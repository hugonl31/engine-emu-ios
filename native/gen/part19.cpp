#include "game.hpp"
// make6 19389
Value f172(Value at19_9799, Value d_9790, Value p_9791, Value foot8_9792, double s2_9793, Value gloss_9795, Value key7_9796) { Globals& G = *now_; 
Value q2_9800 = null;
{ try {
(void)(q2_9800 = f175(d_9790, p_9791, foot8_9792, s2_9793, gloss_9795));
}
 catch (Thrown& t2302) { (void)t2302; 
(void)(q2_9800 = null);
} }
if (truthy(q2_9800)) {
{
(void)({ Value t2305 = q2_9800; ({ const Value t2304 = (truthy(at19_9799) ? ({ const Value t2303 = global(NM(218), SITE(1070)); invoke(t2303, NM(219), SITE(1071), nullptr, uint32_t(0)); }) : Value(0.0)); set(t2305, NM(81), t2304, SITE(1072)); t2304; }); });
(void)({ Value t2307 = q2_9800; ({ const double t2306 = (truthy(at19_9799) ? 0.0 : 1.0); set(t2307, NM(220), Value(t2306), SITE(1073)); t2306; }); });
}
}
(void)({ const Value t2308 = G.kept3_617; ({ const Value t2309[] = {key7_9796, q2_9800}; invoke(t2308, NM(76), SITE(1074), t2309, uint32_t(2)); }); });
(void)call(G.room_620, undefined, nullptr, uint32_t(0));
return q2_9800;
}
Value w172(const Call& c) { (void)c; const Value d_9790 = c.fn->held_()[0]; const Value p_9791 = c.fn->held_()[1]; const Value foot8_9792 = c.fn->held_()[2]; const double s2_9793 = num(c.fn->held_()[3]); const Value gloss_9795 = c.fn->held_()[4]; const Value key7_9796 = c.fn->held_()[5]; return Value(f172(c[0], d_9790, p_9791, foot8_9792, s2_9793, gloss_9795, key7_9796)); }
// function 20237
Value w229(const Call& c) { (void)c;     Value a2_10278 = c[0]; Value b_10279 = c[1]; 
return add(a2_10278, b_10279);
}
// function 23903
Value w289(const Call& c) { (void)c;     Value e_10714 = c[0]; 
return element(e_10714, 0.0);
}
// function 24175
Value w318(const Call& c) { (void)c;     Value h4_10884 = c[0]; 
return ({ const Value t4549[] = {h4_10884, Value(16.0)}; call(global(NM(414), SITE(2582)), undefined, t4549, uint32_t(2)); });
}
// function 39025
Value w426(const Call& c) { (void)c;   const Value col_11596 = c.fn->held_()[0];  Value i_11606 = c[0]; 
return Value(Jmax(0.0, Jmin(255.0, (Jround((num(element(col_11596, i_11606)) / 8.0)) * 8.0))));
}
// function 39413
Value w451(const Call& c) { (void)c;     Value q2_11762 = c[0]; Value a2_11763 = c[1]; 
return Value(!!truthy(get(element(a2_11763, 0.0), NM(189), SITE(4101))));
}
// smoke 39805
Value w504(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_11905 = c.fn->held_()[0]; const Value mixc18_11910 = c.fn->held_()[1]; const Value L5_11911 = c.fn->held_()[2]; const Value c2_11908 = c.fn->held_()[3]; const Value X_11919 = c.fn->held_()[4]; const double m3_11913 = num(c.fn->held_()[5]); const Value Y_11920 = c.fn->held_()[6]; const Value x_11915 = c.fn->held_()[7]; Box* ox_11925 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value dir_11914 = c.fn->held_()[9]; const double y_11916 = num(c.fn->held_()[10]);  Value a2_12079 = c[0]; Value b_12080 = c[1]; Value r0_12081 = c[2]; Value r12_12082 = c[3]; Value rise_12083 = c[4]; Value t6976 = c[5]; if (t6976.undef()) t6976 = Value(0.4); Value al_12084 = t6976; Value t6977 = c[6]; if (t6977.undef()) t6977 = Value(12.0); Value n3_12085 = t6977; Value q2_12086 = c[7]; 
double d_12087 = (-Jsign(num(({ const Value t6978 = get(get(K2_11905, NM(501), SITE(4327)), NM(578), SITE(4328)); truthy(t6978) ? t6978 : Value(1.0); })))); Value tint4_12088 = ({ const Value t6979[] = {get(L5_11911, NM(579), SITE(4329)), ({ const Value t6980 = q2_12086; truthy(t6980) ? t6980 : G.WHITE3_1156; }), Value((truthy(q2_12086) ? (0.6 * num(get(L5_11911, NM(576), SITE(4330)))) : 0.3))}; call(mixc18_11910, undefined, t6979, uint32_t(3)); });
{ double e_12089 = (num(n3_12085) - 1.0);
for (; (e_12089 >= 0.0); (e_12089 = (e_12089 - 1.0))) {
{
Value u_12090 = ({ Value t6983 = get(K2_11905, NM(502), SITE(4331)); double t6984 = e_12089; f417(t6983, 0.035, t6984, n3_12085, ({ const Value t6982[] = {Value(double(i32((num(a2_12079) * 9.0)) | i32(0.0))), Value(5.0)}; call(G.hash_268, undefined, t6982, uint32_t(2)); })); }); double ew_12091 = Jmin(1.0, (num(u_12090) * 7.0));
(void)({ Value t6989 = ({ Value t6985 = f478(a2_12079, x_11915, ox_11925, m3_11913, dir_11914); add(t6985, Value(((d_12087 * ((Jpow(num(u_12090), 1.35) * num(rise_12083)) * 1.1)) * m3_11913))); }); double t6990 = ({ double t6986 = f479(b_12080, y_11916, m3_11913); (t6986 - (((1.0 - Jpow((1.0 - num(u_12090)), 1.6)) * num(rise_12083)) * m3_11913)); }); double t6991 = Jmax(1.0, (num(({ const Value t6987[] = {r0_12081, r12_12082, u_12090}; call(G.mix3_265, undefined, t6987, uint32_t(3)); })) * m3_11913)); double t6992 = ({ double t6988 = (num(al_12084) * ew_12091); (t6988 * Jpow((1.0 - num(u_12090)), 1.3)); }); f425(c2_11908, t6989, Value(t6990), t6991, tint4_12088, Value(t6992), Value(e_12089)); });
}
} }
return undefined;
}
// tree 39812
Value w505(const Call& c) { Globals& G = *now_; (void)c;   const double m3_11913 = num(c.fn->held_()[0]); const Value K2_11905 = c.fn->held_()[1]; const Value c2_11908 = c.fn->held_()[2]; const Value X_11919 = c.fn->held_()[3]; const Value Y_11920 = c.fn->held_()[4]; const Value mat5_11918 = c.fn->held_()[5]; const Value col_11924 = c.fn->held_()[6]; const Value mixc18_11910 = c.fn->held_()[7]; const Value ink2_11917 = c.fn->held_()[8]; const Value L5_11911 = c.fn->held_()[9]; const Value css12_11909 = c.fn->held_()[10]; const Value x_11915 = c.fn->held_()[11]; Box* ox_11925 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value dir_11914 = c.fn->held_()[13]; const double y_11916 = num(c.fn->held_()[14]);  Value a2_12092 = c[0]; Value b_12093 = c[1]; Value h4_12094 = c[2]; Value t6993 = c[3]; if (t6993.undef()) t6993 = TX(225); Value kind3_12095 = t6993; Value t6994 = c[4]; if (t6994.undef()) t6994 = Value(1.0); Value n3_12096 = t6994; 
Value was_12097 = ({ const Value t6995[] = {Value(true)}; call(G.still3_1149, undefined, t6995, uint32_t(1)); }); Value s2_12098 = ({ const Value t6998 = ({ const bool t6997 = ((num(h4_12094) * m3_11913) > 40.0); !t6997 ? Value(t6997) : ({ Value t6996 = get(K2_11905, NM(580), SITE(4332)); element(t6996, add(kind3_12095, TX(536))); }); }); truthy(t6998) ? t6998 : element(get(K2_11905, NM(580), SITE(4333)), kind3_12095); }); bool leafless_12099 = (less(get(K2_11905, NM(294), SITE(4334)), Value(0.5), 1) && !truthy(({ const Value t6999 = listed({TX(537), TX(538), TX(539), TX(24), TX(540), TX(541), TX(542)}); ({ const Value t7000[] = {kind3_12095}; invoke(t6999, NM(443), SITE(4335), t7000, uint32_t(1)); }); })));
if (leafless_12099) {
{
Value l_12102 = ({ Value t7001 = get(get(K2_11905, NM(580), SITE(4336)), NM(294), SITE(4337)); element(t7001, Jmod(num(n3_12096), 6.0)); });
(void)({ const Value t7002 = c2_11908; invoke(t7002, NM(119), SITE(4338), nullptr, uint32_t(0)); });
for (Walk t7003(l_12102); t7003.next();) { const Value t7004 = listOf(t7003.now()); Value p_12103 = element(t7004, 0.0); Value q2_12104 = element(t7004, 1.0); Value e_12105 = element(t7004, 2.0); Value g_12106 = element(t7004, 3.0); Value deep4_12107 = element(t7004, 4.0);
if ((((num(h4_12094) * m3_11913) > 26.0) || less(deep4_12107, Value(1.0), 1))) {
{
(void)({ const Value t7005 = c2_11908; ({ const Value t7006[] = {f478(add(a2_12092, Value((num(p_12103) * num(h4_12094)))), x_11915, ox_11925, m3_11913, dir_11914), Value(f479(add(b_12093, Value((num(q2_12104) * num(h4_12094)))), y_11916, m3_11913))}; invoke(t7005, NM(326), SITE(4339), t7006, uint32_t(2)); }); });
(void)({ const Value t7007 = c2_11908; ({ const Value t7008[] = {f478(add(a2_12092, Value((num(e_12105) * num(h4_12094)))), x_11915, ox_11925, m3_11913, dir_11914), Value(f479(add(b_12093, Value((num(g_12106) * num(h4_12094)))), y_11916, m3_11913))}; invoke(t7007, NM(276), SITE(4340), t7008, uint32_t(2)); }); });
}
}
}
(void)({ const Value t7010 = ({ const Value t7009[] = {listed({Value(92.0), Value(80.0), Value(70.0)})}; call(mat5_11918, undefined, t7009, uint32_t(1)); }); set(c2_11908, NM(289), t7010, SITE(4341)); t7010; });
(void)({ const Value t7012 = ({ const Value t7011[] = {Value(((num(h4_12094) * m3_11913) * 0.012)), Value(0.7), Value(1.8)}; call(G.clamp4_264, undefined, t7011, uint32_t(3)); }); set(c2_11908, NM(290), t7012, SITE(4342)); t7012; });
(void)({ const Value t7013 = c2_11908; invoke(t7013, NM(291), SITE(4343), nullptr, uint32_t(0)); });
(void)({ const Value t7014[] = {was_12097}; call(G.still3_1149, undefined, t7014, uint32_t(1)); });
return undefined;
}
}
(void)({ const Value t7015 = c2_11908; invoke(t7015, NM(119), SITE(4344), nullptr, uint32_t(0)); });
(void)({ const Value t7016[] = {c2_11908, f478(a2_12092, x_11915, ox_11925, m3_11913, dir_11914), Value(f479(b_12093, y_11916, m3_11913)), Value((num(h4_12094) * m3_11913)), element(s2_12098, Jmod(num(n3_12096), num(lengthOf(s2_12098, SITE(4345)))))}; call(G.grown2_1150, undefined, t7016, uint32_t(5)); });
(void)({ const Value t7017 = K2_11905; ({ const Value t7018[] = {c2_11908, element(s2_12098, Jmod(num(n3_12096), num(lengthOf(s2_12098, SITE(4346))))), f478(a2_12092, x_11915, ox_11925, m3_11913, dir_11914), Value(f479(b_12093, y_11916, m3_11913)), Value((num(h4_12094) * m3_11913))}; invoke(t7017, NM(581), SITE(4347), t7018, uint32_t(5)); }); });
(void)({ const Value t7025 = f480(({ const Value t7019 = K2_11905; ({ const Value t7020[] = {({ const Value t7021[] = {((equal(kind3_12095, TX(537)) || equal(kind3_12095, TX(539))) ? listed({Value(63.0), Value(76.0), Value(52.0)}) : ({ const Value t7022 = element(made(SHAPE(73), {listed({Value(92.0), Value(104.0), Value(72.0)})}), kind3_12095); truthy(t7022) ? t7022 : listed({Value(89.0), Value(105.0), Value(67.0)}); })), listed({Value(168.0), Value(132.0), Value(66.0)}), Value(({ double t7024 = ({ double t7023 = (equal(kind3_12095, TX(541)) ? 0.0 : 1.0); (t7023 * num(get(K2_11905, NM(583), SITE(4348)))); }); (t7024 * ((equal(kind3_12095, TX(537)) || equal(kind3_12095, TX(539))) ? 0.0 : 0.7)); }))}; call(mixc18_11910, undefined, t7021, uint32_t(3)); }), Value(0.45)}; invoke(t7019, NM(584), SITE(4349), t7020, uint32_t(2)); }); }), mat5_11918); set(c2_11908, NM(27), t7025, SITE(4350)); t7025; });
(void)({ const Value t7026 = c2_11908; invoke(t7026, NM(204), SITE(4351), nullptr, uint32_t(0)); });
(void)({ const Value t7027 = ink2_11917; set(c2_11908, NM(289), t7027, SITE(4352)); t7027; });
(void)({ const double t7028 = 0.7; set(c2_11908, NM(290), Value(t7028), SITE(4353)); t7028; });
(void)({ const Value t7029 = c2_11908; invoke(t7029, NM(35), SITE(4354), nullptr, uint32_t(0)); });
(void)({ const Value t7030 = c2_11908; const Value t7032 = get(t7030, NM(30), SITE(4355)); const double t7033 = (num(t7032) * 0.5); set(t7030, NM(30), Value(t7033), SITE(4356)); t7033; });
(void)({ const Value t7034 = c2_11908; invoke(t7034, NM(291), SITE(4357), nullptr, uint32_t(0)); });
(void)({ const Value t7035 = c2_11908; invoke(t7035, NM(40), SITE(4358), nullptr, uint32_t(0)); });
double T7_12100 = (num(h4_12094) * m3_11913); Value w_12101 = ({ const bool t7037 = (T7_12100 > 28.0); !t7037 ? Value(t7037) : ({ const Value t7036[] = {kind3_12095, element(s2_12098, Jmod(num(n3_12096), num(lengthOf(s2_12098, SITE(4359)))))}; call(G.workOf_284, undefined, t7036, uint32_t(2)); }); });
if (truthy(w_12101)) {
{
double A3_12108 = ({ Value t7039 = ({ const Value t7038[] = {Value(((T7_12100 - 28.0) / 22.0))}; call(G.clamp4_264, undefined, t7038, uint32_t(1)); }); (num(t7039) * (0.28 + (0.72 * num(get(L5_11911, NM(576), SITE(4360)))))); }); Value sun_12109 = ({ const Value t7040[] = {Value((0.45 + (0.55 * ({ Value t7042 = get(L5_11911, NM(575), SITE(4361)); Jmax(num(t7042), ({ const double t7041 = (0.7 * num(get(L5_11911, NM(585), SITE(4362)))); truthy(t7041) ? t7041 : 0.0; })); }))))}; call(G.clamp4_264, undefined, t7040, uint32_t(1)); });
(void)({ Value t7043 = get(w_12101, NM(65), SITE(4363)); f506(t7043, G.BLACK3_1158, (0.2 * A3_12108), c2_11908, X_11919, a2_12092, T7_12100, Y_11920, b_12093, css12_11909, x_11915, ox_11925, m3_11913, dir_11914, y_11916); });
(void)({ const Value t7044[] = {({ const Value t7045[] = {({ const Value t7046 = get(L5_11911, NM(271), SITE(4364)); truthy(t7046) ? t7046 : Value(0.0); })}; call(G.sunLean_1152, undefined, t7045, uint32_t(1)); }), Value(function(w507, "", 2, {w_12101, Value(A3_12108), sun_12109, Value(T7_12100), c2_11908, X_11919, a2_12092, Y_11920, b_12093, css12_11909, x_11915, Value(reinterpret_cast<uint64_t>(ox_11925), 0), Value(m3_11913), dir_11914, Value(y_11916)}, 2))}; call(G.halves_1154, undefined, t7044, uint32_t(2)); });
if ((T7_12100 > 62.0)) {
(void)({ Value t7047 = get(w_12101, NM(69), SITE(4365)); f506(t7047, G.BLACK3_1158, (0.4 * A3_12108), c2_11908, X_11919, a2_12092, T7_12100, Y_11920, b_12093, css12_11909, x_11915, ox_11925, m3_11913, dir_11914, y_11916); });
}
}
}
if ((equal(kind3_12095, TX(225)) && (T7_12100 > 34.0))) {
{
(void)({ const Value t7049 = ({ const Value t7048[] = {listed({Value(98.0), Value(82.0), Value(66.0)})}; call(mat5_11918, undefined, t7048, uint32_t(1)); }); set(c2_11908, NM(27), t7049, SITE(4366)); t7049; });
(void)({ const Value t7050 = c2_11908; ({ const Value t7051[] = {Value((num(f478(a2_12092, x_11915, ox_11925, m3_11913, dir_11914)) - (0.016 * T7_12100))), Value((f479(b_12093, y_11916, m3_11913) - (0.24 * T7_12100))), Value((0.032 * T7_12100)), Value((0.24 * T7_12100))}; invoke(t7050, NM(46), SITE(4367), t7051, uint32_t(4)); }); });
}
}
(void)({ const Value t7052[] = {was_12097}; call(G.still3_1149, undefined, t7052, uint32_t(1)); });
return undefined;
}
// man4 44605
Value f620(double x_13168, double y_13169, Value q2_13170, Value P15_13144, Value a2_13145, double b_13146, Value K2_13143, Value L5_13151, Value on14_13150) { Globals& G = *now_; 
(void)({ const Value t9334 = P15_13144; ({ const Value t9335[] = {add(a2_13145, Value(x_13168)), Value(((b_13146 + y_13169) + 1.54)), Value(0.12), f616(G.SKIN2_1366, MISSING, K2_13143, L5_13151, on14_13150), Value(false)}; invoke(t9334, NM(349), SITE(5797), t9335, uint32_t(5)); }); });
(void)f619((x_13168 - 0.22), (y_13169 + 0.75), 0.44, 0.66, q2_13170, 0.6, P15_13144, a2_13145, b_13146, K2_13143, L5_13151, on14_13150);
if (!truthy(y_13169)) {
(void)f619((x_13168 - 0.16), 0.0, 0.32, 0.75, listed({Value(44.0), Value(46.0), Value(54.0)}), 0.6, P15_13144, a2_13145, b_13146, K2_13143, L5_13151, on14_13150);
}
return undefined;
}
// run9 48625
double f674(Value h4_13605, Value V5_13601, Value R6_13526) { 
return Jmax(900.0, ({ double t10428 = (1.5 * std::fabs((num(h4_13605) - num(V5_13601)))); (t10428 / ((num(get(R6_13526, NM(130), SITE(6486))) / 100.0) * 0.7)); }));
}
// function 48742
Value w685(const Call& c) { (void)c;     Value o_13666 = c[0]; 
return get(o_13666, NM(418), SITE(6490));
}
// function 48581
Value w760(const Call& c) { (void)c;   Box* REG_13459 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_13933 = c[0]; 
return f740(q2_13933, TX(648), REG_13459);
}
// chapter2 48985
Value f782(double id_13973, Box* chapters_13468, Box* build9_13492) { 
return f741(chapters_13468->v, Value(id_13973), build9_13492->v, 40.0);
}
// profile2 49183
Value f818(Value a2_14104, Value b_14105, Value n3_14106, Value height_13499, Box* find2_13497, Box* here3_13496, Box* journeys9_13466, Box* JOURNEYS_13460, Box* seed2_13456, Box* N8_13474, Box* chapters_13468, Box* build9_13492) { 
Value l_14107 = ({ const Value t11027[] = {add(n3_14106, Value(1.0))}; construct(global(NM(205), SITE(6941)), t11027, uint32_t(1)); });
{ double i_14108 = 0.0;
for (; less(Value(i_14108), n3_14106, 2); (i_14108 = (i_14108 + 1.0))) {
(void)({ double t11031 = i_14108; ({ const Value t11030 = f785(add(a2_14104, Value((({ double t11029 = (num(b_14105) - num(a2_14104)); (t11029 * i_14108); }) / num(n3_14106)))), find2_13497, here3_13496, journeys9_13466, JOURNEYS_13460, seed2_13456, N8_13474, chapters_13468, build9_13492); put(l_14107, Value(t11031), t11030); t11030; }); });
} }
return l_14107;
}
Value w818(const Call& c) { (void)c; const Value height_13499 = c.fn->held_()[0]; Box* find2_13497 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_13496 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_13466 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_13460 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_13456 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_13474 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_13468 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_13492 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f818(c[0], c[1], c[2], height_13499, find2_13497, here3_13496, journeys9_13466, JOURNEYS_13460, seed2_13456, N8_13474, chapters_13468, build9_13492)); }
// sky 49197
Value w825(const Call& c) { (void)c;   const Value year_13465 = c.fn->held_()[0]; Box* day0_13464 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double lat2_13463 = num(c.fn->held_()[2]);  Value t_14125 = c[0]; 
return f826(year_13465, day0_13464->v, t_14125, lat2_13463, MISSING, MISSING);
}
// at19 49309
Value f834(Value q2_14238, Value T6_14225, Value side8_14224) { 
return (truthy(({ const Value t11159 = global(NM(122), SITE(7033)); ({ const Value t11160[] = {element(T6_14225, q2_14238)}; invoke(t11159, NM(785), SITE(7034), t11160, uint32_t(1)); }); })) ? ({ Value t11157 = element(T6_14225, q2_14238); element(t11157, (less(side8_14224, Value(0.0), 1) ? 1.0 : 0.0)); }) : ({ const Value t11158 = element(T6_14225, q2_14238); truthy(t11158) ? t11158 : Value(0.0); }));
}
// pretzel 57404
Value w978(const Call& c) { Globals& G = *now_; (void)c;   const Value tint4_15353 = c.fn->held_()[0]; const Value c2_15350 = c.fn->held_()[1]; const Value x_15361 = c.fn->held_()[2]; const Value y_15362 = c.fn->held_()[3];   
(void)({ const Value t13934 = ({ const Value t13933[] = {TX(811)}; call(tint4_15353, undefined, t13933, uint32_t(1)); }); set(c2_15350, NM(289), t13934, SITE(9100)); t13934; });
(void)({ const double t13935 = 0.035; set(c2_15350, NM(290), Value(t13935), SITE(9101)); t13935; });
(void)({ const Value t13936 = c2_15350; invoke(t13936, NM(119), SITE(9102), nullptr, uint32_t(0)); });
(void)({ const Value t13937 = c2_15350; ({ const Value t13938[] = {add(x_15361, Value(0.03)), add(y_15362, Value(0.08)), Value(0.06), Value(0.0), Value(G.TAU16_1841)}; invoke(t13937, NM(275), SITE(9103), t13938, uint32_t(5)); }); });
(void)({ const Value t13939 = c2_15350; ({ const Value t13940[] = {Value((num(x_15361) - 0.02)), add(y_15362, Value(0.03))}; invoke(t13939, NM(326), SITE(9104), t13940, uint32_t(2)); }); });
(void)({ const Value t13941 = c2_15350; ({ const Value t13942[] = {add(x_15361, Value(0.08)), add(y_15362, Value(0.1))}; invoke(t13941, NM(276), SITE(9105), t13942, uint32_t(2)); }); });
(void)({ const Value t13943 = c2_15350; invoke(t13943, NM(291), SITE(9106), nullptr, uint32_t(0)); });
return undefined;
}
// map 57493
Value w1000(const Call& c) { (void)c;   const Value area6_15356 = c.fn->held_()[0]; const Value x_15361 = c.fn->held_()[1]; const Value y_15362 = c.fn->held_()[2]; const Value tint4_15353 = c.fn->held_()[3];   
return ({ const Value t14035[] = {listed({listed({Value((num(x_15361) - 0.06)), Value((num(y_15362) - 0.06))}), listed({add(x_15361, Value(0.16)), add(y_15362, Value(0.04))}), listed({add(x_15361, Value(0.18)), add(y_15362, Value(0.3))}), listed({Value((num(x_15361) - 0.06)), add(y_15362, Value(0.2))})}), ({ const Value t14036[] = {TX(832)}; call(tint4_15353, undefined, t14036, uint32_t(1)); })}; call(area6_15356, undefined, t14035, uint32_t(2)); });
}
// loot 57499
Value w1004(const Call& c) { (void)c;   const Value disc2_15357 = c.fn->held_()[0]; const Value x_15361 = c.fn->held_()[1]; const Value y_15362 = c.fn->held_()[2]; const Value tint4_15353 = c.fn->held_()[3]; const Value line10_15354 = c.fn->held_()[4]; const Value c2_15350 = c.fn->held_()[5]; const Value w_15351 = c.fn->held_()[6];   
(void)({ const Value t14043[] = {add(x_15361, Value(0.04)), Value((num(y_15362) - 0.2)), Value(0.17), ({ const Value t14044[] = {TX(835)}; call(tint4_15353, undefined, t14044, uint32_t(1)); })}; call(disc2_15357, undefined, t14043, uint32_t(4)); });
(void)({ Value t14046 = listed({listed({add(x_15361, Value(0.02)), Value((num(y_15362) - 0.04))}), listed({add(x_15361, Value(0.06)), add(y_15362, Value(0.02))})}); f964(t14046, 0.05, ({ const Value t14045[] = {TX(835)}; call(tint4_15353, undefined, t14045, uint32_t(1)); }), line10_15354, c2_15350, w_15351); });
return undefined;
}
// sticks 57506
Value w1006(const Call& c) { (void)c;   const Value L5_15349 = c.fn->held_()[0]; const Value x_15361 = c.fn->held_()[1]; const Value y_15362 = c.fn->held_()[2]; const Value tint4_15353 = c.fn->held_()[3]; const Value line10_15354 = c.fn->held_()[4]; const Value c2_15350 = c.fn->held_()[5]; const Value w_15351 = c.fn->held_()[6];   
const Value t14049 = listOf(L5_15349); Value a2_15400 = element(t14049, 0.0); Value b_15401 = element(t14049, 1.0);
(void)({ Value t14051 = listed({listed({Value((num(x_15361) - 0.02)), add(y_15362, Value(0.06))}), listed({add(x_15361, Value(0.1)), Value(0.02)})}); f964(t14051, 0.024, ({ const Value t14050[] = {TX(837)}; call(tint4_15353, undefined, t14050, uint32_t(1)); }), line10_15354, c2_15350, w_15351); });
(void)({ Value t14053 = listed({listed({Value((num(a2_15400) - 0.02)), add(b_15401, Value(0.06))}), listed({add(a2_15400, Value(0.08)), Value(0.02)})}); f964(t14053, 0.024, ({ const Value t14052[] = {TX(837)}; call(tint4_15353, undefined, t14052, uint32_t(1)); }), line10_15354, c2_15350, w_15351); });
return undefined;
}
// pad 57646
Value w1042(const Call& c) { (void)c;   const Value x_15361 = c.fn->held_()[0]; const Value y_15362 = c.fn->held_()[1]; const Value tint4_15353 = c.fn->held_()[2]; const Value area6_15356 = c.fn->held_()[3];   
(void)({ double t14220 = (num(x_15361) - 0.02); double t14221 = (num(y_15362) - 0.06); f963(Value(t14220), Value(t14221), 0.24, 0.17, ({ const Value t14219[] = {TX(877)}; call(tint4_15353, undefined, t14219, uint32_t(1)); }), undefined, area6_15356); });
(void)({ double t14223 = (num(y_15362) - 0.04); f963(x_15361, Value(t14223), 0.2, 0.13, ({ const Value t14222[] = {TX(878)}; call(tint4_15353, undefined, t14222, uint32_t(1)); }), Value(false), area6_15356); });
return undefined;
}
// function 59836
Value w1127(const Call& c) { (void)c;   Box* c2_16012 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value al_16027 = c.fn->held_()[1]; Box* A3_16047 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value K2_16019 = c.fn->held_()[3]; const Value f3_16091 = c.fn->held_()[4];  Value g_16092 = c[0]; 
Value k_16093 = c2_16012->v;
(void)(A3_16047->v = (equal(g_16092, c2_16012->v) ? al_16027 : Value(1.0)));
(void)(c2_16012->v = g_16092);
(void)({ const Value t16937 = K2_16019; ({ const Value t16938[] = {g_16092}; invoke(t16937, NM(220), SITE(10721), t16938, uint32_t(1)); }); });
(void)call(f3_16091, undefined, nullptr, uint32_t(0));
(void)(c2_16012->v = k_16093);
(void)({ const Value t16939 = K2_16019; ({ const Value t16940[] = {k_16093}; invoke(t16939, NM(220), SITE(10722), t16940, uint32_t(1)); }); });
return undefined;
}
// function 61886
Value w1201(const Call& c) { (void)c;     Value v_16678 = c[0]; 
return Value((num(v_16678) * 0.8));
}
// function 64416
static Sleeper g1410(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17583 = c[0]; 
Value a2_17584 = ({ const Value t21273 = S44_17583; ({ const Value t21274[] = {({ Obj* t21275 = object(9); copyInto(t21275, ({ const Value t21276 = S44_17583; ({ const Value t21277[] = {TX(1119)}; invoke(t21276, NM(425), SITE(13429), t21277, uint32_t(1)); }); })); t21275->put(NM(460), TX(1443)); t21275->put(NM(258), TX(1443)); t21275->put(NM(284), TX(1444)); t21275->put(NM(900), Value(1.0)); t21275->put(NM(297), Value(0.0)); t21275->put(NM(466), Value(0.0)); t21275->put(NM(462), Value(0.0)); t21275->put(NM(506), Value(0.0)); Value{t21275}; }), TX(13)}; invoke(t21273, NM(1133), SITE(13430), t21274, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21278 = a2_17584; ({ const Value t21279[] = {get(S44_17583, NM(7), SITE(13431)), get(S44_17583, NM(493), SITE(13432))}; invoke(t21278, NM(1131), SITE(13433), t21279, uint32_t(2)); }); })});
Value k_17585 = ({ const Value t21280[] = {S44_17583, listed({TX(1342), TX(1399), TX(1165)}), Value(2.0), TX(9), Value(0.7)}; call(G.group2_2145, undefined, t21280, uint32_t(5)); });
(void)(co_await Each{({ const Value t21281 = S44_17583; ({ Arr* t21282 = array(1); spread(t21282, ({ const Value t21283 = k_17585; ({ const Value t21284[] = {Value(function(w1411, "", 2, {S44_17583}, 2))}; invoke(t21283, NM(16), SITE(13434), t21284, uint32_t(1)); }); })); const Value t21282r = invoke(t21281, NM(292), SITE(13435), t21282->a, uint32_t(t21282->n)); keep(t21282); t21282r; }); })});
(void)({ const Value t21285 = k_17585; ({ const Value t21286[] = {Value(function(w1412, "", 1, {}, 2))}; invoke(t21285, NM(21), SITE(13436), t21286, uint32_t(1)); }); });
(void)({ const double t21287 = 1.0; set(a2_17584, NM(370), Value(t21287), SITE(13437)); t21287; });
(void)(co_await Each{({ const Value t21288 = S44_17583; ({ const Value t21289[] = {({ const Value t21290 = a2_17584; ({ const Value t21291[] = {TX(286), Value(2.5)}; invoke(t21290, NM(1135), SITE(13438), t21291, uint32_t(2)); }); }), ({ const Value t21292 = element(k_17585, 0.0); ({ const Value t21293[] = {TX(1071), Value(2.5), made(SHAPE(182), {TX(498)})}; invoke(t21292, NM(1135), SITE(13439), t21293, uint32_t(3)); }); }), ({ const Value t21294 = element(k_17585, 1.0); ({ const Value t21295[] = {TX(1179), Value(2.5)}; invoke(t21294, NM(1135), SITE(13440), t21295, uint32_t(2)); }); })}; invoke(t21288, NM(292), SITE(13441), t21289, uint32_t(3)); }); })});
(void)({ const Value t21296 = S44_17583; ({ const Value t21297[] = {TX(1412), Value((-20.0)), element(k_17585, 1.0)}; invoke(t21296, NM(1117), SITE(13442), t21297, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21298 = S44_17583; ({ const Value t21299[] = {({ const Value t21300 = a2_17584; ({ const Value t21301[] = {TX(1445), Value(3.0)}; invoke(t21300, NM(1135), SITE(13443), t21301, uint32_t(2)); }); }), ({ const Value t21302 = element(k_17585, 0.0); ({ const Value t21303[] = {TX(1445), Value(3.0), made(SHAPE(182), {TX(498)})}; invoke(t21302, NM(1135), SITE(13444), t21303, uint32_t(3)); }); }), ({ const Value t21304 = element(k_17585, 1.0); ({ const Value t21305[] = {TX(1261), Value(3.0)}; invoke(t21304, NM(1135), SITE(13445), t21305, uint32_t(2)); }); })}; invoke(t21298, NM(292), SITE(13446), t21299, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21306 = a2_17584; ({ const Value t21307[] = {TX(1121), Value(5.0), made(SHAPE(182), {TX(1140)})}; invoke(t21306, NM(1135), SITE(13447), t21307, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21308 = S44_17583; ({ Arr* t21309 = array(2); t21309->push(({ const Value t21310 = a2_17584; ({ const Value t21311[] = {Value((-1.0))}; invoke(t21310, NM(143), SITE(13448), t21311, uint32_t(1)); }); })); spread(t21309, ({ const Value t21312 = k_17585; ({ const Value t21313[] = {Value(function(w1413, "", 1, {}, 2))}; invoke(t21312, NM(16), SITE(13449), t21313, uint32_t(1)); }); })); const Value t21309r = invoke(t21308, NM(292), SITE(13450), t21309->a, uint32_t(t21309->n)); keep(t21309); t21309r; }); })});
co_return undefined;
}
Value w1410(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1410(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64500
static Sleeper g1424(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17609 = c[0]; 
Value a2_17610 = ({ const Value t21484 = S44_17609; ({ const Value t21485[] = {TX(1131), TX(13)}; invoke(t21484, NM(1133), SITE(13566), t21485, uint32_t(2)); }); });
(void)({ const Value t21486 = TX(1123); set(a2_17610, NM(84), t21486, SITE(13567)); t21486; });
(void)(co_await Each{({ const Value t21487 = a2_17610; ({ const Value t21488[] = {get(S44_17609, NM(7), SITE(13568)), get(S44_17609, NM(493), SITE(13569))}; invoke(t21487, NM(1131), SITE(13570), t21488, uint32_t(2)); }); })});
(void)({ const double t21489 = 1.0; set(a2_17610, NM(370), Value(t21489), SITE(13571)); t21489; });
(void)(co_await Each{({ const Value t21490 = a2_17610; ({ const Value t21491[] = {TX(1122), ({ const Value t21492 = S44_17609; ({ const Value t21493[] = {Value(4.0), Value(7.0)}; invoke(t21492, NM(126), SITE(13572), t21493, uint32_t(2)); }); }), made(SHAPE(182), {TX(1123)})}; invoke(t21490, NM(1135), SITE(13573), t21491, uint32_t(3)); }); })});
Value g_17611 = ({ const Value t21494 = S44_17609; ({ const Value t21495[] = {TX(1451), null, made(SHAPE(291), {add(get(S44_17609, NM(7), SITE(13574)), Value(9.0)), Value((num(get(S44_17609, NM(493), SITE(13575))) - 0.1)), Value(5.5), Value((-1.0)), TX(1452)})}; invoke(t21494, NM(1134), SITE(13576), t21495, uint32_t(3)); }); });
(void)({ const Value t21496 = S44_17609; ({ const Value t21497[] = {(equal(get(get(S44_17609, NM(219), SITE(13577)), NM(104), SITE(13578)), TX(49)) ? TX(1453) : TX(1454)), Value((-12.0)), g_17611}; invoke(t21496, NM(1117), SITE(13579), t21497, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21498 = g_17611; ({ const Value t21499[] = {add(get(S44_17609, NM(7), SITE(13580)), Value(0.3)), Value(1.4), made(SHAPE(292), {Value(true), Value(false), Value(6.0)})}; invoke(t21498, NM(1150), SITE(13581), t21499, uint32_t(3)); }); })});
(void)({ const Value t21500 = ({ 0.0; undefined; }); set(a2_17610, NM(84), t21500, SITE(13582)); t21500; });
(void)({ const Value t21501 = S44_17609; ({ const Value t21502[] = {({ const Value t21503 = a2_17610; ({ const Value t21504[] = {TX(1455), Value(2.2)}; invoke(t21503, NM(1135), SITE(13583), t21504, uint32_t(2)); }); })}; invoke(t21501, NM(453), SITE(13584), t21502, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21505 = g_17611; ({ const Value t21506[] = {Value((num(get(S44_17609, NM(7), SITE(13585))) - 11.0)), Value(7.0), made(SHAPE(292), {Value(true), Value(false), Value(6.5)})}; invoke(t21505, NM(1150), SITE(13586), t21506, uint32_t(3)); }); })});
(void)({ const bool t21507 = true; set(g_17611, NM(1139), Value(t21507), SITE(13587)); t21507; });
(void)(co_await Each{({ const Value t21508 = a2_17610; ({ const Value t21509[] = {TX(1382), Value(1.6)}; invoke(t21508, NM(1135), SITE(13588), t21509, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21510 = a2_17610; ({ const Value t21511[] = {TX(1379), Value(2.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t21510, NM(1135), SITE(13589), t21511, uint32_t(3)); }); })});
if (truthy(({ const Value t21512 = S44_17609; ({ const Value t21513[] = {Value(0.5)}; invoke(t21512, NM(124), SITE(13590), t21513, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t21514 = a2_17610; ({ const Value t21515[] = {Value(9.0)}; invoke(t21514, NM(636), SITE(13591), t21515, uint32_t(1)); }); })});
}
(void)(co_await Each{({ const Value t21516 = a2_17610; ({ const Value t21517[] = {Value(1.0)}; invoke(t21516, NM(143), SITE(13592), t21517, uint32_t(1)); }); })});
co_return undefined;
}
Value w1424(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1424(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64873
Value w1488(const Call& c) { (void)c;     Value S45_17744 = c[0]; 
return ({ Obj* t22284 = object(4); copyInto(t22284, ({ const Value t22285 = S45_17744; ({ const Value t22286[] = {({ const Value t22287 = S45_17744; ({ const Value t22288[] = {TX(1342), TX(1119), TX(1342)}; invoke(t22287, NM(1132), SITE(14147), t22288, uint32_t(3)); }); })}; invoke(t22285, NM(425), SITE(14148), t22286, uint32_t(1)); }); })); t22284->put(NM(460), TX(887)); t22284->put(NM(151), Value(1.0)); t22284->put(NM(258), TX(1283)); Value{t22284}; });
}
// function 65067
static Sleeper g1517(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17808 = c[0]; 
Value l_17809 = ({ const Value t22704 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t22705[] = {Value(function(w1518, "", 0, {S44_17808}, 2))}; invoke(t22704, NM(16), SITE(14429), t22705, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22706 = S44_17808; ({ Arr* t22707 = array(1); spread(t22707, ({ const Value t22708 = l_17809; ({ const Value t22709[] = {Value(function(w1519, "", 2, {S44_17808}, 2))}; invoke(t22708, NM(16), SITE(14430), t22709, uint32_t(1)); }); })); const Value t22707r = invoke(t22706, NM(292), SITE(14431), t22707->a, uint32_t(t22707->n)); keep(t22707); t22707r; }); })});
for (Walk t22710(l_17809); t22710.next();) { Value a2_17812 = t22710.now();
(void)({ const double t22711 = 1.0; set(a2_17812, NM(370), Value(t22711), SITE(14432)); t22711; });
}
for (Walk t22712(listed({listed({TX(1178), Value(6.0)}), listed({TX(1234), Value(6.0)}), listed({TX(1429), Value(6.0)}), listed({TX(1404), Value(4.0)}), listed({TX(1178), Value(5.0)})})); t22712.next();) { const Value t22713 = listOf(t22712.now()); Value p_17813 = element(t22713, 0.0); Value d_17814 = element(t22713, 1.0);
(void)(co_await Each{({ const Value t22714 = S44_17808; ({ Arr* t22715 = array(1); spread(t22715, ({ const Value t22716 = l_17809; ({ const Value t22717[] = {Value(function(w1520, "", 2, {S44_17808, p_17813, d_17814}, 2))}; invoke(t22716, NM(16), SITE(14433), t22717, uint32_t(1)); }); })); const Value t22715r = invoke(t22714, NM(292), SITE(14434), t22715->a, uint32_t(t22715->n)); keep(t22715); t22715r; }); })});
}
(void)(co_await Each{({ const Value t22718 = S44_17808; ({ Arr* t22719 = array(1); spread(t22719, ({ const Value t22720 = l_17809; ({ const Value t22721[] = {Value(function(w1522, "", 1, {S44_17808}, 2))}; invoke(t22720, NM(16), SITE(14435), t22721, uint32_t(1)); }); })); const Value t22719r = invoke(t22718, NM(292), SITE(14436), t22719->a, uint32_t(t22719->n)); keep(t22719); t22719r; }); })});
co_return undefined;
}
Value w1517(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1517(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// panic 65183
static Sleeper g1537(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17849 = c[0]; Value t22923 = c[1]; if (t22923.undef()) t22923 = Value(2.0); Value n3_17850 = t22923; 
{ Box* i_17851 = box(Value(0.0));
for (bool t22924 = false;; t22924 = true) { if (t22924) { i_17851 = box(i_17851->v); (i_17851->v = Value((num(i_17851->v) + 1.0)));
 } if (!less(i_17851->v, n3_17850, 0)) break;
(void)({ const Value t22925 = S44_17849; ({ const Value t22926[] = {({ const Value t22927 = Value(function(w1538, "", 0, {S44_17849, Value(reinterpret_cast<uint64_t>(i_17851), 0)}, 0)); call(t22927, undefined, nullptr, uint32_t(0)); })}; invoke(t22925, NM(453), SITE(14561), t22926, uint32_t(1)); }); });
} }
co_return undefined;
}
Value w1537(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1537(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65383
static Sleeper g1568(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17914 = c[0]; 
Value a2_17915 = ({ const Value t23447 = S44_17914; ({ const Value t23448[] = {({ Obj* t23449 = object(8); copyInto(t23449, ({ const Value t23450 = S44_17914; ({ const Value t23451[] = {TX(1119)}; invoke(t23450, NM(425), SITE(14886), t23451, uint32_t(1)); }); })); t23449->put(NM(884), TX(1426)); t23449->put(NM(460), TX(1577)); t23449->put(NM(258), TX(1577)); t23449->put(NM(138), TX(778)); t23449->put(NM(466), Value(0.0)); t23449->put(NM(462), Value(0.0)); t23449->put(NM(297), Value(0.0)); Value{t23449}; }), TX(78)}; invoke(t23447, NM(1133), SITE(14887), t23448, uint32_t(2)); }); });
(void)({ const Value t23452 = TX(1074); set(a2_17915, NM(84), t23452, SITE(14888)); t23452; });
(void)(co_await Each{({ const Value t23453 = a2_17915; ({ const Value t23454[] = {get(S44_17914, NM(7), SITE(14889)), get(S44_17914, NM(493), SITE(14890))}; invoke(t23453, NM(1131), SITE(14891), t23454, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23455 = a2_17915; ({ const Value t23456[] = {TX(1121), Value(6.0), made(SHAPE(182), {TX(1074)})}; invoke(t23455, NM(1135), SITE(14892), t23456, uint32_t(3)); }); })});
(void)({ const Value t23457 = ({ 0.0; undefined; }); set(a2_17915, NM(84), t23457, SITE(14893)); t23457; });
Value k_17916 = ({ const Value t23458 = S44_17914; ({ const Value t23459[] = {TX(1399), TX(9)}; invoke(t23458, NM(1133), SITE(14894), t23459, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23460 = k_17916; ({ const Value t23461[] = {add(get(S44_17914, NM(7), SITE(14895)), Value(1.0)), get(S44_17914, NM(493), SITE(14896)), made(SHAPE(282), {Value(true)})}; invoke(t23460, NM(1131), SITE(14897), t23461, uint32_t(3)); }); })});
(void)({ const double t23462 = 1.0; set(a2_17915, NM(370), Value(t23462), SITE(14898)); t23462; });
(void)(co_await Each{({ const Value t23463 = S44_17914; ({ const Value t23464[] = {({ const Value t23465 = k_17916; ({ const Value t23466[] = {TX(1382), Value(1.6), made(SHAPE(273), {Value((-1.0))})}; invoke(t23465, NM(1135), SITE(14899), t23466, uint32_t(3)); }); }), ({ const Value t23467 = a2_17915; ({ const Value t23468[] = {TX(1209), Value(2.6)}; invoke(t23467, NM(1135), SITE(14900), t23468, uint32_t(2)); }); })}; invoke(t23463, NM(292), SITE(14901), t23464, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23469 = S44_17914; ({ const Value t23470[] = {({ const Value t23471 = a2_17915; ({ const Value t23472[] = {TX(286), Value(3.0)}; invoke(t23471, NM(1135), SITE(14902), t23472, uint32_t(2)); }); }), ({ const Value t23473 = k_17916; ({ const Value t23474[] = {TX(286), Value(3.0)}; invoke(t23473, NM(1135), SITE(14903), t23474, uint32_t(2)); }); })}; invoke(t23469, NM(292), SITE(14904), t23470, uint32_t(2)); }); })});
(void)({ const Value t23475 = S44_17914; ({ const Value t23476[] = {TX(1412), Value((-16.0)), k_17916}; invoke(t23475, NM(1117), SITE(14905), t23476, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23477 = S44_17914; ({ const Value t23478[] = {({ const Value t23479 = k_17916; ({ const Value t23480[] = {Value(1.0), made(SHAPE(282), {Value(true)})}; invoke(t23479, NM(143), SITE(14906), t23480, uint32_t(2)); }); }), ({ const Value t23481 = a2_17915; ({ const Value t23482[] = {Value((-1.0)), made(SHAPE(282), {Value(true)})}; invoke(t23481, NM(143), SITE(14907), t23482, uint32_t(2)); }); })}; invoke(t23477, NM(292), SITE(14908), t23478, uint32_t(2)); }); })});
co_return undefined;
}
Value w1568(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1568(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65653
Value w1601(const Call& c) { (void)c;     Value a2_18004 = c[0]; 
return Value(({ const double t24179 = 1.0; set(a2_18004, NM(896), Value(t24179), SITE(15384)); t24179; }));
}
// function 66133
Value w1646(const Call& c) { (void)c;   const Value S44_18092 = c.fn->held_()[0];  Value a2_18098 = c[0]; 
return ({ const Value t25025 = Value(function(w1647, "", 0, {S44_18092, a2_18098}, 0)); call(t25025, undefined, nullptr, uint32_t(0)); });
}
// function 67062
Value w1754(const Call& c) { (void)c;     Value a2_18382 = c[0]; 
(void)({ const double t26906 = 0.0; set(a2_18382, NM(723), Value(t26906), SITE(17230)); t26906; });
(void)({ const Value t26907 = TX(500); set(a2_18382, NM(361), t26907, SITE(17231)); t26907; });
return undefined;
}
// h4 74053
double f1996(double a2_19944, Value b_19945, Value seed2_19930, Value r4_19931, double i_19932, Box* n3_19937) { Globals& G = *now_; 
return (a2_19944 + ({ double t32024 = (num(b_19945) - a2_19944); (t32024 * num(({ const Value t32023[] = {seed2_19930, add(Value(3260.0), get(r4_19931, NM(1287), SITE(20525))), Value(i_19932), (n3_19937->v = Value((num(n3_19937->v) + 1.0)))}; call(G.hash_268, undefined, t32023, uint32_t(4)); }))); }));
}
// sunAt 75684
Value f2034(Value world_20371, double day17_20372, double el2_20373) { 

return listed({f2036(0.3, 12.5, world_20371, day17_20372, el2_20373), f2036(12.5, 23.9, world_20371, day17_20372, el2_20373)});
}
// band7 79152
Value f2082(Value Yb_20685, Value thick_20686, Value paint4_20687, Value c2_20645, Value pts3_20654, Value m3_20656) { 
(void)({ const Value t33596 = c2_20645; invoke(t33596, NM(119), SITE(21595), nullptr, uint32_t(0)); });
(void)({ const Value t33597 = pts3_20654; ({ const Value t33598[] = {Value(function(w2083, "", 2, {c2_20645, Yb_20685}, 2))}; invoke(t33597, NM(21), SITE(21596), t33598, uint32_t(1)); }); });
{ Value i_20690 = lengthOf(pts3_20654, SITE(21597));
for (; truthy(({ const double t33600 = num(i_20690); i_20690 = Value((t33600 - 1.0)); t33600; })); ) {
(void)({ const Value t33601 = c2_20645; ({ const Value t33602[] = {element(element(pts3_20654, i_20690), 0.0), ({ Value t33605 = ({ const Value t33603[] = {element(pts3_20654, i_20690)}; call(Yb_20685, undefined, t33603, uint32_t(1)); }); add(t33605, Value((num(({ const Value t33604[] = {element(element(pts3_20654, i_20690), 3.0)}; call(thick_20686, undefined, t33604, uint32_t(1)); })) * num(m3_20656)))); })}; invoke(t33601, NM(276), SITE(21598), t33602, uint32_t(2)); }); });
} }
(void)({ const Value t33606 = c2_20645; invoke(t33606, NM(277), SITE(21599), nullptr, uint32_t(0)); });
(void)({ const Value t33607 = paint4_20687; set(c2_20645, NM(27), t33607, SITE(21600)); t33607; });
(void)({ const Value t33608 = c2_20645; invoke(t33608, NM(204), SITE(21601), nullptr, uint32_t(0)); });
return undefined;
}
// function 80238
Value w2205(const Call& c) { (void)c;     Value q2_21404 = c[0]; 
return Value((f2198(q2_21404) && f2196(q2_21404)));
}
// R6 82418
Value f2281(double n3_22451, Value world_22127, Box* i_22429) { Globals& G = *now_; 
return ({ const Value t37397[] = {get(world_22127, NM(492), SITE(23963)), Value((912.0 + n3_22451)), i_22429->v}; call(G.hash_268, undefined, t37397, uint32_t(3)); });
}
// function 82645
Value w2296(const Call& c) { (void)c;   const Value q2_22596 = c.fn->held_()[0];  Value v2_22597 = c[0]; Value n3_22598 = c[1]; 
return Value((3.0 * Jround(((0.55 * num(add(v2_22597, Value((num(({ Value t37759 = ({ Value t37758 = element(q2_22596, 0.0); add(t37758, element(q2_22596, 1.0)); }); add(t37759, element(q2_22596, 2.0)); })) / 3.0))))) / 6.0))));
}
// function 82670
Value w2299(const Call& c) { Globals& G = *now_; (void)c;   Box* dz_22138 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const bool close3_22601 = truthy(c.fn->held_()[1]); Box* f3_22146 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_22161 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PY_22162 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* yh_22158 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* c2_22125 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* carX_22156 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* s2_22148 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* H0_22155 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value l_22603 = c[0]; Value on14_22604 = c[1]; 
const Value t37761 = l_22603; needObject(t37761); Value X_22605 = get(t37761, NM(477), SITE(24190)); Value a2_22606 = get(t37761, NM(60), SITE(24191)); Value b_22607 = get(t37761, NM(129), SITE(24192)); Value shops_22608 = get(t37761, NM(1530), SITE(24193));
if (!equal(get(l_22603, NM(587), SITE(24194)), dz_22138->v)) {
{
(void)({ const Value t37762 = dz_22138->v; set(l_22603, NM(587), t37762, SITE(24195)); t37762; });
(void)({ const Value t37764 = ({ const Value t37763 = null; set(l_22603, NM(1049), t37763, SITE(24196)); t37763; }); set(l_22603, NM(57), t37764, SITE(24197)); t37764; });
}
}
double zr_22609 = (close3_22601 ? (num(a2_22606) - 0.6) : (num(add(a2_22606, b_22607)) / 2.0)); double m3_22610 = (num(f3_22146->v) / num(add(Value(zr_22609), dz_22138->v))); Value x_22611 = f2588(X_22605, Value(zr_22609), carX_22156, s2_22148, f3_22146, dz_22138); double y_22612 = f2589(add(get(l_22603, NM(8), SITE(24198)), Value((close3_22601 ? 0.12 : 0.0))), Value(zr_22609), yh_22158, H0_22155, f3_22146, dz_22138); double tall2_22613 = Jmax(0.8, ((y_22612 - num(yh_22158->v)) / m3_22610)); Value T7_22614 = (close3_22601 ? ({ const Value t37766 = l_22603; Value t37765 = get(t37766, NM(1049), SITE(24199)); if (!truthy(t37765)) { t37765 = ({ double t37767 = (num(a2_22606) - 0.6); f922(a2_22606, b_22607, null, Value(t37767), num(dz_22138->v), get(l_22603, NM(1529), SITE(24201))); }); set(t37766, NM(1049), t37765, SITE(24200)); } t37765; }) : ({ const Value t37769 = l_22603; Value t37768 = get(t37769, NM(57), SITE(24202)); if (!truthy(t37768)) { t37768 = ({ double t37770 = (num(a2_22606) - 0.8); f922(a2_22606, b_22607, Value(t37770), shops_22608, num(dz_22138->v), get(l_22603, NM(1508), SITE(24204))); }); set(t37769, NM(57), t37768, SITE(24203)); } t37768; }));
if (!truthy(element(T7_22614, 0.0))) {
return undefined;
}
double e_22615 = (tall2_22613 * num(f3_22146->v)); double u0_22616 = (1.0 / num(add(Value(zr_22609), dz_22138->v))); double al_22617 = (num(get(c2_22125->v, NM(30), SITE(24205))) * num(on14_22604));
(void)({ const Value t37771 = c2_22125->v; invoke(t37771, NM(35), SITE(24206), nullptr, uint32_t(0)); });
(void)({ const Value t37772 = TX(396); set(c2_22125->v, NM(517), t37772, SITE(24207)); t37772; });
(void)({ const bool t37773 = true; set(c2_22125->v, NM(1258), Value(t37773), SITE(24208)); t37773; });
(void)({ const Value t37774 = c2_22125->v; ({ const Value t37775[] = {Value(1.0), get(l_22603, NM(145), SITE(24209)), Value(((num(x_22611) - num(carX_22156->v)) / (tall2_22613 * m3_22610))), Value(1.0), x_22611, Value(y_22612)}; invoke(t37774, NM(1532), SITE(24210), t37775, uint32_t(6)); }); });
for (Walk t37776(T7_22614); t37776.next();) { Value q2_22619 = t37776.now();
{
(void)({ Value t37778 = c2_22125->v; ({ const double t37777 = (al_22617 * num(get(q2_22619, NM(220), SITE(24211)))); set(t37778, NM(30), Value(t37777), SITE(24212)); t37777; }); });
(void)({ const Value t37779 = c2_22125->v; ({ const Value t37780[] = {get(q2_22619, NM(872), SITE(24213)), Value(((-num(get(q2_22619, NM(7), SITE(24214)))) * num(f3_22146->v))), Value((e_22615 * (num(get(q2_22619, NM(874), SITE(24215))) - u0_22616))), Value(((2.0 * num(get(q2_22619, NM(7), SITE(24216)))) * num(f3_22146->v))), Value((e_22615 * ({ Value t37781 = get(q2_22619, NM(873), SITE(24217)); (num(t37781) - num(get(q2_22619, NM(874), SITE(24218)))); })))}; invoke(t37779, NM(47), SITE(24219), t37780, uint32_t(5)); }); });
}
}
(void)({ const Value t37782 = c2_22125->v; invoke(t37782, NM(40), SITE(24220), nullptr, uint32_t(0)); });
if ((close3_22601 || !truthy(get(l_22603, NM(621), SITE(24221))))) {
return undefined;
}
double mf_22618 = (num(f3_22146->v) / num(add(shops_22608, dz_22138->v)));
(void)({ const Value t37783 = c2_22125->v; invoke(t37783, NM(35), SITE(24222), nullptr, uint32_t(0)); });
(void)({ const Value t37784 = TX(396); set(c2_22125->v, NM(517), t37784, SITE(24223)); t37784; });
(void)({ Value t37786 = c2_22125->v; ({ const double t37785 = (al_22617 * num(get(l_22603, NM(1498), SITE(24224)))); set(t37786, NM(30), Value(t37785), SITE(24225)); t37785; }); });
(void)({ const Value t37787 = c2_22125->v; ({ const Value t37788[] = {Value(1.0), get(l_22603, NM(145), SITE(24226)), Value(0.0), Value(1.0), f2588(X_22605, shops_22608, carX_22156, s2_22148, f3_22146, dz_22138), Value(f2589(get(l_22603, NM(8), SITE(24227)), shops_22608, yh_22158, H0_22155, f3_22146, dz_22138))}; invoke(t37787, NM(1532), SITE(24228), t37788, uint32_t(6)); }); });
(void)({ const Value t37789 = c2_22125->v; ({ const Value t37790[] = {get(l_22603, NM(621), SITE(24229)), Value(((-G.APART3_1782) * mf_22618)), Value(((-G.TALL4_1784) * mf_22618)), Value(((2.0 * G.APART3_1782) * mf_22618)), Value((G.TALL4_1784 * mf_22618))}; invoke(t37789, NM(47), SITE(24230), t37790, uint32_t(5)); }); });
(void)({ const Value t37791 = c2_22125->v; invoke(t37791, NM(40), SITE(24231), nullptr, uint32_t(0)); });
return undefined;
}
// at19 83127
Value f2309(Value S44_22680, Value T7_22681, Value v2_22682) { Globals& G = *now_; 
return listed({({ const Value t37896[] = {element(S44_22680, 0.0), element(T7_22681, 0.0), v2_22682}; call(G.mix3_265, undefined, t37896, uint32_t(3)); }), ({ const Value t37897[] = {element(S44_22680, 1.0), element(T7_22681, 1.0), v2_22682}; call(G.mix3_265, undefined, t37897, uint32_t(3)); })});
}
// inBed 84017
Value f2389(double X_23310, Value z_23311, Box* land2_22143) { 
return ({ const Value t39271 = ({ const Value t39270 = get(land2_22143->v, NM(1499), SITE(24941)); truthy(t39270) ? t39270 : Value(array()); }); ({ const Value t39272[] = {Value(function(w2390, "", 1, {Value(X_23310), z_23311, Value(reinterpret_cast<uint64_t>(land2_22143), 0)}, 2))}; invoke(t39271, NM(73), SITE(24942), t39272, uint32_t(1)); }); });
}
// function 84203
Value w2406(const Call& c) { Globals& G = *now_; (void)c;   const Value l_23421 = c.fn->held_()[0]; Box* WX_22184 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value name_23422 = c.fn->held_()[2]; Box* c2_22125 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double blur3_23365 = num(c.fn->held_()[4]);  Value i_23450 = c[0]; 
if (truthy(get(element(l_23421, i_23450), NM(53), SITE(25206)))) {
{
if (truthy(WX_22184->v)) {
(void)(G.BEND_2682 = ({ const Value t39667 = WX_22184->v; ({ const Value t39668[] = {element(l_23421, add(i_23450, Value(1.0))), element(l_23421, add(i_23450, Value(4.0))), name_23422}; invoke(t39667, NM(708), SITE(25207), t39668, uint32_t(3)); }); }));
}
for (Walk t39669(get(element(l_23421, i_23450), NM(53), SITE(25208))); t39669.next();) { Value q2_23451 = t39669.now();
(void)({ const Value t39670[] = {c2_22125->v, q2_23451, element(l_23421, add(i_23450, Value(1.0))), element(l_23421, add(i_23450, Value(2.0))), element(l_23421, add(i_23450, Value(3.0))), Value((1.0 + (blur3_23365 / ((num(element(l_23421, add(i_23450, Value(3.0)))) * 0.5) + 4.0))))}; call(G.poly_2684, undefined, t39670, uint32_t(6)); });
}
}
}
return undefined;
}
// function 84324
Value w2419(const Call& c) { (void)c;   Box* c2_22125 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t39782 = c2_22125->v; invoke(t39782, NM(204), SITE(25267), nullptr, uint32_t(0)); });
}
// little_ 84988
Value f2454(Value q2_23810, Box* f3_22146, Box* dz_22138, Box* PX_22161, Box* PY_22162, Value world_22127, Box* land2_22143, Box* line10_22222, Box* airy2_22224, Box* tone3_22226, Box* L5_22183, Box* c2_22125, Box* SOFT11_22186, Box* herd_22354, Box* time_22140, Box* here3_22153, Box* dust2_22355, Box* veh_22398, Box* turn8_22142, Box* white2_22177, Box* blinkOn_22356, Box* folk4_22350, Box* looks_22349, Box* RG_22139, Box* v_22135, Box* s2_22148, Box* frost_22216, Box* LEAFS2_22211, Box* stroll2_22351, Value st6_22128, Box* carX_22156, Box* yh_22158, Box* H0_22155, Box* keep4_22237, Box* big4_22230, Box* sunX_22167, Box* view10_22163, Box* along4_22357, Box* inTunnel_22243, Value box11_22126, Box* right2_22160, Box* vel_22134, Box* k_22145, Box* bot_22159, Box* X0_22261, Box* X1_22262, Box* pale2_22221, Box* here__22181, Box* sky3_22164, Box* lamps4_22196, Box* lampK_22193, Box* glare2_22200, Box* thick_22202, Box* win3_22205, Box* hour_22201, Box* dew_22229, Box* doy_22172, Box* sunEl_22165, Box* bare6_22174, Box* autumn2_22173, Box* snow2_22175, Box* ra_22178, Box* rb_22179, Box* rt_22180, Box* now4_22208, Box* own9_22133, Box* len3_22144, Box* water5_22242, Box* seaNow_22251, Box* FARS2_22256, Box* motor_22257, Box* across4_22309, Box* dry6_22217, Box* ground8_22219, Box* rock3_22220, Box* smear_22227, Box* ride6_22396, Box* lives_22346, Box* animal_22352, Box* headlamp_22400, Box* near14_22277, Box* clearOf_22284, Box* kit__22233, Box* WX_22184, Box* note2_22231, Box* rests_22129, Box* gone__22141, Box* snowy7_22215, Box* mo_22132, Box* need3_22191, Box* LIT6_22268, Box* facing_22170, Box* w_22130) { Globals& G = *now_; 
const Value t40750 = q2_23810; needObject(t40750); Value z_23811 = get(t40750, NM(493), SITE(25817)); Value r4_23812 = get(t40750, NM(61), SITE(25818)); Value name_23813 = get(t40750, NM(91), SITE(25819)); double m3_23814 = (num(f3_22146->v) / num(add(z_23811, dz_22138->v))); Value X_23815 = get(q2_23810, NM(103), SITE(25820)); Value at19_23816 = Value(function(w2455, "at19", 1, {Value(reinterpret_cast<uint64_t>(PX_22161), 0), z_23811, Value(reinterpret_cast<uint64_t>(PY_22162), 0), world_22127, Value(reinterpret_cast<uint64_t>(land2_22143), 0), Value(reinterpret_cast<uint64_t>(carX_22156), 0), Value(reinterpret_cast<uint64_t>(s2_22148), 0), Value(reinterpret_cast<uint64_t>(f3_22146), 0), Value(reinterpret_cast<uint64_t>(dz_22138), 0), Value(reinterpret_cast<uint64_t>(yh_22158), 0), Value(reinterpret_cast<uint64_t>(H0_22155), 0)}, 2)); Value ink2_23817 = ({ const Value t40751[] = {line10_22222->v, Value((0.66 * (1.0 - (f2607(z_23811, st6_22128, here3_22153) * 0.8))))}; call(G.css2_2566, undefined, t40751, uint32_t(2)); }); Value fill_23818 = Value(function(w2456, "fill", 1, {Value(reinterpret_cast<uint64_t>(tone3_22226), 0), z_23811, Value(reinterpret_cast<uint64_t>(L5_22183), 0), Value(reinterpret_cast<uint64_t>(ground8_22219), 0), Value(reinterpret_cast<uint64_t>(airy2_22224), 0), st6_22128, Value(reinterpret_cast<uint64_t>(here3_22153), 0)}, 2)); const Value t40753 = listOf((truthy(({ const bool t40752 = less(z_23811, Value(52.0), 3); !t40752 ? Value(t40752) : element(G.SPAN2_2674, name_23813); })) ? listed({f2588(X_23815, z_23811, carX_22156, s2_22148, f3_22146, dz_22138), Value((f2589(f2430(name_23813, X_23815, z_23811, st6_22128, land2_22143), z_23811, yh_22158, H0_22155, f3_22146, dz_22138) + 1.0))}) : f2455(X_23815, PX_22161, z_23811, PY_22162, world_22127, land2_22143, carX_22156, s2_22148, f3_22146, dz_22138, yh_22158, H0_22155))); Value x_23819 = element(t40753, 0.0); Value y_23820 = element(t40753, 1.0);
(void)({ const Value t40754 = c2_22125->v; invoke(t40754, NM(35), SITE(25821), nullptr, uint32_t(0)); });
Value shade10_23821 = Value(function(w2457, "shade10", 3, {Value(reinterpret_cast<uint64_t>(L5_22183), 0), Value(reinterpret_cast<uint64_t>(SOFT11_22186), 0), Value(reinterpret_cast<uint64_t>(c2_22125), 0), Value(m3_23814)}, 2)); Value put7_23822 = Value(function(w2458, "put7", 4, {Value(reinterpret_cast<uint64_t>(c2_22125), 0), Value(m3_23814), ink2_23817, fill_23818, Value(reinterpret_cast<uint64_t>(tone3_22226), 0), z_23811, Value(reinterpret_cast<uint64_t>(L5_22183), 0), Value(reinterpret_cast<uint64_t>(ground8_22219), 0), Value(reinterpret_cast<uint64_t>(airy2_22224), 0), st6_22128, Value(reinterpret_cast<uint64_t>(here3_22153), 0)}, 2)); Value field5_23823 = Value(function(w2459, "field5", 1, {z_23811, world_22127, Value(reinterpret_cast<uint64_t>(land2_22143), 0)}, 2)); Value own10_23824 = ({ Value t40756; t40756 = ({ const Value t40757 = get(get(world_22127, NM(104), SITE(25822)), NM(1562), SITE(25823)); if (t40757.none()) goto L40755; element(t40757, name_23813); }); L40755: t40756; });
if (truthy(own10_23824)) {
(void)({ const Value t40758[] = {f2611(st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, c2_22125, box11_22126, right2_22160, world_22127, land2_22143, s2_22148, v_22135, vel_22134, f3_22146, k_22145, dz_22138, PX_22161, PY_22162, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, L5_22183, line10_22222, pale2_22221, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233), q2_23810, made(SHAPE(475), {x_23819, y_23820, Value(m3_23814), X_23815, z_23811, r4_23812, at19_23816, ink2_23817, fill_23818, shade10_23821, put7_23822, field5_23823})}; call(own10_23824, undefined, t40758, uint32_t(3)); });
} else {
if (equal(name_23813, TX(2002))) {
{
double n3_23839 = double(i32((4.0 + (num(({ const Value t40759[] = {Value(1.0)}; call(r4_23812, undefined, t40759, uint32_t(1)); })) * 6.0))) | i32(0.0));
{ double j_23840 = 0.0;
for (; (j_23840 < n3_23839); (j_23840 = (j_23840 + 1.0))) {
{
const Value t40763 = listOf(f2455(({ Value t40762 = add(X_23815, Value(((j_23840 - (n3_23839 / 2.0)) * 7.0))); add(t40762, Value((4.0 * num(({ const Value t40761[] = {Value(971.0), Value(j_23840), get(q2_23810, NM(495), SITE(25824))}; call(G.hash_268, undefined, t40761, uint32_t(3)); }))))); }), PX_22161, z_23811, PY_22162, world_22127, land2_22143, carX_22156, s2_22148, f3_22146, dz_22138, yh_22158, H0_22155)); Value x12_23841 = element(t40763, 0.0); Value y12_23842 = element(t40763, 1.0);
bool side8_23843 = less(({ const Value t40764[] = {Value(972.0), Value(j_23840), get(q2_23810, NM(495), SITE(25825))}; call(G.hash_268, undefined, t40764, uint32_t(3)); }), Value(0.45), 0); Value straw3_23844 = ({ Value t40765 = listed({listed({Value(182.0), Value(158.0), Value(98.0)}), listed({Value(170.0), Value(146.0), Value(88.0)})}); element(t40765, double(i32(j_23840) & i32(1.0))); });
(void)f2457(x12_23841, y12_23842, Value((side8_23843 ? 0.75 : 0.7)), L5_22183, SOFT11_22186, c2_22125, m3_23814);
(void)f2458((side8_23843 ? TX(2003) : TX(2004)), x12_23841, y12_23842, straw3_23844, undefined, c2_22125, m3_23814, ink2_23817, fill_23818, tone3_22226, z_23811, L5_22183, ground8_22219, airy2_22224, st6_22128, here3_22153);
}
} }
}
} else {
if (truthy(element(G.HERD_2685, name_23813))) {
(void)f2470(q2_23810, name_23813, undefined, L5_22183, c2_22125, WX_22184, here3_22153, time_22140, s2_22148, v_22135, land2_22143, animal_22352, lampK_22193, glare2_22200, PX_22161, PY_22162, f3_22146, dz_22138, note2_22231, box11_22126, right2_22160, world_22127, tone3_22226, airy2_22224, line10_22222, carX_22156, yh_22158, H0_22155, st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, vel_22134, k_22145, bot_22159, X0_22261, X1_22262, pale2_22221, white2_22177, here__22181, sky3_22164, lamps4_22196, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, across4_22309, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233);
} else {
if (equal(name_23813, TX(180))) {
{
double T7_23845 = 66.0; double u_23846 = Jmod(num(({ double t40767 = (num(time_22140->v) / T7_23845); add(Value(t40767), ({ const Value t40766[] = {Value(1.0)}; call(r4_23812, undefined, t40766, uint32_t(1)); })); })), 2.0); double on14_23847 = ((u_23846 < 1.0) ? u_23846 : (2.0 - u_23846)); double dir_23848 = ((u_23846 < 1.0) ? 1.0 : (-1.0)); double X12_23849 = ((num(X_23815) - 90.0) + (180.0 * on14_23847));
if (less(get(here3_22153->v, NM(754), SITE(25826)), Value(0.3), 0)) {
(void)f2472(Value((X12_23849 - (dir_23848 * 2.5))), field5_23823, z_23811, Value(dir_23848), Value(8.0), Value(34.0), Value(2.4), Value(0.4), Value(2.7), f3_22146, dz_22138, time_22140, c2_22125, PX_22161, PY_22162, tone3_22226, L5_22183, here3_22153, carX_22156, s2_22148, yh_22158, H0_22155, ground8_22219, airy2_22224, st6_22128);
}
(void)f2545(made(SHAPE(476), {(less(({ const Value t40768[] = {Value(3.0)}; call(r4_23812, undefined, t40768, uint32_t(1)); }), Value(0.5), 0) ? TX(179) : TX(180)), (less(({ const Value t40769[] = {Value(3.0)}; call(r4_23812, undefined, t40769, uint32_t(1)); }), Value(0.5), 0) ? TX(181) : TX(2)), Value(X12_23849), Value(dir_23848), Value(2.7), Value(5.0), (less(({ const Value t40770[] = {Value(2.0)}; call(r4_23812, undefined, t40770, uint32_t(1)); }), Value(0.5), 0) ? TX(2005) : TX(2006)), Value((180.0 * on14_23847)), Value(1.0)}), z_23811, field5_23823, undefined, note2_22231, c2_22125, rests_22129, f3_22146, dz_22138, world_22127, tone3_22226, L5_22183, airy2_22224, pale2_22221, time_22140, PX_22161, PY_22162, mo_22132, need3_22191, LIT6_22268, near14_22277, carX_22156, s2_22148, yh_22158, H0_22155, facing_22170, sunX_22167, w_22130, st6_22128, keep4_22237, big4_22230, turn8_22142, view10_22163, along4_22357, inTunnel_22243, box11_22126, right2_22160, land2_22143, v_22135, vel_22134, k_22145, bot_22159, X0_22261, X1_22262, line10_22222, white2_22177, here3_22153, here__22181, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, across4_22309, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, clearOf_22284, kit__22233);
}
} else {
if (equal(name_23813, TX(1821))) {
{
double u_23850 = Jmod(num(({ double t40772 = (num(time_22140->v) / 95.0); add(Value(t40772), ({ const Value t40771[] = {Value(1.0)}; call(r4_23812, undefined, t40771, uint32_t(1)); })); })), 2.0); double dir_23851 = ((u_23850 < 1.0) ? 1.0 : (-1.0)); double X12_23852 = (num(add(X_23815, Value((((u_23850 < 1.0) ? u_23850 : (2.0 - u_23850)) * 640.0)))) - 320.0);
(void)f2472(Value((X12_23852 - (dir_23851 * 2.0))), field5_23823, z_23811, Value(dir_23851), Value(18.0), Value(85.0), Value(9.0), Value(0.42), Value(6.7), f3_22146, dz_22138, time_22140, c2_22125, PX_22161, PY_22162, tone3_22226, L5_22183, here3_22153, carX_22156, s2_22148, yh_22158, H0_22155, ground8_22219, airy2_22224, st6_22128);
(void)f2545(made(SHAPE(477), {TX(1735), Value(X12_23852), Value(dir_23851), Value(6.7), Value(5.2), TX(2007), Value((640.0 * ((u_23850 < 1.0) ? u_23850 : (2.0 - u_23850))))}), z_23811, field5_23823, undefined, note2_22231, c2_22125, rests_22129, f3_22146, dz_22138, world_22127, tone3_22226, L5_22183, airy2_22224, pale2_22221, time_22140, PX_22161, PY_22162, mo_22132, need3_22191, LIT6_22268, near14_22277, carX_22156, s2_22148, yh_22158, H0_22155, facing_22170, sunX_22167, w_22130, st6_22128, keep4_22237, big4_22230, turn8_22142, view10_22163, along4_22357, inTunnel_22243, box11_22126, right2_22160, land2_22143, v_22135, vel_22134, k_22145, bot_22159, X0_22261, X1_22262, line10_22222, white2_22177, here3_22153, here__22181, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, across4_22309, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, clearOf_22284, kit__22233);
}
} else {
if (equal(name_23813, TX(1421))) {
{
double u_23853 = Jmod(num(({ Value t40774 = add(TX(1421), Value(double(i32((num(({ const Value t40773[] = {Value(1.0)}; call(r4_23812, undefined, t40773, uint32_t(1)); })) * 10000.0)) | i32(0.0)))); f2587(t40774, Value((1.2 + (0.35 * num(get(here3_22153->v, NM(600), SITE(25827)))))), gone__22141); })), 340.0); const Value t40775 = listOf(f2455(Value((num(add(X_23815, Value(170.0))) - u_23853)), PX_22161, z_23811, PY_22162, world_22127, land2_22143, carX_22156, s2_22148, f3_22146, dz_22138, yh_22158, H0_22155)); Value x12_23854 = element(t40775, 0.0); Value y12_23855 = element(t40775, 1.0);
if (less(get(here3_22153->v, NM(754), SITE(25828)), Value(0.3), 0)) {
{
double hop2_23856 = (std::fabs(std::sin((u_23853 * 1.1))) * 0.45); double R6_23857 = (0.45 * m3_23814);
(void)f2457(x12_23854, y12_23855, Value((0.42 * (1.0 - (0.5 * hop2_23856)))), L5_22183, SOFT11_22186, c2_22125, m3_23814);
(void)({ const Value t40776 = c2_22125->v; ({ const Value t40777[] = {x12_23854, Value(((num(y12_23855) - (hop2_23856 * m3_23814)) - R6_23857))}; invoke(t40776, NM(187), SITE(25829), t40777, uint32_t(2)); }); });
(void)({ const Value t40778 = c2_22125->v; ({ const Value t40779[] = {Value(((-u_23853) / 0.45))}; invoke(t40778, NM(279), SITE(25830), t40779, uint32_t(1)); }); });
(void)({ Value t40781 = c2_22125->v; ({ const Value t40780 = f2456(listed({Value(176.0), Value(146.0), Value(96.0)}), undefined, tone3_22226, z_23811, L5_22183, ground8_22219, airy2_22224, st6_22128, here3_22153); set(t40781, NM(289), t40780, SITE(25831)); t40780; }); });
(void)({ const double t40782 = 0.8; set(c2_22125->v, NM(290), Value(t40782), SITE(25832)); t40782; });
(void)({ const Value t40783 = c2_22125->v; invoke(t40783, NM(119), SITE(25833), nullptr, uint32_t(0)); });
{ double j_23858 = 0.0;
for (; (j_23858 < 7.0); (j_23858 = (j_23858 + 1.0))) {
{
double a2_23859 = (j_23858 * 0.9);
(void)({ const Value t40785 = c2_22125->v; ({ const Value t40786[] = {Value((std::cos(a2_23859) * R6_23857)), Value((std::sin(a2_23859) * R6_23857))}; invoke(t40785, NM(326), SITE(25834), t40786, uint32_t(2)); }); });
(void)({ const Value t40787 = c2_22125->v; ({ const Value t40788[] = {Value(((std::sin(j_23858) * R6_23857) * 0.7)), Value(((std::cos((j_23858 * 2.0)) * R6_23857) * 0.7)), Value((std::cos((a2_23859 + 2.4)) * R6_23857)), Value((std::sin((a2_23859 + 2.4)) * R6_23857))}; invoke(t40787, NM(327), SITE(25835), t40788, uint32_t(4)); }); });
}
} }
(void)({ const Value t40789 = c2_22125->v; ({ const Value t40790[] = {Value(0.0), Value(0.0), Value((R6_23857 * 0.9)), Value(0.0), Value(G.TAU35_2629)}; invoke(t40789, NM(275), SITE(25836), t40790, uint32_t(5)); }); });
(void)({ const Value t40791 = c2_22125->v; invoke(t40791, NM(291), SITE(25837), nullptr, uint32_t(0)); });
}
}
}
} else {
if (equal(name_23813, TX(2008))) {
{
(void)f2457(x_23819, y_23820, Value(3.0), L5_22183, SOFT11_22186, c2_22125, m3_23814);
(void)f2458(TX(2008), x_23819, y_23820, listed({Value(120.0), Value(74.0), Value(58.0)}), undefined, c2_22125, m3_23814, ink2_23817, fill_23818, tone3_22226, z_23811, L5_22183, ground8_22219, airy2_22224, st6_22128, here3_22153);
double a2_23860 = (std::sin(({ double t40793 = (num(time_22140->v) * 0.9); (t40793 + (num(({ const Value t40792[] = {Value(1.0)}; call(r4_23812, undefined, t40792, uint32_t(1)); })) * 6.0)); })) * 0.3); double S44_23861 = std::sin(a2_23860); double K2_23862 = std::cos(a2_23860);
(void)({ const Value t40794 = ink2_23817; set(c2_22125->v, NM(289), t40794, SITE(25838)); t40794; });
(void)({ const double t40795 = Jmax(1.2, (0.28 * m3_23814)); set(c2_22125->v, NM(290), Value(t40795), SITE(25839)); t40795; });
(void)({ const Value t40796 = c2_22125->v; invoke(t40796, NM(119), SITE(25840), nullptr, uint32_t(0)); });
(void)({ const Value t40797 = c2_22125->v; ({ Arr* t40798 = array(1); spread(t40798, f2460((-1.9), 0.0, x_23819, K2_23862, S44_23861, m3_23814, y_23820)); const Value t40798r = invoke(t40797, NM(326), SITE(25841), t40798->a, uint32_t(t40798->n)); keep(t40798); t40798r; }); });
(void)({ const Value t40799 = c2_22125->v; ({ Arr* t40800 = array(1); spread(t40800, f2460(2.3, 0.0, x_23819, K2_23862, S44_23861, m3_23814, y_23820)); const Value t40800r = invoke(t40799, NM(276), SITE(25842), t40800->a, uint32_t(t40800->n)); keep(t40800); t40800r; }); });
(void)({ const Value t40801 = c2_22125->v; invoke(t40801, NM(291), SITE(25843), nullptr, uint32_t(0)); });
(void)({ const double t40802 = 1.0; set(c2_22125->v, NM(290), Value(t40802), SITE(25844)); t40802; });
(void)({ Value t40804 = c2_22125->v; ({ const Value t40803 = f2456(listed({Value(120.0), Value(74.0), Value(58.0)}), undefined, tone3_22226, z_23811, L5_22183, ground8_22219, airy2_22224, st6_22128, here3_22153); set(t40804, NM(27), t40803, SITE(25845)); t40803; }); });
(void)({ const Value t40805 = c2_22125->v; invoke(t40805, NM(119), SITE(25846), nullptr, uint32_t(0)); });
(void)({ const Value t40806 = c2_22125->v; ({ Arr* t40807 = array(1); spread(t40807, f2460(2.2, 0.8, x_23819, K2_23862, S44_23861, m3_23814, y_23820)); const Value t40807r = invoke(t40806, NM(326), SITE(25847), t40807->a, uint32_t(t40807->n)); keep(t40807); t40807r; }); });
(void)({ const Value t40808 = c2_22125->v; ({ Arr* t40809 = array(2); spread(t40809, f2460(3.1, 0.0, x_23819, K2_23862, S44_23861, m3_23814, y_23820)); spread(t40809, f2460(2.2, (-1.1), x_23819, K2_23862, S44_23861, m3_23814, y_23820)); const Value t40809r = invoke(t40808, NM(327), SITE(25848), t40809->a, uint32_t(t40809->n)); keep(t40809); t40809r; }); });
(void)({ const Value t40810 = c2_22125->v; invoke(t40810, NM(277), SITE(25849), nullptr, uint32_t(0)); });
(void)({ const Value t40811 = c2_22125->v; invoke(t40811, NM(204), SITE(25850), nullptr, uint32_t(0)); });
(void)({ const Value t40812 = c2_22125->v; invoke(t40812, NM(291), SITE(25851), nullptr, uint32_t(0)); });
Value e_23864 = f2460(2.65, (-0.4), x_23819, K2_23862, S44_23861, m3_23814, y_23820);
(void)({ const Value t40813 = c2_22125->v; invoke(t40813, NM(119), SITE(25852), nullptr, uint32_t(0)); });
(void)({ const Value t40814 = c2_22125->v; ({ const Value t40815[] = {add(x_23819, Value((2.65 * m3_23814))), element(e_23864, 1.0)}; invoke(t40814, NM(326), SITE(25853), t40815, uint32_t(2)); }); });
(void)({ const Value t40816 = c2_22125->v; ({ const Value t40817[] = {add(x_23819, Value((2.65 * m3_23814))), y_23820}; invoke(t40816, NM(276), SITE(25854), t40817, uint32_t(2)); }); });
Value b_23865 = f2460((-1.8), 0.0, x_23819, K2_23862, S44_23861, m3_23814, y_23820);
(void)({ const Value t40818 = c2_22125->v; ({ const Value t40819[] = {element(b_23865, 0.0), element(b_23865, 1.0)}; invoke(t40818, NM(326), SITE(25855), t40819, uint32_t(2)); }); });
(void)({ const Value t40820 = c2_22125->v; ({ const Value t40821[] = {Value((num(x_23819) - (1.65 * m3_23814))), Value((num(y_23820) - (1.5 * m3_23814)))}; invoke(t40820, NM(276), SITE(25856), t40821, uint32_t(2)); }); });
(void)({ const Value t40822 = c2_22125->v; invoke(t40822, NM(291), SITE(25857), nullptr, uint32_t(0)); });
}
} else {
if (equal(name_23813, TX(2009))) {
{
(void)f2458(TX(2009), x_23819, y_23820, listed({Value(120.0), Value(96.0), Value(80.0)}), undefined, c2_22125, m3_23814, ink2_23817, fill_23818, tone3_22226, z_23811, L5_22183, ground8_22219, airy2_22224, st6_22128, here3_22153);
(void)({ const Value t40823 = ink2_23817; set(c2_22125->v, NM(289), t40823, SITE(25858)); t40823; });
(void)({ const double t40824 = 0.8; set(c2_22125->v, NM(290), Value(t40824), SITE(25859)); t40824; });
(void)({ const Value t40825 = c2_22125->v; invoke(t40825, NM(119), SITE(25860), nullptr, uint32_t(0)); });
Value t_23868 = f2587(TX(2010), Value((num(({ const Value t40826[] = {get(here3_22153->v, NM(600), SITE(25861)), Value(1.0), Value(8.0)}; call(G.clamp4_264, undefined, t40826, uint32_t(3)); })) * 0.35)), gone__22141);
{ double j_23869 = 0.0;
for (; (j_23869 < 9.0); (j_23869 = (j_23869 + 1.0))) {
{
Value a2_23870 = add(t_23868, Value((({ double t40828 = j_23869; (t40828 * G.TAU35_2629); }) / 9.0)));
(void)({ const Value t40829 = c2_22125->v; ({ const Value t40830[] = {x_23819, Value((num(y_23820) - (8.2 * m3_23814)))}; invoke(t40829, NM(326), SITE(25862), t40830, uint32_t(2)); }); });
(void)({ const Value t40831 = c2_22125->v; ({ const Value t40832[] = {add(x_23819, Value(((std::cos(num(a2_23870)) * 1.5) * m3_23814))), Value((num(y_23820) - ((8.2 + (std::sin(num(a2_23870)) * 1.7)) * m3_23814)))}; invoke(t40831, NM(276), SITE(25863), t40832, uint32_t(2)); }); });
}
} }
(void)({ const Value t40833 = c2_22125->v; ({ const Value t40834[] = {x_23819, Value((num(y_23820) - (8.2 * m3_23814)))}; invoke(t40833, NM(326), SITE(25864), t40834, uint32_t(2)); }); });
(void)({ const Value t40835 = c2_22125->v; ({ const Value t40836[] = {Value((num(x_23819) - (2.2 * m3_23814))), Value((num(y_23820) - (8.2 * m3_23814)))}; invoke(t40835, NM(276), SITE(25865), t40836, uint32_t(2)); }); });
(void)({ const Value t40837 = c2_22125->v; ({ const Value t40838[] = {Value((num(x_23819) - (2.2 * m3_23814))), Value((num(y_23820) - (8.7 * m3_23814)))}; invoke(t40837, NM(326), SITE(25866), t40838, uint32_t(2)); }); });
(void)({ const Value t40839 = c2_22125->v; ({ const Value t40840[] = {Value((num(x_23819) - (3.0 * m3_23814))), Value((num(y_23820) - (8.9 * m3_23814)))}; invoke(t40839, NM(276), SITE(25867), t40840, uint32_t(2)); }); });
(void)({ const Value t40841 = c2_22125->v; ({ const Value t40842[] = {Value((num(x_23819) - (3.0 * m3_23814))), Value((num(y_23820) - (7.5 * m3_23814)))}; invoke(t40841, NM(276), SITE(25868), t40842, uint32_t(2)); }); });
(void)({ const Value t40843 = c2_22125->v; ({ const Value t40844[] = {Value((num(x_23819) - (2.2 * m3_23814))), Value((num(y_23820) - (7.7 * m3_23814)))}; invoke(t40843, NM(276), SITE(25869), t40844, uint32_t(2)); }); });
(void)({ const Value t40845 = c2_22125->v; invoke(t40845, NM(277), SITE(25870), nullptr, uint32_t(0)); });
(void)({ const Value t40846 = c2_22125->v; invoke(t40846, NM(291), SITE(25871), nullptr, uint32_t(0)); });
}
} else {
if (equal(name_23813, TX(2011))) {
{
Value B15_23871 = ({ const Value t40847 = get(get(world_22127, NM(104), SITE(25872)), NM(1564), SITE(25873)); truthy(t40847) ? t40847 : Value(object()); }); Value l_23872 = ({ const Value t40849 = ({ const Value t40848 = element(B15_23871, get(here3_22153->v, NM(650), SITE(25874))); truthy(t40848) ? t40848 : element(B15_23871, TX(2)); }); truthy(t40849) ? t40849 : listed({TX(2012)}); }); Value t_23873 = element(l_23872, double(i32(({ Value t40851 = ({ const Value t40850[] = {get(world_22127, NM(492), SITE(25875)), get(q2_23810, NM(495), SITE(25876)), Value(5.0)}; call(G.spread_2689, undefined, t40850, uint32_t(3)); }); (num(t40851) * num(lengthOf(l_23872, SITE(25877)))); })) | i32(0.0)));
(void)({ Value t40853 = c2_22125->v; ({ const Value t40852 = f2456(listed({Value(96.0), Value(90.0), Value(82.0)}), undefined, tone3_22226, z_23811, L5_22183, ground8_22219, airy2_22224, st6_22128, here3_22153); set(t40853, NM(27), t40852, SITE(25878)); t40852; }); });
for (Walk t40854(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t40854.next();) { Value u_23874 = t40854.now();
(void)({ const Value t40855 = c2_22125->v; ({ const Value t40856[] = {add(x_23819, Value(((num(u_23874) - 0.13) * m3_23814))), Value((num(y_23820) - (2.5 * m3_23814))), Value((0.26 * m3_23814)), Value((2.55 * m3_23814))}; invoke(t40855, NM(46), SITE(25879), t40856, uint32_t(4)); }); });
}
(void)f2458(TX(2011), x_23819, y_23820, ({ Value t40858 = listed({listed({Value(60.0), Value(84.0), Value(104.0)}), listed({Value(150.0), Value(60.0), Value(44.0)}), listed({Value(58.0), Value(92.0), Value(66.0)}), listed({Value(168.0), Value(132.0), Value(62.0)}), listed({Value(92.0), Value(66.0), Value(104.0)})}); element(t40858, double(i32((num(({ const Value t40857[] = {Value(2.0)}; call(r4_23812, undefined, t40857, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), undefined, c2_22125, m3_23814, ink2_23817, fill_23818, tone3_22226, z_23811, L5_22183, ground8_22219, airy2_22224, st6_22128, here3_22153);
(void)({ Value t40861 = c2_22125->v; ({ const Value t40860 = ({ const Value t40859[] = {Value(Jmin(Jmin(15.0, (2.1 * m3_23814)), ((8.4 * m3_23814) / (num(lengthOf(t_23873, SITE(25880))) * 0.56)))), Value(700.0)}; call(G.F_31, undefined, t40859, uint32_t(2)); }); set(t40861, NM(26), t40860, SITE(25881)); t40860; }); });
(void)({ const Value t40862 = TX(11); set(c2_22125->v, NM(31), t40862, SITE(25882)); t40862; });
(void)({ Value t40865 = c2_22125->v; ({ const Value t40864 = ({ const Value t40863[] = {G.WHITE10_2643, Value((0.5 + (0.4 * num(get(L5_22183->v, NM(576), SITE(25883))))))}; call(G.css2_2566, undefined, t40863, uint32_t(2)); }); set(t40865, NM(27), t40864, SITE(25884)); t40864; }); });
(void)({ const Value t40866 = c2_22125->v; ({ const Value t40867[] = {t_23873, x_23819, Value((num(y_23820) - (3.45 * m3_23814)))}; invoke(t40866, NM(33), SITE(25885), t40867, uint32_t(3)); }); });
(void)({ const Value t40868 = TX(13); set(c2_22125->v, NM(31), t40868, SITE(25886)); t40868; });
}
} else {
if (equal(name_23813, TX(2013))) {
{
Value l_23875 = ({ const Value t40869 = get(get(get(world_22127, NM(104), SITE(25887)), NM(827), SITE(25888)), NM(1520), SITE(25889)); truthy(t40869) ? t40869 : G.PARK_2690; }); Value K_2_23876 = ({ Value t40872 = G.PARKED2_2691; element(t40872, double(i32(({ Value t40871 = ({ const Value t40870[] = {get(world_22127, NM(492), SITE(25890)), get(q2_23810, NM(495), SITE(25891)), Value(6.0)}; call(G.spread_2689, undefined, t40870, uint32_t(3)); }); (num(t40871) * num(lengthOf(G.PARKED2_2691, SITE(25892)))); })) | i32(0.0))); }); Value k2_23877 = (equal(l_23875, G.PARK_2690) ? K_2_23876 : element(element(l_23875, double(i32(({ Value t40874 = ({ const Value t40873[] = {get(world_22127, NM(492), SITE(25893)), get(q2_23810, NM(495), SITE(25894)), Value(6.0)}; call(G.spread_2689, undefined, t40873, uint32_t(3)); }); (num(t40874) * num(lengthOf(l_23875, SITE(25895)))); })) | i32(0.0))), 0.0)); Value len__23878 = get(f852(k2_23877, undefined), NM(85), SITE(25896)); Value P16_23879 = get(get(get(world_22127, NM(104), SITE(25897)), NM(827), SITE(25898)), NM(193), SITE(25899));
(void)({ Value t40891 = made(SHAPE(478), {k2_23877, X_23815, Value((less(({ const Value t40875[] = {Value(1.0)}; call(r4_23812, undefined, t40875, uint32_t(1)); }), Value(0.8), 0) ? 1.0 : (-1.0))), Value(0.0), len__23878, element(P16_23879, double(i32(({ Value t40877 = ({ const Value t40876[] = {Value(2.0)}; call(r4_23812, undefined, t40876, uint32_t(1)); }); (num(t40877) * num(lengthOf(P16_23879, SITE(25900)))); })) | i32(0.0))), Value(0.0), (truthy(({ const bool t40888 = less(({ const Value t40884[] = {Value(7.0)}; call(r4_23812, undefined, t40884, uint32_t(1)); }), Value(0.3), 0); !t40888 ? Value(t40888) : ({ Value t40886; t40886 = ({ const Value t40887 = get(get(get(world_22127, NM(104), SITE(25910)), NM(827), SITE(25911)), NM(1565), SITE(25912)); if (t40887.none()) goto L40885; element(t40887, k2_23877); }); L40885: t40886; }); })) ? element(element(element(element(get(get(get(world_22127, NM(104), SITE(25901)), NM(827), SITE(25902)), NM(1565), SITE(25903)), k2_23877), 0.0), 0.0), 0.0) : ((equal(Value(kindOf(get(get(get(world_22127, NM(104), SITE(25907)), NM(827), SITE(25908)), NM(1565), SITE(25909)))), TX(543)) && less(({ const Value t40883[] = {Value(7.0)}; call(r4_23812, undefined, t40883, uint32_t(1)); }), Value(0.5), 0)) ? ({ Value t40879; t40879 = element(element(({ const Value t40882 = ({ const Value t40880 = get(get(world_22127, NM(104), SITE(25904)), NM(827), SITE(25905)); ({ const Value t40881[] = {k2_23877, made(SHAPE(479), {white2_22177->v})}; invoke(t40880, NM(1565), SITE(25906), t40881, uint32_t(2)); }); }); if (t40882.none()) goto L40878; element(t40882, 0.0); }), 0.0), 0.0); L40878: t40879; }) : null)), Value((({ Value t40890 = get(L5_22183->v, NM(630), SITE(25913)); less(t40890, Value((1.0 - (4.0 * num(({ const Value t40889[] = {Value(13.0)}; call(r4_23812, undefined, t40889, uint32_t(1)); }))))), 0); }) && f2473(Value(1.1), time_22140))), Value(1.0)}); f2545(t40891, z_23811, get(world_22127, NM(42), SITE(25914)), undefined, note2_22231, c2_22125, rests_22129, f3_22146, dz_22138, world_22127, tone3_22226, L5_22183, airy2_22224, pale2_22221, time_22140, PX_22161, PY_22162, mo_22132, need3_22191, LIT6_22268, near14_22277, carX_22156, s2_22148, yh_22158, H0_22155, facing_22170, sunX_22167, w_22130, st6_22128, keep4_22237, big4_22230, turn8_22142, view10_22163, along4_22357, inTunnel_22243, box11_22126, right2_22160, land2_22143, v_22135, vel_22134, k_22145, bot_22159, X0_22261, X1_22262, line10_22222, white2_22177, here3_22153, here__22181, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, across4_22309, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, clearOf_22284, kit__22233); });
double out__23880 = (1.0 - num(({ const Value t40892[] = {get(L5_22183->v, NM(630), SITE(25915)), ({ const Value t40893[] = {Value(12.0)}; call(r4_23812, undefined, t40893, uint32_t(1)); }), Value(0.0), Value((-5.0)), Value(1.2)}; call(G.lampAt_2602, undefined, t40892, uint32_t(5)); })));
if ((less(({ const Value t40894[] = {Value(4.0)}; call(r4_23812, undefined, t40894, uint32_t(1)); }), Value(0.6), 0) && (out__23880 > 0.0))) {
{
(void)({ const double t40895 = out__23880; set(c2_22125->v, NM(30), Value(t40895), SITE(25916)); t40895; });
Value pose4_23881 = ({ Value t40897 = listed({TX(498), TX(500), TX(1075), TX(1074)}); element(t40897, double(i32((num(({ const Value t40896[] = {Value(5.0)}; call(r4_23812, undefined, t40896, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
(void)({ Value t40902 = ({ Value t40899 = add(add(X_23815, Value((num(len__23878) / 2.0))), Value(1.2)); add(t40899, ({ const Value t40898[] = {Value(6.0)}; call(r4_23812, undefined, t40898, uint32_t(1)); })); }); f2463(t40902, z_23811, ({ Obj* t40900 = object(4); copyInto(t40900, f2461(get(q2_23810, NM(495), SITE(25917)), world_22127, s2_22148, here3_22153)); t40900->put(NM(361), (equal(pose4_23881, TX(498)) ? TX(498) : TX(500))); t40900->put(NM(84), ((equal(pose4_23881, TX(1075)) || equal(pose4_23881, TX(1074))) ? pose4_23881 : ({ 0.0; undefined; }))); t40900->put(NM(370), Value((less(({ const Value t40901[] = {Value(6.0)}; call(r4_23812, undefined, t40901, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t40900}; }), note2_22231, c2_22125, PX_22161, box11_22126, right2_22160, WX_22184, f3_22146, dz_22138, PY_22162, world_22127, land2_22143, tone3_22226, L5_22183, line10_22222, airy2_22224, time_22140, carX_22156, s2_22148, st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, v_22135, vel_22134, k_22145, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, pale2_22221, white2_22177, here3_22153, here__22181, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, across4_22309, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233); });
if (less(({ const Value t40903[] = {Value(8.0)}; call(r4_23812, undefined, t40903, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ double t40906 = ((num(X_23815) - (num(len__23878) / 2.0)) - 1.6); f2463(Value(t40906), z_23811, ({ Obj* t40904 = object(3); copyInto(t40904, f2461(add(get(q2_23810, NM(495), SITE(25918)), Value(7.0)), world_22127, s2_22148, here3_22153)); t40904->put(NM(152), Value((less(({ const Value t40905[] = {Value(9.0)}; call(r4_23812, undefined, t40905, uint32_t(1)); }), Value(0.4), 0) ? 0.66 : 1.0))); t40904->put(NM(370), Value(1.0)); Value{t40904}; }), note2_22231, c2_22125, PX_22161, box11_22126, right2_22160, WX_22184, f3_22146, dz_22138, PY_22162, world_22127, land2_22143, tone3_22226, L5_22183, line10_22222, airy2_22224, time_22140, carX_22156, s2_22148, st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, v_22135, vel_22134, k_22145, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, pale2_22221, white2_22177, here3_22153, here__22181, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, across4_22309, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233); });
}
}
}
}
} else {
if (equal(name_23813, TX(755))) {
{
Value arid_23882 = get(element(RG_22139->v, get(here3_22153->v, NM(650), SITE(25919))), NM(744), SITE(25920)); Value fast_23883 = ({ const Value t40909 = ({ const Value t40908 = get(here3_22153->v, NM(733), SITE(25921)); !truthy(t40908) ? t40908 : Value(({ double t40907 = (num(v_22135->v) * 3.6); (t40907 > (num(get(here3_22153->v, NM(733), SITE(25922))) * 1.12)); })); }); !truthy(t40909) ? t40909 : Value((std::fabs((num(s2_22148->v) - num(X_23815))) < 130.0)); });
(void)({ Value t40913 = ({ Obj* t40910 = object(8); copyInto(t40910, ({ const Value t40911[] = {get(get(land2_22143->v, NM(827), SITE(25923)), NM(790), SITE(25924)), ({ const Value t40912[] = {world_22127, X_23815}; call(G.policeAt_1650, undefined, t40912, uint32_t(2)); })}; call(G.cop_1674, undefined, t40911, uint32_t(2)); })); t40910->put(NM(103), X_23815); t40910->put(NM(370), Value(1.0)); t40910->put(NM(296), Value(0.0)); t40910->put(NM(85), Value(4.7)); t40910->put(NM(374), Value(0.0)); t40910->put(NM(822), fast_23883); t40910->put(NM(442), Value(1.0)); Value{t40910}; }); f2545(t40913, z_23811, get(world_22127, NM(42), SITE(25925)), undefined, note2_22231, c2_22125, rests_22129, f3_22146, dz_22138, world_22127, tone3_22226, L5_22183, airy2_22224, pale2_22221, time_22140, PX_22161, PY_22162, mo_22132, need3_22191, LIT6_22268, near14_22277, carX_22156, s2_22148, yh_22158, H0_22155, facing_22170, sunX_22167, w_22130, st6_22128, keep4_22237, big4_22230, turn8_22142, view10_22163, along4_22357, inTunnel_22243, box11_22126, right2_22160, land2_22143, v_22135, vel_22134, k_22145, bot_22159, X0_22261, X1_22262, line10_22222, white2_22177, here3_22153, here__22181, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, across4_22309, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, clearOf_22284, kit__22233); });
if (truthy(fast_23883)) {
{
Value X__23886 = add(x_23819, Value((0.3 * m3_23814))); Value g_23887 = ({ const Value t40914 = c2_22125->v; ({ const Value t40915[] = {X__23886, Value((num(y_23820) - (1.5 * m3_23814))), Value(0.0), X__23886, Value((num(y_23820) - (1.5 * m3_23814))), Value((5.0 * m3_23814))}; invoke(t40914, NM(44), SITE(25926), t40915, uint32_t(6)); }); });
(void)({ const Value t40916 = g_23887; ({ const Value t40917[] = {Value(0.0), ({ const Value t40918[] = {listed({Value(76.0), Value(141.0), Value(255.0)}), Value(0.4)}; call(G.css2_2566, undefined, t40918, uint32_t(2)); })}; invoke(t40916, NM(45), SITE(25927), t40917, uint32_t(2)); }); });
(void)({ const Value t40919 = g_23887; ({ const Value t40920[] = {Value(1.0), ({ const Value t40921[] = {listed({Value(76.0), Value(141.0), Value(255.0)}), Value(0.0)}; call(G.css2_2566, undefined, t40921, uint32_t(2)); })}; invoke(t40919, NM(45), SITE(25928), t40920, uint32_t(2)); }); });
(void)({ const Value t40922 = g_23887; set(c2_22125->v, NM(27), t40922, SITE(25929)); t40922; });
(void)({ const Value t40923 = c2_22125->v; ({ const Value t40924[] = {Value((num(x_23819) - (5.0 * m3_23814))), Value((num(y_23820) - (7.0 * m3_23814))), Value((11.0 * m3_23814)), Value((8.0 * m3_23814))}; invoke(t40923, NM(46), SITE(25930), t40924, uint32_t(4)); }); });
}
}
Value n3_23884 = (truthy(arid_23882) ? TX(2014) : TX(24)); Value b_23885 = ({ Value t40926 = element(G.SHAPES2_2673, n3_23884); element(t40926, double(i32((num(({ const Value t40925[] = {Value(3.0)}; call(r4_23812, undefined, t40925, uint32_t(1)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t40927 = c2_22125->v; invoke(t40927, NM(119), SITE(25931), nullptr, uint32_t(0)); });
(void)({ const Value t40928[] = {c2_22125->v, b_23885, Value((num(x_23819) - (2.6 * m3_23814))), add(y_23820, Value(1.5)), Value((2.3 * m3_23814)), Value(1.1)}; call(G.poly_2684, undefined, t40928, uint32_t(6)); });
(void)({ const Value t40929[] = {c2_22125->v, b_23885, Value((num(x_23819) - (0.9 * m3_23814))), add(y_23820, Value(1.5)), Value((1.2 * m3_23814)), Value(1.2)}; call(G.poly_2684, undefined, t40929, uint32_t(6)); });
(void)({ Value t40934 = c2_22125->v; ({ const Value t40933 = ({ const Value t40930[] = {f2605(({ const Value t40931 = L5_22183->v; ({ const Value t40932[] = {element(LEAFS2_22211->v, n3_23884)}; invoke(t40931, NM(193), SITE(25932), t40932, uint32_t(1)); }); }), Value(0.5), snowy7_22215, white2_22177)}; call(G.css2_2566, undefined, t40930, uint32_t(1)); }); set(t40934, NM(27), t40933, SITE(25933)); t40933; }); });
(void)({ const Value t40935 = c2_22125->v; invoke(t40935, NM(204), SITE(25934), nullptr, uint32_t(0)); });
(void)({ Value t40938 = c2_22125->v; ({ const Value t40937 = ({ const Value t40936[] = {line10_22222->v, Value(0.4)}; call(G.css2_2566, undefined, t40936, uint32_t(2)); }); set(t40938, NM(289), t40937, SITE(25935)); t40937; }); });
(void)({ const double t40939 = 0.8; set(c2_22125->v, NM(290), Value(t40939), SITE(25936)); t40939; });
(void)({ const Value t40940 = c2_22125->v; invoke(t40940, NM(291), SITE(25937), nullptr, uint32_t(0)); });
}
} else {
if (equal(name_23813, TX(2015))) {
{
double out__23888 = (1.0 - num(({ const Value t40941[] = {get(L5_22183->v, NM(630), SITE(25938)), ({ const Value t40942[] = {Value(12.0)}; call(r4_23812, undefined, t40942, uint32_t(1)); }), Value(0.0), Value((-5.0)), Value(1.2)}; call(G.lampAt_2602, undefined, t40941, uint32_t(5)); })));
(void)({ const double t40943 = out__23888; set(c2_22125->v, NM(30), Value(t40943), SITE(25939)); t40943; });
if ((out__23888 > 0.0)) {
(void)({ Value t40950 = ({ Obj* t40944 = object(4); copyInto(t40944, f2461(get(q2_23810, NM(495), SITE(25940)), world_22127, s2_22148, here3_22153)); t40944->put(NM(84), ({ Value t40946 = listed({TX(511), TX(1389), TX(1070), ({ 0.0; undefined; })}); element(t40946, double(i32((num(({ const Value t40945[] = {Value(2.0)}; call(r4_23812, undefined, t40945, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); t40944->put(NM(297), Value((less(({ const Value t40947[] = {Value(5.0)}; call(r4_23812, undefined, t40947, uint32_t(1)); }), Value(0.4), 0) ? 2.0 : 0.0))); t40944->put(NM(469), TX(1380)); Value{t40944}; }); Value t40951 = (less(({ const Value t40948[] = {Value(3.0)}; call(r4_23812, undefined, t40948, uint32_t(1)); }), Value(0.35), 0) ? TX(966) : null); f2465(q2_23810, Value(60.0), Value(1.3), t40950, t40951, (less(({ const Value t40949[] = {Value(4.0)}; call(r4_23812, undefined, t40949, uint32_t(1)); }), Value(0.5), 0) ? f2461(add(get(q2_23810, NM(495), SITE(25941)), Value(3.0)), world_22127, s2_22148, here3_22153) : null), time_22140, folk4_22350, animal_22352, note2_22231, c2_22125, PX_22161, box11_22126, right2_22160, WX_22184, f3_22146, dz_22138, PY_22162, world_22127, land2_22143, tone3_22226, L5_22183, line10_22222, airy2_22224, carX_22156, s2_22148, st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, v_22135, vel_22134, k_22145, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, pale2_22221, white2_22177, here3_22153, here__22181, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, across4_22309, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, lives_22346, herd_22354, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233); });
}
}
} else {
{
(void)f2457(x_23819, y_23820, Value((equal(name_23813, TX(2017)) ? 2.0 : (equal(name_23813, TX(2016)) ? 2.3 : 0.8))), L5_22183, SOFT11_22186, c2_22125, m3_23814);
(void)f2458(name_23813, x_23819, y_23820, ({ const Value t40952 = element(made(SHAPE(480), {listed({Value(178.0), Value(154.0), Value(92.0)}), listed({Value(140.0), Value(92.0), Value(66.0)}), listed({Value(112.0), Value(88.0), Value(66.0)}), listed({Value(146.0), Value(84.0), Value(56.0)}), listed({Value(186.0), Value(176.0), Value(156.0)}), listed({Value(130.0), Value(100.0), Value(72.0)})}), name_23813); truthy(t40952) ? t40952 : listed({Value(120.0), Value(104.0), Value(84.0)}); }), undefined, c2_22125, m3_23814, ink2_23817, fill_23818, tone3_22226, z_23811, L5_22183, ground8_22219, airy2_22224, st6_22128, here3_22153);
double out__23889 = (1.0 - num(({ const Value t40953[] = {get(L5_22183->v, NM(630), SITE(25942)), ({ const Value t40954[] = {Value(12.0)}; call(r4_23812, undefined, t40954, uint32_t(1)); }), Value(0.0), Value((-4.0)), Value(1.2)}; call(G.lampAt_2602, undefined, t40953, uint32_t(5)); })));
if (((equal(name_23813, TX(2018)) && less(({ const Value t40955[] = {Value(1.0)}; call(r4_23812, undefined, t40955, uint32_t(1)); }), Value(0.55), 0)) && (out__23889 > 0.0))) {
(void)({ const double t40956 = out__23889; set(c2_22125->v, NM(30), Value(t40956), SITE(25943)); t40956; });
(void)({ double t40958 = (num(X_23815) - 0.3); f2463(Value(t40958), z_23811, ({ Obj* t40957 = object(2); copyInto(t40957, f2461(get(q2_23810, NM(495), SITE(25944)), world_22127, s2_22148, here3_22153)); t40957->put(NM(361), TX(1320)); Value{t40957}; }), note2_22231, c2_22125, PX_22161, box11_22126, right2_22160, WX_22184, f3_22146, dz_22138, PY_22162, world_22127, land2_22143, tone3_22226, L5_22183, line10_22222, airy2_22224, time_22140, carX_22156, s2_22148, st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, v_22135, vel_22134, k_22145, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, pale2_22221, white2_22177, here3_22153, here__22181, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, across4_22309, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233); });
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
(void)({ const Value t40959 = c2_22125->v; invoke(t40959, NM(40), SITE(25945), nullptr, uint32_t(0)); });
return undefined;
}
// h5 85134
Value f2462(Value n3_23899, Value world_22127, Value i_23890) { Globals& G = *now_; 
return ({ const Value t40994[] = {get(world_22127, NM(492), SITE(25972)), add(Value(975.0), n3_23899), i_23890}; call(G.hash_268, undefined, t40994, uint32_t(3)); });
}
Value w2462(const Call& c) { (void)c; const Value world_22127 = c.fn->held_()[0]; const Value i_23890 = c.fn->held_()[1]; return Value(f2462(c[0], world_22127, i_23890)); }
// function 85744
Value w2514(const Call& c) { (void)c;   Box* c2_22125 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_24201 = c[0]; Value i_24202 = c[1]; 
return ({ const Value t41900 = c2_22125->v; const Value t41901 = element(t41900, (truthy(i_24202) ? TX(257) : TX(258))); ({ Arr* t41902 = array(1); spread(t41902, p_24201); const Value t41902r = call(t41901, t41900, t41902->a, uint32_t(t41902->n)); keep(t41902); t41902r; }); });
}
// keep 82173
Value w2615(const Call& c) { (void)c;   Box* K2_24802 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value key7_24805 = c[0]; Value x_24806 = c[1]; Value y_24807 = c[2]; Value m3_24808 = c[3]; Value b_24809 = c[4]; Value f4_24810 = c[5]; Value mk_24811 = c[6]; 
return ({ const Value t43254[] = {K2_24802->v, ({ Value t43256; t43256 = ({ const Value t43257 = mk_24811; if (t43257.none()) goto L43255; ({ const Value t43258[] = {K2_24802->v}; call(t43257, undefined, t43258, uint32_t(1)); }); }); L43255: t43256; })}; call(f4_24810, undefined, t43254, uint32_t(2)); });
}
// function 82806
Value w2665(const Call& c) { (void)c;   Box* c2_22125 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value x02_24995 = c.fn->held_()[1]; Box* Y_22293 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double N8_24996 = num(c.fn->held_()[3]); Box* SP_22228 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* bot_22159 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
(void)({ const Value t43566 = c2_22125->v; ({ const Value t43567[] = {x02_24995, element(Y_22293->v, 0.0)}; invoke(t43566, NM(326), SITE(27514), t43567, uint32_t(2)); }); });
{ double i_24999 = 1.0;
for (; (i_24999 < N8_24996); (i_24999 = (i_24999 + 1.0))) {
(void)({ const Value t43569 = c2_22125->v; ({ const Value t43570[] = {add(x02_24995, Value(({ double t43571 = i_24999; (t43571 * num(SP_22228->v)); }))), element(Y_22293->v, i_24999)}; invoke(t43569, NM(276), SITE(27515), t43570, uint32_t(2)); }); });
} }
(void)({ const Value t43572 = c2_22125->v; ({ const Value t43573[] = {add(x02_24995, Value((N8_24996 * num(SP_22228->v)))), add(bot_22159->v, Value(2.0))}; invoke(t43572, NM(276), SITE(27516), t43573, uint32_t(2)); }); });
(void)({ const Value t43574 = c2_22125->v; ({ const Value t43575[] = {x02_24995, add(bot_22159->v, Value(2.0))}; invoke(t43574, NM(276), SITE(27517), t43575, uint32_t(2)); }); });
(void)({ const Value t43576 = c2_22125->v; invoke(t43576, NM(277), SITE(27518), nullptr, uint32_t(0)); });
return undefined;
}
// h4 88440
Value f2752(double q2_25525, Value K2_25502, Value o_25506) { Globals& G = *now_; 
return ({ const Value t44377[] = {get(get(K2_25502, NM(500), SITE(28117)), NM(492), SITE(28118)), Value((763.0 + q2_25525)), get(o_25506, NM(495), SITE(28119)), get(o_25506, NM(126), SITE(28120))}; call(G.hash_268, undefined, t44377, uint32_t(4)); });
}
// function 92267
Value w2888(const Call& c) { (void)c;     Value q2_26438 = c[0]; 
return Value((equal(get(q2_26438, NM(83), SITE(29254)), TX(492)) && !truthy(get(q2_26438, NM(484), SITE(29255)))));
}
// function 97035
Value w2954(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_26882 = c.fn->held_()[0]; const Value d_26883 = c.fn->held_()[1];  Value P15_26884 = c[0]; Value r4_26885 = c[1]; Value i_26886 = c[2]; Value X_26887 = c[3]; Value Q6_26888 = c[4]; Value K3_26889 = c[5]; Value on14_26890 = c[6]; 
Value town2_26891 = ({ const Value t47158[] = {K3_26889, X_26887}; call(G.townAt_1136, undefined, t47158, uint32_t(2)); }); Value sorts_26892 = listed({Value(3.0), Value(5.0), Value(7.0), Value(5.0), Value(3.0), Value(7.0)}); Value own9_26893 = ({ const Value t47160 = ({ const Value t47159[] = {get(K3_26889, NM(500), SITE(29785)), town2_26891, Value(26.0), Value(18.0), Value(4.0)}; call(G.once2_1135, undefined, t47159, uint32_t(5)); }); ({ const Value t47161[] = {i_26886}; invoke(t47160, NM(229), SITE(29786), t47161, uint32_t(1)); }); }); double turn8_26894 = double(i32((num(({ const Value t47162[] = {get(get(K3_26889, NM(500), SITE(29787)), NM(492), SITE(29788)), Value(1911.0), Value(double(i32(num(get(town2_26891, NM(103), SITE(29789)))) | i32(0.0)))}; call(G.hash_268, undefined, t47162, uint32_t(3)); })) * 16.0)) | i32(0.0)); Value o_26895 = (equal(own9_26893, Value(6.0)) ? Value(4.0) : (equal(own9_26893, Value(11.0)) ? Value(6.0) : (less(own9_26893, Value(0.0), 3) ? Value(((Jmod(num(own9_26893), 3.0) == 1.0) ? 1.0 : (equal(own9_26893, Value(9.0)) ? 2.0 : 0.0))) : element(sorts_26892, Jmod((Jmod(num(i_26886), 6.0) + 6.0), 6.0))))); Value C7_26896 = ({ Value t47164 = G.NEON2_2834; element(t47164, ({ Value t47163 = G.COLS2_2869; element(t47163, Jmod((Jmod(num(i_26886), 6.0) + 6.0), 6.0)); })); }); Value D11_26897 = ({ Value t47166 = G.NEON2_2834; element(t47166, ({ Value t47165 = G.COLS2_2869; element(t47165, Jmod((Jmod(((num(i_26886) * 5.0) + 2.0), 6.0) + 6.0), 6.0)); })); });
if (less(o_26895, Value(3.0), 0)) {
{
double h4_26898 = (10.0 + (4.0 * num(({ const Value t47167[] = {Value(1.0)}; call(r4_26885, undefined, t47167, uint32_t(1)); })))); Value n3_26899 = ({ Value t47170 = G.NAMES7_3047; element(t47170, Jmod(({ double t47169 = ({ Value t47168 = add(own9_26893, Value(turn8_26894)); (num(t47168) - double(less(own9_26893, Value(6.0), 1))); }); (t47169 - double(less(own9_26893, Value(11.0), 1))); }), 16.0)); });
(void)f2949(K3_26889, P15_26884, 1.0, 23.0, h4_26898, C7_26896, D11_26897, n3_26899, Value(double(i32(num(i_26886)) & i32(1023.0))));
if (equal(o_26895, Value(1.0))) {
{
(void)({ const Value t47171 = P15_26884; ({ const Value t47172[] = {listed({listed({listed({Value(4.0), Value((h4_26898 - 2.0))}), listed({Value(4.0), Value((h4_26898 + 11.0))})})}), listed({Value(150.0), Value(150.0), Value(154.0)}), Value(2.0)}; invoke(t47171, NM(210), SITE(29790), t47172, uint32_t(3)); }); });
(void)({ const Value t47173 = P15_26884; ({ const Value t47174[] = {Value(2.4), Value(h4_26898), Value(3.2), Value(11.0), listed({Value(58.0), Value(46.0), Value(70.0)})}; invoke(t47173, NM(476), SITE(29791), t47174, uint32_t(5)); }); });
(void)({ const Value t47175[] = {K3_26889, P15_26884, ({ const Value t47182 = element(({ const Value t47180 = ({ const Value t47178 = ({ const Value t47176 = n3_26899; ({ const Value t47177[] = {TX(2142), TX(2)}; invoke(t47176, NM(1659), SITE(29792), t47177, uint32_t(2)); }); }); ({ const Value t47179[] = {TX(67)}; invoke(t47178, NM(20), SITE(29793), t47179, uint32_t(1)); }); }); ({ const Value t47181[] = {Value(function(w2955, "", 2, {}, 2))}; invoke(t47180, NM(78), SITE(29794), t47181, uint32_t(1)); }); }), 0.0); ({ const Value t47183[] = {Value(0.0), Value(10.0)}; invoke(t47182, NM(74), SITE(29795), t47183, uint32_t(2)); }); }), Value(4.0), Value((h4_26898 + 10.8)), Value(Jmin(1.42, ((10.4 / num(lengthOf(element(({ const Value t47188 = ({ const Value t47186 = ({ const Value t47184 = n3_26899; ({ const Value t47185[] = {TX(2142), TX(2)}; invoke(t47184, NM(1659), SITE(29796), t47185, uint32_t(2)); }); }); ({ const Value t47187[] = {TX(67)}; invoke(t47186, NM(20), SITE(29797), t47187, uint32_t(1)); }); }); ({ const Value t47189[] = {Value(function(w2956, "", 2, {}, 2))}; invoke(t47188, NM(78), SITE(29798), t47189, uint32_t(1)); }); }), 0.0), SITE(29799)))) * 0.96))), D11_26897, on14_26890}; call(G.down_3040, undefined, t47175, uint32_t(8)); });
(void)({ const Value t47190[] = {K3_26889, P15_26884, listed({listed({listed({Value(2.4), Value(h4_26898)}), listed({Value(2.4), Value((h4_26898 + 11.0))}), listed({Value(5.6), Value((h4_26898 + 11.0))}), listed({Value(5.6), Value(h4_26898)})})}), C7_26896, Value(1.6)}; call(G.tube5_2839, undefined, t47190, uint32_t(5)); });
}
} else {
if (equal(o_26895, Value(2.0))) {
(void)({ const Value t47191[] = {K3_26889, P15_26884, Value(function(w2957, "", 2, {Value(h4_26898), C7_26896}, 2))}; call(G.alive_2620, undefined, t47191, uint32_t(3)); });
}
}
}
} else {
if (equal(o_26895, Value(3.0))) {
{
(void)({ const Value t47192 = P15_26884; ({ const Value t47193[] = {Value(0.0), Value(0.0), Value(25.0), Value(6.4), ({ Value t47195 = listed({listed({Value(206.0), Value(176.0), Value(146.0)}), listed({Value(226.0), Value(206.0), Value(178.0)}), listed({Value(176.0), Value(196.0), Value(186.0)}), listed({Value(214.0), Value(156.0), Value(132.0)})}); element(t47195, double(i32((num(({ const Value t47194[] = {Value(6.0)}; call(r4_26885, undefined, t47194, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t47192, NM(476), SITE(29800), t47193, uint32_t(5)); }); });
{ double f3_26906 = 0.0;
for (; (f3_26906 < 2.0); (f3_26906 = (f3_26906 + 1.0))) {
{ double e_26907 = 0.0;
for (; (e_26907 < 6.0); (e_26907 = (e_26907 + 1.0))) {
{
(void)({ const Value t47198 = P15_26884; ({ const Value t47199[] = {Value((1.0 + (e_26907 * 4.0))), Value(((f3_26906 * 3.1) + 0.2)), Value(1.0), Value(2.1), ({ Value t47201 = listed({listed({Value(66.0), Value(110.0), Value(116.0)}), listed({Value(176.0), Value(84.0), Value(60.0)}), listed({Value(96.0), Value(74.0), Value(110.0)}), listed({Value(70.0), Value(104.0), Value(76.0)})}); element(t47201, double(i32((num(({ const Value t47200[] = {Value(7.0)}; call(r4_26885, undefined, t47200, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t47198, NM(476), SITE(29801), t47199, uint32_t(5)); }); });
(void)({ const Value t47202 = P15_26884; ({ const Value t47203[] = {Value((2.4 + (e_26907 * 4.0))), Value(((f3_26906 * 3.1) + 1.0)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.7), Value(1.2), Value(({ double t47205 = ({ double t47204 = (double(i32(num(i_26886)) & i32(127.0)) * 7.0); (t47204 + (f3_26906 * 6.0)); }); (t47205 + e_26907); }))}; invoke(t47202, NM(569), SITE(29802), t47203, uint32_t(9)); }); });
}
} }
} }
(void)({ const Value t47206 = P15_26884; ({ const Value t47207[] = {Value((-0.3)), Value(3.0), Value(25.6), Value(0.25), listed({Value(232.0), Value(224.0), Value(206.0)})}; invoke(t47206, NM(476), SITE(29803), t47207, uint32_t(5)); }); });
(void)({ const Value t47208 = P15_26884; ({ const Value t47209[] = {({ const Value t47212 = ({ const Value t47210 = global(NM(122), SITE(29804)); ({ const Value t47211[] = {made(SHAPE(6), {Value(24.0)}), Value(function(w2958, "", 2, {}, 2))}; invoke(t47210, NM(123), SITE(29805), t47211, uint32_t(2)); }); }); ({ const Value t47213[] = {listed({listed({listed({Value(0.0), Value(4.12)}), listed({Value(25.0), Value(4.12)})})})}; invoke(t47212, NM(358), SITE(29806), t47213, uint32_t(1)); }); }), listed({Value(232.0), Value(224.0), Value(206.0)}), Value(0.8)}; invoke(t47208, NM(210), SITE(29807), t47209, uint32_t(3)); }); });
(void)({ const Value t47214 = P15_26884; ({ const Value t47215[] = {Value(20.0), Value(0.0), Value(0.6), Value(12.0), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t47214, NM(476), SITE(29808), t47215, uint32_t(5)); }); });
{
Value q2_26910 = ({ Value t47217 = listed({listed({Value(176.0), Value(62.0), Value(60.0)}), listed({Value(40.0), Value(84.0), Value(112.0)}), listed({Value(150.0), Value(100.0), Value(40.0)}), listed({Value(70.0), Value(104.0), Value(76.0)})}); element(t47217, double(i32((num(({ const Value t47216[] = {Value(8.0)}; call(r4_26885, undefined, t47216, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); double e_26911 = double(i32((num(({ const Value t47218[] = {Value(9.0)}; call(r4_26885, undefined, t47218, uint32_t(1)); })) * 3.0)) | i32(0.0));
(void)({ const Value t47219 = P15_26884; ({ const Value t47220[] = {((e_26911 == 0.0) ? listed({listed({Value(15.4), Value(8.0)}), listed({Value(16.6), Value(12.6)}), listed({Value(24.0), Value(13.4)}), listed({Value(25.2), Value(9.0)})}) : ((e_26911 == 1.0) ? listed({listed({Value(16.0), Value(8.0)}), listed({Value(16.0), Value(13.0)}), listed({Value(24.6), Value(13.0)}), listed({Value(24.6), Value(8.0)})}) : listed({listed({Value(15.2), Value(10.4)}), listed({Value(17.0), Value(13.0)}), listed({Value(23.6), Value(13.0)}), listed({Value(25.4), Value(10.4)}), listed({Value(23.6), Value(8.0)}), listed({Value(17.0), Value(8.0)})}))), q2_26910}; invoke(t47219, NM(562), SITE(29809), t47220, uint32_t(2)); }); });
}
(void)({ const Value t47221[] = {K3_26889, P15_26884, TX(2084), Value(20.3), Value(10.0), Value(2.0), get(G.NEON2_2834, NM(613), SITE(29810)), on14_26890}; call(G.word2_3039, undefined, t47221, uint32_t(8)); });
(void)({ const Value t47222[] = {K3_26889, P15_26884, (less(({ const Value t47223[] = {Value(5.0)}; call(r4_26885, undefined, t47223, uint32_t(1)); }), Value(0.5), 0) ? TX(2129) : TX(2143)), Value(20.3), Value(8.6), Value(0.8), get(G.NEON2_2834, NM(1660), SITE(29811))}; call(G.word2_3039, undefined, t47222, uint32_t(7)); });
(void)({ const Value t47224[] = {K3_26889, P15_26884, Value(15.6), Value(8.0), Value(25.0), Value(8.9), Value(12.0)}; call(G.bulbs_3038, undefined, t47224, uint32_t(7)); });
(void)({ const Value t47225[] = {K3_26889, P15_26884, Value(function(w2959, "", 1, {X_26887, r4_26885}, 2))}; call(G.alive_2620, undefined, t47225, uint32_t(3)); });
}
} else {
if (equal(o_26895, Value(4.0))) {
{
(void)({ const Value t47226 = P15_26884; ({ const Value t47227[] = {Value(2.0), Value(0.0), Value(9.0), Value(5.0), listed({Value(236.0), Value(230.0), Value(222.0)})}; invoke(t47226, NM(476), SITE(29812), t47227, uint32_t(5)); }); });
(void)({ const Value t47228 = P15_26884; ({ const Value t47229[] = {listed({listed({Value(1.4), Value(4.8)}), listed({Value(6.5), Value(9.0)}), listed({Value(11.6), Value(4.8)})}), ({ const Value t47230 = P15_26884; ({ const Value t47231[] = {listed({Value(206.0), Value(210.0), Value(216.0)})}; invoke(t47230, NM(565), SITE(29813), t47231, uint32_t(1)); }); })}; invoke(t47228, NM(562), SITE(29814), t47229, uint32_t(2)); }); });
(void)({ const Value t47232 = P15_26884; ({ const Value t47233[] = {listed({listed({Value(5.7), Value(0.0)}), listed({Value(5.7), Value(2.3)}), listed({Value(6.5), Value(3.0)}), listed({Value(7.3), Value(2.3)}), listed({Value(7.3), Value(0.0)})}), listed({Value(150.0), Value(90.0), Value(80.0)})}; invoke(t47232, NM(562), SITE(29815), t47233, uint32_t(2)); }); });
Value h4_26913 = listed({listed({Value(6.5), Value(5.0)}), listed({Value(5.5), Value(6.0)}), listed({Value(5.6), Value(6.8)}), listed({Value(6.1), Value(6.9)}), listed({Value(6.5), Value(6.4)}), listed({Value(6.9), Value(6.9)}), listed({Value(7.4), Value(6.8)}), listed({Value(7.5), Value(6.0)}), listed({Value(6.5), Value(5.0)})});
(void)({ const Value t47234[] = {K3_26889, P15_26884, listed({h4_26913, listed({listed({Value(1.4), Value(4.8)}), listed({Value(6.5), Value(9.0)}), listed({Value(11.6), Value(4.8)})})}), get(G.NEON2_2834, NM(1027), SITE(29816)), Value(1.8)}; call(G.tube5_2839, undefined, t47234, uint32_t(5)); });
(void)({ const Value t47235 = P15_26884; ({ const Value t47236[] = {Value(13.0), Value(0.0), Value(0.4), Value(7.0), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t47235, NM(476), SITE(29817), t47236, uint32_t(5)); }); });
(void)({ const Value t47237 = P15_26884; ({ const Value t47238[] = {Value(12.6), Value(4.6), Value(11.4), Value(4.4), listed({Value(96.0), Value(52.0), Value(84.0)})}; invoke(t47237, NM(476), SITE(29818), t47238, uint32_t(5)); }); });
(void)({ const Value t47239[] = {K3_26889, P15_26884, TX(2144), Value(18.3), Value(7.0), Value(1.5), get(G.NEON2_2834, NM(1027), SITE(29819)), on14_26890}; call(G.word2_3039, undefined, t47239, uint32_t(8)); });
(void)({ const Value t47240[] = {K3_26889, P15_26884, TX(2145), Value(18.3), Value(5.4), Value(0.9), get(G.NEON2_2834, NM(613), SITE(29820))}; call(G.word2_3039, undefined, t47240, uint32_t(7)); });
(void)({ const Value t47241[] = {P15_26884, Value(24.6), Value(0.0), Value(9.0), Value(double(i32(num(i_26886)) & i32(15.0)))}; call(G.palm2_2715, undefined, t47241, uint32_t(5)); });
{ double e_26914 = 0.0;
for (; (e_26914 < 5.0); (e_26914 = (e_26914 + 1.0))) {
(void)({ const Value t47243 = P15_26884; ({ const Value t47244[] = {Value((14.0 + (e_26914 * 2.0))), Value(0.0), Value(0.8), TX(24), Value(e_26914)}; invoke(t47243, NM(574), SITE(29821), t47244, uint32_t(5)); }); });
} }
}
} else {
if (equal(o_26895, Value(5.0))) {
{
double h4_26915 = 7.6;
(void)({ const Value t47245 = P15_26884; ({ const Value t47246[] = {Value(0.0), Value(0.0), Value(25.6), Value(h4_26915), ({ Value t47248 = listed({listed({Value(116.0), Value(100.0), Value(104.0)}), listed({Value(150.0), Value(96.0), Value(78.0)}), listed({Value(166.0), Value(154.0), Value(136.0)}), listed({Value(92.0), Value(104.0), Value(112.0)})}); element(t47248, double(i32((num(({ const Value t47247[] = {Value(6.0)}; call(r4_26885, undefined, t47247, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t47245, NM(476), SITE(29822), t47246, uint32_t(5)); }); });
{ double e_26916 = 0.0;
for (; (e_26916 < 4.0); (e_26916 = (e_26916 + 1.0))) {
{
double a2_26917 = (0.5 + (e_26916 * 6.3)); Value cc_26918 = ({ Value t47251 = G.NEON2_2834; element(t47251, ({ Value t47250 = G.COLS2_2869; element(t47250, Jmod((Jmod(num(add(i_26886, Value(e_26916))), 6.0) + 6.0), 6.0)); })); });
Value what_26919 = ({ Value t47254 = G.SIDE5_3048; element(t47254, Jmod((Jmod(({ double t47253 = ({ double t47252 = (std::floor((num(i_26886) / 6.0)) * 8.0); (t47252 + ((Jmod((Jmod(num(i_26886), 6.0) + 6.0), 6.0) == 1.0) ? 0.0 : 4.0)); }); (t47253 + e_26916); }), 16.0) + 16.0), 16.0)); });
(void)({ const Value t47255 = P15_26884; ({ const Value t47256[] = {Value(a2_26917), Value(0.3), Value(5.6), Value(2.9), ({ const Value t47257 = K3_26889; ({ const Value t47258[] = {({ const Value t47259 = K3_26889; ({ const Value t47260[] = {({ const Value t47261 = L5_26882; ({ const Value t47262[] = {listed({Value(70.0), Value(76.0), Value(86.0)})}; invoke(t47261, NM(193), SITE(29823), t47262, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(176.0)}), Value((0.72 * num(({ const Value t47263 = L5_26882; ({ const Value t47264[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t47263, NM(220), SITE(29824), t47264, uint32_t(4)); }); }))))}; invoke(t47259, NM(556), SITE(29825), t47260, uint32_t(3)); }); })}; invoke(t47257, NM(555), SITE(29826), t47258, uint32_t(1)); }); })}; invoke(t47255, NM(476), SITE(29827), t47256, uint32_t(5)); }); });
(void)({ const Value t47265[] = {K3_26889, P15_26884, Value(a2_26917), Value(0.3), Value(5.6), Value(2.9), made(SHAPE(91), {what_26919, Value(({ double t47266 = (num(i_26886) * 4.0); (t47266 + e_26916); })), ({ const Value t47267 = L5_26882; ({ const Value t47268[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t47267, NM(220), SITE(29828), t47268, uint32_t(4)); }); })})}; call(G.goods_7389, undefined, t47265, uint32_t(7)); });
(void)({ const Value t47269 = P15_26884; ({ const Value t47270[] = {Value((a2_26917 - 0.1)), Value(3.5), Value(5.8), Value(1.7), listed({Value(44.0), Value(42.0), Value(54.0)})}; invoke(t47269, NM(476), SITE(29829), t47270, uint32_t(5)); }); });
(void)({ const Value t47271[] = {K3_26889, P15_26884, what_26919, Value((a2_26917 + 2.8)), Value(3.8), Value(1.2), cc_26918, ((e_26916 == 1.0) ? on14_26890 : Value(1.0))}; call(G.word2_3039, undefined, t47271, uint32_t(8)); });
}
} }
(void)({ const Value t47272 = P15_26884; ({ const Value t47273[] = {Value(1.4), Value(5.6), Value(9.0), Value(1.0), Value(2.7), Value(0.0), Value(1.4), Value(1.4), Value(double(i32(num(i_26886)) & i32(255.0)))}; invoke(t47272, NM(569), SITE(29830), t47273, uint32_t(9)); }); });
}
} else {
if (equal(o_26895, Value(6.0))) {
{
(void)({ const Value t47274 = P15_26884; ({ const Value t47275[] = {Value(1.0), Value(0.0), Value(22.0), Value(9.0), listed({Value(84.0), Value(66.0), Value(96.0)})}; invoke(t47274, NM(476), SITE(29831), t47275, uint32_t(5)); }); });
(void)({ const Value t47276 = P15_26884; ({ const Value t47277[] = {listed({listed({Value(0.0), Value(3.6)}), listed({Value(0.0), Value(6.6)}), listed({Value(24.0), Value(6.6)}), listed({Value(24.0), Value(3.6)})}), ({ const Value t47278 = K3_26889; ({ const Value t47279[] = {({ const Value t47280 = K3_26889; ({ const Value t47281[] = {({ const Value t47282 = L5_26882; ({ const Value t47283[] = {listed({Value(232.0), Value(228.0), Value(214.0)})}; invoke(t47282, NM(193), SITE(29832), t47283, uint32_t(1)); }); }), listed({Value(255.0), Value(250.0), Value(232.0)}), Value((0.85 * num(d_26883)))}; invoke(t47280, NM(556), SITE(29833), t47281, uint32_t(3)); }); })}; invoke(t47278, NM(555), SITE(29834), t47279, uint32_t(1)); }); })}; invoke(t47276, NM(562), SITE(29835), t47277, uint32_t(2)); }); });
(void)({ const Value t47284 = P15_26884; ({ const Value t47285[] = {({ Value t47287 = listed({TX(2146), TX(2147), TX(2148)}); element(t47287, double(i32((num(({ const Value t47286[] = {Value(3.0)}; call(r4_26885, undefined, t47286, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(12.0), Value(4.7), Value(1.2), listed({Value(60.0), Value(36.0), Value(44.0)})}; invoke(t47284, NM(39), SITE(29836), t47285, uint32_t(5)); }); });
(void)({ const Value t47288[] = {K3_26889, P15_26884, Value(0.0), Value(6.9), Value(24.0), Value(6.9), Value(26.0)}; call(G.bulbs_3038, undefined, t47288, uint32_t(7)); });
(void)({ const Value t47289[] = {K3_26889, P15_26884, Value(0.0), Value(3.4), Value(24.0), Value(3.4), Value(26.0)}; call(G.bulbs_3038, undefined, t47289, uint32_t(7)); });
(void)({ const Value t47290 = P15_26884; ({ const Value t47291[] = {Value(9.6), Value(6.6), Value(4.8), Value(12.0), listed({Value(150.0), Value(54.0), Value(74.0)})}; invoke(t47290, NM(476), SITE(29837), t47291, uint32_t(5)); }); });
(void)({ const Value t47292[] = {K3_26889, P15_26884, TX(2149), Value(12.0), Value(18.2), Value(1.56), get(G.NEON2_2834, NM(1111), SITE(29838)), on14_26890}; call(G.down_3040, undefined, t47292, uint32_t(8)); });
(void)({ const Value t47293[] = {K3_26889, P15_26884, listed({listed({listed({Value(9.6), Value(6.6)}), listed({Value(9.6), Value(18.6)}), listed({Value(14.4), Value(18.6)}), listed({Value(14.4), Value(6.6)})})}), get(G.NEON2_2834, NM(1661), SITE(29839)), Value(1.8)}; call(G.tube5_2839, undefined, t47293, uint32_t(5)); });
(void)({ const Value t47294 = P15_26884; ({ const Value t47295[] = {Value(4.0), Value(0.0), Value(16.0), Value(2.8), ({ const Value t47296 = K3_26889; ({ const Value t47297[] = {({ const Value t47298 = K3_26889; ({ const Value t47299[] = {({ const Value t47300 = L5_26882; ({ const Value t47301[] = {listed({Value(70.0), Value(56.0), Value(56.0)})}; invoke(t47300, NM(193), SITE(29840), t47301, uint32_t(1)); }); }), G.WARM4_1157, Value((0.8 * num(({ const Value t47302 = L5_26882; ({ const Value t47303[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t47302, NM(220), SITE(29841), t47303, uint32_t(4)); }); }))))}; invoke(t47298, NM(556), SITE(29842), t47299, uint32_t(3)); }); })}; invoke(t47296, NM(555), SITE(29843), t47297, uint32_t(1)); }); }), Value(false)}; invoke(t47294, NM(476), SITE(29844), t47295, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t47304 = P15_26884; ({ const Value t47305[] = {Value(0.0), Value(0.0), Value(25.0), Value(0.3), listed({Value(150.0), Value(140.0), Value(130.0)})}; invoke(t47304, NM(476), SITE(29845), t47305, uint32_t(5)); }); });
(void)({ const Value t47306[] = {P15_26884, Value(3.0), Value(0.0), Value(11.0), Value(double(i32(num(i_26886)) & i32(15.0)))}; call(G.palm2_2715, undefined, t47306, uint32_t(5)); });
(void)({ const Value t47307[] = {P15_26884, Value(22.0), Value(0.0), Value(10.0), Value(double(i32(num(add(i_26886, Value(4.0)))) & i32(15.0)))}; call(G.palm2_2715, undefined, t47307, uint32_t(5)); });
(void)({ const Value t47308 = P15_26884; ({ const Value t47309[] = {Value(8.0), Value(0.0), Value(9.4), Value(3.2), listed({Value(170.0), Value(60.0), Value(54.0)})}; invoke(t47308, NM(476), SITE(29846), t47309, uint32_t(5)); }); });
(void)({ const Value t47310 = P15_26884; ({ const Value t47311[] = {listed({listed({Value(7.0), Value(3.0)}), listed({Value(7.0), Value(3.6)}), listed({Value(18.4), Value(3.6)}), listed({Value(18.4), Value(3.0)})}), listed({Value(236.0), Value(230.0), Value(214.0)})}; invoke(t47310, NM(562), SITE(29847), t47311, uint32_t(2)); }); });
(void)({ const Value t47312 = P15_26884; ({ const Value t47313[] = {Value(8.6), Value(1.2), Value(4.0), Value(1.0), Value(2.2), Value(0.0), Value(1.8), Value(1.4), Value(double(i32(num(i_26886)) & i32(255.0))), made(SHAPE(514), {Value(1.0)})}; invoke(t47312, NM(569), SITE(29848), t47313, uint32_t(10)); }); });
(void)({ const Value t47314 = P15_26884; ({ const Value t47315[] = {Value(8.6), Value(3.6), Value(8.2), Value(3.3), listed({Value(58.0), Value(46.0), Value(60.0)})}; invoke(t47314, NM(476), SITE(29849), t47315, uint32_t(5)); }); });
(void)({ const Value t47316[] = {K3_26889, P15_26884, ({ Value t47317 = listed({TX(2150), TX(2151), TX(2152), TX(2153)}); element(t47317, Jmod((Jmod(std::floor((num(i_26886) / 3.0)), 4.0) + 4.0), 4.0)); }), Value(12.7), Value(4.1), Value(1.1), get(G.NEON2_2834, NM(24), SITE(29850)), on14_26890}; call(G.word2_3039, undefined, t47316, uint32_t(8)); });
(void)({ const Value t47318[] = {K3_26889, P15_26884, TX(2154), Value(12.7), Value(5.65), Value(0.9), get(G.NEON2_2834, NM(1111), SITE(29851))}; call(G.word2_3039, undefined, t47318, uint32_t(7)); });
}
}
}
}
}
}
return undefined;
}
// Y 99604
Value w3025(const Call& c) { (void)c;   const Value P15_27284 = c.fn->held_()[0]; const double H7_27314 = num(c.fn->held_()[1]);  Value b_27320 = c[0]; 
return ({ const Value t48234 = P15_27284; ({ const Value t48235[] = {add(add(b_27320, Value(H7_27314)), Value(0.4))}; invoke(t48234, NM(560), SITE(30427), t48235, uint32_t(1)); }); });
}
// backs 100723
Value f3087(Value K2_27804, Value zr_27805, Value i0_27806, Value N8_27807, Value dx_27808, Value houses3_27809) { Globals& G = *now_; 
Value at19_27810 = element(made(SHAPE(528), {listed({Value(128.0), Value(15.0), Value(1.0)}), listed({Value(84.0), Value(13.0), Value(2.0)})}), zr_27805);
if (!truthy(at19_27810)) {
return undefined;
}
const Value t49198 = listOf(at19_27810); Value z_27811 = element(t49198, 0.0); Value G23_27812 = element(t49198, 1.0); Value n3_27813 = element(t49198, 2.0); const Value t49199 = K2_27804; needObject(t49199); Value world_27814 = get(t49199, NM(500), SITE(31032)); double m3_27815 = ({ Value t49200 = get(K2_27804, NM(116), SITE(31033)); (num(t49200) / num(add(z_27811, get(K2_27804, NM(587), SITE(31034))))); }); Value xl_27816 = ({ const Value t49201 = K2_27804; ({ const Value t49202[] = {get(K2_27804, NM(103), SITE(31035)), z_27811}; invoke(t49201, NM(592), SITE(31036), t49202, uint32_t(2)); }); }); double a2_27817 = (std::floor((({ Value t49203 = get(K2_27804, NM(103), SITE(31037)); (num(t49203) - ((num(xl_27816) - num(get(get(K2_27804, NM(476), SITE(31038)), NM(7), SITE(31039)))) / m3_27815)); }) / num(G23_27812))) - 1.0); double b_27818 = (std::ceil((num(({ Value t49204 = get(K2_27804, NM(103), SITE(31040)); add(t49204, Value(((num(get(K2_27804, NM(595), SITE(31041))) - num(xl_27816)) / m3_27815))); })) / num(G23_27812))) + 1.0); Value mat5_27819 = Value(function(w3088, "mat5", 1, {K2_27804, z_27811}, 2)); Value ink2_27820 = ({ const Value t49205 = K2_27804; ({ const Value t49206[] = {get(K2_27804, NM(49), SITE(31042)), Value(0.55)}; invoke(t49205, NM(555), SITE(31043), t49206, uint32_t(2)); }); });
(void)({ const double t49207 = 0.8; set(get(K2_27804, NM(186), SITE(31044)), NM(290), Value(t49207), SITE(31045)); t49207; });
(void)({ const Value t49208 = ink2_27820; set(get(K2_27804, NM(186), SITE(31046)), NM(289), t49208, SITE(31047)); t49208; });
{ Box* i_27822 = box(Value(a2_27817));
for (bool t49209 = false;; t49209 = true) { if (t49209) { i_27822 = box(i_27822->v); (i_27822->v = Value((num(i_27822->v) + 1.0)));
 } if (!less(i_27822->v, Value(b_27818), 2)) break;
{
Value r4_27823 = Value(function(w3089, "r4", 1, {world_27814, n3_27813, Value(reinterpret_cast<uint64_t>(i_27822), 0)}, 2)); double X_27824 = (num(({ Value t49210 = i_27822->v; add(t49210, Value((0.6 * num(f3089(Value(0.0), world_27814, n3_27813, i_27822))))); })) * num(G23_27812)); Value look7_27825 = ({ Value t49213 = get(K2_27804, NM(646), SITE(31048)); element(t49213, get(({ const Value t49211 = world_27814; ({ const Value t49212[] = {Value(X_27824)}; invoke(t49211, NM(480), SITE(31049), t49212, uint32_t(1)); }); }), NM(199), SITE(31050))); });
if (((!truthy(get(look7_27825, NM(1672), SITE(31051))) || !truthy(({ const Value t49214 = listed({TX(2178), TX(2179), ({ 0.0; undefined; })}); ({ const Value t49215[] = {get(look7_27825, NM(256), SITE(31052))}; invoke(t49214, NM(443), SITE(31053), t49215, uint32_t(1)); }); }))) || ({ Value t49216 = f3089(Value(1.0), world_27814, n3_27813, i_27822); less(t49216, Value((truthy(get(look7_27825, NM(256), SITE(31054))) ? 0.8 : 0.55)), 1); }))) {
continue;
}
if (truthy(({ const bool t49223 = (!truthy(({ const Value t49217 = get(K2_27804, NM(450), SITE(31055)); ({ const Value t49218[] = {Value(function(w3090, "", 1, {Value(X_27824)}, 2))}; invoke(t49217, NM(73), SITE(31056), t49218, uint32_t(1)); }); })) || !truthy(({ const Value t49219 = K2_27804; ({ const Value t49220[] = {Value(X_27824), Value(20.0)}; invoke(t49219, NM(598), SITE(31057), t49220, uint32_t(2)); }); }))); t49223 ? Value(t49223) : ({ const Value t49221 = get(K2_27804, NM(450), SITE(31058)); ({ const Value t49222[] = {Value(function(w3091, "", 1, {z_27811, Value(X_27824)}, 2))}; invoke(t49221, NM(73), SITE(31059), t49222, uint32_t(1)); }); }); }))) {
continue;
}
Value P15_27826 = ({ const Value t49224[] = {K2_27804, ({ const Value t49225 = K2_27804; ({ const Value t49226[] = {Value(X_27824), z_27811}; invoke(t49225, NM(592), SITE(31060), t49226, uint32_t(2)); }); }), add(({ const Value t49227 = K2_27804; ({ const Value t49228[] = {({ const Value t49229 = get(K2_27804, NM(104), SITE(31061)); ({ const Value t49230[] = {Value((X_27824 + 4.0)), z_27811}; invoke(t49229, NM(81), SITE(31062), t49230, uint32_t(2)); }); }), z_27811}; invoke(t49227, NM(593), SITE(31063), t49228, uint32_t(2)); }); }), Value(2.0)), Value(m3_27815), ink2_27820}; call(G.pen4_2837, undefined, t49224, uint32_t(5)); });
(void)({ const Value t49231[] = {K2_27804, P15_27826, mat5_27819, get(look7_27825, NM(256), SITE(31064)), add(Value((double(i32(num(i_27822->v)) & i32(1023.0)) * 3.0)), n3_27813), r4_27823}; call(houses3_27809, undefined, t49231, uint32_t(6)); });
}
} }
return undefined;
}
// band7 112365
Value f3373(double h0_30464, double h1_30465, Value q2_30466, Value st6_30467, Value c2_30458, Value go4_30457, Value PX_30440, double z_30448, double m3_30449, Value K2_30438, Value PY_30441, Value world_30447) { 
(void)({ const Value t54904 = c2_30458; invoke(t54904, NM(119), SITE(34158), nullptr, uint32_t(0)); });
(void)({ const Value t54905 = go4_30457; ({ const Value t54906[] = {Value(function(w3374, "", 2, {c2_30458, PX_30440, Value(z_30448), Value(h1_30465), Value(m3_30449), PY_30441, world_30447}, 2))}; invoke(t54905, NM(21), SITE(34159), t54906, uint32_t(1)); }); });
for (Walk t54907(({ const Value t54909 = ({ const Value t54908 = go4_30457; invoke(t54908, NM(74), SITE(34160), nullptr, uint32_t(0)); }); invoke(t54909, NM(59), SITE(34161), nullptr, uint32_t(0)); })); t54907.next();) { Value X_30470 = t54907.now();
(void)({ const Value t54910 = c2_30458; ({ const Value t54911[] = {({ const Value t54912[] = {X_30470, Value(z_30448)}; call(PX_30440, undefined, t54912, uint32_t(2)); }), Value((num(f3372(X_30470, PY_30441, world_30447, z_30448)) - (h0_30464 * m3_30449)))}; invoke(t54910, NM(276), SITE(34162), t54911, uint32_t(2)); }); });
}
(void)({ const Value t54913 = c2_30458; invoke(t54913, NM(277), SITE(34163), nullptr, uint32_t(0)); });
(void)({ const Value t54914 = q2_30466; set(c2_30458, NM(27), t54914, SITE(34164)); t54914; });
(void)({ const Value t54915 = c2_30458; invoke(t54915, NM(204), SITE(34165), nullptr, uint32_t(0)); });
if (truthy(st6_30467)) {
{
(void)({ const Value t54918 = ({ const Value t54916 = K2_30438; ({ const Value t54917[] = {get(K2_30438, NM(49), SITE(34166)), Value(0.7)}; invoke(t54916, NM(555), SITE(34167), t54917, uint32_t(2)); }); }); set(c2_30458, NM(289), t54918, SITE(34168)); t54918; });
(void)({ const Value t54919 = c2_30458; invoke(t54919, NM(291), SITE(34169), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// r4 114124
Value f3384(double n3_30579, Value K2_30568, Value i_30569) { Globals& G = *now_; 
return ({ const Value t55262[] = {get(get(K2_30568, NM(500), SITE(34353)), NM(492), SITE(34354)), Value((2760.0 + n3_30579)), i_30569}; call(G.hash_268, undefined, t55262, uint32_t(3)); });
}
// look3 117254
Value f3458(Value id_31154) { Globals& G = *now_; 
bool she_31157 = less(f3459(1.0, id_31154), Value(0.5), 0); bool kid3_31158 = less(f3459(2.0, id_31154), Value(0.12), 0); Value o_31159 = made(SHAPE(557), {f3460(G.CLOTH5_3709, 3.0, id_31154), f3460(G.LEGS5_3710, 4.0, id_31154), f3460(G.HAIR3_3711, 5.0, id_31154), f3460(G.SKIN5_3712, 6.0, id_31154), (less(f3459(7.0, id_31154), Value(0.4), 0) ? TX(505) : TX(2304)), Value((kid3_31158 ? (0.58 + (0.2 * num(f3459(8.0, id_31154)))) : ((she_31157 ? 0.94 : 1.0) * (0.95 + (0.1 * num(f3459(8.0, id_31154)))))))});
if (she_31157) {
{
(void)({ const double t56528 = 1.0; put(o_31159, (less(f3459(9.0, id_31154), Value(0.4), 0) ? TX(506) : (less(f3459(9.0, id_31154), Value(0.7), 0) ? TX(279) : TX(508))), Value(t56528)); t56528; });
if (less(f3459(10.0, id_31154), Value(0.3), 0)) {
{
(void)({ const double t56529 = (0.6 + (0.4 * num(f3459(11.0, id_31154)))); set(o_31159, NM(151), Value(t56529), SITE(35270)); t56529; });
(void)({ const Value t56530 = f3460(G.CLOTH5_3709, 12.0, id_31154); set(o_31159, NM(258), t56530, SITE(35271)); t56530; });
}
}
}
} else {
if ((less(f3459(9.0, id_31154), Value(0.2), 0) && !kid3_31158)) {
(void)({ const double t56531 = 1.0; set(o_31159, NM(506), Value(t56531), SITE(35272)); t56531; });
}
}
if (less(f3459(13.0, id_31154), Value(0.16), 0)) {
{
(void)({ const double t56532 = (less(f3459(14.0, id_31154), Value(0.5), 0) ? 1.0 : 2.0); set(o_31159, NM(297), Value(t56532), SITE(35273)); t56532; });
(void)({ const Value t56533 = f3460(G.CLOTH5_3709, 15.0, id_31154); set(o_31159, NM(469), t56533, SITE(35274)); t56533; });
}
}
if (less(f3459(16.0, id_31154), Value(0.24), 0)) {
(void)({ const double t56534 = 1.0; set(o_31159, NM(508), Value(t56534), SITE(35275)); t56534; });
}
if (less(f3459(17.0, id_31154), Value(0.16), 0)) {
(void)({ const Value t56535 = f3460(G.CLOTH5_3709, 18.0, id_31154); set(o_31159, NM(510), t56535, SITE(35276)); t56535; });
}
return o_31159;
}
// function 117656
Value w3517(const Call& c) { (void)c;   const Value K2_31408 = c.fn->held_()[0];  Value q2_31420 = c[0]; 
return ({ const Value t57143 = get(K2_31408, NM(500), SITE(35653)); ({ const Value t57144[] = {q2_31420}; invoke(t57143, NM(42), SITE(35654), t57144, uint32_t(1)); }); });
}
// ripples 118167
Value f3566(Value K2_31750, Value Q6_31751) { Globals& G = *now_; 
if (truthy(get(K2_31750, NM(1725), SITE(36151)))) {
return undefined;
}
const Value t58069 = K2_31750; needObject(t58069); Value c2_31752 = get(t58069, NM(186), SITE(36152)); Value l_31753 = Value(array());
{ double i_31754 = 0.0;
for (; (i_31754 < 46.0); (i_31754 = (i_31754 + 1.0))) {
{
double z_31755 = (66.0 * Jpow(6.6, num(({ const Value t58071[] = {Value(9.0), Value(i_31754)}; call(G.hash_268, undefined, t58071, uint32_t(2)); })))); double G23_31756 = (z_31755 * 1.5); double n3_31757 = std::floor((num(({ Value t58073 = get(K2_31750, NM(103), SITE(36153)); add(t58073, Value(((num(({ const Value t58072[] = {Value(8.0), Value(i_31754)}; call(G.hash_268, undefined, t58072, uint32_t(2)); })) - 0.5) * G23_31756))); })) / G23_31756)); double X_31758 = ({ double t58078 = (num(({ Value t58076 = add(Value(n3_31757), ({ const Value t58074[] = {Value(7.0), Value(i_31754)}; call(G.hash_268, undefined, t58074, uint32_t(2)); })); add(t58076, Value(((num(({ const Value t58075[] = {Value(6.0), Value(i_31754), Value(n3_31757)}; call(G.hash_268, undefined, t58075, uint32_t(3)); })) - 0.5) * 0.5))); })) * G23_31756); (t58078 + ((std::sin(({ double t58077 = (num(get(K2_31750, NM(502), SITE(36154))) * 0.4); (t58077 + i_31754); })) * z_31755) * 0.01)); });
if ((less(Value(X_31758), add(({ const Value t58079 = Q6_31751; ({ const Value t58080[] = {Value(z_31755)}; invoke(t58079, NM(60), SITE(36155), t58080, uint32_t(1)); }); }), Value(6.0)), 0) || (X_31758 > (num(({ const Value t58081 = Q6_31751; ({ const Value t58082[] = {Value(z_31755)}; invoke(t58081, NM(129), SITE(36156), t58082, uint32_t(1)); }); })) - 6.0)))) {
continue;
}
(void)({ const Value t58083 = l_31753; ({ const Value t58084[] = {listed({({ const Value t58085 = K2_31750; ({ const Value t58086[] = {Value(X_31758), Value(z_31755)}; invoke(t58085, NM(592), SITE(36157), t58086, uint32_t(2)); }); }), ({ const Value t58087 = K2_31750; ({ const Value t58088[] = {Value(({ Value t58091 = ({ const Value t58089 = Q6_31751; ({ const Value t58090[] = {Value(X_31758)}; invoke(t58089, NM(640), SITE(36158), t58090, uint32_t(1)); }); }); (num(t58091) - G.DEEP2_3729); })), Value(z_31755)}; invoke(t58087, NM(593), SITE(36159), t58088, uint32_t(2)); }); }), Value((4.0 + (14.0 * num(({ const Value t58092[] = {Value(5.0), Value(i_31754)}; call(G.hash_268, undefined, t58092, uint32_t(2)); })))))})}; invoke(t58083, NM(2), SITE(36160), t58084, uint32_t(1)); }); });
}
} }
(void)({ const Value t58097 = ({ const Value t58093 = K2_31750; ({ const Value t58094[] = {({ const Value t58095 = K2_31750; ({ const Value t58096[] = {listed({Value(150.0), Value(180.0), Value(200.0)}), G.WARM21_3636, Value((0.4 * num(get(get(K2_31750, NM(207), SITE(36161)), NM(65), SITE(36162)))))}; invoke(t58095, NM(556), SITE(36163), t58096, uint32_t(3)); }); }), Value(0.22)}; invoke(t58093, NM(555), SITE(36164), t58094, uint32_t(2)); }); }); set(c2_31752, NM(27), t58097, SITE(36165)); t58097; });
for (Walk t58098(l_31753); t58098.next();) { const Value t58099 = listOf(t58098.now()); Value x_31759 = element(t58099, 0.0); Value y_31760 = element(t58099, 1.0); Value w_31761 = element(t58099, 2.0);
(void)({ const Value t58100 = c2_31752; ({ const Value t58101[] = {Value((num(x_31759) - (num(w_31761) / 2.0))), y_31760, w_31761, Value(0.9)}; invoke(t58100, NM(46), SITE(36166), t58101, uint32_t(4)); }); });
}
return undefined;
}
// lining 118331
Value f3582(Value K2_31869, Value t_31870) { Globals& G = *now_; 
const Value t58360 = K2_31869; needObject(t58360); Value c2_31871 = get(t58360, NM(186), SITE(36334)); Value PX_31872 = get(t58360, NM(592), SITE(36335)); Value PY_31873 = get(t58360, NM(593), SITE(36336)); Value world_31874 = get(t58360, NM(500), SITE(36337)); Value X0_31875 = get(t58360, NM(498), SITE(36338)); Value X1_31876 = get(t58360, NM(499), SITE(36339)); Value L5_31877 = get(t58360, NM(207), SITE(36340)); double a2_31878 = Jmax(num(add(get(t_31870, NM(103), SITE(36341)), Value(1.0))), num(X0_31875)); double b_31879 = Jmin((num(get(t_31870, NM(101), SITE(36342))) - 1.0), num(X1_31876));
if ((b_31879 <= a2_31878)) {
return undefined;
}
double z_31880 = 37.0; Value tone3_31881 = ({ Value t58362 = listed({listed({Value(240.0), Value(178.0), Value(84.0)}), listed({Value(206.0), Value(220.0), Value(224.0)}), listed({Value(170.0), Value(214.0), Value(226.0)})}); element(t58362, ({ const Value t58361 = get(t_31870, NM(373), SITE(36343)); truthy(t58361) ? t58361 : Value(0.0); })); });
(void)({ const Value t58363 = c2_31871; invoke(t58363, NM(119), SITE(36344), nullptr, uint32_t(0)); });
{ double X_31890 = (std::floor((a2_31878 / 6.0)) * 6.0);
for (; (X_31890 <= b_31879); (void)(X_31890 = (X_31890 + 6.0))) {
{
if ((((X_31890 < a2_31878) || !f3584(X_31890, t_31870)) || !f3584((X_31890 + 6.0), t_31870))) {
continue;
}
Value xa_31891 = ({ const Value t58365[] = {Value(X_31890), Value(z_31880)}; call(PX_31872, undefined, t58365, uint32_t(2)); }); Value xb_31892 = ({ const Value t58366[] = {Value((X_31890 + 6.0)), Value(z_31880)}; call(PX_31872, undefined, t58366, uint32_t(2)); }); Value y02_31893 = ({ const Value t58367[] = {add(f3583(X_31890, world_31874), Value(6.1)), Value(z_31880)}; call(PY_31873, undefined, t58367, uint32_t(2)); }); Value y12_31894 = ({ const Value t58368[] = {f3583(X_31890, world_31874), Value(z_31880)}; call(PY_31873, undefined, t58368, uint32_t(2)); });
(void)({ const Value t58369 = c2_31871; ({ const Value t58370[] = {xa_31891, y02_31893, Value(((num(xb_31892) - num(xa_31891)) + 0.6)), Value((num(y12_31894) - num(y02_31893)))}; invoke(t58369, NM(120), SITE(36345), t58370, uint32_t(4)); }); });
}
} }
(void)({ const Value t58371 = f3586(listed({Value(70.0), Value(72.0), Value(78.0)}), K2_31869); set(c2_31871, NM(27), t58371, SITE(36346)); t58371; });
(void)({ const Value t58372 = c2_31871; invoke(t58372, NM(204), SITE(36347), nullptr, uint32_t(0)); });
(void)({ const Value t58373 = c2_31871; invoke(t58373, NM(119), SITE(36348), nullptr, uint32_t(0)); });
for (Walk t58374(listed({Value(1.1), Value(4.6), Value(5.1)})); t58374.next();) { Value h4_31895 = t58374.now();
{ double X_31896 = (std::floor((a2_31878 / 6.0)) * 6.0);
for (; (X_31896 <= b_31879); (void)(X_31896 = (X_31896 + 6.0))) {
if ((((X_31896 >= a2_31878) && f3584(X_31896, t_31870)) && f3584((X_31896 + 6.0), t_31870))) {
{
(void)({ const Value t58376 = c2_31871; ({ const Value t58377[] = {({ const Value t58378[] = {Value(X_31896), Value(z_31880)}; call(PX_31872, undefined, t58378, uint32_t(2)); }), ({ const Value t58379[] = {add(f3583(X_31896, world_31874), h4_31895), Value(z_31880)}; call(PY_31873, undefined, t58379, uint32_t(2)); })}; invoke(t58376, NM(326), SITE(36349), t58377, uint32_t(2)); }); });
(void)({ const Value t58380 = c2_31871; ({ const Value t58381[] = {add(({ const Value t58382[] = {Value((X_31896 + 6.0)), Value(z_31880)}; call(PX_31872, undefined, t58382, uint32_t(2)); }), Value(0.5)), ({ const Value t58383[] = {add(f3583((X_31896 + 6.0), world_31874), h4_31895), Value(z_31880)}; call(PY_31873, undefined, t58383, uint32_t(2)); })}; invoke(t58380, NM(276), SITE(36350), t58381, uint32_t(2)); }); });
}
}
} }
}
(void)({ const Value t58384 = f3586(listed({Value(140.0), Value(142.0), Value(144.0)}), K2_31869); set(c2_31871, NM(289), t58384, SITE(36351)); t58384; });
(void)({ const double t58385 = 1.2; set(c2_31871, NM(290), Value(t58385), SITE(36352)); t58385; });
(void)({ const Value t58386 = c2_31871; invoke(t58386, NM(291), SITE(36353), nullptr, uint32_t(0)); });
double calm2_31885 = (1.0 - (0.85 * num(({ const Value t58387[] = {Value((num(get(K2_31869, NM(645), SITE(36354))) / 1.2))}; call(G.clamp4_264, undefined, t58387, uint32_t(1)); }))));
if ((calm2_31885 > 0.1)) {
{
(void)({ const Value t58388 = c2_31871; invoke(t58388, NM(119), SITE(36355), nullptr, uint32_t(0)); });
{ double X_31897 = (std::ceil((a2_31878 / 12.0)) * 12.0);
for (; (X_31897 < b_31879); (void)(X_31897 = (X_31897 + 12.0))) {
{
if (!f3584(X_31897, t_31870)) {
continue;
}
(void)({ const Value t58390 = c2_31871; ({ const Value t58391[] = {({ const Value t58392[] = {Value(X_31897), Value(28.6)}; call(PX_31872, undefined, t58392, uint32_t(2)); }), ({ const Value t58393[] = {add(f3583(X_31897, world_31874), Value(6.2)), Value(28.6)}; call(PY_31873, undefined, t58393, uint32_t(2)); })}; invoke(t58390, NM(326), SITE(36356), t58391, uint32_t(2)); }); });
(void)({ const Value t58394 = c2_31871; ({ const Value t58395[] = {({ const Value t58396[] = {Value(X_31897), Value(z_31880)}; call(PX_31872, undefined, t58396, uint32_t(2)); }), ({ const Value t58397[] = {add(f3583(X_31897, world_31874), Value(6.1)), Value(z_31880)}; call(PY_31873, undefined, t58397, uint32_t(2)); })}; invoke(t58394, NM(276), SITE(36357), t58395, uint32_t(2)); }); });
(void)({ const Value t58398 = c2_31871; ({ const Value t58399[] = {({ const Value t58400[] = {Value(X_31897), Value(z_31880)}; call(PX_31872, undefined, t58400, uint32_t(2)); }), ({ const Value t58401[] = {f3583(X_31897, world_31874), Value(z_31880)}; call(PY_31873, undefined, t58401, uint32_t(2)); })}; invoke(t58398, NM(276), SITE(36358), t58399, uint32_t(2)); }); });
}
} }
(void)({ const Value t58404 = ({ const Value t58402 = K2_31869; ({ const Value t58403[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), Value((0.8 * calm2_31885))}; invoke(t58402, NM(555), SITE(36359), t58403, uint32_t(2)); }); }); set(c2_31871, NM(289), t58404, SITE(36360)); t58404; });
(void)({ const double t58405 = 2.6; set(c2_31871, NM(290), Value(t58405), SITE(36361)); t58405; });
(void)({ const Value t58406 = c2_31871; invoke(t58406, NM(291), SITE(36362), nullptr, uint32_t(0)); });
(void)({ const Value t58409 = ({ const Value t58407 = K2_31869; ({ const Value t58408[] = {tone3_31881, Value((0.22 * calm2_31885))}; invoke(t58407, NM(555), SITE(36363), t58408, uint32_t(2)); }); }); set(c2_31871, NM(289), t58409, SITE(36364)); t58409; });
(void)({ const double t58410 = 0.8; set(c2_31871, NM(290), Value(t58410), SITE(36365)); t58410; });
(void)({ const Value t58411 = c2_31871; invoke(t58411, NM(291), SITE(36366), nullptr, uint32_t(0)); });
}
}
{ double X_31898 = (std::ceil((a2_31878 / 96.0)) * 96.0);
for (; (X_31898 < b_31879); (void)(X_31898 = (X_31898 + 96.0))) {
{
if ((!f3584((X_31898 - 4.0), t_31870) || !f3584((X_31898 + 4.0), t_31870))) {
continue;
}
double m3_31899 = ({ Value t58413 = get(K2_31869, NM(116), SITE(36367)); (num(t58413) / num(add(Value(z_31880), get(K2_31869, NM(587), SITE(36368))))); }); Value Q6_31900 = ({ const Value t58414[] = {K2_31869, ({ const Value t58415[] = {Value(X_31898), Value(z_31880)}; call(PX_31872, undefined, t58415, uint32_t(2)); }), ({ const Value t58416[] = {f3583(X_31898, world_31874), Value(z_31880)}; call(PY_31873, undefined, t58416, uint32_t(2)); }), Value(m3_31899), ({ const Value t58417 = K2_31869; ({ const Value t58418[] = {listed({Value(20.0), Value(22.0), Value(26.0)}), Value(0.8)}; invoke(t58417, NM(555), SITE(36369), t58418, uint32_t(2)); }); })}; call(G.pen5_3186, undefined, t58414, uint32_t(5)); });
(void)({ const Value t58419 = Q6_31900; ({ const Value t58420[] = {Value((-1.1)), Value(0.0), Value(2.2), Value(2.6), ({ const Value t58421 = K2_31869; ({ const Value t58422[] = {listed({Value(22.0), Value(40.0), Value(34.0)})}; invoke(t58421, NM(555), SITE(36370), t58422, uint32_t(1)); }); })}; invoke(t58419, NM(476), SITE(36371), t58420, uint32_t(5)); }); });
(void)({ const Value t58423 = Q6_31900; ({ const Value t58424[] = {Value((-0.8)), Value(2.7), Value(1.6), Value(0.5), ({ const Value t58425 = K2_31869; ({ const Value t58426[] = {listed({Value(70.0), Value(226.0), Value(150.0)}), Value(0.95)}; invoke(t58425, NM(555), SITE(36372), t58426, uint32_t(2)); }); })}; invoke(t58423, NM(476), SITE(36373), t58424, uint32_t(5)); }); });
(void)({ const Value t58427[] = {K2_31869, ({ const Value t58428 = Q6_31900; ({ const Value t58429[] = {Value(0.0)}; invoke(t58428, NM(477), SITE(36374), t58429, uint32_t(1)); }); }), ({ const Value t58430 = Q6_31900; ({ const Value t58431[] = {Value(2.4)}; invoke(t58430, NM(560), SITE(36375), t58431, uint32_t(1)); }); }), Value((3.4 * m3_31899)), listed({Value(80.0), Value(226.0), Value(150.0)}), Value(0.3)}; call(G.glow3_3187, undefined, t58427, uint32_t(6)); });
(void)({ const Value t58432 = Q6_31900; ({ const Value t58433[] = {({ const Value t58435 = Value((({ double t58434 = X_31898; (t58434 - num(get(t_31870, NM(103), SITE(36376)))); }) / 1000.0)); ({ const Value t58436[] = {Value(1.0)}; invoke(t58435, NM(437), SITE(36377), t58436, uint32_t(1)); }); }), Value(3.0), Value(2.4), Value(1.0), ({ const Value t58437 = K2_31869; ({ const Value t58438[] = {listed({Value(220.0), Value(224.0), Value(220.0)}), Value(0.75)}; invoke(t58437, NM(555), SITE(36378), t58438, uint32_t(2)); }); })}; invoke(t58432, NM(39), SITE(36379), t58433, uint32_t(5)); }); });
}
} }
(void)({ L5_31877; undefined; });
return undefined;
}
// front7 118464
bool f3592(Value p_31966, Value K2_31937, double Zc_31948, Value G23_31947) { 
return (({ double t58705 = ({ double t58702 = ({ Value t58700 = element(p_31966, 3.0); (num(t58700) * ({ Value t58699 = get(K2_31937, NM(103), SITE(36566)); (num(t58699) - num(element(p_31966, 0.0))); })); }); (t58702 + ({ Value t58701 = element(p_31966, 4.0); (num(t58701) * (Zc_31948 - num(element(p_31966, 1.0)))); })); }); (t58705 + ({ Value t58704 = element(p_31966, 5.0); (num(t58704) * ({ double t58703 = (num(get(K2_31937, NM(857), SITE(36567))) - num(G23_31947)); (t58703 - num(element(p_31966, 2.0))); })); })); }) > 0.0);
}
// function 118493
Value w3598(const Call& c) { (void)c;   const Value q2_31993 = c.fn->held_()[0];  Value v_32004 = c[0]; Value i2_32005 = c[1]; 
return Value((num(add(v_32004, element(q2_31993, i2_32005))) / 2.0));
}
// cometAt 118698
Value f3636(Value w_32148, Value s2_32149) { Globals& G = *now_; 
Value c2_32150 = ({ const Value t58938 = w_32148; ({ const Value t58939[] = {s2_32149}; invoke(t58938, NM(480), SITE(36751), t58939, uint32_t(1)); }); }); double n3_32151 = 0.0;
if (truthy(({ const Value t58941 = get(c2_32150, NM(176), SITE(36752)); !truthy(t58941) ? t58941 : Value(less(s2_32149, Value((num(({ Value t58940 = get(get(c2_32150, NM(176), SITE(36753)), NM(103), SITE(36754)); add(t58940, get(get(c2_32150, NM(176), SITE(36755)), NM(101), SITE(36756))); })) / 2.0)), 0)); }))) {
(void)(c2_32150 = ({ const Value t58942 = w_32148; ({ const Value t58943[] = {Value((num(get(c2_32150, NM(486), SITE(36757))) - 1.0))}; invoke(t58942, NM(480), SITE(36758), t58943, uint32_t(1)); }); }));
}
while ((!truthy(get(c2_32150, NM(176), SITE(36759))) && (({ const double t58944 = n3_32151; n3_32151 = (t58944 + 1.0); t58944; }) < 14.0))) {
(void)(c2_32150 = ({ const Value t58945 = w_32148; ({ const Value t58946[] = {Value((num(get(c2_32150, NM(486), SITE(36760))) - 1.0))}; invoke(t58945, NM(480), SITE(36761), t58946, uint32_t(1)); }); }));
}
return (({ Value t58948 = ({ const Value t58947[] = {get(w_32148, NM(492), SITE(36763)), Value(7990.0), Value(Jround(num(get(c2_32150, NM(486), SITE(36764)))))}; call(G.hash_268, undefined, t58947, uint32_t(3)); }); less(t58948, Value(G.COMET_3747), 0); }) ? made(SHAPE(584), {Value(Jround(num(get(c2_32150, NM(486), SITE(36762)))))}) : null);
}
// function 118928
Value w3648(const Call& c) { (void)c;   const double r4_32297 = num(c.fn->held_()[0]); const Value li_32299 = c.fn->held_()[1];  Value g_32300 = c[0]; 
return f3641(g_32300, r4_32297, li_32299);
}
// tar3 120880
Value f3726(Value K2_32984) { Globals& G = *now_; 
for (Walk t60729(({ const Value t60730[] = {get(K2_32984, NM(500), SITE(37802)), Value((num(get(K2_32984, NM(498), SITE(37803))) - 60.0)), add(get(K2_32984, NM(499), SITE(37804)), Value(60.0))}; call(G.domesNear_3629, undefined, t60730, uint32_t(3)); })); t60729.next();) { Value d_32994 = t60729.now();
(void)f3588(K2_32984, made(SHAPE(600), {add(get(d_32994, NM(103), SITE(37805)), Value(2.0)), Value((num(get(d_32994, NM(101), SITE(37806))) - 2.0)), TX(273)}));
}
if (truthy(get(K2_32984, NM(503), SITE(37807)))) {
return undefined;
}
const Value t60731 = K2_32984; needObject(t60731); Value c2_32985 = get(t60731, NM(186), SITE(37808)); Value L5_32986 = get(t60731, NM(207), SITE(37809)); Value PX_32987 = get(t60731, NM(592), SITE(37810)); Value PY_32988 = get(t60731, NM(593), SITE(37811)); Value css12_32989 = get(t60731, NM(555), SITE(37812)); Value mixc18_32990 = get(t60731, NM(556), SITE(37813)); Value world_32991 = get(t60731, NM(500), SITE(37814)); Value f3_32992 = get(t60731, NM(116), SITE(37815)); Value dz_32993 = get(t60731, NM(587), SITE(37816));
if (less(get(K2_32984, NM(645), SITE(37817)), Value(1.4), 0)) {
{
Value l_32995 = Value(array()); double q2_32996 = (1.0 - (num(get(K2_32984, NM(645), SITE(37818))) / 1.4));
{ Box* e_32997 = box(Value(0.0));
for (bool t60732 = false;; t60732 = true) { if (t60732) { e_32997 = box(e_32997->v); (e_32997->v = Value((num(e_32997->v) + 1.0)));
 } if (!less(e_32997->v, Value(3.0), 0)) break;
{
double z_32998 = ({ Value t60734 = ({ Value t60733 = listed({Value(23.4), Value(20.6), Value(17.4)}); element(t60733, e_32997->v); }); (num(t60734) - num((less(get(K2_32984, NM(587), SITE(37820)), Value(0.0), 1) ? get(K2_32984, NM(587), SITE(37819)) : Value(0.0)))); }); double m3_32999 = (num(f3_32992) / num(add(Value(z_32998), dz_32993)));
if (less(add(Value(z_32998), dz_32993), Value(12.0), 0)) {
continue;
}
double G23_33000 = 5.2; double a2_33001 = (std::floor((({ Value t60737 = get(K2_32984, NM(103), SITE(37821)); (num(t60737) - (({ Value t60736 = ({ const Value t60735[] = {get(K2_32984, NM(103), SITE(37822)), Value(z_32998)}; call(PX_32987, undefined, t60735, uint32_t(2)); }); (num(t60736) - num(get(get(K2_32984, NM(476), SITE(37823)), NM(7), SITE(37824)))); }) / m3_32999)); }) / G23_33000)) - 1.0); double b_33002 = (std::ceil((num(({ Value t60740 = get(K2_32984, NM(103), SITE(37825)); add(t60740, Value((({ Value t60739 = get(K2_32984, NM(595), SITE(37826)); (num(t60739) - num(({ const Value t60738[] = {get(K2_32984, NM(103), SITE(37827)), Value(z_32998)}; call(PX_32987, undefined, t60738, uint32_t(2)); }))); }) / m3_32999))); })) / G23_33000)) + 1.0);
{ Box* i_33003 = box(Value(a2_33001));
for (bool t60741 = false;; t60741 = true) { if (t60741) { i_33003 = box(i_33003->v); (i_33003->v = Value((num(i_33003->v) + 1.0)));
 } if (!less(i_33003->v, Value(b_33002), 2)) break;
{
double X_33005 = (num(({ Value t60742 = i_33003->v; add(t60742, f3727(1.0, world_32991, e_32997, i_33003)); })) * G23_33000);
if (truthy(({ const Value t60753 = ({ const Value t60750 = ({ const bool t60747 = (less(f3727(0.0, world_32991, e_32997, i_33003), Value(0.5), 1) || !truthy(({ const Value t60743 = K2_32984; ({ const Value t60744[] = {Value(X_33005), Value(26.0)}; invoke(t60743, NM(598), SITE(37828), t60744, uint32_t(2)); }); }))); t60747 ? Value(t60747) : ({ const Value t60745 = get(K2_32984, NM(450), SITE(37829)); ({ const Value t60746[] = {Value(function(w3728, "", 1, {Value(X_33005)}, 2))}; invoke(t60745, NM(73), SITE(37830), t60746, uint32_t(1)); }); }); }); truthy(t60750) ? t60750 : Value(less(({ const Value t60748 = get(K2_32984, NM(104), SITE(37831)); ({ const Value t60749[] = {Value(X_33005), Value(30.0)}; invoke(t60748, NM(599), SITE(37832), t60749, uint32_t(2)); }); }), Value(0.3), 1)); }); truthy(t60753) ? t60753 : Value(less(({ const Value t60751 = world_32991; ({ const Value t60752[] = {Value(X_33005), Value(function(w3729, "", 1, {}, 2))}; invoke(t60751, NM(267), SITE(37833), t60752, uint32_t(2)); }); }), Value(0.6), 0)); }))) {
continue;
}
double R6_33006 = (0.25 + (0.9 * Jpow(num(f3727(2.0, world_32991, e_32997, i_33003)), 2.0)));
(void)({ const Value t60754 = l_32995; ({ const Value t60755[] = {listed({({ const Value t60756[] = {Value(X_33005), Value(z_32998)}; call(PX_32987, undefined, t60756, uint32_t(2)); }), add(({ const Value t60757[] = {({ const Value t60758 = world_32991; ({ const Value t60759[] = {Value(X_33005)}; invoke(t60758, NM(42), SITE(37834), t60759, uint32_t(1)); }); }), Value(z_32998)}; call(PY_32988, undefined, t60757, uint32_t(2)); }), Value(2.0)), Value((R6_33006 * m3_32999)), Value(((R6_33006 * m3_32999) * 0.2))})}; invoke(t60754, NM(2), SITE(37835), t60755, uint32_t(1)); }); });
}
} }
}
} }
if (truthy(lengthOf(l_32995, SITE(37836)))) {
{

(void)f3730(1.14, 0.0, 0.0, c2_32985, l_32995);
(void)({ const Value t60762 = ({ const Value t60760[] = {({ const Value t60761[] = {get(K2_32984, NM(640), SITE(37837)), G.WHITE24_3840, Value(0.14)}; call(mixc18_32990, undefined, t60761, uint32_t(3)); }), Value(q2_32996)}; call(css12_32989, undefined, t60760, uint32_t(2)); }); set(c2_32985, NM(27), t60762, SITE(37838)); t60762; });
(void)({ const Value t60763 = c2_32985; invoke(t60763, NM(204), SITE(37839), nullptr, uint32_t(0)); });
(void)f3730(1.0, 0.0, 0.0, c2_32985, l_32995);
(void)({ const Value t60766 = ({ const Value t60764[] = {({ const Value t60765[] = {get(K2_32984, NM(640), SITE(37840)), listed({Value(6.0), Value(7.0), Value(10.0)}), Value((0.3 + (0.4 * num(get(L5_32986, NM(576), SITE(37841))))))}; call(mixc18_32990, undefined, t60765, uint32_t(3)); }), Value(q2_32996)}; call(css12_32989, undefined, t60764, uint32_t(2)); }); set(c2_32985, NM(27), t60766, SITE(37842)); t60766; });
(void)({ const Value t60767 = c2_32985; invoke(t60767, NM(204), SITE(37843), nullptr, uint32_t(0)); });
(void)f3730(0.72, ((-num(get(L5_32986, NM(271), SITE(37844)))) * 0.2), 0.2, c2_32985, l_32995);
(void)({ const Value t60770 = ({ const Value t60768[] = {({ const Value t60769[] = {get(K2_32984, NM(640), SITE(37845)), G.BLACK20_3841, Value(0.14)}; call(mixc18_32990, undefined, t60769, uint32_t(3)); }), Value(q2_32996)}; call(css12_32989, undefined, t60768, uint32_t(2)); }); set(c2_32985, NM(27), t60770, SITE(37846)); t60770; });
(void)({ const Value t60771 = c2_32985; invoke(t60771, NM(204), SITE(37847), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
Value w3726(const Call& c) { (void)c;  return Value(f3726(c[0])); }
// function 120930
Value w3732(const Call& c) { (void)c;   const Value X_33024 = c.fn->held_()[0];  Value b_33040 = c[0]; 
return Value(((equal(get(b_33040, NM(83), SITE(37890)), TX(495)) && less(X_33024, Value((num(get(b_33040, NM(103), SITE(37891))) - 3.0)), 1)) && less(X_33024, add(get(b_33040, NM(101), SITE(37892)), Value(3.0)), 0)));
}
// house5 121592
Value f3755(Value K2_33182, Value P15_33183, Value r4_33184, Value mat5_33185, double i_33186, double G23_33187, Value name_33188) { Globals& G = *now_; 
const Value t61096 = K2_33182; needObject(t61096); Value L5_33189 = get(t61096, NM(207), SITE(38069)); Value c2_33190 = get(t61096, NM(186), SITE(38070)); Value kind3_33192 = (truthy(double(i32(i_33186) & i32(1.0))) ? ({ const Value t61099 = ({ const Value t61097 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t61098[] = {Value(function(w3757, "", 1, {Value(i_33186), K2_33182}, 2))}; invoke(t61097, NM(16), SITE(38071), t61098, uint32_t(1)); }); }); ({ const Value t61100[] = {Value(function(w3758, "", 1, {Value(i_33186), K2_33182}, 2))}; invoke(t61099, NM(208), SITE(38072), t61100, uint32_t(1)); }); }) : Value(f3756(i_33186, K2_33182))); Value wall6_33193 = ({ const Value t61101[] = {({ Value t61103 = G.HULL4_3847; element(t61103, double(i32((num(({ const Value t61102[] = {Value(2.0)}; call(r4_33184, undefined, t61102, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_33185, undefined, t61101, uint32_t(1)); }); Value dark5_33194 = ({ const Value t61104[] = {listed({Value(92.0), Value(96.0), Value(104.0)})}; call(mat5_33185, undefined, t61104, uint32_t(1)); }); Value col_33195 = ({ Value t61106 = listed({G.CYAN2_3842, G.AMBER3_3844, G.ROSE3_3845, G.MINT2_3846, G.VIOLET2_3843}); element(t61106, double(i32((num(({ const Value t61105[] = {Value(3.0)}; call(r4_33184, undefined, t61105, uint32_t(1)); })) * 5.0)) | i32(0.0))); }); Value warm16_33196 = ({ const Value t61107 = K2_33182; ({ const Value t61108[] = {({ const Value t61109 = K2_33182; ({ const Value t61110[] = {({ const Value t61111 = mat5_33185; ({ const Value t61112[] = {listed({Value(84.0), Value(96.0), Value(106.0)})}; invoke(t61111, NM(1754), SITE(38073), t61112, uint32_t(1)); }); }), G.WARM24_3839, Value((0.82 * num(({ const Value t61113 = L5_33189; ({ const Value t61114[] = {({ const Value t61115[] = {Value(4.0)}; call(r4_33184, undefined, t61115, uint32_t(1)); }), Value(1.0), Value((-3.0)), Value(0.5)}; invoke(t61113, NM(220), SITE(38074), t61114, uint32_t(4)); }); }))))}; invoke(t61109, NM(556), SITE(38075), t61110, uint32_t(3)); }); })}; invoke(t61107, NM(555), SITE(38076), t61108, uint32_t(1)); }); });

if (equal(kind3_33192, Value(0.0))) {
{
(void)f3737(K2_33182, P15_33183, Value(9.0), Value(8.4), made(SHAPE(603), {mat5_33185, Value(i_33186), Value(0.9), listed({Value(180.0), Value(240.0), Value(200.0)})}));
(void)f3761(9.0, MISSING, P15_33183, dark5_33194, warm16_33196, L5_33189, K2_33182);
(void)f3759(9.0, 8.6, 1.1, MISSING, P15_33183, name_33188, mat5_33185, K2_33182, col_33195, L5_33189, r4_33184);
}
} else {
if (equal(kind3_33192, Value(1.0))) {
{
for (Walk t61116(({ Arr* t61118 = array(3); t61118->push(listed({Value(0.0), Value(0.0), Value(18.0)})); t61118->push(listed({Value(2.0), Value(4.6), Value(14.0)})); spread(t61118, (less(({ const Value t61119[] = {Value(6.0)}; call(r4_33184, undefined, t61119, uint32_t(1)); }), Value(0.6), 0) ? listed({listed({Value(4.0), Value(9.2), Value(9.0)})}) : Value(array()))); Value{t61118}; })); t61116.next();) { const Value t61117 = listOf(t61116.now()); Value x_33209 = element(t61117, 0.0); Value y_33210 = element(t61117, 1.0); Value w_33211 = element(t61117, 2.0);
{
(void)({ const Value t61120 = P15_33183; ({ const Value t61121[] = {listed({listed({add(x_33209, Value(1.0)), y_33210}), listed({x_33209, add(y_33210, Value(0.4)), x_33209, add(y_33210, Value(2.2))}), listed({x_33209, add(y_33210, Value(4.2)), add(x_33209, Value(1.2)), add(y_33210, Value(4.4))}), listed({Value((num(add(x_33209, w_33211)) - 1.2)), add(y_33210, Value(4.4))}), listed({add(x_33209, w_33211), add(y_33210, Value(4.2)), add(x_33209, w_33211), add(y_33210, Value(2.2))}), listed({add(x_33209, w_33211), add(y_33210, Value(0.4)), Value((num(add(x_33209, w_33211)) - 1.0)), y_33210})}), wall6_33193}; invoke(t61120, NM(747), SITE(38077), t61121, uint32_t(2)); }); });
(void)({ const Value t61122 = P15_33183; ({ const Value t61123[] = {listed({listed({listed({add(x_33209, Value((num(w_33211) * 0.3))), add(y_33210, Value(0.1))}), listed({add(x_33209, Value((num(w_33211) * 0.3))), add(y_33210, Value(4.3))})}), listed({listed({add(x_33209, Value((num(w_33211) * 0.7))), add(y_33210, Value(0.1))}), listed({add(x_33209, Value((num(w_33211) * 0.7))), add(y_33210, Value(4.3))})})}), null, Value(0.7)}; invoke(t61122, NM(210), SITE(38078), t61123, uint32_t(3)); }); });
{ double e_33212 = 0.0;
for (; ({ double t61125 = e_33212; (t61125 < std::floor((num(w_33211) / 3.4))); }); (e_33212 = (e_33212 + 1.0))) {
if (truthy(({ const Value t61127 = y_33210; truthy(t61127) ? t61127 : Value((std::fabs((num(({ Value t61126 = add(x_33209, Value(2.0)); add(t61126, Value((e_33212 * 3.4))); })) - 9.0)) > 2.0)); }))) {
(void)({ const Value t61128 = P15_33183; ({ const Value t61129[] = {({ Value t61130 = add(x_33209, Value(2.0)); add(t61130, Value((e_33212 * 3.4))); }), add(y_33210, Value(2.5)), Value(0.85), ({ const Value t61131[] = {K2_33182, ({ const Value t61132[] = {Value(i_33186), Value(e_33212), Value(double(i32(num(y_33210)) | i32(0.0)))}; call(G.hash_268, undefined, t61132, uint32_t(3)); })}; call(G.pane7_3185, undefined, t61131, uint32_t(2)); }), Value(true)}; invoke(t61128, NM(349), SITE(38079), t61129, uint32_t(5)); }); });
}
} }
}
}
(void)f3761(9.0, MISSING, P15_33183, dark5_33194, warm16_33196, L5_33189, K2_33182);
(void)f3759(9.0, (less(({ const Value t61133[] = {Value(6.0)}; call(r4_33184, undefined, t61133, uint32_t(1)); }), Value(0.6), 0) ? 14.2 : 9.6), MISSING, MISSING, P15_33183, name_33188, mat5_33185, K2_33182, col_33195, L5_33189, r4_33184);
}
} else {
if (equal(kind3_33192, Value(2.0))) {
{
(void)({ const Value t61134 = P15_33183; ({ const Value t61135[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(9.4), Value(9.0), Value(9.6)}), listed({Value(18.0), Value(9.4), Value(18.0), Value(0.0)})}), wall6_33193}; invoke(t61134, NM(747), SITE(38080), t61135, uint32_t(2)); }); });
for (Walk t61136(listed({Value(0.82), Value(0.64)})); t61136.next();) { Value u_33213 = t61136.now();
(void)({ const Value t61137 = P15_33183; ({ const Value t61138[] = {listed({({ const Value t61139 = global(NM(122), SITE(38081)); ({ const Value t61140[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w3762, "", 2, {u_33213}, 2))}; invoke(t61139, NM(123), SITE(38082), t61140, uint32_t(2)); }); })}), null, Value(0.7)}; invoke(t61137, NM(210), SITE(38083), t61138, uint32_t(3)); }); });
}
(void)({ const Value t61141 = P15_33183; ({ const Value t61142[] = {listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.6), Value(5.8), Value(9.0), Value(6.0)}), listed({Value(14.4), Value(5.8), Value(14.6), Value(0.0)})}), warm16_33196}; invoke(t61141, NM(747), SITE(38084), t61142, uint32_t(2)); }); });
(void)({ const Value t61143 = P15_33183; ({ const Value t61144[] = {listed({listed({listed({Value(6.2), Value(0.0)}), listed({Value(6.2), Value(5.2)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(6.0)})}), listed({listed({Value(11.8), Value(0.0)}), listed({Value(11.8), Value(5.2)})})}), null, Value(0.8)}; invoke(t61143, NM(210), SITE(38085), t61144, uint32_t(3)); }); });
if (less(({ const Value t61145[] = {Value(7.0)}; call(r4_33184, undefined, t61145, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t61146 = P15_33183; ({ const Value t61147[] = {listed({listed({Value(7.4), Value(0.0)}), listed({Value(7.4), Value(3.2)}), listed({Value(7.8), Value(4.4), Value(9.0), Value(4.6)}), listed({Value(10.2), Value(4.4), Value(10.6), Value(3.2)}), listed({Value(10.6), Value(0.0)})}), ({ const Value t61148[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(mat5_33185, undefined, t61148, uint32_t(1)); })}; invoke(t61146, NM(747), SITE(38086), t61147, uint32_t(2)); }); });
}
}
(void)f3759(9.0, 7.3, 1.05, 0.0, P15_33183, name_33188, mat5_33185, K2_33182, col_33195, L5_33189, r4_33184);
}
} else {
if (equal(kind3_33192, Value(3.0))) {
{
double h4_33217 = (8.0 + (5.0 * num(({ const Value t61149[] = {Value(8.0)}; call(r4_33184, undefined, t61149, uint32_t(1)); }))));
(void)({ const Value t61150 = P15_33183; ({ const Value t61151[] = {listed({listed({Value(0.4), Value(0.0)}), listed({Value(1.4), Value((h4_33217 * 0.6))}), listed({Value(1.6), Value(h4_33217), Value(5.0), Value(h4_33217)}), listed({Value(11.0), Value((h4_33217 * 1.04))}), listed({Value(16.6), Value(h4_33217), Value(16.8), Value((h4_33217 * 0.6))}), listed({Value(17.8), Value(0.0)})}), wall6_33193}; invoke(t61150, NM(747), SITE(38087), t61151, uint32_t(2)); }); });
(void)({ const Value t61152 = c2_33190; const Value t61154 = get(t61152, NM(30), SITE(38088)); const double t61155 = (num(t61154) * 0.45); set(t61152, NM(30), Value(t61155), SITE(38089)); t61155; });
(void)({ const Value t61156 = P15_33183; ({ const Value t61157[] = {({ const Value t61158 = global(NM(122), SITE(38090)); ({ const Value t61159[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w3763, "", 2, {Value(h4_33217)}, 2))}; invoke(t61158, NM(123), SITE(38091), t61159, uint32_t(2)); }); }), null, Value(0.7)}; invoke(t61156, NM(210), SITE(38092), t61157, uint32_t(3)); }); });
(void)({ const Value t61160 = c2_33190; const Value t61162 = get(t61160, NM(30), SITE(38093)); const double t61163 = (num(t61162) / 0.45); set(t61160, NM(30), Value(t61163), SITE(38094)); t61163; });
{ double y_33220 = 4.0;
for (; (y_33220 < (h4_33217 - 2.0)); (void)(y_33220 = (y_33220 + 3.4))) {
{ double e_33221 = 0.0;
for (; (e_33221 < 4.0); (e_33221 = (e_33221 + 1.0))) {
(void)({ const Value t61166 = P15_33183; ({ const Value t61167[] = {listed({listed({Value((3.4 + (e_33221 * 3.4))), Value(y_33220)}), listed({Value((3.4 + (e_33221 * 3.4))), Value((y_33220 + 1.7)), Value((4.2 + (e_33221 * 3.4))), Value((y_33220 + 1.7))}), listed({Value((5.0 + (e_33221 * 3.4))), Value((y_33220 + 1.7)), Value((5.0 + (e_33221 * 3.4))), Value(y_33220)})}), ({ const Value t61168[] = {K2_33182, ({ const Value t61169[] = {Value(i_33186), Value(e_33221), Value(double(i32(y_33220) | i32(0.0)))}; call(G.hash_268, undefined, t61169, uint32_t(3)); })}; call(G.pane7_3185, undefined, t61168, uint32_t(2)); })}; invoke(t61166, NM(747), SITE(38095), t61167, uint32_t(2)); }); });
} }
} }
(void)f3761(9.0, MISSING, P15_33183, dark5_33194, warm16_33196, L5_33189, K2_33182);
(void)f3759(9.0, (h4_33217 + 0.8), MISSING, MISSING, P15_33183, name_33188, mat5_33185, K2_33182, col_33195, L5_33189, r4_33184);
}
} else {
{
double tall2_33222 = (2.0 + double(i32((num(({ const Value t61170[] = {Value(9.0)}; call(r4_33184, undefined, t61170, uint32_t(1)); })) * 2.0)) | i32(0.0)));
(void)f3759(9.0, (1.55 + (tall2_33222 * 4.0)), 1.1, 0.7, P15_33183, name_33188, mat5_33185, K2_33182, col_33195, L5_33189, r4_33184);
{ double e_33223 = 0.0;
for (; (e_33223 < 3.0); (e_33223 = (e_33223 + 1.0))) {
{ double y_33224 = 0.0;
for (; (y_33224 < tall2_33222); (y_33224 = (y_33224 + 1.0))) {
{
(void)({ const Value t61173 = P15_33183; ({ const Value t61174[] = {Value((0.6 + (e_33223 * 5.8))), Value((1.2 + (y_33224 * 4.0))), Value(5.2), Value(3.7), (truthy(({ double t61176 = double(i32(y_33224) & i32(1.0)); double(i32(t61176) ^ i32(double(i32(e_33223) & i32(1.0)))); })) ? wall6_33193 : ({ const Value t61175[] = {listed({Value(186.0), Value(190.0), Value(194.0)})}; call(mat5_33185, undefined, t61175, uint32_t(1)); }))}; invoke(t61173, NM(476), SITE(38096), t61174, uint32_t(5)); }); });
if (truthy(({ const bool t61177 = !(e_33223 == 1.0); t61177 ? Value(t61177) : Value(y_33224); }))) {
(void)({ const Value t61178 = P15_33183; ({ const Value t61179[] = {Value((1.6 + (e_33223 * 5.8))), Value((2.2 + (y_33224 * 4.0))), Value(3.2), Value(1.6), ({ const Value t61180[] = {K2_33182, ({ const Value t61181[] = {Value(i_33186), Value(e_33223), Value(y_33224)}; call(G.hash_268, undefined, t61181, uint32_t(3)); })}; call(G.pane7_3185, undefined, t61180, uint32_t(2)); })}; invoke(t61178, NM(476), SITE(38097), t61179, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t61182 = P15_33183; ({ const Value t61183[] = {listed({listed({listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.2)})}), listed({listed({Value(6.0), Value(0.0)}), listed({Value(6.0), Value(1.2)})}), listed({listed({Value(12.0), Value(0.0)}), listed({Value(12.0), Value(1.2)})}), listed({listed({Value(17.0), Value(0.0)}), listed({Value(17.0), Value(1.2)})})}), null, Value(1.6)}; invoke(t61182, NM(210), SITE(38098), t61183, uint32_t(3)); }); });
(void)({ const Value t61184 = P15_33183; ({ const Value t61185[] = {listed({listed({Value(7.0), Value(0.0)}), listed({Value(7.5), Value(0.4)}), listed({Value(7.5), Value(0.8)}), listed({Value(7.9), Value(0.8)}), listed({Value(7.9), Value(1.25)}), listed({Value(10.1), Value(1.25)}), listed({Value(10.1), Value(0.8)}), listed({Value(10.5), Value(0.8)}), listed({Value(10.5), Value(0.4)}), listed({Value(11.0), Value(0.0)})}), ({ const Value t61186[] = {listed({Value(150.0), Value(154.0), Value(160.0)})}; call(mat5_33185, undefined, t61186, uint32_t(1)); })}; invoke(t61184, NM(562), SITE(38099), t61185, uint32_t(2)); }); });
(void)f3761(9.0, 1.25, P15_33183, dark5_33194, warm16_33196, L5_33189, K2_33182);
(void)f3741(K2_33182, P15_33183, 15.0, Value(14.0), Value(1.7), Value(0.8), ({ const Value t61187[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_33185, undefined, t61187, uint32_t(1)); }), dark5_33194);
}
}
}
}
}
return undefined;
}
// street5 122881
Value f3806(Value K2_33593, double Z7_33594, double G23_33595, Value looks_33596, Value draw5_33597, Value o_33598) { Globals& G = *now_; if (missing(o_33598)) o_33598 = Value(object()); 
const Value t61951 = K2_33593; needObject(t61951); Value world_33599 = get(t61951, NM(500), SITE(38561)); Value box11_33600 = get(t61951, NM(476), SITE(38562)); Value right2_33601 = get(t61951, NM(595), SITE(38563)); Value PX_33602 = get(t61951, NM(592), SITE(38564)); Value PY_33603 = get(t61951, NM(593), SITE(38565)); Value f3_33604 = get(t61951, NM(116), SITE(38566)); Value dz_33605 = get(t61951, NM(587), SITE(38567)); Value s2_33606 = get(t61951, NM(103), SITE(38568)); Value around2_33607 = get(t61951, NM(450), SITE(38569)); Value clearOf_33608 = get(t61951, NM(598), SITE(38570)); Value c2_33609 = get(t61951, NM(186), SITE(38571)); double m3_33610 = (num(f3_33604) / num(add(Value(Z7_33594), dz_33605))); double a2_33611 = (std::floor(((num(s2_33606) - ((({ Value t61953 = ({ const Value t61952[] = {s2_33606, Value(Z7_33594)}; call(PX_33602, undefined, t61952, uint32_t(2)); }); (num(t61953) - num(get(box11_33600, NM(7), SITE(38572)))); }) + 30.0) / m3_33610)) / G23_33595)) - 1.0); double b_33612 = std::ceil((num(add(s2_33606, Value((((num(right2_33601) - num(({ const Value t61954[] = {s2_33606, Value(Z7_33594)}; call(PX_33602, undefined, t61954, uint32_t(2)); }))) + 30.0) / m3_33610)))) / G23_33595)); Value ink2_33613 = ({ const Value t61955 = K2_33593; ({ const Value t61956[] = {get(K2_33593, NM(49), SITE(38573)), Value(0.5)}; invoke(t61955, NM(555), SITE(38574), t61956, uint32_t(2)); }); }); Value B14_33614 = get(get(get(K2_33593, NM(500), SITE(38575)), NM(104), SITE(38576)), NM(1187), SITE(38577)); Value sights9_33615 = ({ const Value t61957 = around2_33607; ({ const Value t61958[] = {Value(function(w3807, "", 1, {}, 2))}; invoke(t61957, NM(70), SITE(38578), t61958, uint32_t(1)); }); });
(void)({ const double t61959 = 0.8; set(c2_33609, NM(290), Value(t61959), SITE(38579)); t61959; });
for (Walk t61960(({ const Value t61963 = ({ const Value t61961 = global(NM(122), SITE(38580)); ({ const Value t61962[] = {made(SHAPE(6), {Value(((b_33612 - a2_33611) + 1.0))}), Value(function(w3808, "", 2, {Value(a2_33611)}, 2))}; invoke(t61961, NM(123), SITE(38581), t61962, uint32_t(2)); }); }); ({ const Value t61964[] = {Value(function(w3809, "", 2, {Value(G23_33595), s2_33606}, 2))}; invoke(t61963, NM(78), SITE(38582), t61964, uint32_t(1)); }); })); t61960.next();) { Value i_33621 = t61960.now();
{
double X_33622 = (num(i_33621) * G23_33595); double mid6_33623 = (X_33622 + (G23_33595 / 2.0)); Value l_33624 = ({ const Value t61965[] = {K2_33593, Value(mid6_33623)}; call(G.lookAt2_3973, undefined, t61965, uint32_t(2)); });
if (truthy(({ const Value t61978 = ({ const bool t61972 = ((!truthy(l_33624) || !truthy(({ const Value t61966 = looks_33596; ({ const Value t61967[] = {get(l_33624, NM(256), SITE(38583))}; invoke(t61966, NM(443), SITE(38584), t61967, uint32_t(1)); }); }))) || !truthy(({ const Value t61968[] = {Value(mid6_33623), Value(((G23_33595 / 2.0) + 9.0))}; call(clearOf_33608, undefined, t61968, uint32_t(2)); }))); t61972 ? Value(t61972) : ({ const bool t61971 = !truthy(get(o_33598, NM(292), SITE(38585))); !t61971 ? Value(t61971) : ({ const Value t61969 = sights9_33615; ({ const Value t61970[] = {Value(function(w3810, "", 1, {Value(mid6_33623), B14_33614, Value(G23_33595)}, 2))}; invoke(t61969, NM(73), SITE(38586), t61970, uint32_t(1)); }); }); }); }); truthy(t61978) ? t61978 : ({ Value t61974; t61974 = ({ const Value t61975 = o_33598; const Value t61976 = get(t61975, NM(1761), SITE(38587)); if (t61976.none()) goto L61973; ({ const Value t61977[] = {Value(mid6_33623), l_33624}; call(t61976, t61975, t61977, uint32_t(2)); }); }); L61973: t61974; }); }))) {
continue;
}
Value H7_33625 = ((Z7_33594 < 52.0) ? ({ const Value t61979 = world_33599; ({ const Value t61980[] = {Value(mid6_33623)}; invoke(t61979, NM(42), SITE(38588), t61980, uint32_t(1)); }); }) : Value(({ Value t61985 = ({ const Value t61981 = world_33599; ({ const Value t61982[] = {Value(mid6_33623)}; invoke(t61981, NM(42), SITE(38589), t61982, uint32_t(1)); }); }); Jmin(num(t61985), num(add(({ const Value t61983 = get(K2_33593, NM(104), SITE(38590)); ({ const Value t61984[] = {Value(mid6_33623), Value(Z7_33594)}; invoke(t61983, NM(81), SITE(38591), t61984, uint32_t(2)); }); }), Value(0.4)))); })));
(void)({ const Value t61986[] = {K2_33593, ({ const Value t61987[] = {K2_33593, ({ const Value t61988[] = {Value(X_33622), Value(Z7_33594)}; call(PX_33602, undefined, t61988, uint32_t(2)); }), add(({ const Value t61989[] = {H7_33625, Value(Z7_33594)}; call(PY_33603, undefined, t61989, uint32_t(2)); }), Value(1.0)), Value(m3_33610), ink2_33613}; call(G.pen6_3907, undefined, t61987, uint32_t(5)); }), Value(function(w3811, "", 1, {world_33599, Value(Z7_33594), i_33621}, 2)), i_33621, Value(G23_33595), Value(X_33622), l_33624}; call(draw5_33597, undefined, t61986, uint32_t(7)); });
}
}
return undefined;
}
// function 123597
Value w3874(const Call& c) { (void)c;     Value v_34095 = c[0]; 
return Value((num(v_34095) * 0.82));
}
// frontsCity 124048
Value f3929(Value K2_34457) { Globals& G = *now_; 
Value l_34458 = ({ const Value t64093 = listed({Value((num(get(K2_34457, NM(498), SITE(39627))) - 40.0)), get(K2_34457, NM(103), SITE(39628)), add(get(K2_34457, NM(499), SITE(39629)), Value(40.0))}); ({ const Value t64094[] = {Value(function(w3930, "", 1, {K2_34457}, 2))}; invoke(t64093, NM(16), SITE(39630), t64094, uint32_t(1)); }); });
if (truthy(({ const Value t64095 = l_34458; ({ const Value t64096[] = {TX(2392)}; invoke(t64095, NM(443), SITE(39631), t64096, uint32_t(1)); }); }))) {
(void)({ Value t64097 = listed({TX(2392)}); Value t64098 = get(G.cellOf_3999, NM(763), SITE(39632)); f3806(K2_34457, 62.0, 16.0, t64097, t64098, made(SHAPE(514), {Value(true)})); });
}
return undefined;
}
Value w3929(const Call& c) { (void)c;  return Value(f3929(c[0])); }
// templegate 124722
Value f3980(Value K2_34832, Value i_34833, Value T6_34834) { Globals& G = *now_; 
Value P15_34835 = ({ const Value t65184[] = {K2_34832, T6_34834}; call(G.at10_4024, undefined, t65184, uint32_t(2)); }); Value f3_34836 = ({ const Value t65185[] = {K2_34832}; call(G.near6_3183, undefined, t65185, uint32_t(1)); }); Value s2_34837 = get(i_34833, NM(492), SITE(40110));
(void)({ const Value t65186[] = {K2_34832, P15_34835, listed({listed({Value((-13.0)), Value(12.0), TX(2387)}), listed({Value(12.0), Value(14.0), TX(2387)}), listed({Value((-18.0)), Value(9.0), TX(2477)}), listed({Value(18.0), Value(12.0), TX(2387)}), listed({Value(9.0), Value(7.0), TX(2477)})}), s2_34837}; call(G.trees_4029, undefined, t65186, uint32_t(4)); });
for (Walk t65187(listed({Value((-1.0)), Value(1.0)})); t65187.next();) { Value d_34838 = t65187.now();
{
(void)({ const Value t65188 = P15_34835; ({ const Value t65189[] = {Value(((num(d_34838) * 14.0) - 8.0)), Value(0.0), Value(16.0), Value(2.1), ({ const Value t65190[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; call(f3_34836, undefined, t65190, uint32_t(1)); })}; invoke(t65188, NM(476), SITE(40111), t65189, uint32_t(5)); }); });
(void)({ const Value t65191 = P15_34835; ({ const Value t65192[] = {listed({listed({Value(((num(d_34838) * 14.0) - 8.3)), Value(2.0)}), listed({Value(((num(d_34838) * 14.0) - 7.9)), Value(2.7)}), listed({Value(((num(d_34838) * 14.0) + 7.9)), Value(2.7)}), listed({Value(((num(d_34838) * 14.0) + 8.3)), Value(2.0)})}), ({ const Value t65193[] = {element(G.TILE5_4012, 1.0)}; call(f3_34836, undefined, t65193, uint32_t(1)); })}; invoke(t65191, NM(562), SITE(40112), t65192, uint32_t(2)); }); });
}
}
(void)({ double t65198 = (9.0 + (3.0 * num(({ const Value t65194 = T6_34834; ({ const Value t65195[] = {Value(1.0)}; invoke(t65194, NM(61), SITE(40113), t65195, uint32_t(1)); }); })))); f3940(K2_34832, P15_34835, 0.0, t65198, made(SHAPE(643), {s2_34837, ({ Value t65197 = listed({TX(2513), TX(2514), TX(2515)}); element(t65197, ({ const Value t65196[] = {s2_34837, Value(3.0)}; call(G.mod2_3970, undefined, t65196, uint32_t(2)); })); })})); });
for (Walk t65199(listed({Value((-1.0)), Value(1.0)})); t65199.next();) { Value d_34839 = t65199.now();
(void)({ const Value t65200[] = {K2_34832, P15_34835, Value((num(d_34839) * 8.0)), Value(2.0)}; call(G.lantern_4018, undefined, t65200, uint32_t(4)); });
}
(void)G.komainu_4019;
return undefined;
}
Value w3980(const Call& c) { (void)c;  return Value(f3980(c[0], c[1], c[2])); }
// H7 126194
Value f4026(Value X_35263, Value world_35254) { 
return ({ const Value t66423 = world_35254; ({ const Value t66424[] = {X_35263}; invoke(t66423, NM(42), SITE(40781), t66424, uint32_t(1)); }); });
}
// function 129194
Value w4042(const Call& c) { (void)c;   const double n3_35415 = num(c.fn->held_()[0]); const Value top3_35412 = c.fn->held_()[1];  Value __35424 = c[0]; Value i_35425 = c[1]; 
double v_35426 = 1000000000.0;
{ Value e_35427 = i_35425;
for (; ({ Value t66782 = e_35427; less(t66782, add(i_35425, Value(n3_35415)), 0); }); (e_35427 = Value((num(e_35427) + 1.0)))) {
(void)(v_35426 = ({ double t66784 = v_35426; Jmin(t66784, num(element(top3_35412, ({ Value t66783 = e_35427; Jmin(num(t66783), (num(lengthOf(top3_35412, SITE(40976))) - 1.0)); })))); }));
} }
return Value(v_35426);
}
// stand5 130475
Value w4260(const Call& c) { Globals& G = *now_; (void)c;     Value sc_36914 = c[0]; Value out10_36915 = c[1]; Value S03_36916 = c[2]; Value S110_36917 = c[3]; Value all6_36918 = c[4]; const Value t69145 = c[5]; needObject(t69145); Value tun_36919 = get(t69145, NM(1795), SITE(42662)); Value bri_36920 = get(t69145, NM(1812), SITE(42663)); Value town2_36921 = get(t69145, NM(487), SITE(42664)); Value stops2_36922 = get(t69145, NM(1813), SITE(42665)); Value rl2_36923 = c[6]; 
Value w_36924 = get(sc_36914, NM(4), SITE(42666)); Value st6_36925 = get(sc_36914, NM(268), SITE(42667)); Value sd_36926 = get(w_36924, NM(492), SITE(42668)); Value land2_36927 = get(sc_36914, NM(104), SITE(42669)); Value id_36928 = get(get(w_36924, NM(104), SITE(42670)), NM(80), SITE(42671)); Value hem_36929 = element(G.HEM2_4257, id_36928);
if (!truthy(hem_36929)) {
return undefined;
}
bool any2_36930 = false;
{ Value s2_36936 = S03_36916;
for (; (less(s2_36936, S110_36917, 2) && !any2_36930); (void)(s2_36936 = add(s2_36936, Value(25.0)))) {
(void)(any2_36930 = (less(f833(w_36924, s2_36936, Value((-1.0))), Value(130.0), 0) || less(f833(w_36924, s2_36936, Value(1.0)), Value(130.0), 0)));
} }
if (!any2_36930) {
return undefined;
}
Value keep4_36931 = ({ const Value t69155 = ({ const Value t69149 = ({ const Value t69148 = out10_36915; Value t69147 = get(t69148, NM(400), SITE(42672)); if (!truthy(t69147)) { t69147 = construct(global(NM(679), SITE(42674)), nullptr, uint32_t(0)); set(t69148, NM(400), t69147, SITE(42673)); } t69147; }); ({ const Value t69150[] = {S03_36916}; invoke(t69149, NM(75), SITE(42675), t69150, uint32_t(1)); }); }); truthy(t69155) ? t69155 : ({ const Value t69153 = ({ const Value t69151 = get(out10_36915, NM(400), SITE(42676)); ({ const Value t69152[] = {S03_36916, f4241(sc_36914, S03_36916, S110_36917)}; invoke(t69151, NM(76), SITE(42677), t69152, uint32_t(2)); }); }); ({ const Value t69154[] = {S03_36916}; invoke(t69153, NM(75), SITE(42678), t69154, uint32_t(1)); }); }); }); Value look7_36932 = ({ Value t69157 = (less(get(sc_36914, NM(613), SITE(42679)), Value(0.25), 1) ? TX(2288) : TX(2)); add(t69157, ({ const Value t69156 = get(st6_36925, NM(1464), SITE(42680)); truthy(t69156) ? t69156 : TX(2); })); }); Value signs_36933 = ({ const Value t69160 = ({ const Value t69158 = get(out10_36915, NM(100), SITE(42681)); ({ const Value t69159[] = {Value(function(w4261, "", 1, {}, 2))}; invoke(t69158, NM(70), SITE(42682), t69159, uint32_t(1)); }); }); ({ const Value t69161[] = {Value(function(w4262, "", 1, {}, 2))}; invoke(t69160, NM(16), SITE(42683), t69161, uint32_t(1)); }); }); bool humid_36934 = (equal(id_36928, TX(509)) || equal(id_36928, TX(560))); bool pines2_36935 = equal(id_36928, TX(48));
{ Box* j_36939 = box(Value(0.0));
for (bool t69162 = false;; t69162 = true) { if (t69162) { j_36939 = box(j_36939->v); (j_36939->v = Value((num(j_36939->v) + 1.0)));
 } if (!({ Value t69163 = j_36939->v; less(t69163, lengthOf(G.ROWS6_4258, SITE(42684)), 0); })) break;
for (Walk t69164(listed({Value((-1.0)), Value(1.0)})); t69164.next();) { Value side8_36940 = t69164.now();
{
const Value t69166 = listOf(({ Value t69165 = G.ROWS6_4258; element(t69165, j_36939->v); })); Value back6_36941 = element(t69166, 0.0); Value G23_36942 = element(t69166, 1.0);
{ Box* i_36943 = box(Value(std::ceil((num(S03_36916) / num(G23_36942)))));
for (bool t69167 = false;; t69167 = true) { if (t69167) { i_36943 = box(i_36943->v); (i_36943->v = Value((num(i_36943->v) + 1.0)));
 } if (!less(Value((num(i_36943->v) * num(G23_36942))), S110_36917, 0)) break;
{
if (less(({ const Value t69168 = get(out10_36915, NM(1808), SITE(42685)); truthy(t69168) ? t69168 : Value(0.0); }), Value(2300.0), 1)) {
return undefined;
}
double X_36945 = ({ double t69170 = (num(S110_36917) - 0.01); Jmin(t69170, (num(({ Value t69169 = i_36943->v; add(t69169, Value((0.85 * num(f4263(Value(0.0), sd_36926, i_36943, j_36939, side8_36940))))); })) * num(G23_36942))); }); Value edge8_36946 = f833(w_36924, Value(X_36945), side8_36940);
if (less(edge8_36946, Value(130.0), 1)) {
continue;
}
Value D11_36947 = ({ Value t69173 = add(edge8_36946, back6_36941); add(t69173, Value(({ double t69172 = ({ double t69171 = (num(f4263(Value(1.0), sd_36926, i_36943, j_36939, side8_36940)) - 0.3); (t69171 * (truthy(j_36939->v) ? 3.4 : 1.6)); }); (t69172 * (1.0 + (0.04 * num(back6_36941)))); }))); });
if (((less(D11_36947, Value((less(edge8_36946, Value(40.0), 1) ? 118.0 : 92.0)), 1) || (equal(j_36939->v, Value(0.0)) && less(f4263(Value(2.0), sd_36926, i_36943, j_36939, side8_36940), Value(0.62), 1))) || less(f4263(Value(2.0), sd_36926, i_36943, j_36939, side8_36940), Value((pines2_36935 ? 0.66 : 0.94)), 1))) {
continue;
}
if (truthy(({ const Value t69188 = ({ const Value t69186 = ({ const Value t69182 = ({ const Value t69178 = ({ const Value t69174 = tun_36919; ({ const Value t69175[] = {Value(function(w4264, "", 1, {Value(X_36945)}, 2))}; invoke(t69174, NM(73), SITE(42686), t69175, uint32_t(1)); }); }); truthy(t69178) ? t69178 : ({ const Value t69176 = bri_36920; ({ const Value t69177[] = {Value(function(w4265, "", 1, {Value(X_36945), D11_36947}, 2))}; invoke(t69176, NM(73), SITE(42687), t69177, uint32_t(1)); }); }); }); truthy(t69182) ? t69182 : ({ const bool t69181 = (less(side8_36940, Value(0.0), 1) && less(D11_36947, Value(72.0), 0)); !t69181 ? Value(t69181) : ({ const Value t69179 = stops2_36922; ({ const Value t69180[] = {Value(function(w4266, "", 1, {Value(X_36945)}, 2))}; invoke(t69179, NM(73), SITE(42688), t69180, uint32_t(1)); }); }); }); }); truthy(t69186) ? t69186 : ({ const bool t69185 = less(D11_36947, Value(60.0), 0); !t69185 ? Value(t69185) : ({ const Value t69183 = town2_36921; ({ const Value t69184[] = {Value(function(w4267, "", 1, {Value(X_36945)}, 2))}; invoke(t69183, NM(73), SITE(42689), t69184, uint32_t(1)); }); }); }); }); truthy(t69188) ? t69188 : ({ const Value t69187[] = {keep4_36931, Value(X_36945), D11_36947, side8_36940}; call(G.held3_4254, undefined, t69187, uint32_t(4)); }); }))) {
continue;
}
Value p_36948 = ({ const Value t69189 = sc_36914; ({ const Value t69190[] = {Value(X_36945), out10_36915}; invoke(t69189, NM(178), SITE(42690), t69190, uint32_t(2)); }); }); Value o_36949 = add((less(side8_36940, Value(0.0), 0) ? get(p_36948, NM(1070), SITE(42691)) : get(p_36948, NM(1788), SITE(42692))), D11_36947); Value z_36950 = ({ const Value t69191 = sc_36914; ({ const Value t69192[] = {p_36948, Value((num(side8_36940) * num(o_36949)))}; invoke(t69191, NM(1809), SITE(42693), t69192, uint32_t(2)); }); }); Value h4_36951 = ({ const Value t69193 = sc_36914; ({ const Value t69194[] = {p_36948, side8_36940, o_36949, Value(X_36945)}; invoke(t69193, NM(1268), SITE(42694), t69194, uint32_t(4)); }); });
if (truthy(({ const Value t69209 = ({ const bool t69205 = ((less(({ const Value t69195 = land2_36927; ({ const Value t69196[] = {Value(X_36945), z_36950, side8_36940}; invoke(t69195, NM(599), SITE(42695), t69196, uint32_t(3)); }); }), Value(1.4), 1) || ((!pines2_36935 && less(h4_36951, Value(1900.0), 1)) && ({ Value t69198 = f4263(Value(3.0), sd_36926, i_36943, j_36939, side8_36940); less(t69198, ({ const Value t69197[] = {h4_36951, Value(1900.0), Value(2100.0)}; call(G.ease_267, undefined, t69197, uint32_t(3)); }), 0); }))) || !equal(({ const Value t69199 = sc_36914; ({ const Value t69200[] = {Value(X_36945), z_36950, h4_36951}; invoke(t69199, NM(1597), SITE(42696), t69200, uint32_t(3)); }); }), null)); t69205 ? Value(t69205) : ({ const Value t69204 = ({ const bool t69201 = less(side8_36940, Value(0.0), 0); !t69201 ? Value(t69201) : lengthOf(rl2_36923, SITE(42697)); }); !truthy(t69204) ? t69204 : Value(less(({ const Value t69202 = get(sc_36914, NM(342), SITE(42698)); ({ const Value t69203[] = {rl2_36923, Value(X_36945), add(Value(30.0), o_36949)}; invoke(t69202, NM(530), SITE(42699), t69203, uint32_t(3)); }); }), Value(3.0), 0)); }); }); truthy(t69209) ? t69209 : Value(({ Value t69208 = f4263(Value(3.0), sd_36926, i_36943, j_36939, side8_36940); less(t69208, ({ const Value t69206 = land2_36927; ({ const Value t69207[] = {Value(X_36945), z_36950}; invoke(t69206, NM(137), SITE(42700), t69207, uint32_t(2)); }); }), 1); })); }))) {
continue;
}
double hx7_36952 = (num(({ const Value t69210 = sc_36914; ({ const Value t69211[] = {({ const Value t69212 = sc_36914; ({ const Value t69213[] = {Value((X_36945 + 3.0)), out10_36915}; invoke(t69212, NM(178), SITE(42701), t69213, uint32_t(2)); }); }), side8_36940, o_36949, Value((X_36945 + 3.0))}; invoke(t69210, NM(1268), SITE(42702), t69211, uint32_t(4)); }); })) - num(h4_36951)); double hd_36953 = (num(({ const Value t69214 = sc_36914; ({ const Value t69215[] = {p_36948, side8_36940, add(o_36949, Value(3.0)), Value(X_36945)}; invoke(t69214, NM(1268), SITE(42703), t69215, uint32_t(4)); }); })) - num(h4_36951)); double steep3_36954 = (Jhypot(hx7_36952, hd_36953) / 3.0);
if ((steep3_36954 > (humid_36934 ? 0.34 : 0.95))) {
continue;
}
if (truthy(({ const bool t69218 = (less(D11_36947, Value(26.0), 0) && less(side8_36940, Value(0.0), 1)); !t69218 ? Value(t69218) : ({ const Value t69216[] = {signs_36933, Value(X_36945), D11_36947, ({ const Value t69217 = get(p_36948, NM(152), SITE(42704)); truthy(t69217) ? t69217 : Value(0.0); })}; call(G.hides_4259, undefined, t69216, uint32_t(4)); }); }))) {
continue;
}
Value name_36955 = hem_36929; double high4_36956 = (pines2_36935 ? (0.6 + (0.7 * num(f4263(Value(4.0), sd_36926, i_36943, j_36939, side8_36940)))) : (1.1 + (1.5 * num(f4263(Value(4.0), sd_36926, i_36943, j_36939, side8_36940))))); double sunk_36957 = 0.1;
Value young2_36958 = ({ const Value t69223 = ({ const Value t69220 = ({ const bool t69219 = equal(id_36928, TX(509)); !t69219 ? Value(t69219) : j_36939->v; }); !truthy(t69220) ? t69220 : Value(less(j_36939->v, Value(6.0), 0)); }); !truthy(t69223) ? t69223 : Value(({ Value t69222 = f4263(Value(15.0), sd_36926, i_36943, j_36939, side8_36940); less(t69222, ({ Value t69221 = listed({Value(0.0), Value(0.52), Value(0.3), Value(0.6), Value(0.5), Value(0.4)}); element(t69221, j_36939->v); }), 0); })); });
if (truthy(young2_36958)) {
{
bool reeds2_36965 = less(f4263(Value(16.0), sd_36926, i_36943, j_36939, side8_36940), Value(0.24), 0);
(void)(name_36955 = (reeds2_36965 ? TX(2564) : TX(2565)));
(void)(high4_36956 = (reeds2_36965 ? (4.5 + (4.0 * num(f4263(Value(4.0), sd_36926, i_36943, j_36939, side8_36940)))) : (2.0 + ({ double t69224 = (equal(j_36939->v, Value(1.0)) ? 1.0 : 2.2); (t69224 * num(f4263(Value(4.0), sd_36926, i_36943, j_36939, side8_36940))); }))));
}
} else {
if (truthy(j_36939->v)) {
{
Value q2_36966 = (pines2_36935 ? (less(f4263(Value(6.0), sd_36926, i_36943, j_36939, side8_36940), Value(0.74), 0) ? listed({TX(2566), Value(13.0), Value(25.0)}) : (less(f4263(Value(6.0), sd_36926, i_36943, j_36939, side8_36940), Value(0.88), 0) ? listed({TX(541), Value(2.6), Value(5.4)}) : listed({TX(2567), Value(3.0), Value(6.4)}))) : ({ const Value t69225 = sc_36914; ({ const Value t69226[] = {Value(X_36945), z_36950, h4_36951, f4263(Value(6.0), sd_36926, i_36943, j_36939, side8_36940), f4263(Value(5.0), sd_36926, i_36943, j_36939, side8_36940)}; invoke(t69225, NM(226), SITE(42705), t69226, uint32_t(5)); }); }));
if (!truthy(q2_36966)) {
continue;
}
(void)(name_36955 = element(q2_36966, 0.0));
(void)(high4_36956 = ({ Value t69228 = ({ const Value t69227[] = {element(q2_36966, 1.0), element(q2_36966, 2.0), Value((0.25 + (0.75 * num(f4263(Value(13.0), sd_36926, i_36943, j_36939, side8_36940)))))}; call(G.mix3_265, undefined, t69227, uint32_t(3)); }); (num(t69228) * (equal(j_36939->v, Value(1.0)) ? (0.5 + (0.3 * num(f4263(Value(14.0), sd_36926, i_36943, j_36939, side8_36940)))) : (equal(j_36939->v, Value(2.0)) ? 0.86 : 1.0))); }));
(void)(sunk_36957 = 0.02);
}
}
}
Value hb_36959 = ({ const Value t69229 = sc_36914; ({ const Value t69230[] = {p_36948, side8_36940, o_36949, Value(X_36945)}; invoke(t69229, NM(1811), SITE(42706), t69230, uint32_t(4)); }); });
if (equal(hb_36959, null)) {
continue;
}
(void)({ Value t69231 = name_36955; double t69232 = high4_36956; double t69233 = sunk_36957; Value t69234 = Value(function(w4268, "", 1, {sd_36926, Value(reinterpret_cast<uint64_t>(i_36943), 0), Value(reinterpret_cast<uint64_t>(j_36939), 0), side8_36940}, 2)); Value t69235 = i_36943->v; f4245(out10_36915, all6_36918, st6_36925, p_36948, side8_36940, o_36949, Value(X_36945), hb_36959, (hx7_36952 * 0.6), (hd_36953 * 0.6), t69231, Value(t69232), Value(t69233), t69234, num(t69235), look7_36932, Value(0.0), Value(less(j_36939->v, Value(2.0), 1)), undefined); });
}
} }
}
}
} }
return undefined;
}
// function 130490
Value w4266(const Call& c) { (void)c;   const double X_36945 = num(c.fn->held_()[0]);  Value q2_36963 = c[0]; 
return Value((std::fabs((X_36945 - num(get(q2_36963, NM(103), SITE(42725))))) < 170.0));
}
// r4 130733
Value f4309(Value e_37281, Value sd_37250, Value P15_37255, Box* i_37270, Box* j_37271) { Globals& G = *now_; 
return ({ const Value t69734[] = {sd_37250, add(Value(1870.0), e_37281), ({ double t69735 = (num(get(P15_37255, NM(495), SITE(43053))) * 512.0); add(Value(t69735), i_37270->v); }), j_37271->v}; call(G.hash_268, undefined, t69734, uint32_t(4)); });
}
// craters 130828
Value f4324(Value sc_37368, Value L5_37369, Value out10_37370, double S03_37371, Value len3_37372, Value free4_37373, Value toFro4_37374) { Globals& G = *now_; 
Value w_37375 = get(sc_37368, NM(4), SITE(43222)); Value sd_37376 = get(w_37375, NM(492), SITE(43223)); Value M7_37377 = get(sc_37368, NM(606), SITE(43224));
for (Walk t69927(listed({Value((-1.0)), Value(1.0)})); t69927.next();) { Value side8_37378 = t69927.now();
{ Box* n3_37379 = box(Value(0.0));
for (bool t69928 = false;; t69928 = true) { if (t69928) { n3_37379 = box(n3_37379->v); (n3_37379->v = Value((num(n3_37379->v) + 1.0)));
 } if (!({ Value t69929 = n3_37379->v; less(t69929, lengthOf(G.KINDS10_4272, SITE(43225)), 0); })) break;
{
const Value t69931 = listOf(({ Value t69930 = G.KINDS10_4272; element(t69930, n3_37379->v); })); Value G23_37380 = element(t69931, 0.0); Value often3_37381 = element(t69931, 1.0); Value r0_37382 = element(t69931, 2.0); Value r12_37383 = element(t69931, 3.0); Value d0_37384 = element(t69931, 4.0); Value d1_37385 = element(t69931, 5.0);
{ Box* i_37386 = box(Value(std::ceil(((S03_37371 - (num(G23_37380) * 0.5)) / num(G23_37380)))));
for (bool t69932 = false;; t69932 = true) { if (t69932) { i_37386 = box(i_37386->v); (i_37386->v = Value((num(i_37386->v) + 1.0)));
 } if (!({ double t69933 = (num(add(i_37386->v, Value(0.5))) * num(G23_37380)); less(Value(t69933), add(Value(S03_37371), len3_37372), 0); })) break;
{
double X_37388 = (num(({ Value t69934 = add(i_37386->v, Value(0.2)); add(t69934, Value((0.6 * num(f4325(1.0, sd_37376, n3_37379, side8_37378, i_37386))))); })) * num(G23_37380));
if (((less(f4325(0.0, sd_37376, n3_37379, side8_37378, i_37386), often3_37381, 1) || (X_37388 < S03_37371)) || less(Value(X_37388), add(Value(S03_37371), len3_37372), 3))) {
continue;
}
Value R6_37389 = add(r0_37382, Value(({ double t69935 = (num(r12_37383) - num(r0_37382)); (t69935 * Jpow(num(f4325(2.0, sd_37376, n3_37379, side8_37378, i_37386)), 1.7)); }))); Value D11_37390 = ({ const Value t69936[] = {add(d0_37384, Value((2.1 * num(R6_37389)))), d1_37385, Value(Jpow(num(f4325(3.0, sd_37376, n3_37379, side8_37378, i_37386)), 1.6))}; call(G.mix3_265, undefined, t69936, uint32_t(3)); }); double wide4_37391 = (2.1 * num(R6_37389));
if (truthy(({ const Value t69946 = ({ const Value t69943 = ({ const bool t69941 = (((num(D11_37390) - wide4_37391) < 14.0) || !truthy(({ const Value t69937[] = {Value(X_37388), Value(wide4_37391)}; call(free4_37373, undefined, t69937, uint32_t(2)); }))); t69941 ? Value(t69941) : ({ const Value t69940 = M7_37377; !truthy(t69940) ? t69940 : lengthOf(({ const Value t69938 = M7_37377; ({ const Value t69939[] = {Value((X_37388 - wide4_37391)), Value((X_37388 + wide4_37391))}; invoke(t69938, NM(1817), SITE(43226), t69939, uint32_t(2)); }); }), SITE(43227)); }); }); truthy(t69943) ? t69943 : ({ const Value t69942[] = {w_37375, Value(X_37388)}; call(G.domeAt_3619, undefined, t69942, uint32_t(2)); }); }); truthy(t69946) ? t69946 : Value(less(({ const Value t69944 = w_37375; ({ const Value t69945[] = {Value(X_37388), Value(function(w4326, "", 1, {}, 2))}; invoke(t69944, NM(267), SITE(43228), t69945, uint32_t(2)); }); }), Value(0.2), 1)); }))) {
continue;
}
if (truthy(({ const Value t69949 = ({ const Value t69947 = w_37375; ({ const Value t69948[] = {Value(((X_37388 - wide4_37391) - 20.0)), Value(((X_37388 + wide4_37391) + 20.0))}; invoke(t69947, NM(100), SITE(43229), t69948, uint32_t(2)); }); }); ({ const Value t69950[] = {Value(function(w4327, "", 1, {D11_37390, Value(wide4_37391), Value(X_37388)}, 2))}; invoke(t69949, NM(73), SITE(43230), t69950, uint32_t(1)); }); }))) {
continue;
}
bool fresh5_37392 = less(f4325(4.0, sd_37376, n3_37379, side8_37378, i_37386), Value(0.2), 0); double N8_37393 = (less(R6_37389, Value(9.0), 1) ? 16.0 : (less(R6_37389, Value(3.8), 1) ? 12.0 : 8.0)); double top3_37394 = ({ double t69951 = ((fresh5_37392 ? 0.4 : (0.24 + (0.1 * num(f4325(5.0, sd_37376, n3_37379, side8_37378, i_37386))))) * num(R6_37389)); Jmin(t69951, (1.3 + (0.13 * num(R6_37389)))); }); double low__37395 = (0.05 * num(R6_37389)); double lift6_37396 = (0.05 + (0.006 * num(R6_37389))); Value rows6_37397 = listed({listed({Value(2.1), Value((-0.12))}), listed({Value(1.5), Value(0.2)}), listed({Value(1.02), Value(1.0)}), listed({Value(0.9), Value(0.84)}), listed({Value(0.6), Value(0.16)}), listed({Value(0.0), Value(0.0)})}); Value net5_37398 = Value(array());
Value p0_37399 = ({ const Value t69952 = sc_37368; ({ const Value t69953[] = {Value(X_37388), out10_37370}; invoke(t69952, NM(178), SITE(43231), t69953, uint32_t(2)); }); }); Value e0_37400 = (less(side8_37378, Value(0.0), 0) ? get(p0_37399, NM(1070), SITE(43232)) : get(p0_37399, NM(1788), SITE(43233))); Value H0_37401 = ({ const Value t69954 = sc_37368; ({ const Value t69955[] = {p0_37399, side8_37378, add(e0_37400, D11_37390), Value(X_37388)}; invoke(t69954, NM(1268), SITE(43234), t69955, uint32_t(4)); }); }); Value K2_37402 = get(({ const Value t69956 = sc_37368; ({ const Value t69957[] = {Value(X_37388), add(Value(30.0), D11_37390), H0_37401, side8_37378}; invoke(t69956, NM(1790), SITE(43235), t69957, uint32_t(4)); }); }), NM(186), SITE(43236)); Value pale2_37403 = ({ const Value t69958 = K2_37402; ({ const Value t69959[] = {Value(function(w4328, "", 1, {Value(fresh5_37392)}, 2))}; invoke(t69958, NM(16), SITE(43237), t69959, uint32_t(1)); }); }); Value wall6_37404 = ({ const Value t69960 = K2_37402; ({ const Value t69961[] = {Value(function(w4329, "", 1, {Value(fresh5_37392)}, 2))}; invoke(t69960, NM(16), SITE(43238), t69961, uint32_t(1)); }); }); Value dim15_37405 = ({ const Value t69962 = K2_37402; ({ const Value t69963[] = {Value(function(w4330, "", 1, {}, 2))}; invoke(t69962, NM(16), SITE(43239), t69963, uint32_t(1)); }); }); Value tint4_37406 = listed({K2_37402, K2_37402, pale2_37403, wall6_37404, wall6_37404, dim15_37405}); Value tilt2_37407 = listed({Value((-0.1)), Value((-0.5)), Value((-0.3)), Value(0.9), Value(0.7), Value(0.0)});
bool bad_37408 = false;
{ double j_37415 = 0.0;
for (; (({ double t69965 = j_37415; less(Value(t69965), lengthOf(rows6_37397, SITE(43240)), 0); }) && !bad_37408); (j_37415 = (j_37415 + 1.0))) {
{
const Value t69966 = listOf(element(rows6_37397, j_37415)); Value q2_37416 = element(t69966, 0.0); Value u_37417 = element(t69966, 1.0); Value l_37418 = Value(array());
{ double e_37419 = 0.0;
for (; ({ double t69968 = e_37419; (t69968 < (truthy(q2_37416) ? N8_37393 : 1.0)); }); (e_37419 = (e_37419 + 1.0))) {
{
double a2_37420 = ({ double t69969 = (e_37419 / N8_37393); (t69969 * G.TAU55_4271); }); double k_37421 = ({ double t69972 = (num(R6_37389) * num(q2_37416)); (t69972 * (1.0 + (less(q2_37416, Value(0.3), 1) ? ({ double t69971 = (0.1 * (num(({ const Value t69970[] = {sd_37376, Value((1970.0 + e_37419)), i_37386->v, n3_37379->v}; call(G.hash_268, undefined, t69970, uint32_t(4)); })) - 0.5)); (t69971 + (0.07 * std::sin(((2.0 * a2_37420) + (6.0 * num(f4325(6.0, sd_37376, n3_37379, side8_37378, i_37386))))))); }) : 0.0))); }); Value high4_37422 = ({ const Value t69973[] = {Value(low__37395), Value(top3_37394), Value(Jpow((0.5 + (0.5 * std::cos((a2_37420 - 0.9)))), 1.4))}; call(G.mix3_265, undefined, t69973, uint32_t(3)); }); double x_37423 = (X_37388 + (k_37421 * std::cos(a2_37420))); Value d_37424 = add(D11_37390, Value((k_37421 * std::sin(a2_37420)))); Value p_37425 = ({ const Value t69974 = sc_37368; ({ const Value t69975[] = {Value(x_37423), out10_37370}; invoke(t69974, NM(178), SITE(43241), t69975, uint32_t(2)); }); }); Value o_37426 = add((less(side8_37378, Value(0.0), 0) ? get(p_37425, NM(1070), SITE(43242)) : get(p_37425, NM(1788), SITE(43243))), d_37424); Value h4_37427 = ({ const Value t69976 = sc_37368; ({ const Value t69977[] = {p_37425, side8_37378, o_37426, Value(x_37423)}; invoke(t69976, NM(1268), SITE(43244), t69977, uint32_t(4)); }); }); Value v_37428 = ({ const Value t69978[] = {p_37425, Value((num(side8_37378) * num(o_37426)))}; call(G.lay3_4159, undefined, t69978, uint32_t(2)); });
if (({ double t69979 = std::fabs((num(h4_37427) - num(H0_37401))); (t69979 > ((1.1 * num(R6_37389)) + 1.0)); })) {
{
(void)(bad_37408 = true);
break;
}
}
Value y_37429 = ({ Value t69982 = add(h4_37427, Value(lift6_37396)); add(t69982, Value(({ double t69981 = (num(high4_37422) * num(u_37417)); (t69981 * (less(u_37417, Value(0.5), 1) ? (0.9 + (0.2 * num(({ const Value t69980[] = {sd_37376, Value((1990.0 + e_37419)), i_37386->v, n3_37379->v}; call(G.hash_268, undefined, t69980, uint32_t(4)); })))) : 1.0)); }))); });
Value g_37430 = ({ const Value t69983[] = {side8_37378, Value((num(element(tilt2_37407, j_37415)) * std::sin(a2_37420))), Value((num(element(tilt2_37407, j_37415)) * std::cos(a2_37420)))}; call(G.light3_4205, undefined, t69983, uint32_t(3)); }); double f3_37431 = Jmax(0.55, (less(g_37430, Value(1.0), 1) ? (1.0 + ({ double t69984 = (((j_37415 > 2.0) && (j_37415 < 5.0)) ? 2.6 : 1.0); (t69984 * (num(g_37430) - 1.0)); })) : (1.0 + (1.5 * (num(g_37430) - 1.0)))));
(void)({ const Value t69985 = l_37418; ({ const Value t69986[] = {made(SHAPE(672), {({ const Value t69987 = element(tint4_37406, j_37415); ({ const Value t69988[] = {Value(function(w4331, "", 1, {Value(f3_37431)}, 2))}; invoke(t69987, NM(16), SITE(43245), t69988, uint32_t(1)); }); }), listed({({ Value t69989 = get(p_37425, NM(7), SITE(43246)); add(t69989, element(v_37428, 0.0)); }), Value((num(y_37429) - num(get(out10_37370, NM(8), SITE(43247))))), ({ Value t69990 = get(p_37425, NM(493), SITE(43248)); add(t69990, element(v_37428, 1.0)); })}), listed({({ Value t69992 = ({ const Value t69991[] = {Value(x_37423)}; call(toFro4_37374, undefined, t69991, uint32_t(1)); }); add(t69992, Value((0.6 * num(y_37429)))); }), Value(({ double t69993 = (num(side8_37378) * num(d_37424)); (t69993 + (0.8 * num(y_37429))); }))})})}; invoke(t69985, NM(2), SITE(43249), t69986, uint32_t(1)); }); });
}
} }
(void)({ const Value t69994 = net5_37398; ({ const Value t69995[] = {l_37418}; invoke(t69994, NM(2), SITE(43250), t69995, uint32_t(1)); }); });
}
} }
if (bad_37408) {
continue;
}
{ double j_37433 = 0.0;
for (; ({ double t69997 = (j_37433 + 1.0); less(Value(t69997), lengthOf(net5_37398, SITE(43251)), 0); }); (j_37433 = (j_37433 + 1.0))) {
{ double e_37434 = 0.0;
for (; (e_37434 < N8_37393); (e_37434 = (e_37434 + 1.0))) {
{
Value A3_37435 = ({ Value t69999 = element(net5_37398, j_37433); element(t69999, e_37434); }); Value B14_37436 = ({ Value t70000 = element(net5_37398, j_37433); element(t70000, Jmod((e_37434 + 1.0), N8_37393)); }); Value C7_37437 = ({ const Value t70002 = ({ Value t70001 = element(net5_37398, (j_37433 + 1.0)); element(t70001, Jmod((e_37434 + 1.0), N8_37393)); }); truthy(t70002) ? t70002 : element(element(net5_37398, (j_37433 + 1.0)), 0.0); }); Value E2_37438 = ({ const Value t70004 = ({ Value t70003 = element(net5_37398, (j_37433 + 1.0)); element(t70003, e_37434); }); truthy(t70004) ? t70004 : element(element(net5_37398, (j_37433 + 1.0)), 0.0); });
for (Walk t70005((less(lengthOf(element(net5_37398, (j_37433 + 1.0)), SITE(43252)), Value(1.0), 1) ? (less(side8_37378, Value(0.0), 0) ? listed({A3_37435, B14_37436, C7_37437, A3_37435, C7_37437, E2_37438}) : listed({B14_37436, A3_37435, E2_37438, B14_37436, E2_37438, C7_37437})) : (less(side8_37378, Value(0.0), 0) ? listed({A3_37435, B14_37436, E2_37438}) : listed({B14_37436, A3_37435, E2_37438})))); t70005.next();) { Value q2_37439 = t70005.now();
(void)({ const Value t70006 = L5_37369; ({ const Value t70007[] = {get(q2_37439, NM(124), SITE(43253)), get(q2_37439, NM(186), SITE(43254)), Value(0.0), element(get(q2_37439, NM(4), SITE(43255)), 0.0), element(get(q2_37439, NM(4), SITE(43256)), 1.0)}; invoke(t70006, NM(716), SITE(43257), t70007, uint32_t(5)); }); });
}
}
} }
} }
}
} }
}
} }
}
return undefined;
}
// at19 131192
Value f4340(Value p_37497, Value d_37498, Value a2_37489, Value m3_37491, Value S44_37488) { if (missing(d_37498)) d_37498 = Value(0.0); 
return ({ const Value t70139[] = {add(m3_37491, element(p_37497, 0.0)), element(p_37497, 1.0), add(({ const Value t70140 = S44_37488; ({ const Value t70141[] = {element(p_37497, 1.0)}; invoke(t70140, NM(140), SITE(43365), t70141, uint32_t(1)); }); }), d_37498)}; call(a2_37489, undefined, t70139, uint32_t(3)); });
}
// oo 134843
double f4478(Value X_38677) { 
return ({ double t71969 = ({ double t71968 = ((-1.85) + (0.17 * std::sin(((num(X_38677) / 4.1) + 1.0)))); (t71968 + (0.08 * std::sin((num(X_38677) / 1.7)))); }); (t71969 + (less(X_38677, Value(78.0), 1) ? ((-0.016) * Jpow((num(X_38677) - 78.0), 2.0)) : 0.0)); });
}
// wall22 137980
Value f4671(Value q2_39978, Value x_39979, Value sx_39980, Value n3_39981, Value col2_39982, bool tall2_39935, Box* B14_39723, Value s2_39711, Value U2_39701, Value c0_39695, Value c1_39696, Box* D11_39724, Value win3_39936, Value nc_39939, Value y02_39937, Value dy_39938, Value V5_39693, Box* at19_39717, Value card5_39690, double W9_39699, double T6_39700) { Globals& G = *now_; 
if (tall2_39935) {
{
Value uv_39983 = Value(function(w4672, "uv", 3, {Value(reinterpret_cast<uint64_t>(B14_39723), 0), s2_39711, U2_39701, sx_39980, c0_39695, c1_39696, card5_39690, Value(W9_39699), Value(T6_39700)}, 2)); double k_39984 = std::ceil(((num(D11_39724->v) / num(get(s2_39711, NM(4), SITE(45928)))) - 0.05));
if ((k_39984 < 2.0)) {
(void)f4657(q2_39978, G.SKIN7_4524, col2_39982, n3_39981, uv_39983, undefined, V5_39693, at19_39717);
} else {
{ double i_39989 = 0.0;
for (; (i_39989 < k_39984); (i_39989 = (i_39989 + 1.0))) {
{
Value b0_39990 = add(B14_39723->v, Value(((num(D11_39724->v) * i_39989) / k_39984))); Value b1_39991 = add(B14_39723->v, Value(((num(D11_39724->v) * (i_39989 + 1.0)) / k_39984))); Value ys_39992 = ({ const Value t74268 = q2_39978; ({ const Value t74269[] = {Value(function(w4673, "", 1, {}, 2))}; invoke(t74268, NM(16), SITE(45929), t74269, uint32_t(1)); }); }); double lo_39993 = num(({ const Value t74270 = global(NM(14), SITE(45930)); ({ Arr* t74271 = array(1); spread(t74271, ys_39992); const Value t74271r = invoke(t74270, NM(134), SITE(45931), t74271->a, uint32_t(t74271->n)); keep(t74271); t74271r; }); })); double hi_39994 = num(({ const Value t74272 = global(NM(14), SITE(45932)); ({ Arr* t74273 = array(1); spread(t74273, ys_39992); const Value t74273r = invoke(t74272, NM(130), SITE(45933), t74273->a, uint32_t(t74273->n)); keep(t74273); t74273r; }); }));
(void)({ Value t74274 = listed({listed({x_39979, Value(lo_39993), b0_39990}), listed({x_39979, Value(lo_39993), b1_39991}), listed({x_39979, Value(hi_39994), b1_39991}), listed({x_39979, Value(hi_39994), b0_39990})}); double t74275 = G.SKIN7_4524; f4657(t74274, t74275, col2_39982, n3_39981, Value(function(w4674, "", 3, {U2_39701, s2_39711, c0_39695, c1_39696, b0_39990, b1_39991, card5_39690, Value(W9_39699), Value(T6_39700)}, 2)), undefined, V5_39693, at19_39717); });
}
} }
}
}
} else {
(void)({ double t74276 = (truthy(win3_39936) ? G.WALL5_4525 : G.PLAIN6_4527); f4657(q2_39978, t74276, col2_39982, n3_39981, Value(function(w4675, "", 3, {sx_39980, Value(reinterpret_cast<uint64_t>(B14_39723), 0), Value(reinterpret_cast<uint64_t>(D11_39724), 0), nc_39939, y02_39937, dy_39938}, 2)), win3_39936, V5_39693, at19_39717); });
}
return undefined;
}
// at 138426
Value w4738(const Call& c) { (void)c;   const double y02_40370 = num(c.fn->held_()[0]); const Value X_40322 = c.fn->held_()[1]; const Value ex_40328 = c.fn->held_()[2]; const Value eb_40329 = c.fn->held_()[3]; const Value Z7_40323 = c.fn->held_()[4];  Value x_40371 = c[0]; Value y_40372 = c[1]; Value b_40373 = c[2]; 
Value q3_40374 = f4735(x_40371, b_40373, X_40322, ex_40328, eb_40329, Z7_40323);
return listed({element(q3_40374, 0.0), add(Value(y02_40370), y_40372), element(q3_40374, 1.0)});
}
// at19 139710
Value f4851(Value X_41032, Value o_41033, Value h4_41034, Value out10_40912, Value cache2_40917, Value sc_40910, Value S03_40914) { 
Value p_41035 = f4850(X_41032, cache2_40917, sc_40910, S03_40914, out10_40912);
return listed({({ Value t76311 = get(p_41035, NM(7), SITE(47377)); add(t76311, Value((num(get(p_41035, NM(186), SITE(47378))) * num(o_41033)))); }), add(Value(({ Value t76312 = get(p_41035, NM(542), SITE(47379)); (num(t76312) - num(get(out10_40912, NM(8), SITE(47380)))); })), h4_41034), ({ Value t76313 = get(p_41035, NM(493), SITE(47381)); add(t76313, Value((num(get(p_41035, NM(126), SITE(47382))) * num(o_41033)))); })});
}
// low9 140306
double f4909(Value X_41473, Value o_41474, Value sc_41409, Value cache2_41416, Value out10_41411) { 
return (Jmin(0.0, num(({ const Value t77009 = sc_41409; ({ const Value t77010[] = {f4901(X_41473, cache2_41416, sc_41409, out10_41411), o_41474}; invoke(t77009, NM(1934), SITE(47873), t77010, uint32_t(2)); }); }))) - 0.1);
}
// P15 144013
Value f5025(Value y_42192, Value trim__42178, Value two11_42163, Value body__42177) { 
return (truthy(({ const Value t77979 = trim__42178; !truthy(t77979) ? t77979 : Value(less(y_42192, two11_42163, 1)); })) ? trim__42178 : body__42177);
}
// mean 144032
Value f5028(Value l_42215, Value p_42216, Value least_42217, Value D11_42172) { 
double a2_42218 = 0.0; double b_42219 = 0.0; double g_42220 = 0.0; double w_42221 = 0.0;
for (Walk t77990(l_42215); t77990.next();) { Value i_42222 = t77990.now();
{
double k_42223 = f5026(i_42222, p_42216, least_42217, D11_42172);
(void)(w_42221 = (w_42221 + k_42223));
(void)(a2_42218 = ({ double t77991 = a2_42218; (t77991 + (num(element(D11_42172, i_42222)) * k_42223)); }));
(void)(b_42219 = ({ double t77992 = b_42219; (t77992 + (num(element(D11_42172, add(i_42222, Value(1.0)))) * k_42223)); }));
(void)(g_42220 = ({ double t77993 = g_42220; (t77993 + (num(element(D11_42172, add(i_42222, Value(2.0)))) * k_42223)); }));
}
}
return (({ double t77997 = w_42221; (t77997 > (num(lengthOf(l_42215, SITE(48433))) * 0.4)); }) ? listed({Value(({ double t77994 = a2_42218; (t77994 / w_42221); })), Value(({ double t77995 = b_42219; (t77995 / w_42221); })), Value(({ double t77996 = g_42220; (t77996 / w_42221); }))}) : null);
}
// function 144220
Value w5057(const Call& c) { (void)c;   const Value p2_42402 = c.fn->held_()[0];  Value w_42405 = c[0]; 
return made(SHAPE(754), {Value((({ Value t78118 = element(w_42405, 0.0); (num(t78118) - num(get(p2_42402, NM(158), SITE(48561)))); }) * 100.0)), Value((num(element(w_42405, 1.0)) * 100.0))});
}
// function 144486
Value w5102(const Call& c) { (void)c;   const Value wideH_42538 = c.fn->held_()[0]; const Value Lh_42530 = c.fn->held_()[1]; const double zH_42531 = num(c.fn->held_()[2]); const Value E2_42493 = c.fn->held_()[3]; const Value w_42506 = c.fn->held_()[4]; const Value len3_42508 = c.fn->held_()[5]; const Value Ol_42516 = c.fn->held_()[6];  Value __42614 = c[0]; Value y_42615 = c[1]; 
return Value(f5100(Value(Jmin(num(y_42615), (num(Lh_42530) - 2.0))), zH_42531, E2_42493, w_42506, len3_42508, Ol_42516));
}
// f3 144735
Value w5154(const Call& c) { (void)c;   const double kS_42510 = num(c.fn->held_()[0]); const double S44_42502 = num(c.fn->held_()[1]); const double sideY_42511 = num(c.fn->held_()[2]); const double TT_42504 = num(c.fn->held_()[3]);  Value p_42924 = c[0]; 
return ({ Value t79544 = element(p_42924, 2.0); f5113(t79544, element(p_42924, 1.0), kS_42510, S44_42502, sideY_42511, TT_42504); });
}
// function 145038
Value w5220(const Call& c) { (void)c;   const Value rod4_42784 = c.fn->held_()[0];   
return rod4_42784;
}
// face7 154579
Value f5374(Value l_44467, double v_44468, Value x_44437, Value P15_44452, Value light5_44443, Value c2_44451) { Globals& G = *now_; 
(void)({ const Value t81784 = x_44437; invoke(t81784, NM(119), SITE(50821), nullptr, uint32_t(0)); });
(void)({ const Value t81785 = l_44467; ({ const Value t81786[] = {Value(function(w5375, "", 2, {x_44437, P15_44452}, 2))}; invoke(t81785, NM(21), SITE(50822), t81786, uint32_t(1)); }); });
(void)({ const Value t81787 = x_44437; invoke(t81787, NM(277), SITE(50823), nullptr, uint32_t(0)); });
(void)({ const Value t81789 = ({ const Value t81788[] = {f5371(v_44468, light5_44443, c2_44451)}; call(G.css8_5101, undefined, t81788, uint32_t(1)); }); set(x_44437, NM(27), t81789, SITE(50824)); t81789; });
(void)({ const Value t81790 = x_44437; invoke(t81790, NM(204), SITE(50825), nullptr, uint32_t(0)); });
(void)({ const Value t81792 = ({ const Value t81791[] = {f5371(v_44468, light5_44443, c2_44451)}; call(G.css8_5101, undefined, t81791, uint32_t(1)); }); set(x_44437, NM(289), t81792, SITE(50826)); t81792; });
(void)({ const double t81793 = 1.0; set(x_44437, NM(290), Value(t81793), SITE(50827)); t81793; });
(void)({ const Value t81794 = x_44437; invoke(t81794, NM(291), SITE(50828), nullptr, uint32_t(0)); });
return undefined;
}
// function 154608
Value w5378(const Call& c) { (void)c;   const Value x_44437 = c.fn->held_()[0]; const Value P15_44452 = c.fn->held_()[1];  const Value t81807 = listOf(c[0]); Value X_44476 = element(t81807, 0.0); Value Y_44477 = element(t81807, 1.0); Value n3_44478 = c[1]; 
return ({ const Value t81808 = x_44437; const Value t81809 = element(t81808, (truthy(n3_44478) ? TX(257) : TX(258))); ({ Arr* t81810 = array(1); spread(t81810, ({ const Value t81811[] = {X_44476, Value((num(Y_44477) - 0.5))}; call(P15_44452, undefined, t81811, uint32_t(2)); })); const Value t81810r = call(t81809, t81808, t81810->a, uint32_t(t81810->n)); keep(t81810); t81810r; }); });
}
// fun 155834
bool f5396(Value c2_44591) { Globals& G = *now_; 
return ({ Value t82083 = ({ const Value t82082[] = {c2_44591}; call(G.headOf2_5136, undefined, t82082, uint32_t(1)); }); equal(t82083, G.FUN_5134); });
}
Value w5396(const Call& c) { (void)c;  return Value(f5396(c[0])); }
// function 155841
Value w5404(const Call& c) { (void)c;   const Value l_44588 = c.fn->held_()[0];  Value head6_44604 = c[0]; 
return made(SHAPE(794), {head6_44604, ({ const Value t82091 = ({ const Value t82089 = l_44588; ({ const Value t82090[] = {Value(function(w5405, "", 1, {head6_44604}, 2))}; invoke(t82089, NM(70), SITE(51028), t82090, uint32_t(1)); }); }); ({ const Value t82092[] = {f5399(TX(2863))}; invoke(t82091, NM(78), SITE(51029), t82092, uint32_t(1)); }); })});
}
// studio 155960
Value f5408(Value x_44611, Value i_44612, double X_44613, double Y_44614, double k_44615, Value w_44616, double d_44617, Value opt_44618, Value floor9_44619) { Globals& G = *now_; 
Value a2_44620 = element(G.ART2_708, i_44612); double m3_44621 = (X_44613 + ((num(({ Value t82099 = get(a2_44620, NM(166), SITE(51037)); add(t82099, get(a2_44620, NM(394), SITE(51038))); })) / 2.0) * k_44615)); double L5_44622 = (num(lengthOf(a2_44620, SITE(51039))) * k_44615); double H7_44623 = (num(get(a2_44620, NM(42), SITE(51040))) * k_44615);
(void)({ const Value t82100 = x_44611; invoke(t82100, NM(35), SITE(51041), nullptr, uint32_t(0)); });
(void)({ const Value t82101 = x_44611; invoke(t82101, NM(119), SITE(51042), nullptr, uint32_t(0)); });
(void)({ const Value t82102 = x_44611; ({ const Value t82103[] = {Value(0.0), Value(0.0), w_44616, Value((Y_44614 - 5.0))}; invoke(t82102, NM(120), SITE(51043), t82103, uint32_t(4)); }); });
(void)({ const Value t82104 = x_44611; invoke(t82104, NM(121), SITE(51044), nullptr, uint32_t(0)); });
(void)f5409(m3_44621, (Y_44614 - (H7_44623 * 0.62)), (L5_44622 * 0.74), (H7_44623 * 1.25), listed({listed({Value(0.0), TX(2866)}), listed({Value(0.45), TX(2867)}), listed({Value(1.0), TX(2868)})}), x_44611);
(void)({ const Value t82105 = x_44611; invoke(t82105, NM(40), SITE(51045), nullptr, uint32_t(0)); });
(void)({ const Value t82106 = x_44611; invoke(t82106, NM(35), SITE(51046), nullptr, uint32_t(0)); });
(void)({ const Value t82107 = x_44611; invoke(t82107, NM(119), SITE(51047), nullptr, uint32_t(0)); });
(void)({ const Value t82108 = x_44611; ({ const Value t82109[] = {Value(0.0), Value((Y_44614 - 5.0)), w_44616, add(floor9_44619, Value(5.0))}; invoke(t82108, NM(120), SITE(51048), t82109, uint32_t(4)); }); });
(void)({ const Value t82110 = x_44611; invoke(t82110, NM(121), SITE(51049), nullptr, uint32_t(0)); });
(void)({ double t82111 = (num(floor9_44619) * 1.05); f5409(m3_44621, (Y_44614 - 5.0), (L5_44622 * 0.72), t82111, listed({listed({Value(0.0), TX(2869)}), listed({Value(0.5), TX(2870)}), listed({Value(1.0), TX(2868)})}), x_44611); });
(void)({ const Value t82112 = x_44611; invoke(t82112, NM(40), SITE(51050), nullptr, uint32_t(0)); });
Value c2_44625 = ({ const Value t82113 = global(NM(5), SITE(51051)); ({ const Value t82114[] = {TX(19)}; invoke(t82113, NM(41), SITE(51052), t82114, uint32_t(1)); }); });
(void)({ const double t82115 = Jround((num(w_44616) * d_44617)); set(c2_44625, NM(29), Value(t82115), SITE(51053)); t82115; });
(void)({ const double t82116 = Jround((num(floor9_44619) * d_44617)); set(c2_44625, NM(42), Value(t82116), SITE(51054)); t82116; });
Value r4_44626 = ({ const Value t82117 = c2_44625; ({ const Value t82118[] = {TX(20)}; invoke(t82117, NM(43), SITE(51055), t82118, uint32_t(1)); }); });
(void)({ const Value t82119 = r4_44626; ({ const Value t82120[] = {Value(d_44617), Value(d_44617)}; invoke(t82119, NM(188), SITE(51056), t82120, uint32_t(2)); }); });
(void)({ const Value t82121 = r4_44626; invoke(t82121, NM(35), SITE(51057), nullptr, uint32_t(0)); });
(void)({ const Value t82122 = r4_44626; ({ const Value t82123[] = {Value(1.0), Value((-1.0))}; invoke(t82122, NM(188), SITE(51058), t82123, uint32_t(2)); }); });
(void)f301(r4_44626, i_44612, Value(X_44613), Value(0.0), Value(k_44615), opt_44618);
(void)({ const Value t82124 = r4_44626; invoke(t82124, NM(40), SITE(51059), nullptr, uint32_t(0)); });
(void)({ const Value t82125 = TX(2068); set(r4_44626, NM(517), t82125, SITE(51060)); t82125; });
Value g_44627 = ({ const Value t82126 = r4_44626; ({ const Value t82127[] = {Value(0.0), Value(0.0), Value(0.0), floor9_44619}; invoke(t82126, NM(301), SITE(51061), t82127, uint32_t(4)); }); });
(void)({ const Value t82128 = g_44627; ({ const Value t82129[] = {Value(0.0), TX(2871)}; invoke(t82128, NM(45), SITE(51062), t82129, uint32_t(2)); }); });
(void)({ const Value t82130 = g_44627; ({ const Value t82131[] = {Value(0.45), TX(2872)}; invoke(t82130, NM(45), SITE(51063), t82131, uint32_t(2)); }); });
(void)({ const Value t82132 = g_44627; ({ const Value t82133[] = {Value(0.85), TX(308)}; invoke(t82132, NM(45), SITE(51064), t82133, uint32_t(2)); }); });
(void)({ const Value t82134 = g_44627; set(r4_44626, NM(27), t82134, SITE(51065)); t82134; });
(void)({ const Value t82135 = r4_44626; ({ const Value t82136[] = {Value(0.0), Value(0.0), w_44616, floor9_44619}; invoke(t82135, NM(46), SITE(51066), t82136, uint32_t(4)); }); });
(void)({ const Value t82137 = x_44611; ({ const Value t82138[] = {c2_44625, Value(0.0), Value(Y_44614), w_44616, floor9_44619}; invoke(t82137, NM(47), SITE(51067), t82138, uint32_t(5)); }); });
(void)f5409(m3_44621, (Y_44614 + 0.5), (L5_44622 * 0.52), Jmax(3.0, (k_44615 * 0.1)), listed({listed({Value(0.0), TX(2873)}), listed({Value(0.75), TX(370)}), listed({Value(1.0), TX(308)})}), x_44611);
for (Walk t82139(get(a2_44620, NM(236), SITE(51068))); t82139.next();) { Value q2_44636 = t82139.now();
(void)({ double t82140 = (X_44613 + (num(get(q2_44636, NM(7), SITE(51069))) * k_44615)); double t82141 = ((num(get(q2_44636, NM(61), SITE(51070))) * k_44615) * 0.7); f5409(t82140, (Y_44614 + 0.5), t82141, 2.6, listed({listed({Value(0.0), TX(2874)}), listed({Value(1.0), TX(308)})}), x_44611); });
}
return undefined;
}
// knock 156701
Value f5440(Value a2_44824, Value b_44825, double ds_44826, double dy_44827, double ox_44828, double oy_44829, double hs_44830, Value hw_44831, Value dt_44832, Value damage_44833, Value hit3_44834) { Globals& G = *now_; 
if (truthy(({ const Value t82470 = ({ const Value t82469 = ({ const Value t82468 = get(a2_44824, NM(2039), SITE(51252)); truthy(t82468) ? t82468 : get(b_44825, NM(2039), SITE(51253)); }); !truthy(t82469) ? t82469 : Value(!truthy(get(a2_44824, NM(1062), SITE(51254)))); }); !truthy(t82470) ? t82470 : Value(!truthy(get(b_44825, NM(1062), SITE(51255)))); }))) {
{
if (({ Value t82471 = get(a2_44824, NM(2039), SITE(51256)); !equal(t82471, get(b_44825, NM(2039), SITE(51257))); })) {
(void)f5443(a2_44824, b_44825, ds_44826, dy_44827, ox_44828, oy_44829, hs_44830, hw_44831, undefined);
}
return undefined;
}
}
if (truthy(({ const Value t82472 = get(a2_44824, NM(2039), SITE(51258)); truthy(t82472) ? t82472 : get(b_44825, NM(2039), SITE(51259)); }))) {
(void)({ Value t82473 = (truthy(get(a2_44824, NM(1062), SITE(51260))) ? a2_44824 : b_44825); f5441(t82473, (truthy(get(a2_44824, NM(1062), SITE(51261))) ? b_44825 : a2_44824)); });
}
Value ma_44835 = get(a2_44824, NM(2011), SITE(51262)); Value mb_44836 = get(b_44825, NM(2011), SITE(51263)); double mu_44837 = ({ double t82474 = (num(ma_44835) * num(mb_44836)); (t82474 / num(add(ma_44835, mb_44836))); }); bool S44_44838 = f5439(a2_44824, b_44825, ds_44826, dy_44827, ox_44828, oy_44829, hs_44830, hw_44831); bool first4_44839 = !((equal(get(a2_44824, NM(2041), SITE(51264)), b_44825) && ({ double t82476 = ({ Value t82475 = G.T4_5201; (num(t82475) - num(get(a2_44824, NM(2042), SITE(51265)))); }); (t82476 < G.AGAIN_5189); })) || (equal(get(b_44825, NM(2041), SITE(51266)), a2_44824) && ({ double t82478 = ({ Value t82477 = G.T4_5201; (num(t82477) - num(get(b_44825, NM(2042), SITE(51267)))); }); (t82478 < G.AGAIN_5189); })));
(void)({ const Value t82479 = b_44825; set(a2_44824, NM(2041), t82479, SITE(51268)); t82479; });
(void)({ const Value t82480 = G.T4_5201; set(a2_44824, NM(2042), t82480, SITE(51269)); t82480; });
(void)({ const Value t82481 = a2_44824; set(b_44825, NM(2041), t82481, SITE(51270)); t82481; });
(void)({ const Value t82482 = G.T4_5201; set(b_44825, NM(2042), t82482, SITE(51271)); t82482; });
Value u_44840 = undefined; bool fresh5_44841 = false;
if (S44_44838) {
{
double d_44842 = ((ds_44826 >= 0.0) ? 1.0 : (-1.0));
(void)(u_44840 = Value((({ Value t82483 = get(a2_44824, NM(296), SITE(51272)); (num(t82483) - num(get(b_44825, NM(296), SITE(51273)))); }) * d_44842)));
if (less(u_44840, Value(0.0), 1)) {
{
double J4_44843 = (({ double t82484 = (1.0 + (less(u_44840, Value(1.0), 1) ? G.BOUNCE2_5190 : 0.0)); (t82484 * num(u_44840)); }) * mu_44837); double da_44844 = (J4_44843 / num(ma_44835)); double db5_44845 = (J4_44843 / num(mb_44836));
(void)({ const Value t82485 = a2_44824; const Value t82487 = get(t82485, NM(296), SITE(51274)); const double t82488 = (num(t82487) - (d_44842 * da_44844)); set(t82485, NM(296), Value(t82488), SITE(51275)); t82488; });
(void)({ const Value t82489 = b_44825; const Value t82491 = get(t82489, NM(296), SITE(51276)); const Value t82492 = add(t82491, Value((d_44842 * db5_44845))); set(t82489, NM(296), t82492, SITE(51277)); t82492; });
if (({ Value t82493 = u_44840; less(t82493, Value(G.FREE2_5204), 3); })) {
{
bool p_44848 = f5437(a2_44824, b_44825, u_44840, damage_44833); bool q2_44849 = f5437(b_44825, a2_44824, u_44840, damage_44833);
(void)(fresh5_44841 = (truthy(get(a2_44824, NM(1062), SITE(51279))) ? p_44848 : (truthy(get(b_44825, NM(1062), SITE(51278))) ? q2_44849 : (p_44848 || q2_44849))));
}
}
double t_44846 = (0.12 * ({ Value t82494 = get(b_44825, NM(850), SITE(51280)); (num(t82494) - num(get(a2_44824, NM(850), SITE(51281)))); })); double off3_44847 = ({ Value t82496 = ({ const Value t82495[] = {Value((dy_44827 / num(hw_44831))), Value((-1.0)), Value(1.0)}; call(G.clamp23_5187, undefined, t82495, uint32_t(3)); }); (num(t82496) * Jmin(1.2, (num(u_44840) * 0.05))); });
(void)({ const Value t82497 = a2_44824; const Value t82499 = get(t82497, NM(850), SITE(51282)); const Value t82500 = add(t82499, Value(({ double t82501 = ((t_44846 - off3_44847) * num(mb_44836)); (t82501 / num(add(ma_44835, mb_44836))); }))); set(t82497, NM(850), t82500, SITE(51283)); t82500; });
(void)({ const Value t82502 = b_44825; const Value t82504 = get(t82502, NM(850), SITE(51284)); const Value t82505 = add(t82504, Value(({ double t82506 = ((off3_44847 - t_44846) * num(ma_44835)); (t82506 / num(add(ma_44835, mb_44836))); }))); set(t82502, NM(850), t82505, SITE(51285)); t82505; });
}
}
}
} else {
{
double d_44850 = ((dy_44827 >= 0.0) ? 1.0 : (-1.0));
(void)(u_44840 = Value((({ Value t82507 = get(a2_44824, NM(850), SITE(51286)); (num(t82507) - num(get(b_44825, NM(850), SITE(51287)))); }) * d_44850)));
if (less(u_44840, Value(0.0), 1)) {
{
double J4_44853 = (({ double t82508 = (1.0 + (less(u_44840, Value(0.6), 1) ? 0.22 : 0.0)); (t82508 * num(u_44840)); }) * mu_44837); double da_44854 = (J4_44853 / num(ma_44835)); double db5_44855 = (J4_44853 / num(mb_44836));
(void)({ const Value t82509 = a2_44824; const Value t82511 = get(t82509, NM(850), SITE(51288)); const double t82512 = (num(t82511) - (d_44850 * da_44854)); set(t82509, NM(850), Value(t82512), SITE(51289)); t82512; });
(void)({ const Value t82513 = b_44825; const Value t82515 = get(t82513, NM(850), SITE(51290)); const Value t82516 = add(t82515, Value((d_44850 * db5_44855))); set(t82513, NM(850), t82516, SITE(51291)); t82516; });
if (({ Value t82517 = u_44840; less(t82517, Value(G.FREE2_5204), 3); })) {
{
bool p_44856 = f5437(a2_44824, b_44825, u_44840, damage_44833); bool q2_44857 = f5437(b_44825, a2_44824, u_44840, damage_44833);
(void)(fresh5_44841 = (truthy(get(a2_44824, NM(1062), SITE(51293))) ? p_44856 : (truthy(get(b_44825, NM(1062), SITE(51292))) ? q2_44857 : (p_44856 || q2_44857))));
}
}
}
}
double r4_44851 = ({ Value t82518 = get(a2_44824, NM(296), SITE(51294)); (num(t82518) - num(get(b_44825, NM(296), SITE(51295)))); }); double f3_44852 = (Jsign(r4_44851) * Jmin((std::fabs(r4_44851) * mu_44837), (({ double t82520 = G.RUB_5188; (t82520 * ({ double t82519 = Jmax(0.0, num(u_44840)); (t82519 + ((9.81 * 0.25) * num(dt_44832))); })); }) * mu_44837)));
(void)({ const Value t82521 = a2_44824; const Value t82523 = get(t82521, NM(296), SITE(51296)); const double t82524 = (num(t82523) - (f3_44852 / num(ma_44835))); set(t82521, NM(296), Value(t82524), SITE(51297)); t82524; });
(void)({ const Value t82525 = b_44825; const Value t82527 = get(t82525, NM(296), SITE(51298)); const Value t82528 = add(t82527, Value((f3_44852 / num(mb_44836)))); set(t82525, NM(296), t82528, SITE(51299)); t82528; });
if (truthy(({ const Value t82529 = damage_44833; !truthy(t82529) ? t82529 : Value((std::fabs(r4_44851) > G.FREE2_5204)); }))) {
{
double x_44858 = (((num(damage_44833) * Jmin(8.0, std::fabs(r4_44851))) * 0.12) * num(dt_44832));
(void)f5442(a2_44824, b_44825, x_44858);
(void)f5442(b_44825, a2_44824, x_44858);
}
}
}
}
if (truthy(({ const bool t82530 = (first4_44839 || fresh5_44841); !t82530 ? Value(t82530) : hit3_44834; }))) {
(void)({ const Value t82531[] = {a2_44824, b_44825, Value(Jmax(0.0, num(u_44840))), Value(!S44_44838), Value(fresh5_44841)}; call(hit3_44834, undefined, t82531, uint32_t(5)); });
}
(void)f5443(a2_44824, b_44825, ds_44826, dy_44827, ox_44828, oy_44829, hs_44830, hw_44831, Value(S44_44838));
return undefined;
}
// function 157781
Value w5453(const Call& c) { Globals& G = *now_; (void)c;   const double want_45057 = num(c.fn->held_()[0]);  Value q2_45065 = c[0]; 
return Value(({ double t82994 = std::fabs(((num(get(q2_45065, NM(174), SITE(51684))) / want_45057) - 1.0)); (t82994 <= G.NEAR7_5277); }));
}
// function 171633
Value w5662(const Call& c) { (void)c;   Box* GEAR2_45604 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_45998 = c[0]; 
return ({ const Value t84933 = get(element(GEAR2_45604->v, k_45998), NM(91), SITE(53533)); invoke(t84933, NM(2207), SITE(53534), nullptr, uint32_t(0)); });
}
// standings 173576
Value f5788(Value s2_46469, Value cls_46470) { 
Value l_46471 = ({ const Value t86053 = ({ const Value t86051 = global(NM(50), SITE(54601)); ({ const Value t86052[] = {element(get(s2_46469, NM(2288), SITE(54602)), cls_46470)}; invoke(t86051, NM(71), SITE(54603), t86052, uint32_t(1)); }); }); ({ const Value t86054[] = {Value(function(w5789, "", 1, {s2_46469}, 2))}; invoke(t86053, NM(16), SITE(54604), t86054, uint32_t(1)); }); });
return ({ const Value t86055 = l_46471; ({ const Value t86056[] = {Value(function(w5790, "", 2, {}, 2))}; invoke(t86055, NM(78), SITE(54605), t86056, uint32_t(1)); }); });
}
// x 175635
Value f5925(Value v_46968) { Globals& G = *now_; 
return (looseEqual(v_46968, null) ? TX(2920) : ({ const Value t87972[] = {v_46968, Value(3.0)}; call(G.sec5_5730, undefined, t87972, uint32_t(2)); }));
}
// function 176081
Value w5980(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47103 = c.fn->held_()[0]; const Value q2_47125 = c.fn->held_()[1];  Value r4_47137 = c[0]; 
return ({ const Value t88867[] = {s2_47103, q2_47125, made(SHAPE(584), {r4_47137})}; call(G.isThere_5947, undefined, t88867, uint32_t(3)); });
}
// function 177162
Value w6038(const Call& c) { (void)c;     Value p2_47384 = c[0]; 
for (Walk t89449(listed({Value(0.15), Value(0.85)})); t89449.next();) { Value a2_47385 = t89449.now();
(void)({ const Value t89450 = p2_47384; ({ const Value t89451[] = {add(a2_47385, Value(0.1)), Value(0.33), Value(0.3), Value(0.0), TX(1840), Value(0.02)}; invoke(t89450, NM(171), SITE(57749), t89451, uint32_t(6)); }); });
}
(void)({ const Value t89452 = p2_47384; ({ const Value t89453[] = {listed({listed({Value(0.25), Value(0.33)}), listed({Value(0.5), Value(0.33)}), listed({Value(0.42), Value(0.62)}), listed({Value(0.25), Value(0.33)})}), TX(4132), Value(0.025)}; invoke(t89452, NM(117), SITE(57750), t89453, uint32_t(3)); }); });
(void)({ const Value t89454 = p2_47384; ({ const Value t89455[] = {listed({listed({Value(0.5), Value(0.33)}), listed({Value(0.82), Value(0.62)}), listed({Value(0.42), Value(0.62)})}), TX(4132), Value(0.025)}; invoke(t89454, NM(117), SITE(57751), t89455, uint32_t(3)); }); });
(void)({ const Value t89456 = p2_47384; ({ const Value t89457[] = {listed({listed({Value(0.95), Value(0.33)}), listed({Value(0.82), Value(0.7)}), listed({Value(0.9), Value(0.74)})}), TX(4132), Value(0.025)}; invoke(t89456, NM(117), SITE(57752), t89457, uint32_t(3)); }); });
return undefined;
}
// function 177194
Value w6044(const Call& c) { (void)c;   const Value s2_47353 = c.fn->held_()[0];  Value p3_47396 = c[0]; 
(void)({ const Value t89464 = p3_47396; ({ const Value t89465[] = {Value((-0.21)), Value((truthy(get(s2_47353, NM(2410), SITE(57759))) ? 0.0 : (-0.62))), Value(function(w6045, "", 1, {s2_47353}, 2))}; invoke(t89464, NM(664), SITE(57760), t89465, uint32_t(3)); }); });
return undefined;
}
// function 177807
Value w6107(const Call& c) { (void)c;   const Value s2_47556 = c.fn->held_()[0];  Value p2_47575 = c[0]; 
return f6110(p2_47575, ({ const Value t89860 = get(s2_47556, NM(1952), SITE(58039)); !t89860.none() ? t89860 : Value(0.4); }));
}
// still9 178417
Value f6153(Value x_47750, Value V5_47751, Value P15_47752, Value s2_47753) { Globals& G = *now_; 
const Value t90153 = V5_47751; needObject(t90153); Value k_47754 = get(t90153, NM(152), SITE(58204)); Value X_47755 = get(t90153, NM(477), SITE(58205)); Value g_47756 = get(t90153, NM(8), SITE(58206)); Value w_47757 = get(t90153, NM(4), SITE(58207)); Value h4_47758 = get(t90153, NM(140), SITE(58208)); Value B14_47759 = get(V5_47751, NM(481), SITE(58209)); Value p_47760 = ({ const Value t90154[] = {x_47750, k_47754}; construct(G.Pen2_2417, t90154, uint32_t(2)); }); Value R6_47761 = ({ const Value t90155[] = {Value(29.0)}; call(G.rng3_6087, undefined, t90155, uint32_t(1)); }); double top3_47762 = (num(B14_47759) - (G.HIGH8_6080 * num(k_47754))); double y02_47763 = Jmax(0.0, top3_47762);
Value G23_47764 = undefined;
{ double a2_47769 = ((-0.2) * num(k_47754));
for (; less(Value(a2_47769), w_47757, 0); ) {
{
double b_47770 = ((0.11 + (num(call(R6_47761, undefined, nullptr, uint32_t(0))) * 0.07)) * num(k_47754)); Value u_47771 = call(R6_47761, undefined, nullptr, uint32_t(0));
(void)({ const Value t90157 = glue({TX(470), Value(double(i32((88.0 + (num(u_47771) * 26.0))) | i32(0.0))), TX(1), Value(double(i32((62.0 + (num(u_47771) * 19.0))) | i32(0.0))), TX(1), Value(double(i32((40.0 + (num(u_47771) * 13.0))) | i32(0.0))), TX(22)}); set(x_47750, NM(27), t90157, SITE(58210)); t90157; });
(void)({ const Value t90158 = x_47750; ({ const Value t90159[] = {Value(a2_47769), Value(y02_47763), Value(b_47770), Value((num(B14_47759) - y02_47763))}; invoke(t90158, NM(46), SITE(58211), t90159, uint32_t(4)); }); });
(void)({ const Value t90160 = TX(4263); set(x_47750, NM(27), t90160, SITE(58212)); t90160; });
(void)({ const Value t90161 = x_47750; ({ const Value t90162[] = {Value(({ double t90163 = (a2_47769 + b_47770); (t90163 - Jmax(1.0, (0.008 * num(k_47754)))); })), Value(y02_47763), Value(Jmax(1.0, (0.008 * num(k_47754)))), Value((num(B14_47759) - y02_47763))}; invoke(t90161, NM(46), SITE(58213), t90162, uint32_t(4)); }); });
{ double n3_47772 = 0.0;
for (; (n3_47772 < 3.0); (n3_47772 = (n3_47772 + 1.0))) {
{
double q3_47773 = (y02_47763 + ({ Value t90165 = call(R6_47761, undefined, nullptr, uint32_t(0)); (num(t90165) * (num(B14_47759) - y02_47763)); }));
(void)({ const Value t90166 = TX(4264); set(x_47750, NM(27), t90166, SITE(58214)); t90166; });
(void)({ const Value t90167 = x_47750; invoke(t90167, NM(119), SITE(58215), nullptr, uint32_t(0)); });
(void)({ const Value t90168 = x_47750; ({ const Value t90169[] = {Value(({ double t90170 = a2_47769; (t90170 + (b_47770 * (0.3 + (0.4 * num(call(R6_47761, undefined, nullptr, uint32_t(0))))))); })), Value(q3_47773), Value((0.012 * num(k_47754))), Value((0.02 * num(k_47754))), Value(0.0), Value(0.0), G.TAU73_6071}; invoke(t90168, NM(324), SITE(58216), t90169, uint32_t(7)); }); });
(void)({ const Value t90171 = x_47750; invoke(t90171, NM(204), SITE(58217), nullptr, uint32_t(0)); });
}
} }
(void)(a2_47769 = (a2_47769 + b_47770));
}
} }
(void)(G23_47764 = ({ const Value t90172 = x_47750; ({ const Value t90173[] = {Value(0.0), Value(y02_47763), Value(0.0), B14_47759}; invoke(t90172, NM(301), SITE(58218), t90173, uint32_t(4)); }); }));
(void)({ const Value t90174 = G23_47764; ({ const Value t90175[] = {Value(0.0), TX(4265)}; invoke(t90174, NM(45), SITE(58219), t90175, uint32_t(2)); }); });
(void)({ const Value t90176 = G23_47764; ({ const Value t90177[] = {Value(0.4), TX(4266)}; invoke(t90176, NM(45), SITE(58220), t90177, uint32_t(2)); }); });
(void)({ const Value t90178 = G23_47764; ({ const Value t90179[] = {Value(1.0), TX(4267)}; invoke(t90178, NM(45), SITE(58221), t90179, uint32_t(2)); }); });
(void)({ const Value t90180 = G23_47764; set(x_47750, NM(27), t90180, SITE(58222)); t90180; });
(void)({ const Value t90181 = x_47750; ({ const Value t90182[] = {Value(0.0), Value(y02_47763), w_47757, Value((num(B14_47759) - y02_47763))}; invoke(t90181, NM(46), SITE(58223), t90182, uint32_t(4)); }); });
(void)({ const Value t90183 = p_47760; ({ const Value t90184[] = {Value(0.0), B14_47759, Value(function(w6154, "", 1, {w_47757, k_47754}, 2))}; invoke(t90183, NM(81), SITE(58224), t90184, uint32_t(3)); }); });
if ((top3_47762 > 0.0)) {
{
(void)({ const Value t90185 = TX(4268); set(x_47750, NM(27), t90185, SITE(58225)); t90185; });
(void)({ const Value t90186 = x_47750; ({ const Value t90187[] = {Value(0.0), Value(0.0), w_47757, Value(top3_47762)}; invoke(t90186, NM(46), SITE(58226), t90187, uint32_t(4)); }); });
(void)({ const Value t90188 = p_47760; ({ const Value t90189[] = {Value(0.0), Value(top3_47762), Value(function(w6155, "", 1, {w_47757, k_47754, Value(top3_47762), X_47755, P15_47752}, 2))}; invoke(t90188, NM(81), SITE(58227), t90189, uint32_t(3)); }); });
if ((top3_47762 > (0.55 * num(k_47754)))) {
(void)({ const Value t90190 = p_47760; ({ const Value t90191[] = {({ const Value t90192[] = {Value((num(get(P15_47752, NM(186), SITE(58228))) - 1.9))}; call(X_47755, undefined, t90192, uint32_t(1)); }), Value((top3_47762 - (0.15 * num(k_47754)))), Value(function(w6156, "", 1, {}, 2))}; invoke(t90190, NM(81), SITE(58229), t90191, uint32_t(3)); }); });
}
}
}
(void)({ const Value t90193 = p_47760; ({ const Value t90194[] = {Value(0.0), Value(top3_47762), Value(function(w6157, "", 1, {w_47757, k_47754, X_47755, P15_47752}, 2))}; invoke(t90193, NM(81), SITE(58230), t90194, uint32_t(3)); }); });
(void)({ const Value t90195 = p_47760; ({ const Value t90196[] = {Value(0.0), Value((num(g_47756) - (G.BEAM2_6085 * num(k_47754)))), Value(function(w6158, "", 1, {w_47757, k_47754, X_47755, P15_47752}, 2))}; invoke(t90195, NM(81), SITE(58231), t90196, uint32_t(3)); }); });
(void)(G23_47764 = ({ const Value t90197 = x_47750; ({ const Value t90198[] = {Value(0.0), B14_47759, Value(0.0), g_47756}; invoke(t90197, NM(301), SITE(58232), t90198, uint32_t(4)); }); }));
(void)({ const Value t90199 = G23_47764; ({ const Value t90200[] = {Value(0.0), TX(4269)}; invoke(t90199, NM(45), SITE(58233), t90200, uint32_t(2)); }); });
(void)({ const Value t90201 = G23_47764; ({ const Value t90202[] = {Value(1.0), TX(4270)}; invoke(t90201, NM(45), SITE(58234), t90202, uint32_t(2)); }); });
(void)({ const Value t90203 = G23_47764; set(x_47750, NM(27), t90203, SITE(58235)); t90203; });
(void)({ const Value t90204 = x_47750; ({ const Value t90205[] = {Value(0.0), B14_47759, w_47757, Value((num(g_47756) - num(B14_47759)))}; invoke(t90204, NM(46), SITE(58236), t90205, uint32_t(4)); }); });
{ double r4_47786 = 0.0;
for (; (r4_47786 < 4.0); (r4_47786 = (r4_47786 + 1.0))) {
{ double a2_47787 = 0.0;
for (; less(Value(a2_47787), w_47757, 0); (void)(a2_47787 = ({ double t90207 = a2_47787; (t90207 + (0.16 * num(k_47754))); }))) {
{
(void)({ const Value t90209 = glue({TX(218), (less(call(R6_47761, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(4271) : TX(4272)), TX(1), Value((0.08 + (num(call(R6_47761, undefined, nullptr, uint32_t(0))) * 0.12))), TX(22)}); set(x_47750, NM(27), t90209, SITE(58237)); t90209; });
(void)({ const Value t90210 = x_47750; ({ const Value t90211[] = {Value((({ double t90212 = a2_47787; (t90212 + (truthy(double(i32(r4_47786) & i32(1.0))) ? (0.08 * num(k_47754)) : 0.0)); }) + 0.5)), add(add(B14_47759, Value((({ double t90213 = r4_47786; (t90213 * (num(g_47756) - num(B14_47759))); }) / 4.0))), Value(0.5)), Value(((0.16 * num(k_47754)) - 1.0)), Value((((num(g_47756) - num(B14_47759)) / 4.0) - 1.0))}; invoke(t90210, NM(46), SITE(58238), t90211, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t90214 = TX(4273); set(x_47750, NM(27), t90214, SITE(58239)); t90214; });
for (Walk t90215(listed({listed({add(get(P15_47752, NM(186), SITE(58240)), Value(0.5)), Value(0.3)}), listed({Value((num(get(P15_47752, NM(186), SITE(58241))) - 0.9)), Value(0.18)})})); t90215.next();) { const Value t90216 = listOf(t90215.now()); Value a2_47788 = element(t90216, 0.0); Value r4_47789 = element(t90216, 1.0);
{
(void)({ const Value t90217 = x_47750; invoke(t90217, NM(119), SITE(58242), nullptr, uint32_t(0)); });
(void)({ const Value t90218 = x_47750; ({ const Value t90219[] = {({ const Value t90220[] = {a2_47788}; call(X_47755, undefined, t90220, uint32_t(1)); }), Value((num(g_47756) - (0.17 * num(k_47754)))), Value((num(r4_47789) * num(k_47754))), Value((0.05 * num(k_47754))), Value(0.0), Value(0.0), G.TAU73_6071}; invoke(t90218, NM(324), SITE(58243), t90219, uint32_t(7)); }); });
(void)({ const Value t90221 = x_47750; invoke(t90221, NM(204), SITE(58244), nullptr, uint32_t(0)); });
}
}
(void)(G23_47764 = ({ const Value t90222 = x_47750; ({ const Value t90223[] = {Value(0.0), g_47756, Value(0.0), h4_47758}; invoke(t90222, NM(301), SITE(58245), t90223, uint32_t(4)); }); }));
(void)({ const Value t90224 = G23_47764; ({ const Value t90225[] = {Value(0.0), TX(4274)}; invoke(t90224, NM(45), SITE(58246), t90225, uint32_t(2)); }); });
(void)({ const Value t90226 = G23_47764; ({ const Value t90227[] = {Value(1.0), TX(4275)}; invoke(t90226, NM(45), SITE(58247), t90227, uint32_t(2)); }); });
(void)({ const Value t90228 = G23_47764; set(x_47750, NM(27), t90228, SITE(58248)); t90228; });
(void)({ const Value t90229 = x_47750; ({ const Value t90230[] = {Value(0.0), g_47756, w_47757, Value((num(h4_47758) - num(g_47756)))}; invoke(t90229, NM(46), SITE(58249), t90230, uint32_t(4)); }); });
{ double n3_47790 = double(i32(((num(w_47757) * (num(h4_47758) - num(g_47756))) / 40.0)) | i32(0.0));
for (; truthy(({ const double t90232 = n3_47790; n3_47790 = (t90232 - 1.0); t90232; })); ) {
{
(void)({ const Value t90234 = ({ Value t90233 = listed({TX(4170), TX(4171), TX(4172)}); element(t90233, Jmod(n3_47790, 3.0)); }); set(x_47750, NM(27), t90234, SITE(58250)); t90234; });
double r4_47791 = (0.6 + (num(call(R6_47761, undefined, nullptr, uint32_t(0))) * 1.5));
(void)({ const Value t90235 = x_47750; ({ const Value t90236[] = {Value((num(call(R6_47761, undefined, nullptr, uint32_t(0))) * num(w_47757))), ({ Value t90238 = add(g_47756, Value((0.12 * num(k_47754)))); add(t90238, Value(({ Value t90237 = call(R6_47761, undefined, nullptr, uint32_t(0)); (num(t90237) * (num(h4_47758) - num(g_47756))); }))); }), Value((r4_47791 * 1.7)), Value(r4_47791)}; invoke(t90235, NM(46), SITE(58251), t90236, uint32_t(4)); }); });
}
} }
{ double a2_47792 = 0.0;
for (; less(Value(a2_47792), w_47757, 0); (void)(a2_47792 = ({ double t90239 = a2_47792; (t90239 + (0.085 * num(k_47754))); }))) {
{
Value u_47793 = call(R6_47761, undefined, nullptr, uint32_t(0));
(void)({ const Value t90241 = glue({TX(470), Value(double(i32((104.0 + (num(u_47793) * 30.0))) | i32(0.0))), TX(1), Value(double(i32((76.0 + (num(u_47793) * 22.0))) | i32(0.0))), TX(1), Value(double(i32((48.0 + (num(u_47793) * 14.0))) | i32(0.0))), TX(22)}); set(x_47750, NM(27), t90241, SITE(58252)); t90241; });
(void)({ const Value t90242 = x_47750; ({ const Value t90243[] = {Value((a2_47792 + 0.5)), g_47756, Value(((0.085 * num(k_47754)) - 1.0)), Value((0.11 * num(k_47754)))}; invoke(t90242, NM(46), SITE(58253), t90243, uint32_t(4)); }); });
}
} }
(void)({ const Value t90244 = TX(4276); set(x_47750, NM(27), t90244, SITE(58254)); t90244; });
(void)({ const Value t90245 = x_47750; ({ const Value t90246[] = {Value(0.0), g_47756, w_47757, Value(1.0)}; invoke(t90245, NM(46), SITE(58255), t90246, uint32_t(4)); }); });

(void)({ Value t90247 = add(get(P15_47752, NM(61), SITE(58256)), Value(1.0)); f6159(t90247, 0.36, Value(function(w6161, "", 1, {}, 2)), 0.2, MISSING, p_47760, X_47755, g_47756, k_47754); });
(void)({ double t90248 = (num(get(P15_47752, NM(117), SITE(58257))) - 1.1); f6159(Value(t90248), 0.4, Value(function(w6163, "", 1, {}, 2)), 0.2, 1.2, p_47760, X_47755, g_47756, k_47754); });
(void)({ const Value t90249[] = {p_47760, V5_47751, P15_47752, s2_47753}; call(G.burrow_6110, undefined, t90249, uint32_t(4)); });

(void)f6165(TX(4251), Value(function(w6166, "", 1, {}, 2)), p_47760, X_47755, B14_47759, k_47754, P15_47752);
(void)f6165(TX(4252), Value(function(w6167, "", 1, {}, 2)), p_47760, X_47755, B14_47759, k_47754, P15_47752);
(void)f6165(TX(4253), Value(function(w6169, "", 1, {s2_47753}, 2)), p_47760, X_47755, B14_47759, k_47754, P15_47752);
(void)f6165(TX(4254), Value(function(w6170, "", 1, {}, 2)), p_47760, X_47755, B14_47759, k_47754, P15_47752);
(void)f6165(TX(4255), Value(function(w6172, "", 1, {s2_47753}, 2)), p_47760, X_47755, B14_47759, k_47754, P15_47752);
(void)f6165(TX(1071), Value(function(w6173, "", 1, {}, 2)), p_47760, X_47755, B14_47759, k_47754, P15_47752);
(void)f6165(TX(4250), Value(function(w6175, "", 1, {}, 2)), p_47760, X_47755, B14_47759, k_47754, P15_47752);
(void)f6165(TX(4260), Value(function(w6178, "", 1, {}, 2)), p_47760, X_47755, B14_47759, k_47754, P15_47752);
Value q2_47768 = f6164(TX(4256), P15_47752);
(void)({ const Value t90250 = p_47760; ({ const Value t90251[] = {({ const Value t90252[] = {add(get(q2_47768, NM(7), SITE(58258)), Value(0.21))}; call(X_47755, undefined, t90252, uint32_t(1)); }), B14_47759, Value(function(w6181, "", 1, {}, 2))}; invoke(t90250, NM(81), SITE(58259), t90251, uint32_t(3)); }); });
(void)f6165(TX(4258), Value(function(w6182, "", 1, {s2_47753}, 2)), p_47760, X_47755, B14_47759, k_47754, P15_47752);
(void)f6165(TX(4259), Value(function(w6183, "", 1, {s2_47753}, 2)), p_47760, X_47755, B14_47759, k_47754, P15_47752);
(void)f6165(TX(4262), Value(function(w6184, "", 1, {}, 2)), p_47760, X_47755, B14_47759, k_47754, P15_47752);
(void)f6165(TX(4261), Value(function(w6185, "", 1, {s2_47753}, 2)), p_47760, X_47755, B14_47759, k_47754, P15_47752);
if (truthy(({ const Value t90253 = get(s2_47753, NM(294), SITE(58260)); !truthy(t90253) ? t90253 : f6164(TX(4258), P15_47752); }))) {
(void)({ const Value t90254 = p_47760; ({ const Value t90255[] = {({ const Value t90256[] = {add(get(f6164(TX(4258), P15_47752), NM(7), SITE(58261)), Value(1.06))}; call(X_47755, undefined, t90256, uint32_t(1)); }), Value((num(B14_47759) - (0.03 * num(k_47754)))), Value(function(w6186, "", 1, {}, 2))}; invoke(t90254, NM(81), SITE(58262), t90255, uint32_t(3)); }); });
}
if (!truthy(get(P15_47752, NM(882), SITE(58263)))) {
(void)({ const Value t90257[] = {p_47760, V5_47751, P15_47752, s2_47753}; call(G.parked_6111, undefined, t90257, uint32_t(4)); });
}
(void)({ const Value t90258[] = {p_47760, V5_47751, P15_47752, s2_47753}; call(G.cups_6109, undefined, t90258, uint32_t(4)); });
return undefined;
}
Value w6153(const Call& c) { (void)c;  return Value(f6153(c[0], c[1], c[2], c[3])); }
// at 179061
Value w6221(const Call& c) { Globals& G = *now_; (void)c;   const double y02_47962 = num(c.fn->held_()[0]); const Value clear2_47963 = c.fn->held_()[1]; const Value G23_47960 = c.fn->held_()[2]; const Value d_47961 = c.fn->held_()[3]; const Value mx_47965 = c.fn->held_()[4];  Value t_47966 = c[0]; 
Value y_47967 = ({ const Value t90722[] = {Value(y02_47962), clear2_47963, ({ const Value t90723[] = {t_47966, Value(0.25), Value(2.7)}; call(G.S35_6077, undefined, t90723, uint32_t(3)); })}; call(G.mix21_6073, undefined, t90722, uint32_t(3)); }); Value x_47968 = ({ Value t90726 = get(G23_47960, NM(2148), SITE(58503)); add(t90726, Value(({ double t90725 = (num(d_47961) * 1.0); (t90725 * num(({ const Value t90724[] = {t_47966, Value(3.0), Value(4.4)}; call(G.S35_6077, undefined, t90724, uint32_t(3)); }))); }))); }); double pull2_47969 = (truthy(({ const Value t90727[] = {t_47966, Value(0.25), Value(2.7)}; call(G.on5_6078, undefined, t90727, uint32_t(3)); })) ? 1.0 : 0.0); double sw_47970 = (less(t_47966, Value(3.0), 1) ? ({ double t90728 = (0.04 * std::sin(((num(t_47966) - 3.0) * 5.0))); (t90728 * std::exp(((-(num(t_47966) - 3.0)) * 0.7))); }) : 0.0); Value m3_47971 = ({ Value t90729 = listed({listed({Value(0.0), mx_47965, TX(4391)}), listed({Value(2.9), mx_47965, TX(4391)}), listed({Value(4.4), add(mx_47965, Value((num(d_47961) * 0.35))), TX(1209)})}); f6113(t_47966, TX(3159), t90729, made(SHAPE(273), {Value((-num(d_47961)))})); });
if (less(t_47966, Value(2.8), 0)) {
(void)({ const Value t90730[] = {m3_47971, Value((({ double t90731 = (num(get(G23_47960, NM(2148), SITE(58504))) * num(d_47961)); Jmax(t90731, ((num(mx_47965) * num(d_47961)) - 0.55)); }) * num(d_47961))), t_47966}; call(G.haul3_6130, undefined, t90730, uint32_t(3)); });
}
if (truthy(({ const Value t90732[] = {t_47966, Value(2.9), Value(4.4)}; call(G.on5_6078, undefined, t90732, uint32_t(3)); }))) {
{
(void)({ const double t90733 = (-num(d_47961)); set(m3_47971, NM(370), Value(t90733), SITE(58505)); t90733; });
(void)({ const double t90734 = (((-(num(get(m3_47971, NM(7), SITE(58506))) - num(mx_47965))) * num(d_47961)) / 0.42); set(m3_47971, NM(496), Value(t90734), SITE(58507)); t90734; });
(void)({ const double t90735 = 1.0; set(m3_47971, NM(400), Value(t90735), SITE(58508)); t90735; });
(void)({ const Value t90736 = made(SHAPE(160), {listed({Value(0.4), Value(0.1)}), listed({Value(0.38), Value(0.0)})}); set(m3_47971, NM(876), t90736, SITE(58509)); t90736; });
}
}
return made(SHAPE(1024), {made(SHAPE(1025), {Value(1.0), Value(1.0)}), Value(1.0), listed({m3_47971}), listed({({ const Value t90737[] = {G23_47960, get(G23_47960, NM(495), SITE(58510)), y_47967, x_47968, get(G23_47960, NM(542), SITE(58511)), t_47966, Value(pull2_47969), made(SHAPE(1026), {Value(sw_47970)}), d_47961}; call(G.slung_6129, undefined, t90737, uint32_t(9)); })}), (truthy(pull2_47969) ? listed({({ const Value t90738[] = {add(x_47968, Value((num(d_47961) * 0.1))), Value((({ double t90739 = (num(get(G23_47960, NM(2148), SITE(58512))) * num(d_47961)); Jmax(t90739, ((num(mx_47965) * num(d_47961)) - 0.55)); }) * num(d_47961))), t_47966}; call(G.handchain_6132, undefined, t90738, uint32_t(3)); })}) : Value(array()))});
}
// function 180585
Value w6338(const Call& c) { (void)c;   const Value t_48325 = c.fn->held_()[0];  Value p3_48335 = c[0]; 
(void)({ const Value t92003 = p3_48335; ({ const Value t92004[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.03))})}), TX(4632), Value(0.008)}; invoke(t92003, NM(117), SITE(59182), t92004, uint32_t(3)); }); });
(void)({ const Value t92005 = p3_48335; ({ const Value t92006[] = {TX(4633), TX(4632)}; invoke(t92005, NM(550), SITE(59183), t92006, uint32_t(2)); }); });
(void)({ const Value t92007 = p3_48335; ({ const Value t92008[] = {Value(0.0), Value((-0.17)), Value(0.024), TX(4634), Value(0.0)}; invoke(t92007, NM(171), SITE(59184), t92008, uint32_t(5)); }); });
(void)({ const Value t92009 = p3_48335; ({ const Value t92010[] = {listed({listed({Value((-0.022)), Value((-0.185))}), listed({Value((-0.014)), Value((-0.215))}), listed({Value((-0.004)), Value((-0.19))})}), TX(4634), Value(0.0)}; invoke(t92009, NM(124), SITE(59185), t92010, uint32_t(3)); }); });
(void)({ const Value t92011 = p3_48335; ({ const Value t92012[] = {listed({listed({Value(0.022), Value((-0.185))}), listed({Value(0.014), Value((-0.215))}), listed({Value(0.004), Value((-0.19))})}), TX(4634), Value(0.0)}; invoke(t92011, NM(124), SITE(59186), t92012, uint32_t(3)); }); });
if ((Jmod(num(t_48325), 6.0) < 0.2)) {
for (Walk t92013(listed({Value((-0.008)), Value(0.008)})); t92013.next();) { Value d_48336 = t92013.now();
(void)({ const Value t92014 = p3_48335; ({ const Value t92015[] = {d_48336, Value((-0.168)), Value(0.004), TX(4484), Value(0.0)}; invoke(t92014, NM(171), SITE(59187), t92015, uint32_t(5)); }); });
}
}
return undefined;
}
// function 181376
Value w6369(const Call& c) { (void)c;   const Value X_48435 = c.fn->held_()[0];  Value p_48442 = c[0]; 
return ({ const Value t92314 = p_48442; ({ const Value t92315[] = {X_48435, Value(0.12), Value(function(w6370, "", 1, {}, 2))}; invoke(t92314, NM(664), SITE(59317), t92315, uint32_t(3)); }); });
}
// rollbar 182376
Value f6621(Value c2_49296) { 
const Value t93888 = c2_49296; needObject(t93888); Value G23_49297 = get(t93888, NM(703), SITE(60315)); Value door5_49298 = ({ const Value t93889 = get(G23_49297, NM(1078), SITE(60316)); truthy(t93889) ? t93889 : listed({Value((num(get(G23_49297, NM(186), SITE(60317))) - 0.3)), add(get(G23_49297, NM(186), SITE(60318)), Value(0.5))}); }); double mx_49299 = (num(element(door5_49298, 0.0)) - 0.02); double wx_49300 = (mx_49299 + 0.7); double wy_49301 = 0.86; bool cage_49302 = equal(get(c2_49296, NM(1394), SITE(60319)), TX(3363));
return made(SHAPE(1005), {TX(4822), listed({Value(wx_49300), Value(1.0), Value(1.5)}), Value(4.8), listed({Value(0.5), Value(2.9)}), listed({listed({Value(0.25), get(c2_49296, NM(425), SITE(60320)), TX(4822)})}), listed({listed({Value(0.5), TX(2327), Value(0.0), Value(0.5), Value(1.5)}), listed({Value(1.8), TX(2327), Value(0.0), Value(0.5), Value(3.0)}), listed({Value(3.27), TX(4241)})}), Value(function(w6622, "at", 1, {c2_49296, Value(mx_49299), Value(wx_49300), Value(wy_49301), Value(cage_49302)}, 0))});
}
Value w6621(const Call& c) { (void)c;  return Value(f6621(c[0])); }
// at 182421
Value w6628(const Call& c) { Globals& G = *now_; (void)c;   const Value wx_49325 = c.fn->held_()[0]; const Value c2_49323 = c.fn->held_()[1]; const double mx_49327 = num(c.fn->held_()[2]); const Value wy_49326 = c.fn->held_()[3];  Value t_49328 = c[0]; 
Value arc2_49329 = ({ const Value t93921 = ({ const Value t93919[] = {t_49328, Value(0.5), Value(1.5)}; call(G.on9_6273, undefined, t93919, uint32_t(3)); }); truthy(t93921) ? t93921 : ({ const Value t93920[] = {t_49328, Value(1.8), Value(3.0)}; call(G.on9_6273, undefined, t93920, uint32_t(3)); }); }); double f3_49330 = (truthy(arc2_49329) ? (0.55 + (0.45 * std::fabs(({ double t93922 = std::sin((num(t_49328) * 91.0)); (t93922 * std::sin(((num(t_49328) * 57.0) + 1.0))); })))) : 0.0); Value wux_49331 = add(wx_49325, Value((0.2 * num(({ const Value t93923[] = {Value(((num(t_49328) - 0.5) / 2.5))}; call(G.clamp52_6269, undefined, t93923, uint32_t(1)); }))))); Value m3_49332 = ({ Value t93924 = get(c2_49323, NM(425), SITE(60348)); Value t93925 = listed({listed({Value(0.0), Value(mx_49327), TX(2327), made(SHAPE(1139), {TX(4823), Value(1.0)})}), listed({Value(3.15), Value(mx_49327), TX(2327), made(SHAPE(1139), {TX(4829), Value(1.0)})})}); f6113(t_49328, t93924, t93925, made(SHAPE(273), {Value(1.0)})); }); Value gr_49333 = ({ const Value t93926[] = {t_49328, Value(3.4), Value(4.3)}; call(G.on9_6273, undefined, t93926, uint32_t(3)); }); Value gx_49334 = ({ Value t93928 = add(wx_49325, Value(0.02)); add(t93928, Value((0.17 * num(({ const Value t93927[] = {t_49328, Value(3.4), Value(4.3)}; call(G.S39_6272, undefined, t93927, uint32_t(3)); }))))); }); double lift6_49335 = ({ double t93931 = (0.1 * (1.0 - num(({ const Value t93929[] = {t_49328, Value(3.15), Value(3.4)}; call(G.S39_6272, undefined, t93929, uint32_t(3)); })))); (t93931 + (0.12 * num(({ const Value t93930[] = {t_49328, Value(4.3), Value(4.5)}; call(G.S39_6272, undefined, t93930, uint32_t(3)); })))); });
if (less(t_49328, Value(3.15), 0)) {
(void)({ double t93933 = (num(wux_49331) - 0.16); f6114(m3_49332, Value(t93933), ({ Value t93932 = add(wy_49326, Value(0.05)); add(t93932, Value((0.008 * std::sin((num(t_49328) * 21.0))))); }), undefined); });
} else {
(void)({ double t93934 = (num(gx_49334) - 0.19); Value t93935 = add(add(wy_49326, Value(0.1)), Value(lift6_49335)); f6114(m3_49332, Value(t93934), t93935, made(SHAPE(1101), {Value(1.0), Value(0.07)})); });
}
return made(SHAPE(1143), {Value(object()), listed({m3_49332}), listed({Value(function(w6629, "", 1, {wx_49325, wy_49326, t_49328, wux_49331, arc2_49329, gx_49334}, 2))}), made(SHAPE(1142), {wux_49331, wy_49326, Value(f3_49330)}), gr_49333, Value(function(w6630, "fx", 3, {arc2_49329, wux_49331, wy_49326, t_49328, gr_49333, gx_49334}, 2))});
}
// home 185109
Value f6725(Value c2_49754, Value d_49755) { Globals& G = *now_; 
const Value t94718 = c2_49754; needObject(t94718); Value P15_49756 = get(t94718, NM(876), SITE(60938)); Value G23_49757 = get(t94718, NM(703), SITE(60939)); bool first4_49758 = equal(get(d_49755, NM(83), SITE(60940)), TX(4896)); Value a2_49759 = ({ const Value t94719[] = {P15_49756, Value(1.7)}; call(G.spot6_6390, undefined, t94719, uint32_t(2)); }); double stop2_49760 = 3.2; double len3_49761 = 6.6; Value small11_49763 = ({ const Value t94720 = get(G23_49757, NM(461), SITE(60941)); truthy(t94720) ? t94720 : Value(equal(get(G23_49757, NM(83), SITE(60942)), TX(772))); }); Value who3_49764 = (first4_49758 ? listed({listed({TX(3158), Value(0.0)})}) : G.crew2_6389);
return made(SHAPE(1074), {Value(len3_49761), listed({Value(0.62)}), Value(4.1), Value(function(w6727, "view", 1, {G23_49757, a2_49759}, 2)), Value(array()), (first4_49758 ? listed({listed({Value(1.0), TX(1419), Value(3.0), Value(0.2)})}) : listed({listed({Value(0.3), TX(4897), Value(0.0), Value(0.2)}), listed({Value(3.4), TX(4897), Value((-1.0)), Value(0.3)})})), Value(function(w6728, "at", 1, {G23_49757, small11_49763, who3_49764, a2_49759, d_49755, Value(first4_49758), Value(stop2_49760)}, 0))});
}
Value w6725(const Call& c) { (void)c;  return Value(f6725(c[0], c[1])); }
// planOf3 187660
Value f6773(Value raced3_49951, Value cups2_49952) { Globals& G = *now_; 
Value P15_49953 = made(SHAPE(1191), {Value(array()), listed({listed({Value(0.0), TX(3154)})}), Value(array()), listed({listed({Value(2.4), TX(4933), Value((-9.0)), Value(0.3), Value(0.85)})}), Value(0.0)}); Value H7_49954 = get(P15_49953, NM(1516), SITE(61186));
Box* t_49955 = box(Value(0.55));
(void)({ const Value t95037 = H7_49954; ({ const Value t95038[] = {({ Arr* t95039 = array(3); t95039->push(Value(0.1)); spread(t95039, G.OFF6_6527); t95039->push(TX(4934)); Value{t95039}; })}; invoke(t95037, NM(2), SITE(61187), t95038, uint32_t(1)); }); });
{ double n3_49956 = ({ double t95041 = G.WEEKS2_6529; (t95041 - G.LEFT3_6530); });
for (; ({ double t95042 = n3_49956; (t95042 < G.WEEKS2_6529); }); (n3_49956 = (n3_49956 + 1.0))) {
{
const Value t95044 = listOf(({ const Value t95043[] = {Value(n3_49956)}; call(G.cell2_6533, undefined, t95043, uint32_t(1)); })); Value x_49957 = element(t95044, 0.0); Value y_49958 = element(t95044, 1.0); Value W9_49959 = element(t95044, 2.0); Value h4_49960 = element(t95044, 3.0); double a2_49961 = (num(W9_49959) * 0.3); double b_49962 = (num(h4_49960) * 0.28);
(void)({ const Value t95045 = H7_49954; ({ const Value t95046[] = {listed({t_49955->v, Value((num(x_49957) - a2_49961)), add(y_49958, Value(b_49962)), TX(4934)}), listed({add(t_49955->v, Value(0.15)), add(x_49957, Value(a2_49961)), Value((num(y_49958) - b_49962)), TX(4934)}), listed({add(t_49955->v, Value(0.24)), add(x_49957, Value(a2_49961)), add(y_49958, Value(b_49962)), TX(4934)}), listed({add(t_49955->v, Value(0.39)), Value((num(x_49957) - a2_49961)), Value((num(y_49958) - b_49962)), TX(4934)})}; invoke(t95045, NM(2), SITE(61188), t95046, uint32_t(4)); }); });
(void)({ const Value t95047 = get(P15_49953, NM(732), SITE(61189)); ({ const Value t95048[] = {listed({t_49955->v, Value(n3_49956)})}; invoke(t95047, NM(2), SITE(61190), t95048, uint32_t(1)); }); });
(void)({ const Value t95049 = get(P15_49953, NM(2357), SITE(61191)); ({ const Value t95050[] = {listed({t_49955->v, TX(4824), Value(4.0), Value(0.75), Value(0.0), add(t_49955->v, Value(0.16))}), listed({add(t_49955->v, Value(0.24)), TX(4824), Value(3.0), Value(0.75), Value(0.0), add(t_49955->v, Value(0.4))})}; invoke(t95049, NM(2), SITE(61192), t95050, uint32_t(2)); }); });
(void)(t_49955->v = ({ Value t95051 = t_49955->v; add(t95051, Value(G.STEP18_6531)); }));
}
} }
(void)(t_49955->v = add(t_49955->v, Value(0.05)));
(void)({ const Value t95052 = H7_49954; ({ const Value t95053[] = {({ Arr* t95054 = array(3); t95054->push(t_49955->v); spread(t95054, G.OFF6_6527); t95054->push(Value(0.0)); Value{t95054}; })}; invoke(t95052, NM(2), SITE(61193), t95053, uint32_t(1)); }); });
if (truthy(raced3_49951)) {
{
(void)({ const Value t95055 = H7_49954; ({ const Value t95056[] = {({ Arr* t95057 = array(3); t95057->push(add(t_49955->v, Value(0.05))); spread(t95057, G.OFF6_6527); t95057->push(TX(4935)); Value{t95057}; }), listed({add(t_49955->v, Value(0.7)), add(element(G.NAIL_6526, 0.0), Value(0.004)), add(element(G.NAIL_6526, 1.0), Value(0.016)), Value(0.0)}), listed({add(t_49955->v, Value(1.0)), add(element(G.NAIL_6526, 0.0), Value(0.05)), add(element(G.NAIL_6526, 1.0), Value(0.05)), Value(0.0)}), ({ Arr* t95058 = array(3); t95058->push(add(t_49955->v, Value(1.4))); spread(t95058, G.OFF6_6527); t95058->push(Value(0.0)); Value{t95058}; })}; invoke(t95055, NM(2), SITE(61194), t95056, uint32_t(4)); }); });
(void)({ const Value t95059 = add(t_49955->v, Value(0.7)); set(P15_49953, NM(2513), t95059, SITE(61195)); t95059; });
(void)({ const Value t95060 = get(P15_49953, NM(2357), SITE(61196)); ({ const Value t95061[] = {listed({get(P15_49953, NM(2513), SITE(61197)), TX(1139), Value(2.0), Value(0.9)}), listed({add(get(P15_49953, NM(2513), SITE(61198)), Value(0.05)), TX(4713), Value((-5.0)), Value(0.9)})}; invoke(t95060, NM(2), SITE(61199), t95061, uint32_t(2)); }); });
(void)(t_49955->v = add(t_49955->v, Value(1.4)));
}
}
if (truthy(cups2_49952)) {
{
(void)({ const Value t95062 = H7_49954; ({ const Value t95063[] = {({ Arr* t95064 = array(3); t95064->push(add(t_49955->v, Value(0.1))); spread(t95064, G.OFF6_6527); t95064->push(TX(1074)); Value{t95064}; }), listed({add(t_49955->v, Value(1.1)), add(element(G.CUP_6528, 0.0), Value(0.04)), add(element(G.CUP_6528, 1.0), Value(0.012)), TX(1074)}), listed({add(t_49955->v, Value(1.3)), add(element(G.CUP_6528, 0.0), Value(0.04)), element(G.CUP_6528, 1.0), Value(0.0)}), listed({add(t_49955->v, Value(1.55)), add(element(G.CUP_6528, 0.0), Value(0.1)), add(element(G.CUP_6528, 1.0), Value(0.08)), Value(0.0)}), ({ Arr* t95065 = array(3); t95065->push(add(t_49955->v, Value(2.1))); spread(t95065, G.OFF6_6527); t95065->push(Value(0.0)); Value{t95065}; })}; invoke(t95062, NM(2), SITE(61200), t95063, uint32_t(5)); }); });
(void)({ const Value t95066 = add(t_49955->v, Value(1.3)); set(P15_49953, NM(76), t95066, SITE(61201)); t95066; });
(void)({ const Value t95067 = get(P15_49953, NM(2357), SITE(61202)); ({ const Value t95068[] = {listed({get(P15_49953, NM(76), SITE(61203)), TX(4708), Value((-2.0)), Value(0.4)})}; invoke(t95067, NM(2), SITE(61204), t95068, uint32_t(1)); }); });
(void)(t_49955->v = add(t_49955->v, Value(2.1)));
(void)({ const Value t95069 = t_49955->v; set(P15_49953, NM(1322), t95069, SITE(61205)); t95069; });
(void)({ const Value t95070 = G.FIRE_6535; ({ const Value t95071[] = {Value(function(w6774, "", 2, {P15_49953, Value(reinterpret_cast<uint64_t>(t_49955), 0)}, 2))}; invoke(t95070, NM(21), SITE(61206), t95071, uint32_t(1)); }); });
(void)({ const Value t95072 = get(P15_49953, NM(2357), SITE(61207)); ({ const Value t95073[] = {listed({add(t_49955->v, Value(0.7)), TX(1236), Value((-3.0)), Value(0.3), Value(0.85)})}; invoke(t95072, NM(2), SITE(61208), t95073, uint32_t(1)); }); });
(void)(t_49955->v = add(t_49955->v, Value(5.6)));
}
} else {
{
(void)({ const Value t95074 = get(P15_49953, NM(2357), SITE(61209)); ({ const Value t95075[] = {listed({add(t_49955->v, Value(0.9)), TX(4684), Value(0.0), Value(0.15), Value(0.85)})}; invoke(t95074, NM(2), SITE(61210), t95075, uint32_t(1)); }); });
(void)(t_49955->v = add(t_49955->v, Value(2.2)));
}
}
(void)({ const double t95076 = Jmax(num(t_49955->v), 8.4); set(P15_49953, NM(101), Value(t95076), SITE(61211)); t95076; });
return P15_49953;
}
// function 198277
Value w6918(const Call& c) { Globals& G = *now_; (void)c;   Box* t_50497 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double dt_50496 = num(c.fn->held_()[1]);   
return ({ const Value t97826 = G.strip5_6774; ({ const Value t97827[] = {t_50497->v, f6839(t_50497->v), Value(dt_50496)}; invoke(t97826, NM(451), SITE(64133), t97827, uint32_t(3)); }); });
}
// live 2135
Value w7212(const Call& c) { (void)c;   const Value clk2_51342 = c.fn->held_()[0]; const Value clamp65_51344 = c.fn->held_()[1]; const Value water5_51347 = c.fn->held_()[2]; const Value fuel2_51348 = c.fn->held_()[3]; const Value LEAN4_51358 = c.fn->held_()[4]; const Value SOFT11_51360 = c.fn->held_()[5]; const Value TOP17_51364 = c.fn->held_()[6]; const Value bodyOf3_51354 = c.fn->held_()[7]; const Value U2_51353 = c.fn->held_()[8];  Value p_51715 = c[0]; Value S44_51716 = c[1]; Value D11_51717 = c[2]; Value v_51718 = c[3]; 
Value t_51719 = get(v_51718, NM(174), SITE(66512)); Value R6_51720 = TX(5766);
(void)({ const Value t100737 = p_51715; ({ const Value t100738[] = {Value(120.0), Value((-17.0)), ({ const Value t100739[] = {Value(((-52.0) + (104.0 * num(({ const Value t100740[] = {({ const Value t100741[] = {t_51719}; call(water5_51347, undefined, t100741, uint32_t(1)); })}; call(clamp65_51344, undefined, t100740, uint32_t(1)); })))))}; call(clk2_51342, undefined, t100739, uint32_t(1)); }), TX(1389), Value(25.0), Value(2.0), R6_51720, Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t100737, NM(1516), SITE(66513), t100738, uint32_t(9)); }); });
(void)({ const Value t100742 = p_51715; ({ const Value t100743[] = {Value(120.0), Value((-17.0)), Value(4.6), TX(5753)}; invoke(t100742, NM(349), SITE(66514), t100743, uint32_t(4)); }); });
(void)({ const Value t100744 = p_51715; ({ const Value t100745[] = {Value(120.0), Value(36.0), ({ const Value t100746[] = {Value(((-52.0) + (104.0 * num(({ const Value t100747[] = {t_51719, D11_51717}; call(fuel2_51348, undefined, t100747, uint32_t(2)); })))))}; call(clk2_51342, undefined, t100746, uint32_t(1)); }), TX(1389), Value(25.0), Value(2.0), R6_51720, Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t100744, NM(1516), SITE(66515), t100745, uint32_t(9)); }); });
(void)({ const Value t100748 = p_51715; ({ const Value t100749[] = {Value(120.0), Value(36.0), Value(4.6), TX(5753)}; invoke(t100748, NM(349), SITE(66516), t100749, uint32_t(4)); }); });
if (truthy(get(v_51718, NM(220), SITE(66517)))) {
{
(void)({ const Value t100750 = p_51715; ({ const Value t100751[] = {Value((-125.5)), Value(75.0), Value(15.0), Value(11.0), TX(5767)}; invoke(t100750, NM(120), SITE(66518), t100751, uint32_t(5)); }); });
(void)({ const Value t100752 = get(p_51715, NM(7), SITE(66519)); invoke(t100752, NM(35), SITE(66520), nullptr, uint32_t(0)); });
(void)({ const Value t100753 = get(p_51715, NM(7), SITE(66521)); ({ const Value t100754[] = {Value((-118.0)), Value(80.5)}; invoke(t100753, NM(187), SITE(66522), t100754, uint32_t(2)); }); });
(void)({ const Value t100755 = get(p_51715, NM(7), SITE(66523)); ({ const Value t100756[] = {Value((-0.16))}; invoke(t100755, NM(279), SITE(66524), t100756, uint32_t(1)); }); });
(void)({ const Value t100757 = p_51715; ({ const Value t100758[] = {Value((-11.0)), Value((-4.6)), Value(22.0), Value(9.2), TX(5768)}; invoke(t100757, NM(120), SITE(66525), t100758, uint32_t(5)); }); });
(void)({ const Value t100759 = get(p_51715, NM(7), SITE(66526)); invoke(t100759, NM(40), SITE(66527), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t100760 = p_51715; ({ const Value t100761[] = {Value((-138.0)), Value(80.5), Value(3.4), TX(5588), ({ const Value t100762 = get(v_51718, NM(220), SITE(66528)); !truthy(t100762) ? t100762 : Value(!truthy(get(t_51719, NM(2542), SITE(66529)))); }), TX(5589)}; invoke(t100760, NM(133), SITE(66530), t100761, uint32_t(6)); }); });
(void)f7158(p_51715, get(v_51718, NM(1114), SITE(66531)), Value(28.0), Value(30.0), 14.0, 3.0, TX(5514), TX(5521), SOFT11_51360);
(void)({ const Value t100763 = p_51715; ({ const Value t100764[] = {get(v_51718, NM(38), SITE(66532)), Value((-89.0)), Value(30.0), Value(16.0), ({ const Value t100765 = v_51718; ({ const Value t100766[] = {TX(5753), TX(5769)}; invoke(t100765, NM(190), SITE(66533), t100766, uint32_t(2)); }); }), ({ Obj* t100767 = object(2); copyInto(t100767, LEAN4_51358); t100767->put(NM(1961), Value(20.0)); Value{t100767}; })}; invoke(t100763, NM(2746), SITE(66534), t100764, uint32_t(6)); }); });
for (Walk t100768(listed({listed({Value(28.0), Value((-2.0)), ({ const Value t100770[] = {Value(((-126.0) + (252.0 * num(f7163(v_51718, f7159(D11_51717, TOP17_51364, bodyOf3_51354), clamp65_51344, U2_51353)))))}; call(clk2_51342, undefined, t100770, uint32_t(1)); })}), listed({Value((-89.0)), Value((-4.0)), ({ const Value t100771 = p_51715; ({ const Value t100772[] = {S44_51716, get(v_51718, NM(0), SITE(66535))}; invoke(t100771, NM(1506), SITE(66536), t100772, uint32_t(2)); }); })})})); t100768.next();) { const Value t100769 = listOf(t100768.now()); Value x_51721 = element(t100769, 0.0); Value y_51722 = element(t100769, 1.0); Value w_51723 = element(t100769, 2.0);
{
(void)({ const Value t100773 = p_51715; ({ const Value t100774[] = {x_51721, y_51722, w_51723, TX(5536), Value(51.0), Value(4.0), R6_51720, Value(0.0)}; invoke(t100773, NM(1516), SITE(66537), t100774, uint32_t(8)); }); });
(void)({ const Value t100775 = p_51715; ({ const Value t100776[] = {x_51721, y_51722, Value(9.5), TX(408)}; invoke(t100775, NM(349), SITE(66538), t100776, uint32_t(4)); }); });
(void)({ const Value t100777 = p_51715; ({ const Value t100778[] = {x_51721, y_51722, Value(9.5), Value(1.0), TX(5770)}; invoke(t100777, NM(48), SITE(66539), t100778, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3397
Value w7321(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_52495 = c.fn->held_()[0]; const Value clk2_51342 = c.fn->held_()[1]; const Value clamp65_51344 = c.fn->held_()[2]; const Value N8_52500 = c.fn->held_()[3]; const Value hub2_52501 = c.fn->held_()[4];  Value f3_52502 = c[0]; Value i_52503 = c[1]; 
const Value t102670 = listOf(element(get(self, NM(1257), SITE(67643)), i_52503)); Value X_52504 = element(t102670, 0.0); Value y_52505 = element(t102670, 1.0);
(void)({ const Value t102671 = p_52495; ({ const Value t102672[] = {X_52504, add(y_52505, Value(5.0)), ({ const Value t102673[] = {Value(((-52.0) + (104.0 * num(({ const Value t102674[] = {f3_52502, Value((-0.02)), Value(1.02)}; call(clamp65_51344, undefined, t102674, uint32_t(3)); })))))}; call(clk2_51342, undefined, t102673, uint32_t(1)); }), TX(5565), Value(20.0), Value(2.4), N8_52500, Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t102671, NM(1516), SITE(67644), t102672, uint32_t(9)); }); });
(void)({ const Value t102675 = p_52495; ({ const Value t102676[] = {X_52504, add(y_52505, Value(5.0)), Value(4.0), hub2_52501}; invoke(t102675, NM(349), SITE(67645), t102676, uint32_t(4)); }); });
return undefined;
}
// disc 4612
Value w7383(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_52922 = c[0]; Value py2_52923 = c[1]; Value r4_52924 = c[2]; Value c2_52925 = c[3]; 
if (truthy(({ const Value t103500 = self; ({ const Value t103501[] = {px3_52922, py2_52923}; invoke(t103500, NM(1139), SITE(68156), t103501, uint32_t(2)); }); }))) {
return undefined;
}
Value x_52926 = get(self, NM(7), SITE(68157));
(void)({ const Value t103502 = c2_52925; set(x_52926, NM(27), t103502, SITE(68158)); t103502; });
(void)({ const Value t103503 = x_52926; invoke(t103503, NM(119), SITE(68159), nullptr, uint32_t(0)); });
(void)({ const Value t103504 = x_52926; ({ const Value t103505[] = {px3_52922, py2_52923, r4_52924, Value(0.0), Value(G.TAU2_135)}; invoke(t103504, NM(275), SITE(68160), t103505, uint32_t(5)); }); });
(void)({ const Value t103506 = x_52926; invoke(t103506, NM(204), SITE(68161), nullptr, uint32_t(0)); });
return undefined;
}
// toward 4914
Value w7420(const Call& c) { Globals& G = *now_; (void)c;     Value c2_53147 = c[0]; Value n3_53148 = c[1]; Value f3_53149 = c[2]; 
Value a2_53150 = ({ const Value t103917[] = {c2_53147}; call(G.hue_149, undefined, t103917, uint32_t(1)); }); Value b_53151 = ({ const Value t103918[] = {n3_53148}; call(G.hue_149, undefined, t103918, uint32_t(1)); });
return ({ Value t103926 = ({ Value t103923 = add(TX(1788), ({ const Value t103919[] = {({ const Value t103920[] = {get(a2_53150, NM(61), SITE(68449)), get(b_53151, NM(61), SITE(68450)), f3_53149}; call(G.mix_138, undefined, t103920, uint32_t(3)); })}; call(G.two6_151, undefined, t103919, uint32_t(1)); })); add(t103923, ({ const Value t103921[] = {({ const Value t103922[] = {get(a2_53150, NM(127), SITE(68451)), get(b_53151, NM(127), SITE(68452)), f3_53149}; call(G.mix_138, undefined, t103922, uint32_t(3)); })}; call(G.two6_151, undefined, t103921, uint32_t(1)); })); }); add(t103926, ({ const Value t103924[] = {({ const Value t103925[] = {get(a2_53150, NM(129), SITE(68453)), get(b_53151, NM(129), SITE(68454)), f3_53149}; call(G.mix_138, undefined, t103925, uint32_t(3)); })}; call(G.two6_151, undefined, t103924, uint32_t(1)); })); });
}
// clip2 5919
Value f7515(Value c2_53606, Value x_53602) { Globals& G = *now_; 
(void)({ const Value t105457 = c2_53606; set(x_53602, NM(289), t105457, SITE(69423)); t105457; });
(void)({ const double t105458 = 2.6; set(x_53602, NM(290), Value(t105458), SITE(69424)); t105458; });
(void)({ const Value t105459 = TX(225); set(x_53602, NM(303), t105459, SITE(69425)); t105459; });
(void)({ const Value t105460 = x_53602; invoke(t105460, NM(119), SITE(69426), nullptr, uint32_t(0)); });
(void)({ const Value t105461 = x_53602; ({ const Value t105462[] = {Value(22.0), Value(3.0)}; invoke(t105461, NM(326), SITE(69427), t105462, uint32_t(2)); }); });
(void)({ const Value t105463 = x_53602; ({ const Value t105464[] = {Value(56.0), Value(3.0)}; invoke(t105463, NM(276), SITE(69428), t105464, uint32_t(2)); }); });
(void)({ const Value t105465 = x_53602; ({ const Value t105466[] = {Value(56.0), Value((-0.6)), Value(3.6), Value((G.PI_134 / 2.0)), Value(((-G.PI_134) / 2.0)), Value(true)}; invoke(t105465, NM(275), SITE(69429), t105466, uint32_t(6)); }); });
(void)({ const Value t105467 = x_53602; ({ const Value t105468[] = {Value((-12.0)), Value((-4.2))}; invoke(t105467, NM(276), SITE(69430), t105468, uint32_t(2)); }); });
(void)({ const Value t105469 = x_53602; ({ const Value t105470[] = {Value((-12.0)), Value(1.0), Value(5.2), Value(((-G.PI_134) / 2.0)), Value((G.PI_134 / 2.0)), Value(true)}; invoke(t105469, NM(275), SITE(69431), t105470, uint32_t(6)); }); });
(void)({ const Value t105471 = x_53602; ({ const Value t105472[] = {Value(68.0), Value(6.2)}; invoke(t105471, NM(276), SITE(69432), t105472, uint32_t(2)); }); });
(void)({ const Value t105473 = x_53602; invoke(t105473, NM(291), SITE(69433), nullptr, uint32_t(0)); });
return undefined;
}
// at 6010
Value w7519(const Call& c) { (void)c;     Value f3_53632 = c[0]; Value m3_53633 = c[1]; 
double u_53634 = Jmin(1.0, (num(f3_53632) / 0.34)); double w_53635 = Jmax(0.0, ((num(f3_53632) - 0.34) / 0.66));
return listed({Value((num(m3_53633) * ((36.0 + (u_53634 * 12.0)) + (w_53635 * 66.0)))), Value(((60.0 - (u_53634 * 62.0)) - (w_53635 * 46.0)))});
}
// function 8038
Value w7747(const Call& c) { (void)c;     Value c3_54673 = c[0]; 
return ({ const bool t108117 = equal(get(c3_54673, NM(152), SITE(71653)), TX(6759)); !t108117 ? Value(t108117) : get(c3_54673, NM(2190), SITE(71654)); });
}
// constructor 8059
Value w7750(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value own9_54680 = c[0]; 
(void)({ const Value t108125 = own9_54680; set(self, NM(484), t108125, SITE(71664)); t108125; });
(void)({ const Value t108127 = ({ const Value t108126[] = {null, Value(1.0)}; construct(G.Glass_215, t108126, uint32_t(2)); }); set(self, NM(124), t108127, SITE(71665)); t108127; });
(void)({ const double t108128 = 0.0; set(self, NM(474), Value(t108128), SITE(71666)); t108128; });
(void)({ const Value t108129 = made(SHAPE(1392), {Value(0.0), Value(0.0)}); set(self, NM(296), t108129, SITE(71667)); t108129; });
return self;
}
// clear 8598
Value w7807(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t108992 = Value(array()); set(self, NM(1425), t108992, SITE(72506)); t108992; });
(void)({ const Value t108993 = Value(array()); set(self, NM(484), t108993, SITE(72507)); t108993; });
(void)({ const Value t108994 = Value(object()); set(self, NM(798), t108994, SITE(72508)); t108994; });
(void)({ const Value t108995 = Value(array()); set(self, NM(1158), t108995, SITE(72509)); t108995; });
(void)({ const Value t108996 = Value(array()); set(self, NM(2808), t108996, SITE(72510)); t108996; });
(void)({ const double t108997 = 0.0; set(self, NM(1503), Value(t108997), SITE(72511)); t108997; });
(void)({ const double t108998 = 0.0; set(self, NM(1572), Value(t108998), SITE(72512)); t108998; });
(void)({ const double t108999 = 0.0; set(self, NM(145), Value(t108999), SITE(72513)); t108999; });
(void)({ const double t109000 = 0.0; set(self, NM(2809), Value(t109000), SITE(72514)); t109000; });
(void)({ const Value t109001 = call(G.now_242, undefined, nullptr, uint32_t(0)); set(self, NM(123), t109001, SITE(72515)); t109001; });
(void)({ const Value t109002 = null; set(self, NM(2810), t109002, SITE(72516)); t109002; });
return undefined;
}
// way 8615
Value w7809(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(288), SITE(72531))) ? TX(6797) : (truthy(({ const Value t109012 = ({ const Value t109011 = ({ const Value t109007 = regex(TX(6799), ""); ({ const Value t109008[] = {get(global(NM(2814), SITE(72523)), NM(662), SITE(72524))}; invoke(t109007, NM(72), SITE(72525), t109008, uint32_t(1)); }); }); !truthy(t109011) ? t109011 : ({ const Value t109009 = get(global(NM(2814), SITE(72526)), NM(2815), SITE(72527)); ({ const Value t109010[] = {TX(6800)}; invoke(t109009, NM(201), SITE(72528), t109010, uint32_t(1)); }); }); }); !truthy(t109012) ? t109012 : Value(!equal(get(global(NM(2814), SITE(72529)), NM(2816), SITE(72530)), TX(6801))); })) ? TX(6798) : (truthy(get(global(NM(421), SITE(72521)), NM(2813), SITE(72522))) ? TX(3553) : TX(2))));
}
// round 9074
Value w7882(const Call& c) { Globals& G = *now_; (void)c;     Value l_55238 = c[0]; 
double p_55239 = 0.0;
{ double i_55240 = 0.0; double j_55241 = (num(lengthOf(l_55238, SITE(73066))) - 1.0);
for (; ({ double t109662 = i_55240; less(Value(t109662), lengthOf(l_55238, SITE(73067)), 0); }); (void)(j_55241 = ({ const double t109660 = i_55240; i_55240 = (t109660 + 1.0); t109660; }))) {
(void)(p_55239 = ({ double t109666 = p_55239; (t109666 + ({ double t109665 = ({ Value t109663 = element(element(l_55238, i_55240), 0.0); (num(t109663) - num(element(element(l_55238, j_55241), 0.0))); }); Jhypot(t109665, ({ Value t109664 = element(element(l_55238, i_55240), 1.0); (num(t109664) - num(element(element(l_55238, j_55241), 1.0))); })); })); }));
} }
return Value(({ Value t109670 = ({ const Value t109667[] = {l_55238}; call(G.area_275, undefined, t109667, uint32_t(1)); }); (num(t109670) / ({ const double t109669 = ({ double t109668 = p_55239; (t109668 * p_55239); }); truthy(t109669) ? t109669 : 1.0; })); }));
}
// end 10734
Value w8012(const Call& c) { Globals& G = *now_; (void)c;     Value P15_55992 = c[0]; Value w_55993 = c[1]; Value h4_55994 = c[2]; 
(void)({ const Value t111045 = P15_55992; ({ const Value t111046[] = {({ const Value t111047[] = {Value((-4.0)), Value((-4.0)), add(w_55993, Value(4.0)), add(h4_55994, Value(4.0))}; call(G.bx_400, undefined, t111047, uint32_t(4)); }), listed({Value(70.0), Value(54.0), Value(38.0)})}; invoke(t111045, NM(116), SITE(74006), t111046, uint32_t(2)); }); });
Value d_55995 = ({ const Value t111048[] = {Value((num(w_55993) / 2.0)), Value((num(h4_55994) * 0.45)), Value(14.5), Value(17.5)}; call(G.ov_401, undefined, t111048, uint32_t(4)); });
(void)({ const Value t111049 = P15_55992; ({ const Value t111050[] = {d_55995, G.HOG_408}; invoke(t111049, NM(116), SITE(74007), t111050, uint32_t(2)); }); });
(void)({ const Value t111051 = P15_55992; ({ const Value t111052[] = {d_55995, Value(6.0), Value(44.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t111051, NM(127), SITE(74008), t111052, uint32_t(4)); }); });
(void)({ const Value t111053 = P15_55992; ({ const Value t111054[] = {glue({TX(89), Value((num(w_55993) / 2.0)), TX(6911), Value((num(w_55993) / 2.0)), TX(6912)}), Value(1.6), TX(70), Value(0.4)}; invoke(t111053, NM(117), SITE(74009), t111054, uint32_t(4)); }); });
(void)({ const Value t111055 = P15_55992; ({ const Value t111056[] = {glue({TX(89), Value((num(w_55993) / 2.0)), TX(6913)}), Value(1.8), listed({Value(176.0), Value(108.0), Value(102.0)}), Value(1.0)}; invoke(t111055, NM(117), SITE(74010), t111056, uint32_t(4)); }); });
{ double e_55996 = 1.0;
for (; (e_55996 < 4.0); (e_55996 = (e_55996 + 1.0))) {
(void)({ const Value t111058 = P15_55992; ({ const Value t111059[] = {glue({TX(89), Value(((num(w_55993) * e_55996) / 4.0)), TX(6914), Value(((num(w_55993) * e_55996) / 4.0)), TX(1), add(h4_55994, Value(2.0))}), Value(1.6), listed({Value(186.0), Value(158.0), Value(108.0)}), Value(1.0)}; invoke(t111058, NM(117), SITE(74011), t111059, uint32_t(4)); }); });
} }
(void)({ const Value t111060 = P15_55992; ({ const Value t111061[] = {glue({TX(122), Value((num(h4_55994) * 0.5)), TX(69), w_55993, TX(1), Value((num(h4_55994) * 0.5))}), Value(1.6), listed({Value(160.0), Value(128.0), Value(82.0)}), Value(1.0)}; invoke(t111060, NM(117), SITE(74012), t111061, uint32_t(4)); }); });
(void)({ const Value t111062 = P15_55992; ({ const Value t111063[] = {({ const Value t111064[] = {Value((num(w_55993) / 2.0)), Value((num(h4_55994) / 2.0)), Value(((num(w_55993) / 2.0) - 1.6)), Value(((num(h4_55994) / 2.0) - 1.6))}; call(G.ov_401, undefined, t111064, uint32_t(4)); }), Value(3.4), listed({Value(186.0), Value(158.0), Value(108.0)}), Value(1.0)}; invoke(t111062, NM(117), SITE(74013), t111063, uint32_t(4)); }); });
return undefined;
}
// function 11353
Value w8088(const Call& c) { (void)c;     const Value t111591 = listOf(c[0]); Value x_56291 = element(t111591, 0.0); Value y_56292 = element(t111591, 1.0); 
return listed({Value((-num(x_56291))), y_56292});
}
// back 12517
Value w8173(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56520 = c[0]; 
(void)({ const Value t112615 = P15_56520; ({ const Value t112616[] = {({ const Value t112617[] = {Value((-73.0)), Value(176.0), Value(73.0), Value(180.0)}; call(G.bx3_445, undefined, t112617, uint32_t(4)); }), TX(70), Value(0.35)}; invoke(t112615, NM(116), SITE(74465), t112616, uint32_t(3)); }); });
(void)({ const Value t112618[] = {P15_56520, ({ const Value t112619[] = {Value(119.0), Value(58.0), Value(164.0), Value(54.0), Value(6.0)}; call(G.pan_447, undefined, t112619, uint32_t(5)); }), Value(119.0), Value(164.0), Value(1.6)}; call(G.one_488, undefined, t112618, uint32_t(5)); });
(void)({ const Value t112620 = P15_56520; ({ const Value t112621[] = {({ const Value t112622[] = {Value(148.0), Value(55.4), Value(164.0), Value(54.0), Value(5.0)}; call(G.pan_447, undefined, t112622, uint32_t(5)); }), listed({Value(196.0), Value(190.0), Value(170.0)}), Value(0.3)}; invoke(t112620, NM(116), SITE(74466), t112621, uint32_t(3)); }); });
(void)({ const Value t112623[] = {P15_56520, ({ const Value t112624[] = {Value((-34.0)), Value(186.0), Value(34.0), Value(197.0), Value(4.0)}; call(G.bx3_445, undefined, t112624, uint32_t(5)); }), Value(186.0), Value(197.0), Value(1.0)}; call(G.one_488, undefined, t112623, uint32_t(5)); });
(void)({ const Value t112625[] = {P15_56520, ({ const Value t112626[] = {Value((-34.0)), Value(213.0), Value(34.0), Value(230.0), Value(4.0)}; call(G.bx3_445, undefined, t112626, uint32_t(5)); }), Value(213.0), Value(230.0), Value(1.4)}; call(G.one_488, undefined, t112625, uint32_t(5)); });
(void)({ const Value t112627 = P15_56520; ({ const Value t112628[] = {({ const Value t112629[] = {Value((-64.0)), Value(47.0), Value(64.0), Value(172.0), Value(5.0)}; call(G.bx3_445, undefined, t112629, uint32_t(5)); }), Value(0.6), TX(123), Value(0.6)}; invoke(t112627, NM(117), SITE(74467), t112628, uint32_t(4)); }); });
(void)({ const Value t112630 = P15_56520; ({ const Value t112631[] = {({ const Value t112632[] = {Value((-8.0)), Value(96.0), Value(8.0), Value(99.4), Value(1.0)}; call(G.bx3_445, undefined, t112632, uint32_t(5)); }), TX(119)}; invoke(t112630, NM(116), SITE(74468), t112631, uint32_t(2)); }); });
(void)({ const Value t112633[] = {P15_56520, listed({listed({Value(60.0), Value(60.0)}), listed({Value(71.5), Value(60.0)}), listed({Value(71.5), Value(86.0)}), listed({Value(60.0), Value(86.0)})}), TX(7013), Value(true), Value(1.4)}; call(G.lam_7253, undefined, t112633, uint32_t(5)); });
(void)({ const Value t112634[] = {P15_56520, Value(34.0), Value(47.0), TX(129), Value(73.0), Value(64.0)}; call(G.bump_7256, undefined, t112634, uint32_t(6)); });
(void)({ const Value t112635 = P15_56520; ({ const Value t112636[] = {Value(0.0), Value(74.0), Value(33.0), Value(16.5)}; invoke(t112635, NM(136), SITE(74469), t112636, uint32_t(4)); }); });
(void)({ const Value t112637 = P15_56520; ({ const Value t112638[] = {({ const Value t112639[] = {Value((-15.8)), Value(66.4), Value(15.8), Value(81.6), Value(1.0)}; call(G.bx3_445, undefined, t112639, uint32_t(5)); }), G.KEI_464}; invoke(t112637, NM(116), SITE(74470), t112638, uint32_t(2)); }); });
(void)({ const Value t112640 = P15_56520; ({ const Value t112641[] = {TX(287), ({ const Value t112642[] = {Value((-8.0)), Value(237.0), Value(8.0), Value(239.4), Value(1.0)}; call(G.bx3_445, undefined, t112642, uint32_t(5)); })}; invoke(t112640, NM(133), SITE(74471), t112641, uint32_t(2)); }); });
return undefined;
}
// lid 13098
Value w8212(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56608 = c[0]; 
(void)({ const Value t113335 = P15_56608; ({ const Value t113336[] = {({ const Value t113337[] = {Value((-125.0)), Value(72.0), Value(125.0), Value(106.0)}; call(G.bx3_445, undefined, t113337, uint32_t(4)); }), TX(165)}; invoke(t113335, NM(116), SITE(74670), t113336, uint32_t(2)); }); });
(void)({ const Value t113338 = P15_56608; ({ const Value t113339[] = {({ const Value t113340[] = {Value((-125.0)), Value(110.0), Value(125.0), Value(114.0)}; call(G.bx3_445, undefined, t113340, uint32_t(4)); }), TX(165), Value(0.8)}; invoke(t113338, NM(116), SITE(74671), t113339, uint32_t(3)); }); });
return undefined;
}
// back 13275
Value w8231(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56636 = c[0]; 
(void)({ const Value t113563[] = {P15_56636, TX(7062)}; call(G.line_468, undefined, t113563, uint32_t(2)); });
(void)({ const Value t113564[] = {P15_56636, listed({listed({Value(60.0), Value(64.0)}), listed({Value(73.0), Value(64.0)}), listed({Value(72.4), Value(96.0)}), listed({Value(61.0), Value(96.0)})}), TX(6947), Value(true), Value(2.4)}; call(G.lam_7253, undefined, t113564, uint32_t(5)); });
(void)({ const Value t113565 = P15_56636; ({ const Value t113566[] = {({ const Value t113567[] = {Value(66.0), Value(20.0), Value(88.0), Value(21.0), Value(3.0)}; call(G.pan_447, undefined, t113567, uint32_t(5)); }), TX(281), Value(0.6)}; invoke(t113565, NM(116), SITE(74735), t113566, uint32_t(3)); }); });
(void)({ const Value t113568[] = {P15_56636, Value(77.0)}; call(G.keip_516, undefined, t113568, uint32_t(2)); });
(void)({ const Value t113569 = P15_56636; ({ const Value t113570[] = {({ const Value t113571[] = {Value((-10.0)), Value(90.0), Value(10.0), Value(92.0), Value(0.8)}; call(G.bx3_445, undefined, t113571, uint32_t(5)); }), TX(119)}; invoke(t113569, NM(116), SITE(74736), t113570, uint32_t(2)); }); });
(void)({ const Value t113572 = P15_56636; ({ const Value t113573[] = {TX(287), ({ const Value t113574[] = {Value((-8.0)), Value(165.0), Value(8.0), Value(167.0), Value(0.8)}; call(G.bx3_445, undefined, t113574, uint32_t(5)); })}; invoke(t113572, NM(133), SITE(74737), t113573, uint32_t(2)); }); });
(void)({ const Value t113575 = P15_56636; ({ const Value t113576[] = {({ const Value t113577[] = {Value(50.0), Value(34.0), Value(62.0), Value(36.6), Value(1.0)}; call(G.bx3_445, undefined, t113577, uint32_t(5)); }), TX(6946)}; invoke(t113575, NM(129), SITE(74738), t113576, uint32_t(2)); }); });
return undefined;
}
// nose 14121
Value w8289(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56777 = c[0]; 
(void)({ const Value t114289 = P15_56777; ({ const Value t114290[] = {({ const Value t114291[] = {Value((-100.0)), Value(72.0), Value(100.0), Value(232.0)}; call(G.bx3_445, undefined, t114291, uint32_t(4)); }), TX(70), Value(0.3)}; invoke(t114289, NM(116), SITE(74948), t114290, uint32_t(3)); }); });
(void)f130(P15_56777, made(SHAPE(1430), {Value(90.0), Value(38.0), Value(230.0), TX(9), listed({Value(136.0), Value(80.0), Value(208.0), Value(74.0), Value(9.0), Value((-1.4)), Value(1.4)}), listed({Value(92.0), Value(104.0), Value(40.0), Value(44.0), Value(2.0)}), listed({Value(38.0), Value(66.0), TX(129)}), Value(function(w8290, "lamps", 1, {}, 0)), Value(0.0)}));
(void)({ const Value t114292[] = {P15_56777, Value(53.0), TX(126), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate_7257, undefined, t114292, uint32_t(5)); });
(void)({ const Value t114293[] = {P15_56777, Value(86.0), Value(278.0), TX(149)}; call(G.tops_524, undefined, t114293, uint32_t(4)); });
return undefined;
}
// lid 14155
Value w8292(const Call& c) { (void)c;     Value P15_56781 = c[0]; 
for (Walk t114309(listed({listed({Value(128.0), Value(196.0)}), listed({Value(188.0), Value(252.0)}), listed({Value(240.0), Value(296.0)})})); t114309.next();) { const Value t114310 = listOf(t114309.now()); Value a2_56782 = element(t114310, 0.0); Value b_56783 = element(t114310, 1.0);
{
(void)({ const Value t114311 = P15_56781; ({ const Value t114312[] = {glue({TX(7109), add(a2_56782, Value(9.0)), TX(7110), Value((num(a2_56782) - 6.0)), TX(7111), add(a2_56782, Value(20.0)), TX(7112), add(b_56783, Value(3.0))}), Value(6.0), TX(165), Value(0.85)}; invoke(t114311, NM(117), SITE(74953), t114312, uint32_t(4)); }); });
(void)({ const Value t114313 = P15_56781; ({ const Value t114314[] = {glue({TX(7109), add(a2_56782, Value(6.0)), TX(7110), Value((num(a2_56782) - 9.0)), TX(7111), add(a2_56782, Value(17.0)), TX(7112), b_56783}), Value(1.0), TX(70), Value(0.3)}; invoke(t114313, NM(117), SITE(74954), t114314, uint32_t(4)); }); });
}
}
return undefined;
}
// back 14440
Value w8314(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56844 = c[0]; 
(void)({ const Value t114594[] = {P15_56844, ({ const Value t114595[] = {Value(222.0), Value(68.0), Value(266.0), Value(62.0), Value(6.0)}; call(G.pan_447, undefined, t114595, uint32_t(5)); }), Value(222.0), Value(266.0), Value(2.4)}; call(G.one_488, undefined, t114594, uint32_t(5)); });
(void)({ const Value t114596 = P15_56844; ({ const Value t114597[] = {({ const Value t114598[] = {Value((-96.0)), Value(124.0), Value(96.0), Value(296.0), Value(8.0)}; call(G.bx3_445, undefined, t114598, uint32_t(5)); }), Value(0.7), TX(123), Value(0.5)}; invoke(t114596, NM(117), SITE(75047), t114597, uint32_t(4)); }); });
(void)({ const Value t114599[] = {P15_56844}; call(G.bare_537, undefined, t114599, uint32_t(1)); });
return undefined;
}
// nose 16150
Value w8448(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57191 = c[0]; 
(void)({ const Value t116638[] = {P15_57191, Value((-138.0)), Value(92.0), Value(138.0), Value(136.0)}; call(G.dust_569, undefined, t116638, uint32_t(5)); });
(void)({ const Value t116639[] = {P15_57191, Value(142.0), listed({Value(190.0), Value(118.0), Value(304.0), Value(102.0), Value(20.0), Value((-3.0)), Value(2.0)}), Value(126.0), Value(92.0)}; call(G.moonface_566, undefined, t116639, uint32_t(5)); });
(void)({ const Value t116640[] = {P15_57191, ({ const Value t116641[] = {Value((-130.0)), Value(96.0), Value(130.0), Value(114.0)}; call(G.bx3_445, undefined, t116641, uint32_t(4)); }), Value(function(w8449, "", 0, {P15_57191}, 2))}; call(G.inside3_452, undefined, t116640, uint32_t(3)); });
for (Walk t116642(listed({Value(40.0), Value(84.0)})); t116642.next();) { Value x_57192 = t116642.now();
{
(void)({ const Value t116643 = P15_57191; ({ const Value t116644[] = {({ const Value t116645[] = {Value((num(x_57192) - 9.0)), Value(312.0), add(x_57192, Value(9.0)), Value(323.0), Value(2.0)}; call(G.bx3_445, undefined, t116645, uint32_t(5)); }), TX(70)}; invoke(t116643, NM(129), SITE(75750), t116644, uint32_t(2)); }); });
(void)({ const Value t116646 = P15_57191; ({ const Value t116647[] = {({ const Value t116648[] = {Value((num(x_57192) - 7.0)), Value(313.4), add(x_57192, Value(7.0)), Value(321.6), Value(2.0)}; call(G.bx3_445, undefined, t116648, uint32_t(5)); }), TX(118)}; invoke(t116646, NM(129), SITE(75751), t116647, uint32_t(2)); }); });
}
}
return undefined;
}
// g 19745
Value f8574(double i_57905, Value S44_57900, Value n3_57903) { 
return element(S44_57900, Jmax(0.0, Jmin((num(n3_57903) - 1.0), i_57905)));
}
// function 19839
Value w8588(const Call& c) { (void)c;   const double n3_57942 = num(c.fn->held_()[0]);  Value q2_57944 = c[0]; 
return ({ Value t121482 = ({ const Value t121480 = get(q2_57944, NM(268), SITE(77539)); ({ const Value t121481[] = {Value(function(w8589, "", 1, {Value(n3_57942)}, 2))}; invoke(t121480, NM(16), SITE(77540), t121481, uint32_t(1)); }); }); Value t121483 = get(q2_57944, NM(269), SITE(77541)); f191(t121482, 1.0, 0.0, 0.0, t121483, get(q2_57944, NM(302), SITE(77542))); });
}
// fromEnd 20038
Value w8619(const Call& c) { Globals& G = *now_; (void)c;     Value key7_58014 = c[0]; Value S44_58015 = c[1]; Value at19_58016 = c[2]; Value front7_58017 = c[3]; Value t121603 = c[4]; if (t121603.undef()) t121603 = ({ const Value t121604 = G.BARE_651; ({ const Value t121605[] = {key7_58014}; invoke(t121604, NM(84), SITE(77592), t121605, uint32_t(1)); }); }); Value bare6_58018 = t121603; 
return ({ const Value t121606[] = {({ Value t121607 = add((truthy(front7_58017) ? TX(250) : TX(246)), key7_58014); add(t121607, (less(at19_58016, Value(0.0), 0) ? TX(114) : TX(2))); }), Value(function(w8620, "", 0, {S44_58015, bare6_58018, at19_58016, front7_58017}, 2)), element(get(({ const Value t121608[] = {S44_58015}; call(G.sitting_656, undefined, t121608, uint32_t(1)); }), NM(255), SITE(77593)), 1.0)}; call(G.shape3_664, undefined, t121606, uint32_t(3)); });
}
// front 26798
Value w8775(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58595 = c[0]; 
(void)({ const Value t125081 = P15_58595; ({ const Value t125082[] = {({ const Value t125083[] = {Value((-54.0)), Value(20.0), Value(108.0), Value(14.0)}; call(G.box4_742, undefined, t125083, uint32_t(4)); }), TX(70)}; invoke(t125081, NM(116), SITE(78844), t125082, uint32_t(2)); }); });
(void)({ const Value t125084 = P15_58595; ({ const Value t125085[] = {Value(60.4), Value(28.5), Value(14.4)}; invoke(t125084, NM(150), SITE(78845), t125085, uint32_t(3)); }); });
Value b_58596 = ({ const Value t125086[] = {TX(8738)}; call(G.half_737, undefined, t125086, uint32_t(1)); });
(void)({ const Value t125087[] = {P15_58595, b_58596, Value(146.0), Value(20.0), Value(143.0), Value(91.0)}; call(G.paint_744, undefined, t125087, uint32_t(6)); });
(void)({ const Value t125088 = P15_58595; ({ const Value t125089[] = {({ const Value t125090[] = {TX(8739)}; call(G.half_737, undefined, t125090, uint32_t(1)); }), Value(128.0), Value(143.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.25), TX(113), Value(0.08)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t125088, NM(127), SITE(78846), t125089, uint32_t(4)); }); });
(void)({ const Value t125091 = P15_58595; ({ const Value t125092[] = {({ const Value t125093[] = {TX(8740)}; call(G.arch_738, undefined, t125093, uint32_t(1)); }), Value(0.7), TX(116), Value(0.55)}; invoke(t125091, NM(117), SITE(78847), t125092, uint32_t(4)); }); });
(void)({ const Value t125094[] = {P15_58595, ({ const Value t125095[] = {TX(8741)}; call(G.half_737, undefined, t125095, uint32_t(1)); }), ({ const Value t125096[] = {TX(8742)}; call(G.half_737, undefined, t125096, uint32_t(1)); }), Value(99.0), Value(129.0)}; call(G.pane2_746, undefined, t125094, uint32_t(5)); });
(void)({ const Value t125097 = P15_58595; ({ const Value t125098[] = {({ const Value t125099[] = {TX(8743)}; call(G.run2_740, undefined, t125099, uint32_t(1)); }), Value(0.9), TX(70), Value(0.9)}; invoke(t125097, NM(117), SITE(78848), t125098, uint32_t(4)); }); });
(void)({ const Value t125100 = P15_58595; ({ const Value t125101[] = {({ const Value t125102[] = {TX(8744)}; call(G.run2_740, undefined, t125102, uint32_t(1)); }), Value(0.9), TX(70), Value(0.9)}; invoke(t125100, NM(117), SITE(78849), t125101, uint32_t(4)); }); });
(void)({ const Value t125103 = P15_58595; ({ const Value t125104[] = {({ const Value t125105[] = {TX(8745)}; call(G.half_737, undefined, t125105, uint32_t(1)); }), Value(70.0), Value(99.0), listed({listed({Value(0.0), TX(113), Value(0.12)}), listed({Value(0.5), TX(113), Value(0.16)}), listed({Value(1.0), TX(113), Value(0.46)})})}; invoke(t125103, NM(127), SITE(78850), t125104, uint32_t(4)); }); });
(void)({ const Value t125106 = P15_58595; ({ const Value t125107[] = {({ const Value t125108[] = {TX(8746)}; call(G.arch_738, undefined, t125108, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t125106, NM(117), SITE(78851), t125107, uint32_t(4)); }); });
(void)({ const Value t125109 = P15_58595; ({ const Value t125110[] = {({ const Value t125111[] = {TX(8747)}; call(G.run2_740, undefined, t125111, uint32_t(1)); }), Value(0.45), TX(123), Value(0.6)}; invoke(t125109, NM(128), SITE(78852), t125110, uint32_t(4)); }); });
(void)({ const Value t125112 = P15_58595; ({ const Value t125113[] = {({ const Value t125114[] = {TX(8748)}; call(G.arch_738, undefined, t125114, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t125112, NM(117), SITE(78853), t125113, uint32_t(4)); }); });
(void)({ const Value t125115 = P15_58595; ({ const Value t125116[] = {({ const Value t125117[] = {TX(8749)}; call(G.shut_739, undefined, t125117, uint32_t(1)); }), Value(80.0), Value(89.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t125115, NM(135), SITE(78854), t125116, uint32_t(4)); }); });
(void)({ const Value t125118 = P15_58595; ({ const Value t125119[] = {({ const Value t125120[] = {TX(8750)}; call(G.half_737, undefined, t125120, uint32_t(1)); }), Value(44.0), Value(69.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.06)})})}; invoke(t125118, NM(127), SITE(78855), t125119, uint32_t(4)); }); });
(void)({ const Value t125121 = P15_58595; ({ const Value t125122[] = {({ const Value t125123[] = {TX(8750)}; call(G.half_737, undefined, t125123, uint32_t(1)); }), Value(0.35), TX(123), Value(0.45)}; invoke(t125121, NM(117), SITE(78856), t125122, uint32_t(4)); }); });
(void)({ const Value t125124 = P15_58595; ({ const Value t125125[] = {({ const Value t125126[] = {TX(8751)}; call(G.half_737, undefined, t125126, uint32_t(1)); }), Value(47.0), Value(66.0), listed({listed({Value(0.0), listed({Value(122.0), Value(128.0), Value(132.0)})}), listed({Value(1.0), listed({Value(190.0), Value(196.0), Value(200.0)})})})}; invoke(t125124, NM(127), SITE(78857), t125125, uint32_t(4)); }); });
(void)({ const Value t125127 = P15_58595; ({ const Value t125128[] = {({ const Value t125129[] = {TX(8752)}; call(G.half_737, undefined, t125129, uint32_t(1)); }), TX(70)}; invoke(t125127, NM(116), SITE(78858), t125128, uint32_t(2)); }); });
{ double y_58598 = 50.6;
for (; (y_58598 < 64.0); (void)(y_58598 = (y_58598 + 2.3))) {
(void)({ const Value t125131 = P15_58595; ({ const Value t125132[] = {glue({TX(89), ({ const Value t125133[] = {Value(((-45.6) + ((y_58598 - 50.0) * 0.2)))}; call(G.R_733, undefined, t125133, uint32_t(1)); }), TX(1), ({ const Value t125134[] = {Value(y_58598)}; call(G.R_733, undefined, t125134, uint32_t(1)); }), TX(7340), ({ const Value t125135[] = {Value((45.6 - ((y_58598 - 50.0) * 0.2)))}; call(G.R_733, undefined, t125135, uint32_t(1)); })}), Value(0.8), listed({Value(158.0), Value(164.0), Value(168.0)}), Value(0.8)}; invoke(t125131, NM(117), SITE(78859), t125132, uint32_t(4)); }); });
} }
{ double x_58599 = 5.6;
for (; (x_58599 < 44.0); (void)(x_58599 = (x_58599 + 5.6))) {
(void)({ const Value t125137 = P15_58595; ({ const Value t125138[] = {glue({TX(89), ({ const Value t125139[] = {Value(x_58599)}; call(G.R_733, undefined, t125139, uint32_t(1)); }), TX(8753), ({ const Value t125140[] = {Value((x_58599 * 0.97))}; call(G.R_733, undefined, t125140, uint32_t(1)); }), TX(8754)}), Value(0.5), listed({Value(158.0), Value(164.0), Value(168.0)}), Value(0.7)}; invoke(t125137, NM(128), SITE(78860), t125138, uint32_t(4)); }); });
} }
(void)({ const Value t125141 = P15_58595; ({ const Value t125142[] = {({ const Value t125143[] = {Value(60.0), Value(71.4), Value(11.6)}; call(G.ov4_741, undefined, t125143, uint32_t(3)); }), TX(113), Value(0.3)}; invoke(t125141, NM(129), SITE(78861), t125142, uint32_t(3)); }); });
(void)({ const Value t125144 = P15_58595; ({ const Value t125145[] = {({ const Value t125146[] = {Value(60.0), Value(71.4), Value(11.5)}; call(G.ov4_741, undefined, t125146, uint32_t(3)); }), Value(0.4), TX(123), Value(0.55)}; invoke(t125144, NM(128), SITE(78862), t125145, uint32_t(4)); }); });
(void)({ const Value t125147 = P15_58595; ({ const Value t125148[] = {({ const Value t125149[] = {Value(60.0), Value(71.4), Value(10.2)}; call(G.ov4_741, undefined, t125149, uint32_t(3)); }), Value(61.0), Value(82.0), listed({listed({Value(0.0), listed({Value(120.0), Value(126.0), Value(130.0)})}), listed({Value(1.0), TX(116)})})}; invoke(t125147, NM(135), SITE(78863), t125148, uint32_t(4)); }); });
(void)({ const Value t125150 = P15_58595; ({ const Value t125151[] = {({ const Value t125152[] = {Value(60.0), Value(71.4), Value(10.2)}; call(G.ov4_741, undefined, t125152, uint32_t(3)); }), Value(0.35), TX(70), Value(0.5)}; invoke(t125150, NM(128), SITE(78864), t125151, uint32_t(4)); }); });
(void)({ const Value t125153 = P15_58595; ({ const Value t125154[] = {TX(117), ({ const Value t125155[] = {Value(60.0), Value(71.4), Value(8.9)}; call(G.ov4_741, undefined, t125155, uint32_t(3)); }), listed({Value(142.0), Value(150.0), Value(154.0)})}; invoke(t125153, NM(133), SITE(78865), t125154, uint32_t(3)); }); });
(void)({ const Value t125156 = P15_58595; ({ const Value t125157[] = {({ const Value t125158[] = {Value(60.0), Value(71.4), Value(8.9)}; call(G.ov4_741, undefined, t125158, uint32_t(3)); }), Value(62.0), Value(80.0), listed({listed({Value(0.0), TX(70), Value(0.26)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t125156, NM(135), SITE(78866), t125157, uint32_t(4)); }); });
for (Walk t125159(listed({Value(54.0), Value(57.0), Value(60.0), Value(63.0), Value(66.0)})); t125159.next();) { Value x_58600 = t125159.now();
(void)({ const Value t125160 = P15_58595; ({ const Value t125161[] = {glue({TX(89), x_58600, TX(1), ({ const Value t125162[] = {Value((71.4 - std::sqrt((75.0 - Jpow((num(x_58600) - 60.0), 2.0)))))}; call(G.R_733, undefined, t125162, uint32_t(1)); }), TX(7683), ({ const Value t125163[] = {Value((71.4 + std::sqrt((75.0 - Jpow((num(x_58600) - 60.0), 2.0)))))}; call(G.R_733, undefined, t125163, uint32_t(1)); })}), Value(0.22), TX(119), Value(0.4)}; invoke(t125160, NM(128), SITE(78867), t125161, uint32_t(4)); }); });
}
(void)({ const Value t125164 = P15_58595; ({ const Value t125165[] = {({ const Value t125166[] = {Value(54.0), Value(48.0), Value(11.6), Value(7.2), Value(0.9)}; call(G.box4_742, undefined, t125166, uint32_t(5)); }), TX(70), Value(0.85)}; invoke(t125164, NM(129), SITE(78868), t125165, uint32_t(3)); }); });
(void)({ const Value t125167 = P15_58595; ({ const Value t125168[] = {TX(143), ({ const Value t125169[] = {Value(55.0), Value(49.0), Value(9.6), Value(5.2), Value(0.5)}; call(G.box4_742, undefined, t125169, uint32_t(5)); }), listed({Value(204.0), Value(116.0), Value(40.0)})}; invoke(t125167, NM(133), SITE(78869), t125168, uint32_t(3)); }); });
Value u_58597 = ({ const Value t125170[] = {TX(8735)}; call(G.half_737, undefined, t125170, uint32_t(1)); });
(void)({ const Value t125171 = P15_58595; ({ const Value t125172[] = {u_58597, Value(30.0), Value(43.0), listed({listed({Value(0.0), TX(70)}), listed({Value(0.55), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(0.85), listed({Value(82.0), Value(87.0), Value(90.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t125171, NM(127), SITE(78870), t125172, uint32_t(4)); }); });
(void)({ const Value t125173 = P15_58595; ({ const Value t125174[] = {u_58597, Value(0.4), TX(70), Value(0.7)}; invoke(t125173, NM(117), SITE(78871), t125174, uint32_t(4)); }); });
(void)({ const Value t125175 = P15_58595; ({ const Value t125176[] = {({ const Value t125177[] = {TX(8736)}; call(G.arch_738, undefined, t125177, uint32_t(1)); }), Value(0.4), TX(70), Value(0.6)}; invoke(t125175, NM(117), SITE(78872), t125176, uint32_t(4)); }); });
(void)({ const Value t125178 = P15_58595; ({ const Value t125179[] = {Value(0.0), Value(32.6), Value(52.0), Value(11.0)}; invoke(t125178, NM(136), SITE(78873), t125179, uint32_t(4)); }); });
(void)({ const Value t125180 = P15_58595; ({ const Value t125181[] = {({ const Value t125182[] = {TX(8755)}; call(G.run2_740, undefined, t125182, uint32_t(1)); }), Value(0.55), TX(123), Value(0.65)}; invoke(t125180, NM(128), SITE(78874), t125181, uint32_t(4)); }); });
return undefined;
}
// draw 28192
Value w8847(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58890 = c[0]; 
(void)({ const Value t126812[] = {P15_58890, ({ const Value t126813[] = {TX(8980)}; call(G.run2_740, undefined, t126813, uint32_t(1)); }), Value(1.2), listed({Value(196.0), Value(202.0), Value(205.0)}), Value(0.5)}; call(G.tube4_756, undefined, t126812, uint32_t(5)); });
(void)({ const Value t126814 = P15_58890; ({ const Value t126815[] = {({ const Value t126816[] = {Value(46.4), Value((-6.8)), Value(1.4)}; call(G.ov4_741, undefined, t126816, uint32_t(3)); }), listed({Value(204.0), Value(209.0), Value(211.0)})}; invoke(t126814, NM(129), SITE(79467), t126815, uint32_t(2)); }); });
(void)({ const Value t126817[] = {P15_58890, TX(8981), Value(2.6), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.2)}; call(G.tube4_756, undefined, t126817, uint32_t(5)); });
(void)({ const Value t126818 = P15_58890; ({ const Value t126819[] = {({ const Value t126820[] = {Value(20.4), Value((-6.6)), Value(4.4), Value(8.0), Value(1.2)}; call(G.box4_742, undefined, t126820, uint32_t(5)); }), listed({Value(150.0), Value(155.0), Value(158.0)})}; invoke(t126818, NM(129), SITE(79468), t126819, uint32_t(2)); }); });
(void)({ const Value t126821 = P15_58890; ({ const Value t126822[] = {({ const Value t126823[] = {Value(20.4), Value((-6.6)), Value(4.4), Value(8.0), Value(1.2)}; call(G.box4_742, undefined, t126823, uint32_t(5)); }), Value(0.35), TX(70), Value(0.7)}; invoke(t126821, NM(128), SITE(79469), t126822, uint32_t(4)); }); });
(void)({ const Value t126824[] = {P15_58890, TX(8982), Value(4.5), TX(70), Value(0.14)}; call(G.tube4_756, undefined, t126824, uint32_t(5)); });
{ double i_58891 = 0.0;
for (; (i_58891 < 8.0); (i_58891 = (i_58891 + 1.0))) {
(void)({ const Value t126826 = P15_58890; ({ const Value t126827[] = {glue({TX(89), Value((28.0 + (i_58891 * 1.9))), TX(1), ({ const Value t126828[] = {Value(((-2.9) - (i_58891 * 0.61)))}; call(G.R2_778, undefined, t126828, uint32_t(1)); }), TX(69), Value((27.0 + (i_58891 * 1.9))), TX(1), ({ const Value t126829[] = {Value(((-6.4) - (i_58891 * 0.61)))}; call(G.R2_778, undefined, t126829, uint32_t(1)); })}), Value(0.25), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.8)}; invoke(t126826, NM(128), SITE(79470), t126827, uint32_t(4)); }); });
} }
return undefined;
}
// front 29162
Value w8894(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59146 = c[0]; 
Value D11_59147 = ({ const Value t128355[] = {G.F35_824}; call(G.sym_803, undefined, t128355, uint32_t(1)); });
(void)({ const Value t128356 = P15_59146; ({ const Value t128357[] = {Value(74.6), Value(29.2), Value(18.5)}; invoke(t128356, NM(150), SITE(80083), t128357, uint32_t(3)); }); });
(void)({ const Value t128358 = P15_59146; ({ const Value t128359[] = {D11_59147}; invoke(t128358, NM(116), SITE(80084), t128359, uint32_t(1)); }); });
(void)({ const Value t128360[] = {P15_59146, D11_59147, Value(84.7), Value(19.0), Value(137.5)}; call(G.round6_807, undefined, t128360, uint32_t(5)); });
(void)({ const Value t128361[] = {P15_59146, D11_59147, Value(21.0), Value(25.0), Value(30.0), TX(113), Value(0.2)}; call(G.band3_808, undefined, t128361, uint32_t(7)); });
Value W9_59148 = TX(9313);
(void)({ const Value t128362[] = {P15_59146, W9_59148, TX(9314), Value(92.0), Value(129.0)}; call(G.pane3_810, undefined, t128362, uint32_t(5)); });
(void)({ const Value t128363 = P15_59146; ({ const Value t128364[] = {TX(9315), Value(0.9), TX(70), Value(1.0)}; invoke(t128363, NM(117), SITE(80085), t128364, uint32_t(4)); }); });
(void)({ const Value t128365 = P15_59146; ({ const Value t128366[] = {TX(9316), Value(0.9), TX(70), Value(1.0)}; invoke(t128365, NM(117), SITE(80086), t128366, uint32_t(4)); }); });
Value N8_59149 = TX(9317);
(void)({ const Value t128367 = P15_59146; ({ const Value t128368[] = {N8_59149, Value(68.0), Value(94.0), listed({listed({Value(0.0), TX(113), Value(0.65)}), listed({Value(0.45), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.18)})})}; invoke(t128367, NM(127), SITE(80087), t128368, uint32_t(4)); }); });
(void)({ const Value t128369 = P15_59146; ({ const Value t128370[] = {TX(9318), Value(0.5), TX(123), Value(0.8)}; invoke(t128369, NM(128), SITE(80088), t128370, uint32_t(4)); }); });
(void)({ const Value t128371 = P15_59146; ({ const Value t128372[] = {TX(9319), Value(1.5), TX(281), Value(0.28)}; invoke(t128371, NM(128), SITE(80089), t128372, uint32_t(4)); }); });
(void)({ const Value t128373 = P15_59146; ({ const Value t128374[] = {({ const Value t128375[] = {Value(22.0), Value(87.0), Value(1.0), Value(0.6)}; call(G.ell_805, undefined, t128375, uint32_t(4)); }), TX(70), Value(0.8)}; invoke(t128373, NM(129), SITE(80090), t128374, uint32_t(3)); }); });
Value G23_59150 = TX(9320);
(void)({ const Value t128376 = P15_59146; ({ const Value t128377[] = {G23_59150, TX(152)}; invoke(t128376, NM(116), SITE(80091), t128377, uint32_t(2)); }); });
(void)({ const Value t128378 = P15_59146; ({ const Value t128379[] = {G23_59150, Value(0.4), TX(123), Value(0.8)}; invoke(t128378, NM(117), SITE(80092), t128379, uint32_t(4)); }); });
(void)({ const Value t128380 = P15_59146; ({ const Value t128381[] = {TX(9321), TX(70)}; invoke(t128380, NM(116), SITE(80093), t128381, uint32_t(2)); }); });
for (Walk t128382(listed({Value(67.2), Value(70.8)})); t128382.next();) { Value y_59154 = t128382.now();
(void)({ const Value t128383 = P15_59146; ({ const Value t128384[] = {glue({TX(9322), y_59154, TX(9323), add(y_59154, Value(0.5)), TX(9324), add(y_59154, Value(0.5)), TX(9325), y_59154}), Value(1.1), TX(129), Value(0.8)}; invoke(t128383, NM(117), SITE(80094), t128384, uint32_t(4)); }); });
}
Value L5_59151 = TX(9326);
(void)({ const Value t128385 = P15_59146; ({ const Value t128386[] = {L5_59151, TX(70)}; invoke(t128385, NM(129), SITE(80095), t128386, uint32_t(2)); }); });
(void)({ const Value t128387 = P15_59146; ({ const Value t128388[] = {TX(9327), listed({Value(166.0), Value(176.0), Value(181.0)})}; invoke(t128387, NM(129), SITE(80096), t128388, uint32_t(2)); }); });
(void)({ const Value t128389 = P15_59146; ({ const Value t128390[] = {({ const Value t128391[] = {Value(54.4), Value(66.2), Value(5.8), Value(5.6)}; call(G.ell_805, undefined, t128391, uint32_t(4)); }), listed({Value(104.0), Value(114.0), Value(120.0)})}; invoke(t128389, NM(129), SITE(80097), t128390, uint32_t(2)); }); });
(void)({ const Value t128392 = P15_59146; ({ const Value t128393[] = {TX(117), ({ const Value t128394[] = {Value(54.4), Value(66.2), Value(4.9), Value(4.8)}; call(G.ell_805, undefined, t128394, uint32_t(4)); }), listed({Value(204.0), Value(212.0), Value(215.0)})}; invoke(t128392, NM(133), SITE(80098), t128393, uint32_t(3)); }); });
(void)({ const Value t128395 = P15_59146; ({ const Value t128396[] = {TX(9328), Value(0.35), TX(129), Value(0.7)}; invoke(t128395, NM(128), SITE(80099), t128396, uint32_t(4)); }); });
(void)({ const Value t128397 = P15_59146; ({ const Value t128398[] = {TX(143), TX(9329), listed({Value(188.0), Value(194.0), Value(194.0)})}; invoke(t128397, NM(133), SITE(80100), t128398, uint32_t(3)); }); });
{ double x_59155 = 66.0;
for (; (x_59155 < 79.0); (void)(x_59155 = (x_59155 + 1.7))) {
(void)({ const Value t128400 = P15_59146; ({ const Value t128401[] = {glue({TX(89), Value(x_59155), TX(9330), Value(x_59155), TX(1), Value((72.6 - (Jpow(Jmax(0.0, (x_59155 - 71.0)), 2.0) * 0.14)))}), Value(0.3), TX(129), Value(0.55)}; invoke(t128400, NM(128), SITE(80101), t128401, uint32_t(4)); }); });
} }
(void)({ const Value t128402 = P15_59146; ({ const Value t128403[] = {L5_59151, Value(0.45), TX(123), Value(0.8)}; invoke(t128402, NM(128), SITE(80102), t128403, uint32_t(4)); }); });
(void)({ const Value t128404 = P15_59146; ({ const Value t128405[] = {TX(9331), Value(0.4), TX(123), Value(0.6)}; invoke(t128404, NM(128), SITE(80103), t128405, uint32_t(4)); }); });
(void)({ const Value t128406 = P15_59146; ({ const Value t128407[] = {TX(9332), Value(54.6), Value(60.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t128406, NM(127), SITE(80104), t128407, uint32_t(4)); }); });
Value K2_59152 = TX(9333);
(void)({ const Value t128408 = P15_59146; ({ const Value t128409[] = {K2_59152, TX(119)}; invoke(t128408, NM(129), SITE(80105), t128409, uint32_t(2)); }); });
(void)({ const Value t128410 = P15_59146; ({ const Value t128411[] = {K2_59152, Value(47.0), Value(53.6), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.8)})})}; invoke(t128410, NM(135), SITE(80106), t128411, uint32_t(4)); }); });
(void)({ const Value t128412 = P15_59146; ({ const Value t128413[] = {K2_59152, Value(0.4), TX(123), Value(0.7)}; invoke(t128412, NM(128), SITE(80107), t128413, uint32_t(4)); }); });
Value M7_59153 = TX(9334);
(void)({ const Value t128414 = P15_59146; ({ const Value t128415[] = {M7_59153, TX(70)}; invoke(t128414, NM(116), SITE(80108), t128415, uint32_t(2)); }); });
for (Walk t128416(listed({Value(31.6), Value(35.0)})); t128416.next();) { Value y_59156 = t128416.now();
(void)({ const Value t128417 = P15_59146; ({ const Value t128418[] = {glue({TX(9335), y_59156, TX(9336), y_59156}), Value(0.7), TX(129), Value(0.5)}; invoke(t128417, NM(117), SITE(80109), t128418, uint32_t(4)); }); });
}
(void)({ const Value t128419 = P15_59146; ({ const Value t128420[] = {M7_59153, Value(0.45), TX(123), Value(0.7)}; invoke(t128419, NM(117), SITE(80110), t128420, uint32_t(4)); }); });
(void)({ const Value t128421 = P15_59146; ({ const Value t128422[] = {({ const Value t128423[] = {Value(0.0), Value(44.6), Value(53.4), Value(12.4), Value(0.6)}; call(G.box5_806, undefined, t128423, uint32_t(5)); }), TX(70)}; invoke(t128421, NM(116), SITE(80111), t128422, uint32_t(2)); }); });
(void)({ const Value t128424 = P15_59146; ({ const Value t128425[] = {Value(0.0), Value(44.6), Value(52.0), Value(11.0)}; invoke(t128424, NM(136), SITE(80112), t128425, uint32_t(4)); }); });
return undefined;
}
// rear 29409
Value w8903(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59196 = c[0]; 
Value D11_59197 = ({ const Value t128765[] = {G.B11_827}; call(G.sym_803, undefined, t128765, uint32_t(1)); });
(void)({ const Value t128766 = P15_59196; ({ const Value t128767[] = {Value(71.6), Value(31.6), Value(20.5)}; invoke(t128766, NM(150), SITE(80243), t128767, uint32_t(3)); }); });
(void)({ const Value t128768[] = {P15_59196, Value(124.0), Value(13.0), Value(34.0)}; call(G.under2_809, undefined, t128768, uint32_t(4)); });
(void)({ const Value t128769 = P15_59196; ({ const Value t128770[] = {Value(53.4), Value(30.6), Value(5.0)}; invoke(t128769, NM(153), SITE(80244), t128770, uint32_t(3)); }); });
(void)({ const Value t128771 = P15_59196; ({ const Value t128772[] = {D11_59197}; invoke(t128771, NM(116), SITE(80245), t128772, uint32_t(1)); }); });
(void)({ const Value t128773[] = {P15_59196, D11_59197, Value(84.5), Value(26.0), Value(126.8)}; call(G.round6_807, undefined, t128773, uint32_t(5)); });
(void)({ const Value t128774[] = {P15_59196, D11_59197, Value(52.0), Value(57.0), Value(60.0), TX(113), Value(0.5)}; call(G.band3_808, undefined, t128774, uint32_t(7)); });
(void)({ const Value t128775[] = {P15_59196, D11_59197, Value(30.0), Value(38.0), Value(46.0), TX(281), Value(0.3)}; call(G.band3_808, undefined, t128775, uint32_t(7)); });
Value W9_59198 = TX(9407);
(void)({ const Value t128776[] = {P15_59196, W9_59198, TX(9408), Value(96.0), Value(120.0), listed({listed({Value(30.0), Value(104.6), Value(20.0), Value(13.0)})})}; call(G.pane3_810, undefined, t128776, uint32_t(6)); });
(void)({ const Value t128777 = P15_59196; ({ const Value t128778[] = {W9_59198, Value(0.5), TX(123), Value(0.7)}; invoke(t128777, NM(117), SITE(80246), t128778, uint32_t(4)); }); });
(void)({ const Value t128779 = P15_59196; ({ const Value t128780[] = {({ const Value t128781[] = {Value((-22.0)), Value(96.0), Value(2.2), Value(1.6)}; call(G.ell_805, undefined, t128781, uint32_t(4)); }), TX(70)}; invoke(t128779, NM(116), SITE(80247), t128780, uint32_t(2)); }); });
(void)({ const Value t128782 = P15_59196; ({ const Value t128783[] = {TX(9409), Value(1.2), TX(70), Value(1.0)}; invoke(t128782, NM(117), SITE(80248), t128783, uint32_t(4)); }); });
(void)({ const Value t128784 = P15_59196; ({ const Value t128785[] = {TX(9410), Value(0.8), TX(70), Value(1.0)}; invoke(t128784, NM(117), SITE(80249), t128785, uint32_t(4)); }); });
(void)({ const Value t128786 = P15_59196; ({ const Value t128787[] = {TX(9411), Value(0.5), TX(281), Value(0.5)}; invoke(t128786, NM(128), SITE(80250), t128787, uint32_t(4)); }); });
(void)({ const Value t128788 = P15_59196; ({ const Value t128789[] = {TX(9412), Value(0.5), TX(123), Value(0.8)}; invoke(t128788, NM(128), SITE(80251), t128789, uint32_t(4)); }); });
(void)({ const Value t128790 = P15_59196; ({ const Value t128791[] = {TX(9413), Value(80.6), Value(92.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.6), TX(281), Value(0.0)}), listed({Value(0.8), TX(113), Value(0.15)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t128790, NM(135), SITE(80252), t128791, uint32_t(4)); }); });
(void)({ const Value t128792 = P15_59196; ({ const Value t128793[] = {({ const Value t128794[] = {Value(0.0), Value(86.8), Value(18.0), Value(5.0), Value(1.2)}; call(G.box5_806, undefined, t128794, uint32_t(5)); }), TX(70)}; invoke(t128792, NM(116), SITE(80253), t128793, uint32_t(2)); }); });
(void)({ const Value t128795 = P15_59196; ({ const Value t128796[] = {TX(287), ({ const Value t128797[] = {Value(0.0), Value(86.8), Value(16.0), Value(3.6), Value(0.8)}; call(G.box5_806, undefined, t128797, uint32_t(5)); })}; invoke(t128795, NM(133), SITE(80254), t128796, uint32_t(2)); }); });
(void)({ const Value t128798 = P15_59196; ({ const Value t128799[] = {({ const Value t128800[] = {Value(0.0), Value(81.9), Value(1.5)}; call(G.ell_805, undefined, t128800, uint32_t(3)); }), TX(70)}; invoke(t128798, NM(116), SITE(80255), t128799, uint32_t(2)); }); });
(void)({ const Value t128801 = P15_59196; ({ const Value t128802[] = {({ const Value t128803[] = {Value(0.0), Value(81.9), Value(0.9)}; call(G.ell_805, undefined, t128803, uint32_t(3)); }), TX(152), Value(0.7)}; invoke(t128801, NM(116), SITE(80256), t128802, uint32_t(3)); }); });
Value T6_59199 = ({ const Value t128804[] = {TX(9414)}; call(G.sym_803, undefined, t128804, uint32_t(1)); });
(void)({ const Value t128805 = P15_59196; ({ const Value t128806[] = {T6_59199, TX(70)}; invoke(t128805, NM(116), SITE(80257), t128806, uint32_t(2)); }); });
(void)({ const Value t128807 = P15_59196; ({ const Value t128808[] = {T6_59199, Value(59.0), Value(80.0), listed({listed({Value(0.0), TX(129), Value(0.1)}), listed({Value(0.8), TX(129), Value(0.12)}), listed({Value(1.0), TX(129), Value(0.5)})})}; invoke(t128807, NM(127), SITE(80258), t128808, uint32_t(4)); }); });
(void)({ const Value t128809 = P15_59196; ({ const Value t128810[] = {T6_59199, Value(0.5), TX(123), Value(0.8)}; invoke(t128809, NM(117), SITE(80259), t128810, uint32_t(4)); }); });
(void)({ const Value t128811 = P15_59196; ({ const Value t128812[] = {({ const Value t128813[] = {Value(0.0), Value(69.6), Value(35.0), Value(18.0), Value(0.8)}; call(G.box5_806, undefined, t128813, uint32_t(5)); }), listed({Value(6.0), Value(7.0), Value(8.0)})}; invoke(t128811, NM(116), SITE(80260), t128812, uint32_t(2)); }); });
(void)({ const Value t128814 = P15_59196; ({ const Value t128815[] = {({ const Value t128816[] = {Value(0.0), Value(69.6), Value(35.0), Value(18.0), Value(0.8)}; call(G.box5_806, undefined, t128816, uint32_t(5)); }), Value(0.5), TX(129), Value(0.5)}; invoke(t128814, NM(117), SITE(80261), t128815, uint32_t(4)); }); });
(void)({ const Value t128817 = P15_59196; ({ const Value t128818[] = {Value(0.0), Value(69.4), Value(30.5), Value(15.2)}; invoke(t128817, NM(136), SITE(80262), t128818, uint32_t(4)); }); });
(void)({ const Value t128819 = P15_59196; ({ const Value t128820[] = {TX(60), TX(9415), listed({Value(214.0), Value(26.0), Value(38.0)})}; invoke(t128819, NM(133), SITE(80263), t128820, uint32_t(3)); }); });
(void)({ const Value t128821 = P15_59196; ({ const Value t128822[] = {TX(143), TX(9416), listed({Value(206.0), Value(112.0), Value(28.0)})}; invoke(t128821, NM(133), SITE(80264), t128822, uint32_t(3)); }); });
(void)({ const Value t128823 = P15_59196; ({ const Value t128824[] = {TX(144), TX(9417), listed({Value(206.0), Value(204.0), Value(198.0)})}; invoke(t128823, NM(133), SITE(80265), t128824, uint32_t(3)); }); });
(void)({ const Value t128825 = P15_59196; ({ const Value t128826[] = {TX(9418), Value(61.0), Value(78.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t128825, NM(135), SITE(80266), t128826, uint32_t(4)); }); });
{ double x_59201 = 37.6;
for (; (x_59201 < 60.0); (void)(x_59201 = (x_59201 + 2.4))) {
(void)({ const Value t128828 = P15_59196; ({ const Value t128829[] = {glue({TX(89), Value(x_59201), TX(9419)}), Value(0.2), TX(123), Value(0.24)}; invoke(t128828, NM(128), SITE(80267), t128829, uint32_t(4)); }); });
} }
(void)({ const Value t128830 = P15_59196; ({ const Value t128831[] = {TX(9420), Value(0.45), TX(123), Value(0.55)}; invoke(t128830, NM(117), SITE(80268), t128831, uint32_t(4)); }); });
Value S44_59200 = TX(9421);
(void)({ const Value t128832 = P15_59196; ({ const Value t128833[] = {S44_59200, Value(44.6), Value(52.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.45), TX(281), Value(0.1)}), listed({Value(0.8), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t128832, NM(127), SITE(80269), t128833, uint32_t(4)); }); });
(void)({ const Value t128834 = P15_59196; ({ const Value t128835[] = {TX(9422), Value(0.5), TX(123), Value(0.5)}; invoke(t128834, NM(117), SITE(80270), t128835, uint32_t(4)); }); });
(void)({ const Value t128836 = P15_59196; ({ const Value t128837[] = {TX(9423), Value(0.5), TX(123), Value(0.5)}; invoke(t128836, NM(117), SITE(80271), t128837, uint32_t(4)); }); });
(void)({ const Value t128838 = P15_59196; ({ const Value t128839[] = {S44_59200, Value(0.4), TX(123), Value(0.6)}; invoke(t128838, NM(117), SITE(80272), t128839, uint32_t(4)); }); });
return undefined;
}
// function 31164
Value w8987(const Call& c) { (void)c;   Box* x_59676 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y_59677 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  const Value t131907 = listOf(c[0]); Value a3_59679 = element(t131907, 0.0); Value b_59680 = element(t131907, 1.0); 
return glue({({ const Value t131908 = add(x_59676->v, a3_59679); ({ const Value t131909[] = {Value(1.0)}; invoke(t131908, NM(437), SITE(81471), t131909, uint32_t(1)); }); }), TX(1), ({ const Value t131910 = add(y_59677->v, b_59680); ({ const Value t131911[] = {Value(1.0)}; invoke(t131910, NM(437), SITE(81472), t131911, uint32_t(1)); }); })});
}
// bonnet 33061
Value w9056(const Call& c) { (void)c;     Value P15_60213 = c[0]; 
Value N8_60214 = TX(10638); Value T6_60215 = ({ const Value t135035 = N8_60214; ({ const Value t135036[] = {Value(0.0), Value((-2.0))}; invoke(t135035, NM(74), SITE(82714), t135036, uint32_t(2)); }); });
(void)({ const Value t135037 = P15_60213; ({ const Value t135038[] = {N8_60214, Value((-22.0)), Value((-9.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.55), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t135037, NM(127), SITE(82715), t135038, uint32_t(4)); }); });
(void)({ const Value t135039 = P15_60213; ({ const Value t135040[] = {T6_60215, Value(0.4), TX(123), Value(0.6)}; invoke(t135039, NM(117), SITE(82716), t135040, uint32_t(4)); }); });
for (Walk t135041(listed({listed({Value(4.0), Value(1.0)}), listed({Value(45.0), Value((-1.0))})})); t135041.next();) { const Value t135042 = listOf(t135041.now()); Value a2_60216 = element(t135042, 0.0); Value b_60217 = element(t135042, 1.0);
{
Value V5_60218 = glue({TX(89), Value((num(a2_60216) - (7.0 * num(b_60217)))), TX(10639), add(a2_60216, Value((7.0 * num(b_60217)))), TX(10640), add(a2_60216, Value((9.0 * num(b_60217)))), TX(10641), Value((num(a2_60216) - (6.0 * num(b_60217)))), TX(10642)});
(void)({ const Value t135043 = P15_60213; ({ const Value t135044[] = {V5_60218, TX(70), Value(0.9)}; invoke(t135043, NM(116), SITE(82717), t135044, uint32_t(3)); }); });
}
}
return undefined;
}
// draw 33355
Value w9066(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60289 = c[0]; 
Value c2_60290 = listed({Value(152.0), Value(159.0), Value(163.0)});
(void)({ const Value t135566[] = {P15_60289, Value(3.0), Value(24.0)}; call(G.stalks_751, undefined, t135566, uint32_t(3)); });
for (Walk t135567(listed({Value((-1.0)), Value(1.0)})); t135567.next();) { Value k_60292 = t135567.now();
{
(void)({ const Value t135568[] = {P15_60289, listed({listed({Value((num(k_60292) * 3.0)), Value(0.0)}), listed({Value((num(k_60292) * 16.0)), Value(3.4)})}), Value(7.4), Value(4.6), c2_60290}; call(G.spoke2_749, undefined, t135568, uint32_t(5)); });
(void)({ const Value t135569 = P15_60289; ({ const Value t135570[] = {glue({TX(89), Value((num(k_60292) * 7.0)), TX(10740), Value((num(k_60292) * 15.0)), TX(10741)}), Value(0.5), TX(92), Value(0.35)}; invoke(t135569, NM(117), SITE(82899), t135570, uint32_t(4)); }); });
}
}
(void)({ const Value t135571[] = {P15_60289, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-16.0))})}), Value(7.6), Value(5.0), c2_60290}; call(G.spoke2_749, undefined, t135571, uint32_t(5)); });
(void)({ const Value t135572[] = {P15_60289, Value(17.4), Value(3.3), listed({Value(40.0), Value(43.0), Value(45.0)})}; call(G.rim_748, undefined, t135572, uint32_t(4)); });
Value h4_60291 = ({ const Value t135573[] = {Value(0.0), Value(0.0), Value(6.8)}; call(G.ov4_741, undefined, t135573, uint32_t(3)); });
(void)({ const Value t135574 = P15_60289; ({ const Value t135575[] = {h4_60291, Value((-7.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(92.0), Value(98.0), Value(102.0)})}), listed({Value(1.0), listed({Value(184.0), Value(190.0), Value(194.0)})})})}; invoke(t135574, NM(127), SITE(82900), t135575, uint32_t(4)); }); });
(void)({ const Value t135576 = P15_60289; ({ const Value t135577[] = {({ const Value t135578[] = {Value(0.0), Value(0.0), Value(5.7)}; call(G.ov4_741, undefined, t135578, uint32_t(3)); }), Value((-6.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t135576, NM(127), SITE(82901), t135577, uint32_t(4)); }); });
(void)({ const Value t135579 = P15_60289; ({ const Value t135580[] = {h4_60291, Value(0.35), TX(70), Value(0.7)}; invoke(t135579, NM(117), SITE(82902), t135580, uint32_t(4)); }); });
(void)({ const Value t135581 = P15_60289; ({ const Value t135582[] = {({ const Value t135583[] = {Value(0.0), Value(0.0), Value(5.7)}; call(G.ov4_741, undefined, t135583, uint32_t(3)); }), Value(0.3), TX(70), Value(0.8)}; invoke(t135581, NM(117), SITE(82903), t135582, uint32_t(4)); }); });
return undefined;
}
// function 35441
Value w9191(const Call& c) { (void)c;   const Value X_61000 = c.fn->held_()[0]; const Value L5_60999 = c.fn->held_()[1];  const Value t139553 = listOf(c[0]); Value x_61008 = element(t139553, 0.0); Value d_61009 = element(t139553, 1.0); 
return listed({Value(Jmin(num(x_61008), (num(({ const Value t139554[] = {Value((num(L5_60999) - num(d_61009)))}; call(X_61000, undefined, t139554, uint32_t(1)); })) * 0.97))), Value((num(L5_60999) - num(d_61009)))});
}
// grass 38581
Value w9469(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_62038 = c[0]; Value d_62039 = c[1]; 
if (less(d_62039, Value((G.WALK_1090 + 0.5)), 0)) {
return Value(false);
}
for (Walk t142655(get(self, NM(876), SITE(85771))); t142655.next();) { Value p_62040 = t142655.now();
if ((less(X_62038, add(get(p_62040, NM(60), SITE(85772)), Value(0.2)), 1) && less(X_62038, Value((num(get(p_62040, NM(129), SITE(85773))) - 0.2)), 0))) {
return Value(((equal(get(p_62040, NM(83), SITE(85774)), TX(11595)) && !truthy(({ const Value t142656 = get(p_62040, NM(1933), SITE(85775)); !truthy(t142656) ? t142656 : Value((std::fabs((num(X_62038) - num(get(p_62040, NM(1933), SITE(85776))))) < 0.9)); }))) && (less(d_62039, Value((G.STRIP_1091 - 0.2)), 0) || less(d_62039, Value((G.STRIP_1091 + 1.1)), 1))));
}
}
return Value(false);
}
// function 42153
Value w9761(const Call& c) { Globals& G = *now_; (void)c;     Value x_63572 = c[0]; 
return add(({ Value t146049 = get(G.PLANE_1305, NM(176), SITE(88075)); add(t146049, ({ const Value t146047 = G.PLANE_1305; ({ const Value t146048[] = {x_63572}; invoke(t146047, NM(1209), SITE(88076), t146048, uint32_t(1)); }); })); }), Value(0.02));
}
// tourers 44254
Value w9950(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64652 = c[0]; Value q2_64653 = c[1]; Value T6_64654 = c[2]; 
const Value t149252 = K2_64652; needObject(t149252); Value c2_64655 = get(t149252, NM(186), SITE(90312));
{ double j_64656 = 0.0;
for (; (j_64656 < 4.0); (j_64656 = (j_64656 + 1.0))) {
{
Value a2_64657 = ({ const Value t149254[] = {K2_64652, Value(0.0), Value(60.0), Value(0.8), Value((num(({ const Value t149255 = T6_64654; ({ const Value t149256[] = {Value(1.0)}; invoke(t149255, NM(61), SITE(90313), t149256, uint32_t(1)); }); })) * 2.0))}; call(G.loop_1348, undefined, t149254, uint32_t(5)); }); double X_64658 = ({ Value t149259 = ({ Value t149257 = get(q2_64653, NM(103), SITE(90314)); add(t149257, get(a2_64657, NM(7), SITE(90315))); }); (num(t149259) - (({ Value t149258 = get(a2_64657, NM(370), SITE(90316)); (num(t149258) * j_64656); }) * 3.4)); }); const Value t149262 = listOf(({ const Value t149260 = T6_64654; ({ const Value t149261[] = {Value(X_64658)}; invoke(t149260, NM(81), SITE(90317), t149261, uint32_t(1)); }); })); Value x_64659 = element(t149262, 0.0); Value y_64660 = element(t149262, 1.0);
(void)({ const Value t149263 = K2_64652; ({ const Value t149264[] = {Value(X_64658), get(q2_64653, NM(493), SITE(90318)), ({ Obj* t149265 = object(7); copyInto(t149265, ({ const Value t149266 = K2_64652; ({ const Value t149267[] = {({ Value t149268 = get(q2_64653, NM(495), SITE(90319)); add(t149268, Value(j_64656)); })}; invoke(t149266, NM(631), SITE(90320), t149267, uint32_t(1)); }); })); t149265->put(NM(496), Value(({ double t149269 = (num(get(a2_64657, NM(474), SITE(90321))) * 4.0); (t149269 + j_64656); }))); t149265->put(NM(370), get(a2_64657, NM(370), SITE(90322))); t149265->put(NM(84), TX(1070)); t149265->put(NM(297), Value(3.0)); t149265->put(NM(469), ({ Value t149270 = G.HATS_1355; element(t149270, j_64656); })); t149265->put(NM(510), TX(839)); Value{t149265}; })}; invoke(t149263, NM(505), SITE(90323), t149264, uint32_t(3)); }); });
(void)({ const Value t149273 = ({ const Value t149271 = T6_64654; ({ const Value t149272[] = {listed({Value(60.0), Value(66.0), Value(74.0)})}; invoke(t149271, NM(204), SITE(90324), t149272, uint32_t(1)); }); }); set(c2_64655, NM(289), t149273, SITE(90325)); t149273; });
(void)({ const double t149274 = 1.0; set(c2_64655, NM(290), Value(t149274), SITE(90326)); t149274; });
(void)({ const Value t149275 = c2_64655; invoke(t149275, NM(119), SITE(90327), nullptr, uint32_t(0)); });
(void)({ const Value t149276 = c2_64655; ({ const Value t149277[] = {Value((num(x_64659) - (0.85 * num(get(T6_64654, NM(302), SITE(90328)))))), add(y_64660, Value(0.4))}; invoke(t149276, NM(326), SITE(90329), t149277, uint32_t(2)); }); });
(void)({ const Value t149278 = c2_64655; ({ const Value t149279[] = {add(x_64659, Value((0.85 * num(get(T6_64654, NM(302), SITE(90330)))))), add(y_64660, Value(0.4))}; invoke(t149278, NM(276), SITE(90331), t149279, uint32_t(2)); }); });
(void)({ const Value t149280 = c2_64655; invoke(t149280, NM(291), SITE(90332), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// river2 44628
Value w9959(const Call& c) { (void)c;     Value K2_64726 = c[0]; 
return ({ const Value t149514 = get(({ Value t149512 = get(K2_64726, NM(646), SITE(90513)); element(t149512, get(K2_64726, NM(647), SITE(90514))); }), NM(701), SITE(90515)); truthy(t149514) ? t149514 : get(({ Value t149513 = get(K2_64726, NM(646), SITE(90516)); element(t149513, get(K2_64726, NM(649), SITE(90517))); }), NM(701), SITE(90518)); });
}
// sandstone 45895
Value w10048(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65483 = c[0]; Value X_65484 = c[1]; 
return Value((205.0 + (40.0 * num(({ const Value t151860[] = {sd_65483, Value(1424.0), Value((num(X_65484) / 1800.0))}; call(G.noise_269, undefined, t151860, uint32_t(3)); })))));
}
// share 45900
Value w10053(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65495 = c[0]; Value X_65496 = c[1]; Value z_65497 = c[2]; 
return ({ const Value t151869[] = {({ const Value t151870[] = {sd_65495, Value((1670.0 + (less(z_65497, Value(600.0), 1) ? 1.0 : 0.0))), Value((num(X_65496) / 420.0))}; call(G.noise_269, undefined, t151870, uint32_t(3)); }), Value(0.06), Value(0.2)}; call(G.ease_267, undefined, t151869, uint32_t(3)); });
}
// tanks 46149
Value w10073(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65685 = c[0]; Value r4_65686 = c[1]; Value s2_65687 = c[2]; 
double n3_65688 = (3.0 + double(i32((num(({ const Value t152265[] = {Value(2.0)}; call(r4_65686, undefined, t152265, uint32_t(1)); })) * 3.0)) | i32(0.0)));
{ double e_65689 = 0.0;
for (; (e_65689 < n3_65688); (e_65689 = (e_65689 + 1.0))) {
{
double w_65690 = (15.0 + (7.0 * num(({ const Value t152267[] = {s2_65687, Value(e_65689)}; call(G.hash_268, undefined, t152267, uint32_t(2)); })))); double a2_65691 = ((e_65689 - (n3_65688 / 2.0)) * 23.0); double h4_65692 = (11.0 + (5.0 * num(({ const Value t152268[] = {s2_65687, Value(e_65689), Value(1.0)}; call(G.hash_268, undefined, t152268, uint32_t(3)); }))));
(void)({ const Value t152269 = P15_65685; ({ const Value t152270[] = {Value(a2_65691), Value((-1.0)), Value(w_65690), Value((h4_65692 + 1.0)), ({ Value t152272 = listed({listed({Value(212.0), Value(212.0), Value(204.0)}), listed({Value(196.0), Value(200.0), Value(196.0)}), listed({Value(206.0), Value(196.0), Value(172.0)})}); element(t152272, double(i32((num(({ const Value t152271[] = {s2_65687, Value(e_65689), Value(2.0)}; call(G.hash_268, undefined, t152271, uint32_t(3)); })) * 3.0)) | i32(0.0))); })}; invoke(t152269, NM(570), SITE(92144), t152270, uint32_t(5)); }); });
(void)({ const Value t152273 = P15_65685; ({ const Value t152274[] = {listed({listed({listed({Value(a2_65691), Value(h4_65692)}), listed({Value((a2_65691 + w_65690)), Value(h4_65692)})}), listed({listed({Value((a2_65691 + (w_65690 * 0.2))), Value(0.0)}), listed({Value((a2_65691 + (w_65690 * 0.7))), Value(h4_65692)})})}), get(P15_65685, NM(190), SITE(92145)), Value(0.7)}; invoke(t152273, NM(210), SITE(92146), t152274, uint32_t(3)); }); });
}
} }
(void)({ const Value t152275 = P15_65685; ({ const Value t152276[] = {listed({listed({listed({Value(((-n3_65688) * 11.5)), Value(2.0)}), listed({Value((n3_65688 * 11.5)), Value(2.0)})})}), listed({Value(150.0), Value(150.0), Value(146.0)}), Value(1.4)}; invoke(t152275, NM(210), SITE(92147), t152276, uint32_t(3)); }); });
return undefined;
}
// glass 46194
Value w10078(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65719 = c[0]; Value r4_65720 = c[1]; Value s2_65721 = c[2]; 
{ double e_65722 = 0.0;
for (; (e_65722 < 3.0); (e_65722 = (e_65722 + 1.0))) {
{
double a2_65723 = ((-34.0) + (e_65722 * 24.0)); double f3_65724 = (5.0 + double(i32((num(({ const Value t152336[] = {s2_65721, Value(e_65722)}; call(G.hash_268, undefined, t152336, uint32_t(2)); })) * 6.0)) | i32(0.0))); double w_65725 = (17.0 + (4.0 * num(({ const Value t152337[] = {s2_65721, Value(e_65722), Value(2.0)}; call(G.hash_268, undefined, t152337, uint32_t(3)); })))); Value q2_65726 = ({ Value t152338 = listed({listed({Value(150.0), Value(84.0), Value(66.0)}), listed({Value(120.0), Value(140.0), Value(150.0)}), listed({Value(206.0), Value(202.0), Value(190.0)})}); element(t152338, Jmod(num(add(Value(e_65722), s2_65721)), 3.0)); });
(void)({ const Value t152339 = P15_65719; ({ const Value t152340[] = {Value(a2_65723), Value((-1.0)), Value(w_65725), Value(((f3_65724 * 3.6) + 1.0)), q2_65726}; invoke(t152339, NM(476), SITE(92170), t152340, uint32_t(5)); }); });
(void)({ const Value t152341 = P15_65719; ({ const Value t152342[] = {Value((a2_65723 + 0.8)), Value(1.0), Value(5.0), Value(f3_65724), Value((w_65725 / 5.0)), Value(3.6), Value(((w_65725 / 5.0) - 0.9)), Value(2.5), add(s2_65721, Value(e_65722)), made(SHAPE(519), {Value(0.8)})}; invoke(t152341, NM(569), SITE(92171), t152342, uint32_t(10)); }); });
}
} }
return undefined;
}
// mat5 46239
Value f10085(Value q2_65758, Value a2_65759, Value css12_65753, Value mixc18_65754, Value K2_65751, Value z_65752, Value L5_65755, double dark5_65756) { if (missing(a2_65759)) a2_65759 = Value(1.0); 
return ({ const Value t152406[] = {({ const Value t152407[] = {({ const Value t152408 = K2_65751; ({ const Value t152409[] = {z_65752, ({ const Value t152410 = L5_65755; ({ const Value t152411[] = {q2_65758}; invoke(t152410, NM(193), SITE(92228), t152411, uint32_t(1)); }); })}; invoke(t152408, NM(372), SITE(92229), t152409, uint32_t(2)); }); }), get(L5_65755, NM(104), SITE(92230)), Value(dark5_65756)}; call(mixc18_65754, undefined, t152407, uint32_t(3)); }), a2_65759}; call(css12_65753, undefined, t152406, uint32_t(2)); });
}
Value w10085(const Call& c) { (void)c; const Value css12_65753 = c.fn->held_()[0]; const Value mixc18_65754 = c.fn->held_()[1]; const Value K2_65751 = c.fn->held_()[2]; const Value z_65752 = c.fn->held_()[3]; const Value L5_65755 = c.fn->held_()[4]; const double dark5_65756 = num(c.fn->held_()[5]); return Value(f10085(c[0], c[1], css12_65753, mixc18_65754, K2_65751, z_65752, L5_65755, dark5_65756)); }
// species 47109
Value w10151(const Call& c) { (void)c;     Value r4_65970 = c[0]; 
return (less(r4_65970, Value(0.8), 0) ? listed({TX(225), Value(11.0), Value(20.0)}) : listed({TX(24), Value(1.0), Value(3.0)}));
}
// function 47263
Value w10164(const Call& c) { (void)c;   const Value a2_66008 = c.fn->held_()[0]; const Value w_66009 = c.fn->held_()[1]; const Value b_66012 = c.fn->held_()[2]; const Value h4_66013 = c.fn->held_()[3];  Value __66014 = c[0]; Value e_66015 = c[1]; 
return listed({add(a2_66008, Value(((num(w_66009) * num(add(e_66015, Value(0.5)))) / 9.0))), add(b_66012, Value(({ double t152838 = (num(h4_66013) * (0.62 + (0.38 * std::sin(((M_PI * num(add(e_66015, Value(0.5)))) / 9.0))))); (t152838 * (truthy(double(i32(num(e_66015)) & i32(1.0))) ? 1.0 : 0.8)); })))});
}
// drive 51020
Value w10385(const Call& c) { Globals& G = *now_; (void)c;     Value o_66918 = c[0]; 
return Value(({ double t154999 = ({ double t154997 = ({ double t154995 = (num(get(o_66918, NM(835), SITE(93926))) / 5.0); Jmax(t154995, G.CRAWL_1636); }); Jmin(t154997, ({ Value t154996 = get(o_66918, NM(835), SITE(93927)); (num(t154996) / Jmax(0.8, num(get(o_66918, NM(296), SITE(93928))))); })); }); (t154999 * (1.0 - Jpow(({ Value t154998 = get(o_66918, NM(296), SITE(93929)); (num(t154998) / num(get(o_66918, NM(13), SITE(93930)))); }), 3.0))); }));
}
// at 51027
Value w10387(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_66920 = c[0]; 
double k_66921 = std::floor((num(s2_66920) / G.STEP_1638));
Value q2_66922 = ({ const Value t155002 = get(self, NM(302), SITE(93934)); ({ const Value t155003[] = {Value(k_66921)}; invoke(t155002, NM(75), SITE(93935), t155003, uint32_t(1)); }); });
if (!truthy(q2_66922)) {
{
if (less(get(get(self, NM(302), SITE(93936)), NM(111), SITE(93937)), Value(1500.0), 1)) {
for (Walk t155004(({ const Value t155005 = get(self, NM(302), SITE(93938)); invoke(t155005, NM(112), SITE(93939), nullptr, uint32_t(0)); })); t155004.next();) { Value n3_66925 = t155004.now();
{
(void)({ const Value t155006 = get(self, NM(302), SITE(93940)); ({ const Value t155007[] = {n3_66925}; invoke(t155006, NM(115), SITE(93941), t155007, uint32_t(1)); }); });
if (less(get(get(self, NM(302), SITE(93942)), NM(111), SITE(93943)), Value(1200.0), 0)) {
break;
}
}
}
}
Value p_66923 = ({ const Value t155008 = get(self, NM(4), SITE(93944)); ({ const Value t155009[] = {Value(((k_66921 + 0.5) * G.STEP_1638)), Value(0.0)}; invoke(t155008, NM(81), SITE(93945), t155009, uint32_t(2)); }); }); Value c2_66924 = ({ const Value t155010 = get(self, NM(4), SITE(93946)); ({ const Value t155011[] = {Value(((k_66921 + 0.5) * G.STEP_1638))}; invoke(t155010, NM(497), SITE(93947), t155011, uint32_t(1)); }); });
(void)(q2_66922 = made(SHAPE(1615), {Value(std::floor(num(add(get(c2_66924, NM(126), SITE(93948)), Value(0.02))))), Value(std::floor(num(add(get(c2_66924, NM(302), SITE(93949)), Value(0.02))))), ({ const Value t155012 = get(self, NM(4), SITE(93950)); ({ const Value t155013[] = {Value(((k_66921 + 0.5) * G.STEP_1638))}; invoke(t155012, NM(687), SITE(93951), t155013, uint32_t(1)); }); }), get(p_66923, NM(733), SITE(93952)), get(p_66923, NM(695), SITE(93953)), Value(equal(get(p_66923, NM(695), SITE(93954)), TX(621))), get(p_66923, NM(650), SITE(93955)), get(p_66923, NM(487), SITE(93956)), get(p_66923, NM(720), SITE(93957)), get(p_66923, NM(674), SITE(93958)), Value(std::fabs(num(get(p_66923, NM(747), SITE(93959))))), Value(k_66921), Value(false)}));
(void)({ const Value t155014 = get(self, NM(302), SITE(93960)); ({ const Value t155015[] = {Value(k_66921), q2_66922}; invoke(t155014, NM(76), SITE(93961), t155015, uint32_t(2)); }); });
}
}
return q2_66922;
}
// function 51516
Value w10423(const Call& c) { (void)c;   const Value s2_67076 = c.fn->held_()[0];  Value o_67099 = c[0]; 
return Value(({ Value t155502 = get(o_67099, NM(103), SITE(94460)); less(t155502, add(s2_67076, Value(620.0)), 1); }));
}
// brave 52427
Value w10509(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((1.0 + (0.75 * Jmin(1.0, Jmax(0.0, ((num(get(get(self, NM(790), SITE(95683)), NM(296), SITE(95684))) - 26.0) / 20.0))))));
}
// lag 52453
Value w10514(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67552 = c[0]; Value dz_67553 = c[1]; Value a2_67554 = c[2]; 
double u_67555 = (({ Value t156669 = ({ const Value t156668 = get(o_67552, NM(786), SITE(95700)); truthy(t156668) ? t156668 : Value(0.0); }); (num(t156669) * num(get(o_67552, NM(370), SITE(95701)))); }) * Jsign(num(dz_67553)));
return Value(((u_67555 < (-0.05)) ? (((-2.0) * u_67555) / num(a2_67554)) : 0.0));
}
// function 52641
Value w10538(const Call& c) { (void)c;   const Value e_67707 = c.fn->held_()[0];  Value x_67717 = c[0]; 
return Value(!equal(x_67717, e_67707));
}
// backs 53426
Value w10600(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68106 = c[0]; Value t_68107 = c[1]; Value me_68108 = c[2]; Value g_68109 = c[3]; Value rel_68110 = c[4]; 
Value T6_68111 = get(self, NM(790), SITE(97064));
if (({ Value t158062 = get(o_68106, NM(3050), SITE(97065)); less(t158062, get(T6_68111, NM(502), SITE(97066)), 1); })) {
return undefined;
}
Value r4_68112 = ({ const Value t158063 = self; ({ const Value t158064[] = {o_68106, t_68107, me_68108, Value(Jmin(9.0, num(add(add(t_68107, Value((num(add(({ Value t158065 = get(o_68106, NM(85), SITE(97067)); add(t158065, get(T6_68111, NM(85), SITE(97068))); }), Value(6.0))) / Jmax(2.0, num(rel_68110))))), Value(1.0)))))}; invoke(t158063, NM(474), SITE(97069), t158064, uint32_t(4)); }); });
if (((!truthy(r4_68112) || less(get(r4_68112, NM(1074), SITE(97070)), Value(0.0), 1)) || (({ Value t158068 = get(r4_68112, NM(3027), SITE(97071)); less(t158068, add(({ const Value t158066 = self; ({ const Value t158067[] = {o_68106}; invoke(t158066, NM(3048), SITE(97072), t158067, uint32_t(1)); }); }), Value(0.5)), 1); }) && less(g_68109, Value(4.0), 1)))) {
return undefined;
}
(void)({ const Value t158069 = add(get(T6_68111, NM(502), SITE(97073)), Value(1.6)); set(o_68106, NM(3050), t158069, SITE(97074)); t158069; });
Value why_68113 = (truthy(get(r4_68112, NM(442), SITE(97080))) ? TX(11843) : (truthy(get(r4_68112, NM(3028), SITE(97079))) ? TX(3050) : (truthy(({ const Value t158070[] = {get(r4_68112, NM(493), SITE(97075)), ({ const Value t158071 = get(T6_68111, NM(4), SITE(97076)); ({ const Value t158072[] = {get(o_68106, NM(103), SITE(97077))}; invoke(t158071, NM(497), SITE(97078), t158072, uint32_t(1)); }); })}; call(G.S__1717, undefined, t158070, uint32_t(2)); })) ? TX(2329) : TX(1404))));
(void)({ const Value t158073 = self; ({ const Value t158074[] = {o_68106, r4_68112, t_68107, why_68113, Value(G.LONG2_1620)}; invoke(t158073, NM(3051), SITE(97081), t158074, uint32_t(5)); }); });
return undefined;
}
// ours 53770
Value w10619(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68260 = c[0]; Value v_68261 = c[1]; Value on14_68262 = c[2]; 
Value T6_68263 = get(self, NM(790), SITE(97651));
(void)({ const bool t158591 = false; set(self, NM(1768), Value(t158591), SITE(97652)); t158591; });
if (truthy(get(self, NM(425), SITE(97653)))) {
{
Value c3_68266 = get(self, NM(425), SITE(97654)); Value e_68267 = ({ const Value t158592 = self; ({ const Value t158593[] = {c3_68266, Value(1.0)}; invoke(t158592, NM(1290), SITE(97655), t158593, uint32_t(2)); }); });
if (truthy(({ const bool t158598 = (!truthy(on14_68262) || !truthy(({ const Value t158594 = get(T6_68263, NM(117), SITE(97656)); ({ const Value t158595[] = {c3_68266}; invoke(t158594, NM(443), SITE(97657), t158595, uint32_t(1)); }); }))); t158598 ? Value(t158598) : ({ const Value t158596 = self; ({ const Value t158597[] = {T6_68263, e_68267, Value((2.5 + (num(get(e_68267, NM(296), SITE(97658))) * 0.4)))}; invoke(t158596, NM(3025), SITE(97659), t158597, uint32_t(3)); }); }); }))) {
(void)({ const Value t158599 = null; set(self, NM(425), t158599, SITE(97660)); t158599; });
} else {
if (truthy(({ const Value t158600 = self; ({ const Value t158601[] = {T6_68263, c3_68266}; invoke(t158600, NM(2199), SITE(97661), t158601, uint32_t(2)); }); }))) {
{
(void)({ const Value t158602 = null; set(self, NM(425), t158602, SITE(97662)); t158602; });
({ const Value t158603 = get(self, NM(1973), SITE(97663)); const Value t158605 = get(t158603, NM(2161), SITE(97664)); const double t158606 = (num(t158605) + 1.0); set(t158603, NM(2161), Value(t158606), SITE(97665)); t158606; });
}
} else {
return ({ const Value t158607 = self; ({ const Value t158608[] = {T6_68263, c3_68266}; invoke(t158607, NM(271), SITE(97666), t158608, uint32_t(2)); }); });
}
}
}
}
if ((!truthy(on14_68262) || less(v_68261, Value(0.5), 0))) {
return null;
}
Value c2_68264 = null; double d_68265 = 0.0;
for (Walk t158609(get(T6_68263, NM(117), SITE(97667))); t158609.next();) { Value o_68268 = t158609.now();
if (truthy(({ const Value t158616 = ({ const Value t158613 = ({ const Value t158612 = ({ const Value t158611 = ({ const Value t158610[] = {o_68268}; call(G.slow_1721, undefined, t158610, uint32_t(1)); }); !truthy(t158611) ? t158611 : Value(less(get(o_68268, NM(370), SITE(97668)), Value(0.0), 1)); }); !truthy(t158612) ? t158612 : Value(!truthy(get(o_68268, NM(780), SITE(97669)))); }); !truthy(t158613) ? t158613 : Value(less(get(o_68268, NM(103), SITE(97670)), s2_68260, 1)); }); !truthy(t158616) ? t158616 : Value(less(({ const Value t158614 = self; ({ const Value t158615[] = {o_68268}; invoke(t158614, NM(81), SITE(97671), t158615, uint32_t(1)); }); }), Value((-0.9)), 1)); }))) {
{
double g_68269 = ({ double t158618 = (num(get(o_68268, NM(103), SITE(97672))) - num(s2_68260)); (t158618 - (num(({ Value t158617 = get(o_68268, NM(85), SITE(97673)); add(t158617, get(T6_68263, NM(85), SITE(97674))); })) / 2.0)); });
if (((((g_68269 > (-0.5)) && (g_68269 < 90.0)) && ({ Value t158619 = add(v_68261, Value(6.0)); less(t158619, get(o_68268, NM(296), SITE(97675)), 1); })) && (!truthy(c2_68264) || (g_68269 < d_68265)))) {
{
(void)(c2_68264 = o_68268);
(void)(d_68265 = g_68269);
}
}
}
}
}
if (!truthy(c2_68264)) {
return null;
}
if (truthy(({ const bool t158624 = ({ double t158621 = d_68265; (t158621 < ({ double t158620 = (9.0 + (Jmax(0.0, (num(v_68261) - num(get(c2_68264, NM(296), SITE(97676))))) * 4.5)); Jmax(t158620, (5.0 + (num(v_68261) * 1.8))); })); }); !t158624 ? Value(t158624) : ({ const Value t158622 = self; ({ const Value t158623[] = {T6_68263, c2_68264, Value(d_68265), Value(1.2), Value(Jmax(num(v_68261), (num(on14_68262) / 3.6)))}; invoke(t158622, NM(1310), SITE(97677), t158623, uint32_t(5)); }); }); }))) {
{
(void)({ const Value t158625 = c2_68264; set(self, NM(425), t158625, SITE(97678)); t158625; });
({ const Value t158626 = get(self, NM(1973), SITE(97679)); const Value t158628 = get(t158626, NM(3066), SITE(97680)); const double t158629 = (num(t158628) + 1.0); set(t158626, NM(3066), Value(t158629), SITE(97681)); t158629; });
return ({ const Value t158630 = self; ({ const Value t158631[] = {T6_68263, c2_68264}; invoke(t158630, NM(271), SITE(97682), t158631, uint32_t(2)); }); });
}
}
(void)({ const bool t158632 = true; set(self, NM(1768), Value(t158632), SITE(97683)); t158632; });
return null;
}
// thin 54308
Value w10667(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_68452 = c[0]; 
(void)({ const Value t159252 = ({ const Value t159250 = get(self, NM(117), SITE(98323)); ({ const Value t159251[] = {Value(function(w10668, "", 1, {k_68452, self}, 2))}; invoke(t159250, NM(70), SITE(98324), t159251, uint32_t(1)); }); }); set(self, NM(117), t159252, SITE(98325)); t159252; });
return undefined;
}
// patience 54598
Value w10699(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68625 = c[0]; Value t_68626 = c[1]; 
bool back6_68627 = ((less(get(self, NM(792), SITE(98833)), Value(0.3), 0) || ({ Value t159731 = get(self, NM(792), SITE(98834)); equal(t159731, ({ 0.0; undefined; })); })) && less(get(self, NM(143), SITE(98835)), Value(0.75), 0)); Value alone_68628 = ({ const Value t159735 = ({ const Value t159732 = get(get(self, NM(1516), SITE(98836)), NM(220), SITE(98837)); !truthy(t159732) ? t159732 : get(get(self, NM(1516), SITE(98838)), NM(3028), SITE(98839)); }); !truthy(t159735) ? t159735 : Value(!truthy(({ const Value t159733 = get(self, NM(117), SITE(98840)); ({ const Value t159734[] = {Value(function(w10700, "", 1, {self}, 2))}; invoke(t159733, NM(73), SITE(98841), t159734, uint32_t(1)); }); }))); });
return Value(less(t_68626, Value((back6_68627 ? 1.0 : ({ double t159737 = (1.7 + (0.8 * num(({ const Value t159736[] = {Value(double(i32(num(get(o_68625, NM(80), SITE(98842)))) | i32(0.0))), Value(379.0)}; call(G.hash_268, undefined, t159736, uint32_t(2)); })))); (t159737 + (truthy(alone_68628) ? 0.6 : 0.0)); }))), 0));
}
// clear 55493
Value w10732(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68962 = c[0]; Value v_68963 = c[1]; 
Value l_68964 = get(self, NM(117), SITE(100699));
{ double i_68965 = (num(lengthOf(l_68964, SITE(100700))) - 1.0);
for (; (i_68965 >= 0.0); (i_68965 = (i_68965 - 1.0))) {
{
Value o_68966 = element(l_68964, i_68965); double d_68967 = (num(get(o_68966, NM(103), SITE(100701))) - num(s2_68962));
if (truthy(({ const Value t161142 = ({ const Value t161141 = ({ const bool t161140 = less(get(o_68966, NM(370), SITE(100702)), Value(0.0), 0); t161140 ? Value(t161140) : get(o_68966, NM(780), SITE(100703)); }); truthy(t161141) ? t161141 : Value(less(get(o_68966, NM(81), SITE(100704)), Value(0.4), 0)); }); truthy(t161142) ? t161142 : get(o_68966, NM(845), SITE(100705)); }))) {
continue;
}
if ((((!truthy(get(get(self, NM(1516), SITE(100706)), NM(220), SITE(100707))) && (d_68967 > (G.SIGHT_1756 + 20.0))) && less(v_68963, add(get(o_68966, NM(296), SITE(100708)), Value(2.0)), 1)) && ((d_68967 / (num(v_68963) - num(get(o_68966, NM(296), SITE(100709))))) < 6.0))) {
{
for (Walk t161143(l_68964); t161143.next();) { Value q2_68968 = t161143.now();
if (((((!equal(q2_68968, o_68966) && less(get(q2_68968, NM(370), SITE(100710)), Value(0.0), 1)) && less(get(q2_68968, NM(81), SITE(100711)), Value(0.5), 0)) && !truthy(get(q2_68968, NM(780), SITE(100712)))) && ({ double t161147 = std::fabs(({ Value t161144 = get(q2_68968, NM(103), SITE(100713)); (num(t161144) - num(get(o_68966, NM(103), SITE(100714)))); })); (t161147 < ({ double t161146 = ((num(({ Value t161145 = get(q2_68968, NM(85), SITE(100715)); add(t161145, get(o_68966, NM(85), SITE(100716))); })) / 2.0) + 12.0); (t161146 + ((num(v_68963) - num(get(o_68966, NM(296), SITE(100717)))) * 0.5)); })); }))) {
{
(void)({ const Value t161148 = l_68964; ({ const Value t161149[] = {Value(i_68965), Value(1.0)}; invoke(t161148, NM(526), SITE(100718), t161149, uint32_t(2)); }); });
break;
}
}
}
}
}
}
} }
for (Walk t161150(l_68964); t161150.next();) { Value o_68969 = t161150.now();
{
(void)({ const double t161151 = 0.0; set(o_68969, NM(2), Value(t161151), SITE(100719)); t161151; });
if (truthy(({ const Value t161153 = ({ const bool t161152 = less(get(o_68969, NM(370), SITE(100720)), Value(0.0), 0); t161152 ? Value(t161152) : get(o_68969, NM(780), SITE(100721)); }); truthy(t161153) ? t161153 : Value(less(get(o_68969, NM(81), SITE(100722)), Value(0.5), 0)); }))) {
continue;
}
if ((less(get(self, NM(143), SITE(100723)), Value(0.6), 1) || less(get(self, NM(1318), SITE(100724)), Value(7.0), 1))) {
{
if ((((less(get(o_68969, NM(103), SITE(100725)), s2_68962, 1) && less(get(self, NM(143), SITE(100726)), Value(0.6), 1)) && less(v_68963, get(o_68969, NM(296), SITE(100727)), 1)) && (({ double t161154 = (num(get(o_68969, NM(103), SITE(100728))) - num(s2_68962)); (t161154 / (num(v_68963) - num(get(o_68969, NM(296), SITE(100729))))); }) < 6.0))) {
(void)({ const double t161155 = 5.0; set(o_68969, NM(2), Value(t161155), SITE(100730)); t161155; });
}
continue;
}
}
double d_68970 = (num(get(o_68969, NM(103), SITE(100731))) - num(s2_68962));
if ((((d_68970 > 0.0) && less(v_68963, get(o_68969, NM(296), SITE(100732)), 1)) && ((d_68970 / (num(v_68963) - num(get(o_68969, NM(296), SITE(100733))))) < 6.0))) {
(void)({ const double t161156 = 5.0; set(o_68969, NM(2), Value(t161156), SITE(100734)); t161156; });
} else {
if (((std::fabs(d_68970) < ((num(({ Value t161157 = get(o_68969, NM(85), SITE(100735)); add(t161157, get(self, NM(85), SITE(100736))); })) / 2.0) + 9.0)) && ({ Value t161158 = get(o_68969, NM(2706), SITE(100737)); equal(t161158, ({ 0.0; undefined; })); }))) {
(void)({ const double t161162 = (((((d_68970 > 0.0) || ({ Value t161159 = get(o_68969, NM(296), SITE(100738)); less(t161159, add(v_68963, Value(4.0)), 1); })) && ({ Value t161160 = get(o_68969, NM(440), SITE(100739)); less(t161160, add(v_68963, Value(3.0)), 1); })) && ({ Value t161161 = get(o_68969, NM(2536), SITE(100740)); less(t161161, Value((num(v_68963) - 4.0)), 1); })) ? 5.0 : (-5.0)); set(o_68969, NM(2), Value(t161162), SITE(100741)); t161162; });
}
}
}
}
return undefined;
}
// lost 56079
Value w10756(const Call& c) { Globals& G = *now_; (void)c;     Value paint4_69049 = c[0]; 
return ({ const Value t161299[] = {Value(((0.72 - num(paint4_69049)) * 0.62)), Value(0.0), Value(0.34)}; call(G.clamp4_264, undefined, t161299, uint32_t(3)); });
}
// function 56557
Value w10865(const Call& c) { (void)c;     Value m3_69585 = c[0]; 
return element(element(get(m3_69585, NM(124), SITE(101280)), 0.0), 0.0);
}
// drive 56662
Value w10906(const Call& c) { Globals& G = *now_; (void)c;     Value t_69657 = c[0]; 
return made(SHAPE(1706), {Value(0.47), Value((-0.06)), listed({Value(0.42), Value(((-0.2) + (0.01 * num(({ const Value t162403[] = {Value((num(t_69657) * 5.0))}; call(G.sin3_1842, undefined, t162403, uint32_t(1)); })))))}), listed({Value(0.4), Value((-0.22))}), listed({listed({Value(0.62), Value(0.08)}), listed({Value(0.56), Value(0.1)})}), Value((0.04 * num(({ const Value t162404[] = {Value((num(t_69657) * 0.8))}; call(G.sin3_1842, undefined, t162404, uint32_t(1)); }))))});
}
// skate 56778
Value w10980(const Call& c) { Globals& G = *now_; (void)c;     Value t_69740 = c[0]; 
return made(SHAPE(1733), {Value(0.74), Value(0.14), listed({Value(0.36), Value(((-0.1) + (0.05 * num(({ const Value t162555[] = {Value((num(t_69740) * 2.0))}; call(G.sin3_1842, undefined, t162555, uint32_t(1)); })))))}), listed({Value((-0.34)), Value((-0.06))}), listed({listed({Value(0.26), Value(0.1)}), listed({Value((-0.24)), Value(0.1)})})});
}
// paved 60909
Value w11069(const Call& c) { (void)c;     Value q2_70064 = c[0]; Value side8_70065 = c[1]; 
return (less(side8_70065, Value(0.0), 0) ? get(q2_70064, NM(57), SITE(101543)) : get(q2_70064, NM(203), SITE(101544)));
}
// at19 61492
Value f11158(Value l_70435, Value q3_70425, double mid6_70412, Value T6_70424, double far8_70426) { Globals& G = *now_; 
return f1181(q3_70425, element(G.YARD_2012, l_70435), Value(mid6_70412), T6_70424, Value(far8_70426), MISSING, undefined, undefined, undefined);
}
// function 61501
Value w11162(const Call& c) { (void)c;   const Value home2_70416 = c.fn->held_()[0];  Value q5_70442 = c[0]; 
return Value(!equal(q5_70442, home2_70416));
}
// shop 63011
Value w11269(const Call& c) { (void)c;     Value K2_70919 = c[0]; Value i_70920 = c[1]; Value B14_70921 = c[2]; Value T6_70922 = c[3]; 
(void)({ const Value t165493 = B14_70921; ({ const Value t165494[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(3.0), ({ const Value t165495 = T6_70922; ({ const Value t165496[] = {listed({Value(168.0), Value(146.0), Value(116.0)})}; invoke(t165495, NM(876), SITE(103081), t165496, uint32_t(1)); }); })}; invoke(t165493, NM(120), SITE(103082), t165494, uint32_t(5)); }); });
(void)({ const Value t165497 = B14_70921; ({ const Value t165498[] = {Value((-6.4)), Value(3.0), Value(12.8), Value(1.5), ({ const Value t165499 = T6_70922; ({ const Value t165500[] = {listed({Value(146.0), Value(84.0), Value(60.0)})}; invoke(t165499, NM(876), SITE(103083), t165500, uint32_t(1)); }); })}; invoke(t165497, NM(120), SITE(103084), t165498, uint32_t(5)); }); });
(void)({ const Value t165501 = T6_70922; ({ const Value t165502[] = {B14_70921}; invoke(t165501, NM(673), SITE(103085), t165502, uint32_t(1)); }); });
(void)({ const Value t165503 = B14_70921; ({ const Value t165504[] = {listed({listed({Value((-7.0)), Value(2.6)}), listed({Value((-7.0)), Value(2.8)}), listed({Value(7.0), Value(2.8)}), listed({Value(7.0), Value(2.6)})}), ({ const Value t165505 = T6_70922; ({ const Value t165506[] = {listed({Value(104.0), Value(92.0), Value(78.0)})}; invoke(t165505, NM(876), SITE(103086), t165506, uint32_t(1)); }); })}; invoke(t165503, NM(581), SITE(103087), t165504, uint32_t(2)); }); });
for (Walk t165507(listed({Value((-6.8)), Value((-1.05)), Value(1.0), Value(6.8)})); t165507.next();) { Value x_70923 = t165507.now();
(void)({ const Value t165508 = B14_70921; ({ const Value t165509[] = {Value((num(x_70923) - 0.06)), Value(0.0), Value(0.12), Value(2.6), ({ const Value t165510 = T6_70922; ({ const Value t165511[] = {listed({Value(104.0), Value(92.0), Value(78.0)})}; invoke(t165510, NM(876), SITE(103088), t165511, uint32_t(1)); }); })}; invoke(t165508, NM(120), SITE(103089), t165509, uint32_t(5)); }); });
}
(void)({ const Value t165512 = B14_70921; ({ const Value t165513[] = {TX(11910), Value((-4.6)), Value(3.4), Value(0.7), ({ const Value t165514 = K2_70919; ({ const Value t165515[] = {listed({Value(233.0), Value(222.0), Value(200.0)}), Value(0.95)}; invoke(t165514, NM(555), SITE(103090), t165515, uint32_t(2)); }); }), Value(700.0)}; invoke(t165512, NM(39), SITE(103091), t165513, uint32_t(6)); }); });
(void)({ const Value t165516 = B14_70921; ({ const Value t165517[] = {Value(8.0), Value(0.0), Value(1.0), Value(1.7), ({ const Value t165518 = T6_70922; ({ const Value t165519[] = {listed({Value(176.0), Value(56.0), Value(46.0)})}; invoke(t165518, NM(876), SITE(103092), t165519, uint32_t(1)); }); })}; invoke(t165516, NM(120), SITE(103093), t165517, uint32_t(5)); }); });
return undefined;
}
// table3 63961
Value w11352(const Call& c) { (void)c;     Value S44_71238 = c[0]; Value t166783 = c[1]; if (t166783.undef()) t166783 = Value(1.8); Value w_71239 = t166783; 
return ({ const Value t166784 = S44_71238; ({ const Value t166785[] = {(equal(get(get(S44_71238, NM(1140), SITE(104323)), NM(83), SITE(104324)), TX(55)) ? TX(1109) : ({ const Value t166786 = S44_71238; ({ const Value t166787[] = {TX(11913), TX(1109)}; invoke(t166786, NM(1132), SITE(104322), t166787, uint32_t(2)); }); })), get(S44_71238, NM(7), SITE(104325)), Value((num(get(S44_71238, NM(493), SITE(104326))) - 0.04)), made(SHAPE(1769), {({ const Value t166788 = S44_71238; ({ const Value t166789[] = {Value(3.0), Value(4.0), Value(5.0)}; invoke(t166788, NM(1132), SITE(104327), t166789, uint32_t(3)); }); })})}; invoke(t166784, NM(411), SITE(104328), t166785, uint32_t(4)); }); });
}
// n 69928
Value w11521(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_71755 = c[0]; Value b_71756 = c[1]; 
return add(a2_71755, Value(({ double t169553 = (num(b_71756) - num(a2_71755)); (t169553 * num(({ const Value t169552 = self; invoke(t169552, NM(61), SITE(106366), nullptr, uint32_t(0)); }))); })));
}
// step 70139
Value w11559(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_71847 = c[0]; 
(void)({ const Value t169879 = self; const Value t169881 = get(t169879, NM(174), SITE(106616)); const Value t169882 = add(t169881, dt_71847); set(t169879, NM(174), t169882, SITE(106617)); t169882; });
for (Walk t169883(({ Arr* t169884 = array(1); spread(t169884, get(self, NM(1620), SITE(106618))); Value{t169884}; })); t169883.next();) { Value q2_71848 = t169883.now();
if (truthy(({ const bool t169887 = !truthy(get(q2_71848, NM(1077), SITE(106619))); !t169887 ? Value(t169887) : get(({ const Value t169885 = get(q2_71848, NM(1152), SITE(106620)); ({ const Value t169886[] = {dt_71847}; invoke(t169885, NM(113), SITE(106621), t169886, uint32_t(1)); }); }), NM(1077), SITE(106622)); }))) {
(void)({ const bool t169888 = true; set(q2_71848, NM(1077), Value(t169888), SITE(106623)); t169888; });
}
}
(void)({ const Value t169891 = ({ const Value t169889 = get(self, NM(1620), SITE(106624)); ({ const Value t169890[] = {Value(function(w11560, "", 1, {}, 2))}; invoke(t169889, NM(70), SITE(106625), t169890, uint32_t(1)); }); }); set(self, NM(1620), t169891, SITE(106626)); t169891; });
for (Walk t169892(get(self, NM(117), SITE(106627))); t169892.next();) { Value a2_71850 = t169892.now();
{
if (less(get(a2_71850, NM(145), SITE(106628)), Value(0.0), 0)) {
(void)({ const double t169893 = 0.0; set(a2_71850, NM(145), Value(t169893), SITE(106629)); t169893; });
}
(void)({ const Value t169894 = a2_71850; const Value t169896 = get(t169894, NM(174), SITE(106630)); const Value t169897 = add(t169896, dt_71847); set(t169894, NM(174), t169897, SITE(106631)); t169897; });
if (truthy(({ const Value t169900 = ({ const Value t169898 = get(a2_71850, NM(1156), SITE(106632)); !truthy(t169898) ? t169898 : Value(!truthy(get(a2_71850, NM(3149), SITE(106633)))); }); !truthy(t169900) ? t169900 : ({ Value t169899 = G.FOWL_1913; element(t169899, get(a2_71850, NM(1156), SITE(106634))); }); }))) {
{
double v_71851 = (less(dt_71847, Value(0.0), 1) ? (num(({ const Value t169901[] = {Value(({ Value t169905 = ({ const Value t169902 = get(a2_71850, NM(145), SITE(106635)); truthy(t169902) ? t169902 : Value(0.0); }); (num(t169905) - num(({ const Value t169904 = ({ const Value t169903 = get(a2_71850, NM(3160), SITE(106636)); !t169903.none() ? t169903 : get(a2_71850, NM(145), SITE(106637)); }); !t169904.none() ? t169904 : Value(0.0); }))); }))}; call(G.abs8_2202, undefined, t169901, uint32_t(1)); })) / num(dt_71847)) : 0.0);
(void)({ const Value t169909 = ({ const Value t169906[] = {({ Value t169908 = ({ const Value t169907 = get(a2_71850, NM(390), SITE(106638)); truthy(t169907) ? t169907 : Value(0.0); }); add(t169908, Value(((v_71851 > 0.4) ? (num(dt_71847) / 0.15) : ((-num(dt_71847)) / 0.4)))); })}; call(G.clamp7_2206, undefined, t169906, uint32_t(1)); }); set(a2_71850, NM(390), t169909, SITE(106639)); t169909; });
if (truthy(get(a2_71850, NM(390), SITE(106640)))) {
{
(void)({ const Value t169914 = ({ Value t169913 = ({ const Value t169910 = get(a2_71850, NM(1039), SITE(106641)); truthy(t169910) ? t169910 : Value(0.0); }); add(t169913, Value(({ double t169912 = (num(dt_71847) * G.TAU20_2205); (t169912 * num(get(({ Value t169911 = G.FOWL_1913; element(t169911, get(a2_71850, NM(1156), SITE(106642))); }), NM(2705), SITE(106643)))); }))); }); set(a2_71850, NM(1039), t169914, SITE(106644)); t169914; });
(void)({ const double t169915 = ((v_71851 > 0.4) ? 1.0 : 0.0); set(a2_71850, NM(258), Value(t169915), SITE(106645)); t169915; });
}
}
}
}
(void)({ const Value t169917 = ({ const Value t169916 = get(a2_71850, NM(145), SITE(106646)); truthy(t169916) ? t169916 : Value(0.0); }); set(a2_71850, NM(3160), t169917, SITE(106647)); t169917; });
if (truthy(({ const Value t169918 = get(a2_71850, NM(1167), SITE(106648)); !truthy(t169918) ? t169918 : Value(!truthy(get(a2_71850, NM(735), SITE(106649)))); }))) {
(void)({ const Value t169919 = self; ({ const Value t169920[] = {a2_71850, dt_71847}; invoke(t169919, NM(2706), SITE(106650), t169920, uint32_t(2)); }); });
}
}
}
(void)({ const Value t169923 = ({ const Value t169921 = get(self, NM(117), SITE(106651)); ({ const Value t169922[] = {Value(function(w11561, "", 1, {}, 2))}; invoke(t169921, NM(70), SITE(106652), t169922, uint32_t(1)); }); }); set(self, NM(117), t169923, SITE(106653)); t169923; });
if (((less(get(self, NM(174), SITE(106654)), Value(420.0), 1) && !truthy(get(get(self, NM(1107), SITE(106655)), NM(673), SITE(106656)))) && !truthy(get(get(self, NM(1107), SITE(106657)), NM(484), SITE(106658))))) {
(void)({ const Value t169924 = Value(array()); set(self, NM(1620), t169924, SITE(106659)); t169924; });
}
return Value(less(lengthOf(get(self, NM(1620), SITE(106660)), SITE(106661)), Value(0.0), 1));
}
// constructor 70224
Value w11565(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_71888 = c[0]; Value guests2_71889 = c[1]; Value t170030 = c[2]; if (t170030.undef()) t170030 = Value(object()); const Value t170031 = t170030; needObject(t170031); Value t170032 = get(t170031, NM(1388), SITE(106746)); if (t170032.undef()) t170032 = get(global(NM(14), SITE(106747)), NM(1388), SITE(106748)); Value random_71890 = t170032; 
(void)({ const Value t170033 = w_71888; set(self, NM(4), t170033, SITE(106749)); t170033; });
(void)({ const Value t170034 = guests2_71889; set(self, NM(1520), t170034, SITE(106750)); t170034; });
(void)({ const Value t170035 = random_71890; set(self, NM(1387), t170035, SITE(106751)); t170035; });
(void)({ const Value t170036 = Value(array()); set(self, NM(3162), t170036, SITE(106752)); t170036; });
(void)({ const Value t170037 = Value(array()); set(self, NM(12), t170037, SITE(106753)); t170037; });
(void)({ const Value t170038 = Value(array()); set(self, NM(143), t170038, SITE(106754)); t170038; });
(void)({ const Value t170039 = construct(global(NM(306), SITE(106755)), nullptr, uint32_t(0)); set(self, NM(3159), t170039, SITE(106756)); t170039; });
(void)({ const double t170040 = 0.0; set(self, NM(3147), Value(t170040), SITE(106757)); t170040; });
(void)({ const double t170041 = 0.0; set(self, NM(174), Value(t170041), SITE(106758)); t170041; });
(void)({ const Value t170042 = listed({Value((-9.0)), Value(9.0)}); set(self, NM(603), t170042, SITE(106759)); t170042; });
(void)({ const Value t170043 = made(SHAPE(1792), {Value(18.0), TX(49)}); set(self, NM(219), t170043, SITE(106760)); t170043; });
(void)({ const Value t170044 = Value(function(w11566, "", 0, {self}, 2)); set(guests2_71889, NM(505), t170044, SITE(106761)); t170044; });
(void)({ const Value t170045 = Value(function(w11569, "", 4, {guests2_71889, self}, 2)); set(guests2_71889, NM(2466), t170045, SITE(106762)); t170045; });
(void)({ const Value t170046 = Value(object()); set(self, NM(2130), t170046, SITE(106763)); t170046; });
(void)({ const Value t170047 = null; set(self, NM(113), t170047, SITE(106764)); t170047; });
(void)({ const Value t170048 = null; set(self, NM(2103), t170048, SITE(106765)); t170048; });
return self;
}
// play 70329
Value w11573(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_71922 = c[0]; Value spot7_71923 = c[1]; 
Value S44_71924 = ({ const Value t170216[] = {self, p_71922, spot7_71923}; construct(G.Scene_2216, t170216, uint32_t(3)); });
(void)({ const Value t170217 = self; ({ const Value t170218[] = {S44_71924, ({ const Value t170219 = p_71922; ({ const Value t170220[] = {S44_71924}; invoke(t170219, NM(1107), SITE(106966), t170220, uint32_t(1)); }); })}; invoke(t170217, NM(617), SITE(106967), t170218, uint32_t(2)); }); });
return S44_71924;
}
// case 70935
Value w11694(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72427 = c[0]; Value a2_72428 = c[1]; Value x_72429 = c[2]; Value y_72430 = c[3]; Value m3_72431 = c[4]; Value t_72432 = c[5]; Value line10_72433 = c[6]; 
return ({ const Value t171207 = ({ const Value t171206[] = {K2_72427, a2_72428, x_72429, y_72430, m3_72431, line10_72433}; call(G.pen2_2224, undefined, t171206, uint32_t(6)); }); ({ const Value t171208[] = {Value((-0.22)), Value(0.0), Value(0.44), Value(0.55), ({ const Value t171209[] = {({ const Value t171210 = get(a2_72428, NM(512), SITE(107753)); truthy(t171210) ? t171210 : TX(11995); })}; call(t_72432, undefined, t171209, uint32_t(1)); })}; invoke(t171207, NM(476), SITE(107754), t171208, uint32_t(5)); }); });
}
// function 72399
Value w11774(const Call& c) { (void)c;     Value a2_72944 = c[0]; Value q2_72945 = c[1]; 
return add(a2_72944, element(q2_72945, 1.0));
}
// calm 73202
Value w11890(const Call& c) { Globals& G = *now_; (void)c;     Value a2_73263 = c[0]; Value y_73264 = c[1]; 
return ({ const Value t172992[] = {y_73264, Value(0.52), Value(0.74)}; call(G.ease_267, undefined, t172992, uint32_t(3)); });
}
// function 73424
Value w11913(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_73527 = c.fn->held_()[0]; const Value s1_73528 = c.fn->held_()[1]; const Value ph_73521 = c.fn->held_()[2]; const double ca_73524 = num(c.fn->held_()[3]); const double sa_73525 = num(c.fn->held_()[4]); const Value k_73526 = c.fn->held_()[5];  Value U2_73529 = c[0]; Value Z7_73530 = c[1]; Value lod_73531 = c[2]; 
Value m3_73532 = ({ const Value t173327[] = {add(Value((num(U2_73529) * 0.1)), s0_73527), ({ Value t173328 = add(Value((num(Z7_73530) * 0.1)), s1_73528); add(t173328, Value((num(ph_73521) * 0.004))); })}; call(G.fb_2276, undefined, t173327, uint32_t(2)); }); double w_73533 = (0.06 * num(m3_73532)); double x_73534 = (({ double t173329 = (num(U2_73529) * ca_73524); (t173329 + (num(Z7_73530) * sa_73525)); }) + w_73533); double y_73535 = (({ double t173330 = ((-num(U2_73529)) * sa_73525); (t173330 + (num(Z7_73530) * ca_73524)); }) + w_73533); Value g_73536 = ({ const Value t173331[] = {add(Value(((x_73534 * num(k_73526)) * 0.16)), s0_73527), add(Value(((y_73535 * num(k_73526)) * 0.085)), s1_73528)}; call(G.wo_2277, undefined, t173331, uint32_t(2)); }); double wave2_73537 = (0.5 + (0.5 * std::sin(({ double t173332 = ((y_73535 * num(k_73526)) * 1.55); (t173332 + (5.0 * num(m3_73532))); })))); double q2_73538 = ({ double t173333 = (((num(g_73536) * 0.8) + (0.2 * wave2_73537)) - 0.5); (t173333 + (0.14 * num(m3_73532))); }); Value big4_73539 = ({ const Value t173334[] = {({ Value t173337 = ({ const Value t173335[] = {add(Value((num(U2_73529) * 0.16)), s1_73528), add(Value((num(Z7_73530) * 0.16)), s0_73527)}; call(G.fb_2276, undefined, t173335, uint32_t(2)); }); add(t173337, Value((0.25 * num(({ const Value t173336[] = {Value((num(U2_73529) * 0.6)), add(Value((num(Z7_73530) * 0.6)), s1_73528)}; call(G.fb_2276, undefined, t173336, uint32_t(2)); }))))); }), Value((-0.2)), Value(0.3)}; call(G.ease_267, undefined, t173334, uint32_t(3)); });
(void)(G.A_2278 = Value((num(({ const Value t173338[] = {Value(0.36), ({ const Value t173339[] = {Value(q2_73538), Value((-0.04)), Value(0.34)}; call(G.ease_267, undefined, t173339, uint32_t(3)); }), lod_73531}; call(G.mix3_265, undefined, t173338, uint32_t(3)); })) * num(big4_73539))));
(void)(G.H3_2279 = Value((0.012 * q2_73538)));
(void)(G.O_2280 = Value((0.16 * (1.0 - num(g_73536)))));
return undefined;
}
// now2 73620
Value w11930(const Call& c) { (void)c;      
return ({ const Value t173518 = global(NM(218), SITE(108897)); invoke(t173518, NM(219), SITE(108898), nullptr, uint32_t(0)); });
}
// dwarf 76126
Value w12067(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_74368 = c[0]; Value P15_74369 = c[1]; Value y_74370 = c[2]; Value t175817 = c[3]; if (t175817.undef()) t175817 = Value(1.0); Value k_74371 = t175817; 
(void)({ const Value t175818 = c2_74368; invoke(t175818, NM(35), SITE(111036), nullptr, uint32_t(0)); });
(void)({ const Value t175819 = c2_74368; ({ const Value t175820[] = {Value(0.0), y_74370}; invoke(t175819, NM(187), SITE(111037), t175820, uint32_t(2)); }); });
(void)({ const Value t175821 = c2_74368; ({ const Value t175822[] = {k_74371, k_74371}; invoke(t175821, NM(188), SITE(111038), t175822, uint32_t(2)); }); });
(void)({ const Value t175824 = ({ const Value t175823[] = {listed({Value(60.0), Value(86.0), Value(130.0)})}; call(P15_74369, undefined, t175823, uint32_t(1)); }); set(c2_74368, NM(27), t175824, SITE(111039)); t175824; });
(void)({ const Value t175825 = c2_74368; invoke(t175825, NM(119), SITE(111040), nullptr, uint32_t(0)); });
(void)({ const Value t175826 = c2_74368; ({ const Value t175827[] = {Value((-0.17)), Value(0.0)}; invoke(t175826, NM(326), SITE(111041), t175827, uint32_t(2)); }); });
(void)({ const Value t175828 = c2_74368; ({ const Value t175829[] = {Value((-0.14)), Value(0.32)}; invoke(t175828, NM(276), SITE(111042), t175829, uint32_t(2)); }); });
(void)({ const Value t175830 = c2_74368; ({ const Value t175831[] = {Value(0.12), Value(0.32)}; invoke(t175830, NM(276), SITE(111043), t175831, uint32_t(2)); }); });
(void)({ const Value t175832 = c2_74368; ({ const Value t175833[] = {Value(0.16), Value(0.0)}; invoke(t175832, NM(276), SITE(111044), t175833, uint32_t(2)); }); });
(void)({ const Value t175834 = c2_74368; invoke(t175834, NM(277), SITE(111045), nullptr, uint32_t(0)); });
(void)({ const Value t175835 = c2_74368; invoke(t175835, NM(204), SITE(111046), nullptr, uint32_t(0)); });
(void)({ const Value t175836 = c2_74368; invoke(t175836, NM(291), SITE(111047), nullptr, uint32_t(0)); });
(void)({ const Value t175838 = ({ const Value t175837[] = {listed({Value(216.0), Value(176.0), Value(148.0)})}; call(P15_74369, undefined, t175837, uint32_t(1)); }); set(c2_74368, NM(27), t175838, SITE(111048)); t175838; });
(void)({ const Value t175839 = c2_74368; invoke(t175839, NM(119), SITE(111049), nullptr, uint32_t(0)); });
(void)({ const Value t175840 = c2_74368; ({ const Value t175841[] = {Value(0.02), Value(0.4), Value(0.09), Value(0.0), Value(G.TAU27_2392)}; invoke(t175840, NM(275), SITE(111050), t175841, uint32_t(5)); }); });
(void)({ const Value t175842 = c2_74368; invoke(t175842, NM(204), SITE(111051), nullptr, uint32_t(0)); });
(void)({ const Value t175844 = ({ const Value t175843[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(P15_74369, undefined, t175843, uint32_t(1)); }); set(c2_74368, NM(27), t175844, SITE(111052)); t175844; });
(void)({ const Value t175845 = c2_74368; invoke(t175845, NM(119), SITE(111053), nullptr, uint32_t(0)); });
(void)({ const Value t175846 = c2_74368; ({ const Value t175847[] = {Value((-0.06)), Value(0.38)}; invoke(t175846, NM(326), SITE(111054), t175847, uint32_t(2)); }); });
(void)({ const Value t175848 = c2_74368; ({ const Value t175849[] = {Value(0.12), Value(0.4)}; invoke(t175848, NM(276), SITE(111055), t175849, uint32_t(2)); }); });
(void)({ const Value t175850 = c2_74368; ({ const Value t175851[] = {Value(0.07), Value(0.2)}; invoke(t175850, NM(276), SITE(111056), t175851, uint32_t(2)); }); });
(void)({ const Value t175852 = c2_74368; invoke(t175852, NM(277), SITE(111057), nullptr, uint32_t(0)); });
(void)({ const Value t175853 = c2_74368; invoke(t175853, NM(204), SITE(111058), nullptr, uint32_t(0)); });
(void)({ const Value t175855 = ({ const Value t175854[] = {listed({Value(186.0), Value(48.0), Value(42.0)})}; call(P15_74369, undefined, t175854, uint32_t(1)); }); set(c2_74368, NM(27), t175855, SITE(111059)); t175855; });
(void)({ const Value t175856 = c2_74368; invoke(t175856, NM(119), SITE(111060), nullptr, uint32_t(0)); });
(void)({ const Value t175857 = c2_74368; ({ const Value t175858[] = {Value((-0.12)), Value(0.44)}; invoke(t175857, NM(326), SITE(111061), t175858, uint32_t(2)); }); });
(void)({ const Value t175859 = c2_74368; ({ const Value t175860[] = {Value(0.13), Value(0.44)}; invoke(t175859, NM(276), SITE(111062), t175860, uint32_t(2)); }); });
(void)({ const Value t175861 = c2_74368; ({ const Value t175862[] = {Value(0.02), Value(0.6), Value((-0.1)), Value(0.74)}; invoke(t175861, NM(327), SITE(111063), t175862, uint32_t(4)); }); });
(void)({ const Value t175863 = c2_74368; invoke(t175863, NM(277), SITE(111064), nullptr, uint32_t(0)); });
(void)({ const Value t175864 = c2_74368; invoke(t175864, NM(204), SITE(111065), nullptr, uint32_t(0)); });
(void)({ const Value t175865 = c2_74368; invoke(t175865, NM(291), SITE(111066), nullptr, uint32_t(0)); });
(void)({ const Value t175866 = c2_74368; invoke(t175866, NM(119), SITE(111067), nullptr, uint32_t(0)); });
(void)({ const Value t175867 = c2_74368; ({ const Value t175868[] = {Value(0.1), Value(0.24)}; invoke(t175867, NM(326), SITE(111068), t175868, uint32_t(2)); }); });
(void)({ const Value t175869 = c2_74368; ({ const Value t175870[] = {Value(0.62), Value(0.56)}; invoke(t175869, NM(276), SITE(111069), t175870, uint32_t(2)); }); });
(void)({ const Value t175871 = c2_74368; ({ const Value t175872[] = {Value(0.66), Value(0.4), Value(0.64), Value(0.2)}; invoke(t175871, NM(327), SITE(111070), t175872, uint32_t(4)); }); });
(void)({ const Value t175873 = c2_74368; invoke(t175873, NM(291), SITE(111071), nullptr, uint32_t(0)); });
(void)({ const Value t175874 = c2_74368; invoke(t175874, NM(40), SITE(111072), nullptr, uint32_t(0)); });
return undefined;
}
// herd 76493
Value w12092(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_74479 = c[0]; 
Value q2_74480 = ({ const Value t176373 = get(self, NM(806), SITE(111440)); truthy(t176373) ? t176373 : ({ const Value t176371 = self; ({ const Value t176372[] = {o_74479}; invoke(t176371, NM(777), SITE(111441), t176372, uint32_t(1)); }); }); });
return made(SHAPE(1864), {({ const Value t176374[] = {Value(({ Value t176378 = ({ const Value t176375[] = {get(q2_74480, NM(268), SITE(111442)), Value(0.2), Value(0.5)}; call(G.ease_267, undefined, t176375, uint32_t(3)); }); Jmax(num(t176378), (0.9 * num(({ const Value t176376[] = {({ Value t176377 = get(q2_74480, NM(489), SITE(111443)); add(t176377, get(q2_74480, NM(561), SITE(111444))); }), Value(0.35), Value(0.75)}; call(G.ease_267, undefined, t176376, uint32_t(3)); })))); }))}; call(G.clamp4_264, undefined, t176374, uint32_t(1)); }), Value((less(get(o_74479, NM(578), SITE(111445)), Value(0.0), 1) ? (-1.0) : 1.0))});
}
// spanner 78237
Value w12240(const Call& c) { (void)c;     Value p_75774 = c[0]; Value L5_75775 = c[1]; Value t178862 = c[2]; if (t178862.undef()) t178862 = TX(4353); Value c2_75776 = t178862; 
(void)({ const Value t178863 = p_75774; ({ const Value t178864[] = {listed({listed({Value(0.0), Value(0.015)}), listed({Value(0.0), Value((num(L5_75775) - 0.02))})}), c2_75776, Value(0.016)}; invoke(t178863, NM(117), SITE(113452), t178864, uint32_t(3)); }); });
(void)({ const Value t178865 = p_75774; ({ const Value t178866[] = {Value(0.0), Value((num(L5_75775) - 0.012)), Value(0.02), Value(0.0), c2_75776, Value(0.012)}; invoke(t178865, NM(171), SITE(113453), t178866, uint32_t(6)); }); });
(void)({ const Value t178867 = p_75774; ({ const Value t178868[] = {Value(0.0), Value(0.008), Value(0.016), Value((M_PI * 0.85)), Value((M_PI * 2.15)), c2_75776, Value(0.013)}; invoke(t178867, NM(275), SITE(113454), t178868, uint32_t(7)); }); });
return undefined;
}
// function 78553
Value w12289(const Call& c) { (void)c;   Box* s2_75926 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_75926->v = Value(Jmod((num(s2_75926->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 78757
Value w12315(const Call& c) { Globals& G = *now_; (void)c;   const Value o_75986 = c.fn->held_()[0];  Value p3_75989 = c[0]; 
(void)({ const Value t179484 = p3_75989; ({ const Value t179485[] = {TX(12272), ({ const Value t179486 = get(o_75986, NM(1227), SITE(113795)); truthy(t179486) ? t179486 : TX(12273); }), G.INK5_2482, Value(0.012)}; invoke(t179484, NM(550), SITE(113796), t179485, uint32_t(4)); }); });
for (Walk t179487(listed({Value((-0.3)), Value(0.3)})); t179487.next();) { Value a2_75990 = t179487.now();
(void)({ const Value t179488 = p3_75989; ({ const Value t179489[] = {listed({listed({a2_75990, Value((-0.02))}), listed({a2_75990, Value(0.085)})}), TX(1877), Value(0.012)}; invoke(t179488, NM(117), SITE(113797), t179489, uint32_t(3)); }); });
}
return undefined;
}
// function 78867
Value w12332(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_76045 = c.fn->held_()[0];  Value p2_76049 = c[0]; 
return ({ const Value t179605[] = {p2_76049, Value((num(h4_76045) * 0.085))}; call(G.spud_2491, undefined, t179605, uint32_t(2)); });
}
// dice4 79531
Value w12375(const Call& c) { (void)c;     Box* seed2_76194 = box(c[0]); 
return Value(function(w12376, "", 0, {Value(reinterpret_cast<uint64_t>(seed2_76194), 0)}, 2));
}
// plume 79597
Value w12383(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_76228 = c[0]; Value X_76229 = c[1]; Value z_76230 = c[2]; Value v_76231 = c[3]; Value ds_76232 = c[4]; Value much2_76233 = c[5]; Value col_76234 = c[6]; Value dir_76235 = c[7]; Value wide4_76236 = c[8]; Value first4_76237 = c[9]; 
Value rnd5_76238 = get(self, NM(1387), SITE(113991)); double a2_76239 = std::fabs(num(v_76231)); double q2_76240 = (num(({ const Value t179900[] = {Value(((a2_76239 - 2.0) / 13.0))}; call(G.clamp10_2535, undefined, t179900, uint32_t(1)); })) * num(much2_76233)); Value e_76241 = ({ const Value t179903 = ({ const Value t179901 = get(self, NM(3013), SITE(113992)); ({ const Value t179902[] = {add(TX(2592), who3_76228)}; invoke(t179901, NM(75), SITE(113993), t179902, uint32_t(1)); }); }); truthy(t179903) ? t179903 : listed({call(rnd5_76238, undefined, nullptr, uint32_t(0)), call(rnd5_76238, undefined, nullptr, uint32_t(0))}); });
if ((q2_76240 <= 0.0)) {
return undefined;
}
(void)({ const Value t179904 = e_76241; const Value t179905 = Value(0.0); const Value t179906 = element(t179904, t179905); const Value t179907 = add(t179906, Value(((3.2 * num(ds_76232)) * q2_76240))); put(t179904, t179905, t179907); t179907; });
(void)({ const Value t179908 = e_76241; const Value t179909 = Value(1.0); const Value t179910 = element(t179908, t179909); const Value t179911 = add(t179910, Value((((0.42 + (6.0 / Jmax(12.0, a2_76239))) * num(ds_76232)) * q2_76240))); put(t179908, t179909, t179911); t179911; });
(void)({ const Value t179912 = get(self, NM(3013), SITE(113994)); ({ const Value t179913[] = {add(TX(2592), who3_76228), e_76241}; invoke(t179912, NM(76), SITE(113995), t179913, uint32_t(2)); }); });
Value put7_76243 = Value(function(w12385, "put7", 1, {X_76229, dir_76235, rnd5_76238, ds_76232, col_76234, self}, 2));
{ double n3_76247 = f12384(0.0, e_76241, rnd5_76238);
for (; (({ const double t179915 = n3_76247; n3_76247 = (t179915 - 1.0); t179915; }) > 0.0); ) {
(void)({ const Value t179916[] = {made(SHAPE(1879), {add(z_76230, Value(({ double t179917 = ((less(call(rnd5_76238, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0) * num(wide4_76236)); (t179917 * (0.8 + (0.5 * num(call(rnd5_76238, undefined, nullptr, uint32_t(0)))))); }))), Value((num(v_76231) * (0.1 + (0.25 * num(call(rnd5_76238, undefined, nullptr, uint32_t(0))))))), Value(({ double t179919 = (0.5 + (0.9 * num(call(rnd5_76238, undefined, nullptr, uint32_t(0))))); (t179919 * num(({ const Value t179918[] = {Value((a2_76239 / 22.0)), Value(0.4), Value(1.3)}; call(G.clamp10_2535, undefined, t179918, uint32_t(3)); }))); })), Value((Jmin(0.9, (15.0 / a2_76239)) * (0.7 + (0.5 * num(call(rnd5_76238, undefined, nullptr, uint32_t(0))))))), Value((0.26 + (0.16 * num(call(rnd5_76238, undefined, nullptr, uint32_t(0)))))), Value((0.95 * (0.75 + (0.5 * num(call(rnd5_76238, undefined, nullptr, uint32_t(0))))))), Value((0.1 * a2_76239)), Value(1.6)})}; call(put7_76243, undefined, t179916, uint32_t(1)); });
} }
if (!truthy(first4_76237)) {
{ double n3_76248 = f12384(1.0, e_76241, rnd5_76238);
for (; (({ const double t179921 = n3_76248; n3_76248 = (t179921 - 1.0); t179921; }) > 0.0); ) {
(void)({ const Value t179922[] = {made(SHAPE(1879), {add(z_76230, Value((((num(call(rnd5_76238, undefined, nullptr, uint32_t(0))) - 0.5) * num(wide4_76236)) * 2.4))), Value((num(v_76231) * (0.12 + (0.2 * num(call(rnd5_76238, undefined, nullptr, uint32_t(0))))))), Value((0.7 + (0.8 * num(call(rnd5_76238, undefined, nullptr, uint32_t(0)))))), Value((3.2 + (2.6 * num(call(rnd5_76238, undefined, nullptr, uint32_t(0)))))), Value((0.4 + (0.2 * num(call(rnd5_76238, undefined, nullptr, uint32_t(0)))))), Value((0.8 * (0.75 + (0.5 * num(call(rnd5_76238, undefined, nullptr, uint32_t(0))))))), Value((0.085 * a2_76239)), Value((2.0 + (1.2 * num(call(rnd5_76238, undefined, nullptr, uint32_t(0))))))})}; call(put7_76243, undefined, t179922, uint32_t(1)); });
} }
}
return undefined;
}
// real 81097
Value w12460(const Call& c) { (void)c;     Value sky3_76681 = c[0]; 
return ({ Obj* t180779 = object(2); copyInto(t180779, sky3_76681); t180779->put(NM(575), ({ Obj* t180780 = object(2); copyInto(t180780, get(sky3_76681, NM(575), SITE(114563))); t180780->put(NM(1751), ({ const Value t180781 = get(get(sky3_76681, NM(575), SITE(114564)), NM(1751), SITE(114565)); !t180781.none() ? t180781 : get(get(sky3_76681, NM(575), SITE(114566)), NM(608), SITE(114567)); })); Value{t180780}; })); Value{t180779}; });
}
// between3 88649
Value w12731(const Call& c) { (void)c;     Value a2_78286 = c[0]; Value b_78287 = c[1]; Value u_78288 = c[2]; 
return ({ const Value t184561 = a2_78286; ({ const Value t184562[] = {Value(function(w12732, "", 2, {b_78287, u_78288}, 2))}; invoke(t184561, NM(16), SITE(116918), t184562, uint32_t(1)); }); });
}
// wineyard 89089
Value w12772(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78442 = c[0]; Value q2_78443 = c[1]; Value T6_78444 = c[2]; 
Value P15_78445 = f477(K2_78442, T6_78444, undefined);
(void)({ const Value t184817 = P15_78445; ({ const Value t184818[] = {listed({listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.4)), Value(2.7)})}), listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(2.7)})}), listed({listed({Value((-3.8)), Value(2.7)}), listed({Value(3.8), Value(2.7)})})}), listed({Value(116.0), Value(90.0), Value(66.0)}), Value(1.5)}; invoke(t184817, NM(210), SITE(117085), t184818, uint32_t(3)); }); });
if (less(get(K2_78442, NM(294), SITE(117086)), Value(0.6), 0)) {
{ double e_78446 = 0.0;
for (; (e_78446 < 44.0); (e_78446 = (e_78446 + 1.0))) {
(void)({ const Value t184820 = P15_78445; ({ const Value t184821[] = {Value(((-3.7) + ((7.4 * num(({ double t184823 = e_78446; add(Value(t184823), ({ const Value t184822[] = {Value(e_78446), get(q2_78443, NM(495), SITE(117087))}; call(G.hash_268, undefined, t184822, uint32_t(2)); })); }))) / 44.0))), Value((2.72 + (0.3 * (num(({ const Value t184824[] = {Value(e_78446), Value(3.0)}; call(G.hash_268, undefined, t184824, uint32_t(2)); })) - 0.4)))), Value((0.15 + (0.13 * num(({ const Value t184825[] = {Value(e_78446), Value(5.0)}; call(G.hash_268, undefined, t184825, uint32_t(2)); }))))), ({ const Value t184826 = K2_78442; ({ const Value t184827[] = {({ Value t184828 = listed({listed({Value(102.0), Value(120.0), Value(74.0)}), listed({Value(88.0), Value(104.0), Value(64.0)}), listed({Value(112.0), Value(131.0), Value(81.0)})}); element(t184828, Jmod(e_78446, 3.0)); }), ({ Value t184829 = listed({listed({Value(186.0), Value(120.0), Value(54.0)}), listed({Value(168.0), Value(92.0), Value(46.0)}), listed({Value(196.0), Value(146.0), Value(62.0)})}); element(t184829, Jmod(e_78446, 3.0)); }), get(K2_78442, NM(583), SITE(117088))}; invoke(t184826, NM(556), SITE(117089), t184827, uint32_t(3)); }); }), Value(false)}; invoke(t184820, NM(349), SITE(117090), t184821, uint32_t(5)); }); });
} }
}
(void)({ const Value t184830 = P15_78445; ({ const Value t184831[] = {Value((-3.0)), Value(0.0), Value(1.0), Value(1.1), listed({Value(134.0), Value(94.0), Value(62.0)})}; invoke(t184830, NM(570), SITE(117091), t184831, uint32_t(5)); }); });
(void)({ const Value t184832 = P15_78445; ({ const Value t184833[] = {listed({listed({listed({Value((-3.0)), Value(0.35)}), listed({Value((-2.0)), Value(0.35)})}), listed({listed({Value((-3.0)), Value(0.8)}), listed({Value((-2.0)), Value(0.8)})})}), get(P15_78445, NM(190), SITE(117092)), Value(1.0)}; invoke(t184832, NM(210), SITE(117093), t184833, uint32_t(3)); }); });
(void)({ const Value t184834[] = {P15_78445, Value((-0.8)), Value(2.4)}; call(G.table4_2806, undefined, t184834, uint32_t(3)); });
if (truthy(({ const Value t184837 = ({ const Value t184836 = ({ const Value t184835[] = {K2_78442}; call(G.warm6_2802, undefined, t184835, uint32_t(1)); }); !truthy(t184836) ? t184836 : Value(less(get(get(K2_78442, NM(501), SITE(117094)), NM(489), SITE(117095)), Value(0.2), 0)); }); !truthy(t184837) ? t184837 : Value(less(get(get(K2_78442, NM(207), SITE(117096)), NM(630), SITE(117097)), Value((-10.0)), 1)); }))) {
{
{ double e_78447 = 0.0;
for (; (e_78447 < 4.0); (e_78447 = (e_78447 + 1.0))) {
(void)({ const Value t184839[] = {K2_78442, q2_78443, Value(((-1.2) + (e_78447 * 1.05))), made(SHAPE(1534), {TX(1320), TX(1497), Value(((e_78447 < 2.0) ? 1.0 : (-1.0))), (truthy(double(i32(e_78447) & i32(1.0))) ? TX(1074) : ({ 0.0; undefined; }))}), Value(e_78447)}; call(G.one6_2804, undefined, t184839, uint32_t(5)); });
} }
}
}
(void)({ const Value t184840 = P15_78445; ({ const Value t184841[] = {Value(0.0), Value(2.5), Value(2.2), G.WARM4_1157, Value(1.0), Value(0.5)}; invoke(t184840, NM(133), SITE(117098), t184841, uint32_t(6)); }); });
return undefined;
}
// iceposts 89209
Value w12785(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78510 = c[0]; Value q2_78511 = c[1]; Value T6_78512 = c[2]; 
Value P15_78513 = f477(K2_78510, T6_78512, undefined);
(void)({ const Value t184982 = listed({listed({TX(12476), Value((-8.0))}), listed({TX(12477), Value(0.0)}), listed({TX(12478), Value(8.0)})}); ({ const Value t184983[] = {Value(function(w12786, "", 1, {P15_78513}, 2))}; invoke(t184982, NM(21), SITE(117188), t184983, uint32_t(1)); }); });
if (truthy(({ const Value t184984[] = {K2_78510}; call(G.out4_2801, undefined, t184984, uint32_t(1)); }))) {
{
(void)({ const Value t184985[] = {K2_78510, q2_78511, Value(2.0), made(SHAPE(277), {Value((-1.0)), TX(511)})}; call(G.one6_2804, undefined, t184985, uint32_t(4)); });
(void)({ const Value t184986[] = {K2_78510, q2_78511, Value(3.0), made(SHAPE(277), {Value((-1.0)), TX(1075)}), Value(1.0)}; call(G.one6_2804, undefined, t184986, uint32_t(5)); });
}
}
return undefined;
}
// arch 90933
Value w12924(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79216 = c[0]; Value i_79217 = c[1]; Value T6_79218 = c[2]; 
const Value t186858 = T6_79218; needObject(t186858); Value r4_79219 = get(t186858, NM(61), SITE(118243)); const Value t186859 = K2_79216; needObject(t186859); Value c2_79220 = get(t186859, NM(186), SITE(118244)); Value L5_79221 = get(t186859, NM(207), SITE(118245)); double m3_79222 = (num(get(T6_79218, NM(302), SITE(118246))) * 1.5); double way4_79223 = (less(({ const Value t186860[] = {Value(9.0)}; call(r4_79219, undefined, t186860, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_79224 = ({ const Value t186861[] = {K2_79216, get(T6_79218, NM(477), SITE(118247)), add(get(T6_79218, NM(8), SITE(118248)), Value(2.0)), Value(m3_79222), get(T6_79218, NM(49), SITE(118249)), Value(way4_79223)}; call(G.pen4_2837, undefined, t186861, uint32_t(6)); }); Value g_79225 = ({ const Value t186862[] = {K2_79216}; call(G.dusk2_2866, undefined, t186862, uint32_t(1)); });
(void)({ const double t186863 = 0.9; set(c2_79220, NM(290), Value(t186863), SITE(118250)); t186863; });
(void)({ const Value t186864 = c2_79220; invoke(t186864, NM(119), SITE(118251), nullptr, uint32_t(0)); });
Value l_79227 = listed({listed({Value((-60.0)), Value(0.0)}), listed({Value((-44.0)), Value(9.0)}), listed({Value((-34.0)), Value(13.0)}), listed({Value((-30.0)), Value(34.0)}), listed({Value((-22.0)), Value(43.0)}), listed({Value((-4.0)), Value(48.0)}), listed({Value(14.0), Value(46.0)}), listed({Value(26.0), Value(38.0)}), listed({Value(31.0), Value(20.0)}), listed({Value(36.0), Value(11.0)}), listed({Value(52.0), Value(6.0)}), listed({Value(66.0), Value(0.0)})}); Value q2_79228 = listed({listed({Value(17.0), Value(6.0)}), listed({Value(15.0), Value(24.0)}), listed({Value(6.0), Value(33.0)}), listed({Value((-6.0)), Value(34.0)}), listed({Value((-15.0)), Value(27.0)}), listed({Value((-17.0)), Value(6.0)})});
(void)({ const Value t186865 = l_79227; ({ const Value t186866[] = {Value(function(w12926, "", 2, {c2_79220, P15_79224}, 2))}; invoke(t186865, NM(21), SITE(118252), t186866, uint32_t(1)); }); });
(void)({ const Value t186867 = c2_79220; invoke(t186867, NM(277), SITE(118253), nullptr, uint32_t(0)); });
(void)({ const Value t186868 = q2_79228; ({ const Value t186869[] = {Value(function(w12927, "", 2, {c2_79220, P15_79224}, 2))}; invoke(t186868, NM(21), SITE(118254), t186869, uint32_t(1)); }); });
(void)({ const Value t186870 = c2_79220; invoke(t186870, NM(277), SITE(118255), nullptr, uint32_t(0)); });
(void)({ const Value t186871 = f12925(listed({Value(188.0), Value(104.0), Value(70.0)}), K2_79216, i_79217, L5_79221, g_79225); set(c2_79220, NM(27), t186871, SITE(118256)); t186871; });
(void)({ const Value t186872 = c2_79220; ({ const Value t186873[] = {TX(194)}; invoke(t186872, NM(204), SITE(118257), t186873, uint32_t(1)); }); });
(void)({ const Value t186874 = get(T6_79218, NM(49), SITE(118258)); set(c2_79220, NM(289), t186874, SITE(118259)); t186874; });
(void)({ const Value t186875 = c2_79220; invoke(t186875, NM(291), SITE(118260), nullptr, uint32_t(0)); });
(void)({ const Value t186876[] = {Value((num(({ const Value t186877[] = {K2_79216}; call(G.sunSide_1153, undefined, t186877, uint32_t(1)); })) * way4_79223)), Value(function(w12928, "", 2, {P15_79224, K2_79216, L5_79221}, 2))}; call(G.halves_1154, undefined, t186876, uint32_t(2)); });
(void)({ const Value t186878 = P15_79224; ({ const Value t186879[] = {listed({listed({Value(17.0), Value(6.0)}), listed({Value(15.0), Value(24.0)}), listed({Value(6.0), Value(33.0)}), listed({Value((-6.0)), Value(34.0)}), listed({Value((-2.0)), Value(36.5)}), listed({Value(9.0), Value(35.6)}), listed({Value(19.0), Value(26.0)}), listed({Value(21.0), Value(6.0)})}), ({ const Value t186880 = K2_79216; ({ const Value t186881[] = {({ const Value t186882 = get(K2_79216, NM(207), SITE(118261)); ({ const Value t186883[] = {listed({Value(84.0), Value(50.0), Value(52.0)})}; invoke(t186882, NM(193), SITE(118262), t186883, uint32_t(1)); }); }), Value((0.4 * (0.3 + (0.7 * num(get(L5_79221, NM(575), SITE(118263)))))))}; invoke(t186880, NM(555), SITE(118264), t186881, uint32_t(2)); }); }), Value(false)}; invoke(t186878, NM(562), SITE(118265), t186879, uint32_t(3)); }); });
(void)({ const Value t186884 = P15_79224; ({ const Value t186885[] = {listed({listed({listed({Value((-26.0)), Value(39.0)}), listed({Value(2.0), Value(44.0)}), listed({Value(25.0), Value(37.0)})}), listed({listed({Value(24.0), Value(26.0)}), listed({Value(29.0), Value(14.0)})}), listed({listed({Value((-33.0)), Value(16.0)}), listed({Value((-25.0)), Value(18.0)})})}), ({ const Value t186886 = K2_79216; ({ const Value t186887[] = {({ const Value t186888 = get(K2_79216, NM(207), SITE(118266)); ({ const Value t186889[] = {listed({Value(110.0), Value(60.0), Value(48.0)})}; invoke(t186888, NM(193), SITE(118267), t186889, uint32_t(1)); }); }), Value(0.6)}; invoke(t186886, NM(555), SITE(118268), t186887, uint32_t(2)); }); }), Value(0.8)}; invoke(t186884, NM(210), SITE(118269), t186885, uint32_t(3)); }); });
(void)({ r4_79219; undefined; });
return undefined;
}
// share3 91727
Value w13025(const Call& c) { (void)c;     Value K2_79760 = c[0]; Value k_79761 = c[1]; 
return Value(function(w13026, "", 1, {K2_79760, k_79761}, 2));
}
// rooted 93629
Value w13142(const Call& c) { (void)c;     Value K2_80129 = c[0]; Value i_80130 = c[1]; Value draw5_80131 = c[2]; 
const Value t188806 = K2_80129; needObject(t188806); Value c2_80132 = get(t188806, NM(186), SITE(119505)); double z_80133 = Jmax(53.0, (num(get(i_80130, NM(493), SITE(119506))) - 3.0));
(void)({ const Value t188807 = c2_80132; invoke(t188807, NM(35), SITE(119507), nullptr, uint32_t(0)); });
(void)({ const Value t188808 = c2_80132; invoke(t188808, NM(119), SITE(119508), nullptr, uint32_t(0)); });
(void)({ const Value t188809 = c2_80132; ({ const Value t188810[] = {Value((num(get(get(K2_80129, NM(476), SITE(119509)), NM(7), SITE(119510))) - 60.0)), Value((num(get(get(K2_80129, NM(476), SITE(119511)), NM(8), SITE(119512))) - 10.0))}; invoke(t188809, NM(326), SITE(119513), t188810, uint32_t(2)); }); });
{ double x_80134 = (num(get(get(K2_80129, NM(476), SITE(119514)), NM(7), SITE(119515))) - 60.0);
for (; ({ double t188812 = x_80134; less(Value(t188812), add(get(K2_80129, NM(595), SITE(119516)), Value(60.0)), 2); }); (void)(x_80134 = (x_80134 + 12.0))) {
{
Value X_80135 = ({ Value t188818 = get(K2_80129, NM(103), SITE(119517)); add(t188818, Value(({ double t188817 = ({ double t188815 = x_80134; (t188815 - num(({ const Value t188813 = K2_80129; ({ const Value t188814[] = {get(K2_80129, NM(103), SITE(119518)), Value(z_80133)}; invoke(t188813, NM(592), SITE(119519), t188814, uint32_t(2)); }); }))); }); (t188817 / ({ Value t188816 = get(K2_80129, NM(116), SITE(119520)); (num(t188816) / num(add(Value(z_80133), get(K2_80129, NM(587), SITE(119521))))); })); }))); });
(void)({ const Value t188819 = c2_80132; ({ const Value t188820[] = {Value(x_80134), add(({ const Value t188821 = K2_80129; ({ const Value t188822[] = {({ const Value t188823 = get(K2_80129, NM(104), SITE(119522)); ({ const Value t188824[] = {X_80135, Value(z_80133)}; invoke(t188823, NM(81), SITE(119523), t188824, uint32_t(2)); }); }), Value(z_80133)}; invoke(t188821, NM(593), SITE(119524), t188822, uint32_t(2)); }); }), Value(1.0))}; invoke(t188819, NM(276), SITE(119525), t188820, uint32_t(2)); }); });
}
} }
(void)({ const Value t188825 = c2_80132; ({ const Value t188826[] = {add(get(K2_80129, NM(595), SITE(119526)), Value(60.0)), Value((num(get(get(K2_80129, NM(476), SITE(119527)), NM(8), SITE(119528))) - 10.0))}; invoke(t188825, NM(276), SITE(119529), t188826, uint32_t(2)); }); });
(void)({ const Value t188827 = c2_80132; invoke(t188827, NM(277), SITE(119530), nullptr, uint32_t(0)); });
(void)({ const Value t188828 = c2_80132; invoke(t188828, NM(121), SITE(119531), nullptr, uint32_t(0)); });
(void)call(draw5_80131, undefined, nullptr, uint32_t(0));
(void)({ const Value t188829 = c2_80132; invoke(t188829, NM(40), SITE(119532), nullptr, uint32_t(0)); });
return undefined;
}
// skywheel 94028
Value w13187(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80420 = c[0]; Value i_80421 = c[1]; Value T6_80422 = c[2]; 
double R6_80423 = 70.0; double h4_80424 = 84.0; Value P15_80425 = ({ const Value t189551[] = {K2_80420, T6_80422, made(SHAPE(965), {Value(Jmin(1.0, ((118.0 / num(get(T6_80422, NM(302), SITE(119914)))) / 160.0)))})}; call(G.kit3_2990, undefined, t189551, uint32_t(3)); }); Value c2_80426 = get(K2_80420, NM(186), SITE(119915)); double w_80427 = (num(get(K2_80420, NM(502), SITE(119916))) * 0.012); Value d_80428 = get(get(K2_80420, NM(207), SITE(119917)), NM(65), SITE(119918));
(void)({ const Value t189552 = P15_80425; ({ const Value t189553[] = {listed({listed({listed({Value((-34.0)), Value((-20.0))}), listed({Value(0.0), Value(h4_80424)})}), listed({listed({Value(34.0), Value((-20.0))}), listed({Value(0.0), Value(h4_80424)})}), listed({listed({Value((-24.0)), Value((-20.0))}), listed({Value(0.0), Value(h4_80424)})}), listed({listed({Value(24.0), Value((-20.0))}), listed({Value(0.0), Value(h4_80424)})})}), listed({Value(206.0), Value(210.0), Value(214.0)}), Value(Jmax(1.4, (2.4 * num(get(P15_80425, NM(302), SITE(119919))))))}; invoke(t189552, NM(210), SITE(119920), t189553, uint32_t(3)); }); });
Value sp_80429 = Value(array());
{ double e_80430 = 0.0;
for (; (e_80430 < 28.0); (e_80430 = (e_80430 + 1.0))) {
{
double a2_80431 = (({ double t189555 = (e_80430 / 28.0); (t189555 * G.TAU8_1155); }) + w_80427);
(void)({ const Value t189556 = sp_80429; ({ const Value t189557[] = {listed({listed({Value(0.0), Value(h4_80424)}), listed({Value((std::cos(a2_80431) * R6_80423)), Value((h4_80424 + (std::sin(a2_80431) * R6_80423)))})})}; invoke(t189556, NM(2), SITE(119921), t189557, uint32_t(1)); }); });
}
} }
(void)({ const Value t189558 = P15_80425; ({ const Value t189559[] = {sp_80429, listed({Value(170.0), Value(176.0), Value(182.0)}), Value(0.7)}; invoke(t189558, NM(210), SITE(119922), t189559, uint32_t(3)); }); });
for (Walk t189560(listed({Value(R6_80423), Value((R6_80423 - 3.0))})); t189560.next();) { Value r4_80432 = t189560.now();
{
(void)({ const Value t189561 = c2_80426; invoke(t189561, NM(119), SITE(119923), nullptr, uint32_t(0)); });
(void)({ const Value t189562 = c2_80426; ({ const Value t189563[] = {({ const Value t189564 = P15_80425; ({ const Value t189565[] = {Value(0.0)}; invoke(t189564, NM(477), SITE(119924), t189565, uint32_t(1)); }); }), ({ const Value t189566 = P15_80425; ({ const Value t189567[] = {Value(h4_80424)}; invoke(t189566, NM(560), SITE(119925), t189567, uint32_t(1)); }); }), Value((num(r4_80432) * num(get(P15_80425, NM(302), SITE(119926))))), Value(0.0), Value(G.TAU8_1155)}; invoke(t189562, NM(275), SITE(119927), t189563, uint32_t(5)); }); });
(void)({ const Value t189570 = ({ const Value t189568 = P15_80425; ({ const Value t189569[] = {listed({Value(206.0), Value(210.0), Value(214.0)})}; invoke(t189568, NM(178), SITE(119928), t189569, uint32_t(1)); }); }); set(c2_80426, NM(289), t189570, SITE(119929)); t189570; });
(void)({ const double t189571 = (equal(r4_80432, Value(R6_80423)) ? 1.8 : 1.0); set(c2_80426, NM(290), Value(t189571), SITE(119930)); t189571; });
(void)({ const Value t189572 = c2_80426; invoke(t189572, NM(291), SITE(119931), nullptr, uint32_t(0)); });
}
}
if (less(d_80428, Value(0.02), 1)) {
{ double e_80433 = 0.0;
for (; (e_80433 < 28.0); (e_80433 = (e_80433 + 1.0))) {
{
(void)({ const Value t189574 = c2_80426; invoke(t189574, NM(119), SITE(119932), nullptr, uint32_t(0)); });
(void)({ const Value t189575 = c2_80426; ({ const Value t189576[] = {({ const Value t189577 = P15_80425; ({ const Value t189578[] = {Value(0.0)}; invoke(t189577, NM(477), SITE(119933), t189578, uint32_t(1)); }); }), ({ const Value t189579 = P15_80425; ({ const Value t189580[] = {Value(h4_80424)}; invoke(t189579, NM(560), SITE(119934), t189580, uint32_t(1)); }); }), Value((R6_80423 * num(get(P15_80425, NM(302), SITE(119935))))), Value(({ double t189581 = (e_80433 / 28.0); (t189581 * G.TAU8_1155); })), Value(({ double t189582 = ((e_80433 + 1.05) / 28.0); (t189582 * G.TAU8_1155); }))}; invoke(t189575, NM(275), SITE(119936), t189576, uint32_t(5)); }); });
Value q2_80434 = ({ const Value t189583[] = {K2_80420, Value((double(i32((e_80433 / 4.0)) | i32(0.0)) + 1.0)), Value(20.0)}; call(G.hue2_2924, undefined, t189583, uint32_t(3)); });
(void)({ const Value t189586 = ({ const Value t189584 = K2_80420; ({ const Value t189585[] = {q2_80434, Value((0.3 * num(d_80428)))}; invoke(t189584, NM(555), SITE(119937), t189585, uint32_t(2)); }); }); set(c2_80426, NM(289), t189586, SITE(119938)); t189586; });
(void)({ const double t189587 = 6.0; set(c2_80426, NM(290), Value(t189587), SITE(119939)); t189587; });
(void)({ const Value t189588 = c2_80426; invoke(t189588, NM(291), SITE(119940), nullptr, uint32_t(0)); });
(void)({ const Value t189593 = ({ const Value t189589 = K2_80420; ({ const Value t189590[] = {({ const Value t189591 = K2_80420; ({ const Value t189592[] = {q2_80434, G.WHITE3_1156, Value(0.25)}; invoke(t189591, NM(556), SITE(119941), t189592, uint32_t(3)); }); }), Value((0.9 * num(d_80428)))}; invoke(t189589, NM(555), SITE(119942), t189590, uint32_t(2)); }); }); set(c2_80426, NM(289), t189593, SITE(119943)); t189593; });
(void)({ const double t189594 = 2.0; set(c2_80426, NM(290), Value(t189594), SITE(119944)); t189594; });
(void)({ const Value t189595 = c2_80426; invoke(t189595, NM(291), SITE(119945), nullptr, uint32_t(0)); });
}
} }
}
{ double e_80435 = 0.0;
for (; (e_80435 < 28.0); (e_80435 = (e_80435 + 1.0))) {
{
double a2_80436 = (({ double t189597 = (e_80435 / 28.0); (t189597 * G.TAU8_1155); }) + w_80427);
(void)({ const Value t189598 = P15_80425; ({ const Value t189599[] = {Value((std::cos(a2_80436) * (R6_80423 + 3.4))), Value((h4_80424 + (std::sin(a2_80436) * (R6_80423 + 3.4)))), Value(2.6), ({ const Value t189600 = K2_80420; ({ const Value t189601[] = {listed({Value(198.0), Value(206.0), Value(212.0)}), G.WARM4_1157, Value((0.5 * num(({ const Value t189602 = get(K2_80420, NM(207), SITE(119946)); ({ const Value t189603[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t189602, NM(220), SITE(119947), t189603, uint32_t(4)); }); }))))}; invoke(t189600, NM(556), SITE(119948), t189601, uint32_t(3)); }); })}; invoke(t189598, NM(349), SITE(119949), t189599, uint32_t(4)); }); });
}
} }
(void)({ const Value t189604 = P15_80425; ({ const Value t189605[] = {Value(0.0), Value(h4_80424), Value(4.0), listed({Value(220.0), Value(222.0), Value(224.0)})}; invoke(t189604, NM(349), SITE(119950), t189605, uint32_t(4)); }); });
(void)({ const Value t189606 = P15_80425; ({ const Value t189607[] = {Value((-30.0)), Value((-20.0)), Value(60.0), Value(28.0), listed({Value(150.0), Value(142.0), Value(134.0)})}; invoke(t189606, NM(476), SITE(119951), t189607, uint32_t(5)); }); });
(void)({ const Value t189608 = P15_80425; ({ const Value t189609[] = {Value((-27.0)), Value(1.0), Value(8.0), Value(1.0), Value(7.0), Value(0.0), Value(5.0), Value(4.0), get(i_80421, NM(492), SITE(119952)), made(SHAPE(511), {Value(1.0), Value(0.85)})}; invoke(t189608, NM(569), SITE(119953), t189609, uint32_t(10)); }); });
return undefined;
}
// radarhill 94689
Value w13242(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80796 = c[0]; Value i_80797 = c[1]; Value T6_80798 = c[2]; 
Value P15_80799 = ({ const Value t190686[] = {K2_80796, T6_80798, made(SHAPE(1567), {({ const Value t190687 = K2_80796; ({ const Value t190688[] = {Value(0.7), get(T6_80798, NM(302), SITE(120634))}; invoke(t190687, NM(34), SITE(120635), t190688, uint32_t(2)); }); }), Value((less(({ const Value t190689 = T6_80798; ({ const Value t190690[] = {Value(1.0)}; invoke(t190689, NM(61), SITE(120636), t190690, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2990, undefined, t190686, uint32_t(3)); });
(void)({ const Value t190691 = P15_80799; ({ const Value t190692[] = {listed({listed({Value((-110.0)), Value((-70.0))}), listed({Value((-64.0)), Value((-4.0))}), listed({Value((-30.0)), Value(14.0)}), listed({Value(0.0), Value(20.0)}), listed({Value(32.0), Value(16.0)}), listed({Value(66.0), Value(0.0)}), listed({Value(112.0), Value((-70.0))})}), ({ const Value t190693 = K2_80796; ({ const Value t190694[] = {listed({Value(158.0), Value(126.0), Value(100.0)}), Value(0.8)}; invoke(t190693, NM(584), SITE(120637), t190694, uint32_t(2)); }); })}; invoke(t190691, NM(562), SITE(120638), t190692, uint32_t(2)); }); });
(void)({ const Value t190695 = P15_80799; ({ const Value t190696[] = {listed({listed({Value(6.0), Value(20.0)}), listed({Value(32.0), Value(16.0)}), listed({Value(66.0), Value(0.0)}), listed({Value(112.0), Value((-70.0))}), listed({Value(40.0), Value((-70.0))}), listed({Value(30.0), Value(0.0)})}), Value(0.12)}; invoke(t190695, NM(215), SITE(120639), t190696, uint32_t(2)); }); });
for (Walk t190697(listed({listed({Value((-22.0)), Value(17.0), Value(8.0)}), listed({Value(2.0), Value(21.0), Value(11.0)}), listed({Value(27.0), Value(17.0), Value(7.0)})})); t190697.next();) { const Value t190698 = listOf(t190697.now()); Value a2_80801 = element(t190698, 0.0); Value b_80802 = element(t190698, 1.0); Value r4_80803 = element(t190698, 2.0);
{
(void)({ const Value t190699 = P15_80799; ({ const Value t190700[] = {Value((num(a2_80801) - (num(r4_80803) * 0.7))), Value((num(b_80802) - 3.0)), Value((num(r4_80803) * 1.4)), Value(6.0), listed({Value(186.0), Value(182.0), Value(170.0)})}; invoke(t190699, NM(476), SITE(120640), t190700, uint32_t(5)); }); });
(void)({ const Value t190701 = P15_80799; ({ const Value t190702[] = {a2_80801, add(add(b_80802, Value((num(r4_80803) * 0.7))), Value(2.0)), r4_80803, listed({Value(230.0), Value(230.0), Value(224.0)})}; invoke(t190701, NM(349), SITE(120641), t190702, uint32_t(4)); }); });
Value l_80804 = Value(array());
{ double e_80805 = 1.0;
for (; (e_80805 < 4.0); (e_80805 = (e_80805 + 1.0))) {
(void)({ const Value t190704 = l_80804; ({ const Value t190705[] = {listed({listed({Value((num(a2_80801) - (num(r4_80803) * std::sin((e_80805 * 0.785))))), ({ Value t190706 = add(add(b_80802, Value((num(r4_80803) * 0.7))), Value(2.0)); add(t190706, Value((num(r4_80803) * std::cos((e_80805 * 0.785))))); })}), listed({add(a2_80801, Value((num(r4_80803) * std::sin((e_80805 * 0.785))))), ({ Value t190707 = add(add(b_80802, Value((num(r4_80803) * 0.7))), Value(2.0)); add(t190707, Value((num(r4_80803) * std::cos((e_80805 * 0.785))))); })})})}; invoke(t190704, NM(2), SITE(120642), t190705, uint32_t(1)); }); });
} }
(void)({ const Value t190708 = P15_80799; ({ const Value t190709[] = {l_80804, listed({Value(190.0), Value(190.0), Value(186.0)}), Value(0.7)}; invoke(t190708, NM(210), SITE(120643), t190709, uint32_t(3)); }); });
(void)({ const Value t190710 = P15_80799; ({ const Value t190711[] = {a2_80801, add(add(b_80802, Value((num(r4_80803) * 1.7))), Value(2.4)), Value(2.2), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t190710, NM(133), SITE(120644), t190711, uint32_t(4)); }); });
}
}
double w_80800 = std::cos((num(get(K2_80796, NM(502), SITE(120645))) * 0.5));
(void)({ const Value t190712 = P15_80799; ({ const Value t190713[] = {listed({listed({listed({Value(46.0), Value(8.0)}), listed({Value(46.0), Value(17.0)})})}), get(P15_80799, NM(190), SITE(120646)), Value(1.2)}; invoke(t190712, NM(210), SITE(120647), t190713, uint32_t(3)); }); });
(void)({ const Value t190714 = P15_80799; ({ const Value t190715[] = {listed({listed({Value((46.0 - (6.0 * w_80800))), Value(17.0)}), listed({Value((46.0 - (5.4 * w_80800))), Value(20.6)}), listed({Value((46.0 + (5.4 * w_80800))), Value(20.6)}), listed({Value((46.0 + (6.0 * w_80800))), Value(17.0)})}), listed({Value(196.0), Value(196.0), Value(190.0)})}; invoke(t190714, NM(562), SITE(120648), t190715, uint32_t(2)); }); });
return undefined;
}
// function 94940
Value w13267(const Call& c) { Globals& G = *now_; (void)c;   const double a2_80961 = num(c.fn->held_()[0]); const double W9_80951 = num(c.fn->held_()[1]);  Value q2_80964 = c[0]; 
return listed({listed({Value((a2_80961 + ((num(q2_80964) * W9_80951) / 6.0))), Value((3.6 + (0.9 * std::sin(((M_PI * num(q2_80964)) / 6.0)))))}), listed({Value((a2_80961 + (W9_80951 * num(({ const Value t191168[] = {Value((num(q2_80964) / 6.0)), Value(0.3), Value(0.7)}; call(G.clamp4_264, undefined, t191168, uint32_t(3)); }))))), Value(3.0)})});
}
// function 94967
Value w13271(const Call& c) { (void)c;   const Value K2_80968 = c.fn->held_()[0]; const Value i_80969 = c.fn->held_()[1];  Value X_80983 = c[0]; 
return ({ const Value t191201 = get(K2_80968, NM(104), SITE(120913)); ({ const Value t191202[] = {X_80983, Value((num(get(i_80969, NM(493), SITE(120914))) - 1.0))}; invoke(t191201, NM(81), SITE(120915), t191202, uint32_t(2)); }); });
}
// function 96379
Value w13444(const Call& c) { (void)c;   const Value n3_81905 = c.fn->held_()[0]; const Value a2_81901 = c.fn->held_()[1]; const Value d_81903 = c.fn->held_()[2]; const Value b_81902 = c.fn->held_()[3]; const Value e_81904 = c.fn->held_()[4]; const Value v_81908 = c.fn->held_()[5]; const Value r4_81907 = c.fn->held_()[6]; const Value q2_81906 = c.fn->held_()[7];  Value K3_81909 = c[0]; Value P16_81910 = c[1]; 
return ({ const Value t193449 = P16_81910; ({ const Value t193450[] = {n3_81905, Value(function(w13445, "", 1, {n3_81905, a2_81901, d_81903, b_81902, e_81904, K3_81909, v_81908}, 2)), Value(Jmax(1.0, num(r4_81907))), q2_81906}; invoke(t193449, NM(197), SITE(122371), t193450, uint32_t(4)); }); });
}
// c0 96617
Value f13457(Value P15_82035, Value q2_82037) { Globals& G = *now_; 
Value l_82042 = ({ const Value t193858[] = {Value(12.0), Value(function(w13458, "", 1, {}, 2))}; call(G.ring2_3041, undefined, t193858, uint32_t(2)); });
(void)({ const Value t193859 = P15_82035; ({ const Value t193860[] = {listed({l_82042}), q2_82037, Value(Jmax(1.4, (1.2 * num(get(P15_82035, NM(302), SITE(122605))))))}; invoke(t193859, NM(210), SITE(122606), t193860, uint32_t(3)); }); });
return undefined;
}
// h4 97813
Value f13547(double n3_82556, Value s2_82552) { Globals& G = *now_; 
return ({ const Value t194869[] = {s2_82552, Value(n3_82556)}; call(G.hash_268, undefined, t194869, uint32_t(2)); });
}
// function 98484
Value w13668(const Call& c) { (void)c;   const Value K2_83016 = c.fn->held_()[0]; const Value q2_83017 = c.fn->held_()[1];   
(void)({ const Value t195709 = K2_83016; ({ const Value t195710[] = {add(get(q2_83017, NM(103), SITE(123598)), Value(7.0)), get(q2_83017, NM(493), SITE(123599)), ({ Obj* t195711 = object(4); copyInto(t195711, ({ const Value t195712 = K2_83016; ({ const Value t195713[] = {get(q2_83017, NM(495), SITE(123600))}; invoke(t195712, NM(631), SITE(123601), t195713, uint32_t(1)); }); })); t195711->put(NM(152), Value(0.74)); t195711->put(NM(84), TX(1389)); t195711->put(NM(370), Value((-1.0))); Value{t195711}; })}; invoke(t195709, NM(505), SITE(123602), t195710, uint32_t(3)); }); });
return undefined;
}
// nightgrill 98640
Value w13689(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83123 = c[0]; Value q2_83124 = c[1]; Value T6_83125 = c[2]; 
Value P15_83126 = ({ const Value t196117[] = {K2_83123, q2_83124, T6_83125}; call(G.straight3_3109, undefined, t196117, uint32_t(3)); });
(void)({ const Value t196118[] = {K2_83123, P15_83126, Value(0.0), Value(1.2), Value(7.0), Value(0.24)}; call(G.smoke2_3105, undefined, t196118, uint32_t(6)); });
(void)({ const Value t196119[] = {K2_83123, P15_83126, Value(0.0), ({ const Value t196120 = T6_83125; ({ const Value t196121[] = {listed({Value(196.0), Value(74.0), Value(52.0)})}; invoke(t196120, NM(204), SITE(123856), t196121, uint32_t(1)); }); })}; call(G.parasol_3120, undefined, t196119, uint32_t(4)); });
(void)({ const Value t196122 = P15_83126; ({ const Value t196123[] = {Value((-0.9)), Value(0.5), Value(1.8), Value(0.32), ({ const Value t196124 = T6_83125; ({ const Value t196125[] = {listed({Value(60.0), Value(58.0), Value(58.0)})}; invoke(t196124, NM(204), SITE(123857), t196125, uint32_t(1)); }); })}; invoke(t196122, NM(476), SITE(123858), t196123, uint32_t(5)); }); });
(void)({ const Value t196126 = P15_83126; ({ const Value t196127[] = {listed({listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(0.5)})}), listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(0.5)})})}), get(T6_83125, NM(190), SITE(123859)), Value(1.4)}; invoke(t196126, NM(210), SITE(123860), t196127, uint32_t(3)); }); });
(void)({ const Value t196128 = P15_83126; ({ const Value t196129[] = {Value((-0.85)), Value(0.82), Value(1.7), Value(0.06), ({ const Value t196130 = K2_83123; ({ const Value t196131[] = {listed({Value(255.0), Value(130.0), Value(50.0)}), Value(0.95)}; invoke(t196130, NM(555), SITE(123861), t196131, uint32_t(2)); }); }), Value(false)}; invoke(t196128, NM(476), SITE(123862), t196129, uint32_t(6)); }); });
(void)({ const Value t196132[] = {K2_83123, ({ const Value t196133 = P15_83126; ({ const Value t196134[] = {Value(0.0)}; invoke(t196133, NM(477), SITE(123863), t196134, uint32_t(1)); }); }), ({ const Value t196135 = P15_83126; ({ const Value t196136[] = {Value(1.0)}; invoke(t196135, NM(560), SITE(123864), t196136, uint32_t(1)); }); }), Value((4.0 * num(get(P15_83126, NM(302), SITE(123865))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.34)}; call(G.glow2_2838, undefined, t196132, uint32_t(6)); });
{ double e_83127 = 0.0;
for (; (e_83127 < 5.0); (e_83127 = (e_83127 + 1.0))) {
(void)({ const Value t196138 = P15_83126; ({ const Value t196139[] = {Value(((-0.7) + (e_83127 * 0.32))), Value(0.88), Value(0.2), Value(0.06), ({ const Value t196140 = T6_83125; ({ const Value t196141[] = {listed({Value(150.0), Value(90.0), Value(60.0)})}; invoke(t196140, NM(204), SITE(123866), t196141, uint32_t(1)); }); }), Value(false)}; invoke(t196138, NM(476), SITE(123867), t196139, uint32_t(6)); }); });
} }
(void)({ const Value t196142 = K2_83123; ({ const Value t196143[] = {Value((num(get(q2_83124, NM(103), SITE(123868))) - 1.3)), get(q2_83124, NM(493), SITE(123869)), ({ Obj* t196144 = object(2); copyInto(t196144, ({ const Value t196145 = K2_83123; ({ const Value t196146[] = {get(q2_83124, NM(495), SITE(123870))}; invoke(t196145, NM(631), SITE(123871), t196146, uint32_t(1)); }); })); t196144->put(NM(361), TX(1076)); Value{t196144}; })}; invoke(t196142, NM(505), SITE(123872), t196143, uint32_t(3)); }); });
{ double j_83128 = 0.0;
for (; (j_83128 < 3.0); (j_83128 = (j_83128 + 1.0))) {
(void)({ const Value t196148 = K2_83123; ({ const Value t196149[] = {({ Value t196150 = add(get(q2_83124, NM(103), SITE(123873)), Value(1.5)); add(t196150, Value((j_83128 * 0.8))); }), ({ Value t196151 = get(q2_83124, NM(493), SITE(123874)); add(t196151, Value((0.2 * j_83128))); }), ({ Obj* t196152 = object(3); copyInto(t196152, ({ const Value t196153 = K2_83123; ({ const Value t196154[] = {add(({ Value t196155 = get(q2_83124, NM(495), SITE(123875)); add(t196155, Value(j_83128)); }), Value(2.0))}; invoke(t196153, NM(631), SITE(123876), t196154, uint32_t(1)); }); })); t196152->put(NM(370), Value((-1.0))); t196152->put(NM(84), (truthy(j_83128) ? ({ 0.0; undefined; }) : TX(1074))); Value{t196152}; })}; invoke(t196148, NM(505), SITE(123877), t196149, uint32_t(3)); }); });
} }
{
(void)({ const Value t196156 = P15_83126; ({ const Value t196157[] = {listed({listed({listed({Value((-1.2)), Value(2.3)}), listed({Value(1.2), Value(2.3)})})}), get(T6_83125, NM(190), SITE(123878)), Value(0.6)}; invoke(t196156, NM(210), SITE(123879), t196157, uint32_t(3)); }); });
{ double e_83129 = 0.0;
for (; (e_83129 < 4.0); (e_83129 = (e_83129 + 1.0))) {
(void)({ const Value t196159 = P15_83126; ({ const Value t196160[] = {Value(((-0.9) + (e_83129 * 0.6))), Value(2.2), Value(0.07), ({ const Value t196161 = K2_83123; ({ const Value t196162[] = {({ const Value t196163 = K2_83123; ({ const Value t196164[] = {({ const Value t196165 = get(K2_83123, NM(207), SITE(123880)); ({ const Value t196166[] = {listed({Value(150.0), Value(146.0), Value(132.0)})}; invoke(t196165, NM(193), SITE(123881), t196166, uint32_t(1)); }); }), G.WARM13_3098, ({ const Value t196167[] = {K2_83123, get(q2_83124, NM(495), SITE(123882))}; call(G.lamp4_3093, undefined, t196167, uint32_t(2)); })}; invoke(t196163, NM(556), SITE(123883), t196164, uint32_t(3)); }); })}; invoke(t196161, NM(555), SITE(123884), t196162, uint32_t(1)); }); })}; invoke(t196159, NM(349), SITE(123885), t196160, uint32_t(4)); }); });
} }
}
return undefined;
}
// picnic 98727
Value w13699(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83194 = c[0]; Value q2_83195 = c[1]; Value T6_83196 = c[2]; 
Value P15_83197 = ({ const Value t196303[] = {K2_83194, q2_83195, T6_83196}; call(G.straight3_3109, undefined, t196303, uint32_t(3)); }); Value stone3_83198 = ({ const Value t196304 = T6_83196; ({ const Value t196305[] = {listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t196304, NM(204), SITE(123968), t196305, uint32_t(1)); }); });
(void)({ double t196306 = (num(get(q2_83195, NM(103), SITE(123969))) - 1.4); Value t196307 = add(get(q2_83195, NM(493), SITE(123970)), Value(1.0)); Value t196308 = get(q2_83195, NM(495), SITE(123971)); f2999(K2_83194, TX(2228), Value(t196306), t196307, Value(4.6), t196308, Value(function(w13700, "", 1, {T6_83196}, 2)), undefined, undefined); });
(void)({ const Value t196309 = P15_83197; ({ const Value t196310[] = {Value((-0.9)), Value(0.68), Value(1.8), Value(0.13), stone3_83198}; invoke(t196309, NM(476), SITE(123972), t196310, uint32_t(5)); }); });
(void)({ const Value t196311 = P15_83197; ({ const Value t196312[] = {Value((-0.2)), Value(0.0), Value(0.4), Value(0.68), stone3_83198}; invoke(t196311, NM(476), SITE(123973), t196312, uint32_t(5)); }); });
for (Walk t196313(listed({Value((-1.5)), Value(1.1)})); t196313.next();) { Value a2_83200 = t196313.now();
(void)({ const Value t196314 = P15_83197; ({ const Value t196315[] = {a2_83200, Value(0.0), Value(0.5), Value(0.42), stone3_83198}; invoke(t196314, NM(476), SITE(123974), t196315, uint32_t(5)); }); });
}
if (less(({ const Value t196316 = T6_83196; ({ const Value t196317[] = {Value(2.0)}; invoke(t196316, NM(61), SITE(123975), t196317, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t196318[] = {K2_83194, ({ const Value t196319[] = {K2_83194, get(q2_83195, NM(495), SITE(123976)), Value((-0.6))}; call(G.day10_3092, undefined, t196319, uint32_t(3)); }), Value(function(w13701, "", 0, {K2_83194, q2_83195, T6_83196}, 2))}; call(G.show_3094, undefined, t196318, uint32_t(3)); });
}
(void)({ const Value t196320 = P15_83197; ({ const Value t196321[] = {Value(2.2), Value(0.0), Value(0.5), Value(0.9), ({ const Value t196322 = T6_83196; ({ const Value t196323[] = {listed({Value(97.0), Value(117.0), Value(83.0)})}; invoke(t196322, NM(204), SITE(123977), t196323, uint32_t(1)); }); })}; invoke(t196320, NM(476), SITE(123978), t196321, uint32_t(5)); }); });
return undefined;
}
// function 100062
Value w13807(const Call& c) { Globals& G = *now_; (void)c;   const Value heap5_83820 = c.fn->held_()[0]; const Value w_83818 = c.fn->held_()[1]; const Value g_83817 = c.fn->held_()[2]; const Value always_83819 = c.fn->held_()[3];  Value K2_83821 = c[0]; Value i_83822 = c[1]; Value T6_83823 = c[2]; 
Value f3_83824 = (truthy(({ const Value t198309 = heap5_83820; !truthy(t198309) ? t198309 : call(heap5_83820, undefined, nullptr, uint32_t(0)); })) ? Value(function(w13808, "", 3, {w_83818, g_83817}, 2)) : g_83817);
if ((less(get(i_83822, NM(493), SITE(125334)), Value(92.0), 1) || (!truthy(always_83819) && !truthy(({ const Value t198310 = get(K2_83821, NM(450), SITE(125335)); ({ const Value t198311[] = {Value(function(w13809, "", 1, {i_83822}, 2))}; invoke(t198310, NM(73), SITE(125336), t198311, uint32_t(1)); }); }))))) {
return ({ const Value t198312[] = {K2_83821, i_83822, T6_83823}; call(f3_83824, undefined, t198312, uint32_t(3)); });
}
Value y_83826 = ({ const Value t198313 = K2_83821; ({ const Value t198314[] = {({ const Value t198315 = get(K2_83821, NM(500), SITE(125337)); ({ const Value t198316[] = {get(i_83822, NM(103), SITE(125338))}; invoke(t198315, NM(42), SITE(125339), t198316, uint32_t(1)); }); }), get(i_83822, NM(493), SITE(125340))}; invoke(t198313, NM(593), SITE(125341), t198314, uint32_t(2)); }); });
if (less(y_83826, Value(({ Value t198317 = get(T6_83823, NM(8), SITE(125342)); (num(t198317) - (0.1 * num(get(T6_83823, NM(302), SITE(125343))))); })), 1)) {
return ({ const Value t198318[] = {K2_83821, i_83822, T6_83823}; call(f3_83824, undefined, t198318, uint32_t(3)); });
}
const Value t198319 = K2_83821; needObject(t198319); Value c2_83827 = get(t198319, NM(186), SITE(125344)); Value Q6_83829 = ({ const Value t198320 = global(NM(50), SITE(125345)); ({ const Value t198321[] = {K2_83821}; invoke(t198320, NM(1613), SITE(125346), t198321, uint32_t(1)); }); }); Value mat5_83830 = ({ const Value t198322[] = {K2_83821}; call(G.near5_2835, undefined, t198322, uint32_t(1)); });
(void)({ const Value t198323 = Value(function(w13812, "", 3, {K2_83821, c2_83827, i_83822}, 2)); set(Q6_83829, NM(505), t198323, SITE(125347)); t198323; });
(void)({ const Value t198324 = Value(function(w13814, "", 4, {K2_83821, c2_83827, i_83822}, 2)); set(Q6_83829, NM(1156), t198324, SITE(125348)); t198324; });
(void)({ const Value t198325 = Value(function(w13816, "", 3, {K2_83821, i_83822}, 2)); set(Q6_83829, NM(1601), t198325, SITE(125349)); t198325; });
(void)({ const Value t198327 = ({ const Value t198326[] = {listed({Value(136.0), Value(130.0), Value(120.0)})}; call(mat5_83830, undefined, t198326, uint32_t(1)); }); set(c2_83827, NM(27), t198327, SITE(125350)); t198327; });
(void)({ const Value t198328 = c2_83827; ({ const Value t198329[] = {Value(({ Value t198330 = get(T6_83823, NM(477), SITE(125351)); (num(t198330) - (num(w_83818) * num(get(T6_83823, NM(302), SITE(125352))))); })), y_83826, Value(({ double t198331 = (2.0 * num(w_83818)); (t198331 * num(get(T6_83823, NM(302), SITE(125353)))); })), Value(((num(get(T6_83823, NM(8), SITE(125354))) - num(y_83826)) + 2.0))}; invoke(t198328, NM(46), SITE(125355), t198329, uint32_t(4)); }); });
(void)({ const Value t198333 = ({ const Value t198332[] = {listed({Value(164.0), Value(158.0), Value(146.0)})}; call(mat5_83830, undefined, t198332, uint32_t(1)); }); set(c2_83827, NM(27), t198333, SITE(125356)); t198333; });
(void)({ const Value t198334 = c2_83827; ({ const Value t198335[] = {Value(({ Value t198336 = get(T6_83823, NM(477), SITE(125357)); (num(t198336) - (num(w_83818) * num(get(T6_83823, NM(302), SITE(125358))))); })), y_83826, Value(({ double t198337 = (2.0 * num(w_83818)); (t198337 * num(get(T6_83823, NM(302), SITE(125359)))); })), Value(Jmax(1.0, (0.22 * num(get(T6_83823, NM(302), SITE(125360))))))}; invoke(t198334, NM(46), SITE(125361), t198335, uint32_t(4)); }); });
(void)({ const Value t198338[] = {Q6_83829, i_83822, ({ Obj* t198339 = object(2); copyInto(t198339, T6_83823); t198339->put(NM(8), y_83826); Value{t198339}; })}; call(g_83817, undefined, t198338, uint32_t(3)); });
return undefined;
}
// put7 100982
Value f13941(double n3_84343, double w_84344, double y_84345, double rx_84346, double ry_84347, double k_84348, Value low9_84329, Value m3_84333, Value s2_84327, Value wide4_84330, double form2_84328, double lean6_84331) { Globals& G = *now_; 
{ double i_84349 = 0.0;
for (; (i_84349 < n3_84343); (i_84349 = (i_84349 + 1.0))) {
{
double u_84350 = ((n3_84343 > 1.0) ? ((((i_84349 + 0.5) / n3_84343) * 2.0) - 1.0) : 0.0); Value v_84351 = ({ const Value t199545[] = {low9_84329, Value(1.0), Value(y_84345)}; call(G.mix3_265, undefined, t199545, uint32_t(3)); });
(void)({ const Value t199546 = m3_84333; ({ const Value t199547[] = {({ const Value t199548[] = {Value((({ double t199549 = (num(s2_84327) * 11.0); (t199549 + i_84349); }) + k_84348)), Value(({ double t199552 = ({ double t199550 = f13940(v_84351, form2_84328, lean6_84331); (t199550 + ((u_84350 * w_84344) * num(wide4_84330))); }); (t199552 + (0.05 * (num(({ const Value t199551[] = {s2_84327, Value(i_84349), Value(k_84348)}; call(G.hash_268, undefined, t199551, uint32_t(3)); })) - 0.5))); })), Value((num(add(v_84351, Value((0.09 * (num(({ const Value t199553[] = {s2_84327, Value(i_84349), Value((k_84348 + 1.0))}; call(G.hash_268, undefined, t199553, uint32_t(3)); })) - 0.5))))) - ((0.06 * u_84350) * u_84350))), Value((rx_84346 * (0.8 + (0.4 * num(({ const Value t199554[] = {s2_84327, Value(i_84349), Value((k_84348 + 2.0))}; call(G.hash_268, undefined, t199554, uint32_t(3)); })))))), Value((ry_84347 * (0.85 + (0.3 * num(({ const Value t199555[] = {s2_84327, Value(i_84349), Value((k_84348 + 3.0))}; call(G.hash_268, undefined, t199555, uint32_t(3)); })))))), Value(13.0), Value(0.24)}; call(G.blob2_3199, undefined, t199548, uint32_t(7)); })}; invoke(t199546, NM(2), SITE(126018), t199547, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 101964
Value w14003(const Call& c) { (void)c;   Box* w_84635 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y_84634 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double h4_84638 = num(c.fn->held_()[2]);  Value a2_84639 = c[0]; 
return listed({listed({Value((num(a2_84639) * num(w_84635->v))), y_84634->v}), listed({Value((num(a2_84639) * num(w_84635->v))), add(y_84634->v, Value(h4_84638))})});
}
// rosehouses 106029
Value w14270(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86759 = c[0]; Value i_86760 = c[1]; Value T6_86761 = c[2]; 
Value P15_86762 = ({ const Value t206322[] = {K2_86759, T6_86761}; call(G.P02_3302, undefined, t206322, uint32_t(2)); }); const Value t206323 = K2_86759; needObject(t206323); Value L5_86763 = get(t206323, NM(207), SITE(130230));
{ double y_86764 = 1.0;
for (; (y_86764 >= 0.0); (y_86764 = (y_86764 - 1.0))) {
{ double e_86765 = 0.0;
for (; (e_86765 < 11.0); (e_86765 = (e_86765 + 1.0))) {
{
double a2_86766 = ({ double t206326 = ((-46.0) + (e_86765 * 8.4)); (t206326 + (y_86764 * 3.0)); }); double b_86767 = (y_86764 * 2.6);
(void)({ const Value t206327 = P15_86762; ({ const Value t206328[] = {listed({listed({Value(a2_86766), Value(b_86767)}), listed({Value(a2_86766), Value((b_86767 + 2.6))}), listed({Value((a2_86766 + 1.0)), Value((b_86767 + 4.6)), Value((a2_86766 + 4.2)), Value((b_86767 + 4.7))}), listed({Value((a2_86766 + 7.4)), Value((b_86767 + 4.6)), Value((a2_86766 + 8.4)), Value((b_86767 + 2.6))}), listed({Value((a2_86766 + 8.4)), Value(b_86767)})}), ({ const Value t206329 = K2_86759; ({ const Value t206330[] = {({ const Value t206331 = K2_86759; ({ const Value t206332[] = {({ const Value t206333 = K2_86759; ({ const Value t206334[] = {({ const Value t206335 = L5_86763; ({ const Value t206336[] = {listed({Value(222.0), Value(224.0), Value(214.0)})}; invoke(t206335, NM(193), SITE(130231), t206336, uint32_t(1)); }); }), get(L5_86763, NM(579), SITE(130232)), Value(0.2)}; invoke(t206333, NM(556), SITE(130233), t206334, uint32_t(3)); }); }), listed({Value(255.0), Value(214.0), Value(190.0)}), Value(({ double t206340 = (0.5 * num(get(L5_86763, NM(65), SITE(130234)))); (t206340 * num(({ const Value t206337 = L5_86763; ({ const Value t206338[] = {({ const Value t206339[] = {Value(e_86765), Value(y_86764), get(i_86760, NM(492), SITE(130235))}; call(G.hash_268, undefined, t206339, uint32_t(3)); }), Value(0.4)}; invoke(t206337, NM(154), SITE(130236), t206338, uint32_t(2)); }); }))); }))}; invoke(t206331, NM(556), SITE(130237), t206332, uint32_t(3)); }); })}; invoke(t206329, NM(555), SITE(130238), t206330, uint32_t(1)); }); })}; invoke(t206327, NM(747), SITE(130239), t206328, uint32_t(2)); }); });
}
} }
} }
{ double e_86768 = 0.0;
for (; (e_86768 < 11.0); (e_86768 = (e_86768 + 1.0))) {
{
double a2_86769 = ((-46.0) + (e_86768 * 8.4));
(void)({ const Value t206342 = P15_86762; ({ const Value t206343[] = {Value((a2_86769 + 0.9)), Value(0.1), Value(6.6), Value(1.9), ({ const Value t206344 = T6_86761; ({ const Value t206345[] = {listed({Value(101.0), Value(119.0), Value(80.0)})}; invoke(t206344, NM(559), SITE(130240), t206345, uint32_t(1)); }); }), Value(false)}; invoke(t206342, NM(476), SITE(130241), t206343, uint32_t(6)); }); });
{ double k_86770 = 0.0;
for (; (k_86770 < 11.0); (k_86770 = (k_86770 + 1.0))) {
(void)({ const Value t206347 = P15_86762; ({ const Value t206348[] = {Value(((a2_86769 + 1.3) + (k_86770 * 0.58))), Value((1.5 + (0.25 * double(i32(k_86770) & i32(1.0))))), Value(0.2), ({ const Value t206349 = T6_86761; ({ const Value t206350[] = {({ Value t206351 = listed({listed({Value(206.0), Value(66.0), Value(84.0)}), listed({Value(232.0), Value(156.0), Value(156.0)}), listed({Value(222.0), Value(198.0), Value(96.0)})}); element(t206351, Jmod(e_86768, 3.0)); })}; invoke(t206349, NM(559), SITE(130242), t206350, uint32_t(1)); }); }), Value(false)}; invoke(t206347, NM(349), SITE(130243), t206348, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t206352 = K2_86759; ({ const Value t206353[] = {made(SHAPE(521), {TX(12944), Value((num(get(i_86760, NM(103), SITE(130244))) - 54.0)), Value(1.0), Value(0.0), Value(6.0), TX(7212), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_86760, NM(493), SITE(130245))) - 1.0)), Value(function(w14271, "", 1, {K2_86759, i_86760}, 2))}; invoke(t206352, NM(1601), SITE(130246), t206353, uint32_t(3)); }); });
return undefined;
}
// function 106416
Value w14307(const Call& c) { (void)c;     Value a2_87050 = c[0]; 
return listed({listed({a2_87050, Value(0.0)}), listed({a2_87050, Value(2.5)})});
}
// mailbox 111163
Value w14684(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88876 = c[0]; Value q2_88877 = c[1]; Value T6_88878 = c[2]; 
Value P15_88879 = ({ const Value t212076[] = {K2_88876, T6_88878}; call(G.small6_3434, undefined, t212076, uint32_t(2)); }); Value f3_88880 = get(T6_88878, NM(204), SITE(133618)); double k_88881 = (truthy(({ const Value t212083 = get(({ Value t212081 = get(K2_88876, NM(646), SITE(133621)); element(t212081, get(K2_88876, NM(647), SITE(133622))); }), NM(724), SITE(133623)); truthy(t212083) ? t212083 : get(({ Value t212082 = get(K2_88876, NM(646), SITE(133624)); element(t212082, get(K2_88876, NM(647), SITE(133625))); }), NM(3339), SITE(133626)); })) ? double(i32((num(({ const Value t212077 = T6_88878; ({ const Value t212078[] = {Value(1.0)}; invoke(t212077, NM(61), SITE(133619), t212078, uint32_t(1)); }); })) * 3.0)) | i32(0.0)) : double(i32((1.0 + (num(({ const Value t212079 = T6_88878; ({ const Value t212080[] = {Value(1.0)}; invoke(t212079, NM(61), SITE(133620), t212080, uint32_t(1)); }); })) * 2.0))) | i32(0.0)));
(void)({ const Value t212084 = P15_88879; ({ const Value t212085[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.1)})})}), ({ const Value t212086[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; call(f3_88880, undefined, t212086, uint32_t(1)); }), Value(1.8)}; invoke(t212084, NM(210), SITE(133627), t212085, uint32_t(3)); }); });
if ((k_88881 == 0.0)) {
{
Value g_88882 = ({ const Value t212087[] = {listed({Value(128.0), Value(150.0), Value(160.0)})}; call(f3_88880, undefined, t212087, uint32_t(1)); });
(void)({ const Value t212088 = P15_88879; ({ const Value t212089[] = {listed({listed({Value((-0.02)), Value(1.62)}), listed({Value((-0.2)), Value(1.88)}), listed({Value(0.18), Value(1.64)})}), g_88882}; invoke(t212088, NM(562), SITE(133628), t212089, uint32_t(2)); }); });
(void)({ const Value t212090 = P15_88879; ({ const Value t212091[] = {listed({listed({Value(0.94), Value(1.2)}), listed({Value(0.72), Value(1.32)}), listed({Value(0.6), Value(1.6), Value(0.1), Value(1.66)}), listed({Value((-0.4)), Value(1.68), Value((-0.66)), Value(1.22)}), listed({Value((-0.94)), Value(1.26)}), listed({Value((-0.8)), Value(1.08)}), listed({Value((-0.86)), Value(0.9)}), listed({Value((-0.6)), Value(1.02)}), listed({Value((-0.3)), Value(1.2), Value(0.1), Value(1.18)}), listed({Value(0.5), Value(1.2), Value(0.7), Value(1.16)}), listed({Value(0.94), Value(1.2)})}), g_88882}; invoke(t212090, NM(747), SITE(133629), t212091, uint32_t(2)); }); });
(void)({ const Value t212092 = P15_88879; ({ const Value t212093[] = {Value(0.58), Value(1.36), Value(0.025), ({ const Value t212094 = K2_88876; ({ const Value t212095[] = {G.BLACK15_3424}; invoke(t212094, NM(555), SITE(133630), t212095, uint32_t(1)); }); }), Value(false)}; invoke(t212092, NM(349), SITE(133631), t212093, uint32_t(5)); }); });
}
} else {
if ((k_88881 == 1.0)) {
{
(void)({ const Value t212096 = P15_88879; ({ const Value t212097[] = {Value(0.0), Value(1.4), Value(0.36), ({ const Value t212098[] = {listed({Value(228.0), Value(142.0), Value(64.0)})}; call(f3_88880, undefined, t212098, uint32_t(1)); })}; invoke(t212096, NM(349), SITE(133632), t212097, uint32_t(4)); }); });
(void)({ const Value t212099 = P15_88879; ({ const Value t212100[] = {listed({listed({Value(0.0), Value(1.74)}), listed({Value(0.3), Value(1.96)}), listed({Value(0.36), Value(1.76)})}), ({ const Value t212101[] = {listed({Value(107.0), Value(129.0), Value(80.0)})}; call(f3_88880, undefined, t212101, uint32_t(1)); })}; invoke(t212099, NM(562), SITE(133633), t212100, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t212102 = P15_88879; ({ const Value t212103[] = {listed({listed({Value((-0.5)), Value(1.1)}), listed({Value((-0.5)), Value(1.6)}), listed({Value((-0.3)), Value(1.72), Value(0.0), Value(1.72)}), listed({Value(0.4), Value(1.7), Value(0.5), Value(1.5)}), listed({Value(0.5), Value(1.1)})}), ({ const Value t212104[] = {listed({Value(222.0), Value(224.0), Value(220.0)})}; call(f3_88880, undefined, t212104, uint32_t(1)); })}; invoke(t212102, NM(747), SITE(133634), t212103, uint32_t(2)); }); });
(void)({ const Value t212105 = P15_88879; ({ const Value t212106[] = {Value(0.3), Value(1.4), Value(0.06), Value(0.4), ({ const Value t212107[] = {listed({Value(200.0), Value(60.0), Value(52.0)})}; call(f3_88880, undefined, t212107, uint32_t(1)); }), Value(false)}; invoke(t212105, NM(476), SITE(133635), t212106, uint32_t(6)); }); });
}
}
}
return undefined;
}
// evac 111179
Value w14685(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88883 = c[0]; Value q2_88884 = c[1]; Value T6_88885 = c[2]; 
Value P15_88886 = ({ const Value t212108[] = {K2_88883, T6_88885}; call(G.small6_3434, undefined, t212108, uint32_t(2)); }); const Value t212109 = K2_88883; needObject(t212109); Value c2_88887 = get(t212109, NM(186), SITE(133636));
(void)({ const Value t212110 = P15_88886; ({ const Value t212111[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(3.0)})})}), ({ const Value t212112 = T6_88885; ({ const Value t212113[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; invoke(t212112, NM(204), SITE(133637), t212113, uint32_t(1)); }); }), Value(1.7)}; invoke(t212110, NM(210), SITE(133638), t212111, uint32_t(3)); }); });
(void)({ const Value t212114 = P15_88886; ({ const Value t212115[] = {Value((-0.75)), Value(1.7), Value(1.5), Value(1.6), ({ const Value t212116 = T6_88885; ({ const Value t212117[] = {listed({Value(52.0), Value(92.0), Value(150.0)})}; invoke(t212116, NM(204), SITE(133639), t212117, uint32_t(1)); }); })}; invoke(t212114, NM(476), SITE(133640), t212115, uint32_t(5)); }); });
(void)({ const Value t212118 = c2_88887; invoke(t212118, NM(119), SITE(133641), nullptr, uint32_t(0)); });
(void)({ const Value t212119 = c2_88887; ({ const Value t212120[] = {({ const Value t212121 = P15_88886; ({ const Value t212122[] = {Value(0.0)}; invoke(t212121, NM(477), SITE(133642), t212122, uint32_t(1)); }); }), ({ const Value t212123 = P15_88886; ({ const Value t212124[] = {Value(2.75)}; invoke(t212123, NM(560), SITE(133643), t212124, uint32_t(1)); }); }), Value((0.34 * num(get(P15_88886, NM(302), SITE(133644))))), Value(0.0), Value(G.TAU44_3421)}; invoke(t212119, NM(275), SITE(133645), t212120, uint32_t(5)); }); });
(void)({ const Value t212127 = ({ const Value t212125 = K2_88883; ({ const Value t212126[] = {G.WHITE17_3422, Value(0.95)}; invoke(t212125, NM(555), SITE(133646), t212126, uint32_t(2)); }); }); set(c2_88887, NM(289), t212127, SITE(133647)); t212127; });
(void)({ const double t212128 = Jmax(1.0, (0.09 * num(get(P15_88886, NM(302), SITE(133648))))); set(c2_88887, NM(290), Value(t212128), SITE(133649)); t212128; });
(void)({ const Value t212129 = c2_88887; invoke(t212129, NM(291), SITE(133650), nullptr, uint32_t(0)); });
(void)({ const double t212130 = 0.9; set(c2_88887, NM(290), Value(t212130), SITE(133651)); t212130; });
(void)({ const Value t212131 = P15_88886; ({ const Value t212132[] = {TX(13421), Value(0.0), Value(2.1), Value(0.2), ({ const Value t212133 = K2_88883; ({ const Value t212134[] = {G.WHITE17_3422, Value(0.95)}; invoke(t212133, NM(555), SITE(133652), t212134, uint32_t(2)); }); })}; invoke(t212131, NM(39), SITE(133653), t212132, uint32_t(5)); }); });
(void)({ const Value t212135 = P15_88886; ({ const Value t212136[] = {TX(13422), Value(0.0), Value(1.84), Value(0.22), ({ const Value t212137 = K2_88883; ({ const Value t212138[] = {G.WHITE17_3422, Value(0.95)}; invoke(t212137, NM(555), SITE(133654), t212138, uint32_t(2)); }); })}; invoke(t212135, NM(39), SITE(133655), t212136, uint32_t(5)); }); });
return undefined;
}
// gatorswim 111197
Value w14687(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88893 = c[0]; Value q2_88894 = c[1]; Value T6_88895 = c[2]; 
Value lev_88896 = ({ const Value t212151[] = {K2_88893, get(q2_88894, NM(103), SITE(133662))}; call(G.lev__3472, undefined, t212151, uint32_t(2)); }); Value z_88897 = get(q2_88894, NM(493), SITE(133663)); double m3_88898 = ({ Value t212152 = get(K2_88893, NM(116), SITE(133664)); (num(t212152) / num(add(z_88897, get(K2_88893, NM(587), SITE(133665))))); }); const Value t212157 = listOf(({ const Value t212153[] = {({ Value t212156 = get(K2_88893, NM(502), SITE(133666)); add(t212156, Value((num(({ const Value t212154 = T6_88895; ({ const Value t212155[] = {Value(2.0)}; invoke(t212154, NM(61), SITE(133667), t212155, uint32_t(1)); }); })) * 80.0))); }), Value(0.5), Value(20.0)}; call(G.turn_3465, undefined, t212153, uint32_t(3)); })); Value at19_88899 = element(t212157, 0.0); Value dir_88900 = element(t212157, 1.0); Value P15_88901 = ({ const Value t212158[] = {K2_88893, ({ const Value t212159 = K2_88893; ({ const Value t212160[] = {add(get(q2_88894, NM(103), SITE(133668)), at19_88899), z_88897}; invoke(t212159, NM(592), SITE(133669), t212160, uint32_t(2)); }); }), ({ const Value t212161 = K2_88893; ({ const Value t212162[] = {lev_88896, z_88897}; invoke(t212161, NM(593), SITE(133670), t212162, uint32_t(2)); }); }), Value(m3_88898), get(T6_88895, NM(190), SITE(133671)), dir_88900}; call(G.pen5_3186, undefined, t212158, uint32_t(6)); });
(void)({ const Value t212163 = P15_88901; ({ const Value t212164[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.1)}), listed({Value(0.9), Value(0.1)}), listed({Value(0.8), Value(0.2)}), listed({Value(0.66), Value(0.2)}), listed({Value(0.6), Value(0.06)}), listed({Value((-0.2)), Value(0.12)}), listed({Value((-1.4)), Value(0.04)}), listed({Value((-1.4)), Value(0.0)})}), ({ const Value t212165 = T6_88895; ({ const Value t212166[] = {listed({Value(62.0), Value(68.0), Value(56.0)})}; invoke(t212165, NM(204), SITE(133672), t212166, uint32_t(1)); }); })}; invoke(t212163, NM(562), SITE(133673), t212164, uint32_t(2)); }); });
(void)({ const Value t212167 = P15_88901; ({ const Value t212168[] = {listed({listed({listed({Value(1.6), Value(0.0)}), listed({Value((-1.0)), Value((-0.3))}), listed({Value((-5.0)), Value((-0.5))})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value((-1.0)), Value(0.1)}), listed({Value((-6.0)), Value(0.16)})})}), ({ const Value t212169 = K2_88893; ({ const Value t212170[] = {({ const Value t212171 = K2_88893; ({ const Value t212172[] = {get(get(K2_88893, NM(207), SITE(133674)), NM(579), SITE(133675)), G.WHITE17_3422, Value(0.3)}; invoke(t212171, NM(556), SITE(133676), t212172, uint32_t(3)); }); }), Value(0.5)}; invoke(t212169, NM(555), SITE(133677), t212170, uint32_t(2)); }); }), Value(0.8)}; invoke(t212167, NM(210), SITE(133678), t212168, uint32_t(3)); }); });
return undefined;
}
// function 111372
Value w14712(const Call& c) { (void)c;   const double k_89062 = num(c.fn->held_()[0]);  Value p_89066 = c[0]; 
return ({ const Value t212633 = p_89066; ({ const Value t212634[] = {Value(function(w14713, "", 1, {Value(k_89062)}, 2))}; invoke(t212633, NM(16), SITE(134003), t212634, uint32_t(1)); }); });
}
// function 111856
Value w14747(const Call& c) { Globals& G = *now_; (void)c;     Value i_89219 = c[0]; 
return listed({get(i_89219, NM(103), SITE(134267)), ({ Value t213024 = G.SHORES2_3511; element(t213024, get(i_89219, NM(478), SITE(134268))); })});
}
// brickfort 112868
Value w14800(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89580 = c[0]; Value i_89581 = c[1]; Value T6_89582 = c[2]; 
Value P15_89583 = ({ const Value t214098[] = {K2_89580, T6_89582}; call(G.P04_3496, undefined, t214098, uint32_t(2)); }); const Value t214099 = T6_89582; needObject(t214099); Value mat5_89584 = get(t214099, NM(559), SITE(134809)); Value br_89585 = ({ const Value t214100[] = {listed({Value(168.0), Value(96.0), Value(76.0)})}; call(mat5_89584, undefined, t214100, uint32_t(1)); }); Value dk_89586 = ({ const Value t214101[] = {listed({Value(92.0), Value(62.0), Value(54.0)})}; call(mat5_89584, undefined, t214101, uint32_t(1)); }); Value g_89587 = ({ const Value t214102[] = {listed({Value(135.0), Value(145.0), Value(98.0)})}; call(mat5_89584, undefined, t214102, uint32_t(1)); });
(void)({ const Value t214103 = P15_89583; ({ const Value t214104[] = {listed({listed({Value((-52.0)), Value(0.0)}), listed({Value((-46.0)), Value(7.0)}), listed({Value(46.0), Value(7.0)}), listed({Value(52.0), Value(0.0)})}), br_89585}; invoke(t214103, NM(562), SITE(134810), t214104, uint32_t(2)); }); });
(void)({ const Value t214105 = P15_89583; ({ const Value t214106[] = {listed({listed({Value((-46.0)), Value(7.0)}), listed({Value((-40.0)), Value(9.6)}), listed({Value(40.0), Value(9.6)}), listed({Value(46.0), Value(7.0)})}), g_89587}; invoke(t214105, NM(562), SITE(134811), t214106, uint32_t(2)); }); });
{ double e_89589 = 0.0;
for (; (e_89589 < 13.0); (e_89589 = (e_89589 + 1.0))) {
{
double x_89590 = ((-39.0) + (e_89589 * 6.5));
if ((e_89589 == 6.0)) {
continue;
}
(void)({ const Value t214108 = P15_89583; ({ const Value t214109[] = {listed({listed({Value((x_89590 - 1.9)), Value(0.4)}), listed({Value((x_89590 - 1.9)), Value(3.0)}), listed({Value(x_89590), Value(5.4), Value((x_89590 + 1.9)), Value(3.0)}), listed({Value((x_89590 + 1.9)), Value(0.4)})}), dk_89586}; invoke(t214108, NM(747), SITE(134812), t214109, uint32_t(2)); }); });
}
} }
(void)({ const Value t214110 = P15_89583; ({ const Value t214111[] = {Value((-4.0)), Value(0.0), Value(8.0), Value(8.6), ({ const Value t214112[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_89584, undefined, t214112, uint32_t(1)); })}; invoke(t214110, NM(476), SITE(134813), t214111, uint32_t(5)); }); });
(void)({ const Value t214113 = P15_89583; ({ const Value t214114[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(3.6)}), listed({Value(0.0), Value(5.8), Value(2.0), Value(3.6)}), listed({Value(2.0), Value(0.0)})}), dk_89586}; invoke(t214113, NM(747), SITE(134814), t214114, uint32_t(2)); }); });
(void)({ const Value t214115 = P15_89583; ({ const Value t214116[] = {Value((-46.0)), Value(6.7), Value(92.0), Value(0.5), ({ const Value t214117[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_89584, undefined, t214117, uint32_t(1)); }), Value(false)}; invoke(t214115, NM(476), SITE(134815), t214116, uint32_t(6)); }); });
(void)({ const Value t214118 = P15_89583; ({ const Value t214119[] = {listed({listed({listed({Value(22.0), Value(10.2)}), listed({Value(25.4), Value(10.7)})})}), ({ const Value t214120[] = {listed({Value(62.0), Value(66.0), Value(66.0)})}; call(mat5_89584, undefined, t214120, uint32_t(1)); }), Value(Jmax(1.6, (0.7 * num(get(P15_89583, NM(302), SITE(134816))))))}; invoke(t214118, NM(210), SITE(134817), t214119, uint32_t(3)); }); });
(void)({ const Value t214121 = P15_89583; ({ const Value t214122[] = {Value(21.0), Value(9.4), Value(2.6), Value(0.7), ({ const Value t214123[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; call(mat5_89584, undefined, t214123, uint32_t(1)); })}; invoke(t214121, NM(476), SITE(134818), t214122, uint32_t(5)); }); });
(void)({ const Value t214124 = P15_89583; ({ const Value t214125[] = {listed({listed({listed({Value((-26.0)), Value(10.2)}), listed({Value((-22.6)), Value(10.7)})})}), ({ const Value t214126[] = {listed({Value(62.0), Value(66.0), Value(66.0)})}; call(mat5_89584, undefined, t214126, uint32_t(1)); }), Value(Jmax(1.6, (0.7 * num(get(P15_89583, NM(302), SITE(134819))))))}; invoke(t214124, NM(210), SITE(134820), t214125, uint32_t(3)); }); });
(void)({ const Value t214127 = P15_89583; ({ const Value t214128[] = {Value((-27.0)), Value(9.4), Value(2.6), Value(0.7), ({ const Value t214129[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; call(mat5_89584, undefined, t214129, uint32_t(1)); })}; invoke(t214127, NM(476), SITE(134821), t214128, uint32_t(5)); }); });
(void)({ const Value t214130 = P15_89583; ({ const Value t214131[] = {listed({listed({listed({Value(0.0), Value(8.6)}), listed({Value(0.0), Value(19.0)})})}), ({ const Value t214132[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_89584, undefined, t214132, uint32_t(1)); }), Value(1.4)}; invoke(t214130, NM(210), SITE(134822), t214131, uint32_t(3)); }); });
double s2_89588 = (0.3 * std::sin((num(get(K2_89580, NM(502), SITE(134823))) * 2.0)));
{ double e_89591 = 0.0;
for (; (e_89591 < 5.0); (e_89591 = (e_89591 + 1.0))) {
(void)({ const Value t214134 = P15_89583; ({ const Value t214135[] = {listed({listed({Value(0.0), Value((18.8 - (e_89591 * 0.7)))}), listed({Value(3.0), Value(((18.8 - (e_89591 * 0.7)) + s2_89588))}), listed({Value(5.6), Value(((18.8 - (e_89591 * 0.7)) - (s2_89588 * 0.4)))}), listed({Value(5.6), Value(((18.1 - (e_89591 * 0.7)) - (s2_89588 * 0.4)))}), listed({Value(3.0), Value(((18.1 - (e_89591 * 0.7)) + s2_89588))}), listed({Value(0.0), Value((18.1 - (e_89591 * 0.7)))})}), ({ const Value t214136[] = {(truthy(double(i32(e_89591) & i32(1.0))) ? listed({Value(240.0), Value(236.0), Value(226.0)}) : listed({Value(190.0), Value(62.0), Value(56.0)}))}; call(mat5_89584, undefined, t214136, uint32_t(1)); }), Value(false)}; invoke(t214134, NM(562), SITE(134824), t214135, uint32_t(3)); }); });
} }
(void)({ const Value t214137 = P15_89583; ({ const Value t214138[] = {Value(0.0), Value(17.0), Value(2.4), Value(1.8), ({ const Value t214139[] = {listed({Value(54.0), Value(76.0), Value(116.0)})}; call(mat5_89584, undefined, t214139, uint32_t(1)); }), Value(false)}; invoke(t214137, NM(476), SITE(134825), t214138, uint32_t(6)); }); });
return undefined;
}
// function 113428
Value w14853(const Call& c) { (void)c;   const Value x_89992 = c.fn->held_()[0];  Value __89993 = c[0]; Value e_89994 = c[1]; 
return listed({listed({(truthy(double(i32(num(e_89994)) & i32(1.0))) ? add(Value((-12.0)), x_89992) : Value((num(x_89992) - 4.0))), Value((11.0 + (num(e_89994) * 9.0)))}), listed({Value((truthy(double(i32(num(e_89994)) & i32(1.0))) ? (num(x_89992) - 4.0) : (num(x_89992) - 12.0))), Value((20.0 + (num(e_89994) * 9.0)))})});
}
// function 113464
Value w14860(const Call& c) { Globals& G = *now_; (void)c;   const double k_90026 = num(c.fn->held_()[0]); const double R6_90015 = num(c.fn->held_()[1]); const double H7_90016 = num(c.fn->held_()[2]);  Value __90027 = c[0]; Value e_90028 = c[1]; 
return f14857(({ double t215586 = (num(e_90028) / 48.0); (t215586 * G.TAU45_3487); }), k_90026, R6_90015, H7_90016);
}
// otters 113657
Value w14881(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90155 = c[0]; Value q2_90156 = c[1]; Value T6_90157 = c[2]; 
Value lev_90158 = ({ const Value t215980[] = {K2_90155, get(q2_90156, NM(103), SITE(135806))}; call(G.levOf_3525, undefined, t215980, uint32_t(2)); }); Value P15_90159 = ({ const Value t215981[] = {K2_90155, get(T6_90157, NM(7), SITE(135807)), ({ const Value t215982 = K2_90155; ({ const Value t215983[] = {lev_90158, get(q2_90156, NM(493), SITE(135808))}; invoke(t215982, NM(593), SITE(135809), t215983, uint32_t(2)); }); }), get(T6_90157, NM(302), SITE(135810)), get(T6_90157, NM(190), SITE(135811))}; call(G.pen5_3186, undefined, t215981, uint32_t(5)); }); Value f3_90160 = get(T6_90157, NM(204), SITE(135812));
(void)({ const Value t215984 = P15_90159; ({ const Value t215985[] = {listed({listed({Value((-2.6)), Value((-0.1))}), listed({Value((-2.8)), Value(0.2)}), listed({Value(2.4), Value(0.44)}), listed({Value(3.0), Value(0.26)}), listed({Value(2.8), Value(0.1)})}), ({ const Value t215986[] = {listed({Value(112.0), Value(94.0), Value(76.0)})}; call(f3_90160, undefined, t215986, uint32_t(1)); })}; invoke(t215984, NM(562), SITE(135813), t215985, uint32_t(2)); }); });
{ double e_90161 = 0.0;
for (; (e_90161 < 3.0); (e_90161 = (e_90161 + 1.0))) {
{
double w_90162 = ({ double t215988 = (num(get(K2_90155, NM(502), SITE(135814))) * 0.8); (t215988 + (e_90161 * 2.0)); }); double a2_90163 = (((-1.5) + (e_90161 * 1.4)) + (0.3 * std::sin(w_90162))); double up6_90164 = (0.1 * Jmax(0.0, std::sin((w_90162 * 1.7)))); double b_90165 = (0.3 + (e_90161 * 0.03)); double d_90166 = (truthy(double(i32(e_90161) & i32(1.0))) ? (-1.0) : 1.0); Value c0_90168 = ({ const Value t215989[] = {listed({Value(92.0), Value(70.0), Value(54.0)})}; call(f3_90160, undefined, t215989, uint32_t(1)); });
(void)({ const Value t215990 = P15_90159; ({ const Value t215991[] = {listed({listed({Value(f14882((-0.5), a2_90163, d_90166)), Value(b_90165)}), listed({Value(f14882((-0.44), a2_90163, d_90166)), Value(((b_90165 + 0.3) + up6_90164)), Value(f14882(0.1, a2_90163, d_90166)), Value(((b_90165 + 0.3) + up6_90164))}), listed({Value(f14882(0.4, a2_90163, d_90166)), Value(((b_90165 + 0.5) + up6_90164)), Value(f14882(0.56, a2_90163, d_90166)), Value(((b_90165 + 0.4) + up6_90164))}), listed({Value(f14882(0.7, a2_90163, d_90166)), Value((b_90165 + 0.3)), Value(f14882(0.5, a2_90163, d_90166)), Value((b_90165 + 0.2))}), listed({Value(f14882(0.3, a2_90163, d_90166)), Value(b_90165)})}), c0_90168}; invoke(t215990, NM(747), SITE(135815), t215991, uint32_t(2)); }); });
(void)({ const Value t215992 = P15_90159; ({ const Value t215993[] = {listed({listed({listed({Value(f14882((-0.46), a2_90163, d_90166)), Value((b_90165 + 0.08))}), listed({Value(f14882((-1.0), a2_90163, d_90166)), Value((b_90165 - 0.04))})})}), c0_90168, Value(Jmax(1.2, (0.1 * num(get(P15_90159, NM(302), SITE(135816))))))}; invoke(t215992, NM(210), SITE(135817), t215993, uint32_t(3)); }); });
(void)({ const Value t215994 = P15_90159; ({ const Value t215995[] = {listed({listed({Value(f14882(0.4, a2_90163, d_90166)), Value(((b_90165 + 0.3) + up6_90164))}), listed({Value(f14882(0.66, a2_90163, d_90166)), Value(((b_90165 + 0.36) + up6_90164))}), listed({Value(f14882(0.52, a2_90163, d_90166)), Value((b_90165 + 0.18))})}), ({ const Value t215996[] = {listed({Value(176.0), Value(154.0), Value(130.0)})}; call(f3_90160, undefined, t215996, uint32_t(1)); }), Value(false)}; invoke(t215994, NM(747), SITE(135818), t215995, uint32_t(3)); }); });
}
} }
return undefined;
}
// yachtrow 114181
Value w14937(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90445 = c[0]; Value i_90446 = c[1]; Value T6_90447 = c[2]; 
Value mat5_90448 = ({ const Value t216748[] = {K2_90445}; call(G.near6_3183, undefined, t216748, uint32_t(1)); }); Value z_90449 = get(i_90446, NM(493), SITE(136253)); double m3_90450 = ({ Value t216749 = get(K2_90445, NM(116), SITE(136254)); (num(t216749) / num(add(z_90449, get(K2_90445, NM(587), SITE(136255))))); }); const Value t216750 = K2_90445; needObject(t216750); Value L5_90451 = get(t216750, NM(207), SITE(136256)); Value night11_90452 = ({ const Value t216751 = L5_90451; ({ const Value t216752[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t216751, NM(220), SITE(136257), t216752, uint32_t(4)); }); });
{ Box* e_90453 = box(Value(3.0));
for (bool t216753 = false;; t216753 = true) { if (t216753) { e_90453 = box(e_90453->v); (e_90453->v = Value((num(e_90453->v) - 1.0)));
 } if (!less(e_90453->v, Value(0.0), 3)) break;
{
double len3_90455 = (30.0 + (26.0 * num(f14938(1.0, i_90446, e_90453)))); double a2_90456 = ((-96.0) + (num(e_90453->v) * 58.0)); double h4_90457 = (len3_90455 / 34.0); Value P15_90458 = ({ const Value t216754[] = {K2_90445, ({ const Value t216755 = K2_90445; ({ const Value t216756[] = {add(get(i_90446, NM(103), SITE(136258)), Value(a2_90456)), z_90449}; invoke(t216755, NM(592), SITE(136259), t216756, uint32_t(2)); }); }), ({ const Value t216757 = K2_90445; ({ const Value t216758[] = {Value((0.08 * std::sin(num(({ double t216759 = (num(get(K2_90445, NM(502), SITE(136260))) * 0.7); add(Value(t216759), e_90453->v); }))))), z_90449}; invoke(t216757, NM(593), SITE(136261), t216758, uint32_t(2)); }); }), Value(m3_90450), get(T6_90447, NM(49), SITE(136262)), Value((truthy(double(i32(num(e_90453->v)) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_3186, undefined, t216754, uint32_t(6)); }); Value hull6_90459 = ({ const Value t216760[] = {(less(f14938(2.0, i_90446, e_90453), Value(0.7), 0) ? listed({Value(240.0), Value(240.0), Value(236.0)}) : (less(f14938(2.0, i_90446, e_90453), Value(0.85), 0) ? listed({Value(40.0), Value(56.0), Value(78.0)}) : listed({Value(92.0), Value(100.0), Value(108.0)})))}; call(mat5_90448, undefined, t216760, uint32_t(1)); }); Value white2_90460 = ({ const Value t216761[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(mat5_90448, undefined, t216761, uint32_t(1)); }); Value win3_90461 = ({ const Value t216762 = K2_90445; ({ const Value t216763[] = {({ const Value t216764 = K2_90445; ({ const Value t216765[] = {({ const Value t216766 = L5_90451; ({ const Value t216767[] = {listed({Value(48.0), Value(62.0), Value(72.0)})}; invoke(t216766, NM(193), SITE(136263), t216767, uint32_t(1)); }); }), listed({Value(255.0), Value(216.0), Value(160.0)}), Value((0.8 * num(night11_90452)))}; invoke(t216764, NM(556), SITE(136264), t216765, uint32_t(3)); }); })}; invoke(t216762, NM(555), SITE(136265), t216763, uint32_t(1)); }); });
(void)({ const double t216768 = 0.9; set(get(K2_90445, NM(186), SITE(136266)), NM(290), Value(t216768), SITE(136267)); t216768; });
if ((({ Value t216771 = ({ const Value t216769 = P15_90458; ({ const Value t216770[] = {Value((-60.0))}; invoke(t216769, NM(477), SITE(136268), t216770, uint32_t(1)); }); }); less(t216771, add(get(K2_90445, NM(595), SITE(136269)), Value(300.0)), 1); }) || ({ Value t216774 = ({ const Value t216772 = P15_90458; ({ const Value t216773[] = {Value(60.0)}; invoke(t216772, NM(477), SITE(136270), t216773, uint32_t(1)); }); }); less(t216774, Value((num(get(get(K2_90445, NM(476), SITE(136271)), NM(7), SITE(136272))) - 300.0)), 0); }))) {
continue;
}
(void)({ const Value t216775 = P15_90458; ({ const Value t216776[] = {listed({listed({Value(((-len3_90455) / 2.0)), Value((-0.4))}), listed({Value((((-len3_90455) / 2.0) - 0.4)), Value((2.4 * h4_90457))}), listed({Value((len3_90455 * 0.28)), Value((2.8 * h4_90457))}), listed({Value((len3_90455 / 2.0)), Value((4.0 * h4_90457))}), listed({Value((len3_90455 * 0.4)), Value(0.4)}), listed({Value((len3_90455 * 0.36)), Value((-0.4))})}), hull6_90459}; invoke(t216775, NM(562), SITE(136273), t216776, uint32_t(2)); }); });
(void)({ const Value t216777 = P15_90458; ({ const Value t216778[] = {listed({listed({listed({Value(((-len3_90455) / 2.0)), Value(0.5)}), listed({Value((len3_90455 * 0.39)), Value(0.7)})})}), ({ const Value t216779[] = {listed({Value(176.0), Value(60.0), Value(52.0)})}; call(mat5_90448, undefined, t216779, uint32_t(1)); }), Value(1.0)}; invoke(t216777, NM(210), SITE(136274), t216778, uint32_t(3)); }); });
(void)({ const Value t216780 = P15_90458; ({ const Value t216781[] = {listed({listed({listed({Value(((-len3_90455) * 0.4)), Value((1.6 * h4_90457))}), listed({Value((len3_90455 * 0.26)), Value((1.9 * h4_90457))})})}), win3_90461, Value(Jmax(1.2, (0.5 * m3_90450)))}; invoke(t216780, NM(210), SITE(136275), t216781, uint32_t(3)); }); });
(void)({ const Value t216782 = P15_90458; ({ const Value t216783[] = {listed({listed({Value(((-len3_90455) * 0.42)), Value((2.5 * h4_90457))}), listed({Value(((-len3_90455) * 0.4)), Value((4.7 * h4_90457))}), listed({Value((len3_90455 * 0.16)), Value((4.7 * h4_90457))}), listed({Value((len3_90455 * 0.27)), Value((2.8 * h4_90457))})}), white2_90460}; invoke(t216782, NM(562), SITE(136276), t216783, uint32_t(2)); }); });
(void)({ const Value t216784 = P15_90458; ({ const Value t216785[] = {listed({listed({Value(((-len3_90455) * 0.36)), Value((3.0 * h4_90457))}), listed({Value(((-len3_90455) * 0.36)), Value((4.2 * h4_90457))}), listed({Value((len3_90455 * 0.14)), Value((4.2 * h4_90457))}), listed({Value((len3_90455 * 0.22)), Value((3.1 * h4_90457))})}), win3_90461}; invoke(t216784, NM(562), SITE(136277), t216785, uint32_t(2)); }); });
(void)({ const Value t216786 = P15_90458; ({ const Value t216787[] = {listed({listed({Value(((-len3_90455) * 0.3)), Value((4.7 * h4_90457))}), listed({Value(((-len3_90455) * 0.28)), Value((6.7 * h4_90457))}), listed({Value((len3_90455 * 0.04)), Value((6.7 * h4_90457))}), listed({Value((len3_90455 * 0.13)), Value((4.7 * h4_90457))})}), white2_90460}; invoke(t216786, NM(562), SITE(136278), t216787, uint32_t(2)); }); });
(void)({ const Value t216788 = P15_90458; ({ const Value t216789[] = {listed({listed({Value(((-len3_90455) * 0.22)), Value((5.1 * h4_90457))}), listed({Value(((-len3_90455) * 0.22)), Value((6.2 * h4_90457))}), listed({Value((len3_90455 * 0.02)), Value((6.2 * h4_90457))}), listed({Value((len3_90455 * 0.09)), Value((5.1 * h4_90457))})}), win3_90461}; invoke(t216788, NM(562), SITE(136279), t216789, uint32_t(2)); }); });
if ((len3_90455 > 42.0)) {
{
(void)({ const Value t216790 = P15_90458; ({ const Value t216791[] = {listed({listed({Value(((-len3_90455) * 0.2)), Value((6.7 * h4_90457))}), listed({Value(((-len3_90455) * 0.18)), Value((8.2 * h4_90457))}), listed({Value(((-len3_90455) * 0.02)), Value((8.2 * h4_90457))}), listed({Value((len3_90455 * 0.02)), Value((6.7 * h4_90457))})}), white2_90460}; invoke(t216790, NM(562), SITE(136280), t216791, uint32_t(2)); }); });
}
}
(void)({ const Value t216792 = P15_90458; ({ const Value t216793[] = {listed({listed({listed({Value(((-len3_90455) * 0.1)), Value((6.7 * h4_90457))}), listed({Value(((-len3_90455) * 0.13)), Value((11.0 * h4_90457))})}), listed({listed({Value(((-len3_90455) * 0.16)), Value((9.4 * h4_90457))}), listed({Value(((-len3_90455) * 0.08)), Value((9.4 * h4_90457))})})}), white2_90460, Value(1.4)}; invoke(t216792, NM(210), SITE(136281), t216793, uint32_t(3)); }); });
(void)({ const Value t216794 = P15_90458; ({ const Value t216795[] = {Value(((-len3_90455) * 0.13)), Value((11.0 * h4_90457)), Value(0.2), ({ const Value t216796 = K2_90445; ({ const Value t216797[] = {listed({Value(255.0), Value(250.0), Value(236.0)}), get(L5_90451, NM(65), SITE(136282))}; invoke(t216796, NM(555), SITE(136283), t216797, uint32_t(2)); }); }), Value(false)}; invoke(t216794, NM(349), SITE(136284), t216795, uint32_t(5)); }); });
if (less(night11_90452, Value(0.02), 1)) {
{
(void)({ const Value t216798 = P15_90458; ({ const Value t216799[] = {Value(((-len3_90455) * 0.45)), Value((-0.5)), Value((len3_90455 * 0.8)), Value(0.5), ({ const Value t216800 = K2_90445; ({ const Value t216801[] = {listed({Value(88.0), Value(200.0), Value(230.0)}), Value((0.5 * num(night11_90452)))}; invoke(t216800, NM(555), SITE(136285), t216801, uint32_t(2)); }); }), Value(false)}; invoke(t216798, NM(476), SITE(136286), t216799, uint32_t(6)); }); });
(void)({ const Value t216802[] = {K2_90445, ({ const Value t216803 = P15_90458; ({ const Value t216804[] = {Value(0.0)}; invoke(t216803, NM(477), SITE(136287), t216804, uint32_t(1)); }); }), ({ const Value t216805 = P15_90458; ({ const Value t216806[] = {Value((-0.4))}; invoke(t216805, NM(560), SITE(136288), t216806, uint32_t(1)); }); }), Value(((len3_90455 * 0.4) * m3_90450)), listed({Value(70.0), Value(190.0), Value(226.0)}), Value((0.24 * num(night11_90452)))}; call(G.glow3_3187, undefined, t216802, uint32_t(6)); });
}
}
}
} }
return undefined;
}
// constructor 115639
Value w15055(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_90764 = c[0]; Value n3_90765 = c[1]; Value px3_90766 = c[2]; 
(void)({ const Value t217235 = c2_90764; set(self, NM(186), t217235, SITE(136624)); t217235; });
(void)({ const Value t217236 = n3_90765; set(self, NM(126), t217236, SITE(136625)); t217236; });
(void)({ const Value t217237 = px3_90766; set(self, NM(185), t217237, SITE(136626)); t217237; });
(void)({ const Value t217238 = TX(225); set(c2_90764, NM(303), t217238, SITE(136627)); t217238; });
(void)({ const double t217239 = (0.8 * num(px3_90766)); set(c2_90764, NM(290), Value(t217239), SITE(136628)); t217239; });
return self;
}
// r4 115840
Value f15073(double i_90865, Value sd_90863) { Globals& G = *now_; 
return ({ const Value t217424[] = {sd_90863, Value(61.0), Value(i_90865)}; call(G.hash_268, undefined, t217424, uint32_t(3)); });
}
// crystal 116059
Value w15100(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91028 = c[0]; Value w_91029 = c[1]; Value h4_91030 = c[2]; Value sd_91031 = c[3]; 
Value col_91032 = ({ Value t217725 = listed({listed({Value(150.0), Value(226.0), Value(236.0)}), listed({Value(186.0), Value(166.0), Value(250.0)}), listed({Value(250.0), Value(196.0), Value(130.0)}), listed({Value(150.0), Value(240.0), Value(196.0)})}); element(t217725, Jmod(num(sd_91031), 4.0)); }); double n3_91033 = (5.0 + Jmod(num(sd_91031), 4.0));
if (truthy(get(B14_91028, NM(126), SITE(136859)))) {
(void)({ const Value t217726 = B14_91028; ({ const Value t217727[] = {Value(0.0), Value((num(h4_91030) * 0.25)), Value((num(w_91029) * 0.75)), col_91032, Value(0.4)}; invoke(t217726, NM(524), SITE(136860), t217727, uint32_t(5)); }); });
}
{ Box* i_91034 = box(Value(0.0));
for (bool t217728 = false;; t217728 = true) { if (t217728) { i_91034 = box(i_91034->v); (i_91034->v = Value((num(i_91034->v) + 1.0)));
 } if (!less(i_91034->v, Value(n3_91033), 0)) break;
{
double a2_91036 = ((num(f15101(1.0, sd_91031, i_91034)) - 0.5) * 1.5); double H7_91037 = ((num(h4_91030) * (0.4 + (0.6 * num(f15101(2.0, sd_91031, i_91034))))) * (1.0 - (0.3 * std::fabs(a2_91036)))); double W9_91038 = (H7_91037 * (0.07 + (0.05 * num(f15101(3.0, sd_91031, i_91034))))); double x_91039 = (((num(f15101(4.0, sd_91031, i_91034)) - 0.5) * num(w_91029)) * 0.5); Value t_91040 = listed({Value((x_91039 + (std::sin(a2_91036) * H7_91037))), Value((std::cos(a2_91036) * H7_91037))}); Value u_91041 = listed({Value(((std::cos(a2_91036) * W9_91038) / 2.0)), Value((((-std::sin(a2_91036)) * W9_91038) / 2.0))}); Value up6_91042 = listed({Value(((std::sin(a2_91036) * W9_91038) * 0.9)), Value(((std::cos(a2_91036) * W9_91038) * 0.9))});
Value p_91043 = listed({listed({Value((x_91039 - num(element(u_91041, 0.0)))), Value((-0.6))}), listed({Value(({ Value t217729 = element(t_91040, 0.0); (num(t217729) - num(element(u_91041, 0.0))); })), Value(({ Value t217730 = element(t_91040, 1.0); (num(t217730) - num(element(u_91041, 1.0))); }))}), listed({({ Value t217731 = element(t_91040, 0.0); add(t217731, element(up6_91042, 0.0)); }), ({ Value t217732 = element(t_91040, 1.0); add(t217732, element(up6_91042, 1.0)); })}), listed({({ Value t217733 = element(t_91040, 0.0); add(t217733, element(u_91041, 0.0)); }), ({ Value t217734 = element(t_91040, 1.0); add(t217734, element(u_91041, 1.0)); })}), listed({add(Value(x_91039), element(u_91041, 0.0)), Value((-0.6))})}); Value g_91044 = ({ const Value t217735 = get(B14_91028, NM(186), SITE(136861)); ({ const Value t217736[] = {Value(x_91039), Value(0.0), element(t_91040, 0.0), element(t_91040, 1.0)}; invoke(t217735, NM(301), SITE(136862), t217736, uint32_t(4)); }); });
Value c0_91045 = (truthy(get(B14_91028, NM(126), SITE(136863))) ? ({ const Value t217737[] = {col_91032, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.3)}; call(G.mixc4_3635, undefined, t217737, uint32_t(3)); }) : ({ const Value t217738[] = {col_91032, listed({Value(240.0), Value(246.0), Value(248.0)}), Value(0.5)}; call(G.mixc4_3635, undefined, t217738, uint32_t(3)); })); Value c1_91046 = (truthy(get(B14_91028, NM(126), SITE(136864))) ? ({ const Value t217739[] = {col_91032, listed({Value(20.0), Value(26.0), Value(40.0)}), Value(0.62)}; call(G.mixc4_3635, undefined, t217739, uint32_t(3)); }) : ({ const Value t217740[] = {col_91032, listed({Value(150.0), Value(170.0), Value(180.0)}), Value(0.4)}; call(G.mixc4_3635, undefined, t217740, uint32_t(3)); }));
(void)({ const Value t217741 = g_91044; ({ const Value t217742[] = {Value(0.0), ({ const Value t217743[] = {c0_91045, Value(0.95)}; call(G.css3_3634, undefined, t217743, uint32_t(2)); })}; invoke(t217741, NM(45), SITE(136865), t217742, uint32_t(2)); }); });
(void)({ const Value t217744 = g_91044; ({ const Value t217745[] = {Value(0.5), ({ const Value t217746[] = {({ const Value t217747[] = {c0_91045, c1_91046, Value(0.6)}; call(G.mixc4_3635, undefined, t217747, uint32_t(3)); }), Value(0.92)}; call(G.css3_3634, undefined, t217746, uint32_t(2)); })}; invoke(t217744, NM(45), SITE(136866), t217745, uint32_t(2)); }); });
(void)({ const Value t217748 = g_91044; ({ const Value t217749[] = {Value(1.0), ({ const Value t217750[] = {({ const Value t217751[] = {c1_91046, c0_91045, Value(0.35)}; call(G.mixc4_3635, undefined, t217751, uint32_t(3)); }), Value(0.95)}; call(G.css3_3634, undefined, t217750, uint32_t(2)); })}; invoke(t217748, NM(45), SITE(136867), t217749, uint32_t(2)); }); });
(void)({ const Value t217752 = B14_91028; ({ const Value t217753[] = {p_91043, g_91044, Value(0.0)}; invoke(t217752, NM(562), SITE(136868), t217753, uint32_t(3)); }); });
(void)({ const Value t217754 = B14_91028; ({ const Value t217755[] = {listed({listed({Value(x_91039), Value((-0.6))}), listed({element(t_91040, 0.0), element(t_91040, 1.0)}), listed({({ Value t217756 = element(t_91040, 0.0); add(t217756, element(up6_91042, 0.0)); }), ({ Value t217757 = element(t_91040, 1.0); add(t217757, element(up6_91042, 1.0)); })}), listed({({ Value t217758 = element(t_91040, 0.0); add(t217758, element(u_91041, 0.0)); }), ({ Value t217759 = element(t_91040, 1.0); add(t217759, element(u_91041, 1.0)); })}), listed({add(Value(x_91039), element(u_91041, 0.0)), Value((-0.6))})}), ({ const Value t217760[] = {(truthy(get(B14_91028, NM(126), SITE(136869))) ? listed({Value(10.0), Value(16.0), Value(30.0)}) : listed({Value(90.0), Value(120.0), Value(140.0)})), Value(0.3)}; call(G.css3_3634, undefined, t217760, uint32_t(2)); }), Value(0.0)}; invoke(t217754, NM(562), SITE(136870), t217755, uint32_t(3)); }); });
(void)({ const Value t217761 = B14_91028; ({ const Value t217762[] = {listed({element(p_91043, 0.0), element(p_91043, 1.0), element(p_91043, 2.0), element(p_91043, 3.0), element(p_91043, 4.0)}), ({ const Value t217763[] = {({ const Value t217764[] = {col_91032, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.7)}; call(G.mixc4_3635, undefined, t217764, uint32_t(3)); }), Value(0.75)}; call(G.css3_3634, undefined, t217763, uint32_t(2)); })}; invoke(t217761, NM(49), SITE(136871), t217762, uint32_t(2)); }); });
(void)({ const Value t217765 = B14_91028; ({ const Value t217766[] = {listed({listed({Value(x_91039), Value(0.0)}), listed({element(t_91040, 0.0), element(t_91040, 1.0)}), element(p_91043, 2.0)}), ({ const Value t217767[] = {({ const Value t217768[] = {col_91032, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.7)}; call(G.mixc4_3635, undefined, t217768, uint32_t(3)); }), Value(0.5)}; call(G.css3_3634, undefined, t217767, uint32_t(2)); })}; invoke(t217765, NM(49), SITE(136872), t217766, uint32_t(2)); }); });
}
} }
return undefined;
}
// flow 116954
Value w15206(const Call& c) { (void)c;     Value t_91509 = c[0]; Value v_91510 = c[1]; Value len3_91511 = c[2]; 
return Value(Jmod(num(add(Value(Jmod((num(t_91509) * num(v_91510)), num(len3_91511))), len3_91511)), num(len3_91511)));
}
// function 118617
Value w15275(const Call& c) { (void)c;      
return Value(0.0);
}
// height 119744
Value w15323(const Call& c) { (void)c;      
return Value(0.0);
}
// boardWord 119792
Value w15334(const Call& c) { (void)c;     Value q2_91905 = c[0]; Value S44_91906 = c[1]; Value i_91907 = c[2]; Value k_91908 = c[3]; Value time_91909 = c[4]; 
bool pump_91910 = (std::fabs(num(element(get(S44_91906, NM(550), SITE(137920)), i_91907))) > 0.012);
return ({ Value t219637 = ({ Value t219636 = add(k_91908, Value(Jround(({ Value t219634 = element(get(S44_91906, NM(124), SITE(137921)), i_91907); (num(t219634) * (equal(k_91908, TX(2355)) ? 1013.0 : 300.0)); })))); add(t219636, (pump_91910 ? ({ Value t219635 = add(TX(2592), Value(Jsign(num(element(get(S44_91906, NM(550), SITE(137922)), i_91907))))); add(t219635, (equal(k_91908, TX(2355)) ? Value((Jmod((num(time_91909) * 2.0), 1.0) < 0.7)) : TX(2))); }) : TX(2))); }); add(t219637, (less(element(get(S44_91906, NM(1722), SITE(137923)), i_91907), Value(0.3), 1) ? TX(2288) : TX(2))); });
}
// function 120757
Value w15408(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_92379 = c.fn->held_()[0];  Value a2_92388 = c[0]; 
return ({ const Value t221086 = K2_92379; ({ const Value t221087[] = {G.BLACK20_3841, a2_92388}; invoke(t221086, NM(555), SITE(138794), t221087, uint32_t(2)); }); });
}
// function 122263
Value w15547(const Call& c) { Globals& G = *now_; (void)c;   const Value rise_93145 = c.fn->held_()[0]; const Value wide4_93143 = c.fn->held_()[1]; const Value low9_93144 = c.fn->held_()[2];  Value s2_93146 = c[0]; 
Value m3_93147 = Value(array());

(void)f15548(0.0, 0.0, (0.06 * (num(({ const Value t222728[] = {s2_93146, Value(1.0)}; call(G.hash_268, undefined, t222728, uint32_t(2)); })) - 0.5)), low9_93144, 0.026, 4.0, m3_93147, rise_93145, wide4_93143, s2_93146);
Value g_93149 = ({ const Value t222729[] = {m3_93147}; call(G.many3_3195, undefined, t222729, uint32_t(1)); });
(void)({ const double t222730 = 0.0; set(g_93149, NM(56), Value(t222730), SITE(139704)); t222730; });
return g_93149;
}
// whole 122891
Value w15583(const Call& c) { Globals& G = *now_; (void)c;     Value n3_93335 = c[0]; Value f3_93336 = c[1]; Value K2_93337 = c[2]; Value P15_93338 = c[3]; Value a2_93339 = c[4]; Value w_93340 = c[5]; Value s2_93341 = c[6]; Value X_93342 = c[7]; Value o_93343 = restArgs(c, 8); 
return ({ const Value t223076[] = {K2_93337, glue({n3_93335, s2_93341, TX(115), Value(Jround(num(add(X_93342, a2_93339))))}), ({ const Value t223077 = P15_93338; ({ const Value t223078[] = {Value(0.0)}; invoke(t223077, NM(477), SITE(139842), t223078, uint32_t(1)); }); }), ({ const Value t223079 = P15_93338; ({ const Value t223080[] = {Value(0.0)}; invoke(t223079, NM(560), SITE(139843), t223080, uint32_t(1)); }); }), get(P15_93338, NM(302), SITE(139844)), listed({Value((num(a2_93339) - 5.0)), Value(90.0), add(add(a2_93339, w_93340), Value(5.0)), Value(2.0)}), Value(function(w15584, "", 2, {f3_93336, a2_93339, w_93340, s2_93341, X_93342, o_93343}, 2)), Value(function(w15585, "", 1, {P15_93338}, 2))}; call(G.kept8_2622, undefined, t223076, uint32_t(8)); });
}
// pole2 124416
Value w15653(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93682 = c[0]; Value P15_93683 = c[1]; Value a2_93684 = c[2]; Value h4_93685 = c[3]; Value w_93686 = c[4]; Value hh_93687 = c[5]; Value t_93688 = c[6]; Value q2_93689 = c[7]; Value t223559 = c[8]; if (t223559.undef()) t223559 = Value(object()); Value o_93690 = t223559; 
Value f3_93691 = ({ const Value t223560[] = {K2_93682}; call(G.near6_3183, undefined, t223560, uint32_t(1)); });
(void)({ const Value t223561 = P15_93683; ({ const Value t223562[] = {listed({listed({listed({a2_93684, Value(0.0)}), listed({a2_93684, h4_93685})})}), ({ const Value t223563[] = {listed({Value(176.0), Value(178.0), Value(178.0)})}; call(f3_93691, undefined, t223563, uint32_t(1)); }), Value(Jmax(1.6, (0.26 * num(get(P15_93683, NM(302), SITE(140078))))))}; invoke(t223561, NM(210), SITE(140079), t223562, uint32_t(3)); }); });
(void)({ const Value t223564[] = {K2_93682, P15_93683, Value((num(a2_93684) - (num(w_93686) / 2.0))), h4_93685, w_93686, hh_93687, t_93688, q2_93689, o_93690}; call(G.plate5_3922, undefined, t223564, uint32_t(9)); });
return undefined;
}
// function 125992
Value w15741(const Call& c) { Globals& G = *now_; (void)c;   const Value x_94395 = c.fn->held_()[0]; const double w_94394 = num(c.fn->held_()[1]); const Value seed2_94390 = c.fn->held_()[2]; Box* e_94393 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value y_94389 = c.fn->held_()[4]; const double h4_94396 = num(c.fn->held_()[5]);  const Value t225712 = listOf(c[0]); Value p_94397 = element(t225712, 0.0); Value q2_94398 = element(t225712, 1.0); Value j_94399 = c[1]; 
return listed({add(x_94395, Value(({ double t225714 = (num(p_94397) * w_94394); (t225714 * (0.9 + (0.2 * num(({ const Value t225713[] = {seed2_94390, e_94393->v, j_94399}; call(G.hash_268, undefined, t225713, uint32_t(3)); }))))); }))), add(y_94389, Value((num(q2_94398) * h4_94396)))});
}
// onFloor 126250
Value w15754(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94474 = c[0]; Value X_94475 = c[1]; Value z_94476 = c[2]; Value o_94477 = c[3]; 
Value x_94478 = ({ const Value t225845 = K2_94474; ({ const Value t225846[] = {X_94475, z_94476}; invoke(t225845, NM(592), SITE(141254), t225846, uint32_t(2)); }); }); double m3_94479 = ({ Value t225847 = get(K2_94474, NM(116), SITE(141255)); (num(t225847) / num(add(z_94476, get(K2_94474, NM(587), SITE(141256))))); }); Value y_94480 = ({ const Value t225848 = K2_94474; ({ const Value t225849[] = {(less(z_94476, Value(52.0), 0) ? ({ const Value t225850 = get(K2_94474, NM(500), SITE(141257)); ({ const Value t225851[] = {X_94475}; invoke(t225850, NM(42), SITE(141258), t225851, uint32_t(1)); }); }) : ({ const Value t225852 = get(K2_94474, NM(104), SITE(141259)); ({ const Value t225853[] = {X_94475, z_94476}; invoke(t225852, NM(81), SITE(141260), t225853, uint32_t(2)); }); })), z_94476}; invoke(t225848, NM(593), SITE(141261), t225849, uint32_t(2)); }); }); Value f3_94481 = ({ const Value t225854[] = {K2_94474}; call(G.near6_3183, undefined, t225854, uint32_t(1)); });
if ((less(x_94478, Value((num(get(get(K2_94474, NM(476), SITE(141262)), NM(7), SITE(141263))) - 30.0)), 0) || less(x_94478, add(get(K2_94474, NM(595), SITE(141264)), Value(30.0)), 1))) {
return undefined;
}
const Value t225855 = K2_94474; needObject(t225855); Value c2_94483 = get(t225855, NM(186), SITE(141265));
(void)({ const Value t225856 = c2_94483; invoke(t225856, NM(35), SITE(141266), nullptr, uint32_t(0)); });
(void)f931(c2_94483, x_94478, y_94480, Value(m3_94479), ({ Obj* t225857 = object(4); copyInto(t225857, o_94477); t225857->put(NM(502), get(K2_94474, NM(502), SITE(141267))); t225857->put(NM(168), Value(function(w15757, "tint", 1, {f3_94481}, 2))); t225857->put(NM(49), ({ const Value t225858 = K2_94474; ({ const Value t225859[] = {get(K2_94474, NM(49), SITE(141268)), Value(0.7)}; invoke(t225858, NM(555), SITE(141269), t225859, uint32_t(2)); }); })); Value{t225857}; }));
(void)({ const Value t225860 = c2_94483; invoke(t225860, NM(40), SITE(141270), nullptr, uint32_t(0)); });
return undefined;
}
// roadwork 126508
Value w15793(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94674 = c[0]; Value q2_94675 = c[1]; Value T6_94676 = c[2]; 
Value P15_94677 = ({ const Value t226364[] = {K2_94674, T6_94676}; call(G.at11_4063, undefined, t226364, uint32_t(2)); }); Value f3_94678 = ({ const Value t226365[] = {K2_94674}; call(G.near6_3183, undefined, t226365, uint32_t(1)); }); const Value t226366 = K2_94674; needObject(t226366); Value L5_94679 = get(t226366, NM(207), SITE(141544)); double on14_94680 = double(i32(std::floor((num(get(K2_94674, NM(502), SITE(141545))) * 1.3))) & i32(1.0));
(void)({ const Value t226367 = T6_94676; ({ const Value t226368[] = {get(T6_94676, NM(7), SITE(141546)), get(T6_94676, NM(8), SITE(141547)), Value(2.4)}; invoke(t226367, NM(239), SITE(141548), t226368, uint32_t(3)); }); });
{ double e_94683 = 0.0;
for (; (e_94683 < 6.0); (e_94683 = (e_94683 + 1.0))) {
{
double a2_94684 = ((-3.4) + (e_94683 * 1.3));
(void)({ const Value t226370 = P15_94677; ({ const Value t226371[] = {listed({listed({Value((a2_94684 - 0.2)), Value(0.0)}), listed({Value((a2_94684 - 0.05)), Value(0.68)}), listed({Value((a2_94684 + 0.05)), Value(0.68)}), listed({Value((a2_94684 + 0.2)), Value(0.0)})}), ({ const Value t226372[] = {listed({Value(226.0), Value(84.0), Value(40.0)})}; call(f3_94678, undefined, t226372, uint32_t(1)); })}; invoke(t226370, NM(562), SITE(141549), t226371, uint32_t(2)); }); });
(void)({ const Value t226373 = P15_94677; ({ const Value t226374[] = {Value((a2_94684 - 0.12)), Value(0.28), Value(0.24), Value(0.14), ({ const Value t226375[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_94678, undefined, t226375, uint32_t(1)); }), Value(false)}; invoke(t226373, NM(476), SITE(141550), t226374, uint32_t(6)); }); });
if (truthy(({ const bool t226377 = less(({ const Value t226376[] = {K2_94674}; call(G.eve3_3916, undefined, t226376, uint32_t(1)); }), Value(0.1), 1); !t226377 ? Value(t226377) : Value(double(i32((e_94683 + on14_94680)) & i32(1.0))); }))) {
{
(void)({ const Value t226378 = P15_94677; ({ const Value t226379[] = {Value(a2_94684), Value(0.76), Value(0.06), ({ const Value t226380 = K2_94674; ({ const Value t226381[] = {listed({Value(255.0), Value(90.0), Value(60.0)})}; invoke(t226380, NM(555), SITE(141551), t226381, uint32_t(1)); }); }), Value(false)}; invoke(t226378, NM(349), SITE(141552), t226379, uint32_t(5)); }); });
(void)({ const Value t226382[] = {K2_94674, ({ const Value t226383 = P15_94677; ({ const Value t226384[] = {Value(a2_94684)}; invoke(t226383, NM(477), SITE(141553), t226384, uint32_t(1)); }); }), ({ const Value t226385 = P15_94677; ({ const Value t226386[] = {Value(0.76)}; invoke(t226385, NM(560), SITE(141554), t226386, uint32_t(1)); }); }), Value((0.8 * num(get(P15_94677, NM(302), SITE(141555))))), G.RED17_3900, Value((0.5 * num(({ const Value t226387[] = {K2_94674}; call(G.eve3_3916, undefined, t226387, uint32_t(1)); }))))}; call(G.glow3_3187, undefined, t226382, uint32_t(6)); });
}
}
}
} }
(void)({ const Value t226388 = P15_94677; ({ const Value t226389[] = {Value((-1.0)), Value(0.4), Value(2.0), Value(1.1), ({ const Value t226390[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_94678, undefined, t226390, uint32_t(1)); })}; invoke(t226388, NM(476), SITE(141556), t226389, uint32_t(5)); }); });
(void)({ const Value t226391 = P15_94677; ({ const Value t226392[] = {Value((-1.0)), Value(1.2), Value(2.0), Value(0.3), ({ const Value t226393[] = {listed({Value(240.0), Value(196.0), Value(40.0)})}; call(f3_94678, undefined, t226393, uint32_t(1)); }), Value(false)}; invoke(t226391, NM(476), SITE(141557), t226392, uint32_t(6)); }); });
(void)({ const Value t226394 = P15_94677; ({ const Value t226395[] = {TX(13748), Value(0.0), Value(0.64), Value(0.42), ({ const Value t226396[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(f3_94678, undefined, t226396, uint32_t(1)); })}; invoke(t226394, NM(39), SITE(141558), t226395, uint32_t(5)); }); });
(void)({ const Value t226397 = P15_94677; ({ const Value t226398[] = {listed({listed({listed({Value((-0.8)), Value(0.0)}), listed({Value((-0.8)), Value(0.4)})}), listed({listed({Value(0.8), Value(0.0)}), listed({Value(0.8), Value(0.4)})})}), ({ const Value t226399[] = {listed({Value(120.0), Value(120.0), Value(120.0)})}; call(f3_94678, undefined, t226399, uint32_t(1)); }), Value(1.0)}; invoke(t226397, NM(210), SITE(141559), t226398, uint32_t(3)); }); });
double w_94681 = std::sin((num(get(K2_94674, NM(502), SITE(141560))) * 2.6)); Value Q6_94682 = ({ const Value t226400[] = {K2_94674, ({ Value t226401 = get(T6_94676, NM(7), SITE(141561)); add(t226401, Value((4.2 * num(get(T6_94676, NM(302), SITE(141562)))))); }), get(T6_94676, NM(8), SITE(141563)), get(T6_94676, NM(302), SITE(141564)), get(T6_94676, NM(190), SITE(141565))}; call(G.pen6_3907, undefined, t226400, uint32_t(5)); });
(void)({ const Value t226402 = K2_94674; ({ const Value t226403[] = {add(get(q2_94675, NM(103), SITE(141566)), Value(4.2)), get(q2_94675, NM(493), SITE(141567)), ({ Obj* t226404 = object(7); copyInto(t226404, ({ const Value t226405 = K2_94674; ({ const Value t226406[] = {get(q2_94675, NM(495), SITE(141568))}; invoke(t226405, NM(631), SITE(141569), t226406, uint32_t(1)); }); })); t226404->put(NM(460), TX(13749)); t226404->put(NM(258), TX(13749)); t226404->put(NM(297), Value(4.0)); t226404->put(NM(469), TX(11636)); t226404->put(NM(370), Value((-1.0))); t226404->put(NM(361), TX(530)); Value{t226404}; })}; invoke(t226402, NM(505), SITE(141570), t226403, uint32_t(3)); }); });
(void)({ const Value t226407 = Q6_94682; ({ const Value t226408[] = {listed({listed({listed({Value((-0.12)), Value(1.36)}), listed({Value(0.12), Value(0.96)})}), listed({listed({Value(0.12), Value(1.36)}), listed({Value((-0.12)), Value(0.96)})})}), ({ const Value t226409[] = {listed({Value(226.0), Value(240.0), Value(80.0)})}; call(f3_94678, undefined, t226409, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(P15_94677, NM(302), SITE(141571))))))}; invoke(t226407, NM(210), SITE(141572), t226408, uint32_t(3)); }); });
(void)({ const Value t226410 = Q6_94682; ({ const Value t226411[] = {listed({listed({listed({Value((-0.45)), Value(1.06)}), listed({Value(((-0.45) - (0.6 * std::cos((w_94681 * 0.7))))), Value((1.06 + (0.6 * std::sin((w_94681 * 0.7)))))})})}), ({ const Value t226412 = K2_94674; ({ const Value t226413[] = {({ const Value t226414 = K2_94674; ({ const Value t226415[] = {({ const Value t226416 = L5_94679; ({ const Value t226417[] = {listed({Value(220.0), Value(60.0), Value(50.0)})}; invoke(t226416, NM(193), SITE(141573), t226417, uint32_t(1)); }); }), G.RED17_3900, ({ const Value t226418[] = {K2_94674}; call(G.eve3_3916, undefined, t226418, uint32_t(1)); })}; invoke(t226414, NM(556), SITE(141574), t226415, uint32_t(3)); }); })}; invoke(t226412, NM(555), SITE(141575), t226413, uint32_t(1)); }); }), Value(Jmax(1.6, (0.08 * num(get(P15_94677, NM(302), SITE(141576))))))}; invoke(t226410, NM(210), SITE(141577), t226411, uint32_t(3)); }); });
if (less(({ const Value t226419 = T6_94676; ({ const Value t226420[] = {Value(2.0)}; invoke(t226419, NM(61), SITE(141578), t226420, uint32_t(1)); }); }), Value(0.6), 0)) {
{
double a2_94685 = (-7.6);
(void)({ const Value t226421 = P15_94677; ({ const Value t226422[] = {Value(a2_94685), Value(0.3), Value(2.4), Value(0.9), ({ const Value t226423[] = {listed({Value(236.0), Value(184.0), Value(50.0)})}; call(f3_94678, undefined, t226423, uint32_t(1)); })}; invoke(t226421, NM(476), SITE(141579), t226422, uint32_t(5)); }); });
(void)({ const Value t226424 = P15_94677; ({ const Value t226425[] = {Value((a2_94685 + 0.3)), Value(1.2), Value(1.1), Value(1.0), ({ const Value t226426[] = {listed({Value(236.0), Value(184.0), Value(50.0)})}; call(f3_94678, undefined, t226426, uint32_t(1)); })}; invoke(t226424, NM(476), SITE(141580), t226425, uint32_t(5)); }); });
(void)({ const Value t226427 = P15_94677; ({ const Value t226428[] = {Value((a2_94685 + 0.5)), Value(1.4), Value(0.7), Value(0.6), ({ const Value t226429[] = {listed({Value(80.0), Value(96.0), Value(106.0)})}; call(f3_94678, undefined, t226429, uint32_t(1)); }), Value(false)}; invoke(t226427, NM(476), SITE(141581), t226428, uint32_t(6)); }); });
(void)({ const Value t226430 = P15_94677; ({ const Value t226431[] = {Value((a2_94685 - 0.2)), Value(0.0), Value(2.8), Value(0.4), ({ const Value t226432[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; call(f3_94678, undefined, t226432, uint32_t(1)); })}; invoke(t226430, NM(476), SITE(141582), t226431, uint32_t(5)); }); });
(void)({ const Value t226433 = P15_94677; ({ const Value t226434[] = {({ const Value t226435 = listed({listed({Value((a2_94685 + 1.6)), Value(1.4)}), listed({Value((a2_94685 + 2.6)), Value(3.2), Value((a2_94685 + 3.4)), Value(2.6)}), listed({Value((a2_94685 + 4.0)), Value(1.4)}), listed({Value((a2_94685 + 3.8)), Value(1.3)}), listed({Value((a2_94685 + 3.2)), Value(2.3), Value((a2_94685 + 2.6)), Value(2.6)}), listed({Value((a2_94685 + 1.9)), Value(1.2)})}); ({ const Value t226436[] = {Value(function(w15794, "", 1, {}, 2))}; invoke(t226435, NM(16), SITE(141583), t226436, uint32_t(1)); }); }), ({ const Value t226437[] = {listed({Value(236.0), Value(184.0), Value(50.0)})}; call(f3_94678, undefined, t226437, uint32_t(1)); })}; invoke(t226433, NM(747), SITE(141584), t226434, uint32_t(2)); }); });
(void)({ const Value t226438 = P15_94677; ({ const Value t226439[] = {listed({listed({Value((a2_94685 + 3.6)), Value(1.5)}), listed({Value((a2_94685 + 4.3)), Value(1.4)}), listed({Value((a2_94685 + 4.1)), Value(0.7)}), listed({Value((a2_94685 + 3.5)), Value(0.9)})}), ({ const Value t226440[] = {listed({Value(90.0), Value(88.0), Value(84.0)})}; call(f3_94678, undefined, t226440, uint32_t(1)); })}; invoke(t226438, NM(562), SITE(141585), t226439, uint32_t(2)); }); });
}
}
return undefined;
}
// higanbana 126597
Value w15799(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94722 = c[0]; Value q2_94723 = c[1]; Value T6_94724 = c[2]; 
Value P15_94725 = ({ const Value t226576[] = {K2_94722, T6_94724}; call(G.at11_4063, undefined, t226576, uint32_t(2)); }); Value f3_94726 = ({ const Value t226577[] = {K2_94722}; call(G.near6_3183, undefined, t226577, uint32_t(1)); }); Value a2_94727 = ({ const Value t226578 = G.WHEN_3909; ({ const Value t226579[] = {({ const Value t226580[] = {K2_94722}; call(G.dayOf2_3904, undefined, t226580, uint32_t(1)); })}; invoke(t226578, NM(3366), SITE(141667), t226579, uint32_t(1)); }); }); Value red_94728 = ({ const Value t226581[] = {listed({Value(214.0), Value(44.0), Value(48.0)})}; call(f3_94726, undefined, t226581, uint32_t(1)); }); Value l_94729 = Value(array()); double n3_94730 = 46.0;
if (less(a2_94727, Value(0.05), 0)) {
return ({ const Value t226582 = P15_94725; ({ const Value t226583[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-5.8)), Value(0.3)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.2), Value(0.3)})})}), ({ const Value t226584[] = {listed({Value(104.0), Value(124.0), Value(77.0)})}; call(f3_94726, undefined, t226584, uint32_t(1)); }), Value(1.0)}; invoke(t226582, NM(210), SITE(141668), t226583, uint32_t(3)); }); });
}
{ double e_94731 = 0.0;
for (; (e_94731 < n3_94730); (e_94731 = (e_94731 + 1.0))) {
(void)({ const Value t226586 = l_94729; ({ const Value t226587[] = {listed({listed({Value(((-9.0) + ((18.0 * num(({ double t226589 = e_94731; add(Value(t226589), ({ const Value t226588[] = {get(q2_94723, NM(495), SITE(141669)), Value(e_94731)}; call(G.hash_268, undefined, t226588, uint32_t(2)); })); }))) / n3_94730))), Value(0.0)}), listed({Value(((-9.0) + ((18.0 * num(({ double t226591 = e_94731; add(Value(t226591), ({ const Value t226590[] = {get(q2_94723, NM(495), SITE(141670)), Value(e_94731)}; call(G.hash_268, undefined, t226590, uint32_t(2)); })); }))) / n3_94730))), Value((0.4 + (0.12 * num(({ const Value t226592[] = {get(q2_94723, NM(495), SITE(141671)), Value(e_94731), Value(2.0)}; call(G.hash_268, undefined, t226592, uint32_t(3)); })))))})})}; invoke(t226586, NM(2), SITE(141672), t226587, uint32_t(1)); }); });
} }
(void)({ const Value t226593 = P15_94725; ({ const Value t226594[] = {l_94729, ({ const Value t226595[] = {listed({Value(104.0), Value(124.0), Value(77.0)})}; call(f3_94726, undefined, t226595, uint32_t(1)); }), Value(1.0)}; invoke(t226593, NM(210), SITE(141673), t226594, uint32_t(3)); }); });
for (Walk t226596(l_94729); t226596.next();) { const Value t226597 = listOf(t226596.now()); const Value t226598 = listOf(element(t226597, 0.0)); Value x_94732 = element(t226598, 0.0); const Value t226599 = listOf(element(t226597, 1.0)); Value y_94733 = element(t226599, 1.0);
{
(void)({ const Value t226600 = P15_94725; ({ const Value t226601[] = {listed({listed({Value((num(x_94732) - 0.15)), add(y_94733, Value(0.04))}), listed({Value((num(x_94732) - 0.1)), add(y_94733, Value(0.15))}), listed({x_94732, add(y_94733, Value(0.11))}), listed({add(x_94732, Value(0.1)), add(y_94733, Value(0.15))}), listed({add(x_94732, Value(0.15)), add(y_94733, Value(0.04))}), listed({x_94732, Value((num(y_94733) - 0.02))})}), red_94728, Value(false)}; invoke(t226600, NM(562), SITE(141674), t226601, uint32_t(3)); }); });
}
}
return undefined;
}
// frogs 126615
Value w15801(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94739 = c[0]; Value q2_94740 = c[1]; Value T6_94741 = c[2]; 
const Value t226618 = K2_94739; needObject(t226618); Value c2_94742 = get(t226618, NM(186), SITE(141680)); Value L5_94743 = get(t226618, NM(207), SITE(141681));
{ double e_94744 = 0.0;
for (; (e_94744 < 5.0); (e_94744 = (e_94744 + 1.0))) {
{
Value u_94745 = ({ Value t226620 = get(K2_94739, NM(502), SITE(141682)); double t226621 = e_94744; f417(t226620, 0.35, t226621, Value(5.0), get(q2_94740, NM(495), SITE(141683))); }); Value m3_94746 = get(T6_94741, NM(302), SITE(141684)); const Value t226626 = listOf(({ const Value t226622 = T6_94741; ({ const Value t226623[] = {({ Value t226625 = get(q2_94740, NM(103), SITE(141685)); add(t226625, Value(((num(({ const Value t226624[] = {get(q2_94740, NM(495), SITE(141686)), Value(e_94744)}; call(G.hash_268, undefined, t226624, uint32_t(2)); })) - 0.5) * 14.0))); })}; invoke(t226622, NM(81), SITE(141687), t226623, uint32_t(1)); }); })); Value x_94747 = element(t226626, 0.0); Value y_94748 = element(t226626, 1.0);
(void)({ const Value t226631 = ({ const Value t226627 = K2_94739; ({ const Value t226628[] = {({ const Value t226629 = K2_94739; ({ const Value t226630[] = {get(L5_94743, NM(579), SITE(141688)), G.WHITE25_3896, Value(0.3)}; invoke(t226629, NM(556), SITE(141689), t226630, uint32_t(3)); }); }), Value((0.35 * (1.0 - num(u_94745))))}; invoke(t226627, NM(555), SITE(141690), t226628, uint32_t(2)); }); }); set(c2_94742, NM(289), t226631, SITE(141691)); t226631; });
(void)({ const double t226632 = 0.8; set(c2_94742, NM(290), Value(t226632), SITE(141692)); t226632; });
(void)({ const Value t226633 = c2_94742; invoke(t226633, NM(119), SITE(141693), nullptr, uint32_t(0)); });
(void)({ const Value t226634 = c2_94742; ({ const Value t226635[] = {x_94747, y_94748, Value(((0.1 + (0.6 * num(u_94745))) * num(m3_94746))), Value(((0.02 + (0.09 * num(u_94745))) * num(m3_94746))), Value(0.0), Value(0.0), Value(G.TAU54_3895)}; invoke(t226634, NM(324), SITE(141694), t226635, uint32_t(7)); }); });
(void)({ const Value t226636 = c2_94742; invoke(t226636, NM(291), SITE(141695), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// cyclepark 126743
Value w15815(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94848 = c[0]; Value q2_94849 = c[1]; Value T6_94850 = c[2]; 
Value P15_94851 = ({ const Value t226905[] = {K2_94848, T6_94850}; call(G.at11_4063, undefined, t226905, uint32_t(2)); }); Value f3_94852 = ({ const Value t226906[] = {K2_94848}; call(G.near6_3183, undefined, t226906, uint32_t(1)); }); double n3_94853 = 7.0; const Value t226907 = K2_94848; needObject(t226907); Value c2_94854 = get(t226907, NM(186), SITE(141861));
(void)({ const Value t226908 = T6_94850; ({ const Value t226909[] = {get(T6_94850, NM(7), SITE(141862)), get(T6_94850, NM(8), SITE(141863)), Value(2.6)}; invoke(t226908, NM(239), SITE(141864), t226909, uint32_t(3)); }); });
{ double e_94855 = 0.0;
for (; (e_94855 < n3_94853); (e_94855 = (e_94855 + 1.0))) {
{
double a2_94856 = ((e_94855 - (n3_94853 / 2.0)) * 0.8); Value col_94857 = ({ const Value t226911[] = {({ Value t226914 = listed({listed({Value(190.0), Value(194.0), Value(196.0)}), listed({Value(60.0), Value(62.0), Value(66.0)}), listed({Value(150.0), Value(40.0), Value(50.0)}), listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(60.0), Value(100.0), Value(150.0)})}); element(t226914, ({ const Value t226912[] = {({ Value t226913 = get(q2_94849, NM(495), SITE(141865)); add(t226913, Value(e_94855)); }), Value(5.0)}; call(G.mod2_3970, undefined, t226912, uint32_t(2)); })); })}; call(f3_94852, undefined, t226911, uint32_t(1)); });
(void)({ const Value t226915 = c2_94854; invoke(t226915, NM(119), SITE(141866), nullptr, uint32_t(0)); });
for (Walk t226916(listed({Value((-0.28)), Value(0.28)})); t226916.next();) { Value w_94858 = t226916.now();
{
(void)({ const Value t226917 = c2_94854; ({ const Value t226918[] = {({ Value t226921 = ({ const Value t226919 = P15_94851; ({ const Value t226920[] = {add(Value(a2_94856), w_94858)}; invoke(t226919, NM(477), SITE(141867), t226920, uint32_t(1)); }); }); add(t226921, Value((0.2 * num(get(P15_94851, NM(302), SITE(141868)))))); }), ({ const Value t226922 = P15_94851; ({ const Value t226923[] = {Value(0.33)}; invoke(t226922, NM(560), SITE(141869), t226923, uint32_t(1)); }); })}; invoke(t226917, NM(326), SITE(141870), t226918, uint32_t(2)); }); });
(void)({ const Value t226924 = c2_94854; ({ const Value t226925[] = {({ const Value t226926 = P15_94851; ({ const Value t226927[] = {add(Value(a2_94856), w_94858)}; invoke(t226926, NM(477), SITE(141871), t226927, uint32_t(1)); }); }), ({ const Value t226928 = P15_94851; ({ const Value t226929[] = {Value(0.33)}; invoke(t226928, NM(560), SITE(141872), t226929, uint32_t(1)); }); }), Value((0.2 * num(get(P15_94851, NM(302), SITE(141873))))), Value((0.33 * num(get(P15_94851, NM(302), SITE(141874))))), Value(0.0), Value(0.0), Value(G.TAU54_3895)}; invoke(t226924, NM(324), SITE(141875), t226925, uint32_t(7)); }); });
}
}
(void)({ const Value t226931 = ({ const Value t226930[] = {listed({Value(54.0), Value(56.0), Value(58.0)})}; call(f3_94852, undefined, t226930, uint32_t(1)); }); set(c2_94854, NM(289), t226931, SITE(141876)); t226931; });
(void)({ const double t226932 = 1.0; set(c2_94854, NM(290), Value(t226932), SITE(141877)); t226932; });
(void)({ const Value t226933 = c2_94854; invoke(t226933, NM(291), SITE(141878), nullptr, uint32_t(0)); });
(void)({ const Value t226934 = P15_94851; ({ const Value t226935[] = {listed({listed({listed({Value((a2_94856 - 0.28)), Value(0.33)}), listed({Value((a2_94856 - 0.1)), Value(0.74)}), listed({Value((a2_94856 + 0.22)), Value(0.74)}), listed({Value((a2_94856 + 0.28)), Value(0.33)})}), listed({listed({Value((a2_94856 + 0.2)), Value(0.74)}), listed({Value((a2_94856 + 0.18)), Value(1.02)}), listed({Value((a2_94856 + 0.32)), Value(1.04)})}), listed({listed({Value((a2_94856 - 0.12)), Value(0.74)}), listed({Value((a2_94856 - 0.14)), Value(0.92)}), listed({Value((a2_94856 - 0.24)), Value(0.92)})})}), col_94857, Value(1.3)}; invoke(t226934, NM(210), SITE(141879), t226935, uint32_t(3)); }); });
(void)({ const Value t226936 = P15_94851; ({ const Value t226937[] = {Value((a2_94856 + 0.22)), Value(0.72), Value(0.26), Value(0.22), ({ const Value t226938[] = {listed({Value(120.0), Value(124.0), Value(126.0)})}; call(f3_94852, undefined, t226938, uint32_t(1)); }), Value(false)}; invoke(t226936, NM(476), SITE(141880), t226937, uint32_t(6)); }); });
}
} }
return undefined;
}
// kiosk 126760
Value w15816(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94859 = c[0]; Value q2_94860 = c[1]; Value T6_94861 = c[2]; 
(void)({ const Value t226939[] = {K2_94859, ({ const Value t226940[] = {K2_94859, T6_94861}; call(G.at11_4063, undefined, t226940, uint32_t(2)); }), Value(3.0), TX(13765), listed({Value(36.0), Value(92.0), Value(150.0)}), listed({listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(206.0), Value(70.0), Value(60.0)}), listed({Value(236.0), Value(190.0), Value(60.0)})}), get(q2_94860, NM(495), SITE(141881))}; call(G.stand4_4070, undefined, t226939, uint32_t(7)); });
return undefined;
}
// one11 126765
Value f15818(Value X_94870, Value j_94871, Value dir_94872, Value u_94873, Value K2_94862, Value q2_94863, Value summer3_94866, bool par_94868, Value T6_94864) { Globals& G = *now_; 
(void)({ Value t226956 = get(q2_94863, NM(493), SITE(141891)); Value t226957 = add(Value((num(get(q2_94863, NM(495), SITE(141892))) * 3.0)), j_94871); f4029(K2_94862, X_94870, t226956, t226957, made(SHAPE(2227), {summer3_94866, dir_94872, (equal(u_94873, ({ 0.0; undefined; })) ? ({ 0.0; undefined; }) : add(Value((num(({ const Value t226955[] = {u_94873}; call(G.step3_4068, undefined, t226955, uint32_t(1)); })) * 1.25)), j_94871)), Value((equal(j_94871, Value(1.0)) ? 1.0 : 0.0))})); });
if ((par_94868 && !truthy(j_94871))) {
{
Value P15_94874 = ({ const Value t226958[] = {K2_94862, ({ const Value t226959 = K2_94862; ({ const Value t226960[] = {X_94870, get(q2_94863, NM(493), SITE(141893))}; invoke(t226959, NM(592), SITE(141894), t226960, uint32_t(2)); }); }), ({ const Value t226961 = K2_94862; ({ const Value t226962[] = {({ const Value t226963 = get(K2_94862, NM(500), SITE(141895)); ({ const Value t226964[] = {X_94870}; invoke(t226963, NM(42), SITE(141896), t226964, uint32_t(1)); }); }), get(q2_94863, NM(493), SITE(141897))}; invoke(t226961, NM(593), SITE(141898), t226962, uint32_t(2)); }); }), get(T6_94864, NM(302), SITE(141899)), get(T6_94864, NM(190), SITE(141900)), dir_94872}; call(G.pen6_3907, undefined, t226958, uint32_t(6)); }); Value f3_94875 = ({ const Value t226965[] = {K2_94862}; call(G.near6_3183, undefined, t226965, uint32_t(1)); }); Value c2_94876 = ({ Value t226967 = listed({listed({Value(196.0), Value(50.0), Value(56.0)}), listed({Value(110.0), Value(80.0), Value(140.0)}), listed({Value(230.0), Value(214.0), Value(190.0)})}); element(t226967, ({ const Value t226966[] = {get(q2_94863, NM(495), SITE(141901)), Value(3.0)}; call(G.mod2_3970, undefined, t226966, uint32_t(2)); })); });
(void)({ const Value t226968 = P15_94874; ({ const Value t226969[] = {listed({listed({listed({Value(0.14), Value(1.1)}), listed({Value((-0.06)), Value(2.1)})})}), ({ const Value t226970[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_94875, undefined, t226970, uint32_t(1)); }), Value(1.0)}; invoke(t226968, NM(210), SITE(141902), t226969, uint32_t(3)); }); });
(void)({ const Value t226971 = P15_94874; ({ const Value t226972[] = {listed({listed({Value((-0.66)), Value(1.78)}), listed({Value((-0.44)), Value(2.16), Value((-0.02)), Value(2.24)}), listed({Value(0.42), Value(2.1), Value(0.56), Value(1.72)})}), ({ const Value t226973[] = {c2_94876}; call(f3_94875, undefined, t226973, uint32_t(1)); })}; invoke(t226971, NM(747), SITE(141903), t226972, uint32_t(2)); }); });
(void)({ const Value t226974 = P15_94874; ({ const Value t226975[] = {listed({listed({listed({Value((-0.3)), Value(1.86)}), listed({Value((-0.02)), Value(2.24)})}), listed({listed({Value(0.2), Value(1.86)}), listed({Value((-0.02)), Value(2.24)})})}), ({ const Value t226976[] = {({ const Value t226977[] = {c2_94876, G.WHITE25_3896, Value(0.4)}; call(G.rgb9_3911, undefined, t226977, uint32_t(3)); })}; call(f3_94875, undefined, t226976, uint32_t(1)); }), Value(0.8)}; invoke(t226974, NM(210), SITE(141904), t226975, uint32_t(3)); }); });
}
}
return undefined;
}
Value w15818(const Call& c) { (void)c; const Value K2_94862 = c.fn->held_()[0]; const Value q2_94863 = c.fn->held_()[1]; const Value summer3_94866 = c.fn->held_()[2]; const bool par_94868 = truthy(c.fn->held_()[3]); const Value T6_94864 = c.fn->held_()[4]; return Value(f15818(c[0], c[1], c[2], c[3], K2_94862, q2_94863, summer3_94866, par_94868, T6_94864)); }
// function 127775
Value w15928(const Call& c) { (void)c;     Value i_95458 = c[0]; 
return get(i_95458, NM(103), SITE(142760));
}
// paint_ 128876
Value w16005(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at19_95772 = c[0]; Box* draw5_95773 = box(c[1]); 
Box* run__95787 = box();
Value c2_95774 = get(self, NM(256), SITE(143136)); double W9_95775 = 512.0; double H7_95776 = 384.0;
Box* m3_95777 = box(get(at19_95772, NM(302), SITE(143137))); Value box11_95778 = null; double up6_95779 = 0.82;
Box* notes_95780 = box(null); Box* tone3_95781 = box(null); Box* hue3_95782 = box(null); Box* leaf4_95783 = box(null); Box* plumes_95784 = box(null);
Value draw__95785 = draw5_95773->v;
(void)(draw5_95773->v = Value(function(w16006, "draw5", 1, {at19_95772, draw__95785, self}, 2)));
Value run9_95786 = Value(function(w16008, "run9", 0, {at19_95772, Value(reinterpret_cast<uint64_t>(run__95787), 0), Value(reinterpret_cast<uint64_t>(plumes_95784), 0)}, 2)); run__95787->v = Value(function(w16011, "run_", 7, {at19_95772, Value(reinterpret_cast<uint64_t>(leaf4_95783), 0), Value(reinterpret_cast<uint64_t>(hue3_95782), 0), Value(reinterpret_cast<uint64_t>(tone3_95781), 0), Value(reinterpret_cast<uint64_t>(draw5_95773), 0), Value(reinterpret_cast<uint64_t>(notes_95780), 0), self}, 2));
if (truthy(get(at19_95772, NM(476), SITE(143138)))) {
{
(void)(box11_95778 = get(get(at19_95772, NM(476), SITE(143139)), NM(129), SITE(143140)));
(void)(m3_95777->v = get(get(at19_95772, NM(476), SITE(143141)), NM(302), SITE(143142)));
}
} else {
if (truthy(get(at19_95772, NM(111), SITE(143143)))) {
{
const Value t229130 = listOf(get(at19_95772, NM(111), SITE(143144))); Value a2_95851 = element(t229130, 0.0); Value b_95852 = element(t229130, 1.0); Value q2_95853 = element(t229130, 2.0);
(void)(m3_95777->v = q2_95853);
(void)(box11_95778 = ({ const Value t229133 = listed({Value(((W9_95775 / 2.0) - ({ double t229131 = (num(a2_95851) / 2.0); (t229131 * num(m3_95777->v)); }))), Value(((H7_95776 * up6_95779) - (num(b_95852) * num(m3_95777->v)))), Value(((W9_95775 / 2.0) + ({ double t229132 = (num(a2_95851) / 2.0); (t229132 * num(m3_95777->v)); }))), Value(((H7_95776 * up6_95779) + (5.0 * num(m3_95777->v))))}); ({ const Value t229134[] = {get(global(NM(14), SITE(143145)), NM(15), SITE(143146))}; invoke(t229133, NM(16), SITE(143147), t229134, uint32_t(1)); }); }));
}
} else {
{ double i_95854 = 0.0;
for (; (i_95854 < 4.0); (i_95854 = (i_95854 + 1.0))) {
{
(void)({ const Value t229136 = self; ({ const Value t229137[] = {Value(true)}; invoke(t229136, NM(121), SITE(143148), t229137, uint32_t(1)); }); });
{ Finally fin_229138([&] {
(void)({ const Value t229139 = self; ({ const Value t229140[] = {Value(false)}; invoke(t229139, NM(121), SITE(143149), t229140, uint32_t(1)); }); });
});
{
(void)({ const Value t229141[] = {c2_95774, Value(W9_95775), Value(H7_95776), m3_95777->v, Value((W9_95775 / 2.0)), Value((H7_95776 * up6_95779)), Value(1.0)}; call(run9_95786, undefined, t229141, uint32_t(7)); });
}
}
(void)(box11_95778 = f4040(c2_95774, W9_95775, H7_95776, (truthy(get(self, NM(607), SITE(143150))) ? 4.0 : 24.0)));
if (!truthy(box11_95778)) {
return null;
}
if (truthy(get(at19_95772, NM(295), SITE(143151)))) {
{
(void)({ Value t229144 = box11_95778; ({ const double t229143 = Jround(((W9_95775 / 2.0) - ({ Value t229142 = get(at19_95772, NM(295), SITE(143152)); (num(t229142) * num(m3_95777->v)); }))); put(t229144, Value(0.0), Value(t229143)); t229143; }); });
(void)({ Value t229147 = box11_95778; ({ const double t229146 = Jround(((W9_95775 / 2.0) + ({ Value t229145 = get(at19_95772, NM(295), SITE(143153)); (num(t229145) * num(m3_95777->v)); }))); put(t229147, Value(2.0), Value(t229146)); t229146; }); });
break;
}
}
bool edge8_95855 = ((less(element(box11_95778, 0.0), Value(1.0), 2) || less(element(box11_95778, 2.0), Value((W9_95775 - 2.0)), 3)) || less(element(box11_95778, 1.0), Value(1.0), 2));
if ((!edge8_95855 || ({ Value t229148 = m3_95777->v; less(t229148, Value((num(get(at19_95772, NM(302), SITE(143154))) * 0.13)), 0); }))) {
break;
}
(void)(m3_95777->v = Value((num(m3_95777->v) * 0.55)));
}
} }
}
}
if (truthy(get(at19_95772, NM(64), SITE(143155)))) {
(void)({ Value t229152 = box11_95778; ({ const double t229151 = ({ Value t229150 = element(box11_95778, 3.0); Jmin(num(t229150), Jround(((H7_95776 * up6_95779) + ({ Value t229149 = get(at19_95772, NM(64), SITE(143156)); (num(t229149) * num(m3_95777->v)); })))); }); put(t229152, Value(3.0), Value(t229151)); t229151; }); });
}
double w_95788 = (({ Value t229153 = element(box11_95778, 2.0); (num(t229153) - num(element(box11_95778, 0.0))); }) + 3.0); double h4_95789 = (({ Value t229154 = element(box11_95778, 3.0); (num(t229154) - num(element(box11_95778, 1.0))); }) + 3.0); double broad2_95790 = (truthy(({ const Value t229156 = get(at19_95772, NM(1592), SITE(143158)); !truthy(t229156) ? t229156 : Value(((w_95788 / num(m3_95777->v)) > 90.0)); })) ? ({ Value t229155 = get(at19_95772, NM(1592), SITE(143157)); (num(t229155) / num(m3_95777->v)); }) : 0.0); Value long4_95791 = ({ const Value t229158 = ({ const double t229157 = broad2_95790; !truthy(t229157) ? Value(t229157) : Value(((w_95788 / num(m3_95777->v)) > 500.0)); }); !truthy(t229158) ? t229158 : Value(((h4_95789 / num(m3_95777->v)) < 40.0)); }); Value most2_95792 = (truthy(broad2_95790) ? Value((truthy(long4_95791) ? 4096.0 : (((w_95788 / num(m3_95777->v)) > 220.0) ? 2048.0 : 1024.0))) : ({ const Value t229159 = get(at19_95772, NM(3), SITE(143159)); truthy(t229159) ? t229159 : Value(512.0); })); Value tall2_95793 = ({ const Value t229160 = get(at19_95772, NM(226), SITE(143160)); truthy(t229160) ? t229160 : (truthy(broad2_95790) ? Value(Jmin(1024.0, (num(most2_95792) / 2.0))) : most2_95792); }); Value k_95794 = ({ const Value t229161 = get(at19_95772, NM(152), SITE(143161)); truthy(t229161) ? t229161 : Value(3.0); }); double TW_95796 = Jround(Jmin(num(most2_95792), num(f16017(std::ceil((w_95788 * Jmax((num(k_95794) * 0.8), broad2_95790))), most2_95792)))); double TH2_95797 = Jround(Jmin(num(tall2_95793), num(f16017(std::ceil((h4_95789 * Jmax((num(k_95794) * 0.8), broad2_95790))), most2_95792)))); double kx2_95798 = Jmin((TW_95796 / w_95788), Jmax((num(k_95794) * 1.5), broad2_95790)); double ky2_95799 = Jmin((TH2_95797 / h4_95789), Jmax((num(k_95794) * 1.5), broad2_95790)); Value keep4_95800 = made(SHAPE(2237), {box11_95778, m3_95777->v}); Value out10_95801 = ({ const Value t229162 = self; ({ const Value t229163[] = {Value(TW_95796), Value(TH2_95797)}; invoke(t229162, NM(3392), SITE(143162), t229163, uint32_t(2)); }); }); double ox_95802 = (((W9_95775 / 2.0) - num(element(box11_95778, 0.0))) + 1.5); double oy_95803 = (((H7_95776 * up6_95779) - num(element(box11_95778, 1.0))) + 1.5);
Value j_95804 = (!truthy(broad2_95790) ? Value(1.0) : ({ const Value t229164[] = {Value(({ Value t229165 = get(at19_95772, NM(302), SITE(143163)); (num(t229165) / num(m3_95777->v)); })), Value(1.0), Value(Jmax(1.0, Jmin(kx2_95798, ky2_95799)))}; call(G.clamp4_264, undefined, t229164, uint32_t(3)); }));
Box* text2_95805 = box(Value(false));
Value go4_95806 = Value(function(w16019, "go4", 1, {out10_95801, at19_95772, Value(reinterpret_cast<uint64_t>(text2_95805), 0), run9_95786, Value(w_95788), j_95804, Value(h4_95789), Value(reinterpret_cast<uint64_t>(m3_95777), 0), Value(ox_95802), Value(oy_95803), Value(kx2_95798), Value(ky2_95799), self}, 2));
Box* form2_95807 = box(null);
Value noon2_95808 = Value(function(w16022, "noon2", 0, {go4_95806, at19_95772, Value(reinterpret_cast<uint64_t>(notes_95780), 0), out10_95801, Value(reinterpret_cast<uint64_t>(m3_95777), 0), Value(ox_95802), Value(TW_95796), Value(kx2_95798), Value(oy_95803), Value(TH2_95797), Value(ky2_95799), Value(reinterpret_cast<uint64_t>(form2_95807), 0), self}, 2)); Value fresh5_95809 = ({ const Value t229166 = get(at19_95772, NM(3393), SITE(143164)); !truthy(t229166) ? t229166 : get(at19_95772, NM(1394), SITE(143165)); }); Value first4_95810 = ({ const Value t229167 = fresh5_95809; !truthy(t229167) ? t229167 : get(self, NM(215), SITE(143166)); });
if (truthy(first4_95810)) {
(void)call(noon2_95808, undefined, nullptr, uint32_t(0));
}
(void)call(go4_95806, undefined, nullptr, uint32_t(0));
if (truthy(({ const Value t229168 = fresh5_95809; !truthy(t229168) ? t229168 : leaf4_95783->v; }))) {
{
(void)({ const Value t229171 = ({ const Value t229169 = self; ({ const Value t229170[] = {leaf4_95783->v}; invoke(t229169, NM(2059), SITE(143167), t229170, uint32_t(1)); }); }); set(self, NM(215), t229171, SITE(143168)); t229171; });
if (truthy(({ const Value t229172 = get(self, NM(215), SITE(143169)); !truthy(t229172) ? t229172 : Value(!truthy(first4_95810)); }))) {
{
(void)call(noon2_95808, undefined, nullptr, uint32_t(0));
(void)call(go4_95806, undefined, nullptr, uint32_t(0));
}
}
}
}
if (truthy(({ const Value t229173 = get(at19_95772, NM(111), SITE(143170)); !truthy(t229173) ? t229173 : Value(!truthy(f4040(out10_95801, TW_95796, TH2_95797, MISSING))); }))) {
return null;
}
Value t_95811 = ({ const Value t229174 = get(self, NM(522), SITE(143171)); ({ const Value t229175[] = {Value(TW_95796), Value(TH2_95797)}; invoke(t229174, NM(1438), SITE(143172), t229175, uint32_t(2)); }); });
(void)({ const Value t229176 = get(self, NM(522), SITE(143173)); ({ const Value t229177[] = {t_95811, get(out10_95801, NM(1623), SITE(143174))}; invoke(t229176, NM(204), SITE(143175), t229177, uint32_t(2)); }); });
double X0_95812 = ((-ox_95802) / num(m3_95777->v)); double Y1_95813 = (oy_95803 / num(m3_95777->v)); double sx_95814 = (kx2_95798 * num(m3_95777->v)); double sy_95815 = (ky2_95799 * num(m3_95777->v));
return made(SHAPE(2238), {t_95811, text2_95805->v, notes_95780->v, plumes_95784->v, tone3_95781->v, hue3_95782->v, form2_95807->v, Value(!!truthy(broad2_95790)), m3_95777->v, out10_95801, Value(function(w16023, "pick", 2, {out10_95801, Value(TW_95796), Value(TH2_95797), Value(X0_95812), Value(sx_95814), Value(Y1_95813), Value(sy_95815), Value(reinterpret_cast<uint64_t>(tone3_95781), 0), self}, 2)), keep4_95800, Value(((-ox_95802) / num(m3_95777->v))), Value((((TW_95796 / kx2_95798) - ox_95802) / num(m3_95777->v))), Value((oy_95803 / num(m3_95777->v))), Value(((oy_95803 - (TH2_95797 / ky2_95799)) / num(m3_95777->v))), (truthy(get(at19_95772, NM(621), SITE(143176))) ? f4041(out10_95801, TW_95796, TH2_95797, kx2_95798, ky2_95799, m3_95777->v, ox_95802, oy_95803) : null), Value(function(w16024, "again", 1, {go4_95806, t_95811, out10_95801, self}, 2)), Value(function(w16025, "free", 0, {t_95811, self}, 2))});
}
// clip 129016
Value w16027(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on14_95888 = c[0]; 
for (Walk t229296(({ Arr* t229297 = array(2); t229297->push(get(self, NM(256), SITE(143278))); spread(t229297, ({ const Value t229301 = ({ Value t229299; t229299 = ({ const Value t229300 = get(self, NM(2809), SITE(143279)); if (t229300.none()) goto L229298; invoke(t229300, NM(1415), SITE(143280), nullptr, uint32_t(0)); }); L229298: t229299; }); truthy(t229301) ? t229301 : Value(array()); })); Value{t229297}; })); t229296.next();) { Value c2_95889 = t229296.now();
if (truthy(on14_95888)) {
(void)({ const Value t229302 = Value(function(w16028, "", 0, {}, 2)); set(c2_95889, NM(121), t229302, SITE(143281)); t229302; });
} else {
(void)eraseName(c2_95889, NM(121));
}
}
return undefined;
}
// function 129153
Value w16046(const Call& c) { (void)c;   const Value faces3_95953 = c.fn->held_()[0];  Value g_95968 = c[0]; Value i_95969 = c[1]; 
(void)({ const Value t229467 = g_95968; put(faces3_95953, i_95969, t229467); t229467; });
return undefined;
}
// ring4 130968
Value w16116(const Call& c) { Globals& G = *now_; (void)c;     Value T6_96224 = c[0]; Value L5_96225 = c[1]; Value s0_96226 = c[2]; Value s1_96227 = c[3]; Value o0_96228 = c[4]; Value o1_96229 = c[5]; Value y02_96230 = c[6]; Value y12_96231 = c[7]; Value c2_96232 = c[8]; 
const Value t229762 = T6_96224; needObject(t229762); Value a2_96233 = get(t229762, NM(60), SITE(143655));
(void)({ const Value t229763 = L5_96225; ({ const Value t229764[] = {({ const Value t229765[] = {s0_96226, o0_96228, y02_96230}; call(a2_96233, undefined, t229765, uint32_t(3)); }), ({ const Value t229766[] = {s0_96226, o1_96229, y02_96230}; call(a2_96233, undefined, t229766, uint32_t(3)); }), ({ const Value t229767[] = {s0_96226, o1_96229, y12_96231}; call(a2_96233, undefined, t229767, uint32_t(3)); }), ({ const Value t229768[] = {s0_96226, o0_96228, y12_96231}; call(a2_96233, undefined, t229768, uint32_t(3)); }), ({ const Value t229769[] = {c2_96232, Value(0.86)}; call(G.dim7_4283, undefined, t229769, uint32_t(2)); }), Value(3.0)}; invoke(t229763, NM(1069), SITE(143656), t229764, uint32_t(6)); }); });
(void)({ const Value t229770 = L5_96225; ({ const Value t229771[] = {({ const Value t229772[] = {s1_96227, o0_96228, y02_96230}; call(a2_96233, undefined, t229772, uint32_t(3)); }), ({ const Value t229773[] = {s0_96226, o0_96228, y02_96230}; call(a2_96233, undefined, t229773, uint32_t(3)); }), ({ const Value t229774[] = {s0_96226, o0_96228, y12_96231}; call(a2_96233, undefined, t229774, uint32_t(3)); }), ({ const Value t229775[] = {s1_96227, o0_96228, y12_96231}; call(a2_96233, undefined, t229775, uint32_t(3)); }), ({ const Value t229776[] = {c2_96232, Value(0.76)}; call(G.dim7_4283, undefined, t229776, uint32_t(2)); }), Value(3.0)}; invoke(t229770, NM(1069), SITE(143657), t229771, uint32_t(6)); }); });
(void)({ const Value t229777 = L5_96225; ({ const Value t229778[] = {({ const Value t229779[] = {s1_96227, o1_96229, y02_96230}; call(a2_96233, undefined, t229779, uint32_t(3)); }), ({ const Value t229780[] = {s1_96227, o0_96228, y02_96230}; call(a2_96233, undefined, t229780, uint32_t(3)); }), ({ const Value t229781[] = {s1_96227, o0_96228, y12_96231}; call(a2_96233, undefined, t229781, uint32_t(3)); }), ({ const Value t229782[] = {s1_96227, o1_96229, y12_96231}; call(a2_96233, undefined, t229782, uint32_t(3)); }), ({ const Value t229783[] = {c2_96232, Value(0.7)}; call(G.dim7_4283, undefined, t229783, uint32_t(2)); }), Value(3.0)}; invoke(t229777, NM(1069), SITE(143658), t229778, uint32_t(6)); }); });
(void)({ const Value t229784 = L5_96225; ({ const Value t229785[] = {({ const Value t229786[] = {s0_96226, o1_96229, y02_96230}; call(a2_96233, undefined, t229786, uint32_t(3)); }), ({ const Value t229787[] = {s1_96227, o1_96229, y02_96230}; call(a2_96233, undefined, t229787, uint32_t(3)); }), ({ const Value t229788[] = {s1_96227, o1_96229, y12_96231}; call(a2_96233, undefined, t229788, uint32_t(3)); }), ({ const Value t229789[] = {s0_96226, o1_96229, y12_96231}; call(a2_96233, undefined, t229789, uint32_t(3)); }), ({ const Value t229790[] = {c2_96232, Value(0.92)}; call(G.dim7_4283, undefined, t229790, uint32_t(2)); }), Value(3.0)}; invoke(t229784, NM(1069), SITE(143659), t229785, uint32_t(6)); }); });
return undefined;
}
// at 131659
Value w16191(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_96702 = c[0]; Value X_96703 = c[1]; Value t230508 = c[2]; if (t230508.undef()) t230508 = TX(2089); Value what_96704 = t230508; 
Value u_96705 = ({ const Value t230509[] = {({ double t230511 = ({ double t230510 = (num(X_96703) - num(get(l_96702, NM(103), SITE(144042)))); (t230510 / G.GAP3_4325); }); add(Value(t230511), get(l_96702, NM(126), SITE(144043))); }), Value(0.0), Value((num(lengthOf(get(l_96702, NM(542), SITE(144044)), SITE(144045))) - 1.001))}; call(G.clamp4_264, undefined, t230509, uint32_t(3)); }); double i_96706 = std::floor(num(u_96705));
return ({ const Value t230512[] = {element(element(l_96702, what_96704), i_96706), element(element(l_96702, what_96704), (i_96706 + 1.0)), Value((num(u_96705) - i_96706))}; call(G.mix3_265, undefined, t230512, uint32_t(3)); });
}
// function 136424
Value w16580(const Call& c) { (void)c;     Value f3_98953 = c[0]; 
return add(get(f3_98953, NM(1072), SITE(146563)), Value(0.5));
}
// o 136589
Value f16619(Value z0_99190, Value clip2_99179, Value side8_99183, Value k_99172) { 
return Value(function(w16620, "", 1, {clip2_99179, side8_99183, z0_99190, k_99172}, 2));
}
Value w16619(const Call& c) { (void)c; const Value clip2_99179 = c.fn->held_()[0]; const Value side8_99183 = c.fn->held_()[1]; const Value k_99172 = c.fn->held_()[2]; return Value(f16619(c[0], clip2_99179, side8_99183, k_99172)); }
// tube 136659
Value w16633(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99247 = c[0]; Value h4_99248 = c[1]; Value Q6_99249 = c[2]; Value l_99250 = c[3]; const Value t235438 = c[4]; needObject(t235438); Value z_99251 = get(t235438, NM(493), SITE(146786)); Value H7_99252 = get(t235438, NM(542), SITE(146787)); Value a2_99253 = c[5]; Value b_99254 = c[6]; 
const Value t235439 = k_99247; needObject(t235439); Value L5_99255 = get(t235439, NM(207), SITE(146788)); Value F6_99256 = get(t235439, NM(586), SITE(146789)); Value pt_99257 = get(t235439, NM(3439), SITE(146790)); Value band7_99258 = get(t235439, NM(417), SITE(146791)); Value sc_99259 = get(t235439, NM(1249), SITE(146792)); Value fine2_99260 = get(t235439, NM(285), SITE(146793)); Value o_99261 = Value(function(w16634, "o", 1, {Q6_99249, z_99251, self}, 2)); Value m3_99262 = ({ const Value t235440 = l_99250; ({ const Value t235441[] = {Value(function(w16635, "", 1, {h4_99248}, 2))}; invoke(t235440, NM(70), SITE(146794), t235441, uint32_t(1)); }); }); Value st6_99263 = listed({Value(178.0), Value(182.0), Value(184.0)}); Value at19_99264 = Value(function(w16636, "at19", 3, {pt_99257}, 2));
if (less(lengthOf(m3_99262, SITE(146795)), Value(2.0), 0)) {
return undefined;
}
for (Walk t235442(listed({listed({Value((-2.2)), Value((-0.5)), Value(0.3), st6_99263}), listed({Value(2.2), Value((-0.5)), Value(0.3), st6_99263}), listed({Value(0.0), Value(3.8), Value(4.1), listed({Value(206.0), Value(210.0), Value(212.0)})})})); t235442.next();) { const Value t235443 = listOf(t235442.now()); Value e_99270 = element(t235443, 0.0); Value y02_99271 = element(t235443, 1.0); Value y12_99272 = element(t235443, 2.0); Value q2_99273 = element(t235443, 3.0);
(void)({ const Value t235444[] = {m3_99262, Value(function(w16637, "", 1, {o_99261, e_99270}, 2)), add(H7_99252, y02_99271), Value(function(w16638, "", 1, {o_99261, e_99270}, 2)), add(H7_99252, y12_99272), q2_99273, get(self, NM(3444), SITE(146796))}; call(band7_99258, undefined, t235444, uint32_t(7)); });
}
(void)({ const Value t235445[] = {m3_99262, Value(function(w16639, "", 1, {o_99261}, 2)), Value((num(H7_99252) - 0.5)), Value(function(w16640, "", 1, {o_99261}, 2)), Value((num(H7_99252) - 0.5)), ({ const Value t235446[] = {st6_99263, Value(0.5)}; call(G.dim12_4477, undefined, t235446, uint32_t(2)); }), get(self, NM(3444), SITE(146797))}; call(band7_99258, undefined, t235445, uint32_t(7)); });
if (truthy(get(self, NM(211), SITE(146798)))) {
{ double i_99278 = 0.0;
for (; ({ double t235448 = (i_99278 + 1.0); less(Value(t235448), lengthOf(m3_99262, SITE(146799)), 0); }); (i_99278 = (i_99278 + 1.0))) {
{
Value f3_99279 = ({ const Value t235449[] = {element(m3_99262, i_99278)}; call(F6_99256, undefined, t235449, uint32_t(1)); }); Value g_99280 = ({ const Value t235450[] = {element(m3_99262, (i_99278 + 1.0))}; call(F6_99256, undefined, t235450, uint32_t(1)); });
for (Walk t235451(listed({listed({Value((-2.2)), Value(0.3), Value((-1.6)), Value(3.2)}), listed({Value((-1.6)), Value(3.2), Value(0.0), Value(4.0)}), listed({Value(0.0), Value(4.0), Value(1.6), Value(3.2)}), listed({Value(1.6), Value(3.2), Value(2.2), Value(0.3)})})); t235451.next();) { const Value t235452 = listOf(t235451.now()); Value x02_99281 = element(t235452, 0.0); Value y02_99282 = element(t235452, 1.0); Value x12_99283 = element(t235452, 2.0); Value y12_99284 = element(t235452, 3.0);
(void)({ const Value t235453 = self; ({ const Value t235454[] = {({ const Value t235455[] = {f3_99279, add(({ const Value t235456[] = {f3_99279}; call(o_99261, undefined, t235456, uint32_t(1)); }), x02_99281), add(H7_99252, y02_99282)}; call(pt_99257, undefined, t235455, uint32_t(3)); }), ({ const Value t235457[] = {g_99280, add(({ const Value t235458[] = {g_99280}; call(o_99261, undefined, t235458, uint32_t(1)); }), x02_99281), add(H7_99252, y02_99282)}; call(pt_99257, undefined, t235457, uint32_t(3)); }), ({ const Value t235459[] = {g_99280, add(({ const Value t235460[] = {g_99280}; call(o_99261, undefined, t235460, uint32_t(1)); }), x12_99283), add(H7_99252, y12_99284)}; call(pt_99257, undefined, t235459, uint32_t(3)); }), ({ const Value t235461[] = {f3_99279, add(({ const Value t235462[] = {f3_99279}; call(o_99261, undefined, t235462, uint32_t(1)); }), x12_99283), add(H7_99252, y12_99284)}; call(pt_99257, undefined, t235461, uint32_t(3)); }), listed({Value(150.0), Value(200.0), Value(220.0)}), Value(0.16)}; invoke(t235453, NM(1052), SITE(146800), t235454, uint32_t(6)); }); });
}
}
} }
}
{ double s2_99285 = (std::ceil((num(a2_99253) / 46.0)) * 46.0);
for (; less(Value(s2_99285), b_99254, 0); (void)(s2_99285 = (s2_99285 + 46.0))) {
if ((({ double t235464 = s2_99285; less(Value(t235464), add(get(h4_99248, NM(60), SITE(146801)), Value(14.0)), 1); }) && ({ double t235465 = s2_99285; (t235465 < (num(get(h4_99248, NM(129), SITE(146802))) - 14.0)); }))) {
{
Value p_99286 = ({ const Value t235466[] = {Value(s2_99285)}; call(F6_99256, undefined, t235466, uint32_t(1)); });
(void)({ const Value t235467 = sc_99259; ({ const Value t235468[] = {L5_99255, p_99286, at19_99264, ({ const Value t235469[] = {p_99286}; call(o_99261, undefined, t235469, uint32_t(1)); }), Value((truthy(fine2_99260) ? 0.9 : 1.6)), Value(((num(H7_99252) - 0.5) + 0.4)), Value(0.9), st6_99263, Value((-0.4)), get(self, NM(3444), SITE(146803))}; invoke(t235467, NM(1068), SITE(146804), t235468, uint32_t(10)); }); });
for (Walk t235470(listed({Value((-1.0)), Value(1.0)})); t235470.next();) { Value e_99287 = t235470.now();
(void)({ const Value t235471 = L5_99255; ({ const Value t235472[] = {({ const Value t235473[] = {p_99286, ({ const Value t235474[] = {p_99286}; call(o_99261, undefined, t235474, uint32_t(1)); }), Value((num(H7_99252) - 4.4))}; call(pt_99257, undefined, t235473, uint32_t(3)); }), ({ const Value t235475[] = {p_99286, ({ Value t235477 = ({ const Value t235476[] = {p_99286}; call(o_99261, undefined, t235476, uint32_t(1)); }); add(t235477, Value((num(e_99287) * 0.5))); }), Value((num(H7_99252) - 4.4))}; call(pt_99257, undefined, t235475, uint32_t(3)); }), ({ const Value t235478[] = {p_99286, ({ Value t235480 = ({ const Value t235479[] = {p_99286}; call(o_99261, undefined, t235479, uint32_t(1)); }); add(t235480, Value((num(e_99287) * 3.4))); }), Value((num(H7_99252) - 0.5))}; call(pt_99257, undefined, t235478, uint32_t(3)); }), ({ const Value t235481[] = {p_99286, ({ Value t235483 = ({ const Value t235482[] = {p_99286}; call(o_99261, undefined, t235482, uint32_t(1)); }); add(t235483, Value((num(e_99287) * 2.4))); }), Value((num(H7_99252) - 0.5))}; call(pt_99257, undefined, t235481, uint32_t(3)); }), ({ const Value t235484[] = {st6_99263, Value(0.8)}; call(G.dim12_4477, undefined, t235484, uint32_t(2)); }), get(self, NM(3444), SITE(146805))}; invoke(t235471, NM(1069), SITE(146806), t235472, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// o 136675
Value w16642(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q6_99290 = c.fn->held_()[0]; const Value z_99292 = c.fn->held_()[1];  Value f3_99306 = c[0]; 
return ({ const Value t235524 = self; ({ const Value t235525[] = {get(Q6_99290, NM(271), SITE(146838)), f3_99306, z_99292}; invoke(t235524, NM(677), SITE(146839), t235525, uint32_t(3)); }); });
}
// look 136917
Value w16715(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_99601 = (truthy(get(get(self, NM(806), SITE(147134)), NM(1715), SITE(147135))) ? (less(get(get(self, NM(806), SITE(147124)), NM(271), SITE(147125)), Value(0.0), 1) ? Value((num(get(get(self, NM(806), SITE(147120)), NM(60), SITE(147121))) - 20.0)) : add(get(get(self, NM(806), SITE(147122)), NM(129), SITE(147123)), Value(20.0))) : (({ Value t235877 = get(get(self, NM(806), SITE(147132)), NM(60), SITE(147133)); !equal(t235877, ({ 0.0; undefined; })); }) ? Value((num(({ Value t235876 = get(get(self, NM(806), SITE(147126)), NM(60), SITE(147127)); add(t235876, get(get(self, NM(806), SITE(147128)), NM(129), SITE(147129))); })) / 2.0)) : get(get(self, NM(806), SITE(147130)), NM(331), SITE(147131)))); Value n3_99602 = ({ const Value t235878 = get(self, NM(1420), SITE(147136)); ({ const Value t235879[] = {s2_99601}; invoke(t235878, NM(3447), SITE(147137), t235879, uint32_t(1)); }); });
if ((std::fabs((num(n3_99602) - num(get(self, NM(126), SITE(147138))))) > 0.04)) {
{
(void)({ const Value t235880 = n3_99602; set(self, NM(126), t235880, SITE(147139)); t235880; });
if (truthy(get(self, NM(2112), SITE(147140)))) {
(void)({ const Value t235883 = ({ const Value t235881 = get(self, NM(100), SITE(147141)); ({ const Value t235882[] = {Value(function(w16716, "", 1, {}, 2))}; invoke(t235881, NM(70), SITE(147142), t235882, uint32_t(1)); }); }); set(self, NM(1760), t235883, SITE(147143)); t235883; });
}
}
}
return undefined;
}
// v 137129
double f16738(Value h4_99739, Value d_99717, Value NH2_99708) { 
return (num(({ Value t236163 = get(d_99717, NM(8), SITE(147434)); add(t236163, Value(({ double t236162 = (num(element(get(d_99717, NM(476), SITE(147435)), 3.0)) - num(h4_99739)); (t236162 * num(get(d_99717, NM(806), SITE(147436)))); }))); })) / num(NH2_99708));
}
// helper 138654
Value w16823(const Call& c) { Globals& G = *now_; (void)c;      
return G.helper_8141;
}
// a2 141108
double f16937(Value q2_100414, Value l_100410, Value X_100407, Value H7_100412) { 
return ({ Value t237595 = ({ const Value t237592 = l_100410; ({ const Value t237593[] = {X_100407, q2_100414}; invoke(t237592, NM(81), SITE(148510), t237593, uint32_t(2)); }); }); Jmin(num(t237595), num(({ Value t237594 = add(H7_100412, Value(5.0)); add(t237594, Value(((num(q2_100414) - 45.0) * 1.05))); }))); });
}
// function 142235
Value w17118(const Call& c) { (void)c;   Box* X_101430 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_101432 = c[0]; 
return Value((({ Value t239687 = X_101430->v; less(t239687, Value((num(get(i_101432, NM(103), SITE(150246))) - 5.0)), 1); }) && ({ Value t239688 = X_101430->v; less(t239688, add(get(i_101432, NM(101), SITE(150247)), Value(5.0)), 0); })));
}
// r4 142469
Value f17169(double e2_101720, Value sd_101687, Box* i_101693, Box* k_101694, Value t_101692) { Globals& G = *now_; 
return ({ const Value t240138[] = {sd_101687, Value((1220.0 + e2_101720)), ({ double t240139 = (num(i_101693->v) * 64.0); add(Value(t240139), k_101694->v); }), Value(double(i32(num(get(t_101692, NM(103), SITE(150662)))) | i32(0.0)))}; call(G.hash_268, undefined, t240138, uint32_t(4)); });
}
// function 142780
Value w17214(const Call& c) { (void)c;   const Value i_101912 = c.fn->held_()[0];  Value p2_101976 = c[0]; 
return (less(get(i_101912, NM(271), SITE(151637)), Value(0.0), 0) ? Value(({ double t240977 = (-num(get(p2_101976, NM(1070), SITE(151633)))); (t240977 - num(({ const Value t240976 = get(i_101912, NM(442), SITE(151634)); truthy(t240976) ? t240976 : Value(11.0); }))); })) : ({ Value t240979 = get(p2_101976, NM(1788), SITE(151635)); add(t240979, ({ const Value t240978 = get(i_101912, NM(442), SITE(151636)); truthy(t240978) ? t240978 : Value(11.0); })); }));
}
// wall6 143114
Value f17248(Value a3_102299, Value b_102300, Value ha_102301, Value hb_102302, Value V5_102278, Value lean6_102273) { 
for (Walk t241395(listed({listed({a3_102299, Value(0.0)}), listed({b_102300, Value(0.0)}), listed({b_102300, hb_102302}), listed({a3_102299, Value(0.0)}), listed({b_102300, hb_102302}), listed({a3_102299, ha_102301})})); t241395.next();) { const Value t241396 = listOf(t241395.now()); Value q2_102303 = element(t241396, 0.0); Value y_102304 = element(t241396, 1.0);
(void)({ const Value t241397 = V5_102278; ({ Arr* t241398 = array(6); spread(t241398, q2_102303); t241398->push(Value((-1.0))); t241398->push(Value((-1.0))); t241398->push(Value(0.0)); t241398->push(y_102304); spread(t241398, lean6_102273); const Value t241398r = invoke(t241397, NM(2), SITE(152074), t241398->a, uint32_t(t241398->n)); keep(t241398); t241398r; }); });
}
return undefined;
}
// function 145194
Value w17352(const Call& c) { (void)c;   const double g_102818 = num(c.fn->held_()[0]);  Value t_102819 = c[0]; 
return Value((num(t_102819) / g_102818));
}
// outOf 145402
Value w17414(const Call& c) { Globals& G = *now_; (void)c;     Value place9_103086 = c[0]; Value tail4_103087 = c[1]; 
return (truthy(element(G.OUT2_2504, place9_103086)) ? Value(function(w17415, "", 1, {place9_103086, tail4_103087}, 2)) : null);
}
// wears 145494
Value w17419(const Call& c) { Globals& G = *now_; (void)c;     Value o_103094 = c[0]; 
return ((equal(get(o_103094, NM(152), SITE(153564)), TX(1614)) && ({ Value t243094 = get(o_103094, NM(80), SITE(153565)); !equal(t243094, ({ 0.0; undefined; })); })) ? ({ const Value t243093[] = {o_103094}; call(G.clad2_1575, undefined, t243093, uint32_t(1)); }) : ({ 0.0; undefined; }));
}
// function 147838
Value w17613(const Call& c) { (void)c;   const Value o_104098 = c.fn->held_()[0];  Value p_104100 = c[0]; 
return listed({glue({TX(72), get(o_104098, NM(152), SITE(155894)), TX(115), get(p_104100, NM(126), SITE(155895)), get(p_104100, NM(186), SITE(155896)), (truthy(get(o_104098, NM(680), SITE(155897))) ? TX(246) : TX(2))}), made(SHAPE(2402), {get(o_104098, NM(152), SITE(155898)), Value(!!truthy(get(o_104098, NM(680), SITE(155899)))), ({ Obj* t245720 = object(1); copyInto(t245720, p_104100); Value{t245720}; })})});
}
// draw 148136
Value w17646(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104315 = c[0]; Value K2_104316 = c[1]; Value L5_104317 = c[2]; const Value t246400 = c[3]; needObject(t246400); Value E2_104318 = get(t246400, NM(704), SITE(156595)); Value V5_104319 = get(t246400, NM(789), SITE(156596)); Value wind_104320 = get(t246400, NM(578), SITE(156597)); Value dt_104321 = get(t246400, NM(2647), SITE(156598)); Value px3_104322 = get(t246400, NM(185), SITE(156599)); Value fw_104323 = get(t246400, NM(1823), SITE(156600)); Value y02_104324 = get(t246400, NM(368), SITE(156601)); Value grade_104325 = get(t246400, NM(674), SITE(156602)); Value eaves_104326 = get(t246400, NM(3629), SITE(156603)); Value glass3_104327 = get(t246400, NM(228), SITE(156604)); 
Value h4_104328 = get(K2_104316, NM(501), SITE(156605)); Value gl_104329 = get(self, NM(522), SITE(156606)); Value l_104330 = Value(array()); double r4_104331 = ({ Value t246401 = get(h4_104328, NM(489), SITE(156607)); (num(t246401) * (1.0 - num(get(h4_104328, NM(1106), SITE(156608))))); }); double q2_104332 = ({ Value t246402 = get(h4_104328, NM(489), SITE(156609)); (num(t246402) * num(get(h4_104328, NM(1106), SITE(156610)))); }); Value WHITE36_104333 = listed({Value(255.0), Value(255.0), Value(255.0)}); Value sky3_104334 = ({ const Value t246403 = K2_104316; ({ const Value t246404[] = {get(L5_104317, NM(579), SITE(156611)), WHITE36_104333, Value((0.08 + (0.27 * num(get(L5_104317, NM(576), SITE(156612))))))}; invoke(t246403, NM(556), SITE(156613), t246404, uint32_t(3)); }); }); double day17_104335 = (0.35 + (0.65 * num(get(L5_104317, NM(576), SITE(156614)))));
if (truthy(({ const Value t246405 = get(K2_104316, NM(503), SITE(156615)); truthy(t246405) ? t246405 : get(h4_104328, NM(565), SITE(156616)); }))) {
return Value(0.0);
}
(void)({ const Value t246408 = ({ const Value t246406[] = {({ Value t246407 = get(self, NM(802), SITE(156617)); add(t246407, Value(((less(dt_104321, Value(0.0215), 1) ? (-0.3) : 0.1) * num(dt_104321)))); }), Value(0.4), Value(1.0)}; call(G.clamp4_264, undefined, t246406, uint32_t(3)); }); set(self, NM(802), t246408, SITE(156618)); t246408; });
if ((r4_104331 > 0.015)) {
{
Value c2_104339 = ({ const Value t246409 = K2_104316; ({ const Value t246410[] = {sky3_104334, WHITE36_104333, Value((0.05 + (0.25 * num(get(L5_104317, NM(576), SITE(156619))))))}; invoke(t246409, NM(556), SITE(156620), t246410, uint32_t(3)); }); }); double g2_104340 = (truthy(glass3_104327) ? 0.5 : 1.0);
(void)({ const Value t246411 = l_104330; ({ const Value t246412[] = {listed({TX(13979), Value((0.12 + (0.7 * r4_104331))), listed({Value(18.0), Value(11.0), Value(18.0)}), Value(8.6), Value(1.0), Value(0.0045), Value((1.0 / 38.0)), c2_104339, Value(((0.62 * g2_104340) * g2_104340))}), listed({TX(2563), Value((0.15 + (0.85 * r4_104331))), listed({Value(64.0), Value(26.0), Value(64.0)}), Value(8.0), Value(1.0), Value(0.012), Value((1.0 / 30.0)), c2_104339, Value((0.5 * g2_104340))}), listed({TX(13980), Value((0.1 + (0.7 * r4_104331))), listed({Value(190.0), Value(60.0), Value(190.0)}), Value(7.5), Value(1.0), Value(0.034), Value((1.0 / 24.0)), c2_104339, Value((0.34 * (0.5 + (0.5 * g2_104340))))})}; invoke(t246411, NM(2), SITE(156621), t246412, uint32_t(3)); }); });
}
}
if ((q2_104332 > 0.02)) {
{
Value c2_104341 = ({ const Value t246417 = ({ const Value t246413 = K2_104316; ({ const Value t246414[] = {({ const Value t246415 = K2_104316; ({ const Value t246416[] = {get(L5_104317, NM(579), SITE(156622)), WHITE36_104333, Value((0.12 + (0.43 * num(get(L5_104317, NM(576), SITE(156623))))))}; invoke(t246415, NM(556), SITE(156624), t246416, uint32_t(3)); }); }), WHITE36_104333, Value((0.08 + (0.67 * num(get(L5_104317, NM(576), SITE(156625))))))}; invoke(t246413, NM(556), SITE(156626), t246414, uint32_t(3)); }); }); ({ const Value t246418[] = {Value(function(w17647, "", 1, {Value(day17_104335)}, 2))}; invoke(t246417, NM(16), SITE(156627), t246418, uint32_t(1)); }); }); Value st6_104342 = ({ const Value t246419 = get(h4_104328, NM(1282), SITE(156628)); truthy(t246419) ? t246419 : Value(0.0); }); double f3_104343 = (1.15 + (1.1 * num(st6_104342)));
(void)({ const Value t246420 = l_104330; ({ const Value t246421[] = {listed({TX(13981), Value((0.08 + (0.5 * q2_104332))), listed({Value(14.0), Value(8.0), Value(14.0)}), Value(f3_104343), Value(1.0), Value(0.0075), Value((1.0 / 60.0)), c2_104341, Value(0.92), Value(0.5)}), listed({TX(13982), Value((0.2 + (0.8 * q2_104332))), listed({Value(46.0), Value(22.0), Value(46.0)}), Value((f3_104343 * 0.95)), Value(1.0), Value(0.014), Value((1.0 / 60.0)), c2_104341, Value(0.9), Value(0.4)}), listed({TX(13983), Value((0.2 + (0.8 * q2_104332))), listed({Value(150.0), Value(50.0), Value(150.0)}), Value((f3_104343 * 0.9)), Value(1.0), Value(0.034), Value((1.0 / 60.0)), c2_104341, Value(0.75), Value(0.3)})}; invoke(t246420, NM(2), SITE(156629), t246421, uint32_t(3)); }); });
}
}
if (less(get(h4_104328, NM(1372), SITE(156630)), Value(0.03), 1)) {
{
Value c2_104345 = ({ const Value t246424 = ({ const Value t246422 = K2_104316; ({ const Value t246423[] = {get(L5_104317, NM(49), SITE(156631)), WHITE36_104333, Value(0.75)}; invoke(t246422, NM(556), SITE(156632), t246423, uint32_t(3)); }); }); ({ const Value t246425[] = {Value(function(w17648, "", 1, {Value(day17_104335)}, 2))}; invoke(t246424, NM(16), SITE(156633), t246425, uint32_t(1)); }); });
(void)({ const Value t246426 = l_104330; ({ const Value t246427[] = {listed({TX(13984), Value((0.05 + (0.16 * num(get(h4_104328, NM(1372), SITE(156634)))))), listed({Value(16.0), Value(10.0), Value(16.0)}), Value(14.0), Value(0.5), Value(0.008), Value((1.0 / 70.0)), c2_104345, Value(0.95)}), listed({TX(13985), Value((0.1 + (0.4 * num(get(h4_104328, NM(1372), SITE(156635)))))), listed({Value(50.0), Value(24.0), Value(50.0)}), Value(14.0), Value(0.5), Value(0.014), Value((1.0 / 60.0)), c2_104345, Value(0.85)})}; invoke(t246426, NM(2), SITE(156636), t246427, uint32_t(2)); }); });
}
}
if (less(get(h4_104328, NM(534), SITE(156637)), Value(0.06), 1)) {
{
Value c2_104347 = ({ const Value t246428 = L5_104317; ({ const Value t246429[] = {listed({Value(206.0), Value(164.0), Value(112.0)})}; invoke(t246428, NM(193), SITE(156638), t246429, uint32_t(1)); }); });
Value own9_104348 = listed({Value(0.81), Value(0.64), Value(0.44)});
(void)({ const Value t246430 = l_104330; ({ const Value t246431[] = {listed({TX(13986), Value((0.1 + (0.5 * num(get(h4_104328, NM(534), SITE(156639)))))), listed({Value(26.0), Value(9.0), Value(26.0)}), Value(0.25), Value(1.05), Value(0.004), Value((1.0 / 45.0)), c2_104347, Value(0.55), Value(0.5), Value(0.0), null, own9_104348}), listed({TX(13987), Value((0.2 + (0.7 * num(get(h4_104328, NM(534), SITE(156640)))))), listed({Value(90.0), Value(22.0), Value(90.0)}), Value(0.2), Value(1.0), Value(0.016), Value((1.0 / 40.0)), c2_104347, Value(0.4), Value(0.6), Value(0.0), null, own9_104348})}; invoke(t246430, NM(2), SITE(156641), t246431, uint32_t(2)); }); });
}
}
for (Walk t246432(({ Value t246433 = get(get(K2_104316, NM(500), SITE(156642)), NM(693), SITE(156643)); f2041(K2_104316, t246433, get(K2_104316, NM(103), SITE(156644))); })); t246432.next();) { Value q3_104349 = t246432.now();
(void)({ const Value t246434 = get(q3_104349, NM(1392), SITE(156645)); ({ const Value t246435[] = {Value(function(w17649, "", 2, {l_104330, q3_104349, L5_104317}, 2))}; invoke(t246434, NM(21), SITE(156646), t246435, uint32_t(1)); }); });
}
if (!truthy(lengthOf(l_104330, SITE(156647)))) {
return Value(0.0);
}
Value g_104336 = get(gl_104329, NM(127), SITE(156648));
double n3_104337 = 0.0;
(void)({ const Value t246436 = gl_104329; ({ const Value t246437[] = {TX(13943), made(SHAPE(2411), {px3_104322, Value((1.0 - num(({ const Value t246438[] = {get(L5_104317, NM(65), SITE(156649)), Value(0.15), Value(0.6)}; call(G.ease_267, undefined, t246438, uint32_t(3)); })))), element(eaves_104326, 0.0), element(eaves_104326, 1.0)})}; invoke(t246436, NM(839), SITE(156650), t246437, uint32_t(2)); }); });
(void)({ const Value t246439 = g_104336; ({ const Value t246440[] = {Value(false)}; invoke(t246439, NM(1828), SITE(156651), t246440, uint32_t(1)); }); });
for (Walk t246441(l_104330); t246441.next();) { const Value t246442 = listOf(t246441.now()); Value id_104353 = element(t246442, 0.0); Value share9_104354 = element(t246442, 1.0); Value box11_104355 = element(t246442, 2.0); Value fall3_104356 = element(t246442, 3.0); Value take3_104357 = element(t246442, 4.0); Value size2_104358 = element(t246442, 5.0); Value expo_104359 = element(t246442, 6.0); Value col_104360 = element(t246442, 7.0); Value a2_104361 = element(t246442, 8.0); Value t246443 = element(t246442, 9.0); if (t246443.undef()) t246443 = Value(0.0); Value wander2_104362 = t246443; Value t246444 = element(t246442, 10.0); if (t246444.undef()) t246444 = Value(0.0); Value leaf4_104363 = t246444; Value t246445 = element(t246442, 11.0); if (t246445.undef()) t246445 = null; Value puff3_104364 = t246445; Value t246446 = element(t246442, 12.0); if (t246446.undef()) t246446 = null; Value own9_104365 = t246446;
{
Value w_104366 = ({ const Value t246448 = get(self, NM(474), SITE(156652)); const Value t246449 = id_104353; Value t246447 = element(t246448, t246449); if (!truthy(t246447)) { t246447 = made(SHAPE(2412), {Value(0.0), Value(0.0), Value(0.0)}); put(t246448, t246449, t246447); } t246447; }); Value v_104367 = listed({Value((num(element(wind_104320, 0.0)) * num(take3_104357))), Value((-num(fall3_104356))), Value((num(element(wind_104320, 2.0)) * num(take3_104357)))});
(void)({ const Value t246452 = ({ const Value t246450[] = {({ Value t246451 = get(w_104366, NM(7), SITE(156653)); add(t246451, Value((num(element(v_104367, 0.0)) * num(dt_104321)))); }), element(box11_104355, 0.0)}; call(G.mod3_4911, undefined, t246450, uint32_t(2)); }); set(w_104366, NM(7), t246452, SITE(156654)); t246452; });
(void)({ const Value t246455 = ({ const Value t246453[] = {({ Value t246454 = get(w_104366, NM(8), SITE(156655)); add(t246454, Value((num(element(v_104367, 1.0)) * num(dt_104321)))); }), element(box11_104355, 1.0)}; call(G.mod3_4911, undefined, t246453, uint32_t(2)); }); set(w_104366, NM(8), t246455, SITE(156656)); t246455; });
(void)({ const Value t246458 = ({ const Value t246456[] = {({ Value t246457 = get(w_104366, NM(493), SITE(156657)); add(t246457, Value((num(element(v_104367, 2.0)) * num(dt_104321)))); }), element(box11_104355, 2.0)}; call(G.mod3_4911, undefined, t246456, uint32_t(2)); }); set(w_104366, NM(493), t246458, SITE(156658)); t246458; });
double m3_104368 = (truthy(puff3_104364) ? Jmax(1.0, Jround(({ double t246459 = (num(share9_104354) * G.MOST17_4912); (t246459 * num(get(self, NM(802), SITE(156659)))); }))) : Jround(({ double t246462 = ({ Value t246461 = ({ const Value t246460[] = {share9_104354}; call(G.clamp4_264, undefined, t246460, uint32_t(1)); }); (num(t246461) * G.MOST17_4912); }); (t246462 * num(get(self, NM(802), SITE(156660)))); })));
if (((m3_104368 < 4.0) && !truthy(puff3_104364))) {
continue;
}
(void)(n3_104337 = (n3_104337 + m3_104368));
double ahead3_104369 = 0.36; Value C7_104370 = listed({Value((({ Value t246463 = element(fw_104323, 0.0); (num(t246463) * num(element(box11_104355, 0.0))); }) * ahead3_104369)), Value((num(element(box11_104355, 1.0)) * 0.22)), Value((({ Value t246464 = element(fw_104323, 2.0); (num(t246464) * num(element(box11_104355, 2.0))); }) * ahead3_104369))});
(void)({ const Value t246465 = gl_104329; ({ const Value t246466[] = {TX(178), box11_104355}; invoke(t246465, NM(76), SITE(156661), t246466, uint32_t(2)); }); });
(void)({ const Value t246467 = gl_104329; ({ const Value t246468[] = {TX(5199), listed({({ const Value t246469[] = {Value(({ Value t246470 = get(w_104366, NM(7), SITE(156662)); (num(t246470) - num(element(E2_104318, 0.0))); })), element(box11_104355, 0.0)}; call(G.mod3_4911, undefined, t246469, uint32_t(2)); }), ({ const Value t246471[] = {Value(({ Value t246472 = get(w_104366, NM(8), SITE(156663)); (num(t246472) - num(element(E2_104318, 1.0))); })), element(box11_104355, 1.0)}; call(G.mod3_4911, undefined, t246471, uint32_t(2)); }), ({ const Value t246473[] = {Value(({ Value t246474 = get(w_104366, NM(493), SITE(156664)); (num(t246474) - num(element(E2_104318, 2.0))); })), element(box11_104355, 2.0)}; call(G.mod3_4911, undefined, t246473, uint32_t(2)); })})}; invoke(t246467, NM(76), SITE(156665), t246468, uint32_t(2)); }); });
(void)({ const Value t246475 = gl_104329; ({ const Value t246476[] = {TX(287), C7_104370}; invoke(t246475, NM(76), SITE(156666), t246476, uint32_t(2)); }); });
(void)({ const Value t246477 = gl_104329; ({ const Value t246478[] = {TX(13988), listed({Value((({ Value t246479 = element(v_104367, 0.0); (num(t246479) - num(element(V5_104319, 0.0))); }) * num(expo_104359))), Value((({ Value t246480 = element(v_104367, 1.0); (num(t246480) - num(element(V5_104319, 1.0))); }) * num(expo_104359))), Value((({ Value t246481 = element(v_104367, 2.0); (num(t246481) - num(element(V5_104319, 2.0))); }) * num(expo_104359)))})}; invoke(t246477, NM(76), SITE(156667), t246478, uint32_t(2)); }); });
(void)({ const Value t246482 = gl_104329; ({ const Value t246483[] = {TX(13989), listed({Value((num(element(col_104360, 0.0)) / 255.0)), Value((num(element(col_104360, 1.0)) / 255.0)), Value((num(element(col_104360, 2.0)) / 255.0)), a2_104361})}; invoke(t246482, NM(76), SITE(156668), t246483, uint32_t(2)); }); });
(void)({ const Value t246484 = gl_104329; ({ const Value t246485[] = {TX(13990), ({ const Value t246486 = own9_104365; truthy(t246486) ? t246486 : G.PALE4_4913; })}; invoke(t246484, NM(76), SITE(156669), t246485, uint32_t(2)); }); });
(void)({ const Value t246487 = gl_104329; ({ const Value t246488[] = {TX(13955), listed({size2_104358, wander2_104362, (truthy(puff3_104364) ? add(leaf4_104363, Value(4.0)) : leaf4_104363), Value((truthy(({ const bool t246489 = equal(element(id_104353, 0.0), TX(75)); t246489 ? Value(t246489) : leaf4_104363; })) ? 0.0 : 1.0))})}; invoke(t246487, NM(76), SITE(156670), t246488, uint32_t(2)); }); });
if (truthy(puff3_104364)) {
{
(void)({ const Value t246490 = gl_104329; ({ const Value t246491[] = {TX(1968), listed({Value((num(element(fw_104323, 0.0)) * num(grade_104325))), y02_104324, Value((num(element(fw_104323, 2.0)) * num(grade_104325)))})}; invoke(t246490, NM(76), SITE(156671), t246491, uint32_t(2)); }); });
(void)({ const Value t246492 = gl_104329; ({ const Value t246493[] = {TX(924), (truthy(get(puff3_104364, NM(780), SITE(156675))) ? listed({Value((-9.0)), Value((-8.0)), Value(0.045), get(puff3_104364, NM(87), SITE(156672))}) : listed({get(puff3_104364, NM(319), SITE(156673)), get(puff3_104364, NM(320), SITE(156674)), Value(0.0), Value(1.0)}))}; invoke(t246492, NM(76), SITE(156676), t246493, uint32_t(2)); }); });
}
}
(void)({ const Value t246494 = gl_104329; ({ const Value t246495[] = {get(self, NM(1890), SITE(156677)), Value(0.0), Value((m3_104368 * 6.0))}; invoke(t246494, NM(451), SITE(156678), t246495, uint32_t(3)); }); });
}
}
Value hit3_104338 = ((r4_104331 > 0.05) ? ({ const Value t246496[] = {Value((r4_104331 * 1.1))}; call(G.clamp4_264, undefined, t246496, uint32_t(1)); }) : (less(get(h4_104328, NM(1372), SITE(156680)), Value(0.05), 1) ? get(h4_104328, NM(1372), SITE(156679)) : Value(0.0)));
if (truthy(hit3_104338)) {
{
bool hail_104371 = (r4_104331 <= 0.05); Value box11_104372 = listed({Value(26.0), Value(1.0), Value(26.0)}); double m3_104373 = Jround(({ double t246497 = (num(hit3_104338) * 1500.0); (t246497 * num(get(self, NM(802), SITE(156681)))); })); Value c2_104374 = ({ const Value t246498 = K2_104316; ({ const Value t246499[] = {sky3_104334, WHITE36_104333, Value((0.03 + (0.45 * num(get(L5_104317, NM(576), SITE(156682))))))}; invoke(t246498, NM(556), SITE(156683), t246499, uint32_t(3)); }); });
(void)({ const Value t246500 = gl_104329; ({ const Value t246501[] = {TX(178), box11_104372}; invoke(t246500, NM(76), SITE(156684), t246501, uint32_t(2)); }); });
(void)({ const Value t246502 = gl_104329; ({ const Value t246503[] = {TX(5199), listed({({ const Value t246504[] = {Value((-num(element(E2_104318, 0.0)))), Value(26.0)}; call(G.mod3_4911, undefined, t246504, uint32_t(2)); }), Value(0.0), ({ const Value t246505[] = {Value((-num(element(E2_104318, 2.0)))), Value(26.0)}; call(G.mod3_4911, undefined, t246505, uint32_t(2)); })})}; invoke(t246502, NM(76), SITE(156685), t246503, uint32_t(2)); }); });
(void)({ const Value t246506 = gl_104329; ({ const Value t246507[] = {TX(287), listed({Value((num(element(fw_104323, 0.0)) * 11.0)), Value(0.0), Value((num(element(fw_104323, 2.0)) * 11.0))})}; invoke(t246506, NM(76), SITE(156686), t246507, uint32_t(2)); }); });
(void)({ const Value t246508 = gl_104329; ({ const Value t246509[] = {TX(13988), listed({Value((num(element(fw_104323, 0.0)) * num(grade_104325))), y02_104324, Value((num(element(fw_104323, 2.0)) * num(grade_104325)))})}; invoke(t246508, NM(76), SITE(156687), t246509, uint32_t(2)); }); });
(void)({ const Value t246510 = gl_104329; ({ const Value t246511[] = {TX(13989), listed({Value((num(element(c2_104374, 0.0)) / 255.0)), Value((num(element(c2_104374, 1.0)) / 255.0)), Value((num(element(c2_104374, 2.0)) / 255.0)), Value((hail_104371 ? 0.9 : 0.5))})}; invoke(t246510, NM(76), SITE(156688), t246511, uint32_t(2)); }); });
(void)({ const Value t246512 = gl_104329; ({ const Value t246513[] = {TX(13990), G.PALE4_4913}; invoke(t246512, NM(76), SITE(156689), t246513, uint32_t(2)); }); });
(void)({ const Value t246514 = gl_104329; ({ const Value t246515[] = {TX(13955), listed({Value((hail_104371 ? 0.012 : 0.03)), Value(0.0), Value((hail_104371 ? 3.0 : 2.0)), Value(1.0)})}; invoke(t246514, NM(76), SITE(156690), t246515, uint32_t(2)); }); });
(void)({ const Value t246516 = gl_104329; ({ const Value t246517[] = {get(self, NM(1890), SITE(156691)), Value(0.0), Value((m3_104373 * 6.0))}; invoke(t246516, NM(451), SITE(156692), t246517, uint32_t(3)); }); });
}
}
(void)({ const Value t246518 = g_104336; ({ const Value t246519[] = {Value(true)}; invoke(t246518, NM(1828), SITE(156693), t246519, uint32_t(1)); }); });
(void)({ G.mix3_265; undefined; });
return Value(n3_104337);
}
// begin 148214
Value w17652(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104375 = c[0]; 
(void)({ const double t246533 = 0.0; set(self, NM(126), Value(t246533), SITE(156717)); t246533; });
(void)({ const Value t246534 = A3_104375; set(self, NM(1506), t246534, SITE(156718)); t246534; });
return undefined;
}
// wire 148926
Value w17707(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_104649 = c[0]; Value ahead3_104650 = c[1]; 
Value o_104651 = Value(object());
for (Keys t247124(st6_104649); t247124.next();) { Value k_104655 = t247124.now();
{
Value v_104656 = element(st6_104649, k_104655);
if (((equal(Value(kindOf(v_104656)), TX(1960)) || equal(Value(kindOf(v_104656)), TX(523))) || equal(Value(kindOf(v_104656)), TX(13995)))) {
(void)({ const Value t247125 = v_104656; put(o_104651, k_104655, t247125); t247125; });
}
}
}
Value W9_104652 = get(get(self, NM(4), SITE(157101)), NM(693), SITE(157102)); Value H7_104653 = (truthy(({ const Value t247128 = ahead3_104650; !truthy(t247128) ? t247128 : W9_104652; })) ? ({ const Value t247126 = W9_104652; ({ const Value t247127[] = {get(st6_104649, NM(103), SITE(157103)), get(st6_104649, NM(174), SITE(157104))}; invoke(t247126, NM(1336), SITE(157105), t247127, uint32_t(2)); }); }) : get(get(self, NM(1199), SITE(157106)), NM(501), SITE(157107))); Value here3_104654 = Value(object());
for (Walk t247129(G.AIR8_4957); t247129.next();) { Value k_104657 = t247129.now();
if (({ Value t247130 = element(H7_104653, k_104657); !equal(t247130, ({ 0.0; undefined; })); })) {
(void)({ const Value t247131 = element(H7_104653, k_104657); put(here3_104654, k_104657, t247131); t247131; });
}
}
if (truthy(get(st6_104649, NM(693), SITE(157108)))) {
(void)({ const Value t247132 = get(st6_104649, NM(693), SITE(157109)); set(o_104651, NM(693), t247132, SITE(157110)); t247132; });
}
if (truthy(get(st6_104649, NM(3177), SITE(157111)))) {
(void)({ const Value t247133 = get(st6_104649, NM(3177), SITE(157112)); set(o_104651, NM(3177), t247133, SITE(157113)); t247133; });
}
(void)({ const Value t247134 = here3_104654; set(o_104651, NM(501), t247134, SITE(157114)); t247134; });
(void)({ const Value t247140 = (truthy(W9_104652) ? made(SHAPE(2415), {({ const Value t247135 = get(W9_104652, NM(83), SITE(157115)); truthy(t247135) ? t247135 : TX(2); }), ({ const Value t247136 = get(W9_104652, NM(219), SITE(157116)); truthy(t247136) ? t247136 : TX(2); }), (truthy(ahead3_104650) ? Value(1.0) : ({ const Value t247137 = get(W9_104652, NM(125), SITE(157117)); !t247137.none() ? t247137 : Value(1.0); })), ({ const Value t247138 = get(W9_104652, NM(1296), SITE(157118)); truthy(t247138) ? t247138 : Value(0.0); }), ({ Obj* t247139 = object(1); copyInto(t247139, get(W9_104652, NM(3178), SITE(157119))); Value{t247139}; })}) : made(SHAPE(2415), {TX(2), TX(2), Value(1.0), Value(0.0), Value(object())})); set(o_104651, NM(602), t247140, SITE(157120)); t247140; });
return o_104651;
}
// thrown_ 149769
Value w17792(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at19_105183 = c[0]; 
Value l_105184 = get(self, NM(3701), SITE(158782));
if ((!truthy(l_105184) || less(element(l_105184, 2.0), Value(0.01), 0))) {
return Value(0.0);
}
double x_105185 = ({ Value t248886 = element(at19_105183, 0.0); (num(t248886) - num(element(element(l_105184, 0.0), 0.0))); }); double z_105186 = ({ Value t248887 = element(at19_105183, 2.0); (num(t248887) - num(element(element(l_105184, 0.0), 2.0))); }); double a2_105187 = ({ double t248888 = (x_105185 * num(element(element(l_105184, 1.0), 0.0))); (t248888 + (z_105186 * num(element(element(l_105184, 1.0), 2.0)))); }); double b_105188 = std::fabs(({ double t248889 = (z_105186 * num(element(element(l_105184, 1.0), 0.0))); (t248889 - (x_105185 * num(element(element(l_105184, 1.0), 2.0)))); })); double w_105189 = (1.6 + (0.2 * Jmax(0.0, a2_105187)));
return Value(((a2_105187 < 0.0) ? 0.0 : ((({ Value t248891 = element(l_105184, 2.0); (num(t248891) * num(({ const Value t248890[] = {Value(a2_105187), Value(0.0), Value(5.0)}; call(G.ease_267, undefined, t248890, uint32_t(3)); }))); }) * std::exp(((-Jmax(0.0, (a2_105187 - 10.0))) / 34.0))) * std::exp((((-b_105188) * b_105188) / (w_105189 * w_105189))))));
}
// function 150890
Value w17890(const Call& c) { (void)c;   const Value L5_105887 = c.fn->held_()[0];  Value v_105918 = c[0]; 
return Value(Jmax(num(v_105918), (90.0 * num(({ const Value t250571 = get(L5_105887, NM(65), SITE(160249)); truthy(t250571) ? t250571 : Value(0.0); })))));
}
// function 152580
Value w18015(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value s2_106481 = c[0]; 
return ({ const Value t252104 = self; ({ const Value t252105[] = {s2_106481}; invoke(t252104, NM(3799), SITE(161284), t252105, uint32_t(1)); }); });
}
// wall 153091
Value w18044(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106720 = c[0]; Value v_106721 = c[1]; Value p_106722 = c[2]; 
Value k_106723 = get(v_106721, NM(152), SITE(162114)); Value y_106724 = get(v_106721, NM(8), SITE(162115)); Value c2_106725 = get(self, NM(2209), SITE(162116)); bool soft9_106726 = (equal(get(self, NM(83), SITE(162117)), TX(772)) || equal(get(self, NM(83), SITE(162118)), TX(4197))); Value push_106727 = (truthy(c2_106725) ? get(c2_106725, NM(127), SITE(162119)) : Value(0.0)); double deep4_106728 = (soft9_106726 ? 2.6 : 3.7); double most2_106729 = (soft9_106726 ? 0.9 : 0.55); double squeeze2_106730 = Jmin(num(push_106727), (deep4_106728 * most2_106729)); double slide4_106731 = (num(push_106727) - squeeze2_106730); Value X0_106732 = add(p_106722, Value((num(push_106727) * num(k_106723)))); Value X1_106733 = add(p_106722, Value(((deep4_106728 + slide4_106731) * num(k_106723)))); Value Tn_106734 = ({ const Value t253010 = get(self, NM(372), SITE(162120)); truthy(t253010) ? t253010 : Value(function(w18045, "", 1, {}, 2)); });
(void)({ const double t253011 = 1.0; set(x_106720, NM(290), Value(t253011), SITE(162121)); t253011; });
(void)({ const Value t253012 = x_106720; invoke(t253012, NM(35), SITE(162122), nullptr, uint32_t(0)); });
if (soft9_106726) {
{
double h4_106736 = (1.25 * num(k_106723)); double after_106737 = (truthy(c2_106725) ? ({ Value t253013 = get(c2_106725, NM(174), SITE(162123)); (num(t253013) - num(get(c2_106725, NM(790), SITE(162124)))); }) : 0.0); double dent_106738 = (truthy(c2_106725) ? ((num(add(push_106727, Value((0.25 * num(({ const Value t253014[] = {Value((num(get(c2_106725, NM(296), SITE(162125))) / 15.0))}; call(G.clamp19_5017, undefined, t253014, uint32_t(1)); })))))) * num(k_106723)) * ((after_106737 < 0.0) ? 1.0 : Jmax(0.12, std::exp(((-after_106737) * 2.2))))) : 0.0); double wob_106739 = (truthy(c2_106725) ? ((({ double t253015 = std::sin((num(get(c2_106725, NM(174), SITE(162126))) * 21.0)); (t253015 * std::exp(((-num(get(c2_106725, NM(174), SITE(162127)))) * 2.4))); }) * 0.07) * num(k_106723)) : 0.0);
(void)({ const Value t253017 = ({ const Value t253016[] = {TX(4218)}; call(Tn_106734, undefined, t253016, uint32_t(1)); }); set(x_106720, NM(27), t253017, SITE(162128)); t253017; });
(void)({ const Value t253019 = ({ const Value t253018 = get(self, NM(2782), SITE(162129)); truthy(t253018) ? t253018 : G.EDGE6_5055; }); set(x_106720, NM(289), t253019, SITE(162130)); t253019; });
(void)({ const double t253020 = 1.2; set(x_106720, NM(290), Value(t253020), SITE(162131)); t253020; });
(void)({ const Value t253021 = x_106720; invoke(t253021, NM(119), SITE(162132), nullptr, uint32_t(0)); });
(void)({ const Value t253022 = x_106720; ({ const Value t253023[] = {p_106722, y_106724}; invoke(t253022, NM(326), SITE(162133), t253023, uint32_t(2)); }); });
(void)({ const Value t253024 = x_106720; ({ const Value t253025[] = {Value(({ Value t253026 = add(p_106722, Value((dent_106738 * 0.7))); (num(t253026) - (0.1 * num(k_106723))); })), Value((num(y_106724) - (h4_106736 * 0.25))), add(p_106722, Value(dent_106738)), Value((num(y_106724) - (h4_106736 * 0.4))), add(p_106722, Value((dent_106738 * 0.85))), Value((num(y_106724) - (h4_106736 * 0.62)))}; invoke(t253024, NM(338), SITE(162134), t253025, uint32_t(6)); }); });
(void)({ const Value t253027 = x_106720; ({ const Value t253028[] = {add(p_106722, Value((dent_106738 * 0.2))), Value(((num(y_106724) - (h4_106736 * 1.04)) - wob_106739)), add(add(p_106722, Value((0.3 * num(k_106723)))), Value((dent_106738 * 0.1))), Value(((num(y_106724) - h4_106736) - wob_106739))}; invoke(t253027, NM(327), SITE(162135), t253028, uint32_t(4)); }); });
(void)({ const Value t253029 = x_106720; ({ const Value t253030[] = {add(p_106722, Value((deep4_106728 * num(k_106723)))), Value(((num(y_106724) - h4_106736) + wob_106739))}; invoke(t253029, NM(276), SITE(162136), t253030, uint32_t(2)); }); });
(void)({ const Value t253031 = x_106720; ({ const Value t253032[] = {add(p_106722, Value((deep4_106728 * num(k_106723)))), y_106724}; invoke(t253031, NM(276), SITE(162137), t253032, uint32_t(2)); }); });
(void)({ const Value t253033 = x_106720; invoke(t253033, NM(277), SITE(162138), nullptr, uint32_t(0)); });
(void)({ const Value t253034 = x_106720; invoke(t253034, NM(204), SITE(162139), nullptr, uint32_t(0)); });
(void)({ const Value t253035 = x_106720; invoke(t253035, NM(291), SITE(162140), nullptr, uint32_t(0)); });
(void)({ const double t253036 = 0.45; set(x_106720, NM(30), Value(t253036), SITE(162141)); t253036; });
(void)({ const Value t253037 = x_106720; invoke(t253037, NM(119), SITE(162142), nullptr, uint32_t(0)); });
{ double n3_106740 = 1.0;
for (; (n3_106740 < 4.0); (n3_106740 = (n3_106740 + 1.0))) {
{
Value q2_106741 = ({ Value t253040 = add(p_106722, Value((({ double t253039 = (deep4_106728 * num(k_106723)); (t253039 * n3_106740); }) / 4.0))); add(t253040, Value((dent_106738 * (1.0 - (n3_106740 / 4.0))))); });
(void)({ const Value t253041 = x_106720; ({ const Value t253042[] = {q2_106741, y_106724}; invoke(t253041, NM(326), SITE(162143), t253042, uint32_t(2)); }); });
(void)({ const Value t253043 = x_106720; ({ const Value t253044[] = {add(add(q2_106741, Value((0.05 * num(k_106723)))), Value(wob_106739)), Value((num(y_106724) - (h4_106736 * 0.5))), q2_106741, Value(((num(y_106724) - h4_106736) + (wob_106739 * 0.5)))}; invoke(t253043, NM(327), SITE(162144), t253044, uint32_t(4)); }); });
}
} }
(void)({ const Value t253045 = x_106720; invoke(t253045, NM(291), SITE(162145), nullptr, uint32_t(0)); });
}
} else {
{
double rows6_106742 = 6.0; double cw_106743 = ((num(X1_106733) - num(X0_106732)) / rows6_106742); double th2_106744 = (0.205 * num(k_106723)); double bulge_106745 = (1.0 + ((0.25 * squeeze2_106730) / (deep4_106728 * most2_106729))); Value ink2_106746 = ({ const Value t253046 = get(self, NM(2782), SITE(162146)); truthy(t253046) ? t253046 : G.EDGE6_5055; }); Value PAINT5_106747 = listed({({ const Value t253047[] = {TX(14045)}; call(Tn_106734, undefined, t253047, uint32_t(1)); }), ({ const Value t253048[] = {TX(4218)}; call(Tn_106734, undefined, t253048, uint32_t(1)); })}); Value BLACK23_106748 = listed({({ const Value t253049[] = {TX(395)}; call(Tn_106734, undefined, t253049, uint32_t(1)); }), ({ const Value t253050[] = {TX(2777)}; call(Tn_106734, undefined, t253050, uint32_t(1)); }), ({ const Value t253051[] = {TX(6359)}; call(Tn_106734, undefined, t253051, uint32_t(1)); })});

(void)({ const Value t253052 = ink2_106746; set(x_106720, NM(289), t253052, SITE(162147)); t253052; });
(void)({ const double t253053 = (less(k_106723, Value(17.0), 1) ? 0.9 : 0.6); set(x_106720, NM(290), Value(t253053), SITE(162148)); t253053; });
{ double r4_106754 = 0.0;
for (; (r4_106754 < rows6_106742); (r4_106754 = (r4_106754 + 1.0))) {
{ double n3_106755 = 0.0;
for (; (n3_106755 < 5.0); (n3_106755 = (n3_106755 + 1.0))) {
{
if (truthy(({ double t253056 = r4_106754; f18046(t253056, n3_106755, c2_106725); }))) {
continue;
}
double s2_106756 = (truthy(c2_106725) ? (((std::sin(({ double t253057 = (r4_106754 * 2.1); (t253057 + (n3_106755 * 1.7)); })) * 0.05) * squeeze2_106730) * num(k_106723)) : 0.0); Value a2_106757 = add(add(add(X0_106732, Value((r4_106754 * cw_106743))), Value(s2_106756)), Value(0.5)); double b_106758 = (num(y_106724) - (((n3_106755 + 1.0) * th2_106744) * bulge_106745)); double w_106759 = Jmax(2.0, (cw_106743 - 1.0)); double h4_106760 = Jmax(1.0, (th2_106744 * bulge_106745));
if ((less(a2_106757, get(v_106721, NM(4), SITE(162149)), 1) || less(add(a2_106757, Value(w_106759)), Value(0.0), 0))) {
continue;
}
(void)({ const Value t253059 = (truthy(r4_106754) ? element(BLACK23_106748, Jmod(({ double t253058 = (r4_106754 * 5.0); (t253058 + (n3_106755 * 7.0)); }), 3.0)) : element(PAINT5_106747, double(i32(n3_106755) & i32(1.0)))); set(x_106720, NM(27), t253059, SITE(162150)); t253059; });
(void)({ const Value t253060 = x_106720; invoke(t253060, NM(119), SITE(162151), nullptr, uint32_t(0)); });
if (less(k_106723, Value(12.0), 1)) {
(void)({ const Value t253061 = x_106720; ({ const Value t253062[] = {a2_106757, Value((b_106758 + 0.4)), Value(w_106759), Value((h4_106760 - 0.6)), Value((h4_106760 * 0.42))}; invoke(t253061, NM(1631), SITE(162152), t253062, uint32_t(5)); }); });
} else {
(void)({ const Value t253063 = x_106720; ({ const Value t253064[] = {a2_106757, Value(b_106758), Value(w_106759), Value((h4_106760 - 0.5))}; invoke(t253063, NM(120), SITE(162153), t253064, uint32_t(4)); }); });
}
(void)({ const Value t253065 = x_106720; invoke(t253065, NM(204), SITE(162154), nullptr, uint32_t(0)); });
(void)({ const Value t253066 = x_106720; invoke(t253066, NM(291), SITE(162155), nullptr, uint32_t(0)); });
if (less(k_106723, Value(17.0), 1)) {
{
(void)({ const Value t253067 = (truthy(r4_106754) ? TX(14046) : TX(14047)); set(x_106720, NM(27), t253067, SITE(162156)); t253067; });
(void)({ const Value t253068 = x_106720; ({ const Value t253069[] = {add(a2_106757, Value((h4_106760 * 0.4))), Value((b_106758 + (h4_106760 * 0.18))), Value((w_106759 - (h4_106760 * 0.8))), Value(Jmax(0.7, (h4_106760 * 0.12)))}; invoke(t253068, NM(46), SITE(162157), t253069, uint32_t(4)); }); });
(void)({ const Value t253070 = (truthy(r4_106754) ? TX(12072) : TX(4439)); set(x_106720, NM(289), t253070, SITE(162158)); t253070; });
(void)({ const Value t253071 = x_106720; invoke(t253071, NM(119), SITE(162159), nullptr, uint32_t(0)); });
{ double q2_106761 = 1.0;
for (; (q2_106761 < 7.0); (q2_106761 = (q2_106761 + 1.0))) {
{
Value u_106762 = add(a2_106757, Value(((w_106759 * q2_106761) / 7.0)));
(void)({ const Value t253073 = x_106720; ({ const Value t253074[] = {u_106762, Value((b_106758 + (h4_106760 * 0.3)))}; invoke(t253073, NM(326), SITE(162160), t253074, uint32_t(2)); }); });
(void)({ const Value t253075 = x_106720; ({ const Value t253076[] = {add(u_106762, Value((((truthy(double(i32(q2_106761) & i32(1.0))) ? 1.0 : (-1.0)) * h4_106760) * 0.12))), Value((b_106758 + (h4_106760 * 0.72)))}; invoke(t253075, NM(276), SITE(162161), t253076, uint32_t(2)); }); });
}
} }
(void)({ const Value t253077 = x_106720; invoke(t253077, NM(291), SITE(162162), nullptr, uint32_t(0)); });
(void)({ const Value t253078 = ink2_106746; set(x_106720, NM(289), t253078, SITE(162163)); t253078; });
}
}
}
} }
} }
double bend4_106750 = (truthy(c2_106725) ? (num(({ const Value t253079[] = {({ Value t253080 = get(c2_106725, NM(1991), SITE(162164)); add(t253080, Value((num(push_106727) * 0.3))); }), Value(0.0), Value(0.35)}; call(G.clamp19_5017, undefined, t253079, uint32_t(3)); })) * num(k_106723)) : 0.0);
(void)({ const Value t253082 = ({ const Value t253081 = TX(225); set(x_106720, NM(325), t253081, SITE(162165)); t253081; }); set(x_106720, NM(303), t253082, SITE(162166)); t253082; });
for (Walk t253083(listed({listed({ink2_106746, Value(Jmax(3.0, (0.085 * num(k_106723))))}), listed({({ const Value t253085[] = {TX(4202)}; call(Tn_106734, undefined, t253085, uint32_t(1)); }), Value(Jmax(1.6, (0.05 * num(k_106723))))})})); t253083.next();) { const Value t253084 = listOf(t253083.now()); Value col_106764 = element(t253084, 0.0); Value lw_106765 = element(t253084, 1.0);
{
(void)({ const Value t253086 = col_106764; set(x_106720, NM(289), t253086, SITE(162167)); t253086; });
(void)({ const Value t253087 = lw_106765; set(x_106720, NM(290), t253087, SITE(162168)); t253087; });
(void)({ const Value t253088 = x_106720; invoke(t253088, NM(119), SITE(162169), nullptr, uint32_t(0)); });
(void)({ const Value t253089 = x_106720; ({ const Value t253090[] = {Value((num(X0_106732) - (0.01 * num(k_106723)))), y_106724}; invoke(t253089, NM(326), SITE(162170), t253090, uint32_t(2)); }); });
(void)({ const Value t253091 = x_106720; ({ const Value t253092[] = {Value(f18047(4.0, X0_106732, k_106723, bend4_106750)), Value((num(y_106724) - (1.12 * num(k_106723))))}; invoke(t253091, NM(276), SITE(162171), t253092, uint32_t(2)); }); });
(void)({ const Value t253093 = x_106720; invoke(t253093, NM(291), SITE(162172), nullptr, uint32_t(0)); });
}
}
for (Walk t253094(listed({listed({ink2_106746, Value(Jmax(3.0, (0.075 * num(k_106723))))}), listed({({ const Value t253096[] = {TX(14048)}; call(Tn_106734, undefined, t253096, uint32_t(1)); }), Value(Jmax(1.6, (0.042 * num(k_106723))))})})); t253094.next();) { const Value t253095 = listOf(t253094.now()); Value col_106766 = element(t253095, 0.0); Value lw_106767 = element(t253095, 1.0);
{
(void)({ const Value t253097 = col_106766; set(x_106720, NM(289), t253097, SITE(162173)); t253097; });
(void)({ const Value t253098 = lw_106767; set(x_106720, NM(290), t253098, SITE(162174)); t253098; });
(void)({ const Value t253099 = x_106720; invoke(t253099, NM(119), SITE(162175), nullptr, uint32_t(0)); });
{ double i_106768 = 0.0;
for (; (i_106768 < 6.0); (void)(i_106768 = (i_106768 + 2.0))) {
{
double q2_106769 = ({ double t253101 = f18047(i_106768, X0_106732, k_106723, bend4_106750); (t253101 - (0.04 * num(k_106723))); }); double b_106770 = (num(y_106724) - (num(({ Value t253102 = G.RAILS_5082; element(t253102, i_106768); })) * num(k_106723))); double s2_106771 = (0.145 * num(k_106723));
(void)({ const Value t253103 = x_106720; ({ const Value t253104[] = {Value(q2_106769), Value((b_106770 + s2_106771))}; invoke(t253103, NM(326), SITE(162176), t253104, uint32_t(2)); }); });
(void)({ const Value t253105 = x_106720; ({ const Value t253106[] = {Value((q2_106769 - (0.075 * num(k_106723)))), Value((b_106770 + (s2_106771 * 0.55)))}; invoke(t253105, NM(276), SITE(162177), t253106, uint32_t(2)); }); });
(void)({ const Value t253107 = x_106720; ({ const Value t253108[] = {Value(q2_106769), Value(b_106770)}; invoke(t253107, NM(276), SITE(162178), t253108, uint32_t(2)); }); });
(void)({ const Value t253109 = x_106720; ({ const Value t253110[] = {Value((q2_106769 - (0.075 * num(k_106723)))), Value((b_106770 - (s2_106771 * 0.55)))}; invoke(t253109, NM(276), SITE(162179), t253110, uint32_t(2)); }); });
(void)({ const Value t253111 = x_106720; ({ const Value t253112[] = {Value(q2_106769), Value((b_106770 - s2_106771))}; invoke(t253111, NM(276), SITE(162180), t253112, uint32_t(2)); }); });
}
} }
(void)({ const Value t253113 = x_106720; invoke(t253113, NM(291), SITE(162181), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t253114 = TX(241); set(x_106720, NM(325), t253114, SITE(162182)); t253114; });
(void)({ const Value t253115 = ink2_106746; set(x_106720, NM(289), t253115, SITE(162183)); t253115; });
(void)({ const double t253116 = 1.1; set(x_106720, NM(290), Value(t253116), SITE(162184)); t253116; });
(void)({ const Value t253118 = ({ const Value t253117[] = {TX(435)}; call(Tn_106734, undefined, t253117, uint32_t(1)); }); set(x_106720, NM(27), t253118, SITE(162185)); t253118; });
(void)({ const Value t253119 = x_106720; invoke(t253119, NM(119), SITE(162186), nullptr, uint32_t(0)); });
(void)({ const Value t253120 = x_106720; ({ const Value t253121[] = {X1_106733, y_106724}; invoke(t253120, NM(326), SITE(162187), t253121, uint32_t(2)); }); });
(void)({ const Value t253122 = x_106720; ({ const Value t253123[] = {add(X1_106733, Value((0.08 * num(k_106723)))), Value((num(y_106724) - (1.05 * num(k_106723))))}; invoke(t253122, NM(276), SITE(162188), t253123, uint32_t(2)); }); });
(void)({ const Value t253124 = x_106720; ({ const Value t253125[] = {add(X1_106733, Value((0.52 * num(k_106723)))), Value((num(y_106724) - (1.05 * num(k_106723))))}; invoke(t253124, NM(276), SITE(162189), t253125, uint32_t(2)); }); });
(void)({ const Value t253126 = x_106720; ({ const Value t253127[] = {add(X1_106733, Value((0.6 * num(k_106723)))), y_106724}; invoke(t253126, NM(276), SITE(162190), t253127, uint32_t(2)); }); });
(void)({ const Value t253128 = x_106720; invoke(t253128, NM(277), SITE(162191), nullptr, uint32_t(0)); });
(void)({ const Value t253129 = x_106720; invoke(t253129, NM(204), SITE(162192), nullptr, uint32_t(0)); });
(void)({ const Value t253130 = x_106720; invoke(t253130, NM(291), SITE(162193), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t253131 = x_106720; invoke(t253131, NM(40), SITE(162194), nullptr, uint32_t(0)); });
return undefined;
}
// thick 153610
double f18068(Value i_107010, Value n3_107004) { 
return (0.022 + ({ double t253759 = (0.05 * Jmin(1.0, (num(i_107010) / 3.0))); (t253759 * Jmin(1.0, ((((num(n3_107004) - 1.0) - num(i_107010)) / 1.5) + 0.4))); }));
}
// function 153936
Value w18088(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_107133 = c[0]; Value j_107134 = c[1]; 
Value own9_107135 = (truthy(({ const Value t254196 = get(self, NM(86), SITE(163186)); !truthy(t254196) ? t254196 : Value((equal(j_107134, Value(0.0)) || equal(j_107134, Value(5.0)))); })) ? get(self, NM(86), SITE(163185)) : element(m3_107133, 0.0)); Value t_107136 = (truthy(get(self, NM(372), SITE(163188))) ? ({ const Value t254197 = self; ({ const Value t254198[] = {own9_107135}; invoke(t254197, NM(372), SITE(163187), t254198, uint32_t(1)); }); }) : own9_107135);
return ((equal(element(t_107136, 0.0), TX(1788)) && less(lengthOf(t_107136, SITE(163191)), Value(6.0), 1)) ? add(TX(1788), ({ const Value t254201 = ({ const Value t254199 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t254200[] = {Value(function(w18089, "", 1, {t_107136}, 2))}; invoke(t254199, NM(16), SITE(163189), t254200, uint32_t(1)); }); }); ({ const Value t254202[] = {TX(2)}; invoke(t254201, NM(17), SITE(163190), t254202, uint32_t(1)); }); })) : own9_107135);
}
// function 154857
Value w18165(const Call& c) { Globals& G = *now_; (void)c;   const Value l_107674 = c.fn->held_()[0]; const Value r4_107675 = c.fn->held_()[1];  Value v_107676 = c[0]; const Value t255424 = listOf(c[1]); Value x_107677 = element(t255424, 0.0); Value y_107678 = element(t255424, 1.0); Value q2_107679 = element(t255424, 2.0); 
double d_107680 = std::fabs((num(({ const Value t255425[] = {x_107677, l_107674, r4_107675}; call(G.clamp21_5105, undefined, t255425, uint32_t(3)); })) - num(x_107677)));
return (less(Value(d_107680), q2_107679, 0) ? Value(Jmin(num(v_107676), (num(y_107678) - std::sqrt(((num(q2_107679) * num(q2_107679)) - (d_107680 * d_107680)))))) : v_107676);
}
// set 155872
Value w18258(const Call& c) { Globals& G = *now_; (void)c;     Value k_108154 = c[0]; Value v_108155 = c[1]; 
return ({ const Value t257137[] = {add(({ const Value t257138[] = {get(G.D8_5147, NM(219), SITE(166080))}; call(G.pre_5143, undefined, t257138, uint32_t(1)); }), k_108154), v_108155}; call(G.write_5141, undefined, t257137, uint32_t(2)); });
}
// rename 155899
Value w18268(const Call& c) { (void)c; Value self = c.self;    Value name_108167 = c[0]; 
Value n3_108168 = ({ const Value t257184 = ({ const Value t257183 = ({ const Value t257182 = name_108167; truthy(t257182) ? t257182 : TX(2); }); invoke(t257183, NM(328), SITE(166116), nullptr, uint32_t(0)); }); ({ const Value t257185[] = {Value(0.0), Value(18.0)}; invoke(t257184, NM(74), SITE(166117), t257185, uint32_t(2)); }); });
if (truthy(n3_108168)) {
{
(void)({ const Value t257186 = n3_108168; set(get(self, NM(219), SITE(166118)), NM(91), t257186, SITE(166119)); t257186; });
(void)({ const Value t257187 = self; invoke(t257187, NM(35), SITE(166120), nullptr, uint32_t(0)); });
}
}
return get(get(self, NM(219), SITE(166121)), NM(91), SITE(166122));
}
// side 156285
Value w18321(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t257663 = c[0]; if (t257663.undef()) t257663 = ({ const Value t257664 = get(self, NM(476), SITE(166613)); ({ const Value t257665[] = {TX(14252)}; invoke(t257664, NM(2585), SITE(166614), t257665, uint32_t(1)); }); }); Value el2_108293 = t257663; Value t257666 = c[1]; if (t257666.undef()) t257666 = get(self, NM(495), SITE(166615)); Value i_108294 = t257666; 
Value p_108295 = ({ const Value t257667 = el2_108293; !truthy(t257667) ? t257667 : f5410(el2_108293, i_108294, made(SHAPE(2530), {Value(50.0), Value(true), Value(function(w18322, "again", 0, {self}, 2))})); });
if (!truthy(p_108295)) {
return undefined;
}
const Value t257668 = p_108295; needObject(t257668); Value x_108296 = get(t257668, NM(7), SITE(166616)); Value k_108297 = get(t257668, NM(152), SITE(166617)); Value w_108298 = get(t257668, NM(4), SITE(166618)); Value h4_108299 = get(t257668, NM(140), SITE(166619)); Value a2_108300 = get(t257668, NM(60), SITE(166620)); Value q2_108301 = get(t257668, NM(806), SITE(166621)); Value l_108302 = get(t257668, NM(117), SITE(166622)); double x02_108303 = ({ double t257669 = ((num(w_108298) - ((num(q2_108301) - num(l_108302)) * num(k_108297))) / 2.0); (t257669 - (num(l_108302) * num(k_108297))); }); double y_108304 = (num(h4_108299) - 19.0); bool ft_108305 = less(get(G.U_21, NM(152), SITE(166623)), Value(1.0), 0);
(void)({ const Value t257670 = get(G.C_30, NM(1626), SITE(166624)); set(x_108296, NM(289), t257670, SITE(166625)); t257670; });
double A3_108307 = (x02_108303 + (num(get(element(get(a2_108300, NM(236), SITE(166626)), 0.0), NM(7), SITE(166627))) * num(k_108297))); double B14_108308 = (x02_108303 + (num(get(({ Value t257671 = get(a2_108300, NM(236), SITE(166628)); element(t257671, (num(lengthOf(get(a2_108300, NM(236), SITE(166629)), SITE(166630))) - 1.0)); }), NM(7), SITE(166631))) * num(k_108297)));
(void)({ const double t257672 = 1.0; set(x_108296, NM(290), Value(t257672), SITE(166632)); t257672; });
if ((B14_108308 > A3_108307)) {
{
(void)({ const Value t257673 = x_108296; invoke(t257673, NM(119), SITE(166633), nullptr, uint32_t(0)); });
for (Walk t257674(listed({Value(A3_108307), Value(B14_108308)})); t257674.next();) { Value p2_108313 = t257674.now();
{
(void)({ const Value t257675 = x_108296; ({ const Value t257676[] = {p2_108313, Value((y_108304 + 3.0))}; invoke(t257675, NM(326), SITE(166634), t257676, uint32_t(2)); }); });
(void)({ const Value t257677 = x_108296; ({ const Value t257678[] = {p2_108313, Value((y_108304 + 14.0))}; invoke(t257677, NM(276), SITE(166635), t257678, uint32_t(2)); }); });
}
}
(void)({ const Value t257679 = x_108296; ({ const Value t257680[] = {Value(A3_108307), Value((y_108304 + 9.0))}; invoke(t257679, NM(326), SITE(166636), t257680, uint32_t(2)); }); });
(void)({ const Value t257681 = x_108296; ({ const Value t257682[] = {Value(B14_108308), Value((y_108304 + 9.0))}; invoke(t257681, NM(276), SITE(166637), t257682, uint32_t(2)); }); });
(void)({ const Value t257683 = x_108296; invoke(t257683, NM(291), SITE(166638), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t257685 = ({ const Value t257684[] = {Value(12.0)}; call(G.F_31, undefined, t257684, uint32_t(1)); }); set(x_108296, NM(26), t257685, SITE(166639)); t257685; });
(void)({ const Value t257686 = TX(11); set(x_108296, NM(31), t257686, SITE(166640)); t257686; });
Value s2_108309 = f18323(({ const Value t257690 = ({ const Value t257687[] = {i_108294}; call(G.base8_5128, undefined, t257687, uint32_t(1)); }); truthy(t257690) ? t257690 : Value(std::fabs(({ Value t257689 = get(({ Value t257688 = get(a2_108300, NM(236), SITE(166641)); element(t257688, (num(lengthOf(get(a2_108300, NM(236), SITE(166642)), SITE(166643))) - 1.0)); }), NM(7), SITE(166644)); (num(t257689) - num(get(element(get(a2_108300, NM(236), SITE(166645)), 0.0), NM(7), SITE(166646)))); }))); }), ft_108305); Value tw_108310 = add(get(({ const Value t257691 = x_108296; ({ const Value t257692[] = {s2_108309}; invoke(t257691, NM(28), SITE(166647), t257692, uint32_t(1)); }); }), NM(29), SITE(166648)), Value(10.0));
if ((B14_108308 > A3_108307)) {
{
(void)({ const Value t257693 = x_108296; ({ const Value t257694[] = {Value((((A3_108307 + B14_108308) / 2.0) - (num(tw_108310) / 2.0))), Value((y_108304 + 2.0)), tw_108310, Value(15.0)}; invoke(t257693, NM(1928), SITE(166649), t257694, uint32_t(4)); }); });
(void)({ const Value t257695 = get(G.C_30, NM(215), SITE(166650)); set(x_108296, NM(27), t257695, SITE(166651)); t257695; });
(void)({ const Value t257696 = x_108296; ({ const Value t257697[] = {s2_108309, Value(((A3_108307 + B14_108308) / 2.0)), Value((y_108304 + 13.0))}; invoke(t257696, NM(33), SITE(166652), t257697, uint32_t(3)); }); });
}
}
(void)({ const Value t257698 = get(G.C_30, NM(215), SITE(166653)); set(x_108296, NM(27), t257698, SITE(166654)); t257698; });
(void)({ const Value t257699 = TX(9); set(x_108296, NM(31), t257699, SITE(166655)); t257699; });
(void)({ const Value t257700 = x_108296; ({ const Value t257701[] = {glue({f18323(({ const Value t257703 = ({ const Value t257702[] = {i_108294}; call(G.long_5127, undefined, t257702, uint32_t(1)); }); truthy(t257703) ? t257703 : lengthOf(a2_108300, SITE(166656)); }), ft_108305), TX(14253)}), Value((num(w_108298) - 4.0)), Value(12.0)}; invoke(t257700, NM(33), SITE(166657), t257701, uint32_t(3)); }); });
(void)({ const Value t257704 = TX(13); set(x_108296, NM(31), t257704, SITE(166658)); t257704; });
Value c2_108311 = element(get(get(self, NM(3866), SITE(166659)), NM(1512), SITE(166660)), i_108294);
if (truthy(get(c2_108311, NM(678), SITE(166661)))) {
(void)({ const Value t257705 = x_108296; ({ const Value t257706[] = {get(c2_108311, NM(678), SITE(166662)), Value(4.0), Value(12.0)}; invoke(t257705, NM(33), SITE(166663), t257706, uint32_t(3)); }); });
}
return undefined;
}
// carOf 157601
Value w18416(const Call& c) { Globals& G = *now_; (void)c;     Value i_108656 = c[0]; 
return ({ const Value t258759 = G.CARS5_5259; ({ const Value t258760[] = {Value(function(w18417, "", 1, {i_108656}, 2))}; invoke(t258759, NM(208), SITE(167587), t258760, uint32_t(1)); }); });
}
// choices 158533
Value w18500(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_109066 = call(G.net3_5178, undefined, nullptr, uint32_t(0));
return (truthy(n3_109066) ? ({ Arr* t259810 = array(2); t259810->push(listed({TX(14296), TX(14297)})); spread(t259810, (truthy(get(n3_109066, NM(3958), SITE(168655))) ? listed({listed({TX(14298), TX(14299)})}) : Value(array()))); Value{t259810}; }) : Value(array()));
}
// lim2 158880
Value w18534(const Call& c) { (void)c;     Value x_109202 = c[0]; Value t260218 = c[1]; if (t260218.undef()) t260218 = Value(0.0); Value a2_109203 = t260218; Value t260219 = c[2]; if (t260219.undef()) t260219 = Value(1.0); Value b_109204 = t260219; 
return (less(x_109202, a2_109203, 0) ? a2_109203 : (less(x_109202, b_109204, 1) ? b_109204 : x_109202));
}
// function 160081
Value w18799(const Call& c) { Globals& G = *now_; (void)c;     Value e_109696 = c[0]; 
return Value((({ double t262924 = ({ Value t262922 = ({ const Value t262920[] = {e_109696, TX(492), TX(2103), TX(494), TX(2215), TX(14449)}; call(G.at16_5343, undefined, t262920, uint32_t(6)); }); (num(t262922) * num(({ const Value t262921[] = {e_109696, Value(13.5), Value(19.0)}; call(G.hours_5344, undefined, t262921, uint32_t(3)); }))); }); (t262924 * num(({ const Value t262923[] = {get(e_109696, NM(490), SITE(171247)), Value(20.0), Value(26.0)}; call(G.up3_5341, undefined, t262923, uint32_t(3)); }))); }) * 0.4));
}
// function 160121
Value w18838(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_109734 = c.fn->held_()[0]; const Value b_109735 = c.fn->held_()[1]; const Value t_109736 = c.fn->held_()[2];  Value e_109737 = c[0]; 
return Value(({ double t263166 = ({ Value t263164 = ({ const Value t263162[] = {e_109737, a2_109734, b_109735, Value(0.4)}; call(G.hours_5344, undefined, t263162, uint32_t(4)); }); (num(t263164) * num(({ const Value t263163[] = {get(e_109737, NM(490), SITE(171373)), t_109736, add(t_109736, Value(5.0))}; call(G.up3_5341, undefined, t263163, uint32_t(3)); }))); }); (t263166 * (1.0 - num(({ const Value t263165[] = {Value((num(get(e_109737, NM(489), SITE(171374))) * 4.0))}; call(G.lim3_5340, undefined, t263165, uint32_t(1)); })))); }));
}
// function 160284
Value w18939(const Call& c) { (void)c;     Value e_109844 = c[0]; 
return Value((({ double t263721 = ({ double t263720 = ({ Value t263717 = ({ const bool t263715 = equal(get(e_109844, NM(650), SITE(171655)), TX(14453)); t263715 ? Value(t263715) : Value((0.8 * double(equal(get(e_109844, NM(650), SITE(171656)), TX(14468))))); }); (num(t263717) * ({ double t263716 = (num(get(e_109844, NM(426), SITE(171657))) * 2.2); (t263716 + (0.5 * num(get(e_109844, NM(607), SITE(171658))))); })); }); (t263720 * num(({ const Value t263718 = e_109844; ({ const Value t263719[] = {Value(255.0), Value(90.0), Value(20.0)}; invoke(t263718, NM(678), SITE(171659), t263719, uint32_t(3)); }); }))); }); (t263721 * double(less(get(e_109844, NM(490), SITE(171660)), Value(14.0), 1))); }) * 1.6));
}
// function 160574
Value w19040(const Call& c) { (void)c;   const Value v_110006 = c.fn->held_()[0];  Value r4_110011 = c[0]; 
return Value(equal(get(r4_110011, NM(296), SITE(172317)), v_110006));
}
// function 160595
Value w19042(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value m3_110017 = c.fn->held_()[0]; const Value b_110019 = c.fn->held_()[1];  Value i_110031 = c[0]; 
return Value((({ Value t264726 = get(i_110031, NM(478), SITE(172384)); equal(t264726, get(m3_110017, NM(1044), SITE(172385))); }) && ({ double t264729 = ({ double t264728 = ({ Value t264727 = get(i_110031, NM(103), SITE(172386)); (num(t264727) - num(get(self, NM(1912), SITE(172387)))); }); Jhypot(t264728, num(get(i_110031, NM(493), SITE(172388)))); }); (t264729 < (num(b_110019) * 1.3)); })));
}
// thunder 160731
Value w19065(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t264978 = c[0]; if (t264978.undef()) t264978 = Value(0.0); Value wait_110102 = t264978; 
(void)({ const Value t264979 = get(self, NM(2176), SITE(172639)); ({ const Value t264980[] = {made(SHAPE(2595), {add(get(self, NM(174), SITE(172640)), wait_110102), Value(function(w19066, "do", 0, {self}, 2))})}; invoke(t264979, NM(2), SITE(172641), t264980, uint32_t(1)); }); });
return undefined;
}
// landOf2 160990
Value w19094(const Call& c) { Globals& G = *now_; (void)c;     Value l_110245 = c[0]; 
return (truthy(({ const Value t265448 = G.LANDS5_5380; ({ const Value t265449[] = {l_110245}; invoke(t265448, NM(443), SITE(173102), t265449, uint32_t(1)); }); })) ? l_110245 : ({ const Value t265447 = element(G.ALSO_5381, l_110245); truthy(t265447) ? t265447 : TX(49); }));
}
// function 161077
Value w19099(const Call& c) { (void)c;     Value v_110251 = c[0]; 
return ({ const Value t265497 = get(get(v_110251, NM(124), SITE(173143)), NM(81), SITE(173144)); !truthy(t265497) ? t265497 : Value(!truthy(({ Value t265494; t265494 = ({ const Value t265495 = get(get(v_110251, NM(124), SITE(173145)), NM(296), SITE(173146)); if (t265495.none()) goto L265493; ({ const Value t265496[] = {TX(252)}; invoke(t265495, NM(202), SITE(173147), t265496, uint32_t(1)); }); }); L265493: t265494; }))); });
}
// dim15 161546
Value f19155(Value v2_110462) { 
return ({ Value t266293; t266293 = ({ const Value t266294 = get(v2_110462, NM(296), SITE(173889)); if (t266294.none()) goto L266292; ({ const Value t266295[] = {TX(252)}; invoke(t266294, NM(202), SITE(173890), t266295, uint32_t(1)); }); }); L266292: t266293; });
}
// ago 162596
double f19291(Value c2_110977, Value past_110958, double rare4_110959) { 
Value n4_110978 = ({ const Value t267914 = past_110958; ({ const Value t267915[] = {get(c2_110977, NM(80), SITE(175355))}; invoke(t267914, NM(229), SITE(175356), t267915, uint32_t(1)); }); });
return (less(n4_110978, Value(0.0), 0) ? 1000.0 : (num(n4_110978) * (truthy(get(c2_110977, NM(481), SITE(175357))) ? rare4_110959 : 1.0)));
}
Value w19291(const Call& c) { (void)c; const Value past_110958 = c.fn->held_()[0]; const double rare4_110959 = num(c.fn->held_()[1]); return Value(f19291(c[0], past_110958, rare4_110959)); }
// write 162686
Value w19322(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_111041 = c[0]; Value w_111042 = c[1]; Value cut3_111043 = c[2]; 
if (truthy(cut3_111043)) {
(void)({ const Value t268106 = self; invoke(t268106, NM(180), SITE(175510), nullptr, uint32_t(0)); });
}
if (less(ms_111041, Value(20.0), 0)) {
(void)({ Value t268108; t268108 = ({ const Value t268109 = self; const Value t268110 = get(t268109, NM(4169), SITE(175511)); if (t268110.none()) goto L268107; ({ Arr* t268111 = array(1); spread(t268111, w_111042); const Value t268111r = call(t268110, t268109, t268111->a, uint32_t(t268111->n)); keep(t268111); t268111r; }); }); L268107: t268108; });
} else {
(void)({ const Value t268114 = ({ const Value t268113 = self; Value t268112 = get(t268113, NM(2424), SITE(175512)); if (!truthy(t268112)) { t268112 = Value(array()); set(t268113, NM(2424), t268112, SITE(175513)); } t268112; }); ({ const Value t268115[] = {({ const Value t268116[] = {Value(function(w19323, "", 0, {w_111042, self}, 2)), ms_111041}; call(global(NM(223), SITE(175514)), undefined, t268116, uint32_t(2)); })}; invoke(t268114, NM(2), SITE(175515), t268115, uint32_t(1)); }); });
}
return undefined;
}
// function 163022
Value w19363(const Call& c) { (void)c;     Value a2_111172 = c[0]; 
return listed({a2_111172, get(a2_111172, NM(7), SITE(175983))});
}
// place_ 164091
Value w19430(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t270006 = ({ Value t270005 = G.SITES_4394; element(t270005, get(self, NM(80), SITE(177109))); }); truthy(t270006) ? t270006 : get(G.SITES_4394, NM(715), SITE(177110)); });
}
// function 164353
Value w19474(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value c2_111787 = c.fn->held_()[0]; const Value I2_111839 = c.fn->held_()[1]; const double w_111838 = num(c.fn->held_()[2]); const Value now4_111804 = c.fn->held_()[3]; const double W1_111840 = num(c.fn->held_()[4]); const double H1_111841 = num(c.fn->held_()[5]);  Value px3_111845 = c[0]; Value py2_111846 = c[1]; Value k__111847 = c[2]; Value die2_111848 = c[3]; 
return ({ const Value t270608 = c2_111787; ({ const Value t270609[] = {I2_111839, Value((num(k__111847) * w_111838)), Value(((f4442(now4_111804, die2_111848, ({ const Value t270610 = get(self, NM(403), SITE(177639)); truthy(t270610) ? t270610 : Value(0.0); })) * 2.0) * w_111838)), Value(w_111838), Value((2.0 * w_111838)), Value((num(px3_111845) - (W1_111840 / 2.0))), Value((num(py2_111846) - H1_111841)), Value(W1_111840), Value(H1_111841)}; invoke(t270608, NM(47), SITE(177640), t270609, uint32_t(9)); }); });
}
// function 164493
Value w19502(const Call& c) { (void)c;   const Value L5_111912 = c.fn->held_()[0]; const Value q__111941 = c.fn->held_()[1];  Value p_111976 = c[0]; 
return ({ const Value t270871 = ({ const Value t270869 = L5_111912; ({ const Value t270870[] = {p_111976}; invoke(t270869, NM(193), SITE(177846), t270870, uint32_t(1)); }); }); ({ const Value t270872[] = {q__111941}; invoke(t270871, NM(16), SITE(177847), t270872, uint32_t(1)); }); });
}
// function 165372
Value w19580(const Call& c) { (void)c;   const Value q2_112399 = c.fn->held_()[0];  Value x_112401 = c[0]; Value v_112402 = c[1]; 
Value b_112403 = ({ const Value t271607 = get(q2_112399, NM(100), SITE(178496)); ({ const Value t271608[] = {Value(function(w19581, "", 1, {q2_112399, x_112401}, 2))}; invoke(t271607, NM(208), SITE(178497), t271608, uint32_t(1)); }); });
if (truthy(b_112403)) {
{
if ((less(get(b_112403, NM(296), SITE(178498)), Value(3.0), 0) && less(add(get(b_112403, NM(296), SITE(178499)), v_112402), Value(3.0), 3))) {
({ const Value t271609 = q2_112399; const Value t271611 = get(t271609, NM(203), SITE(178500)); const double t271612 = (num(t271611) + 1.0); set(t271609, NM(203), Value(t271612), SITE(178501)); t271612; });
}
(void)({ const Value t271613 = b_112403; const Value t271615 = get(t271613, NM(296), SITE(178502)); const Value t271616 = add(t271615, v_112402); set(t271613, NM(296), t271616, SITE(178503)); t271616; });
}
}
return undefined;
}
// function 166571
Value w19678(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value T6_112869 = c.fn->held_()[0];  Value s2_112870 = c[0]; Value v_112871 = c[1]; Value st6_112872 = c[2]; Value N8_112873 = c[3]; 
if (truthy(({ const Value t273115 = get(get(self, NM(150), SITE(180042)), NM(735), SITE(180043)); !truthy(t273115) ? t273115 : Value(!truthy(get(get(self, NM(3860), SITE(180044)), NM(2539), SITE(180045)))); }))) {
(void)({ const Value t273116 = self; ({ const Value t273117[] = {s2_112870, v_112871, N8_112873}; invoke(t273116, NM(2170), SITE(180046), t273117, uint32_t(3)); }); });
}
return get(T6_112869, NM(143), SITE(180047));
}
// leaping 167353
Value w19735(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_113185 = c[0]; 
Value L5_113186 = get(self, NM(1226), SITE(181137));
if (!truthy(L5_113186)) {
return undefined;
}
(void)({ const Value t274289 = L5_113186; const Value t274291 = get(t274289, NM(1240), SITE(181138)); const Value t274292 = add(t274291, dt_113185); set(t274289, NM(1240), t274292, SITE(181139)); t274292; });
Value u_113187 = (truthy(({ const Value t274299 = ({ const Value t274298 = get(self, NM(1850), SITE(181145)); !truthy(t274298) ? t274298 : ({ Value t274296; t274296 = ({ const Value t274297 = get(self, NM(1600), SITE(181146)); if (t274297.none()) goto L274295; get(t274297, NM(1506), SITE(181147)); }); L274295: t274296; }); }); !truthy(t274299) ? t274299 : Value(less(get(L5_113186, NM(1240), SITE(181148)), Value(8.0), 0)); })) ? ({ const Value t274293 = get(get(get(self, NM(1600), SITE(181140)), NM(1506), SITE(181141)), NM(602), SITE(181142)); ({ const Value t274294[] = {get(L5_113186, NM(428), SITE(181143))}; invoke(t274293, NM(3080), SITE(181144), t274294, uint32_t(1)); }); }) : Value(1.0));
(void)({ const Value t274302 = ({ Value t274301 = get(L5_113186, NM(123), SITE(181149)); add(t274301, Value((({ Value t274300 = get(L5_113186, NM(428), SITE(181150)); (num(t274300) - num(get(L5_113186, NM(123), SITE(181151)))); }) * num(u_113187)))); }); set(self, NM(488), t274302, SITE(181152)); t274302; });
if (less(u_113187, Value(1.0), 3)) {
(void)({ const Value t274303 = null; set(self, NM(1226), t274303, SITE(181153)); t274303; });
}
return undefined;
}
// name 169666
Value w19972(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value code_114215 = c[0]; 
if (!truthy(code_114215)) {
return TX(2);
}
if (truthy(({ const Value t277683 = code_114215; ({ const Value t277684[] = {TX(1)}; invoke(t277683, NM(443), SITE(184923), t277684, uint32_t(1)); }); }))) {
return ({ const Value t277688 = ({ const Value t277686 = ({ const Value t277685[] = {code_114215}; call(G.codes_5605, undefined, t277685, uint32_t(1)); }); ({ const Value t277687[] = {Value(function(w19973, "", 1, {self}, 2))}; invoke(t277686, NM(16), SITE(184924), t277687, uint32_t(1)); }); }); ({ const Value t277689[] = {TX(14896)}; invoke(t277688, NM(17), SITE(184925), t277689, uint32_t(1)); }); });
}
if (equal(element(code_114215, 0.0), TX(74))) {
{
Value n4_114219 = ({ const Value t277690[] = {({ const Value t277691 = code_114215; ({ const Value t277692[] = {Value(1.0)}; invoke(t277691, NM(74), SITE(184927), t277692, uint32_t(1)); }); })}; call(global(NM(414), SITE(184926)), undefined, t277690, uint32_t(1)); }); Value w_114220 = ({ const Value t277694 = element(({ const Value t277693 = self; invoke(t277693, NM(4292), SITE(184928), nullptr, uint32_t(0)); }), n4_114219); truthy(t277694) ? t277694 : glue({TX(14897), add(n4_114219, Value(1.0))}); });
return (truthy(({ const Value t277695 = code_114215; ({ const Value t277696[] = {TX(975)}; invoke(t277695, NM(202), SITE(184929), t277696, uint32_t(1)); }); })) ? add(TX(14898), w_114220) : w_114220);
}
}
double n3_114216 = num(element(code_114215, 1.0)); Value d_114217 = element(code_114215, 2.0);
return (truthy(element(listed({TX(14901), TX(14901), TX(14902), TX(14902)}), n3_114216)) ? glue({((n3_114216 < 2.0) ? TX(14668) : TX(14667)), TX(14899), (truthy(Jmod(n3_114216, 2.0)) ? (equal(d_114217, TX(114)) ? TX(286) : TX(3002)) : (equal(d_114217, TX(114)) ? TX(13) : TX(9)))}) : glue({TX(14900), Value((n3_114216 + 1.0)), d_114217}));
}
// k 170195
Value w20017(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_114374 = c[0]; 
return Value((less(x_114374, Value(0.0), 2) ? 0.0 : ({ Value t278280 = get(self, NM(126), SITE(185431)); Jmin(num(t278280), double(i32((num(x_114374) / G.STEP16_5624)) | i32(0.0))); })));
}
// pull 171060
Value w20074(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_114685 = c[0]; 
double t_114686 = 0.0;
{ double i_114687 = 0.0;
for (; ({ double t279382 = i_114687; less(Value(t279382), get(self, NM(126), SITE(186699)), 0); }); (i_114687 = (i_114687 + 1.0))) {
{
Value b_114688 = ({ Value t279383 = get(self, NM(292), SITE(186700)); element(t279383, i_114687); });
if (equal(b_114688, m3_114685)) {
continue;
}
double g_114689 = ({ double t279386 = ({ Value t279384 = get(b_114688, NM(103), SITE(186701)); (num(t279384) - num(get(m3_114685, NM(103), SITE(186702)))); }); (t279386 - (num(({ Value t279385 = get(b_114688, NM(85), SITE(186703)); add(t279385, get(m3_114685, NM(85), SITE(186704))); })) / 2.0)); }); double d_114690 = std::fabs(({ Value t279387 = get(b_114688, NM(8), SITE(186705)); (num(t279387) - num(get(m3_114685, NM(8), SITE(186706)))); }));
if ((((g_114689 > 0.0) && (g_114689 < 60.0)) && (d_114690 < 1.6))) {
(void)(t_114686 = ({ double t279394 = t_114686; Jmax(t279394, (({ double t279393 = ({ double t279391 = ({ double t279389 = (less(get(b_114688, NM(2011), SITE(186707)), Value(6000.0), 1) ? 0.42 : 0.3); (t279389 * num(({ const Value t279388[] = {Value((1.6 - d_114690))}; call(G.clamp4_264, undefined, t279388, uint32_t(1)); }))); }); (t279391 * Jmin(1.0, (({ Value t279390 = get(b_114688, NM(4), SITE(186708)); (num(t279390) * num(get(b_114688, NM(85), SITE(186709)))); }) / 7.5))); }); (t279393 * num(({ const Value t279392[] = {Value((num(get(b_114688, NM(296), SITE(186710))) / 30.0))}; call(G.clamp4_264, undefined, t279392, uint32_t(1)); }))); }) * (1.0 - (g_114689 / 62.0)))); }));
}
}
} }
(void)({ const Value t279395 = m3_114685; const Value t279397 = get(t279395, NM(2269), SITE(186711)); const Value t279398 = add(t279397, Value((({ double t279399 = t_114686; (t279399 - num(get(m3_114685, NM(2269), SITE(186712)))); }) * 0.08))); set(t279395, NM(2269), t279398, SITE(186713)); t279398; });
return undefined;
}
// act 171930
Value w20158(const Call& c) { (void)c;     Value x_114808 = c[0]; Value k_114809 = c[1]; 
(void)({ const double t279550 = 1.0; set(get(x_114808, NM(116), SITE(186953)), NM(2220), Value(t279550), SITE(186954)); t279550; });
if (equal(k_114809, TX(13071))) {
(void)({ const double t279551 = 1.0; set(get(x_114808, NM(116), SITE(186955)), NM(150), Value(t279551), SITE(186956)); t279551; });
}
return undefined;
}
// then 172075
Value w20200(const Call& c) { (void)c;     Value x_114847 = c[0]; Value k_114848 = c[1]; 
return (equal(k_114848, TX(2651)) ? listed({listed({TX(2), TX(15350)})}) : (equal(k_114848, TX(2649)) ? listed({listed({TX(2), TX(15351)})}) : (equal(k_114848, TX(3492)) ? listed({listed({TX(2), TX(15352)})}) : listed({listed({TX(2), TX(15353)})}))));
}
// only 172268
Value w20266(const Call& c) { (void)c;     Value x_114905 = c[0]; 
return Value(equal(get(get(x_114905, NM(116), SITE(187052)), NM(142), SITE(187053)), TX(3238)));
}
// lines 172457
Value w20309(const Call& c) { Globals& G = *now_; (void)c;     Value x_114958 = c[0]; 
Value e_114959 = get(get(get(x_114958, NM(103), SITE(187153)), NM(2211), SITE(187154)), NM(101), SITE(187155));
return ({ Arr* t279674 = array(10); t279674->push(listed({TX(248), TX(15743)})); t279674->push(listed({TX(2), TX(15744)})); t279674->push(listed({TX(2649), TX(15745), TX(14953)})); t279674->push(listed({TX(2), TX(15746)})); t279674->push(listed({TX(248), TX(15747)})); spread(t279674, (equal(e_114959, TX(3237)) ? listed({listed({TX(2), TX(15748)}), listed({TX(2), TX(15749)}), listed({TX(2650), TX(15750), TX(15751)})}) : (equal(e_114959, TX(2593)) ? listed({listed({TX(2), TX(15752)}), listed({TX(2650), TX(15753), TX(14921)})}) : (equal(e_114959, TX(3238)) ? listed({listed({TX(2), TX(15754)}), listed({TX(2), TX(15755)}), listed({TX(2650), TX(15756), TX(15757)})}) : listed({listed({TX(2), TX(15758)}), listed({TX(2), TX(15759)}), listed({TX(2650), TX(15760), TX(6778)}), listed({TX(14928), TX(15761), TX(14044)})}))))); spread(t279674, (equal(get(get(x_114958, NM(116), SITE(187156)), NM(2209), SITE(187157)), TX(3233)) ? listed({listed({TX(2), TX(15762)})}) : (truthy(({ const Value t279675[] = {x_114958}; call(G.told2_5685, undefined, t279675, uint32_t(1)); })) ? listed({listed({TX(3234), TX(15763), TX(15764)})}) : Value(array())))); spread(t279674, (equal(get(get(x_114958, NM(550), SITE(187160)), NM(478), SITE(187161)), TX(52)) ? listed({listed({TX(14951), TX(15765), TX(15766)})}) : (equal(get(get(x_114958, NM(550), SITE(187158)), NM(478), SITE(187159)), TX(13597)) ? listed({listed({TX(14951), TX(15767), TX(15766)})}) : Value(array())))); t279674->push(listed({TX(248), TX(15768)})); t279674->push(listed({TX(2650), TX(15769), TX(113)})); Value{t279674}; });
}
// sum3 173113
Value w20396(const Call& c) { (void)c;     Value a2_115043 = c[0]; 
return ({ const Value t279740 = a2_115043; ({ const Value t279741[] = {Value(function(w20397, "", 2, {}, 2)), Value(0.0)}; invoke(t279740, NM(132), SITE(187306), t279741, uint32_t(2)); }); });
}
// wet5 173878
Value w20537(const Call& c) { Globals& G = *now_; (void)c;     Value q2_115314 = c[0]; 
return ({ const bool t280230 = equal(get(q2_115314, NM(152), SITE(187610)), TX(772)); t280230 ? Value(t280230) : ({ const Value t280228 = G.OPEN6_5890; ({ const Value t280229[] = {get(q2_115314, NM(495), SITE(187611))}; invoke(t280228, NM(443), SITE(187612), t280229, uint32_t(1)); }); }); });
}
// function 173880
Value w20542(const Call& c) { (void)c;     Value q2_115319 = c[0]; 
return Value(equal(get(q2_115319, NM(152), SITE(187618)), TX(3355)));
}
// function 173881
Value w20543(const Call& c) { (void)c;     Value q2_115320 = c[0]; 
return Value(less(get(q2_115320, NM(8), SITE(187619)), Value(2000.0), 0));
}
// ok 174076
Value w20648(const Call& c) { (void)c;      
return Value(true);
}
// function 174219
Value w20665(const Call& c) { (void)c;   const Value id_115443 = c.fn->held_()[0];  Value x_115445 = c[0]; 
return Value(({ Value t280463 = get(x_115445, NM(80), SITE(187817)); equal(t280463, Value(num(id_115443))); }));
}
// advertise 174334
Value w20688(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115504 = c[0]; Value id_115505 = c[1]; 
(void)({ const Value t280675[] = {s2_115504}; call(G.free2_5916, undefined, t280675, uint32_t(1)); });
Value c2_115506 = ({ const Value t280676[] = {s2_115504, id_115505}; call(G.own8_5843, undefined, t280676, uint32_t(2)); });
(void)({ const Value t280677[] = {Value(!truthy(({ Value t280679; t280679 = ({ const Value t280680 = c2_115506; if (t280680.none()) goto L280678; get(t280680, NM(2160), SITE(187975)); }); L280678: t280679; }))), TX(16040)}; call(G.need2_5915, undefined, t280677, uint32_t(2)); });
(void)({ const Value t280681[] = {({ const Value t280686 = ({ const Value t280685 = ({ const Value t280682 = c2_115506; !truthy(t280682) ? t280682 : Value(!truthy(get(c2_115506, NM(2147), SITE(187976)))); }); !truthy(t280685) ? t280685 : Value(({ Value t280684 = get(c2_115506, NM(143), SITE(187977)); less(t280684, ({ const Value t280683[] = {s2_115504}; call(G.stamp2_5842, undefined, t280683, uint32_t(1)); }), 2); })); }); !truthy(t280686) ? t280686 : Value(!truthy(get(c2_115506, NM(2188), SITE(187978)))); }), TX(16046)}; call(G.need2_5915, undefined, t280681, uint32_t(2)); });
(void)({ const Value t280687[] = {Value(!truthy(get(c2_115506, NM(2336), SITE(187979)))), ({ const Value t280688[] = {c2_115506}; call(G.NOTYOURS_5964, undefined, t280688, uint32_t(1)); })}; call(G.need2_5915, undefined, t280687, uint32_t(2)); });
(void)({ const Value t280689[] = {s2_115504, Value(40.0)}; call(G.cash_5918, undefined, t280689, uint32_t(2)); });
(void)f5772(s2_115504, Value((-40.0)), TX(3572));
(void)({ const Value t280691 = add(({ const Value t280690[] = {s2_115504}; call(G.stamp2_5842, undefined, t280690, uint32_t(1)); }), Value(1.0)); set(c2_115506, NM(2188), t280691, SITE(187980)); t280691; });
return undefined;
}
// k 175056
bool f20778(Value i_115756) { Globals& G = *now_; 
return ((!truthy(({ const Value t281678 = listed({TX(3355), TX(1613)}); ({ const Value t281679[] = {({ Value t281681; t281681 = ({ const Value t281682 = element(G.CARS6_5739, i_115756); if (t281682.none()) goto L281680; get(t281682, NM(83), SITE(188748)); }); L281680: t281681; })}; invoke(t281678, NM(443), SITE(188749), t281679, uint32_t(1)); }); })) && !equal(({ Value t281684; t281684 = ({ const Value t281685 = element(G.CARS6_5739, i_115756); if (t281685.none()) goto L281683; get(t281685, NM(484), SITE(188750)); }); L281683: t281684; }), TX(2575))) && !equal(({ Value t281687; t281687 = ({ const Value t281688 = element(G.CARS6_5739, i_115756); if (t281688.none()) goto L281686; get(t281688, NM(484), SITE(188751)); }); L281686: t281687; }), TX(3360)));
}
// function 176065
Value w20815(const Call& c) { (void)c;     Value c2_115838 = c[0]; 
return get(c2_115838, NM(495), SITE(188887));
}
// function 176169
Value w20846(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115884 = c.fn->held_()[0]; const Value refs_115888 = c.fn->held_()[1];  Value x_115902 = c[0]; 
return ({ const Value t282063[] = {get(get(x_115902, NM(806), SITE(189152)), NM(91), SITE(189153)), listed({TX(3932), get(x_115902, NM(152), SITE(189154))}), made(SHAPE(2850), {({ const Value t282065 = glue({get(get(x_115902, NM(806), SITE(189155)), NM(39), SITE(189156)), TX(67), ({ const Value t282064[] = {get(x_115902, NM(806), SITE(189157)), s2_115884}; call(G.paid_5990, undefined, t282064, uint32_t(2)); })}); invoke(t282065, NM(328), SITE(189158), nullptr, uint32_t(0)); }), Value(Jmod(num(({ const Value t282066 = global(NM(14), SITE(189159)); ({ Arr* t282067 = array(1); spread(t282067, ({ Arr* t282068 = array(2); spread(t282068, ({ const Value t282073 = ({ const Value t282071 = ({ const Value t282069 = refs_115888; ({ const Value t282070[] = {Value(function(w20847, "", 1, {s2_115884, x_115902}, 2))}; invoke(t282069, NM(16), SITE(189160), t282070, uint32_t(1)); }); }); ({ const Value t282072[] = {Value(function(w20848, "", 1, {}, 2))}; invoke(t282071, NM(70), SITE(189161), t282072, uint32_t(1)); }); }); ({ const Value t282074[] = {Value(function(w20849, "", 1, {}, 2))}; invoke(t282073, NM(16), SITE(189162), t282074, uint32_t(1)); }); })); t282068->push(Value((truthy(get(get(x_115902, NM(806), SITE(189163)), NM(1123), SITE(189164))) ? 0.0 : 1000000000.0))); Value{t282068}; })); const Value t282067r = invoke(t282066, NM(134), SITE(189165), t282067->a, uint32_t(t282067->n)); keep(t282067); t282067r; }); })), 1000000000.0))})}; call(G.go_5986, undefined, t282063, uint32_t(3)); });
}
// engine 176318
Value w20939(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116082 = c[0]; Value arg_116083 = c[1]; 
return ({ const Value t283026 = ({ const Value t283022 = G.W8_5994; ({ const Value t283023[] = {s2_116082, arg_116083}; invoke(t283022, NM(2139), SITE(190107), t283023, uint32_t(2)); }); }); truthy(t283026) ? t283026 : ({ const Value t283024 = G.V4_5993; ({ const Value t283025[] = {s2_116082}; invoke(t283024, NM(2342), SITE(190108), t283025, uint32_t(1)); }); }); });
}
// lose 176403
Value w20988(const Call& c) { (void)c;     Value s2_116170 = c[0]; Value n3_116171 = c[1]; 
(void)({ Value t283313 = get(s2_116170, NM(2211), SITE(190417)); ({ const Value t283312 = ({ const Value t283310 = ({ const Value t283309 = get(get(s2_116170, NM(2211), SITE(190414)), NM(1481), SITE(190415)); truthy(t283309) ? t283309 : Value(array()); }); ({ const Value t283311[] = {Value(function(w20989, "", 1, {n3_116171}, 2))}; invoke(t283310, NM(70), SITE(190416), t283311, uint32_t(1)); }); }); set(t283313, NM(1481), t283312, SITE(190418)); t283312; }); });
return undefined;
}
// sheet10 177571
Value f21136(Value a2_116527, Value b_116528, Value c2_116529, Value d_116530, Value main_116531, Value u_116532, Value paper2_116519, Value p_116525) { 
if (!truthy(paper2_116519)) {
{
(void)({ const Value t284378 = p_116525; ({ const Value t284379[] = {a2_116527, b_116528, Value((num(c2_116529) - num(a2_116527))), Value((num(d_116530) - num(b_116528))), TX(16779), Value(0.0)}; invoke(t284378, NM(61), SITE(191729), t284379, uint32_t(6)); }); });
{ Value y_116533 = add(b_116528, Value(0.09));
for (; less(y_116533, d_116530, 0); (void)(y_116533 = add(y_116533, Value(0.13)))) {
(void)({ const Value t284381 = p_116525; ({ const Value t284382[] = {listed({listed({a2_116527, y_116533}), listed({c2_116529, add(y_116533, Value(0.015))})}), TX(16783), Value(0.006)}; invoke(t284381, NM(117), SITE(191730), t284382, uint32_t(3)); }); });
} }
return undefined;
}
}
(void)({ const Value t284383 = p_116525; ({ const Value t284384[] = {a2_116527, b_116528, Value((num(c2_116529) - num(a2_116527))), Value((num(d_116530) - num(b_116528))), (truthy(double(i32(num(u_116532)) & i32(1.0))) ? TX(16784) : TX(16778)), Value(0.0)}; invoke(t284383, NM(61), SITE(191731), t284384, uint32_t(6)); }); });
{ double y_116534 = (num(d_116530) - 0.05);
for (; less(Value(y_116534), b_116528, 1); (void)(y_116534 = (y_116534 - 0.034))) {
{ Value q2_116535 = add(a2_116527, Value(0.03));
for (; less(q2_116535, c2_116529, 0); (void)(q2_116535 = add(q2_116535, Value(0.15)))) {
if ((((!truthy(main_116531) || ({ double t284387 = y_116534; (t284387 < (num(element(main_116531, 1.0)) - 0.02)); })) || ({ double t284388 = y_116534; less(Value(t284388), add(element(main_116531, 1.0), Value(0.2)), 1); })) || (std::fabs(({ Value t284389 = add(q2_116535, Value(0.06)); (num(t284389) - num(element(main_116531, 0.0))); })) > 0.36))) {
(void)({ const Value t284390 = p_116525; ({ const Value t284391[] = {listed({listed({q2_116535, Value(y_116534)}), listed({add(q2_116535, Value(0.12)), Value(y_116534)})}), TX(16785), Value(0.009)}; invoke(t284390, NM(117), SITE(191732), t284391, uint32_t(3)); }); });
}
} }
} }
{ Value q2_116536 = add(a2_116527, Value(0.5));
for (; less(q2_116536, c2_116529, 0); (void)(q2_116536 = add(q2_116536, Value(0.5)))) {
(void)({ const Value t284393 = p_116525; ({ const Value t284394[] = {listed({listed({q2_116536, b_116528}), listed({add(q2_116536, Value(0.02)), d_116530})}), TX(16786), Value(0.008)}; invoke(t284393, NM(117), SITE(191733), t284394, uint32_t(3)); }); });
} }
if (truthy(main_116531)) {
{
(void)({ const Value t284395 = p_116525; ({ const Value t284396[] = {Value((num(element(main_116531, 0.0)) - 0.34)), Value((num(element(main_116531, 1.0)) - 0.015)), Value(0.68), Value(0.2), TX(16778), Value(0.0)}; invoke(t284395, NM(61), SITE(191734), t284396, uint32_t(6)); }); });
(void)({ const Value t284397 = p_116525; ({ const Value t284398[] = {TX(16787), element(main_116531, 0.0), add(element(main_116531, 1.0), Value(0.092)), Value(0.086), TX(12189)}; invoke(t284397, NM(174), SITE(191735), t284398, uint32_t(5)); }); });
(void)({ const Value t284399 = p_116525; ({ const Value t284400[] = {TX(16788), element(main_116531, 0.0), add(element(main_116531, 1.0), Value(0.012)), Value(0.086), TX(12189)}; invoke(t284399, NM(174), SITE(191736), t284400, uint32_t(5)); }); });
}
}
return undefined;
}
// line10 177673
Value f21147(Value P15_116582, Value u2_116583, Value dk_116575, Value x_116564) { Globals& G = *now_; 
if (less(u2_116583, Value(0.0), 2)) {
return undefined;
}
for (Walk t284504(listed({listed({({ const Value t284506 = dk_116575; truthy(t284506) ? t284506 : TX(451); }), Value(6.4)}), listed({({ const Value t284507 = dk_116575; truthy(t284507) ? t284507 : TX(16795); }), Value(4.0)})})); t284504.next();) { const Value t284505 = listOf(t284504.now()); Value c2_116584 = element(t284505, 0.0); Value w_116585 = element(t284505, 1.0);
{
(void)({ const Value t284508 = c2_116584; set(x_116564, NM(289), t284508, SITE(191811)); t284508; });
(void)({ const Value t284509 = w_116585; set(x_116564, NM(290), t284509, SITE(191812)); t284509; });
(void)({ const Value t284510 = x_116564; invoke(t284510, NM(119), SITE(191813), nullptr, uint32_t(0)); });
(void)({ const Value t284511 = x_116564; ({ Arr* t284512 = array(1); spread(t284512, element(P15_116582, 0.0)); const Value t284512r = invoke(t284511, NM(326), SITE(191814), t284512->a, uint32_t(t284512->n)); keep(t284512); t284512r; }); });
(void)({ const Value t284513 = x_116564; ({ const Value t284514[] = {({ const Value t284515[] = {element(element(P15_116582, 0.0), 0.0), element(element(P15_116582, 1.0), 0.0), u2_116583}; call(G.mix17_6029, undefined, t284515, uint32_t(3)); }), ({ const Value t284516[] = {element(element(P15_116582, 0.0), 1.0), element(element(P15_116582, 1.0), 1.0), u2_116583}; call(G.mix17_6029, undefined, t284516, uint32_t(3)); })}; invoke(t284513, NM(276), SITE(191815), t284514, uint32_t(2)); }); });
(void)({ const Value t284517 = x_116564; invoke(t284517, NM(291), SITE(191816), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// S23 177946
Value w21180(const Call& c) { Globals& G = *now_; (void)c;     Value t_116662 = c[0]; Value a2_116663 = c[1]; Value b_116664 = c[2]; 
return ({ const Value t284680[] = {Value(({ double t284681 = (num(t_116662) - num(a2_116663)); (t284681 / (num(b_116664) - num(a2_116663))); }))}; call(G.ease18_6046, undefined, t284680, uint32_t(1)); });
}
// host 178053
Value w21215(const Call& c) { Globals& G = *now_; (void)c;      
return G.host_6079;
}
// function 178082
Value w21236(const Call& c) { Globals& G = *now_; (void)c;     Value p2_116721 = c[0]; 
(void)({ const Value t284757 = p2_116721; ({ const Value t284758[] = {Value(0.5), Value(0.62), Value(0.5)}; invoke(t284757, NM(239), SITE(192081), t284758, uint32_t(3)); }); });
(void)({ const Value t284759[] = {p2_116721}; call(G.creeper_2432, undefined, t284759, uint32_t(1)); });
return undefined;
}
// function 178810
Value w21291(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116892 = c.fn->held_()[0];  Value p_116893 = c[0]; 
Value d_116894 = ({ const Value t285254[] = {Value(({ double t285256 = num(({ const Value t285255 = get(get(c2_116892, NM(103), SITE(192359)), NM(2457), SITE(192360)); truthy(t285255) ? t285255 : construct(global(NM(768), SITE(192361)), nullptr, uint32_t(0)); })); (t285256 + (truthy(get(get(c2_116892, NM(103), SITE(192362)), NM(595), SITE(192363))) ? 0.0 : (7.0 * 60000.0))); }))}; construct(global(NM(768), SITE(192364)), t285254, uint32_t(1)); }); double a2_116895 = (std::sin((num(get(c2_116892, NM(174), SITE(192365))) * M_PI)) * 0.16); Value m3_116896 = ({ Value t285259 = ({ const Value t285257 = d_116894; invoke(t285257, NM(1386), SITE(192366), nullptr, uint32_t(0)); }); add(t285259, Value((num(({ const Value t285258 = d_116894; invoke(t285258, NM(4175), SITE(192367), nullptr, uint32_t(0)); })) / 60.0))); });
(void)({ const Value t285260 = p_116893; ({ const Value t285261[] = {Value(0.21), Value(0.36), Value(function(w21293, "", 1, {}, 2)), Value(a2_116895)}; invoke(t285260, NM(664), SITE(192368), t285261, uint32_t(4)); }); });
{ double n3_116902 = 0.0;
for (; (n3_116902 < 12.0); (n3_116902 = (n3_116902 + 1.0))) {
(void)({ const Value t285263 = p_116893; ({ const Value t285264[] = {listed({listed({Value((0.21 + (std::sin((({ double t285265 = n3_116902; (t285265 * num(G.TAU73_6071)); }) / 12.0)) * 0.125))), Value((0.51 + (std::cos((({ double t285266 = n3_116902; (t285266 * num(G.TAU73_6071)); }) / 12.0)) * 0.125)))}), listed({Value((0.21 + (std::sin((({ double t285267 = n3_116902; (t285267 * num(G.TAU73_6071)); }) / 12.0)) * 0.146))), Value((0.51 + (std::cos((({ double t285268 = n3_116902; (t285268 * num(G.TAU73_6071)); }) / 12.0)) * 0.146)))})}), G.INK11_6075, Value((truthy(Jmod(n3_116902, 3.0)) ? 0.006 : 0.012))}; invoke(t285263, NM(117), SITE(192369), t285264, uint32_t(3)); }); });
} }
(void)f21292((({ double t285270 = Jmod(num(({ const Value t285269 = d_116894; invoke(t285269, NM(1385), SITE(192370), nullptr, uint32_t(0)); })), 12.0); (t285270 + (num(m3_116896) / 60.0)); }) / 12.0), 0.085, 0.014, p_116893);
(void)f21292((num(m3_116896) / 60.0), 0.13, 0.009, p_116893);
(void)({ const Value t285271 = p_116893; ({ const Value t285272[] = {Value(0.21), Value(0.51), Value(0.01), G.INK11_6075, Value(0.0)}; invoke(t285271, NM(171), SITE(192371), t285272, uint32_t(5)); }); });
(void)({ const Value t285273 = p_116893; ({ const Value t285274[] = {Value(0.08), Value((-0.075)), Value(0.26), Value(0.06), TX(4307), TX(4308), Value(0.004)}; invoke(t285273, NM(61), SITE(192372), t285274, uint32_t(7)); }); });
(void)({ const Value t285275 = p_116893; ({ const Value t285276[] = {(truthy(get(get(c2_116892, NM(103), SITE(192373)), NM(595), SITE(192374))) ? TX(16902) : TX(16903)), Value(0.21), Value((-0.057)), Value(0.028), TX(4309)}; invoke(t285275, NM(174), SITE(192375), t285276, uint32_t(5)); }); });
return undefined;
}
// function 179247
Value w21394(const Call& c) { (void)c;      
return Value(1.0);
}
// DIM 179287
Value w21423(const Call& c) { Globals& G = *now_; (void)c;      
return G.DIM2_6147;
}
// mixc 179297
Value w21433(const Call& c) { Globals& G = *now_; (void)c;      
return G.mixc17_6149;
}
// pinion 180011
Value w21508(const Call& c) { (void)c;     Value p_117334 = c[0]; 
(void)({ const Value t286446 = p_117334; ({ const Value t286447[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(4339)}; invoke(t286446, NM(61), SITE(193284), t286447, uint32_t(5)); }); });
(void)({ const Value t286448 = p_117334; ({ const Value t286449[] = {Value(0.03), Value(0.055), Value(0.13), Value(0.036), TX(17038)}; invoke(t286448, NM(61), SITE(193285), t286449, uint32_t(5)); }); });
(void)({ const Value t286450 = p_117334; ({ const Value t286451[] = {listed({listed({Value(0.13), Value(0.022)}), listed({Value(0.2), Value(0.035)}), listed({Value(0.2), Value(0.112)}), listed({Value(0.13), Value(0.125)})}), TX(17034)}; invoke(t286450, NM(124), SITE(193286), t286451, uint32_t(2)); }); });
for (Walk t286452(listed({listed({Value(0.03), Value(1.0)}), listed({Value(0.05), Value(1.0)}), listed({Value(0.112), Value(0.0)})})); t286452.next();) { const Value t286453 = listOf(t286452.now()); Value a2_117335 = element(t286453, 0.0); Value b_117336 = element(t286453, 1.0);
(void)({ const Value t286454 = p_117334; ({ const Value t286455[] = {(truthy(b_117336) ? listed({listed({Value(0.132), add(a2_117335, Value(0.004))}), listed({Value(0.2), add(a2_117335, Value(0.01))}), listed({Value(0.2), add(a2_117335, Value(0.02))}), listed({Value(0.132), add(a2_117335, Value(0.016))})}) : listed({listed({Value(0.15), Value((num(a2_117335) - 0.006))}), listed({Value(0.19), Value((num(a2_117335) - 0.008))}), listed({Value(0.16), add(a2_117335, Value(0.004))})})), (truthy(b_117336) ? TX(1864) : TX(4289)), Value(1.0), Value(0.003)}; invoke(t286454, NM(124), SITE(193287), t286455, uint32_t(4)); }); });
}
(void)({ const Value t286456 = p_117334; ({ const Value t286457[] = {listed({listed({Value(0.06), Value(0.02)}), listed({Value(0.06), Value(0.055)})}), TX(4535), Value(0.008)}; invoke(t286456, NM(117), SITE(193288), t286457, uint32_t(3)); }); });
(void)({ const Value t286458 = p_117334; ({ const Value t286459[] = {Value(0.215), Value(0.025), Value(0.115), Value(0.07), TX(4533), Value(1.0), Value(0.004)}; invoke(t286458, NM(61), SITE(193289), t286459, uint32_t(7)); }); });
(void)({ const Value t286460 = p_117334; ({ const Value t286461[] = {TX(17039), Value(0.272), Value(0.063), Value(0.022), TX(4616)}; invoke(t286460, NM(174), SITE(193290), t286461, uint32_t(5)); }); });
(void)({ const Value t286462 = p_117334; ({ const Value t286463[] = {TX(17040), Value(0.272), Value(0.036), Value(0.022), TX(4616)}; invoke(t286462, NM(174), SITE(193291), t286463, uint32_t(5)); }); });
return undefined;
}
// function 180474
Value w21545(const Call& c) { (void)c;     Value c2_117429 = c[0]; 
return ({ const Value t286702 = c2_117429; ({ const Value t286703[] = {TX(4091), Value(function(w21546, "", 1, {c2_117429}, 2))}; invoke(t286702, NM(2444), SITE(193463), t286703, uint32_t(2)); }); });
}
// amends 181339
Value w21716(const Call& c) { (void)c;     Value d_117873 = c[0]; 
return made(SHAPE(2970), {TX(17209), listed({({ Obj* t287974 = object(8); copyInto(t287974, d_117873); t287974->put(NM(673), TX(2385)); t287974->put(NM(1140), TX(3335)); t287974->put(NM(495), Value(19.0)); t287974->put(NM(1227), TX(3034)); t287974->put(NM(488), Value(9.2)); t287974->put(NM(754), Value(0.0)); t287974->put(NM(1107), Value(function(w21717, "play", 1, {d_117873}, 2))); Value{t287974}; })})});
}
// at 183009
Value w21845(const Call& c) { (void)c;   const Value w_118219 = c.fn->held_()[0]; const Value k_118222 = c.fn->held_()[1]; const Value t0_118223 = c.fn->held_()[2]; const double a2_118220 = num(c.fn->held_()[3]); const Value P15_118218 = c.fn->held_()[4]; const Value h4_118221 = c.fn->held_()[5];  Value t_118225 = c[0]; 
Value m3_118226 = ({ const Value t288625 = w_118219; ({ const Value t288626[] = {t_118225}; invoke(t288625, NM(81), SITE(194766), t288626, uint32_t(1)); }); }); Value q2_118227 = ({ const Value t288627 = k_118222; ({ const Value t288628[] = {t_118225}; invoke(t288627, NM(81), SITE(194767), t288628, uint32_t(1)); }); }); Value front7_118228 = (truthy(m3_118226) ? (less(t_118225, t0_118223, 0) ? get(m3_118226, NM(7), SITE(194768)) : Value(a2_118220)) : Value(a2_118220)); Value gone2_118229 = (truthy(({ const Value t288630 = q2_118227; !truthy(t288630) ? t288630 : Value(less(t_118225, Value(({ Value t288629 = get(k_118222, NM(174), SITE(194771)); (num(t288629) - (((a2_118220 - num(get(P15_118218, NM(12), SITE(194772)))) + 0.5) / 1.3)); })), 0)); })) ? get(q2_118227, NM(7), SITE(194769)) : Value((less(t_118225, Value((num(get(k_118222, NM(174), SITE(194770))) - 3.0)), 1) ? 99.0 : (-99.0))));
return made(SHAPE(2996), {({ const Value t288631 = h4_118221; ({ const Value t288632[] = {t_118225}; invoke(t288631, NM(81), SITE(194773), t288632, uint32_t(1)); }); }), listed({({ const Value t288634 = m3_118226; !truthy(t288634) ? t288634 : ({ Obj* t288633 = object(4); copyInto(t288633, m3_118226); t288633->put(NM(84), TX(1074)); t288633->put(NM(512), TX(4165)); t288633->put(NM(400), Value(1.0)); Value{t288633}; }); }), q2_118227}), ({ const Value t288637 = ({ const Value t288635 = global(NM(122), SITE(194774)); ({ const Value t288636[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w21846, "", 2, {P15_118218}, 2))}; invoke(t288635, NM(123), SITE(194775), t288636, uint32_t(2)); }); }); ({ const Value t288638[] = {Value(function(w21847, "", 1, {front7_118228, gone2_118229}, 2))}; invoke(t288637, NM(70), SITE(194776), t288638, uint32_t(1)); }); })});
}
// take 183351
static Sleeper g21930(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value d_118418 = c[0]; Value file2_118419 = c[1]; Value k_118420 = c[2]; 
Value raw_118421 = (co_await Wait{({ const Value t289126 = ({ const Value t289124[] = {({ const Value t289125[] = {file2_118419, get(self, NM(481), SITE(195180))}; construct(global(NM(3572), SITE(195181)), t289125, uint32_t(2)); })}; call(global(NM(1325), SITE(195179)), undefined, t289124, uint32_t(1)); }); ({ const Value t289127[] = {Value(function(w21931, "", 1, {file2_118419}, 2))}; invoke(t289126, NM(1336), SITE(195182), t289127, uint32_t(1)); }); })}); Value rate_118422 = ({ const Value t289128 = get(d_118418, NM(1720), SITE(195183)); truthy(t289128) ? t289128 : Value(24000.0); });
(void)({ Value t289130 = get(self, NM(4413), SITE(195184)); ({ const Value t289129 = made(SHAPE(3007), {raw_118421, rate_118422, Value(0.0)}); put(t289130, k_118420, t289129); t289129; }); });
co_return undefined;
}
Value w21930(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g21930(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// due2 183754
Value w21978(const Call& c) { (void)c;      
return Value(0.0);
}
// function 183926
Value w21993(const Call& c) { (void)c;   const Value x_118617 = c.fn->held_()[0]; const Value f3_118618 = c.fn->held_()[1];  Value text2_118619 = c[0]; Value X_118620 = c[1]; Value Y_118621 = c[2]; Value max13_118622 = c[3]; 
Value w_118623 = ({ const Value t289799 = get(({ const Value t289797 = x_118617; ({ const Value t289798[] = {text2_118619}; invoke(t289797, NM(28), SITE(195791), t289798, uint32_t(1)); }); }), NM(29), SITE(195792)); truthy(t289799) ? t289799 : Value(0.0); }); Value a2_118624 = get(x_118617, NM(31), SITE(195793)); Value c2_118625 = add(X_118620, Value((equal(a2_118624, TX(11)) ? 0.0 : ((equal(a2_118624, TX(9)) || equal(a2_118624, TX(83))) ? ((-num(w_118623)) / 2.0) : (num(w_118623) / 2.0)))));
(void)({ const Value t289800 = x_118617; invoke(t289800, NM(35), SITE(195794), nullptr, uint32_t(0)); });
(void)({ const Value t289801 = x_118617; ({ const Value t289802[] = {Value((2.0 * num(c2_118625))), Value(0.0)}; invoke(t289801, NM(187), SITE(195795), t289802, uint32_t(2)); }); });
(void)({ const Value t289803 = x_118617; ({ const Value t289804[] = {Value((-1.0)), Value(1.0)}; invoke(t289803, NM(188), SITE(195796), t289804, uint32_t(2)); }); });
(void)({ const Value t289805 = f3_118618; ({ const Value t289806[] = {x_118617, text2_118619, X_118620, Y_118621}; invoke(t289805, NM(516), SITE(195797), t289806, uint32_t(4)); }); });
(void)({ const Value t289807 = x_118617; invoke(t289807, NM(40), SITE(195798), nullptr, uint32_t(0)); });
return undefined;
}
// next 184201
Value w22038(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t290320 = self; invoke(t290320, NM(1761), SITE(196336), nullptr, uint32_t(0)); }))) {
return TX(17288);
}
if (truthy(({ Value t290322; t290322 = ({ const Value t290323 = get(self, NM(2355), SITE(196337)); if (t290323.none()) goto L290321; get(t290323, NM(2204), SITE(196338)); }); L290321: t290322; }))) {
{
(void)({ const Value t290324 = null; set(self, NM(2355), t290324, SITE(196339)); t290324; });
return TX(17288);
}
}
Value l_118720 = ({ const Value t290326 = ({ const Value t290325 = self; invoke(t290325, NM(1481), SITE(196340), nullptr, uint32_t(0)); }); ({ const Value t290327[] = {Value(function(w22039, "", 2, {}, 2))}; invoke(t290326, NM(78), SITE(196341), t290327, uint32_t(1)); }); }); Value n3_118721 = ({ const Value t290329 = add(({ const Value t290328 = get(self, NM(81), SITE(196342)); !t290328.none() ? t290328 : Value((-1.0)); }), Value(1.0)); set(self, NM(81), t290329, SITE(196343)); t290329; });
if (less(n3_118721, lengthOf(l_118720, SITE(196344)), 3)) {
{
(void)({ const double t290330 = (-1.0); set(self, NM(81), Value(t290330), SITE(196345)); t290330; });
(void)({ const Value t290331 = self; invoke(t290331, NM(158), SITE(196346), nullptr, uint32_t(0)); });
return TX(272);
}
}
return ({ const Value t290332 = self; ({ const Value t290333[] = {element(l_118720, n3_118721), Value(9.0)}; invoke(t290332, NM(1095), SITE(196347), t290333, uint32_t(2)); }); });
}
// extras 184503
Value w22085(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_118917 = c[0]; Value where_118918 = c[1]; 
const Value t290956 = c2_118917; needObject(t290956); Value p_118919 = get(t290956, NM(124), SITE(196981)); Value P15_118920 = get(t290956, NM(876), SITE(196982)); Value V5_118921 = get(t290956, NM(789), SITE(196983)); Value X_118922 = get(t290956, NM(477), SITE(196984)); Value s2_118923 = get(t290956, NM(103), SITE(196985)); Value t_118924 = get(t290956, NM(174), SITE(196986)); Value B14_118925 = get(V5_118921, NM(481), SITE(196987)); Value k_118926 = get(V5_118921, NM(152), SITE(196988)); Value at19_118927 = Value(function(w22086, "at19", 3, {p_118919, X_118922, B14_118925, k_118926}, 2));
if (truthy(({ Value t290957 = G.PLACE5_6255; element(t290957, get(self, NM(673), SITE(196989))); }))) {
(void)({ Value t290959; t290959 = ({ const Value t290961 = ({ Value t290960 = G.PLACE5_6255; element(t290960, get(self, NM(673), SITE(196990))); }); const Value t290962 = get(t290961, NM(3822), SITE(196991)); if (t290962.none()) goto L290958; ({ const Value t290963[] = {c2_118917, where_118918, at19_118927}; call(t290962, t290961, t290963, uint32_t(3)); }); }); L290958: t290959; });
} else {
if (equal(get(self, NM(673), SITE(196992)), TX(3158))) {
{
if (equal(where_118918, TX(1531))) {
{
if (truthy(get(s2_118923, NM(1111), SITE(196993)))) {
(void)({ Value t290964 = add(get(get(get(P15_118920, NM(81), SITE(196994)), NM(1570), SITE(196995)), NM(7), SITE(196996)), Value(0.16)); f22086(t290964, Value(0.0), Value(function(w22087, "", 1, {t_118924}, 2)), p_118919, X_118922, B14_118925, k_118926); });
} else {
(void)({ Value t290965 = add(get(get(get(P15_118920, NM(81), SITE(196997)), NM(1570), SITE(196998)), NM(7), SITE(196999)), Value(0.16)); f22086(t290965, Value(0.0), Value(function(w22089, "", 1, {}, 2)), p_118919, X_118922, B14_118925, k_118926); });
}
}
}
if (truthy(({ const bool t290966 = equal(where_118918, TX(132)); !t290966 ? Value(t290966) : get(s2_118923, NM(4431), SITE(197000)); }))) {
{
double u_118936 = Jmod((num(t_118924) * 0.05), 1.0); Value a2_118937 = ({ const Value t290967[] = {add(element(get(P15_118920, NM(648), SITE(197001)), 1.0), Value(0.5)), add(get(P15_118920, NM(595), SITE(197002)), Value(0.3)), Value(u_118936)}; call(G.mix28_6338, undefined, t290967, uint32_t(3)); }); double y_118938 = (0.62 + (0.1 * std::sin((u_118936 * 9.0))));
(void)({ const Value t290968 = p_118919; ({ const Value t290969[] = {({ const Value t290970[] = {a2_118937}; call(X_118922, undefined, t290970, uint32_t(1)); }), ({ Value t290971 = get(V5_118921, NM(8), SITE(197003)); add(t290971, Value((y_118938 * num(k_118926)))); }), Value(function(w22091, "", 1, {t_118924}, 2))}; invoke(t290968, NM(81), SITE(197004), t290969, uint32_t(3)); }); });
}
}
if (truthy(({ const bool t290972 = equal(where_118918, TX(132)); !t290972 ? Value(t290972) : get(s2_118923, NM(607), SITE(197005)); }))) {
(void)({ const Value t290973 = p_118919; ({ const Value t290974[] = {({ const Value t290975[] = {add(get(P15_118920, NM(715), SITE(197006)), Value(0.7))}; call(X_118922, undefined, t290975, uint32_t(1)); }), get(V5_118921, NM(8), SITE(197007)), Value(function(w22092, "", 1, {t_118924}, 2))}; invoke(t290973, NM(81), SITE(197008), t290974, uint32_t(3)); }); });
}
}
} else {
{
if (equal(where_118918, TX(1531))) {
(void)({ Value t290976 = get(get(get(P15_118920, NM(81), SITE(197009)), NM(4409), SITE(197010)), NM(7), SITE(197011)); Value t290977 = get(get(get(P15_118920, NM(81), SITE(197012)), NM(4409), SITE(197013)), NM(8), SITE(197014)); f22086(t290976, t290977, Value(function(w22094, "", 1, {s2_118923}, 2)), p_118919, X_118922, B14_118925, k_118926); });
}
if (truthy(({ const bool t290978 = equal(where_118918, TX(1531)); !t290978 ? Value(t290978) : get(s2_118923, NM(4434), SITE(197015)); }))) {
(void)({ Value t290979 = add(get(P15_118920, NM(254), SITE(197016)), Value(0.6)); f22086(t290979, Value(1.6), Value(function(w22095, "", 1, {}, 2)), p_118919, X_118922, B14_118925, k_118926); });
}
Value w_118943 = get(get(P15_118920, NM(81), SITE(197017)), NM(2419), SITE(197018));
if (truthy(({ const bool t290980 = equal(where_118918, TX(1531)); !t290980 ? Value(t290980) : get(s2_118923, NM(4435), SITE(197019)); }))) {
(void)({ Value t290982 = ({ Value t290981 = get(w_118943, NM(7), SITE(197020)); add(t290981, Value((num(get(w_118943, NM(4), SITE(197021))) * 0.62))); }); Value t290983 = add(get(w_118943, NM(8), SITE(197022)), Value(0.3)); f22086(t290982, t290983, Value(function(w22096, "", 1, {}, 2)), p_118919, X_118922, B14_118925, k_118926); });
}
if (truthy(({ const bool t290984 = equal(where_118918, TX(1531)); !t290984 ? Value(t290984) : get(s2_118923, NM(2937), SITE(197023)); }))) {
(void)({ Value t290986 = ({ Value t290985 = get(w_118943, NM(7), SITE(197024)); add(t290985, Value((num(get(w_118943, NM(4), SITE(197025))) * 0.3))); }); Value t290987 = add(get(w_118943, NM(8), SITE(197026)), Value(0.5)); f22086(t290986, t290987, Value(function(w22097, "", 1, {}, 2)), p_118919, X_118922, B14_118925, k_118926); });
}
if (truthy(({ const Value t290989 = ({ const bool t290988 = equal(where_118918, TX(132)); !t290988 ? Value(t290988) : get(s2_118923, NM(4437), SITE(197027)); }); !truthy(t290989) ? t290989 : Value(!truthy(get(self, NM(617), SITE(197028)))); }))) {
{
double L5_118949 = (({ Value t290990 = get(P15_118920, NM(595), SITE(197029)); (num(t290990) - num(get(P15_118920, NM(12), SITE(197030)))); }) + 1.0); double a2_118950 = ({ double t290991 = (num(get(P15_118920, NM(12), SITE(197031))) - 0.4); (t290991 + Jmod((num(t_118924) * 0.16), L5_118949)); });
(void)({ const Value t290992 = p_118919; ({ const Value t290993[] = {({ const Value t290994[] = {Value(a2_118950)}; call(X_118922, undefined, t290994, uint32_t(1)); }), get(V5_118921, NM(8), SITE(197032)), Value(function(w22098, "", 1, {t_118924}, 2))}; invoke(t290992, NM(81), SITE(197033), t290993, uint32_t(3)); }); });
}
}
}
}
}
return undefined;
}
// room 184605
Value w22113(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r4_118967 = get(get(get(self, NM(636), SITE(197114)), NM(2854), SITE(197115)), NM(673), SITE(197116));
return (truthy(element(G.ROOM17_6343, r4_118967)) ? r4_118967 : TX(3335));
}
// function 184652
Value w22127(const Call& c) { (void)c;   const Value id_118990 = c.fn->held_()[0];  Value c3_119000 = c[0]; 
return Value(({ Value t291238 = get(c3_119000, NM(80), SITE(197249)); equal(t291238, Value(num(id_118990))); }));
}
// function 184835
Value w22156(const Call& c) { Globals& G = *now_; (void)c;   const Value w_119083 = c.fn->held_()[0]; const Value h4_119084 = c.fn->held_()[1]; const Value s2_119085 = c.fn->held_()[2];  Value p2_119086 = c[0]; 
(void)({ const Value t291446 = p2_119086; ({ const Value t291447[] = {Value((num(w_119083) / 2.0)), Value((num(w_119083) * 0.55)), Value(0.4)}; invoke(t291446, NM(239), SITE(197452), t291447, uint32_t(3)); }); });
(void)({ const Value t291448 = p2_119086; ({ const Value t291449[] = {Value(0.0), Value(0.0), w_119083, h4_119084, TX(17348), G.INK15_6357, Value(0.01)}; invoke(t291448, NM(61), SITE(197453), t291449, uint32_t(7)); }); });
(void)({ const Value t291450 = p2_119086; ({ const Value t291451[] = {Value(((num(w_119083) / 2.0) - 0.03)), Value(0.0), Value(0.06), h4_119084, TX(17349), Value(0.0)}; invoke(t291450, NM(61), SITE(197454), t291451, uint32_t(6)); }); });
(void)({ const Value t291452 = p2_119086; ({ const Value t291453[] = {Value(0.0), Value((num(h4_119084) - 0.05)), w_119083, Value(0.05), TX(17350), Value(0.0)}; invoke(t291452, NM(61), SITE(197455), t291453, uint32_t(6)); }); });
(void)({ const Value t291454 = p2_119086; ({ const Value t291455[] = {s2_119085, Value((num(w_119083) / 2.0)), Value((num(h4_119084) * 0.32)), Value(0.075), TX(17351), TX(11), Value(600.0)}; invoke(t291454, NM(174), SITE(197456), t291455, uint32_t(7)); }); });
return undefined;
}
// engine 185329
Value w22232(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value on14_119271 = c[0]; 
return ({ Value t291785; t291785 = ({ const Value t291786 = get(self, NM(4035), SITE(197717)); const Value t291787 = get(t291786, NM(2001), SITE(197718)); if (t291787.none()) goto L291784; ({ const Value t291788[] = {on14_119271}; call(t291787, t291786, t291788, uint32_t(1)); }); }); L291784: t291785; });
}
// cam 185572
Value w22280(const Call& c) { (void)c;      
return made(SHAPE(288), {Value(0.0), Value(1.0)});
}
// function 186173
Value w22356(const Call& c) { (void)c;     Value p2_119775 = c[0]; 
return ({ const Value t293108 = p2_119775; ({ const Value t293109[] = {Value(0.0), Value((-1.1)), Value(1.1), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.5), Value(0.6)}; invoke(t293108, NM(524), SITE(198496), t293109, uint32_t(6)); }); });
}
// function 186196
Value w22360(const Call& c) { (void)c;   Box* s2_119781 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_119781->v = Value(Jmod((num(s2_119781->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 186255
Value w22370(const Call& c) { Globals& G = *now_; (void)c;   const Value p_119806 = c.fn->held_()[0]; const Value a2_119808 = c.fn->held_()[1]; const Value z_119810 = c.fn->held_()[2]; const Value b_119809 = c.fn->held_()[3]; const Value col_119811 = c.fn->held_()[4]; const Value w_119812 = c.fn->held_()[5];  Value c2_119813 = c[0]; Value n3_119814 = c[1]; 
return ({ const Value t293156[] = {p_119806, ({ const Value t293157 = element(G.HAND5_6486, c2_119813); ({ const Value t293158[] = {Value(function(w22371, "", 1, {a2_119808, n3_119814, z_119810, b_119809}, 2))}; invoke(t293157, NM(16), SITE(198522), t293158, uint32_t(1)); }); }), Value(1.0), col_119811, w_119812}; call(G.inked_6483, undefined, t293156, uint32_t(5)); });
}
// function 187162
Value w22479(const Call& c) { (void)c;     Value k_120332 = c[0]; 
return listed({k_120332, listed({TX(17715), TX(2715)})});
}
// night10 188052
Value w22597(const Call& c) { (void)c;     Value p_120812 = c[0]; Value w_120813 = c[1]; Value h4_120814 = c[2]; Value a2_120815 = c[3]; Value b_120816 = c[4]; 
(void)({ const Value t295731 = p_120812; ({ const Value t295732[] = {Value((-0.1)), Value((-0.1)), add(w_120813, Value(0.2)), add(h4_120814, Value(0.2)), ({ const Value t295733 = p_120812; ({ const Value t295734[] = {Value(0.0), Value(0.0), Value(0.0), h4_120814, listed({Value(0.0), b_120816}), listed({Value(1.0), a2_120815})}; invoke(t295733, NM(127), SITE(200571), t295734, uint32_t(6)); }); }), Value(0.0)}; invoke(t295731, NM(61), SITE(200572), t295732, uint32_t(6)); }); });
return undefined;
}
// board9 188157
Value w22612(const Call& c) { Globals& G = *now_; (void)c;     Value p_120887 = c[0]; Value w_120888 = c[1]; Value h4_120889 = c[2]; Value t295924 = c[3]; if (t295924.undef()) t295924 = Value(0.0); Value y_120890 = t295924; 
(void)({ const Value t295925 = p_120887; ({ const Value t295926[] = {Value((-0.05)), Value((num(y_120890) - 0.05)), add(w_120888, Value(0.1)), add(h4_120889, Value(0.1)), TX(17858), Value(0.0)}; invoke(t295925, NM(61), SITE(200641), t295926, uint32_t(6)); }); });
{ double i_120891 = 0.0;
for (; ({ double t295928 = (i_120891 * 0.19); less(Value(t295928), add(h4_120889, Value(0.1)), 0); }); (i_120891 = (i_120891 + 1.0))) {
{
(void)({ const Value t295929 = p_120887; ({ const Value t295930[] = {listed({listed({Value(0.0), add(y_120890, Value((i_120891 * 0.19)))}), listed({w_120888, add(y_120890, Value((i_120891 * 0.19)))})}), TX(17859), Value(0.004)}; invoke(t295929, NM(117), SITE(200642), t295930, uint32_t(3)); }); });
{ double n3_120892 = 0.0;
for (; (n3_120892 < 9.0); (n3_120892 = (n3_120892 + 1.0))) {
{
double a2_120893 = (num(({ const Value t295932[] = {Value(i_120891), Value(n3_120892)}; call(G.hash_268, undefined, t295932, uint32_t(2)); })) * num(w_120888)); Value b_120894 = ({ Value t295934 = add(add(y_120890, Value((i_120891 * 0.19))), Value(0.02)); add(t295934, Value((0.15 * num(({ const Value t295933[] = {Value(i_120891), Value(n3_120892), Value(2.0)}; call(G.hash_268, undefined, t295933, uint32_t(3)); }))))); });
(void)({ const Value t295935 = p_120887; ({ const Value t295936[] = {listed({listed({Value(a2_120893), b_120894}), listed({Value(((a2_120893 + 0.1) + (0.2 * num(({ const Value t295937[] = {Value(i_120891), Value(n3_120892), Value(3.0)}; call(G.hash_268, undefined, t295937, uint32_t(3)); }))))), add(b_120894, Value(0.004))})}), TX(17860), Value(0.0025)}; invoke(t295935, NM(117), SITE(200643), t295936, uint32_t(3)); }); });
}
} }
}
} }
return undefined;
}
// over 188275
Value w22624(const Call& c) { Globals& G = *now_; (void)c;   const double V5_120930 = num(c.fn->held_()[0]);  Value p_120951 = c[0]; Value t_120952 = c[1]; 
double g_120953 = (0.35 + (0.65 * num(({ const Value t296113[] = {Value((0.5 + (0.5 * num(({ const Value t296114[] = {Value(((num(t_120952) * 6.2) - 1.2))}; call(G.sin10_6544, undefined, t296114, uint32_t(1)); }))))), Value(1.0), ({ const Value t296115[] = {t_120952, Value(8.0), Value(8.55)}; call(G.st5_6496, undefined, t296115, uint32_t(3)); })}; call(G.mix37_6541, undefined, t296113, uint32_t(3)); }))));
(void)({ const Value t296116 = p_120951; ({ const Value t296117[] = {Value((V5_120930 + 0.03)), Value(1.21), Value(0.055), glue({TX(17890), Value(g_120953), TX(22)}), Value(0.0)}; invoke(t296116, NM(171), SITE(200724), t296117, uint32_t(5)); }); });
(void)({ const Value t296118 = p_120951; ({ const Value t296119[] = {Value((V5_120930 + 0.03)), Value(1.21), Value(0.75), listed({Value(255.0), Value(168.0), Value(60.0)}), Value((0.5 * g_120953))}; invoke(t296118, NM(524), SITE(200725), t296119, uint32_t(5)); }); });
(void)({ const Value t296120 = p_120951; ({ const Value t296121[] = {Value(V5_120930), Value(0.74), Value(0.07), Value(0.36), TX(17891), Value(0.0)}; invoke(t296120, NM(61), SITE(200726), t296121, uint32_t(6)); }); });
(void)({ const Value t296122 = p_120951; ({ const Value t296123[] = {Value(V5_120930), Value(0.92), Value(0.7), listed({Value(255.0), Value(60.0), Value(40.0)}), Value(0.4)}; invoke(t296122, NM(524), SITE(200727), t296123, uint32_t(5)); }); });
for (Walk t296124(listed({listed({Value(1.6), Value(1.0)}), listed({Value(5.9), Value((-1.0))})})); t296124.next();) { const Value t296125 = listOf(t296124.now()); Value a2_120954 = element(t296125, 0.0); Value b_120955 = element(t296125, 1.0);
{
double u_120956 = ((num(t_120952) - num(a2_120954)) / 1.5);
if (((u_120956 > 0.0) && (u_120956 < 1.0))) {
{
Value x_120957 = (less(b_120955, Value(0.0), 1) ? ({ const Value t296126[] = {Value((-3.0)), Value(14.0), Value(u_120956)}; call(G.mix37_6541, undefined, t296126, uint32_t(3)); }) : ({ const Value t296127[] = {Value(14.0), Value((-3.0)), Value(u_120956)}; call(G.mix37_6541, undefined, t296127, uint32_t(3)); }));
double z_120958 = (1.0 - num(({ const Value t296128[] = {Value((((num(add(x_120957, Value((num(b_120955) * 2.2)))) - V5_120930) + 0.7) / 0.6))}; call(G.clamp62_6540, undefined, t296128, uint32_t(1)); })));
(void)({ const Value t296129 = p_120951; ({ const Value t296130[] = {add(x_120957, Value((num(b_120955) * 2.4))), Value(0.85), Value(2.6), listed({Value(255.0), Value(244.0), Value(214.0)}), Value((0.3 * z_120958)), Value(1.0)}; invoke(t296129, NM(524), SITE(200728), t296130, uint32_t(6)); }); });
(void)({ const Value t296131 = p_120951; ({ const Value t296132[] = {add(x_120957, Value((num(b_120955) * 1.9))), Value(0.85), Value(0.5), listed({Value(255.0), Value(250.0), Value(232.0)}), Value((0.6 * z_120958))}; invoke(t296131, NM(524), SITE(200729), t296132, uint32_t(5)); }); });
}
}
}
}
return undefined;
}
// back 188300
Value w22626(const Call& c) { Globals& G = *now_; (void)c;     Value p_120960 = c[0]; 
(void)({ const Value t296133 = p_120960; ({ const Value t296134[] = {Value((-0.1)), Value((-0.34)), Value(10.8), Value(0.26), TX(4445), Value(0.0)}; invoke(t296133, NM(61), SITE(200730), t296134, uint32_t(6)); }); });
{ double i_120961 = 0.0;
for (; (i_120961 < 40.0); (i_120961 = (i_120961 + 1.0))) {
(void)({ const Value t296136 = p_120960; ({ const Value t296137[] = {Value((num(({ const Value t296138[] = {Value(1.0), Value(i_120961)}; call(G.hash_268, undefined, t296138, uint32_t(2)); })) * 10.5)), Value(((-0.3) + (0.2 * num(({ const Value t296139[] = {Value(2.0), Value(i_120961)}; call(G.hash_268, undefined, t296139, uint32_t(2)); }))))), add(Value(0.3), ({ const Value t296140[] = {Value(3.0), Value(i_120961)}; call(G.hash_268, undefined, t296140, uint32_t(2)); })), Value(0.012), TX(17892), Value(0.0)}; invoke(t296136, NM(61), SITE(200731), t296137, uint32_t(6)); }); });
} }
(void)({ const Value t296141 = p_120960; ({ const Value t296142[] = {Value(9.7), Value(0.08), Value(0.07), Value(0.9), TX(4470)}; invoke(t296141, NM(61), SITE(200732), t296142, uint32_t(5)); }); });
for (Walk t296143(listed({listed({Value(0.9), TX(17893)}), listed({Value(0.76), TX(17893)}), listed({Value(0.62), TX(17893)}), listed({Value(0.48), TX(17894)}), listed({Value(0.34), TX(17895)})})); t296143.next();) { const Value t296144 = listOf(t296143.now()); Value y_120962 = element(t296144, 0.0); Value c2_120963 = element(t296144, 1.0);
{
(void)({ const Value t296145 = p_120960; ({ const Value t296146[] = {Value(9.6), Value((num(y_120962) - 0.06)), Value(0.27), Value(0.12), TX(17896), G.INK21_6539, Value(0.02)}; invoke(t296145, NM(61), SITE(200733), t296146, uint32_t(7)); }); });
(void)({ const Value t296147 = p_120960; ({ const Value t296148[] = {Value(9.67), y_120962, Value(0.04), c2_120963, Value(0.0)}; invoke(t296147, NM(171), SITE(200734), t296148, uint32_t(5)); }); });
(void)({ const Value t296149 = p_120960; ({ const Value t296150[] = {Value(9.8), y_120962, Value(0.04), c2_120963, Value(0.0)}; invoke(t296149, NM(171), SITE(200735), t296150, uint32_t(5)); }); });
}
}
return undefined;
}
// cash 188513
Value w22664(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121040 = c[0]; 
return made(SHAPE(3098), {Value(10.6), Value(8.8), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER6_6566, listed({listed({Value(0.6), TX(4721), Value((-9.0)), Value(0.3)}), listed({Value(4.2), TX(4721), Value((-10.0)), Value(0.7)}), listed({Value(6.7), TX(1139), Value(0.0), Value(0.4)}), listed({Value(7.2), TX(1139), Value((-2.0)), Value(0.4)})}), Value(function(w22665, "back", 3, {}, 2)), Value(function(w22666, "live", 2, {q2_121040}, 2))});
}
// live 188520
Value w22666(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121040 = c.fn->held_()[0];  Value p_121044 = c[0]; Value t_121045 = c[1]; 
double h4_121046 = (num(({ const Value t296359[] = {get(q2_121040, NM(1062), SITE(200823))}; call(G.long3_6551, undefined, t296359, uint32_t(1)); })) / 2.0); double a2_121047 = (3.3 + h4_121046); double l_121048 = ((a2_121047 - h4_121046) - 0.55); double r4_121049 = ((a2_121047 + h4_121046) + 0.5); bool back6_121050 = (less(t_121045, Value(2.7), 1) && less(t_121045, Value(4.9), 0));

if (less(t_121045, Value(2.7), 0)) {
{
(void)({ const Value t296360[] = {p_121044, get(q2_121040, NM(1062), SITE(200824)), Value(a2_121047)}; call(G.auto_6553, undefined, t296360, uint32_t(3)); });
(void)f22667(back6_121050, p_121044, t_121045, r4_121049, l_121048);
}
} else {
if (back6_121050) {
{
(void)f22667(back6_121050, p_121044, t_121045, r4_121049, l_121048);
(void)({ const Value t296361[] = {p_121044, get(q2_121040, NM(1062), SITE(200825)), Value(a2_121047)}; call(G.auto_6553, undefined, t296361, uint32_t(3)); });
}
} else {
{
(void)({ const Value t296362[] = {p_121044, get(q2_121040, NM(1062), SITE(200826)), Value(a2_121047)}; call(G.auto_6553, undefined, t296362, uint32_t(3)); });
Value u_121053 = ({ const Value t296363[] = {t_121045, Value(6.2), Value(7.0)}; call(G.st5_6496, undefined, t296363, uint32_t(3)); });
(void)({ const Value t296364[] = {p_121044, Value(l_121048), TX(4879), ({ Obj* t296365 = object(4); t296365->put(NM(174), t_121045); t296365->put(NM(370), Value(1.0)); t296365->put(NM(361), TX(1209)); copyInto(t296365, (truthy(u_121053) ? made(SHAPE(1041), {made(SHAPE(1723), {listed({Value((0.1 + (0.24 * num(u_121053)))), Value(((-0.42) + (0.24 * num(u_121053))))}), listed({Value((0.2 * num(u_121053))), Value(((-0.42) + (0.16 * num(u_121053))))}), Value((less(u_121053, Value(0.5), 0) ? 1.0 : 0.0)), Value(0.1)})}) : Value(0.0))); Value{t296365}; })}; call(G.man2_6549, undefined, t296364, uint32_t(4)); });
if (less(u_121053, Value(0.3), 1)) {
(void)({ const Value t296366 = p_121044; ({ const Value t296367[] = {Value(((l_121048 + 0.1) + (0.24 * num(u_121053)))), Value(((1.42 - 0.42) + (0.24 * num(u_121053)))), Value(function(w22669, "", 1, {}, 2))}; invoke(t296366, NM(664), SITE(200827), t296367, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t296368[] = {p_121044, Value(Jmin(9.7, (r4_121049 + 1.1))), TX(3154), made(SHAPE(3097), {add(t_121045, Value(3.0)), Value((-1.0)), TX(1396)})}; call(G.man2_6549, undefined, t296368, uint32_t(4)); });
return undefined;
}
// back 188819
Value w22715(const Call& c) { Globals& G = *now_; (void)c;     Value p_121176 = c[0]; Value w_121177 = c[1]; Value h4_121178 = c[2]; 
(void)({ const Value t296681[] = {p_121176, Value((-0.1)), add(w_121177, Value(0.2)), h4_121178, TX(17951), TX(4061)}; call(G.block7_6561, undefined, t296681, uint32_t(6)); });
(void)({ const Value t296682[] = {p_121176, Value(0.7), Value(2.6), Value(1.6), TX(17952)}; call(G.planks3_6570, undefined, t296682, uint32_t(5)); });
for (Walk t296683(listed({Value(0.12), Value(1.02)})); t296683.next();) { Value y_121179 = t296683.now();
(void)({ const Value t296684 = p_121176; ({ const Value t296685[] = {Value(0.72), y_121179, Value(2.56), Value(0.1), TX(17953), G.INK21_6539}; invoke(t296684, NM(61), SITE(200961), t296685, uint32_t(6)); }); });
}
for (Walk t296686(listed({Value(0.13), Value(1.03)})); t296686.next();) { Value y_121180 = t296686.now();
{
(void)({ const Value t296687 = p_121176; ({ const Value t296688[] = {Value(0.6), y_121180, Value(0.5), Value(0.07), TX(5931), G.INK21_6539, Value(0.02)}; invoke(t296687, NM(61), SITE(200962), t296688, uint32_t(7)); }); });
(void)({ const Value t296689 = p_121176; ({ const Value t296690[] = {Value(1.02), add(y_121180, Value(0.035)), Value(0.014), TX(1900), Value(0.0)}; invoke(t296689, NM(171), SITE(200963), t296690, uint32_t(5)); }); });
}
}
(void)({ const Value t296691 = p_121176; ({ const Value t296692[] = {Value(1.86), Value(0.74), Value(0.2), Value(0.26), TX(4470), G.INK21_6539, Value(0.015)}; invoke(t296691, NM(61), SITE(200964), t296692, uint32_t(7)); }); });
(void)({ const Value t296693 = p_121176; ({ const Value t296694[] = {Value(1.96), Value(0.9), Value(0.035), TX(4161), G.INK21_6539, Value(0.006)}; invoke(t296693, NM(171), SITE(200965), t296694, uint32_t(6)); }); });
(void)({ const Value t296695 = p_121176; ({ const Value t296696[] = {Value(1.953), Value(0.83), Value(0.014), Value(0.05), TX(1913), Value(0.0)}; invoke(t296695, NM(61), SITE(200966), t296696, uint32_t(6)); }); });
(void)({ const Value t296697 = p_121176; ({ const Value t296698[] = {Value(1.9), Value(0.64), Value(0.24), Value(0.045), TX(1840), G.INK21_6539, Value(0.02)}; invoke(t296697, NM(61), SITE(200967), t296698, uint32_t(7)); }); });
{ double i_121181 = 0.0;
for (; (i_121181 < 17.0); (i_121181 = (i_121181 + 1.0))) {
{
double a2_121182 = (1.82 + (0.28 * num(({ const Value t296700[] = {Value(1.0), Value(i_121181)}; call(G.hash_268, undefined, t296700, uint32_t(2)); })))); double y_121183 = (0.72 + (0.28 * num(({ const Value t296701[] = {Value(2.0), Value(i_121181)}; call(G.hash_268, undefined, t296701, uint32_t(2)); })))); double r4_121184 = (0.06 + (0.13 * num(({ const Value t296702[] = {Value(3.0), Value(i_121181)}; call(G.hash_268, undefined, t296702, uint32_t(2)); }))));
(void)({ const Value t296703 = p_121176; ({ const Value t296704[] = {listed({listed({Value(a2_121182), Value(y_121183)}), listed({Value((a2_121182 + (r4_121184 * (num(({ const Value t296705[] = {Value(4.0), Value(i_121181)}; call(G.hash_268, undefined, t296705, uint32_t(2)); })) - 0.35)))), Value((y_121183 - (r4_121184 * 0.6)))})}), (truthy(Jmod(i_121181, 3.0)) ? TX(1899) : TX(17954)), Value(0.007)}; invoke(t296703, NM(117), SITE(200968), t296704, uint32_t(3)); }); });
}
} }
(void)({ const Value t296706 = p_121176; ({ const Value t296707[] = {listed({listed({Value(2.07), Value(0.76)}), listed({Value(2.12), Value(0.78)}), listed({Value(2.09), Value(0.86)}), listed({Value(2.13), Value(0.9)}), listed({Value(2.07), Value(0.93)})}), TX(17955), G.INK21_6539, Value(0.004)}; invoke(t296706, NM(124), SITE(200969), t296707, uint32_t(4)); }); });
(void)({ const Value t296708[] = {p_121176, w_121177, TX(17956), Value(0.06)}; call(G.tarmac2_6560, undefined, t296708, uint32_t(4)); });
{ double i_121185 = 0.0;
for (; (i_121185 < 12.0); (i_121185 = (i_121185 + 1.0))) {
(void)({ const Value t296710 = p_121176; ({ const Value t296711[] = {listed({listed({Value((num(({ const Value t296712[] = {Value(5.0), Value(i_121185)}; call(G.hash_268, undefined, t296712, uint32_t(2)); })) * num(w_121177))), Value(0.06)}), listed({Value(((num(({ const Value t296713[] = {Value(5.0), Value(i_121185)}; call(G.hash_268, undefined, t296713, uint32_t(2)); })) * num(w_121177)) + 0.02)), Value((0.12 + (0.06 * num(({ const Value t296714[] = {Value(6.0), Value(i_121185)}; call(G.hash_268, undefined, t296714, uint32_t(2)); })))))})}), TX(17939), Value(0.008)}; invoke(t296710, NM(117), SITE(200970), t296711, uint32_t(3)); }); });
} }
(void)({ const Value t296715 = p_121176; ({ const Value t296716[] = {Value(2.65), Value((-0.07)), Value(function(w22716, "", 1, {}, 2))}; invoke(t296715, NM(664), SITE(200971), t296716, uint32_t(3)); }); });
(void)({ const Value t296717 = p_121176; ({ const Value t296718[] = {Value(3.72), Value((-0.06)), Value(function(w22717, "", 1, {}, 2))}; invoke(t296717, NM(664), SITE(200972), t296718, uint32_t(3)); }); });
return undefined;
}
// live 188885
Value w22724(const Call& c) { Globals& G = *now_; (void)c;     Value p_121205 = c[0]; Value t_121206 = c[1]; 
(void)({ const Value t296779 = p_121205; ({ const Value t296780[] = {Value(0.55), Value(0.02), Value(function(w22725, "", 1, {}, 2))}; invoke(t296779, NM(664), SITE(200996), t296780, uint32_t(3)); }); });
Value u_121207 = ({ const Value t296781[] = {t_121206, Value(3.9), Value(4.9)}; call(G.st5_6496, undefined, t296781, uint32_t(3)); }); double x_121208 = 3.35;
(void)({ const Value t296782 = p_121205; ({ const Value t296783[] = {Value(x_121208), Value(0.02), Value(function(w22726, "", 1, {u_121207}, 2))}; invoke(t296782, NM(664), SITE(200997), t296783, uint32_t(3)); }); });
(void)({ const Value t296784[] = {p_121205, t_121206, TX(17972), listed({listed({Value(0.0), Value(6.1)}), listed({Value(1.0), Value(6.1)}), listed({Value(2.6), Value(5.05)}), listed({Value(9.0), Value(5.05)})}), (less(t_121206, Value(1.5), 0) ? made(SHAPE(1581), {Value((-1.0)), TX(1396)}) : made(SHAPE(3112), {Value((-1.0)), made(SHAPE(1710), {listed({({ const Value t296785[] = {Value(0.3), Value(0.2), u_121207}; call(G.mix37_6541, undefined, t296785, uint32_t(3)); }), ({ Value t296787 = ({ const Value t296786[] = {Value((-0.5)), Value((-0.56)), u_121207}; call(G.mix37_6541, undefined, t296786, uint32_t(3)); }); add(t296787, Value((less(t_121206, Value(3.0), 0) ? 0.1 : 0.0))); })}), listed({Value(0.16), Value((-0.5))}), ({ const Value t296788[] = {Value(0.3), Value((-0.02)), u_121207}; call(G.mix37_6541, undefined, t296788, uint32_t(3)); }), Value(0.15)})}))}; call(G.walk4_6550, undefined, t296784, uint32_t(5)); });
return undefined;
}
// function 189181
Value w22775(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121319 = c.fn->held_()[0]; const bool T6_121320 = truthy(c.fn->held_()[1]); const Value y02_121322 = c.fn->held_()[2]; const Value draw5_121321 = c.fn->held_()[3]; const Value big4_121323 = c.fn->held_()[4]; const Value t_121337 = c.fn->held_()[5]; const double foot8_121326 = num(c.fn->held_()[6]); const Value bw_121324 = c.fn->held_()[7]; const Value bh_121325 = c.fn->held_()[8];  Value p2_121338 = c[0]; 
(void)({ const Value t297225 = p2_121338; ({ const Value t297226[] = {Value(0.0), Value(0.95), Value(0.6)}; invoke(t297225, NM(239), SITE(201140), t297226, uint32_t(3)); }); });
if (equal(get(q2_121319, NM(2160), SITE(201141)), TX(2747))) {
{
(void)({ const Value t297227 = p2_121338; ({ const Value t297228[] = {listed({listed({Value((-0.64)), Value(0.0)}), listed({Value((-0.3)), Value(0.0)}), listed({Value((-0.43)), Value(0.24)})}), TX(18014)}; invoke(t297227, NM(124), SITE(201142), t297228, uint32_t(2)); }); });
(void)({ const Value t297229 = p2_121338; ({ const Value t297230[] = {listed({listed({Value(0.64), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.43), Value(0.24)})}), TX(18014)}; invoke(t297229, NM(124), SITE(201143), t297230, uint32_t(2)); }); });
}
} else {
if (equal(get(q2_121319, NM(2160), SITE(201144)), TX(4699))) {
for (Walk t297231(listed({Value((-0.42)), Value(0.42)})); t297231.next();) { Value a2_121339 = t297231.now();
{
(void)({ const Value t297232 = p2_121338; ({ const Value t297233[] = {Value((num(a2_121339) - 0.33)), Value(0.0), Value(0.66), Value(0.15), TX(2710), G.INK21_6539, Value(0.06)}; invoke(t297232, NM(61), SITE(201145), t297233, uint32_t(7)); }); });
{ double i_121340 = 0.0;
for (; (i_121340 < 9.0); (i_121340 = (i_121340 + 1.0))) {
(void)({ const Value t297235 = p2_121338; ({ const Value t297236[] = {Value(({ double t297237 = (num(a2_121339) - 0.28); (t297237 + (i_121340 * 0.065)); })), Value(0.03), Value(0.012), Value(0.09), TX(18038), Value(0.0)}; invoke(t297235, NM(61), SITE(201146), t297236, uint32_t(6)); }); });
} }
}
}
} else {
{
for (Walk t297238(listed({Value((-0.75)), Value((-0.06)), Value(0.62)})); t297238.next();) { Value a2_121341 = t297238.now();
(void)({ const Value t297239 = p2_121338; ({ const Value t297240[] = {a2_121341, Value(0.0), Value(0.14), Value(0.09), TX(18014)}; invoke(t297239, NM(61), SITE(201147), t297240, uint32_t(5)); }); });
}
(void)({ const Value t297241 = p2_121338; ({ const Value t297242[] = {Value((-0.8)), Value(0.09), Value(1.6), Value(0.04), TX(17157)}; invoke(t297241, NM(61), SITE(201148), t297242, uint32_t(5)); }); });
}
}
}
if (T6_121320) {
(void)({ const Value t297243 = p2_121338; ({ const Value t297244[] = {Value(0.0), Value(0.13), Value(function(w22776, "", 1, {}, 2))}; invoke(t297243, NM(664), SITE(201149), t297244, uint32_t(3)); }); });
} else {
{
(void)({ const Value t297245 = p2_121338; ({ const Value t297246[] = {Value(0.0), y02_121322, Value(function(w22777, "", 1, {draw5_121321}, 2)), Value(0.0), big4_121323}; invoke(t297245, NM(664), SITE(201150), t297246, uint32_t(5)); }); });
Value u_121343 = ({ const Value t297247[] = {Value(((num(t_121337) - 2.4) / 2.0))}; call(G.clamp62_6540, undefined, t297247, uint32_t(1)); });
if (less(u_121343, Value(1.0), 0)) {
(void)({ const Value t297248 = p2_121338; ({ const Value t297249[] = {Value(0.0), Value(foot8_121326), Value(function(w22778, "", 1, {bw_121324, bh_121325, u_121343, big4_121323, t_121337}, 2)), Value(0.0), big4_121323}; invoke(t297248, NM(664), SITE(201151), t297249, uint32_t(5)); }); });
} else {
(void)({ const Value t297250 = p2_121338; ({ const Value t297251[] = {Value(1.35), Value(0.0), Value(function(w22779, "", 1, {}, 2))}; invoke(t297250, NM(664), SITE(201152), t297251, uint32_t(3)); }); });
}
}
}
return undefined;
}
// chair2 189821
Value w22852(const Call& c) { (void)c;     Value p_121621 = c[0]; Value a2_121622 = c[1]; Value t297781 = c[2]; if (t297781.undef()) t297781 = Value(1.0); Value dir_121623 = t297781; Value t297782 = c[3]; if (t297782.undef()) t297782 = TX(17858); Value c2_121624 = t297782; 
(void)({ const Value t297783 = p_121621; ({ const Value t297784[] = {Value((num(a2_121622) - 0.2)), Value(0.42), Value(0.44), Value(0.05), c2_121624}; invoke(t297783, NM(61), SITE(201470), t297784, uint32_t(5)); }); });
for (Walk t297785(listed({Value((-0.18)), Value(0.2)})); t297785.next();) { Value x_121625 = t297785.now();
(void)({ const Value t297786 = p_121621; ({ const Value t297787[] = {Value((num(add(a2_121622, x_121625)) - 0.02)), Value(0.0), Value(0.04), Value(0.43), c2_121624}; invoke(t297786, NM(61), SITE(201471), t297787, uint32_t(5)); }); });
}
(void)({ const Value t297788 = p_121621; ({ const Value t297789[] = {Value(((num(a2_121622) - (num(dir_121623) * 0.22)) - 0.02)), Value(0.42), Value(0.045), Value(0.5), c2_121624}; invoke(t297788, NM(61), SITE(201472), t297789, uint32_t(5)); }); });
return undefined;
}
// function 190271
Value w22929(const Call& c) { Globals& G = *now_; (void)c;     Value p3_121832 = c[0]; 
(void)({ const Value t298463 = p3_121832; ({ const Value t298464[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.17), TX(4381), G.INK22_6594, Value(0.01)}; invoke(t298463, NM(61), SITE(201805), t298464, uint32_t(7)); }); });
(void)({ const Value t298465 = p3_121832; ({ const Value t298466[] = {TX(18191), Value(0.17), Value(0.05), Value(0.09), TX(18192)}; invoke(t298465, NM(174), SITE(201806), t298466, uint32_t(5)); }); });
return undefined;
}
// since 190972
Value w23039(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122093 = c[0]; Value t_122094 = c[1]; Value t299308 = c[2]; if (t299308.undef()) t299308 = Value(0.0); Value a2_122095 = t299308; Value t299309 = c[3]; if (t299309.undef()) t299309 = Value(1.0); Value b_122096 = t299309; 
return (truthy(({ const Value t299311 = get(q2_122093, NM(780), SITE(202155)); truthy(t299311) ? t299311 : get(q2_122093, NM(1821), SITE(202156)); })) ? Value(1.0) : ({ const Value t299310[] = {t_122094, a2_122095, add(a2_122095, b_122096)}; call(G.st5_6496, undefined, t299310, uint32_t(3)); }));
}
// function 191604
Value w23178(const Call& c) { Globals& G = *now_; (void)c;     Value p_122544 = c[0]; Value w_122545 = c[1]; Value h4_122546 = c[2]; 
(void)({ const Value t300376[] = {p_122544, w_122545, h4_122546, TX(18312), TX(18566)}; call(G.night10_6558, undefined, t300376, uint32_t(5)); });
for (Walk t300377(listed({listed({Value(0.1), Value(0.7), Value(0.06)}), listed({Value(0.62), Value(0.8), Value(0.04)}), listed({Value(0.58), Value(0.3), Value(0.07)})})); t300377.next();) { const Value t300378 = listOf(t300377.now()); Value a2_122547 = element(t300378, 0.0); Value b_122548 = element(t300378, 1.0); Value r4_122549 = element(t300378, 2.0);
(void)({ const Value t300379 = p_122544; ({ const Value t300380[] = {a2_122547, Value((num(h4_122546) * num(b_122548))), r4_122549, TX(18567), Value(0.0)}; invoke(t300379, NM(171), SITE(202668), t300380, uint32_t(5)); }); });
}
return undefined;
}
// function 192289
Value w23295(const Call& c) { (void)c;   const Value e_122862 = c.fn->held_()[0];  Value c2_122871 = c[0]; 
return Value(({ Value t301358 = get(c2_122871, NM(80), SITE(203493)); equal(t301358, get(e_122862, NM(2251), SITE(203494))); }));
}
// told 192309
Value w23306(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_122903 = c[0]; 
return (truthy(b_122903) ? glue({TX(18661), ({ const Value t301424 = ({ const Value t301422 = get(b_122903, NM(117), SITE(203563)); ({ const Value t301423[] = {Value(function(w23307, "", 2, {b_122903, self}, 2))}; invoke(t301422, NM(16), SITE(203564), t301423, uint32_t(1)); }); }); ({ const Value t301425[] = {TX(2)}; invoke(t301424, NM(17), SITE(203565), t301425, uint32_t(1)); }); }), TX(2848)}) : TX(2));
}
// function 192722
Value w23388(const Call& c) { Globals& G = *now_; (void)c;   const double W9_123214 = num(c.fn->held_()[0]); const Value q2_123209 = c.fn->held_()[1]; const Value t_123218 = c.fn->held_()[2];  Value p2_123229 = c[0]; 
double a2_123230 = (W9_123214 - 1.19); double b_123231 = (1.88 * num(({ const Value t302141 = get(({ Value t302140 = G.HOST2_6701; element(t302140, get(q2_123209, NM(104), SITE(203990))); }), NM(152), SITE(203991)); truthy(t302141) ? t302141 : Value(1.0); }))); double v_123232 = (0.04 * num(({ const Value t302142[] = {Value((num(t_123218) * 6.0))}; call(G.sin13_6680, undefined, t302142, uint32_t(1)); })));
(void)({ const Value t302143 = p2_123229; ({ const Value t302144[] = {listed({listed({Value(a2_123230), Value(b_123231)}), listed({Value(a2_123230), Value((b_123231 + 0.62))})}), TX(18024), Value(0.022)}; invoke(t302143, NM(117), SITE(203992), t302144, uint32_t(3)); }); });
{ double i_123233 = 0.0;
for (; (i_123233 < 12.0); (i_123233 = (i_123233 + 1.0))) {
{
double x_123234 = Jmod(i_123233, 4.0); double y_123235 = double(i32((i_123233 / 4.0)) | i32(0.0));
(void)({ const Value t302146 = p2_123229; ({ const Value t302147[] = {listed({listed({Value((a2_123230 - (0.12 * x_123234))), Value((((b_123231 + 0.6) - (y_123235 * 0.11)) + ((v_123232 * x_123234) * 0.3)))}), listed({Value((a2_123230 - (0.12 * (x_123234 + 1.0)))), Value((((b_123231 + 0.6) - (y_123235 * 0.11)) + ((v_123232 * (x_123234 + 1.0)) * 0.3)))}), listed({Value((a2_123230 - (0.12 * (x_123234 + 1.0)))), Value((((b_123231 + 0.49) - (y_123235 * 0.11)) + ((v_123232 * (x_123234 + 1.0)) * 0.3)))}), listed({Value((a2_123230 - (0.12 * x_123234))), Value((((b_123231 + 0.49) - (y_123235 * 0.11)) + ((v_123232 * x_123234) * 0.3)))})}), (truthy(Jmod((x_123234 + y_123235), 2.0)) ? TX(18820) : TX(6410)), Value(0.0)}; invoke(t302146, NM(124), SITE(203993), t302147, uint32_t(3)); }); });
}
} }
return undefined;
}
// live 192959
Value w23427(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_123334 = c.fn->held_()[0]; const Value q2_123333 = c.fn->held_()[1]; const double c2_123335 = num(c.fn->held_()[2]); const Value e_123336 = c.fn->held_()[3];  Value p_123338 = c[0]; Value t_123339 = c[1]; 
double g_123340 = (num(t_123339) - 1.2);
if ((g_123340 > 0.0)) {
(void)({ const Value t302391 = listed({listed({Value(9.0), Value(0.0), Value(1.0)}), listed({Value(11.0), Value(0.35), Value(2.0)})}); ({ const Value t302392[] = {Value(function(w23428, "", 1, {Value(g_123340), W9_123334, p_123338}, 2))}; invoke(t302391, NM(21), SITE(204095), t302392, uint32_t(1)); }); });
}
(void)({ const Value t302393[] = {p_123338, Value((-0.1)), W9_123334, Value(0.36), Value(object())}; call(G.rail3_6689, undefined, t302393, uint32_t(5)); });
(void)({ const Value t302394[] = {p_123338, q2_123333, Value(c2_123335), t_123339}; call(G.mine5_6727, undefined, t302394, uint32_t(4)); });
if (truthy(get(q2_123333, NM(2160), SITE(204096)))) {
(void)({ const Value t302395[] = {p_123338, t_123339, Value((num(e_123336) - 0.7)), Value(1.0), Value(6.0), Value(0.4), Value(0.2), listed({Value(130.0), Value(134.0), Value(136.0)}), Value(0.32), Value(0.3), Value(0.8)}; call(G.smoke5_6556, undefined, t302395, uint32_t(11)); });
}
(void)({ const Value t302396 = p_123338; ({ const Value t302397[] = {add(e_123336, Value(0.75)), Value(0.0), Value(function(w23431, "", 1, {}, 2))}; invoke(t302396, NM(664), SITE(204097), t302397, uint32_t(3)); }); });
(void)({ const Value t302398[] = {p_123338, add(e_123336, Value(0.7)), TX(3154), made(SHAPE(3247), {t_123339, TX(1463), Value(1.0), TX(1074), Value(1.0)}), Value(0.001)}; call(G.man2_6549, undefined, t302398, uint32_t(5)); });
(void)({ const Value t302399[] = {p_123338, add(e_123336, Value(2.0)), TX(3495), made(SHAPE(3097), {t_123339, Value((-1.0)), (less(t_123339, Value(3.5), 0) ? TX(4997) : TX(1237))})}; call(G.man2_6549, undefined, t302399, uint32_t(4)); });
return undefined;
}
// function 192963
Value w23429(const Call& c) { Globals& G = *now_; (void)c;   const double a2_123344 = num(c.fn->held_()[0]); const Value i_123341 = c.fn->held_()[1]; const Value coat3_123343 = c.fn->held_()[2];  Value p2_123345 = c[0]; 
return ({ const Value t302403 = p2_123345; ({ const Value t302404[] = {Value(a2_123344), Value((G.FAR16_6683 + 0.12)), Value(function(w23430, "", 1, {i_123341, coat3_123343, Value(a2_123344)}, 2)), Value(0.0), Value(0.7)}; invoke(t302403, NM(664), SITE(204099), t302404, uint32_t(5)); }); });
}
// hint 193595
Value w23549(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value t_123571 = ({ Arr* t303389 = array(2); t303389->push(get(self, NM(103), SITE(205139))); spread(t303389, get(self, NM(81), SITE(205140))); const Value t303389r = call(G.hint_8334, undefined, t303389->a, uint32_t(t303389->n)); keep(t303389); t303389r; });
return (truthy(t_123571) ? glue({TX(18929), ({ const Value t303390[] = {t_123571}; call(G.h3_6741, undefined, t303390, uint32_t(1)); }), TX(2803)}) : TX(2));
}
// way_ 193667
Value w23581(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123642 = c[0]; 
return ({ const Value t303650 = get(self, NM(695), SITE(205406)); const Value t303651 = element(t303650, ({ Value t303652 = made(SHAPE(3267), {TX(3297), TX(2396), TX(2895)}); element(t303652, get(v_123642, NM(2184), SITE(205407))); })); ({ const Value t303653[] = {v_123642}; call(t303651, t303650, t303653, uint32_t(1)); }); });
}
// function 193685
Value w23592(const Call& c) { (void)c;     Value g_123668 = c[0]; 
return Value(!truthy(get(g_123668, NM(2305), SITE(205550))));
}
// function 193703
Value w23603(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_123682 = c.fn->held_()[0];  Value c2_123687 = c[0]; 
return glue({TX(19008), get(c2_123687, NM(2305), SITE(205563)), TX(5154), ((std::fabs((num(get(c2_123687, NM(2305), SITE(205564))) - num(q2_123682))) < 0.005) ? TX(2612) : TX(2)), TX(5097), ({ const Value t303824[] = {element(({ const Value t303825 = get(c2_123687, NM(2183), SITE(205565)); ({ const Value t303826[] = {TX(1)}; invoke(t303825, NM(20), SITE(205566), t303826, uint32_t(1)); }); }), 0.0)}; call(G.h3_6741, undefined, t303824, uint32_t(1)); }), TX(14160), ({ const Value t303827 = get(c2_123687, NM(2305), SITE(205567)); ({ const Value t303828[] = {Value(2.0)}; invoke(t303827, NM(437), SITE(205568), t303828, uint32_t(1)); }); }), TX(19009)});
}
// side8 193722
Value w23608(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_123691 = c.fn->held_()[0];  const Value t303855 = c[0]; needObject(t303855); Value i_123698 = get(t303855, NM(495), SITE(205606)); Value coat3_123699 = get(t303855, NM(1227), SITE(205607)); Value by3_123700 = get(t303855, NM(1630), SITE(205608)); Value name_123701 = c[1]; Value dial_123702 = c[2]; Value wait_123703 = c[3]; Value note2_123704 = c[4]; 
return glue({TX(14812), ({ const Value t303856[] = {made(SHAPE(3269), {i_123698, coat3_123699, by3_123700})}; call(G.pic3_6734, undefined, t303856, uint32_t(1)); }), TX(14160), ({ const Value t303857[] = {name_123701}; call(G.h3_6741, undefined, t303857, uint32_t(1)); }), TX(14814), ({ const Value t303858[] = {note2_123704}; call(G.h3_6741, undefined, t303858, uint32_t(1)); }), TX(66), (truthy(({ const Value t303861 = dial_123702; !truthy(t303861) ? t303861 : get(r4_123691, NM(2304), SITE(205610)); })) ? glue({TX(19020), ({ const Value t303859 = dial_123702; ({ const Value t303860[] = {Value(2.0)}; invoke(t303859, NM(437), SITE(205609), t303860, uint32_t(1)); }); }), TX(19021)}) : TX(2)), TX(17599), ({ const Value t303862[] = {wait_123703}; call(G.h3_6741, undefined, t303862, uint32_t(1)); }), TX(19022)});
}
// function 194047
Value w23700(const Call& c) { Globals& G = *now_; (void)c;     Value o_123892 = c[0]; 
return get(({ Value t304454 = get(element(G.cars5_6760, o_123892), NM(1454), SITE(206187)); element(t304454, get(G.S43_6782, NM(1454), SITE(206188))); }), NM(2024), SITE(206189));
}
// lockWords 194406
Value w23739(const Call& c) { Globals& G = *now_; (void)c;     Value t_123938 = c[0]; 
Value now4_123939 = ({ const Value t304616 = global(NM(218), SITE(206372)); invoke(t304616, NM(219), SITE(206373), nullptr, uint32_t(0)); });
if (less(get(t_123938, NM(1845), SITE(206374)), Value(80.0), 1)) {
(void)({ const bool t304617 = false; set(G.locked_6823, NM(212), Value(t304617), SITE(206375)); t304617; });
}
if (!(((((less(get(t_123938, NM(1188), SITE(206376)), Value(0.4), 1) && !truthy(get(t_123938, NM(1801), SITE(206377)))) && less(get(G.S43_6782, NM(392), SITE(206378)), Value(0.3), 1)) && (std::fabs(num(get(t_123938, NM(1992), SITE(206379)))) > 25.0)) && less(get(t_123938, NM(1845), SITE(206380)), Value(99.5), 0)) && !less(get(t_123938, NM(2259), SITE(206381)), Value(0.0), 1))) {
return undefined;
}
(void)({ const Value t304618 = now4_123939; set(G.locked_6823, NM(220), t304618, SITE(206382)); t304618; });
if ((less(get(t_123938, NM(1845), SITE(206383)), Value(50.0), 0) && !truthy(get(G.locked_6823, NM(212), SITE(206384))))) {
{
(void)({ const bool t304619 = true; set(G.locked_6823, NM(212), Value(t304619), SITE(206385)); t304619; });
(void)({ const Value t304620 = now4_123939; set(G.locked_6823, NM(2252), t304620, SITE(206386)); t304620; });
(void)({ const Value t304621[] = {TX(19169), TX(3030), Value(3000.0)}; call(G.say4_8482, undefined, t304621, uint32_t(3)); });
}
} else {
if (((num(now4_123939) - num(get(G.locked_6823, NM(2252), SITE(206387)))) > 15000.0)) {
{
(void)({ const Value t304622 = now4_123939; set(G.locked_6823, NM(2252), t304622, SITE(206388)); t304622; });
(void)({ const Value t304623[] = {TX(19170), TX(5298), Value(1600.0)}; call(G.say4_8482, undefined, t304623, uint32_t(3)); });
}
}
}
return undefined;
}
// power 195345
Value w23831(const Call& c) { Globals& G = *now_; (void)c;     Value v_124065 = c[0]; 
(void)({ const Value t305406 = G.host4_6763; ({ const Value t305407[] = {TX(2823), made(SHAPE(119), {v_124065})}; invoke(t305406, NM(2538), SITE(207102), t305407, uint32_t(2)); }); });
if (truthy(v_124065)) {
(void)({ const Value t305408[] = {Value(15.0)}; call(G.buzz_6821, undefined, t305408, uint32_t(1)); });
}
return undefined;
}
// function 195880
Value w23912(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t305782 = ({ const Value t305781 = ({ const Value t305780 = ({ const bool t305779 = !truthy(G.hello_7003); !t305779 ? Value(t305779) : get(get(G.S43_6782, NM(2576), SITE(207476)), NM(1232), SITE(207477)); }); !truthy(t305780) ? t305780 : Value(!truthy(get(G.tilt_7004, NM(220), SITE(207478)))); }); !truthy(t305781) ? t305781 : Value(!equal(get(G.tilt_7004, NM(777), SITE(207479)), TX(3058))); }); !truthy(t305782) ? t305782 : Value(!equal(get(G.tilt_7004, NM(777), SITE(207480)), TX(305))); }))) {
(void)call(G.tiltNow_7006, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// padPage 196043
Value w24000(const Call& c) { Globals& G = *now_; (void)c;      
Value c2_124282 = ({ const Value t306280 = G.store4_5148; ({ const Value t306281[] = {TX(31), Value(object())}; invoke(t306280, NM(75), SITE(207921), t306281, uint32_t(2)); }); }); Value w_124283 = ({ const Value t306283 = G.chosen_7046; !truthy(t306283) ? t306283 : ({ const Value t306282[] = {G.chosen_7046}; call(G.doing_7048, undefined, t306282, uint32_t(1)); }); });
return glue({({ const Value t306284[] = {TX(19381), glue({TX(14333), (truthy(get(G.pad2_7170, NM(220), SITE(207923))) ? (truthy(get(G.pad2_7170, NM(2682), SITE(207922))) ? TX(19621) : TX(19622)) : TX(19623)), TX(2964), ({ const Value t306285[] = {TX(19624), TX(19625), G.STEER_5611, ({ const Value t306286 = get(c2_124282, NM(2623), SITE(207924)); truthy(t306286) ? t306286 : Value(0.0); }), TX(19626)}; call(G.ask_7029, undefined, t306285, uint32_t(5)); }), ({ const Value t306287[] = {TX(19627), TX(19628), G.PEDALS_5612, ({ const Value t306288 = get(c2_124282, NM(2622), SITE(207925)); truthy(t306288) ? t306288 : Value(0.0); }), glue({TX(19629)})}; call(G.ask_7029, undefined, t306287, uint32_t(5)); }), ({ const Value t306289[] = {TX(19630), TX(19631), listed({listed({TX(307), TX(19632)}), listed({TX(19633), TX(19634)}), listed({TX(19635), TX(19636)})}), (equal(get(G.pad2_7170, NM(659), SITE(207927)), TX(19637)) ? TX(307) : get(G.pad2_7170, NM(659), SITE(207926)))}; call(G.ask_7029, undefined, t306289, uint32_t(4)); }), ({ const Value t306290[] = {TX(19638), TX(19639), listed({TX(19640), TX(19641), TX(19642)}), get(G.pad2_7170, NM(747), SITE(207928)), TX(19643)}; call(G.ask_7029, undefined, t306290, uint32_t(5)); })})}; call(G.group7_7032, undefined, t306284, uint32_t(2)); }), (equal(call(G.feet3_7070, undefined, nullptr, uint32_t(0)), Value(2.0)) ? TX(19644) : TX(2)), TX(19432), (truthy(({ const Value t306338 = get(G.pad2_7170, NM(220), SITE(207957)); truthy(t306338) ? t306338 : ({ const Value t306336 = G.more7_7015; ({ const Value t306337[] = {TX(31)}; invoke(t306336, NM(84), SITE(207958), t306337, uint32_t(1)); }); }); })) ? glue({TX(19645), ({ const Value t306291[] = {TX(13)}; call(G.padRow_7050, undefined, t306291, uint32_t(1)); }), TX(19646), G.PADPIC_7051, ({ const Value t306294 = ({ const Value t306292 = get(G.PLACES6_5609, NM(12), SITE(207929)); ({ const Value t306293[] = {Value(function(w24001, "", 2, {}, 2))}; invoke(t306292, NM(16), SITE(207930), t306293, uint32_t(1)); }); }); ({ const Value t306295[] = {TX(2)}; invoke(t306294, NM(17), SITE(207931), t306295, uint32_t(1)); }); }), ({ const Value t306298 = ({ const Value t306296 = get(G.PLACES6_5609, NM(595), SITE(207932)); ({ const Value t306297[] = {Value(function(w24002, "", 2, {}, 2))}; invoke(t306296, NM(16), SITE(207933), t306297, uint32_t(1)); }); }); ({ const Value t306299[] = {TX(2)}; invoke(t306298, NM(17), SITE(207934), t306299, uint32_t(1)); }); }), TX(19647), ({ const Value t306300[] = {TX(9)}; call(G.padRow_7050, undefined, t306300, uint32_t(1)); }), TX(19648), ({ const Value t306303 = ({ const Value t306301 = listed({listed({TX(14901), Value(0.0)}), listed({TX(14902), Value(2.0)})}); ({ const Value t306302[] = {Value(function(w24003, "", 1, {}, 2))}; invoke(t306301, NM(16), SITE(207935), t306302, uint32_t(1)); }); }); ({ const Value t306304[] = {TX(2)}; invoke(t306303, NM(17), SITE(207936), t306304, uint32_t(1)); }); }), TX(5088), (truthy(G.chosen_7046) ? glue({TX(19649), ({ const Value t306305 = G.pad2_7170; ({ const Value t306306[] = {G.chosen_7046}; invoke(t306305, NM(91), SITE(207937), t306306, uint32_t(1)); }); }), TX(2953), ({ const Value t306309 = ({ const Value t306307 = w_124283; ({ const Value t306308[] = {TX(2834)}; invoke(t306307, NM(17), SITE(207938), t306308, uint32_t(1)); }); }); truthy(t306309) ? t306309 : TX(3936); }), TX(19650), ({ const Value t306312 = ({ const Value t306310 = G.ACTIONS_5604; ({ const Value t306311[] = {Value(function(w24007, "", 1, {}, 2))}; invoke(t306310, NM(16), SITE(207939), t306311, uint32_t(1)); }); }); ({ const Value t306313[] = {TX(2)}; invoke(t306312, NM(17), SITE(207940), t306313, uint32_t(1)); }); }), TX(19651), (truthy(lengthOf(w_124283, SITE(207941))) ? TX(2) : TX(2612)), TX(19652)}) : TX(2)), TX(19653), ({ const Value t306316 = ({ const Value t306314 = G.ACTIONS_5604; ({ const Value t306315[] = {Value(function(w24008, "", 1, {}, 2))}; invoke(t306314, NM(16), SITE(207942), t306315, uint32_t(1)); }); }); ({ const Value t306317[] = {TX(2)}; invoke(t306316, NM(17), SITE(207943), t306317, uint32_t(1)); }); }), TX(2848), (truthy(lengthOf(({ const Value t306318 = global(NM(50), SITE(207944)); ({ const Value t306319[] = {({ const Value t306320 = get(c2_124282, NM(16), SITE(207945)); truthy(t306320) ? t306320 : Value(object()); })}; invoke(t306318, NM(112), SITE(207946), t306319, uint32_t(1)); }); }), SITE(207947))) ? TX(19654) : TX(2)), TX(2963), ({ const Value t306321 = G.pad2_7170; ({ const Value t306322[] = {element(({ const Value t306323[] = {get(get(G.pad2_7170, NM(16), SITE(207948)), NM(2621), SITE(207949))}; call(G.codes_5605, undefined, t306323, uint32_t(1)); }), 0.0)}; invoke(t306321, NM(91), SITE(207950), t306322, uint32_t(1)); }); }), TX(19655), ({ const Value t306324 = G.pad2_7170; ({ const Value t306325[] = {add(TX(74), ({ const Value t306326 = G.pad2_7170; invoke(t306326, NM(2175), SITE(207951), nullptr, uint32_t(0)); }))}; invoke(t306324, NM(91), SITE(207952), t306325, uint32_t(1)); }); }), TX(19656), ({ const Value t306327 = G.pad2_7170; ({ const Value t306328[] = {add(TX(74), ({ const Value t306329 = G.pad2_7170; invoke(t306329, NM(1287), SITE(207953), nullptr, uint32_t(0)); }))}; invoke(t306327, NM(91), SITE(207954), t306328, uint32_t(1)); }); }), TX(19657), ({ const Value t306330 = G.pad2_7170; ({ const Value t306331[] = {TX(19658)}; invoke(t306330, NM(91), SITE(207955), t306331, uint32_t(1)); }); }), TX(3817), ({ const Value t306332 = G.pad2_7170; ({ const Value t306333[] = {TX(19659)}; invoke(t306332, NM(91), SITE(207956), t306333, uint32_t(1)); }); }), TX(19660)}) : ({ const Value t306334[] = {TX(2), ({ const Value t306335[] = {TX(31), TX(19661)}; call(G.unfold_7031, undefined, t306335, uint32_t(2)); })}; call(G.group7_7032, undefined, t306334, uint32_t(2)); })), TX(19432), (truthy(get(({ const Value t306344[] = {TX(19688)}; call(global(NM(4515), SITE(207963)), undefined, t306344, uint32_t(1)); }), NM(2578), SITE(207964))) ? glue({TX(19662), ({ const Value t306342 = ({ const Value t306340 = ({ Arr* t306339 = array(22); t306339->push(listed({TX(19663), TX(5467)})); t306339->push(listed({TX(19664), TX(19665)})); t306339->push(listed({TX(19666), TX(19667)})); t306339->push(listed({TX(19668), TX(19669)})); t306339->push(listed({TX(1387), TX(5160)})); t306339->push(listed({TX(1826), TX(19238)})); t306339->push(listed({TX(2089), TX(16532)})); t306339->push(listed({TX(473), TX(19670)})); t306339->push(listed({TX(13822), TX(19671)})); t306339->push(listed({TX(1825), TX(19247)})); t306339->push(listed({TX(19672), TX(19673)})); t306339->push(listed({TX(2091), TX(5270)})); t306339->push(listed({TX(393), TX(19674)})); t306339->push(listed({TX(304), TX(5273)})); t306339->push(listed({TX(17), TX(19675)})); t306339->push(listed({TX(89), TX(19676)})); t306339->push(listed({TX(13821), TX(19677)})); t306339->push(listed({TX(19678), TX(19679)})); t306339->push(listed({TX(11861), TX(19680)})); t306339->push(listed({TX(19681), TX(19682)})); spread(t306339, (truthy(get(G.tour_7099, NM(1850), SITE(207959))) ? listed({listed({TX(19683), TX(19684)})}) : listed({listed({TX(19685), TX(19686)})}))); spread(t306339, (truthy(get(G.tour_7099, NM(2539), SITE(207960))) ? Value(array()) : listed({listed({TX(6772), TX(19687)})}))); Value{t306339}; }); ({ const Value t306341[] = {Value(function(w24009, "", 1, {}, 2))}; invoke(t306340, NM(16), SITE(207961), t306341, uint32_t(1)); }); }); ({ const Value t306343[] = {TX(2)}; invoke(t306342, NM(17), SITE(207962), t306343, uint32_t(1)); }); }), TX(2951)}) : TX(2))});
}
// function 196047
Value w24005(const Call& c) { (void)c;     Value q2_124293 = c[0]; 
return element(q2_124293, 1.0);
}
// padPut 196105
Value w24019(const Call& c) { Globals& G = *now_; (void)c;     Value o_124313 = c[0]; 
Value c2_124314 = ({ Obj* t306428 = object(3); copyInto(t306428, ({ const Value t306429 = G.store4_5148; ({ const Value t306430[] = {TX(31), Value(object())}; invoke(t306429, NM(75), SITE(208019), t306430, uint32_t(2)); }); })); copyInto(t306428, o_124313); t306428->put(NM(296), Value(4.0)); Value{t306428}; }); Value base11_124315 = ({ const Value t306431[] = {get(c2_124314, NM(2623), SITE(208020)), ({ const Value t306432[] = {c2_124314}; call(G.feet3_7070, undefined, t306432, uint32_t(1)); })}; call(G.layout3_5614, undefined, t306431, uint32_t(2)); });
if (truthy(get(c2_124314, NM(16), SITE(208021)))) {
(void)({ const Value t306439 = ({ const Value t306433 = global(NM(50), SITE(208022)); ({ const Value t306434[] = {({ const Value t306437 = ({ const Value t306435 = global(NM(50), SITE(208023)); ({ const Value t306436[] = {get(c2_124314, NM(16), SITE(208024))}; invoke(t306435, NM(71), SITE(208025), t306436, uint32_t(1)); }); }); ({ const Value t306438[] = {Value(function(w24020, "", 1, {base11_124315}, 2))}; invoke(t306437, NM(70), SITE(208026), t306438, uint32_t(1)); }); })}; invoke(t306433, NM(1384), SITE(208027), t306434, uint32_t(1)); }); }); set(c2_124314, NM(16), t306439, SITE(208028)); t306439; });
}
(void)({ const Value t306440 = G.store4_5148; ({ const Value t306441[] = {TX(31), c2_124314}; invoke(t306440, NM(76), SITE(208029), t306441, uint32_t(2)); }); });
(void)f6901();
return undefined;
}
// function 196174
Value w24050(const Call& c) { Globals& G = *now_; (void)c;     Value k_124338 = c[0]; 
return ({ const Value t306564 = ({ const Value t306561 = G.ELSE2_7078; ({ const Value t306562[] = {k_124338}; invoke(t306561, NM(443), SITE(208136), t306562, uint32_t(1)); }); }); truthy(t306564) ? t306564 : Value(({ Value t306563 = element(get(G.S43_6782, NM(2576), SITE(208137)), k_124338); equal(t306563, element(G.CONTROLS_6780, k_124338)); })); });
}
// function 196210
Value w24057(const Call& c) { (void)c;   const Value second4_124343 = c.fn->held_()[0];  Value e_124344 = c[0]; 
if (!truthy(get(e_124344, NM(2692), SITE(208171)))) {
(void)({ const Value t306613 = second4_124343; ({ const Value t306614[] = {get(e_124344, NM(2574), SITE(208172)), listed({({ Value t306616; t306616 = ({ const Value t306617 = get(e_124344, NM(3885), SITE(208173)); const Value t306618 = get(t306617, NM(2613), SITE(208174)); if (t306618.none()) goto L306615; ({ const Value t306619[] = {TX(19703)}; call(t306618, t306617, t306619, uint32_t(1)); }); }); L306615: t306616; }), get(e_124344, NM(2569), SITE(208175)), get(e_124344, NM(2570), SITE(208176))})}; invoke(t306613, NM(76), SITE(208177), t306614, uint32_t(2)); }); });
}
return undefined;
}
// rebuild 196795
Value w24112(const Call& c) { Globals& G = *now_; (void)c;      
(void)f6828();
if (equal(get(G.S43_6782, NM(1225), SITE(208523)), TX(52))) {
(void)f6848();
}
return undefined;
}
// tel 196798
Value w24113(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.host4_6763, NM(219), SITE(208524));
}
// function 196866
Value w24154(const Call& c) { Globals& G = *now_; (void)c;     const Value t307180 = listOf(c[0]); Value n3_124448 = element(t307180, 0.0); 
return lengthOf(({ const Value t307181[] = {n3_124448}; call(G.coursesIn_7112, undefined, t307181, uint32_t(1)); }), SITE(208675));
}
// room8 197157
Value w24182(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(G.hello_7003) ? ({ const Value t307318[] = {TX(5360)}; call(G.__6755, undefined, t307318, uint32_t(1)); }) : (truthy(G.sheet9_7007) ? ({ const Value t307321 = ({ const Value t307319 = G.shEl_7009; ({ const Value t307320[] = {TX(5133)}; invoke(t307319, NM(2585), SITE(208793), t307320, uint32_t(1)); }); }); truthy(t307321) ? t307321 : G.shEl_7009; }) : (!truthy(get(G.S43_6782, NM(2557), SITE(208795))) ? ({ const Value t307322[] = {TX(5362)}; call(G.__6755, undefined, t307322, uint32_t(1)); }) : (truthy(call(G.open9_7138, undefined, nullptr, uint32_t(0))) ? ({ const Value t307323[] = {TX(5065)}; call(G.__6755, undefined, t307323, uint32_t(1)); }) : (truthy(call(G.away2_7096, undefined, nullptr, uint32_t(0))) ? ({ const Value t307324[] = {(equal(get(G.S43_6782, NM(603), SITE(208794)), TX(637)) ? TX(5193) : TX(5194))}; call(G.__6755, undefined, t307324, uint32_t(1)); }) : ({ const Value t307325[] = {TX(5192)}; call(G.__6755, undefined, t307325, uint32_t(1)); }))))));
}
// lineOf 197248
Value w24202(const Call& c) { Globals& G = *now_; (void)c;     Value k_124511 = c[0]; 
return ({ const Value t307480 = ({ const Value t307476 = k_124511; !truthy(t307476) ? t307476 : ({ const Value t307474 = G.shEl_7009; ({ const Value t307475[] = {glue({TX(19788), k_124511, TX(14271)})}; invoke(t307474, NM(2585), SITE(208889), t307475, uint32_t(1)); }); }); }); truthy(t307480) ? t307480 : ({ const Value t307479 = k_124511; !truthy(t307479) ? t307479 : ({ const Value t307477 = G.shEl_7009; ({ const Value t307478[] = {glue({TX(19789), k_124511, TX(14271)})}; invoke(t307477, NM(2585), SITE(208890), t307478, uint32_t(1)); }); }); }); });
}
// lower 197663
Value w24271(const Call& c) { Globals& G = *now_; (void)c;     Value t_124571 = c[0]; Value am_124572 = c[1]; 
Value r4_124573 = (truthy(get(G.S43_6782, NM(1905), SITE(209084))) ? TX(19796) : TX(19797));
return (truthy(am_124572) ? (less(get(t_124571, NM(38), SITE(209085)), Value(0.0), 1) ? TX(19798) : r4_124573) : (truthy(({ const Value t307784 = call(G.pro_6867, undefined, nullptr, uint32_t(0)); !truthy(t307784) ? t307784 : Value(less(get(t_124571, NM(38), SITE(209088)), Value(0.0), 0)); })) ? TX(5160) : (truthy(({ const Value t307783 = G.downFoot_6954; !truthy(t307783) ? t307783 : Value(G.byDown_6872); })) ? TX(19799) : (truthy(({ const bool t307782 = equal(get(t_124571, NM(38), SITE(209087)), Value(1.0)); t307782 ? Value(t307782) : ({ const Value t307781[] = {t_124571}; call(G.noBack_6951, undefined, t307781, uint32_t(1)); }); })) ? TX(19798) : (less(get(t_124571, NM(38), SITE(209086)), Value(1.0), 0) ? r4_124573 : TX(19669))))));
}
void endOf19() {}
extern const Place PLACES19[] = {{(const void*)f172, "bodylight.js:18 make6"}, {(const void*)w172, "bodylight.js:18 make6"},
{(const void*)w229, "carpipes.js:25 function"},
{(const void*)w289, "carart.js:1458 function"},
{(const void*)w318, "carart.js:1534 function"},
{(const void*)w426, "puff.js:18 function"},
{(const void*)w451, "mould.js:25 function"},
{(const void*)w504, "germanykit.js:33 smoke"},
{(const void*)w505, "germanykit.js:34 tree"},
{(const void*)f620, "window.js:21 man4"},
{(const void*)f674, "road.js:65 run9"},
{(const void*)w685, "road.js:106 function"},
{(const void*)w760, "road.js:38 function"},
{(const void*)f782, "road.js:173 chapter2"},
{(const void*)f818, "road.js:221 profile2"}, {(const void*)w818, "road.js:221 profile2"},
{(const void*)w825, "road.js:222 sky"},
{(const void*)f834, "groves.js:34 at19"},
{(const void*)w978, "figure.js:207 pretzel"},
{(const void*)w1000, "figure.js:211 map"},
{(const void*)w1004, "figure.js:211 loot"},
{(const void*)w1006, "figure.js:211 sticks"},
{(const void*)w1042, "figure.js:214 pad"},
{(const void*)w1127, "wildkin.js:55 function"},
{(const void*)w1201, "stationroom.js:79 function"},
{(const void*)g1410, "stationlocal.js:93 function"}, {(const void*)w1410, "stationlocal.js:93 function"},
{(const void*)g1424, "stationlocal.js:101 function"}, {(const void*)w1424, "stationlocal.js:101 function"},
{(const void*)w1488, "stationlocal.js:139 function"},
{(const void*)g1517, "stationlocal.js:161 function"}, {(const void*)w1517, "stationlocal.js:161 function"},
{(const void*)g1537, "stationwild.js:10 panic"}, {(const void*)w1537, "stationwild.js:10 panic"},
{(const void*)g1568, "stationwild.js:23 function"}, {(const void*)w1568, "stationwild.js:23 function"},
{(const void*)w1601, "stationwild.js:39 function"},
{(const void*)w1646, "stationwild.js:56 function"},
{(const void*)w1754, "stationrest.js:71 function"},
{(const void*)f1996, "clouds.js:105 h4"},
{(const void*)f2034, "weather.js:255 sunAt"},
{(const void*)f2082, "roadcut.js:17 band7"},
{(const void*)w2205, "roadpaint.js:80 function"},
{(const void*)f2281, "roadview.js:254 R6"},
{(const void*)w2296, "roadview.js:300 function"},
{(const void*)w2299, "roadview.js:303 function"},
{(const void*)f2309, "roadview.js:384 at19"},
{(const void*)f2389, "roadview.js:521 inBed"},
{(const void*)w2406, "roadview.js:556 function"},
{(const void*)w2419, "roadview.js:571 function"},
{(const void*)f2454, "roadview.js:633 little_"},
{(const void*)f2462, "roadview.js:651 h5"}, {(const void*)w2462, "roadview.js:651 h5"},
{(const void*)w2514, "roadview.js:757 function"},
{(const void*)w2615, "roadview.js:218 keep"},
{(const void*)w2665, "roadview.js:330 function"},
{(const void*)f2752, "alpsland.js:50 h4"},
{(const void*)w2888, "nevadaland.js:128 function"},
{(const void*)w2954, "nevadacity.js:131 function"},
{(const void*)w3025, "africaview.js:91 Y"},
{(const void*)f3087, "africamarket.js:88 backs"},
{(const void*)f3373, "floridaplaces.js:128 band7"},
{(const void*)f3384, "floridacity.js:38 r4"},
{(const void*)f3458, "mooncity.js:62 look3"},
{(const void*)w3517, "mooncity.js:118 function"},
{(const void*)f3566, "mooncity.js:181 ripples"},
{(const void*)f3582, "mooncity.js:199 lining"},
{(const void*)f3592, "mooncity.js:212 front7"},
{(const void*)w3598, "mooncity.js:217 function"},
{(const void*)f3636, "moonsky.js:26 cometAt"},
{(const void*)w3648, "moonsky.js:67 function"},
{(const void*)f3726, "dreamview.js:47 tar3"}, {(const void*)w3726, "dreamview.js:47 tar3"},
{(const void*)w3732, "dreamview.js:57 function"},
{(const void*)f3755, "dreamview.js:173 house5"},
{(const void*)f3806, "japantokyo.js:12 street5"},
{(const void*)w3874, "japantokyo.js:161 function"},
{(const void*)f3929, "japantokyo.js:234 frontsCity"}, {(const void*)w3929, "japantokyo.js:234 frontsCity"},
{(const void*)f3980, "japansights.js:59 templegate"}, {(const void*)w3980, "japansights.js:59 templegate"},
{(const void*)f4026, "japanroad.js:34 H7"},
{(const void*)w4042, "stamps.js:68 function"},
{(const void*)w4260, "stand.js:8 stand5"},
{(const void*)w4266, "stand.js:13 function"},
{(const void*)f4309, "sown.js:49 r4"},
{(const void*)f4324, "craters.js:5 craters"},
{(const void*)f4340, "roofs.js:86 at19"},
{(const void*)f4478, "sites.js:335 oo"},
{(const void*)f4671, "form3.js:134 wall22"},
{(const void*)w4738, "houses.js:23 at"},
{(const void*)f4851, "meet.js:17 at19"},
{(const void*)f4909, "gate.js:28 low9"},
{(const void*)f5025, "skin.js:18 P15"},
{(const void*)f5028, "skin.js:22 mean"},
{(const void*)w5057, "solid.js:9 function"},
{(const void*)w5102, "solid.js:49 function"},
{(const void*)w5154, "solid.js:80 f3"},
{(const void*)w5220, "solid.js:135 function"},
{(const void*)f5374, "crash.js:131 face7"},
{(const void*)w5378, "crash.js:132 function"},
{(const void*)f5396, "order.js:10 fun"}, {(const void*)w5396, "order.js:10 fun"},
{(const void*)w5404, "order.js:13 function"},
{(const void*)f5408, "garage.js:4 studio"},
{(const void*)f5440, "body.js:33 knock"},
{(const void*)w5453, "rivals.js:46 function"},
{(const void*)w5662, "builder.js:99 function"},
{(const void*)f5788, "career.js:290 standings"},
{(const void*)f5925, "career.js:812 x"},
{(const void*)w5980, "career.js:929 function"},
{(const void*)w6038, "shoprudy.js:25 function"},
{(const void*)w6044, "shoprudy.js:31 function"},
{(const void*)w6107, "shopmarta.js:22 function"},
{(const void*)f6153, "shopollie.js:49 still9"}, {(const void*)w6153, "shopollie.js:49 still9"},
{(const void*)w6221, "shopollie.js:154 at"},
{(const void*)w6338, "shophome.js:111 function"},
{(const void*)w6369, "shopshed.js:130 function"},
{(const void*)f6621, "shopacts.js:109 rollbar"}, {(const void*)w6621, "shopacts.js:109 rollbar"},
{(const void*)w6628, "shopacts.js:131 at"},
{(const void*)f6725, "shopbig.js:22 home"}, {(const void*)w6725, "shopbig.js:22 home"},
{(const void*)f6773, "lastweek.js:14 planOf3"},
{(const void*)w6918, "main.js:806 function"},
{(const void*)w7212, "dials2.js:133 live"},
{(const void*)w7321, "dials2.js:400 function"},
{(const void*)w7383, "dials.js:77 disc"},
{(const void*)w7420, "dials.js:129 toward"},
{(const void*)f7515, "dials.js:324 clip2"},
{(const void*)w7519, "dials.js:338 at"},
{(const void*)w7747, "clocks.js:227 function"},
{(const void*)w7750, "clocks.js:231 constructor"},
{(const void*)w7807, "report.js:10 clear"},
{(const void*)w7809, "report.js:13 way"},
{(const void*)w7882, "leafwork.js:10 round"},
{(const void*)w8012, "loads.js:29 end"},
{(const void*)w8088, "traffic.js:16 function"},
{(const void*)w8173, "traffic.js:222 back"},
{(const void*)w8212, "traffic.js:283 lid"},
{(const void*)w8231, "traffic.js:308 back"},
{(const void*)w8289, "traffic.js:426 nose"},
{(const void*)w8292, "traffic.js:430 lid"},
{(const void*)w8314, "traffic.js:469 back"},
{(const void*)w8448, "traffic.js:670 nose"},
{(const void*)f8574, "bones.js:29 g"},
{(const void*)w8588, "bones.js:60 function"},
{(const void*)w8619, "dusk.js:41 fromEnd"},
{(const void*)w8775, "young.js:515 front"},
{(const void*)w8847, "bikes.js:567 draw"},
{(const void*)w8894, "street.js:340 front"},
{(const void*)w8903, "street.js:431 rear"},
{(const void*)w8987, "icons.js:596 function"},
{(const void*)w9056, "cars3.js:440 bonnet"},
{(const void*)w9066, "cars2.js:75 draw"},
{(const void*)w9191, "hoods.js:87 function"},
{(const void*)w9469, "townside.js:36 grass"},
{(const void*)w9761, "pumproofs.js:39 function"},
{(const void*)w9950, "alpsview.js:166 tourers"},
{(const void*)w9959, "germanysights.js:4 river2"},
{(const void*)w10048, "germanyland.js:6 sandstone"},
{(const void*)w10053, "germanyland.js:12 share"},
{(const void*)w10073, "germanyland.js:44 tanks"},
{(const void*)w10078, "germanyland.js:49 glass"},
{(const void*)f10085, "germanyland.js:57 mat5"}, {(const void*)w10085, "germanyland.js:57 mat5"},
{(const void*)w10151, "germanyregions.js:48 species"},
{(const void*)w10164, "germanylittles.js:10 function"},
{(const void*)w10385, "roaddrivers.js:77 drive"},
{(const void*)w10387, "roaddrivers.js:81 at"},
{(const void*)w10423, "roadfast.js:62 function"},
{(const void*)w10509, "roadroom.js:16 brave"},
{(const void*)w10514, "roadroom.js:22 lag"},
{(const void*)w10538, "roadroom.js:68 function"},
{(const void*)w10600, "roadhand.js:154 backs"},
{(const void*)w10619, "roadround.js:36 ours"},
{(const void*)w10667, "traffic.js:36 thin"},
{(const void*)w10699, "traffic.js:111 patience"},
{(const void*)w10732, "traffic.js:271 clear"},
{(const void*)w10756, "roadage.js:44 lost"},
{(const void*)w10865, "roadage.js:174 function"},
{(const void*)w10906, "figure.js:45 drive"},
{(const void*)w10980, "figure.js:119 skate"},
{(const void*)w11069, "roadside.js:17 paved"},
{(const void*)f11158, "roadyard.js:84 at19"},
{(const void*)w11162, "roadyard.js:86 function"},
{(const void*)w11269, "roadstop.js:99 shop"},
{(const void*)w11352, "stationlocal.js:33 table3"},
{(const void*)w11521, "stationlife.js:73 n"},
{(const void*)w11559, "stationlife.js:112 step"},
{(const void*)w11565, "stationlife.js:125 constructor"},
{(const void*)w11573, "stationlife.js:139 play"},
{(const void*)w11694, "stationlife.js:263 case"},
{(const void*)w11774, "roadherd.js:22 function"},
{(const void*)w11890, "cloudpaint.js:113 calm"},
{(const void*)w11913, "cloudpaint.js:182 function"},
{(const void*)w11930, "leaf.js:5 now2"},
{(const void*)w12067, "wild.js:74 dwarf"},
{(const void*)w12092, "wild.js:115 herd"},
{(const void*)w12240, "shopthings.js:102 spanner"},
{(const void*)w12289, "shopwrecks.js:4 function"},
{(const void*)w12315, "shopwrecks.js:77 function"},
{(const void*)w12332, "shopwrecks.js:102 function"},
{(const void*)w12375, "roaddust.js:6 dice4"},
{(const void*)w12383, "roaddust.js:28 plume"},
{(const void*)w12460, "light.js:195 real"},
{(const void*)w12731, "alpsregions.js:7 between3"},
{(const void*)w12772, "alpslittles.js:36 wineyard"},
{(const void*)w12785, "alpslittles.js:56 iceposts"},
{(const void*)w12924, "nevadaview.js:233 arch"},
{(const void*)w13025, "nevadaland.js:23 share3"},
{(const void*)w13142, "nevadasights.js:12 rooted"},
{(const void*)w13187, "nevadasights.js:60 skywheel"},
{(const void*)w13242, "nevadasights.js:127 radarhill"},
{(const void*)w13267, "nevadasights.js:153 function"},
{(const void*)w13271, "nevadasights.js:155 function"},
{(const void*)w13444, "nevadacity.js:11 function"},
{(const void*)f13457, "nevadacity.js:51 c0"},
{(const void*)f13547, "africaplants.js:26 h4"},
{(const void*)w13668, "africalittles.js:68 function"},
{(const void*)w13689, "africalittles.js:85 nightgrill"},
{(const void*)w13699, "africalittles.js:98 picnic"},
{(const void*)w13807, "stalls.js:14 function"},
{(const void*)f13941, "asiaview.js:49 put7"},
{(const void*)w14003, "asiaview.js:255 function"},
{(const void*)w14270, "africaplaces.js:148 rosehouses"},
{(const void*)w14307, "africaplaces.js:188 function"},
{(const void*)w14684, "floridaview.js:260 mailbox"},
{(const void*)w14685, "floridaview.js:261 evac"},
{(const void*)w14687, "floridaview.js:264 gatorswim"},
{(const void*)w14712, "floridaview.js:292 function"},
{(const void*)w14747, "floridaplaces.js:29 function"},
{(const void*)w14800, "floridaplaces.js:183 brickfort"},
{(const void*)w14853, "floridaplaces.js:233 function"},
{(const void*)w14860, "floridaplaces.js:238 function"},
{(const void*)w14881, "floridaplaces.js:262 otters"},
{(const void*)w14937, "floridacity.js:48 yachtrow"},
{(const void*)w15055, "moonstamp.js:10 constructor"},
{(const void*)f15073, "moonstamp.js:50 r4"},
{(const void*)w15100, "moonstamp.js:78 crystal"},
{(const void*)w15206, "mooncity.js:8 flow"},
{(const void*)w15275, "mooncity.js:244 function"},
{(const void*)w15323, "moonlockview.js:118 height"},
{(const void*)w15334, "moonlockview.js:130 boardWord"},
{(const void*)w15408, "dreamview.js:23 function"},
{(const void*)w15547, "japankit.js:96 function"},
{(const void*)w15583, "japantokyo.js:18 whole"},
{(const void*)w15653, "japansights.js:14 pole2"},
{(const void*)w15741, "japanplaces.js:98 function"},
{(const void*)w15754, "japanlittles.js:18 onFloor"},
{(const void*)w15793, "japanlittles.js:65 roadwork"},
{(const void*)w15799, "japanlittles.js:71 higanbana"},
{(const void*)w15801, "japanlittles.js:73 frogs"},
{(const void*)w15815, "japanlittles.js:87 cyclepark"},
{(const void*)w15816, "japanlittles.js:88 kiosk"},
{(const void*)f15818, "japanlittles.js:89 one11"}, {(const void*)w15818, "japanlittles.js:89 one11"},
{(const void*)w15928, "japan.js:18 function"},
{(const void*)w16005, "stamps.js:20 paint_"},
{(const void*)w16027, "stamps.js:39 clip"},
{(const void*)w16046, "stamps.js:59 function"},
{(const void*)w16116, "roofs.js:19 ring4"},
{(const void*)w16191, "rails.js:23 at"},
{(const void*)w16580, "moon.js:112 function"},
{(const void*)f16619, "moon.js:139 o"}, {(const void*)w16619, "moon.js:139 o"},
{(const void*)w16633, "moon.js:152 tube"},
{(const void*)w16642, "moon.js:155 o"},
{(const void*)w16715, "moon.js:190 look"},
{(const void*)f16738, "moon.js:222 v"},
{(const void*)w16823, "meet.js:1 helper"},
{(const void*)f16937, "scene.js:57 a2"},
{(const void*)w17118, "scene.js:280 function"},
{(const void*)f17169, "scene.js:329 r4"},
{(const void*)w17214, "scene.js:384 function"},
{(const void*)f17248, "scene.js:443 wall6"},
{(const void*)w17352, "solid.js:165 function"},
{(const void*)w17414, "out.js:71 outOf"},
{(const void*)w17419, "fleet.js:15 wears"},
{(const void*)w17613, "others.js:19 function"},
{(const void*)w17646, "fall.js:10 draw"},
{(const void*)w17652, "fall.js:33 begin"},
{(const void*)w17707, "view.js:31 wire"},
{(const void*)w17792, "view.js:181 thrown_"},
{(const void*)w17890, "glass.js:95 function"},
{(const void*)w18015, "scene.js:392 function"},
{(const void*)w18044, "scene.js:533 wall"},
{(const void*)f18068, "scene.js:609 thick"},
{(const void*)w18088, "scene.js:666 function"},
{(const void*)w18165, "ride.js:53 function"},
{(const void*)w18258, "profile.js:8 set"},
{(const void*)w18268, "profile.js:16 rename"},
{(const void*)w18321, "garage.js:74 side"},
{(const void*)w18416, "pace.js:9 carOf"},
{(const void*)w18500, "evening.js:25 choices"},
{(const void*)w18534, "crowd.js:24 lim2"},
{(const void*)w18799, "surroundlife.js:170 function"},
{(const void*)w18838, "surroundlife.js:206 function"},
{(const void*)w18939, "surround.js:106 function"},
{(const void*)w19040, "surround.js:218 function"},
{(const void*)w19042, "surround.js:222 function"},
{(const void*)w19065, "surround.js:247 thunder"},
{(const void*)w19094, "station.js:13 landOf2"},
{(const void*)w19099, "station.js:37 function"},
{(const void*)f19155, "station.js:145 dim15"},
{(const void*)f19291, "announcer.js:82 ago"}, {(const void*)w19291, "announcer.js:82 ago"},
{(const void*)w19322, "announcer.js:107 write"},
{(const void*)w19363, "stage.js:60 function"},
{(const void*)w19430, "venue.js:37 place_"},
{(const void*)w19474, "venue.js:107 function"},
{(const void*)w19502, "venue.js:128 function"},
{(const void*)w19580, "board.js:136 function"},
{(const void*)w19678, "reins.js:45 function"},
{(const void*)w19735, "tour.js:34 leaping"},
{(const void*)w19972, "pad.js:36 name"},
{(const void*)w20017, "track.js:19 k"},
{(const void*)w20074, "heat.js:83 pull"},
{(const void*)w20158, "story.js:134 act"},
{(const void*)w20200, "story.js:221 then"},
{(const void*)w20266, "story.js:326 only"},
{(const void*)w20309, "story.js:392 lines"},
{(const void*)w20396, "career.js:14 sum3"},
{(const void*)w20537, "career.js:406 wet5"},
{(const void*)w20542, "career.js:408 function"},
{(const void*)w20543, "career.js:409 function"},
{(const void*)w20648, "career.js:505 ok"},
{(const void*)w20665, "career.js:555 function"},
{(const void*)w20688, "career.js:565 advertise"},
{(const void*)f20778, "career.js:672 k"},
{(const void*)w20815, "career.js:914 function"},
{(const void*)w20846, "career.js:973 function"},
{(const void*)w20939, "career.js:1041 engine"},
{(const void*)w20988, "career.js:1074 lose"},
{(const void*)f21136, "shopcar.js:28 sheet10"},
{(const void*)f21147, "shopcar.js:41 line10"},
{(const void*)w21180, "shopway.js:3 S23"},
{(const void*)w21215, "shopollie.js:1 host"},
{(const void*)w21236, "shopunder.js:8 function"},
{(const void*)w21291, "shopollie.js:102 function"},
{(const void*)w21394, "shopollie.js:191 function"},
{(const void*)w21423, "shopdrive.js:1 DIM"},
{(const void*)w21433, "shopdrive.js:1 mixc"},
{(const void*)w21508, "shophome.js:35 pinion"},
{(const void*)w21545, "shophome.js:95 function"},
{(const void*)w21716, "shopshed.js:116 amends"},
{(const void*)w21845, "shoplife.js:35 at"},
{(const void*)g21930, "shopvoice.js:45 take"}, {(const void*)w21930, "shopvoice.js:45 take"},
{(const void*)w21978, "shopsound.js:45 due2"},
{(const void*)w21993, "shop.js:14 function"},
{(const void*)w22038, "shop.js:61 next"},
{(const void*)w22085, "shop.js:110 extras"},
{(const void*)w22113, "shopview.js:22 room"},
{(const void*)w22127, "shopview.js:37 function"},
{(const void*)w22156, "shopdeal.js:39 function"},
{(const void*)w22232, "shopfilm.js:26 engine"},
{(const void*)w22280, "firstplaces.js:29 cam"},
{(const void*)w22356, "firstplaces.js:162 function"},
{(const void*)w22360, "firstevening.js:7 function"},
{(const void*)w22370, "firstevening.js:32 function"},
{(const void*)w22479, "tin.js:12 function"},
{(const void*)w22597, "weekcard.js:32 night10"},
{(const void*)w22612, "weekcard.js:54 board9"},
{(const void*)w22624, "weekcard.js:73 over"},
{(const void*)w22626, "weekcard.js:77 back"},
{(const void*)w22664, "weekcard.js:110 cash"},
{(const void*)w22666, "weekcard.js:111 live"},
{(const void*)w22715, "weekcard.js:142 back"},
{(const void*)w22724, "weekcard.js:147 live"},
{(const void*)w22775, "weekcard.js:182 function"},
{(const void*)w22852, "storyart.js:41 chair2"},
{(const void*)w22929, "storyart.js:100 function"},
{(const void*)w23039, "storyart.js:158 since"},
{(const void*)w23178, "storyart.js:215 function"},
{(const void*)w23295, "roadpages.js:27 function"},
{(const void*)w23306, "roadpages.js:35 told"},
{(const void*)w23388, "roadcards.js:73 function"},
{(const void*)w23427, "roadcards.js:103 live"},
{(const void*)w23429, "roadcards.js:103 function"},
{(const void*)w23549, "careerview.js:161 hint"},
{(const void*)w23581, "careerview.js:203 way_"},
{(const void*)w23592, "careerview.js:210 function"},
{(const void*)w23603, "careerview.js:214 function"},
{(const void*)w23608, "careerview.js:221 side8"},
{(const void*)w23700, "main.js:40 function"},
{(const void*)w23739, "main.js:131 lockWords"},
{(const void*)w23831, "main.js:300 power"},
{(const void*)w23912, "main.js:374 function"},
{(const void*)w24000, "main.js:445 padPage"},
{(const void*)w24005, "main.js:447 function"},
{(const void*)w24019, "main.js:460 padPut"},
{(const void*)w24050, "main.js:473 function"},
{(const void*)w24057, "main.js:483 function"},
{(const void*)w24112, "main.js:547 rebuild"},
{(const void*)w24113, "main.js:547 tel"},
{(const void*)w24154, "main.js:558 function"},
{(const void*)w24182, "main.js:603 room8"},
{(const void*)w24202, "main.js:622 lineOf"},
{(const void*)w24271, "main.js:681 lower"},
{(const void*)endOf19, nullptr}};
extern const size_t PLACED19 = sizeof PLACES19 / sizeof(Place);
