#include "game.hpp"
// keep4 8119
Value f81(Value cx_7200, Value cy_7201, Value l_7202, Box* y02_7185, Value leafy_7181) { 
return ({ const Value t813 = l_7202; ({ const Value t814[] = {Value(function(w82, "", 1, {cx_7200, cy_7201, Value(reinterpret_cast<uint64_t>(y02_7185), 0), leafy_7181}, 2))}; invoke(t813, NM(41), SITE(604), t814, uint32_t(1)); }); });
}
// function 8264
Value w90(const Call& c) { (void)c;   const Value o_7339 = c.fn->held_()[0]; const double w_7337 = num(c.fn->held_()[1]);  Value p_7340 = c[0]; 
return listed({({ Value t900 = element(p_7340, 0.0); add(t900, Value((((truthy(o_7339) ? 1.0 : (-1.0)) * w_7337) * 2.2))); }), element(p_7340, 1.0)});
}
// function 10579
Value w189(const Call& c) { (void)c;     Value __8222 = c[0]; Value e_8223 = c[1]; 
return listed({Value((38.0 + (num(e_8223) * 8.0))), Value(4.0), Value(4.8), Value(13.0)});
}
// function 14964
Value w252(const Call& c) { (void)c;   const double a2_8763 = num(c.fn->held_()[0]); const double g0_8713 = num(c.fn->held_()[1]); Box* f3_8762 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double f0_8714 = num(c.fn->held_()[3]);  Value e_8764 = c[0]; 
return listed({listed({Value(((a2_8763 + 0.1) + (num(e_8764) * 0.457))), Value(((g0_8713 + ((num(f3_8762->v) - 1.0) * f0_8714)) + 0.2))}), listed({Value(((a2_8763 + 0.1) + (num(e_8764) * 0.457))), Value(((g0_8713 + ((num(f3_8762->v) - 1.0) * f0_8714)) + 1.15))})});
}
// function 16923
Value w351(const Call& c) { (void)c;   Box* REG_8854 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_9300 = c[0]; 
return f325(c2_9300, TX(168), REG_8854);
}
// function 22518
Value w494(const Call& c) { (void)c;     Value q2_10315 = c[0]; 
return element(q2_10315, 3.0);
}
// baby 23185
Value w600(const Call& c) { (void)c;   const Value bone2_10394 = c.fn->held_()[0]; const Value x_10400 = c.fn->held_()[1]; const Value y_10401 = c.fn->held_()[2]; const Value tint4_10392 = c.fn->held_()[3]; const Value o_10398 = c.fn->held_()[4]; const Value disc_10396 = c.fn->held_()[5];   
(void)({ const Value t7722[] = {listed({listed({Value((num(x_10400) - 0.1)), add(y_10401, Value(0.02))}), listed({add(x_10400, Value(0.14)), add(y_10401, Value(0.08))})}), Value(0.13), ({ const Value t7723[] = {({ const Value t7724 = get(o_10398, NM(131), SITE(5077)); truthy(t7724) ? t7724 : TX(421); })}; call(tint4_10392, undefined, t7723, uint32_t(1)); })}; call(bone2_10394, undefined, t7722, uint32_t(3)); });
(void)({ const Value t7725[] = {add(x_10400, Value(0.2)), add(y_10401, Value(0.13)), Value(0.075), ({ const Value t7726[] = {({ const Value t7727 = get(o_10398, NM(115), SITE(5078)); truthy(t7727) ? t7727 : TX(422); })}; call(tint4_10392, undefined, t7726, uint32_t(1)); })}; call(disc_10396, undefined, t7725, uint32_t(4)); });
return undefined;
}
// function 23844
Value w624(const Call& c) { (void)c;     Value l_10692 = c[0]; 
return get(l_10692, NM(312), SITE(5552));
}
// veil 25207
Value w668(const Call& c) { (void)c;   const bool fine_11026 = truthy(c.fn->held_()[0]); Box* c2_11013 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value top2_11035 = c[0]; Value t10128 = c[1]; if (t10128.undef()) t10128 = Value(0.26); Value low9_11036 = t10128; Value t10129 = c[2]; if (t10129.undef()) t10129 = Value(0.0); Value hi_11037 = t10129; 
if (!fine_11026) {
return undefined;
}
Value g_11038 = ({ const Value t10130 = c2_11013->v; ({ const Value t10131[] = {Value(0.0), top2_11035, Value(0.0), Value(0.0)}; invoke(t10130, NM(233), SITE(6526), t10131, uint32_t(4)); }); });
(void)({ const Value t10132 = g_11038; ({ const Value t10133[] = {Value(0.0), glue({TX(557), hi_11037, TX(76)})}; invoke(t10132, NM(234), SITE(6527), t10133, uint32_t(2)); }); });
(void)({ const Value t10134 = g_11038; ({ const Value t10135[] = {Value(0.34), TX(490)}; invoke(t10134, NM(234), SITE(6528), t10135, uint32_t(2)); }); });
(void)({ const Value t10136 = g_11038; ({ const Value t10137[] = {Value(0.45), TX(452)}; invoke(t10136, NM(234), SITE(6529), t10137, uint32_t(2)); }); });
(void)({ const Value t10138 = g_11038; ({ const Value t10139[] = {Value(1.0), glue({TX(558), low9_11036, TX(76)})}; invoke(t10138, NM(234), SITE(6530), t10139, uint32_t(2)); }); });
(void)({ const Value t10140 = g_11038; set(c2_11013->v, NM(49), t10140, SITE(6531)); t10140; });
(void)({ const Value t10141 = c2_11013->v; invoke(t10141, NM(143), SITE(6532), nullptr, uint32_t(0)); });
return undefined;
}
// restFront 28186
Value f805(Value K_12020, Value i_12021) { Globals& G = *now_; 
const Value t12806 = K_12020; needObject(t12806); Value c2_12022 = get(t12806, NM(110), SITE(8234)); Value world_12023 = get(t12806, NM(101), SITE(8235)); Value css11_12024 = get(t12806, NM(198), SITE(8236)); Value mixc14_12025 = get(t12806, NM(199), SITE(8237)); Value L3_12026 = get(t12806, NM(154), SITE(8238)); Value dz_12027 = get(t12806, NM(257), SITE(8239)); Value line8_12028 = get(t12806, NM(204), SITE(8240)); Value ink_12029 = ({ const Value t12807[] = {({ const Value t12808[] = {line8_12028, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc14_12025, undefined, t12808, uint32_t(3)); }), Value(0.9)}; call(css11_12024, undefined, t12807, uint32_t(2)); }); Value box10_12030 = f764(K_12020, i_12021, ink_12029); Value out9_12031 = Value(array()); Value look7_12032 = ({ Obj* t12809 = object(3); copyInto(t12809, ({ const Value t12810[] = {world_12023, i_12021}; call(G.lookOf3_951, undefined, t12810, uint32_t(2)); })); t12809->put(NM(209), get(K_12020, NM(307), SITE(8241))); t12809->put(NM(870), ({ const Value t12811[] = {get(L3_12026, NM(63), SITE(8242)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t12812 = (0.2 + (0.16 * num(get(L3_12026, NM(299), SITE(8243))))); (t12812 + (0.64 * num(get(L3_12026, NM(231), SITE(8244))))); }))}; call(mixc14_12025, undefined, t12811, uint32_t(3)); })); Value{t12809}; }); Value P14_12033 = ({ const Value t12813[] = {K_12020}; call(G.paintOf_954, undefined, t12813, uint32_t(1)); }); Value r_12034 = Value(function(w806, "r", 1, {i_12021}, 2)); Value n3_12035 = get(L3_12026, NM(189), SITE(8245));
Value warm14_12038 = Value(function(w813, "warm14", 0, {css11_12024, n3_12035}, 2));
(void)({ Value t12814 = get(G.WC_945, NM(88), SITE(8246)); double t12815 = (num(get(G.WC_945, NM(75), SITE(8247))) - 1.0); Value t12816 = add(get(G.WC_945, NM(76), SITE(8248)), Value(1.0)); f809(TX(651), t12814, t12815, t12816, 8.0, Value(function(w814, "", 2, {look7_12032, P14_12033, warm14_12038, i_12021}, 2)), 3.2, box10_12030, out9_12031, c2_12022, K_12020, i_12021, ink_12029); });
(void)({ const Value t12817 = G.TABLES_942; ({ const Value t12818[] = {Value(function(w815, "", 2, {look7_12032, P14_12033, r_12034, box10_12030, out9_12031, c2_12022, K_12020, i_12021, ink_12029}, 2))}; invoke(t12817, NM(12), SITE(8249), t12818, uint32_t(1)); }); });
(void)({ const Value t12819 = G.LAMPS_946; ({ const Value t12820[] = {Value(function(w819, "", 2, {P14_12033, css11_12024, mixc14_12025, n3_12035, c2_12022, look7_12032, K_12020, box10_12030, out9_12031}, 2))}; invoke(t12819, NM(12), SITE(8250), t12820, uint32_t(1)); }); });
(void)({ double t12821 = (G.BIN_947 - 0.4); double t12822 = (G.BIN_947 + 1.2); f807(24.5, t12821, Value(t12822), Value(function(w821, "", 1, {P14_12033}, 2)), box10_12030, out9_12031, c2_12022); });
(void)({ double t12823 = (G.BOARD_948 - 1.4); double t12824 = (G.BOARD_948 + 1.4); f809(TX(652), Value(25.4), t12823, Value(t12824), 4.0, Value(function(w822, "", 2, {look7_12032, P14_12033, r_12034}, 2)), MISSING, box10_12030, out9_12031, c2_12022, K_12020, i_12021, ink_12029); });
(void)({ double t12825 = (G.SCOPE_949 - 0.6); double t12826 = (G.SCOPE_949 + 0.6); f807(27.4, t12825, Value(t12826), Value(function(w823, "", 1, {P14_12033}, 2)), box10_12030, out9_12031, c2_12022); });
if (truthy(get(look7_12032, NM(871), SITE(8251)))) {
(void)f807(26.6, (-24.5), Value((-17.0)), Value(function(w824, "", 1, {K_12020, P14_12033, r_12034}, 2)), box10_12030, out9_12031, c2_12022);
}
if (truthy(get(look7_12032, NM(539), SITE(8252)))) {
(void)f807(26.6, (-25.0), Value((-16.8)), Value(function(w825, "", 1, {look7_12032, K_12020, P14_12033, r_12034}, 2)), box10_12030, out9_12031, c2_12022);
}
if (truthy(get(look7_12032, NM(872), SITE(8253)))) {
(void)f807(27.6, (-16.0), Value(6.0), Value(function(w826, "", 1, {P14_12033}, 2)), box10_12030, out9_12031, c2_12022);
}
Value kinds4_12039 = (truthy(get(look7_12032, NM(873), SITE(8261))) ? ({ const Value t12827 = get(look7_12032, NM(873), SITE(8254)); ({ const Value t12828[] = {Value(function(w827, "", 1, {K_12020}, 2))}; invoke(t12827, NM(4), SITE(8255), t12828, uint32_t(1)); }); }) : (truthy(({ Value t12834; t12834 = ({ const Value t12836 = ({ Value t12835 = get(K_12020, NM(351), SITE(8258)); element(t12835, get(K_12020, NM(352), SITE(8259))); }); if (t12836.none()) goto L12833; get(t12836, NM(874), SITE(8260)); }); L12833: t12834; })) ? ({ const Value t12831 = ({ const Value t12829 = listed({Value(0.12), Value(0.34), Value(0.55), Value(0.78), Value(0.95)}); ({ const Value t12830[] = {Value(function(w828, "", 2, {K_12020, r_12034, i_12021}, 2))}; invoke(t12829, NM(41), SITE(8256), t12830, uint32_t(1)); }); }); ({ const Value t12832[] = {Value(function(w829, "", 1, {K_12020}, 2))}; invoke(t12831, NM(4), SITE(8257), t12832, uint32_t(1)); }); }) : Value(array())));
if (truthy(lengthOf(kinds4_12039, SITE(8262)))) {
(void)({ const Value t12837 = listed({Value((-28.6)), Value((-17.4)), Value(14.4), Value(18.6), Value(25.5), Value(33.0)}); ({ const Value t12838[] = {Value(function(w830, "", 2, {r_12034, look7_12032, kinds4_12039, K_12020, i_12021, box10_12030, out9_12031, c2_12022, ink_12029}, 2))}; invoke(t12837, NM(12), SITE(8263), t12838, uint32_t(1)); }); });
}
return out9_12031;
}
// tree 28271
Value f832(Value K_12103, Value B12_12104, Value name_12105, Value x_12106, Value h4_12107, Value n3_12108) { Globals& G = *now_; 
const Value t12971 = K_12103; needObject(t12971); Value c2_12109 = get(t12971, NM(110), SITE(8320)); Value css11_12110 = get(t12971, NM(198), SITE(8321)); Value mixc14_12111 = get(t12971, NM(199), SITE(8322)); Value L3_12112 = get(t12971, NM(154), SITE(8323)); Value land_12113 = get(t12971, NM(63), SITE(8324)); double T4_12114 = (num(h4_12107) * num(get(B12_12104, NM(200), SITE(8325)))); Value l_12115 = ({ const Value t12974 = ({ const bool t12973 = (T4_12114 > 40.0); !t12973 ? Value(t12973) : ({ Value t12972 = get(K_12103, NM(247), SITE(8326)); element(t12972, add(name_12105, TX(91))); }); }); truthy(t12974) ? t12974 : element(get(K_12103, NM(247), SITE(8327)), name_12105); }); Value g_12116 = element(l_12115, Jmod(num(n3_12108), num(lengthOf(l_12115, SITE(8328))))); Value X_12117 = ({ const Value t12975 = B12_12104; ({ const Value t12976[] = {x_12106}; invoke(t12975, NM(90), SITE(8329), t12976, uint32_t(1)); }); }); Value Y_12118 = ({ const Value t12977 = B12_12104; ({ const Value t12978[] = {Value(0.0), x_12106}; invoke(t12977, NM(207), SITE(8330), t12978, uint32_t(2)); }); }); Value gold_12119 = ({ Value t12980; t12980 = ({ const Value t12981 = get(land_12113, NM(878), SITE(8331)); if (t12981.none()) goto L12979; element(t12981, name_12105); }); L12979: t12980; }); Value stem2_12122 = ({ const Value t12989 = ({ const Value t12988 = ({ Value t12983; t12983 = ({ const Value t12984 = get(get(get(K_12103, NM(101), SITE(8332)), NM(63), SITE(8333)), NM(879), SITE(8334)); if (t12984.none()) goto L12982; element(t12984, name_12105); }); L12982: t12983; }); truthy(t12988) ? t12988 : ({ Value t12986; t12986 = ({ const Value t12987 = get(get(get(K_12103, NM(101), SITE(8335)), NM(63), SITE(8336)), NM(880), SITE(8337)); if (t12987.none()) goto L12985; element(t12987, name_12105); }); L12985: t12986; }); }); truthy(t12989) ? t12989 : listed({Value(92.0), Value(76.0), Value(62.0)}); });
if (truthy(({ const Value t12990 = gold_12119; !truthy(t12990) ? t12990 : Value(less(get(K_12103, NM(248), SITE(8338)), Value(0.5), 1)); }))) {
{
Value wood4_12134 = f834(listed({Value(84.0), Value(74.0), Value(66.0)}), css11_12110, L3_12112, mixc14_12111); Value q2_12135 = ({ Value t12991 = get(get(K_12103, NM(247), SITE(8339)), NM(248), SITE(8340)); element(t12991, Jmod(num(n3_12108), num(lengthOf(get(get(K_12103, NM(247), SITE(8341)), NM(248), SITE(8342)), SITE(8343))))); });
for (Walk t12992(listed({Value(0.0), Value(1.0)})); t12992.next();) { Value pass2_12136 = t12992.now();
{
(void)({ const Value t12993 = c2_12109; invoke(t12993, NM(141), SITE(8344), nullptr, uint32_t(0)); });
for (Walk t12994(q2_12135); t12994.next();) { const Value t12995 = listOf(t12994.now()); Value a2_12137 = element(t12995, 0.0); Value b_12138 = element(t12995, 1.0); Value e_12139 = element(t12995, 2.0); Value f3_12140 = element(t12995, 3.0); Value deep4_12141 = element(t12995, 4.0);
{
if (!equal(Value((less(deep4_12141, Value(2.0), 1) ? 0.0 : 1.0)), pass2_12136)) {
continue;
}
(void)({ const Value t12996 = c2_12109; ({ const Value t12997[] = {add(X_12117, Value((num(a2_12137) * T4_12114))), Value((num(Y_12118) - (num(b_12138) * T4_12114)))}; invoke(t12996, NM(148), SITE(8345), t12997, uint32_t(2)); }); });
(void)({ const Value t12998 = c2_12109; ({ const Value t12999[] = {add(X_12117, Value((num(e_12139) * T4_12114))), Value((num(Y_12118) - (num(f3_12140) * T4_12114)))}; invoke(t12998, NM(147), SITE(8346), t12999, uint32_t(2)); }); });
}
}
(void)({ const Value t13000 = TX(72); set(c2_12109, NM(139), t13000, SITE(8347)); t13000; });
(void)({ const Value t13001 = wood4_12134; set(c2_12109, NM(140), t13001, SITE(8348)); t13001; });
(void)({ const Value t13004 = (truthy(pass2_12136) ? ({ const Value t13002[] = {Value((T4_12114 * 0.011)), Value(0.6), Value(1.6)}; call(G.clamp_25, undefined, t13002, uint32_t(3)); }) : ({ const Value t13003[] = {Value((T4_12114 * 0.024)), Value(1.0), Value(5.0)}; call(G.clamp_25, undefined, t13003, uint32_t(3)); })); set(c2_12109, NM(144), t13004, SITE(8349)); t13004; });
(void)({ const Value t13005 = c2_12109; invoke(t13005, NM(145), SITE(8350), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t13006 = c2_12109; invoke(t13006, NM(141), SITE(8351), nullptr, uint32_t(0)); });
(void)({ const Value t13007 = q2_12135; ({ const Value t13008[] = {Value(function(w835, "", 2, {c2_12109, X_12117, Value(T4_12114), Y_12118}, 2))}; invoke(t13007, NM(12), SITE(8352), t13008, uint32_t(1)); }); });
(void)({ const Value t13010 = ({ const Value t13009[] = {Value((T4_12114 * 0.005)), Value(0.5), Value(1.1)}; call(G.clamp_25, undefined, t13009, uint32_t(3)); }); set(c2_12109, NM(144), t13010, SITE(8353)); t13010; });
(void)({ const Value t13011 = c2_12109; invoke(t13011, NM(145), SITE(8354), nullptr, uint32_t(0)); });
(void)({ const Value t13012 = TX(657); set(c2_12109, NM(139), t13012, SITE(8355)); t13012; });
return undefined;
}
}
Value leaf4_12123 = ({ const Value t13014 = ({ const Value t13013 = element(get(land_12113, NM(832), SITE(8356)), name_12105); truthy(t13013) ? t13013 : get(get(land_12113, NM(832), SITE(8357)), NM(40), SITE(8358)); }); truthy(t13014) ? t13014 : listed({Value(96.0), Value(118.0), Value(72.0)}); });
if (truthy(gold_12119)) {
(void)(leaf4_12123 = ({ const Value t13015[] = {leaf4_12123, gold_12119, Value((0.5 * num(get(K_12103, NM(252), SITE(8359)))))}; call(mixc14_12111, undefined, t13015, uint32_t(3)); }));
}
Value paint4_12124 = f833(({ const Value t13016 = K_12103; ({ const Value t13017[] = {({ const Value t13018 = L3_12112; ({ const Value t13019[] = {leaf4_12123}; invoke(t13018, NM(237), SITE(8360), t13019, uint32_t(1)); }); }), Value(0.45)}; invoke(t13016, NM(253), SITE(8361), t13017, uint32_t(2)); }); }), mixc14_12111, L3_12112);
(void)f836(listed({g_12116}), paint4_12124, MISSING, c2_12109, K_12103, X_12117, Y_12118, T4_12114, css11_12110);
if (truthy(({ const bool t13020 = less(get(K_12103, NM(307), SITE(8362)), Value(0.2), 1); !t13020 ? Value(t13020) : get(g_12116, NM(209), SITE(8363)); }))) {
(void)({ Value t13023 = get(g_12116, NM(209), SITE(8364)); Value t13024 = ({ const Value t13021[] = {get(L3_12112, NM(63), SITE(8365)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t13022 = (0.2 + (0.16 * num(get(L3_12112, NM(299), SITE(8366))))); (t13022 + (0.64 * num(get(L3_12112, NM(231), SITE(8367))))); }))}; call(mixc14_12111, undefined, t13021, uint32_t(3)); }); f836(t13023, t13024, (0.85 * num(get(K_12103, NM(307), SITE(8368)))), c2_12109, K_12103, X_12117, Y_12118, T4_12114, css11_12110); });
}
(void)({ Value t13031 = ({ const Value t13028 = get(g_12116, NM(596), SITE(8369)); truthy(t13028) ? t13028 : (truthy(get(g_12116, NM(195), SITE(8371))) ? listed({get(g_12116, NM(195), SITE(8370))}) : (less(({ const Value t13027[] = {g_12116}; call(G.low2_956, undefined, t13027, uint32_t(1)); }), Value(0.12), 1) ? listed({listed({listed({Value((-0.013)), Value((-0.004))}), listed({Value((-0.012)), add(({ const Value t13025[] = {g_12116}; call(G.low2_956, undefined, t13025, uint32_t(1)); }), Value(0.02))}), listed({Value(0.012), add(({ const Value t13026[] = {g_12116}; call(G.low2_956, undefined, t13026, uint32_t(1)); }), Value(0.02))}), listed({Value(0.013), Value((-0.004))})})}) : Value(array()))); }); f836(t13031, f833(({ const Value t13029 = L3_12112; ({ const Value t13030[] = {stem2_12122}; invoke(t13029, NM(237), SITE(8372), t13030, uint32_t(1)); }); }), mixc14_12111, L3_12112), MISSING, c2_12109, K_12103, X_12117, Y_12118, T4_12114, css11_12110); });
(void)({ const Value t13032 = c2_12109; invoke(t13032, NM(141), SITE(8373), nullptr, uint32_t(0)); });
(void)({ const Value t13033 = K_12103; ({ const Value t13034[] = {c2_12109, g_12116, X_12117, Y_12118, Value(T4_12114)}; invoke(t13033, NM(250), SITE(8374), t13034, uint32_t(5)); }); });
(void)({ const Value t13035 = get(K_12103, NM(205), SITE(8375)); set(c2_12109, NM(140), t13035, SITE(8376)); t13035; });
(void)({ const double t13036 = 0.7; set(c2_12109, NM(144), Value(t13036), SITE(8377)); t13036; });
(void)({ const Value t13037 = c2_12109; invoke(t13037, NM(54), SITE(8378), nullptr, uint32_t(0)); });
(void)({ const Value t13038 = c2_12109; const Value t13040 = get(t13038, NM(163), SITE(8379)); const double t13041 = (num(t13040) * 0.35); set(t13038, NM(163), Value(t13041), SITE(8380)); t13041; });
(void)({ const Value t13042 = c2_12109; invoke(t13042, NM(145), SITE(8381), nullptr, uint32_t(0)); });
(void)({ const Value t13043 = c2_12109; invoke(t13043, NM(61), SITE(8382), nullptr, uint32_t(0)); });
Value w_12126 = ({ const Value t13044[] = {name_12105, g_12116}; call(G.workOf_273, undefined, t13044, uint32_t(2)); });
if (!truthy(w_12126)) {
return undefined;
}
double day17_12127 = (0.28 + (0.72 * num(get(L3_12112, NM(231), SITE(8383))))); double k_12128 = (less(get(L3_12112, NM(91), SITE(8384)), Value(0.0), 1) ? 1.0 : 0.0); Value sun_12129 = ({ const Value t13045[] = {Value((0.45 + (0.55 * ({ Value t13047 = get(L3_12112, NM(230), SITE(8385)); Jmax(num(t13047), ({ const double t13046 = (0.7 * num(get(L3_12112, NM(254), SITE(8386)))); truthy(t13046) ? t13046 : 0.0; })); }))))}; call(G.clamp_25, undefined, t13045, uint32_t(1)); }); Value BLACK22_12130 = listed({Value(8.0), Value(10.0), Value(12.0)}); Value light4_12131 = ({ const Value t13048[] = {paint4_12124, ({ const Value t13049[] = {({ const Value t13050 = L3_12112; ({ const Value t13051[] = {leaf4_12123}; invoke(t13050, NM(190), SITE(8387), t13051, uint32_t(1)); }); }), get(L3_12112, NM(215), SITE(8388)), Value(0.22)}; call(mixc14_12111, undefined, t13049, uint32_t(3)); }), Value(0.62)}; call(mixc14_12111, undefined, t13048, uint32_t(3)); });
(void)f836(get(w_12126, NM(192), SITE(8389)), paint4_12124, MISSING, c2_12109, K_12103, X_12117, Y_12118, T4_12114, css11_12110);
(void)({ Value t13053 = get(w_12126, NM(189), SITE(8390)); f836(t13053, ({ const Value t13052[] = {paint4_12124, BLACK22_12130, Value(0.36)}; call(mixc14_12111, undefined, t13052, uint32_t(3)); }), (0.6 * day17_12127), c2_12109, K_12103, X_12117, Y_12118, T4_12114, css11_12110); });
(void)({ Value t13054 = element(get(w_12126, NM(190), SITE(8391)), k_12128); f836(t13054, light4_12131, ((0.72 * day17_12127) * num(sun_12129)), c2_12109, K_12103, X_12117, Y_12118, T4_12114, css11_12110); });
(void)({ Value t13055 = element(get(w_12126, NM(191), SITE(8392)), k_12128); f836(t13055, light4_12131, ((0.8 * day17_12127) * num(sun_12129)), c2_12109, K_12103, X_12117, Y_12118, T4_12114, css11_12110); });
(void)({ Value t13057 = get(w_12126, NM(193), SITE(8393)); f836(t13057, ({ const Value t13056[] = {paint4_12124, BLACK22_12130, Value(0.72)}; call(mixc14_12111, undefined, t13056, uint32_t(3)); }), (0.6 * day17_12127), c2_12109, K_12103, X_12117, Y_12118, T4_12114, css11_12110); });
return undefined;
}
// function 29025
static Sleeper g914(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12374 = c[0]; 
Value s2_12375 = ({ const Value t14220 = S37_12374; ({ const Value t14221[] = {TX(976), null, made(SHAPE(191), {add(get(S37_12374, NM(0), SITE(9035)), Value(1.2)), get(S37_12374, NM(88), SITE(9036))})}; invoke(t14220, NM(903), SITE(9037), t14221, uint32_t(3)); }); }); Value a2_12376 = ({ const Value t14222 = S37_12374; ({ const Value t14223[] = {TX(675), TX(35)}; invoke(t14222, NM(902), SITE(9038), t14223, uint32_t(2)); }); });
(void)({ const double t14224 = (-1.0); set(s2_12375, NM(96), Value(t14224), SITE(9039)); t14224; });
(void)(co_await Each{({ const Value t14225 = a2_12376; ({ const Value t14226[] = {get(S37_12374, NM(0), SITE(9040)), get(S37_12374, NM(88), SITE(9041))}; invoke(t14225, NM(900), SITE(9042), t14226, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14227 = S37_12374; ({ const Value t14228[] = {Value(0.5)}; invoke(t14227, NM(837), SITE(9043), t14228, uint32_t(1)); }); })});
(void)({ const Value t14229 = S37_12374; ({ const Value t14230[] = {TX(977), Value((-14.0)), a2_12376}; invoke(t14229, NM(884), SITE(9044), t14230, uint32_t(3)); }); });
(void)({ const Value t14231 = TX(941); set(a2_12376, NM(95), t14231, SITE(9045)); t14231; });
(void)(co_await Each{({ const Value t14232 = S37_12374; ({ const Value t14233[] = {Value(1.3)}; invoke(t14232, NM(837), SITE(9046), t14233, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t14234 = a2_12376; ({ const Value t14235[] = {Value((num(get(S37_12374, NM(0), SITE(9047))) - 1.6)), get(S37_12374, NM(88), SITE(9048)), made(SHAPE(185), {Value(true)})}; invoke(t14234, NM(900), SITE(9049), t14235, uint32_t(3)); }); })});
(void)({ const double t14236 = 1.0; set(a2_12376, NM(96), Value(t14236), SITE(9050)); t14236; });
(void)(co_await Each{({ const Value t14237 = a2_12376; ({ const Value t14238[] = {TX(460), Value(2.0)}; invoke(t14237, NM(904), SITE(9051), t14238, uint32_t(2)); }); })});
Value b_12377 = ({ const Value t14239 = S37_12374; ({ const Value t14240[] = {TX(750), TX(32)}; invoke(t14239, NM(902), SITE(9052), t14240, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14241 = b_12377; ({ const Value t14242[] = {add(get(S37_12374, NM(0), SITE(9053)), Value(2.3)), get(S37_12374, NM(88), SITE(9054))}; invoke(t14241, NM(900), SITE(9055), t14242, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14243 = b_12377; ({ const Value t14244[] = {TX(780), Value(2.5), made(SHAPE(177), {Value((-1.0))})}; invoke(t14243, NM(904), SITE(9056), t14244, uint32_t(3)); }); })});
(void)({ const bool t14245 = true; set(s2_12375, NM(910), Value(t14245), SITE(9057)); t14245; });
(void)({ const Value t14246 = TX(671); set(b_12377, NM(10), t14246, SITE(9058)); t14246; });
(void)(co_await Each{({ const Value t14247 = S37_12374; ({ const Value t14248[] = {({ const Value t14249 = b_12377; ({ const Value t14250[] = {TX(753), Value(3.0)}; invoke(t14249, NM(904), SITE(9059), t14250, uint32_t(2)); }); }), ({ const Value t14251 = a2_12376; ({ const Value t14252[] = {TX(917), Value(3.0)}; invoke(t14251, NM(904), SITE(9060), t14252, uint32_t(2)); }); })}; invoke(t14247, NM(240), SITE(9061), t14248, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14253 = b_12377; ({ const Value t14254[] = {Value(1.0)}; invoke(t14253, NM(906), SITE(9062), t14254, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t14255 = a2_12376; ({ const Value t14256[] = {TX(677), Value(1.5)}; invoke(t14255, NM(904), SITE(9063), t14256, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14257 = a2_12376; ({ const Value t14258[] = {Value((-1.0))}; invoke(t14257, NM(906), SITE(9064), t14258, uint32_t(1)); }); })});
co_return undefined;
}
Value w914(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g914(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29366
static Sleeper g968(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12484 = c[0]; 
Value l_12485 = ({ const Value t14956[] = {S37_12484, listed({TX(709), TX(877), TX(663)}), Value(3.0)}; call(G.group_969, undefined, t14956, uint32_t(3)); });
(void)(co_await Each{({ const Value t14957 = S37_12484; ({ Arr* t14958 = array(1); spread(t14958, ({ const Value t14959 = l_12485; ({ const Value t14960[] = {Value(function(w969, "", 2, {S37_12484}, 2))}; invoke(t14959, NM(41), SITE(9553), t14960, uint32_t(1)); }); })); const Value t14958r = invoke(t14957, NM(240), SITE(9554), t14958->a, uint32_t(t14958->n)); keep(t14958); t14958r; }); })});
(void)({ const double t14961 = (-1.0); set(element(l_12485, 0.0), NM(96), Value(t14961), SITE(9555)); t14961; });
(void)({ const double t14962 = 1.0; set(element(l_12485, 1.0), NM(96), Value(t14962), SITE(9556)); t14962; });
{ double r_12488 = 0.0;
for (; (r_12488 < 4.0); (r_12488 = (r_12488 + 1.0))) {
{
Value s2_12489 = element(l_12485, Jmod(r_12488, 3.0));
(void)(co_await Each{({ const Value t14964 = S37_12484; ({ Arr* t14965 = array(1); spread(t14965, ({ const Value t14966 = l_12485; ({ const Value t14967[] = {Value(function(w970, "", 1, {s2_12489, S37_12484}, 2))}; invoke(t14966, NM(41), SITE(9557), t14967, uint32_t(1)); }); })); const Value t14965r = invoke(t14964, NM(240), SITE(9558), t14965->a, uint32_t(t14965->n)); keep(t14965); t14965r; }); })});
if (truthy(({ const Value t14968 = S37_12484; ({ const Value t14969[] = {Value(0.6)}; invoke(t14968, NM(584), SITE(9559), t14969, uint32_t(1)); }); }))) {
(void)({ const Value t14970 = S37_12484; ({ const Value t14971[] = {({ const Value t14972 = S37_12484; ({ const Value t14973[] = {TX(924), TX(1025)}; invoke(t14972, NM(901), SITE(9560), t14973, uint32_t(2)); }); }), Value((-18.0)), element(l_12485, Jmod((r_12488 + 1.0), 3.0))}; invoke(t14970, NM(884), SITE(9561), t14971, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t14974 = S37_12484; ({ const Value t14975[] = {TX(956), Value((-16.0)), element(l_12485, 1.0)}; invoke(t14974, NM(884), SITE(9562), t14975, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14976 = S37_12484; ({ Arr* t14977 = array(1); spread(t14977, ({ const Value t14978 = l_12485; ({ const Value t14979[] = {Value(function(w971, "", 1, {}, 2))}; invoke(t14978, NM(41), SITE(9563), t14979, uint32_t(1)); }); })); const Value t14977r = invoke(t14976, NM(240), SITE(9564), t14977->a, uint32_t(t14977->n)); keep(t14977); t14977r; }); })});
(void)(co_await Each{({ const Value t14980 = S37_12484; ({ Arr* t14981 = array(1); spread(t14981, ({ const Value t14982 = l_12485; ({ const Value t14983[] = {Value(function(w972, "", 1, {}, 2))}; invoke(t14982, NM(41), SITE(9565), t14983, uint32_t(1)); }); })); const Value t14981r = invoke(t14980, NM(240), SITE(9566), t14981->a, uint32_t(t14981->n)); keep(t14981); t14981r; }); })});
co_return undefined;
}
Value w968(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g968(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29485
static Sleeper g992(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value d_12534 = c.fn->held_()[0]; const Value S37_12528 = c.fn->held_()[1];  
(void)({ const double t15232 = 1.0; set(d_12534, NM(740), Value(t15232), SITE(9741)); t15232; });
(void)(co_await Each{({ const Value t15233 = S37_12528; ({ const Value t15234[] = {({ const Value t15235 = S37_12528; ({ const Value t15236[] = {Value(3.0), Value(5.0)}; invoke(t15235, NM(97), SITE(9742), t15236, uint32_t(2)); }); })}; invoke(t15233, NM(837), SITE(9743), t15234, uint32_t(1)); }); })});
(void)({ const double t15237 = 0.0; set(d_12534, NM(740), Value(t15237), SITE(9744)); t15237; });
co_return undefined;
}
Value w992(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g992(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29534
static Sleeper g998(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12543 = c[0]; 
Value l_12544 = ({ const Value t15322[] = {S37_12543, Value(function(w999, "", 1, {}, 2)), Value(4.0), TX(35), Value(0.8)}; call(G.group_969, undefined, t15322, uint32_t(5)); }); Value d_12545 = ({ const Value t15323 = S37_12543; ({ const Value t15324[] = {({ Obj* t15325 = object(2); copyInto(t15325, ({ const Value t15326 = S37_12543; ({ const Value t15327[] = {TX(663)}; invoke(t15326, NM(891), SITE(9808), t15327, uint32_t(1)); }); })); t15325->put(NM(112), TX(704)); Value{t15325}; }), TX(32)}; invoke(t15323, NM(902), SITE(9809), t15324, uint32_t(2)); }); });
(void)({ const Value t15328 = TX(800); set(d_12545, NM(10), t15328, SITE(9810)); t15328; });
(void)(co_await Each{({ const Value t15329 = S37_12543; ({ Arr* t15330 = array(2); t15330->push(({ const Value t15331 = d_12545; ({ const Value t15332[] = {add(get(S37_12543, NM(0), SITE(9811)), Value(2.6)), get(S37_12543, NM(88), SITE(9812))}; invoke(t15331, NM(900), SITE(9813), t15332, uint32_t(2)); }); })); spread(t15330, ({ const Value t15333 = l_12544; ({ const Value t15334[] = {Value(function(w1000, "", 2, {S37_12543}, 2))}; invoke(t15333, NM(41), SITE(9814), t15334, uint32_t(1)); }); })); const Value t15330r = invoke(t15329, NM(240), SITE(9815), t15330->a, uint32_t(t15330->n)); keep(t15330); t15330r; }); })});
Value t_12546 = ({ const Value t15335 = S37_12543; ({ const Value t15336[] = {TX(1035), get(d_12545, NM(0), SITE(9816)), add(get(d_12545, NM(88), SITE(9817)), Value(0.05))}; invoke(t15335, NM(909), SITE(9818), t15336, uint32_t(3)); }); });
(void)({ const double t15337 = (-1.0); set(d_12545, NM(96), Value(t15337), SITE(9819)); t15337; });
(void)({ const Value t15339 = ({ const Value t15338 = TX(800); set(d_12545, NM(95), t15338, SITE(9820)); t15338; }); set(d_12545, NM(438), t15339, SITE(9821)); t15339; });
Value o_12547 = ({ const Value t15340 = S37_12543; ({ const Value t15341[] = {TX(854), d_12545, Value((-12.0))}; invoke(t15340, NM(919), SITE(9822), t15341, uint32_t(3)); }); });
{ Box* i_12551 = box(Value(0.0));
for (bool t15342 = false;; t15342 = true) { if (t15342) { i_12551 = box(i_12551->v); (i_12551->v = Value((num(i_12551->v) + 1.0)));
 } if (!less(i_12551->v, Value(4.0), 0)) break;
(void)(co_await Each{({ const Value t15343 = S37_12543; ({ Arr* t15344 = array(1); spread(t15344, ({ const Value t15345 = l_12544; ({ const Value t15346[] = {Value(function(w1001, "", 1, {Value(reinterpret_cast<uint64_t>(i_12551), 0)}, 2))}; invoke(t15345, NM(41), SITE(9823), t15346, uint32_t(1)); }); })); const Value t15344r = invoke(t15343, NM(240), SITE(9824), t15344->a, uint32_t(t15344->n)); keep(t15344); t15344r; }); })});
} }
(void)call(o_12547, undefined, nullptr, uint32_t(0));
(void)({ const double t15347 = 0.0; set(d_12545, NM(438), Value(t15347), SITE(9825)); t15347; });
(void)({ const Value t15348 = TX(51); set(d_12545, NM(95), t15348, SITE(9826)); t15348; });
(void)({ const bool t15349 = true; set(t_12546, NM(910), Value(t15349), SITE(9827)); t15349; });
(void)({ const Value t15350 = S37_12543; ({ const Value t15351[] = {TX(782), Value((-16.0)), element(l_12544, 1.0)}; invoke(t15350, NM(884), SITE(9828), t15351, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15352 = S37_12543; ({ Arr* t15353 = array(1); spread(t15353, ({ const Value t15354 = l_12544; ({ const Value t15355[] = {Value(function(w1002, "", 1, {}, 2))}; invoke(t15354, NM(41), SITE(9829), t15355, uint32_t(1)); }); })); const Value t15353r = invoke(t15352, NM(240), SITE(9830), t15353->a, uint32_t(t15353->n)); keep(t15353); t15353r; }); })});
(void)(co_await Each{({ const Value t15356 = S37_12543; ({ Arr* t15357 = array(2); t15357->push(({ const Value t15358 = d_12545; ({ const Value t15359[] = {Value(1.0)}; invoke(t15358, NM(906), SITE(9831), t15359, uint32_t(1)); }); })); spread(t15357, ({ const Value t15360 = l_12544; ({ const Value t15361[] = {Value(function(w1003, "", 1, {}, 2))}; invoke(t15360, NM(41), SITE(9832), t15361, uint32_t(1)); }); })); const Value t15357r = invoke(t15356, NM(240), SITE(9833), t15357->a, uint32_t(t15357->n)); keep(t15357); t15357r; }); })});
co_return undefined;
}
Value w998(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g998(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30336
Value w1118(const Call& c) { (void)c;   const Value S37_12790 = c.fn->held_()[0]; const Value D9_12792 = c.fn->held_()[1];  Value a2_12814 = c[0]; Value i_12815 = c[1]; 
return ({ const Value t17269 = Value(function(w1119, "", 0, {S37_12790, i_12815, a2_12814, D9_12792}, 0)); call(t17269, undefined, nullptr, uint32_t(0)); });
}
// function 31068
Value w1195(const Call& c) { (void)c;     Value a2_12974 = c[0]; 
return ({ const Value t18671 = a2_12974; ({ const Value t18672[] = {Value(1.0), made(SHAPE(175), {Value(0.8)})}; invoke(t18671, NM(906), SITE(12090), t18672, uint32_t(2)); }); });
}
// function 31302
static Sleeper g1213(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13036 = c[0]; 
Value n3_13037 = ({ const Value t19024 = S37_13036; ({ const Value t19025[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t19024, NM(901), SITE(12287), t19025, uint32_t(3)); }); }); Value l_13038 = ({ const Value t19026 = global(NM(136), SITE(12288)); ({ const Value t19027[] = {made(SHAPE(10), {n3_13037}), Value(function(w1214, "", 2, {S37_13036}, 2))}; invoke(t19026, NM(80), SITE(12289), t19027, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19028 = S37_13036; ({ Arr* t19029 = array(1); spread(t19029, ({ const Value t19030 = l_13038; ({ const Value t19031[] = {Value(function(w1215, "", 2, {l_13038, S37_13036}, 2))}; invoke(t19030, NM(41), SITE(12290), t19031, uint32_t(1)); }); })); const Value t19029r = invoke(t19028, NM(240), SITE(12291), t19029->a, uint32_t(t19029->n)); keep(t19029); t19029r; }); })});
co_return undefined;
}
Value w1213(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1213(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32052
static Sleeper g1302(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13305 = c[0]; 
Value a2_13306 = ({ const Value t20676 = S37_13305; ({ const Value t20677[] = {({ const Value t20678 = S37_13305; ({ const Value t20679[] = {TX(712), TX(16), TX(663), TX(935)}; invoke(t20678, NM(901), SITE(13352), t20679, uint32_t(4)); }); }), TX(35)}; invoke(t20676, NM(902), SITE(13353), t20677, uint32_t(2)); }); }); Value b_13307 = ({ const Value t20680 = S37_13305; ({ const Value t20681[] = {({ const Value t20682 = S37_13305; ({ const Value t20683[] = {TX(877), TX(663)}; invoke(t20682, NM(901), SITE(13354), t20683, uint32_t(2)); }); }), TX(35)}; invoke(t20680, NM(902), SITE(13355), t20681, uint32_t(2)); }); });
(void)({ const Value t20685 = ({ const Value t20684 = ({ 0.0; undefined; }); set(b_13307, NM(10), t20684, SITE(13356)); t20684; }); set(a2_13306, NM(10), t20685, SITE(13357)); t20685; });
(void)({ const Value t20686 = b_13307; const Value t20688 = get(t20686, NM(0), SITE(13358)); const double t20689 = (num(t20688) - 1.0); set(t20686, NM(0), Value(t20689), SITE(13359)); t20689; });
(void)({ const Value t20690 = S37_13305; ({ const Value t20691[] = {({ const Value t20692 = b_13307; ({ const Value t20693[] = {Value((G.SCOPE_949 + 1.7)), Value(26.8), G.slow_981}; invoke(t20692, NM(900), SITE(13360), t20693, uint32_t(3)); }); })}; invoke(t20690, NM(291), SITE(13361), t20691, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20694 = a2_13306; ({ const Value t20695[] = {Value((G.SCOPE_949 - 0.55)), Value(27.35), G.slow_981}; invoke(t20694, NM(900), SITE(13362), t20695, uint32_t(3)); }); })});
(void)({ const double t20696 = 1.0; set(a2_13306, NM(96), Value(t20696), SITE(13363)); t20696; });
(void)(co_await Each{({ const Value t20697 = a2_13306; ({ const Value t20698[] = {TX(951), ({ const Value t20699 = S37_13305; ({ const Value t20700[] = {Value(9.0), Value(16.0)}; invoke(t20699, NM(97), SITE(13364), t20700, uint32_t(2)); }); })}; invoke(t20697, NM(904), SITE(13365), t20698, uint32_t(2)); }); })});
(void)({ const double t20701 = (-1.0); set(b_13307, NM(96), Value(t20701), SITE(13366)); t20701; });
(void)(co_await Each{({ const Value t20702 = S37_13305; ({ const Value t20703[] = {({ const Value t20704 = a2_13306; ({ const Value t20705[] = {TX(460), Value(2.6)}; invoke(t20704, NM(904), SITE(13367), t20705, uint32_t(2)); }); }), ({ const Value t20706 = b_13307; ({ const Value t20707[] = {TX(673), Value(2.6)}; invoke(t20706, NM(904), SITE(13368), t20707, uint32_t(2)); }); })}; invoke(t20702, NM(240), SITE(13369), t20703, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20708 = a2_13306; ({ const Value t20709[] = {Value((G.SCOPE_949 + 0.9)), Value(26.4), G.slow_981}; invoke(t20708, NM(900), SITE(13370), t20709, uint32_t(3)); }); })});
(void)({ const Value t20710 = S37_13305; ({ const Value t20711[] = {({ const Value t20712 = a2_13306; ({ const Value t20713[] = {Value((G.SCOPE_949 + 2.2)), Value(26.6), G.slow_981}; invoke(t20712, NM(900), SITE(13371), t20713, uint32_t(3)); }); })}; invoke(t20710, NM(291), SITE(13372), t20711, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20714 = b_13307; ({ const Value t20715[] = {Value((G.SCOPE_949 - 0.55)), Value(27.3), G.slow_981}; invoke(t20714, NM(900), SITE(13373), t20715, uint32_t(3)); }); })});
(void)({ const double t20716 = 1.0; set(b_13307, NM(96), Value(t20716), SITE(13374)); t20716; });
(void)({ const double t20717 = 1.0; set(a2_13306, NM(96), Value(t20717), SITE(13375)); t20717; });
(void)(co_await Each{({ const Value t20718 = S37_13305; ({ const Value t20719[] = {({ const Value t20720 = b_13307; ({ const Value t20721[] = {TX(951), ({ const Value t20722 = S37_13305; ({ const Value t20723[] = {Value(7.0), Value(12.0)}; invoke(t20722, NM(97), SITE(13376), t20723, uint32_t(2)); }); })}; invoke(t20720, NM(904), SITE(13377), t20721, uint32_t(2)); }); }), ({ const Value t20724 = a2_13306; ({ const Value t20725[] = {TX(50), Value(8.0)}; invoke(t20724, NM(904), SITE(13378), t20725, uint32_t(2)); }); })}; invoke(t20718, NM(240), SITE(13379), t20719, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20726 = S37_13305; ({ const Value t20727[] = {({ const Value t20728 = a2_13306; ({ const Value t20729[] = {Value((G.SCOPE_949 + 4.8)), Value(26.4), G.slow_981}; invoke(t20728, NM(900), SITE(13380), t20729, uint32_t(3)); }); }), ({ const Value t20730 = b_13307; ({ const Value t20731[] = {Value((G.SCOPE_949 + 3.9)), Value(26.5), G.slow_981}; invoke(t20730, NM(900), SITE(13381), t20731, uint32_t(3)); }); })}; invoke(t20726, NM(240), SITE(13382), t20727, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20732[] = {S37_13305, a2_13306, b_13307, ({ const Value t20733 = S37_13305; ({ const Value t20734[] = {Value(8.0), Value(14.0)}; invoke(t20733, NM(97), SITE(13383), t20734, uint32_t(2)); }); })}; call(G.chat_5743, undefined, t20732, uint32_t(4)); })});
(void)(co_await Each{({ const Value t20735 = S37_13305; ({ const Value t20736[] = {({ const Value t20737 = a2_13306; ({ const Value t20738[] = {TX(673), Value(3.0), made(SHAPE(177), {Value(1.0)})}; invoke(t20737, NM(904), SITE(13384), t20738, uint32_t(3)); }); }), ({ const Value t20739 = b_13307; ({ const Value t20740[] = {TX(460), Value(3.0), made(SHAPE(177), {Value(1.0)})}; invoke(t20739, NM(904), SITE(13385), t20740, uint32_t(3)); }); })}; invoke(t20735, NM(240), SITE(13386), t20736, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20741 = S37_13305; ({ const Value t20742[] = {({ const Value t20743 = a2_13306; ({ const Value t20744[] = {Value(1.0), G.slow_981}; invoke(t20743, NM(906), SITE(13387), t20744, uint32_t(2)); }); }), ({ const Value t20745 = b_13307; ({ const Value t20746[] = {Value(1.0), G.slow_981}; invoke(t20745, NM(906), SITE(13388), t20746, uint32_t(2)); }); })}; invoke(t20741, NM(240), SITE(13389), t20742, uint32_t(2)); }); })});
co_return undefined;
}
Value w1302(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1302(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32105
static Sleeper g1308(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13320 = c[0]; 
Value l_13321 = ({ const Value t20839[] = {S37_13320, listed({TX(935), TX(712)}), Value(3.0)}; call(G.group3_983, undefined, t20839, uint32_t(3)); });
(void)(co_await Each{({ const Value t20840 = S37_13320; ({ Arr* t20841 = array(1); spread(t20841, ({ const Value t20842 = l_13321; ({ const Value t20843[] = {Value(function(w1309, "", 2, {S37_13320}, 2))}; invoke(t20842, NM(41), SITE(13449), t20843, uint32_t(1)); }); })); const Value t20841r = invoke(t20840, NM(240), SITE(13450), t20841->a, uint32_t(t20841->n)); keep(t20841); t20841r; }); })});
{ double r_13325 = 0.0;
for (; (r_13325 < 4.0); (r_13325 = (r_13325 + 1.0))) {
{
Value at14_13326 = ({ Value t20847 = get(S37_13320, NM(0), SITE(13451)); add(t20847, ({ const Value t20845 = S37_13320; ({ const Value t20846[] = {Value((-2.2)), Value(2.2)}; invoke(t20845, NM(97), SITE(13452), t20846, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t20848 = S37_13320; ({ Arr* t20849 = array(1); spread(t20849, ({ const Value t20850 = l_13321; ({ const Value t20851[] = {Value(function(w1310, "", 2, {S37_13320, at14_13326}, 2))}; invoke(t20850, NM(41), SITE(13453), t20851, uint32_t(1)); }); })); const Value t20849r = invoke(t20848, NM(240), SITE(13454), t20849->a, uint32_t(t20849->n)); keep(t20849); t20849r; }); })});
if (truthy(({ const Value t20852 = S37_13320; ({ const Value t20853[] = {Value(0.5)}; invoke(t20852, NM(584), SITE(13455), t20853, uint32_t(1)); }); }))) {
(void)({ const Value t20854 = S37_13320; ({ const Value t20855[] = {TX(949), Value((-21.0)), element(l_13321, Jmod(r_13325, 3.0))}; invoke(t20854, NM(884), SITE(13456), t20855, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t20856 = S37_13320; ({ const Value t20857[] = {({ const Value t20858 = element(l_13321, Jmod(r_13325, 3.0)); ({ const Value t20859[] = {TX(782), Value(1.4)}; invoke(t20858, NM(904), SITE(13457), t20859, uint32_t(2)); }); }), ({ const Value t20860 = element(l_13321, Jmod((r_13325 + 1.0), 3.0)); ({ const Value t20861[] = {TX(722), Value(1.4)}; invoke(t20860, NM(904), SITE(13458), t20861, uint32_t(2)); }); })}; invoke(t20856, NM(240), SITE(13459), t20857, uint32_t(2)); }); })});
}
} }
Value m3_13322 = ({ const Value t20862 = S37_13320; ({ const Value t20863[] = {TX(877), TX(35)}; invoke(t20862, NM(902), SITE(13460), t20863, uint32_t(2)); }); });
(void)({ const Value t20864 = ({ 0.0; undefined; }); set(m3_13322, NM(10), t20864, SITE(13461)); t20864; });
(void)(co_await Each{({ const Value t20865 = m3_13322; ({ const Value t20866[] = {Value((num(get(S37_13320, NM(0), SITE(13462))) - 4.0)), get(S37_13320, NM(88), SITE(13463)), G.slow_981}; invoke(t20865, NM(900), SITE(13464), t20866, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20867 = m3_13322; ({ const Value t20868[] = {TX(950), Value(1.8)}; invoke(t20867, NM(904), SITE(13465), t20868, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20869 = S37_13320; ({ Arr* t20870 = array(2); t20870->push(({ const Value t20871 = m3_13322; ({ const Value t20872[] = {Value((-1.0)), G.slow_981}; invoke(t20871, NM(906), SITE(13466), t20872, uint32_t(2)); }); })); spread(t20870, ({ const Value t20873 = l_13321; ({ const Value t20874[] = {Value(function(w1311, "", 1, {}, 2))}; invoke(t20873, NM(41), SITE(13467), t20874, uint32_t(1)); }); })); const Value t20870r = invoke(t20869, NM(240), SITE(13468), t20870->a, uint32_t(t20870->n)); keep(t20870); t20870r; }); })});
co_return undefined;
}
Value w1308(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1308(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33890
Value w1391(const Call& c) { (void)c;     Value a2_13588 = c[0]; 
return ({ const Value t22466 = a2_13588; ({ const Value t22467[] = {Value(1.0)}; invoke(t22466, NM(906), SITE(14515), t22467, uint32_t(1)); }); });
}
// function 33976
Value w1413(const Call& c) { (void)c;     Value a2_13633 = c[0]; Value i_13634 = c[1]; 
return ({ const Value t22700 = a2_13633; ({ const Value t22701[] = {(truthy(i_13634) ? TX(50) : TX(460)), Value(3.0)}; invoke(t22700, NM(904), SITE(14663), t22701, uint32_t(2)); }); });
}
// tone 35293
Value w1444(const Call& c) { (void)c;   const Value tint4_13810 = c.fn->held_()[0];  Value v_13817 = c[0]; 
return ({ const Value t23101[] = {add(TX(1332), ({ const Value t23104 = ({ const Value t23102 = v_13817; ({ const Value t23103[] = {Value(function(w1445, "", 1, {}, 2))}; invoke(t23102, NM(41), SITE(14993), t23103, uint32_t(1)); }); }); ({ const Value t23105[] = {TX(26)}; invoke(t23104, NM(42), SITE(14994), t23105, uint32_t(1)); }); }))}; call(tint4_13810, undefined, t23101, uint32_t(1)); });
}
// next 38174
Value f1493() { Globals& G = *now_; 
Value q2_14210 = ({ const Value t23987 = G.queue_1102; invoke(t23987, NM(208), SITE(15812), nullptr, uint32_t(0)); });
if (truthy(({ const Value t23990 = q2_14210; !truthy(t23990) ? t23990 : Value(!truthy(({ const Value t23988 = G.kept3_1101; ({ const Value t23989[] = {get(q2_14210, NM(179), SITE(15813))}; invoke(t23988, NM(10), SITE(15814), t23989, uint32_t(1)); }); }))); }))) {
(void)({ const Value t23991 = q2_14210; ({ const Value t23992[] = {Value(true)}; invoke(t23991, NM(1011), SITE(15815), t23992, uint32_t(1)); }); });
}
if (truthy(lengthOf(G.queue_1102, SITE(15816)))) {
(void)({ const Value t23993[] = {G.next_5770, Value(60.0)}; call(global(NM(1012), SITE(15817)), undefined, t23993, uint32_t(2)); });
} else {
(void)(G.busy2_1106 = false);
}
return undefined;
}
Value w1493(const Call& c) { (void)c;  return Value(f1493()); }
// function 41565
Value w1545(const Call& c) { (void)c;     Value t_14742 = c[0]; 
return ({ const Value t25100 = t_14742; invoke(t25100, NM(1038), SITE(16450), nullptr, uint32_t(0)); });
}
// moveTo 41575
Value w1549(const Call& c) { (void)c;   const Value o_14755 = c.fn->held_()[0]; const double c2_14750 = num(c.fn->held_()[1]); const double d_14751 = num(c.fn->held_()[2]);  Value x_14757 = c[0]; Value y_14758 = c[1]; 
return ({ const Value t25105 = o_14755; ({ Arr* t25106 = array(1); spread(t25106, f1548(x_14757, y_14758, c2_14750, d_14751)); const Value t25106r = invoke(t25105, NM(148), SITE(16453), t25106->a, uint32_t(t25106->n)); keep(t25106); t25106r; }); });
}
// put6 41975
Value f1590(Value q2_15015, Value f3_15016, Value w_15017, Value al_15018, Value base9_14972, Value ctx_14944, Value P14_14961, Value grey_14983, Value edge5_14977, Value ink_14963, double u_14970) { Globals& G = *now_; 
if (!truthy(q2_15015)) {
return undefined;
}
if (truthy(f3_15016)) {
{
(void)({ const Value t25686 = base9_14972; set(ctx_14944, NM(163), t25686, SITE(16925)); t25686; });
(void)({ const Value t25687 = f3_15016; set(ctx_14944, NM(49), t25687, SITE(16926)); t25687; });
(void)({ const Value t25688 = ctx_14944; ({ const Value t25689[] = {q2_15015}; invoke(t25688, NM(143), SITE(16927), t25689, uint32_t(1)); }); });
}
}
if (truthy(w_15017)) {
{
(void)f1589(w_15017, al_15018, u_14970, ctx_14944, base9_14972);
(void)({ const Value t25690 = (truthy(P14_14961) ? (((equal(q2_15015, G.hat_1158) || equal(q2_15015, G.visor_1159)) || equal(q2_15015, G.peak2_1160)) ? grey_14983 : edge5_14977) : ink_14963); set(ctx_14944, NM(140), t25690, SITE(16928)); t25690; });
(void)({ const Value t25691 = ctx_14944; ({ const Value t25692[] = {q2_15015}; invoke(t25691, NM(145), SITE(16929), t25692, uint32_t(1)); }); });
}
}
return undefined;
}
// crease 42149
Value f1608(Value q2_15097, double al_15098, Value lit6_14979, Value ctx_14944, Value lum2_14965, double u_14970, Value base9_14972, Value topL_14975, Value footL_14976, Value fill_14964, Value d_14951) { 
if ((!truthy(q2_15097) || !truthy(lengthOf(lit6_14979, SITE(17115))))) {
return undefined;
}
(void)({ const Value t25937 = TX(1488); set(ctx_14944, NM(140), t25937, SITE(17116)); t25937; });
(void)f1589(Value(1.0), Value((al_15098 * 0.8)), u_14970, ctx_14944, base9_14972);
(void)({ const Value t25938 = ctx_14944; ({ const Value t25939[] = {q2_15097}; invoke(t25938, NM(145), SITE(17117), t25939, uint32_t(1)); }); });
(void)f1606(q2_15097, 0.9, (al_15098 * (less(lum2_14965, Value(0.16), 0) ? 0.4 : 0.5)), 0.0, lit6_14979, ctx_14944, u_14970, topL_14975, footL_14976, lum2_14965, fill_14964, d_14951, base9_14972);
return undefined;
}
// Y 49623
Value f1775(Value u_16799, Value y_16792, Value y2_16795) { Globals& G = *now_; 
return ({ const Value t29649[] = {y_16792, y2_16795, u_16799}; call(G.mix_26, undefined, t29649, uint32_t(3)); });
}
// surface 49952
Value f1787(Value K_16874, Value R3_16875) { Globals& G = *now_; 
const Value t29740 = K_16874; needObject(t29740); Value c2_16876 = get(t29740, NM(110), SITE(19275)); Value PX_16877 = get(t29740, NM(268), SITE(19276)); Value PY_16878 = get(t29740, NM(269), SITE(19277)); Value world_16879 = get(t29740, NM(101), SITE(19278)); Value css11_16880 = get(t29740, NM(198), SITE(19279)); Value mixc14_16881 = get(t29740, NM(199), SITE(19280)); Value L3_16882 = get(t29740, NM(154), SITE(19281)); Value smear_16883 = get(t29740, NM(349), SITE(19282)); Value WHITE30_16884 = get(t29740, NM(1005), SITE(19283)); Value BLACK22_16885 = get(t29740, NM(1006), SITE(19284)); Value H6_16886 = get(world_16879, NM(344), SITE(19285)); Value X02_16887 = get(R3_16875, NM(99), SITE(19286)); Value X12_16888 = get(R3_16875, NM(100), SITE(19287)); Value calm2_16889 = ({ const Value t29741[] = {Value((1.0 - (num(smear_16883) / 2.4)))}; call(G.clamp10_1449, undefined, t29741, uint32_t(1)); }); double shown3_16890 = (1.0 - (0.75 * num(({ const Value t29742[] = {Value(((num(({ const Value t29743 = get(K_16874, NM(307), SITE(19288)); truthy(t29743) ? t29743 : Value(0.0); })) * 1.4) - 0.2))}; call(G.clamp10_1449, undefined, t29742, uint32_t(1)); })))); Value wet6_16891 = ({ const Value t29744[] = {({ const Value t29745 = get(get(K_16874, NM(102), SITE(19289)), NM(468), SITE(19290)); truthy(t29745) ? t29745 : Value(0.0); })}; call(G.clamp10_1449, undefined, t29744, uint32_t(1)); }); Value A3_16892 = ({ const Value t29746[] = {world_16879}; call(G.ageOf_1207, undefined, t29746, uint32_t(1)); }); Value near13_16893 = Value(function(w1788, "near13", 1, {world_16879}, 2)); Value far6_16894 = Value(function(w1789, "far6", 1, {world_16879}, 2)); Value all6_16896 = made(SHAPE(330), {Value(array()), Value(array())});
Value parts3_16897 = ({ const Value t29747 = A3_16892; ({ const Value t29748[] = {X02_16887, X12_16888}; invoke(t29747, NM(330), SITE(19291), t29748, uint32_t(2)); }); }); Value solid__16898 = ({ const Value t29749 = parts3_16897; ({ const Value t29750[] = {Value(function(w1791, "", 1, {}, 2))}; invoke(t29749, NM(4), SITE(19292), t29750, uint32_t(1)); }); });
for (Walk t29751(solid__16898); t29751.next();) { const Value t29752 = t29751.now(); needObject(t29752); Value a2_16906 = get(t29752, NM(75), SITE(19293)); Value b_16907 = get(t29752, NM(76), SITE(19294)); Value k_16908 = get(t29752, NM(117), SITE(19295));
if (({ Value t29756 = get(k_16908, NM(179), SITE(19296)); !equal(t29756, ({ Value t29754; t29754 = ({ const Value t29755 = get(G.R0_1456, NM(117), SITE(19297)); if (t29755.none()) goto L29753; get(t29755, NM(179), SITE(19298)); }); L29753: t29754; })); })) {
{
(void)({ const Value t29757 = c2_16876; invoke(t29757, NM(141), SITE(19299), nullptr, uint32_t(0)); });
(void)({ const Value t29758[] = {K_16874, R3_16875, a2_16906, b_16907, Value(function(w1793, "", 1, {near13_16893, world_16879}, 2)), Value(function(w1794, "", 1, {far6_16894, world_16879}, 2))}; call(G.piece_1454, undefined, t29758, uint32_t(6)); });
(void)({ const Value t29760 = ({ const Value t29759[] = {f1790(get(k_16908, NM(263), SITE(19300)), K_16874)}; call(css11_16880, undefined, t29759, uint32_t(1)); }); set(c2_16876, NM(49), t29760, SITE(19301)); t29760; });
(void)({ const Value t29761 = c2_16876; invoke(t29761, NM(143), SITE(19302), nullptr, uint32_t(0)); });
}
}
}
for (Walk t29762(({ const Value t29763 = world_16879; ({ const Value t29764[] = {X02_16887, X12_16888}; invoke(t29763, NM(383), SITE(19303), t29764, uint32_t(2)); }); })); t29762.next();) { Value t_16911 = t29762.now();
if (equal(get(t_16911, NM(20), SITE(19304)), TX(5))) {
(void)({ double t29765 = Jmax(num(X02_16887), num(get(t_16911, NM(75), SITE(19305)))); f1810(K_16874, R3_16875, t_16911, t29765, Jmin(num(X12_16888), num(get(t_16911, NM(76), SITE(19306))))); });
}
}
if ((shown3_16890 > 0.05)) {
{

Value fade_16913 = construct(global(NM(375), SITE(19307)), nullptr, uint32_t(0));
for (Walk t29766(({ const Value t29767 = A3_16892; ({ const Value t29768[] = {X02_16887, X12_16888}; invoke(t29767, NM(1275), SITE(19308), t29768, uint32_t(2)); }); })); t29766.next();) { Value q2_16932 = t29766.now();
if (({ Value t29769 = get(q2_16932, NM(1276), SITE(19309)); equal(t29769, ({ 0.0; undefined; })); })) {
{
(void)f1797(listed({q2_16932}), q2_16932, c2_16876, K_16874, R3_16875, PX_16877, css11_16880, shown3_16890, parts3_16897);
if (truthy(get(q2_16932, NM(464), SITE(19310)))) {
(void)({ const Value t29770 = get(all6_16896, NM(584), SITE(19311)); ({ const Value t29771[] = {listed({listed({get(q2_16932, NM(75), SITE(19312)), ({ const Value t29772 = q2_16932; ({ const Value t29773[] = {get(q2_16932, NM(75), SITE(19313))}; invoke(t29772, NM(1277), SITE(19314), t29773, uint32_t(1)); }); })}), listed({get(q2_16932, NM(76), SITE(19315)), ({ const Value t29774 = q2_16932; ({ const Value t29775[] = {get(q2_16932, NM(76), SITE(19316))}; invoke(t29774, NM(1277), SITE(19317), t29775, uint32_t(1)); }); })})})}; invoke(t29770, NM(5), SITE(19318), t29771, uint32_t(1)); }); });
}
}
} else {
{
Value k_16933 = get(q2_16932, NM(6), SITE(19319));
if (!truthy(({ const Value t29776 = fade_16913; ({ const Value t29777[] = {k_16933}; invoke(t29776, NM(10), SITE(19320), t29777, uint32_t(1)); }); }))) {
(void)({ const Value t29778 = fade_16913; ({ const Value t29779[] = {k_16933, Value(array())}; invoke(t29778, NM(162), SITE(19321), t29779, uint32_t(2)); }); });
}
(void)({ const Value t29782 = ({ const Value t29780 = fade_16913; ({ const Value t29781[] = {k_16933}; invoke(t29780, NM(159), SITE(19322), t29781, uint32_t(1)); }); }); ({ const Value t29783[] = {q2_16932}; invoke(t29782, NM(5), SITE(19323), t29783, uint32_t(1)); }); });
}
}
}
for (Walk t29784(({ const Value t29785 = fade_16913; invoke(t29785, NM(1278), SITE(19324), nullptr, uint32_t(0)); })); t29784.next();) { Value l_16934 = t29784.now();
(void)f1797(l_16934, element(l_16934, 0.0), c2_16876, K_16874, R3_16875, PX_16877, css11_16880, shown3_16890, parts3_16897);
}
for (Walk t29786(solid__16898); t29786.next();) { const Value t29787 = t29786.now(); needObject(t29787); Value a2_16935 = get(t29787, NM(75), SITE(19325)); Value b_16936 = get(t29787, NM(76), SITE(19326)); Value k_16937 = get(t29787, NM(117), SITE(19327));
if ((equal(get(k_16937, NM(20), SITE(19328)), TX(9)) && less(b_16936, a2_16935, 1))) {
(void)f1808(K_16874, R3_16875, a2_16935, b_16936, calm2_16889, near13_16893, far6_16894);
}
}
Value by2_16915 = construct(global(NM(375), SITE(19329)), nullptr, uint32_t(0)); Value lines3_16916 = construct(global(NM(375), SITE(19330)), nullptr, uint32_t(0)); double sm_16917 = (num(smear_16883) * 0.35); Value thin2_16918 = ({ const Value t29788[] = {Value((1.0 - (num(smear_16883) / 7.0))), Value(0.25)}; call(G.clamp10_1449, undefined, t29788, uint32_t(2)); });
{ double j_16938 = std::floor(({ double t29790 = (num(X02_16887) - 80.0); (t29790 / G.CELL7_1182); }));
for (; less(Value(({ double t29791 = j_16938; (t29791 * G.CELL7_1182); })), X12_16888, 0); (j_16938 = (j_16938 + 1.0))) {
for (Walk t29792(({ const Value t29793 = A3_16892; ({ const Value t29794[] = {Value(j_16938)}; invoke(t29793, NM(994), SITE(19331), t29794, uint32_t(1)); }); })); t29792.next();) { Value m3_16939 = t29792.now();
{
if (truthy(({ const Value t29798 = ({ const Value t29796 = get(m3_16939, NM(74), SITE(19332)); truthy(t29796) ? t29796 : Value(({ Value t29795 = get(m3_16939, NM(76), SITE(19333)); less(t29795, Value((num(X02_16887) - 1.0)), 0); })); }); truthy(t29798) ? t29798 : Value(({ Value t29797 = get(m3_16939, NM(75), SITE(19334)); less(t29797, add(X12_16888, Value(1.0)), 1); })); }))) {
continue;
}
if (equal(get(m3_16939, NM(104), SITE(19335)), TX(1733))) {
{
Value a2_16940 = (truthy(get(m3_16939, NM(447), SITE(19338))) ? calm2_16889 : (truthy(get(m3_16939, NM(160), SITE(19337))) ? ({ const Value t29799[] = {Value((1.15 - (num(smear_16883) / ((2.2 * num(get(m3_16939, NM(160), SITE(19336)))) + 0.8))))}; call(G.clamp10_1449, undefined, t29799, uint32_t(1)); }) : thin2_16918));
if (less(a2_16940, Value(0.06), 0)) {
continue;
}
Value k_16941 = f1795(get(m3_16939, NM(75), SITE(19339)), parts3_16897); Value key7_16942 = ({ Value t29803 = add(({ Value t29802 = add(get(k_16941, NM(179), SITE(19340)), TX(478)); add(t29802, ({ const Value t29800 = get(m3_16939, NM(166), SITE(19341)); ({ const Value t29801[] = {Value(function(w1799, "", 1, {}, 2))}; invoke(t29800, NM(41), SITE(19342), t29801, uint32_t(1)); }); })); }), TX(478)); add(t29803, Value(Jround((num(a2_16940) * 6.0)))); });
Value g_16943 = ({ const Value t29804 = by2_16915; ({ const Value t29805[] = {key7_16942}; invoke(t29804, NM(159), SITE(19343), t29805, uint32_t(1)); }); });
if (!truthy(g_16943)) {
(void)({ const Value t29806 = by2_16915; ({ const Value t29807[] = {key7_16942, (g_16943 = (equal(get(k_16941, NM(9), SITE(19349)), TX(5)) ? made(SHAPE(331), {(less(element(get(m3_16939, NM(166), SITE(19344)), 0.0), Value(1.0), 0) ? BLACK22_16885 : WHITE30_16884), Value(({ double t29808 = (num(a2_16940) * std::fabs((1.0 - num(element(get(m3_16939, NM(166), SITE(19345)), 0.0))))); (t29808 * (less(element(get(m3_16939, NM(166), SITE(19346)), 0.0), Value(1.0), 0) ? 1.0 : 0.55)); })), Value(array())}) : made(SHAPE(331), {f1790(({ const Value t29809 = get(k_16941, NM(263), SITE(19347)); ({ const Value t29810[] = {Value(function(w1800, "", 2, {m3_16939}, 2))}; invoke(t29809, NM(41), SITE(19348), t29810, uint32_t(1)); }); }), K_16874), a2_16940, Value(array())})))}; invoke(t29806, NM(162), SITE(19350), t29807, uint32_t(2)); }); });
}
(void)({ const Value t29811 = get(g_16943, NM(168), SITE(19351)); ({ const Value t29812[] = {m3_16939}; invoke(t29811, NM(5), SITE(19352), t29812, uint32_t(1)); }); });
if (truthy(({ const bool t29813 = (less(get(m3_16939, NM(192), SITE(19353)), Value(0.5), 1) && !truthy(get(m3_16939, NM(133), SITE(19354)))); t29813 ? Value(t29813) : get(m3_16939, NM(133), SITE(19355)); }))) {
(void)({ const Value t29814 = get(all6_16896, NM(529), SITE(19356)); ({ const Value t29815[] = {m3_16939}; invoke(t29814, NM(5), SITE(19357), t29815, uint32_t(1)); }); });
}
}
} else {
{
Value a2_16947 = (truthy(get(m3_16939, NM(447), SITE(19358))) ? calm2_16889 : ({ const Value t29816[] = {Value((1.1 - (num(smear_16883) / 9.0)))}; call(G.clamp10_1449, undefined, t29816, uint32_t(1)); }));
if (less(a2_16947, Value(0.06), 0)) {
continue;
}
double px3_16948 = (({ Value t29817 = get(m3_16939, NM(30), SITE(19359)); (num(t29817) * num(get(K_16874, NM(166), SITE(19360)))); }) / 32.0); double wide4_16949 = ({ double t29818 = (truthy(get(m3_16939, NM(447), SITE(19361))) ? 0.95 : 0.7); Jmax(t29818, (truthy(get(m3_16939, NM(447), SITE(19362))) ? px3_16948 : (px3_16948 * 0.32))); }); Value key7_16950 = ({ Value t29819 = add(add(add(Value(Jround((num(element(get(m3_16939, NM(166), SITE(19363)), 0.0)) * 12.0))), TX(478)), Value(Jround((wide4_16949 * 4.0)))), TX(478)); add(t29819, Value(Jround((num(a2_16947) * 8.0)))); });
Value g_16951 = ({ const Value t29820 = lines3_16916; ({ const Value t29821[] = {key7_16950}; invoke(t29820, NM(159), SITE(19364), t29821, uint32_t(1)); }); });
if (!truthy(g_16951)) {
(void)({ const Value t29822 = lines3_16916; ({ const Value t29823[] = {key7_16950, (g_16951 = made(SHAPE(332), {element(get(m3_16939, NM(166), SITE(19365)), 0.0), Value(wide4_16949), Value((num(a2_16947) * Jmin(1.0, (truthy(get(m3_16939, NM(447), SITE(19366))) ? 1.0 : (0.45 + (px3_16948 * 0.32)))))), Value(array())}))}; invoke(t29822, NM(162), SITE(19367), t29823, uint32_t(2)); }); });
}
(void)({ const Value t29824 = get(g_16951, NM(168), SITE(19368)); ({ const Value t29825[] = {m3_16939}; invoke(t29824, NM(5), SITE(19369), t29825, uint32_t(1)); }); });
}
}
}
}
} }

for (Walk t29826(({ const Value t29827 = by2_16915; invoke(t29827, NM(1278), SITE(19370), nullptr, uint32_t(0)); })); t29826.next();) { Value g_16959 = t29826.now();
{
(void)({ const Value t29828 = c2_16876; invoke(t29828, NM(141), SITE(19371), nullptr, uint32_t(0)); });
for (Walk t29829(get(g_16959, NM(168), SITE(19372))); t29829.next();) { Value m3_16960 = t29829.now();
{
(void)f1801(m3_16960, sm_16917, c2_16876, PX_16877, PY_16878, H6_16886);
(void)({ const Value t29830 = c2_16876; invoke(t29830, NM(146), SITE(19373), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t29832 = ({ const Value t29831[] = {get(g_16959, NM(110), SITE(19374)), Value((num(get(g_16959, NM(75), SITE(19375))) * shown3_16890))}; call(css11_16880, undefined, t29831, uint32_t(2)); }); set(c2_16876, NM(49), t29832, SITE(19376)); t29832; });
(void)({ const Value t29833 = c2_16876; invoke(t29833, NM(143), SITE(19377), nullptr, uint32_t(0)); });
if (less(wet6_16891, Value(0.2), 1)) {
{
(void)({ const Value t29834 = c2_16876; invoke(t29834, NM(141), SITE(19378), nullptr, uint32_t(0)); });
bool any2_16961 = false;
for (Walk t29835(get(g_16959, NM(168), SITE(19379))); t29835.next();) { Value m3_16962 = t29835.now();
if (truthy(get(m3_16962, NM(429), SITE(19380)))) {
{
(void)f1801(m3_16962, sm_16917, c2_16876, PX_16877, PY_16878, H6_16886);
(void)({ const Value t29836 = c2_16876; invoke(t29836, NM(146), SITE(19381), nullptr, uint32_t(0)); });
(void)(any2_16961 = true);
}
}
}
if (any2_16961) {
{
(void)({ const Value t29840 = ({ const Value t29837[] = {({ const Value t29838[] = {get(L3_16882, NM(246), SITE(19382)), WHITE30_16884, Value(0.1)}; call(mixc14_16881, undefined, t29838, uint32_t(3)); }), Value((({ double t29839 = (0.2 * num(wet6_16891)); (t29839 * num(get(g_16959, NM(75), SITE(19383)))); }) * shown3_16890))}; call(css11_16880, undefined, t29837, uint32_t(2)); }); set(c2_16876, NM(49), t29840, SITE(19384)); t29840; });
(void)({ const Value t29841 = c2_16876; invoke(t29841, NM(143), SITE(19385), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if (truthy(({ const bool t29843 = less(calm2_16889, Value(0.12), 1); !t29843 ? Value(t29843) : ({ const Value t29842 = lengthOf(get(all6_16896, NM(584), SITE(19386)), SITE(19387)); truthy(t29842) ? t29842 : lengthOf(get(all6_16896, NM(529), SITE(19388)), SITE(19389)); }); }))) {
{
(void)({ const Value t29844 = c2_16876; invoke(t29844, NM(141), SITE(19390), nullptr, uint32_t(0)); });
for (Walk t29845(get(all6_16896, NM(584), SITE(19391))); t29845.next();) { Value p_16963 = t29845.now();
for (Walk t29846(({ const Value t29849 = p_16963; invoke(t29849, NM(3), SITE(19392), nullptr, uint32_t(0)); })); t29846.next();) { const Value t29847 = listOf(t29846.now()); Value i_16964 = element(t29847, 0.0); const Value t29848 = listOf(element(t29847, 1.0)); Value X_16965 = element(t29848, 0.0); Value o_16966 = element(t29848, 1.0);
(void)({ const Value t29850 = c2_16876; const Value t29851 = element(t29850, (truthy(i_16964) ? TX(89) : TX(90))); ({ const Value t29852[] = {({ const Value t29853[] = {X_16965, add(Value(G.OURS_33), o_16966)}; call(PX_16877, undefined, t29853, uint32_t(2)); }), f1792(X_16965, o_16966, PY_16878, H6_16886)}; call(t29851, t29850, t29852, uint32_t(2)); }); });
}
}
for (Walk t29854(get(all6_16896, NM(529), SITE(19393))); t29854.next();) { Value m3_16967 = t29854.now();
{
(void)f1801(m3_16967, sm_16917, c2_16876, PX_16877, PY_16878, H6_16886);
(void)({ const Value t29855 = c2_16876; invoke(t29855, NM(146), SITE(19394), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t29857 = ({ const Value t29856[] = {BLACK22_16885, Value(((0.3 * num(calm2_16889)) * shown3_16890))}; call(css11_16880, undefined, t29856, uint32_t(2)); }); set(c2_16876, NM(140), t29857, SITE(19395)); t29857; });
(void)({ const double t29858 = 0.8; set(c2_16876, NM(144), Value(t29858), SITE(19396)); t29858; });
(void)({ const Value t29859 = c2_16876; invoke(t29859, NM(145), SITE(19397), nullptr, uint32_t(0)); });
}
}
for (Walk t29860(({ const Value t29861 = lines3_16916; invoke(t29861, NM(1278), SITE(19398), nullptr, uint32_t(0)); })); t29860.next();) { Value g_16968 = t29860.now();
{
(void)({ const Value t29862 = c2_16876; invoke(t29862, NM(141), SITE(19399), nullptr, uint32_t(0)); });
for (Walk t29863(get(g_16968, NM(168), SITE(19400))); t29863.next();) { Value m3_16969 = t29863.now();
(void)f1801(m3_16969, MISSING, c2_16876, PX_16877, PY_16878, H6_16886);
}
(void)({ const Value t29867 = ({ const Value t29864[] = {(less(get(g_16968, NM(166), SITE(19403)), Value(1.0), 1) ? ({ const Value t29865[] = {get(L3_16882, NM(204), SITE(19401)), WHITE30_16884, Value((0.4 * num(get(L3_16882, NM(231), SITE(19402)))))}; call(mixc14_16881, undefined, t29865, uint32_t(3)); }) : BLACK22_16885), Value((({ double t29866 = (std::fabs((1.0 - num(get(g_16968, NM(166), SITE(19404))))) * 0.85); (t29866 * num(get(g_16968, NM(75), SITE(19405)))); }) * shown3_16890))}; call(css11_16880, undefined, t29864, uint32_t(2)); }); set(c2_16876, NM(140), t29867, SITE(19406)); t29867; });
(void)({ const Value t29868 = get(g_16968, NM(30), SITE(19407)); set(c2_16876, NM(144), t29868, SITE(19408)); t29868; });
(void)({ const Value t29869 = c2_16876; invoke(t29869, NM(145), SITE(19409), nullptr, uint32_t(0)); });
}
}
if ((!truthy(get(R3_16875, NM(106), SITE(19410))) || less(calm2_16889, Value(2.0), 0))) {
for (Walk t29870(solid__16898); t29870.next();) { const Value t29871 = t29870.now(); needObject(t29871); Value a2_16970 = get(t29871, NM(75), SITE(19411)); Value b_16971 = get(t29871, NM(76), SITE(19412)); Value k_16972 = get(t29871, NM(117), SITE(19413));
{
Value Q_16973 = ({ const Value t29872 = world_16879; ({ const Value t29873[] = {Value((num(add(a2_16970, b_16971)) / 2.0))}; invoke(t29872, NM(98), SITE(19414), t29873, uint32_t(1)); }); }); double n3_16974 = std::floor(num(add(get(Q_16973, NM(97), SITE(19415)), Value(0.02)))); double m3_16975 = std::floor(num(add(get(Q_16973, NM(200), SITE(19416)), Value(0.02)))); bool pale2_16976 = (equal(get(k_16972, NM(9), SITE(19417)), TX(9)) || equal(get(k_16972, NM(9), SITE(19418)), TX(1734)));
if (less(get(k_16972, NM(518), SITE(19419)), Value(0.05), 0)) {
continue;
}

(void)({ const Value t29874 = c2_16876; invoke(t29874, NM(141), SITE(19420), nullptr, uint32_t(0)); });
{ double l_16980 = 0.0;
for (; (l_16980 < (n3_16974 + m3_16975)); (l_16980 = (l_16980 + 1.0))) {
for (Walk t29876(listed({Value((-G.TRACK_60)), Value(G.TRACK_60)})); t29876.next();) { Value e_16981 = t29876.now();
{
Value z_16982 = f1803(l_16980, n3_16974, world_16879);
(void)({ const Value t29877[] = {K_16874, R3_16875, a2_16970, b_16971, Value(function(w1806, "", 1, {z_16982, e_16981}, 2)), Value(function(w1807, "", 1, {z_16982, e_16981}, 2))}; call(G.piece_1454, undefined, t29877, uint32_t(6)); });
}
}
} }
(void)({ const Value t29879 = ({ const Value t29878[] = {(pale2_16976 ? listed({Value(40.0), Value(38.0), Value(34.0)}) : BLACK22_16885), Value((((pale2_16976 ? 0.11 : 0.085) * num(get(k_16972, NM(518), SITE(19421)))) * shown3_16890))}; call(css11_16880, undefined, t29878, uint32_t(2)); }); set(c2_16876, NM(49), t29879, SITE(19422)); t29879; });
(void)({ const Value t29880 = c2_16876; invoke(t29880, NM(143), SITE(19423), nullptr, uint32_t(0)); });
}
}
}
}
}
return undefined;
}
// lane3 50053
Value f1803(double l_16978, double n3_16974, Value world_16879) { 
return ((l_16978 < n3_16974) ? Value(function(w1804, "", 0, {Value(l_16978)}, 2)) : Value(function(w1805, "", 1, {world_16879, Value(l_16978), Value(n3_16974)}, 2)));
}
// eachTree 53477
Value f1991(Value l_18747, Value draw4_18748, Value line9_18749, Box* c2_17911) { Globals& G = *now_; 

{ double i_18753 = 0.0;
for (; ({ double t34366 = i_18753; less(Value(t34366), lengthOf(l_18747, SITE(22129)), 0); }); (void)(i_18753 = (i_18753 + 5.0))) {
if (less(element(l_18747, (i_18753 + 3.0)), Value(34.0), 1)) {
{
(void)({ const Value t34367 = c2_17911->v; invoke(t34367, NM(141), SITE(22130), nullptr, uint32_t(0)); });
(void)({ const Value t34368[] = {Value(i_18753)}; call(draw4_18748, undefined, t34368, uint32_t(1)); });
(void)({ const Value t34369 = c2_17911->v; invoke(t34369, NM(143), SITE(22131), nullptr, uint32_t(0)); });
}
}
} }
(void)f1992(34.0, c2_17911, l_18747, draw4_18748);
(void)({ const Value t34370[] = {Value(function(w1993, "", 0, {Value(reinterpret_cast<uint64_t>(c2_17911), 0)}, 2))}; call(G.plain_322, undefined, t34370, uint32_t(1)); });
if (truthy(line9_18749)) {
(void)f1992(1000000000.0, c2_17911, l_18747, draw4_18748);
}
return undefined;
}
// sign4 55123
Value f2107(Value i_19557, Value hot4_19558, Value world_17913, Box* f3_17932, Box* dz_17924, Box* PX_17947, Value box10_17912, Box* right_17946, Box* L3_17968, Box* c2_17911, Box* near13_18051, Box* board9_18142, Value st4_17914, Box* PY_17948, Box* line8_18004, Box* pale2_18003, Box* smear_18009, Box* RG_17925, Box* land_17929, Box* carX_17942, Box* s2_17934, Box* yh_17944, Box* H0_17941) { Globals& G = *now_; 
bool US2_19559 = equal(get(get(world_17913, NM(63), SITE(23429)), NM(1295), SITE(23430)), TX(1739));
Value z_19560 = f2199(get(i_19557, NM(64), SITE(23431)), world_17913, land_17929); double K_19561 = (num(f3_17932->v) / num(add(z_19560, dz_17924->v)));
if (equal(get(i_19557, NM(9), SITE(23432)), TX(17))) {
for (Walk t36684(listed({Value(2000.0), Value(1000.0), Value(300.0), Value(200.0), Value(100.0)})); t36684.next();) { Value d_19576 = t36684.now();
{
Box* X_19577 = box(Value((({ Value t36685 = get(i_19557, NM(64), SITE(23433)); (num(t36685) - num(get(G.STOP_554, NM(80), SITE(23434)))); }) - num(d_19576))));
if (truthy(({ const Value t36686 = near13_18051->v; ({ const Value t36687[] = {Value(function(w2111, "", 1, {Value(reinterpret_cast<uint64_t>(X_19577), 0)}, 2))}; invoke(t36686, NM(8), SITE(23435), t36687, uint32_t(1)); }); }))) {
(void)(X_19577->v = Value((num(X_19577->v) - 26.0)));
}
if (!f2108(X_19577->v, MISSING, PX_17947, z_19560, box10_17912, right_17946, carX_17942, s2_17934, f3_17932, dz_17924)) {
continue;
}
Value a2_19578 = f2109(X_19577->v, L3_17968, hot4_19558); double W8_19579 = (less(d_19576, Value(300.0), 1) ? 44.0 : 13.0); const Value t36694 = listOf(({ Value t36691 = X_19577->v; double t36692 = (less(d_19576, Value(300.0), 1) ? 17.0 : 17.0); Value t36693 = ({ const Value t36688[] = {({ const Value t36689[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), a2_19578}; call(G.mixc_1469, undefined, t36689, uint32_t(3)); })}; call(G.css_1468, undefined, t36688, uint32_t(1)); }); f2105(t36691, z_19560, Value(1.5), Value(W8_19579), Value(t36692), t36693, ({ const Value t36690[] = {G.WHITE8_1544, Value((0.8 * num(a2_19578)))}; call(G.css_1468, undefined, t36690, uint32_t(2)); }), f3_17932, dz_17924, PX_17947, PY_17948, world_17913, smear_18009, line8_18004, c2_17911, carX_17942, s2_17934, yh_17944, H0_17941); })); Value x_19580 = element(t36694, 0.0); Value y_19581 = element(t36694, 1.0);
if (less(d_19576, Value(300.0), 1)) {
{
(void)f2114((num(x_19580) - 15.0), y_19581, a2_19578, c2_17911);
(void)({ Value t36696 = (equal(get(st4_17914, NM(845), SITE(23436)), TX(650)) ? add((equal(d_19576, Value(2000.0)) ? TX(1814) : TX(1815)), TX(1816)) : add(Value((num(d_19576) / 1000.0)), TX(1817))); Value t36697 = add(x_19580, Value(7.0)); Value t36698 = add(y_19581, Value(4.0)); f2110(t36696, t36697, t36698, ({ const Value t36695[] = {G.WHITE8_1544, a2_19578}; call(G.css_1468, undefined, t36695, uint32_t(2)); }), 10.5, MISSING, c2_17911); });
}
} else {
{
(void)({ Value t36701 = c2_17911->v; ({ const Value t36700 = ({ const Value t36699[] = {G.WHITE8_1544, a2_19578}; call(G.css_1468, undefined, t36699, uint32_t(2)); }); set(t36701, NM(140), t36700, SITE(23437)); t36700; }); });
(void)({ const double t36702 = 1.5; set(c2_17911->v, NM(144), Value(t36702), SITE(23438)); t36702; });
(void)({ const Value t36703 = c2_17911->v; invoke(t36703, NM(141), SITE(23439), nullptr, uint32_t(0)); });
{ double e_19583 = 0.0;
for (; ({ double t36705 = e_19583; (t36705 < (num(d_19576) / 100.0)); }); (e_19583 = (e_19583 + 1.0))) {
{
(void)({ const Value t36706 = c2_17911->v; ({ const Value t36707[] = {Value((num(x_19580) - 3.5)), Value(({ Value t36708 = add(y_19581, Value(5.0)); (num(t36708) - (e_19583 * 4.4)); }))}; invoke(t36706, NM(148), SITE(23440), t36707, uint32_t(2)); }); });
(void)({ const Value t36709 = c2_17911->v; ({ const Value t36710[] = {add(x_19580, Value(3.5)), Value(({ Value t36711 = add(y_19581, Value(2.0)); (num(t36711) - (e_19583 * 4.4)); }))}; invoke(t36709, NM(147), SITE(23441), t36710, uint32_t(2)); }); });
}
} }
(void)({ const Value t36712 = c2_17911->v; invoke(t36712, NM(145), SITE(23442), nullptr, uint32_t(0)); });
}
}
(void)({ const double t36713 = 1.0; set(c2_17911->v, NM(163), Value(t36713), SITE(23443)); t36713; });
}
}
}
if ((equal(get(i_19557, NM(9), SITE(23444)), TX(188)) && US2_19559)) {
{
if (!f2108(get(i_19557, NM(64), SITE(23445)), MISSING, PX_17947, z_19560, box10_17912, right_17946, carX_17942, s2_17934, f3_17932, dz_17924)) {
return undefined;
}
Value a2_19584 = f2109(get(i_19557, NM(64), SITE(23446)), L3_17968, hot4_19558); Value n3_19585 = (equal(get(st4_17914, NM(845), SITE(23449)), TX(650)) ? Value((Jround(((num(get(i_19557, NM(150), SITE(23447))) / 1.609) / 5.0)) * 5.0)) : get(i_19557, NM(150), SITE(23448))); const Value t36717 = listOf(({ Value t36716 = get(i_19557, NM(64), SITE(23450)); f2105(t36716, z_19560, Value(1.9), Value(19.0), Value(24.0), ({ const Value t36714[] = {({ const Value t36715[] = {get(L3_17968->v, NM(63), SITE(23451)), G.WHITE8_1544, Value((0.82 * num(a2_19584)))}; call(G.mixc_1469, undefined, t36715, uint32_t(3)); })}; call(G.css_1468, undefined, t36714, uint32_t(1)); }), TX(1818), f3_17932, dz_17924, PX_17947, PY_17948, world_17913, smear_18009, line8_18004, c2_17911, carX_17942, s2_17934, yh_17944, H0_17941); })); Value x_19586 = element(t36717, 0.0); Value y_19587 = element(t36717, 1.0);
(void)f2110(TX(1819), x_19586, Value((num(y_19587) - 5.4)), TX(1818), 5.0, 700.0, c2_17911);
(void)f2110(TX(1820), x_19586, Value((num(y_19587) - 0.6)), TX(1818), 5.0, 700.0, c2_17911);
(void)({ Value t36718 = add(y_19587, Value(9.4)); f2110(n3_19585, x_19586, t36718, TX(1818), (less(n3_19585, Value(99.0), 1) ? 9.6 : 11.5), 700.0, c2_17911); });
(void)({ const double t36719 = 1.0; set(c2_17911->v, NM(163), Value(t36719), SITE(23452)); t36719; });
return undefined;
}
}
if ((equal(get(i_19557, NM(9), SITE(23453)), TX(188)) && f2108(get(i_19557, NM(64), SITE(23454)), MISSING, PX_17947, z_19560, box10_17912, right_17946, carX_17942, s2_17934, f3_17932, dz_17924))) {
{
Value a2_19588 = f2109(get(i_19557, NM(64), SITE(23455)), L3_17968, hot4_19558); Value x_19589 = f2154(get(i_19557, NM(64), SITE(23456)), z_19560, carX_17942, s2_17934, f3_17932, dz_17924); double y_19590 = f2155(({ const Value t36720 = world_17913; ({ const Value t36721[] = {get(i_19557, NM(64), SITE(23457))}; invoke(t36720, NM(344), SITE(23458), t36721, uint32_t(1)); }); }), z_19560, yh_17944, H0_17941, f3_17932, dz_17924); double yy_19591 = (y_19590 - (2.5 * K_19561)); double R3_19592 = 8.6;
(void)({ Value t36725 = c2_17911->v; ({ const Value t36724 = ({ const Value t36722[] = {({ const Value t36723[] = {line8_18004->v, pale2_18003->v, Value(0.45)}; call(G.mixc_1469, undefined, t36723, uint32_t(3)); }), Value(0.9)}; call(G.css_1468, undefined, t36722, uint32_t(2)); }); set(t36725, NM(140), t36724, SITE(23459)); t36724; }); });
(void)({ const double t36726 = Jmax(1.4, (0.07 * K_19561)); set(c2_17911->v, NM(144), Value(t36726), SITE(23460)); t36726; });
(void)({ const Value t36727 = c2_17911->v; invoke(t36727, NM(141), SITE(23461), nullptr, uint32_t(0)); });
(void)({ const Value t36728 = c2_17911->v; ({ const Value t36729[] = {x_19589, Value(y_19590)}; invoke(t36728, NM(148), SITE(23462), t36729, uint32_t(2)); }); });
(void)({ const Value t36730 = c2_17911->v; ({ const Value t36731[] = {x_19589, Value((yy_19591 + R3_19592))}; invoke(t36730, NM(147), SITE(23463), t36731, uint32_t(2)); }); });
(void)({ const Value t36732 = c2_17911->v; invoke(t36732, NM(145), SITE(23464), nullptr, uint32_t(0)); });
(void)({ Value t36735 = c2_17911->v; ({ const double t36734 = (1.0 - (0.5 * num(({ const Value t36733[] = {Value(((num(smear_18009->v) * K_19561) / 30.0))}; call(G.clamp_25, undefined, t36733, uint32_t(1)); })))); set(t36735, NM(163), Value(t36734), SITE(23465)); t36734; }); });
(void)({ const Value t36736 = c2_17911->v; invoke(t36736, NM(141), SITE(23466), nullptr, uint32_t(0)); });
(void)({ const Value t36737 = c2_17911->v; ({ const Value t36738[] = {x_19589, Value(yy_19591), Value(R3_19592), Value(0.0), Value(G.TAU32_1533)}; invoke(t36737, NM(158), SITE(23467), t36738, uint32_t(5)); }); });
(void)({ Value t36742 = c2_17911->v; ({ const Value t36741 = ({ const Value t36739[] = {({ const Value t36740[] = {get(L3_17968->v, NM(63), SITE(23468)), G.WHITE8_1544, Value((0.82 * num(a2_19588)))}; call(G.mixc_1469, undefined, t36740, uint32_t(3)); })}; call(G.css_1468, undefined, t36739, uint32_t(1)); }); set(t36742, NM(49), t36741, SITE(23469)); t36741; }); });
(void)({ const Value t36743 = c2_17911->v; invoke(t36743, NM(143), SITE(23470), nullptr, uint32_t(0)); });
if (truthy(get(i_19557, NM(150), SITE(23471)))) {
{
(void)({ Value t36747 = c2_17911->v; ({ const Value t36746 = ({ const Value t36744[] = {({ const Value t36745[] = {get(L3_17968->v, NM(63), SITE(23472)), listed({Value(214.0), Value(48.0), Value(42.0)}), a2_19588}; call(G.mixc_1469, undefined, t36745, uint32_t(3)); })}; call(G.css_1468, undefined, t36744, uint32_t(1)); }); set(t36747, NM(140), t36746, SITE(23473)); t36746; }); });
(void)({ const double t36748 = 2.2; set(c2_17911->v, NM(144), Value(t36748), SITE(23474)); t36748; });
(void)({ const Value t36749 = c2_17911->v; invoke(t36749, NM(141), SITE(23475), nullptr, uint32_t(0)); });
(void)({ const Value t36750 = c2_17911->v; ({ const Value t36751[] = {x_19589, Value(yy_19591), Value((R3_19592 - 1.2)), Value(0.0), Value(G.TAU32_1533)}; invoke(t36750, NM(158), SITE(23476), t36751, uint32_t(5)); }); });
(void)({ const Value t36752 = c2_17911->v; invoke(t36752, NM(145), SITE(23477), nullptr, uint32_t(0)); });
(void)({ Value t36753 = (equal(get(st4_17914, NM(845), SITE(23480)), TX(650)) ? Value((Jround(((num(get(i_19557, NM(150), SITE(23478))) / 1.609) / 5.0)) * 5.0)) : get(i_19557, NM(150), SITE(23479))); f2110(t36753, x_19589, Value((yy_19591 + 3.8)), TX(1818), (less(get(i_19557, NM(150), SITE(23481)), Value(99.0), 1) ? 10.0 : 11.5), 700.0, c2_17911); });
}
} else {
{
(void)({ const Value t36754 = TX(325); set(c2_17911->v, NM(140), t36754, SITE(23482)); t36754; });
(void)({ const double t36755 = 1.0; set(c2_17911->v, NM(144), Value(t36755), SITE(23483)); t36755; });
(void)({ const Value t36756 = c2_17911->v; invoke(t36756, NM(141), SITE(23484), nullptr, uint32_t(0)); });
for (Walk t36757(listed({Value((-3.4)), Value((-1.7)), Value(0.0), Value(1.7), Value(3.4)})); t36757.next();) { Value q2_19593 = t36757.now();
{
(void)({ const Value t36758 = c2_17911->v; ({ const Value t36759[] = {add(Value((num(x_19589) - 5.0)), q2_19593), Value(((yy_19591 + 5.0) + (num(q2_19593) * 0.5)))}; invoke(t36758, NM(148), SITE(23485), t36759, uint32_t(2)); }); });
(void)({ const Value t36760 = c2_17911->v; ({ const Value t36761[] = {add(add(x_19589, Value(5.0)), q2_19593), Value(((yy_19591 - 5.0) + (num(q2_19593) * 0.5)))}; invoke(t36760, NM(147), SITE(23486), t36761, uint32_t(2)); }); });
}
}
(void)({ const Value t36762 = c2_17911->v; invoke(t36762, NM(145), SITE(23487), nullptr, uint32_t(0)); });
}
}
(void)({ const double t36763 = 1.0; set(c2_17911->v, NM(163), Value(t36763), SITE(23488)); t36763; });
}
}

if (equal(get(i_19557, NM(9), SITE(23489)), TX(168))) {
(void)({ Value t36768 = get(i_19557, NM(64), SITE(23490)); Value t36769 = get(i_19557, NM(18), SITE(23491)); f2112(t36768, t36769, (equal(get(st4_17914, NM(845), SITE(23496)), TX(650)) ? add(({ const Value t36764 = Value(Jround((num(get(i_19557, NM(344), SITE(23492))) * 3.281))); ({ const Value t36765[] = {TX(1821)}; invoke(t36764, NM(1434), SITE(23493), t36765, uint32_t(1)); }); }), TX(1822)) : add(({ const Value t36766 = get(i_19557, NM(344), SITE(23494)); ({ const Value t36767[] = {TX(1821)}; invoke(t36766, NM(1434), SITE(23495), t36767, uint32_t(1)); }); }), TX(1742))), undefined, undefined, c2_17911, board9_18142, z_19560, US2_19559, L3_17968, PX_17947, box10_17912, right_17946, carX_17942, s2_17934, f3_17932, dz_17924, hot4_19558, PY_17948, world_17913, smear_18009, line8_18004, yh_17944, H0_17941); });
}
if (equal(get(i_19557, NM(9), SITE(23497)), TX(40))) {
{
Value id_19604 = get(get(world_17913, NM(63), SITE(23498)), NM(1), SITE(23499));
(void)({ Value t36770 = get(i_19557, NM(64), SITE(23500)); Value t36771 = get(i_19557, NM(18), SITE(23501)); Value t36772 = (equal(id_19604, TX(12)) ? listed({Value(240.0), Value(200.0), Value(40.0)}) : (equal(id_19604, TX(19)) ? listed({Value(28.0), Value(66.0), Value(130.0)}) : null)); f2112(t36770, t36771, null, t36772, (equal(id_19604, TX(12)) ? listed({Value(22.0), Value(22.0), Value(20.0)}) : null), c2_17911, board9_18142, z_19560, US2_19559, L3_17968, PX_17947, box10_17912, right_17946, carX_17942, s2_17934, f3_17932, dz_17924, hot4_19558, PY_17948, world_17913, smear_18009, line8_18004, yh_17944, H0_17941); });
}
}
if (equal(get(i_19557, NM(9), SITE(23502)), TX(166))) {
(void)({ Value t36777 = get(i_19557, NM(64), SITE(23503)); Value t36778 = add(TX(1823), get(i_19557, NM(97), SITE(23504))); f2112(t36777, t36778, (equal(get(st4_17914, NM(845), SITE(23509)), TX(650)) ? add(({ const Value t36773 = Value(Jround((num(get(i_19557, NM(344), SITE(23505))) * 3.281))); ({ const Value t36774[] = {TX(1821)}; invoke(t36773, NM(1434), SITE(23506), t36774, uint32_t(1)); }); }), TX(1822)) : add(({ const Value t36775 = get(i_19557, NM(344), SITE(23507)); ({ const Value t36776[] = {TX(1821)}; invoke(t36775, NM(1434), SITE(23508), t36776, uint32_t(1)); }); }), TX(1742))), undefined, undefined, c2_17911, board9_18142, z_19560, US2_19559, L3_17968, PX_17947, box10_17912, right_17946, carX_17942, s2_17934, f3_17932, dz_17924, hot4_19558, PY_17948, world_17913, smear_18009, line8_18004, yh_17944, H0_17941); });
}
if (equal(get(i_19557, NM(9), SITE(23510)), TX(44))) {
(void)({ double t36779 = (num(get(i_19557, NM(64), SITE(23511))) - 45.0); f2112(Value(t36779), get(i_19557, NM(18), SITE(23512)), undefined, undefined, undefined, c2_17911, board9_18142, z_19560, US2_19559, L3_17968, PX_17947, box10_17912, right_17946, carX_17942, s2_17934, f3_17932, dz_17924, hot4_19558, PY_17948, world_17913, smear_18009, line8_18004, yh_17944, H0_17941); });
}
if (equal(get(i_19557, NM(9), SITE(23513)), TX(45))) {
(void)({ double t36784 = (num(get(i_19557, NM(64), SITE(23514))) - 130.0); Value t36785 = get(i_19557, NM(18), SITE(23515)); f2112(Value(t36784), t36785, (equal(get(st4_17914, NM(845), SITE(23522)), TX(650)) ? add(({ const Value t36780 = Value((num(get(i_19557, NM(11), SITE(23516))) / 1609.0)); ({ const Value t36781[] = {Value(1.0)}; invoke(t36780, NM(157), SITE(23517), t36781, uint32_t(1)); }); }), TX(1816)) : (less(get(i_19557, NM(11), SITE(23521)), Value(950.0), 1) ? add(({ const Value t36782 = Value((num(get(i_19557, NM(11), SITE(23518))) / 1000.0)); ({ const Value t36783[] = {Value(1.0)}; invoke(t36782, NM(157), SITE(23519), t36783, uint32_t(1)); }); }), TX(1817)) : add(Value((Jround((num(get(i_19557, NM(11), SITE(23520))) / 10.0)) * 10.0)), TX(1742)))), undefined, undefined, c2_17911, board9_18142, z_19560, US2_19559, L3_17968, PX_17947, box10_17912, right_17946, carX_17942, s2_17934, f3_17932, dz_17924, hot4_19558, PY_17948, world_17913, smear_18009, line8_18004, yh_17944, H0_17941); });
}
if (equal(get(i_19557, NM(9), SITE(23523)), TX(18))) {
for (Walk t36786(listed({Value(1000.0), Value(300.0)})); t36786.next();) { Value e_19605 = t36786.now();
{
double X_19606 = (({ Value t36787 = get(i_19557, NM(64), SITE(23524)); (num(t36787) - num(get(G.STOP_554, NM(80), SITE(23525)))); }) - num(e_19605));
if (!f2108(Value(X_19606), 90.0, PX_17947, z_19560, box10_17912, right_17946, carX_17942, s2_17934, f3_17932, dz_17924)) {
continue;
}
Value q2_19607 = f2109(Value(X_19606), L3_17968, hot4_19558); Value t_19608 = (equal(e_19605, Value(1000.0)) ? (equal(get(st4_17914, NM(845), SITE(23526)), TX(650)) ? TX(1824) : TX(1825)) : (equal(get(st4_17914, NM(845), SITE(23527)), TX(650)) ? TX(1826) : TX(1827))); const Value t36792 = listOf(({ Value t36791 = ({ const Value t36788[] = {({ const Value t36789[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), q2_19607}; call(G.mixc_1469, undefined, t36789, uint32_t(3)); })}; call(G.css_1468, undefined, t36788, uint32_t(1)); }); f2105(Value(X_19606), z_19560, Value(1.6), Value((US2_19559 ? 66.0 : 56.0)), Value((US2_19559 ? 26.0 : 17.0)), t36791, ({ const Value t36790[] = {G.WHITE8_1544, Value((0.7 * num(q2_19607)))}; call(G.css_1468, undefined, t36790, uint32_t(2)); }), f3_17932, dz_17924, PX_17947, PY_17948, world_17913, smear_18009, line8_18004, c2_17911, carX_17942, s2_17934, yh_17944, H0_17941); })); Value x_19609 = element(t36792, 0.0); Value y_19610 = element(t36792, 1.0);
if (US2_19559) {
{
(void)({ double t36794 = (num(y_19610) - 1.0); f2110(TX(1828), x_19609, Value(t36794), ({ const Value t36793[] = {G.WHITE8_1544, q2_19607}; call(G.css_1468, undefined, t36793, uint32_t(2)); }), 10.5, MISSING, c2_17911); });
(void)({ Value t36796 = add(y_19610, Value(9.5)); f2110(t_19608, x_19609, t36796, ({ const Value t36795[] = {G.WHITE8_1544, q2_19607}; call(G.css_1468, undefined, t36795, uint32_t(2)); }), 9.5, MISSING, c2_17911); });
}
} else {
{
(void)({ double t36798 = (num(x_19609) - 20.0); Value t36799 = add(y_19610, Value(4.8)); f2110(TX(1431), Value(t36798), t36799, ({ const Value t36797[] = {G.WHITE8_1544, q2_19607}; call(G.css_1468, undefined, t36797, uint32_t(2)); }), 13.0, 700.0, c2_17911); });
(void)f2113((num(x_19609) - 6.0), y_19610, q2_19607, c2_17911);
(void)({ Value t36801 = add(x_19609, Value(14.0)); Value t36802 = add(y_19610, Value(4.0)); f2110(t_19608, t36801, t36802, ({ const Value t36800[] = {G.WHITE8_1544, q2_19607}; call(G.css_1468, undefined, t36800, uint32_t(2)); }), 10.0, MISSING, c2_17911); });
}
}
(void)({ const double t36803 = 1.0; set(c2_17911->v, NM(163), Value(t36803), SITE(23528)); t36803; });
}
}
}
if ((((equal(get(i_19557, NM(9), SITE(23529)), TX(18)) || equal(get(i_19557, NM(9), SITE(23530)), TX(169))) && f2108(Value((num(get(i_19557, NM(64), SITE(23531))) - 20.0)), MISSING, PX_17947, z_19560, box10_17912, right_17946, carX_17942, s2_17934, f3_17932, dz_17924)) && !truthy(get(element(RG_17925->v, get(({ const Value t36804 = world_17913; ({ const Value t36805[] = {get(i_19557, NM(64), SITE(23532))}; invoke(t36804, NM(66), SITE(23533), t36805, uint32_t(1)); }); }), NM(68), SITE(23534))), NM(109), SITE(23535))))) {
{
bool wide4_19611 = (US2_19559 && equal(get(i_19557, NM(9), SITE(23536)), TX(18))); const Value t36811 = listOf(({ double t36809 = (num(get(i_19557, NM(64), SITE(23537))) - 20.0); Value t36810 = ({ const Value t36806[] = {({ const Value t36807[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), f2109(get(i_19557, NM(64), SITE(23538)), L3_17968, hot4_19558)}; call(G.mixc_1469, undefined, t36807, uint32_t(3)); })}; call(G.css_1468, undefined, t36806, uint32_t(1)); }); f2105(Value(t36809), z_19560, Value(1.5), Value((wide4_19611 ? 54.0 : 15.0)), Value(15.0), t36810, ({ const Value t36808[] = {G.WHITE8_1544, Value(0.7)}; call(G.css_1468, undefined, t36808, uint32_t(2)); }), f3_17932, dz_17924, PX_17947, PY_17948, world_17913, smear_18009, line8_18004, c2_17911, carX_17942, s2_17934, yh_17944, H0_17941); })); Value x_19612 = element(t36811, 0.0); Value y_19613 = element(t36811, 1.0);
if (equal(get(i_19557, NM(9), SITE(23539)), TX(18))) {
(void)({ Value t36813 = add(y_19613, Value((wide4_19611 ? 3.8 : 4.6))); f2110((wide4_19611 ? TX(1828) : TX(1431)), x_19612, t36813, ({ const Value t36812[] = {G.WHITE8_1544, Value(0.95)}; call(G.css_1468, undefined, t36812, uint32_t(2)); }), (wide4_19611 ? 10.5 : 13.0), MISSING, c2_17911); });
} else {
{
(void)({ Value t36816 = c2_17911->v; ({ const Value t36815 = ({ const Value t36814[] = {G.WHITE8_1544, Value(0.95)}; call(G.css_1468, undefined, t36814, uint32_t(2)); }); set(t36816, NM(140), t36815, SITE(23540)); t36815; }); });
(void)({ const double t36817 = 1.1; set(c2_17911->v, NM(144), Value(t36817), SITE(23541)); t36817; });
(void)({ const Value t36818 = c2_17911->v; invoke(t36818, NM(141), SITE(23542), nullptr, uint32_t(0)); });
(void)({ const Value t36819 = c2_17911->v; ({ const Value t36820[] = {Value((num(x_19612) - 5.0)), add(y_19613, Value(3.5))}; invoke(t36819, NM(148), SITE(23543), t36820, uint32_t(2)); }); });
(void)({ const Value t36821 = c2_17911->v; ({ const Value t36822[] = {Value((num(x_19612) - 1.5)), Value((num(y_19613) - 2.5))}; invoke(t36821, NM(147), SITE(23544), t36822, uint32_t(2)); }); });
(void)({ const Value t36823 = c2_17911->v; ({ const Value t36824[] = {add(x_19612, Value(1.0)), add(y_19613, Value(1.0))}; invoke(t36823, NM(147), SITE(23545), t36824, uint32_t(2)); }); });
(void)({ const Value t36825 = c2_17911->v; ({ const Value t36826[] = {add(x_19612, Value(2.8)), Value((num(y_19613) - 1.0))}; invoke(t36825, NM(147), SITE(23546), t36826, uint32_t(2)); }); });
(void)({ const Value t36827 = c2_17911->v; ({ const Value t36828[] = {add(x_19612, Value(5.4)), add(y_19613, Value(3.5))}; invoke(t36827, NM(147), SITE(23547), t36828, uint32_t(2)); }); });
(void)({ const Value t36829 = c2_17911->v; invoke(t36829, NM(145), SITE(23548), nullptr, uint32_t(0)); });
}
}
(void)({ const double t36830 = 1.0; set(c2_17911->v, NM(163), Value(t36830), SITE(23549)); t36830; });
}
}
return undefined;
}
Value w2107(const Call& c) { (void)c; const Value world_17913 = c.fn->held_()[0]; Box* f3_17932 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_17924 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_17947 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_17912 = c.fn->held_()[4]; Box* right_17946 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* L3_17968 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* c2_17911 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* near13_18051 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* board9_18142 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value st4_17914 = c.fn->held_()[10]; Box* PY_17948 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* line8_18004 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* pale2_18003 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* smear_18009 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* RG_17925 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* land_17929 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_17942 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_17934 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_17944 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_17941 = reinterpret_cast<Box*>(c.fn->held_()[20].b); return Value(f2107(c[0], c[1], world_17913, f3_17932, dz_17924, PX_17947, box10_17912, right_17946, L3_17968, c2_17911, near13_18051, board9_18142, st4_17914, PY_17948, line8_18004, pale2_18003, smear_18009, RG_17925, land_17929, carX_17942, s2_17934, yh_17944, H0_17941)); }
// function 51996
Value w2156(const Call& c) { Globals& G = *now_; (void)c;     Value d_19953 = c[0]; 
return Value((num(d_19953) - ({ double t37739 = G.TAU32_1533; (t37739 * Jround((num(d_19953) / G.TAU32_1533))); })));
}
// function 52684
Value w2227(const Call& c) { (void)c;   const Value R3_20181 = c.fn->held_()[0]; Box* land_17929 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_20175 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_17932 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double i0_20178 = num(c.fn->held_()[4]);  Value k2_20208 = c[0]; 
return ({ Value t38096 = get(R3_20181, NM(439), SITE(24306)); element(t38096, ({ const Value t38094 = land_17929->v; ({ const Value t38095[] = {n3_20175->v, f3_17932->v, add(Value(i0_20178), k2_20208)}; invoke(t38094, NM(1364), SITE(24307), t38095, uint32_t(3)); }); })); });
}
// low9 54561
Value f2241(Value i_20289, Value V3_18047, Value N__18049, Value A3_18048, Box* PX_17947, Box* X02_18043, double dX_18042, Box* PY_17948, Value P14_18046, Box* carX_17942, Box* s2_17934, Box* f3_17932, Box* dz_17924, Box* yh_17944, Box* H0_17941) { 
Value z_20290 = (less(element(V3_18047, i_20289), Value(1.0), 1) ? element(N__18049, i_20289) : Value((num(element(A3_18048, i_20289)) - 1.0)));
return listed({f2154(add(X02_18043->v, Value((num(i_20289) * dX_18042))), z_20290, carX_17942, s2_17934, f3_17932, dz_17924), Value(f2155(Value(({ Value t38128 = element(P14_18046, i_20289); (num(t38128) - num((less(element(V3_18047, i_20289), Value(1.0), 1) ? element(V3_18047, i_20289) : Value(0.0)))); })), z_20290, yh_17944, H0_17941, f3_17932, dz_17924))});
}
// function 54573
Value w2243(const Call& c) { (void)c;   Box* c2_17911 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_18043 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_18042 = num(c.fn->held_()[2]); const Value A3_18048 = c.fn->held_()[3]; Box* seaNow_18033 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_17913 = c.fn->held_()[5]; Box* PX_17947 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_17948 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value P14_18046 = c.fn->held_()[8]; const Value V3_18047 = c.fn->held_()[9]; Box* carX_17942 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* s2_17934 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* f3_17932 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* dz_17924 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* yh_17944 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* H0_17941 = reinterpret_cast<Box*>(c.fn->held_()[15].b);  Value i_20294 = c[0]; Value k2_20295 = c[1]; 
return ({ const Value t38132 = c2_17911->v; const Value t38133 = element(t38132, (truthy(k2_20295) ? TX(89) : TX(90))); ({ Arr* t38134 = array(1); spread(t38134, f2240(i_20294, X02_18043, dX_18042, A3_18048, seaNow_18033, world_17913, PX_17947, PY_17948, P14_18046, V3_18047, carX_17942, s2_17934, f3_17932, dz_17924, yh_17944, H0_17941)); const Value t38134r = call(t38133, t38132, t38134->a, uint32_t(t38134->n)); keep(t38134); t38134r; }); });
}
// function 57070
Value w2292(const Call& c) { (void)c;   const Value K_20567 = c.fn->held_()[0]; const Value R3_20573 = c.fn->held_()[1]; const double d_20584 = num(c.fn->held_()[2]);  Value z_20585 = c[0]; 
return listed({({ const Value t38740 = K_20567; ({ const Value t38741[] = {({ Value t38746 = ({ const Value t38742 = R3_20573; ({ const Value t38743[] = {z_20585}; invoke(t38742, NM(90), SITE(24820), t38743, uint32_t(1)); }); }); add(t38746, Value(((d_20584 * num(({ const Value t38744 = R3_20573; ({ const Value t38745[] = {z_20585}; invoke(t38744, NM(30), SITE(24821), t38745, uint32_t(1)); }); }))) / 2.0))); }), z_20585}; invoke(t38740, NM(268), SITE(24822), t38741, uint32_t(2)); }); }), ({ const Value t38747 = K_20567; ({ const Value t38748[] = {({ const Value t38749 = get(K_20567, NM(63), SITE(24823)); ({ const Value t38750[] = {({ Value t38755 = ({ const Value t38751 = R3_20573; ({ const Value t38752[] = {z_20585}; invoke(t38751, NM(90), SITE(24824), t38752, uint32_t(1)); }); }); add(t38755, Value(((d_20584 * num(({ const Value t38753 = R3_20573; ({ const Value t38754[] = {z_20585}; invoke(t38753, NM(30), SITE(24825), t38754, uint32_t(1)); }); }))) / 2.0))); }), z_20585}; invoke(t38749, NM(6), SITE(24826), t38750, uint32_t(2)); }); }), z_20585}; invoke(t38747, NM(269), SITE(24827), t38748, uint32_t(2)); }); })});
}
// lit 57599
Value w2314(const Call& c) { Globals& G = *now_; (void)c;   const Value K_20676 = c.fn->held_()[0];   
return ({ const Value t38964 = K_20676; ({ const Value t38965[] = {G.WARM3_276, Value(0.0)}; invoke(t38964, NM(198), SITE(24970), t38965, uint32_t(2)); }); });
}
// path4 59321
Value f2350(double up6_20954, Box* pen__20950, Value N8_20919, Value i0_20918, Value dx_20921, Value c2_20926, Value x02_20920, Value SP_20922, Value Y_20923, double m3_20948, Value K_20915) { 
(void)(pen__20950->v = Value(false));
{ double i_20955 = 0.0;
for (; less(Value(i_20955), N8_20919, 0); (i_20955 = (i_20955 + 1.0))) {
{
if (!f2348((num(add(i0_20918, Value(i_20955))) * num(dx_20921)), K_20915)) {
{
(void)(pen__20950->v = Value(false));
continue;
}
}
(void)({ const Value t39436 = c2_20926; const Value t39437 = element(t39436, (truthy(pen__20950->v) ? TX(89) : TX(90))); ({ const Value t39438[] = {add(x02_20920, Value((i_20955 * num(SP_20922)))), Value((num(element(Y_20923, i_20955)) - (up6_20954 * m3_20948)))}; call(t39437, t39436, t39438, uint32_t(2)); }); });
(void)(pen__20950->v = Value(true));
}
} }
return undefined;
}
// woman 66984
Value f2535(Value K_22242, Value X_22243, Value z_22244, Value i_22245, Value o_22246) { Globals& G = *now_; if (missing(o_22246)) o_22246 = Value(object()); 
Value lk_22247 = ({ const Value t42185 = K_22242; ({ const Value t42186[] = {i_22245}; invoke(t42185, NM(330), SITE(26918), t42186, uint32_t(1)); }); }); Value cl_22248 = ({ const Value t42187[] = {K_22242, i_22245}; call(G.shirtOf_2003, undefined, t42187, uint32_t(2)); }); Value P14_22249 = ({ const Value t42188[] = {K_22242, X_22243, z_22244, get(K_22242, NM(205), SITE(26919)), ({ const Value t42189 = get(o_22246, NM(96), SITE(26920)); truthy(t42189) ? t42189 : Value(1.0); })}; call(G.spot_1993, undefined, t42188, uint32_t(5)); }); Value walk4_22250 = get(o_22246, NM(93), SITE(26921)); double s2_22251 = (equal(walk4_22250, ({ 0.0; undefined; })) ? 0.0 : (std::sin(num(walk4_22250)) * 0.07));
(void)({ const Value t42190 = K_22242; ({ const Value t42191[] = {X_22243, z_22244, ({ Obj* t42192 = object(6); copyInto(t42192, lk_22247); t42192->put(NM(112), cl_22248); t42192->put(NM(113), cl_22248); t42192->put(NM(125), Value(1.0)); t42192->put(NM(126), ({ Value t42194 = G.CLOTH3_2001; element(t42194, double(i32((num(({ const Value t42193[] = {i_22245, Value(502.0)}; call(G.hash_29, undefined, t42193, uint32_t(2)); })) * 8.0)) | i32(0.0))); })); copyInto(t42192, o_22246); Value{t42192}; })}; invoke(t42190, NM(107), SITE(26922), t42191, uint32_t(3)); }); });
Value mat5_22252 = get(K_22242, NM(183), SITE(26923));
(void)({ mat5_22252; undefined; });
Value rgb8_22253 = ({ const Value t42195 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t42196[] = {Value(function(w2536, "", 1, {cl_22248}, 2))}; invoke(t42195, NM(41), SITE(26924), t42196, uint32_t(1)); }); }); Value col_22254 = ({ const Value t42197 = K_22242; ({ const Value t42198[] = {({ const Value t42199 = K_22242; ({ const Value t42200[] = {({ const Value t42201 = K_22242; ({ const Value t42202[] = {z_22244, ({ const Value t42203 = get(K_22242, NM(154), SITE(26925)); ({ const Value t42204[] = {rgb8_22253}; invoke(t42203, NM(237), SITE(26926), t42204, uint32_t(1)); }); })}; invoke(t42201, NM(256), SITE(26927), t42202, uint32_t(2)); }); }), get(get(K_22242, NM(154), SITE(26928)), NM(63), SITE(26929)), Value((0.35 * num(get(get(K_22242, NM(154), SITE(26930)), NM(189), SITE(26931)))))}; invoke(t42199, NM(199), SITE(26932), t42200, uint32_t(3)); }); })}; invoke(t42197, NM(198), SITE(26933), t42198, uint32_t(1)); }); });
(void)({ const Value t42205 = P14_22249; ({ const Value t42206[] = {listed({listed({Value((-0.16)), Value(0.98)}), listed({Value(((-0.25) - s2_22251)), Value(0.16)}), listed({Value((0.24 + s2_22251)), Value(0.16)}), listed({Value(0.17), Value(0.98)})}), col_22254}; invoke(t42205, NM(211), SITE(26934), t42206, uint32_t(2)); }); });
(void)({ const Value t42207 = P14_22249; ({ const Value t42208[] = {listed({listed({listed({Value((-0.23)), Value(0.42)}), listed({Value(0.23), Value(0.42)})})}), ({ const Value t42209 = K_22242; ({ const Value t42210[] = {G.WHITE10_1987, Value(0.35)}; invoke(t42209, NM(198), SITE(26935), t42210, uint32_t(2)); }); }), Value(0.8)}; invoke(t42207, NM(213), SITE(26936), t42208, uint32_t(3)); }); });
return P14_22249;
}
// tint4 67006
Value f2538(Value q2_22266, Value K_22256) { 
return ({ const Value t42223 = K_22256; ({ const Value t42224[] = {({ const Value t42225 = K_22256; ({ const Value t42226[] = {({ const Value t42227 = get(K_22256, NM(154), SITE(26944)); ({ const Value t42228[] = {({ const Value t42229 = K_22256; ({ const Value t42230[] = {q2_22266}; invoke(t42229, NM(1453), SITE(26945), t42230, uint32_t(1)); }); })}; invoke(t42227, NM(237), SITE(26946), t42228, uint32_t(1)); }); }), get(get(K_22256, NM(154), SITE(26947)), NM(63), SITE(26948)), Value(0.15)}; invoke(t42225, NM(199), SITE(26949), t42226, uint32_t(3)); }); })}; invoke(t42223, NM(198), SITE(26950), t42224, uint32_t(1)); }); });
}
Value w2538(const Call& c) { (void)c; const Value K_22256 = c.fn->held_()[0]; return Value(f2538(c[0], K_22256)); }
// function 68926
Value w2594(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_22662 = c.fn->held_()[0]; const double out9_22664 = num(c.fn->held_()[1]); const Value P14_22659 = c.fn->held_()[2]; const Value K_22651 = c.fn->held_()[3]; const double m3_22656 = num(c.fn->held_()[4]);  Value x_22685 = c[0]; Value b_22686 = c[1]; Value t43120 = c[2]; if (t43120.undef()) t43120 = Value(2.6); Value R3_22687 = t43120; Value t43121 = c[3]; if (t43121.undef()) t43121 = G.WARM10_2038; Value col_22688 = t43121; 
if (less(get(L3_22662, NM(189), SITE(27524)), Value(0.03), 0)) {
return undefined;
}
double v_22689 = (num(get(L3_22662, NM(189), SITE(27525))) * (0.35 + (0.65 * out9_22664)));
(void)({ const Value t43122 = P14_22659; ({ const Value t43123[] = {x_22685, b_22686, Value(0.1), ({ const Value t43124 = K_22651; ({ const Value t43125[] = {col_22688, Value((0.95 * v_22689))}; invoke(t43124, NM(198), SITE(27526), t43125, uint32_t(2)); }); }), Value(false)}; invoke(t43122, NM(215), SITE(27527), t43123, uint32_t(5)); }); });
(void)({ const Value t43126[] = {K_22651, ({ const Value t43127 = P14_22659; ({ const Value t43128[] = {x_22685}; invoke(t43127, NM(90), SITE(27528), t43128, uint32_t(1)); }); }), ({ const Value t43129 = P14_22659; ({ const Value t43130[] = {b_22686}; invoke(t43129, NM(207), SITE(27529), t43130, uint32_t(1)); }); }), Value((num(R3_22687) * m3_22656)), col_22688, Value((0.34 * v_22689))}; call(G.glow_1732, undefined, t43126, uint32_t(6)); });
return undefined;
}
// out9 78334
bool f2818(double X_24657, Value gone2_24652, double G15_24646) { 
return (std::fabs((X_24657 - num(gone2_24652))) < (G15_24646 * 1.2));
}
// garage3 80776
Value f2886(double h4_25309, Value q2_25310, Value P14_25297, double w_25306, Value mat5_25299, Value K_25296, Value L3_25303, Value i_25300) { Globals& G = *now_; 
(void)({ const Value t48678 = P14_25297; ({ const Value t48679[] = {Value(0.0), Value(0.0), Value(w_25306), Value(h4_25309), ({ const Value t48680[] = {q2_25310}; call(mat5_25299, undefined, t48680, uint32_t(1)); })}; invoke(t48678, NM(212), SITE(30654), t48679, uint32_t(5)); }); });
{ double y_25311 = 4.2;
for (; (y_25311 < (h4_25309 - 1.0)); (void)(y_25311 = (y_25311 + 2.9))) {
(void)({ const Value t48682 = P14_25297; ({ const Value t48683[] = {Value(0.5), Value(y_25311), Value((w_25306 - 1.0)), Value(1.3), ({ const Value t48684 = K_25296; ({ const Value t48685[] = {({ const Value t48686 = K_25296; ({ const Value t48687[] = {({ const Value t48688 = L3_25303; ({ const Value t48689[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t48688, NM(237), SITE(30655), t48689, uint32_t(1)); }); }), listed({Value(216.0), Value(226.0), Value(236.0)}), Value((0.35 * num(get(L3_25303, NM(189), SITE(30656)))))}; invoke(t48686, NM(199), SITE(30657), t48687, uint32_t(3)); }); })}; invoke(t48684, NM(198), SITE(30658), t48685, uint32_t(1)); }); }), Value(false)}; invoke(t48682, NM(212), SITE(30659), t48683, uint32_t(6)); }); });
} }
(void)({ const Value t48690 = P14_25297; ({ const Value t48691[] = {Value(1.0), Value(0.1), Value((w_25306 - 2.0)), Value(3.0), ({ const Value t48692[] = {K_25296, Value(0.3)}; call(G.glass_2388, undefined, t48692, uint32_t(2)); })}; invoke(t48690, NM(212), SITE(30660), t48691, uint32_t(5)); }); });
(void)({ double t48695 = (num(i_25300) * 3.0); f229(K_25296, P14_25297, Value(1.0), 0.1, (w_25306 - 2.0), 3.0, Value(t48695), ({ const Value t48693 = L3_25303; ({ const Value t48694[] = {Value(0.3), Value(0.7)}; invoke(t48693, NM(239), SITE(30661), t48694, uint32_t(2)); }); })); });
(void)({ const Value t48696 = P14_25297; ({ const Value t48697[] = {Value((w_25306 * 0.4)), Value(0.0), Value((w_25306 * 0.2)), Value(3.6), ({ const Value t48698[] = {listed({Value(236.0), Value(232.0), Value(222.0)})}; call(mat5_25299, undefined, t48698, uint32_t(1)); })}; invoke(t48696, NM(212), SITE(30662), t48697, uint32_t(5)); }); });
return undefined;
}
// lanterns 85498
Value f2955(Value K_25873, Value Q_25874, double z_25875) { Globals& G = *now_; 
const Value t50019 = K_25873; needObject(t50019); Value c2_25876 = get(t50019, NM(110), SITE(31454)); double G__25877 = 11.0; double q2_25878 = ({ Value t50020 = add(Value(z_25875), get(K_25873, NM(257), SITE(31455))); (num(t50020) / num(get(K_25873, NM(166), SITE(31456)))); }); double x02_25879 = ({ Value t50024 = get(K_25873, NM(64), SITE(31457)); (num(t50024) - (({ Value t50023 = ({ const Value t50021 = K_25873; ({ const Value t50022[] = {get(K_25873, NM(64), SITE(31458)), Value(z_25875)}; invoke(t50021, NM(268), SITE(31459), t50022, uint32_t(2)); }); }); (num(t50023) - num(get(get(K_25873, NM(212), SITE(31460)), NM(0), SITE(31461)))); }) * q2_25878)); }); Value x12_25880 = ({ Value t50028 = get(K_25873, NM(64), SITE(31462)); add(t50028, Value((({ Value t50027 = get(K_25873, NM(272), SITE(31463)); (num(t50027) - num(({ const Value t50025 = K_25873; ({ const Value t50026[] = {get(K_25873, NM(64), SITE(31464)), Value(z_25875)}; invoke(t50025, NM(268), SITE(31465), t50026, uint32_t(2)); }); }))); }) * q2_25878))); }); double m3_25881 = (1.0 / q2_25878); Value C5_25882 = listed({G.WARM17_2520, G.ROSE_2522, G.AMBER_2524, G.TEAL_2523, G.WARM17_2520});
{ double i_25883 = std::floor((x02_25879 / G__25877));
for (; ({ double t50030 = i_25883; (t50030 <= std::ceil((num(x12_25880) / G__25877))); }); (i_25883 = (i_25883 + 1.0))) {
{
double a2_25884 = (i_25883 * G__25877); double b_25885 = (a2_25884 + G__25877);
if ((less(Value(a2_25884), add(({ const Value t50031 = Q_25874; ({ const Value t50032[] = {Value(z_25875)}; invoke(t50031, NM(75), SITE(31466), t50032, uint32_t(1)); }); }), Value(14.0)), 0) || (b_25885 > (num(({ const Value t50033 = Q_25874; ({ const Value t50034[] = {Value(z_25875)}; invoke(t50033, NM(76), SITE(31467), t50034, uint32_t(1)); }); })) - 14.0)))) {
continue;
}
Value g_25886 = add(({ const Value t50035 = Q_25874; ({ const Value t50036[] = {Value(a2_25884)}; invoke(t50035, NM(342), SITE(31468), t50036, uint32_t(1)); }); }), Value(0.3)); Value y_25887 = ({ const Value t50037 = K_25873; ({ const Value t50038[] = {add(g_25886, Value(5.2)), Value(z_25875)}; invoke(t50037, NM(269), SITE(31469), t50038, uint32_t(2)); }); }); Value xa_25888 = ({ const Value t50039 = K_25873; ({ const Value t50040[] = {Value(a2_25884), Value(z_25875)}; invoke(t50039, NM(268), SITE(31470), t50040, uint32_t(2)); }); }); Value xb_25889 = ({ const Value t50041 = K_25873; ({ const Value t50042[] = {Value(b_25885), Value(z_25875)}; invoke(t50041, NM(268), SITE(31471), t50042, uint32_t(2)); }); });
(void)({ const Value t50047 = ({ const Value t50043 = K_25873; ({ const Value t50044[] = {({ const Value t50045 = get(K_25873, NM(154), SITE(31472)); ({ const Value t50046[] = {listed({Value(90.0), Value(84.0), Value(78.0)})}; invoke(t50045, NM(237), SITE(31473), t50046, uint32_t(1)); }); }), Value(0.9)}; invoke(t50043, NM(198), SITE(31474), t50044, uint32_t(2)); }); }); set(c2_25876, NM(140), t50047, SITE(31475)); t50047; });
(void)({ const double t50048 = Jmax(1.0, (0.09 * m3_25881)); set(c2_25876, NM(144), Value(t50048), SITE(31476)); t50048; });
(void)({ const Value t50049 = c2_25876; invoke(t50049, NM(141), SITE(31477), nullptr, uint32_t(0)); });
(void)({ const Value t50050 = c2_25876; ({ const Value t50051[] = {xa_25888, ({ const Value t50052 = K_25873; ({ const Value t50053[] = {g_25886, Value(z_25875)}; invoke(t50052, NM(269), SITE(31478), t50053, uint32_t(2)); }); })}; invoke(t50050, NM(148), SITE(31479), t50051, uint32_t(2)); }); });
(void)({ const Value t50054 = c2_25876; ({ const Value t50055[] = {xa_25888, Value((num(y_25887) - (0.1 * m3_25881)))}; invoke(t50054, NM(147), SITE(31480), t50055, uint32_t(2)); }); });
(void)({ const Value t50056 = c2_25876; invoke(t50056, NM(145), SITE(31481), nullptr, uint32_t(0)); });
(void)({ const double t50057 = 0.8; set(c2_25876, NM(144), Value(t50057), SITE(31482)); t50057; });
(void)({ const Value t50058 = c2_25876; invoke(t50058, NM(141), SITE(31483), nullptr, uint32_t(0)); });
(void)({ const Value t50059 = c2_25876; ({ const Value t50060[] = {xa_25888, y_25887}; invoke(t50059, NM(148), SITE(31484), t50060, uint32_t(2)); }); });
(void)({ const Value t50061 = c2_25876; ({ const Value t50062[] = {Value((num(add(xa_25888, xb_25889)) / 2.0)), add(y_25887, Value((2.0 * m3_25881))), xb_25889, y_25887}; invoke(t50061, NM(329), SITE(31485), t50062, uint32_t(4)); }); });
(void)({ const Value t50063 = c2_25876; invoke(t50063, NM(145), SITE(31486), nullptr, uint32_t(0)); });
{ double k_25890 = 1.0;
for (; (k_25890 < 9.0); (k_25890 = (k_25890 + 1.0))) {
{
double u_25891 = (k_25890 / 9.0); Value x_25892 = ({ const Value t50065[] = {xa_25888, xb_25889, Value(u_25891)}; call(G.mix_26, undefined, t50065, uint32_t(3)); }); Value Y_25893 = add(add(y_25887, Value(((((((4.0 * m3_25881) * u_25891) * (1.0 - u_25891)) * 0.5) * 2.0) * 0.5))), Value((0.16 * m3_25881))); Value l_25894 = element(C5_25882, ((Jmod(({ double t50067 = k_25890; (t50067 + (i_25883 * 3.0)); }), 5.0) < 0.0) ? 0.0 : Jmod(std::fabs(({ double t50066 = k_25890; (t50066 + (i_25883 * 3.0)); })), 5.0)));
(void)({ const Value t50074 = ({ const Value t50068 = K_25873; ({ const Value t50069[] = {({ const Value t50070 = K_25873; ({ const Value t50071[] = {({ const Value t50072 = get(K_25873, NM(154), SITE(31487)); ({ const Value t50073[] = {l_25894}; invoke(t50072, NM(237), SITE(31488), t50073, uint32_t(1)); }); }), l_25894, get(get(K_25873, NM(154), SITE(31489)), NM(189), SITE(31490))}; invoke(t50070, NM(199), SITE(31491), t50071, uint32_t(3)); }); })}; invoke(t50068, NM(198), SITE(31492), t50069, uint32_t(1)); }); }); set(c2_25876, NM(49), t50074, SITE(31493)); t50074; });
(void)({ const Value t50075 = c2_25876; invoke(t50075, NM(141), SITE(31494), nullptr, uint32_t(0)); });
(void)({ const Value t50076 = c2_25876; ({ const Value t50077[] = {x_25892, Y_25893, Value(Jmax(1.0, (0.13 * m3_25881))), Value(0.0), Value(G.TAU45_2538)}; invoke(t50076, NM(158), SITE(31495), t50077, uint32_t(5)); }); });
(void)({ const Value t50078 = c2_25876; invoke(t50078, NM(143), SITE(31496), nullptr, uint32_t(0)); });
if (truthy(({ const bool t50079 = less(get(get(K_25873, NM(154), SITE(31497)), NM(189), SITE(31498)), Value(0.1), 1); !t50079 ? Value(t50079) : Value(Jmod(k_25890, 2.0)); }))) {
(void)({ const Value t50080[] = {K_25873, x_25892, Y_25893, Value((1.1 * m3_25881)), l_25894, Value((0.5 * num(get(get(K_25873, NM(154), SITE(31499)), NM(189), SITE(31500)))))}; call(G.glow2_2080, undefined, t50080, uint32_t(6)); });
}
}
} }
}
} }
return undefined;
}
// function 85694
Value w2974(const Call& c) { (void)c;   const Value c2_26014 = c.fn->held_()[0];   
return ({ const Value t50340 = c2_26014; invoke(t50340, NM(143), SITE(31680), nullptr, uint32_t(0)); });
}
// function 86325
Value w3050(const Call& c) { Globals& G = *now_; (void)c;   const Value r_26440 = c.fn->held_()[0]; const Value K_26434 = c.fn->held_()[1]; const Value Q_26435 = c.fn->held_()[2]; const Value U2_26436 = c.fn->held_()[3]; const double X_26441 = num(c.fn->held_()[4]); const Value i_26439 = c.fn->held_()[5];   
return ({ const Value t51357 = (less(({ const Value t51356[] = {Value(0.0)}; call(r_26440, undefined, t51356, uint32_t(1)); }), Value(0.78), 1) ? G.drill_6057 : G.heap4_6058); ({ const Value t51358[] = {K_26434, Q_26435, U2_26436, Value(X_26441), i_26439}; call(t51357, undefined, t51358, uint32_t(5)); }); });
}
// rockAt 86516
Value f3070(double u_26596, Value mixc14_26579, Value day17_26586) { 
return ({ const Value t51843[] = {({ const Value t51844[] = {listed({Value(44.0), Value(42.0), Value(46.0)}), listed({Value(96.0), Value(94.0), Value(98.0)}), Value(u_26596)}; call(mixc14_26579, undefined, t51844, uint32_t(3)); }), listed({Value(20.0), Value(24.0), Value(36.0)}), Value((0.5 * (1.0 - num(day17_26586))))}; call(mixc14_26579, undefined, t51843, uint32_t(3)); });
}
// function 87547
Value w3175(const Call& c) { (void)c;   const double r_27296 = num(c.fn->held_()[0]); const Value li_27298 = c.fn->held_()[1];  Value g_27299 = c[0]; 
return f3168(g_27299, r_27296, li_27298);
}
// at14 89690
Value f3270(double p_28098, Value q2_28099, double x_28088, double u_28094, double v_28095, Value y_28089) { 
return listed({Value(((x_28088 + (p_28098 * u_28094)) - (num(q2_28099) * v_28095))), ({ Value t55145 = add(y_28089, Value((p_28098 * v_28095))); add(t55145, Value((num(q2_28099) * u_28094))); })});
}
// y 91080
double f3295(double h4_28260, Value base9_28242, double u_28239) { 
return (num(base9_28242) - ((h4_28260 / 1000.0) * u_28239));
}
// function 91109
Value w3299(const Call& c) { (void)c;   const Value c2_28227 = c.fn->held_()[0]; const Value x_28238 = c.fn->held_()[1]; const double u_28239 = num(c.fn->held_()[2]); const Value far6_28234 = c.fn->held_()[3]; const Value base9_28242 = c.fn->held_()[4];  Value r_28276 = c[0]; Value i_28277 = c[1]; 
return ({ const Value t55547 = c2_28227; const Value t55548 = element(t55547, (truthy(i_28277) ? TX(89) : TX(90))); ({ const Value t55549[] = {add(x_28238, Value((num(r_28276) * u_28239))), Value((f3295((f3296(r_28276, far6_28234) - 380.0), base9_28242, u_28239) - 0.3))}; call(t55548, t55547, t55549, uint32_t(2)); }); });
}
// slimtower 91788
Value f3357(Value K_28778, double X_28779, double D9_28780) { Globals& G = *now_; if (missing(D9_28780)) D9_28780 = 2500.0; 
const Value t56476 = K_28778; needObject(t56476); Value L3_28781 = get(t56476, NM(154), SITE(35478)); Value mixc14_28782 = get(t56476, NM(199), SITE(35479)); Value css11_28783 = get(t56476, NM(198), SITE(35480)); Value tone3_28784 = get(t56476, NM(256), SITE(35481)); Value c2_28785 = get(t56476, NM(110), SITE(35482)); double m3_28786 = ({ Value t56477 = get(K_28778, NM(166), SITE(35483)); (num(t56477) / num(add(Value(D9_28780), get(K_28778, NM(257), SITE(35484))))); }); Value x_28787 = ({ const Value t56478 = K_28778; ({ const Value t56479[] = {Value(X_28779), Value(D9_28780)}; invoke(t56478, NM(268), SITE(35485), t56479, uint32_t(2)); }); });
if ((less(x_28787, Value((num(get(get(K_28778, NM(212), SITE(35486)), NM(0), SITE(35487))) - (60.0 * m3_28786))), 0) || less(x_28787, add(get(K_28778, NM(272), SITE(35488)), Value((60.0 * m3_28786))), 1))) {
return undefined;
}
Value n3_28788 = ({ const Value t56480[] = {K_28778}; call(G.eve3_2802, undefined, t56480, uint32_t(1)); }); Value P14_28789 = ({ const Value t56481[] = {K_28778, x_28787, ({ const Value t56482 = K_28778; ({ const Value t56483[] = {Value((num(({ const Value t56484 = get(K_28778, NM(101), SITE(35489)); ({ const Value t56485[] = {Value(X_28779)}; invoke(t56484, NM(344), SITE(35490), t56485, uint32_t(1)); }); })) - 4.0)), Value(D9_28780)}; invoke(t56482, NM(269), SITE(35491), t56483, uint32_t(2)); }); }), Value(m3_28786), TX(1434)}; call(G.pen6_2793, undefined, t56481, uint32_t(5)); }); double day17_28790 = double(i32(std::floor(num(({ Value t56486 = get(get(K_28778, NM(101), SITE(35492)), NM(327), SITE(35493)); add(t56486, Value((num(get(get(K_28778, NM(103), SITE(35494)), NM(104), SITE(35495))) / 24.0))); })))) & i32(1.0)); Value col_28791 = (truthy(day17_28790) ? listed({Value(120.0), Value(200.0), Value(255.0)}) : listed({Value(186.0), Value(130.0), Value(240.0)})); Value body3_28792 = ({ const Value t56487[] = {({ const Value t56488[] = {({ const Value t56489[] = {Value(D9_28780), ({ const Value t56490 = L3_28781; ({ const Value t56491[] = {listed({Value(206.0), Value(214.0), Value(220.0)})}; invoke(t56490, NM(237), SITE(35496), t56491, uint32_t(1)); }); })}; call(tone3_28784, undefined, t56489, uint32_t(2)); }), get(L3_28781, NM(63), SITE(35497)), Value((0.34 * (1.0 - num(get(L3_28781, NM(231), SITE(35498))))))}; call(mixc14_28782, undefined, t56488, uint32_t(3)); }), col_28791, Value((0.62 * num(n3_28788)))}; call(mixc14_28782, undefined, t56487, uint32_t(3)); }); Value sx_28794 = get(get(get(K_28778, NM(295), SITE(35499)), NM(230), SITE(35500)), NM(301), SITE(35501)); Value l_28795 = Value(array());
if (less(n3_28788, Value(0.05), 1)) {
(void)({ const Value t56492[] = {K_28778, x_28787, ({ const Value t56493 = P14_28789; ({ const Value t56494[] = {Value(330.0)}; invoke(t56493, NM(207), SITE(35502), t56494, uint32_t(1)); }); }), Value((230.0 * m3_28786)), col_28791, Value((0.26 * num(n3_28788)))}; call(G.glow2_2080, undefined, t56492, uint32_t(6)); });
}
{ double h4_28800 = 0.0;
for (; (h4_28800 <= 497.0); (void)(h4_28800 = (h4_28800 + 41.4))) {
(void)({ const Value t56496 = l_28795; ({ const Value t56497[] = {listed({Value((-num(f3358(h4_28800)))), Value(h4_28800)})}; invoke(t56496, NM(5), SITE(35503), t56497, uint32_t(1)); }); });
} }
{ double h4_28801 = 497.0;
for (; (h4_28801 >= (-1.0)); (void)(h4_28801 = (h4_28801 - 41.4))) {
(void)({ const Value t56499 = l_28795; ({ const Value t56500[] = {listed({f3358(Jmax(0.0, h4_28801)), Value(h4_28801)})}; invoke(t56499, NM(5), SITE(35504), t56500, uint32_t(1)); }); });
} }
Value g_28796 = ({ const Value t56501 = c2_28785; ({ const Value t56502[] = {Value((num(x_28787) - (26.0 * m3_28786))), Value(0.0), add(x_28787, Value((26.0 * m3_28786))), Value(0.0)}; invoke(t56501, NM(233), SITE(35505), t56502, uint32_t(4)); }); }); double s2_28797 = std::sin((num(sx_28794) - (num(({ const Value t56503 = get(K_28778, NM(101), SITE(35506)); ({ const Value t56504[] = {get(K_28778, NM(64), SITE(35507))}; invoke(t56503, NM(390), SITE(35508), t56504, uint32_t(1)); }); })) - (M_PI / 2.0))));
(void)({ const Value t56505 = g_28796; ({ const Value t56506[] = {Value(((s2_28797 > 0.0) ? 1.0 : 0.0)), ({ const Value t56507[] = {({ const Value t56508[] = {body3_28792, G.WHITE23_2782, Value((0.24 * num(get(L3_28781, NM(231), SITE(35509)))))}; call(mixc14_28782, undefined, t56508, uint32_t(3)); })}; call(css11_28783, undefined, t56507, uint32_t(1)); })}; invoke(t56505, NM(234), SITE(35510), t56506, uint32_t(2)); }); });
(void)({ const Value t56509 = g_28796; ({ const Value t56510[] = {Value(((s2_28797 > 0.0) ? 0.0 : 1.0)), ({ const Value t56511[] = {({ const Value t56512[] = {body3_28792, get(L3_28781, NM(63), SITE(35511)), Value(0.34)}; call(mixc14_28782, undefined, t56512, uint32_t(3)); })}; call(css11_28783, undefined, t56511, uint32_t(1)); })}; invoke(t56509, NM(234), SITE(35512), t56510, uint32_t(2)); }); });
(void)({ const Value t56513 = P14_28789; ({ const Value t56514[] = {l_28795, g_28796, Value(false)}; invoke(t56513, NM(211), SITE(35513), t56514, uint32_t(3)); }); });
Value net4_28798 = Value(array());
{ double h4_28802 = 6.0;
for (; (h4_28802 < 490.0); (void)(h4_28802 = (h4_28802 + 24.0))) {
{
Value a2_28803 = f3358(h4_28802); Value b_28804 = f3358((h4_28802 + 24.0));
(void)({ const Value t56516 = net4_28798; ({ const Value t56517[] = {listed({listed({Value((-num(a2_28803))), Value(h4_28802)}), listed({Value((num(a2_28803) * 0.1)), Value((h4_28802 + 24.0))})}), listed({listed({Value(((-num(a2_28803)) * 0.1)), Value(h4_28802)}), listed({b_28804, Value((h4_28802 + 24.0))})}), listed({listed({a2_28803, Value(h4_28802)}), listed({Value(((-num(a2_28803)) * 0.1)), Value((h4_28802 + 24.0))})}), listed({listed({Value((num(a2_28803) * 0.1)), Value(h4_28802)}), listed({Value((-num(b_28804))), Value((h4_28802 + 24.0))})})}; invoke(t56516, NM(5), SITE(35514), t56517, uint32_t(4)); }); });
}
} }
(void)({ const Value t56518 = P14_28789; ({ const Value t56519[] = {net4_28798, ({ const Value t56520[] = {({ const Value t56521[] = {body3_28792, get(L3_28781, NM(63), SITE(35515)), Value(0.4)}; call(mixc14_28782, undefined, t56521, uint32_t(3)); }), Value(0.5)}; call(css11_28783, undefined, t56520, uint32_t(2)); }), Value(0.55)}; invoke(t56518, NM(213), SITE(35516), t56519, uint32_t(3)); }); });
(void)({ const Value t56522 = P14_28789; ({ const Value t56523[] = {listed({listed({Value((-17.0)), Value(340.0)}), listed({Value((-20.0)), Value(352.0)}), listed({Value((-19.0)), Value(366.0)}), listed({Value(19.0), Value(366.0)}), listed({Value(20.0), Value(352.0)}), listed({Value(17.0), Value(340.0)})}), ({ const Value t56524[] = {({ const Value t56525[] = {body3_28792, G.WHITE23_2782, Value((0.3 * num(get(L3_28781, NM(231), SITE(35517)))))}; call(mixc14_28782, undefined, t56525, uint32_t(3)); })}; call(css11_28783, undefined, t56524, uint32_t(1)); }), Value(false)}; invoke(t56522, NM(211), SITE(35518), t56523, uint32_t(3)); }); });
(void)({ const Value t56526 = P14_28789; ({ const Value t56527[] = {listed({listed({Value((-11.0)), Value(445.0)}), listed({Value((-14.0)), Value(452.0)}), listed({Value((-13.0)), Value(462.0)}), listed({Value(13.0), Value(462.0)}), listed({Value(14.0), Value(452.0)}), listed({Value(11.0), Value(445.0)})}), ({ const Value t56528[] = {({ const Value t56529[] = {body3_28792, G.WHITE23_2782, Value((0.3 * num(get(L3_28781, NM(231), SITE(35519)))))}; call(mixc14_28782, undefined, t56529, uint32_t(3)); })}; call(css11_28783, undefined, t56528, uint32_t(1)); }), Value(false)}; invoke(t56526, NM(211), SITE(35520), t56527, uint32_t(3)); }); });
(void)({ const Value t56530 = P14_28789; ({ const Value t56531[] = {Value((-19.0)), Value(350.0), Value(38.0), Value(6.0), ({ const Value t56532[] = {({ const Value t56533[] = {({ const Value t56534[] = {({ const Value t56535 = L3_28781; ({ const Value t56536[] = {listed({Value(80.0), Value(96.0), Value(110.0)})}; invoke(t56535, NM(237), SITE(35521), t56536, uint32_t(1)); }); }), get(L3_28781, NM(246), SITE(35522)), Value(0.4)}; call(mixc14_28782, undefined, t56534, uint32_t(3)); }), listed({Value(255.0), Value(236.0), Value(200.0)}), n3_28788}; call(mixc14_28782, undefined, t56533, uint32_t(3)); })}; call(css11_28783, undefined, t56532, uint32_t(1)); }), Value(false)}; invoke(t56530, NM(212), SITE(35523), t56531, uint32_t(6)); }); });
(void)({ const Value t56537 = P14_28789; ({ const Value t56538[] = {listed({listed({Value((-4.0)), Value(497.0)}), listed({Value((-1.6)), Value(634.0)}), listed({Value(1.6), Value(634.0)}), listed({Value(4.0), Value(497.0)})}), ({ const Value t56539[] = {({ const Value t56540[] = {body3_28792, get(L3_28781, NM(63), SITE(35524)), Value(0.1)}; call(mixc14_28782, undefined, t56540, uint32_t(3)); })}; call(css11_28783, undefined, t56539, uint32_t(1)); }), Value(false)}; invoke(t56537, NM(211), SITE(35525), t56538, uint32_t(3)); }); });
if (less(n3_28788, Value(0.05), 1)) {
for (Walk t56541(listed({Value(634.0), Value(497.0)})); t56541.next();) { Value h4_28805 = t56541.now();
{
(void)({ const Value t56543 = ({ const Value t56542[] = {G.WHITE23_2782, Value((num(n3_28788) * (0.4 + (0.6 * Jpow(std::sin((num(get(K_28778, NM(105), SITE(35526))) * 2.0)), 2.0)))))}; call(css11_28783, undefined, t56542, uint32_t(2)); }); set(c2_28785, NM(49), t56543, SITE(35527)); t56543; });
(void)({ const Value t56544 = c2_28785; ({ const Value t56545[] = {Value((num(x_28787) - 0.9)), Value((num(({ const Value t56546 = P14_28789; ({ const Value t56547[] = {h4_28805}; invoke(t56546, NM(207), SITE(35528), t56547, uint32_t(1)); }); })) - 0.9)), Value(1.8), Value(1.8)}; invoke(t56544, NM(243), SITE(35529), t56545, uint32_t(4)); }); });
}
}
}
return undefined;
}
// townhouse_ 92200
Value f3397(Value K_29062, Value P14_29063, Value a2_29064, Value w_29065, Value s2_29066, Value X_29067) { Globals& G = *now_; 
const Value t57317 = K_29062; needObject(t57317); Value L3_29068 = get(t57317, NM(154), SITE(35811)); Value f3_29069 = ({ const Value t57318[] = {K_29062}; call(G.near6_2076, undefined, t57318, uint32_t(1)); }); double fl_29071 = (2.0 + (less(f3398(1.0, s2_29066), Value(0.4), 0) ? 1.0 : 0.0)); double h4_29072 = 2.85; double top2_29073 = (fl_29071 * h4_29072); Value ti_29074 = ({ Value t57319 = listed({listed({Value(214.0), Value(208.0), Value(194.0)}), listed({Value(188.0), Value(184.0), Value(176.0)}), listed({Value(156.0), Value(138.0), Value(120.0)}), listed({Value(222.0), Value(220.0), Value(214.0)}), listed({Value(120.0), Value(118.0), Value(116.0)}), listed({Value(196.0), Value(178.0), Value(150.0)})}); element(t57319, double(i32((num(f3398(2.0, s2_29066)) * 6.0)) | i32(0.0))); }); Value tile_29075 = ({ const Value t57320[] = {({ Value t57321 = listed({listed({Value(86.0), Value(92.0), Value(100.0)}), listed({Value(104.0), Value(84.0), Value(74.0)}), listed({Value(70.0), Value(78.0), Value(84.0)})}); element(t57321, double(i32((num(f3398(3.0, s2_29066)) * 3.0)) | i32(0.0))); })}; call(f3_29069, undefined, t57320, uint32_t(1)); });
(void)({ const Value t57322[] = {K_29062, P14_29063, X_29067, add(a2_29064, Value(0.25)), Value((num(w_29065) - 0.5)), Value(top2_29073), Value(G.FZ_2855), Value(8.0), ({ const Value t57323[] = {({ const Value t57324 = ti_29074; ({ const Value t57325[] = {Value(function(w3399, "", 1, {}, 2))}; invoke(t57324, NM(41), SITE(35812), t57325, uint32_t(1)); }); })}; call(f3_29069, undefined, t57323, uint32_t(1)); })}; call(G.flank2_2863, undefined, t57322, uint32_t(9)); });
(void)({ const Value t57326 = P14_29063; ({ const Value t57327[] = {add(a2_29064, Value(0.25)), Value(0.0), Value((num(w_29065) - 0.5)), Value(top2_29073), ({ const Value t57328[] = {ti_29074}; call(f3_29069, undefined, t57328, uint32_t(1)); })}; invoke(t57326, NM(212), SITE(35813), t57327, uint32_t(5)); }); });
if (less(f3398(4.0, s2_29066), Value(0.5), 0)) {
(void)({ const Value t57329 = P14_29063; ({ const Value t57330[] = {add(a2_29064, Value(0.25)), Value(0.0), Value((num(w_29065) - 0.5)), Value(h4_29072), ({ const Value t57331[] = {({ const Value t57332 = ti_29074; ({ const Value t57333[] = {Value(function(w3400, "", 1, {}, 2))}; invoke(t57332, NM(41), SITE(35814), t57333, uint32_t(1)); }); })}; call(f3_29069, undefined, t57331, uint32_t(1)); })}; invoke(t57329, NM(212), SITE(35815), t57330, uint32_t(5)); }); });
}
(void)({ const Value t57334[] = {K_29062, P14_29063, add(a2_29064, Value(0.6)), Value(h4_29072), Value((num(w_29065) - 1.2)), Value(((fl_29071 - 1.0) * h4_29072)), Value(2.0), Value((fl_29071 - 1.0)), s2_29066, made(SHAPE(527), {Value(0.56), Value(0.46), Value(0.3)})}; call(G.panes4_2809, undefined, t57334, uint32_t(10)); });
(void)({ const Value t57335 = P14_29063; ({ const Value t57336[] = {add(a2_29064, Value((num(w_29065) * 0.56))), Value(0.0), Value(1.0), Value(2.1), ({ const Value t57337[] = {listed({Value(92.0), Value(74.0), Value(62.0)})}; call(f3_29069, undefined, t57337, uint32_t(1)); })}; invoke(t57335, NM(212), SITE(35816), t57336, uint32_t(5)); }); });
(void)({ const Value t57338 = P14_29063; ({ const Value t57339[] = {add(add(a2_29064, Value((num(w_29065) * 0.56))), Value(1.1)), Value(1.3), Value(0.3), Value(0.4), ({ const Value t57340[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; call(f3_29069, undefined, t57340, uint32_t(1)); })}; invoke(t57338, NM(212), SITE(35817), t57339, uint32_t(5)); }); });
(void)({ const Value t57341 = P14_29063; ({ const Value t57342[] = {add(a2_29064, Value(0.5)), Value(0.0), Value((num(w_29065) * 0.42)), Value(2.2), ({ const Value t57343[] = {listed({Value(70.0), Value(72.0), Value(76.0)})}; call(f3_29069, undefined, t57343, uint32_t(1)); })}; invoke(t57341, NM(212), SITE(35818), t57342, uint32_t(5)); }); });
double y_29076 = (h4_29072 + 0.2);
if (less(f3398(5.0, s2_29066), Value(0.7), 0)) {
{
(void)({ const Value t57344 = P14_29063; ({ const Value t57345[] = {add(a2_29064, Value(0.5)), Value(y_29076), Value((num(w_29065) - 1.0)), Value(0.85), ({ const Value t57346[] = {({ const Value t57347 = ti_29074; ({ const Value t57348[] = {Value(function(w3401, "", 1, {}, 2))}; invoke(t57347, NM(41), SITE(35819), t57348, uint32_t(1)); }); })}; call(f3_29069, undefined, t57346, uint32_t(1)); })}; invoke(t57344, NM(212), SITE(35820), t57345, uint32_t(5)); }); });
if (((less(get(get(K_29062, NM(102), SITE(35821)), NM(83), SITE(35822)), Value(0.05), 0) && less(get(L3_29068, NM(231), SITE(35823)), Value(0.4), 1)) && less(f3398(6.0, s2_29066), Value(0.7), 0))) {
{
{ double e_29081 = 0.0;
for (; (e_29081 < 5.0); (e_29081 = (e_29081 + 1.0))) {
if (less(({ const Value t57350[] = {s2_29066, Value(e_29081), Value(8.0)}; call(G.hash_29, undefined, t57350, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t57351 = P14_29063; ({ const Value t57352[] = {({ Value t57354 = add(a2_29064, Value(0.8)); add(t57354, Value((({ double t57353 = e_29081; (t57353 * (num(w_29065) - 1.8)); }) / 5.0))); }), Value((y_29076 + 0.55)), Value(0.5), Value(0.9), ({ const Value t57355[] = {({ Value t57357 = G.BAND_2789; element(t57357, double(i32((num(({ const Value t57356[] = {s2_29066, Value(e_29081), Value(9.0)}; call(G.hash_29, undefined, t57356, uint32_t(3)); })) * 9.0)) | i32(0.0))); })}; call(f3_29069, undefined, t57355, uint32_t(1)); }), Value(false)}; invoke(t57351, NM(212), SITE(35824), t57352, uint32_t(6)); }); });
}
} }
}
}
}
}
if (less(f3398(7.0, s2_29066), Value(0.7), 0)) {
(void)({ const Value t57358[] = {K_29062, P14_29063, add(a2_29064, Value((num(w_29065) / 2.0))), Value((num(w_29065) - 0.5)), Value(top2_29073), Value(1.7), tile_29075, made(SHAPE(535), {(less(f3398(8.0, s2_29066), Value(0.5), 0) ? TX(146) : TX(151)), Value(0.4), Value(0.3), Value(false)})}; call(G.roof2_2811, undefined, t57358, uint32_t(8)); });
} else {
(void)({ const Value t57359 = P14_29063; ({ const Value t57360[] = {add(a2_29064, Value(0.15)), Value(top2_29073), Value((num(w_29065) - 0.3)), Value(0.6), ({ const Value t57361[] = {({ const Value t57362 = ti_29074; ({ const Value t57363[] = {Value(function(w3402, "", 1, {}, 2))}; invoke(t57362, NM(41), SITE(35825), t57363, uint32_t(1)); }); })}; call(f3_29069, undefined, t57361, uint32_t(1)); })}; invoke(t57359, NM(212), SITE(35826), t57360, uint32_t(5)); }); });
}
if (less(({ const Value t57364[] = {K_29062}; call(G.eve3_2802, undefined, t57364, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t57365[] = {K_29062, P14_29063, listed({listed({add(add(a2_29064, Value((num(w_29065) * 0.56))), Value(0.5)), Value(2.3)})}), G.WARM21_2783, ({ const Value t57366[] = {K_29062, f3398(9.0, s2_29066), Value(0.3)}; call(G.windows2_2803, undefined, t57366, uint32_t(3)); }), Value(1.4)}; call(G.lampRow_2129, undefined, t57365, uint32_t(6)); });
}
return undefined;
}
Value w3397(const Call& c) { (void)c;  return Value(f3397(c[0], c[1], c[2], c[3], c[4], c[5])); }
// fillRect 97262
Value w3580(const Call& c) { (void)c; Value self = c.self;  const Value own8_30323 = c.fn->held_()[0]; Box* M7_30324 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value X_30319 = c.fn->held_()[2]; const Value Y_30320 = c.fn->held_()[3]; const Value out9_30322 = c.fn->held_()[4]; Box* n3_30328 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value x_30411 = c[0]; Value y_30412 = c[1]; Value w_30413 = c[2]; Value h4_30414 = c[3]; 
(void)({ const Value t60901 = get(own8_30323, NM(243), SITE(37579)); ({ const Value t60902[] = {self, x_30411, y_30412, w_30413, h4_30414}; invoke(t60901, NM(280), SITE(37580), t60902, uint32_t(5)); }); });
(void)f3566(listed({f3564(self, x_30411, y_30412, M7_30324), f3564(self, add(x_30411, w_30413), y_30412, M7_30324), ({ Value t60903 = add(x_30411, w_30413); f3564(self, t60903, add(y_30412, h4_30414), M7_30324); }), f3564(self, x_30411, add(y_30412, h4_30414), M7_30324)}), self, X_30319, Y_30320, out9_30322, n3_30328);
return undefined;
}
// on_ 101474
Value f3786(Value l_31892, Value w_31744) { 
return ({ const Value t62972 = l_31892; ({ const Value t62973[] = {Value(function(w3787, "", 1, {w_31744}, 2))}; invoke(t62972, NM(41), SITE(38498), t62973, uint32_t(1)); }); });
}
// function 101625
Value w3797(const Call& c) { (void)c;     Value v_32008 = c[0]; 
return Value((num(v_32008) * 0.74));
}
// function 103456
Value w3825(const Call& c) { Globals& G = *now_; (void)c;   const Value x_32213 = c.fn->held_()[0]; const double d_32214 = num(c.fn->held_()[1]);  Value q2_32215 = c[0]; 
return (less(({ const Value t63815[] = {Value((num(element(q2_32215, 0.0)) - num(x_32213)))}; call(G.abs10_3232, undefined, t63815, uint32_t(1)); }), Value(0.03), 0) ? listed({add(element(q2_32215, 0.0), Value(d_32214)), element(q2_32215, 1.0)}) : q2_32215);
}
// from3 103952
Value f3918(Value q2_32638, double y_32639, Value o_32640) { Globals& G = *now_; 
return (truthy(get(q2_32638, NM(200), SITE(39894))) ? get(get(q2_32638, NM(200), SITE(39882)), NM(76), SITE(39883)) : Value(({ double t64568 = ({ Value t64567 = (equal(get(get(q2_32638, NM(64), SITE(39886)), NM(9), SITE(39887)), TX(622)) ? Value(1000000000.0) : get(get(q2_32638, NM(64), SITE(39884)), NM(76), SITE(39885))); Jmin(num(t64567), num(({ const Value t64565[] = {get(q2_32638, NM(64), SITE(39888)), ({ const Value t64566[] = {Value(y_32639), element(get(q2_32638, NM(0), SITE(39889)), 1.0), element(get(q2_32638, NM(0), SITE(39890)), 3.0)}; call(G.clamp_25, undefined, t64566, uint32_t(3)); })}; call(G.lean2_3246, undefined, t64565, uint32_t(2)); }))); }); (t64568 - (truthy(get(o_32640, NM(64), SITE(39893))) ? 0.0 : (truthy(get(get(q2_32638, NM(64), SITE(39891)), NM(217), SITE(39892))) ? 1.5 : 0.2))); })));
}
// loose 104020
Value f3928(Value c2_32685, Value card3_32686, Value f3_32687, Value sheet9_32688, Value hint3_32689) { Globals& G = *now_; if (missing(hint3_32689)) hint3_32689 = Value(object()); 
if (truthy(get(hint3_32689, NM(248), SITE(39918)))) {
return Value(array());
}
double W8_32690 = ({ Value t64589 = get(card3_32686, NM(610), SITE(39919)); (num(t64589) - num(get(card3_32686, NM(304), SITE(39920)))); }); double H6_32691 = ({ Value t64590 = get(card3_32686, NM(612), SITE(39921)); (num(t64590) - num(get(card3_32686, NM(611), SITE(39922)))); }); double k_32692 = Jmin(Jmin((420.0 / W8_32690), (320.0 / H6_32691)), 12.0); double w_32693 = std::ceil((W8_32690 * k_32692)); double h4_32694 = std::ceil((H6_32691 * k_32692)); Value g_32695 = ({ const Value t64591[] = {Value(w_32693), Value(h4_32694)}; call(sheet9_32688, undefined, t64591, uint32_t(2)); });
(void)({ const Value t64592 = g_32695; ({ const Value t64593[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t64592, NM(1021), SITE(39923), t64593, uint32_t(6)); }); });
(void)({ const Value t64594 = TX(2403); set(g_32695, NM(281), t64594, SITE(39924)); t64594; });
(void)({ const Value t64595 = g_32695; ({ const Value t64596[] = {get(c2_32685, NM(1477), SITE(39925)), Value(0.0), Value(0.0), Value(w_32693), Value(h4_32694)}; invoke(t64595, NM(164), SITE(39926), t64596, uint32_t(5)); }); });
(void)({ const Value t64597 = TX(2404); set(g_32695, NM(281), t64597, SITE(39927)); t64597; });
(void)({ const double t64599 = Jmax(Jmax(4.5, (0.55 * k_32692)), ((3.0 / num(({ const Value t64598 = get(card3_32686, NM(1484), SITE(39928)); truthy(t64598) ? t64598 : Value(9.0); }))) * k_32692)); set(g_32695, NM(144), Value(t64599), SITE(39929)); t64599; });
(void)({ const Value t64600 = TX(72); set(g_32695, NM(138), t64600, SITE(39930)); t64600; });
(void)({ const Value t64602 = ({ const Value t64601 = TX(2405); set(g_32695, NM(140), t64601, SITE(39931)); t64601; }); set(g_32695, NM(49), t64602, SITE(39932)); t64602; });
Value line8_32696 = get(g_32695, NM(144), SITE(39933));
for (Walk t64603(get(f3_32687, NM(168), SITE(39934))); t64603.next();) { Value s2_32706 = t64603.now();
for (Walk t64604(listed({listed({get(s2_32706, NM(584), SITE(39935)), get(s2_32706, NM(40), SITE(39936))}), listed({({ Value t64607; t64607 = ({ const Value t64608 = get(s2_32706, NM(217), SITE(39937)); if (t64608.none()) goto L64606; get(t64608, NM(584), SITE(39938)); }); L64606: t64607; }), ({ Value t64610; t64610 = ({ const Value t64611 = get(s2_32706, NM(217), SITE(39939)); if (t64611.none()) goto L64609; get(t64611, NM(40), SITE(39940)); }); L64609: t64610; })}), listed({({ Value t64613; t64613 = ({ const Value t64614 = get(s2_32706, NM(1151), SITE(39941)); if (t64614.none()) goto L64612; get(t64614, NM(584), SITE(39942)); }); L64612: t64613; }), ({ Value t64616; t64616 = ({ const Value t64617 = get(s2_32706, NM(1151), SITE(39943)); if (t64617.none()) goto L64615; get(t64617, NM(40), SITE(39944)); }); L64615: t64616; })})})); t64604.next();) { const Value t64605 = listOf(t64604.now()); Value p_32707 = element(t64605, 0.0); Value r_32708 = element(t64605, 1.0);
if (truthy(p_32707)) {
{
(void)({ const Value t64618 = (truthy(r_32708) ? Value(Jmax(num(line8_32696), ((0.06 * num(get(s2_32706, NM(30), SITE(39945)))) * k_32692))) : line8_32696); set(g_32695, NM(144), t64618, SITE(39946)); t64618; });
(void)({ const Value t64619 = g_32695; invoke(t64619, NM(141), SITE(39947), nullptr, uint32_t(0)); });
(void)({ const Value t64620 = p_32707; ({ const Value t64621[] = {Value(function(w3929, "", 2, {g_32695, card3_32686, Value(k_32692)}, 2))}; invoke(t64620, NM(12), SITE(39948), t64621, uint32_t(1)); }); });
(void)({ const Value t64622 = g_32695; invoke(t64622, NM(146), SITE(39949), nullptr, uint32_t(0)); });
(void)({ const Value t64623 = g_32695; invoke(t64623, NM(143), SITE(39950), nullptr, uint32_t(0)); });
(void)({ const Value t64624 = g_32695; invoke(t64624, NM(145), SITE(39951), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t64625 = TX(99); set(g_32695, NM(281), t64625, SITE(39952)); t64625; });
Value d_32697 = get(({ const Value t64626 = g_32695; ({ const Value t64627[] = {Value(0.0), Value(0.0), Value(w_32693), Value(h4_32694)}; invoke(t64626, NM(1022), SITE(39953), t64627, uint32_t(4)); }); }), NM(607), SITE(39954)); double q2_32698 = 4.0; double nx_32699 = std::ceil((w_32693 / q2_32698)); double ny_32700 = std::ceil((h4_32694 / q2_32698)); Value on13_32701 = ({ const Value t64628[] = {Value((nx_32699 * ny_32700))}; construct(global(NM(1119), SITE(39955)), t64628, uint32_t(1)); });
{ double y_32712 = 0.0;
for (; (y_32712 < h4_32694); (y_32712 = (y_32712 + 1.0))) {
{ double x_32713 = 0.0;
for (; (x_32713 < w_32693); (x_32713 = (x_32713 + 1.0))) {
if (less(element(d_32697, ((({ double t64631 = (y_32712 * w_32693); (t64631 + x_32713); }) * 4.0) + 3.0)), Value(26.0), 1)) {
(void)({ const double t64633 = 1.0; put(on13_32701, Value(({ double t64632 = (double(i32((y_32712 / q2_32698)) | i32(0.0)) * nx_32699); (t64632 + double(i32((x_32713 / q2_32698)) | i32(0.0))); })), Value(t64633)); t64633; });
}
} }
} }
Value id_32702 = ({ const Value t64634[] = {Value((nx_32699 * ny_32700))}; construct(global(NM(1268), SITE(39956)), t64634, uint32_t(1)); }); Value out9_32703 = Value(array()); Value lumps_32704 = Value(array());
double n3_32705 = 0.0;
{ double i_32714 = 0.0;
for (; ({ double t64636 = i_32714; less(Value(t64636), lengthOf(on13_32701, SITE(39957)), 0); }); (i_32714 = (i_32714 + 1.0))) {
{
if (truthy(({ const bool t64637 = !truthy(element(on13_32701, i_32714)); t64637 ? Value(t64637) : element(id_32702, i_32714); }))) {
continue;
}
Value st4_32715 = listed({Value(i_32714)}); Value l_32716 = Value(array());
(void)({ double t64639 = i_32714; ({ const double t64638 = (n3_32705 = (n3_32705 + 1.0)); put(id_32702, Value(t64639), Value(t64638)); t64638; }); });
while (truthy(lengthOf(st4_32715, SITE(39958)))) {
{
Value e_32736 = ({ const Value t64640 = st4_32715; invoke(t64640, NM(188), SITE(39959), nullptr, uint32_t(0)); }); double x_32737 = Jmod(num(e_32736), nx_32699); double y_32738 = double(i32((num(e_32736) / nx_32699)) | i32(0.0));
(void)({ const Value t64641 = l_32716; ({ const Value t64642[] = {e_32736}; invoke(t64641, NM(5), SITE(39960), t64642, uint32_t(1)); }); });
{ double dy_32739 = (-1.0);
for (; (dy_32739 < 2.0); (dy_32739 = (dy_32739 + 1.0))) {
{ double dx_32740 = (-1.0);
for (; (dx_32740 < 2.0); (dx_32740 = (dx_32740 + 1.0))) {
{
double X_32741 = (x_32737 + dx_32740); double Y2_32742 = (y_32738 + dy_32739);
if (((((X_32741 < 0.0) || (Y2_32742 < 0.0)) || (X_32741 >= nx_32699)) || (Y2_32742 >= ny_32700))) {
continue;
}
double o_32743 = ((Y2_32742 * nx_32699) + X_32741);
if (truthy(({ const Value t64645 = element(on13_32701, o_32743); !truthy(t64645) ? t64645 : Value(!truthy(element(id_32702, o_32743))); }))) {
{
(void)({ const double t64646 = n3_32705; put(id_32702, Value(o_32743), Value(t64646)); t64646; });
(void)({ const Value t64647 = st4_32715; ({ const Value t64648[] = {Value(o_32743)}; invoke(t64647, NM(5), SITE(39961), t64648, uint32_t(1)); }); });
}
}
}
} }
} }
}
}
Box* x02_32717 = box(Value(nx_32699)); Box* x12_32718 = box(Value(0.0)); Box* y02_32719 = box(Value(ny_32700)); Box* y12_32720 = box(Value(0.0));
for (Walk t64649(l_32716); t64649.next();) { Value e_32744 = t64649.now();
{
double x_32745 = Jmod(num(e_32744), nx_32699); double y_32746 = double(i32((num(e_32744) / nx_32699)) | i32(0.0));
(void)(x02_32717->v = Value(Jmin(num(x02_32717->v), x_32745)));
(void)(x12_32718->v = Value(Jmax(num(x12_32718->v), (x_32745 + 1.0))));
(void)(y02_32719->v = Value(Jmin(num(y02_32719->v), y_32746)));
(void)(y12_32720->v = Value(Jmax(num(y12_32720->v), (y_32746 + 1.0))));
}
}
double low9_32723 = f3931(num(y12_32720->v), card3_32686, q2_32698, k_32692); double top2_32724 = f3931(num(y02_32719->v), card3_32686, q2_32698, k_32692); double wide4_32725 = ({ Value t64650 = f3930(x12_32718->v, card3_32686, q2_32698, k_32692); (num(t64650) - num(f3930(x02_32717->v, card3_32686, q2_32698, k_32692))); });
if (((top2_32724 < 0.45) || ((((top2_32724 - low9_32723) * wide4_32725) < 0.12) && less(lengthOf(l_32716, SITE(39962)), Value(2.0), 0)))) {
continue;
}
Value b_32726 = Value(0.0);
double mid6_32727 = (num(({ Value t64651 = f3930(x02_32717->v, card3_32686, q2_32698, k_32692); add(t64651, f3930(x12_32718->v, card3_32686, q2_32698, k_32692)); })) / 2.0);
if ((low9_32723 < 1.4)) {
{
(void)(b_32726 = Value((num(({ const Value t64652 = global(NM(39), SITE(39963)); ({ Arr* t64653 = array(2); t64653->push(Value(0.0)); spread(t64653, ({ const Value t64656 = ({ const Value t64654 = get(f3_32687, NM(168), SITE(39964)); ({ const Value t64655[] = {Value(function(w3932, "", 1, {Value(reinterpret_cast<uint64_t>(x02_32717), 0), Value(reinterpret_cast<uint64_t>(x12_32718), 0), card3_32686, Value(q2_32698), Value(k_32692)}, 2))}; invoke(t64654, NM(4), SITE(39965), t64655, uint32_t(1)); }); }); ({ const Value t64657[] = {Value(function(w3933, "", 1, {}, 2))}; invoke(t64656, NM(41), SITE(39966), t64657, uint32_t(1)); }); })); const Value t64653r = invoke(t64652, NM(259), SITE(39967), t64653->a, uint32_t(t64653->n)); keep(t64653); t64653r; }); })) - 0.12)));
}
} else {
{
Value t_32751 = Value((-9.0));
for (Walk t64658(get(f3_32687, NM(168), SITE(39968))); t64658.next();) { Value s2_32752 = t64658.now();
{
Value y_32753 = (truthy(get(s2_32752, NM(217), SITE(39972))) ? get(get(s2_32752, NM(217), SITE(39969)), NM(612), SITE(39970)) : get(s2_32752, NM(612), SITE(39971)));
if (((((mid6_32727 > (num(get(s2_32752, NM(304), SITE(39973))) - 0.5)) && less(Value(mid6_32727), add(get(s2_32752, NM(610), SITE(39974)), Value(0.5)), 0)) && less(y_32753, t_32751, 1)) && less(Value(low9_32723), get(s2_32752, NM(611), SITE(39975)), 1))) {
{
(void)(t_32751 = y_32753);
(void)(b_32726 = (((equal(get(s2_32752, NM(9), SITE(39978)), TX(2402)) || equal(get(s2_32752, NM(9), SITE(39979)), TX(1839))) || ((low9_32723 > (num(y_32753) - 0.7)) && !equal(get(s2_32752, NM(9), SITE(39980)), TX(622)))) ? ({ Value t64659 = get(s2_32752, NM(76), SITE(39976)); add(t64659, Value((num(get(s2_32752, NM(842), SITE(39977))) / 2.0))); }) : Value((num(({ const Value t64660[] = {s2_32752, Value(low9_32723)}; call(G.lean2_3246, undefined, t64660, uint32_t(2)); })) - 0.1))));
}
}
}
}
}
}
bool thick_32728 = (({ Value t64664 = lengthOf(l_32716, SITE(39981)); (num(t64664) / ({ double t64663 = ({ Value t64661 = x12_32718->v; (num(t64661) - num(x02_32717->v)); }); (t64663 * ({ Value t64662 = y12_32720->v; (num(t64662) - num(y02_32719->v)); })); })); }) > 0.42); Value plant4_32729 = ({ const Value t64665 = Value(function(w3934, "", 0, {Value(nx_32699), Value(reinterpret_cast<uint64_t>(y12_32720), 0), Value(reinterpret_cast<uint64_t>(y02_32719), 0), l_32716}, 2)); call(t64665, undefined, nullptr, uint32_t(0)); }); Value twin_32730 = ((((((((!truthy(get(hint3_32689, NM(1697), SITE(39982))) && !thick_32728) && !truthy(plant4_32729)) && (wide4_32725 > (0.42 * (top2_32724 - low9_32723)))) && (low9_32723 < 1.4)) && ((top2_32724 - low9_32723) > 9.0)) && (wide4_32725 > 5.0)) && (wide4_32725 < (6.0 * (top2_32724 - low9_32723)))) ? ({ const Value t64666[] = {Value((0.2 * wide4_32725)), Value(1.6), Value(9.0)}; call(G.clamp_25, undefined, t64666, uint32_t(3)); }) : Value(0.0)); Value leafy_32731 = ({ const Value t64670 = ({ const Value t64669 = ({ const Value t64668 = ({ const bool t64667 = thick_32728; t64667 ? Value(t64667) : plant4_32729; }); !truthy(t64668) ? t64668 : Value((low9_32723 < 1.4)); }); !truthy(t64669) ? t64669 : Value((wide4_32725 < 15.0)); }); !truthy(t64670) ? t64670 : Value((top2_32724 > 0.8)); }); bool turn5_32732 = (((!truthy(twin_32730) && !truthy(leafy_32731)) && ((top2_32724 - low9_32723) > 3.5)) && (wide4_32725 < (0.42 * (top2_32724 - low9_32723)))); Value row7_32733 = construct(global(NM(375), SITE(39983)), nullptr, uint32_t(0)); Value from3_32734 = lengthOf(out9_32703, SITE(39984));
for (Walk t64671(l_32716); t64671.next();) { Value e_32762 = t64671.now();
{
double y_32763 = double(i32((num(e_32762) / nx_32699)) | i32(0.0));
(void)({ const Value t64679 = ({ const Value t64678 = ({ const Value t64672 = row7_32733; ({ const Value t64673[] = {Value(y_32763)}; invoke(t64672, NM(159), SITE(39985), t64673, uint32_t(1)); }); }); truthy(t64678) ? t64678 : ({ const Value t64676 = ({ const Value t64674 = row7_32733; ({ const Value t64675[] = {Value(y_32763), Value(array())}; invoke(t64674, NM(162), SITE(39986), t64675, uint32_t(2)); }); }); ({ const Value t64677[] = {Value(y_32763)}; invoke(t64676, NM(159), SITE(39987), t64677, uint32_t(1)); }); }); }); ({ const Value t64680[] = {Value(Jmod(num(e_32762), nx_32699))}; invoke(t64679, NM(5), SITE(39988), t64680, uint32_t(1)); }); });
}
}
Value open11_32735 = Value(array());
{ double y_32764 = num(y02_32719->v);
for (; ({ double t64682 = y_32764; less(Value(t64682), y12_32720->v, 2); }); (y_32764 = (y_32764 + 1.0))) {
{
Value xs_32765 = ({ const Value t64686 = ({ const Value t64685 = ({ const Value t64683 = row7_32733; ({ const Value t64684[] = {Value(y_32764)}; invoke(t64683, NM(159), SITE(39989), t64684, uint32_t(1)); }); }); truthy(t64685) ? t64685 : Value(array()); }); ({ const Value t64687[] = {Value(function(w3935, "", 2, {}, 2))}; invoke(t64686, NM(21), SITE(39990), t64687, uint32_t(1)); }); }); Value runs5_32766 = Value(array());
for (Walk t64688(xs_32765); t64688.next();) { Value x_32770 = t64688.now();
{
Value r_32771 = element(runs5_32766, (num(lengthOf(runs5_32766, SITE(39991))) - 1.0));
if (truthy(({ const Value t64689 = r_32771; !truthy(t64689) ? t64689 : Value(less(x_32770, add(element(r_32771, 1.0), Value(1.0)), 2)); }))) {
(void)({ const Value t64690 = add(x_32770, Value(1.0)); put(r_32771, Value(1.0), t64690); t64690; });
} else {
(void)({ const Value t64691 = runs5_32766; ({ const Value t64692[] = {listed({x_32770, add(x_32770, Value(1.0))})}; invoke(t64691, NM(5), SITE(39992), t64692, uint32_t(1)); }); });
}
}
}
Value next3_32767 = Value(array());
for (Walk t64693(runs5_32766); t64693.next();) { Value r_32772 = t64693.now();
{
Value i2_32773 = ({ const Value t64694 = open11_32735; ({ const Value t64695[] = {Value(function(w3936, "", 1, {r_32772}, 2))}; invoke(t64694, NM(480), SITE(39993), t64695, uint32_t(1)); }); });
if (less(i2_32773, Value(0.0), 3)) {
(void)({ const Value t64696 = next3_32767; ({ const Value t64697[] = {element(({ const Value t64698 = open11_32735; ({ const Value t64699[] = {i2_32773, Value(1.0)}; invoke(t64698, NM(292), SITE(39994), t64699, uint32_t(2)); }); }), 0.0)}; invoke(t64696, NM(5), SITE(39995), t64697, uint32_t(1)); }); });
} else {
(void)({ const Value t64700 = next3_32767; ({ const Value t64701[] = {listed({element(r_32772, 0.0), element(r_32772, 1.0), Value(y_32764)})}; invoke(t64700, NM(5), SITE(39996), t64701, uint32_t(1)); }); });
}
}
}
for (Walk t64702(open11_32735); t64702.next();) { Value o_32775 = t64702.now();
(void)({ const Value t64703 = out9_32703; ({ const Value t64704[] = {listed({f3930(element(o_32775, 0.0), card3_32686, q2_32698, k_32692), Value(f3931((y_32764 + 0.2), card3_32686, q2_32698, k_32692)), f3930(element(o_32775, 1.0), card3_32686, q2_32698, k_32692), Value(f3931((num(element(o_32775, 2.0)) - 0.2), card3_32686, q2_32698, k_32692)), b_32726, (truthy(({ const bool t64705 = turn5_32732; t64705 ? Value(t64705) : leafy_32731; })) ? Value(mid6_32727) : null), Value((low9_32723 < 1.4)), leafy_32731})}; invoke(t64703, NM(5), SITE(39997), t64704, uint32_t(1)); }); });
if (truthy(twin_32730)) { (void)({ const Value t64706 = out9_32703; ({ const Value t64707[] = {listed({f3930(element(o_32775, 0.0), card3_32686, q2_32698, k_32692), Value(f3931((y_32764 + 0.2), card3_32686, q2_32698, k_32692)), f3930(element(o_32775, 1.0), card3_32686, q2_32698, k_32692), Value(f3931((num(element(o_32775, 2.0)) - 0.2), card3_32686, q2_32698, k_32692)), add(b_32726, twin_32730), null, Value(true)})}; invoke(t64706, NM(5), SITE(39998), t64707, uint32_t(1)); }); });
 }
}
(void)(open11_32735 = next3_32767);
}
} }
(void)({ const Value t64708 = lumps_32704; ({ const Value t64709[] = {made(SHAPE(594), {({ const Value t64710 = out9_32703; ({ const Value t64711[] = {from3_32734}; invoke(t64710, NM(197), SITE(39999), t64711, uint32_t(1)); }); }), b_32726, Value((low9_32723 < 1.4))})}; invoke(t64708, NM(5), SITE(40000), t64709, uint32_t(1)); }); });
}
} }
(void)f3907(f3_32687, lumps_32704, ((((num(line8_32696) / 2.0) / k_32692) + ((1.5 * q2_32698) / k_32692)) + 0.1), ((2.2 * q2_32698) / k_32692));
return out9_32703;
}
// g 105246
Value f4011(Value pts3_33256, Value col_33257, Value tone3_33250, Value c2_33245, Value x_33246, double e_33254, Value y_33247, Value m3_33248) { 
(void)({ const Value t65662 = ({ const Value t65661[] = {col_33257}; call(tone3_33250, undefined, t65661, uint32_t(1)); }); set(c2_33245, NM(49), t65662, SITE(40737)); t65662; });
(void)({ const Value t65663 = c2_33245; invoke(t65663, NM(141), SITE(40738), nullptr, uint32_t(0)); });
(void)({ const Value t65664 = pts3_33256; ({ const Value t65665[] = {Value(function(w4012, "", 2, {c2_33245, x_33246, Value(e_33254), y_33247, m3_33248}, 2))}; invoke(t65664, NM(12), SITE(40739), t65665, uint32_t(1)); }); });
(void)({ const Value t65666 = c2_33245; invoke(t65666, NM(146), SITE(40740), nullptr, uint32_t(0)); });
(void)({ const Value t65667 = c2_33245; invoke(t65667, NM(143), SITE(40741), nullptr, uint32_t(0)); });
return undefined;
}
// function 105754
Value w4071(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_33641 = c.fn->held_()[0]; const Value A3_33636 = c.fn->held_()[1]; const Value K_33638 = c.fn->held_()[2]; const Value tone3_33643 = c.fn->held_()[3]; const Value line8_33642 = c.fn->held_()[4]; const Value st4_33637 = c.fn->held_()[5];  Value q2_33645 = c[0]; 
const Value t66344 = listOf(({ const Value t66343 = ({ Value t66342 = G.SIZES_3327; element(t66342, get(q2_33645, NM(117), SITE(41055))); }); truthy(t66343) ? t66343 : listed({Value(1.6), Value(2.1)}); })); Value w_33646 = element(t66344, 0.0); Value h4_33647 = element(t66344, 1.0); Value X_33648 = ({ Value t66345 = get(m3_33641, NM(64), SITE(41056)); add(t66345, get(q2_33645, NM(90), SITE(41057))); }); Value k_33649 = ({ const Value t66346 = get(q2_33645, NM(160), SITE(41058)); truthy(t66346) ? t66346 : Value(1.0); }); Value H6_33650 = ({ Value t66350 = ({ const Value t66347 = get(A3_33636, NM(30), SITE(41059)); ({ const Value t66348[] = {X_33648}; invoke(t66347, NM(344), SITE(41060), t66348, uint32_t(1)); }); }); add(t66350, ({ const Value t66349 = get(q2_33645, NM(33), SITE(41061)); truthy(t66349) ? t66349 : Value(0.0); })); });
return made(SHAPE(612), {glue({get(q2_33645, NM(117), SITE(41062)), get(q2_33645, NM(1), SITE(41063))}), X_33648, get(q2_33645, NM(94), SITE(41064)), Value(((num(w_33646) * num(k_33649)) * 1.15)), Value(((num(h4_33647) * num(k_33649)) * 1.1)), Value(0.2), H6_33650, Value(({ Value t66351 = get(q2_33645, NM(93), SITE(41065)); equal(t66351, ({ 0.0; undefined; })); })), X_33648, Value((30.0 - num(get(q2_33645, NM(94), SITE(41066))))), Value(function(w4072, "paint", 0, {q2_33645, K_33638, X_33648, A3_33636, tone3_33643, line8_33642, st4_33637}, 2))});
}
// at14 105807
Value f4077(Value X_33694, double o_33695, Value h4_33696, Value A3_33686, Value m3_33688, Value e_33691) { 
Value p_33697 = ({ const Value t66460 = get(A3_33686, NM(1416), SITE(41151)); ({ const Value t66461[] = {add(get(m3_33688, NM(64), SITE(41152)), X_33694), Value(o_33695), h4_33696}; invoke(t66460, NM(807), SITE(41153), t66461, uint32_t(3)); }); });
return listed({Value(({ Value t66462 = element(p_33697, 0.0); (num(t66462) - num(element(e_33691, 0.0))); })), Value(({ Value t66463 = element(p_33697, 1.0); (num(t66463) - num(element(e_33691, 1.0))); })), Value(({ Value t66464 = element(p_33697, 2.0); (num(t66464) - num(element(e_33691, 2.0))); }))});
}
// clump 106322
Value f4146(double X_34107, double z_34108, Value side7_34109, double wide4_34110, double H6_34111, Value seed2_34112, Value sc_34090, Value L3_34091, Value out9_34094) { 
double M7_34113 = 12.0; double deep4_34114 = Jmin((wide4_34110 * 0.6), (z_34108 * 0.12)); Value R3_34115 = listed({listed({Value(0.0), Value(1.02)}), listed({Value(0.42), Value(0.98)}), listed({Value(0.74), Value(0.72)}), listed({Value(0.95), Value(0.36)})}); Value c0_34116 = f4154(X_34107, Value(z_34108), side7_34109, sc_34090, out9_34094); Value l_34117 = ({ const Value t67135 = R3_34115; ({ const Value t67136[] = {Value(function(w4147, "", 2, {Value(M7_34113), seed2_34112, Value(X_34107), Value(wide4_34110), Value(z_34108), Value(deep4_34114), side7_34109, c0_34116, Value(H6_34111), sc_34090, out9_34094}, 2))}; invoke(t67135, NM(41), SITE(41642), t67136, uint32_t(1)); }); }); Value top2_34118 = ({ const Value t67137 = c0_34116; ({ const Value t67138[] = {add(get(c0_34116, NM(167), SITE(41643)), Value(H6_34111))}; invoke(t67137, NM(599), SITE(41644), t67138, uint32_t(1)); }); });
{ Box* e_34127 = box(Value(0.0));
for (bool t67139 = false;; t67139 = true) { if (t67139) { e_34127 = box(e_34127->v); (e_34127->v = Value((num(e_34127->v) + 1.0)));
 } if (!({ Value t67140 = e_34127->v; less(t67140, lengthOf(R3_34115, SITE(41645)), 0); })) break;
{ Box* i_34128 = box(Value(0.0));
for (bool t67141 = false;; t67141 = true) { if (t67141) { i_34128 = box(i_34128->v); (i_34128->v = Value((num(i_34128->v) + 1.0)));
 } if (!less(i_34128->v, Value(M7_34113), 0)) break;
{
double k_34129 = Jmod(num(add(i_34128->v, Value(1.0))), M7_34113); double sun_34130 = ({ double t67142 = (0.8 + ((0.16 * num(e_34127->v)) / 3.0)); (t67142 + (0.1 * std::cos((((num(add(i_34128->v, Value(0.5))) / M7_34113) * 6.2832) + 1.9)))); }); Value c2_34131 = ({ const Value t67143 = sc_34090; ({ const Value t67144[] = {({ const Value t67145 = listed({Value(80.0), Value(98.0), Value(62.0)}); ({ const Value t67146[] = {Value(function(w4149, "", 1, {Value(sun_34130), seed2_34112, Value(reinterpret_cast<uint64_t>(e_34127), 0), Value(reinterpret_cast<uint64_t>(i_34128), 0)}, 2))}; invoke(t67145, NM(41), SITE(41646), t67146, uint32_t(1)); }); }), Value(0.5)}; invoke(t67143, NM(253), SITE(41647), t67144, uint32_t(2)); }); });
(void)({ const Value t67147 = L3_34091; ({ const Value t67148[] = {({ Value t67149 = element(l_34117, e_34127->v); element(t67149, i_34128->v); }), element(element(l_34117, e_34127->v), k_34129), ({ const Value t67153 = ({ Value t67151; t67151 = ({ const Value t67152 = element(l_34117, add(e_34127->v, Value(1.0))); if (t67152.none()) goto L67150; element(t67152, k_34129); }); L67150: t67151; }); truthy(t67153) ? t67153 : top2_34118; }), ({ const Value t67157 = ({ Value t67155; t67155 = ({ const Value t67156 = element(l_34117, add(e_34127->v, Value(1.0))); if (t67156.none()) goto L67154; element(t67156, num(i_34128->v)); }); L67154: t67155; }); truthy(t67157) ? t67157 : top2_34118; }), c2_34131, Value(4.0), ({ Value t67158 = i_34128->v; f4150(num(t67158), element(element(R3_34115, e_34127->v), 0.0), M7_34113, wide4_34110, seed2_34112, H6_34111); }), ({ Value t67159 = add(i_34128->v, Value(1.0)); f4150(num(t67159), element(element(R3_34115, e_34127->v), 0.0), M7_34113, wide4_34110, seed2_34112, H6_34111); }), ({ Value t67164 = add(i_34128->v, Value(1.0)); f4150(num(t67164), ({ const Value t67163 = ({ Value t67161; t67161 = ({ const Value t67162 = element(R3_34115, add(e_34127->v, Value(1.0))); if (t67162.none()) goto L67160; element(t67162, 0.0); }); L67160: t67161; }); truthy(t67163) ? t67163 : Value(1.0); }), M7_34113, wide4_34110, seed2_34112, H6_34111); }), ({ Value t67169 = i_34128->v; f4150(num(t67169), ({ const Value t67168 = ({ Value t67166; t67166 = ({ const Value t67167 = element(R3_34115, add(e_34127->v, Value(1.0))); if (t67167.none()) goto L67165; element(t67167, 0.0); }); L67165: t67166; }); truthy(t67168) ? t67168 : Value(1.0); }), M7_34113, wide4_34110, seed2_34112, H6_34111); })}; invoke(t67147, NM(1606), SITE(41648), t67148, uint32_t(10)); }); });
}
} }
} }
return undefined;
}
// deep4 108645
double f4233(Value q2_34577, double k_34556) { 
return (({ Value t67652 = element(q2_34577, 1.0); (num(t67652) - num(element(q2_34577, 0.0))); }) / k_34556);
}
// function 108740
Value w4254(const Call& c) { (void)c;   const Value c2_34632 = c.fn->held_()[0]; const double x_34674 = num(c.fn->held_()[1]); const double tw_34629 = num(c.fn->held_()[2]); const double kE_34631 = num(c.fn->held_()[3]); const double y_34675 = num(c.fn->held_()[4]); const double th_34630 = num(c.fn->held_()[5]);  const Value t68386 = listOf(c[0]); Value a2_34687 = element(t68386, 0.0); Value b_34688 = element(t68386, 1.0); Value i_34689 = c[1]; 
return ({ const Value t68387 = c2_34632; const Value t68388 = element(t68387, (truthy(i_34689) ? TX(89) : TX(90))); ({ const Value t68389[] = {Value(f4251(a2_34687, x_34674, tw_34629, kE_34631)), Value(f4252(b_34688, y_34675, th_34630, kE_34631))}; call(t68388, t68387, t68389, uint32_t(2)); }); });
}
// function 109171
Value w4345(const Call& c) { (void)c;   const double tw_34629 = num(c.fn->held_()[0]); const double kE_34631 = num(c.fn->held_()[1]); const double S37_34619 = num(c.fn->held_()[2]); const double sideY_34628 = num(c.fn->held_()[3]); const double th_34630 = num(c.fn->held_()[4]); const double TT_34621 = num(c.fn->held_()[5]);  Value v_35165 = c[0]; 
return ({ double t68793 = (-num(element(v_35165, 0.0))); f4274(Value(t68793), element(v_35165, 1.0), Value(1.0), tw_34629, kE_34631, S37_34619, sideY_34628, th_34630, TT_34621); });
}
// ringed 130207
Value f4497(Value p_35950, double x_35951, double y_35952, double r_35953, double f3_35954, Value c2_35955, Value hot3_35956) { Globals& G = *now_; 
Value a2_35957 = ({ const Value t70322[] = {Value((-130.0))}; call(G.rad_3908, undefined, t70322, uint32_t(1)); }); Value b_35958 = ({ const Value t70323[] = {Value(130.0)}; call(G.rad_3908, undefined, t70323, uint32_t(1)); }); Value q2_35959 = ({ const Value t70324[] = {({ const Value t70325[] = {Value((-130.0)), Value(130.0), ({ const Value t70326[] = {Value(f3_35954)}; call(G.clamp13_3906, undefined, t70326, uint32_t(1)); })}; call(G.mix10_3907, undefined, t70325, uint32_t(3)); })}; call(G.rad_3908, undefined, t70324, uint32_t(1)); });
(void)({ const Value t70327 = p_35950; ({ const Value t70328[] = {Value(x_35951), Value(y_35952), Value((r_35953 - 0.35)), Value(0.55), TX(2571), a2_35957, b_35958}; invoke(t70327, NM(313), SITE(43212), t70328, uint32_t(7)); }); });
if ((f3_35954 > 0.003)) {
(void)({ const Value t70329 = p_35950; ({ const Value t70330[] = {Value(x_35951), Value(y_35952), Value((r_35953 - 0.35)), Value(0.55), c2_35955, a2_35957, q2_35959}; invoke(t70329, NM(313), SITE(43213), t70330, uint32_t(7)); }); });
}
double C5_35960 = std::cos(num(q2_35959)); double s2_35961 = std::sin(num(q2_35959));
(void)({ const Value t70331 = p_35950; ({ const Value t70332[] = {hot3_35956, Value(0.5), Value((x_35951 + (C5_35960 * (r_35953 - 1.7)))), Value((y_35952 + (s2_35961 * (r_35953 - 1.7)))), Value((x_35951 + (C5_35960 * r_35953))), Value((y_35952 + (s2_35961 * r_35953)))}; invoke(t70331, NM(204), SITE(43214), t70332, uint32_t(6)); }); });
return undefined;
}
// function 132945
Value w4519(const Call& c) { (void)c;   const Value P14_36031 = c.fn->held_()[0]; const double e_36092 = num(c.fn->held_()[1]);  const Value t70582 = listOf(c[0]); Value z_36093 = element(t70582, 0.0); Value w_36094 = element(t70582, 1.0); Value h4_36095 = element(t70582, 2.0); 
return ({ const Value t70583[] = {Value((e_36092 * num(w_36094))), Value((num(h4_36095) - 0.012)), z_36093}; call(P14_36031, undefined, t70583, uint32_t(3)); });
}
// function 136450
Value w4540(const Call& c) { (void)c;   const Value x_36301 = c.fn->held_()[0]; const Value P14_36316 = c.fn->held_()[1];  Value p_36333 = c[0]; Value n4_36334 = c[1]; 
return ({ const Value t71055 = x_36301; const Value t71056 = element(t71055, (truthy(n4_36334) ? TX(89) : TX(90))); ({ Arr* t71057 = array(1); spread(t71057, ({ Arr* t71058 = array(1); spread(t71058, p_36333); const Value t71058r = call(P14_36316, undefined, t71058->a, uint32_t(t71058->n)); keep(t71058); t71058r; })); const Value t71057r = call(t71056, t71055, t71057->a, uint32_t(t71057->n)); keep(t71057); t71057r; }); });
}
// P14 136483
Value f4545(Value X_36357, Value Y_36358, Value cx_36346, Value k_36345, Value cy_36347) { 
return listed({add(cx_36346, Value((num(X_36357) * num(k_36345)))), Value((num(cy_36347) - (num(Y_36358) * num(k_36345))))});
}
// function 137284
Value w4560(const Call& c) { (void)c;     Value g_36445 = c[0]; 
return lengthOf(get(g_36445, NM(1376), SITE(43736)), SITE(43737));
}
// function 137878
Value w4582(const Call& c) { Globals& G = *now_; (void)c;     Value v_36553 = c[0]; 
return Value(({ double t71481 = G.COLD_4164; (t71481 * num(({ const Value t71480[] = {v_36553, Value(G.FILM_4163)}; call(G.wetShare_4169, undefined, t71480, uint32_t(2)); }))); }));
}
// function 141318
Value w4597(const Call& c) { (void)c;   const Value was_36641 = c.fn->held_()[0];  Value q3_36647 = c[0]; 
return Value(({ Value t71645 = get(q3_36647, NM(46), SITE(43951)); !equal(t71645, ({ Value t71643; t71643 = ({ const Value t71644 = was_36641; if (t71644.none()) goto L71642; get(t71644, NM(46), SITE(43952)); }); L71642: t71643; })); }));
}
// function 144154
Value w4610(const Call& c) { (void)c;   const Value s2_36693 = c.fn->held_()[0];  Value h5_36698 = c[0]; 
return Value((less(s2_36693, get(h5_36698, NM(75), SITE(44039)), 3) && less(s2_36693, get(h5_36698, NM(76), SITE(44040)), 2)));
}
// function 146044
Value w4627(const Call& c) { (void)c;   const Value f3_36851 = c.fn->held_()[0]; Box* FAULTS2_36736 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value b_36835 = c.fn->held_()[2];  Value x2_36852 = c[0]; 
return ({ const Value t71906 = ({ const bool t71905 = (equal(get(x2_36852, NM(166), SITE(44245)), f3_36851) && equal(get(element(FAULTS2_36736->v, f3_36851), NM(1759), SITE(44246)), TX(242))); !t71905 ? Value(t71905) : get(b_36835, NM(619), SITE(44247)); }); !truthy(t71906) ? t71906 : Value(!truthy(f4674(b_36835))); });
}
// week2 146321
Value f4636(Value s2_36878, Box* stamp3_36746, Box* die2_36752, Box* own8_36747, Box* fell_36802, Box* note2_36739, Box* cap4_36764, Box* RIVALS2_36738, Box* he2_36762, Box* his2_36763, Box* a2_36760) { Globals& G = *now_; 
Value now4_36879 = ({ const Value t71999[] = {s2_36878}; call(stamp3_36746->v, undefined, t71999, uint32_t(1)); }); Value f3_36880 = get(s2_36878, NM(1875), SITE(44350)); Value d_36881 = get(f3_36880, NM(1878), SITE(44351));
if (truthy(d_36881)) {
{
Value D9_36885 = ({ Value t72000 = G.DOOMED_165; element(t72000, get(d_36881, NM(117), SITE(44352))); }); Value c2_36886 = ({ const Value t72001[] = {s2_36878, get(d_36881, NM(1), SITE(44353))}; call(own8_36747->v, undefined, t72001, uint32_t(2)); });
if (truthy(({ const Value t72006 = ({ const Value t72005 = ({ Value t72003; t72003 = ({ const Value t72004 = c2_36886; if (t72004.none()) goto L72002; get(t72004, NM(1878), SITE(44354)); }); L72002: t72003; }); !truthy(t72005) ? t72005 : Value(equal(get(d_36881, NM(1472), SITE(44355)), TX(653))); }); !truthy(t72006) ? t72006 : Value((less(get(c2_36886, NM(1840), SITE(44356)), Value(0.0), 2) || less(get(c2_36886, NM(1860), SITE(44357)), Value(0.0), 2))); }))) {
(void)f4629(s2_36878, c2_36886, TX(2686), stamp3_36746, note2_36739);
}
if ((!truthy(c2_36886) && !equal(get(d_36881, NM(1472), SITE(44358)), TX(2682)))) {
{
if ((equal(get(d_36881, NM(1472), SITE(44359)), TX(653)) || equal(get(d_36881, NM(1472), SITE(44360)), TX(2652)))) {
(void)f4630(s2_36878, get(d_36881, NM(117), SITE(44361)));
} else {
(void)({ const Value t72007 = null; set(f3_36880, NM(1878), t72007, SITE(44362)); t72007; });
}
}
} else {
if (equal(get(d_36881, NM(1472), SITE(44363)), TX(2652))) {
(void)({ const Value t72008 = made(SHAPE(686), {TX(2681), get(d_36881, NM(117), SITE(44364)), get(D9_36885, NM(1890), SITE(44365)), get(D9_36885, NM(1891), SITE(44366)), listed({TX(2687), TX(2688)}), listed({TX(2689), TX(2690)})}); set(s2_36878, NM(748), t72008, SITE(44367)); t72008; });
} else {
if (truthy(({ const bool t72009 = ((equal(get(d_36881, NM(1472), SITE(44368)), TX(2691)) && less(get(d_36881, NM(6), SITE(44369)), now4_36879, 2)) && !truthy(get(s2_36878, NM(748), SITE(44370)))); !t72009 ? Value(t72009) : f4723(s2_36878, own8_36747, stamp3_36746); }))) {
(void)({ const Value t72010 = made(SHAPE(686), {TX(2666), get(d_36881, NM(117), SITE(44371)), (equal(get(D9_36885, NM(1485), SITE(44372)), TX(2694)) ? TX(2692) : TX(2693)), get(D9_36885, NM(1892), SITE(44373)), listed({TX(2695), get(D9_36885, NM(1893), SITE(44374))}), listed({TX(2696), TX(2697)})}); set(s2_36878, NM(748), t72010, SITE(44375)); t72010; });
} else {
if ((equal(get(d_36881, NM(1472), SITE(44376)), TX(2682)) && less(get(d_36881, NM(6), SITE(44377)), now4_36879, 2))) {
{
Value l_36887 = ({ const Value t72013 = ({ const Value t72011 = global(NM(2), SITE(44378)); ({ const Value t72012[] = {get(s2_36878, NM(1894), SITE(44379))}; invoke(t72011, NM(1278), SITE(44380), t72012, uint32_t(1)); }); }); invoke(t72013, NM(618), SITE(44381), nullptr, uint32_t(0)); }); Value n3_36888 = ({ const Value t72018 = ({ Value t72015; t72015 = ({ const Value t72017 = element(l_36887, std::floor(({ Value t72016 = f4637(Value(5.0), die2_36752, s2_36878, now4_36879); (num(t72016) * num(lengthOf(l_36887, SITE(44382)))); }))); if (t72017.none()) goto L72014; get(t72017, NM(97), SITE(44383)); }); L72014: t72015; }); truthy(t72018) ? t72018 : TX(2698); });
(void)({ const Value t72019[] = {s2_36878, glue({TX(2699), n3_36888, TX(2661), ({ const Value t72020[] = {get(D9_36885, NM(122), SITE(44384))}; call(cap4_36764->v, undefined, t72020, uint32_t(1)); }), TX(190), get(D9_36885, NM(1895), SITE(44385)), TX(2700)})}; call(note2_36739->v, undefined, t72019, uint32_t(2)); });
(void)f4630(s2_36878, get(d_36881, NM(117), SITE(44386)));
}
}
}
}
}
}
}
Value t_36883 = ({ Value t72022; t72022 = ({ const Value t72023 = get(f3_36880, NM(1885), SITE(44387)); if (t72023.none()) goto L72021; ({ const Value t72024[] = {Value(function(w4638, "", 1, {now4_36879}, 2))}; invoke(t72023, NM(332), SITE(44388), t72024, uint32_t(1)); }); }); L72021: t72022; });
if (truthy(t_36883)) {
{
(void)({ const Value t72025[] = {s2_36878, ({ Value t72031 = get(({ Value t72026 = G.DOOMED_165; element(t72026, get(t_36883, NM(117), SITE(44389))); }), NM(1896), SITE(44390)); element(t72031, ({ const Value t72027 = t_36883; const double t72029 = num(get(t72027, NM(97), SITE(44391))); const double t72030 = (t72029 + 1.0); set(t72027, NM(97), Value(t72030), SITE(44392)); t72029; })); })}; call(note2_36739->v, undefined, t72025, uint32_t(2)); });
(void)({ const Value t72033 = ({ Value t72032 = add(now4_36879, Value(5.0)); add(t72032, Value(std::floor((num(f4637(Value(6.0), die2_36752, s2_36878, now4_36879)) * 6.0)))); }); set(t_36883, NM(6), t72033, SITE(44393)); t72033; });
}
}
if ((!truthy(get(s2_36878, NM(748), SITE(44394))) && less(now4_36879, Value(3.0), 1))) {
for (Keys t72034(G.KITS_164); t72034.next();) { Value k_36890 = t72034.now();
{
if (truthy(({ const Value t72041 = ({ const Value t72039 = element(f4671(s2_36878), k_36890); truthy(t72039) ? t72039 : Value(less(({ const Value t72038 = ({ Value t72036; t72036 = ({ const Value t72037 = get(f3_36880, NM(1887), SITE(44395)); if (t72037.none()) goto L72035; element(t72037, k_36890); }); L72035: t72036; }); truthy(t72038) ? t72038 : Value(0.0); }), now4_36879, 1)); }); truthy(t72041) ? t72041 : Value(({ Value t72040 = get(s2_36878, NM(18), SITE(44396)); less(t72040, Value((12.0 * num(get(element(G.KITS_164, k_36890), NM(1897), SITE(44397))))), 0); })); }))) {
continue;
}
Value mine5_36891 = ({ const Value t72042 = get(s2_36878, NM(1376), SITE(44398)); ({ const Value t72043[] = {Value(function(w4639, "", 1, {k_36890}, 2))}; invoke(t72042, NM(8), SITE(44399), t72043, uint32_t(1)); }); });
if (({ Value t72046 = f4637(get(element(G.KITS_164, k_36890), NM(32), SITE(44400)), die2_36752, s2_36878, now4_36879); less(t72046, Value((truthy(mine5_36891) ? 0.4 : (0.25 / num(lengthOf(({ const Value t72044 = global(NM(2), SITE(44401)); ({ const Value t72045[] = {G.KITS_164}; invoke(t72044, NM(421), SITE(44402), t72045, uint32_t(1)); }); }), SITE(44403)))))), 1); })) {
continue;
}
Value r_36892 = ({ const Value t72049 = ({ const Value t72047 = global(NM(2), SITE(44404)); ({ const Value t72048[] = {RIVALS2_36738->v}; invoke(t72047, NM(421), SITE(44405), t72048, uint32_t(1)); }); }); ({ const Value t72050[] = {Value(function(w4640, "", 1, {s2_36878}, 2))}; invoke(t72049, NM(4), SITE(44406), t72050, uint32_t(1)); }); }); Value ways2_36893 = ({ Arr* t72051 = array(4); t72051->push(TX(2406)); spread(t72051, (less(get(get(s2_36878, NM(1898), SITE(44407)), NM(1899), SITE(44408)), Value(0.0), 0) ? listed({TX(1127)}) : Value(array()))); spread(t72051, (truthy(lengthOf(get(s2_36878, NM(1376), SITE(44409)), SITE(44410))) ? listed({TX(197)}) : Value(array()))); spread(t72051, (truthy(lengthOf(r_36892, SITE(44411))) ? listed({TX(2701)}) : Value(array()))); Value{t72051}; }); Value w_36894 = element(ways2_36893, std::floor(({ Value t72052 = f4637(Value(9.0), die2_36752, s2_36878, now4_36879); (num(t72052) * num(lengthOf(ways2_36893, SITE(44412)))); }))); Value R3_36895 = element(RIVALS2_36738->v, element(r_36892, std::floor(({ Value t72053 = f4637(Value(11.0), die2_36752, s2_36878, now4_36879); (num(t72053) * num(lengthOf(r_36892, SITE(44413)))); })))); const Value t72054 = listOf(element(get(element(G.KITS_164, k_36890), NM(1844), SITE(44414)), w_36894)); Value title_36897 = element(t72054, 0.0); Value text2_36898 = element(t72054, 1.0);
(void)({ const Value t72056 = made(SHAPE(688), {TX(2662), k_36890, f4641(title_36897, R3_36895, he2_36762, his2_36763), f4641(text2_36898, R3_36895, he2_36762, his2_36763), listed({TX(2702), (truthy(mine5_36891) ? TX(2703) : glue({TX(2704), ({ const Value t72055[] = {get(element(G.KITS_164, k_36890), NM(32), SITE(44415))}; call(a2_36760->v, undefined, t72055, uint32_t(1)); }), TX(2700)}))}), listed({TX(2705), TX(2706)})}); set(s2_36878, NM(748), t72056, SITE(44416)); t72056; });
break;
}
}
}
return undefined;
}
Value w4636(const Call& c) { (void)c; Box* stamp3_36746 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* die2_36752 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* own8_36747 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* fell_36802 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* note2_36739 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* cap4_36764 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* RIVALS2_36738 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* he2_36762 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* his2_36763 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* a2_36760 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f4636(c[0], stamp3_36746, die2_36752, own8_36747, fell_36802, note2_36739, cap4_36764, RIVALS2_36738, he2_36762, his2_36763, a2_36760)); }
// put7 146346
Value f4641(Value t2_36901, Value R3_36895, Box* he2_36762, Box* his2_36763) { 
return (truthy(R3_36895) ? ({ const Value t72067 = ({ const Value t72064 = ({ const Value t72062 = t2_36901; ({ const Value t72063[] = {TX(2707), get(R3_36895, NM(97), SITE(44428))}; invoke(t72062, NM(1516), SITE(44429), t72063, uint32_t(2)); }); }); ({ const Value t72065[] = {TX(2708), ({ const Value t72066[] = {R3_36895}; call(he2_36762->v, undefined, t72066, uint32_t(1)); })}; invoke(t72064, NM(1516), SITE(44430), t72065, uint32_t(2)); }); }); ({ const Value t72068[] = {TX(2709), ({ const Value t72069[] = {R3_36895}; call(his2_36763->v, undefined, t72069, uint32_t(1)); })}; invoke(t72067, NM(1516), SITE(44431), t72068, uint32_t(2)); }); }) : t2_36901);
}
// rnd4 147578
double f4779(Value s2_37294) { 
(void)({ const double t73035 = double(i32(num(add(get(s2_37294, NM(108), SITE(45387)), Value(1831565813.0)))) | i32(0.0)); set(s2_37294, NM(108), Value(t73035), SITE(45388)); t73035; });
double t_37295 = ({ double t73037 = ({ Value t73036 = get(s2_37294, NM(108), SITE(45389)); double(i32(num(t73036)) ^ i32(double(u32(num(get(s2_37294, NM(108), SITE(45390)))) >> (u32(15.0) & 31)))); }); Jimul(t73037, double(i32(1.0) | i32(num(get(s2_37294, NM(108), SITE(45391)))))); });
(void)(t_37295 = ({ double t73041 = ({ double t73040 = t_37295; (t73040 + ({ double t73039 = ({ double t73038 = t_37295; double(i32(t73038) ^ i32(double(u32(t_37295) >> (u32(7.0) & 31)))); }); Jimul(t73039, double(i32(61.0) | i32(t_37295))); })); }); double(i32(t73041) ^ i32(t_37295)); }));
return (double(u32(({ double t73042 = t_37295; double(i32(t73042) ^ i32(double(u32(t_37295) >> (u32(14.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0);
}
// function 148105
Value w4817(const Call& c) { (void)c;   const Value i2_37450 = c.fn->held_()[0];  Value c2_37451 = c[0]; 
return Value(equal(get(c2_37451, NM(92), SITE(45741)), i2_37450));
}
// function 148116
Value w4822(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_37454 = c.fn->held_()[0]; const Value now4_37456 = c.fn->held_()[1]; const Value car3_37455 = c.fn->held_()[2];  Value id2_37463 = c[0]; 
return Value((((!truthy(({ const Value t73572 = get(s2_37454, NM(1884), SITE(45793)); ({ const Value t73573[] = {Value(function(w4823, "", 1, {id2_37463}, 2))}; invoke(t73572, NM(8), SITE(45794), t73573, uint32_t(1)); }); })) && less(get(element(get(s2_37454, NM(1900), SITE(45795)), id2_37463), NM(1994), SITE(45796)), now4_37456, 2)) && less(get(element(get(s2_37454, NM(1900), SITE(45797)), id2_37463), NM(1969), SITE(45798)), Value(50.0), 3)) && (std::fabs(({ double t73576 = ({ Value t73575 = element(get(({ Value t73574 = G.T3_4417; element(t73574, get(element(G.RIVALS_4455, id2_37463), NM(92), SITE(45799))); }), NM(1807), SITE(45800)), 0.0); (num(t73575) * num(get(element(G.RIVALS_4455, id2_37463), NM(835), SITE(45801)))); }); (t73576 - f4796(car3_37455, Value(0.0), undefined)); })) < 1.6)));
}
// function 148227
Value w4839(const Call& c) { (void)c;   const Value j_37474 = c.fn->held_()[0];  Value x_37518 = c[0]; 
return Value(!equal(x_37518, j_37474));
}
// function 148507
Value w4871(const Call& c) { (void)c;   const Value what_37640 = c.fn->held_()[0];  Value x_37650 = c[0]; 
return Value(equal(get(x_37650, NM(166), SITE(46379)), what_37640));
}
// function 149948
Value w4930(const Call& c) { (void)c;   const Value car3_37854 = c.fn->held_()[0];  Value x_37869 = c[0]; 
return Value(!equal(x_37869, car3_37854));
}
// function 150404
Value w5004(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_38012 = c.fn->held_()[0];  Value c2_38066 = c[0]; 
return ({ const Value t76065[] = {s2_38012, ({ Obj* t76066 = object(1); copyInto(t76066, c2_38066); Value{t76066}; })}; call(G.guard_4627, undefined, t76065, uint32_t(2)); });
}
// floor9 151047
Value f5018(Value c2_38119, double h4_38120, Value p2_38108, double x02_38102, double y02_38103, double W8_38100) { if (missing(h4_38120)) h4_38120 = 0.062; 
return ({ const Value t76318 = p2_38108; ({ const Value t76319[] = {Value(x02_38102), Value(y02_38103), Value(W8_38100), Value(h4_38120), c2_38119, Value(0.0)}; invoke(t76318, NM(108), SITE(48486), t76319, uint32_t(6)); }); });
}
// function 151487
Value w5083(const Call& c) { (void)c;   const Value f3_38354 = c.fn->held_()[0]; const double rot_38355 = num(c.fn->held_()[1]); const double sc_38356 = num(c.fn->held_()[2]);  Value p2_38357 = c[0]; 
return ({ const Value t76766 = p2_38357; ({ const Value t76767[] = {Value(0.0), Value(0.0), f3_38354, Value(rot_38355), Value(sc_38356)}; invoke(t76766, NM(410), SITE(48737), t76767, uint32_t(5)); }); });
}
// function 151920
Value w5097(const Call& c) { (void)c;     Value p2_38426 = c[0]; 
(void)({ const Value t76912 = p2_38426; ({ const Value t76913[] = {Value((-0.05)), Value((-0.022)), Value(0.1), Value(0.044), TX(1539), Value(0.8), Value(0.008)}; invoke(t76912, NM(108), SITE(48857), t76913, uint32_t(7)); }); });
(void)({ const Value t76914 = p2_38426; ({ const Value t76915[] = {Value((-0.045)), Value(0.014), Value(0.075), Value(0.014), TX(1532), Value(0.5), Value(0.005)}; invoke(t76914, NM(108), SITE(48858), t76915, uint32_t(7)); }); });
return undefined;
}
// function 152799
Value w5180(const Call& c) { Globals& G = *now_; (void)c;   Box* a2_38738 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p2_38737 = c.fn->held_()[1];  Value r_38739 = c[0]; Value n3_38740 = c[1]; 
bool last3_38741 = equal(n3_38740, Value(6.0));
(void)(a2_38738->v = add(a2_38738->v, r_38739));
if (!last3_38741) {
{
{ double q3_38742 = 0.0;
for (; ({ double t77592 = q3_38742; (t77592 < (12.0 + (num(n3_38740) * 3.0))); }); (q3_38742 = (q3_38742 + 1.0))) {
(void)({ const Value t77593 = p2_38737; ({ const Value t77594[] = {a2_38738->v, Value(0.27), Value(function(w5181, "", 1, {r_38739}, 2)), Value(({ double t77596 = ({ double t77595 = q3_38742; (t77595 * num(G.TAU71_4707)); }); (t77596 / (12.0 + (num(n3_38740) * 3.0))); }))}; invoke(t77593, NM(410), SITE(49248), t77594, uint32_t(4)); }); });
} }
(void)({ const Value t77597 = p2_38737; ({ const Value t77598[] = {a2_38738->v, Value(0.27), r_38739, TX(1680), G.INK11_4711, Value(0.008)}; invoke(t77597, NM(94), SITE(49249), t77598, uint32_t(6)); }); });
(void)({ const Value t77599 = p2_38737; ({ const Value t77600[] = {a2_38738->v, Value(0.27), Value((num(r_38739) * 0.62)), TX(1608), Value(0.0)}; invoke(t77599, NM(94), SITE(49250), t77600, uint32_t(5)); }); });
}
}
(void)({ const Value t77601 = p2_38737; ({ const Value t77602[] = {a2_38738->v, Value(0.27), Value(0.012), TX(3856)}; invoke(t77601, NM(94), SITE(49251), t77602, uint32_t(4)); }); });
(void)({ const Value t77603 = p2_38737; ({ const Value t77604[] = {element(listed({TX(3888), TX(3889), TX(3890), TX(3891), TX(3892), TX(3893), TX(3894)}), n3_38740), a2_38738->v, Value(0.055), Value(0.042), TX(3895)}; invoke(t77603, NM(104), SITE(49252), t77604, uint32_t(5)); }); });
if (last3_38741) {
{
(void)({ const Value t77605 = p2_38737; ({ const Value t77606[] = {a2_38738->v, Value(0.27), r_38739, Value(0.0), TX(3896), Value(0.006)}; invoke(t77605, NM(94), SITE(49253), t77606, uint32_t(6)); }); });
(void)({ const Value t77607 = p2_38737; ({ const Value t77608[] = {TX(3897), a2_38738->v, Value(0.3), Value(0.036), TX(3898)}; invoke(t77607, NM(104), SITE(49254), t77608, uint32_t(5)); }); });
(void)({ const Value t77609 = p2_38737; ({ const Value t77610[] = {TX(3899), a2_38738->v, Value(0.24), Value(0.036), TX(3898)}; invoke(t77609, NM(104), SITE(49255), t77610, uint32_t(5)); }); });
}
}
(void)(a2_38738->v = ({ Value t77611 = a2_38738->v; add(t77611, add(r_38739, Value(0.012))); }));
return undefined;
}
// engine2 153262
Value f5224(Value c2_38858) { Globals& G = *now_; 
const Value t77864 = c2_38858; needObject(t77864); Value G15_38859 = get(t77864, NM(404), SITE(49391)); Value d_38860 = ({ const Value t77865[] = {G15_38859}; call(G.side5_4764, undefined, t77865, uint32_t(1)); }); double y02_38861 = (0.24 + G.DECK3_4720); Value clear2_38862 = add(({ Value t77866 = get(G15_38859, NM(2123), SITE(49392)); add(t77866, Value(G.DECK3_4720)); }), Value(0.12)); double far6_38863 = (Jmax((less(d_38860, Value(0.0), 1) ? ({ Value t77867 = get(G15_38859, NM(512), SITE(49393)); (num(t77867) - num(get(G15_38859, NM(1865), SITE(49394)))); }) : ({ Value t77868 = get(G15_38859, NM(1865), SITE(49395)); (num(t77868) - num(get(G15_38859, NM(514), SITE(49396)))); })), 0.5) + 0.62); Value mx_38864 = ({ Value t77869 = get(G15_38859, NM(1865), SITE(49397)); add(t77869, Value((num(d_38860) * far6_38863))); });
return made(SHAPE(828), {TX(1101), listed({({ Value t77870 = get(G15_38859, NM(1865), SITE(49398)); add(t77870, Value((num(d_38860) * 0.75))); }), Value(1.45), Value(1.2)}), Value(5.0), listed({Value(1.4), Value(4.0)}), listed({listed({Value(1.0), TX(2786), TX(1101)})}), ({ Arr* t77871 = array(3); spread(t77871, ({ const Value t77872[] = {Value(0.25), Value(2.7)}; call(G.hauled_4767, undefined, t77872, uint32_t(2)); })); t77871->push(listed({Value(3.07), TX(3797), Value((-2.0))})); t77871->push(listed({Value(3.1), TX(3795), Value((-5.0)), Value(0.5), Value(4.3)})); Value{t77871}; }), Value(function(w5225, "at", 1, {Value(y02_38861), clear2_38862, G15_38859, d_38860, mx_38864}, 0))});
}
Value w5224(const Call& c) { (void)c;  return Value(f5224(c[0])); }
// view 155592
Value w5379(const Call& c) { Globals& G = *now_; (void)c;   const Value X_39347 = c.fn->held_()[0]; const double y02_39348 = num(c.fn->held_()[1]);  Value t_39352 = c[0]; 
return (less(t_39352, Value(7.6), 0) ? listed({X_39347, Value(1.0), ({ const Value t79508[] = {Value(1.45), Value(1.7), ({ const Value t79509[] = {t_39352, Value(0.0), Value(6.0)}; call(G.S19_4850, undefined, t79509, uint32_t(3)); })}; call(G.mix25_4845, undefined, t79508, uint32_t(3)); })}) : (less(t_39352, Value(13.1), 0) ? listed({({ const Value t79510[] = {Value((num(X_39347) - 0.05)), add(X_39347, Value(0.1)), ({ const Value t79511[] = {t_39352, Value(10.0), Value(11.4)}; call(G.S19_4850, undefined, t79511, uint32_t(3)); })}; call(G.mix25_4845, undefined, t79510, uint32_t(3)); }), ({ const Value t79512[] = {Value(0.36), Value((y02_39348 + 0.1)), ({ const Value t79513[] = {t_39352, Value(10.0), Value(11.4)}; call(G.S19_4850, undefined, t79513, uint32_t(3)); })}; call(G.mix25_4845, undefined, t79512, uint32_t(3)); }), ({ const Value t79514[] = {Value(4.6), Value(5.2), ({ const Value t79515[] = {t_39352, Value(10.0), Value(11.4)}; call(G.S19_4850, undefined, t79515, uint32_t(3)); })}; call(G.mix25_4845, undefined, t79514, uint32_t(3)); })}) : listed({X_39347, Value(1.0), Value(1.6)})));
}
// cooks 155835
Value f5432(Value c2_39512, Value d_39513) { Globals& G = *now_; 
const Value t79811 = c2_39512; needObject(t79811); Value P14_39514 = get(t79811, NM(614), SITE(50445)); Value G15_39515 = get(t79811, NM(404), SITE(50446)); Value X_39516 = add(get(G15_39515, NM(512), SITE(50447)), Value(0.95)); double dies_39517 = 6.6; double len_39518 = 15.6; double mid6_39519 = ((num(add(add(get(G15_39515, NM(514), SITE(50448)), X_39516), Value(1.0))) / 2.0) + 0.15); Value pitch_39521 = get(({ const Value t79812[] = {d_39513}; call(G.low7_4872, undefined, t79812, uint32_t(1)); }), NM(152), SITE(50449));
return made(SHAPE(874), {Value(len_39518), listed({Value(8.6), Value(10.6)}), listed({Value(0.7)}), Value(dies_39517), Value(function(w5434, "view", 1, {G15_39515, Value(mid6_39519)}, 2)), listed({listed({Value(1.5), TX(2694), TX(4253)}), listed({Value(7.4), TX(2694), TX(4254)})}), listed({listed({Value(dies_39517), TX(1397), Value(5.0), Value(0.6)}), listed({Value(9.2), TX(4264), Value(0.0), Value(0.2)}), listed({Value(9.9), TX(4264), Value(0.0), Value(0.2)}), listed({Value(11.0), TX(4255), Value(0.0), Value(0.5), Value(len_39518)})}), Value(function(w5435, "at", 1, {Value(dies_39517), X_39516, G15_39515, d_39513, pitch_39521, Value(len_39518)}, 0))});
}
Value w5432(const Call& c) { (void)c;  return Value(f5432(c[0], c[1])); }
// function 156183
Value w5539(const Call& c) { (void)c;     Value p2_39857 = c[0]; 
return ({ const Value t80421 = p2_39857; ({ const Value t80422[] = {Value((-0.07)), Value((-0.03)), Value(0.14), Value(0.07), TX(324), Value(0.6)}; invoke(t80421, NM(108), SITE(50885), t80422, uint32_t(6)); }); });
}
// function 156223
Value w5547(const Call& c) { (void)c;   const Value X_39897 = c.fn->held_()[0]; const double py2_39898 = num(c.fn->held_()[1]); const Value hot3_39896 = c.fn->held_()[2]; const Value G15_39873 = c.fn->held_()[3];  Value p_39903 = c[0]; 
return f5549(p_39903, X_39897, py2_39898, hot3_39896, G15_39873);
}
// function 156532
Value w5613(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40166 = c[0]; 
return ({ const Value t80978[] = {p2_40166}; call(G.silencer_1360, undefined, t80978, uint32_t(1)); });
}
// at 156624
Value w5632(const Call& c) { Globals& G = *now_; (void)c;   const Value wx_40224 = c.fn->held_()[0]; const Value c2_40222 = c.fn->held_()[1]; const double mx_40226 = num(c.fn->held_()[2]); const Value wy_40225 = c.fn->held_()[3];  Value t_40227 = c[0]; 
Value arc2_40228 = ({ const Value t81072 = ({ const Value t81070[] = {t_40227, Value(0.5), Value(1.5)}; call(G.on8_4909, undefined, t81070, uint32_t(3)); }); truthy(t81072) ? t81072 : ({ const Value t81071[] = {t_40227, Value(1.8), Value(3.0)}; call(G.on8_4909, undefined, t81071, uint32_t(3)); }); }); double f3_40229 = (truthy(arc2_40228) ? (0.55 + (0.45 * std::fabs(({ double t81073 = std::sin((num(t_40227) * 91.0)); (t81073 * std::sin(((num(t_40227) * 57.0) + 1.0))); })))) : 0.0); Value wux_40230 = add(wx_40224, Value((0.2 * num(({ const Value t81074[] = {Value(((num(t_40227) - 0.5) / 2.5))}; call(G.clamp40_4905, undefined, t81074, uint32_t(1)); }))))); Value m3_40231 = ({ Value t81075 = get(c2_40222, NM(891), SITE(51243)); Value t81076 = listed({listed({Value(0.0), Value(mx_40226), TX(2124), made(SHAPE(961), {TX(4376), Value(1.0)})}), listed({Value(3.15), Value(mx_40226), TX(2124), made(SHAPE(961), {TX(4382), Value(1.0)})})}); f5117(t_40227, t81075, t81076, made(SHAPE(177), {Value(1.0)})); }); Value gr_40232 = ({ const Value t81077[] = {t_40227, Value(3.4), Value(4.3)}; call(G.on8_4909, undefined, t81077, uint32_t(3)); }); Value gx_40233 = ({ Value t81079 = add(wx_40224, Value(0.02)); add(t81079, Value((0.17 * num(({ const Value t81078[] = {t_40227, Value(3.4), Value(4.3)}; call(G.S21_4908, undefined, t81078, uint32_t(3)); }))))); }); double lift6_40234 = ({ double t81082 = (0.1 * (1.0 - num(({ const Value t81080[] = {t_40227, Value(3.15), Value(3.4)}; call(G.S21_4908, undefined, t81080, uint32_t(3)); })))); (t81082 + (0.12 * num(({ const Value t81081[] = {t_40227, Value(4.3), Value(4.5)}; call(G.S21_4908, undefined, t81081, uint32_t(3)); })))); });
if (less(t_40227, Value(3.15), 0)) {
(void)({ double t81084 = (num(wux_40230) - 0.16); f5118(m3_40231, Value(t81084), ({ Value t81083 = add(wy_40225, Value(0.05)); add(t81083, Value((0.008 * std::sin((num(t_40227) * 21.0))))); }), undefined); });
} else {
(void)({ double t81085 = (num(gx_40233) - 0.19); Value t81086 = add(add(wy_40225, Value(0.1)), Value(lift6_40234)); f5118(m3_40231, Value(t81085), t81086, made(SHAPE(923), {Value(1.0), Value(0.07)})); });
}
return made(SHAPE(965), {Value(object()), listed({m3_40231}), listed({Value(function(w5633, "", 1, {wx_40224, wy_40225, t_40227, wux_40230, arc2_40228, gx_40233}, 2))}), made(SHAPE(964), {wux_40230, wy_40225, Value(f3_40229)}), gr_40232, Value(function(w5634, "fx", 3, {arc2_40228, wux_40230, wy_40225, t_40227, gr_40232, gx_40233}, 2))});
}
// sold 159210
Value f5703(Value c2_40577, Value d_40578) { Globals& G = *now_; 
const Value t81700 = c2_40577; needObject(t81700); Value P14_40579 = get(t81700, NM(614), SITE(51696)); Value G15_40580 = get(t81700, NM(404), SITE(51697)); Value a2_40581 = ({ const Value t81701[] = {P14_40579}; call(G.spot4_5004, undefined, t81701, uint32_t(1)); }); bool dealer2_40582 = equal(get(d_40578, NM(891), SITE(51698)), TX(4432)); Value b_40583 = (dealer2_40582 ? TX(4432) : (equal(get(d_40578, NM(891), SITE(51699)), TX(712)) ? TX(4280) : TX(3201))); Value f3_40584 = get(G15_40580, NM(336), SITE(51700)); Value z_40585 = ({ const Value t81702[] = {b_40583, add(a2_40581, Value(0.2))}; construct(G.Way2_4691, t81702, uint32_t(2)); }); Value X_40586 = add(({ Value t81703 = get(f3_40584, NM(0), SITE(51701)); add(t81703, get(f3_40584, NM(108), SITE(51702))); }), Value(0.2));
(void)({ const Value t81710 = ({ const Value t81708 = ({ const Value t81706 = ({ const Value t81704 = z_40585; ({ const Value t81705[] = {Value((-1.0))}; invoke(t81704, NM(625), SITE(51703), t81705, uint32_t(1)); }); }); ({ const Value t81707[] = {TX(753), Value(0.8)}; invoke(t81706, NM(904), SITE(51704), t81707, uint32_t(2)); }); }); ({ const Value t81709[] = {X_40586, Value(1.1)}; invoke(t81708, NM(900), SITE(51705), t81709, uint32_t(2)); }); }); ({ const Value t81711[] = {Value((-1.0))}; invoke(t81710, NM(625), SITE(51706), t81711, uint32_t(1)); }); });
Value kick_40587 = add(get(z_40585, NM(104), SITE(51707)), Value(0.45));
(void)({ const Value t81718 = ({ const Value t81716 = ({ const Value t81714 = ({ const Value t81712 = z_40585; ({ const Value t81713[] = {TX(756), Value(1.1)}; invoke(t81712, NM(904), SITE(51708), t81713, uint32_t(2)); }); }); ({ const Value t81715[] = {(dealer2_40582 ? TX(911) : TX(780)), Value(2.0), (dealer2_40582 ? made(SHAPE(98), {TX(84)}) : Value(object()))}; invoke(t81714, NM(904), SITE(51709), t81715, uint32_t(3)); }); }); ({ const Value t81717[] = {a2_40581, Value(1.2)}; invoke(t81716, NM(900), SITE(51710), t81717, uint32_t(2)); }); }); ({ const Value t81719[] = {Value(1.0)}; invoke(t81718, NM(625), SITE(51711), t81719, uint32_t(1)); }); });
Value t1_40588 = add(get(z_40585, NM(104), SITE(51712)), Value(1.6));
(void)({ const Value t81722 = ({ const Value t81720 = z_40585; ({ const Value t81721[] = {TX(48), Value(1.2)}; invoke(t81720, NM(904), SITE(51713), t81721, uint32_t(2)); }); }); ({ const Value t81723[] = {TX(51), Value(5.4)}; invoke(t81722, NM(904), SITE(51714), t81723, uint32_t(2)); }); });
Value t2_40589 = add(t1_40588, Value(3.4)); bool back4_40590 = equal(get(d_40578, NM(891), SITE(51715)), TX(3759)); Value len0_40591 = get(z_40585, NM(104), SITE(51716));
(void)({ const Value t81729 = ({ const Value t81726 = ({ const Value t81724 = z_40585; ({ const Value t81725[] = {Value((-1.0))}; invoke(t81724, NM(625), SITE(51717), t81725, uint32_t(1)); }); }); ({ const Value t81727[] = {(truthy(({ const Value t81728[] = {G15_40580}; call(G.pushed2_5009, undefined, t81728, uint32_t(1)); })) ? Value((num(get(get(G15_40580, NM(336), SITE(51718)), NM(0), SITE(51719))) - 0.25)) : get(G15_40580, NM(110), SITE(51720))), Value(1.6)}; invoke(t81726, NM(900), SITE(51721), t81727, uint32_t(2)); }); }); ({ const Value t81730[] = {Value(1.0)}; invoke(t81729, NM(65), SITE(51722), t81730, uint32_t(1)); }); });
Value go4_40592 = add(get(z_40585, NM(104), SITE(51723)), Value(0.4)); Value len_40593 = add(go4_40592, Value(3.4)); Value foot7_40594 = ({ const Value t81731[] = {G15_40580}; call(G.pushed2_5009, undefined, t81731, uint32_t(1)); }); bool girls_40595 = (equal(get(d_40578, NM(891), SITE(51724)), TX(712)) && !truthy(foot7_40594)); Value line8_40596 = ({ Value t81732 = made(SHAPE(990), {TX(4433), TX(4434), TX(4435), TX(4436)}); element(t81732, get(d_40578, NM(891), SITE(51725))); });
return made(SHAPE(988), {len_40593, ({ const Value t81733[] = {P14_40579, G15_40580}; call(G.look5_5005, undefined, t81733, uint32_t(2)); }), (girls_40595 ? listed({add(kick_40587, Value(2.2))}) : (truthy(foot7_40594) ? null : listed({add(go4_40592, Value(0.1))}))), Value((truthy(foot7_40594) ? 0.0 : (num(len_40593) - 0.1))), ({ Arr* t81734 = array(2); t81734->push(listed({(back4_40590 ? add(t1_40588, Value(0.9)) : add(kick_40587, Value(0.5))), b_40583, line8_40596})); spread(t81734, (equal(get(d_40578, NM(891), SITE(51726)), TX(712)) ? listed({listed({add(kick_40587, Value(3.6)), TX(712), TX(4437)})}) : (dealer2_40582 ? listed({listed({add(t1_40588, Value(1.2)), b_40583, TX(4438)})}) : Value(array())))); Value{t81734}; }), ({ Arr* t81735 = array(4); t81735->push(listed({kick_40587, TX(4273), Value(0.0), Value(0.6)})); t81735->push(listed({t1_40588, TX(684), Value(2.0), Value(0.7)})); t81735->push(listed({t2_40589, TX(942), Value(0.0), Value(0.7)})); spread(t81735, (truthy(foot7_40594) ? Value(array()) : listed({listed({get(z_40585, NM(104), SITE(51727)), TX(1057), Value(0.0), Value(0.4)})}))); Value{t81735}; }), Value(function(w5704, "at", 1, {G15_40580, go4_40592, z_40585, a2_40581, t1_40588, kick_40587, t2_40589, Value(back4_40590), Value(dealer2_40582), len0_40591, d_40578, f3_40584, Value(girls_40595), foot7_40594, b_40583, P14_40579}, 0))});
}
// function 159331
Value w5740(const Call& c) { Globals& G = *now_; (void)c;   const double h4_40679 = num(c.fn->held_()[0]);  Value p2_40708 = c[0]; 
return ({ const Value t81917[] = {p2_40708, Value(h4_40679)}; call(G.lid5_5023, undefined, t81917, uint32_t(2)); });
}
// function 167563
Value w5837(const Call& c) { Globals& G = *now_; (void)c;   const Value r_41079 = c.fn->held_()[0]; const Value old3_41092 = c.fn->held_()[1];  const Value t82958 = listOf(c[0]); Value n3_41097 = element(t82958, 0.0); Value k_41098 = c[1]; 
Value s2_41099 = element(get(r_41079, NM(2293), SITE(52836)), k_41098); Value o_41100 = element(old3_41092, k_41098);
Value d_41101 = (truthy(({ const Value t82960 = s2_41099; !truthy(t82960) ? t82960 : o_41100; })) ? Value(({ Value t82959 = element(s2_41099, 0.0); (num(t82959) - num(element(o_41100, 0.0))); })) : null);
return glue({TX(4644), n3_41097, TX(4645), (truthy(s2_41099) ? ({ const Value t82961[] = {element(s2_41099, 0.0)}; call(G.f2_5368, undefined, t82961, uint32_t(1)); }) : TX(3301)), TX(4646), (truthy(s2_41099) ? ({ const Value t82962 = G.U_107; ({ const Value t82963[] = {element(s2_41099, 1.0), Value(1.0)}; invoke(t82962, NM(150), SITE(52837), t82963, uint32_t(2)); }); }) : TX(26)), TX(4647), (looseEqual(d_41101, null) ? TX(26) : ({ Value t82965 = (less(d_41101, Value(0.0), 1) ? TX(4648) : TX(4649)); add(t82965, ({ const Value t82964[] = {Value(std::fabs(num(d_41101)))}; call(G.f2_5368, undefined, t82964, uint32_t(1)); })); })), TX(4650)});
}
// createElement 11
Value w5895(const Call& c) { (void)c;   const Value el2_41268 = c.fn->held_()[0]; const Value no_41267 = c.fn->held_()[1];  Value k_41269 = c[0]; 
return (equal(k_41269, TX(310)) ? ({ const Value t84162[] = {Value(1.0), Value(1.0)}; construct(global(NM(2379), SITE(54197)), t84162, uint32_t(2)); }) : f5892(no_41267));
}
// open11 983
Value w6016(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value K_41712 = c.fn->held_()[0];  Value X_41749 = c[0]; 
return ({ const Value t85410 = self; ({ const Value t85411[] = {K_41712, X_41749}; invoke(t85410, NM(350), SITE(55268), t85411, uint32_t(2)); }); });
}
// function 1615
Value w6075(const Call& c) { (void)c;   const double rows3_42024 = num(c.fn->held_()[0]); Box* row7_42009 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value it_42029 = c[0]; Value i_42030 = c[1]; 
return ({ Obj* t86041 = object(3); copyInto(t86041, it_42029); t86041->put(NM(156), Value(double(i32((num(i_42030) / rows3_42024)) | i32(0.0)))); t86041->put(NM(33), Value(({ double t86042 = Jmod(num(i_42030), rows3_42024); (t86042 * num(row7_42009->v)); }))); Value{t86041}; });
}
// push 1845
Value w6111(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value row7_42196 = c[0]; Value idx_42197 = c[1]; Value still11_42198 = c[2]; 
double i_42199 = ({ double t86371 = ({ const Value t86367 = self; const double t86369 = num(get(t86367, NM(92), SITE(56172))); const double t86370 = (t86369 + 1.0); set(t86367, NM(92), Value(t86370), SITE(56173)); t86369; }); Jmod(t86371, num(get(self, NM(97), SITE(56174)))); });
for (Keys t86372(get(self, NM(2507), SITE(56175))); t86372.next();) { Value k_42200 = t86372.now();
(void)({ Value t86375 = element(get(self, NM(2507), SITE(56176)), k_42200); ({ const Value t86374 = (truthy(({ const Value t86373 = still11_42198; !truthy(t86373) ? t86373 : Value(equal(k_42200, TX(1347))); })) ? Value(0.0) : element(row7_42196, element(idx_42197, k_42200))); put(t86375, Value(i_42199), t86374); t86374; }); });
}
return undefined;
}
// function 3321
Value w6248(const Call& c) { (void)c;   const Value p_43069 = c.fn->held_()[0]; const Value l_43075 = c.fn->held_()[1]; const Value m3_43076 = c.fn->held_()[2];  const Value t88569 = listOf(c[0]); Value c2_43081 = element(t88569, 0.0); Value on13_43082 = element(t88569, 1.0); Value i_43083 = c[1]; 
return ({ const Value t88570 = p_43069; ({ const Value t88571[] = {Value(({ double t88572 = (num(l_43075) - 15.0); (t88572 + (num(i_43083) * 15.0)); })), Value((num(m3_43076) - 28.0)), Value(4.8), (truthy(on13_43082) ? c2_43081 : TX(204))}; invoke(t88570, NM(215), SITE(57532), t88571, uint32_t(4)); }); });
}
// function 3805
Value w6292(const Call& c) { (void)c;   const Value p_43385 = c.fn->held_()[0];  const Value t89326 = listOf(c[0]); Value c2_43397 = element(t89326, 0.0); Value on13_43398 = element(t89326, 1.0); Value i_43399 = c[1]; 
return ({ const Value t89327 = p_43385; ({ const Value t89328[] = {Value(((-22.0) + (num(i_43399) * 11.6))), Value(62.0), Value(9.0), Value(9.0), Value(1.4), (truthy(on13_43398) ? c2_43397 : TX(5310))}; invoke(t89327, NM(212), SITE(57954), t89328, uint32_t(6)); }); });
}
// z 4889
Value f6344(Value k_43762, double ax2_43763, double ay2_43764, double bx2_43765, double by2_43766, Value lit6_43749, Value x_43742, Value ch2_43752) { 
if (equal(Value(f6343(k_43762, ch2_43752)), lit6_43749)) {
{
(void)({ const Value t90031 = x_43742; ({ const Value t90032[] = {Value(ax2_43763), Value(ay2_43764)}; invoke(t90031, NM(148), SITE(58382), t90032, uint32_t(2)); }); });
(void)({ const Value t90033 = x_43742; ({ const Value t90034[] = {Value(bx2_43765), Value(by2_43766)}; invoke(t90033, NM(147), SITE(58383), t90034, uint32_t(2)); }); });
}
}
return undefined;
}
// back 5633
Value w6415(const Call& c) { Globals& G = *now_; (void)c;     Value p_44175 = c[0]; Value S37_44176 = c[1]; 
(void)({ const Value t91063 = p_44175; ({ const Value t91064[] = {row({-141.0, 30.0, -126.0, -56.0, -64.0, -99.0, 60.0, -99.0, 122.0, -56.0, 141.0, 30.0, 122.0, 99.0, -122.0, 99.0}), listed({Value(40.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(40.0), Value(26.0), Value(26.0)}), TX(5314), TX(5791), Value(1.4)}; invoke(t91063, NM(250), SITE(59048), t91064, uint32_t(5)); }); });
(void)({ const Value t91065 = p_44175; ({ const Value t91066[] = {row({-133.0, 30.0, -119.0, -52.0, -60.0, -92.0, 56.0, -92.0, 115.0, -52.0, 133.0, 30.0, 116.0, 92.0, -116.0, 92.0}), listed({Value(38.0), Value(56.0), Value(56.0), Value(56.0), Value(56.0), Value(38.0), Value(22.0), Value(22.0)}), TX(5054)}; invoke(t91065, NM(250), SITE(59049), t91066, uint32_t(3)); }); });
(void)({ const Value t91067 = p_44175; ({ const Value t91068[] = {Value(73.0), Value(16.0), Value(60.0), ({ const Value t91069 = p_44175; ({ const Value t91070[] = {Value(73.0), Value(16.0), Value(60.0)}; invoke(t91069, NM(1672), SITE(59050), t91070, uint32_t(3)); }); })}; invoke(t91067, NM(215), SITE(59051), t91068, uint32_t(4)); }); });
(void)({ const Value t91071 = p_44175; ({ const Value t91072[] = {Value(73.0), Value(16.0), Value(58.0), TX(5792), TX(5793)}; invoke(t91071, NM(663), SITE(59052), t91072, uint32_t(5)); }); });
(void)({ const Value t91073 = p_44175; ({ const Value t91074[] = {Value((-36.0)), Value(4.0), Value(92.0), ({ const Value t91075 = p_44175; ({ const Value t91076[] = {Value((-36.0)), Value(4.0), Value(92.0)}; invoke(t91075, NM(1672), SITE(59053), t91076, uint32_t(3)); }); })}; invoke(t91073, NM(215), SITE(59054), t91074, uint32_t(4)); }); });
(void)({ const Value t91077 = p_44175; ({ const Value t91078[] = {Value((-36.0)), Value(4.0), Value(89.5), TX(5794), TX(5795)}; invoke(t91077, NM(663), SITE(59055), t91078, uint32_t(5)); }); });
(void)({ const Value t91079 = p_44175; ({ const Value t91080[] = {S37_44176, get(S37_44176, NM(1080), SITE(59056)), get(S37_44176, NM(260), SITE(59057)), Value(84.0), Value(7.0), TX(5796)}; invoke(t91079, NM(883), SITE(59058), t91080, uint32_t(6)); }); });
(void)({ const Value t91081 = p_44175; ({ const Value t91082[] = {S37_44176, Value(88.0), made(SHAPE(1108), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(3.0), Value(1.8), Value(1.0)}), listed({TX(5797), TX(5797), TX(5798)})})}; invoke(t91081, NM(2522), SITE(59059), t91082, uint32_t(3)); }); });
(void)({ const Value t91083 = p_44175; ({ const Value t91084[] = {S37_44176, Value(62.0), Value(14.0), TX(5797), made(SHAPE(1106), {({ Obj* t91085 = object(2); copyInto(t91085, G.SANS_192); t91085->put(NM(2515), Value(0.14)); Value{t91085}; }), TX(5796)})}; invoke(t91083, NM(2523), SITE(59060), t91084, uint32_t(5)); }); });
(void)({ const Value t91086 = p_44175; ({ const Value t91087[] = {add(add(TX(5764), get(S37_44176, NM(2524), SITE(59061))), TX(4953)), Value((-36.0)), Value(30.0), Value(8.0), TX(5346), made(SHAPE(1039), {Value(1.0)})}; invoke(t91086, NM(570), SITE(59062), t91087, uint32_t(6)); }); });
(void)({ const Value t91088 = p_44175; ({ const Value t91089[] = {Value((-66.0)), Value(46.0), Value(60.0), Value(28.0), Value(3.0), TX(5799), TX(5800)}; invoke(t91088, NM(212), SITE(59063), t91089, uint32_t(7)); }); });
for (Walk t91090(listed({listed({Value((-12.0)), TX(1876), TX(923)}), listed({Value(45.0), TX(1606), TX(1878)})})); t91090.next();) { const Value t91091 = listOf(t91090.now()); Value y_44177 = element(t91091, 0.0); Value hi_44178 = element(t91091, 1.0); Value lo_44179 = element(t91091, 2.0);
{
{ double i_44180 = 0.0;
for (; (i_44180 <= 4.0); (i_44180 = (i_44180 + 1.0))) {
{
Value an2_44181 = ({ const Value t91093[] = {Value((62.0 + (i_44180 * 14.0)))}; call(G.clk_171, undefined, t91093, uint32_t(1)); }); double c2_44182 = std::cos(num(an2_44181)); double q2_44183 = std::sin(num(an2_44181));
(void)({ const Value t91094 = p_44175; ({ const Value t91095[] = {(({ double t91096 = i_44180; (t91096 == (less(y_44177, Value(0.0), 0) ? 0.0 : 4.0)); }) ? TX(5796) : TX(5797)), Value((truthy(Jmod(i_44180, 2.0)) ? 1.2 : 2.4)), Value((75.0 + (c2_44182 * 34.0))), add(y_44177, Value((q2_44183 * 34.0))), Value((75.0 + (c2_44182 * 43.0))), add(y_44177, Value((q2_44183 * 43.0)))}; invoke(t91094, NM(204), SITE(59064), t91095, uint32_t(6)); }); });
}
} }
(void)({ const Value t91097 = p_44175; ({ const Value t91098[] = {hi_44178, Value(91.0), Value((num(y_44177) - 18.0)), Value(7.6), TX(5797), made(SHAPE(1122), {Value(700.0)})}; invoke(t91097, NM(60), SITE(59065), t91098, uint32_t(6)); }); });
(void)({ const Value t91099 = p_44175; ({ const Value t91100[] = {lo_44179, Value(91.0), add(y_44177, Value(18.0)), Value(7.6), TX(5797), made(SHAPE(1122), {Value(700.0)})}; invoke(t91099, NM(60), SITE(59066), t91100, uint32_t(6)); }); });
}
}
return undefined;
}
// cell 6654
Value w6503(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_44608 = c[0]; Value m3_44609 = c[1]; Value f3_44610 = c[2]; Value c2_44611 = c[3]; Value t92574 = c[4]; if (t92574.undef()) t92574 = Value(26.0); Value n3_44612 = t92574; 
const Value t92577 = listOf(({ const Value t92575 = self; ({ const Value t92576[] = {m3_44609, f3_44610}; invoke(t92575, NM(614), SITE(59999), t92576, uint32_t(2)); }); })); Value x_44613 = element(t92577, 0.0); Value y_44614 = element(t92577, 1.0); Value w_44615 = ({ const Value t92578[] = {Value(20.0), Value(9.0), f3_44610}; call(G.mix2_172, undefined, t92578, uint32_t(3)); }); double h4_44616 = ((100.0 / num(n3_44612)) * 0.74);
(void)({ const Value t92579 = p_44608; ({ const Value t92580[] = {listed({Value((num(x_44613) - ({ double t92581 = (num(w_44615) / 2.0); (t92581 * (less(m3_44609, Value(0.0), 0) ? 1.0 : 1.0)); }))), add(y_44614, Value((h4_44616 / 2.0))), add(x_44613, Value((num(w_44615) / 2.0))), add(y_44614, Value((h4_44616 / 2.0))), Value(({ Value t92582 = add(x_44613, Value((num(w_44615) / 2.0))); (num(t92582) - ((num(m3_44609) * h4_44616) * 0.6)); })), Value((num(y_44614) - (h4_44616 / 2.0))), Value(({ double t92583 = (num(x_44613) - (num(w_44615) / 2.0)); (t92583 - ((num(m3_44609) * h4_44616) * 0.6)); })), Value((num(y_44614) - (h4_44616 / 2.0)))})}; invoke(t92579, NM(210), SITE(60000), t92580, uint32_t(1)); }); });
(void)({ const Value t92584 = c2_44611; set(get(p_44608, NM(0), SITE(60001)), NM(49), t92584, SITE(60002)); t92584; });
(void)({ const Value t92585 = get(p_44608, NM(0), SITE(60003)); invoke(t92585, NM(143), SITE(60004), nullptr, uint32_t(0)); });
return undefined;
}
// function 6679
Value w6506(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_44625 = c.fn->held_()[0]; const Value S37_44623 = c.fn->held_()[1]; const Value p_44622 = c.fn->held_()[2];  Value i_44633 = c[0]; Value f3_44634 = c[1]; 
if (truthy(({ const Value t92625 = v_44625; ({ const Value t92626[] = {Value((num(f3_44634) * num(get(S37_44623, NM(260), SITE(60034)))))}; invoke(t92625, NM(190), SITE(60035), t92626, uint32_t(1)); }); }))) {
(void)({ const Value t92627 = self; ({ const Value t92628[] = {p_44622, Value((-1.0)), f3_44634, (({ double t92629 = (num(f3_44634) * num(get(S37_44623, NM(260), SITE(60036)))); less(Value(t92629), get(S37_44623, NM(1080), SITE(60037)), 3); }) ? TX(5077) : TX(6077))}; invoke(t92627, NM(1582), SITE(60038), t92628, uint32_t(4)); }); });
}
return undefined;
}
// live 6726
Value w6514(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_44654 = c[0]; Value S37_44655 = c[1]; Value D9_44656 = c[2]; Value v_44657 = c[3]; 
(void)({ const Value t92673[] = {Value(40.0), Value(function(w6515, "", 2, {v_44657, S37_44655, p_44654, self}, 2))}; call(G.rowOf_201, undefined, t92673, uint32_t(2)); });
if (truthy(get(v_44657, NM(81), SITE(60065)))) {
{
(void)({ const double t92674 = 0.12; set(get(p_44654, NM(0), SITE(60066)), NM(163), Value(t92674), SITE(60067)); t92674; });
(void)({ const Value t92675 = p_44654; ({ const Value t92676[] = {get(v_44657, NM(881), SITE(60068)), Value(1.5), Value(47.5), Value(44.0), TX(6089), Value(0.0), made(SHAPE(1175), {Value(3.0), Value(0.19), Value(96.0), Value(1.0)})}; invoke(t92675, NM(2529), SITE(60069), t92676, uint32_t(7)); }); });
(void)({ const double t92677 = 1.0; set(get(p_44654, NM(0), SITE(60070)), NM(163), Value(t92677), SITE(60071)); t92677; });
}
}
(void)({ const Value t92678 = p_44654; ({ const Value t92679[] = {get(v_44657, NM(881), SITE(60072)), Value(0.0), Value(46.0), Value(42.0), TX(6093), TX(6094), made(SHAPE(1110), {Value(3.0), Value(94.0)})}; invoke(t92678, NM(2529), SITE(60073), t92679, uint32_t(7)); }); });
(void)({ const Value t92680 = p_44654; ({ const Value t92681[] = {get(v_44657, NM(2530), SITE(60074)), Value(72.0), Value(60.0), Value(9.6), TX(6090), made(SHAPE(1109), {Value(34.0)})}; invoke(t92680, NM(60), SITE(60075), t92681, uint32_t(6)); }); });
(void)({ const Value t92682 = p_44654; ({ const Value t92683[] = {get(v_44657, NM(57), SITE(60076)), Value((-80.0)), Value(50.0), Value(29.0), ({ const Value t92684 = v_44657; ({ const Value t92685[] = {TX(6093), TX(6095)}; invoke(t92684, NM(205), SITE(60077), t92685, uint32_t(2)); }); }), TX(6094), made(SHAPE(1109), {Value(28.0)})}; invoke(t92682, NM(2529), SITE(60078), t92683, uint32_t(7)); }); });
return undefined;
}
// back 6987
Value w6545(const Call& c) { Globals& G = *now_; (void)c;     Value p_44776 = c[0]; Value S37_44777 = c[1]; 
Value x_44778 = get(p_44776, NM(0), SITE(60338));
(void)({ const Value t93059 = x_44778; invoke(t93059, NM(141), SITE(60339), nullptr, uint32_t(0)); });
(void)({ const Value t93060 = x_44778; ({ const Value t93061[] = {Value(0.0), Value(4.0), Value(161.0), Value(84.0), Value(0.0), Value(0.0), Value(G.TAU3_169)}; invoke(t93060, NM(142), SITE(60340), t93061, uint32_t(7)); }); });
(void)({ const Value t93064 = ({ const Value t93062 = p_44776; ({ const Value t93063[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(88.0), TX(5466), TX(5094)}; invoke(t93062, NM(1044), SITE(60341), t93063, uint32_t(6)); }); }); set(x_44778, NM(49), t93064, SITE(60342)); t93064; });
(void)({ const Value t93065 = x_44778; invoke(t93065, NM(143), SITE(60343), nullptr, uint32_t(0)); });
(void)({ const Value t93066 = TX(5700); set(x_44778, NM(140), t93066, SITE(60344)); t93066; });
(void)({ const double t93067 = 1.4; set(x_44778, NM(144), Value(t93067), SITE(60345)); t93067; });
(void)({ const Value t93068 = x_44778; invoke(t93068, NM(145), SITE(60346), nullptr, uint32_t(0)); });
(void)({ const Value t93069 = x_44778; invoke(t93069, NM(141), SITE(60347), nullptr, uint32_t(0)); });
(void)({ const Value t93070 = x_44778; ({ const Value t93071[] = {Value(0.0), Value(4.0), Value(150.0), Value(74.0), Value(0.0), Value(0.0), Value(G.TAU3_169)}; invoke(t93070, NM(142), SITE(60348), t93071, uint32_t(7)); }); });
(void)({ const Value t93072 = TX(5307); set(x_44778, NM(49), t93072, SITE(60349)); t93072; });
(void)({ const Value t93073 = x_44778; invoke(t93073, NM(143), SITE(60350), nullptr, uint32_t(0)); });
for (Walk t93074(listed({Value((-1.0)), Value(1.0)})); t93074.next();) { Value m3_44779 = t93074.now();
{
(void)({ const Value t93075 = p_44776; ({ const Value t93076[] = {Value(((num(m3_44779) * 146.0) - 15.0)), Value((-46.0)), Value(30.0), Value(92.0), Value(13.0), TX(6158), TX(5393), Value(1.2)}; invoke(t93075, NM(212), SITE(60351), t93076, uint32_t(8)); }); });
{ double i_44780 = 0.0;
for (; (i_44780 < 3.0); (i_44780 = (i_44780 + 1.0))) {
(void)({ const Value t93078 = p_44776; ({ const Value t93079[] = {Value(((num(m3_44779) * 146.0) - 8.0)), Value(((-34.0) + (i_44780 * 25.0))), Value(16.0), Value(18.0), Value(3.0), ((i_44780 == 1.0) ? TX(6159) : TX(3564))}; invoke(t93078, NM(212), SITE(60352), t93079, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t93080 = p_44776; ({ const Value t93081[] = {Value((-50.0)), Value(2.0), Value(60.0), TX(5028)}; invoke(t93080, NM(215), SITE(60353), t93081, uint32_t(4)); }); });
(void)({ const Value t93082 = p_44776; ({ const Value t93083[] = {Value((-50.0)), Value(2.0), Value(60.0), Value(3.0), ({ const Value t93084 = p_44776; ({ const Value t93085[] = {Value((-50.0)), Value(2.0), Value(60.0)}; invoke(t93084, NM(1029), SITE(60354), t93085, uint32_t(3)); }); })}; invoke(t93082, NM(313), SITE(60355), t93083, uint32_t(5)); }); });
(void)({ const Value t93086 = p_44776; ({ const Value t93087[] = {Value(66.0), Value((-2.0)), Value(44.0), TX(5028)}; invoke(t93086, NM(215), SITE(60356), t93087, uint32_t(4)); }); });
(void)({ const Value t93088 = p_44776; ({ const Value t93089[] = {Value(66.0), Value((-2.0)), Value(44.0), Value(2.4), ({ const Value t93090 = p_44776; ({ const Value t93091[] = {Value(66.0), Value((-2.0)), Value(44.0)}; invoke(t93090, NM(1029), SITE(60357), t93091, uint32_t(3)); }); })}; invoke(t93088, NM(313), SITE(60358), t93089, uint32_t(5)); }); });
(void)({ const Value t93092 = p_44776; ({ const Value t93093[] = {add(TX(5138), get(S37_44777, NM(2524), SITE(60359))), Value((-50.0)), Value(45.0), Value(7.4), TX(6160)}; invoke(t93092, NM(570), SITE(60360), t93093, uint32_t(5)); }); });
return undefined;
}
// function 8057
Value w6608(const Call& c) { Globals& G = *now_; (void)c;   const Value t_45072 = c.fn->held_()[0]; const Value G15_45073 = c.fn->held_()[1]; const Value world_45071 = c.fn->held_()[2]; const Value key7_45075 = c.fn->held_()[3]; const Value n3_45074 = c.fn->held_()[4];  Value __45077 = c[0]; Value e_45078 = c[1]; 
double a2_45079 = std::ceil((num(add(get(t_45072, NM(64), SITE(60941)), Value(170.0))) / num(G15_45073))); double b_45080 = std::floor(((num(get(t_45072, NM(65), SITE(60942))) - 190.0) / num(G15_45073)));
return Value(std::floor((a2_45079 + (((b_45080 - a2_45079) * num(({ Value t93738 = add(e_45078, Value(0.2)); add(t93738, Value((0.6 * num(({ const Value t93737[] = {get(world_45071, NM(86), SITE(60943)), add(Value(1990.0), e_45078), key7_45075, Value(double(i32(num(get(t_45072, NM(64), SITE(60944)))) | i32(0.0)))}; call(G.hash_29, undefined, t93737, uint32_t(4)); }))))); }))) / num(n3_45074)))));
}
// fill 9868
Value w6721(const Call& c) { (void)c;   const Value K_45628 = c.fn->held_()[0];  Value q2_45668 = c[0]; 
return ({ const Value t95075 = K_45628; ({ const Value t95076[] = {({ const Value t95077 = K_45628; ({ const Value t95078[] = {({ const Value t95079 = get(K_45628, NM(154), SITE(61907)); ({ const Value t95080[] = {q2_45668}; invoke(t95079, NM(237), SITE(61908), t95080, uint32_t(1)); }); }), get(get(K_45628, NM(154), SITE(61909)), NM(63), SITE(61910)), Value((0.35 * num(get(get(K_45628, NM(154), SITE(61911)), NM(189), SITE(61912)))))}; invoke(t95077, NM(199), SITE(61913), t95078, uint32_t(3)); }); })}; invoke(t95075, NM(198), SITE(61914), t95076, uint32_t(1)); }); });
}
// on13 10540
Value f6776(double y_45966, double u_45967, Value hue2_45968, Box* g_45962, Value css11_45953, Value mixc14_45954, Value b_45964, double k_45963, Value v_45955) { 
return ({ const Value t95752 = g_45962->v; ({ const Value t95753[] = {Value(y_45966), ({ const Value t95754[] = {({ const Value t95755[] = {b_45964, ({ const Value t95756 = hue2_45968; ({ const Value t95757[] = {Value(function(w6777, "", 1, {Value(k_45963)}, 2))}; invoke(t95756, NM(41), SITE(62278), t95757, uint32_t(1)); }); }), Value((u_45967 * num(v_45955)))}; call(mixc14_45954, undefined, t95755, uint32_t(3)); })}; call(css11_45953, undefined, t95754, uint32_t(1)); })}; invoke(t95752, NM(234), SITE(62279), t95753, uint32_t(2)); }); });
}
// function 11631
Value w6863(const Call& c) { (void)c;   const Value z_46499 = c.fn->held_()[0]; const double z2_46501 = num(c.fn->held_()[1]); const Value i_46494 = c.fn->held_()[2]; const double up6_46500 = num(c.fn->held_()[3]); const Value K_46493 = c.fn->held_()[4]; const double w_46502 = num(c.fn->held_()[5]);  Value e_46508 = c[0]; 
return f6862((num(e_46508) / 12.0), z_46499, z2_46501, i_46494, up6_46500, K_46493, w_46502);
}
// drydock 13367
Value w6956(const Call& c) { Globals& G = *now_; (void)c;     Value K_47237 = c[0]; Value i_47238 = c[1]; Value T4_47239 = c[2]; 
Value R3_47240 = ({ const Value t99428[] = {K_47237}; call(G.river2_453, undefined, t99428, uint32_t(1)); }); Value y_47241 = (truthy(R3_47240) ? ({ const Value t99429 = K_47237; ({ const Value t99430[] = {get(R3_47240, NM(401), SITE(64898)), get(i_47238, NM(88), SITE(64899))}; invoke(t99429, NM(269), SITE(64900), t99430, uint32_t(2)); }); }) : get(T4_47239, NM(33), SITE(64901))); Value P14_47242 = ({ Value t99434 = ({ Obj* t99431 = object(2); copyInto(t99431, T4_47239); t99431->put(NM(33), y_47241); Value{t99431}; }); f92(K_47237, t99434, made(SHAPE(177), {Value((less(({ const Value t99432 = T4_47239; ({ const Value t99433[] = {Value(1.0)}; invoke(t99432, NM(108), SITE(64902), t99433, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); Value hu_47243 = ({ Value t99437 = listed({listed({Value(54.0), Value(76.0), Value(104.0)}), listed({Value(150.0), Value(58.0), Value(50.0)}), listed({Value(70.0), Value(74.0), Value(78.0)})}); element(t99437, double(i32((num(({ const Value t99435 = T4_47239; ({ const Value t99436[] = {Value(2.0)}; invoke(t99435, NM(108), SITE(64903), t99436, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t99438 = P14_47242; ({ const Value t99439[] = {Value((-104.0)), Value((-1.0)), Value(208.0), Value(7.0), listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t99438, NM(212), SITE(64904), t99439, uint32_t(5)); }); });
for (Walk t99440(listed({Value((-44.0)), Value(34.0)})); t99440.next();) { Value a2_47244 = t99440.now();
(void)({ const Value t99441 = P14_47242; ({ const Value t99442[] = {listed({listed({Value((num(a2_47244) - 2.4)), Value(11.0)}), listed({Value((num(a2_47244) - 2.4)), Value(35.0)})}), listed({listed({add(a2_47244, Value(2.4)), Value(11.0)}), listed({add(a2_47244, Value(2.4)), Value(35.0)})}), Value(5.0), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(0.8)}; invoke(t99441, NM(224), SITE(64905), t99442, uint32_t(5)); }); });
}
(void)({ const Value t99443 = P14_47242; ({ const Value t99444[] = {listed({listed({Value((-84.0)), Value(9.0)}), listed({Value((-86.0)), Value(27.0)}), listed({Value(78.0), Value(27.6)}), listed({Value(92.0), Value(34.0)}), listed({Value(82.0), Value(9.0)})}), hu_47243}; invoke(t99443, NM(211), SITE(64906), t99444, uint32_t(2)); }); });
(void)({ const Value t99445 = P14_47242; ({ const Value t99446[] = {listed({listed({Value((-84.0)), Value(7.0)}), listed({Value((-84.6)), Value(13.0)}), listed({Value(80.0), Value(13.0)}), listed({Value(82.0), Value(7.0)})}), listed({Value(150.0), Value(60.0), Value(50.0)}), Value(false)}; invoke(t99445, NM(211), SITE(64907), t99446, uint32_t(3)); }); });
(void)({ const Value t99447 = P14_47242; ({ const Value t99448[] = {Value((-76.0)), Value(27.0), Value(22.0), Value(17.0), listed({Value(214.0), Value(212.0), Value(204.0)})}; invoke(t99447, NM(212), SITE(64908), t99448, uint32_t(5)); }); });
(void)({ const Value t99449 = P14_47242; ({ const Value t99450[] = {Value((-74.0)), Value(30.0), Value(5.0), Value(4.0), Value(4.0), Value(3.6), Value(2.0), Value(1.5), get(i_47238, NM(86), SITE(64909))}; invoke(t99449, NM(222), SITE(64910), t99450, uint32_t(9)); }); });
(void)({ const Value t99451 = P14_47242; ({ const Value t99452[] = {Value((-50.0)), Value(27.0), Value(100.0), Value(3.0), listed({Value(130.0), Value(128.0), Value(122.0)})}; invoke(t99451, NM(212), SITE(64911), t99452, uint32_t(5)); }); });
for (Walk t99453(listed({listed({Value((-104.0)), Value(14.0)}), listed({Value(90.0), Value(14.0)})})); t99453.next();) { const Value t99454 = listOf(t99453.now()); Value a2_47245 = element(t99454, 0.0); Value w_47246 = element(t99454, 1.0);
{
(void)({ const Value t99455 = P14_47242; ({ const Value t99456[] = {a2_47245, Value(5.0), w_47246, Value(30.0), listed({Value(96.0), Value(106.0), Value(110.0)})}; invoke(t99455, NM(212), SITE(64912), t99456, uint32_t(5)); }); });
(void)({ const Value t99457 = P14_47242; ({ const Value t99458[] = {add(a2_47245, Value(3.0)), Value(10.0), Value(2.0), Value(5.0), Value(6.0), Value(5.0), Value(2.0), Value(1.4), add(get(i_47238, NM(86), SITE(64913)), a2_47245)}; invoke(t99457, NM(222), SITE(64914), t99458, uint32_t(9)); }); });
}
}
for (Walk t99459(listed({listed({Value((-44.0)), Value(1.0), Value(56.0)}), listed({Value(34.0), Value(1.0), Value(44.0)})})); t99459.next();) { const Value t99460 = listOf(t99459.now()); Value a2_47247 = element(t99460, 0.0); Value d_47248 = element(t99460, 1.0); Value hook_47249 = element(t99460, 2.0);
{
(void)({ const Value t99461 = P14_47242; ({ const Value t99462[] = {listed({listed({Value((num(a2_47247) - 2.4)), Value(35.0)}), listed({Value((num(a2_47247) - 1.4)), Value(78.0)})}), listed({listed({add(a2_47247, Value(2.4)), Value(35.0)}), listed({add(a2_47247, Value(1.4)), Value(78.0)})}), Value(7.0), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(0.8)}; invoke(t99461, NM(224), SITE(64915), t99462, uint32_t(5)); }); });
(void)({ const Value t99463 = P14_47242; ({ const Value t99464[] = {listed({listed({listed({Value((num(a2_47247) - (14.0 * num(d_47248)))), Value(72.0)}), listed({a2_47247, Value(78.0)}), listed({add(a2_47247, Value((52.0 * num(d_47248)))), Value(90.0)})}), listed({listed({Value((num(a2_47247) - (14.0 * num(d_47248)))), Value(72.0)}), listed({a2_47247, Value(90.0)}), listed({add(a2_47247, Value((52.0 * num(d_47248)))), Value(90.0)})}), listed({listed({a2_47247, Value(78.0)}), listed({a2_47247, Value(90.0)})})}), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(Jmax(1.0, (0.8 * num(get(T4_47239, NM(200), SITE(64916))))))}; invoke(t99463, NM(213), SITE(64917), t99464, uint32_t(3)); }); });
(void)({ const Value t99465 = P14_47242; ({ const Value t99466[] = {listed({listed({listed({add(a2_47247, Value((48.0 * num(d_47248)))), Value(90.0)}), listed({add(a2_47247, Value((48.0 * num(d_47248)))), hook_47249})})}), get(P14_47242, NM(205), SITE(64918)), Value(0.7)}; invoke(t99465, NM(213), SITE(64919), t99466, uint32_t(3)); }); });
(void)({ const Value t99467 = P14_47242; ({ const Value t99468[] = {add(a2_47247, Value((47.2 * num(d_47248)))), Value((num(hook_47249) - 2.0)), Value(1.6), Value(2.0), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(false)}; invoke(t99467, NM(212), SITE(64920), t99468, uint32_t(6)); }); });
(void)({ const Value t99469 = P14_47242; ({ const Value t99470[] = {a2_47247, Value(91.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t99469, NM(225), SITE(64921), t99470, uint32_t(4)); }); });
}
}
(void)({ const Value t99471 = P14_47242; ({ const Value t99472[] = {Value((-104.0)), Value(5.0), Value(208.0), Value(1.4), listed({Value(70.0), Value(78.0), Value(82.0)})}; invoke(t99471, NM(212), SITE(64922), t99472, uint32_t(5)); }); });
(void)({ const Value t99473 = P14_47242; ({ const Value t99474[] = {Value((-92.0)), Value(5.0), Value(184.0), Value(22.0), null, Value(false)}; invoke(t99473, NM(212), SITE(64923), t99474, uint32_t(6)); }); });
if ((less(get(get(K_47237, NM(154), SITE(64924)), NM(189), SITE(64925)), Value(0.3), 1) && (std::sin((num(get(K_47237, NM(105), SITE(64926))) * 17.0)) > 0.55))) {
(void)({ const Value t99475 = P14_47242; ({ const Value t99476[] = {Value((40.0 + (20.0 * std::sin((num(get(K_47237, NM(105), SITE(64927))) * 0.05))))), Value(18.0), Value(2.4), listed({Value(190.0), Value(220.0), Value(255.0)}), Value(1.0)}; invoke(t99475, NM(225), SITE(64928), t99476, uint32_t(5)); }); });
}
(void)({ const Value t99477[] = {K_47237, P14_47242, Value((-104.0)), Value(104.0), Value(4.0)}; call(G.mirror_287, undefined, t99477, uint32_t(5)); });
return undefined;
}
// tollcastle 14025
Value w6997(const Call& c) { Globals& G = *now_; (void)c;     Value K_47627 = c[0]; Value i_47628 = c[1]; Value T4_47629 = c[2]; 
Value R3_47630 = ({ const Value t100634[] = {K_47627}; call(G.river2_453, undefined, t100634, uint32_t(1)); });
if (!truthy(R3_47630)) {
return undefined;
}
Value P14_47631 = ({ Value t100640 = ({ Obj* t100635 = object(2); copyInto(t100635, T4_47629); t100635->put(NM(33), ({ const Value t100636 = K_47627; ({ const Value t100637[] = {get(R3_47630, NM(401), SITE(65607)), get(i_47628, NM(88), SITE(65608))}; invoke(t100636, NM(269), SITE(65609), t100637, uint32_t(2)); }); })); Value{t100635}; }); f92(K_47627, t100640, made(SHAPE(177), {Value((less(({ const Value t100638 = T4_47629; ({ const Value t100639[] = {Value(1.0)}; invoke(t100638, NM(108), SITE(65610), t100639, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); Value w_47632 = listed({Value(226.0), Value(222.0), Value(210.0)});
(void)({ const Value t100641 = P14_47631; ({ const Value t100642[] = {listed({listed({Value((-34.0)), Value((-0.6))}), listed({Value((-28.0)), Value(1.8)}), listed({Value(30.0), Value(1.8)}), listed({Value(40.0), Value((-0.6))})}), listed({Value(126.0), Value(120.0), Value(106.0)})}; invoke(t100641, NM(211), SITE(65611), t100642, uint32_t(2)); }); });
(void)({ const Value t100643 = P14_47631; ({ const Value t100644[] = {listed({listed({Value((-23.0)), Value(1.0)}), listed({Value((-23.0)), Value(12.0)}), listed({Value(20.0), Value(12.0)}), listed({Value(27.0), Value(9.0)}), listed({Value(27.0), Value(1.0)})}), w_47632}; invoke(t100643, NM(211), SITE(65612), t100644, uint32_t(2)); }); });
(void)({ const Value t100645 = P14_47631; ({ const Value t100646[] = {listed({listed({Value((-24.0)), Value(11.8)}), listed({Value((-21.0)), Value(16.4)}), listed({Value(18.0), Value(16.4)}), listed({Value(28.0), Value(10.0)}), listed({Value(27.0), Value(8.8)}), listed({Value(20.0), Value(11.8)})}), ({ const Value t100647 = P14_47631; ({ const Value t100648[] = {listed({Value(92.0), Value(90.0), Value(98.0)})}; invoke(t100647, NM(217), SITE(65613), t100648, uint32_t(1)); }); })}; invoke(t100645, NM(211), SITE(65614), t100646, uint32_t(2)); }); });
for (Walk t100649(listed({Value((-23.0)), Value((-11.0)), Value(1.0), Value(12.0)})); t100649.next();) { Value a2_47633 = t100649.now();
{
(void)({ const Value t100650 = P14_47631; ({ const Value t100651[] = {a2_47633, Value(11.0), Value(3.4), Value(5.0), w_47632}; invoke(t100650, NM(212), SITE(65615), t100651, uint32_t(5)); }); });
(void)({ const Value t100652 = P14_47631; ({ const Value t100653[] = {listed({listed({Value((num(a2_47633) - 0.4)), Value(16.0)}), listed({add(a2_47633, Value(1.7)), Value(20.4)}), listed({add(a2_47633, Value(3.8)), Value(16.0)})}), ({ const Value t100654 = P14_47631; ({ const Value t100655[] = {listed({Value(92.0), Value(90.0), Value(98.0)})}; invoke(t100654, NM(217), SITE(65616), t100655, uint32_t(1)); }); })}; invoke(t100652, NM(211), SITE(65617), t100653, uint32_t(2)); }); });
}
}
(void)({ const Value t100656 = P14_47631; ({ const Value t100657[] = {Value((-6.0)), Value(12.0), Value(9.0), Value(17.0), w_47632}; invoke(t100656, NM(212), SITE(65618), t100657, uint32_t(5)); }); });
(void)({ const Value t100658 = P14_47631; ({ const Value t100659[] = {listed({listed({Value((-7.0)), Value(29.0)}), listed({Value((-1.5)), Value(35.0)}), listed({Value(4.0), Value(29.0)})}), ({ const Value t100660 = P14_47631; ({ const Value t100661[] = {listed({Value(92.0), Value(90.0), Value(98.0)})}; invoke(t100660, NM(217), SITE(65619), t100661, uint32_t(1)); }); })}; invoke(t100658, NM(211), SITE(65620), t100659, uint32_t(2)); }); });
(void)({ const Value t100662 = P14_47631; ({ const Value t100663[] = {Value((-20.0)), Value(5.0), Value(9.0), Value(1.0), Value(4.6), Value(0.0), Value(1.0), Value(1.6), get(i_47628, NM(86), SITE(65621)), made(SHAPE(420), {Value(1.0), Value(0.7)})}; invoke(t100662, NM(222), SITE(65622), t100663, uint32_t(10)); }); });
(void)({ const Value t100664 = P14_47631; ({ const Value t100665[] = {Value((-4.0)), Value(16.0), Value(2.0), Value(3.0), Value(3.6), Value(4.0), Value(1.1), Value(1.6), add(get(i_47628, NM(86), SITE(65623)), Value(1.0))}; invoke(t100664, NM(222), SITE(65624), t100665, uint32_t(9)); }); });
(void)({ const Value t100666 = P14_47631; ({ const Value t100667[] = {listed({listed({Value((-23.0)), Value(1.0)}), listed({Value((-23.0)), Value(12.0)}), listed({Value(20.0), Value(12.0)}), listed({Value(27.0), Value(9.0)}), listed({Value(27.0), Value(1.0)})}), Value(0.4), Value(0.1)}; invoke(t100666, NM(220), SITE(65625), t100667, uint32_t(3)); }); });
(void)({ const Value t100668 = P14_47631; ({ const Value t100669[] = {listed({listed({Value((-6.0)), Value(12.0)}), listed({Value((-6.0)), Value(29.0)}), listed({Value(3.0), Value(29.0)}), listed({Value(3.0), Value(12.0)})}), Value(0.45), Value(0.1)}; invoke(t100668, NM(220), SITE(65626), t100669, uint32_t(3)); }); });
(void)({ const Value t100670 = P14_47631; ({ const Value t100671[] = {listed({listed({listed({Value(25.0), Value(9.0)}), listed({Value(25.0), Value(16.0)})})}), get(P14_47631, NM(205), SITE(65627)), Value(0.8)}; invoke(t100670, NM(213), SITE(65628), t100671, uint32_t(3)); }); });
(void)({ const Value t100672[] = {K_47627, P14_47631, Value((-34.0)), Value(38.0), Value(4.0)}; call(G.mirror_287, undefined, t100672, uint32_t(5)); });
return undefined;
}
// function 14413
Value w7037(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47886 = c.fn->held_()[0];  Value _2_47887 = c[0]; Value e_47888 = c[1]; 
double a2_47889 = ({ double t101389 = (num(e_47888) / 30.0); (t101389 * G.TAU6_274); }); double r_47890 = ({ double t101394 = ({ double t101392 = (0.86 + ({ double t101391 = (0.14 * std::sin(((a2_47889 * 3.0) + (num(s2_47886) * 1.9)))); (t101391 * num(({ const Value t101390[] = {s2_47886, Value(41.0)}; call(G.hash_29, undefined, t101390, uint32_t(2)); }))); })); (t101392 + (0.1 * std::fabs(std::sin(num(add(Value((a2_47889 * 5.5)), s2_47886)))))); }); (t101394 + (0.05 * num(({ const Value t101393[] = {s2_47886, e_47888}; call(G.hash_29, undefined, t101393, uint32_t(2)); })))); });
return listed({Value(((std::cos(a2_47889) * 0.95) * r_47890)), Value((1.85 + ((std::sin(a2_47889) * ((std::sin(a2_47889) < 0.0) ? 0.95 : 1.2)) * r_47890)))});
}
// has 14717
Value w7069(const Call& c) { (void)c;     Value R3_48111 = c[0]; 
return get(R3_48111, NM(2570), SITE(66393));
}
// snowless 15195
Value w7103(const Call& c) { (void)c;     Value e_48255 = c[0]; 
return Value(less(get(e_48255, NM(307), SITE(66558)), Value(0.3), 0));
}
// busker 16140
Value w7171(const Call& c) { Globals& G = *now_; (void)c;     Value K_48579 = c[0]; Value q2_48580 = c[1]; Value T4_48581 = c[2]; 
if (!truthy(({ const Value t102957[] = {K_48579}; call(G.out_522, undefined, t102957, uint32_t(1)); }))) {
return undefined;
}
Value P14_48582 = f92(K_48579, T4_48581, undefined); double t_48583 = (num(get(K_48579, NM(105), SITE(67045))) * 5.0);
(void)({ const Value t102958[] = {K_48579, q2_48580, Value(0.0), made(SHAPE(1249), {TX(648), Value(1.0), Value(2.0), TX(6358)})}; call(G.one2_524, undefined, t102958, uint32_t(4)); });
(void)({ const Value t102959 = P14_48582; ({ const Value t102960[] = {Value(0.28), Value(1.02), Value(0.28), Value(0.2), listed({Value(176.0), Value(118.0), Value(62.0)})}; invoke(t102959, NM(216), SITE(67046), t102960, uint32_t(5)); }); });
(void)({ const Value t102961 = P14_48582; ({ const Value t102962[] = {listed({listed({listed({Value(0.35), Value(1.05)}), listed({Value((-0.55)), Value((1.4 + (0.02 * std::sin(t_48583))))})})}), listed({Value(110.0), Value(78.0), Value(52.0)}), Value(1.6)}; invoke(t102961, NM(213), SITE(67047), t102962, uint32_t(3)); }); });
(void)({ const Value t102963 = P14_48582; ({ const Value t102964[] = {Value(1.3), Value(0.06), Value(0.24), Value(0.08), listed({Value(60.0), Value(50.0), Value(44.0)})}; invoke(t102963, NM(216), SITE(67048), t102964, uint32_t(5)); }); });
{ double e_48584 = 0.0;
for (; (e_48584 < 5.0); (e_48584 = (e_48584 + 1.0))) {
(void)({ const Value t102966[] = {K_48579, q2_48580, Value((2.6 + (e_48584 * 0.85))), made(SHAPE(1246), {Value((-1.0)), ((e_48584 == 2.0) ? TX(950) : TX(51))}), Value((e_48584 + 1.0))}; call(G.one2_524, undefined, t102966, uint32_t(5)); });
} }
(void)({ const Value t102967 = K_48579; ({ const Value t102968[] = {add(get(q2_48580, NM(64), SITE(67049)), Value(2.0)), get(q2_48580, NM(88), SITE(67050)), ({ const Value t102969[] = {K_48579, add(get(q2_48580, NM(92), SITE(67051)), Value(9.0)), made(SHAPE(177), {Value((-1.0))})}; call(G.kids_285, undefined, t102969, uint32_t(3)); })}; invoke(t102967, NM(107), SITE(67052), t102968, uint32_t(3)); }); });
return undefined;
}
// boars 16398
Value w7193(const Call& c) { (void)c;     Value K_48733 = c[0]; Value q2_48734 = c[1]; Value T4_48735 = c[2]; 
(void)({ const Value t103472 = K_48733; ({ const Value t103473[] = {q2_48734, TX(1807), made(SHAPE(1192), {Value((4.0 + double(i32((num(({ const Value t103474 = T4_48735; ({ const Value t103475[] = {Value(1.0)}; invoke(t103474, NM(108), SITE(67386), t103475, uint32_t(1)); }); })) * 5.0)) | i32(0.0)))), Value(10.0), listed({listed({TX(625)}), listed({TX(6377)}), listed({TX(6378)})})})}; invoke(t103472, NM(1430), SITE(67387), t103473, uint32_t(3)); }); });
return undefined;
}
// borderstone 16418
Value w7195(const Call& c) { Globals& G = *now_; (void)c;     Value K_48742 = c[0]; Value q2_48743 = c[1]; Value T4_48744 = c[2]; 
Value P14_48745 = f92(K_48742, T4_48744, undefined);
(void)({ const Value t103499 = T4_48744; ({ const Value t103500[] = {get(T4_48744, NM(0), SITE(67405)), get(T4_48744, NM(33), SITE(67406)), Value(0.8)}; invoke(t103499, NM(289), SITE(67407), t103500, uint32_t(3)); }); });
(void)({ const Value t103501 = P14_48745; ({ const Value t103502[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(0.3), listed({Value(132.0), Value(128.0), Value(120.0)})}; invoke(t103501, NM(212), SITE(67408), t103502, uint32_t(5)); }); });
(void)({ const Value t103503 = P14_48745; ({ const Value t103504[] = {listed({listed({Value((-0.45)), Value(0.3)}), listed({Value((-0.42)), Value(2.1)}), listed({Value(0.0), Value(2.6)}), listed({Value(0.42), Value(2.1)}), listed({Value(0.45), Value(0.3)})}), listed({Value(158.0), Value(154.0), Value(146.0)})}; invoke(t103503, NM(211), SITE(67409), t103504, uint32_t(2)); }); });
(void)({ const Value t103505 = P14_48745; ({ const Value t103506[] = {Value((-0.24)), Value(1.1), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.48), Value(0.6), Value(1.0), made(SHAPE(1237), {listed({Value(110.0), Value(108.0), Value(104.0)}), Value(0.0)})}; invoke(t103505, NM(222), SITE(67410), t103506, uint32_t(10)); }); });
if (truthy(({ const bool t103510 = less(({ const Value t103507 = T4_48744; ({ const Value t103508[] = {Value(1.0)}; invoke(t103507, NM(108), SITE(67411), t103508, uint32_t(1)); }); }), Value(0.5), 0); !t103510 ? Value(t103510) : ({ const Value t103509[] = {K_48742}; call(G.out_522, undefined, t103509, uint32_t(1)); }); }))) {
(void)({ const Value t103511[] = {K_48742, q2_48743, Value(1.8), made(SHAPE(1262), {Value((-1.0)), TX(925), Value(2.0), TX(6381)})}; call(G.one2_524, undefined, t103511, uint32_t(4)); });
}
return undefined;
}
// road 20463
Value w7446(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_49797 = c[0]; Value v_49798 = c[1]; Value N8_49799 = c[2]; 
Value T4_49800 = get(self, NM(811), SITE(69825)); Value q2_49801 = get(T4_49800, NM(447), SITE(69826)); Value p_49802 = ((({ Value t106015 = get(T4_49800, NM(105), SITE(69828)); (num(t106015) - num(({ const Value t106014 = get(self, NM(6), SITE(69829)); !t106014.none() ? t106014 : Value((-9.0)); }))); }) < 0.3) ? get(self, NM(529), SITE(69827)) : null);
(void)({ const Value t106016 = get(T4_49800, NM(105), SITE(69830)); set(self, NM(6), t106016, SITE(69831)); t106016; });
(void)({ const Value t106017 = q2_49801; set(self, NM(529), t106017, SITE(69832)); t106017; });
if (truthy(({ const Value t106021 = ({ const Value t106019 = p_49802; !truthy(t106019) ? t106019 : Value((std::fabs(({ Value t106018 = get(q2_49801, NM(97), SITE(69833)); (num(t106018) - num(get(p_49802, NM(97), SITE(69834)))); })) > 0.000001)); }); !truthy(t106021) ? t106021 : Value((std::fabs(({ Value t106020 = get(q2_49801, NM(97), SITE(69835)); (num(t106020) - num(get(p_49802, NM(97), SITE(69836)))); })) < 0.9)); }))) {
{
double d2_49805 = ({ Value t106022 = get(q2_49801, NM(97), SITE(69837)); (num(t106022) - num(get(p_49802, NM(97), SITE(69838)))); });
if ((d2_49805 < 0.0)) {
{
Value f3_49806 = ({ const Value t106023[] = {Value((({ Value t106024 = get(T4_49800, NM(906), SITE(69839)); (num(t106024) - num(get(p_49802, NM(97), SITE(69840)))); }) + 1.0))}; call(G.clamp_25, undefined, t106023, uint32_t(1)); });
(void)({ const Value t106025 = T4_49800; const Value t106027 = get(t106025, NM(906), SITE(69841)); const Value t106028 = add(t106027, Value((d2_49805 * num(f3_49806)))); set(t106025, NM(906), t106028, SITE(69842)); t106028; });
}
} else {
if ((equal(get(self, NM(117), SITE(69843)), Value(0.0)) && !truthy(get(self, NM(362), SITE(69844))))) {
{
(void)({ const Value t106029 = null; set(self, NM(117), t106029, SITE(69845)); t106029; });
(void)({ const double t106030 = Jround((num(get(p_49802, NM(97), SITE(69846))) - 0.01)); set(self, NM(168), Value(t106030), SITE(69847)); t106030; });
}
}
}
}
}
if (!equal(N8_49799, get(self, NM(97), SITE(69848)))) {
{
if (((equal(get(self, NM(117), SITE(69849)), null) && ({ Value t106031 = get(self, NM(168), SITE(69850)); less(t106031, Value((num(N8_49799) - 1.0)), 1); })) && less(N8_49799, get(self, NM(97), SITE(69851)), 0))) {
(void)({ const double t106032 = (num(N8_49799) - 1.0); set(self, NM(168), Value(t106032), SITE(69852)); t106032; });
}
(void)({ const Value t106033 = N8_49799; set(self, NM(97), t106033, SITE(69853)); t106033; });
}
}
if ((equal(get(self, NM(117), SITE(69854)), null) && ({ Value t106034 = get(self, NM(168), SITE(69855)); less(t106034, Value((num(get(q2_49801, NM(97), SITE(69856))) - 0.5)), 1); }))) {
(void)({ const double t106035 = Jmax(0.0, (std::floor(num(add(get(q2_49801, NM(97), SITE(69857)), Value(0.02)))) - 1.0)); set(self, NM(168), Value(t106035), SITE(69858)); t106035; });
}
if (!equal(get(self, NM(117), SITE(69859)), null)) {
{
(void)({ const double t106039 = ({ Value t106038 = get(self, NM(117), SITE(69860)); Jmin(num(t106038), (num(({ const Value t106036 = self; ({ const Value t106037[] = {s2_49797, v_49798}; invoke(t106036, NM(1705), SITE(69861), t106037, uint32_t(2)); }); })) - 1.0)); }); set(self, NM(117), Value(t106039), SITE(69862)); t106039; });
}
}
Value over21_49803 = get(self, NM(2661), SITE(69863)); Value d_49804 = (truthy(over21_49803) ? ({ const Value t106040 = self; ({ const Value t106041[] = {s2_49797, ({ const Value t106042 = self; ({ const Value t106043[] = {v_49798, Value(1.8)}; invoke(t106042, NM(377), SITE(69864), t106043, uint32_t(2)); }); })}; invoke(t106040, NM(485), SITE(69865), t106041, uint32_t(2)); }); }) : null);
(void)({ const Value t106044 = d_49804; set(self, NM(550), t106044, SITE(69866)); t106044; });
if (truthy(get(self, NM(362), SITE(69867)))) {
{
if ((equal(d_49804, null) || less(d_49804, ({ const Value t106045 = self; ({ const Value t106046[] = {v_49798}; invoke(t106045, NM(377), SITE(69868), t106046, uint32_t(1)); }); }), 1))) {
(void)({ const bool t106047 = false; set(self, NM(362), Value(t106047), SITE(69869)); t106047; });
} else {
if (equal(get(self, NM(117), SITE(69870)), null)) {
(void)({ const double t106048 = 0.0; set(self, NM(117), Value(t106048), SITE(69871)); t106048; });
}
}
}
} else {
if ((!equal(d_49804, null) && less(d_49804, ({ const Value t106049 = self; ({ const Value t106050[] = {v_49798}; invoke(t106049, NM(377), SITE(69872), t106050, uint32_t(1)); }); }), 0))) {
{
if ((({ Value t106051 = get(T4_49800, NM(906), SITE(69873)); less(t106051, Value((num(get(q2_49801, NM(97), SITE(69874))) - 0.5)), 1); }) && less(d_49804, Value(Jmax(3.0, (num(v_49798) * 0.3))), 0))) {
{
(void)({ const bool t106052 = true; set(self, NM(362), Value(t106052), SITE(69875)); t106052; });
(void)({ const double t106054 = Jround(Jmax(0.0, ({ Value t106053 = get(T4_49800, NM(906), SITE(69876)); (num(t106053) - num(get(q2_49801, NM(97), SITE(69877)))); }))); set(self, NM(117), Value(t106054), SITE(69878)); t106054; });
}
} else {
if (!equal(get(self, NM(117), SITE(69879)), null)) {
{
(void)({ const Value t106055 = null; set(self, NM(117), t106055, SITE(69880)); t106055; });
(void)({ const double t106057 = Jmax(0.0, (Jmin(num(N8_49799), num(({ const Value t106056[] = {q2_49801, Value(1.0)}; call(G.lanesOf_44, undefined, t106056, uint32_t(2)); }))) - 1.0)); set(self, NM(168), Value(t106057), SITE(69881)); t106057; });
}
}
}
}
}
}
return undefined;
}
// track 26513
Value w7751(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_51049 = c[0]; Value z_51050 = c[1]; Value side7_51051 = c[2]; 
Value w_51052 = get(self, NM(30), SITE(72897)); Value q2_51053 = ({ const Value t109227 = w_51052; ({ const Value t109228[] = {X_51049}; invoke(t109227, NM(98), SITE(72898), t109228, uint32_t(1)); }); });
if (truthy(({ const Value t109234 = ({ const Value t109231 = ({ const Value t109229 = self; ({ const Value t109230[] = {X_51049, side7_51051, Value(16.0)}; invoke(t109229, NM(362), SITE(72899), t109230, uint32_t(3)); }); }); truthy(t109231) ? t109231 : Value(less(get(q2_51053, NM(485), SITE(72900)), Value(0.02), 1)); }); truthy(t109234) ? t109234 : ({ const Value t109232 = self; ({ const Value t109233[] = {X_51049, side7_51051}; invoke(t109232, NM(468), SITE(72901), t109233, uint32_t(2)); }); }); }))) {
return Value(false);
}
for (Walk t109235(listed({Value((-16.0)), Value(0.0), Value(16.0)})); t109235.next();) { Value d_51056 = t109235.now();
if (truthy(({ const Value t109236 = self; ({ const Value t109237[] = {Value(std::floor(({ Value t109238 = add(X_51049, d_51056); (num(t109238) / G.STEP3_836); }))), side7_51051}; invoke(t109236, NM(81), SITE(72902), t109237, uint32_t(2)); }); }))) {
return Value(false);
}
}
if (truthy(({ const bool t109244 = less(side7_51051, Value(0.0), 0); !t109244 ? Value(t109244) : ({ Value t109240; t109240 = lengthOf(({ const Value t109241 = get(self, NM(63), SITE(72903)); const Value t109242 = get(t109241, NM(1340), SITE(72904)); if (t109242.none()) goto L109239; ({ const Value t109243[] = {Value((num(X_51049) - 20.0)), add(X_51049, Value(20.0))}; call(t109242, t109241, t109243, uint32_t(2)); }); }), SITE(72905)); L109239: t109240; }); }))) {
return Value(false);
}
Value was_51054 = ({ const Value t109245 = w_51052; ({ const Value t109246[] = {X_51049}; invoke(t109245, NM(344), SITE(72906), t109246, uint32_t(1)); }); }); double at14_51055 = 45.0;
if ((std::fabs(({ Value t109249 = ({ const Value t109247 = self; ({ const Value t109248[] = {X_51049, Value(53.0), side7_51051}; invoke(t109247, NM(342), SITE(72907), t109248, uint32_t(3)); }); }); (num(t109249) - num(was_51054)); })) > 1.6)) {
return Value(false);
}
{ double e_51057 = 53.0;
for (; less(Value(e_51057), z_51050, 2); (void)(e_51057 = (e_51057 + 5.0))) {
{
Value h4_51058 = ({ const Value t109251 = self; ({ const Value t109252[] = {X_51049, Value(e_51057), side7_51051}; invoke(t109251, NM(342), SITE(72908), t109252, uint32_t(3)); }); });
if (({ double t109254 = std::fabs((num(h4_51058) - num(was_51054))); (t109254 > ((0.24 * ({ double t109253 = e_51057; (t109253 - at14_51055); })) + 0.3)); })) {
return Value(false);
}
(void)(was_51054 = h4_51058);
(void)(at14_51055 = e_51057);
}
} }
return Value(true);
}
// visit 26890
static Sleeper g7814(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_51227 = c[0]; Value t109610 = c[1]; if (t109610.undef()) t109610 = Value(12.0); Value secs_51228 = t109610; Value t109611 = c[2]; if (t109611.undef()) t109611 = Value(object()); Value o_51229 = t109611; 
Value S37_51230 = get(a2_51227, NM(575), SITE(73206)); Value p_51231 = get(self, NM(584), SITE(73207)); Value t0_51232 = get(S37_51230, NM(104), SITE(73208)); Value had_51233 = get(a2_51227, NM(10), SITE(73209));
(void)(co_await Each{({ const Value t109612 = a2_51227; ({ const Value t109613[] = {get(p_51231, NM(842), SITE(73210)), get(G.IN_912, NM(336), SITE(73211)), made(SHAPE(233), {Value(true), get(o_51229, NM(311), SITE(73212))})}; invoke(t109612, NM(900), SITE(73213), t109613, uint32_t(3)); }); })});
if (truthy(get(o_51229, NM(954), SITE(73214)))) {
{
(void)(co_await Each{({ const Value t109614 = a2_51227; ({ const Value t109615[] = {get(p_51231, NM(846), SITE(73215)), add(get(G.IN_912, NM(513), SITE(73216)), Value(0.1)), made(SHAPE(233), {Value(true), get(o_51229, NM(311), SITE(73217))})}; invoke(t109614, NM(900), SITE(73218), t109615, uint32_t(3)); }); })});
(void)({ const bool t109616 = true; set(a2_51227, NM(933), Value(t109616), SITE(73219)); t109616; });
(void)(co_await Each{({ const Value t109617 = S37_51230; ({ const Value t109618[] = {secs_51228}; invoke(t109617, NM(837), SITE(73220), t109618, uint32_t(1)); }); })});
(void)({ const bool t109619 = false; set(a2_51227, NM(933), Value(t109619), SITE(73221)); t109619; });
if (truthy(({ const Value t109620 = S37_51230; ({ const Value t109621[] = {Value(0.4)}; invoke(t109620, NM(584), SITE(73222), t109621, uint32_t(1)); }); }))) {
co_return undefined;
}
(void)(secs_51228 = Value(10.0));
}
}
Value took_51234 = Value(false);
while ((({ double t109622 = (num(get(S37_51230, NM(104), SITE(73223))) - num(t0_51232)); (t109622 < (num(secs_51228) - 7.0)); }) && !truthy(get(self, NM(2701), SITE(73224))))) {
{
Value q2_51235 = ({ const Value t109623 = self; ({ const Value t109624[] = {S37_51230}; invoke(t109623, NM(807), SITE(73225), t109624, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t109625 = a2_51227; ({ const Value t109626[] = {({ Value t109629 = get(q2_51235, NM(0), SITE(73226)); add(t109629, ({ const Value t109627 = S37_51230; ({ const Value t109628[] = {Value((-0.2)), Value(0.2)}; invoke(t109627, NM(97), SITE(73227), t109628, uint32_t(2)); }); })); }), get(q2_51235, NM(88), SITE(73228)), made(SHAPE(1374), {Value(true)})}; invoke(t109625, NM(900), SITE(73229), t109626, uint32_t(3)); }); })});
if (truthy(({ const Value t109630 = S37_51230; ({ const Value t109631[] = {Value(0.5)}; invoke(t109630, NM(584), SITE(73230), t109631, uint32_t(1)); }); }))) {
(void)({ const double t109632 = (-num(get(a2_51227, NM(96), SITE(73231)))); set(a2_51227, NM(96), Value(t109632), SITE(73232)); t109632; });
}
if (equal(get(q2_51235, NM(117), SITE(73233)), TX(631))) {
{
(void)(co_await Each{({ const Value t109633 = a2_51227; ({ const Value t109634[] = {TX(336), ({ const Value t109635 = S37_51230; ({ const Value t109636[] = {Value(3.0), Value(6.0)}; invoke(t109635, NM(97), SITE(73234), t109636, uint32_t(2)); }); })}; invoke(t109633, NM(904), SITE(73235), t109634, uint32_t(2)); }); })});
(void)(took_51234 = TX(614));
}
} else {
if (equal(get(q2_51235, NM(117), SITE(73236)), TX(632))) {
(void)(co_await Each{({ const Value t109637 = a2_51227; ({ const Value t109638[] = {TX(916), ({ const Value t109639 = S37_51230; ({ const Value t109640[] = {Value(3.0), Value(9.0)}; invoke(t109639, NM(97), SITE(73237), t109640, uint32_t(2)); }); }), made(SHAPE(98), {TX(684)})}; invoke(t109637, NM(904), SITE(73238), t109638, uint32_t(3)); }); })});
} else {
{
(void)(co_await Each{({ const Value t109641 = a2_51227; ({ const Value t109642[] = {({ const Value t109643 = S37_51230; ({ const Value t109644[] = {TX(753), TX(979), TX(173), TX(779), TX(50)}; invoke(t109643, NM(901), SITE(73239), t109644, uint32_t(5)); }); }), ({ const Value t109645 = S37_51230; ({ const Value t109646[] = {Value(1.2), Value(3.6)}; invoke(t109645, NM(97), SITE(73240), t109646, uint32_t(2)); }); })}; invoke(t109641, NM(904), SITE(73241), t109642, uint32_t(2)); }); })});
if (truthy(({ const Value t109647 = S37_51230; ({ const Value t109648[] = {Value(0.7)}; invoke(t109647, NM(584), SITE(73242), t109648, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t109649 = a2_51227; ({ const Value t109650[] = {TX(460), ({ const Value t109651 = S37_51230; ({ const Value t109652[] = {Value(0.7), Value(1.3)}; invoke(t109651, NM(97), SITE(73243), t109652, uint32_t(2)); }); })}; invoke(t109649, NM(904), SITE(73244), t109650, uint32_t(2)); }); })});
(void)(took_51234 = (equal(get(q2_51235, NM(117), SITE(73247)), TX(630)) ? ({ const Value t109653 = S37_51230; ({ const Value t109654[] = {TX(685), TX(805)}; invoke(t109653, NM(901), SITE(73245), t109654, uint32_t(2)); }); }) : ({ const Value t109655 = S37_51230; ({ const Value t109656[] = {TX(242), TX(667), TX(685), TX(316)}; invoke(t109655, NM(901), SITE(73246), t109656, uint32_t(4)); }); })));
if (equal(took_51234, TX(316))) {
{
(void)({ const double t109657 = 1.0; set(a2_51227, NM(127), Value(t109657), SITE(73248)); t109657; });
}
}
}
}
}
}
}
if (truthy(({ const Value t109658 = took_51234; !truthy(t109658) ? t109658 : Value(!equal(took_51234, TX(316))); }))) {
(void)({ const Value t109659 = took_51234; set(a2_51227, NM(10), t109659, SITE(73249)); t109659; });
}
}
}
if ((!equal(get(o_51229, NM(843), SITE(73250)), Value(false)) && !truthy(get(self, NM(2701), SITE(73251))))) {
(void)(co_await Each{({ const Value t109660 = self; ({ const Value t109661[] = {a2_51227}; invoke(t109660, NM(843), SITE(73252), t109661, uint32_t(1)); }); })});
}
(void)({ const double t109662 = 0.0; set(a2_51227, NM(127), Value(t109662), SITE(73253)); t109662; });
(void)({ const Value t109663 = had_51233; set(a2_51227, NM(10), t109663, SITE(73254)); t109663; });
co_return undefined;
}
Value w7814(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7814(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// sit 26956
static Sleeper g7816(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_51243 = c[0]; Value secs_51244 = c[1]; 
Value S37_51245 = get(a2_51243, NM(575), SITE(73293)); Value p_51246 = get(self, NM(584), SITE(73294));
if (looseEqual(get(p_51246, NM(811), SITE(73295)), null)) {
co_return Value(false);
}
Value n3_51247 = ({ const Value t109708 = get(self, NM(940), SITE(73296)); ({ const Value t109709[] = {null}; invoke(t109708, NM(334), SITE(73297), t109709, uint32_t(1)); }); });
if (less(n3_51247, Value(0.0), 0)) {
co_return Value(false);
}
(void)({ const Value t109710 = a2_51243; put(get(self, NM(940), SITE(73298)), n3_51247, t109710); t109710; });
(void)(co_await Each{({ const Value t109711 = a2_51243; ({ const Value t109712[] = {({ Value t109713 = get(p_51246, NM(811), SITE(73299)); add(t109713, Value((truthy(n3_51247) ? 0.62 : (-0.62)))); }), add(get(G.IN_912, NM(336), SITE(73300)), Value(0.3)), made(SHAPE(1374), {Value(true)})}; invoke(t109711, NM(900), SITE(73301), t109712, uint32_t(3)); }); })});
(void)({ const double t109714 = (truthy(n3_51247) ? (-1.0) : 1.0); set(a2_51243, NM(96), Value(t109714), SITE(73302)); t109714; });
(void)({ const Value t109716 = ({ const Value t109715 = TX(857); set(a2_51243, NM(95), t109715, SITE(73303)); t109715; }); set(a2_51243, NM(438), t109716, SITE(73304)); t109716; });
Value T4_51248 = add(get(S37_51245, NM(104), SITE(73305)), secs_51244);
while ((less(get(S37_51245, NM(104), SITE(73306)), T4_51248, 0) && !truthy(get(self, NM(2701), SITE(73307))))) {
{
Value two6_51249 = ({ const Value t109717 = get(self, NM(940), SITE(73308)); ({ const Value t109718[] = {global(NM(481), SITE(73309))}; invoke(t109717, NM(276), SITE(73310), t109718, uint32_t(1)); }); }); Value k_51250 = (truthy(({ const Value t109723 = two6_51249; !truthy(t109723) ? t109723 : ({ const Value t109721 = S37_51245; ({ const Value t109722[] = {Value(0.6)}; invoke(t109721, NM(584), SITE(73312), t109722, uint32_t(1)); }); }); })) ? TX(1001) : ({ const Value t109719 = S37_51245; ({ const Value t109720[] = {TX(1000), TX(1157), TX(857), TX(1000), TX(49), TX(684)}; invoke(t109719, NM(901), SITE(73311), t109720, uint32_t(6)); }); }));
if ((equal(k_51250, TX(49)) || equal(k_51250, TX(684)))) {
(void)(co_await Each{({ const Value t109724 = a2_51243; ({ const Value t109725[] = {TX(857), ({ const Value t109726 = S37_51245; ({ const Value t109727[] = {Value(5.0), Value(12.0)}; invoke(t109726, NM(97), SITE(73313), t109727, uint32_t(2)); }); }), made(SHAPE(98), {k_51250})}; invoke(t109724, NM(904), SITE(73314), t109725, uint32_t(3)); }); })});
} else {
(void)(co_await Each{({ const Value t109728 = a2_51243; ({ const Value t109729[] = {k_51250, ({ const Value t109730 = S37_51245; ({ const Value t109731[] = {Value(4.0), Value(11.0)}; invoke(t109730, NM(97), SITE(73315), t109731, uint32_t(2)); }); }), made(SHAPE(98), {(equal(k_51250, TX(1000)) ? TX(614) : (equal(k_51250, TX(1157)) ? TX(667) : ({ 0.0; undefined; })))})}; invoke(t109728, NM(904), SITE(73316), t109729, uint32_t(3)); }); })});
}
}
}
(void)({ const double t109732 = 0.0; set(a2_51243, NM(438), Value(t109732), SITE(73317)); t109732; });
(void)({ const Value t109733 = TX(51); set(a2_51243, NM(95), t109733, SITE(73318)); t109733; });
(void)({ const Value t109734 = null; put(get(self, NM(940), SITE(73319)), n3_51247, t109734); t109734; });
co_return Value(true);
}
Value w7816(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7816(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// roomOf 27638
Value w7840(const Call& c) { Globals& G = *now_; (void)c;     Value world_51326 = c[0]; Value i_51327 = c[1]; 
Value R3_51328 = ({ const Value t110111 = G.made2_926; ({ const Value t110112[] = {i_51327}; invoke(t110111, NM(159), SITE(73572), t110112, uint32_t(1)); }); });
if (({ Value t110113 = R3_51328; equal(t110113, ({ 0.0; undefined; })); })) {
{
Value s2_51329 = get(get(world_51326, NM(63), SITE(73573)), NM(501), SITE(73574)); Value q2_51330 = (truthy(({ Value t110122; t110122 = ({ const Value t110123 = s2_51329; if (t110123.none()) goto L110121; get(t110123, NM(337), SITE(73578)); }); L110121: t110122; })) ? ({ Value t110115; t110115 = ({ const Value t110116 = s2_51329; const Value t110117 = get(t110116, NM(398), SITE(73575)); if (t110117.none()) goto L110114; ({ const Value t110118[] = {i_51327}; call(t110117, t110116, t110118, uint32_t(1)); }); }); L110114: t110115; }) : ({ const Value t110120 = ({ Value t110119 = G.ROOMS_925; element(t110119, get(i_51327, NM(70), SITE(73576))); }); truthy(t110120) ? t110120 : get(G.ROOMS_925, NM(501), SITE(73577)); }));
(void)({ const Value t110124 = G.made2_926; ({ const Value t110125[] = {i_51327, (R3_51328 = (truthy(q2_51330) ? ({ Obj* t110126 = object(1); copyInto(t110126, q2_51330); Value{t110126}; }) : null))}; invoke(t110124, NM(162), SITE(73579), t110125, uint32_t(2)); }); });
}
}
return R3_51328;
}
// function 31133
Value w7949(const Call& c) { (void)c;   const Value S37_51716 = c.fn->held_()[0]; const Value o_51715 = c.fn->held_()[1]; const Value from3_51719 = c.fn->held_()[2];  Value __51725 = c[0]; Value i_51726 = c[1]; 
Value a2_51727 = ({ const Value t111707 = S37_51716; ({ const Value t111708[] = {({ const Value t111709 = S37_51716; ({ const Value t111710[] = {({ const Value t111711 = get(o_51715, NM(891), SITE(74978)); truthy(t111711) ? t111711 : listed({TX(663), TX(877), TX(935), TX(712), TX(16), TX(662), TX(709)}); })}; invoke(t111709, NM(901), SITE(74979), t111710, uint32_t(1)); }); }), from3_51719}; invoke(t111707, NM(902), SITE(74980), t111708, uint32_t(2)); }); });
(void)({ const Value t111712 = a2_51727; const Value t111714 = get(t111712, NM(0), SITE(74981)); const double t111715 = (num(t111714) - ((num(get(a2_51727, NM(96), SITE(74982))) * num(i_51726)) * 0.9)); set(t111712, NM(0), Value(t111715), SITE(74983)); t111715; });
return a2_51727;
}
// deep 34119
Value w8066(const Call& c) { (void)c;     Value x_52053 = c[0]; Value z_52054 = c[1]; Value b_52055 = c[2]; Value X_52056 = c[3]; Value Z6_52057 = c[4]; Value w_52058 = c[5]; Value d_52059 = c[6]; 
double u_52060 = ((num(x_52053) - num(X_52056)) / num(w_52058)); double v_52061 = ((num(z_52054) - num(Z6_52057)) / num(d_52059));
return Value(((u_52060 * u_52060) + (v_52061 * v_52061)));
}
// function 35075
Value w8181(const Call& c) { (void)c;   const Value H6_52406 = c.fn->held_()[0]; const Value base9_52409 = c.fn->held_()[1];  Value p_52420 = c[0]; 
return made(SHAPE(1425), {p_52420, ({ const Value t115095 = element(H6_52406, get(p_52420, NM(1), SITE(77645))); truthy(t115095) ? t115095 : listed({base9_52409, Value(0.0)}); })});
}
// lineTo 37272
Value w8368(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_53461 = c[0]; Value y_53462 = c[1]; 
if (!truthy(get(self, NM(529), SITE(79251)))) {
return ({ const Value t117242 = self; ({ const Value t117243[] = {x_53461, y_53462}; invoke(t117242, NM(148), SITE(79252), t117243, uint32_t(2)); }); });
}
const Value t117244 = listOf(get(self, NM(6), SITE(79253))); Value a2_53463 = element(t117244, 0.0); Value b_53464 = element(t117244, 1.0); double n3_53465 = Jmax(1.0, std::ceil((({ double t117245 = (num(x_53461) - num(a2_53463)); Jhypot(t117245, (num(y_53462) - num(b_53464))); }) / 3.0)));
{ double e_53466 = 1.0;
for (; (e_53466 <= n3_53465); (e_53466 = (e_53466 + 1.0))) {
(void)({ const Value t117247 = get(self, NM(529), SITE(79254)); ({ const Value t117248[] = {listed({add(a2_53463, Value((({ double t117249 = (num(x_53461) - num(a2_53463)); (t117249 * e_53466); }) / n3_53465))), add(b_53464, Value((({ double t117250 = (num(y_53462) - num(b_53464)); (t117250 * e_53466); }) / n3_53465)))})}; invoke(t117247, NM(5), SITE(79255), t117248, uint32_t(1)); }); });
} }
return undefined;
}
// soft2 38096
Value w8378(const Call& c) { Globals& G = *now_; (void)c;     Value a2_53507 = c[0]; Value b_53508 = c[1]; Value v_53509 = c[2]; 
(void)(v_53509 = ({ const Value t117307[] = {Value(({ double t117308 = (num(v_53509) - num(a2_53507)); (t117308 / (num(b_53508) - num(a2_53507))); }))}; call(G.clamp6_1094, undefined, t117307, uint32_t(1)); }));
return Value(({ double t117310 = ({ Value t117309 = v_53509; (num(t117309) * num(v_53509)); }); (t117310 * (3.0 - (2.0 * num(v_53509)))); }));
}
// plant 43290
Value w8531(const Call& c) { Globals& G = *now_; (void)c;      
return G.plant_1389;
}
// times 43337
Value w8546(const Call& c) { (void)c;     Value c2_53879 = c[0]; Value k_53880 = c[1]; 
return listed({Value((num(element(c2_53879, 0.0)) * num(k_53880))), Value((num(element(c2_53879, 1.0)) * num(k_53880))), Value((num(element(c2_53879, 2.0)) * num(k_53880)))});
}
// tileRow 43842
Value w8651(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(G.G4_1213)) {
(void)({ const Value t118963 = ({ Value t118962 = G.going_1217; if (!truthy(t118962)) { t118962 = call(G.tiles_5789, undefined, nullptr, uint32_t(0)); G.going_1217 = t118962; } t118962; }); invoke(t118963, NM(474), SITE(80032), nullptr, uint32_t(0)); });
}
return undefined;
}
// band5 47404
Value f8887(Value a2_55940, Value b_55941, Value c2_55916, Value R3_55915) { 
(void)({ const Value t122933 = c2_55916; invoke(t122933, NM(141), SITE(82962), nullptr, uint32_t(0)); });
(void)({ const Value t122934 = R3_55915; ({ const Value t122935[] = {a2_55940}; invoke(t122934, NM(172), SITE(82963), t122935, uint32_t(1)); }); });
(void)({ const Value t122936 = R3_55915; ({ const Value t122937[] = {b_55941}; invoke(t122936, NM(513), SITE(82964), t122937, uint32_t(1)); }); });
(void)({ const Value t122938 = c2_55916; invoke(t122938, NM(146), SITE(82965), nullptr, uint32_t(0)); });
return undefined;
}
// ready4 49288
Value w9092(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(G.W_1425));
}
// soil 49860
Value w9111(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_57273 = c[0]; Value s2_57274 = c[1]; 
const Value t125610 = K_57273; needObject(t125610); Value L3_57275 = get(t125610, NM(154), SITE(84793)); Value mixc14_57276 = get(t125610, NM(199), SITE(84794)); Value world_57277 = get(t125610, NM(101), SITE(84795)); Value S37_57278 = ({ const Value t125614 = ({ Value t125612; t125612 = ({ const Value t125613 = get(world_57277, NM(1716), SITE(84796)); if (t125613.none()) goto L125611; get(t125613, NM(20), SITE(84797)); }); L125611: t125612; }); !truthy(t125614) ? t125614 : get(world_57277, NM(1716), SITE(84798)); }); Value c2_57279 = ({ const Value t125615[] = {({ const Value t125616[] = {({ const Value t125617 = L3_57275; ({ const Value t125618[] = {(truthy(S37_57278) ? get(S37_57278, NM(263), SITE(84799)) : ({ const Value t125619[] = {get(world_57277, NM(63), SITE(84800)), ({ const Value t125620 = world_57277; ({ const Value t125621[] = {s2_57274}; invoke(t125620, NM(385), SITE(84801), t125621, uint32_t(1)); }); })}; call(G.soilOf_59, undefined, t125619, uint32_t(2)); }))}; invoke(t125617, NM(237), SITE(84802), t125618, uint32_t(1)); }); }), get(L3_57275, NM(63), SITE(84803)), Value((0.15 * num(get(L3_57275, NM(189), SITE(84804)))))}; call(mixc14_57276, undefined, t125616, uint32_t(3)); }), ({ const Value t125622[] = {get(L3_57275, NM(246), SITE(84805)), listed({Value(255.0), Value(236.0), Value(208.0)}), Value((0.3 * num(get(L3_57275, NM(231), SITE(84806)))))}; call(mixc14_57276, undefined, t125622, uint32_t(3)); }), Value((0.32 + (equal(({ Value t125624; t125624 = ({ const Value t125625 = S37_57278; if (t125625.none()) goto L125623; get(t125625, NM(463), SITE(84808)); }); L125623: t125624; }), TX(2395)) ? (0.3 * num(get(L3_57275, NM(231), SITE(84807)))) : 0.0)))}; call(mixc14_57276, undefined, t125615, uint32_t(3)); });
return (truthy(S37_57278) ? ({ const Value t125626[] = {c2_57279, ({ const Value t125627 = get(S37_57278, NM(263), SITE(84809)); ({ const Value t125628[] = {Value(function(w9112, "", 1, {}, 2))}; invoke(t125627, NM(41), SITE(84810), t125628, uint32_t(1)); }); }), Value((0.85 * num(get(L3_57275, NM(189), SITE(84811)))))}; call(mixc14_57276, undefined, t125626, uint32_t(3)); }) : c2_57279);
}
// real 51072
Value w9166(const Call& c) { (void)c;     Value sky2_57535 = c[0]; 
return ({ Obj* t126052 = object(2); copyInto(t126052, sky2_57535); t126052->put(NM(230), ({ Obj* t126053 = object(2); copyInto(t126053, get(sky2_57535, NM(230), SITE(85029))); t126053->put(NM(1603), get(get(sky2_57535, NM(230), SITE(85030)), NM(301), SITE(85031))); Value{t126053}; })); Value{t126052}; });
}
// begin 51097
Value w9172(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_57551 = c[0]; Value sig_57552 = c[1]; 
if (!equal(d_57551, get(self, NM(768), SITE(85053)))) {
(void)({ const Value t126072 = self; invoke(t126072, NM(161), SITE(85054), nullptr, uint32_t(0)); });
}
(void)({ const Value t126073 = d_57551; set(self, NM(768), t126073, SITE(85055)); t126073; });
(void)({ const Value t126074 = sig_57552; set(self, NM(2833), t126074, SITE(85056)); t126074; });
({ const Value t126075 = self; const Value t126077 = get(t126075, NM(97), SITE(85057)); const double t126078 = (num(t126077) + 1.0); set(t126075, NM(97), Value(t126078), SITE(85058)); t126078; });
(void)({ const double t126079 = 320000.0; set(self, NM(37), Value(t126079), SITE(85059)); t126079; });
(void)({ const double t126081 = ({ const double t126080 = 0.0; set(self, NM(303), Value(t126080), SITE(85060)); t126080; }); set(self, NM(20), Value(t126081), SITE(85061)); t126081; });
if ((Jmod(num(get(self, NM(97), SITE(85062))), 40.0) == 0.0)) {
{
for (Walk t126082(get(self, NM(200), SITE(85063))); t126082.next();) { const Value t126083 = listOf(t126082.now()); Value k_57553 = element(t126083, 0.0); Value e_57554 = element(t126083, 1.0);
if (({ double t126086 = ({ Value t126084 = get(self, NM(97), SITE(85064)); (num(t126084) - num(get(e_57554, NM(2759), SITE(85065)))); }); (t126086 > (({ Value t126085 = get(self, NM(2832), SITE(85066)); less(t126085, Value((G.MOST7_1525 * 0.7)), 1); }) ? 30.0 : 150.0)); })) {
(void)({ const Value t126087 = self; ({ const Value t126088[] = {k_57553, e_57554}; invoke(t126087, NM(895), SITE(85067), t126088, uint32_t(2)); }); });
}
}
if (less(get(get(self, NM(1997), SITE(85068)), NM(160), SITE(85069)), Value(4000.0), 1)) {
(void)({ const Value t126089 = get(self, NM(1997), SITE(85070)); invoke(t126089, NM(161), SITE(85071), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// row 51563
Value w9195(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_57693 = c[0]; Value f3_57694 = c[1]; Value i_57695 = c[2]; 
Value r_57696 = element(get(self, NM(586), SITE(85352)), n3_57693); double q2_57697 = double(i32(num(i_57695)) & i32(1023.0));
if (!equal(element(get(r_57696, NM(92), SITE(85353)), q2_57697), i_57695)) {
{
const Value t126442 = listOf(({ const Value t126439 = self; ({ const Value t126440[] = {Value((({ double t126441 = (num(i_57695) * G.STEP7_1539); (t126441 * num(element(G.Z3_1538, n3_57693))); }) / num(f3_57694))), element(G.Z3_1538, n3_57693), add(Value(700.0), n3_57693)}; invoke(t126439, NM(344), SITE(85354), t126440, uint32_t(3)); }); })); Value h4_57698 = element(t126442, 0.0); Value s2_57699 = element(t126442, 1.0);
(void)({ const Value t126443 = i_57695; put(get(r_57696, NM(92), SITE(85355)), Value(q2_57697), t126443); t126443; });
(void)({ const Value t126444 = h4_57698; put(get(r_57696, NM(167), SITE(85356)), Value(q2_57697), t126444); t126444; });
(void)({ const Value t126445 = s2_57699; put(get(r_57696, NM(439), SITE(85357)), Value(q2_57697), t126445); t126445; });
}
}
return Value(q2_57697);
}
// cactus 51757
Value w9215(const Call& c) { Globals& G = *now_; (void)c;     Value s2_57835 = c[0]; 
double a2_57836 = (0.3 + (0.2 * num(({ const Value t126668[] = {s2_57835, Value(1.0)}; call(G.hash_29, undefined, t126668, uint32_t(2)); })))); double b_57837 = (0.4 + (0.2 * num(({ const Value t126669[] = {s2_57835, Value(2.0)}; call(G.hash_29, undefined, t126669, uint32_t(2)); })))); double w_57838 = 0.045;
return listed({listed({Value((-w_57838)), Value(0.0)}), listed({Value((-w_57838)), Value(a2_57836)}), listed({Value((-0.2)), Value(a2_57836)}), listed({Value((-0.2)), Value((a2_57836 + 0.3))}), listed({Value((-0.13)), Value((a2_57836 + 0.3))}), listed({Value((-0.13)), Value((a2_57836 + 0.08))}), listed({Value((-w_57838)), Value((a2_57836 + 0.08))}), listed({Value((-w_57838)), Value(0.97)}), listed({Value(0.0), Value(1.0)}), listed({Value(w_57838), Value(0.97)}), listed({Value(w_57838), Value((b_57837 + 0.08))}), listed({Value(0.14), Value((b_57837 + 0.08))}), listed({Value(0.14), Value((b_57837 + 0.24))}), listed({Value(0.21), Value((b_57837 + 0.24))}), listed({Value(0.21), Value(b_57837)}), listed({Value(w_57838), Value(b_57837)}), listed({Value(w_57838), Value(0.0)})});
}
// function 51873
Value w9238(const Call& c) { (void)c;   const Value w_57930 = c.fn->held_()[0];  Value a3_57937 = c[0]; Value b_57938 = c[1]; 
return ({ const Value t126867 = get(w_57930, NM(1375), SITE(85597)); ({ const Value t126868[] = {a3_57937, b_57938}; invoke(t126867, NM(2631), SITE(85598), t126868, uint32_t(2)); }); });
}
// board3 57960
Value w9450(const Call& c) { (void)c;     Value P14_59067 = c[0]; Value t_59068 = c[1]; Value a2_59069 = c[2]; Value b_59070 = c[3]; Value size2_59071 = c[4]; Value q2_59072 = c[5]; Value post2_59073 = c[6]; 
double w_59074 = (((num(lengthOf(t_59068, SITE(87300))) * num(size2_59071)) * 0.62) + 0.5);
if (!equal(post2_59073, ({ 0.0; undefined; }))) {
(void)({ const Value t129608 = P14_59067; ({ const Value t129609[] = {listed({listed({listed({Value((num(a2_59069) - (w_59074 * 0.4))), post2_59073}), listed({Value((num(a2_59069) - (w_59074 * 0.4))), b_59070})}), listed({listed({add(a2_59069, Value((w_59074 * 0.4))), post2_59073}), listed({add(a2_59069, Value((w_59074 * 0.4))), b_59070})})}), get(P14_59067, NM(205), SITE(87301)), Value(Jmax(1.0, (0.07 * num(get(P14_59067, NM(200), SITE(87302))))))}; invoke(t129608, NM(213), SITE(87303), t129609, uint32_t(3)); }); });
}
(void)({ const Value t129610 = P14_59067; ({ const Value t129611[] = {Value((num(a2_59069) - (w_59074 / 2.0))), b_59070, Value(w_59074), Value((num(size2_59071) * 1.3)), q2_59072}; invoke(t129610, NM(212), SITE(87304), t129611, uint32_t(5)); }); });
(void)({ const Value t129612 = P14_59067; ({ const Value t129613[] = {t_59068, a2_59069, add(b_59070, Value((num(size2_59071) * 0.32))), size2_59071, listed({Value(244.0), Value(238.0), Value(222.0)})}; invoke(t129612, NM(60), SITE(87305), t129613, uint32_t(5)); }); });
return undefined;
}
// summitcross 58284
Value w9480(const Call& c) { Globals& G = *now_; (void)c;     Value K_59250 = c[0]; Value q2_59251 = c[1]; Value T4_59252 = c[2]; 
Value P14_59253 = f92(K_59250, T4_59252, undefined);
(void)({ const Value t130022 = P14_59253; ({ const Value t130023[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.0)), Value(0.7)}), listed({Value(0.2), Value(0.95)}), listed({Value(1.1), Value(0.6)}), listed({Value(1.7), Value(0.0)})}), listed({Value(140.0), Value(138.0), Value(134.0)})}; invoke(t130022, NM(211), SITE(87528), t130023, uint32_t(2)); }); });
(void)({ const Value t130024 = P14_59253; ({ const Value t130025[] = {Value((-0.11)), Value(0.8), Value(0.22), Value(3.4), listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t130024, NM(212), SITE(87529), t130025, uint32_t(5)); }); });
(void)({ const Value t130026 = P14_59253; ({ const Value t130027[] = {Value((-0.95)), Value(3.0), Value(1.9), Value(0.2), listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t130026, NM(212), SITE(87530), t130027, uint32_t(5)); }); });
(void)({ const Value t130028 = P14_59253; ({ const Value t130029[] = {Value((-0.2)), Value(1.5), Value(0.4), Value(0.3), listed({Value(150.0), Value(154.0), Value(158.0)})}; invoke(t130028, NM(212), SITE(87531), t130029, uint32_t(5)); }); });
if (truthy(({ const Value t130030[] = {K_59250}; call(G.out4_1695, undefined, t130030, uint32_t(1)); }))) {
{
(void)({ const Value t130031[] = {K_59250, q2_59251, Value((-2.3)), made(SHAPE(1202), {TX(857), TX(1961), Value(1.0), TX(62)})}; call(G.one3_1698, undefined, t130031, uint32_t(4)); });
(void)({ const Value t130032[] = {K_59250, q2_59251, Value(2.6), made(SHAPE(1550), {Value((-1.0)), TX(950), TX(62)}), Value(1.0)}; call(G.one3_1698, undefined, t130032, uint32_t(5)); });
}
}
return undefined;
}
// drivein 59837
Value w9601(const Call& c) { Globals& G = *now_; (void)c;     Value K_59854 = c[0]; Value i_59855 = c[1]; Value T4_59856 = c[2]; 
const Value t131596 = T4_59856; needObject(t131596); Value r_59857 = get(t131596, NM(108), SITE(88428)); const Value t131597 = K_59854; needObject(t131597); Value c2_59858 = get(t131597, NM(110), SITE(88429)); Value css11_59859 = get(t131597, NM(198), SITE(88430)); Value L3_59860 = get(t131597, NM(154), SITE(88431)); Value time_59861 = get(t131597, NM(105), SITE(88432)); Value P14_59862 = ({ const Value t131598[] = {K_59854, get(T4_59856, NM(90), SITE(88433)), add(get(T4_59856, NM(33), SITE(88434)), Value(1.0)), get(T4_59856, NM(200), SITE(88435)), get(T4_59856, NM(204), SITE(88436))}; call(G.pen4_1731, undefined, t131598, uint32_t(5)); }); double W8_59863 = 24.0; double H6_59864 = 11.0; double b_59865 = 5.0; double on13_59866 = ({ Value t131600 = ({ const Value t131599[] = {get(L3_59860, NM(189), SITE(88437)), Value(0.5), Value(0.8)}; call(G.ease_28, undefined, t131599, uint32_t(3)); }); (num(t131600) * (less(get(get(K_59854, NM(102), SITE(88438)), NM(83), SITE(88439)), Value(0.5), 0) ? 1.0 : 0.0)); });
(void)({ const double t131601 = 0.9; set(c2_59858, NM(144), Value(t131601), SITE(88440)); t131601; });
(void)({ const Value t131602 = P14_59862; ({ const Value t131603[] = {({ const Value t131606 = ({ const Value t131604 = listed({Value((-10.0)), Value((-5.0)), Value(0.0), Value(5.0), Value(10.0)}); ({ const Value t131605[] = {Value(function(w9602, "", 1, {Value(b_59865)}, 2))}; invoke(t131604, NM(41), SITE(88441), t131605, uint32_t(1)); }); }); ({ const Value t131607[] = {listed({listed({listed({Value((-10.0)), Value(0.0)}), listed({Value((-5.0)), Value(b_59865)})}), listed({listed({Value(5.0), Value(b_59865)}), listed({Value(10.0), Value(0.0)})})})}; invoke(t131606, NM(366), SITE(88442), t131607, uint32_t(1)); }); }), get(T4_59856, NM(204), SITE(88443)), Value(1.0)}; invoke(t131602, NM(213), SITE(88444), t131603, uint32_t(3)); }); });
(void)({ const Value t131608 = P14_59862; ({ const Value t131609[] = {Value(((-W8_59863) / 2.0)), Value(b_59865), Value(W8_59863), Value(H6_59864), (truthy(on13_59866) ? ({ const Value t131610[] = {listed({Value(16.0), Value(20.0), Value(30.0)})}; call(css11_59859, undefined, t131610, uint32_t(1)); }) : ({ const Value t131611 = T4_59856; ({ const Value t131612[] = {listed({Value(218.0), Value(212.0), Value(198.0)})}; invoke(t131611, NM(206), SITE(88445), t131612, uint32_t(1)); }); }))}; invoke(t131608, NM(212), SITE(88446), t131609, uint32_t(5)); }); });
if ((on13_59866 > 0.05)) {
{
(void)({ const Value t131613 = c2_59858; invoke(t131613, NM(54), SITE(88447), nullptr, uint32_t(0)); });
(void)({ const Value t131614 = c2_59858; invoke(t131614, NM(141), SITE(88448), nullptr, uint32_t(0)); });
(void)({ const Value t131615 = c2_59858; ({ const Value t131616[] = {add(({ const Value t131617 = P14_59862; ({ const Value t131618[] = {Value(((-W8_59863) / 2.0))}; invoke(t131617, NM(90), SITE(88449), t131618, uint32_t(1)); }); }), Value(1.0)), add(({ const Value t131619 = P14_59862; ({ const Value t131620[] = {Value((b_59865 + H6_59864))}; invoke(t131619, NM(207), SITE(88450), t131620, uint32_t(1)); }); }), Value(1.0)), Value(((W8_59863 * num(get(T4_59856, NM(200), SITE(88451)))) - 2.0)), Value(((H6_59864 * num(get(T4_59856, NM(200), SITE(88452)))) - 2.0))}; invoke(t131615, NM(235), SITE(88453), t131616, uint32_t(4)); }); });
(void)({ const Value t131621 = c2_59858; invoke(t131621, NM(262), SITE(88454), nullptr, uint32_t(0)); });
Value n3_59868 = ({ double t131622 = std::floor((num(time_59861) / 7.0)); add(Value(t131622), get(i_59855, NM(86), SITE(88455))); }); double k_59869 = Jmod(num(n3_59868), 4.0); double u_59870 = Jmod((num(time_59861) / 7.0), 1.0); Value g_59871 = ({ const Value t131623 = c2_59858; ({ const Value t131624[] = {Value(0.0), ({ const Value t131625 = P14_59862; ({ const Value t131626[] = {Value((b_59865 + H6_59864))}; invoke(t131625, NM(207), SITE(88456), t131626, uint32_t(1)); }); }), Value(0.0), ({ const Value t131627 = P14_59862; ({ const Value t131628[] = {Value(b_59865)}; invoke(t131627, NM(207), SITE(88457), t131628, uint32_t(1)); }); })}; invoke(t131623, NM(233), SITE(88458), t131624, uint32_t(4)); }); }); Value col_59872 = element(listed({listed({listed({Value(62.0), Value(96.0), Value(150.0)}), listed({Value(236.0), Value(176.0), Value(110.0)})}), listed({listed({Value(26.0), Value(34.0), Value(66.0)}), listed({Value(98.0), Value(84.0), Value(130.0)})}), listed({listed({Value(178.0), Value(90.0), Value(60.0)}), listed({Value(250.0), Value(206.0), Value(130.0)})}), listed({listed({Value(60.0), Value(120.0), Value(130.0)}), listed({Value(190.0), Value(214.0), Value(190.0)})})}), k_59869);
(void)({ const Value t131629 = g_59871; ({ const Value t131630[] = {Value(0.0), ({ const Value t131631[] = {element(col_59872, 0.0), Value(on13_59866)}; call(css11_59859, undefined, t131631, uint32_t(2)); })}; invoke(t131629, NM(234), SITE(88459), t131630, uint32_t(2)); }); });
(void)({ const Value t131632 = g_59871; ({ const Value t131633[] = {Value(1.0), ({ const Value t131634[] = {element(col_59872, 1.0), Value(on13_59866)}; call(css11_59859, undefined, t131634, uint32_t(2)); })}; invoke(t131632, NM(234), SITE(88460), t131633, uint32_t(2)); }); });
(void)({ const Value t131635 = g_59871; set(c2_59858, NM(49), t131635, SITE(88461)); t131635; });
(void)({ const Value t131636 = c2_59858; ({ const Value t131637[] = {({ const Value t131638 = P14_59862; ({ const Value t131639[] = {Value((-12.0))}; invoke(t131638, NM(90), SITE(88462), t131639, uint32_t(1)); }); }), ({ const Value t131640 = P14_59862; ({ const Value t131641[] = {Value((b_59865 + H6_59864))}; invoke(t131640, NM(207), SITE(88463), t131641, uint32_t(1)); }); }), Value((W8_59863 * num(get(T4_59856, NM(200), SITE(88464))))), Value((H6_59864 * num(get(T4_59856, NM(200), SITE(88465)))))}; invoke(t131636, NM(243), SITE(88466), t131637, uint32_t(4)); }); });
Value B12_59873 = ({ const Value t131642[] = {listed({Value(20.0), Value(18.0), Value(24.0)}), Value(0.92)}; call(css11_59859, undefined, t131642, uint32_t(2)); });
if ((k_59869 == 0.0)) {
{
(void)({ const Value t131643 = P14_59862; ({ const Value t131644[] = {listed({listed({Value((-12.0)), Value(b_59865)}), listed({Value((-12.0)), Value((b_59865 + 3.0))}), listed({Value((-6.0)), Value((b_59865 + 5.5))}), listed({Value((-3.0)), Value((b_59865 + 3.0))}), listed({Value(2.0), Value((b_59865 + 6.4))}), listed({Value(6.0), Value((b_59865 + 3.0))}), listed({Value(12.0), Value((b_59865 + 4.4))}), listed({Value(12.0), Value(b_59865)})}), B12_59873, Value(false)}; invoke(t131643, NM(211), SITE(88467), t131644, uint32_t(3)); }); });
(void)({ const Value t131645 = P14_59862; ({ const Value t131646[] = {Value(4.0), Value((b_59865 + 8.0)), Value(1.2), ({ const Value t131647[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(on13_59866)}; call(css11_59859, undefined, t131647, uint32_t(2)); })}; invoke(t131645, NM(215), SITE(88468), t131646, uint32_t(4)); }); });
}
} else {
if ((k_59869 == 1.0)) {
{
(void)({ const Value t131648 = P14_59862; ({ const Value t131649[] = {Value(((-3.4) + u_59870)), Value((b_59865 + 6.0)), Value(1.7), B12_59873}; invoke(t131648, NM(215), SITE(88469), t131649, uint32_t(4)); }); });
(void)({ const Value t131650 = P14_59862; ({ const Value t131651[] = {Value((2.6 - u_59870)), Value((b_59865 + 5.6)), Value(1.6), B12_59873}; invoke(t131650, NM(215), SITE(88470), t131651, uint32_t(4)); }); });
(void)({ const Value t131652 = P14_59862; ({ const Value t131653[] = {listed({listed({Value(((-6.0) + u_59870)), Value(b_59865)}), listed({Value(((-5.0) + u_59870)), Value((b_59865 + 4.4))}), listed({Value(((-1.6) + u_59870)), Value((b_59865 + 4.4))}), listed({Value(((-1.0) + u_59870)), Value(b_59865)})}), B12_59873, Value(false)}; invoke(t131652, NM(211), SITE(88471), t131653, uint32_t(3)); }); });
(void)({ const Value t131654 = P14_59862; ({ const Value t131655[] = {listed({listed({Value((0.6 - u_59870)), Value(b_59865)}), listed({Value((1.2 - u_59870)), Value((b_59865 + 4.0))}), listed({Value((4.4 - u_59870)), Value((b_59865 + 4.0))}), listed({Value((5.4 - u_59870)), Value(b_59865)})}), B12_59873, Value(false)}; invoke(t131654, NM(211), SITE(88472), t131655, uint32_t(3)); }); });
}
} else {
if ((k_59869 == 2.0)) {
{
(void)({ const Value t131656 = B12_59873; set(c2_59858, NM(49), t131656, SITE(88473)); t131656; });
(void)({ const Value t131657 = c2_59858; ({ const Value t131658[] = {({ const Value t131659 = P14_59862; ({ const Value t131660[] = {Value((-12.0))}; invoke(t131659, NM(90), SITE(88474), t131660, uint32_t(1)); }); }), ({ const Value t131661 = P14_59862; ({ const Value t131662[] = {Value((b_59865 + 2.0))}; invoke(t131661, NM(207), SITE(88475), t131662, uint32_t(1)); }); }), Value((W8_59863 * num(get(T4_59856, NM(200), SITE(88476))))), Value((2.0 * num(get(T4_59856, NM(200), SITE(88477)))))}; invoke(t131657, NM(243), SITE(88478), t131658, uint32_t(4)); }); });
(void)({ Value t131667 = ({ const Value t131663 = P14_59862; ({ const Value t131664[] = {Value(((-9.0) + (17.0 * u_59870)))}; invoke(t131663, NM(90), SITE(88479), t131664, uint32_t(1)); }); }); Value t131668 = ({ const Value t131665 = P14_59862; ({ const Value t131666[] = {Value((b_59865 + 1.8))}; invoke(t131665, NM(207), SITE(88480), t131666, uint32_t(1)); }); }); double t131669 = (2.2 * num(get(T4_59856, NM(200), SITE(88481)))); f694(c2_59858, TX(968), t131667, t131668, Value(t131669), made(SHAPE(1566), {Value(1.0), Value((num(time_59861) * 9.0)), B12_59873, B12_59873})); });
(void)({ const Value t131670 = P14_59862; ({ const Value t131671[] = {Value(((-8.9) + (17.0 * u_59870))), Value((b_59865 + 7.4)), Value(0.6), B12_59873}; invoke(t131670, NM(215), SITE(88482), t131671, uint32_t(4)); }); });
(void)({ const Value t131672 = P14_59862; ({ const Value t131673[] = {listed({listed({Value(((-9.5) + (17.0 * u_59870))), Value((b_59865 + 5.0))}), listed({Value(((-9.2) + (17.0 * u_59870))), Value((b_59865 + 7.0))}), listed({Value(((-8.6) + (17.0 * u_59870))), Value((b_59865 + 7.0))}), listed({Value(((-8.3) + (17.0 * u_59870))), Value((b_59865 + 5.0))})}), B12_59873, Value(false)}; invoke(t131672, NM(211), SITE(88483), t131673, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t131674 = P14_59862; ({ const Value t131675[] = {listed({listed({Value(((-3.0) + (2.0 * u_59870))), Value((b_59865 + 7.0))}), listed({Value(((-1.0) + (2.0 * u_59870))), Value((b_59865 + 8.4))}), listed({Value((1.0 + (2.0 * u_59870))), Value((b_59865 + 8.4))}), listed({Value((3.0 + (2.0 * u_59870))), Value((b_59865 + 7.0))}), listed({Value((1.0 + (2.0 * u_59870))), Value((b_59865 + 6.4))}), listed({Value(((-1.0) + (2.0 * u_59870))), Value((b_59865 + 6.4))})}), B12_59873, Value(false)}; invoke(t131674, NM(211), SITE(88484), t131675, uint32_t(3)); }); });
(void)({ const Value t131676 = P14_59862; ({ const Value t131677[] = {listed({listed({Value(((-1.0) + (2.0 * u_59870))), Value((b_59865 + 6.4))}), listed({Value((1.0 + (2.0 * u_59870))), Value((b_59865 + 6.4))}), listed({Value((3.0 + (2.0 * u_59870))), Value(b_59865)}), listed({Value(((-3.0) + (2.0 * u_59870))), Value(b_59865)})}), ({ const Value t131678[] = {listed({Value(240.0), Value(255.0), Value(210.0)}), Value(0.5)}; call(css11_59859, undefined, t131678, uint32_t(2)); }), Value(false)}; invoke(t131676, NM(211), SITE(88485), t131677, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t131679 = c2_59858; invoke(t131679, NM(61), SITE(88486), nullptr, uint32_t(0)); });
(void)({ const Value t131680[] = {K_59854, get(T4_59856, NM(90), SITE(88487)), ({ const Value t131681 = P14_59862; ({ const Value t131682[] = {Value(b_59865)}; invoke(t131681, NM(207), SITE(88488), t131682, uint32_t(1)); }); }), Value((26.0 * num(get(T4_59856, NM(200), SITE(88489))))), listed({Value(150.0), Value(170.0), Value(210.0)}), Value(((0.2 * on13_59866) * (0.8 + (0.2 * num(({ const Value t131683[] = {Value(4.0), Value(1.0), Value((num(time_59861) * 5.0))}; call(G.noise_30, undefined, t131683, uint32_t(3)); }))))))}; call(G.glow_1732, undefined, t131680, uint32_t(6)); });
}
}
if ((on13_59866 > 0.3)) {
{
{ double e_59874 = 0.0;
for (; (e_59874 < 7.0); (e_59874 = (e_59874 + 1.0))) {
if (less(({ const Value t131685[] = {Value((20.0 + e_59874))}; call(r_59857, undefined, t131685, uint32_t(1)); }), Value(0.85), 0)) {
{
double x_59875 = ({ double t131686 = (num(get(i_59855, NM(64), SITE(88490))) - 22.0); (t131686 + (e_59874 * 7.0)); });
(void)({ const Value t131687 = K_59854; ({ const Value t131688[] = {made(SHAPE(1221), {({ Value t131690 = listed({TX(1944), TX(1275), TX(2041), TX(2043), TX(6298)}); element(t131690, double(i32((num(({ const Value t131689[] = {Value((30.0 + e_59874))}; call(r_59857, undefined, t131689, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), Value(x_59875), Value(((e_59874 < 4.0) ? 1.0 : (-1.0))), Value(0.0), Value(5.0), ({ Value t131692 = listed({TX(1948), TX(1945), TX(352), TX(7132)}); element(t131692, double(i32((num(({ const Value t131691[] = {Value((40.0 + e_59874))}; call(r_59857, undefined, t131691, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0)}), Value((num(get(i_59855, NM(88), SITE(88491))) - 9.0)), Value(function(w9603, "", 1, {K_59854, i_59855}, 2))}; invoke(t131687, NM(1455), SITE(88492), t131688, uint32_t(3)); }); });
}
}
} }
}
}
(void)({ const Value t131693 = P14_59862; ({ const Value t131694[] = {Value(17.0), Value(0.0), Value(0.3), Value(6.0), ({ const Value t131695 = T4_59856; ({ const Value t131696[] = {listed({Value(120.0), Value(100.0), Value(84.0)})}; invoke(t131695, NM(206), SITE(88493), t131696, uint32_t(1)); }); })}; invoke(t131693, NM(212), SITE(88494), t131694, uint32_t(5)); }); });
(void)({ const Value t131697 = P14_59862; ({ const Value t131698[] = {Value(13.7), Value(4.8), Value(6.9), Value(2.9), ({ const Value t131699 = T4_59856; ({ const Value t131700[] = {listed({Value(164.0), Value(62.0), Value(50.0)})}; invoke(t131699, NM(206), SITE(88495), t131700, uint32_t(1)); }); })}; invoke(t131697, NM(212), SITE(88496), t131698, uint32_t(5)); }); });
(void)({ const Value t131701[] = {K_59854, P14_59862, TX(7145), Value(17.15), Value(5.6), Value(1.6), get(G.NEON2_1728, NM(878), SITE(88497)), ({ const Value t131702[] = {K_59854, get(i_59855, NM(86), SITE(88498))}; call(G.flick_1735, undefined, t131702, uint32_t(2)); })}; call(G.neonText_1734, undefined, t131701, uint32_t(8)); });
return undefined;
}
// giant 59885
Value w9604(const Call& c) { Globals& G = *now_; (void)c;     Value K_59877 = c[0]; Value i_59878 = c[1]; Value T4_59879 = c[2]; 
const Value t131705 = T4_59879; needObject(t131705); Value r_59880 = get(t131705, NM(108), SITE(88502)); Value P14_59881 = ({ const Value t131706[] = {K_59877, get(T4_59879, NM(90), SITE(88503)), add(get(T4_59879, NM(33), SITE(88504)), Value(1.0)), Value((num(get(T4_59879, NM(200), SITE(88505))) * 1.02)), get(T4_59879, NM(204), SITE(88506))}; call(G.pen4_1731, undefined, t131706, uint32_t(5)); }); Value mat5_59882 = ({ const Value t131707[] = {K_59877}; call(G.near5_1729, undefined, t131707, uint32_t(1)); }); const Value t131708 = K_59877; needObject(t131708); Value c2_59883 = get(t131708, NM(110), SITE(88507)); Value sh3_59884 = ({ const Value t131709[] = {({ Value t131711 = listed({listed({Value(178.0), Value(62.0), Value(50.0)}), listed({Value(70.0), Value(112.0), Value(142.0)}), listed({Value(206.0), Value(160.0), Value(72.0)})}); element(t131711, double(i32((num(({ const Value t131710[] = {Value(1.0)}; call(r_59880, undefined, t131710, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_59882, undefined, t131709, uint32_t(1)); }); Value jean_59885 = ({ const Value t131712[] = {listed({Value(62.0), Value(80.0), Value(112.0)})}; call(mat5_59882, undefined, t131712, uint32_t(1)); }); Value skin3_59886 = ({ const Value t131713[] = {listed({Value(214.0), Value(170.0), Value(138.0)})}; call(mat5_59882, undefined, t131713, uint32_t(1)); }); Value tan_59887 = ({ const Value t131714[] = {listed({Value(206.0), Value(180.0), Value(132.0)})}; call(mat5_59882, undefined, t131714, uint32_t(1)); });
(void)({ const double t131715 = 1.0; set(c2_59883, NM(144), Value(t131715), SITE(88508)); t131715; });
(void)({ const Value t131716 = P14_59881; ({ const Value t131717[] = {Value((-1.9)), Value(0.0), Value(3.8), Value(0.7), ({ const Value t131718[] = {listed({Value(168.0), Value(158.0), Value(142.0)})}; call(mat5_59882, undefined, t131718, uint32_t(1)); })}; invoke(t131716, NM(212), SITE(88509), t131717, uint32_t(5)); }); });
(void)({ const Value t131719 = P14_59881; ({ const Value t131720[] = {listed({listed({Value((-1.25)), Value(0.7)}), listed({Value((-1.15)), Value(3.9)}), listed({Value(1.2), Value(3.9)}), listed({Value(1.3), Value(0.7)}), listed({Value(0.35), Value(0.7)}), listed({Value(0.1), Value(3.0)}), listed({Value((-0.25)), Value(0.7)})}), jean_59885}; invoke(t131719, NM(211), SITE(88510), t131720, uint32_t(2)); }); });
(void)({ const Value t131721 = P14_59881; ({ const Value t131722[] = {listed({listed({Value((-1.35)), Value(3.8)}), listed({Value((-1.6)), Value(6.4)}), listed({Value((-0.5)), Value(6.8)}), listed({Value(0.55), Value(6.8)}), listed({Value(1.6), Value(6.4)}), listed({Value(1.35), Value(3.8)})}), sh3_59884}; invoke(t131721, NM(211), SITE(88511), t131722, uint32_t(2)); }); });
(void)({ const Value t131723 = P14_59881; ({ const Value t131724[] = {Value((-1.3)), Value(3.7), Value(2.65), Value(0.3), ({ const Value t131725[] = {listed({Value(72.0), Value(48.0), Value(36.0)})}; call(mat5_59882, undefined, t131725, uint32_t(1)); })}; invoke(t131723, NM(212), SITE(88512), t131724, uint32_t(5)); }); });
(void)({ const Value t131726 = P14_59881; ({ const Value t131727[] = {listed({listed({listed({Value((-1.4)), Value(6.2)}), listed({Value((-2.05)), Value(5.0)}), listed({Value((-0.6)), Value(4.6)})}), listed({listed({Value(1.45), Value(6.2)}), listed({Value(2.15), Value(5.1)}), listed({Value(0.9), Value(4.5)})})}), sh3_59884, Value(Jmax(2.0, (0.62 * num(get(T4_59879, NM(200), SITE(88513))))))}; invoke(t131726, NM(213), SITE(88514), t131727, uint32_t(3)); }); });
(void)({ const Value t131728 = P14_59881; ({ const Value t131729[] = {Value(0.0), Value(7.5), Value(0.68), skin3_59886, Value(true)}; invoke(t131728, NM(215), SITE(88515), t131729, uint32_t(5)); }); });
(void)({ const Value t131730 = P14_59881; ({ const Value t131731[] = {listed({listed({Value((-1.35)), Value(7.85)}), listed({Value((-1.0)), Value(8.05)}), listed({Value((-0.72)), Value(8.9)}), listed({Value(0.7), Value(8.9)}), listed({Value(1.0), Value(8.05)}), listed({Value(1.4), Value(7.85)}), listed({Value(0.5), Value(7.7)}), listed({Value((-0.5)), Value(7.7)})}), tan_59887}; invoke(t131730, NM(211), SITE(88516), t131731, uint32_t(2)); }); });
if (less(({ const Value t131732[] = {Value(2.0)}; call(r_59880, undefined, t131732, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t131733 = P14_59881; ({ const Value t131734[] = {Value(0.1), Value(4.6), Value(1.05), ({ const Value t131735[] = {listed({Value(44.0), Value(44.0), Value(46.0)})}; call(mat5_59882, undefined, t131735, uint32_t(1)); }), Value(true)}; invoke(t131733, NM(215), SITE(88517), t131734, uint32_t(5)); }); });
(void)({ const Value t131736 = P14_59881; ({ const Value t131737[] = {Value(0.1), Value(4.6), Value(0.5), ({ const Value t131738[] = {listed({Value(196.0), Value(190.0), Value(180.0)})}; call(mat5_59882, undefined, t131738, uint32_t(1)); }), Value(true)}; invoke(t131736, NM(215), SITE(88518), t131737, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t131739 = P14_59881; ({ const Value t131740[] = {listed({listed({Value((-1.4)), Value(4.4)}), listed({Value((-1.1)), Value(4.0)}), listed({Value(1.3), Value(4.0)}), listed({Value(1.6), Value(4.4)})}), ({ const Value t131741[] = {listed({Value(196.0), Value(194.0), Value(188.0)})}; call(mat5_59882, undefined, t131741, uint32_t(1)); })}; invoke(t131739, NM(211), SITE(88519), t131740, uint32_t(2)); }); });
(void)({ const Value t131742 = P14_59881; ({ const Value t131743[] = {listed({listed({Value((-1.2)), Value(4.4)}), listed({Value((-0.8)), Value(5.0)}), listed({Value(1.0), Value(5.0)}), listed({Value(1.4), Value(4.4)})}), ({ const Value t131744[] = {listed({Value(208.0), Value(150.0), Value(84.0)})}; call(mat5_59882, undefined, t131744, uint32_t(1)); })}; invoke(t131742, NM(211), SITE(88520), t131743, uint32_t(2)); }); });
}
}
if (less(get(T4_59879, NM(200), SITE(88521)), Value(4.0), 1)) {
{
(void)({ const Value t131745 = P14_59881; ({ const Value t131746[] = {listed({listed({listed({Value(0.1), Value(7.3)}), listed({Value(0.42), Value(7.2)})}), listed({listed({Value(0.18), Value(7.65)}), listed({Value(0.34), Value(7.65)})})}), ({ const Value t131747 = K_59877; ({ const Value t131748[] = {G.BLACK8_1726, Value(0.7)}; invoke(t131747, NM(198), SITE(88522), t131748, uint32_t(2)); }); }), Value(1.0)}; invoke(t131745, NM(213), SITE(88523), t131746, uint32_t(3)); }); });
}
}
(void)({ const Value t131749 = P14_59881; ({ const Value t131750[] = {Value(4.4), Value(0.0), Value(9.4), Value(3.1), ({ const Value t131751[] = {listed({Value(204.0), Value(178.0), Value(140.0)})}; call(mat5_59882, undefined, t131751, uint32_t(1)); })}; invoke(t131749, NM(212), SITE(88524), t131750, uint32_t(5)); }); });
(void)({ const Value t131752 = P14_59881; ({ const Value t131753[] = {listed({listed({Value(4.0), Value(3.0)}), listed({Value(4.0), Value(4.7)}), listed({Value(14.2), Value(4.7)}), listed({Value(14.2), Value(3.0)})}), ({ const Value t131754[] = {listed({Value(92.0), Value(128.0), Value(122.0)})}; call(mat5_59882, undefined, t131754, uint32_t(1)); })}; invoke(t131752, NM(211), SITE(88525), t131753, uint32_t(2)); }); });
(void)({ const Value t131755 = P14_59881; ({ const Value t131756[] = {Value(5.2), Value(0.7), Value(3.6), Value(1.7), ({ const Value t131757 = K_59877; ({ const Value t131758[] = {({ const Value t131759 = K_59877; ({ const Value t131760[] = {({ const Value t131761 = get(K_59877, NM(154), SITE(88526)); ({ const Value t131762[] = {listed({Value(92.0), Value(108.0), Value(112.0)})}; invoke(t131761, NM(237), SITE(88527), t131762, uint32_t(1)); }); }), G.WARM8_1725, Value((0.8 * num(get(get(K_59877, NM(154), SITE(88528)), NM(189), SITE(88529)))))}; invoke(t131759, NM(199), SITE(88530), t131760, uint32_t(3)); }); })}; invoke(t131757, NM(198), SITE(88531), t131758, uint32_t(1)); }); })}; invoke(t131755, NM(212), SITE(88532), t131756, uint32_t(5)); }); });
(void)({ const Value t131763 = P14_59881; ({ const Value t131764[] = {Value(9.6), Value(0.0), Value(1.2), Value(2.2), ({ const Value t131765[] = {listed({Value(150.0), Value(66.0), Value(52.0)})}; call(mat5_59882, undefined, t131765, uint32_t(1)); })}; invoke(t131763, NM(212), SITE(88533), t131764, uint32_t(5)); }); });
(void)({ const Value t131766 = P14_59881; ({ const Value t131767[] = {Value(11.4), Value(0.9), Value(1.7), Value(1.2), ({ const Value t131768[] = {K_59877, Value(0.1)}; call(G.pane2_1730, undefined, t131768, uint32_t(2)); })}; invoke(t131766, NM(212), SITE(88534), t131767, uint32_t(5)); }); });
(void)({ const Value t131769[] = {K_59877, P14_59881, (less(({ const Value t131770[] = {Value(2.0)}; call(r_59880, undefined, t131770, uint32_t(1)); }), Value(0.5), 0) ? TX(7146) : TX(7147)), Value(9.0), Value(3.45), Value(0.95), get(G.NEON2_1728, NM(878), SITE(88535)), ({ const Value t131771[] = {K_59877, get(i_59878, NM(86), SITE(88536))}; call(G.flick_1735, undefined, t131771, uint32_t(2)); })}; call(G.neonText_1734, undefined, t131769, uint32_t(8)); });
(void)({ const Value t131772[] = {K_59877, Value((1.0 - num(({ const Value t131773[] = {K_59877, ({ const Value t131774[] = {Value(63.0)}; call(r_59880, undefined, t131774, uint32_t(1)); }), Value((-1.0)), Value((-6.0))}; call(G.night__1763, undefined, t131773, uint32_t(4)); })))), Value(function(w9605, "", 0, {K_59877, i_59878}, 2))}; call(G.shown_1764, undefined, t131772, uint32_t(3)); });
return undefined;
}
// function 60008
Value w9619(const Call& c) { (void)c;   const Value T4_59949 = c.fn->held_()[0];  Value q2_59967 = c[0]; 
return ({ const Value t132108 = T4_59949; ({ const Value t132109[] = {q2_59967}; invoke(t132108, NM(206), SITE(88784), t132109, uint32_t(1)); }); });
}
// function 60628
Value w9692(const Call& c) { Globals& G = *now_; (void)c;   const Value dry6_60333 = c.fn->held_()[0]; const Value off3_60332 = c.fn->held_()[1]; const Value b_60329 = c.fn->held_()[2]; const double on13_60331 = num(c.fn->held_()[3]);  Value q2_60336 = c[0]; Value i_60337 = c[1]; 
return ({ const Value t133092[] = {({ const Value t133093[] = {q2_60336, element(dry6_60333, i_60337), ({ const Value t133094[] = {off3_60332}; call(G.clamp_25, undefined, t133094, uint32_t(1)); })}; call(G.mix_26, undefined, t133093, uint32_t(3)); }), element(b_60329, i_60337), Value(on13_60331)}; call(G.mix_26, undefined, t133092, uint32_t(3)); });
}
// canyonwalk 64234
Value w10006(const Call& c) { Globals& G = *now_; (void)c;     Value K_61926 = c[0]; Value q2_61927 = c[1]; Value T4_61928 = c[2]; 
(void)({ const Value t136762[] = {K_61926, q2_61927, Value(2.0), Value(7.0), made(SHAPE(1607), {TX(62), Value(2.0), TX(7232)})}; call(G.walkers_1920, undefined, t136762, uint32_t(5)); });
return undefined;
}
// boardwalk 64935
Value w10082(const Call& c) { Globals& G = *now_; (void)c;     Value K_62346 = c[0]; Value q2_62347 = c[1]; Value T4_62348 = c[2]; 
Value P14_62349 = f92(K_62346, T4_62348, undefined); Value l_62350 = listed({listed({listed({Value((-9.0)), Value(1.1)}), listed({Value(9.0), Value(1.1)})})});
(void)({ const Value t137797 = P14_62349; ({ const Value t137798[] = {Value((-9.0)), Value(0.1), Value(18.0), Value(0.16), listed({Value(168.0), Value(142.0), Value(112.0)})}; invoke(t137797, NM(212), SITE(92298), t137798, uint32_t(5)); }); });
{ double a2_62351 = (-9.0);
for (; (a2_62351 <= 9.0); (void)(a2_62351 = (a2_62351 + 2.25))) {
(void)({ const Value t137800 = l_62350; ({ const Value t137801[] = {listed({listed({Value(a2_62351), Value(0.0)}), listed({Value(a2_62351), Value(1.15)})})}; invoke(t137800, NM(5), SITE(92299), t137801, uint32_t(1)); }); });
} }
(void)({ const Value t137802 = P14_62349; ({ const Value t137803[] = {l_62350, listed({Value(150.0), Value(126.0), Value(100.0)}), Value(1.2)}; invoke(t137802, NM(213), SITE(92300), t137803, uint32_t(3)); }); });
if ((less(get(get(K_62346, NM(102), SITE(92301)), NM(83), SITE(92302)), Value(0.3), 0) && less(get(get(K_62346, NM(154), SITE(92303)), NM(328), SITE(92304)), Value((-4.0)), 1))) {
(void)({ const Value t137804 = K_62346; ({ const Value t137805[] = {({ Obj* t137806 = object(1); copyInto(t137806, q2_62347); Value{t137806}; }), Value(7.0), Value(0.8), ({ const Value t137807 = K_62346; ({ const Value t137808[] = {get(q2_62347, NM(92), SITE(92305))}; invoke(t137807, NM(330), SITE(92306), t137808, uint32_t(1)); }); }), Value(0.0), ({ const Value t137809 = K_62346; ({ const Value t137810[] = {add(get(q2_62347, NM(92), SITE(92307)), Value(2.0))}; invoke(t137809, NM(330), SITE(92308), t137810, uint32_t(1)); }); })}; invoke(t137804, NM(1457), SITE(92309), t137805, uint32_t(6)); }); });
}
(void)({ const Value t137811[] = {P14_62349, TX(7595), Value((-6.0)), Value(1.3), Value(0.34), listed({Value(110.0), Value(70.0), Value(54.0)}), Value(0.0)}; call(G.board4_1912, undefined, t137811, uint32_t(7)); });
return undefined;
}
// function 64974
Value w10088(const Call& c) { (void)c;   const double w_62385 = num(c.fn->held_()[0]);  Value e_62386 = c[0]; 
return listed({listed({Value((2.4 - (0.5 * std::cos((w_62385 + (num(e_62386) * 1.05)))))), Value((0.8 - (0.5 * std::sin((w_62385 + (num(e_62386) * 1.05))))))}), listed({Value((2.4 + (0.5 * std::cos((w_62385 + (num(e_62386) * 1.05)))))), Value((0.8 + (0.5 * std::sin((w_62385 + (num(e_62386) * 1.05))))))})});
}
// umbrella 66693
Value w10229(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t139748[] = {Value(7.0), G.umbrella4_1963}; call(G.set5_1955, undefined, t139748, uint32_t(2)); });
}
// photo 67481
Value w10364(const Call& c) { Globals& G = *now_; (void)c;     Value K_63750 = c[0]; Value q2_63751 = c[1]; Value T4_63752 = c[2]; 
(void)({ const Value t141014[] = {K_63750, q2_63751, made(SHAPE(1682), {({ Value t141017 = listed({TX(2041), TX(1959), TX(1042), TX(1944)}); element(t141017, double(i32((num(({ const Value t141015 = T4_63752; ({ const Value t141016[] = {Value(1.0)}; invoke(t141015, NM(108), SITE(94154), t141016, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value((num(get(q2_63751, NM(64), SITE(94155))) - 5.0)), Value(5.0), ({ Value t141020 = listed({TX(7709), TX(1960), TX(7700)}); element(t141020, double(i32((num(({ const Value t141018 = T4_63752; ({ const Value t141019[] = {Value(2.0)}; invoke(t141018, NM(108), SITE(94156), t141019, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })})}; call(G.van_2013, undefined, t141014, uint32_t(3)); });
{ double j_63753 = 0.0;
for (; ({ double t141024 = j_63753; (t141024 < (2.0 + double(i32((num(({ const Value t141022 = T4_63752; ({ const Value t141023[] = {Value(3.0)}; invoke(t141022, NM(108), SITE(94157), t141023, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))); }); (j_63753 = (j_63753 + 1.0))) {
(void)({ const Value t141025 = K_63750; ({ const Value t141026[] = {({ Value t141027 = get(q2_63751, NM(64), SITE(94158)); add(t141027, Value((j_63753 * 1.4))); }), ({ Value t141028 = get(q2_63751, NM(88), SITE(94159)); add(t141028, Value((0.3 * j_63753))); }), ({ Obj* t141029 = object(6); copyInto(t141029, ({ const Value t141030 = K_63750; ({ const Value t141031[] = {({ Value t141032 = get(q2_63751, NM(92), SITE(94160)); add(t141032, Value(j_63753)); })}; invoke(t141030, NM(330), SITE(94161), t141031, uint32_t(1)); }); })); t141029->put(NM(125), Value((less(({ const Value t141033 = T4_63752; ({ const Value t141034[] = {Value((6.0 + j_63753))}; invoke(t141033, NM(108), SITE(94162), t141034, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0))); t141029->put(NM(126), TX(1962)); t141029->put(NM(95), ((j_63753 == 1.0) ? TX(950) : TX(51))); t141029->put(NM(10), (truthy(j_63753) ? ({ 0.0; undefined; }) : TX(615))); t141029->put(NM(96), Value((truthy(j_63753) ? (-1.0) : 1.0))); Value{t141029}; })}; invoke(t141025, NM(107), SITE(94163), t141026, uint32_t(3)); }); });
} }
return undefined;
}
// angler 67485
Value w10365(const Call& c) { Globals& G = *now_; (void)c;     Value K_63754 = c[0]; Value q2_63755 = c[1]; Value T4_63756 = c[2]; 
Value P14_63757 = ({ const Value t141035[] = {K_63754, q2_63755, T4_63756}; call(G.straight2_1999, undefined, t141035, uint32_t(3)); });
(void)({ const Value t141036[] = {K_63754, q2_63755, made(SHAPE(1682), {TX(1275), Value((num(get(q2_63755, NM(64), SITE(94164))) - 5.0)), Value(5.4), TX(7502)})}; call(G.van_2013, undefined, t141036, uint32_t(3)); });
{ double j_63758 = 0.0;
for (; (j_63758 < 2.0); (j_63758 = (j_63758 + 1.0))) {
{
(void)({ const Value t141038 = K_63754; ({ const Value t141039[] = {({ Value t141040 = get(q2_63755, NM(64), SITE(94165)); add(t141040, Value((j_63758 * 2.4))); }), get(q2_63755, NM(88), SITE(94166)), ({ Obj* t141041 = object(3); copyInto(t141041, ({ const Value t141042 = K_63754; ({ const Value t141043[] = {({ Value t141044 = get(q2_63755, NM(92), SITE(94167)); add(t141044, Value(j_63758)); })}; invoke(t141042, NM(330), SITE(94168), t141043, uint32_t(1)); }); })); t141041->put(NM(125), Value(1.0)); t141041->put(NM(95), TX(648)); Value{t141041}; })}; invoke(t141038, NM(107), SITE(94169), t141039, uint32_t(3)); }); });
(void)({ const Value t141045 = P14_63757; ({ const Value t141046[] = {listed({listed({listed({Value(((j_63758 * 2.4) + 0.34)), Value(0.8)}), listed({Value(((j_63758 * 2.4) + 0.5)), Value((2.6 + (0.2 * j_63758)))}), listed({Value(((j_63758 * 2.4) + 0.72)), Value((4.1 + (0.2 * j_63758)))})})}), get(T4_63756, NM(205), SITE(94170)), Value(1.0)}; invoke(t141045, NM(213), SITE(94171), t141046, uint32_t(3)); }); });
}
} }
(void)({ const Value t141047 = P14_63757; ({ const Value t141048[] = {Value((-1.4)), Value(0.0), Value(0.7), Value(0.4), ({ const Value t141049 = T4_63756; ({ const Value t141050[] = {listed({Value(70.0), Value(120.0), Value(160.0)})}; invoke(t141049, NM(143), SITE(94172), t141050, uint32_t(1)); }); })}; invoke(t141047, NM(212), SITE(94173), t141048, uint32_t(5)); }); });
return undefined;
}
// function 67682
Value w10385(const Call& c) { (void)c;   const double k_63885 = num(c.fn->held_()[0]);  Value q2_63891 = c[0]; 
return (({ double t141318 = std::fabs((num(element(q2_63891, 0.0)) - k_63885)); (t141318 < (num(element(q2_63891, 2.0)) * 0.5)); }) ? ({ Value t141317 = element(q2_63891, 1.0); add(t141317, Value(({ double t141316 = ((num(element(q2_63891, 2.0)) * 0.8) * 0.9); (t141316 * std::sqrt((1.0 - Jpow(({ double t141315 = (num(element(q2_63891, 0.0)) - k_63885); (t141315 / num(element(q2_63891, 2.0))); }), 2.0)))); }))); }) : Value(0.0));
}
// shop 68744
Value w10462(const Call& c) { Globals& G = *now_; (void)c;     Value K_64339 = c[0]; Value i_64340 = c[1]; Value B12_64341 = c[2]; Value T4_64342 = c[3]; 
Value P14_64343 = ({ const Value t142808[] = {K_64339, ({ const Value t142809 = B12_64341; ({ const Value t142810[] = {Value(0.0)}; invoke(t142809, NM(90), SITE(95386), t142810, uint32_t(1)); }); }), ({ const Value t142811 = B12_64341; ({ const Value t142812[] = {Value(0.0)}; invoke(t142811, NM(207), SITE(95387), t142812, uint32_t(1)); }); }), get(B12_64341, NM(200), SITE(95388)), get(T4_64342, NM(205), SITE(95389))}; call(G.pen4_1731, undefined, t142808, uint32_t(5)); }); Value mat5_64344 = Value(function(w10463, "mat5", 1, {K_64339, T4_64342}, 2)); Value acc_64345 = f10463(get(T4_64342, NM(848), SITE(95390)), K_64339, T4_64342); Value k_64346 = ({ const Value t142813[] = {i_64340}; call(G.look2_2034, undefined, t142813, uint32_t(1)); }); const Value t142814 = K_64339; needObject(t142814); Value L3_64348 = get(t142814, NM(154), SITE(95391));
(void)({ const double t142815 = 1.0; set(get(K_64339, NM(110), SITE(95392)), NM(144), Value(t142815), SITE(95393)); t142815; });
(void)({ Value t142817 = get(K_64339, NM(110), SITE(95395)); ({ const Value t142816 = get(T4_64342, NM(205), SITE(95394)); set(t142817, NM(140), t142816, SITE(95396)); t142816; }); });
if (equal(k_64346, TX(4039))) {
{
Value c2_64351 = ({ Value t142818 = G.STRONG_1990; element(t142818, double(i32((num(f10464(1.0, i_64340)) * 7.0)) | i32(0.0))); });
(void)({ const Value t142819 = P14_64343; ({ const Value t142820[] = {Value((-8.0)), Value(0.0), Value(17.0), Value(3.7), f10463(c2_64351, K_64339, T4_64342)}; invoke(t142819, NM(212), SITE(95397), t142820, uint32_t(5)); }); });
(void)({ const Value t142821 = P14_64343; ({ const Value t142822[] = {Value((-8.0)), Value(0.0), Value(17.0), Value(0.8), acc_64345, Value(false)}; invoke(t142821, NM(212), SITE(95398), t142822, uint32_t(6)); }); });
(void)({ const Value t142823 = P14_64343; ({ const Value t142824[] = {listed({listed({Value((-8.3)), Value(3.6)}), listed({Value((-8.3)), Value(4.9)}), listed({Value((-3.0)), Value(4.9)}), listed({Value((-1.5)), Value(5.6)}), listed({Value(2.5), Value(5.6)}), listed({Value(4.0), Value(4.9)}), listed({Value(9.3), Value(4.9)}), listed({Value(9.3), Value(3.6)})}), f10463(listed({Value(232.0), Value(224.0), Value(202.0)}), K_64339, T4_64342)}; invoke(t142823, NM(211), SITE(95399), t142824, uint32_t(2)); }); });
(void)({ const Value t142825 = P14_64343; ({ const Value t142826[] = {({ Value t142832 = (truthy(({ Value t142828; t142828 = ({ const Value t142829 = get(get(get(K_64339, NM(101), SITE(95400)), NM(63), SITE(95401)), NM(850), SITE(95402)); if (t142829.none()) goto L142827; element(t142829, get(({ const Value t142830 = get(K_64339, NM(101), SITE(95403)); ({ const Value t142831[] = {get(i_64340, NM(64), SITE(95404))}; invoke(t142830, NM(66), SITE(95405), t142831, uint32_t(1)); }); }), NM(68), SITE(95406))); }); L142827: t142828; })) ? listed({TX(7739), TX(7740), TX(7741), TX(7742)}) : listed({TX(7743), TX(7744), TX(7745), TX(7746)})); element(t142832, Jmod(num(get(i_64340, NM(86), SITE(95407))), 4.0)); }), Value(0.5), Value(4.08), Value(0.82), ({ const Value t142833 = K_64339; ({ const Value t142834[] = {listed({Value(52.0), Value(44.0), Value(42.0)}), Value(0.92)}; invoke(t142833, NM(198), SITE(95408), t142834, uint32_t(2)); }); })}; invoke(t142825, NM(60), SITE(95409), t142826, uint32_t(5)); }); });
(void)({ const Value t142835 = T4_64342; ({ const Value t142836[] = {B12_64341}; invoke(t142835, NM(398), SITE(95410), t142836, uint32_t(1)); }); });
{ double e_64352 = 0.0;
for (; (e_64352 < 4.0); (e_64352 = (e_64352 + 1.0))) {
(void)({ const Value t142838 = P14_64343; ({ const Value t142839[] = {listed({listed({Value(((-7.4) + (e_64352 * 1.25))), Value(3.0)}), listed({Value(((-7.2) + (e_64352 * 1.25))), Value(3.4)}), listed({Value(((-6.3) + (e_64352 * 1.25))), Value(3.4)}), listed({Value(((-6.1) + (e_64352 * 1.25))), Value(3.0)})}), f10463((truthy(double(i32(e_64352) & i32(1.0))) ? listed({Value(232.0), Value(226.0), Value(210.0)}) : get(T4_64342, NM(848), SITE(95411))), K_64339, T4_64342)}; invoke(t142838, NM(211), SITE(95412), t142839, uint32_t(2)); }); });
} }
(void)({ const Value t142840 = P14_64343; ({ const Value t142841[] = {Value(8.9), Value(0.1), Value(1.2), Value(1.9), f10463(listed({Value(190.0), Value(60.0), Value(48.0)}), K_64339, T4_64342)}; invoke(t142840, NM(212), SITE(95413), t142841, uint32_t(5)); }); });
(void)({ const Value t142842 = P14_64343; ({ const Value t142843[] = {TX(6183), Value(9.5), Value(1.3), Value(0.36), ({ const Value t142844 = K_64339; ({ const Value t142845[] = {G.WHITE10_1987, Value(0.9)}; invoke(t142844, NM(198), SITE(95414), t142845, uint32_t(2)); }); })}; invoke(t142842, NM(60), SITE(95415), t142843, uint32_t(5)); }); });
(void)f2525(K_64339, P14_64343, mat5_64344, 11.8, 2.0);
}
} else {
if (equal(k_64346, TX(7747))) {
{
Value th_64353 = f10463(listed({Value(170.0), Value(138.0), Value(90.0)}), K_64339, T4_64342); Value wood4_64354 = f10463(listed({Value(116.0), Value(86.0), Value(64.0)}), K_64339, T4_64342);
(void)({ const Value t142846[] = {K_64339, P14_64343, mat5_64344, get(i_64340, NM(86), SITE(95416)), made(SHAPE(1704), {Value(11.5), Value(2.7), Value(2.2), listed({Value(214.0), Value(164.0), Value(116.0)}), Value(1.0)})}; call(G.rondavel_5904, undefined, t142846, uint32_t(5)); });
(void)({ const Value t142847 = P14_64343; ({ const Value t142848[] = {Value((-8.0)), Value(0.0), Value(15.6), Value(3.0), f10463(listed({Value(206.0), Value(152.0), Value(106.0)}), K_64339, T4_64342)}; invoke(t142847, NM(212), SITE(95417), t142848, uint32_t(5)); }); });
(void)({ const Value t142849 = P14_64343; ({ const Value t142850[] = {Value((-8.0)), Value(0.0), Value(15.6), Value(0.6), f10463(listed({Value(122.0), Value(80.0), Value(62.0)}), K_64339, T4_64342), Value(false)}; invoke(t142849, NM(212), SITE(95418), t142850, uint32_t(6)); }); });
(void)({ const Value t142851 = T4_64342; ({ const Value t142852[] = {B12_64341}; invoke(t142851, NM(398), SITE(95419), t142852, uint32_t(1)); }); });
(void)({ const Value t142853 = P14_64343; ({ const Value t142854[] = {listed({listed({Value((-9.6)), Value(2.6)}), listed({Value((-5.0)), Value(6.2)}), listed({Value((-0.4)), Value(6.9)}), listed({Value(4.6), Value(6.2)}), listed({Value(9.2), Value(2.6)}), listed({Value(6.0), Value(2.9)}), listed({Value(2.0), Value(2.65)}), listed({Value((-2.0)), Value(2.95)}), listed({Value((-6.0)), Value(2.65)})}), th_64353}; invoke(t142853, NM(211), SITE(95420), t142854, uint32_t(2)); }); });
(void)({ const Value t142855 = P14_64343; ({ const Value t142856[] = {({ const Value t142857 = listed({Value((-7.0)), Value((-3.4)), Value(0.4), Value(4.0), Value(7.0)}); ({ const Value t142858[] = {Value(function(w10465, "", 1, {}, 2))}; invoke(t142857, NM(41), SITE(95421), t142858, uint32_t(1)); }); }), ({ const Value t142859 = K_64339; ({ const Value t142860[] = {G.BLACK9_1989, Value(0.16)}; invoke(t142859, NM(198), SITE(95422), t142860, uint32_t(2)); }); }), Value(0.8)}; invoke(t142855, NM(213), SITE(95423), t142856, uint32_t(3)); }); });
(void)({ const Value t142861 = P14_64343; ({ const Value t142862[] = {({ const Value t142863 = listed({Value((-8.6)), Value((-4.0)), Value(1.8), Value(8.2)}); ({ const Value t142864[] = {Value(function(w10466, "", 1, {}, 2))}; invoke(t142863, NM(41), SITE(95424), t142864, uint32_t(1)); }); }), wood4_64354, Value(Jmax(1.6, (0.2 * num(get(B12_64341, NM(200), SITE(95425))))))}; invoke(t142861, NM(213), SITE(95426), t142862, uint32_t(3)); }); });
(void)({ const Value t142865 = P14_64343; ({ const Value t142866[] = {Value((-3.4)), Value(3.2), Value(5.8), Value(0.8), f10463(listed({Value(74.0), Value(58.0), Value(48.0)}), K_64339, T4_64342)}; invoke(t142865, NM(212), SITE(95427), t142866, uint32_t(5)); }); });
(void)({ const Value t142867 = P14_64343; ({ const Value t142868[] = {({ Value t142869 = listed({TX(7748), TX(7749), TX(7750), TX(7751)}); element(t142869, Jmod(num(get(i_64340, NM(86), SITE(95428))), 4.0)); }), Value((-0.5)), Value(3.4), Value(0.52), ({ const Value t142870 = K_64339; ({ const Value t142871[] = {listed({Value(240.0), Value(218.0), Value(170.0)}), Value(0.95)}; invoke(t142870, NM(198), SITE(95429), t142871, uint32_t(2)); }); })}; invoke(t142867, NM(60), SITE(95430), t142868, uint32_t(5)); }); });
if (less(get(L3_64348, NM(189), SITE(95431)), Value(0.01), 1)) {
for (Walk t142872(listed({Value((-8.6)), Value(8.2)})); t142872.next();) { Value a2_64357 = t142872.now();
(void)({ const Value t142873[] = {K_64339, ({ const Value t142874 = P14_64343; ({ const Value t142875[] = {a2_64357}; invoke(t142874, NM(90), SITE(95432), t142875, uint32_t(1)); }); }), ({ const Value t142876 = P14_64343; ({ const Value t142877[] = {Value(2.4)}; invoke(t142876, NM(207), SITE(95433), t142877, uint32_t(1)); }); }), Value((3.0 * num(get(B12_64341, NM(200), SITE(95434))))), G.WARM9_1988, Value((0.5 * num(get(L3_64348, NM(189), SITE(95435)))))}; call(G.glow_1732, undefined, t142873, uint32_t(6)); });
}
}
}
} else {
{
Value white2_64358 = f10463(listed({Value(232.0), Value(226.0), Value(210.0)}), K_64339, T4_64342);
(void)({ const Value t142878 = P14_64343; ({ const Value t142879[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.1), white2_64358}; invoke(t142878, NM(212), SITE(95436), t142879, uint32_t(5)); }); });
(void)({ const Value t142880 = P14_64343; ({ const Value t142881[] = {listed({listed({Value((-7.6)), Value(3.0)}), listed({Value((-6.0)), Value(5.4)}), listed({Value(7.0), Value(5.4)}), listed({Value(8.6), Value(3.0)})}), f10463(listed({Value(112.0), Value(124.0), Value(112.0)}), K_64339, T4_64342)}; invoke(t142880, NM(211), SITE(95437), t142881, uint32_t(2)); }); });
(void)({ const Value t142882 = P14_64343; ({ const Value t142883[] = {listed({listed({Value((-1.9)), Value(3.0)}), listed({Value((-1.8)), Value(4.2)}), listed({Value((-1.1)), Value(4.6)}), listed({Value((-0.9)), Value(5.9)}), listed({Value(0.5), Value(6.6)}), listed({Value(1.9), Value(5.9)}), listed({Value(2.1), Value(4.6)}), listed({Value(2.8), Value(4.2)}), listed({Value(2.9), Value(3.0)})}), white2_64358}; invoke(t142882, NM(211), SITE(95438), t142883, uint32_t(2)); }); });
(void)({ const Value t142884 = P14_64343; ({ const Value t142885[] = {TX(7752), Value(0.5), Value(4.7), Value(0.6), ({ const Value t142886 = K_64339; ({ const Value t142887[] = {G.BLACK9_1989, Value(0.55)}; invoke(t142886, NM(198), SITE(95439), t142887, uint32_t(2)); }); })}; invoke(t142884, NM(60), SITE(95440), t142885, uint32_t(5)); }); });
(void)({ const Value t142888 = T4_64342; ({ const Value t142889[] = {B12_64341}; invoke(t142888, NM(398), SITE(95441), t142889, uint32_t(1)); }); });
(void)({ const Value t142890 = P14_64343; ({ const Value t142891[] = {listed({listed({Value((-8.4)), Value(2.4)}), listed({Value((-8.0)), Value(2.9)}), listed({Value(9.0), Value(2.9)}), listed({Value(9.4), Value(2.4)})}), f10463(listed({Value(146.0), Value(80.0), Value(62.0)}), K_64339, T4_64342)}; invoke(t142890, NM(211), SITE(95442), t142891, uint32_t(2)); }); });
(void)({ const Value t142892 = P14_64343; ({ const Value t142893[] = {({ const Value t142894 = listed({Value((-8.1)), Value((-3.8)), Value(4.8), Value(9.1)}); ({ const Value t142895[] = {Value(function(w10467, "", 1, {}, 2))}; invoke(t142894, NM(41), SITE(95443), t142895, uint32_t(1)); }); }), f10463(listed({Value(226.0), Value(220.0), Value(204.0)}), K_64339, T4_64342), Value(Jmax(1.5, (0.13 * num(get(B12_64341, NM(200), SITE(95444))))))}; invoke(t142892, NM(213), SITE(95445), t142893, uint32_t(3)); }); });
(void)({ const Value t142896 = P14_64343; ({ const Value t142897[] = {Value((-7.0)), Value(5.5), Value(5.6), Value(0.9), f10463(listed({Value(74.0), Value(98.0), Value(78.0)}), K_64339, T4_64342)}; invoke(t142896, NM(212), SITE(95446), t142897, uint32_t(5)); }); });
(void)({ const Value t142898 = P14_64343; ({ const Value t142899[] = {({ Value t142900 = listed({TX(7753), TX(7754), TX(7755), TX(7753)}); element(t142900, Jmod(num(get(i_64340, NM(86), SITE(95447))), 4.0)); }), Value((-4.2)), Value(5.72), Value(0.66), ({ const Value t142901 = K_64339; ({ const Value t142902[] = {G.WHITE10_1987, Value(0.92)}; invoke(t142901, NM(198), SITE(95448), t142902, uint32_t(2)); }); })}; invoke(t142898, NM(60), SITE(95449), t142899, uint32_t(5)); }); });
Value w_64359 = f10463(listed({Value(140.0), Value(106.0), Value(78.0)}), K_64339, T4_64342);
(void)({ const Value t142903 = P14_64343; ({ const Value t142904[] = {Value(10.0), Value(0.7), Value(3.6), Value(0.12), w_64359}; invoke(t142903, NM(212), SITE(95450), t142904, uint32_t(5)); }); });
(void)({ const Value t142905 = P14_64343; ({ const Value t142906[] = {listed({listed({listed({Value(10.2), Value(0.0)}), listed({Value(10.2), Value(0.7)})}), listed({listed({Value(13.4), Value(0.0)}), listed({Value(13.4), Value(0.7)})})}), w_64359, Value(1.5)}; invoke(t142905, NM(213), SITE(95451), t142906, uint32_t(3)); }); });
{ double e_64361 = 0.0;
for (; (e_64361 < 7.0); (e_64361 = (e_64361 + 1.0))) {
(void)({ const Value t142908 = P14_64343; ({ const Value t142909[] = {Value((10.3 + (e_64361 * 0.5))), Value(0.94), Value(0.17), f10463(({ Value t142910 = listed({listed({Value(232.0), Value(146.0), Value(44.0)}), listed({Value(206.0), Value(84.0), Value(48.0)}), listed({Value(236.0), Value(206.0), Value(90.0)}), listed({Value(130.0), Value(152.0), Value(94.0)})}); element(t142910, Jmod(e_64361, 4.0)); }), K_64339, T4_64342), Value(true)}; invoke(t142908, NM(215), SITE(95452), t142909, uint32_t(5)); }); });
} }
}
}
}
return undefined;
}
// hens 69141
Value w10525(const Call& c) { Globals& G = *now_; (void)c;     Value S37_64551 = c[0]; 
const Value t143379 = S37_64551; needObject(t143379); Value P14_64552 = get(t143379, NM(614), SITE(95736)); Value mat5_64553 = get(t143379, NM(206), SITE(95737)); Value K_64554 = get(t143379, NM(970), SITE(95738)); Value cane2_64555 = ({ const Value t143380[] = {listed({Value(196.0), Value(160.0), Value(104.0)})}; call(mat5_64553, undefined, t143380, uint32_t(1)); });
(void)({ const Value t143381[] = {S37_64551, Value(0.2), ({ const Value t143382 = S37_64551; ({ const Value t143383[] = {G.CLOTHS_2042, Value(2.0)}; invoke(t143382, NM(901), SITE(95739), t143383, uint32_t(2)); }); })}; call(G.sunshade_5927, undefined, t143381, uint32_t(3)); });
(void)({ const Value t143384 = S37_64551; ({ const Value t143385[] = {Value(function(w10526, "", 0, {P14_64552, K_64554, S37_64551, cane2_64555, mat5_64553}, 2))}; invoke(t143384, NM(1016), SITE(95740), t143385, uint32_t(1)); }); });
(void)({ const Value t143386[] = {S37_64551, Value(0.6)}; call(G.seller_2056, undefined, t143386, uint32_t(2)); });
(void)({ const Value t143387[] = {S37_64551, listed({Value((-2.4))})}; call(G.buyers_2057, undefined, t143387, uint32_t(2)); });
return undefined;
}
// goats 69161
Value w10528(const Call& c) { Globals& G = *now_; (void)c;     Value S37_64562 = c[0]; 
const Value t143416 = S37_64562; needObject(t143416); Value P14_64563 = get(t143416, NM(614), SITE(95760)); Value mat5_64564 = get(t143416, NM(206), SITE(95761)); Value K_64565 = get(t143416, NM(970), SITE(95762));
if (less(({ const Value t143417 = S37_64562; ({ const Value t143418[] = {Value(1.0)}; invoke(t143417, NM(108), SITE(95763), t143418, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ double t143419 = (num(get(S37_64562, NM(90), SITE(95764))) - 0.4); Value t143420 = add(get(S37_64562, NM(88), SITE(95765)), Value(1.6)); f2531(K_64565, TX(2022), Value(t143419), t143420, Value(4.6), Value(double(i32(num(get(S37_64562, NM(92), SITE(95766)))) & i32(15.0))), mat5_64564, undefined, undefined); });
} else {
(void)({ const Value t143421[] = {S37_64562, Value(0.0), Value(4.6), Value(2.3), listed({Value(198.0), Value(172.0), Value(118.0)})}; call(G.tarp_5926, undefined, t143421, uint32_t(5)); });
}
(void)({ const Value t143422 = S37_64562; ({ const Value t143423[] = {Value(function(w10529, "", 0, {K_64565, S37_64562, P14_64563, mat5_64564}, 2))}; invoke(t143422, NM(1016), SITE(95767), t143423, uint32_t(1)); }); });
(void)({ const Value t143424[] = {S37_64562, listed({Value((-2.8))})}; call(G.buyers_2057, undefined, t143424, uint32_t(2)); });
return undefined;
}
// function 69224
Value w10538(const Call& c) { (void)c;   const Value P14_64587 = c.fn->held_()[0]; const Value S37_64586 = c.fn->held_()[1]; const Value K_64589 = c.fn->held_()[2];   
(void)({ const Value t143552 = P14_64587; ({ const Value t143553[] = {Value(0.3), Value(0.38), Value(1.8), Value(0.07), get(S37_64586, NM(596), SITE(95856))}; invoke(t143552, NM(212), SITE(95857), t143553, uint32_t(5)); }); });
{ double e_64590 = 0.0;
for (; (e_64590 < 3.0); (e_64590 = (e_64590 + 1.0))) {
(void)({ const Value t143555 = K_64589; ({ const Value t143556[] = {({ Value t143557 = add(get(S37_64586, NM(90), SITE(95858)), Value(0.5)); add(t143557, Value((e_64590 * 0.62))); }), Value((num(get(S37_64586, NM(88), SITE(95859))) - 0.1)), ({ Obj* t143558 = object(5); copyInto(t143558, ({ const Value t143559 = K_64589; ({ const Value t143560[] = {Value(double(i32(num(({ Value t143561 = get(S37_64586, NM(92), SITE(95860)); add(t143561, Value(e_64590)); }))) & i32(1023.0)))}; invoke(t143559, NM(330), SITE(95861), t143560, uint32_t(1)); }); })); t143558->put(NM(95), TX(857)); t143558->put(NM(517), TX(919)); t143558->put(NM(96), Value((truthy(double(i32(e_64590) & i32(1.0))) ? 1.0 : (-1.0)))); t143558->put(NM(10), (truthy(e_64590) ? TX(614) : ({ 0.0; undefined; }))); Value{t143558}; })}; invoke(t143555, NM(107), SITE(95862), t143556, uint32_t(3)); }); });
} }
(void)({ const Value t143562 = S37_64586; ({ const Value t143563[] = {Value((-1.3)), made(SHAPE(1710), {Value((-0.2)), TX(616), Value(1.0)}), Value(5.0)}; invoke(t143562, NM(107), SITE(95863), t143563, uint32_t(3)); }); });
return undefined;
}
// S_wood 69466
Value w10564(const Call& c) { (void)c;     Value mat5_64671 = c[0]; 
return ({ const Value t143816[] = {listed({Value(124.0), Value(100.0), Value(82.0)})}; call(mat5_64671, undefined, t143816, uint32_t(1)); });
}
// boat 70532
Value w10634(const Call& c) { (void)c;     Value K_65004 = c[0]; Value P14_65005 = c[1]; Value a2_65006 = c[2]; Value len_65007 = c[3]; Value q2_65008 = c[4]; Value t144461 = c[5]; if (t144461.undef()) t144461 = Value(object()); Value o_65009 = t144461; 
Value h4_65010 = ({ const Value t144462 = get(o_65009, NM(407), SITE(96347)); truthy(t144462) ? t144462 : Value(0.5); });
(void)({ const Value t144463 = P14_65005; ({ const Value t144464[] = {listed({listed({Value((num(a2_65006) - (num(len_65007) / 2.0))), Value((num(h4_65010) * 1.5))}), listed({Value((num(a2_65006) - (num(len_65007) * 0.38))), Value((-0.05)), a2_65006, Value((-0.1))}), listed({add(a2_65006, Value((num(len_65007) * 0.38))), Value((-0.05)), add(a2_65006, Value((num(len_65007) / 2.0))), Value((num(h4_65010) * 1.7))}), listed({add(a2_65006, Value((num(len_65007) * 0.36))), Value((num(h4_65010) * 0.75)), a2_65006, Value((num(h4_65010) * 0.7))}), listed({Value((num(a2_65006) - (num(len_65007) * 0.36))), Value((num(h4_65010) * 0.7)), Value((num(a2_65006) - (num(len_65007) / 2.0))), Value((num(h4_65010) * 1.5))})}), q2_65008}; invoke(t144463, NM(461), SITE(96348), t144464, uint32_t(2)); }); });
return undefined;
}
// basketwomen 71646
Value w10717(const Call& c) { Globals& G = *now_; (void)c;     Value K_65839 = c[0]; Value q2_65840 = c[1]; Value T4_65841 = c[2]; 
double n3_65842 = (2.0 + double(i32((num(({ const Value t147003 = T4_65841; ({ const Value t147004[] = {Value(1.0)}; invoke(t147003, NM(108), SITE(98060), t147004, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_65843 = (less(({ const Value t147005 = T4_65841; ({ const Value t147006[] = {Value(2.0)}; invoke(t147005, NM(108), SITE(98061), t147006, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_65844 = (Jmod(num(({ Value t147009 = get(K_65839, NM(105), SITE(98062)); add(t147009, Value((num(({ const Value t147007 = T4_65841; ({ const Value t147008[] = {Value(3.0)}; invoke(t147007, NM(108), SITE(98063), t147008, uint32_t(1)); }); })) * 60.0))); })), 60.0) - 28.0);
{ double j_65845 = 0.0;
for (; (j_65845 < n3_65842); (j_65845 = (j_65845 + 1.0))) {
{
Value X_65846 = ({ Value t147011 = get(q2_65840, NM(64), SITE(98064)); add(t147011, Value((dir_65843 * (u_65844 - (j_65845 * 1.7))))); }); double k_65847 = ((j_65845 == 2.0) ? 0.72 : 0.95);
(void)({ const Value t147012 = K_65839; ({ const Value t147013[] = {X_65846, get(q2_65840, NM(88), SITE(98065)), ({ Obj* t147014 = object(6); copyInto(t147014, ({ const Value t147015 = K_65839; ({ const Value t147016[] = {({ Value t147017 = get(q2_65840, NM(92), SITE(98066)); add(t147017, Value(j_65845)); })}; invoke(t147015, NM(330), SITE(98067), t147016, uint32_t(1)); }); })); t147014->put(NM(112), ({ Value t147018 = listed({TX(7801), TX(7802), TX(7803)}); element(t147018, Jmod(j_65845, 3.0)); })); t147014->put(NM(113), TX(7804)); t147014->put(NM(93), Value(((u_65844 * 4.0) + j_65845))); t147014->put(NM(96), Value(dir_65843)); t147014->put(NM(117), Value(k_65847)); Value{t147014}; })}; invoke(t147012, NM(107), SITE(98068), t147013, uint32_t(3)); }); });
const Value t147020 = listOf(({ const Value t147019[] = {K_65839, X_65846, get(q2_65840, NM(88), SITE(98069))}; call(G.foot4_2121, undefined, t147019, uint32_t(3)); })); Value x_65848 = element(t147020, 0.0); Value y_65849 = element(t147020, 1.0); Value m3_65850 = element(t147020, 2.0); Value P14_65851 = ({ const Value t147021[] = {K_65839, x_65848, y_65849, Value((num(m3_65850) * k_65847)), get(T4_65841, NM(205), SITE(98070)), Value(dir_65843)}; call(G.pen5_2079, undefined, t147021, uint32_t(6)); }); Value f3_65852 = get(T4_65841, NM(143), SITE(98071));
if (less(m3_65850, Value(3.0), 0)) {
continue;
}
(void)({ const Value t147022 = P14_65851; ({ const Value t147023[] = {listed({listed({Value((-0.2)), Value(0.42)}), listed({Value((-0.14)), Value(0.95)}), listed({Value(0.14), Value(0.95)}), listed({Value(0.24), Value(0.42)})}), ({ const Value t147024[] = {listed({Value(44.0), Value(54.0), Value(88.0)})}; call(f3_65852, undefined, t147024, uint32_t(1)); })}; invoke(t147022, NM(211), SITE(98072), t147023, uint32_t(2)); }); });
(void)({ const Value t147025 = P14_65851; ({ const Value t147026[] = {listed({listed({listed({Value((-0.2)), Value(0.5)}), listed({Value(0.23), Value(0.5)})})}), ({ const Value t147027[] = {listed({Value(214.0), Value(72.0), Value(92.0)})}; call(f3_65852, undefined, t147027, uint32_t(1)); }), Value(Jmax(1.2, (0.07 * num(m3_65850))))}; invoke(t147025, NM(213), SITE(98073), t147026, uint32_t(3)); }); });
(void)({ const Value t147028 = P14_65851; ({ const Value t147029[] = {listed({listed({Value((-0.56)), Value(0.72)}), listed({Value((-0.62)), Value(1.34)}), listed({Value((-0.2)), Value(1.34)}), listed({Value((-0.24)), Value(0.72)})}), ({ const Value t147030[] = {listed({Value(176.0), Value(142.0), Value(96.0)})}; call(f3_65852, undefined, t147030, uint32_t(1)); })}; invoke(t147028, NM(211), SITE(98074), t147029, uint32_t(2)); }); });
(void)({ const Value t147031 = P14_65851; ({ const Value t147032[] = {({ const Value t147033[] = {({ Value t147034 = get(q2_65840, NM(92), SITE(98075)); add(t147034, Value(j_65845)); }), Value((-0.41)), Value(1.42), Value(0.28), Value(0.18), Value(9.0), Value(0.3)}; call(G.blob2_2093, undefined, t147033, uint32_t(7)); }), ({ const Value t147035[] = {(truthy(double(i32(j_65845) & i32(1.0))) ? listed({Value(123.0), Value(145.0), Value(89.0)}) : listed({Value(206.0), Value(176.0), Value(96.0)}))}; call(f3_65852, undefined, t147035, uint32_t(1)); })}; invoke(t147031, NM(211), SITE(98076), t147032, uint32_t(2)); }); });
(void)({ const Value t147036 = P14_65851; ({ const Value t147037[] = {listed({listed({Value((-0.13)), Value(1.7)}), listed({Value((-0.1)), Value(1.86)}), listed({Value(0.12), Value(1.84)}), listed({Value(0.15), Value(1.7)})}), ({ const Value t147038[] = {listed({Value(190.0), Value(66.0), Value(78.0)})}; call(f3_65852, undefined, t147038, uint32_t(1)); })}; invoke(t147036, NM(211), SITE(98077), t147037, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 72930
Value w10772(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_66165 = c.fn->held_()[0]; const Value K_66161 = c.fn->held_()[1]; const Value T4_66163 = c.fn->held_()[2];  const Value t147948 = listOf(c[0]); Value a2_66194 = element(t147948, 0.0); Value b_66195 = element(t147948, 1.0); Value e_66196 = c[1]; 
return ({ const Value t147954 = e_66196; !truthy(t147954) ? t147954 : ({ const Value t147949 = P14_66165; ({ const Value t147950[] = {listed({listed({Value((num(a2_66194) - 0.3)), b_66195}), listed({add(a2_66194, Value(0.3)), b_66195}), listed({add(a2_66194, Value((0.04 * std::sin(num(add(Value((num(get(K_66161, NM(105), SITE(98668))) * 3.0)), e_66196)))))), Value((num(b_66195) - 0.6))})}), ({ const Value t147951 = T4_66163; ({ const Value t147952[] = {({ Value t147953 = G.FRUIT3_2131; element(t147953, Jmod(num(e_66196), 5.0)); })}; invoke(t147951, NM(206), SITE(98669), t147952, uint32_t(1)); }); }), Value(false)}; invoke(t147949, NM(211), SITE(98670), t147950, uint32_t(3)); }); }); });
}
// function 73522
Value w10829(const Call& c) { (void)c;   const Value q2_66644 = c.fn->held_()[0]; const Value K_66643 = c.fn->held_()[1];  Value X_66645 = c[0]; 
return (less(get(q2_66644, NM(88), SITE(99477)), Value(52.0), 0) ? ({ const Value t149358 = get(K_66643, NM(101), SITE(99472)); ({ const Value t149359[] = {X_66645}; invoke(t149358, NM(344), SITE(99473), t149359, uint32_t(1)); }); }) : ({ const Value t149360 = get(K_66643, NM(63), SITE(99474)); ({ const Value t149361[] = {X_66645, get(q2_66644, NM(88), SITE(99475))}; invoke(t149360, NM(6), SITE(99476), t149361, uint32_t(2)); }); }));
}
// roll 73946
Value w10864(const Call& c) { Globals& G = *now_; (void)c;     Value sd_66924 = c[0]; Value k_66925 = c[1]; Value X_66926 = c[2]; Value z_66927 = c[3]; 
return Value(({ double t150142 = ({ double t150140 = (num(({ const Value t150138[] = {sd_66924, k_66925, Value((num(X_66926) / ((num(z_66927) * 0.42) + 230.0)))}; call(G.noise_30, undefined, t150138, uint32_t(3)); })) * 0.6); (t150140 + (num(({ const Value t150139[] = {sd_66924, add(k_66925, Value(40.0)), Value((num(X_66926) / ((num(z_66927) * 0.15) + 70.0)))}; call(G.noise_30, undefined, t150139, uint32_t(3)); })) * 0.28)); }); (t150142 + (num(({ const Value t150141[] = {sd_66924, add(k_66925, Value(80.0)), Value((num(X_66926) / ((num(z_66927) * 0.05) + 22.0)))}; call(G.noise_30, undefined, t150141, uint32_t(3)); })) * 0.12)); }));
}
// ringlight 74449
Value w10886(const Call& c) { Globals& G = *now_; (void)c;     Value K_67071 = c[0]; Value i_67072 = c[1]; Value T4_67073 = c[2]; 
Value P14_67074 = ({ const Value t150416[] = {K_67071, T4_67073}; call(G.P02_2187, undefined, t150416, uint32_t(2)); }); Value red_67075 = ({ const Value t150417 = T4_67073; ({ const Value t150418[] = {listed({Value(190.0), Value(58.0), Value(48.0)})}; invoke(t150417, NM(206), SITE(100116), t150418, uint32_t(1)); }); }); Value w_67076 = ({ const Value t150419 = T4_67073; ({ const Value t150420[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t150419, NM(206), SITE(100117), t150420, uint32_t(1)); }); }); const Value t150421 = K_67071; needObject(t150421); Value L3_67077 = get(t150421, NM(154), SITE(100118)); Value c2_67078 = get(t150421, NM(110), SITE(100119));
{ double e_67081 = 0.0;
for (; (e_67081 < 5.0); (e_67081 = (e_67081 + 1.0))) {
{
double a2_67082 = (e_67081 * 4.0); double b_67083 = (a2_67082 + 4.0);
(void)({ const Value t150423 = P14_67074; ({ const Value t150424[] = {listed({listed({Value((-f10887(a2_67082))), Value(a2_67082)}), listed({Value((-f10887(b_67083))), Value(b_67083)}), listed({Value(f10887(b_67083)), Value(b_67083)}), listed({Value(f10887(a2_67082)), Value(a2_67082)})}), (truthy(double(i32(e_67081) & i32(1.0))) ? w_67076 : red_67075)}; invoke(t150423, NM(211), SITE(100120), t150424, uint32_t(2)); }); });
}
} }
(void)({ const Value t150425 = P14_67074; ({ const Value t150426[] = {Value((-2.2)), Value(20.0), Value(4.4), Value(0.4), ({ const Value t150427 = T4_67073; ({ const Value t150428[] = {listed({Value(80.0), Value(84.0), Value(88.0)})}; invoke(t150427, NM(206), SITE(100121), t150428, uint32_t(1)); }); })}; invoke(t150425, NM(212), SITE(100122), t150426, uint32_t(5)); }); });
(void)({ const Value t150429 = P14_67074; ({ const Value t150430[] = {Value((-1.2)), Value(20.4), Value(2.4), Value(2.2), ({ const Value t150431 = K_67071; ({ const Value t150432[] = {({ const Value t150433 = K_67071; ({ const Value t150434[] = {({ const Value t150435 = L3_67077; ({ const Value t150436[] = {listed({Value(120.0), Value(140.0), Value(150.0)})}; invoke(t150435, NM(237), SITE(100123), t150436, uint32_t(1)); }); }), listed({Value(255.0), Value(244.0), Value(206.0)}), get(L3_67077, NM(189), SITE(100124))}; invoke(t150433, NM(199), SITE(100125), t150434, uint32_t(3)); }); })}; invoke(t150431, NM(198), SITE(100126), t150432, uint32_t(1)); }); })}; invoke(t150429, NM(212), SITE(100127), t150430, uint32_t(5)); }); });
(void)({ const Value t150437 = P14_67074; ({ const Value t150438[] = {listed({listed({Value((-1.6)), Value(22.6)}), listed({Value(0.0), Value(24.0)}), listed({Value(1.6), Value(22.6)})}), red_67075}; invoke(t150437, NM(211), SITE(100128), t150438, uint32_t(2)); }); });
(void)({ const Value t150439 = P14_67074; ({ const Value t150440[] = {Value(4.0), Value(0.0), Value(9.0), Value(3.0), w_67076}; invoke(t150439, NM(212), SITE(100129), t150440, uint32_t(5)); }); });
(void)({ const Value t150441 = P14_67074; ({ const Value t150442[] = {listed({listed({Value(3.6), Value(2.9)}), listed({Value(5.0), Value(4.8)}), listed({Value(12.0), Value(4.8)}), listed({Value(13.4), Value(2.9)})}), red_67075}; invoke(t150441, NM(211), SITE(100130), t150442, uint32_t(2)); }); });
(void)({ const Value t150443 = P14_67074; ({ const Value t150444[] = {Value(6.0), Value(0.8), Value(1.0), Value(1.0), ({ const Value t150445[] = {K_67071, Value(0.3)}; call(G.pane3_2078, undefined, t150445, uint32_t(2)); })}; invoke(t150443, NM(212), SITE(100131), t150444, uint32_t(5)); }); });
(void)({ const Value t150446 = P14_67074; ({ const Value t150447[] = {Value(9.6), Value(0.8), Value(1.0), Value(1.0), ({ const Value t150448[] = {K_67071, Value(0.6)}; call(G.pane3_2078, undefined, t150448, uint32_t(2)); })}; invoke(t150446, NM(212), SITE(100132), t150447, uint32_t(5)); }); });
if (less(get(L3_67077, NM(189), SITE(100133)), Value(0.05), 1)) {
{
Value a2_67084 = ({ double t150449 = (num(get(K_67071, NM(105), SITE(100134))) * 0.8); add(Value(t150449), get(i_67072, NM(86), SITE(100135))); }); double k_67085 = std::cos(num(a2_67084)); Value x_67086 = ({ const Value t150450 = P14_67074; ({ const Value t150451[] = {Value(0.0)}; invoke(t150450, NM(90), SITE(100136), t150451, uint32_t(1)); }); }); Value y_67087 = ({ const Value t150452 = P14_67074; ({ const Value t150453[] = {Value(21.4)}; invoke(t150452, NM(207), SITE(100137), t150453, uint32_t(1)); }); });
(void)({ const Value t150454[] = {K_67071, x_67086, y_67087, Value(((4.0 + (9.0 * Jpow(Jmax(0.0, std::sin(num(a2_67084))), 6.0))) * num(get(T4_67073, NM(200), SITE(100138))))), listed({Value(255.0), Value(244.0), Value(206.0)}), get(L3_67077, NM(189), SITE(100139))}; call(G.glow2_2080, undefined, t150454, uint32_t(6)); });
Value g_67088 = ({ const Value t150455 = c2_67078; ({ const Value t150456[] = {x_67086, y_67087, add(x_67086, Value((k_67085 * 240.0))), y_67087}; invoke(t150455, NM(233), SITE(100140), t150456, uint32_t(4)); }); });
(void)({ const Value t150457 = g_67088; ({ const Value t150458[] = {Value(0.0), ({ const Value t150459 = K_67071; ({ const Value t150460[] = {listed({Value(255.0), Value(244.0), Value(206.0)}), Value((0.26 * num(get(L3_67077, NM(189), SITE(100141)))))}; invoke(t150459, NM(198), SITE(100142), t150460, uint32_t(2)); }); })}; invoke(t150457, NM(234), SITE(100143), t150458, uint32_t(2)); }); });
(void)({ const Value t150461 = g_67088; ({ const Value t150462[] = {Value(1.0), ({ const Value t150463 = K_67071; ({ const Value t150464[] = {listed({Value(255.0), Value(244.0), Value(206.0)}), Value(0.0)}; invoke(t150463, NM(198), SITE(100144), t150464, uint32_t(2)); }); })}; invoke(t150461, NM(234), SITE(100145), t150462, uint32_t(2)); }); });
(void)({ const Value t150465 = g_67088; set(c2_67078, NM(49), t150465, SITE(100146)); t150465; });
(void)({ const Value t150466 = c2_67078; invoke(t150466, NM(141), SITE(100147), nullptr, uint32_t(0)); });
(void)({ const Value t150467 = c2_67078; ({ const Value t150468[] = {x_67086, Value((num(y_67087) - 1.0))}; invoke(t150467, NM(148), SITE(100148), t150468, uint32_t(2)); }); });
(void)({ const Value t150469 = c2_67078; ({ const Value t150470[] = {add(x_67086, Value((k_67085 * 240.0))), Value((num(y_67087) - 11.0))}; invoke(t150469, NM(147), SITE(100149), t150470, uint32_t(2)); }); });
(void)({ const Value t150471 = c2_67078; ({ const Value t150472[] = {add(x_67086, Value((k_67085 * 240.0))), add(y_67087, Value(9.0))}; invoke(t150471, NM(147), SITE(100150), t150472, uint32_t(2)); }); });
(void)({ const Value t150473 = c2_67078; ({ const Value t150474[] = {x_67086, add(y_67087, Value(1.0))}; invoke(t150473, NM(147), SITE(100151), t150474, uint32_t(2)); }); });
(void)({ const Value t150475 = c2_67078; invoke(t150475, NM(143), SITE(100152), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// griot 75242
Value w10969(const Call& c) { Globals& G = *now_; (void)c;     Value K_67655 = c[0]; Value q2_67656 = c[1]; Value T4_67657 = c[2]; 
Value P14_67658 = ({ const Value t152244[] = {K_67655, get(T4_67657, NM(0), SITE(101222)), get(T4_67657, NM(33), SITE(101223)), get(T4_67657, NM(200), SITE(101224)), get(T4_67657, NM(205), SITE(101225))}; call(G.pen5_2079, undefined, t152244, uint32_t(5)); }); Value f3_67659 = get(T4_67657, NM(143), SITE(101226));
(void)({ const Value t152245 = K_67655; ({ const Value t152246[] = {get(q2_67656, NM(64), SITE(101227)), get(q2_67656, NM(88), SITE(101228)), ({ Obj* t152247 = object(4); copyInto(t152247, ({ const Value t152248 = K_67655; ({ const Value t152249[] = {get(q2_67656, NM(92), SITE(101229))}; invoke(t152248, NM(330), SITE(101230), t152249, uint32_t(1)); }); })); t152247->put(NM(95), TX(857)); t152247->put(NM(517), TX(1035)); t152247->put(NM(96), Value(1.0)); Value{t152247}; })}; invoke(t152245, NM(107), SITE(101231), t152246, uint32_t(3)); }); });
(void)({ const Value t152250 = P14_67658; ({ const Value t152251[] = {Value(0.46), Value(0.72), Value(0.27), ({ const Value t152252[] = {listed({Value(196.0), Value(142.0), Value(82.0)})}; call(f3_67659, undefined, t152252, uint32_t(1)); })}; invoke(t152250, NM(215), SITE(101232), t152251, uint32_t(4)); }); });
(void)({ const Value t152253 = P14_67658; ({ const Value t152254[] = {listed({listed({listed({Value(0.42), Value(0.7)}), listed({Value(0.3), Value(1.62)})})}), ({ const Value t152255[] = {listed({Value(112.0), Value(80.0), Value(56.0)})}; call(f3_67659, undefined, t152255, uint32_t(1)); }), Value(Jmax(1.4, (0.08 * num(get(T4_67657, NM(200), SITE(101233))))))}; invoke(t152253, NM(213), SITE(101234), t152254, uint32_t(3)); }); });
if (less(get(T4_67657, NM(200), SITE(101235)), Value(5.0), 1)) {
(void)({ const Value t152256 = P14_67658; ({ const Value t152257[] = {listed({listed({listed({Value(0.5), Value(0.74)}), listed({Value(0.36), Value(1.4)})}), listed({listed({Value(0.54), Value(0.74)}), listed({Value(0.36), Value(1.52)})})}), ({ const Value t152258 = K_67655; ({ const Value t152259[] = {G.WHITE14_2182, Value(0.7)}; invoke(t152258, NM(198), SITE(101236), t152259, uint32_t(2)); }); }), Value(0.6)}; invoke(t152256, NM(213), SITE(101237), t152257, uint32_t(3)); }); });
}
{ double j_67660 = 0.0;
for (; (j_67660 < 4.0); (j_67660 = (j_67660 + 1.0))) {
(void)({ const Value t152261 = K_67655; ({ const Value t152262[] = {({ Value t152263 = add(get(q2_67656, NM(64), SITE(101238)), Value(1.8)); add(t152263, Value((j_67660 * 0.7))); }), ({ Value t152264 = get(q2_67656, NM(88), SITE(101239)); add(t152264, Value((double(i32(j_67660) & i32(1.0)) * 0.5))); }), ({ Obj* t152265 = object(4); copyInto(t152265, ({ const Value t152266 = K_67655; ({ const Value t152267[] = {({ Value t152268 = add(get(q2_67656, NM(92), SITE(101240)), Value(3.0)); add(t152268, Value(j_67660)); })}; invoke(t152266, NM(330), SITE(101241), t152267, uint32_t(1)); }); })); t152265->put(NM(117), Value((0.62 + (0.1 * Jmod(j_67660, 3.0))))); t152265->put(NM(96), Value((-1.0))); t152265->put(NM(95), ((std::sin(({ double t152269 = (num(get(K_67655, NM(105), SITE(101242))) * 3.0); (t152269 + j_67660); })) > 0.2) ? TX(950) : TX(51))); Value{t152265}; })}; invoke(t152261, NM(107), SITE(101243), t152262, uint32_t(3)); }); });
} }
return undefined;
}
// function 76987
Value w11100(const Call& c) { Globals& G = *now_; (void)c;   const Value K_68053 = c.fn->held_()[0]; const Value sd_68055 = c.fn->held_()[1];  Value i_68061 = c[0]; Value X_68062 = c[1]; Value m3_68063 = c[2]; 
if ((!truthy(({ const Value t153086[] = {K_68053, X_68062, Value(40.0)}; call(G.isTown_2262, undefined, t153086, uint32_t(3)); })) || !truthy(({ const Value t153087[] = {K_68053, add(X_68062, Value(2.6)), Value(2.4)}; call(G.room3_2265, undefined, t153087, uint32_t(3)); })))) {
return undefined;
}
(void)({ Value t153098 = ({ const Value t153088[] = {K_68053, ({ const Value t153089 = K_68053; ({ const Value t153090[] = {X_68062, Value(60.0)}; invoke(t153089, NM(268), SITE(101694), t153090, uint32_t(2)); }); }), add(({ const Value t153091 = K_68053; ({ const Value t153092[] = {({ const Value t153093 = get(K_68053, NM(101), SITE(101695)); ({ const Value t153094[] = {add(X_68062, Value(2.6))}; invoke(t153093, NM(344), SITE(101696), t153094, uint32_t(1)); }); }), Value(60.0)}; invoke(t153091, NM(269), SITE(101697), t153092, uint32_t(2)); }); }), Value(2.0)), m3_68063, ({ const Value t153095 = K_68053; ({ const Value t153096[] = {get(K_68053, NM(204), SITE(101698)), Value(0.7)}; invoke(t153095, NM(198), SITE(101699), t153096, uint32_t(2)); }); })}; call(G.pen5_2079, undefined, t153088, uint32_t(5)); }); Value t153099 = Value(function(w11101, "", 1, {sd_68055, i_68061}, 2)); f2701(K_68053, t153098, t153099, ({ const Value t153097[] = {K_68053}; call(G.near6_2076, undefined, t153097, uint32_t(1)); }), i_68061, 5.2, X_68062); });
return undefined;
}
// phsar 77006
Value w11104(const Call& c) { Globals& G = *now_; (void)c;     Value K_68078 = c[0]; Value i_68079 = c[1]; Value T4_68080 = c[2]; 
Value P14_68081 = ({ const Value t153130[] = {K_68078, T4_68080, i_68079}; call(G.P03_2273, undefined, t153130, uint32_t(3)); }); Value mat5_68082 = ({ const Value t153131[] = {K_68078}; call(G.near6_2076, undefined, t153131, uint32_t(1)); }); const Value t153132 = K_68078; needObject(t153132); Value L3_68083 = get(t153132, NM(154), SITE(101719)); Value w_68084 = ({ const Value t153133[] = {listed({Value(228.0), Value(190.0), Value(98.0)})}; call(mat5_68082, undefined, t153133, uint32_t(1)); }); Value p_68085 = ({ const Value t153134[] = {listed({Value(240.0), Value(226.0), Value(186.0)})}; call(mat5_68082, undefined, t153134, uint32_t(1)); }); Value s2_68086 = ({ const Value t153135 = K_68078; ({ const Value t153136[] = {G.BLACK10_2040, Value(0.34)}; invoke(t153135, NM(198), SITE(101720), t153136, uint32_t(2)); }); });
(void)({ const Value t153137 = P14_68081; ({ const Value t153138[] = {Value((-32.0)), Value(0.0), Value(64.0), Value(6.5), w_68084}; invoke(t153137, NM(212), SITE(101721), t153138, uint32_t(5)); }); });
(void)({ const Value t153139 = P14_68081; ({ const Value t153140[] = {Value((-32.4)), Value(6.3), Value(64.8), Value(0.7), p_68085}; invoke(t153139, NM(212), SITE(101722), t153140, uint32_t(5)); }); });
{ double e_68088 = 0.0;
for (; (e_68088 < 20.0); (e_68088 = (e_68088 + 1.0))) {
{
double x_68089 = ((-30.8) + (e_68088 * 3.14));
if ((std::fabs((x_68089 + 1.0)) > 5.0)) {
{
(void)({ const Value t153142 = P14_68081; ({ const Value t153143[] = {Value(x_68089), Value(0.1), Value(2.2), Value(3.0), ({ const Value t153144 = K_68078; ({ const Value t153145[] = {({ const Value t153146 = K_68078; ({ const Value t153147[] = {({ const Value t153148 = L3_68083; ({ const Value t153149[] = {listed({Value(72.0), Value(62.0), Value(54.0)})}; invoke(t153148, NM(237), SITE(101723), t153149, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.7 * num(get(L3_68083, NM(189), SITE(101724)))))}; invoke(t153146, NM(199), SITE(101725), t153147, uint32_t(3)); }); })}; invoke(t153144, NM(198), SITE(101726), t153145, uint32_t(1)); }); })}; invoke(t153142, NM(212), SITE(101727), t153143, uint32_t(5)); }); });
(void)({ const Value t153150 = P14_68081; ({ const Value t153151[] = {({ const Value t153152 = global(NM(136), SITE(101728)); ({ const Value t153153[] = {made(SHAPE(10), {Value(4.0)}), Value(function(w11105, "", 2, {Value(x_68089)}, 2))}; invoke(t153152, NM(80), SITE(101729), t153153, uint32_t(2)); }); }), s2_68086, Value(1.0)}; invoke(t153150, NM(213), SITE(101730), t153151, uint32_t(3)); }); });
}
}
}
} }
Value y_68087 = Value(7.0);
for (Walk t153154(listed({listed({Value(15.0), Value(3.0)}), listed({Value(12.6), Value(3.0)}), listed({Value(10.0), Value(2.8)}), listed({Value(7.4), Value(2.6)}), listed({Value(4.8), Value(2.2)})})); t153154.next();) { const Value t153155 = listOf(t153154.now()); Value a2_68092 = element(t153155, 0.0); Value h4_68093 = element(t153155, 1.0);
{
(void)({ const Value t153156 = P14_68081; ({ const Value t153157[] = {Value((-num(a2_68092))), y_68087, Value((2.0 * num(a2_68092))), h4_68093, w_68084}; invoke(t153156, NM(212), SITE(101731), t153157, uint32_t(5)); }); });
(void)({ const Value t153158 = P14_68081; ({ const Value t153159[] = {Value(((-num(a2_68092)) - 0.3)), Value((num(add(y_68087, h4_68093)) - 0.45)), Value(((2.0 * num(a2_68092)) + 0.6)), Value(0.5), p_68085}; invoke(t153158, NM(212), SITE(101732), t153159, uint32_t(5)); }); });
{ double e_68094 = 0.0;
for (; ({ double t153161 = e_68094; (t153161 < (num(a2_68092) * 0.9)); }); (e_68094 = (e_68094 + 1.0))) {
{
double x_68095 = ({ double t153164 = ((-num(a2_68092)) + 1.0); (t153164 + ({ double t153163 = ({ double t153162 = e_68094; (t153162 * ((2.0 * num(a2_68092)) - 2.0)); }); (t153163 / (num(a2_68092) * 0.9)); })); });
(void)({ const Value t153165 = P14_68081; ({ const Value t153166[] = {Value((x_68095 - 0.32)), add(y_68087, Value(0.5)), Value(0.64), Value((num(h4_68093) - 1.2)), ({ const Value t153167 = K_68078; ({ const Value t153168[] = {({ const Value t153169 = K_68078; ({ const Value t153170[] = {({ const Value t153171 = L3_68083; ({ const Value t153172[] = {listed({Value(86.0), Value(74.0), Value(60.0)})}; invoke(t153171, NM(237), SITE(101733), t153172, uint32_t(1)); }); }), G.WARM10_2038, Value((0.65 * num(get(L3_68083, NM(189), SITE(101734)))))}; invoke(t153169, NM(199), SITE(101735), t153170, uint32_t(3)); }); })}; invoke(t153167, NM(198), SITE(101736), t153168, uint32_t(1)); }); }), Value(false)}; invoke(t153165, NM(212), SITE(101737), t153166, uint32_t(6)); }); });
}
} }
(void)(y_68087 = add(y_68087, h4_68093));
}
}
(void)({ const Value t153173 = P14_68081; ({ const Value t153174[] = {listed({listed({Value((-3.0)), y_68087}), listed({Value((-2.8)), add(y_68087, Value(2.4)), Value(0.0), add(y_68087, Value(3.0))}), listed({Value(2.8), add(y_68087, Value(2.4)), Value(3.0), y_68087})}), w_68084}; invoke(t153173, NM(461), SITE(101738), t153174, uint32_t(2)); }); });
(void)({ const Value t153175 = P14_68081; ({ const Value t153176[] = {listed({listed({listed({Value(0.0), add(y_68087, Value(2.8))}), listed({Value(0.0), add(y_68087, Value(5.6))})})}), p_68085, Value(1.6)}; invoke(t153175, NM(213), SITE(101739), t153176, uint32_t(3)); }); });
(void)({ const Value t153177 = P14_68081; ({ const Value t153178[] = {listed({listed({Value((-4.4)), Value(0.0)}), listed({Value((-4.4)), Value(4.4)}), listed({Value((-4.2)), Value(6.4), Value(0.0), Value(6.6)}), listed({Value(4.2), Value(6.4), Value(4.4), Value(4.4)}), listed({Value(4.4), Value(0.0)})}), p_68085}; invoke(t153177, NM(461), SITE(101740), t153178, uint32_t(2)); }); });
(void)({ const Value t153179 = P14_68081; ({ const Value t153180[] = {listed({listed({Value((-3.3)), Value(0.0)}), listed({Value((-3.3)), Value(4.2)}), listed({Value((-3.0)), Value(5.5), Value(0.0), Value(5.7)}), listed({Value(3.0), Value(5.5), Value(3.3), Value(4.2)}), listed({Value(3.3), Value(0.0)})}), ({ const Value t153181 = K_68078; ({ const Value t153182[] = {({ const Value t153183 = K_68078; ({ const Value t153184[] = {({ const Value t153185 = L3_68083; ({ const Value t153186[] = {listed({Value(66.0), Value(56.0), Value(50.0)})}; invoke(t153185, NM(237), SITE(101741), t153186, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.75 * num(get(L3_68083, NM(189), SITE(101742)))))}; invoke(t153183, NM(199), SITE(101743), t153184, uint32_t(3)); }); })}; invoke(t153181, NM(198), SITE(101744), t153182, uint32_t(1)); }); })}; invoke(t153179, NM(461), SITE(101745), t153180, uint32_t(2)); }); });
(void)({ const Value t153187 = P14_68081; ({ const Value t153188[] = {Value((-6.0)), Value(7.2), Value(12.0), Value(1.7), ({ const Value t153189[] = {listed({Value(62.0), Value(96.0), Value(132.0)})}; call(mat5_68082, undefined, t153189, uint32_t(1)); })}; invoke(t153187, NM(212), SITE(101746), t153188, uint32_t(5)); }); });
(void)({ const Value t153190 = P14_68081; ({ const Value t153191[] = {TX(7862), Value((-2.8)), Value(7.5), Value(1.0), ({ const Value t153192 = K_68078; ({ const Value t153193[] = {listed({Value(250.0), Value(240.0), Value(206.0)})}; invoke(t153192, NM(198), SITE(101747), t153193, uint32_t(1)); }); })}; invoke(t153190, NM(60), SITE(101748), t153191, uint32_t(5)); }); });
(void)({ const Value t153194 = P14_68081; ({ const Value t153195[] = {TX(7863), Value(2.4), Value(7.62), Value(0.8), ({ const Value t153196 = K_68078; ({ const Value t153197[] = {listed({Value(250.0), Value(240.0), Value(206.0)})}; invoke(t153196, NM(198), SITE(101749), t153197, uint32_t(1)); }); })}; invoke(t153194, NM(60), SITE(101750), t153195, uint32_t(5)); }); });
if (less(get(L3_68083, NM(189), SITE(101751)), Value(0.02), 1)) {
{
(void)({ const Value t153198[] = {K_68078, ({ const Value t153199 = P14_68081; ({ const Value t153200[] = {Value(0.0)}; invoke(t153199, NM(90), SITE(101752), t153200, uint32_t(1)); }); }), ({ const Value t153201 = P14_68081; ({ const Value t153202[] = {Value(3.0)}; invoke(t153201, NM(207), SITE(101753), t153202, uint32_t(1)); }); }), Value((16.0 * num(get(T4_68080, NM(200), SITE(101754))))), G.WARM10_2038, Value((0.22 * num(get(L3_68083, NM(189), SITE(101755)))))}; call(G.glow2_2080, undefined, t153198, uint32_t(6)); });
(void)({ const Value t153203[] = {K_68078, P14_68081, ({ const Value t153204 = global(NM(136), SITE(101756)); ({ const Value t153205[] = {made(SHAPE(10), {Value(11.0)}), Value(function(w11106, "", 2, {}, 2))}; invoke(t153204, NM(80), SITE(101757), t153205, uint32_t(2)); }); }), G.WARM10_2038, Value(1.0), Value(2.0)}; call(G.lampRow_2129, undefined, t153203, uint32_t(6)); });
}
}
{ double e_68098 = 0.0;
for (; (e_68098 < 9.0); (e_68098 = (e_68098 + 1.0))) {
{
double a2_68099 = ((-29.0) + (e_68098 * 6.4));
if ((std::fabs(a2_68099) < 6.0)) {
continue;
}
(void)({ const Value t153207 = P14_68081; ({ const Value t153208[] = {listed({listed({Value((a2_68099 - 2.4)), Value(2.3)}), listed({Value((a2_68099 - 1.8)), Value(3.0)}), listed({Value((a2_68099 + 1.8)), Value(3.0)}), listed({Value((a2_68099 + 2.4)), Value(2.3)})}), ({ const Value t153209[] = {({ Value t153211 = G.CLOTHS_2042; element(t153211, Jmod(num(({ double t153210 = (e_68098 * 3.0); add(Value(t153210), get(i_68079, NM(86), SITE(101758))); })), 10.0)); })}; call(mat5_68082, undefined, t153209, uint32_t(1)); })}; invoke(t153207, NM(211), SITE(101759), t153208, uint32_t(2)); }); });
(void)({ const Value t153212 = P14_68081; ({ const Value t153213[] = {Value((a2_68099 - 1.7)), Value(0.0), Value(3.4), Value(0.8), ({ const Value t153214[] = {listed({Value(176.0), Value(146.0), Value(108.0)})}; call(mat5_68082, undefined, t153214, uint32_t(1)); })}; invoke(t153212, NM(212), SITE(101760), t153213, uint32_t(5)); }); });
{ double k_68100 = 0.0;
for (; (k_68100 < 4.0); (k_68100 = (k_68100 + 1.0))) {
(void)({ const Value t153216 = P14_68081; ({ const Value t153217[] = {Value(((a2_68099 - 1.5) + (k_68100 * 0.8))), Value(0.8), Value(0.6), Value(0.36), ({ const Value t153218[] = {({ Value t153220 = G.FRUITS_2252; element(t153220, Jmod(({ double t153219 = k_68100; (t153219 + (e_68098 * 2.0)); }), 7.0)); })}; call(mat5_68082, undefined, t153218, uint32_t(1)); }), Value(false)}; invoke(t153216, NM(212), SITE(101761), t153217, uint32_t(6)); }); });
} }
if (less(({ const Value t153221[] = {get(i_68079, NM(86), SITE(101762)), Value(e_68098)}; call(G.hash_29, undefined, t153221, uint32_t(2)); }), Value(0.8), 0)) {
(void)({ const Value t153222 = K_68078; ({ const Value t153223[] = {add(add(get(i_68079, NM(64), SITE(101763)), Value(a2_68099)), Value(0.4)), Value((num(get(i_68079, NM(88), SITE(101764))) - 0.6)), ({ Obj* t153224 = object(3); copyInto(t153224, ({ const Value t153225 = K_68078; ({ const Value t153226[] = {Value(double(i32(num(({ Value t153227 = get(i_68079, NM(86), SITE(101765)); add(t153227, Value(e_68098)); }))) & i32(4095.0)))}; invoke(t153225, NM(330), SITE(101766), t153226, uint32_t(1)); }); })); t153224->put(NM(96), Value((truthy(double(i32(e_68098) & i32(1.0))) ? 1.0 : (-1.0)))); t153224->put(NM(95), TX(51)); Value{t153224}; })}; invoke(t153222, NM(107), SITE(101767), t153223, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// species 77906
Value w11157(const Call& c) { (void)c;     Value r_68260 = c[0]; 
return (less(r_68260, Value(0.5), 0) ? listed({TX(7241), Value(7.0), Value(12.0)}) : listed({TX(7879), Value(7.0), Value(12.0)}));
}
// function 78693
Value w11219(const Call& c) { (void)c;   const double H6_68538 = num(c.fn->held_()[0]);  Value x_68554 = c[0]; 
return listed({listed({x_68554, Value((H6_68538 + 0.4))}), listed({x_68554, Value((H6_68538 + 1.4))})});
}
// S8 80305
Value w11360(const Call& c) { (void)c;     Value w_69595 = c[0]; Value d_69596 = c[1]; Value h4_69597 = c[2]; Value at14_69598 = c[3]; Value m3_69599 = restArgs(c, 4); 
return made(SHAPE(1731), {listed({w_69595, d_69596, h4_69597}), at14_69598, m3_69599});
}
// padrow 82051
Value w11483(const Call& c) { Globals& G = *now_; (void)c;     Value K_70448 = c[0]; Value i_70449 = c[1]; Value T4_70450 = c[2]; 
Value P14_70451 = ({ const Value t160022[] = {K_70448, T4_70450}; call(G.P04_2380, undefined, t160022, uint32_t(2)); }); const Value t160023 = T4_70450; needObject(t160023); Value mat5_70452 = get(t160023, NM(206), SITE(105673)); Value m3_70453 = get(t160023, NM(200), SITE(105674)); Value r_70454 = get(t160023, NM(108), SITE(105675)); Value st4_70455 = ({ const Value t160024[] = {listed({Value(146.0), Value(154.0), Value(160.0)})}; call(mat5_70452, undefined, t160024, uint32_t(1)); }); Value con_70456 = ({ const Value t160025[] = {listed({Value(190.0), Value(186.0), Value(176.0)})}; call(mat5_70452, undefined, t160025, uint32_t(1)); });
for (Walk t160026(listed({Value((-150.0)), Value(60.0)})); t160026.next();) { Value x_70457 = t160026.now();
{
(void)({ const Value t160027 = P14_70451; ({ const Value t160028[] = {listed({listed({Value((num(x_70457) - 70.0)), Value(0.0)}), listed({Value((num(x_70457) - 30.0)), Value(11.0)}), listed({add(x_70457, Value(30.0)), Value(11.0)}), listed({add(x_70457, Value(56.0)), Value(0.0)})}), con_70456}; invoke(t160027, NM(211), SITE(105676), t160028, uint32_t(2)); }); });
(void)({ const Value t160029 = P14_70451; ({ const Value t160030[] = {listed({listed({listed({Value((num(x_70457) - 34.0)), Value(6.0)}), listed({Value((num(x_70457) - 34.0)), Value(150.0)})}), listed({listed({add(x_70457, Value(34.0)), Value(6.0)}), listed({add(x_70457, Value(34.0)), Value(150.0)})}), listed({listed({x_70457, Value((150.0 * 0.6))}), listed({x_70457, Value(11.0)})})}), st4_70455, Value(Jmax(1.1, (1.3 * num(m3_70453))))}; invoke(t160029, NM(213), SITE(105677), t160030, uint32_t(3)); }); });
(void)({ const Value t160031 = P14_70451; ({ const Value t160032[] = {listed({listed({listed({Value((num(x_70457) - 34.0)), Value(150.0)}), listed({x_70457, Value((160.0 * 0.75))}), listed({add(x_70457, Value(34.0)), Value(150.0)})})}), st4_70455, Value(0.7)}; invoke(t160031, NM(213), SITE(105678), t160032, uint32_t(3)); }); });
(void)({ const Value t160033 = P14_70451; ({ const Value t160034[] = {({ Arr* t160035 = array(3); t160035->push(listed({listed({Value((num(x_70457) - 12.0)), Value(11.0)}), listed({Value((num(x_70457) - 12.0)), Value(92.0)})})); t160035->push(listed({listed({Value((num(x_70457) - 4.0)), Value(11.0)}), listed({Value((num(x_70457) - 4.0)), Value(92.0)})})); spread(t160035, ({ const Value t160036 = global(NM(136), SITE(105679)); ({ const Value t160037[] = {made(SHAPE(10), {Value(9.0)}), Value(function(w11484, "", 2, {x_70457}, 2))}; invoke(t160036, NM(80), SITE(105680), t160037, uint32_t(2)); }); })); Value{t160035}; }), st4_70455, Value(Jmax(1.0, (0.9 * num(m3_70453))))}; invoke(t160033, NM(213), SITE(105681), t160034, uint32_t(3)); }); });
if (({ bool t160038 = less(x_70457, Value(0.0), 0); (t160038 == !!truthy(double(i32(num(get(i_70449, NM(86), SITE(105682)))) & i32(1.0)))); })) {
{
(void)({ const Value t160039 = P14_70451; ({ const Value t160040[] = {listed({listed({add(x_70457, Value(1.0)), Value(12.0)}), listed({add(x_70457, Value(1.0)), Value(66.0)}), listed({add(x_70457, Value(3.0)), Value(74.0)}), listed({add(x_70457, Value(5.0)), Value(66.0)}), listed({add(x_70457, Value(5.0)), Value(12.0)})}), ({ const Value t160041[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_70452, undefined, t160041, uint32_t(1)); })}; invoke(t160039, NM(211), SITE(105683), t160040, uint32_t(2)); }); });
(void)({ const Value t160042 = P14_70451; ({ const Value t160043[] = {add(x_70457, Value(1.0)), Value(34.0), Value(4.0), Value(4.0), ({ const Value t160044[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(mat5_70452, undefined, t160044, uint32_t(1)); }), Value(false)}; invoke(t160042, NM(212), SITE(105684), t160043, uint32_t(6)); }); });
}
}
(void)({ const Value t160045 = P14_70451; ({ const Value t160046[] = {listed({listed({listed({add(x_70457, Value(62.0)), Value(0.0)}), listed({add(x_70457, Value(62.0)), Value(74.0)})}), listed({listed({add(x_70457, Value(74.0)), Value(0.0)}), listed({add(x_70457, Value(74.0)), Value(74.0)})})}), st4_70455, Value(Jmax(1.0, num(m3_70453)))}; invoke(t160045, NM(213), SITE(105685), t160046, uint32_t(3)); }); });
(void)({ const Value t160047 = P14_70451; ({ const Value t160048[] = {listed({listed({add(x_70457, Value(56.0)), Value(76.0)}), listed({add(x_70457, Value(58.0)), Value(92.0), add(x_70457, Value(68.0)), Value(92.0)}), listed({add(x_70457, Value(78.0)), Value(92.0), add(x_70457, Value(80.0)), Value(76.0)}), listed({add(x_70457, Value(68.0)), Value(70.0), add(x_70457, Value(56.0)), Value(76.0)})}), ({ const Value t160049[] = {listed({Value(226.0), Value(226.0), Value(220.0)})}; call(mat5_70452, undefined, t160049, uint32_t(1)); })}; invoke(t160047, NM(461), SITE(105686), t160048, uint32_t(2)); }); });
if (less(get(get(K_70448, NM(154), SITE(105687)), NM(189), SITE(105688)), Value(0.01), 1)) {
(void)({ const Value t160050[] = {K_70448, ({ const Value t160051 = P14_70451; ({ const Value t160052[] = {x_70457}; invoke(t160051, NM(90), SITE(105689), t160052, uint32_t(1)); }); }), ({ const Value t160053 = P14_70451; ({ const Value t160054[] = {Value(40.0)}; invoke(t160053, NM(207), SITE(105690), t160054, uint32_t(1)); }); }), Value((70.0 * num(m3_70453))), listed({Value(240.0), Value(240.0), Value(230.0)}), Value((0.4 * num(get(get(K_70448, NM(154), SITE(105691)), NM(189), SITE(105692)))))}; call(G.glow2_2080, undefined, t160050, uint32_t(6)); });
}
(void)({ const Value t160055[] = {K_70448, P14_70451, listed({listed({Value((num(x_70457) - 34.0)), Value(150.0)}), listed({add(x_70457, Value(34.0)), Value(150.0)}), listed({add(x_70457, Value(68.0)), Value(92.0)})}), G.RED11_2375}; call(G.lampRow_2129, undefined, t160055, uint32_t(4)); });
}
}
return undefined;
}
// tippedhouse 82108
Value w11492(const Call& c) { Globals& G = *now_; (void)c;     Value K_70498 = c[0]; Value i_70499 = c[1]; Value T4_70500 = c[2]; 
Value P14_70501 = ({ const Value t160157[] = {K_70498, T4_70500}; call(G.P04_2380, undefined, t160157, uint32_t(2)); }); const Value t160158 = T4_70500; needObject(t160158); Value mat5_70502 = get(t160158, NM(206), SITE(105768)); Value r_70503 = get(t160158, NM(108), SITE(105769)); Value w_70504 = ({ const Value t160159[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; call(mat5_70502, undefined, t160159, uint32_t(1)); }); Value g_70505 = ({ const Value t160160[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; call(mat5_70502, undefined, t160160, uint32_t(1)); }); Value br_70506 = ({ const Value t160161[] = {listed({Value(150.0), Value(92.0), Value(76.0)})}; call(mat5_70502, undefined, t160161, uint32_t(1)); });
(void)({ const Value t160162 = P14_70501; ({ const Value t160163[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-15.0)), Value(3.2)}), listed({Value(15.6), Value(4.6)}), listed({Value(18.0), Value(0.0)})}), br_70506}; invoke(t160162, NM(211), SITE(105770), t160163, uint32_t(2)); }); });

(void)({ const Value t160164 = P14_70501; ({ const Value t160165[] = {f11494(listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(13.0)}), listed({Value(15.0), Value(13.0)}), listed({Value(15.0), Value(0.0)})})), w_70504}; invoke(t160164, NM(211), SITE(105771), t160165, uint32_t(2)); }); });
(void)({ const Value t160166 = P14_70501; ({ const Value t160167[] = {f11494(listed({listed({Value((-6.0)), Value((-3.6))}), listed({Value(6.0), Value((-3.6))}), listed({Value(9.0), Value(0.4)}), listed({Value((-9.0)), Value(0.4)})})), w_70504}; invoke(t160166, NM(211), SITE(105772), t160167, uint32_t(2)); }); });
(void)({ const Value t160168 = P14_70501; ({ const Value t160169[] = {({ const Value t160170 = listed({Value((-7.0)), Value((-2.4)), Value(2.4), Value(7.0)}); ({ const Value t160171[] = {Value(function(w11496, "", 1, {}, 2))}; invoke(t160170, NM(41), SITE(105773), t160171, uint32_t(1)); }); }), w_70504, Value(Jmax(2.0, (0.9 * num(get(P14_70501, NM(200), SITE(105774))))))}; invoke(t160168, NM(213), SITE(105775), t160169, uint32_t(3)); }); });
(void)({ const Value t160172 = P14_70501; ({ const Value t160173[] = {({ const Value t160174 = listed({Value((-7.0)), Value((-2.4)), Value(2.4), Value(7.0)}); ({ const Value t160175[] = {Value(function(w11497, "", 1, {}, 2))}; invoke(t160174, NM(41), SITE(105776), t160175, uint32_t(1)); }); }), g_70505, Value(1.0)}; invoke(t160172, NM(213), SITE(105777), t160173, uint32_t(3)); }); });
{ double f3_70516 = 0.0;
for (; (f3_70516 < 3.0); (f3_70516 = (f3_70516 + 1.0))) {
for (Walk t160177(listed({Value((-12.6)), Value((-5.0)), Value(0.0), Value(5.0), Value(11.0)})); t160177.next();) { Value x_70517 = t160177.now();
(void)({ const Value t160178 = P14_70501; ({ const Value t160179[] = {f11494(listed({listed({Value((num(x_70517) - 0.9)), Value((1.6 + (f3_70516 * 4.0)))}), listed({add(x_70517, Value(0.9)), Value((1.6 + (f3_70516 * 4.0)))}), listed({add(x_70517, Value(0.9)), Value((4.0 + (f3_70516 * 4.0)))}), listed({Value((num(x_70517) - 0.9)), Value((4.0 + (f3_70516 * 4.0)))})})), ({ const Value t160180[] = {K_70498, ({ const Value t160181[] = {get(i_70499, NM(86), SITE(105778)), Value(f3_70516), x_70517}; call(G.hash_29, undefined, t160181, uint32_t(3)); })}; call(G.pane3_2078, undefined, t160180, uint32_t(2)); })}; invoke(t160178, NM(211), SITE(105779), t160179, uint32_t(2)); }); });
}
} }
(void)({ const Value t160182 = P14_70501; ({ const Value t160183[] = {f11494(listed({listed({Value((-15.8)), Value(13.0)}), listed({Value((-15.8)), Value(14.4)}), listed({Value(15.8), Value(14.4)}), listed({Value(15.8), Value(13.0)})})), g_70505}; invoke(t160182, NM(211), SITE(105780), t160183, uint32_t(2)); }); });
(void)({ const Value t160184 = P14_70501; ({ const Value t160185[] = {f11494(listed({listed({Value((-13.0)), Value(14.4)}), listed({Value((-12.0)), Value(15.6)}), listed({Value(12.0), Value(15.6)}), listed({Value(13.0), Value(14.4)})})), ({ const Value t160186[] = {listed({Value(126.0), Value(141.0), Value(94.0)})}; call(mat5_70502, undefined, t160186, uint32_t(1)); })}; invoke(t160184, NM(211), SITE(105781), t160185, uint32_t(2)); }); });
(void)({ const Value t160187 = P14_70501; ({ const Value t160188[] = {listed({f11494(listed({listed({Value((-8.0)), Value(14.4)}), listed({Value((-9.4)), Value(12.2)})})), f11494(listed({listed({Value(8.6), Value(14.4)}), listed({Value(10.0), Value(12.4)})}))}), ({ const Value t160189[] = {listed({Value(120.0), Value(96.0), Value(78.0)})}; call(mat5_70502, undefined, t160189, uint32_t(1)); }), Value(1.4)}; invoke(t160187, NM(213), SITE(105782), t160188, uint32_t(3)); }); });
(void)({ const Value t160190 = P14_70501; ({ const Value t160191[] = {Value((-29.0)), Value(0.0), Value(9.0), Value(4.0), ({ const Value t160192[] = {listed({Value(112.0), Value(70.0), Value(130.0)})}; call(mat5_70502, undefined, t160192, uint32_t(1)); })}; invoke(t160190, NM(212), SITE(105783), t160191, uint32_t(5)); }); });
(void)({ const Value t160193 = P14_70501; ({ const Value t160194[] = {({ Value t160195 = listed({TX(8087), TX(8088)}); element(t160195, double(i32(num(get(i_70499, NM(86), SITE(105784)))) & i32(1.0))); }), Value((-24.5)), Value(4.8), Value(1.9), ({ const Value t160196[] = {listed({Value(112.0), Value(70.0), Value(130.0)})}; call(mat5_70502, undefined, t160196, uint32_t(1)); })}; invoke(t160193, NM(60), SITE(105785), t160194, uint32_t(5)); }); });
(void)({ const Value t160197[] = {K_70498, P14_70501, ({ Value t160198 = listed({TX(8087), TX(8088)}); element(t160198, double(i32(num(get(i_70499, NM(86), SITE(105786)))) & i32(1.0))); }), Value((-24.5)), Value(4.8), Value(1.9), get(G.NEON3_2074, NM(878), SITE(105787)), Value((less(get(get(K_70498, NM(154), SITE(105788)), NM(189), SITE(105789)), Value(0.02), 1) ? 1.0 : 0.0))}; call(G.neonText2_2082, undefined, t160197, uint32_t(8)); });
if (less(get(get(K_70498, NM(154), SITE(105790)), NM(189), SITE(105791)), Value(0.01), 1)) {
(void)({ const Value t160199[] = {K_70498, ({ const Value t160200 = P14_70501; ({ const Value t160201[] = {Value(0.0)}; invoke(t160200, NM(90), SITE(105792), t160201, uint32_t(1)); }); }), ({ const Value t160202 = P14_70501; ({ const Value t160203[] = {Value(9.0)}; invoke(t160202, NM(207), SITE(105793), t160203, uint32_t(1)); }); }), Value((22.0 * num(get(P14_70501, NM(200), SITE(105794))))), listed({Value(180.0), Value(120.0), Value(240.0)}), Value((0.35 * num(get(get(K_70498, NM(154), SITE(105795)), NM(189), SITE(105796)))))}; call(G.glow2_2080, undefined, t160199, uint32_t(6)); });
}
{ double e_70518 = 0.0;
for (; (e_70518 < 4.0); (e_70518 = (e_70518 + 1.0))) {
(void)({ const Value t160205 = K_70498; ({ const Value t160206[] = {Value(({ double t160207 = (num(get(i_70499, NM(64), SITE(105797))) - 20.0); (t160207 + (e_70518 * 2.2)); })), Value((num(get(i_70499, NM(88), SITE(105798))) - 2.0)), ({ Obj* t160208 = object(5); copyInto(t160208, ({ const Value t160209 = K_70498; ({ const Value t160210[] = {({ Value t160211 = get(i_70499, NM(86), SITE(105799)); add(t160211, Value(e_70518)); })}; invoke(t160209, NM(330), SITE(105800), t160210, uint32_t(1)); }); })); t160208->put(NM(117), Value((truthy(double(i32(e_70518) & i32(1.0))) ? 0.7 : 1.0))); t160208->put(NM(95), ((e_70518 == 2.0) ? TX(950) : TX(51))); t160208->put(NM(96), Value(1.0)); t160208->put(NM(10), ((e_70518 == 0.0) ? TX(615) : ({ 0.0; undefined; }))); Value{t160208}; })}; invoke(t160205, NM(107), SITE(105801), t160206, uint32_t(3)); }); });
} }
for (Walk t160212(listed({Value(22.0), Value(28.0)})); t160212.next();) { Value x_70519 = t160212.now();
(void)({ double t160215 = (9.0 + (3.0 * num(({ const Value t160213[] = {x_70519}; call(r_70503, undefined, t160213, uint32_t(1)); })))); double t160216 = double(i32(num(add(get(i_70499, NM(86), SITE(105802)), x_70519))) & i32(1023.0)); f2832(K_70498, P14_70501, x_70519, Value(t160215), Value(t160216), ({ const Value t160214[] = {G.LEAF2_2376}; call(mat5_70502, undefined, t160214, uint32_t(1)); }), undefined); });
}
return undefined;
}
// function 82517
Value w11538(const Call& c) { (void)c;   const Value a2_70802 = c.fn->held_()[0]; const double d_70804 = num(c.fn->held_()[1]); const double b_70803 = num(c.fn->held_()[2]);  Value u_70808 = c[0]; 
return listed({listed({Value((num(a2_70802) - (num(u_70808) * d_70804))), Value(((b_70803 + 0.11) + ((num(u_70808) - 0.3) * 0.15)))}), listed({Value((num(a2_70802) - (num(add(u_70808, Value(0.05))) * d_70804))), Value(((b_70803 + 0.12) + ((num(u_70808) - 0.3) * 0.15)))})});
}
// warm10 82915
Value w11579(const Call& c) { Globals& G = *now_; (void)c;     Value e_70953 = c[0]; 
return ({ const Value t161456 = ({ const Value t161455[] = {e_70953}; call(G.fair3_2457, undefined, t161455, uint32_t(1)); }); !truthy(t161456) ? t161456 : Value(less(get(get(e_70953, NM(102), SITE(106512)), NM(84), SITE(106513)), Value(19.0), 1)); });
}
// species 83126
Value w11595(const Call& c) { (void)c;     Value r_71004 = c[0]; 
return (less(r_71004, Value(0.34), 0) ? listed({TX(8092), Value(6.0), Value(13.0)}) : (less(r_71004, Value(0.6), 0) ? listed({TX(2044), Value(4.0), Value(9.0)}) : (less(r_71004, Value(0.84), 0) ? listed({TX(8125), Value(1.4), Value(2.4)}) : listed({TX(2080), Value(2.0), Value(4.0)}))));
}
// species 83323
Value w11608(const Call& c) { (void)c;     Value r_71017 = c[0]; 
return (less(r_71017, Value(0.5), 0) ? listed({TX(2034), Value(10.0), Value(15.0)}) : (less(r_71017, Value(0.8), 0) ? listed({TX(2033), Value(7.0), Value(11.0)}) : listed({TX(2035), Value(7.0), Value(10.0)})));
}
// row3 83852
Value w11642(const Call& c) { Globals& G = *now_; (void)c;     Value x_71071 = c[0]; Value n3_71072 = c[1]; Value t161565 = c[2]; if (t161565.undef()) t161565 = Value(G.ROOM9_2476); Value d_71073 = t161565; 
return ({ const Value t161566 = global(NM(136), SITE(106611)); ({ const Value t161567[] = {made(SHAPE(10), {add(n3_71072, Value(1.0))}), Value(function(w11643, "", 2, {x_71071, d_71073}, 2))}; invoke(t161566, NM(80), SITE(106612), t161567, uint32_t(2)); }); });
}
// flow 85573
Value w11836(const Call& c) { (void)c;     Value t_71973 = c[0]; Value v_71974 = c[1]; Value len_71975 = c[2]; 
return Value(Jmod(num(add(Value(Jmod((num(t_71973) * num(v_71974)), num(len_71975))), len_71975)), num(len_71975)));
}
// css 86315
Value w11880(const Call& c) { (void)c;     Value q2_72102 = c[0]; Value t163647 = c[1]; if (t163647.undef()) t163647 = Value(1.0); Value a2_72103 = t163647; 
return glue({TX(75), Value(double(i32(num(element(q2_72102, 0.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(q2_72102, 1.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(q2_72102, 2.0))) | i32(0.0))), TX(25), a2_72103, TX(76)});
}
// FAKE 88359
Value w11947(const Call& c) { (void)c;     Value c2_72335 = c[0]; Value w_72336 = c[1]; Value t164164 = c[2]; if (t164164.undef()) t164164 = Value(3.0); Value time_72337 = t164164; Value t164165 = c[3]; if (t164165.undef()) t164165 = Value(20.0); Value S37_72338 = t164165; Value t164166 = c[4]; if (t164166.undef()) t164166 = Value(0.0); Value X_72339 = t164166; Value t164167 = c[5]; if (t164167.undef()) t164167 = Value(1.0); Value z_72340 = t164167; 
return made(SHAPE(1821), {c2_72335, Value((num(S37_72338) * num(z_72340))), Value(0.0), Value(0.0), time_72337, Value((-1000000000.0)), Value(0.0), Value(13.0), Value(function(w11948, "PX", 1, {X_72339, S37_72338}, 2)), Value(function(w11949, "PY", 1, {S37_72338}, 2)), made(SHAPE(73), {Value((-1000000000.0)), Value((-1000000000.0))}), Value(1000000000.0), listed({Value(20.0), Value(24.0), Value(28.0)}), Value(function(w11950, "F", 1, {}, 2)), Value(function(w11951, "css", 1, {}, 2)), Value(function(w11952, "mixc", 3, {}, 2)), ({ const Value t164168 = w_72336; truthy(t164168) ? t164168 : made(SHAPE(1815), {Value(function(w11953, "height", 0, {}, 2))}); }), made(SHAPE(1816), {Value(function(w11954, "paint", 1, {}, 2)), listed({Value(40.0), Value(40.0), Value(40.0)}), Value(0.0), Value(1.0), Value(0.0)})});
}
// lonesuit 88768
Value w11988(const Call& c) { Globals& G = *now_; (void)c;     Value K_72576 = c[0]; Value q2_72577 = c[1]; 
(void)({ const Value t164857[] = {K_72576, get(q2_72577, NM(64), SITE(108517)), get(q2_72577, NM(88), SITE(108518)), made(SHAPE(1826), {Value((-1.0)), listed({Value(236.0), Value(234.0), Value(226.0)}), element(G.HUE_2746, 1.0)})}; call(G.who_2747, undefined, t164857, uint32_t(4)); });
return undefined;
}
// kannon 93892
Value w12299(const Call& c) { Globals& G = *now_; (void)c;     Value K_74324 = c[0]; Value i_74325 = c[1]; Value T4_74326 = c[2]; 
(void)({ const double t168652 = 0.9; set(get(K_74324, NM(110), SITE(110519)), NM(144), Value(t168652), SITE(110520)); t168652; });
Value P14_74327 = ({ const Value t168653[] = {K_74324, get(T4_74326, NM(90), SITE(110521)), add(get(T4_74326, NM(33), SITE(110522)), Value(1.0)), Value((num(get(T4_74326, NM(200), SITE(110523))) * 0.46)), get(T4_74326, NM(204), SITE(110524))}; call(G.pen6_2793, undefined, t168653, uint32_t(5)); }); Value q2_74328 = ({ const Value t168654 = T4_74326; ({ const Value t168655[] = {listed({Value(232.0), Value(232.0), Value(224.0)})}; invoke(t168654, NM(206), SITE(110525), t168655, uint32_t(1)); }); }); Value dk_74329 = ({ const Value t168656 = T4_74326; ({ const Value t168657[] = {listed({Value(196.0), Value(198.0), Value(194.0)})}; invoke(t168656, NM(206), SITE(110526), t168657, uint32_t(1)); }); }); double k_74330 = 0.62;

(void)({ const Value t168658 = P14_74327; ({ const Value t168659[] = {Value(f12300((-14.0), k_74330)), Value(0.0), Value(f12300(28.0, k_74330)), Value(6.0), ({ const Value t168660 = T4_74326; ({ const Value t168661[] = {G.CONC2_2924}; invoke(t168660, NM(206), SITE(110527), t168661, uint32_t(1)); }); })}; invoke(t168658, NM(212), SITE(110528), t168659, uint32_t(5)); }); });
(void)({ const Value t168662 = P14_74327; ({ const Value t168663[] = {listed({listed({Value(f12300((-11.0), k_74330)), Value(6.0)}), listed({Value(f12300((-13.0), k_74330)), Value(34.0), Value(f12300((-10.0), k_74330)), Value(52.0)}), listed({Value(f12300((-12.0), k_74330)), Value(66.0), Value(f12300((-7.0), k_74330)), Value(72.0)}), listed({Value(f12300((-5.0), k_74330)), Value(74.0), Value(f12300((-4.0), k_74330)), Value(76.0)}), listed({Value(f12300((-6.4), k_74330)), Value(82.0), Value(f12300((-4.0), k_74330)), Value(90.0)}), listed({Value(f12300(0.0, k_74330)), Value(97.0), Value(f12300(4.0, k_74330)), Value(90.0)}), listed({Value(f12300(6.4, k_74330)), Value(82.0), Value(f12300(4.0, k_74330)), Value(76.0)}), listed({Value(f12300(5.0, k_74330)), Value(74.0), Value(f12300(7.0, k_74330)), Value(72.0)}), listed({Value(f12300(12.0, k_74330)), Value(66.0), Value(f12300(10.0, k_74330)), Value(52.0)}), listed({Value(f12300(13.0, k_74330)), Value(34.0), Value(f12300(11.0, k_74330)), Value(6.0)})}), q2_74328}; invoke(t168662, NM(461), SITE(110529), t168663, uint32_t(2)); }); });
(void)({ const Value t168664 = P14_74327; ({ const Value t168665[] = {listed({listed({listed({Value(f12300((-7.0), k_74330)), Value(60.0)}), listed({Value(f12300((-3.0), k_74330)), Value(40.0)}), listed({Value(f12300((-4.0), k_74330)), Value(8.0)})}), listed({listed({Value(f12300(7.0, k_74330)), Value(60.0)}), listed({Value(f12300(3.0, k_74330)), Value(40.0)}), listed({Value(f12300(5.0, k_74330)), Value(8.0)})}), listed({listed({Value(f12300((-6.0), k_74330)), Value(66.0)}), listed({Value(0.0), Value(58.0)}), listed({Value(f12300(6.0, k_74330)), Value(66.0)})}), listed({listed({Value(f12300((-3.0), k_74330)), Value(82.0)}), listed({Value(f12300(3.0, k_74330)), Value(82.0)})})}), dk_74329, Value(1.0)}; invoke(t168664, NM(213), SITE(110530), t168665, uint32_t(3)); }); });
(void)({ const Value t168666 = P14_74327; ({ const Value t168667[] = {listed({listed({Value(f12300((-3.6), k_74330)), Value(85.0)}), listed({Value(f12300((-3.4), k_74330)), Value(79.4), Value(0.0), Value(78.6)}), listed({Value(f12300(3.4, k_74330)), Value(79.4), Value(f12300(3.6, k_74330)), Value(85.0)}), listed({Value(f12300(2.6, k_74330)), Value(89.6), Value(0.0), Value(90.0)}), listed({Value(f12300((-2.6), k_74330)), Value(89.6), Value(f12300((-3.6), k_74330)), Value(85.0)})}), ({ const Value t168668 = T4_74326; ({ const Value t168669[] = {listed({Value(244.0), Value(243.0), Value(236.0)})}; invoke(t168668, NM(206), SITE(110531), t168669, uint32_t(1)); }); }), Value(false)}; invoke(t168666, NM(461), SITE(110532), t168667, uint32_t(3)); }); });
if (less(get(P14_74327, NM(200), SITE(110533)), Value(0.5), 1)) {
{
for (Walk t168670(listed({Value((-1.0)), Value(1.0)})); t168670.next();) { Value d_74333 = t168670.now();
(void)({ const Value t168671 = P14_74327; ({ const Value t168672[] = {listed({listed({Value((num(d_74333) * f12300(0.8, k_74330))), Value(85.2)}), listed({Value((num(d_74333) * f12300(1.7, k_74330))), Value(84.7), Value((num(d_74333) * f12300(2.6, k_74330))), Value(85.2)})}), null, dk_74329}; invoke(t168671, NM(461), SITE(110534), t168672, uint32_t(3)); }); });
}
(void)({ const Value t168673 = P14_74327; ({ const Value t168674[] = {listed({listed({Value(f12300((-0.9), k_74330)), Value(81.4)}), listed({Value(0.0), Value(81.0), Value(f12300(0.9, k_74330)), Value(81.4)})}), null, dk_74329}; invoke(t168673, NM(461), SITE(110535), t168674, uint32_t(3)); }); });
(void)({ const Value t168675 = P14_74327; ({ const Value t168676[] = {listed({listed({listed({Value(0.0), Value(85.0)}), listed({Value(f12300(0.3, k_74330)), Value(83.0)}), listed({Value(f12300((-0.3), k_74330)), Value(82.8)})})}), dk_74329, Value(0.8)}; invoke(t168675, NM(213), SITE(110536), t168676, uint32_t(3)); }); });
}
}
(void)({ const Value t168677 = P14_74327; ({ const Value t168678[] = {listed({listed({Value(f12300((-3.2), k_74330)), Value(89.6)}), listed({Value(0.0), Value(94.6), Value(f12300(3.2, k_74330)), Value(89.6)}), listed({Value(0.0), Value(91.0), Value(f12300((-3.2), k_74330)), Value(89.6)})}), dk_74329, Value(false)}; invoke(t168677, NM(461), SITE(110537), t168678, uint32_t(3)); }); });
(void)({ const Value t168679 = P14_74327; ({ const Value t168680[] = {listed({listed({Value(f12300((-3.0), k_74330)), Value(60.0)}), listed({Value(f12300((-1.4), k_74330)), Value(63.6), Value(0.0), Value(64.0)}), listed({Value(f12300(1.4, k_74330)), Value(63.6), Value(f12300(3.0, k_74330)), Value(60.0)}), listed({Value(0.0), Value(58.4), Value(f12300((-3.0), k_74330)), Value(60.0)})}), q2_74328}; invoke(t168679, NM(461), SITE(110538), t168680, uint32_t(2)); }); });
if (less(({ const Value t168681[] = {K_74324}; call(G.eve3_2802, undefined, t168681, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t168682[] = {K_74324, P14_74327, Value((-9.0)), Value(0.0), Value(18.0), Value(90.0), listed({Value(240.0), Value(236.0), Value(214.0)}), Value(0.5)}; call(G.halo4_2807, undefined, t168682, uint32_t(8)); });
}
return undefined;
}
// squidboats 94237
Value w12331(const Call& c) { Globals& G = *now_; (void)c;     Value K_74584 = c[0]; Value i_74585 = c[1]; Value T4_74586 = c[2]; 
const Value t169436 = K_74584; needObject(t169436); Value L3_74587 = get(t169436, NM(154), SITE(110931)); Value y_74588 = ({ const Value t169437 = K_74584; ({ const Value t169438[] = {Value(0.0), get(i_74585, NM(88), SITE(110932))}; invoke(t169437, NM(269), SITE(110933), t169438, uint32_t(2)); }); }); double n3_74589 = 7.0;
{ double e_74590 = 0.0;
for (; (e_74590 < n3_74589); (e_74590 = (e_74590 + 1.0))) {
{
Value x_74591 = ({ Value t169444 = get(T4_74586, NM(90), SITE(110934)); add(t169444, Value(({ double t169443 = ({ double t169442 = ((e_74590 - (n3_74589 / 2.0)) * 230.0); (t169442 + (170.0 * num(({ const Value t169440 = T4_74586; ({ const Value t169441[] = {Value(e_74590)}; invoke(t169440, NM(108), SITE(110935), t169441, uint32_t(1)); }); })))); }); (t169443 * num(get(T4_74586, NM(200), SITE(110936)))); }))); });
if (less(({ const Value t169445[] = {K_74584}; call(G.eve3_2802, undefined, t169445, uint32_t(1)); }), Value(0.9), 0)) {
{
(void)({ Value t169449 = get(K_74584, NM(110), SITE(110938)); ({ const Value t169448 = ({ const Value t169446 = T4_74586; ({ const Value t169447[] = {listed({Value(110.0), Value(118.0), Value(126.0)})}; invoke(t169446, NM(206), SITE(110937), t169447, uint32_t(1)); }); }); set(t169449, NM(49), t169448, SITE(110939)); t169448; }); });
(void)({ const Value t169450 = get(K_74584, NM(110), SITE(110940)); ({ const Value t169451[] = {Value((num(x_74591) - 2.6)), Value((num(y_74588) - 1.8)), Value(5.2), Value(1.8)}; invoke(t169450, NM(243), SITE(110941), t169451, uint32_t(4)); }); });
}
}
if (less(({ const Value t169452[] = {K_74584}; call(G.eve3_2802, undefined, t169452, uint32_t(1)); }), Value(0.15), 1)) {
{
(void)({ const Value t169453[] = {K_74584, x_74591, Value((num(y_74588) - 2.0)), Value(13.0), listed({Value(226.0), Value(250.0), Value(255.0)}), Value((0.7 * num(({ const Value t169454[] = {K_74584}; call(G.eve3_2802, undefined, t169454, uint32_t(1)); }))))}; call(G.glow2_2080, undefined, t169453, uint32_t(6)); });
(void)({ Value t169459 = get(K_74584, NM(110), SITE(110943)); ({ const Value t169458 = ({ const Value t169455 = K_74584; ({ const Value t169456[] = {listed({Value(240.0), Value(252.0), Value(255.0)}), ({ const Value t169457[] = {K_74584}; call(G.eve3_2802, undefined, t169457, uint32_t(1)); })}; invoke(t169455, NM(198), SITE(110942), t169456, uint32_t(2)); }); }); set(t169459, NM(49), t169458, SITE(110944)); t169458; }); });
(void)({ const Value t169460 = get(K_74584, NM(110), SITE(110945)); ({ const Value t169461[] = {Value((num(x_74591) - 2.4)), Value((num(y_74588) - 2.8)), Value(4.8), Value(1.4)}; invoke(t169460, NM(243), SITE(110946), t169461, uint32_t(4)); }); });
(void)({ Value t169466 = get(K_74584, NM(110), SITE(110948)); ({ const Value t169465 = ({ const Value t169462 = K_74584; ({ const Value t169463[] = {listed({Value(200.0), Value(236.0), Value(250.0)}), Value((0.25 * num(({ const Value t169464[] = {K_74584}; call(G.eve3_2802, undefined, t169464, uint32_t(1)); }))))}; invoke(t169462, NM(198), SITE(110947), t169463, uint32_t(2)); }); }); set(t169466, NM(49), t169465, SITE(110949)); t169465; }); });
(void)({ const Value t169467 = get(K_74584, NM(110), SITE(110950)); ({ const Value t169468[] = {Value((num(x_74591) - 1.2)), y_74588, Value(2.4), Value(5.0)}; invoke(t169467, NM(243), SITE(110951), t169468, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// boat3 94557
Value w12358(const Call& c) { Globals& G = *now_; (void)c;     Value K_74793 = c[0]; Value P14_74794 = c[1]; Value s2_74795 = c[2]; Value q2_74796 = c[3]; 
Value b_74797 = ({ Value t170128 = listed({listed({Value(36.0), Value(96.0), Value(160.0)}), listed({Value(200.0), Value(60.0), Value(52.0)}), listed({Value(40.0), Value(130.0), Value(120.0)})}); element(t170128, ({ const Value t170127[] = {s2_74795, Value(3.0)}; call(G.mod2_2856, undefined, t170127, uint32_t(2)); })); });
(void)({ const Value t170129 = P14_74794; ({ const Value t170130[] = {listed({listed({Value((-5.4)), Value(0.0)}), listed({Value((-5.6)), Value(1.4)}), listed({Value(2.6), Value(1.3)}), listed({Value(5.0), Value(1.6), Value(6.6), Value(2.4)}), listed({Value(5.4), Value(0.6), Value(4.4), Value(0.0)})}), ({ const Value t170131[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_74796, undefined, t170131, uint32_t(1)); })}; invoke(t170129, NM(461), SITE(111272), t170130, uint32_t(2)); }); });
(void)({ const Value t170132 = P14_74794; ({ const Value t170133[] = {listed({listed({listed({Value((-5.5)), Value(1.0)}), listed({Value(3.0), Value(0.95)}), listed({Value(6.0), Value(1.8)})})}), ({ const Value t170134[] = {b_74797}; call(q2_74796, undefined, t170134, uint32_t(1)); }), Value(Jmax(1.1, (0.2 * num(get(P14_74794, NM(200), SITE(111273))))))}; invoke(t170132, NM(213), SITE(111274), t170133, uint32_t(3)); }); });
(void)({ const Value t170135 = P14_74794; ({ const Value t170136[] = {Value((-2.4)), Value(1.3), Value(2.7), Value(2.0), ({ const Value t170137[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(q2_74796, undefined, t170137, uint32_t(1)); })}; invoke(t170135, NM(212), SITE(111275), t170136, uint32_t(5)); }); });
(void)({ const Value t170138 = P14_74794; ({ const Value t170139[] = {Value((-2.1)), Value(2.3), Value(2.1), Value(0.7), ({ const Value t170140[] = {listed({Value(70.0), Value(90.0), Value(104.0)})}; call(q2_74796, undefined, t170140, uint32_t(1)); }), Value(false)}; invoke(t170138, NM(212), SITE(111276), t170139, uint32_t(6)); }); });
(void)({ const Value t170141 = P14_74794; ({ const Value t170142[] = {Value((-2.7)), Value(3.2), Value(3.3), Value(0.2), ({ const Value t170143[] = {b_74797}; call(q2_74796, undefined, t170143, uint32_t(1)); }), Value(false)}; invoke(t170141, NM(212), SITE(111277), t170142, uint32_t(6)); }); });
(void)({ const Value t170144 = P14_74794; ({ const Value t170145[] = {listed({listed({listed({Value(0.9), Value(1.3)}), listed({Value(0.9), Value(5.2)})}), listed({listed({Value((-4.6)), Value(1.3)}), listed({Value((-4.6)), Value(3.6)})}), listed({listed({Value(0.9), Value(5.0)}), listed({Value((-4.6)), Value(3.6)})})}), ({ const Value t170146[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(q2_74796, undefined, t170146, uint32_t(1)); }), Value(1.0)}; invoke(t170144, NM(213), SITE(111278), t170145, uint32_t(3)); }); });
{ double e_74798 = 0.0;
for (; (e_74798 < 4.0); (e_74798 = (e_74798 + 1.0))) {
(void)({ const Value t170148 = P14_74794; ({ const Value t170149[] = {Value(((-3.6) + (e_74798 * 1.1))), Value((3.4 + (0.33 * e_74798))), Value(0.22), ({ const Value t170150 = K_74793; ({ const Value t170151[] = {({ const Value t170152 = K_74793; ({ const Value t170153[] = {({ const Value t170154 = get(K_74793, NM(154), SITE(111279)); ({ const Value t170155[] = {listed({Value(230.0), Value(230.0), Value(220.0)})}; invoke(t170154, NM(237), SITE(111280), t170155, uint32_t(1)); }); }), listed({Value(246.0), Value(252.0), Value(255.0)}), ({ const Value t170156[] = {K_74793}; call(G.eve3_2802, undefined, t170156, uint32_t(1)); })}; invoke(t170152, NM(199), SITE(111281), t170153, uint32_t(3)); }); })}; invoke(t170150, NM(198), SITE(111282), t170151, uint32_t(1)); }); }), Value(false)}; invoke(t170148, NM(215), SITE(111283), t170149, uint32_t(5)); }); });
} }
if (less(({ const Value t170157[] = {K_74793}; call(G.eve3_2802, undefined, t170157, uint32_t(1)); }), Value(0.3), 1)) {
(void)({ const Value t170158[] = {K_74793, ({ const Value t170159 = P14_74794; ({ const Value t170160[] = {Value((-1.6))}; invoke(t170159, NM(90), SITE(111284), t170160, uint32_t(1)); }); }), ({ const Value t170161 = P14_74794; ({ const Value t170162[] = {Value(3.0)}; invoke(t170161, NM(207), SITE(111285), t170162, uint32_t(1)); }); }), Value((4.0 * num(get(P14_74794, NM(200), SITE(111286))))), G.WARM21_2783, Value((0.3 * num(({ const Value t170163[] = {K_74793}; call(G.eve3_2802, undefined, t170163, uint32_t(1)); }))))}; call(G.glow2_2080, undefined, t170158, uint32_t(6)); });
}
return undefined;
}
// function 94814
Value w12381(const Call& c) { Globals& G = *now_; (void)c;     Value v_74921 = c[0]; 
return ({ const Value t170380 = ({ const Value t170378 = Value(Jround(num(({ const Value t170377[] = {v_74921, Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t170377, uint32_t(3)); })))); ({ const Value t170379[] = {Value(16.0)}; invoke(t170378, NM(968), SITE(111421), t170379, uint32_t(1)); }); }); ({ const Value t170381[] = {Value(2.0), TX(33)}; invoke(t170380, NM(969), SITE(111422), t170381, uint32_t(2)); }); });
}
// blue 94864
Value w12389(const Call& c) { Globals& G = *now_; (void)c;     Value K_74968 = c[0]; Value P14_74969 = c[1]; Value a2_74970 = c[2]; Value b_74971 = c[3]; Value w_74972 = c[4]; Value h4_74973 = c[5]; Value t170461 = c[6]; if (t170461.undef()) t170461 = listed({Value(28.0), Value(82.0), Value(160.0)}); Value q2_74974 = t170461; 
(void)({ const Value t170462 = P14_74969; ({ const Value t170463[] = {a2_74970, b_74971, w_74972, h4_74973, ({ const Value t170465 = ({ const Value t170464[] = {K_74968}; call(G.near6_2076, undefined, t170464, uint32_t(1)); }); ({ const Value t170466[] = {listed({Value(236.0), Value(238.0), Value(236.0)})}; call(t170465, undefined, t170466, uint32_t(1)); }); })}; invoke(t170462, NM(212), SITE(111449), t170463, uint32_t(5)); }); });
(void)({ const Value t170467 = P14_74969; ({ const Value t170468[] = {add(a2_74970, Value(0.05)), add(b_74971, Value(0.05)), Value((num(w_74972) - 0.1)), Value((num(h4_74973) - 0.1)), ({ const Value t170469 = K_74968; ({ const Value t170470[] = {({ const Value t170471 = K_74968; ({ const Value t170472[] = {({ const Value t170473 = get(K_74968, NM(154), SITE(111450)); ({ const Value t170474[] = {q2_74974}; invoke(t170473, NM(237), SITE(111451), t170474, uint32_t(1)); }); }), q2_74974, Value(({ double t170477 = (0.5 * Jmax(0.0, num(({ const Value t170475 = get(K_74968, NM(226), SITE(111452)); truthy(t170475) ? t170475 : Value(0.0); })))); (t170477 * num(({ const Value t170476[] = {K_74968}; call(G.eve3_2802, undefined, t170476, uint32_t(1)); }))); }))}; invoke(t170471, NM(199), SITE(111453), t170472, uint32_t(3)); }); })}; invoke(t170469, NM(198), SITE(111454), t170470, uint32_t(1)); }); }), Value(false)}; invoke(t170467, NM(212), SITE(111455), t170468, uint32_t(6)); }); });
return undefined;
}
// routesign 95045
Value w12413(const Call& c) { Globals& G = *now_; (void)c;     Value K_75087 = c[0]; Value q2_75088 = c[1]; Value T4_75089 = c[2]; 
Value P14_75090 = ({ const Value t170833[] = {K_75087, T4_75089}; call(G.at7_2947, undefined, t170833, uint32_t(2)); }); Value f3_75091 = ({ const Value t170834[] = {K_75087}; call(G.near6_2076, undefined, t170834, uint32_t(1)); }); const Value t170837 = listOf(({ Value t170836 = G.ROUTES_2961; element(t170836, ({ const Value t170835[] = {get(q2_75088, NM(92), SITE(111663)), Value(8.0)}; call(G.mod2_2856, undefined, t170835, uint32_t(2)); })); })); Value near1_75092 = element(t170837, 0.0); Value far1_75093 = element(t170837, 1.0); Value gap3_75094 = element(t170837, 2.0); Value no_75095 = element(t170837, 3.0); Value n3_75096 = ({ Value t170839; t170839 = ({ const Value t170843 = ({ Value t170842 = get(get(get(K_75087, NM(101), SITE(111664)), NM(63), SITE(111665)), NM(371), SITE(111666)); element(t170842, get(({ const Value t170840 = get(K_75087, NM(101), SITE(111667)); ({ const Value t170841[] = {get(q2_75088, NM(64), SITE(111668))}; invoke(t170840, NM(6), SITE(111669), t170841, uint32_t(1)); }); }), NM(355), SITE(111670))); }); if (t170843.none()) goto L170838; get(t170843, NM(393), SITE(111671)); }); L170838: t170839; });
double w_75097 = 3.4; Value col_75098 = (truthy(n3_75096) ? listed({Value(18.0), Value(110.0), Value(72.0)}) : listed({Value(28.0), Value(82.0), Value(160.0)})); Value W8_75099 = ({ const Value t170844[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_75091, undefined, t170844, uint32_t(1)); });
(void)({ const Value t170845 = P14_75090; ({ const Value t170846[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(4.0)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(4.0)})})}), ({ const Value t170847[] = {listed({Value(180.0), Value(184.0), Value(184.0)})}; call(f3_75091, undefined, t170847, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(get(P14_75090, NM(200), SITE(111672))))))}; invoke(t170845, NM(213), SITE(111673), t170846, uint32_t(3)); }); });
(void)({ const Value t170848[] = {K_75087, P14_75090, Value(((-w_75097) / 2.0)), Value(2.3), Value(w_75097), Value(1.7), col_75098}; call(G.blue_2958, undefined, t170848, uint32_t(7)); });
{ double e_75100 = 0.0;
for (; (e_75100 < 2.0); (e_75100 = (e_75100 + 1.0))) {
{
const Value t170851 = listOf(({ Value t170850 = G.PLACES4_2960; element(t170850, (truthy(e_75100) ? far1_75093 : near1_75092)); })); Value jp_75101 = element(t170851, 0.0); Value en_75102 = element(t170851, 1.0); double y_75103 = (3.32 - (e_75100 * 0.74)); double km_75104 = ({ double t170853 = (3.0 + double(i32((num(({ const Value t170852[] = {get(q2_75088, NM(92), SITE(111674)), Value(8.0)}; call(G.hash_29, undefined, t170852, uint32_t(2)); })) * 40.0)) | i32(0.0))); (t170853 + (e_75100 * num(gap3_75094))); });
(void)({ const Value t170854 = P14_75090; ({ const Value t170855[] = {jp_75101, Value((-1.5)), Value(y_75103), Value(0.42), W8_75099, TX(35)}; invoke(t170854, NM(60), SITE(111675), t170855, uint32_t(6)); }); });
(void)({ const Value t170856 = P14_75090; ({ const Value t170857[] = {en_75102, Value((-0.42)), Value((y_75103 + 0.04)), Value(0.22), W8_75099, TX(35)}; invoke(t170856, NM(60), SITE(111676), t170857, uint32_t(6)); }); });
(void)({ const Value t170858 = P14_75090; ({ const Value t170859[] = {add(Value(km_75104), TX(26)), Value(1.52), Value(y_75103), Value(0.36), W8_75099, TX(32)}; invoke(t170858, NM(60), SITE(111677), t170859, uint32_t(6)); }); });
}
} }
(void)({ const Value t170860 = P14_75090; ({ const Value t170861[] = {listed({listed({listed({Value((-1.2)), Value(2.02)}), listed({Value(1.2), Value(2.02)})})}), ({ const Value t170862[] = {listed({Value(180.0), Value(184.0), Value(184.0)})}; call(f3_75091, undefined, t170862, uint32_t(1)); }), Value(Jmax(1.2, (0.07 * num(get(P14_75090, NM(200), SITE(111678))))))}; invoke(t170860, NM(213), SITE(111679), t170861, uint32_t(3)); }); });
(void)({ const Value t170863 = P14_75090; ({ const Value t170864[] = {listed({listed({Value((-0.36)), Value(2.16)}), listed({Value(0.36), Value(2.16)}), listed({Value(0.3), Value(1.8)}), listed({Value(0.0), Value(1.5)}), listed({Value((-0.3)), Value(1.8)})}), ({ const Value t170865[] = {listed({Value(28.0), Value(82.0), Value(160.0)})}; call(f3_75091, undefined, t170865, uint32_t(1)); })}; invoke(t170863, NM(211), SITE(111680), t170864, uint32_t(2)); }); });
(void)({ const Value t170866 = P14_75090; ({ const Value t170867[] = {Value(toStr(no_75095)), Value(0.0), Value(1.78), Value(0.27), W8_75099}; invoke(t170866, NM(60), SITE(111681), t170867, uint32_t(5)); }); });
return undefined;
}
// couple 95538
Value w12463(const Call& c) { Globals& G = *now_; (void)c;     Value K_75448 = c[0]; Value q2_75449 = c[1]; Value T4_75450 = c[2]; 
Value P14_75451 = ({ const Value t171988[] = {K_75448, T4_75450}; call(G.at7_2947, undefined, t171988, uint32_t(2)); });
(void)({ const Value t171989 = P14_75451; ({ const Value t171990[] = {listed({listed({listed({Value((-0.9)), Value(0.45)}), listed({Value(0.9), Value(0.45)})}), listed({listed({Value((-0.9)), Value(0.85)}), listed({Value(0.9), Value(0.85)})}), listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(0.85)})}), listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(0.85)})})}), ({ const Value t171992 = ({ const Value t171991[] = {K_75448}; call(G.near6_2076, undefined, t171991, uint32_t(1)); }); ({ const Value t171993[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(t171992, undefined, t171993, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(get(P14_75451, NM(200), SITE(112361))))))}; invoke(t171989, NM(213), SITE(112362), t171990, uint32_t(3)); }); });
(void)({ const Value t171994 = K_75448; ({ const Value t171995[] = {Value((num(get(q2_75449, NM(64), SITE(112363))) - 0.3)), get(q2_75449, NM(88), SITE(112364)), ({ Obj* t171996 = object(3); copyInto(t171996, ({ const Value t171997 = K_75448; ({ const Value t171998[] = {get(q2_75449, NM(92), SITE(112365))}; invoke(t171997, NM(330), SITE(112366), t171998, uint32_t(1)); }); })); t171996->put(NM(95), TX(857)); t171996->put(NM(96), Value(1.0)); Value{t171996}; })}; invoke(t171994, NM(107), SITE(112367), t171995, uint32_t(3)); }); });
(void)({ const Value t171999 = K_75448; ({ const Value t172000[] = {add(get(q2_75449, NM(64), SITE(112368)), Value(0.35)), get(q2_75449, NM(88), SITE(112369)), ({ Obj* t172001 = object(3); copyInto(t172001, ({ const Value t172002 = K_75448; ({ const Value t172003[] = {add(get(q2_75449, NM(92), SITE(112370)), Value(47.0))}; invoke(t172002, NM(330), SITE(112371), t172003, uint32_t(1)); }); })); t172001->put(NM(95), TX(857)); t172001->put(NM(96), Value((-1.0))); Value{t172001}; })}; invoke(t171999, NM(107), SITE(112372), t172000, uint32_t(3)); }); });
return undefined;
}
// species 96563
Value w12562(const Call& c) { (void)c;     Value r_75942 = c[0]; 
return (less(r_75942, Value(0.74), 0) ? listed({TX(2315), Value(15.0), Value(29.0)}) : (less(r_75942, Value(0.86), 0) ? listed({TX(8270), Value(8.0), Value(14.0)}) : (less(r_75942, Value(0.94), 0) ? listed({TX(2278), Value(5.0), Value(9.0)}) : listed({TX(8271), Value(9.0), Value(14.0)}))));
}
// function 97152
Value w12590(const Call& c) { (void)c;   const Value f3_76021 = c.fn->held_()[0];  Value i_76023 = c[0]; 
return ({ const Value t173262[] = {({ const Value t173263 = f3_76021; ({ const Value t173264[] = {i_76023, add(i_76023, Value(2.0))}; invoke(t173263, NM(197), SITE(113034), t173264, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1088), SITE(113033)), undefined, t173262, uint32_t(2)); });
}
// function 98495
Value w12697(const Call& c) { (void)c;   const Value X_76587 = c.fn->held_()[0];  Value t_76588 = c[0]; 
return Value((less(X_76587, Value((num(get(t_76588, NM(64), SITE(113667))) - 32.0)), 1) && less(X_76587, add(get(t_76588, NM(65), SITE(113668)), Value(32.0)), 0)));
}
// function 99144
Value w12707(const Call& c) { (void)c;     Value l_76613 = c[0]; 
return ({ const Value t174122 = ({ const Value t174120 = l_76613; ({ const Value t174121[] = {regex(TX(8445), "g")}; invoke(t174120, NM(1027), SITE(113706), t174121, uint32_t(1)); }); }); ({ const Value t174123[] = {Value(function(w12708, "", 1, {}, 2))}; invoke(t174122, NM(41), SITE(113707), t174123, uint32_t(1)); }); });
}
// slope 99177
Value w12717(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_76637 = c[0]; Value X12_76638 = c[1]; Value d0_76639 = c[2]; Value d1_76640 = c[3]; Value y02_76641 = c[4]; Value y12_76642 = c[5]; Value c2_76643 = c[6]; Value t174156 = c[7]; if (t174156.undef()) t174156 = Value(3.0); Value k_76644 = t174156; 
(void)({ const Value t174157 = self; ({ const Value t174158[] = {listed({listed({X02_76637, y02_76641, d0_76639}), listed({X02_76637, y12_76642, d1_76640}), listed({X12_76638, y12_76642, d1_76640}), listed({X12_76638, y02_76641, d0_76639})}), c2_76643, k_76644, Value(1.0)}; invoke(t174157, NM(625), SITE(113731), t174158, uint32_t(4)); }); });
return undefined;
}
// side 99180
Value w12718(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76645 = c[0]; Value d0_76646 = c[1]; Value d1_76647 = c[2]; Value y02_76648 = c[3]; Value y12_76649 = c[4]; Value c2_76650 = c[5]; Value t174159 = c[6]; if (t174159.undef()) t174159 = y12_76649; Value y2_76651 = t174159; 
(void)({ const Value t174160 = self; ({ const Value t174161[] = {listed({listed({X_76645, y02_76648, d0_76646}), listed({X_76645, y02_76648, d1_76647}), listed({X_76645, y2_76651, d1_76647}), listed({X_76645, y12_76649, d0_76646})}), c2_76650}; invoke(t174160, NM(625), SITE(113732), t174161, uint32_t(2)); }); });
return undefined;
}
// P14 99495
Value f12757(Value i_76926, Value y_76927, Value X_76917, Value r_76921, Value d_76918) { 
return listed({add(X_76917, Value((std::cos((((num(i_76926) * M_PI) / 4.0) + 0.39)) * num(r_76921)))), y_76927, add(d_76918, Value((std::sin((((num(i_76926) * M_PI) / 4.0) + 0.39)) * num(r_76921))))});
}
// banyan 99523
Value w12761(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76957 = c[0]; Value d_76958 = c[1]; Value h4_76959 = c[2]; Value t174706 = c[3]; if (t174706.undef()) t174706 = listed({Value(72.0), Value(88.0), Value(54.0)}); Value c2_76960 = t174706; 
(void)({ const Value t174707 = self; ({ const Value t174708[] = {X_76957, d_76958}; invoke(t174707, NM(6), SITE(114011), t174708, uint32_t(2)); }); });
double w_76961 = (num(h4_76959) * 0.75);
for (Walk t174709(listed({listed({Value((-0.5)), Value(0.0), Value(0.5)}), listed({Value(0.1), Value((-0.3)), Value(0.6)}), listed({Value(0.55), Value(0.25), Value(0.4)})})); t174709.next();) { const Value t174710 = listOf(t174709.now()); Value e_76962 = element(t174710, 0.0); Value g_76963 = element(t174710, 1.0); Value q2_76964 = element(t174710, 2.0);
(void)({ const Value t174711 = self; ({ const Value t174712[] = {Value(({ Value t174713 = add(X_76957, e_76962); (num(t174713) - (num(q2_76964) / 2.0)); })), ({ Value t174714 = add(X_76957, e_76962); add(t174714, Value((num(q2_76964) / 2.0))); }), Value(({ Value t174715 = add(d_76958, g_76963); (num(t174715) - (num(q2_76964) / 2.0)); })), ({ Value t174716 = add(d_76958, g_76963); add(t174716, Value((num(q2_76964) / 2.0))); }), Value(0.0), Value((num(h4_76959) * 0.55)), ({ const Value t174717[] = {get(G.C2_3138, NM(195), SITE(114012)), Value((0.9 + (0.2 * num(q2_76964))))}; call(G.dim5_3137, undefined, t174717, uint32_t(2)); })}; invoke(t174711, NM(212), SITE(114013), t174712, uint32_t(7)); }); });
}
{ double i_76965 = 0.0;
for (; (i_76965 < 9.0); (i_76965 = (i_76965 + 1.0))) {
{
double a2_76966 = (((i_76965 / 9.0) * M_PI) * 2.0); double u_76967 = (0.35 + (0.6 * num(({ const Value t174719[] = {Value(i_76965), Value(671.0), X_76957}; call(G.hash_29, undefined, t174719, uint32_t(3)); }))));
(void)({ const Value t174720 = self; ({ const Value t174721[] = {add(X_76957, Value(((std::cos(a2_76966) * w_76961) * u_76967))), add(d_76958, Value((((std::sin(a2_76966) * w_76961) * u_76967) * 0.7))), Value((truthy(Jmod(i_76965, 3.0)) ? (num(h4_76959) * 0.2) : 0.0)), Value((num(h4_76959) * 0.55)), Value((0.07 + (0.05 * double((Jmod(i_76965, 3.0) == 0.0))))), ({ const Value t174722[] = {get(G.C2_3138, NM(195), SITE(114014)), Value(0.86)}; call(G.dim5_3137, undefined, t174722, uint32_t(2)); })}; invoke(t174720, NM(440), SITE(114015), t174721, uint32_t(6)); }); });
}
} }
{ double i_76968 = 0.0;
for (; (i_76968 < 9.0); (i_76968 = (i_76968 + 1.0))) {
{
double a2_76969 = (((i_76968 / 8.0) * M_PI) * 2.0); double q2_76970 = ((i_76968 == 8.0) ? 0.0 : (w_76961 * 0.62));
(void)({ const Value t174724 = self; ({ const Value t174725[] = {add(X_76957, Value((std::cos(a2_76969) * q2_76970))), Value((num(h4_76959) * ((i_76968 == 8.0) ? 0.82 : (0.66 + (0.05 * std::sin((i_76968 * 2.1))))))), add(d_76958, Value(((std::sin(a2_76969) * q2_76970) * 0.72))), Value((num(h4_76959) * (0.26 + (0.05 * num(({ const Value t174726[] = {Value(i_76968), Value(672.0), X_76957}; call(G.hash_29, undefined, t174726, uint32_t(3)); })))))), ({ const Value t174727[] = {c2_76960, Value((0.84 + (0.24 * num(({ const Value t174728[] = {Value(i_76968), Value(673.0), X_76957}; call(G.hash_29, undefined, t174728, uint32_t(3)); })))))}; call(G.dim5_3137, undefined, t174727, uint32_t(2)); }), Value(0.62)}; invoke(t174724, NM(688), SITE(114016), t174725, uint32_t(6)); }); });
}
} }
return undefined;
}
// rope 100018
Value w12811(const Call& c) { (void)c;   const Value K_77249 = c.fn->held_()[0]; const Value lime_77253 = c.fn->held_()[1]; const Value a2_77250 = c.fn->held_()[2]; const Value b_77251 = c.fn->held_()[3]; const Value g_77252 = c.fn->held_()[4]; const Value S37_77255 = c.fn->held_()[5]; const Value bam_77254 = c.fn->held_()[6];  Value A3_77340 = c[0]; Value B12_77341 = c[1]; 
return f12796(A3_77340, B12_77341, 4.2, Value(function(w12812, "", 3, {K_77249, lime_77253, bam_77254}, 2)), a2_77250, b_77251, g_77252, S37_77255);
}
// seamOn 101341
Value w12879(const Call& c) { (void)c;     Value f3_77712 = c[0]; 
return Value(Jmin(0.8, Jmax(0.56, (0.52 / num(f3_77712)))));
}
// mixc7 102032
Value w12937(const Call& c) { Globals& G = *now_; (void)c;     Value a2_78002 = c[0]; Value b_78003 = c[1]; Value t_78004 = c[2]; 
return listed({({ const Value t177416[] = {element(a2_78002, 0.0), element(b_78003, 0.0), t_78004}; call(G.mix_26, undefined, t177416, uint32_t(3)); }), ({ const Value t177417[] = {element(a2_78002, 1.0), element(b_78003, 1.0), t_78004}; call(G.mix_26, undefined, t177417, uint32_t(3)); }), ({ const Value t177418[] = {element(a2_78002, 2.0), element(b_78003, 2.0), t_78004}; call(G.mix_26, undefined, t177418, uint32_t(3)); })});
}
// function 102296
Value w13010(const Call& c) { (void)c;     Value i_78284 = c[0]; 
return Value((equal(get(i_78284, NM(9), SITE(115829)), TX(17)) || (equal(get(i_78284, NM(9), SITE(115830)), TX(18)) && ({ Value t178028 = get(i_78284, NM(86), SITE(115831)); !equal(t178028, ({ 0.0; undefined; })); }))));
}
// function 102666
Value w13116(const Call& c) { (void)c;   const Value o_78845 = c.fn->held_()[0];  Value f3_78850 = c[0]; 
return add(({ const Value t178652[] = {f3_78850}; call(o_78845, undefined, t178652, uint32_t(1)); }), Value(3.0));
}
// function 105133
Value w13311(const Call& c) { (void)c;   const Value which_79655 = c.fn->held_()[0];  Value q2_79659 = c[0]; 
return Value(equal(get(q2_79659, NM(18), SITE(117254)), which_79655));
}
// wall 106558
Value w13376(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_79862 = c[0]; 
if (truthy(({ const Value t180572 = get(self, NM(299), SITE(117746)); truthy(t180572) ? t180572 : get(get(self, NM(30), SITE(117747)), NM(71), SITE(117748)); }))) {
return Value(0.0);
}
Value l_79863 = get(self, NM(2561), SITE(117749));
if (((!truthy(l_79863) || less(X_79862, get(l_79863, NM(75), SITE(117750)), 0)) || less(X_79862, get(l_79863, NM(76), SITE(117751)), 1))) {
{
double a2_79864 = (num(X_79862) - 400.0); Value b_79865 = add(X_79862, Value(1600.0));
(void)(l_79863 = ({ const Value t180575 = made(SHAPE(1944), {Value(a2_79864), b_79865, ({ const Value t180573 = get(self, NM(63), SITE(117752)); ({ const Value t180574[] = {Value(a2_79864), b_79865}; invoke(t180573, NM(1340), SITE(117753), t180574, uint32_t(2)); }); })}); set(self, NM(2561), t180575, SITE(117754)); t180575; }));
}
}
for (Walk t180576(get(l_79863, NM(168), SITE(117755))); t180576.next();) { Value q2_79866 = t180576.now();
if ((less(X_79862, get(q2_79866, NM(75), SITE(117756)), 1) && less(X_79862, get(q2_79866, NM(76), SITE(117757)), 0))) {
return Value((({ double t180581 = ({ Value t180579 = get(q2_79866, NM(407), SITE(117758)); (num(t180579) * num(({ const Value t180577[] = {Value(({ double t180578 = (num(X_79862) - num(get(q2_79866, NM(75), SITE(117759)))); Jmin(t180578, (num(get(q2_79866, NM(76), SITE(117760))) - num(X_79862))); })), Value(0.0), Value(26.0)}; call(G.ease_28, undefined, t180577, uint32_t(3)); }))); }); (t180581 * (1.0 + (0.22 * num(({ const Value t180580[] = {get(get(self, NM(30), SITE(117761)), NM(86), SITE(117762)), Value(985.0), Value((num(X_79862) / 7.0))}; call(G.noise_30, undefined, t180580, uint32_t(3)); }))))); }) + 0.15));
}
}
return Value(0.0);
}
// function 106751
Value w13418(const Call& c) { (void)c;   const Value sm_80083 = c.fn->held_()[0];  Value t_80109 = c[0]; 
return Value((less(sm_80083, add(get(t_80109, NM(64), SITE(118346)), Value(40.0)), 1) && less(sm_80083, Value((num(get(t_80109, NM(65), SITE(118347))) - 40.0)), 0)));
}
// function 106843
Value w13444(const Call& c) { (void)c;   const Value X2_80172 = c.fn->held_()[0]; const Value r_80173 = c.fn->held_()[1];  Value q2_80176 = c[0]; 
return Value((less(X2_80172, Value((num(get(q2_80176, NM(64), SITE(118393))) - num(r_80173))), 1) && less(X2_80172, add(get(q2_80176, NM(65), SITE(118394)), r_80173), 0)));
}
// function 107030
Value w13489(const Call& c) { (void)c;   Box* X_80375 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_80381 = c[0]; 
return Value((({ Value t181637 = X_80375->v; less(t181637, Value((num(get(i_80381, NM(64), SITE(118691))) - 5.0)), 1); }) && ({ Value t181638 = X_80375->v; less(t181638, add(get(i_80381, NM(65), SITE(118692)), Value(5.0)), 0); })));
}
// function 107091
Value w13502(const Call& c) { (void)c;   const Value i_80430 = c.fn->held_()[0]; const Value s2_80431 = c.fn->held_()[1]; const Value f3_80433 = c.fn->held_()[2];  Value o_80435 = c[0]; 
return Value(((!equal(o_80435, i_80430) && less(get(o_80435, NM(64), SITE(118823)), Value(Jmax(num(s2_80431), num(f3_80433))), 0)) && less(get(o_80435, NM(65), SITE(118824)), Value(Jmin(num(s2_80431), num(f3_80433))), 1)));
}
// W8 107161
Value f13516(Value X_80515, Value side7_80424) { 
return listed({Value(Jmod(num(X_80515), 4000.0)), Value((num(side7_80424) * 3.0))});
}
// function 107397
Value w13554(const Call& c) { (void)c;   const Value i_80774 = c.fn->held_()[0]; const bool shop2_80810 = truthy(c.fn->held_()[1]);  Value K_80819 = c[0]; 
(void)f777(K_80819, get(i_80774, NM(92), SITE(119727)), shop2_80810);
return undefined;
}
// nums2 108222
Value w13644(const Call& c) { (void)c;     Value d_81394 = c[0]; 
return ({ const Value t183753 = ({ const Value t183752 = ({ const Value t183750 = d_81394; ({ const Value t183751[] = {regex(TX(6440), "g")}; invoke(t183750, NM(1027), SITE(121006), t183751, uint32_t(1)); }); }); truthy(t183752) ? t183752 : Value(array()); }); ({ const Value t183754[] = {global(NM(1025), SITE(121007))}; invoke(t183753, NM(41), SITE(121008), t183754, uint32_t(1)); }); });
}
// bigear 110184
Value w13758(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81763 = c[0]; Value x_81764 = c[1]; Value y_81765 = c[2]; Value w_81766 = c[3]; Value h4_81767 = c[4]; Value back4_81768 = c[5]; Value t184684 = c[6]; if (t184684.undef()) t184684 = Value(6.0); Value arm3_81769 = t184684; 
(void)({ const Value t184685 = P14_81763; ({ const Value t184686[] = {glue({TX(1626), Value((num(x_81764) - 6.0)), TX(25), add(y_81765, Value((num(h4_81767) * 0.42))), TX(2481), add(add(x_81764, arm3_81769), Value(3.0)), TX(25), add(y_81765, Value((num(h4_81767) * 0.42)))}), Value(2.6), TX(2489), Value(1.0)}; invoke(t184685, NM(1775), SITE(121344), t184686, uint32_t(4)); }); });
(void)({ const Value t184687 = P14_81763; ({ const Value t184688[] = {glue({TX(1626), Value((num(x_81764) - 6.0)), TX(25), Value((num(y_81765) - (num(h4_81767) * 0.42))), TX(2481), add(add(x_81764, arm3_81769), Value(3.0)), TX(25), Value((num(y_81765) - (num(h4_81767) * 0.4)))}), Value(2.2), TX(2489), Value(1.0)}; invoke(t184687, NM(1775), SITE(121345), t184688, uint32_t(4)); }); });
Value d_81770 = ({ const Value t184689[] = {add(x_81764, arm3_81769), Value((num(y_81765) - (num(h4_81767) / 2.0))), add(add(x_81764, arm3_81769), w_81766), add(y_81765, Value((num(h4_81767) / 2.0))), Value(4.0)}; call(G.bx_3451, undefined, t184689, uint32_t(5)); });
(void)({ const Value t184690 = P14_81763; ({ const Value t184691[] = {d_81770, TX(2489)}; invoke(t184690, NM(76), SITE(121346), t184691, uint32_t(2)); }); });
if (truthy(back4_81768)) {
{
(void)({ const Value t184692 = P14_81763; ({ const Value t184693[] = {({ const Value t184694[] = {add(add(x_81764, arm3_81769), Value(2.0)), Value((num(y_81765) - (num(h4_81767) * 0.12))), Value((num(add(add(x_81764, arm3_81769), w_81766)) - 2.0)), Value((num(add(y_81765, Value((num(h4_81767) / 2.0)))) - 2.4)), Value(2.0)}; call(G.bx_3451, undefined, t184694, uint32_t(5)); }), Value((num(y_81765) - (num(h4_81767) * 0.12))), add(y_81765, Value((num(h4_81767) / 2.0))), listed({listed({Value(0.0), listed({Value(72.0), Value(80.0), Value(84.0)})}), listed({Value(1.0), listed({Value(126.0), Value(140.0), Value(148.0)})})})}; invoke(t184692, NM(1776), SITE(121347), t184693, uint32_t(4)); }); });
(void)({ const Value t184695 = P14_81763; ({ const Value t184696[] = {({ const Value t184697[] = {add(add(x_81764, arm3_81769), Value(2.0)), Value(((num(y_81765) - (num(h4_81767) / 2.0)) + 2.4)), Value((num(add(add(x_81764, arm3_81769), w_81766)) - 2.0)), Value((num(y_81765) - (num(h4_81767) * 0.16))), Value(2.0)}; call(G.bx_3451, undefined, t184697, uint32_t(5)); }), Value((num(y_81765) - (num(h4_81767) / 2.0))), Value((num(y_81765) - (num(h4_81767) * 0.16))), listed({listed({Value(0.0), listed({Value(72.0), Value(80.0), Value(84.0)})}), listed({Value(1.0), listed({Value(110.0), Value(122.0), Value(130.0)})})})}; invoke(t184695, NM(1776), SITE(121348), t184696, uint32_t(4)); }); });
}
} else {
(void)({ const Value t184698 = P14_81763; ({ const Value t184699[] = {d_81770, Value((num(y_81765) - (num(h4_81767) / 2.0))), add(y_81765, Value((num(h4_81767) / 2.0))), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(0.7), TX(1558), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.16)})})}; invoke(t184698, NM(1776), SITE(121349), t184699, uint32_t(4)); }); });
}
return undefined;
}
// back 111056
Value w13821(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81916 = c[0]; 
Value top2_81917 = ({ const Value t185721[] = {Value(286.0), Value(74.0), Value(302.0), Value(66.0), Value(6.0), Value(0.0), Value(1.0)}; call(G.pan2_3453, undefined, t185721, uint32_t(7)); });
(void)({ const Value t185722 = P14_81916; ({ const Value t185723[] = {top2_81917, Value(0.5), TX(2484), Value(0.4)}; invoke(t185722, NM(168), SITE(121626), t185723, uint32_t(4)); }); });
(void)({ const Value t185724 = P14_81916; ({ const Value t185725[] = {({ const Value t185726[] = {Value((-46.0)), Value(288.0), Value(46.0), Value(299.0), Value(2.0)}; call(G.bx_3451, undefined, t185726, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t185724, NM(166), SITE(121627), t185725, uint32_t(2)); }); });
(void)({ const Value t185727 = P14_81916; ({ const Value t185728[] = {({ const Value t185729[] = {Value((-40.0)), Value(290.4), Value(40.0), Value(296.8), Value(1.0)}; call(G.bx_3451, undefined, t185729, uint32_t(5)); }), Value(290.0), Value(297.0), listed({listed({Value(0.0), TX(1437), Value(0.35)}), listed({Value(1.0), TX(1437), Value(0.35)})})}; invoke(t185727, NM(201), SITE(121628), t185728, uint32_t(4)); }); });
for (Walk t185730(listed({listed({TX(148), Value(88.0)}), listed({TX(1839), Value(64.0)})})); t185730.next();) { const Value t185731 = listOf(t185730.now()); Value k_81918 = element(t185731, 0.0); Value x_81919 = element(t185731, 1.0);
{
(void)({ const Value t185732 = P14_81916; ({ const Value t185733[] = {({ const Value t185734[] = {x_81919, Value(279.0), Value(11.6)}; call(G.ov_3452, undefined, t185734, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t185732, NM(76), SITE(121629), t185733, uint32_t(2)); }); });
(void)({ const Value t185735 = P14_81916; ({ const Value t185736[] = {({ const Value t185737[] = {x_81919, Value(279.0), Value(9.0)}; call(G.ov_3452, undefined, t185737, uint32_t(3)); }), (equal(k_81918, TX(148)) ? TX(22) : TX(1417))}; invoke(t185735, NM(76), SITE(121630), t185736, uint32_t(2)); }); });
(void)({ const Value t185738 = P14_81916; ({ const Value t185739[] = {({ const Value t185740[] = {x_81919, Value(279.0), Value(9.0)}; call(G.ov_3452, undefined, t185740, uint32_t(3)); }), Value(270.0), Value(288.0), listed({listed({Value(0.0), TX(1415), Value(0.35)}), listed({Value(1.0), TX(1558), Value(0.2)})})}; invoke(t185738, NM(1776), SITE(121631), t185739, uint32_t(4)); }); });
}
}
(void)({ const Value t185741 = P14_81916; ({ const Value t185742[] = {({ const Value t185743[] = {Value((-31.0)), Value(80.0), Value(31.0), Value(268.0), Value(5.0)}; call(G.bx_3451, undefined, t185743, uint32_t(5)); }), Value(1.0), TX(2484), Value(0.9)}; invoke(t185741, NM(168), SITE(121632), t185742, uint32_t(4)); }); });
(void)({ const Value t185744[] = {P14_81916, ({ const Value t185745[] = {Value((-24.0)), Value(194.0), Value(24.0), Value(256.0), Value(5.0)}; call(G.bx_3451, undefined, t185745, uint32_t(5)); }), Value(194.0), Value(256.0), Value(2.4)}; call(G.one6_3494, undefined, t185744, uint32_t(5)); });
(void)({ const Value t185746[] = {P14_81916, ({ const Value t185747[] = {Value((-24.0)), Value(108.0), Value(24.0), Value(150.0), Value(5.0)}; call(G.bx_3451, undefined, t185747, uint32_t(5)); }), Value(108.0), Value(150.0), Value(2.4)}; call(G.one6_3494, undefined, t185746, uint32_t(5)); });
(void)({ const Value t185748 = P14_81916; ({ const Value t185749[] = {({ const Value t185750[] = {Value((-30.0)), Value(158.0), Value(30.0), Value(163.0)}; call(G.bx_3451, undefined, t185750, uint32_t(4)); }), TX(1437)}; invoke(t185748, NM(166), SITE(121633), t185749, uint32_t(2)); }); });
(void)({ const Value t185751 = P14_81916; ({ const Value t185752[] = {({ const Value t185753[] = {Value(18.0), Value(166.0), Value(28.0), Value(186.0), Value(2.0)}; call(G.bx_3451, undefined, t185753, uint32_t(5)); }), TX(2489)}; invoke(t185751, NM(166), SITE(121634), t185752, uint32_t(2)); }); });
(void)({ const Value t185754[] = {P14_81916, ({ const Value t185755[] = {Value(42.0), Value(196.0), Value(88.0), Value(250.0), Value(6.0)}; call(G.bx_3451, undefined, t185755, uint32_t(5)); }), Value(196.0), Value(250.0), Value(2.2)}; call(G.pane4_3493, undefined, t185754, uint32_t(5)); });
for (Walk t185756(listed({listed({TX(23), Value(104.0), Value(178.0), Value(9.0)}), listed({TX(1839), Value(104.0), Value(146.0), Value(9.0)}), listed({TX(2514), Value(82.0), Value(146.0), Value(6.4)})})); t185756.next();) { const Value t185757 = listOf(t185756.now()); Value k_81920 = element(t185757, 0.0); Value x_81921 = element(t185757, 1.0); Value y_81922 = element(t185757, 2.0); Value r_81923 = element(t185757, 3.0);
{
(void)({ const Value t185758 = P14_81916; ({ const Value t185759[] = {({ const Value t185760[] = {x_81921, y_81922, add(r_81923, Value(1.4))}; call(G.ov_3452, undefined, t185760, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t185758, NM(76), SITE(121635), t185759, uint32_t(2)); }); });
(void)({ const Value t185761 = P14_81916; ({ const Value t185762[] = {k_81920, ({ const Value t185763[] = {x_81921, y_81922, r_81923}; call(G.ov_3452, undefined, t185763, uint32_t(3)); })}; invoke(t185761, NM(225), SITE(121636), t185762, uint32_t(2)); }); });
if (truthy(({ const Value t185764[] = {P14_81916}; call(G.dim8_3460, undefined, t185764, uint32_t(1)); }))) {
(void)({ const Value t185765 = P14_81916; ({ const Value t185766[] = {({ const Value t185767[] = {x_81921, y_81922, r_81923}; call(G.ov_3452, undefined, t185767, uint32_t(3)); }), Value((num(y_81922) - num(r_81923))), add(y_81922, r_81923), listed({listed({Value(0.0), TX(1415), Value(0.35)}), listed({Value(1.0), TX(1558), Value(0.2)})})}; invoke(t185765, NM(1776), SITE(121637), t185766, uint32_t(4)); }); });
}
}
}
(void)({ const Value t185768 = P14_81916; ({ const Value t185769[] = {({ const Value t185770[] = {Value(82.0), Value(178.0), Value(6.4)}; call(G.ov_3452, undefined, t185770, uint32_t(3)); }), TX(22)}; invoke(t185768, NM(76), SITE(121638), t185769, uint32_t(2)); }); });
(void)({ const Value t185771 = P14_81916; ({ const Value t185772[] = {({ const Value t185773[] = {Value((-119.0)), Value(62.0), Value(119.0), Value(82.0), Value(3.0)}; call(G.bx_3451, undefined, t185773, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t185771, NM(166), SITE(121639), t185772, uint32_t(2)); }); });
(void)({ const Value t185774 = P14_81916; ({ const Value t185775[] = {({ const Value t185776[] = {Value((-119.0)), Value(62.0), Value(119.0), Value(82.0), Value(3.0)}; call(G.bx_3451, undefined, t185776, uint32_t(5)); }), Value(62.0), Value(82.0), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(0.8), TX(1558), Value(0.1)}), listed({Value(1.0), TX(1558), Value(0.2)})})}; invoke(t185774, NM(201), SITE(121640), t185775, uint32_t(4)); }); });
(void)({ const Value t185777 = P14_81916; ({ const Value t185778[] = {Value((-64.0)), Value(91.0), Value(30.5), Value(13.0)}; invoke(t185777, NM(547), SITE(121641), t185778, uint32_t(4)); }); });
(void)({ const Value t185779 = P14_81916; ({ const Value t185780[] = {({ const Value t185781[] = {Value((-10.0)), Value(304.0), Value(10.0), Value(306.0), Value(1.0)}; call(G.bx_3451, undefined, t185781, uint32_t(5)); }), TX(22)}; invoke(t185779, NM(166), SITE(121642), t185780, uint32_t(2)); }); });
(void)({ const Value t185782[] = {P14_81916, Value(66.0), Value(58.0), Value(4.0)}; call(G.pipe2_3466, undefined, t185782, uint32_t(4)); });
return undefined;
}
// nose 111485
Value w13858(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81978 = c[0]; 
(void)({ Value t186251 = ({ const Value t186250[] = {listed({Value(48.0), Value(74.0), Value(3.0)}), listed({Value(78.0), Value(78.0), Value(5.0)}), listed({Value(83.0), Value(94.0), Value(7.0)}), listed({Value(54.0), Value(88.0), Value(4.0)})}; call(G.pp_3450, undefined, t186250, uint32_t(4)); }); f4398(P14_81978, t186251, Value(74.0), Value(94.0), Value(64.0), Value(82.0), 5.6, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t186252 = P14_81978; ({ const Value t186253[] = {({ const Value t186254[] = {Value(74.0), Value(85.0), Value(4.0)}; call(G.ov_3452, undefined, t186254, uint32_t(3)); }), Value(0.5), TX(2503), Value(0.8)}; invoke(t186252, NM(1775), SITE(121770), t186253, uint32_t(4)); }); });
(void)({ const Value t186255 = P14_81978; ({ const Value t186256[] = {TX(1839), ({ const Value t186257[] = {listed({Value(78.0), Value(79.0), Value(2.0)}), listed({Value(85.4), Value(82.0), Value(3.0)}), listed({Value(84.0), Value(95.0), Value(4.0)}), listed({Value(80.0), Value(93.0), Value(2.0)})}; call(G.pp_3450, undefined, t186257, uint32_t(4)); })}; invoke(t186255, NM(225), SITE(121771), t186256, uint32_t(2)); }); });
Value d_81979 = ({ const Value t186258[] = {Value(64.0), Value(42.0), Value(86.0), Value(48.0), Value(4.0), Value(0.0), Value(1.0)}; call(G.pan2_3453, undefined, t186258, uint32_t(7)); });
(void)({ const Value t186259[] = {P14_81978, d_81979, Value(64.0), Value(86.0)}; call(G.hole2_3476, undefined, t186259, uint32_t(4)); });
(void)({ const Value t186260[] = {P14_81978, Value(66.0), Value(86.0), Value(3.0), Value(43.0), Value(47.0), TX(1414), Value(0.85), Value(2.2)}; call(G.slats_3475, undefined, t186260, uint32_t(9)); });
(void)({ const Value t186261 = P14_81978; ({ const Value t186262[] = {d_81979, Value(1.1), TX(1414), Value(0.8)}; invoke(t186261, NM(168), SITE(121772), t186262, uint32_t(4)); }); });
(void)({ const Value t186263[] = {P14_81978, ({ const Value t186264[] = {Value(27.0), Value(46.0), Value(38.0), Value(50.0), Value(3.0)}; call(G.pan2_3453, undefined, t186264, uint32_t(5)); }), Value(27.0), Value(38.0)}; call(G.hole2_3476, undefined, t186263, uint32_t(4)); });
(void)({ const Value t186265 = P14_81978; ({ const Value t186266[] = {({ const Value t186267[] = {Value(68.0), Value(36.0), Value(6.0), Value(4.4)}; call(G.ov_3452, undefined, t186267, uint32_t(4)); }), TX(1415)}; invoke(t186265, NM(76), SITE(121773), t186266, uint32_t(2)); }); });
(void)f4410(P14_81978, 68.0, 36.0, 3.6);
return undefined;
}
// mooncar 113510
Value w13998(const Call& c) { (void)c;     Value q2_82378 = c[0]; 
return f4412(({ Obj* t188521 = object(4); t188521->put(NM(117), Value(0.7)); t188521->put(NM(636), Value(100.0)); copyInto(t188521, q2_82378); t188521->put(NM(1595), ({ Obj* t188522 = object(2); t188522->put(NM(1016), listed({TX(7709), TX(8841)})); copyInto(t188522, ({ const Value t188523 = get(q2_82378, NM(1595), SITE(122508)); truthy(t188523) ? t188523 : Value(object()); })); Value{t188522}; })); Value{t188521}; }));
}
// nose 114108
Value w14053(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82487 = c[0]; 
Value d_82488 = ({ const Value t189116[] = {Value((-20.0)), Value(34.0), Value(20.0), Value(57.0), Value(7.0)}; call(G.bx_3451, undefined, t189116, uint32_t(5)); });
(void)({ const Value t189117 = P14_82487; ({ const Value t189118[] = {d_82488, listed({Value(24.0), Value(28.0), Value(31.0)})}; invoke(t189117, NM(166), SITE(122685), t189118, uint32_t(2)); }); });
(void)({ const Value t189119 = P14_82487; ({ const Value t189120[] = {d_82488, Value(34.0), Value(57.0), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(1.0), TX(1558), Value(0.14)})})}; invoke(t189119, NM(201), SITE(122686), t189120, uint32_t(4)); }); });
(void)({ const Value t189121 = P14_82487; ({ const Value t189122[] = {d_82488, Value(0.6), TX(1415), Value(0.8)}; invoke(t189121, NM(168), SITE(122687), t189122, uint32_t(4)); }); });
(void)({ const Value t189123 = P14_82487; ({ const Value t189124[] = {({ const Value t189125[] = {Value(8.0), Value(46.0), Value(4.0)}; call(G.ov_3452, undefined, t189125, uint32_t(3)); }), listed({Value(110.0), Value(208.0), Value(204.0)})}; invoke(t189123, NM(76), SITE(122688), t189124, uint32_t(2)); }); });
(void)({ const Value t189126 = P14_82487; ({ const Value t189127[] = {({ const Value t189128[] = {Value(8.0), Value(46.0), Value(1.6)}; call(G.ov_3452, undefined, t189128, uint32_t(3)); }), TX(1558), Value(0.8)}; invoke(t189126, NM(76), SITE(122689), t189127, uint32_t(3)); }); });
(void)({ const Value t189129[] = {P14_82487, TX(173), ({ const Value t189130[] = {Value(12.0), Value(25.0), Value(22.0), Value(28.6), Value(1.4)}; call(G.bx_3451, undefined, t189130, uint32_t(5)); })}; call(G.strip2_3568, undefined, t189129, uint32_t(3)); });
(void)({ const Value t189131[] = {P14_82487, TX(1839), ({ const Value t189132[] = {Value(23.0), Value(36.0), Value(25.4), Value(44.0), Value(1.0)}; call(G.bx_3451, undefined, t189132, uint32_t(5)); })}; call(G.strip2_3568, undefined, t189131, uint32_t(3)); });
return undefined;
}
// dash 119648
Value w14301(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83845 = c[0]; 
(void)({ const Value t199787 = P14_83845; ({ const Value t199788[] = {TX(10920), listed({Value(40.0), Value(41.0), Value(43.0)})}; invoke(t199787, NM(166), SITE(126361), t199788, uint32_t(2)); }); });
(void)({ const Value t199789 = P14_83845; ({ const Value t199790[] = {TX(10921), Value((-27.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1415), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(100.0), Value(102.0)}), Value(0.7)})})}; invoke(t199789, NM(201), SITE(126362), t199790, uint32_t(4)); }); });
(void)({ const Value t199791 = P14_83845; ({ const Value t199792[] = {TX(10922), TX(1415)}; invoke(t199791, NM(166), SITE(126363), t199792, uint32_t(2)); }); });
(void)({ const Value t199793 = P14_83845; ({ const Value t199794[] = {TX(10923), Value(0.6), listed({Value(86.0), Value(88.0), Value(90.0)}), Value(0.7)}; invoke(t199793, NM(168), SITE(126364), t199794, uint32_t(4)); }); });
(void)({ const Value t199795[] = {P14_83845, Value((-33.6)), Value((-28.6)), Value(10.4), Value(9.0), Value(4.0), TX(2521)}; call(G.slats2_3685, undefined, t199795, uint32_t(7)); });
(void)({ const Value t199796 = P14_83845; ({ const Value t199797[] = {({ const Value t199798[] = {Value((-36.0)), Value((-41.6)), Value(13.0), Value(8.6), Value(1.0)}; call(G.box7_3659, undefined, t199798, uint32_t(5)); }), TX(1415)}; invoke(t199796, NM(166), SITE(126365), t199797, uint32_t(2)); }); });
(void)({ const Value t199799 = P14_83845; ({ const Value t199800[] = {({ const Value t199801[] = {Value((-36.0)), Value((-41.6)), Value(3.4)}; call(G.ell_3658, undefined, t199801, uint32_t(3)); }), TX(2489)}; invoke(t199799, NM(166), SITE(126366), t199800, uint32_t(2)); }); });
(void)({ const Value t199802 = P14_83845; ({ const Value t199803[] = {({ const Value t199804[] = {Value((-36.0)), Value((-41.6)), Value(3.4)}; call(G.ell_3658, undefined, t199804, uint32_t(3)); }), Value(0.5), TX(2521), Value(0.8)}; invoke(t199802, NM(168), SITE(126367), t199803, uint32_t(4)); }); });
(void)({ const Value t199805 = P14_83845; ({ const Value t199806[] = {TX(10924), Value(0.7), TX(2521), Value(0.9)}; invoke(t199805, NM(168), SITE(126368), t199806, uint32_t(4)); }); });
(void)({ const Value t199807 = P14_83845; ({ const Value t199808[] = {TX(10925), listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t199807, NM(166), SITE(126369), t199808, uint32_t(2)); }); });
(void)({ const Value t199809[] = {P14_83845, Value(33.0), Value((-24.6)), Value(12.6), Value(6.6), Value(3.0), TX(2521)}; call(G.slats2_3685, undefined, t199809, uint32_t(7)); });
(void)({ const Value t199810[] = {P14_83845, Value(47.0), Value((-24.6)), Value(12.6), Value(6.6), Value(3.0), TX(2521)}; call(G.slats2_3685, undefined, t199810, uint32_t(7)); });
(void)({ const Value t199811 = P14_83845; ({ const Value t199812[] = {TX(10926), TX(22)}; invoke(t199811, NM(166), SITE(126370), t199812, uint32_t(2)); }); });
(void)({ const Value t199813 = P14_83845; ({ const Value t199814[] = {({ const Value t199815[] = {Value(40.0), Value((-36.4)), Value(27.0), Value(11.0), Value(1.0)}; call(G.box7_3659, undefined, t199815, uint32_t(5)); }), TX(1415)}; invoke(t199813, NM(166), SITE(126371), t199814, uint32_t(2)); }); });
(void)({ const Value t199816 = P14_83845; ({ const Value t199817[] = {({ const Value t199818[] = {Value(40.0), Value((-36.4)), Value(17.0), Value(8.8), Value(0.5)}; call(G.box7_3659, undefined, t199818, uint32_t(5)); }), Value((-41.0)), Value((-32.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(48.0), Value(58.0)})}), listed({Value(1.0), listed({Value(66.0), Value(84.0), Value(96.0)})})})}; invoke(t199816, NM(201), SITE(126372), t199817, uint32_t(4)); }); });
for (Walk t199819(listed({Value(28.6), Value(51.4)})); t199819.next();) { Value x_83846 = t199819.now();
(void)({ const Value t199820 = P14_83845; ({ const Value t199821[] = {({ const Value t199822[] = {x_83846, Value((-40.0)), Value(1.3)}; call(G.ell_3658, undefined, t199822, uint32_t(3)); }), TX(2521), Value(0.9)}; invoke(t199820, NM(166), SITE(126373), t199821, uint32_t(3)); }); });
}
for (Walk t199823(listed({Value(30.6), Value(40.0), Value(49.4)})); t199823.next();) { Value x_83847 = t199823.now();
{
(void)({ const Value t199824 = P14_83845; ({ const Value t199825[] = {({ const Value t199826[] = {x_83847, Value((-47.4)), Value(2.8)}; call(G.ell_3658, undefined, t199826, uint32_t(3)); }), TX(1415)}; invoke(t199824, NM(166), SITE(126374), t199825, uint32_t(2)); }); });
(void)({ const Value t199827 = P14_83845; ({ const Value t199828[] = {({ const Value t199829[] = {x_83847, Value((-47.4)), Value(2.8)}; call(G.ell_3658, undefined, t199829, uint32_t(3)); }), Value(0.5), TX(2521), Value(0.8)}; invoke(t199827, NM(168), SITE(126375), t199828, uint32_t(4)); }); });
}
}
(void)({ const Value t199830 = P14_83845; ({ const Value t199831[] = {TX(10927), TX(1415)}; invoke(t199830, NM(166), SITE(126376), t199831, uint32_t(2)); }); });
(void)({ const Value t199832 = P14_83845; ({ const Value t199833[] = {TX(10928), Value(0.6), TX(2521), Value(0.7)}; invoke(t199832, NM(168), SITE(126377), t199833, uint32_t(4)); }); });
(void)({ const Value t199834[] = {P14_83845, Value(74.0), Value((-23.4)), Value(9.0), Value(4.4), Value(3.0), TX(2521)}; call(G.slats2_3685, undefined, t199834, uint32_t(7)); });
(void)({ const Value t199835 = P14_83845; ({ const Value t199836[] = {TX(10929), Value(0.35), TX(1415), Value(0.7)}; invoke(t199835, NM(168), SITE(126378), t199836, uint32_t(4)); }); });
(void)({ const Value t199837[] = {P14_83845, Value(51.0), Value(20.6), Value(34.0), Value(8.6)}; call(G.mirror7_3664, undefined, t199837, uint32_t(5)); });
return undefined;
}
// lid3 120601
Value w14356(const Call& c) { (void)c;     Value P14_84148 = c[0]; Value d_84149 = c[1]; Value y02_84150 = c[2]; Value y12_84151 = c[3]; Value t201454 = c[4]; if (t201454.undef()) t201454 = TX(2489); Value col_84152 = t201454; Value t201455 = c[5]; if (t201455.undef()) t201455 = listed({Value(82.0), Value(86.0), Value(90.0)}); Value lit6_84153 = t201455; 
(void)({ const Value t201456 = P14_84148; ({ const Value t201457[] = {d_84149, col_84152}; invoke(t201456, NM(166), SITE(127025), t201457, uint32_t(2)); }); });
(void)({ const Value t201458 = P14_84148; ({ const Value t201459[] = {d_84149, y02_84150, y12_84151, listed({listed({Value(0.0), lit6_84153, Value(0.0)}), listed({Value(1.0), lit6_84153, Value(0.75)})})}; invoke(t201458, NM(201), SITE(127026), t201459, uint32_t(4)); }); });
return undefined;
}
// bonnet 120736
Value w14363(const Call& c) { (void)c;     Value P14_84185 = c[0]; 
Value d_84186 = TX(11296);
(void)({ const Value t201693 = P14_84185; ({ const Value t201694[] = {d_84186, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1407)}), listed({Value(0.7), TX(1437)}), listed({Value(1.0), TX(1346)})})}; invoke(t201693, NM(201), SITE(127117), t201694, uint32_t(4)); }); });
(void)({ const Value t201695 = P14_84185; ({ const Value t201696[] = {TX(11297), Value(0.5), TX(2484), Value(0.5)}; invoke(t201695, NM(168), SITE(127118), t201696, uint32_t(4)); }); });
(void)({ const Value t201697 = P14_84185; ({ const Value t201698[] = {TX(11298), Value(0.5), TX(2484), Value(0.5)}; invoke(t201697, NM(168), SITE(127119), t201698, uint32_t(4)); }); });
return undefined;
}
// draw 121370
Value w14386(const Call& c) { Globals& G = *now_; (void)c;     Value P14_84291 = c[0]; 
Value c2_84292 = listed({Value(52.0), Value(56.0), Value(60.0)}); Value d_84293 = TX(11531);
(void)({ const Value t202843 = P14_84291; ({ const Value t202844[] = {d_84293, c2_84292}; invoke(t202843, NM(166), SITE(127550), t202844, uint32_t(2)); }); });
(void)({ const Value t202845 = P14_84291; ({ const Value t202846[] = {d_84293, Value((-18.0)), Value(7.0), listed({listed({Value(0.0), TX(1415), Value(0.35)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.35)})})}; invoke(t202845, NM(201), SITE(127551), t202846, uint32_t(4)); }); });
(void)({ const Value t202847 = P14_84291; ({ const Value t202848[] = {d_84293, Value(0.4), TX(1415), Value(0.8)}; invoke(t202847, NM(168), SITE(127552), t202848, uint32_t(4)); }); });
(void)({ const Value t202849 = P14_84291; ({ const Value t202850[] = {({ const Value t202851[] = {Value(12.4), Value(1.6), Value(2.6)}; call(G.el_3691, undefined, t202851, uint32_t(3)); }), TX(1415)}; invoke(t202849, NM(166), SITE(127553), t202850, uint32_t(2)); }); });
(void)({ const Value t202852 = P14_84291; ({ const Value t202853[] = {({ const Value t202854[] = {Value(12.4), Value(1.6), Value(2.6)}; call(G.el_3691, undefined, t202854, uint32_t(3)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t202852, NM(168), SITE(127554), t202853, uint32_t(4)); }); });
(void)({ const Value t202855[] = {P14_84291, Value(18.7), Value(3.0), listed({Value(46.0), Value(50.0), Value(54.0)}), listed({Value(112.0), Value(118.0), Value(122.0)})}; call(G.rim3_3701, undefined, t202855, uint32_t(5)); });
(void)({ const Value t202856 = P14_84291; ({ const Value t202857[] = {({ const Value t202858[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_3690, undefined, t202858, uint32_t(5)); }), listed({Value(168.0), Value(34.0), Value(30.0)})}; invoke(t202856, NM(166), SITE(127555), t202857, uint32_t(2)); }); });
(void)({ const Value t202859 = P14_84291; ({ const Value t202860[] = {({ const Value t202861[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_3690, undefined, t202861, uint32_t(5)); }), Value(0.4), Value(5.8), listed({listed({Value(0.0), TX(1415), Value(0.25)}), listed({Value(1.0), TX(1558), Value(0.18)})})}; invoke(t202859, NM(201), SITE(127556), t202860, uint32_t(4)); }); });
(void)({ const Value t202862 = P14_84291; ({ const Value t202863[] = {({ const Value t202864[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_3690, undefined, t202864, uint32_t(5)); }), Value(0.35), TX(1415), Value(0.8)}; invoke(t202862, NM(168), SITE(127557), t202863, uint32_t(4)); }); });
return undefined;
}
// function 124340
Value w14488(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85063 = c.fn->held_()[0];   
(void)({ const Value t208138[] = {P14_85063, G.T55f_3746, Value(162.5), Value(38.0), Value(133.5), Value(92.0)}; call(G.paint2_3612, undefined, t208138, uint32_t(6)); });
(void)({ const Value t208139[] = {P14_85063, ({ const Value t208140[] = {TX(12576)}; call(G.half2_3605, undefined, t208140, uint32_t(1)); }), ({ const Value t208141[] = {TX(12577)}; call(G.half2_3605, undefined, t208141, uint32_t(1)); }), Value(94.0), Value(127.0)}; call(G.pane5_3614, undefined, t208139, uint32_t(5)); });
(void)({ const Value t208142 = P14_85063; ({ const Value t208143[] = {({ const Value t208144[] = {TX(12578)}; call(G.shut_3607, undefined, t208144, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t208142, NM(76), SITE(129589), t208143, uint32_t(3)); }); });
(void)({ const Value t208145 = P14_85063; ({ const Value t208146[] = {({ const Value t208147[] = {TX(12579)}; call(G.shut_3607, undefined, t208147, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.5)}; invoke(t208145, NM(76), SITE(129590), t208146, uint32_t(3)); }); });
(void)({ const Value t208148 = P14_85063; ({ const Value t208149[] = {({ const Value t208150[] = {Value((-11.0)), Value(115.4), Value(22.0), Value(5.6), Value(2.0)}; call(G.box6_3610, undefined, t208150, uint32_t(5)); }), TX(1415), Value(0.8)}; invoke(t208148, NM(166), SITE(129591), t208149, uint32_t(3)); }); });
(void)({ const Value t208151 = P14_85063; ({ const Value t208152[] = {({ const Value t208153[] = {TX(12580)}; call(G.run4_3608, undefined, t208153, uint32_t(1)); }), Value(1.0), TX(1415), Value(0.95)}; invoke(t208151, NM(168), SITE(129592), t208152, uint32_t(4)); }); });
(void)({ const Value t208154 = P14_85063; ({ const Value t208155[] = {({ const Value t208156[] = {TX(12581)}; call(G.run4_3608, undefined, t208156, uint32_t(1)); }), Value(1.0), TX(1415), Value(0.95)}; invoke(t208154, NM(168), SITE(129593), t208155, uint32_t(4)); }); });
(void)({ const Value t208157 = P14_85063; ({ const Value t208158[] = {({ const Value t208159[] = {TX(12582)}; call(G.half2_3605, undefined, t208159, uint32_t(1)); }), Value(70.0), Value(94.0), listed({listed({Value(0.0), TX(1346), Value(0.5)}), listed({Value(0.5), TX(1346), Value(0.24)}), listed({Value(1.0), TX(1407), Value(0.1)})})}; invoke(t208157, NM(201), SITE(129594), t208158, uint32_t(4)); }); });
(void)({ const Value t208160 = P14_85063; ({ const Value t208161[] = {({ const Value t208162[] = {TX(12583)}; call(G.run4_3608, undefined, t208162, uint32_t(1)); }), Value(0.5), TX(2484), Value(0.75)}; invoke(t208160, NM(1775), SITE(129595), t208161, uint32_t(4)); }); });
(void)({ const Value t208163 = P14_85063; ({ const Value t208164[] = {({ const Value t208165[] = {TX(12584)}; call(G.shut_3607, undefined, t208165, uint32_t(1)); }), Value(71.0), Value(89.0), listed({listed({Value(0.0), TX(1346), Value(0.0)}), listed({Value(1.0), TX(1346), Value(0.36)})})}; invoke(t208163, NM(1776), SITE(129596), t208164, uint32_t(4)); }); });
(void)({ const Value t208166 = P14_85063; ({ const Value t208167[] = {({ const Value t208168[] = {TX(12585)}; call(G.run4_3608, undefined, t208168, uint32_t(1)); }), Value(0.5), TX(2484), Value(0.75)}; invoke(t208166, NM(1775), SITE(129597), t208167, uint32_t(4)); }); });
(void)({ const Value t208169 = P14_85063; ({ const Value t208170[] = {({ const Value t208171[] = {TX(12586)}; call(G.half2_3605, undefined, t208171, uint32_t(1)); }), TX(2484), Value(0.55)}; invoke(t208169, NM(166), SITE(129598), t208170, uint32_t(3)); }); });
return undefined;
}
// top 125192
Value w14516(const Call& c) { (void)c;     Value P14_85245 = c[0]; 
return (truthy(get(get(P14_85245, NM(94), SITE(130137)), NM(1038), SITE(130138))) ? TX(2534) : TX(1437));
}
// dash 125546
Value w14532(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85348 = c[0]; 
Value tube7_85349 = TX(13016);
(void)({ const Value t210425 = P14_85348; ({ const Value t210426[] = {tube7_85349, Value(5.0), listed({Value(46.0), Value(56.0), Value(62.0)}), Value(1.0)}; invoke(t210425, NM(168), SITE(130374), t210426, uint32_t(4)); }); });
(void)({ const Value t210427 = P14_85348; ({ const Value t210428[] = {TX(13017), Value(1.2), listed({Value(122.0), Value(136.0), Value(144.0)}), Value(0.55)}; invoke(t210427, NM(168), SITE(130375), t210428, uint32_t(4)); }); });
(void)({ const Value t210429 = P14_85348; ({ const Value t210430[] = {TX(13018), Value(1.2), TX(1415), Value(0.9)}; invoke(t210429, NM(168), SITE(130376), t210430, uint32_t(4)); }); });
(void)({ const Value t210431 = P14_85348; ({ const Value t210432[] = {TX(13019), listed({Value(16.0), Value(17.0), Value(19.0)})}; invoke(t210431, NM(166), SITE(130377), t210432, uint32_t(2)); }); });
(void)({ const Value t210433 = P14_85348; ({ const Value t210434[] = {TX(13020), listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t210433, NM(166), SITE(130378), t210434, uint32_t(2)); }); });
Value A3_85350 = ({ const Value t210435[] = {TX(13021)}; call(G.shut_3607, undefined, t210435, uint32_t(1)); });
(void)({ const Value t210436 = P14_85348; ({ const Value t210437[] = {A3_85350, listed({Value(118.0), Value(125.0), Value(130.0)})}; invoke(t210436, NM(166), SITE(130379), t210437, uint32_t(2)); }); });
(void)({ const Value t210438 = P14_85348; ({ const Value t210439[] = {A3_85350, Value((-62.0)), Value((-36.0)), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(0.6), TX(1415), Value(0.14)}), listed({Value(1.0), TX(1558), Value(0.3)})})}; invoke(t210438, NM(201), SITE(130380), t210439, uint32_t(4)); }); });
(void)({ const Value t210440 = P14_85348; ({ const Value t210441[] = {({ const Value t210442[] = {TX(13022)}; call(G.run4_3608, undefined, t210442, uint32_t(1)); }), Value(0.4), TX(1558), Value(0.3)}; invoke(t210440, NM(168), SITE(130381), t210441, uint32_t(4)); }); });
{ double x_85355 = (-70.0);
for (; (x_85355 < 27.0); (void)(x_85355 = (x_85355 + 5.6))) {
{
(void)({ const Value t210444 = P14_85348; ({ const Value t210445[] = {({ const Value t210446[] = {Value(x_85355), Value((-38.0)), Value(0.5)}; call(G.ov2_3609, undefined, t210446, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t210444, NM(166), SITE(130382), t210445, uint32_t(2)); }); });
(void)({ const Value t210447 = P14_85348; ({ const Value t210448[] = {({ const Value t210449[] = {Value((x_85355 + 1.4)), Value((-44.8)), Value(0.5)}; call(G.ov2_3609, undefined, t210449, uint32_t(3)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t210447, NM(166), SITE(130383), t210448, uint32_t(2)); }); });
}
} }
for (Walk t210450(listed({listed({Value(33.0), Value((-41.6))}), listed({Value(37.0), Value((-46.6))}), listed({Value(41.0), Value((-51.8))}), listed({Value(30.0), Value((-47.0))}), listed({Value(34.6), Value((-51.4))})})); t210450.next();) { const Value t210451 = listOf(t210450.now()); Value x_85356 = element(t210451, 0.0); Value y_85357 = element(t210451, 1.0);
(void)({ const Value t210452 = P14_85348; ({ const Value t210453[] = {({ const Value t210454[] = {x_85356, y_85357, Value(0.5)}; call(G.ov2_3609, undefined, t210454, uint32_t(3)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t210452, NM(166), SITE(130384), t210453, uint32_t(2)); }); });
}
(void)({ const Value t210455 = P14_85348; ({ const Value t210456[] = {({ const Value t210457[] = {Value(30.6), Value((-42.8)), Value(2.9)}; call(G.ov2_3609, undefined, t210457, uint32_t(3)); }), listed({Value(140.0), Value(24.0), Value(26.0)})}; invoke(t210455, NM(166), SITE(130385), t210456, uint32_t(2)); }); });
(void)({ const Value t210458 = P14_85348; ({ const Value t210459[] = {({ const Value t210460[] = {Value(30.6), Value((-42.8)), Value(2.9)}; call(G.ov2_3609, undefined, t210460, uint32_t(3)); }), Value((-45.7)), Value((-39.9)), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(1.0), TX(1558), Value(0.4)})})}; invoke(t210458, NM(201), SITE(130386), t210459, uint32_t(4)); }); });
{ double i_85358 = 0.0;
for (; (i_85358 < 6.0); (i_85358 = (i_85358 + 1.0))) {
{
double t_85359 = ((i_85358 * M_PI) / 3.0);
(void)({ const Value t210462 = P14_85348; ({ const Value t210463[] = {({ const Value t210464[] = {Value((30.6 + (std::cos(t_85359) * 2.7))), Value(((-42.8) + (std::sin(t_85359) * 2.7))), Value(0.6)}; call(G.ov2_3609, undefined, t210464, uint32_t(3)); }), listed({Value(96.0), Value(14.0), Value(18.0)})}; invoke(t210462, NM(166), SITE(130387), t210463, uint32_t(2)); }); });
}
} }
(void)({ const Value t210465 = P14_85348; ({ const Value t210466[] = {({ const Value t210467[] = {Value(30.6), Value((-42.8)), Value(1.0)}; call(G.ov2_3609, undefined, t210467, uint32_t(3)); }), listed({Value(180.0), Value(186.0), Value(190.0)})}; invoke(t210465, NM(166), SITE(130388), t210466, uint32_t(2)); }); });
Value H6_85351 = ({ const Value t210468[] = {TX(13023)}; call(G.shut_3607, undefined, t210468, uint32_t(1)); });
(void)({ const Value t210469 = P14_85348; ({ const Value t210470[] = {H6_85351, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t210469, NM(166), SITE(130389), t210470, uint32_t(2)); }); });
(void)({ const Value t210471 = P14_85348; ({ const Value t210472[] = {H6_85351, Value((-37.0)), Value((-21.0)), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(1.0), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.5)})})}; invoke(t210471, NM(201), SITE(130390), t210472, uint32_t(4)); }); });
(void)({ const Value t210473 = P14_85348; ({ const Value t210474[] = {({ const Value t210475[] = {TX(13024)}; call(G.run4_3608, undefined, t210475, uint32_t(1)); }), Value(0.5), listed({Value(64.0), Value(69.0), Value(73.0)}), Value(0.7)}; invoke(t210473, NM(168), SITE(130391), t210474, uint32_t(4)); }); });
Value X_85352 = ({ const Value t210476[] = {Value(28.0), Value((-31.0)), Value(9.0), Value(5.4), Value(0.5)}; call(G.box6_3610, undefined, t210476, uint32_t(5)); });
(void)({ const Value t210477 = P14_85348; ({ const Value t210478[] = {X_85352, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t210477, NM(166), SITE(130392), t210478, uint32_t(2)); }); });
(void)({ const Value t210479 = P14_85348; ({ const Value t210480[] = {X_85352, Value(0.4), listed({Value(82.0), Value(88.0), Value(92.0)}), Value(0.8)}; invoke(t210479, NM(168), SITE(130393), t210480, uint32_t(4)); }); });
(void)({ const Value t210481 = P14_85348; ({ const Value t210482[] = {({ const Value t210483[] = {Value(30.4), Value((-28.2)), Value(0.7)}; call(G.ov2_3609, undefined, t210483, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t210481, NM(166), SITE(130394), t210482, uint32_t(2)); }); });
(void)({ const Value t210484 = P14_85348; ({ const Value t210485[] = {({ const Value t210486[] = {Value(34.4), Value((-28.2)), Value(0.7)}; call(G.ov2_3609, undefined, t210486, uint32_t(3)); }), listed({Value(170.0), Value(26.0), Value(28.0)})}; invoke(t210484, NM(166), SITE(130395), t210485, uint32_t(2)); }); });
Value R3_85353 = ({ const Value t210487[] = {TX(13025)}; call(G.shut_3607, undefined, t210487, uint32_t(1)); });
(void)({ const Value t210488 = P14_85348; ({ const Value t210489[] = {R3_85353, listed({Value(30.0), Value(33.0), Value(40.0)})}; invoke(t210488, NM(166), SITE(130396), t210489, uint32_t(2)); }); });
(void)({ const Value t210490 = P14_85348; ({ const Value t210491[] = {R3_85353, Value((-25.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1415), Value(0.55)}), listed({Value(0.7), listed({Value(66.0), Value(76.0), Value(96.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(124.0), Value(138.0), Value(164.0)}), Value(0.6)})})}; invoke(t210490, NM(201), SITE(130397), t210491, uint32_t(4)); }); });
(void)({ const Value t210492[] = {P14_85348, Value(14.6), Value((-21.9)), Value(1.3), listed({Value(196.0), Value(26.0), Value(30.0)})}; call(G.bulb_3758, undefined, t210492, uint32_t(5)); });
(void)({ const Value t210493[] = {P14_85348, Value(18.6), Value((-22.1)), Value(1.3), listed({Value(196.0), Value(26.0), Value(30.0)})}; call(G.bulb_3758, undefined, t210493, uint32_t(5)); });
(void)({ const Value t210494[] = {P14_85348, Value((-19.2)), Value((-23.0)), Value(1.4), listed({Value(206.0), Value(168.0), Value(32.0)})}; call(G.bulb_3758, undefined, t210494, uint32_t(5)); });
(void)({ const Value t210495[] = {P14_85348, Value((-19.2)), Value((-33.6)), Value(1.4), listed({Value(186.0), Value(26.0), Value(30.0)})}; call(G.bulb_3758, undefined, t210495, uint32_t(5)); });
(void)({ const Value t210496[] = {P14_85348, Value((-52.4)), Value((-24.4)), Value(1.3), listed({Value(30.0), Value(128.0), Value(66.0)})}; call(G.bulb_3758, undefined, t210496, uint32_t(5)); });
for (Walk t210497(listed({Value((-58.0)), Value((-54.0)), Value((-50.0))})); t210497.next();) { Value x_85360 = t210497.now();
(void)({ const Value t210498[] = {P14_85348, x_85360, Value((-33.4))}; call(G.flick2_3759, undefined, t210498, uint32_t(3)); });
}
for (Walk t210499(listed({listed({Value((-54.0)), Value((-30.0)), Value(12.0)}), listed({Value((-19.2)), Value((-20.7)), Value(5.4)}), listed({Value((-19.2)), Value((-36.0)), Value(5.4)}), listed({Value((-39.0)), Value((-35.6)), Value(6.0)}), listed({Value((-29.0)), Value((-35.6)), Value(6.0)})})); t210499.next();) { const Value t210500 = listOf(t210499.now()); Value x_85361 = element(t210500, 0.0); Value y_85362 = element(t210500, 1.0); Value w_85363 = element(t210500, 2.0);
{
(void)({ const Value t210501 = P14_85348; ({ const Value t210502[] = {({ const Value t210503[] = {Value((num(x_85361) - (num(w_85363) / 2.0))), Value((num(y_85362) - 0.55)), w_85363, Value(1.1), Value(0.2)}; call(G.box6_3610, undefined, t210503, uint32_t(5)); }), listed({Value(206.0), Value(211.0), Value(213.0)}), Value(0.85)}; invoke(t210501, NM(166), SITE(130398), t210502, uint32_t(3)); }); });
(void)({ const Value t210504 = P14_85348; ({ const Value t210505[] = {glue({TX(1626), Value(((num(x_85361) - (num(w_85363) / 2.0)) + 0.7)), TX(25), y_85362, TX(8967), Value((num(add(x_85361, Value((num(w_85363) / 2.0)))) - 0.7))}), Value(0.4), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.8)}; invoke(t210504, NM(168), SITE(130399), t210505, uint32_t(4)); }); });
}
}
(void)({ const Value t210506[] = {P14_85348, listed({listed({Value((-72.0)), Value((-24.0))}), listed({Value((-69.0)), Value((-35.0))}), listed({Value(24.0), Value((-35.0))}), listed({Value(42.4), Value((-24.0))})})}; call(G.screws_3757, undefined, t210506, uint32_t(2)); });
(void)({ const Value t210507 = P14_85348; ({ const Value t210508[] = {({ const Value t210509[] = {Value((-64.0)), Value((-29.0)), Value(3.0)}; call(G.ov2_3609, undefined, t210509, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t210507, NM(166), SITE(130400), t210508, uint32_t(2)); }); });
(void)({ const Value t210510 = P14_85348; ({ const Value t210511[] = {({ const Value t210512[] = {Value((-64.0)), Value((-29.0)), Value(1.5)}; call(G.ov2_3609, undefined, t210512, uint32_t(3)); }), TX(1415)}; invoke(t210510, NM(166), SITE(130401), t210511, uint32_t(2)); }); });
(void)({ const Value t210513 = P14_85348; ({ const Value t210514[] = {({ const Value t210515[] = {TX(13026)}; call(G.shut_3607, undefined, t210515, uint32_t(1)); }), listed({Value(196.0), Value(30.0), Value(28.0)})}; invoke(t210513, NM(166), SITE(130402), t210514, uint32_t(2)); }); });
(void)({ const Value t210516 = P14_85348; ({ const Value t210517[] = {TX(13027), Value(2.0), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(1.0)}; invoke(t210516, NM(168), SITE(130403), t210517, uint32_t(4)); }); });
(void)({ const Value t210518 = P14_85348; ({ const Value t210519[] = {TX(13028), Value(0.5), TX(1558), Value(0.35)}; invoke(t210518, NM(168), SITE(130404), t210519, uint32_t(4)); }); });
Value K_85354 = ({ const Value t210520[] = {Value(38.4), Value((-57.0)), Value(5.4), Value(8.6), Value(2.6)}; call(G.box6_3610, undefined, t210520, uint32_t(5)); });
(void)({ const Value t210521 = P14_85348; ({ const Value t210522[] = {K_85354, listed({Value(222.0), Value(220.0), Value(208.0)})}; invoke(t210521, NM(166), SITE(130405), t210522, uint32_t(2)); }); });
(void)({ const Value t210523 = P14_85348; ({ const Value t210524[] = {K_85354, Value((-57.0)), Value((-48.0)), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(0.6), TX(1558), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.4)})})}; invoke(t210523, NM(201), SITE(130406), t210524, uint32_t(4)); }); });
return undefined;
}
// draw 126252
Value w14600(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85761 = c[0]; Value L3_85762 = c[1]; Value X_85763 = c[2]; 
Value q2_85764 = ({ const Value t211767[] = {Value((num(L3_85762) * 0.5))}; call(X_85763, undefined, t211767, uint32_t(1)); });
(void)({ const Value t211768 = P14_85761; ({ const Value t211769[] = {({ const Value t211770[] = {Value(((-num(q2_85764)) * 0.05)), Value((num(L3_85762) * 0.36)), Value((num(q2_85764) * 0.05)), Value((num(L3_85762) * 0.56)), Value(3.0)}; call(G.box8_3775, undefined, t211770, uint32_t(5)); }), Value((num(L3_85762) * 0.34)), Value((num(L3_85762) * 0.56)), listed({listed({Value(0.0), TX(1415), Value(0.2)}), listed({Value(1.0), TX(1415), Value(0.8)})})}; invoke(t211768, NM(201), SITE(130684), t211769, uint32_t(4)); }); });
(void)({ const Value t211771 = P14_85761; ({ const Value t211772[] = {glue({TX(1626), ({ const Value t211773[] = {Value(((-num(q2_85764)) * 0.5))}; call(G.N5_3766, undefined, t211773, uint32_t(1)); }), TX(25), ({ const Value t211774[] = {Value((num(L3_85762) * 0.3))}; call(G.N5_3766, undefined, t211774, uint32_t(1)); }), TX(2481), ({ const Value t211775[] = {Value((num(q2_85764) * 0.5))}; call(G.N5_3766, undefined, t211775, uint32_t(1)); }), TX(25), ({ const Value t211776[] = {Value((num(L3_85762) * 0.3))}; call(G.N5_3766, undefined, t211776, uint32_t(1)); })}), Value(0.5), TX(1415), Value(0.5)}; invoke(t211771, NM(168), SITE(130685), t211772, uint32_t(4)); }); });
for (Walk t211777(listed({Value((-1.0)), Value(1.0)})); t211777.next();) { Value s2_85765 = t211777.now();
{
(void)({ const Value t211778 = P14_85761; ({ const Value t211779[] = {({ const Value t211780[] = {Value((less(s2_85765, Value(0.0), 1) ? (num(q2_85764) * 0.6) : ((-num(q2_85764)) * 0.98))), Value(0.0), Value((less(s2_85765, Value(0.0), 1) ? (num(q2_85764) * 0.98) : ((-num(q2_85764)) * 0.6))), Value((num(L3_85762) * 0.84)), Value(9.0)}; call(G.box8_3775, undefined, t211780, uint32_t(5)); }), Value(0.0), Value((num(L3_85762) * 0.84)), listed({listed({Value(0.0), TX(1558), Value(0.06)}), listed({Value(0.5), TX(1558), Value(0.2)}), listed({Value(1.0), TX(1558), Value(0.04)})})}; invoke(t211778, NM(201), SITE(130686), t211779, uint32_t(4)); }); });
{ double i_85766 = 0.0;
for (; (i_85766 < 6.0); (i_85766 = (i_85766 + 1.0))) {
(void)({ const Value t211782 = P14_85761; ({ const Value t211783[] = {glue({TX(1626), ({ const Value t211784[] = {Value(((num(s2_85765) * num(q2_85764)) * 0.66))}; call(G.N5_3766, undefined, t211784, uint32_t(1)); }), TX(25), ({ const Value t211785[] = {Value((num(L3_85762) * (0.1 + (i_85766 * 0.045))))}; call(G.N5_3766, undefined, t211785, uint32_t(1)); }), TX(2481), ({ const Value t211786[] = {Value(((num(s2_85765) * num(q2_85764)) * 0.93))}; call(G.N5_3766, undefined, t211786, uint32_t(1)); }), TX(25), ({ const Value t211787[] = {Value((num(L3_85762) * (0.095 + (i_85766 * 0.045))))}; call(G.N5_3766, undefined, t211787, uint32_t(1)); })}), Value(1.6), TX(1415), Value(0.6)}; invoke(t211782, NM(168), SITE(130687), t211783, uint32_t(4)); }); });
} }
(void)({ const Value t211788 = P14_85761; ({ const Value t211789[] = {glue({TX(1626), ({ const Value t211790[] = {Value(((num(s2_85765) * num(q2_85764)) * 0.56))}; call(G.N5_3766, undefined, t211790, uint32_t(1)); }), TX(25), ({ const Value t211791[] = {Value((num(L3_85762) * 0.06))}; call(G.N5_3766, undefined, t211791, uint32_t(1)); }), TX(8542), ({ const Value t211792[] = {Value(((num(s2_85765) * num(q2_85764)) * 0.52))}; call(G.N5_3766, undefined, t211792, uint32_t(1)); }), TX(25), ({ const Value t211793[] = {Value((num(L3_85762) * 0.5))}; call(G.N5_3766, undefined, t211793, uint32_t(1)); }), TX(190), ({ const Value t211794[] = {Value(((num(s2_85765) * num(q2_85764)) * 0.44))}; call(G.N5_3766, undefined, t211794, uint32_t(1)); }), TX(25), ({ const Value t211795[] = {Value((num(L3_85762) * 0.86))}; call(G.N5_3766, undefined, t211795, uint32_t(1)); })}), Value(3.4), TX(1415), Value(0.12)}; invoke(t211788, NM(168), SITE(130688), t211789, uint32_t(4)); }); });
}
}
return undefined;
}
// function 126462
Value w14636(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_85894 = c.fn->held_()[0];  Value a2_85897 = c[0]; Value p_85898 = c[1]; 
return ({ const Value t212047[] = {a2_85897, p_85898, Value((1.0 / num(m3_85894)))}; call(G.add9_3788, undefined, t212047, uint32_t(3)); });
}
// function 126488
Value w14646(const Call& c) { (void)c;   const double a2_85938 = num(c.fn->held_()[0]);  Value v_85939 = c[0]; 
return Value((num(v_85939) * std::cos(a2_85938)));
}
// function 126796
Value w14691(const Call& c) { (void)c;     Value c2_86132 = c[0]; 
return get(c2_86132, NM(356), SITE(131079));
}
// function 127937
Value w14811(const Call& c) { (void)c;   const Value eye4_86737 = c.fn->held_()[0];  Value v_86739 = c[0]; Value i_86740 = c[1]; 
return Value((num(v_86739) - num(element(eye4_86737, i_86740))));
}
// function 129213
Value w14920(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_87379 = c.fn->held_()[0]; const Value L3_87380 = c.fn->held_()[1];   
return ({ const Value t216231 = get(self, NM(961), SITE(134480)); ({ const Value t216232[] = {self, K_87379, L3_87380}; invoke(t216231, NM(962), SITE(134481), t216232, uint32_t(3)); }); });
}
// function 130652
Value w15076(const Call& c) { (void)c;     Value d_88294 = c[0]; 
return ({ Value t218054 = ({ const Value t218052 = d_88294; invoke(t218052, NM(1249), SITE(136154), nullptr, uint32_t(0)); }); add(t218054, Value((num(({ const Value t218053 = d_88294; invoke(t218053, NM(1250), SITE(136155), nullptr, uint32_t(0)); })) / 60.0))); });
}
// function 130862
Value w15114(const Call& c) { (void)c;     const Value t218357 = listOf(c[0]); Value u_88474 = element(t218357, 0.0); Value v_88475 = element(t218357, 1.0); Value c2_88476 = element(t218357, 2.0); 
return listed({Value((num(u_88474) - 4.6)), v_88475, c2_88476});
}
// door 131099
Value w15141(const Call& c) { Globals& G = *now_; (void)c;     Value D9_88609 = c[0]; 
(void)({ const Value t218718 = D9_88609; ({ const Value t218719[] = {TX(13268), Value(0.4), TX(1415), Value(0.7)}; invoke(t218718, NM(168), SITE(136537), t218719, uint32_t(4)); }); });
Value I2_88610 = TX(13283);
(void)({ const Value t218720 = D9_88609; ({ const Value t218721[] = {I2_88610, listed({Value(64.0), Value(68.0), Value(74.0)})}; invoke(t218720, NM(166), SITE(136538), t218721, uint32_t(2)); }); });
(void)({ const Value t218722 = D9_88609; ({ const Value t218723[] = {I2_88610, listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(1.0), TX(1415), Value(0.08)})})}; invoke(t218722, NM(201), SITE(136539), t218723, uint32_t(2)); }); });
(void)({ const Value t218724 = D9_88609; ({ const Value t218725[] = {I2_88610, Value(0.4), TX(1415), Value(0.7)}; invoke(t218724, NM(313), SITE(136540), t218725, uint32_t(4)); }); });
(void)({ const Value t218726 = D9_88609; ({ const Value t218727[] = {({ const Value t218728 = D9_88609; ({ const Value t218729[] = {Value(14.0), Value(8.6), Value(25.0), Value(13.8), Value(2.5)}; invoke(t218728, NM(212), SITE(136541), t218729, uint32_t(5)); }); }), TX(1415)}; invoke(t218726, NM(166), SITE(136542), t218727, uint32_t(2)); }); });
(void)({ const Value t218730 = D9_88609; ({ const Value t218731[] = {({ const Value t218732 = D9_88609; ({ const Value t218733[] = {Value(15.6), Value(9.8), Value(23.0), Value(12.2), Value(1.1)}; invoke(t218732, NM(212), SITE(136543), t218733, uint32_t(5)); }); }), TX(2521), Value(1.0), Value(1.2)}; invoke(t218730, NM(166), SITE(136544), t218731, uint32_t(4)); }); });
(void)({ const Value t218734 = D9_88609; ({ const Value t218735[] = {TX(13284), listed({Value(27.0), Value(29.0), Value(31.0)}), Value(1.0), Value(5.0)}; invoke(t218734, NM(166), SITE(136545), t218735, uint32_t(4)); }); });
(void)({ const Value t218736 = D9_88609; ({ const Value t218737[] = {TX(13285), Value(0.6), listed({Value(106.0), Value(111.0), Value(115.0)}), Value(0.55), Value(5.0)}; invoke(t218736, NM(168), SITE(136546), t218737, uint32_t(5)); }); });
(void)({ const Value t218738 = D9_88609; ({ const Value t218739[] = {({ const Value t218740 = D9_88609; ({ const Value t218741[] = {Value(22.0), Value(20.0), Value(44.0), Value(22.6), Value(1.2)}; invoke(t218740, NM(212), SITE(136547), t218741, uint32_t(5)); }); }), TX(1415), Value(0.9), Value(5.4)}; invoke(t218738, NM(166), SITE(136548), t218739, uint32_t(4)); }); });
(void)({ const Value t218742[] = {D9_88609, Value(4.0), Value(32.0), Value(6.0)}; call(G.speaker_3954, undefined, t218742, uint32_t(4)); });
return undefined;
}
// door 131396
Value w15156(const Call& c) { Globals& G = *now_; (void)c;     Value D9_88653 = c[0]; 
Value I2_88654 = TX(13337); Value M7_88655 = listed({listed({Value(0.0), listed({Value(84.0), Value(88.0), Value(91.0)})}), listed({Value(0.5), listed({Value(136.0), Value(140.0), Value(143.0)})}), listed({Value(1.0), listed({Value(106.0), Value(110.0), Value(113.0)})})});
(void)({ const Value t219068 = D9_88653; ({ const Value t219069[] = {I2_88654, M7_88655}; invoke(t219068, NM(201), SITE(136702), t219069, uint32_t(2)); }); });
(void)({ const Value t219070 = D9_88653; ({ const Value t219071[] = {I2_88654, Value(0.6), TX(2521), Value(0.85)}; invoke(t219070, NM(313), SITE(136703), t219071, uint32_t(4)); }); });
(void)({ const Value t219072 = D9_88653; ({ const Value t219073[] = {({ const Value t219074 = D9_88653; ({ const Value t219075[] = {Value(12.0), Value(12.5), Value(2.4)}; invoke(t219074, NM(40), SITE(136704), t219075, uint32_t(3)); }); }), TX(1414), Value(1.0), Value(1.0)}; invoke(t219072, NM(166), SITE(136705), t219073, uint32_t(4)); }); });
(void)({ const Value t219076 = D9_88653; ({ const Value t219077[] = {TX(13338), Value(1.7), TX(1414), Value(1.0), Value(3.0)}; invoke(t219076, NM(168), SITE(136706), t219077, uint32_t(5)); }); });
(void)({ const Value t219078 = D9_88653; ({ const Value t219079[] = {TX(13339), Value(0.35), TX(1558), Value(0.5), Value(3.0)}; invoke(t219078, NM(168), SITE(136707), t219079, uint32_t(5)); }); });
(void)({ const Value t219080[] = {D9_88653, Value(30.0), Value(12.5), Value(7.0), Value(7.0)}; call(G.crank2_3957, undefined, t219080, uint32_t(5)); });
(void)({ const Value t219081 = D9_88653; ({ const Value t219082[] = {TX(13340), listed({Value(44.0), Value(45.0), Value(48.0)}), Value(1.0), Value(5.0)}; invoke(t219081, NM(166), SITE(136708), t219082, uint32_t(4)); }); });
(void)({ const Value t219083 = D9_88653; ({ const Value t219084[] = {TX(13341), Value(0.6), listed({Value(116.0), Value(118.0), Value(120.0)}), Value(0.6), Value(5.0)}; invoke(t219083, NM(168), SITE(136709), t219084, uint32_t(5)); }); });
{ double i_88656 = 0.0;
for (; (i_88656 < 6.0); (i_88656 = (i_88656 + 1.0))) {
(void)({ const Value t219086 = D9_88653; ({ const Value t219087[] = {listed({listed({Value(4.0), Value((30.0 + (i_88656 * 1.5)))}), listed({Value(22.0), Value((30.0 + (i_88656 * 1.5)))})}), Value(0.4), listed({Value(80.0), Value(82.0), Value(84.0)}), Value(0.7)}; invoke(t219086, NM(168), SITE(136710), t219087, uint32_t(4)); }); });
} }
(void)({ const Value t219088 = D9_88653; ({ const Value t219089[] = {TX(13342), Value(0.4), TX(2521), Value(0.5)}; invoke(t219088, NM(313), SITE(136711), t219089, uint32_t(4)); }); });
return undefined;
}
// door 131420
Value w15157(const Call& c) { Globals& G = *now_; (void)c;     Value D9_88657 = c[0]; 
(void)({ const Value t219090 = D9_88657; ({ const Value t219091[] = {TX(13322), Value(0.45), TX(1415), Value(0.6)}; invoke(t219090, NM(168), SITE(136712), t219091, uint32_t(4)); }); });
(void)({ const Value t219092 = D9_88657; ({ const Value t219093[] = {({ const Value t219094 = D9_88657; ({ const Value t219095[] = {Value(4.2), Value(10.6), Value(1.9)}; invoke(t219094, NM(40), SITE(136713), t219095, uint32_t(3)); }); }), TX(1415)}; invoke(t219092, NM(166), SITE(136714), t219093, uint32_t(2)); }); });
(void)({ const Value t219096 = D9_88657; ({ const Value t219097[] = {({ const Value t219098 = D9_88657; ({ const Value t219099[] = {Value(4.2), Value(10.6), Value(1.9)}; invoke(t219098, NM(40), SITE(136715), t219099, uint32_t(3)); }); }), Value(0.3), listed({Value(122.0), Value(124.0), Value(125.0)}), Value(0.6)}; invoke(t219096, NM(313), SITE(136716), t219097, uint32_t(4)); }); });
(void)({ const Value t219100[] = {D9_88657, Value(8.0), Value(8.4), listed({Value(90.0), Value(94.0), Value(96.0)})}; call(G.opener_3959, undefined, t219100, uint32_t(4)); });
Value I2_88658 = TX(13343);
(void)({ const Value t219101 = D9_88657; ({ const Value t219102[] = {I2_88658, listed({Value(86.0), Value(90.0), Value(96.0)})}; invoke(t219101, NM(166), SITE(136717), t219102, uint32_t(2)); }); });
(void)({ const Value t219103 = D9_88657; ({ const Value t219104[] = {I2_88658, listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(1.0), TX(1415), Value(0.12)})})}; invoke(t219103, NM(201), SITE(136718), t219104, uint32_t(2)); }); });
(void)({ const Value t219105 = D9_88657; ({ const Value t219106[] = {I2_88658, Value(0.4), TX(1415), Value(0.7)}; invoke(t219105, NM(313), SITE(136719), t219106, uint32_t(4)); }); });
(void)({ const Value t219107 = D9_88657; ({ const Value t219108[] = {TX(13344), listed({Value(48.0), Value(50.0), Value(51.0)}), Value(1.0), Value(5.0)}; invoke(t219107, NM(166), SITE(136720), t219108, uint32_t(4)); }); });
(void)({ const Value t219109 = D9_88657; ({ const Value t219110[] = {TX(13345), Value(0.6), listed({Value(128.0), Value(130.0), Value(131.0)}), Value(0.5), Value(5.0)}; invoke(t219109, NM(168), SITE(136721), t219110, uint32_t(5)); }); });
(void)({ const Value t219111 = D9_88657; ({ const Value t219112[] = {({ const Value t219113 = D9_88657; ({ const Value t219114[] = {Value(28.0), Value(21.0), Value(40.0), Value(23.4), Value(1.0)}; invoke(t219113, NM(212), SITE(136722), t219114, uint32_t(5)); }); }), TX(1415), Value(0.85), Value(5.4)}; invoke(t219111, NM(166), SITE(136723), t219112, uint32_t(4)); }); });
(void)({ const Value t219115[] = {D9_88657, Value(8.0), Value(34.0), Value(6.4), listed({Value(34.0), Value(35.0), Value(36.0)})}; call(G.speaker2_3958, undefined, t219115, uint32_t(5)); });
return undefined;
}
// crank4 131977
Value w15197(const Call& c) { (void)c;     Value D9_88778 = c[0]; Value b_88779 = c[1]; Value h4_88780 = c[2]; Value x_88781 = c[3]; Value y_88782 = c[4]; Value t219817 = c[5]; if (t219817.undef()) t219817 = TX(2521); Value col_88783 = t219817; Value t219818 = c[6]; if (t219818.undef()) t219818 = TX(1415); Value tip2_88784 = t219818; 
(void)({ const Value t219819 = D9_88778; ({ const Value t219820[] = {({ const Value t219821 = D9_88778; ({ const Value t219822[] = {b_88779, h4_88780, Value(2.4)}; invoke(t219821, NM(40), SITE(137056), t219822, uint32_t(3)); }); }), TX(2489), Value(1.0), Value(1.0)}; invoke(t219819, NM(166), SITE(137057), t219820, uint32_t(4)); }); });
(void)({ const Value t219823 = D9_88778; ({ const Value t219824[] = {({ const Value t219825 = D9_88778; ({ const Value t219826[] = {b_88779, h4_88780, Value(2.4)}; invoke(t219825, NM(40), SITE(137058), t219826, uint32_t(3)); }); }), Value(0.3), TX(2503), Value(0.8), Value(1.0)}; invoke(t219823, NM(313), SITE(137059), t219824, uint32_t(5)); }); });
(void)({ const Value t219827 = D9_88778; ({ const Value t219828[] = {listed({listed({b_88779, h4_88780}), listed({add(b_88779, x_88781), add(h4_88780, y_88782)})}), Value(1.7), col_88783, Value(1.0), Value(3.0)}; invoke(t219827, NM(168), SITE(137060), t219828, uint32_t(5)); }); });
(void)({ const Value t219829 = D9_88778; ({ const Value t219830[] = {listed({listed({Value((num(b_88779) - 0.3)), h4_88780}), listed({Value((num(add(b_88779, x_88781)) - 0.3)), add(h4_88780, y_88782)})}), Value(0.3), TX(1558), Value(0.3), Value(3.0)}; invoke(t219829, NM(168), SITE(137061), t219830, uint32_t(5)); }); });
(void)({ const Value t219831 = D9_88778; ({ const Value t219832[] = {({ const Value t219833 = D9_88778; ({ const Value t219834[] = {add(b_88779, x_88781), add(h4_88780, y_88782), Value(2.0)}; invoke(t219833, NM(40), SITE(137062), t219834, uint32_t(3)); }); }), tip2_88784, Value(1.0), Value(6.0)}; invoke(t219831, NM(166), SITE(137063), t219832, uint32_t(4)); }); });
(void)({ const Value t219835 = D9_88778; ({ const Value t219836[] = {({ const Value t219837 = D9_88778; ({ const Value t219838[] = {add(b_88779, x_88781), add(h4_88780, y_88782), Value(2.0)}; invoke(t219837, NM(40), SITE(137064), t219838, uint32_t(3)); }); }), Value(0.3), TX(2503), Value(0.7), Value(6.0)}; invoke(t219835, NM(313), SITE(137065), t219836, uint32_t(5)); }); });
return undefined;
}
// function 133303
Value w15297(const Call& c) { (void)c;     Value p_89228 = c[0]; 
return ({ const Value t221159 = ({ const Value t221157 = p_89228; ({ const Value t221158[] = {TX(25)}; invoke(t221157, NM(45), SITE(138059), t221158, uint32_t(1)); }); }); ({ const Value t221160[] = {Value(function(w15298, "", 1, {}, 2))}; invoke(t221159, NM(41), SITE(138060), t221160, uint32_t(1)); }); });
}
// wave 133408
Value w15309(const Call& c) { Globals& G = *now_; (void)c;     Value o_89259 = c[0]; Value u_89260 = c[1]; 
(void)({ const Value t221196[] = {o_89259, Value(G.STAND2_4045), Value((-2.0)), Value((-8.0)), TX(2096), TX(950)}; call(G.pose2_4061, undefined, t221196, uint32_t(6)); });
(void)({ const Value t221197 = o_89259; const Value t221198 = Value(11.0); const Value t221199 = element(t221197, t221198); const Value t221200 = add(t221199, Value((0.13 * std::sin(((num(u_89260) * G.TAU62_4020) * 1.5))))); put(t221197, t221198, t221200); t221200; });
(void)({ const Value t221201 = o_89259; const Value t221202 = Value(12.0); const Value t221203 = element(t221201, t221202); const double t221204 = (num(t221203) - (0.03 * std::fabs(std::sin(((num(u_89260) * G.TAU62_4020) * 1.5))))); put(t221201, t221202, Value(t221204)); t221204; });
(void)({ const double t221205 = 1.0; put(o_89259, Value(13.0), Value(t221205)); t221205; });
return undefined;
}
// blend 133718
Value w15344(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_89362 = c[0]; 
(void)(f3_89362 = ({ const Value t221572[] = {f3_89362}; call(G.ease9_4028, undefined, t221572, uint32_t(1)); }));
Value s2_89363 = get(self, NM(64), SITE(138223)); Value o_89364 = get(self, NM(94), SITE(138224)); Value n3_89365 = get(self, NM(97), SITE(138225));
if (less(f3_89362, Value(1.0), 3)) {
(void)({ const Value t221573 = s2_89363; ({ const Value t221574[] = {n3_89365}; invoke(t221573, NM(162), SITE(138226), t221574, uint32_t(1)); }); });
} else {
{
{ double i_89366 = 0.0;
for (; ({ double t221576 = i_89366; (t221576 < G.N7_4058); }); (i_89366 = (i_89366 + 1.0))) {
(void)({ double t221581 = i_89366; ({ const Value t221580 = ({ Value t221579 = element(o_89364, i_89366); add(t221579, Value(({ double t221578 = ({ Value t221577 = element(n3_89365, i_89366); (num(t221577) - num(element(o_89364, i_89366))); }); (t221578 * num(f3_89362)); }))); }); put(s2_89363, Value(t221581), t221580); t221580; }); });
} }
(void)({ double t221583 = G.N7_4058; ({ const Value t221582 = (less(f3_89362, Value(0.5), 1) ? element(n3_89365, G.N7_4058) : Value(0.0)); put(s2_89363, Value(t221583), t221582); t221582; }); });
}
}
return undefined;
}
// brigade 134543
Value w15406(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_89666 = c[0]; Value spare4_89667 = c[1]; 
if (truthy(get(self, NM(853), SITE(138964)))) {
return undefined;
}
double near13_89668 = ({ Value t222539 = add(X_89666, get(get(self, NM(110), SITE(138965)), NM(1865), SITE(138966))); (num(t222539) - (truthy(get(self, NM(1932), SITE(138967))) ? 1.55 : 1.9)); }); Value a2_89669 = ({ const Value t222540 = self; ({ const Value t222541[] = {Value((near13_89668 - (truthy(spare4_89667) ? 15.0 : 13.0)))}; invoke(t222540, NM(3343), SITE(138968), t222541, uint32_t(1)); }); });
(void)({ const Value t222542 = TX(2600); set(a2_89669, NM(10), t222542, SITE(138969)); t222542; });
(void)({ const Value t222543 = a2_89669; ({ const Value t222544[] = {(truthy(spare4_89667) ? listed({({ const Value t222545[] = {TX(51), Value(1.6)}; call(G.act_4083, undefined, t222545, uint32_t(2)); }), ({ const Value t222546[] = {Value((near13_89668 - 0.8)), made(SHAPE(2140), {Value(1.35)})}; call(G.walk2_4079, undefined, t222546, uint32_t(2)); }), ({ const Value t222547[] = {TX(51), Value(2.5)}; call(G.act_4083, undefined, t222547, uint32_t(2)); }), ({ const Value t222548[] = {TX(171), Value(3.0)}; call(G.act_4083, undefined, t222548, uint32_t(2)); }), ({ const Value t222549[] = {Value(180.0), Value(0.4)}; call(G.turn4_4082, undefined, t222549, uint32_t(2)); }), ({ const Value t222550[] = {Value((near13_89668 - 40.0))}; call(G.walk2_4079, undefined, t222550, uint32_t(1)); })}) : listed({({ const Value t222551[] = {TX(51), Value(0.8)}; call(G.act_4083, undefined, t222551, uint32_t(2)); }), ({ const Value t222552[] = {Value(near13_89668), Value(4.2)}; call(G.run5_4081, undefined, t222552, uint32_t(2)); }), ({ const Value t222553[] = {TX(757), Value(9.0)}; call(G.act_4083, undefined, t222553, uint32_t(2)); }), ({ const Value t222554[] = {TX(51), Value(1.5)}; call(G.act_4083, undefined, t222554, uint32_t(2)); }), ({ const Value t222555[] = {TX(171), Value(3.0)}; call(G.act_4083, undefined, t222555, uint32_t(2)); }), ({ const Value t222556[] = {Value(180.0), Value(0.4)}; call(G.turn4_4082, undefined, t222556, uint32_t(2)); }), ({ const Value t222557[] = {Value((near13_89668 - 40.0))}; call(G.walk2_4079, undefined, t222557, uint32_t(1)); })}))}; invoke(t222543, NM(3331), SITE(138970), t222544, uint32_t(1)); }); });
if (!truthy(spare4_89667)) {
(void)({ const Value t222558 = a2_89669; set(self, NM(677), t222558, SITE(138971)); t222558; });
}
return undefined;
}
// wants 134909
Value w15419(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(self, NM(1327), SITE(139637));
}
// constructor 136819
Value w15555(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_90876 = c[0]; 
(void)({ const Value t225985 = ({ const Value t225984[] = {el2_90876}; construct(G.Surface_131, t225984, uint32_t(1)); }); set(self, NM(64), t225985, SITE(142154)); t225985; });
(void)({ Value t225988 = get(self, NM(64), SITE(142155)); ({ const Value t225987 = ({ const Value t225986[] = {Value(3.0), Value(1.4), Value(2.2)}; construct(G.Pace_122, t225986, uint32_t(3)); }); set(t225988, NM(460), t225987, SITE(142156)); t225987; }); });
(void)({ const Value t225989 = construct(G.Scene3_4101, nullptr, uint32_t(0)); set(self, NM(1939), t225989, SITE(142157)); t225989; });
(void)({ const Value t225990 = construct(G.Motion_88, nullptr, uint32_t(0)); set(self, NM(1323), t225990, SITE(142158)); t225990; });
(void)({ const double t225991 = 0.0; set(self, NM(2161), Value(t225991), SITE(142159)); t225991; });
(void)({ const double t225992 = 0.0; set(self, NM(518), Value(t225992), SITE(142160)); t225992; });
(void)({ const Value t225993 = construct(G.Helper_3281, nullptr, uint32_t(0)); set(self, NM(1742), t225993, SITE(142161)); t225993; });
(void)({ const Value t225994 = made(SHAPE(2163), {Value(function(w15556, "X", 1, {self}, 2)), Value(0.0), Value(14.0), Value(0.0), Value(0.0)}); set(self, NM(296), t225994, SITE(142162)); t225994; });
(void)({ const double t225995 = 0.0; set(self, NM(785), Value(t225995), SITE(142163)); t225995; });
return self;
}
// tick 138510
Value w15734(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_91415 = c[0]; Value dt_91416 = c[1]; Value t228006 = c[2]; if (t228006.undef()) t228006 = null; Value gap3_91417 = t228006; 
Value wall4_91418 = (truthy(get(self, NM(317), SITE(144202))) ? ({ const Value t228007 = self; invoke(t228007, NM(317), SITE(144199), nullptr, uint32_t(0)); }) : (!equal(Value(kindOf(globalOr(NM(1010)))), TX(24)) ? ({ const Value t228008 = global(NM(1010), SITE(144200)); invoke(t228008, NM(921), SITE(144201), nullptr, uint32_t(0)); }) : Value(0.0)));
if (truthy(({ const Value t228010 = ({ const Value t228009 = get(self, NM(1107), SITE(144203)); !truthy(t228009) ? t228009 : Value(((num(wall4_91418) - num(get(self, NM(1107), SITE(144204)))) > 1500.0)); }); !truthy(t228010) ? t228010 : Value(!truthy(get(self, NM(1862), SITE(144205)))); }))) {
(void)({ const Value t228011 = self; invoke(t228011, NM(2332), SITE(144206), nullptr, uint32_t(0)); });
}
(void)({ const Value t228012 = wall4_91418; set(self, NM(1107), t228012, SITE(144207)); t228012; });
(void)({ const Value t228013 = self; const Value t228015 = get(t228013, NM(104), SITE(144208)); const Value t228016 = add(t228015, dt_91416); set(t228013, NM(104), t228016, SITE(144209)); t228016; });
if (!truthy(({ const Value t228017 = self; invoke(t228017, NM(3463), SITE(144210), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value n3_91419 = get(self, NM(921), SITE(144211)); Value here3_91420 = ({ const Value t228018 = self; invoke(t228018, NM(102), SITE(144212), nullptr, uint32_t(0)); }); double ph_91421 = Jround(num(({ const Value t228019 = get(t_91415, NM(1731), SITE(144213)); truthy(t228019) ? t228019 : Value(0.0); })));
{ Value i_91422 = lengthOf(get(self, NM(1342), SITE(144214)), SITE(144215));
for (; truthy(({ const double t228021 = num(i_91422); i_91422 = Value((t228021 - 1.0)); t228021; })); ) {
if (({ Value t228023 = get(({ Value t228022 = get(self, NM(1342), SITE(144216)); element(t228022, i_91422); }), NM(484), SITE(144217)); less(t228023, get(self, NM(104), SITE(144218)), 2); })) {
(void)({ const Value t228024 = get(self, NM(1342), SITE(144219)); ({ const Value t228025[] = {i_91422, Value(1.0)}; invoke(t228024, NM(292), SITE(144220), t228025, uint32_t(2)); }); });
}
} }
if (truthy(here3_91420)) {
(void)({ const Value t228026 = self; ({ const Value t228027[] = {t_91415, dt_91416, gap3_91417, Value(ph_91421), n3_91419}; invoke(t228026, NM(3335), SITE(144221), t228027, uint32_t(5)); }); });
}
(void)({ const double t228028 = ph_91421; set(self, NM(2454), Value(t228028), SITE(144222)); t228028; });
(void)({ const Value t228029 = self; ({ const Value t228030[] = {t_91415, dt_91416, Value(ph_91421)}; invoke(t228029, NM(3487), SITE(144223), t228030, uint32_t(3)); }); });
{ Value i_91423 = lengthOf(get(self, NM(424), SITE(144224)), SITE(144225));
for (; truthy(({ const double t228032 = num(i_91423); i_91423 = Value((t228032 - 1.0)); t228032; })); ) {
if (({ Value t228034 = get(({ Value t228033 = get(self, NM(424), SITE(144226)); element(t228033, i_91423); }), NM(6), SITE(144227)); less(t228034, get(self, NM(104), SITE(144228)), 2); })) {
(void)({ const Value t228035 = self; ({ const Value t228036[] = {element(({ const Value t228037 = get(self, NM(424), SITE(144229)); ({ const Value t228038[] = {i_91423, Value(1.0)}; invoke(t228037, NM(292), SITE(144230), t228038, uint32_t(2)); }); }), 0.0)}; invoke(t228035, NM(914), SITE(144231), t228036, uint32_t(1)); }); });
}
} }
if (truthy(get(self, NM(167), SITE(144232)))) {
(void)({ const Value t228039 = self; ({ const Value t228040[] = {t_91415, dt_91416}; invoke(t228039, NM(562), SITE(144233), t228040, uint32_t(2)); }); });
}
(void)({ const Value t228041 = self; ({ const Value t228042[] = {dt_91416}; invoke(t228041, NM(3488), SITE(144234), t228042, uint32_t(1)); }); });
return undefined;
}
// function 138546
Value w15737(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value n3_91433 = c.fn->held_()[0];   
if (truthy(({ const Value t228155 = n3_91433; const double t228157 = num(get(t228155, NM(2020), SITE(144342))); const double t228158 = (t228157 + 1.0); set(t228155, NM(2020), Value(t228158), SITE(144343)); t228157; }))) {
return undefined;
}
(void)({ const Value t228159 = self; ({ const Value t228160[] = {Value(0.3)}; invoke(t228159, NM(3217), SITE(144344), t228160, uint32_t(1)); }); });
(void)({ const Value t228161 = self; ({ const Value t228162[] = {Value(0.35), Value(1.0), TX(13776), made(SHAPE(2195), {add(Value(0.5), ({ const Value t228163 = self; invoke(t228163, NM(1251), SITE(144345), nullptr, uint32_t(0)); }))})}; invoke(t228161, NM(3467), SITE(144346), t228162, uint32_t(4)); }); });
(void)({ const Value t228164 = self; ({ const Value t228165[] = {Value(0.75), Value(1.0), listed({TX(782), TX(1211), TX(13761), TX(782)}), made(SHAPE(2193), {Value(0.35)})}; invoke(t228164, NM(3467), SITE(144347), t228165, uint32_t(4)); }); });
return undefined;
}
// function 139120
Value w15847(const Call& c) { Globals& G = *now_; (void)c;     Value e_91715 = c[0]; 
return Value((({ Value t229306 = ({ const Value t229303[] = {e_91715, TX(13797), TX(1893), TX(801)}; call(G.at12_4200, undefined, t229303, uint32_t(4)); }); (num(t229306) * num(({ const Value t229304 = e_91715; ({ const Value t229305[] = {Value(0.0), Value(6.0)}; invoke(t229304, NM(357), SITE(145319), t229305, uint32_t(2)); }); }))); }) * 0.6));
}
// big2 139272
Value w15987(const Call& c) { Globals& G = *now_; (void)c;     Value e_91855 = c[0]; 
return ({ const Value t230295[] = {e_91855, TX(144), TX(105), TX(106), TX(6324), TX(154), TX(15), TX(13800), TX(1891), TX(1907), TX(13814), TX(13822), TX(13806), TX(13808), TX(2040), TX(42), TX(1896), TX(308), TX(13834), TX(13827), TX(2070), TX(1891)}; call(G.at12_4200, undefined, t230295, uint32_t(22)); });
}
// function 139311
Value w16018(const Call& c) { (void)c;     Value e_91889 = c[0]; 
return Value(1.0);
}
// function 139379
Value w16037(const Call& c) { (void)c;     Value e_91913 = c[0]; 
return Value((({ double t230484 = ({ Value t230481 = ({ const Value t230477 = e_91913; ({ const Value t230478[] = {TX(1836), TX(1782), TX(40), TX(13787)}; invoke(t230477, NM(6), SITE(145862), t230478, uint32_t(4)); }); }); (num(t230481) * num(({ const Value t230479 = e_91913; ({ const Value t230480[] = {Value((-3.0)), Value(2.0)}; invoke(t230479, NM(357), SITE(145863), t230480, uint32_t(2)); }); }))); }); (t230484 * num(({ const Value t230482 = e_91913; ({ const Value t230483[] = {Value(55.0), Value(250.0)}; invoke(t230482, NM(374), SITE(145864), t230483, uint32_t(2)); }); }))); }) * 0.8));
}
// function 139417
Value w16074(const Call& c) { (void)c;     Value e_91950 = c[0]; 
return Value((({ bool t230773 = equal(get(e_91950, NM(355), SITE(146017)), TX(7630)); (double(t230773) * num(({ const Value t230771 = e_91950; ({ const Value t230772[] = {Value(0.0), Value(5.0)}; invoke(t230771, NM(357), SITE(146018), t230772, uint32_t(2)); }); }))); }) * 0.8));
}
// function 139448
Value w16103(const Call& c) { (void)c;     Value e_91979 = c[0]; 
return Value((({ double t230960 = ({ double t230959 = ({ Value t230956 = ({ const bool t230954 = equal(get(e_91979, NM(355), SITE(146116)), TX(13813)); t230954 ? Value(t230954) : Value((0.8 * double(equal(get(e_91979, NM(355), SITE(146117)), TX(13831))))); }); (num(t230956) * ({ double t230955 = (num(get(e_91979, NM(3535), SITE(146118))) * 2.2); (t230955 + (0.5 * num(get(e_91979, NM(300), SITE(146119))))); })); }); (t230959 * num(({ const Value t230957 = e_91979; ({ const Value t230958[] = {Value(255.0), Value(90.0), Value(20.0)}; invoke(t230957, NM(374), SITE(146120), t230958, uint32_t(3)); }); }))); }); (t230960 * double(less(get(e_91979, NM(84), SITE(146121)), Value(14.0), 1))); }) * 1.6));
}
// function 140282
Value w16274(const Call& c) { (void)c;     const Value t232800 = c[0]; needObject(t232800); Value title_92407 = get(t232800, NM(1888), SITE(147665)); Value by2_92408 = get(t232800, NM(1485), SITE(147666)); Value land_92409 = get(t232800, NM(63), SITE(147667)); 
return made(SHAPE(2247), {title_92407, by2_92408, land_92409});
}
// pick 140603
Value w16299(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H6_92536 = ({ const Value t233347 = self; Value t233346 = get(t233347, NM(1844), SITE(148161)); if (!truthy(t233346)) { t233346 = Value(object()); set(t233347, NM(1844), t233346, SITE(148162)); } t233346; }); Value L3_92537 = ({ const Value t233350 = ({ const Value t233348 = global(NM(2), SITE(148163)); ({ const Value t233349[] = {get(self, NM(3579), SITE(148164))}; invoke(t233348, NM(421), SITE(148165), t233349, uint32_t(1)); }); }); ({ const Value t233351[] = {Value(function(w16300, "", 1, {self}, 2))}; invoke(t233350, NM(4), SITE(148166), t233351, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_92537, SITE(148167)))) {
return null;
}
Value old3_92538 = ({ const Value t233352 = L3_92537; ({ const Value t233353[] = {Value(function(w16301, "", 1, {H6_92536}, 2))}; invoke(t233352, NM(4), SITE(148168), t233353, uint32_t(1)); }); }); double base9_92539 = num((truthy(lengthOf(old3_92538, SITE(148172))) ? ({ const Value t233354 = global(NM(39), SITE(148169)); ({ Arr* t233355 = array(1); spread(t233355, ({ const Value t233356 = old3_92538; ({ const Value t233357[] = {Value(function(w16302, "", 1, {H6_92536}, 2))}; invoke(t233356, NM(41), SITE(148170), t233357, uint32_t(1)); }); })); const Value t233355r = invoke(t233354, NM(259), SITE(148171), t233355->a, uint32_t(t233355->n)); keep(t233355); t233355r; }); }) : Value(0.0)));
for (Walk t233358(L3_92537); t233358.next();) { Value k2_92550 = t233358.now();
(void)({ const Value t233360 = H6_92536; const Value t233361 = k2_92550; Value t233359 = element(t233360, t233361); if (!truthy(t233359)) { t233359 = listed({Value(base9_92539), Value(0.0)}); put(t233360, t233361, t233359); } t233359; });
}
double few_92540 = num(({ const Value t233362 = global(NM(39), SITE(148173)); ({ Arr* t233363 = array(1); spread(t233363, ({ const Value t233364 = L3_92537; ({ const Value t233365[] = {Value(function(w16303, "", 1, {H6_92536}, 2))}; invoke(t233364, NM(41), SITE(148174), t233365, uint32_t(1)); }); })); const Value t233363r = invoke(t233362, NM(259), SITE(148175), t233363->a, uint32_t(t233363->n)); keep(t233363); t233363r; }); })); Value late_92541 = ({ const Value t233371 = ({ const Value t233369 = ({ const Value t233367 = ({ Arr* t233366 = array(1); spread(t233366, L3_92537); Value{t233366}; }); ({ const Value t233368[] = {Value(function(w16304, "", 1, {H6_92536}, 2))}; invoke(t233367, NM(4), SITE(148176), t233368, uint32_t(1)); }); }); ({ const Value t233370[] = {Value(function(w16305, "", 2, {H6_92536}, 2))}; invoke(t233369, NM(21), SITE(148177), t233370, uint32_t(1)); }); }); ({ const Value t233372[] = {Value(0.0), Value(Jmax(1.0, double(i32((num(lengthOf(L3_92537, SITE(148178))) / 3.0)) | i32(0.0))))}; invoke(t233371, NM(197), SITE(148179), t233372, uint32_t(2)); }); }); Value F6_92542 = ({ const Value t233373 = L3_92537; ({ const Value t233374[] = {Value(function(w16306, "", 1, {H6_92536, Value(few_92540)}, 2))}; invoke(t233373, NM(4), SITE(148180), t233374, uint32_t(1)); }); }); Value G15_92543 = ({ const Value t233375 = F6_92542; ({ const Value t233376[] = {Value(function(w16307, "", 1, {late_92541}, 2))}; invoke(t233375, NM(4), SITE(148181), t233376, uint32_t(1)); }); }); Value N8_92544 = ({ const Value t233377 = F6_92542; ({ const Value t233378[] = {Value(function(w16308, "", 1, {late_92541}, 2))}; invoke(t233377, NM(4), SITE(148182), t233378, uint32_t(1)); }); });
Value from3_92545 = (truthy(lengthOf(G15_92543, SITE(148184))) ? G15_92543 : (truthy(lengthOf(N8_92544, SITE(148183))) ? N8_92544 : F6_92542)); Value k_92546 = element(from3_92545, double(i32(({ Value t233380 = ({ const Value t233379 = self; invoke(t233379, NM(1251), SITE(148185), nullptr, uint32_t(0)); }); (num(t233380) * num(lengthOf(from3_92545, SITE(148186)))); })) | i32(0.0)));
(void)({ const Value t233383 = listed({Value((few_92540 + 1.0)), ({ const Value t233382 = add(({ const Value t233381 = get(H6_92536, NM(6), SITE(148187)); truthy(t233381) ? t233381 : Value(0.0); }), Value(1.0)); set(H6_92536, NM(6), t233382, SITE(148188)); t233382; })}); put(H6_92536, k_92546, t233383); t233383; });
(void)({ Value t233385; t233385 = ({ const Value t233386 = self; const Value t233387 = get(t233386, NM(2735), SITE(148189)); if (t233387.none()) goto L233384; ({ const Value t233388[] = {H6_92536}; call(t233387, t233386, t233388, uint32_t(1)); }); }); L233384: t233385; });
return k_92546;
}
// function 141705
Value w16434(const Call& c) { (void)c;   const Value lim9_93048 = c.fn->held_()[0];  Value c2_93062 = c[0]; 
return Value(({ Value t235006 = get(c2_93062, NM(1023), SITE(149718)); less(t235006, add(lim9_93048, Value(0.001)), 2); }));
}
// function 142181
Value w16512(const Call& c) { (void)c;   const Value n3_93281 = c.fn->held_()[0];  Value m3_93282 = c[0]; Value kw_93283 = c[1]; Value i_93284 = c[2]; 
Value v_93285 = (truthy(n3_93281) ? Value(({ double t235692 = ((num(kw_93283) * 30000.0) / M_PI); (t235692 / (num(i_93284) * 100.0)); })) : kw_93283);
return ((less(i_93284, Value(3.0), 1) && less(v_93285, element(m3_93282, 1.0), 1)) ? listed({Value((num(i_93284) * 100.0)), v_93285}) : m3_93282);
}
// constructor 143093
Value w16560(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value tour2_93671 = c[0]; 
(void)({ const Value t236912 = tour2_93671; set(self, NM(3394), t236912, SITE(151305)); t236912; });
(void)({ const double t236913 = 0.0; set(self, NM(105), Value(t236913), SITE(151306)); t236913; });
(void)({ const Value t236914 = null; set(self, NM(102), t236914, SITE(151307)); t236914; });
(void)({ const Value t236915 = construct(G.Lamp_1517, nullptr, uint32_t(0)); set(self, NM(225), t236915, SITE(151308)); t236915; });
(void)({ const double t236916 = 0.0; set(self, NM(97), Value(t236916), SITE(151309)); t236916; });
(void)({ const Value t236917 = null; set(self, NM(296), t236917, SITE(151310)); t236917; });
(void)({ const bool t236918 = true; set(self, NM(1143), Value(t236918), SITE(151311)); t236918; });
(void)({ const double t236919 = 1.0; set(self, NM(2705), Value(t236919), SITE(151312)); t236919; });
return self;
}
// stands 143387
Value w16601(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y_93838 = c[0]; Value finish2_93839 = c[1]; Value k_93840 = c[2]; 
(void)({ const Value t237455 = finish2_93839; set(self, NM(1612), t237455, SITE(151825)); t237455; });
if (({ Value t237456 = get(get(self, NM(970), SITE(151826)), NM(1716), SITE(151827)); !equal(t237456, get(G.SITES_3152, NM(426), SITE(151828))); })) {
return ({ const Value t237457 = self; ({ const Value t237458[] = {y_93838, finish2_93839, Value((num(k_93840) * 0.62))}; invoke(t237457, NM(911), SITE(151829), t237458, uint32_t(3)); }); });
}
const Value t237459 = get(self, NM(970), SITE(151830)); needObject(t237459); Value c2_93841 = get(t237459, NM(110), SITE(151831)); Value box10_93842 = get(t237459, NM(212), SITE(151832)); Value right_93843 = get(t237459, NM(272), SITE(151833)); Value L3_93844 = get(t237459, NM(154), SITE(151834)); Value here3_93845 = get(t237459, NM(102), SITE(151835)); Value s2_93846 = get(t237459, NM(64), SITE(151836)); Value line8_93847 = get(t237459, NM(204), SITE(151837)); Value lit6_93848 = get(t237459, NM(190), SITE(151838)); double m3_93849 = (num(k_93840) * 0.62); Value X_93850 = Value(function(w16602, "X", 1, {box10_93842, s2_93846, Value(m3_93849)}, 2)); double W8_93851 = 25.0; double hazy2_93852 = (1.0 - std::exp((((-3.912) * 60.0) / num(get(here3_93845, NM(169), SITE(151839)))))); Value tone3_93853 = Value(function(w16603, "tone3", 1, {L3_93844, lit6_93848, Value(hazy2_93852)}, 2)); double rows3_93854 = 5.0; double step4_93855 = (0.62 * m3_93849); double n0_93856 = (std::floor(({ double t237460 = (num(s2_93846) - (num(get(box10_93842, NM(30), SITE(151840))) / m3_93849)); (t237460 / G.G9_3136); })) - 1.0); double n1_93857 = (std::ceil(({ Value t237461 = add(s2_93846, Value((num(get(box10_93842, NM(30), SITE(151841))) / m3_93849))); (num(t237461) / G.G9_3136); })) + 1.0); Value now4_93858 = get(self, NM(105), SITE(151842)); Value wetish_93859 = ({ const Value t237462[] = {get(here3_93845, NM(83), SITE(151843)), Value(0.05), Value(0.25)}; call(G.ease_28, undefined, t237462, uint32_t(3)); }); Value folk3_93860 = Value(array()); Value heads2_93861 = construct(global(NM(375), SITE(151844)), nullptr, uint32_t(0));
Value late_93863 = null;
{ double n3_93873 = n0_93856;
for (; (n3_93873 <= n1_93857); (n3_93873 = (n3_93873 + 1.0))) {
{
double a2_93874 = (({ double t237464 = n3_93873; (t237464 * G.G9_3136); }) + 4.0);
if (((a2_93874 < (-34.0)) || less(Value(a2_93874), add(finish2_93839, Value(60.0)), 1))) {
continue;
}
Value x_93875 = f16602(Value(a2_93874), box10_93842, s2_93846, m3_93849); double w_93876 = (W8_93851 * m3_93849);
if ((less(x_93875, add(right_93843, Value(20.0)), 1) || ({ Value t237465 = add(x_93875, Value(w_93876)); less(t237465, Value((num(get(box10_93842, NM(0), SITE(151845))) - 20.0)), 0); }))) {
continue;
}
if ((n3_93873 == 1.0)) {
{
(void)(late_93863 = ({ const Value t237466 = self; ({ const Value t237467[] = {Value(1.0), finish2_93839}; invoke(t237466, NM(1759), SITE(151846), t237467, uint32_t(2)); }); }));
continue;
}
}
(void)({ const Value t237468 = f16603(listed({Value(64.0), Value(68.0), Value(72.0)}), Value(0.04), L3_93844, lit6_93848, hazy2_93852); set(c2_93841, NM(49), t237468, SITE(151847)); t237468; });
(void)({ const Value t237469 = c2_93841; invoke(t237469, NM(141), SITE(151848), nullptr, uint32_t(0)); });
(void)({ const Value t237470 = c2_93841; ({ const Value t237471[] = {x_93875, y_93838}; invoke(t237470, NM(148), SITE(151849), t237471, uint32_t(2)); }); });
(void)({ const Value t237472 = c2_93841; ({ const Value t237473[] = {x_93875, Value((num(y_93838) - step4_93855))}; invoke(t237472, NM(147), SITE(151850), t237473, uint32_t(2)); }); });
(void)({ const Value t237474 = c2_93841; ({ const Value t237475[] = {add(x_93875, Value(step4_93855)), Value((num(y_93838) - (rows3_93854 * step4_93855)))}; invoke(t237474, NM(147), SITE(151851), t237475, uint32_t(2)); }); });
(void)({ const Value t237476 = c2_93841; ({ const Value t237477[] = {Value((num(add(x_93875, Value(w_93876))) - step4_93855)), Value((num(y_93838) - (rows3_93854 * step4_93855)))}; invoke(t237476, NM(147), SITE(151852), t237477, uint32_t(2)); }); });
(void)({ const Value t237478 = c2_93841; ({ const Value t237479[] = {add(x_93875, Value(w_93876)), Value((num(y_93838) - step4_93855))}; invoke(t237478, NM(147), SITE(151853), t237479, uint32_t(2)); }); });
(void)({ const Value t237480 = c2_93841; ({ const Value t237481[] = {add(x_93875, Value(w_93876)), y_93838}; invoke(t237480, NM(147), SITE(151854), t237481, uint32_t(2)); }); });
(void)({ const Value t237482 = c2_93841; invoke(t237482, NM(143), SITE(151855), nullptr, uint32_t(0)); });
(void)({ const Value t237483 = f16603(listed({Value(120.0), Value(126.0), Value(130.0)}), undefined, L3_93844, lit6_93848, hazy2_93852); set(c2_93841, NM(140), t237483, SITE(151856)); t237483; });
(void)({ const double t237484 = 0.7; set(c2_93841, NM(144), Value(t237484), SITE(151857)); t237484; });
(void)({ const Value t237485 = c2_93841; invoke(t237485, NM(141), SITE(151858), nullptr, uint32_t(0)); });
{ double r_93877 = 1.0;
for (; (r_93877 <= rows3_93854); (r_93877 = (r_93877 + 1.0))) {
{
(void)({ const Value t237487 = c2_93841; ({ const Value t237488[] = {add(x_93875, Value(((r_93877 * 0.2) * step4_93855))), Value((num(y_93838) - (r_93877 * step4_93855)))}; invoke(t237487, NM(148), SITE(151859), t237488, uint32_t(2)); }); });
(void)({ const Value t237489 = c2_93841; ({ const Value t237490[] = {Value(({ Value t237491 = add(x_93875, Value(w_93876)); (num(t237491) - ((r_93877 * 0.2) * step4_93855)); })), Value((num(y_93838) - (r_93877 * step4_93855)))}; invoke(t237489, NM(147), SITE(151860), t237490, uint32_t(2)); }); });
}
} }
(void)({ const Value t237492 = c2_93841; invoke(t237492, NM(145), SITE(151861), nullptr, uint32_t(0)); });
{ double r_93878 = 0.0;
for (; (r_93878 < rows3_93854); (r_93878 = (r_93878 + 1.0))) {
{ double i_93879 = 0.0;
for (; (i_93879 < 30.0); (i_93879 = (i_93879 + 1.0))) {
{
Value h4_93880 = ({ const Value t237495[] = {Value(n3_93873), Value(r_93878), Value(i_93879)}; call(G.hash_29, undefined, t237495, uint32_t(3)); }); double full_93881 = (1.0 - (0.45 * num(({ const Value t237496[] = {Value((std::fabs((a2_93874 - (num(finish2_93839) * 0.15))) / num(finish2_93839)))}; call(G.clamp_25, undefined, t237496, uint32_t(1)); })))); Value a__93882 = ({ const Value t237497[] = {Value(((num(get(self, NM(2705), SITE(151862))) * full_93881) - num(h4_93880))), Value(0.0), Value(0.06)}; call(G.ease_28, undefined, t237497, uint32_t(3)); });
if (less(a__93882, Value(0.02), 2)) {
continue;
}
Value px3_93883 = ({ Value t237500 = add(x_93875, Value((step4_93855 * (0.5 + (0.2 * r_93878))))); add(t237500, Value(((({ double t237499 = (i_93879 + 0.25); (t237499 + (0.5 * num(({ const Value t237498[] = {Value(n3_93873), Value(r_93878), Value(i_93879), Value(1.0)}; call(G.hash_29, undefined, t237498, uint32_t(4)); })))); }) * (w_93876 - (2.0 * step4_93855))) / 30.0))); }); double py2_93884 = (num(y_93838) - ((r_93878 + 1.0) * step4_93855)); Value die2_93885 = ({ const Value t237501[] = {Value(n3_93873), Value(i_93879), Value(r_93878), Value(2.0)}; call(G.hash_29, undefined, t237501, uint32_t(4)); }); double up6_93886 = (({ double t237505 = (std::fabs(std::sin(({ double t237502 = (num(now4_93858) * (3.0 + (2.0 * num(h4_93880)))); (t237502 + i_93879); }))) * 0.1); (t237505 * num(({ const Value t237503[] = {({ const Value t237504 = get(self, NM(2226), SITE(151863)); truthy(t237504) ? t237504 : Value(0.0); }), Value(0.4), Value(1.0)}; call(G.ease_28, undefined, t237503, uint32_t(3)); }))); }) * m3_93849);
(void)({ const Value t237506 = folk3_93860; ({ const Value t237507[] = {listed({Value(r_93878), px3_93883, Value((py2_93884 - up6_93886)), a__93882, Value(double(i32(({ Value t237509 = ({ const Value t237508[] = {Value(n3_93873), Value(i_93879), Value(r_93878), Value(5.0)}; call(G.hash_29, undefined, t237508, uint32_t(4)); }); (num(t237509) * G.FANS_3116); })) | i32(0.0))), die2_93885})}; invoke(t237506, NM(5), SITE(151864), t237507, uint32_t(1)); }); });
double o_93887 = (num(({ const Value t237510[] = {Value(({ double t237512 = (0.6 * num(wetish_93859)); (t237512 - num(({ const Value t237511[] = {Value(n3_93873), Value(i_93879), Value(r_93878), Value(3.0)}; call(G.hash_29, undefined, t237511, uint32_t(4)); }))); })), Value(0.0), Value(0.08)}; call(G.ease_28, undefined, t237510, uint32_t(3)); })) * num(a__93882));
if ((o_93887 > 0.05)) {
(void)({ Value t237515 = add(TX(2371), f16603(({ Value t237514 = G.BROLLY_4295; element(t237514, double(i32((num(({ const Value t237513[] = {Value(n3_93873), Value(i_93879), Value(r_93878), Value(4.0)}; call(G.hash_29, undefined, t237513, uint32_t(4)); })) * 5.0)) | i32(0.0))); }), Value(0.04), L3_93844, lit6_93848, hazy2_93852)); f16604(t237515, listed({px3_93883, Value((py2_93884 - up6_93886)), Value(o_93887)}), heads2_93861); });
}
}
} }
} }
}
} }
double hw_93864 = Jmax(1.4, (0.42 * m3_93849)); double hh_93865 = (1.5 * m3_93849);
if (truthy(lengthOf(folk3_93860, SITE(151865)))) {
{
Value q__93888 = Value(function(w16605, "q_", 1, {}, 2)); Value g_93889 = ({ const Value t237520 = listed({({ const Value t237516 = L3_93844; ({ const Value t237517[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t237516, NM(237), SITE(151866), t237517, uint32_t(1)); }); }), ({ const Value t237518 = L3_93844; ({ const Value t237519[] = {listed({Value(60.0), Value(60.0), Value(60.0)})}; invoke(t237518, NM(237), SITE(151867), t237519, uint32_t(1)); }); }), get(L3_93844, NM(246), SITE(151868))}); ({ const Value t237521[] = {Value(function(w16606, "", 1, {q__93888}, 2))}; invoke(t237520, NM(41), SITE(151869), t237521, uint32_t(1)); }); }); double hz_93890 = (Jround((num(({ const Value t237522[] = {Value((hazy2_93852 + 0.06))}; call(G.clamp_25, undefined, t237522, uint32_t(1)); })) * 20.0)) / 20.0); double li_93891 = (Jround((num(lit6_93848) * 10.0)) / 10.0); double w_93892 = Jmin(64.0, Jmax(16.0, (std::ceil((((1.1 * m3_93849) * num(({ const Value t237523 = get(global(NM(2126), SITE(151870)), NM(1094), SITE(151871)); truthy(t237523) ? t237523 : Value(1.0); }))) / 8.0)) * 8.0))); Value I2_93893 = ({ Value t237526 = Value(function(w16607, "", 1, {L3_93844, Value(li_93891), Value(hz_93890)}, 2)); f3713(t237526, ({ const Value t237524 = global(NM(2406), SITE(151872)); ({ const Value t237525[] = {listed({Value(w_93892), g_93889, Value(hz_93890), Value(li_93891)})}; invoke(t237524, NM(2407), SITE(151873), t237525, uint32_t(1)); }); }), w_93892, undefined); }); double W1_93894 = (1.1 * m3_93849); double H1_93895 = (2.2 * m3_93849);
(void)({ const Value t237527 = Value(function(w16608, "", 4, {c2_93841, I2_93893, Value(w_93892), now4_93858, Value(W1_93894), Value(H1_93895), self}, 2)); set(self, NM(833), t237527, SITE(151874)); t237527; });
(void)({ const Value t237528 = folk3_93860; ({ const Value t237529[] = {Value(function(w16609, "", 2, {}, 2))}; invoke(t237528, NM(21), SITE(151875), t237529, uint32_t(1)); }); });
for (Walk t237530(folk3_93860); t237530.next();) { const Value t237531 = listOf(t237530.now()); Value px3_93905 = element(t237531, 1.0); Value py2_93906 = element(t237531, 2.0); Value a__93907 = element(t237531, 3.0); Value k__93908 = element(t237531, 4.0); Value die2_93909 = element(t237531, 5.0);
(void)({ const Value t237532 = c2_93841; ({ const Value t237533[] = {I2_93893, Value((num(k__93908) * w_93892)), Value(((f3712(now4_93858, die2_93909, ({ const Value t237534 = get(self, NM(2226), SITE(151876)); truthy(t237534) ? t237534 : Value(0.0); })) * 2.0) * w_93892)), Value(w_93892), Value((2.0 * w_93892)), Value((num(px3_93905) - ((W1_93894 / 2.0) * num(a__93907)))), Value(({ Value t237535 = add(py2_93906, Value((0.55 * m3_93849))); (num(t237535) - (H1_93895 * num(a__93907))); })), Value((W1_93894 * num(a__93907))), Value((H1_93895 * num(a__93907)))}; invoke(t237532, NM(164), SITE(151877), t237533, uint32_t(9)); }); });
}
}
}
for (Walk t237536(heads2_93861); t237536.next();) { const Value t237537 = listOf(t237536.now()); Value col_93910 = element(t237537, 0.0); Value l_93911 = element(t237537, 1.0);
if (equal(element(col_93910, 0.0), TX(2371))) {
{
(void)({ const Value t237540 = ({ const Value t237538 = col_93910; ({ const Value t237539[] = {Value(1.0)}; invoke(t237538, NM(197), SITE(151878), t237539, uint32_t(1)); }); }); set(c2_93841, NM(49), t237540, SITE(151879)); t237540; });
(void)({ const Value t237541 = c2_93841; invoke(t237541, NM(141), SITE(151880), nullptr, uint32_t(0)); });
for (Walk t237542(l_93911); t237542.next();) { const Value t237543 = listOf(t237542.now()); Value px3_93912 = element(t237543, 0.0); Value py2_93913 = element(t237543, 1.0); Value o_93914 = element(t237543, 2.0);
{
double q2_93915 = ((hw_93864 * 0.95) * num(o_93914));
(void)({ const Value t237544 = c2_93841; ({ const Value t237545[] = {Value((num(px3_93912) - q2_93915)), Value((num(py2_93913) - (hh_93865 * 1.05)))}; invoke(t237544, NM(148), SITE(151881), t237545, uint32_t(2)); }); });
(void)({ const Value t237546 = c2_93841; ({ const Value t237547[] = {px3_93912, Value((num(py2_93913) - (hh_93865 * 1.9))), add(px3_93912, Value(q2_93915)), Value((num(py2_93913) - (hh_93865 * 1.05)))}; invoke(t237546, NM(329), SITE(151882), t237547, uint32_t(4)); }); });
}
}
(void)({ const Value t237548 = c2_93841; invoke(t237548, NM(143), SITE(151883), nullptr, uint32_t(0)); });
}
}
}
if (truthy(late_93863)) {
{
Value men_93916 = (truthy(get(self, NM(891), SITE(151886))) ? Value(array()) : ({ const Value t237549 = get(late_93863, NM(107), SITE(151884)); invoke(t237549, NM(197), SITE(151885), nullptr, uint32_t(0)); }));
for (Walk t237550(get(late_93863, NM(168), SITE(151887))); t237550.next();) { Value f3_93921 = t237550.now();
{
if (truthy(({ const Value t237552 = get(self, NM(891), SITE(151888)); !truthy(t237552) ? t237552 : Value(({ Value t237551 = element(element(get(f3_93921, NM(584), SITE(151889)), 0.0), 0.0); less(t237551, Value(G.STALL_3155), 1); })); }))) {
continue;
}
while (truthy(({ const Value t237554 = lengthOf(men_93916, SITE(151890)); !truthy(t237554) ? t237554 : Value(({ Value t237553 = element(element(men_93916, 0.0), 1.0); less(t237553, get(f3_93921, NM(768), SITE(151891)), 1); })); }))) {
{
const Value t237556 = listOf(({ const Value t237555 = men_93916; invoke(t237555, NM(208), SITE(151892), nullptr, uint32_t(0)); })); Value mx_93922 = element(t237556, 0.0); Value my_93923 = element(t237556, 2.0); Value who4_93924 = element(t237556, 3.0); Value die2_93925 = element(t237556, 4.0);
(void)({ Value t237558; t237558 = ({ const Value t237559 = self; const Value t237560 = get(t237559, NM(833), SITE(151893)); if (t237560.none()) goto L237557; ({ const Value t237561[] = {f16602(mx_93922, box10_93842, s2_93846, m3_93849), Value((num(y_93838) - (num(my_93923) * m3_93849))), who4_93924, die2_93925}; call(t237560, t237559, t237561, uint32_t(4)); }); }); L237557: t237558; });
}
}
(void)({ const Value t237562 = (equal(get(f3_93921, NM(117), SITE(151896)), Value(2.0)) ? f16611(get(f3_93921, NM(110), SITE(151894)), L3_93844, lit6_93848, hazy2_93852) : f16610(get(f3_93921, NM(110), SITE(151895)), tone3_93853, L3_93844, lit6_93848, hazy2_93852)); set(c2_93841, NM(49), t237562, SITE(151897)); t237562; });
(void)({ const Value t237563 = c2_93841; invoke(t237563, NM(141), SITE(151898), nullptr, uint32_t(0)); });
if (truthy(get(f3_93921, NM(94), SITE(151899)))) {
{
double r_93926 = (({ Value t237564 = element(element(get(f3_93921, NM(584), SITE(151900)), 1.0), 0.0); (num(t237564) - num(element(element(get(f3_93921, NM(584), SITE(151901)), 0.0), 0.0))); }) / 2.0);
(void)({ const Value t237565 = c2_93841; ({ const Value t237566[] = {f16602(add(element(element(get(f3_93921, NM(584), SITE(151902)), 0.0), 0.0), Value(r_93926)), box10_93842, s2_93846, m3_93849), Value((num(y_93838) - (num(add(element(element(get(f3_93921, NM(584), SITE(151903)), 0.0), 1.0), Value(r_93926))) * m3_93849))), Value(Jmax(0.3, (r_93926 * m3_93849))), Value(0.0), Value(G.TAU66_4289)}; invoke(t237565, NM(158), SITE(151904), t237566, uint32_t(5)); }); });
}
} else {
(void)({ const Value t237567 = get(f3_93921, NM(584), SITE(151905)); ({ const Value t237568[] = {Value(function(w16612, "", 2, {c2_93841, X_93850, y_93838, Value(m3_93849), box10_93842, s2_93846}, 2))}; invoke(t237567, NM(12), SITE(151906), t237568, uint32_t(1)); }); });
}
(void)({ const Value t237569 = c2_93841; invoke(t237569, NM(143), SITE(151907), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t237570 = f16603(listed({Value(26.0), Value(28.0), Value(30.0)}), undefined, L3_93844, lit6_93848, hazy2_93852); set(c2_93841, NM(49), t237570, SITE(151908)); t237570; });
for (Walk t237571(({ const Value t237572[] = {get(get(self, NM(3394), SITE(151909)), NM(82), SITE(151910))}; call(G.hands_3158, undefined, t237572, uint32_t(1)); })); t237571.next();) { Value q2_93930 = t237571.now();
{
(void)({ const Value t237573 = c2_93841; invoke(t237573, NM(141), SITE(151911), nullptr, uint32_t(0)); });
(void)({ const Value t237574 = q2_93930; ({ const Value t237575[] = {Value(function(w16613, "", 2, {X_93850, y_93838, Value(m3_93849), c2_93841, box10_93842, s2_93846}, 2))}; invoke(t237574, NM(12), SITE(151912), t237575, uint32_t(1)); }); });
(void)({ const Value t237576 = c2_93841; invoke(t237576, NM(143), SITE(151913), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t237578 = ({ const Value t237577[] = {line8_93847, Value((0.75 * (1.0 - hazy2_93852)))}; call(G.css_1468, undefined, t237577, uint32_t(2)); }); set(c2_93841, NM(140), t237578, SITE(151914)); t237578; });
(void)({ const double t237579 = 1.0; set(c2_93841, NM(144), Value(t237579), SITE(151915)); t237579; });
double T4_93866 = Jmin((7.5 * m3_93849), ((num(y_93838) - num(get(box10_93842, NM(33), SITE(151916)))) * 0.82));
(void)({ const Value t237580 = Value(array()); set(self, NM(3648), t237580, SITE(151917)); t237580; });
(void)({ const Value t237581 = c2_93841; invoke(t237581, NM(141), SITE(151918), nullptr, uint32_t(0)); });
{ double n3_93936 = n0_93856;
for (; (n3_93936 <= n1_93857); (n3_93936 = (n3_93936 + 1.0))) {
{
Value x_93937 = f16602(Value((({ double t237583 = n3_93936; (t237583 * G.G9_3136); }) + 1.5)), box10_93842, s2_93846, m3_93849);
if (((((({ double t237584 = n3_93936; (t237584 * G.G9_3136); }) < (-34.0)) || ({ double t237586 = ({ double t237585 = n3_93936; (t237585 * G.G9_3136); }); less(Value(t237586), add(finish2_93839, Value(170.0)), 1); })) || less(x_93937, Value((num(get(box10_93842, NM(0), SITE(151919))) - 40.0)), 0)) || less(x_93937, add(right_93843, Value(40.0)), 1))) {
continue;
}
(void)({ const Value t237587 = c2_93841; ({ const Value t237588[] = {x_93937, y_93838}; invoke(t237587, NM(148), SITE(151920), t237588, uint32_t(2)); }); });
(void)({ const Value t237589 = c2_93841; ({ const Value t237590[] = {x_93937, Value((num(y_93838) - T4_93866))}; invoke(t237589, NM(147), SITE(151921), t237590, uint32_t(2)); }); });
(void)({ const Value t237591 = c2_93841; ({ const Value t237592[] = {Value((num(x_93937) - 4.0)), Value((num(y_93838) - T4_93866))}; invoke(t237591, NM(148), SITE(151922), t237592, uint32_t(2)); }); });
(void)({ const Value t237593 = c2_93841; ({ const Value t237594[] = {add(x_93937, Value(4.0)), Value((num(y_93838) - T4_93866))}; invoke(t237593, NM(147), SITE(151923), t237594, uint32_t(2)); }); });
(void)({ const Value t237595 = get(self, NM(3648), SITE(151924)); ({ const Value t237596[] = {listed({x_93937, Value((num(y_93838) - T4_93866))})}; invoke(t237595, NM(5), SITE(151925), t237596, uint32_t(1)); }); });
}
} }
(void)({ const Value t237597 = c2_93841; invoke(t237597, NM(145), SITE(151926), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(891), SITE(151927)))) {
(void)({ Value t237598 = made(SHAPE(2320), {X_93850, Value(m3_93849), y_93838, Value((num(y_93838) - num(get(get(self, NM(970), SITE(151928)), NM(587), SITE(151929))))), tone3_93853, get(box10_93842, NM(0), SITE(151930)), right_93843}); f4002(c2_93841, t237598, finish2_93839, get(self, NM(891), SITE(151931))); });
}
(void)({ const Value t237599 = f16603(listed({Value(104.0), Value(108.0), Value(112.0)}), undefined, L3_93844, lit6_93848, hazy2_93852); set(c2_93841, NM(49), t237599, SITE(151932)); t237599; });
(void)({ const Value t237600 = c2_93841; ({ const Value t237601[] = {get(box10_93842, NM(0), SITE(151933)), Value((num(y_93838) - (0.5 * m3_93849))), get(box10_93842, NM(30), SITE(151934)), Value((0.5 * m3_93849))}; invoke(t237600, NM(243), SITE(151935), t237601, uint32_t(4)); }); });
(void)({ const Value t237603 = ({ const Value t237602[] = {get(get(self, NM(970), SITE(151936)), NM(174), SITE(151937)), Value(0.3)}; call(G.css_1468, undefined, t237602, uint32_t(2)); }); set(c2_93841, NM(49), t237603, SITE(151938)); t237603; });
(void)({ const Value t237604 = c2_93841; ({ const Value t237605[] = {get(box10_93842, NM(0), SITE(151939)), Value((num(y_93838) - (0.5 * m3_93849))), get(box10_93842, NM(30), SITE(151940)), Value(1.0)}; invoke(t237604, NM(243), SITE(151941), t237605, uint32_t(4)); }); });
if ((std::fabs((num(finish2_93839) - 400.0)) < 0.5)) {
{
Value x_93938 = f16602(add(finish2_93839, Value(2.336)), box10_93842, s2_93846, m3_93849);
if ((less(x_93938, Value((num(get(box10_93842, NM(0), SITE(151942))) - 20.0)), 1) && less(x_93938, add(right_93843, Value(20.0)), 0))) {
{
(void)({ const Value t237606 = f16603(listed({Value(146.0), Value(150.0), Value(150.0)}), undefined, L3_93844, lit6_93848, hazy2_93852); set(c2_93841, NM(49), t237606, SITE(151943)); t237606; });
for (Walk t237607(listed({Value((-0.22)), Value(0.22)})); t237607.next();) { Value e_93939 = t237607.now();
for (Walk t237608(listed({Value(0.16), Value(0.36)})); t237608.next();) { Value v_93940 = t237608.now();
{
(void)({ const Value t237609 = c2_93841; invoke(t237609, NM(141), SITE(151944), nullptr, uint32_t(0)); });
(void)({ const Value t237610 = c2_93841; ({ const Value t237611[] = {add(x_93938, Value((num(e_93939) * m3_93849))), Value((num(y_93838) - (num(v_93940) * m3_93849))), Value(Jmax(1.0, (0.06 * m3_93849))), Value(0.0), Value(G.TAU66_4289)}; invoke(t237610, NM(158), SITE(151945), t237611, uint32_t(5)); }); });
(void)({ const Value t237612 = c2_93841; invoke(t237612, NM(143), SITE(151946), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t237613 = f16603(listed({Value(92.0), Value(104.0), Value(72.0)}), undefined, L3_93844, lit6_93848, hazy2_93852); set(c2_93841, NM(140), t237613, SITE(151947)); t237613; });
(void)({ const double t237614 = Jmax(1.0, (0.05 * m3_93849)); set(c2_93841, NM(144), Value(t237614), SITE(151948)); t237614; });
for (Walk t237615(listed({listed({Value((-0.1)), Value(0.55)}), listed({Value(0.05), Value(0.75)}), listed({Value(0.18), Value(0.45)})})); t237615.next();) { const Value t237616 = listOf(t237615.now()); Value a2_93941 = element(t237616, 0.0); Value v_93942 = element(t237616, 1.0);
{
(void)({ const Value t237617 = c2_93841; invoke(t237617, NM(141), SITE(151949), nullptr, uint32_t(0)); });
(void)({ const Value t237618 = c2_93841; ({ const Value t237619[] = {add(x_93938, Value((0.75 * m3_93849))), y_93838}; invoke(t237618, NM(148), SITE(151950), t237619, uint32_t(2)); }); });
(void)({ const Value t237620 = c2_93841; ({ const Value t237621[] = {add(x_93938, Value((num(add(Value(0.75), a2_93941)) * m3_93849))), Value((num(y_93838) - (num(v_93942) * m3_93849)))}; invoke(t237620, NM(147), SITE(151951), t237621, uint32_t(2)); }); });
(void)({ const Value t237622 = c2_93841; invoke(t237622, NM(145), SITE(151952), nullptr, uint32_t(0)); });
(void)({ const Value t237623 = f16603(listed({Value(128.0), Value(88.0), Value(124.0)}), undefined, L3_93844, lit6_93848, hazy2_93852); set(c2_93841, NM(49), t237623, SITE(151953)); t237623; });
(void)({ const Value t237624 = c2_93841; invoke(t237624, NM(141), SITE(151954), nullptr, uint32_t(0)); });
(void)({ const Value t237625 = c2_93841; ({ const Value t237626[] = {add(x_93938, Value((num(add(Value(0.75), a2_93941)) * m3_93849))), Value((num(y_93838) - (num(v_93942) * m3_93849))), Value(Jmax(1.2, (0.07 * m3_93849))), Value(0.0), Value(G.TAU66_4289)}; invoke(t237625, NM(158), SITE(151955), t237626, uint32_t(5)); }); });
(void)({ const Value t237627 = c2_93841; invoke(t237627, NM(143), SITE(151956), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return undefined;
}
// function 144616
Value w16726(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  Box* go4_94542 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* at14_94539 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value el2_94538 = c.fn->held_()[2];  Value e_94545 = c[0]; 
if (!truthy(get(self, NM(2706), SITE(153461)))) {
{
(void)(go4_94542->v = made(SHAPE(2339), {get(e_94545, NM(2312), SITE(153462)), get(e_94545, NM(2484), SITE(153463)), get(e_94545, NM(2310), SITE(153464))}));
return undefined;
}
}
if (truthy(at14_94539->v)) {
return undefined;
}
(void)(at14_94539->v = made(SHAPE(2340), {get(e_94545, NM(2312), SITE(153465)), get(e_94545, NM(2484), SITE(153466)), get(self, NM(3663), SITE(153467)), ({ const Value t239190 = global(NM(1010), SITE(153468)); invoke(t239190, NM(921), SITE(153469), nullptr, uint32_t(0)); })}));
{ try {
(void)({ const Value t239192 = el2_94538; ({ const Value t239193[] = {get(e_94545, NM(2312), SITE(153470))}; invoke(t239192, NM(2313), SITE(153471), t239193, uint32_t(1)); }); });
}
 catch (Thrown& t239191) { (void)t239191; 
} }
return undefined;
}
// function 144678
Value w16736(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value m3_94553 = c[0]; 
(void)({ const Value t239236 = null; set(self, NM(2596), t239236, SITE(153523)); t239236; });
if (!truthy(({ const Value t239237 = m3_94553; invoke(t239237, NM(3396), SITE(153524), nullptr, uint32_t(0)); }))) {
(void)({ const Value t239238 = G.CANNOT_20; set(self, NM(3395), t239238, SITE(153525)); t239238; });
} else {
if (truthy(get(self, NM(1674), SITE(153526)))) {
(void)({ const Value t239240 = ({ const Value t239239[] = {self}; construct(get(m3_94553, NM(3398), SITE(153527)), t239239, uint32_t(1)); }); set(self, NM(1454), t239240, SITE(153528)); t239240; });
}
}
return undefined;
}
// settle 144725
Value w16745(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_94564 = c[0]; Value dt_94565 = c[1]; 
(void)({ const bool t239275 = ((!!truthy(({ Value t239273; t239273 = ({ const Value t239274 = get(self, NM(864), SITE(153574)); if (t239274.none()) goto L239272; get(t239274, NM(410), SITE(153575)); }); L239272: t239273; })) && (std::fabs(num(v_94564)) < 0.3)) && less(get(get(self, NM(864), SITE(153576)), NM(835), SITE(153577)), Value(9.0), 1)); set(self, NM(2706), Value(t239275), SITE(153578)); t239275; });
if (!truthy(get(self, NM(2706), SITE(153579)))) {
{
(void)({ const double t239276 = 0.0; set(self, NM(3663), Value(t239276), SITE(153580)); t239276; });
(void)({ const double t239277 = 0.0; set(self, NM(1079), Value(t239277), SITE(153581)); t239277; });
}
}
{
Value o_94567 = get(self, NM(906), SITE(153582)); Value a2_94568 = ({ Value t239279; t239279 = ({ const Value t239280 = o_94567; if (t239280.none()) goto L239278; get(t239280, NM(75), SITE(153583)); }); L239278: t239279; }); Value V3_94569 = ({ Value t239282; t239282 = ({ const Value t239283 = get(self, NM(854), SITE(153584)); if (t239283.none()) goto L239281; get(t239283, NM(296), SITE(153585)); }); L239281: t239282; });
if (truthy(({ const Value t239287 = ({ const Value t239284 = a2_94568; !truthy(t239284) ? t239284 : V3_94569; }); !truthy(t239287) ? t239287 : ({ const bool t239286 = ({ Value t239285 = get(a2_94568, NM(93), SITE(153586)); !equal(t239285, ({ 0.0; undefined; })); }); t239286 ? Value(t239286) : get(a2_94568, NM(933), SITE(153587)); }); }))) {
{
Value lo_94570 = add(element(V3_94569, 0.0), Value(4.5)); double hi_94571 = (num(element(V3_94569, 1.0)) - 4.5); double d_94572 = (less(get(a2_94568, NM(0), SITE(153591)), lo_94570, 0) ? (num(get(a2_94568, NM(0), SITE(153588))) - num(lo_94570)) : (less(get(a2_94568, NM(0), SITE(153590)), Value(hi_94571), 1) ? (num(get(a2_94568, NM(0), SITE(153589))) - hi_94571) : 0.0));
(void)({ const Value t239291 = ({ const Value t239288[] = {({ Value t239290 = get(self, NM(3663), SITE(153592)); add(t239290, Value(((num(({ const Value t239289[] = {Value(d_94572), Value((-3.0)), Value(3.0)}; call(G.clamp26_4337, undefined, t239289, uint32_t(3)); })) * num(dt_94565)) * 1.4))); }), Value((-34.0)), Value(34.0)}; call(G.clamp26_4337, undefined, t239288, uint32_t(3)); }); set(self, NM(3663), t239291, SITE(153593)); t239291; });
(void)({ const bool t239292 = true; set(self, NM(3666), Value(t239292), SITE(153594)); t239292; });
}
} else {
if (truthy(({ const bool t239293 = !truthy(o_94567); !t239293 ? Value(t239293) : get(self, NM(3666), SITE(153595)); }))) {
{
(void)({ const bool t239294 = false; set(self, NM(3666), Value(t239294), SITE(153596)); t239294; });
(void)({ const double t239295 = 0.0; set(self, NM(3663), Value(t239295), SITE(153597)); t239295; });
}
}
}
}

(void)({ const Value t239297 = (truthy(get(self, NM(2706), SITE(153599))) ? add(({ const Value t239296 = get(self, NM(502), SITE(153598)); truthy(t239296) ? t239296 : Value(0.0); }), dt_94565) : Value(0.0)); set(self, NM(502), t239297, SITE(153600)); t239297; });
(void)({ const Value t239305 = ({ Value t239303 = get(self, NM(814), SITE(153601)); double t239304 = (less(get(self, NM(502), SITE(153606)), Value(0.8), 1) ? (truthy(({ const Value t239302 = ({ const Value t239301 = ({ Value t239299; t239299 = ({ const Value t239300 = get(self, NM(854), SITE(153602)); if (t239300.none()) goto L239298; get(t239300, NM(271), SITE(153603)); }); L239298: t239299; }); !truthy(t239301) ? t239301 : Value(!truthy(get(self, NM(1079), SITE(153604)))); }); !truthy(t239302) ? t239302 : Value((std::fabs(num(get(self, NM(70), SITE(153605)))) < 4.0)); })) ? 0.12 : 1.0) : 0.0); f16746(t239303, Value(t239304), (truthy(get(self, NM(2706), SITE(153607))) ? 1.3 : 0.9), dt_94565); }); set(self, NM(814), t239305, SITE(153608)); t239305; });
(void)({ const Value t239308 = ({ Value t239306 = get(self, NM(70), SITE(153609)); Value t239307 = get(self, NM(3663), SITE(153610)); f16746(t239306, t239307, (truthy(get(self, NM(2706), SITE(153611))) ? 0.12 : 0.6), dt_94565); }); set(self, NM(70), t239308, SITE(153612)); t239308; });
return undefined;
}
// function 145865
Value w16867(const Call& c) { (void)c;      
return undefined;
}
// none 146638
Value w16927(const Call& c) { (void)c;      
return TX(14323);
}
// tease 146918
Value w17017(const Call& c) { (void)c;      
return TX(14656);
}
// log 147137
Value w17068(const Call& c) { (void)c;     Value x_95242 = c[0]; Value k_95243 = c[1]; 
return (equal(k_95243, TX(2125)) ? TX(14889) : TX(14890));
}
// function 147813
Value w17186(const Call& c) { (void)c;     Value o_95396 = c[0]; const Value t241187 = listOf(c[1]); Value k_95397 = element(t241187, 0.0); Value v_95398 = element(t241187, 1.0); 
return ({ ({ const Value t241189 = add(({ const Value t241188 = element(o_95396, k_95397); truthy(t241188) ? t241188 : Value(0.0); }), v_95398); put(o_95396, k_95397, t241189); t241189; }); (o_95396); });
}
// fit 148434
Value w17290(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95595 = c[0]; Value c2_95596 = c[1]; 
return ({ const Value t241568 = ({ const Value t241567 = ({ const Value t241566[] = {s2_95595, c2_95596}; call(G.ready6_4500, undefined, t241566, uint32_t(2)); }); !truthy(t241567) ? t241567 : Value(!truthy(get(c2_95596, NM(1878), SITE(156010)))); }); !truthy(t241568) ? t241568 : Value(!truthy(get(c2_95596, NM(2037), SITE(156011)))); });
}
// check 148799
Value w17407(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95750 = c[0]; Value id_95751 = c[1]; Value who4_95752 = c[2]; 
(void)({ const Value t242044[] = {s2_95750}; call(G.free2_4568, undefined, t242044, uint32_t(1)); });
Value c2_95753 = ({ const Value t242045[] = {s2_95750, id_95751}; call(G.own7_4503, undefined, t242045, uint32_t(2)); }); double p_95754 = (equal(who4_95752, TX(2785)) ? 50.0 : 140.0);
(void)({ const Value t242046[] = {({ const Value t242050 = ({ const Value t242047 = c2_95753; !truthy(t242047) ? t242047 : Value(!truthy(get(c2_95753, NM(1864), SITE(156376)))); }); !truthy(t242050) ? t242050 : Value(({ Value t242049 = get(c2_95753, NM(906), SITE(156377)); less(t242049, ({ const Value t242048[] = {s2_95750}; call(G.stamp2_4502, undefined, t242048, uint32_t(1)); }), 2); })); }), TX(2710)}; call(G.need2_4567, undefined, t242046, uint32_t(2)); });
(void)({ const Value t242051[] = {s2_95750, Value(p_95754)}; call(G.cash_4570, undefined, t242051, uint32_t(2)); });
(void)f4791(s2_95750, Value((-p_95754)), TX(2834));
(void)({ const Value t242052[] = {c2_95753, Value(0.03)}; call(G.learn_4521, undefined, t242052, uint32_t(2)); });
Value found2_95755 = Value(array());
for (Walk t242053(get(c2_95753, NM(1861), SITE(156378))); t242053.next();) { Value x_95756 = t242053.now();
if ((!truthy(get(x_95756, NM(1824), SITE(156379))) && !truthy(({ const Value t242054[] = {s2_95750, get(element(G.HANDS_4436, who4_95752), NM(2661), SITE(156380))}; call(G.hit_4408, undefined, t242054, uint32_t(2)); })))) {
{
(void)({ const bool t242056 = ({ const bool t242055 = true; set(x_95756, NM(1844), Value(t242055), SITE(156381)); t242055; }); set(x_95756, NM(1824), Value(t242056), SITE(156382)); t242056; });
(void)({ const Value t242057 = found2_95755; ({ const Value t242058[] = {get(({ Value t242059 = G.FAULTS_4428; element(t242059, get(x_95756, NM(166), SITE(156383))); }), NM(18), SITE(156384))}; invoke(t242057, NM(5), SITE(156385), t242058, uint32_t(1)); }); });
}
}
}
(void)({ const Value t242061 = ({ const Value t242060[] = {s2_95750}; call(G.stamp2_4502, undefined, t242060, uint32_t(1)); }); set(c2_95753, NM(1873), t242061, SITE(156386)); t242061; });
(void)({ const Value t242062[] = {s2_95750, (truthy(lengthOf(found2_95755, SITE(156393))) ? glue({get(element(G.HANDS_4436, who4_95752), NM(18), SITE(156387)), TX(3291), ({ const Value t242063[] = {get(c2_95753, NM(92), SITE(156388))}; call(G.the_4422, undefined, t242063, uint32_t(1)); }), TX(2664), ({ const Value t242066 = ({ const Value t242064 = found2_95755; ({ const Value t242065[] = {TX(15220)}; invoke(t242064, NM(42), SITE(156389), t242065, uint32_t(1)); }); }); invoke(t242066, NM(1930), SITE(156390), nullptr, uint32_t(0)); }), TX(2700)}) : glue({get(element(G.HANDS_4436, who4_95752), NM(18), SITE(156391)), TX(15221), ({ const Value t242067[] = {get(c2_95753, NM(92), SITE(156392))}; call(G.the_4422, undefined, t242067, uint32_t(1)); }), TX(2661), (equal(who4_95752, TX(2785)) ? TX(15222) : TX(15223))}))}; call(G.note_4468, undefined, t242062, uint32_t(2)); });
return undefined;
}
// mixture 148916
Value w17417(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95801 = c[0]; Value id_95802 = c[1]; Value k_95803 = c[2]; Value who4_95804 = c[3]; 
(void)({ const Value t242228[] = {s2_95801}; call(G.free2_4568, undefined, t242228, uint32_t(1)); });
Value c2_95805 = ({ const Value t242229[] = {s2_95801, id_95802}; call(G.own7_4503, undefined, t242229, uint32_t(2)); }); Value q2_95806 = ({ const Value t242230[] = {s2_95801, c2_95805, who4_95804}; call(G.mixJob_4575, undefined, t242230, uint32_t(3)); });
(void)({ const Value t242231[] = {Value(!truthy(({ Value t242233; t242233 = ({ const Value t242234 = c2_95805; if (t242234.none()) goto L242232; get(t242234, NM(1878), SITE(156494)); }); L242232: t242233; }))), TX(15250)}; call(G.need2_4567, undefined, t242231, uint32_t(2)); });
(void)({ const Value t242235[] = {({ const Value t242246 = ({ const Value t242240 = ({ const Value t242237 = c2_95805; !truthy(t242237) ? t242237 : ({ const Value t242236[] = {s2_95801, c2_95805}; call(G.ready6_4500, undefined, t242236, uint32_t(2)); }); }); !truthy(t242240) ? t242240 : ({ const Value t242238 = listed({TX(14350), TX(13775)}); ({ const Value t242239[] = {k_95803}; invoke(t242238, NM(249), SITE(156495), t242239, uint32_t(1)); }); }); }); !truthy(t242246) ? t242246 : Value(!truthy(({ const Value t242245 = ({ const bool t242244 = equal(({ Value t242242; t242242 = ({ const Value t242243 = get(c2_95805, NM(562), SITE(156496)); if (t242243.none()) goto L242241; get(t242243, NM(117), SITE(156497)); }); L242241: t242242; }), k_95803); !t242244 ? Value(t242244) : get(get(c2_95805, NM(562), SITE(156498)), NM(1197), SITE(156499)); }); !truthy(t242245) ? t242245 : get(get(c2_95805, NM(562), SITE(156500)), NM(2295), SITE(156501)); }))); }), TX(15251)}; call(G.need2_4567, undefined, t242235, uint32_t(2)); });
(void)({ const Value t242247[] = {s2_95801, get(q2_95806, NM(505), SITE(156502))}; call(G.cash_4570, undefined, t242247, uint32_t(2)); });
if (equal(who4_95804, TX(2781))) {
{
(void)({ const Value t242248[] = {s2_95801}; call(G.evening_4569, undefined, t242248, uint32_t(1)); });
(void)({ const Value t242251 = ({ const Value t242249[] = {({ Value t242250 = get(s2_95801, NM(1922), SITE(156503)); add(t242250, Value(((100.0 - num(get(s2_95801, NM(1922), SITE(156504)))) * 0.02))); }), Value(0.0), Value(95.0)}; call(G.clamp29_4397, undefined, t242249, uint32_t(3)); }); set(s2_95801, NM(1922), t242251, SITE(156505)); t242251; });
}
}
if (truthy(get(q2_95806, NM(505), SITE(156506)))) {
(void)f4791(s2_95801, Value((-num(get(q2_95806, NM(505), SITE(156507))))), TX(2834));
}
(void)({ const Value t242253 = made(SHAPE(2389), {k_95803, Value(!truthy(({ const Value t242252[] = {s2_95801, get(q2_95806, NM(898), SITE(156508))}; call(G.hit_4408, undefined, t242252, uint32_t(2)); }))), Value((equal(who4_95804, TX(2787)) || !!truthy(get(c2_95805, NM(1872), SITE(156509)))))}); set(c2_95805, NM(562), t242253, SITE(156510)); t242253; });
return undefined;
}
// go 150434
Value w17525(const Call& c) { (void)c;     Value label2_96045 = c[0]; Value to_96046 = c[1]; Value t243055 = c[2]; if (t243055.undef()) t243055 = Value(object()); Value x_96047 = t243055; 
return ({ Obj* t243056 = object(4); t243056->put(NM(1903), label2_96045); t243056->put(NM(484), to_96046); t243056->put(NM(456), TX(26)); copyInto(t243056, x_96047); Value{t243056}; });
}
// function 150491
Value w17554(const Call& c) { (void)c;   const Value c2_96110 = c.fn->held_()[0];  Value x_96111 = c[0]; 
return Value(({ Value t243330 = get(x_96111, NM(1), SITE(157575)); equal(t243330, get(c2_96110, NM(1), SITE(157576))); }));
}
// function 150514
Value w17557(const Call& c) { Globals& G = *now_; (void)c;   const Value l_96116 = c.fn->held_()[0];  Value q2_96127 = c[0]; 
return Value(Jpow((num(q2_96127) - ({ Value t243486 = ({ const Value t243485[] = {l_96116}; call(G.sum3_4400, undefined, t243485, uint32_t(1)); }); (num(t243486) / num(lengthOf(l_96116, SITE(157722)))); })), 2.0));
}
// function 150527
Value w17563(const Call& c) { (void)c;   const Value id_96135 = c.fn->held_()[0];  Value c3_96145 = c[0]; 
return Value(({ Value t243585 = get(c3_96145, NM(1), SITE(157797)); equal(t243585, Value(num(id_96135))); }));
}
// function 150534
Value w17568(const Call& c) { (void)c;     Value x_96153 = c[0]; 
return ({ const bool t243591 = !truthy(get(x_96153, NM(1824), SITE(157802))); !t243591 ? Value(t243591) : ({ const Value t243590 = get(x_96153, NM(1844), SITE(157803)); truthy(t243590) ? t243590 : get(x_96153, NM(2024), SITE(157804)); }); });
}
// ctx 150665
Value w17670(const Call& c) { Globals& G = *now_; (void)c;     Value s2_96325 = c[0]; 
return ({ const Value t244310 = G.TALE_4633; ({ const Value t244311[] = {s2_96325}; invoke(t244310, NM(1942), SITE(158530), t244311, uint32_t(1)); }); });
}
// coated 151731
Value w17801(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_96613 = c[0]; Value V3_96614 = c[1]; Value s2_96615 = c[2]; 
Value q2_96616 = get(s2_96615, NM(2187), SITE(159594)); Value to_96617 = get(self, NM(1003), SITE(159595)); Value rest5_96618 = ({ Obj* t245133 = object(2); copyInto(t245133, s2_96615); t245133->put(NM(2187), null); Value{t245133}; }); Value M7_96619 = ({ const Value t245138 = get(q2_96616, NM(819), SITE(159596)); !truthy(t245138) ? t245138 : ({ Value t245135; t245135 = ({ const Value t245136 = x_96613; const Value t245137 = get(t245136, NM(1311), SITE(159597)); if (t245137.none()) goto L245134; call(t245137, t245136, nullptr, uint32_t(0)); }); L245134: t245135; }); }); Value k_96620 = get(V3_96614, NM(117), SITE(159598)); Value X_96621 = ({ const Value t245139 = V3_96614; ({ const Value t245140[] = {get(get(self, NM(1128), SITE(159599)), NM(304), SITE(159600))}; invoke(t245139, NM(90), SITE(159601), t245140, uint32_t(1)); }); });
if (truthy(get(q2_96616, NM(819), SITE(159602)))) {
{
(void)({ const Value t245141 = get(q2_96616, NM(80), SITE(159603)); set(self, NM(1003), t245141, SITE(159604)); t245141; });
(void)({ const Value t245142 = self; ({ const Value t245143[] = {x_96613, V3_96614, rest5_96618}; invoke(t245142, NM(279), SITE(159605), t245143, uint32_t(3)); }); });
(void)({ const Value t245144 = to_96617; set(self, NM(1003), t245144, SITE(159606)); t245144; });
}
} else {
(void)({ const Value t245145 = self; ({ const Value t245146[] = {x_96613, V3_96614, rest5_96618}; invoke(t245145, NM(279), SITE(159607), t245146, uint32_t(3)); }); });
}
if (truthy(({ const Value t245147 = M7_96619; !truthy(t245147) ? t245147 : lengthOf(get(q2_96616, NM(819), SITE(159608)), SITE(159609)); }))) {
{
Value W8_96622 = get(get(x_96613, NM(1477), SITE(159610)), NM(51), SITE(159611)); Value H6_96623 = get(get(x_96613, NM(1477), SITE(159612)), NM(344), SITE(159613)); Value page4_96624 = Value(function(w17802, "page4", 1, {W8_96622, H6_96623, M7_96619, self}, 2)); Value a2_96625 = ({ const Value t245148[] = {Value(0.0)}; call(page4_96624, undefined, t245148, uint32_t(1)); }); Value b_96626 = ({ const Value t245149[] = {Value(1.0)}; call(page4_96624, undefined, t245149, uint32_t(1)); });
(void)({ const Value t245150 = self; ({ const Value t245151[] = {a2_96625, V3_96614, rest5_96618}; invoke(t245150, NM(279), SITE(159614), t245151, uint32_t(3)); }); });
(void)({ const Value t245152 = TX(2405); set(b_96626, NM(49), t245152, SITE(159615)); t245152; });
(void)({ const double t245153 = 0.34; set(b_96626, NM(163), Value(t245153), SITE(159616)); t245153; });
for (Walk t245154(get(q2_96616, NM(819), SITE(159617))); t245154.next();) { const Value t245155 = listOf(t245154.now()); Value x02_96629 = element(t245155, 0.0); Value x12_96630 = element(t245155, 1.0); Value y02_96631 = element(t245155, 2.0); Value y12_96632 = element(t245155, 3.0);
{ double n3_96633 = 0.0;
for (; (n3_96633 < 8.0); (n3_96633 = (n3_96633 + 1.0))) {
{
double e_96634 = (((n3_96633 - 5.0) * 0.022) * num(k_96620));
(void)({ const Value t245157 = b_96626; ({ const Value t245158[] = {Value((num(add(X_96621, Value((num(x02_96629) * num(k_96620))))) - e_96634)), Value((({ Value t245159 = get(V3_96614, NM(33), SITE(159618)); (num(t245159) - (num(y12_96632) * num(k_96620))); }) - e_96634)), Value((((num(x12_96630) - num(x02_96629)) * num(k_96620)) + (2.0 * e_96634))), Value((((num(y12_96632) - num(y02_96631)) * num(k_96620)) + (2.0 * e_96634)))}; invoke(t245157, NM(243), SITE(159619), t245158, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t245160 = a2_96625; ({ const Value t245161[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t245160, NM(1021), SITE(159620), t245161, uint32_t(6)); }); });
(void)({ const Value t245162 = TX(1851); set(a2_96625, NM(281), t245162, SITE(159621)); t245162; });
(void)({ const Value t245163 = a2_96625; ({ const Value t245164[] = {get(b_96626, NM(1477), SITE(159622)), Value(0.0), Value(0.0)}; invoke(t245163, NM(164), SITE(159623), t245164, uint32_t(3)); }); });
(void)({ const Value t245165 = x_96613; invoke(t245165, NM(54), SITE(159624), nullptr, uint32_t(0)); });
(void)({ const Value t245166 = x_96613; ({ const Value t245167[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t245166, NM(1021), SITE(159625), t245167, uint32_t(6)); }); });
(void)({ const Value t245168 = x_96613; ({ const Value t245169[] = {get(a2_96625, NM(1477), SITE(159626)), Value(0.0), Value(0.0)}; invoke(t245168, NM(164), SITE(159627), t245169, uint32_t(3)); }); });
(void)({ const Value t245170 = x_96613; invoke(t245170, NM(61), SITE(159628), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_96616, NM(828), SITE(159629)))) {
(void)({ const Value t245171 = self; ({ const Value t245172[] = {x_96613, V3_96614, get(q2_96616, NM(828), SITE(159630))}; invoke(t245171, NM(828), SITE(159631), t245172, uint32_t(3)); }); });
}
return undefined;
}
// function 152066
Value w17826(const Call& c) { (void)c;     Value c2_96740 = c[0]; 
return ({ const Value t245445 = c2_96740; ({ const Value t245446[] = {TX(3638), Value(function(w17827, "", 1, {c2_96740}, 2))}; invoke(t245445, NM(2156), SITE(159850), t245446, uint32_t(2)); }); });
}
// function 152074
Value w17829(const Call& c) { (void)c;   const Value c2_96743 = c.fn->held_()[0];  Value p_96744 = c[0]; 
(void)({ const Value t245458 = p_96744; ({ const Value t245459[] = {Value(0.0), Value(0.0), Value(0.1), Value(0.15), TX(2598), Value(1.0), Value(0.01)}; invoke(t245458, NM(108), SITE(159872), t245459, uint32_t(7)); }); });
(void)({ const Value t245460 = p_96744; ({ const Value t245461[] = {Value(0.05), Value(0.1), Value(0.014), ((Jmod(num(get(c2_96743, NM(104), SITE(159873))), 1.6) < 0.8) ? TX(3767) : TX(15900)), Value(0.0)}; invoke(t245460, NM(94), SITE(159874), t245461, uint32_t(5)); }); });
(void)({ const Value t245462 = p_96744; ({ const Value t245463[] = {listed({listed({Value(0.05), Value(0.0)}), listed({Value(0.05), Value((-0.12))})}), TX(3635), Value(0.012)}; invoke(t245462, NM(168), SITE(159875), t245463, uint32_t(3)); }); });
(void)({ const Value t245464 = p_96744; ({ const Value t245465[] = {Value(0.025), Value((-0.24)), Value(0.05), Value(0.13), TX(13944), Value(1.0), Value(0.01)}; invoke(t245464, NM(108), SITE(159876), t245465, uint32_t(7)); }); });
return undefined;
}
// weeks 152271
Value w17898(const Call& c) { Globals& G = *now_; (void)c;      
return G.weeks_4757;
}
// cat2 152592
Value w17931(const Call& c) { (void)c;     Value p_96916 = c[0]; Value t_96917 = c[1]; Value t245882 = c[2]; if (t245882.undef()) t245882 = Value(object()); Value s2_96918 = t245882; 
Value f3_96919 = TX(15952); Value d_96920 = TX(15953); double br_96921 = (std::sin((num(t_96917) * 1.7)) * 0.006); double ear_96922 = ((Jmod(num(t_96917), 7.0) < 0.3) ? 0.03 : 0.0);
if (truthy(get(s2_96918, NM(748), SITE(160177)))) {
{
(void)({ const Value t245883 = p_96916; ({ const Value t245884[] = {glue({TX(15954), Value((0.06 + (0.03 * std::sin((num(t_96917) * 1.6)))))}), Value(0.0), f3_96919, Value(0.035)}; invoke(t245883, NM(768), SITE(160178), t245884, uint32_t(4)); }); });
(void)({ const Value t245885 = p_96916; ({ const Value t245886[] = {TX(15955), f3_96919}; invoke(t245885, NM(768), SITE(160179), t245886, uint32_t(2)); }); });
(void)({ const Value t245887 = p_96916; ({ const Value t245888[] = {Value((-0.03)), Value(0.34), Value(function(w17932, "", 1, {t_96917, f3_96919, d_96920, Value(ear_96922)}, 2))}; invoke(t245887, NM(410), SITE(160180), t245888, uint32_t(3)); }); });
(void)({ const Value t245889 = p_96916; ({ const Value t245890[] = {Value((-0.09)), Value(0.0), Value(0.05), Value(0.03), TX(15956), Value(0.0)}; invoke(t245889, NM(108), SITE(160181), t245890, uint32_t(6)); }); });
return undefined;
}
}
(void)({ const Value t245891 = p_96916; ({ const Value t245892[] = {glue({TX(15957), Value((0.2 + br_96921)), TX(3590), Value((0.25 + br_96921)), TX(15958)}), f3_96919}; invoke(t245891, NM(768), SITE(160182), t245892, uint32_t(2)); }); });
for (Walk t245893(listed({listed({Value((-0.12)), Value(0.17)}), listed({Value((-0.04)), Value(0.2)}), listed({Value(0.04), Value(0.205)})})); t245893.next();) { const Value t245894 = listOf(t245893.now()); Value a2_96924 = element(t245894, 0.0); Value b_96925 = element(t245894, 1.0);
(void)({ const Value t245895 = p_96916; ({ const Value t245896[] = {listed({listed({a2_96924, add(b_96925, Value(br_96921))}), listed({add(a2_96924, Value(0.015)), Value((num(b_96925) - 0.07))})}), d_96920, Value(0.014)}; invoke(t245895, NM(168), SITE(160183), t245896, uint32_t(3)); }); });
}
(void)({ const Value t245897 = p_96916; ({ const Value t245898[] = {glue({TX(15959), Value(((-0.02) + (truthy(get(s2_96918, NM(2158), SITE(160184))) ? (0.02 * std::sin((num(t_96917) * 9.0))) : 0.0))), TX(15960)}), Value(0.0), f3_96919, Value(0.045)}; invoke(t245897, NM(768), SITE(160185), t245898, uint32_t(4)); }); });
(void)({ const Value t245899 = p_96916; ({ const Value t245900[] = {TX(15961), Value(0.0), TX(15956), Value(0.045)}; invoke(t245899, NM(768), SITE(160186), t245900, uint32_t(4)); }); });
(void)({ const Value t245901 = p_96916; ({ const Value t245902[] = {Value((-0.17)), Value((0.1 + (truthy(get(s2_96918, NM(616), SITE(160187))) ? 0.07 : 0.0))), Value(function(w17933, "", 1, {t_96917, f3_96919, d_96920, s2_96918, Value(ear_96922)}, 2))}; invoke(t245901, NM(410), SITE(160188), t245902, uint32_t(3)); }); });
return undefined;
}
// function 152854
Value w17939(const Call& c) { (void)c;     Value p2_96950 = c[0]; 
(void)({ const Value t245943 = p2_96950; ({ const Value t245944[] = {TX(15966), TX(3848), TX(15967), Value(0.014)}; invoke(t245943, NM(768), SITE(160213), t245944, uint32_t(4)); }); });
(void)({ const Value t245945 = p2_96950; ({ const Value t245946[] = {TX(15968), Value(0.0), TX(3848), Value(0.05)}; invoke(t245945, NM(768), SITE(160214), t245946, uint32_t(4)); }); });
(void)({ const Value t245947 = p2_96950; ({ const Value t245948[] = {Value((-0.29)), Value(0.0), Value(0.2), Value(0.045), TX(15969), Value(1.0)}; invoke(t245947, NM(108), SITE(160215), t245948, uint32_t(6)); }); });
(void)({ const Value t245949 = p2_96950; ({ const Value t245950[] = {Value((-0.285)), Value(0.045), Value(0.19), Value(0.02), TX(2430)}; invoke(t245949, NM(108), SITE(160216), t245950, uint32_t(5)); }); });
(void)({ const Value t245951 = p2_96950; ({ const Value t245952[] = {TX(15970), Value((-0.19)), Value(0.012), Value(0.024), TX(15971)}; invoke(t245951, NM(104), SITE(160217), t245952, uint32_t(5)); }); });
(void)({ const Value t245953 = p2_96950; ({ const Value t245954[] = {Value((-0.29)), Value(0.06), Value(0.05), Value(0.025), TX(15972), Value(1.0), Value(0.01)}; invoke(t245953, NM(108), SITE(160218), t245954, uint32_t(7)); }); });
(void)({ const Value t245955 = p2_96950; ({ const Value t245956[] = {Value(0.1), Value(0.0), Value(0.1), Value(0.012), TX(3844)}; invoke(t245955, NM(108), SITE(160219), t245956, uint32_t(5)); }); });
(void)({ const Value t245957 = p2_96950; ({ const Value t245958[] = {Value(0.09), Value(0.012), Value(0.12), Value(0.012), TX(3857)}; invoke(t245957, NM(108), SITE(160220), t245958, uint32_t(5)); }); });
(void)({ const Value t245959 = p2_96950; ({ const Value t245960[] = {Value(0.13), Value(0.035), Value(0.012), TX(1644)}; invoke(t245959, NM(94), SITE(160221), t245960, uint32_t(4)); }); });
(void)({ const Value t245961 = p2_96950; ({ const Value t245962[] = {Value(0.02), Value(0.14), Value(0.07), Value(0.055), TX(2430), TX(3924), Value(0.008)}; invoke(t245961, NM(108), SITE(160222), t245962, uint32_t(7)); }); });
(void)({ const Value t245963 = p2_96950; ({ const Value t245964[] = {TX(8183), Value(0.055), Value(0.158), Value(0.016), TX(3681)}; invoke(t245963, NM(104), SITE(160223), t245964, uint32_t(5)); }); });
return undefined;
}
// function 153323
Value w18017(const Call& c) { Globals& G = *now_; (void)c;   const Value t_97177 = c.fn->held_()[0];  Value p2_97179 = c[0]; 
return ({ const Value t246464[] = {p2_97179, t_97177}; call(G.kettle_4734, undefined, t246464, uint32_t(2)); });
}
// key 153498
Value w18099(const Call& c) { Globals& G = *now_; (void)c;      
return G.key5_4789;
}
// function 153512
Value w18109(const Call& c) { Globals& G = *now_; (void)c;   const Value b_97273 = c.fn->held_()[0]; const Value u_97274 = c.fn->held_()[1];  Value q2_97275 = c[0]; Value i_97276 = c[1]; 
return Value(double(i32(num(({ const Value t246780[] = {q2_97275, element(b_97273, i_97276), u_97274}; call(G.mix23_4778, undefined, t246780, uint32_t(3)); }))) | i32(0.0)));
}
// function 153907
Value w18126(const Call& c) { Globals& G = *now_; (void)c;   const Value u_97313 = c.fn->held_()[0]; Box* n3_97312 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p_97315 = c[0]; 
(void)({ const Value t246890 = get(p_97315, NM(0), SITE(160946)); invoke(t246890, NM(54), SITE(160947), nullptr, uint32_t(0)); });
(void)({ const Value t246891 = get(p_97315, NM(0), SITE(160948)); invoke(t246891, NM(141), SITE(160949), nullptr, uint32_t(0)); });
(void)({ const Value t246892 = get(p_97315, NM(0), SITE(160950)); ({ const Value t246893[] = {Value((-0.3)), Value((0.28 - (0.3 * num(u_97313)))), Value(0.6), Value(1.0)}; invoke(t246892, NM(235), SITE(160951), t246893, uint32_t(4)); }); });
(void)({ const Value t246894 = get(p_97315, NM(0), SITE(160952)); invoke(t246894, NM(262), SITE(160953), nullptr, uint32_t(0)); });
(void)({ const Value t246895 = p_97315; ({ const Value t246896[] = {TX(16060), ({ Value t246897 = listed({TX(16061), TX(3708), TX(3997)}); element(t246897, n3_97312->v); }), G.INK12_4779, Value(0.01)}; invoke(t246895, NM(768), SITE(160954), t246896, uint32_t(4)); }); });
(void)({ const Value t246898 = p_97315; ({ const Value t246899[] = {Value(0.0), Value(0.13), Value(0.11), ({ Value t246900 = listed({TX(16062), TX(3999), TX(3690)}); element(t246900, n3_97312->v); }), G.INK12_4779, Value(0.01)}; invoke(t246898, NM(94), SITE(160955), t246899, uint32_t(6)); }); });
(void)({ const Value t246901 = p_97315; ({ const Value t246902[] = {Value((-0.01)), Value(0.14), Value(0.1), Value(0.4), Value(3.4), ({ Value t246903 = listed({TX(16063), TX(16064), TX(4327)}); element(t246903, n3_97312->v); }), Value(0.05)}; invoke(t246901, NM(158), SITE(160956), t246902, uint32_t(7)); }); });
(void)({ const Value t246904 = get(p_97315, NM(0), SITE(160957)); invoke(t246904, NM(61), SITE(160958), nullptr, uint32_t(0)); });
return undefined;
}
// function 154036
Value w18154(const Call& c) { (void)c;     Value t_97396 = c[0]; 
return get(t_97396, NM(18), SITE(161126));
}
// key6 154572
Value w18183(const Call& c) { (void)c;     Value s2_97474 = c[0]; 
return ({ const Value t247403 = listed({get(s2_97474, NM(2116), SITE(161299)), get(s2_97474, NM(2172), SITE(161300)), get(s2_97474, NM(2173), SITE(161301)), get(s2_97474, NM(3814), SITE(161302)), get(s2_97474, NM(3815), SITE(161303)), get(s2_97474, NM(2168), SITE(161304))}); invoke(t247403, NM(42), SITE(161305), nullptr, uint32_t(0)); });
}
// key 155320
Value w18328(const Call& c) { (void)c;      
return TX(16263);
}
// loader 155474
Value w18347(const Call& c) { Globals& G = *now_; (void)c;     Value p_97908 = c[0]; Value t_97909 = c[1]; Value u_97910 = c[2]; Value load_97911 = c[3]; Value t248660 = c[4]; if (t248660.undef()) t248660 = Value(function(w18348, "what", 1, {}, 2)); Value what_97912 = t248660; 
double hy2_97914 = (0.5 + (num(u_97910) * 1.5)); Value lamp8_97915 = TX(6859);
(void)({ const Value t248661 = p_97908; ({ const Value t248662[] = {Value(0.6), Value(1.7), Value(0.5)}; invoke(t248661, NM(289), SITE(162151), t248662, uint32_t(3)); }); });
(void)({ const Value t248663 = p_97908; ({ const Value t248664[] = {listed({listed({Value(0.2), Value(1.15)}), listed({Value((-1.25)), Value((hy2_97914 + 0.22))})}), TX(16296), Value(0.13)}; invoke(t248663, NM(223), SITE(162152), t248664, uint32_t(3)); }); });
(void)({ const Value t248665 = p_97908; ({ const Value t248666[] = {listed({listed({Value(0.35), Value(0.8)}), listed({Value((-0.45)), Value((num(({ const Value t248667[] = {Value(1.15), Value((hy2_97914 + 0.22)), Value(0.5)}; call(G.mix25_4845, undefined, t248667, uint32_t(3)); })) - 0.06))})}), TX(4019), Value(0.07)}; invoke(t248665, NM(223), SITE(162153), t248666, uint32_t(3)); }); });
(void)({ const Value t248668 = p_97908; ({ const Value t248669[] = {Value((-1.5)), Value((hy2_97914 + 0.1)), Value(0.32), Value(0.3), TX(16297)}; invoke(t248668, NM(108), SITE(162154), t248669, uint32_t(5)); }); });
for (Walk t248670(listed({Value(0.0)})); t248670.next();) { Value a2_97916 = t248670.now();
(void)({ const Value t248671 = p_97908; ({ const Value t248672[] = {listed({listed({Value((-1.45)), Value((hy2_97914 + 0.1))}), listed({Value((-2.35)), Value((hy2_97914 + 0.02))}), listed({Value((-2.35)), Value((hy2_97914 - 0.03))}), listed({Value((-1.45)), Value((hy2_97914 - 0.03))})}), TX(1619)}; invoke(t248671, NM(584), SITE(162155), t248672, uint32_t(2)); }); });
}
if (truthy(load_97911)) {
(void)({ const Value t248673 = p_97908; ({ const Value t248674[] = {Value((-1.95)), Value((hy2_97914 - 0.02)), Value(function(w18349, "", 1, {what_97912, t_97909}, 2))}; invoke(t248673, NM(410), SITE(162156), t248674, uint32_t(3)); }); });
}
(void)({ const Value t248675 = p_97908; ({ const Value t248676[] = {Value((-0.1)), Value(0.72), Value(1.3), Value(0.42), TX(16298), G.INK14_4849, Value(0.06)}; invoke(t248675, NM(108), SITE(162157), t248676, uint32_t(7)); }); });
(void)({ const Value t248677 = p_97908; ({ const Value t248678[] = {Value(0.75), Value(0.95), Value(1.0), Value(0.85), Value(0.0), TX(204), Value(0.07)}; invoke(t248677, NM(108), SITE(162158), t248678, uint32_t(7)); }); });
(void)({ const Value t248679 = p_97908; ({ const Value t248680[] = {listed({listed({Value(0.72), Value(0.9)}), listed({Value(1.85), Value(0.9)}), listed({Value(1.75), Value(2.35)}), listed({Value(0.86), Value(2.35)})}), TX(16299), G.INK14_4849, Value(0.02)}; invoke(t248679, NM(584), SITE(162159), t248680, uint32_t(4)); }); });
(void)({ const Value t248681 = p_97908; ({ const Value t248682[] = {Value(0.72), Value(2.33), Value(1.16), Value(0.1), TX(16298), G.INK14_4849, Value(0.03)}; invoke(t248681, NM(108), SITE(162160), t248682, uint32_t(7)); }); });
(void)({ const Value t248683 = p_97908; ({ const Value t248684[] = {listed({listed({Value(0.42), Value(1.14)}), listed({Value(0.42), Value(1.75)})}), TX(204), Value(0.06)}; invoke(t248683, NM(223), SITE(162161), t248684, uint32_t(3)); }); });
(void)({ const Value t248685 = p_97908; ({ const Value t248686[] = {Value((-0.02)), Value(0.95), Value(0.07), lamp8_97915}; invoke(t248685, NM(94), SITE(162162), t248686, uint32_t(4)); }); });
(void)({ const Value t248687 = p_97908; ({ const Value t248688[] = {Value((-0.4)), Value(0.9), Value(1.4), listed({Value(255.0), Value(230.0), Value(160.0)}), Value(0.3)}; invoke(t248687, NM(288), SITE(162163), t248688, uint32_t(5)); }); });
for (Walk t248689(listed({listed({Value(0.08), Value(0.46)}), listed({Value(1.45), Value(0.8)})})); t248689.next();) { const Value t248690 = listOf(t248689.now()); Value x_97919 = element(t248690, 0.0); Value r_97920 = element(t248690, 1.0);
(void)({ const Value t248691 = p_97908; ({ const Value t248692[] = {x_97919, r_97920, Value(function(w18351, "", 1, {r_97920, t_97909}, 2))}; invoke(t248691, NM(410), SITE(162164), t248692, uint32_t(3)); }); });
}
return undefined;
}
// truth 155541
Value w18381(const Call& c) { Globals& G = *now_; (void)c;     Value d_97988 = c[0]; 
return made(SHAPE(2519), {TX(16306), listed({({ Obj* t248838 = object(6); copyInto(t248838, d_97988); t248838->put(NM(398), TX(2186)); t248838->put(NM(911), TX(3221)); t248838->put(NM(82), Value(18.2)); t248838->put(NM(468), Value(0.0)); t248838->put(NM(871), Value(function(w18382, "play", 1, {d_97988}, 2))); Value{t248838}; }), ({ Value t248843 = made(SHAPE(872), {({ Obj* t248839 = object(6); copyInto(t248839, d_97988); t248839->put(NM(398), TX(16263)); t248839->put(NM(92), Value(5.0)); t248839->put(NM(1003), Value(1.0)); t248839->put(NM(82), Value(15.0)); t248839->put(NM(871), G.corner3_6541); Value{t248839}; }), ({ Obj* t248840 = object(5); copyInto(t248840, d_97988); t248840->put(NM(398), TX(16277)); t248840->put(NM(92), Value(19.0)); t248840->put(NM(82), Value(2.0)); t248840->put(NM(871), G.ditched_6544); Value{t248840}; }), ({ Obj* t248841 = object(5); copyInto(t248841, d_97988); t248841->put(NM(398), TX(3220)); t248841->put(NM(92), Value(19.0)); t248841->put(NM(82), Value(15.0)); t248841->put(NM(871), G.landed_6542); Value{t248841}; }), ({ Obj* t248842 = object(6); copyInto(t248842, d_97988); t248842->put(NM(398), TX(6934)); t248842->put(NM(92), Value(1.0)); t248842->put(NM(1003), Value(0.0)); t248842->put(NM(82), Value(20.0)); t248842->put(NM(871), G.caught_6543); Value{t248842}; })}); element(t248843, get(d_97988, NM(117), SITE(162243))); }), ({ Obj* t248844 = object(6); copyInto(t248844, d_97988); t248844->put(NM(398), TX(2186)); t248844->put(NM(911), TX(3221)); t248844->put(NM(82), Value(18.3)); t248844->put(NM(468), Value(0.0)); t248844->put(NM(871), Value(function(w18383, "play", 1, {d_97988}, 2))); Value{t248844}; })})});
}
// play 155541
Value w18382(const Call& c) { (void)c;   const Value d_97988 = c.fn->held_()[0];  Value c2_97989 = c[0]; 
return f5463(c2_97989, d_97988);
}
// function 156693
Value w18435(const Call& c) { Globals& G = *now_; (void)c;     Value t_98156 = c[0]; 
return Value((num(t_98156) - G.HALF7_4923));
}
// function 157372
Value w18560(const Call& c) { (void)c;     Value q2_98489 = c[0]; Value n3_98490 = c[1]; 
return Value((Jmod(num(n3_98490), 3.0) < 2.0));
}
// function 157383
Value w18567(const Call& c) { (void)c;     Value c2_98498 = c[0]; 
return Value((less(get(c2_98498, NM(82), SITE(163044)), Value(1.0), 3) && less(get(c2_98498, NM(82), SITE(163045)), Value(4.0), 0)));
}
// function 157384
Value w18568(const Call& c) { (void)c;      
return Value(1.0);
}
// open 157844
Value w18624(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value room8_98610 = c[0]; Value t250246 = c[1]; if (t250246.undef()) t250246 = null; Value only2_98611 = t250246; 
(void)({ const Value t250247 = room8_98610; set(self, NM(398), t250247, SITE(163368)); t250247; });
Value c2_98612 = get(self, NM(1942), SITE(163369));
if ((!truthy(c2_98612) || !truthy(get(self, NM(603), SITE(163370))))) {
return get(self, NM(3840), SITE(163371));
}
if (!equal(get(self, NM(1914), SITE(163372)), c2_98612)) {
{
(void)({ const Value t250248 = c2_98612; set(self, NM(1914), t250248, SITE(163373)); t250248; });
(void)({ const Value t250249 = get(self, NM(3838), SITE(163374)); invoke(t250249, NM(161), SITE(163375), nullptr, uint32_t(0)); });
(void)({ const Value t250250 = get(self, NM(1661), SITE(163376)); invoke(t250250, NM(161), SITE(163377), nullptr, uint32_t(0)); });
(void)({ const Value t250251 = construct(global(NM(433), SITE(163378)), nullptr, uint32_t(0)); set(self, NM(2051), t250251, SITE(163379)); t250251; });
}
}
Value id_98613 = (truthy(only2_98611) ? ({ const Value t250254 = ({ const Value t250253 = ({ Arr* t250252 = array(1); spread(t250252, only2_98611); Value{t250252}; }); invoke(t250253, NM(21), SITE(163380), nullptr, uint32_t(0)); }); invoke(t250254, NM(42), SITE(163381), nullptr, uint32_t(0)); }) : room8_98610);
if (truthy(({ const Value t250259 = ({ const Value t250255 = get(self, NM(1661), SITE(163382)); ({ const Value t250256[] = {id_98613}; invoke(t250255, NM(10), SITE(163383), t250256, uint32_t(1)); }); }); truthy(t250259) ? t250259 : Value(({ Value t250258 = get(self, NM(1538), SITE(163384)); less(t250258, ({ const Value t250257 = global(NM(491), SITE(163385)); invoke(t250257, NM(921), SITE(163386), nullptr, uint32_t(0)); }), 1); })); }))) {
return get(self, NM(3840), SITE(163387));
}
(void)({ const Value t250260 = get(self, NM(1661), SITE(163388)); ({ const Value t250261[] = {id_98613}; invoke(t250260, NM(437), SITE(163389), t250261, uint32_t(1)); }); });
return ({ const Value t250266 = ({ const Value t250264 = ({ const Value t250262 = self; ({ const Value t250263[] = {c2_98612, room8_98610, only2_98611}; invoke(t250262, NM(544), SITE(163390), t250263, uint32_t(3)); }); }); ({ const Value t250265[] = {Value(function(w18625, "", 1, {id_98613, self}, 2))}; invoke(t250264, NM(2404), SITE(163391), t250265, uint32_t(1)); }); }); set(self, NM(3840), t250266, SITE(163392)); t250266; });
}
// state 158470
Value w18716(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value d_98869 = ({ const Value t251301 = ({ Value t251298; t251298 = ({ const Value t251299 = get(self, NM(2135), SITE(164423)); const Value t251300 = get(t251299, NM(921), SITE(164424)); if (t251300.none()) goto L251297; call(t251300, t251299, nullptr, uint32_t(0)); }); L251297: t251298; }); truthy(t251301) ? t251301 : construct(global(NM(491), SITE(164425)), nullptr, uint32_t(0)); }); Value q2_98870 = get(self, NM(529), SITE(164426)); Value v_98871 = get(self, NM(150), SITE(164427)); Value w_98872 = get(self, NM(1046), SITE(164428)); Value r_98873 = get(v_98871, NM(1414), SITE(164429)); Value t_98874 = get(self, NM(104), SITE(164430)); Value touch2_98875 = Value(function(w18717, "touch2", 1, {t_98874, self}, 2)); Value s2_98876 = ({ Obj* t251302 = object(8); t251302->put(NM(104), t_98874); t251302->put(NM(2170), d_98869); t251302->put(NM(82), ({ Value t251305 = ({ const Value t251303 = d_98869; invoke(t251303, NM(1249), SITE(164431), nullptr, uint32_t(0)); }); add(t251305, Value((num(({ const Value t251304 = d_98869; invoke(t251304, NM(1250), SITE(164432), nullptr, uint32_t(0)); })) / 60.0))); })); t251302->put(NM(468), ({ const Value t251306[] = {({ const Value t251307 = get(q2_98870, NM(1326), SITE(164433)); truthy(t251307) ? t251307 : Value(1.0); }), get(q2_98870, NM(1849), SITE(164434))}; call(G.wetOf_4944, undefined, t251306, uint32_t(2)); })); t251302->put(NM(1330), ({ const Value t251308[] = {get(q2_98870, NM(1849), SITE(164435))}; call(G.season4_4943, undefined, t251308, uint32_t(1)); })); t251302->put(NM(97), get(v_98871, NM(97), SITE(164436))); t251302->put(NM(2115), get(v_98871, NM(2115), SITE(164437))); copyInto(t251302, w_98872); Value{t251302}; });
if (truthy(({ Value t251309 = G.PLACE5_4891; element(t251309, get(self, NM(398), SITE(164438))); }))) {
(void)({ const Value t251310 = global(NM(2), SITE(164439)); ({ const Value t251311[] = {s2_98876, ({ Value t251313; t251313 = ({ const Value t251315 = ({ Value t251314 = G.PLACE5_4891; element(t251314, get(self, NM(398), SITE(164440))); }); const Value t251316 = get(t251315, NM(499), SITE(164441)); if (t251316.none()) goto L251312; ({ const Value t251317[] = {self, s2_98876, r_98873, touch2_98875, Value(function(w18718, "", 1, {self}, 2))}; call(t251316, t251315, t251317, uint32_t(5)); }); }); L251312: t251313; })}; invoke(t251310, NM(406), SITE(164442), t251311, uint32_t(2)); }); });
} else {
if (equal(get(self, NM(398), SITE(164443)), TX(2785))) {
(void)({ const Value t251318 = global(NM(2), SITE(164444)); ({ const Value t251319[] = {s2_98876, made(SHAPE(2577), {({ const Value t251320[] = {get(q2_98870, NM(92), SITE(164445))}; call(G.fires_1355, undefined, t251320, uint32_t(1)); }), Value(equal(r_98873, TX(3646))), (equal(r_98873, TX(16388)) ? TX(652) : null), Value(equal(r_98873, TX(1968))), (equal(r_98873, TX(16389)) ? get(q2_98870, NM(2117), SITE(164446)) : null), (equal(r_98873, TX(16391)) ? TX(16390) : get(w_98872, NM(212), SITE(164447))), (equal(r_98873, TX(16392)) ? ({ Obj* t251321 = object(2); copyInto(t251321, get(q2_98870, NM(436), SITE(164448))); t251321->put(NM(104), Value(14.0)); Value{t251321}; }) : null), ({ Obj* t251322 = object(4); t251322->put(NM(75), get(q2_98870, NM(92), SITE(164449))); t251322->put(NM(2749), get(q2_98870, NM(1003), SITE(164450))); t251322->put(NM(76), Value((equal(get(q2_98870, NM(92), SITE(164451)), Value(36.0)) ? 1.0 : 36.0))); copyInto(t251322, (truthy(({ const bool t251323 = equal(r_98873, TX(16393)); !t251323 ? Value(t251323) : get(q2_98870, NM(1253), SITE(164453)); })) ? made(SHAPE(2578), {get(q2_98870, NM(1253), SITE(164452))}) : Value(0.0))); Value{t251322}; }), Value(equal(r_98873, TX(16394))), Value(equal(r_98873, TX(16394))), Value(equal(r_98873, TX(16395))), Value((less(({ const Value t251324[] = {TX(3653)}; call(touch2_98875, undefined, t251324, uint32_t(1)); }), Value(5.0), 0) ? 1.0 : 0.0)), Value(less(({ const Value t251325[] = {TX(3653)}; call(touch2_98875, undefined, t251325, uint32_t(1)); }), Value(5.0), 0)), Value(less(({ const Value t251326[] = {TX(3653)}; call(touch2_98875, undefined, t251326, uint32_t(1)); }), Value(3.4), 0)), Value((less(({ const Value t251327[] = {TX(3649)}; call(touch2_98875, undefined, t251327, uint32_t(1)); }), Value(6.0), 0) ? 1.0 : 0.72)), Value(!truthy(double(i32(num(({ const Value t251331 = ({ Value t251329; t251329 = ({ const Value t251330 = get(get(self, NM(1308), SITE(164454)), NM(2286), SITE(164455)); if (t251330.none()) goto L251328; get(t251330, NM(97), SITE(164456)); }); L251328: t251329; }); truthy(t251331) ? t251331 : Value(0.0); }))) & i32(1.0)))), (truthy(double(i32(num(({ const Value t251336 = ({ Value t251334; t251334 = ({ const Value t251335 = get(get(self, NM(1308), SITE(164457)), NM(3856), SITE(164458)); if (t251335.none()) goto L251333; get(t251335, NM(97), SITE(164459)); }); L251333: t251334; }); truthy(t251336) ? t251336 : Value(0.0); }))) & i32(1.0))) ? Value((less(({ const Value t251332[] = {TX(16396)}; call(touch2_98875, undefined, t251332, uint32_t(1)); }), Value(0.7), 0) ? ((std::sin((num(t_98874) * 70.0)) > 0.0) ? 1.0 : 0.0) : 1.0)) : ({ 0.0; undefined; })), Value((truthy(double(i32(num(({ const Value t251340 = ({ Value t251338; t251338 = ({ const Value t251339 = get(get(self, NM(1308), SITE(164460)), NM(3857), SITE(164461)); if (t251339.none()) goto L251337; get(t251339, NM(97), SITE(164462)); }); L251337: t251338; }); truthy(t251340) ? t251340 : Value(0.0); }))) & i32(1.0))) ? 0.04 : 1.0)), Value(Jmax(0.0, (1.0 - (num(({ const Value t251341[] = {TX(16385)}; call(touch2_98875, undefined, t251341, uint32_t(1)); })) / 4.0)))), Value(!truthy(double(i32(num(({ const Value t251345 = ({ Value t251343; t251343 = ({ const Value t251344 = get(get(self, NM(1308), SITE(164463)), NM(1527), SITE(164464)); if (t251344.none()) goto L251342; get(t251344, NM(97), SITE(164465)); }); L251342: t251343; }); truthy(t251345) ? t251345 : Value(0.0); }))) & i32(1.0)))), (less(({ const Value t251346[] = {TX(3636)}; call(touch2_98875, undefined, t251346, uint32_t(1)); }), Value(5.0), 0) ? Value(true) : ({ 0.0; undefined; })), get(self, NM(2662), SITE(164466)), (({ Value t251352 = ({ Value t251349; t251349 = ({ const Value t251350 = get(get(self, NM(2434), SITE(164474)), NM(459), SITE(164475)); if (t251350.none()) goto L251348; get(t251350, NM(1326), SITE(164476)); }); L251348: t251349; }); equal(t251352, ({ const Value t251351 = get(q2_98870, NM(1326), SITE(164477)); truthy(t251351) ? t251351 : Value(0.0); })); }) ? get(({ const Value t251347[] = {get(get(get(self, NM(2434), SITE(164467)), NM(459), SITE(164468)), NM(92), SITE(164469)), get(get(get(self, NM(2434), SITE(164470)), NM(459), SITE(164471)), NM(1003), SITE(164472))}; call(G.paintOf2_1122, undefined, t251347, uint32_t(2)); }), NM(110), SITE(164473)) : null)})}; invoke(t251318, NM(406), SITE(164478), t251319, uint32_t(2)); }); });
} else {
(void)({ const Value t251353 = global(NM(2), SITE(164479)); ({ const Value t251354[] = {s2_98876, made(SHAPE(2579), {(equal(r_98873, TX(16397)) ? get(q2_98870, NM(1253), SITE(164480)) : null), Value((equal(r_98873, TX(16398)) ? 1.0 : 0.0)), (equal(r_98873, TX(16399)) ? Value(1.0) : get(w_98872, NM(2127), SITE(164481))), Value(equal(r_98873, TX(3639))), Value(equal(r_98873, TX(807))), Value(equal(r_98873, TX(16400))), Value(equal(r_98873, TX(16401))), Value(equal(r_98873, TX(16402))), Value(equal(r_98873, TX(16401))), Value(equal(r_98873, TX(16402))), Value(!truthy(double(i32(num(({ const Value t251358 = ({ Value t251356; t251356 = ({ const Value t251357 = get(get(self, NM(1308), SITE(164482)), NM(2286), SITE(164483)); if (t251357.none()) goto L251355; get(t251357, NM(97), SITE(164484)); }); L251355: t251356; }); truthy(t251358) ? t251358 : Value(0.0); }))) & i32(1.0)))), Value(less(({ const Value t251359[] = {TX(901)}; call(touch2_98875, undefined, t251359, uint32_t(1)); }), Value(4.0), 0)), Value((truthy(({ Value t251361; t251361 = ({ const Value t251362 = get(self, NM(2961), SITE(164485)); if (t251362.none()) goto L251360; ({ const Value t251363[] = {Value(function(w18719, "", 1, {}, 2))}; invoke(t251362, NM(8), SITE(164486), t251363, uint32_t(1)); }); }); L251360: t251361; })) ? 0.06 : 0.0))})}; invoke(t251353, NM(406), SITE(164487), t251354, uint32_t(2)); }); });
}
}
return s2_98876;
}
// function 159097
Value w18840(const Call& c) { (void)c;     Value p3_99241 = c[0]; 
(void)({ const Value t252387 = p3_99241; ({ const Value t252388[] = {Value(0.0), Value(0.1), Value(0.13), TX(1693)}; invoke(t252387, NM(94), SITE(165464), t252388, uint32_t(4)); }); });
(void)({ const Value t252389 = p3_99241; ({ const Value t252390[] = {Value(0.0), Value(0.1), Value(0.06), TX(1680)}; invoke(t252389, NM(94), SITE(165465), t252390, uint32_t(4)); }); });
return undefined;
}
// box 160262
Value w19007(const Call& c) { (void)c;     Value v_99813 = c[0]; 
return listed({Value((((-num(v_99813)) / 2.0) - 0.5)), Value(((num(v_99813) / 2.0) + 1.8))});
}
// skip 160549
Value w19047(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if ((!truthy(get(self, NM(81), SITE(166587))) || ({ Value t254137 = get(self, NM(104), SITE(166588)); less(t254137, ({ Value t254136 = G.END_5110; element(t254136, get(self, NM(81), SITE(166589))); }), 3); }))) {
return undefined;
}
(void)({ Value t254139; t254139 = ({ const Value t254140 = get(get(self, NM(3402), SITE(166590)), NM(884), SITE(166591)); if (t254140.none()) goto L254138; invoke(t254140, NM(3839), SITE(166592), nullptr, uint32_t(0)); }); L254138: t254139; });
(void)({ const Value t254142 = ({ Value t254141 = G.END_5110; element(t254141, get(self, NM(81), SITE(166593))); }); set(self, NM(104), t254142, SITE(166594)); t254142; });
(void)({ const double t254143 = 99.0; set(self, NM(3493), Value(t254143), SITE(166595)); t254143; });
if ((equal(get(self, NM(81), SITE(166596)), TX(2916)) && !truthy(get(self, NM(311), SITE(166597))))) {
{
(void)({ const bool t254144 = true; set(self, NM(311), Value(t254144), SITE(166598)); t254144; });
(void)({ const double t254145 = (G.START3_5072 + 0.4); set(self, NM(3874), Value(t254145), SITE(166599)); t254145; });
(void)({ const double t254146 = 6.0; set(self, NM(2081), Value(t254146), SITE(166600)); t254146; });
}
}
(void)({ const bool t254147 = true; set(self, NM(1255), Value(t254147), SITE(166601)); t254147; });
(void)({ const Value t254148 = self; invoke(t254148, NM(1903), SITE(166602), nullptr, uint32_t(0)); });
return undefined;
}
// leave 160579
Value w19050(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t254162 = self; invoke(t254162, NM(2052), SITE(166617), nullptr, uint32_t(0)); });
(void)({ Value t254164; t254164 = ({ const Value t254165 = self; const Value t254166 = get(t254165, NM(83), SITE(166618)); if (t254166.none()) goto L254163; call(t254166, t254165, nullptr, uint32_t(0)); }); L254163: t254164; });
(void)({ const Value t254167 = null; set(self, NM(83), t254167, SITE(166619)); t254167; });
(void)({ const Value t254168 = null; set(self, NM(81), t254168, SITE(166620)); t254168; });
(void)({ const Value t254169 = Value(object()); set(self, NM(3875), t254169, SITE(166621)); t254169; });
return undefined;
}
// bake 161606
Value w19176(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t255643 = listOf(({ const Value t255641 = self; ({ const Value t255642[] = {Value(G.HIGH9_5132), Value(G.LOW13_5133)}; invoke(t255641, NM(2384), SITE(167887), t255642, uint32_t(2)); }); })); Value b_100521 = element(t255643, 0.0); Value l_100522 = element(t255643, 1.0); Value d_100523 = element(t255643, 2.0); Value k_100524 = get(self, NM(117), SITE(167888)); Value x_100525 = ({ const Value t255644 = b_100521; ({ const Value t255645[] = {TX(311)}; invoke(t255644, NM(605), SITE(167889), t255645, uint32_t(1)); }); }); Value p_100526 = ({ const Value t255646[] = {x_100525, k_100524}; construct(G.Pen6_5123, t255646, uint32_t(2)); });
(void)({ const bool t255647 = true; set(p_100526, NM(813), Value(t255647), SITE(167890)); t255647; });
(void)({ const Value t255648 = self; ({ const Value t255649[] = {x_100525, b_100521, d_100523}; invoke(t255648, NM(317), SITE(167891), t255649, uint32_t(3)); }); });
(void)({ const Value t255650 = p_100526; ({ const Value t255651[] = {Value(0.0), get(self, NM(611), SITE(167892)), Value(function(w19177, "", 1, {x_100525, k_100524, self}, 2))}; invoke(t255650, NM(6), SITE(167893), t255651, uint32_t(3)); }); });
Value y_100527 = ({ const Value t255652 = l_100522; ({ const Value t255653[] = {TX(311)}; invoke(t255652, NM(605), SITE(167894), t255653, uint32_t(1)); }); });
(void)({ const Value t255654 = TX(16838); set(y_100527, NM(49), t255654, SITE(167895)); t255654; });
(void)({ const Value t255655 = y_100527; ({ const Value t255656[] = {Value(0.0), Value(0.0), get(l_100522, NM(51), SITE(167896)), get(l_100522, NM(344), SITE(167897))}; invoke(t255655, NM(243), SITE(167898), t255656, uint32_t(4)); }); });
(void)({ const Value t255657 = TX(290); set(y_100527, NM(281), t255657, SITE(167899)); t255657; });
(void)({ double t255658 = (num(get(l_100522, NM(51), SITE(167900))) * 0.62); double t255659 = (num(get(l_100522, NM(344), SITE(167901))) * 0.3); double t255660 = (num(get(l_100522, NM(51), SITE(167902))) * 0.8); double t255661 = (num(get(l_100522, NM(344), SITE(167903))) * 1.25); f1710(y_100527, Value(t255658), Value(t255659), Value(t255660), Value(t255661), listed({Value(255.0), Value(216.0), Value(162.0)}), Value(0.58)); });
(void)({ double t255662 = (num(get(l_100522, NM(51), SITE(167904))) * 0.72); double t255663 = (num(get(l_100522, NM(344), SITE(167905))) * 0.3); double t255664 = (num(get(l_100522, NM(51), SITE(167906))) * 0.45); double t255665 = (num(get(l_100522, NM(344), SITE(167907))) * 0.9); f1710(y_100527, Value(t255662), Value(t255663), Value(t255664), Value(t255665), listed({Value(255.0), Value(222.0), Value(176.0)}), Value(0.2)); });
(void)({ double t255666 = (num(get(l_100522, NM(51), SITE(167908))) * 0.12); double t255667 = (num(get(l_100522, NM(344), SITE(167909))) * 0.75); double t255668 = (num(get(l_100522, NM(51), SITE(167910))) * 0.3); double t255669 = (num(get(l_100522, NM(344), SITE(167911))) * 0.6); f1710(y_100527, Value(t255666), Value(t255667), Value(t255668), Value(t255669), listed({Value(255.0), Value(222.0), Value(176.0)}), Value(0.26)); });
return undefined;
}
// back 162464
Value w19289(const Call& c) { Globals& G = *now_; (void)c;     Value p_101054 = c[0]; 
(void)({ const Value t256939 = p_101054; ({ const Value t256940[] = {Value((-0.1)), Value((-0.34)), Value(10.8), Value(0.26), TX(3994), Value(0.0)}; invoke(t256939, NM(108), SITE(168629), t256940, uint32_t(6)); }); });
{ double i_101055 = 0.0;
for (; (i_101055 < 40.0); (i_101055 = (i_101055 + 1.0))) {
(void)({ const Value t256942 = p_101054; ({ const Value t256943[] = {Value((num(({ const Value t256944[] = {Value(1.0), Value(i_101055)}; call(G.hash_29, undefined, t256944, uint32_t(2)); })) * 10.5)), Value(((-0.3) + (0.2 * num(({ const Value t256945[] = {Value(2.0), Value(i_101055)}; call(G.hash_29, undefined, t256945, uint32_t(2)); }))))), add(Value(0.3), ({ const Value t256946[] = {Value(3.0), Value(i_101055)}; call(G.hash_29, undefined, t256946, uint32_t(2)); })), Value(0.012), TX(16996), Value(0.0)}; invoke(t256942, NM(108), SITE(168630), t256943, uint32_t(6)); }); });
} }
(void)({ const Value t256947 = p_101054; ({ const Value t256948[] = {Value(9.7), Value(0.08), Value(0.07), Value(0.9), TX(4019)}; invoke(t256947, NM(108), SITE(168631), t256948, uint32_t(5)); }); });
for (Walk t256949(listed({listed({Value(0.9), TX(16997)}), listed({Value(0.76), TX(16997)}), listed({Value(0.62), TX(16997)}), listed({Value(0.48), TX(16998)}), listed({Value(0.34), TX(16999)})})); t256949.next();) { const Value t256950 = listOf(t256949.now()); Value y_101056 = element(t256950, 0.0); Value c2_101057 = element(t256950, 1.0);
{
(void)({ const Value t256951 = p_101054; ({ const Value t256952[] = {Value(9.6), Value((num(y_101056) - 0.06)), Value(0.27), Value(0.12), TX(17000), G.INK21_5172, Value(0.02)}; invoke(t256951, NM(108), SITE(168632), t256952, uint32_t(7)); }); });
(void)({ const Value t256953 = p_101054; ({ const Value t256954[] = {Value(9.67), y_101056, Value(0.04), c2_101057, Value(0.0)}; invoke(t256953, NM(94), SITE(168633), t256954, uint32_t(5)); }); });
(void)({ const Value t256955 = p_101054; ({ const Value t256956[] = {Value(9.8), y_101056, Value(0.04), c2_101057, Value(0.0)}; invoke(t256955, NM(94), SITE(168634), t256956, uint32_t(5)); }); });
}
}
return undefined;
}
// function 163368
Value w19444(const Call& c) { Globals& G = *now_; (void)c;   const Value t_101434 = c.fn->held_()[0];  Value p2_101436 = c[0]; 
double a2_101437 = ({ double t258048 = (0.16 * num(({ const Value t258047[] = {Value((num(t_101434) * 5.0))}; call(G.sin9_5177, undefined, t258047, uint32_t(1)); }))); (t258048 * (less(t_101434, Value(7.0), 0) ? std::exp(((-(num(t_101434) - 3.4)) * 0.5)) : 0.0)); });
(void)({ const Value t258049 = p2_101436; ({ const Value t258050[] = {Value(0.0), Value(0.0), Value(function(w19445, "", 1, {}, 2)), Value(a2_101437)}; invoke(t258049, NM(410), SITE(169042), t258050, uint32_t(4)); }); });
return undefined;
}
// front6 163426
Value f19455(Value p2_101463, double W8_101446, double H6_101447) { Globals& G = *now_; 
return ({ const Value t258133[] = {p2_101463, Value(W8_101446), Value(H6_101447), Value(1.0), Value(function(w19456, "", 1, {Value(W8_101446), Value(H6_101447)}, 2))}; call(G.page3_5203, undefined, t258133, uint32_t(5)); });
}
Value w19455(const Call& c) { (void)c; const double W8_101446 = num(c.fn->held_()[0]); const double H6_101447 = num(c.fn->held_()[1]); return Value(f19455(c[0], W8_101446, H6_101447)); }
// function 163473
Value w19464(const Call& c) { (void)c;     Value q2_101484 = c[0]; 
return element(q2_101484, 1.0);
}
// chalk 164107
Value w19539(const Call& c) { Globals& G = *now_; (void)c;     Value p_101792 = c[0]; Value a2_101793 = c[1]; Value t_101794 = c[2]; Value t258806 = c[3]; if (t258806.undef()) t258806 = TX(17271); Value s2_101795 = t258806; 
double x02_101796 = (num(a2_101793) - (num(({ Value t258807 = get(element(G.ART_1168, 59.0), NM(514), SITE(169490)); add(t258807, get(element(G.ART_1168, 59.0), NM(512), SITE(169491))); })) / 2.0));
(void)({ const Value t258808 = p_101792; ({ const Value t258809[] = {Value((x02_101796 + 0.8)), Value(0.97), Value(function(w19540, "", 1, {s2_101795}, 2)), Value((-0.02))}; invoke(t258808, NM(410), SITE(169492), t258809, uint32_t(4)); }); });
return undefined;
}
// function 164292
Value w19571(const Call& c) { (void)c;   const Value q2_101863 = c.fn->held_()[0];  Value p3_101874 = c[0]; 
return ({ const Value t259057 = p3_101874; ({ const Value t259058[] = {({ const Value t259062 = ({ Value t259060; t259060 = ({ const Value t259061 = get(q2_101863, NM(827), SITE(169612)); if (t259061.none()) goto L259059; get(t259061, NM(92), SITE(169613)); }); L259059: t259060; }); !t259062.none() ? t259062 : Value(9.0); }), Value((-0.055)), Value(0.0), Value(0.045), made(SHAPE(809), {({ const Value t259066 = ({ Value t259064; t259064 = ({ const Value t259065 = get(q2_101863, NM(827), SITE(169614)); if (t259065.none()) goto L259063; get(t259065, NM(1003), SITE(169615)); }); L259063: t259064; }); !t259066.none() ? t259066 : Value(0.0); }), Value(2.0)})}; invoke(t259057, NM(912), SITE(169616), t259058, uint32_t(5)); }); });
}
// function 164398
Value w19589(const Call& c) { Globals& G = *now_; (void)c;     Value p_101914 = c[0]; Value t_101915 = c[1]; 
double u_101916 = (Jmod(num(t_101915), 9.0) / 1.1);
if ((u_101916 < 1.0)) {
(void)({ const Value t259227[] = {p_101914, made(SHAPE(1022), {Value(6.0), Value(2.0)}), ({ const Value t259228[] = {Value((-3.0)), Value(9.0), Value(u_101916)}; call(G.mix39_5226, undefined, t259228, uint32_t(3)); }), Value(1.0), made(SHAPE(2634), {Value((num(t_101915) * 40.0)), Value(1.0)}), Value(0.5)}; call(G.auto_5186, undefined, t259227, uint32_t(6)); });
}
return undefined;
}
// live 164586
Value w19625(const Call& c) { Globals& G = *now_; (void)c;     Value p_101989 = c[0]; Value t_101990 = c[1]; Value q2_101991 = c[2]; 
(void)({ const Value t259477[] = {p_101989, Value(3.55), Value(1.0)}; call(G.bike_5263, undefined, t259477, uint32_t(3)); });
(void)({ const Value t259478 = q2_101991; ({ const Value t259479[] = {p_101989, t_101990, TX(2863), Value(1.95), made(SHAPE(2706), {Value(1.0), TX(50)})}; invoke(t259478, NM(1927), SITE(169780), t259479, uint32_t(5)); }); });
(void)({ const Value t259480[] = {p_101989, t_101990, Value(5.4), Value(3.0), Value(70.0)}; call(G.drops_5246, undefined, t259480, uint32_t(5)); });
return undefined;
}
// over 164906
Value w19678(const Call& c) { (void)c;     Value p_102116 = c[0]; 
for (Walk t259891(listed({Value(2.6), Value(5.0)})); t259891.next();) { Value a2_102117 = t259891.now();
{
(void)({ const Value t259892 = p_102116; ({ const Value t259893[] = {listed({listed({a2_102117, Value(5.0)}), listed({a2_102117, Value(2.62)})}), TX(5442), Value(0.015)}; invoke(t259892, NM(168), SITE(169948), t259893, uint32_t(3)); }); });
(void)({ const Value t259894 = p_102116; ({ const Value t259895[] = {listed({listed({Value((num(a2_102117) - 0.25)), Value(2.48)}), listed({add(a2_102117, Value(0.25)), Value(2.48)}), listed({add(a2_102117, Value(0.11)), Value(2.66)}), listed({Value((num(a2_102117) - 0.11)), Value(2.66)})}), TX(16513)}; invoke(t259894, NM(584), SITE(169949), t259895, uint32_t(2)); }); });
(void)({ const Value t259896 = p_102116; ({ const Value t259897[] = {a2_102117, Value(2.46), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.8)}; invoke(t259896, NM(288), SITE(169950), t259897, uint32_t(5)); }); });
}
}
return undefined;
}
// function 165069
Value w19705(const Call& c) { Globals& G = *now_; (void)c;     Value p2_102211 = c[0]; 
(void)({ const Value t260066 = p2_102211; ({ const Value t260067[] = {Value((-0.1)), Value(0.02), Value(G.w9_5273), Value(0.16), ({ const Value t260068 = p2_102211; ({ const Value t260069[] = {Value(0.0), Value(0.02), Value(0.0), Value(0.18), listed({Value(0.0), TX(4574)}), listed({Value(0.45), TX(4573)}), listed({Value(1.0), TX(4572)})}; invoke(t260068, NM(201), SITE(170038), t260069, uint32_t(7)); }); })}; invoke(t260066, NM(108), SITE(170039), t260067, uint32_t(5)); }); });
{ double i_102212 = 0.0;
for (; (i_102212 < 30.0); (i_102212 = (i_102212 + 1.0))) {
(void)({ const Value t260071 = p2_102211; ({ const Value t260072[] = {Value((num(({ const Value t260073[] = {Value(i_102212), Value(3.0)}; call(G.hash_29, undefined, t260073, uint32_t(2)); })) * 2.0)), Value((0.04 + (0.12 * num(({ const Value t260074[] = {Value(i_102212), Value(4.0)}; call(G.hash_29, undefined, t260074, uint32_t(2)); }))))), Value((0.02 + (0.04 * num(({ const Value t260075[] = {Value(i_102212), Value(5.0)}; call(G.hash_29, undefined, t260075, uint32_t(2)); }))))), Value((0.008 + (0.012 * num(({ const Value t260076[] = {Value(i_102212), Value(6.0)}; call(G.hash_29, undefined, t260076, uint32_t(2)); }))))), (truthy(Jmod(i_102212, 3.0)) ? TX(17209) : TX(17210)), Value(0.0)}; invoke(t260071, NM(599), SITE(170040), t260072, uint32_t(6)); }); });
} }
return undefined;
}
// live 165394
Value w19777(const Call& c) { Globals& G = *now_; (void)c;     Value p_102440 = c[0]; Value t_102441 = c[1]; Value q3_102442 = c[2]; 
double y_102443 = (num(get(q3_102442, NM(186), SITE(170298))) * 0.44);
(void)({ const Value t260632 = p_102440; ({ const Value t260633[] = {Value((-0.1)), Value(y_102443), Value(function(w19778, "", 1, {}, 2)), Value(0.02)}; invoke(t260632, NM(410), SITE(170299), t260633, uint32_t(4)); }); });
(void)({ const Value t260634 = p_102440; ({ const Value t260635[] = {listed({listed({Value(0.4), Value((y_102443 + 0.07))}), listed({Value(0.405), Value((num(get(q3_102442, NM(186), SITE(170300))) * 0.7))})}), TX(3879), Value(0.012)}; invoke(t260634, NM(168), SITE(170301), t260635, uint32_t(3)); }); });
(void)f5788(p_102440, TX(4561), Value(0.14), Value((y_102443 - 0.12)), Value(0.55), 1.1, get(G.CUFF_5275, NM(1936), SITE(170302)));
(void)({ const Value t260636 = p_102440; ({ const Value t260637[] = {listed({listed({Value((-0.1)), Value((y_102443 - 0.32))}), listed({Value(0.12), Value((y_102443 - 0.19))}), listed({Value(0.1), Value((y_102443 - 0.1))}), listed({Value((-0.1)), Value((y_102443 - 0.16))})}), TX(4540), G.INK22_5224, Value(0.003)}; invoke(t260636, NM(584), SITE(170303), t260637, uint32_t(4)); }); });
(void)f5788(p_102440, TX(4561), Value(0.62), Value((y_102443 + 0.24)), Value(0.64), 1.0, ({ Obj* t260638 = object(2); copyInto(t260638, get(G.CUFF_5275, NM(1936), SITE(170304))); t260638->put(NM(96), Value((-1.0))); Value{t260638}; }));
(void)({ const Value t260639 = p_102440; ({ const Value t260640[] = {Value(0.415), Value(((num(get(q3_102442, NM(186), SITE(170305))) * 0.7) - 0.02)), Value(0.012), Value(0.03), TX(3879), G.INK22_5224, Value(0.002), Value(0.001)}; invoke(t260639, NM(108), SITE(170306), t260640, uint32_t(8)); }); });
(void)({ const Value t260641[] = {p_102440, t_102441, Value(0.9), get(q3_102442, NM(186), SITE(170307)), Value(26.0)}; call(G.drops_5246, undefined, t260641, uint32_t(5)); });
return undefined;
}
// function 165808
Value w19868(const Call& c) { Globals& G = *now_; (void)c;     Value p_102713 = c[0]; Value w_102714 = c[1]; Value h4_102715 = c[2]; 
(void)({ const Value t261266[] = {p_102713, Value((-0.1)), add(w_102714, Value(0.2)), add(h4_102715, Value(0.2)), TX(17683), Value(0.16)}; call(G.planks3_5201, undefined, t261266, uint32_t(6)); });
(void)({ const Value t261267 = p_102713; ({ const Value t261268[] = {listed({listed({Value(0.9), add(h4_102715, Value(0.1))}), listed({Value(1.6), add(h4_102715, Value(0.1))}), listed({Value(1.3), Value((-0.1))}), listed({Value(0.3), Value((-0.1))})}), TX(17684), Value(0.0)}; invoke(t261267, NM(584), SITE(170605), t261268, uint32_t(3)); }); });
return undefined;
}
// pic 166191
Value w19918(const Call& c) { Globals& G = *now_; (void)c;     Value g_102835 = c[0]; 
return glue({TX(17719), get(g_102835, NM(92), SITE(171131)), TX(13714), (truthy(get(g_102835, NM(1485), SITE(171134))) ? glue({TX(17720), ({ const Value t261749[] = {get(g_102835, NM(1485), SITE(171132))}; call(G.idOf_1128, undefined, t261749, uint32_t(1)); }), TX(17721)}) : glue({TX(17722), ({ const Value t261750 = get(g_102835, NM(1003), SITE(171133)); !t261750.none() ? t261750 : Value(0.0); }), TX(17721)})), TX(17723)});
}
// function 166731
Value w20034(const Call& c) { (void)c;     Value c2_103047 = c[0]; 
return ({ const Value t262715 = get(c2_103047, NM(1912), SITE(172176)); !truthy(t262715) ? t262715 : Value(!truthy(get(c2_103047, NM(835), SITE(172177)))); });
}
// function 166816
Value w20072(const Call& c) { (void)c;   const Value own8_103139 = c.fn->held_()[0];  Value f3_103141 = c[0]; 
return Value((!truthy(({ const Value t262938 = own8_103139; ({ const Value t262939[] = {({ const Value t262940 = element(f3_103141, 0.0); invoke(t262940, NM(1930), SITE(172397), nullptr, uint32_t(0)); })}; invoke(t262938, NM(10), SITE(172398), t262939, uint32_t(1)); }); })) || !truthy(({ const Value t262941 = regex(TX(17916), ""); ({ const Value t262942[] = {element(f3_103141, 1.0)}; invoke(t262941, NM(196), SITE(172399), t262942, uint32_t(1)); }); }))));
}
// buzz 167294
Value w20151(const Call& c) { Globals& G = *now_; (void)c;     Value ms_103256 = c[0]; 
if (truthy(get(get(G.S36_5332, NM(2314), SITE(172869)), NM(3179), SITE(172870)))) {
{
Box* at14_103257 = box(Value(0.0));
if (truthy(({ const Value t263379 = global(NM(136), SITE(172871)); ({ const Value t263380[] = {ms_103256}; invoke(t263379, NM(1446), SITE(172872), t263380, uint32_t(1)); }); }))) {
(void)({ const Value t263381 = ms_103256; ({ const Value t263382[] = {Value(function(w20152, "", 2, {Value(reinterpret_cast<uint64_t>(at14_103257), 0)}, 2))}; invoke(t263381, NM(12), SITE(172873), t263382, uint32_t(1)); }); });
} else {
if (less(ms_103256, Value(30.0), 3)) {
(void)({ const Value t263383 = G.rum_5532; ({ const Value t263384[] = {Value(Jmax(60.0, num(ms_103256))), Value((less(ms_103256, Value(100.0), 1) ? 0.9 : 0.3)), Value((less(ms_103256, Value(100.0), 1) ? 0.6 : 0.4))}; invoke(t263383, NM(838), SITE(172874), t263384, uint32_t(3)); }); });
}
}
}
}
if (truthy(({ const Value t263388 = get(get(G.S36_5332, NM(2314), SITE(172875)), NM(3179), SITE(172876)); !truthy(t263388) ? t263388 : ({ Value t263386; t263386 = ({ const Value t263387 = get(global(NM(2376), SITE(172877)), NM(3922), SITE(172878)); if (t263387.none()) goto L263385; get(t263387, NM(3923), SITE(172879)); }); L263385: t263386; }); }))) {
{ try {
(void)({ Value t263391; t263391 = ({ const Value t263392 = global(NM(2376), SITE(172880)); const Value t263393 = get(t263392, NM(3924), SITE(172881)); if (t263393.none()) goto L263390; ({ const Value t263394[] = {ms_103256}; call(t263393, t263392, t263394, uint32_t(1)); }); }); L263390: t263391; });
}
 catch (Thrown& t263389) { (void)t263389; 
} }
}
return undefined;
}
// function 168232
Value w20286(const Call& c) { (void)c;   const Value fr_103390 = c.fn->held_()[0]; const Value m3_103389 = c.fn->held_()[1];  const Value t264140 = listOf(c[0]); Value g_103391 = element(t264140, 0.0); Value ks_103392 = element(t264140, 1.0); 
Value q2_103393 = ({ const Value t264143 = ({ const Value t264141 = ks_103392; ({ const Value t264142[] = {Value(function(w20287, "", 1, {fr_103390, m3_103389}, 2))}; invoke(t264141, NM(41), SITE(173563), t264142, uint32_t(1)); }); }); ({ const Value t264144[] = {TX(26)}; invoke(t264143, NM(42), SITE(173564), t264144, uint32_t(1)); }); });
return ({ const Value t264145 = q2_103393; !truthy(t264145) ? t264145 : glue({TX(4627), g_103391, TX(15839), q2_103393}); });
}
// function 168492
Value w20373(const Call& c) { Globals& G = *now_; (void)c;   const Value b_103495 = c.fn->held_()[0];  Value t_103511 = c[0]; 
if (truthy(({ const Value t264808 = G.drivers_4151; ({ const Value t264809[] = {t_103511}; invoke(t264808, NM(3936), SITE(174134), t264809, uint32_t(1)); }); }))) {
(void)({ const Value t264810 = global(NM(2389), SITE(174135)); invoke(t264810, NM(3920), SITE(174136), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t264811 = TX(18467); set(b_103495, NM(2267), t264811, SITE(174137)); t264811; });
}
return undefined;
}
// function 169659
Value w20510(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t265243 = get(G.S36_5332, NM(912), SITE(174555)); !truthy(t265243) ? t265243 : Value(!truthy(get(global(NM(31), SITE(174556)), NM(933), SITE(174557)))); }))) {
(void)({ const Value t265244 = G.pad_5533; ({ const Value t265245[] = {Value(0.008)}; invoke(t265244, NM(3947), SITE(174558), t265245, uint32_t(1)); }); });
}
return undefined;
}
void endOf60() {}
extern const Place PLACES60[] = {{(const void*)f81, "leafwork.js:18 keep4"},
{(const void*)w90, "leafwork.js:41 function"},
{(const void*)w189, "germanydom.js:26 function"},
{(const void*)w252, "germanyland.js:128 function"},
{(const void*)w351, "road.js:43 function"},
{(const void*)w494, "figure.js:154 function"},
{(const void*)w600, "figure.js:203 baby"},
{(const void*)w624, "fauna.js:182 function"},
{(const void*)w668, "wildkin.js:20 veil"},
{(const void*)f805, "restplace.js:33 restFront"},
{(const void*)f832, "restplace.js:58 tree"},
{(const void*)g914, "stationlocal.js:88 function"}, {(const void*)w914, "stationlocal.js:88 function"},
{(const void*)g968, "stationlocal.js:122 function"}, {(const void*)w968, "stationlocal.js:122 function"},
{(const void*)g992, "stationlocal.js:131 function"}, {(const void*)w992, "stationlocal.js:131 function"},
{(const void*)g998, "stationlocal.js:137 function"}, {(const void*)w998, "stationlocal.js:137 function"},
{(const void*)w1118, "stationwild.js:39 function"},
{(const void*)w1195, "stationwild.js:65 function"},
{(const void*)g1213, "stationrest.js:51 function"}, {(const void*)w1213, "stationrest.js:51 function"},
{(const void*)g1302, "stationmoonrest.js:34 function"}, {(const void*)w1302, "stationmoonrest.js:34 function"},
{(const void*)g1308, "stationmoonrest.js:38 function"}, {(const void*)w1308, "stationmoonrest.js:38 function"},
{(const void*)w1391, "stationmoon.js:30 function"},
{(const void*)w1413, "stationmoon.js:35 function"},
{(const void*)w1444, "stationlife.js:231 tone"},
{(const void*)f1493, "bodylight.js:21 next"}, {(const void*)w1493, "bodylight.js:21 next"},
{(const void*)w1545, "carart.js:1233 function"},
{(const void*)w1549, "carart.js:1235 moveTo"},
{(const void*)f1590, "carart.js:1338 put6"},
{(const void*)f1608, "carart.js:1370 crease"},
{(const void*)f1775, "groundwork.js:16 Y"},
{(const void*)f1787, "roadpaint.js:15 surface"},
{(const void*)f1803, "roadpaint.js:36 lane3"},
{(const void*)f1991, "roadview.js:415 eachTree"},
{(const void*)f2107, "roadview.js:631 sign4"}, {(const void*)w2107, "roadview.js:631 sign4"},
{(const void*)w2156, "roadview.js:159 function"},
{(const void*)w2227, "roadview.js:291 function"},
{(const void*)f2241, "roadview.js:544 low9"},
{(const void*)w2243, "roadview.js:544 function"},
{(const void*)w2292, "alpsvillage.js:34 function"},
{(const void*)w2314, "alpsland.js:67 lit"},
{(const void*)f2350, "nevadaview.js:115 path4"},
{(const void*)f2535, "africalittles.js:16 woman"},
{(const void*)f2538, "africalittles.js:20 tint4"}, {(const void*)w2538, "africalittles.js:20 tint4"},
{(const void*)w2594, "stalls.js:32 function"},
{(const void*)f2818, "floridaview.js:86 out9"},
{(const void*)f2886, "floridaplaces.js:92 garage3"},
{(const void*)f2955, "moontown.js:146 lanterns"},
{(const void*)w2974, "mooncity.js:42 function"},
{(const void*)w3050, "mooncity.js:128 function"},
{(const void*)f3070, "mooncity.js:147 rockAt"},
{(const void*)w3175, "moonsky.js:67 function"},
{(const void*)f3270, "dreamview.js:95 at14"},
{(const void*)f3295, "japankit.js:126 y"},
{(const void*)w3299, "japankit.js:130 function"},
{(const void*)f3357, "japantokyo.js:76 slimtower"},
{(const void*)f3397, "japantokyo.js:161 townhouse_"}, {(const void*)w3397, "japantokyo.js:161 townhouse_"},
{(const void*)w3580, "mould.js:21 fillRect"},
{(const void*)f3786, "mend.js:25 on_"},
{(const void*)w3797, "stop.js:32 function"},
{(const void*)w3825, "form3.js:62 function"},
{(const void*)f3918, "form3.js:156 from3"},
{(const void*)f3928, "form3.js:172 loose"},
{(const void*)f4011, "cast.js:50 g"},
{(const void*)w4071, "meet.js:99 function"},
{(const void*)f4077, "meet.js:110 at14"},
{(const void*)f4146, "wetland.js:24 clump"},
{(const void*)f4233, "solid.js:18 deep4"},
{(const void*)w4254, "solid.js:34 function"},
{(const void*)w4345, "solid.js:92 function"},
{(const void*)f4497, "clocks.js:204 ringed"},
{(const void*)w4519, "fork.js:24 function"},
{(const void*)w4540, "crash.js:131 function"},
{(const void*)f4545, "crash.js:136 P14"},
{(const void*)w4560, "order.js:11 function"},
{(const void*)w4582, "ground.js:39 function"},
{(const void*)w4597, "radio.js:22 function"},
{(const void*)w4610, "echo.js:11 function"},
{(const void*)w4627, "builder.js:31 function"},
{(const void*)f4636, "builder.js:81 week2"}, {(const void*)w4636, "builder.js:81 week2"},
{(const void*)f4641, "builder.js:90 put7"},
{(const void*)f4779, "career.js:19 rnd4"},
{(const void*)w4817, "career.js:337 function"},
{(const void*)w4822, "career.js:344 function"},
{(const void*)w4839, "career.js:371 function"},
{(const void*)w4871, "career.js:504 function"},
{(const void*)w4930, "career.js:761 function"},
{(const void*)w5004, "career.js:878 function"},
{(const void*)f5018, "shopcal.js:10 floor9"},
{(const void*)w5083, "shoprudy.js:48 function"},
{(const void*)w5097, "shopcar.js:54 function"},
{(const void*)w5180, "shopollie.js:69 function"},
{(const void*)f5224, "shopollie.js:152 engine2"}, {(const void*)w5224, "shopollie.js:152 engine2"},
{(const void*)w5379, "shopshed.js:136 view"},
{(const void*)f5432, "shopshed.js:214 cooks"}, {(const void*)w5432, "shopshed.js:214 cooks"},
{(const void*)w5539, "shoppaint.js:32 function"},
{(const void*)w5547, "shoppaint.js:47 function"},
{(const void*)w5613, "shopacts.js:91 function"},
{(const void*)w5632, "shopacts.js:131 at"},
{(const void*)f5703, "shopdeal.js:95 sold"},
{(const void*)w5740, "shopbig.js:34 function"},
{(const void*)w5837, "main.js:184 function"},
{(const void*)w5895, "shim.js:2 createElement"},
{(const void*)w6016, "motion.js:120 open11"},
{(const void*)w6075, "draw.js:121 function"},
{(const void*)w6111, "draw.js:191 push"},
{(const void*)w6248, "dials2.js:269 function"},
{(const void*)w6292, "dials2.js:370 function"},
{(const void*)f6344, "dials.js:52 z"},
{(const void*)w6415, "dials.js:201 back"},
{(const void*)w6503, "dials.js:366 cell"},
{(const void*)w6506, "dials.js:369 function"},
{(const void*)w6514, "dials.js:375 live"},
{(const void*)w6545, "dials.js:408 back"},
{(const void*)w6608, "many.js:26 function"},
{(const void*)w6721, "germanyview.js:89 fill"},
{(const void*)f6776, "germanydom.js:20 on13"},
{(const void*)w6863, "alpsview.js:72 function"},
{(const void*)w6956, "germanysights.js:60 drydock"},
{(const void*)w6997, "germanysights.js:126 tollcastle"},
{(const void*)w7037, "germanyland.js:25 function"},
{(const void*)w7069, "germanyland.js:66 has"},
{(const void*)w7103, "germanyregions.js:7 snowless"},
{(const void*)w7171, "germanylittles.js:85 busker"},
{(const void*)w7193, "germanylittles.js:116 boars"},
{(const void*)w7195, "germanylittles.js:120 borderstone"},
{(const void*)w7446, "roadhand.js:28 road"},
{(const void*)w7751, "roadside.js:79 track"},
{(const void*)g7814, "stationroom.js:28 visit"}, {(const void*)w7814, "stationroom.js:28 visit"},
{(const void*)g7816, "stationroom.js:37 sit"}, {(const void*)w7816, "stationroom.js:37 sit"},
{(const void*)w7840, "roadstop.js:88 roomOf"},
{(const void*)w7949, "stationrest.js:29 function"},
{(const void*)w8066, "stationway.js:36 deep"},
{(const void*)w8181, "stationlife.js:174 function"},
{(const void*)w8368, "carlines.js:69 lineTo"},
{(const void*)w8378, "bodylight.js:5 soft2"},
{(const void*)w8531, "shopthings.js:1 plant"},
{(const void*)w8546, "roadage.js:40 times"},
{(const void*)w8651, "cloudpaint.js:16 tileRow"},
{(const void*)f8887, "weatherview.js:77 band5"},
{(const void*)w9092, "outside.js:13 ready4"},
{(const void*)w9111, "roaddust.js:48 soil"},
{(const void*)w9166, "light.js:189 real"},
{(const void*)w9172, "stills.js:16 begin"},
{(const void*)w9195, "roadview.js:81 row"},
{(const void*)w9215, "roadview.js:111 cactus"},
{(const void*)w9238, "roadview.js:131 function"},
{(const void*)w9450, "alpslittles.js:11 board3"},
{(const void*)w9480, "alpslittles.js:62 summitcross"},
{(const void*)w9601, "nevadaview.js:215 drivein"},
{(const void*)w9604, "nevadaview.js:221 giant"},
{(const void*)w9619, "nevadaview.js:239 function"},
{(const void*)w9692, "nevadaland.js:6 function"},
{(const void*)w10006, "nevadalittles.js:64 canyonwalk"},
{(const void*)w10082, "nevadalittles.js:156 boardwalk"},
{(const void*)w10088, "nevadalittles.js:162 function"},
{(const void*)w10229, "africaplants.js:32 umbrella"},
{(const void*)w10364, "africalittles.js:92 photo"},
{(const void*)w10365, "africalittles.js:93 angler"},
{(const void*)w10385, "africaview.js:17 function"},
{(const void*)w10462, "africaview.js:157 shop"},
{(const void*)w10525, "africamarket.js:23 hens"},
{(const void*)w10528, "africamarket.js:25 goats"},
{(const void*)w10538, "africamarket.js:31 function"},
{(const void*)w10564, "africamarket.js:71 S_wood"},
{(const void*)w10634, "asiaview.js:196 boat"},
{(const void*)w10717, "asiaview.js:354 basketwomen"},
{(const void*)w10772, "asiaplaces.js:161 function"},
{(const void*)w10829, "asiaplaces.js:218 function"},
{(const void*)w10864, "africaplaces.js:17 roll"},
{(const void*)w10886, "africaplaces.js:124 ringlight"},
{(const void*)w10969, "africaplaces.js:221 griot"},
{(const void*)w11100, "asiabazaar.js:58 function"},
{(const void*)w11104, "asiabazaar.js:66 phsar"},
{(const void*)w11157, "asia.js:106 species"},
{(const void*)w11219, "floridaview.js:149 function"},
{(const void*)w11360, "floridaview.js:356 S8"},
{(const void*)w11483, "floridaplaces.js:233 padrow"},
{(const void*)w11492, "floridaplaces.js:240 tippedhouse"},
{(const void*)w11538, "floridaplaces.js:292 function"},
{(const void*)w11579, "florida.js:5 warm10"},
{(const void*)w11595, "florida.js:45 species"},
{(const void*)w11608, "florida.js:67 species"},
{(const void*)w11642, "moonlock.js:12 row3"},
{(const void*)w11836, "mooncity.js:8 flow"},
{(const void*)w11880, "mooncity.js:127 css"},
{(const void*)w11947, "moonlockview.js:118 FAKE"},
{(const void*)w11988, "moonsights.js:58 lonesuit"},
{(const void*)w12299, "japanplaces.js:35 kannon"},
{(const void*)w12331, "japanplaces.js:64 squidboats"},
{(const void*)w12358, "japanplaces.js:93 boat3"},
{(const void*)w12381, "japanlittles.js:19 function"},
{(const void*)w12389, "japanlittles.js:32 blue"},
{(const void*)w12413, "japanlittles.js:64 routesign"},
{(const void*)w12463, "japanlittles.js:113 couple"},
{(const void*)w12562, "japan.js:65 species"},
{(const void*)w12590, "mould.js:8 function"},
{(const void*)w12697, "portal.js:10 function"},
{(const void*)w12707, "sites.js:15 function"},
{(const void*)w12717, "sites.js:25 slope"},
{(const void*)w12718, "sites.js:26 side"},
{(const void*)f12757, "sites.js:76 P14"},
{(const void*)w12761, "sites.js:81 banyan"},
{(const void*)w12811, "sites.js:145 rope"},
{(const void*)w12879, "mend.js:7 seamOn"},
{(const void*)w12937, "moon.js:4 mixc7"},
{(const void*)w13010, "moon.js:77 function"},
{(const void*)w13116, "moon.js:146 function"},
{(const void*)w13311, "cast.js:17 function"},
{(const void*)w13376, "scene.js:48 wall"},
{(const void*)w13418, "scene.js:89 function"},
{(const void*)w13444, "scene.js:98 function"},
{(const void*)w13489, "scene.js:136 function"},
{(const void*)w13502, "scene.js:149 function"},
{(const void*)f13516, "scene.js:160 W8"},
{(const void*)w13554, "scene.js:214 function"},
{(const void*)w13644, "pen.js:13 nums2"},
{(const void*)w13758, "traffic.js:160 bigear"},
{(const void*)w13821, "traffic.js:274 back"},
{(const void*)w13858, "traffic.js:321 nose"},
{(const void*)w13998, "traffic.js:587 mooncar"},
{(const void*)w14053, "traffic.js:658 nose"},
{(const void*)w14301, "street.js:247 dash"},
{(const void*)w14356, "icons.js:29 lid3"},
{(const void*)w14363, "icons.js:102 bonnet"},
{(const void*)w14386, "icons.js:370 draw"},
{(const void*)w14488, "cars2.js:170 function"},
{(const void*)w14516, "groupc.js:3 top"},
{(const void*)w14532, "groupc.js:121 dash"},
{(const void*)w14600, "hoods.js:92 draw"},
{(const void*)w14636, "out.js:21 function"},
{(const void*)w14646, "out.js:29 function"},
{(const void*)w14691, "maker.js:25 function"},
{(const void*)w14811, "folk.js:26 function"},
{(const void*)w14920, "view.js:58 function"},
{(const void*)w15076, "clocks.js:306 function"},
{(const void*)w15114, "room.js:45 function"},
{(const void*)w15141, "young.js:33 door"},
{(const void*)w15156, "street.js:47 door"},
{(const void*)w15157, "street.js:53 door"},
{(const void*)w15197, "cars3.js:2 crank4"},
{(const void*)w15297, "scene.js:87 function"},
{(const void*)w15309, "scene.js:128 wave"},
{(const void*)w15344, "scene.js:181 blend"},
{(const void*)w15406, "scene.js:405 brigade"},
{(const void*)w15419, "scene.js:509 wants"},
{(const void*)w15555, "strip.js:12 constructor"},
{(const void*)w15734, "crowd.js:164 tick"},
{(const void*)w15737, "crowd.js:179 function"},
{(const void*)w15847, "surroundlife.js:48 function"},
{(const void*)w15987, "surroundlife.js:197 big2"},
{(const void*)w16018, "surroundlife.js:210 function"},
{(const void*)w16037, "surround.js:38 function"},
{(const void*)w16074, "surround.js:76 function"},
{(const void*)w16103, "surround.js:106 function"},
{(const void*)w16274, "station.js:47 function"},
{(const void*)w16299, "station.js:125 pick"},
{(const void*)w16434, "announcer.js:68 function"},
{(const void*)w16512, "stage.js:74 function"},
{(const void*)w16560, "venue.js:14 constructor"},
{(const void*)w16601, "venue.js:96 stands"},
{(const void*)w16726, "tour.js:44 function"},
{(const void*)w16736, "tour.js:56 function"},
{(const void*)w16745, "tour.js:69 settle"},
{(const void*)w16867, "rumble.js:41 function"},
{(const void*)w16927, "story.js:123 none"},
{(const void*)w17017, "story.js:284 tease"},
{(const void*)w17068, "story.js:370 log"},
{(const void*)w17186, "career.js:180 function"},
{(const void*)w17290, "career.js:454 fit"},
{(const void*)w17407, "career.js:541 check"},
{(const void*)w17417, "career.js:553 mixture"},
{(const void*)w17525, "career.js:893 go"},
{(const void*)w17554, "career.js:919 function"},
{(const void*)w17557, "career.js:932 function"},
{(const void*)w17563, "career.js:938 function"},
{(const void*)w17568, "career.js:940 function"},
{(const void*)w17670, "career.js:998 ctx"},
{(const void*)w17801, "shopcar.js:16 coated"},
{(const void*)w17826, "shopmarta.js:36 function"},
{(const void*)w17829, "shopmarta.js:37 function"},
{(const void*)w17898, "shopollie.js:1 weeks"},
{(const void*)w17931, "shopollie.js:41 cat2"},
{(const void*)w17939, "shopollie.js:79 function"},
{(const void*)w18017, "shopollie.js:177 function"},
{(const void*)w18099, "shopdrive.js:1 key"},
{(const void*)w18109, "shopdrive.js:6 function"},
{(const void*)w18126, "shopdrive.js:60 function"},
{(const void*)w18154, "shophome.js:8 function"},
{(const void*)w18183, "shophome.js:74 key6"},
{(const void*)w18328, "shopshed.js:66 key"},
{(const void*)w18347, "shopshed.js:94 loader"},
{(const void*)w18381, "shopshed.js:115 truth"},
{(const void*)w18382, "shopshed.js:115 play"},
{(const void*)w18435, "shopacts.js:169 function"},
{(const void*)w18560, "shoplife.js:49 function"},
{(const void*)w18567, "shoplife.js:55 function"},
{(const void*)w18568, "shoplife.js:55 function"},
{(const void*)w18624, "shopsound.js:25 open"},
{(const void*)w18716, "shop.js:71 state"},
{(const void*)w18840, "shopdeal.js:54 function"},
{(const void*)w19007, "firstplaces.js:142 box"},
{(const void*)w19047, "firstevening.js:51 skip"},
{(const void*)w19050, "firstevening.js:54 leave"},
{(const void*)w19176, "tin.js:74 bake"},
{(const void*)w19289, "weekcard.js:74 back"},
{(const void*)w19444, "weekcard.js:179 function"},
{(const void*)f19455, "weekcard.js:185 front6"}, {(const void*)w19455, "weekcard.js:185 front6"},
{(const void*)w19464, "weekcard.js:193 function"},
{(const void*)w19539, "storyart.js:65 chalk"},
{(const void*)w19571, "storyart.js:89 function"},
{(const void*)w19589, "storyart.js:96 function"},
{(const void*)w19625, "storyart.js:113 live"},
{(const void*)w19678, "storyart.js:134 over"},
{(const void*)w19705, "storyart.js:157 function"},
{(const void*)w19777, "storyart.js:184 live"},
{(const void*)w19868, "storyart.js:215 function"},
{(const void*)w19918, "careerview.js:8 pic"},
{(const void*)w20034, "careerview.js:188 function"},
{(const void*)w20072, "careerview.js:231 function"},
{(const void*)w20151, "main.js:121 buzz"},
{(const void*)w20286, "main.js:314 function"},
{(const void*)w20373, "main.js:379 function"},
{(const void*)w20510, "main.js:595 function"},
{(const void*)endOf60, nullptr}};
extern const size_t PLACED60 = sizeof PLACES60 / sizeof(Place);
