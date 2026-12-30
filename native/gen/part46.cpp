#include "game.hpp"
// trainAt 9555
Value f63(Value i_7427, Value time_7428) { Globals& G = *now_; 
Value k_7429 = ({ Value t565 = G.KINDS2_334; element(t565, get(i_7427, NM(85), SITE(444))); });
if (!truthy(k_7429)) {
return null;
}
Value r_7430 = Value(function(w64, "r", 1, {i_7427}, 2)); double v_7431 = ({ Value t568 = ({ Value t567 = element(get(k_7429, NM(167), SITE(445)), 0.0); add(t567, Value(({ Value t566 = element(get(k_7429, NM(167), SITE(446)), 1.0); (num(t566) * num(f64(Value(1.0), i_7427))); }))); }); (num(t568) * (less(f64(Value(2.0), i_7427), Value(0.5), 0) ? 1.0 : (-1.0))); }); Value n3_7432 = ({ const Value t569 = k_7429; ({ const Value t570[] = {r_7430}; invoke(t569, NM(115), SITE(447), t570, uint32_t(1)); }); }); double dir_7433 = Jsign(v_7431); Value S37_7434 = ({ Value t573 = ({ Value t571 = get(k_7429, NM(168), SITE(448)); add(t571, Value((num(n3_7432) * num(get(k_7429, NM(169), SITE(449)))))); }); add(t573, Value((num(({ const Value t572 = get(k_7429, NM(170), SITE(450)); truthy(t572) ? t572 : Value(0.0); })) * std::fabs(v_7431)))); });
return made(SHAPE(12), {get(i_7427, NM(85), SITE(451)), ({ Value t576 = get(i_7427, NM(77), SITE(452)); add(t576, Value((dir_7433 * ({ double t575 = Jmod(num(add(Value(Jmod(({ double t574 = ((dir_7433 * num(time_7428)) * v_7431); (t574 + (num(f64(Value(3.0), i_7427)) * num(S37_7434))); }), num(S37_7434))), S37_7434)), num(S37_7434)); (t575 - (num(get(k_7429, NM(168), SITE(453))) / 2.0)); })))); }), Value(v_7431), Value(dir_7433), n3_7432, get(k_7429, NM(169), SITE(454)), Value((num(n3_7432) * num(get(k_7429, NM(169), SITE(455))))), get(k_7429, NM(168), SITE(456)), get(i_7427, NM(108), SITE(457))});
}
// watch2 10222
Value f103(Value f3_7783, Value X_7784, Value Y_7785, Value only2_7786) { Globals& G = *now_; 
Box* NEW_7798 = box();
if (!truthy(G.P_377)) {
{
(void)call(f3_7783, undefined, nullptr, uint32_t(0));
return Value(array());
}
}
Value out10_7787 = Value(array()); Value own8_7788 = Value(object());
Box* M7_7789 = box(null); Box* subs_7790 = box(Value(array())); Box* cur_7791 = box(null); Box* told5_7792 = box(Value(false)); Box* n3_7793 = box(Value(0.0));

Value before2_7796 = G.plant_386;
(void)(G.plant_386 = Value(function(w106, "plant", 5, {Value(reinterpret_cast<uint64_t>(M7_7789), 0), only2_7786, out10_7787, X_7784, Y_7785}, 2)));

NEW_7798->v = made(SHAPE(18), {Value(function(w108, "beginPath", 0, {Value(reinterpret_cast<uint64_t>(subs_7790), 0), Value(reinterpret_cast<uint64_t>(cur_7791), 0), Value(reinterpret_cast<uint64_t>(told5_7792), 0), own8_7788}, 0)), Value(function(w109, "moveTo", 2, {Value(reinterpret_cast<uint64_t>(cur_7791), 0), own8_7788, Value(reinterpret_cast<uint64_t>(subs_7790), 0), Value(reinterpret_cast<uint64_t>(M7_7789), 0)}, 0)), Value(function(w110, "lineTo", 2, {own8_7788, Value(reinterpret_cast<uint64_t>(cur_7791), 0), Value(reinterpret_cast<uint64_t>(subs_7790), 0), Value(reinterpret_cast<uint64_t>(M7_7789), 0)}, 0)), Value(function(w111, "closePath", 0, {Value(reinterpret_cast<uint64_t>(cur_7791), 0), own8_7788}, 0)), Value(function(w112, "quadraticCurveTo", 4, {Value(reinterpret_cast<uint64_t>(cur_7791), 0), own8_7788, Value(reinterpret_cast<uint64_t>(M7_7789), 0), Value(reinterpret_cast<uint64_t>(subs_7790), 0)}, 0)), Value(function(w114, "bezierCurveTo", 6, {Value(reinterpret_cast<uint64_t>(cur_7791), 0), own8_7788, Value(reinterpret_cast<uint64_t>(M7_7789), 0), Value(reinterpret_cast<uint64_t>(subs_7790), 0)}, 0)), Value(function(w116, "arc", 6, {Value(reinterpret_cast<uint64_t>(NEW_7798), 0), own8_7788}, 0)), Value(function(w117, "ellipse", 8, {Value(reinterpret_cast<uint64_t>(NEW_7798), 0), own8_7788}, 0)), Value(function(w118, "rect", 4, {Value(reinterpret_cast<uint64_t>(cur_7791), 0), own8_7788, Value(reinterpret_cast<uint64_t>(subs_7790), 0), Value(reinterpret_cast<uint64_t>(M7_7789), 0)}, 0)), Value(function(w119, "fill", 2, {own8_7788, Value(reinterpret_cast<uint64_t>(told5_7792), 0), Value(reinterpret_cast<uint64_t>(subs_7790), 0), X_7784, Y_7785, out10_7787, Value(reinterpret_cast<uint64_t>(n3_7793), 0)}, 0)), Value(function(w120, "fillText", 3, {out10_7787, X_7784, Y_7785, own8_7788, Value(reinterpret_cast<uint64_t>(M7_7789), 0)}, 0)), Value(function(w121, "fillRect", 4, {own8_7788, Value(reinterpret_cast<uint64_t>(M7_7789), 0), X_7784, Y_7785, out10_7787, Value(reinterpret_cast<uint64_t>(n3_7793), 0)}, 0))});
(void)({ Value t1014 = get(NEW_7798->v, NM(160), SITE(694)); ({ const Value t1013 = Value(function(w122, "", 8, {Value(reinterpret_cast<uint64_t>(cur_7791), 0), Value(reinterpret_cast<uint64_t>(subs_7790), 0), Value(reinterpret_cast<uint64_t>(M7_7789), 0)}, 0)); set(t1014, NM(101), t1013, SITE(695)); t1013; }); });
for (Walk t1015(G.MOVES_378); t1015.next();) { Value k_7905 = t1015.now();
(void)({ const Value t1016 = Value(function(w123, "", 0, {Value(reinterpret_cast<uint64_t>(M7_7789), 0), own8_7788, k_7905}, 0)); put(NEW_7798->v, k_7905, t1016); t1016; });
}
for (Keys t1017(NEW_7798->v); t1017.next();) { Value k_7906 = t1017.now();
{
Value was_7907 = ({ const Value t1018 = element(G.P_377, k_7906); put(own8_7788, k_7906, t1018); t1018; }); Value own__7908 = element(NEW_7798->v, k_7906);
(void)({ Value t1020 = G.P_377; ({ const Value t1019 = Value(function(w124, "", 0, {only2_7786, was_7907, own__7908}, 0)); put(t1020, k_7906, t1019); t1019; }); });
}
}
Value stop2_7799 = ({ Value t1022; t1022 = ({ const Value t1023 = G.G2_380; if (t1023.none()) goto L1021; get(t1023, NM(43), SITE(696)); }); L1021: t1022; });
if (truthy(G.G2_380)) {
(void)({ Value t1025 = G.G2_380; ({ const Value t1024 = Value(function(w125, "", 2, {stop2_7799}, 0)); set(t1025, NM(43), t1024, SITE(697)); t1024; }); });
}
{ Finally fin_1026([&] {
(void)(G.plant_386 = before2_7796);
if (truthy(G.G2_380)) {
(void)({ const Value t1027 = stop2_7799; set(G.G2_380, NM(43), t1027, SITE(698)); t1027; });
}
for (Keys t1028(NEW_7798->v); t1028.next();) { Value k_7911 = t1028.now();
(void)({ Value t1030 = G.P_377; ({ const Value t1029 = element(own8_7788, k_7911); put(t1030, k_7911, t1029); t1029; }); });
}
});
{
(void)call(f3_7783, undefined, nullptr, uint32_t(0));
}
}
return out10_7787;
}
// panes 10498
Value w144(const Call& c) { Globals& G = *now_; (void)c;   const double m3_7920 = num(c.fn->held_()[0]); const Value X_7926 = c.fn->held_()[1]; const Value dir_7921 = c.fn->held_()[2]; const Value Y_7927 = c.fn->held_()[3]; const Value c2_7915 = c.fn->held_()[4]; const Value css12_7916 = c.fn->held_()[5]; const Value mixc16_7917 = c.fn->held_()[6]; const Value L3_7918 = c.fn->held_()[7]; const Value col_7931 = c.fn->held_()[8]; const Value x_7922 = c.fn->held_()[9]; Box* ox_7932 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const double y_7923 = num(c.fn->held_()[11]); const Value mat5_7925 = c.fn->held_()[12];  Value a2_8010 = c[0]; Value b_8011 = c[1]; Value nx_8012 = c[2]; Value ny_8013 = c[3]; Value dx_8014 = c[4]; Value dy_8015 = c[5]; Value w_8016 = c[6]; Value h4_8017 = c[7]; Value t1296 = c[8]; if (t1296.undef()) t1296 = Value(1.0); Value seed2_8018 = t1296; Value t1297 = c[9]; if (t1297.undef()) t1297 = Value(object()); Value q2_8019 = t1297; 
if (((m3_7920 * num(w_8016)) < 0.34)) {
return undefined;
}
bool big3_8020 = ((num(nx_8012) * num(ny_8013)) > 14.0); double G16_8021 = (big3_8020 ? 7.0 : (num(nx_8012) * num(ny_8013))); double W8_8022 = Jmax(0.9, (num(w_8016) * m3_7920)); double H6_8023 = Jmax(0.9, (num(h4_8017) * m3_7920)); Value at14_8024 = Value(array());
{ double e_8025 = 0.0;
for (; ({ double t1299 = e_8025; (t1299 < (num(nx_8012) * num(ny_8013))); }); (e_8025 = (e_8025 + 1.0))) {
if ((!truthy(get(q2_8019, NM(60), SITE(847))) || ({ Value t1301 = ({ const Value t1300[] = {seed2_8018, Value(500.0), Value(e_8025)}; call(G.hash_224, undefined, t1300, uint32_t(3)); }); less(t1301, get(q2_8019, NM(60), SITE(848)), 0); }))) {
(void)({ const Value t1302 = at14_8024; ({ const Value t1303[] = {listed({f127(({ Value t1304 = add(a2_8010, Value((Jmod(e_8025, num(nx_8012)) * num(dx_8014)))); add(t1304, (less(dir_7921, Value(0.0), 0) ? w_8016 : Value(0.0))); }), x_7922, ox_7932, m3_7920, dir_7921), Value(f128(add(add(b_8011, Value((double(i32((e_8025 / num(nx_8012))) | i32(0.0)) * num(dy_8015)))), h4_8017), y_7923, m3_7920)), Value((big3_8020 ? double(i32((num(({ const Value t1305[] = {seed2_8018, Value(501.0), Value(e_8025)}; call(G.hash_224, undefined, t1305, uint32_t(3)); })) * G16_8021)) | i32(0.0)) : e_8025))})}; invoke(t1302, NM(2), SITE(849), t1303, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(at14_8024, SITE(850)))) {
return undefined;
}
(void)({ const Value t1306 = c2_7915; invoke(t1306, NM(159), SITE(851), nullptr, uint32_t(0)); });
for (Walk t1307(at14_8024); t1307.next();) { const Value t1308 = listOf(t1307.now()); Value u_8026 = element(t1308, 0.0); Value v_8027 = element(t1308, 1.0);
(void)({ const Value t1309 = c2_7915; ({ const Value t1310[] = {u_8026, v_8027, Value(W8_8022), Value(H6_8023)}; invoke(t1309, NM(214), SITE(852), t1310, uint32_t(4)); }); });
}
(void)({ const Value t1316 = ({ const Value t1311[] = {({ const Value t1312[] = {({ const Value t1313 = L3_7918; ({ const Value t1314[] = {({ const Value t1315 = get(q2_8019, NM(266), SITE(853)); truthy(t1315) ? t1315 : listed({Value(66.0), Value(80.0), Value(90.0)}); })}; invoke(t1313, NM(267), SITE(854), t1314, uint32_t(1)); }); }), get(L3_7918, NM(78), SITE(855)), Value(0.3)}; call(mixc16_7917, undefined, t1312, uint32_t(3)); })}; call(css12_7916, undefined, t1311, uint32_t(1)); }); set(c2_7915, NM(25), t1316, SITE(856)); t1316; });
(void)({ const Value t1317 = c2_7915; invoke(t1317, NM(161), SITE(857), nullptr, uint32_t(0)); });
if (truthy(({ const Value t1318 = get(q2_8019, NM(268), SITE(858)); !truthy(t1318) ? t1318 : Value(((m3_7920 * num(w_8016)) > 5.0)); }))) {
{
(void)({ const Value t1319 = f129(get(q2_8019, NM(268), SITE(859)), mat5_7925); set(c2_7915, NM(158), t1319, SITE(860)); t1319; });
(void)({ const double t1320 = Jmax(0.7, (0.09 * m3_7920)); set(c2_7915, NM(162), Value(t1320), SITE(861)); t1320; });
(void)({ const Value t1321 = c2_7915; invoke(t1321, NM(163), SITE(862), nullptr, uint32_t(0)); });
}
}
if (less(get(L3_7918, NM(203), SITE(863)), Value(0.01), 0)) {
return undefined;
}
{ double g_8028 = 0.0;
for (; (g_8028 < G16_8021); (g_8028 = (g_8028 + 1.0))) {
{
Value on13_8029 = (truthy(get(q2_8019, NM(270), SITE(866))) ? ({ const Value t1323 = L3_7918; ({ const Value t1324[] = {({ const Value t1325[] = {seed2_8018, Value(502.0)}; call(G.hash_224, undefined, t1325, uint32_t(2)); }), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t1323, NM(101), SITE(864), t1324, uint32_t(4)); }); }) : ({ const Value t1326 = L3_7918; ({ const Value t1327[] = {({ const Value t1328[] = {seed2_8018, Value(503.0), Value(g_8028)}; call(G.hash_224, undefined, t1328, uint32_t(3)); }), ({ const Value t1329[] = {seed2_8018, Value(504.0), Value(g_8028)}; call(G.hash_224, undefined, t1329, uint32_t(3)); })}; invoke(t1326, NM(269), SITE(865), t1327, uint32_t(2)); }); }));
if (less(on13_8029, Value(0.02), 0)) {
continue;
}
(void)({ const Value t1330 = c2_7915; invoke(t1330, NM(159), SITE(867), nullptr, uint32_t(0)); });
for (Walk t1331(at14_8024); t1331.next();) { const Value t1332 = listOf(t1331.now()); Value u_8030 = element(t1332, 0.0); Value v_8031 = element(t1332, 1.0); Value e_8032 = element(t1332, 2.0);
if (equal(e_8032, Value(g_8028))) {
(void)({ const Value t1333 = c2_7915; ({ const Value t1334[] = {u_8030, v_8031, Value(W8_8022), Value(H6_8023)}; invoke(t1333, NM(214), SITE(868), t1334, uint32_t(4)); }); });
}
}
(void)({ const Value t1338 = ({ const Value t1335[] = {({ const Value t1336 = get(q2_8019, NM(271), SITE(869)); truthy(t1336) ? t1336 : G.WARM4_392; }), Value((num(({ const Value t1337 = get(q2_8019, NM(272), SITE(870)); truthy(t1337) ? t1337 : Value(0.9); })) * num(on13_8029)))}; call(css12_7916, undefined, t1335, uint32_t(2)); }); set(c2_7915, NM(25), t1338, SITE(871)); t1338; });
(void)({ const Value t1339 = c2_7915; invoke(t1339, NM(161), SITE(872), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 10751
Value w161(const Call& c) { (void)c;   const Value o_8201 = c.fn->held_()[0];  Value R3_8221 = c[0]; 
return Value((truthy(({ const Value t1768 = o_8201; ({ const Value t1769[] = {R3_8221}; invoke(t1768, NM(57), SITE(1127), t1769, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// lane 11368
Value f172(Value K_8276) { Globals& G = *now_; 
if (truthy(get(K_8276, NM(320), SITE(1213)))) {
return get(K_8276, NM(320), SITE(1214));
}
const Value t1876 = K_8276; needObject(t1876); Value sky2_8277 = get(t1876, NM(321), SITE(1215)); Value here3_8278 = get(t1876, NM(120), SITE(1216)); Value L3_8279 = get(t1876, NM(171), SITE(1217)); Value box10_8280 = get(t1876, NM(82), SITE(1218)); Value right_8281 = get(t1876, NM(300), SITE(1219)); Value f3_8282 = get(t1876, NM(181), SITE(1220)); Value view10_8283 = get(t1876, NM(322), SITE(1221)); Value sunEl_8284 = get(t1876, NM(323), SITE(1222)); double w_8285 = (num(right_8281) - num(get(box10_8280, NM(7), SITE(1223)))); Value s2_8287 = ({ Value t1879 = get(sky2_8277, NM(262), SITE(1224)); f173(t1879, (0.8 * num(({ const Value t1877[] = {Value(({ Value t1878 = get(get(sky2_8277, NM(262), SITE(1225)), NM(324), SITE(1226)); (num(t1878) / G.RAD_451); })), Value((-0.6)), Value(1.0)}; call(G.ease_223, undefined, t1877, uint32_t(3)); }))), view10_8283, box10_8280, w_8285, f3_8282, K_8276, here3_8278); }); Value m3_8288 = ({ Value t1883 = get(sky2_8277, NM(325), SITE(1227)); f173(t1883, ({ double t1882 = ({ Value t1880 = get(get(sky2_8277, NM(325), SITE(1228)), NM(204), SITE(1229)); (num(t1880) * num(get(L3_8279, NM(326), SITE(1230)))); }); (t1882 * num(({ const Value t1881[] = {get(get(sky2_8277, NM(325), SITE(1231)), NM(324), SITE(1232)), Value(0.0), Value(0.06)}; call(G.ease_223, undefined, t1881, uint32_t(3)); }))); }), view10_8283, box10_8280, w_8285, f3_8282, K_8276, here3_8278); });
return ({ const Value t1884 = made(SHAPE(25), {s2_8287, m3_8288}); set(K_8276, NM(320), t1884, SITE(1233)); t1884; });
}
// at14 11370
Value f173(Value o_8289, double a2_8290, Value view10_8283, Value box10_8280, double w_8285, Value f3_8282, Value K_8276, Value here3_8278) { Globals& G = *now_; 
double d_8291 = (num(get(o_8289, NM(327), SITE(1234))) - num(view10_8283));
(void)(d_8291 = ({ double t1887 = d_8291; (t1887 - ({ double t1886 = G.TAU9_448; (t1886 * Jround(({ double t1885 = d_8291; (t1885 / G.TAU9_448); }))); })); }));
return listed({({ Value t1892 = add(get(box10_8280, NM(7), SITE(1235)), Value((w_8285 / 2.0))); add(t1892, Value((num(f3_8282) * (truthy(({ Value t1890; t1890 = ({ const Value t1891 = get(K_8276, NM(121), SITE(1236)); if (t1891.none()) goto L1889; get(t1891, NM(15), SITE(1237)); }); L1889: t1890; })) ? d_8291 : std::tan(num(({ const Value t1888[] = {Value(d_8291), Value((-1.4)), Value(1.4)}; call(G.clamp4_220, undefined, t1888, uint32_t(3)); }))))))); }), Value(({ double t1894 = (a2_8290 * (1.0 - num(({ const Value t1893[] = {Value(std::fabs(d_8291)), Value(1.0), Value(1.3)}; call(G.ease_223, undefined, t1893, uint32_t(3)); })))); (t1894 * (1.0 - (num(get(here3_8278, NM(186), SITE(1238))) * 0.9))); }))});
}
// function 13245
Value w236(const Call& c) { (void)c;   const Value c2_8846 = c.fn->held_()[0]; const Value x_8842 = c.fn->held_()[1]; const Value m3_8844 = c.fn->held_()[2]; const Value y_8843 = c.fn->held_()[3];  const Value t3085 = listOf(c[0]); Value a2_8882 = element(t3085, 0.0); Value b_8883 = element(t3085, 1.0); Value i_8884 = c[1]; 
return ({ const Value t3086 = c2_8846; const Value t3087 = element(t3086, (truthy(i_8884) ? TX(102) : TX(103))); ({ const Value t3088[] = {f233(a2_8882, x_8842, m3_8844), Value(f234(b_8883, y_8843, m3_8844))}; call(t3087, t3086, t3088, uint32_t(2)); }); });
}
// function 15045
Value w259(const Call& c) { Globals& G = *now_; (void)c;     Value v_9115 = c[0]; Value i_9116 = c[1]; 
return ({ const Value t3685[] = {v_9115, element(G.GLASS_559, i_9116), Value(0.56)}; call(G.mix3_221, undefined, t3685, uint32_t(3)); });
}
// name 19270
Value w333(const Call& c) { (void)c;   const Value r_9490 = c.fn->held_()[0]; const Value c2_9488 = c.fn->held_()[1]; Box* NAMES13_9425 = reinterpret_cast<Box*>(c.fn->held_()[2].b);   
return f367(r_9490, get(c2_9488, NM(89), SITE(3063)), NAMES13_9425);
}
// function 19384
Value w356(const Call& c) { (void)c;   const Value base10_9542 = c.fn->held_()[0]; const Value cuts2_9545 = c.fn->held_()[1];  Value x2_9762 = c[0]; 
Value v_9763 = ({ const Value t4948 = base10_9542; truthy(t4948) ? t4948 : Value(999.0); });
for (Walk t4949(cuts2_9545); t4949.next();) { const Value t4950 = listOf(t4949.now()); Value a2_9764 = element(t4950, 0.0); Value q2_9765 = element(t4950, 1.0); Value b_9766 = element(t4950, 2.0);
if ((less(x2_9762, a2_9764, 3) && less(x2_9762, b_9766, 0))) {
(void)(v_9763 = Value(Jmin(num(v_9763), num(q2_9765))));
}
}
return (equal(v_9763, Value(999.0)) ? Value(0.0) : v_9763);
}
// could 19043
Value f393(Value j_9877, Value key7_9878, Box* REG_9423, Box* journeys9_9430, Box* JOURNEYS_9424, Box* seed2_9420) { 
return ({ const Value t5115 = f368(j_9877, journeys9_9430, JOURNEYS_9424, seed2_9420); ({ const Value t5116[] = {Value(function(w394, "", 1, {Value(reinterpret_cast<uint64_t>(REG_9423), 0), key7_9878}, 2))}; invoke(t5115, NM(52), SITE(3232), t5116, uint32_t(1)); }); });
}
// blend4 19430
Value f408(Value s2_9907, Box* find2_9460, Box* EDGE6_9463, Box* here3_9459, Box* journeys9_9430, Box* JOURNEYS_9424, Box* seed2_9420, Box* N8_9438, Box* chapters_9432, Box* build9_9456) { Globals& G = *now_; 
Value c2_9908 = f405(s2_9907, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456); double a2_9909 = (num(s2_9907) - num(get(c2_9908, NM(98), SITE(3260)))); double b_9910 = (num(get(c2_9908, NM(75), SITE(3261))) - num(s2_9907)); double E2_9911 = Jmin(num(EDGE6_9463->v), ((a2_9909 + b_9910) / 2.0));
if ((a2_9909 < E2_9911)) {
return listed({get(c2_9908, NM(89), SITE(3262)), get(f376(c2_9908, journeys9_9430, JOURNEYS_9424, seed2_9420), NM(89), SITE(3263)), Value((0.5 - (0.5 * num(({ const Value t5154[] = {Value((a2_9909 / E2_9911))}; call(G.S2_222, undefined, t5154, uint32_t(1)); })))))});
}
if ((b_9910 < E2_9911)) {
return listed({get(c2_9908, NM(89), SITE(3264)), get(f375(c2_9908, journeys9_9430, JOURNEYS_9424, seed2_9420), NM(89), SITE(3265)), Value((0.5 - (0.5 * num(({ const Value t5155[] = {Value((b_9910 / E2_9911))}; call(G.S2_222, undefined, t5155, uint32_t(1)); })))))});
}
return listed({get(c2_9908, NM(89), SITE(3266)), get(c2_9908, NM(89), SITE(3267)), Value(0.0)});
}
Value w408(const Call& c) { (void)c; Box* find2_9460 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* EDGE6_9463 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_9459 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_9430 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_9424 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_9438 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_9432 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_9456 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f408(c[0], find2_9460, EDGE6_9463, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456)); }
// pressure 19533
double f429(Value h4_9995) { 
return (101325.0 * Jpow((1.0 - ((0.0065 * num(h4_9995)) / 288.15)), 5.25588));
}
// at14 20004
Value f466(double e_10246, Value R3_10227, double turn5_10230) { Globals& G = *now_; 
return (truthy(get(R3_10227, NM(547), SITE(3736))) ? listed({({ Value t5795 = element(get(R3_10227, NM(547), SITE(3731)), 0.0); add(t5795, Value(({ Value t5794 = ({ const Value t5793[] = {Value((turn5_10230 + e_10246))}; call(G.cos_689, undefined, t5793, uint32_t(1)); }); (num(t5794) * num(element(get(R3_10227, NM(547), SITE(3732)), 2.0))); }))); }), ({ Value t5798 = element(get(R3_10227, NM(547), SITE(3733)), 1.0); add(t5798, Value(({ Value t5797 = ({ const Value t5796[] = {Value((turn5_10230 + e_10246))}; call(G.sin_688, undefined, t5796, uint32_t(1)); }); (num(t5797) * num(element(get(R3_10227, NM(547), SITE(3734)), 2.0))); }))); })}) : get(R3_10227, NM(188), SITE(3735)));
}
// locks2 26582
Value f670(Value l_11288, double len2_11289, double gap3_11290, Box* c2_11066) { Globals& G = *now_; 
double n3_11291 = 0.0;
{ double i_11292 = 0.0;
for (; ({ double t8993 = (i_11292 + 1.0); less(Value(t8993), lengthOf(l_11288, SITE(5840)), 0); }); (i_11292 = (i_11292 + 1.0))) {
{
const Value t8994 = listOf(listed({element(l_11288, i_11292), element(l_11288, (i_11292 + 1.0))})); Value a2_11293 = element(t8994, 0.0); Value b_11294 = element(t8994, 1.0); Value k2_11295 = ({ const Value t8995[] = {Value(1.0), Value(Jround((num(({ const Value t8996[] = {Value(({ Value t8997 = element(b_11294, 0.0); (num(t8997) - num(element(a2_11293, 0.0))); })), Value(({ Value t8998 = element(b_11294, 1.0); (num(t8998) - num(element(a2_11293, 1.0))); }))}; call(G.hypot3_873, undefined, t8996, uint32_t(2)); })) / gap3_11290)))}; call(G.max3_869, undefined, t8995, uint32_t(2)); });
{ double e_11296 = 0.0;
for (; less(Value(e_11296), k2_11295, 0); (e_11296 = (e_11296 + 1.0))) {
{
Value x02_11297 = ({ const Value t9000[] = {element(a2_11293, 0.0), element(b_11294, 0.0), Value((e_11296 / num(k2_11295)))}; call(G.mix3_221, undefined, t9000, uint32_t(3)); }); Value y02_11298 = ({ const Value t9001[] = {element(a2_11293, 1.0), element(b_11294, 1.0), Value((e_11296 / num(k2_11295)))}; call(G.mix3_221, undefined, t9001, uint32_t(3)); }); Value x12_11299 = ({ const Value t9002[] = {element(a2_11293, 0.0), element(b_11294, 0.0), Value(((e_11296 + 1.0) / num(k2_11295)))}; call(G.mix3_221, undefined, t9002, uint32_t(3)); }); Value y12_11300 = ({ const Value t9003[] = {element(a2_11293, 1.0), element(b_11294, 1.0), Value(((e_11296 + 1.0) / num(k2_11295)))}; call(G.mix3_221, undefined, t9003, uint32_t(3)); }); double h4_11301 = (len2_11289 * (0.65 + (0.7 * num(({ const Value t9004[] = {Value(({ const double t9005 = n3_11291; n3_11291 = (t9005 + 1.0); t9005; })), Value(95.0)}; call(G.hash_224, undefined, t9004, uint32_t(2)); }))))); double X_11302 = ((num(add(x02_11297, x12_11299)) / 2.0) - (h4_11301 * 0.25)); Value Y_11303 = ({ const Value t9006[] = {Value(0.015), Value(((num(add(y02_11298, y12_11300)) / 2.0) - h4_11301))}; call(G.max3_869, undefined, t9006, uint32_t(2)); });
(void)({ const Value t9007 = c2_11066->v; ({ const Value t9008[] = {add(x02_11297, Value(((X_11302 - num(x02_11297)) * 0.2))), add(y02_11298, Value(((num(Y_11303) - num(y02_11298)) * 0.6))), Value(X_11302), Y_11303}; invoke(t9007, NM(212), SITE(5841), t9008, uint32_t(4)); }); });
(void)({ const Value t9009 = c2_11066->v; ({ const Value t9010[] = {add(x12_11299, Value(((X_11302 - num(x12_11299)) * 0.6))), add(y12_11300, Value(((num(Y_11303) - num(y12_11300)) * 0.4))), x12_11299, y12_11300}; invoke(t9009, NM(212), SITE(5842), t9010, uint32_t(4)); }); });
}
} }
}
} }
return undefined;
}
// function 28761
Value w738(const Call& c) { (void)c;     Value l_11903 = c[0]; 
return element(l_11903, 1.0);
}
// function 30947
Value w859(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_12632 = c.fn->held_()[0]; const Value P14_12633 = c.fn->held_()[1]; const Value r_12634 = c.fn->held_()[2]; const Value box10_12630 = c.fn->held_()[3]; const Value out10_12631 = c.fn->held_()[4]; const Value c2_12622 = c.fn->held_()[5]; const Value K_12620 = c.fn->held_()[6]; const Value i_12621 = c.fn->held_()[7]; const Value ink_12629 = c.fn->held_()[8];  Value x_12662 = c[0]; Value q2_12663 = c[1]; 
if (truthy(get(look7_12632, NM(315), SITE(8568)))) {
(void)({ Value t13310 = add(TX(662), q2_12663); double t13311 = (G.TZ_1082 + 0.9); double t13312 = (num(x_12662) - 2.4); Value t13313 = add(x_12662, Value(2.4)); f853(t13310, Value(t13311), t13312, t13313, 6.0, Value(function(w860, "", 2, {look7_12632, P14_12633, x_12662}, 2)), MISSING, box10_12630, out10_12631, c2_12622, K_12620, i_12621, ink_12629); });
}
(void)({ Value t13314 = add(TX(663), q2_12663); double t13315 = (G.TZ_1082 - 0.02); double t13316 = (num(x_12662) - 1.6); Value t13317 = add(x_12662, Value(1.6)); f853(t13314, Value(t13315), t13316, t13317, 2.0, Value(function(w861, "", 2, {look7_12632, P14_12633, x_12662, r_12634, q2_12663, i_12621}, 2)), MISSING, box10_12630, out10_12631, c2_12622, K_12620, i_12621, ink_12629); });
if (truthy(get(look7_12632, NM(315), SITE(8569)))) {
(void)({ Value t13318 = add(TX(664), q2_12663); double t13319 = (G.TZ_1082 - 0.8); double t13320 = (num(x_12662) - 2.4); Value t13321 = add(x_12662, Value(2.4)); f853(t13318, Value(t13319), t13320, t13321, 6.0, Value(function(w862, "", 2, {look7_12632, P14_12633, x_12662}, 2)), MISSING, box10_12630, out10_12631, c2_12622, K_12620, i_12621, ink_12629); });
}
return undefined;
}
// function 31154
Value w891(const Call& c) { (void)c;     Value v_12813 = c[0]; 
return Value((num(v_12813) * 0.75));
}
// function 31976
Value w992(const Call& c) { (void)c;     Value q2_13053 = c[0]; 
return Value(({ const bool t15122 = true; set(q2_13053, NM(928), Value(t15122), SITE(9643)); t15122; }));
}
// function 32135
Value w1022(const Call& c) { (void)c;   const Value p_13111 = c.fn->held_()[0]; const Value d_13112 = c.fn->held_()[1];  Value a2_13113 = c[0]; 
return ({ const Value t15476 = a2_13113; ({ const Value t15477[] = {p_13111, Value(4.4), made(SHAPE(183), {d_13112})}; invoke(t15476, NM(922), SITE(9891), t15477, uint32_t(3)); }); });
}
// function 32137
Value w1023(const Call& c) { (void)c;     Value a2_13114 = c[0]; 
return ({ const Value t15478 = a2_13114; ({ const Value t15479[] = {Value((-1.0))}; invoke(t15478, NM(924), SITE(9892), t15479, uint32_t(1)); }); });
}
// function 32179
Value w1030(const Call& c) { (void)c;   const Value s2_13119 = c.fn->held_()[0]; const Value S37_13118 = c.fn->held_()[1];  Value c2_13128 = c[0]; 
return ({ const Value t15568 = Value(function(w1031, "", 0, {c2_13128, s2_13119, S37_13118}, 0)); call(t15568, undefined, nullptr, uint32_t(0)); });
}
// function 32244
static Sleeper g1041(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13149 = c[0]; 
(void)({ const bool t15700 = true; set(S37_13149, NM(299), Value(t15700), SITE(10053)); t15700; });
Value o_13150 = ({ const Value t15701 = S37_13149; ({ const Value t15702[] = {({ Obj* t15703 = object(3); copyInto(t15703, ({ const Value t15704 = S37_13149; ({ const Value t15705[] = {TX(672)}; invoke(t15704, NM(909), SITE(10054), t15705, uint32_t(1)); }); })); t15703->put(NM(143), Value(6.0)); t15703->put(NM(144), TX(71)); Value{t15703}; }), TX(12)}; invoke(t15701, NM(920), SITE(10055), t15702, uint32_t(2)); }); }); Value e_13151 = ({ const Value t15706 = S37_13149; ({ const Value t15707[] = {TX(1041), null, made(SHAPE(209), {Value((num(get(o_13150, NM(7), SITE(10056))) - 3.5)), add(get(S37_13149, NM(108), SITE(10057)), Value(0.1)), Value(1.0), Value(4.0)})}; invoke(t15706, NM(921), SITE(10058), t15707, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15708 = S37_13149; ({ const Value t15709[] = {({ const Value t15710 = o_13150; ({ const Value t15711[] = {add(get(S37_13149, NM(7), SITE(10059)), Value(1.0)), get(S37_13149, NM(108), SITE(10060)), made(SHAPE(181), {Value(0.9)})}; invoke(t15710, NM(918), SITE(10061), t15711, uint32_t(3)); }); }), ({ const Value t15712 = e_13151; ({ const Value t15713[] = {Value((num(get(S37_13149, NM(7), SITE(10062))) - 2.4)), add(get(S37_13149, NM(108), SITE(10063)), Value(0.1)), made(SHAPE(181), {Value(0.9)})}; invoke(t15712, NM(918), SITE(10064), t15713, uint32_t(3)); }); })}; invoke(t15708, NM(270), SITE(10065), t15709, uint32_t(2)); }); })});
Value k_13152 = ({ const Value t15714 = S37_13149; ({ const Value t15715[] = {TX(721), TX(9)}; invoke(t15714, NM(920), SITE(10066), t15715, uint32_t(2)); }); });
(void)({ const Value t15716 = TX(1036); set(k_13152, NM(57), t15716, SITE(10067)); t15716; });
(void)(co_await Each{({ const Value t15717 = k_13152; ({ const Value t15718[] = {add(get(S37_13149, NM(7), SITE(10068)), Value(2.0)), get(S37_13149, NM(108), SITE(10069))}; invoke(t15717, NM(918), SITE(10070), t15718, uint32_t(2)); }); })});
(void)({ const Value t15719 = S37_13149; ({ const Value t15720[] = {TX(1041), Value((-12.0)), e_13151}; invoke(t15719, NM(902), SITE(10071), t15720, uint32_t(3)); }); });
(void)({ const double t15721 = 0.6; set(e_13151, NM(761), Value(t15721), SITE(10072)); t15721; });
(void)(co_await Each{({ const Value t15722 = S37_13149; ({ const Value t15723[] = {({ const Value t15724 = k_13152; ({ const Value t15725[] = {TX(919), Value(3.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t15724, NM(922), SITE(10073), t15725, uint32_t(3)); }); }), ({ const Value t15726 = o_13150; ({ const Value t15727[] = {TX(816), Value(3.0)}; invoke(t15726, NM(922), SITE(10074), t15727, uint32_t(2)); }); })}; invoke(t15722, NM(270), SITE(10075), t15723, uint32_t(2)); }); })});
(void)({ const Value t15728 = ({ 0.0; undefined; }); set(k_13152, NM(57), t15728, SITE(10076)); t15728; });
(void)({ const double t15729 = 0.0; set(e_13151, NM(761), Value(t15729), SITE(10077)); t15729; });
(void)({ const Value t15730 = S37_13149; ({ const Value t15731[] = {TX(958), Value((-18.0)), k_13152}; invoke(t15730, NM(902), SITE(10078), t15731, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15732 = k_13152; ({ const Value t15733[] = {TX(950), Value(2.0)}; invoke(t15732, NM(922), SITE(10079), t15733, uint32_t(2)); }); })});
(void)({ const Value t15734 = S37_13149; ({ const Value t15735[] = {({ const Value t15736 = k_13152; ({ const Value t15737[] = {Value(1.0)}; invoke(t15736, NM(924), SITE(10080), t15737, uint32_t(1)); }); })}; invoke(t15734, NM(317), SITE(10081), t15735, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15738 = S37_13149; ({ const Value t15739[] = {({ const Value t15740 = o_13150; ({ const Value t15741[] = {Value(1.0), made(SHAPE(181), {Value(0.9)})}; invoke(t15740, NM(924), SITE(10082), t15741, uint32_t(2)); }); }), ({ const Value t15742 = Value(function(w1042, "", 0, {e_13151, S37_13149}, 0)); call(t15742, undefined, nullptr, uint32_t(0)); })}; invoke(t15738, NM(270), SITE(10083), t15739, uint32_t(2)); }); })});
co_return undefined;
}
Value w1041(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1041(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32300
static Sleeper g1050(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13168 = c[0]; 
Value s2_13169 = ({ const Value t15834 = S37_13168; ({ const Value t15835[] = {TX(12), TX(9)}; invoke(t15834, NM(919), SITE(10146), t15835, uint32_t(2)); }); }); Value a2_13170 = ({ const Value t15836 = S37_13168; ({ const Value t15837[] = {TX(886), s2_13169}; invoke(t15836, NM(920), SITE(10147), t15837, uint32_t(2)); }); });
(void)({ const Value t15838 = TX(868); set(a2_13170, NM(57), t15838, SITE(10148)); t15838; });
(void)({ const Value t15840 = ({ const Value t15839 = TX(780); set(a2_13170, NM(113), t15839, SITE(10149)); t15839; }); set(a2_13170, NM(458), t15840, SITE(10150)); t15840; });
(void)({ const Value t15843 = ({ const Value t15841 = S37_13168; ({ const Value t15842[] = {TX(430), TX(713), TX(1045)}; invoke(t15841, NM(919), SITE(10151), t15842, uint32_t(3)); }); }); set(a2_13170, NM(149), t15843, SITE(10152)); t15843; });
(void)(co_await Each{({ const Value t15844 = a2_13170; ({ const Value t15845[] = {get(S37_13168, NM(7), SITE(10153)), get(S37_13168, NM(108), SITE(10154)), made(SHAPE(202), {Value(1.0), Value(true)})}; invoke(t15844, NM(918), SITE(10155), t15845, uint32_t(3)); }); })});
if (truthy(({ const Value t15846 = S37_13168; ({ const Value t15847[] = {Value(0.5)}; invoke(t15846, NM(221), SITE(10156), t15847, uint32_t(1)); }); }))) {
{
Value b_13171 = ({ const Value t15848 = S37_13168; ({ const Value t15849[] = {TX(886), (equal(s2_13169, TX(12)) ? TX(9) : TX(12))}; invoke(t15848, NM(920), SITE(10157), t15849, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15850 = b_13171; ({ const Value t15851[] = {({ Value t15852 = get(S37_13168, NM(7), SITE(10158)); add(t15852, Value((num(get(a2_13170, NM(114), SITE(10159))) * 1.1))); }), get(S37_13168, NM(108), SITE(10160))}; invoke(t15850, NM(918), SITE(10161), t15851, uint32_t(2)); }); })});
(void)({ const double t15853 = (-num(get(a2_13170, NM(114), SITE(10162)))); set(b_13171, NM(114), Value(t15853), SITE(10163)); t15853; });
(void)(co_await Each{({ const Value t15854 = S37_13168; ({ const Value t15855[] = {({ const Value t15856 = a2_13170; ({ const Value t15857[] = {TX(780), Value(6.0)}; invoke(t15856, NM(922), SITE(10164), t15857, uint32_t(2)); }); }), ({ const Value t15858 = b_13171; ({ const Value t15859[] = {TX(58), Value(6.0)}; invoke(t15858, NM(922), SITE(10165), t15859, uint32_t(2)); }); })}; invoke(t15854, NM(270), SITE(10166), t15855, uint32_t(2)); }); })});
(void)({ const Value t15860 = S37_13168; ({ const Value t15861[] = {TX(1034), Value((-20.0)), b_13171}; invoke(t15860, NM(902), SITE(10167), t15861, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15862 = b_13171; ({ const Value t15863[] = {TX(731), Value(2.0)}; invoke(t15862, NM(922), SITE(10168), t15863, uint32_t(2)); }); })});
(void)({ const Value t15864 = S37_13168; ({ const Value t15865[] = {({ const Value t15866 = b_13171; invoke(t15866, NM(924), SITE(10169), nullptr, uint32_t(0)); })}; invoke(t15864, NM(317), SITE(10170), t15865, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t15867 = a2_13170; ({ const Value t15868[] = {Value((equal(s2_13169, TX(12)) ? 1.0 : (-1.0))), made(SHAPE(186), {Value(true), Value(1.0)})}; invoke(t15867, NM(924), SITE(10171), t15868, uint32_t(2)); }); })});
co_return undefined;
}
Value w1050(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1050(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32794
static Sleeper g1125(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13331 = c[0]; 
Value a2_13332 = ({ const Value t16983 = S37_13331; ({ const Value t16984[] = {({ Obj* t16985 = object(8); copyInto(t16985, ({ const Value t16986 = S37_13331; ({ const Value t16987[] = {TX(672)}; invoke(t16986, NM(909), SITE(10877), t16987, uint32_t(1)); }); })); t16985->put(NM(647), TX(972)); t16985->put(NM(130), TX(1124)); t16985->put(NM(131), TX(1124)); t16985->put(NM(655), TX(319)); t16985->put(NM(140), Value(0.0)); t16985->put(NM(141), Value(0.0)); t16985->put(NM(143), Value(0.0)); Value{t16985}; }), TX(687)}; invoke(t16983, NM(920), SITE(10878), t16984, uint32_t(2)); }); });
(void)({ const Value t16988 = TX(623); set(a2_13332, NM(57), t16988, SITE(10879)); t16988; });
(void)(co_await Each{({ const Value t16989 = a2_13332; ({ const Value t16990[] = {get(S37_13331, NM(7), SITE(10880)), get(S37_13331, NM(108), SITE(10881))}; invoke(t16989, NM(918), SITE(10882), t16990, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16991 = a2_13332; ({ const Value t16992[] = {TX(674), Value(6.0), made(SHAPE(104), {TX(623)})}; invoke(t16991, NM(922), SITE(10883), t16992, uint32_t(3)); }); })});
(void)({ const Value t16993 = ({ 0.0; undefined; }); set(a2_13332, NM(57), t16993, SITE(10884)); t16993; });
Value k_13333 = ({ const Value t16994 = S37_13331; ({ const Value t16995[] = {TX(944), TX(9)}; invoke(t16994, NM(920), SITE(10885), t16995, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16996 = k_13333; ({ const Value t16997[] = {add(get(S37_13331, NM(7), SITE(10886)), Value(1.0)), get(S37_13331, NM(108), SITE(10887)), made(SHAPE(191), {Value(true)})}; invoke(t16996, NM(918), SITE(10888), t16997, uint32_t(3)); }); })});
(void)({ const double t16998 = 1.0; set(a2_13332, NM(114), Value(t16998), SITE(10889)); t16998; });
(void)(co_await Each{({ const Value t16999 = S37_13331; ({ const Value t17000[] = {({ const Value t17001 = k_13333; ({ const Value t17002[] = {TX(926), Value(1.6), made(SHAPE(183), {Value((-1.0))})}; invoke(t17001, NM(922), SITE(10890), t17002, uint32_t(3)); }); }), ({ const Value t17003 = a2_13332; ({ const Value t17004[] = {TX(762), Value(2.6)}; invoke(t17003, NM(922), SITE(10891), t17004, uint32_t(2)); }); })}; invoke(t16999, NM(270), SITE(10892), t17000, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17005 = S37_13331; ({ const Value t17006[] = {({ const Value t17007 = a2_13332; ({ const Value t17008[] = {TX(790), Value(3.0)}; invoke(t17007, NM(922), SITE(10893), t17008, uint32_t(2)); }); }), ({ const Value t17009 = k_13333; ({ const Value t17010[] = {TX(790), Value(3.0)}; invoke(t17009, NM(922), SITE(10894), t17010, uint32_t(2)); }); })}; invoke(t17005, NM(270), SITE(10895), t17006, uint32_t(2)); }); })});
(void)({ const Value t17011 = S37_13331; ({ const Value t17012[] = {TX(958), Value((-16.0)), k_13333}; invoke(t17011, NM(902), SITE(10896), t17012, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17013 = S37_13331; ({ const Value t17014[] = {({ const Value t17015 = k_13333; ({ const Value t17016[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t17015, NM(924), SITE(10897), t17016, uint32_t(2)); }); }), ({ const Value t17017 = a2_13332; ({ const Value t17018[] = {Value((-1.0)), made(SHAPE(191), {Value(true)})}; invoke(t17017, NM(924), SITE(10898), t17018, uint32_t(2)); }); })}; invoke(t17013, NM(270), SITE(10899), t17014, uint32_t(2)); }); })});
co_return undefined;
}
Value w1125(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1125(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33034
Value w1151(const Call& c) { (void)c;     Value r_13400 = c[0]; 
return Value(({ const double t17520 = 0.0; set(r_13400, NM(761), Value(t17520), SITE(11257)); t17520; }));
}
// function 36447
static Sleeper g1409(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value r_14137 = c.fn->held_()[0]; Box* t_14138 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value S37_14136 = c.fn->held_()[2];  
while (!truthy(get(r_14137, NM(470), SITE(14538)))) {
{
(void)(t_14138->v = ({ Value t22510 = t_14138->v; add(t22510, (co_await Rest{undefined})); }));
(void)({ const Value t22512 = ({ Value t22511 = get(S37_14136, NM(7), SITE(14539)); add(t22511, Value((0.05 * std::sin((num(t_14138->v) * 7.0))))); }); set(r_14137, NM(7), t22512, SITE(14540)); t22512; });
}
}
co_return undefined;
}
Value w1409(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1409(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36534
Value w1422(const Call& c) { (void)c;   const Value S37_14156 = c.fn->held_()[0];  Value a2_14159 = c[0]; Value i_14160 = c[1]; 
return ({ const Value t22690 = a2_14159; ({ const Value t22691[] = {Value(({ double t22692 = (num(get(S37_14156, NM(7), SITE(14658))) - 1.8); (t22692 + (num(i_14160) * 1.2)); })), get(S37_14156, NM(108), SITE(14659))}; invoke(t22690, NM(918), SITE(14660), t22691, uint32_t(2)); }); });
}
// function 41705
Value w1558(const Call& c) { (void)c;     Value q2_15085 = c[0]; 
return element(q2_15085, 1.0);
}
// line8 41764
Value f1566(double dy_15129, Value c2_15118, Value l_15124, Value n3_15126) { 
(void)({ const Value t25120 = c2_15118; invoke(t25120, NM(159), SITE(16471), nullptr, uint32_t(0)); });
(void)({ const Value t25121 = c2_15118; ({ const Value t25122[] = {element(element(l_15124, 0.0), 0.0), add(element(element(l_15124, 0.0), 1.0), Value(dy_15129))}; invoke(t25121, NM(166), SITE(16472), t25122, uint32_t(2)); }); });
{ double i_15130 = 1.0;
for (; ({ double t25124 = i_15130; (t25124 < (num(n3_15126) - 1.0)); }); (i_15130 = (i_15130 + 1.0))) {
(void)({ const Value t25125 = c2_15118; ({ const Value t25126[] = {element(element(l_15124, i_15130), 0.0), add(element(element(l_15124, i_15130), 1.0), Value(dy_15129)), Value((num(({ Value t25127 = element(element(l_15124, i_15130), 0.0); add(t25127, element(element(l_15124, (i_15130 + 1.0)), 0.0)); })) / 2.0)), Value(((num(({ Value t25128 = element(element(l_15124, i_15130), 1.0); add(t25128, element(element(l_15124, (i_15130 + 1.0)), 1.0)); })) / 2.0) + dy_15129))}; invoke(t25125, NM(212), SITE(16473), t25126, uint32_t(4)); }); });
} }
(void)({ const Value t25129 = c2_15118; ({ const Value t25130[] = {element(element(l_15124, (num(n3_15126) - 1.0)), 0.0), add(element(element(l_15124, (num(n3_15126) - 1.0)), 1.0), Value(dy_15129))}; invoke(t25129, NM(165), SITE(16474), t25130, uint32_t(2)); }); });
return undefined;
}
// ray 44392
Value f1604(Value P14_15407, double t_15408, double r0_15409, Value w0_15410, Value r12_15411, Value w1_15412) { 
double c2_15413 = std::cos(t_15408); double s2_15414 = std::sin(t_15408);
(void)({ const Value t25661 = P14_15407; ({ Arr* t25662 = array(1); spread(t25662, f1605(Value(r0_15409), w0_15410, c2_15413, s2_15414)); const Value t25662r = invoke(t25661, NM(166), SITE(16805), t25662->a, uint32_t(t25662->n)); keep(t25662); t25662r; }); });
(void)({ const Value t25663 = P14_15407; ({ Arr* t25664 = array(1); spread(t25664, f1605(r12_15411, w1_15412, c2_15413, s2_15414)); const Value t25664r = invoke(t25663, NM(165), SITE(16806), t25664->a, uint32_t(t25664->n)); keep(t25664); t25664r; }); });
return undefined;
}
// lorry 45616
Value f1680(bool deep4_15866, double l_15867, double turn5_15868, Value blur3_15869, Value ctx_15557, Value tone3_15575, Value base10_15585) { 

(void)({ const Value t27170 = base10_15585; set(ctx_15557, NM(45), t27170, SITE(18014)); t27170; });
(void)({ const Value t27171 = TX(1557); set(ctx_15557, NM(158), t27171, SITE(18015)); t27171; });
(void)({ const double t27172 = (0.8 * l_15867); set(ctx_15557, NM(162), Value(t27172), SITE(18016)); t27172; });
Value C5_15872 = listed({TX(1558), TX(1559), TX(1560), TX(1561), TX(1562)});
(void)f1681(1.0, C5_15872, ctx_15557, turn5_15868, tone3_15575);
if (deep4_15866) {
{
(void)f1681(0.88, listed({TX(1490), TX(217), TX(1550), TX(1562)}), ctx_15557, turn5_15868, tone3_15575);
(void)f1683(10.0, 0.68, 0.1, TX(1534), MISSING, ctx_15557, tone3_15575, base10_15585, blur3_15869);
(void)f1681(0.63, listed({TX(1547), TX(1548), TX(1562)}), ctx_15557, turn5_15868, tone3_15575);
(void)f1683(8.0, 0.5, 0.06, TX(1563), MISSING, ctx_15557, tone3_15575, base10_15585, blur3_15869);
(void)f1681(0.33, listed({TX(1564), TX(1562), TX(1550)}), ctx_15557, turn5_15868, tone3_15575);
(void)f1681(0.2, C5_15872, ctx_15557, turn5_15868, tone3_15575);
}
} else {
{
(void)f1681(0.9, listed({TX(1562), TX(1565), TX(1556), TX(1566), TX(1559)}), ctx_15557, turn5_15868, tone3_15575);
(void)f1683(10.0, 0.7, 0.095, TX(1490), MISSING, ctx_15557, tone3_15575, base10_15585, blur3_15869);
(void)f1681(0.54, listed({TX(1559), TX(1562), TX(1567)}), ctx_15557, turn5_15868, tone3_15575);
(void)f1683(10.0, 0.42, 0.055, TX(1568), 0.5, ctx_15557, tone3_15575, base10_15585, blur3_15869);
(void)f1681(0.29, C5_15872, ctx_15557, turn5_15868, tone3_15575);
}
}
return undefined;
}
// h4 47815
double f1723(double a2_16595, double b_16596, Value seed2_16584, Value r_16585, double i_16586, Box* n3_16590) { Globals& G = *now_; 
return (a2_16595 + ((b_16596 - a2_16595) * num(({ const Value t28639[] = {seed2_16584, add(Value(3260.0), get(r_16585, NM(1186), SITE(18620))), Value(i_16586), (n3_16590->v = Value((num(n3_16590->v) + 1.0)))}; call(G.hash_224, undefined, t28639, uint32_t(4)); }))));
}
// alone 48249
double f1730(Value r_16664, Value X_16665, Value u_16666, Value near13_16641, Value f3_16615, Value dz_16616, Value H6_16623, Value st4_16618, Value stay_16629, Value S03_16630, Value carX_16622, Value a2_16624, Value STILL_16632, Value da_16631) { Globals& G = *now_; 
if ((equal(r_16664, near13_16641) || !truthy(near13_16641))) {
return 1.0;
}
Value N8_16667 = f1726(near13_16641, MISSING, stay_16629, STILL_16632, da_16631, dz_16616, H6_16623); double M7_16668 = (num(f3_16615) / num(add(get(N8_16667, NM(623), SITE(18765)), dz_16616))); Value G16_16669 = get(near13_16641, NM(303), SITE(18766)); Value d_16670 = ({ Value t28766 = ({ Value t28764 = element(get(H6_16623, NM(1192), SITE(18767)), 0.0); add(t28764, Value(({ double t28763 = (({ Value t28762 = get(st4_16618, NM(122), SITE(18768)); (num(t28762) * num(get(near13_16641, NM(108), SITE(18769)))); }) * 0.4); (t28763 * (truthy(stay_16629) ? 0.12 : 1.0)); }))); }); add(t28766, Value((num(G16_16669) * num(({ const Value t28765[] = {get(H6_16623, NM(106), SITE(18770)), add(Value(3100.0), get(near13_16641, NM(1186), SITE(18771)))}; call(G.hash_224, undefined, t28765, uint32_t(2)); }))))); }); double mid5_16671 = Jround((({ Value t28767 = add(add(S03_16630, get(N8_16667, NM(112), SITE(18772))), d_16670); (num(t28767) - ((num(carX_16622) - num(X_16665)) / M7_16668)); }) / num(G16_16669)));
double k_16672 = 1.0;
{ Box* i_16673 = box(Value((mid5_16671 - 1.0)));
for (bool t28768 = false;; t28768 = true) { if (t28768) { i_16673 = box(i_16673->v); (i_16673->v = Value((num(i_16673->v) + 1.0)));
 } if (!less(i_16673->v, Value((mid5_16671 + 1.0)), 2)) break;
{
double die2_16675 = ({ Value t28769 = f1731(0.0, H6_16623, near13_16641, i_16673, N8_16667); (num(t28769) / num(get(near13_16641, NM(60), SITE(18773)))); });
if ((die2_16675 > 1.0)) {
continue;
}
Value on13_16676 = ({ const Value t28770[] = {Value((((num(get(a2_16624, NM(1175), SITE(18774))) * 1.12) - die2_16675) / 0.16))}; call(G.clamp4_220, undefined, t28770, uint32_t(1)); }); Value x_16677 = add(carX_16622, Value((({ double t28772 = ((({ double t28771 = (num(i_16673->v) * num(G16_16669)); (t28771 + (((num(f1731(1.0, H6_16623, near13_16641, i_16673, N8_16667)) - 0.5) * num(G16_16669)) * 0.42)); }) - num(d_16670)) - num(S03_16630)); (t28772 - num(get(N8_16667, NM(112), SITE(18775)))); }) * M7_16668))); double half5_16678 = ({ double t28776 = ((num(({ const Value t28773[] = {element(get(near13_16641, NM(4), SITE(18776)), 0.0), element(get(near13_16641, NM(4), SITE(18777)), 1.0), Value(Jpow(num(f1731(2.0, H6_16623, near13_16641, i_16673, N8_16667)), 1.5))}; call(G.mix3_221, undefined, t28773, uint32_t(3)); })) * M7_16668) * 0.78); (t28776 + (({ double t28775 = (num(({ const Value t28774[] = {element(get(r_16664, NM(4), SITE(18778)), 0.0), element(get(r_16664, NM(4), SITE(18779)), 1.0), Value(Jpow(num(u_16666), 1.5))}; call(G.mix3_221, undefined, t28774, uint32_t(3)); })) * num(f3_16615)); (t28775 / num(add(get(r_16664, NM(108), SITE(18780)), dz_16616))); }) * 0.6)); });
(void)(k_16672 = ({ double t28777 = k_16672; (t28777 * (1.0 - (num(on13_16676) * std::exp((-Jpow(((num(X_16665) - num(x_16677)) / half5_16678), 6.0)))))); }));
}
} }
return k_16672;
}
// bare6 52621
Value f1826(Value p_17444, Value x_17445, Value y_17446, Value k_17447, double d_17448, double g_17449, Value c2_17357) { 
double w_17450 = (((0.8 + (1.7 * num(get(p_17444, NM(356), SITE(19566))))) * num(k_17447)) * g_17449); double h4_17451 = (w_17450 * 0.2);
(void)({ const Value t30179 = c2_17357; ({ const Value t30180[] = {Value((num(x_17445) - w_17450)), add(y_17446, Value(d_17448))}; invoke(t30179, NM(166), SITE(19567), t30180, uint32_t(2)); }); });
(void)({ const Value t30181 = c2_17357; ({ const Value t30182[] = {Value((num(x_17445) - (w_17450 * 0.5))), Value((num(add(y_17446, Value(d_17448))) - h4_17451))}; invoke(t30181, NM(165), SITE(19568), t30182, uint32_t(2)); }); });
(void)({ const Value t30183 = c2_17357; ({ const Value t30184[] = {add(x_17445, Value((w_17450 * 0.2))), Value((num(add(y_17446, Value(d_17448))) - (h4_17451 * 0.8)))}; invoke(t30183, NM(165), SITE(19569), t30184, uint32_t(2)); }); });
(void)({ const Value t30185 = c2_17357; ({ const Value t30186[] = {add(x_17445, Value((w_17450 * 0.95))), Value((num(add(y_17446, Value(d_17448))) - (h4_17451 * 0.1)))}; invoke(t30185, NM(165), SITE(19570), t30186, uint32_t(2)); }); });
(void)({ const Value t30187 = c2_17357; ({ const Value t30188[] = {add(x_17445, Value((w_17450 * 0.5))), add(add(y_17446, Value(d_17448)), Value((h4_17451 * 0.8)))}; invoke(t30187, NM(165), SITE(19571), t30188, uint32_t(2)); }); });
(void)({ const Value t30189 = c2_17357; ({ const Value t30190[] = {Value((num(x_17445) - (w_17450 * 0.35))), add(add(y_17446, Value(d_17448)), Value(h4_17451))}; invoke(t30189, NM(165), SITE(19572), t30190, uint32_t(2)); }); });
(void)({ const Value t30191 = c2_17357; invoke(t30191, NM(164), SITE(19573), nullptr, uint32_t(0)); });
return undefined;
}
// surface 52943
Value f1837(Value K_17514, Value R3_17515) { Globals& G = *now_; 
const Value t30269 = K_17514; needObject(t30269); Value c2_17516 = get(t30269, NM(128), SITE(19639)); Value PX_17517 = get(t30269, NM(296), SITE(19640)); Value PY_17518 = get(t30269, NM(297), SITE(19641)); Value world_17519 = get(t30269, NM(119), SITE(19642)); Value css12_17520 = get(t30269, NM(233), SITE(19643)); Value mixc16_17521 = get(t30269, NM(234), SITE(19644)); Value L3_17522 = get(t30269, NM(171), SITE(19645)); Value smear_17523 = get(t30269, NM(370), SITE(19646)); Value WHITE32_17524 = get(t30269, NM(1023), SITE(19647)); Value BLACK22_17525 = get(t30269, NM(1024), SITE(19648)); Value H6_17526 = get(world_17519, NM(40), SITE(19649)); Value X02_17527 = get(R3_17515, NM(117), SITE(19650)); Value X12_17528 = get(R3_17515, NM(118), SITE(19651)); Value calm2_17529 = ({ const Value t30270[] = {Value((1.0 - (num(smear_17523) / 2.4)))}; call(G.clamp11_1606, undefined, t30270, uint32_t(1)); }); double shown3_17530 = (1.0 - (0.75 * num(({ const Value t30271[] = {Value(((num(({ const Value t30272 = get(K_17514, NM(332), SITE(19652)); truthy(t30272) ? t30272 : Value(0.0); })) * 1.4) - 0.2))}; call(G.clamp11_1606, undefined, t30271, uint32_t(1)); })))); Value wet7_17531 = ({ const Value t30273[] = {({ const Value t30274 = get(get(K_17514, NM(120), SITE(19653)), NM(488), SITE(19654)); truthy(t30274) ? t30274 : Value(0.0); })}; call(G.clamp11_1606, undefined, t30273, uint32_t(1)); }); Value A3_17532 = ({ const Value t30275[] = {world_17519}; call(G.ageOf_1363, undefined, t30275, uint32_t(1)); }); Value near13_17533 = Value(function(w1838, "near13", 1, {world_17519}, 2)); Value far7_17534 = Value(function(w1839, "far7", 1, {world_17519}, 2)); Value all6_17536 = made(SHAPE(336), {Value(array()), Value(array())});
Value parts4_17537 = ({ const Value t30276 = A3_17532; ({ const Value t30277[] = {X02_17527, X12_17528}; invoke(t30276, NM(353), SITE(19655), t30277, uint32_t(2)); }); }); Value solid__17538 = ({ const Value t30278 = parts4_17537; ({ const Value t30279[] = {Value(function(w1841, "", 1, {}, 2))}; invoke(t30278, NM(52), SITE(19656), t30279, uint32_t(1)); }); });
for (Walk t30280(solid__17538); t30280.next();) { const Value t30281 = t30280.now(); needObject(t30281); Value a2_17546 = get(t30281, NM(95), SITE(19657)); Value b_17547 = get(t30281, NM(96), SITE(19658)); Value k_17548 = get(t30281, NM(135), SITE(19659));
if (({ Value t30285 = get(k_17548, NM(193), SITE(19660)); !equal(t30285, ({ Value t30283; t30283 = ({ const Value t30284 = get(G.R0_1613, NM(135), SITE(19661)); if (t30284.none()) goto L30282; get(t30284, NM(193), SITE(19662)); }); L30282: t30283; })); })) {
{
(void)({ const Value t30286 = c2_17516; invoke(t30286, NM(159), SITE(19663), nullptr, uint32_t(0)); });
(void)({ const Value t30287[] = {K_17514, R3_17515, a2_17546, b_17547, Value(function(w1843, "", 1, {near13_17533, world_17519}, 2)), Value(function(w1844, "", 1, {far7_17534, world_17519}, 2))}; call(G.piece_1611, undefined, t30287, uint32_t(6)); });
(void)({ const Value t30289 = ({ const Value t30288[] = {f1840(get(k_17548, NM(291), SITE(19664)), K_17514)}; call(css12_17520, undefined, t30288, uint32_t(1)); }); set(c2_17516, NM(25), t30289, SITE(19665)); t30289; });
(void)({ const Value t30290 = c2_17516; invoke(t30290, NM(161), SITE(19666), nullptr, uint32_t(0)); });
}
}
}
for (Walk t30291(({ const Value t30292 = world_17519; ({ const Value t30293[] = {X02_17527, X12_17528}; invoke(t30292, NM(404), SITE(19667), t30293, uint32_t(2)); }); })); t30291.next();) { Value t_17551 = t30291.now();
if (equal(get(t_17551, NM(66), SITE(19668)), TX(28))) {
(void)({ double t30294 = Jmax(num(X02_17527), num(get(t_17551, NM(95), SITE(19669)))); f1860(K_17514, R3_17515, t_17551, t30294, Jmin(num(X12_17528), num(get(t_17551, NM(96), SITE(19670))))); });
}
}
if ((shown3_17530 > 0.05)) {
{

Value fade_17553 = construct(global(NM(396), SITE(19671)), nullptr, uint32_t(0));
for (Walk t30295(({ const Value t30296 = A3_17532; ({ const Value t30297[] = {X02_17527, X12_17528}; invoke(t30296, NM(1293), SITE(19672), t30297, uint32_t(2)); }); })); t30295.next();) { Value q2_17572 = t30295.now();
if (({ Value t30298 = get(q2_17572, NM(1294), SITE(19673)); equal(t30298, ({ 0.0; undefined; })); })) {
{
(void)f1847(listed({q2_17572}), q2_17572, c2_17516, K_17514, R3_17515, PX_17517, css12_17520, shown3_17530, parts4_17537);
if (truthy(get(q2_17572, NM(484), SITE(19674)))) {
(void)({ const Value t30299 = get(all6_17536, NM(221), SITE(19675)); ({ const Value t30300[] = {listed({listed({get(q2_17572, NM(95), SITE(19676)), ({ const Value t30301 = q2_17572; ({ const Value t30302[] = {get(q2_17572, NM(95), SITE(19677))}; invoke(t30301, NM(1295), SITE(19678), t30302, uint32_t(1)); }); })}), listed({get(q2_17572, NM(96), SITE(19679)), ({ const Value t30303 = q2_17572; ({ const Value t30304[] = {get(q2_17572, NM(96), SITE(19680))}; invoke(t30303, NM(1295), SITE(19681), t30304, uint32_t(1)); }); })})})}; invoke(t30299, NM(2), SITE(19682), t30300, uint32_t(1)); }); });
}
}
} else {
{
Value k_17573 = get(q2_17572, NM(53), SITE(19683));
if (!truthy(({ const Value t30305 = fade_17553; ({ const Value t30306[] = {k_17573}; invoke(t30305, NM(57), SITE(19684), t30306, uint32_t(1)); }); }))) {
(void)({ const Value t30307 = fade_17553; ({ const Value t30308[] = {k_17573, Value(array())}; invoke(t30307, NM(179), SITE(19685), t30308, uint32_t(2)); }); });
}
(void)({ const Value t30311 = ({ const Value t30309 = fade_17553; ({ const Value t30310[] = {k_17573}; invoke(t30309, NM(176), SITE(19686), t30310, uint32_t(1)); }); }); ({ const Value t30312[] = {q2_17572}; invoke(t30311, NM(2), SITE(19687), t30312, uint32_t(1)); }); });
}
}
}
for (Walk t30313(({ const Value t30314 = fade_17553; invoke(t30314, NM(1296), SITE(19688), nullptr, uint32_t(0)); })); t30313.next();) { Value l_17574 = t30313.now();
(void)f1847(l_17574, element(l_17574, 0.0), c2_17516, K_17514, R3_17515, PX_17517, css12_17520, shown3_17530, parts4_17537);
}
for (Walk t30315(solid__17538); t30315.next();) { const Value t30316 = t30315.now(); needObject(t30316); Value a2_17575 = get(t30316, NM(95), SITE(19689)); Value b_17576 = get(t30316, NM(96), SITE(19690)); Value k_17577 = get(t30316, NM(135), SITE(19691));
if ((equal(get(k_17577, NM(66), SITE(19692)), TX(32)) && less(b_17576, a2_17575, 1))) {
(void)f1858(K_17514, R3_17515, a2_17575, b_17576, calm2_17529, near13_17533, far7_17534);
}
}
Value by3_17555 = construct(global(NM(396), SITE(19693)), nullptr, uint32_t(0)); Value lines4_17556 = construct(global(NM(396), SITE(19694)), nullptr, uint32_t(0)); double sm_17557 = (num(smear_17523) * 0.35); Value thin2_17558 = ({ const Value t30317[] = {Value((1.0 - (num(smear_17523) / 7.0))), Value(0.25)}; call(G.clamp11_1606, undefined, t30317, uint32_t(2)); });
{ double j_17578 = std::floor(({ double t30319 = (num(X02_17527) - 80.0); (t30319 / G.CELL7_1338); }));
for (; less(Value(({ double t30320 = j_17578; (t30320 * G.CELL7_1338); })), X12_17528, 0); (j_17578 = (j_17578 + 1.0))) {
for (Walk t30321(({ const Value t30322 = A3_17532; ({ const Value t30323[] = {Value(j_17578)}; invoke(t30322, NM(1012), SITE(19695), t30323, uint32_t(1)); }); })); t30321.next();) { Value m3_17579 = t30321.now();
{
if (truthy(({ const Value t30327 = ({ const Value t30325 = get(m3_17579, NM(94), SITE(19696)); truthy(t30325) ? t30325 : Value(({ Value t30324 = get(m3_17579, NM(96), SITE(19697)); less(t30324, Value((num(X02_17527) - 1.0)), 0); })); }); truthy(t30327) ? t30327 : Value(({ Value t30326 = get(m3_17579, NM(95), SITE(19698)); less(t30326, add(X12_17528, Value(1.0)), 1); })); }))) {
continue;
}
if (equal(get(m3_17579, NM(122), SITE(19699)), TX(1750))) {
{
Value a2_17580 = (truthy(get(m3_17579, NM(467), SITE(19702))) ? calm2_17529 : (truthy(get(m3_17579, NM(177), SITE(19701))) ? ({ const Value t30328[] = {Value((1.15 - (num(smear_17523) / ((2.2 * num(get(m3_17579, NM(177), SITE(19700)))) + 0.8))))}; call(G.clamp11_1606, undefined, t30328, uint32_t(1)); }) : thin2_17558));
if (less(a2_17580, Value(0.06), 0)) {
continue;
}
Value k_17581 = f1845(get(m3_17579, NM(95), SITE(19703)), parts4_17537); Value key7_17582 = ({ Value t30332 = add(({ Value t30331 = add(get(k_17581, NM(193), SITE(19704)), TX(488)); add(t30331, ({ const Value t30329 = get(m3_17579, NM(181), SITE(19705)); ({ const Value t30330[] = {Value(function(w1849, "", 1, {}, 2))}; invoke(t30329, NM(16), SITE(19706), t30330, uint32_t(1)); }); })); }), TX(488)); add(t30332, Value(Jround((num(a2_17580) * 6.0)))); });
Value g_17583 = ({ const Value t30333 = by3_17555; ({ const Value t30334[] = {key7_17582}; invoke(t30333, NM(176), SITE(19707), t30334, uint32_t(1)); }); });
if (!truthy(g_17583)) {
(void)({ const Value t30335 = by3_17555; ({ const Value t30336[] = {key7_17582, (g_17583 = (equal(get(k_17581, NM(56), SITE(19713)), TX(28)) ? made(SHAPE(337), {(less(element(get(m3_17579, NM(181), SITE(19708)), 0.0), Value(1.0), 0) ? BLACK22_17525 : WHITE32_17524), Value(({ double t30337 = (num(a2_17580) * std::fabs((1.0 - num(element(get(m3_17579, NM(181), SITE(19709)), 0.0))))); (t30337 * (less(element(get(m3_17579, NM(181), SITE(19710)), 0.0), Value(1.0), 0) ? 1.0 : 0.55)); })), Value(array())}) : made(SHAPE(337), {f1840(({ const Value t30338 = get(k_17581, NM(291), SITE(19711)); ({ const Value t30339[] = {Value(function(w1850, "", 2, {m3_17579}, 2))}; invoke(t30338, NM(16), SITE(19712), t30339, uint32_t(1)); }); }), K_17514), a2_17580, Value(array())})))}; invoke(t30335, NM(179), SITE(19714), t30336, uint32_t(2)); }); });
}
(void)({ const Value t30340 = get(g_17583, NM(183), SITE(19715)); ({ const Value t30341[] = {m3_17579}; invoke(t30340, NM(2), SITE(19716), t30341, uint32_t(1)); }); });
if (truthy(({ const bool t30342 = (less(get(m3_17579, NM(206), SITE(19717)), Value(0.5), 1) && !truthy(get(m3_17579, NM(151), SITE(19718)))); t30342 ? Value(t30342) : get(m3_17579, NM(151), SITE(19719)); }))) {
(void)({ const Value t30343 = get(all6_17536, NM(554), SITE(19720)); ({ const Value t30344[] = {m3_17579}; invoke(t30343, NM(2), SITE(19721), t30344, uint32_t(1)); }); });
}
}
} else {
{
Value a2_17587 = (truthy(get(m3_17579, NM(467), SITE(19722))) ? calm2_17529 : ({ const Value t30345[] = {Value((1.1 - (num(smear_17523) / 9.0)))}; call(G.clamp11_1606, undefined, t30345, uint32_t(1)); }));
if (less(a2_17587, Value(0.06), 0)) {
continue;
}
double px3_17588 = (({ Value t30346 = get(m3_17579, NM(4), SITE(19723)); (num(t30346) * num(get(K_17514, NM(181), SITE(19724)))); }) / 32.0); double wide4_17589 = ({ double t30347 = (truthy(get(m3_17579, NM(467), SITE(19725))) ? 0.95 : 0.7); Jmax(t30347, (truthy(get(m3_17579, NM(467), SITE(19726))) ? px3_17588 : (px3_17588 * 0.32))); }); Value key7_17590 = ({ Value t30348 = add(add(add(Value(Jround((num(element(get(m3_17579, NM(181), SITE(19727)), 0.0)) * 12.0))), TX(488)), Value(Jround((wide4_17589 * 4.0)))), TX(488)); add(t30348, Value(Jround((num(a2_17587) * 8.0)))); });
Value g_17591 = ({ const Value t30349 = lines4_17556; ({ const Value t30350[] = {key7_17590}; invoke(t30349, NM(176), SITE(19728), t30350, uint32_t(1)); }); });
if (!truthy(g_17591)) {
(void)({ const Value t30351 = lines4_17556; ({ const Value t30352[] = {key7_17590, (g_17591 = made(SHAPE(338), {element(get(m3_17579, NM(181), SITE(19729)), 0.0), Value(wide4_17589), Value((num(a2_17587) * Jmin(1.0, (truthy(get(m3_17579, NM(467), SITE(19730))) ? 1.0 : (0.45 + (px3_17588 * 0.32)))))), Value(array())}))}; invoke(t30351, NM(179), SITE(19731), t30352, uint32_t(2)); }); });
}
(void)({ const Value t30353 = get(g_17591, NM(183), SITE(19732)); ({ const Value t30354[] = {m3_17579}; invoke(t30353, NM(2), SITE(19733), t30354, uint32_t(1)); }); });
}
}
}
}
} }

for (Walk t30355(({ const Value t30356 = by3_17555; invoke(t30356, NM(1296), SITE(19734), nullptr, uint32_t(0)); })); t30355.next();) { Value g_17599 = t30355.now();
{
(void)({ const Value t30357 = c2_17516; invoke(t30357, NM(159), SITE(19735), nullptr, uint32_t(0)); });
for (Walk t30358(get(g_17599, NM(183), SITE(19736))); t30358.next();) { Value m3_17600 = t30358.now();
{
(void)f1851(m3_17600, sm_17557, c2_17516, PX_17517, PY_17518, H6_17526);
(void)({ const Value t30359 = c2_17516; invoke(t30359, NM(164), SITE(19737), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t30361 = ({ const Value t30360[] = {get(g_17599, NM(128), SITE(19738)), Value((num(get(g_17599, NM(95), SITE(19739))) * shown3_17530))}; call(css12_17520, undefined, t30360, uint32_t(2)); }); set(c2_17516, NM(25), t30361, SITE(19740)); t30361; });
(void)({ const Value t30362 = c2_17516; invoke(t30362, NM(161), SITE(19741), nullptr, uint32_t(0)); });
if (less(wet7_17531, Value(0.2), 1)) {
{
(void)({ const Value t30363 = c2_17516; invoke(t30363, NM(159), SITE(19742), nullptr, uint32_t(0)); });
bool any2_17601 = false;
for (Walk t30364(get(g_17599, NM(183), SITE(19743))); t30364.next();) { Value m3_17602 = t30364.now();
if (truthy(get(m3_17602, NM(450), SITE(19744)))) {
{
(void)f1851(m3_17602, sm_17557, c2_17516, PX_17517, PY_17518, H6_17526);
(void)({ const Value t30365 = c2_17516; invoke(t30365, NM(164), SITE(19745), nullptr, uint32_t(0)); });
(void)(any2_17601 = true);
}
}
}
if (any2_17601) {
{
(void)({ const Value t30369 = ({ const Value t30366[] = {({ const Value t30367[] = {get(L3_17522, NM(274), SITE(19746)), WHITE32_17524, Value(0.1)}; call(mixc16_17521, undefined, t30367, uint32_t(3)); }), Value((({ double t30368 = (0.2 * num(wet7_17531)); (t30368 * num(get(g_17599, NM(95), SITE(19747)))); }) * shown3_17530))}; call(css12_17520, undefined, t30366, uint32_t(2)); }); set(c2_17516, NM(25), t30369, SITE(19748)); t30369; });
(void)({ const Value t30370 = c2_17516; invoke(t30370, NM(161), SITE(19749), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if (truthy(({ const bool t30372 = less(calm2_17529, Value(0.12), 1); !t30372 ? Value(t30372) : ({ const Value t30371 = lengthOf(get(all6_17536, NM(221), SITE(19750)), SITE(19751)); truthy(t30371) ? t30371 : lengthOf(get(all6_17536, NM(554), SITE(19752)), SITE(19753)); }); }))) {
{
(void)({ const Value t30373 = c2_17516; invoke(t30373, NM(159), SITE(19754), nullptr, uint32_t(0)); });
for (Walk t30374(get(all6_17536, NM(221), SITE(19755))); t30374.next();) { Value p_17603 = t30374.now();
for (Walk t30375(({ const Value t30378 = p_17603; invoke(t30378, NM(51), SITE(19756), nullptr, uint32_t(0)); })); t30375.next();) { const Value t30376 = listOf(t30375.now()); Value i_17604 = element(t30376, 0.0); const Value t30377 = listOf(element(t30376, 1.0)); Value X_17605 = element(t30377, 0.0); Value o_17606 = element(t30377, 1.0);
(void)({ const Value t30379 = c2_17516; const Value t30380 = element(t30379, (truthy(i_17604) ? TX(102) : TX(103))); ({ const Value t30381[] = {({ const Value t30382[] = {X_17605, add(Value(G.OURS_228), o_17606)}; call(PX_17517, undefined, t30382, uint32_t(2)); }), f1842(X_17605, o_17606, PY_17518, H6_17526)}; call(t30380, t30379, t30381, uint32_t(2)); }); });
}
}
for (Walk t30383(get(all6_17536, NM(554), SITE(19757))); t30383.next();) { Value m3_17607 = t30383.now();
{
(void)f1851(m3_17607, sm_17557, c2_17516, PX_17517, PY_17518, H6_17526);
(void)({ const Value t30384 = c2_17516; invoke(t30384, NM(164), SITE(19758), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t30386 = ({ const Value t30385[] = {BLACK22_17525, Value(((0.3 * num(calm2_17529)) * shown3_17530))}; call(css12_17520, undefined, t30385, uint32_t(2)); }); set(c2_17516, NM(158), t30386, SITE(19759)); t30386; });
(void)({ const double t30387 = 0.8; set(c2_17516, NM(162), Value(t30387), SITE(19760)); t30387; });
(void)({ const Value t30388 = c2_17516; invoke(t30388, NM(163), SITE(19761), nullptr, uint32_t(0)); });
}
}
for (Walk t30389(({ const Value t30390 = lines4_17556; invoke(t30390, NM(1296), SITE(19762), nullptr, uint32_t(0)); })); t30389.next();) { Value g_17608 = t30389.now();
{
(void)({ const Value t30391 = c2_17516; invoke(t30391, NM(159), SITE(19763), nullptr, uint32_t(0)); });
for (Walk t30392(get(g_17608, NM(183), SITE(19764))); t30392.next();) { Value m3_17609 = t30392.now();
(void)f1851(m3_17609, MISSING, c2_17516, PX_17517, PY_17518, H6_17526);
}
(void)({ const Value t30396 = ({ const Value t30393[] = {(less(get(g_17608, NM(181), SITE(19767)), Value(1.0), 1) ? ({ const Value t30394[] = {get(L3_17522, NM(48), SITE(19765)), WHITE32_17524, Value((0.4 * num(get(L3_17522, NM(263), SITE(19766)))))}; call(mixc16_17521, undefined, t30394, uint32_t(3)); }) : BLACK22_17525), Value((({ double t30395 = (std::fabs((1.0 - num(get(g_17608, NM(181), SITE(19768))))) * 0.85); (t30395 * num(get(g_17608, NM(95), SITE(19769)))); }) * shown3_17530))}; call(css12_17520, undefined, t30393, uint32_t(2)); }); set(c2_17516, NM(158), t30396, SITE(19770)); t30396; });
(void)({ const Value t30397 = get(g_17608, NM(4), SITE(19771)); set(c2_17516, NM(162), t30397, SITE(19772)); t30397; });
(void)({ const Value t30398 = c2_17516; invoke(t30398, NM(163), SITE(19773), nullptr, uint32_t(0)); });
}
}
if ((!truthy(get(R3_17515, NM(124), SITE(19774))) || less(calm2_17529, Value(2.0), 0))) {
for (Walk t30399(solid__17538); t30399.next();) { const Value t30400 = t30399.now(); needObject(t30400); Value a2_17610 = get(t30400, NM(95), SITE(19775)); Value b_17611 = get(t30400, NM(96), SITE(19776)); Value k_17612 = get(t30400, NM(135), SITE(19777));
{
Value Q2_17613 = ({ const Value t30401 = world_17519; ({ const Value t30402[] = {Value((num(add(a2_17610, b_17611)) / 2.0))}; invoke(t30401, NM(116), SITE(19778), t30402, uint32_t(1)); }); }); double n3_17614 = std::floor(num(add(get(Q2_17613, NM(115), SITE(19779)), Value(0.02)))); double m3_17615 = std::floor(num(add(get(Q2_17613, NM(235), SITE(19780)), Value(0.02)))); bool pale2_17616 = (equal(get(k_17612, NM(56), SITE(19781)), TX(32)) || equal(get(k_17612, NM(56), SITE(19782)), TX(1751)));
if (less(get(k_17612, NM(539), SITE(19783)), Value(0.05), 0)) {
continue;
}

(void)({ const Value t30403 = c2_17516; invoke(t30403, NM(159), SITE(19784), nullptr, uint32_t(0)); });
{ double l_17620 = 0.0;
for (; (l_17620 < (n3_17614 + m3_17615)); (l_17620 = (l_17620 + 1.0))) {
for (Walk t30405(listed({Value((-G.TRACK_255)), Value(G.TRACK_255)})); t30405.next();) { Value e_17621 = t30405.now();
{
Value z_17622 = f1853(l_17620, n3_17614, world_17519);
(void)({ const Value t30406[] = {K_17514, R3_17515, a2_17610, b_17611, Value(function(w1856, "", 1, {z_17622, e_17621}, 2)), Value(function(w1857, "", 1, {z_17622, e_17621}, 2))}; call(G.piece_1611, undefined, t30406, uint32_t(6)); });
}
}
} }
(void)({ const Value t30408 = ({ const Value t30407[] = {(pale2_17616 ? listed({Value(40.0), Value(38.0), Value(34.0)}) : BLACK22_17525), Value((((pale2_17616 ? 0.11 : 0.085) * num(get(k_17612, NM(539), SITE(19785)))) * shown3_17530))}; call(css12_17520, undefined, t30407, uint32_t(2)); }); set(c2_17516, NM(25), t30408, SITE(19786)); t30408; });
(void)({ const Value t30409 = c2_17516; invoke(t30409, NM(161), SITE(19787), nullptr, uint32_t(0)); });
}
}
}
}
}
return undefined;
}
// function 53224
Value w1902(const Call& c) { (void)c;   const Value K0_17834 = c.fn->held_()[0]; const Value S37_17734 = c.fn->held_()[1];  Value q2_17846 = c[0]; 
return Value((f1897(q2_17846, K0_17834, S37_17734) && f1895(q2_17846)));
}
// function 53872
Value w1949(const Call& c) { (void)c;   const Value M0_18142 = c.fn->held_()[0]; const double grey_18121 = num(c.fn->held_()[1]); const Value land_18145 = c.fn->held_()[2]; const Value dusty2_18123 = c.fn->held_()[3]; const Value share__18130 = c.fn->held_()[4];  Value o_18280 = c[0]; 
return f1948(o_18280, M0_18142, grey_18121, land_18145, dusty2_18123, share__18130);
}
// deg 55267
double f1976(Value Y2_18836, Box* yh_18600, Box* f3_18588) { Globals& G = *now_; 
return ({ double t33528 = std::atan(((num(yh_18600->v) - num(Y2_18836)) / num(f3_18588->v))); (t33528 / G.RAD7_1689); });
}
Value w1976(const Call& c) { (void)c; Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f1976(c[0], yh_18600, f3_18588)); }
// clod 55883
Value f1995(Box* RG_18581, Box* rt_18621, Box* ra_18619, Box* rb_18620, Value world_18569, Box* frost_18656, Box* L3_18624, Box* dry6_18657, Box* now4_18648, Box* bare6_18615, Box* carX_18598, Value rill_18647, Box* ground5_18659, Box* rock3_18660, Box* here3_18595, Box* autumn2_18614, Box* doy_18613, Box* snowy7_18655, Box* white2_18618) { Globals& G = *now_; 
Value R3_19030 = element(RG_18581->v, (less(rt_18621->v, Value(0.5), 0) ? ra_18619->v : rb_18620->v)); Value id_19031 = (less(rt_18621->v, Value(0.5), 0) ? ra_18619->v : rb_18620->v); Value so_19032 = ({ const Value t33890[] = {get(get(world_18569, NM(78), SITE(21900)), NM(49), SITE(21901)), id_19031}; call(G.soilOf2_1593, undefined, t33890, uint32_t(2)); }); Value leaf4_19033 = f2232(({ const Value t33891 = L3_18624->v; ({ const Value t33892[] = {f2233(({ const Value t33893 = f2228(get(R3_19030, NM(1406), SITE(21902)), doy_18613); truthy(t33893) ? t33893 : listed({Value(116.0), Value(132.0), Value(74.0)}); }), world_18569, bare6_18615)}; invoke(t33891, NM(267), SITE(21903), t33892, uint32_t(1)); }); }), undefined, snowy7_18655, white2_18618); double warm15_19034 = (1.0 - num(bare6_18615->v));
return made(SHAPE(384), {carX_18598->v, rill_18647, ground5_18659->v, f2232(rock3_18660->v, Value(0.3), snowy7_18655, white2_18618), f2232(({ const Value t33894 = L3_18624->v; ({ const Value t33895[] = {({ const Value t33898 = so_19032; truthy(t33898) ? t33898 : (truthy(({ const Value t33897 = ({ const Value t33896 = get(R3_19030, NM(478), SITE(21905)); truthy(t33896) ? t33896 : get(R3_19030, NM(1407), SITE(21906)); }); truthy(t33897) ? t33897 : get(R3_19030, NM(1408), SITE(21907)); })) ? get(R3_19030, NM(339), SITE(21904)) : listed({Value(118.0), Value(96.0), Value(72.0)})); })}; invoke(t33894, NM(267), SITE(21908), t33895, uint32_t(1)); }); }), Value(0.4), snowy7_18655, white2_18618), ({ const Value t33899[] = {leaf4_19033, ground5_18659->v, Value(0.3)}; call(G.mixc2_1626, undefined, t33899, uint32_t(3)); }), (truthy(({ const Value t33900 = get(R3_19030, NM(478), SITE(21909)); truthy(t33900) ? t33900 : get(R3_19030, NM(1407), SITE(21910)); })) ? listed({Value(226.0), Value(198.0), Value(146.0)}) : listed({Value(196.0), Value(196.0), Value(122.0)})), Value((truthy(get(R3_19030, NM(478), SITE(21912))) ? 0.55 : (truthy(get(R3_19030, NM(1408), SITE(21911))) ? 0.3 : 0.62))), ({ const Value t33901[] = {Value((num(({ const Value t33902 = get(here3_18595->v, NM(319), SITE(21913)); truthy(t33902) ? t33902 : Value(0.0); })) * 0.02)), Value((-0.3)), Value(0.3)}; call(G.clamp4_220, undefined, t33901, uint32_t(3)); }), ((((warm15_19034 > 0.3) && less(autumn2_18614->v, Value(0.7), 0)) && !truthy(get(R3_19030, NM(1408), SITE(21915)))) ? (truthy(get(R3_19030, NM(478), SITE(21914))) ? listed({listed({Value(214.0), Value(178.0), Value(84.0)}), listed({Value(206.0), Value(196.0), Value(170.0)})}) : listed({listed({Value(224.0), Value(208.0), Value(96.0)}), listed({Value(224.0), Value(226.0), Value(220.0)}), listed({Value(178.0), Value(92.0), Value(82.0)}), listed({Value(146.0), Value(124.0), Value(184.0)})})) : null)});
}
// forest 55988
Value w2007(const Call& c) { Globals& G = *now_; (void)c;   const Value world_18569 = c.fn->held_()[0]; Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* Y_18725 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* B12_18726 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* SP_18668 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* tone3_18666 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* frost_18656 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* snowy7_18655 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* white2_18618 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* ground5_18659 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* airy2_18664 = reinterpret_cast<Box*>(c.fn->held_()[16].b); const Value st4_18570 = c.fn->held_()[17]; Box* here3_18595 = reinterpret_cast<Box*>(c.fn->held_()[18].b);  Value n3_19109 = c[0]; Value z_19110 = c[1]; Value i0_19111 = c[2]; Value N8_19112 = c[3]; Value x02_19113 = c[4]; const Value t34068 = listOf(c[5]); Value lo_19114 = element(t34068, 0.0); Value hi_19115 = element(t34068, 1.0); Value col_19116 = element(t34068, 2.0); 
bool any2_19117 = false;
Value T5_19118 = Value(array()); Value U2_19119 = Value(array());
{ double i_19120 = 0.0;
for (; less(Value(i_19120), N8_19112, 0); (i_19120 = (i_19120 + 1.0))) {
{
Value j_19121 = add(i0_19111, Value(i_19120)); Value q2_19122 = ({ const Value t34070[] = {get(world_18569, NM(106), SITE(22007)), add(Value(760.0), n3_19109), Value((num(j_19121) / 9.0))}; call(G.noise_225, undefined, t34070, uint32_t(3)); }); Value g_19123 = ({ const Value t34071[] = {get(world_18569, NM(106), SITE(22008)), add(Value(770.0), n3_19109), Value((num(j_19121) / 23.0))}; call(G.noise_225, undefined, t34071, uint32_t(3)); }); double top2_19124 = f2217(({ Value t34073 = add(hi_19115, Value((110.0 * num(q2_19122)))); add(t34073, Value((34.0 * (num(({ const Value t34072[] = {get(world_18569, NM(106), SITE(22009)), Value(772.0), j_19121, n3_19109}; call(G.hash_224, undefined, t34072, uint32_t(4)); })) - 0.5)))); }), z_19110, yh_18600, H0_18597, f3_18588, dz_18580);
(void)({ double t34076 = i_19120; ({ const double t34075 = ({ Value t34074 = element(Y_18725->v, i_19120); Jmax(num(t34074), Jmin(top2_19124, num(element(B12_18726->v, i_19120)))); }); put(T5_19118, Value(t34076), Value(t34075)); t34075; }); });
(void)({ double t34089 = i_19120; ({ const double t34088 = ({ Value t34087 = element(T5_19118, i_19120); Jmax(num(t34087), num(({ Value t34086 = element(T5_19118, i_19120); add(t34086, Value(({ double t34085 = ({ double t34083 = ({ double t34082 = f2217(Value(({ Value t34081 = ({ Value t34079 = add(lo_19114, Value((46.0 * num(({ const Value t34077[] = {get(world_18569, NM(106), SITE(22010)), add(Value(774.0), n3_19109), Value((num(j_19121) / 5.3))}; call(G.noise_225, undefined, t34077, uint32_t(3)); }))))); add(t34079, Value((22.0 * (num(({ const Value t34078[] = {get(world_18569, NM(106), SITE(22011)), Value(775.0), j_19121, n3_19109}; call(G.hash_224, undefined, t34078, uint32_t(4)); })) - 0.5)))); }); Jmax(num(t34081), num(({ Value t34080 = add(f2008((((num(j_19121) * G.STEP7_1694) * num(z_19110)) / num(f3_18588->v)), world_18569), Value(14.0)); add(t34080, Value((60.0 * num(g_19123)))); }))); })), z_19110, yh_18600, H0_18597, f3_18588, dz_18580); Jmin(t34082, num(element(B12_18726->v, i_19120))); }); (t34083 - num(element(T5_19118, i_19120))); }); (t34085 * (1.0 - num(({ const Value t34084[] = {g_19123, Value(0.1), Value(0.55)}; call(G.ease_223, undefined, t34084, uint32_t(3)); })))); }))); }))); }); put(U2_19119, Value(t34089), Value(t34088)); t34088; }); });
if (({ Value t34090 = element(U2_19119, i_19120); less(t34090, add(element(T5_19118, i_19120), Value(1.0)), 1); })) {
(void)(any2_19117 = true);
}
}
} }
if (!any2_19117) {
return undefined;
}
(void)({ const Value t34091 = c2_18567->v; invoke(t34091, NM(159), SITE(22012), nullptr, uint32_t(0)); });
{ double i_19125 = 0.0;
for (; less(Value(i_19125), N8_19112, 0); (i_19125 = (i_19125 + 1.0))) {
{
Value x_19126 = add(x02_19113, Value(({ double t34093 = i_19125; (t34093 * num(SP_18668->v)); }))); bool on13_19127 = ({ Value t34094 = element(U2_19119, i_19125); less(t34094, add(element(T5_19118, i_19125), Value(1.5)), 1); }); Value j_19128 = add(i0_19111, Value(i_19125));
if (!truthy(i_19125)) {
{
(void)({ const Value t34095 = c2_18567->v; ({ const Value t34096[] = {x_19126, element(T5_19118, i_19125)}; invoke(t34095, NM(166), SITE(22013), t34096, uint32_t(2)); }); });
continue;
}
}
if ((on13_19127 && ({ Value t34097 = element(U2_19119, (i_19125 - 1.0)); less(t34097, add(element(T5_19118, (i_19125 - 1.0)), Value(1.5)), 1); }))) {
(void)({ const Value t34098 = c2_18567->v; ({ const Value t34099[] = {Value((num(x_19126) - ({ Value t34101 = SP_18668->v; (num(t34101) * (0.3 + (0.4 * num(({ const Value t34100[] = {get(world_18569, NM(106), SITE(22014)), Value(777.0), j_19128, n3_19109}; call(G.hash_224, undefined, t34100, uint32_t(4)); }))))); }))), Value(({ double t34104 = ((num(({ Value t34102 = element(T5_19118, i_19125); add(t34102, element(T5_19118, (i_19125 - 1.0))); })) / 2.0) - 0.7); (t34104 - (2.1 * num(({ const Value t34103[] = {get(world_18569, NM(106), SITE(22015)), Value(776.0), j_19128, n3_19109}; call(G.hash_224, undefined, t34103, uint32_t(4)); })))); }))}; invoke(t34098, NM(165), SITE(22016), t34099, uint32_t(2)); }); });
}
(void)({ const Value t34105 = c2_18567->v; ({ const Value t34106[] = {x_19126, Value(({ Value t34108 = element(T5_19118, i_19125); (num(t34108) - (on13_19127 ? (0.7 * num(({ const Value t34107[] = {get(world_18569, NM(106), SITE(22017)), Value(778.0), j_19128, n3_19109}; call(G.hash_224, undefined, t34107, uint32_t(4)); }))) : 0.0)); }))}; invoke(t34105, NM(165), SITE(22018), t34106, uint32_t(2)); }); });
}
} }
{ double i_19129 = (num(N8_19112) - 1.0);
for (; (i_19129 >= 0.0); (i_19129 = (i_19129 - 1.0))) {
(void)({ const Value t34110 = c2_18567->v; ({ const Value t34111[] = {add(x02_19113, Value(({ double t34112 = i_19129; (t34112 * num(SP_18668->v)); }))), element(U2_19119, i_19129)}; invoke(t34110, NM(165), SITE(22019), t34111, uint32_t(2)); }); });
} }
(void)({ const Value t34113 = c2_18567->v; invoke(t34113, NM(164), SITE(22020), nullptr, uint32_t(0)); });
(void)({ Value t34118 = c2_18567->v; ({ const Value t34117 = ({ const Value t34114[] = {f2236(z_19110, f2232(({ const Value t34115 = L3_18624->v; ({ const Value t34116[] = {col_19116}; invoke(t34115, NM(267), SITE(22021), t34116, uint32_t(1)); }); }), Value(0.5), snowy7_18655, white2_18618), ground5_18659, L3_18624, airy2_18664, st4_18570, here3_18595), Value(0.9)}; call(G.css2_1625, undefined, t34114, uint32_t(2)); }); set(t34118, NM(25), t34117, SITE(22022)); t34117; }); });
(void)({ const Value t34119 = c2_18567->v; invoke(t34119, NM(161), SITE(22023), nullptr, uint32_t(0)); });
return undefined;
}
// fill 57228
Value f2090(Value o_19782, Value a2_19783, Box* tone3_18666, Value z_19767, Box* L3_18624, Box* ground5_18659, Box* airy2_18664, Value st4_18570, Box* here3_18595) { Globals& G = *now_; if (missing(a2_19783)) a2_19783 = Value(1.0); 
return ({ const Value t36218[] = {({ const Value t36219[] = {f2236(z_19767, ({ const Value t36220 = L3_18624->v; ({ const Value t36221[] = {o_19782}; invoke(t36220, NM(267), SITE(23222), t36221, uint32_t(1)); }); }), ground5_18659, L3_18624, airy2_18664, st4_18570, here3_18595), get(L3_18624->v, NM(78), SITE(23223)), Value((0.35 * num(get(L3_18624->v, NM(203), SITE(23224)))))}; call(G.mixc2_1626, undefined, t36219, uint32_t(3)); }), a2_19783}; call(G.css2_1625, undefined, t36218, uint32_t(2)); });
}
Value w2090(const Call& c) { (void)c; Box* tone3_18666 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_19767 = c.fn->held_()[1]; Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground5_18659 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_18664 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_18570 = c.fn->held_()[5]; Box* here3_18595 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2090(c[0], c[1], tone3_18666, z_19767, L3_18624, ground5_18659, airy2_18664, st4_18570, here3_18595)); }
// rail3 57894
Value f2138(Value a2_20092, Value b_20093, Value z__20094, Value up__20095, Value alpha_20096, Value tip2_20097, Box* X02_18701, Box* X12_18702, Box* f3_18588, Box* dz_18580, Box* c2_18567, Box* along3_18778, Box* PX_18603, Box* PY_18604, Value world_18569, Box* L3_18624, Box* pale2_18661, Box* smear_18667, Box* carX_18598, Box* s2_18590, Box* yh_18600, Box* H0_18597) { Globals& G = *now_; 
(void)(a2_20092 = Value(Jmax(num(a2_20092), num(X02_18701->v))));
(void)(b_20093 = Value(Jmin(num(b_20093), num(X12_18702->v))));
if (({ Value t36864 = b_20093; less(t36864, a2_20092, 2); })) {
return undefined;
}
Value zf_20098 = (equal(Value(kindOf(z__20094)), TX(111)) ? z__20094 : Value(function(w2139, "", 0, {z__20094}, 2))); Value z_20099 = ({ const Value t36865[] = {Value((num(({ Value t36866 = a2_20092; add(t36866, b_20093); })) / 2.0))}; call(zf_20098, undefined, t36865, uint32_t(1)); }); Value up6_20100 = up__20095; double m3_20102 = (num(f3_18588->v) / num(add(z_20099, dz_18580->v)));
(void)({ const Value t36867 = c2_18567->v; invoke(t36867, NM(159), SITE(23603), nullptr, uint32_t(0)); });
Value XS_20103 = ({ Value t36868 = a2_20092; f2108(t36868, b_20093, Value(3.0)); }); double n3_20104 = (num(lengthOf(XS_20103, SITE(23604))) - 1.0);
{ double i_20108 = 0.0;
for (; (i_20108 <= n3_20104); (i_20108 = (i_20108 + 1.0))) {
{
Value X_20109 = element(XS_20103, i_20108);
(void)({ const Value t36870 = c2_18567->v; const Value t36871 = element(t36870, (truthy(i_20108) ? TX(102) : TX(103))); ({ const Value t36872[] = {f2216(X_20109, ({ const Value t36873[] = {X_20109}; call(zf_20098, undefined, t36873, uint32_t(1)); }), carX_18598, s2_18590, f3_18588, dz_18580), Value(({ double t36878 = (num(({ Value t36876 = ({ const Value t36874 = world_18569; ({ const Value t36875[] = {X_20109}; invoke(t36874, NM(40), SITE(23605), t36875, uint32_t(1)); }); }); add(t36876, Value(f2140(X_20109, up__20095, tip2_20097))); })) - 0.16); f2217(Value(t36878), ({ const Value t36877[] = {X_20109}; call(zf_20098, undefined, t36877, uint32_t(1)); }), yh_18600, H0_18597, f3_18588, dz_18580); }))}; call(t36871, t36870, t36872, uint32_t(2)); }); });
}
} }
Value steel_20105 = ({ const Value t36879[] = {({ const Value t36880 = L3_18624->v; ({ const Value t36881[] = {listed({Value(158.0), Value(164.0), Value(168.0)})}; invoke(t36880, NM(267), SITE(23606), t36881, uint32_t(1)); }); }), pale2_18661->v, Value(0.3)}; call(G.mixc2_1626, undefined, t36879, uint32_t(3)); });
(void)({ Value t36885 = c2_18567->v; ({ const Value t36884 = ({ const Value t36882[] = {({ const Value t36883[] = {steel_20105, G.BLACK7_1702, Value(0.22)}; call(G.mixc2_1626, undefined, t36883, uint32_t(3)); }), alpha_20096}; call(G.css2_1625, undefined, t36882, uint32_t(2)); }); set(t36885, NM(158), t36884, SITE(23607)); t36884; }); });
(void)({ const double t36886 = Jmax(1.2, (0.31 * m3_20102)); set(c2_18567->v, NM(162), Value(t36886), SITE(23608)); t36886; });
(void)({ const Value t36887 = c2_18567->v; invoke(t36887, NM(163), SITE(23609), nullptr, uint32_t(0)); });
if ((m3_20102 > 5.0)) {
{
(void)({ Value t36890 = c2_18567->v; ({ const Value t36889 = ({ const Value t36888[] = {steel_20105, alpha_20096}; call(G.css2_1625, undefined, t36888, uint32_t(2)); }); set(t36890, NM(158), t36889, SITE(23610)); t36889; }); });
(void)({ const Value t36891 = c2_18567->v; invoke(t36891, NM(31), SITE(23611), nullptr, uint32_t(0)); });
for (Walk t36892(listed({listed({Value((-0.085)), Value(0.11)}), listed({Value(0.085), Value(0.11)})})); t36892.next();) { const Value t36893 = listOf(t36892.now()); Value e_20110 = element(t36893, 0.0); Value w2_20111 = element(t36893, 1.0);
{
(void)({ const Value t36894 = c2_18567->v; ({ const Value t36895[] = {Value(0.0), Value((num(e_20110) * m3_20102))}; invoke(t36894, NM(180), SITE(23612), t36895, uint32_t(2)); }); });
(void)({ Value t36897 = c2_18567->v; ({ const double t36896 = (num(w2_20111) * m3_20102); set(t36897, NM(162), Value(t36896), SITE(23613)); t36896; }); });
(void)({ const Value t36898 = c2_18567->v; invoke(t36898, NM(163), SITE(23614), nullptr, uint32_t(0)); });
(void)({ const Value t36899 = c2_18567->v; ({ const Value t36900[] = {Value(0.0), Value(((-num(e_20110)) * m3_20102))}; invoke(t36899, NM(180), SITE(23615), t36900, uint32_t(2)); }); });
}
}
(void)({ const Value t36901 = c2_18567->v; invoke(t36901, NM(38), SITE(23616), nullptr, uint32_t(0)); });
}
}
double fade2_20106 = (1.0 - num(({ const Value t36902[] = {Value((num(smear_18667->v) / 2.2))}; call(G.clamp4_220, undefined, t36902, uint32_t(1)); })));
if ((fade2_20106 > 0.03)) {
{
(void)({ const Value t36903 = c2_18567->v; invoke(t36903, NM(159), SITE(23617), nullptr, uint32_t(0)); });
{ double X_20112 = (std::ceil((num(a2_20092) / 4.0)) * 4.0);
for (; ({ double t36905 = X_20112; less(Value(t36905), b_20093, 0); }); (void)(X_20112 = (X_20112 + 4.0))) {
{
Value H6_20113 = ({ const Value t36906 = world_18569; ({ const Value t36907[] = {Value(X_20112)}; invoke(t36906, NM(40), SITE(23618), t36907, uint32_t(1)); }); }); Value x_20114 = ({ double t36909 = X_20112; f2216(Value(t36909), ({ const Value t36908[] = {Value(X_20112)}; call(zf_20098, undefined, t36908, uint32_t(1)); }), carX_18598, s2_18590, f3_18588, dz_18580); });
(void)({ const Value t36910 = c2_18567->v; ({ const Value t36911[] = {x_20114, Value(f2217(H6_20113, ({ const Value t36912[] = {Value(X_20112)}; call(zf_20098, undefined, t36912, uint32_t(1)); }), yh_18600, H0_18597, f3_18588, dz_18580))}; invoke(t36910, NM(166), SITE(23619), t36911, uint32_t(2)); }); });
(void)({ const Value t36913 = c2_18567->v; ({ const Value t36914[] = {x_20114, Value(({ Value t36916 = add(H6_20113, Value(Jmax(0.0, f2140(Value(X_20112), up__20095, tip2_20097)))); f2217(t36916, ({ const Value t36915[] = {Value(X_20112)}; call(zf_20098, undefined, t36915, uint32_t(1)); }), yh_18600, H0_18597, f3_18588, dz_18580); }))}; invoke(t36913, NM(165), SITE(23620), t36914, uint32_t(2)); }); });
}
} }
(void)({ Value t36922 = c2_18567->v; ({ const Value t36921 = ({ const Value t36917[] = {({ const Value t36918[] = {({ const Value t36919 = L3_18624->v; ({ const Value t36920[] = {listed({Value(134.0), Value(140.0), Value(144.0)})}; invoke(t36919, NM(267), SITE(23621), t36920, uint32_t(1)); }); }), pale2_18661->v, Value(0.25)}; call(G.mixc2_1626, undefined, t36918, uint32_t(3)); }), Value((num(alpha_20096) * fade2_20106))}; call(G.css2_1625, undefined, t36917, uint32_t(2)); }); set(t36922, NM(158), t36921, SITE(23622)); t36921; }); });
(void)({ const double t36923 = Jmax(0.8, (0.1 * m3_20102)); set(c2_18567->v, NM(162), Value(t36923), SITE(23623)); t36923; });
(void)({ const Value t36924 = c2_18567->v; invoke(t36924, NM(163), SITE(23624), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2138(const Call& c) { (void)c; Box* X02_18701 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X12_18702 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* along3_18778 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value world_18569 = c.fn->held_()[8]; Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* pale2_18661 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* smear_18667 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* carX_18598 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[15].b); return Value(f2138(c[0], c[1], c[2], c[3], c[4], c[5], X02_18701, X12_18702, f3_18588, dz_18580, c2_18567, along3_18778, PX_18603, PY_18604, world_18569, L3_18624, pale2_18661, smear_18667, carX_18598, s2_18590, yh_18600, H0_18597)); }
// side7 58657
Value f2203(Value X_20540, double e_20541, Box* c2_18567, Value box10_18568, Box* right_18602, double y_20538, Box* PX_18603, Value zt_20536, Box* PY_18604, Value world_18569, double zl_20537, Box* bot_18601, Box* carX_18598, Box* s2_18590, Box* f3_18588, Box* dz_18580, Box* yh_18600, Box* H0_18597) { 
(void)({ const Value t38448 = c2_18567->v; ({ const Value t38449[] = {((e_20541 < 0.0) ? Value((num(get(box10_18568, NM(7), SITE(24545))) - 9.0)) : add(right_18602->v, Value(9.0))), Value(y_20538)}; invoke(t38448, NM(166), SITE(24546), t38449, uint32_t(2)); }); });
(void)({ const Value t38450 = c2_18567->v; ({ const Value t38451[] = {f2216(X_20540, zt_20536, carX_18598, s2_18590, f3_18588, dz_18580), Value(y_20538)}; invoke(t38450, NM(165), SITE(24547), t38451, uint32_t(2)); }); });
(void)({ const Value t38452 = c2_18567->v; ({ const Value t38453[] = {f2216(X_20540, zt_20536, carX_18598, s2_18590, f3_18588, dz_18580), Value(f2217(({ const Value t38454 = world_18569; ({ const Value t38455[] = {X_20540}; invoke(t38454, NM(40), SITE(24548), t38455, uint32_t(1)); }); }), zt_20536, yh_18600, H0_18597, f3_18588, dz_18580))}; invoke(t38452, NM(165), SITE(24549), t38453, uint32_t(2)); }); });
(void)({ const Value t38456 = c2_18567->v; ({ const Value t38457[] = {f2216(X_20540, Value(zl_20537), carX_18598, s2_18590, f3_18588, dz_18580), Value(f2217(({ const Value t38458 = world_18569; ({ const Value t38459[] = {X_20540}; invoke(t38458, NM(40), SITE(24550), t38459, uint32_t(1)); }); }), Value(zl_20537), yh_18600, H0_18597, f3_18588, dz_18580))}; invoke(t38456, NM(165), SITE(24551), t38457, uint32_t(2)); }); });
(void)({ const Value t38460 = c2_18567->v; ({ const Value t38461[] = {f2216(X_20540, Value(zl_20537), carX_18598, s2_18590, f3_18588, dz_18580), add(bot_18601->v, Value(9.0))}; invoke(t38460, NM(165), SITE(24552), t38461, uint32_t(2)); }); });
(void)({ const Value t38462 = c2_18567->v; ({ const Value t38463[] = {((e_20541 < 0.0) ? Value((num(get(box10_18568, NM(7), SITE(24553))) - 9.0)) : add(right_18602->v, Value(9.0))), add(bot_18601->v, Value(9.0))}; invoke(t38462, NM(165), SITE(24554), t38463, uint32_t(2)); }); });
(void)({ const Value t38464 = c2_18567->v; invoke(t38464, NM(164), SITE(24555), nullptr, uint32_t(0)); });
return undefined;
}
// draw 55542
Value w2278(const Call& c) { Globals& G = *now_; (void)c;   const Value rill_18647 = c.fn->held_()[0]; const Value st4_18570 = c.fn->held_()[1]; Box* keep4_18677 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big3_18670 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn5_18584 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_18609 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_18605 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along3_18778 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_18683 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_18568 = c.fn->held_()[10]; Box* right_18602 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_18569 = c.fn->held_()[12]; Box* land_18585 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_18577 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_18576 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_18587 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_18601 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_18701 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_18702 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_18662 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_18661 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_18618 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_18595 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__18622 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_18582 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_18606 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_18637 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_18634 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare_18641 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_18643 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_18646 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_18642 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_18669 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_18613 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_18607 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_18615 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_18614 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_18616 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_18619 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_18620 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_18621 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_18581 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_18648 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own8_18575 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len2_18586 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_18682 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_18691 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_18696 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_18697 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_18666 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across2_18737 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_18664 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_18656 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_18657 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground5_18659 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_18660 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_18667 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride5_18815 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_18817 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_18771 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_18767 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_18775 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_18773 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_18772 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_18770 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_18776 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_18777 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_18819 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_18709 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_18716 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__18673 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return ({ const Value t38803[] = {f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673), rill_18647, Value(1500.0), listed({Value(44.0), Value(84.0), Value(96.0)})}; call(G.still3_457, undefined, t38803, uint32_t(4)); });
}
// rimFrom 55546
Value f2280(Value wet7_20902, double N8_20903, Value edge6_20904, Value RIM3_18729) { Globals& G = *now_; 
double P15_20905 = 70.0; double E2_20906 = (N8_20903 + P15_20905); Value G16_20907 = ({ const Value t38806 = G.drawRoad_6183; Value t38805 = get(t38806, NM(303), SITE(24767)); if (!truthy(t38805)) { t38805 = ({ const Value t38807[] = {Value(900.0)}; construct(global(NM(510), SITE(24769)), t38807, uint32_t(1)); }); set(t38806, NM(303), t38805, SITE(24768)); } t38805; });
{ double i_20909 = (-P15_20905);
for (; (i_20909 < E2_20906); (i_20909 = (i_20909 + 1.0))) {
{
if (truthy(({ const Value t38809[] = {Value(i_20909)}; call(wet7_20902, undefined, t38809, uint32_t(1)); }))) {
{
(void)({ const double t38810 = (-1.0); put(G16_20907, Value((i_20909 + P15_20905)), Value(t38810)); t38810; });
continue;
}
}
double q2_20910 = i_20909;
while ((((q2_20910 + 1.0) < E2_20906) && !truthy(({ const Value t38811[] = {Value((q2_20910 + 1.0))}; call(wet7_20902, undefined, t38811, uint32_t(1)); })))) {
(q2_20910 = (q2_20910 + 1.0));
}
double wide4_20911 = ({ double t38816 = ({ double t38814 = ({ double t38812 = q2_20910; (t38812 - i_20909); }); (t38814 + ((i_20909 > (-P15_20905)) ? (1.0 - num(({ const Value t38813[] = {Value((i_20909 - 1.0)), Value((-1.0))}; call(edge6_20904, undefined, t38813, uint32_t(2)); }))) : 9.0)); }); (t38816 + ((q2_20910 < (E2_20906 - 1.0)) ? (1.0 - num(({ const Value t38815[] = {Value((q2_20910 + 1.0)), Value(1.0)}; call(edge6_20904, undefined, t38815, uint32_t(2)); }))) : 9.0)); });
(void)({ const Value t38817 = G16_20907; ({ const Value t38818[] = {Value((26.0 * Jmax(0.0, (1.0 - (wide4_20911 / 8.0))))), Value((i_20909 + P15_20905)), Value(((q2_20910 + P15_20905) + 1.0))}; invoke(t38817, NM(161), SITE(24770), t38818, uint32_t(3)); }); });
(void)(i_20909 = q2_20910);
}
} }
Value d_20908 = Value(1000000000.0);
{ double i_20912 = (-P15_20905);
for (; (i_20912 < N8_20903); (i_20912 = (i_20912 + 1.0))) {
{
Value g_20913 = element(G16_20907, (i_20912 + P15_20905));
(void)(d_20908 = (less(g_20913, Value(0.0), 3) ? Value(Jmin(num(add(d_20908, Value(1.0))), num(g_20913))) : ({ Value t38821 = d_20908; add(t38821, (((i_20912 > (-P15_20905)) && less(element(G16_20907, ((i_20912 + P15_20905) - 1.0)), Value(0.0), 3)) ? ({ const Value t38820[] = {Value(i_20912), Value(1.0)}; call(edge6_20904, undefined, t38820, uint32_t(2)); }) : Value(1.0))); })));
if ((i_20912 >= 0.0)) {
(void)({ double t38823 = i_20912; ({ const Value t38822 = d_20908; put(RIM3_18729, Value(t38823), t38822); t38822; }); });
}
}
} }
(void)(d_20908 = Value(1000000000.0));
{ double i_20914 = (E2_20906 - 1.0);
for (; (i_20914 >= 0.0); (i_20914 = (i_20914 - 1.0))) {
{
Value g_20915 = element(G16_20907, (i_20914 + P15_20905));
(void)(d_20908 = (less(g_20915, Value(0.0), 3) ? Value(Jmin(num(add(d_20908, Value(1.0))), num(g_20915))) : ({ Value t38826 = d_20908; add(t38826, (((i_20914 < (E2_20906 - 1.0)) && less(element(G16_20907, ((i_20914 + P15_20905) + 1.0)), Value(0.0), 3)) ? ({ const Value t38825[] = {Value(i_20914), Value((-1.0))}; call(edge6_20904, undefined, t38825, uint32_t(2)); }) : Value(1.0))); })));
if (((i_20914 < N8_20903) && ({ Value t38827 = d_20908; less(t38827, element(RIM3_18729, i_20914), 0); }))) {
(void)({ double t38829 = i_20914; ({ const Value t38828 = d_20908; put(RIM3_18729, Value(t38829), t38828); t38828; }); });
}
}
} }
return undefined;
}
// function 57703
Value w2307(const Call& c) { (void)c;   const double X_21095 = num(c.fn->held_()[0]);  Value q2_21096 = c[0]; 
return Value(((equal(get(q2_21096, NM(66), SITE(24807)), TX(28)) && less(Value(X_21095), get(q2_21096, NM(95), SITE(24808)), 1)) && less(Value(X_21095), get(q2_21096, NM(96), SITE(24809)), 0)));
}
// function 59209
Value w2355(const Call& c) { Globals& G = *now_; (void)c;   const Value p_21335 = c.fn->held_()[0]; const double half5_21338 = num(c.fn->held_()[1]);  Value m3_21339 = c[0]; Value o_21340 = c[1]; 
return Value(Jmin(num(m3_21339), num(({ const Value t39358[] = {Value((((({ double t39359 = std::fabs((num(element(o_21340, 0.0)) - num(p_21335))); (t39359 - num(element(o_21340, 1.0))); }) - half5_21338) - 5.0) / 8.0))}; call(G.clamp4_220, undefined, t39358, uint32_t(1)); }))));
}
// gab 60671
Value f2375(double a2_21448, double w2_21449, double H6_21450, double R3_21451, Value wall4_21452, Value roof4_21453, Value wood4_21454, Value walls2_21434, Value dim12_21429, Value css12_21423, Value mixc16_21424, Value K_21417, Value o_21421, Value L3_21425, Value c2_21422, Value X_21431, Value Yb_21432, Value x_21418, Value m3_21420, Value y_21419) { 
(void)({ const Value t39649 = walls2_21434; ({ const Value t39650[] = {listed({Value(a2_21448), Value(w2_21449), Value(H6_21450), Value(R3_21451)})}; invoke(t39649, NM(2), SITE(25384), t39650, uint32_t(1)); }); });
(void)({ Value t39651 = listed({listed({Value(a2_21448), Value(0.0)}), listed({Value(a2_21448), Value(H6_21450)}), listed({Value((a2_21448 + (w2_21449 / 2.0))), Value((H6_21450 + R3_21451))}), listed({Value((a2_21448 + w2_21449)), Value(H6_21450)}), listed({Value((a2_21448 + w2_21449)), Value(0.0)})}); f2374(t39651, f2370(wall4_21452, css12_21423, mixc16_21424, K_21417, o_21421, L3_21425), c2_21422, X_21431, Yb_21432, x_21418, m3_21420, y_21419); });
if (truthy(wood4_21454)) {
(void)({ Value t39652 = listed({listed({Value(a2_21448), Value((H6_21450 * 0.45))}), listed({Value(a2_21448), Value(H6_21450)}), listed({Value((a2_21448 + (w2_21449 / 2.0))), Value((H6_21450 + R3_21451))}), listed({Value((a2_21448 + w2_21449)), Value(H6_21450)}), listed({Value((a2_21448 + w2_21449)), Value((H6_21450 * 0.45))})}); f2374(t39652, f2370(wood4_21454, css12_21423, mixc16_21424, K_21417, o_21421, L3_21425), c2_21422, X_21431, Yb_21432, x_21418, m3_21420, y_21419); });
}
(void)({ Value t39653 = listed({listed({Value((a2_21448 - 0.9)), Value((H6_21450 - 0.6))}), listed({Value((a2_21448 + (w2_21449 / 2.0))), Value(((H6_21450 + R3_21451) + 0.5))}), listed({Value(((a2_21448 + w2_21449) + 0.9)), Value((H6_21450 - 0.6))}), listed({Value((a2_21448 + (w2_21449 / 2.0))), Value(((H6_21450 + R3_21451) - 0.5))})}); f2374(t39653, f2371(roof4_21453, K_21417, dim12_21429, css12_21423, mixc16_21424, o_21421, L3_21425), c2_21422, X_21431, Yb_21432, x_21418, m3_21420, y_21419); });
return undefined;
}
// function 63701
Value w2450(const Call& c) { Globals& G = *now_; (void)c;   const Value K_21890 = c.fn->held_()[0]; const Value P14_21891 = c.fn->held_()[1]; const double a2_21942 = num(c.fn->held_()[2]); const double H6_21938 = num(c.fn->held_()[3]); const double i_21894 = num(c.fn->held_()[4]); const Value on13_21943 = c.fn->held_()[5];  Value q2_21945 = c[0]; Value e_21946 = c[1]; 
return ({ const Value t40754[] = {K_21890, P14_21891, q2_21945, Value((a2_21942 + 0.57)), Value(((H6_21938 - 0.75) - (num(e_21946) * 0.9))), Value(0.86), ({ Value t40755 = G.NEON2_1886; element(t40755, element(G.COLS2_1919, (truthy(double(i32(i_21894) & i32(3.0))) ? double(i32((Jmod(i_21894, 6.0) + 6.0)) & i32(3.0)) : 0.0))); }), on13_21943}; call(G.neonText_1892, undefined, t40754, uint32_t(8)); });
}
// flush2 65425
Value f2551(Value l_22657, Value c2_22644, Value css12_22645, Value mixc16_22646, Value col_22656, Value L3_22647, Value K_22643, double m3_22651, Value sd_22649) { Globals& G = *now_; 
if (less(lengthOf(l_22657, SITE(26894)), Value(3.0), 0)) {
{
(void)({ const double t42125 = 0.0; set(l_22657, NM(54), Value(t42125), SITE(26895)); t42125; });
return undefined;
}
}
(void)({ const Value t42126 = c2_22644; invoke(t42126, NM(159), SITE(26896), nullptr, uint32_t(0)); });
for (Walk t42127(l_22657); t42127.next();) { const Value t42128 = listOf(t42127.now()); Value x_22659 = element(t42128, 0.0); Value y_22660 = element(t42128, 1.0); Value h4_22661 = element(t42128, 2.0);
(void)({ const Value t42129 = c2_22644; ({ const Value t42130[] = {x_22659, Value((num(y_22660) - num(h4_22661)))}; invoke(t42129, NM(165), SITE(26897), t42130, uint32_t(2)); }); });
}
{ double i_22662 = (num(lengthOf(l_22657, SITE(26898))) - 1.0);
for (; (i_22662 >= 0.0); (i_22662 = (i_22662 - 1.0))) {
(void)({ const Value t42132 = c2_22644; ({ const Value t42133[] = {element(element(l_22657, i_22662), 0.0), add(element(element(l_22657, i_22662), 1.0), Value(1.0))}; invoke(t42132, NM(165), SITE(26899), t42133, uint32_t(2)); }); });
} }
(void)({ const Value t42134 = c2_22644; invoke(t42134, NM(164), SITE(26900), nullptr, uint32_t(0)); });
(void)({ const Value t42137 = ({ const Value t42135[] = {({ const Value t42136[] = {col_22656, get(L3_22647, NM(78), SITE(26901)), Value((0.3 * num(get(L3_22647, NM(203), SITE(26902)))))}; call(mixc16_22646, undefined, t42136, uint32_t(3)); })}; call(css12_22645, undefined, t42135, uint32_t(1)); }); set(c2_22644, NM(25), t42137, SITE(26903)); t42137; });
(void)({ const Value t42138 = c2_22644; invoke(t42138, NM(161), SITE(26904), nullptr, uint32_t(0)); });
(void)({ const Value t42141 = ({ const Value t42139[] = {({ const Value t42140[] = {col_22656, G.BLACK2_393, Value(0.45)}; call(mixc16_22646, undefined, t42140, uint32_t(3)); }), Value(0.75)}; call(css12_22645, undefined, t42139, uint32_t(2)); }); set(c2_22644, NM(158), t42141, SITE(26905)); t42141; });
(void)({ const double t42142 = 1.0; set(c2_22644, NM(162), Value(t42142), SITE(26906)); t42142; });
(void)({ const Value t42143 = c2_22644; invoke(t42143, NM(163), SITE(26907), nullptr, uint32_t(0)); });
if (less(get(K_22643, NM(370), SITE(26908)), Value(1.2), 0)) {
{
(void)({ const Value t42144 = c2_22644; invoke(t42144, NM(159), SITE(26909), nullptr, uint32_t(0)); });
for (Walk t42145(l_22657); t42145.next();) { const Value t42146 = listOf(t42145.now()); Value x_22663 = element(t42146, 0.0); Value y_22664 = element(t42146, 1.0); Value h4_22665 = element(t42146, 2.0); Value j_22666 = element(t42146, 3.0);
{
double w_22667 = (1.6 * m3_22651);
(void)({ const Value t42147 = c2_22644; ({ const Value t42148[] = {x_22663, Value((num(y_22664) - (num(h4_22665) * 0.52)))}; invoke(t42147, NM(166), SITE(26910), t42148, uint32_t(2)); }); });
(void)({ const Value t42149 = c2_22644; ({ const Value t42150[] = {add(x_22663, Value(w_22667)), Value((num(y_22664) - (num(h4_22665) * (0.46 + (0.1 * num(({ const Value t42151[] = {sd_22649, Value(1.0), j_22666}; call(G.hash_224, undefined, t42151, uint32_t(3)); })))))))}; invoke(t42149, NM(165), SITE(26911), t42150, uint32_t(2)); }); });
(void)({ const Value t42152 = c2_22644; ({ const Value t42153[] = {add(x_22663, Value((w_22667 * (0.2 + (0.5 * num(({ const Value t42154[] = {sd_22649, Value(2.0), j_22666}; call(G.hash_224, undefined, t42154, uint32_t(3)); }))))))), Value((num(y_22664) - num(h4_22665)))}; invoke(t42152, NM(166), SITE(26912), t42153, uint32_t(2)); }); });
(void)({ const Value t42155 = c2_22644; ({ const Value t42156[] = {add(x_22663, Value((w_22667 * (0.24 + (0.5 * num(({ const Value t42157[] = {sd_22649, Value(2.0), j_22666}; call(G.hash_224, undefined, t42157, uint32_t(3)); }))))))), Value((num(y_22664) - (num(h4_22665) * 0.5)))}; invoke(t42155, NM(165), SITE(26913), t42156, uint32_t(2)); }); });
(void)({ const Value t42158 = c2_22644; ({ const Value t42159[] = {add(x_22663, Value((w_22667 * (0.1 + (0.7 * num(({ const Value t42160[] = {sd_22649, Value(3.0), j_22666}; call(G.hash_224, undefined, t42160, uint32_t(3)); }))))))), Value((num(y_22664) - (num(h4_22665) * 0.5)))}; invoke(t42158, NM(166), SITE(26914), t42159, uint32_t(2)); }); });
(void)({ const Value t42161 = c2_22644; ({ const Value t42162[] = {add(x_22663, Value((w_22667 * (0.1 + (0.7 * num(({ const Value t42163[] = {sd_22649, Value(3.0), j_22666}; call(G.hash_224, undefined, t42163, uint32_t(3)); }))))))), y_22664}; invoke(t42161, NM(165), SITE(26915), t42162, uint32_t(2)); }); });
}
}
(void)({ const Value t42166 = ({ const Value t42164[] = {({ const Value t42165[] = {col_22656, G.BLACK2_393, Value(0.5)}; call(mixc16_22646, undefined, t42165, uint32_t(3)); }), Value((0.4 * (1.0 - (num(get(K_22643, NM(370), SITE(26916))) / 1.2))))}; call(css12_22645, undefined, t42164, uint32_t(2)); }); set(c2_22644, NM(158), t42166, SITE(26917)); t42166; });
(void)({ const double t42167 = 0.8; set(c2_22644, NM(162), Value(t42167), SITE(26918)); t42167; });
(void)({ const Value t42168 = c2_22644; invoke(t42168, NM(163), SITE(26919), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t42169 = c2_22644; invoke(t42169, NM(159), SITE(26920), nullptr, uint32_t(0)); });
for (Walk t42170(l_22657); t42170.next();) { const Value t42171 = listOf(t42170.now()); Value x_22668 = element(t42171, 0.0); Value y_22669 = element(t42171, 1.0); Value h4_22670 = element(t42171, 2.0);
(void)({ const Value t42172 = c2_22644; ({ const Value t42173[] = {x_22668, Value(((num(y_22669) - num(h4_22670)) + 1.2))}; invoke(t42172, NM(165), SITE(26921), t42173, uint32_t(2)); }); });
}
(void)({ const Value t42176 = ({ const Value t42174[] = {({ const Value t42175[] = {col_22656, G.WHITE2_391, Value(0.4)}; call(mixc16_22646, undefined, t42175, uint32_t(3)); }), Value((0.35 * num(get(L3_22647, NM(263), SITE(26922)))))}; call(css12_22645, undefined, t42174, uint32_t(2)); }); set(c2_22644, NM(158), t42176, SITE(26923)); t42176; });
(void)({ const Value t42177 = c2_22644; invoke(t42177, NM(163), SITE(26924), nullptr, uint32_t(0)); });
(void)({ const double t42178 = 0.0; set(l_22657, NM(54), Value(t42178), SITE(26925)); t42178; });
return undefined;
}
// function 69107
Value w2562(const Call& c) { (void)c;     Value a2_22741 = c[0]; Value b_22742 = c[1]; 
return Value(({ Value t42428 = lengthOf(b_22742, SITE(27047)); (num(t42428) - num(lengthOf(a2_22741, SITE(27048)))); }));
}
// function 70809
Value w2617(const Call& c) { (void)c;   const double x_23097 = num(c.fn->held_()[0]); const double w_23099 = num(c.fn->held_()[1]); const double y_23098 = num(c.fn->held_()[2]); const double h4_23100 = num(c.fn->held_()[3]);  Value a2_23106 = c[0]; 
return listed({listed({Value((x_23097 + (num(a2_23106) * w_23099))), Value((y_23098 + (h4_23100 * 0.1)))}), listed({Value((x_23097 + ((num(a2_23106) * w_23099) * 1.15))), Value((y_23098 + (h4_23100 * (0.7 - ((num(a2_23106) * num(a2_23106)) * 0.5)))))})});
}
// P14 87373
Value f3017(Value i_26610, Value lo_26524, Value q2_26495, Value hi_26525, Box* S37_26496) { 
return (less(i_26610, Value(0.0), 0) ? lo_26524 : (less(i_26610, get(q2_26495, NM(1585), SITE(31957)), 3) ? hi_26525 : element(get(S37_26496->v, NM(221), SITE(31956)), i_26610)));
}
// line8 89092
Value f3062(double h4_26956, double w_26957, Value col_26958, Value c2_26941, Value K_26936, double a2_26947, double z_26938, double G16_26950, double b_26948, Value Q2_26937, double H6_26939) { 
(void)({ const Value t51517 = c2_26941; invoke(t51517, NM(159), SITE(32427), nullptr, uint32_t(0)); });
(void)({ const Value t51518 = c2_26941; ({ const Value t51519[] = {({ const Value t51520 = K_26936; ({ const Value t51521[] = {Value(a2_26947), Value(z_26938)}; invoke(t51520, NM(296), SITE(32428), t51521, uint32_t(2)); }); }), f3061(a2_26947, h4_26956, K_26936, Q2_26937, H6_26939, z_26938)}; invoke(t51518, NM(166), SITE(32429), t51519, uint32_t(2)); }); });
{ double X_26959 = (std::ceil((a2_26947 / G16_26950)) * G16_26950);
for (; (X_26959 < b_26948); (void)(X_26959 = (X_26959 + G16_26950))) {
(void)({ const Value t51523 = c2_26941; ({ const Value t51524[] = {({ const Value t51525 = K_26936; ({ const Value t51526[] = {Value(X_26959), Value(z_26938)}; invoke(t51525, NM(296), SITE(32430), t51526, uint32_t(2)); }); }), f3061(X_26959, h4_26956, K_26936, Q2_26937, H6_26939, z_26938)}; invoke(t51523, NM(165), SITE(32431), t51524, uint32_t(2)); }); });
} }
(void)({ const Value t51527 = c2_26941; ({ const Value t51528[] = {({ const Value t51529 = K_26936; ({ const Value t51530[] = {Value(b_26948), Value(z_26938)}; invoke(t51529, NM(296), SITE(32432), t51530, uint32_t(2)); }); }), f3061(b_26948, h4_26956, K_26936, Q2_26937, H6_26939, z_26938)}; invoke(t51527, NM(165), SITE(32433), t51528, uint32_t(2)); }); });
(void)({ const Value t51531 = col_26958; set(c2_26941, NM(158), t51531, SITE(32434)); t51531; });
(void)({ const double t51532 = w_26957; set(c2_26941, NM(162), Value(t51532), SITE(32435)); t51532; });
(void)({ const Value t51533 = c2_26941; invoke(t51533, NM(163), SITE(32436), nullptr, uint32_t(0)); });
return undefined;
}
// function 89515
Value w3109(const Call& c) { (void)c;   const Value K_27104 = c.fn->held_()[0]; const Value Q2_27105 = c.fn->held_()[1]; const Value st4_27106 = c.fn->held_()[2];   
return f3123(K_27104, Q2_27105, 40.4, get(st4_27106, NM(1613), SITE(32809)));
}
// function 90409
Value w3205(const Call& c) { (void)c;   const Value q2_27843 = c.fn->held_()[0];  Value v_27854 = c[0]; Value i2_27855 = c[1]; 
return Value((num(add(v_27854, element(q2_27843, i2_27855))) / 2.0));
}
// pond 90473
Value f3210(Value K_27889, Value Q2_27890, Value z_27891) { Globals& G = *now_; 
double X_27892 = ({ Value t53828 = get(get(Q2_27890, NM(217), SITE(33814)), NM(1058), SITE(33815)); (num(t53828) - (num(get(get(Q2_27890, NM(217), SITE(33816)), NM(90), SITE(33817))) * 0.3)); });
if (truthy(get(K_27889, NM(1594), SITE(33818)))) {
{
(void)({ const Value t53829 = K_27889; ({ const Value t53830[] = {TX(2157), made(SHAPE(491), {Value(X_27892), z_27891, Value(150.0)})}; invoke(t53829, NM(1594), SITE(33819), t53830, uint32_t(2)); }); });
return undefined;
}
}
double m3_27893 = ({ Value t53831 = get(K_27889, NM(181), SITE(33820)); (num(t53831) / num(add(z_27891, get(K_27889, NM(285), SITE(33821))))); }); double w_27894 = 150.0; Value x_27895 = ({ const Value t53832 = K_27889; ({ const Value t53833[] = {Value(X_27892), z_27891}; invoke(t53832, NM(296), SITE(33822), t53833, uint32_t(2)); }); }); Value y_27896 = ({ const Value t53834 = K_27889; ({ const Value t53835[] = {({ const Value t53836 = Q2_27890; ({ const Value t53837[] = {Value(X_27892)}; invoke(t53836, NM(364), SITE(33823), t53837, uint32_t(1)); }); }), z_27891}; invoke(t53834, NM(297), SITE(33824), t53835, uint32_t(2)); }); });
if ((less(x_27895, Value((num(get(get(K_27889, NM(82), SITE(33825)), NM(7), SITE(33826))) - (w_27894 * m3_27893))), 0) || less(x_27895, add(get(K_27889, NM(300), SITE(33827)), Value((w_27894 * m3_27893))), 1))) {
return undefined;
}
(void)({ const Value t53838 = get(K_27889, NM(128), SITE(33828)); invoke(t53838, NM(159), SITE(33829), nullptr, uint32_t(0)); });
(void)({ const Value t53839 = get(K_27889, NM(128), SITE(33830)); ({ const Value t53840[] = {x_27895, add(y_27896, Value((3.0 * m3_27893))), Value((w_27894 * m3_27893)), Value(Jmax(2.0, (9.0 * m3_27893))), Value(0.0), Value(0.0), Value(G.TAU47_2733)}; invoke(t53839, NM(160), SITE(33831), t53840, uint32_t(7)); }); });
(void)({ Value t53848 = get(K_27889, NM(128), SITE(33836)); ({ const Value t53847 = ({ const Value t53841 = K_27889; ({ const Value t53842[] = {({ const Value t53843 = K_27889; ({ const Value t53844[] = {({ const Value t53845 = get(K_27889, NM(171), SITE(33832)); ({ const Value t53846[] = {listed({Value(70.0), Value(112.0), Value(132.0)})}; invoke(t53845, NM(267), SITE(33833), t53846, uint32_t(1)); }); }), listed({Value(120.0), Value(170.0), Value(190.0)}), Value(0.3)}; invoke(t53843, NM(234), SITE(33834), t53844, uint32_t(3)); }); })}; invoke(t53841, NM(233), SITE(33835), t53842, uint32_t(1)); }); }); set(t53848, NM(25), t53847, SITE(33837)); t53847; }); });
(void)({ const Value t53849 = get(K_27889, NM(128), SITE(33838)); invoke(t53849, NM(161), SITE(33839), nullptr, uint32_t(0)); });
return undefined;
}
// function 94993
Value w3432(const Call& c) { Globals& G = *now_; (void)c;   const Value css12_29559 = c.fn->held_()[0]; const Value mixc16_29560 = c.fn->held_()[1]; const Value tone3_29561 = c.fn->held_()[2]; const Value z_29549 = c.fn->held_()[3]; const Value L3_29558 = c.fn->held_()[4]; const double dim12_29567 = num(c.fn->held_()[5]); const Value shone_29570 = c.fn->held_()[6]; const Value d_29581 = c.fn->held_()[7]; const double sun_29569 = num(c.fn->held_()[8]);  Value q2_29582 = c[0]; Value j_29583 = c[1]; 
return ({ const Value t57379[] = {({ const Value t57380[] = {({ const Value t57381[] = {({ const Value t57382[] = {({ const Value t57383[] = {z_29549, ({ const Value t57384 = L3_29558; ({ const Value t57385[] = {q2_29582}; invoke(t57384, NM(267), SITE(36050), t57385, uint32_t(1)); }); })}; call(tone3_29561, undefined, t57383, uint32_t(2)); }), get(L3_29558, NM(78), SITE(36051)), Value(dim12_29567)}; call(mixc16_29560, undefined, t57382, uint32_t(3)); }), get(L3_29558, NM(78), SITE(36052)), Value(0.32)}; call(mixc16_29560, undefined, t57381, uint32_t(3)); }), ({ const Value t57386[] = {({ const Value t57387[] = {z_29549, ({ const Value t57388 = L3_29558; ({ const Value t57389[] = {({ Value t57390 = G.BODY2_3032; element(t57390, Jmod(num(add(j_29583, Value(5.0))), 7.0)); })}; invoke(t57388, NM(267), SITE(36053), t57389, uint32_t(1)); }); })}; call(tone3_29561, undefined, t57387, uint32_t(2)); }), get(L3_29558, NM(78), SITE(36054)), Value(dim12_29567)}; call(mixc16_29560, undefined, t57386, uint32_t(3)); }), Value((num(shone_29570) * num(({ const Value t57391[] = {Value((num(d_29581) * sun_29569)), Value(0.0), Value(0.16)}; call(G.ease_223, undefined, t57391, uint32_t(3)); }))))}; call(mixc16_29560, undefined, t57380, uint32_t(3)); })}; call(css12_29559, undefined, t57379, uint32_t(1)); });
}
// r 95343
Value f3461(double n4_29848, Value s2_29834) { Globals& G = *now_; 
return ({ const Value t58060[] = {s2_29834, Value(n4_29848), Value(33.0)}; call(G.hash_224, undefined, t58060, uint32_t(3)); });
}
// screen2 95417
Value f3478(Value K_29911, Value P14_29912, double a2_29913, double b_29914, double w_29915, double h4_29916, Value s2_29917) { Globals& G = *now_; 
const Value t58202 = K_29911; needObject(t58202); Value c2_29918 = get(t58202, NM(128), SITE(36383)); Value L3_29919 = get(t58202, NM(171), SITE(36384)); Value time_29920 = get(t58202, NM(123), SITE(36385)); double T4_29921 = ({ double t58204 = (num(time_29920) / 7.0); (t58204 + (num(({ const Value t58203[] = {s2_29917, Value(1.0)}; call(G.hash_224, undefined, t58203, uint32_t(2)); })) * 9.0)); }); double n3_29922 = std::floor(T4_29921); double v_29923 = (T4_29921 - n3_29922); Value k_29924 = ({ const Value t58205[] = {add(Value(n3_29922), s2_29917), Value(5.0)}; call(G.mod2_3016, undefined, t58205, uint32_t(2)); }); double on13_29925 = (0.5 + (0.5 * num(({ const Value t58206[] = {K_29911}; call(G.eve3_2962, undefined, t58206, uint32_t(1)); })))); Value q2_29926 = ({ Value t58208 = G.BAND_2949; element(t58208, ({ const Value t58207[] = {add(Value((n3_29922 * 3.0)), s2_29917), Value(8.0)}; call(G.mod2_3016, undefined, t58207, uint32_t(2)); })); }); Value q22_29927 = ({ Value t58210 = G.BAND_2949; element(t58210, ({ const Value t58209[] = {add(add(Value((n3_29922 * 5.0)), s2_29917), Value(2.0)), Value(8.0)}; call(G.mod2_3016, undefined, t58209, uint32_t(2)); })); });
(void)({ const Value t58211 = P14_29912; ({ const Value t58212[] = {Value((a2_29913 - 0.25)), Value((b_29914 - 0.25)), Value((w_29915 + 0.5)), Value((h4_29916 + 0.5)), ({ const Value t58214 = ({ const Value t58213[] = {K_29911}; call(G.near6_2235, undefined, t58213, uint32_t(1)); }); ({ const Value t58215[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(t58214, undefined, t58215, uint32_t(1)); }); })}; invoke(t58211, NM(82), SITE(36386), t58212, uint32_t(5)); }); });
(void)({ const Value t58216 = c2_29918; invoke(t58216, NM(31), SITE(36387), nullptr, uint32_t(0)); });
(void)({ const Value t58217 = c2_29918; invoke(t58217, NM(159), SITE(36388), nullptr, uint32_t(0)); });
(void)({ const Value t58218 = c2_29918; ({ const Value t58219[] = {({ const Value t58220 = P14_29912; ({ const Value t58221[] = {Value(a2_29913)}; invoke(t58220, NM(83), SITE(36389), t58221, uint32_t(1)); }); }), ({ const Value t58222 = P14_29912; ({ const Value t58223[] = {Value((b_29914 + h4_29916))}; invoke(t58222, NM(241), SITE(36390), t58223, uint32_t(1)); }); }), Value((w_29915 * num(get(P14_29912, NM(235), SITE(36391))))), Value((h4_29916 * num(get(P14_29912, NM(235), SITE(36392)))))}; invoke(t58218, NM(214), SITE(36393), t58219, uint32_t(4)); }); });
(void)({ const Value t58224 = c2_29918; invoke(t58224, NM(290), SITE(36394), nullptr, uint32_t(0)); });
(void)({ const Value t58225 = P14_29912; ({ const Value t58226[] = {Value(a2_29913), Value(b_29914), Value(w_29915), Value(h4_29916), ({ const Value t58227 = K_29911; ({ const Value t58228[] = {({ const Value t58229 = K_29911; ({ const Value t58230[] = {G.BLACK20_2945, q2_29926, Value(((0.55 * on13_29925) + 0.2))}; invoke(t58229, NM(234), SITE(36395), t58230, uint32_t(3)); }); })}; invoke(t58227, NM(233), SITE(36396), t58228, uint32_t(1)); }); }), Value(false)}; invoke(t58225, NM(82), SITE(36397), t58226, uint32_t(6)); }); });
if (equal(k_29924, Value(0.0))) {
{
{ double e_29928 = 0.0;
for (; (e_29928 < 9.0); (e_29928 = (e_29928 + 1.0))) {
(void)({ const Value t58232 = P14_29912; ({ const Value t58233[] = {Value((a2_29913 + (w_29915 * num(({ const Value t58234[] = {s2_29917, Value(e_29928), Value(n3_29922)}; call(G.hash_224, undefined, t58234, uint32_t(3)); }))))), Value(((b_29914 + (h4_29916 * num(({ const Value t58235[] = {({ double t58238 = (v_29923 * num(add(Value(0.6), ({ const Value t58236[] = {s2_29917, Value(e_29928)}; call(G.hash_224, undefined, t58236, uint32_t(2)); })))); add(Value(t58238), ({ const Value t58237[] = {s2_29917, Value(e_29928), Value(5.0)}; call(G.hash_224, undefined, t58237, uint32_t(3)); })); }), Value(1.2)}; call(G.mod2_3016, undefined, t58235, uint32_t(2)); })))) - (h4_29916 * 0.1))), Value((w_29915 * (0.04 + (0.06 * num(({ const Value t58239[] = {s2_29917, Value(e_29928), Value(7.0)}; call(G.hash_224, undefined, t58239, uint32_t(3)); })))))), ({ const Value t58240 = K_29911; ({ const Value t58241[] = {(truthy(double(i32(e_29928) & i32(1.0))) ? q22_29927 : G.WHITE23_2942), Value(0.7)}; invoke(t58240, NM(233), SITE(36398), t58241, uint32_t(2)); }); }), Value(false)}; invoke(t58232, NM(231), SITE(36399), t58233, uint32_t(5)); }); });
} }
(void)({ const Value t58242 = P14_29912; ({ const Value t58243[] = {TX(2248), Value((a2_29913 + (w_29915 / 2.0))), Value((b_29914 + (h4_29916 * 0.28))), Value((h4_29916 * 0.5)), ({ const Value t58244 = K_29911; ({ const Value t58245[] = {G.WHITE23_2942, Value(0.95)}; invoke(t58244, NM(233), SITE(36400), t58245, uint32_t(2)); }); })}; invoke(t58242, NM(37), SITE(36401), t58243, uint32_t(5)); }); });
}
} else {
if (equal(k_29924, Value(1.0))) {
{
(void)({ const Value t58246 = P14_29912; ({ const Value t58247[] = {listed({listed({Value(a2_29913), Value(b_29914)}), listed({Value(a2_29913), Value((b_29914 + (h4_29916 * 0.42)))}), listed({Value((a2_29913 + (w_29915 * 0.3))), Value((b_29914 + (h4_29916 * 0.62)))}), listed({Value((a2_29913 + (w_29915 * 0.46))), Value((b_29914 + (h4_29916 * 0.8)))}), listed({Value((a2_29913 + (w_29915 * 0.54))), Value((b_29914 + (h4_29916 * 0.8)))}), listed({Value((a2_29913 + (w_29915 * 0.7))), Value((b_29914 + (h4_29916 * 0.6)))}), listed({Value((a2_29913 + w_29915)), Value((b_29914 + (h4_29916 * 0.4)))}), listed({Value((a2_29913 + w_29915)), Value(b_29914)})}), ({ const Value t58248 = K_29911; ({ const Value t58249[] = {listed({Value(60.0), Value(90.0), Value(150.0)}), Value(0.9)}; invoke(t58248, NM(233), SITE(36402), t58249, uint32_t(2)); }); }), Value(false)}; invoke(t58246, NM(245), SITE(36403), t58247, uint32_t(3)); }); });
(void)({ const Value t58250 = P14_29912; ({ const Value t58251[] = {listed({listed({Value((a2_29913 + (w_29915 * 0.38))), Value((b_29914 + (h4_29916 * 0.7)))}), listed({Value((a2_29913 + (w_29915 * 0.46))), Value((b_29914 + (h4_29916 * 0.8)))}), listed({Value((a2_29913 + (w_29915 * 0.54))), Value((b_29914 + (h4_29916 * 0.8)))}), listed({Value((a2_29913 + (w_29915 * 0.62))), Value((b_29914 + (h4_29916 * 0.7)))}), listed({Value((a2_29913 + (w_29915 * 0.5))), Value((b_29914 + (h4_29916 * 0.73)))})}), ({ const Value t58252 = K_29911; ({ const Value t58253[] = {G.WHITE23_2942, Value(0.95)}; invoke(t58252, NM(233), SITE(36404), t58253, uint32_t(2)); }); }), Value(false)}; invoke(t58250, NM(245), SITE(36405), t58251, uint32_t(3)); }); });
(void)({ const Value t58254 = P14_29912; ({ const Value t58255[] = {Value((a2_29913 + (w_29915 * (0.15 + (0.6 * v_29923))))), Value((b_29914 + (h4_29916 * 0.8))), Value((h4_29916 * 0.09)), ({ const Value t58256 = K_29911; ({ const Value t58257[] = {listed({Value(255.0), Value(120.0), Value(80.0)})}; invoke(t58256, NM(233), SITE(36406), t58257, uint32_t(1)); }); }), Value(false)}; invoke(t58254, NM(231), SITE(36407), t58255, uint32_t(5)); }); });
}
} else {
if (equal(k_29924, Value(2.0))) {
{ double e_29929 = (-1.0);
for (; (e_29929 < 7.0); (e_29929 = (e_29929 + 1.0))) {
{
double x_29930 = (a2_29913 + (w_29915 * (((e_29929 * 0.2) + (v_29923 * 0.4)) - 0.2)));
(void)({ const Value t58259 = P14_29912; ({ const Value t58260[] = {listed({listed({Value(x_29930), Value(b_29914)}), listed({Value((x_29930 + (w_29915 * 0.1))), Value(b_29914)}), listed({Value((x_29930 + (w_29915 * 0.3))), Value((b_29914 + h4_29916))}), listed({Value((x_29930 + (w_29915 * 0.2))), Value((b_29914 + h4_29916))})}), ({ const Value t58261 = K_29911; ({ const Value t58262[] = {(truthy(double(i32(e_29929) & i32(1.0))) ? q22_29927 : G.WHITE23_2942), Value(0.55)}; invoke(t58261, NM(233), SITE(36408), t58262, uint32_t(2)); }); }), Value(false)}; invoke(t58259, NM(245), SITE(36409), t58260, uint32_t(3)); }); });
}
} }
} else {
if (equal(k_29924, Value(3.0))) {
{
(void)({ const Value t58263 = P14_29912; ({ const Value t58264[] = {TX(2214), Value((a2_29913 + (w_29915 * 0.5))), Value((b_29914 + (h4_29916 * 0.55))), Value((h4_29916 * 0.26)), ({ const Value t58265 = K_29911; ({ const Value t58266[] = {G.WHITE23_2942, Value(0.95)}; invoke(t58265, NM(233), SITE(36410), t58266, uint32_t(2)); }); })}; invoke(t58263, NM(37), SITE(36411), t58264, uint32_t(5)); }); });
(void)({ const Value t58267 = P14_29912; ({ const Value t58268[] = {Value((a2_29913 + (w_29915 * 0.4))), Value((b_29914 + (h4_29916 * 0.08))), Value((w_29915 * 0.2)), Value((h4_29916 * 0.38)), ({ const Value t58269 = K_29911; ({ const Value t58270[] = {listed({Value(250.0), Value(190.0), Value(60.0)})}; invoke(t58269, NM(233), SITE(36412), t58270, uint32_t(1)); }); }), Value(false)}; invoke(t58267, NM(82), SITE(36413), t58268, uint32_t(6)); }); });
(void)({ const Value t58271 = P14_29912; ({ const Value t58272[] = {Value((a2_29913 + (w_29915 * 0.38))), Value((b_29914 + (h4_29916 * 0.42))), Value((w_29915 * 0.24)), Value((h4_29916 * 0.1)), ({ const Value t58273 = K_29911; ({ const Value t58274[] = {G.WHITE23_2942}; invoke(t58273, NM(233), SITE(36414), t58274, uint32_t(1)); }); }), Value(false)}; invoke(t58271, NM(82), SITE(36415), t58272, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t58275 = P14_29912; ({ const Value t58276[] = {Value((a2_29913 + (w_29915 / 2.0))), Value((b_29914 + (h4_29916 / 2.0))), Value((h4_29916 * (0.12 + (0.4 * v_29923)))), null, ({ const Value t58277 = K_29911; ({ const Value t58278[] = {G.WHITE23_2942, Value((1.0 - v_29923))}; invoke(t58277, NM(233), SITE(36416), t58278, uint32_t(2)); }); })}; invoke(t58275, NM(231), SITE(36417), t58276, uint32_t(5)); }); });
(void)({ const Value t58279 = P14_29912; ({ const Value t58280[] = {({ Value t58282 = listed({TX(2249), TX(2250), TX(2251)}); element(t58282, ({ const Value t58281[] = {Value(n3_29922), Value(3.0)}; call(G.mod2_3016, undefined, t58281, uint32_t(2)); })); }), Value((a2_29913 + (w_29915 / 2.0))), Value((b_29914 + (h4_29916 * 0.4))), Value((h4_29916 * 0.26)), ({ const Value t58283 = K_29911; ({ const Value t58284[] = {G.WHITE23_2942, Value(0.96)}; invoke(t58283, NM(233), SITE(36418), t58284, uint32_t(2)); }); })}; invoke(t58279, NM(37), SITE(36419), t58280, uint32_t(5)); }); });
}
}
}
}
}
if (((w_29915 * num(get(P14_29912, NM(235), SITE(36420)))) > 60.0)) {
{
(void)({ const Value t58287 = ({ const Value t58285 = K_29911; ({ const Value t58286[] = {G.BLACK20_2945, Value(0.12)}; invoke(t58285, NM(233), SITE(36421), t58286, uint32_t(2)); }); }); set(c2_29918, NM(25), t58287, SITE(36422)); t58287; });
{ Value y_29931 = ({ const Value t58289 = P14_29912; ({ const Value t58290[] = {Value((b_29914 + h4_29916))}; invoke(t58289, NM(241), SITE(36423), t58290, uint32_t(1)); }); });
for (; ({ Value t58293 = y_29931; less(t58293, ({ const Value t58291 = P14_29912; ({ const Value t58292[] = {Value(b_29914)}; invoke(t58291, NM(241), SITE(36424), t58292, uint32_t(1)); }); }), 0); }); (void)(y_29931 = add(y_29931, Value(3.0)))) {
(void)({ const Value t58294 = c2_29918; ({ const Value t58295[] = {({ const Value t58296 = P14_29912; ({ const Value t58297[] = {Value(a2_29913)}; invoke(t58296, NM(83), SITE(36425), t58297, uint32_t(1)); }); }), y_29931, Value((w_29915 * num(get(P14_29912, NM(235), SITE(36426))))), Value(0.8)}; invoke(t58294, NM(44), SITE(36427), t58295, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t58298 = c2_29918; invoke(t58298, NM(38), SITE(36428), nullptr, uint32_t(0)); });
(void)({ const Value t58299[] = {K_29911, P14_29912, Value(a2_29913), Value(b_29914), Value(w_29915), Value(h4_29916), q2_29926, Value(0.5)}; call(G.halo4_2967, undefined, t58299, uint32_t(8)); });
return undefined;
}
// function 96129
Value w3549(const Call& c) { (void)c;   const double x_30374 = num(c.fn->held_()[0]); const Value d_30384 = c.fn->held_()[1]; const double w_30375 = num(c.fn->held_()[2]); const double h4_30379 = num(c.fn->held_()[3]);  Value __30385 = c[0]; Value e_30386 = c[1]; 
return listed({listed({Value(({ double t59411 = ((x_30374 + ((num(d_30384) * w_30375) * 0.34)) - (w_30375 * 0.13)); (t59411 + (((num(e_30386) * w_30375) * 0.26) / 6.0)); })), Value(0.4)}), listed({Value(({ double t59412 = ((x_30374 + ((num(d_30384) * w_30375) * 0.34)) - (w_30375 * 0.13)); (t59412 + (((num(e_30386) * w_30375) * 0.26) / 6.0)); })), Value(h4_30379)})});
}
// belltower 96612
Value f3584(Value K_30651, Value P14_30652, double x_30653, Value s2_30654) { Globals& G = *now_; 
Value f3_30655 = ({ const Value t60225[] = {K_30651}; call(G.near6_2235, undefined, t60225, uint32_t(1)); }); Value wood4_30656 = ({ const Value t60226[] = {element(G.WOOD4_3058, 1.0)}; call(f3_30655, undefined, t60226, uint32_t(1)); });
(void)({ const Value t60227 = P14_30652; ({ const Value t60228[] = {Value((x_30653 - 2.6)), Value(0.0), Value(5.2), Value(0.8), ({ const Value t60229[] = {listed({Value(172.0), Value(168.0), Value(158.0)})}; call(f3_30655, undefined, t60229, uint32_t(1)); })}; invoke(t60227, NM(82), SITE(37341), t60228, uint32_t(5)); }); });
(void)({ const Value t60230 = P14_30652; ({ const Value t60231[] = {listed({listed({listed({Value((x_30653 - 2.2)), Value(0.8)}), listed({Value((x_30653 - 1.8)), Value(4.2)})}), listed({listed({Value((x_30653 + 2.2)), Value(0.8)}), listed({Value((x_30653 + 1.8)), Value(4.2)})}), listed({listed({Value((x_30653 - 2.0)), Value(3.6)}), listed({Value((x_30653 + 2.0)), Value(3.6)})})}), wood4_30656, Value(Jmax(1.4, (0.3 * num(get(P14_30652, NM(235), SITE(37342))))))}; invoke(t60230, NM(246), SITE(37343), t60231, uint32_t(3)); }); });
(void)({ const Value t60232 = P14_30652; ({ const Value t60233[] = {listed({listed({Value((x_30653 - 0.75)), Value(1.7)}), listed({Value((x_30653 - 0.7)), Value(3.0), Value((x_30653 - 0.4)), Value(3.4)}), listed({Value(x_30653), Value(3.6), Value((x_30653 + 0.4)), Value(3.4)}), listed({Value((x_30653 + 0.7)), Value(3.0), Value((x_30653 + 0.75)), Value(1.7)})}), ({ const Value t60234[] = {listed({Value(86.0), Value(104.0), Value(92.0)})}; call(f3_30655, undefined, t60234, uint32_t(1)); })}; invoke(t60232, NM(481), SITE(37344), t60233, uint32_t(2)); }); });
double u_30657 = Jmod(num(({ double t60236 = (num(get(K_30651, NM(123), SITE(37345))) / 24.0); add(Value(t60236), ({ const Value t60235[] = {s2_30654, Value(3.0)}; call(G.hash_224, undefined, t60235, uint32_t(2)); })); })), 1.0); double sw_30658 = ((u_30657 < 0.05) ? (std::sin(((u_30657 / 0.05) * M_PI)) * 0.5) : 0.0);
(void)({ const Value t60237 = P14_30652; ({ const Value t60238[] = {listed({listed({listed({Value(((x_30653 - 2.6) + sw_30658)), Value(2.2)}), listed({Value(((x_30653 - 1.2) + sw_30658)), Value(2.2)})})}), ({ const Value t60239[] = {listed({Value(150.0), Value(120.0), Value(86.0)})}; call(f3_30655, undefined, t60239, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(get(P14_30652, NM(235), SITE(37346))))))}; invoke(t60237, NM(246), SITE(37347), t60238, uint32_t(3)); }); });
(void)({ const Value t60240[] = {K_30651, P14_30652, Value(x_30653), Value(4.4), Value(4.1), Value(2.1), ({ const Value t60241[] = {({ Value t60243 = G.TILE5_3057; element(t60243, ({ const Value t60242[] = {s2_30654, Value(3.0)}; call(G.mod2_3016, undefined, t60242, uint32_t(2)); })); })}; call(f3_30655, undefined, t60241, uint32_t(1)); }), made(SHAPE(538), {Value(1.1)})}; call(G.roof2_2971, undefined, t60240, uint32_t(8)); });
return undefined;
}
// robed2 98141
Value f3634(Value K_31081, Value X_31082, Value z_31083, Value seed2_31084, Value o_31085) { Globals& G = *now_; if (missing(o_31085)) o_31085 = Value(object()); 
Value l_31086 = (truthy(get(o_31085, NM(840), SITE(37977))) ? G.COTTON2_3111 : G.SILK2_3110); Value q2_31087 = ({ const Value t61498 = get(o_31085, NM(173), SITE(37978)); truthy(t61498) ? t61498 : element(l_31086, ({ const Value t61496[] = {Value(({ double t61497 = (num(seed2_31084) * 5.0); (t61497 + double(i32(num(seed2_31084)) >> (u32(2.0) & 31))); })), lengthOf(l_31086, SITE(37979))}; call(G.mod2_3016, undefined, t61496, uint32_t(2)); })); }); Value b_31088 = ({ const Value t61503 = get(o_31085, NM(655), SITE(37980)); truthy(t61503) ? t61503 : (truthy(get(o_31085, NM(840), SITE(37981))) ? ({ Value t61500 = listed({listed({Value(190.0), Value(60.0), Value(66.0)}), listed({Value(54.0), Value(60.0), Value(90.0)}), listed({Value(226.0), Value(180.0), Value(70.0)})}); element(t61500, ({ const Value t61499[] = {seed2_31084, Value(3.0)}; call(G.mod2_3016, undefined, t61499, uint32_t(2)); })); }) : ({ Value t61502 = listed({listed({Value(226.0), Value(200.0), Value(130.0)}), listed({Value(200.0), Value(80.0), Value(70.0)}), listed({Value(236.0), Value(232.0), Value(220.0)}), listed({Value(90.0), Value(120.0), Value(90.0)})}); element(t61502, ({ const Value t61501[] = {seed2_31084, Value(4.0)}; call(G.mod2_3016, undefined, t61501, uint32_t(2)); })); })); }); const Value t61504 = o_31085; needObject(t61504); Value t61505 = get(t61504, NM(114), SITE(37982)); if (t61505.undef()) t61505 = Value(1.0); Value dir_31089 = t61505; Value walk5_31090 = get(t61504, NM(111), SITE(37983)); Value pose3_31091 = get(t61504, NM(113), SITE(37984)); Value t61506 = get(t61504, NM(135), SITE(37985)); if (t61506.undef()) t61506 = Value(1.0); Value k_31092 = t61506; Value has9_31093 = get(t61504, NM(57), SITE(37986)); Value x_31094 = ({ const Value t61507 = K_31081; ({ const Value t61508[] = {X_31082, z_31083}; invoke(t61507, NM(296), SITE(37987), t61508, uint32_t(2)); }); });
if ((less(x_31094, Value((num(get(get(K_31081, NM(82), SITE(37988)), NM(7), SITE(37989))) - 30.0)), 0) || less(x_31094, add(get(K_31081, NM(300), SITE(37990)), Value(30.0)), 1))) {
return undefined;
}
(void)({ const Value t61509 = K_31081; ({ const Value t61510[] = {X_31082, z_31083, ({ Obj* t61511 = object(9); copyInto(t61511, ({ const Value t61512 = K_31081; ({ const Value t61513[] = {seed2_31084}; invoke(t61512, NM(353), SITE(37991), t61513, uint32_t(1)); }); })); t61511->put(NM(130), ({ const Value t61514[] = {q2_31087}; call(G.hex5_3109, undefined, t61514, uint32_t(1)); })); t61511->put(NM(131), ({ const Value t61515[] = {({ const Value t61516 = q2_31087; ({ const Value t61517[] = {Value(function(w3635, "", 1, {}, 2))}; invoke(t61516, NM(16), SITE(37992), t61517, uint32_t(1)); }); })}; call(G.hex5_3109, undefined, t61515, uint32_t(1)); })); t61511->put(NM(114), dir_31089); t61511->put(NM(111), walk5_31090); t61511->put(NM(113), pose3_31091); t61511->put(NM(135), k_31092); t61511->put(NM(57), has9_31093); copyInto(t61511, ({ const Value t61518 = get(o_31085, NM(1614), SITE(37993)); truthy(t61518) ? t61518 : Value(object()); })); Value{t61511}; })}; invoke(t61509, NM(125), SITE(37994), t61510, uint32_t(3)); }); });
double m3_31095 = (({ Value t61519 = get(K_31081, NM(181), SITE(37995)); (num(t61519) / num(add(z_31083, get(K_31081, NM(285), SITE(37996))))); }) * num(k_31092)); double y_31096 = ({ Value t61528 = ({ Value t61526 = ({ const Value t61520 = K_31081; ({ const Value t61521[] = {(less(z_31083, Value(52.0), 0) ? ({ const Value t61522 = get(K_31081, NM(119), SITE(37997)); ({ const Value t61523[] = {X_31082}; invoke(t61522, NM(40), SITE(37998), t61523, uint32_t(1)); }); }) : ({ const Value t61524 = get(K_31081, NM(78), SITE(37999)); ({ const Value t61525[] = {X_31082, z_31083}; invoke(t61524, NM(53), SITE(38000), t61525, uint32_t(2)); }); })), z_31083}; invoke(t61520, NM(297), SITE(38001), t61521, uint32_t(2)); }); }); add(t61526, Value((less(z_31083, Value(52.0), 0) ? 0.0 : 1.0))); }); (num(t61528) - (num(({ const Value t61527 = get(o_31085, NM(635), SITE(38002)); truthy(t61527) ? t61527 : Value(0.0); })) * m3_31095)); });
if (((m3_31095 < 6.0) || equal(pose3_31091, TX(866)))) {
return undefined;
}
Value P14_31097 = ({ const Value t61529[] = {K_31081, x_31094, Value(y_31096), Value(m3_31095), ({ const Value t61530 = K_31081; ({ const Value t61531[] = {get(K_31081, NM(48), SITE(38003)), Value(0.5)}; invoke(t61530, NM(233), SITE(38004), t61531, uint32_t(2)); }); }), dir_31089}; call(G.pen6_2953, undefined, t61529, uint32_t(6)); }); Value f3_31098 = ({ const Value t61532[] = {K_31081}; call(G.near6_2235, undefined, t61532, uint32_t(1)); }); double st4_31099 = (equal(walk5_31090, ({ 0.0; undefined; })) ? 0.02 : (0.05 * std::fabs(std::sin(num(walk5_31090)))));
(void)({ const Value t61533 = P14_31097; ({ const Value t61534[] = {listed({listed({Value((-0.13)), Value(0.96)}), listed({Value(((-0.17) - st4_31099)), Value(0.1)}), listed({Value((0.2 + st4_31099)), Value(0.1)}), listed({Value(0.15), Value(0.96)})}), ({ const Value t61535[] = {q2_31087}; call(f3_31098, undefined, t61535, uint32_t(1)); }), Value((m3_31095 > 14.0))}; invoke(t61533, NM(245), SITE(38005), t61534, uint32_t(3)); }); });
(void)({ const Value t61536 = P14_31097; ({ const Value t61537[] = {listed({listed({listed({Value(0.07), Value(0.92)}), listed({Value((0.12 + st4_31099)), Value(0.12)})})}), ({ const Value t61538[] = {({ const Value t61539[] = {q2_31087, G.BLACK20_2945, Value(0.3)}; call(G.rgb7_2957, undefined, t61539, uint32_t(3)); })}; call(f3_31098, undefined, t61538, uint32_t(1)); }), Value(0.7)}; invoke(t61536, NM(246), SITE(38006), t61537, uint32_t(3)); }); });
(void)({ const Value t61540 = P14_31097; ({ const Value t61541[] = {Value((-0.14)), Value(0.98), Value(0.3), Value(0.24), ({ const Value t61542[] = {b_31088}; call(f3_31098, undefined, t61542, uint32_t(1)); }), Value(false)}; invoke(t61540, NM(82), SITE(38007), t61541, uint32_t(6)); }); });
if ((!equal(get(o_31085, NM(1658), SITE(38008)), Value(1.0)) && (m3_31095 > 7.0))) {
(void)({ const Value t61543 = P14_31097; ({ const Value t61544[] = {Value((-0.24)), Value(1.0), Value(0.12), Value(0.24), ({ const Value t61545[] = {b_31088}; call(f3_31098, undefined, t61545, uint32_t(1)); }), Value(false)}; invoke(t61543, NM(82), SITE(38009), t61544, uint32_t(6)); }); });
}
if (!equal(get(o_31085, NM(1659), SITE(38010)), Value(0.0))) {
(void)({ const Value t61546 = P14_31097; ({ const Value t61547[] = {listed({listed({Value((-0.02)), Value(1.36)}), listed({Value((-0.12)), Value(0.96)}), listed({Value(0.04), Value(0.92)}), listed({Value(0.1), Value(1.3)})}), ({ const Value t61548[] = {({ const Value t61549[] = {q2_31087, G.BLACK20_2945, Value(0.1)}; call(G.rgb7_2957, undefined, t61549, uint32_t(3)); })}; call(f3_31098, undefined, t61548, uint32_t(1)); }), Value(false)}; invoke(t61546, NM(245), SITE(38011), t61547, uint32_t(3)); }); });
}
return undefined;
}
// function 101342
Value w3702(const Call& c) { (void)c;   const Value ro_31640 = c.fn->held_()[0];  Value p2_31664 = c[0]; 
return add(f3698(p2_31664), Value(0.4));
}
// g 102112
double f3755(double v_32102, double s__32103, double w0_32086) { 
return (((s__32103 * w0_32086) * 0.5) * Jpow((1.0 - (v_32102 / 5.0)), 0.7));
}
// crane2 104614
Value f3820(Value K_32619, Value X_32620, double d_32621) { Globals& G = *now_; 
Value c2_32622 = listed({Value(92.0), Value(112.0), Value(124.0)}); Value c22_32623 = ({ const Value t63880[] = {c2_32622, Value(0.84)}; call(G.dim6_3304, undefined, t63880, uint32_t(2)); });
for (Walk t63881(listed({Value(0.0), Value(16.0)})); t63881.next();) { Value e_32624 = t63881.now();
{
(void)({ const Value t63882 = K_32619; ({ const Value t63883[] = {add(X_32620, e_32624), add(add(X_32620, e_32624), Value(1.2)), Value(d_32621), Value((d_32621 + 1.2)), Value(0.0), Value(30.0), c2_32622}; invoke(t63882, NM(82), SITE(39194), t63883, uint32_t(7)); }); });
(void)({ const Value t63884 = K_32619; ({ const Value t63885[] = {add(X_32620, e_32624), add(add(X_32620, e_32624), Value(1.2)), Value((d_32621 + 16.0)), Value((d_32621 + 17.2)), Value(0.0), Value(30.0), c22_32623}; invoke(t63884, NM(82), SITE(39195), t63885, uint32_t(7)); }); });
(void)({ const Value t63886 = K_32619; ({ const Value t63887[] = {Value((num(add(X_32620, e_32624)) - 0.4)), add(add(X_32620, e_32624), Value(1.6)), Value((d_32621 - 0.6)), Value((d_32621 + 1.8)), Value(0.0), Value(1.1), get(G.C2_3305, NM(203), SITE(39196))}; invoke(t63886, NM(82), SITE(39197), t63887, uint32_t(7)); }); });
}
}
(void)({ const Value t63888 = K_32619; ({ const Value t63889[] = {X_32620, add(X_32620, Value(17.2)), Value(10.0), Value(11.4), Value(d_32621), c2_32622}; invoke(t63888, NM(341), SITE(39198), t63889, uint32_t(6)); }); });
(void)({ const Value t63890 = K_32619; ({ const Value t63891[] = {X_32620, add(X_32620, Value(17.2)), Value(28.6), Value(30.4), Value(d_32621), c2_32622}; invoke(t63890, NM(341), SITE(39199), t63891, uint32_t(6)); }); });
(void)({ const Value t63892 = K_32619; ({ const Value t63893[] = {add(X_32620, Value(1.2)), Value(11.4), Value((d_32621 + 0.1)), add(X_32620, Value(16.0)), Value(28.0), Value((d_32621 + 0.1)), Value(0.5), c22_32623}; invoke(t63892, NM(576), SITE(39200), t63893, uint32_t(8)); }); });
(void)({ const Value t63894 = K_32619; ({ const Value t63895[] = {add(X_32620, Value(6.6)), add(X_32620, Value(8.0)), Value((d_32621 - 6.0)), Value((d_32621 + 34.0)), Value(30.4), Value(32.0), c2_32622}; invoke(t63894, NM(82), SITE(39201), t63895, uint32_t(7)); }); });
(void)({ const Value t63896 = K_32619; ({ const Value t63897[] = {add(X_32620, Value(9.2)), add(X_32620, Value(10.6)), Value((d_32621 - 6.0)), Value((d_32621 + 34.0)), Value(30.4), Value(32.0), c2_32622}; invoke(t63896, NM(82), SITE(39202), t63897, uint32_t(7)); }); });
(void)({ const Value t63898 = K_32619; ({ const Value t63899[] = {add(X_32620, Value(7.0)), Value(32.0), Value(d_32621), add(X_32620, Value(8.4)), Value(42.0), Value((d_32621 + 8.0)), Value(0.5), c22_32623}; invoke(t63898, NM(576), SITE(39203), t63899, uint32_t(8)); }); });
(void)({ const Value t63900 = K_32619; ({ const Value t63901[] = {add(X_32620, Value(6.8)), add(X_32620, Value(10.4)), Value((d_32621 + 2.0)), Value((d_32621 + 6.0)), Value(27.0), Value(29.4), get(G.C2_3305, NM(332), SITE(39204))}; invoke(t63900, NM(82), SITE(39205), t63901, uint32_t(7)); }); });
(void)({ const Value t63902 = K_32619; ({ const Value t63903[] = {add(X_32620, Value(7.2)), add(X_32620, Value(10.0)), Value(27.6), Value(28.8), Value((d_32621 + 1.96)), get(G.C2_3305, NM(266), SITE(39206))}; invoke(t63902, NM(341), SITE(39207), t63903, uint32_t(6)); }); });
(void)({ const Value t63904 = K_32619; ({ const Value t63905[] = {add(X_32620, Value(8.0)), add(X_32620, Value(8.4)), Value(41.6), Value(42.0), Value((d_32621 + 8.0)), listed({Value(226.0), Value(70.0), Value(50.0)}), Value(2.0)}; invoke(t63904, NM(341), SITE(39208), t63905, uint32_t(7)); }); });
{ double i_32625 = 0.0;
for (; (i_32625 < 3.0); (i_32625 = (i_32625 + 1.0))) {
(void)({ const Value t63907 = K_32619; ({ const Value t63908[] = {add(X_32620, Value(2.4)), Value((d_32621 + 3.0)), Value((i_32625 * 2.6)), ({ const Value t63909 = K_32619; ({ const Value t63910[] = {G.BOXES2_3307}; invoke(t63909, NM(919), SITE(39209), t63910, uint32_t(1)); }); })}; invoke(t63907, NM(1699), SITE(39210), t63908, uint32_t(4)); }); });
} }
return undefined;
}
// function 107106
Value w3928(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_33421 = c.fn->held_()[0];  Value s2_33433 = c[0]; 
return Value((((({ Value t65372 = ({ const Value t65371[] = {get(q2_33421, NM(222), SITE(40040)), get(q2_33421, NM(223), SITE(40041)), Value((num(get(s2_33433, NM(222), SITE(40042))) - 0.3)), add(get(s2_33433, NM(223), SITE(40043)), Value(0.3))}; call(G.cross3_3410, undefined, t65371, uint32_t(4)); }); less(t65372, Value((0.55 * num(get(q2_33421, NM(4), SITE(40044))))), 1); }) && ({ Value t65373 = get(q2_33421, NM(224), SITE(40045)); less(t65373, add((truthy(get(s2_33433, NM(249), SITE(40049))) ? get(get(s2_33433, NM(249), SITE(40046)), NM(225), SITE(40047)) : get(s2_33433, NM(225), SITE(40048))), Value(0.45)), 0); })) && ({ Value t65374 = get(q2_33421, NM(224), SITE(40050)); less(t65374, Value((num(get(s2_33433, NM(224), SITE(40051))) - 0.3)), 1); })) && !truthy(get(s2_33433, NM(573), SITE(40052)))));
}
// function 107157
Value w3933(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_33450 = c.fn->held_()[0];  Value q3_33452 = c[0]; 
return Value((((!equal(q3_33452, s2_33450) && equal(get(q3_33452, NM(1713), SITE(40073)), TX(61))) && less(get(q3_33452, NM(224), SITE(40074)), Value(0.3), 0)) && ({ Value t65387 = ({ const Value t65385[] = {get(q3_33452, NM(222), SITE(40075)), get(q3_33452, NM(223), SITE(40076)), get(s2_33450, NM(222), SITE(40077)), get(s2_33450, NM(223), SITE(40078))}; call(G.cross3_3410, undefined, t65385, uint32_t(4)); }); less(t65387, Value((0.9 * ({ Value t65386 = get(q3_33452, NM(4), SITE(40079)); Jmax(num(t65386), num(get(s2_33450, NM(4), SITE(40080)))); }))), 1); })));
}
// function 107674
Value w3999(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_33579 = c.fn->held_()[0]; Box* B12_33591 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_33817 = c[0]; 
return Value(((((((!equal(q2_33817, s2_33579) && ({ Value t66115 = get(q2_33817, NM(115), SITE(40754)); less(t66115, get(s2_33579, NM(115), SITE(40755)), 1); })) && ({ Value t66117 = ({ const Value t66116[] = {get(q2_33817, NM(222), SITE(40756)), get(q2_33817, NM(223), SITE(40757)), get(s2_33579, NM(222), SITE(40758)), get(s2_33579, NM(223), SITE(40759))}; call(G.cross3_3410, undefined, t66116, uint32_t(4)); }); less(t66117, Value((less(get(s2_33579, NM(182), SITE(40761)), Value(30.0), 1) ? (0.25 * num(get(s2_33579, NM(4), SITE(40760)))) : 0.1)), 1); })) && ({ Value t66118 = get(q2_33817, NM(225), SITE(40762)); less(t66118, add(get(s2_33579, NM(224), SITE(40763)), Value(2.0)), 1); })) && ({ Value t66119 = get(q2_33817, NM(96), SITE(40764)); less(t66119, add(B12_33591->v, Value(0.2)), 0); })) && less(get(q2_33817, NM(182), SITE(40765)), Value(2.0), 1)) && !(less(get(s2_33579, NM(182), SITE(40766)), Value(20.0), 1) && ({ Value t66121 = get(q2_33817, NM(224), SITE(40767)); less(t66121, ({ Value t66120 = get(s2_33579, NM(224), SITE(40768)); add(t66120, Value((0.8 * num(get(s2_33579, NM(182), SITE(40769)))))); }), 1); }))));
}
// wall22 107718
Value f4014(Value q2_33867, Value x_33868, Value sx_33869, Value n3_33870, Value col2_33871, bool tall2_33804, Box* B12_33591, Value s2_33579, Value U2_33569, Value c0_33563, Value c1_33564, Box* D9_33592, Box* win3_33805, Box* nc_33808, Box* y02_33806, Box* dy_33807, Value V3_33561, Box* at14_33585, Value card3_33558, double W8_33567, double T4_33568) { Globals& G = *now_; 
if (tall2_33804) {
{
Value uv_33872 = Value(function(w4015, "uv", 3, {Value(reinterpret_cast<uint64_t>(B12_33591), 0), s2_33579, U2_33569, sx_33869, c0_33563, c1_33564, card3_33558, Value(W8_33567), Value(T4_33568)}, 2)); double k_33873 = std::ceil(((num(D9_33592->v) / num(get(s2_33579, NM(4), SITE(40781)))) - 0.05));
if ((k_33873 < 2.0)) {
(void)f3992(q2_33867, G.SKIN7_3425, col2_33871, n3_33870, uv_33872, undefined, V3_33561, at14_33585);
} else {
{ double i_33878 = 0.0;
for (; (i_33878 < k_33873); (i_33878 = (i_33878 + 1.0))) {
{
Value b0_33879 = add(B12_33591->v, Value(((num(D9_33592->v) * i_33878) / k_33873))); Value b1_33880 = add(B12_33591->v, Value(((num(D9_33592->v) * (i_33878 + 1.0)) / k_33873))); Value ys_33881 = ({ const Value t66141 = q2_33867; ({ const Value t66142[] = {Value(function(w4016, "", 1, {}, 2))}; invoke(t66141, NM(16), SITE(40782), t66142, uint32_t(1)); }); }); double lo_33882 = num(({ const Value t66143 = global(NM(14), SITE(40783)); ({ Arr* t66144 = array(1); spread(t66144, ys_33881); const Value t66144r = invoke(t66143, NM(287), SITE(40784), t66144->a, uint32_t(t66144->n)); keep(t66144); t66144r; }); })); double hi_33883 = num(({ const Value t66145 = global(NM(14), SITE(40785)); ({ Arr* t66146 = array(1); spread(t66146, ys_33881); const Value t66146r = invoke(t66145, NM(288), SITE(40786), t66146->a, uint32_t(t66146->n)); keep(t66146); t66146r; }); }));
(void)({ Value t66147 = listed({listed({x_33868, Value(lo_33882), b0_33879}), listed({x_33868, Value(lo_33882), b1_33880}), listed({x_33868, Value(hi_33883), b1_33880}), listed({x_33868, Value(hi_33883), b0_33879})}); double t66148 = G.SKIN7_3425; f3992(t66147, t66148, col2_33871, n3_33870, Value(function(w4017, "", 3, {U2_33569, s2_33579, c0_33563, c1_33564, b0_33879, b1_33880, card3_33558, Value(W8_33567), Value(T4_33568)}, 2)), undefined, V3_33561, at14_33585); });
}
} }
}
}
} else {
(void)({ double t66149 = (truthy(win3_33805->v) ? G.WALL4_3426 : G.PLAIN4_3428); Value t66150 = Value(function(w4018, "", 3, {sx_33869, Value(reinterpret_cast<uint64_t>(B12_33591), 0), Value(reinterpret_cast<uint64_t>(D9_33592), 0), Value(reinterpret_cast<uint64_t>(nc_33808), 0), Value(reinterpret_cast<uint64_t>(y02_33806), 0), Value(reinterpret_cast<uint64_t>(dy_33807), 0)}, 2)); f3992(q2_33867, t66149, col2_33871, n3_33870, t66150, win3_33805->v, V3_33561, at14_33585); });
}
return undefined;
}
// P14 108954
Value f4133(Value l_34605, Value c2_34606, double e_34607, Value K_34601, Value X_34602, Value d_34603) { if (missing(e_34607)) e_34607 = 0.0; 
{ double i_34608 = 1.0;
for (; ({ double t67313 = (i_34608 + 1.0); less(Value(t67313), lengthOf(l_34605, SITE(41711)), 0); }); (void)(i_34608 = (i_34608 + 2.0))) {
{
Value q2_34609 = ({ const Value t67314 = element(l_34605, (i_34608 + 2.0)); truthy(t67314) ? t67314 : element(l_34605, (i_34608 + 1.0)); });
(void)({ const Value t67315 = K_34601; ({ const Value t67316[] = {({ const Value t67317 = listed({element(l_34605, 0.0), element(l_34605, i_34608), element(l_34605, (i_34608 + 1.0)), q2_34609}); ({ const Value t67318[] = {Value(function(w4134, "", 1, {X_34602, d_34603, Value(e_34607)}, 2))}; invoke(t67317, NM(16), SITE(41712), t67318, uint32_t(1)); }); }), c2_34606}; invoke(t67315, NM(644), SITE(41713), t67316, uint32_t(2)); }); });
}
} }
return undefined;
}
// paint 109732
Value w4210(const Call& c) { (void)c;   const Value q2_35085 = c.fn->held_()[0]; const Value K_35078 = c.fn->held_()[1]; const Value X_35088 = c.fn->held_()[2]; const Value A3_35076 = c.fn->held_()[3]; const Value tone3_35083 = c.fn->held_()[4]; const Value line8_35082 = c.fn->held_()[5]; const Value st4_35077 = c.fn->held_()[6];   
double z_35091 = (30.0 - num(get(q2_35085, NM(112), SITE(42250))));
(void)({ Value t68279 = get(K_35078, NM(128), SITE(42251)); Value t68280 = ({ const Value t68271 = K_35078; ({ const Value t68272[] = {X_35088, Value(z_35091)}; invoke(t68271, NM(296), SITE(42252), t68272, uint32_t(2)); }); }); Value t68281 = ({ const Value t68273 = K_35078; ({ const Value t68274[] = {({ const Value t68275 = get(A3_35076, NM(4), SITE(42253)); ({ const Value t68276[] = {X_35088}; invoke(t68275, NM(40), SITE(42254), t68276, uint32_t(1)); }); }), Value(z_35091)}; invoke(t68273, NM(297), SITE(42255), t68274, uint32_t(2)); }); }); double t68282 = ({ Value t68278 = get(K_35078, NM(181), SITE(42256)); (num(t68278) / num(add(Value(z_35091), ({ const Value t68277 = get(K_35078, NM(285), SITE(42257)); truthy(t68277) ? t68277 : Value(0.0); })))); }); f4147(t68279, t68280, t68281, Value(t68282), q2_35085, tone3_35083, line8_35082, get(st4_35077, NM(123), SITE(42258))); });
return undefined;
}
// at14 109783
Value f4215(Value X_35134, double o_35135, Value h4_35136, Value A3_35126, Value m3_35128, Value e_35131) { 
Value p_35137 = ({ const Value t68379 = get(A3_35126, NM(1432), SITE(42334)); ({ const Value t68380[] = {add(get(m3_35128, NM(77), SITE(42335)), X_35134), Value(o_35135), h4_35136}; invoke(t68379, NM(826), SITE(42336), t68380, uint32_t(3)); }); });
return listed({Value(({ Value t68381 = element(p_35137, 0.0); (num(t68381) - num(element(e_35131, 0.0))); })), Value(({ Value t68382 = element(p_35137, 1.0); (num(t68382) - num(element(e_35131, 1.0))); })), Value(({ Value t68383 = element(p_35137, 2.0); (num(t68383) - num(element(e_35131, 2.0))); }))});
}
// wing 112947
Value w4359(const Call& c) { (void)c;   const Value A3_36001 = c.fn->held_()[0];  Value v_36003 = c[0]; 
return Value((num(v_36003) - (num(get(A3_36001, NM(534), SITE(43076))) * 100.0)));
}
// X 113105
double f4395(Value v_36171, double x_36163, double tw_36107, double kE_36109) { 
return ((x_36163 + (tw_36107 / 2.0)) + (num(v_36171) * kE_36109));
}
// function 113549
Value w4487(const Call& c) { (void)c;     Value a2_36628 = c[0]; 
return Value((({ Value t70960 = get(a2_36628, NM(7), SITE(43840)); (num(t70960) - num(get(a2_36628, NM(126), SITE(43841)))); }) - 1.0));
}
// stripes2 116883
Value f4601(Value P14_37297, double y02_37298, double y12_37299, double w_37300) { Globals& G = *now_; if (missing(w_37300)) w_37300 = 114.0; 
(void)({ const Value t71915[] = {P14_37297, ({ const Value t71916[] = {Value((-w_37300)), Value(y02_37298), Value(w_37300), Value(y12_37299)}; call(G.bx_3625, undefined, t71916, uint32_t(4)); }), Value(function(w4602, "", 0, {P14_37297, Value(w_37300), Value(y02_37298), Value(y12_37299)}, 2))}; call(G.inside9_3632, undefined, t71915, uint32_t(3)); });
return undefined;
}
// ustail 116889
Value f4603(Value P14_37302, Value top2_37303, double w_37304) { Globals& G = *now_; if (missing(w_37304)) w_37304 = 124.0; 
(void)({ const Value t71924 = P14_37302; ({ const Value t71925[] = {({ const Value t71926[] = {Value(66.0), Value(24.0), Value(120.0), Value((num(top2_37303) - 12.0)), Value(1.0)}; call(G.bx_3625, undefined, t71926, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t71924, NM(96), SITE(44275), t71925, uint32_t(2)); }); });
(void)({ const Value t71927 = P14_37302; ({ const Value t71928[] = {({ const Value t71929[] = {Value(66.0), Value(24.0), Value(120.0), Value((num(top2_37303) - 12.0)), Value(1.0)}; call(G.bx_3625, undefined, t71929, uint32_t(5)); }), Value(0.5), TX(1424), Value(0.8)}; invoke(t71927, NM(1804), SITE(44276), t71928, uint32_t(4)); }); });
(void)({ const Value t71930 = P14_37302; ({ const Value t71931[] = {({ const Value t71932[] = {Value(50.0), Value(50.0), Value(57.0), top2_37303}; call(G.bx_3625, undefined, t71932, uint32_t(4)); }), TX(2532)}; invoke(t71930, NM(96), SITE(44277), t71931, uint32_t(2)); }); });
(void)({ const Value t71933[] = {P14_37302, Value((num(top2_37303) - 14.0)), Value(w_37304), TX(2532)}; call(G.deck3_3709, undefined, t71933, uint32_t(4)); });
Value d_37305 = ({ const Value t71934[] = {Value((-112.0)), Value(46.0), Value(112.0), Value(57.0), Value(1.0)}; call(G.bx_3625, undefined, t71934, uint32_t(5)); });
(void)({ const Value t71935 = P14_37302; ({ const Value t71936[] = {d_37305, TX(2531)}; invoke(t71935, NM(181), SITE(44278), t71936, uint32_t(2)); }); });
(void)({ const Value t71937 = P14_37302; ({ const Value t71938[] = {d_37305, Value(46.0), Value(57.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.15)})})}; invoke(t71937, NM(236), SITE(44279), t71938, uint32_t(4)); }); });
{ double x_37306 = 0.0;
for (; (x_37306 < 108.0); (void)(x_37306 = (x_37306 + 30.0))) {
{
(void)({ const Value t71940 = P14_37302; ({ const Value t71941[] = {({ const Value t71942[] = {Value(({ double t71943 = x_37306; (t71943 + (truthy(x_37306) ? 0.0 : 1.0)); })), Value(48.4), Value((x_37306 + 15.0)), Value(54.6)}; call(G.bx_3625, undefined, t71942, uint32_t(4)); }), listed({Value(160.0), Value(34.0), Value(30.0)})}; invoke(t71940, NM(96), SITE(44280), t71941, uint32_t(2)); }); });
(void)({ const Value t71944 = P14_37302; ({ const Value t71945[] = {({ const Value t71946[] = {Value((x_37306 + 15.0)), Value(48.4), Value(Jmin((x_37306 + 30.0), 111.0)), Value(54.6)}; call(G.bx_3625, undefined, t71946, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t71944, NM(96), SITE(44281), t71945, uint32_t(2)); }); });
}
} }
(void)({ const Value t71947 = P14_37302; ({ const Value t71948[] = {({ const Value t71949[] = {Value(62.0), Value((num(top2_37303) - 28.0)), Value(122.0), Value((num(top2_37303) - 12.0)), Value(2.0)}; call(G.bx_3625, undefined, t71949, uint32_t(5)); }), TX(2510)}; invoke(t71947, NM(96), SITE(44282), t71948, uint32_t(2)); }); });
for (Walk t71950(listed({listed({TX(46), Value(112.0)}), listed({TX(1857), Value(94.0)}), listed({TX(2524), Value(76.0)})})); t71950.next();) { const Value t71951 = listOf(t71950.now()); Value k_37307 = element(t71951, 0.0); Value x_37308 = element(t71951, 1.0);
{
(void)({ const Value t71952 = P14_37302; ({ const Value t71953[] = {k_37307, ({ const Value t71954[] = {x_37308, Value((num(top2_37303) - 20.0)), Value(6.0)}; call(G.ov_3626, undefined, t71954, uint32_t(3)); })}; invoke(t71952, NM(257), SITE(44283), t71953, uint32_t(2)); }); });
(void)({ const Value t71955 = P14_37302; ({ const Value t71956[] = {({ const Value t71957[] = {x_37308, Value((num(top2_37303) - 20.0)), Value(6.4)}; call(G.ov_3626, undefined, t71957, uint32_t(3)); }), Value(0.9), TX(1424), Value(0.8)}; invoke(t71955, NM(1804), SITE(44284), t71956, uint32_t(4)); }); });
}
}
for (Walk t71958(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t71958.next();) { Value x_37309 = t71958.now();
(void)({ const Value t71959 = P14_37302; ({ const Value t71960[] = {({ const Value t71961[] = {Value((num(x_37309) - 4.0)), Value((num(top2_37303) - 9.0)), add(x_37309, Value(4.0)), Value((num(top2_37303) - 5.0)), Value(1.0)}; call(G.bx_3625, undefined, t71961, uint32_t(5)); }), TX(45)}; invoke(t71959, NM(181), SITE(44285), t71960, uint32_t(2)); }); });
}
(void)({ const Value t71962 = P14_37302; ({ const Value t71963[] = {Value((-34.0)), Value((num(top2_37303) - 22.0)), Value(30.5), Value(14.0)}; invoke(t71962, NM(573), SITE(44286), t71963, uint32_t(4)); }); });
return undefined;
}
// function 133789
Value w4678(const Call& c) { (void)c;     Value n3_37728 = c[0]; 
return Value((num(n3_37728) * 0.92));
}
// strip5 137165
Value f4699(Value r_37858, Value w_37859, double a0_37860, double a1_37861, Value fill_37862, double side7_37863, double inner2_37864, Value x_37828, Value P14_37836, Value B12_37831) { if (missing(side7_37863)) side7_37863 = 1.0; if (missing(inner2_37864)) inner2_37864 = 0.0; 
(void)({ const Value t73257 = x_37828; invoke(t73257, NM(159), SITE(45096), nullptr, uint32_t(0)); });
{ double a2_37865 = a0_37860;
for (; (a2_37865 <= (a1_37861 + 0.1)); (void)(a2_37865 = (a2_37865 + 4.0))) {
{
const Value t73259 = listOf(f4698(r_37858, a2_37865, B12_37831)); Value h4_37866 = element(t73259, 0.0); Value z_37867 = element(t73259, 1.0);
(void)({ const Value t73260 = x_37828; ({ Arr* t73261 = array(1); spread(t73261, ({ const Value t73262[] = {Value((side7_37863 * num(w_37859))), h4_37866, z_37867}; call(P14_37836, undefined, t73262, uint32_t(3)); })); const Value t73261r = invoke(t73260, NM(165), SITE(45097), t73261->a, uint32_t(t73261->n)); keep(t73261); t73261r; }); });
}
} }
{ double a2_37868 = a1_37861;
for (; (a2_37868 >= (a0_37860 - 0.1)); (void)(a2_37868 = (a2_37868 - 4.0))) {
{
const Value t73264 = listOf(f4698(r_37858, a2_37868, B12_37831)); Value h4_37869 = element(t73264, 0.0); Value z_37870 = element(t73264, 1.0);
(void)({ const Value t73265 = x_37828; ({ Arr* t73266 = array(1); spread(t73266, ({ const Value t73267[] = {Value(((side7_37863 * inner2_37864) - num((truthy(inner2_37864) ? Value(0.0) : w_37859)))), h4_37869, z_37870}; call(P14_37836, undefined, t73267, uint32_t(3)); })); const Value t73266r = invoke(t73265, NM(165), SITE(45098), t73266->a, uint32_t(t73266->n)); keep(t73266); t73266r; }); });
}
} }
(void)({ const Value t73268 = x_37828; invoke(t73268, NM(164), SITE(45099), nullptr, uint32_t(0)); });
(void)({ const Value t73269 = fill_37862; set(x_37828, NM(25), t73269, SITE(45100)); t73269; });
(void)({ const Value t73270 = x_37828; invoke(t73270, NM(161), SITE(45101), nullptr, uint32_t(0)); });
return undefined;
}
// nearest 150697
Value f4801(Value from3_38537, Value list5_38538, Value dir_38539) { 
Value a2_38540 = ({ const Value t74558 = from3_38537; invoke(t74558, NM(11), SITE(45878), nullptr, uint32_t(0)); }); double ax2_38541 = (num(({ Value t74559 = get(a2_38540, NM(12), SITE(45879)); add(t74559, get(a2_38540, NM(300), SITE(45880))); })) / 2.0); double ay2_38542 = (num(({ Value t74560 = get(a2_38540, NM(13), SITE(45881)); add(t74560, get(a2_38540, NM(1869), SITE(45882))); })) / 2.0);
Value best2_38543 = null; double cost_38544 = 1000000000.0;
for (Walk t74561(list5_38538); t74561.next();) { Value e_38545 = t74561.now();
{
if (equal(e_38545, from3_38537)) {
continue;
}
Value b_38546 = ({ const Value t74562 = e_38545; invoke(t74562, NM(11), SITE(45883), nullptr, uint32_t(0)); }); double dx_38547 = ((num(({ Value t74563 = get(b_38546, NM(12), SITE(45884)); add(t74563, get(b_38546, NM(300), SITE(45885))); })) / 2.0) - ax2_38541); double dy_38548 = ((num(({ Value t74564 = get(b_38546, NM(13), SITE(45886)); add(t74564, get(b_38546, NM(1869), SITE(45887))); })) / 2.0) - ay2_38542); double gap3_38549 = (equal(dir_38539, TX(790)) ? ({ Value t74565 = get(a2_38540, NM(13), SITE(45888)); (num(t74565) - num(get(b_38546, NM(1869), SITE(45889)))); }) : (equal(dir_38539, TX(2724)) ? ({ Value t74566 = get(b_38546, NM(13), SITE(45890)); (num(t74566) - num(get(a2_38540, NM(1869), SITE(45891)))); }) : (equal(dir_38539, TX(12)) ? ({ Value t74567 = get(a2_38540, NM(12), SITE(45892)); (num(t74567) - num(get(b_38546, NM(300), SITE(45893)))); }) : ({ Value t74568 = get(b_38546, NM(12), SITE(45894)); (num(t74568) - num(get(a2_38540, NM(300), SITE(45895)))); }))));
if ((gap3_38549 < (-3.0))) {
continue;
}
double side7_38550 = ((equal(dir_38539, TX(790)) || equal(dir_38539, TX(2724))) ? ((Jmax(0.0, ({ double t74571 = ({ Value t74569 = get(a2_38540, NM(12), SITE(45896)); Jmax(num(t74569), num(get(b_38546, NM(12), SITE(45897)))); }); (t74571 - ({ Value t74570 = get(a2_38540, NM(300), SITE(45898)); Jmin(num(t74570), num(get(b_38546, NM(300), SITE(45899)))); })); })) * 2.0) + (std::fabs(dx_38547) * 0.2)) : ((Jmax(0.0, ({ double t74574 = ({ Value t74572 = get(a2_38540, NM(13), SITE(45900)); Jmax(num(t74572), num(get(b_38546, NM(13), SITE(45901)))); }); (t74574 - ({ Value t74573 = get(a2_38540, NM(1869), SITE(45902)); Jmin(num(t74573), num(get(b_38546, NM(1869), SITE(45903)))); })); })) * 6.0) + (std::fabs(dy_38548) * 0.3))); double c2_38551 = (Jmax(0.0, gap3_38549) + side7_38550);
if ((c2_38551 < cost_38544)) {
{
(void)(cost_38544 = c2_38551);
(void)(best2_38543 = e_38545);
}
}
}
}
return best2_38543;
}
// function 151298
Value w4823(const Call& c) { (void)c;   const Value c2_38698 = c.fn->held_()[0];  Value g_38699 = c[0]; 
return Value(({ Value t74768 = get(g_38699, NM(930), SITE(46185)); !equal(t74768, get(c2_38698, NM(49), SITE(46186))); }));
}
// function 151388
Value w4839(const Call& c) { (void)c;   const Value s2_38735 = c.fn->held_()[0];  Value k_38754 = c[0]; 
return Value((!truthy(element(f4859(s2_38735), k_38754)) && f4860(s2_38735, k_38754)));
}
// rest 151169
Value w4893(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_38594 = c.fn->held_()[0]; Box* own8_38569 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_38565 = c.fn->held_()[2]; Box* stamp3_38568 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_38563 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_38562 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value did_38619 = c.fn->held_()[6]; const Value hit2_38571 = c.fn->held_()[7]; Box* HANDS2_38557 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* show4_38597 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* note2_38561 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* carName2_38578 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* money2_38588 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* round53_38589 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* FAULTS2_38558 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* cap4_38586 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* the2_38580 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* canHave2_38596 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* bodily_38616 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* known4_38566 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* sponsorOffers2_38598 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* OWNED2_38615 = reinterpret_cast<Box*>(c.fn->held_()[21].b);  Value s2_38897 = c[0]; Value id_38898 = c[1]; 
(void)({ const Value t75332[] = {s2_38897}; call(free4_38594, undefined, t75332, uint32_t(1)); });
Value c2_38899 = ({ const Value t75333[] = {s2_38897, id_38898}; call(own8_38569->v, undefined, t75333, uint32_t(2)); }); Value x_38900 = ({ const Value t75337 = ({ Value t75335; t75335 = ({ const Value t75336 = c2_38899; if (t75336.none()) goto L75334; get(t75336, NM(449), SITE(46759)); }); L75334: t75335; }); !truthy(t75337) ? t75337 : f4857(c2_38899); });
(void)({ const Value t75338[] = {({ const Value t75345 = ({ const Value t75341 = x_38900; !truthy(t75341) ? t75341 : Value(({ Value t75340 = get(c2_38899, NM(924), SITE(46760)); less(t75340, ({ const Value t75339[] = {s2_38897}; call(stamp3_38568->v, undefined, t75339, uint32_t(1)); }), 2); })); }); !truthy(t75345) ? t75345 : Value(!truthy(({ Value t75343; t75343 = ({ const Value t75344 = get(c2_38899, NM(1914), SITE(46761)); if (t75344.none()) goto L75342; get(t75344, NM(12), SITE(46762)); }); L75342: t75343; }))); }), TX(2811)}; call(need3_38565, undefined, t75338, uint32_t(2)); });
Value l_38901 = ({ const Value t75347 = get(({ Value t75346 = G.KITS_90; element(t75346, get(get(c2_38899, NM(449), SITE(46763)), NM(135), SITE(46764))); }), NM(626), SITE(46765)); ({ const Value t75348[] = {Value(function(w4894, "", 1, {c2_38899}, 2))}; invoke(t75347, NM(52), SITE(46766), t75348, uint32_t(1)); }); }); Value p_38902 = f4903(c2_38899, round53_38589, HANDS2_38557);
(void)({ const Value t75349[] = {s2_38897, get(p_38902, NM(477), SITE(46767))}; call(cash3_38563->v, undefined, t75349, uint32_t(2)); });
(void)({ const Value t75350[] = {s2_38897, Value((-num(get(p_38902, NM(477), SITE(46768))))), TX(2931)}; call(pay2_38562->v, undefined, t75350, uint32_t(3)); });
Value t_38903 = TX(2);
for (Walk t75351(l_38901); t75351.next();) { Value x2_38905 = t75351.now();
(void)(t_38903 = ({ Value t75353 = get(x2_38905, NM(49), SITE(46769)); f4808(s2_38897, c2_38899, t75353, ({ const Value t75352[] = {s2_38897, get(get(HANDS2_38557->v, NM(1978), SITE(46770)), NM(1973), SITE(46771))}; call(hit2_38571, undefined, t75352, uint32_t(2)); }), TX(2886), FAULTS2_38558, cap4_38586, the2_38580, canHave2_38596, bodily_38616, known4_38566, stamp3_38568, sponsorOffers2_38598, OWNED2_38615); }));
}
(void)({ const Value t75356 = ({ Value t75355 = ({ const Value t75354[] = {s2_38897}; call(stamp3_38568->v, undefined, t75354, uint32_t(1)); }); add(t75355, get(p_38902, NM(1962), SITE(46772))); }); set(c2_38899, NM(924), t75356, SITE(46773)); t75356; });
(void)({ const Value t75357 = listed({TX(2886), get(c2_38899, NM(924), SITE(46774))}); set(c2_38899, NM(53), t75357, SITE(46775)); t75357; });
(void)({ const Value t75358 = glue({TX(2933), t_38903}); set(c2_38899, NM(1878), t75358, SITE(46776)); t75358; });
(void)({ const Value t75359[] = {s2_38897, TX(2886), get(({ Value t75360 = G.KITS_90; element(t75360, get(get(c2_38899, NM(449), SITE(46777)), NM(135), SITE(46778))); }), NM(6), SITE(46779)), TX(2934), ({ const Value t75363 = ({ const Value t75361 = l_38901; ({ const Value t75362[] = {Value(function(w4895, "", 1, {}, 2))}; invoke(t75361, NM(472), SITE(46780), t75362, uint32_t(1)); }); }); ({ const Value t75364[] = {Value(0.0), Value(8.0)}; invoke(t75363, NM(211), SITE(46781), t75364, uint32_t(2)); }); }), Value(14.0), Value(false)}; call(show4_38597->v, undefined, t75359, uint32_t(7)); });
(void)({ const Value t75365[] = {s2_38897, glue({TX(2935), ({ const Value t75366[] = {get(({ Value t75367 = G.KITS_90; element(t75367, get(get(c2_38899, NM(449), SITE(46782)), NM(135), SITE(46783))); }), NM(6), SITE(46784))}; call(carName2_38578->v, undefined, t75366, uint32_t(1)); }), TX(2936), ({ const Value t75368[] = {get(p_38902, NM(477), SITE(46785))}; call(money2_38588->v, undefined, t75368, uint32_t(1)); }), TX(2762), get(p_38902, NM(1962), SITE(46786)), TX(2937)})}; call(note2_38561->v, undefined, t75365, uint32_t(2)); });
return undefined;
}
// function 151423
Value w4926(const Call& c) { (void)c;   const Value c2_38962 = c.fn->held_()[0];  Value x_38963 = c[0]; 
return Value(({ Value t75529 = get(x_38963, NM(49), SITE(46931)); equal(t75529, ({ Value t75527; t75527 = ({ const Value t75528 = get(c2_38962, NM(1914), SITE(46932)); if (t75528.none()) goto L75526; get(t75528, NM(397), SITE(46933)); }); L75526: t75527; })); }));
}
// bark2 152521
Value f4940(Value s2_39041, Value id_39042, Value how_39043, Value m3_39044, Box* ctx_38976, Box* n3_38975, Value D9_38974) { Globals& G = *now_; if (missing(m3_39044)) m3_39044 = Value(object()); 
Value l_39045 = ({ Value t75667; t75667 = ({ const Value t75668 = element(G.BARKS_4590, id_39042); if (t75668.none()) goto L75666; element(t75668, how_39043); }); L75666: t75667; });
if (!truthy(l_39045)) {
return TX(2);
}
Value st4_39046 = get(s2_39041, NM(1983), SITE(47073)); Value x_39047 = ({ Obj* t75669 = object(4); copyInto(t75669, f4949(s2_39041, n3_38975, D9_38974)); t75669->put(NM(1997), ({ Value t75672 = ({ const Value t75670 = get(m3_39044, NM(4), SITE(47074)); truthy(t75670) ? t75670 : Value(0.0); }); add(t75672, ({ const Value t75671 = get(m3_39044, NM(183), SITE(47075)); truthy(t75671) ? t75671 : Value(0.0); })); })); t75669->put(NM(336), ({ const Value t75673 = get(m3_39044, NM(336), SITE(47076)); truthy(t75673) ? t75673 : Value(0.0); })); t75669->put(NM(1337), ({ const Value t75674 = get(m3_39044, NM(1337), SITE(47077)); !t75674.none() ? t75674 : Value(2.0); })); Value{t75669}; }); Value q2_39048 = (truthy(st4_39046) ? ({ const Value t75676 = get(st4_39046, NM(554), SITE(47078)); const Value t75677 = add(id_39042, how_39043); Value t75675 = element(t75676, t75677); if (!truthy(t75675)) { t75675 = Value(array()); put(t75676, t75677, t75675); } t75675; }) : Value(array())); Value can5_39049 = ({ const Value t75680 = ({ const Value t75678 = l_39045; ({ const Value t75679[] = {Value(function(w4941, "", 2, {}, 2))}; invoke(t75678, NM(16), SITE(47079), t75679, uint32_t(1)); }); }); ({ const Value t75681[] = {Value(function(w4942, "", 1, {l_39045, x_39047}, 2))}; invoke(t75680, NM(52), SITE(47080), t75681, uint32_t(1)); }); });
Value free4_39050 = ({ const Value t75682 = can5_39049; ({ const Value t75683[] = {Value(function(w4943, "", 1, {q2_39048}, 2))}; invoke(t75682, NM(52), SITE(47081), t75683, uint32_t(1)); }); });
if (!truthy(lengthOf(free4_39050, SITE(47082)))) {
{
(void)({ const Value t75684 = q2_39048; ({ const Value t75685[] = {Value(0.0), Value((num(lengthOf(q2_39048, SITE(47083))) - 1.0))}; invoke(t75684, NM(318), SITE(47084), t75685, uint32_t(2)); }); });
(void)(free4_39050 = ({ const Value t75686 = can5_39049; ({ const Value t75687[] = {Value(function(w4944, "", 1, {q2_39048}, 2))}; invoke(t75686, NM(52), SITE(47085), t75687, uint32_t(1)); }); }));
if (!truthy(lengthOf(free4_39050, SITE(47086)))) {
(void)(free4_39050 = can5_39049);
}
}
}
Value own8_39051 = ({ const Value t75688 = free4_39050; ({ const Value t75689[] = {Value(function(w4945, "", 1, {l_39045}, 2))}; invoke(t75688, NM(52), SITE(47087), t75689, uint32_t(1)); }); }); Value k_39052 = (truthy(lengthOf(own8_39051, SITE(47095))) ? element(own8_39051, 0.0) : ({ Value t75696 = free4_39050; element(t75696, std::floor(({ Value t75695 = ({ const Value t75690[] = {({ const Value t75691 = get(s2_39041, NM(106), SITE(47088)); truthy(t75691) ? t75691 : Value(1.0); }), get(x_39047, NM(1342), SITE(47089)), get(get(s2_39041, NM(1912), SITE(47090)), NM(962), SITE(47091)), ({ Value t75694 = lengthOf(id_39042, SITE(47092)); add(t75694, ({ const Value t75692 = how_39043; ({ const Value t75693[] = {Value(0.0)}; invoke(t75692, NM(150), SITE(47093), t75693, uint32_t(1)); }); })); })}; call(G.hash_224, undefined, t75690, uint32_t(4)); }); (num(t75695) * num(lengthOf(free4_39050, SITE(47094)))); }))); }));
(void)({ const Value t75697 = q2_39048; ({ const Value t75698[] = {k_39052}; invoke(t75697, NM(2), SITE(47096), t75698, uint32_t(1)); }); });
return element(element(l_39045, k_39052), 0.0);
}
Value w4940(const Call& c) { (void)c; Box* ctx_38976 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_38975 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D9_38974 = c.fn->held_()[2]; return Value(f4940(c[0], c[1], c[2], c[3], ctx_38976, n3_38975, D9_38974)); }
// function 153568
Value w5065(const Call& c) { (void)c;   const Value what_39462 = c.fn->held_()[0];  Value x_39479 = c[0]; 
return Value(equal(get(x_39479, NM(181), SITE(48213)), what_39462));
}
// function 155504
Value w5174(const Call& c) { (void)c;   const Value car3_39869 = c.fn->held_()[0];  Value l_39872 = c[0]; 
return f5173(get(l_39872, NM(930), SITE(50096)));
}
// d 155807
double f5215(Value i_39956) { Globals& G = *now_; 
return (truthy(element(G.T3_4615, i_39956)) ? ({ double t79106 = G.SHORT4_4701; (t79106 / (num(element(get(element(G.T3_4615, i_39956), NM(1861), SITE(50393)), 2.0)) / 3.6)); }) : 0.0);
}
// page 156215
Value f5218(Value p_39963, Value m3_39964, Value o_39965) { Globals& G = *now_; if (missing(o_39965)) o_39965 = Value(object()); 
const Value t79113 = listOf(element(G.PAGES_4879, m3_39964)); Value i_39966 = element(t79113, 0.0); Value coat3_39967 = element(t79113, 1.0); Value words2_39968 = element(t79113, 2.0); Value A3_39969 = element(G.ART_1313, i_39966); double S37_39970 = ({ double t79114 = (0.33 / num(lengthOf(A3_39969, SITE(50403)))); Jmin(t79114, (0.17 / num(get(A3_39969, NM(40), SITE(50404))))); }); double W8_39971 = 0.374; double H6_39972 = 0.285; double x02_39973 = 0.023; double y02_39974 = 0.3;
(void)({ const Value t79115 = p_39963; ({ const Value t79116[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.62), TX(3681)}; invoke(t79115, NM(126), SITE(50405), t79116, uint32_t(5)); }); });
{ double n4_39978 = 0.0;
for (; (n4_39978 < 9.0); (n4_39978 = (n4_39978 + 1.0))) {
(void)({ const Value t79118 = p_39963; ({ const Value t79119[] = {Value((0.05 + (n4_39978 * 0.04))), Value(0.607), Value(0.006), TX(1636), Value(0.0)}; invoke(t79118, NM(112), SITE(50406), t79119, uint32_t(5)); }); });
} }
(void)({ const Value t79120 = p_39963; ({ const Value t79121[] = {Value(0.21), Value(0.632), Value(0.009), TX(1697)}; invoke(t79120, NM(112), SITE(50407), t79121, uint32_t(4)); }); });
(void)({ const Value t79122 = p_39963; ({ const Value t79123[] = {Value(x02_39973), Value(y02_39974), Value(W8_39971), Value(H6_39972), Value(function(w5219, "", 1, {A3_39969, Value(x02_39973), Value(W8_39971), Value(S37_39970), Value(y02_39974), Value(H6_39972), i_39966, coat3_39967, m3_39964}, 2))}; invoke(t79122, NM(290), SITE(50408), t79123, uint32_t(5)); }); });
(void)({ const Value t79124 = p_39963; ({ const Value t79125[] = {Value(x02_39973), Value(y02_39974), Value(W8_39971), Value(H6_39972), Value(0.0), TX(3682), Value(0.0), Value(0.003)}; invoke(t79124, NM(126), SITE(50409), t79125, uint32_t(8)); }); });
(void)({ const Value t79126 = p_39963; ({ const Value t79127[] = {add(TX(3683), ({ const Value t79128 = element(G.MONTHS_4878, m3_39964); invoke(t79128, NM(1563), SITE(50410), nullptr, uint32_t(0)); })), Value(0.21), Value(0.25), Value(0.046), TX(3684)}; invoke(t79126, NM(122), SITE(50411), t79127, uint32_t(5)); }); });
(void)({ const Value t79129 = p_39963; ({ const Value t79130[] = {words2_39968, Value(0.21), Value(0.222), Value(0.0235), TX(3685), TX(11), Value(500.0)}; invoke(t79129, NM(122), SITE(50412), t79130, uint32_t(7)); }); });
Value n3_39975 = element(G.DAYS_4880, m3_39964); double first3_39976 = Jmod(num(add(({ const Value t79133 = ({ const Value t79131[] = {({ const Value t79132 = get(o_39965, NM(395), SITE(50413)); truthy(t79132) ? t79132 : Value(2026.0); }), m3_39964, Value(1.0)}; construct(global(NM(511), SITE(50414)), t79131, uint32_t(3)); }); invoke(t79133, NM(2166), SITE(50415), nullptr, uint32_t(0)); }), Value(6.0))), 7.0); Value t_39977 = ({ const Value t79134 = get(o_39965, NM(263), SITE(50416)); truthy(t79134) ? t79134 : Value(12.0); });
{ double d_40032 = 1.0;
for (; less(Value(d_40032), n3_39975, 2); (d_40032 = (d_40032 + 1.0))) {
{
double q2_40033 = ((d_40032 + first3_39976) - 1.0); double a2_40034 = (0.057 + (Jmod(q2_40033, 7.0) * 0.051)); double b_40035 = (0.178 - (double(i32((q2_40033 / 7.0)) | i32(0.0)) * 0.029));
(void)({ const Value t79136 = p_39963; ({ const Value t79137[] = {Value(toStr(Value(d_40032))), Value(a2_40034), Value(b_40035), Value(0.022), ((Jmod(q2_40033, 7.0) == 6.0) ? TX(3686) : TX(3687)), TX(11), Value(600.0)}; invoke(t79136, NM(122), SITE(50417), t79137, uint32_t(7)); }); });
if (less(Value(d_40032), t_39977, 0)) {
(void)({ const Value t79138 = p_39963; ({ const Value t79139[] = {listed({listed({Value((a2_40034 - 0.012)), Value((b_40035 - 0.001))}), listed({Value((a2_40034 + 0.012)), Value((b_40035 + 0.016))})}), TX(3688), Value(0.0025)}; invoke(t79138, NM(183), SITE(50418), t79139, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// P14 156221
Value f5223(Value x_39993, double y_39994, double at14_39981, double S37_39970, double g_39982) { 
return listed({Value((at14_39981 + (num(x_39993) * S37_39970))), Value((g_39982 + (y_39994 * S37_39970)))});
}
// function 156278
Value w5226(const Call& c) { (void)c;   const Value i_39966 = c.fn->held_()[0]; const Value A3_39969 = c.fn->held_()[1]; const double S37_39970 = num(c.fn->held_()[2]); const Value coat3_39967 = c.fn->held_()[3];  Value p3_40013 = c[0]; 
return ({ const Value t79293 = p3_40013; ({ const Value t79294[] = {i_39966, Value(((-num(get(({ const Value t79295 = get(A3_39969, NM(583), SITE(50508)); ({ const Value t79296[] = {Value((-1.0))}; invoke(t79295, NM(53), SITE(50509), t79296, uint32_t(1)); }); }), NM(7), SITE(50510)))) * S37_39970)), Value(((-num(get(({ const Value t79297 = get(A3_39969, NM(583), SITE(50511)); ({ const Value t79298[] = {Value((-1.0))}; invoke(t79297, NM(53), SITE(50512), t79298, uint32_t(1)); }); }), NM(126), SITE(50513)))) * S37_39970)), Value(S37_39970), made(SHAPE(832), {coat3_39967, Value((num(lengthOf(get(A3_39969, NM(583), SITE(50514)), SITE(50515))) - 1.0))})}; invoke(t79293, NM(930), SITE(50516), t79294, uint32_t(5)); }); });
}
// function 156607
Value w5266(const Call& c) { (void)c;     Value p2_40187 = c[0]; 
(void)({ const Value t79628 = p2_40187; ({ const Value t79629[] = {Value((-0.05)), Value(0.0), Value(1.02), Value(2.12), TX(3818)}; invoke(t79628, NM(126), SITE(50699), t79629, uint32_t(5)); }); });
(void)({ const Value t79630 = p2_40187; ({ const Value t79631[] = {Value(0.0), Value(0.0), Value(0.92), Value(2.05), TX(3847)}; invoke(t79630, NM(126), SITE(50700), t79631, uint32_t(5)); }); });
(void)({ const Value t79632 = p2_40187; ({ const Value t79633[] = {Value(0.12), Value(1.2), Value(0.68), Value(0.62), TX(3848)}; invoke(t79632, NM(126), SITE(50701), t79633, uint32_t(5)); }); });
(void)({ const Value t79634 = p2_40187; ({ const Value t79635[] = {TX(3849), Value(0.46), Value(1.45), Value(0.12), TX(3850)}; invoke(t79634, NM(122), SITE(50702), t79635, uint32_t(5)); }); });
(void)({ const Value t79636 = p2_40187; ({ const Value t79637[] = {TX(3851), Value(0.46), Value(1.32), Value(0.055), TX(3850), TX(11), Value(500.0)}; invoke(t79636, NM(122), SITE(50703), t79637, uint32_t(7)); }); });
(void)({ const Value t79638 = p2_40187; ({ const Value t79639[] = {Value(0.83), Value(1.0), Value(0.028), TX(3852)}; invoke(t79638, NM(112), SITE(50704), t79639, uint32_t(4)); }); });
return undefined;
}
// function 156692
Value w5292(const Call& c) { Globals& G = *now_; (void)c;   const Value b_40217 = c.fn->held_()[0]; const Value a2_40216 = c.fn->held_()[1];  Value p2_40240 = c[0]; 
double L3_40241 = (num(b_40217) - num(a2_40216)); double D9_40242 = G.DEEP4_4889;
(void)({ const Value t79749 = p2_40240; ({ const Value t79750[] = {Value((-0.12)), Value(((-D9_40242) - 0.12)), Value((L3_40241 + 0.24)), Value((D9_40242 + 0.12)), TX(3875)}; invoke(t79749, NM(126), SITE(50759), t79750, uint32_t(5)); }); });
(void)({ const Value t79751 = p2_40240; ({ const Value t79752[] = {Value(0.0), Value((-D9_40242)), Value(L3_40241), Value(D9_40242), ({ const Value t79753 = p2_40240; ({ const Value t79754[] = {Value(0.0), Value(0.0), Value(0.0), Value((-D9_40242)), listed({Value(0.0), TX(3876)}), listed({Value(0.5), TX(3877)}), listed({Value(1.0), TX(3878)})}; invoke(t79753, NM(236), SITE(50760), t79754, uint32_t(7)); }); })}; invoke(t79751, NM(126), SITE(50761), t79752, uint32_t(5)); }); });
{ double n3_40243 = 0.0;
for (; (n3_40243 < 5.0); (n3_40243 = (n3_40243 + 1.0))) {
(void)({ const Value t79756 = p2_40240; ({ const Value t79757[] = {listed({listed({Value(0.0), Value((((-0.3) * n3_40243) - 0.15))}), listed({Value(L3_40241), Value((((-0.3) * n3_40243) - 0.15))})}), TX(3879), Value(0.01)}; invoke(t79756, NM(183), SITE(50762), t79757, uint32_t(3)); }); });
} }
(void)({ const Value t79758 = p2_40240; ({ const Value t79759[] = {Value((L3_40241 * 0.72)), Value(((-D9_40242) + 0.012)), Value(0.42), Value(0.02), TX(3880), Value(0.0)}; invoke(t79758, NM(216), SITE(50763), t79759, uint32_t(6)); }); });
(void)({ const Value t79760 = p2_40240; ({ const Value t79761[] = {listed({listed({Value((L3_40241 * 0.62)), Value(((-D9_40242) + 0.016))}), listed({Value((L3_40241 * 0.74)), Value(((-D9_40242) + 0.016))})}), TX(3881), Value(0.006)}; invoke(t79760, NM(183), SITE(50764), t79761, uint32_t(3)); }); });
{ double n3_40244 = 0.0;
for (; (n3_40244 < 5.0); (n3_40244 = (n3_40244 + 1.0))) {
(void)({ const Value t79763 = p2_40240; ({ const Value t79764[] = {listed({listed({Value(0.06), Value(((-0.25) - (n3_40244 * 0.27)))}), listed({Value(0.06), Value(((-0.2) - (n3_40244 * 0.27)))}), listed({Value(0.3), Value(((-0.2) - (n3_40244 * 0.27)))}), listed({Value(0.3), Value(((-0.25) - (n3_40244 * 0.27)))})}), TX(3882), Value(0.022)}; invoke(t79763, NM(183), SITE(50765), t79764, uint32_t(3)); }); });
} }
(void)({ const Value t79765 = p2_40240; ({ const Value t79766[] = {TX(3883), Value((L3_40241 * 0.5)), Value((-0.36)), Value(0.1), TX(3884)}; invoke(t79765, NM(122), SITE(50766), t79766, uint32_t(5)); }); });
(void)({ const Value t79767 = p2_40240; ({ const Value t79768[] = {Value((L3_40241 * 0.28)), Value((-D9_40242)), Value(function(w5293, "", 1, {}, 2))}; invoke(t79767, NM(431), SITE(50767), t79768, uint32_t(3)); }); });
(void)({ const Value t79769 = p2_40240; ({ const Value t79770[] = {Value((L3_40241 - 0.5)), Value((-1.02)), Value(0.5), Value(0.03), TX(3835)}; invoke(t79769, NM(126), SITE(50768), t79770, uint32_t(5)); }); });
(void)({ const Value t79771 = p2_40240; ({ const Value t79772[] = {Value((L3_40241 - 0.42)), Value((-0.99)), Value(function(w5294, "", 1, {}, 2))}; invoke(t79771, NM(431), SITE(50769), t79772, uint32_t(3)); }); });
return undefined;
}
// lift3 157080
Value f5299(Value p_40278, Value G16_40279, Value up6_40280, Value near13_40281) { Globals& G = *now_; 
double top2_40282 = Jmax(0.06, (num(add(up6_40280, get(G16_40279, NM(528), SITE(50840)))) - 0.13)); double a2_40283 = (truthy(near13_40281) ? 0.0 : 0.05); Value c2_40284 = (truthy(near13_40281) ? TX(3889) : TX(1550)); double y_40285 = (truthy(near13_40281) ? 0.0 : 0.02);
(void)({ const Value t79840 = p_40278; ({ const Value t79841[] = {Value((num(get(G16_40279, NM(128), SITE(50841))) - 0.32)), Value((-0.012)), Value(0.64), Value(0.02), TX(1636), Value(1.0)}; invoke(t79840, NM(126), SITE(50842), t79841, uint32_t(6)); }); });
if (less(up6_40280, Value(0.02), 1)) {
(void)({ const Value t79842 = p_40278; ({ const Value t79843[] = {Value(((num(get(G16_40279, NM(128), SITE(50843))) - 0.065) + a2_40283)), Value(y_40285), Value(0.13), Value((top2_40282 - 0.05)), ({ const Value t79844 = p_40278; ({ const Value t79845[] = {Value((num(get(G16_40279, NM(128), SITE(50844))) - 0.065)), Value(0.0), add(get(G16_40279, NM(128), SITE(50845)), Value(0.065)), Value(0.0), listed({Value(0.0), (truthy(near13_40281) ? TX(3890) : TX(3891))}), listed({Value(0.35), (truthy(near13_40281) ? TX(3892) : TX(3893))}), listed({Value(1.0), (truthy(near13_40281) ? TX(3894) : TX(22))})}; invoke(t79844, NM(236), SITE(50846), t79845, uint32_t(7)); }); })}; invoke(t79842, NM(126), SITE(50847), t79843, uint32_t(5)); }); });
}
if (less(up6_40280, Value(0.3), 1)) {
(void)({ const Value t79846 = p_40278; ({ const Value t79847[] = {TX(3895), get(G16_40279, NM(128), SITE(50848)), Value((top2_40282 - 0.03)), Value(0.05), TX(3779), TX(11), Value(600.0)}; invoke(t79846, NM(122), SITE(50849), t79847, uint32_t(7)); }); });
}
const Value t79850 = listOf(listed({Value(({ Value t79848 = get(G16_40279, NM(128), SITE(50850)); (num(t79848) - Jmin(0.92, (num(get(G16_40279, NM(1118), SITE(50851))) * 0.33))); })), ({ Value t79849 = get(G16_40279, NM(128), SITE(50852)); add(t79849, Value(Jmin(0.92, (num(get(G16_40279, NM(1118), SITE(50853))) * 0.33)))); })})); Value s2_40286 = element(t79850, 0.0); Value e_40287 = element(t79850, 1.0);
(void)({ const Value t79851 = p_40278; ({ const Value t79852[] = {Value((num(s2_40286) - 0.05)), Value((top2_40282 - 0.075)), Value(((num(e_40287) - num(s2_40286)) + 0.1)), Value(0.085), (truthy(near13_40281) ? TX(3896) : TX(3897)), Value(1.0), Value(0.015)}; invoke(t79851, NM(126), SITE(50854), t79852, uint32_t(7)); }); });
if (less(up6_40280, Value(0.02), 1)) {
for (Walk t79853(listed({s2_40286, e_40287})); t79853.next();) { Value q2_40288 = t79853.now();
{
(void)({ const Value t79854 = p_40278; ({ const Value t79855[] = {Value((num(q2_40288) - 0.035)), Value(top2_40282), Value(0.07), Value(Jmax(0.02, ((num(add(up6_40280, get(G16_40279, NM(528), SITE(50855)))) - top2_40282) - 0.02))), TX(1636)}; invoke(t79854, NM(126), SITE(50856), t79855, uint32_t(5)); }); });
(void)({ const Value t79856 = p_40278; ({ const Value t79857[] = {Value((num(q2_40288) - 0.06)), Value((num(add(up6_40280, get(G16_40279, NM(528), SITE(50857)))) - 0.035)), Value(0.12), Value(0.035), TX(232), Value(1.0), Value(0.01)}; invoke(t79856, NM(126), SITE(50858), t79857, uint32_t(7)); }); });
}
}
}
if (truthy(({ const Value t79859 = ({ const Value t79858 = near13_40281; !truthy(t79858) ? t79858 : Value(equal(get(G16_40279, NM(56), SITE(50859)), TX(1226))); }); !truthy(t79859) ? t79859 : Value(less(up6_40280, Value(0.02), 1)); }))) {
for (Walk t79860(listed({listed({Value((num(get(get(G16_40279, NM(359), SITE(50860)), NM(7), SITE(50861))) - 0.2)), Value((num(get(G16_40279, NM(428), SITE(50862))) * 0.6)), e_40287}), listed({add(get(get(G16_40279, NM(533), SITE(50863)), NM(7), SITE(50864)), Value(0.2)), Value((num(get(G16_40279, NM(428), SITE(50865))) * 0.56)), s2_40286})})); t79860.next();) { const Value t79861 = listOf(t79860.now()); Value a3_40289 = element(t79861, 0.0); Value b_40290 = element(t79861, 1.0); Value q2_40291 = element(t79861, 2.0);
{
Value y2_40292 = add(up6_40280, b_40290); double m3_40293 = 0.42; Value X_40294 = ({ const Value t79862[] = {a3_40289, q2_40291, Value(m3_40293)}; call(G.mix18_4898, undefined, t79862, uint32_t(3)); }); Value Y_40295 = ({ const Value t79863[] = {y2_40292, Value((top2_40282 - 0.02)), Value(m3_40293)}; call(G.mix18_4898, undefined, t79863, uint32_t(3)); }); double r_40296 = ({ double t79864 = ((top2_40282 - 0.02) - num(y2_40292)); std::atan2(t79864, (num(q2_40291) - num(a3_40289))); });
(void)({ const Value t79865 = p_40278; ({ const Value t79866[] = {listed({listed({a3_40289, y2_40292}), listed({q2_40291, Value((top2_40282 - 0.02))})}), TX(3898), Value(0.036)}; invoke(t79865, NM(183), SITE(50866), t79866, uint32_t(3)); }); });
(void)({ const Value t79867 = p_40278; ({ const Value t79868[] = {listed({listed({a3_40289, y2_40292}), listed({q2_40291, Value((top2_40282 - 0.02))})}), TX(3899), Value(0.024)}; invoke(t79867, NM(183), SITE(50867), t79868, uint32_t(3)); }); });
(void)({ const Value t79869 = p_40278; ({ const Value t79870[] = {X_40294, Y_40295, Value(function(w5300, "", 1, {}, 2)), Value(r_40296)}; invoke(t79869, NM(431), SITE(50868), t79870, uint32_t(4)); }); });
(void)({ const Value t79871 = p_40278; ({ const Value t79872[] = {a3_40289, y2_40292, Value(0.014), TX(1661), Value(0.7)}; invoke(t79871, NM(112), SITE(50869), t79872, uint32_t(5)); }); });
(void)({ const Value t79873 = p_40278; ({ const Value t79874[] = {q2_40291, Value((top2_40282 - 0.02)), Value(0.014), TX(1661), Value(0.7)}; invoke(t79873, NM(112), SITE(50870), t79874, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 157823
Value w5362(const Call& c) { (void)c;   const Value w_40527 = c.fn->held_()[0]; const Value k_40524 = c.fn->held_()[1]; const double top2_40532 = num(c.fn->held_()[2]); const Value X_40525 = c.fn->held_()[3]; const Value P14_40522 = c.fn->held_()[4];  Value p2_40545 = c[0]; 
double L3_40546 = (num(w_40527) / num(k_40524)); double up6_40547 = (top2_40532 / num(k_40524));
{ double a2_40548 = (Jmod((num(({ const Value t80376[] = {get(P14_40522, NM(128), SITE(51175))}; call(X_40525, undefined, t80376, uint32_t(1)); })) / num(k_40524)), 1.5) - 1.5);
for (; (a2_40548 < L3_40546); (void)(a2_40548 = (a2_40548 + 1.5))) {
{
(void)({ const Value t80377 = p2_40545; ({ const Value t80378[] = {Value(a2_40548), Value(0.0), Value(0.12), Value(up6_40547), TX(3969), Value(0.0)}; invoke(t80377, NM(126), SITE(51176), t80378, uint32_t(6)); }); });
if ((up6_40547 > 0.5)) {
(void)({ const Value t80379 = p2_40545; ({ const Value t80380[] = {listed({listed({Value((a2_40548 + 0.06)), Value(0.0)}), listed({Value((a2_40548 + 0.8)), Value(Jmin(up6_40547, 0.8))}), listed({Value((a2_40548 + 1.56)), Value(0.0)})}), TX(3970), Value(0.06)}; invoke(t80379, NM(183), SITE(51177), t80380, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 158011
Value w5389(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_40523 = c.fn->held_()[0];  Value p2_40623 = c[0]; 
return ({ const Value t80603[] = {p2_40623, made(SHAPE(861), {get(s2_40523, NM(276), SITE(51283))})}; call(G.covered_4970, undefined, t80603, uint32_t(2)); });
}
// function 158014
Value w5392(const Call& c) { (void)c;   const Value s2_40523 = c.fn->held_()[0];  Value p2_40626 = c[0]; 
(void)({ const Value t80606 = p2_40626; ({ const Value t80607[] = {Value(0.37), Value(0.45), Value(0.5)}; invoke(t80606, NM(315), SITE(51285), t80607, uint32_t(3)); }); });
{ double r_40627 = 0.0;
for (; (r_40627 < 5.0); (r_40627 = (r_40627 + 1.0))) {
{ double c2_40628 = 0.0;
for (; ({ double t80610 = c2_40628; (t80610 < (6.0 - double(i32(r_40627) & i32(1.0)))); }); (c2_40628 = (c2_40628 + 1.0))) {
if (({ double t80613 = ({ double t80611 = (r_40627 * 6.0); (t80611 + c2_40628); }); (t80613 < (28.0 - num(({ const Value t80612 = get(s2_40523, NM(2069), SITE(51286)); truthy(t80612) ? t80612 : Value(0.0); })))); })) {
(void)({ const Value t80614 = p2_40626; ({ const Value t80615[] = {Value(({ double t80616 = (0.07 + (c2_40628 * 0.122)); (t80616 + (truthy(double(i32(r_40627) & i32(1.0))) ? 0.061 : 0.0)); })), Value((0.06 + (r_40627 * 0.105))), Value(0.058), ({ Value t80618 = listed({TX(4052), TX(4053), TX(4054)}); element(t80618, Jmod(({ double t80617 = r_40627; (t80617 + c2_40628); }), 3.0)); }), TX(4055), Value(0.014)}; invoke(t80614, NM(112), SITE(51287), t80615, uint32_t(6)); }); });
}
} }
} }
return undefined;
}
// function 158372
Value w5410(const Call& c) { (void)c;     Value p2_40690 = c[0]; 
(void)({ const Value t80760 = p2_40690; ({ const Value t80761[] = {Value(0.06), Value(0.02), Value(function(w5411, "", 1, {}, 2)), Value((-0.5))}; invoke(t80760, NM(431), SITE(51375), t80761, uint32_t(4)); }); });
return undefined;
}
// function 158379
Value w5412(const Call& c) { Globals& G = *now_; (void)c;   const Value t_40686 = c.fn->held_()[0]; const Value s2_40685 = c.fn->held_()[1]; const Value r_40694 = c.fn->held_()[2];  Value p2_40695 = c[0]; 
return ({ const Value t80763 = p2_40695; ({ const Value t80764[] = {Value(0.0), Value((-0.004)), Value(function(w5413, "", 1, {t_40686, s2_40685}, 2)), ({ const Value t80765[] = {r_40694, Value((-0.3)), Value(0.3)}; call(G.clamp35_4941, undefined, t80765, uint32_t(3)); })}; invoke(t80763, NM(431), SITE(51376), t80764, uint32_t(4)); }); });
}
// function 159722
Value w5531(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_41067 = c.fn->held_()[0];  Value p3_41070 = c[0]; 
return ({ const Value t82033[] = {p3_41070, q2_41067}; call(G.box4_1539, undefined, t82033, uint32_t(2)); });
}
// function 159724
Value w5532(const Call& c) { (void)c;     Value p2_41071 = c[0]; 
return ({ const Value t82034 = p2_41071; ({ const Value t82035[] = {Value(0.0), Value(0.0), Value(function(w5533, "", 1, {}, 2)), Value((-0.02))}; invoke(t82034, NM(431), SITE(52027), t82035, uint32_t(4)); }); });
}
// x 161062
double f5659(Value t_41465) { Globals& G = *now_; 
return ((-9.0) * ({ double t82875 = (1.0 - (num(({ const Value t82873[] = {Value(Jmin(1.0, (num(t_41465) / 4.4)))}; call(G.ease17_5080, undefined, t82873, uint32_t(1)); })) * 0.2)); (t82875 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t82874[] = {Value((num(t_41465) / 4.4))}; call(G.clamp38_5079, undefined, t82874, uint32_t(1)); }))), 2.0)))); }));
}
// booth 161382
Value f5746(Value c2_41741, Value from3_41742, Value wild3_41743) { Globals& G = *now_; 
const Value t83397 = c2_41741; needObject(t83397); Value G16_41744 = get(t83397, NM(425), SITE(52905)); Value col_41745 = (truthy(wild3_41743) ? get(({ Value t83400 = G.WILD3_1258; element(t83400, ({ const Value t83398 = get(c2_41741, NM(1021), SITE(52906)); ({ const Value t83399[] = {Value(2.0)}; invoke(t83398, NM(211), SITE(52907), t83399, uint32_t(1)); }); })); }), NM(128), SITE(52908)) : get(({ const Value t83401[] = {get(G16_41744, NM(110), SITE(52909)), get(c2_41741, NM(1021), SITE(52910))}; call(G.paintOf2_1261, undefined, t83401, uint32_t(2)); }), NM(128), SITE(52911))); double A3_41746 = 1.52; double B12_41747 = 3.08; Value way3_41748 = f5734(G16_41744, 0.16, A3_41746, (A3_41746 + 0.06), (B12_41747 - 0.06)); Value look7_41749 = (truthy(wild3_41743) ? made(SHAPE(954), {TX(4471), Value(0.0), TX(4472), Value(0.95)}) : made(SHAPE(955), {TX(4473), Value(0.45), TX(4142)})); Value base10_41750 = ({ Obj* t83402 = object(4); copyInto(t83402, G.WHITE31_5134); copyInto(t83402, look7_41749); t83402->put(NM(664), Value(1.0)); t83402->put(NM(149), TX(4474)); Value{t83402}; }); double wx_41751 = (num(get(G16_41744, NM(534), SITE(52912))) - 0.8); double high4_41752 = Jmax(2.95, num(add(get(G16_41744, NM(428), SITE(52913)), Value(0.75)))); Value lx2_41753 = ({ Value t83403 = get(G16_41744, NM(532), SITE(52914)); add(t83403, Value((truthy(get(G16_41744, NM(1133), SITE(52915))) ? 0.75 : 0.62))); });
Value host4_41754 = made(SHAPE(956), {get(c2_41741, NM(909), SITE(52916)), Value((wx_41751 + 0.4)), Value((-1.0)), TX(941), Value(1.0), Value(1.0)});
Value scene3_41755 = Value(function(w5747, "scene3", 7, {G16_41744, Value(high4_41752), Value(wx_41751), host4_41754}, 2));
return made(SHAPE(942), {TX(4183), Value(4.9), listed({Value(0.16), Value((B12_41747 - 0.02))}), listed({Value(A3_41746), Value(B12_41747)}), Value(function(w5748, "view", 1, {G16_41744, Value(B12_41747)}, 2)), listed({listed({Value(0.5), get(c2_41741, NM(909), SITE(52917)), (truthy(wild3_41743) ? TX(2045) : TX(4475))})}), listed({listed({Value(0.0), TX(4475), Value(0.0), Value(0.5), Value(4.9)}), listed({Value(0.14), TX(766), Value(0.0), Value(0.5), Value((A3_41746 - 0.02))}), listed({Value((A3_41746 + 0.06)), TX(766), Value(0.0), Value(0.5), Value((B12_41747 - 0.06))}), listed({Value((B12_41747 + 0.15)), TX(3941)})}), Value(function(w5749, "at", 1, {Value(B12_41747), way3_41748, base10_41750, Value(A3_41746), from3_41742, scene3_41755, host4_41754, G16_41744, col_41745, lx2_41753}, 0))});
}
// function 164381
Value w5905(const Call& c) { (void)c;   const Value G16_42425 = c.fn->held_()[0]; const Value d_42423 = c.fn->held_()[1]; const Value t_42438 = c.fn->held_()[2];  Value p2_42447 = c[0]; 
return f5881(p2_42447, G16_42425, get(d_42423, NM(235), SITE(53712)), t_42438);
}
// function 172530
Value w6013(const Call& c) { (void)c;   const Value t_42870 = c.fn->held_()[0];  Value r_42877 = c[0]; Value g_42878 = c[1]; 
return Value(({ double t85572 = (num(r_42877) * num(get(t_42870, NM(2136), SITE(54413)))); (t85572 * num(({ const Value t85571 = element(get(t_42870, NM(2312), SITE(54414)), g_42878); !t85571.none() ? t85571 : Value(1.0); }))); }));
}
// function 175043
Value w6079(const Call& c) { Globals& G = *now_; (void)c;   const Value own8_43065 = c.fn->held_()[0]; const Value used_43066 = c.fn->held_()[1];  const Value t86555 = listOf(c[0]); Value a2_43072 = element(t86555, 0.0); Value q2_43073 = element(t86555, 1.0); 
return listed({a2_43072, (isIn(a2_43072, own8_43065) ? element(own8_43065, a2_43072) : ({ const Value t86559 = ({ const Value t86557 = ({ const Value t86556[] = {q2_43073}; call(G.codes_4546, undefined, t86556, uint32_t(1)); }); ({ const Value t86558[] = {Value(function(w6080, "", 1, {used_43066}, 2))}; invoke(t86557, NM(52), SITE(55500), t86558, uint32_t(1)); }); }); invoke(t86559, NM(17), SITE(55501), nullptr, uint32_t(0)); }))});
}
// function 175578
Value w6093(const Call& c) { Globals& G = *now_; (void)c;   Box* t_43154 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t87351 = G.stage_5572; ({ const Value t87352[] = {t_43154->v}; invoke(t87351, NM(307), SITE(56459), t87352, uint32_t(1)); }); });
}
// clamp 154
Value w6134(const Call& c) { (void)c;     Value x_43223 = c[0]; Value t87449 = c[1]; if (t87449.undef()) t87449 = Value(0.0); Value a2_43224 = t87449; Value t87450 = c[2]; if (t87450.undef()) t87450 = Value(1.0); Value b_43225 = t87450; 
return (less(x_43223, a2_43224, 0) ? a2_43224 : (less(x_43223, b_43225, 1) ? b_43225 : x_43223));
}
// chip 274
Value w6138(const Call& c) { Globals& G = *now_; (void)c;      
Value now4_43237 = ({ const Value t87576 = global(NM(1028), SITE(56674)); invoke(t87576, NM(939), SITE(56675), nullptr, uint32_t(0)); });
if (truthy(({ Value t87578; t87578 = ({ const Value t87579 = get(G.CHIP_43, NM(283), SITE(56676)); if (t87579.none()) goto L87577; invoke(t87579, NM(1122), SITE(56677), nullptr, uint32_t(0)); }); L87577: t87578; }))) {
{
(void)({ Value t87581; t87581 = ({ const Value t87582 = get(get(G.CHIP_43, NM(283), SITE(56678)), NM(2191), SITE(56679)); if (t87582.none()) goto L87580; ({ const Value t87583[] = {Value(false)}; invoke(t87582, NM(2415), SITE(56680), t87583, uint32_t(1)); }); }); L87580: t87581; });
(void)({ Value t87585 = G.CHIP_43; ({ const Value t87584 = ({ 0.0; undefined; }); set(t87585, NM(283), t87584, SITE(56681)); t87584; }); });
(void)({ Value t87587 = G.CHIP_43; ({ const Value t87586 = (((num(now4_43237) - num(get(G.CHIP_43, NM(1204), SITE(56683)))) > 60000.0) ? Value(1.0) : add(get(G.CHIP_43, NM(1903), SITE(56682)), Value(1.0))); set(t87587, NM(1903), t87586, SITE(56684)); t87586; }); });
(void)({ Value t87589 = G.CHIP_43; ({ const Value t87588 = add(now4_43237, Value((700.0 * Jpow(num(get(G.CHIP_43, NM(1903), SITE(56685))), 2.0)))); set(t87589, NM(53), t87588, SITE(56686)); t87588; }); });
}
}
if (((!truthy(get(G.CHIP_43, NM(101), SITE(56687))) || less(get(G.CHIP_43, NM(1903), SITE(56688)), Value(6.0), 1)) || less(now4_43237, get(G.CHIP_43, NM(53), SITE(56689)), 0))) {
return null;
}
if (({ Value t87590 = get(G.CHIP_43, NM(283), SITE(56690)); equal(t87590, ({ 0.0; undefined; })); })) {
{
(void)call(G.watch_29, undefined, nullptr, uint32_t(0));
(void)({ const Value t87591 = now4_43237; set(G.CHIP_43, NM(1204), t87591, SITE(56691)); t87591; });
(void)({ Value t87597 = G.CHIP_43; ({ const Value t87596 = ({ const Value t87592 = G.Flat_28; ({ const Value t87593[] = {({ const Value t87594 = global(NM(5), SITE(56692)); ({ const Value t87595[] = {TX(18)}; invoke(t87594, NM(39), SITE(56693), t87595, uint32_t(1)); }); })}; invoke(t87592, NM(1029), SITE(56694), t87593, uint32_t(1)); }); }); set(t87597, NM(283), t87596, SITE(56695)); t87596; }); });
if (truthy(get(G.CHIP_43, NM(283), SITE(56696)))) {
{
(void)({ const Value t87598[] = {get(G.CHIP_43, NM(283), SITE(56697))}; call(G.passOn_45, undefined, t87598, uint32_t(1)); });
(void)({ const double t87599 = 0.0; set(G.CHIP_43, NM(1186), Value(t87599), SITE(56698)); t87599; });
}
} else {
if ((({ const Value t87600 = G.CHIP_43; const Value t87602 = get(t87600, NM(1186), SITE(56699)); const double t87603 = (num(t87602) + 1.0); set(t87600, NM(1186), Value(t87603), SITE(56700)); t87603; }) < 5.0)) {
{
(void)({ Value t87605 = G.CHIP_43; ({ const Value t87604 = ({ 0.0; undefined; }); set(t87605, NM(283), t87604, SITE(56701)); t87604; }); });
(void)({ Value t87607 = G.CHIP_43; ({ const Value t87606 = add(now4_43237, Value((1000.0 * Jpow(num(get(G.CHIP_43, NM(1186), SITE(56702))), 2.0)))); set(t87607, NM(53), t87606, SITE(56703)); t87606; }); });
(void)({ const Value t87608 = global(NM(2280), SITE(56704)); ({ const Value t87609[] = {add(TX(5037), get(G.CHIP_43, NM(1186), SITE(56705)))}; invoke(t87608, NM(36), SITE(56706), t87609, uint32_t(1)); }); });
return null;
}
}
}
}
}
return get(G.CHIP_43, NM(283), SITE(56707));
}
// setCar 896
Value w6225(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_43570 = c[0]; 
(void)({ const Value t88347 = car3_43570; set(self, NM(930), t88347, SITE(57427)); t88347; });
(void)({ const double t88348 = 40.0; set(self, NM(13), Value(t88348), SITE(57428)); t88348; });
(void)({ const bool t88349 = true; set(get(self, NM(77), SITE(57429)), NM(2362), Value(t88349), SITE(57430)); t88349; });
return undefined;
}
// live 1311
Value w6281(const Call& c) { (void)c; Value self = c.self;  const Value oilT2_43688 = c.fn->held_()[0]; const Value water5_43689 = c.fn->held_()[1]; const Value fuel2_43690 = c.fn->held_()[2]; const Value oilP2_43687 = c.fn->held_()[3]; const Value volt2_43692 = c.fn->held_()[4]; const Value ITAL_43701 = c.fn->held_()[5];  Value p_43868 = c[0]; Value S37_43869 = c[1]; Value D9_43870 = c[2]; Value v_43871 = c[3]; 
Value t_43872 = get(v_43871, NM(122), SITE(57847));
(void)({ const Value t88945 = listed({({ const Value t88940[] = {t_43872}; call(oilT2_43688, undefined, t88940, uint32_t(1)); }), ({ const Value t88941[] = {t_43872}; call(water5_43689, undefined, t88941, uint32_t(1)); }), ({ const Value t88942[] = {t_43872, D9_43870}; call(fuel2_43690, undefined, t88942, uint32_t(2)); }), ({ const Value t88943[] = {t_43872}; call(oilP2_43687, undefined, t88943, uint32_t(1)); }), ({ const Value t88944[] = {t_43872}; call(volt2_43692, undefined, t88944, uint32_t(1)); })}); ({ const Value t88946[] = {Value(function(w6282, "", 2, {p_43868, self}, 2))}; invoke(t88945, NM(21), SITE(57848), t88946, uint32_t(1)); }); });
(void)({ const Value t88947 = p_43868; ({ const Value t88948[] = {get(v_43871, NM(35), SITE(57849)), Value((-61.0)), Value(58.0), Value(19.0), ({ const Value t88949 = v_43871; ({ const Value t88950[] = {TX(5239), TX(5252)}; invoke(t88949, NM(239), SITE(57850), t88950, uint32_t(2)); }); }), ({ Obj* t88951 = object(2); copyInto(t88951, ITAL_43701); t88951->put(NM(2462), Value(17.0)); Value{t88951}; })}; invoke(t88947, NM(2507), SITE(57851), t88948, uint32_t(6)); }); });
(void)({ const Value t88952 = p_43868; ({ const Value t88953[] = {get(v_43871, NM(899), SITE(57852)), Value((-28.0)), Value(54.0), Value(14.5), TX(5239), ({ Obj* t88954 = object(2); copyInto(t88954, ITAL_43701); t88954->put(NM(2462), Value(36.0)); Value{t88954}; })}; invoke(t88952, NM(2507), SITE(57853), t88953, uint32_t(6)); }); });
(void)({ const Value t88955 = p_43868; ({ const Value t88956[] = {get(v_43871, NM(2516), SITE(57854)), Value((-28.0)), Value(66.6), Value(6.8), TX(5240), made(SHAPE(1117), {Value(1.0), Value(36.0)})}; invoke(t88955, NM(37), SITE(57855), t88956, uint32_t(6)); }); });
(void)({ const Value t88957 = p_43868; ({ const Value t88958[] = {Value((-40.0)), Value(0.0), ({ const Value t88959 = p_43868; ({ const Value t88960[] = {S37_43869, get(v_43871, NM(0), SITE(57856))}; invoke(t88959, NM(1385), SITE(57857), t88960, uint32_t(2)); }); }), TX(5253), Value(82.0), Value(5.4), TX(5239), Value(18.0)}; invoke(t88957, NM(552), SITE(57858), t88958, uint32_t(8)); }); });
(void)({ const Value t88961 = p_43868; ({ const Value t88962[] = {Value((-40.0)), Value(0.0), Value(9.0), TX(5254)}; invoke(t88961, NM(231), SITE(57859), t88962, uint32_t(4)); }); });
(void)({ const Value t88963 = p_43868; ({ const Value t88964[] = {Value((-40.0)), Value(0.0), Value(9.0), Value(1.2), TX(5255)}; invoke(t88963, NM(47), SITE(57860), t88964, uint32_t(5)); }); });
return undefined;
}
// function 3119
Value w6431(const Call& c) { (void)c;   const Value clk2_43684 = c.fn->held_()[0]; const Value p_44928 = c.fn->held_()[1]; const Value W8_44931 = c.fn->held_()[2]; const Value st4_44932 = c.fn->held_()[3];  const Value t91657 = listOf(c[0]); Value X_44943 = element(t91657, 0.0); Value y_44944 = element(t91657, 1.0); Value d_44945 = element(t91657, 2.0); Value a2_44946 = element(t91657, 3.0); Value b_44947 = element(t91657, 4.0); Value n3_44948 = element(t91657, 5.0); Value i_44949 = c[1]; 
{ double k_44950 = 0.0;
for (; (k_44950 <= 8.0); (k_44950 = (k_44950 + 1.0))) {
{
Value w_44951 = ({ const Value t91659[] = {Value((num(d_44945) * ((-6.0) + (12.0 * k_44950))))}; call(clk2_43684, undefined, t91659, uint32_t(1)); }); double c2_44952 = std::cos(num(w_44951)); double s2_44953 = std::sin(num(w_44951)); bool e_44954 = ((k_44950 == 0.0) || (k_44950 == 8.0));
(void)({ const Value t91660 = p_44928; ({ const Value t91661[] = {((truthy(i_44949) ? (k_44950 == 0.0) : (k_44950 == 8.0)) ? TX(5744) : W8_44931), Value((e_44954 ? 2.0 : (truthy(Jmod(k_44950, 4.0)) ? 0.8 : 1.6))), add(X_44943, Value((c2_44952 * 30.0))), add(y_44944, Value((s2_44953 * 30.0))), add(X_44943, Value((c2_44952 * ((e_44954 || (k_44950 == 4.0)) ? 24.0 : 27.0)))), add(y_44944, Value((s2_44953 * ((e_44954 || (k_44950 == 4.0)) ? 24.0 : 27.0))))}; invoke(t91660, NM(48), SITE(59417), t91661, uint32_t(6)); }); });
}
} }
(void)({ const Value t91662 = p_44928; ({ const Value t91663[] = {b_44947, add(X_44943, Value((num(d_44945) * (-1.0)))), Value((num(y_44944) - 36.0)), Value(6.4), W8_44931, st4_44932}; invoke(t91662, NM(2507), SITE(59418), t91663, uint32_t(6)); }); });
(void)({ const Value t91664 = p_44928; ({ const Value t91665[] = {a2_44946, add(X_44943, Value((num(d_44945) * 36.0))), add(y_44944, Value(1.0)), Value(6.4), W8_44931, st4_44932}; invoke(t91664, NM(2507), SITE(59419), t91665, uint32_t(6)); }); });
(void)({ const Value t91666 = p_44928; ({ const Value t91667[] = {n3_44948, X_44943, add(y_44944, Value(16.0)), Value(5.8), TX(5706), made(SHAPE(1115), {Value(28.0)})}; invoke(t91666, NM(596), SITE(59420), t91667, uint32_t(6)); }); });
return undefined;
}
// z 4042
Value f6469(Value k_45197, double ax2_45198, double ay2_45199, double bx2_45200, double by3_45201, Value lit6_45184, Value x_45177, Value ch2_45187) { 
if (equal(Value(f6468(k_45197, ch2_45187)), lit6_45184)) {
{
(void)({ const Value t92106 = x_45177; ({ const Value t92107[] = {Value(ax2_45198), Value(ay2_45199)}; invoke(t92106, NM(166), SITE(59702), t92107, uint32_t(2)); }); });
(void)({ const Value t92108 = x_45177; ({ const Value t92109[] = {Value(bx2_45200), Value(by3_45201)}; invoke(t92108, NM(165), SITE(59703), t92109, uint32_t(2)); }); });
}
}
return undefined;
}
// live 5599
Value w6617(const Call& c) { Globals& G = *now_; (void)c;     Value p_46002 = c[0]; Value S37_46003 = c[1]; Value D9_46004 = c[2]; Value v_46005 = c[3]; 
Value s2_46006 = ({ const Value t94386 = Value(toStr(get(v_46005, NM(899), SITE(61149)))); ({ const Value t94387[] = {Value(3.0), TX(10)}; invoke(t94386, NM(987), SITE(61150), t94387, uint32_t(2)); }); });
if (truthy(get(p_46002, NM(326), SITE(61151)))) {
(void)({ const Value t94388 = p_46002; ({ const Value t94389[] = {Value((-35.4)), Value(14.6), Value(15.8), Value(17.8), TX(6025)}; invoke(t94388, NM(214), SITE(61152), t94389, uint32_t(5)); }); });
}
(void)({ const Value t94390 = p_46002; ({ const Value t94391[] = {get(v_46005, NM(35), SITE(61153)), Value((-27.5)), Value(23.5), Value(13.0), (truthy(get(p_46002, NM(326), SITE(61156))) ? ({ const Value t94392 = v_46005; ({ const Value t94393[] = {TX(6115), TX(6124)}; invoke(t94392, NM(239), SITE(61154), t94393, uint32_t(2)); }); }) : ({ const Value t94394 = v_46005; ({ const Value t94395[] = {TX(6125), TX(6126)}; invoke(t94394, NM(239), SITE(61155), t94395, uint32_t(2)); }); })), ({ Obj* t94396 = object(2); copyInto(t94396, G.SANS_126); t94396->put(NM(2462), Value(14.0)); Value{t94396}; })}; invoke(t94390, NM(2507), SITE(61157), t94391, uint32_t(6)); }); });
(void)({ const Value t94397 = p_46002; ({ const Value t94398[] = {(truthy(get(p_46002, NM(2102), SITE(61158))) ? TX(2) : s2_46006), Value(11.5), Value(23.5), Value(13.0), TX(6115), ({ Obj* t94399 = object(3); copyInto(t94399, G.SANS_126); t94399->put(NM(303), Value(0.42)); t94399->put(NM(2462), Value(39.0)); Value{t94399}; })}; invoke(t94397, NM(2507), SITE(61159), t94398, uint32_t(6)); }); });
(void)({ const Value t94400 = p_46002; ({ const Value t94401[] = {get(v_46005, NM(2516), SITE(61160)), Value(9.0), Value(39.0), Value(6.4), TX(6120), made(SHAPE(1117), {Value(1.0), Value(40.0)})}; invoke(t94400, NM(37), SITE(61161), t94401, uint32_t(6)); }); });
(void)({ const Value t94402 = p_46002; ({ const Value t94403[] = {Value(0.0), Value(0.0), ({ const Value t94404 = p_46002; ({ const Value t94405[] = {S37_46003, get(v_46005, NM(0), SITE(61162))}; invoke(t94404, NM(1385), SITE(61163), t94405, uint32_t(2)); }); }), TX(934), Value(78.0), Value(3.8), TX(6127), Value(12.0)}; invoke(t94402, NM(552), SITE(61164), t94403, uint32_t(8)); }); });
(void)({ const Value t94406 = p_46002; ({ const Value t94407[] = {Value(0.0), Value(0.0), Value(10.0), ({ const Value t94408 = p_46002; ({ const Value t94409[] = {Value(0.0), Value(0.0), Value(10.0)}; invoke(t94408, NM(1047), SITE(61165), t94409, uint32_t(3)); }); })}; invoke(t94406, NM(231), SITE(61166), t94407, uint32_t(4)); }); });
return undefined;
}
// marksOf 8493
Value w6967(const Call& c) { Globals& G = *now_; (void)c;     Value land_47464 = c[0]; 
return ({ const Value t98126 = land_47464; Value t98125 = get(t98126, NM(2639), SITE(64438)); if (!truthy(t98125)) { t98125 = ({ Obj* t98127 = object(2); copyInto(t98127, ({ Value t98130 = G.MARKS_243; element(t98130, ({ const Value t98129 = ({ Value t98128 = G.MARK_244; element(t98128, get(land_47464, NM(49), SITE(64440))); }); truthy(t98129) ? t98129 : TX(1830); })); })); copyInto(t98127, get(land_47464, NM(1012), SITE(64441))); Value{t98127}; }); set(t98126, NM(2639), t98125, SITE(64439)); } t98125; });
}
// glowOf2 9257
Value w7029(const Call& c) { Globals& G = *now_; (void)c;     Value w_47934 = c[0]; Value s2_47935 = c[1]; 
Value c2_47936 = ({ const Value t98989 = w_47934; ({ const Value t98990[] = {s2_47935}; invoke(t98989, NM(87), SITE(65166), t98990, uint32_t(1)); }); });
return Value((!truthy(({ Value t98996; t98996 = ({ const Value t98997 = get(c2_47936, NM(90), SITE(65170)); if (t98997.none()) goto L98995; get(t98997, NM(99), SITE(65171)); }); L98995: t98996; })) ? 0.0 : (truthy(({ const Value t98993 = G.LATE3_316; ({ const Value t98994[] = {get(c2_47936, NM(89), SITE(65168))}; invoke(t98993, NM(57), SITE(65169), t98994, uint32_t(1)); }); })) ? 1.0 : (less(({ const Value t98992 = ({ Value t98991 = G.MANY2_315; element(t98991, get(c2_47936, NM(89), SITE(65167))); }); !t98992.none() ? t98992 : Value(2.8); }), Value(3.5), 1) ? 0.7 : 0.4))));
}
// over2 12780
Value w7247(const Call& c) { (void)c;     Value first3_48995 = c[0]; 
return Value(function(w7248, "", 9, {first3_48995}, 2));
}
// r 12826
Value w7261(const Call& c) { Globals& G = *now_; (void)c;   const Value i_49043 = c.fn->held_()[0]; const Value e_49045 = c.fn->held_()[1];  Value q2_49047 = c[0]; 
return ({ const Value t101411[] = {get(i_49043, NM(106), SITE(66789)), e_49045, q2_49047}; call(G.hash_224, undefined, t101411, uint32_t(3)); });
}
// chimney 15181
Value w7400(const Call& c) { (void)c;     Value P14_50055 = c[0]; Value a2_50056 = c[1]; Value h4_50057 = c[2]; Value w_50058 = c[3]; Value t104429 = c[4]; if (t104429.undef()) t104429 = listed({Value(184.0), Value(66.0), Value(56.0)}); Value bands_50059 = t104429; 
(void)({ const Value t104430 = P14_50055; ({ const Value t104431[] = {Value((num(a2_50056) - (num(w_50058) / 2.0))), Value(0.0), w_50058, h4_50057, listed({Value(190.0), Value(184.0), Value(174.0)}), Value((num(w_50058) * 0.62))}; invoke(t104430, NM(255), SITE(68986), t104431, uint32_t(6)); }); });
{ double e_50060 = 0.0;
for (; (e_50060 < 3.0); (e_50060 = (e_50060 + 1.0))) {
{
double u_50061 = (0.8 + (e_50060 * 0.072)); double q2_50062 = ((num(w_50058) * (1.0 - (0.38 * u_50061))) / 2.0);
(void)({ const Value t104433 = P14_50055; ({ const Value t104434[] = {Value((num(a2_50056) - q2_50062)), Value((num(h4_50057) * u_50061)), Value((q2_50062 * 2.0)), Value((num(h4_50057) * 0.036)), bands_50059, Value(false)}; invoke(t104433, NM(82), SITE(68987), t104434, uint32_t(6)); }); });
}
} }
(void)({ const Value t104435 = P14_50055; ({ const Value t104436[] = {a2_50056, add(h4_50057, Value(1.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.2)}; invoke(t104435, NM(257), SITE(68988), t104436, uint32_t(6)); }); });
return undefined;
}
// function 16765
Value w7519(const Call& c) { Globals& G = *now_; (void)c;   const Value name_51051 = c.fn->held_()[0];  Value K_51052 = c[0]; Value l_51053 = c[1]; Value T4_51054 = c[2]; 
Value p_51055 = element(l_51053, 0.0);
if (less(({ const Value t107272 = get(K_51052, NM(78), SITE(70643)); ({ const Value t107273[] = {get(p_51055, NM(83), SITE(70644)), get(T4_51054, NM(108), SITE(70645))}; invoke(t107272, NM(371), SITE(70646), t107273, uint32_t(2)); }); }), Value(1.0), 0)) {
return undefined;
}
Value G16_51056 = ({ Value t107274 = G.ROWG_598; element(t107274, add(name_51051, get(T4_51054, NM(108), SITE(70647)))); }); Value church3_51057 = ({ const Value t107277 = ({ const Value t107275 = G16_51056; !truthy(t107275) ? t107275 : Value(!truthy(get(K_51052, NM(1593), SITE(70648)))); }); !truthy(t107277) ? t107277 : ({ const Value t107276[] = {K_51052, get(T4_51054, NM(108), SITE(70649)), get(T4_51054, NM(236), SITE(70650)), G16_51056}; call(G.kindAt_503, undefined, t107276, uint32_t(4)); }); });
if (truthy(church3_51057)) {
{
Value w_51060 = get(element(G.CHURCH_496, church3_51057), NM(4), SITE(70651)); Value P15_51061 = f126(K_51052, made(SHAPE(33), {Value(({ Value t107279 = get(p_51055, NM(7), SITE(70652)); (num(t107279) - ({ double t107278 = (num(w_51060) / 2.0); (t107278 * num(get(T4_51054, NM(235), SITE(70653)))); })); })), get(p_51055, NM(8), SITE(70654)), get(T4_51054, NM(235), SITE(70655)), ({ const Value t107280[] = {K_51052, get(T4_51054, NM(108), SITE(70656))}; call(G.near22_600, undefined, t107280, uint32_t(2)); }), get(T4_51054, NM(239), SITE(70657)), get(T4_51054, NM(126), SITE(70658))}), undefined);
(void)({ const Value t107281 = element(G.CHURCH_496, church3_51057); ({ const Value t107282[] = {P15_51061, get(T4_51054, NM(126), SITE(70659)), Value(double(i32(num(get(T4_51054, NM(236), SITE(70660)))) & i32(4095.0)))}; invoke(t107281, NM(307), SITE(70661), t107282, uint32_t(3)); }); });
return undefined;
}
}
Value k_51058 = ({ Value t107288 = element(G.SET_597, name_51051); element(t107288, ({ Value t107287 = ({ double t107286 = ({ double t107285 = ({ double t107284 = (num(get(T4_51054, NM(236), SITE(70662))) * 5.0); (t107284 + double(i32((num(({ const Value t107283[] = {get(get(K_51052, NM(119), SITE(70663)), NM(106), SITE(70664)), add(Value(1790.0), get(T4_51054, NM(108), SITE(70665))), Value(double(i32((num(get(T4_51054, NM(236), SITE(70666))) / 11.0)) | i32(0.0)))}; call(G.hash_224, undefined, t107283, uint32_t(3)); })) * 11.0)) | i32(0.0))); }); Jmod(t107285, num(lengthOf(element(G.SET_597, name_51051), SITE(70667)))); }); add(Value(t107286), lengthOf(element(G.SET_597, name_51051), SITE(70668))); }); Jmod(num(t107287), num(lengthOf(element(G.SET_597, name_51051), SITE(70669)))); })); }); Value P14_51059 = ({ Value t107292 = made(SHAPE(33), {get(p_51055, NM(7), SITE(70670)), get(p_51055, NM(8), SITE(70671)), get(T4_51054, NM(235), SITE(70672)), ({ const Value t107289[] = {K_51052, get(T4_51054, NM(108), SITE(70673))}; call(G.near22_600, undefined, t107289, uint32_t(2)); }), get(T4_51054, NM(239), SITE(70674)), get(T4_51054, NM(126), SITE(70675))}); f126(K_51052, t107292, made(SHAPE(183), {Value((less(({ const Value t107290 = T4_51054; ({ const Value t107291[] = {Value(9.0)}; invoke(t107290, NM(126), SITE(70676), t107291, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); });
(void)({ const Value t107293 = get(T4_51054, NM(235), SITE(70677)); set(P14_51059, NM(235), t107293, SITE(70678)); t107293; });
(void)({ const Value t107294 = G.KIND5_596; const Value t107295 = element(t107294, k_51058); ({ const Value t107296[] = {P14_51059, get(T4_51054, NM(126), SITE(70679)), Value(double(i32(num(get(T4_51054, NM(236), SITE(70680)))) & i32(4095.0)))}; call(t107295, t107294, t107296, uint32_t(3)); }); });
return undefined;
}
// has 16800
Value w7528(const Call& c) { (void)c;     Value R3_51096 = c[0]; 
return get(R3_51096, NM(2668), SITE(70755));
}
// function 16956
Value w7542(const Call& c) { (void)c;   const Value own8_51165 = c.fn->held_()[0];  Value q2_51168 = c[0]; 
return Value(!truthy(({ const Value t107458 = own8_51165; ({ const Value t107459[] = {q2_51168}; invoke(t107458, NM(277), SITE(70785), t107459, uint32_t(1)); }); })));
}
// function 18392
Value w7648(const Call& c) { (void)c;     Value a2_51674 = c[0]; 
return listed({listed({a2_51674, Value(0.0)}), listed({a2_51674, Value(1.1)})});
}
// function 21549
Value w7805(const Call& c) { (void)c;   const Value S37_52247 = c.fn->held_()[0]; const Value T4_52244 = c.fn->held_()[1];  Value o_52255 = c[0]; 
return ({ const Value t110251 = ({ const Value t110248 = ({ const Value t110245 = get(o_52255, NM(902), SITE(72910)); !truthy(t110245) ? t110245 : Value(!truthy(get(o_52255, NM(523), SITE(72911)))); }); !truthy(t110248) ? t110248 : Value(!truthy(({ const Value t110246 = S37_52247; ({ const Value t110247[] = {o_52255}; invoke(t110246, NM(57), SITE(72912), t110247, uint32_t(1)); }); }))); }); !truthy(t110251) ? t110251 : Value(({ double t110250 = std::fabs(({ Value t110249 = get(o_52255, NM(77), SITE(72913)); (num(t110249) - num(get(T4_52244, NM(77), SITE(72914)))); })); (t110250 < f7804(o_52255)); })); });
}
// most 22494
Value w7899(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52759 = c[0]; Value to_52760 = c[1]; 
Value z0_52761 = ({ const Value t111380 = self; ({ const Value t111381[] = {o_52759}; invoke(t111380, NM(108), SITE(74102), t111381, uint32_t(1)); }); }); Value h4_52762 = ({ const Value t111382[] = {o_52759}; call(G.halfOf_798, undefined, t111382, uint32_t(1)); });
for (Walk t111383(({ const Value t111384 = self; ({ const Value t111385[] = {o_52759, Value(1.0)}; invoke(t111384, NM(979), SITE(74103), t111385, uint32_t(2)); }); })); t111383.next();) { Value e_52763 = t111383.now();
if (less(get(e_52763, NM(1138), SITE(74104)), Value(1.0), 0)) {
{
if ((less(to_52760, z0_52761, 1) && ({ Value t111386 = get(e_52763, NM(95), SITE(74105)); less(t111386, Value((num(z0_52761) - 0.3)), 1); }))) {
(void)(to_52760 = Value(Jmax(num(z0_52761), ({ Value t111388 = to_52760; Jmin(num(t111388), ({ double t111387 = (num(get(e_52763, NM(95), SITE(74106))) - num(h4_52762)); (t111387 - G.TIGHT_800); })); }))));
} else {
if ((less(to_52760, z0_52761, 0) && ({ Value t111389 = get(e_52763, NM(96), SITE(74107)); less(t111389, add(z0_52761, Value(0.3)), 0); }))) {
(void)(to_52760 = Value(Jmin(num(z0_52761), ({ Value t111391 = to_52760; Jmax(num(t111391), num(({ Value t111390 = add(get(e_52763, NM(96), SITE(74108)), h4_52762); add(t111390, Value(G.TIGHT_800)); }))); }))));
}
}
}
}
}
return to_52760;
}
// between 22878
Value w7941(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52965 = c[0]; Value rel_52966 = c[1]; Value g_52967 = c[2]; 
Value T4_52968 = get(self, NM(830), SITE(74614)); double at14_52969 = Jmax((-0.82), num(({ const Value t111903 = T4_52968; ({ const Value t111904[] = {o_52965}; invoke(t111903, NM(419), SITE(74615), t111904, uint32_t(1)); }); }))); Value E2_52970 = ({ const Value t111905 = get(self, NM(601), SITE(74616)); ({ const Value t111906[] = {o_52965, Value(1.0)}; invoke(t111905, NM(1305), SITE(74617), t111906, uint32_t(2)); }); }); double z_52971 = ({ double t111907 = G.OURS_228; (t111907 + (G.LANE_227 * at14_52969)); }); double far7_52972 = Jmin((num(add(get(E2_52970, NM(624), SITE(74618)), Value(0.2))) - 0.95), (z_52971 + 6.0)); Value gap3_52973 = made(SHAPE(1347), {o_52965, get(self, NM(519), SITE(74619)), ({ Value t111912 = get(self, NM(519), SITE(74620)); add(t111912, ({ const Value t111908[] = {Value(({ double t111911 = ({ double t111910 = ({ double t111909 = (less(get(get(T4_52968, NM(467), SITE(74621)), NM(115), SITE(74622)), Value(1.5), 0) ? ((z_52971 + far7_52972) / 2.0) : (z_52971 + 2.4)); (t111909 - G.OURS_228); }); (t111910 / G.LANE_227); }); (t111911 - num(get(self, NM(519), SITE(74623)))); })), Value(0.0), Value(0.6)}; call(G.clamp4_220, undefined, t111908, uint32_t(3)); })); }), add(({ Value t111914 = get(T4_52968, NM(123), SITE(74624)); add(t111914, Value((num(add(({ Value t111913 = add(g_52967, get(o_52965, NM(58), SITE(74625))); add(t111913, get(T4_52968, NM(58), SITE(74626))); }), Value(4.0))) / Jmax(3.0, num(rel_52966))))); }), Value(0.3))});
(void)({ const Value t111915 = gap3_52973; set(self, NM(303), t111915, SITE(74627)); t111915; });
(void)({ const double t111916 = at14_52969; set(o_52965, NM(2730), Value(t111916), SITE(74628)); t111916; });
(void)({ const Value t111917 = get(T4_52968, NM(833), SITE(74629)); ({ const Value t111918[] = {o_52965, Value(at14_52969), Value(({ Value t111919 = get(gap3_52973, NM(871), SITE(74630)); (num(t111919) - num(get(T4_52968, NM(123), SITE(74631)))); })), Value(true)}; invoke(t111917, NM(1993), SITE(74632), t111918, uint32_t(4)); }); });
(void)({ const double t111920 = 0.0; set(o_52965, NM(1919), Value(t111920), SITE(74633)); t111920; });
({ const Value t111921 = get(self, NM(2277), SITE(74634)); const Value t111923 = get(t111921, NM(303), SITE(74635)); const double t111924 = (num(t111923) + 1.0); set(t111921, NM(303), Value(t111924), SITE(74636)); t111924; });
(void)({ const double t111925 = 1.0; set(self, NM(2216), Value(t111925), SITE(74637)); t111925; });
(void)({ const Value t111926 = TX(1434); set(self, NM(1271), t111926, SITE(74638)); t111926; });
(void)({ const Value t111927 = self; ({ const Value t111928[] = {o_52965, Value(G.LONG_749), TX(6674), Value(0.05)}; invoke(t111927, NM(2111), SITE(74639), t111928, uint32_t(4)); }); });
if (less(get(get(T4_52968, NM(467), SITE(74640)), NM(115), SITE(74641)), Value(1.5), 0)) {
{
for (Walk t111929(get(T4_52968, NM(183), SITE(74642))); t111929.next();) { Value e_52974 = t111929.now();
if ((((less(get(e_52974, NM(114), SITE(74643)), Value(0.0), 0) && !truthy(get(e_52974, NM(523), SITE(74644)))) && ({ Value t111930 = get(e_52974, NM(77), SITE(74645)); less(t111930, Value((num(get(T4_52968, NM(77), SITE(74646))) - 10.0)), 1); })) && ({ double t111935 = ({ Value t111931 = get(e_52974, NM(77), SITE(74647)); (num(t111931) - num(get(T4_52968, NM(77), SITE(74648)))); }); (t111935 < ({ Value t111934 = ({ Value t111932 = get(T4_52968, NM(167), SITE(74649)); add(t111932, get(e_52974, NM(167), SITE(74650))); }); (num(t111934) * (({ Value t111933 = get(gap3_52973, NM(871), SITE(74651)); (num(t111933) - num(get(T4_52968, NM(123), SITE(74652)))); }) + 0.5)); })); }))) {
(void)({ const Value t111936 = get(T4_52968, NM(833), SITE(74653)); ({ const Value t111937[] = {e_52974, Value((-0.32)), Value((({ Value t111938 = get(gap3_52973, NM(871), SITE(74654)); (num(t111938) - num(get(T4_52968, NM(123), SITE(74655)))); }) + 0.3)), Value(true)}; invoke(t111936, NM(1993), SITE(74656), t111937, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// side 23259
Value w7962(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53137 = c[0]; Value c2_53138 = c[1]; 
return ({ const Value t112506[] = {({ Value t112513 = ({ const Value t112507 = self; ({ const Value t112508[] = {c2_53138}; invoke(t112507, NM(53), SITE(75283), t112508, uint32_t(1)); }); }); add(t112513, Value((num(({ Value t112512 = ({ Value t112511 = ({ const Value t112509[] = {c2_53138}; call(G.halfOf_798, undefined, t112509, uint32_t(1)); }); add(t112511, ({ const Value t112510[] = {o_53137}; call(G.halfOf_798, undefined, t112510, uint32_t(1)); })); }); add(t112512, Value((truthy(get(o_53137, NM(593), SITE(75284))) ? G.NEARER_815 : G.BESIDE_814))); })) / 3.7))); }), Value(0.1), Value(0.6)}; call(G.clamp4_220, undefined, t112506, uint32_t(3)); });
}
// crouch 24876
Value w8061(const Call& c) { Globals& G = *now_; (void)c;     Value t_53734 = c[0]; 
return made(SHAPE(1373), {Value(0.4), Value((-0.12)), Value(0.42), listed({Value((0.42 + (0.06 * num(({ const Value t114555[] = {Value((num(t_53734) * 5.0))}; call(G.sin2_844, undefined, t114555, uint32_t(1)); }))))), Value((-0.3))}), listed({Value(0.2), Value((-0.34))}), listed({listed({Value(0.16), Value(0.0)}), listed({Value((-0.06)), Value(0.0)})}), Value(0.2)});
}
// guitar 24926
Value w8083(const Call& c) { Globals& G = *now_; (void)c;     Value t_53765 = c[0]; 
return made(SHAPE(1382), {listed({Value((0.1 + (0.02 * num(({ const Value t114604[] = {Value((num(t_53765) * 9.0))}; call(G.sin2_844, undefined, t114604, uint32_t(1)); }))))), Value(((-0.36) + (0.06 * num(({ const Value t114605[] = {Value((num(t_53765) * 9.0))}; call(G.sin2_844, undefined, t114605, uint32_t(1)); })))))}), listed({Value(0.46), Value(((-0.2) + (0.02 * num(({ const Value t114606[] = {Value((num(t_53765) * 2.0))}; call(G.sin2_844, undefined, t114606, uint32_t(1)); })))))}), Value((0.16 + (0.06 * num(({ const Value t114607[] = {Value((num(t_53765) * 4.5))}; call(G.sin2_844, undefined, t114607, uint32_t(1)); }))))), Value(0.04), Value(0.9)});
}
// fiddle 24928
Value w8085(const Call& c) { Globals& G = *now_; (void)c;     Value t_53767 = c[0]; 
return made(SHAPE(1383), {listed({Value(0.42), Value(0.06)}), listed({Value((0.3 + (0.12 * num(({ const Value t114613[] = {Value((num(t_53767) * 8.0))}; call(G.sin2_844, undefined, t114613, uint32_t(1)); }))))), Value((0.02 - (0.1 * num(({ const Value t114614[] = {Value((num(t_53767) * 8.0))}; call(G.sin2_844, undefined, t114614, uint32_t(1)); })))))}), Value(0.14), Value((0.03 * num(({ const Value t114615[] = {Value((num(t_53767) * 4.0))}; call(G.sin2_844, undefined, t114615, uint32_t(1)); })))), listed({listed({Value(0.12), Value((0.04 * num(({ const Value t114616[] = {Value(0.0), ({ const Value t114617[] = {Value((num(t_53767) * 8.0))}; call(G.sin2_844, undefined, t114617, uint32_t(1)); })}; call(G.max2_847, undefined, t114616, uint32_t(2)); }))))}), listed({Value((-0.06)), Value(0.0)})})});
}
// STRIDE 26136
Value w8177(const Call& c) { Globals& G = *now_; (void)c;     Value name_53927 = c[0]; Value run9_53928 = c[1]; Value t114895 = c[2]; if (t114895.undef()) t114895 = Value(1.0); Value k_53929 = t114895; 
Value q2_53930 = element(G.KIN_897, name_53927);
if (!truthy(q2_53930)) {
return Value((truthy(element(G.GO_902, name_53927)) ? (num(({ const Value t114896 = G.GO_902; const Value t114897 = element(t114896, name_53927); ({ const Value t114898[] = {run9_53928}; call(t114897, t114896, t114898, uint32_t(1)); }); })) * num(k_53929)) : 0.0));
}
Value d_53931 = element(({ Value t114899 = G.GAITS_899; element(t114899, (truthy(run9_53928) ? (truthy(get(q2_53930, NM(766), SITE(77722))) ? TX(454) : TX(455)) : TX(62))); }), 1.0);
return Value((({ double t114901 = ((2.0 * num(({ const Value t114900[] = {q2_53930, run9_53928, d_53931}; call(G.reach__901, undefined, t114900, uint32_t(3)); }))) / num(d_53931)); (t114901 * num(get(q2_53930, NM(77), SITE(77723)))); }) * num(k_53929)));
}
// function 26160
Value w8183(const Call& c) { Globals& G = *now_; (void)c;     Value __53954 = c[0]; Value i_53955 = c[1]; 
double x_53956 = ((-0.8) + (1.45 * num(({ const Value t114925[] = {Value(5.0), i_53955}; call(G.hash_224, undefined, t114925, uint32_t(2)); })))); double y_53957 = (0.42 + (0.58 * num(({ const Value t114926[] = {Value(6.0), i_53955}; call(G.hash_224, undefined, t114926, uint32_t(2)); })))); double r_53958 = (0.016 + (0.05 * Jpow(num(({ const Value t114927[] = {Value(7.0), i_53955}; call(G.hash_224, undefined, t114927, uint32_t(2)); })), 2.0)));
return glue({TX(1643), Value((x_53956 - r_53958)), TX(197), Value(y_53957), TX(1433), Value(r_53958), TX(197), Value(r_53958), TX(2595), Value((2.0 * r_53958)), TX(6690), Value(r_53958), TX(197), Value(r_53958), TX(2595), Value(((-2.0) * r_53958)), TX(6691)});
}
// function 26169
Value w8185(const Call& c) { (void)c;     Value x_53964 = c[0]; Value i_53965 = c[1]; 
return glue({TX(1643), x_53964, TX(6692), add(x_53964, Value(0.06)), TX(6693), Value((num(x_53964) - 0.03)), TX(197), Value((0.56 + (0.05 * double(i32(num(i_53965)) & i32(1.0))))), TX(1525), add(x_53964, Value(0.14)), TX(6693), add(x_53964, Value(0.09)), TX(6694)});
}
// constructor 29087
Value w8232(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_54152 = c[0]; Value land_54153 = c[1]; 
(void)({ const Value t115244 = w_54152; set(self, NM(4), t115244, SITE(77900)); t115244; });
(void)({ const Value t115245 = land_54153; set(self, NM(78), t115245, SITE(77901)); t115245; });
(void)({ const bool t115246 = (equal(get(get(w_54152, NM(78), SITE(77902)), NM(49), SITE(77903)), TX(55)) && !truthy(get(w_54152, NM(92), SITE(77904)))); set(self, NM(325), Value(t115246), SITE(77905)); t115246; });
(void)({ const Value t115247 = listed({construct(global(NM(396), SITE(77906)), nullptr, uint32_t(0)), construct(global(NM(396), SITE(77907)), nullptr, uint32_t(0))}); set(self, NM(90), t115247, SITE(77908)); t115247; });
(void)({ const Value t115248 = listed({construct(global(NM(396), SITE(77909)), nullptr, uint32_t(0)), construct(global(NM(396), SITE(77910)), nullptr, uint32_t(0)), construct(global(NM(396), SITE(77911)), nullptr, uint32_t(0)), construct(global(NM(396), SITE(77912)), nullptr, uint32_t(0))}); set(self, NM(799), t115248, SITE(77913)); t115248; });
(void)({ const Value t115249 = (truthy(get(self, NM(325), SITE(77915))) ? construct(global(NM(454), SITE(77914)), nullptr, uint32_t(0)) : G.WHEELS_985); set(self, NM(1431), t115249, SITE(77916)); t115249; });
return self;
}
// function 29607
Value w8312(const Call& c) { (void)c;     Value a2_54458 = c[0]; 
return get(a2_54458, NM(977), SITE(78366));
}
// scare 29712
Value w8326(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value secs_54499 = c[0]; 
(void)({ const Value t116042 = secs_54499; set(self, NM(2818), t116042, SITE(78551)); t116042; });
return undefined;
}
// begin 29716
static Sleeper g8327(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_54500 = c[0]; 
Value p_54501 = get(self, NM(221), SITE(78552)); Value N8_54502 = get(S37_54500, NM(939), SITE(78553)); Value k_54503 = ({ const Value t116043 = S37_54500; ({ const Value t116044[] = {({ Obj* t116045 = object(8); copyInto(t116045, ({ const Value t116046 = S37_54500; ({ const Value t116047[] = {({ const Value t116048 = S37_54500; ({ const Value t116049[] = {TX(907), TX(886), TX(672), TX(714)}; invoke(t116048, NM(919), SITE(78554), t116049, uint32_t(4)); }); })}; invoke(t116046, NM(909), SITE(78555), t116047, uint32_t(1)); }); })); t116045->put(NM(57), ({ 0.0; undefined; })); t116045->put(NM(143), ({ const Value t116050 = S37_54500; ({ const Value t116051[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t116050, NM(919), SITE(78556), t116051, uint32_t(3)); }); })); t116045->put(NM(667), Value(0.0)); t116045->put(NM(141), Value(0.0)); t116045->put(NM(147), Value(0.0)); t116045->put(NM(654), ({ const Value t116052 = S37_54500; ({ const Value t116053[] = {TX(711), TX(6712), TX(1228), TX(74)}; invoke(t116052, NM(919), SITE(78557), t116053, uint32_t(4)); }); })); t116045->put(NM(135), Value(1.0)); Value{t116045}; }), get(p_54501, NM(864), SITE(78558)), get(G.IN_1049, NM(871), SITE(78559))}; invoke(t116043, NM(448), SITE(78560), t116044, uint32_t(3)); }); });
(void)({ const bool t116054 = true; set(k_54503, NM(431), Value(t116054), SITE(78561)); t116054; });
(void)({ const double t116055 = (-num(get(p_54501, NM(77), SITE(78562)))); set(k_54503, NM(114), Value(t116055), SITE(78563)); t116055; });
(void)({ const Value t116056 = k_54503; set(self, NM(2820), t116056, SITE(78564)); t116056; });
(void)({ const Value t116057 = S37_54500; ({ const Value t116058[] = {({ const Value t116059 = self; ({ const Value t116060[] = {S37_54500, k_54503}; invoke(t116059, NM(638), SITE(78565), t116060, uint32_t(2)); }); })}; invoke(t116057, NM(317), SITE(78566), t116058, uint32_t(1)); }); });
bool wide4_54504 = (({ Value t116061 = get(get(self, NM(2210), SITE(78567)), NM(96), SITE(78568)); (num(t116061) - num(get(get(self, NM(2210), SITE(78569)), NM(95), SITE(78570)))); }) > 12.5);

{ double i_54509 = 0.0; Value n3_54510 = (f8329(S37_54500) ? ({ const Value t116063 = S37_54500; ({ const Value t116064[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t116063, NM(919), SITE(78571), t116064, uint32_t(3)); }); }) : (wide4_54504 ? ({ const Value t116065 = S37_54500; ({ const Value t116066[] = {Value(1.0), Value(2.0), Value(2.0)}; invoke(t116065, NM(919), SITE(78572), t116066, uint32_t(3)); }); }) : ({ const Value t116067 = S37_54500; ({ const Value t116068[] = {Value(0.0), Value(1.0), Value(1.0)}; invoke(t116067, NM(919), SITE(78573), t116068, uint32_t(3)); }); })));
for (; less(Value(i_54509), n3_54510, 0); (i_54509 = (i_54509 + 1.0))) {
(void)({ const Value t116069 = S37_54500; ({ const Value t116070[] = {({ const Value t116071 = self; ({ const Value t116072[] = {S37_54500, Value(true), Value(i_54509)}; invoke(t116071, NM(910), SITE(78574), t116072, uint32_t(3)); }); })}; invoke(t116069, NM(317), SITE(78575), t116070, uint32_t(1)); }); });
} }
if (wide4_54504) {
(void)({ const Value t116073 = S37_54500; ({ const Value t116074[] = {({ const Value t116075 = self; ({ const Value t116076[] = {S37_54500}; invoke(t116075, NM(552), SITE(78576), t116076, uint32_t(1)); }); })}; invoke(t116073, NM(317), SITE(78577), t116074, uint32_t(1)); }); });
}
{ for (; ; ) {
{
(void)(co_await Each{({ const Value t116078 = S37_54500; ({ const Value t116079[] = {Value(({ Value t116082 = ({ const Value t116080 = S37_54500; ({ const Value t116081[] = {Value(40.0), Value(120.0)}; invoke(t116080, NM(115), SITE(78578), t116081, uint32_t(2)); }); }); (num(t116082) / std::sqrt(num(get(get(self, NM(873), SITE(78579)), NM(480), SITE(78580))))); }))}; invoke(t116078, NM(856), SITE(78581), t116079, uint32_t(1)); }); })});
if (truthy(({ const bool t116085 = (({ Value t116083 = f8330(S37_54500, k_54503); less(t116083, Value(f8328(wide4_54504, S37_54500)), 0); }) && !truthy(get(self, NM(2818), SITE(78582)))); !t116085 ? Value(t116085) : ({ const Value t116084 = get(self, NM(873), SITE(78583)); invoke(t116084, NM(2102), SITE(78584), nullptr, uint32_t(0)); }); }))) {
(void)({ const Value t116086 = S37_54500; ({ const Value t116087[] = {({ const Value t116088 = self; ({ const Value t116089[] = {S37_54500, Value(false)}; invoke(t116088, NM(910), SITE(78585), t116089, uint32_t(2)); }); })}; invoke(t116086, NM(317), SITE(78586), t116087, uint32_t(1)); }); });
}
}
} }
co_return undefined;
}
Value w8327(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8327(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30428
Value w8356(const Call& c) { (void)c;     Value y_54604 = c[0]; 
return listed({listed({Value((-5.2)), y_54604}), listed({Value((-1.8)), y_54604})});
}
// function 30795
Value w8402(const Call& c) { (void)c;   const Value K_54797 = c.fn->held_()[0]; const Value g_54799 = c.fn->held_()[1]; const Value z_54800 = c.fn->held_()[2];   
return ({ const Value t117262 = K_54797; ({ const Value t117263[] = {g_54799, z_54800}; invoke(t117262, NM(1474), SITE(79661), t117263, uint32_t(2)); }); });
}
// life 37006
Value w8583(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(601), SITE(81758)), NM(873), SITE(81759));
}
// function 37839
Value w8687(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value r_55661 = c.fn->held_()[0]; const Value only2_55662 = c.fn->held_()[1];  Value p_55673 = c[0]; 
return ({ const Value t121447 = ({ const Value t121444 = ({ const bool t121441 = equal(get(p_55673, NM(126), SITE(82907)), r_55661); !t121441 ? Value(t121441) : ({ const bool t121440 = !truthy(only2_55662); t121440 ? Value(t121440) : ({ const Value t121438 = only2_55662; ({ const Value t121439[] = {get(p_55673, NM(49), SITE(82908))}; invoke(t121438, NM(57), SITE(82909), t121439, uint32_t(1)); }); }); }); }); !truthy(t121444) ? t121444 : ({ const Value t121442 = self; ({ const Value t121443[] = {p_55673}; invoke(t121442, NM(2749), SITE(82910), t121443, uint32_t(1)); }); }); }); !truthy(t121447) ? t121447 : Value(!truthy(({ const Value t121445 = get(self, NM(2848), SITE(82911)); ({ const Value t121446[] = {Value(function(w8688, "", 1, {p_55673}, 2))}; invoke(t121445, NM(55), SITE(82912), t121446, uint32_t(1)); }); }))); });
}
// propeller 38776
Value w8832(const Call& c) { Globals& G = *now_; (void)c;     Value c2_56485 = c[0]; Value x_56486 = c[1]; Value y_56487 = c[2]; Value m3_56488 = c[3]; Value d_56489 = c[4]; Value o_56490 = c[5]; 
double k_56491 = Jmax(num(m3_56488), 0.8);
(void)({ const Value t122907 = c2_56485; invoke(t122907, NM(31), SITE(83940), nullptr, uint32_t(0)); });
(void)({ const Value t122908 = c2_56485; ({ const Value t122909[] = {x_56486, y_56487}; invoke(t122908, NM(180), SITE(83941), t122909, uint32_t(2)); }); });
(void)({ const Value t122910 = c2_56485; ({ const Value t122911[] = {Value((num(d_56489) * k_56491)), Value(k_56491)}; invoke(t122910, NM(155), SITE(83942), t122911, uint32_t(2)); }); });
(void)({ const Value t122912 = get(o_56490, NM(239), SITE(83943)); set(c2_56485, NM(158), t122912, SITE(83944)); t122912; });
(void)({ const double t122913 = (0.7 / k_56491); set(c2_56485, NM(162), Value(t122913), SITE(83945)); t122913; });
(void)({ const Value t122914 = get(o_56490, NM(239), SITE(83946)); set(c2_56485, NM(25), t122914, SITE(83947)); t122914; });
(void)({ const Value t122915 = c2_56485; invoke(t122915, NM(159), SITE(83948), nullptr, uint32_t(0)); });
for (Walk t122916(listed({Value(2.5), Value(0.4)})); t122916.next();) { Value e_56492 = t122916.now();
{
(void)({ const Value t122917 = c2_56485; ({ const Value t122918[] = {add(e_56492, Value(0.28)), Value(1.25)}; invoke(t122917, NM(166), SITE(83949), t122918, uint32_t(2)); }); });
(void)({ const Value t122919 = c2_56485; ({ const Value t122920[] = {e_56492, Value(1.25), Value(0.28), Value(0.0), Value(G.TAU20_1190)}; invoke(t122919, NM(175), SITE(83950), t122920, uint32_t(5)); }); });
}
}
(void)({ const Value t122921 = c2_56485; invoke(t122921, NM(161), SITE(83951), nullptr, uint32_t(0)); });
(void)({ const Value t122922 = c2_56485; invoke(t122922, NM(159), SITE(83952), nullptr, uint32_t(0)); });
(void)({ const Value t122923 = c2_56485; ({ const Value t122924[] = {Value(2.5), Value(0.5)}; invoke(t122923, NM(166), SITE(83953), t122924, uint32_t(2)); }); });
(void)({ const Value t122925 = c2_56485; ({ const Value t122926[] = {Value(2.5), Value(1.2)}; invoke(t122925, NM(165), SITE(83954), t122926, uint32_t(2)); }); });
(void)({ const Value t122927 = c2_56485; ({ const Value t122928[] = {Value(0.8), Value(0.5)}; invoke(t122927, NM(166), SITE(83955), t122928, uint32_t(2)); }); });
(void)({ const Value t122929 = c2_56485; ({ const Value t122930[] = {Value(0.4), Value(1.2)}; invoke(t122929, NM(165), SITE(83956), t122930, uint32_t(2)); }); });
(void)({ const Value t122931 = c2_56485; invoke(t122931, NM(163), SITE(83957), nullptr, uint32_t(0)); });
(void)({ const Value t122934 = ({ const Value t122932 = o_56490; ({ const Value t122933[] = {listed({Value(216.0), Value(218.0), Value(216.0)})}; invoke(t122932, NM(173), SITE(83958), t122933, uint32_t(1)); }); }); set(c2_56485, NM(25), t122934, SITE(83959)); t122934; });
(void)({ const Value t122935 = c2_56485; invoke(t122935, NM(159), SITE(83960), nullptr, uint32_t(0)); });
(void)({ const Value t122936 = c2_56485; ({ const Value t122937[] = {Value(3.3), Value(0.3)}; invoke(t122936, NM(166), SITE(83961), t122937, uint32_t(2)); }); });
(void)({ const Value t122938 = c2_56485; ({ const Value t122939[] = {Value(3.4), Value((-0.35))}; invoke(t122938, NM(165), SITE(83962), t122939, uint32_t(2)); }); });
(void)({ const Value t122940 = c2_56485; ({ const Value t122941[] = {Value(2.6), Value((-0.6)), Value(1.9), Value((-0.55))}; invoke(t122940, NM(212), SITE(83963), t122941, uint32_t(4)); }); });
(void)({ const Value t122942 = c2_56485; ({ const Value t122943[] = {Value(1.3), Value((-1.2))}; invoke(t122942, NM(165), SITE(83964), t122943, uint32_t(2)); }); });
(void)({ const Value t122944 = c2_56485; ({ const Value t122945[] = {Value((-0.6)), Value((-1.2))}; invoke(t122944, NM(165), SITE(83965), t122945, uint32_t(2)); }); });
(void)({ const Value t122946 = c2_56485; ({ const Value t122947[] = {Value((-3.4)), Value((-0.45))}; invoke(t122946, NM(165), SITE(83966), t122947, uint32_t(2)); }); });
(void)({ const Value t122948 = c2_56485; ({ const Value t122949[] = {Value((-4.3)), Value((-1.75))}; invoke(t122948, NM(165), SITE(83967), t122949, uint32_t(2)); }); });
(void)({ const Value t122950 = c2_56485; ({ const Value t122951[] = {Value((-4.75)), Value((-1.75))}; invoke(t122950, NM(165), SITE(83968), t122951, uint32_t(2)); }); });
(void)({ const Value t122952 = c2_56485; ({ const Value t122953[] = {Value((-4.4)), Value((-0.05))}; invoke(t122952, NM(165), SITE(83969), t122953, uint32_t(2)); }); });
(void)({ const Value t122954 = c2_56485; ({ const Value t122955[] = {Value((-1.0)), Value(0.6)}; invoke(t122954, NM(165), SITE(83970), t122955, uint32_t(2)); }); });
(void)({ const Value t122956 = c2_56485; ({ const Value t122957[] = {Value(2.4), Value(0.6)}; invoke(t122956, NM(165), SITE(83971), t122957, uint32_t(2)); }); });
(void)({ const Value t122958 = c2_56485; invoke(t122958, NM(164), SITE(83972), nullptr, uint32_t(0)); });
(void)({ const Value t122959 = c2_56485; invoke(t122959, NM(161), SITE(83973), nullptr, uint32_t(0)); });
(void)({ const Value t122960 = c2_56485; invoke(t122960, NM(163), SITE(83974), nullptr, uint32_t(0)); });
(void)({ const Value t122963 = ({ const Value t122961 = o_56490; ({ const Value t122962[] = {listed({Value(62.0), Value(78.0), Value(90.0)})}; invoke(t122961, NM(173), SITE(83975), t122962, uint32_t(1)); }); }); set(c2_56485, NM(25), t122963, SITE(83976)); t122963; });
(void)({ const Value t122964 = c2_56485; invoke(t122964, NM(159), SITE(83977), nullptr, uint32_t(0)); });
(void)({ const Value t122965 = c2_56485; ({ const Value t122966[] = {Value(1.7), Value((-0.5))}; invoke(t122965, NM(166), SITE(83978), t122966, uint32_t(2)); }); });
(void)({ const Value t122967 = c2_56485; ({ const Value t122968[] = {Value(1.2), Value((-1.05))}; invoke(t122967, NM(165), SITE(83979), t122968, uint32_t(2)); }); });
(void)({ const Value t122969 = c2_56485; ({ const Value t122970[] = {Value((-0.7)), Value((-1.05))}; invoke(t122969, NM(165), SITE(83980), t122970, uint32_t(2)); }); });
(void)({ const Value t122971 = c2_56485; ({ const Value t122972[] = {Value((-1.0)), Value((-0.5))}; invoke(t122971, NM(165), SITE(83981), t122972, uint32_t(2)); }); });
(void)({ const Value t122973 = c2_56485; invoke(t122973, NM(164), SITE(83982), nullptr, uint32_t(0)); });
(void)({ const Value t122974 = c2_56485; invoke(t122974, NM(161), SITE(83983), nullptr, uint32_t(0)); });
(void)({ const Value t122977 = ({ const Value t122975 = o_56490; ({ const Value t122976[] = {listed({Value(170.0), Value(60.0), Value(50.0)})}; invoke(t122975, NM(173), SITE(83984), t122976, uint32_t(1)); }); }); set(c2_56485, NM(25), t122977, SITE(83985)); t122977; });
(void)({ const Value t122978 = c2_56485; ({ const Value t122979[] = {Value((-0.6)), Value((-1.42)), Value(2.0), Value(0.26)}; invoke(t122978, NM(44), SITE(83986), t122979, uint32_t(4)); }); });
(void)({ const Value t122980 = c2_56485; ({ const Value t122981[] = {Value((-4.6)), Value((-0.42)), Value(1.3), Value(0.16)}; invoke(t122980, NM(44), SITE(83987), t122981, uint32_t(4)); }); });
(void)({ const double t122982 = 0.5; set(c2_56485, NM(45), Value(t122982), SITE(83988)); t122982; });
(void)({ const Value t122983 = c2_56485; invoke(t122983, NM(159), SITE(83989), nullptr, uint32_t(0)); });
(void)({ const Value t122984 = c2_56485; ({ const Value t122985[] = {Value(3.5), Value((-1.0))}; invoke(t122984, NM(166), SITE(83990), t122985, uint32_t(2)); }); });
(void)({ const Value t122986 = c2_56485; ({ const Value t122987[] = {Value(3.5), Value(1.0)}; invoke(t122986, NM(165), SITE(83991), t122987, uint32_t(2)); }); });
(void)({ const Value t122988 = c2_56485; invoke(t122988, NM(163), SITE(83992), nullptr, uint32_t(0)); });
(void)({ const double t122989 = 1.0; set(c2_56485, NM(45), Value(t122989), SITE(83993)); t122989; });
(void)({ const Value t122990 = c2_56485; invoke(t122990, NM(38), SITE(83994), nullptr, uint32_t(0)); });
if (less(get(o_56490, NM(203), SITE(83995)), Value(0.1), 1)) {
(void)({ const Value t122991[] = {c2_56485, x_56486, y_56487, o_56490}; call(G.blink_1193, undefined, t122991, uint32_t(4)); });
}
return undefined;
}
// function 41284
Value w8896(const Call& c) { (void)c;     Value l_56799 = c[0]; 
return ({ const Value t123738 = l_56799; ({ const Value t123739[] = {Value(function(w8897, "", 1, {}, 2))}; invoke(t123738, NM(16), SITE(84595), t123739, uint32_t(1)); }); });
}
// function 44700
Value w8963(const Call& c) { (void)c;   const Value d_57098 = c.fn->held_()[0];  Value m3_57107 = c[0]; 
return Value(({ double t124316 = ({ Value t124313 = element(m3_57107, 1.0); (num(t124313) * std::cos(num(get(d_57098, NM(769), SITE(84891))))); }); (t124316 - ({ double t124315 = ({ Value t124314 = element(m3_57107, 2.0); (num(t124314) - num(element(element(get(d_57098, NM(583), SITE(84892)), 0.0), 1.0))); }); (t124315 * std::sin(num(get(d_57098, NM(769), SITE(84893))))); })); }));
}
// mesh 46106
Value w9016(const Call& c) { Globals& G = *now_; (void)c;      
return G.mesh_1578;
}
// can 46136
Value w9041(const Call& c) { Globals& G = *now_; (void)c;      
return G.can_1530;
}
// jacket 46157
Value w9062(const Call& c) { Globals& G = *now_; (void)c;      
return G.jacket_1537;
}
// looks 46307
Value w9113(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_57294 = c[0]; Value b_57295 = c[1]; Value t124720 = c[2]; if (t124720.undef()) t124720 = Value(1.0); Value side7_57296 = t124720; 
Value out10_57297 = Value(array());
{ Value n3_57298 = ({ const Value t124722[] = {Value((num(a2_57294) / G.STEP5_1339))}; call(G.floor4_1342, undefined, t124722, uint32_t(1)); });
for (; less(Value(({ Value t124723 = n3_57298; (num(t124723) * G.STEP5_1339); })), b_57295, 0); (n3_57298 = Value((num(n3_57298) + 1.0)))) {
{
Value k_57299 = ({ const Value t124724 = self; ({ const Value t124725[] = {Value((({ Value t124726 = n3_57298; (num(t124726) * G.STEP5_1339); }) + 1.0)), side7_57296}; invoke(t124724, NM(91), SITE(85131), t124725, uint32_t(2)); }); }); Value q2_57300 = ({ const Value t124727 = out10_57297; ({ const Value t124728[] = {Value((-1.0))}; invoke(t124727, NM(53), SITE(85132), t124728, uint32_t(1)); }); });
if (truthy(({ const Value t124730 = q2_57300; !truthy(t124730) ? t124730 : Value(({ Value t124729 = get(get(q2_57300, NM(135), SITE(85133)), NM(193), SITE(85134)); equal(t124729, get(k_57299, NM(193), SITE(85135))); })); }))) {
(void)({ const Value t124734 = ({ const Value t124731[] = {b_57295, Value(({ double t124733 = ({ Value t124732 = n3_57298; (num(t124732) * G.STEP5_1339); }); (t124733 + G.STEP5_1339); }))}; call(G.min9_1344, undefined, t124731, uint32_t(2)); }); set(q2_57300, NM(96), t124734, SITE(85136)); t124734; });
} else {
(void)({ const Value t124735 = out10_57297; ({ const Value t124736[] = {made(SHAPE(1508), {({ const Value t124737[] = {a2_57294, Value(({ Value t124738 = n3_57298; (num(t124738) * G.STEP5_1339); }))}; call(G.max9_1345, undefined, t124737, uint32_t(2)); }), ({ const Value t124739[] = {b_57295, Value(({ double t124741 = ({ Value t124740 = n3_57298; (num(t124740) * G.STEP5_1339); }); (t124741 + G.STEP5_1339); }))}; call(G.min9_1344, undefined, t124739, uint32_t(2)); }), k_57299})}; invoke(t124735, NM(2), SITE(85137), t124736, uint32_t(1)); }); });
}
}
} }
return out10_57297;
}
// dirt2 46577
Value w9170(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_57610 = c[0]; 
return Value(equal(get(({ const Value t125304 = self; ({ const Value t125305[] = {X_57610}; invoke(t125304, NM(91), SITE(85357), t125305, uint32_t(1)); }); }), NM(56), SITE(85358)), TX(28)));
}
// function 46618
Value w9178(const Call& c) { (void)c;   const Value area5_57637 = c.fn->held_()[0]; const Value k_57635 = c.fn->held_()[1];  Value p_57657 = c[0]; 
return ({ const Value t125420[] = {p_57657, ({ const Value t125421 = get(k_57635, NM(291), SITE(85386)); ({ const Value t125422[] = {Value(function(w9179, "", 2, {}, 2))}; invoke(t125421, NM(16), SITE(85387), t125422, uint32_t(1)); }); }), made(SHAPE(196), {Value(2.0)})}; call(area5_57637, undefined, t125420, uint32_t(3)); });
}
// ageOf 46652
Value w9188(const Call& c) { Globals& G = *now_; (void)c;     Value w_57681 = c[0]; 
Value a2_57682 = ({ const Value t125462 = G.own4_1362; ({ const Value t125463[] = {w_57681}; invoke(t125462, NM(176), SITE(85408), t125463, uint32_t(1)); }); });
if (!truthy(a2_57682)) {
(void)({ const Value t125464 = G.own4_1362; ({ const Value t125465[] = {w_57681, (a2_57682 = ({ const Value t125466[] = {w_57681}; construct(G.Age_1361, t125466, uint32_t(1)); }))}; invoke(t125464, NM(179), SITE(85409), t125465, uint32_t(2)); }); });
}
return a2_57682;
}
// mine 48587
Value w9293(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value own8_58484 = c[0]; 
for (Keys t126826(G.OWN4_1444); t126826.next();) { Value k_58485 = t126826.now();
if (({ Value t126827 = element(own8_58484, k_58485); !equal(t126827, ({ 0.0; undefined; })); })) {
(void)({ Value t126829 = get(self, NM(94), SITE(86109)); ({ const Value t126828 = element(own8_58484, k_58485); put(t126829, k_58485, t126828); t126828; }); });
}
}
return undefined;
}
// e 51146
Value w9497(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_60051 = c[0]; Value b_60052 = c[1]; Value r_60053 = c[2]; Value q2_60054 = c[3]; Value f3_60055 = c[4]; Value t130709 = c[5]; if (t130709.undef()) t130709 = Value(1.0); Value s2_60056 = t130709; Value lw_60057 = c[6]; 
Value x_60058 = get(self, NM(7), SITE(89356));
(void)({ const Value t130710 = x_60058; invoke(t130710, NM(159), SITE(89357), nullptr, uint32_t(0)); });
(void)({ const Value t130711 = x_60058; ({ const Value t130712[] = {a2_60051, b_60052, r_60053, q2_60054, Value(0.0), Value(0.0), Value(G.TAU28_1485)}; invoke(t130711, NM(160), SITE(89358), t130712, uint32_t(7)); }); });
if (truthy(f3_60055)) {
{
(void)({ const Value t130713 = f3_60055; set(x_60058, NM(25), t130713, SITE(89359)); t130713; });
(void)({ const Value t130714 = x_60058; invoke(t130714, NM(161), SITE(89360), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t130715 = self; ({ const Value t130716[] = {s2_60056, lw_60057}; invoke(t130715, NM(239), SITE(89361), t130716, uint32_t(2)); }); });
return undefined;
}
// function 51277
Value w9514(const Call& c) { (void)c;   const Value s2_60139 = c.fn->held_()[0]; const Value R3_60140 = c.fn->held_()[1];  Value p2_60142 = c[0]; 
return ({ const Value t130860 = p2_60142; ({ const Value t130861[] = {({ const Value t130862 = get(s2_60139, NM(231), SITE(89462)); !t130862.none() ? t130862 : Value(1.0); }), Value(function(w9515, "", 0, {p2_60142, R3_60140, s2_60139}, 2))}; invoke(t130860, NM(984), SITE(89463), t130861, uint32_t(2)); }); });
}
// mouse 51800
Value w9571(const Call& c) { Globals& G = *now_; (void)c;     Value p_60341 = c[0]; Value t131557 = c[1]; if (t131557.undef()) t131557 = Value(object()); Value s2_60342 = t131557; 
double h4_60343 = ({ double t131559 = (std::sin((num(({ const Value t131558 = get(s2_60342, NM(122), SITE(89834)); truthy(t131558) ? t131558 : Value(0.0); })) * 30.0)) * 0.003); (t131559 * (truthy(get(s2_60342, NM(336), SITE(89835))) ? 1.0 : 0.0)); });
(void)({ const Value t131560 = p_60341; ({ const Value t131561[] = {TX(7114), Value(0.0), TX(7115), Value(0.006)}; invoke(t131560, NM(217), SITE(89836), t131561, uint32_t(4)); }); });
(void)({ const Value t131562 = p_60341; ({ const Value t131563[] = {glue({TX(7116), Value((0.036 + h4_60343)), TX(7117)}), TX(7118)}; invoke(t131562, NM(217), SITE(89837), t131563, uint32_t(2)); }); });
(void)({ const Value t131564 = p_60341; ({ const Value t131565[] = {Value(0.012), Value(0.036), Value(0.011), TX(7119)}; invoke(t131564, NM(112), SITE(89838), t131565, uint32_t(4)); }); });
(void)({ const Value t131566 = p_60341; ({ const Value t131567[] = {Value(0.034), Value(0.019), Value(0.0035), G.BLACK5_1499, Value(0.0)}; invoke(t131566, NM(112), SITE(89839), t131567, uint32_t(5)); }); });
if (truthy(get(s2_60342, NM(2948), SITE(89840)))) {
(void)({ const Value t131568 = p_60341; ({ const Value t131569[] = {Value(0.045), Value(0.004), Value(0.035), Value(0.016), TX(7120), Value(1.0), Value(0.004)}; invoke(t131568, NM(126), SITE(89841), t131569, uint32_t(7)); }); });
}
return undefined;
}
// step 52783
Value w9661(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_60601 = c[0]; Value T4_60602 = c[1]; const Value t132110 = c[2]; needObject(t132110); Value own8_60603 = get(t132110, NM(94), SITE(90127)); Value vel_60604 = get(t132110, NM(1402), SITE(90128)); Value zMe_60605 = get(t132110, NM(1401), SITE(90129)); Value len2_60606 = get(t132110, NM(58), SITE(90130)); Value off3_60607 = get(t132110, NM(854), SITE(90131)); Value white2_60608 = get(t132110, NM(332), SITE(90132)); Value t132111 = get(t132110, NM(1307), SITE(90133)); if (t132111.undef()) t132111 = Value(0.0); Value hard_60609 = t132111; 
Value t_60610 = get(K_60601, NM(123), SITE(90134)); double dt_60611 = (equal(get(self, NM(122), SITE(90136)), null) ? 0.0 : (num(t_60610) - num(get(self, NM(122), SITE(90135)))));
(void)({ const Value t132112 = t_60610; set(self, NM(122), t132112, SITE(90137)); t132112; });
if (((dt_60611 < 0.0) || (dt_60611 > 0.4))) {
{
(void)({ const double t132113 = 0.0; set(get(self, NM(183), SITE(90138)), NM(54), Value(t132113), SITE(90139)); t132113; });
(void)({ const Value t132114 = get(self, NM(2746), SITE(90140)); invoke(t132114, NM(178), SITE(90141), nullptr, uint32_t(0)); });
return undefined;
}
}
if (!truthy(dt_60611)) {
return undefined;
}
const Value t132115 = K_60601; needObject(t132115); Value world_60612 = get(t132115, NM(119), SITE(90142)); Value here3_60613 = get(t132115, NM(120), SITE(90143)); Value land_60614 = get(world_60612, NM(78), SITE(90144)); Value wet7_60615 = ({ const Value t132116 = get(here3_60613, NM(488), SITE(90145)); truthy(t132116) ? t132116 : Value(0.0); }); Value wind_60616 = ({ const Value t132121 = ({ const Value t132120 = ({ Value t132118; t132118 = ({ const Value t132119 = get(here3_60613, NM(273), SITE(90146)); if (t132119.none()) goto L132117; get(t132119, NM(899), SITE(90147)); }); L132117: t132118; }); !t132120.none() ? t132120 : get(here3_60613, NM(273), SITE(90148)); }); !t132121.none() ? t132121 : Value(0.0); });
bool air_60617 = !truthy(({ const Value t132124 = get(land_60614, NM(886), SITE(90149)); !truthy(t132124) ? t132124 : Value(!truthy(({ const Value t132122 = land_60614; ({ const Value t132123[] = {world_60612, own8_60603}; invoke(t132122, NM(886), SITE(90150), t132123, uint32_t(2)); }); }))); })); double G16_60618 = (air_60617 ? 9.81 : 1.62);
{ Value i_60620 = lengthOf(get(self, NM(183), SITE(90151)), SITE(90152));
for (; truthy(({ const double t132126 = num(i_60620); i_60620 = Value((t132126 - 1.0)); t132126; })); ) {
{
Value p_60621 = ({ Value t132127 = get(self, NM(183), SITE(90153)); element(t132127, i_60620); });
(void)({ const Value t132128 = p_60621; const Value t132130 = get(t132128, NM(122), SITE(90154)); const Value t132131 = add(t132130, Value(dt_60611)); set(t132128, NM(122), t132131, SITE(90155)); t132131; });
if (({ Value t132132 = get(p_60621, NM(122), SITE(90156)); less(t132132, get(p_60621, NM(75), SITE(90157)), 1); })) {
{
(void)({ Value t132136 = get(self, NM(183), SITE(90160)); Value t132137 = i_60620; ({ const Value t132135 = ({ const Value t132133 = get(self, NM(183), SITE(90158)); ({ const Value t132134[] = {Value((-1.0))}; invoke(t132133, NM(53), SITE(90159), t132134, uint32_t(1)); }); }); put(t132136, t132137, t132135); t132135; }); });
(void)({ const Value t132138 = get(self, NM(183), SITE(90161)); invoke(t132138, NM(202), SITE(90162), nullptr, uint32_t(0)); });
continue;
}
}
if (truthy(get(p_60621, NM(1307), SITE(90163)))) {
{
(void)({ const Value t132139 = p_60621; const Value t132141 = get(t132139, NM(8), SITE(90164)); const double t132142 = (num(t132141) - (G16_60618 * dt_60611)); set(t132139, NM(8), Value(t132142), SITE(90165)); t132142; });
if (air_60617) {
(void)({ const Value t132143 = p_60621; const Value t132145 = get(t132143, NM(7), SITE(90166)); const double t132146 = (num(t132145) * std::exp(((-dt_60611) * 0.7))); set(t132143, NM(7), Value(t132146), SITE(90167)); t132146; });
}
(void)({ const Value t132147 = p_60621; const Value t132149 = get(t132147, NM(83), SITE(90168)); const Value t132150 = add(t132149, Value((num(get(p_60621, NM(7), SITE(90169))) * dt_60611))); set(t132147, NM(83), t132150, SITE(90170)); t132150; });
(void)({ const Value t132151 = p_60621; const Value t132153 = get(t132151, NM(182), SITE(90171)); const Value t132154 = add(t132153, Value((num(get(p_60621, NM(8), SITE(90172))) * dt_60611))); set(t132151, NM(182), t132154, SITE(90173)); t132154; });
if (less(get(p_60621, NM(182), SITE(90174)), Value(0.0), 2)) {
{
(void)({ Value t132158 = get(self, NM(183), SITE(90177)); Value t132159 = i_60620; ({ const Value t132157 = ({ const Value t132155 = get(self, NM(183), SITE(90175)); ({ const Value t132156[] = {Value((-1.0))}; invoke(t132155, NM(53), SITE(90176), t132156, uint32_t(1)); }); }); put(t132158, t132159, t132157); t132157; }); });
(void)({ const Value t132160 = get(self, NM(183), SITE(90178)); invoke(t132160, NM(202), SITE(90179), nullptr, uint32_t(0)); });
}
}
}
} else {
{
double e_60622 = std::exp(((-dt_60611) * 2.6)); double w_60623 = ({ double t132162 = (num(wind_60616) * 0.8); (t132162 * num(({ const Value t132161[] = {Value((num(get(p_60621, NM(182), SITE(90180))) / 1.2)), Value(0.25), Value(1.0)}; call(G.clamp10_1598, undefined, t132161, uint32_t(3)); }))); });
(void)({ const double t132163 = (w_60623 + ((num(get(p_60621, NM(7), SITE(90181))) - w_60623) * e_60622)); set(p_60621, NM(7), Value(t132163), SITE(90182)); t132163; });
(void)({ const Value t132164 = p_60621; const Value t132166 = get(t132164, NM(8), SITE(90183)); const double t132167 = (num(t132166) * std::exp(((-dt_60611) * 2.2))); set(t132164, NM(8), Value(t132167), SITE(90184)); t132167; });
(void)({ const Value t132168 = p_60621; const Value t132170 = get(t132168, NM(83), SITE(90185)); const Value t132171 = add(t132170, Value((num(get(p_60621, NM(7), SITE(90186))) * dt_60611))); set(t132168, NM(83), t132171, SITE(90187)); t132171; });
(void)({ const Value t132172 = p_60621; const Value t132174 = get(t132172, NM(182), SITE(90188)); const Value t132175 = add(t132174, Value((num(get(p_60621, NM(8), SITE(90189))) * dt_60611))); set(t132172, NM(182), t132175, SITE(90190)); t132175; });
(void)({ const Value t132176 = p_60621; const Value t132178 = get(t132176, NM(126), SITE(90191)); const Value t132179 = add(t132178, Value((truthy(get(p_60621, NM(1416), SITE(90197))) ? ((({ Value t132181 = get(p_60621, NM(1416), SITE(90192)); (num(t132181) * Jmax(0.0, (1.0 - ({ Value t132180 = get(p_60621, NM(126), SITE(90193)); (num(t132180) / num(get(p_60621, NM(30), SITE(90194)))); })))); }) + 0.12) * dt_60611) : ({ double t132182 = (dt_60611 * (0.95 + (0.8 * num(get(p_60621, NM(236), SITE(90195)))))); (t132182 * std::exp(((-num(get(p_60621, NM(122), SITE(90196)))) * 0.9))); })))); set(t132176, NM(126), t132179, SITE(90198)); t132179; });
}
}
}
} }
if (truthy(({ const Value t132183 = get(here3_60613, NM(453), SITE(90199)); !truthy(t132183) ? t132183 : Value(!truthy(white2_60608)); }))) {
return undefined;
}
Value cars6_60619 = ({ Arr* t132184 = array(2); spread(t132184, get(T4_60602, NM(183), SITE(90200))); t132184->push(null); Value{t132184}; });
for (Walk t132185(cars6_60619); t132185.next();) { Value o_60624 = t132185.now();
{
if (truthy(({ const Value t132188 = o_60624; !truthy(t132188) ? t132188 : ({ const Value t132187 = ({ const Value t132186 = get(o_60624, NM(523), SITE(90201)); truthy(t132186) ? t132186 : Value((std::fabs((num(get(o_60624, NM(77), SITE(90202))) - num(own8_60603))) > 70.0)); }); truthy(t132187) ? t132187 : Value(equal(get(o_60624, NM(135), SITE(90203)), TX(1969))); }); }))) {
continue;
}
Value v_60625 = (truthy(o_60624) ? Value(({ Value t132189 = get(o_60624, NM(167), SITE(90204)); (num(t132189) * num(get(o_60624, NM(114), SITE(90205)))); })) : vel_60604); double a2_60626 = std::fabs(num(v_60625));
if (!(a2_60626 >= 3.0)) {
continue;
}
Value s2_60627 = (truthy(o_60624) ? get(o_60624, NM(77), SITE(90206)) : own8_60603); double dir_60628 = Jsign(num(v_60625)); Value L3_60629 = (truthy(o_60624) ? ({ const Value t132190 = get(o_60624, NM(58), SITE(90207)); truthy(t132190) ? t132190 : Value(4.5); }) : len2_60606); Value out10_60630 = (truthy(o_60624) ? ({ const Value t132191 = get(o_60624, NM(1291), SITE(90208)); truthy(t132191) ? t132191 : Value(0.0); }) : get(get(T4_60602, NM(833), SITE(90209)), NM(1291), SITE(90210))); Value z_60631 = (truthy(o_60624) ? ({ const Value t132192 = world_60612; ({ const Value t132193[] = {get(o_60624, NM(77), SITE(90211)), get(o_60624, NM(53), SITE(90212)), get(o_60624, NM(114), SITE(90213))}; invoke(t132192, NM(108), SITE(90214), t132193, uint32_t(3)); }); }) : zMe_60605); Value id_60632 = ({ const Value t132194 = o_60624; truthy(t132194) ? t132194 : self; }); Value made4_60633 = (truthy(({ Value t132198; t132198 = ({ const Value t132199 = get(world_60612, NM(1745), SITE(90216)); if (t132199.none()) goto L132197; get(t132199, NM(66), SITE(90217)); }); L132197: t132198; })) ? TX(28) : ({ const Value t132195 = world_60612; ({ const Value t132196[] = {s2_60627}; invoke(t132195, NM(66), SITE(90215), t132196, uint32_t(1)); }); })); bool two7_60634 = less(L3_60629, Value(2.6), 0); double side7_60635 = (truthy(({ const Value t132200 = o_60624; !truthy(t132200) ? t132200 : Value(less(get(o_60624, NM(114), SITE(90218)), Value(0.0), 0)); })) ? 1.0 : (-1.0)); double ds_60636 = (a2_60626 * dt_60611); double rear2_60637 = (num(s2_60627) - ((dir_60628 * num(L3_60629)) * 0.32)); Value front6_60638 = add(s2_60627, Value(((dir_60628 * num(L3_60629)) * 0.28)));
if ((less(out10_60630, Value(0.08), 1) && (!truthy(off3_60607) || !truthy(o_60624)))) {
{
Value kind3_60639 = ({ const Value t132201[] = {world_60612, s2_60627, made(SHAPE(1573), {white2_60608, wet7_60615})}; call(G.verge2_6158, undefined, t132201, uint32_t(3)); }); Value col_60640 = ({ const Value t132202 = self; ({ const Value t132203[] = {K_60601, kind3_60639, s2_60627}; invoke(t132202, NM(267), SITE(90219), t132203, uint32_t(3)); }); });
(void)({ const Value t132204 = self; ({ const Value t132205[] = {id_60632, kind3_60639, Value(rear2_60637), add(z_60631, Value((side7_60635 * 0.8))), v_60625, Value(ds_60636), ({ const Value t132206[] = {Value((num(out10_60630) * 1.6))}; call(G.clamp10_1598, undefined, t132206, uint32_t(1)); }), col_60640, Value(dir_60628)}; invoke(t132204, NM(544), SITE(90220), t132205, uint32_t(9)); }); });
if (!two7_60634) {
(void)({ const Value t132207 = self; ({ const Value t132208[] = {(truthy(o_60624) ? get(o_60624, NM(49), SITE(90221)) : TX(1346)), kind3_60639, front6_60638, add(z_60631, Value((side7_60635 * 0.8))), v_60625, Value((ds_60636 * 0.5)), ({ const Value t132209[] = {Value((num(out10_60630) * 1.6))}; call(G.clamp10_1598, undefined, t132209, uint32_t(1)); }), col_60640, Value(dir_60628)}; invoke(t132207, NM(544), SITE(90222), t132208, uint32_t(9)); }); });
}
}
} else {
if ((((((equal(made4_60633, TX(28)) && !truthy(off3_60607)) && equal(({ Value t132211; t132211 = ({ const Value t132212 = get(world_60612, NM(1745), SITE(90223)); if (t132212.none()) goto L132210; get(t132212, NM(66), SITE(90224)); }); L132210: t132211; }), Value(1.0))) && air_60617) && less(white2_60608, Value(0.3), 0)) && !less(wet7_60615, Value(0.3), 1))) {
{
double wide4_60641 = (two7_60634 ? 0.05 : (less(L3_60629, Value(7.0), 1) ? 1.05 : 0.78)); Value col_60642 = ({ const Value t132213 = self; ({ const Value t132214[] = {K_60601}; invoke(t132213, NM(186), SITE(90225), t132214, uint32_t(1)); }); }); double m3_60643 = ({ double t132217 = (1.0 - (0.6 * num(({ const Value t132215[] = {Value((num(wet7_60615) / 0.3))}; call(G.clamp10_1598, undefined, t132215, uint32_t(1)); })))); (t132217 * (truthy(o_60624) ? 1.0 : (1.0 + (0.5 * num(({ const Value t132216[] = {Value(((std::fabs(num(hard_60609)) - 3.0) / 6.0))}; call(G.clamp10_1598, undefined, t132216, uint32_t(1)); })))))); });
(void)({ const Value t132218 = self; ({ const Value t132219[] = {(truthy(o_60624) ? get(o_60624, NM(49), SITE(90226)) : TX(633)), Value(rear2_60637), z_60631, v_60625, Value(ds_60636), Value(m3_60643), col_60642, Value(dir_60628), Value(wide4_60641)}; invoke(t132218, NM(2952), SITE(90227), t132219, uint32_t(9)); }); });
if (!two7_60634) {
(void)({ const Value t132220 = self; ({ const Value t132221[] = {add((truthy(o_60624) ? get(o_60624, NM(49), SITE(90228)) : TX(633)), TX(1346)), front6_60638, z_60631, v_60625, Value(ds_60636), Value((m3_60643 * 0.35)), col_60642, Value(dir_60628), Value(wide4_60641), Value(1.0)}; invoke(t132220, NM(2952), SITE(90229), t132221, uint32_t(10)); }); });
}
(void)({ const Value t132222 = self; ({ const Value t132223[] = {id_60632, TX(1747), Value(rear2_60637), z_60631, v_60625, Value(ds_60636), Value(0.35), ({ const Value t132224 = self; ({ const Value t132225[] = {K_60601, s2_60627}; invoke(t132224, NM(1288), SITE(90230), t132225, uint32_t(2)); }); }), Value(dir_60628)}; invoke(t132222, NM(544), SITE(90231), t132223, uint32_t(9)); }); });
}
} else {
if ((equal(made4_60633, TX(28)) && !truthy(off3_60607))) {
{
Value Q2_60644 = ({ const Value t132227 = ({ Value t132226 = G.DIRT_253; element(t132226, get(land_60614, NM(49), SITE(90232))); }); truthy(t132227) ? t132227 : made(SHAPE(1574), {Value(1.0)}); }); bool moon3_60645 = !air_60617; Value kind3_60646 = (moon3_60645 ? TX(1577) : (less(white2_60608, Value(0.3), 1) ? TX(1744) : (less(wet7_60615, Value(0.3), 1) ? TX(1745) : TX(1747)))); Value col_60647 = ((moon3_60645 || equal(kind3_60646, TX(1744))) ? ({ const Value t132228 = self; ({ const Value t132229[] = {K_60601, kind3_60646, s2_60627}; invoke(t132228, NM(267), SITE(90233), t132229, uint32_t(3)); }); }) : ({ const Value t132230 = self; ({ const Value t132231[] = {K_60601, s2_60627}; invoke(t132230, NM(1288), SITE(90234), t132231, uint32_t(2)); }); }));
(void)({ const Value t132232 = self; ({ const Value t132233[] = {id_60632, kind3_60646, Value(rear2_60637), z_60631, v_60625, Value(ds_60636), Value(({ double t132238 = (equal(kind3_60646, TX(1747)) ? (truthy(({ Value t132235; t132235 = ({ const Value t132236 = get(world_60612, NM(1745), SITE(90236)); if (t132236.none()) goto L132234; get(t132236, NM(66), SITE(90237)); }); L132234: t132235; })) ? 1.0 : (0.3 * num(get(Q2_60644, NM(665), SITE(90235))))) : 0.24); (t132238 * (1.0 - (0.6 * num(({ const Value t132237[] = {wet7_60615}; call(G.clamp10_1598, undefined, t132237, uint32_t(1)); }))))); })), col_60647, Value(dir_60628)}; invoke(t132232, NM(544), SITE(90238), t132233, uint32_t(9)); }); });
}
}
}
}
if ((((((!truthy(o_60624) && less(wet7_60615, Value(0.3), 1)) && less(out10_60630, Value(0.08), 0)) && air_60617) && less(get(here3_60613, NM(104), SITE(90239)), Value((-1.0)), 1)) && less(white2_60608, Value(0.3), 0))) {
(void)({ const Value t132239 = self; ({ const Value t132240[] = {TX(2100), TX(766), Value(rear2_60637), z_60631, v_60625, Value(ds_60636), Value((0.75 * num(wet7_60615))), ({ const Value t132241 = K_60601; ({ const Value t132242[] = {get(get(K_60601, NM(171), SITE(90240)), NM(274), SITE(90241)), get(K_60601, NM(1023), SITE(90242)), Value(0.3)}; invoke(t132241, NM(234), SITE(90243), t132242, uint32_t(3)); }); }), Value(dir_60628)}; invoke(t132239, NM(544), SITE(90244), t132240, uint32_t(9)); }); });
}
if ((truthy(o_60624) ? ((less(get(o_60624, NM(1919), SITE(90245)), Value(0.0), 1) && less(get(o_60624, NM(167), SITE(90246)), Value(9.0), 1)) && less(get(o_60624, NM(535), SITE(90247)), Value(0.5), 1)) : ((std::fabs(num(get(T4_60602, NM(2755), SITE(90248)))) > 7.5) || (std::fabs(num(hard_60609)) > 8.2)))) {
{
if ((((less(out10_60630, Value(0.08), 0) && !equal(made4_60633, TX(28))) && less(wet7_60615, Value(0.3), 0)) && air_60617)) {
(void)({ const Value t132243 = self; ({ const Value t132244[] = {(truthy(o_60624) ? get(o_60624, NM(49), SITE(90249)) : TX(2383)), TX(763), Value(rear2_60637), z_60631, v_60625, Value(ds_60636), Value(0.28), ({ const Value t132245 = K_60601; ({ const Value t132246[] = {({ const Value t132247 = get(K_60601, NM(171), SITE(90250)); ({ const Value t132248[] = {listed({Value(206.0), Value(208.0), Value(210.0)})}; invoke(t132247, NM(267), SITE(90251), t132248, uint32_t(1)); }); }), get(get(K_60601, NM(171), SITE(90252)), NM(274), SITE(90253)), Value(0.3)}; invoke(t132245, NM(234), SITE(90254), t132246, uint32_t(3)); }); }), Value(dir_60628)}; invoke(t132243, NM(544), SITE(90255), t132244, uint32_t(9)); }); });
}
}
}
}
}
return undefined;
}
// alive 54087
Value w9722(const Call& c) { (void)c;     Value K_60923 = c[0]; Value P14_60924 = c[1]; Value f3_60925 = c[2]; 
if (truthy(get(K_60923, NM(499), SITE(90510)))) {
(void)({ const Value t132703 = get(K_60923, NM(499), SITE(90511)); ({ const Value t132704[] = {f3_60925}; invoke(t132703, NM(2), SITE(90512), t132704, uint32_t(1)); }); });
} else {
(void)({ const Value t132705[] = {K_60923, P14_60924}; call(f3_60925, undefined, t132705, uint32_t(2)); });
}
return undefined;
}
// borgo 59407
Value w9815(const Call& c) { Globals& G = *now_; (void)c;     Value K_61504 = c[0]; Value i_61505 = c[1]; Value T4_61506 = c[2]; 
Value A3_61507 = (truthy(({ const Value t133885[] = {K_61504}; call(G.river3_1760, undefined, t133885, uint32_t(1)); })) ? ({ const Value t133884[] = {K_61504, i_61505, T4_61506, Value(12.0)}; call(G.across_1766, undefined, t133884, uint32_t(4)); }) : made(SHAPE(1581), {T4_61506}));
if (!truthy(A3_61507)) {
return undefined;
}
Value P14_61508 = ({ const Value t133886[] = {K_61504, get(A3_61507, NM(830), SITE(91264)), made(SHAPE(183), {Value((less(({ const Value t133887 = T4_61506; ({ const Value t133888[] = {Value(1.0)}; invoke(t133887, NM(126), SITE(91265), t133888, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_1771, undefined, t133886, uint32_t(3)); }); double n3_61509 = (11.0 + double(i32((num(({ const Value t133889 = T4_61506; ({ const Value t133890[] = {Value(2.0)}; invoke(t133889, NM(126), SITE(91266), t133890, uint32_t(1)); }); })) * 5.0)) | i32(0.0)));
{ double q2_61510 = 3.0;
for (; (q2_61510 >= 0.0); (q2_61510 = (q2_61510 - 1.0))) {
{
double k_61511 = (n3_61509 - (q2_61510 * 2.0));
{ double e_61512 = 0.0;
for (; (e_61512 < k_61511); (e_61512 = (e_61512 + 1.0))) {
{
double a2_61513 = ({ double t133896 = ((e_61512 - (k_61511 / 2.0)) * 11.4); (t133896 + (5.0 * num(({ const Value t133893 = T4_61506; ({ const Value t133894[] = {Value(({ double t133895 = (q2_61510 * 20.0); (t133895 + e_61512); }))}; invoke(t133893, NM(126), SITE(91267), t133894, uint32_t(1)); }); })))); }); double b_61514 = ({ double t133899 = (q2_61510 * 8.5); (t133899 + (2.5 * num(({ const Value t133897 = T4_61506; ({ const Value t133898[] = {Value((40.0 + e_61512)), Value(q2_61510)}; invoke(t133897, NM(126), SITE(91268), t133898, uint32_t(2)); }); })))); });
if (less(({ const Value t133900 = T4_61506; ({ const Value t133901[] = {Value((60.0 + e_61512)), Value(q2_61510)}; invoke(t133900, NM(126), SITE(91269), t133901, uint32_t(2)); }); }), Value(0.1), 0)) {
{
(void)({ const Value t133902[] = {P14_61508, Value((a2_61513 + 4.0)), Value(b_61514), Value(13.0), Value(double(i32(e_61512) & i32(3.0)))}; call(G.cypress_1769, undefined, t133902, uint32_t(5)); });
continue;
}
}
(void)({ const Value t133903[] = {P14_61508, Value(a2_61513), Value((b_61514 - (5.0 * double((q2_61510 > 0.0))))), Value((8.0 + (4.0 * num(({ const Value t133904 = T4_61506; ({ const Value t133905[] = {Value((80.0 + e_61512)), Value(q2_61510)}; invoke(t133904, NM(126), SITE(91270), t133905, uint32_t(2)); }); }))))), Value(({ double t133908 = (2.0 + double(i32((num(({ const Value t133906 = T4_61506; ({ const Value t133907[] = {Value((90.0 + e_61512)), Value(q2_61510)}; invoke(t133906, NM(126), SITE(91271), t133907, uint32_t(2)); }); })) * 2.6)) | i32(0.0))); (t133908 + ((q2_61510 > 0.0) ? 1.0 : 0.0)); })), ({ Value t133910 = ({ Value t133909 = get(i_61505, NM(106), SITE(91272)); add(t133909, Value((e_61512 * 7.0))); }); add(t133910, Value((q2_61510 * 41.0))); }), made(SHAPE(1582), {Value(((q2_61510 == 0.0) && less(get(T4_61506, NM(235), SITE(91273)), Value(0.8), 1)))})}; call(G.casa_1772, undefined, t133903, uint32_t(7)); });
}
} }
if ((q2_61510 == 2.0)) {
(void)({ const Value t133911[] = {P14_61508, Value((6.0 + (20.0 * (num(({ const Value t133912 = T4_61506; ({ const Value t133913[] = {Value(4.0)}; invoke(t133912, NM(126), SITE(91274), t133913, uint32_t(1)); }); })) - 0.5)))), Value(9.0), Value(36.0), Value(6.0), get(i_61505, NM(106), SITE(91275)), Value(double(i32((num(({ const Value t133914 = T4_61506; ({ const Value t133915[] = {Value(5.0)}; invoke(t133914, NM(126), SITE(91276), t133915, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))}; call(G.bell3_1773, undefined, t133911, uint32_t(7)); });
}
}
} }
(void)({ const Value t133916 = P14_61508; ({ const Value t133917[] = {Value(((-n3_61509) * 6.0)), Value((-1.6)), Value((n3_61509 * 12.4)), Value(2.0), G.STONE2_1763}; invoke(t133916, NM(82), SITE(91277), t133917, uint32_t(5)); }); });
{ double e_61515 = 0.0;
for (; truthy(({ const bool t133919 = (e_61515 < 7.0); !t133919 ? Value(t133919) : get(A3_61507, NM(90), SITE(91278)); })); (e_61515 = (e_61515 + 1.0))) {
{
double a2_61516 = (((-n3_61509) * 5.6) + ((e_61515 * n3_61509) * 1.8));
(void)({ const Value t133920 = P14_61508; ({ const Value t133921[] = {listed({listed({Value(a2_61516), Value((-1.5))}), listed({Value((a2_61516 + 0.6)), Value((-2.6))}), listed({Value((a2_61516 + 5.0)), Value((-2.6))}), listed({Value((a2_61516 + 6.0)), Value((-1.4))})}), ({ Value t133922 = listed({listed({Value(196.0), Value(190.0), Value(178.0)}), listed({Value(70.0), Value(110.0), Value(140.0)}), listed({Value(168.0), Value(66.0), Value(54.0)})}); element(t133922, Jmod(e_61515, 3.0)); }), Value(false)}; invoke(t133920, NM(245), SITE(91279), t133921, uint32_t(3)); }); });
}
} }
if (truthy(get(A3_61507, NM(90), SITE(91280)))) {
(void)({ const Value t133923[] = {K_61504, P14_61508, Value(((-n3_61509) * 6.0)), Value((n3_61509 * 6.0)), Value(12.0), Value((-2.6))}; call(G.mirror_403, undefined, t133923, uint32_t(6)); });
}
return undefined;
}
// function 60581
Value w9942(const Call& c) { (void)c;     Value R3_62270 = c[0]; 
return Value((truthy(get(R3_62270, NM(1378), SITE(92608))) ? 1.0 : 0.0));
}
// lungolago 61257
Value w10016(const Call& c) { Globals& G = *now_; (void)c;     Value K_62538 = c[0]; Value q2_62539 = c[1]; Value T4_62540 = c[2]; 
Value P14_62541 = ({ const Value t136413[] = {K_62538, T4_62540}; call(G.Pk_1861, undefined, t136413, uint32_t(2)); });
(void)({ const Value t136414 = P14_62541; ({ const Value t136415[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(0.55), listed({Value(178.0), Value(170.0), Value(154.0)})}; invoke(t136414, NM(82), SITE(92868), t136415, uint32_t(5)); }); });
for (Walk t136416(listed({listed({Value((-11.0)), Value(8.4)}), listed({Value((-3.0)), Value(9.6)}), listed({Value(5.0), Value(8.0)}), listed({Value(12.0), Value(9.0)})})); t136416.next();) { const Value t136417 = listOf(t136416.now()); Value a2_62542 = element(t136417, 0.0); Value h4_62543 = element(t136417, 1.0);
(void)({ const Value t136418[] = {P14_62541, a2_62542, Value(0.4), h4_62543, Value(double(i32(num(add(get(q2_62539, NM(110), SITE(92869)), a2_62542))) & i32(15.0)))}; call(G.palm_1770, undefined, t136418, uint32_t(5)); });
}
for (Walk t136419(listed({Value((-7.0)), Value(1.0), Value(8.6)})); t136419.next();) { Value a2_62544 = t136419.now();
{
(void)({ const Value t136420 = P14_62541; ({ const Value t136421[] = {Value((num(a2_62544) - 0.5)), Value(0.55), Value(1.0), Value(0.5), listed({Value(150.0), Value(92.0), Value(70.0)})}; invoke(t136420, NM(82), SITE(92870), t136421, uint32_t(5)); }); });
(void)({ const Value t136422 = P14_62541; ({ const Value t136423[] = {a2_62544, Value(0.95), Value(1.35), TX(88), Value(double(i32(num(add(a2_62544, Value(9.0)))) | i32(0.0)))}; invoke(t136422, NM(261), SITE(92871), t136423, uint32_t(5)); }); });
if (less(get(K_62538, NM(276), SITE(92872)), Value(0.5), 0)) {
{ double e_62545 = 0.0;
for (; (e_62545 < 7.0); (e_62545 = (e_62545 + 1.0))) {
{
Value v_62546 = ({ const Value t136425[] = {Value(e_62545), add(a2_62544, Value(9.0)), Value(1.0)}; call(G.hash_224, undefined, t136425, uint32_t(3)); });
(void)({ const Value t136426 = P14_62541; ({ const Value t136427[] = {Value(({ double t136430 = (num(a2_62544) - (0.5 * (1.1 - num(v_62546)))); (t136430 + ({ Value t136429 = ({ const Value t136428[] = {Value(e_62545), add(a2_62544, Value(9.0))}; call(G.hash_224, undefined, t136428, uint32_t(2)); }); (num(t136429) * (1.1 - num(v_62546))); })); })), Value((1.25 + (0.8 * num(v_62546)))), Value(0.1), listed({Value(216.0), Value(104.0), Value(130.0)}), Value(false)}; invoke(t136426, NM(231), SITE(92873), t136427, uint32_t(5)); }); });
}
} }
}
}
}
if (truthy(({ const Value t136431[] = {K_62538}; call(G.out4_1853, undefined, t136431, uint32_t(1)); }))) {
{
(void)({ const Value t136432[] = {K_62538, q2_62539, Value((-8.4)), made(SHAPE(1600), {TX(866), Value(1.0), TX(623)})}; call(G.one3_1856, undefined, t136432, uint32_t(4)); });
(void)({ const Value t136433[] = {K_62538, q2_62539, Value((-7.7)), made(SHAPE(4), {TX(866), Value((-1.0))}), Value(1.0)}; call(G.one3_1856, undefined, t136433, uint32_t(5)); });
(void)({ const Value t136434 = K_62538; ({ const Value t136435[] = {({ Obj* t136436 = object(2); copyInto(t136436, q2_62539); t136436->put(NM(77), add(get(q2_62539, NM(77), SITE(92874)), Value(3.0))); Value{t136436}; }), Value(10.0), Value(0.9), ({ const Value t136437 = K_62538; ({ const Value t136438[] = {add(get(q2_62539, NM(110), SITE(92875)), Value(5.0))}; invoke(t136437, NM(353), SITE(92876), t136438, uint32_t(1)); }); }), (less(({ const Value t136439 = T4_62540; ({ const Value t136440[] = {Value(3.0)}; invoke(t136439, NM(126), SITE(92877), t136440, uint32_t(1)); }); }), Value(0.4), 0) ? TX(513) : Value(0.0)), (less(({ const Value t136443 = T4_62540; ({ const Value t136444[] = {Value(4.0)}; invoke(t136443, NM(126), SITE(92880), t136444, uint32_t(1)); }); }), Value(0.7), 0) ? ({ const Value t136441 = K_62538; ({ const Value t136442[] = {add(get(q2_62539, NM(110), SITE(92878)), Value(6.0))}; invoke(t136441, NM(353), SITE(92879), t136442, uint32_t(1)); }); }) : Value(0.0))}; invoke(t136434, NM(1477), SITE(92881), t136435, uint32_t(6)); }); });
}
}
return undefined;
}
// rock 61649
Value w10060(const Call& c) { (void)c;     Value r_62766 = c[0]; 
return (less(r_62766, Value(0.28), 0) ? listed({Value(164.0), Value(146.0), Value(132.0)}) : (less(r_62766, Value(0.6), 0) ? listed({Value(132.0), Value(132.0), Value(134.0)}) : listed({Value(118.0), Value(116.0), Value(114.0)})));
}
// species 61832
Value w10068(const Call& c) { (void)c;     Value r_62776 = c[0]; Value d_62777 = c[1]; Value H6_62778 = c[2]; 
return (less(r_62776, Value(0.55), 0) ? listed({TX(1774), Value(9.0), Value(18.0)}) : (less(r_62776, Value(0.74), 0) ? listed({TX(105), Value(7.0), Value(15.0)}) : (less(r_62776, Value(0.88), 0) ? listed({TX(7355), Value(0.9), Value(2.0)}) : listed({TX(110), Value(0.8), Value(2.6)}))));
}
// saguaro 62158
Value w10108(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62940 = c[0]; 
Value m3_62941 = listed({({ const Value t137302[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.046)}; call(G.trunk_1898, undefined, t137302, uint32_t(4)); })}); double n3_62942 = (1.0 + double(i32((num(({ const Value t137303[] = {s2_62940, Value(1.0)}; call(G.hash_224, undefined, t137303, uint32_t(2)); })) * 3.4)) | i32(0.0)));
{ double i_62943 = 0.0;
for (; (i_62943 < n3_62942); (i_62943 = (i_62943 + 1.0))) {
{
double d_62944 = (truthy(double(i32(i_62943) & i32(1.0))) ? 1.0 : (-1.0)); double y_62945 = (0.3 + (0.26 * num(({ const Value t137305[] = {s2_62940, Value(i_62943), Value(2.0)}; call(G.hash_224, undefined, t137305, uint32_t(3)); })))); double r_62946 = (0.1 + (0.05 * num(({ const Value t137306[] = {s2_62940, Value(i_62943), Value(3.0)}; call(G.hash_224, undefined, t137306, uint32_t(3)); })))); double top2_62947 = Jmin(0.94, ((y_62945 + 0.22) + (0.3 * num(({ const Value t137307[] = {s2_62940, Value(i_62943), Value(4.0)}; call(G.hash_224, undefined, t137307, uint32_t(3)); }))))); double w_62948 = 0.031;
(void)({ const Value t137308 = m3_62941; ({ const Value t137309[] = {listed({listed({Value(0.0), Value((y_62945 - w_62948))}), listed({Value(((d_62944 * r_62946) * 0.7)), Value((y_62945 - w_62948))}), listed({Value((d_62944 * (r_62946 + w_62948))), Value((y_62945 + 0.06))}), listed({Value((d_62944 * (r_62946 + w_62948))), Value((top2_62947 - w_62948))}), listed({Value((d_62944 * (r_62946 + (w_62948 * 0.6)))), Value(top2_62947)}), listed({Value((d_62944 * (r_62946 - (w_62948 * 0.6)))), Value(top2_62947)}), listed({Value((d_62944 * (r_62946 - w_62948))), Value((top2_62947 - w_62948))}), listed({Value((d_62944 * (r_62946 - w_62948))), Value((y_62945 + 0.07))}), listed({Value(((d_62944 * r_62946) * 0.5)), Value((y_62945 + w_62948))}), listed({Value(0.0), Value((y_62945 + w_62948))})})}; invoke(t137308, NM(2), SITE(93406), t137309, uint32_t(1)); }); });
}
} }
return ({ const Value t137310[] = {m3_62941}; call(G.many_1895, undefined, t137310, uint32_t(1)); });
}
// bigboards 63160
Value w10172(const Call& c) { Globals& G = *now_; (void)c;     Value K_63338 = c[0]; Value i_63339 = c[1]; Value T4_63340 = c[2]; 
const Value t138611 = T4_63340; needObject(t138611); Value r_63341 = get(t138611, NM(126), SITE(94139)); Value P14_63342 = ({ const Value t138612[] = {K_63338, get(T4_63340, NM(83), SITE(94140)), add(get(T4_63340, NM(8), SITE(94141)), Value(1.0)), get(T4_63340, NM(235), SITE(94142)), get(T4_63340, NM(48), SITE(94143))}; call(G.pen4_1889, undefined, t138612, uint32_t(5)); }); Value mat5_63343 = ({ const Value t138613[] = {K_63338}; call(G.near5_1887, undefined, t138613, uint32_t(1)); }); Value l_63344 = get(get(get(get(K_63338, NM(119), SITE(94144)), NM(78), SITE(94145)), NM(1435), SITE(94146)), NM(2986), SITE(94147));
(void)({ const double t138614 = 1.0; set(get(K_63338, NM(128), SITE(94148)), NM(162), Value(t138614), SITE(94149)); t138614; });
{ double j_63345 = 0.0;
for (; (j_63345 < 3.0); (j_63345 = (j_63345 + 1.0))) {
{
double a2_63346 = ((-30.0) + (j_63345 * 28.0)); Value col_63347 = ({ Value t138617 = listed({listed({Value(44.0), Value(74.0), Value(108.0)}), listed({Value(168.0), Value(56.0), Value(44.0)}), listed({Value(214.0), Value(168.0), Value(70.0)}), listed({Value(52.0), Value(96.0), Value(78.0)}), listed({Value(212.0), Value(206.0), Value(190.0)})}); element(t138617, double(i32((num(({ const Value t138616[] = {Value(j_63345)}; call(r_63341, undefined, t138616, uint32_t(1)); })) * 5.0)) | i32(0.0))); }); bool lightc_63348 = less(({ Value t138618 = element(col_63347, 0.0); add(t138618, element(col_63347, 1.0)); }), Value(330.0), 1); Value t_63349 = element(l_63344, ({ Value t138620 = ({ Value t138619 = get(i_63339, NM(106), SITE(94150)); add(t138619, Value((j_63345 * 3.0))); }); Jmod(num(t138620), num(lengthOf(l_63344, SITE(94151)))); })); bool old3_63350 = less(({ const Value t138621[] = {Value((10.0 + j_63345))}; call(r_63341, undefined, t138621, uint32_t(1)); }), Value(0.2), 0);
(void)({ const Value t138622 = P14_63342; ({ const Value t138623[] = {listed({listed({listed({Value((a2_63346 - 4.0)), Value(0.0)}), listed({Value((a2_63346 - 4.0)), Value(3.0)})}), listed({listed({Value((a2_63346 + 4.0)), Value(0.0)}), listed({Value((a2_63346 + 4.0)), Value(3.0)})})}), ({ const Value t138624[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; call(mat5_63343, undefined, t138624, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(T4_63340, NM(235), SITE(94152))))))}; invoke(t138622, NM(246), SITE(94153), t138623, uint32_t(3)); }); });
(void)({ const Value t138625 = P14_63342; ({ const Value t138626[] = {Value((a2_63346 - 8.0)), Value(3.0), Value(16.0), Value(5.4), ({ const Value t138627[] = {(old3_63350 ? listed({Value(186.0), Value(178.0), Value(160.0)}) : col_63347)}; call(mat5_63343, undefined, t138627, uint32_t(1)); })}; invoke(t138625, NM(82), SITE(94154), t138626, uint32_t(5)); }); });
if (old3_63350) {
{
(void)({ const Value t138628 = P14_63342; ({ const Value t138629[] = {listed({listed({Value((a2_63346 - 8.0)), Value(3.0)}), listed({Value((a2_63346 - 8.0)), Value(6.0)}), listed({Value((a2_63346 - 5.0)), Value(5.2)}), listed({Value((a2_63346 - 4.4)), Value(3.0)})}), ({ const Value t138630[] = {listed({Value(126.0), Value(104.0), Value(84.0)})}; call(mat5_63343, undefined, t138630, uint32_t(1)); }), Value(false)}; invoke(t138628, NM(245), SITE(94155), t138629, uint32_t(3)); }); });
(void)({ const Value t138631 = P14_63342; ({ const Value t138632[] = {TX(7428), Value(a2_63346), Value(5.1), Value(1.3), ({ const Value t138633 = K_63338; ({ const Value t138634[] = {G.BLACK8_1884, Value(0.4)}; invoke(t138633, NM(233), SITE(94156), t138634, uint32_t(2)); }); })}; invoke(t138631, NM(37), SITE(94157), t138632, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t138635 = P14_63342; ({ const Value t138636[] = {t_63349, Value(a2_63346), Value(4.8), Value(Jmin(2.6, (21.0 / num(lengthOf(t_63349, SITE(94158)))))), ({ const Value t138637 = K_63338; ({ const Value t138638[] = {(lightc_63348 ? G.BLACK8_1884 : G.WHITE9_1882), Value(0.9)}; invoke(t138637, NM(233), SITE(94159), t138638, uint32_t(2)); }); })}; invoke(t138635, NM(37), SITE(94160), t138636, uint32_t(5)); }); });
if (less(({ const Value t138639[] = {Value((20.0 + j_63345))}; call(r_63341, undefined, t138639, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t138640 = P14_63342; ({ const Value t138641[] = {({ Value t138643 = listed({TX(7429), TX(7430), TX(1835)}); element(t138643, double(i32((num(({ const Value t138642[] = {Value((30.0 + j_63345))}; call(r_63341, undefined, t138642, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(a2_63346), Value(3.6), Value(0.85), ({ const Value t138644 = K_63338; ({ const Value t138645[] = {(lightc_63348 ? G.BLACK8_1884 : G.WHITE9_1882), Value(0.7)}; invoke(t138644, NM(233), SITE(94161), t138645, uint32_t(2)); }); })}; invoke(t138640, NM(37), SITE(94162), t138641, uint32_t(5)); }); });
}
}
}
if (less(get(get(K_63338, NM(171), SITE(94163)), NM(203), SITE(94164)), Value(0.01), 1)) {
for (Walk t138646(listed({Value((-5.0)), Value(0.0), Value(5.0)})); t138646.next();) { Value e_63351 = t138646.now();
{
(void)({ Value t138650 = get(K_63338, NM(128), SITE(94168)); ({ const Value t138649 = ({ const Value t138647 = K_63338; ({ const Value t138648[] = {G.WARM9_1883, get(get(K_63338, NM(171), SITE(94165)), NM(203), SITE(94166))}; invoke(t138647, NM(233), SITE(94167), t138648, uint32_t(2)); }); }); set(t138650, NM(25), t138649, SITE(94169)); t138649; }); });
(void)({ const Value t138651 = get(K_63338, NM(128), SITE(94170)); ({ const Value t138652[] = {({ const Value t138653 = P14_63342; ({ const Value t138654[] = {add(Value(a2_63346), e_63351)}; invoke(t138653, NM(83), SITE(94171), t138654, uint32_t(1)); }); }), ({ const Value t138655 = P14_63342; ({ const Value t138656[] = {Value(2.7)}; invoke(t138655, NM(241), SITE(94172), t138656, uint32_t(1)); }); }), Value(2.0), Value(1.4)}; invoke(t138651, NM(44), SITE(94173), t138652, uint32_t(4)); }); });
(void)({ const Value t138657[] = {K_63338, ({ const Value t138658 = P14_63342; ({ const Value t138659[] = {add(Value(a2_63346), e_63351)}; invoke(t138658, NM(83), SITE(94174), t138659, uint32_t(1)); }); }), ({ const Value t138660 = P14_63342; ({ const Value t138661[] = {Value(3.6)}; invoke(t138660, NM(241), SITE(94175), t138661, uint32_t(1)); }); }), Value((3.4 * num(get(T4_63340, NM(235), SITE(94176))))), G.WARM9_1883, Value((0.3 * num(get(get(K_63338, NM(171), SITE(94177)), NM(203), SITE(94178)))))}; call(G.glow_1890, undefined, t138657, uint32_t(6)); });
}
}
}
}
} }
return undefined;
}
// range2 63838
Value w10252(const Call& c) { (void)c;     Value near__63764 = c[0]; Value far__63765 = c[1]; Value w_63766 = c[2]; 
return Value(function(w10253, "", 5, {near__63764, far__63765, w_63766}, 2));
}
// function 64494
Value w10301(const Call& c) { (void)c;   const Value town2_63990 = c.fn->held_()[0];  Value K_63991 = c[0]; Value l_63992 = c[1]; Value T4_63993 = c[2]; 
for (Walk t140094(l_63992); t140094.next();) { Value p_63994 = t140094.now();
(void)({ const Value t140095 = K_63991; ({ const Value t140096[] = {glue({TX(7516), get(T4_63993, NM(108), SITE(95087)), TX(115), get(T4_63993, NM(236), SITE(95088)), TX(115), get(p_63994, NM(110), SITE(95089))}), get(p_63994, NM(7), SITE(95090)), get(p_63994, NM(8), SITE(95091)), get(T4_63993, NM(235), SITE(95092)), listed({Value((-3.0)), Value(16.0), Value(3.0), Value(1.0)}), Value(function(w10302, "", 2, {p_63994, T4_63993, town2_63990}, 2)), Value(function(w10304, "", 1, {p_63994, T4_63993}, 2))}; invoke(t140095, NM(638), SITE(95093), t140096, uint32_t(7)); }); });
}
return undefined;
}
// function 64502
Value w10304(const Call& c) { Globals& G = *now_; (void)c;   const Value p_63994 = c.fn->held_()[0]; const Value T4_63993 = c.fn->held_()[1];  Value K2_63999 = c[0]; 
return ({ const Value t140113 = global(NM(50), SITE(95109)); ({ const Value t140114[] = {f126(K2_63999, made(SHAPE(33), {get(p_63994, NM(7), SITE(95110)), get(p_63994, NM(8), SITE(95111)), get(T4_63993, NM(235), SITE(95112)), ({ const Value t140115[] = {K2_63999, get(T4_63993, NM(108), SITE(95113))}; call(G.near23_1820, undefined, t140115, uint32_t(2)); }), get(T4_63993, NM(239), SITE(95114)), get(T4_63993, NM(126), SITE(95115))}), undefined), made(SHAPE(421), {K2_63999})}; invoke(t140113, NM(427), SITE(95116), t140114, uint32_t(2)); }); });
}
// slotgate 66022
Value w10416(const Call& c) { Globals& G = *now_; (void)c;     Value K_64451 = c[0]; Value i_64452 = c[1]; Value T4_64453 = c[2]; 
Value P14_64454 = ({ const Value t140983[] = {K_64451, T4_64453, made(SHAPE(183), {Value((less(({ const Value t140984 = T4_64453; ({ const Value t140985[] = {Value(1.0)}; invoke(t140984, NM(126), SITE(95608), t140985, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2039, undefined, t140983, uint32_t(3)); }); Value s2_64455 = get(i_64452, NM(106), SITE(95609)); Value top2_64456 = listed({listed({Value((-46.0)), Value((-3.0))})});
{ double e_64457 = 0.0;
for (; (e_64457 <= 26.0); (e_64457 = (e_64457 + 1.0))) {
{
double u_64458 = (e_64457 / 26.0);
(void)({ const Value t140987 = top2_64456; ({ const Value t140988[] = {listed({Value(((-62.0) + (124.0 * u_64458))), Value(({ double t140995 = ({ double t140993 = ({ double t140991 = ({ double t140989 = (11.0 + (3.0 * std::sin(num(add(Value((u_64458 * 7.0)), s2_64455))))); (t140989 + (2.4 * std::sin(((u_64458 * 17.0) + (num(s2_64455) * 2.0))))); }); (t140991 * num(({ const Value t140990[] = {Value(u_64458), Value(0.0), Value(0.16)}; call(G.ease_223, undefined, t140990, uint32_t(3)); }))); }); (t140993 * (1.0 - num(({ const Value t140992[] = {Value(u_64458), Value(0.8), Value(1.0)}; call(G.ease_223, undefined, t140992, uint32_t(3)); })))); }); (t140995 + (1.1 * num(({ const Value t140994[] = {s2_64455, Value(e_64457)}; call(G.hash_224, undefined, t140994, uint32_t(2)); })))); }))})}; invoke(t140987, NM(2), SITE(95610), t140988, uint32_t(1)); }); });
}
} }
(void)({ const Value t140996 = top2_64456; ({ const Value t140997[] = {listed({Value(68.0), Value((-3.0))})}; invoke(t140996, NM(2), SITE(95611), t140997, uint32_t(1)); }); });
(void)({ const Value t140998[] = {K_64451, P14_64454, top2_64456, listed({Value(198.0), Value(108.0), Value(74.0)}), Value(8.0), Value(0.26)}; call(G.beds_2051, undefined, t140998, uint32_t(6)); });
(void)({ const Value t140999 = get(K_64451, NM(128), SITE(95612)); invoke(t140999, NM(31), SITE(95613), nullptr, uint32_t(0)); });
(void)({ const Value t141000 = P14_64454; ({ const Value t141001[] = {({ const Value t141002 = top2_64456; ({ const Value t141003[] = {Value(function(w10417, "", 1, {}, 2))}; invoke(t141002, NM(16), SITE(95614), t141003, uint32_t(1)); }); })}; invoke(t141000, NM(244), SITE(95615), t141001, uint32_t(1)); }); });
(void)({ const Value t141004 = get(K_64451, NM(128), SITE(95616)); invoke(t141004, NM(290), SITE(95617), nullptr, uint32_t(0)); });
(void)({ const Value t141005 = P14_64454; ({ const Value t141006[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-2.4)), Value(4.0)}), listed({Value((-0.6)), Value(7.0)}), listed({Value((-1.4)), Value(11.0)}), listed({Value(0.6), Value(11.6)}), listed({Value(1.5), Value(7.6)}), listed({Value(0.7), Value(4.4)}), listed({Value(1.9), Value(0.0)})}), listed({Value(74.0), Value(38.0), Value(40.0)}), Value(false)}; invoke(t141005, NM(245), SITE(95618), t141006, uint32_t(3)); }); });
(void)({ const Value t141007 = P14_64454; ({ const Value t141008[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value((-1.1)), Value(4.0)}), listed({Value(0.4), Value(7.0)}), listed({Value((-0.3)), Value(9.8)}), listed({Value(0.1), Value(9.8)}), listed({Value(1.0), Value(7.0)}), listed({Value((-0.1)), Value(4.0)}), listed({Value(0.6), Value(0.0)})}), ({ const Value t141009 = K_64451; ({ const Value t141010[] = {({ const Value t141011 = get(K_64451, NM(171), SITE(95619)); ({ const Value t141012[] = {listed({Value(244.0), Value(160.0), Value(96.0)})}; invoke(t141011, NM(267), SITE(95620), t141012, uint32_t(1)); }); }), Value((0.3 + (0.4 * num(get(get(K_64451, NM(171), SITE(95621)), NM(263), SITE(95622))))))}; invoke(t141009, NM(233), SITE(95623), t141010, uint32_t(2)); }); }), Value(false)}; invoke(t141007, NM(245), SITE(95624), t141008, uint32_t(3)); }); });
(void)({ const Value t141013 = get(K_64451, NM(128), SITE(95625)); invoke(t141013, NM(38), SITE(95626), nullptr, uint32_t(0)); });
(void)({ const Value t141014[] = {K_64451, i_64452, Value((num(get(i_64452, NM(108), SITE(95627))) - 1.0)), listed({listed({Value((-17.0)), TX(1284), TX(7508)}), listed({Value((-24.0)), TX(1284), TX(7508)}), listed({Value(16.0), TX(6553), TX(7748)})})}; call(G.cars2_2046, undefined, t141014, uint32_t(4)); });
(void)({ const Value t141015[] = {K_64451, i_64452, Value((num(get(i_64452, NM(108), SITE(95628))) - 1.0)), listed({listed({Value((-5.0)), made(SHAPE(210), {TX(624), Value(1.0)})}), listed({Value((-3.6)), made(SHAPE(1642), {Value(1.0), Value(1.0)})}), listed({Value((-2.4)), made(SHAPE(187), {Value(1.0), TX(72)})}), listed({Value(2.6), made(SHAPE(1641), {TX(959), Value((-1.0)), Value(2.0)})}), listed({Value(5.4), made(SHAPE(183), {Value((-1.0))})}), listed({Value(6.4), made(SHAPE(1643), {Value((-1.0)), Value(0.72)})})})}; call(G.people3_2045, undefined, t141015, uint32_t(4)); });
(void)({ const Value t141016 = P14_64454; ({ const Value t141017[] = {Value((-11.0)), Value(0.0), Value(0.15), Value(2.0), listed({Value(120.0), Value(100.0), Value(80.0)})}; invoke(t141016, NM(82), SITE(95629), t141017, uint32_t(5)); }); });
(void)({ const Value t141018 = P14_64454; ({ const Value t141019[] = {Value((-12.4)), Value(1.4), Value(3.0), Value(1.0), listed({Value(70.0), Value(100.0), Value(104.0)})}; invoke(t141018, NM(82), SITE(95630), t141019, uint32_t(5)); }); });
(void)({ const Value t141020 = P14_64454; ({ const Value t141021[] = {TX(7749), Value((-10.9)), Value(1.65), Value(0.7)}; invoke(t141020, NM(37), SITE(95631), t141021, uint32_t(4)); }); });
return undefined;
}
// houseboats 66370
Value w10444(const Call& c) { Globals& G = *now_; (void)c;     Value K_64643 = c[0]; Value i_64644 = c[1]; Value T4_64645 = c[2]; 
Value o_64646 = ({ const Value t141591[] = {K_64643, i_64644, T4_64645, Value(0.8), Value(400.0)}; call(G.afloat2_1767, undefined, t141591, uint32_t(5)); });
if (!truthy(o_64646)) {
return undefined;
}
Value P14_64647 = ({ const Value t141592[] = {K_64643, get(o_64646, NM(830), SITE(96000)), made(SHAPE(1583), {get(o_64646, NM(114), SITE(96001)), Value(Jmax(1.0, (2.1 / num(get(o_64646, NM(235), SITE(96002))))))})}; call(G.kit3_2039, undefined, t141592, uint32_t(3)); }); Value q2_64648 = ({ Value t141593 = listed({listed({Value(206.0), Value(94.0), Value(70.0)}), listed({Value(70.0), Value(128.0), Value(156.0)}), listed({Value(226.0), Value(186.0), Value(92.0)})}); element(t141593, Jmod(num(get(i_64644, NM(106), SITE(96003))), 3.0)); });
(void)({ const Value t141594 = P14_64647; ({ const Value t141595[] = {listed({listed({Value((-11.0)), Value(0.0)}), listed({Value((-11.0)), Value(1.0)}), listed({Value(10.6), Value(1.0)}), listed({Value(12.0), Value(0.4)}), listed({Value(11.0), Value(0.0)})}), listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t141594, NM(245), SITE(96004), t141595, uint32_t(2)); }); });
(void)({ const Value t141596 = P14_64647; ({ const Value t141597[] = {Value((-9.4)), Value(1.0), Value(16.6), Value(2.6), listed({Value(232.0), Value(228.0), Value(216.0)})}; invoke(t141596, NM(82), SITE(96005), t141597, uint32_t(5)); }); });
(void)({ const Value t141598 = P14_64647; ({ const Value t141599[] = {Value((-8.4)), Value(1.5), Value(6.0), Value(1.0), Value(2.6), Value(0.0), Value(1.8), Value(1.4), get(i_64644, NM(106), SITE(96006)), made(SHAPE(432), {Value(0.9)})}; invoke(t141598, NM(254), SITE(96007), t141599, uint32_t(10)); }); });
(void)({ const Value t141600 = P14_64647; ({ const Value t141601[] = {Value((-10.4)), Value(3.6), Value(19.0), Value(0.35), q2_64648}; invoke(t141600, NM(82), SITE(96008), t141601, uint32_t(5)); }); });
(void)({ const Value t141602 = P14_64647; ({ const Value t141603[] = {listed({listed({listed({Value((-10.0)), Value(3.9)}), listed({Value((-10.0)), Value(5.0)})}), listed({listed({Value((-4.0)), Value(3.9)}), listed({Value((-4.0)), Value(5.0)})}), listed({listed({Value(2.0), Value(3.9)}), listed({Value(2.0), Value(5.0)})}), listed({listed({Value(8.0), Value(3.9)}), listed({Value(8.0), Value(5.0)})}), listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(8.0), Value(5.0)})})}), get(P14_64647, NM(239), SITE(96009)), Value(0.9)}; invoke(t141602, NM(246), SITE(96010), t141603, uint32_t(3)); }); });
(void)({ const Value t141604 = P14_64647; ({ const Value t141605[] = {listed({listed({Value((-3.0)), Value(5.7)}), listed({Value((-2.4)), Value(6.2)}), listed({Value(4.0), Value(6.2)}), listed({Value(4.6), Value(5.7)})}), q2_64648}; invoke(t141604, NM(245), SITE(96011), t141605, uint32_t(2)); }); });
(void)({ const Value t141606 = P14_64647; ({ const Value t141607[] = {listed({listed({listed({Value((-10.0)), Value(4.6)}), listed({Value((-12.4)), Value(3.0)}), listed({Value((-13.6)), Value(0.5)})})}), listed({Value(240.0), Value(200.0), Value(80.0)}), Value(Jmax(1.6, (0.5 * num(get(P14_64647, NM(235), SITE(96012))))))}; invoke(t141606, NM(246), SITE(96013), t141607, uint32_t(3)); }); });
if (truthy(({ const Value t141608[] = {K_64643}; call(G.day6_2040, undefined, t141608, uint32_t(1)); }))) {
{ double e_64649 = 0.0;
for (; (e_64649 < 3.0); (e_64649 = (e_64649 + 1.0))) {
(void)({ const Value t141610 = P14_64647; ({ const Value t141611[] = {listed({listed({listed({Value(((-7.0) + (e_64649 * 4.0))), Value(3.95)}), listed({Value(((-7.0) + (e_64649 * 4.0))), Value(5.4)})})}), ({ Value t141612 = listed({listed({Value(200.0), Value(80.0), Value(60.0)}), listed({Value(70.0), Value(110.0), Value(150.0)}), listed({Value(230.0), Value(200.0), Value(90.0)})}); element(t141612, e_64649); }), Value(Jmax(1.6, (0.4 * num(get(P14_64647, NM(235), SITE(96014))))))}; invoke(t141610, NM(246), SITE(96015), t141611, uint32_t(3)); }); });
} }
}
(void)({ const Value t141613 = P14_64647; ({ const Value t141614[] = {listed({listed({listed({Value(10.0), Value(1.0)}), listed({Value(10.0), Value(2.2)})}), listed({listed({Value(8.0), Value(2.2)}), listed({Value(11.6), Value(2.2)})})}), get(P14_64647, NM(239), SITE(96016)), Value(0.9)}; invoke(t141613, NM(246), SITE(96017), t141614, uint32_t(3)); }); });
(void)({ const Value t141615[] = {K_64643, P14_64647, Value((-11.0)), Value(14.0)}; call(G.wake3_1768, undefined, t141615, uint32_t(4)); });
(void)({ const Value t141616[] = {K_64643, P14_64647, Value((-11.0)), Value(11.0), Value(1.2)}; call(G.mirror_403, undefined, t141616, uint32_t(5)); });
(void)({ const double t141617 = 1.0; set(get(K_64643, NM(128), SITE(96018)), NM(45), Value(t141617), SITE(96019)); t141617; });
return undefined;
}
// feedlot 67037
Value w10506(const Call& c) { Globals& G = *now_; (void)c;     Value K_65049 = c[0]; Value i_65050 = c[1]; Value T4_65051 = c[2]; 
Value P14_65052 = ({ const Value t142762[] = {K_65049, T4_65051}; call(G.kit3_2039, undefined, t142762, uint32_t(2)); });
(void)({ const Value t142763 = P14_65052; ({ const Value t142764[] = {listed({listed({Value((-60.0)), Value((-3.0))}), listed({Value((-52.0)), Value(1.0)}), listed({Value(50.0), Value(1.4)}), listed({Value(60.0), Value((-3.0))})}), ({ const Value t142765 = K_65049; ({ const Value t142766[] = {listed({Value(146.0), Value(116.0), Value(88.0)}), Value(0.7)}; invoke(t142765, NM(281), SITE(96690), t142766, uint32_t(2)); }); }), Value(false)}; invoke(t142763, NM(245), SITE(96691), t142764, uint32_t(3)); }); });
(void)({ const Value t142767 = P14_65052; ({ const Value t142768[] = {Value(38.0), Value((-1.0)), Value(14.0), Value(17.0), listed({Value(178.0), Value(178.0), Value(170.0)})}; invoke(t142767, NM(82), SITE(96692), t142768, uint32_t(5)); }); });
(void)({ const Value t142769 = P14_65052; ({ const Value t142770[] = {Value(41.0), Value(16.0), Value(7.0), Value(5.0), listed({Value(168.0), Value(168.0), Value(160.0)})}; invoke(t142769, NM(82), SITE(96693), t142770, uint32_t(5)); }); });
{ double e_65054 = 0.0;
for (; (e_65054 < 3.0); (e_65054 = (e_65054 + 1.0))) {
{
(void)({ const Value t142772 = P14_65052; ({ const Value t142773[] = {Value((20.0 + (e_65054 * 5.6))), Value((-1.0)), Value(5.0), Value(13.0), listed({Value(198.0), Value(200.0), Value(196.0)})}; invoke(t142772, NM(255), SITE(96694), t142773, uint32_t(5)); }); });
(void)({ const Value t142774 = P14_65052; ({ const Value t142775[] = {listed({listed({Value((20.0 + (e_65054 * 5.6))), Value(12.0)}), listed({Value((22.5 + (e_65054 * 5.6))), Value(14.4)}), listed({Value((25.0 + (e_65054 * 5.6))), Value(12.0)})}), listed({Value(186.0), Value(188.0), Value(184.0)})}; invoke(t142774, NM(245), SITE(96695), t142775, uint32_t(2)); }); });
}
} }
(void)({ const Value t142776 = P14_65052; ({ const Value t142777[] = {listed({listed({listed({Value(24.0), Value(14.0)}), listed({Value(44.0), Value(21.0)})})}), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.4)}; invoke(t142776, NM(246), SITE(96696), t142777, uint32_t(3)); }); });
(void)({ const Value t142778 = K_65049; ({ const Value t142779[] = {({ Obj* t142780 = object(4); copyInto(t142780, i_65050); t142780->put(NM(77), Value((num(get(i_65050, NM(77), SITE(96697))) - 22.0))); t142780->put(NM(110), get(i_65050, NM(106), SITE(96698))); t142780->put(NM(126), get(T4_65051, NM(126), SITE(96699))); Value{t142780}; }), TX(6525), made(SHAPE(1233), {Value(16.0), Value(30.0), listed({listed({TX(979)}), listed({TX(7782)}), listed({TX(953), TX(7446)}), listed({TX(7783)})})})}; invoke(t142778, NM(1446), SITE(96700), t142779, uint32_t(3)); }); });
Value l_65053 = listed({listed({listed({Value((-56.0)), Value(1.5)}), listed({Value(18.0), Value(1.5)})}), listed({listed({Value((-56.0)), Value(0.9)}), listed({Value(18.0), Value(0.9)})})});
{ double a2_65055 = (-56.0);
for (; (a2_65055 <= 18.0); (void)(a2_65055 = (a2_65055 + 5.0))) {
(void)({ const Value t142782 = l_65053; ({ const Value t142783[] = {listed({listed({Value(a2_65055), Value(0.0)}), listed({Value(a2_65055), Value(1.7)})})}; invoke(t142782, NM(2), SITE(96701), t142783, uint32_t(1)); }); });
} }
(void)({ const Value t142784 = P14_65052; ({ const Value t142785[] = {l_65053, listed({Value(150.0), Value(128.0), Value(104.0)}), Value(1.0)}; invoke(t142784, NM(246), SITE(96702), t142785, uint32_t(3)); }); });
(void)({ const Value t142786 = P14_65052; ({ const Value t142787[] = {({ const Value t142788 = listed({Value((-54.0)), Value((-20.0)), Value(14.0)}); ({ const Value t142789[] = {Value(function(w10507, "", 1, {}, 2))}; invoke(t142788, NM(16), SITE(96703), t142789, uint32_t(1)); }); }), get(P14_65052, NM(239), SITE(96704)), Value(1.2)}; invoke(t142786, NM(246), SITE(96705), t142787, uint32_t(3)); }); });
for (Walk t142790(listed({Value((-54.0)), Value((-20.0)), Value(14.0)})); t142790.next();) { Value a2_65057 = t142790.now();
{
(void)({ const Value t142791 = P14_65052; ({ const Value t142792[] = {a2_65057, Value(11.0), Value(2.2), listed({Value(240.0), Value(240.0), Value(224.0)})}; invoke(t142791, NM(257), SITE(96706), t142792, uint32_t(4)); }); });
(void)({ const Value t142793 = P14_65052; ({ const Value t142794[] = {a2_65057, Value(10.0), Value(9.0), listed({Value(236.0), Value(240.0), Value(232.0)}), Value(0.26)}; invoke(t142793, NM(259), SITE(96707), t142794, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t142795[] = {K_65049}; call(G.day6_2040, undefined, t142795, uint32_t(1)); }))) {
{ double e_65058 = 0.0;
for (; (e_65058 < 5.0); (e_65058 = (e_65058 + 1.0))) {
(void)({ Value t142807 = get(K_65049, NM(128), SITE(96708)); Value t142808 = ({ const Value t142797 = P14_65052; ({ const Value t142798[] = {Value(({ double t142800 = ((-44.0) + (e_65058 * 16.0)); (t142800 + (4.0 * std::sin(({ double t142799 = (num(get(K_65049, NM(123), SITE(96709))) * 0.1); (t142799 + e_65058); })))); }))}; invoke(t142797, NM(83), SITE(96710), t142798, uint32_t(1)); }); }); Value t142809 = ({ const Value t142801 = P14_65052; ({ const Value t142802[] = {Value((2.0 + double(i32(e_65058) & i32(1.0))))}; invoke(t142801, NM(241), SITE(96711), t142802, uint32_t(1)); }); }); double t142810 = (6.0 * num(get(P14_65052, NM(235), SITE(96712)))); Value t142811 = ({ const Value t142803 = K_65049; ({ const Value t142804[] = {get(get(K_65049, NM(171), SITE(96713)), NM(274), SITE(96714)), ({ const Value t142805 = get(K_65049, NM(171), SITE(96715)); ({ const Value t142806[] = {listed({Value(190.0), Value(156.0), Value(118.0)})}; invoke(t142805, NM(267), SITE(96716), t142806, uint32_t(1)); }); }), Value(0.5)}; invoke(t142803, NM(234), SITE(96717), t142804, uint32_t(3)); }); }); f66(t142807, t142808, t142809, t142810, t142811, Value(0.1), Value(e_65058)); });
} }
}
return undefined;
}
// flock 67237
Value w10537(const Call& c) { Globals& G = *now_; (void)c;     Value K_65202 = c[0]; Value q2_65203 = c[1]; Value k_65204 = c[2]; Value n3_65205 = c[3]; Value wide4_65206 = c[4]; Value t143127 = c[5]; if (t143127.undef()) t143127 = Value(object()); Value o_65207 = t143127; 
{ Box* e_65208 = box(Value(0.0));
for (bool t143128 = false;; t143128 = true) { if (t143128) { e_65208 = box(e_65208->v); (e_65208->v = Value((num(e_65208->v) + 1.0)));
 } if (!less(e_65208->v, n3_65205, 0)) break;
{
double t_65210 = ({ double t143130 = ({ Value t143129 = get(K_65202, NM(123), SITE(96951)); (num(t143129) * (0.1 + (0.06 * num(f10538(1.0, q2_65203, e_65208))))); }); (t143130 + (num(f10538(2.0, q2_65203, e_65208)) * 9.0)); });
(void)({ const Value t143131 = K_65202; ({ const Value t143132[] = {(truthy(({ const Value t143133 = get(o_65207, NM(457), SITE(96953)); !truthy(t143133) ? t143133 : e_65208->v; })) ? get(o_65207, NM(457), SITE(96952)) : k_65204), ({ Value t143135 = get(q2_65203, NM(77), SITE(96954)); add(t143135, Value(((((num(({ Value t143134 = add(e_65208->v, Value(0.5)); add(t143134, Value((0.6 * (num(f10538(3.0, q2_65203, e_65208)) - 0.5)))); })) / num(n3_65205)) - 0.5) * 2.0) * num(wide4_65206)))); }), get(q2_65203, NM(108), SITE(96955)), made(SHAPE(1654), {Value((less(f10538(4.0, q2_65203, e_65208), Value(0.5), 0) ? 1.0 : (-1.0))), (truthy(get(o_65207, NM(523), SITE(96956))) ? Value(0.0) : ({ const Value t143136[] = {Value(std::sin(t_65210)), Value((-0.3)), Value(0.1)}; call(G.ease_223, undefined, t143136, uint32_t(3)); })), ({ double t143138 = ({ Value t143137 = get(K_65202, NM(123), SITE(96957)); (num(t143137) * num(add(Value(1.0), f10538(5.0, q2_65203, e_65208)))); }); add(Value(t143138), e_65208->v); }), ({ Value t143142 = ({ const Value t143139 = get(o_65207, NM(813), SITE(96958)); truthy(t143139) ? t143139 : listed({TX(382)}); }); element(t143142, double(i32(({ Value t143141 = f10538(6.0, q2_65203, e_65208); (num(t143141) * num(lengthOf(({ const Value t143140 = get(o_65207, NM(813), SITE(96959)); truthy(t143140) ? t143140 : listed({Value(1.0)}); }), SITE(96960)))); })) | i32(0.0))); }), get(o_65207, NM(757), SITE(96961)), Value(({ Value t143144 = ({ const Value t143143 = get(o_65207, NM(135), SITE(96962)); truthy(t143143) ? t143143 : Value(1.0); }); (num(t143144) * (0.88 + (0.2 * num(f10538(7.0, q2_65203, e_65208))))); })), TX(7788), get(o_65207, NM(840), SITE(96963))})}; invoke(t143131, NM(946), SITE(96964), t143132, uint32_t(4)); }); });
}
} }
return undefined;
}
// hardhats 68091
Value w10634(const Call& c) { Globals& G = *now_; (void)c;     Value K_65724 = c[0]; Value q2_65725 = c[1]; Value T4_65726 = c[2]; 
(void)({ const Value t144394[] = {K_65724, q2_65725, Value((-4.4)), TX(1284), Value(5.6), TX(2097)}; call(G.lying2_2070, undefined, t144394, uint32_t(6)); });
{ double e_65727 = 0.0;
for (; (e_65727 < 4.0); (e_65727 = (e_65727 + 1.0))) {
(void)({ const Value t144396[] = {K_65724, q2_65725, Value((0.4 + (e_65727 * 1.1))), made(SHAPE(1696), {Value((truthy(double(i32(e_65727) & i32(1.0))) ? (-1.0) : 1.0)), Value(4.0), ({ Value t144397 = listed({TX(7862), TX(7770), TX(7859), TX(7862)}); element(t144397, e_65727); }), ({ Value t144398 = listed({TX(7859), TX(7860)}); element(t144398, double(i32(e_65727) & i32(1.0))); }), ((e_65727 == 1.0) ? TX(623) : ({ 0.0; undefined; })), ((e_65727 == 3.0) ? TX(59) : ({ 0.0; undefined; }))}), Value(e_65727)}; call(G.one4_2065, undefined, t144396, uint32_t(5)); });
} }
return undefined;
}
// atRoad 68415
Value w10671(const Call& c) { (void)c;     Value K_65933 = c[0]; Value i_65934 = c[1]; Value T4_65935 = c[2]; 
return ({ Obj* t144951 = object(2); copyInto(t144951, T4_65935); t144951->put(NM(8), ({ const Value t144952 = K_65933; ({ const Value t144953[] = {({ const Value t144954 = get(K_65933, NM(119), SITE(98098)); ({ const Value t144955[] = {get(i_65934, NM(77), SITE(98099))}; invoke(t144954, NM(40), SITE(98100), t144955, uint32_t(1)); }); }), get(i_65934, NM(108), SITE(98101))}; invoke(t144952, NM(297), SITE(98102), t144953, uint32_t(2)); }); })); Value{t144951}; });
}
// h4 68988
Value f10722(double q2_66324, Value i_66305, Box* e_66316, Value z_66311) { Globals& G = *now_; 
return ({ const Value t146059[] = {get(i_66305, NM(106), SITE(98753)), e_66316->v, add(Value(q2_66324), z_66311)}; call(G.hash_224, undefined, t146059, uint32_t(3)); });
}
// tuft 69933
Value w10808(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146499[] = {({ const Value t146500[] = {Value(8.0), G.tuft_2132}; call(G.set5_2114, undefined, t146500, uint32_t(2)); })}; call(G.bare2_2138, undefined, t146499, uint32_t(1)); });
}
// function 70463
Value w10889(const Call& c) { Globals& G = *now_; (void)c;   const Value k_67003 = c.fn->held_()[0]; const Value T4_66997 = c.fn->held_()[1];  Value P14_67004 = c[0]; 
if (less(k_67003, Value(0.3), 0)) {
{
(void)({ const Value t147053[] = {P14_67004, ({ const Value t147054 = T4_66997; ({ const Value t147055[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t147054, NM(161), SITE(99243), t147055, uint32_t(1)); }); }), Value(0.86)}; call(G.can2_2164, undefined, t147053, uint32_t(3)); });
(void)({ const Value t147056 = P14_67004; ({ const Value t147057[] = {Value((-0.95)), Value(0.83), Value(0.3), Value(0.36), ({ const Value t147058 = T4_66997; ({ const Value t147059[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t147058, NM(161), SITE(99244), t147059, uint32_t(1)); }); })}; invoke(t147056, NM(82), SITE(99245), t147057, uint32_t(5)); }); });
}
} else {
if (less(k_67003, Value(0.55), 0)) {
{
{ double e_67005 = 0.0;
for (; (e_67005 < 3.0); (e_67005 = (e_67005 + 1.0))) {
(void)({ const Value t147061 = P14_67004; ({ const Value t147062[] = {listed({listed({Value((-1.05)), Value((0.84 + (e_67005 * 0.2)))}), listed({Value((-1.1)), Value((0.94 + (e_67005 * 0.2)))}), listed({Value((-1.0)), Value((1.03 + (e_67005 * 0.2)))}), listed({Value((-0.4)), Value((1.03 + (e_67005 * 0.2)))}), listed({Value((-0.34)), Value((0.94 + (e_67005 * 0.2)))}), listed({Value((-0.42)), Value((0.84 + (e_67005 * 0.2)))})}), ({ const Value t147063 = T4_66997; ({ const Value t147064[] = {listed({Value(222.0), Value(214.0), Value(192.0)})}; invoke(t147063, NM(161), SITE(99246), t147064, uint32_t(1)); }); })}; invoke(t147061, NM(245), SITE(99247), t147062, uint32_t(2)); }); });
} }
}
} else {
if (less(k_67003, Value(0.75), 0)) {
(void)({ const Value t147065 = P14_67004; ({ const Value t147066[] = {({ const Value t147067 = listed({Value(0.84), Value(0.92), Value(1.0)}); ({ const Value t147068[] = {Value(function(w10890, "", 1, {}, 2))}; invoke(t147067, NM(16), SITE(99248), t147068, uint32_t(1)); }); }), ({ const Value t147069 = T4_66997; ({ const Value t147070[] = {listed({Value(126.0), Value(98.0), Value(76.0)})}; invoke(t147069, NM(161), SITE(99249), t147070, uint32_t(1)); }); }), Value(Jmax(1.4, (0.07 * num(get(P14_67004, NM(235), SITE(99250))))))}; invoke(t147065, NM(246), SITE(99251), t147066, uint32_t(3)); }); });
}
}
}
return undefined;
}
// angler 70727
Value w10925(const Call& c) { Globals& G = *now_; (void)c;     Value K_67183 = c[0]; Value q2_67184 = c[1]; Value T4_67185 = c[2]; 
Value P14_67186 = ({ const Value t147767[] = {K_67183, q2_67184, T4_67185}; call(G.straight2_2158, undefined, t147767, uint32_t(3)); });
(void)({ const Value t147768[] = {K_67183, q2_67184, made(SHAPE(1738), {TX(1284), Value((num(get(q2_67184, NM(77), SITE(99688))) - 5.0)), Value(5.4), TX(7777)})}; call(G.van_2172, undefined, t147768, uint32_t(3)); });
{ double j_67187 = 0.0;
for (; (j_67187 < 2.0); (j_67187 = (j_67187 + 1.0))) {
{
(void)({ const Value t147770 = K_67183; ({ const Value t147771[] = {({ Value t147772 = get(q2_67184, NM(77), SITE(99689)); add(t147772, Value((j_67187 * 2.4))); }), get(q2_67184, NM(108), SITE(99690)), ({ Obj* t147773 = object(3); copyInto(t147773, ({ const Value t147774 = K_67183; ({ const Value t147775[] = {({ Value t147776 = get(q2_67184, NM(110), SITE(99691)); add(t147776, Value(j_67187)); })}; invoke(t147774, NM(353), SITE(99692), t147775, uint32_t(1)); }); })); t147773->put(NM(143), Value(1.0)); t147773->put(NM(113), TX(657)); Value{t147773}; })}; invoke(t147770, NM(125), SITE(99693), t147771, uint32_t(3)); }); });
(void)({ const Value t147777 = P14_67186; ({ const Value t147778[] = {listed({listed({listed({Value(((j_67187 * 2.4) + 0.34)), Value(0.8)}), listed({Value(((j_67187 * 2.4) + 0.5)), Value((2.6 + (0.2 * j_67187)))}), listed({Value(((j_67187 * 2.4) + 0.72)), Value((4.1 + (0.2 * j_67187)))})})}), get(T4_67185, NM(239), SITE(99694)), Value(1.0)}; invoke(t147777, NM(246), SITE(99695), t147778, uint32_t(3)); }); });
}
} }
(void)({ const Value t147779 = P14_67186; ({ const Value t147780[] = {Value((-1.4)), Value(0.0), Value(0.7), Value(0.4), ({ const Value t147781 = T4_67185; ({ const Value t147782[] = {listed({Value(70.0), Value(120.0), Value(160.0)})}; invoke(t147781, NM(161), SITE(99696), t147782, uint32_t(1)); }); })}; invoke(t147779, NM(82), SITE(99697), t147780, uint32_t(5)); }); });
return undefined;
}
// function 71573
Value w11015(const Call& c) { (void)c;     Value a2_67734 = c[0]; 
return listed({listed({a2_67734, Value(0.4)}), listed({add(a2_67734, Value(0.4)), Value(4.6)})});
}
// function 72007
Value w11025(const Call& c) { (void)c;     Value a2_67784 = c[0]; 
return listed({listed({Value((num(a2_67784) * 0.5)), Value(6.5)}), listed({a2_67784, Value(2.9)})});
}
// up6 72107
Value f11041(Value X_67858, Value z_67859, Value go4_67860, Value c2_67848, Value K_67842, Value i_67843) { 
(void)({ const Value t149828 = c2_67848; invoke(t149828, NM(31), SITE(101109), nullptr, uint32_t(0)); });
(void)({ const Value t149829 = c2_67848; ({ const Value t149830[] = {Value(0.0), Value(f11040(X_67858, z_67859, K_67842, i_67843))}; invoke(t149829, NM(180), SITE(101110), t149830, uint32_t(2)); }); });
(void)call(go4_67860, undefined, nullptr, uint32_t(0));
(void)({ const Value t149831 = c2_67848; invoke(t149831, NM(38), SITE(101111), nullptr, uint32_t(0)); });
return undefined;
}
// rear 74490
Value w11244(const Call& c) { Globals& G = *now_; (void)c;     Value P14_68958 = c[0]; Value k_68959 = c[1]; Value f3_68960 = c[2]; 
Value h4_68961 = ({ Value t152855 = G.BIKES_2292; element(t152855, Jmod(num(k_68959), 7.0)); }); Value q2_68962 = ({ const Value t152856 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t152857[] = {Value(function(w11245, "", 1, {h4_68961}, 2))}; invoke(t152856, NM(16), SITE(102945), t152857, uint32_t(1)); }); }); double g_68963 = ((Jmod((num(k_68959) * 7.0), 5.0) - 2.0) * 0.01);
(void)({ const Value t152858 = P14_68958; ({ const Value t152859[] = {Value((-0.055)), Value(0.0), Value(0.11), Value(0.56), ({ const Value t152860[] = {listed({Value(38.0), Value(38.0), Value(40.0)})}; call(f3_68960, undefined, t152860, uint32_t(1)); })}; invoke(t152858, NM(82), SITE(102946), t152859, uint32_t(5)); }); });
(void)({ const Value t152861 = P14_68958; ({ const Value t152862[] = {listed({listed({listed({Value(((-0.3) + g_68963)), Value(1.03)}), listed({Value((0.32 + g_68963)), Value(1.03)})}), listed({listed({Value((-0.24)), Value(1.03)}), listed({Value((-0.3)), Value(1.24)})}), listed({listed({Value(0.24), Value(1.03)}), listed({Value(0.3), Value(1.24)})}), listed({listed({Value(0.06), Value(0.3)}), listed({Value(0.3), Value(0.0)})})}), ({ const Value t152863[] = {listed({Value(58.0), Value(58.0), Value(62.0)})}; call(f3_68960, undefined, t152863, uint32_t(1)); }), Value(Jmax(1.1, (0.05 * num(get(P14_68958, NM(235), SITE(102947))))))}; invoke(t152861, NM(246), SITE(102948), t152862, uint32_t(3)); }); });
for (Walk t152864(listed({Value((-1.0)), Value(1.0)})); t152864.next();) { Value d_68965 = t152864.now();
(void)({ const Value t152865 = P14_68958; ({ const Value t152866[] = {Value(((num(d_68965) * 0.3) - 0.07)), Value(1.2), Value(0.14), Value(0.1), ({ const Value t152867[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(f3_68960, undefined, t152867, uint32_t(1)); })}; invoke(t152865, NM(82), SITE(102949), t152866, uint32_t(5)); }); });
}
(void)({ const Value t152868 = P14_68958; ({ const Value t152869[] = {listed({listed({Value((-0.12)), Value(0.92)}), listed({Value((-0.1)), Value(1.12)}), listed({Value(0.1), Value(1.12)}), listed({Value(0.12), Value(0.92)})}), ({ const Value t152870[] = {q2_68962}; call(f3_68960, undefined, t152870, uint32_t(1)); })}; invoke(t152868, NM(245), SITE(102950), t152869, uint32_t(2)); }); });
(void)({ const Value t152871 = P14_68958; ({ const Value t152872[] = {listed({listed({Value((-0.13)), Value(0.42)}), listed({Value((-0.17)), Value(0.7)}), listed({Value((-0.13)), Value(0.8)}), listed({Value(0.13), Value(0.8)}), listed({Value(0.17), Value(0.7)}), listed({Value(0.13), Value(0.42)})}), ({ const Value t152873[] = {q2_68962}; call(f3_68960, undefined, t152873, uint32_t(1)); })}; invoke(t152871, NM(245), SITE(102951), t152872, uint32_t(2)); }); });
(void)({ const Value t152874 = P14_68958; ({ const Value t152875[] = {listed({listed({Value((-0.13)), Value(0.78)}), listed({Value((-0.11)), Value(0.86)}), listed({Value(0.11), Value(0.86)}), listed({Value(0.13), Value(0.78)})}), ({ const Value t152876[] = {listed({Value(48.0), Value(46.0), Value(48.0)})}; call(f3_68960, undefined, t152876, uint32_t(1)); })}; invoke(t152874, NM(245), SITE(102952), t152875, uint32_t(2)); }); });
(void)({ const Value t152877 = P14_68958; ({ const Value t152878[] = {Value((-0.07)), Value(0.62), Value(0.14), Value(0.08), ({ const Value t152879[] = {listed({Value(176.0), Value(48.0), Value(44.0)})}; call(f3_68960, undefined, t152879, uint32_t(1)); }), Value(false)}; invoke(t152877, NM(82), SITE(102953), t152878, uint32_t(6)); }); });
(void)({ const Value t152880 = P14_68958; ({ const Value t152881[] = {Value((-0.095)), Value(0.4), Value(0.19), Value(0.15), ({ const Value t152882[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; call(f3_68960, undefined, t152882, uint32_t(1)); })}; invoke(t152880, NM(82), SITE(102954), t152881, uint32_t(5)); }); });
(void)({ const Value t152883 = P14_68958; ({ const Value t152884[] = {Value(0.09), Value(0.22), Value(0.09), Value(0.16), ({ const Value t152885[] = {listed({Value(120.0), Value(122.0), Value(126.0)})}; call(f3_68960, undefined, t152885, uint32_t(1)); })}; invoke(t152883, NM(82), SITE(102955), t152884, uint32_t(5)); }); });
return undefined;
}
// shade5 75408
Value w11305(const Call& c) { Globals& G = *now_; (void)c;     Value K_69439 = c[0]; Value a2_69440 = c[1]; 
return ({ const Value t154242 = K_69439; ({ const Value t154243[] = {G.BLACK12_2307, a2_69440}; invoke(t154242, NM(233), SITE(103953), t154243, uint32_t(2)); }); });
}
// nightmarket 76711
Value w11382(const Call& c) { Globals& G = *now_; (void)c;     Value K_70024 = c[0]; Value i_70025 = c[1]; Value T4_70026 = c[2]; 
const Value t155939 = T4_70026; needObject(t155939); Value r_70027 = get(t155939, NM(126), SITE(104904)); Value P14_70028 = ({ const Value t155940[] = {K_70024, i_70025, T4_70026}; call(G.PT_2311, undefined, t155940, uint32_t(3)); }); const Value t155941 = K_70024; needObject(t155941); Value L3_70029 = get(t155941, NM(171), SITE(104905)); Value c2_70030 = get(t155941, NM(128), SITE(104906)); Value time_70031 = get(t155941, NM(123), SITE(104907)); double t_70032 = Jmod((Jmod(num(get(get(K_70024, NM(121), SITE(104908)), NM(122), SITE(104909))), 24.0) + 24.0), 24.0); Value open11_70033 = ({ Value t155944 = ({ const Value t155942[] = {Value(t_70032), Value(16.2), Value(17.6)}; call(G.ease_223, undefined, t155942, uint32_t(3)); }); add(t155944, Value(((1.0 - num(({ const Value t155943[] = {Value(t_70032), Value(1.0), Value(2.4)}; call(G.ease_223, undefined, t155943, uint32_t(3)); }))) * ((t_70032 < 12.0) ? 1.0 : 0.0)))); }); Value q2_70034 = listed({listed({Value(206.0), Value(70.0), Value(58.0)}), listed({Value(70.0), Value(122.0), Value(176.0)}), listed({Value(226.0), Value(180.0), Value(76.0)}), listed({Value(92.0), Value(150.0), Value(104.0)}), listed({Value(222.0), Value(214.0), Value(198.0)})});
{ double y_70035 = 2.0;
for (; (y_70035 >= 0.0); (y_70035 = (y_70035 - 1.0))) {
{ double e_70036 = 0.0;
for (; (e_70036 < 11.0); (e_70036 = (e_70036 + 1.0))) {
{
double a2_70037 = ({ double t155947 = ((-24.0) + (e_70036 * 4.4)); (t155947 + (double(i32(y_70035) & i32(1.0)) * 2.2)); }); double b_70038 = (y_70035 * 0.5);
(void)({ const Value t155948 = P14_70028; ({ const Value t155949[] = {listed({listed({Value(a2_70037), Value((b_70038 + 2.1))}), listed({Value((a2_70037 + 2.0)), Value((b_70038 + 3.3))}), listed({Value((a2_70037 + 4.0)), Value((b_70038 + 2.1))})}), ({ const Value t155950 = T4_70026; ({ const Value t155951[] = {element(q2_70034, Jmod(num(({ double t155953 = ({ double t155952 = (e_70036 * 3.0); (t155952 + y_70035); }); add(Value(t155953), get(i_70025, NM(106), SITE(104910))); })), 5.0))}; invoke(t155950, NM(240), SITE(104911), t155951, uint32_t(1)); }); })}; invoke(t155948, NM(245), SITE(104912), t155949, uint32_t(2)); }); });
(void)({ const Value t155954 = P14_70028; ({ const Value t155955[] = {listed({listed({listed({Value((a2_70037 + 0.1)), Value(b_70038)}), listed({Value((a2_70037 + 0.1)), Value((b_70038 + 2.1))})}), listed({listed({Value((a2_70037 + 3.9)), Value(b_70038)}), listed({Value((a2_70037 + 3.9)), Value((b_70038 + 2.1))})})}), ({ const Value t155956 = T4_70026; ({ const Value t155957[] = {listed({Value(190.0), Value(188.0), Value(180.0)})}; invoke(t155956, NM(240), SITE(104913), t155957, uint32_t(1)); }); }), Value(Jmax(1.0, (0.09 * num(get(T4_70026, NM(235), SITE(104914))))))}; invoke(t155954, NM(246), SITE(104915), t155955, uint32_t(3)); }); });
if ((y_70035 == 0.0)) {
{
(void)({ const Value t155958 = P14_70028; ({ const Value t155959[] = {Value((a2_70037 + 0.4)), Value(0.0), Value(3.2), Value(0.95), ({ const Value t155960 = T4_70026; ({ const Value t155961[] = {listed({Value(176.0), Value(150.0), Value(116.0)})}; invoke(t155960, NM(240), SITE(104916), t155961, uint32_t(1)); }); })}; invoke(t155958, NM(82), SITE(104917), t155959, uint32_t(5)); }); });
if (less(open11_70033, Value(0.5), 1)) {
{ double k_70039 = 0.0;
for (; (k_70039 < 6.0); (k_70039 = (k_70039 + 1.0))) {
(void)({ const Value t155963 = P14_70028; ({ const Value t155964[] = {Value(((a2_70037 + 0.7) + (k_70039 * 0.5))), Value(1.05), Value(0.18), ({ const Value t155965 = T4_70026; ({ const Value t155966[] = {({ Value t155968 = G.FRUIT3_2291; element(t155968, Jmod(({ double t155967 = e_70036; (t155967 + k_70039); }), 5.0)); })}; invoke(t155965, NM(240), SITE(104918), t155966, uint32_t(1)); }); }), Value(false)}; invoke(t155963, NM(231), SITE(104919), t155964, uint32_t(5)); }); });
} }
}
}
}
if ((less(open11_70033, Value(0.02), 1) && less(get(L3_70029, NM(203), SITE(104920)), Value(0.01), 1))) {
{
(void)({ const Value t155972 = ({ const Value t155969 = K_70024; ({ const Value t155970[] = {G.WARM13_2306, Value(({ double t155971 = (0.34 * num(open11_70033)); (t155971 * num(get(L3_70029, NM(203), SITE(104921)))); }))}; invoke(t155969, NM(233), SITE(104922), t155970, uint32_t(2)); }); }); set(c2_70030, NM(25), t155972, SITE(104923)); t155972; });
(void)({ const Value t155973 = c2_70030; invoke(t155973, NM(159), SITE(104924), nullptr, uint32_t(0)); });
(void)({ const Value t155974 = c2_70030; ({ const Value t155975[] = {({ const Value t155976 = P14_70028; ({ const Value t155977[] = {Value(a2_70037)}; invoke(t155976, NM(83), SITE(104925), t155977, uint32_t(1)); }); }), ({ const Value t155978 = P14_70028; ({ const Value t155979[] = {Value((b_70038 + 2.1))}; invoke(t155978, NM(241), SITE(104926), t155979, uint32_t(1)); }); })}; invoke(t155974, NM(166), SITE(104927), t155975, uint32_t(2)); }); });
(void)({ const Value t155980 = c2_70030; ({ const Value t155981[] = {({ const Value t155982 = P14_70028; ({ const Value t155983[] = {Value((a2_70037 + 4.0))}; invoke(t155982, NM(83), SITE(104928), t155983, uint32_t(1)); }); }), ({ const Value t155984 = P14_70028; ({ const Value t155985[] = {Value((b_70038 + 2.1))}; invoke(t155984, NM(241), SITE(104929), t155985, uint32_t(1)); }); })}; invoke(t155980, NM(165), SITE(104930), t155981, uint32_t(2)); }); });
(void)({ const Value t155986 = c2_70030; ({ const Value t155987[] = {({ const Value t155988 = P14_70028; ({ const Value t155989[] = {Value((a2_70037 + 4.0))}; invoke(t155988, NM(83), SITE(104931), t155989, uint32_t(1)); }); }), ({ const Value t155990 = P14_70028; ({ const Value t155991[] = {Value(b_70038)}; invoke(t155990, NM(241), SITE(104932), t155991, uint32_t(1)); }); })}; invoke(t155986, NM(165), SITE(104933), t155987, uint32_t(2)); }); });
(void)({ const Value t155992 = c2_70030; ({ const Value t155993[] = {({ const Value t155994 = P14_70028; ({ const Value t155995[] = {Value(a2_70037)}; invoke(t155994, NM(83), SITE(104934), t155995, uint32_t(1)); }); }), ({ const Value t155996 = P14_70028; ({ const Value t155997[] = {Value(b_70038)}; invoke(t155996, NM(241), SITE(104935), t155997, uint32_t(1)); }); })}; invoke(t155992, NM(165), SITE(104936), t155993, uint32_t(2)); }); });
(void)({ const Value t155998 = c2_70030; invoke(t155998, NM(161), SITE(104937), nullptr, uint32_t(0)); });
}
}
}
} }
} }
if (less(open11_70033, Value(0.3), 1)) {
{
{ double e_70040 = 0.0;
for (; (e_70040 < 9.0); (e_70040 = (e_70040 + 1.0))) {
(void)({ const Value t156000 = K_70024; ({ const Value t156001[] = {Value(({ double t156004 = ({ double t156002 = (num(get(i_70025, NM(77), SITE(104938))) - 22.0); (t156002 + (e_70040 * 5.2)); }); (t156004 + (2.0 * std::sin(({ double t156003 = (num(time_70031) * 0.15); (t156003 + (e_70040 * 2.0)); })))); })), Value((num(get(i_70025, NM(108), SITE(104939))) - 1.8)), ({ Obj* t156005 = object(5); copyInto(t156005, ({ const Value t156006 = K_70024; ({ const Value t156007[] = {Value(({ double t156008 = Jmod(num(get(i_70025, NM(106), SITE(104940))), 60.0); (t156008 + e_70040); }))}; invoke(t156006, NM(353), SITE(104941), t156007, uint32_t(1)); }); })); t156005->put(NM(114), Value(((std::cos(({ double t156009 = (num(time_70031) * 0.15); (t156009 + (e_70040 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)))); t156005->put(NM(111), (truthy(Jmod(e_70040, 3.0)) ? Value(({ double t156010 = (num(time_70031) * 2.4); (t156010 + e_70040); })) : ({ 0.0; undefined; }))); t156005->put(NM(57), ((Jmod(e_70040, 4.0) == 0.0) ? TX(623) : ({ 0.0; undefined; }))); t156005->put(NM(135), Value(((Jmod(e_70040, 5.0) == 4.0) ? 0.66 : 1.0))); Value{t156005}; })}; invoke(t156000, NM(125), SITE(104942), t156001, uint32_t(3)); }); });
} }
{ double j_70041 = 0.0;
for (; (j_70041 < 3.0); (j_70041 = (j_70041 + 1.0))) {
{ double e_70042 = 0.0;
for (; (e_70042 < 4.0); (e_70042 = (e_70042 + 1.0))) {
{
Value u_70043 = ({ double t156013 = e_70042; f58(time_70031, 0.2, t156013, Value(4.0), Value((j_70041 * 0.1))); });
(void)({ Value t156022 = ({ const Value t156014 = P14_70028; ({ const Value t156015[] = {add(Value(((-15.0) + (j_70041 * 14.0))), u_70043)}; invoke(t156014, NM(83), SITE(104943), t156015, uint32_t(1)); }); }); Value t156023 = ({ const Value t156016 = P14_70028; ({ const Value t156017[] = {Value((1.4 + (4.4 * num(u_70043))))}; invoke(t156016, NM(241), SITE(104944), t156017, uint32_t(1)); }); }); double t156024 = ({ double t156018 = (0.3 + (1.2 * num(u_70043))); (t156018 * num(get(T4_70026, NM(235), SITE(104945)))); }); Value t156025 = ({ const Value t156019 = K_70024; ({ const Value t156020[] = {get(L3_70029, NM(274), SITE(104946)), G.WARM13_2306, Value((0.3 * num(get(L3_70029, NM(203), SITE(104947)))))}; invoke(t156019, NM(234), SITE(104948), t156020, uint32_t(3)); }); }); double t156026 = ({ double t156021 = (0.34 * num(open11_70033)); (t156021 * (1.0 - num(u_70043))); }); f66(c2_70030, t156022, t156023, t156024, t156025, Value(t156026), Value(e_70042)); });
}
} }
} }
if (less(get(L3_70029, NM(203), SITE(104949)), Value(0.01), 1)) {
{
(void)({ const Value t156027[] = {K_70024, P14_70028, ({ const Value t156028 = global(NM(154), SITE(104950)); ({ const Value t156029[] = {made(SHAPE(11), {Value(11.0)}), Value(function(w11383, "", 2, {}, 2))}; invoke(t156028, NM(100), SITE(104951), t156029, uint32_t(2)); }); }), G.WARM13_2306, open11_70033, Value(2.2)}; call(G.lampRow_2289, undefined, t156027, uint32_t(6)); });
(void)({ const Value t156030[] = {K_70024, ({ const Value t156031 = P14_70028; ({ const Value t156032[] = {Value(0.0)}; invoke(t156031, NM(83), SITE(104952), t156032, uint32_t(1)); }); }), ({ const Value t156033 = P14_70028; ({ const Value t156034[] = {Value(3.0)}; invoke(t156033, NM(241), SITE(104953), t156034, uint32_t(1)); }); }), Value((27.0 * num(get(T4_70026, NM(235), SITE(104954))))), G.WARM13_2306, Value(((0.3 * num(get(L3_70029, NM(203), SITE(104955)))) * num(open11_70033)))}; call(G.glow2_2239, undefined, t156030, uint32_t(6)); });
}
}
}
}
(void)({ r_70027; undefined; });
return undefined;
}
// function 76760
Value w11387(const Call& c) { (void)c;     const Value t156090 = listOf(c[0]); Value a2_70066 = element(t156090, 0.0); Value b_70067 = element(t156090, 1.0); 
return listed({a2_70066, add(b_70067, Value(1.1))});
}
// toddyman 76961
Value w11400(const Call& c) { Globals& G = *now_; (void)c;     Value K_70202 = c[0]; Value q2_70203 = c[1]; Value T4_70204 = c[2]; 
Value P14_70205 = ({ const Value t156455[] = {K_70202, get(T4_70204, NM(7), SITE(105229)), get(T4_70204, NM(8), SITE(105230)), get(T4_70204, NM(235), SITE(105231)), get(T4_70204, NM(239), SITE(105232))}; call(G.pen5_2238, undefined, t156455, uint32_t(5)); }); Value f3_70206 = get(T4_70204, NM(161), SITE(105233)); const Value t156456 = K_70202; needObject(t156456); Value c2_70207 = get(t156456, NM(128), SITE(105234)); double H6_70208 = 13.0; double u_70209 = (0.5 + (0.42 * std::sin(({ double t156459 = (num(get(K_70202, NM(123), SITE(105235))) * 0.07); (t156459 + (num(({ const Value t156457 = T4_70204; ({ const Value t156458[] = {Value(1.0)}; invoke(t156457, NM(126), SITE(105236), t156458, uint32_t(1)); }); })) * 6.0)); })))); double s2_70210 = (0.1 * std::sin((num(get(K_70202, NM(123), SITE(105237))) * 1.4))); double y_70211 = ((H6_70208 * 0.84) * u_70209);
(void)({ const Value t156460 = c2_70207; invoke(t156460, NM(159), SITE(105238), nullptr, uint32_t(0)); });
(void)({ const Value t156461 = K_70202; ({ const Value t156462[] = {c2_70207, element(get(get(K_70202, NM(275), SITE(105239)), NM(3025), SITE(105240)), 1.0), get(T4_70204, NM(7), SITE(105241)), get(T4_70204, NM(8), SITE(105242)), Value((H6_70208 * num(get(T4_70204, NM(235), SITE(105243)))))}; invoke(t156461, NM(278), SITE(105244), t156462, uint32_t(5)); }); });
(void)({ const Value t156464 = ({ const Value t156463[] = {listed({Value(109.0), Value(126.0), Value(82.0)})}; call(f3_70206, undefined, t156463, uint32_t(1)); }); set(c2_70207, NM(25), t156464, SITE(105245)); t156464; });
(void)({ const Value t156465 = c2_70207; invoke(t156465, NM(161), SITE(105246), nullptr, uint32_t(0)); });
(void)({ const Value t156468 = ({ const Value t156466 = K_70202; ({ const Value t156467[] = {get(K_70202, NM(48), SITE(105247)), Value(0.5)}; invoke(t156466, NM(233), SITE(105248), t156467, uint32_t(2)); }); }); set(c2_70207, NM(158), t156468, SITE(105249)); t156468; });
(void)({ const Value t156469 = c2_70207; invoke(t156469, NM(163), SITE(105250), nullptr, uint32_t(0)); });
(void)({ const Value t156470 = c2_70207; invoke(t156470, NM(159), SITE(105251), nullptr, uint32_t(0)); });
(void)({ const Value t156471 = K_70202; ({ const Value t156472[] = {c2_70207, get(element(get(get(K_70202, NM(275), SITE(105252)), NM(3025), SITE(105253)), 1.0), NM(209), SITE(105254)), get(T4_70204, NM(7), SITE(105255)), get(T4_70204, NM(8), SITE(105256)), Value((H6_70208 * num(get(T4_70204, NM(235), SITE(105257)))))}; invoke(t156471, NM(278), SITE(105258), t156472, uint32_t(5)); }); });
(void)({ const Value t156474 = ({ const Value t156473[] = {listed({Value(88.0), Value(78.0), Value(68.0)})}; call(f3_70206, undefined, t156473, uint32_t(1)); }); set(c2_70207, NM(25), t156474, SITE(105259)); t156474; });
(void)({ const Value t156475 = c2_70207; invoke(t156475, NM(161), SITE(105260), nullptr, uint32_t(0)); });
(void)({ const Value t156476 = P14_70205; ({ const Value t156477[] = {({ Arr* t156478 = array(2); t156478->push(listed({listed({Value(0.34), Value(0.0)}), listed({Value(0.24), Value((H6_70208 * 0.82))})})); spread(t156478, ({ const Value t156479 = global(NM(154), SITE(105261)); ({ const Value t156480[] = {made(SHAPE(11), {Value(18.0)}), Value(function(w11401, "", 2, {}, 2))}; invoke(t156479, NM(100), SITE(105262), t156480, uint32_t(2)); }); })); Value{t156478}; }), ({ const Value t156481[] = {listed({Value(176.0), Value(150.0), Value(104.0)})}; call(f3_70206, undefined, t156481, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(T4_70204, NM(235), SITE(105263))))))}; invoke(t156476, NM(246), SITE(105264), t156477, uint32_t(3)); }); });
(void)({ const Value t156482 = P14_70205; ({ const Value t156483[] = {listed({listed({listed({Value(0.34), Value((y_70211 + 0.8))}), listed({Value(0.52), Value(((y_70211 + 0.4) + s2_70210))}), listed({Value(0.36), Value((y_70211 + s2_70210))})}), listed({listed({Value(0.34), Value((y_70211 + 0.8))}), listed({Value(0.5), Value(((y_70211 + 0.3) - s2_70210))}), listed({Value(0.34), Value(((y_70211 - 0.1) - s2_70210))})}), listed({listed({Value(0.42), Value((y_70211 + 1.3))}), listed({Value(0.3), Value(((y_70211 + 1.6) + s2_70210))})})}), ({ const Value t156484[] = {listed({Value(70.0), Value(66.0), Value(74.0)})}; call(f3_70206, undefined, t156484, uint32_t(1)); }), Value(Jmax(1.4, (0.13 * num(get(T4_70204, NM(235), SITE(105265))))))}; invoke(t156482, NM(246), SITE(105266), t156483, uint32_t(3)); }); });
(void)({ const Value t156485 = P14_70205; ({ const Value t156486[] = {listed({listed({Value(0.3), Value((y_70211 + 0.8))}), listed({Value(0.34), Value((y_70211 + 1.4))}), listed({Value(0.6), Value((y_70211 + 1.4))}), listed({Value(0.56), Value((y_70211 + 0.8))})}), ({ const Value t156487[] = {listed({Value(150.0), Value(106.0), Value(78.0)})}; call(f3_70206, undefined, t156487, uint32_t(1)); })}; invoke(t156485, NM(245), SITE(105267), t156486, uint32_t(2)); }); });
(void)({ const Value t156488 = P14_70205; ({ const Value t156489[] = {Value(0.42), Value((y_70211 + 1.58)), Value(0.12), ({ const Value t156490[] = {listed({Value(140.0), Value(102.0), Value(76.0)})}; call(f3_70206, undefined, t156490, uint32_t(1)); })}; invoke(t156488, NM(231), SITE(105268), t156489, uint32_t(4)); }); });
(void)({ const Value t156491 = P14_70205; ({ const Value t156492[] = {Value(0.7), Value((y_70211 + 0.74)), Value(0.16), ({ const Value t156493[] = {listed({Value(92.0), Value(70.0), Value(56.0)})}; call(f3_70206, undefined, t156493, uint32_t(1)); })}; invoke(t156491, NM(231), SITE(105269), t156492, uint32_t(4)); }); });
{ double e_70214 = 0.0;
for (; (e_70214 < 4.0); (e_70214 = (e_70214 + 1.0))) {
(void)({ const Value t156495 = P14_70205; ({ const Value t156496[] = {Value(((-1.8) + (e_70214 * 0.36))), Value(0.17), Value(0.17), ({ const Value t156497[] = {listed({Value(112.0), Value(84.0), Value(66.0)})}; call(f3_70206, undefined, t156497, uint32_t(1)); })}; invoke(t156495, NM(231), SITE(105270), t156496, uint32_t(4)); }); });
} }
(void)({ const Value t156498 = K_70202; ({ const Value t156499[] = {Value((num(get(q2_70203, NM(77), SITE(105271))) - 2.8)), get(q2_70203, NM(108), SITE(105272)), ({ Obj* t156500 = object(3); copyInto(t156500, ({ const Value t156501 = K_70202; ({ const Value t156502[] = {get(q2_70203, NM(110), SITE(105273))}; invoke(t156501, NM(353), SITE(105274), t156502, uint32_t(1)); }); })); t156500->put(NM(113), TX(866)); t156500->put(NM(114), Value(1.0)); Value{t156500}; })}; invoke(t156498, NM(125), SITE(105275), t156499, uint32_t(3)); }); });
return undefined;
}
// function 77191
Value w11424(const Call& c) { Globals& G = *now_; (void)c;     Value s2_70354 = c[0]; 
return ({ const Value t156870[] = {add(s2_70354, Value(40.0))}; call(G.palm3_2254, undefined, t156870, uint32_t(1)); });
}
// roll 77195
Value w11425(const Call& c) { Globals& G = *now_; (void)c;     Value sd_70355 = c[0]; Value k_70356 = c[1]; Value X_70357 = c[2]; Value z_70358 = c[3]; 
return Value(({ double t156875 = ({ double t156873 = (num(({ const Value t156871[] = {sd_70355, k_70356, Value((num(X_70357) / ((num(z_70358) * 0.42) + 230.0)))}; call(G.noise_225, undefined, t156871, uint32_t(3)); })) * 0.6); (t156873 + (num(({ const Value t156872[] = {sd_70355, add(k_70356, Value(40.0)), Value((num(X_70357) / ((num(z_70358) * 0.15) + 70.0)))}; call(G.noise_225, undefined, t156872, uint32_t(3)); })) * 0.28)); }); (t156875 + (num(({ const Value t156874[] = {sd_70355, add(k_70356, Value(80.0)), Value((num(X_70357) / ((num(z_70358) * 0.05) + 22.0)))}; call(G.noise_225, undefined, t156874, uint32_t(3)); })) * 0.12)); }));
}
// rift 77222
Value w11433(const Call& c) { Globals& G = *now_; (void)c;     Value X_70396 = c[0]; Value z_70397 = c[1]; Value base10_70398 = c[2]; Value k_70399 = c[3]; Value sd_70400 = c[4]; 
Value n3_70401 = ({ const Value t156919[] = {sd_70400, k_70399, X_70396, z_70397}; call(G.roll_2354, undefined, t156919, uint32_t(4)); }); double h4_70402 = ({ double t156924 = (num(base10_70398) - ({ double t156921 = G.LAKE_2358; (t156921 * num(({ const Value t156920[] = {z_70397, Value(90.0), Value(900.0)}; call(G.ease_223, undefined, t156920, uint32_t(3)); }))); })); (t156924 + (less(z_70397, Value(700.0), 0) ? ({ double t156923 = (2.6 * num(n3_70401)); (t156923 * num(({ const Value t156922[] = {z_70397, Value(45.0), Value(160.0)}; call(G.ease_223, undefined, t156922, uint32_t(3)); }))); }) : (3.0 * num(n3_70401)))); });
if (less(z_70397, Value(3400.0), 0)) {
return Value(h4_70402);
}
Value w_70403 = ({ const Value t156925[] = {sd_70400, add(k_70399, Value(300.0)), Value((num(X_70396) / ((num(z_70397) * 0.3) + 900.0)))}; call(G.noise_225, undefined, t156925, uint32_t(3)); }); Value cut3_70404 = ({ const Value t156926[] = {sd_70400, add(k_70399, Value(320.0)), Value((num(X_70396) / ((num(z_70397) * 0.06) + 260.0)))}; call(G.noise_225, undefined, t156926, uint32_t(3)); }); Value step4_70405 = ({ const Value t156927[] = {({ const Value t156928[] = {sd_70400, add(k_70399, Value(330.0)), Value((num(X_70396) / 5200.0))}; call(G.noise_225, undefined, t156928, uint32_t(3)); }), Value((-0.45)), Value((-0.1))}; call(G.ease_223, undefined, t156927, uint32_t(3)); }); double wall4_70406 = (less(z_70397, Value(6500.0), 0) ? 0.0 : (less(z_70397, Value(12000.0), 0) ? (num(step4_70405) * ({ double t156931 = (470.0 + (60.0 * num(({ const Value t156929[] = {cut3_70404, Value((-0.1)), Value(0.2)}; call(G.ease_223, undefined, t156929, uint32_t(3)); })))); (t156931 - (210.0 * num(({ const Value t156930[] = {Value((-num(cut3_70404))), Value(0.3), Value(0.5)}; call(G.ease_223, undefined, t156930, uint32_t(3)); })))); })) : ({ double t156934 = (1120.0 - (160.0 * num(({ const Value t156932[] = {Value((-num(cut3_70404))), Value(0.25), Value(0.5)}; call(G.ease_223, undefined, t156932, uint32_t(3)); })))); (t156934 + (70.0 * num(({ const Value t156933[] = {cut3_70404, Value(0.1), Value(0.2)}; call(G.ease_223, undefined, t156933, uint32_t(3)); })))); }))); double cone5_70407 = ((less(z_70397, Value(6000.0), 1) && less(z_70397, Value(9000.0), 0)) ? (520.0 * Jpow(Jmax(0.0, (1.0 - ((std::fabs((Jmod((Jmod(((num(X_70396) / 15000.0) + 0.3), 1.0) + 1.0), 1.0) - 0.5)) * 15000.0) / 2100.0))), 1.25)) : 0.0);
return Value(({ double t156936 = (h4_70402 + Jmax((wall4_70406 * ({ double t156935 = (0.92 + (0.16 * num(w_70403))); (t156935 + (0.06 * num(n3_70401))); })), cone5_70407)); (t156936 + (less(z_70397, Value(6500.0), 0) ? (30.0 * Jmax(0.0, num(n3_70401))) : 0.0)); }));
}
// snow 78760
Value w11569(const Call& c) { (void)c;     Value d_71288 = c[0]; 
return Value((5000.0 + (500.0 * std::cos(((((num(d_71288) - 20.0) / 365.0) * 2.0) * M_PI)))));
}
// species 80552
Value w11701(const Call& c) { (void)c;     Value r_71676 = c[0]; 
return (less(r_71676, Value(0.34), 0) ? listed({TX(7516), Value(7.0), Value(13.0)}) : (less(r_71676, Value(0.5), 0) ? listed({TX(8151), Value(7.0), Value(12.0)}) : (less(r_71676, Value(0.72), 0) ? listed({TX(1036), Value(2.6), Value(4.6)}) : (less(r_71676, Value(0.84), 0) ? listed({TX(8152), Value(6.0), Value(11.0)}) : listed({TX(8153), Value(8.0), Value(14.0)})))));
}
// sabal 81357
Value w11740(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71774 = c[0]; 
double lean5_71775 = ((num(({ const Value t160348[] = {s2_71774, Value(1.0)}; call(G.hash_224, undefined, t160348, uint32_t(2)); })) - 0.5) * 0.1); Value bark2_71776 = listed({listed({Value(0.022), Value(0.0)}), listed({Value((lean5_71775 + 0.02)), Value(0.8)}), listed({Value((lean5_71775 - 0.02)), Value(0.8)}), listed({Value((-0.022)), Value(0.0)})}); Value m3_71777 = listed({bark2_71776});
{ double i_71779 = 0.0;
for (; (i_71779 < 13.0); (i_71779 = (i_71779 + 1.0))) {
{
Value a2_71780 = ({ Value t160352 = ({ const Value t160350[] = {Value((-0.75)), Value((M_PI + 0.75)), Value((i_71779 / 12.0))}; call(G.mix3_221, undefined, t160350, uint32_t(3)); }); add(t160352, Value((0.12 * (num(({ const Value t160351[] = {s2_71774, Value(i_71779)}; call(G.hash_224, undefined, t160351, uint32_t(2)); })) - 0.5)))); }); double L3_71781 = (0.17 + (0.05 * num(({ const Value t160353[] = {s2_71774, Value(i_71779), Value(3.0)}; call(G.hash_224, undefined, t160353, uint32_t(3)); })))); double x_71782 = (lean5_71775 + ((std::cos(num(a2_71780)) * L3_71781) * 0.55)); double y_71783 = (0.8 + ((std::sin(num(a2_71780)) * L3_71781) * 0.55)); Value fan3_71784 = listed({listed({Value(lean5_71775), Value(0.8)})});
{ double e_71785 = 0.0;
for (; (e_71785 <= 6.0); (e_71785 = (e_71785 + 1.0))) {
{
Value b_71786 = add(a2_71780, Value(((e_71785 - 3.0) * 0.2))); double r_71787 = (L3_71781 * (truthy(double(i32(e_71785) & i32(1.0))) ? 0.82 : 0.5));
(void)({ const Value t160355 = fan3_71784; ({ const Value t160356[] = {listed({Value((x_71782 + ((std::cos(num(b_71786)) * r_71787) * 0.6))), Value(((y_71783 + ((std::sin(num(b_71786)) * r_71787) * 0.6)) - ((0.02 * std::fabs((e_71785 - 3.0))) * 0.3)))})}; invoke(t160355, NM(2), SITE(107518), t160356, uint32_t(1)); }); });
}
} }
(void)({ const Value t160357 = m3_71777; ({ const Value t160358[] = {fan3_71784}; invoke(t160357, NM(2), SITE(107519), t160358, uint32_t(1)); }); });
}
} }
Value g_71778 = ({ const Value t160359[] = {m3_71777}; call(G.many3_2248, undefined, t160359, uint32_t(1)); });
(void)({ const Value t160360 = bark2_71776; set(g_71778, NM(209), t160360, SITE(107520)); t160360; });
(void)({ const double t160361 = 14.0; set(g_71778, NM(1419), Value(t160361), SITE(107521)); t160361; });
(void)({ const Value t160362 = listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((lean5_71775 - 0.02)), Value(0.66)}), listed({Value((lean5_71775 - 0.16)), Value(0.7)}), listed({Value((lean5_71775 - 0.18)), Value(0.86)}), listed({Value(lean5_71775), Value(1.0)}), listed({Value((lean5_71775 + 0.18)), Value(0.87)}), listed({Value((lean5_71775 + 0.16)), Value(0.7)}), listed({Value((lean5_71775 + 0.02)), Value(0.66)}), listed({Value(0.02), Value(0.0)})}); set(g_71778, NM(337), t160362, SITE(107522)); t160362; });
return g_71778;
}
// function 84901
Value w11998(const Call& c) { (void)c;   const Value d_73551 = c.fn->held_()[0];  Value __73552 = c[0]; Value e_73553 = c[1]; 
return listed({listed({Value((num(d_73551) * (1.3 + (num(e_73553) * 0.5)))), Value(0.4)}), listed({Value((num(d_73551) * (1.3 + (num(e_73553) * 0.5)))), Value((2.94 - (num(e_73553) * 0.06)))})});
}
// function 85347
Value w12045(const Call& c) { (void)c;   const Value x_73889 = c.fn->held_()[0];  Value __73890 = c[0]; Value e_73891 = c[1]; 
return listed({listed({(truthy(double(i32(num(e_73891)) & i32(1.0))) ? add(Value((-12.0)), x_73889) : Value((num(x_73889) - 4.0))), Value((11.0 + (num(e_73891) * 9.0)))}), listed({Value((truthy(double(i32(num(e_73891)) & i32(1.0))) ? (num(x_73889) - 4.0) : (num(x_73889) - 12.0))), Value((20.0 + (num(e_73891) * 9.0)))})});
}
// yachtrow 86100
Value w12129(const Call& c) { Globals& G = *now_; (void)c;     Value K_74342 = c[0]; Value i_74343 = c[1]; Value T4_74344 = c[2]; 
Value mat5_74345 = ({ const Value t168049[] = {K_74342}; call(G.near6_2235, undefined, t168049, uint32_t(1)); }); Value z_74346 = get(i_74343, NM(108), SITE(111943)); double m3_74347 = ({ Value t168050 = get(K_74342, NM(181), SITE(111944)); (num(t168050) / num(add(z_74346, get(K_74342, NM(285), SITE(111945))))); }); const Value t168051 = K_74342; needObject(t168051); Value L3_74348 = get(t168051, NM(171), SITE(111946)); Value night11_74349 = ({ const Value t168052 = L3_74348; ({ const Value t168053[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t168052, NM(101), SITE(111947), t168053, uint32_t(4)); }); });
{ Box* e_74350 = box(Value(3.0));
for (bool t168054 = false;; t168054 = true) { if (t168054) { e_74350 = box(e_74350->v); (e_74350->v = Value((num(e_74350->v) - 1.0)));
 } if (!less(e_74350->v, Value(0.0), 3)) break;
{
double len2_74352 = (30.0 + (26.0 * num(f12130(1.0, i_74343, e_74350)))); double a2_74353 = ((-96.0) + (num(e_74350->v) * 58.0)); double h4_74354 = (len2_74352 / 34.0); Value P14_74355 = ({ const Value t168055[] = {K_74342, ({ const Value t168056 = K_74342; ({ const Value t168057[] = {add(get(i_74343, NM(77), SITE(111948)), Value(a2_74353)), z_74346}; invoke(t168056, NM(296), SITE(111949), t168057, uint32_t(2)); }); }), ({ const Value t168058 = K_74342; ({ const Value t168059[] = {Value((0.08 * std::sin(num(({ double t168060 = (num(get(K_74342, NM(123), SITE(111950))) * 0.7); add(Value(t168060), e_74350->v); }))))), z_74346}; invoke(t168058, NM(297), SITE(111951), t168059, uint32_t(2)); }); }), Value(m3_74347), get(T4_74344, NM(48), SITE(111952)), Value((truthy(double(i32(num(e_74350->v)) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_2238, undefined, t168055, uint32_t(6)); }); Value hull6_74356 = ({ const Value t168061[] = {(less(f12130(2.0, i_74343, e_74350), Value(0.7), 0) ? listed({Value(240.0), Value(240.0), Value(236.0)}) : (less(f12130(2.0, i_74343, e_74350), Value(0.85), 0) ? listed({Value(40.0), Value(56.0), Value(78.0)}) : listed({Value(92.0), Value(100.0), Value(108.0)})))}; call(mat5_74345, undefined, t168061, uint32_t(1)); }); Value white2_74357 = ({ const Value t168062[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(mat5_74345, undefined, t168062, uint32_t(1)); }); Value win3_74358 = ({ const Value t168063 = K_74342; ({ const Value t168064[] = {({ const Value t168065 = K_74342; ({ const Value t168066[] = {({ const Value t168067 = L3_74348; ({ const Value t168068[] = {listed({Value(48.0), Value(62.0), Value(72.0)})}; invoke(t168067, NM(267), SITE(111953), t168068, uint32_t(1)); }); }), listed({Value(255.0), Value(216.0), Value(160.0)}), Value((0.8 * num(night11_74349)))}; invoke(t168065, NM(234), SITE(111954), t168066, uint32_t(3)); }); })}; invoke(t168063, NM(233), SITE(111955), t168064, uint32_t(1)); }); });
(void)({ const double t168069 = 0.9; set(get(K_74342, NM(128), SITE(111956)), NM(162), Value(t168069), SITE(111957)); t168069; });
if ((({ Value t168072 = ({ const Value t168070 = P14_74355; ({ const Value t168071[] = {Value((-60.0))}; invoke(t168070, NM(83), SITE(111958), t168071, uint32_t(1)); }); }); less(t168072, add(get(K_74342, NM(300), SITE(111959)), Value(300.0)), 1); }) || ({ Value t168075 = ({ const Value t168073 = P14_74355; ({ const Value t168074[] = {Value(60.0)}; invoke(t168073, NM(83), SITE(111960), t168074, uint32_t(1)); }); }); less(t168075, Value((num(get(get(K_74342, NM(82), SITE(111961)), NM(7), SITE(111962))) - 300.0)), 0); }))) {
continue;
}
(void)({ const Value t168076 = P14_74355; ({ const Value t168077[] = {listed({listed({Value(((-len2_74352) / 2.0)), Value((-0.4))}), listed({Value((((-len2_74352) / 2.0) - 0.4)), Value((2.4 * h4_74354))}), listed({Value((len2_74352 * 0.28)), Value((2.8 * h4_74354))}), listed({Value((len2_74352 / 2.0)), Value((4.0 * h4_74354))}), listed({Value((len2_74352 * 0.4)), Value(0.4)}), listed({Value((len2_74352 * 0.36)), Value((-0.4))})}), hull6_74356}; invoke(t168076, NM(245), SITE(111963), t168077, uint32_t(2)); }); });
(void)({ const Value t168078 = P14_74355; ({ const Value t168079[] = {listed({listed({listed({Value(((-len2_74352) / 2.0)), Value(0.5)}), listed({Value((len2_74352 * 0.39)), Value(0.7)})})}), ({ const Value t168080[] = {listed({Value(176.0), Value(60.0), Value(52.0)})}; call(mat5_74345, undefined, t168080, uint32_t(1)); }), Value(1.0)}; invoke(t168078, NM(246), SITE(111964), t168079, uint32_t(3)); }); });
(void)({ const Value t168081 = P14_74355; ({ const Value t168082[] = {listed({listed({listed({Value(((-len2_74352) * 0.4)), Value((1.6 * h4_74354))}), listed({Value((len2_74352 * 0.26)), Value((1.9 * h4_74354))})})}), win3_74358, Value(Jmax(1.2, (0.5 * m3_74347)))}; invoke(t168081, NM(246), SITE(111965), t168082, uint32_t(3)); }); });
(void)({ const Value t168083 = P14_74355; ({ const Value t168084[] = {listed({listed({Value(((-len2_74352) * 0.42)), Value((2.5 * h4_74354))}), listed({Value(((-len2_74352) * 0.4)), Value((4.7 * h4_74354))}), listed({Value((len2_74352 * 0.16)), Value((4.7 * h4_74354))}), listed({Value((len2_74352 * 0.27)), Value((2.8 * h4_74354))})}), white2_74357}; invoke(t168083, NM(245), SITE(111966), t168084, uint32_t(2)); }); });
(void)({ const Value t168085 = P14_74355; ({ const Value t168086[] = {listed({listed({Value(((-len2_74352) * 0.36)), Value((3.0 * h4_74354))}), listed({Value(((-len2_74352) * 0.36)), Value((4.2 * h4_74354))}), listed({Value((len2_74352 * 0.14)), Value((4.2 * h4_74354))}), listed({Value((len2_74352 * 0.22)), Value((3.1 * h4_74354))})}), win3_74358}; invoke(t168085, NM(245), SITE(111967), t168086, uint32_t(2)); }); });
(void)({ const Value t168087 = P14_74355; ({ const Value t168088[] = {listed({listed({Value(((-len2_74352) * 0.3)), Value((4.7 * h4_74354))}), listed({Value(((-len2_74352) * 0.28)), Value((6.7 * h4_74354))}), listed({Value((len2_74352 * 0.04)), Value((6.7 * h4_74354))}), listed({Value((len2_74352 * 0.13)), Value((4.7 * h4_74354))})}), white2_74357}; invoke(t168087, NM(245), SITE(111968), t168088, uint32_t(2)); }); });
(void)({ const Value t168089 = P14_74355; ({ const Value t168090[] = {listed({listed({Value(((-len2_74352) * 0.22)), Value((5.1 * h4_74354))}), listed({Value(((-len2_74352) * 0.22)), Value((6.2 * h4_74354))}), listed({Value((len2_74352 * 0.02)), Value((6.2 * h4_74354))}), listed({Value((len2_74352 * 0.09)), Value((5.1 * h4_74354))})}), win3_74358}; invoke(t168089, NM(245), SITE(111969), t168090, uint32_t(2)); }); });
if ((len2_74352 > 42.0)) {
{
(void)({ const Value t168091 = P14_74355; ({ const Value t168092[] = {listed({listed({Value(((-len2_74352) * 0.2)), Value((6.7 * h4_74354))}), listed({Value(((-len2_74352) * 0.18)), Value((8.2 * h4_74354))}), listed({Value(((-len2_74352) * 0.02)), Value((8.2 * h4_74354))}), listed({Value((len2_74352 * 0.02)), Value((6.7 * h4_74354))})}), white2_74357}; invoke(t168091, NM(245), SITE(111970), t168092, uint32_t(2)); }); });
}
}
(void)({ const Value t168093 = P14_74355; ({ const Value t168094[] = {listed({listed({listed({Value(((-len2_74352) * 0.1)), Value((6.7 * h4_74354))}), listed({Value(((-len2_74352) * 0.13)), Value((11.0 * h4_74354))})}), listed({listed({Value(((-len2_74352) * 0.16)), Value((9.4 * h4_74354))}), listed({Value(((-len2_74352) * 0.08)), Value((9.4 * h4_74354))})})}), white2_74357, Value(1.4)}; invoke(t168093, NM(246), SITE(111971), t168094, uint32_t(3)); }); });
(void)({ const Value t168095 = P14_74355; ({ const Value t168096[] = {Value(((-len2_74352) * 0.13)), Value((11.0 * h4_74354)), Value(0.2), ({ const Value t168097 = K_74342; ({ const Value t168098[] = {listed({Value(255.0), Value(250.0), Value(236.0)}), get(L3_74348, NM(203), SITE(111972))}; invoke(t168097, NM(233), SITE(111973), t168098, uint32_t(2)); }); }), Value(false)}; invoke(t168095, NM(231), SITE(111974), t168096, uint32_t(5)); }); });
if (less(night11_74349, Value(0.02), 1)) {
{
(void)({ const Value t168099 = P14_74355; ({ const Value t168100[] = {Value(((-len2_74352) * 0.45)), Value((-0.5)), Value((len2_74352 * 0.8)), Value(0.5), ({ const Value t168101 = K_74342; ({ const Value t168102[] = {listed({Value(88.0), Value(200.0), Value(230.0)}), Value((0.5 * num(night11_74349)))}; invoke(t168101, NM(233), SITE(111975), t168102, uint32_t(2)); }); }), Value(false)}; invoke(t168099, NM(82), SITE(111976), t168100, uint32_t(6)); }); });
(void)({ const Value t168103[] = {K_74342, ({ const Value t168104 = P14_74355; ({ const Value t168105[] = {Value(0.0)}; invoke(t168104, NM(83), SITE(111977), t168105, uint32_t(1)); }); }), ({ const Value t168106 = P14_74355; ({ const Value t168107[] = {Value((-0.4))}; invoke(t168106, NM(241), SITE(111978), t168107, uint32_t(1)); }); }), Value(((len2_74352 * 0.4) * m3_74347)), listed({Value(70.0), Value(190.0), Value(226.0)}), Value((0.24 * num(night11_74349)))}; call(G.glow2_2239, undefined, t168103, uint32_t(6)); });
}
}
}
} }
return undefined;
}
// function 86776
Value w12181(const Call& c) { (void)c;     Value e_74461 = c[0]; 
return Value(less(get(e_74461, NM(203), SITE(112070)), Value(0.9), 0));
}
// function 87451
Value w12226(const Call& c) { (void)c;     Value i_74583 = c[0]; 
return Value(equal(get(i_74583, NM(56), SITE(112232)), TX(52)));
}
// box 87591
Value w12252(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_74675 = c[0]; Value y_74676 = c[1]; Value w_74677 = c[2]; Value h4_74678 = c[3]; Value v_74679 = c[4]; Value t168567 = c[5]; if (t168567.undef()) t168567 = Value(0.34); Value s2_74680 = t168567; 
const Value t168568 = self; needObject(t168568); Value c2_74681 = get(t168568, NM(128), SITE(112343));
if (truthy(v_74679)) {
{
(void)({ const Value t168573 = (!truthy(({ const Value t168571 = global(NM(154), SITE(112345)); ({ const Value t168572[] = {v_74679}; invoke(t168571, NM(1466), SITE(112346), t168572, uint32_t(1)); }); })) ? v_74679 : ({ const Value t168569 = self; ({ const Value t168570[] = {v_74679}; invoke(t168569, NM(554), SITE(112344), t168570, uint32_t(1)); }); })); set(c2_74681, NM(25), t168573, SITE(112347)); t168573; });
(void)({ const Value t168574 = c2_74681; ({ const Value t168575[] = {x_74675, y_74676, w_74677, h4_74678}; invoke(t168574, NM(44), SITE(112348), t168575, uint32_t(4)); }); });
}
}
if (truthy(s2_74680)) {
{
(void)({ const Value t168576 = self; ({ const Value t168577[] = {(equal(s2_74680, Value(true)) ? Value(0.34) : s2_74680)}; invoke(t168576, NM(239), SITE(112349), t168577, uint32_t(1)); }); });
(void)({ const Value t168578 = c2_74681; ({ const Value t168579[] = {x_74675, y_74676, w_74677, h4_74678}; invoke(t168578, NM(361), SITE(112350), t168579, uint32_t(4)); }); });
}
}
return undefined;
}
// drum 87794
Value w12271(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74791 = c[0]; Value w_74792 = c[1]; Value h4_74793 = c[2]; Value sd_74794 = c[3]; 
Value st4_74796 = ({ Value t168763 = G.METAL2_2688; element(t168763, Jmod(num(sd_74794), 3.0)); });
(void)({ const Value t168764 = B12_74791; ({ const Value t168765[] = {listed({listed({Value(((-num(w_74792)) / 2.0)), Value(0.0)}), listed({Value(((-num(w_74792)) / 2.0)), Value((num(h4_74793) - 6.0))}), listed({Value(((-num(w_74792)) * 0.4)), h4_74793, Value(0.0), h4_74793}), listed({Value((num(w_74792) * 0.4)), h4_74793, Value((num(w_74792) / 2.0)), Value((num(h4_74793) - 6.0))}), listed({Value((num(w_74792) / 2.0)), Value(0.0)})}), st4_74796}; invoke(t168764, NM(245), SITE(112445), t168765, uint32_t(2)); }); });
(void)({ const Value t168766 = B12_74791; ({ const Value t168767[] = {Value((((-num(w_74792)) / 2.0) + 0.8)), Value(((num(w_74792) / 2.0) - 0.8)), Value(6.0), Value((num(h4_74793) - 8.0)), Value(2.6), Value(3.9), Value(0.8), Value(0.46), sd_74794, Value(0.66), (less(f12272(4.0, sd_74794), Value(0.3), 0) ? G.TEAL_2683 : G.WARM18_2680)}; invoke(t168766, NM(1605), SITE(112446), t168767, uint32_t(11)); }); });
(void)({ const Value t168768 = B12_74791; ({ const Value t168769[] = {Value(((-num(w_74792)) / 2.0)), Value(0.0), w_74792, Value((num(h4_74793) - 3.0)), Value(0.42)}; invoke(t168768, NM(15), SITE(112447), t168769, uint32_t(5)); }); });
{ double y_74798 = (18.0 + (14.0 * num(f12272(1.0, sd_74794))));
for (; ({ double t168772 = y_74798; (t168772 < (num(h4_74793) - 10.0)); }); (void)(y_74798 = ({ double t168770 = y_74798; (t168770 + (22.0 + (22.0 * num(f12272(double(i32(y_74798) | i32(0.0)), sd_74794))))); }))) {
{
double W8_74799 = (num(w_74792) * (1.24 + (0.3 * num(f12272(double(i32((y_74798 + 3.0)) | i32(0.0)), sd_74794)))));
(void)({ const Value t168773 = B12_74791; ({ const Value t168774[] = {listed({listed({Value(((-W8_74799) / 2.0)), Value(y_74798)}), listed({Value(((-W8_74799) * 0.4)), Value((y_74798 + 3.2))}), listed({Value((W8_74799 * 0.4)), Value((y_74798 + 3.2))}), listed({Value((W8_74799 / 2.0)), Value(y_74798)}), listed({Value((W8_74799 * 0.44)), Value((y_74798 - 1.6))}), listed({Value(((-W8_74799) * 0.44)), Value((y_74798 - 1.6))})}), element(G.STONE3_2687, 2.0)}; invoke(t168773, NM(245), SITE(112448), t168774, uint32_t(2)); }); });
(void)({ const Value t168775 = B12_74791; ({ const Value t168776[] = {Value(((-W8_74799) * 0.42)), Value((y_74798 + 0.7)), Value((W8_74799 * 0.84)), Value(1.3), ({ const Value t168777 = B12_74791; ({ const Value t168778[] = {G.WARM18_2680, Value(0.95), Value(0.3)}; invoke(t168777, NM(101), SITE(112449), t168778, uint32_t(3)); }); }), Value(0.0)}; invoke(t168775, NM(82), SITE(112450), t168776, uint32_t(6)); }); });
if (less(f12272(double(i32(y_74798) | i32(0.0)), sd_74794), Value(0.6), 0)) {
(void)({ const Value t168779 = B12_74791; ({ const Value t168780[] = {Value(((-W8_74799) * 0.4)), Value((y_74798 + 3.1)), Value((W8_74799 * 0.8)), Value(1.7), add(sd_74794, Value(double(i32(y_74798) | i32(0.0))))}; invoke(t168779, NM(71), SITE(112451), t168780, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t168781 = B12_74791; ({ const Value t168782[] = {listed({listed({Value(0.0), h4_74793}), listed({Value(0.0), add(h4_74793, Value(16.0))})}), listed({Value(180.0), Value(188.0), Value(192.0)}), Value(0.5)}; invoke(t168781, NM(48), SITE(112452), t168782, uint32_t(3)); }); });
return undefined;
}
// dim 88039
Value w12301(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74982 = c[0]; Value q2_74983 = c[1]; Value t169123 = c[2]; if (t169123.undef()) t169123 = Value(0.6); Value k_74984 = t169123; 
return (truthy(get(B12_74982, NM(115), SITE(112588))) ? ({ const Value t169124[] = {({ const Value t169125 = q2_74983; ({ const Value t169126[] = {Value(function(w12302, "", 1, {k_74984}, 2))}; invoke(t169125, NM(16), SITE(112587), t169126, uint32_t(1)); }); })}; call(G.css4_2705, undefined, t169124, uint32_t(1)); }) : q2_74983);
}
// may 88904
Value w12415(const Call& c) { (void)c;   const Value d_75448 = c.fn->held_()[0];  Value X_75454 = c[0]; Value z_75455 = c[1]; 
return Value(({ double t170226 = (num(get(d_75448, NM(428), SITE(113207))) * 0.8); (t170226 * std::sqrt(Jmax(0.0, (1.0 - ({ double t170225 = ({ double t170224 = Jpow((num(X_75454) - num(get(d_75448, NM(1058), SITE(113208)))), 2.0); (t170224 + Jpow((num(z_75455) - num(get(d_75448, NM(1621), SITE(113209)))), 2.0)); }); (t170225 / Jpow(num(get(d_75448, NM(90), SITE(113210))), 2.0)); }))))); }));
}
// css 89612
Value w12441(const Call& c) { (void)c;     Value q2_75534 = c[0]; Value t170378 = c[1]; if (t170378.undef()) t170378 = Value(1.0); Value a2_75535 = t170378; 
return glue({TX(85), Value(double(i32(num(element(q2_75534, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_75534, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_75534, 2.0))) | i32(0.0))), TX(1), a2_75535, TX(21)});
}
// function 90533
Value w12466(const Call& c) { (void)c;      
return Value(0.0);
}
// brushes 91225
Value w12497(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75717 = c[0]; Value w_75718 = c[1]; Value h4_75719 = c[2]; Value sd_75720 = c[3]; 
(void)({ const Value t170805[] = {B12_75717, listed({Value(150.0), Value(142.0), Value(132.0)}), listed({Value(96.0), Value(88.0), Value(80.0)})}; call(G.base5_2819, undefined, t170805, uint32_t(3)); });
for (Walk t170806(listed({Value((-3.6)), Value(3.6)})); t170806.next();) { Value x_75721 = t170806.now();
{
(void)({ const Value t170807 = B12_75717; ({ const Value t170808[] = {Value((num(x_75721) - 0.9)), Value(0.1), Value(1.8), Value(5.4), listed({Value(60.0), Value(66.0), Value(72.0)}), Value(0.5)}; invoke(t170807, NM(82), SITE(113546), t170808, uint32_t(6)); }); });
{ double y_75722 = 0.3;
for (; (y_75722 < 5.4); (void)(y_75722 = (y_75722 + 0.3))) {
(void)({ const Value t170810 = B12_75717; ({ const Value t170811[] = {Value((num(x_75721) - 0.8)), Value(y_75722), Value(1.6), Value(0.16), ({ Value t170812 = listed({listed({Value(72.0), Value(128.0), Value(160.0)}), listed({Value(92.0), Value(150.0), Value(176.0)})}); element(t170812, double(i32(std::floor((y_75722 / 0.3))) & i32(1.0))); }), Value(0.0)}; invoke(t170810, NM(82), SITE(113547), t170811, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t170813 = B12_75717; ({ const Value t170814[] = {TX(8521), Value(0.0), Value(4.4), Value(0.5), listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t170813, NM(37), SITE(113548), t170814, uint32_t(5)); }); });
(void)({ const Value t170815 = B12_75717; ({ const Value t170816[] = {(truthy(Jmod(num(sd_75720), 2.0)) ? TX(8522) : TX(8523)), Value(0.0), Value(3.6), Value(0.5), listed({Value(232.0), Value(206.0), Value(150.0)})}; invoke(t170815, NM(37), SITE(113549), t170816, uint32_t(5)); }); });
{ double e_75723 = 0.0;
for (; (e_75723 < 6.0); (e_75723 = (e_75723 + 1.0))) {
(void)({ const Value t170818 = B12_75717; ({ const Value t170819[] = {Value(((-1.7) + (e_75723 * 0.68))), Value(2.6), Value(0.2), listed({Value(40.0), Value(44.0), Value(50.0)}), Value(0.6)}; invoke(t170818, NM(231), SITE(113550), t170819, uint32_t(5)); }); });
} }
(void)({ const Value t170820[] = {B12_75717, listed({Value(126.0), Value(118.0), Value(108.0)})}; call(G.ribs_2818, undefined, t170820, uint32_t(2)); });
return undefined;
}
// onto3 91661
Value w12516(const Call& c) { (void)c;     Value B12_75783 = c[0]; Value f3_75784 = c[1]; 
const Value t170905 = B12_75783; needObject(t170905); Value c2_75785 = get(t170905, NM(128), SITE(113594));
(void)({ const Value t170906 = c2_75785; invoke(t170906, NM(31), SITE(113595), nullptr, uint32_t(0)); });
(void)({ const Value t170907 = c2_75785; ({ const Value t170908[] = {Value((1.0 / 20.0)), Value(((-1.0) / 20.0))}; invoke(t170907, NM(155), SITE(113596), t170908, uint32_t(2)); }); });
{ Finally fin_170909([&] {
(void)({ const Value t170910 = c2_75785; invoke(t170910, NM(38), SITE(113597), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t170911[] = {c2_75785}; call(f3_75784, undefined, t170911, uint32_t(1)); });
}
}
return undefined;
}
// function 93529
Value w12653(const Call& c) { (void)c;   const Value K_76653 = c.fn->held_()[0];  Value X_76658 = c[0]; 
return ({ const Value t173398 = get(K_76653, NM(119), SITE(115126)); ({ const Value t173399[] = {X_76658}; invoke(t173398, NM(40), SITE(115127), t173399, uint32_t(1)); }); });
}
// treeOf 94299
Value w12749(const Call& c) { Globals& G = *now_; (void)c;     Value k_77103 = c[0]; Value s2_77104 = c[1]; 
return ({ const Value t174117 = ({ Value t174115 = ({ const Value t174114 = ({ const Value t174112 = ({ Value t174107; t174107 = ({ const Value t174108 = G.POOL3_2996; if (t174108.none()) goto L174106; element(t174108, k_77103); }); L174106: t174107; }); truthy(t174112) ? t174112 : ({ Value t174110; t174110 = ({ const Value t174111 = element(G.HELD_2995, k_77103); if (t174111.none()) goto L174109; element(t174111, 0.0); }); L174109: t174110; }); }); truthy(t174114) ? t174114 : ({ const Value t174113[] = {Value(1.0), G.sugi_2978}; call(G.set6_2246, undefined, t174113, uint32_t(2)); }); }); element(t174115, Jmod(num(s2_77104), 6.0)); }); truthy(t174117) ? t174117 : element(({ const Value t174116[] = {Value(1.0), G.sugi_2978}; call(G.set6_2246, undefined, t174116, uint32_t(2)); }), 0.0); });
}
// cane2 103570
Value f13373(Value X_80777, double d_80778, double h4_80779, double lean5_80780, Value K_80750, Value bam_80755) { Globals& G = *now_; if (missing(lean5_80780)) lean5_80780 = 0.0; 
(void)({ const Value t182202 = K_80750; ({ const Value t182203[] = {listed({listed({Value((num(X_80777) - 0.04)), Value(0.0), Value(d_80778)}), listed({add(X_80777, Value(0.04)), Value(0.0), Value(d_80778)}), listed({add(add(X_80777, Value(0.04)), Value(lean5_80780)), Value(h4_80779), Value(d_80778)}), listed({Value(((num(X_80777) - 0.04) + lean5_80780)), Value(h4_80779), Value(d_80778)})}), bam_80755}; invoke(t182202, NM(644), SITE(119883), t182203, uint32_t(2)); }); });
(void)({ const Value t182204 = K_80750; ({ const Value t182205[] = {listed({listed({X_80777, Value(0.0), Value((d_80778 - 0.04))}), listed({X_80777, Value(0.0), Value((d_80778 + 0.04))}), listed({add(X_80777, Value(lean5_80780)), Value(h4_80779), Value((d_80778 + 0.04))}), listed({add(X_80777, Value(lean5_80780)), Value(h4_80779), Value((d_80778 - 0.04))})}), ({ const Value t182206[] = {bam_80755, Value(0.8)}; call(G.dim6_3304, undefined, t182206, uint32_t(2)); })}; invoke(t182204, NM(644), SITE(119884), t182205, uint32_t(2)); }); });
return undefined;
}
// closed 105798
Value w13521(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_81539 = c[0]; Value b_81540 = c[1]; 
return ({ const Value t184299 = ({ const Value t184298[] = {get(self, NM(4), SITE(121092)), a2_81539, b_81540}; call(G.locksNear_2646, undefined, t184298, uint32_t(3)); }); ({ const Value t184300[] = {Value(function(w13522, "", 1, {}, 2))}; invoke(t184299, NM(16), SITE(121093), t184300, uint32_t(1)); }); });
}
// q2 105945
Value w13553(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value col_81695 = c.fn->held_()[0];  Value p_81701 = c[0]; Value k_81702 = c[1]; 
return ({ const Value t184516 = get(self, NM(857), SITE(121293)); ({ const Value t184517[] = {element(p_81701, 0.0), element(p_81701, 1.0), element(p_81701, 2.0), Value(0.0), Value(0.0), Value((num(element(col_81695, 0.0)) / 255.0)), Value((num(element(col_81695, 1.0)) / 255.0)), Value((num(element(col_81695, 2.0)) / 255.0)), k_81702}; invoke(t184516, NM(2), SITE(121294), t184517, uint32_t(9)); }); });
}
// MOUTH 105959
Value w13557(const Call& c) { (void)c;   Box* _Moon_81523 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value f3_81710 = c[0]; Value t184522 = c[1]; if (t184522.undef()) t184522 = Value(24.0); Value n3_81711 = t184522; 
Value l_81712 = listed({listed({Value((-8.3)), Value((-0.02))})});
{ double j_81713 = 0.0;
for (; less(Value(j_81713), n3_81711, 2); (j_81713 = (j_81713 + 1.0))) {
(void)({ const Value t184524 = l_81712; ({ const Value t184525[] = {({ const Value t184526 = _Moon_81523->v; ({ const Value t184527[] = {f3_81710, Value((j_81713 / num(n3_81711)))}; invoke(t184526, NM(3140), SITE(121296), t184527, uint32_t(2)); }); })}; invoke(t184524, NM(2), SITE(121297), t184525, uint32_t(1)); }); });
} }
(void)({ const Value t184528 = l_81712; ({ const Value t184529[] = {listed({add(get(f3_81710, NM(1677), SITE(121298)), Value(1.4)), Value((-0.02))})}; invoke(t184528, NM(2), SITE(121299), t184529, uint32_t(1)); }); });
return l_81712;
}
// wr 106083
Value f13592(Value e_81885, double o3_81886, Value r_81887, Value W8_81838) { 
Value v_81888 = ({ const Value t184945[] = {e_81885, Value(o3_81886)}; call(W8_81838, undefined, t184945, uint32_t(2)); });
return listed({({ Value t184946 = element(v_81888, 0.0); add(t184946, Value((num(r_81887) * 0.55))); }), ({ Value t184947 = element(v_81888, 1.0); add(t184947, Value((num(r_81887) * 0.5))); })});
}
// canopy 108345
Value w13844(const Call& c) { Globals& G = *now_; (void)c;      
return G.canopy2_3529;
}
// go 108476
Value w13863(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t186552 = 3.4; set(self, NM(77), Value(t186552), SITE(122712)); t186552; });
(void)({ const double t186553 = 1.5; set(self, NM(112), Value(t186553), SITE(122713)); t186553; });
(void)({ const double t186554 = 0.0; set(self, NM(122), Value(t186554), SITE(122714)); t186554; });
(void)({ const Value t186555 = null; set(self, NM(633), t186555, SITE(122715)); t186555; });
(void)({ const double t186556 = 0.0; set(self, NM(101), Value(t186556), SITE(122716)); t186556; });
return undefined;
}
// stride 109202
Value w13901(const Call& c) { Globals& G = *now_; (void)c;     Value k_83280 = c[0]; 
return ({ const Value t187119 = element(made(SHAPE(1997), {Value(1.2), Value(1.3), Value(1.45)}), k_83280); truthy(t187119) ? t187119 : ({ const Value t187118 = ({ const Value t187117[] = {(equal(k_83280, TX(1038)) ? TX(1028) : k_83280), Value(false)}; call(G.STRIDE_903, undefined, t187117, uint32_t(2)); }); truthy(t187118) ? t187118 : Value(1.4); }); });
}
// asia 110159
Value w13917(const Call& c) { (void)c;     Value R3_83330 = c[0]; 
return (truthy(get(R3_83330, NM(1569), SITE(123122))) ? listed({listed({Value(1800.0), Value(900.0), Value(260.0), Value(0.6)})}) : null);
}
// asia 110162
Value w13920(const Call& c) { Globals& G = *now_; (void)c;     Value K_83335 = c[0]; Value n3_83336 = c[1]; Value l_83337 = restArgs(c, 2); 
return ({ Arr* t187197 = array(2); t187197->push(K_83335); spread(t187197, l_83337); const Value t187197r = call(G.skyline3_6287, undefined, t187197->a, uint32_t(t187197->n)); keep(t187197); t187197r; });
}
// function 110848
Value w14009(const Call& c) { Globals& G = *now_; (void)c;   Box* q2_83734 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_83781 = c[0]; Value i2_83782 = c[1]; 
return ({ const Value t188296[] = {v_83781, element(q2_83734->v, i2_83782), Value(0.2)}; call(G.mix3_221, undefined, t188296, uint32_t(3)); });
}
// function 110882
Value w14021(const Call& c) { (void)c;   const double s0_83739 = num(c.fn->held_()[0]); const double S03_83626 = num(c.fn->held_()[1]); const Value side7_83687 = c.fn->held_()[2]; Box* kind3_83735 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value e_83805 = c[0]; 
return listed({Value((num(add(Value(s0_83739), get(e_83805, NM(77), SITE(124189)))) - S03_83626)), Value((num(side7_83687) * num((equal(kind3_83735->v, Value(4.0)) ? ({ const Value t188315 = get(e_83805, NM(336), SITE(124190)); !t188315.none() ? t188315 : get(e_83805, NM(108), SITE(124191)); }) : get(e_83805, NM(108), SITE(124192))))))});
}
// function 110898
Value w14024(const Call& c) { (void)c;     Value v_83820 = c[0]; Value i2_83821 = c[1]; 
return add(v_83820, Value((num(i2_83821) * 7.0)));
}
// function 110917
Value w14028(const Call& c) { Globals& G = *now_; (void)c;   const Value bore2_83829 = c.fn->held_()[0]; const Value a2_83825 = c.fn->held_()[1]; const Value b_83826 = c.fn->held_()[2]; const double ds_83827 = num(c.fn->held_()[3]);  Value v_83839 = c[0]; 
return Value((num(v_83839) * num((truthy(bore2_83829) ? ({ const Value t188318[] = {Value((1.0 + ((({ Value t188319 = get(a2_83825, NM(768), SITE(124199)); (num(t188319) - num(get(b_83826, NM(768), SITE(124200)))); }) / Jmax(0.1, ds_83827)) * 0.22))), Value(0.74), Value(1.2)}; call(G.clamp4_220, undefined, t188318, uint32_t(3)); }) : Value(0.62)))));
}
// things 111380
Value w14131(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_84388 = c[0]; Value P14_84389 = c[1]; const Value t189239 = c[2]; needObject(t189239); Value tun_84390 = get(t189239, NM(1780), SITE(124970)); Value bri_84391 = get(t189239, NM(2858), SITE(124971)); Value town2_84392 = get(t189239, NM(99), SITE(124972)); Value stops2_84393 = get(t189239, NM(2799), SITE(124973)); 
Value w_84394 = get(self, NM(4), SITE(124974)); Value st4_84395 = get(self, NM(121), SITE(124975)); Value w2_84396 = get(st4_84395, NM(4), SITE(124976)); Value a2_84397 = get(out10_84388, NM(77), SITE(124977)); Value b_84398 = add(a2_84397, get(out10_84388, NM(58), SITE(124978))); Value ch2_84399 = ({ const Value t189240 = w2_84396; ({ const Value t189241[] = {add(a2_84397, Value(50.0))}; invoke(t189240, NM(87), SITE(124979), t189241, uint32_t(1)); }); }); Value free4_84401 = Value(function(w14133, "free4", 2, {w_84394, tun_84390, bri_84391, self}, 2));
for (Walk t189242(get(out10_84388, NM(74), SITE(124980))); t189242.next();) { Value i_84411 = t189242.now();
{
Value sg_84412 = Value(function(w14136, "sg", 1, {a2_84397, b_84398, i_84411, out10_84388, self}, 2));
if ((((equal(get(i_84411, NM(56), SITE(124981)), TX(195)) || equal(get(i_84411, NM(56), SITE(124982)), TX(175))) || equal(get(i_84411, NM(56), SITE(124983)), TX(52))) || equal(get(i_84411, NM(56), SITE(124984)), TX(173)))) {
(void)({ const Value t189243[] = {get(i_84411, NM(77), SITE(124985))}; call(sg_84412, undefined, t189243, uint32_t(1)); });
}
if (equal(get(i_84411, NM(56), SITE(124986)), TX(56))) {
(void)({ const Value t189244[] = {Value((num(get(i_84411, NM(77), SITE(124987))) - 45.0))}; call(sg_84412, undefined, t189244, uint32_t(1)); });
}
if (equal(get(i_84411, NM(56), SITE(124988)), TX(47))) {
(void)({ const Value t189245[] = {Value((num(get(i_84411, NM(77), SITE(124989))) - 130.0))}; call(sg_84412, undefined, t189245, uint32_t(1)); });
}
if ((equal(get(i_84411, NM(56), SITE(124990)), TX(176)) && !truthy(get(get(({ const Value t189246 = w_84394; ({ const Value t189247[] = {get(i_84411, NM(77), SITE(124991))}; invoke(t189246, NM(87), SITE(124992), t189247, uint32_t(1)); }); }), NM(90), SITE(124993)), NM(127), SITE(124994))))) {
(void)({ const Value t189248[] = {Value((num(get(i_84411, NM(77), SITE(124995))) - 20.0))}; call(sg_84412, undefined, t189248, uint32_t(1)); });
}
}
}
if (!truthy(get(w_84394, NM(92), SITE(124996)))) {
{
for (Walk t189249(({ const Value t189250 = w_84394; ({ const Value t189251[] = {Value((num(a2_84397) - 10.0)), add(b_84398, Value(460.0))}; invoke(t189250, NM(405), SITE(124997), t189251, uint32_t(2)); }); })); t189249.next();) { Value e_84414 = t189249.now();
if (less(get(e_84414, NM(114), SITE(124998)), Value(0.0), 1)) {
for (Walk t189252((({ Value t189253 = get(e_84414, NM(504), SITE(124999)); less(t189253, get(e_84414, NM(100), SITE(125000)), 0); }) ? listed({Value(400.0), Value(200.0)}) : listed({Value(30.0)}))); t189252.next();) { Value d_84415 = t189252.now();
{
double X_84416 = (num(get(e_84414, NM(77), SITE(125001))) - num(d_84415));
if (((less(Value(X_84416), a2_84397, 3) && less(Value(X_84416), b_84398, 0)) && !truthy(({ const Value t189254 = tun_84390; ({ const Value t189255[] = {Value(function(w14137, "", 1, {Value(X_84416)}, 2))}; invoke(t189254, NM(55), SITE(125002), t189255, uint32_t(1)); }); })))) {
(void)f14132(made(SHAPE(2016), {TX(1229), e_84414, Value(1.0), Value(X_84416), Value(1.0)}), out10_84388);
}
}
}
}
}
}
}
for (Walk t189256(({ const Value t189257 = w_84394; ({ const Value t189258[] = {b_84398, add(b_84398, Value(2400.0))}; invoke(t189257, NM(74), SITE(125003), t189258, uint32_t(2)); }); })); t189256.next();) { Value i_84418 = t189256.now();
if (equal(get(i_84418, NM(56), SITE(125004)), TX(40))) {
{
for (Walk t189259(({ const Value t189260[] = {get(w_84394, NM(78), SITE(125005))}; call(G.boardsOf_676, undefined, t189260, uint32_t(1)); })); t189259.next();) { Value d_84419 = t189259.now();
{
double X_84420 = (({ Value t189261 = get(i_84418, NM(77), SITE(125006)); (num(t189261) - num(get(G.STOP_672, NM(100), SITE(125007)))); }) - num(d_84419));
if (((less(Value(X_84420), a2_84397, 3) && less(Value(X_84420), b_84398, 0)) && !truthy(({ const Value t189264 = get(self, NM(325), SITE(125008)); !truthy(t189264) ? t189264 : ({ const Value t189262 = get(self, NM(325), SITE(125009)); ({ const Value t189263[] = {Value(X_84420)}; invoke(t189262, NM(3193), SITE(125010), t189263, uint32_t(1)); }); }); })))) {
(void)f14132(made(SHAPE(594), {TX(1229), i_84418, Value(X_84420), Value(1.0)}), out10_84388);
}
}
}
}
} else {
if (equal(get(i_84418, NM(56), SITE(125011)), TX(41))) {
for (Walk t189265(listed({Value(1000.0), Value(300.0)})); t189265.next();) { Value d_84421 = t189265.now();
{
double X_84422 = (({ Value t189266 = get(i_84418, NM(77), SITE(125012)); (num(t189266) - num(get(G.STOP_672, NM(100), SITE(125013)))); }) - num(d_84421));
if ((less(Value(X_84422), a2_84397, 3) && less(Value(X_84422), b_84398, 0))) {
(void)f14132(made(SHAPE(594), {TX(1229), i_84418, Value(X_84422), Value(1.0)}), out10_84388);
}
}
}
}
}
}
for (Walk t189267(({ const Value t189268 = w2_84396; ({ const Value t189269[] = {a2_84397, b_84398, TX(172)}; invoke(t189268, NM(74), SITE(125014), t189269, uint32_t(3)); }); })); t189267.next();) { Value i_84423 = t189267.now();
{
Value g_84424 = ({ const Value t189270 = self; ({ const Value t189271[] = {i_84423}; invoke(t189270, NM(929), SITE(125015), t189271, uint32_t(1)); }); });
if (truthy(({ const Value t189281 = ({ const bool t189277 = (((less(get(g_84424, NM(77), SITE(125016)), a2_84397, 0) || less(get(g_84424, NM(77), SITE(125017)), b_84398, 3)) || ({ Value t189274 = get(g_84424, NM(108), SITE(125018)); less(t189274, Value((truthy(({ const Value t189272 = G.ALONG_3581; ({ const Value t189273[] = {get(g_84424, NM(85), SITE(125019))}; invoke(t189272, NM(57), SITE(125020), t189273, uint32_t(1)); }); })) ? 700.0 : 420.0)), 1); })) || equal(get(g_84424, NM(85), SITE(125021)), TX(181))); t189277 ? Value(t189277) : ({ const Value t189276 = get(self, NM(1067), SITE(125022)); !truthy(t189276) ? t189276 : ({ const Value t189275[] = {g_84424}; call(G.isTrain_335, undefined, t189275, uint32_t(1)); }); }); }); truthy(t189281) ? t189281 : ({ const Value t189280 = ({ const Value t189278 = get(w_84394, NM(92), SITE(125023)); !truthy(t189278) ? t189278 : Value(less(get(g_84424, NM(108), SITE(125024)), Value(120.0), 0)); }); !truthy(t189280) ? t189280 : ({ const Value t189279[] = {w_84394, get(g_84424, NM(77), SITE(125025))}; call(G.near11_3516, undefined, t189279, uint32_t(2)); }); }); }))) {
continue;
}
Value z_84425 = ({ const Value t189282 = self; ({ const Value t189283[] = {g_84424, w2_84396}; invoke(t189282, NM(3194), SITE(125026), t189283, uint32_t(2)); }); });
if (truthy(z_84425)) {
(void)f14132(made(SHAPE(2017), {TX(4192), (equal(z_84425, get(g_84424, NM(108), SITE(125027))) ? g_84424 : ({ Obj* t189284 = object(2); copyInto(t189284, g_84424); t189284->put(NM(108), z_84425); Value{t189284}; })), get(g_84424, NM(77), SITE(125028)), z_84425, Value((-1.0))}), out10_84388);
}
}
}
for (Walk t189285(({ const Value t189286 = st4_84395; ({ const Value t189287[] = {a2_84397, b_84398}; invoke(t189286, NM(3189), SITE(125029), t189287, uint32_t(2)); }); })); t189285.next();) { Value q2_84426 = t189285.now();
{
if (truthy(({ const bool t189291 = (less(get(q2_84426, NM(108), SITE(125030)), Value(420.0), 1) || less(get(q2_84426, NM(108), SITE(125031)), Value(30.0), 0)); t189291 ? Value(t189291) : ({ const Value t189290 = ({ const Value t189288 = get(w_84394, NM(92), SITE(125032)); !truthy(t189288) ? t189288 : Value(less(get(q2_84426, NM(108), SITE(125033)), Value(80.0), 0)); }); !truthy(t189290) ? t189290 : ({ const Value t189289[] = {w_84394, get(q2_84426, NM(77), SITE(125034))}; call(G.near11_3516, undefined, t189289, uint32_t(2)); }); }); }))) {
continue;
}
if (!truthy(({ const Value t189292[] = {get(q2_84426, NM(77), SITE(125035)), Value(12.0)}; call(free4_84401, undefined, t189292, uint32_t(2)); }))) {
continue;
}
if (!truthy(get(q2_84426, NM(1384), SITE(125036)))) {
(void)f14132(made(SHAPE(2017), {TX(8808), q2_84426, get(q2_84426, NM(77), SITE(125037)), get(q2_84426, NM(108), SITE(125038)), Value((-1.0))}), out10_84388);
}
}
}
if (!truthy(get(w_84394, NM(92), SITE(125039)))) {
for (Walk t189293(listed({Value((-1.0)), Value(1.0)})); t189293.next();) { Value side7_84427 = t189293.now();
for (Walk t189294(({ const Value t189295 = st4_84395; ({ const Value t189296[] = {a2_84397, b_84398, side7_84427}; invoke(t189295, NM(1362), SITE(125040), t189296, uint32_t(3)); }); })); t189294.next();) { Value q2_84428 = t189294.now();
{
(void)f14132(made(SHAPE(2017), {TX(8808), q2_84428, get(q2_84428, NM(77), SITE(125041)), get(q2_84428, NM(108), SITE(125042)), side7_84427}), out10_84388);
if (truthy(({ const Value t189297 = G.PROPS_3579; ({ const Value t189298[] = {get(q2_84428, NM(64), SITE(125043))}; invoke(t189297, NM(57), SITE(125044), t189298, uint32_t(1)); }); }))) {
(void)f14132(made(SHAPE(2018), {TX(8808), q2_84428, get(q2_84428, NM(77), SITE(125045)), get(q2_84428, NM(108), SITE(125046)), side7_84427, Value(1.0)}), out10_84388);
}
}
}
}
}
if (truthy(get(w_84394, NM(92), SITE(125047)))) {
for (Walk t189299(({ const Value t189301[] = {get(w_84394, NM(92), SITE(125048)), a2_84397, b_84398}; call(G.boards9_3525, undefined, t189301, uint32_t(3)); })); t189299.next();) { const Value t189300 = listOf(t189299.now()); Value X_84429 = element(t189300, 0.0); Value text2_84430 = element(t189300, 1.0); Value warn_84431 = element(t189300, 2.0);
for (Walk t189302(listed({Value((-1.0)), Value(1.0)})); t189302.next();) { Value side7_84432 = t189302.now();
(void)f14132(made(SHAPE(2019), {TX(661), add(get(get(w_84394, NM(92), SITE(125049)), NM(77), SITE(125050)), X_84429), text2_84430, warn_84431, side7_84432, Value(1.0)}), out10_84388);
}
}
}
double ma_84402 = (num(({ Value t189303 = get(ch2_84399, NM(98), SITE(125051)); add(t189303, get(ch2_84399, NM(75), SITE(125052))); })) - num(b_84398)); double mb_84403 = (num(({ Value t189304 = get(ch2_84399, NM(98), SITE(125053)); add(t189304, get(ch2_84399, NM(75), SITE(125054))); })) - num(a2_84397));
if ((((std::fabs((((ma_84402 + mb_84403) / 2.0) - num(add(a2_84397, Value(50.0))))) > 1600.0) && less(Value(ma_84402), get(ch2_84399, NM(98), SITE(125055)), 1)) && less(Value(mb_84403), get(ch2_84399, NM(75), SITE(125056)), 0))) {
{

for (Walk t189305(({ const Value t189306 = st4_84395; ({ const Value t189307[] = {Value(ma_84402), Value(mb_84403)}; invoke(t189306, NM(3189), SITE(125057), t189307, uint32_t(2)); }); })); t189305.next();) { Value q2_84435 = t189305.now();
if (truthy(({ const Value t189330 = ({ const Value t189327 = ({ const Value t189325 = ({ const Value t189321 = ({ const Value t189320 = ({ const Value t189319 = ({ const bool t189313 = !truthy(get(q2_84435, NM(1384), SITE(125058))); !t189313 ? Value(t189313) : ({ const bool t189312 = !truthy(({ const Value t189308 = get(self, NM(84), SITE(125059)); ({ const Value t189309[] = {get(q2_84435, NM(64), SITE(125060))}; invoke(t189308, NM(1389), SITE(125061), t189309, uint32_t(1)); }); })); t189312 ? Value(t189312) : ({ const Value t189310 = get(self, NM(84), SITE(125062)); ({ const Value t189311[] = {Value(f14138(q2_84435, ch2_84399)), get(q2_84435, NM(108), SITE(125063)), Value(1.0)}; invoke(t189310, NM(1432), SITE(125064), t189311, uint32_t(3)); }); }); }); }); !truthy(t189319) ? t189319 : ({ const bool t189318 = !truthy(({ const Value t189314 = G.ASTRIDE_986; ({ const Value t189315[] = {get(q2_84435, NM(64), SITE(125065))}; invoke(t189314, NM(57), SITE(125066), t189315, uint32_t(1)); }); })); t189318 ? Value(t189318) : ({ const Value t189316 = get(self, NM(84), SITE(125067)); ({ const Value t189317[] = {Value(f14138(q2_84435, ch2_84399)), Value(1.0)}; invoke(t189316, NM(371), SITE(125068), t189317, uint32_t(2)); }); }); }); }); !truthy(t189320) ? t189320 : Value(less(get(q2_84435, NM(108), SITE(125069)), Value(36.0), 1)); }); !truthy(t189321) ? t189321 : Value(less(get(q2_84435, NM(108), SITE(125070)), Value(420.0), 0)); }); !truthy(t189325) ? t189325 : Value(!truthy(({ const Value t189324 = ({ const Value t189322 = get(w_84394, NM(92), SITE(125071)); !truthy(t189322) ? t189322 : Value(less(get(q2_84435, NM(108), SITE(125072)), Value(80.0), 0)); }); !truthy(t189324) ? t189324 : ({ const Value t189323[] = {w_84394, Value(f14138(q2_84435, ch2_84399))}; call(G.near11_3516, undefined, t189323, uint32_t(2)); }); }))); }); !truthy(t189327) ? t189327 : ({ const Value t189326[] = {Value(f14138(q2_84435, ch2_84399)), Value(14.0)}; call(free4_84401, undefined, t189326, uint32_t(2)); }); }); !truthy(t189330) ? t189330 : Value(!truthy(({ const Value t189328 = stops2_84393; ({ const Value t189329[] = {Value(function(w14139, "", 1, {q2_84435, ch2_84399}, 2))}; invoke(t189328, NM(55), SITE(125073), t189329, uint32_t(1)); }); }))); }))) {
(void)f14132(made(SHAPE(2017), {TX(8808), q2_84435, Value(f14138(q2_84435, ch2_84399)), get(q2_84435, NM(108), SITE(125074)), Value(1.0)}), out10_84388);
}
}
for (Walk t189331(({ const Value t189332 = w2_84396; ({ const Value t189333[] = {Value(ma_84402), Value(mb_84403), TX(172)}; invoke(t189332, NM(74), SITE(125075), t189333, uint32_t(3)); }); })); t189331.next();) { Value i_84437 = t189331.now();
{
if (truthy(({ const bool t189337 = !truthy(({ const Value t189334 = G.MANY3_363; ({ const Value t189335[] = {get(i_84437, NM(85), SITE(125076))}; invoke(t189334, NM(57), SITE(125077), t189335, uint32_t(1)); }); })); t189337 ? Value(t189337) : ({ const Value t189336[] = {i_84437}; call(G.isTrain_335, undefined, t189336, uint32_t(1)); }); }))) {
continue;
}
Value g_84438 = ({ const Value t189338 = self; ({ const Value t189339[] = {i_84437}; invoke(t189338, NM(929), SITE(125078), t189339, uint32_t(1)); }); });
if (truthy(({ const Value t189348 = ({ const Value t189345 = ({ const bool t189343 = (less(get(g_84438, NM(108), SITE(125079)), Value(420.0), 1) || equal(get(g_84438, NM(85), SITE(125080)), TX(181))); t189343 ? Value(t189343) : ({ const Value t189342 = ({ const Value t189340 = get(w_84394, NM(92), SITE(125081)); !truthy(t189340) ? t189340 : Value(less(get(g_84438, NM(108), SITE(125082)), Value(120.0), 0)); }); !truthy(t189342) ? t189342 : ({ const Value t189341[] = {w_84394, Value(f14138(g_84438, ch2_84399))}; call(G.near11_3516, undefined, t189341, uint32_t(2)); }); }); }); truthy(t189345) ? t189345 : Value(!truthy(({ const Value t189344[] = {Value(f14138(g_84438, ch2_84399)), Value(40.0)}; call(free4_84401, undefined, t189344, uint32_t(2)); }))); }); truthy(t189348) ? t189348 : ({ const Value t189346 = stops2_84393; ({ const Value t189347[] = {Value(function(w14140, "", 1, {g_84438, ch2_84399}, 2))}; invoke(t189346, NM(55), SITE(125083), t189347, uint32_t(1)); }); }); }))) {
continue;
}
(void)f14132(made(SHAPE(2017), {TX(4192), g_84438, Value(f14138(g_84438, ch2_84399)), get(g_84438, NM(108), SITE(125084)), Value(1.0)}), out10_84388);
}
}
}
}
Value G16_84404 = get(get(get(get(self, NM(121), SITE(125085)), NM(4), SITE(125086)), NM(78), SITE(125087)), NM(2989), SITE(125088));
if (truthy(G16_84404)) {
{
for (Walk t189349(({ const Value t189350 = w2_84396; ({ const Value t189351[] = {a2_84397, b_84398, TX(52)}; invoke(t189350, NM(74), SITE(125089), t189351, uint32_t(3)); }); })); t189349.next();) { Value t_84440 = t189349.now();
for (Walk t189352(({ const Value t189353[] = {w2_84396, t_84440}; call(G16_84404, undefined, t189353, uint32_t(2)); })); t189352.next();) { Value q2_84441 = t189352.now();
if ((less(get(q2_84441, NM(77), SITE(125090)), a2_84397, 3) && less(get(q2_84441, NM(77), SITE(125091)), b_84398, 0))) {
(void)f14132(made(SHAPE(2017), {TX(4192), q2_84441, get(q2_84441, NM(77), SITE(125092)), get(q2_84441, NM(108), SITE(125093)), Value((-1.0))}), out10_84388);
}
}
}
}
}
Value seen2_84405 = construct(global(NM(454), SITE(125094)), nullptr, uint32_t(0));
for (Walk t189354(listed({a2_84397, Value((num(b_84398) - 0.1)), add(b_84398, Value(100.0)), add(b_84398, Value(200.0)), add(b_84398, Value(400.0))})); t189354.next();) { Value X_84442 = t189354.now();
{
Value c2_84443 = ({ const Value t189355 = w2_84396; ({ const Value t189356[] = {X_84442}; invoke(t189355, NM(87), SITE(125095), t189356, uint32_t(1)); }); });
if (truthy(({ const Value t189357 = seen2_84405; ({ const Value t189358[] = {get(c2_84443, NM(98), SITE(125096))}; invoke(t189357, NM(57), SITE(125097), t189358, uint32_t(1)); }); }))) {
continue;
}
(void)({ const Value t189359 = seen2_84405; ({ const Value t189360[] = {get(c2_84443, NM(98), SITE(125098))}; invoke(t189359, NM(232), SITE(125099), t189360, uint32_t(1)); }); });
for (Walk t189361(({ const Value t189363[] = {get(w_84394, NM(78), SITE(125100)), ({ const Value t189364 = get(c2_84443, NM(90), SITE(125101)); truthy(t189364) ? t189364 : Value(object()); })}; call(G.backsOf_3369, undefined, t189363, uint32_t(2)); })); t189361.next();) { const Value t189362 = listOf(t189361.now()); Value zr_84444 = element(t189362, 0.0); Value z_84445 = element(t189362, 1.0); Value W8_84446 = element(t189362, 2.0); Value high4_84447 = element(t189362, 3.0); Value only2_84448 = element(t189362, 4.0);
for (Walk t189365(listed({Value((-1.0)), Value(1.0)})); t189365.next();) { Value side7_84449 = t189365.now();
{ Value X2_84450 = Value((std::ceil((num(a2_84397) / num(W8_84446))) * num(W8_84446)));
for (; less(X2_84450, b_84398, 0); (void)(X2_84450 = add(X2_84450, W8_84446))) {
{
Value m3_84451 = ({ Value t189367 = X2_84450; add(t189367, Value((num(W8_84446) / 2.0))); });
if (truthy(({ const bool t189372 = ((less(m3_84451, get(c2_84443, NM(98), SITE(125102)), 0) || less(m3_84451, get(c2_84443, NM(75), SITE(125103)), 3)) || (less(z_84445, Value(240.0), 0) && !truthy(({ const Value t189368[] = {m3_84451, Value((num(W8_84446) / 2.0))}; call(free4_84401, undefined, t189368, uint32_t(2)); })))); t189372 ? Value(t189372) : ({ const bool t189371 = (less(side7_84449, Value(0.0), 1) && less(z_84445, Value(140.0), 0)); !t189371 ? Value(t189371) : ({ const Value t189369 = stops2_84393; ({ const Value t189370[] = {Value(function(w14141, "", 1, {m3_84451, W8_84446}, 2))}; invoke(t189369, NM(55), SITE(125104), t189370, uint32_t(1)); }); }); }); }))) {
continue;
}
(void)f14132(made(SHAPE(2020), {TX(662), zr_84444, z_84445, W8_84446, high4_84447, only2_84448, X2_84450, ({ Value t189375 = (less(side7_84449, Value(0.0), 0) ? X2_84450 : Value((({ Value t189374 = ({ Value t189373 = get(c2_84443, NM(98), SITE(125105)); add(t189373, get(c2_84443, NM(75), SITE(125106))); }); (num(t189374) - num(X2_84450)); }) - num(W8_84446)))); add(t189375, Value((num(W8_84446) / 2.0))); }), side7_84449}), out10_84388);
}
} }
}
}
}
}
for (Walk t189376(f30(w_84394, a2_84397, b_84398)); t189376.next();) { Value t_84453 = t189376.now();
for (Walk t189377(listed({Value((-1.0)), Value(1.0)})); t189377.next();) { Value side7_84454 = t189377.now();
{ Box* X_84455 = box(Value((std::ceil((num(a2_84397) / 50.0)) * 50.0)));
for (bool t189378 = false;; t189378 = true) { if (t189378) { X_84455 = box(X_84455->v); (void)(X_84455->v = add(X_84455->v, Value(50.0)));
 } if (!less(X_84455->v, b_84398, 0)) break;
{
double p_84456 = ({ double t189380 = ({ Value t189379 = get(t_84453, NM(95), SITE(125107)); (num(t189379) - (truthy(element(get(t_84453, NM(97), SITE(125108)), 0.0)) ? 0.0 : 3.0)); }); Jmax(t189380, num(X_84455->v)); }); double q2_84457 = ({ Value t189382 = ({ Value t189381 = get(t_84453, NM(96), SITE(125109)); add(t189381, Value((truthy(element(get(t_84453, NM(97), SITE(125110)), 1.0)) ? 0.0 : 24.0))); }); Jmin(num(t189382), num(add(X_84455->v, Value(50.0)))); });
if (truthy(({ const bool t189387 = (((q2_84457 - p_84456) < 2.0) || !truthy(({ const Value t189383[] = {add(X_84455->v, Value(25.0)), Value(40.0)}; call(free4_84401, undefined, t189383, uint32_t(2)); }))); t189387 ? Value(t189387) : ({ const bool t189386 = less(side7_84454, Value(0.0), 1); !t189386 ? Value(t189386) : ({ const Value t189384 = stops2_84393; ({ const Value t189385[] = {Value(function(w14142, "", 1, {Value(reinterpret_cast<uint64_t>(X_84455), 0)}, 2))}; invoke(t189384, NM(55), SITE(125111), t189385, uint32_t(1)); }); }); }); }))) {
continue;
}
Value X2_84458 = (less(side7_84454, Value(0.0), 0) ? X_84455->v : ({ const Value t189388[] = {t_84453, X_84455->v, Value(50.0)}; call(G.mirrored_309, undefined, t189388, uint32_t(3)); })); double M7_84459 = num(add(X_84455->v, Value(25.0))); Value e0_84460 = ({ const Value t189390 = element(get(t_84453, NM(97), SITE(125112)), 0.0); !truthy(t189390) ? t189390 : Value(({ Value t189389 = get(t_84453, NM(95), SITE(125113)); less(t189389, X_84455->v, 3); })); }); Value e1_84461 = ({ const Value t189392 = element(get(t_84453, NM(97), SITE(125114)), 1.0); !truthy(t189392) ? t189392 : Value(({ Value t189391 = get(t_84453, NM(96), SITE(125115)); less(t189391, add(X_84455->v, Value(50.0)), 2); })); }); Value cut3_84462 = (truthy(({ const Value t189393 = e0_84460; truthy(t189393) ? t189393 : e1_84461; })) ? (less(side7_84454, Value(0.0), 0) ? listed({Value((p_84456 - M7_84459)), Value((q2_84457 - M7_84459)), e0_84460, e1_84461}) : listed({Value((M7_84459 - q2_84457)), Value((M7_84459 - p_84456)), e1_84461, e0_84460})) : null);
(void)f14132(({ Obj* t189394 = object(7); t189394->put(NM(56), TX(1966)); t189394->put(NM(83), X_84455->v); t189394->put(NM(1776), X2_84458); t189394->put(NM(84), side7_84454); t189394->put(NM(97), cut3_84462); t189394->put(NM(197), Value(1.0)); copyInto(t189394, ((less(side7_84454, Value(0.0), 0) && equal(get(t_84453, NM(91), SITE(125116)), TX(2207))) ? made(SHAPE(787), {Value(G.BEHIND_3549)}) : Value(object()))); Value{t189394}; }), out10_84388);
Value G17_84463 = ({ const Value t189395[] = {w_84394, add(X2_84458, Value(25.0))}; call(G.stalls2_3582, undefined, t189395, uint32_t(2)); });
if (truthy(G17_84463)) {
(void)f14132(made(SHAPE(2021), {TX(3634), X_84455->v, X2_84458, side7_84454, G17_84463, Value(1.0)}), out10_84388);
}
}
} }
}
}
if (truthy(get(get(w_84394, NM(78), SITE(125117)), NM(93), SITE(125118)))) {
{
for (Walk t189396(f30(w_84394, a2_84397, b_84398)); t189396.next();) { Value t_84465 = t189396.now();
if (equal(get(t_84465, NM(91), SITE(125119)), TX(314))) {
{
Value c2_84466 = ({ const Value t189397 = w2_84396; ({ const Value t189398[] = {Value((num(({ Value t189399 = get(t_84465, NM(95), SITE(125120)); add(t189399, get(t_84465, NM(96), SITE(125121))); })) / 2.0))}; invoke(t189397, NM(87), SITE(125122), t189398, uint32_t(1)); }); }); double X_84467 = (num(({ Value t189400 = get(c2_84466, NM(98), SITE(125123)); add(t189400, get(c2_84466, NM(75), SITE(125124))); })) / 2.0);
if ((less(Value(X_84467), a2_84397, 3) && less(Value(X_84467), b_84398, 0))) {
(void)f14132(made(SHAPE(2017), {TX(4192), made(SHAPE(2022), {TX(172), TX(8809), Value(X_84467), Value(62.0), Value(4.0)}), Value(X_84467), Value(62.0), Value((-1.0))}), out10_84388);
}
}
}
}
}
}
return undefined;
}
// drape 111817
Value w14180(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_84695 = c[0]; Value out10_84696 = c[1]; Value p_84697 = c[2]; Value ground5_84698 = c[3]; Value flip4_84699 = c[4]; 
Value c2_84700 = get(i_84695, NM(1728), SITE(126036)); Value q2_84701 = get(i_84695, NM(554), SITE(126037)); Value w_84702 = get(self, NM(4), SITE(126038)); Value n3_84703 = ({ const Value t190067[] = {Value(std::ceil(({ double t190069 = ({ Value t190068 = get(c2_84700, NM(223), SITE(126039)); (num(t190068) - num(get(c2_84700, NM(222), SITE(126040)))); }); (t190069 / (truthy(get(i_84695, NM(637), SITE(126041))) ? 0.9 : 1.6)); }))), Value(2.0), Value(64.0)}; call(G.clamp4_220, undefined, t190067, uint32_t(3)); }); Value l0_84704 = ({ const Value t190070[] = {p_84697, get(i_84695, NM(394), SITE(126042))}; call(G.bow2_3190, undefined, t190070, uint32_t(2)); }); Value V3_84705 = Value(array()); Value at14_84706 = Value(function(w14181, "at14", 1, {n3_84703, c2_84700, p_84697, l0_84704, q2_84701, flip4_84699, out10_84696, i_84695, ground5_84698, w_84702, self}, 2));
Value a2_84707 = ({ const Value t190071[] = {Value(0.0)}; call(at14_84706, undefined, t190071, uint32_t(1)); });
Value first3_84708 = a2_84707;
{ double e_84715 = 1.0;
for (; less(Value(e_84715), n3_84703, 2); (e_84715 = (e_84715 + 1.0))) {
{
Value b_84716 = ({ const Value t190073[] = {Value(e_84715)}; call(at14_84706, undefined, t190073, uint32_t(1)); });
(void)({ const Value t190074 = V3_84705; ({ const Value t190075[] = {element(a2_84707, 0.0), ({ Value t190076 = element(a2_84707, 1.0); add(t190076, get(c2_84700, NM(224), SITE(126043))); }), element(a2_84707, 2.0), element(a2_84707, 3.0), Value(1.0), element(b_84716, 0.0), ({ Value t190077 = element(b_84716, 1.0); add(t190077, get(c2_84700, NM(224), SITE(126044))); }), element(b_84716, 2.0), element(b_84716, 3.0), Value(1.0), element(b_84716, 0.0), ({ Value t190078 = element(b_84716, 1.0); add(t190078, get(c2_84700, NM(225), SITE(126045))); }), element(b_84716, 2.0), element(b_84716, 3.0), Value(0.0), element(a2_84707, 0.0), ({ Value t190079 = element(a2_84707, 1.0); add(t190079, get(c2_84700, NM(224), SITE(126046))); }), element(a2_84707, 2.0), element(a2_84707, 3.0), Value(1.0), element(b_84716, 0.0), ({ Value t190080 = element(b_84716, 1.0); add(t190080, get(c2_84700, NM(225), SITE(126047))); }), element(b_84716, 2.0), element(b_84716, 3.0), Value(0.0), element(a2_84707, 0.0), ({ Value t190081 = element(a2_84707, 1.0); add(t190081, get(c2_84700, NM(225), SITE(126048))); }), element(a2_84707, 2.0), element(a2_84707, 3.0), Value(0.0)}; invoke(t190074, NM(2), SITE(126049), t190075, uint32_t(30)); }); });
(void)(a2_84707 = b_84716);
}
} }
(void)({ const Value t190082 = self; ({ const Value t190083[] = {i_84695, out10_84696, p_84697, get(i_84695, NM(394), SITE(126050)), get(i_84695, NM(188), SITE(126051)), listed({element(first3_84708, 0.0), element(first3_84708, 2.0)}), listed({element(a2_84707, 0.0), element(a2_84707, 2.0)}), Value(0.0), Value((truthy(flip4_84699) ? 1.0 : 0.0)), Value((truthy(flip4_84699) ? 0.0 : 1.0))}; invoke(t190082, NM(3202), SITE(126052), t190083, uint32_t(10)); }); });
(void)({ const Value t190087 = ({ const Value t190084 = get(self, NM(312), SITE(126053)); ({ const Value t190085[] = {TX(2420), ({ const Value t190086[] = {V3_84705}; construct(global(NM(510), SITE(126054)), t190086, uint32_t(1)); })}; invoke(t190084, NM(1732), SITE(126055), t190085, uint32_t(2)); }); }); set(i_84695, NM(235), t190087, SITE(126056)); t190087; });
return undefined;
}
// function 113915
Value w14319(const Call& c) { (void)c;     Value q2_85468 = c[0]; 
return ({ const Value t191701 = q2_85468; ({ const Value t191702[] = {TX(1)}; invoke(t191701, NM(17), SITE(127482), t191702, uint32_t(1)); }); });
}
// function 115226
Value w14409(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85709 = c.fn->held_()[0];   
return ({ const Value t192955 = P14_85709; ({ const Value t192956[] = {({ const Value t192957[] = {Value((-114.0)), Value(60.0), Value(114.0), Value(254.0)}; call(G.bx_3625, undefined, t192957, uint32_t(4)); }), TX(1424), Value(0.34)}; invoke(t192955, NM(181), SITE(127847), t192956, uint32_t(3)); }); });
}
// lid 115756
Value w14451(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85795 = c[0]; 
(void)({ const Value t193557 = P14_85795; ({ const Value t193558[] = {({ const Value t193559[] = {Value((-126.0)), Value(62.0), Value(126.0), Value(86.0)}; call(G.bx_3625, undefined, t193559, uint32_t(4)); }), TX(2562), Value(0.85)}; invoke(t193557, NM(181), SITE(128015), t193558, uint32_t(3)); }); });
return undefined;
}
// back 115946
Value w14470(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85821 = c[0]; 
(void)({ const Value t193756[] = {P14_85821, ({ const Value t193757[] = {G.KTRU_3699}; call(G.shell2_3630, undefined, t193757, uint32_t(1)); }), Value(function(w14471, "", 0, {P14_85821}, 2))}; call(G.inside9_3632, undefined, t193756, uint32_t(3)); });
(void)({ const Value t193758[] = {P14_85821, ({ const Value t193759[] = {Value(116.0), Value(50.0), Value(158.0), Value(47.0), Value(5.0)}; call(G.pan2_3627, undefined, t193759, uint32_t(5)); }), Value(116.0), Value(158.0), Value(1.8)}; call(G.one6_3668, undefined, t193758, uint32_t(5)); });
(void)({ const Value t193760[] = {P14_85821, ({ const Value t193761[] = {Value(116.0), Value(50.0), Value(158.0), Value(47.0), Value(5.0)}; call(G.pan2_3627, undefined, t193761, uint32_t(5)); }), Value(function(w14472, "", 0, {P14_85821}, 2))}; call(G.inside9_3632, undefined, t193760, uint32_t(3)); });
(void)({ const Value t193762 = P14_85821; ({ const Value t193763[] = {TX(8958), Value(2.6), TX(2510), Value(1.0)}; invoke(t193762, NM(183), SITE(128067), t193763, uint32_t(4)); }); });
for (Walk t193764(listed({Value(20.0), Value(40.0)})); t193764.next();) { Value x_85823 = t193764.now();
(void)({ const Value t193765 = P14_85821; ({ const Value t193766[] = {glue({TX(1643), x_85823, TX(8857), x_85823, TX(8959)}), Value(1.8), TX(2510), Value(1.0)}; invoke(t193765, NM(1804), SITE(128068), t193766, uint32_t(4)); }); });
}
Value g_85822 = ({ const Value t193767[] = {Value((-73.0)), Value(60.0), Value(73.0), Value(98.0), Value(1.5)}; call(G.bx_3625, undefined, t193767, uint32_t(5)); });
(void)({ const Value t193768 = P14_85821; ({ const Value t193769[] = {g_85822}; invoke(t193768, NM(181), SITE(128069), t193769, uint32_t(1)); }); });
(void)({ const Value t193770 = P14_85821; ({ const Value t193771[] = {g_85822, Value(60.0), Value(98.0), listed({listed({Value(0.0), G.SH_3633, Value(0.3)}), listed({Value(0.5), G.SH_3633, Value(0.06)}), listed({Value(0.92), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t193770, NM(236), SITE(128070), t193771, uint32_t(4)); }); });
(void)({ const Value t193772 = P14_85821; ({ const Value t193773[] = {g_85822, Value(0.7), TX(2505), Value(0.8)}; invoke(t193772, NM(183), SITE(128071), t193773, uint32_t(4)); }); });
for (Walk t193774(listed({Value(70.0), Value(79.0), Value(88.0)})); t193774.next();) { Value y_85824 = t193774.now();
(void)({ const Value t193775 = P14_85821; ({ const Value t193776[] = {glue({TX(8932), y_85824, TX(8933), y_85824}), Value(0.7), TX(2505), Value(0.5)}; invoke(t193775, NM(183), SITE(128072), t193776, uint32_t(4)); }); });
}
(void)({ const Value t193777 = P14_85821; ({ const Value t193778[] = {({ const Value t193779[] = {Value(66.0), Value(88.0), Value(71.0), Value(95.0), Value(1.0)}; call(G.bx_3625, undefined, t193779, uint32_t(5)); }), TX(2510)}; invoke(t193777, NM(96), SITE(128073), t193778, uint32_t(2)); }); });
for (Walk t193780(listed({Value(30.0)})); t193780.next();) { Value x_85825 = t193780.now();
(void)({ const Value t193781 = P14_85821; ({ const Value t193782[] = {({ const Value t193783[] = {Value((num(x_85825) - 3.0)), Value(58.0), add(x_85825, Value(3.0)), Value(63.0), Value(1.0)}; call(G.bx_3625, undefined, t193783, uint32_t(5)); }), TX(2510)}; invoke(t193781, NM(96), SITE(128074), t193782, uint32_t(2)); }); });
}
(void)({ const Value t193784 = P14_85821; ({ const Value t193785[] = {({ const Value t193786[] = {Value((-70.0)), Value(34.0), Value(70.0), Value(59.0), Value(2.0)}; call(G.bx_3625, undefined, t193786, uint32_t(5)); }), TX(2510)}; invoke(t193784, NM(181), SITE(128075), t193785, uint32_t(2)); }); });
(void)({ const Value t193787 = P14_85821; ({ const Value t193788[] = {({ const Value t193789[] = {Value((-70.0)), Value(34.0), Value(70.0), Value(59.0), Value(2.0)}; call(G.bx_3625, undefined, t193789, uint32_t(5)); }), Value(34.0), Value(59.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.05)})})}; invoke(t193787, NM(236), SITE(128076), t193788, uint32_t(4)); }); });
(void)({ const Value t193790[] = {P14_85821, listed({listed({Value(44.0), Value(44.0)}), listed({Value(69.0), Value(44.0)}), listed({Value(69.0), Value(54.0)}), listed({Value(44.0), Value(54.0)})}), TX(8960), Value(false), Value(1.0), TX(2510)}; call(G.lam_6667, undefined, t193790, uint32_t(6)); });
(void)({ const Value t193791[] = {P14_85821, Value(47.0)}; call(G.keip_3696, undefined, t193791, uint32_t(2)); });
(void)({ const Value t193792[] = {P14_85821, Value((-34.0)), Value(31.0), Value(2.2)}; call(G.pipe2_3640, undefined, t193792, uint32_t(4)); });
return undefined;
}
// back 116186
Value w14489(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85870 = c[0]; 
(void)({ const Value t193948 = P14_85870; ({ const Value t193949[] = {({ const Value t193950[] = {Value((-123.0)), Value(124.0), Value(123.0), Value(390.0), Value(3.0)}; call(G.bx_3625, undefined, t193950, uint32_t(5)); }), Value(3.0), TX(2510), Value(0.9)}; invoke(t193948, NM(183), SITE(128113), t193949, uint32_t(4)); }); });
(void)f4586(P14_85870, 119.0, 128.0, 386.0, made(SHAPE(2057), {listed({Value(40.0)}), Value(5.0), Value(40.0)}));
for (Walk t193951(listed({Value(368.0)})); t193951.next();) { Value y_85871 = t193951.now();
(void)({ const Value t193952 = P14_85870; ({ const Value t193953[] = {({ const Value t193954[] = {Value(30.0), y_85871, Value(90.0), add(y_85871, Value(8.0)), Value(1.5)}; call(G.bx_3625, undefined, t193954, uint32_t(5)); }), TX(2532), Value(0.7)}; invoke(t193952, NM(96), SITE(128114), t193953, uint32_t(3)); }); });
}
(void)f4587(P14_85870, 118.0, undefined);
(void)({ const Value t193955[] = {P14_85870, Value(127.0), Value(126.0), Value(398.0)}; call(G.tape_3703, undefined, t193955, uint32_t(4)); });
(void)({ const Value t193956[] = {P14_85870, Value(134.0), Value(84.0), Value(42.0)}; call(G.sheets_3702, undefined, t193956, uint32_t(4)); });
(void)({ const Value t193957[] = {P14_85870, Value(120.0), Value(392.6)}; call(G.tops_3704, undefined, t193957, uint32_t(3)); });
return undefined;
}
// nose 116320
Value w14501(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85894 = c[0]; 
(void)f4596(P14_85894, 0.0);
(void)({ const Value t194105[] = {P14_85894, Value(100.0), Value(125.0)}; call(G.deck3_3709, undefined, t194105, uint32_t(3)); });
(void)({ const Value t194106 = P14_85894; ({ const Value t194107[] = {({ const Value t194108[] = {Value(30.0), Value(84.0), Value(46.0), Value(118.0)}; call(G.bx_3625, undefined, t194108, uint32_t(4)); }), TX(2510)}; invoke(t194106, NM(96), SITE(128164), t194107, uint32_t(2)); }); });
return undefined;
}
// back 117032
Value w14547(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86021 = c[0]; 
Value e_86022 = ({ const Value t194709[] = {Value(0.0), Value(240.0), Value(100.0), Value(96.0)}; call(G.ov_3626, undefined, t194709, uint32_t(4)); });
(void)({ const Value t194710 = P14_86021; ({ const Value t194711[] = {e_86022, Value(0.9), TX(2505), Value(0.6)}; invoke(t194710, NM(183), SITE(128357), t194711, uint32_t(4)); }); });
(void)({ const Value t194712 = P14_86021; ({ const Value t194713[] = {e_86022, Value(144.0), Value(336.0), listed({listed({Value(0.0), TX(1424), Value(0.28)}), listed({Value(0.4), TX(1424), Value(0.0)}), listed({Value(0.7), TX(1575), Value(0.08)}), listed({Value(1.0), TX(1575), Value(0.34)})})}; invoke(t194712, NM(236), SITE(128358), t194713, uint32_t(4)); }); });
(void)({ const Value t194714 = P14_86021; ({ const Value t194715[] = {({ const Value t194716[] = {Value((-120.0)), Value(196.0), Value(120.0), Value(216.0)}; call(G.bx_3625, undefined, t194716, uint32_t(4)); }), Value((-120.0)), Value(120.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(0.4), TX(1575), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.0)})})}; invoke(t194714, NM(1803), SITE(128359), t194715, uint32_t(4)); }); });
(void)({ const Value t194717[] = {P14_86021, Value(40.0), Value(66.0), Value(116.0), Value(356.0), Value(9.0)}; call(G.rungs_3669, undefined, t194717, uint32_t(6)); });
(void)({ const Value t194718 = P14_86021; ({ const Value t194719[] = {({ const Value t194720[] = {listed({Value((-60.0)), Value(214.0), Value(1.0)}), listed({Value((-40.0)), Value(234.0), Value(1.0)}), listed({Value((-60.0)), Value(254.0), Value(1.0)}), listed({Value((-80.0)), Value(234.0), Value(1.0)})}; call(G.pp_3624, undefined, t194720, uint32_t(4)); }), listed({Value(190.0), Value(50.0), Value(38.0)})}; invoke(t194718, NM(181), SITE(128360), t194719, uint32_t(2)); }); });
(void)({ const Value t194721 = P14_86021; ({ const Value t194722[] = {({ const Value t194723[] = {listed({Value((-60.0)), Value(214.0), Value(1.0)}), listed({Value((-40.0)), Value(234.0), Value(1.0)}), listed({Value((-60.0)), Value(254.0), Value(1.0)}), listed({Value((-80.0)), Value(234.0), Value(1.0)})}; call(G.pp_3624, undefined, t194723, uint32_t(4)); }), Value(1.0), TX(1575), Value(0.7)}; invoke(t194721, NM(183), SITE(128361), t194722, uint32_t(4)); }); });
(void)({ const Value t194724 = P14_86021; ({ const Value t194725[] = {({ const Value t194726[] = {Value((-46.0)), Value(122.0), Value(26.0), Value(154.0), Value(3.0)}; call(G.bx_3625, undefined, t194726, uint32_t(5)); }), TX(2531)}; invoke(t194724, NM(181), SITE(128362), t194725, uint32_t(2)); }); });
(void)({ const Value t194727 = P14_86021; ({ const Value t194728[] = {({ const Value t194729[] = {Value((-46.0)), Value(122.0), Value(26.0), Value(154.0), Value(3.0)}; call(G.bx_3625, undefined, t194729, uint32_t(5)); }), Value(122.0), Value(154.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.15)})})}; invoke(t194727, NM(236), SITE(128363), t194728, uint32_t(4)); }); });
(void)({ const Value t194730 = P14_86021; ({ const Value t194731[] = {({ const Value t194732[] = {Value((-10.0)), Value(138.0), Value(9.0)}; call(G.ov_3626, undefined, t194732, uint32_t(3)); }), TX(2532)}; invoke(t194730, NM(181), SITE(128364), t194731, uint32_t(2)); }); });
(void)({ const Value t194733 = P14_86021; ({ const Value t194734[] = {({ const Value t194735[] = {Value((-10.0)), Value(138.0), Value(9.0)}; call(G.ov_3626, undefined, t194735, uint32_t(3)); }), Value(1.2), TX(1424), Value(0.6)}; invoke(t194733, NM(183), SITE(128365), t194734, uint32_t(4)); }); });
(void)f4603(P14_86021, Value(112.0), MISSING);
return undefined;
}
// function 117070
Value w14554(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_86028 = c.fn->held_()[0]; const Value O2_86029 = c.fn->held_()[1];   
{ double j_86030 = 0.0;
for (; (j_86030 < 9.0); (j_86030 = (j_86030 + 1.0))) {
{ double i_86031 = (-10.0);
for (; (i_86031 < 11.0); (i_86031 = (i_86031 + 1.0))) {
{
double x_86032 = ({ double t194758 = (i_86031 * 12.0); (t194758 + (double(i32(j_86030) & i32(1.0)) * 6.0)); }); double y_86033 = (294.0 + (j_86030 * 8.4)); double q2_86034 = Jmod((({ double t194759 = (i_86031 * 7.0); (t194759 + (j_86030 * 13.0)); }) + 90.0), 5.0);
(void)({ const Value t194760 = P14_86028; ({ const Value t194761[] = {({ const Value t194762[] = {Value(x_86032), Value(y_86033), Value(6.6)}; call(G.ov_3626, undefined, t194762, uint32_t(3)); }), element(listed({listed({Value(226.0), Value(128.0), Value(34.0)}), listed({Value(214.0), Value(112.0), Value(26.0)}), listed({Value(234.0), Value(142.0), Value(44.0)}), listed({Value(206.0), Value(104.0), Value(24.0)}), listed({Value(222.0), Value(134.0), Value(50.0)})}), q2_86034)}; invoke(t194760, NM(181), SITE(128371), t194761, uint32_t(2)); }); });
(void)({ const Value t194763 = P14_86028; ({ const Value t194764[] = {({ const Value t194765[] = {Value((x_86032 + 1.4)), Value((y_86033 + 2.2)), Value(2.4), Value(1.7)}; call(G.ov_3626, undefined, t194765, uint32_t(4)); }), TX(1575), Value(0.16)}; invoke(t194763, NM(181), SITE(128372), t194764, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t194766 = P14_86028; ({ const Value t194767[] = {O2_86029, Value(292.0), Value(362.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t194766, NM(236), SITE(128373), t194767, uint32_t(4)); }); });
return undefined;
}
// lid 118521
Value w14656(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86319 = c[0]; 
(void)f4616(P14_86319);
(void)({ const Value t196572 = P14_86319; ({ const Value t196573[] = {({ const Value t196574[] = {Value((-132.0)), Value(126.0), Value(132.0), Value(148.0)}; call(G.bx_3625, undefined, t196574, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t196572, NM(181), SITE(128970), t196573, uint32_t(3)); }); });
return undefined;
}
// function 121100
Value w14780(const Call& c) { (void)c;     const Value t201458 = listOf(c[0]); Value x_86969 = element(t201458, 0.0); Value y_86970 = element(t201458, 1.0); Value c2_86971 = element(t201458, 2.0); 
return listed({Value((-num(x_86969))), y_86970, c2_86971});
}
// function 122428
Value w14848(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_87314 = c.fn->held_()[0];   
Value b_87315 = ({ const Value t204248[] = {TX(10598)}; call(G.shut_3781, undefined, t204248, uint32_t(1)); });
(void)({ const Value t204249 = P14_87314; ({ const Value t204250[] = {b_87315, Value((-30.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t204249, NM(236), SITE(131565), t204250, uint32_t(4)); }); });
(void)({ const Value t204251 = P14_87314; ({ const Value t204252[] = {({ const Value t204253[] = {TX(10599)}; call(G.run4_3782, undefined, t204253, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t204251, NM(183), SITE(131566), t204252, uint32_t(4)); }); });
(void)({ const Value t204254 = P14_87314; ({ const Value t204255[] = {({ const Value t204256[] = {TX(10600)}; call(G.run4_3782, undefined, t204256, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t204254, NM(183), SITE(131567), t204255, uint32_t(4)); }); });
(void)({ const Value t204257 = P14_87314; ({ const Value t204258[] = {({ const Value t204259[] = {TX(10601)}; call(G.run4_3782, undefined, t204259, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.4)}; invoke(t204257, NM(183), SITE(131568), t204258, uint32_t(4)); }); });
(void)({ const Value t204260 = P14_87314; ({ const Value t204261[] = {({ const Value t204262[] = {TX(10602)}; call(G.run4_3782, undefined, t204262, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.4)}; invoke(t204260, NM(183), SITE(131569), t204261, uint32_t(4)); }); });
return undefined;
}
// dash 124009
Value w14913(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87664 = c[0]; 
(void)({ const Value t207083 = P14_87664; ({ const Value t207084[] = {TX(11123), listed({Value(38.0), Value(42.0), Value(50.0)})}; invoke(t207083, NM(181), SITE(132566), t207084, uint32_t(2)); }); });
(void)({ const Value t207085 = P14_87664; ({ const Value t207086[] = {TX(11124), Value((-26.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(96.0), Value(104.0), Value(118.0)}), Value(0.7)})})}; invoke(t207085, NM(236), SITE(132567), t207086, uint32_t(4)); }); });
(void)({ const Value t207087 = P14_87664; ({ const Value t207088[] = {TX(11125), listed({Value(122.0), Value(121.0), Value(116.0)})}; invoke(t207087, NM(181), SITE(132568), t207088, uint32_t(2)); }); });
(void)({ const Value t207089 = P14_87664; ({ const Value t207090[] = {TX(11126), Value(0.6), TX(1424), Value(0.7)}; invoke(t207089, NM(183), SITE(132569), t207090, uint32_t(4)); }); });
(void)({ const Value t207091 = P14_87664; ({ const Value t207092[] = {TX(11127), TX(1424)}; invoke(t207091, NM(181), SITE(132570), t207092, uint32_t(2)); }); });
(void)({ const Value t207093 = P14_87664; ({ const Value t207094[] = {TX(11128), Value(0.6), listed({Value(84.0), Value(91.0), Value(102.0)}), Value(0.7)}; invoke(t207093, NM(183), SITE(132571), t207094, uint32_t(4)); }); });
(void)({ const Value t207095[] = {P14_87664, Value((-33.0)), Value((-28.6)), Value(10.0), Value(8.0), Value(4.0)}; call(G.slats2_3859, undefined, t207095, uint32_t(6)); });
(void)({ const Value t207096[] = {P14_87664, Value(31.6), Value((-26.0)), Value(13.0), Value(7.6), Value(4.0)}; call(G.slats2_3859, undefined, t207096, uint32_t(6)); });
(void)({ const Value t207097[] = {P14_87664, Value(46.0), Value((-26.0)), Value(13.0), Value(7.6), Value(4.0)}; call(G.slats2_3859, undefined, t207097, uint32_t(6)); });
for (Walk t207098(listed({Value(27.6), Value(33.0), Value(38.6), Value(44.4), Value(50.0)})); t207098.next();) { Value x_87665 = t207098.now();
(void)({ const Value t207099 = P14_87664; ({ const Value t207100[] = {({ const Value t207101[] = {x_87665, Value((-32.6)), Value(4.8), Value(3.0), Value(0.6)}; call(G.box7_3833, undefined, t207101, uint32_t(5)); }), TX(1424), Value(0.75)}; invoke(t207099, NM(181), SITE(132572), t207100, uint32_t(3)); }); });
}
(void)({ const Value t207102 = P14_87664; ({ const Value t207103[] = {TX(11129), TX(45)}; invoke(t207102, NM(181), SITE(132573), t207103, uint32_t(2)); }); });
(void)({ const Value t207104 = P14_87664; ({ const Value t207105[] = {TX(11130), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t207104, NM(181), SITE(132574), t207105, uint32_t(2)); }); });
(void)({ const Value t207106 = P14_87664; ({ const Value t207107[] = {({ const Value t207108[] = {Value(39.0), Value((-42.0)), Value(19.0), Value(4.4), Value(0.6)}; call(G.box7_3833, undefined, t207108, uint32_t(5)); }), TX(1424)}; invoke(t207106, NM(181), SITE(132575), t207107, uint32_t(2)); }); });
(void)({ const Value t207109 = P14_87664; ({ const Value t207110[] = {({ const Value t207111[] = {Value(39.0), Value((-48.4)), Value(19.0), Value(5.4), Value(0.6)}; call(G.box7_3833, undefined, t207111, uint32_t(5)); }), TX(1424)}; invoke(t207109, NM(181), SITE(132576), t207110, uint32_t(2)); }); });
(void)({ const Value t207112 = P14_87664; ({ const Value t207113[] = {({ const Value t207114[] = {Value(39.0), Value((-47.6)), Value(9.0), Value(2.0), Value(0.3)}; call(G.box7_3833, undefined, t207114, uint32_t(5)); }), listed({Value(72.0), Value(96.0), Value(74.0)})}; invoke(t207112, NM(181), SITE(132577), t207113, uint32_t(2)); }); });
(void)({ const Value t207115 = P14_87664; ({ const Value t207116[] = {({ const Value t207117[] = {Value(39.0), Value((-55.4)), Value(19.0), Value(5.4), Value(0.6)}; call(G.box7_3833, undefined, t207117, uint32_t(5)); }), TX(1424)}; invoke(t207115, NM(181), SITE(132578), t207116, uint32_t(2)); }); });
(void)({ const Value t207118 = P14_87664; ({ const Value t207119[] = {({ const Value t207120[] = {Value(39.0), Value((-54.6)), Value(9.0), Value(2.0), Value(0.3)}; call(G.box7_3833, undefined, t207120, uint32_t(5)); }), listed({Value(72.0), Value(96.0), Value(74.0)})}; invoke(t207118, NM(181), SITE(132579), t207119, uint32_t(2)); }); });
(void)({ const Value t207121 = P14_87664; ({ const Value t207122[] = {TX(11131), Value(0.5), TX(1424), Value(0.5)}; invoke(t207121, NM(183), SITE(132580), t207122, uint32_t(4)); }); });
(void)({ const Value t207123[] = {P14_87664, Value(73.6), Value((-26.4)), Value(9.0), Value(6.0), Value(4.0)}; call(G.slats2_3859, undefined, t207123, uint32_t(6)); });
(void)({ const Value t207124 = P14_87664; ({ const Value t207125[] = {TX(11132), Value(0.4), TX(1424), Value(0.5)}; invoke(t207124, NM(183), SITE(132581), t207125, uint32_t(4)); }); });
(void)({ const Value t207126 = P14_87664; ({ const Value t207127[] = {({ const Value t207128[] = {Value(68.0), Value((-47.4)), Value(6.0), Value(1.8), Value(0.6)}; call(G.box7_3833, undefined, t207128, uint32_t(5)); }), TX(1424), Value(0.6)}; invoke(t207126, NM(181), SITE(132582), t207127, uint32_t(3)); }); });
(void)({ const Value t207129[] = {P14_87664, Value(51.0), Value(20.0)}; call(G.mirror7_3838, undefined, t207129, uint32_t(3)); });
return undefined;
}
// rear 124539
Value w14934(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87764 = c[0]; 
Value D9_87765 = ({ const Value t207984[] = {G.B22_3852}; call(G.sym_3830, undefined, t207984, uint32_t(1)); }); Value R3_87766 = ({ const Value t207985[] = {TX(11326)}; call(G.sym_3830, undefined, t207985, uint32_t(1)); });
(void)({ const Value t207986 = P14_87764; ({ const Value t207987[] = {Value(70.4), Value(32.5), Value(17.5)}; invoke(t207986, NM(539), SITE(132924), t207987, uint32_t(3)); }); });
(void)({ const Value t207988[] = {P14_87764, Value(124.0), Value(14.0), Value(37.0)}; call(G.under7_3836, undefined, t207988, uint32_t(4)); });
(void)({ const Value t207989 = P14_87764; ({ const Value t207990[] = {TX(11327), TX(2531)}; invoke(t207989, NM(181), SITE(132925), t207990, uint32_t(2)); }); });
(void)({ const Value t207991 = P14_87764; ({ const Value t207992[] = {({ const Value t207993[] = {Value((-66.0)), Value(26.6), Value(2.6), Value(1.6)}; call(G.ell_3832, undefined, t207993, uint32_t(4)); }), TX(1424)}; invoke(t207991, NM(181), SITE(132926), t207992, uint32_t(2)); }); });
(void)({ const Value t207994 = P14_87764; ({ const Value t207995[] = {D9_87765}; invoke(t207994, NM(181), SITE(132927), t207995, uint32_t(1)); }); });
(void)({ const Value t207996[] = {P14_87764, D9_87765, Value(86.0), Value(36.0), Value(182.0)}; call(G.round11_3834, undefined, t207996, uint32_t(5)); });
(void)({ const Value t207997[] = {P14_87764, D9_87765, Value(90.0), Value(112.0), Value(125.0), TX(1355), Value(0.22)}; call(G.band4_3835, undefined, t207997, uint32_t(7)); });
(void)({ const Value t207998 = P14_87764; ({ const Value t207999[] = {R3_87766, TX(2562)}; invoke(t207998, NM(181), SITE(132928), t207999, uint32_t(2)); }); });
(void)({ const Value t208000 = P14_87764; ({ const Value t208001[] = {R3_87766, Value(177.6), Value(195.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.5), TX(1416), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t208000, NM(236), SITE(132929), t208001, uint32_t(4)); }); });
(void)({ const Value t208002 = P14_87764; ({ const Value t208003[] = {({ const Value t208004[] = {TX(11328)}; call(G.sym_3830, undefined, t208004, uint32_t(1)); })}; invoke(t208002, NM(181), SITE(132930), t208003, uint32_t(1)); }); });
(void)({ const Value t208005 = P14_87764; ({ const Value t208006[] = {({ const Value t208007[] = {TX(11328)}; call(G.sym_3830, undefined, t208007, uint32_t(1)); }), Value(176.4), Value(178.4), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t208005, NM(236), SITE(132931), t208006, uint32_t(4)); }); });
Value m3_87767 = ({ const Value t208008[] = {TX(11329)}; call(G.sym_3830, undefined, t208008, uint32_t(1)); });
(void)({ const Value t208009 = P14_87764; ({ const Value t208010[] = {m3_87767, Value(126.6), Value(134.0), listed({listed({Value(0.0), TX(1416), Value(0.7)}), listed({Value(0.25), TX(1416), Value(0.1)}), listed({Value(0.7), TX(1355), Value(0.35)}), listed({Value(1.0), TX(1355), Value(0.0)})})}; invoke(t208009, NM(236), SITE(132932), t208010, uint32_t(4)); }); });
(void)({ const Value t208011 = P14_87764; ({ const Value t208012[] = {TX(11330), Value(0.45), TX(2505), Value(0.55)}; invoke(t208011, NM(183), SITE(132933), t208012, uint32_t(4)); }); });
(void)({ const Value t208013 = P14_87764; ({ const Value t208014[] = {TX(11331), Value(0.55), TX(2505), Value(0.85)}; invoke(t208013, NM(1804), SITE(132934), t208014, uint32_t(4)); }); });
Value W8_87768 = TX(11332);
(void)({ const Value t208015[] = {P14_87764, W8_87768, TX(11333), Value(136.0), Value(172.0), listed({listed({Value(33.0), Value(143.0), Value(38.0), Value(13.0)})})}; call(G.pane6_3837, undefined, t208015, uint32_t(6)); });
(void)({ const Value t208016 = P14_87764; ({ const Value t208017[] = {W8_87768, Value(0.5), TX(2505), Value(0.7)}; invoke(t208016, NM(183), SITE(132935), t208017, uint32_t(4)); }); });
(void)({ const Value t208018 = P14_87764; ({ const Value t208019[] = {({ const Value t208020[] = {Value(0.0), Value(101.6), Value(4.0), Value(7.2), Value(1.8)}; call(G.box7_3833, undefined, t208020, uint32_t(5)); }), TX(1423)}; invoke(t208018, NM(181), SITE(132936), t208019, uint32_t(2)); }); });
(void)({ const Value t208021 = P14_87764; ({ const Value t208022[] = {({ const Value t208023[] = {Value(0.0), Value(100.0), Value(2.6), Value(2.6), Value(1.0)}; call(G.box7_3833, undefined, t208023, uint32_t(5)); }), TX(2532), Value(0.8)}; invoke(t208021, NM(181), SITE(132937), t208022, uint32_t(3)); }); });
(void)({ const Value t208024 = P14_87764; ({ const Value t208025[] = {({ const Value t208026[] = {Value(0.0), Value(101.6), Value(4.0), Value(7.2), Value(1.8)}; call(G.box7_3833, undefined, t208026, uint32_t(5)); }), Value(0.3), TX(2505), Value(0.7)}; invoke(t208024, NM(183), SITE(132938), t208025, uint32_t(4)); }); });
(void)({ const Value t208027 = P14_87764; ({ const Value t208028[] = {TX(11334), Value(0.5), TX(2505), Value(0.8)}; invoke(t208027, NM(1804), SITE(132939), t208028, uint32_t(4)); }); });
Value N8_87769 = ({ const Value t208029[] = {TX(11335)}; call(G.sym_3830, undefined, t208029, uint32_t(1)); });
(void)({ const Value t208030 = P14_87764; ({ const Value t208031[] = {N8_87769, Value(52.0), Value(84.4), listed({listed({Value(0.0), TX(1416), Value(0.0)}), listed({Value(0.6), TX(1416), Value(0.15)}), listed({Value(0.88), TX(1766), Value(0.55)}), listed({Value(1.0), TX(1766), Value(0.8)})})}; invoke(t208030, NM(236), SITE(132940), t208031, uint32_t(4)); }); });
(void)({ const Value t208032 = P14_87764; ({ const Value t208033[] = {TX(11336), Value(0.4), TX(1416), Value(0.7)}; invoke(t208032, NM(183), SITE(132941), t208033, uint32_t(4)); }); });
(void)({ const Value t208034 = P14_87764; ({ const Value t208035[] = {TX(11337), Value(0.5), TX(1355), Value(0.35)}; invoke(t208034, NM(183), SITE(132942), t208035, uint32_t(4)); }); });
(void)({ const Value t208036 = P14_87764; ({ const Value t208037[] = {({ const Value t208038[] = {Value(0.0), Value(84.0), Value(14.0), Value(1.2), Value(0.3)}; call(G.box7_3833, undefined, t208038, uint32_t(5)); }), TX(2532)}; invoke(t208036, NM(181), SITE(132943), t208037, uint32_t(2)); }); });
(void)({ const Value t208039 = P14_87764; ({ const Value t208040[] = {Value(0.0), Value(74.0), Value(33.0), Value(16.0)}; invoke(t208039, NM(573), SITE(132944), t208040, uint32_t(4)); }); });
Value T4_87770 = TX(11338); Value t_87771 = TX(11339);
(void)({ const Value t208041 = P14_87764; ({ const Value t208042[] = {T4_87770, TX(2549)}; invoke(t208041, NM(96), SITE(132945), t208042, uint32_t(2)); }); });
(void)({ const Value t208043 = P14_87764; ({ const Value t208044[] = {T4_87770, Value(0.35), TX(2505), Value(0.7)}; invoke(t208043, NM(1804), SITE(132946), t208044, uint32_t(4)); }); });
(void)({ const Value t208045 = P14_87764; ({ const Value t208046[] = {TX(46), t_87771, listed({Value(156.0), Value(22.0), Value(24.0)})}; invoke(t208045, NM(257), SITE(132947), t208046, uint32_t(3)); }); });
(void)({ const Value t208047 = P14_87764; ({ const Value t208048[] = {TX(1857), TX(11340), listed({Value(146.0), Value(48.0), Value(28.0)})}; invoke(t208047, NM(257), SITE(132948), t208048, uint32_t(3)); }); });
{ double x_87774 = 59.0;
for (; (x_87774 < 67.6); (void)(x_87774 = (x_87774 + 1.3))) {
(void)({ const Value t208050 = P14_87764; ({ const Value t208051[] = {glue({TX(1643), Value(x_87774), TX(11341), Value(x_87774), TX(1), Value((77.8 - (Jpow(std::fabs((x_87774 - 62.8)), 2.0) * 0.11)))}), Value(0.25), TX(8813), Value(0.7)}; invoke(t208050, NM(1804), SITE(132949), t208051, uint32_t(4)); }); });
} }
Value V3_87772 = ({ const Value t208052[] = {Value(63.0), Value(84.0), Value(12.4), Value(5.6), Value(1.0)}; call(G.box7_3833, undefined, t208052, uint32_t(5)); });
(void)({ const Value t208053 = P14_87764; ({ const Value t208054[] = {V3_87772, TX(2549)}; invoke(t208053, NM(96), SITE(132950), t208054, uint32_t(2)); }); });
(void)({ const Value t208055 = P14_87764; ({ const Value t208056[] = {V3_87772, Value(0.35), TX(2505), Value(0.7)}; invoke(t208055, NM(1804), SITE(132951), t208056, uint32_t(4)); }); });
(void)({ const Value t208057 = P14_87764; ({ const Value t208058[] = {TX(2524), ({ const Value t208059[] = {Value(63.0), Value(84.0), Value(9.4), Value(3.8), Value(0.7)}; call(G.box7_3833, undefined, t208059, uint32_t(5)); }), listed({Value(196.0), Value(198.0), Value(190.0)})}; invoke(t208057, NM(257), SITE(132952), t208058, uint32_t(3)); }); });
{ double x_87775 = 59.6;
for (; (x_87775 < 67.0); (void)(x_87775 = (x_87775 + 1.2))) {
(void)({ const Value t208061 = P14_87764; ({ const Value t208062[] = {glue({TX(1643), Value(x_87775), TX(11342)}), Value(0.25), TX(2532), Value(0.6)}; invoke(t208061, NM(1804), SITE(132953), t208062, uint32_t(4)); }); });
} }
Value K_87773 = ({ const Value t208063[] = {TX(11343)}; call(G.sym_3830, undefined, t208063, uint32_t(1)); });
(void)({ const Value t208064 = P14_87764; ({ const Value t208065[] = {K_87773, listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t208064, NM(181), SITE(132954), t208065, uint32_t(2)); }); });
(void)({ const Value t208066 = P14_87764; ({ const Value t208067[] = {K_87773, Value(33.0), Value(53.0), listed({listed({Value(0.0), TX(2505), Value(0.6)}), listed({Value(0.25), TX(2505), Value(0.22)}), listed({Value(0.5), TX(1575), Value(0.1)}), listed({Value(0.66), TX(1575), Value(0.5)}), listed({Value(0.8), TX(2505), Value(0.05)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t208066, NM(236), SITE(132955), t208067, uint32_t(4)); }); });
(void)({ const Value t208068 = P14_87764; ({ const Value t208069[] = {K_87773, Value(0.4), TX(2505), Value(0.7)}; invoke(t208068, NM(183), SITE(132956), t208069, uint32_t(4)); }); });
return undefined;
}
// rear 124849
Value w14944(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87828 = c[0]; 
Value D9_87829 = ({ const Value t208531[] = {G.B23_3856}; call(G.sym_3830, undefined, t208531, uint32_t(1)); }); Value T4_87830 = (truthy(get(get(P14_87828, NM(112), SITE(133143)), NM(1056), SITE(133144))) ? TX(2562) : TX(1446));
(void)({ const Value t208532 = P14_87828; ({ const Value t208533[] = {Value(79.0), Value(35.5), Value(36.0)}; invoke(t208532, NM(539), SITE(133145), t208533, uint32_t(3)); }); });
(void)({ const Value t208534 = P14_87828; ({ const Value t208535[] = {TX(11446), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t208534, NM(181), SITE(133146), t208535, uint32_t(2)); }); });
(void)({ const Value t208536 = P14_87828; ({ const Value t208537[] = {TX(11447), Value(0.5), TX(2532), Value(0.7)}; invoke(t208536, NM(183), SITE(133147), t208537, uint32_t(4)); }); });
(void)({ const Value t208538 = P14_87828; ({ const Value t208539[] = {D9_87829, T4_87830}; invoke(t208538, NM(181), SITE(133148), t208539, uint32_t(2)); }); });
(void)f14945(D9_87829, 30.0, 100.6, listed({listed({Value(0.0), Value(0.34)}), listed({Value(0.3), Value(0.1)}), listed({Value(0.55), Value(0.0)}), listed({Value(0.72), Value((-0.04))}), listed({Value(1.0), Value((-0.22))})}), P14_87828);
(void)({ const Value t208540 = P14_87828; ({ const Value t208541[] = {TX(11448), TX(1424), Value(0.6)}; invoke(t208540, NM(181), SITE(133149), t208541, uint32_t(3)); }); });
(void)({ const Value t208542 = P14_87828; ({ const Value t208543[] = {TX(11449), TX(1446)}; invoke(t208542, NM(96), SITE(133150), t208543, uint32_t(2)); }); });
(void)({ const Value t208544 = P14_87828; ({ const Value t208545[] = {TX(11449), Value(58.0), Value(78.0), listed({listed({Value(0.0), TX(1416), Value(0.45)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t208544, NM(1805), SITE(133151), t208545, uint32_t(4)); }); });
(void)({ const Value t208546 = P14_87828; ({ const Value t208547[] = {TX(11450), Value(0.4), TX(1424), Value(0.4)}; invoke(t208546, NM(1804), SITE(133152), t208547, uint32_t(4)); }); });
Value C5_87832 = TX(11451);
(void)({ const Value t208548 = P14_87828; ({ const Value t208549[] = {C5_87832, TX(1446)}; invoke(t208548, NM(96), SITE(133153), t208549, uint32_t(2)); }); });
(void)({ const Value t208550 = P14_87828; ({ const Value t208551[] = {TX(11452), T4_87830}; invoke(t208550, NM(96), SITE(133154), t208551, uint32_t(2)); }); });
(void)({ const Value t208552 = P14_87828; ({ const Value t208553[] = {C5_87832, Value(30.0), Value(58.0), listed({listed({Value(0.0), TX(1424), Value(0.34)}), listed({Value(0.5), TX(1424), Value(0.05)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t208552, NM(1805), SITE(133155), t208553, uint32_t(4)); }); });
(void)({ const Value t208554 = P14_87828; ({ const Value t208555[] = {TX(11453), TX(1424)}; invoke(t208554, NM(96), SITE(133156), t208555, uint32_t(2)); }); });
{ double i_87840 = 0.0;
for (; (i_87840 < 4.0); (i_87840 = (i_87840 + 1.0))) {
(void)({ const Value t208557 = P14_87828; ({ const Value t208558[] = {glue({TX(1643), Value((62.6 - i_87840)), TX(1), Value((55.6 - (i_87840 * 7.0))), TX(11454)}), Value(1.3), listed({Value(226.0), Value(224.0), Value(216.0)}), Value(0.95)}; invoke(t208557, NM(1804), SITE(133157), t208558, uint32_t(4)); }); });
} }
(void)({ const Value t208559 = P14_87828; ({ const Value t208560[] = {C5_87832, Value(0.4), TX(2505), Value(0.7)}; invoke(t208559, NM(1804), SITE(133158), t208560, uint32_t(4)); }); });
Value O2_87833 = TX(11455);
(void)({ const Value t208561 = P14_87828; ({ const Value t208562[] = {O2_87833, listed({Value(13.0), Value(15.0), Value(17.0)})}; invoke(t208561, NM(181), SITE(133159), t208562, uint32_t(2)); }); });
(void)({ const Value t208563 = P14_87828; ({ const Value t208564[] = {O2_87833, Value(30.0), Value(58.0), listed({listed({Value(0.0), TX(2532), Value(0.16)}), listed({Value(1.0), TX(1424), Value(0.4)})})}; invoke(t208563, NM(236), SITE(133160), t208564, uint32_t(4)); }); });
(void)({ const Value t208565 = P14_87828; ({ const Value t208566[] = {TX(11456), listed({Value(36.0), Value(39.0), Value(43.0)})}; invoke(t208565, NM(181), SITE(133161), t208566, uint32_t(2)); }); });
(void)({ const Value t208567 = P14_87828; ({ const Value t208568[] = {({ const Value t208569[] = {Value(0.0), Value(40.0), Value(6.6)}; call(G.ell_3832, undefined, t208569, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(67.0)})}; invoke(t208567, NM(181), SITE(133162), t208568, uint32_t(2)); }); });
(void)({ const Value t208570 = P14_87828; ({ const Value t208571[] = {({ const Value t208572[] = {Value(0.0), Value(40.0), Value(6.6)}; call(G.ell_3832, undefined, t208572, uint32_t(3)); }), Value(0.5), TX(1424), Value(0.7)}; invoke(t208570, NM(183), SITE(133163), t208571, uint32_t(4)); }); });
(void)({ const Value t208573 = P14_87828; ({ const Value t208574[] = {({ const Value t208575[] = {Value(0.0), Value(27.6), Value(4.6)}; call(G.ell_3832, undefined, t208575, uint32_t(3)); }), listed({Value(66.0), Value(71.0), Value(76.0)})}; invoke(t208573, NM(181), SITE(133164), t208574, uint32_t(2)); }); });
(void)({ const Value t208576 = P14_87828; ({ const Value t208577[] = {TX(11457), Value(1.3), listed({Value(74.0), Value(80.0), Value(86.0)}), Value(1.0)}; invoke(t208576, NM(1804), SITE(133165), t208577, uint32_t(4)); }); });
(void)({ const Value t208578 = P14_87828; ({ const Value t208579[] = {TX(11458), Value(0.4), TX(2549), Value(0.6)}; invoke(t208578, NM(1804), SITE(133166), t208579, uint32_t(4)); }); });
(void)({ const Value t208580 = P14_87828; ({ const Value t208581[] = {TX(11459), Value(2.2), listed({Value(96.0), Value(74.0), Value(40.0)}), Value(1.0)}; invoke(t208580, NM(1804), SITE(133167), t208581, uint32_t(4)); }); });
(void)({ const Value t208582 = P14_87828; ({ const Value t208583[] = {TX(11460), TX(2549)}; invoke(t208582, NM(181), SITE(133168), t208583, uint32_t(2)); }); });
(void)({ const Value t208584 = P14_87828; ({ const Value t208585[] = {TX(11461), Value(0.4), TX(2505), Value(0.7)}; invoke(t208584, NM(183), SITE(133169), t208585, uint32_t(4)); }); });
(void)({ const Value t208586 = P14_87828; ({ const Value t208587[] = {({ const Value t208588[] = {Value(36.0), Value(50.4), Value(6.8), Value(5.6), Value(0.6)}; call(G.box7_3833, undefined, t208588, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t208586, NM(96), SITE(133170), t208587, uint32_t(2)); }); });
(void)({ const Value t208589 = P14_87828; ({ const Value t208590[] = {TX(1857), ({ const Value t208591[] = {Value(36.0), Value(50.4), Value(5.6), Value(4.6), Value(0.5)}; call(G.box7_3833, undefined, t208591, uint32_t(5)); })}; invoke(t208589, NM(257), SITE(133171), t208590, uint32_t(2)); }); });
(void)({ const Value t208592 = P14_87828; ({ const Value t208593[] = {({ const Value t208594[] = {Value(32.4), Value(42.6), Value(13.0), Value(4.6), Value(0.8)}; call(G.box7_3833, undefined, t208594, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t208592, NM(96), SITE(133172), t208593, uint32_t(2)); }); });
(void)({ const Value t208595 = P14_87828; ({ const Value t208596[] = {TX(46), ({ const Value t208597[] = {Value(32.4), Value(42.6), Value(11.8), Value(3.6), Value(0.5)}; call(G.box7_3833, undefined, t208597, uint32_t(5)); }), listed({Value(172.0), Value(24.0), Value(38.0)})}; invoke(t208595, NM(257), SITE(133173), t208596, uint32_t(3)); }); });
(void)({ const Value t208598 = P14_87828; ({ const Value t208599[] = {({ const Value t208600[] = {Value(0.0), Value(53.0), Value(12.4), Value(4.4), Value(0.6)}; call(G.box7_3833, undefined, t208600, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t208598, NM(181), SITE(133174), t208599, uint32_t(2)); }); });
(void)({ const Value t208601 = P14_87828; ({ const Value t208602[] = {TX(1421), ({ const Value t208603[] = {Value(0.0), Value(53.0), Value(11.2), Value(3.4), Value(0.5)}; call(G.box7_3833, undefined, t208603, uint32_t(5)); }), listed({Value(150.0), Value(24.0), Value(30.0)})}; invoke(t208601, NM(257), SITE(133175), t208602, uint32_t(3)); }); });
if (!truthy(get(get(P14_87828, NM(112), SITE(133176)), NM(978), SITE(133177)))) {
{
(void)({ const Value t208604 = P14_87828; ({ const Value t208605[] = {TX(11462), Value(1.6), TX(1424), Value(1.0)}; invoke(t208604, NM(1804), SITE(133178), t208605, uint32_t(4)); }); });
(void)({ const Value t208606 = P14_87828; ({ const Value t208607[] = {TX(11463), Value(0.35), TX(2532), Value(0.8)}; invoke(t208606, NM(1804), SITE(133179), t208607, uint32_t(4)); }); });
Value W8_87841 = TX(11464);
(void)({ const Value t208608 = P14_87828; ({ const Value t208609[] = {W8_87841, TX(1446)}; invoke(t208608, NM(181), SITE(133180), t208609, uint32_t(2)); }); });
(void)({ const Value t208610 = P14_87828; ({ const Value t208611[] = {W8_87841, Value(71.0), Value(83.6), listed({listed({Value(0.0), TX(1416), Value(0.85)}), listed({Value(0.45), TX(1416), Value(0.3)}), listed({Value(0.8), TX(1446), Value(0.0)}), listed({Value(0.9), TX(1355), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.9)})})}; invoke(t208610, NM(236), SITE(133181), t208611, uint32_t(4)); }); });
(void)({ const Value t208612 = P14_87828; ({ const Value t208613[] = {W8_87841, Value(0.4), TX(2505), Value(0.7)}; invoke(t208612, NM(183), SITE(133182), t208613, uint32_t(4)); }); });
(void)({ const Value t208614 = P14_87828; ({ const Value t208615[] = {TX(11465), Value(0.4), TX(2505), Value(0.4)}; invoke(t208614, NM(183), SITE(133183), t208615, uint32_t(4)); }); });
for (Walk t208616(listed({Value(1.0), Value((-1.0))})); t208616.next();) { Value s2_87842 = t208616.now();
{
(void)({ const Value t208617 = P14_87828; ({ const Value t208618[] = {glue({TX(1643), Value((num(s2_87842) * 90.6)), TX(11466), Value((num(s2_87842) * 93.0)), TX(11466), Value((num(s2_87842) * 93.0)), TX(11467), Value((num(s2_87842) * 90.6)), TX(11468)}), TX(1446)}; invoke(t208617, NM(181), SITE(133184), t208618, uint32_t(2)); }); });
(void)({ const Value t208619 = P14_87828; ({ const Value t208620[] = {glue({TX(1643), Value((num(s2_87842) * 90.6)), TX(11466), Value((num(s2_87842) * 93.0)), TX(11466), Value((num(s2_87842) * 93.0)), TX(11467), Value((num(s2_87842) * 90.6)), TX(11468)}), TX(1416), Value(0.3)}; invoke(t208619, NM(181), SITE(133185), t208620, uint32_t(3)); }); });
(void)({ const Value t208621 = P14_87828; ({ const Value t208622[] = {glue({TX(1643), Value((num(s2_87842) * 90.6)), TX(11466), Value((num(s2_87842) * 93.0)), TX(11466), Value((num(s2_87842) * 93.0)), TX(11467), Value((num(s2_87842) * 90.6)), TX(11468)}), Value(0.35), TX(2505), Value(0.7)}; invoke(t208621, NM(183), SITE(133186), t208622, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t208623 = P14_87828; ({ const Value t208624[] = {TX(11469), TX(1446)}; invoke(t208623, NM(96), SITE(133187), t208624, uint32_t(2)); }); });
(void)({ const Value t208625 = P14_87828; ({ const Value t208626[] = {TX(11470), listed({Value(92.0), Value(106.0), Value(114.0)})}; invoke(t208625, NM(96), SITE(133188), t208626, uint32_t(2)); }); });
return undefined;
}
// bonnet 125702
Value w14993(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88091 = c[0]; 
Value mid5_88092 = TX(11732); Value wl_88093 = TX(11733); Value wr_88094 = TX(11734);
(void)({ const Value t210071 = P14_88091; ({ const Value t210072[] = {mid5_88092, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.7), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t210071, NM(236), SITE(133737), t210072, uint32_t(4)); }); });
(void)({ const Value t210073 = P14_88091; ({ const Value t210074[] = {TX(11735), Value(0.4), TX(2505), Value(0.4)}; invoke(t210073, NM(183), SITE(133738), t210074, uint32_t(4)); }); });
for (Walk t210075(listed({wl_88093, wr_88094})); t210075.next();) { Value d_88095 = t210075.now();
{
(void)({ const Value t210076 = P14_88091; ({ const Value t210077[] = {d_88095, Value((-28.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1766)}), listed({Value(0.55), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t210076, NM(236), SITE(133739), t210077, uint32_t(4)); }); });
(void)({ const Value t210078 = P14_88091; ({ const Value t210079[] = {d_88095, Value(0.4), TX(2505), Value(0.5)}; invoke(t210078, NM(183), SITE(133740), t210079, uint32_t(4)); }); });
}
}
(void)({ const Value t210080 = P14_88091; ({ const Value t210081[] = {TX(11736), Value(0.7), TX(2531), Value(0.9)}; invoke(t210080, NM(183), SITE(133741), t210081, uint32_t(4)); }); });
(void)({ const Value t210082 = P14_88091; ({ const Value t210083[] = {TX(11737), Value(0.7), TX(2531), Value(0.9)}; invoke(t210082, NM(183), SITE(133742), t210083, uint32_t(4)); }); });
(void)({ const Value t210084 = P14_88091; ({ const Value t210085[] = {({ const Value t210086[] = {Value(12.0), Value((-19.0)), Value(1.2), Value(0.7)}; call(G.el_3865, undefined, t210086, uint32_t(4)); }), TX(1423)}; invoke(t210084, NM(181), SITE(133743), t210085, uint32_t(2)); }); });
(void)({ const Value t210087 = P14_88091; ({ const Value t210088[] = {({ const Value t210089[] = {Value(62.0), Value((-19.0)), Value(1.2), Value(0.7)}; call(G.el_3865, undefined, t210089, uint32_t(4)); }), TX(1423)}; invoke(t210087, NM(181), SITE(133744), t210088, uint32_t(2)); }); });
return undefined;
}
// draw 126417
Value w15020(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88258 = c[0]; 
Value d_88259 = TX(11983);
(void)({ const Value t211275 = P14_88258; ({ const Value t211276[] = {d_88259, listed({Value(42.0), Value(45.0), Value(48.0)})}; invoke(t211275, NM(181), SITE(134210), t211276, uint32_t(2)); }); });
(void)({ const Value t211277 = P14_88258; ({ const Value t211278[] = {d_88259, Value((-16.0)), Value(6.6), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(108.0), Value(113.0), Value(117.0)}), Value(0.35)})})}; invoke(t211277, NM(236), SITE(134211), t211278, uint32_t(4)); }); });
(void)({ const Value t211279 = P14_88258; ({ const Value t211280[] = {d_88259, Value(0.45), TX(1424), Value(0.85)}; invoke(t211279, NM(183), SITE(134212), t211280, uint32_t(4)); }); });
(void)({ const Value t211281 = P14_88258; ({ const Value t211282[] = {TX(11984), Value(0.35), TX(1424), Value(0.7)}; invoke(t211281, NM(183), SITE(134213), t211282, uint32_t(4)); }); });
(void)({ const Value t211283[] = {P14_88258, Value(19.3), Value(2.9), listed({Value(36.0), Value(37.0), Value(39.0)}), listed({Value(112.0), Value(114.0), Value(116.0)})}; call(G.rim3_3875, undefined, t211283, uint32_t(5)); });
(void)({ const Value t211284 = P14_88258; ({ const Value t211285[] = {({ const Value t211286[] = {Value(0.0), Value((-0.6)), Value(2.7)}; call(G.el_3865, undefined, t211286, uint32_t(3)); }), TX(1424)}; invoke(t211284, NM(181), SITE(134214), t211285, uint32_t(2)); }); });
(void)({ const Value t211287 = P14_88258; ({ const Value t211288[] = {({ const Value t211289[] = {Value(0.0), Value((-0.6)), Value(2.7)}; call(G.el_3865, undefined, t211289, uint32_t(3)); }), Value(0.35), listed({Value(92.0), Value(96.0), Value(100.0)}), Value(0.7)}; invoke(t211287, NM(183), SITE(134215), t211288, uint32_t(4)); }); });
return undefined;
}
// mesh2 126877
Value w15043(const Call& c) { (void)c;     Value P14_88392 = c[0]; Value x02_88393 = c[1]; Value x12_88394 = c[2]; Value y02_88395 = c[3]; Value y12_88396 = c[4]; Value t211995 = c[5]; if (t211995.undef()) t211995 = Value(3.0); Value n3_88397 = t211995; Value t211996 = c[6]; if (t211996.undef()) t211996 = listed({Value(84.0), Value(90.0), Value(94.0)}); Value col_88398 = t211996; Value t211997 = c[7]; if (t211997.undef()) t211997 = Value(0.55); Value a2_88399 = t211997; 
{ Box* x_88400 = box(Value((num(x02_88393) - (num(y12_88396) - num(y02_88395)))));
for (bool t211998 = false;; t211998 = true) { if (t211998) { x_88400 = box(x_88400->v); (void)(x_88400->v = add(x_88400->v, n3_88397));
 } if (!less(x_88400->v, x12_88394, 0)) break;
{

(void)f15044(y02_88395, y12_88396, x02_88393, x_88400, y12_88396, y02_88395, x12_88394, P14_88392, col_88398, a2_88399);
(void)f15044(y12_88396, y02_88395, x02_88393, x_88400, y12_88396, y02_88395, x12_88394, P14_88392, col_88398, a2_88399);
}
} }
return undefined;
}
// bonnet 127713
Value w15072(const Call& c) { (void)c;     Value P14_88630 = c[0]; 
Value N8_88631 = TX(12429);
(void)({ const Value t213478 = P14_88630; ({ const Value t213479[] = {N8_88631, Value((-21.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.55), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t213478, NM(236), SITE(135080), t213479, uint32_t(4)); }); });
(void)({ const Value t213480 = P14_88630; ({ const Value t213481[] = {TX(12430), Value(0.4), TX(2505), Value(0.6)}; invoke(t213480, NM(183), SITE(135081), t213481, uint32_t(4)); }); });
(void)({ const Value t213482 = P14_88630; ({ const Value t213483[] = {TX(12431), Value(0.5), TX(1416), Value(0.5)}; invoke(t213482, NM(183), SITE(135082), t213483, uint32_t(4)); }); });
for (Walk t213484(listed({Value(14.6), Value(35.4)})); t213484.next();) { Value x_88632 = t213484.now();
{
Value V3_88633 = glue({TX(1643), Value((num(x_88632) - 6.4)), TX(12271), add(x_88632, Value(6.4)), TX(12271), add(x_88632, Value(7.6)), TX(12173), Value((num(x_88632) - 7.6)), TX(12174)});
(void)({ const Value t213485 = P14_88630; ({ const Value t213486[] = {V3_88633, TX(1416)}; invoke(t213485, NM(181), SITE(135083), t213486, uint32_t(2)); }); });
(void)({ const Value t213487 = P14_88630; ({ const Value t213488[] = {glue({TX(1643), Value((num(x_88632) - 6.0)), TX(12432), add(x_88632, Value(6.0)), TX(12432), add(x_88632, Value(7.0)), TX(12173), Value((num(x_88632) - 7.0)), TX(12174)}), TX(1424)}; invoke(t213487, NM(181), SITE(135084), t213488, uint32_t(2)); }); });
}
}
(void)({ const Value t213489 = P14_88630; ({ const Value t213490[] = {TX(12433), TX(1424), Value(0.85)}; invoke(t213489, NM(181), SITE(135085), t213490, uint32_t(3)); }); });
(void)({ const Value t213491 = P14_88630; ({ const Value t213492[] = {TX(12434), Value(0.9), TX(1424), Value(0.95)}; invoke(t213491, NM(183), SITE(135086), t213492, uint32_t(4)); }); });
return undefined;
}
// rear 128023
Value w15082(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88715 = c[0]; 
Value D9_88716 = ({ const Value t214014[] = {G.B42_3912}; call(G.sym_3830, undefined, t214014, uint32_t(1)); });
(void)({ const Value t214015 = P14_88715; ({ const Value t214016[] = {Value(75.4), Value(35.8), Value(31.5)}; invoke(t214015, NM(539), SITE(135286), t214016, uint32_t(3)); }); });
(void)({ const Value t214017[] = {P14_88715, Value(122.0), Value(13.0), Value(34.0)}; call(G.under7_3836, undefined, t214017, uint32_t(4)); });
(void)({ const Value t214018 = P14_88715; ({ const Value t214019[] = {D9_88716}; invoke(t214018, NM(181), SITE(135287), t214019, uint32_t(1)); }); });
(void)({ const Value t214020[] = {P14_88715, D9_88716, Value(91.0), Value(21.0), Value(113.6)}; call(G.round11_3834, undefined, t214020, uint32_t(5)); });
(void)({ const Value t214021[] = {P14_88715, D9_88716, Value(76.0), Value(84.0), Value(90.0), TX(1355), Value(0.4)}; call(G.band4_3835, undefined, t214021, uint32_t(7)); });
(void)({ const Value t214022 = P14_88715; ({ const Value t214023[] = {TX(12522), listed({Value(20.0), Value(26.0), Value(30.0)})}; invoke(t214022, NM(96), SITE(135288), t214023, uint32_t(2)); }); });
(void)({ const Value t214024 = P14_88715; ({ const Value t214025[] = {TX(12523), Value(0.5), TX(2505), Value(0.5)}; invoke(t214024, NM(1804), SITE(135289), t214025, uint32_t(4)); }); });
Value V3_88717 = TX(12524);
(void)({ const Value t214026 = P14_88715; ({ const Value t214027[] = {V3_88717, TX(1424)}; invoke(t214026, NM(96), SITE(135290), t214027, uint32_t(2)); }); });
(void)({ const Value t214028 = P14_88715; ({ const Value t214029[] = {V3_88717, Value(88.0), Value(110.0), listed({listed({Value(0.0), listed({Value(28.0), Value(34.0), Value(38.0)})}), listed({Value(0.5), listed({Value(48.0), Value(60.0), Value(68.0)})}), listed({Value(1.0), listed({Value(96.0), Value(112.0), Value(122.0)})})})}; invoke(t214028, NM(1805), SITE(135291), t214029, uint32_t(4)); }); });
(void)({ const Value t214030 = P14_88715; ({ const Value t214031[] = {V3_88717, Value(0.7), TX(1424), Value(0.95)}; invoke(t214030, NM(1804), SITE(135292), t214031, uint32_t(4)); }); });
{ double y_88722 = 91.0;
for (; (y_88722 < 107.0); (void)(y_88722 = (y_88722 + 2.6))) {
(void)({ const Value t214033 = P14_88715; ({ const Value t214034[] = {glue({TX(1643), Value((12.0 - ((y_88722 - 89.0) * 0.16))), TX(1), Value(y_88722), TX(2502), Value((53.0 - ((y_88722 - 90.0) * 0.62))), TX(1), Value((y_88722 + 0.3))}), Value(0.2), TX(1424), Value(0.5)}; invoke(t214033, NM(1804), SITE(135293), t214034, uint32_t(4)); }); });
} }
Value K_88718 = TX(12525);
(void)({ const Value t214035 = P14_88715; ({ const Value t214036[] = {K_88718}; invoke(t214035, NM(181), SITE(135294), t214036, uint32_t(1)); }); });
(void)({ const Value t214037 = P14_88715; ({ const Value t214038[] = {K_88718, Value(88.0), Value(112.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t214037, NM(236), SITE(135295), t214038, uint32_t(4)); }); });
(void)({ const Value t214039 = P14_88715; ({ const Value t214040[] = {TX(12526), Value(0.4), TX(2505), Value(0.6)}; invoke(t214039, NM(183), SITE(135296), t214040, uint32_t(4)); }); });
for (Walk t214041(listed({Value(95.0), Value(102.4)})); t214041.next();) { Value y_88723 = t214041.now();
(void)({ const Value t214042 = P14_88715; ({ const Value t214043[] = {glue({TX(12527), y_88723, TX(12528), y_88723, TX(12529), add(y_88723, Value(4.6)), TX(12530), add(y_88723, Value(4.6)), TX(2503)}), TX(1424), Value(0.92)}; invoke(t214042, NM(181), SITE(135297), t214043, uint32_t(3)); }); });
}
Value J4_88719 = TX(12531);
(void)({ const Value t214044 = P14_88715; ({ const Value t214045[] = {J4_88719, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t214044, NM(181), SITE(135298), t214045, uint32_t(2)); }); });
{ double x_88724 = (-23.0);
for (; (x_88724 < 24.0); (void)(x_88724 = (x_88724 + 1.8))) {
(void)({ const Value t214047 = P14_88715; ({ const Value t214048[] = {glue({TX(1643), Value(x_88724), TX(12532), Value((x_88724 * 1.03)), TX(12533)}), Value(0.3), listed({Value(76.0), Value(82.0), Value(87.0)}), Value(0.6)}; invoke(t214047, NM(183), SITE(135299), t214048, uint32_t(4)); }); });
} }
(void)({ const Value t214049 = P14_88715; ({ const Value t214050[] = {J4_88719, Value(0.4), TX(2505), Value(0.7)}; invoke(t214049, NM(183), SITE(135300), t214050, uint32_t(4)); }); });
for (Walk t214051(listed({listed({Value(31.0), Value(42.0)}), listed({Value(46.0), Value(54.0)})})); t214051.next();) { const Value t214052 = listOf(t214051.now()); Value a2_88725 = element(t214052, 0.0); Value b_88726 = element(t214052, 1.0);
(void)({ const Value t214053 = P14_88715; ({ const Value t214054[] = {glue({TX(1643), a2_88725, TX(12534), b_88726, TX(12535), Value((num(b_88726) - 1.0)), TX(12536), add(a2_88725, Value(1.0)), TX(12537)}), TX(1424), Value(0.85)}; invoke(t214053, NM(96), SITE(135301), t214054, uint32_t(3)); }); });
}
(void)({ const Value t214055 = P14_88715; ({ const Value t214056[] = {TX(12538), Value(0.55), TX(2505), Value(0.7)}; invoke(t214055, NM(183), SITE(135302), t214056, uint32_t(4)); }); });
Value G16_88720 = ({ const Value t214057[] = {TX(12539)}; call(G.sym_3830, undefined, t214057, uint32_t(1)); });
(void)({ const Value t214058 = P14_88715; ({ const Value t214059[] = {G16_88720, listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t214058, NM(181), SITE(135303), t214059, uint32_t(2)); }); });
(void)({ const Value t214060 = P14_88715; ({ const Value t214061[] = {G16_88720, Value(62.0), Value(81.0), listed({listed({Value(0.0), listed({Value(50.0), Value(54.0), Value(57.0)}), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1424), Value(1.0)})})}; invoke(t214060, NM(236), SITE(135304), t214061, uint32_t(4)); }); });
{ double y_88727 = 64.0;
for (; (y_88727 < 80.0); (void)(y_88727 = (y_88727 + 1.5))) {
(void)({ const Value t214063 = P14_88715; ({ const Value t214064[] = {glue({TX(12540), Value(y_88727), TX(11874), Value(y_88727)}), Value(0.42), listed({Value(82.0), Value(88.0), Value(92.0)}), Value(0.6)}; invoke(t214063, NM(183), SITE(135305), t214064, uint32_t(4)); }); });
} }
{ double x_88728 = 6.0;
for (; (x_88728 < 47.0); (void)(x_88728 = (x_88728 + 8.0))) {
(void)({ const Value t214066 = P14_88715; ({ const Value t214067[] = {glue({TX(1643), Value(x_88728), TX(12541), Value(x_88728), TX(12542)}), Value(0.4), TX(1424), Value(0.8)}; invoke(t214066, NM(1804), SITE(135306), t214067, uint32_t(4)); }); });
} }
(void)({ const Value t214068 = P14_88715; ({ const Value t214069[] = {G16_88720, Value(0.5), TX(2505), Value(0.8)}; invoke(t214068, NM(183), SITE(135307), t214069, uint32_t(4)); }); });
for (Walk t214070(listed({listed({Value(56.6), listed({Value(150.0), Value(24.0), Value(26.0)}), TX(46)}), listed({Value(73.4), listed({Value(206.0), Value(82.0), Value(38.0)}), TX(1857)})})); t214070.next();) { const Value t214071 = listOf(t214070.now()); Value x_88729 = element(t214071, 0.0); Value col_88730 = element(t214071, 1.0); Value on13_88731 = element(t214071, 2.0);
{
(void)({ const Value t214072 = P14_88715; ({ const Value t214073[] = {({ const Value t214074[] = {x_88729, Value(71.6), Value(7.9)}; call(G.ell_3832, undefined, t214074, uint32_t(3)); }), TX(1424)}; invoke(t214072, NM(96), SITE(135308), t214073, uint32_t(2)); }); });
(void)({ const Value t214075 = P14_88715; ({ const Value t214076[] = {on13_88731, ({ const Value t214077[] = {x_88729, Value(71.6), Value(7.3)}; call(G.ell_3832, undefined, t214077, uint32_t(3)); }), col_88730}; invoke(t214075, NM(257), SITE(135309), t214076, uint32_t(3)); }); });
if (equal(on13_88731, TX(1857))) {
(void)({ const Value t214078 = P14_88715; ({ const Value t214079[] = {TX(46), ({ const Value t214080[] = {x_88729, Value(71.6), Value(3.4)}; call(G.ell_3832, undefined, t214080, uint32_t(3)); }), listed({Value(170.0), Value(40.0), Value(30.0)})}; invoke(t214078, NM(257), SITE(135310), t214079, uint32_t(3)); }); });
}
(void)({ const Value t214081 = P14_88715; ({ const Value t214082[] = {({ const Value t214083[] = {x_88729, Value(71.6), Value(7.3)}; call(G.ell_3832, undefined, t214083, uint32_t(3)); }), Value(64.0), Value(79.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.55), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t214081, NM(1805), SITE(135311), t214082, uint32_t(4)); }); });
(void)({ const Value t214084 = P14_88715; ({ const Value t214085[] = {({ const Value t214086[] = {x_88729, Value(71.6), Value(7.3)}; call(G.ell_3832, undefined, t214086, uint32_t(3)); }), Value(0.4), listed({Value(54.0), Value(14.0), Value(14.0)}), Value(0.8)}; invoke(t214084, NM(1804), SITE(135312), t214085, uint32_t(4)); }); });
(void)({ const Value t214087 = P14_88715; ({ const Value t214088[] = {({ const Value t214089[] = {x_88729, Value(71.6), Value(4.6)}; call(G.ell_3832, undefined, t214089, uint32_t(3)); }), Value(0.25), TX(1424), Value(0.4)}; invoke(t214087, NM(1804), SITE(135313), t214088, uint32_t(4)); }); });
(void)({ const Value t214090 = P14_88715; ({ const Value t214091[] = {({ const Value t214092[] = {Value((num(x_88729) - 2.0)), Value(74.8), Value(2.0), Value(1.1)}; call(G.ell_3832, undefined, t214092, uint32_t(4)); }), TX(1575), Value(0.3)}; invoke(t214090, NM(96), SITE(135314), t214091, uint32_t(3)); }); });
}
}
(void)({ const Value t214093 = P14_88715; ({ const Value t214094[] = {Value(0.0), Value(71.4), Value(52.0), Value(11.0)}; invoke(t214093, NM(573), SITE(135315), t214094, uint32_t(4)); }); });
for (Walk t214095(listed({Value(57.6), Value(52.0)})); t214095.next();) { Value y_88732 = t214095.now();
{
for (Walk t214096(listed({listed({Value(4.0), Value(38.0)}), listed({Value(43.0), Value(73.0)})})); t214096.next();) { const Value t214097 = listOf(t214096.now()); Value a2_88733 = element(t214097, 0.0); Value b_88734 = element(t214097, 1.0);
{
(void)({ const Value t214098 = P14_88715; ({ const Value t214099[] = {glue({TX(1643), add(a2_88733, Value(1.0)), TX(1), Value((num(y_88732) - 1.5)), TX(2502), Value((num(b_88734) - (less(y_88732, Value(55.0), 0) ? 1.6 : 0.6))), TX(1), Value((num(y_88732) - 1.5)), TX(2526), add(b_88734, Value(0.6)), TX(1), Value((num(y_88732) - 0.6)), TX(197), add(b_88734, Value(0.6)), TX(1), add(y_88732, Value(0.8)), TX(197), Value((num(b_88734) - 0.4)), TX(1), add(y_88732, Value(1.5)), TX(2502), add(a2_88733, Value(1.0)), TX(1), add(y_88732, Value(1.5)), TX(2526), Value((num(a2_88733) - 0.4)), TX(1), add(y_88732, Value(0.8)), TX(197), Value((num(a2_88733) - 0.4)), TX(1), Value((num(y_88732) - 0.8)), TX(197), add(a2_88733, Value(1.0)), TX(1), Value((num(y_88732) - 1.5)), TX(2503)}), TX(1424), Value(0.94)}; invoke(t214098, NM(96), SITE(135316), t214099, uint32_t(3)); }); });
(void)({ const Value t214100 = P14_88715; ({ const Value t214101[] = {glue({TX(1643), add(a2_88733, Value(1.0)), TX(1), Value((num(y_88732) - 1.7)), TX(2502), Value((num(b_88734) - 1.0)), TX(1), Value((num(y_88732) - 1.7))}), Value(0.35), TX(1355), Value(0.7)}; invoke(t214100, NM(1804), SITE(135317), t214101, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t214102 = P14_88715; ({ const Value t214103[] = {TX(2524), ({ const Value t214104[] = {Value(68.4), Value(57.6), Value(6.4), Value(2.0), Value(0.6)}; call(G.box7_3833, undefined, t214104, uint32_t(5)); }), listed({Value(178.0), Value(182.0), Value(182.0)})}; invoke(t214102, NM(257), SITE(135318), t214103, uint32_t(3)); }); });
(void)({ const Value t214105 = P14_88715; ({ const Value t214106[] = {({ const Value t214107[] = {Value((-68.4)), Value(57.6), Value(6.4), Value(2.0), Value(0.6)}; call(G.box7_3833, undefined, t214107, uint32_t(5)); }), listed({Value(158.0), Value(26.0), Value(28.0)})}; invoke(t214105, NM(181), SITE(135319), t214106, uint32_t(2)); }); });
(void)({ const Value t214108 = P14_88715; ({ const Value t214109[] = {({ const Value t214110[] = {Value(68.4), Value(52.0), Value(5.6), Value(2.0), Value(0.6)}; call(G.box7_3833, undefined, t214110, uint32_t(5)); }), listed({Value(158.0), Value(26.0), Value(28.0)})}; invoke(t214108, NM(96), SITE(135320), t214109, uint32_t(2)); }); });
(void)({ const Value t214111 = P14_88715; ({ const Value t214112[] = {({ const Value t214113[] = {TX(12543)}; call(G.sym_3830, undefined, t214113, uint32_t(1)); }), Value(40.0), Value(46.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t214111, NM(236), SITE(135321), t214112, uint32_t(4)); }); });
Value U2_88721 = ({ const Value t214114[] = {TX(12544)}; call(G.sym_3830, undefined, t214114, uint32_t(1)); });
(void)({ const Value t214115 = P14_88715; ({ const Value t214116[] = {U2_88721, listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t214115, NM(181), SITE(135322), t214116, uint32_t(2)); }); });
(void)({ const Value t214117 = P14_88715; ({ const Value t214118[] = {U2_88721, Value(26.0), Value(45.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.9)})})}; invoke(t214117, NM(236), SITE(135323), t214118, uint32_t(4)); }); });
(void)({ const Value t214119 = P14_88715; ({ const Value t214120[] = {U2_88721, Value(0.5), TX(2505), Value(0.8)}; invoke(t214119, NM(183), SITE(135324), t214120, uint32_t(4)); }); });
for (Walk t214121(listed({Value((-27.0)), Value((-17.0)), Value(17.0), Value(27.0)})); t214121.next();) { Value x_88735 = t214121.now();
(void)({ const Value t214122 = P14_88715; ({ const Value t214123[] = {x_88735, Value(36.6), Value(4.5), Value(4.5), Value(false)}; invoke(t214122, NM(743), SITE(135325), t214123, uint32_t(5)); }); });
}
for (Walk t214124(listed({Value(6.0), Value(38.0)})); t214124.next();) { Value x_88736 = t214124.now();
(void)({ const Value t214125 = P14_88715; ({ const Value t214126[] = {glue({TX(1643), x_88736, TX(11964), x_88736, TX(12545)}), Value(0.8), TX(1424), Value(0.9)}; invoke(t214125, NM(1804), SITE(135326), t214126, uint32_t(4)); }); });
}
(void)({ const Value t214127 = P14_88715; ({ const Value t214128[] = {TX(12546), Value(0.4), TX(2505), Value(0.28)}; invoke(t214127, NM(1804), SITE(135327), t214128, uint32_t(4)); }); });
return undefined;
}
// q2 128447
Value f15095(Value a2_88848, Value s2_88845) { 
return ({ const Value t214777 = ({ const Value t214775 = a2_88848; ({ const Value t214776[] = {Value(function(w15096, "", 1, {s2_88845}, 2))}; invoke(t214775, NM(16), SITE(135586), t214776, uint32_t(1)); }); }); ({ const Value t214778[] = {TX(197)}; invoke(t214777, NM(17), SITE(135587), t214778, uint32_t(1)); }); });
}
// front 129452
Value w15131(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89046 = c[0]; 
(void)({ const Value t216748 = P14_89046; ({ const Value t216749[] = {({ const Value t216750[] = {Value((-62.0)), Value(16.0), Value(124.0), Value(24.0)}; call(G.box6_3784, undefined, t216750, uint32_t(4)); }), TX(1424)}; invoke(t216748, NM(181), SITE(136251), t216749, uint32_t(2)); }); });
(void)({ const Value t216751 = P14_89046; ({ const Value t216752[] = {Value(76.8), Value(30.3), Value(22.5)}; invoke(t216751, NM(539), SITE(136252), t216752, uint32_t(3)); }); });
(void)({ const Value t216753[] = {P14_89046, ({ const Value t216754[] = {G.E52f_3934}; call(G.half2_3779, undefined, t216754, uint32_t(1)); }), Value(200.0), Value(15.0), Value(107.0), Value(74.0)}; call(G.paint2_3786, undefined, t216753, uint32_t(6)); });
(void)({ const Value t216755[] = {P14_89046, ({ const Value t216756[] = {TX(13038)}; call(G.half2_3779, undefined, t216756, uint32_t(1)); }), ({ const Value t216757[] = {TX(13039)}; call(G.half2_3779, undefined, t216757, uint32_t(1)); }), Value(79.0), Value(105.0)}; call(G.pane5_3788, undefined, t216755, uint32_t(5)); });
for (Walk t216758(listed({Value(33.0), Value((-33.0))})); t216758.next();) { Value x_89052 = t216758.now();
(void)({ const Value t216759 = P14_89046; ({ const Value t216760[] = {({ const Value t216761[] = {glue({Value((num(x_89052) - 10.0)), TX(13040), Value((num(x_89052) - 9.0)), TX(11882), Value((num(x_89052) - 5.0)), TX(13041), add(x_89052, Value(5.0)), TX(13041), add(x_89052, Value(9.0)), TX(11882), add(x_89052, Value(10.0)), TX(13042)})}; call(G.shut_3781, undefined, t216761, uint32_t(1)); }), listed({Value(126.0), Value(108.0), Value(80.0)}), Value(0.5)}; invoke(t216759, NM(181), SITE(136253), t216760, uint32_t(3)); }); });
}
(void)({ const Value t216762 = P14_89046; ({ const Value t216763[] = {({ const Value t216764[] = {Value((-9.0)), Value(97.6), Value(18.0), Value(4.2), Value(1.6)}; call(G.box6_3784, undefined, t216764, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t216762, NM(181), SITE(136254), t216763, uint32_t(3)); }); });
(void)({ const Value t216765 = P14_89046; ({ const Value t216766[] = {({ const Value t216767[] = {TX(13043)}; call(G.run4_3782, undefined, t216767, uint32_t(1)); }), Value(1.3), TX(1424), Value(0.95)}; invoke(t216765, NM(183), SITE(136255), t216766, uint32_t(4)); }); });
(void)({ const Value t216768 = P14_89046; ({ const Value t216769[] = {({ const Value t216770[] = {TX(13044)}; call(G.run4_3782, undefined, t216770, uint32_t(1)); }), Value(0.9), TX(1424), Value(0.95)}; invoke(t216768, NM(183), SITE(136256), t216769, uint32_t(4)); }); });
(void)({ const Value t216771 = P14_89046; ({ const Value t216772[] = {({ const Value t216773[] = {TX(13045)}; call(G.half2_3779, undefined, t216773, uint32_t(1)); }), Value(42.0), Value(79.0), listed({listed({Value(0.0), TX(1355), Value(0.05)}), listed({Value(0.5), TX(1355), Value(0.26)}), listed({Value(1.0), TX(1355), Value(0.46)})})}; invoke(t216771, NM(236), SITE(136257), t216772, uint32_t(4)); }); });
(void)({ const Value t216774 = P14_89046; ({ const Value t216775[] = {({ const Value t216776[] = {TX(13046)}; call(G.half2_3779, undefined, t216776, uint32_t(1)); }), Value(43.0), Value(78.6), listed({listed({Value(0.0), TX(1416), Value(0.02)}), listed({Value(1.0), TX(1416), Value(0.16)})})}; invoke(t216774, NM(236), SITE(136258), t216775, uint32_t(4)); }); });
(void)({ const Value t216777 = P14_89046; ({ const Value t216778[] = {({ const Value t216779[] = {TX(13047)}; call(G.run4_3782, undefined, t216779, uint32_t(1)); }), Value(0.6), TX(2505), Value(0.6)}; invoke(t216777, NM(1804), SITE(136259), t216778, uint32_t(4)); }); });
(void)({ const Value t216780 = P14_89046; ({ const Value t216781[] = {({ const Value t216782[] = {TX(13048)}; call(G.shut_3781, undefined, t216782, uint32_t(1)); }), Value(43.0), Value(78.0), listed({listed({Value(0.0), TX(1355), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t216780, NM(1805), SITE(136260), t216781, uint32_t(4)); }); });
(void)({ const Value t216783 = P14_89046; ({ const Value t216784[] = {({ const Value t216785[] = {TX(13049)}; call(G.run4_3782, undefined, t216785, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t216783, NM(1804), SITE(136261), t216784, uint32_t(4)); }); });
(void)({ const Value t216786 = P14_89046; ({ const Value t216787[] = {({ const Value t216788[] = {TX(13050)}; call(G.run4_3782, undefined, t216788, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t216786, NM(183), SITE(136262), t216787, uint32_t(4)); }); });
Value D9_89047 = ({ const Value t216789[] = {TX(13051)}; call(G.shut_3781, undefined, t216789, uint32_t(1)); });
if (truthy(({ const Value t216790[] = {P14_89046}; call(G.LIT4_3794, undefined, t216790, uint32_t(1)); }))) {
{
(void)({ const Value t216791 = P14_89046; ({ const Value t216792[] = {D9_89047, TX(1424)}; invoke(t216791, NM(96), SITE(136263), t216792, uint32_t(2)); }); });
(void)({ const Value t216793 = P14_89046; ({ const Value t216794[] = {({ const Value t216795[] = {TX(13052)}; call(G.shut_3781, undefined, t216795, uint32_t(1)); })}; invoke(t216793, NM(96), SITE(136264), t216794, uint32_t(1)); }); });
(void)({ const Value t216796 = P14_89046; ({ const Value t216797[] = {({ const Value t216798[] = {TX(13052)}; call(G.shut_3781, undefined, t216798, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t216796, NM(1804), SITE(136265), t216797, uint32_t(4)); }); });
(void)({ const Value t216799 = P14_89046; ({ const Value t216800[] = {({ const Value t216801[] = {TX(13053)}; call(G.shut_3781, undefined, t216801, uint32_t(1)); }), TX(1424)}; invoke(t216799, NM(96), SITE(136266), t216800, uint32_t(2)); }); });
for (Walk t216802(listed({Value(56.6), Value(72.0)})); t216802.next();) { Value x_89053 = t216802.now();
{
(void)({ const Value t216803 = P14_89046; ({ const Value t216804[] = {({ const Value t216805[] = {x_89053, Value(73.2), Value(5.0)}; call(G.ov2_3783, undefined, t216805, uint32_t(3)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t216803, NM(96), SITE(136267), t216804, uint32_t(2)); }); });
(void)({ const Value t216806 = P14_89046; ({ const Value t216807[] = {TX(180), ({ const Value t216808[] = {x_89053, Value(73.2), Value(4.3)}; call(G.ov2_3783, undefined, t216808, uint32_t(3)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t216806, NM(257), SITE(136268), t216807, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t216809 = P14_89046; ({ const Value t216810[] = {D9_89047, Value(0.45), TX(2505), Value(0.85)}; invoke(t216809, NM(1804), SITE(136269), t216810, uint32_t(4)); }); });
(void)({ const Value t216811 = P14_89046; ({ const Value t216812[] = {D9_89047, Value(56.0), Value(67.0), listed({listed({Value(0.0), TX(1355), Value(0.02)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t216811, NM(1805), SITE(136270), t216812, uint32_t(4)); }); });
}
}
Value L3_89048 = ({ const Value t216813[] = {TX(13054)}; call(G.shut_3781, undefined, t216813, uint32_t(1)); });
(void)({ const Value t216814 = P14_89046; ({ const Value t216815[] = {L3_89048, TX(1424)}; invoke(t216814, NM(96), SITE(136271), t216815, uint32_t(2)); }); });
Value G16_89049 = ({ const Value t216816[] = {TX(13055)}; call(G.shut_3781, undefined, t216816, uint32_t(1)); });
(void)({ const Value t216817 = P14_89046; ({ const Value t216818[] = {G16_89049, listed({Value(176.0), Value(184.0), Value(187.0)})}; invoke(t216817, NM(96), SITE(136272), t216818, uint32_t(2)); }); });
(void)({ const Value t216819 = P14_89046; ({ const Value t216820[] = {TX(8815), ({ const Value t216821[] = {TX(13056)}; call(G.shut_3781, undefined, t216821, uint32_t(1)); }), listed({Value(204.0), Value(211.0), Value(214.0)})}; invoke(t216819, NM(257), SITE(136273), t216820, uint32_t(3)); }); });
(void)({ const Value t216822 = P14_89046; ({ const Value t216823[] = {TX(1857), ({ const Value t216824[] = {TX(13057)}; call(G.shut_3781, undefined, t216824, uint32_t(1)); }), listed({Value(206.0), Value(156.0), Value(112.0)})}; invoke(t216822, NM(257), SITE(136274), t216823, uint32_t(3)); }); });
{ double x_89054 = 53.0;
for (; (x_89054 < 80.0); (void)(x_89054 = (x_89054 + 2.2))) {
(void)({ const Value t216826 = P14_89046; ({ const Value t216827[] = {glue({TX(1643), Value(x_89054), TX(13058)}), Value(0.22), TX(1424), Value(0.25)}; invoke(t216826, NM(1804), SITE(136275), t216827, uint32_t(4)); }); });
} }
(void)({ const Value t216828 = P14_89046; ({ const Value t216829[] = {G16_89049, Value(46.0), Value(53.4), listed({listed({Value(0.0), TX(1424), Value(0.1)}), listed({Value(0.6), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.35)})})}; invoke(t216828, NM(1805), SITE(136276), t216829, uint32_t(4)); }); });
Value N8_89050 = ({ const Value t216830[] = {TX(13059)}; call(G.half2_3779, undefined, t216830, uint32_t(1)); });
(void)({ const Value t216831 = P14_89046; ({ const Value t216832[] = {N8_89050, Value(31.0), Value(43.0), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(0.45), TX(1355), Value(0.0)}), listed({Value(0.85), TX(1355), Value(0.35)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t216831, NM(236), SITE(136277), t216832, uint32_t(4)); }); });
(void)({ const Value t216833 = P14_89046; ({ const Value t216834[] = {({ const Value t216835[] = {TX(13060)}; call(G.half2_3779, undefined, t216835, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t216833, NM(183), SITE(136278), t216834, uint32_t(4)); }); });
(void)({ const Value t216836 = P14_89046; ({ const Value t216837[] = {({ const Value t216838[] = {TX(13061)}; call(G.half2_3779, undefined, t216838, uint32_t(1)); }), TX(1766)}; invoke(t216836, NM(181), SITE(136279), t216837, uint32_t(2)); }); });
(void)({ const Value t216839 = P14_89046; ({ const Value t216840[] = {({ const Value t216841[] = {TX(13061)}; call(G.half2_3779, undefined, t216841, uint32_t(1)); }), Value(23.0), Value(31.0), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1424), Value(0.55)})})}; invoke(t216839, NM(236), SITE(136280), t216840, uint32_t(4)); }); });
(void)({ const Value t216842 = P14_89046; ({ const Value t216843[] = {({ const Value t216844[] = {Value(5.0), Value(24.6), Value(27.0), Value(4.8), Value(1.0)}; call(G.box6_3784, undefined, t216844, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t216842, NM(96), SITE(136281), t216843, uint32_t(2)); }); });
{ double x_89055 = 7.0;
for (; (x_89055 < 31.0); (void)(x_89055 = (x_89055 + 2.0))) {
(void)({ const Value t216846 = P14_89046; ({ const Value t216847[] = {glue({TX(1643), Value(x_89055), TX(13062)}), Value(0.25), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}; invoke(t216846, NM(1804), SITE(136282), t216847, uint32_t(4)); }); });
} }
(void)({ const Value t216848 = P14_89046; ({ const Value t216849[] = {({ const Value t216850[] = {Value(5.0), Value(24.6), Value(27.0), Value(4.8), Value(1.0)}; call(G.box6_3784, undefined, t216850, uint32_t(5)); }), Value(0.5), TX(1446), Value(0.7)}; invoke(t216848, NM(1804), SITE(136283), t216849, uint32_t(4)); }); });
(void)({ const Value t216851 = P14_89046; ({ const Value t216852[] = {({ const Value t216853[] = {Value(40.0), Value(24.6), Value(14.0), Value(4.8), Value(0.8)}; call(G.box6_3784, undefined, t216853, uint32_t(5)); }), listed({Value(40.0), Value(44.0), Value(47.0)})}; invoke(t216851, NM(96), SITE(136284), t216852, uint32_t(2)); }); });
(void)({ const Value t216854 = P14_89046; ({ const Value t216855[] = {TX(1593), ({ const Value t216856[] = {Value(41.0), Value(25.4), Value(12.0), Value(3.4), Value(0.6)}; call(G.box6_3784, undefined, t216856, uint32_t(5)); }), listed({Value(190.0), Value(198.0), Value(202.0)})}; invoke(t216854, NM(257), SITE(136285), t216855, uint32_t(3)); }); });
Value lip_89051 = ({ const Value t216857[] = {TX(13063)}; call(G.half2_3779, undefined, t216857, uint32_t(1)); });
(void)({ const Value t216858 = P14_89046; ({ const Value t216859[] = {lip_89051}; invoke(t216858, NM(181), SITE(136286), t216859, uint32_t(1)); }); });
(void)({ const Value t216860 = P14_89046; ({ const Value t216861[] = {lip_89051, Value(15.0), Value(23.6), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.6), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t216860, NM(236), SITE(136287), t216861, uint32_t(4)); }); });
(void)({ const Value t216862 = P14_89046; ({ const Value t216863[] = {({ const Value t216864[] = {TX(13064)}; call(G.half2_3779, undefined, t216864, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t216862, NM(183), SITE(136288), t216863, uint32_t(4)); }); });
(void)({ const Value t216865 = P14_89046; ({ const Value t216866[] = {Value(0.0), Value(36.8), Value(36.0), Value(9.0)}; invoke(t216865, NM(573), SITE(136289), t216866, uint32_t(4)); }); });
(void)({ const Value t216867 = P14_89046; ({ const Value t216868[] = {({ const Value t216869[] = {TX(13065)}; call(G.shut_3781, undefined, t216869, uint32_t(1)); }), Value(24.0), Value(69.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.7), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.45)})})}; invoke(t216867, NM(1805), SITE(136290), t216868, uint32_t(4)); }); });
(void)({ const Value t216870 = P14_89046; ({ const Value t216871[] = {({ const Value t216872[] = {TX(13066)}; call(G.run4_3782, undefined, t216872, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.5)}; invoke(t216870, NM(1804), SITE(136291), t216871, uint32_t(4)); }); });
return undefined;
}
// dash 130116
Value w15160(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89213 = c[0]; 
Value tube7_89214 = TX(13288);
(void)({ const Value t218014 = P14_89213; ({ const Value t218015[] = {tube7_89214, Value(5.0), listed({Value(46.0), Value(56.0), Value(62.0)}), Value(1.0)}; invoke(t218014, NM(183), SITE(136707), t218015, uint32_t(4)); }); });
(void)({ const Value t218016 = P14_89213; ({ const Value t218017[] = {TX(13289), Value(1.2), listed({Value(122.0), Value(136.0), Value(144.0)}), Value(0.55)}; invoke(t218016, NM(183), SITE(136708), t218017, uint32_t(4)); }); });
(void)({ const Value t218018 = P14_89213; ({ const Value t218019[] = {TX(13290), Value(1.2), TX(1424), Value(0.9)}; invoke(t218018, NM(183), SITE(136709), t218019, uint32_t(4)); }); });
(void)({ const Value t218020 = P14_89213; ({ const Value t218021[] = {TX(13291), listed({Value(16.0), Value(17.0), Value(19.0)})}; invoke(t218020, NM(181), SITE(136710), t218021, uint32_t(2)); }); });
(void)({ const Value t218022 = P14_89213; ({ const Value t218023[] = {TX(13292), listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t218022, NM(181), SITE(136711), t218023, uint32_t(2)); }); });
Value A3_89215 = ({ const Value t218024[] = {TX(13293)}; call(G.shut_3781, undefined, t218024, uint32_t(1)); });
(void)({ const Value t218025 = P14_89213; ({ const Value t218026[] = {A3_89215, listed({Value(118.0), Value(125.0), Value(130.0)})}; invoke(t218025, NM(181), SITE(136712), t218026, uint32_t(2)); }); });
(void)({ const Value t218027 = P14_89213; ({ const Value t218028[] = {A3_89215, Value((-62.0)), Value((-36.0)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.14)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t218027, NM(236), SITE(136713), t218028, uint32_t(4)); }); });
(void)({ const Value t218029 = P14_89213; ({ const Value t218030[] = {({ const Value t218031[] = {TX(13294)}; call(G.run4_3782, undefined, t218031, uint32_t(1)); }), Value(0.4), TX(1575), Value(0.3)}; invoke(t218029, NM(183), SITE(136714), t218030, uint32_t(4)); }); });
{ double x_89220 = (-70.0);
for (; (x_89220 < 27.0); (void)(x_89220 = (x_89220 + 5.6))) {
{
(void)({ const Value t218033 = P14_89213; ({ const Value t218034[] = {({ const Value t218035[] = {Value(x_89220), Value((-38.0)), Value(0.5)}; call(G.ov2_3783, undefined, t218035, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t218033, NM(181), SITE(136715), t218034, uint32_t(2)); }); });
(void)({ const Value t218036 = P14_89213; ({ const Value t218037[] = {({ const Value t218038[] = {Value((x_89220 + 1.4)), Value((-44.8)), Value(0.5)}; call(G.ov2_3783, undefined, t218038, uint32_t(3)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t218036, NM(181), SITE(136716), t218037, uint32_t(2)); }); });
}
} }
for (Walk t218039(listed({listed({Value(33.0), Value((-41.6))}), listed({Value(37.0), Value((-46.6))}), listed({Value(41.0), Value((-51.8))}), listed({Value(30.0), Value((-47.0))}), listed({Value(34.6), Value((-51.4))})})); t218039.next();) { const Value t218040 = listOf(t218039.now()); Value x_89221 = element(t218040, 0.0); Value y_89222 = element(t218040, 1.0);
(void)({ const Value t218041 = P14_89213; ({ const Value t218042[] = {({ const Value t218043[] = {x_89221, y_89222, Value(0.5)}; call(G.ov2_3783, undefined, t218043, uint32_t(3)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t218041, NM(181), SITE(136717), t218042, uint32_t(2)); }); });
}
(void)({ const Value t218044 = P14_89213; ({ const Value t218045[] = {({ const Value t218046[] = {Value(30.6), Value((-42.8)), Value(2.9)}; call(G.ov2_3783, undefined, t218046, uint32_t(3)); }), listed({Value(140.0), Value(24.0), Value(26.0)})}; invoke(t218044, NM(181), SITE(136718), t218045, uint32_t(2)); }); });
(void)({ const Value t218047 = P14_89213; ({ const Value t218048[] = {({ const Value t218049[] = {Value(30.6), Value((-42.8)), Value(2.9)}; call(G.ov2_3783, undefined, t218049, uint32_t(3)); }), Value((-45.7)), Value((-39.9)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t218047, NM(236), SITE(136719), t218048, uint32_t(4)); }); });
{ double i_89223 = 0.0;
for (; (i_89223 < 6.0); (i_89223 = (i_89223 + 1.0))) {
{
double t_89224 = ((i_89223 * M_PI) / 3.0);
(void)({ const Value t218051 = P14_89213; ({ const Value t218052[] = {({ const Value t218053[] = {Value((30.6 + (std::cos(t_89224) * 2.7))), Value(((-42.8) + (std::sin(t_89224) * 2.7))), Value(0.6)}; call(G.ov2_3783, undefined, t218053, uint32_t(3)); }), listed({Value(96.0), Value(14.0), Value(18.0)})}; invoke(t218051, NM(181), SITE(136720), t218052, uint32_t(2)); }); });
}
} }
(void)({ const Value t218054 = P14_89213; ({ const Value t218055[] = {({ const Value t218056[] = {Value(30.6), Value((-42.8)), Value(1.0)}; call(G.ov2_3783, undefined, t218056, uint32_t(3)); }), listed({Value(180.0), Value(186.0), Value(190.0)})}; invoke(t218054, NM(181), SITE(136721), t218055, uint32_t(2)); }); });
Value H6_89216 = ({ const Value t218057[] = {TX(13295)}; call(G.shut_3781, undefined, t218057, uint32_t(1)); });
(void)({ const Value t218058 = P14_89213; ({ const Value t218059[] = {H6_89216, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t218058, NM(181), SITE(136722), t218059, uint32_t(2)); }); });
(void)({ const Value t218060 = P14_89213; ({ const Value t218061[] = {H6_89216, Value((-37.0)), Value((-21.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.5)})})}; invoke(t218060, NM(236), SITE(136723), t218061, uint32_t(4)); }); });
(void)({ const Value t218062 = P14_89213; ({ const Value t218063[] = {({ const Value t218064[] = {TX(13296)}; call(G.run4_3782, undefined, t218064, uint32_t(1)); }), Value(0.5), listed({Value(64.0), Value(69.0), Value(73.0)}), Value(0.7)}; invoke(t218062, NM(183), SITE(136724), t218063, uint32_t(4)); }); });
Value X_89217 = ({ const Value t218065[] = {Value(28.0), Value((-31.0)), Value(9.0), Value(5.4), Value(0.5)}; call(G.box6_3784, undefined, t218065, uint32_t(5)); });
(void)({ const Value t218066 = P14_89213; ({ const Value t218067[] = {X_89217, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t218066, NM(181), SITE(136725), t218067, uint32_t(2)); }); });
(void)({ const Value t218068 = P14_89213; ({ const Value t218069[] = {X_89217, Value(0.4), listed({Value(82.0), Value(88.0), Value(92.0)}), Value(0.8)}; invoke(t218068, NM(183), SITE(136726), t218069, uint32_t(4)); }); });
(void)({ const Value t218070 = P14_89213; ({ const Value t218071[] = {({ const Value t218072[] = {Value(30.4), Value((-28.2)), Value(0.7)}; call(G.ov2_3783, undefined, t218072, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t218070, NM(181), SITE(136727), t218071, uint32_t(2)); }); });
(void)({ const Value t218073 = P14_89213; ({ const Value t218074[] = {({ const Value t218075[] = {Value(34.4), Value((-28.2)), Value(0.7)}; call(G.ov2_3783, undefined, t218075, uint32_t(3)); }), listed({Value(170.0), Value(26.0), Value(28.0)})}; invoke(t218073, NM(181), SITE(136728), t218074, uint32_t(2)); }); });
Value R3_89218 = ({ const Value t218076[] = {TX(13297)}; call(G.shut_3781, undefined, t218076, uint32_t(1)); });
(void)({ const Value t218077 = P14_89213; ({ const Value t218078[] = {R3_89218, listed({Value(30.0), Value(33.0), Value(40.0)})}; invoke(t218077, NM(181), SITE(136729), t218078, uint32_t(2)); }); });
(void)({ const Value t218079 = P14_89213; ({ const Value t218080[] = {R3_89218, Value((-25.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.7), listed({Value(66.0), Value(76.0), Value(96.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(124.0), Value(138.0), Value(164.0)}), Value(0.6)})})}; invoke(t218079, NM(236), SITE(136730), t218080, uint32_t(4)); }); });
(void)({ const Value t218081[] = {P14_89213, Value(14.6), Value((-21.9)), Value(1.3), listed({Value(196.0), Value(26.0), Value(30.0)})}; call(G.bulb_3938, undefined, t218081, uint32_t(5)); });
(void)({ const Value t218082[] = {P14_89213, Value(18.6), Value((-22.1)), Value(1.3), listed({Value(196.0), Value(26.0), Value(30.0)})}; call(G.bulb_3938, undefined, t218082, uint32_t(5)); });
(void)({ const Value t218083[] = {P14_89213, Value((-19.2)), Value((-23.0)), Value(1.4), listed({Value(206.0), Value(168.0), Value(32.0)})}; call(G.bulb_3938, undefined, t218083, uint32_t(5)); });
(void)({ const Value t218084[] = {P14_89213, Value((-19.2)), Value((-33.6)), Value(1.4), listed({Value(186.0), Value(26.0), Value(30.0)})}; call(G.bulb_3938, undefined, t218084, uint32_t(5)); });
(void)({ const Value t218085[] = {P14_89213, Value((-52.4)), Value((-24.4)), Value(1.3), listed({Value(30.0), Value(128.0), Value(66.0)})}; call(G.bulb_3938, undefined, t218085, uint32_t(5)); });
for (Walk t218086(listed({Value((-58.0)), Value((-54.0)), Value((-50.0))})); t218086.next();) { Value x_89225 = t218086.now();
(void)({ const Value t218087[] = {P14_89213, x_89225, Value((-33.4))}; call(G.flick2_3939, undefined, t218087, uint32_t(3)); });
}
for (Walk t218088(listed({listed({Value((-54.0)), Value((-30.0)), Value(12.0)}), listed({Value((-19.2)), Value((-20.7)), Value(5.4)}), listed({Value((-19.2)), Value((-36.0)), Value(5.4)}), listed({Value((-39.0)), Value((-35.6)), Value(6.0)}), listed({Value((-29.0)), Value((-35.6)), Value(6.0)})})); t218088.next();) { const Value t218089 = listOf(t218088.now()); Value x_89226 = element(t218089, 0.0); Value y_89227 = element(t218089, 1.0); Value w_89228 = element(t218089, 2.0);
{
(void)({ const Value t218090 = P14_89213; ({ const Value t218091[] = {({ const Value t218092[] = {Value((num(x_89226) - (num(w_89228) / 2.0))), Value((num(y_89227) - 0.55)), w_89228, Value(1.1), Value(0.2)}; call(G.box6_3784, undefined, t218092, uint32_t(5)); }), listed({Value(206.0), Value(211.0), Value(213.0)}), Value(0.85)}; invoke(t218090, NM(181), SITE(136731), t218091, uint32_t(3)); }); });
(void)({ const Value t218093 = P14_89213; ({ const Value t218094[] = {glue({TX(1643), Value(((num(x_89226) - (num(w_89228) / 2.0)) + 0.7)), TX(1), y_89227, TX(9241), Value((num(add(x_89226, Value((num(w_89228) / 2.0)))) - 0.7))}), Value(0.4), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.8)}; invoke(t218093, NM(183), SITE(136732), t218094, uint32_t(4)); }); });
}
}
(void)({ const Value t218095[] = {P14_89213, listed({listed({Value((-72.0)), Value((-24.0))}), listed({Value((-69.0)), Value((-35.0))}), listed({Value(24.0), Value((-35.0))}), listed({Value(42.4), Value((-24.0))})})}; call(G.screws_3937, undefined, t218095, uint32_t(2)); });
(void)({ const Value t218096 = P14_89213; ({ const Value t218097[] = {({ const Value t218098[] = {Value((-64.0)), Value((-29.0)), Value(3.0)}; call(G.ov2_3783, undefined, t218098, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t218096, NM(181), SITE(136733), t218097, uint32_t(2)); }); });
(void)({ const Value t218099 = P14_89213; ({ const Value t218100[] = {({ const Value t218101[] = {Value((-64.0)), Value((-29.0)), Value(1.5)}; call(G.ov2_3783, undefined, t218101, uint32_t(3)); }), TX(1424)}; invoke(t218099, NM(181), SITE(136734), t218100, uint32_t(2)); }); });
(void)({ const Value t218102 = P14_89213; ({ const Value t218103[] = {({ const Value t218104[] = {TX(13298)}; call(G.shut_3781, undefined, t218104, uint32_t(1)); }), listed({Value(196.0), Value(30.0), Value(28.0)})}; invoke(t218102, NM(181), SITE(136735), t218103, uint32_t(2)); }); });
(void)({ const Value t218105 = P14_89213; ({ const Value t218106[] = {TX(13299), Value(2.0), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(1.0)}; invoke(t218105, NM(183), SITE(136736), t218106, uint32_t(4)); }); });
(void)({ const Value t218107 = P14_89213; ({ const Value t218108[] = {TX(13300), Value(0.5), TX(1575), Value(0.35)}; invoke(t218107, NM(183), SITE(136737), t218108, uint32_t(4)); }); });
Value K_89219 = ({ const Value t218109[] = {Value(38.4), Value((-57.0)), Value(5.4), Value(8.6), Value(2.6)}; call(G.box6_3784, undefined, t218109, uint32_t(5)); });
(void)({ const Value t218110 = P14_89213; ({ const Value t218111[] = {K_89219, listed({Value(222.0), Value(220.0), Value(208.0)})}; invoke(t218110, NM(181), SITE(136738), t218111, uint32_t(2)); }); });
(void)({ const Value t218112 = P14_89213; ({ const Value t218113[] = {K_89219, Value((-57.0)), Value((-48.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t218112, NM(236), SITE(136739), t218113, uint32_t(4)); }); });
return undefined;
}
// row7 130438
Value f15179(Value n3_89352, double w_89353, Value col_89354, double a2_89355, double e_89356, double y02_89338, double y12_89339, Value P14_89333, Value L3_89342, Value pts3_89334) { Globals& G = *now_; 
{ double i_89357 = 1.0;
for (; less(Value(i_89357), n3_89352, 2); (i_89357 = (i_89357 + 1.0))) {
{
double y_89358 = ((y02_89338 + (((y12_89339 - y02_89338) * (i_89357 - 0.5)) / num(n3_89352))) + e_89356); Value c2_89359 = f15178(y_89358, pts3_89334);
if (truthy(({ const Value t218642 = c2_89359; !truthy(t218642) ? t218642 : Value((({ Value t218641 = element(c2_89359, 1.0); (num(t218641) - num(element(c2_89359, 0.0))); }) > (w_89353 * 2.0))); }))) {
(void)({ const Value t218643 = P14_89333; const Value t218644 = element(t218643, L3_89342); ({ const Value t218645[] = {glue({TX(1643), ({ const Value t218646[] = {add(element(c2_89359, 0.0), Value((w_89353 / 2.0)))}; call(G.N5_3949, undefined, t218646, uint32_t(1)); }), TX(1), ({ const Value t218647[] = {Value(y_89358)}; call(G.N5_3949, undefined, t218647, uint32_t(1)); }), TX(2502), ({ const Value t218648[] = {Value((num(element(c2_89359, 1.0)) - (w_89353 / 2.0)))}; call(G.N5_3949, undefined, t218648, uint32_t(1)); }), TX(1), ({ const Value t218649[] = {Value(y_89358)}; call(G.N5_3949, undefined, t218649, uint32_t(1)); })}), Value(w_89353), col_89354, Value(a2_89355)}; call(t218644, t218643, t218645, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// slits 130466
Value w15181(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89371 = c[0]; Value x_89372 = c[1]; Value y02_89373 = c[2]; Value y12_89374 = c[3]; Value w_89375 = c[4]; Value n3_89376 = c[5]; Value t218650 = c[6]; if (t218650.undef()) t218650 = Value(true); Value both_89377 = t218650; Value t218651 = c[7]; if (t218651.undef()) t218651 = Value(0.0); Value slant_89378 = t218651; 
double k_89379 = (((num(y12_89374) - num(y02_89373)) / num(n3_89376)) * 0.52);
{ double i_89380 = 0.0;
for (; less(Value(i_89380), n3_89376, 0); (i_89380 = (i_89380 + 1.0))) {
{
Value y_89381 = add(y02_89373, Value(({ double t218654 = ({ double t218653 = (num(y12_89374) - num(y02_89373)); (t218653 * i_89380); }); (t218654 / Jmax(1.0, (num(n3_89376) - 1.0))); })));
(void)({ const Value t218655[] = {P14_89371, listed({listed({Value((num(x_89372) - num(w_89375))), y_89381}), listed({add(x_89372, w_89375), add(y_89381, slant_89378)}), listed({Value((num(add(x_89372, w_89375)) - 0.8)), add(add(y_89381, slant_89378), Value(k_89379))}), listed({Value(((num(x_89372) - num(w_89375)) + 0.8)), add(y_89381, Value(k_89379))})}), made(SHAPE(2083), {Value(!truthy(both_89377)), Value(Jmin(1.5, (k_89379 * 0.8))), Value(0.5)})}; call(G.hole3_3957, undefined, t218655, uint32_t(3)); });
if (truthy(get(get(P14_89371, NM(112), SITE(136946)), NM(381), SITE(136947)))) {
(void)({ const Value t218656 = P14_89371; const Value t218657 = element(t218656, (truthy(both_89377) ? TX(8821) : TX(3343))); ({ const Value t218658[] = {glue({TX(1643), ({ const Value t218659[] = {Value(((num(x_89372) - num(w_89375)) + 0.8))}; call(G.N5_3949, undefined, t218659, uint32_t(1)); }), TX(1), ({ const Value t218660[] = {add(add(y_89381, Value(k_89379)), Value(0.5))}; call(G.N5_3949, undefined, t218660, uint32_t(1)); }), TX(2502), ({ const Value t218661[] = {Value((num(add(x_89372, w_89375)) - 0.8))}; call(G.N5_3949, undefined, t218661, uint32_t(1)); }), TX(1), ({ const Value t218662[] = {add(add(add(y_89381, slant_89378), Value(k_89379)), Value(0.5))}; call(G.N5_3949, undefined, t218662, uint32_t(1)); })}), Value(Jmin(1.0, (k_89379 * 0.4))), TX(1355), Value(0.8)}; call(t218657, t218656, t218658, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// d 130866
Value f15238(double e_89679, double w_89680, Value k_89681, double o_89682, Value P14_89670, double b_89676, double c2_89677, Value L3_89671, double a2_89675, double y_89673) { Globals& G = *now_; 
return ({ const Value t219368 = P14_89670; ({ const Value t219369[] = {glue({TX(1643), ({ const Value t219370[] = {Value((b_89676 - e_89679))}; call(G.N5_3949, undefined, t219370, uint32_t(1)); }), TX(8819), ({ const Value t219371[] = {Value(((((b_89676 + c2_89677) / 2.0) + 1.0) - e_89679))}; call(G.N5_3949, undefined, t219371, uint32_t(1)); }), TX(1), ({ const Value t219372[] = {Value((num(L3_89671) * 0.45))}; call(G.N5_3949, undefined, t219372, uint32_t(1)); }), TX(197), ({ const Value t219373[] = {Value((c2_89677 - e_89679))}; call(G.N5_3949, undefined, t219373, uint32_t(1)); }), TX(1), ({ const Value t219374[] = {Value(((num(L3_89671) - 36.0) - e_89679))}; call(G.N5_3949, undefined, t219374, uint32_t(1)); }), TX(2502), ({ const Value t219375[] = {Value(((a2_89675 - 1.4) - e_89679))}; call(G.N5_3949, undefined, t219375, uint32_t(1)); }), TX(1), ({ const Value t219376[] = {Value(((num(L3_89671) - 35.0) - e_89679))}; call(G.N5_3949, undefined, t219376, uint32_t(1)); }), TX(2502), ({ const Value t219377[] = {Value(((a2_89675 - 2.0) - e_89679))}; call(G.N5_3949, undefined, t219377, uint32_t(1)); }), TX(1), ({ const Value t219378[] = {Value(((y_89673 - 2.0) - e_89679))}; call(G.N5_3949, undefined, t219378, uint32_t(1)); }), TX(8817), ({ const Value t219379[] = {Value((a2_89675 * 0.5))}; call(G.N5_3949, undefined, t219379, uint32_t(1)); }), TX(1), ({ const Value t219380[] = {Value((y_89673 - e_89679))}; call(G.N5_3949, undefined, t219380, uint32_t(1)); }), TX(2557), ({ const Value t219381[] = {Value((y_89673 - e_89679))}; call(G.N5_3949, undefined, t219381, uint32_t(1)); })}), Value(w_89680), k_89681, Value(o_89682)}; invoke(t219368, NM(1804), SITE(137038), t219369, uint32_t(4)); }); });
}
// loft 131057
Value w15269(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value rings4_89787 = c[0]; Value col_89788 = c[1]; Value t219548 = c[2]; if (t219548.undef()) t219548 = Value(object()); const Value t219549 = t219548; needObject(t219549); Value t219550 = get(t219549, NM(15), SITE(137107)); if (t219550.undef()) t219550 = Value(false); Value round13_89789 = t219550; Value t219551 = get(t219549, NM(503), SITE(137108)); if (t219551.undef()) t219551 = Value(true); Value ends4_89790 = t219551; 
Value m3_89791 = lengthOf(element(rings4_89787, 0.0), SITE(137109)); Value mid5_89792 = ({ const Value t219552 = rings4_89787; ({ const Value t219553[] = {Value(function(w15270, "", 1, {m3_89791}, 2))}; invoke(t219552, NM(16), SITE(137110), t219553, uint32_t(1)); }); });
{ double i_89796 = 0.0;
for (; ({ double t219555 = i_89796; (t219555 < (num(lengthOf(rings4_89787, SITE(137111))) - 1.0)); }); (i_89796 = (i_89796 + 1.0))) {
{ double j_89797 = 0.0;
for (; less(Value(j_89797), m3_89791, 0); (j_89797 = (j_89797 + 1.0))) {
{
double k_89798 = Jmod((j_89797 + 1.0), num(m3_89791)); Value q2_89799 = listed({({ Value t219557 = element(rings4_89787, i_89796); element(t219557, j_89797); }), element(element(rings4_89787, i_89796), k_89798), element(element(rings4_89787, (i_89796 + 1.0)), k_89798), ({ Value t219558 = element(rings4_89787, (i_89796 + 1.0)); element(t219558, j_89797); })}); Value c2_89800 = ({ const Value t219560 = ({ const Value t219559[] = {element(mid5_89792, i_89796), element(mid5_89792, (i_89796 + 1.0))}; call(G.add9_3972, undefined, t219559, uint32_t(2)); }); ({ const Value t219561[] = {Value(function(w15272, "", 1, {}, 2))}; invoke(t219560, NM(16), SITE(137112), t219561, uint32_t(1)); }); });
Value f3_89801 = ({ const Value t219562[] = {({ const Value t219563[] = {({ const Value t219564[] = {element(q2_89799, 2.0), element(q2_89799, 0.0)}; call(G.sub_3973, undefined, t219564, uint32_t(2)); }), ({ const Value t219565[] = {element(q2_89799, 3.0), element(q2_89799, 1.0)}; call(G.sub_3973, undefined, t219565, uint32_t(2)); })}; call(G.cross4_3975, undefined, t219563, uint32_t(2)); })}; call(G.unit_3976, undefined, t219562, uint32_t(1)); });
if (less(({ const Value t219566[] = {f3_89801, ({ const Value t219567[] = {({ const Value t219569 = ({ const Value t219568[] = {element(q2_89799, 0.0), element(q2_89799, 2.0)}; call(G.add9_3972, undefined, t219568, uint32_t(2)); }); ({ const Value t219570[] = {Value(function(w15273, "", 1, {}, 2))}; invoke(t219569, NM(16), SITE(137113), t219570, uint32_t(1)); }); }), c2_89800}; call(G.sub_3973, undefined, t219567, uint32_t(2)); })}; call(G.dot2_3974, undefined, t219566, uint32_t(2)); }), Value(0.0), 0)) {
(void)(f3_89801 = ({ const Value t219571 = f3_89801; ({ const Value t219572[] = {Value(function(w15274, "", 1, {}, 2))}; invoke(t219571, NM(16), SITE(137114), t219572, uint32_t(1)); }); }));
}
(void)({ const Value t219573 = self; ({ const Value t219574[] = {q2_89799, (truthy(round13_89789) ? listed({({ const Value t219575[] = {element(q2_89799, 0.0), element(mid5_89792, i_89796)}; call(G.sub_3973, undefined, t219575, uint32_t(2)); }), ({ const Value t219576[] = {element(q2_89799, 1.0), element(mid5_89792, i_89796)}; call(G.sub_3973, undefined, t219576, uint32_t(2)); }), ({ const Value t219577[] = {element(q2_89799, 2.0), element(mid5_89792, (i_89796 + 1.0))}; call(G.sub_3973, undefined, t219577, uint32_t(2)); }), ({ const Value t219578[] = {element(q2_89799, 3.0), element(mid5_89792, (i_89796 + 1.0))}; call(G.sub_3973, undefined, t219578, uint32_t(2)); })}) : f3_89801), col_89788}; invoke(t219573, NM(1625), SITE(137115), t219574, uint32_t(3)); }); });
}
} }
} }
if (truthy(ends4_89790)) {
for (Walk t219579(listed({listed({Value(0.0), Value(1.0)}), listed({Value((num(lengthOf(rings4_89787, SITE(137116))) - 1.0)), Value((num(lengthOf(rings4_89787, SITE(137117))) - 2.0))})})); t219579.next();) { const Value t219580 = listOf(t219579.now()); Value i_89805 = element(t219580, 0.0); Value o_89806 = element(t219580, 1.0);
{
Value f3_89807 = ({ const Value t219581[] = {({ const Value t219582[] = {element(mid5_89792, i_89805), element(mid5_89792, o_89806)}; call(G.sub_3973, undefined, t219582, uint32_t(2)); })}; call(G.unit_3976, undefined, t219581, uint32_t(1)); });
{ double j_89808 = 1.0;
for (; ({ double t219584 = j_89808; (t219584 < (num(m3_89791) - 1.0)); }); (j_89808 = (j_89808 + 1.0))) {
(void)({ const Value t219585 = self; ({ const Value t219586[] = {listed({element(element(rings4_89787, i_89805), 0.0), ({ Value t219587 = element(rings4_89787, i_89805); element(t219587, j_89808); }), ({ Value t219588 = element(rings4_89787, i_89805); element(t219588, (j_89808 + 1.0)); })}), listed({f3_89807, f3_89807, f3_89807}), col_89788}; invoke(t219585, NM(3247), SITE(137118), t219586, uint32_t(3)); }); });
} }
}
}
}
(void)({ const Value t219589 = self; invoke(t219589, NM(663), SITE(137119), nullptr, uint32_t(0)); });
return undefined;
}
// fill 131300
Value w15315(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_89984 = c[0]; Value canvas2_89985 = c[1]; Value t219817 = c[2]; if (t219817.undef()) t219817 = Value(0.0); Value x_89986 = t219817; Value t219818 = c[3]; if (t219818.undef()) t219818 = Value(0.0); Value y_89987 = t219818; Value t219819 = c[4]; if (t219819.undef()) t219819 = Value(true); Value mips_89988 = t219819; 
Value w_89989 = get(canvas2_89985, NM(27), SITE(137248)); Value h4_89990 = get(canvas2_89985, NM(40), SITE(137249)); Value c2_89991 = ({ const Value t219820 = canvas2_89985; ({ const Value t219821[] = {TX(19)}; invoke(t219820, NM(41), SITE(137250), t219821, uint32_t(1)); }); }); double row7_89992 = Jmax(1.0, std::floor((262144.0 / num(w_89989))));
{ double a2_89993 = 0.0;
for (; less(Value(a2_89993), h4_89990, 0); (void)(a2_89993 = (a2_89993 + row7_89992))) {
{
double n3_89994 = Jmin(row7_89992, (num(h4_89990) - a2_89993)); Value d_89995 = get(({ const Value t219823 = c2_89991; ({ const Value t219824[] = {Value(0.0), Value(a2_89993), w_89989, Value(n3_89994)}; invoke(t219823, NM(1040), SITE(137251), t219824, uint32_t(4)); }); }), NM(629), SITE(137252)); Value u_89996 = ({ const Value t219825[] = {get(d_89995, NM(1661), SITE(137253))}; construct(global(NM(1662), SITE(137254)), t219825, uint32_t(1)); });
{ double i_89997 = 0.0; double j_89998 = 3.0;
for (; ({ double t219827 = i_89997; less(Value(t219827), lengthOf(u_89996, SITE(137255)), 0); }); (i_89997 = (i_89997 + 1.0)), (void)(j_89998 = (j_89998 + 4.0))) {
{
Value k_89999 = element(d_89995, j_89998);
if (equal(k_89999, Value(255.0))) {
continue;
}
if (equal(k_89999, Value(0.0))) {
{
(void)({ const double t219828 = 0.0; put(u_89996, Value(i_89997), Value(t219828)); t219828; });
continue;
}
}
(void)({ double t219830 = (j_89998 - 3.0); ({ const double t219829 = ((num(element(d_89995, (j_89998 - 3.0))) * num(k_89999)) / 255.0); put(d_89995, Value(t219830), Value(t219829)); t219829; }); });
(void)({ double t219832 = (j_89998 - 2.0); ({ const double t219831 = ((num(element(d_89995, (j_89998 - 2.0))) * num(k_89999)) / 255.0); put(d_89995, Value(t219832), Value(t219831)); t219831; }); });
(void)({ double t219834 = (j_89998 - 1.0); ({ const double t219833 = ((num(element(d_89995, (j_89998 - 1.0))) * num(k_89999)) / 255.0); put(d_89995, Value(t219834), Value(t219833)); t219833; }); });
}
} }
(void)({ const Value t219835 = self; ({ const Value t219836[] = {TX(657), get(t_89984, NM(49), SITE(137256)), ({ const Value t219837[] = {get(d_89995, NM(1661), SITE(137257))}; construct(global(NM(1137), SITE(137258)), t219837, uint32_t(1)); }), w_89989, Value(n3_89994), x_89986, add(y_89987, Value(a2_89993))}; invoke(t219835, NM(967), SITE(137259), t219836, uint32_t(7)); }); });
}
} }
if (truthy(({ const Value t219838 = get(t_89984, NM(3091), SITE(137260)); !truthy(t219838) ? t219838 : mips_89988; }))) {
(void)({ const Value t219839 = self; ({ const Value t219840[] = {TX(13381), get(t_89984, NM(49), SITE(137261))}; invoke(t219839, NM(967), SITE(137262), t219840, uint32_t(2)); }); });
}
return undefined;
}
// paint 132750
Value w15466(const Call& c) { (void)c;   const Value life_90769 = c.fn->held_()[0]; const Value K_90762 = c.fn->held_()[1]; const Value a2_90782 = c.fn->held_()[2]; const Value dir_90813 = c.fn->held_()[3]; const Value air_90809 = c.fn->held_()[4]; const Value walk5_90805 = c.fn->held_()[5]; const Value pose3_90806 = c.fn->held_()[6];   
return ({ const Value t221917 = life_90769; ({ const Value t221918[] = {K_90762, ({ const Value t221919 = global(NM(50), SITE(139136)); ({ const Value t221920[] = {({ const Value t221921 = global(NM(50), SITE(139137)); ({ const Value t221922[] = {({ const Value t221923 = global(NM(50), SITE(139138)); ({ const Value t221924[] = {a2_90782}; invoke(t221923, NM(1423), SITE(139139), t221924, uint32_t(1)); }); })}; invoke(t221921, NM(1487), SITE(139140), t221922, uint32_t(1)); }); }), a2_90782, made(SHAPE(6), {dir_90813, (truthy(air_90809) ? ({ 0.0; undefined; }) : walk5_90805), pose3_90806}), (truthy(air_90809) ? made(SHAPE(2140), {Value(0.0), Value(true)}) : Value(0.0))}; invoke(t221919, NM(427), SITE(139141), t221920, uint32_t(4)); }); })}; invoke(t221917, NM(388), SITE(139142), t221918, uint32_t(2)); }); });
}
// function 133259
Value w15496(const Call& c) { Globals& G = *now_; (void)c;   const Value st4_90990 = c.fn->held_()[0]; const bool still12_90989 = truthy(c.fn->held_()[1]); const Value o_90984 = c.fn->held_()[2]; const Value t_90955 = c.fn->held_()[3]; const Value i_90983 = c.fn->held_()[4]; const Value l_90956 = c.fn->held_()[5]; const Value s2_90952 = c.fn->held_()[6]; const Value H6_90958 = c.fn->held_()[7]; const Value lie2_90991 = c.fn->held_()[8]; const Value w_90954 = c.fn->held_()[9];  Value p_90992 = c[0]; Value n3_90993 = c[1]; 
Value q2_90994 = ({ const Value t222586 = element(st4_90990, n3_90993); truthy(t222586) ? t222586 : element(st4_90990, 0.0); }); Value X_90995 = (still12_90989 ? get(o_90984, NM(77), SITE(139769)) : ({ Value t222587 = get(q2_90994, NM(83), SITE(139770)); add(t222587, (truthy(get(o_90984, NM(1393), SITE(139772))) ? Value(0.0) : get(p_90992, NM(553), SITE(139771)))); })); Value at14_90996 = ({ const Value t222588 = t_90955; ({ const Value t222589[] = {X_90995, Value(object())}; invoke(t222588, NM(53), SITE(139773), t222589, uint32_t(2)); }); }); Value y_90997 = (still12_90989 ? get(o_90984, NM(854), SITE(139774)) : ({ const Value t222590[] = {Value((num(X_90995) - num(get(i_90983, NM(77), SITE(139775))))), get(o_90984, NM(854), SITE(139776))}; call(G.lat_1005, undefined, t222590, uint32_t(2)); }));
(void)({ const Value t222591 = l_90956; ({ const Value t222592[] = {made(SHAPE(2151), {o_90984, p_90992, n3_90993, Value((num(X_90995) - num(s2_90952))), ({ Value t222593 = get(at14_90996, NM(7), SITE(139777)); add(t222593, Value((std::cos(num(get(at14_90996, NM(95), SITE(139778)))) * num(y_90997)))); }), (still12_90989 ? f15490(get(o_90984, NM(77), SITE(139779)), w_90954) : ({ Value t222595 = get(q2_90994, NM(182), SITE(139780)); add(t222595, Value(({ double t222594 = (num(X_90995) - num(get(q2_90994, NM(83), SITE(139781)))); (t222594 * std::tan(num(get(q2_90994, NM(95), SITE(139782))))); }))); })), ({ Value t222596 = get(at14_90996, NM(108), SITE(139783)); add(t222596, Value((std::sin(num(get(at14_90996, NM(95), SITE(139784)))) * num(y_90997)))); }), ({ Value t222598 = add(get(at14_90996, NM(95), SITE(139785)), lie2_90991); add(t222598, ({ const Value t222597 = get(o_90984, NM(602), SITE(139786)); truthy(t222597) ? t222597 : Value(0.0); })); }), (still12_90989 ? Value(0.0) : get(q2_90994, NM(95), SITE(139787))), Value(0.0)})}; invoke(t222591, NM(2), SITE(139788), t222592, uint32_t(1)); }); });
return undefined;
}
// function 135608
Value w15727(const Call& c) { (void)c;   const Value r_92258 = c.fn->held_()[0];  Value q2_92261 = c[0]; Value i_92262 = c[1]; 
return listed({({ Value t226100 = element(r_92258, 0.0); add(t226100, Value((3.2 * std::cos((num(i_92262) * 0.628))))); }), ({ Value t226101 = element(r_92258, 1.0); add(t226101, Value((3.2 * std::sin((num(i_92262) * 0.628))))); })});
}
// function 136978
Value w15833(const Call& c) { (void)c;     Value g_92672 = c[0]; 
return get(g_92672, NM(539), SITE(143700));
}
// look 137677
Value w15894(const Call& c) { Globals& G = *now_; (void)c;     Value o_92938 = c[0]; Value u_92939 = c[1]; 
return ({ const Value t228388[] = {o_92938, Value(G.STAND2_4225), Value((4.0 + std::sin((num(u_92939) * 1.1)))), Value((20.0 + (8.0 * num(({ const Value t228389[] = {Value((num(u_92939) - 0.5))}; call(G.ease9_4205, undefined, t228389, uint32_t(1)); }))))), TX(762), TX(762)}; call(G.pose2_4241, undefined, t228388, uint32_t(6)); });
}
// scratch 137678
Value w15895(const Call& c) { Globals& G = *now_; (void)c;     Value o_92940 = c[0]; Value u_92941 = c[1]; 
(void)({ const Value t228390[] = {o_92940, Value(G.STAND2_4225), Value(0.0), Value((14.0 - (6.0 * num(({ const Value t228391[] = {u_92941}; call(G.ease9_4205, undefined, t228391, uint32_t(1)); }))))), TX(762), TX(780)}; call(G.pose2_4241, undefined, t228390, uint32_t(6)); });
(void)({ const Value t228392 = o_92940; const Value t228393 = Value(11.0); const Value t228394 = element(t228392, t228393); const Value t228395 = add(t228394, Value(({ double t228397 = (0.025 * std::sin((num(u_92941) * 19.0))); (t228397 * num(({ const Value t228396[] = {Value(((num(u_92941) * 3.0) - 0.8))}; call(G.ease9_4205, undefined, t228396, uint32_t(1)); }))); }))); put(t228392, t228393, t228395); t228395; });
(void)({ const Value t228398 = o_92940; const Value t228399 = Value(12.0); const Value t228400 = element(t228398, t228399); const Value t228401 = add(t228400, Value((0.02 * std::cos((num(u_92941) * 19.0))))); put(t228398, t228399, t228401); t228401; });
return undefined;
}
// blaze 140744
Value w16100(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_94414 = c[0]; Value q2_94415 = c[1]; Value time_94416 = c[2]; Value in__94417 = c[3]; 
Value f3_94418 = get(self, NM(1206), SITE(147654));
if (less(f3_94418, Value(0.02), 0)) {
return undefined;
}
double m3_94419 = 70.0; double W8_94420 = 256.0; double H6_94421 = 256.0;
(void)({ const Value t232795 = self; ({ const Value t232796[] = {A3_94414, TX(13769), Value(W8_94420), Value(H6_94421), Value(m3_94419), Value(function(w16101, "", 1, {Value(W8_94420), Value(H6_94421), Value(m3_94419), f3_94418, time_94416, self}, 2)), ({ const Value t232797 = self; ({ const Value t232798[] = {A3_94414, q2_94415, ({ const Value t232799 = self; invoke(t232799, NM(1839), SITE(147655), nullptr, uint32_t(0)); }), get(get(self, NM(221), SITE(147656)), NM(84), SITE(147657)), Value((({ Value t232804 = get(get(self, NM(128), SITE(147658)), NM(182), SITE(147659)); (num(t232804) * (0.52 - (0.2 * num(({ const Value t232803 = ({ Value t232801; t232801 = ({ const Value t232802 = get(get(self, NM(509), SITE(147660)), NM(1981), SITE(147661)); if (t232802.none()) goto L232800; get(t232802, NM(2895), SITE(147662)); }); L232800: t232801; }); truthy(t232803) ? t232803 : Value(0.0); }))))); }) - (4.0 / m3_94419)))}; invoke(t232797, NM(53), SITE(147663), t232798, uint32_t(5)); }); }), null, ({ const Value t232805 = in__94417; truthy(t232805) ? t232805 : Value(true); })}; invoke(t232795, NM(1728), SITE(147664), t232796, uint32_t(9)); }); });
return undefined;
}
// clamp20 140902
Value w16109(const Call& c) { (void)c;     Value x_94441 = c[0]; Value t232838 = c[1]; if (t232838.undef()) t232838 = Value(0.0); Value a2_94442 = t232838; Value t232839 = c[2]; if (t232839.undef()) t232839 = Value(1.0); Value b_94443 = t232839; 
return (less(x_94441, a2_94442, 0) ? a2_94442 : (less(x_94441, b_94443, 1) ? b_94443 : x_94441));
}
// ahead 141062
Value w16139(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_94524 = c[0]; Value box10_94525 = c[1]; Value st4_94526 = c[2]; Value q2_94527 = c[3]; 
if (truthy(({ const Value t233024 = get(q2_94527, NM(1343), SITE(147890)); !truthy(t233024) ? t233024 : ({ const Value t233023 = ({ Value t233018; t233018 = ({ const Value t233019 = get(q2_94527, NM(1439), SITE(147891)); if (t233019.none()) goto L233017; get(t233019, NM(1278), SITE(147892)); }); L233017: t233018; }); truthy(t233023) ? t233023 : Value(((equal(get(q2_94527, NM(1343), SITE(147893)), Value(1.0)) && equal(({ Value t233021; t233021 = ({ const Value t233022 = get(q2_94527, NM(1439), SITE(147894)); if (t233022.none()) goto L233020; get(t233022, NM(56), SITE(147895)); }); L233020: t233021; }), TX(2633))) && equal(get(get(get(q2_94527, NM(1439), SITE(147896)), NM(128), SITE(147897)), NM(56), SITE(147898)), TX(1226)))); }); }))) {
(void)(q2_94527 = ({ Obj* t233025 = object(2); copyInto(t233025, q2_94527); t233025->put(NM(1343), Value(0.0)); Value{t233025}; }));
}
(void)({ const double t233026 = 0.0; set(self, NM(1863), Value(t233026), SITE(147899)); t233026; });
Value t_94528 = get(self, NM(122), SITE(147900)); Value now4_94529 = ({ const Value t233027 = G.TICK_204; invoke(t233027, NM(939), SITE(147901), nullptr, uint32_t(0)); }); Value dt_94530 = ({ const Value t233028[] = {Value(((num(now4_94529) - num(get(self, NM(1271), SITE(147902)))) / 1000.0)), Value(0.0), Value(0.1)}; call(G.clamp20_4294, undefined, t233028, uint32_t(3)); });
(void)({ const Value t233029 = now4_94529; set(self, NM(1271), t233029, SITE(147903)); t233029; });
if (truthy(get(self, NM(2131), SITE(147904)))) {
return null;
}
if (truthy(({ const Value t233033 = get(self, NM(1385), SITE(147905)); !truthy(t233033) ? t233033 : ({ const bool t233032 = ({ Value t233030 = get(get(self, NM(1385), SITE(147906)), NM(4), SITE(147907)); !equal(t233030, get(t_94528, NM(119), SITE(147908))); }); t233032 ? Value(t233032) : ({ const Value t233031 = get(get(self, NM(1385), SITE(147909)), NM(312), SITE(147910)); invoke(t233031, NM(1122), SITE(147911), nullptr, uint32_t(0)); }); }); }))) {
{
if (truthy(({ const Value t233034 = get(get(self, NM(1385), SITE(147912)), NM(312), SITE(147913)); invoke(t233034, NM(1122), SITE(147914), nullptr, uint32_t(0)); }))) {
(void)({ const Value t233035 = self; ({ const Value t233036[] = {now4_94529}; invoke(t233035, NM(1122), SITE(147915), t233036, uint32_t(1)); }); });
}
(void)({ const Value t233037 = self; invoke(t233037, NM(75), SITE(147916), nullptr, uint32_t(0)); });
(void)({ const Value t233038 = now4_94529; set(self, NM(1558), t233038, SITE(147917)); t233038; });
}
}
if (truthy(({ const Value t233039 = get(self, NM(1558), SITE(147918)); !truthy(t233039) ? t233039 : Value(((num(now4_94529) - num(get(self, NM(1558), SITE(147919)))) < 400.0)); }))) {
return null;
}
(void)({ const bool t233040 = false; set(self, NM(2015), Value(t233040), SITE(147920)); t233040; });
Value want_94531 = ({ const Value t233041 = self; invoke(t233041, NM(1404), SITE(147921), nullptr, uint32_t(0)); });
if (!truthy(want_94531)) {
{
(void)({ const double t233042 = 0.0; set(self, NM(135), Value(t233042), SITE(147922)); t233042; });
(void)({ const Value t233043 = self; invoke(t233043, NM(764), SITE(147923), nullptr, uint32_t(0)); });
return null;
}
}
if (!truthy(get(self, NM(1385), SITE(147924)))) {
{
{ try {
(void)({ const Value t233046 = ({ const Value t233045[] = {get(t_94528, NM(119), SITE(147925))}; construct(G.Ahead_4115, t233045, uint32_t(1)); }); set(self, NM(1385), t233046, SITE(147926)); t233046; });
}
 catch (Thrown& t233044) { (void)t233044; Value e2_94548 = t233044.v;
(void)({ const Value t233047 = global(NM(2280), SITE(147927)); ({ const Value t233048[] = {TX(13779), get(e2_94548, NM(2597), SITE(147928))}; invoke(t233047, NM(36), SITE(147929), t233048, uint32_t(2)); }); });
(void)({ const Value t233049 = TX(13780); set(self, NM(2131), t233049, SITE(147930)); t233049; });
return null;
} }
}
}
(void)({ const Value t233050 = get(self, NM(480), SITE(147931)); ({ const Value t233051[] = {({ const Value t233052 = G.TICK_204; invoke(t233052, NM(53), SITE(147932), nullptr, uint32_t(0)); })}; invoke(t233050, NM(397), SITE(147933), t233051, uint32_t(1)); }); });
Value bare6_94532 = ({ const Value t233054 = ({ const Value t233053 = get(self, NM(524), SITE(147934)); !truthy(t233053) ? t233053 : Value(!equal(get(x_94524, NM(312), SITE(147935)), Value(true))); }); !truthy(t233054) ? t233054 : Value(!!truthy(get(get(x_94524, NM(1497), SITE(147936)), NM(3514), SITE(147937)))); });
Value i_94533 = ({ const Value t233056 = ({ const Value t233055[] = {get(st4_94526, NM(56), SITE(147938))}; call(G.bodyOf_87, undefined, t233055, uint32_t(1)); }); set(self, NM(930), t233056, SITE(147939)); t233056; }); Value A3_94534 = element(G.ART_1313, i_94533); Value p_94535 = ({ const Value t233057[] = {get(st4_94526, NM(56), SITE(147940))}; call(G.worn_1266, undefined, t233057, uint32_t(1)); }); Value id_94536 = ({ Value t233067 = ({ Value t233065 = ({ Value t233062 = ({ Value t233061 = add(({ Value t233059 = add(TX(633), i_94533); add(t233059, (truthy(({ Value t233058 = G.OUT2_1580; element(t233058, get(st4_94526, NM(56), SITE(147942))); })) ? add(TX(2489), get(st4_94526, NM(56), SITE(147941))) : TX(2))); }), TX(115)); add(t233061, ({ const Value t233060 = get(p_94535, NM(115), SITE(147943)); truthy(t233060) ? t233060 : TX(2); })); }); add(t233062, get(p_94535, NM(128), SITE(147944))); }); add(t233065, ({ const Value t233064 = ({ const Value t233063 = get(p_94535, NM(13), SITE(147945)); truthy(t233063) ? t233063 : get(p_94535, NM(497), SITE(147946)); }); truthy(t233064) ? t233064 : TX(2); })); }); add(t233067, (truthy(({ const Value t233066 = get(A3_94534, NM(1092), SITE(147947)); !truthy(t233066) ? t233066 : get(st4_94526, NM(92), SITE(147948)); })) ? TX(1390) : TX(2))); }); Value len2_94537 = lengthOf(A3_94534, SITE(147949));
(void)({ const Value t233068 = id_94536; set(self, NM(193), t233068, SITE(147950)); t233068; });
(void)({ const Value t233069 = get(st4_94526, NM(77), SITE(147951)); set(self, NM(3506), t233069, SITE(147952)); t233069; });
double dpr2_94538 = ({ Value t233072 = get(get(self, NM(480), SITE(147953)), NM(3), SITE(147954)); Jmin(num(t233072), ({ Value t233071 = get(get(x_94524, NM(1497), SITE(147955)), NM(27), SITE(147956)); (num(t233071) / Jmax(1.0, num(({ const Value t233070 = get(get(x_94524, NM(1497), SITE(147957)), NM(3515), SITE(147958)); truthy(t233070) ? t233070 : get(box10_94525, NM(4), SITE(147959)); })))); })); });
(void)({ const Value t233073 = null; set(self, NM(168), t233073, SITE(147960)); t233073; });
(void)({ const Value t233076 = (less(get(self, NM(135), SITE(147964)), Value(0.0), 2) ? Value(double(!!truthy(get(q2_94527, NM(470), SITE(147961))))) : ({ const Value t233074[] = {({ Value t233075 = get(self, NM(380), SITE(147962)); add(t233075, Value((num((truthy(get(q2_94527, NM(470), SITE(147963))) ? dt_94530 : Value((-num(dt_94530))))) / 0.6))); })}; call(G.clamp20_4294, undefined, t233074, uint32_t(1)); })); set(self, NM(380), t233076, SITE(147965)); t233076; });
Value near13_94539 = (truthy(get(q2_94527, NM(1343), SITE(147967))) ? Value(0.0) : ({ const Value t233077 = get(q2_94527, NM(197), SITE(147966)); truthy(t233077) ? t233077 : Value(0.0); })); Value l0_94540 = (truthy(get(q2_94527, NM(1343), SITE(147969))) ? Value(0.0) : ({ const Value t233078 = get(q2_94527, NM(3516), SITE(147968)); truthy(t233078) ? t233078 : Value(0.0); })); Value e_94541 = ({ const Value t233079[] = {Value(((std::fabs(num(({ const Value t233080 = get(st4_94526, NM(167), SITE(147970)); truthy(t233080) ? t233080 : Value(0.0); }))) - 14.0) / 61.0))}; call(G.clamp20_4294, undefined, t233079, uint32_t(1)); });
(void)({ const Value t233081 = l0_94540; set(get(get(self, NM(1385), SITE(147971)), NM(321), SITE(147972)), NM(88), t233081, SITE(147973)); t233081; });
Value r_94542 = ({ const Value t233082 = get(self, NM(1385), SITE(147974)); ({ const Value t233083[] = {x_94524, box10_94525, ({ Obj* t233084 = object(18); copyInto(t233084, st4_94526); copyInto(t233084, (truthy(l0_94540) ? made(SHAPE(1183), {Value(({ double t233086 = (num(l0_94540) * (1.0 - ({ double t233085 = ((0.15 * num(e_94541)) * num(e_94541)); (t233085 * (3.0 - (2.0 * num(e_94541)))); }))); (t233086 * (1.0 + (0.28 * num(near13_94539)))); }))}) : Value(object()))); t233084->put(NM(2591), Value(dpr2_94538)); t233084->put(NM(276), bare6_94532); t233084->put(NM(790), Value(1.0)); t233084->put(NM(197), near13_94539); t233084->put(NM(805), ((equal(get(q2_94527, NM(1343), SITE(147976)), Value(2.0)) && !truthy(({ Value t233090; t233090 = ({ const Value t233091 = element(G.ENDS_3968, i_94533); if (t233091.none()) goto L233089; get(t233091, NM(1450), SITE(147977)); }); L233089: t233090; }))) ? TX(2395) : ({ const Value t233088 = ({ Value t233087 = G.EYE4_4295; element(t233087, get(q2_94527, NM(1343), SITE(147975))); }); truthy(t233088) ? t233088 : TX(311); }))); t233084->put(NM(538), ({ Value t233095 = ({ const Value t233092[] = {i_94533}; call(G.seat2_4159, undefined, t233092, uint32_t(1)); }); add(t233095, Value((equal(get(q2_94527, NM(1343), SITE(147978)), Value(2.0)) ? (num(({ const Value t233093[] = {i_94533, box10_94525, ({ const Value t233094[] = {box10_94525}; call(G.scaleOf_4296, undefined, t233094, uint32_t(1)); })}; call(G.aside4_4154, undefined, t233093, uint32_t(3)); })) / 100.0) : 0.0))); })); t233084->put(NM(428), ({ const Value t233096[] = {Value((num(get(A3_94534, NM(40), SITE(147979))) * 0.86)), Value(0.9), Value(2.4)}; call(G.clamp20_4294, undefined, t233096, uint32_t(3)); })); t233084->put(NM(3322), ({ const Value t233097[] = {i_94533}; call(G.lensOf_4185, undefined, t233097, uint32_t(1)); })); t233084->put(NM(58), len2_94537); t233084->put(NM(1439), get(q2_94527, NM(1439), SITE(147980))); t233084->put(NM(3343), get(q2_94527, NM(3343), SITE(147981))); t233084->put(NM(3321), ({ const Value t233102 = (truthy(get(q2_94527, NM(299), SITE(147984))) ? ({ const Value t233098 = self; ({ const Value t233099[] = {i_94533, box10_94525, q2_94527}; invoke(t233098, NM(299), SITE(147982), t233099, uint32_t(3)); }); }) : ({ const Value t233100 = self; ({ const Value t233101[] = {i_94533, box10_94525, q2_94527}; invoke(t233100, NM(422), SITE(147983), t233101, uint32_t(3)); }); })); set(self, NM(274), t233102, SITE(147985)); t233102; })); t233084->put(NM(533), Value(({ double t233109 = Jmax(0.0, ((num(len2_94537) / 2.0) - 2.2)); (t233109 + ({ double t233108 = (truthy(get(q2_94527, NM(299), SITE(147986))) ? 15.0 : 10.5); (t233108 * num(({ const Value t233107 = ({ Value t233104; t233104 = ({ const Value t233106 = ({ const Value t233105 = get(st4_94526, NM(92), SITE(147987)); if (t233105.none()) goto L233103; get(t233105, NM(1772), SITE(147988)); }); if (t233106.none()) goto L233103; get(t233106, NM(524), SITE(147989)); }); L233103: t233104; }); truthy(t233107) ? t233107 : Value(0.0); }))); })); }))); t233084->put(NM(645), Value(({ double t233115 = (truthy(get(q2_94527, NM(299), SITE(147990))) ? 3.4 : 3.0); (t233115 * num(({ const Value t233114 = ({ Value t233111; t233111 = ({ const Value t233113 = ({ const Value t233112 = get(st4_94526, NM(92), SITE(147991)); if (t233112.none()) goto L233110; get(t233112, NM(1772), SITE(147992)); }); if (t233113.none()) goto L233110; get(t233113, NM(524), SITE(147993)); }); L233110: t233111; }); truthy(t233114) ? t233114 : Value(0.0); }))); }))); t233084->put(NM(609), (less(get(self, NM(135), SITE(147996)), Value(1.0), 3) ? Value(1.0) : (less(get(self, NM(135), SITE(147995)), Value(0.0), 2) ? Value(0.001) : get(self, NM(135), SITE(147994))))); t233084->put(NM(930), made(SHAPE(2225), {get(q2_94527, NM(1439), SITE(147997)), Value(less(({ const Value t233119 = ({ Value t233117; t233117 = ({ const Value t233118 = get(st4_94526, NM(92), SITE(147998)); if (t233118.none()) goto L233116; get(t233118, NM(1755), SITE(147999)); }); L233116: t233117; }); !t233119.none() ? t233119 : Value(2.0); }), Value(1.0), 1)), id_94536, i_94533, made(SHAPE(2226), {i_94533, Value(!!truthy(get(st4_94526, NM(92), SITE(148000)))), get(st4_94526, NM(56), SITE(148001)), ({ Obj* t233120 = object(1); copyInto(t233120, p_94535); Value{t233120}; }), Value(true)}), Value(!!truthy(get(st4_94526, NM(1447), SITE(148002)))), ({ const Value t233121 = get(q2_94527, NM(204), SITE(148003)); truthy(t233121) ? t233121 : Value(0.0); }), ({ const Value t233125 = ({ Value t233123; t233123 = ({ const Value t233124 = get(st4_94526, NM(258), SITE(148004)); if (t233124.none()) goto L233122; get(t233124, NM(535), SITE(148005)); }); L233122: t233123; }); truthy(t233125) ? t233125 : Value(0.0); }), ({ Value t233127; t233127 = ({ const Value t233128 = get(st4_94526, NM(258), SITE(148006)); if (t233128.none()) goto L233126; get(t233128, NM(533), SITE(148007)); }); L233126: t233127; }), get(st4_94526, NM(835), SITE(148008)), get(q2_94527, NM(2216), SITE(148009))})); Value{t233084}; })}; invoke(t233082, NM(307), SITE(148010), t233083, uint32_t(3)); }); });
(void)({ const bool t233129 = !!truthy(r_94542); set(self, NM(2015), Value(t233129), SITE(148011)); t233129; });
if (truthy(get(self, NM(2074), SITE(148012)))) {
(void)({ const bool t233130 = true; set(self, NM(3505), Value(t233130), SITE(148013)); t233130; });
}
if (truthy(bare6_94532)) {
(void)({ const Value t233131 = self; ({ const Value t233132[] = {get(x_94524, NM(1497), SITE(148014)), box10_94525}; invoke(t233131, NM(635), SITE(148015), t233132, uint32_t(2)); }); });
}
if ((!truthy(r_94542) || (less(get(self, NM(135), SITE(148016)), Value(0.0), 2) && !truthy(get(get(get(self, NM(1385), SITE(148017)), NM(979), SITE(148018)), NM(846), SITE(148019)))))) {
return null;
}
double cool_94543 = ({ Value t233133 = get(t_94528, NM(119), SITE(148020)); f24(t233133, get(st4_94526, NM(77), SITE(148021))); }); double kin3_94544 = ({ Value t233134 = get(t_94528, NM(119), SITE(148022)); f25(t233134, get(st4_94526, NM(77), SITE(148023))); }); Value soon2_94545 = ({ const bool t233139 = (kin3_94544 > 0.0); t233139 ? Value(t233139) : ({ const Value t233137 = ({ const Value t233135 = get(t_94528, NM(119), SITE(148024)); ({ const Value t233136[] = {Value((num(get(st4_94526, NM(77), SITE(148025))) - 60.0)), add(get(st4_94526, NM(77), SITE(148026)), Value(420.0)), TX(47)}; invoke(t233135, NM(74), SITE(148027), t233136, uint32_t(3)); }); }); ({ const Value t233138[] = {Value(function(w16140, "", 1, {st4_94526}, 2))}; invoke(t233137, NM(55), SITE(148028), t233138, uint32_t(1)); }); }); }); Value lampLit_94546 = ({ const Value t233141 = self; Value t233140 = get(t233141, NM(3517), SITE(148029)); if (!truthy(t233140)) { t233140 = made(SHAPE(1565), {Value(function(w16141, "paint", 1, {}, 2))}); set(t233141, NM(3517), t233140, SITE(148030)); } t233140; }); Value tone3_94547 = Value(function(w16143, "tone3", 1, {r_94542, Value(kin3_94544)}, 2));
(void)({ const double t233142 = 1.0; set(lampLit_94546, NM(203), Value(t233142), SITE(148031)); t233142; });
(void)({ const double t233143 = cool_94543; set(lampLit_94546, NM(2110), Value(t233143), SITE(148032)); t233143; });
if (less(get(self, NM(135), SITE(148033)), Value(1.0), 3)) {
(void)({ Value t233150 = made(SHAPE(2227), {x_94524, G.css2_1625, G.mixc2_1626, box10_94525, get(r_94542, NM(271), SITE(148034)), listed({Value(255.0), Value(255.0), Value(255.0)})}); f1968(t233150, (({ Value t233149 = ({ const Value t233146 = ({ const Value t233145 = self; Value t233144 = get(t233145, NM(805), SITE(148035)); if (!truthy(t233144)) { t233144 = construct(G.Eye_1669, nullptr, uint32_t(0)); set(t233145, NM(805), t233144, SITE(148036)); } t233144; }); ({ const Value t233147[] = {Value(kin3_94544), get(st4_94526, NM(77), SITE(148037)), get(t_94528, NM(123), SITE(148038))}; invoke(t233146, NM(397), SITE(148039), t233147, uint32_t(3)); }); }); (num(t233149) * num(({ const Value t233148 = get(get(r_94542, NM(271), SITE(148040)), NM(263), SITE(148041)); truthy(t233148) ? t233148 : Value(0.0); }))); }) * 0.5)); });
}
if (truthy(({ const bool t233152 = equal(get(q2_94527, NM(1343), SITE(148042)), Value(1.0)); !t233152 ? Value(t233152) : ({ const Value t233151[] = {i_94533}; call(G.lensOf_4185, undefined, t233151, uint32_t(1)); }); }))) {
{
Value O2_94557 = get(get(self, NM(1385), SITE(148043)), NM(979), SITE(148044)); Value v_94558 = ({ const Value t233153 = get(st4_94526, NM(167), SITE(148045)); truthy(t233153) ? t233153 : Value(0.0); }); Value h4_94559 = ({ const Value t233154 = get(p_94535, NM(128), SITE(148046)); ({ const Value t233155[] = {TX(1341), TX(2)}; invoke(t233154, NM(1536), SITE(148047), t233155, uint32_t(2)); }); }); Value body3_94560 = ({ const Value t233156 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t233157[] = {Value(function(w16145, "", 1, {h4_94559}, 2))}; invoke(t233156, NM(16), SITE(148048), t233157, uint32_t(1)); }); });
(void)f4692(x_94524, box10_94525, made(SHAPE(2228), {i_94533, get(r_94542, NM(181), SITE(148049)), get(r_94542, NM(607), SITE(148050)), get(st4_94526, NM(77), SITE(148051)), v_94558, body3_94560, tone3_94547, Value(({ double t233159 = (({ double t233158 = (((truthy(get(get(self, NM(1385), SITE(148052)), NM(12), SITE(148053))) ? (-1.0) : 1.0) * 2.7) * 24.0); (t233158 * num(get(O2_94557, NM(544), SITE(148054)))); }) / 0.0048); (t233159 / Jmax(90.0, (num(v_94558) * num(v_94558)))); })), (less(get(self, NM(135), SITE(148056)), Value(1.0), 3) ? Value(1.0) : get(self, NM(135), SITE(148055)))}));
}
}
if (truthy(({ const bool t233163 = equal(get(q2_94527, NM(1343), SITE(148057)), Value(2.0)); !t233163 ? Value(t233163) : ({ Value t233161; t233161 = ({ const Value t233162 = element(G.ENDS_3968, i_94533); if (t233162.none()) goto L233160; get(t233162, NM(1450), SITE(148058)); }); L233160: t233161; }); }))) {
{
Value O2_94562 = get(get(self, NM(1385), SITE(148059)), NM(979), SITE(148060)); double v_94563 = std::fabs(num(({ const Value t233164 = get(st4_94526, NM(167), SITE(148061)); truthy(t233164) ? t233164 : Value(0.0); }))); Value k_94564 = ({ const Value t233165[] = {box10_94525}; call(G.scaleOf_4296, undefined, t233165, uint32_t(1)); }); Value H6_94565 = get(r_94542, NM(120), SITE(148062)); Value open11_94566 = ({ const Value t233167 = ({ const Value t233166 = get(element(G.ENDS_3968, i_94533), NM(637), SITE(148063)); truthy(t233166) ? t233166 : get(get(element(G.ENDS_3968, i_94533), NM(1450), SITE(148064)), NM(371), SITE(148065)); }); truthy(t233167) ? t233167 : get(A3_94534, NM(371), SITE(148066)); }); Value J4_94567 = get(get(self, NM(1385), SITE(148067)), NM(2888), SITE(148068)); Value T4_94568 = ({ Value t233169; t233169 = ({ const Value t233170 = J4_94567; if (t233170.none()) goto L233168; get(t233170, NM(1450), SITE(148069)); }); L233168: t233169; }); Value w_94569 = get(q2_94527, NM(1439), SITE(148070)); Value cx_94570 = ({ Value t233171 = get(box10_94525, NM(7), SITE(148071)); add(t233171, Value((num(get(box10_94525, NM(4), SITE(148072))) / 2.0))); }); double ax2_94571 = (num(cx_94570) - (num(({ const Value t233172[] = {i_94533, box10_94525, k_94564}; call(G.aside4_4154, undefined, t233172, uint32_t(3)); })) * num(k_94564))); Value cy_94572 = ({ Value t233173 = get(box10_94525, NM(8), SITE(148073)); add(t233173, get(r_94542, NM(607), SITE(148074))); }); double m3_94573 = (truthy(get(get(self, NM(1385), SITE(148075)), NM(12), SITE(148076))) ? (-1.0) : 1.0); Value hit2_94574 = (truthy(({ const Value t233174 = T4_94568; !truthy(t233174) ? t233174 : Value(equal(get(w_94569, NM(56), SITE(148077)), TX(2633))); })) ? made(SHAPE(2229), {k_94564, Value(ax2_94571), cy_94572}) : null); Value side7_94575 = ({ const Value t233176 = ({ Value t233175 = made(SHAPE(655), {Value((-1.0)), Value(1.0)}); element(t233175, get(get(element(G.ENDS_3968, i_94533), NM(1450), SITE(148078)), NM(84), SITE(148079))); }); truthy(t233176) ? t233176 : Value(0.0); });
(void)({ const Value t233177 = x_94524; invoke(t233177, NM(31), SITE(148080), nullptr, uint32_t(0)); });
if (truthy(T4_94568)) {
{
double f3_94576 = (70.0 * num(k_94564)); double dx_94577 = ((m3_94573 * num(get(T4_94568, NM(7), SITE(148081)))) * f3_94576); double dy_94578 = ({ double t233180 = ((-num(get(T4_94568, NM(8), SITE(148082)))) * f3_94576); (t233180 + ({ double t233179 = Jpow(num(({ const Value t233178 = get(J4_94567, NM(928), SITE(148083)); truthy(t233178) ? t233178 : Value(0.0); })), 2.0); (t233179 * num(get(box10_94525, NM(182), SITE(148084)))); })); }); double z_94579 = ({ double t233182 = (1.0 / (1.0 - num(({ const Value t233181[] = {Value((num(get(T4_94568, NM(197), SITE(148085))) / 0.7)), Value(0.0), Value(0.6)}; call(G.clamp20_4294, undefined, t233181, uint32_t(3)); })))); Jmax(t233182, (1.0 + ((2.0 * std::fabs(dx_94577)) / num(get(box10_94525, NM(4), SITE(148086)))))); });
(void)({ const Value t233183 = x_94524; invoke(t233183, NM(159), SITE(148087), nullptr, uint32_t(0)); });
(void)({ const Value t233184 = x_94524; ({ const Value t233185[] = {get(box10_94525, NM(7), SITE(148088)), get(box10_94525, NM(8), SITE(148089)), get(box10_94525, NM(4), SITE(148090)), get(box10_94525, NM(182), SITE(148091))}; invoke(t233184, NM(214), SITE(148092), t233185, uint32_t(4)); }); });
(void)({ const Value t233186 = x_94524; invoke(t233186, NM(290), SITE(148093), nullptr, uint32_t(0)); });
(void)({ const Value t233187 = x_94524; ({ const Value t233188[] = {add(cx_94570, Value(dx_94577)), add(cy_94572, Value(dy_94578))}; invoke(t233187, NM(180), SITE(148094), t233188, uint32_t(2)); }); });
(void)({ const Value t233189 = x_94524; ({ const Value t233190[] = {Value(z_94579), Value(z_94579)}; invoke(t233189, NM(155), SITE(148095), t233190, uint32_t(2)); }); });
(void)({ const Value t233191 = x_94524; ({ const Value t233192[] = {Value((-num(cx_94570))), Value((-num(cy_94572)))}; invoke(t233191, NM(180), SITE(148096), t233192, uint32_t(2)); }); });
if (!truthy(get(J4_94567, NM(928), SITE(148097)))) {
{
(void)({ const Value t233193 = TX(5489); set(x_94524, NM(25), t233193, SITE(148098)); t233193; });
(void)({ const Value t233194 = x_94524; ({ const Value t233195[] = {get(box10_94525, NM(7), SITE(148099)), Value((num(({ Value t233196 = get(box10_94525, NM(8), SITE(148100)); add(t233196, get(box10_94525, NM(182), SITE(148101))); })) - 1.0)), get(box10_94525, NM(4), SITE(148102)), get(box10_94525, NM(182), SITE(148103))}; invoke(t233194, NM(44), SITE(148104), t233195, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t233198 = ({ const Value t233197 = hit2_94574; !truthy(t233197) ? t233197 : Value(!truthy(get(element(G.ENDS_3968, i_94533), NM(637), SITE(148105)))); }); !truthy(t233198) ? t233198 : get(get(element(G.ENDS_3968, i_94533), NM(1450), SITE(148106)), NM(2214), SITE(148107)); }))) {
(void)({ const Value t233199[] = {x_94524, w_94569, ({ Obj* t233200 = object(3); copyInto(t233200, hit2_94574); t233200->put(NM(553), Value(((-num(side7_94575)) * 24.0))); t233200->put(NM(271), get(r_94542, NM(271), SITE(148108))); Value{t233200}; })}; call(G.sheet7_6728, undefined, t233199, uint32_t(3)); });
}
}
}
if ((!truthy(open11_94566) && less(get(self, NM(135), SITE(148109)), Value(1.0), 3))) {
(void)({ const Value t233201 = get(self, NM(266), SITE(148110)); ({ const Value t233202[] = {x_94524, box10_94525, made(SHAPE(2230), {k_94564, Value((ax2_94571 - num(get(box10_94525, NM(7), SITE(148111))))), get(r_94542, NM(607), SITE(148112)), dt_94530, Value(v_94563), Value((truthy(({ const Value t233206 = get(H6_94565, NM(453), SITE(148115)); truthy(t233206) ? t233206 : get(H6_94565, NM(249), SITE(148116)); })) ? 0.0 : ({ Value t233205 = ({ const Value t233203 = get(H6_94565, NM(103), SITE(148113)); truthy(t233203) ? t233203 : Value(0.0); }); (num(t233205) * (1.0 - num(({ const Value t233204 = get(H6_94565, NM(889), SITE(148114)); truthy(t233204) ? t233204 : Value(0.0); })))); }))), Value((truthy(({ const Value t233210 = get(H6_94565, NM(453), SITE(148119)); truthy(t233210) ? t233210 : get(H6_94565, NM(249), SITE(148120)); })) ? 0.0 : ({ Value t233209 = ({ const Value t233207 = get(H6_94565, NM(103), SITE(148117)); truthy(t233207) ? t233207 : Value(0.0); }); (num(t233209) * num(({ const Value t233208 = get(H6_94565, NM(889), SITE(148118)); truthy(t233208) ? t233208 : Value(0.0); }))); }))), get(get(element(G.ENDS_3968, i_94533), NM(1450), SITE(148121)), NM(84), SITE(148122)), get(r_94542, NM(271), SITE(148123)), get(get(r_94542, NM(271), SITE(148124)), NM(203), SITE(148125))})}; invoke(t233201, NM(307), SITE(148126), t233202, uint32_t(3)); }); });
}
if (truthy(({ const Value t233211 = hit2_94574; !truthy(t233211) ? t233211 : Value(!truthy(open11_94566)); }))) {
(void)({ const Value t233212[] = {x_94524, w_94569, ({ Obj* t233213 = object(3); copyInto(t233213, hit2_94574); t233213->put(NM(203), get(get(r_94542, NM(271), SITE(148127)), NM(203), SITE(148128))); t233213->put(NM(84), ({ const Value t233214 = side7_94575; truthy(t233214) ? t233214 : Value((-1.0)); })); Value{t233213}; })}; call(G.pane8_6729, undefined, t233212, uint32_t(3)); });
}
(void)({ const Value t233215 = get(self, NM(1450), SITE(148129)); ({ const Value t233216[] = {x_94524, box10_94525, made(SHAPE(2231), {get(st4_94526, NM(56), SITE(148130)), Value(!truthy(get(q2_94527, NM(1971), SITE(148131)))), i_94533, get(q2_94527, NM(2210), SITE(148132)), ({ Value t233218; t233218 = ({ const Value t233220 = ({ const Value t233219 = get(q2_94527, NM(2210), SITE(148133)); if (t233219.none()) goto L233217; get(t233219, NM(2116), SITE(148134)); }); if (t233220.none()) goto L233217; get(t233220, NM(1845), SITE(148135)); }); L233217: t233218; }), get(q2_94527, NM(122), SITE(148136)), Value(Jmax(0.001, num(dt_94530))), p_94535, get(r_94542, NM(271), SITE(148137)), get(r_94542, NM(542), SITE(148138)), Value(kin3_94544), soon2_94545, lampLit_94546, ({ const Value t233221 = get(q2_94527, NM(204), SITE(148139)); truthy(t233221) ? t233221 : Value(0.0); }), get(st4_94526, NM(122), SITE(148140)), Value(dpr2_94538), ({ double t233228 = ({ double t233223 = (truthy(get(get(self, NM(1385), SITE(148141)), NM(12), SITE(148142))) ? (-1.0) : 1.0); (t233223 * num(({ const Value t233222[] = {Value(((((2.7 * 24.0) * num(get(O2_94562, NM(544), SITE(148143)))) / 0.0048) / Jmax(90.0, (v_94563 * v_94563)))), Value((-1.3)), Value(1.3)}; call(G.clamp20_4294, undefined, t233222, uint32_t(3)); }))); }); add(Value(t233228), ({ const Value t233227 = ({ Value t233225; t233225 = ({ const Value t233226 = T4_94568; if (t233226.none()) goto L233224; get(t233226, NM(363), SITE(148144)); }); L233224: t233225; }); truthy(t233227) ? t233227 : Value(0.0); })); }), get(r_94542, NM(607), SITE(148145)), get(self, NM(168), SITE(148146)), k_94564, (({ Value t233231 = get(box10_94525, NM(4), SITE(148148)); less(t233231, get(box10_94525, NM(182), SITE(148149)), 1); }) ? ({ const Value t233229 = G.Cab_4169; ({ const Value t233230[] = {i_94533, box10_94525, k_94564, q2_94527}; invoke(t233229, NM(3513), SITE(148147), t233230, uint32_t(4)); }); }) : ({ 0.0; undefined; })), (less(get(self, NM(135), SITE(148151)), Value(1.0), 3) ? Value(1.0) : get(self, NM(135), SITE(148150)))})}; invoke(t233215, NM(307), SITE(148152), t233216, uint32_t(3)); }); });
if (truthy(({ const Value t233232 = hit2_94574; !truthy(t233232) ? t233232 : Value(!truthy(open11_94566)); }))) {
{
Value C5_94580 = get(element(G.ENDS_3968, i_94533), NM(1450), SITE(148153));
(void)({ const Value t233233[] = {x_94524, w_94569, made(SHAPE(2232), {k_94564, Value((ax2_94571 + (num(get(get(C5_94580, NM(539), SITE(148154)), NM(7), SITE(148155))) * num(k_94564)))), Value(({ Value t233237 = ({ Value t233234 = get(box10_94525, NM(8), SITE(148156)); add(t233234, get(get(self, NM(1450), SITE(148157)), NM(607), SITE(148158))); }); (num(t233237) - (num(({ const Value t233235 = G.Cab_4169; ({ const Value t233236[] = {i_94533}; invoke(t233235, NM(3384), SITE(148159), t233236, uint32_t(1)); }); })) * num(k_94564))); })), get(r_94542, NM(271), SITE(148160))})}; call(G.bag_6730, undefined, t233233, uint32_t(3)); });
}
}
(void)({ const Value t233238 = x_94524; invoke(t233238, NM(38), SITE(148161), nullptr, uint32_t(0)); });
}
}
(void)({ const double t233239 = 1.0; set(self, NM(135), Value(t233239), SITE(148162)); t233239; });
if (truthy(({ const bool t233240 = less(get(self, NM(135), SITE(148163)), Value(1.0), 3); !t233240 ? Value(t233240) : want_94531; }))) {
{
(void)({ const Value t233242 = add(({ const Value t233241 = get(self, NM(151), SITE(148164)); truthy(t233241) ? t233241 : Value(0.0); }), dt_94530); set(self, NM(151), t233242, SITE(148165)); t233242; });
if (less(get(self, NM(151), SITE(148166)), Value(5.0), 1)) {
{
(void)({ const double t233243 = (-20.0); set(self, NM(151), Value(t233243), SITE(148167)); t233243; });
(void)({ Value t233245; t233245 = ({ const Value t233248 = get(({ const Value t233246[] = {({ const Value t233247 = get(t_94528, NM(88), SITE(148168)); truthy(t233247) ? t233247 : get(t_94528, NM(119), SITE(148169)); })}; call(G.liveOf_1737, undefined, t233246, uint32_t(1)); }), NM(1348), SITE(148170)); if (t233248.none()) goto L233244; invoke(t233248, NM(178), SITE(148171), nullptr, uint32_t(0)); }); L233244: t233245; });
}
}
}
} else {
(void)({ const double t233249 = 0.0; set(self, NM(151), Value(t233249), SITE(148172)); t233249; });
}
return r_94542;
}
// function 142251
Value w16272(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const double g_95016 = num(c.fn->held_()[0]); const Value inp_95014 = c.fn->held_()[1]; const Value t_94985 = c.fn->held_()[2]; const Value k_95015 = c.fn->held_()[3];   
if ((g_95016 >= 0.0)) {
(void)({ Value t234787 = get(t_94985, NM(2312), SITE(149696)); ({ const double t234786 = num(get(inp_95014, NM(495), SITE(149695))); put(t234787, Value(g_95016), Value(t234786)); t234786; }); });
} else {
(void)({ const double t234788 = num(get(inp_95014, NM(495), SITE(149697))); put(t_94985, k_95015, Value(t234788)); t234788; });
}
(void)({ const Value t234789 = self; invoke(t234789, NM(31), SITE(149698), nullptr, uint32_t(0)); });
return undefined;
}
// along2 142485
Value w16298(const Call& c) { (void)c;     Value a2_95090 = c[0]; Value k_95091 = c[1]; 
double n3_95092 = (num(lengthOf(a2_95090, SITE(149947))) - 1.0);
if (less(k_95091, Value(0.0), 2)) {
return element(a2_95090, 0.0);
}
if (less(k_95091, Value(n3_95092), 3)) {
return element(a2_95090, n3_95092);
}
double i_95093 = double(i32(num(k_95091)) | i32(0.0)); double f3_95094 = (num(k_95091) - i_95093); double d_95095 = ({ Value t235018 = element(a2_95090, (i_95093 + 1.0)); (num(t235018) - num(element(a2_95090, i_95093))); });
if ((d_95095 <= 0.0)) {
return add(element(a2_95090, i_95093), Value((d_95095 * f3_95094)));
}
double u_95097 = f16299(((i_95093 > 0.0) ? ({ Value t235019 = element(a2_95090, i_95093); (num(t235019) - num(element(a2_95090, (i_95093 - 1.0)))); }) : 0.0), d_95095); double v_95098 = f16299(d_95095, (((i_95093 + 2.0) <= n3_95092) ? ({ Value t235020 = element(a2_95090, (i_95093 + 2.0)); (num(t235020) - num(element(a2_95090, (i_95093 + 1.0)))); }) : d_95095));
return add(element(a2_95090, i_95093), Value((f3_95094 * (u_95097 + (f3_95094 * ((((3.0 * d_95095) - (2.0 * u_95097)) - v_95098) + (f3_95094 * ((u_95097 + v_95098) - (2.0 * d_95095)))))))));
}
// function 143804
Value w16534(const Call& c) { Globals& G = *now_; (void)c;     Value e_95572 = c[0]; 
return Value((({ double t237437 = ({ double t237434 = ({ Value t237431 = ({ const Value t237428 = e_95572; ({ const Value t237429[] = {TX(1854), TX(3334)}; invoke(t237428, NM(53), SITE(151865), t237429, uint32_t(2)); }); }); (num(t237431) * (truthy(({ const Value t237430[] = {e_95572, TX(2355), TX(14037), TX(2022)}; call(G.at12_4388, undefined, t237430, uint32_t(4)); })) ? 0.0 : 1.0)); }); (t237434 * num(({ const Value t237432 = e_95572; ({ const Value t237433[] = {Value((-2.0)), Value(3.0)}; invoke(t237432, NM(377), SITE(151866), t237433, uint32_t(2)); }); }))); }); (t237437 * num(add(Value(0.15), ({ const Value t237435 = e_95572; ({ const Value t237436[] = {Value(62.0), Value(205.0)}; invoke(t237435, NM(395), SITE(151867), t237436, uint32_t(2)); }); })))); }) * 0.7));
}
// function 143976
Value w16644(const Call& c) { (void)c;     Value e_95690 = c[0]; 
return Value((({ double t238086 = ({ Value t238083 = ({ const Value t238079 = e_95690; ({ const Value t238080[] = {TX(1854), TX(1799), TX(52), TX(14000)}; invoke(t238079, NM(53), SITE(152155), t238080, uint32_t(4)); }); }); (num(t238083) * num(({ const Value t238081 = e_95690; ({ const Value t238082[] = {Value((-2.0)), Value(3.0)}; invoke(t238081, NM(377), SITE(152156), t238082, uint32_t(2)); }); }))); }); (t238086 * num(add(({ const Value t238084 = e_95690; ({ const Value t238085[] = {Value(20.0), Value(170.0)}; invoke(t238084, NM(395), SITE(152157), t238085, uint32_t(2)); }); }), Value(0.15)))); }) * 0.8));
}
// function 143987
Value w16655(const Call& c) { (void)c;     Value e_95701 = c[0]; 
return Value(({ Value t238171 = ({ const Value t238167 = e_95701; ({ const Value t238168[] = {TX(155)}; invoke(t238167, NM(53), SITE(152194), t238168, uint32_t(1)); }); }); (num(t238171) * num(add(({ const Value t238169 = e_95701; ({ const Value t238170[] = {Value((-8.0)), Value(0.0)}; invoke(t238169, NM(377), SITE(152195), t238170, uint32_t(2)); }); }), Value(0.25)))); }));
}
// function 143989
Value w16657(const Call& c) { (void)c;     Value e_95703 = c[0]; 
return Value((({ double t238183 = ({ double t238182 = ({ Value t238179 = ({ const Value t238177 = e_95703; ({ const Value t238178[] = {TX(1854), TX(1799), TX(14000)}; invoke(t238177, NM(53), SITE(152198), t238178, uint32_t(3)); }); }); (num(t238179) * num(get(e_95703, NM(326), SITE(152199)))); }); (t238182 * num(add(Value(0.5), ({ const Value t238180 = e_95703; ({ const Value t238181[] = {Value(260.0), Value(110.0), Value(30.0)}; invoke(t238180, NM(395), SITE(152200), t238181, uint32_t(3)); }); })))); }); (t238183 * double(less(get(e_95703, NM(182), SITE(152201)), Value(1500.0), 0))); }) * 1.4));
}
// function 144409
Value w16822(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value old3_95955 = c.fn->held_()[0];  Value k2_95966 = c[0]; 
return listed({({ Value t239692 = ({ const Value t239690[] = {k2_95966}; call(old3_95955, undefined, t239690, uint32_t(1)); }); add(t239692, Value((20.0 * num(({ const Value t239691 = self; invoke(t239691, NM(1269), SITE(153285), nullptr, uint32_t(0)); }))))); }), k2_95966});
}
// do 144561
Value w16846(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value k_96055 = c.fn->held_()[0]; const Value x_96066 = c.fn->held_()[1]; const Value z2_96067 = c.fn->held_()[2]; const double L3_96057 = num(c.fn->held_()[3]);   
return ({ const Value t239938 = get(self, NM(112), SITE(153512)); ({ const Value t239939[] = {made(SHAPE(2298), {element(({ const Value t239940 = self; ({ const Value t239941[] = {k_96055}; invoke(t239940, NM(3692), SITE(153513), t239941, uint32_t(1)); }); }), 0.0), TX(1229), x_96066, z2_96067, Value(12.0), Value(Jmin(43.0, num(({ const Value t239942 = self; ({ const Value t239943[] = {Value(L3_96057), x_96066, z2_96067, Value(12.0)}; invoke(t239942, NM(3691), SITE(153514), t239943, uint32_t(4)); }); })))), Value(1.0), Value(2.0)})}; invoke(t239938, NM(890), SITE(153515), t239939, uint32_t(1)); }); });
}
// function 144877
Value w16879(const Call& c) { (void)c;     const Value t240384 = c[0]; needObject(t240384); Value title_96182 = get(t240384, NM(1938), SITE(153948)); Value by3_96183 = get(t240384, NM(1505), SITE(153949)); Value land_96184 = get(t240384, NM(78), SITE(153950)); 
return made(SHAPE(2319), {title_96182, by3_96183, land_96184});
}
// function 144931
Value w16883(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value name_96217 = c.fn->held_()[0];  Value k_96219 = c[0]; 
return ({ const Value t240547 = ({ const bool t240539 = equal(k_96219, name_96217); t240539 ? Value(t240539) : ({ const Value t240538 = ({ const Value t240532 = k_96219; ({ const Value t240533[] = {name_96217}; invoke(t240532, NM(354), SITE(154073), t240533, uint32_t(1)); }); }); !truthy(t240538) ? t240538 : ({ const Value t240534 = regex(TX(14103), ""); ({ const Value t240535[] = {({ const Value t240536 = k_96219; ({ const Value t240537[] = {lengthOf(name_96217, SITE(154074))}; invoke(t240536, NM(211), SITE(154075), t240537, uint32_t(1)); }); })}; invoke(t240534, NM(210), SITE(154076), t240535, uint32_t(1)); }); }); }); }); !truthy(t240547) ? t240547 : ({ const Value t240546 = ({ const Value t240541 = ({ const Value t240540 = get(element(get(self, NM(3577), SITE(154077)), k_96219), NM(900), SITE(154078)); truthy(t240540) ? t240540 : listed({get(self, NM(78), SITE(154079))}); }); ({ const Value t240542[] = {get(self, NM(78), SITE(154080))}; invoke(t240541, NM(277), SITE(154081), t240542, uint32_t(1)); }); }); truthy(t240546) ? t240546 : ({ const bool t240545 = equal(get(self, NM(78), SITE(154082)), TX(1577)); !t240545 ? Value(t240545) : ({ const Value t240543 = G.UNDER_GLASS_4432; ({ const Value t240544[] = {name_96217}; invoke(t240543, NM(57), SITE(154083), t240544, uint32_t(1)); }); }); }); }); });
}
// function 145199
Value w16905(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k2_96322 = c[0]; 
return Value(({ Value t240973 = get(element(get(self, NM(3707), SITE(154473)), k2_96322), NM(78), SITE(154474)); equal(t240973, get(self, NM(78), SITE(154475))); }));
}
// function 145663
Value w16956(const Call& c) { (void)c;   const Value b_96508 = c.fn->held_()[0];  Value q2_96519 = c[0]; 
return Value(({ Value t241665 = element(q2_96519, 0.0); equal(t241665, get(b_96508, NM(135), SITE(155204))); }));
}
// function 146316
Value w17048(const Call& c) { (void)c;     Value q2_96849 = c[0]; 
return Value(less(element(q2_96849, 1.0), Value(0.0), 1));
}
// function 146385
Value w17070(const Call& c) { (void)c;     Value w_96914 = c[0]; 
return Value(equal(Value(kindOf(w_96914)), TX(100)));
}
// function 147730
Value w17188(const Call& c) { (void)c;   const Value h4_97498 = c.fn->held_()[0];  Value i_97499 = c[0]; 
return ({ const Value t244632[] = {({ const Value t244633 = h4_97498; ({ const Value t244634[] = {i_97499, add(i_97499, Value(2.0))}; invoke(t244633, NM(211), SITE(157683), t244634, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(157682)), undefined, t244632, uint32_t(2)); });
}
// horn 149600
Value w17399(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_98492 = c[0]; 
if (truthy(({ const Value t247337 = ({ const Value t247336 = on13_98492; !truthy(t247336) ? t247336 : Value(!truthy(get(self, NM(2407), SITE(160295)))); }); !truthy(t247337) ? t247337 : get(self, NM(119), SITE(160296)); }))) {
(void)({ Value t247338 = get(self, NM(119), SITE(160297)); f1970(t247338, (truthy(get(self, NM(203), SITE(160298))) ? 1.0 : 0.0)); });
}
(void)({ const bool t247339 = !!truthy(on13_98492); set(self, NM(2407), Value(t247339), SITE(160299)); t247339; });
return undefined;
}
// function 150085
Value w17446(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value f3_98645 = c.fn->held_()[0]; const Value seen2_98684 = c.fn->held_()[1]; const Value x_98639 = c.fn->held_()[2]; const Value t_98638 = c.fn->held_()[3]; const double e_98664 = num(c.fn->held_()[4]); const Value l_98663 = c.fn->held_()[5]; const double y_98659 = num(c.fn->held_()[6]);   
Value at14_98766 = ({ const Value t248390 = self; ({ const Value t248391[] = {f3_98645}; invoke(t248390, NM(2315), SITE(161651), t248391, uint32_t(1)); }); });
if (!truthy(seen2_98684)) {
(void)({ double t248394 = Jround(({ double t248393 = std::fabs(num(({ const Value t248392 = get(t_98638, NM(1829), SITE(161652)); truthy(t248392) ? t248392 : Value(0.0); }))); (t248393 * num(get(G.U_21, NM(135), SITE(161653)))); })); Value t248395 = get(G.U_21, NM(115), SITE(161654)); Value t248396 = (truthy(at14_98766) ? Value((e_98664 - G.BIG_57)) : l_98663); f6(x_98639, t_98638, t248394, t248395, t248396, (truthy(at14_98766) ? (y_98659 - 34.0) : (y_98659 + 16.0)), undefined); });
}
return undefined;
}
// learn 150560
Value w17498(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value done2_98933 = c[0]; 
(void)({ const Value t248833 = done2_98933; set(self, NM(856), t248833, SITE(161964)); t248833; });
(void)({ const Value t248834 = null; set(self, NM(88), t248834, SITE(161965)); t248834; });
return undefined;
}
// none 151633
Value w17595(const Call& c) { (void)c;      
return TX(14545);
}
// log 151659
Value w17602(const Call& c) { (void)c;     Value x_99099 = c[0]; Value k_99100 = c[1]; 
return glue({TX(14574), (equal(k_99100, TX(7985)) ? TX(14575) : TX(14576))});
}
// tease 151880
Value w17671(const Call& c) { (void)c;      
return TX(14851);
}
// act 152235
Value w17768(const Call& c) { (void)c;     Value x_99266 = c[0]; Value k_99267 = c[1]; Value D9_99268 = c[2]; 
(void)({ Value t249349 = get(x_99266, NM(181), SITE(162597)); ({ const double t249348 = (truthy(({ const Value t249347 = get(get(x_99266, NM(181), SITE(162595)), NM(2001), SITE(162596)); truthy(t249347) ? t249347 : Value(!equal(k_99267, TX(2482))); })) ? 1.0 : 0.0); set(t249349, NM(2001), Value(t249348), SITE(162598)); t249348; }); });
if (!equal(k_99267, TX(2482))) {
(void)({ const Value t249350 = D9_99268; ({ const Value t249351[] = {get(x_99266, NM(77), SITE(162599))}; invoke(t249350, NM(2086), SITE(162600), t249351, uint32_t(1)); }); });
}
return undefined;
}
// function 152331
Value w17801(const Call& c) { (void)c;     Value x_99287 = c[0]; 
return Value(equal(get(get(get(x_99287, NM(77), SITE(162624)), NM(1983), SITE(162625)), NM(75), SITE(162626)), TX(2964)));
}
// money 152583
Value w17830(const Call& c) { (void)c;     Value v_99324 = c[0]; 
return ({ Value t249405 = add((less(v_99324, Value(0.0), 0) ? TX(4796) : TX(2)), TX(15330)); add(t249405, ({ const Value t249403 = ({ const Value t249402 = Value(std::fabs(Jround(num(v_99324)))); invoke(t249402, NM(986), SITE(162679), nullptr, uint32_t(0)); }); ({ const Value t249404[] = {regex(TX(15331), "g"), TX(1)}; invoke(t249403, NM(1536), SITE(162680), t249404, uint32_t(2)); }); })); });
}
// movesText 152849
Value w17877(const Call& c) { Globals& G = *now_; (void)c;     Value l_99414 = c[0]; 
return ({ const Value t249538 = ({ const Value t249536 = ({ const Value t249535[] = {l_99414}; call(G.added_4677, undefined, t249535, uint32_t(1)); }); ({ const Value t249537[] = {Value(function(w17878, "", 1, {}, 2))}; invoke(t249536, NM(16), SITE(162743), t249537, uint32_t(1)); }); }); ({ const Value t249539[] = {TX(2680)}; invoke(t249538, NM(17), SITE(162744), t249539, uint32_t(1)); }); });
}
// roadable 152896
Value w17886(const Call& c) { Globals& G = *now_; (void)c;     Value i_99432 = c[0]; 
return Value((!!truthy(element(G.CARS4_4610, i_99432)) && !truthy(({ const Value t249556 = listed({TX(3025), TX(1159)}); ({ const Value t249557[] = {get(element(G.CARS4_4610, i_99432), NM(56), SITE(162764))}; invoke(t249556, NM(277), SITE(162765), t249557, uint32_t(1)); }); }))));
}
// ok 153540
Value w18078(const Call& c) { (void)c;     Value s2_99692 = c[0]; 
return Value(less(get(s2_99692, NM(885), SITE(163144)), Value(5.0), 3));
}
// function 154104
Value w18150(const Call& c) { (void)c;   const Value k_99896 = c.fn->held_()[0];  Value c3_99899 = c[0]; 
return Value(equal(get(c3_99899, NM(135), SITE(163668)), k_99896));
}
// roadSky 154508
Value w18204(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100020 = c[0]; Value id_100021 = c[1]; 
double n3_100022 = ({ double t251313 = G.EVENINGS_4594; (t251313 - num(get(s2_100020, NM(1957), SITE(164101)))); }); Value day17_100023 = ({ const Value t251314[] = {get(s2_100020, NM(1900), SITE(164102)), Value(Jmax(0.0, n3_100022))}; call(G.yearDay_4562, undefined, t251314, uint32_t(2)); });
return made(SHAPE(2482), {TX(15660), ({ const Value t251315[] = {Value((16.8 + (3.2 * num(f18205(1.0, s2_100020, day17_100023, id_100021)))))}; call(G.r2_4596, undefined, t251315, uint32_t(1)); }), day17_100023, ({ const Value t251316[] = {s2_100020}; call(G.landSeed_4806, undefined, t251316, uint32_t(1)); }), Value(std::floor((num(f18205(2.0, s2_100020, day17_100023, id_100021)) * 1000000.0)))});
}
// function 154617
Value w18220(const Call& c) { Globals& G = *now_; (void)c;     const Value t251388 = listOf(c[0]); Value k_100052 = element(t251388, 0.0); Value v_100053 = element(t251388, 1.0); 
return glue({k_100052, TX(197), ({ const Value t251389[] = {v_100053}; call(G.money_4599, undefined, t251389, uint32_t(1)); })});
}
// homeSum 155132
Value w18231(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100082 = c[0]; 
Value z_100083 = ({ const Value t251428[] = {s2_100082}; call(global(NM(1974), SITE(164192)), undefined, t251428, uint32_t(1)); });
(void)({ const Value t251429 = Value(array()); set(z_100083, NM(2046), t251429, SITE(164193)); t251429; });
(void)({ const Value t251430 = G.A2_4790; ({ const Value t251431[] = {z_100083}; invoke(t251430, NM(447), SITE(164194), t251431, uint32_t(1)); }); });
return ({ Obj* t251432 = object(2); copyInto(t251432, ({ const Value t251433[] = {Value(({ Value t251434 = get(z_100083, NM(885), SITE(164195)); (num(t251434) - num(get(s2_100082, NM(885), SITE(164196)))); }))}; call(G.net3_4800, undefined, t251433, uint32_t(1)); })); t251432->put(NM(476), ({ const Value t251435[] = {get(z_100083, NM(2046), SITE(164197))}; call(G.movesText_4679, undefined, t251435, uint32_t(1)); })); Value{t251432}; });
}
// function 155463
Value w18240(const Call& c) { (void)c;     Value t_100102 = c[0]; const Value t251485 = listOf(c[1]); Value a2_100103 = element(t251485, 0.0); Value b_100104 = element(t251485, 1.0); 
return ({ const Value t251486 = t_100102; ({ const Value t251487[] = {a2_100103, b_100104}; invoke(t251486, NM(1536), SITE(164238), t251487, uint32_t(2)); }); });
}
// function 155509
Value w18243(const Call& c) { (void)c;     Value x_100111 = c[0]; 
return get(x_100111, NM(2058), SITE(164241));
}
// function 155772
Value w18377(const Call& c) { Globals& G = *now_; (void)c;   Box* i_100368 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p_100369 = c.fn->held_()[1]; const Value s2_100367 = c.fn->held_()[2];  Value q2_100374 = c[0]; Value n3_100375 = c[1]; 
return ({ const Value t252714[] = {get(q2_100374, NM(115), SITE(165494)), listed({TX(16044), i_100368->v, n3_100375}), made(SHAPE(2541), {p_100369, n3_100375, (less(p_100369, get(s2_100367, NM(885), SITE(165497)), 1) ? TX(3201) : (less(lengthOf(get(s2_100367, NM(1391), SITE(165495)), SITE(165496)), Value(3.0), 1) ? TX(16051) : TX(2)))})}; call(G.ch_4856, undefined, t252714, uint32_t(3)); });
}
// fuel 156062
Value w18452(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_100537 = c[0]; 
return Value(({ Value t253308 = get(({ const Value t253303[] = {get(({ Value t253304 = get(get(self, NM(3526), SITE(166181)), NM(1391), SITE(166182)); element(t253304, get(get(r_100537, NM(930), SITE(166183)), NM(110), SITE(166184))); }), NM(1169), SITE(166185))}; call(G.tankOf_27, undefined, t253303, uint32_t(1)); }), NM(288), SITE(166186)); Jmin(num(t253308), num(({ const Value t253307 = get(get(r_100537, NM(930), SITE(166187)), NM(441), SITE(166188)); !t253307.none() ? t253307 : Value((num(get(({ const Value t253305[] = {get(({ Value t253306 = get(get(self, NM(3526), SITE(166189)), NM(1391), SITE(166190)); element(t253306, get(get(r_100537, NM(930), SITE(166191)), NM(110), SITE(166192))); }), NM(1169), SITE(166193))}; call(G.tankOf_27, undefined, t253305, uint32_t(1)); }), NM(288), SITE(166194))) * 0.35)); }))); }));
}
// word 156125
Value w18465(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_100582 = c[0]; 
Value run9_100583 = get(self, NM(336), SITE(166331));
if ((!truthy(run9_100583) || !equal(get(t_100582, NM(1755), SITE(166332)), Value(1.0)))) {
return null;
}
Value d_100584 = (truthy(get(run9_100583, NM(1982), SITE(166334))) ? ({ const Value t253384 = self; ({ const Value t253385[] = {run9_100583}; invoke(t253384, NM(856), SITE(166333), t253385, uint32_t(1)); }); }) : Value(0.0)); bool on13_100585 = ({ Value t253386 = get(t_100582, NM(71), SITE(166335)); less(t253386, Value((-(equal(get(run9_100583, NM(261), SITE(166336)), TX(3336)) ? 0.4 : 0.5))), 3); });
return (on13_100585 ? TX(2818) : (((less(d_100584, Value((-0.6)), 0) && less(get(t_100582, NM(71), SITE(166340)), Value(0.0), 0)) && less(get(t_100582, NM(71), SITE(166341)), d_100584, 3)) ? glue({get(get(run9_100583, NM(1982), SITE(166337)), NM(64), SITE(166338)), TX(16178)}) : (equal(get(run9_100583, NM(261), SITE(166339)), TX(3336)) ? TX(4974) : TX(4975))));
}
// pumping 156832
Value w18532(const Call& c) { (void)c;     Value t_100709 = c[0]; Value s2_100710 = c[1]; 
return (({ Value t253698 = get(s2_100710, NM(880), SITE(166718)); !equal(t253698, ({ 0.0; undefined; })); }) ? get(s2_100710, NM(880), SITE(166717)) : Value((Jmod(num(t_100709), 53.0) > 43.0)));
}
// cover 156945
Value w18547(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100751 = c[0]; Value V3_100752 = c[1]; const Value t253856 = c[2]; needObject(t253856); Value t253857 = get(t253856, NM(115), SITE(166884)); if (t253857.undef()) t253857 = Value(1.0); Value n3_100753 = t253857; Value paper2_100754 = get(t253856, NM(700), SITE(166885)); 
Value A3_100755 = ({ Value t253858 = G.ART_1313; element(t253858, get(self, NM(110), SITE(166886))); }); Value G16_100756 = get(self, NM(236), SITE(166887)); Value P14_100757 = ({ const Value t253859[] = {get(self, NM(110), SITE(166888))}; call(G.panes2_1315, undefined, t253859, uint32_t(1)); }); Value k_100758 = get(V3_100752, NM(135), SITE(166889)); Value tape2_100759 = (truthy(paper2_100754) ? TX(16214) : TX(16215)); Value p_100760 = ({ const Value t253860[] = {x_100751, k_100758}; construct(G.Pen2_1493, t253860, uint32_t(2)); });
(void)({ const Value t253861 = x_100751; invoke(t253861, NM(31), SITE(166890), nullptr, uint32_t(0)); });
(void)({ const Value t253862 = x_100751; ({ const Value t253863[] = {({ const Value t253864 = V3_100752; ({ const Value t253865[] = {get(get(self, NM(1146), SITE(166891)), NM(222), SITE(166892))}; invoke(t253864, NM(83), SITE(166893), t253865, uint32_t(1)); }); }), get(V3_100752, NM(8), SITE(166894))}; invoke(t253862, NM(180), SITE(166895), t253863, uint32_t(2)); }); });

(void)({ const Value t253866 = x_100751; ({ const Value t253867[] = {Value(1.0), Value((-1.0))}; invoke(t253866, NM(155), SITE(166896), t253867, uint32_t(2)); }); });
(void)({ const Value t253868 = x_100751; ({ const Value t253869[] = {k_100758, k_100758}; invoke(t253868, NM(155), SITE(166897), t253869, uint32_t(2)); }); });
if (truthy(P14_100757)) {
{
Value B12_100772 = get(P14_100757, NM(82), SITE(166898)); Value big3_100773 = ({ const Value t253870 = B12_100772; ({ const Value t253871[] = {Value(function(w18549, "", 3, {B12_100772}, 2)), Value(0.0)}; invoke(t253870, NM(498), SITE(166899), t253871, uint32_t(2)); }); });
(void)({ const Value t253872 = x_100751; invoke(t253872, NM(31), SITE(166900), nullptr, uint32_t(0)); });
(void)({ const Value t253873 = x_100751; ({ const Value t253874[] = {Value(0.01), Value(0.01)}; invoke(t253873, NM(155), SITE(166901), t253874, uint32_t(2)); }); });
(void)({ const Value t253875 = x_100751; ({ const Value t253876[] = {get(P14_100757, NM(244), SITE(166902))}; invoke(t253875, NM(290), SITE(166903), t253876, uint32_t(1)); }); });
(void)({ const Value t253877 = x_100751; ({ const Value t253878[] = {Value(100.0), Value(100.0)}; invoke(t253877, NM(155), SITE(166904), t253878, uint32_t(2)); }); });
(void)({ const Value t253879 = B12_100772; ({ const Value t253880[] = {Value(function(w18550, "", 2, {n3_100753, B12_100772, big3_100773, paper2_100754, p_100760}, 2))}; invoke(t253879, NM(21), SITE(166905), t253880, uint32_t(1)); }); });
(void)({ const Value t253881 = x_100751; invoke(t253881, NM(38), SITE(166906), nullptr, uint32_t(0)); });
if (less(n3_100753, Value(0.3), 1)) {
{
(void)({ const Value t253882 = x_100751; invoke(t253882, NM(31), SITE(166907), nullptr, uint32_t(0)); });
(void)({ const Value t253883 = x_100751; const Value t253885 = get(t253883, NM(45), SITE(166908)); const double t253886 = (num(t253885) * Jmin(1.0, ((num(n3_100753) * 1.4) - 0.4))); set(t253883, NM(45), Value(t253886), SITE(166909)); t253886; });
(void)({ const Value t253887 = x_100751; ({ const Value t253888[] = {Value(0.01), Value(0.01)}; invoke(t253887, NM(155), SITE(166910), t253888, uint32_t(2)); }); });
(void)({ const Value t253889 = tape2_100759; set(x_100751, NM(158), t253889, SITE(166911)); t253889; });
(void)({ const double t253890 = Jmax(3.0, (120.0 / num(k_100758))); set(x_100751, NM(162), Value(t253890), SITE(166912)); t253890; });
(void)({ const Value t253891 = x_100751; ({ const Value t253892[] = {get(P14_100757, NM(244), SITE(166913))}; invoke(t253891, NM(163), SITE(166914), t253892, uint32_t(1)); }); });
(void)({ const Value t253893 = x_100751; invoke(t253893, NM(38), SITE(166915), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t253894 = !truthy(P14_100757); t253894 ? Value(t253894) : get(G16_100756, NM(1133), SITE(166916)); }))) {
{
double w_100784 = Jmin(0.3, (num(get(G16_100756, NM(58), SITE(166917))) * 0.16)); double a2_100785 = (num(get(G16_100756, NM(1915), SITE(166918))) - w_100784); double b_100786 = Jmax(0.24, num(get(G16_100756, NM(528), SITE(166919)))); double h4_100787 = Jmax(0.24, (num(get(G16_100756, NM(428), SITE(166920))) * 0.34));
if (less(n3_100753, Value(0.4), 1)) {
{
(void)({ const Value t253895 = p_100760; ({ const Value t253896[] = {listed({listed({Value(a2_100785), Value(b_100786)}), listed({Value((a2_100785 + (2.0 * w_100784))), Value((b_100786 + 0.02))}), listed({Value(((a2_100785 + (2.0 * w_100784)) - 0.03)), Value((b_100786 + h4_100787))}), listed({Value((a2_100785 + 0.02)), Value(((b_100786 + h4_100787) + 0.02))})}), (truthy(paper2_100754) ? TX(16216) : TX(16217)), TX(16218), Value(0.008)}; invoke(t253895, NM(221), SITE(166921), t253896, uint32_t(4)); }); });
(void)({ const Value t253897 = x_100751; invoke(t253897, NM(31), SITE(166922), nullptr, uint32_t(0)); });
(void)({ const Value t253898 = x_100751; invoke(t253898, NM(159), SITE(166923), nullptr, uint32_t(0)); });
(void)({ const Value t253899 = x_100751; ({ const Value t253900[] = {Value(a2_100785), Value(b_100786), Value((2.0 * w_100784)), Value(h4_100787)}; invoke(t253899, NM(214), SITE(166924), t253900, uint32_t(4)); }); });
(void)({ const Value t253901 = x_100751; invoke(t253901, NM(290), SITE(166925), nullptr, uint32_t(0)); });
if (truthy(paper2_100754)) {
{
(void)f18548(Value(a2_100785), Value(b_100786), Value((a2_100785 + (2.0 * w_100784))), Value((b_100786 + h4_100787)), null, Value(0.0), paper2_100754, p_100760);
(void)({ const Value t253902 = p_100760; ({ const Value t253903[] = {Value((a2_100785 + 0.02)), Value((b_100786 + (h4_100787 * 0.42))), Value(((2.0 * w_100784) - 0.04)), Value((h4_100787 * 0.44)), TX(16216), Value(0.0)}; invoke(t253902, NM(126), SITE(166926), t253903, uint32_t(6)); }); });
(void)({ const Value t253904 = p_100760; ({ const Value t253905[] = {TX(16219), Value((a2_100785 + w_100784)), Value((b_100786 + (h4_100787 * 0.66))), Value((w_100784 * 0.3)), TX(7089)}; invoke(t253904, NM(122), SITE(166927), t253905, uint32_t(5)); }); });
(void)({ const Value t253906 = p_100760; ({ const Value t253907[] = {TX(16220), Value((a2_100785 + w_100784)), Value((b_100786 + (h4_100787 * 0.46))), Value((w_100784 * 0.27)), TX(7089)}; invoke(t253906, NM(122), SITE(166928), t253907, uint32_t(5)); }); });
}
}
(void)({ const Value t253908 = x_100751; invoke(t253908, NM(38), SITE(166929), nullptr, uint32_t(0)); });
for (Walk t253909(listed({listed({Value(a2_100785), Value((b_100786 + h4_100787))}), listed({Value(((a2_100785 + (2.0 * w_100784)) - 0.03)), Value(((b_100786 + h4_100787) - 0.02))})})); t253909.next();) { Value q2_100788 = t253909.now();
(void)({ const Value t253910 = p_100760; ({ const Value t253911[] = {element(q2_100788, 0.0), element(q2_100788, 1.0), Value(function(w18552, "", 1, {tape2_100759}, 2)), Value(0.7)}; invoke(t253910, NM(431), SITE(166930), t253911, uint32_t(4)); }); });
}
}
}
}
}
(void)({ const Value t253912 = get(A3_100755, NM(583), SITE(166931)); ({ const Value t253913[] = {Value(function(w18553, "", 2, {n3_100753, p_100760, paper2_100754}, 2))}; invoke(t253912, NM(21), SITE(166932), t253913, uint32_t(1)); }); });
(void)({ const Value t253914 = x_100751; invoke(t253914, NM(38), SITE(166933), nullptr, uint32_t(0)); });
return undefined;
}
// function 158278
Value w18731(const Call& c) { (void)c;   const double u_101185 = num(c.fn->held_()[0]);  Value p_101187 = c[0]; 
double L3_101188 = (0.25 + (0.75 * u_101185));
(void)({ const Value t254941 = p_101187; ({ const Value t254942[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-L3_101188))})}), TX(16353), Value(0.003)}; invoke(t254941, NM(183), SITE(167717), t254942, uint32_t(3)); }); });
(void)({ const Value t254943 = p_101187; ({ const Value t254944[] = {Value(0.0), Value((-L3_101188)), Value(0.012), TX(16354), Value(0.0)}; invoke(t254943, NM(112), SITE(167718), t254944, uint32_t(5)); }); });
for (Walk t254945(listed({Value((-1.0)), Value(1.0)})); t254945.next();) { Value d_101189 = t254945.now();
{ double n3_101190 = 0.0;
for (; (n3_101190 < 3.0); (n3_101190 = (n3_101190 + 1.0))) {
(void)({ const Value t254947 = p_101187; ({ const Value t254948[] = {listed({listed({Value(0.0), Value((-L3_101188))}), listed({Value((num(d_101189) * 0.02)), Value((((-L3_101188) + 0.012) - (n3_101190 * 0.01)))}), listed({Value((num(d_101189) * 0.028)), Value((((-L3_101188) - 0.008) - (n3_101190 * 0.01)))})}), TX(16354), Value(0.003)}; invoke(t254947, NM(183), SITE(167719), t254948, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 158525
Value w18772(const Call& c) { (void)c;     Value p2_101315 = c[0]; 
(void)({ const Value t255204 = p2_101315; ({ const Value t255205[] = {Value((-0.03)), Value((-0.02)), Value(0.06), Value(0.04), TX(4228)}; invoke(t255204, NM(126), SITE(167906), t255205, uint32_t(5)); }); });
(void)({ const Value t255206 = p2_101315; ({ const Value t255207[] = {Value(0.0), Value(0.0), Value(0.06), Value(1.0), Value(5.3), TX(16254), Value(0.014)}; invoke(t255206, NM(175), SITE(167907), t255207, uint32_t(7)); }); });
(void)({ const Value t255208 = p2_101315; ({ const Value t255209[] = {Value(0.04), Value((-0.012)), Value(0.08), Value(0.024), TX(16254)}; invoke(t255208, NM(126), SITE(167908), t255209, uint32_t(5)); }); });
return undefined;
}
// LIVE 158640
Value w18815(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE9_5066;
}
// function 159158
Value w18885(const Call& c) { (void)c;   const Value r_101482 = c.fn->held_()[0];  Value p2_101486 = c[0]; 
return ({ const Value t255678 = p2_101486; ({ const Value t255679[] = {Value(0.0), Value(0.0), Value(0.035), Value(0.018), ({ Value t255681 = listed({TX(16415), TX(16416), TX(16412)}); element(t255681, double(i32((num(({ const Value t255680[] = {Value(2.0)}; call(r_101482, undefined, t255680, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(0.0)}; invoke(t255678, NM(216), SITE(168310), t255679, uint32_t(6)); }); });
}
// function 160035
Value w18983(const Call& c) { (void)c;   const Value a2_101730 = c.fn->held_()[0]; const Value t_101727 = c.fn->held_()[1]; const Value run9_101729 = c.fn->held_()[2]; const Value t1_101726 = c.fn->held_()[3];  Value p_101731 = c[0]; 
return ({ const Value t256423 = p_101731; ({ const Value t256424[] = {a2_101730, Value(0.0), Value(function(w18984, "", 1, {t_101727, run9_101729}, 2)), Value(0.0), Value((less(t_101727, t1_101726, 0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t256423, NM(431), SITE(168835), t256424, uint32_t(6)); }); });
}
// function 160081
Value w18995(const Call& c) { (void)c;   const Value P14_101761 = c.fn->held_()[0];  Value p_101764 = c[0]; 
return ({ const Value t256531 = p_101764; ({ const Value t256532[] = {add(get(P14_101761, NM(447), SITE(168903)), Value(0.52)), Value(1.5), Value(function(w18996, "", 1, {}, 2))}; invoke(t256531, NM(431), SITE(168904), t256532, uint32_t(3)); }); });
}
// at 160123
Value w19010(const Call& c) { Globals& G = *now_; (void)c;   const Value w_101797 = c.fn->held_()[0]; const Value t0_101800 = c.fn->held_()[1]; const Value P14_101796 = c.fn->held_()[2];  Value t_101801 = c[0]; 
return made(SHAPE(2580), {({ const Value t256644 = w_101797; ({ const Value t256645[] = {t_101801}; invoke(t256644, NM(53), SITE(168987), t256645, uint32_t(1)); }); }), made(SHAPE(2606), {Value((truthy(({ const Value t256646[] = {t_101801, Value(1.6), add(t0_101800, Value(2.8))}; call(G.on5_5036, undefined, t256646, uint32_t(3)); })) ? 1.0 : 0.0)), ({ const Value t256649 = ({ const Value t256647[] = {t_101801, Value(1.2), Value(1.6)}; call(G.on5_5036, undefined, t256647, uint32_t(3)); }); truthy(t256649) ? t256649 : ({ const Value t256648[] = {t_101801, add(t0_101800, Value(2.5)), add(t0_101800, Value(2.8))}; call(G.on5_5036, undefined, t256648, uint32_t(3)); }); })}), (truthy(({ const Value t256650[] = {t_101801, add(t0_101800, Value(0.4)), add(t0_101800, Value(2.6))}; call(G.on5_5036, undefined, t256650, uint32_t(3)); })) ? listed({Value(function(w19011, "", 1, {P14_101796}, 2))}) : Value(array()))});
}
// key 160567
Value w19081(const Call& c) { (void)c;      
return TX(16618);
}
// function 160692
Value w19108(const Call& c) { Globals& G = *now_; (void)c;     Value p2_102074 = c[0]; 
(void)({ const Value t257433 = p2_102074; ({ const Value t257434[] = {Value((-0.09)), Value(0.0), Value(0.2), Value(0.012), TX(4395), G.INK13_5082, Value(0.004)}; invoke(t257433, NM(126), SITE(169436), t257434, uint32_t(7)); }); });
return undefined;
}
// function 162369
Value w19255(const Call& c) { (void)c;   const Value t_102447 = c.fn->held_()[0]; const Value t0_102446 = c.fn->held_()[1]; const Value x_102444 = c.fn->held_()[2]; const Value G16_102443 = c.fn->held_()[3];  Value p_102449 = c[0]; 
double u_102450 = (((num(t_102447) - num(t0_102446)) - 3.2) / 0.8); double z_102451 = (0.09 * std::sin((u_102450 * M_PI)));
(void)({ const Value t258122 = p_102449; ({ const Value t258123[] = {listed({listed({Value(((num(x_102444) - 0.42) - z_102451)), Value((num(get(G16_102443, NM(428), SITE(169936))) * 0.72))}), listed({Value(((num(x_102444) - 0.42) + z_102451)), Value((num(get(G16_102443, NM(428), SITE(169937))) * 0.72))})}), TX(265), Value(0.012)}; invoke(t258122, NM(183), SITE(169938), t258123, uint32_t(3)); }); });
(void)({ const Value t258124 = p_102449; ({ const Value t258125[] = {listed({listed({Value((num(x_102444) - 0.42)), Value(((num(get(G16_102443, NM(428), SITE(169939))) * 0.72) - z_102451))}), listed({Value((num(x_102444) - 0.42)), Value(((num(get(G16_102443, NM(428), SITE(169940))) * 0.72) + z_102451))})}), TX(265), Value(0.012)}; invoke(t258124, NM(183), SITE(169941), t258125, uint32_t(3)); }); });
return undefined;
}
// function 162496
Value w19289(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102560 = c[0]; 
const Value t258451 = c2_102560; needObject(t258451); Value P14_102561 = get(t258451, NM(633), SITE(170190)); Value x_102562 = add(get(get(get(P14_102561, NM(53), SITE(170191)), NM(632), SITE(170192)), NM(7), SITE(170193)), Value(0.5)); Value w_102563 = ({ const Value t258452[] = {TX(2886), get(P14_102561, NM(447), SITE(170194)), made(SHAPE(891), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4924, t258452, uint32_t(3)); });
(void)({ const Value t258455 = ({ const Value t258453 = w_102563; ({ const Value t258454[] = {add(x_102562, Value(0.4)), Value(1.15), made(SHAPE(104), {TX(3035)})}; invoke(t258453, NM(918), SITE(170195), t258454, uint32_t(3)); }); }); ({ const Value t258456[] = {Value((-1.0))}; invoke(t258455, NM(644), SITE(170196), t258456, uint32_t(1)); }); });
Value t0_102564 = get(w_102563, NM(122), SITE(170197)); Value SHUT2_102565 = add(t0_102564, Value(1.9));
(void)({ const Value t258463 = ({ const Value t258461 = ({ const Value t258459 = ({ const Value t258457 = w_102563; ({ const Value t258458[] = {TX(788), Value(2.6)}; invoke(t258457, NM(922), SITE(170198), t258458, uint32_t(2)); }); }); ({ const Value t258460[] = {TX(686), Value(1.4)}; invoke(t258459, NM(922), SITE(170199), t258460, uint32_t(2)); }); }); ({ const Value t258462[] = {get(P14_102561, NM(447), SITE(170200)), Value(1.15)}; invoke(t258461, NM(918), SITE(170201), t258462, uint32_t(2)); }); }); invoke(t258463, NM(75), SITE(170202), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_102563, NM(122), SITE(170203)), Value(array()), listed({listed({SHUT2_102565, TX(151), Value(0.0), Value(0.2)})}), Value(function(w19290, "at", 1, {w_102563, SHUT2_102565, t0_102564, x_102562}, 2))});
}
// function 162842
Value w19352(const Call& c) { (void)c;   const Value b_102707 = c.fn->held_()[0];  Value v_102709 = c[0]; Value i_102710 = c[1]; 
return ({ const Value t258851 = ({ const Value t258849 = b_102707; ({ const Value t258850[] = {i_102710}; invoke(t258849, NM(3747), SITE(170543), t258850, uint32_t(1)); }); }); ({ const Value t258852[] = {v_102709}; invoke(t258851, NM(179), SITE(170544), t258852, uint32_t(1)); }); });
}
// label 164073
Value w19552(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool run9_103271 = !!truthy(get(get(self, NM(360), SITE(172534)), NM(336), SITE(172535)));
(void)({ const Value t260876 = get(get(self, NM(82), SITE(172536)), NM(18), SITE(172537)); ({ const Value t260877[] = {TX(16773), Value(run9_103271)}; invoke(t260876, NM(19), SITE(172538), t260877, uint32_t(2)); }); });
(void)({ const Value t260878 = get(self, NM(3991), SITE(172539)); ({ const Value t260879[] = {TX(4822), (run9_103271 ? TX(16774) : glue({({ const Value t260881 = ({ Value t260880 = G.ROOM12_5212; element(t260880, get(get(self, NM(360), SITE(172540)), NM(419), SITE(172541))); }); truthy(t260881) ? t260881 : TX(16775); }), TX(16776)}))}; invoke(t260878, NM(2357), SITE(172542), t260879, uint32_t(2)); }); });
return undefined;
}
// on10 164116
Value w19556(const Call& c) { (void)c;     Value t_103280 = c[0]; Value a2_103281 = c[1]; Value b_103282 = c[2]; 
return Value((less(t_103280, a2_103281, 3) && less(t_103280, b_103282, 0)));
}
// function 164303
Value w19594(const Call& c) { (void)c;   const Value G16_103381 = c.fn->held_()[0]; const Value m3_103382 = c.fn->held_()[1]; const Value t_103383 = c.fn->held_()[2];  Value p_103386 = c[0]; 
return f5881(p_103386, G16_103381, m3_103382, t_103383);
}
// function 164849
Value w19669(const Call& c) { (void)c;   const Value id_103546 = c.fn->held_()[0];  Value l2_103548 = c[0]; 
return Value(({ Value t261570 = get(l2_103548, NM(49), SITE(173122)); equal(t261570, Value(num(id_103546))); }));
}
// function 165324
Value w19735(const Call& c) { (void)c;     Value q2_103882 = c[0]; 
return ({ Value t262244 = get(q2_103882, NM(235), SITE(173443)); add(t262244, Value((num(lengthOf(get(q2_103882, NM(1385), SITE(173444)), SITE(173445))) * 0.28))); });
}
// glass 166201
Value w19828(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value V3_104274 = c[0]; 
const Value t263533 = self; needObject(t263533); Value x_104275 = get(t263533, NM(7), SITE(174586)); Value T4_104276 = get(t263533, NM(830), SITE(174587)); double s2_104277 = ({ Value t263534 = get(get(self, NM(1343), SITE(174588)), NM(77), SITE(174589)); (num(t263534) * (truthy(get(self, NM(30), SITE(174590))) ? 1.5 : 1.0)); }); Value R3_104278 = ({ const Value t263536 = self; Value t263535 = get(t263536, NM(2183), SITE(174591)); if (!truthy(t263535)) { t263535 = ({ const Value t263537 = global(NM(154), SITE(174593)); ({ const Value t263538[] = {made(SHAPE(11), {Value(150.0)}), Value(function(w19829, "", 2, {}, 2))}; invoke(t263537, NM(100), SITE(174594), t263538, uint32_t(2)); }); }); set(t263536, NM(2183), t263535, SITE(174592)); } t263535; }); double n3_104279 = Jmin(150.0, Jround((({ Value t263539 = get(get(get(self, NM(171), SITE(174595)), NM(2679), SITE(174596)), NM(4), SITE(174597)); (num(t263539) * num(get(get(get(self, NM(171), SITE(174598)), NM(2679), SITE(174599)), NM(182), SITE(174600)))); }) / 850.0))); double rest5_104280 = (1.0 - num(get(get(self, NM(1343), SITE(174601)), NM(853), SITE(174602))));
if ((rest5_104280 > 0.02)) {
{
Value X_104283 = ({ Value t263540 = get(V3_104274, NM(7), SITE(174603)); add(t263540, Value((num(get(V3_104274, NM(4), SITE(174604))) * 0.62))); }); Value Y_104284 = ({ Value t263541 = get(V3_104274, NM(8), SITE(174605)); add(t263541, Value((num(get(V3_104274, NM(182), SITE(174606))) * 0.2))); });
(void)({ double t263542 = (num(get(V3_104274, NM(4), SITE(174607))) * 0.2); double t263543 = (num(get(V3_104274, NM(4), SITE(174608))) * 0.15); f1760(x_104275, X_104283, Y_104284, Value(t263542), Value(t263543), G.WARM25_5342, Value((0.17 * rest5_104280))); });
(void)({ Value t263544 = add(Y_104284, Value(5.0)); f1760(x_104275, X_104283, t263544, Value(15.0), Value(5.0), listed({Value(255.0), Value(232.0), Value(190.0)}), Value((0.3 * rest5_104280))); });
}
}
(void)({ const Value t263545 = TX(17076); set(x_104275, NM(25), t263545, SITE(174609)); t263545; });
(void)({ const Value t263546 = x_104275; invoke(t263546, NM(159), SITE(174610), nullptr, uint32_t(0)); });
{ double i_104285 = 0.0;
for (; (i_104285 < n3_104279); (i_104285 = (i_104285 + 1.0))) {
{
const Value t263548 = listOf(element(R3_104278, i_104285)); Value a2_104286 = element(t263548, 0.0); Value b_104287 = element(t263548, 1.0); Value r_104288 = element(t263548, 2.0); Value X_104289 = ({ Value t263549 = get(V3_104274, NM(7), SITE(174611)); add(t263549, Value((num(a2_104286) * num(get(V3_104274, NM(4), SITE(174612)))))); }); Value Y_104290 = ({ Value t263550 = get(V3_104274, NM(8), SITE(174613)); add(t263550, Value((num(b_104287) * num(get(V3_104274, NM(182), SITE(174614)))))); });
(void)({ const Value t263551 = x_104275; ({ const Value t263552[] = {add(X_104289, Value((num(r_104288) * s2_104277))), Y_104290}; invoke(t263551, NM(166), SITE(174615), t263552, uint32_t(2)); }); });
(void)({ const Value t263553 = x_104275; ({ const Value t263554[] = {X_104289, Y_104290, Value((num(r_104288) * s2_104277)), Value(((num(r_104288) * s2_104277) * 1.2)), Value(0.0), Value(0.0), G.TAU82_5334}; invoke(t263553, NM(160), SITE(174616), t263554, uint32_t(7)); }); });
}
} }
(void)({ const Value t263555 = x_104275; invoke(t263555, NM(161), SITE(174617), nullptr, uint32_t(0)); });
(void)({ const Value t263556 = TX(17077); set(x_104275, NM(25), t263556, SITE(174618)); t263556; });
(void)({ const Value t263557 = x_104275; invoke(t263557, NM(159), SITE(174619), nullptr, uint32_t(0)); });
{ double i_104291 = 0.0;
for (; (i_104291 < n3_104279); (i_104291 = (i_104291 + 1.0))) {
{
const Value t263559 = listOf(element(R3_104278, i_104291)); Value a2_104292 = element(t263559, 0.0); Value b_104293 = element(t263559, 1.0); Value r_104294 = element(t263559, 2.0); Value X_104295 = ({ Value t263560 = get(V3_104274, NM(7), SITE(174620)); add(t263560, Value((num(a2_104292) * num(get(V3_104274, NM(4), SITE(174621)))))); }); Value Y_104296 = ({ Value t263562 = ({ Value t263561 = get(V3_104274, NM(8), SITE(174622)); add(t263561, Value((num(b_104293) * num(get(V3_104274, NM(182), SITE(174623)))))); }); add(t263562, Value(((num(r_104294) * s2_104277) * 0.5))); });
(void)({ const Value t263563 = x_104275; ({ const Value t263564[] = {add(X_104295, Value(((num(r_104294) * s2_104277) * 0.62))), Y_104296}; invoke(t263563, NM(166), SITE(174624), t263564, uint32_t(2)); }); });
(void)({ const Value t263565 = x_104275; ({ const Value t263566[] = {X_104295, Y_104296, Value(((num(r_104294) * s2_104277) * 0.62)), Value(((num(r_104294) * s2_104277) * 0.45)), Value(0.0), Value(0.0), G.TAU82_5334}; invoke(t263565, NM(160), SITE(174625), t263566, uint32_t(7)); }); });
}
} }
(void)({ const Value t263567 = x_104275; invoke(t263567, NM(161), SITE(174626), nullptr, uint32_t(0)); });
{ Box* j_104297 = box(Value(0.0));
for (bool t263568 = false;; t263568 = true) { if (t263568) { j_104297 = box(j_104297->v); (j_104297->v = Value((num(j_104297->v) + 1.0)));
 } if (!({ Value t263569 = j_104297->v; less(t263569, Value((truthy(get(self, NM(450), SITE(174627))) ? 11.0 : 7.0)), 0); })) break;
{
const Value t263570 = listOf(f59(T4_104276, Value(0.075), j_104297->v, Value(5.0))); Value u_104298 = element(t263570, 0.0); Value r_104299 = element(t263570, 1.0); double y_104300 = ((num(u_104298) * 1.15) - 0.06); double go4_104301 = ({ double t263572 = (y_104300 + (0.022 * std::sin(num(({ double t263571 = (num(u_104298) * 41.0); add(Value(t263571), j_104297->v); }))))); (t263572 + (0.012 * std::sin((num(u_104298) * 97.0)))); }); double q2_104303 = ((1.7 + (1.1 * num(({ const Value t263573[] = {Value(2.0)}; call(r_104299, undefined, t263573, uint32_t(1)); })))) * s2_104277);
{ double e_104305 = 0.0;
for (; (e_104305 < 7.0); (e_104305 = (e_104305 + 1.0))) {
{
double v0_104306 = (go4_104301 - (e_104305 * 0.032)); double v1_104307 = (v0_104306 - 0.032);
(void)({ const Value t263575 = glue({TX(17074), Value((0.24 * (1.0 - (e_104305 / 7.0)))), TX(21)}); set(x_104275, NM(158), t263575, SITE(174628)); t263575; });
(void)({ const double t263576 = ((q2_104303 * 0.7) * (1.0 - (e_104305 * 0.08))); set(x_104275, NM(162), Value(t263576), SITE(174629)); t263576; });
(void)({ const Value t263577 = x_104275; invoke(t263577, NM(159), SITE(174630), nullptr, uint32_t(0)); });
(void)({ const Value t263578 = x_104275; ({ const Value t263579[] = {f19830(v0_104306, V3_104274, r_104299, j_104297, s2_104277), ({ Value t263580 = get(V3_104274, NM(8), SITE(174631)); add(t263580, Value((v0_104306 * num(get(V3_104274, NM(182), SITE(174632)))))); })}; invoke(t263578, NM(166), SITE(174633), t263579, uint32_t(2)); }); });
(void)({ const Value t263581 = x_104275; ({ const Value t263582[] = {f19830(v1_104307, V3_104274, r_104299, j_104297, s2_104277), ({ Value t263583 = get(V3_104274, NM(8), SITE(174634)); add(t263583, Value((v1_104307 * num(get(V3_104274, NM(182), SITE(174635)))))); })}; invoke(t263581, NM(165), SITE(174636), t263582, uint32_t(2)); }); });
(void)({ const Value t263584 = x_104275; invoke(t263584, NM(163), SITE(174637), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t263585 = TX(17078); set(x_104275, NM(25), t263585, SITE(174638)); t263585; });
(void)({ const Value t263586 = x_104275; invoke(t263586, NM(159), SITE(174639), nullptr, uint32_t(0)); });
(void)({ const Value t263587 = x_104275; ({ const Value t263588[] = {f19830(go4_104301, V3_104274, r_104299, j_104297, s2_104277), ({ Value t263589 = get(V3_104274, NM(8), SITE(174640)); add(t263589, Value((go4_104301 * num(get(V3_104274, NM(182), SITE(174641)))))); }), Value(q2_104303), Value((q2_104303 * 1.5)), Value(0.0), Value(0.0), G.TAU82_5334}; invoke(t263587, NM(160), SITE(174642), t263588, uint32_t(7)); }); });
(void)({ const Value t263590 = x_104275; invoke(t263590, NM(161), SITE(174643), nullptr, uint32_t(0)); });
(void)({ const Value t263591 = TX(17079); set(x_104275, NM(25), t263591, SITE(174644)); t263591; });
(void)({ const Value t263592 = x_104275; invoke(t263592, NM(159), SITE(174645), nullptr, uint32_t(0)); });
(void)({ const Value t263593 = x_104275; ({ const Value t263594[] = {f19830(go4_104301, V3_104274, r_104299, j_104297, s2_104277), add(({ Value t263595 = get(V3_104274, NM(8), SITE(174646)); add(t263595, Value((go4_104301 * num(get(V3_104274, NM(182), SITE(174647)))))); }), Value((q2_104303 * 0.7))), Value((q2_104303 * 0.6)), Value((q2_104303 * 0.5)), Value(0.0), Value(0.0), G.TAU82_5334}; invoke(t263593, NM(160), SITE(174648), t263594, uint32_t(7)); }); });
(void)({ const Value t263596 = x_104275; invoke(t263596, NM(161), SITE(174649), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// tarmac2 167438
Value w20012(const Call& c) { Globals& G = *now_; (void)c;     Value p_105052 = c[0]; Value w_105053 = c[1]; Value t265274 = c[2]; if (t265274.undef()) t265274 = TX(17257); Value c2_105054 = t265274; Value t265275 = c[3]; if (t265275.undef()) t265275 = Value(G.BACK6_5412); Value y_105055 = t265275; 
(void)({ const Value t265276 = p_105052; ({ const Value t265277[] = {Value((-0.1)), Value((-2.0)), add(w_105053, Value(0.2)), add(Value(2.0), y_105055), ({ const Value t265278 = p_105052; ({ const Value t265279[] = {Value(0.0), y_105055, Value(0.0), Value((-0.4)), listed({Value(0.0), TX(17258)}), listed({Value(1.0), c2_105054})}; invoke(t265278, NM(236), SITE(175770), t265279, uint32_t(6)); }); }), Value(0.0)}; invoke(t265276, NM(126), SITE(175771), t265277, uint32_t(6)); }); });
{ double i_105056 = 0.0;
for (; ({ double t265281 = i_105056; (t265281 < (num(w_105053) * 26.0)); }); (i_105056 = (i_105056 + 1.0))) {
(void)({ const Value t265282 = p_105052; ({ const Value t265283[] = {Value((num(({ const Value t265284[] = {Value(3.0), Value(i_105056)}; call(G.hash_224, undefined, t265284, uint32_t(2)); })) * num(w_105053))), Value((num(y_105055) - ({ Value t265286 = ({ const Value t265285[] = {Value(4.0), Value(i_105056)}; call(G.hash_224, undefined, t265285, uint32_t(2)); }); (num(t265286) * num(add(y_105055, Value(0.4)))); }))), Value(0.03), Value(0.012), (truthy(Jmod(i_105056, 2.0)) ? TX(17259) : TX(17260)), Value(0.0)}; invoke(t265282, NM(126), SITE(175772), t265283, uint32_t(6)); }); });
} }
return undefined;
}
// back 167868
Value w20072(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105254 = c.fn->held_()[0];  Value p_105255 = c[0]; Value w_105256 = c[1]; Value h4_105257 = c[2]; 
return ({ const Value t265857[] = {p_105255, w_105256, h4_105257, made(SHAPE(2741), {listed({listed({Value((equal(get(q2_105254, NM(1095), SITE(176001)), TX(2588)) ? 4.0 : 2.0)), Value(2.9)})})})}; call(G.fore_5434, undefined, t265857, uint32_t(4)); });
}
// function 167876
Value w20074(const Call& c) { Globals& G = *now_; (void)c;   const double a2_105266 = num(c.fn->held_()[0]); const Value how_105260 = c.fn->held_()[1]; const Value t_105259 = c.fn->held_()[2];  Value p2_105267 = c[0]; 
return ({ const Value t265891[] = {p2_105267, Value(a2_105266), element(how_105260, 2.0), made(SHAPE(2739), {t_105259, element(how_105260, 3.0), (less(t_105259, Value(3.0), 0) ? TX(61) : ({ const Value t265892 = element(how_105260, 4.0); truthy(t265892) ? t265892 : TX(58); }))})}; call(G.man2_5418, undefined, t265891, uint32_t(4)); });
}
// function 167919
Value w20082(const Call& c) { Globals& G = *now_; (void)c;     Value p3_105286 = c[0]; 
return ({ const Value t265912 = p3_105286; ({ const Value t265913[] = {Value((-0.02)), Value(0.0), Value(0.1), Value(0.17), TX(17370), G.INK20_5408, Value(0.004), Value(0.008)}; invoke(t265912, NM(126), SITE(176026), t265913, uint32_t(8)); }); });
}
// function 168224
Value w20129(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105418 = c[0]; 
(void)({ const Value t266260 = p2_105418; ({ const Value t266261[] = {Value(0.03), Value(0.07), Value(0.4), Value(0.012)}; invoke(t266260, NM(315), SITE(176171), t266261, uint32_t(4)); }); });
(void)({ const Value t266262 = p2_105418; ({ const Value t266263[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.016), TX(16541), G.INK20_5408, Value(0.003), Value(0.003)}; invoke(t266262, NM(126), SITE(176172), t266263, uint32_t(8)); }); });
(void)({ const Value t266264 = p2_105418; ({ const Value t266265[] = {Value(0.05), Value(0.0), Value(0.055), Value(0.016), TX(4117), G.INK20_5408, Value(0.003), Value(0.003)}; invoke(t266264, NM(126), SITE(176173), t266265, uint32_t(8)); }); });
(void)({ const Value t266266 = p2_105418; ({ const Value t266267[] = {Value(0.104), Value(0.001), Value(0.012), Value(0.014), TX(17402), Value(0.0)}; invoke(t266266, NM(126), SITE(176174), t266267, uint32_t(6)); }); });
{ double i_105419 = 0.0;
for (; (i_105419 < 5.0); (i_105419 = (i_105419 + 1.0))) {
(void)({ const Value t266269 = p2_105418; ({ const Value t266270[] = {Value((0.12 + (0.05 * num(({ const Value t266271[] = {Value(1.0), Value(i_105419)}; call(G.hash_224, undefined, t266271, uint32_t(2)); }))))), Value(((-0.01) + (0.02 * num(({ const Value t266272[] = {Value(2.0), Value(i_105419)}; call(G.hash_224, undefined, t266272, uint32_t(2)); }))))), Value(0.012), Value(0.005), TX(4112), Value(0.0)}; invoke(t266269, NM(126), SITE(176175), t266270, uint32_t(6)); }); });
} }
return undefined;
}
// function 168428
Value w20165(const Call& c) { (void)c;     Value p2_105507 = c[0]; 
(void)({ const Value t266564 = p2_105507; ({ const Value t266565[] = {Value(0.1), Value(0.7), Value(0.5)}; invoke(t266564, NM(315), SITE(176267), t266565, uint32_t(3)); }); });
for (Walk t266566(listed({Value((-0.5)), Value(0.0), Value(0.5)})); t266566.next();) { Value a2_105508 = t266566.now();
(void)({ const Value t266567 = p2_105507; ({ const Value t266568[] = {Value((num(a2_105508) - 0.05)), Value(0.0), Value(0.12), Value(0.09), TX(17458)}; invoke(t266567, NM(126), SITE(176268), t266568, uint32_t(5)); }); });
}
(void)({ const Value t266569 = p2_105507; ({ const Value t266570[] = {Value((-0.58)), Value(0.09), Value(1.2), Value(0.04), TX(16596)}; invoke(t266569, NM(126), SITE(176269), t266570, uint32_t(5)); }); });
(void)({ const Value t266571 = p2_105507; ({ const Value t266572[] = {Value(0.0), Value(0.13), Value(function(w20166, "", 1, {}, 2)), Value(0.0), Value(1.5)}; invoke(t266571, NM(431), SITE(176270), t266572, uint32_t(5)); }); });
return undefined;
}
// function 168581
Value w20191(const Call& c) { (void)c;     Value p3_105576 = c[0]; 
(void)({ const Value t266790 = p3_105576; ({ const Value t266791[] = {TX(17483), TX(4360)}; invoke(t266790, NM(217), SITE(176349), t266791, uint32_t(2)); }); });
(void)({ const Value t266792 = p3_105576; ({ const Value t266793[] = {listed({listed({Value((-0.13)), Value(0.13)}), listed({Value(0.16), Value(0.1)})}), TX(4361), Value(0.026)}; invoke(t266792, NM(183), SITE(176350), t266793, uint32_t(3)); }); });
return undefined;
}
// grass2 169073
Value w20238(const Call& c) { Globals& G = *now_; (void)c;     Value p_105713 = c[0]; Value w_105714 = c[1]; Value y_105715 = c[2]; Value t267094 = c[3]; if (t267094.undef()) t267094 = TX(16805); Value a2_105716 = t267094; Value t267095 = c[4]; if (t267095.undef()) t267095 = TX(17542); Value b_105717 = t267095; Value t267096 = c[5]; if (t267096.undef()) t267096 = Value(60.0); Value n3_105718 = t267096; Value t267097 = c[6]; if (t267097.undef()) t267097 = Value(0.8); Value low9_105719 = t267097; 
(void)({ const Value t267098 = p_105713; ({ const Value t267099[] = {Value((-0.1)), Value((-num(low9_105719))), add(w_105714, Value(0.2)), add(low9_105719, y_105715), ({ const Value t267100 = p_105713; ({ const Value t267101[] = {Value(0.0), y_105715, Value(0.0), Value(((-num(low9_105719)) * 0.7)), listed({Value(0.0), a2_105716}), listed({Value(1.0), b_105717})}; invoke(t267100, NM(236), SITE(176579), t267101, uint32_t(6)); }); }), Value(0.0)}; invoke(t267098, NM(126), SITE(176580), t267099, uint32_t(6)); }); });
{ double i_105720 = 0.0;
for (; less(Value(i_105720), n3_105718, 0); (i_105720 = (i_105720 + 1.0))) {
{
double x_105721 = (num(({ const Value t267103[] = {Value(1.0), Value(i_105720)}; call(G.hash_224, undefined, t267103, uint32_t(2)); })) * num(w_105714)); double q2_105722 = ({ double t267106 = (num(y_105715) - 0.03); (t267106 - ({ Value t267105 = ({ const Value t267104[] = {Value(2.0), Value(i_105720)}; call(G.hash_224, undefined, t267104, uint32_t(2)); }); (num(t267105) * num(add(y_105715, Value((num(low9_105719) * 0.6))))); })); }); double h4_105723 = (0.05 + (0.07 * num(({ const Value t267107[] = {Value(3.0), Value(i_105720)}; call(G.hash_224, undefined, t267107, uint32_t(2)); }))));
(void)({ const Value t267108 = p_105713; ({ const Value t267109[] = {listed({listed({Value(x_105721), Value(q2_105722)}), listed({Value((x_105721 - 0.02)), Value((q2_105722 + h4_105723))})}), (truthy(Jmod(i_105720, 3.0)) ? TX(17543) : TX(17544)), Value(0.012)}; invoke(t267108, NM(183), SITE(176581), t267109, uint32_t(3)); }); });
(void)({ const Value t267110 = p_105713; ({ const Value t267111[] = {listed({listed({Value(x_105721), Value(q2_105722)}), listed({Value((x_105721 + 0.025)), Value((q2_105722 + (h4_105723 * 0.8)))})}), (truthy(Jmod(i_105720, 2.0)) ? TX(17545) : TX(17546)), Value(0.012)}; invoke(t267110, NM(183), SITE(176582), t267111, uint32_t(3)); }); });
}
} }
return undefined;
}
// live 169735
Value w20358(const Call& c) { (void)c;     Value p_106092 = c[0]; Value t_106093 = c[1]; Value q2_106094 = c[2]; 
(void)({ const Value t268098 = q2_106094; ({ const Value t268099[] = {p_106092, t_106093, TX(2776), Value(1.75), made(SHAPE(551), {TX(60)})}; invoke(t268098, NM(1976), SITE(177040), t268099, uint32_t(5)); }); });
(void)({ const Value t268100 = q2_106094; ({ const Value t268101[] = {p_106092, t_106093, TX(2886), Value(3.35), made(SHAPE(1288), {Value((-1.0)), TX(941)})}; invoke(t268100, NM(1976), SITE(177041), t268101, uint32_t(5)); }); });
return undefined;
}
// function 170613
Value w20510(const Call& c) { (void)c;     Value p2_106527 = c[0]; Value h4_106528 = c[1]; 
return ({ const Value t269312 = p2_106527; ({ const Value t269313[] = {add(element(h4_106528, 0.0), Value(0.11)), Value((num(element(h4_106528, 1.0)) - 0.02)), Value(function(w20511, "", 1, {}, 2)), Value((-0.25))}; invoke(t269312, NM(431), SITE(177574), t269313, uint32_t(4)); }); });
}
// live 170799
Value w20553(const Call& c) { Globals& G = *now_; (void)c;     Value p_106655 = c[0]; Value t_106656 = c[1]; Value q3_106657 = c[2]; 
(void)({ double t269613 = (num(({ const Value t269612[] = {q3_106657, Value(1.2)}; call(G.pit2_5510, undefined, t269612, uint32_t(2)); })) - 0.02); f5983(p_106655, TX(17970), 0.44, Value(t269613), 1.2, made(SHAPE(2844), {t_106656, TX(2111), TX(2724), Value(0.16), TX(4652), Value(1.0), Value(1.0)})); });
(void)({ Value t269615 = ({ const Value t269614[] = {q3_106657, Value(1.2)}; call(G.pit2_5510, undefined, t269614, uint32_t(2)); }); f5983(p_106655, TX(36), 1.56, t269615, 1.2, made(SHAPE(2845), {t_106656, TX(4693), Value((-1.0)), TX(4531), Value(0.6), Value(0.6)})); });
for (Walk t269616(listed({Value(0.05), Value(0.15), Value(0.25)})); t269616.next();) { Value b_106658 = t269616.now();
(void)({ const Value t269617 = p_106655; ({ const Value t269618[] = {listed({listed({Value((-0.1)), Value((num(get(q3_106657, NM(200), SITE(177716))) * num(b_106658)))}), listed({Value(2.2), Value((num(get(q3_106657, NM(200), SITE(177717))) * num(b_106658)))})}), TX(4044), Value(0.022)}; invoke(t269617, NM(255), SITE(177718), t269618, uint32_t(3)); }); });
}
(void)({ const Value t269619 = p_106655; ({ const Value t269620[] = {listed({listed({Value(0.06), Value((num(get(q3_106657, NM(200), SITE(177719))) * 0.05))}), listed({Value(1.94), Value((num(get(q3_106657, NM(200), SITE(177720))) * 0.25))})}), TX(1697), Value(0.018)}; invoke(t269619, NM(255), SITE(177721), t269620, uint32_t(3)); }); });
for (Walk t269621(listed({Value(0.04), Value(1.96)})); t269621.next();) { Value a2_106659 = t269621.now();
(void)({ const Value t269622 = p_106655; ({ const Value t269623[] = {listed({listed({a2_106659, Value((-0.1))}), listed({a2_106659, Value((num(get(q3_106657, NM(200), SITE(177722))) * 0.3))})}), TX(4163), Value(0.036)}; invoke(t269622, NM(255), SITE(177723), t269623, uint32_t(3)); }); });
}
(void)({ const Value t269624 = TX(17971); set(get(p_106655, NM(7), SITE(177724)), NM(25), t269624, SITE(177725)); t269624; });
(void)({ const Value t269625 = get(p_106655, NM(7), SITE(177726)); ({ const Value t269626[] = {Value((-0.1)), Value((-0.1)), Value(2.3), add(get(q3_106657, NM(200), SITE(177727)), Value(0.3))}; invoke(t269625, NM(44), SITE(177728), t269626, uint32_t(4)); }); });
return undefined;
}
// function 171849
Value w20740(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t271231; t271231 = ({ const Value t271232 = get(G.Runs_4876, NM(939), SITE(179059)); if (t271232.none()) goto L271230; ({ const Value t271233[] = {Value(0.0)}; invoke(t271232, NM(2683), SITE(179060), t271233, uint32_t(1)); }); }); L271230: t271231; });
}
// function 171920
Value w20746(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_107133 = c[0]; 
return Value(({ Value t271243 = get(c2_107133, NM(49), SITE(179072)); equal(t271243, get(self, NM(101), SITE(179073))); }));
}
// function 173824
Value w21079(const Call& c) { Globals& G = *now_; (void)c;   Box* t0_107686 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_107684 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* y02_107685 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value e_107688 = c[0]; 
if (((({ Value t273513 = ({ const Value t273512[] = {e_107688}; call(G.fingerTime_46, undefined, t273512, uint32_t(1)); }); (num(t273513) - num(t0_107686->v)); }) < 300.0) && (({ double t273516 = ({ Value t273514 = get(e_107688, NM(2353), SITE(181355)); (num(t273514) - num(x02_107684->v)); }); Jhypot(t273516, ({ Value t273515 = get(e_107688, NM(2354), SITE(181356)); (num(t273515) - num(y02_107685->v)); })); }) < 8.0))) {
(void)call(G.peek_5744, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 174116
Value w21119(const Call& c) { (void)c;   const Value k_107720 = c.fn->held_()[0]; const Value on13_107722 = c.fn->held_()[1]; const Value q2_107723 = c.fn->held_()[2];  const Value t273681 = listOf(c[0]); Value v_107724 = element(t273681, 0.0); Value n3_107725 = element(t273681, 1.0); Value i_107726 = c[1]; 
return glue({TX(18512), k_107720, TX(18513), v_107724, TX(4840), (equal(v_107724, on13_107722) ? TX(2415) : TX(2)), TX(13905), Value(equal(v_107724, on13_107722)), TX(18514), ({ const Value t273682 = q2_107723; ({ const Value t273683[] = {i_107726}; invoke(t273682, NM(302), SITE(181544), t273683, uint32_t(1)); }); }), TX(4798), n3_107725, TX(4841)});
}
// function 174189
Value w21170(const Call& c) { (void)c;     const Value t274038 = listOf(c[0]); Value n3_107806 = element(t274038, 0.0); Value i_107807 = element(t274038, 1.0); 
return glue({TX(2700), n3_107806, TX(2701), ({ const Value t274045 = ({ const Value t274043 = ({ const Value t274041 = ({ const Value t274039 = listed({listed({TX(12), i_107807, TX(1372)}), listed({TX(9), i_107807, TX(4795)}), listed({TX(790), add(i_107807, Value(1.0)), TX(1372)}), listed({TX(2724), add(i_107807, Value(1.0)), TX(4795)})}); ({ const Value t274040[] = {Value(function(w21171, "", 1, {}, 2))}; invoke(t274039, NM(16), SITE(181904), t274040, uint32_t(1)); }); }); ({ const Value t274042[] = {Value(function(w21172, "", 1, {}, 2))}; invoke(t274041, NM(52), SITE(181905), t274042, uint32_t(1)); }); }); ({ const Value t274044[] = {Value(function(w21173, "", 1, {}, 2))}; invoke(t274043, NM(16), SITE(181906), t274044, uint32_t(1)); }); }); ({ const Value t274046[] = {TX(2)}; invoke(t274045, NM(17), SITE(181907), t274046, uint32_t(1)); }); }), TX(2702)});
}
// function 174269
Value w21201(const Call& c) { Globals& G = *now_; (void)c;     Value k_107842 = c[0]; 
return Value(({ Value t274170 = element(get(G.tour_5823, NM(179), SITE(181988)), k_107842); equal(t274170, element(G.TOUR_4520, k_107842)); }));
}
// function 174544
Value w21236(const Call& c) { (void)c;     Value e_107881 = c[0]; 
if (truthy(get(get(get(e_107881, NM(3548), SITE(182253)), NM(2363), SITE(182254)), NM(918), SITE(182255)))) {
(void)f6066(get(get(get(e_107881, NM(3548), SITE(182256)), NM(2363), SITE(182257)), NM(918), SITE(182258)), undefined);
}
return undefined;
}
// hint2 174961
Value w21346(const Call& c) { Globals& G = *now_; (void)c;     Value e_107944 = c[0]; Value a2_107945 = c[1]; 
Value n3_107946 = (truthy(a2_107945) ? ({ const Value t274759 = G.pad2_5848; ({ const Value t274760[] = {element(get(G.pad2_5848, NM(16), SITE(182488)), a2_107945)}; invoke(t274759, NM(64), SITE(182489), t274760, uint32_t(1)); }); }) : TX(2));
if (!equal(get(get(e_107944, NM(2363), SITE(182490)), NM(739), SITE(182491)), n3_107946)) {
(void)({ const Value t274761 = n3_107946; set(get(e_107944, NM(2363), SITE(182492)), NM(739), t274761, SITE(182493)); t274761; });
}
return undefined;
}
void endOf46() {}
extern const Place PLACES46[] = {{(const void*)f63, "trains.js:10 trainAt"},
{(const void*)f103, "mould.js:16 watch2"},
{(const void*)w144, "germanykit.js:24 panes"},
{(const void*)w161, "germanykit.js:64 function"},
{(const void*)f172, "waterface.js:8 lane"},
{(const void*)f173, "waterface.js:8 at14"},
{(const void*)w236, "alpsview.js:14 function"},
{(const void*)w259, "window.js:9 function"},
{(const void*)w333, "road.js:131 name"},
{(const void*)w356, "road.js:155 function"},
{(const void*)f393, "road.js:49 could"},
{(const void*)f408, "road.js:170 blend4"}, {(const void*)w408, "road.js:170 blend4"},
{(const void*)f429, "road.js:194 pressure"},
{(const void*)f466, "roadfine.js:65 at14"},
{(const void*)f670, "fauna.js:185 locks2"},
{(const void*)w738, "roadbeasts.js:46 function"},
{(const void*)w859, "restplace.js:40 function"},
{(const void*)w891, "restplace.js:81 function"},
{(const void*)w992, "stationlocal.js:109 function"},
{(const void*)w1022, "stationlocal.js:123 function"},
{(const void*)w1023, "stationlocal.js:123 function"},
{(const void*)w1030, "stationlocal.js:125 function"},
{(const void*)g1041, "stationlocal.js:132 function"}, {(const void*)w1041, "stationlocal.js:132 function"},
{(const void*)g1050, "stationlocal.js:138 function"}, {(const void*)w1050, "stationlocal.js:138 function"},
{(const void*)g1125, "stationwild.js:23 function"}, {(const void*)w1125, "stationwild.js:23 function"},
{(const void*)w1151, "stationwild.js:33 function"},
{(const void*)g1409, "stationmoon.js:19 function"}, {(const void*)w1409, "stationmoon.js:19 function"},
{(const void*)w1422, "stationmoon.js:25 function"},
{(const void*)w1558, "carpipes.js:24 function"},
{(const void*)f1566, "carpipes.js:43 line8"},
{(const void*)f1604, "carart.js:1243 ray"},
{(const void*)f1680, "carart.js:1439 lorry"},
{(const void*)f1723, "clouds.js:100 h4"},
{(const void*)f1730, "clouds.js:193 alone"},
{(const void*)f1826, "groundwork.js:18 bare6"},
{(const void*)f1837, "roadpaint.js:15 surface"},
{(const void*)w1902, "roadpaint.js:75 function"},
{(const void*)w1949, "light.js:127 function"},
{(const void*)f1976, "roadview.js:214 deg"}, {(const void*)w1976, "roadview.js:214 deg"},
{(const void*)f1995, "roadview.js:327 clod"},
{(const void*)w2007, "roadview.js:343 forest"},
{(const void*)f2090, "roadview.js:490 fill"}, {(const void*)w2090, "roadview.js:490 fill"},
{(const void*)f2138, "roadview.js:602 rail3"}, {(const void*)w2138, "roadview.js:602 rail3"},
{(const void*)f2203, "roadview.js:727 side7"},
{(const void*)w2278, "roadview.js:272 draw"},
{(const void*)f2280, "roadview.js:277 rimFrom"},
{(const void*)w2307, "roadview.js:564 function"},
{(const void*)w2355, "roadview.js:811 function"},
{(const void*)f2375, "alpsland.js:46 gab"},
{(const void*)w2450, "nevadaview.js:325 function"},
{(const void*)f2551, "nevadacanyon.js:55 flush2"},
{(const void*)w2562, "nevadacity.js:132 function"},
{(const void*)w2617, "africalittles.js:104 function"},
{(const void*)f3017, "moonlock.js:72 P14"},
{(const void*)f3062, "mooncity.js:52 line8"},
{(const void*)w3109, "mooncity.js:110 function"},
{(const void*)w3205, "mooncity.js:217 function"},
{(const void*)f3210, "mooncity.js:229 pond"},
{(const void*)w3432, "japantokyo.js:58 function"},
{(const void*)f3461, "japantokyo.js:135 r"},
{(const void*)f3478, "japantokyo.js:146 screen2"},
{(const void*)w3549, "japantowns.js:23 function"},
{(const void*)f3584, "japansights.js:54 belltower"},
{(const void*)f3634, "japanlittles.js:22 robed2"},
{(const void*)w3702, "gallery.js:17 function"},
{(const void*)f3755, "borewall.js:41 g"},
{(const void*)f3820, "sites.js:296 crane2"},
{(const void*)w3928, "form3.js:31 function"},
{(const void*)w3933, "form3.js:40 function"},
{(const void*)w3999, "form3.js:120 function"},
{(const void*)f4014, "form3.js:127 wall22"},
{(const void*)f4133, "storypeople.js:16 P14"},
{(const void*)w4210, "meet.js:99 paint"},
{(const void*)f4215, "meet.js:110 at14"},
{(const void*)w4359, "solid.js:8 wing"},
{(const void*)f4395, "solid.js:37 X"},
{(const void*)w4487, "solid.js:90 function"},
{(const void*)f4601, "traffic.js:438 stripes2"},
{(const void*)f4603, "traffic.js:442 ustail"},
{(const void*)w4678, "rear.js:61 function"},
{(const void*)f4699, "fork.js:15 strip5"},
{(const void*)f4801, "pad.js:66 nearest"},
{(const void*)w4823, "builder.js:76 function"},
{(const void*)w4839, "builder.js:113 function"},
{(const void*)w4893, "builder.js:51 rest"},
{(const void*)w4926, "builder.js:136 function"},
{(const void*)f4940, "story.js:572 bark2"}, {(const void*)w4940, "story.js:572 bark2"},
{(const void*)w5065, "career.js:520 function"},
{(const void*)w5174, "career.js:905 function"},
{(const void*)f5215, "career.js:1057 d"},
{(const void*)f5218, "shopcal.js:7 page"},
{(const void*)f5223, "shopcal.js:10 P14"},
{(const void*)w5226, "shopcal.js:15 function"},
{(const void*)w5266, "shoprudy.js:37 function"},
{(const void*)w5292, "shoprudy.js:53 function"},
{(const void*)f5299, "shopcar.js:53 lift3"},
{(const void*)w5362, "shopollie.js:55 function"},
{(const void*)w5389, "shopollie.js:72 function"},
{(const void*)w5392, "shopollie.js:72 function"},
{(const void*)w5410, "shopollie.js:129 function"},
{(const void*)w5412, "shopollie.js:131 function"},
{(const void*)w5531, "shophome.js:68 function"},
{(const void*)w5532, "shophome.js:69 function"},
{(const void*)f5659, "shopshed.js:237 x"},
{(const void*)f5746, "shoppaint.js:40 booth"},
{(const void*)w5905, "shopdeal.js:91 function"},
{(const void*)w6013, "main.js:50 function"},
{(const void*)w6079, "main.js:518 function"},
{(const void*)w6093, "main.js:642 function"},
{(const void*)w6134, "draw.js:8 clamp"},
{(const void*)w6138, "draw.js:37 chip"},
{(const void*)w6225, "draw.js:232 setCar"},
{(const void*)w6281, "dials2.js:57 live"},
{(const void*)w6431, "dials2.js:437 function"},
{(const void*)f6469, "dials.js:68 z"},
{(const void*)w6617, "dials.js:360 live"},
{(const void*)w6967, "roadshape.js:35 marksOf"},
{(const void*)w7029, "townfolk.js:14 glowOf2"},
{(const void*)w7247, "germanydom.js:43 over2"},
{(const void*)w7261, "germanydom.js:58 r"},
{(const void*)w7400, "germanysights.js:7 chimney"},
{(const void*)w7519, "germanyland.js:56 function"},
{(const void*)w7528, "germanyland.js:65 has"},
{(const void*)w7542, "germanyland.js:109 function"},
{(const void*)w7648, "germanylittles.js:103 function"},
{(const void*)w7805, "roadfast.js:77 function"},
{(const void*)w7899, "roadroom.js:57 most"},
{(const void*)w7941, "roadhand.js:71 between"},
{(const void*)w7962, "roadround.js:10 side"},
{(const void*)w8061, "figure.js:36 crouch"},
{(const void*)w8083, "figure.js:59 guitar"},
{(const void*)w8085, "figure.js:61 fiddle"},
{(const void*)w8177, "fauna.js:110 STRIDE"},
{(const void*)w8183, "fauna.js:118 function"},
{(const void*)w8185, "fauna.js:119 function"},
{(const void*)w8232, "roadside.js:28 constructor"},
{(const void*)w8312, "stationroom.js:23 function"},
{(const void*)w8326, "stationroom.js:42 scare"},
{(const void*)g8327, "stationroom.js:45 begin"}, {(const void*)w8327, "stationroom.js:45 begin"},
{(const void*)w8356, "roadstop.js:98 function"},
{(const void*)w8402, "roadstop.js:184 function"},
{(const void*)w8583, "stationlife.js:26 life"},
{(const void*)w8687, "stationlife.js:176 function"},
{(const void*)w8832, "roadsky.js:73 propeller"},
{(const void*)w8896, "paint.js:69 function"},
{(const void*)w8963, "carart.js:1312 function"},
{(const void*)w9016, "shopwrecks.js:1 mesh"},
{(const void*)w9041, "shopthings.js:1 can"},
{(const void*)w9062, "shopthings.js:1 jacket"},
{(const void*)w9113, "roadage.js:67 looks"},
{(const void*)w9170, "roadage.js:140 dirt2"},
{(const void*)w9178, "roadage.js:150 function"},
{(const void*)w9188, "roadage.js:159 ageOf"},
{(const void*)w9293, "weather.js:65 mine"},
{(const void*)w9497, "shopthings.js:30 e"},
{(const void*)w9514, "shopthings.js:54 function"},
{(const void*)w9571, "shopthings.js:131 mouse"},
{(const void*)w9661, "roaddust.js:32 step"},
{(const void*)w9722, "stills.js:10 alive"},
{(const void*)w9815, "alpssights.js:31 borgo"},
{(const void*)w9942, "alpsland.js:24 function"},
{(const void*)w10016, "alpslittles.js:29 lungolago"},
{(const void*)w10060, "alps.js:23 rock"},
{(const void*)w10068, "alps.js:49 species"},
{(const void*)w10108, "nevadaview.js:30 saguaro"},
{(const void*)w10172, "nevadaview.js:233 bigboards"},
{(const void*)w10252, "nevadaland.js:8 range2"},
{(const void*)w10301, "nevadaland.js:143 function"},
{(const void*)w10304, "nevadaland.js:143 function"},
{(const void*)w10416, "nevadasights.js:51 slotgate"},
{(const void*)w10444, "nevadasights.js:86 houseboats"},
{(const void*)w10506, "nevadasights.js:157 feedlot"},
{(const void*)w10537, "nevadalittles.js:23 flock"},
{(const void*)w10634, "nevadalittles.js:145 hardhats"},
{(const void*)w10671, "nevadacity.js:6 atRoad"},
{(const void*)f10722, "nevadacity.js:110 h4"},
{(const void*)w10808, "africaplants.js:32 tuft"},
{(const void*)w10889, "africalittles.js:60 function"},
{(const void*)w10925, "africalittles.js:93 angler"},
{(const void*)w11015, "africaview.js:78 function"},
{(const void*)w11025, "africaview.js:160 function"},
{(const void*)f11041, "stalls.js:17 up6"},
{(const void*)w11244, "asiaview.js:302 rear"},
{(const void*)w11305, "asiaplaces.js:7 shade5"},
{(const void*)w11382, "asiaplaces.js:212 nightmarket"},
{(const void*)w11387, "asiaplaces.js:214 function"},
{(const void*)w11400, "asiaplaces.js:237 toddyman"},
{(const void*)w11424, "africaplaces.js:11 function"},
{(const void*)w11425, "africaplaces.js:17 roll"},
{(const void*)w11433, "africaplaces.js:25 rift"},
{(const void*)w11569, "africa.js:47 snow"},
{(const void*)w11701, "asia.js:36 species"},
{(const void*)w11740, "floridaview.js:21 sabal"},
{(const void*)w11998, "floridaplaces.js:192 function"},
{(const void*)w12045, "floridaplaces.js:233 function"},
{(const void*)w12129, "floridacity.js:48 yachtrow"},
{(const void*)w12181, "florida.js:84 function"},
{(const void*)w12226, "moonplace.js:17 function"},
{(const void*)w12252, "moonstamp.js:16 box"},
{(const void*)w12271, "moonstamp.js:58 drum"},
{(const void*)w12301, "moontown.js:13 dim"},
{(const void*)w12415, "mooncity.js:16 may"},
{(const void*)w12441, "mooncity.js:127 css"},
{(const void*)w12466, "mooncity.js:244 function"},
{(const void*)w12497, "moonlockview.js:31 brushes"},
{(const void*)w12516, "moonlockview.js:119 onto3"},
{(const void*)w12653, "dreamview.js:163 function"},
{(const void*)w12749, "japankit.js:106 treeOf"},
{(const void*)f13373, "sites.js:138 cane2"},
{(const void*)w13521, "moon.js:25 closed"},
{(const void*)w13553, "moon.js:62 q2"},
{(const void*)w13557, "moon.js:66 MOUTH"},
{(const void*)f13592, "moon.js:92 wr"},
{(const void*)w13844, "meet.js:1 canopy"},
{(const void*)w13863, "lineup.js:28 go"},
{(const void*)w13901, "cast.js:44 stride"},
{(const void*)w13917, "skyline.js:5 asia"},
{(const void*)w13920, "skyline.js:8 asia"},
{(const void*)w14009, "scene.js:116 function"},
{(const void*)w14021, "scene.js:117 function"},
{(const void*)w14024, "scene.js:118 function"},
{(const void*)w14028, "scene.js:121 function"},
{(const void*)w14131, "scene.js:220 things"},
{(const void*)w14180, "scene.js:283 drape"},
{(const void*)w14319, "traffic.js:15 function"},
{(const void*)w14409, "traffic.js:232 function"},
{(const void*)w14451, "traffic.js:288 lid"},
{(const void*)w14470, "traffic.js:316 back"},
{(const void*)w14489, "traffic.js:357 back"},
{(const void*)w14501, "traffic.js:371 nose"},
{(const void*)w14547, "traffic.js:467 back"},
{(const void*)w14554, "traffic.js:470 function"},
{(const void*)w14656, "traffic.js:648 lid"},
{(const void*)w14780, "young.js:11 function"},
{(const void*)w14848, "young.js:475 function"},
{(const void*)w14913, "street.js:198 dash"},
{(const void*)w14934, "street.js:376 rear"},
{(const void*)w14944, "street.js:484 rear"},
{(const void*)w14993, "icons.js:293 bonnet"},
{(const void*)w15020, "icons.js:576 draw"},
{(const void*)w15043, "cars3.js:19 mesh2"},
{(const void*)w15072, "cars3.js:259 bonnet"},
{(const void*)w15082, "cars3.js:338 rear"},
{(const void*)f15095, "cars3.js:459 q2"},
{(const void*)w15131, "cars2.js:356 front"},
{(const void*)w15160, "groupc.js:123 dash"},
{(const void*)f15179, "hoods.js:18 row7"},
{(const void*)w15181, "hoods.js:22 slits"},
{(const void*)f15238, "hoods.js:100 d"},
{(const void*)w15269, "out.js:20 loft"},
{(const void*)w15315, "maker.js:8 fill"},
{(const void*)w15466, "yard.js:40 paint"},
{(const void*)w15496, "others.js:44 function"},
{(const void*)w15727, "eight.js:8 function"},
{(const void*)w15833, "cab.js:74 function"},
{(const void*)w15894, "scene.js:128 look"},
{(const void*)w15895, "scene.js:129 scratch"},
{(const void*)w16100, "crash.js:120 blaze"},
{(const void*)w16109, "ride.js:6 clamp20"},
{(const void*)w16139, "ride.js:56 ahead"},
{(const void*)w16272, "garage.js:65 function"},
{(const void*)w16298, "rival.js:5 along2"},
{(const void*)w16534, "surroundlife.js:134 function"},
{(const void*)w16644, "surround.js:40 function"},
{(const void*)w16655, "surround.js:51 function"},
{(const void*)w16657, "surround.js:53 function"},
{(const void*)w16822, "surround.js:231 function"},
{(const void*)w16846, "surround.js:263 do"},
{(const void*)w16879, "station.js:47 function"},
{(const void*)w16883, "station.js:67 function"},
{(const void*)w16905, "station.js:126 function"},
{(const void*)w16956, "station.js:207 function"},
{(const void*)w17048, "announcer.js:70 function"},
{(const void*)w17070, "announcer.js:91 function"},
{(const void*)w17188, "venue.js:7 function"},
{(const void*)w17399, "tour.js:87 horn"},
{(const void*)w17446, "tour.js:210 function"},
{(const void*)w17498, "pad.js:38 learn"},
{(const void*)w17595, "story.js:124 none"},
{(const void*)w17602, "story.js:135 log"},
{(const void*)w17671, "story.js:264 tease"},
{(const void*)w17768, "story.js:425 act"},
{(const void*)w17801, "story.js:488 function"},
{(const void*)w17830, "career.js:15 money"},
{(const void*)w17877, "career.js:190 movesText"},
{(const void*)w17886, "career.js:207 roadable"},
{(const void*)w18078, "career.js:503 ok"},
{(const void*)w18150, "career.js:595 function"},
{(const void*)w18204, "career.js:665 roadSky"},
{(const void*)w18220, "career.js:705 function"},
{(const void*)w18231, "career.js:822 homeSum"},
{(const void*)w18240, "career.js:895 function"},
{(const void*)w18243, "career.js:907 function"},
{(const void*)w18377, "career.js:1040 function"},
{(const void*)w18452, "careerrun.js:78 fuel"},
{(const void*)w18465, "careerrun.js:97 word"},
{(const void*)w18532, "shoprudy.js:76 pumping"},
{(const void*)w18547, "shopcar.js:26 cover"},
{(const void*)w18731, "shopollie.js:112 function"},
{(const void*)w18772, "shopollie.js:180 function"},
{(const void*)w18815, "shophome.js:1 LIVE"},
{(const void*)w18885, "shopdrive.js:67 function"},
{(const void*)w18983, "shophome.js:130 function"},
{(const void*)w18995, "shophome.js:134 function"},
{(const void*)w19010, "shophome.js:138 at"},
{(const void*)w19081, "shopshed.js:80 key"},
{(const void*)w19108, "shopshed.js:102 function"},
{(const void*)w19255, "shoplife.js:34 function"},
{(const void*)w19289, "shoplife.js:45 function"},
{(const void*)w19352, "shopvoice.js:68 function"},
{(const void*)w19552, "shopview.js:50 label"},
{(const void*)w19556, "shopdeal.js:6 on10"},
{(const void*)w19594, "shopdeal.js:60 function"},
{(const void*)w19669, "shopfilm.js:55 function"},
{(const void*)w19735, "firstplaces.js:117 function"},
{(const void*)w19828, "firstevening.js:137 glass"},
{(const void*)w20012, "weekcard.js:34 tarmac2"},
{(const void*)w20072, "weekcard.js:104 back"},
{(const void*)w20074, "weekcard.js:107 function"},
{(const void*)w20082, "weekcard.js:112 function"},
{(const void*)w20129, "weekcard.js:143 function"},
{(const void*)w20165, "weekcard.js:170 function"},
{(const void*)w20191, "weekcard.js:182 function"},
{(const void*)w20238, "storyart.js:20 grass2"},
{(const void*)w20358, "storyart.js:109 live"},
{(const void*)w20510, "storyart.js:188 function"},
{(const void*)w20553, "storyart.js:202 live"},
{(const void*)w20740, "careerview.js:104 function"},
{(const void*)w20746, "careerview.js:112 function"},
{(const void*)w21079, "main.js:299 function"},
{(const void*)w21119, "main.js:352 function"},
{(const void*)w21170, "main.js:391 function"},
{(const void*)w21201, "main.js:411 function"},
{(const void*)w21236, "main.js:449 function"},
{(const void*)w21346, "main.js:509 hint2"},
{(const void*)endOf46, nullptr}};
extern const size_t PLACED46 = sizeof PLACES46 / sizeof(Place);
