#include "game.hpp"
// fittings 9189
Value f26(Value w_7186, Value t_7187, double a2_7188, double b_7189, Value K_7190) { Globals& G = *now_; if (missing(K_7190)) K_7190 = ({ const Value t258[] = {w_7186, t_7187}; call(G.kitOf2_298, undefined, t258, uint32_t(2)); }); 
Value l_7191 = Value(array()); double len2_7192 = ({ Value t259 = get(t_7187, NM(75), SITE(165)); (num(t259) - num(get(t_7187, NM(77), SITE(166)))); });
if ((len2_7192 > 180.0)) {
(void)({ Value t260 = get(K_7190, NM(79), SITE(167)); double t261 = Jmin((num(get(K_7190, NM(79), SITE(168))) * 0.5), (len2_7192 * 0.5)); f27(t260, t261, listed({get(K_7190, NM(80), SITE(169))}), TX(49), a2_7188, t_7187, len2_7192, b_7189, l_7191); });
}
(void)({ Value t262 = get(K_7190, NM(81), SITE(170)); f27(t262, Jmin(64.0, (len2_7192 * 0.32)), listed({Value((-1.0)), Value(1.0)}), TX(50), a2_7188, t_7187, len2_7192, b_7189, l_7191); });
(void)({ Value t263 = get(K_7190, NM(82), SITE(171)); f27(t263, 25.0, listed({Value((-1.0)), Value(1.0)}), TX(51), a2_7188, t_7187, len2_7192, b_7189, l_7191); });
return l_7191;
}
// function 9382
Value w45(const Call& c) { (void)c;   const double X_7317 = num(c.fn->held_()[0]);  Value t_7326 = c[0]; 
return Value((less(Value(X_7317), add(get(t_7326, NM(95), SITE(332)), Value(5.0)), 1) && (X_7317 < (num(get(t_7326, NM(96), SITE(333))) - 5.0))));
}
// watch2 10251
Value f103(Value f3_7789, Value X_7790, Value Y_7791, Value only2_7792) { Globals& G = *now_; 
Box* NEW_7804 = box();
if (!truthy(G.P_379)) {
{
(void)call(f3_7789, undefined, nullptr, uint32_t(0));
return Value(array());
}
}
Value out10_7793 = Value(array()); Value own8_7794 = Value(object());
Box* M7_7795 = box(null); Box* subs_7796 = box(Value(array())); Box* cur_7797 = box(null); Box* told5_7798 = box(Value(false)); Box* n3_7799 = box(Value(0.0));

Value before2_7802 = G.plant_388;
(void)(G.plant_388 = Value(function(w106, "plant", 5, {Value(reinterpret_cast<uint64_t>(M7_7795), 0), only2_7792, out10_7793, X_7790, Y_7791}, 2)));

NEW_7804->v = made(SHAPE(18), {Value(function(w108, "beginPath", 0, {Value(reinterpret_cast<uint64_t>(subs_7796), 0), Value(reinterpret_cast<uint64_t>(cur_7797), 0), Value(reinterpret_cast<uint64_t>(told5_7798), 0), own8_7794}, 0)), Value(function(w109, "moveTo", 2, {Value(reinterpret_cast<uint64_t>(cur_7797), 0), own8_7794, Value(reinterpret_cast<uint64_t>(subs_7796), 0), Value(reinterpret_cast<uint64_t>(M7_7795), 0)}, 0)), Value(function(w110, "lineTo", 2, {own8_7794, Value(reinterpret_cast<uint64_t>(cur_7797), 0), Value(reinterpret_cast<uint64_t>(subs_7796), 0), Value(reinterpret_cast<uint64_t>(M7_7795), 0)}, 0)), Value(function(w111, "closePath", 0, {Value(reinterpret_cast<uint64_t>(cur_7797), 0), own8_7794}, 0)), Value(function(w112, "quadraticCurveTo", 4, {Value(reinterpret_cast<uint64_t>(cur_7797), 0), own8_7794, Value(reinterpret_cast<uint64_t>(M7_7795), 0), Value(reinterpret_cast<uint64_t>(subs_7796), 0)}, 0)), Value(function(w114, "bezierCurveTo", 6, {Value(reinterpret_cast<uint64_t>(cur_7797), 0), own8_7794, Value(reinterpret_cast<uint64_t>(M7_7795), 0), Value(reinterpret_cast<uint64_t>(subs_7796), 0)}, 0)), Value(function(w116, "arc", 6, {Value(reinterpret_cast<uint64_t>(NEW_7804), 0), own8_7794}, 0)), Value(function(w117, "ellipse", 8, {Value(reinterpret_cast<uint64_t>(NEW_7804), 0), own8_7794}, 0)), Value(function(w118, "rect", 4, {Value(reinterpret_cast<uint64_t>(cur_7797), 0), own8_7794, Value(reinterpret_cast<uint64_t>(subs_7796), 0), Value(reinterpret_cast<uint64_t>(M7_7795), 0)}, 0)), Value(function(w119, "fill", 2, {own8_7794, Value(reinterpret_cast<uint64_t>(told5_7798), 0), Value(reinterpret_cast<uint64_t>(subs_7796), 0), X_7790, Y_7791, out10_7793, Value(reinterpret_cast<uint64_t>(n3_7799), 0)}, 0)), Value(function(w120, "fillText", 3, {out10_7793, X_7790, Y_7791, own8_7794, Value(reinterpret_cast<uint64_t>(M7_7795), 0)}, 0)), Value(function(w121, "fillRect", 4, {own8_7794, Value(reinterpret_cast<uint64_t>(M7_7795), 0), X_7790, Y_7791, out10_7793, Value(reinterpret_cast<uint64_t>(n3_7799), 0)}, 0))});
(void)({ Value t1014 = get(NEW_7804->v, NM(160), SITE(694)); ({ const Value t1013 = Value(function(w122, "", 8, {Value(reinterpret_cast<uint64_t>(cur_7797), 0), Value(reinterpret_cast<uint64_t>(subs_7796), 0), Value(reinterpret_cast<uint64_t>(M7_7795), 0)}, 0)); set(t1014, NM(101), t1013, SITE(695)); t1013; }); });
for (Walk t1015(G.MOVES_380); t1015.next();) { Value k_7911 = t1015.now();
(void)({ const Value t1016 = Value(function(w123, "", 0, {Value(reinterpret_cast<uint64_t>(M7_7795), 0), own8_7794, k_7911}, 0)); put(NEW_7804->v, k_7911, t1016); t1016; });
}
for (Keys t1017(NEW_7804->v); t1017.next();) { Value k_7912 = t1017.now();
{
Value was_7913 = ({ const Value t1018 = element(G.P_379, k_7912); put(own8_7794, k_7912, t1018); t1018; }); Value own__7914 = element(NEW_7804->v, k_7912);
(void)({ Value t1020 = G.P_379; ({ const Value t1019 = Value(function(w124, "", 0, {only2_7792, was_7913, own__7914}, 0)); put(t1020, k_7912, t1019); t1019; }); });
}
}
Value stop2_7805 = ({ Value t1022; t1022 = ({ const Value t1023 = G.G2_382; if (t1023.none()) goto L1021; get(t1023, NM(43), SITE(696)); }); L1021: t1022; });
if (truthy(G.G2_382)) {
(void)({ Value t1025 = G.G2_382; ({ const Value t1024 = Value(function(w125, "", 2, {stop2_7805}, 0)); set(t1025, NM(43), t1024, SITE(697)); t1024; }); });
}
{ Finally fin_1026([&] {
(void)(G.plant_388 = before2_7802);
if (truthy(G.G2_382)) {
(void)({ const Value t1027 = stop2_7805; set(G.G2_382, NM(43), t1027, SITE(698)); t1027; });
}
for (Keys t1028(NEW_7804->v); t1028.next();) { Value k_7917 = t1028.now();
(void)({ Value t1030 = G.P_379; ({ const Value t1029 = element(own8_7794, k_7917); put(t1030, k_7917, t1029); t1029; }); });
}
});
{
(void)call(f3_7789, undefined, nullptr, uint32_t(0));
}
}
return out10_7793;
}
// dimBox 10497
Value w140(const Call& c) { (void)c;   Box* P14_7939 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_7984 = c[0]; Value b_7985 = c[1]; Value w_7986 = c[2]; Value h4_7987 = c[3]; Value t1252 = c[4]; if (t1252.undef()) t1252 = Value(0.2); Value q2_7988 = t1252; 
(void)({ const Value t1253 = P14_7939->v; ({ const Value t1254[] = {listed({listed({a2_7984, b_7985}), listed({add(a2_7984, w_7986), b_7985}), listed({add(a2_7984, w_7986), add(b_7985, h4_7987)}), listed({a2_7984, add(b_7985, h4_7987)})}), q2_7988}; invoke(t1253, NM(250), SITE(832), t1254, uint32_t(2)); }); });
return undefined;
}
// long 10522
Value w143(const Call& c) { (void)c;   Box* P14_7939 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_8007 = c[0]; Value b_8008 = c[1]; Value w_8009 = c[2]; Value h4_8010 = c[3]; Value rise_8011 = c[4]; Value wall4_8012 = c[5]; Value roof4_8013 = c[6]; Value t1287 = c[7]; if (t1287.undef()) t1287 = Value(0.0); Value hip_8014 = t1287; Value t1288 = c[8]; if (t1288.undef()) t1288 = Value(0.5); Value ov3_8015 = t1288; 
(void)({ const Value t1289 = P14_7939->v; ({ const Value t1290[] = {a2_8007, b_8008, w_8009, h4_8010, wall4_8012}; invoke(t1289, NM(82), SITE(844), t1290, uint32_t(5)); }); });
(void)({ const Value t1291 = P14_7939->v; ({ const Value t1292[] = {listed({listed({Value((num(a2_8007) - num(ov3_8015))), Value((num(add(b_8008, h4_8010)) - 0.2))}), listed({add(Value((num(a2_8007) - (num(ov3_8015) * 0.4))), hip_8014), add(add(b_8008, h4_8010), rise_8011)}), listed({Value((num(({ Value t1293 = add(a2_8007, w_8009); add(t1293, Value((num(ov3_8015) * 0.4))); })) - num(hip_8014))), add(add(b_8008, h4_8010), rise_8011)}), listed({add(add(a2_8007, w_8009), ov3_8015), Value((num(add(b_8008, h4_8010)) - 0.2))})}), ({ const Value t1294 = P14_7939->v; ({ const Value t1295[] = {roof4_8013}; invoke(t1294, NM(249), SITE(845), t1295, uint32_t(1)); }); })}; invoke(t1291, NM(245), SITE(846), t1292, uint32_t(2)); }); });
return undefined;
}
// tree 10621
Value w154(const Call& c) { Globals& G = *now_; (void)c;   const double m3_7926 = num(c.fn->held_()[0]); const Value K_7918 = c.fn->held_()[1]; const Value c2_7921 = c.fn->held_()[2]; const Value X_7932 = c.fn->held_()[3]; const Value Y_7933 = c.fn->held_()[4]; const Value mat5_7931 = c.fn->held_()[5]; const Value col_7937 = c.fn->held_()[6]; const Value mixc16_7923 = c.fn->held_()[7]; const Value ink_7930 = c.fn->held_()[8]; const Value L3_7924 = c.fn->held_()[9]; const Value css12_7922 = c.fn->held_()[10]; const Value x_7928 = c.fn->held_()[11]; Box* ox_7938 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value dir_7927 = c.fn->held_()[13]; const double y_7929 = num(c.fn->held_()[14]);  Value a2_8105 = c[0]; Value b_8106 = c[1]; Value h4_8107 = c[2]; Value t1453 = c[3]; if (t1453.undef()) t1453 = TX(82); Value kind3_8108 = t1453; Value t1454 = c[4]; if (t1454.undef()) t1454 = Value(1.0); Value n3_8109 = t1454; 
Value was_8110 = ({ const Value t1455[] = {Value(true)}; call(G.still2_390, undefined, t1455, uint32_t(1)); }); Value s2_8111 = ({ const Value t1458 = ({ const bool t1457 = ((num(h4_8107) * m3_7926) > 40.0); !t1457 ? Value(t1457) : ({ Value t1456 = get(K_7918, NM(275), SITE(915)); element(t1456, add(kind3_8108, TX(104))); }); }); truthy(t1458) ? t1458 : element(get(K_7918, NM(275), SITE(916)), kind3_8108); }); bool leafless_8112 = (less(get(K_7918, NM(276), SITE(917)), Value(0.5), 1) && !truthy(({ const Value t1459 = listed({TX(105), TX(106), TX(107), TX(88), TX(108), TX(109), TX(110)}); ({ const Value t1460[] = {kind3_8108}; invoke(t1459, NM(277), SITE(918), t1460, uint32_t(1)); }); })));
if (leafless_8112) {
{
Value l_8115 = ({ Value t1461 = get(get(K_7918, NM(275), SITE(919)), NM(276), SITE(920)); element(t1461, Jmod(num(n3_8109), 6.0)); });
(void)({ const Value t1462 = c2_7921; invoke(t1462, NM(159), SITE(921), nullptr, uint32_t(0)); });
for (Walk t1463(l_8115); t1463.next();) { const Value t1464 = listOf(t1463.now()); Value p_8116 = element(t1464, 0.0); Value q2_8117 = element(t1464, 1.0); Value e_8118 = element(t1464, 2.0); Value g_8119 = element(t1464, 3.0); Value deep4_8120 = element(t1464, 4.0);
if ((((num(h4_8107) * m3_7926) > 26.0) || less(deep4_8120, Value(1.0), 1))) {
{
(void)({ const Value t1465 = c2_7921; ({ const Value t1466[] = {f127(add(a2_8105, Value((num(p_8116) * num(h4_8107)))), x_7928, ox_7938, m3_7926, dir_7927), Value(f128(add(b_8106, Value((num(q2_8117) * num(h4_8107)))), y_7929, m3_7926))}; invoke(t1465, NM(166), SITE(922), t1466, uint32_t(2)); }); });
(void)({ const Value t1467 = c2_7921; ({ const Value t1468[] = {f127(add(a2_8105, Value((num(e_8118) * num(h4_8107)))), x_7928, ox_7938, m3_7926, dir_7927), Value(f128(add(b_8106, Value((num(g_8119) * num(h4_8107)))), y_7929, m3_7926))}; invoke(t1467, NM(165), SITE(923), t1468, uint32_t(2)); }); });
}
}
}
(void)({ const Value t1470 = ({ const Value t1469[] = {listed({Value(92.0), Value(80.0), Value(70.0)})}; call(mat5_7931, undefined, t1469, uint32_t(1)); }); set(c2_7921, NM(158), t1470, SITE(924)); t1470; });
(void)({ const Value t1472 = ({ const Value t1471[] = {Value(((num(h4_8107) * m3_7926) * 0.012)), Value(0.7), Value(1.8)}; call(G.clamp4_222, undefined, t1471, uint32_t(3)); }); set(c2_7921, NM(162), t1472, SITE(925)); t1472; });
(void)({ const Value t1473 = c2_7921; invoke(t1473, NM(163), SITE(926), nullptr, uint32_t(0)); });
(void)({ const Value t1474[] = {was_8110}; call(G.still2_390, undefined, t1474, uint32_t(1)); });
return undefined;
}
}
(void)({ const Value t1475 = c2_7921; invoke(t1475, NM(159), SITE(927), nullptr, uint32_t(0)); });
(void)({ const Value t1476[] = {c2_7921, f127(a2_8105, x_7928, ox_7938, m3_7926, dir_7927), Value(f128(b_8106, y_7929, m3_7926)), Value((num(h4_8107) * m3_7926)), element(s2_8111, Jmod(num(n3_8109), num(lengthOf(s2_8111, SITE(928)))))}; call(G.grown_391, undefined, t1476, uint32_t(5)); });
(void)({ const Value t1477 = K_7918; ({ const Value t1478[] = {c2_7921, element(s2_8111, Jmod(num(n3_8109), num(lengthOf(s2_8111, SITE(929))))), f127(a2_8105, x_7928, ox_7938, m3_7926, dir_7927), Value(f128(b_8106, y_7929, m3_7926)), Value((num(h4_8107) * m3_7926))}; invoke(t1477, NM(278), SITE(930), t1478, uint32_t(5)); }); });
(void)({ const Value t1485 = f129(({ const Value t1479 = K_7918; ({ const Value t1480[] = {({ const Value t1481[] = {((equal(kind3_8108, TX(105)) || equal(kind3_8108, TX(107))) ? listed({Value(63.0), Value(76.0), Value(52.0)}) : ({ const Value t1482 = element(made(SHAPE(21), {listed({Value(92.0), Value(104.0), Value(72.0)})}), kind3_8108); truthy(t1482) ? t1482 : listed({Value(89.0), Value(105.0), Value(67.0)}); })), listed({Value(168.0), Value(132.0), Value(66.0)}), Value(({ double t1484 = ({ double t1483 = (equal(kind3_8108, TX(109)) ? 0.0 : 1.0); (t1483 * num(get(K_7918, NM(280), SITE(931)))); }); (t1484 * ((equal(kind3_8108, TX(105)) || equal(kind3_8108, TX(107))) ? 0.0 : 0.7)); }))}; call(mixc16_7923, undefined, t1481, uint32_t(3)); }), Value(0.45)}; invoke(t1479, NM(281), SITE(932), t1480, uint32_t(2)); }); }), mat5_7931); set(c2_7921, NM(25), t1485, SITE(933)); t1485; });
(void)({ const Value t1486 = c2_7921; invoke(t1486, NM(161), SITE(934), nullptr, uint32_t(0)); });
(void)({ const Value t1487 = ink_7930; set(c2_7921, NM(158), t1487, SITE(935)); t1487; });
(void)({ const double t1488 = 0.7; set(c2_7921, NM(162), Value(t1488), SITE(936)); t1488; });
(void)({ const Value t1489 = c2_7921; invoke(t1489, NM(31), SITE(937), nullptr, uint32_t(0)); });
(void)({ const Value t1490 = c2_7921; const Value t1492 = get(t1490, NM(45), SITE(938)); const double t1493 = (num(t1492) * 0.5); set(t1490, NM(45), Value(t1493), SITE(939)); t1493; });
(void)({ const Value t1494 = c2_7921; invoke(t1494, NM(163), SITE(940), nullptr, uint32_t(0)); });
(void)({ const Value t1495 = c2_7921; invoke(t1495, NM(38), SITE(941), nullptr, uint32_t(0)); });
double T5_8113 = (num(h4_8107) * m3_7926); Value w_8114 = ({ const bool t1497 = (T5_8113 > 28.0); !t1497 ? Value(t1497) : ({ const Value t1496[] = {kind3_8108, element(s2_8111, Jmod(num(n3_8109), num(lengthOf(s2_8111, SITE(942)))))}; call(G.workOf_378, undefined, t1496, uint32_t(2)); }); });
if (truthy(w_8114)) {
{
double k_8121 = (less(get(L3_7924, NM(84), SITE(943)), Value(0.0), 1) ? 1.0 : 0.0); double A3_8122 = ({ Value t1499 = ({ const Value t1498[] = {Value(((T5_8113 - 28.0) / 22.0))}; call(G.clamp4_222, undefined, t1498, uint32_t(1)); }); (num(t1499) * (0.28 + (0.72 * num(get(L3_7924, NM(263), SITE(944)))))); }); Value sun_8123 = ({ const Value t1500[] = {Value((0.45 + (0.55 * ({ Value t1502 = get(L3_7924, NM(262), SITE(945)); Jmax(num(t1502), ({ const double t1501 = (0.7 * num(get(L3_7924, NM(282), SITE(946)))); truthy(t1501) ? t1501 : 0.0; })); }))))}; call(G.clamp4_222, undefined, t1500, uint32_t(1)); });
(void)({ Value t1503 = get(w_8114, NM(203), SITE(947)); f155(t1503, G.BLACK2_395, (0.2 * A3_8122), c2_7921, X_7932, a2_8105, T5_8113, Y_7933, b_8106, css12_7922, x_7928, ox_7938, m3_7926, dir_7927, y_7929); });
(void)({ Value t1504 = element(get(w_8114, NM(204), SITE(948)), k_8121); Value t1505 = listed({Value(224.0), Value(226.0), Value(150.0)}); f155(t1504, t1505, ((0.13 * A3_8122) * num(sun_8123)), c2_7921, X_7932, a2_8105, T5_8113, Y_7933, b_8106, css12_7922, x_7928, ox_7938, m3_7926, dir_7927, y_7929); });
if ((T5_8113 > 72.0)) {
(void)({ Value t1506 = element(get(w_8114, NM(205), SITE(949)), k_8121); Value t1507 = listed({Value(224.0), Value(226.0), Value(150.0)}); f155(t1506, t1507, ((0.15 * A3_8122) * num(sun_8123)), c2_7921, X_7932, a2_8105, T5_8113, Y_7933, b_8106, css12_7922, x_7928, ox_7938, m3_7926, dir_7927, y_7929); });
}
if ((T5_8113 > 62.0)) {
(void)({ Value t1508 = get(w_8114, NM(207), SITE(950)); f155(t1508, G.BLACK2_395, (0.4 * A3_8122), c2_7921, X_7932, a2_8105, T5_8113, Y_7933, b_8106, css12_7922, x_7928, ox_7938, m3_7926, dir_7927, y_7929); });
}
}
}
if ((equal(kind3_8108, TX(82)) && (T5_8113 > 34.0))) {
{
(void)({ const Value t1510 = ({ const Value t1509[] = {listed({Value(98.0), Value(82.0), Value(66.0)})}; call(mat5_7931, undefined, t1509, uint32_t(1)); }); set(c2_7921, NM(25), t1510, SITE(951)); t1510; });
(void)({ const Value t1511 = c2_7921; ({ const Value t1512[] = {Value((num(f127(a2_8105, x_7928, ox_7938, m3_7926, dir_7927)) - (0.016 * T5_8113))), Value((f128(b_8106, y_7929, m3_7926) - (0.24 * T5_8113))), Value((0.032 * T5_8113)), Value((0.24 * T5_8113))}; invoke(t1511, NM(44), SITE(952), t1512, uint32_t(4)); }); });
}
}
(void)({ const Value t1513[] = {was_8110}; call(G.still2_390, undefined, t1513, uint32_t(1)); });
return undefined;
}
// function 11487
Value w181(const Call& c) { (void)c;   const Value k_8428 = c.fn->held_()[0]; const Value b_8407 = c.fn->held_()[1]; const Value W8_8427 = c.fn->held_()[2];   
Value l_8446 = Value(array()); double n3_8447 = (truthy(get(k_8428, NM(336), SITE(1491))) ? 110.0 : 64.0);
{ double e_8448 = (-n3_8447);
for (; (e_8448 <= n3_8447); (e_8448 = (e_8448 + 1.0))) {
{
Value X_8449 = ({ Value t2230 = get(b_8407, NM(77), SITE(1492)); add(t2230, Value((({ double t2229 = (e_8448 / n3_8447); (t2229 * num(get(b_8407, NM(345), SITE(1493)))); }) * 0.9999))); }); Value S37_8450 = ({ const Value t2231 = W8_8427; ({ const Value t2232[] = {b_8407, X_8449}; invoke(t2231, NM(347), SITE(1494), t2232, uint32_t(2)); }); });
if (truthy(S37_8450)) {
(void)({ const Value t2233 = l_8446; ({ const Value t2234[] = {listed({X_8449, element(S37_8450, 0.0), element(S37_8450, 1.0)})}; invoke(t2233, NM(2), SITE(1495), t2234, uint32_t(1)); }); });
}
}
} }
return l_8446;
}
// narrow 12724
Value f224(Value P14_8783, double a2_8784, double w_8785, double h4_8786, Value q2_8787, double i_8788, Value m3_8789) { 
double R3_8790 = Jmin((w_8785 * 0.85), 8.0);
(void)({ const Value t2809 = P14_8783; ({ const Value t2810[] = {Value(a2_8784), Value((-2.0)), Value(w_8785), Value((h4_8786 + 2.0)), q2_8787}; invoke(t2809, NM(82), SITE(1811), t2810, uint32_t(5)); }); });
double k_8792 = double(i32((num(f225(1.0, i_8788)) * 3.0)) | i32(0.0));
if ((k_8792 == 0.0)) {
(void)({ const Value t2811 = P14_8783; ({ const Value t2812[] = {Value(a2_8784), Value((h4_8786 - 0.1)), Value(w_8785), Value(0.1), Value(R3_8790), q2_8787, listed({Value(106.0), Value(78.0), Value(70.0)}), Value(0.25)}; invoke(t2811, NM(253), SITE(1812), t2812, uint32_t(8)); }); });
} else {
if ((k_8792 == 1.0)) {
{
(void)({ const Value t2813 = P14_8783; ({ const Value t2814[] = {listed({listed({Value(a2_8784), Value(h4_8786)}), listed({Value(a2_8784), Value((h4_8786 + (R3_8790 * 0.3)))}), listed({Value((a2_8784 + (w_8785 * 0.16))), Value((h4_8786 + (R3_8790 * 0.3)))}), listed({Value((a2_8784 + (w_8785 * 0.16))), Value((h4_8786 + (R3_8790 * 0.66)))}), listed({Value((a2_8784 + (w_8785 * 0.34))), Value((h4_8786 + (R3_8790 * 0.66)))}), listed({Value((a2_8784 + (w_8785 * 0.34))), Value((h4_8786 + R3_8790))}), listed({Value((a2_8784 + (w_8785 * 0.66))), Value((h4_8786 + R3_8790))}), listed({Value((a2_8784 + (w_8785 * 0.66))), Value((h4_8786 + (R3_8790 * 0.66)))}), listed({Value((a2_8784 + (w_8785 * 0.84))), Value((h4_8786 + (R3_8790 * 0.66)))}), listed({Value((a2_8784 + (w_8785 * 0.84))), Value((h4_8786 + (R3_8790 * 0.3)))}), listed({Value((a2_8784 + w_8785)), Value((h4_8786 + (R3_8790 * 0.3)))}), listed({Value((a2_8784 + w_8785)), Value(h4_8786)})}), q2_8787}; invoke(t2813, NM(245), SITE(1813), t2814, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t2815 = P14_8783; ({ const Value t2816[] = {listed({listed({Value((a2_8784 - 0.2)), Value((h4_8786 - 0.1))}), listed({Value((a2_8784 + (w_8785 * 0.12))), Value((h4_8786 + (R3_8790 * 0.9)))}), listed({Value((a2_8784 + (w_8785 * 0.88))), Value((h4_8786 + (R3_8790 * 0.9)))}), listed({Value(((a2_8784 + w_8785) + 0.2)), Value((h4_8786 - 0.1))})}), ({ const Value t2817 = P14_8783; ({ const Value t2818[] = {listed({Value(98.0), Value(84.0), Value(82.0)})}; invoke(t2817, NM(249), SITE(1814), t2818, uint32_t(1)); }); })}; invoke(t2815, NM(245), SITE(1815), t2816, uint32_t(2)); }); });
if (less(m3_8789, Value(1.2), 1)) {
{ double e_8797 = 0.0; double l_8798 = ((w_8785 > 9.5) ? 3.0 : 2.0);
for (; (e_8797 < l_8798); (e_8797 = (e_8797 + 1.0))) {
{
double u_8799 = ((a2_8784 + ((w_8785 * (e_8797 + 1.0)) / (l_8798 + 1.0))) - 0.85);
(void)({ const Value t2820 = P14_8783; ({ const Value t2821[] = {Value(u_8799), Value((h4_8786 + 1.0)), Value(1.7), Value(2.1), q2_8787}; invoke(t2820, NM(82), SITE(1816), t2821, uint32_t(5)); }); });
(void)({ const Value t2822 = P14_8783; ({ const Value t2823[] = {listed({listed({Value((u_8799 - 0.2)), Value((h4_8786 + 3.1))}), listed({Value((u_8799 + 0.2)), Value((h4_8786 + 3.7))}), listed({Value((u_8799 + 1.5)), Value((h4_8786 + 3.7))}), listed({Value((u_8799 + 1.9)), Value((h4_8786 + 3.1))})}), ({ const Value t2824 = P14_8783; ({ const Value t2825[] = {listed({Value(98.0), Value(84.0), Value(82.0)})}; invoke(t2824, NM(249), SITE(1817), t2825, uint32_t(1)); }); })}; invoke(t2822, NM(245), SITE(1818), t2823, uint32_t(2)); }); });
(void)({ const Value t2826 = P14_8783; ({ const Value t2827[] = {Value((u_8799 + 0.4)), Value((h4_8786 + 1.35)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.9), Value(1.4), Value(((i_8788 * 5.0) + e_8797)), (less(m3_8789, Value(3.0), 1) ? made(SHAPE(30), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t2826, NM(254), SITE(1819), t2827, uint32_t(10)); }); });
}
} }
}
}
}
}
if (((k_8792 < 2.0) && less(m3_8789, Value(1.2), 1))) {
{
(void)({ const Value t2828 = P14_8783; ({ const Value t2829[] = {Value(((a2_8784 + (w_8785 / 2.0)) - 0.5)), Value((h4_8786 + (R3_8790 * 0.3))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.5), Value(((i_8788 * 5.0) + 9.0)), (less(m3_8789, Value(3.0), 1) ? made(SHAPE(30), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t2828, NM(254), SITE(1820), t2829, uint32_t(10)); }); });
if ((w_8785 > 7.5)) {
(void)({ const Value t2830 = P14_8783; ({ const Value t2831[] = {Value(((a2_8784 + (w_8785 * 0.27)) - 0.4)), Value((h4_8786 + 0.55)), Value(2.0), Value(1.0), Value((w_8785 * 0.46)), Value(0.0), Value(0.8), Value(1.2), Value(((i_8788 * 5.0) + 11.0)), (less(m3_8789, Value(3.0), 1) ? made(SHAPE(30), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t2830, NM(254), SITE(1821), t2831, uint32_t(10)); }); });
}
}
}
double fl_8793 = Jmax(3.0, Jround(((h4_8786 - 3.4) / 3.0))); double n3_8794 = Jmax(2.0, Jround((w_8785 / 2.6))); double up6_8795 = ((h4_8786 - 4.4) / (fl_8793 - 1.0));
(void)({ const Value t2832 = P14_8783; ({ const Value t2833[] = {Value((a2_8784 + (w_8785 * 0.14))), Value(4.5), Value(n3_8794), Value((fl_8793 - 1.0)), Value((((w_8785 * 0.74) / (n3_8794 - 0.28)) * 0.98)), Value(up6_8795), Value((((w_8785 * 0.74) / n3_8794) * 0.52)), Value(1.7), Value(((i_8788 * 7.0) + 3.0)), (less(m3_8789, Value(3.0), 1) ? made(SHAPE(30), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t2832, NM(254), SITE(1822), t2833, uint32_t(10)); }); });
return undefined;
}
// plain11 19170
Value f317(Value x2_9604, double m3_9514, Value X_9512, Value E2_9520, Value H6_9518, Value G16_9519) { Globals& G = *now_; 
double a2_9605 = 0.0; double b_9606 = m3_9514;
while ((({ double t4805 = b_9606; (t4805 - a2_9605); }) > 1.0)) {
{
double q2_9612 = double(i32(({ double t4806 = a2_9605; (t4806 + b_9606); })) >> (u32(1.0) & 31));
if (less(element(X_9512, q2_9612), x2_9604, 2)) {
(void)(a2_9605 = q2_9612);
} else {
(void)(b_9606 = q2_9612);
}
}
}
double i_9607 = (truthy(({ const Value t4810 = element(E2_9520, a2_9605); !truthy(t4810) ? t4810 : Value(less(x2_9604, ({ Value t4809 = element(X_9512, a2_9605); add(t4809, element(E2_9520, a2_9605)); }), 0)); })) ? a2_9605 : (truthy(({ const Value t4808 = element(E2_9520, b_9606); !truthy(t4808) ? t4808 : Value(less(x2_9604, Value(({ Value t4807 = element(X_9512, b_9606); (num(t4807) - num(element(E2_9520, b_9606))); })), 1)); })) ? b_9606 : (-1.0)));
if ((i_9607 < 0.0)) {
return listed({({ Value t4812 = element(H6_9518, a2_9605); add(t4812, Value(({ Value t4811 = element(G16_9519, a2_9605); (num(t4811) * (num(x2_9604) - num(element(X_9512, a2_9605)))); }))); }), element(G16_9519, a2_9605), Value(0.0)});
}
Value e_9608 = element(E2_9520, i_9607); Value t_9609 = ({ const Value t4813[] = {Value(({ Value t4814 = add(Value((num(x2_9604) - num(element(X_9512, i_9607)))), e_9608); (num(t4814) / (2.0 * num(e_9608))); }))}; call(G.clamp4_222, undefined, t4813, uint32_t(1)); }); Value g0_9610 = element(G16_9519, (i_9607 - 1.0)); double dg_9611 = (num(element(G16_9519, i_9607)) - num(g0_9610));
return listed({Value(({ double t4819 = ({ double t4816 = ({ Value t4815 = element(H6_9518, i_9607); (num(t4815) - (num(g0_9610) * num(e_9608))); }); (t4816 + (((num(g0_9610) * 2.0) * num(e_9608)) * num(t_9609))); }); (t4819 + ({ double t4818 = ((dg_9611 * 2.0) * num(e_9608)); (t4818 * num(({ const Value t4817[] = {t_9609}; call(G.area2_658, undefined, t4817, uint32_t(1)); }))); })); })), add(g0_9610, Value((dg_9611 * num(({ const Value t4820[] = {t_9609}; call(G.S2_224, undefined, t4820, uint32_t(1)); }))))), Value(({ double t4822 = ({ double t4821 = ((dg_9611 * 6.0) * num(t_9609)); (t4821 * (1.0 - num(t_9609))); }); (t4822 / (2.0 * num(e_9608))); }))});
}
// function 19633
Value w439(const Call& c) { (void)c;   const Value s2_10028 = c.fn->held_()[0];  Value i_10033 = c[0]; 
return Value(less(get(i_10033, NM(77), SITE(3411)), s2_10028, 1));
}
// at14 20214
Value f473(Value x_10308, Value s2_10288, Value dir_10289, Value mid5_10292) { 
return add(s2_10288, Value((num(dir_10289) * (num(x_10308) - num(mid5_10292)))));
}
// shine 20306
Value f478(Value c2_10319, Value x_10320, Value y_10321, double r_10322, Value rgb10_10323) { 
Value g_10324 = ({ const Value t5865 = c2_10319; ({ const Value t5866[] = {x_10320, y_10321, Value(0.0), x_10320, y_10321, Value(r_10322)}; invoke(t5865, NM(42), SITE(3775), t5866, uint32_t(6)); }); });
for (Walk t5867(listed({listed({Value(0.0), Value(0.95)}), listed({Value(0.18), Value(0.7)}), listed({Value(0.42), Value(0.2)}), listed({Value(1.0), Value(0.0)})})); t5867.next();) { const Value t5868 = listOf(t5867.now()); Value q2_10325 = element(t5868, 0.0); Value a2_10326 = element(t5868, 1.0);
(void)({ const Value t5869 = g_10324; ({ const Value t5870[] = {q2_10325, glue({TX(85), rgb10_10323, TX(1), a2_10326, TX(21)})}; invoke(t5869, NM(43), SITE(3776), t5870, uint32_t(2)); }); });
}
(void)({ const Value t5871 = g_10324; set(c2_10319, NM(25), t5871, SITE(3777)); t5871; });
(void)({ const Value t5872 = c2_10319; ({ const Value t5873[] = {Value((num(x_10320) - r_10322)), Value((num(y_10321) - r_10322)), Value((2.0 * r_10322)), Value((2.0 * r_10322))}; invoke(t5872, NM(44), SITE(3778), t5873, uint32_t(4)); }); });
return undefined;
}
// bread 25665
Value w569(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value area5_10986 = c.fn->held_()[3];   
return ({ double t7822 = (num(x_10991) - 0.03); f555(Value(t7822), y_10992, 0.16, 0.055, ({ const Value t7821[] = {TX(352)}; call(tint4_10983, undefined, t7821, uint32_t(1)); }), undefined, area5_10986); });
}
// near13 30888
Value f840(Value X_12597, Value i_12571) { Globals& G = *now_; 
return ({ const Value t13208[] = {Value((num(X_12597) - num(get(i_12571, NM(77), SITE(8506)))))}; call(G.tarmac_1009, undefined, t13208, uint32_t(1)); });
}
Value w840(const Call& c) { (void)c; const Value i_12571 = c.fn->held_()[0]; return Value(f840(c[0], i_12571)); }
// function 30967
Value w854(const Call& c) { (void)c;   const Value c2_12628 = c.fn->held_()[0]; const Value K_12626 = c.fn->held_()[1]; const Value i_12627 = c.fn->held_()[2]; const Value key7_12652 = c.fn->held_()[3]; const Value B12_12659 = c.fn->held_()[4]; const double x_12660 = num(c.fn->held_()[5]); const double w_12661 = num(c.fn->held_()[6]); const double up6_12656 = num(c.fn->held_()[7]); const Value draw4_12657 = c.fn->held_()[8]; const Value ink_12635 = c.fn->held_()[9]; const Value z_12653 = c.fn->held_()[10];   
(void)({ const Value t13295 = c2_12628; invoke(t13295, NM(31), SITE(8560), nullptr, uint32_t(0)); });
(void)({ const Value t13296 = K_12626; ({ const Value t13297[] = {glue({TX(41), Value(Jround(num(get(i_12627, NM(77), SITE(8561))))), TX(115), key7_12652}), ({ const Value t13298 = B12_12659; ({ const Value t13299[] = {Value(x_12660)}; invoke(t13298, NM(83), SITE(8562), t13299, uint32_t(1)); }); }), ({ const Value t13300 = B12_12659; ({ const Value t13301[] = {Value(0.0), Value(x_12660)}; invoke(t13300, NM(241), SITE(8563), t13301, uint32_t(2)); }); }), get(B12_12659, NM(235), SITE(8564)), listed({Value((-w_12661)), Value(up6_12656), Value(w_12661), Value(1.6)}), Value(function(w855, "", 2, {draw4_12657}, 2)), Value(function(w856, "", 1, {i_12627, ink_12635, z_12653}, 2))}; invoke(t13296, NM(638), SITE(8565), t13297, uint32_t(7)); }); });
(void)({ const Value t13302 = c2_12628; invoke(t13302, NM(38), SITE(8566), nullptr, uint32_t(0)); });
return undefined;
}
// function 31686
Value w937(const Call& c) { (void)c;     Value S38_12949 = c[0]; 
return ({ Obj* t14467 = object(4); copyInto(t14467, ({ const Value t14468 = S38_12949; ({ const Value t14469[] = {({ const Value t14470 = S38_12949; ({ const Value t14471[] = {TX(672), TX(886)}; invoke(t14470, NM(919), SITE(9192), t14471, uint32_t(2)); }); })}; invoke(t14468, NM(909), SITE(9193), t14469, uint32_t(1)); }); })); t14467->put(NM(147), ({ const Value t14472 = S38_12949; ({ const Value t14473[] = {TX(430), TX(961)}; invoke(t14472, NM(919), SITE(9194), t14473, uint32_t(2)); }); })); t14467->put(NM(143), Value(4.0)); t14467->put(NM(144), ({ const Value t14474 = S38_12949; ({ const Value t14475[] = {TX(837), TX(430)}; invoke(t14474, NM(919), SITE(9195), t14475, uint32_t(2)); }); })); Value{t14467}; });
}
// function 33427
Value w1184(const Call& c) { (void)c;     Value a2_13489 = c[0]; 
(void)({ const Value t18305 = TX(151); set(a2_13489, NM(57), t18305, SITE(11792)); t18305; });
(void)({ const Value t18306 = TX(383); set(a2_13489, NM(149), t18306, SITE(11793)); t18306; });
return undefined;
}
// function 33840
Value w1240(const Call& c) { (void)c;     Value a2_13592 = c[0]; 
return ({ const Value t19128 = TX(790); set(a2_13592, NM(113), t19128, SITE(12393)); t19128; });
}
// function 34078
static Sleeper g1259(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13655 = c[0]; 
Value n3_13656 = ({ const Value t19482 = S37_13655; ({ const Value t19483[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t19482, NM(919), SITE(12591), t19483, uint32_t(3)); }); }); Value l_13657 = ({ const Value t19484 = global(NM(154), SITE(12592)); ({ const Value t19485[] = {made(SHAPE(11), {n3_13656}), Value(function(w1260, "", 2, {S37_13655}, 2))}; invoke(t19484, NM(100), SITE(12593), t19485, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19486 = S37_13655; ({ Arr* t19487 = array(1); spread(t19487, ({ const Value t19488 = l_13657; ({ const Value t19489[] = {Value(function(w1261, "", 2, {l_13657, S37_13655}, 2))}; invoke(t19488, NM(16), SITE(12594), t19489, uint32_t(1)); }); })); const Value t19487r = invoke(t19486, NM(270), SITE(12595), t19487->a, uint32_t(t19487->n)); keep(t19487); t19487r; }); })});
co_return undefined;
}
Value w1259(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1259(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34131
Value w1267(const Call& c) { (void)c;   const Value S37_13672 = c.fn->held_()[0];  Value __13674 = c[0]; Value i_13675 = c[1]; 
return ({ const Value t19608 = S37_13672; ({ const Value t19609[] = {({ const Value t19610 = S37_13672; ({ const Value t19611[] = {TX(672), TX(886), TX(39), TX(718)}; invoke(t19610, NM(919), SITE(12671), t19611, uint32_t(4)); }); }), TX(12)}; invoke(t19608, NM(920), SITE(12672), t19609, uint32_t(2)); }); });
}
// function 34545
Value w1318(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_13810 = c.fn->held_()[0]; const Value k_13811 = c.fn->held_()[1];  Value __13815 = c[0]; Value i_13816 = c[1]; 
return ({ const Value t20548 = S37_13810; ({ const Value t20549[] = {k_13811, null, made(SHAPE(197), {Value(Jmax((-60.0), ({ double t20550 = (num(element(get(S37_13810, NM(322), SITE(13295)), 0.0)) - 1.5); (t20550 - (num(i_13816) * 0.8)); }))), ({ Value t20551 = get(G.Z_1127, NM(533), SITE(13296)); add(t20551, Value(((Jmod(num(i_13816), 3.0) - 1.0) * 0.35))); })})}; invoke(t20548, NM(921), SITE(13297), t20549, uint32_t(3)); }); });
}
// moonRest 34615
Value f1325(Value P14_13847) { Globals& G = *now_; 

(void)({ Value t20618 = made(SHAPE(260), {listed({TX(669), TX(678), TX(62)}), Value(1.0)}); f1326(TX(1236), 0.0, t20618, Value(function(w1329, "", 1, {}, 0)), P14_13847); });
(void)({ Value t20619 = made(SHAPE(261), {listed({TX(669), TX(678), TX(662)}), Value(6.0)}); f1326(TX(1237), 0.0, t20619, Value(function(w1330, "", 1, {}, 0)), P14_13847); });
(void)({ Value t20620 = made(SHAPE(261), {listed({TX(669), TX(678), TX(662)}), Value(8.0)}); f1326(TX(1238), 1.0, t20620, Value(function(w1331, "", 1, {}, 0)), P14_13847); });
(void)({ Value t20621 = made(SHAPE(261), {listed({TX(62), TX(678), TX(669)}), Value(4.0)}); f1326(TX(1239), 1.0, t20621, Value(function(w1332, "", 1, {}, 0)), P14_13847); });
(void)({ Value t20623 = made(SHAPE(262), {TX(663)}); f1327(TX(1240), 0.0, t20623, ({ const Value t20622[] = {made(SHAPE(252), {listed({TX(672), TX(886), TX(944), TX(721), TX(718)}), listed({Value(3.0), Value(4.0)}), listed({listed({TX(1166), TX(676), TX(1241)}), listed({TX(1009), TX(623), TX(1242)}), listed({TX(1009), TX(814), TX(1243)})})})}; call(G.meal_1117, undefined, t20622, uint32_t(1)); }), P14_13847); });
(void)({ Value t20625 = made(SHAPE(262), {TX(663)}); f1327(TX(1244), 0.0, t20625, ({ const Value t20624[] = {made(SHAPE(263), {listed({TX(39), TX(671), TX(672), TX(886)}), listed({Value(2.0)}), listed({Value(5.0), Value(7.0)}), listed({listed({TX(1009), TX(814), TX(1245)}), listed({TX(1166), TX(676), TX(408)})})})}; call(G.meal_1117, undefined, t20624, uint32_t(1)); }), P14_13847); });
(void)({ Value t20627 = made(SHAPE(262), {TX(663)}); f1327(TX(1246), 0.0, t20627, ({ const Value t20626[] = {made(SHAPE(263), {listed({TX(679), TX(987), TX(689)}), listed({Value(2.0), Value(3.0)}), listed({Value(3.0), Value(4.0)}), listed({listed({TX(1166), TX(832), TX(1247)}), listed({TX(1009), TX(694), TX(837)})})})}; call(G.meal_1117, undefined, t20626, uint32_t(1)); }), P14_13847); });
(void)({ Value t20629 = made(SHAPE(262), {TX(663)}); f1327(TX(1248), 1.0, t20629, ({ const Value t20628[] = {made(SHAPE(263), {listed({TX(39), TX(671), TX(672)}), listed({Value(4.0)}), listed({Value(6.0), Value(8.0)}), listed({listed({TX(1010), TX(693)}), listed({TX(866), TX(693)}), listed({TX(1009), TX(694), TX(1243)})})})}; call(G.meal_1117, undefined, t20628, uint32_t(1)); }), P14_13847); });
(void)({ Value t20630 = made(SHAPE(262), {TX(663)}); f1327(TX(1249), 0.0, t20630, Value(function(w1333, "", 1, {}, 0)), P14_13847); });
(void)({ Value t20631 = made(SHAPE(262), {TX(663)}); f1327(TX(1250), 0.0, t20631, Value(function(w1334, "", 1, {}, 0)), P14_13847); });
(void)({ Value t20632 = made(SHAPE(262), {TX(663)}); f1327(TX(1251), 2.0, t20632, Value(function(w1335, "", 1, {}, 0)), P14_13847); });
(void)({ Value t20633 = made(SHAPE(264), {TX(62), Value(1.0), TX(1253)}); f1327(TX(1252), 1.0, t20633, Value(function(w1336, "", 1, {}, 0)), P14_13847); });
(void)({ Value t20634 = made(SHAPE(265), {get(G.WC_1085, NM(861), SITE(13342)), TX(62), Value(1.0)}); f1327(TX(1254), 0.0, t20634, Value(function(w1337, "", 1, {}, 0)), P14_13847); });
(void)({ Value t20635 = made(SHAPE(265), {Value((num(get(G.WC_1085, NM(861), SITE(13343))) - 2.0)), TX(62), Value(1.0)}); f1327(TX(1255), 0.0, t20635, Value(function(w1338, "", 1, {}, 0)), P14_13847); });
(void)({ Value t20636 = made(SHAPE(265), {get(G.WC_1085, NM(96), SITE(13344)), TX(62), Value(1.0)}); f1327(TX(1256), 0.0, t20636, Value(function(w1342, "", 1, {}, 0)), P14_13847); });
(void)({ Value t20637 = made(SHAPE(265), {Value(G.BOARD_1088), TX(62), Value(1.0)}); f1327(TX(1257), 0.0, t20637, Value(function(w1343, "", 1, {}, 0)), P14_13847); });
(void)({ Value t20638 = made(SHAPE(265), {Value(G.SCOPE_1089), TX(662), Value(1.0)}); f1327(TX(1258), 0.0, t20638, Value(function(w1348, "", 1, {}, 0)), P14_13847); });
(void)({ Value t20639 = made(SHAPE(261), {TX(662), Value(3.0)}); f1327(TX(1259), 0.0, t20639, Value(function(w1349, "", 1, {}, 0)), P14_13847); });
(void)({ Value t20640 = made(SHAPE(261), {listed({TX(62), TX(699), TX(678)}), Value(2.4)}); f1327(TX(1260), 0.0, t20640, Value(function(w1352, "", 1, {}, 0)), P14_13847); });
(void)({ Value t20641 = made(SHAPE(261), {listed({TX(662), TX(669)}), Value(3.4)}); f1327(TX(1261), 0.0, t20641, Value(function(w1353, "", 1, {}, 0)), P14_13847); });
(void)({ Value t20642 = made(SHAPE(261), {TX(662), Value(8.0)}); f1327(TX(1262), 0.0, t20642, Value(function(w1354, "", 1, {}, 0)), P14_13847); });
(void)({ Value t20643 = made(SHAPE(261), {TX(662), Value(4.0)}); f1327(TX(1263), 1.0, t20643, Value(function(w1358, "", 1, {}, 0)), P14_13847); });
(void)({ Value t20644 = made(SHAPE(261), {TX(662), Value(4.6)}); f1327(TX(1264), 1.0, t20644, Value(function(w1363, "", 1, {}, 0)), P14_13847); });
(void)({ Value t20645 = made(SHAPE(261), {TX(662), Value(4.0)}); f1327(TX(1265), 1.0, t20645, Value(function(w1369, "", 1, {}, 0)), P14_13847); });
(void)({ Value t20646 = made(SHAPE(265), {get(G.WC_1085, NM(861), SITE(13345)), TX(62), Value(1.0)}); f1327(TX(1266), 2.0, t20646, Value(function(w1370, "", 1, {}, 0)), P14_13847); });
(void)({ Value t20647 = made(SHAPE(266), {TX(663), Value(true), TX(1268)}); f1327(TX(1267), 3.0, t20647, Value(function(w1371, "", 1, {}, 0)), P14_13847); });
return undefined;
}
// visit 35129
static Sleeper g1379(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14019 = c[0]; Value car3_14020 = c[1]; 
Value N8_14021 = get(S37_14019, NM(939), SITE(14038)); Value work2_14022 = ({ const Value t21726 = listed({TX(1284), TX(946), TX(1285), TX(1286), TX(1287)}); ({ const Value t21727[] = {get(get(car3_14020, NM(236), SITE(14039)), NM(135), SITE(14040))}; invoke(t21726, NM(277), SITE(14041), t21727, uint32_t(1)); }); }); Value who4_14023 = (truthy(({ const Value t21734 = work2_14022; !truthy(t21734) ? t21734 : ({ const Value t21732 = S37_14019; ({ const Value t21733[] = {Value(0.6)}; invoke(t21732, NM(221), SITE(14044), t21733, uint32_t(1)); }); }); })) ? ({ const Value t21728 = S37_14019; ({ const Value t21729[] = {TX(679), TX(689), TX(987)}; invoke(t21728, NM(919), SITE(14042), t21729, uint32_t(3)); }); }) : ({ const Value t21730 = S37_14019; ({ const Value t21731[] = {TX(672), TX(886), TX(672), TX(886), TX(39), TX(671), TX(718), TX(912)}; invoke(t21730, NM(919), SITE(14043), t21731, uint32_t(8)); }); })); Value d_14024 = ({ const Value t21735 = car3_14020; ({ const Value t21736[] = {who4_14023}; invoke(t21735, NM(924), SITE(14045), t21736, uint32_t(1)); }); }); Value others_14025 = (((equal(get(get(car3_14020, NM(236), SITE(14047)), NM(135), SITE(14048)), TX(1288)) || equal(get(get(car3_14020, NM(236), SITE(14049)), NM(135), SITE(14050)), TX(1289))) || equal(get(get(car3_14020, NM(236), SITE(14051)), NM(135), SITE(14052)), TX(1160))) ? Value(0.0) : ({ const Value t21737 = S37_14019; ({ const Value t21738[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0), Value(1.0), Value(2.0)}; invoke(t21737, NM(919), SITE(14046), t21738, uint32_t(7)); }); })); Value more7_14026 = Value(array());
{ double i_14029 = 0.0;
for (; less(Value(i_14029), others_14025, 0); (i_14029 = (i_14029 + 1.0))) {
(void)({ const Value t21740 = more7_14026; ({ const Value t21741[] = {({ const Value t21742 = S37_14019; ({ const Value t21743[] = {({ const Value t21744[] = {S37_14019, car3_14020, Value(i_14029), d_14024}; call(G.rider2_6084, undefined, t21744, uint32_t(4)); })}; invoke(t21742, NM(317), SITE(14053), t21743, uint32_t(1)); }); })}; invoke(t21740, NM(2), SITE(14054), t21741, uint32_t(1)); }); });
} }
if (truthy(({ const Value t21748 = ({ const Value t21747 = ({ const Value t21745 = S37_14019; ({ const Value t21746[] = {Value(0.22)}; invoke(t21745, NM(221), SITE(14055), t21746, uint32_t(1)); }); }); !truthy(t21747) ? t21747 : Value(!truthy(work2_14022)); }); !truthy(t21748) ? t21748 : Value(!truthy(get(get(S37_14019, NM(873), SITE(14056)), NM(917), SITE(14057)))); }))) {
(void)({ const Value t21749 = more7_14026; ({ const Value t21750[] = {({ const Value t21751 = S37_14019; ({ const Value t21752[] = {({ const Value t21753[] = {S37_14019, car3_14020}; call(G.walkies_6085, undefined, t21753, uint32_t(2)); })}; invoke(t21751, NM(317), SITE(14058), t21752, uint32_t(1)); }); })}; invoke(t21749, NM(2), SITE(14059), t21750, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t21754 = d_14024; ({ const Value t21755[] = {({ const Value t21756 = S37_14019; ({ const Value t21757[] = {TX(730), TX(1054), TX(60), TX(61)}; invoke(t21756, NM(919), SITE(14060), t21757, uint32_t(4)); }); }), ({ const Value t21758 = S37_14019; ({ const Value t21759[] = {Value(1.0), Value(3.0)}; invoke(t21758, NM(115), SITE(14061), t21759, uint32_t(2)); }); })}; invoke(t21754, NM(922), SITE(14062), t21755, uint32_t(2)); }); })});
Value X_14027 = add(get(car3_14020, NM(533), SITE(14063)), Value(0.5)); Value F6_14028 = (less(get(car3_14020, NM(108), SITE(14066)), Value(18.0), 1) ? get(car3_14020, NM(84), SITE(14064)) : get(car3_14020, NM(84), SITE(14065)));
if (!equal(get(get(S37_14019, NM(929), SITE(14067)), NM(56), SITE(14068)), TX(41))) {
{
(void)(co_await Each{({ const Value t21760 = d_14024; ({ const Value t21761[] = {X_14027, F6_14028}; invoke(t21760, NM(918), SITE(14069), t21761, uint32_t(2)); }); })});
(void)({ const double t21762 = (-1.0); set(d_14024, NM(114), Value(t21762), SITE(14070)); t21762; });
(void)(co_await Each{({ const Value t21763 = d_14024; ({ const Value t21764[] = {TX(657), Value(1.5)}; invoke(t21763, NM(922), SITE(14071), t21764, uint32_t(2)); }); })});
Value T4_14030 = ({ const Value t21765 = S37_14019; ({ const Value t21766[] = {Value(16.0), Value(44.0)}; invoke(t21765, NM(115), SITE(14072), t21766, uint32_t(2)); }); });
if (truthy(({ const Value t21767 = S37_14019; ({ const Value t21768[] = {Value(0.3)}; invoke(t21767, NM(221), SITE(14073), t21768, uint32_t(1)); }); }))) {
{
Value t0_14031 = get(S37_14019, NM(122), SITE(14074));
(void)(co_await Each{({ const Value t21769 = d_14024; ({ const Value t21770[] = {Value((num(get(car3_14020, NM(359), SITE(14075))) - 0.8)), F6_14028}; invoke(t21769, NM(918), SITE(14076), t21770, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21771[] = {S37_14019, d_14024, car3_14020}; call(G.wash_6081, undefined, t21771, uint32_t(3)); })});
(void)(co_await Each{({ const Value t21772 = S37_14019; ({ const Value t21773[] = {Value(function(w1380, "", 0, {S37_14019, t0_14031, T4_14030}, 2)), Value(60.0)}; invoke(t21772, NM(935), SITE(14077), t21773, uint32_t(2)); }); })});
}
} else {
if (truthy(({ const Value t21774 = S37_14019; ({ const Value t21775[] = {Value(0.2)}; invoke(t21774, NM(221), SITE(14078), t21775, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t21776 = d_14024; ({ const Value t21777[] = {TX(657), Value((num(T4_14030) * 0.4)), made(SHAPE(104), {TX(1082)})}; invoke(t21776, NM(922), SITE(14079), t21777, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21778 = d_14024; ({ const Value t21779[] = {Value((num(get(car3_14020, NM(359), SITE(14080))) - 0.4)), F6_14028}; invoke(t21778, NM(918), SITE(14081), t21779, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21780[] = {S37_14019, d_14024, car3_14020}; call(G.oil_6082, undefined, t21780, uint32_t(3)); })});
}
} else {
(void)(co_await Each{({ const Value t21781 = d_14024; ({ const Value t21782[] = {TX(657), T4_14030, made(SHAPE(272), {TX(1082), Value(60.0)})}; invoke(t21781, NM(922), SITE(14082), t21782, uint32_t(3)); }); })});
}
}
if (truthy(({ const Value t21783 = S37_14019; ({ const Value t21784[] = {Value(0.12)}; invoke(t21783, NM(221), SITE(14083), t21784, uint32_t(1)); }); }))) {
{
(void)({ const Value t21785 = S37_14019; ({ const Value t21786[] = {TX(986), Value((-22.0)), d_14024}; invoke(t21785, NM(902), SITE(14084), t21786, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21787 = d_14024; ({ const Value t21788[] = {TX(926), Value(2.2)}; invoke(t21787, NM(922), SITE(14085), t21788, uint32_t(2)); }); })});
}
}
if (truthy(({ const Value t21789 = S37_14019; ({ const Value t21790[] = {Value(0.1)}; invoke(t21789, NM(221), SITE(14086), t21790, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t21791 = d_14024; ({ const Value t21792[] = {TX(686), Value(2.0)}; invoke(t21791, NM(922), SITE(14087), t21792, uint32_t(2)); }); })});
}
}
if (truthy(({ const Value t21793 = S37_14019; ({ const Value t21794[] = {Value(0.75)}; invoke(t21793, NM(221), SITE(14088), t21794, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t21795 = d_14024; ({ const Value t21796[] = {({ const Value t21797 = S37_14019; ({ const Value t21798[] = {Value(9.0), Value(34.0)}; invoke(t21797, NM(115), SITE(14089), t21798, uint32_t(2)); }); })}; invoke(t21795, NM(360), SITE(14090), t21796, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21799[] = {S37_14019, d_14024, car3_14020}; call(G.bought_6083, undefined, t21799, uint32_t(3)); })});
}
}
}
} else {
if (truthy(({ const Value t21800 = S37_14019; ({ const Value t21801[] = {Value(0.5)}; invoke(t21800, NM(221), SITE(14091), t21801, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t21802 = d_14024; ({ const Value t21803[] = {({ const Value t21804 = S37_14019; ({ const Value t21805[] = {Value(14.0), Value(40.0)}; invoke(t21804, NM(115), SITE(14092), t21805, uint32_t(2)); }); })}; invoke(t21802, NM(360), SITE(14093), t21803, uint32_t(1)); }); })});
} else {
(void)(co_await Each{({ const Value t21806[] = {S37_14019, d_14024, ({ const Value t21807 = S37_14019; ({ const Value t21808[] = {Value(20.0), Value(60.0)}; invoke(t21807, NM(115), SITE(14094), t21808, uint32_t(2)); }); })}; call(G.idle_6078, undefined, t21806, uint32_t(3)); })});
}
}
(void)(co_await Each{({ const Value t21809 = S37_14019; ({ const Value t21810[] = {Value(function(w1381, "", 0, {more7_14026}, 2)), Value(150.0)}; invoke(t21809, NM(935), SITE(14095), t21810, uint32_t(2)); }); })});
if (truthy(({ const Value t21811 = S37_14019; ({ const Value t21812[] = {Value(0.15)}; invoke(t21811, NM(221), SITE(14096), t21812, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t21813 = d_14024; ({ const Value t21814[] = {Value((num(get(car3_14020, NM(533), SITE(14097))) - 0.5)), F6_14028}; invoke(t21813, NM(918), SITE(14098), t21814, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21815 = d_14024; ({ const Value t21816[] = {TX(765), Value(1.6)}; invoke(t21815, NM(922), SITE(14099), t21816, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21817 = d_14024; ({ const Value t21818[] = {TX(762), Value(1.5)}; invoke(t21817, NM(922), SITE(14100), t21818, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t21819 = car3_14020; ({ const Value t21820[] = {d_14024}; invoke(t21819, NM(931), SITE(14101), t21820, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21821 = S37_14019; ({ const Value t21822[] = {Value(1.0)}; invoke(t21821, NM(856), SITE(14102), t21822, uint32_t(1)); }); })});
(void)({ const Value t21823 = car3_14020; invoke(t21823, NM(932), SITE(14103), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t21824 = S37_14019; ({ const Value t21825[] = {Value(1.4)}; invoke(t21824, NM(856), SITE(14104), t21825, uint32_t(1)); }); })});
(void)({ const Value t21826 = car3_14020; invoke(t21826, NM(933), SITE(14105), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1379(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1379(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36754
Value w1461(const Call& c) { (void)c;     Value a2_14255 = c[0]; 
return ({ const Value t23165 = a2_14255; ({ const Value t23166[] = {Value(0.0)}; invoke(t23165, NM(924), SITE(14977), t23166, uint32_t(1)); }); });
}
// hit2 36910
Value f1477(Value X_14346, Value Z6_14347, Value L3_14334, Value a2_14335, Value sit2_14338, Value w_14339, Value d_14340) { Globals& G = *now_; 
Value h4_14348 = ({ const Value t23312[] = {L3_14334, a2_14335, X_14346, Z6_14347, made(SHAPE(278), {Value(true)})}; call(G.touch_6092, undefined, t23312, uint32_t(5)); });
return (truthy(h4_14348) ? (truthy(({ const Value t23313 = sit2_14338; !truthy(t23313) ? t23313 : Value((equal(get(h4_14348, NM(64), SITE(15091)), TX(1332)) || equal(get(h4_14348, NM(64), SITE(15092)), TX(663)))); })) ? null : h4_14348) : (truthy(({ const Value t23314[] = {L3_14334, X_14346, Z6_14347, Value((num(w_14339) * 0.8)), Value((num(d_14340) * 0.5))}; call(G.deepIn_1158, undefined, t23314, uint32_t(5)); })) ? made(SHAPE(49), {TX(1338)}) : null));
}
// function 37010
Value w1484(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_14355 = c.fn->held_()[0];  Value n3_14417 = c[0]; 
return Value((less(({ const Value t23441[] = {Value(({ Value t23442 = element(n3_14417, 0.0); (num(t23442) - num(get(a2_14355, NM(7), SITE(15180)))); }))}; call(G.abs6_1144, undefined, t23441, uint32_t(1)); }), Value(1.2), 0) && less(({ const Value t23443[] = {Value(({ Value t23444 = element(n3_14417, 1.0); (num(t23444) - num(get(a2_14355, NM(108), SITE(15181)))); }))}; call(G.abs6_1144, undefined, t23443, uint32_t(1)); }), Value(0.9), 0)));
}
// function 40118
Value w1523(const Call& c) { (void)c;   const Value f3_14665 = c.fn->held_()[0]; const Value x_14666 = c.fn->held_()[1]; const Value y_14667 = c.fn->held_()[2];  Value q2_14669 = c[0]; 
return Value(((((({ Value t24274 = get(q2_14669, NM(135), SITE(16023)); (num(t24274) * num(get(f3_14665, NM(135), SITE(16024)))); }) > 0.0) && ({ Value t24275 = get(q2_14669, NM(1025), SITE(16025)); equal(t24275, get(f3_14665, NM(1025), SITE(16026))); })) && (std::fabs((num(element(({ Value t24276 = get(q2_14669, NM(171), SITE(16027)); element(t24276, (num(lengthOf(get(q2_14669, NM(171), SITE(16028)), SITE(16029))) - 1.0)); }), 0.0)) - num(x_14666))) < 26.0)) && (std::fabs((num(element(({ Value t24277 = get(q2_14669, NM(171), SITE(16030)); element(t24277, (num(lengthOf(get(q2_14669, NM(171), SITE(16031)), SITE(16032))) - 1.0)); }), 1.0)) - num(y_14667))) < 5.0)));
}
// picture 41529
Value f1550(Value p_15009, double w_15010, Value h4_15011) { Globals& G = *now_; 
Value key7_15012 = glue({get(p_15009, NM(1041), SITE(16246)), TX(197), Value(double(i32(w_15010) | i32(0.0))), TX(197), Value(double(i32(num(h4_15011)) | i32(0.0)))});
Value c2_15013 = ({ const Value t24812 = G.pics_1273; ({ const Value t24813[] = {key7_15012}; invoke(t24812, NM(176), SITE(16247), t24813, uint32_t(1)); }); });
if (!truthy(c2_15013)) {
{
(void)(c2_15013 = ({ const Value t24814 = global(NM(5), SITE(16248)); ({ const Value t24815[] = {TX(18)}; invoke(t24814, NM(39), SITE(16249), t24815, uint32_t(1)); }); }));
double k_15014 = 2.0;
(void)({ const double t24816 = (w_15010 * k_15014); set(c2_15013, NM(27), Value(t24816), SITE(16250)); t24816; });
(void)({ Value t24818 = c2_15013; ({ const double t24817 = (num(h4_15011) * k_15014); set(t24818, NM(40), Value(t24817), SITE(16251)); t24817; }); });
Box* s2_15015 = box(Value(7.0));
Value r_15016 = Value(function(w1551, "r", 0, {Value(reinterpret_cast<uint64_t>(s2_15015), 0)}, 2));
(void)({ const Value t24819 = G.DRAWS_1261; const Value t24820 = element(t24819, get(p_15009, NM(1041), SITE(16252))); ({ const Value t24821[] = {({ const Value t24822 = c2_15013; ({ const Value t24823[] = {TX(19)}; invoke(t24822, NM(41), SITE(16253), t24823, uint32_t(1)); }); }), get(c2_15013, NM(27), SITE(16254)), get(c2_15013, NM(40), SITE(16255)), r_15016}; call(t24820, t24819, t24821, uint32_t(4)); }); });
if (less(get(G.pics_1273, NM(177), SITE(16256)), Value(6.0), 1)) {
(void)({ const Value t24824 = G.pics_1273; ({ const Value t24825[] = {get(({ const Value t24827 = ({ const Value t24826 = G.pics_1273; invoke(t24826, NM(442), SITE(16257), nullptr, uint32_t(0)); }); invoke(t24827, NM(494), SITE(16258), nullptr, uint32_t(0)); }), NM(495), SITE(16259))}; invoke(t24824, NM(496), SITE(16260), t24825, uint32_t(1)); }); });
}
(void)({ const Value t24828 = G.pics_1273; ({ const Value t24829[] = {key7_15012, c2_15013}; invoke(t24828, NM(179), SITE(16261), t24829, uint32_t(2)); }); });
}
}
return c2_15013;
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
// function 44667
Value w1620(const Call& c) { (void)c;     Value e_15530 = c[0]; 
return element(e_15530, 0.0);
}
// lay3 44878
Value f1647(Value m3_15666, double f3_15667, Value ctx_15563, Value base10_15591, Value o_15568, Value P14_15580, Value sun_15585, Value lum2_15584) { Globals& G = *now_; 
(void)({ const Value t26233 = ctx_15563; invoke(t26233, NM(31), SITE(17285), nullptr, uint32_t(0)); });
(void)({ const Value t26234 = TX(1491); set(ctx_15563, NM(1108), t26234, SITE(17286)); t26234; });
(void)({ const Value t26235 = ctx_15563; ({ const Value t26236[] = {Value(1.0), Value((-1.0))}; invoke(t26235, NM(155), SITE(17287), t26236, uint32_t(2)); }); });
(void)({ const double t26237 = (num(base10_15591) * f3_15667); set(ctx_15563, NM(45), Value(t26237), SITE(17288)); t26237; });
(void)({ const Value t26238 = ctx_15563; ({ const Value t26239[] = {(truthy(({ const Value t26242 = get(o_15568, NM(1034), SITE(17292)); !truthy(t26242) ? t26242 : Value(!truthy(get(P14_15580, NM(1107), SITE(17293)))); })) ? ({ const Value t26240[] = {get(m3_15666, NM(315), SITE(17289)), ({ const Value t26241[] = {get(P14_15580, NM(128), SITE(17290)), TX(1492), Value(0.86)}; call(G.mix5_1318, undefined, t26241, uint32_t(3)); })}; call(G.tinted_1303, undefined, t26240, uint32_t(2)); }) : get(m3_15666, NM(315), SITE(17291))), get(m3_15666, NM(7), SITE(17294)), Value((-num(get(m3_15666, NM(8), SITE(17295))))), get(m3_15666, NM(4), SITE(17296)), get(m3_15666, NM(182), SITE(17297))}; invoke(t26238, NM(46), SITE(17298), t26239, uint32_t(5)); }); });
(void)({ const double t26246 = ({ double t26245 = ({ double t26244 = (num(base10_15591) * f3_15667); (t26244 * Jmin(1.0, (num(({ const Value t26243[] = {sun_15585}; call(G.lumOf_1330, undefined, t26243, uint32_t(1)); })) * 1.05))); }); (t26245 * (truthy(get(P14_15580, NM(1107), SITE(17299))) ? 0.45 : 1.0)); }); set(ctx_15563, NM(45), Value(t26246), SITE(17300)); t26246; });
(void)({ const Value t26247 = ctx_15563; ({ const Value t26248[] = {(truthy(({ const Value t26253 = ({ const Value t26252 = ({ const Value t26251 = get(o_15568, NM(1034), SITE(17304)); !truthy(t26251) ? t26251 : Value(less(lum2_15584, Value(0.06), 3)); }); !truthy(t26252) ? t26252 : Value(less(lum2_15584, Value(0.8), 0)); }); !truthy(t26253) ? t26253 : Value(!truthy(get(P14_15580, NM(1041), SITE(17305)))); })) ? ({ const Value t26249[] = {get(m3_15666, NM(271), SITE(17301)), ({ const Value t26250[] = {get(P14_15580, NM(128), SITE(17302))}; call(G.vivid_1328, undefined, t26250, uint32_t(1)); })}; call(G.tinted_1303, undefined, t26249, uint32_t(2)); }) : get(m3_15666, NM(271), SITE(17303))), get(m3_15666, NM(7), SITE(17306)), Value((-num(get(m3_15666, NM(8), SITE(17307))))), get(m3_15666, NM(4), SITE(17308)), get(m3_15666, NM(182), SITE(17309))}; invoke(t26247, NM(46), SITE(17310), t26248, uint32_t(5)); }); });
if (truthy(get(m3_15666, NM(1026), SITE(17311)))) {
(void)({ const Value t26254 = ctx_15563; ({ const Value t26255[] = {get(m3_15666, NM(1026), SITE(17312)), get(m3_15666, NM(7), SITE(17313)), Value((-num(get(m3_15666, NM(8), SITE(17314))))), get(m3_15666, NM(4), SITE(17315)), get(m3_15666, NM(182), SITE(17316))}; invoke(t26254, NM(46), SITE(17317), t26255, uint32_t(5)); }); });
}
(void)({ const Value t26256 = ctx_15563; invoke(t26256, NM(38), SITE(17318), nullptr, uint32_t(0)); });
return undefined;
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
// rag 45695
double f1686(double m3_15911) { 
double z_15912 = (std::sin(((m3_15911 * 127.1) + 3.7)) * 43758.5);
return (z_15912 - std::floor(z_15912));
}
// function 45872
Value w1688(const Call& c) { Globals& G = *now_; (void)c;   const Value o_15568 = c.fn->held_()[0]; const Value ctx_15563 = c.fn->held_()[1]; const Value base10_15591 = c.fn->held_()[2]; const double fin_15577 = num(c.fn->held_()[3]);  Value w_15926 = c[0]; Value n3_15927 = c[1]; 
if (truthy(({ const bool t27464 = (less(n3_15927, Value(0.0), 1) && equal(n3_15927, get(o_15568, NM(1122), SITE(18219)))); t27464 ? Value(t27464) : ({ Value t27461; t27461 = ({ const Value t27462 = get(o_15568, NM(854), SITE(18220)); if (t27462.none()) goto L27460; ({ const Value t27463[] = {n3_15927}; invoke(t27462, NM(277), SITE(18221), t27463, uint32_t(1)); }); }); L27460: t27461; }); }))) {
return undefined;
}
double R3_15928 = (num(get(w_15926, NM(126), SITE(18222))) * 100.0); Value g_15929 = ({ const Value t27465 = ctx_15563; ({ const Value t27466[] = {Value(0.0), Value((2.0 * R3_15928)), Value(0.0), Value((R3_15928 * 0.55))}; invoke(t27465, NM(265), SITE(18223), t27466, uint32_t(4)); }); });
(void)({ const Value t27467 = g_15929; ({ const Value t27468[] = {Value(0.0), TX(1587)}; invoke(t27467, NM(43), SITE(18224), t27468, uint32_t(2)); }); });
(void)({ const Value t27469 = g_15929; ({ const Value t27470[] = {Value(0.3), TX(1588)}; invoke(t27469, NM(43), SITE(18225), t27470, uint32_t(2)); }); });
(void)({ const Value t27471 = g_15929; ({ const Value t27472[] = {Value(0.6), TX(1589)}; invoke(t27471, NM(43), SITE(18226), t27472, uint32_t(2)); }); });
(void)({ const Value t27473 = g_15929; ({ const Value t27474[] = {Value(1.0), TX(1590)}; invoke(t27473, NM(43), SITE(18227), t27474, uint32_t(2)); }); });
(void)({ const Value t27475 = ctx_15563; invoke(t27475, NM(159), SITE(18228), nullptr, uint32_t(0)); });
(void)({ const Value t27476 = ctx_15563; ({ const Value t27477[] = {Value((num(get(w_15926, NM(7), SITE(18229))) * 100.0)), Value(R3_15928), Value(R3_15928), Value(0.0), Value(G.TAU22_1286)}; invoke(t27476, NM(175), SITE(18230), t27477, uint32_t(5)); }); });
(void)({ const double t27478 = (num(base10_15591) * fin_15577); set(ctx_15563, NM(45), Value(t27478), SITE(18231)); t27478; });
(void)({ const Value t27479 = g_15929; set(ctx_15563, NM(25), t27479, SITE(18232)); t27479; });
(void)({ const double t27481 = ({ double t27480 = (num(base10_15591) * fin_15577); (t27480 * (truthy(get(o_15568, NM(1034), SITE(18233))) ? 0.5 : 1.0)); }); set(ctx_15563, NM(45), Value(t27481), SITE(18234)); t27481; });
(void)({ const Value t27482 = ctx_15563; invoke(t27482, NM(161), SITE(18235), nullptr, uint32_t(0)); });
return undefined;
}
// tint3 47395
Value w1713(const Call& c) { Globals& G = *now_; (void)c;     Value a2_16289 = c[0]; Value b_16290 = c[1]; Value u_16291 = c[2]; Value dst_16292 = c[3]; Value lut_16293 = c[4]; const Value t27952 = c[5]; needObject(t27952); Value lx2_16294 = get(t27952, NM(1141), SITE(18313)); Value ly2_16295 = get(t27952, NM(1142), SITE(18314)); Value lz_16296 = get(t27952, NM(1143), SITE(18315)); Value t27953 = get(t27952, NM(94), SITE(18316)); if (t27953.undef()) t27953 = Value(1.0); Value own8_16297 = t27953; Value t27954 = get(t27952, NM(206), SITE(18317)); if (t27954.undef()) t27954 = Value(0.0); Value rim4_16298 = t27954; Value t27955 = get(t27952, NM(1144), SITE(18318)); if (t27955.undef()) t27955 = Value(0.5); Value amb_16299 = t27955; Value t27956 = get(t27952, NM(627), SITE(18319)); if (t27956.undef()) t27956 = Value(0.5); Value gain2_16300 = t27956; Value t27957 = get(t27952, NM(344), SITE(18320)); if (t27957.undef()) t27957 = Value(1.0); Value thin2_16301 = t27957; Value from3_16302 = c[6]; Value to_16303 = c[7]; 
double amp_16304 = Jmin(24.0, (3.4 / Jmax(0.04, num(thin2_16301)))); double U2_16305 = (truthy(b_16290) ? double(i32((num(u_16291) * 256.0)) | i32(0.0)) : 0.0); double V3_16306 = (256.0 - U2_16305); double kx2_16307 = ((num(lx2_16294) * num(gain2_16300)) * 2.0); double ky2_16308 = ((num(ly2_16295) * num(gain2_16300)) * 2.0); double kz_16309 = ((num(lz_16296) * num(gain2_16300)) * 2.0); double k0_16310 = (num(amb_16299) * 256.0); Value ko_16311 = own8_16297; Value kr_16312 = rim4_16298;
{ double i_16313 = (num(from3_16302) * 4.0); double e_16314 = (num(to_16303) * 4.0);
for (; (i_16313 < e_16314); (void)(i_16313 = (i_16313 + 4.0))) {
{
Value A3_16315 = element(a2_16289, i_16313); Value x_16316 = element(a2_16289, (i_16313 + 1.0)); Value y_16317 = element(a2_16289, (i_16313 + 2.0)); Value o_16318 = element(a2_16289, (i_16313 + 3.0));
if (truthy(U2_16305)) {
{
(void)(A3_16315 = Value(double(i32(({ double t27959 = (num(A3_16315) * V3_16306); (t27959 + (num(element(b_16290, i_16313)) * U2_16305)); })) >> (u32(8.0) & 31))));
(void)(x_16316 = Value(double(i32(({ double t27960 = (num(x_16316) * V3_16306); (t27960 + (num(element(b_16290, (i_16313 + 1.0))) * U2_16305)); })) >> (u32(8.0) & 31))));
(void)(y_16317 = Value(double(i32(({ double t27961 = (num(y_16317) * V3_16306); (t27961 + (num(element(b_16290, (i_16313 + 2.0))) * U2_16305)); })) >> (u32(8.0) & 31))));
(void)(o_16318 = Value(double(i32(({ double t27962 = (num(o_16318) * V3_16306); (t27962 + (num(element(b_16290, (i_16313 + 3.0))) * U2_16305)); })) >> (u32(8.0) & 31))));
}
}
if (!truthy(A3_16315)) {
{
(void)({ const double t27963 = 0.0; put(dst_16292, Value((i_16313 + 3.0)), Value(t27963)); t27963; });
continue;
}
}
(void)({ double t27971 = (i_16313 + 3.0); ({ const Value t27970 = (less(A3_16315, Value(250.0), 1) ? A3_16315 : ({ Value t27969 = A3_16315; add(t27969, Value(({ double t27968 = (num(({ Value t27965 = G.GRAIN_228; element(t27965, double(i32(({ double t27964 = (double(i32(i_16313) >> (u32(2.0) & 31)) * 5.0); (t27964 + (double(i32(i_16313) >> (u32(10.0) & 31)) * 211.0)); })) & i32(8191.0))); })) - 0.5); (t27968 * num((less(({ Value t27967 = A3_16315; add(t27967, A3_16315); }), Value(amp_16304), 0) ? ({ Value t27966 = A3_16315; add(t27966, A3_16315); }) : Value(amp_16304)))); }))); })); put(dst_16292, Value(t27971), t27970); t27970; }); });
(void)(x_16316 = Value((num(x_16316) - 128.0)));
(void)(y_16317 = Value((num(y_16317) - 128.0)));
Value n3_16319 = ({ Value t27973 = G.NZ_1393; element(t27973, ({ double t27972 = (num((less(y_16317, Value(0.0), 0) ? Value((-num(y_16317))) : y_16317)) * 129.0); add(Value(t27972), (less(x_16316, Value(0.0), 0) ? Value((-num(x_16316))) : x_16316)); })); });
double v_16320 = double(i32(({ double t27977 = ({ double t27976 = ({ double t27975 = ({ double t27974 = (k0_16310 + (num(x_16316) * kx2_16307)); (t27974 + (num(y_16317) * ky2_16308)); }); (t27975 + (num(n3_16319) * kz_16309)); }); (t27976 - (num(o_16318) * num(ko_16311))); }); (t27977 + ((255.0 - num(A3_16315)) * num(kr_16312))); })) | i32(0.0));
(void)(v_16320 = ((v_16320 < 0.0) ? 0.0 : ((v_16320 > 255.0) ? 255.0 : v_16320)));
(void)(v_16320 = (v_16320 * 3.0));
(void)({ double t27979 = i_16313; ({ const Value t27978 = element(lut_16293, v_16320); put(dst_16292, Value(t27979), t27978); t27978; }); });
(void)({ double t27981 = (i_16313 + 1.0); ({ const Value t27980 = element(lut_16293, (v_16320 + 1.0)); put(dst_16292, Value(t27981), t27980); t27980; }); });
(void)({ double t27983 = (i_16313 + 2.0); ({ const Value t27982 = element(lut_16293, (v_16320 + 2.0)); put(dst_16292, Value(t27983), t27982); t27982; }); });
}
} }
return undefined;
}
// function 48276
Value w1729(const Call& c) { (void)c;   const Value a2_16630 = c.fn->held_()[0];  Value q2_16669 = c[0]; 
return Value((equal(get(q2_16669, NM(56), SITE(18763)), TX(1592)) && less(get(a2_16630, NM(1175), SITE(18764)), Value(0.015), 1)));
}
// surface 52955
Value f1837(Value K_17520, Value R3_17521) { Globals& G = *now_; 
const Value t30269 = K_17520; needObject(t30269); Value c2_17522 = get(t30269, NM(128), SITE(19639)); Value PX_17523 = get(t30269, NM(296), SITE(19640)); Value PY_17524 = get(t30269, NM(297), SITE(19641)); Value world_17525 = get(t30269, NM(119), SITE(19642)); Value css12_17526 = get(t30269, NM(233), SITE(19643)); Value mixc16_17527 = get(t30269, NM(234), SITE(19644)); Value L3_17528 = get(t30269, NM(171), SITE(19645)); Value smear_17529 = get(t30269, NM(370), SITE(19646)); Value WHITE32_17530 = get(t30269, NM(1023), SITE(19647)); Value BLACK22_17531 = get(t30269, NM(1024), SITE(19648)); Value H6_17532 = get(world_17525, NM(40), SITE(19649)); Value X02_17533 = get(R3_17521, NM(117), SITE(19650)); Value X12_17534 = get(R3_17521, NM(118), SITE(19651)); Value calm2_17535 = ({ const Value t30270[] = {Value((1.0 - (num(smear_17529) / 2.4)))}; call(G.clamp11_1609, undefined, t30270, uint32_t(1)); }); double shown3_17536 = (1.0 - (0.75 * num(({ const Value t30271[] = {Value(((num(({ const Value t30272 = get(K_17520, NM(332), SITE(19652)); truthy(t30272) ? t30272 : Value(0.0); })) * 1.4) - 0.2))}; call(G.clamp11_1609, undefined, t30271, uint32_t(1)); })))); Value wet7_17537 = ({ const Value t30273[] = {({ const Value t30274 = get(get(K_17520, NM(120), SITE(19653)), NM(488), SITE(19654)); truthy(t30274) ? t30274 : Value(0.0); })}; call(G.clamp11_1609, undefined, t30273, uint32_t(1)); }); Value A3_17538 = ({ const Value t30275[] = {world_17525}; call(G.ageOf_1365, undefined, t30275, uint32_t(1)); }); Value near13_17539 = Value(function(w1838, "near13", 1, {world_17525}, 2)); Value far7_17540 = Value(function(w1839, "far7", 1, {world_17525}, 2)); Value all6_17542 = made(SHAPE(336), {Value(array()), Value(array())});
Value parts4_17543 = ({ const Value t30276 = A3_17538; ({ const Value t30277[] = {X02_17533, X12_17534}; invoke(t30276, NM(353), SITE(19655), t30277, uint32_t(2)); }); }); Value solid__17544 = ({ const Value t30278 = parts4_17543; ({ const Value t30279[] = {Value(function(w1841, "", 1, {}, 2))}; invoke(t30278, NM(52), SITE(19656), t30279, uint32_t(1)); }); });
for (Walk t30280(solid__17544); t30280.next();) { const Value t30281 = t30280.now(); needObject(t30281); Value a2_17552 = get(t30281, NM(95), SITE(19657)); Value b_17553 = get(t30281, NM(96), SITE(19658)); Value k_17554 = get(t30281, NM(135), SITE(19659));
if (({ Value t30285 = get(k_17554, NM(193), SITE(19660)); !equal(t30285, ({ Value t30283; t30283 = ({ const Value t30284 = get(G.R0_1616, NM(135), SITE(19661)); if (t30284.none()) goto L30282; get(t30284, NM(193), SITE(19662)); }); L30282: t30283; })); })) {
{
(void)({ const Value t30286 = c2_17522; invoke(t30286, NM(159), SITE(19663), nullptr, uint32_t(0)); });
(void)({ const Value t30287[] = {K_17520, R3_17521, a2_17552, b_17553, Value(function(w1843, "", 1, {near13_17539, world_17525}, 2)), Value(function(w1844, "", 1, {far7_17540, world_17525}, 2))}; call(G.piece_1614, undefined, t30287, uint32_t(6)); });
(void)({ const Value t30289 = ({ const Value t30288[] = {f1840(get(k_17554, NM(291), SITE(19664)), K_17520)}; call(css12_17526, undefined, t30288, uint32_t(1)); }); set(c2_17522, NM(25), t30289, SITE(19665)); t30289; });
(void)({ const Value t30290 = c2_17522; invoke(t30290, NM(161), SITE(19666), nullptr, uint32_t(0)); });
}
}
}
for (Walk t30291(({ const Value t30292 = world_17525; ({ const Value t30293[] = {X02_17533, X12_17534}; invoke(t30292, NM(404), SITE(19667), t30293, uint32_t(2)); }); })); t30291.next();) { Value t_17557 = t30291.now();
if (equal(get(t_17557, NM(66), SITE(19668)), TX(28))) {
(void)({ double t30294 = Jmax(num(X02_17533), num(get(t_17557, NM(95), SITE(19669)))); f1860(K_17520, R3_17521, t_17557, t30294, Jmin(num(X12_17534), num(get(t_17557, NM(96), SITE(19670))))); });
}
}
if ((shown3_17536 > 0.05)) {
{

Value fade_17559 = construct(global(NM(396), SITE(19671)), nullptr, uint32_t(0));
for (Walk t30295(({ const Value t30296 = A3_17538; ({ const Value t30297[] = {X02_17533, X12_17534}; invoke(t30296, NM(1293), SITE(19672), t30297, uint32_t(2)); }); })); t30295.next();) { Value q2_17578 = t30295.now();
if (({ Value t30298 = get(q2_17578, NM(1294), SITE(19673)); equal(t30298, ({ 0.0; undefined; })); })) {
{
(void)f1847(listed({q2_17578}), q2_17578, c2_17522, K_17520, R3_17521, PX_17523, css12_17526, shown3_17536, parts4_17543);
if (truthy(get(q2_17578, NM(484), SITE(19674)))) {
(void)({ const Value t30299 = get(all6_17542, NM(221), SITE(19675)); ({ const Value t30300[] = {listed({listed({get(q2_17578, NM(95), SITE(19676)), ({ const Value t30301 = q2_17578; ({ const Value t30302[] = {get(q2_17578, NM(95), SITE(19677))}; invoke(t30301, NM(1295), SITE(19678), t30302, uint32_t(1)); }); })}), listed({get(q2_17578, NM(96), SITE(19679)), ({ const Value t30303 = q2_17578; ({ const Value t30304[] = {get(q2_17578, NM(96), SITE(19680))}; invoke(t30303, NM(1295), SITE(19681), t30304, uint32_t(1)); }); })})})}; invoke(t30299, NM(2), SITE(19682), t30300, uint32_t(1)); }); });
}
}
} else {
{
Value k_17579 = get(q2_17578, NM(53), SITE(19683));
if (!truthy(({ const Value t30305 = fade_17559; ({ const Value t30306[] = {k_17579}; invoke(t30305, NM(57), SITE(19684), t30306, uint32_t(1)); }); }))) {
(void)({ const Value t30307 = fade_17559; ({ const Value t30308[] = {k_17579, Value(array())}; invoke(t30307, NM(179), SITE(19685), t30308, uint32_t(2)); }); });
}
(void)({ const Value t30311 = ({ const Value t30309 = fade_17559; ({ const Value t30310[] = {k_17579}; invoke(t30309, NM(176), SITE(19686), t30310, uint32_t(1)); }); }); ({ const Value t30312[] = {q2_17578}; invoke(t30311, NM(2), SITE(19687), t30312, uint32_t(1)); }); });
}
}
}
for (Walk t30313(({ const Value t30314 = fade_17559; invoke(t30314, NM(1296), SITE(19688), nullptr, uint32_t(0)); })); t30313.next();) { Value l_17580 = t30313.now();
(void)f1847(l_17580, element(l_17580, 0.0), c2_17522, K_17520, R3_17521, PX_17523, css12_17526, shown3_17536, parts4_17543);
}
for (Walk t30315(solid__17544); t30315.next();) { const Value t30316 = t30315.now(); needObject(t30316); Value a2_17581 = get(t30316, NM(95), SITE(19689)); Value b_17582 = get(t30316, NM(96), SITE(19690)); Value k_17583 = get(t30316, NM(135), SITE(19691));
if ((equal(get(k_17583, NM(66), SITE(19692)), TX(32)) && less(b_17582, a2_17581, 1))) {
(void)f1858(K_17520, R3_17521, a2_17581, b_17582, calm2_17535, near13_17539, far7_17540);
}
}
Value by3_17561 = construct(global(NM(396), SITE(19693)), nullptr, uint32_t(0)); Value lines4_17562 = construct(global(NM(396), SITE(19694)), nullptr, uint32_t(0)); double sm_17563 = (num(smear_17529) * 0.35); Value thin2_17564 = ({ const Value t30317[] = {Value((1.0 - (num(smear_17529) / 7.0))), Value(0.25)}; call(G.clamp11_1609, undefined, t30317, uint32_t(2)); });
{ double j_17584 = std::floor(({ double t30319 = (num(X02_17533) - 80.0); (t30319 / G.CELL7_1340); }));
for (; less(Value(({ double t30320 = j_17584; (t30320 * G.CELL7_1340); })), X12_17534, 0); (j_17584 = (j_17584 + 1.0))) {
for (Walk t30321(({ const Value t30322 = A3_17538; ({ const Value t30323[] = {Value(j_17584)}; invoke(t30322, NM(1012), SITE(19695), t30323, uint32_t(1)); }); })); t30321.next();) { Value m3_17585 = t30321.now();
{
if (truthy(({ const Value t30327 = ({ const Value t30325 = get(m3_17585, NM(94), SITE(19696)); truthy(t30325) ? t30325 : Value(({ Value t30324 = get(m3_17585, NM(96), SITE(19697)); less(t30324, Value((num(X02_17533) - 1.0)), 0); })); }); truthy(t30327) ? t30327 : Value(({ Value t30326 = get(m3_17585, NM(95), SITE(19698)); less(t30326, add(X12_17534, Value(1.0)), 1); })); }))) {
continue;
}
if (equal(get(m3_17585, NM(122), SITE(19699)), TX(1750))) {
{
Value a2_17586 = (truthy(get(m3_17585, NM(467), SITE(19702))) ? calm2_17535 : (truthy(get(m3_17585, NM(177), SITE(19701))) ? ({ const Value t30328[] = {Value((1.15 - (num(smear_17529) / ((2.2 * num(get(m3_17585, NM(177), SITE(19700)))) + 0.8))))}; call(G.clamp11_1609, undefined, t30328, uint32_t(1)); }) : thin2_17564));
if (less(a2_17586, Value(0.06), 0)) {
continue;
}
Value k_17587 = f1845(get(m3_17585, NM(95), SITE(19703)), parts4_17543); Value key7_17588 = ({ Value t30332 = add(({ Value t30331 = add(get(k_17587, NM(193), SITE(19704)), TX(488)); add(t30331, ({ const Value t30329 = get(m3_17585, NM(181), SITE(19705)); ({ const Value t30330[] = {Value(function(w1849, "", 1, {}, 2))}; invoke(t30329, NM(16), SITE(19706), t30330, uint32_t(1)); }); })); }), TX(488)); add(t30332, Value(Jround((num(a2_17586) * 6.0)))); });
Value g_17589 = ({ const Value t30333 = by3_17561; ({ const Value t30334[] = {key7_17588}; invoke(t30333, NM(176), SITE(19707), t30334, uint32_t(1)); }); });
if (!truthy(g_17589)) {
(void)({ const Value t30335 = by3_17561; ({ const Value t30336[] = {key7_17588, (g_17589 = (equal(get(k_17587, NM(56), SITE(19713)), TX(28)) ? made(SHAPE(337), {(less(element(get(m3_17585, NM(181), SITE(19708)), 0.0), Value(1.0), 0) ? BLACK22_17531 : WHITE32_17530), Value(({ double t30337 = (num(a2_17586) * std::fabs((1.0 - num(element(get(m3_17585, NM(181), SITE(19709)), 0.0))))); (t30337 * (less(element(get(m3_17585, NM(181), SITE(19710)), 0.0), Value(1.0), 0) ? 1.0 : 0.55)); })), Value(array())}) : made(SHAPE(337), {f1840(({ const Value t30338 = get(k_17587, NM(291), SITE(19711)); ({ const Value t30339[] = {Value(function(w1850, "", 2, {m3_17585}, 2))}; invoke(t30338, NM(16), SITE(19712), t30339, uint32_t(1)); }); }), K_17520), a2_17586, Value(array())})))}; invoke(t30335, NM(179), SITE(19714), t30336, uint32_t(2)); }); });
}
(void)({ const Value t30340 = get(g_17589, NM(183), SITE(19715)); ({ const Value t30341[] = {m3_17585}; invoke(t30340, NM(2), SITE(19716), t30341, uint32_t(1)); }); });
if (truthy(({ const bool t30342 = (less(get(m3_17585, NM(206), SITE(19717)), Value(0.5), 1) && !truthy(get(m3_17585, NM(151), SITE(19718)))); t30342 ? Value(t30342) : get(m3_17585, NM(151), SITE(19719)); }))) {
(void)({ const Value t30343 = get(all6_17542, NM(554), SITE(19720)); ({ const Value t30344[] = {m3_17585}; invoke(t30343, NM(2), SITE(19721), t30344, uint32_t(1)); }); });
}
}
} else {
{
Value a2_17593 = (truthy(get(m3_17585, NM(467), SITE(19722))) ? calm2_17535 : ({ const Value t30345[] = {Value((1.1 - (num(smear_17529) / 9.0)))}; call(G.clamp11_1609, undefined, t30345, uint32_t(1)); }));
if (less(a2_17593, Value(0.06), 0)) {
continue;
}
double px3_17594 = (({ Value t30346 = get(m3_17585, NM(4), SITE(19723)); (num(t30346) * num(get(K_17520, NM(181), SITE(19724)))); }) / 32.0); double wide4_17595 = ({ double t30347 = (truthy(get(m3_17585, NM(467), SITE(19725))) ? 0.95 : 0.7); Jmax(t30347, (truthy(get(m3_17585, NM(467), SITE(19726))) ? px3_17594 : (px3_17594 * 0.32))); }); Value key7_17596 = ({ Value t30348 = add(add(add(Value(Jround((num(element(get(m3_17585, NM(181), SITE(19727)), 0.0)) * 12.0))), TX(488)), Value(Jround((wide4_17595 * 4.0)))), TX(488)); add(t30348, Value(Jround((num(a2_17593) * 8.0)))); });
Value g_17597 = ({ const Value t30349 = lines4_17562; ({ const Value t30350[] = {key7_17596}; invoke(t30349, NM(176), SITE(19728), t30350, uint32_t(1)); }); });
if (!truthy(g_17597)) {
(void)({ const Value t30351 = lines4_17562; ({ const Value t30352[] = {key7_17596, (g_17597 = made(SHAPE(338), {element(get(m3_17585, NM(181), SITE(19729)), 0.0), Value(wide4_17595), Value((num(a2_17593) * Jmin(1.0, (truthy(get(m3_17585, NM(467), SITE(19730))) ? 1.0 : (0.45 + (px3_17594 * 0.32)))))), Value(array())}))}; invoke(t30351, NM(179), SITE(19731), t30352, uint32_t(2)); }); });
}
(void)({ const Value t30353 = get(g_17597, NM(183), SITE(19732)); ({ const Value t30354[] = {m3_17585}; invoke(t30353, NM(2), SITE(19733), t30354, uint32_t(1)); }); });
}
}
}
}
} }

for (Walk t30355(({ const Value t30356 = by3_17561; invoke(t30356, NM(1296), SITE(19734), nullptr, uint32_t(0)); })); t30355.next();) { Value g_17605 = t30355.now();
{
(void)({ const Value t30357 = c2_17522; invoke(t30357, NM(159), SITE(19735), nullptr, uint32_t(0)); });
for (Walk t30358(get(g_17605, NM(183), SITE(19736))); t30358.next();) { Value m3_17606 = t30358.now();
{
(void)f1851(m3_17606, sm_17563, c2_17522, PX_17523, PY_17524, H6_17532);
(void)({ const Value t30359 = c2_17522; invoke(t30359, NM(164), SITE(19737), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t30361 = ({ const Value t30360[] = {get(g_17605, NM(128), SITE(19738)), Value((num(get(g_17605, NM(95), SITE(19739))) * shown3_17536))}; call(css12_17526, undefined, t30360, uint32_t(2)); }); set(c2_17522, NM(25), t30361, SITE(19740)); t30361; });
(void)({ const Value t30362 = c2_17522; invoke(t30362, NM(161), SITE(19741), nullptr, uint32_t(0)); });
if (less(wet7_17537, Value(0.2), 1)) {
{
(void)({ const Value t30363 = c2_17522; invoke(t30363, NM(159), SITE(19742), nullptr, uint32_t(0)); });
bool any2_17607 = false;
for (Walk t30364(get(g_17605, NM(183), SITE(19743))); t30364.next();) { Value m3_17608 = t30364.now();
if (truthy(get(m3_17608, NM(450), SITE(19744)))) {
{
(void)f1851(m3_17608, sm_17563, c2_17522, PX_17523, PY_17524, H6_17532);
(void)({ const Value t30365 = c2_17522; invoke(t30365, NM(164), SITE(19745), nullptr, uint32_t(0)); });
(void)(any2_17607 = true);
}
}
}
if (any2_17607) {
{
(void)({ const Value t30369 = ({ const Value t30366[] = {({ const Value t30367[] = {get(L3_17528, NM(274), SITE(19746)), WHITE32_17530, Value(0.1)}; call(mixc16_17527, undefined, t30367, uint32_t(3)); }), Value((({ double t30368 = (0.2 * num(wet7_17537)); (t30368 * num(get(g_17605, NM(95), SITE(19747)))); }) * shown3_17536))}; call(css12_17526, undefined, t30366, uint32_t(2)); }); set(c2_17522, NM(25), t30369, SITE(19748)); t30369; });
(void)({ const Value t30370 = c2_17522; invoke(t30370, NM(161), SITE(19749), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if (truthy(({ const bool t30372 = less(calm2_17535, Value(0.12), 1); !t30372 ? Value(t30372) : ({ const Value t30371 = lengthOf(get(all6_17542, NM(221), SITE(19750)), SITE(19751)); truthy(t30371) ? t30371 : lengthOf(get(all6_17542, NM(554), SITE(19752)), SITE(19753)); }); }))) {
{
(void)({ const Value t30373 = c2_17522; invoke(t30373, NM(159), SITE(19754), nullptr, uint32_t(0)); });
for (Walk t30374(get(all6_17542, NM(221), SITE(19755))); t30374.next();) { Value p_17609 = t30374.now();
for (Walk t30375(({ const Value t30378 = p_17609; invoke(t30378, NM(51), SITE(19756), nullptr, uint32_t(0)); })); t30375.next();) { const Value t30376 = listOf(t30375.now()); Value i_17610 = element(t30376, 0.0); const Value t30377 = listOf(element(t30376, 1.0)); Value X_17611 = element(t30377, 0.0); Value o_17612 = element(t30377, 1.0);
(void)({ const Value t30379 = c2_17522; const Value t30380 = element(t30379, (truthy(i_17610) ? TX(102) : TX(103))); ({ const Value t30381[] = {({ const Value t30382[] = {X_17611, add(Value(G.OURS_230), o_17612)}; call(PX_17523, undefined, t30382, uint32_t(2)); }), f1842(X_17611, o_17612, PY_17524, H6_17532)}; call(t30380, t30379, t30381, uint32_t(2)); }); });
}
}
for (Walk t30383(get(all6_17542, NM(554), SITE(19757))); t30383.next();) { Value m3_17613 = t30383.now();
{
(void)f1851(m3_17613, sm_17563, c2_17522, PX_17523, PY_17524, H6_17532);
(void)({ const Value t30384 = c2_17522; invoke(t30384, NM(164), SITE(19758), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t30386 = ({ const Value t30385[] = {BLACK22_17531, Value(((0.3 * num(calm2_17535)) * shown3_17536))}; call(css12_17526, undefined, t30385, uint32_t(2)); }); set(c2_17522, NM(158), t30386, SITE(19759)); t30386; });
(void)({ const double t30387 = 0.8; set(c2_17522, NM(162), Value(t30387), SITE(19760)); t30387; });
(void)({ const Value t30388 = c2_17522; invoke(t30388, NM(163), SITE(19761), nullptr, uint32_t(0)); });
}
}
for (Walk t30389(({ const Value t30390 = lines4_17562; invoke(t30390, NM(1296), SITE(19762), nullptr, uint32_t(0)); })); t30389.next();) { Value g_17614 = t30389.now();
{
(void)({ const Value t30391 = c2_17522; invoke(t30391, NM(159), SITE(19763), nullptr, uint32_t(0)); });
for (Walk t30392(get(g_17614, NM(183), SITE(19764))); t30392.next();) { Value m3_17615 = t30392.now();
(void)f1851(m3_17615, MISSING, c2_17522, PX_17523, PY_17524, H6_17532);
}
(void)({ const Value t30396 = ({ const Value t30393[] = {(less(get(g_17614, NM(181), SITE(19767)), Value(1.0), 1) ? ({ const Value t30394[] = {get(L3_17528, NM(48), SITE(19765)), WHITE32_17530, Value((0.4 * num(get(L3_17528, NM(263), SITE(19766)))))}; call(mixc16_17527, undefined, t30394, uint32_t(3)); }) : BLACK22_17531), Value((({ double t30395 = (std::fabs((1.0 - num(get(g_17614, NM(181), SITE(19768))))) * 0.85); (t30395 * num(get(g_17614, NM(95), SITE(19769)))); }) * shown3_17536))}; call(css12_17526, undefined, t30393, uint32_t(2)); }); set(c2_17522, NM(158), t30396, SITE(19770)); t30396; });
(void)({ const Value t30397 = get(g_17614, NM(4), SITE(19771)); set(c2_17522, NM(162), t30397, SITE(19772)); t30397; });
(void)({ const Value t30398 = c2_17522; invoke(t30398, NM(163), SITE(19773), nullptr, uint32_t(0)); });
}
}
if ((!truthy(get(R3_17521, NM(124), SITE(19774))) || less(calm2_17535, Value(2.0), 0))) {
for (Walk t30399(solid__17544); t30399.next();) { const Value t30400 = t30399.now(); needObject(t30400); Value a2_17616 = get(t30400, NM(95), SITE(19775)); Value b_17617 = get(t30400, NM(96), SITE(19776)); Value k_17618 = get(t30400, NM(135), SITE(19777));
{
Value Q2_17619 = ({ const Value t30401 = world_17525; ({ const Value t30402[] = {Value((num(add(a2_17616, b_17617)) / 2.0))}; invoke(t30401, NM(116), SITE(19778), t30402, uint32_t(1)); }); }); double n3_17620 = std::floor(num(add(get(Q2_17619, NM(115), SITE(19779)), Value(0.02)))); double m3_17621 = std::floor(num(add(get(Q2_17619, NM(235), SITE(19780)), Value(0.02)))); bool pale2_17622 = (equal(get(k_17618, NM(56), SITE(19781)), TX(32)) || equal(get(k_17618, NM(56), SITE(19782)), TX(1751)));
if (less(get(k_17618, NM(539), SITE(19783)), Value(0.05), 0)) {
continue;
}

(void)({ const Value t30403 = c2_17522; invoke(t30403, NM(159), SITE(19784), nullptr, uint32_t(0)); });
{ double l_17626 = 0.0;
for (; (l_17626 < (n3_17620 + m3_17621)); (l_17626 = (l_17626 + 1.0))) {
for (Walk t30405(listed({Value((-G.TRACK_257)), Value(G.TRACK_257)})); t30405.next();) { Value e_17627 = t30405.now();
{
Value z_17628 = f1853(l_17626, n3_17620, world_17525);
(void)({ const Value t30406[] = {K_17520, R3_17521, a2_17616, b_17617, Value(function(w1856, "", 1, {z_17628, e_17627}, 2)), Value(function(w1857, "", 1, {z_17628, e_17627}, 2))}; call(G.piece_1614, undefined, t30406, uint32_t(6)); });
}
}
} }
(void)({ const Value t30408 = ({ const Value t30407[] = {(pale2_17622 ? listed({Value(40.0), Value(38.0), Value(34.0)}) : BLACK22_17531), Value((((pale2_17622 ? 0.11 : 0.085) * num(get(k_17618, NM(539), SITE(19785)))) * shown3_17536))}; call(css12_17526, undefined, t30407, uint32_t(2)); }); set(c2_17522, NM(25), t30408, SITE(19786)); t30408; });
(void)({ const Value t30409 = c2_17522; invoke(t30409, NM(161), SITE(19787), nullptr, uint32_t(0)); });
}
}
}
}
}
return undefined;
}
// beams 54248
Value f1963(Value K_18439, double wood4_18440) { Globals& G = *now_; 
const Value t31898 = K_18439; needObject(t31898); Value c2_18441 = get(t31898, NM(128), SITE(20488)); Value css12_18442 = get(t31898, NM(233), SITE(20489)); Value L3_18443 = get(t31898, NM(171), SITE(20490)); Value here3_18444 = get(t31898, NM(120), SITE(20491)); Value PX_18445 = get(t31898, NM(296), SITE(20492)); Value PY_18446 = get(t31898, NM(297), SITE(20493)); Value s2_18447 = get(t31898, NM(77), SITE(20494)); Value f3_18448 = get(t31898, NM(181), SITE(20495)); Value dz_18449 = get(t31898, NM(285), SITE(20496)); Value box10_18450 = get(t31898, NM(82), SITE(20497)); Value right_18451 = get(t31898, NM(300), SITE(20498)); Value world_18452 = get(t31898, NM(119), SITE(20499)); double thick_18453 = (1.0 - std::exp((((-3.912) / Jmax(80.0, num(get(here3_18444, NM(184), SITE(20500))))) * 260.0))); double a2_18454 = ({ double t31909 = ({ double t31907 = ({ double t31905 = ({ double t31902 = ({ double t31900 = (wood4_18440 * num(get(L3_18443, NM(282), SITE(20501)))); (t31900 * num(({ const Value t31899[] = {get(L3_18443, NM(324), SITE(20502)), Value((-0.2)), Value(3.5)}; call(G.ease_225, undefined, t31899, uint32_t(3)); }))); }); (t31902 * (1.0 - num(({ const Value t31901[] = {get(L3_18443, NM(324), SITE(20503)), Value(26.0), Value(42.0)}; call(G.ease_225, undefined, t31901, uint32_t(3)); })))); }); (t31905 * num(({ const Value t31903[] = {Value((((thick_18453 - 0.03) * 2.2) + (0.5 * num(({ const Value t31904 = get(K_18439, NM(1329), SITE(20504)); truthy(t31904) ? t31904 : Value(0.0); })))))}; call(G.clamp4_222, undefined, t31903, uint32_t(1)); }))); }); (t31907 * (1.0 - num(({ const Value t31906[] = {get(L3_18443, NM(1147), SITE(20505)), Value(0.5), Value(0.85)}; call(G.ease_225, undefined, t31906, uint32_t(3)); })))); }); (t31909 * (1.0 - num(({ const Value t31908[] = {get(K_18439, NM(167), SITE(20506)), Value(45.0), Value(80.0)}; call(G.ease_225, undefined, t31908, uint32_t(3)); })))); });
if ((a2_18454 < 0.02)) {
return undefined;
}
if (truthy(get(K_18439, NM(1283), SITE(20507)))) {
return undefined;
}
Value V3_18455 = f1962(K_18439); double z_18456 = 64.0; Value Z6_18457 = add(Value(z_18456), dz_18449); double m3_18458 = (num(f3_18448) / num(Z6_18457)); double G16_18459 = 13.0; double i0_18460 = (std::floor(((num(s2_18447) - (({ Value t31911 = ({ const Value t31910[] = {s2_18447, Value(z_18456)}; call(PX_18445, undefined, t31910, uint32_t(2)); }); (num(t31911) - num(get(box10_18450, NM(7), SITE(20508)))); }) / m3_18458)) / G16_18459)) - 9.0); double i1_18461 = (std::ceil((num(add(s2_18447, Value(((num(right_18451) - num(({ const Value t31912[] = {s2_18447, Value(z_18456)}; call(PX_18445, undefined, t31912, uint32_t(2)); }))) / m3_18458)))) / G16_18459)) + 9.0); double si_18462 = std::sin(Jmax(num(get(V3_18455, NM(324), SITE(20509))), 0.02)); bool toward2_18463 = less(get(V3_18455, NM(918), SITE(20510)), Value(0.0), 1); double wide4_18464 = ((num(right_18451) - num(get(box10_18450, NM(7), SITE(20511)))) * 0.75);
{ double i_18465 = i0_18460;
for (; (i_18465 <= i1_18461); (i_18465 = (i_18465 + 1.0))) {
{
Value r_18466 = ({ const Value t31914[] = {get(world_18452, NM(106), SITE(20512)), Value(891.0), Value(i_18465)}; call(G.hash_226, undefined, t31914, uint32_t(3)); });
if (less(r_18466, Value(0.62), 1)) {
continue;
}
double X_18467 = (num(({ double t31916 = i_18465; add(Value(t31916), ({ const Value t31915[] = {get(world_18452, NM(106), SITE(20513)), Value(892.0), Value(i_18465)}; call(G.hash_226, undefined, t31915, uint32_t(3)); })); })) * G16_18459); double high4_18468 = (4.0 + (6.0 * num(({ const Value t31917[] = {get(world_18452, NM(106), SITE(20514)), Value(893.0), Value(i_18465)}; call(G.hash_226, undefined, t31917, uint32_t(3)); }))));
if (less(({ Value t31919; t31919 = ({ const Value t31920 = get(K_18439, NM(78), SITE(20515)); if (t31920.none()) goto L31918; const Value t31921 = get(t31920, NM(306), SITE(20516)); if (t31921.none()) goto L31918; ({ const Value t31922[] = {Value(X_18467), Value(z_18456)}; call(t31921, t31920, t31922, uint32_t(2)); }); }); L31918: t31919; }), Value(3.0), 1)) {
continue;
}
Value x02_18469 = ({ const Value t31923[] = {Value(X_18467), Value(z_18456)}; call(PX_18445, undefined, t31923, uint32_t(2)); }); Value y02_18470 = ({ const Value t31924[] = {add(({ const Value t31925 = world_18452; ({ const Value t31926[] = {Value(X_18467)}; invoke(t31925, NM(40), SITE(20517), t31926, uint32_t(1)); }); }), Value(high4_18468)), Value(z_18456)}; call(PY_18446, undefined, t31924, uint32_t(2)); }); double t_18471 = Jmin(Jmin((high4_18468 / si_18462), 75.0), (toward2_18463 ? ({ double t31927 = (num(Z6_18457) - 24.0); (t31927 / num(get(V3_18455, NM(918), SITE(20518)))); }) : 75.0)); double k_18472 = (num(Z6_18457) / (num(Z6_18457) - (t_18471 * num(get(V3_18455, NM(918), SITE(20519)))))); Value x12_18473 = ({ Value t31928 = get(V3_18455, NM(7), SITE(20520)); add(t31928, Value(((num(x02_18469) - num(get(V3_18455, NM(7), SITE(20521)))) * k_18472))); }); Value y12_18474 = ({ Value t31929 = get(V3_18455, NM(8), SITE(20522)); add(t31929, Value(((num(y02_18470) - num(get(V3_18455, NM(8), SITE(20523)))) * k_18472))); }); double w_18475 = ((0.5 + (1.9 * num(r_18466))) * m3_18458);
if (((Jmax(num(x02_18469), num(x12_18473)) < (num(get(box10_18450, NM(7), SITE(20524))) - 40.0)) || less(Value(Jmin(num(x02_18469), num(x12_18473))), add(right_18451, Value(40.0)), 1))) {
continue;
}
double dx_18476 = (num(x12_18473) - num(x02_18469)); double dy_18477 = (num(y12_18474) - num(y02_18470)); double len2_18478 = Jhypot(dx_18476, dy_18477);
if ((len2_18478 < 6.0)) {
continue;
}
double nx_18479 = ((-dy_18477) / len2_18478); double ny_18480 = (dx_18476 / len2_18478); double far7_18481 = (({ double t31930 = (num(x02_18469) - num(get(V3_18455, NM(7), SITE(20525)))); Jhypot(t31930, (num(y02_18470) - num(get(V3_18455, NM(8), SITE(20526))))); }) / wide4_18464); double al_18482 = (a2_18454 * (toward2_18463 ? (0.35 + (0.65 * std::exp(((-far7_18481) * far7_18481)))) : 0.3)); Value g_18483 = ({ const Value t31931 = c2_18441; ({ const Value t31932[] = {x02_18469, y02_18470, x12_18473, y12_18474}; invoke(t31931, NM(265), SITE(20527), t31932, uint32_t(4)); }); });
for (Walk t31933(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(0.2)}), listed({Value(0.3), Value(0.32)}), listed({Value(0.62), Value(0.17)}), listed({Value(1.0), Value(0.0)})})); t31933.next();) { const Value t31934 = listOf(t31933.now()); Value u_18484 = element(t31934, 0.0); Value q2_18485 = element(t31934, 1.0);
(void)({ const Value t31935 = g_18483; ({ const Value t31936[] = {u_18484, ({ const Value t31937[] = {get(L3_18443, NM(231), SITE(20528)), Value((num(q2_18485) * al_18482))}; call(css12_18442, undefined, t31937, uint32_t(2)); })}; invoke(t31935, NM(43), SITE(20529), t31936, uint32_t(2)); }); });
}
(void)({ const Value t31938 = g_18483; set(c2_18441, NM(25), t31938, SITE(20530)); t31938; });
for (Walk t31939(listed({Value(1.0), Value(0.55)})); t31939.next();) { Value e_18486 = t31939.now();
{
double p_18487 = (w_18475 * num(e_18486)); double q2_18488 = (p_18487 * k_18472);
(void)({ const Value t31940 = c2_18441; invoke(t31940, NM(159), SITE(20531), nullptr, uint32_t(0)); });
(void)({ const Value t31941 = c2_18441; ({ const Value t31942[] = {Value((num(x02_18469) - (nx_18479 * p_18487))), Value((num(y02_18470) - (ny_18480 * p_18487)))}; invoke(t31941, NM(166), SITE(20532), t31942, uint32_t(2)); }); });
(void)({ const Value t31943 = c2_18441; ({ const Value t31944[] = {add(x02_18469, Value((nx_18479 * p_18487))), add(y02_18470, Value((ny_18480 * p_18487)))}; invoke(t31943, NM(165), SITE(20533), t31944, uint32_t(2)); }); });
(void)({ const Value t31945 = c2_18441; ({ const Value t31946[] = {add(x12_18473, Value((nx_18479 * q2_18488))), add(y12_18474, Value((ny_18480 * q2_18488)))}; invoke(t31945, NM(165), SITE(20534), t31946, uint32_t(2)); }); });
(void)({ const Value t31947 = c2_18441; ({ const Value t31948[] = {Value((num(x12_18473) - (nx_18479 * q2_18488))), Value((num(y12_18474) - (ny_18480 * q2_18488)))}; invoke(t31947, NM(165), SITE(20535), t31948, uint32_t(2)); }); });
(void)({ const Value t31949 = c2_18441; invoke(t31949, NM(164), SITE(20536), nullptr, uint32_t(0)); });
(void)({ const Value t31950 = c2_18441; invoke(t31950, NM(161), SITE(20537), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// function 56331
Value w2031(const Call& c) { (void)c;     Value q2_19323 = c[0]; 
return Value(({ Value t34670 = get(q2_19323, NM(1380), SITE(22321)); !equal(t34670, ({ 0.0; undefined; })); }));
}
// eachTree 56507
Value f2042(Value l_19425, Value draw4_19426, Value line9_19427, Box* c2_18573) { Globals& G = *now_; 

{ double i_19431 = 0.0;
for (; ({ double t34954 = i_19431; less(Value(t34954), lengthOf(l_19425, SITE(22506)), 0); }); (void)(i_19431 = (i_19431 + 5.0))) {
if (less(element(l_19425, (i_19431 + 3.0)), Value(34.0), 1)) {
{
(void)({ const Value t34955 = c2_18573->v; invoke(t34955, NM(159), SITE(22507), nullptr, uint32_t(0)); });
(void)({ const Value t34956[] = {Value(i_19431)}; call(draw4_19426, undefined, t34956, uint32_t(1)); });
(void)({ const Value t34957 = c2_18573->v; invoke(t34957, NM(161), SITE(22508), nullptr, uint32_t(0)); });
}
}
} }
(void)f2043(34.0, c2_18573, l_19425, draw4_19426);
(void)({ const Value t34958[] = {Value(function(w2044, "", 0, {Value(reinterpret_cast<uint64_t>(c2_18573), 0)}, 2))}; call(G.plain_440, undefined, t34958, uint32_t(1)); });
if (truthy(line9_19427)) {
(void)f2043(1000000000.0, c2_18573, l_19425, draw4_19426);
}
return undefined;
}
// W8 56652
double f2063(double y_19556) { 
return (3.4 - ((2.7 * y_19556) / 30.0));
}
// outdoors 57945
Value f2141(Value f4_20121, Box* inTunnel_18689, Box* tunnels_18717, Box* c2_18573, Value box10_18574, Box* right_18608, Box* bot_18607, Box* X02_18707, Box* X12_18708, Box* PX_18609, Box* PY_18610, Value world_18575, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586, Box* yh_18606, Box* H0_18603) { 
Value l_20122 = (truthy(inTunnel_18689->v) ? Value(array()) : ({ const Value t36932 = ({ const Value t36930 = ({ const Value t36928 = tunnels_18717->v; ({ const Value t36929[] = {Value(function(w2142, "", 1, {}, 2))}; invoke(t36928, NM(52), SITE(23627), t36929, uint32_t(1)); }); }); ({ const Value t36931[] = {Value(function(w2143, "", 1, {Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), world_18575, Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0)}, 2))}; invoke(t36930, NM(16), SITE(23628), t36931, uint32_t(1)); }); }); ({ const Value t36933[] = {Value(function(w2144, "", 1, {}, 2))}; invoke(t36932, NM(52), SITE(23629), t36933, uint32_t(1)); }); }));
if (!truthy(lengthOf(l_20122, SITE(23630)))) {
return ({ call(f4_20121, undefined, nullptr, uint32_t(0)); undefined; });
}
(void)({ const Value t36934 = c2_18573->v; invoke(t36934, NM(31), SITE(23631), nullptr, uint32_t(0)); });
(void)({ const Value t36935 = c2_18573->v; invoke(t36935, NM(159), SITE(23632), nullptr, uint32_t(0)); });
(void)({ const Value t36936 = c2_18573->v; ({ const Value t36937[] = {get(box10_18574, NM(7), SITE(23633)), get(box10_18574, NM(8), SITE(23634))}; invoke(t36936, NM(166), SITE(23635), t36937, uint32_t(2)); }); });
(void)({ const Value t36938 = c2_18573->v; ({ const Value t36939[] = {right_18608->v, get(box10_18574, NM(8), SITE(23636))}; invoke(t36938, NM(165), SITE(23637), t36939, uint32_t(2)); }); });
(void)({ const Value t36940 = c2_18573->v; ({ const Value t36941[] = {right_18608->v, add(bot_18607->v, Value(2.0))}; invoke(t36940, NM(165), SITE(23638), t36941, uint32_t(2)); }); });
(void)({ const Value t36942 = c2_18573->v; ({ const Value t36943[] = {get(box10_18574, NM(7), SITE(23639)), add(bot_18607->v, Value(2.0))}; invoke(t36942, NM(165), SITE(23640), t36943, uint32_t(2)); }); });
(void)({ const Value t36944 = c2_18573->v; invoke(t36944, NM(164), SITE(23641), nullptr, uint32_t(0)); });
for (Walk t36945(l_20122); t36945.next();) { Value q2_20126 = t36945.now();
{
(void)({ const Value t36946 = c2_18573->v; ({ const Value t36947[] = {element(element(q2_20126, 0.0), 0.0), add(bot_18607->v, Value(2.0))}; invoke(t36946, NM(166), SITE(23642), t36947, uint32_t(2)); }); });
(void)({ const Value t36948 = c2_18573->v; ({ const Value t36949[] = {element(element(q2_20126, (num(lengthOf(q2_20126, SITE(23643))) - 1.0)), 0.0), add(bot_18607->v, Value(2.0))}; invoke(t36948, NM(165), SITE(23644), t36949, uint32_t(2)); }); });
{ double i_20127 = (num(lengthOf(q2_20126, SITE(23645))) - 1.0);
for (; (i_20127 >= 0.0); (i_20127 = (i_20127 - 1.0))) {
(void)({ const Value t36951 = c2_18573->v; ({ const Value t36952[] = {element(element(q2_20126, i_20127), 0.0), element(element(q2_20126, i_20127), 1.0)}; invoke(t36951, NM(165), SITE(23646), t36952, uint32_t(2)); }); });
} }
(void)({ const Value t36953 = c2_18573->v; invoke(t36953, NM(164), SITE(23647), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t36954 = c2_18573->v; invoke(t36954, NM(290), SITE(23648), nullptr, uint32_t(0)); });
(void)call(f4_20121, undefined, nullptr, uint32_t(0));
(void)({ const Value t36955 = c2_18573->v; invoke(t36955, NM(38), SITE(23649), nullptr, uint32_t(0)); });
return undefined;
}
// span7 58667
Value f2202(double z2_20531, Box* s2_18596, Box* carX_18604, Value box10_18574, Box* dz_18586, Box* f3_18594, Box* right_18608) { 
return listed({Value(((num(s2_18596->v) - (({ double t38448 = (num(carX_18604->v) - num(get(box10_18574, NM(7), SITE(24546)))); (t38448 * num(add(Value(z2_20531), dz_18586->v))); }) / num(f3_18594->v))) - 1.0)), add(add(s2_18596->v, Value((({ double t38449 = (num(right_18608->v) - num(carX_18604->v)); (t38449 * num(add(Value(z2_20531), dz_18586->v))); }) / num(f3_18594->v)))), Value(1.0))});
}
// function 58862
Value w2206(const Call& c) { Globals& G = *now_; (void)c;   Box* j_20635 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double G16_20520 = num(c.fn->held_()[1]);  Value i_20642 = c[0]; 
return Value(({ double t38468 = std::fabs(({ double t38467 = (num(add(j_20635->v, Value(0.5))) * G16_20520); (t38467 - num(get(i_20642, NM(77), SITE(24558)))); })); less(Value(t38468), add(get(G.STOP_674, NM(100), SITE(24559)), Value(G16_20520)), 0); }));
}
// coastOf 55107
Value f2255(double X_20809, Box* s2_18596, Box* coasts_18686) { 
if (less(Value(X_20809), s2_18596->v, 1)) {
{
{ Value i_20810 = lengthOf(get(coasts_18686->v, NM(183), SITE(24622)), SITE(24623));
for (; truthy(({ const double t38622 = num(i_20810); i_20810 = Value((t38622 - 1.0)); t38622; })); ) {
if (less(({ Value t38623 = get(coasts_18686->v, NM(183), SITE(24624)); element(t38623, i_20810); }), Value(X_20809), 0)) {
return (less(({ Value t38625 = get(coasts_18686->v, NM(183), SITE(24626)); element(t38625, i_20810); }), s2_18596->v, 1) ? ({ Value t38624 = get(coasts_18686->v, NM(183), SITE(24625)); element(t38624, i_20810); }) : null);
}
} }
}
} else {
for (Walk t38626(get(coasts_18686->v, NM(183), SITE(24627))); t38626.next();) { Value q2_20811 = t38626.now();
if (less(q2_20811, Value(X_20809), 1)) {
return (less(q2_20811, s2_18596->v, 0) ? q2_20811 : null);
}
}
}
return null;
}
// function 59056
Value w2334(const Call& c) { (void)c;   Box* WX_18631 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* myX_18829 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* carY_18828 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* me_18817 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* zMe_18816 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* len2_18592 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value laneZ3_18818 = c.fn->held_()[6]; Box* T4_18814 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* lampK_18640 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* highK_18641 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value st4_18576 = c.fn->held_()[10]; Box* keep4_18683 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* big3_18676 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* turn5_18590 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* sunX_18615 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* view10_18611 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* along3_18784 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* inTunnel_18689 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[18].b); const Value box10_18574 = c.fn->held_()[19]; Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[20].b); const Value world_18575 = c.fn->held_()[21]; Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* v_18583 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* vel_18582 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* k_18593 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* bot_18607 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* line8_18668 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* pale2_18667 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* here__18628 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* time_18588 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sky2_18612 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* lamps3_18643 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* glare_18647 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* thick_18649 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* win3_18652 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* hour_18648 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* dew_18675 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* doy_18619 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* sunEl_18613 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* bare6_18621 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* autumn2_18620 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* snow2_18622 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* ra_18625 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* rb_18626 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* rt_18627 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* now4_18654 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* own8_18581 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* water5_18688 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* seaNow_18697 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* FARS2_18702 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* motor_18703 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* across2_18743 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* frost_18662 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* dry6_18663 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* rock3_18666 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* smear_18673 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ride5_18821 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* veh_18823 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* folk3_18777 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* lives_18773 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* herd_18781 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_18779 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* stroll2_18778 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* looks_18776 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* dust2_18782 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* blinkOn_18783 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* headlamp_18825 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* near13_18715 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* clearOf_18722 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* kit__18679 = reinterpret_cast<Box*>(c.fn->held_()[86].b);   
return ({ const Value t39081 = WX_18631->v; ({ const Value t39082[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), made(SHAPE(412), {myX_18829->v, carY_18828->v, me_18817->v, zMe_18816->v, len2_18592->v, laneZ3_18818, get(T4_18814->v, NM(183), SITE(24954)), Value(Jmax(num(lampK_18640->v), num(highK_18641->v)))})}; invoke(t39081, NM(359), SITE(24955), t39082, uint32_t(2)); }); });
}
// lit 60797
Value w2381(const Call& c) { Globals& G = *now_; (void)c;   const Value K_21472 = c.fn->held_()[0];   
return ({ const Value t39685 = K_21472; ({ const Value t39686[] = {G.WARM4_394, Value(0.0)}; invoke(t39685, NM(233), SITE(25418), t39686, uint32_t(2)); }); });
}
// r 64092
Value f2473(double q3_22127, Value sd_22110, Box* j_22117, Value n3_22099) { Globals& G = *now_; 
return ({ const Value t41022[] = {sd_22110, Value((1795.0 + q3_22127)), j_22117->v, n3_22099}; call(G.hash_226, undefined, t41022, uint32_t(4)); });
}
// function 69130
Value w2567(const Call& c) { (void)c;     Value __22758 = c[0]; Value e_22759 = c[1]; 
return listed({listed({Value((num(e_22759) * 1.06)), Value(3.2)}), listed({Value((num(e_22759) * 1.06)), Value(4.1)})});
}
// shop 71615
double f2626(Value K_23133, Value P14_23134, Value r_23135, Value mat5_23136, double id_23137) { Globals& G = *now_; 
Value k_23138 = ({ const Value t43232[] = {Value(1.0)}; call(r_23135, undefined, t43232, uint32_t(1)); }); Value lit6_23139 = get(get(K_23133, NM(171), SITE(27574)), NM(203), SITE(27575)); Value col_23140 = ({ Value t43234 = G.STRONG_2152; element(t43234, double(i32((num(({ const Value t43233[] = {Value(2.0)}; call(r_23135, undefined, t43233, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); Value col2_23141 = ({ Value t43236 = G.STRONG_2152; element(t43236, double(i32((num(({ const Value t43235[] = {Value(3.0)}; call(r_23135, undefined, t43235, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); Value word3_23142 = ({ Value t43239 = G.SIGNS_2192; element(t43239, double(i32(({ Value t43238 = ({ const Value t43237[] = {Value(4.0)}; call(r_23135, undefined, t43237, uint32_t(1)); }); (num(t43238) * num(lengthOf(G.SIGNS_2192, SITE(27576)))); })) | i32(0.0))); }); bool all6_23143 = less(get(P14_23134, NM(235), SITE(27577)), Value(4.0), 1); double W8_23145 = (less(k_23138, Value(0.2), 0) ? 6.1 : (7.4 + (3.0 * num(({ const Value t43240[] = {Value(5.0)}; call(r_23135, undefined, t43240, uint32_t(1)); })))));
if (less(k_23138, Value(0.2), 0)) {
{
(void)({ const Value t43241 = P14_23134; ({ const Value t43242[] = {Value(0.0), Value(0.15), Value(W8_23145), Value(2.5), ({ const Value t43243[] = {col_23140}; call(mat5_23136, undefined, t43243, uint32_t(1)); })}; invoke(t43241, NM(82), SITE(27578), t43242, uint32_t(5)); }); });
if (all6_23143) {
(void)({ const Value t43244 = P14_23134; ({ const Value t43245[] = {({ const Value t43246 = global(NM(154), SITE(27579)); ({ const Value t43247[] = {made(SHAPE(11), {Value(17.0)}), Value(function(w2631, "", 2, {}, 2))}; invoke(t43246, NM(100), SITE(27580), t43247, uint32_t(2)); }); }), ({ const Value t43248 = K_23133; ({ const Value t43249[] = {G.BLACK9_2151, Value(0.14)}; invoke(t43248, NM(233), SITE(27581), t43249, uint32_t(2)); }); }), Value(0.7)}; invoke(t43244, NM(246), SITE(27582), t43245, uint32_t(3)); }); });
}
(void)f2629(0.6, 2.6, 1.05, 1.1, P14_23134, K_23133, r_23135, lit6_23139, all6_23143);
(void)({ const Value t43250 = P14_23134; ({ const Value t43251[] = {listed({listed({Value(0.4), Value(2.2)}), listed({Value(0.1), Value((1.95 + 0.8))}), listed({Value(3.5), Value(2.75)}), listed({Value(3.4), Value(2.2)})}), ({ const Value t43252[] = {col2_23141}; call(mat5_23136, undefined, t43252, uint32_t(1)); })}; invoke(t43250, NM(245), SITE(27583), t43251, uint32_t(2)); }); });
(void)f2630(4.2, P14_23134, mat5_23136, col_23140);
(void)({ const Value t43253 = P14_23134; ({ const Value t43254[] = {Value(0.0), Value(2.65), Value(W8_23145), Value(0.75), ({ const Value t43255[] = {listed({Value(226.0), Value(218.0), Value(196.0)})}; call(mat5_23136, undefined, t43255, uint32_t(1)); })}; invoke(t43253, NM(82), SITE(27584), t43254, uint32_t(5)); }); });
(void)({ const Value t43256 = P14_23134; ({ const Value t43257[] = {word3_23142, Value((W8_23145 / 2.0)), Value(2.82), Value(Jmin(0.56, (((W8_23145 * 0.9) / num(lengthOf(word3_23142, SITE(27585)))) * 1.7))), ({ const Value t43258 = K_23133; ({ const Value t43259[] = {listed({Value(46.0), Value(40.0), Value(40.0)}), Value(0.9)}; invoke(t43258, NM(233), SITE(27586), t43259, uint32_t(2)); }); })}; invoke(t43256, NM(37), SITE(27587), t43257, uint32_t(5)); }); });
}
} else {
if (less(k_23138, Value(0.62), 0)) {
{
double H6_23160 = 3.1; double top2_23161 = (4.5 + (0.5 * num(({ const Value t43260[] = {Value(6.0)}; call(r_23135, undefined, t43260, uint32_t(1)); })))); Value step4_23162 = ({ const Value t43261[] = {Value(7.0)}; call(r_23135, undefined, t43261, uint32_t(1)); });
(void)({ const Value t43262 = P14_23134; ({ const Value t43263[] = {Value(0.0), Value(0.0), Value(W8_23145), Value(H6_23160), ({ const Value t43264[] = {col_23140}; call(mat5_23136, undefined, t43264, uint32_t(1)); })}; invoke(t43262, NM(82), SITE(27588), t43263, uint32_t(5)); }); });
(void)({ const Value t43265 = P14_23134; ({ const Value t43266[] = {(less(step4_23162, Value(0.35), 0) ? listed({listed({Value(0.0), Value(H6_23160)}), listed({Value(0.0), Value((top2_23161 - 0.5))}), listed({Value((W8_23145 * 0.25)), Value((top2_23161 - 0.5))}), listed({Value((W8_23145 * 0.25)), Value(top2_23161)}), listed({Value((W8_23145 * 0.75)), Value(top2_23161)}), listed({Value((W8_23145 * 0.75)), Value((top2_23161 - 0.5))}), listed({Value(W8_23145), Value((top2_23161 - 0.5))}), listed({Value(W8_23145), Value(H6_23160)})}) : (less(step4_23162, Value(0.7), 0) ? listed({listed({Value(0.0), Value(H6_23160)}), listed({Value(0.0), Value((top2_23161 - 0.3))}), listed({Value(W8_23145), Value((top2_23161 - 0.3))}), listed({Value(W8_23145), Value(H6_23160)})}) : listed({listed({Value(0.0), Value(H6_23160)}), listed({Value(0.0), Value((top2_23161 - 0.6))}), listed({Value((W8_23145 / 2.0)), Value((top2_23161 + 0.3))}), listed({Value(W8_23145), Value((top2_23161 - 0.6))}), listed({Value(W8_23145), Value(H6_23160)})}))), ({ const Value t43267[] = {col_23140}; call(mat5_23136, undefined, t43267, uint32_t(1)); })}; invoke(t43265, NM(245), SITE(27589), t43266, uint32_t(2)); }); });
(void)({ const Value t43268 = P14_23134; ({ const Value t43269[] = {Value(0.0), Value(0.0), Value(W8_23145), Value(0.6), ({ const Value t43270[] = {col2_23141}; call(mat5_23136, undefined, t43270, uint32_t(1)); }), Value(false)}; invoke(t43268, NM(82), SITE(27590), t43269, uint32_t(6)); }); });
(void)f2629(0.7, (W8_23145 * 0.42), MISSING, MISSING, P14_23134, K_23133, r_23135, lit6_23139, all6_23143);
(void)f2630((W8_23145 * 0.62), P14_23134, mat5_23136, col_23140);
(void)({ const Value t43271 = P14_23134; ({ const Value t43272[] = {Value((W8_23145 * 0.82)), Value(1.0), Value(0.9), Value(1.1), ({ const Value t43273[] = {K_23133, ({ const Value t43274[] = {Value(11.0)}; call(r_23135, undefined, t43274, uint32_t(1)); })}; call(G.pane2_1891, undefined, t43273, uint32_t(2)); })}; invoke(t43271, NM(82), SITE(27591), t43272, uint32_t(5)); }); });
(void)f2628((H6_23160 + 0.35), 0.8, col_23140, P14_23134, word3_23142, W8_23145, K_23133, lit6_23139);
if (less(({ const Value t43275[] = {Value(8.0)}; call(r_23135, undefined, t43275, uint32_t(1)); }), Value(0.7), 0)) {
{
(void)({ const Value t43276 = P14_23134; ({ const Value t43277[] = {listed({listed({Value((-0.3)), Value(2.55)}), listed({Value(0.0), Value(3.0)}), listed({Value(W8_23145), Value(3.0)}), listed({Value((W8_23145 + 0.3)), Value(2.55)})}), ({ const Value t43278[] = {listed({Value(158.0), Value(156.0), Value(148.0)})}; call(mat5_23136, undefined, t43278, uint32_t(1)); })}; invoke(t43276, NM(245), SITE(27592), t43277, uint32_t(2)); }); });
(void)({ const Value t43279 = P14_23134; ({ const Value t43280[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.6)})}), listed({listed({Value((W8_23145 * 0.5)), Value(0.0)}), listed({Value((W8_23145 * 0.5)), Value(2.6)})}), listed({listed({Value(W8_23145), Value(0.0)}), listed({Value(W8_23145), Value(2.6)})})}), ({ const Value t43281[] = {listed({Value(128.0), Value(104.0), Value(84.0)})}; call(mat5_23136, undefined, t43281, uint32_t(1)); }), Value(Jmax(1.2, (0.13 * num(get(P14_23134, NM(235), SITE(27593))))))}; invoke(t43279, NM(246), SITE(27594), t43280, uint32_t(3)); }); });
}
}
if (less(lit6_23139, Value(0.25), 1)) {
(void)({ const Value t43282[] = {K_23133, ({ const Value t43283 = P14_23134; ({ const Value t43284[] = {Value((W8_23145 * 0.35))}; invoke(t43283, NM(83), SITE(27595), t43284, uint32_t(1)); }); }), ({ const Value t43285 = P14_23134; ({ const Value t43286[] = {Value(2.3)}; invoke(t43285, NM(241), SITE(27596), t43286, uint32_t(1)); }); }), Value((3.0 * num(get(P14_23134, NM(235), SITE(27597))))), G.WARM10_2150, Value((0.3 * num(lit6_23139)))}; call(G.glow_1893, undefined, t43282, uint32_t(6)); });
}
}
} else {
if (less(k_23138, Value(0.8), 0)) {
{
(void)({ const Value t43287[] = {K_23133, P14_23134, mat5_23136, Value(((id_23137 * 7.0) + 3.0)), made(SHAPE(435), {Value(W8_23145), Value(2.8), col_23140, ({ const Value t43288[] = {K_23133}; call(G.lampOn2_2179, undefined, t43288, uint32_t(1)); }), Value(true)})}; call(G.tinhouse_6242, undefined, t43287, uint32_t(5)); });
if (less(({ const Value t43289[] = {Value(8.0)}; call(r_23135, undefined, t43289, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t43290 = P14_23134; ({ const Value t43291[] = {Value((W8_23145 * 0.2)), Value(3.1), Value((W8_23145 * 0.6)), Value(0.7), ({ const Value t43292[] = {listed({Value(230.0), Value(224.0), Value(206.0)})}; call(mat5_23136, undefined, t43292, uint32_t(1)); })}; invoke(t43290, NM(82), SITE(27598), t43291, uint32_t(5)); }); });
(void)({ const Value t43293 = P14_23134; ({ const Value t43294[] = {word3_23142, Value((W8_23145 / 2.0)), Value(3.26), Value(Jmin(0.5, (((W8_23145 * 0.56) / num(lengthOf(word3_23142, SITE(27599)))) * 1.7))), ({ const Value t43295 = K_23133; ({ const Value t43296[] = {listed({Value(46.0), Value(40.0), Value(40.0)}), Value(0.9)}; invoke(t43295, NM(233), SITE(27600), t43296, uint32_t(2)); }); })}; invoke(t43293, NM(37), SITE(27601), t43294, uint32_t(5)); }); });
}
}
}
} else {
{
double H6_23163 = 6.2; Value wall4_23164 = ({ const Value t43297[] = {col_23140}; call(mat5_23136, undefined, t43297, uint32_t(1)); });
(void)({ const Value t43298 = P14_23134; ({ const Value t43299[] = {Value(0.0), Value(0.0), Value(W8_23145), Value(H6_23163), wall4_23164}; invoke(t43298, NM(82), SITE(27602), t43299, uint32_t(5)); }); });
(void)({ const Value t43300 = P14_23134; ({ const Value t43301[] = {Value((-0.3)), Value(3.0), Value((W8_23145 + 0.6)), Value(0.3), ({ const Value t43302[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_23136, undefined, t43302, uint32_t(1)); })}; invoke(t43300, NM(82), SITE(27603), t43301, uint32_t(5)); }); });
(void)({ const Value t43303 = P14_23134; ({ const Value t43304[] = {Value((-0.2)), Value(H6_23163), Value((W8_23145 + 0.4)), Value(0.4), ({ const Value t43305[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_23136, undefined, t43305, uint32_t(1)); })}; invoke(t43303, NM(82), SITE(27604), t43304, uint32_t(5)); }); });
{ double e_23165 = 0.0;
for (; (e_23165 < 3.0); (e_23165 = (e_23165 + 1.0))) {
(void)({ const Value t43307 = P14_23134; ({ const Value t43308[] = {Value((W8_23145 * (0.12 + (0.29 * e_23165)))), Value(3.9), Value(1.3), Value(1.4), ({ const Value t43309[] = {K_23133, ({ const Value t43310[] = {Value((12.0 + e_23165))}; call(r_23135, undefined, t43310, uint32_t(1)); })}; call(G.pane2_1891, undefined, t43309, uint32_t(2)); })}; invoke(t43307, NM(82), SITE(27605), t43308, uint32_t(5)); }); });
} }
if (all6_23143) {
{
(void)({ const Value t43311 = P14_23134; ({ const Value t43312[] = {({ Arr* t43313 = array(2); t43313->push(listed({listed({Value((-0.2)), Value(4.2)}), listed({Value((W8_23145 + 0.2)), Value(4.2)})})); spread(t43313, ({ const Value t43314 = global(NM(154), SITE(27606)); ({ const Value t43315[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w2632, "", 2, {Value(W8_23145)}, 2))}; invoke(t43314, NM(100), SITE(27607), t43315, uint32_t(2)); }); })); Value{t43313}; }), ({ const Value t43316[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; call(mat5_23136, undefined, t43316, uint32_t(1)); }), Value(1.0)}; invoke(t43311, NM(246), SITE(27608), t43312, uint32_t(3)); }); });
(void)({ const Value t43317 = P14_23134; ({ const Value t43318[] = {listed({listed({listed({Value((W8_23145 * 0.2)), Value((H6_23163 + 0.4))}), listed({Value((W8_23145 * 0.2)), Value((H6_23163 + 1.6))})}), listed({listed({Value((W8_23145 * 0.7)), Value((H6_23163 + 0.4))}), listed({Value((W8_23145 * 0.7)), Value((H6_23163 + 1.3))})})}), get(K_23133, NM(239), SITE(27609)), Value(0.8)}; invoke(t43317, NM(246), SITE(27610), t43318, uint32_t(3)); }); });
}
}
(void)f2629(0.6, (W8_23145 * 0.5), MISSING, MISSING, P14_23134, K_23133, r_23135, lit6_23139, all6_23143);
(void)f2630((W8_23145 * 0.7), P14_23134, mat5_23136, col_23140);
(void)f2628(2.5, 0.5, col_23140, P14_23134, word3_23142, W8_23145, K_23133, lit6_23139);
(void)f2602(K_23133, ({ Obj* t43319 = object(5); copyInto(t43319, P14_23134); t43319->put(NM(83), Value(function(w2633, "X", 1, {P14_23134}, 2))); t43319->put(NM(241), Value(function(w2634, "Y", 1, {P14_23134, Value(H6_23163)}, 2))); t43319->put(NM(82), get(P14_23134, NM(82), SITE(27611))); t43319->put(NM(245), get(P14_23134, NM(245), SITE(27612))); Value{t43319}; }), mat5_23136, (W8_23145 * 0.8), 0.0);
}
}
}
}
return W8_23145;
}
// mat5 71688
Value f2640(Value q2_23207, Value K_23196, Value z_23203) { 
return ({ const Value t43420 = K_23196; ({ const Value t43421[] = {({ const Value t43422 = K_23196; ({ const Value t43423[] = {({ const Value t43424 = K_23196; ({ const Value t43425[] = {z_23203, ({ const Value t43426 = get(K_23196, NM(171), SITE(27683)); ({ const Value t43427[] = {q2_23207}; invoke(t43426, NM(267), SITE(27684), t43427, uint32_t(1)); }); })}; invoke(t43424, NM(284), SITE(27685), t43425, uint32_t(2)); }); }), get(get(K_23196, NM(171), SITE(27686)), NM(78), SITE(27687)), Value((0.15 + (0.4 * (1.0 - num(get(get(K_23196, NM(171), SITE(27688)), NM(263), SITE(27689)))))))}; invoke(t43422, NM(234), SITE(27690), t43423, uint32_t(3)); }); })}; invoke(t43420, NM(233), SITE(27691), t43421, uint32_t(1)); }); });
}
Value w2640(const Call& c) { (void)c; const Value K_23196 = c.fn->held_()[0]; const Value z_23203 = c.fn->held_()[1]; return Value(f2640(c[0], K_23196, z_23203)); }
// word3 72672
Value f2686(Value t_23653, double x_23654, double y_23655, double h4_23656, Value on13_23657, double ww_23658, Value P14_23633, Value K_23632, Value L3_23640) { Globals& G = *now_; 
return ({ const Value t44304 = P14_23633; ({ const Value t44305[] = {t_23653, Value(x_23654), Value(y_23655), Value(Jmin(h4_23656, ((ww_23658 / num(lengthOf(t_23653, SITE(28257)))) * 1.7))), ({ const Value t44306 = K_23632; ({ const Value t44307[] = {(f2685(on13_23657) ? ({ const Value t44308 = K_23632; ({ const Value t44309[] = {G.WHITE11_2201, G.WARM11_2200, Value((0.2 * num(get(L3_23640, NM(203), SITE(28258)))))}; invoke(t44308, NM(234), SITE(28259), t44309, uint32_t(3)); }); }) : listed({Value(48.0), Value(38.0), Value(40.0)})), Value(0.92)}; invoke(t44306, NM(233), SITE(28260), t44307, uint32_t(2)); }); })}; invoke(t44304, NM(37), SITE(28261), t44305, uint32_t(5)); }); });
}
// function 72706
Value w2693(const Call& c) { (void)c;   const Value w_23641 = c.fn->held_()[0];  Value a2_23678 = c[0]; 
return listed({listed({Value((num(a2_23678) * num(w_23641))), Value(0.1)}), listed({Value((num(a2_23678) * num(w_23641))), Value(2.7)})});
}
// hi 73125
Value f2704(double X_23747, Value dx_23724, Value i0_23721, Value N8_23722, Value Y_23726) { Globals& G = *now_; 
Value u_23748 = ({ const Value t44491[] = {Value(((X_23747 / num(dx_23724)) - num(i0_23721))), Value(0.0), Value((num(N8_23722) - 1.001))}; call(G.clamp4_222, undefined, t44491, uint32_t(3)); }); double j_23749 = double(i32(num(u_23748)) | i32(0.0));
return ({ const Value t44492[] = {element(Y_23726, j_23749), element(Y_23726, (j_23749 + 1.0)), Value((num(u_23748) - j_23749))}; call(G.mix3_223, undefined, t44492, uint32_t(3)); });
}
// path4 73402
Value f2734(Value c2_23944, Value top2_23957, Value y12_23960) { 
(void)({ const Value t44915 = c2_23944; invoke(t44915, NM(159), SITE(28638), nullptr, uint32_t(0)); });
(void)({ const Value t44916 = c2_23944; ({ const Value t44917[] = {element(element(top2_23957, 0.0), 0.0), y12_23960}; invoke(t44916, NM(166), SITE(28639), t44917, uint32_t(2)); }); });
for (Walk t44918(top2_23957); t44918.next();) { const Value t44919 = listOf(t44918.now()); Value x_23973 = element(t44919, 0.0); Value y_23974 = element(t44919, 1.0);
(void)({ const Value t44920 = c2_23944; ({ const Value t44921[] = {x_23973, y_23974}; invoke(t44920, NM(165), SITE(28640), t44921, uint32_t(2)); }); });
}
(void)({ const Value t44922 = c2_23944; ({ const Value t44923[] = {element(({ const Value t44924 = top2_23957; ({ const Value t44925[] = {Value((-1.0))}; invoke(t44924, NM(53), SITE(28641), t44925, uint32_t(1)); }); }), 0.0), y12_23960}; invoke(t44922, NM(165), SITE(28642), t44923, uint32_t(2)); }); });
(void)({ const Value t44926 = c2_23944; invoke(t44926, NM(164), SITE(28643), nullptr, uint32_t(0)); });
return undefined;
}
// r 75052
Value f2769(double n3_24285, double id_24276) { Globals& G = *now_; 
return ({ const Value t45681[] = {Value(id_24276), Value(n3_24285), Value(91.0)}; call(G.hash_226, undefined, t45681, uint32_t(3)); });
}
// function 89635
Value w3132(const Call& c) { Globals& G = *now_; (void)c;   const Value r_27298 = c.fn->held_()[0]; const Value K_27292 = c.fn->held_()[1]; const Value Q2_27293 = c.fn->held_()[2]; const Value U2_27294 = c.fn->held_()[3]; const double X_27299 = num(c.fn->held_()[4]); const Value i_27297 = c.fn->held_()[5];   
return ({ const Value t52318 = (less(({ const Value t52317[] = {Value(0.0)}; call(r_27298, undefined, t52317, uint32_t(1)); }), Value(0.78), 1) ? G.drill_6394 : G.heap4_6395); ({ const Value t52319[] = {K_27292, Q2_27293, U2_27294, Value(X_27299), i_27297}; call(t52318, undefined, t52319, uint32_t(5)); }); });
}
// gems 89901
Value f3159(double z_27478, double cell3_27479, double a2_27480, double b_27481, double share6_27482, Value K_27432, Value Q2_27433) { 
return f3045(K_27432, Q2_27433, Value(z_27478), made(SHAPE(488), {TX(2107), Value(cell3_27479), Value(share6_27482), listed({Value(a2_27480), Value(b_27481)}), Value(8.0)}));
}
// apron 90306
Value f3196(Value K_27760, Value t_27761) { 
for (Walk t53539(get(t_27761, NM(76), SITE(33610))); t53539.next();) { Value h4_27762 = t53539.now();
(void)f3197(K_27760, h4_27762);
}
return undefined;
}
Value w3196(const Call& c) { (void)c;  return Value(f3196(c[0], c[1])); }
// over15 92736
Value f3327(Value K_28740, Value n3_28741, Value z_28742, Value i0_28743, Value N8_28744, Value x02_28745, Value dx_28746, Value SP_28747, Value Y_28748) { Globals& G = *now_; 
const Value t55686 = K_28740; needObject(t55686); Value c2_28749 = get(t55686, NM(128), SITE(34953)); Value L3_28750 = get(t55686, NM(171), SITE(34954)); Value world_28751 = get(t55686, NM(119), SITE(34955)); Value f3_28752 = get(t55686, NM(181), SITE(34956)); Value dz_28753 = get(t55686, NM(285), SITE(34957)); Value PX_28754 = get(t55686, NM(296), SITE(34958)); Value PY_28755 = get(t55686, NM(297), SITE(34959)); Value css12_28756 = get(t55686, NM(233), SITE(34960)); Value mixc16_28757 = get(t55686, NM(234), SITE(34961)); Value right_28758 = get(t55686, NM(300), SITE(34962)); Value box10_28759 = get(t55686, NM(82), SITE(34963)); Value RG_28760 = get(t55686, NM(372), SITE(34964)); Value ra_28761 = get(t55686, NM(373), SITE(34965)); Value rb_28762 = get(t55686, NM(375), SITE(34966)); Value rt_28763 = get(t55686, NM(1471), SITE(34967)); double moon3_28764 = 1.0; Value cold3_28765 = (truthy(get(element(get(K_28740, NM(372), SITE(34972)), ra_28761), NM(281), SITE(34973))) ? Value((truthy(get(element(get(K_28740, NM(372), SITE(34968)), rb_28762), NM(281), SITE(34969))) ? 1.0 : (1.0 - num(rt_28763)))) : (truthy(get(element(get(K_28740, NM(372), SITE(34970)), rb_28762), NM(281), SITE(34971))) ? rt_28763 : Value(0.0))); Value sd_28768 = get(world_28751, NM(106), SITE(34974)); Value z2_28769 = ({ const Value t55688 = ({ Value t55687 = G.Zs_2912; element(t55687, add(n3_28741, Value(1.0))); }); truthy(t55688) ? t55688 : Value(40.0); }); Value ground5_28770 = ({ const Value t55689 = L3_28750; ({ const Value t55690[] = {listed({Value(150.0), Value(148.0), Value(144.0)})}; invoke(t55689, NM(267), SITE(34975), t55690, uint32_t(1)); }); });
if ((less(z_28742, Value(100.0), 3) && less(get(L3_28750, NM(263), SITE(34976)), Value(0.02), 1))) {
{
Value side7_28777 = ({ const Value t55691[] = {Value((num(get(L3_28750, NM(84), SITE(34977))) * 1.6)), Value((-1.0)), Value(1.0)}; call(G.clamp4_222, undefined, t55691, uint32_t(3)); }); double S_2_28778 = ({ const double t55692 = Jsign(num(side7_28777)); truthy(t55692) ? t55692 : 1.0; }); double A3_28779 = std::fabs(num(side7_28777));
if ((A3_28779 > 0.05)) {
{
(void)({ const Value t55693 = c2_28749; invoke(t55693, NM(159), SITE(34978), nullptr, uint32_t(0)); });
Value D9_28780 = ({ const Value t55695 = G.over15_6463; Value t55694 = get(t55695, NM(217), SITE(34979)); if (!truthy(t55694)) { t55694 = ({ const Value t55696[] = {Value(600.0)}; construct(global(NM(510), SITE(34981)), t55696, uint32_t(1)); }); set(t55695, NM(217), t55694, SITE(34980)); } t55694; });
{ double i_28782 = 0.0;
for (; less(Value(i_28782), N8_28744, 0); (i_28782 = (i_28782 + 1.0))) {
{
double v_28783 = 0.0;
{ double e_28784 = (-3.0);
for (; (e_28784 <= 3.0); (e_28784 = (e_28784 + 1.0))) {
{
Value a2_28785 = ({ const Value t55699[] = {Value(({ double t55700 = i_28782; (t55700 + e_28784); })), Value(0.0), Value((num(N8_28744) - 2.0))}; call(G.clamp4_222, undefined, t55699, uint32_t(3)); });
(void)(v_28783 = ({ double t55702 = v_28783; (t55702 + (({ Value t55701 = element(Y_28748, add(a2_28785, Value(1.0))); (num(t55701) - num(element(Y_28748, a2_28785))); }) * (-S_2_28778))); }));
}
} }
(void)({ double t55705 = i_28782; ({ const Value t55704 = ({ const Value t55703[] = {Value(((v_28783 / 7.0) - 0.12)), Value(0.0), Value(3.0)}; call(G.clamp4_222, undefined, t55703, uint32_t(3)); }); put(D9_28780, Value(t55705), t55704); t55704; }); });
}
} }
double dark5_28781 = ({ double t55711 = ({ double t55708 = (({ double t55707 = (0.46 - (0.1 * num(cold3_28765))); (t55707 + (0.34 * num(({ const Value t55706 = get(L3_28750, NM(450), SITE(34982)); truthy(t55706) ? t55706 : Value(0.0); })))); }) * A3_28779); (t55708 * num(get(L3_28750, NM(263), SITE(34983)))); }); (t55711 * (1.0 - (0.85 * num(({ const Value t55709 = K_28740; ({ const Value t55710[] = {z_28742}; invoke(t55709, NM(292), SITE(34984), t55710, uint32_t(1)); }); }))))); });
if (less(z_28742, Value(1000.0), 1)) {
{
double G16_28786 = (num(z_28742) * 0.11); double m3_28787 = (num(f3_28752) / num(add(z_28742, dz_28753))); double a2_28788 = (std::floor((({ Value t55714 = get(K_28740, NM(77), SITE(34985)); (num(t55714) - (({ Value t55713 = ({ const Value t55712[] = {get(K_28740, NM(77), SITE(34986)), z_28742}; call(PX_28754, undefined, t55712, uint32_t(2)); }); (num(t55713) - num(get(box10_28759, NM(7), SITE(34987)))); }) / m3_28787)); }) / G16_28786)) - 1.0); double b_28789 = (std::ceil((num(({ Value t55716 = get(K_28740, NM(77), SITE(34988)); add(t55716, Value(((num(right_28758) - num(({ const Value t55715[] = {get(K_28740, NM(77), SITE(34989)), z_28742}; call(PX_28754, undefined, t55715, uint32_t(2)); }))) / m3_28787))); })) / G16_28786)) + 1.0);
{ Box* i_28790 = box(Value(a2_28788));
for (bool t55717 = false;; t55717 = true) { if (t55717) { i_28790 = box(i_28790->v); (i_28790->v = Value((num(i_28790->v) + 1.0)));
 } if (!less(i_28790->v, Value(b_28789), 2)) break;
{
double X_28792 = (num(({ Value t55718 = add(i_28790->v, Value(0.15)); add(t55718, Value((0.7 * num(f3330(1.0, sd_28768, n3_28741, i_28790))))); })) * G16_28786); Value x_28793 = ({ const Value t55719[] = {Value(X_28792), z_28742}; call(PX_28754, undefined, t55719, uint32_t(2)); }); Value y_28794 = add(f3329(X_28792, Y_28748, N8_28744, dx_28746, i0_28743), Value(0.5)); double d_28795 = (((0.1 + (0.1 * num(f3330(2.0, sd_28768, n3_28741, i_28790)))) * num(z_28742)) * m3_28787); double w_28796 = (((0.035 + (0.05 * num(f3330(3.0, sd_28768, n3_28741, i_28790)))) * num(z_28742)) * m3_28787); double o_28797 = (((0.35 + (0.6 * num(f3330(4.0, sd_28768, n3_28741, i_28790)))) * d_28795) * (-S_2_28778));
if (less(f3330(0.0, sd_28768, n3_28741, i_28790), Value(0.5), 1)) {
continue;
}
(void)({ const Value t55720 = c2_28749; ({ const Value t55721[] = {x_28793, f3331(0.0, X_28792, m3_28787, Y_28748, N8_28744, dx_28746, i0_28743)}; invoke(t55720, NM(166), SITE(34990), t55721, uint32_t(2)); }); });
(void)({ const Value t55722 = c2_28749; ({ const Value t55723[] = {Value((num(x_28793) - ((S_2_28778 * w_28796) * 0.5))), f3331((((-S_2_28778) * w_28796) * 0.5), X_28792, m3_28787, Y_28748, N8_28744, dx_28746, i0_28743), Value((num(x_28793) - (S_2_28778 * w_28796))), f3331(((-S_2_28778) * w_28796), X_28792, m3_28787, Y_28748, N8_28744, dx_28746, i0_28743)}; invoke(t55722, NM(212), SITE(34991), t55723, uint32_t(4)); }); });
(void)({ const Value t55724 = c2_28749; ({ const Value t55725[] = {Value(((num(x_28793) - (S_2_28778 * w_28796)) + (o_28797 * 0.2))), add(y_28794, Value((d_28795 * 0.5))), Value((num(add(x_28793, Value(o_28797))) - ((S_2_28778 * w_28796) * 0.5))), add(y_28794, Value(d_28795))}; invoke(t55724, NM(212), SITE(34992), t55725, uint32_t(4)); }); });
(void)({ const Value t55726 = c2_28749; ({ const Value t55727[] = {add(x_28793, Value((o_28797 * 0.1))), add(y_28794, Value((d_28795 * 0.55))), x_28793, y_28794}; invoke(t55726, NM(212), SITE(34993), t55727, uint32_t(4)); }); });
(void)({ const Value t55728 = c2_28749; invoke(t55728, NM(164), SITE(34994), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t55731 = ({ const Value t55729[] = {({ const Value t55730[] = {get(L3_28750, NM(78), SITE(34995)), G.BLACK19_2891, Value(0.55)}; call(mixc16_28757, undefined, t55730, uint32_t(3)); }), Value((0.22 * dark5_28781))}; call(css12_28756, undefined, t55729, uint32_t(2)); }); set(c2_28749, NM(25), t55731, SITE(34996)); t55731; });
(void)({ const Value t55732 = c2_28749; invoke(t55732, NM(161), SITE(34997), nullptr, uint32_t(0)); });
(void)({ const Value t55733 = c2_28749; invoke(t55733, NM(159), SITE(34998), nullptr, uint32_t(0)); });
}
}
{ double i_28801 = 0.0;
for (; less(Value(i_28801), N8_28744, 0); (i_28801 = (i_28801 + 1.0))) {
(void)({ const Value t55735 = c2_28749; const Value t55736 = element(t55735, (truthy(i_28801) ? TX(102) : TX(103))); ({ const Value t55737[] = {add(x02_28745, Value((i_28801 * num(SP_28747)))), add(element(Y_28748, i_28801), Value(0.4))}; call(t55736, t55735, t55737, uint32_t(2)); }); });
} }
{ double i_28802 = (num(N8_28744) - 1.0);
for (; (i_28802 >= 0.0); (i_28802 = (i_28802 - 1.0))) {
(void)({ const Value t55739 = c2_28749; ({ const Value t55740[] = {add(x02_28745, Value((i_28802 * num(SP_28747)))), ({ Value t55743 = add(element(Y_28748, i_28802), Value(0.4)); add(t55743, Value(({ Value t55742 = element(D9_28780, i_28802); (num(t55742) * (17.0 + (5.0 * num(({ const Value t55741[] = {sd_28768, add(Value(3010.0), n3_28741), Value((num(add(i0_28743, Value(i_28802))) / 7.0))}; call(G.noise_227, undefined, t55741, uint32_t(3)); }))))); }))); })}; invoke(t55739, NM(165), SITE(34999), t55740, uint32_t(2)); }); });
} }
(void)({ const Value t55744 = c2_28749; invoke(t55744, NM(164), SITE(35000), nullptr, uint32_t(0)); });
(void)({ const Value t55747 = ({ const Value t55745[] = {({ const Value t55746[] = {get(L3_28750, NM(78), SITE(35001)), G.BLACK19_2891, Value(0.55)}; call(mixc16_28757, undefined, t55746, uint32_t(3)); }), Value(dark5_28781)}; call(css12_28756, undefined, t55745, uint32_t(2)); }); set(c2_28749, NM(25), t55747, SITE(35002)); t55747; });
(void)({ const Value t55748 = c2_28749; invoke(t55748, NM(161), SITE(35003), nullptr, uint32_t(0)); });
}
}
}
}
(void)f3209(K_28740, n3_28741, z_28742, z2_28769);
if (equal(n3_28741, Value(3.0))) {
(void)f3263(K_28740);
}
if ((less(z_28742, Value(1000.0), 1) || less(z_28742, Value(60.0), 0))) {
return undefined;
}
Value sun_28772 = listed({get(L3_28750, NM(84), SITE(35004)), Value((-std::cos(std::asin(num(({ const Value t55749[] = {get(L3_28750, NM(84), SITE(35005)), Value((-1.0)), Value(1.0)}; call(G.clamp4_222, undefined, t55749, uint32_t(3)); }))))))});
{
double G16_28804 = (num(z_28742) * 0.44); const Value t55750 = listOf(f3332(G16_28804, K_28740, PX_28754, z_28742, box10_28759, dz_28753, f3_28752, right_28758)); Value a2_28805 = element(t55750, 0.0); Value b_28806 = element(t55750, 1.0); Value l_28807 = Value(array());
{ Box* i_28808 = box(a2_28805);
for (bool t55751 = false;; t55751 = true) { if (t55751) { i_28808 = box(i_28808->v); (i_28808->v = Value((num(i_28808->v) + 1.0)));
 } if (!less(i_28808->v, b_28806, 2)) break;
{ Box* e_28809 = box(Value(0.0));
for (bool t55752 = false;; t55752 = true) { if (t55752) { e_28809 = box(e_28809->v); (e_28809->v = Value((num(e_28809->v) + 1.0)));
 } if (!less(e_28809->v, Value(3.0), 0)) break;
{
double X_28811 = (num(({ Value t55753 = i_28808->v; add(t55753, f3333(1.0, sd_28768, n3_28741, e_28809, i_28808)); })) * G16_28804);
if ((({ Value t55755 = f3333(0.0, sd_28768, n3_28741, e_28809, i_28808); less(t55755, ({ Value t55754 = listed({Value(0.62), Value(0.8), Value(0.8)}); element(t55754, e_28809->v); }), 1); }) || less(({ const Value t55756 = world_28751; ({ const Value t55757[] = {Value(X_28811), Value(function(w3334, "", 1, {}, 2))}; invoke(t55756, NM(302), SITE(35006), t55757, uint32_t(2)); }); }), Value(0.3), 1))) {
continue;
}
double half5_28812 = ((num(z_28742) - num(z2_28769)) / 2.0); double R3_28813 = (half5_28812 * (truthy(e_28809->v) ? (0.1 + (0.16 * num(f3333(2.0, sd_28768, n3_28741, e_28809, i_28808)))) : (0.3 + (0.55 * Jpow(num(f3333(2.0, sd_28768, n3_28741, e_28809, i_28808)), 1.5))))); Value zc_28814 = ({ const Value t55758[] = {add(z2_28769, Value((R3_28813 * 1.12))), Value((num(z_28742) - (R3_28813 * 1.12))), f3333(3.0, sd_28768, n3_28741, e_28809, i_28808)}; call(G.mix3_223, undefined, t55758, uint32_t(3)); });
if (((((less(({ const Value t55759 = get(K_28740, NM(78), SITE(35007)); ({ const Value t55760[] = {Value(X_28811), zc_28814}; invoke(t55759, NM(306), SITE(35008), t55760, uint32_t(2)); }); }), Value(0.5), 1) || less(({ const Value t55761 = get(K_28740, NM(78), SITE(35009)); ({ const Value t55762[] = {Value((X_28811 + (R3_28813 * 1.3))), zc_28814}; invoke(t55761, NM(306), SITE(35010), t55762, uint32_t(2)); }); }), Value(0.5), 1)) || less(({ const Value t55763 = get(K_28740, NM(78), SITE(35011)); ({ const Value t55764[] = {Value((X_28811 - (R3_28813 * 1.3))), zc_28814}; invoke(t55763, NM(306), SITE(35012), t55764, uint32_t(2)); }); }), Value(0.5), 1)) || less(({ const Value t55765[] = {world_28751, Value(X_28811), zc_28814}; call(G.levelled_2677, undefined, t55765, uint32_t(3)); }), Value(0.0), 1)) || less(({ Value t55768 = ({ const Value t55766[] = {world_28751, Value((X_28811 + R3_28813)), zc_28814}; call(G.levelled_2677, undefined, t55766, uint32_t(3)); }); add(t55768, ({ const Value t55767[] = {world_28751, Value((X_28811 - R3_28813)), zc_28814}; call(G.levelled_2677, undefined, t55767, uint32_t(3)); })); }), Value(0.0), 1))) {
continue;
}
Value lo_28815 = ({ const Value t55769 = K_28740; ({ const Value t55770[] = {({ const Value t55771 = get(K_28740, NM(78), SITE(35013)); ({ const Value t55772[] = {Value(X_28811), z2_28769}; invoke(t55771, NM(53), SITE(35014), t55772, uint32_t(2)); }); }), z2_28769}; invoke(t55769, NM(297), SITE(35015), t55770, uint32_t(2)); }); }); Value H6_28816 = ({ const Value t55773 = get(K_28740, NM(78), SITE(35016)); ({ const Value t55774[] = {Value(X_28811), zc_28814}; invoke(t55773, NM(53), SITE(35017), t55774, uint32_t(2)); }); }); Value y12_28817 = ({ const Value t55775[] = {H6_28816, Value((num(zc_28814) - R3_28813))}; call(PY_28755, undefined, t55775, uint32_t(2)); }); Value y2_28818 = ({ const Value t55776[] = {H6_28816, add(zc_28814, Value(R3_28813))}; call(PY_28755, undefined, t55776, uint32_t(2)); }); Value x_28819 = ({ const Value t55777[] = {Value(X_28811), zc_28814}; call(PX_28754, undefined, t55777, uint32_t(2)); }); double rx_28820 = ({ double t55778 = (R3_28813 * num(f3_28752)); (t55778 / num(add(zc_28814, dz_28753))); });
(void)({ lo_28815; undefined; });
if (((((((num(y12_28817) - num(y2_28818)) < 0.7) || (rx_28820 < 1.6)) || less(x_28819, Value((num(get(box10_28759, NM(7), SITE(35018))) - (rx_28820 * 1.3))), 0)) || less(x_28819, add(right_28758, Value((rx_28820 * 1.3))), 1)) || less(y2_28818, Value((num(f3329(X_28811, Y_28748, N8_28744, dx_28746, i0_28743)) - 1.0)), 0))) {
continue;
}
(void)({ const Value t55779 = l_28807; ({ const Value t55780[] = {listed({x_28819, Value((num(add(y12_28817, y2_28818)) / 2.0)), Value(rx_28820), Value(((num(y12_28817) - num(y2_28818)) / 2.0)), Value(((less(f3333(6.0, sd_28768, n3_28741, e_28809, i_28808), Value(0.62), 0) && (R3_28813 > (num(z_28742) * 0.03))) ? 1.0 : 0.0))})}; invoke(t55779, NM(2), SITE(35019), t55780, uint32_t(1)); }); });
}
} }
} }
if (truthy(lengthOf(l_28807, SITE(35020)))) {
{
Value d_28824 = get(L3_28750, NM(263), SITE(35021));
(void)f3335(1.16, MISSING, MISSING, c2_28749, l_28807);
(void)({ const Value t55785 = ({ const Value t55781[] = {({ const Value t55782 = K_28740; ({ const Value t55783[] = {z_28742, ({ const Value t55784[] = {ground5_28770, G.WHITE22_2890, Value(0.16)}; call(mixc16_28757, undefined, t55784, uint32_t(3)); })}; invoke(t55782, NM(284), SITE(35022), t55783, uint32_t(2)); }); }), Value((0.55 * moon3_28764))}; call(css12_28756, undefined, t55781, uint32_t(2)); }); set(c2_28749, NM(25), t55785, SITE(35023)); t55785; });
(void)({ const Value t55786 = c2_28749; invoke(t55786, NM(161), SITE(35024), nullptr, uint32_t(0)); });
(void)f3335(1.0, MISSING, MISSING, c2_28749, l_28807);
(void)({ const Value t55792 = ({ const Value t55787[] = {({ const Value t55788[] = {({ const Value t55789 = K_28740; ({ const Value t55790[] = {z_28742, ground5_28770}; invoke(t55789, NM(284), SITE(35025), t55790, uint32_t(2)); }); }), listed({Value(6.0), Value(7.0), Value(10.0)}), Value((0.3 + ((0.42 + (0.28 * num(({ const Value t55791 = get(L3_28750, NM(450), SITE(35026)); truthy(t55791) ? t55791 : Value(0.0); })))) * num(d_28824))))}; call(mixc16_28757, undefined, t55788, uint32_t(3)); }), Value(moon3_28764)}; call(css12_28756, undefined, t55787, uint32_t(2)); }); set(c2_28749, NM(25), t55792, SITE(35027)); t55792; });
(void)({ const Value t55793 = c2_28749; invoke(t55793, NM(161), SITE(35028), nullptr, uint32_t(0)); });
(void)f3335(0.74, ((-num(element(sun_28772, 0.0))) * 0.22), 0.16, c2_28749, l_28807);
(void)({ const Value t55798 = ({ const Value t55794[] = {({ const Value t55795 = K_28740; ({ const Value t55796[] = {z_28742, ({ const Value t55797[] = {ground5_28770, G.BLACK19_2891, Value(0.16)}; call(mixc16_28757, undefined, t55797, uint32_t(3)); })}; invoke(t55795, NM(284), SITE(35029), t55796, uint32_t(2)); }); }), Value(moon3_28764)}; call(css12_28756, undefined, t55794, uint32_t(2)); }); set(c2_28749, NM(25), t55798, SITE(35030)); t55798; });
(void)({ const Value t55799 = c2_28749; invoke(t55799, NM(161), SITE(35031), nullptr, uint32_t(0)); });
if (less(cold3_28765, Value(0.02), 1)) {
{
(void)({ const Value t55800 = c2_28749; invoke(t55800, NM(159), SITE(35032), nullptr, uint32_t(0)); });
for (Walk t55801(l_28807); t55801.next();) { const Value t55802 = listOf(t55801.now()); Value x_28832 = element(t55802, 0.0); Value y_28833 = element(t55802, 1.0); Value rx_28834 = element(t55802, 2.0); Value ry_28835 = element(t55802, 3.0); Value ice_28836 = element(t55802, 4.0);
if (truthy(ice_28836)) {
{
(void)({ const Value t55803 = c2_28749; ({ const Value t55804[] = {Value(({ double t55805 = (num(x_28832) - ((num(element(sun_28772, 0.0)) * 0.3) * num(rx_28834))); (t55805 + (num(rx_28834) * 0.6)); })), add(y_28833, Value((0.24 * num(ry_28835))))}; invoke(t55803, NM(166), SITE(35033), t55804, uint32_t(2)); }); });
(void)({ const Value t55806 = c2_28749; ({ const Value t55807[] = {Value((num(x_28832) - ((num(element(sun_28772, 0.0)) * 0.3) * num(rx_28834)))), add(y_28833, Value((0.24 * num(ry_28835)))), Value((num(rx_28834) * 0.6)), Value((num(ry_28835) * 0.54)), Value(0.0), Value(0.0), Value(G.TAU52_2888)}; invoke(t55806, NM(160), SITE(35034), t55807, uint32_t(7)); }); });
}
}
}
(void)({ const Value t55813 = ({ const Value t55808[] = {({ const Value t55809 = K_28740; ({ const Value t55810[] = {z_28742, ({ const Value t55811 = L3_28750; ({ const Value t55812[] = {listed({Value(176.0), Value(196.0), Value(212.0)})}; invoke(t55811, NM(267), SITE(35035), t55812, uint32_t(1)); }); })}; invoke(t55809, NM(284), SITE(35036), t55810, uint32_t(2)); }); }), Value((0.62 * num(cold3_28765)))}; call(css12_28756, undefined, t55808, uint32_t(2)); }); set(c2_28749, NM(25), t55813, SITE(35037)); t55813; });
(void)({ const Value t55814 = c2_28749; invoke(t55814, NM(161), SITE(35038), nullptr, uint32_t(0)); });
}
}
(void)f3335(1.04, MISSING, MISSING, c2_28749, l_28807);
(void)({ const Value t55816 = ({ const Value t55815[] = {get(K_28740, NM(32), SITE(35039)), Value((0.34 * moon3_28764))}; call(css12_28756, undefined, t55815, uint32_t(2)); }); set(c2_28749, NM(158), t55816, SITE(35040)); t55816; });
(void)({ const double t55817 = 0.8; set(c2_28749, NM(162), Value(t55817), SITE(35041)); t55817; });
(void)({ const Value t55818 = c2_28749; invoke(t55818, NM(163), SITE(35042), nullptr, uint32_t(0)); });
}
}
if (less(get(L3_28750, NM(263), SITE(35043)), Value(0.05), 1)) {
{
double g_28837 = (num(z_28742) * 0.085); const Value t55819 = listOf(f3332(g_28837, K_28740, PX_28754, z_28742, box10_28759, dz_28753, f3_28752, right_28758)); Value p0_28838 = element(t55819, 0.0); Value p1_28839 = element(t55819, 1.0); double S37_28840 = (less(element(sun_28772, 0.0), Value(0.0), 0) ? (-1.0) : 1.0); Value dark5_28841 = Value(array()); Value pale2_28842 = Value(array());
{ Box* i_28844 = box(p0_28838);
for (bool t55820 = false;; t55820 = true) { if (t55820) { i_28844 = box(i_28844->v); (i_28844->v = Value((num(i_28844->v) + 1.0)));
 } if (!less(i_28844->v, p1_28839, 2)) break;
{ Box* e_28845 = box(Value(0.0));
for (bool t55821 = false;; t55821 = true) { if (t55821) { e_28845 = box(e_28845->v); (e_28845->v = Value((num(e_28845->v) + 1.0)));
 } if (!less(e_28845->v, Value(2.0), 0)) break;
{

if (less(f3336(0.0, sd_28768, n3_28741, e_28845, i_28844), Value(0.5), 1)) {
continue;
}
double X_28847 = (num(({ Value t55822 = i_28844->v; add(t55822, f3336(1.0, sd_28768, n3_28741, e_28845, i_28844)); })) * g_28837); Value zc_28848 = ({ const Value t55823[] = {add(z2_28769, Value(1.0)), Value((num(z_28742) - 1.0)), f3336(2.0, sd_28768, n3_28741, e_28845, i_28844)}; call(G.mix3_223, undefined, t55823, uint32_t(3)); }); double R3_28849 = (num(z_28742) * (0.003 + (0.009 * Jpow(num(f3336(3.0, sd_28768, n3_28741, e_28845, i_28844)), 2.0))));
if ((less(({ const Value t55824 = get(K_28740, NM(78), SITE(35044)); ({ const Value t55825[] = {Value(X_28847), zc_28848}; invoke(t55824, NM(306), SITE(35045), t55825, uint32_t(2)); }); }), Value(0.4), 1) || less(({ const Value t55826[] = {world_28751, Value(X_28847), zc_28848}; call(G.levelled_2677, undefined, t55826, uint32_t(3)); }), Value(0.0), 1))) {
continue;
}
Value x_28850 = ({ const Value t55827[] = {Value(X_28847), zc_28848}; call(PX_28754, undefined, t55827, uint32_t(2)); }); Value y_28851 = ({ const Value t55828[] = {({ const Value t55829 = get(K_28740, NM(78), SITE(35046)); ({ const Value t55830[] = {Value(X_28847), zc_28848}; invoke(t55829, NM(53), SITE(35047), t55830, uint32_t(2)); }); }), zc_28848}; call(PY_28755, undefined, t55828, uint32_t(2)); }); double rx_28852 = ({ double t55831 = (R3_28849 * num(f3_28752)); (t55831 / num(add(zc_28848, dz_28753))); });
if ((less(y_28851, add(f3329(X_28847, Y_28748, N8_28744, dx_28746, i0_28743), Value(1.5)), 0) || (rx_28852 < 0.8))) {
continue;
}
(void)({ const Value t55832 = dark5_28841; ({ const Value t55833[] = {x_28850, y_28851, Value(rx_28852)}; invoke(t55832, NM(2), SITE(35048), t55833, uint32_t(3)); }); });
(void)({ const Value t55834 = pale2_28842; ({ const Value t55835[] = {Value((num(x_28850) - ((S37_28840 * rx_28852) * 0.5))), add(y_28851, Value((rx_28852 * 0.16))), Value((rx_28852 * 0.8))}; invoke(t55834, NM(2), SITE(35049), t55835, uint32_t(3)); }); });
}
} }
} }

(void)({ const Value t55840 = ({ const Value t55836[] = {({ const Value t55837 = K_28740; ({ const Value t55838[] = {z_28742, ({ const Value t55839[] = {ground5_28770, G.WHITE22_2890, Value(0.13)}; call(mixc16_28757, undefined, t55839, uint32_t(3)); })}; invoke(t55837, NM(284), SITE(35050), t55838, uint32_t(2)); }); }), Value((0.8 * num(get(L3_28750, NM(263), SITE(35051)))))}; call(css12_28756, undefined, t55836, uint32_t(2)); }); set(c2_28749, NM(25), t55840, SITE(35052)); t55840; });
(void)f3337(pale2_28842, 0.2, c2_28749);
(void)({ const Value t55846 = ({ const Value t55841[] = {({ const Value t55842[] = {({ const Value t55843 = K_28740; ({ const Value t55844[] = {z_28742, ground5_28770}; invoke(t55843, NM(284), SITE(35053), t55844, uint32_t(2)); }); }), listed({Value(6.0), Value(7.0), Value(10.0)}), Value((0.45 + (0.3 * num(({ const Value t55845 = get(L3_28750, NM(450), SITE(35054)); truthy(t55845) ? t55845 : Value(0.0); })))))}; call(mixc16_28757, undefined, t55842, uint32_t(3)); }), Value((0.75 * num(get(L3_28750, NM(263), SITE(35055)))))}; call(css12_28756, undefined, t55841, uint32_t(2)); }); set(c2_28749, NM(25), t55846, SITE(35056)); t55846; });
(void)f3337(dark5_28841, 0.15, c2_28749);
}
}
}
return undefined;
}
Value w3327(const Call& c) { (void)c;  return Value(f3327(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// W8 93034
Value f3356(double y_28992, double w0_28983, double w1_28984, Value h4_28985) { Globals& G = *now_; 
return ({ const Value t56138[] = {Value(w0_28983), Value(w1_28984), Value((y_28992 / num(h4_28985)))}; call(G.mix3_223, undefined, t56138, uint32_t(3)); });
}
// function 94591
Value w3395(const Call& c) { (void)c;   const Value N8_29238 = c.fn->held_()[0]; const Value c2_29243 = c.fn->held_()[1]; const Value x02_29239 = c.fn->held_()[2]; const Value SP_29241 = c.fn->held_()[3]; const Value Y_29242 = c.fn->held_()[4]; const Value H22_29255 = c.fn->held_()[5]; const Value css12_29245 = c.fn->held_()[6]; const Value col_29260 = c.fn->held_()[7]; const Value here3_29257 = c.fn->held_()[8];  Value l_29281 = c[0]; 
Value a2_29282 = element(l_29281, 0.0); Value b_29283 = element(l_29281, (num(lengthOf(l_29281, SITE(35638))) - 1.0)); Value A3_29284 = ({ const Value t56750 = a2_29282; !truthy(t56750) ? t56750 : f3394(a2_29282, Value((num(a2_29282) - 1.0)), 2.5, here3_29257, H22_29255, Y_29242, x02_29239, SP_29241); }); Value B12_29285 = ({ const bool t56751 = less(b_29283, Value((num(N8_29238) - 1.0)), 0); !t56751 ? Value(t56751) : f3394(b_29283, add(b_29283, Value(1.0)), 2.5, here3_29257, H22_29255, Y_29242, x02_29239, SP_29241); });
(void)({ const Value t56752 = c2_29243; invoke(t56752, NM(159), SITE(35639), nullptr, uint32_t(0)); });
if (truthy(A3_29284)) {
(void)({ const Value t56753 = c2_29243; ({ const Value t56754[] = {element(A3_29284, 0.0), element(A3_29284, 1.0)}; invoke(t56753, NM(165), SITE(35640), t56754, uint32_t(2)); }); });
}
for (Walk t56755(l_29281); t56755.next();) { Value i_29286 = t56755.now();
(void)({ const Value t56756 = c2_29243; ({ const Value t56757[] = {add(x02_29239, Value((num(i_29286) * num(SP_29241)))), element(Y_29242, i_29286)}; invoke(t56756, NM(165), SITE(35641), t56757, uint32_t(2)); }); });
}
if (truthy(B12_29285)) {
{
(void)({ const Value t56758 = c2_29243; ({ const Value t56759[] = {element(B12_29285, 0.0), element(B12_29285, 1.0)}; invoke(t56758, NM(165), SITE(35642), t56759, uint32_t(2)); }); });
(void)({ const Value t56760 = c2_29243; ({ const Value t56761[] = {element(B12_29285, 0.0), add(element(B12_29285, 2.0), Value(1.0))}; invoke(t56760, NM(165), SITE(35643), t56761, uint32_t(2)); }); });
}
}
{ double e_29287 = (num(lengthOf(l_29281, SITE(35644))) - 1.0);
for (; (e_29287 >= 0.0); (e_29287 = (e_29287 - 1.0))) {
(void)({ const Value t56763 = c2_29243; ({ const Value t56764[] = {add(x02_29239, Value((num(element(l_29281, e_29287)) * num(SP_29241)))), add(element(H22_29255, element(l_29281, e_29287)), Value(1.0))}; invoke(t56763, NM(165), SITE(35645), t56764, uint32_t(2)); }); });
} }
if (truthy(A3_29284)) {
(void)({ const Value t56765 = c2_29243; ({ const Value t56766[] = {element(A3_29284, 0.0), add(element(A3_29284, 2.0), Value(1.0))}; invoke(t56765, NM(165), SITE(35646), t56766, uint32_t(2)); }); });
}
(void)({ const Value t56767 = c2_29243; invoke(t56767, NM(164), SITE(35647), nullptr, uint32_t(0)); });
(void)({ const Value t56769 = ({ const Value t56768[] = {col_29260}; call(css12_29245, undefined, t56768, uint32_t(1)); }); set(c2_29243, NM(25), t56769, SITE(35648)); t56769; });
(void)({ const Value t56770 = c2_29243; invoke(t56770, NM(161), SITE(35649), nullptr, uint32_t(0)); });
return undefined;
}
// function 95357
Value w3464(const Call& c) { (void)c;     Value v_29858 = c[0]; 
return Value((num(v_29858) * 0.74));
}
// cornershrine 95415
Value f3479(Value K_29911, Value P14_29912, double a2_29913, double w_29914, double s2_29915) { Globals& G = *now_; 
Value f3_29916 = ({ const Value t58173[] = {K_29911}; call(G.near6_2238, undefined, t58173, uint32_t(1)); }); const Value t58174 = K_29911; needObject(t58174); Value L3_29917 = get(t58174, NM(171), SITE(36377));
(void)({ const Value t58175 = P14_29912; ({ const Value t58176[] = {Value(a2_29913), Value(0.0), Value(w_29914), Value(0.25), ({ const Value t58177[] = {listed({Value(160.0), Value(158.0), Value(150.0)})}; call(f3_29916, undefined, t58177, uint32_t(1)); })}; invoke(t58175, NM(82), SITE(36378), t58176, uint32_t(5)); }); });
(void)({ const Value t58178[] = {K_29911, P14_29912, Value(((a2_29913 + w_29914) - 2.0)), Value((11.0 + (3.0 * num(({ const Value t58179[] = {Value(s2_29915), Value(1.0)}; call(G.hash_226, undefined, t58179, uint32_t(2)); }))))), TX(2246), ({ const Value t58180[] = {Value(s2_29915), Value(6.0)}; call(G.mod2_3019, undefined, t58180, uint32_t(2)); })}; call(G.grow2_3006, undefined, t58178, uint32_t(6)); });
(void)({ const Value t58181 = P14_29912; ({ const Value t58182[] = {Value((a2_29913 + (w_29914 * 0.42))), Value(0.25), Value(3.0), Value(2.3), ({ const Value t58183[] = {listed({Value(176.0), Value(60.0), Value(44.0)})}; call(f3_29916, undefined, t58183, uint32_t(1)); })}; invoke(t58181, NM(82), SITE(36379), t58182, uint32_t(5)); }); });
(void)({ const Value t58184 = P14_29912; ({ const Value t58185[] = {Value(((a2_29913 + (w_29914 * 0.42)) + 0.6)), Value(0.4), Value(1.8), Value(1.5), ({ const Value t58186 = K_29911; ({ const Value t58187[] = {({ const Value t58188 = K_29911; ({ const Value t58189[] = {({ const Value t58190 = L3_29917; ({ const Value t58191[] = {listed({Value(70.0), Value(54.0), Value(46.0)})}; invoke(t58190, NM(267), SITE(36380), t58191, uint32_t(1)); }); }), listed({Value(255.0), Value(210.0), Value(140.0)}), Value((0.8 * num(({ const Value t58192[] = {K_29911}; call(G.eve3_2965, undefined, t58192, uint32_t(1)); }))))}; invoke(t58188, NM(234), SITE(36381), t58189, uint32_t(3)); }); })}; invoke(t58186, NM(233), SITE(36382), t58187, uint32_t(1)); }); })}; invoke(t58184, NM(82), SITE(36383), t58185, uint32_t(5)); }); });
(void)({ const Value t58193[] = {K_29911, P14_29912, Value(((a2_29913 + (w_29914 * 0.42)) + 1.5)), Value(3.0), Value(2.5), Value(1.7), ({ const Value t58194[] = {listed({Value(84.0), Value(110.0), Value(100.0)})}; call(f3_29916, undefined, t58194, uint32_t(1)); }), made(SHAPE(538), {Value(0.8)})}; call(G.roof2_2974, undefined, t58193, uint32_t(8)); });
(void)({ const Value t58195[] = {K_29911, P14_29912, Value((a2_29913 + (w_29914 * 0.3))), Value(3.6), G.VERM_2950, made(SHAPE(49), {TX(2247)})}; call(G.torii_2976, undefined, t58195, uint32_t(6)); });
for (Walk t58196(listed({Value(1.2), Value((w_29914 * 0.56))})); t58196.next();) { Value d_29918 = t58196.now();
{
(void)({ const Value t58197 = P14_29912; ({ const Value t58198[] = {Value((num(add(Value(a2_29913), d_29918)) - 0.2)), Value(0.0), Value(0.4), Value(1.0), ({ const Value t58199[] = {listed({Value(168.0), Value(166.0), Value(158.0)})}; call(f3_29916, undefined, t58199, uint32_t(1)); })}; invoke(t58197, NM(82), SITE(36384), t58198, uint32_t(5)); }); });
(void)({ const Value t58200 = P14_29912; ({ const Value t58201[] = {listed({listed({Value((num(add(Value(a2_29913), d_29918)) - 0.28)), Value(1.0)}), listed({Value((num(add(Value(a2_29913), d_29918)) - 0.1)), Value(1.5)}), listed({Value((num(add(Value(a2_29913), d_29918)) - 0.16)), Value(1.75)}), listed({add(add(Value(a2_29913), d_29918), Value(0.02)), Value(1.6)}), listed({add(add(Value(a2_29913), d_29918), Value(0.22)), Value(1.7)}), listed({add(add(Value(a2_29913), d_29918), Value(0.1)), Value(1.3)}), listed({add(add(Value(a2_29913), d_29918), Value(0.26)), Value(1.0)})}), ({ const Value t58202[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(f3_29916, undefined, t58202, uint32_t(1)); })}; invoke(t58200, NM(245), SITE(36385), t58201, uint32_t(2)); }); });
}
}
{ double e_29919 = 0.0;
for (; (e_29919 < 5.0); (e_29919 = (e_29919 + 1.0))) {
(void)({ const Value t58204[] = {K_29911, P14_29912, Value(((a2_29913 + 0.8) + ((e_29919 * (w_29914 - 1.6)) / 4.0))), Value(2.9), Value(0.34), Value(0.5), TX(2), (truthy(double(i32(e_29919) & i32(1.0))) ? listed({Value(240.0), Value(236.0), Value(224.0)}) : listed({Value(216.0), Value(48.0), Value(40.0)}))}; call(G.chochin_2978, undefined, t58204, uint32_t(8)); });
} }
(void)({ const Value t58205 = P14_29912; ({ const Value t58206[] = {listed({listed({listed({Value(a2_29913), Value(0.0)}), listed({Value(a2_29913), Value(1.1)}), listed({Value((a2_29913 + (w_29914 * 0.12))), Value(1.1)})}), listed({listed({Value((a2_29913 + w_29914)), Value(0.0)}), listed({Value((a2_29913 + w_29914)), Value(1.1)})})}), ({ const Value t58207[] = {G.VERM_2950}; call(f3_29916, undefined, t58207, uint32_t(1)); }), Value(1.4)}; invoke(t58205, NM(246), SITE(36386), t58206, uint32_t(3)); }); });
return undefined;
}
// wall4 95603
double f3498(Value X_30037, double H6_29997, Value a0_30020, Value b0_30021) { 
return ((f3495(X_30037, H6_29997, a0_30020, b0_30021) < 5.2) ? 0.0 : (f3495(X_30037, H6_29997, a0_30020, b0_30021) - 1.6));
}
Value w3498(const Call& c) { (void)c; const double H6_29997 = num(c.fn->held_()[0]); const Value a0_30020 = c.fn->held_()[1]; const Value b0_30021 = c.fn->held_()[2]; return Value(f3498(c[0], H6_29997, a0_30020, b0_30021)); }
// poles 95840
Value f3518(Value K_30182) { Globals& G = *now_; 
const Value t58933 = K_30182; needObject(t58933); Value PX_30183 = get(t58933, NM(296), SITE(36702)); Value PY_30184 = get(t58933, NM(297), SITE(36703)); Value f3_30185 = get(t58933, NM(181), SITE(36704)); Value dz_30186 = get(t58933, NM(285), SITE(36705)); Value world_30187 = get(t58933, NM(119), SITE(36706)); Value c2_30188 = get(t58933, NM(128), SITE(36707)); Value z_30189 = add(get(K_30182, NM(1473), SITE(36708)), Value(3.2)); double m3_30190 = (num(f3_30185) / num(add(z_30189, dz_30186))); double G16_30191 = 31.0; double a2_30192 = std::floor(((num(get(K_30182, NM(117), SITE(36709))) - 40.0) / G16_30191)); double b_30193 = std::ceil((num(add(get(K_30182, NM(118), SITE(36710)), Value(40.0))) / G16_30191)); Value f__30194 = ({ const Value t58934[] = {K_30182}; call(G.near6_2238, undefined, t58934, uint32_t(1)); }); Value wire3_30195 = ({ const Value t58935 = K_30182; ({ const Value t58936[] = {get(K_30182, NM(48), SITE(36711)), Value(0.62)}; invoke(t58935, NM(233), SITE(36712), t58936, uint32_t(2)); }); });
{ Box* i_30199 = box(Value(a2_30192));
for (bool t58937 = false;; t58937 = true) { if (t58937) { i_30199 = box(i_30199->v); (i_30199->v = Value((num(i_30199->v) + 1.0)));
 } if (!less(i_30199->v, Value(b_30193), 2)) break;
{
double X_30200 = ((num(i_30199->v) * G16_30191) + 4.0);
if (!truthy(f3519(X_30200, K_30182))) {
continue;
}
Value P14_30201 = ({ const Value t58938[] = {K_30182, ({ const Value t58939[] = {Value(X_30200), z_30189}; call(PX_30183, undefined, t58939, uint32_t(2)); }), ({ const Value t58940[] = {({ const Value t58941 = world_30187; ({ const Value t58942[] = {Value(X_30200)}; invoke(t58941, NM(40), SITE(36713), t58942, uint32_t(1)); }); }), z_30189}; call(PY_30184, undefined, t58940, uint32_t(2)); }), Value(m3_30190)}; call(G.pen6_2956, undefined, t58938, uint32_t(4)); }); Value q2_30203 = ({ const Value t58943[] = {listed({Value(150.0), Value(146.0), Value(138.0)})}; call(f__30194, undefined, t58943, uint32_t(1)); }); double H6_30204 = 10.4;
if (truthy(f3519((X_30200 + G16_30191), K_30182))) {
{
Value l_30206 = Value(array()); double dy_30207 = ({ Value t58948 = ({ const Value t58944 = world_30187; ({ const Value t58945[] = {Value((X_30200 + G16_30191))}; invoke(t58944, NM(40), SITE(36714), t58945, uint32_t(1)); }); }); (num(t58948) - num(({ const Value t58946 = world_30187; ({ const Value t58947[] = {Value(X_30200)}; invoke(t58946, NM(40), SITE(36715), t58947, uint32_t(1)); }); }))); });
for (Walk t58949(listed({listed({Value(9.9), Value(0.5)}), listed({Value(9.6), Value(0.55)}), listed({Value(8.5), Value(0.6)}), listed({Value(7.2), Value(0.7)}), listed({Value(6.9), Value(0.8)}), listed({Value(6.4), Value(0.6)})})); t58949.next();) { const Value t58950 = listOf(t58949.now()); Value h4_30208 = element(t58950, 0.0); Value sag_30209 = element(t58950, 1.0);
{
Value w_30210 = Value(array());
{ double e_30211 = 0.0;
for (; (e_30211 <= 6.0); (e_30211 = (e_30211 + 1.0))) {
{
double u_30212 = (e_30211 / 6.0);
(void)({ const Value t58952 = w_30210; ({ const Value t58953[] = {listed({Value((u_30212 * G16_30191)), Value(({ Value t58954 = add(h4_30208, Value((dy_30207 * u_30212))); (num(t58954) - (((num(sag_30209) * 4.0) * u_30212) * (1.0 - u_30212))); }))})}; invoke(t58952, NM(2), SITE(36716), t58953, uint32_t(1)); }); });
}
} }
(void)({ const Value t58955 = l_30206; ({ const Value t58956[] = {w_30210}; invoke(t58955, NM(2), SITE(36717), t58956, uint32_t(1)); }); });
}
}
(void)({ const Value t58957 = P14_30201; ({ const Value t58958[] = {l_30206, wire3_30195, Value(0.9)}; invoke(t58957, NM(246), SITE(36718), t58958, uint32_t(3)); }); });
if (less(f3520(1.0, world_30187, i_30199), Value(0.7), 0)) {
(void)({ const Value t58959 = P14_30201; ({ const Value t58960[] = {listed({listed({listed({Value((G16_30191 * 0.3)), Value((6.6 + (dy_30207 * 0.3)))}), listed({Value((G16_30191 * 0.34)), Value(5.2)}), listed({Value((G16_30191 * 0.42)), Value(4.4)})})}), wire3_30195, Value(0.7)}; invoke(t58959, NM(246), SITE(36719), t58960, uint32_t(3)); }); });
}
}
}
(void)({ const Value t58961 = P14_30201; ({ const Value t58962[] = {listed({listed({Value((-0.17)), Value(0.0)}), listed({Value((-0.11)), Value(H6_30204)}), listed({Value(0.11), Value(H6_30204)}), listed({Value(0.17), Value(0.0)})}), q2_30203}; invoke(t58961, NM(245), SITE(36720), t58962, uint32_t(2)); }); });
(void)({ const Value t58963 = P14_30201; ({ const Value t58964[] = {listed({listed({listed({Value((-0.9)), Value(9.9)}), listed({Value(0.9), Value(9.9)})}), listed({listed({Value((-0.8)), Value(9.5)}), listed({Value(0.8), Value(9.5)})}), listed({listed({Value((-0.6)), Value(7.1)}), listed({Value(0.6), Value(7.1)})})}), ({ const Value t58965[] = {listed({Value(120.0), Value(118.0), Value(112.0)})}; call(f__30194, undefined, t58965, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * m3_30190)))}; invoke(t58963, NM(246), SITE(36721), t58964, uint32_t(3)); }); });
if (less(f3520(2.0, world_30187, i_30199), Value(0.55), 0)) {
{
(void)({ const Value t58966 = P14_30201; ({ const Value t58967[] = {Value(0.18), Value(7.6), Value(0.62), Value(1.05), ({ const Value t58968[] = {listed({Value(178.0), Value(180.0), Value(176.0)})}; call(f__30194, undefined, t58968, uint32_t(1)); })}; invoke(t58966, NM(82), SITE(36722), t58967, uint32_t(5)); }); });
(void)({ const Value t58969 = P14_30201; ({ const Value t58970[] = {Value((-0.8)), Value(7.6), Value(0.62), Value(1.05), ({ const Value t58971[] = {listed({Value(178.0), Value(180.0), Value(176.0)})}; call(f__30194, undefined, t58971, uint32_t(1)); })}; invoke(t58969, NM(82), SITE(36723), t58970, uint32_t(5)); }); });
}
}
(void)({ const Value t58972 = P14_30201; ({ const Value t58973[] = {Value((-0.2)), Value(1.4), Value(0.4), Value(1.5), ({ const Value t58974[] = {listed({Value(206.0), Value(188.0), Value(70.0)})}; call(f__30194, undefined, t58974, uint32_t(1)); }), Value(false)}; invoke(t58972, NM(82), SITE(36724), t58973, uint32_t(6)); }); });
if (less(f3520(3.0, world_30187, i_30199), Value(0.4), 0)) {
(void)({ const Value t58975[] = {K_30182, P14_30201, Value(0.16), Value(3.2), Value(0.52), Value(1.9), ({ const Value t58976[] = {listed({TX(2262), TX(2263), TX(2264), TX(2265), TX(2266), TX(2267)}), f3520(4.0, world_30187, i_30199)}; call(G.pickOf2_3020, undefined, t58976, uint32_t(2)); }), listed({Value(240.0), Value(240.0), Value(232.0)}), made(SHAPE(540), {Value(true), listed({Value(30.0), Value(80.0), Value(160.0)}), Value(0.4)})}; call(G.plate3_2971, undefined, t58975, uint32_t(9)); });
}
if (less(f3520(5.0, world_30187, i_30199), Value(0.6), 0)) {
{
(void)({ const Value t58977 = P14_30201; ({ const Value t58978[] = {listed({listed({listed({Value(0.0), Value(5.4)}), listed({Value(1.2), Value(5.7)})})}), q2_30203, Value(1.4)}; invoke(t58977, NM(246), SITE(36725), t58978, uint32_t(3)); }); });
if (less(({ const Value t58979[] = {K_30182}; call(G.eve3_2965, undefined, t58979, uint32_t(1)); }), Value(0.02), 1)) {
(void)({ const Value t58980[] = {K_30182, ({ const Value t58981 = P14_30201; ({ const Value t58982[] = {Value(1.2)}; invoke(t58981, NM(83), SITE(36726), t58982, uint32_t(1)); }); }), ({ const Value t58983 = P14_30201; ({ const Value t58984[] = {Value(5.6)}; invoke(t58983, NM(241), SITE(36727), t58984, uint32_t(1)); }); }), Value((3.0 * m3_30190)), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.5 * num(({ const Value t58985[] = {K_30182}; call(G.eve3_2965, undefined, t58985, uint32_t(1)); }))))}; call(G.glow2_2242, undefined, t58980, uint32_t(6)); });
}
}
}
}
} }
return undefined;
}
// either3 96003
Value f3543(Value k_30337, Value A3_30334, Value B12_30335) { 
return ({ const Value t59261 = element(A3_30334, k_30337); truthy(t59261) ? t59261 : element(B12_30335, k_30337); });
}
// function 96562
Value w3581(const Call& c) { (void)c;     Value y_30618 = c[0]; 
return listed({listed({Value((-3.6)), Value((num(y_30618) * 0.5))}), listed({Value((-0.2)), Value(((num(y_30618) * 0.5) + 0.2))})});
}
// function 96645
Value w3588(const Call& c) { (void)c;   const double a2_30681 = num(c.fn->held_()[0]); const double w_30676 = num(c.fn->held_()[1]);  Value __30685 = c[0]; Value k_30686 = c[1]; 
return listed({listed({Value((a2_30681 + 0.2)), Value((0.4 + (num(k_30686) * 0.4)))}), listed({Value(((a2_30681 + w_30676) - 0.2)), Value((0.4 + (num(k_30686) * 0.4)))})});
}
// W8 100997
Value f3673(double a2_31402, double y_31403, double wide4_31369, Value seed2_31370) { 
return listed({Value((((a2_31402 * wide4_31369) * 0.33) + Jmod(num(seed2_31370), 97.0))), Value((y_31403 * 1.6))});
}
// box10 101094
Value f3690(Value a0_31537, Value a1_31538, double b0_31539, double b1_31540, Value H7_31541, Value R4_31542, Value wall5_31543, Value roof5_31544, Value flat10_31545, Value snow2_31490, Box* y02_31518, Value out10_31481, Value L3_31480, Value wood4_31514, Value sc_31479, Value q2_31504, Value v_31516, Value side7_31495, double X_31500) { Globals& G = *now_; 
Value top2_31546 = ({ const Value t62184 = snow2_31490; truthy(t62184) ? t62184 : roof5_31544; }); double m3_31547 = (num(add(a0_31537, a1_31538)) / 2.0); double d_31548 = ((b0_31539 + b1_31540) / 2.0);
{
Value F7_31552 = listed({f3687(a0_31537, Value(b0_31539), sc_31479, out10_31481, q2_31504, v_31516, side7_31495, X_31500), f3687(Value(m3_31547), Value(b0_31539), sc_31479, out10_31481, q2_31504, v_31516, side7_31495, X_31500), f3687(a1_31538, Value(b0_31539), sc_31479, out10_31481, q2_31504, v_31516, side7_31495, X_31500)}); Value B12_31553 = listed({f3687(a0_31537, Value(b1_31540), sc_31479, out10_31481, q2_31504, v_31516, side7_31495, X_31500), f3687(Value(m3_31547), Value(b1_31540), sc_31479, out10_31481, q2_31504, v_31516, side7_31495, X_31500), f3687(a1_31538, Value(b1_31540), sc_31479, out10_31481, q2_31504, v_31516, side7_31495, X_31500)});
(void)(y02_31518->v = Value(({ double t62190 = (num(({ const Value t62185 = global(NM(14), SITE(38345)); ({ Arr* t62186 = array(1); spread(t62186, F7_31552); const Value t62186r = invoke(t62185, NM(288), SITE(38346), t62186->a, uint32_t(t62186->n)); keep(t62186); t62186r; }); })) - 0.15); Jmax(t62190, ({ Value t62189 = ({ const Value t62187 = global(NM(14), SITE(38347)); ({ Arr* t62188 = array(1); spread(t62188, B12_31553); const Value t62188r = invoke(t62187, NM(288), SITE(38348), t62188->a, uint32_t(t62188->n)); keep(t62188); t62188r; }); }); (num(t62189) - (num(H7_31541) * 0.5)); })); })));
}
Value under12_31549 = listed({Value(92.0), Value(88.0), Value(82.0)});
(void)f3691(a0_31537, b0_31539, a1_31538, b0_31539, 0.92, wall5_31543, under12_31549, out10_31481, L3_31480, y02_31518, sc_31479, q2_31504, v_31516, side7_31495, X_31500);
(void)f3691(a0_31537, b1_31540, a0_31537, b0_31539, 0.76, wall5_31543, under12_31549, out10_31481, L3_31480, y02_31518, sc_31479, q2_31504, v_31516, side7_31495, X_31500);
(void)f3691(a1_31538, b0_31539, a1_31538, b1_31540, 0.7, wall5_31543, under12_31549, out10_31481, L3_31480, y02_31518, sc_31479, q2_31504, v_31516, side7_31495, X_31500);
(void)f3691(a1_31538, b1_31540, a0_31537, b1_31540, 0.66, wall5_31543, under12_31549, out10_31481, L3_31480, y02_31518, sc_31479, q2_31504, v_31516, side7_31495, X_31500);
(void)({ const Value t62191 = L3_31480; ({ const Value t62192[] = {f3688(a0_31537, b0_31539, Value(0.25), q2_31504, v_31516, side7_31495, y02_31518, out10_31481), f3688(a1_31538, b0_31539, Value(0.25), q2_31504, v_31516, side7_31495, y02_31518, out10_31481), f3688(a1_31538, b0_31539, H7_31541, q2_31504, v_31516, side7_31495, y02_31518, out10_31481), f3688(a0_31537, b0_31539, H7_31541, q2_31504, v_31516, side7_31495, y02_31518, out10_31481), f3684(wall5_31543, 0.92), Value(3.0)}; invoke(t62191, NM(1626), SITE(38349), t62192, uint32_t(6)); }); });
(void)({ const Value t62193 = L3_31480; ({ const Value t62194[] = {f3688(a0_31537, b1_31540, Value(0.25), q2_31504, v_31516, side7_31495, y02_31518, out10_31481), f3688(a0_31537, b0_31539, Value(0.25), q2_31504, v_31516, side7_31495, y02_31518, out10_31481), f3688(a0_31537, b0_31539, H7_31541, q2_31504, v_31516, side7_31495, y02_31518, out10_31481), f3688(a0_31537, b1_31540, H7_31541, q2_31504, v_31516, side7_31495, y02_31518, out10_31481), f3684(wall5_31543, 0.76), Value(3.0)}; invoke(t62193, NM(1626), SITE(38350), t62194, uint32_t(6)); }); });
(void)({ const Value t62195 = L3_31480; ({ const Value t62196[] = {f3688(a1_31538, b0_31539, Value(0.25), q2_31504, v_31516, side7_31495, y02_31518, out10_31481), f3688(a1_31538, b1_31540, Value(0.25), q2_31504, v_31516, side7_31495, y02_31518, out10_31481), f3688(a1_31538, b1_31540, H7_31541, q2_31504, v_31516, side7_31495, y02_31518, out10_31481), f3688(a1_31538, b0_31539, H7_31541, q2_31504, v_31516, side7_31495, y02_31518, out10_31481), f3684(wall5_31543, 0.7), Value(3.0)}; invoke(t62195, NM(1626), SITE(38351), t62196, uint32_t(6)); }); });
if (truthy(flat10_31545)) {
{
(void)({ const Value t62197 = L3_31480; ({ const Value t62198[] = {({ double t62199 = (num(a0_31537) - 0.5); f3688(Value(t62199), (b0_31539 - 0.5), Value((num(H7_31541) - 0.1)), q2_31504, v_31516, side7_31495, y02_31518, out10_31481); }), ({ Value t62200 = add(a1_31538, Value(0.5)); f3688(t62200, (b0_31539 - 0.5), Value((num(H7_31541) - 0.1)), q2_31504, v_31516, side7_31495, y02_31518, out10_31481); }), ({ double t62201 = (num(a1_31538) - 0.6); f3688(Value(t62201), d_31548, add(H7_31541, R4_31542), q2_31504, v_31516, side7_31495, y02_31518, out10_31481); }), ({ Value t62202 = add(a0_31537, Value(0.6)); f3688(t62202, d_31548, add(H7_31541, R4_31542), q2_31504, v_31516, side7_31495, y02_31518, out10_31481); }), f3684(top2_31546, 1.0), Value(3.0)}; invoke(t62197, NM(1626), SITE(38352), t62198, uint32_t(6)); }); });
(void)({ const Value t62203 = L3_31480; ({ const Value t62204[] = {f3688(Value((num(a0_31537) - 0.5)), b1_31540, H7_31541, q2_31504, v_31516, side7_31495, y02_31518, out10_31481), ({ double t62205 = (num(a0_31537) - 0.5); f3688(Value(t62205), (b0_31539 - 0.5), Value((num(H7_31541) - 0.1)), q2_31504, v_31516, side7_31495, y02_31518, out10_31481); }), ({ Value t62206 = add(a0_31537, Value(0.6)); f3688(t62206, d_31548, add(H7_31541, R4_31542), q2_31504, v_31516, side7_31495, y02_31518, out10_31481); }), ({ Value t62207 = add(a0_31537, Value(0.6)); f3688(t62207, d_31548, add(H7_31541, R4_31542), q2_31504, v_31516, side7_31495, y02_31518, out10_31481); }), f3684(top2_31546, 0.84), Value(3.0)}; invoke(t62203, NM(1626), SITE(38353), t62204, uint32_t(6)); }); });
(void)({ const Value t62208 = L3_31480; ({ const Value t62209[] = {({ Value t62210 = add(a1_31538, Value(0.5)); f3688(t62210, (b0_31539 - 0.5), Value((num(H7_31541) - 0.1)), q2_31504, v_31516, side7_31495, y02_31518, out10_31481); }), f3688(add(a1_31538, Value(0.5)), b1_31540, H7_31541, q2_31504, v_31516, side7_31495, y02_31518, out10_31481), ({ double t62211 = (num(a1_31538) - 0.6); f3688(Value(t62211), d_31548, add(H7_31541, R4_31542), q2_31504, v_31516, side7_31495, y02_31518, out10_31481); }), ({ double t62212 = (num(a1_31538) - 0.6); f3688(Value(t62212), d_31548, add(H7_31541, R4_31542), q2_31504, v_31516, side7_31495, y02_31518, out10_31481); }), f3684(top2_31546, 0.8), Value(3.0)}; invoke(t62208, NM(1626), SITE(38354), t62209, uint32_t(6)); }); });
}
} else {
{
Value g_31565 = f3684(({ const Value t62213 = wood4_31514; truthy(t62213) ? t62213 : wall5_31543; }), 0.9);
(void)({ const Value t62214 = L3_31480; ({ const Value t62215[] = {f3688(a0_31537, b0_31539, H7_31541, q2_31504, v_31516, side7_31495, y02_31518, out10_31481), f3688(a1_31538, b0_31539, H7_31541, q2_31504, v_31516, side7_31495, y02_31518, out10_31481), f3688(Value(m3_31547), b0_31539, add(H7_31541, R4_31542), q2_31504, v_31516, side7_31495, y02_31518, out10_31481), f3688(Value(m3_31547), b0_31539, add(H7_31541, R4_31542), q2_31504, v_31516, side7_31495, y02_31518, out10_31481), g_31565, Value(3.0)}; invoke(t62214, NM(1626), SITE(38355), t62215, uint32_t(6)); }); });
if (truthy(wood4_31514)) {
(void)({ const Value t62216 = L3_31480; ({ const Value t62217[] = {f3688(a0_31537, (b0_31539 - 0.05), Value((num(H7_31541) * 0.45)), q2_31504, v_31516, side7_31495, y02_31518, out10_31481), f3688(a1_31538, (b0_31539 - 0.05), Value((num(H7_31541) * 0.45)), q2_31504, v_31516, side7_31495, y02_31518, out10_31481), f3688(a1_31538, (b0_31539 - 0.05), H7_31541, q2_31504, v_31516, side7_31495, y02_31518, out10_31481), f3688(a0_31537, (b0_31539 - 0.05), H7_31541, q2_31504, v_31516, side7_31495, y02_31518, out10_31481), g_31565, Value(3.0)}; invoke(t62216, NM(1626), SITE(38356), t62217, uint32_t(6)); }); });
}
(void)({ const Value t62218 = L3_31480; ({ const Value t62219[] = {({ double t62220 = (num(a0_31537) - 0.6); f3688(Value(t62220), b1_31540, Value((num(H7_31541) - 0.5)), q2_31504, v_31516, side7_31495, y02_31518, out10_31481); }), ({ double t62221 = (num(a0_31537) - 0.6); f3688(Value(t62221), (b0_31539 - 0.7), Value((num(H7_31541) - 0.5)), q2_31504, v_31516, side7_31495, y02_31518, out10_31481); }), f3688(Value(m3_31547), (b0_31539 - 0.7), add(add(H7_31541, R4_31542), Value(0.2)), q2_31504, v_31516, side7_31495, y02_31518, out10_31481), f3688(Value(m3_31547), b1_31540, add(add(H7_31541, R4_31542), Value(0.2)), q2_31504, v_31516, side7_31495, y02_31518, out10_31481), f3684(top2_31546, 0.98), Value(3.0)}; invoke(t62218, NM(1626), SITE(38357), t62219, uint32_t(6)); }); });
(void)({ const Value t62222 = L3_31480; ({ const Value t62223[] = {({ Value t62224 = add(a1_31538, Value(0.6)); f3688(t62224, (b0_31539 - 0.7), Value((num(H7_31541) - 0.5)), q2_31504, v_31516, side7_31495, y02_31518, out10_31481); }), ({ Value t62225 = add(a1_31538, Value(0.6)); f3688(t62225, b1_31540, Value((num(H7_31541) - 0.5)), q2_31504, v_31516, side7_31495, y02_31518, out10_31481); }), f3688(Value(m3_31547), b1_31540, add(add(H7_31541, R4_31542), Value(0.2)), q2_31504, v_31516, side7_31495, y02_31518, out10_31481), f3688(Value(m3_31547), (b0_31539 - 0.7), add(add(H7_31541, R4_31542), Value(0.2)), q2_31504, v_31516, side7_31495, y02_31518, out10_31481), f3684(top2_31546, 0.86), Value(3.0)}; invoke(t62222, NM(1626), SITE(38358), t62223, uint32_t(6)); }); });
}
}
double N8_31551 = Jmax(1.0, Jround(((num(a1_31538) - num(a0_31537)) / 3.4)));
{ double f3_31566 = 0.0;
for (; ({ double t62227 = f3_31566; (t62227 < (less(H7_31541, Value(4.4), 1) ? 2.0 : 1.0)); }); (f3_31566 = (f3_31566 + 1.0))) {
{ double e_31567 = 0.0;
for (; (e_31567 < N8_31551); (e_31567 = (e_31567 + 1.0))) {
{
Value c2_31568 = ({ const Value t62229[] = {a0_31537, a1_31538, Value(((e_31567 + 0.5) / N8_31551))}; call(G.mix3_223, undefined, t62229, uint32_t(3)); });
(void)({ const Value t62230 = L3_31480; ({ const Value t62231[] = {({ double t62232 = (num(c2_31568) - 0.5); f3688(Value(t62232), (b0_31539 - 0.08), Value((1.0 + (f3_31566 * 2.7))), q2_31504, v_31516, side7_31495, y02_31518, out10_31481); }), ({ Value t62233 = add(c2_31568, Value(0.5)); f3688(t62233, (b0_31539 - 0.08), Value((1.0 + (f3_31566 * 2.7))), q2_31504, v_31516, side7_31495, y02_31518, out10_31481); }), ({ Value t62234 = add(c2_31568, Value(0.5)); f3688(t62234, (b0_31539 - 0.08), Value((2.2 + (f3_31566 * 2.7))), q2_31504, v_31516, side7_31495, y02_31518, out10_31481); }), ({ double t62235 = (num(c2_31568) - 0.5); f3688(Value(t62235), (b0_31539 - 0.08), Value((2.2 + (f3_31566 * 2.7))), q2_31504, v_31516, side7_31495, y02_31518, out10_31481); }), listed({Value(66.0), Value(74.0), Value(82.0)}), Value(3.0)}; invoke(t62230, NM(1626), SITE(38359), t62231, uint32_t(6)); }); });
}
} }
} }
return undefined;
}
// lerp 101934
Value f3729(Value q2_31875, Value r4_31876, double t2_31877) { 
return ({ const Value t62784 = q2_31875; ({ const Value t62785[] = {Value(function(w3730, "", 2, {r4_31876, Value(t2_31877)}, 2))}; invoke(t62784, NM(16), SITE(38595), t62785, uint32_t(1)); }); });
}
// function 104998
Value w3881(const Call& c) { (void)c;   const Value q2_32988 = c.fn->held_()[0]; const Value r_32989 = c.fn->held_()[1];  Value v_32992 = c[0]; 
return Value((({ double t64442 = (num(element(q2_32988, 1.0)) - num(v_32992)); (t64442 * (num(element(r_32989, 1.0)) - num(v_32992))); }) < 0.0));
}
// flat10 105010
Value f3884(Value p_33002, Value f3_33003, double S03_32938, Value S110_32939, double step4_32943, Value P14_32936, Value at14_32937, Value V3_32942) { Globals& G = *now_; 
Value a2_33004 = Value(1000000000000.0); Value b_33005 = Value((-1000000000000.0));
for (Walk t64445(p_33002); t64445.next();) { Value q2_33009 = t64445.now();
{
(void)(a2_33004 = ({ const Value t64446[] = {a2_33004, element(q2_33009, 0.0)}; call(G.min10_3334, undefined, t64446, uint32_t(2)); }));
(void)(b_33005 = ({ const Value t64447[] = {b_33005, element(q2_33009, 0.0)}; call(G.max10_3335, undefined, t64447, uint32_t(2)); }));
}
}
(void)(a2_33004 = ({ const Value t64448[] = {a2_33004, Value(S03_32938)}; call(G.max10_3335, undefined, t64448, uint32_t(2)); }));
(void)(b_33005 = ({ const Value t64449[] = {b_33005, S110_32939}; call(G.min10_3334, undefined, t64449, uint32_t(2)); }));
if ((({ Value t64450 = b_33005; (num(t64450) - num(a2_33004)); }) < 0.02)) {
return undefined;
}
Value S37_33006 = listed({a2_33004, b_33005});
for (Walk t64451(p_33002); t64451.next();) { Value q2_33010 = t64451.now();
if ((({ Value t64452 = element(q2_33010, 0.0); less(t64452, a2_33004, 1); }) && ({ Value t64453 = element(q2_33010, 0.0); less(t64453, b_33005, 0); }))) {
(void)({ const Value t64454 = S37_33006; ({ const Value t64455[] = {element(q2_33010, 0.0)}; invoke(t64454, NM(2), SITE(39381), t64455, uint32_t(1)); }); });
}
}
{ double s2_33011 = (num(({ const Value t64457[] = {Value((num(a2_33004) / step4_32943))}; call(G.ceil_3337, undefined, t64457, uint32_t(1)); })) * step4_32943);
for (; ({ double t64458 = s2_33011; less(Value(t64458), b_33005, 0); }); (void)(s2_33011 = (s2_33011 + step4_32943))) {
if (({ double t64459 = s2_33011; less(Value(t64459), a2_33004, 1); })) {
(void)({ const Value t64460 = S37_33006; ({ const Value t64461[] = {Value(s2_33011)}; invoke(t64460, NM(2), SITE(39382), t64461, uint32_t(1)); }); });
}
} }
(void)({ const Value t64462 = S37_33006; ({ const Value t64463[] = {Value(function(w3885, "", 2, {}, 2))}; invoke(t64462, NM(67), SITE(39383), t64463, uint32_t(1)); }); });
Value c2_33008 = f3874(f3_33003, undefined);
{ double i_33023 = 1.0;
for (; ({ double t64465 = i_33023; less(Value(t64465), lengthOf(S37_33006, SITE(39384)), 0); }); (i_33023 = (i_33023 + 1.0))) {
{
Value s2_33024 = element(S37_33006, (i_33023 - 1.0)); Value e_33025 = element(S37_33006, i_33023);
if (((num(e_33025) - num(s2_33024)) < 0.001)) {
continue;
}
Value g_33026 = ({ const Value t64466[] = {Value(0.0005), Value(((num(e_33025) - num(s2_33024)) / 4.0))}; call(G.min10_3334, undefined, t64466, uint32_t(2)); }); Value q2_33027 = f3886(add(s2_33024, g_33026), p_33002); Value r_33028 = f3886(Value((num(e_33025) - num(g_33026))), p_33002);
if ((!truthy(q2_33027) || !truthy(r_33028))) {
continue;
}
Value l0_33029 = f3872(s2_33024, element(q2_33027, 0.0), P14_32936, S03_32938, step4_32943, at14_32937); Value l1_33030 = f3872(s2_33024, element(q2_33027, 1.0), P14_32936, S03_32938, step4_32943, at14_32937); Value r0_33031 = f3872(e_33025, element(r_33028, 0.0), P14_32936, S03_32938, step4_32943, at14_32937); Value r12_33032 = f3872(e_33025, element(r_33028, 1.0), P14_32936, S03_32938, step4_32943, at14_32937);
for (Walk t64467(listed({l1_33030, l0_33029, r0_33031, l1_33030, r0_33031, r12_33032})); t64467.next();) { Value v_33033 = t64467.now();
(void)f3873(v_33033, 0.0, 0.0, 0.0, c2_33008, V3_32942);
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
// function 107043
Value w3924(const Call& c) { (void)c;   const Value r_33409 = c.fn->held_()[0];  const Value t65348 = listOf(c[0]); Value x_33417 = element(t65348, 0.0); Value y_33418 = element(t65348, 1.0); 
return Value((((less(x_33417, get(r_33409, NM(222), SITE(39979)), 1) && less(x_33417, get(r_33409, NM(223), SITE(39980)), 0)) && less(y_33418, Value((num(get(r_33409, NM(224), SITE(39981))) - 0.1)), 1)) && less(y_33418, get(r_33409, NM(225), SITE(39982)), 0)));
}
// yard 108235
Value f4095(Value sc_34339, Value i_34340, Value out10_34341, Value mid5_34342, Value off3_34343, double sg_34344, Value doors4_34345, Value walk5_34346) { Globals& G = *now_; 
Value f3_34347 = get(i_34340, NM(381), SITE(41320)); Value cols_34348 = construct(global(NM(396), SITE(41321)), nullptr, uint32_t(0)); Value at14_34350 = Value(function(w4097, "at14", 2, {off3_34343, cols_34348, sc_34339, mid5_34342, Value(sg_34344), out10_34341}, 2));
(void)f4066(f3_34347);
Value lots_34352 = construct(global(NM(396), SITE(41322)), nullptr, uint32_t(0));
for (Walk t66780(get(f3_34347, NM(183), SITE(41323))); t66780.next();) { Value s2_34364 = t66780.now();
if (!truthy(get(s2_34364, NM(1290), SITE(41324)))) {
{
Value e_34365 = ({ const Value t66781 = lots_34352; ({ const Value t66782[] = {get(s2_34364, NM(1730), SITE(41325))}; invoke(t66781, NM(176), SITE(41326), t66782, uint32_t(1)); }); });
if (!truthy(e_34365)) {
(void)({ const Value t66783 = lots_34352; ({ const Value t66784[] = {get(s2_34364, NM(1730), SITE(41327)), (e_34365 = listed({Value(1000000000.0), Value((-1000000000.0)), Value(1000000000.0), Value(0.0)}))}; invoke(t66783, NM(179), SITE(41328), t66784, uint32_t(2)); }); });
}
(void)({ Value t66787 = e_34365; ({ const double t66786 = ({ Value t66785 = element(e_34365, 0.0); Jmin(num(t66785), num(get(s2_34364, NM(222), SITE(41329)))); }); put(t66787, Value(0.0), Value(t66786)); t66786; }); });
(void)({ Value t66790 = e_34365; ({ const double t66789 = ({ Value t66788 = element(e_34365, 1.0); Jmax(num(t66788), num(get(s2_34364, NM(223), SITE(41330)))); }); put(t66790, Value(1.0), Value(t66789)); t66789; }); });
for (Walk t66791(listed({Value(0.0), Value(0.5), Value(1.0)})); t66791.next();) { Value u_34366 = t66791.now();
for (Walk t66792(listed({Value(0.0), Value(0.5), Value(1.0)})); t66792.next();) { Value v_34367 = t66792.now();
{
Value x_34368 = ({ const Value t66793[] = {get(s2_34364, NM(222), SITE(41331)), get(s2_34364, NM(223), SITE(41332)), u_34366}; call(G.mix3_223, undefined, t66793, uint32_t(3)); }); Value b_34369 = ({ Value t66794 = get(s2_34364, NM(96), SITE(41333)); add(t66794, Value((num(get(s2_34364, NM(862), SITE(41334))) * num(v_34367)))); }); Value p_34370 = f4096(x_34368, cols_34348, sc_34339, mid5_34342, sg_34344, out10_34341);
(void)({ Value t66800 = e_34365; ({ const double t66799 = ({ Value t66797 = element(e_34365, 2.0); Value t66798 = f4098(x_34368, b_34369, walk5_34346, sc_34339, off3_34343, mid5_34342, sg_34344, cols_34348, out10_34341); Jmin(Jmin(num(t66797), num(t66798)), num(({ const Value t66795 = sc_34339; ({ const Value t66796[] = {p_34370, Value(1.0), add(off3_34343, b_34369), Value((num(mid5_34342) - (sg_34344 * num(x_34368))))}; invoke(t66795, NM(1166), SITE(41335), t66796, uint32_t(4)); }); }))); }); put(t66800, Value(2.0), Value(t66799)); t66799; }); });
}
}
}
}
}
}
for (Walk t66801(({ const Value t66802 = lots_34352; invoke(t66802, NM(1296), SITE(41336), nullptr, uint32_t(0)); })); t66801.next();) { Value e_34371 = t66801.now();
{
Value d_34372 = ({ const Value t66803 = doors4_34345; ({ const Value t66804[] = {Value(function(w4099, "", 1, {e_34371}, 2))}; invoke(t66803, NM(355), SITE(41337), t66804, uint32_t(1)); }); });
(void)({ const Value t66807 = f4098(({ const Value t66806 = d_34372; !t66806.none() ? t66806 : Value((num(({ Value t66805 = element(e_34371, 0.0); add(t66805, element(e_34371, 1.0)); })) / 2.0)); }), Value(0.0), walk5_34346, sc_34339, off3_34343, mid5_34342, sg_34344, cols_34348, out10_34341); put(e_34371, Value(3.0), t66807); t66807; });
}
}
Value p0_34353 = f4096(Value(0.0), cols_34348, sc_34339, mid5_34342, sg_34344, out10_34341);
return made(SHAPE(606), {off3_34343, listed({get(p0_34353, NM(128), SITE(41338)), get(p0_34353, NM(115), SITE(41339))}), listed({Value(0.0), Value(0.0)}), listed({Value(((-sg_34344) * num(get(p0_34353, NM(115), SITE(41340))))), Value((sg_34344 * num(get(p0_34353, NM(128), SITE(41341)))))}), listed({get(p0_34353, NM(128), SITE(41342)), get(p0_34353, NM(115), SITE(41343))}), Value(function(w4100, "body", 1, {lots_34352, out10_34341, at14_34350, Value(sg_34344), walk5_34346, sc_34339, off3_34343, mid5_34342, cols_34348}, 2)), at14_34350, Value(function(w4102, "sheet", 3, {at14_34350, f3_34347, lots_34352, out10_34341, off3_34343, cols_34348, sc_34339, mid5_34342, Value(sg_34344), walk5_34346}, 2))});
}
// function 108716
Value w4129(const Call& c) { Globals& G = *now_; (void)c;   const double j_34582 = num(c.fn->held_()[0]); const double m3_34583 = num(c.fn->held_()[1]);  Value e_34587 = c[0]; 
return Value(double(i32(num(({ Value t67246 = element(element(G.HEAT_3485, j_34582), e_34587); add(t67246, Value((({ Value t67245 = element(element(G.HEAT_3485, (j_34582 + 1.0)), e_34587); (num(t67245) - num(element(element(G.HEAT_3485, j_34582), e_34587))); }) * m3_34583))); }))) | i32(0.0)));
}
// function 109088
Value w4148(const Call& c) { (void)c;   const Value c2_34660 = c.fn->held_()[0]; const Value V3_34661 = c.fn->held_()[1]; const Value q2_34674 = c.fn->held_()[2];  Value v_34691 = c[0]; Value i_34692 = c[1]; 
return ({ const Value t67479 = c2_34660; const Value t67480 = element(t67479, (truthy(i_34692) ? TX(102) : TX(103))); ({ const Value t67481[] = {({ Value t67482 = element(v_34691, 0.0); f4147(t67482, element(v_34691, 2.0), V3_34661, q2_34674); }), Value(({ Value t67483 = element(v_34691, 1.0); f4146(t67483, element(v_34691, 2.0), V3_34661); }))}; call(t67480, t67479, t67481, uint32_t(2)); }); });
}
// function 109477
Value w4173(const Call& c) { Globals& G = *now_; (void)c;     Value f3_34812 = c[0]; 
return Value(({ Value t68005 = element(element(get(f3_34812, NM(221), SITE(42070)), 0.0), 0.0); less(t68005, Value(G.STALL_3325), 0); }));
}
// barrier 109663
Value f4199(Value A3_34995, Value st4_34996) { Globals& G = *now_; 
Value m3_34997 = get(get(A3_34995, NM(4), SITE(42129)), NM(92), SITE(42130)); Value E2_34998 = get(m3_34997, NM(75), SITE(42131)); Value H6_34999 = ({ const Value t68122 = A3_34995; Value t68121 = get(t68122, NM(1750), SITE(42132)); if (!truthy(t68121)) { t68121 = ({ const Value t68123[] = {Value(900.0)}; construct(G.Heap_3588, t68123, uint32_t(1)); }); set(t68122, NM(1750), t68121, SITE(42133)); } t68121; }); Value W8_35000 = get(st4_34996, NM(1440), SITE(42134)); Value c2_35001 = ({ Value t68125; t68125 = ({ const Value t68126 = W8_35000; if (t68126.none()) goto L68124; get(t68126, NM(1080), SITE(42135)); }); L68124: t68125; }); Value was_35002 = ({ const Value t68127 = get(A3_34995, NM(1751), SITE(42136)); truthy(t68127) ? t68127 : TX(2); }); Value key7_35003 = (truthy(c2_35001) ? ({ const Value t68128 = get(W8_35000, NM(122), SITE(42137)); ({ const Value t68129[] = {Value(3.0)}; invoke(t68128, NM(174), SITE(42138), t68129, uint32_t(1)); }); }) : TX(2489));
if ((({ Value t68130 = add(get(m3_34997, NM(77), SITE(42139)), E2_34998); (num(t68130) - num(get(st4_34996, NM(77), SITE(42140)))); }) > 1500.0)) {
{
(void)({ const Value t68131 = null; set(A3_34995, NM(1752), t68131, SITE(42141)); t68131; });
return undefined;
}
}
Value p_35004 = ({ const Value t68132 = get(A3_34995, NM(1433), SITE(42142)); ({ const Value t68133[] = {add(get(m3_34997, NM(77), SITE(42143)), E2_34998), Value(object())}; invoke(t68132, NM(53), SITE(42144), t68133, uint32_t(2)); }); }); Value e_35005 = get(A3_34995, NM(805), SITE(42145)); double ca_35006 = std::cos(num(get(p_35004, NM(95), SITE(42146)))); double sa_35007 = std::sin(num(get(p_35004, NM(95), SITE(42147))));
if (!equal(was_35002, key7_35003)) {
{
(void)({ const Value t68134 = key7_35003; set(A3_34995, NM(1751), t68134, SITE(42148)); t68134; });
(void)({ const double t68135 = 0.0; set(H6_34999, NM(115), Value(t68135), SITE(42149)); t68135; });
Value mid5_35008 = ({ const Value t68139 = ({ Value t68137; t68137 = get(({ const Value t68138 = W8_35000; if (t68138.none()) goto L68136; get(t68138, NM(221), SITE(42150)); }), NM(84), SITE(42151)); L68136: t68137; }); truthy(t68139) ? t68139 : Value(0.0); }); Value give_35009 = (truthy(c2_35001) ? ({ const Value t68140[] = {c2_35001, get(W8_35000, NM(122), SITE(42152))}; call(G.wallAt_3482, undefined, t68140, uint32_t(2)); }) : Value(0.0)); double soft9_35010 = (truthy(c2_35001) ? Jmax(num(give_35009), (({ Value t68141 = get(c2_35001, NM(270), SITE(42153)); Jmin(num(t68141), num(get(c2_35001, NM(237), SITE(42154)))); }) + 0.1)) : 0.0);

{ double i_35032 = 0.0;
for (; (i_35032 < 44.0); (i_35032 = (i_35032 + 1.0))) {
{
double o_35033 = ({ double t68143 = G.EL2_3504; (t68143 + (i_35032 * 0.235)); }); Value q2_35034 = (truthy(double(i32(double(i32(i_35032) >> (u32(2.0) & 31))) & i32(1.0))) ? G.RED16_3525 : G.WHITE27_3526);
(void)f4203(0.0, 0.0, Value(o_35033), Value((o_35033 + 0.235)), 0.0, 1.15, q2_35034, give_35009, undefined, H6_34999, mid5_35008, ca_35006, sa_35007);
(void)({ Value t68145 = f4201(G.WHITE27_3526, 0.8); f4203(0.0, 0.8, Value(o_35033), Value((o_35033 + 0.235)), 1.15, 1.15, t68145, give_35009, Value(({ double t68144 = (num(give_35009) * 0.6); Jmax(t68144, (num(give_35009) - 0.55)); })), H6_34999, mid5_35008, ca_35006, sa_35007); });
}
} }
{ double r_35035 = 0.0;
for (; (r_35035 < 3.0); (r_35035 = (r_35035 + 1.0))) {
{ double i_35036 = 0.0;
for (; (i_35036 < 17.0); (i_35036 = (i_35036 + 1.0))) {
{
double o_35037 = ({ double t68148 = (G.EL2_3504 + 0.05); (t68148 + (i_35036 * 0.605)); }); double lean5_35038 = (truthy(c2_35001) ? ((0.05 * std::sin(({ double t68149 = (i_35036 * 3.1); (t68149 + (r_35035 * 2.3)); }))) * Jmin(1.0, soft9_35010)) : 0.0); double d_35039 = Jmin((soft9_35010 + 0.45), num(add(give_35009, Value(0.55))));
for (Walk t68150(listed({listed({Value(0.0), Value(0.13), Value(0.7)}), listed({Value(0.13), Value(0.41), Value(1.0)}), listed({Value(0.41), Value(0.54), Value(0.7)})})); t68150.next();) { const Value t68151 = listOf(t68150.now()); Value a2_35040 = element(t68151, 0.0); Value b_35041 = element(t68151, 1.0); Value k_35042 = element(t68151, 2.0);
(void)({ Value t68154 = add(Value(o_35037), a2_35040); Value t68155 = add(Value(o_35037), b_35041); double t68156 = ((r_35035 * 0.27) + 0.01); double t68157 = ((r_35035 * 0.27) + 0.25); Value t68158 = ({ Value t68153 = G.DARK8_3524; f4201(t68153, (num(k_35042) * (1.0 + (0.12 * double(i32(({ double t68152 = i_35036; (t68152 + r_35035); })) & i32(1.0)))))); }); f4203((-0.7), (-0.7), t68154, t68155, t68156, t68157, t68158, Value((truthy(c2_35001) ? (d_35039 + lean5_35038) : 0.0)), undefined, H6_34999, mid5_35008, ca_35006, sa_35007); });
}
}
} }
} }
{ double i_35043 = 0.0;
for (; (i_35043 < 17.0); (i_35043 = (i_35043 + 1.0))) {
(void)({ double t68162 = ({ double t68160 = (G.EL2_3504 + 0.05); (t68160 + (i_35043 * 0.605)); }); double t68163 = ({ double t68161 = (G.EL2_3504 + 0.59); (t68161 + (i_35043 * 0.605)); }); Value t68164 = f4201(G.DARK8_3524, 1.3); f4203((-0.7), 0.0, Value(t68162), Value(t68163), 0.8, 0.8, t68164, Value((truthy(c2_35001) ? Jmin((soft9_35010 + 0.45), num(add(give_35009, Value(0.55)))) : 0.0)), give_35009, H6_34999, mid5_35008, ca_35006, sa_35007); });
} }
}
}
(void)({ const Value t68165 = get(A3_34995, NM(312), SITE(42155)); ({ const Value t68166[] = {TX(1763)}; invoke(t68165, NM(599), SITE(42156), t68166, uint32_t(1)); }); });
(void)({ const Value t68167 = p_35004; set(A3_34995, NM(1752), t68167, SITE(42157)); t68167; });
(void)({ const Value t68168 = get(A3_34995, NM(312), SITE(42158)); ({ const Value t68169[] = {TX(2490), Value(1.0)}; invoke(t68168, NM(179), SITE(42159), t68169, uint32_t(2)); }); });
(void)f4205(A3_34995);
return undefined;
}
Value w4199(const Call& c) { (void)c;  return Value(f4199(c[0], c[1])); }
// on13 109727
Value f4208(Value e_35077, double i_35078, Value c2_35079, Value A3_35060, double X_35065) { 
Value p_35080 = f4207(e_35077, i_35078, A3_35060, X_35065);
(void)({ const Value t68243 = A3_35060; ({ const Value t68244[] = {p_35080, Value(0.38), c2_35079, Value(0.95)}; invoke(t68243, NM(826), SITE(42223), t68244, uint32_t(4)); }); });
(void)({ const Value t68245 = A3_35060; ({ const Value t68246[] = {p_35080, Value(0.14), listed({Value(1.0), Value(1.0), Value(0.92)}), Value(0.8)}; invoke(t68245, NM(826), SITE(42224), t68246, uint32_t(4)); }); });
return undefined;
}
// helper 109831
Value f4223(Value A3_35168, Value st4_35169, Value lit6_35170) { Globals& G = *now_; 
Value q2_35171 = get(st4_35169, NM(92), SITE(42380)); Value H6_35172 = ({ Value t68434; t68434 = ({ const Value t68435 = q2_35171; if (t68435.none()) goto L68433; get(t68435, NM(1767), SITE(42381)); }); L68433: t68434; });
if (!truthy(H6_35172)) {
return undefined;
}
Value gl_35173 = get(A3_35168, NM(312), SITE(42382)); Value g_35174 = get(gl_35173, NM(236), SITE(42383)); Value T4_35175 = ({ const Value t68437 = A3_35168; Value t68436 = get(t68437, NM(1768), SITE(42384)); if (!truthy(t68436)) { t68436 = ({ const Value t68438 = gl_35173; ({ const Value t68439[] = {Value(G.CW_3529), Value(G.CH_3530)}; invoke(t68438, NM(1321), SITE(42386), t68439, uint32_t(2)); }); }); set(t68437, NM(1768), t68436, SITE(42385)); } t68436; }); Value c2_35176 = ({ const Value t68441 = A3_35168; Value t68440 = get(t68441, NM(1769), SITE(42387)); if (!truthy(t68440)) { t68440 = ({ const Value t68446 = ({ const Value t68442 = global(NM(50), SITE(42389)); ({ const Value t68443[] = {({ const Value t68444 = global(NM(5), SITE(42390)); ({ const Value t68445[] = {TX(18)}; invoke(t68444, NM(39), SITE(42391), t68445, uint32_t(1)); }); }), made(SHAPE(620), {Value(G.CW_3529), Value(G.CH_3530)})}; invoke(t68442, NM(427), SITE(42392), t68443, uint32_t(2)); }); }); ({ const Value t68447[] = {TX(19), made(SHAPE(291), {Value(true)})}; invoke(t68446, NM(41), SITE(42393), t68447, uint32_t(2)); }); }); set(t68441, NM(1769), t68440, SITE(42388)); } t68440; }); double m3_35177 = ({ double t68448 = G.CH_3530; (t68448 / G.TALL7_3531); });
if ((!truthy(get(A3_35168, NM(1770), SITE(42394))) || (Jmod(({ const Value t68449 = A3_35168; const double t68451 = num(get(t68449, NM(1770), SITE(42395))); const double t68452 = (t68451 + 1.0); set(t68449, NM(1770), Value(t68452), SITE(42396)); t68451; }), 2.0) == 0.0))) {
{
(void)({ const Value t68454 = A3_35168; Value t68453 = get(t68454, NM(1770), SITE(42397)); if (!truthy(t68453)) { t68453 = Value(1.0); set(t68454, NM(1770), t68453, SITE(42398)); } t68453; });
(void)({ const Value t68455 = c2_35176; ({ const Value t68456[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t68455, NM(1039), SITE(42399), t68456, uint32_t(6)); }); });
(void)({ const Value t68457 = c2_35176; ({ const Value t68458[] = {Value(0.0), Value(0.0), Value(G.CW_3529), Value(G.CH_3530)}; invoke(t68457, NM(1771), SITE(42400), t68458, uint32_t(4)); }); });
(void)({ const Value t68459 = c2_35176; ({ const Value t68460[] = {Value((G.CW_3529 / 2.0)), Value((G.CH_3530 - 6.0))}; invoke(t68459, NM(180), SITE(42401), t68460, uint32_t(2)); }); });
(void)f4121(c2_35176, m3_35177, H6_35172, undefined);
(void)({ const Value t68461 = gl_35173; ({ const Value t68462[] = {T4_35175, get(c2_35176, NM(1498), SITE(42402))}; invoke(t68461, NM(161), SITE(42403), t68462, uint32_t(2)); }); });
}
}
Value p_35178 = ({ const Value t68463 = get(A3_35168, NM(1433), SITE(42404)); ({ const Value t68464[] = {({ Value t68465 = get(get(get(A3_35168, NM(4), SITE(42405)), NM(92), SITE(42406)), NM(77), SITE(42407)); add(t68465, get(H6_35172, NM(77), SITE(42408))); }), get(H6_35172, NM(112), SITE(42409)), Value(0.0)}; invoke(t68463, NM(826), SITE(42410), t68464, uint32_t(3)); }); }); Value e_35179 = get(A3_35168, NM(805), SITE(42411)); Value X_35180 = get(A3_35168, NM(1471), SITE(42412)); double w_35181 = (({ double t68467 = ({ double t68466 = G.TALL7_3531; (t68466 * G.CW_3529); }); (t68467 / G.CH_3530); }) / 2.0); Value d_35183 = Value(array());
for (Walk t68468(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t68468.next();) { const Value t68469 = listOf(t68468.now()); Value u_35189 = element(t68469, 0.0); Value v_35190 = element(t68469, 1.0);
(void)({ const Value t68470 = d_35183; ({ Arr* t68471 = array(1); spread(t68471, f4224(u_35189, v_35190, p_35178, e_35179, X_35180, w_35181, m3_35177)); const Value t68471r = invoke(t68470, NM(2), SITE(42413), t68471->a, uint32_t(t68471->n)); keep(t68471); t68471r; }); });
}
Value S37_35184 = ({ const Value t68473 = A3_35168; Value t68472 = get(t68473, NM(1772), SITE(42414)); if (!truthy(t68472)) { t68472 = ({ const Value t68474[] = {Value(54.0)}; construct(global(NM(510), SITE(42416)), t68474, uint32_t(1)); }); set(t68473, NM(1772), t68472, SITE(42415)); } t68472; }); Value k_35185 = listed({Value(({ Value t68475 = element(p_35178, 0.0); (num(t68475) - num(element(e_35179, 0.0))); })), Value((({ Value t68476 = element(p_35178, 1.0); (num(t68476) - num(element(e_35179, 1.0))); }) + 0.03)), Value(({ Value t68477 = element(p_35178, 2.0); (num(t68477) - num(element(e_35179, 2.0))); }))});
double j_35186 = 0.0;
for (Walk t68478(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t68478.next();) { const Value t68479 = listOf(t68478.now()); Value u_35191 = element(t68479, 0.0); Value v_35192 = element(t68479, 1.0);
{
(void)({ double t68483 = ({ const double t68481 = j_35186; j_35186 = (t68481 + 1.0); t68481; }); ({ const Value t68482 = ({ Value t68480 = element(k_35185, 0.0); add(t68480, Value((num(u_35191) * 0.34))); }); put(S37_35184, Value(t68483), t68482); t68482; }); });
(void)({ double t68486 = ({ const double t68484 = j_35186; j_35186 = (t68484 + 1.0); t68484; }); ({ const Value t68485 = element(k_35185, 1.0); put(S37_35184, Value(t68486), t68485); t68485; }); });
(void)({ double t68490 = ({ const double t68488 = j_35186; j_35186 = (t68488 + 1.0); t68488; }); ({ const Value t68489 = ({ Value t68487 = element(k_35185, 2.0); add(t68487, Value((num(v_35192) * 0.34))); }); put(S37_35184, Value(t68490), t68489); t68489; }); });
(void)({ const Value t68492 = u_35191; put(S37_35184, Value(({ const double t68491 = j_35186; j_35186 = (t68491 + 1.0); t68491; })), t68492); t68492; });
(void)({ const Value t68494 = v_35192; put(S37_35184, Value(({ const double t68493 = j_35186; j_35186 = (t68493 + 1.0); t68493; })), t68494); t68494; });
(void)({ const double t68496 = 0.02; put(S37_35184, Value(({ const double t68495 = j_35186; j_35186 = (t68495 + 1.0); t68495; })), Value(t68496)); t68496; });
(void)({ const double t68498 = 0.02; put(S37_35184, Value(({ const double t68497 = j_35186; j_35186 = (t68497 + 1.0); t68497; })), Value(t68498)); t68498; });
(void)({ const double t68500 = 0.025; put(S37_35184, Value(({ const double t68499 = j_35186; j_35186 = (t68499 + 1.0); t68499; })), Value(t68500)); t68500; });
(void)({ const double t68502 = 0.5; put(S37_35184, Value(({ const double t68501 = j_35186; j_35186 = (t68501 + 1.0); t68501; })), Value(t68502)); t68502; });
}
}
(void)({ const Value t68503 = g_35174; ({ const Value t68504[] = {get(g_35174, NM(1673), SITE(42417))}; invoke(t68503, NM(1674), SITE(42418), t68504, uint32_t(1)); }); });
(void)({ const Value t68505 = g_35174; ({ const Value t68506[] = {Value(false)}; invoke(t68505, NM(1675), SITE(42419), t68506, uint32_t(1)); }); });
(void)({ const Value t68507 = gl_35173; ({ const Value t68508[] = {TX(2379)}; invoke(t68507, NM(599), SITE(42420), t68508, uint32_t(1)); }); });
(void)({ const Value t68509 = g_35174; ({ const Value t68510[] = {element(get(get(get(get(gl_35173, NM(221), SITE(42421)), NM(857), SITE(42422)), NM(853), SITE(42423)), NM(53), SITE(42424)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t68509, NM(1676), SITE(42425), t68510, uint32_t(4)); }); });
(void)({ const Value t68511 = gl_35173; ({ const Value t68512[] = {TX(2379), S37_35184, Value(54.0)}; invoke(t68511, NM(790), SITE(42426), t68512, uint32_t(3)); }); });
(void)({ const Value t68513 = g_35174; ({ const Value t68514[] = {Value(true)}; invoke(t68513, NM(1675), SITE(42427), t68514, uint32_t(1)); }); });
(void)({ const Value t68515 = gl_35173; ({ const Value t68516[] = {TX(2420), made(SHAPE(621), {Value(0.0), listed({Value(1.0), Value(0.0), Value(1000000.0), Value(0.0)}), ({ const Value t68517 = lit6_35170; ({ const Value t68518[] = {Value(function(w4225, "", 1, {A3_35168}, 2))}; invoke(t68517, NM(16), SITE(42428), t68518, uint32_t(1)); }); })})}; invoke(t68515, NM(599), SITE(42429), t68516, uint32_t(2)); }); });
(void)({ const Value t68519 = gl_35173; ({ const Value t68520[] = {T4_35175}; invoke(t68519, NM(919), SITE(42430), t68520, uint32_t(1)); }); });
(void)({ const Value t68521 = g_35174; ({ const Value t68522[] = {element(get(get(get(get(gl_35173, NM(221), SITE(42431)), NM(1729), SITE(42432)), NM(853), SITE(42433)), NM(53), SITE(42434)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t68521, NM(1676), SITE(42435), t68522, uint32_t(4)); }); });
(void)({ const Value t68523 = gl_35173; ({ const Value t68524[] = {TX(2420), ({ const Value t68525[] = {d_35183}; construct(global(NM(510), SITE(42436)), t68525, uint32_t(1)); }), Value(30.0)}; invoke(t68523, NM(790), SITE(42437), t68524, uint32_t(3)); }); });
return undefined;
}
Value w4223(const Call& c) { (void)c;  return Value(f4223(c[0], c[1], c[2])); }
// X 109929
double f4235(Value v_35243, double x02_35234, double u_35235) { 
return (x02_35234 + ((num(v_35243) * u_35235) * 0.52));
}
// full 112763
Value f4332(Value p_35811) { 
double q2_35812 = (({ double t69449 = ({ double t69447 = ({ Value t69445 = element(p_35811, 0.0); (num(t69445) * num(element(p_35811, 0.0))); }); (t69447 + ({ Value t69446 = element(p_35811, 1.0); (num(t69446) * num(element(p_35811, 1.0))); })); }); (t69449 + ({ Value t69448 = element(p_35811, 2.0); (num(t69448) * num(element(p_35811, 2.0))); })); }) + 1.0);
return ({ Arr* t69450 = array(3); spread(t69450, p_35811); t69450->push(Value(q2_35812)); t69450->push(Value(std::sqrt(q2_35812))); Value{t69450}; });
}
// function 113332
Value w4430(const Call& c) { (void)c;     Value p_36393 = c[0]; Value q2_36394 = c[1]; 
return Value((num(p_36393) - num(q2_36394)));
}
// function 113385
Value w4444(const Call& c) { (void)c;   const double kS_36114 = num(c.fn->held_()[0]); const double S37_36106 = num(c.fn->held_()[1]); const double sideY_36115 = num(c.fn->held_()[2]); const double TT_36108 = num(c.fn->held_()[3]);  Value p_36459 = c[0]; 
return ({ Value t70812 = element(p_36459, 2.0); f4420(t70812, element(p_36459, 1.0), kS_36114, S37_36106, sideY_36115, TT_36108); });
}
// lamps3 113855
Value f4542(Value l_37049, double dir_37050, Value V3_36150, Value len2_36112, Value E2_36100) { 
return ({ const Value t71133 = l_37049; ({ const Value t71134[] = {Value(function(w4543, "", 1, {Value(dir_37050), V3_36150, len2_36112, E2_36100}, 2))}; invoke(t71133, NM(16), SITE(43911), t71134, uint32_t(1)); }); });
}
// free 113863
Value w4550(const Call& c) { (void)c;   const Value gl_36098 = c.fn->held_()[0]; const Value tex2_36152 = c.fn->held_()[1];   
(void)({ const Value t71146 = gl_36098; ({ const Value t71147[] = {tex2_36152}; invoke(t71146, NM(928), SITE(43930), t71147, uint32_t(1)); }); });
return undefined;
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
// turned2 150315
double f4801(Value beta_38535, Value gamma_38536, Value angle_38537) { Globals& G = *now_; 
double b_38538 = (num(beta_38535) * G.RAD11_4538); double g_38539 = (num(gamma_38536) * G.RAD11_4538); double x_38540 = (std::cos(b_38538) * std::sin(g_38539)); double y_38541 = (-std::sin(b_38538)); double a2_38542 = (num(angle_38537) * G.RAD11_4538);
return (std::asin(Jmax((-1.0), Jmin(1.0, ((x_38540 * std::cos(a2_38542)) - (y_38541 * std::sin(a2_38542)))))) / G.RAD11_4538);
}
// builder 151052
Value f4805(Value K_38564) { Globals& G = *now_; 
Box* HANDS2_38566 = box();
Box* FAULTS2_38567 = box();
Box* GEAR2_38568 = box();
Box* RIVALS2_38569 = box();
Box* note2_38570 = box();
Box* pay2_38571 = box();
Box* cash3_38572 = box();
Box* known4_38575 = box();
Box* stamp3_38577 = box();
Box* own8_38578 = box();
Box* ready7_38579 = box();
Box* between6_38581 = box();
Box* pick7_38582 = box();
Box* die2_38583 = box();
Box* ch2_38584 = box();
Box* go4_38585 = box();
Box* cond2_38586 = box();
Box* carName2_38587 = box();
Box* ours3_38588 = box();
Box* the2_38589 = box();
Box* a2_38591 = box();
Box* makeCar2_38592 = box();
Box* he2_38593 = box();
Box* his2_38594 = box();
Box* cap4_38595 = box();
Box* low9_38596 = box();
Box* money2_38597 = box();
Box* round53_38598 = box();
Box* clamp52_38599 = box();
Box* sec7_38600 = box();
Box* par_38601 = box();
Box* needs2_38602 = box();
Box* worth3_38604 = box();
Box* canHave2_38605 = box();
Box* show4_38606 = box();
Box* sponsorOffers2_38607 = box();
Box* OWNED2_38624 = box();
Box* bodily_38625 = box();
Box* fell_38633 = box();
Value did_38628 = Value(function(w4810, "did", 5, {Value(reinterpret_cast<uint64_t>(FAULTS2_38567), 0), Value(reinterpret_cast<uint64_t>(cap4_38595), 0), Value(reinterpret_cast<uint64_t>(the2_38589), 0), Value(reinterpret_cast<uint64_t>(canHave2_38605), 0), Value(reinterpret_cast<uint64_t>(bodily_38625), 0), Value(reinterpret_cast<uint64_t>(known4_38575), 0), Value(reinterpret_cast<uint64_t>(stamp3_38577), 0), Value(reinterpret_cast<uint64_t>(sponsorOffers2_38607), 0), Value(reinterpret_cast<uint64_t>(OWNED2_38624), 0)}, 0));
fell_38633->v = Value(function(w4819, "fell", 3, {Value(reinterpret_cast<uint64_t>(stamp3_38577), 0), Value(reinterpret_cast<uint64_t>(note2_38570), 0)}, 0));
Value answer3_38638 = Value(function(w4824, "answer3", 3, {Value(reinterpret_cast<uint64_t>(stamp3_38577), 0), Value(reinterpret_cast<uint64_t>(note2_38570), 0), Value(reinterpret_cast<uint64_t>(a2_38591), 0), Value(reinterpret_cast<uint64_t>(own8_38578), 0), Value(reinterpret_cast<uint64_t>(cash3_38572), 0), Value(reinterpret_cast<uint64_t>(pay2_38571), 0), Value(reinterpret_cast<uint64_t>(worth3_38604), 0), Value(reinterpret_cast<uint64_t>(bodily_38625), 0), Value(reinterpret_cast<uint64_t>(show4_38606), 0), Value(reinterpret_cast<uint64_t>(money2_38597), 0), Value(reinterpret_cast<uint64_t>(between6_38581), 0), Value(reinterpret_cast<uint64_t>(known4_38575), 0), Value(reinterpret_cast<uint64_t>(OWNED2_38624), 0), Value(reinterpret_cast<uint64_t>(makeCar2_38592), 0), Value(reinterpret_cast<uint64_t>(pick7_38582), 0), Value(reinterpret_cast<uint64_t>(carName2_38587), 0), Value(reinterpret_cast<uint64_t>(low9_38596), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_38567), 0)}, 0));
Value week2_38639 = Value(function(w4826, "week2", 1, {Value(reinterpret_cast<uint64_t>(stamp3_38577), 0), Value(reinterpret_cast<uint64_t>(die2_38583), 0), Value(reinterpret_cast<uint64_t>(own8_38578), 0), Value(reinterpret_cast<uint64_t>(fell_38633), 0), Value(reinterpret_cast<uint64_t>(note2_38570), 0), Value(reinterpret_cast<uint64_t>(cap4_38595), 0), Value(reinterpret_cast<uint64_t>(RIVALS2_38569), 0), Value(reinterpret_cast<uint64_t>(he2_38593), 0), Value(reinterpret_cast<uint64_t>(his2_38594), 0), Value(reinterpret_cast<uint64_t>(a2_38591), 0)}, 0));
Value door4_38645 = Value(function(w4832, "door4", 2, {Value(reinterpret_cast<uint64_t>(cap4_38595), 0), Value(reinterpret_cast<uint64_t>(stamp3_38577), 0), Value(reinterpret_cast<uint64_t>(die2_38583), 0)}, 0));
Value page4_38646 = Value(function(w4837, "page4", 2, {Value(reinterpret_cast<uint64_t>(own8_38578), 0), K_38564, Value(reinterpret_cast<uint64_t>(ours3_38588), 0), Value(reinterpret_cast<uint64_t>(cap4_38595), 0), Value(reinterpret_cast<uint64_t>(sec7_38600), 0), Value(reinterpret_cast<uint64_t>(par_38601), 0), Value(reinterpret_cast<uint64_t>(ch2_38584), 0), Value(reinterpret_cast<uint64_t>(go4_38585), 0), Value(reinterpret_cast<uint64_t>(money2_38597), 0), Value(reinterpret_cast<uint64_t>(stamp3_38577), 0), Value(reinterpret_cast<uint64_t>(low9_38596), 0), Value(reinterpret_cast<uint64_t>(HANDS2_38566), 0), Value(reinterpret_cast<uint64_t>(ready7_38579), 0), Value(reinterpret_cast<uint64_t>(cond2_38586), 0), Value(reinterpret_cast<uint64_t>(round53_38598), 0), Value(reinterpret_cast<uint64_t>(clamp52_38599), 0), Value(reinterpret_cast<uint64_t>(needs2_38602), 0), Value(reinterpret_cast<uint64_t>(GEAR2_38568), 0), Value(reinterpret_cast<uint64_t>(die2_38583), 0)}, 0));
Value wonder_38650 = Value(function(w4853, "wonder", 2, {Value(reinterpret_cast<uint64_t>(stamp3_38577), 0), Value(reinterpret_cast<uint64_t>(ours3_38588), 0), K_38564, Value(reinterpret_cast<uint64_t>(ch2_38584), 0)}, 0));
const Value t74587 = K_38564; needObject(t74587); Value CARS5_38565 = get(t74587, NM(1871), SITE(45914)); HANDS2_38566->v = get(t74587, NM(1872), SITE(45915)); FAULTS2_38567->v = get(t74587, NM(1873), SITE(45916)); GEAR2_38568->v = get(t74587, NM(1874), SITE(45917)); RIVALS2_38569->v = get(t74587, NM(1875), SITE(45918)); note2_38570->v = get(t74587, NM(476), SITE(45919)); pay2_38571->v = get(t74587, NM(863), SITE(45920)); cash3_38572->v = get(t74587, NM(704), SITE(45921)); Value evening2_38573 = get(t74587, NM(1876), SITE(45922)); Value need3_38574 = get(t74587, NM(1371), SITE(45923)); known4_38575->v = get(t74587, NM(1877), SITE(45924)); Value learn2_38576 = get(t74587, NM(1878), SITE(45925)); stamp3_38577->v = get(t74587, NM(1342), SITE(45926)); own8_38578->v = get(t74587, NM(94), SITE(45927)); ready7_38579->v = get(t74587, NM(1879), SITE(45928)); Value hit2_38580 = get(t74587, NM(858), SITE(45929)); between6_38581->v = get(t74587, NM(1377), SITE(45930)); pick7_38582->v = get(t74587, NM(919), SITE(45931)); die2_38583->v = get(t74587, NM(1880), SITE(45932)); ch2_38584->v = get(t74587, NM(1153), SITE(45933)); go4_38585->v = get(t74587, NM(918), SITE(45934)); cond2_38586->v = get(t74587, NM(1881), SITE(45935)); carName2_38587->v = get(t74587, NM(1882), SITE(45936)); ours3_38588->v = get(t74587, NM(105), SITE(45937)); the2_38589->v = get(t74587, NM(1883), SITE(45938)); Value The2_38590 = get(t74587, NM(1884), SITE(45939)); a2_38591->v = get(t74587, NM(95), SITE(45940)); makeCar2_38592->v = get(t74587, NM(1885), SITE(45941)); he2_38593->v = get(t74587, NM(775), SITE(45942)); his2_38594->v = get(t74587, NM(1886), SITE(45943)); cap4_38595->v = get(t74587, NM(596), SITE(45944)); low9_38596->v = get(t74587, NM(450), SITE(45945)); money2_38597->v = get(t74587, NM(885), SITE(45946)); round53_38598->v = get(t74587, NM(1887), SITE(45947)); clamp52_38599->v = get(t74587, NM(1482), SITE(45948)); sec7_38600->v = get(t74587, NM(1791), SITE(45949)); par_38601->v = get(t74587, NM(1861), SITE(45950)); needs2_38602->v = get(t74587, NM(1888), SITE(45951)); Value free4_38603 = get(t74587, NM(470), SITE(45952)); worth3_38604->v = get(t74587, NM(1889), SITE(45953)); canHave2_38605->v = get(t74587, NM(1890), SITE(45954)); show4_38606->v = get(t74587, NM(1034), SITE(45955)); sponsorOffers2_38607->v = get(t74587, NM(1891), SITE(45956));





OWNED2_38624->v = listed({TX(2725), TX(1110), TX(2726), TX(2727), TX(2728), TX(2729), TX(2375), TX(2562), TX(2730), TX(2379), TX(2731), TX(2732), TX(2733), TX(2734), TX(2735), TX(2736), TX(2737), TX(2738)}); bodily_38625->v = Value(function(w4875, "bodily", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_38567), 0)}, 2));



Value A3_38631 = made(SHAPE(688), {Value(function(w4881, "rumour", 2, {free4_38603, Value(reinterpret_cast<uint64_t>(own8_38578), 0), need3_38574, evening2_38573, Value(reinterpret_cast<uint64_t>(note2_38570), 0), Value(reinterpret_cast<uint64_t>(the2_38589), 0)}, 0)), Value(function(w4883, "engine", 4, {free4_38603, Value(reinterpret_cast<uint64_t>(own8_38578), 0), need3_38574, Value(reinterpret_cast<uint64_t>(ready7_38579), 0), evening2_38573, Value(reinterpret_cast<uint64_t>(FAULTS2_38567), 0), Value(reinterpret_cast<uint64_t>(show4_38606), 0), Value(reinterpret_cast<uint64_t>(note2_38570), 0), Value(reinterpret_cast<uint64_t>(the2_38589), 0), Value(reinterpret_cast<uint64_t>(cash3_38572), 0), Value(reinterpret_cast<uint64_t>(pay2_38571), 0), Value(reinterpret_cast<uint64_t>(between6_38581), 0), Value(reinterpret_cast<uint64_t>(canHave2_38605), 0), hit2_38580, Value(reinterpret_cast<uint64_t>(pick7_38582), 0), Value(reinterpret_cast<uint64_t>(cap4_38595), 0), Value(reinterpret_cast<uint64_t>(money2_38597), 0), Value(reinterpret_cast<uint64_t>(stamp3_38577), 0)}, 0)), Value(function(w4888, "begin", 3, {free4_38603, Value(reinterpret_cast<uint64_t>(own8_38578), 0), need3_38574, Value(reinterpret_cast<uint64_t>(ready7_38579), 0), Value(reinterpret_cast<uint64_t>(cash3_38572), 0), Value(reinterpret_cast<uint64_t>(pay2_38571), 0), K_38564, Value(reinterpret_cast<uint64_t>(stamp3_38577), 0), Value(reinterpret_cast<uint64_t>(bodily_38625), 0), Value(reinterpret_cast<uint64_t>(OWNED2_38624), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_38567), 0)}, 0)), Value(function(w4894, "step", 4, {free4_38603, Value(reinterpret_cast<uint64_t>(own8_38578), 0), need3_38574, Value(reinterpret_cast<uint64_t>(stamp3_38577), 0), Value(reinterpret_cast<uint64_t>(cash3_38572), 0), Value(reinterpret_cast<uint64_t>(pay2_38571), 0), K_38564, Value(reinterpret_cast<uint64_t>(note2_38570), 0), The2_38590, hit2_38580, did_38628, Value(reinterpret_cast<uint64_t>(HANDS2_38566), 0), Value(reinterpret_cast<uint64_t>(show4_38606), 0), Value(reinterpret_cast<uint64_t>(clamp52_38599), 0), Value(reinterpret_cast<uint64_t>(round53_38598), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_38567), 0), Value(reinterpret_cast<uint64_t>(cap4_38595), 0), Value(reinterpret_cast<uint64_t>(the2_38589), 0), Value(reinterpret_cast<uint64_t>(canHave2_38605), 0), Value(reinterpret_cast<uint64_t>(bodily_38625), 0), Value(reinterpret_cast<uint64_t>(known4_38575), 0), Value(reinterpret_cast<uint64_t>(sponsorOffers2_38607), 0), Value(reinterpret_cast<uint64_t>(OWNED2_38624), 0)}, 0)), Value(function(w4895, "rest", 2, {free4_38603, Value(reinterpret_cast<uint64_t>(own8_38578), 0), need3_38574, Value(reinterpret_cast<uint64_t>(stamp3_38577), 0), Value(reinterpret_cast<uint64_t>(cash3_38572), 0), Value(reinterpret_cast<uint64_t>(pay2_38571), 0), did_38628, hit2_38580, Value(reinterpret_cast<uint64_t>(HANDS2_38566), 0), Value(reinterpret_cast<uint64_t>(show4_38606), 0), Value(reinterpret_cast<uint64_t>(note2_38570), 0), Value(reinterpret_cast<uint64_t>(carName2_38587), 0), Value(reinterpret_cast<uint64_t>(money2_38597), 0), Value(reinterpret_cast<uint64_t>(round53_38598), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_38567), 0), Value(reinterpret_cast<uint64_t>(cap4_38595), 0), Value(reinterpret_cast<uint64_t>(the2_38589), 0), Value(reinterpret_cast<uint64_t>(canHave2_38605), 0), Value(reinterpret_cast<uint64_t>(bodily_38625), 0), Value(reinterpret_cast<uint64_t>(known4_38575), 0), Value(reinterpret_cast<uint64_t>(sponsorOffers2_38607), 0), Value(reinterpret_cast<uint64_t>(OWNED2_38624), 0)}, 0)), Value(function(w4898, "unswap", 2, {free4_38603, Value(reinterpret_cast<uint64_t>(own8_38578), 0), need3_38574, Value(reinterpret_cast<uint64_t>(stamp3_38577), 0), Value(reinterpret_cast<uint64_t>(cash3_38572), 0), Value(reinterpret_cast<uint64_t>(pay2_38571), 0), K_38564}, 0)), Value(function(w4900, "sellengine", 2, {free4_38603, need3_38574, Value(reinterpret_cast<uint64_t>(pay2_38571), 0), Value(reinterpret_cast<uint64_t>(note2_38570), 0), Value(reinterpret_cast<uint64_t>(money2_38597), 0), Value(reinterpret_cast<uint64_t>(round53_38598), 0)}, 0)), Value(function(w4903, "dream", 3, {free4_38603, Value(reinterpret_cast<uint64_t>(own8_38578), 0), need3_38574, Value(reinterpret_cast<uint64_t>(stamp3_38577), 0), Value(reinterpret_cast<uint64_t>(between6_38581), 0), Value(reinterpret_cast<uint64_t>(note2_38570), 0), Value(reinterpret_cast<uint64_t>(die2_38583), 0)}, 0)), Value(function(w4904, "idle", 2, {free4_38603, Value(reinterpret_cast<uint64_t>(own8_38578), 0), need3_38574, Value(reinterpret_cast<uint64_t>(ready7_38579), 0), Value(reinterpret_cast<uint64_t>(fell_38633), 0), Value(reinterpret_cast<uint64_t>(stamp3_38577), 0), Value(reinterpret_cast<uint64_t>(note2_38570), 0)}, 0))});

Value SITS3_38636 = made(SHAPE(689), {made(SHAPE(690), {Value(2.0), Value(function(w4909, "ok", 0, {}, 2))}), made(SHAPE(690), {Value(2.0), Value(function(w4910, "ok", 1, {Value(reinterpret_cast<uint64_t>(own8_38578), 0), Value(reinterpret_cast<uint64_t>(stamp3_38577), 0)}, 2))}), made(SHAPE(690), {Value(2.0), Value(function(w4911, "ok", 1, {Value(reinterpret_cast<uint64_t>(own8_38578), 0), Value(reinterpret_cast<uint64_t>(stamp3_38577), 0)}, 2))}), made(SHAPE(690), {Value(2.0), Value(function(w4912, "ok", 0, {}, 2))})});

Value late3_38640 = Value(function(w4914, "late3", 1, {answer3_38638, Value(reinterpret_cast<uint64_t>(stamp3_38577), 0), Value(reinterpret_cast<uint64_t>(note2_38570), 0), Value(reinterpret_cast<uint64_t>(a2_38591), 0), Value(reinterpret_cast<uint64_t>(own8_38578), 0), Value(reinterpret_cast<uint64_t>(cash3_38572), 0), Value(reinterpret_cast<uint64_t>(pay2_38571), 0), Value(reinterpret_cast<uint64_t>(worth3_38604), 0), Value(reinterpret_cast<uint64_t>(bodily_38625), 0), Value(reinterpret_cast<uint64_t>(show4_38606), 0), Value(reinterpret_cast<uint64_t>(money2_38597), 0), Value(reinterpret_cast<uint64_t>(between6_38581), 0), Value(reinterpret_cast<uint64_t>(known4_38575), 0), Value(reinterpret_cast<uint64_t>(OWNED2_38624), 0), Value(reinterpret_cast<uint64_t>(makeCar2_38592), 0), Value(reinterpret_cast<uint64_t>(pick7_38582), 0), Value(reinterpret_cast<uint64_t>(carName2_38587), 0), Value(reinterpret_cast<uint64_t>(low9_38596), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_38567), 0)}, 2));
Value seen2_38641 = Value(function(w4915, "seen2", 2, {Value(reinterpret_cast<uint64_t>(cond2_38586), 0)}, 2));


Value shelfGroup_38651 = Value(function(w4921, "shelfGroup", 1, {Value(reinterpret_cast<uint64_t>(cap4_38595), 0), Value(reinterpret_cast<uint64_t>(ch2_38584), 0), Value(reinterpret_cast<uint64_t>(cond2_38586), 0), Value(reinterpret_cast<uint64_t>(round53_38598), 0)}, 2));
return made(SHAPE(691), {A3_38631, SITS3_38636, week2_38639, late3_38640, answer3_38638, did_38628, fell_38633->v, seen2_38641, door4_38645, page4_38646, wonder_38650, shelfGroup_38651, Value(function(w4926, "price", 1, {}, 2)), Value(function(w4927, "stepOf", 1, {}, 2)), G.kitOf_94, G.doomOf_95, G.bodyOf_89, G.engineOf_90});
}
// buildable 151130
Value f4880(Value s2_38855, Value c2_38856, Value k_38857, Value need3_38574, Box* stamp3_38577) { Globals& G = *now_; 
Value q2_38858 = element(G.KITS_92, k_38857);
(void)({ const Value t75158[] = {({ const Value t75159 = q2_38858; !truthy(t75159) ? t75159 : element(f4861(s2_38855), k_38857); }), TX(2909)}; call(need3_38574, undefined, t75158, uint32_t(2)); });
(void)({ const Value t75160[] = {({ const Value t75163 = ({ const Value t75162 = c2_38856; !truthy(t75162) ? t75162 : Value(({ Value t75161 = get(c2_38856, NM(110), SITE(46615)); equal(t75161, get(q2_38858, NM(6), SITE(46616))); })); }); !truthy(t75163) ? t75163 : Value(!truthy(get(c2_38856, NM(385), SITE(46617)))); }), TX(2910)}; call(need3_38574, undefined, t75160, uint32_t(2)); });
(void)({ const Value t75164[] = {f4858(s2_38855, c2_38856, stamp3_38577), TX(2811)}; call(need3_38574, undefined, t75164, uint32_t(2)); });
return q2_38858;
}
// function 151162
Value w4886(const Call& c) { (void)c;   const Value d_38874 = c.fn->held_()[0];  Value g_38878 = c[0]; 
return Value(({ Value t75240 = get(g_38878, NM(930), SITE(46675)); !equal(t75240, get(d_38874, NM(49), SITE(46676))); }));
}
// ev 151434
Value f4916(Value n3_38952) { 
return glue({n3_38952, TX(2948), (less(n3_38952, Value(1.0), 1) ? TX(494) : TX(2))});
}
// begin4 152501
Value f4934(Value s2_39018, Box* CATCH_38988, Value D9_38983, Box* SPARE_38990, Box* TELL_38989, Box* FIXED_38991) { 
if (truthy(get(s2_39018, NM(1984), SITE(46980)))) {
return undefined;
}
bool early2_39019 = less(get(s2_39018, NM(1901), SITE(46981)), CATCH_38988->v, 2);
(void)({ const Value t75582 = made(SHAPE(738), {Value((({ Value t75581 = (early2_39019 ? Value((num(get(s2_39018, NM(395), SITE(46982))) - 1.0)) : get(s2_39018, NM(395), SITE(46983))); (num(t75581) * num(get(D9_38983, NM(1996), SITE(46984)))); }) + 1.0)), Value(object()), Value(object()), TX(2), Value(0.0), Value(array()), TX(2), Value(object())}); set(s2_39018, NM(1984), t75582, SITE(46985)); t75582; });
if ((early2_39019 && less(get(s2_39018, NM(1901), SITE(46986)), Value(1.0), 1))) {
{
const Value t75583 = f4932(get(s2_39018, NM(1901), SITE(46987)), SPARE_38990, TELL_38989, FIXED_38991); needObject(t75583); Value plan8_39020 = get(t75583, NM(445), SITE(46988)); Value gone2_39021 = get(t75583, NM(928), SITE(46989));
(void)({ const Value t75584 = plan8_39020; set(get(s2_39018, NM(1984), SITE(46990)), NM(445), t75584, SITE(46991)); t75584; });
for (Walk t75585(gone2_39021); t75585.next();) { Value id_39022 = t75585.now();
(void)({ const Value t75586 = TX(2); put(get(get(s2_39018, NM(1984), SITE(46992)), NM(1903), SITE(46993)), id_39022, t75586); t75586; });
}
if (truthy(({ const Value t75587 = gone2_39021; ({ const Value t75588[] = {TX(2972)}; invoke(t75587, NM(277), SITE(46994), t75588, uint32_t(1)); }); }))) {
(void)({ const double t75589 = 0.0; set(get(get(s2_39018, NM(1984), SITE(46995)), NM(181), SITE(46996)), NM(269), Value(t75589), SITE(46997)); t75589; });
}
}
}
if (!early2_39019) {
{
(void)({ const Value t75590 = D9_38983; ({ const Value t75591[] = {s2_39018, TX(2978)}; invoke(t75590, NM(476), SITE(46998), t75591, uint32_t(2)); }); });
}
}
return undefined;
}
Value w4934(const Call& c) { (void)c; Box* CATCH_38988 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D9_38983 = c.fn->held_()[1]; Box* SPARE_38990 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* TELL_38989 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* FIXED_38991 = reinterpret_cast<Box*>(c.fn->held_()[4].b); return Value(f4934(c[0], CATCH_38988, D9_38983, SPARE_38990, TELL_38989, FIXED_38991)); }
// function 153227
Value w5005(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39272 = c.fn->held_()[0];  Value c2_39279 = c[0]; 
return ({ const Value t76287 = ({ const Value t76285[] = {get(c2_39279, NM(110), SITE(47578))}; call(G.roadable_4691, undefined, t76285, uint32_t(1)); }); !truthy(t76287) ? t76287 : ({ const Value t76286[] = {s2_39272, c2_39279}; call(G.ready6_4716, undefined, t76286, uint32_t(2)); }); });
}
// function 153399
Value w5030(const Call& c) { (void)c;     Value x_39356 = c[0]; 
return get(x_39356, NM(2072), SITE(47894));
}
// memory 155150
Value f5132(Value s2_39734, Value id_39735, Value won_39736, Value car3_39737, Value e_39738) { Globals& G = *now_; 
Value m3_39739 = element(get(s2_39734, NM(1951), SITE(49346)), id_39735);
if (truthy(won_39736)) {
{
({ const Value t78056 = m3_39739; const Value t78058 = get(t78056, NM(183), SITE(49347)); const double t78059 = (num(t78058) + 1.0); set(t78056, NM(183), Value(t78059), SITE(49348)); t78059; });
(void)({ const Value t78060 = (less(get(m3_39739, NM(336), SITE(49350)), Value(0.0), 1) ? add(get(m3_39739, NM(336), SITE(49349)), Value(1.0)) : Value(1.0)); set(m3_39739, NM(336), t78060, SITE(49351)); t78060; });
(void)({ const double t78061 = Jmin(5.0, num(add(get(m3_39739, NM(2042), SITE(49352)), Value(1.0)))); set(m3_39739, NM(2042), Value(t78061), SITE(49353)); t78061; });
}
} else {
{
({ const Value t78062 = m3_39739; const Value t78064 = get(t78062, NM(4), SITE(49354)); const double t78065 = (num(t78064) + 1.0); set(t78062, NM(4), Value(t78065), SITE(49355)); t78065; });
(void)({ const double t78066 = (less(get(m3_39739, NM(336), SITE(49357)), Value(0.0), 0) ? (num(get(m3_39739, NM(336), SITE(49356))) - 1.0) : (-1.0)); set(m3_39739, NM(336), Value(t78066), SITE(49358)); t78066; });
(void)({ const double t78068 = Jmax(0.0, ({ Value t78067 = get(m3_39739, NM(2042), SITE(49359)); (num(t78067) - (less(get(m3_39739, NM(336), SITE(49360)), Value((-1.0)), 0) ? 1.0 : 0.0)); })); set(m3_39739, NM(2042), Value(t78068), SITE(49361)); t78068; });
}
}
if (truthy(({ const Value t78070 = ({ const Value t78069 = get(get(e_39738, NM(1983), SITE(49362)), NM(2052), SITE(49363)); !truthy(t78069) ? t78069 : Value(!truthy(get(e_39738, NM(2108), SITE(49364)))); }); !truthy(t78070) ? t78070 : element(G.RIVALS_4668, id_39735); }))) {
(void)({ const Value t78077 = ({ const Value t78071[] = {Value(({ double t78076 = ({ Value t78073 = get(get(e_39738, NM(1983), SITE(49365)), NM(2052), SITE(49366)); (num(t78073) * num(element(get(({ Value t78072 = G.T3_4620; element(t78072, get(element(G.RIVALS_4668, id_39735), NM(110), SITE(49367))); }), NM(1861), SITE(49368)), 0.0))); }); (t78076 / num(({ Value t78075 = get(({ Value t78074 = G.T3_4620; element(t78074, get(element(G.RIVALS_4668, id_39735), NM(110), SITE(49369))); }), NM(1861), SITE(49370)); element(t78075, get(e_39738, NM(1337), SITE(49371))); }))); }))}; call(G.r2_4601, undefined, t78071, uint32_t(1)); }); set(m3_39739, NM(1125), t78077, SITE(49372)); t78077; });
}
Value t_39740 = get(({ const Value t78078 = get(e_39738, NM(1913), SITE(49373)); ({ const Value t78079[] = {Value((-1.0))}; invoke(t78078, NM(53), SITE(49374), t78079, uint32_t(1)); }); }), NM(2052), SITE(49375));
if (truthy(({ const Value t78080 = t_39740; !truthy(t78080) ? t78080 : Value(equal(get(e_39738, NM(1337), SITE(49376)), Value(0.0))); }))) {
(void)({ Value t78088 = get(s2_39734, NM(329), SITE(49383)); Value t78089 = get(car3_39737, NM(110), SITE(49384)); ({ const double t78087 = ({ Value t78086 = ({ const Value t78082 = ({ Value t78081 = get(s2_39734, NM(329), SITE(49377)); element(t78081, get(car3_39737, NM(110), SITE(49378))); }); !t78082.none() ? t78082 : Value(99.0); }); Jmin(num(t78086), ({ double t78085 = (num(t_39740) / num(element(get(({ Value t78083 = G.T3_4620; element(t78083, get(car3_39737, NM(110), SITE(49379))); }), NM(1861), SITE(49380)), 0.0))); (t78085 * num(element(get(({ Value t78084 = G.T3_4620; element(t78084, get(car3_39737, NM(110), SITE(49381))); }), NM(1861), SITE(49382)), 2.0))); })); }); put(t78088, t78089, Value(t78087)); t78087; }); });
}
return undefined;
}
// function 156703
Value w5274(const Call& c) { Globals& G = *now_; (void)c;     Value p3_40202 = c[0]; 
return ({ const Value t79654[] = {p3_40202, Value(2.0)}; call(G.lying_1505, undefined, t79654, uint32_t(2)); });
}
// function 157643
Value w5353(const Call& c) { Globals& G = *now_; (void)c;   const Value y_40494 = c.fn->held_()[0];  Value p2_40501 = c[0]; 
(void)({ const Value t80237 = p2_40501; ({ const Value t80238[] = {Value(0.0), Value(0.5), Value(0.5)}; invoke(t80237, NM(315), SITE(51098), t80238, uint32_t(3)); }); });
(void)({ const Value t80239[] = {p2_40501, Value(Jmax(0.14, (num(y_40494) - 0.035))), Value(0.3)}; call(G.jack_1510, undefined, t80239, uint32_t(3)); });
(void)({ const Value t80240[] = {p2_40501, Value(Jmax(0.14, (num(y_40494) - 0.035)))}; call(G.wood3_4941, undefined, t80240, uint32_t(2)); });
return undefined;
}
// function 159034
Value w5472(const Call& c) { (void)c;     Value p3_40925 = c[0]; 
(void)({ const Value t81456 = p3_40925; ({ const Value t81457[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.02), TX(4121)}; invoke(t81456, NM(126), SITE(51714), t81457, uint32_t(5)); }); });
(void)({ const Value t81458 = p3_40925; ({ const Value t81459[] = {Value((-0.16)), Value(0.02), Value(0.3), Value(0.2), TX(4121)}; invoke(t81458, NM(126), SITE(51715), t81459, uint32_t(5)); }); });
(void)({ const Value t81460 = p3_40925; ({ const Value t81461[] = {Value((-0.14)), Value(0.04), Value(0.26), Value(0.16), TX(4164), Value(0.0)}; invoke(t81460, NM(126), SITE(51716), t81461, uint32_t(6)); }); });
return undefined;
}
// function 159580
Value w5489(const Call& c) { (void)c;     Value p3_41005 = c[0]; 
(void)({ const Value t81786 = p3_41005; ({ const Value t81787[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.42), TX(4230), Value(1.0), Value(0.02)}; invoke(t81786, NM(126), SITE(51904), t81787, uint32_t(7)); }); });
(void)({ const Value t81788 = p3_41005; ({ const Value t81789[] = {Value(0.03), Value(0.12), Value(0.24), Value(0.22), TX(210), Value(1.0), Value(0.02)}; invoke(t81788, NM(126), SITE(51905), t81789, uint32_t(7)); }); });
{ double n3_41006 = 0.0;
for (; (n3_41006 < 4.0); (n3_41006 = (n3_41006 + 1.0))) {
(void)({ const Value t81791 = p3_41005; ({ const Value t81792[] = {Value((0.06 + (n3_41006 * 0.06))), Value(0.06), Value(0.014), TX(1661), Value(0.0)}; invoke(t81791, NM(112), SITE(51906), t81792, uint32_t(5)); }); });
} }
return undefined;
}
// function 160034
Value w5544(const Call& c) { (void)c;     Value p2_41110 = c[0]; 
(void)({ const Value t82112 = listed({listed({Value(0.5), TX(4322)}), listed({Value(0.62), TX(4323)}), listed({Value(0.71), TX(4324)}), listed({Value(0.7), TX(4325)})}); ({ const Value t82113[] = {Value(function(w5545, "", 1, {p2_41110}, 2))}; invoke(t82112, NM(21), SITE(52091), t82113, uint32_t(1)); }); });
(void)({ const Value t82114 = p2_41110; ({ const Value t82115[] = {TX(4326), Value(0.0), Value(0.84), Value(0.045), TX(4245), TX(12)}; invoke(t82114, NM(122), SITE(52092), t82115, uint32_t(6)); }); });
return undefined;
}
// function 160340
Value w5565(const Call& c) { Globals& G = *now_; (void)c;   const Value u_41179 = c.fn->held_()[0]; const Value n3_41184 = c.fn->held_()[1]; const double x_41180 = num(c.fn->held_()[2]); const Value t_41182 = c.fn->held_()[3]; const double y_41181 = num(c.fn->held_()[4]);  const Value t82306 = listOf(c[0]); Value a2_41186 = element(t82306, 0.0); Value b_41187 = element(t82306, 1.0); Value i_41188 = c[1]; 
Value e_41189 = ({ const Value t82307[] = {Value(({ double t82308 = (num(u_41179) * 1.6); (t82308 - ((1.0 - (less(i_41188, Value(9.0), 0) ? (num(i_41188) / 8.0) : ((num(n3_41184) - num(i_41188)) / 5.0))) * 0.6)); }))}; call(G.clamp38_5084, undefined, t82307, uint32_t(1)); }); double g_41190 = ((num(i_41188) * num(G.TAU74_5086)) / num(n3_41184)); Value f3_41191 = ({ const Value t82309[] = {e_41189}; call(G.ease17_5085, undefined, t82309, uint32_t(1)); });
return listed({({ Value t82312 = ({ const Value t82310[] = {a2_41186, Value((x_41180 + (0.17 * std::cos(g_41190)))), f3_41191}; call(G.mix25_5083, undefined, t82310, uint32_t(3)); }); add(t82312, Value((({ double t82311 = ((0.02 * std::sin(num(add(Value((num(t_41182) * 7.0)), i_41188)))) * num(u_41179)); (t82311 * (1.0 - num(u_41179))); }) * 4.0))); }), ({ Value t82314 = ({ const Value t82313[] = {b_41187, Value(((y_41181 - 0.16) + ((0.3 * std::sin(g_41190)) * 0.8))), f3_41191}; call(G.mix25_5083, undefined, t82313, uint32_t(3)); }); add(t82314, Value((0.34 * std::sin((M_PI * num(f3_41191)))))); })});
}
// at 160938
Value w5609(const Call& c) { Globals& G = *now_; (void)c;   const Value y_41285 = c.fn->held_()[0]; const Value t0_41288 = c.fn->held_()[1]; const Value w_41284 = c.fn->held_()[2]; const Value c3_41291 = c.fn->held_()[3]; const bool v_41286 = truthy(c.fn->held_()[4]); const Value d_41281 = c.fn->held_()[5]; const Value G16_41283 = c.fn->held_()[6]; const double hx7_41294 = num(c.fn->held_()[7]); const double hy2_41295 = num(c.fn->held_()[8]); const Value l_41293 = c.fn->held_()[9]; const Value c22_41290 = c.fn->held_()[10];  Value t_41297 = c[0]; 
Value m3_41298 = ({ const Value t82652 = y_41285; ({ const Value t82653[] = {t_41297}; invoke(t82652, NM(53), SITE(52362), t82653, uint32_t(1)); }); });
if ((({ Value t82654 = get(m3_41298, NM(111), SITE(52363)); equal(t82654, ({ 0.0; undefined; })); }) && less(t_41297, t0_41288, 1))) {
{
(void)({ const double t82655 = 0.0; set(m3_41298, NM(108), Value(t82655), SITE(52364)); t82655; });
if (less(t_41297, add(t0_41288, Value(0.9)), 0)) {
(void)({ Value t82656 = add(element(w_41284, 0.0), Value(0.04)); f5323(m3_41298, t82656, add(element(w_41284, 1.0), Value(0.04)), undefined); });
}
if (less(t_41297, c3_41291, 1)) {
{
(void)({ const Value t82657 = (v_41286 ? TX(988) : TX(926)); set(m3_41298, NM(113), t82657, SITE(52365)); t82657; });
}
}
}
}
return made(SHAPE(893), {({ const Value t82658[] = {d_41281}; call(G.low7_5110, undefined, t82658, uint32_t(1)); }), listed({m3_41298}), listed({({ const Value t82659[] = {d_41281, G16_41283, get(({ const Value t82660[] = {d_41281}; call(G.low7_5110, undefined, t82660, uint32_t(1)); }), NM(169), SITE(52366))}; call(G.ghost_5113, undefined, t82659, uint32_t(3)); })}), listed({Value(function(w5610, "", 1, {t_41297, t0_41288, G16_41283, c3_41291, Value(hx7_41294), Value(hy2_41295), l_41293, c22_41290, d_41281}, 2))})});
}
// draw 161714
Value w5798(const Call& c) { (void)c;   const Value X_41970 = c.fn->held_()[0]; const double arm3_41968 = num(c.fn->held_()[1]); const double L3_41969 = num(c.fn->held_()[2]); const double pump_41963 = num(c.fn->held_()[3]); const Value y_41961 = c.fn->held_()[4]; const Value G16_41960 = c.fn->held_()[5]; const Value d_41964 = c.fn->held_()[6]; const Value out10_41966 = c.fn->held_()[7];  Value p_41971 = c[0]; Value i_41972 = c[1]; Value t83815 = c[2]; if (t83815.undef()) t83815 = Value(object()); Value s2_41973 = t83815; 
(void)({ const Value t83816 = p_41971; ({ const Value t83817[] = {X_41970, Value(0.0), Value(function(w5799, "", 1, {Value(arm3_41968), Value(L3_41969), Value(pump_41963), i_41972, y_41961, s2_41973, G16_41960}, 2)), Value(0.0), d_41964, Value(1.0)}; invoke(t83816, NM(431), SITE(53129), t83817, uint32_t(6)); }); });
if (!equal(i_41972, ({ 0.0; undefined; }))) {
(void)({ const Value t83818 = p_41971; ({ const Value t83819[] = {Value((num(X_41970) - (num(d_41964) * num(out10_41966)))), y_41961, Value(function(w5800, "", 1, {i_41972, s2_41973}, 2)), ({ const Value t83820 = get(s2_41973, NM(2216), SITE(53130)); truthy(t83820) ? t83820 : Value(0.0); })}; invoke(t83818, NM(431), SITE(53131), t83819, uint32_t(4)); }); });
}
return undefined;
}
// function 164545
Value w5929(const Call& c) { Globals& G = *now_; (void)c;   const Value d_42509 = c.fn->held_()[0];  Value l_42515 = c[0]; 
return ({ const Value t84815 = element(l_42515, 2.0); !truthy(t84815) ? t84815 : Value(!truthy(({ const Value t84814 = get(d_42509, NM(552), SITE(53833)); !truthy(t84814) ? t84814 : Value(({ Value t84813 = element(l_42515, 1.0); equal(t84813, ({ const Value t84812[] = {get(d_42509, NM(419), SITE(53834))}; call(G.HOST_5219, undefined, t84812, uint32_t(1)); })); })); }))); });
}
// function 164662
Value w5963(const Call& c) { Globals& G = *now_; (void)c;   const Value t_42631 = c.fn->held_()[0]; const double B12_42627 = num(c.fn->held_()[1]); const Value d_42620 = c.fn->held_()[2];  Value p3_42652 = c[0]; 
return ({ const Value t84966[] = {p3_42652, Value(0.46), made(SHAPE(1023), {Value(less(t_42631, Value(B12_42627), 1)), Value(toStr(get(d_42620, NM(115), SITE(53926))))})}; call(G.trophy_5262, undefined, t84966, uint32_t(3)); });
}
// flanks 655
Value w6190(const Call& c) { Globals& G = *now_; (void)c;     Value w_43400 = c[0]; 
return (truthy(get(G.HUD_63, NM(218), SITE(57115))) ? listed({Value(0.0), Value(0.0)}) : listed({({ const Value t87998[] = {w_43400}; call(G.flank_71, undefined, t87998, uint32_t(1)); }), (truthy(({ const Value t88000 = get(G.low_60, NM(2365), SITE(57114)); !truthy(t88000) ? t88000 : Value(!truthy(call(G.roomy_65, undefined, nullptr, uint32_t(0)))); })) ? Value(0.0) : ({ const Value t87999[] = {w_43400}; call(G.flank_71, undefined, t87999, uint32_t(1)); }))}));
}
// back 1519
Value w6298(const Call& c) { (void)c; Value self = c.self;  const Value SANS3_43712 = c.fn->held_()[0]; const Value U2_43709 = c.fn->held_()[1]; const Value clk2_43698 = c.fn->held_()[2]; const Value TOP13_43720 = c.fn->held_()[3]; const Value bodyOf3_43710 = c.fn->held_()[4]; const Value figured_43728 = c.fn->held_()[5]; const Value LEAN0_43718 = c.fn->held_()[6];  Value p_43965 = c[0]; Value S37_43966 = c[1]; Value D9_43967 = c[2]; 
Value W8_43968 = TX(5335); Value dim12_43969 = TX(5336);
(void)({ const Value t89263 = p_43965; ({ const Value t89264[] = {row({-160.0, -72.0, -146.0, -97.0, 146.0, -97.0, 160.0, -72.0, 160.0, 26.0, -160.0, 26.0}), listed({Value(12.0), Value(18.0), Value(18.0), Value(12.0), Value(8.0), Value(8.0)}), TX(5337), TX(5338), Value(1.4)}; invoke(t89263, NM(278), SITE(58044), t89264, uint32_t(5)); }); });
(void)({ const Value t89265 = p_43965; ({ const Value t89266[] = {Value((-150.0)), Value((-93.0)), Value(300.0), Value(113.0), Value(12.0), TX(5339), TX(5340)}; invoke(t89265, NM(82), SITE(58045), t89266, uint32_t(7)); }); });
for (Walk t89267(listed({listed({Value((-108.0)), Value(41.0)}), listed({Value((-11.0)), Value(52.0)}), listed({Value(97.0), Value(54.0)})})); t89267.next();) { const Value t89268 = listOf(t89267.now()); Value x_43971 = element(t89268, 0.0); Value r_43972 = element(t89268, 1.0);
{
(void)({ const Value t89269 = p_43965; ({ const Value t89270[] = {x_43971, Value((-38.0)), r_43972, TX(5341)}; invoke(t89269, NM(231), SITE(58046), t89270, uint32_t(4)); }); });
(void)({ const Value t89271 = p_43965; ({ const Value t89272[] = {x_43971, Value((-38.0)), Value((num(r_43972) - 1.4)), TX(5342), TX(5343)}; invoke(t89271, NM(683), SITE(58047), t89272, uint32_t(5)); }); });
}
}
(void)({ const Value t89273 = p_43965; ({ const Value t89274[] = {S37_43966, Value(51.0), made(SHAPE(1111), {listed({Value(9.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({W8_43968, W8_43968, W8_43968}), TX(5344)})}; invoke(t89273, NM(2509), SITE(58048), t89274, uint32_t(3)); }); });
(void)({ const Value t89275 = p_43965; ({ const Value t89276[] = {S37_43966, get(S37_43966, NM(1097), SITE(58049)), get(S37_43966, NM(288), SITE(58050)), Value(49.0), Value(4.6), TX(5345)}; invoke(t89275, NM(901), SITE(58051), t89276, uint32_t(6)); }); });
(void)({ const Value t89277 = p_43965; ({ const Value t89278[] = {S37_43966, Value(35.0), Value(12.0), W8_43968, made(SHAPE(1125), {SANS3_43712})}; invoke(t89277, NM(2510), SITE(58052), t89278, uint32_t(5)); }); });
(void)({ const Value t89279 = p_43965; ({ const Value t89280[] = {add(TX(5175), get(S37_43966, NM(2511), SITE(58053))), Value(97.0), Value((-55.0)), Value(7.0), dim12_43969, made(SHAPE(1123), {Value(5.4), Value(26.0)})}; invoke(t89279, NM(596), SITE(58054), t89280, uint32_t(6)); }); });
(void)({ Value t89281 = f6258(D9_43967, TOP13_43720, bodyOf3_43710); f6269(p_43965, (-11.0), (-38.0), 54.0, t89281, made(SHAPE(1121), {Value(20.0), W8_43968, Value((-124.0)), Value(124.0)}), figured_43728, LEAN0_43718, U2_43709); });
(void)({ const Value t89282 = p_43965; ({ const Value t89283[] = {get(U2_43709, NM(115), SITE(58055)), Value((-11.0)), Value((-56.0)), Value(8.0), dim12_43969}; invoke(t89282, NM(596), SITE(58056), t89283, uint32_t(5)); }); });

(void)f6299((-90.0), TX(5134), 4.0, clk2_43698, p_43965, W8_43968, dim12_43969);
(void)f6299(0.0, TX(5131), 0.0, clk2_43698, p_43965, W8_43968, dim12_43969);
(void)f6299(90.0, TX(3837), 4.0, clk2_43698, p_43965, W8_43968, dim12_43969);
(void)({ const Value t89284 = p_43965; ({ const Value t89285[] = {Value((-104.0)), Value(32.0), Value(208.0), Value(66.0), Value(8.0), TX(5237), TX(4108), Value(1.3)}; invoke(t89284, NM(82), SITE(58057), t89285, uint32_t(8)); }); });
for (Walk t89286(get(self, NM(988), SITE(58058))); t89286.next();) { const Value t89287 = listOf(t89286.now()); Value x_43981 = element(t89287, 0.0); Value n3_43982 = element(t89287, 1.0);
{
(void)({ const Value t89288 = p_43965; ({ const Value t89289[] = {x_43981, Value(65.0), Value(29.0), TX(5158)}; invoke(t89288, NM(231), SITE(58059), t89289, uint32_t(4)); }); });
(void)({ const Value t89290 = p_43965; ({ const Value t89291[] = {x_43981, Value(65.0), Value(28.0), Value(1.6), TX(5346)}; invoke(t89290, NM(47), SITE(58060), t89291, uint32_t(5)); }); });
(void)({ const Value t89292 = p_43965; ({ const Value t89293[] = {x_43981, Value(65.0), Value(26.0), Value((truthy(x_43981) ? (-120.0) : 0.0)), Value((truthy(x_43981) ? 120.0 : 360.0)), made(SHAPE(1113), {Value((truthy(x_43981) ? 6.0 : 12.0)), n3_43982, TX(5347), Value(1.2), W8_43968, Value(6.8), Value(0.5), (less(x_43981, Value(0.0), 0) ? TX(5344) : null)})}; invoke(t89292, NM(1133), SITE(58061), t89293, uint32_t(6)); }); });
}
}
for (Walk t89294(listed({Value((-132.0)), Value(132.0)})); t89294.next();) { Value x_43983 = t89294.now();
(void)({ const Value t89295 = p_43965; ({ const Value t89296[] = {Value((num(x_43983) - 21.0)), Value(40.0), Value(42.0), Value(50.0), Value(5.0), TX(5237), TX(5326), Value(1.0)}; invoke(t89295, NM(82), SITE(58062), t89296, uint32_t(8)); }); });
}
return undefined;
}
// z 4057
Value f6472(Value k_45211, double ax2_45212, double ay2_45213, double bx2_45214, double by3_45215, Value lit6_45198, Value x_45191, Value ch2_45201) { 
if (equal(Value(f6471(k_45211, ch2_45201)), lit6_45198)) {
{
(void)({ const Value t92136 = x_45191; ({ const Value t92137[] = {Value(ax2_45212), Value(ay2_45213)}; invoke(t92136, NM(166), SITE(59732), t92137, uint32_t(2)); }); });
(void)({ const Value t92138 = x_45191; ({ const Value t92139[] = {Value(bx2_45214), Value(by3_45215)}; invoke(t92138, NM(165), SITE(59733), t92139, uint32_t(2)); }); });
}
}
return undefined;
}
// function 4573
Value w6547(const Call& c) { Globals& G = *now_; (void)c;   const Value p_45581 = c.fn->held_()[0];  Value f3_45586 = c[0]; Value i_45587 = c[1]; 
double x_45588 = (82.0 + (double(i32(num(i_45587)) & i32(1.0)) * 40.0)); double y_45589 = ((-31.0) + (double(i32(num(i_45587)) >> (u32(1.0) & 31)) * 48.0));
(void)({ const Value t92836 = p_45581; ({ const Value t92837[] = {Value(x_45588), Value(y_45589), ({ const Value t92838[] = {Value(((-58.0) + (116.0 * num(({ const Value t92839[] = {f3_45586}; call(G.clamp2_98, undefined, t92839, uint32_t(1)); })))))}; call(G.clk_99, undefined, t92838, uint32_t(1)); }), TX(5207), Value(16.0), Value(2.6), TX(5804), Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t92836, NM(552), SITE(60208), t92837, uint32_t(9)); }); });
(void)({ const Value t92840 = p_45581; ({ const Value t92841[] = {Value(x_45588), Value(y_45589), Value(3.4), TX(5809)}; invoke(t92840, NM(231), SITE(60209), t92841, uint32_t(4)); }); });
return undefined;
}
// back 4737
Value w6561(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_45640 = c[0]; Value S37_45641 = c[1]; Value D9_45642 = c[2]; 
Value x_45643 = get(p_45640, NM(7), SITE(60353)); Value W8_45644 = row({-96.0, -99.0, 96.0, -99.0, 126.0, -74.0, 131.0, -20.0, 112.0, 8.0, 104.0, 60.0, 74.0, 99.0, -74.0, 99.0, -104.0, 60.0, -112.0, 8.0, -131.0, -20.0, -126.0, -74.0});
(void)({ const Value t93069 = p_45640; ({ const Value t93070[] = {W8_45644, Value(13.0)}; invoke(t93069, NM(244), SITE(60354), t93070, uint32_t(2)); }); });
(void)({ const Value t93071 = p_45640; ({ const Value t93072[] = {Value((-132.0)), Value((-100.0)), Value(264.0), Value(200.0), Value(4.0)}; invoke(t93071, NM(2538), SITE(60355), t93072, uint32_t(5)); }); });
(void)({ const Value t93073 = p_45640; ({ const Value t93074[] = {W8_45644, Value(13.0)}; invoke(t93073, NM(244), SITE(60356), t93074, uint32_t(2)); }); });
(void)({ const Value t93075 = TX(1636); set(x_45643, NM(158), t93075, SITE(60357)); t93075; });
(void)({ const double t93076 = 1.6; set(x_45643, NM(162), Value(t93076), SITE(60358)); t93076; });
if (!truthy(get(p_45640, NM(204), SITE(60359)))) {
(void)({ const Value t93077 = x_45643; invoke(t93077, NM(163), SITE(60360), nullptr, uint32_t(0)); });
}
for (Walk t93078(listed({Value((-1.0)), Value(1.0)})); t93078.next();) { Value m3_45645 = t93078.now();
(void)({ const Value t93079 = p_45640; ({ const Value t93080[] = {listed({Value((num(m3_45645) * 104.0)), Value((-84.0)), Value((num(m3_45645) * 127.0)), Value((-72.0)), Value((num(m3_45645) * 130.0)), Value((-22.0)), Value((num(m3_45645) * 111.0)), Value(4.0), Value((num(m3_45645) * 101.0)), Value((-8.0))}), Value(8.0), TX(5439), TX(5864), Value(1.0)}; invoke(t93079, NM(278), SITE(60361), t93080, uint32_t(5)); }); });
}
(void)({ const Value t93081 = p_45640; ({ const Value t93082[] = {Value((-90.0)), Value((-92.0)), Value(180.0), Value(20.0), Value(5.0), TX(5185), TX(5865)}; invoke(t93081, NM(82), SITE(60362), t93082, uint32_t(7)); }); });
(void)({ const Value t93083 = p_45640; ({ const Value t93084[] = {Value((-88.0)), Value((-66.0)), Value(176.0), Value(114.0), Value(5.0), TX(5431), TX(5523), Value(1.2)}; invoke(t93083, NM(82), SITE(60363), t93084, uint32_t(8)); }); });
(void)({ const Value t93085 = p_45640; ({ const Value t93086[] = {Value((-83.0)), Value((-61.0)), Value(166.0), Value(104.0), Value(3.0), ({ const Value t93087 = p_45640; ({ const Value t93088[] = {Value(0.0), Value((-61.0)), Value(0.0), Value(43.0), TX(5866), TX(5867)}; invoke(t93087, NM(1062), SITE(60364), t93088, uint32_t(6)); }); })}; invoke(t93085, NM(82), SITE(60365), t93086, uint32_t(6)); }); });
{ double i_45646 = 0.0;
for (; (i_45646 < 44.0); (i_45646 = (i_45646 + 1.0))) {
(void)({ const Value t93090 = p_45640; ({ const Value t93091[] = {({ const Value t93092 = self; ({ const Value t93093[] = {Value((i_45646 / 44.0))}; invoke(t93092, NM(83), SITE(60366), t93093, uint32_t(1)); }); }), Value((-51.0)), Value(2.6), Value(13.0), TX(5868)}; invoke(t93090, NM(214), SITE(60367), t93091, uint32_t(5)); }); });
} }
{ Value v_45647 = Value(0.0);
for (; ({ Value t93096 = v_45647; less(t93096, get(S37_45641, NM(288), SITE(60369)), 2); }); (void)(v_45647 = ({ Value t93094 = v_45647; add(t93094, get(S37_45641, NM(2534), SITE(60368))); }))) {
if ((({ double t93101 = ({ Value t93097 = v_45647; (num(t93097) / num(get(S37_45641, NM(2534), SITE(60370)))); }); Jmod(t93101, ({ double t93100 = ((({ Value t93098 = get(S37_45641, NM(288), SITE(60371)); (num(t93098) / num(get(S37_45641, NM(2534), SITE(60372)))); }) > 8.0) ? 2.0 : 1.0); (t93100 * (({ Value t93099 = get(p_45640, NM(135), SITE(60373)); less(t93099, Value(G.SMALL_146), 0); }) ? 2.0 : 1.0)); })); }) == 0.0)) {
(void)({ const Value t93102 = p_45640; ({ const Value t93103[] = {Value(toStr(Value(({ Value t93104 = v_45647; (num(t93104) / num(get(S37_45641, NM(2511), SITE(60374)))); })))), ({ const Value t93105[] = {({ const Value t93106 = self; ({ const Value t93107[] = {Value(({ Value t93108 = v_45647; (num(t93108) / num(get(S37_45641, NM(288), SITE(60375)))); }))}; invoke(t93106, NM(83), SITE(60376), t93107, uint32_t(1)); }); }), Value((-74.0)), Value(74.0)}; call(G.clamp2_98, undefined, t93105, uint32_t(3)); }), Value((-32.0)), Value(8.4), TX(234), made(SHAPE(1160), {Value(700.0), TX(5618)})}; invoke(t93102, NM(37), SITE(60377), t93103, uint32_t(6)); }); });
}
} }
(void)({ const Value t93109 = p_45640; ({ const Value t93110[] = {({ const Value t93112 = ({ const Value t93111 = D9_45642; invoke(t93111, NM(2517), SITE(60378), nullptr, uint32_t(0)); }); invoke(t93112, NM(1564), SITE(60379), nullptr, uint32_t(0)); }), Value((({ Value t93113 = get(p_45640, NM(135), SITE(60380)); less(t93113, Value(G.SMALL_146), 0); }) ? (-40.0) : (-55.0))), Value(34.5), Value(8.2), TX(234), made(SHAPE(1160), {Value(700.0), TX(5618)})}; invoke(t93109, NM(37), SITE(60381), t93110, uint32_t(6)); }); });
if (({ Value t93114 = get(p_45640, NM(135), SITE(60382)); less(t93114, Value(G.SMALL_146), 3); })) {
(void)({ const Value t93115 = p_45640; ({ const Value t93116[] = {TX(5173), Value(55.0), Value(34.5), Value(8.2), TX(234), made(SHAPE(1160), {Value(700.0), TX(5618)})}; invoke(t93115, NM(37), SITE(60383), t93116, uint32_t(6)); }); });
}
for (Walk t93117(listed({listed({Value((-72.0)), Value(66.0), TX(5869)}), listed({Value((-37.0)), Value(73.0), TX(5870)}), listed({Value(0.0), Value(76.0), TX(5871)}), listed({Value(37.0), Value(73.0), TX(5872)}), listed({Value(72.0), Value(66.0), TX(5873)})})); t93117.next();) { const Value t93118 = listOf(t93117.now()); Value px3_45648 = element(t93118, 0.0); Value py2_45649 = element(t93118, 1.0); Value c2_45650 = element(t93118, 2.0);
{
(void)({ const Value t93119 = p_45640; ({ const Value t93120[] = {px3_45648, py2_45649, Value(12.4), TX(5185)}; invoke(t93119, NM(231), SITE(60384), t93120, uint32_t(4)); }); });
{ double i_45651 = 0.0;
for (; (i_45651 < 9.0); (i_45651 = (i_45651 + 1.0))) {
{
Value a2_45652 = ({ const Value t93122[] = {Value(((-120.0) + (i_45651 * 30.0)))}; call(G.clk_99, undefined, t93122, uint32_t(1)); });
(void)({ const Value t93123 = p_45640; ({ const Value t93124[] = {TX(5874), Value(1.0), add(px3_45648, Value((std::cos(num(a2_45652)) * 10.4))), add(py2_45649, Value((std::sin(num(a2_45652)) * 10.4))), add(px3_45648, Value((std::cos(num(a2_45652)) * 12.6))), add(py2_45649, Value((std::sin(num(a2_45652)) * 12.6)))}; invoke(t93123, NM(48), SITE(60385), t93124, uint32_t(6)); }); });
}
} }
(void)({ const Value t93125 = p_45640; ({ const Value t93126[] = {px3_45648, py2_45649, Value(7.8), c2_45650}; invoke(t93125, NM(231), SITE(60386), t93126, uint32_t(4)); }); });
(void)({ const Value t93127 = p_45640; ({ const Value t93128[] = {Value((num(px3_45648) - 1.3)), Value((num(py2_45649) - 8.0)), Value(2.6), Value(9.0), Value(1.0), TX(5487)}; invoke(t93127, NM(82), SITE(60387), t93128, uint32_t(6)); }); });
}
}
return undefined;
}
// pos 5116
Value w6583(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_45780 = c[0]; Value r_45781 = c[1]; 
Value f3_45782 = ({ const Value t93683[] = {Value((num(r_45781) / num(get(S37_45780, NM(288), SITE(60730)))))}; call(G.clamp2_98, undefined, t93683, uint32_t(1)); });
return listed({({ const Value t93684 = self; ({ const Value t93685[] = {f3_45782}; invoke(t93684, NM(83), SITE(60731), t93685, uint32_t(1)); }); }), ({ Value t93689 = add(({ const Value t93686 = self; ({ const Value t93687[] = {f3_45782}; invoke(t93686, NM(13), SITE(60732), t93687, uint32_t(1)); }); }), Value(12.0)); add(t93689, Value((9.0 * num(({ const Value t93688[] = {Value((num(f3_45782) * 3.0))}; call(G.clamp2_98, undefined, t93688, uint32_t(1)); }))))); }), Value(0.0), Value(1.0)});
}
// side7 5345
Value f6604(double x02_45889, double y02_45890, double x12_45891, double y12_45892, double n3_45893, Value edge5_45885, Box* s2_45883) { Globals& G = *now_; 
{ double i_45894 = 0.0;
for (; (i_45894 < n3_45893); (i_45894 = (i_45894 + 1.0))) {
(void)({ const Value t94085 = edge5_45885; ({ const Value t94086[] = {({ Value t94088 = ({ const Value t94087[] = {Value(x02_45889), Value(x12_45891), Value((i_45894 / n3_45893))}; call(G.mix_100, undefined, t94087, uint32_t(3)); }); add(t94088, Value((f6603(s2_45883) * 5.0))); }), ({ Value t94090 = ({ const Value t94089[] = {Value(y02_45890), Value(y12_45892), Value((i_45894 / n3_45893))}; call(G.mix_100, undefined, t94089, uint32_t(3)); }); add(t94090, Value((f6603(s2_45883) * 5.0))); })}; invoke(t94085, NM(2), SITE(60979), t94086, uint32_t(2)); }); });
} }
return undefined;
}
// function 6205
Value w6692(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_46288 = c.fn->held_()[0]; const Value S37_46289 = c.fn->held_()[1];  Value i_46293 = c[0]; Value f3_46294 = c[1]; 
return ({ const Value t95277 = self; ({ const Value t95278[] = {p_46288, f3_46294, (({ double t95279 = (num(f3_46294) * num(get(S37_46289, NM(288), SITE(61755)))); less(Value(t95279), get(S37_46289, NM(1097), SITE(61756)), 3); }) ? TX(6269) : TX(6270))}; invoke(t95277, NM(1602), SITE(61757), t95278, uint32_t(3)); }); });
}
// reach 7419
Value w6812(const Call& c) { Globals& G = *now_; (void)c;     Value i_46868 = c[0]; 
Value l_46869 = ({ const Value t96554 = ({ const Value t96553[] = {i_46868}; call(G.norm_183, undefined, t96553, uint32_t(1)); }); ({ const Value t96555[] = {Value(function(w6813, "", 1, {}, 2))}; invoke(t96554, NM(52), SITE(62938), t96555, uint32_t(1)); }); });
return (truthy(lengthOf(l_46869, SITE(62945))) ? listed({({ const Value t96556 = global(NM(14), SITE(62939)); ({ Arr* t96557 = array(1); spread(t96557, ({ const Value t96558 = l_46869; ({ const Value t96559[] = {Value(function(w6815, "", 1, {}, 2))}; invoke(t96558, NM(16), SITE(62940), t96559, uint32_t(1)); }); })); const Value t96557r = invoke(t96556, NM(287), SITE(62941), t96557->a, uint32_t(t96557->n)); keep(t96557); t96557r; }); }), ({ const Value t96560 = global(NM(14), SITE(62942)); ({ Arr* t96561 = array(1); spread(t96561, ({ const Value t96562 = l_46869; ({ const Value t96563[] = {Value(function(w6816, "", 1, {}, 2))}; invoke(t96562, NM(16), SITE(62943), t96563, uint32_t(1)); }); })); const Value t96561r = invoke(t96560, NM(288), SITE(62944), t96561->a, uint32_t(t96561->n)); keep(t96561); t96561r; }); })}) : null);
}
// half5 7420
Value f6814(Value c2_46872) { 
return (truthy(get(c2_46872, NM(4), SITE(62949))) ? Value((num(get(c2_46872, NM(4), SITE(62947))) / 2.0)) : ({ const Value t96564 = get(c2_46872, NM(126), SITE(62948)); truthy(t96564) ? t96564 : Value(0.0); }));
}
// keep4 8046
Value f6896(Value k_47280, Value f3_47281) { 
Value o_47282 = ({ const Value t97589 = element(global(NM(2281), SITE(63979)), k_47280); ({ const Value t97590[] = {global(NM(2281), SITE(63980))}; invoke(t97589, NM(1798), SITE(63981), t97590, uint32_t(1)); }); });
(void)({ Value t97592 = global(NM(2281), SITE(63982)); ({ const Value t97591 = Value(function(w6897, "", 0, {o_47282, f3_47281}, 2)); put(t97592, k_47280, t97591); t97591; }); });
return undefined;
}
// function 8079
Value w6908(const Call& c) { (void)c;      
return undefined;
}
// known 8531
Value w6973(const Call& c) { Globals& G = *now_; (void)c;     Value land_47498 = c[0]; 
if (truthy(get(land_47498, NM(2640), SITE(64486)))) {
return undefined;
}
(void)({ const bool t98198 = true; set(land_47498, NM(2640), Value(t98198), SITE(64487)); t98198; });
for (Walk t98199(({ const Value t98201 = global(NM(50), SITE(64488)); ({ const Value t98202[] = {({ const Value t98204 = ({ Value t98203 = G.TOWNS_248; element(t98203, get(land_47498, NM(49), SITE(64489))); }); truthy(t98204) ? t98204 : Value(object()); })}; invoke(t98201, NM(51), SITE(64490), t98202, uint32_t(1)); }); })); t98199.next();) { const Value t98200 = listOf(t98199.now()); Value id_47499 = element(t98200, 0.0); Value q2_47500 = element(t98200, 1.0);
{
Value R3_47501 = ({ Value t98206; t98206 = ({ const Value t98207 = get(land_47498, NM(392), SITE(64491)); if (t98207.none()) goto L98205; element(t98207, id_47499); }); L98205: t98206; });
if (!truthy(R3_47501)) {
continue;
}
(void)({ const Value t98209 = R3_47501; Value t98208 = get(t98209, NM(72), SITE(64492)); if (t98208.none()) { t98208 = get(q2_47500, NM(72), SITE(64494)); set(t98209, NM(72), t98208, SITE(64493)); } t98208; });
if (truthy(({ const Value t98210 = get(q2_47500, NM(2641), SITE(64495)); !truthy(t98210) ? t98210 : Value(!truthy(get(R3_47501, NM(407), SITE(64496)))); }))) {
(void)({ const Value t98212 = R3_47501; Value t98211 = get(t98212, NM(2641), SITE(64497)); if (t98211.none()) { t98211 = get(q2_47500, NM(2641), SITE(64499)); set(t98212, NM(2641), t98211, SITE(64498)); } t98211; });
}
}
}
return undefined;
}
// frac 9529
Value w7039(const Call& c) { (void)c;     Value x_47977 = c[0]; 
return Value((num(x_47977) - std::floor(num(x_47977))));
}
// translate 11034
Value w7107(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_48230 = c[0]; Value y_48231 = c[1]; 
if (G.held_422) {
(void)call(G.flush_433, undefined, nullptr, uint32_t(0));
}
(void)(G.has_421 = false);
(void)({ const Value t99432 = get(G.P2_406, NM(180), SITE(65444)); ({ const Value t99433[] = {self, x_48230, y_48231}; invoke(t99432, NM(226), SITE(65445), t99433, uint32_t(3)); }); });
return undefined;
}
// elevated 15811
Value w7440(const Call& c) { Globals& G = *now_; (void)c;     Value K_50441 = c[0]; Value i_50442 = c[1]; Value T4_50443 = c[2]; 
Value P14_50444 = f126(K_50441, T4_50443, made(SHAPE(1240), {Value(1.0)})); Value g_50445 = listed({Value(96.0), Value(116.0), Value(104.0)}); double W8_50446 = 190.0; Value l_50447 = Value(array()); Value z_50448 = get(i_50442, NM(108), SITE(69653));
{ double a2_50450 = (-W8_50446);
for (; (a2_50450 <= W8_50446); (void)(a2_50450 = (a2_50450 + 16.0))) {
(void)({ const Value t105557 = l_50447; ({ const Value t105558[] = {listed({listed({Value(a2_50450), Value((truthy(get(get(K_50441, NM(121), SITE(69654)), NM(1342), SITE(69655))) ? (-50.0) : 0.0))}), listed({Value(a2_50450), Value(5.2)})}), listed({listed({Value((a2_50450 - 2.4)), Value(5.2)}), listed({Value(a2_50450), Value(3.4)}), listed({Value((a2_50450 + 2.4)), Value(5.2)})})}; invoke(t105557, NM(2), SITE(69656), t105558, uint32_t(2)); }); });
} }
(void)({ const Value t105559 = P14_50444; ({ const Value t105560[] = {l_50447, g_50445, Value(Jmax(1.4, (0.5 * num(get(T4_50443, NM(235), SITE(69657))))))}; invoke(t105559, NM(246), SITE(69658), t105560, uint32_t(3)); }); });
Value x_50449 = ({ const Value t105561[] = {K_50441, Value(1500.0), Value(11.0), ({ const Value t105562 = T4_50443; ({ const Value t105563[] = {Value(1.0)}; invoke(t105562, NM(126), SITE(69659), t105563, uint32_t(1)); }); }), Value((less(({ const Value t105564 = T4_50443; ({ const Value t105565[] = {Value(2.0)}; invoke(t105564, NM(126), SITE(69660), t105565, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.run_400, undefined, t105561, uint32_t(5)); });
{ double e_50451 = 0.0;
for (; (e_50451 < 6.0); (e_50451 = (e_50451 + 1.0))) {
{
Value a2_50452 = add(x_50449, Value(((e_50451 - 3.0) * 13.2)));
if ((std::fabs(num(a2_50452)) > (W8_50446 + 60.0))) {
continue;
}
(void)({ const Value t105567 = P14_50444; ({ const Value t105568[] = {a2_50452, Value(7.0), Value(12.8), Value(3.4), listed({Value(222.0), Value(180.0), Value(52.0)})}; invoke(t105567, NM(82), SITE(69661), t105568, uint32_t(5)); }); });
(void)({ const Value t105569 = P14_50444; ({ const Value t105570[] = {add(a2_50452, Value(0.9)), Value(8.2), Value(5.0), Value(1.0), Value(2.4), Value(0.0), Value(1.8), Value(1.3), Value(5.0), made(SHAPE(427), {Value(1.0)})}; invoke(t105569, NM(254), SITE(69662), t105570, uint32_t(10)); }); });
(void)({ const Value t105571 = P14_50444; ({ const Value t105572[] = {a2_50452, Value(7.0), Value(12.8), Value(0.7), listed({Value(70.0), Value(70.0), Value(66.0)}), Value(false)}; invoke(t105571, NM(82), SITE(69663), t105572, uint32_t(6)); }); });
(void)({ const Value t105573 = P14_50444; ({ const Value t105574[] = {add(a2_50452, Value(6.4)), Value(10.4), Value(6.0), Value(0.3), listed({Value(176.0), Value(176.0), Value(170.0)}), Value(false)}; invoke(t105573, NM(248), SITE(69664), t105574, uint32_t(6)); }); });
}
} }
(void)({ const Value t105575 = P14_50444; ({ const Value t105576[] = {Value((-W8_50446)), Value(5.2), Value((W8_50446 * 2.0)), Value(1.7), g_50445}; invoke(t105575, NM(82), SITE(69665), t105576, uint32_t(5)); }); });
(void)({ const Value t105577 = P14_50444; ({ const Value t105578[] = {listed({listed({Value((-W8_50446)), Value(5.2)}), listed({Value(W8_50446), Value(5.2)})}), listed({listed({Value((-W8_50446)), Value(6.9)}), listed({Value(W8_50446), Value(6.9)})}), Value(46.0), listed({Value(70.0), Value(88.0), Value(78.0)}), Value(0.6)}; invoke(t105577, NM(256), SITE(69666), t105578, uint32_t(5)); }); });
(void)({ z_50448; undefined; });
return undefined;
}
// W8 16673
double f7510(double b_51005, double w_50992) { 
return (w_50992 * (1.12 - (0.1 * b_51005)));
}
// function 17780
Value w7591(const Call& c) { (void)c;     Value e_51308 = c[0]; 
return Value((less(get(e_51308, NM(333), SITE(70994)), Value(250.0), 1) && less(get(e_51308, NM(333), SITE(70995)), Value(285.0), 0)));
}
// cyc 17799
Value w7595(const Call& c) { (void)c;     Value K_51316 = c[0]; Value q2_51317 = c[1]; Value X_51318 = c[2]; Value dir_51319 = c[3]; Value way3_51320 = c[4]; Value i_51321 = c[5]; Value t107743 = c[6]; if (t107743.undef()) t107743 = Value(object()); Value o_51322 = t107743; 
return ({ const Value t107744 = K_51316; ({ const Value t107745[] = {({ Obj* t107746 = object(9); t107746->put(NM(135), TX(1969)); t107746->put(NM(77), X_51318); t107746->put(NM(114), dir_51319); t107746->put(NM(167), Value(4.0)); t107746->put(NM(58), Value(1.8)); t107746->put(NM(267), ({ Value t107747 = listed({TX(6587), TX(6588), TX(6589), TX(6590)}); element(t107747, double(i32(num(i_51321)) & i32(3.0))); })); t107746->put(NM(544), Value((num(way3_51320) * 3.0))); t107746->put(NM(854), Value(less(get(get(K_51316, NM(171), SITE(71007)), NM(352), SITE(71008)), Value(1.0), 1))); copyInto(t107746, o_51322); Value{t107746}; }), get(q2_51317, NM(108), SITE(71009)), Value(function(w7596, "", 1, {K_51316, q2_51317}, 2))}; invoke(t107744, NM(1476), SITE(71010), t107745, uint32_t(3)); }); });
}
// pick2 20793
Value w7736(const Call& c) { (void)c;     Value list5_51984 = c[0]; Value r_51985 = c[1]; 
double a2_51986 = (num(r_51985) * num(({ const Value t109384 = list5_51984; ({ const Value t109385[] = {Value(function(w7737, "", 2, {}, 2)), Value(0.0)}; invoke(t109384, NM(498), SITE(71972), t109385, uint32_t(2)); }); })));
for (Walk t109386(list5_51984); t109386.next();) { Value e_51989 = t109386.now();
if (((a2_51986 = ({ double t109387 = a2_51986; (t109387 - num(element(e_51989, 1.0))); })) <= 0.0)) {
return e_51989;
}
}
return element(list5_51984, 0.0);
}
// pickWay 20817
Value w7742(const Call& c) { Globals& G = *now_; (void)c;     Value w_51995 = c[0]; Value r_51996 = c[1]; 
{ double i_51997 = 0.0;
for (; (i_51997 < 4.0); (i_51997 = (i_51997 + 1.0))) {
if (less((r_51996 = Value(({ Value t109396 = r_51996; (num(t109396) - num(element(w_51995, i_51997))); }))), Value(0.0), 0)) {
return Value(i_51997);
}
} }
return Value(G.SHORT3_750);
}
// now4 20906
bool f7751(Value l_52037, Value was_52034, double ttc_52033) { 
return (less(was_52034, l_52037, 1) && less(Value(ttc_52033), l_52037, 2));
}
// flash 20980
Value w7758(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T4_52065 = get(self, NM(830), SITE(72254)); Value s2_52066 = get(T4_52065, NM(77), SITE(72255));
(void)({ const double t109651 = Jmin(6.0, num(add(get(self, NM(2191), SITE(72256)), Value(1.0)))); set(self, NM(2191), Value(t109651), SITE(72257)); t109651; });
if (less(get(self, NM(2191), SITE(72258)), Value(4.0), 1)) {
return undefined;
}
(void)({ const Value t109652 = self; ({ const Value t109653[] = {Value(true)}; invoke(t109652, NM(517), SITE(72259), t109653, uint32_t(1)); }); });
double n3_52067 = 0.0;
for (Walk t109654(get(T4_52065, NM(183), SITE(72260))); t109654.next();) { Value o_52068 = t109654.now();
{
double d_52069 = (num(get(o_52068, NM(77), SITE(72261))) - num(s2_52066));
if (truthy(({ const Value t109660 = ({ const Value t109658 = ({ const Value t109655 = get(o_52068, NM(523), SITE(72262)); truthy(t109655) ? t109655 : get(o_52068, NM(578), SITE(72263)); }); truthy(t109658) ? t109658 : ({ const Value t109656 = G.SILENT_745; ({ const Value t109657[] = {get(o_52068, NM(135), SITE(72264))}; invoke(t109656, NM(57), SITE(72265), t109657, uint32_t(1)); }); }); }); truthy(t109660) ? t109660 : Value(!truthy((less(get(o_52068, NM(114), SITE(72267)), Value(0.0), 0) ? Value(((d_52069 > 12.0) && (d_52069 < 150.0))) : ({ const Value t109659 = get(o_52068, NM(1194), SITE(72266)); !truthy(t109659) ? t109659 : Value((std::fabs(d_52069) < 25.0)); })))); }))) {
continue;
}
if (((n3_52067 < 2.0) && ({ Value t109663 = ({ const Value t109661 = self; invoke(t109661, NM(1269), SITE(72268), nullptr, uint32_t(0)); }); less(t109663, ({ const Value t109662 = get(get(get(self, NM(1154), SITE(72269)), NM(1902), SITE(72270)), NM(835), SITE(72271)); !t109662.none() ? t109662 : Value(0.22); }), 0); }))) {
{
(n3_52067 = (n3_52067 + 1.0));
(void)({ const Value t109664 = get(self, NM(1947), SITE(72272)); ({ const Value t109665[] = {made(SHAPE(1313), {o_52068, Value((0.4 + (0.7 * num(({ const Value t109666 = self; invoke(t109666, NM(1269), SITE(72273), nullptr, uint32_t(0)); }))))), Value(function(w7759, "do", 1, {}, 2))})}; invoke(t109664, NM(2), SITE(72274), t109665, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 21489
Value w7800(const Call& c) { (void)c;   const Value s2_52224 = c.fn->held_()[0];  Value o_52242 = c[0]; 
return Value((less(get(o_52242, NM(77), SITE(72813)), s2_52224, 0) && ({ Value t110167 = get(o_52242, NM(77), SITE(72814)); less(t110167, Value((num(s2_52224) - 130.0)), 1); })));
}
// function 21975
Value w7854(const Call& c) { (void)c;   const Value o_52507 = c.fn->held_()[0];  Value q2_52511 = c[0]; 
return ({ const Value t110857 = ({ const Value t110855 = ({ const Value t110853 = get(q2_52511, NM(20), SITE(73553)); !truthy(t110853) ? t110853 : Value(less(get(q2_52511, NM(114), SITE(73554)), Value(0.0), 1)); }); !truthy(t110855) ? t110855 : Value(({ Value t110854 = get(q2_52511, NM(77), SITE(73555)); less(t110854, get(o_52507, NM(77), SITE(73556)), 1); })); }); !truthy(t110857) ? t110857 : Value((({ Value t110856 = get(q2_52511, NM(77), SITE(73557)); (num(t110856) - num(get(o_52507, NM(77), SITE(73558)))); }) < 30.0)); });
}
// theirs 22636
Value w7925(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52857 = c[0]; Value v_52858 = c[1]; 
Value w_52859 = get(get(self, NM(830), SITE(74283)), NM(4), SITE(74284));
double m3_52860 = 9.0;
for (Walk t111616(listed({Value(0.0), Value(1.5), Value(3.0), Value(5.0)})); t111616.next();) { Value a2_52861 = t111616.now();
(void)(m3_52860 = ({ double t111620 = m3_52860; Jmin(t111620, num(({ const Value t111617[] = {({ const Value t111618 = w_52859; ({ const Value t111619[] = {add(s2_52857, Value((num(a2_52861) * Jmax(0.0, num(v_52858)))))}; invoke(t111618, NM(116), SITE(74285), t111619, uint32_t(1)); }); }), Value((-1.0))}; call(G.lanesOf_241, undefined, t111617, uint32_t(2)); }))); }));
}
return Value(Jmax(1.0, m3_52860));
}
// third 23949
Value w8019(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_53467 = c[0]; Value v_53468 = c[1]; 
bool over21_53469 = less(get(self, NM(924), SITE(76439)), Value(1.6), 1);
bool slow5_53470 = false; bool block7_53471 = false;
for (Walk t113538(get(self, NM(183), SITE(76440))); t113538.next();) { Value q2_53472 = t113538.now();
{
if (truthy(({ const bool t113539 = less(get(q2_53472, NM(114), SITE(76441)), Value(0.0), 0); t113539 ? Value(t113539) : get(q2_53472, NM(523), SITE(76442)); }))) {
continue;
}
double d_53473 = (num(get(q2_53472, NM(77), SITE(76443))) - num(s2_53467)); double g_53474 = (std::fabs(d_53473) - (num(({ Value t113540 = get(q2_53472, NM(58), SITE(76444)); add(t113540, get(self, NM(58), SITE(76445))); })) / 2.0)); double dv2_53475 = ((d_53473 > 0.0) ? (num(v_53468) - num(get(q2_53472, NM(167), SITE(76446)))) : (num(get(q2_53472, NM(167), SITE(76447))) - num(v_53468)));
if (((less(get(q2_53472, NM(53), SITE(76448)), Value(0.5), 1) && less(get(q2_53472, NM(53), SITE(76449)), Value(1.5), 0)) || equal(get(q2_53472, NM(519), SITE(76450)), Value(1.0)))) {
{
if (((((d_53473 > 0.0) && (dv2_53475 > 0.4)) && (g_53474 < Jmax(13.0, (dv2_53475 * 2.8)))) || (less(get(self, NM(924), SITE(76451)), Value(1.2), 1) && (g_53474 < (3.0 + ((d_53473 < 0.0) ? (0.06 * num(v_53468)) : 0.0)))))) {
(void)(slow5_53470 = true);
}
}
}
if ((less(get(q2_53472, NM(53), SITE(76452)), Value(1.45), 1) || equal(get(q2_53472, NM(519), SITE(76453)), Value(2.0)))) {
{
if ((over21_53469 ? (((d_53473 > 0.0) && (dv2_53475 > 0.0)) && ((g_53474 / dv2_53475) < 1.2)) : ((g_53474 < 2.5) || ((dv2_53475 > 0.0) && ((g_53474 / dv2_53475) < ((d_53473 > 0.0) ? 2.2 : 1.3)))))) {
(void)(block7_53471 = true);
}
}
}
}
}
return Value(((slow5_53470 && !block7_53471) ? 2.0 : 1.0));
}
// thumb 24862
Value w8053(const Call& c) { Globals& G = *now_; (void)c;     Value t_53747 = c[0]; 
return made(SHAPE(1367), {listed({Value(0.48), Value((-0.04))}), G.E_860, Value((0.1 * num(({ const Value t114577[] = {Value((num(t_53747) * 4.0))}; call(G.sin2_846, undefined, t114577, uint32_t(1)); }))))});
}
// write 25001
Value w8125(const Call& c) { Globals& G = *now_; (void)c;     Value t_53837 = c[0]; 
return made(SHAPE(1367), {listed({Value((0.3 + (0.02 * num(({ const Value t114729[] = {Value((num(t_53837) * 14.0))}; call(G.sin2_846, undefined, t114729, uint32_t(1)); }))))), Value((-0.18))}), listed({Value(0.26), Value((-0.22))}), Value(0.34)});
}
// trundle 25063
Value w8162(const Call& c) { Globals& G = *now_; (void)c;     Value t_53882 = c[0]; 
return made(SHAPE(1372), {Value(0.42), Value(0.84), listed({Value(0.4), Value(((-0.4) + (0.03 * num(({ const Value t114802[] = {Value((num(t_53882) * 6.0))}; call(G.sin2_846, undefined, t114802, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.42))}), Value((-0.1))});
}
// signOff 29084
Value w8235(const Call& c) { Globals& G = *now_; (void)c;     Value q2_54181 = c[0]; Value side7_54182 = c[1]; Value rail3_54183 = c[2]; 
return (truthy(rail3_54183) ? add(({ const Value t115293[] = {q2_54181, side7_54182}; call(G.railOff_983, undefined, t115293, uint32_t(2)); }), Value(0.5)) : add(({ const Value t115294[] = {q2_54181, side7_54182}; call(G.postOff_984, undefined, t115294, uint32_t(2)); }), Value(0.2)));
}
// tracks 29259
Value w8262(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_54322 = c[0]; 
Value R3_54323 = get(({ const Value t115571 = get(self, NM(4), SITE(78147)); ({ const Value t115572[] = {X_54322}; invoke(t115571, NM(87), SITE(78148), t115572, uint32_t(1)); }); }), NM(90), SITE(78149));
return Value(!!truthy(({ Value t115574; t115574 = ({ const Value t115575 = get(R3_54323, NM(1133), SITE(78150)); if (t115575.none()) goto L115573; ({ const Value t115576[] = {Value(function(w8263, "", 1, {self}, 2))}; invoke(t115575, NM(55), SITE(78151), t115576, uint32_t(1)); }); }); L115573: t115574; })));
}
// constructor 29483
Value w8294(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t115790 = get(G.STOP_674, NM(854), SITE(78278)); set(self, NM(853), t115790, SITE(78279)); t115790; });
(void)({ const double t115791 = 0.0; set(self, NM(602), Value(t115791), SITE(78280)); t115791; });
(void)({ const Value t115792 = TX(6696); set(self, NM(519), t115792, SITE(78281)); t115792; });
(void)({ const double t115793 = 0.0; set(self, NM(1200), Value(t115793), SITE(78282)); t115793; });
(void)({ const double t115794 = 0.0; set(self, NM(95), Value(t115794), SITE(78283)); t115794; });
return self;
}
// function 31271
Value w8433(const Call& c) { (void)c;   const Value S37_54915 = c.fn->held_()[0];  Value q2_54921 = c[0]; 
return ((equal(get(get(S37_54915, NM(939), SITE(79902)), NM(78), SITE(79903)), TX(34)) && (std::fabs(num(q2_54921)) < 5.0)) ? Value(({ double t117599 = (less(q2_54921, Value(0.0), 0) ? (-1.0) : 1.0); (t117599 * num(({ const Value t117597 = S37_54915; ({ const Value t117598[] = {Value(5.5), Value(10.0)}; invoke(t117597, NM(115), SITE(79901), t117598, uint32_t(2)); }); }))); })) : q2_54921);
}
// pick 37333
Value w8614(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_55470 = restArgs(c, 0); 
if (truthy(({ const bool t120591 = equal(lengthOf(l_55470, SITE(82110)), Value(1.0)); !t120591 ? Value(t120591) : ({ const Value t120589 = global(NM(154), SITE(82111)); ({ const Value t120590[] = {element(l_55470, 0.0)}; invoke(t120589, NM(1467), SITE(82112), t120590, uint32_t(1)); }); }); }))) {
(void)(l_55470 = element(l_55470, 0.0));
}
return ({ Value t120594 = l_55470; element(t120594, double(i32(({ Value t120593 = ({ const Value t120592 = self; invoke(t120592, NM(126), SITE(82113), nullptr, uint32_t(0)); }); (num(t120593) * num(lengthOf(l_55470, SITE(82114)))); })) | i32(0.0))); });
}
// function 37548
Value w8651(const Call& c) { (void)c;     Value a2_55560 = c[0]; 
return Value(!truthy(get(a2_55560, NM(928), SITE(82402))));
}
// box 38318
Value w8785(const Call& c) { Globals& G = *now_; (void)c;     Value K_56142 = c[0]; Value a2_56143 = c[1]; Value x_56144 = c[2]; Value y_56145 = c[3]; Value m3_56146 = c[4]; Value t_56147 = c[5]; Value line8_56148 = c[6]; 
return ({ const Value t122223 = ({ const Value t122222[] = {K_56142, a2_56143, x_56144, y_56145, m3_56146, line8_56148}; call(G.pen2_1186, undefined, t122222, uint32_t(6)); }); ({ const Value t122224[] = {Value((-0.22)), Value(0.0), Value(0.44), Value(0.32), ({ const Value t122225[] = {TX(428)}; call(t_56147, undefined, t122225, uint32_t(1)); })}; invoke(t122223, NM(82), SITE(83460), t122224, uint32_t(5)); }); });
}
// cost 39867
double f8869(Value z_56719, Value q2_56706, Value a2_56711, Value b_56712, Value K_56690, double T4_56717) { Globals& G = *now_; 
return ({ double t123608 = ({ double t123606 = ({ double t123603 = ({ double t123600 = std::fabs((num(z_56719) - num(get(q2_56706, NM(108), SITE(84480))))); (t123600 + (equal(z_56719, Value(G.MID_1216)) ? 1.2 : 0.0)); }); (t123603 + ((less(a2_56711, Value(2.4), 0) && (({ double t123602 = (num(z_56719) - G.OURS2_1212); (t123602 * ({ Value t123601 = get(q2_56706, NM(108), SITE(84481)); (num(t123601) - G.OURS2_1212); })); }) < 0.0)) ? 1.5 : 0.0)); }); (t123606 + ((less(b_56712, Value(2.4), 0) && (({ double t123605 = (num(z_56719) - G.THEIRS_1213); (t123605 * ({ Value t123604 = get(q2_56706, NM(108), SITE(84482)); (num(t123604) - G.THEIRS_1213); })); }) < 0.0)) ? 1.5 : 0.0)); }); (t123608 + (({ double t123607 = std::fabs((num(z_56719) - num(get(q2_56706, NM(108), SITE(84483))))); (t123607 > (num(get(K_56690, NM(336), SITE(84484))) * (T4_56717 - 0.15))); }) ? 9.0 : 0.0)); });
}
// function 44755
Value w8984(const Call& c) { (void)c;   const Value h4_57169 = c.fn->held_()[0];  Value n3_57170 = c[0]; 
return ({ const Value t124447[] = {({ const Value t124448 = h4_57169; ({ const Value t124449[] = {n3_57170, add(n3_57170, Value(2.0))}; invoke(t124448, NM(211), SITE(84974), t124449, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(84973)), undefined, t124447, uint32_t(2)); });
}
// basket 46155
Value w9039(const Call& c) { Globals& G = *now_; (void)c;      
return G.basket_1545;
}
// function 46373
Value w9133(const Call& c) { (void)c;   const Value o_57381 = c.fn->held_()[0];   
return Value((num(o_57381) - 0.3));
}
// begin 48682
Value w9309(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value seconds_58546 = c[0]; 
Value k_58547 = ({ const Value t126947 = ({ const Value t126939 = self; ({ const Value t126940[] = {({ const Value t126945 = ({ const Value t126943 = ({ const Value t126941 = global(NM(50), SITE(86185)); ({ const Value t126942[] = {G.START3_1457}; invoke(t126941, NM(51), SITE(86186), t126942, uint32_t(1)); }); }); ({ const Value t126944[] = {Value(function(w9310, "", 1, {self}, 2))}; invoke(t126943, NM(16), SITE(86187), t126944, uint32_t(1)); }); }); ({ const Value t126946[] = {Value(function(w9311, "", 1, {}, 2))}; invoke(t126945, NM(52), SITE(86188), t126946, uint32_t(1)); }); })}; invoke(t126939, NM(919), SITE(86189), t126940, uint32_t(1)); }); }); truthy(t126947) ? t126947 : TX(6932); }); Value c2_58548 = element(G.COURSE_1456, k_58547);
(void)({ const Value t126952 = ({ Value t126951 = get(c2_58548, NM(95), SITE(86190)); add(t126951, Value((({ double t126950 = ({ Value t126948 = get(c2_58548, NM(96), SITE(86191)); (num(t126948) - num(get(c2_58548, NM(95), SITE(86192)))); }); (t126950 * num(({ const Value t126949 = self; invoke(t126949, NM(1269), SITE(86193), nullptr, uint32_t(0)); }))); }) * 0.8))); }); set(self, NM(494), t126952, SITE(86194)); t126952; });
(void)({ const Value t126953 = self; ({ const Value t126954[] = {k_58547, seconds_58546}; invoke(t126953, NM(363), SITE(86195), t126954, uint32_t(2)); }); });
return undefined;
}
// dot3 50941
Value f9483(Value x_59906, Value y_59907, double r_59908, Value c2_59868) { Globals& G = *now_; 
(void)({ const Value t130546 = c2_59868; ({ const Value t130547[] = {add(x_59906, Value(r_59908)), y_59907}; invoke(t130546, NM(166), SITE(89225), t130547, uint32_t(2)); }); });
(void)({ const Value t130548 = c2_59868; ({ const Value t130549[] = {x_59906, y_59907, Value(r_59908), Value(0.0), Value(G.TAU27_1480)}; invoke(t130548, NM(175), SITE(89226), t130549, uint32_t(5)); }); });
return undefined;
}
// gears 51862
Value w9587(const Call& c) { Globals& G = *now_; (void)c;     Value p_60394 = c[0]; 
(void)({ const Value t131698 = p_60394; ({ const Value t131699[] = {listed({listed({Value((-0.13)), Value(0.0)}), listed({Value(0.13), Value(0.0)})}), G.STEEL3_1497, Value(0.02)}; invoke(t131698, NM(255), SITE(89909), t131699, uint32_t(3)); }); });
(void)({ const Value t131700 = listed({listed({Value((-0.09)), Value(0.035)}), listed({Value((-0.05)), Value(0.05)}), listed({Value((-0.01)), Value(0.06)}), listed({Value(0.03), Value(0.045)}), listed({Value(0.07), Value(0.055)})}); ({ const Value t131701[] = {Value(function(w9588, "", 1, {p_60394}, 2))}; invoke(t131700, NM(21), SITE(89910), t131701, uint32_t(1)); }); });
return undefined;
}
// bolts 51891
Value w9599(const Call& c) { (void)c;     Value p_60405 = c[0]; Value l_60406 = c[1]; Value r_60407 = c[2]; 
return ({ const Value t131723 = l_60406; ({ const Value t131724[] = {Value(function(w9600, "", 2, {p_60405, r_60407}, 2))}; invoke(t131723, NM(21), SITE(89921), t131724, uint32_t(1)); }); });
}
// fetchOut 52284
Value w9647(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t132060 = G.asked3_1586; if (!truthy(t132060)) { t132060 = ({ const Value t132063 = ({ const Value t132061 = global(NM(2949), SITE(90108)); ({ const Value t132062[] = {G.shopwrecks_exports_1338}; invoke(t132061, NM(2950), SITE(90109), t132062, uint32_t(1)); }); }); ({ const Value t132064[] = {Value(function(w9648, "", 1, {}, 2))}; invoke(t132063, NM(1219), SITE(90110), t132064, uint32_t(1)); }); }); G.asked3_1586 = t132060; } t132060; });
}
// soilOf2 52322
Value w9654(const Call& c) { Globals& G = *now_; (void)c;     Value land_60570 = c[0]; Value region2_60571 = c[1]; 
return ({ Value t132073; t132073 = ({ const Value t132074 = element(G.SOIL_1595, land_60570); if (t132074.none()) goto L132072; element(t132074, region2_60571); }); L132072: t132073; });
}
// path2 52909
Value w9678(const Call& c) { (void)c;     Value K_60734 = c[0]; Value R3_60735 = c[1]; Value z_60736 = c[2]; Value on13_60737 = c[3]; Value t132389 = c[4]; if (t132389.undef()) t132389 = Value(0.0); Value up6_60738 = t132389; 
const Value t132390 = K_60734; needObject(t132390); Value c2_60739 = get(t132390, NM(128), SITE(90390)); Value PX_60740 = get(t132390, NM(296), SITE(90391)); Value PY_60741 = get(t132390, NM(297), SITE(90392));
bool pen7_60742 = false;
{ double i_60743 = 0.0;
for (; ({ double t132392 = i_60743; less(Value(t132392), get(R3_60735, NM(1302), SITE(90393)), 2); }); (i_60743 = (i_60743 + 1.0))) {
{
if (truthy(({ const Value t132394 = on13_60737; !truthy(t132394) ? t132394 : Value(!truthy(({ const Value t132393[] = {Value(i_60743)}; call(on13_60737, undefined, t132393, uint32_t(1)); }))); }))) {
{
(void)(pen7_60742 = false);
continue;
}
}
Value X_60744 = ({ Value t132396 = get(R3_60735, NM(117), SITE(90394)); add(t132396, Value(({ double t132395 = i_60743; (t132395 * num(get(R3_60735, NM(1299), SITE(90395)))); }))); }); Value q2_60745 = (equal(Value(kindOf(z_60736)), TX(1754)) ? z_60736 : ({ const Value t132397[] = {Value(i_60743)}; call(z_60736, undefined, t132397, uint32_t(1)); })); Value x_60746 = ({ const Value t132398[] = {X_60744, q2_60745}; call(PX_60740, undefined, t132398, uint32_t(2)); }); Value y_60747 = ({ const Value t132399[] = {add(({ Value t132400 = get(R3_60735, NM(633), SITE(90396)); element(t132400, i_60743); }), up6_60738), q2_60745}; call(PY_60741, undefined, t132399, uint32_t(2)); });
if (pen7_60742) { (void)({ const Value t132401 = c2_60739; ({ const Value t132402[] = {x_60746, y_60747}; invoke(t132401, NM(165), SITE(90397), t132402, uint32_t(2)); }); });
 } else { (void)({ const Value t132403 = c2_60739; ({ const Value t132404[] = {x_60746, y_60747}; invoke(t132403, NM(166), SITE(90398), t132404, uint32_t(2)); }); });
 }
(void)(pen7_60742 = true);
}
} }
return undefined;
}
// lean 54458
Value w9742(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_61007 = c[0]; Value z_61008 = c[1]; Value side7_61009 = c[2]; 
double k_61010 = ((num(({ const Value t132921[] = {Value(double(i32(num(get(b_61007, NM(77), SITE(90698)))) | i32(0.0))), Value(3.0)}; call(G.hash_226, undefined, t132921, uint32_t(2)); })) - 0.5) * 0.9);
return Value((truthy(side7_61009) ? ({ double t132922 = ((-num(side7_61009)) * k_61010); (t132922 * num((less(z_61008, Value(53.0), 0) ? Value(((Jmax(0.0, (num(z_61008) - 30.0)) * 53.0) / 23.0)) : z_61008))); }) : (less(z_61008, Value((G.FAR5_1699 + 2.0)), 1) ? (num(z_61008) * k_61010) : 0.0)));
}
// river3 59259
Value w9805(const Call& c) { (void)c;     Value K_61381 = c[0]; 
return ({ const Value t133657 = get(({ Value t133655 = get(K_61381, NM(372), SITE(91144)); element(t133655, get(K_61381, NM(373), SITE(91145))); }), NM(421), SITE(91146)); truthy(t133657) ? t133657 : get(({ Value t133656 = get(K_61381, NM(372), SITE(91147)); element(t133656, get(K_61381, NM(375), SITE(91148))); }), NM(421), SITE(91149)); });
}
// function 59721
Value w9844(const Call& c) { Globals& G = *now_; (void)c;   const Value at14_61714 = c.fn->held_()[0]; const Value l_61715 = c.fn->held_()[1]; const Value d_61713 = c.fn->held_()[2]; const Value i_61698 = c.fn->held_()[3];  const Value t134592 = listOf(c[0]); Value a2_61721 = element(t134592, 0.0); Value b_61722 = element(t134592, 1.0); Value e_61723 = c[1]; 
const Value t134594 = listOf(element(at14_61714, ({ double t134593 = (num(lengthOf(at14_61714, SITE(91684))) - 1.0); Jmin(t134593, num(add(e_61723, Value(1.0)))); }))); Value a22_61724 = element(t134594, 0.0); Value b2_61725 = element(t134594, 1.0);
{ double q2_61726 = 0.0;
for (; (q2_61726 < 4.0); (q2_61726 = (q2_61726 + 1.0))) {
{
double u_61727 = (q2_61726 / 4.0);
(void)({ const Value t134596 = l_61715; ({ const Value t134597[] = {listed({Value((num(d_61713) * num(({ Value t134601 = ({ const Value t134598[] = {a2_61721, a22_61724, Value(u_61727)}; call(G.mix3_223, undefined, t134598, uint32_t(3)); }); add(t134601, Value((9.0 * (num(({ const Value t134599[] = {get(i_61698, NM(106), SITE(91685)), Value(({ double t134600 = (num(e_61723) * 4.0); (t134600 + q2_61726); })), d_61713}; call(G.hash_226, undefined, t134599, uint32_t(3)); })) - 0.5)))); })))), ({ Value t134605 = ({ const Value t134602[] = {b_61722, b2_61725, Value(u_61727)}; call(G.mix3_223, undefined, t134602, uint32_t(3)); }); add(t134605, Value((less(b_61722, Value(0.0), 1) ? (26.0 * (num(({ const Value t134603[] = {get(i_61698, NM(106), SITE(91686)), Value(({ double t134604 = (num(e_61723) * 4.0); (t134604 + q2_61726); })), add(d_61713, Value(7.0))}; call(G.hash_226, undefined, t134603, uint32_t(3)); })) - 0.5)) : 0.0))); })})}; invoke(t134596, NM(2), SITE(91687), t134597, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 60594
Value w9948(const Call& c) { (void)c;     Value R3_62297 = c[0]; 
return Value((truthy(get(R3_62297, NM(1378), SITE(92636))) ? 1.0 : 0.0));
}
// on13 60653
bool f9959(double i_62356, Value N8_62285, Value d_62339, Box* e_62352) { 
return (less(Value(i_62356), N8_62285, 0) && ({ Value t136134 = element(d_62339, i_62356); less(t136134, Value((0.03 + (0.05 * num(e_62352->v)))), 1); }));
}
// heap2 61164
Value w10011(const Call& c) { (void)c;     Value P14_62496 = c[0]; Value a2_62497 = c[1]; Value b_62498 = c[2]; Value n3_62499 = c[3]; Value r_62500 = c[4]; Value cols_62501 = c[5]; 
{ double e_62502 = 0.0;
for (; less(Value(e_62502), n3_62499, 0); (e_62502 = (e_62502 + 1.0))) {
(void)({ const Value t136344 = P14_62496; ({ const Value t136345[] = {({ Value t136346 = add(a2_62497, Value(((Jmod(e_62502, 5.0) * num(r_62500)) * 1.9))); add(t136346, Value(((double(i32((e_62502 / 5.0)) | i32(0.0)) * num(r_62500)) * 0.9))); }), add(b_62498, Value(((double(i32((e_62502 / 5.0)) | i32(0.0)) * num(r_62500)) * 1.6))), r_62500, element(cols_62501, ({ double t136347 = e_62502; Jmod(t136347, num(lengthOf(cols_62501, SITE(92830)))); })), Value(false)}; invoke(t136344, NM(231), SITE(92831), t136345, uint32_t(5)); }); });
} }
return undefined;
}
// milkbench 61418
Value w10036(const Call& c) { Globals& G = *now_; (void)c;     Value K_62648 = c[0]; Value q2_62649 = c[1]; Value T4_62650 = c[2]; 
Value P14_62651 = f126(K_62648, T4_62650, undefined);
(void)({ const Value t136680 = P14_62651; ({ const Value t136681[] = {Value((-1.6)), Value(0.65), Value(3.2), Value(0.14), listed({Value(140.0), Value(106.0), Value(74.0)})}; invoke(t136680, NM(82), SITE(93022), t136681, uint32_t(5)); }); });
(void)({ const Value t136682 = P14_62651; ({ const Value t136683[] = {listed({listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.4)), Value(0.65)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.4), Value(0.65)})})}), get(P14_62651, NM(239), SITE(93023)), Value(1.2)}; invoke(t136682, NM(246), SITE(93024), t136683, uint32_t(3)); }); });
{ double e_62652 = 0.0;
for (; (e_62652 < 3.0); (e_62652 = (e_62652 + 1.0))) {
{
(void)({ const Value t136685 = P14_62651; ({ const Value t136686[] = {Value(((-1.4) + (e_62652 * 0.75))), Value(0.79), Value(0.5), Value(0.62), listed({Value(178.0), Value(184.0), Value(188.0)})}; invoke(t136685, NM(255), SITE(93025), t136686, uint32_t(5)); }); });
(void)({ const Value t136687 = P14_62651; ({ const Value t136688[] = {Value(((-1.27) + (e_62652 * 0.75))), Value(1.4), Value(0.24), Value(0.2), listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t136687, NM(82), SITE(93026), t136688, uint32_t(5)); }); });
}
} }
(void)({ const Value t136689 = P14_62651; ({ const Value t136690[] = {Value(0.95), Value(0.8), Value(0.5), Value(0.5), listed({Value(92.0), Value(116.0), Value(84.0)})}; invoke(t136689, NM(82), SITE(93027), t136690, uint32_t(5)); }); });
(void)({ const Value t136691[] = {P14_62651, TX(7376), Value(0.2), Value(1.75), Value(0.55), listed({Value(120.0), Value(86.0), Value(56.0)}), Value(0.79)}; call(G.board3_1865, undefined, t136691, uint32_t(7)); });
return undefined;
}
// snowbar 61592
Value w10054(const Call& c) { Globals& G = *now_; (void)c;     Value K_62750 = c[0]; Value q2_62751 = c[1]; Value T4_62752 = c[2]; 
Value P14_62753 = f126(K_62750, T4_62752, undefined);
(void)({ const Value t136913 = P14_62753; ({ const Value t136914[] = {listed({listed({Value((-4.0)), Value(2.4)}), listed({Value(0.0), Value(4.4)}), listed({Value(4.0), Value(2.4)})}), listed({Value(178.0), Value(56.0), Value(48.0)})}; invoke(t136913, NM(245), SITE(93168), t136914, uint32_t(2)); }); });
(void)({ const Value t136915 = P14_62753; ({ const Value t136916[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.4)})}), listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-3.6)), Value(2.4)})}), listed({listed({Value(3.6), Value(0.0)}), listed({Value(3.6), Value(2.4)})})}), get(P14_62753, NM(239), SITE(93169)), Value(1.2)}; invoke(t136915, NM(246), SITE(93170), t136916, uint32_t(3)); }); });
(void)({ const Value t136917 = P14_62753; ({ const Value t136918[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(1.05), listed({Value(150.0), Value(112.0), Value(76.0)})}; invoke(t136917, NM(82), SITE(93171), t136918, uint32_t(5)); }); });
if ((less(get(get(K_62750, NM(120), SITE(93172)), NM(103), SITE(93173)), Value(0.4), 0) && less(get(get(K_62750, NM(171), SITE(93174)), NM(352), SITE(93175)), Value((-16.0)), 1))) {
{ double e_62754 = 0.0;
for (; (e_62754 < 7.0); (e_62754 = (e_62754 + 1.0))) {
(void)({ const Value t136920[] = {K_62750, q2_62751, Value(((-5.0) + (e_62754 * 1.6))), made(SHAPE(1610), {Value((truthy(double(i32(e_62754) & i32(1.0))) ? 1.0 : (-1.0))), ((std::sin(({ double t136921 = (num(get(K_62750, NM(123), SITE(93176))) * 3.0); (t136921 + (e_62754 * 2.0)); })) > 0.7) ? TX(959) : TX(61)), (truthy(double(i32(e_62754) & i32(1.0))) ? TX(623) : ({ 0.0; undefined; })), Value((truthy(({ const Value t136922[] = {K_62750}; call(G.snowy3_1858, undefined, t136922, uint32_t(1)); })) ? 3.0 : 0.0)), ({ Value t136923 = listed({TX(6587), TX(7363), TX(6627)}); element(t136923, Jmod(e_62754, 3.0)); })}), Value(e_62754)}; call(G.one3_1859, undefined, t136920, uint32_t(5)); });
} }
}
{ double e_62755 = 0.0;
for (; (e_62755 <= 8.0); (e_62755 = (e_62755 + 1.0))) {
(void)({ const Value t136925 = P14_62753; ({ const Value t136926[] = {Value(((-4.0) + e_62755)), Value(2.3), Value(1.8), listed({Value(255.0), Value(200.0), Value(110.0)}), Value(1.0), Value(0.5)}; invoke(t136925, NM(257), SITE(93177), t136926, uint32_t(6)); }); });
} }
(void)({ const Value t136927 = P14_62753; ({ const Value t136928[] = {Value(0.0), Value(1.8), Value(5.0), G.WARM4_394, Value(0.25), Value(0.5)}; invoke(t136927, NM(259), SITE(93178), t136928, uint32_t(6)); }); });
return undefined;
}
// shape6 61630
Value w10062(const Call& c) { (void)c;     Value up6_62773 = c[0]; Value down5_62774 = c[1]; Value flat10_62775 = c[2]; Value tall2_62776 = c[3]; 
return Value(function(w10063, "", 5, {up6_62773, down5_62774, flat10_62775, tall2_62776}, 2));
}
// function 62015
Value w10084(const Call& c) { (void)c;      
return Value(0.0);
}
// stick 62158
Value w10112(const Call& c) { (void)c;     Value x02_62951 = c[0]; Value y02_62952 = c[1]; Value x12_62953 = c[2]; Value y12_62954 = c[3]; Value w0_62955 = c[4]; Value t137348 = c[5]; if (t137348.undef()) t137348 = w0_62955; Value w1_62956 = t137348; 
double d_62957 = ({ const double t137350 = ({ double t137349 = (num(x12_62953) - num(x02_62951)); Jhypot(t137349, (num(y12_62954) - num(y02_62952))); }); truthy(t137350) ? t137350 : 1.0; }); double a2_62958 = ((-(num(y12_62954) - num(y02_62952))) / d_62957); double b_62959 = ((num(x12_62953) - num(x02_62951)) / d_62957);
return listed({listed({add(x02_62951, Value((a2_62958 * num(w0_62955)))), add(y02_62952, Value((b_62959 * num(w0_62955))))}), listed({add(x12_62953, Value((a2_62958 * num(w1_62956)))), add(y12_62954, Value((b_62959 * num(w1_62956))))}), listed({Value((num(x12_62953) - (a2_62958 * num(w1_62956)))), Value((num(y12_62954) - (b_62959 * num(w1_62956))))}), listed({Value((num(x02_62951) - (a2_62958 * num(w0_62955)))), Value((num(y02_62952) - (b_62959 * num(w0_62955))))})});
}
// mustangs 63327
Value w10198(const Call& c) { (void)c;     Value K_63486 = c[0]; Value q2_63487 = c[1]; Value T4_63488 = c[2]; 
(void)({ const Value t139043 = K_63486; ({ const Value t139044[] = {q2_63487, TX(977), made(SHAPE(1233), {Value(double(i32((3.0 + (num(({ const Value t139045 = T4_63488; ({ const Value t139046[] = {Value(1.0)}; invoke(t139045, NM(126), SITE(94466), t139046, uint32_t(1)); }); })) * 5.0))) | i32(0.0))), Value(20.0), listed({listed({TX(7420), TX(570)}), listed({TX(7422), TX(7453)}), listed({TX(7421), TX(448)}), listed({TX(7454), TX(7455)}), listed({TX(7456), TX(570)})})})}; invoke(t139043, NM(1447), SITE(94467), t139044, uint32_t(3)); }); });
return undefined;
}
// blob 63898
Value w10273(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63867 = c[0]; Value x_63868 = c[1]; Value y_63869 = c[2]; Value rx_63870 = c[3]; Value ry_63871 = c[4]; Value t139911 = c[5]; if (t139911.undef()) t139911 = Value(11.0); Value n3_63872 = t139911; Value t139912 = c[6]; if (t139912.undef()) t139912 = Value(0.84); Value k0_63873 = t139912; 
Value l_63874 = Value(array());
{ double e_63875 = 0.0;
for (; less(Value(e_63875), n3_63872, 0); (e_63875 = (e_63875 + 1.0))) {
{
double a2_63876 = ({ double t139914 = (e_63875 / num(n3_63872)); (t139914 * G.TAU7_392); }); double r_63877 = ({ Value t139916 = (truthy(double(i32(e_63875) & i32(1.0))) ? k0_63873 : Value(1.06)); (num(t139916) * (0.92 + (0.16 * num(({ const Value t139915[] = {s2_63867, Value(e_63875), n3_63872}; call(G.hash_226, undefined, t139915, uint32_t(3)); }))))); });
(void)({ const Value t139917 = l_63874; ({ const Value t139918[] = {listed({add(x_63868, Value(((std::cos(a2_63876) * num(rx_63870)) * r_63877))), add(y_63869, Value(((std::sin(a2_63876) * num(ry_63871)) * r_63877)))})}; invoke(t139917, NM(2), SITE(95012), t139918, uint32_t(1)); }); });
}
} }
return l_63874;
}
// species 64807
Value w10337(const Call& c) { (void)c;     Value r_64091 = c[0]; 
return (less(r_64091, Value(0.74), 0) ? listed({TX(7717), Value(3.6), Value(9.5)}) : (less(r_64091, Value(0.86), 0) ? listed({TX(7539), Value(1.0), Value(2.2)}) : (less(r_64091, Value(0.94), 0) ? listed({TX(7540), Value(0.8), Value(1.7)}) : listed({TX(7718), Value(2.0), Value(4.0)}))));
}
// strat 65245
Value w10351(const Call& c) { Globals& G = *now_; (void)c;     Value u_64107 = c[0]; 
if (less(u_64107, Value(1.0), 3)) {
return Value(2240.0);
}
{ double i_64108 = 1.0;
for (; ({ double t140282 = i_64108; less(Value(t140282), lengthOf(G.WAY2_2016, SITE(95247)), 0); }); (i_64108 = (i_64108 + 1.0))) {
if (less(u_64107, element(({ Value t140283 = G.WAY2_2016; element(t140283, i_64108); }), 0.0), 3)) {
{
const Value t140285 = listOf(({ Value t140284 = G.WAY2_2016; element(t140284, (i_64108 - 1.0)); })); Value a2_64109 = element(t140285, 0.0); Value h4_64110 = element(t140285, 1.0); const Value t140287 = listOf(({ Value t140286 = G.WAY2_2016; element(t140286, i_64108); })); Value b_64111 = element(t140287, 0.0); Value g_64112 = element(t140287, 1.0);
return ({ const Value t140288[] = {g_64112, h4_64110, Value(({ double t140289 = (num(u_64107) - num(b_64111)); (t140289 / (num(a2_64109) - num(b_64111))); }))}; call(G.mix3_223, undefined, t140288, uint32_t(3)); });
}
}
} }
return Value(760.0);
}
// dusk3 65487
Value w10363(const Call& c) { (void)c;     Value e_64155 = c[0]; 
return Value(less(get(e_64155, NM(203), SITE(95252)), Value(0.45), 1));
}
// tradepost 66086
Value w10427(const Call& c) { Globals& G = *now_; (void)c;     Value K_64509 = c[0]; Value i_64510 = c[1]; Value T4_64511 = c[2]; 
Value P14_64512 = ({ const Value t141130[] = {K_64509, T4_64511}; call(G.kit3_2042, undefined, t141130, uint32_t(2)); }); Value Q2_64513 = ({ const Value t141131[] = {K_64509, get(T4_64511, NM(83), SITE(95686)), get(T4_64511, NM(8), SITE(95687)), get(T4_64511, NM(235), SITE(95688)), get(T4_64511, NM(48), SITE(95689))}; call(G.pen4_1892, undefined, t141131, uint32_t(5)); }); Value log_64514 = listed({Value(138.0), Value(98.0), Value(70.0)});
(void)({ const Value t141132 = P14_64512; ({ const Value t141133[] = {Value((-12.0)), Value(0.0), Value(24.0), Value(4.0), log_64514}; invoke(t141132, NM(82), SITE(95690), t141133, uint32_t(5)); }); });
(void)({ const Value t141134 = P14_64512; ({ const Value t141135[] = {({ const Value t141136 = global(NM(154), SITE(95691)); ({ const Value t141137[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w10428, "", 2, {}, 2))}; invoke(t141136, NM(100), SITE(95692), t141137, uint32_t(2)); }); }), listed({Value(104.0), Value(72.0), Value(52.0)}), Value(0.8)}; invoke(t141134, NM(246), SITE(95693), t141135, uint32_t(3)); }); });
(void)({ const Value t141138 = P14_64512; ({ const Value t141139[] = {Value((-12.6)), Value(4.0), Value(25.2), Value(1.7), listed({Value(186.0), Value(82.0), Value(58.0)})}; invoke(t141138, NM(82), SITE(95694), t141139, uint32_t(5)); }); });
(void)({ const Value t141140 = P14_64512; ({ const Value t141141[] = {({ Value t141142 = listed({TX(7751), TX(7752), TX(7753)}); element(t141142, Jmod(num(get(i_64510, NM(106), SITE(95695))), 3.0)); }), Value(0.0), Value(4.35), Value(1.2), listed({Value(246.0), Value(236.0), Value(208.0)})}; invoke(t141140, NM(37), SITE(95696), t141141, uint32_t(5)); }); });
(void)({ const Value t141143 = P14_64512; ({ const Value t141144[] = {Value((-9.8)), Value(1.1), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(2.8), Value(1.8), get(i_64510, NM(106), SITE(95697)), made(SHAPE(427), {Value(1.0)})}; invoke(t141143, NM(254), SITE(95698), t141144, uint32_t(10)); }); });
(void)({ const Value t141145 = P14_64512; ({ const Value t141146[] = {Value(4.0), Value(1.1), Value(2.0), Value(1.0), Value(3.8), Value(0.0), Value(2.6), Value(1.8), add(get(i_64510, NM(106), SITE(95699)), Value(1.0)), made(SHAPE(427), {Value(1.0)})}; invoke(t141145, NM(254), SITE(95700), t141146, uint32_t(10)); }); });
(void)({ const Value t141147 = P14_64512; ({ const Value t141148[] = {Value((-0.7)), Value(0.0), Value(1.6), Value(2.5), listed({Value(70.0), Value(110.0), Value(116.0)})}; invoke(t141147, NM(82), SITE(95701), t141148, uint32_t(5)); }); });
(void)({ const Value t141149 = P14_64512; ({ const Value t141150[] = {listed({listed({Value((-13.0)), Value(3.0)}), listed({Value((-13.0)), Value(3.4)}), listed({Value(13.0), Value(3.4)}), listed({Value(13.0), Value(3.0)})}), listed({Value(160.0), Value(132.0), Value(100.0)})}; invoke(t141149, NM(245), SITE(95702), t141150, uint32_t(2)); }); });
(void)({ const Value t141151 = P14_64512; ({ const Value t141152[] = {({ const Value t141153 = listed({Value((-12.6)), Value((-4.4)), Value(4.4), Value(12.6)}); ({ const Value t141154[] = {Value(function(w10429, "", 1, {}, 2))}; invoke(t141153, NM(16), SITE(95703), t141154, uint32_t(1)); }); }), listed({Value(118.0), Value(84.0), Value(60.0)}), Value(Jmax(1.3, (0.24 * num(get(P14_64512, NM(235), SITE(95704))))))}; invoke(t141151, NM(246), SITE(95705), t141152, uint32_t(3)); }); });
(void)({ const Value t141155 = P14_64512; ({ const Value t141156[] = {listed({listed({listed({Value((-12.6)), Value(1.0)}), listed({Value((-2.0)), Value(1.0)})})}), listed({Value(118.0), Value(84.0), Value(60.0)}), Value(1.4)}; invoke(t141155, NM(246), SITE(95706), t141156, uint32_t(3)); }); });
if (less(get(get(K_64509, NM(120), SITE(95707)), NM(103), SITE(95708)), Value(0.2), 0)) {
{ double e_64518 = 0.0;
for (; (e_64518 < 4.0); (e_64518 = (e_64518 + 1.0))) {
{
double a2_64519 = ((-11.6) + (e_64518 * 2.5));
(void)({ const Value t141158 = P14_64512; ({ const Value t141159[] = {Value(a2_64519), Value(0.3), Value(1.8), Value(0.9), ({ Value t141160 = listed({listed({Value(176.0), Value(58.0), Value(48.0)}), listed({Value(226.0), Value(214.0), Value(190.0)}), listed({Value(70.0), Value(74.0), Value(90.0)}), listed({Value(206.0), Value(150.0), Value(74.0)})}); element(t141160, e_64518); })}; invoke(t141158, NM(82), SITE(95709), t141159, uint32_t(5)); }); });
(void)({ const Value t141161 = P14_64512; ({ const Value t141162[] = {Value(a2_64519), Value(0.65), Value(1.8), Value(0.2), ({ Value t141163 = listed({listed({Value(226.0), Value(214.0), Value(190.0)}), listed({Value(176.0), Value(58.0), Value(48.0)}), listed({Value(206.0), Value(150.0), Value(74.0)}), listed({Value(70.0), Value(74.0), Value(90.0)})}); element(t141163, e_64518); }), Value(false)}; invoke(t141161, NM(82), SITE(95710), t141162, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t141164 = P14_64512; ({ const Value t141165[] = {listed({listed({listed({Value(18.0), Value(0.0)}), listed({Value(18.0), Value(9.0)})})}), get(P14_64512, NM(239), SITE(95711)), Value(1.8)}; invoke(t141164, NM(246), SITE(95712), t141165, uint32_t(3)); }); });
(void)({ const Value t141166 = P14_64512; ({ const Value t141167[] = {listed({listed({Value(15.0), Value(6.4)}), listed({Value(15.0), Value(9.4)}), listed({Value(20.0), Value(9.4)}), listed({Value(22.0), Value(7.9)}), listed({Value(20.0), Value(6.4)})}), listed({Value(58.0), Value(116.0), Value(122.0)})}; invoke(t141166, NM(245), SITE(95713), t141167, uint32_t(2)); }); });
(void)({ const Value t141168[] = {K_64509, Q2_64513, TX(7754), Value(18.0), Value(7.4), Value(1.2), get(G.NEON2_1889, NM(896), SITE(95714)), ({ const Value t141169[] = {K_64509, get(i_64510, NM(106), SITE(95715))}; call(G.flick_1896, undefined, t141169, uint32_t(2)); })}; call(G.neonText_1895, undefined, t141168, uint32_t(8)); });
(void)({ const Value t141170 = P14_64512; ({ const Value t141171[] = {listed({listed({Value((-19.0)), Value(0.0)}), listed({Value((-17.4)), Value(5.6)}), listed({Value((-15.8)), Value(0.0)})}), listed({Value(226.0), Value(208.0), Value(176.0)})}; invoke(t141170, NM(245), SITE(95716), t141171, uint32_t(2)); }); });
(void)({ const Value t141172 = P14_64512; ({ const Value t141173[] = {listed({listed({listed({Value((-17.9)), Value(5.0)}), listed({Value((-17.0)), Value(6.6)})}), listed({listed({Value((-16.9)), Value(5.0)}), listed({Value((-17.8)), Value(6.6)})})}), listed({Value(118.0), Value(84.0), Value(60.0)}), Value(1.0)}; invoke(t141172, NM(246), SITE(95717), t141173, uint32_t(3)); }); });
(void)({ const Value t141174[] = {K_64509, i_64510, Value((num(get(i_64510, NM(108), SITE(95718))) - 1.0)), listed({listed({Value((-22.0)), TX(2058), element(G.PAINT_2052, 4.0)}), listed({Value(9.0), TX(312), TX(7755), Value(1.0), Value(7.0)})})}; call(G.cars2_2049, undefined, t141174, uint32_t(4)); });
(void)({ const Value t141175[] = {K_64509, i_64510, Value((num(get(i_64510, NM(108), SITE(95719))) - 1.4)), listed({listed({Value(2.4), made(SHAPE(1301), {Value(2.0), TX(7407), Value((-1.0))})}), listed({Value((-7.0)), made(SHAPE(187), {Value(1.0), TX(623)})})})}; call(G.people3_2048, undefined, t141175, uint32_t(4)); });
return undefined;
}
// oldlodge 66614
Value w10469(const Call& c) { Globals& G = *now_; (void)c;     Value K_64788 = c[0]; Value i_64789 = c[1]; Value T4_64790 = c[2]; 
Value o_64791 = ({ const Value t142045[] = {K_64788, i_64789, T4_64790, Value(18.0)}; call(G.across_1769, undefined, t142045, uint32_t(4)); });
if (!truthy(o_64791)) {
return undefined;
}
Value P14_64792 = ({ const Value t142046[] = {K_64788, get(o_64791, NM(830), SITE(96292)), made(SHAPE(1274), {Value(Jmax(1.0, (0.9 / num(get(get(o_64791, NM(830), SITE(96293)), NM(235), SITE(96294)))))), Value((less(({ const Value t142047 = T4_64790; ({ const Value t142048[] = {Value(1.0)}; invoke(t142047, NM(126), SITE(96295), t142048, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2042, undefined, t142046, uint32_t(3)); }); Value wood4_64793 = listed({Value(118.0), Value(76.0), Value(54.0)});
for (Walk t142049(listed({listed({Value((-44.0)), Value(34.0), Value(11.0)}), listed({Value(14.0), Value(32.0), Value(11.0)}), listed({Value((-16.0)), Value(34.0), Value(15.0)})})); t142049.next();) { const Value t142050 = listOf(t142049.now()); Value a2_64794 = element(t142050, 0.0); Value w_64795 = element(t142050, 1.0); Value h4_64796 = element(t142050, 2.0);
{
(void)({ const Value t142051 = P14_64792; ({ const Value t142052[] = {a2_64794, Value((-1.0)), w_64795, h4_64796, Value(8.0), wood4_64793, listed({Value(82.0), Value(104.0), Value(92.0)}), Value(3.0), Value(1.2)}; invoke(t142051, NM(151), SITE(96296), t142052, uint32_t(9)); }); });
(void)({ const Value t142053 = P14_64792; ({ const Value t142054[] = {add(a2_64794, Value(2.0)), Value(1.4), Value(double(i32((num(w_64795) / 4.2)) | i32(0.0))), Value(3.0), Value(4.2), Value(4.0), Value(1.9), Value(2.1), add(get(i_64789, NM(106), SITE(96297)), a2_64794)}; invoke(t142053, NM(254), SITE(96298), t142054, uint32_t(9)); }); });
}
}
for (Walk t142055(listed({Value((-34.0)), Value(1.0), Value(30.0)})); t142055.next();) { Value a2_64797 = t142055.now();
{
(void)({ const Value t142056 = P14_64792; ({ const Value t142057[] = {a2_64797, Value(14.0), Value(3.0), Value(12.0), listed({Value(146.0), Value(140.0), Value(132.0)})}; invoke(t142056, NM(82), SITE(96299), t142057, uint32_t(5)); }); });
if (less(get(get(K_64788, NM(120), SITE(96300)), NM(104), SITE(96301)), Value(8.0), 0)) {
(void)({ const Value t142058 = P14_64792; ({ const Value t142059[] = {add(a2_64797, Value(1.5)), Value(26.0), Value(0.7), Value(3.0), Value(16.0), Value(0.35), Value(9.0)}; invoke(t142058, NM(260), SITE(96302), t142059, uint32_t(7)); }); });
}
}
}
(void)({ const Value t142060 = P14_64792; ({ const Value t142061[] = {Value((-54.0)), Value((-3.0)), Value(104.0), Value(2.0), listed({Value(140.0), Value(128.0), Value(112.0)})}; invoke(t142060, NM(82), SITE(96303), t142061, uint32_t(5)); }); });
{ double e_64798 = 0.0;
for (; (e_64798 < 9.0); (e_64798 = (e_64798 + 1.0))) {
(void)({ const Value t142063 = P14_64792; ({ const Value t142064[] = {Value(((-66.0) + (e_64798 * 17.0))), Value((-1.0)), Value((22.0 + (9.0 * num(({ const Value t142065[] = {get(i_64789, NM(106), SITE(96304)), Value(e_64798)}; call(G.hash_226, undefined, t142065, uint32_t(2)); }))))), TX(105), Value(e_64798)}; invoke(t142063, NM(261), SITE(96305), t142064, uint32_t(5)); }); });
} }
(void)({ const Value t142066 = P14_64792; ({ const Value t142067[] = {Value((-3.0)), Value((-2.6)), Value(26.0), Value(0.7), listed({Value(150.0), Value(128.0), Value(104.0)})}; invoke(t142066, NM(82), SITE(96306), t142067, uint32_t(5)); }); });
(void)({ const Value t142068[] = {K_64788, P14_64792, Value((-54.0)), Value(50.0), Value(6.0), Value((-3.0))}; call(G.mirror_405, undefined, t142068, uint32_t(6)); });
return undefined;
}
// grainbins 67072
Value w10514(const Call& c) { Globals& G = *now_; (void)c;     Value K_65086 = c[0]; Value i_65087 = c[1]; Value T4_65088 = c[2]; 
Value P14_65089 = ({ const Value t142867[] = {K_65086, T4_65088, made(SHAPE(183), {Value((less(({ const Value t142868 = T4_65088; ({ const Value t142869[] = {Value(1.0)}; invoke(t142868, NM(126), SITE(96746), t142869, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2042, undefined, t142867, uint32_t(3)); }); Value q2_65090 = listed({Value(196.0), Value(200.0), Value(200.0)});
{ double e_65091 = 0.0;
for (; (e_65091 < 4.0); (e_65091 = (e_65091 + 1.0))) {
{
double a2_65092 = ((-20.0) + (e_65091 * 8.6)); double w_65093 = 7.6; Value h4_65094 = ({ Value t142871 = listed({Value(8.0), Value(10.0), Value(10.0), Value(7.0)}); element(t142871, e_65091); });
(void)({ const Value t142872 = P14_65089; ({ const Value t142873[] = {Value(a2_65092), Value((-0.5)), Value(w_65093), h4_65094, q2_65090}; invoke(t142872, NM(255), SITE(96747), t142873, uint32_t(5)); }); });
(void)({ const Value t142874 = P14_65089; ({ const Value t142875[] = {({ const Value t142876 = global(NM(154), SITE(96748)); ({ const Value t142877[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w10515, "", 2, {Value(a2_65092), h4_65094, Value(w_65093)}, 2))}; invoke(t142876, NM(100), SITE(96749), t142877, uint32_t(2)); }); }), listed({Value(160.0), Value(164.0), Value(166.0)}), Value(0.6)}; invoke(t142874, NM(246), SITE(96750), t142875, uint32_t(3)); }); });
(void)({ const Value t142878 = P14_65089; ({ const Value t142879[] = {listed({listed({Value((a2_65092 - 0.2)), Value((num(h4_65094) - 0.5))}), listed({Value((a2_65092 + (w_65093 * 0.42))), add(h4_65094, Value(2.6))}), listed({Value((a2_65092 + (w_65093 * 0.58))), add(h4_65094, Value(2.6))}), listed({Value(((a2_65092 + w_65093) + 0.2)), Value((num(h4_65094) - 0.5))})}), listed({Value(178.0), Value(182.0), Value(182.0)})}; invoke(t142878, NM(245), SITE(96751), t142879, uint32_t(2)); }); });
}
} }
(void)({ const Value t142880 = P14_65089; ({ const Value t142881[] = {Value((-1.4)), Value(0.0), Value(2.0), Value(17.0), listed({Value(168.0), Value(172.0), Value(172.0)})}; invoke(t142880, NM(82), SITE(96752), t142881, uint32_t(5)); }); });
(void)({ const Value t142882 = P14_65089; ({ const Value t142883[] = {listed({listed({listed({Value((-0.4)), Value(17.0)}), listed({Value((-16.2)), Value(10.4)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value((-7.6)), Value(12.6)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value(1.0), Value(12.6)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value(9.6), Value(9.6)})})}), listed({Value(160.0), Value(164.0), Value(166.0)}), Value(1.4)}; invoke(t142882, NM(246), SITE(96753), t142883, uint32_t(3)); }); });
(void)({ const Value t142884 = P14_65089; ({ const Value t142885[] = {Value((-0.4)), Value(17.4), Value(2.2), listed({Value(255.0), Value(230.0), Value(180.0)})}; invoke(t142884, NM(257), SITE(96754), t142885, uint32_t(4)); }); });
(void)({ const Value t142886 = P14_65089; ({ const Value t142887[] = {Value(20.0), Value((-0.4)), Value(11.0), Value(4.0), listed({Value(164.0), Value(80.0), Value(62.0)})}; invoke(t142886, NM(82), SITE(96755), t142887, uint32_t(5)); }); });
(void)({ const Value t142888 = P14_65089; ({ const Value t142889[] = {listed({listed({Value(19.4), Value(3.5)}), listed({Value(25.5), Value(6.4)}), listed({Value(31.6), Value(3.5)})}), ({ const Value t142890 = P14_65089; ({ const Value t142891[] = {listed({Value(146.0), Value(146.0), Value(140.0)})}; invoke(t142890, NM(249), SITE(96756), t142891, uint32_t(1)); }); })}; invoke(t142888, NM(245), SITE(96757), t142889, uint32_t(2)); }); });
(void)({ const Value t142892 = K_65086; ({ const Value t142893[] = {made(SHAPE(1262), {TX(7435), Value((num(get(i_65087, NM(77), SITE(96758))) - 28.0)), Value(1.0), Value(0.0), Value(21.0), TX(1882), Value(0.0), Value(1.0)}), Value((num(get(i_65087, NM(108), SITE(96759))) - 1.0)), Value(function(w10516, "", 1, {K_65086, i_65087}, 2))}; invoke(t142892, NM(1476), SITE(96760), t142893, uint32_t(3)); }); });
return undefined;
}
// cottontail 67427
Value w10562(const Call& c) { Globals& G = *now_; (void)c;     Value K_65346 = c[0]; Value q2_65347 = c[1]; 
(void)({ const Value t143483[] = {K_65346, q2_65347, TX(720), Value(2.0), Value(2.4), made(SHAPE(1659), {listed({TX(7796), TX(7797)}), Value(0.8), Value(1.0)})}; call(G.flock_2078, undefined, t143483, uint32_t(6)); });
return undefined;
}
// balloons 67543
Value w10577(const Call& c) { Globals& G = *now_; (void)c;     Value K_65416 = c[0]; Value q2_65417 = c[1]; Value T4_65418 = c[2]; 
Value h0_65419 = get(K_65416, NM(102), SITE(97271)); double calm2_65420 = ({ double t143627 = ({ Value t143623 = ({ const Value t143621[] = {h0_65419, Value(5.0), Value(5.6)}; call(G.ease_225, undefined, t143621, uint32_t(3)); }); (num(t143623) * (1.0 - num(({ const Value t143622[] = {h0_65419, Value(10.0), Value(11.0)}; call(G.ease_225, undefined, t143622, uint32_t(3)); })))); }); (t143627 + ({ Value t143626 = ({ const Value t143624[] = {h0_65419, Value(16.4), Value(17.2)}; call(G.ease_225, undefined, t143624, uint32_t(3)); }); (num(t143626) * (1.0 - num(({ const Value t143625[] = {h0_65419, Value(20.0), Value(20.8)}; call(G.ease_225, undefined, t143625, uint32_t(3)); })))); })); });
if ((calm2_65420 < 0.03)) {
return undefined;
}
(void)({ const Value t143628 = get(K_65416, NM(128), SITE(97272)); const Value t143630 = get(t143628, NM(45), SITE(97273)); const double t143631 = (num(t143630) * calm2_65420); set(t143628, NM(45), Value(t143631), SITE(97274)); t143631; });
Value P14_65421 = f126(K_65416, T4_65418, undefined); Value t_65422 = get(K_65416, NM(123), SITE(97275));
{ Box* e_65423 = box(Value(0.0));
for (bool t143632 = false;; t143632 = true) { if (t143632) { e_65423 = box(e_65423->v); (e_65423->v = Value((num(e_65423->v) + 1.0)));
 } if (!less(e_65423->v, Value(6.0), 0)) break;
{
double a2_65425 = ({ double t143634 = ((-110.0) + (220.0 * num(f10578(1.0, q2_65417, e_65423)))); (t143634 + (9.0 * std::sin(num(({ double t143633 = (num(t_65422) * 0.03); add(Value(t143633), e_65423->v); }))))); }); double b_65426 = ({ double t143636 = (22.0 + (70.0 * num(f10578(2.0, q2_65417, e_65423)))); (t143636 + (3.0 * std::sin(({ double t143635 = (num(t_65422) * 0.08); (t143635 + (num(e_65423->v) * 2.0)); })))); }); double r_65427 = (7.6 + (2.0 * num(f10578(3.0, q2_65417, e_65423)))); Value c1_65428 = ({ Value t143637 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(236.0), Value(180.0), Value(60.0)}), listed({Value(70.0), Value(120.0), Value(170.0)}), listed({Value(120.0), Value(80.0), Value(150.0)}), listed({Value(80.0), Value(150.0), Value(110.0)}), listed({Value(230.0), Value(120.0), Value(60.0)})}); element(t143637, e_65423->v); }); Value c2_65429 = ({ Value t143638 = listed({listed({Value(240.0), Value(220.0), Value(180.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(240.0), Value(200.0), Value(80.0)})}); element(t143638, Jmod(num(e_65423->v), 3.0)); });
Value L3_65430 = Value(array());
{ double k_65433 = 0.0;
for (; (k_65433 <= 14.0); (k_65433 = (k_65433 + 1.0))) {
{
double u_65434 = ((-0.62) + (((M_PI + 1.24) * k_65433) / 14.0));
(void)({ const Value t143640 = L3_65430; ({ const Value t143641[] = {listed({Value((a2_65425 + (r_65427 * std::cos(u_65434)))), Value((b_65426 + ((r_65427 * 1.04) * std::sin(u_65434))))})}; invoke(t143640, NM(2), SITE(97276), t143641, uint32_t(1)); }); });
}
} }
(void)({ const Value t143642 = L3_65430; ({ const Value t143643[] = {listed({Value((a2_65425 - (r_65427 * 0.16))), Value((b_65426 - (r_65427 * 1.28)))}), listed({Value((a2_65425 + (r_65427 * 0.16))), Value((b_65426 - (r_65427 * 1.28)))})}; invoke(t143642, NM(2), SITE(97277), t143643, uint32_t(2)); }); });
(void)({ const Value t143644 = P14_65421; ({ const Value t143645[] = {L3_65430, c1_65428}; invoke(t143644, NM(245), SITE(97278), t143645, uint32_t(2)); }); });
(void)({ const Value t143646 = P14_65421; ({ const Value t143647[] = {listed({listed({Value((a2_65425 - (r_65427 * 0.36))), Value((b_65426 + (r_65427 * 0.96)))}), listed({Value((a2_65425 + (r_65427 * 0.36))), Value((b_65426 + (r_65427 * 0.96)))}), listed({Value((a2_65425 + (r_65427 * 0.44))), Value(b_65426)}), listed({Value((a2_65425 + (r_65427 * 0.08))), Value((b_65426 - (r_65427 * 1.26)))}), listed({Value((a2_65425 - (r_65427 * 0.08))), Value((b_65426 - (r_65427 * 1.26)))}), listed({Value((a2_65425 - (r_65427 * 0.44))), Value(b_65426)})}), c2_65429, Value(false)}; invoke(t143646, NM(245), SITE(97279), t143647, uint32_t(3)); }); });
(void)({ const Value t143648 = P14_65421; ({ const Value t143649[] = {listed({listed({Value((a2_65425 + (r_65427 * 0.4))), Value((b_65426 + (r_65427 * 0.9)))}), listed({Value((a2_65425 + r_65427)), Value(b_65426)}), listed({Value((a2_65425 + (r_65427 * 0.7))), Value((b_65426 - (r_65427 * 0.6)))}), listed({Value((a2_65425 + (r_65427 * 0.16))), Value((b_65426 - (r_65427 * 1.28)))}), listed({Value((a2_65425 + (r_65427 * 0.7))), Value(b_65426)})}), Value(0.16)}; invoke(t143648, NM(250), SITE(97280), t143649, uint32_t(2)); }); });
(void)({ const Value t143650 = P14_65421; ({ const Value t143651[] = {listed({listed({listed({Value((a2_65425 - 0.8)), Value((b_65426 - (r_65427 * 1.26)))}), listed({Value((a2_65425 - 0.6)), Value((b_65426 - (r_65427 * 1.7)))})}), listed({listed({Value((a2_65425 + 0.8)), Value((b_65426 - (r_65427 * 1.26)))}), listed({Value((a2_65425 + 0.6)), Value((b_65426 - (r_65427 * 1.7)))})})}), get(P14_65421, NM(239), SITE(97281)), Value(0.7)}; invoke(t143650, NM(246), SITE(97282), t143651, uint32_t(3)); }); });
(void)({ const Value t143652 = P14_65421; ({ const Value t143653[] = {Value((a2_65425 - 0.8)), Value(((b_65426 - (r_65427 * 1.7)) - 1.1)), Value(1.6), Value(1.1), listed({Value(146.0), Value(104.0), Value(70.0)})}; invoke(t143652, NM(82), SITE(97283), t143653, uint32_t(5)); }); });
double on13_65431 = (Jmax(0.0, (std::sin(({ double t143654 = (num(t_65422) * 0.5); (t143654 + (num(e_65423->v) * 2.1)); })) - 0.7)) * 3.0);
if ((on13_65431 > 0.02)) {
(void)({ const Value t143655 = P14_65421; ({ const Value t143656[] = {Value(a2_65425), Value((b_65426 - (r_65427 * 1.1))), Value((r_65427 * 1.2)), listed({Value(255.0), Value(176.0), Value(90.0)}), Value(((0.5 * on13_65431) * (0.4 + (0.6 * num(get(get(K_65416, NM(171), SITE(97284)), NM(203), SITE(97285)))))))}; invoke(t143655, NM(259), SITE(97286), t143656, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// lakeanglers 67794
Value w10602(const Call& c) { Globals& G = *now_; (void)c;     Value K_65561 = c[0]; Value q2_65562 = c[1]; Value T4_65563 = c[2]; 
if (!truthy(({ const Value t144003[] = {K_65561, q2_65562}; call(G.byWater_2063, undefined, t144003, uint32_t(2)); }))) {
return undefined;
}
Value P14_65564 = f126(K_65561, T4_65563, undefined); double n3_65565 = (2.0 + double(i32((num(({ const Value t144004 = T4_65563; ({ const Value t144005[] = {Value(1.0)}; invoke(t144004, NM(126), SITE(97501), t144005, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
{ double e_65566 = 0.0;
for (; (e_65566 < n3_65565); (e_65566 = (e_65566 + 1.0))) {
{
double a2_65567 = (((e_65566 - (n3_65565 / 2.0)) + 0.5) * 3.4);
if (truthy(double(i32(e_65566) & i32(1.0)))) {
(void)({ const Value t144007[] = {K_65561, add(get(q2_65562, NM(77), SITE(97502)), Value(a2_65567)), get(q2_65562, NM(108), SITE(97503)), Value(1.0), ({ Value t144008 = get(q2_65562, NM(110), SITE(97504)); add(t144008, Value(e_65566)); })}; call(G.chair_2062, undefined, t144007, uint32_t(5)); });
}
double y12_65568 = (truthy(double(i32(e_65566) & i32(1.0))) ? 0.82 : 1.3);
(void)({ const Value t144009[] = {K_65561, q2_65562, Value(a2_65567), ({ Obj* t144010 = object(5); t144010->put(NM(113), (truthy(double(i32(e_65566) & i32(1.0))) ? TX(2201) : TX(61))); t144010->put(NM(114), Value(1.0)); t144010->put(NM(143), Value(2.0)); t144010->put(NM(144), TX(7359)); copyInto(t144010, (truthy(double(i32(e_65566) & i32(1.0))) ? Value(object()) : made(SHAPE(883), {made(SHAPE(85), {listed({Value(0.36), Value((-0.14))}), listed({Value(0.3), Value((-0.2))})})}))); Value{t144010}; }), Value(e_65566)}; call(G.doer_2070, undefined, t144009, uint32_t(5)); });
Value at14_65569 = ({ const Value t144011[] = {K_65561, add(add(get(q2_65562, NM(77), SITE(97505)), Value(a2_65567)), Value(2.6)), T4_65563, P14_65564}; call(G.shore3_2064, undefined, t144011, uint32_t(4)); });
if (!truthy(at14_65569)) {
continue;
}
(void)({ const Value t144012 = P14_65564; ({ const Value t144013[] = {listed({listed({listed({Value((a2_65567 + 0.3)), Value(y12_65568)}), listed({Value((a2_65567 + 1.9)), Value((2.8 + (0.1 * std::sin(num(({ Value t144014 = get(K_65561, NM(123), SITE(97506)); add(t144014, Value(e_65566)); }))))))})}), listed({listed({Value((a2_65567 + 1.9)), Value((2.8 + (0.1 * std::sin(num(({ Value t144015 = get(K_65561, NM(123), SITE(97507)); add(t144015, Value(e_65566)); }))))))}), at14_65569})}), listed({Value(120.0), Value(104.0), Value(84.0)}), Value(0.8)}; invoke(t144012, NM(246), SITE(97508), t144013, uint32_t(3)); }); });
}
} }
(void)({ const Value t144016 = P14_65564; ({ const Value t144017[] = {Value((-5.4)), Value(0.0), Value(0.8), Value(0.5), listed({Value(206.0), Value(60.0), Value(50.0)})}; invoke(t144016, NM(82), SITE(97509), t144017, uint32_t(5)); }); });
return undefined;
}
// parachutes 68060
Value w10636(const Call& c) { Globals& G = *now_; (void)c;     Value K_65724 = c[0]; Value q2_65725 = c[1]; Value T4_65726 = c[2]; 
Value P14_65727 = f126(K_65724, T4_65726, undefined);
{ double e_65728 = 0.0;
for (; (e_65728 < 5.0); (e_65728 = (e_65728 + 1.0))) {
{
const Value t144392 = listOf(({ Value t144391 = get(K_65724, NM(123), SITE(97732)); f59(t144391, Value(0.018), Value(e_65728), Value(43.0)); })); Value u_65729 = element(t144392, 0.0); Value r_65730 = element(t144392, 1.0); double al_65731 = ({ Value t144395 = ({ const Value t144393[] = {u_65729, Value(0.0), Value(0.05)}; call(G.ease_225, undefined, t144393, uint32_t(3)); }); (num(t144395) * (1.0 - num(({ const Value t144394[] = {u_65729, Value(0.92), Value(1.0)}; call(G.ease_225, undefined, t144394, uint32_t(3)); })))); }); double a2_65732 = ({ double t144399 = ({ double t144397 = ((-44.0) + (82.0 * num(({ const Value t144396[] = {Value(1.0)}; call(r_65730, undefined, t144396, uint32_t(1)); })))); (t144397 + (14.0 * num(u_65729))); }); (t144399 + (2.0 * std::sin(({ double t144398 = (num(get(K_65724, NM(123), SITE(97733))) * 0.4); (t144398 + e_65728); })))); }); double b_65733 = (78.0 * (1.0 - num(u_65729)));
if ((al_65731 < 0.02)) {
continue;
}
(void)({ const Value t144400 = get(K_65724, NM(128), SITE(97734)); const Value t144402 = get(t144400, NM(45), SITE(97735)); const double t144403 = (num(t144402) * al_65731); set(t144400, NM(45), Value(t144403), SITE(97736)); t144403; });
(void)({ const Value t144404 = P14_65727; ({ const Value t144405[] = {listed({listed({Value((a2_65732 - 3.4)), Value((b_65733 + 5.0))}), listed({Value((a2_65732 - 2.6)), Value((b_65733 + 6.8))}), listed({Value(a2_65732), Value((b_65733 + 7.6))}), listed({Value((a2_65732 + 2.6)), Value((b_65733 + 6.8))}), listed({Value((a2_65732 + 3.4)), Value((b_65733 + 5.0))}), listed({Value((a2_65732 + 1.6)), Value((b_65733 + 5.5))}), listed({Value(a2_65732), Value((b_65733 + 5.1))}), listed({Value((a2_65732 - 1.6)), Value((b_65733 + 5.5))})}), listed({Value(150.0), Value(158.0), Value(128.0)})}; invoke(t144404, NM(245), SITE(97737), t144405, uint32_t(2)); }); });
(void)({ const Value t144406 = P14_65727; ({ const Value t144407[] = {listed({listed({listed({Value((a2_65732 - 3.4)), Value((b_65733 + 5.0))}), listed({Value(a2_65732), Value((b_65733 + 1.5))})}), listed({listed({Value((a2_65732 + 3.4)), Value((b_65733 + 5.0))}), listed({Value(a2_65732), Value((b_65733 + 1.5))})}), listed({listed({Value(a2_65732), Value((b_65733 + 5.1))}), listed({Value(a2_65732), Value((b_65733 + 1.5))})})}), get(P14_65727, NM(239), SITE(97738)), Value(0.6)}; invoke(t144406, NM(246), SITE(97739), t144407, uint32_t(3)); }); });
(void)({ const Value t144408 = P14_65727; ({ const Value t144409[] = {listed({listed({listed({Value(a2_65732), Value(b_65733)}), listed({Value(a2_65732), Value((b_65733 + 1.5))})})}), listed({Value(80.0), Value(84.0), Value(66.0)}), Value(Jmax(1.6, (0.4 * num(get(T4_65726, NM(235), SITE(97740))))))}; invoke(t144408, NM(246), SITE(97741), t144409, uint32_t(3)); }); });
(void)({ const Value t144410 = get(K_65724, NM(128), SITE(97742)); const Value t144412 = get(t144410, NM(45), SITE(97743)); const double t144413 = (num(t144412) / al_65731); set(t144410, NM(45), Value(t144413), SITE(97744)); t144413; });
}
} }
return undefined;
}
// irrigator 68276
Value w10660(const Call& c) { Globals& G = *now_; (void)c;     Value K_65873 = c[0]; Value q2_65874 = c[1]; Value T4_65875 = c[2]; 
Value P14_65876 = f126(K_65873, T4_65875, undefined);
(void)({ const Value t144748[] = {K_65873, P14_65876, Value((-7.6)), Value(7.6), get(q2_65874, NM(110), SITE(97947))}; call(G.creek_2071, undefined, t144748, uint32_t(5)); });
{ double e_65877 = 0.0;
for (; (e_65877 < 8.0); (e_65877 = (e_65877 + 1.0))) {
(void)({ const Value t144750 = P14_65876; ({ const Value t144751[] = {listed({listed({listed({Value(((-5.6) + (e_65877 * 1.6))), Value(0.08)}), listed({Value(((-5.4) + (e_65877 * 1.6))), Value(0.42)}), listed({Value(((-5.0) + (e_65877 * 1.6))), Value(0.3)}), listed({Value(((-4.8) + (e_65877 * 1.6))), Value(0.02)})})}), listed({Value(60.0), Value(62.0), Value(66.0)}), Value(1.6)}; invoke(t144750, NM(246), SITE(97948), t144751, uint32_t(3)); }); });
} }
if (truthy(({ const Value t144752[] = {K_65873}; call(G.out5_2065, undefined, t144752, uint32_t(1)); }))) {
(void)({ const Value t144753[] = {K_65873, q2_65874, Value(1.0), made(SHAPE(1702), {TX(625), Value((-1.0)), TX(626), Value(2.0), TX(6609), TX(7878)})}; call(G.one4_2068, undefined, t144753, uint32_t(4)); });
}
return undefined;
}
// leg3 68677
Value f10699(double s2_66135, Value P14_66125, Value K_66122, Value i_66123, Value q2_66127) { Globals& G = *now_; 
Value o_66136 = ({ const Value t145477[] = {Value(8.0), Value(function(w10700, "", 1, {Value(s2_66135)}, 2))}; call(G.ring_2093, undefined, t145477, uint32_t(2)); }); Value n3_66137 = ({ const Value t145478[] = {Value(8.0), Value(function(w10701, "", 1, {Value(s2_66135)}, 2))}; call(G.ring_2093, undefined, t145478, uint32_t(2)); });
(void)({ const Value t145479 = P14_66125; ({ const Value t145480[] = {({ Arr* t145481 = array(2); spread(t145481, o_66136); spread(t145481, ({ const Value t145483 = ({ const Value t145482 = n3_66137; invoke(t145482, NM(211), SITE(98409), nullptr, uint32_t(0)); }); invoke(t145483, NM(201), SITE(98410), nullptr, uint32_t(0)); })); Value{t145481}; }), ({ const Value t145484 = K_66122; ({ const Value t145485[] = {({ const Value t145486 = K_66122; ({ const Value t145487[] = {({ const Value t145488 = K_66122; ({ const Value t145489[] = {get(i_66123, NM(108), SITE(98411)), ({ const Value t145490 = get(K_66122, NM(171), SITE(98412)); ({ const Value t145491[] = {q2_66127}; invoke(t145490, NM(267), SITE(98413), t145491, uint32_t(1)); }); })}; invoke(t145488, NM(284), SITE(98414), t145489, uint32_t(2)); }); }), get(get(K_66122, NM(171), SITE(98415)), NM(78), SITE(98416)), Value(0.3)}; invoke(t145486, NM(234), SITE(98417), t145487, uint32_t(3)); }); }), Value(0.34)}; invoke(t145484, NM(233), SITE(98418), t145485, uint32_t(2)); }); }), Value(false)}; invoke(t145479, NM(245), SITE(98419), t145480, uint32_t(3)); }); });
(void)({ const Value t145492 = P14_66125; ({ const Value t145493[] = {o_66136, n3_66137, Value(9.0), q2_66127, Value(1.0)}; invoke(t145492, NM(256), SITE(98420), t145493, uint32_t(5)); }); });
return undefined;
}
// function 68950
Value w10725(const Call& c) { (void)c;   const double a2_66312 = num(c.fn->held_()[0]); const double w_66313 = num(c.fn->held_()[1]);  Value __66315 = c[0]; Value e_66316 = c[1]; 
return listed({listed({Value(a2_66312), Value((3.0 + (num(e_66316) * 0.5)))}), listed({Value((a2_66312 + w_66313)), Value((3.0 + (num(e_66316) * 0.5)))})});
}
// bikeman 70474
Value w10894(const Call& c) { (void)c;     Value K_67022 = c[0]; Value q2_67023 = c[1]; Value T4_67024 = c[2]; 
double far7_67025 = 90.0; double v_67026 = 4.2; double u_67027 = Jmod(num(({ double t147102 = ((num(get(K_67022, NM(123), SITE(99265))) * v_67026) / far7_67025); add(Value(t147102), ({ const Value t147100 = T4_67024; ({ const Value t147101[] = {Value(1.0)}; invoke(t147100, NM(126), SITE(99266), t147101, uint32_t(1)); }); })); })), 2.0); double dir_67028 = ((u_67027 < 1.0) ? 1.0 : (-1.0)); double a2_67029 = (((u_67027 < 1.0) ? u_67027 : (2.0 - u_67027)) * far7_67025); Value k_67030 = ({ const Value t147103 = T4_67024; ({ const Value t147104[] = {Value(2.0)}; invoke(t147103, NM(126), SITE(99267), t147104, uint32_t(1)); }); });
(void)({ double t147105 = (num(add(get(q2_67023, NM(77), SITE(99268)), Value(a2_67029))) - (far7_67025 / 2.0)); Value t147106 = get(q2_67023, NM(108), SITE(99269)); Value t147107 = Value(function(w10895, "", 1, {k_67030, T4_67024}, 2)); f2614(K_67022, t147105, t147106, dir_67028, a2_67029, t147107, get(q2_67023, NM(110), SITE(99270))); });
return undefined;
}
// pan 71089
Value w10976(const Call& c) { Globals& G = *now_; (void)c;     Value K_67446 = c[0]; Value i_67447 = c[1]; Value T4_67448 = c[2]; 
const Value t148438 = K_67446; needObject(t148438); Value c2_67449 = get(t148438, NM(128), SITE(100133)); Value PX_67450 = get(t148438, NM(296), SITE(100134)); Value PY_67451 = get(t148438, NM(297), SITE(100135)); Value L3_67452 = get(t148438, NM(171), SITE(100136)); Value y_67453 = ({ const Value t148439 = get(K_67446, NM(78), SITE(100137)); ({ const Value t148440[] = {get(i_67447, NM(77), SITE(100138)), get(i_67447, NM(108), SITE(100139))}; invoke(t148439, NM(53), SITE(100140), t148440, uint32_t(2)); }); });
if (!truthy(({ const Value t148441[] = {K_67446, i_67447, Value((-240.0)), Value(240.0)}; call(G.wide2_2182, undefined, t148441, uint32_t(4)); }))) {
return undefined;
}
(void)({ const Value t148442 = c2_67449; invoke(t148442, NM(159), SITE(100141), nullptr, uint32_t(0)); });
{ double e_67454 = 0.0;
for (; (e_67454 <= 20.0); (e_67454 = (e_67454 + 1.0))) {
{
double a2_67455 = ({ double t148444 = (e_67454 / 20.0); (t148444 * G.TAU37_2148); });
(void)({ const Value t148445 = c2_67449; const Value t148446 = element(t148445, (truthy(e_67454) ? TX(102) : TX(103))); ({ const Value t148447[] = {({ const Value t148448[] = {add(get(i_67447, NM(77), SITE(100142)), Value((std::cos(a2_67455) * 230.0))), add(get(i_67447, NM(108), SITE(100143)), Value((std::sin(a2_67455) * 70.0)))}; call(PX_67450, undefined, t148448, uint32_t(2)); }), Value((num(({ const Value t148449[] = {Value((num(y_67453) - 0.5)), add(get(i_67447, NM(108), SITE(100144)), Value((std::sin(a2_67455) * 70.0)))}; call(PY_67451, undefined, t148449, uint32_t(2)); })) - 1.0))}; call(t148446, t148445, t148447, uint32_t(2)); }); });
}
} }
(void)({ const Value t148450 = c2_67449; invoke(t148450, NM(164), SITE(100145), nullptr, uint32_t(0)); });
(void)({ const Value t148457 = ({ const Value t148451 = K_67446; ({ const Value t148452[] = {({ const Value t148453 = K_67446; ({ const Value t148454[] = {get(i_67447, NM(108), SITE(100146)), ({ const Value t148455 = L3_67452; ({ const Value t148456[] = {listed({Value(228.0), Value(218.0), Value(200.0)})}; invoke(t148455, NM(267), SITE(100147), t148456, uint32_t(1)); }); })}; invoke(t148453, NM(284), SITE(100148), t148454, uint32_t(2)); }); }), Value(0.92)}; invoke(t148451, NM(233), SITE(100149), t148452, uint32_t(2)); }); }); set(c2_67449, NM(25), t148457, SITE(100150)); t148457; });
(void)({ const Value t148458 = c2_67449; invoke(t148458, NM(161), SITE(100151), nullptr, uint32_t(0)); });
if (less(({ const Value t148459[] = {K_67446}; call(G.green_2191, undefined, t148459, uint32_t(1)); }), Value(0.6), 1)) {
(void)({ const Value t148460[] = {K_67446, i_67447, Value((-120.0)), Value(110.0), Value((num(get(i_67447, NM(108), SITE(100152))) - 24.0)), add(get(i_67447, NM(108), SITE(100153)), Value(24.0)), Value((num(y_67453) - 0.4)), Value(0.8)}; call(G.flatWater_2187, undefined, t148460, uint32_t(8)); });
} else {
if ((less(get(get(K_67446, NM(120), SITE(100154)), NM(104), SITE(100155)), Value(27.0), 1) && less(get(L3_67452, NM(263), SITE(100156)), Value(0.5), 1))) {
{
(void)({ const Value t148463 = ({ const Value t148461 = K_67446; ({ const Value t148462[] = {get(L3_67452, NM(274), SITE(100157)), Value(0.5)}; invoke(t148461, NM(233), SITE(100158), t148462, uint32_t(2)); }); }); set(c2_67449, NM(25), t148463, SITE(100159)); t148463; });
{ double e_67456 = 0.0;
for (; (e_67456 < 6.0); (e_67456 = (e_67456 + 1.0))) {
(void)({ const Value t148465 = c2_67449; ({ const Value t148466[] = {({ const Value t148467[] = {Value(({ double t148470 = ({ double t148468 = (num(get(i_67447, NM(77), SITE(100160))) - 160.0); (t148468 + (e_67456 * 60.0)); }); (t148470 + (8.0 * std::sin(({ double t148469 = (num(get(K_67446, NM(123), SITE(100161))) * 0.4); (t148469 + e_67456); })))); })), get(i_67447, NM(108), SITE(100162))}; call(PX_67450, undefined, t148467, uint32_t(2)); }), ({ Value t148472 = add(({ const Value t148471[] = {y_67453, add(get(i_67447, NM(108), SITE(100163)), Value(40.0))}; call(PY_67451, undefined, t148471, uint32_t(2)); }), Value(1.0)); add(t148472, Value(double(i32(e_67456) & i32(1.0)))); }), Value((50.0 * num(get(T4_67448, NM(235), SITE(100164))))), Value(1.2)}; invoke(t148465, NM(44), SITE(100165), t148466, uint32_t(4)); }); });
} }
}
}
}
{ double j_67457 = 0.0;
for (; (j_67457 < 6.0); (j_67457 = (j_67457 + 1.0))) {
(void)({ const Value t148474 = K_67446; ({ const Value t148475[] = {((j_67457 < 4.0) ? TX(7956) : TX(7955)), Value(({ double t148476 = (num(get(i_67447, NM(77), SITE(100166))) - 40.0); (t148476 + (j_67457 * 15.0)); })), get(i_67447, NM(108), SITE(100167)), made(SHAPE(1730), {Value((truthy(double(i32(j_67457) & i32(1.0))) ? 1.0 : (-1.0))), get(K_67446, NM(123), SITE(100168))})}; invoke(t148474, NM(946), SITE(100169), t148475, uint32_t(4)); }); });
} }
return undefined;
}
// function 72616
Value w11121(const Call& c) { (void)c;   const Value P14_68102 = c.fn->held_()[0]; const Value mat5_68103 = c.fn->held_()[1]; const Value S37_68101 = c.fn->held_()[2];   
(void)({ const Value t150532 = P14_68102; ({ const Value t150533[] = {listed({listed({Value(0.9), Value(0.0)}), listed({Value(1.0), Value(0.7)}), listed({Value(2.6), Value(0.74)}), listed({Value(2.7), Value(0.0)})}), ({ const Value t150534[] = {listed({Value(206.0), Value(172.0), Value(110.0)})}; call(mat5_68103, undefined, t150534, uint32_t(1)); })}; invoke(t150532, NM(245), SITE(101507), t150533, uint32_t(2)); }); });
if (truthy(get(S37_68101, NM(30), SITE(101508)))) {
(void)({ const Value t150535 = P14_68102; ({ const Value t150536[] = {listed({listed({listed({Value(0.95), Value(0.35)}), listed({Value(2.65), Value(0.37)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.45), Value(0.72)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.15), Value(0.73)})})}), ({ const Value t150537[] = {listed({Value(170.0), Value(82.0), Value(58.0)})}; call(mat5_68103, undefined, t150537, uint32_t(1)); }), Value(1.1)}; invoke(t150535, NM(246), SITE(101509), t150536, uint32_t(3)); }); });
}
return undefined;
}
// fern 73087
Value w11185(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t151103[] = {Value(5.0), ({ const Value t151104[] = {G.fern_2263}; call(G.mid3_2266, undefined, t151104, uint32_t(1)); })}; call(G.set6_2249, undefined, t151103, uint32_t(2)); });
}
// rear 74503
Value w11250(const Call& c) { Globals& G = *now_; (void)c;     Value P14_68985 = c[0]; Value k_68986 = c[1]; Value f3_68987 = c[2]; 
Value h4_68988 = ({ Value t152910 = G.BIKES_2295; element(t152910, Jmod(num(k_68986), 7.0)); }); Value q2_68989 = ({ const Value t152911 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t152912[] = {Value(function(w11251, "", 1, {h4_68988}, 2))}; invoke(t152911, NM(16), SITE(102973), t152912, uint32_t(1)); }); }); double g_68990 = ((Jmod((num(k_68986) * 7.0), 5.0) - 2.0) * 0.01);
(void)({ const Value t152913 = P14_68985; ({ const Value t152914[] = {Value((-0.055)), Value(0.0), Value(0.11), Value(0.56), ({ const Value t152915[] = {listed({Value(38.0), Value(38.0), Value(40.0)})}; call(f3_68987, undefined, t152915, uint32_t(1)); })}; invoke(t152913, NM(82), SITE(102974), t152914, uint32_t(5)); }); });
(void)({ const Value t152916 = P14_68985; ({ const Value t152917[] = {listed({listed({listed({Value(((-0.3) + g_68990)), Value(1.03)}), listed({Value((0.32 + g_68990)), Value(1.03)})}), listed({listed({Value((-0.24)), Value(1.03)}), listed({Value((-0.3)), Value(1.24)})}), listed({listed({Value(0.24), Value(1.03)}), listed({Value(0.3), Value(1.24)})}), listed({listed({Value(0.06), Value(0.3)}), listed({Value(0.3), Value(0.0)})})}), ({ const Value t152918[] = {listed({Value(58.0), Value(58.0), Value(62.0)})}; call(f3_68987, undefined, t152918, uint32_t(1)); }), Value(Jmax(1.1, (0.05 * num(get(P14_68985, NM(235), SITE(102975))))))}; invoke(t152916, NM(246), SITE(102976), t152917, uint32_t(3)); }); });
for (Walk t152919(listed({Value((-1.0)), Value(1.0)})); t152919.next();) { Value d_68992 = t152919.now();
(void)({ const Value t152920 = P14_68985; ({ const Value t152921[] = {Value(((num(d_68992) * 0.3) - 0.07)), Value(1.2), Value(0.14), Value(0.1), ({ const Value t152922[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(f3_68987, undefined, t152922, uint32_t(1)); })}; invoke(t152920, NM(82), SITE(102977), t152921, uint32_t(5)); }); });
}
(void)({ const Value t152923 = P14_68985; ({ const Value t152924[] = {listed({listed({Value((-0.12)), Value(0.92)}), listed({Value((-0.1)), Value(1.12)}), listed({Value(0.1), Value(1.12)}), listed({Value(0.12), Value(0.92)})}), ({ const Value t152925[] = {q2_68989}; call(f3_68987, undefined, t152925, uint32_t(1)); })}; invoke(t152923, NM(245), SITE(102978), t152924, uint32_t(2)); }); });
(void)({ const Value t152926 = P14_68985; ({ const Value t152927[] = {listed({listed({Value((-0.13)), Value(0.42)}), listed({Value((-0.17)), Value(0.7)}), listed({Value((-0.13)), Value(0.8)}), listed({Value(0.13), Value(0.8)}), listed({Value(0.17), Value(0.7)}), listed({Value(0.13), Value(0.42)})}), ({ const Value t152928[] = {q2_68989}; call(f3_68987, undefined, t152928, uint32_t(1)); })}; invoke(t152926, NM(245), SITE(102979), t152927, uint32_t(2)); }); });
(void)({ const Value t152929 = P14_68985; ({ const Value t152930[] = {listed({listed({Value((-0.13)), Value(0.78)}), listed({Value((-0.11)), Value(0.86)}), listed({Value(0.11), Value(0.86)}), listed({Value(0.13), Value(0.78)})}), ({ const Value t152931[] = {listed({Value(48.0), Value(46.0), Value(48.0)})}; call(f3_68987, undefined, t152931, uint32_t(1)); })}; invoke(t152929, NM(245), SITE(102980), t152930, uint32_t(2)); }); });
(void)({ const Value t152932 = P14_68985; ({ const Value t152933[] = {Value((-0.07)), Value(0.62), Value(0.14), Value(0.08), ({ const Value t152934[] = {listed({Value(176.0), Value(48.0), Value(44.0)})}; call(f3_68987, undefined, t152934, uint32_t(1)); }), Value(false)}; invoke(t152932, NM(82), SITE(102981), t152933, uint32_t(6)); }); });
(void)({ const Value t152935 = P14_68985; ({ const Value t152936[] = {Value((-0.095)), Value(0.4), Value(0.19), Value(0.15), ({ const Value t152937[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; call(f3_68987, undefined, t152937, uint32_t(1)); })}; invoke(t152935, NM(82), SITE(102982), t152936, uint32_t(5)); }); });
(void)({ const Value t152938 = P14_68985; ({ const Value t152939[] = {Value(0.09), Value(0.22), Value(0.09), Value(0.16), ({ const Value t152940[] = {listed({Value(120.0), Value(122.0), Value(126.0)})}; call(f3_68987, undefined, t152940, uint32_t(1)); })}; invoke(t152938, NM(82), SITE(102983), t152939, uint32_t(5)); }); });
return undefined;
}
// ash 75472
Value w11324(const Call& c) { Globals& G = *now_; (void)c;     Value X_69506 = c[0]; Value z_69507 = c[1]; Value base10_69508 = c[2]; Value k_69509 = c[3]; Value sd_69510 = c[4]; 
double n3_69511 = ({ double t154361 = (num(({ const Value t154359[] = {sd_69510, k_69509, Value((num(X_69506) / ((num(z_69507) * 0.42) + 230.0)))}; call(G.noise_227, undefined, t154359, uint32_t(3)); })) * 0.6); (t154361 + (num(({ const Value t154360[] = {sd_69510, add(k_69509, Value(40.0)), Value((num(X_69506) / ((num(z_69507) * 0.15) + 70.0)))}; call(G.noise_227, undefined, t154360, uint32_t(3)); })) * 0.3)); }); double off3_69512 = Jmax(0.0, (num(z_69507) - 60.0)); Value farm2_69513 = ({ const Value t154362[] = {({ const Value t154363[] = {sd_69510, Value(611.0), Value((num(X_69506) / 4200.0))}; call(G.noise_227, undefined, t154363, uint32_t(3)); }), Value(0.02), Value(0.3)}; call(G.ease_225, undefined, t154362, uint32_t(3)); }); double r_69514 = (1.05 - Jhypot(num(({ const Value t154364[] = {sd_69510, add(k_69509, Value(100.0)), Value((num(X_69506) / ((num(z_69507) * 0.3) + 500.0)))}; call(G.noise_227, undefined, t154364, uint32_t(3)); })), 0.2));
double h4_69515 = ({ double t154366 = (num(base10_69508) - (less(z_69507, Value(60.0), 0) ? 0.5 : 1.0)); (t154366 + (less(z_69507, Value(60.0), 0) ? 0.0 : ({ double t154365 = (((num(farm2_69513) * Jmin(off3_69512, 1500.0)) * 0.15) * ((0.5 + (r_69514 * r_69514)) + (0.5 * n3_69511))); (t154365 + ((((1.0 - num(farm2_69513)) * Jmin(off3_69512, 600.0)) * 0.006) * (1.0 + (3.0 * n3_69511)))); }))); });
if (less(z_69507, Value(2500.0), 1)) {
{
(void)(h4_69515 = ({ double t154367 = h4_69515; (t154367 + ((((less(z_69507, Value(12000.0), 1) ? 420.0 : 120.0) * r_69514) * r_69514) * (0.5 + (0.5 * n3_69511)))); }));
for (Walk t154368(({ const Value t154370[] = {sd_69510, X_69506}; call(G.cones_2322, undefined, t154370, uint32_t(2)); })); t154368.next();) { const Value t154369 = listOf(t154368.now()); Value cx_69516 = element(t154369, 0.0); Value H6_69517 = element(t154369, 1.0);
(void)(h4_69515 = ({ double t154373 = h4_69515; Jmax(t154373, num(add(base10_69508, ({ const Value t154371[] = {Value(({ double t154372 = (num(X_69506) - num(cx_69516)); Jhypot(t154372, (num(z_69507) - G.PEAK2_2321)); })), H6_69517, Value(n3_69511)}; call(G.coneAt_2323, undefined, t154371, uint32_t(3)); })))); }));
}
}
}
return Value(h4_69515);
}
// function 77202
Value w11427(const Call& c) { Globals& G = *now_; (void)c;   const Value K_70375 = c.fn->held_()[0]; const Value P14_70376 = c.fn->held_()[1];  const Value t156918 = listOf(c[0]); Value x_70379 = element(t156918, 0.0); Value y_70380 = element(t156918, 1.0); 
return listed({Value(({ double t156920 = (num(x_70379) * (-num(({ const Value t156919[] = {K_70375}; call(G.sunSide2_2245, undefined, t156919, uint32_t(1)); })))); (t156920 * num(get(P14_70376, NM(114), SITE(105556)))); })), y_70380});
}
// function 80046
Value w11630(const Call& c) { (void)c;   const Value P14_71406 = c.fn->held_()[0]; const Value mat5_71407 = c.fn->held_()[1]; const Value S37_71405 = c.fn->held_()[2]; const Value K_71408 = c.fn->held_()[3];   
{ double e_71409 = 0.0;
for (; (e_71409 < 4.0); (e_71409 = (e_71409 + 1.0))) {
{
double x_71410 = ((-1.5) + e_71409);
(void)({ const Value t159558 = P14_71406; ({ const Value t159559[] = {listed({listed({Value((x_71410 - 0.38)), Value(0.0)}), listed({Value((x_71410 - 0.46)), Value(0.26)}), listed({Value((x_71410 + 0.46)), Value(0.26)}), listed({Value((x_71410 + 0.38)), Value(0.0)})}), ({ const Value t159560[] = {({ Value t159562 = listed({listed({Value(196.0), Value(200.0), Value(202.0)}), listed({Value(196.0), Value(62.0), Value(58.0)}), listed({Value(72.0), Value(130.0), Value(178.0)})}); element(t159562, Jmod(num(({ double t159561 = e_71409; add(Value(t159561), get(S37_71405, NM(110), SITE(107047))); })), 3.0)); })}; call(mat5_71407, undefined, t159560, uint32_t(1)); })}; invoke(t159558, NM(245), SITE(107048), t159559, uint32_t(2)); }); });
(void)({ const Value t159563 = P14_71406; ({ const Value t159564[] = {Value((x_71410 - 0.42)), Value(0.22), Value(0.84), Value(0.05), ({ const Value t159565 = K_71408; ({ const Value t159566[] = {({ const Value t159567 = K_71408; ({ const Value t159568[] = {get(get(K_71408, NM(171), SITE(107049)), NM(274), SITE(107050)), ({ const Value t159569 = get(K_71408, NM(171), SITE(107051)); ({ const Value t159570[] = {listed({Value(70.0), Value(100.0), Value(110.0)})}; invoke(t159569, NM(267), SITE(107052), t159570, uint32_t(1)); }); }), Value(0.5)}; invoke(t159567, NM(234), SITE(107053), t159568, uint32_t(3)); }); })}; invoke(t159565, NM(233), SITE(107054), t159566, uint32_t(1)); }); }), Value(false)}; invoke(t159563, NM(82), SITE(107055), t159564, uint32_t(6)); }); });
{ double k_71411 = 0.0;
for (; (k_71411 < 3.0); (k_71411 = (k_71411 + 1.0))) {
{
double a2_71412 = ({ double t159574 = ((x_71410 - 0.22) + (k_71411 * 0.2)); (t159574 + (0.03 * std::sin(({ double t159573 = ({ double t159572 = (num(get(K_71408, NM(123), SITE(107056))) * 2.0); (t159572 + k_71411); }); (t159573 + e_71409); })))); }); double y_71413 = 0.27;
(void)({ const Value t159575 = P14_71406; ({ const Value t159576[] = {listed({listed({Value((a2_71412 - 0.1)), Value(y_71413)}), listed({Value(a2_71412), Value((y_71413 + 0.07))}), listed({Value((a2_71412 + 0.1)), Value((y_71413 + 0.01))}), listed({Value((a2_71412 + 0.15)), Value((y_71413 + 0.07))}), listed({Value((a2_71412 + 0.15)), Value((y_71413 - 0.02))})}), ({ const Value t159577[] = {listed({Value(146.0), Value(156.0), Value(162.0)})}; call(mat5_71407, undefined, t159577, uint32_t(1)); }), Value(false)}; invoke(t159575, NM(245), SITE(107057), t159576, uint32_t(3)); }); });
}
} }
}
} }
return undefined;
}
// bikes 80181
Value w11650(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71466 = c[0]; 
const Value t159786 = S37_71466; needObject(t159786); Value K_71467 = get(t159786, NM(988), SITE(107183)); Value r_71468 = get(t159786, NM(126), SITE(107184)); double n3_71469 = (3.0 + double(i32((num(({ const Value t159787[] = {Value(1.0)}; call(r_71468, undefined, t159787, uint32_t(1)); })) * 2.4)) | i32(0.0)));
{ double e_71470 = 0.0;
for (; (e_71470 < (n3_71469 + 1.0)); (e_71470 = (e_71470 + 1.0))) {
(void)({ const Value t159789[] = {({ const Value t159790[] = {K_71467, ({ const Value t159791 = K_71467; ({ const Value t159792[] = {({ Value t159793 = get(S37_71466, NM(83), SITE(107185)); add(t159793, Value(((e_71470 - (n3_71469 / 2.0)) * 0.86))); }), get(S37_71466, NM(108), SITE(107186))}; invoke(t159791, NM(296), SITE(107187), t159792, uint32_t(2)); }); }), ({ const Value t159794 = K_71467; ({ const Value t159795[] = {({ const Value t159796 = get(K_71467, NM(119), SITE(107188)); ({ const Value t159797[] = {get(S37_71466, NM(83), SITE(107189))}; invoke(t159796, NM(40), SITE(107190), t159797, uint32_t(1)); }); }), get(S37_71466, NM(108), SITE(107191))}; invoke(t159794, NM(297), SITE(107192), t159795, uint32_t(2)); }); }), Value(({ Value t159799 = get(K_71467, NM(181), SITE(107193)); (num(t159799) / num(({ Value t159798 = get(S37_71466, NM(108), SITE(107194)); add(t159798, get(K_71467, NM(285), SITE(107195))); }))); })), get(S37_71466, NM(239), SITE(107196))}; call(G.pen5_2241, undefined, t159790, uint32_t(5)); }), Value(double(i32(({ double t159800 = (num(get(S37_71466, NM(110), SITE(107197))) * 3.0); (t159800 + e_71470); })) & i32(1023.0))), get(S37_71466, NM(240), SITE(107198))}; call(G.rear_2298, undefined, t159789, uint32_t(3)); });
} }
(void)({ const Value t159801 = S37_71466; ({ const Value t159802[] = {Value(function(w11651, "", 0, {S37_71466}, 2))}; invoke(t159801, NM(1034), SITE(107199), t159802, uint32_t(1)); }); });
return undefined;
}
// kinds 80280
Value w11663(const Call& c) { Globals& G = *now_; (void)c;     Value R3_71511 = c[0]; 
return ({ Value t159877 = G.POOL_2431; element(t159877, (equal(get(R3_71511, NM(91), SITE(107253)), TX(39)) ? TX(2) : ({ const Value t159876 = get(R3_71511, NM(91), SITE(107251)); truthy(t159876) ? t159876 : (equal(get(R3_71511, NM(64), SITE(107252)), TX(8136)) ? TX(52) : TX(2)); }))); });
}
// coco 81493
Value w11756(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t160538[] = {Value(8.0), ({ const Value t160539[] = {G.palm3_2257}; call(G.mid3_2266, undefined, t160539, uint32_t(1)); })}; call(G.set6_2249, undefined, t160538, uint32_t(2)); });
}
// turn 81867
Value w11776(const Call& c) { (void)c;     Value t_71910 = c[0]; Value v_71911 = c[1]; Value half5_71912 = c[2]; 
double T4_71913 = ((2.0 * num(half5_71912)) / num(v_71911)); double q2_71914 = Jmod((Jmod((num(t_71910) / T4_71913), 2.0) + 2.0), 2.0);
return ((q2_71914 < 1.0) ? listed({Value((((q2_71914 * 2.0) - 1.0) * num(half5_71912))), Value(1.0)}) : listed({Value(((3.0 - (q2_71914 * 2.0)) * num(half5_71912))), Value((-1.0))}));
}
// shrimpers 82293
Value w11811(const Call& c) { Globals& G = *now_; (void)c;     Value K_72239 = c[0]; Value i_72240 = c[1]; Value T4_72241 = c[2]; 
const Value t161595 = K_72239; needObject(t161595); Value time_72242 = get(t161595, NM(123), SITE(108186));
{ double j_72243 = 0.0;
for (; (j_72243 < 3.0); (j_72243 = (j_72243 + 1.0))) {
{
double z_72244 = ({ Value t161597 = get(i_72240, NM(108), SITE(108187)); (num(t161597) * (1.0 + (0.14 * j_72243))); }); Value P14_72245 = ({ const Value t161598[] = {K_72239, i_72240, T4_72241, Value(z_72244), ({ const Value t161599 = K_72239; ({ const Value t161600[] = {Value(({ double t161603 = (num(({ Value t161601 = get(i_72240, NM(77), SITE(108188)); add(t161601, Value((j_72243 * 34.0))); })) - 30.0); (t161603 + (6.0 * std::sin(({ double t161602 = (num(time_72242) * 0.03); (t161602 + j_72243); })))); })), Value(z_72244)}; invoke(t161599, NM(296), SITE(108189), t161600, uint32_t(2)); }); })}; call(G.float_2481, undefined, t161598, uint32_t(5)); }); double b_72246 = (0.2 * std::sin(({ double t161604 = (num(time_72242) * 0.8); (t161604 + (j_72243 * 2.0)); })));
Value Q2_72247 = ({ const Value t161605[] = {K_72239, ({ const Value t161606 = P14_72245; ({ const Value t161607[] = {Value(0.0)}; invoke(t161606, NM(83), SITE(108190), t161607, uint32_t(1)); }); }), ({ const Value t161608 = P14_72245; ({ const Value t161609[] = {Value(b_72246)}; invoke(t161608, NM(241), SITE(108191), t161609, uint32_t(1)); }); }), get(P14_72245, NM(235), SITE(108192)), get(P14_72245, NM(239), SITE(108193))}; call(G.pen5_2241, undefined, t161605, uint32_t(5)); });
(void)({ const Value t161610 = Q2_72247; ({ const Value t161611[] = {listed({listed({Value((-9.0)), Value(2.2)}), listed({Value((-8.0)), Value((-0.2))}), listed({Value(6.0), Value((-0.2))}), listed({Value(8.0), Value(1.4), Value(9.6), Value(3.8)}), listed({Value(3.0), Value(2.0), Value((-9.0)), Value(2.2)})}), ({ const Value t161612 = T4_72241; ({ const Value t161613[] = {({ Value t161614 = listed({listed({Value(232.0), Value(230.0), Value(222.0)}), listed({Value(150.0), Value(186.0), Value(190.0)}), listed({Value(196.0), Value(96.0), Value(78.0)})}); element(t161614, j_72243); })}; invoke(t161612, NM(240), SITE(108194), t161613, uint32_t(1)); }); })}; invoke(t161610, NM(481), SITE(108195), t161611, uint32_t(2)); }); });
(void)({ const Value t161615 = Q2_72247; ({ const Value t161616[] = {Value(1.0), Value(2.0), Value(4.0), Value(3.2), ({ const Value t161617 = T4_72241; ({ const Value t161618[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t161617, NM(240), SITE(108196), t161618, uint32_t(1)); }); })}; invoke(t161615, NM(82), SITE(108197), t161616, uint32_t(5)); }); });
(void)({ const Value t161619 = Q2_72247; ({ const Value t161620[] = {Value(1.7), Value(3.6), Value(2.6), Value(0.9), ({ const Value t161621[] = {K_72239, ({ const Value t161622 = T4_72241; ({ const Value t161623[] = {Value(j_72243)}; invoke(t161622, NM(126), SITE(108198), t161623, uint32_t(1)); }); })}; call(G.pane3_2240, undefined, t161621, uint32_t(2)); }), Value(false)}; invoke(t161619, NM(82), SITE(108199), t161620, uint32_t(6)); }); });
(void)({ const Value t161624 = Q2_72247; ({ const Value t161625[] = {listed({listed({listed({Value((-1.0)), Value(2.0)}), listed({Value((-1.0)), Value(12.0)})}), listed({listed({Value((-1.0)), Value(11.0)}), listed({Value((-13.0)), Value(13.0)})}), listed({listed({Value((-1.0)), Value(11.0)}), listed({Value(10.0), Value(14.0)})}), listed({listed({Value((-1.0)), Value(4.0)}), listed({Value((-13.0)), Value(13.0)})}), listed({listed({Value((-1.0)), Value(4.0)}), listed({Value(10.0), Value(14.0)})}), listed({listed({Value((-13.0)), Value(13.0)}), listed({Value((-12.0)), Value(5.0)})}), listed({listed({Value(10.0), Value(14.0)}), listed({Value(9.4), Value(6.0)})})}), ({ const Value t161626 = K_72239; ({ const Value t161627[] = {get(K_72239, NM(48), SITE(108200)), Value(0.75)}; invoke(t161626, NM(233), SITE(108201), t161627, uint32_t(2)); }); }), Value(0.9)}; invoke(t161624, NM(246), SITE(108202), t161625, uint32_t(3)); }); });
(void)({ const Value t161628 = Q2_72247; ({ const Value t161629[] = {listed({listed({Value((-12.6)), Value(9.0)}), listed({Value((-11.0)), Value(9.0)}), listed({Value((-11.6)), Value(3.0)}), listed({Value((-12.4)), Value(3.0)})}), ({ const Value t161630 = T4_72241; ({ const Value t161631[] = {listed({Value(110.0), Value(150.0), Value(120.0)})}; invoke(t161630, NM(240), SITE(108203), t161631, uint32_t(1)); }); }), Value(false)}; invoke(t161628, NM(245), SITE(108204), t161629, uint32_t(3)); }); });
(void)({ const Value t161632[] = {K_72239, Q2_72247, listed({listed({Value((-1.0)), Value(12.2)}), listed({Value(3.0), Value(5.6)})}), G.WARM15_2469}; call(G.lampRow_2292, undefined, t161632, uint32_t(4)); });
}
} }
return undefined;
}
// function 84530
Value w11973(const Call& c) { (void)c;   const double y_73345 = num(c.fn->held_()[0]);  Value x_73346 = c[0]; 
return listed({listed({x_73346, Value(y_73345)}), listed({x_73346, Value((y_73345 + 3.0))})});
}
// function 85006
Value w12013(const Call& c) { (void)c;     Value __73660 = c[0]; Value k_73661 = c[1]; 
return listed({Value(((-7.6) + (num(k_73661) * 0.66))), Value((truthy(double(i32(num(k_73661)) & i32(1.0))) ? 2.66 : 2.9))});
}
// function 86753
Value w12185(const Call& c) { Globals& G = *now_; (void)c;     Value e_74486 = c[0]; 
return ({ const Value t168300 = ({ const Value t168299[] = {e_74486}; call(G.night6_2619, undefined, t168299, uint32_t(1)); }); !truthy(t168300) ? t168300 : Value(less(get(get(e_74486, NM(120), SITE(112096)), NM(103), SITE(112097)), Value(0.05), 0)); });
}
// fresh 87108
Value w12207(const Call& c) { (void)c;     Value X_74525 = c[0]; Value t_74526 = c[1]; 
return made(SHAPE(1830), {X_74525, t_74526, Value(0.0), Value(array())});
}
// place3 87143
Value w12208(const Call& c) { Globals& G = *now_; (void)c;     Value g_74527 = c[0]; Value t_74528 = c[1]; 
double q2_74529 = (num(t_74528) - num(get(g_74527, NM(122), SITE(112153))));
return listed({({ Value t168349 = get(g_74527, NM(83), SITE(112154)); add(t168349, Value((num(get(g_74527, NM(7), SITE(112155))) * q2_74529))); }), Value(Jmax(0.0, ({ double t168350 = (num(get(g_74527, NM(8), SITE(112156))) * q2_74529); (t168350 - (((G.G7_2636 / 2.0) * q2_74529) * q2_74529)); })))});
}
// roofing 87769
Value w12269(const Call& c) { (void)c;     Value B12_74783 = c[0]; Value w_74784 = c[1]; Value y_74785 = c[2]; Value sd_74786 = c[3]; 

(void)({ const Value t168763 = B12_74783; ({ const Value t168764[] = {Value(((-num(w_74784)) * 0.3)), y_74785, Value((num(w_74784) * 0.22)), Value((2.4 + (2.0 * num(f12270(1.0, sd_74786))))), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t168763, NM(82), SITE(112452), t168764, uint32_t(5)); }); });
(void)({ const Value t168765 = B12_74783; ({ const Value t168766[] = {Value((num(w_74784) * 0.06)), y_74785, Value((num(w_74784) * 0.3)), Value(1.8), listed({Value(140.0), Value(142.0), Value(140.0)})}; invoke(t168765, NM(82), SITE(112453), t168766, uint32_t(5)); }); });
(void)({ const Value t168767 = B12_74783; ({ const Value t168768[] = {listed({listed({Value(({ double t168769 = (num(w_74784) * 0.2); (t168769 * (num(f12270(2.0, sd_74786)) - 0.5)); })), y_74785}), listed({Value(({ double t168770 = (num(w_74784) * 0.2); (t168770 * (num(f12270(2.0, sd_74786)) - 0.5)); })), ({ Value t168771 = add(y_74785, Value(7.0)); add(t168771, Value((9.0 * num(f12270(3.0, sd_74786))))); })})}), listed({Value(170.0), Value(178.0), Value(182.0)}), Value(0.4)}; invoke(t168767, NM(48), SITE(112454), t168768, uint32_t(3)); }); });
if (less(f12270(4.0, sd_74786), Value(0.5), 0)) {
{
(void)({ const Value t168772 = B12_74783; ({ const Value t168773[] = {Value(((-num(w_74784)) * 0.46)), y_74785, Value((num(w_74784) * 0.92)), Value(2.4), sd_74786}; invoke(t168772, NM(71), SITE(112455), t168773, uint32_t(5)); }); });
}
}
return undefined;
}
// hall 87949
Value w12294(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74921 = c[0]; Value w_74922 = c[1]; Value h4_74923 = c[2]; Value sd_74924 = c[3]; 
double n3_74925 = 4.0; double W8_74926 = (num(w_74922) / n3_74925);
(void)({ const Value t169021 = B12_74921; ({ const Value t169022[] = {Value(((-num(w_74922)) / 2.0)), Value(0.0), w_74922, Value((num(h4_74923) * 0.72)), ({ Value t169023 = G.STONE3_2690; element(t169023, Jmod(num(add(sd_74924, Value(3.0))), 5.0)); })}; invoke(t169021, NM(82), SITE(112558), t169022, uint32_t(5)); }); });
{ double i_74927 = 0.0;
for (; (i_74927 < n3_74925); (i_74927 = (i_74927 + 1.0))) {
{
double x_74928 = ({ double t169025 = ((-num(w_74922)) / 2.0); (t169025 + (i_74927 * W8_74926)); });
(void)({ const Value t169026 = B12_74921; ({ const Value t169027[] = {listed({listed({Value(x_74928), Value((num(h4_74923) * 0.72))}), listed({Value((x_74928 + (W8_74926 * 0.2))), h4_74923}), listed({Value((x_74928 + W8_74926)), Value((num(h4_74923) * 0.72))})}), listed({Value(118.0), Value(126.0), Value(132.0)})}; invoke(t169026, NM(245), SITE(112559), t169027, uint32_t(2)); }); });
(void)({ const Value t169028 = B12_74921; ({ const Value t169029[] = {listed({listed({Value((x_74928 + 0.4)), Value((num(h4_74923) * 0.74))}), listed({Value((x_74928 + (W8_74926 * 0.2))), Value((num(h4_74923) * 0.97))}), listed({Value((x_74928 + (W8_74926 * 0.26))), Value((num(h4_74923) * 0.92))}), listed({Value((x_74928 + (W8_74926 * 0.1))), Value((num(h4_74923) * 0.74))})}), ({ const Value t169030 = B12_74921; ({ const Value t169031[] = {G.WARM18_2683, Value(0.9), Value(0.3)}; invoke(t169030, NM(101), SITE(112560), t169031, uint32_t(3)); }); }), Value(0.0)}; invoke(t169028, NM(245), SITE(112561), t169029, uint32_t(3)); }); });
}
} }
(void)({ const Value t169032 = B12_74921; ({ const Value t169033[] = {Value((((-num(w_74922)) / 2.0) + 1.0)), Value(((num(w_74922) / 2.0) - 1.0)), Value((num(h4_74923) * 0.4)), Value((num(h4_74923) * 0.66)), Value(4.0), Value((num(h4_74923) * 0.13)), Value(0.8), Value(0.6), sd_74924, Value(0.86)}; invoke(t169032, NM(1606), SITE(112562), t169033, uint32_t(10)); }); });
{ double i_74929 = 0.0;
for (; (i_74929 < 3.0); (i_74929 = (i_74929 + 1.0))) {
{
double x_74930 = ({ double t169035 = ((-num(w_74922)) * 0.36); (t169035 + ((i_74929 * num(w_74922)) * 0.3)); });
(void)({ const Value t169036 = B12_74921; ({ const Value t169037[] = {Value(x_74930), Value(0.0), Value((num(w_74922) * 0.16)), Value((num(h4_74923) * 0.3)), ({ const Value t169038 = B12_74921; ({ const Value t169039[] = {G.AMBER_2687, Value(0.8), Value(0.25)}; invoke(t169038, NM(101), SITE(112563), t169039, uint32_t(3)); }); }), Value(0.5)}; invoke(t169036, NM(82), SITE(112564), t169037, uint32_t(6)); }); });
}
} }
(void)({ const Value t169040 = B12_74921; ({ const Value t169041[] = {add(TX(8454), Value((1.0 + Jmod(num(sd_74924), 9.0)))), Value((num(w_74922) * 0.22)), Value((num(h4_74923) * 0.52)), Value((num(h4_74923) * 0.12)), G.WARM18_2683}; invoke(t169040, NM(37), SITE(112565), t169041, uint32_t(5)); }); });
return undefined;
}
// stall 88319
Value w12336(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75184 = c[0]; Value w_75185 = c[1]; Value h4_75186 = c[2]; Value sd_75187 = c[3]; 
Value A3_75188 = ({ Value t169572 = listed({listed({Value(196.0), Value(74.0), Value(58.0)}), listed({Value(66.0), Value(122.0), Value(110.0)}), listed({Value(214.0), Value(160.0), Value(66.0)}), listed({Value(92.0), Value(110.0), Value(158.0)}), listed({Value(150.0), Value(92.0), Value(140.0)})}); element(t169572, Jmod(num(sd_75187), 5.0)); });
for (Walk t169573(listed({Value((-1.55)), Value(1.5)})); t169573.next();) { Value x_75189 = t169573.now();
(void)({ const Value t169574 = B12_75184; ({ const Value t169575[] = {x_75189, Value(0.0), Value(0.07), Value(2.6), G.POST_2723}; invoke(t169574, NM(82), SITE(112769), t169575, uint32_t(5)); }); });
}
(void)({ const Value t169576 = B12_75184; ({ const Value t169577[] = {Value((-1.7)), Value(0.55), Value(3.4), Value(0.5), listed({Value(160.0), Value(120.0), Value(80.0)})}; invoke(t169576, NM(82), SITE(112770), t169577, uint32_t(5)); }); });
{ double r_75190 = 0.0;
for (; (r_75190 < 2.0); (r_75190 = (r_75190 + 1.0))) {
{ double i_75191 = 0.0;
for (; (i_75191 < 12.0); (i_75191 = (i_75191 + 1.0))) {
(void)({ const Value t169580 = B12_75184; ({ const Value t169581[] = {Value(({ double t169582 = ((-1.5) + (i_75191 * 0.27)); (t169582 + (r_75190 * 0.1)); })), Value((1.13 + (r_75190 * 0.15))), Value(0.13), ({ const Value t169583[] = {B12_75184, ((Jmod(num(sd_75187), 5.0) == 3.0) ? ({ Value t169584 = listed({listed({Value(226.0), Value(120.0), Value(170.0)}), listed({Value(250.0), Value(210.0), Value(90.0)}), listed({Value(150.0), Value(110.0), Value(210.0)}), listed({Value(250.0), Value(250.0), Value(240.0)})}); element(t169584, double(i32(i_75191) & i32(3.0))); }) : ({ Value t169586 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(160.0), Value(70.0)})}); element(t169586, double(i32(num(add(Value(({ double t169585 = std::floor((i_75191 / 3.0)); (t169585 + r_75190); })), sd_75187))) & i32(3.0))); })), Value(0.8)}; call(G.dim_2709, undefined, t169583, uint32_t(3)); })}; invoke(t169580, NM(231), SITE(112771), t169581, uint32_t(4)); }); });
} }
} }
{ double e_75192 = 0.0;
for (; (e_75192 < 8.0); (e_75192 = (e_75192 + 1.0))) {
(void)({ const Value t169588 = B12_75184; ({ const Value t169589[] = {listed({listed({Value(((-1.6) + (e_75192 * 0.4))), Value(2.95)}), listed({Value(((-1.95) + (e_75192 * 0.487))), Value(2.35)}), listed({Value(((-1.95) + ((e_75192 + 1.0) * 0.487))), Value(2.35)}), listed({Value(((-1.6) + ((e_75192 + 1.0) * 0.4))), Value(2.95)})}), (truthy(double(i32(e_75192) & i32(1.0))) ? A3_75188 : listed({Value(240.0), Value(234.0), Value(220.0)})), Value(0.2)}; invoke(t169588, NM(245), SITE(112772), t169589, uint32_t(3)); }); });
} }
if (truthy(get(B12_75184, NM(115), SITE(112773)))) {
{
(void)({ const Value t169590 = B12_75184; ({ const Value t169591[] = {Value(0.0), Value(2.2), Value(0.1), G.WARM18_2683}; invoke(t169590, NM(231), SITE(112774), t169591, uint32_t(4)); }); });
(void)({ const Value t169592 = B12_75184; ({ const Value t169593[] = {Value(0.0), Value(2.1), Value(2.2), G.WARM18_2683, Value(0.6)}; invoke(t169592, NM(314), SITE(112775), t169593, uint32_t(5)); }); });
}
}
return undefined;
}
// function 88423
Value w12351(const Call& c) { (void)c;     Value v_75238 = c[0]; 
return Value((num(v_75238) * 0.7));
}
// choose 88926
Value w12422(const Call& c) { (void)c;     Value l_75483 = c[0]; Value r_75484 = c[1]; 
double q2_75485 = (num(r_75484) * num(({ const Value t170282 = l_75483; ({ const Value t170283[] = {Value(function(w12423, "", 2, {}, 2)), Value(0.0)}; invoke(t170282, NM(498), SITE(113239), t170283, uint32_t(2)); }); })));
for (Walk t170284(l_75483); t170284.next();) { Value e_75488 = t170284.now();
if (((q2_75485 = ({ double t170285 = q2_75485; (t170285 - num(element(e_75488, 1.0))); })) < 0.0)) {
return element(e_75488, 0.0);
}
}
return element(element(l_75483, 0.0), 0.0);
}
// function 90534
Value w12459(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_75589 = c.fn->held_()[0]; const Value w_75588 = c.fn->held_()[1]; const Value side7_75590 = c.fn->held_()[2];   
bool hall5_75591 = ({ Value t170483 = get(q2_75589, NM(95), SITE(113385)); !equal(t170483, ({ 0.0; undefined; })); }); Value L3_75592 = (hall5_75591 ? ({ const Value t170484[] = {w_75588, q2_75589}; call(G.hallPlace_2747, undefined, t170484, uint32_t(2)); }) : ({ const Value t170485[] = {w_75588, q2_75589}; call(G.domePlace_2748, undefined, t170485, uint32_t(2)); }));
if (less(side7_75590, Value(0.0), 0)) {
return ({ const Value t170486 = global(NM(50), SITE(113386)); ({ const Value t170487[] = {({ const Value t170488 = global(NM(50), SITE(113387)); ({ const Value t170489[] = {L3_75592}; invoke(t170488, NM(1488), SITE(113388), t170489, uint32_t(1)); }); }), made(SHAPE(1873), {Value(function(w12460, "s", 1, {}, 2)), side7_75590, (hall5_75591 ? get(q2_75589, NM(127), SITE(113389)) : ({ Value t170490 = get(q2_75589, NM(1622), SITE(113390)); add(t170490, get(q2_75589, NM(90), SITE(113391))); }))})}; invoke(t170486, NM(427), SITE(113392), t170487, uint32_t(2)); }); });
}
Value sum5_75593 = (hall5_75591 ? ({ Value t170491 = get(q2_75589, NM(95), SITE(113393)); add(t170491, get(q2_75589, NM(96), SITE(113394))); }) : Value((2.0 * num(get(q2_75589, NM(1058), SITE(113395)))))); Value s2_75594 = Value(function(w12461, "s2", 1, {sum5_75593}, 2)); Value seed2_75595 = add(get(L3_75592, NM(106), SITE(113396)), Value(7.0));
if (hall5_75591) {
{
Value h4_75599 = ({ Obj* t170492 = object(2); copyInto(t170492, q2_75589); t170492->put(NM(106), seed2_75595); Value{t170492}; });
return ({ Obj* t170493 = object(11); copyInto(t170493, ({ const Value t170494[] = {w_75588, q2_75589}; call(G.hallPlace_2747, undefined, t170494, uint32_t(2)); })); t170493->put(NM(182), h4_75599); t170493->put(NM(49), add(TX(1891), seed2_75595)); t170493->put(NM(106), seed2_75595); t170493->put(NM(1601), get(L3_75592, NM(106), SITE(113397))); t170493->put(NM(84), side7_75590); t170493->put(NM(77), s2_75594); t170493->put(NM(337), get(q2_75589, NM(127), SITE(113398))); t170493->put(NM(364), Value(function(w12462, "ground", 1, {w_75588, s2_75594, q2_75589, sum5_75593}, 2))); t170493->put(NM(249), Value(function(w12463, "roof", 2, {h4_75599, w_75588}, 2))); t170493->put(NM(1598), Value(function(w12464, "may", 2, {h4_75599, w_75588}, 2))); Value{t170493}; });
}
}

return made(SHAPE(1874), {q2_75589, add(TX(1524), seed2_75595), seed2_75595, get(L3_75592, NM(106), SITE(113399)), TX(1410), side7_75590, s2_75594, ({ double t170495 = (60.0 - num(get(q2_75589, NM(1622), SITE(113400)))); add(Value(t170495), get(q2_75589, NM(90), SITE(113401))); }), Value(function(w12466, "a", 1, {q2_75589}, 2)), Value(function(w12467, "b", 1, {q2_75589}, 2)), Value(function(w12468, "ground", 1, {w_75588, s2_75594, q2_75589, sum5_75593}, 2)), Value(function(w12469, "may", 2, {q2_75589}, 2))});
}
// vents 91067
Value w12492(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75671 = c[0]; 
(void)({ const Value t170613[] = {B12_75671, G.HULL2_2823, G.DADO_2824}; call(G.base5_2822, undefined, t170613, uint32_t(3)); });
for (Walk t170614(listed({Value((-4.4)), Value(0.6)})); t170614.next();) { Value x_75672 = t170614.now();
{
(void)({ const Value t170615 = B12_75671; ({ const Value t170616[] = {x_75672, Value(1.7), Value(3.6), Value(2.5), listed({Value(84.0), Value(90.0), Value(96.0)}), Value(0.5)}; invoke(t170615, NM(82), SITE(113478), t170616, uint32_t(6)); }); });
{ double y_75673 = 1.85;
for (; (y_75673 < 4.1); (void)(y_75673 = (y_75673 + 0.26))) {
(void)({ const Value t170618 = B12_75671; ({ const Value t170619[] = {add(x_75672, Value(0.14)), Value(y_75673), Value(3.32), Value(0.13), listed({Value(40.0), Value(44.0), Value(50.0)}), Value(0.0)}; invoke(t170618, NM(82), SITE(113479), t170619, uint32_t(6)); }); });
} }
(void)({ const Value t170620[] = {B12_75671, x_75672, Value(4.24), Value(3.6), Value(0.2)}; call(G.hazard_2826, undefined, t170620, uint32_t(5)); });
}
}
(void)({ const Value t170621[] = {B12_75671, Value(5.3), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.3)}; call(G.pipe_2825, undefined, t170621, uint32_t(4)); });
(void)({ const Value t170622[] = {B12_75671, Value(5.75), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.2)}; call(G.pipe_2825, undefined, t170622, uint32_t(4)); });
(void)({ const Value t170623[] = {B12_75671, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_2821, undefined, t170623, uint32_t(2)); });
return undefined;
}
// solar 93107
Value w12619(const Call& c) { Globals& G = *now_; (void)c;     Value K_76367 = c[0]; Value i_76368 = c[1]; Value T4_76369 = c[2]; 
Value P14_76370 = ({ const Value t172579[] = {K_76367, i_76368, T4_76369}; call(G.begin2_2900, undefined, t172579, uint32_t(3)); }); Value mat5_76371 = ({ const Value t172580[] = {K_76367, T4_76369}; call(G.matOf_2917, undefined, t172580, uint32_t(2)); }); const Value t172581 = K_76367; needObject(t172581); Value L3_76372 = get(t172581, NM(171), SITE(114597)); Value c2_76373 = get(t172581, NM(128), SITE(114598)); Value a2_76374 = ({ const Value t172582[] = {Value((0.5 + (0.9 * std::sin(num(get(get(get(K_76367, NM(321), SITE(114599)), NM(262), SITE(114600)), NM(324), SITE(114601))))))), Value(0.35), Value(1.2)}; call(G.clamp4_222, undefined, t172582, uint32_t(3)); });
{ double row7_76375 = 1.0;
for (; (row7_76375 >= 0.0); (row7_76375 = (row7_76375 - 1.0))) {
{ double e_76376 = (-4.0);
for (; (e_76376 <= 4.0); (e_76376 = (e_76376 + 1.0))) {
{
double x_76377 = ({ double t172585 = (e_76376 * 9.0); (t172585 + (row7_76375 * 4.0)); }); double y_76378 = (3.4 + (row7_76375 * 2.2)); double w_76379 = 3.8; double h4_76380 = ((2.4 * std::sin(num(a2_76374))) + 0.5); double k_76381 = (num(get(L3_76372, NM(84), SITE(114602))) * 0.9);
(void)({ const Value t172586 = P14_76370; ({ const Value t172587[] = {listed({listed({listed({Value(x_76377), Value((row7_76375 * 1.2))}), listed({Value(x_76377), Value(y_76378)})})}), null, Value(1.2)}; invoke(t172586, NM(246), SITE(114603), t172587, uint32_t(3)); }); });
(void)({ const Value t172588 = P14_76370; ({ const Value t172589[] = {listed({listed({Value((x_76377 - w_76379)), Value(((y_76378 - h4_76380) + (k_76381 * 0.5)))}), listed({Value((x_76377 - w_76379)), Value(((y_76378 + h4_76380) + (k_76381 * 0.5)))}), listed({Value((x_76377 + w_76379)), Value(((y_76378 + h4_76380) - (k_76381 * 0.5)))}), listed({Value((x_76377 + w_76379)), Value(((y_76378 - h4_76380) - (k_76381 * 0.5)))})}), ({ const Value t172590[] = {G.SOLAR_2899}; call(mat5_76371, undefined, t172590, uint32_t(1)); })}; invoke(t172588, NM(245), SITE(114604), t172589, uint32_t(2)); }); });
(void)({ const Value t172591 = c2_76373; const Value t172593 = get(t172591, NM(45), SITE(114605)); const double t172594 = (num(t172593) * 0.55); set(t172591, NM(45), Value(t172594), SITE(114606)); t172594; });
(void)({ const Value t172595 = P14_76370; ({ const Value t172596[] = {({ Arr* t172597 = array(2); t172597->push(listed({listed({Value((x_76377 - w_76379)), Value((y_76378 + (k_76381 * 0.5)))}), listed({Value((x_76377 + w_76379)), Value((y_76378 - (k_76381 * 0.5)))})})); spread(t172597, ({ const Value t172598 = listed({Value((-0.5)), Value(0.0), Value(0.5)}); ({ const Value t172599[] = {Value(function(w12620, "", 1, {Value(x_76377), Value(w_76379), Value(y_76378), Value(h4_76380), Value(k_76381)}, 2))}; invoke(t172598, NM(16), SITE(114607), t172599, uint32_t(1)); }); })); Value{t172597}; }), ({ const Value t172600 = T4_76369; ({ const Value t172601[] = {listed({Value(150.0), Value(168.0), Value(206.0)})}; invoke(t172600, NM(240), SITE(114608), t172601, uint32_t(1)); }); }), Value(0.7)}; invoke(t172595, NM(246), SITE(114609), t172596, uint32_t(3)); }); });
(void)({ const Value t172602 = c2_76373; const Value t172604 = get(t172602, NM(45), SITE(114610)); const double t172605 = (num(t172604) / 0.55); set(t172602, NM(45), Value(t172605), SITE(114611)); t172605; });
if (less(get(L3_76372, NM(282), SITE(114612)), Value(0.1), 1)) {
{
(void)({ const Value t172608 = ({ const Value t172606 = K_76367; ({ const Value t172607[] = {G.WHITE22_2890, Value((0.22 * num(get(L3_76372, NM(282), SITE(114613)))))}; invoke(t172606, NM(233), SITE(114614), t172607, uint32_t(2)); }); }); set(c2_76373, NM(25), t172608, SITE(114615)); t172608; });
(void)({ const Value t172609 = c2_76373; invoke(t172609, NM(159), SITE(114616), nullptr, uint32_t(0)); });
(void)({ const Value t172610 = c2_76373; ({ const Value t172611[] = {({ const Value t172612 = P14_76370; ({ const Value t172613[] = {Value((x_76377 - w_76379))}; invoke(t172612, NM(83), SITE(114617), t172613, uint32_t(1)); }); }), ({ const Value t172614 = P14_76370; ({ const Value t172615[] = {Value(((y_76378 + h4_76380) + (k_76381 * 0.5)))}; invoke(t172614, NM(241), SITE(114618), t172615, uint32_t(1)); }); })}; invoke(t172610, NM(166), SITE(114619), t172611, uint32_t(2)); }); });
(void)({ const Value t172616 = c2_76373; ({ const Value t172617[] = {({ const Value t172618 = P14_76370; ({ const Value t172619[] = {Value((x_76377 - (w_76379 * 0.2)))}; invoke(t172618, NM(83), SITE(114620), t172619, uint32_t(1)); }); }), ({ const Value t172620 = P14_76370; ({ const Value t172621[] = {Value((y_76378 + h4_76380))}; invoke(t172620, NM(241), SITE(114621), t172621, uint32_t(1)); }); })}; invoke(t172616, NM(165), SITE(114622), t172617, uint32_t(2)); }); });
(void)({ const Value t172622 = c2_76373; ({ const Value t172623[] = {({ const Value t172624 = P14_76370; ({ const Value t172625[] = {Value((x_76377 - (w_76379 * 0.7)))}; invoke(t172624, NM(83), SITE(114623), t172625, uint32_t(1)); }); }), ({ const Value t172626 = P14_76370; ({ const Value t172627[] = {Value((y_76378 - h4_76380))}; invoke(t172626, NM(241), SITE(114624), t172627, uint32_t(1)); }); })}; invoke(t172622, NM(165), SITE(114625), t172623, uint32_t(2)); }); });
(void)({ const Value t172628 = c2_76373; ({ const Value t172629[] = {({ const Value t172630 = P14_76370; ({ const Value t172631[] = {Value((x_76377 - w_76379))}; invoke(t172630, NM(83), SITE(114626), t172631, uint32_t(1)); }); }), ({ const Value t172632 = P14_76370; ({ const Value t172633[] = {Value(((y_76378 - h4_76380) + (k_76381 * 0.5)))}; invoke(t172632, NM(241), SITE(114627), t172633, uint32_t(1)); }); })}; invoke(t172628, NM(165), SITE(114628), t172629, uint32_t(2)); }); });
(void)({ const Value t172634 = c2_76373; invoke(t172634, NM(161), SITE(114629), nullptr, uint32_t(0)); });
}
}
}
} }
} }
(void)({ const Value t172635 = P14_76370; ({ const Value t172636[] = {Value((-46.0)), Value(0.0), Value(6.0), Value(3.2), ({ const Value t172637[] = {listed({Value(196.0), Value(198.0), Value(196.0)})}; call(mat5_76371, undefined, t172637, uint32_t(1)); })}; invoke(t172635, NM(82), SITE(114630), t172636, uint32_t(5)); }); });
(void)({ const Value t172638[] = {K_76367, P14_76370, Value((-43.0)), Value(3.5), G.MINT2_2896, Value(0.8)}; call(G.c4_2919, undefined, t172638, uint32_t(6)); });
return undefined;
}
// function 94261
Value w12746(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_77089 = c.fn->held_()[0];  Value i_77090 = c[0]; 
return ({ const Value t174117[] = {add(s2_77089, i_77090), Value(((((num(i_77090) / 5.0) * 2.0) - 1.0) * 0.42)), Value((0.42 + (0.16 * num(({ const Value t174118[] = {s2_77089, i_77090}; call(G.hash_226, undefined, t174118, uint32_t(2)); }))))), Value(0.24), Value(0.3), Value(10.0), Value(0.2)}; call(G.blob2_2255, undefined, t174117, uint32_t(7)); });
}
// mod2 94816
Value w12772(const Call& c) { (void)c;     Value a2_77230 = c[0]; Value n3_77231 = c[1]; 
return Value(Jmod(num(add(Value(Jmod(num(a2_77230), num(n3_77231))), n3_77231)), num(n3_77231)));
}
// can3 94861
Value w12783(const Call& c) { (void)c;     Value w_77279 = c[0]; Value h4_77280 = c[1]; 
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
Value o_77281 = ({ const Value t174450 = global(NM(5), SITE(115586)); ({ const Value t174451[] = {TX(18)}; invoke(t174450, NM(39), SITE(115587), t174451, uint32_t(1)); }); });
(void)({ const Value t174452 = w_77279; set(o_77281, NM(27), t174452, SITE(115588)); t174452; });
(void)({ const Value t174453 = h4_77280; set(o_77281, NM(40), t174453, SITE(115589)); t174453; });
return o_77281;
}
// line3 97039
Value w12851(const Call& c) { Globals& G = *now_; (void)c;     Value K_77642 = c[0]; Value i_77643 = c[1]; Value T4_77644 = c[2]; Value low9_77645 = c[3]; 
Value P14_77646 = ({ const Value t175030[] = {K_77642, T4_77644}; call(G.at6_3072, undefined, t175030, uint32_t(2)); }); Value m3_77647 = get(T4_77644, NM(235), SITE(115847)); const Value t175031 = K_77642; needObject(t175031); Value c2_77648 = get(t175031, NM(128), SITE(115848)); Value L3_77649 = get(t175031, NM(171), SITE(115849)); double H6_77650 = 9.5; double A3_77651 = 1500.0; Value f3_77652 = get(T4_77644, NM(240), SITE(115850)); double P05_77653 = Jmax((-A3_77651), (truthy(get(P14_77646, NM(3075), SITE(115854))) ? 0.0 : ((({ Value t175032 = get(get(K_77642, NM(82), SITE(115851)), NM(7), SITE(115852)); (num(t175032) - num(get(T4_77644, NM(83), SITE(115853)))); }) / num(m3_77647)) - 30.0))); double P1_77654 = Jmin(A3_77651, ((({ Value t175033 = get(K_77642, NM(300), SITE(115855)); (num(t175033) - num(get(T4_77644, NM(83), SITE(115856)))); }) / num(m3_77647)) + 30.0));
if ((P1_77654 > P05_77653)) {
{
(void)({ const Value t175034 = c2_77648; invoke(t175034, NM(159), SITE(115857), nullptr, uint32_t(0)); });
{ double e_77657 = std::floor((P05_77653 / 25.0));
for (; (e_77657 <= (P1_77654 / 25.0)); (e_77657 = (e_77657 + 1.0))) {
(void)({ const Value t175036 = c2_77648; ({ const Value t175037[] = {({ const Value t175038 = P14_77646; ({ const Value t175039[] = {Value(((e_77657 * 25.0) - 1.6))}; invoke(t175038, NM(83), SITE(115858), t175039, uint32_t(1)); }); }), ({ const Value t175040 = P14_77646; ({ const Value t175041[] = {Value((H6_77650 - 1.8))}; invoke(t175040, NM(241), SITE(115859), t175041, uint32_t(1)); }); }), Value((3.2 * num(m3_77647))), Value((((H6_77650 - 1.8) - num(({ const Value t175042[] = {Value((e_77657 * 25.0))}; call(low9_77645, undefined, t175042, uint32_t(1)); }))) * num(m3_77647)))}; invoke(t175036, NM(214), SITE(115860), t175037, uint32_t(4)); }); });
} }
(void)({ const Value t175044 = ({ const Value t175043[] = {listed({Value(158.0), Value(156.0), Value(148.0)})}; call(f3_77652, undefined, t175043, uint32_t(1)); }); set(c2_77648, NM(25), t175044, SITE(115861)); t175044; });
(void)({ const Value t175045 = c2_77648; invoke(t175045, NM(161), SITE(115862), nullptr, uint32_t(0)); });
(void)({ const Value t175046 = P14_77646; ({ const Value t175047[] = {Value(P05_77653), Value((H6_77650 - 1.9)), Value((P1_77654 - P05_77653)), Value(1.9), ({ const Value t175048[] = {listed({Value(184.0), Value(182.0), Value(174.0)})}; call(f3_77652, undefined, t175048, uint32_t(1)); }), Value(false)}; invoke(t175046, NM(82), SITE(115863), t175047, uint32_t(6)); }); });
(void)({ const Value t175049 = P14_77646; ({ const Value t175050[] = {Value(P05_77653), Value(H6_77650), Value((P1_77654 - P05_77653)), Value(1.1), ({ const Value t175051[] = {listed({Value(200.0), Value(198.0), Value(190.0)})}; call(f3_77652, undefined, t175051, uint32_t(1)); }), Value(false)}; invoke(t175049, NM(82), SITE(115864), t175050, uint32_t(6)); }); });
(void)({ const Value t175052 = P14_77646; ({ const Value t175053[] = {listed({listed({listed({Value(P05_77653), Value((H6_77650 + 1.1))}), listed({Value(P1_77654), Value((H6_77650 + 1.1))})}), listed({listed({Value(P05_77653), Value((H6_77650 - 1.9))}), listed({Value(P1_77654), Value((H6_77650 - 1.9))})})}), get(T4_77644, NM(48), SITE(115865)), Value(0.8)}; invoke(t175052, NM(246), SITE(115866), t175053, uint32_t(3)); }); });
Value po_77655 = Value(array());
{ double e_77658 = std::floor((P05_77653 / 50.0));
for (; (e_77658 <= (P1_77654 / 50.0)); (e_77658 = (e_77658 + 1.0))) {
(void)({ const Value t175055 = po_77655; ({ const Value t175056[] = {listed({listed({Value((e_77658 * 50.0)), Value((H6_77650 + 1.0))}), listed({Value((e_77658 * 50.0)), Value((H6_77650 + 7.6))}), listed({Value(((e_77658 * 50.0) + 3.0)), Value((H6_77650 + 7.4))})})}; invoke(t175055, NM(2), SITE(115867), t175056, uint32_t(1)); }); });
} }
(void)({ const Value t175057 = P14_77646; ({ const Value t175058[] = {po_77655, ({ const Value t175059[] = {listed({Value(140.0), Value(144.0), Value(146.0)})}; call(f3_77652, undefined, t175059, uint32_t(1)); }), Value(1.0)}; invoke(t175057, NM(246), SITE(115868), t175058, uint32_t(3)); }); });
(void)({ const Value t175060 = P14_77646; ({ const Value t175061[] = {listed({listed({listed({Value(P05_77653), Value((H6_77650 + 6.6))}), listed({Value(P1_77654), Value((H6_77650 + 6.6))})}), listed({listed({Value(P05_77653), Value((H6_77650 + 7.6))}), listed({Value(P1_77654), Value((H6_77650 + 7.6))})})}), get(T4_77644, NM(48), SITE(115869)), Value(0.5)}; invoke(t175060, NM(246), SITE(115870), t175061, uint32_t(3)); }); });
Value t_77656 = f63(i_77643, get(K_77642, NM(123), SITE(115871)));
if (truthy(t_77656)) {
{
Value d_77659 = get(t_77656, NM(114), SITE(115872)); double x_77660 = ({ Value t175062 = get(t_77656, NM(7), SITE(115873)); (num(t175062) - num(get(i_77643, NM(77), SITE(115874)))); }); Value L__77661 = get(t_77656, NM(58), SITE(115875)); double a2_77662 = (less(d_77659, Value(0.0), 1) ? (x_77660 - num(L__77661)) : x_77660); Value b_77663 = (less(d_77659, Value(0.0), 1) ? Value(x_77660) : add(Value(x_77660), L__77661)); double a1_77664 = Jmax(a2_77662, P05_77653); double b1_77665 = Jmin(num(b_77663), P1_77654);
if ((b1_77665 > a1_77664)) {
{
double N8_77666 = 13.0; Value w_77667 = ({ const Value t175063[] = {listed({Value(240.0), Value(242.0), Value(242.0)})}; call(f3_77652, undefined, t175063, uint32_t(1)); }); Value body3_77668 = listed({listed({Value((a2_77662 + (less(d_77659, Value(0.0), 1) ? 0.0 : N8_77666))), Value((H6_77650 + 4.4))}), listed({Value((num(b_77663) - (less(d_77659, Value(0.0), 1) ? N8_77666 : 0.0))), Value((H6_77650 + 4.4))})});
(void)({ const Value t175064 = c2_77648; invoke(t175064, NM(31), SITE(115876), nullptr, uint32_t(0)); });
(void)({ const Value t175065 = c2_77648; invoke(t175065, NM(159), SITE(115877), nullptr, uint32_t(0)); });
(void)({ const Value t175066 = c2_77648; ({ const Value t175067[] = {({ const Value t175068 = P14_77646; ({ const Value t175069[] = {Value(P05_77653)}; invoke(t175068, NM(83), SITE(115878), t175069, uint32_t(1)); }); }), Value(0.0), Value(((P1_77654 - P05_77653) * num(m3_77647))), Value(9999.0)}; invoke(t175066, NM(214), SITE(115879), t175067, uint32_t(4)); }); });
(void)({ const Value t175070 = c2_77648; invoke(t175070, NM(290), SITE(115880), nullptr, uint32_t(0)); });

(void)({ const Value t175071 = P14_77646; ({ const Value t175072[] = {element(element(body3_77668, 0.0), 0.0), Value((H6_77650 + 0.9)), Value(({ Value t175073 = element(element(body3_77668, 1.0), 0.0); (num(t175073) - num(element(element(body3_77668, 0.0), 0.0))); })), Value(3.5), w_77667, Value(false)}; invoke(t175071, NM(82), SITE(115881), t175072, uint32_t(6)); }); });
(void)f12852((num(b_77663) - N8_77666), 1.0, P14_77646, H6_77650, N8_77666, w_77667);
(void)f12852((a2_77662 + N8_77666), (-1.0), P14_77646, H6_77650, N8_77666, w_77667);
(void)({ const Value t175074 = P14_77646; ({ const Value t175075[] = {Value((a2_77662 + 3.0)), Value((H6_77650 + 1.5)), Value((num(L__77661) - 6.0)), Value(0.5), ({ const Value t175076[] = {listed({Value(32.0), Value(72.0), Value(160.0)})}; call(f3_77652, undefined, t175076, uint32_t(1)); }), Value(false)}; invoke(t175074, NM(82), SITE(115882), t175075, uint32_t(6)); }); });
(void)({ const Value t175077 = c2_77648; invoke(t175077, NM(159), SITE(115883), nullptr, uint32_t(0)); });
{ double q2_77673 = std::floor((a1_77664 / 1.3));
for (; (q2_77673 <= (b1_77665 / 1.3)); (q2_77673 = (q2_77673 + 1.0))) {
{
double X_77674 = (q2_77673 * 1.3);
if ((((X_77674 > (a2_77662 + (N8_77666 * 0.8))) && (X_77674 < (num(b_77663) - (N8_77666 * 0.8)))) && (std::fabs(Jmod((X_77674 - a2_77662), 25.0)) > 2.4))) {
(void)({ const Value t175079 = c2_77648; ({ const Value t175080[] = {({ const Value t175081 = P14_77646; ({ const Value t175082[] = {Value(X_77674)}; invoke(t175081, NM(83), SITE(115884), t175082, uint32_t(1)); }); }), ({ const Value t175083 = P14_77646; ({ const Value t175084[] = {Value((H6_77650 + 3.5))}; invoke(t175083, NM(241), SITE(115885), t175084, uint32_t(1)); }); }), Value((0.75 * num(m3_77647))), Value(Jmax(1.0, (0.75 * num(m3_77647))))}; invoke(t175079, NM(214), SITE(115886), t175080, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t175092 = ({ const Value t175085 = K_77642; ({ const Value t175086[] = {({ const Value t175087 = K_77642; ({ const Value t175088[] = {({ const Value t175089 = L3_77649; ({ const Value t175090[] = {listed({Value(62.0), Value(74.0), Value(88.0)})}; invoke(t175089, NM(267), SITE(115887), t175090, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(216.0)}), ({ const Value t175091[] = {K_77642}; call(G.eve3_2965, undefined, t175091, uint32_t(1)); })}; invoke(t175087, NM(234), SITE(115888), t175088, uint32_t(3)); }); })}; invoke(t175085, NM(233), SITE(115889), t175086, uint32_t(1)); }); }); set(c2_77648, NM(25), t175092, SITE(115890)); t175092; });
(void)({ const Value t175093 = c2_77648; invoke(t175093, NM(161), SITE(115891), nullptr, uint32_t(0)); });
double hx7_77670 = (less(d_77659, Value(0.0), 1) ? (num(b_77663) - 2.0) : (a2_77662 + 2.0));
if (less(({ const Value t175094[] = {K_77642}; call(G.eve3_2965, undefined, t175094, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t175095[] = {K_77642, ({ const Value t175096 = P14_77646; ({ const Value t175097[] = {Value(hx7_77670)}; invoke(t175096, NM(83), SITE(115892), t175097, uint32_t(1)); }); }), ({ const Value t175098 = P14_77646; ({ const Value t175099[] = {Value((H6_77650 + 1.7))}; invoke(t175098, NM(241), SITE(115893), t175099, uint32_t(1)); }); }), Value((9.0 * num(m3_77647))), listed({Value(255.0), Value(250.0), Value(230.0)}), Value((0.5 * num(({ const Value t175100[] = {K_77642}; call(G.eve3_2965, undefined, t175100, uint32_t(1)); }))))}; call(G.glow2_2242, undefined, t175095, uint32_t(6)); });
}
(void)({ const Value t175101 = c2_77648; invoke(t175101, NM(38), SITE(115894), nullptr, uint32_t(0)); });
}
}
}
}
}
}
for (Walk t175102(listed({Value((-1.0)), Value(1.0)})); t175102.next();) { Value e_77675 = t175102.now();
if ((({ Value t175106 = ({ const Value t175103 = P14_77646; ({ const Value t175104[] = {Value((num(e_77675) * A3_77651))}; invoke(t175103, NM(83), SITE(115895), t175104, uint32_t(1)); }); }); less(t175106, Value(({ Value t175105 = get(get(K_77642, NM(82), SITE(115896)), NM(7), SITE(115897)); (num(t175105) - (90.0 * num(m3_77647))); })), 1); }) && ({ Value t175110 = ({ const Value t175107 = P14_77646; ({ const Value t175108[] = {Value((num(e_77675) * A3_77651))}; invoke(t175107, NM(83), SITE(115898), t175108, uint32_t(1)); }); }); less(t175110, ({ Value t175109 = get(K_77642, NM(300), SITE(115899)); add(t175109, Value((90.0 * num(m3_77647)))); }), 0); }))) {
{
double y02_77676 = ({ Value t175113 = ({ const Value t175111[] = {Value(((num(e_77675) * A3_77651) - 60.0))}; call(low9_77645, undefined, t175111, uint32_t(1)); }); Jmin(Jmin((-14.0), num(t175113)), num(({ const Value t175112[] = {Value(((num(e_77675) * A3_77651) + 60.0))}; call(low9_77645, undefined, t175112, uint32_t(1)); }))); });
(void)({ const Value t175114 = P14_77646; ({ const Value t175115[] = {listed({listed({Value(((num(e_77675) * A3_77651) - 60.0)), Value(y02_77676)}), listed({Value(((num(e_77675) * A3_77651) - 46.0)), Value(14.0), Value(((num(e_77675) * A3_77651) - 20.0)), Value(22.0)}), listed({Value((num(e_77675) * A3_77651)), Value(30.0), Value(((num(e_77675) * A3_77651) + 24.0)), Value(21.0)}), listed({Value(((num(e_77675) * A3_77651) + 50.0)), Value(14.0), Value(((num(e_77675) * A3_77651) + 62.0)), Value(y02_77676)})}), ({ const Value t175116[] = {listed({Value(73.0), Value(89.0), Value(57.0)})}; call(f3_77652, undefined, t175116, uint32_t(1)); })}; invoke(t175114, NM(481), SITE(115900), t175115, uint32_t(2)); }); });
(void)({ const Value t175117 = P14_77646; ({ const Value t175118[] = {listed({listed({Value((({ double t175119 = (num(e_77675) * A3_77651); (t175119 - (num(e_77675) * 34.0)); }) - 5.0)), Value((H6_77650 - 0.5))}), listed({Value((({ double t175120 = (num(e_77675) * A3_77651); (t175120 - (num(e_77675) * 34.0)); }) - 5.0)), Value((H6_77650 + 5.0))}), listed({Value(({ double t175121 = (num(e_77675) * A3_77651); (t175121 - (num(e_77675) * 34.0)); })), Value((H6_77650 + 7.4))}), listed({Value((({ double t175122 = (num(e_77675) * A3_77651); (t175122 - (num(e_77675) * 34.0)); }) + 5.0)), Value((H6_77650 + 5.0))}), listed({Value((({ double t175123 = (num(e_77675) * A3_77651); (t175123 - (num(e_77675) * 34.0)); }) + 5.0)), Value((H6_77650 - 0.5))})}), ({ const Value t175124[] = {listed({Value(176.0), Value(174.0), Value(166.0)})}; call(f3_77652, undefined, t175124, uint32_t(1)); })}; invoke(t175117, NM(245), SITE(115901), t175118, uint32_t(2)); }); });
{ double k_77677 = 0.0;
for (; (k_77677 < 16.0); (k_77677 = (k_77677 + 1.0))) {
(void)({ const Value t175126[] = {K_77642, P14_77646, Value(({ double t175127 = ((num(e_77675) * A3_77651) - 54.0); (t175127 + (k_77677 * 7.2)); })), Value((15.0 + (7.0 * num(({ const Value t175128 = T4_77644; ({ const Value t175129[] = {Value((50.0 + k_77677))}; invoke(t175128, NM(126), SITE(115902), t175129, uint32_t(1)); }); }))))), (truthy(Jmod(k_77677, 3.0)) ? TX(2330) : TX(8545)), ({ const Value t175130[] = {({ Value t175131 = get(i_77643, NM(106), SITE(115903)); add(t175131, Value(k_77677)); }), Value(6.0)}; call(G.mod2_3019, undefined, t175130, uint32_t(2)); }), null, Value((2.0 + (16.0 * std::sin((((k_77677 + 0.5) / 16.0) * M_PI)))))}; call(G.grow2_3006, undefined, t175126, uint32_t(8)); });
} }
}
}
}
return undefined;
}
// bamboogrove 97392
Value w12885(const Call& c) { Globals& G = *now_; (void)c;     Value K_77910 = c[0]; Value i_77911 = c[1]; Value T4_77912 = c[2]; 
Value P14_77913 = ({ const Value t175799[] = {K_77910, T4_77912}; call(G.at6_3072, undefined, t175799, uint32_t(2)); }); Value f3_77914 = ({ const Value t175800[] = {K_77910}; call(G.near6_2238, undefined, t175800, uint32_t(1)); }); Value s2_77915 = get(i_77911, NM(106), SITE(116259)); Value dim12_77916 = listed({listed({Value((-21.6)), Value(0.0)})});
{ double e_77918 = 0.0;
for (; (e_77918 <= 28.0); (e_77918 = (e_77918 + 1.0))) {
{
double u_77919 = (((e_77918 / 28.0) * 2.0) - 1.0);
(void)({ const Value t175802 = dim12_77916; ({ const Value t175803[] = {listed({Value(((u_77919 * 21.4) + ((std::fabs(u_77919) > 0.9) ? (0.5 * num(({ const Value t175804[] = {s2_77915, Value(3.0), Value(e_77918)}; call(G.noise_227, undefined, t175804, uint32_t(3)); }))) : 0.0))), Value(((14.6 - (7.5 * Jpow(std::fabs(u_77919), 7.0))) + (1.1 * num(({ const Value t175805[] = {s2_77915, Value(5.0), Value((e_77918 * 0.8))}; call(G.noise_227, undefined, t175805, uint32_t(3)); })))))})}; invoke(t175802, NM(2), SITE(116260), t175803, uint32_t(1)); }); });
}
} }
(void)({ const Value t175806 = dim12_77916; ({ const Value t175807[] = {listed({Value(21.6), Value(0.0)})}; invoke(t175806, NM(2), SITE(116261), t175807, uint32_t(1)); }); });
(void)({ const Value t175808 = P14_77913; ({ const Value t175809[] = {dim12_77916, ({ const Value t175810 = K_77910; ({ const Value t175811[] = {({ const Value t175812 = K_77910; ({ const Value t175813[] = {({ const Value t175814 = get(K_77910, NM(171), SITE(116262)); ({ const Value t175815[] = {listed({Value(78.0), Value(93.0), Value(58.0)})}; invoke(t175814, NM(267), SITE(116263), t175815, uint32_t(1)); }); }), G.BLACK20_2948, Value(0.3)}; invoke(t175812, NM(234), SITE(116264), t175813, uint32_t(3)); }); })}; invoke(t175810, NM(233), SITE(116265), t175811, uint32_t(1)); }); }), Value(false)}; invoke(t175808, NM(245), SITE(116266), t175809, uint32_t(3)); }); });
{ double q2_77920 = 0.0;
for (; (q2_77920 < 3.0); (q2_77920 = (q2_77920 + 1.0))) {
{
Value l_77921 = Value(array()); Value n3_77922 = ({ Value t175817 = listed({Value(34.0), Value(26.0), Value(18.0)}); element(t175817, q2_77920); });
{ double e_77923 = 0.0;
for (; less(Value(e_77923), n3_77922, 0); (e_77923 = (e_77923 + 1.0))) {
{
double x_77924 = ((-21.0) + ((42.0 * ({ double t175820 = e_77923; (t175820 + (0.8 * num(({ const Value t175819[] = {s2_77915, Value(e_77923), Value(q2_77920)}; call(G.hash_226, undefined, t175819, uint32_t(3)); })))); })) / num(n3_77922))); double sw_77925 = ({ double t175825 = (({ double t175823 = (0.5 + (0.5 * q2_77920)); (t175823 * std::sin(({ double t175822 = ({ double t175821 = (num(get(K_77910, NM(123), SITE(116267))) * 0.5); (t175821 + (e_77923 * 0.7)); }); (t175822 + q2_77920); }))); }) * 0.22); (t175825 * (1.0 + (num(({ const Value t175824 = get(get(K_77910, NM(120), SITE(116268)), NM(273), SITE(116269)); truthy(t175824) ? t175824 : Value(0.0); })) * 0.1))); }); double h4_77926 = (15.0 + (4.0 * num(({ const Value t175826[] = {s2_77915, Value(e_77923), Value((q2_77920 + 5.0))}; call(G.hash_226, undefined, t175826, uint32_t(3)); }))));
(void)({ const Value t175827 = l_77921; ({ const Value t175828[] = {listed({listed({Value(x_77924), Value(0.0)}), listed({Value((x_77924 + (sw_77925 * 0.3))), Value((h4_77926 * 0.5))}), listed({Value(((x_77924 + sw_77925) + (0.6 * (num(({ const Value t175829[] = {s2_77915, Value(e_77923), Value(9.0)}; call(G.hash_226, undefined, t175829, uint32_t(3)); })) - 0.5)))), Value(h4_77926)})})}; invoke(t175827, NM(2), SITE(116270), t175828, uint32_t(1)); }); });
}
} }
(void)({ const Value t175830 = P14_77913; ({ const Value t175831[] = {l_77921, ({ const Value t175832 = K_77910; ({ const Value t175833[] = {({ const Value t175834 = K_77910; ({ const Value t175835[] = {({ const Value t175836 = get(K_77910, NM(171), SITE(116271)); ({ const Value t175837[] = {({ Value t175838 = listed({listed({Value(98.0), Value(113.0), Value(72.0)}), listed({Value(126.0), Value(144.0), Value(92.0)}), listed({Value(152.0), Value(170.0), Value(110.0)})}); element(t175838, q2_77920); })}; invoke(t175836, NM(267), SITE(116272), t175837, uint32_t(1)); }); }), get(get(K_77910, NM(171), SITE(116273)), NM(78), SITE(116274)), Value(0.14)}; invoke(t175834, NM(234), SITE(116275), t175835, uint32_t(3)); }); })}; invoke(t175832, NM(233), SITE(116276), t175833, uint32_t(1)); }); }), Value(Jmax(1.0, ({ double t175839 = (0.09 + (0.045 * q2_77920)); (t175839 * num(get(P14_77913, NM(235), SITE(116277)))); })))}; invoke(t175830, NM(246), SITE(116278), t175831, uint32_t(3)); }); });
}
} }
{ double e_77927 = 0.0;
for (; (e_77927 < 18.0); (e_77927 = (e_77927 + 1.0))) {
(void)({ const Value t175841 = P14_77913; ({ const Value t175842[] = {({ const Value t175843[] = {add(s2_77915, Value(e_77927)), Value(((-21.0) + ((42.0 * (e_77927 + 0.5)) / 18.0))), Value((14.4 + (3.0 * num(({ const Value t175844[] = {s2_77915, Value(e_77927), Value(3.0)}; call(G.hash_226, undefined, t175844, uint32_t(3)); }))))), Value(2.9), Value(1.9), Value(13.0), Value(0.34)}; call(G.blob2_2255, undefined, t175843, uint32_t(7)); }), ({ const Value t175845[] = {({ Value t175846 = listed({listed({Value(111.0), Value(129.0), Value(79.0)}), listed({Value(125.0), Value(145.0), Value(90.0)}), listed({Value(99.0), Value(117.0), Value(72.0)})}); element(t175846, Jmod(e_77927, 3.0)); })}; call(f3_77914, undefined, t175845, uint32_t(1)); }), Value(false)}; invoke(t175841, NM(245), SITE(116279), t175842, uint32_t(3)); }); });
} }
(void)({ const Value t175847 = P14_77913; ({ const Value t175848[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-1.0)), Value(1.6)}), listed({Value(1.0), Value(1.6)}), listed({Value(3.4), Value(0.0)})}), ({ const Value t175849[] = {listed({Value(196.0), Value(184.0), Value(156.0)})}; call(f3_77914, undefined, t175849, uint32_t(1)); }), Value(false)}; invoke(t175847, NM(245), SITE(116280), t175848, uint32_t(3)); }); });
Value fe_77917 = Value(array());
{ double e_77928 = 0.0;
for (; (e_77928 < 42.0); (e_77928 = (e_77928 + 1.0))) {
if ((std::fabs(((-21.0) + e_77928)) > 3.0)) {
(void)({ const Value t175851 = fe_77917; ({ const Value t175852[] = {listed({listed({Value(((-21.0) + e_77928)), Value(0.0)}), listed({Value(((-20.8) + e_77928)), Value(1.5)})})}; invoke(t175851, NM(2), SITE(116281), t175852, uint32_t(1)); }); });
}
} }
(void)({ const Value t175853 = P14_77913; ({ const Value t175854[] = {fe_77917, ({ const Value t175855[] = {listed({Value(150.0), Value(130.0), Value(92.0)})}; call(f3_77914, undefined, t175855, uint32_t(1)); }), Value(Jmax(1.0, (0.24 * num(get(P14_77913, NM(235), SITE(116282))))))}; invoke(t175853, NM(246), SITE(116283), t175854, uint32_t(3)); }); });
(void)({ const Value t175856 = P14_77913; ({ const Value t175857[] = {listed({listed({listed({Value((-21.0)), Value(1.2)}), listed({Value((-3.0)), Value(1.2)})}), listed({listed({Value(3.4), Value(1.2)}), listed({Value(21.0), Value(1.2)})})}), ({ const Value t175858[] = {listed({Value(106.0), Value(88.0), Value(62.0)})}; call(f3_77914, undefined, t175858, uint32_t(1)); }), Value(1.2)}; invoke(t175856, NM(246), SITE(116284), t175857, uint32_t(3)); }); });
if (less(get(get(K_77910, NM(171), SITE(116285)), NM(263), SITE(116286)), Value(0.3), 1)) {
{
(void)({ const Value t175859[] = {K_77910, get(i_77911, NM(77), SITE(116287)), get(i_77911, NM(108), SITE(116288)), Value(1.0), s2_77915, Value(1.0)}; call(G.crowd_3074, undefined, t175859, uint32_t(6)); });
(void)({ const Value t175860[] = {K_77910, get(i_77911, NM(77), SITE(116289)), Value((num(get(i_77911, NM(108), SITE(116290))) - 0.8)), s2_77915, Value(40.0), Value(0.9), Value(object())}; call(G.goes_3076, undefined, t175860, uint32_t(7)); });
}
}
return undefined;
}
// policebox 98687
Value w13013(const Call& c) { Globals& G = *now_; (void)c;     Value K_78790 = c[0]; Value q2_78791 = c[1]; Value T4_78792 = c[2]; 
Value P14_78793 = ({ const Value t178348[] = {K_78790, T4_78792}; call(G.at7_3111, undefined, t178348, uint32_t(2)); }); Value f3_78794 = ({ const Value t178349[] = {K_78790}; call(G.near6_2238, undefined, t178349, uint32_t(1)); }); const Value t178350 = K_78790; needObject(t178350); Value L3_78795 = get(t178350, NM(171), SITE(117651));
(void)({ const Value t178351 = T4_78792; ({ const Value t178352[] = {get(T4_78792, NM(7), SITE(117652)), get(T4_78792, NM(8), SITE(117653)), Value(2.2)}; invoke(t178351, NM(315), SITE(117654), t178352, uint32_t(3)); }); });
(void)({ const Value t178353 = P14_78793; ({ const Value t178354[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(3.0), ({ const Value t178355[] = {listed({Value(214.0), Value(208.0), Value(194.0)})}; call(f3_78794, undefined, t178355, uint32_t(1)); })}; invoke(t178353, NM(82), SITE(117655), t178354, uint32_t(5)); }); });
(void)({ const Value t178356 = P14_78793; ({ const Value t178357[] = {Value((-0.4)), Value(0.0), Value(1.2), Value(2.2), ({ const Value t178358 = K_78790; ({ const Value t178359[] = {({ const Value t178360 = K_78790; ({ const Value t178361[] = {({ const Value t178362 = L3_78795; ({ const Value t178363[] = {listed({Value(116.0), Value(130.0), Value(138.0)})}; invoke(t178362, NM(267), SITE(117656), t178363, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(224.0)}), Value((0.3 + (0.6 * num(({ const Value t178364[] = {K_78790}; call(G.eve3_2965, undefined, t178364, uint32_t(1)); })))))}; invoke(t178360, NM(234), SITE(117657), t178361, uint32_t(3)); }); })}; invoke(t178358, NM(233), SITE(117658), t178359, uint32_t(1)); }); })}; invoke(t178356, NM(82), SITE(117659), t178357, uint32_t(5)); }); });
(void)({ const Value t178365 = P14_78793; ({ const Value t178366[] = {Value(1.0), Value(1.0), Value(0.8), Value(1.0), ({ const Value t178367 = K_78790; ({ const Value t178368[] = {({ const Value t178369 = K_78790; ({ const Value t178370[] = {({ const Value t178371 = L3_78795; ({ const Value t178372[] = {listed({Value(116.0), Value(130.0), Value(138.0)})}; invoke(t178371, NM(267), SITE(117660), t178372, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(224.0)}), Value((0.3 + (0.6 * num(({ const Value t178373[] = {K_78790}; call(G.eve3_2965, undefined, t178373, uint32_t(1)); })))))}; invoke(t178369, NM(234), SITE(117661), t178370, uint32_t(3)); }); })}; invoke(t178367, NM(233), SITE(117662), t178368, uint32_t(1)); }); })}; invoke(t178365, NM(82), SITE(117663), t178366, uint32_t(5)); }); });
(void)({ const Value t178374 = P14_78793; ({ const Value t178375[] = {Value((-2.2)), Value(2.95), Value(4.4), Value(0.3), ({ const Value t178376[] = {listed({Value(110.0), Value(114.0), Value(118.0)})}; call(f3_78794, undefined, t178376, uint32_t(1)); })}; invoke(t178374, NM(82), SITE(117664), t178375, uint32_t(5)); }); });
(void)({ const Value t178377 = P14_78793; ({ const Value t178378[] = {Value((-1.9)), Value(2.3), Value(1.4), Value(0.5), ({ const Value t178379[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_78794, undefined, t178379, uint32_t(1)); })}; invoke(t178377, NM(82), SITE(117665), t178378, uint32_t(5)); }); });
(void)({ const Value t178380 = P14_78793; ({ const Value t178381[] = {TX(8657), Value((-1.2)), Value(2.42), Value(0.34), ({ const Value t178382[] = {listed({Value(40.0), Value(44.0), Value(60.0)})}; call(f3_78794, undefined, t178382, uint32_t(1)); })}; invoke(t178380, NM(37), SITE(117666), t178381, uint32_t(5)); }); });
(void)({ const Value t178383 = P14_78793; ({ const Value t178384[] = {TX(8658), Value((-1.2)), Value(1.9), Value(0.2), ({ const Value t178385[] = {listed({Value(60.0), Value(64.0), Value(76.0)})}; call(f3_78794, undefined, t178385, uint32_t(1)); })}; invoke(t178383, NM(37), SITE(117667), t178384, uint32_t(5)); }); });
(void)({ const Value t178386 = P14_78793; ({ const Value t178387[] = {Value(0.2), Value(2.66), Value(0.15), ({ const Value t178388 = K_78790; ({ const Value t178389[] = {({ const Value t178390 = K_78790; ({ const Value t178391[] = {({ const Value t178392 = L3_78795; ({ const Value t178393[] = {listed({Value(206.0), Value(50.0), Value(44.0)})}; invoke(t178392, NM(267), SITE(117668), t178393, uint32_t(1)); }); }), G.RED15_2949, Value((0.4 + (0.6 * num(({ const Value t178394[] = {K_78790}; call(G.eve3_2965, undefined, t178394, uint32_t(1)); })))))}; invoke(t178390, NM(234), SITE(117669), t178391, uint32_t(3)); }); })}; invoke(t178388, NM(233), SITE(117670), t178389, uint32_t(1)); }); })}; invoke(t178386, NM(231), SITE(117671), t178387, uint32_t(4)); }); });
(void)({ const Value t178395[] = {K_78790, ({ const Value t178396 = P14_78793; ({ const Value t178397[] = {Value(0.2)}; invoke(t178396, NM(83), SITE(117672), t178397, uint32_t(1)); }); }), ({ const Value t178398 = P14_78793; ({ const Value t178399[] = {Value(2.66)}; invoke(t178398, NM(241), SITE(117673), t178399, uint32_t(1)); }); }), Value((1.6 * num(get(P14_78793, NM(235), SITE(117674))))), G.RED15_2949, Value((0.15 + (0.5 * num(({ const Value t178400[] = {K_78790}; call(G.eve3_2965, undefined, t178400, uint32_t(1)); })))))}; call(G.glow2_2242, undefined, t178395, uint32_t(6)); });
if (less(({ const Value t178401[] = {K_78790}; call(G.hourOf_2954, undefined, t178401, uint32_t(1)); }), Value(7.0), 1)) {
(void)({ const Value t178402 = K_78790; ({ const Value t178403[] = {Value((num(get(q2_78791, NM(77), SITE(117675))) - 1.1)), Value((num(get(q2_78791, NM(108), SITE(117676))) - 0.3)), ({ Obj* t178404 = object(5); copyInto(t178404, ({ const Value t178405 = K_78790; ({ const Value t178406[] = {get(q2_78791, NM(110), SITE(117677))}; invoke(t178405, NM(353), SITE(117678), t178406, uint32_t(1)); }); })); t178404->put(NM(130), TX(8659)); t178404->put(NM(131), TX(8660)); t178404->put(NM(143), Value(1.0)); t178404->put(NM(144), TX(8660)); Value{t178404}; })}; invoke(t178402, NM(125), SITE(117679), t178403, uint32_t(3)); }); });
}
(void)({ const Value t178407 = P14_78793; ({ const Value t178408[] = {Value(2.4), Value(0.0), Value(0.9), Value(0.9), ({ const Value t178409[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_78794, undefined, t178409, uint32_t(1)); })}; invoke(t178407, NM(82), SITE(117680), t178408, uint32_t(5)); }); });
return undefined;
}
// r 98897
Value f13035(double n4_78942, Value q2_78922, Box* j_78927, double k_78929) { Globals& G = *now_; 
return ({ const Value t178888[] = {({ double t178889 = (num(get(q2_78922, NM(110), SITE(117988))) * 13.0); add(Value(t178889), j_78927->v); }), Value(k_78929), Value(n4_78942)}; call(G.hash_226, undefined, t178888, uint32_t(3)); });
}
// SHORE2 99670
Value w13118(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79362 = c[0]; Value X_79363 = c[1]; 
return Value(({ double t179816 = (92.0 + (14.0 * num(({ const Value t179814[] = {sd_79362, Value(620.0), Value((num(X_79363) / 420.0))}; call(G.noise_227, undefined, t179814, uint32_t(3)); })))); (t179816 + (5.0 * num(({ const Value t179815[] = {sd_79362, Value(621.0), Value((num(X_79363) / 120.0))}; call(G.noise_227, undefined, t179815, uint32_t(3)); })))); }));
}
// alp 99686
Value w13122(const Call& c) { Globals& G = *now_; (void)c;     Value X_79384 = c[0]; Value z_79385 = c[1]; Value base10_79386 = c[2]; Value k_79387 = c[3]; Value sd_79388 = c[4]; 
Value n3_79389 = ({ const Value t179847[] = {sd_79388, k_79387, X_79384, Value(((num(z_79385) * 0.42) + 230.0)), Value(((num(z_79385) * 0.15) + 70.0)), Value(((num(z_79385) * 0.05) + 22.0))}; call(G.N34_3159, undefined, t179847, uint32_t(6)); }); double off3_79390 = Jmax(0.0, (num(z_79385) - 38.0)); Value open11_79391 = ({ const Value t179848[] = {z_79385, Value(function(w13123, "", 1, {sd_79388, X_79384}, 2))}; call(G.softly2_3174, undefined, t179848, uint32_t(2)); }); Value r_79392 = ({ const Value t179849[] = {sd_79388, add(k_79387, Value(100.0)), X_79384, Value(((num(z_79385) * 0.24) + 420.0))}; call(G.ribs2_3161, undefined, t179849, uint32_t(4)); });
if (less(z_79385, Value(60.0), 0)) {
return Value((num(base10_79386) - ((off3_79390 * 0.3) * num(open11_79391))));
}
Value hill2_79393 = add(base10_79386, Value(((Jmin(off3_79390, 1000.0) * 0.5) * ({ double t179850 = (0.45 + (0.8 * num(r_79392))); (t179850 + (0.3 * num(n3_79389))); })))); double out10_79394 = (less(z_79385, Value(1500.0), 0) ? (num(base10_79386) - (Jmin((off3_79390 * 0.5), 260.0) * (0.8 + (0.4 * num(n3_79389))))) : ({ double t179853 = ({ double t179852 = ({ double t179851 = (num(base10_79386) - 260.0); (t179851 + (640.0 * num(r_79392))); }); (t179852 + (less(z_79385, Value(5000.0), 1) ? (260.0 * num(r_79392)) : 0.0)); }); (t179853 + (less(z_79385, Value(12000.0), 1) ? (500.0 * num(r_79392)) : 0.0)); }));
return Value(Jmax(1.0, num(({ const Value t179854[] = {hill2_79393, Value(out10_79394), open11_79391}; call(G.mix3_223, undefined, t179854, uint32_t(3)); }))));
}
// function 100898
Value w13206(const Call& c) { (void)c;   const Value a2_79702 = c.fn->held_()[0]; const Value b_79703 = c.fn->held_()[1];  Value q2_79707 = c[0]; 
return Value((less(get(q2_79707, NM(77), SITE(118918)), a2_79702, 3) && less(get(q2_79707, NM(77), SITE(118919)), b_79703, 0)));
}
// constructor 101396
Value w13221(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value scene3_79747 = c[0]; 
(void)({ const Value t180468 = scene3_79747; set(self, NM(128), t180468, SITE(118945)); t180468; });
(void)({ const Value t180469 = construct(global(NM(396), SITE(118946)), nullptr, uint32_t(0)); set(self, NM(235), t180469, SITE(118947)); t180469; });
return self;
}
// p 101707
Value f13268(double q2_80084) { 
return listed({Value((1.5 * std::cos((((q2_80084 * M_PI) / 5.0) - 0.5)))), Value((2.8 + (1.5 * std::sin((((q2_80084 * M_PI) / 5.0) - 0.5)))))});
}
// scaffold 103312
Value w13350(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80598 = c[0]; Value w_80599 = c[1]; Value d_80600 = c[2]; Value t181841 = c[3]; if (t181841.undef()) t181841 = Value(2.0); Value levels_80601 = t181841; 
(void)({ const Value t181842 = self; ({ const Value t181843[] = {add(X_80598, Value((num(w_80599) / 2.0))), d_80600}; invoke(t181842, NM(53), SITE(119717), t181843, uint32_t(2)); }); });
Value bam_80602 = listed({Value(176.0), Value(148.0), Value(92.0)}); double n3_80603 = std::ceil((num(w_80599) / 2.2)); double H6_80604 = ((num(levels_80601) * 1.75) + 1.1);
for (Walk t181844(listed({d_80600, add(d_80600, Value(1.3))})); t181844.next();) { Value e_80605 = t181844.now();
{ double i_80606 = 0.0;
for (; (i_80606 <= n3_80603); (i_80606 = (i_80606 + 1.0))) {
{
Value x_80607 = add(X_80598, Value(((i_80606 * num(w_80599)) / n3_80603)));
(void)({ const Value t181846 = self; ({ const Value t181847[] = {x_80607, e_80605, Value(0.0), Value((H6_80604 + (0.25 * std::sin(num(add(Value((i_80606 * 5.3)), e_80605)))))), Value(0.085), ({ const Value t181848[] = {bam_80602, Value((equal(e_80605, d_80600) ? 1.0 : 0.84))}; call(G.dim6_3307, undefined, t181848, uint32_t(2)); })}; invoke(t181846, NM(460), SITE(119718), t181847, uint32_t(6)); }); });
}
} }
}
{ double l_80608 = 0.0;
for (; less(Value(l_80608), levels_80601, 0); (l_80608 = (l_80608 + 1.0))) {
{
double y_80609 = (1.75 + (l_80608 * 1.75));
for (Walk t181850(listed({Value((num(d_80600) - 0.05)), add(d_80600, Value(1.35))})); t181850.next();) { Value e_80610 = t181850.now();
{
(void)({ const Value t181851 = self; ({ const Value t181852[] = {Value((num(X_80598) - 0.4)), Value((y_80609 - 0.12)), e_80610, add(add(X_80598, w_80599), Value(0.35)), Value((y_80609 - 0.08)), e_80610, Value(0.08), ({ const Value t181853[] = {bam_80602, Value(0.94)}; call(G.dim6_3307, undefined, t181853, uint32_t(2)); })}; invoke(t181851, NM(576), SITE(119719), t181852, uint32_t(8)); }); });
(void)({ const Value t181854 = self; ({ const Value t181855[] = {Value((num(X_80598) - 0.3)), Value((y_80609 + 0.82)), e_80610, add(add(X_80598, w_80599), Value(0.4)), Value((y_80609 + 0.86)), e_80610, Value(0.07), ({ const Value t181856[] = {bam_80602, Value(0.9)}; call(G.dim6_3307, undefined, t181856, uint32_t(2)); })}; invoke(t181854, NM(576), SITE(119720), t181855, uint32_t(8)); }); });
}
}
(void)({ const Value t181857 = self; ({ const Value t181858[] = {Value((num(X_80598) - 0.1)), add(add(X_80598, w_80599), Value(0.1)), add(d_80600, Value(0.05)), add(d_80600, Value(1.2)), Value((y_80609 - 0.04)), Value((y_80609 + 0.03)), ({ const Value t181859[] = {get(G.C2_3308, NM(621), SITE(119721)), Value((1.0 + (0.1 * l_80608)))}; call(G.dim6_3307, undefined, t181859, uint32_t(2)); })}; invoke(t181857, NM(82), SITE(119722), t181858, uint32_t(7)); }); });
{ Value x_80611 = add(X_80598, Value(0.4));
for (; ({ Value t181861 = x_80611; less(t181861, Value((num(add(X_80598, w_80599)) - 0.2)), 0); }); (void)(x_80611 = add(x_80611, Value(0.78)))) {
if (less(({ const Value t181862 = self; invoke(t181862, NM(126), SITE(119723), nullptr, uint32_t(0)); }), Value(0.86), 0)) {
(void)({ const Value t181863 = self; ({ const Value t181864[] = {x_80611, add(d_80600, Value(0.5)), Value((y_80609 + 0.04)), Value((less(({ const Value t181865 = self; invoke(t181865, NM(126), SITE(119724), nullptr, uint32_t(0)); }), Value(0.55), 0) ? 1.0 : 0.0))}; invoke(t181863, NM(1659), SITE(119725), t181864, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t181866 = self; ({ const Value t181867[] = {X_80598, Value(0.2), Value((num(d_80600) - 0.07)), add(X_80598, Value((num(w_80599) * 0.5))), Value((H6_80604 - 0.9)), Value((num(d_80600) - 0.07)), Value(0.07), ({ const Value t181868[] = {bam_80602, Value(0.96)}; call(G.dim6_3307, undefined, t181868, uint32_t(2)); })}; invoke(t181866, NM(576), SITE(119726), t181867, uint32_t(8)); }); });
return undefined;
}
// drums 103556
Value w13373(const Call& c) { Globals& G = *now_; (void)c;     Value K_80765 = c[0]; Value a2_80766 = c[1]; Value b_80767 = c[2]; 
{ double X_80768 = (std::ceil((num(a2_80766) / 6.0)) * 6.0);
for (; less(Value(X_80768), b_80767, 0); (void)(X_80768 = (X_80768 + 6.0))) {
{
bool w_80769 = less(({ const Value t182216[] = {Value(80.0), Value(X_80768), add(get(K_80765, NM(77), SITE(119891)), Value(2.0))}; call(G.hash_226, undefined, t182216, uint32_t(3)); }), Value(0.5), 0);
for (Walk t182217(listed({listed({Value(0.0), Value(0.3), (w_80769 ? get(G.C2_3308, NM(332), SITE(119892)) : get(G.C2_3308, NM(2258), SITE(119893)))}), listed({Value(0.3), Value(0.6), (w_80769 ? listed({Value(150.0), Value(66.0), Value(52.0)}) : get(G.C2_3308, NM(332), SITE(119894)))}), listed({Value(0.6), Value(0.88), (w_80769 ? get(G.C2_3308, NM(332), SITE(119895)) : get(G.C2_3308, NM(2258), SITE(119896)))})})); t182217.next();) { const Value t182218 = listOf(t182217.now()); Value y02_80770 = element(t182218, 0.0); Value y12_80771 = element(t182218, 1.0); Value c2_80772 = element(t182218, 2.0);
(void)({ const Value t182219 = K_80765; ({ const Value t182220[] = {Value(X_80768), Value((X_80768 + 0.58)), Value(0.05), Value(0.63), y02_80770, y12_80771, ({ const Value t182221[] = {c2_80772, Value(0.95)}; call(G.dim6_3307, undefined, t182221, uint32_t(2)); })}; invoke(t182219, NM(82), SITE(119897), t182220, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// near 105796
Value w13524(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_81554 = c[0]; Value b_81555 = c[1]; 
Value w_81556 = get(self, NM(4), SITE(121095)); Value T4_81557 = construct(global(NM(454), SITE(121096)), nullptr, uint32_t(0));
for (Walk t184321(listed({a2_81554, b_81555})); t184321.next();) { Value s2_81561 = t184321.now();
{
Value t2_81562 = get(({ const Value t184322 = w_81556; ({ const Value t184323[] = {s2_81561}; invoke(t184322, NM(87), SITE(121097), t184323, uint32_t(1)); }); }), NM(1290), SITE(121098));
if (truthy(({ const Value t184327 = ({ const Value t184325 = t2_81562; !truthy(t184325) ? t184325 : Value(({ Value t184324 = get(t2_81562, NM(75), SITE(121099)); less(t184324, Value((num(a2_81554) - 60.0)), 1); })); }); !truthy(t184327) ? t184327 : Value(({ Value t184326 = get(t2_81562, NM(77), SITE(121100)); less(t184326, add(b_81555, Value(60.0)), 0); })); }))) {
(void)({ const Value t184328 = T4_81557; ({ const Value t184329[] = {t2_81562}; invoke(t184328, NM(232), SITE(121101), t184329, uint32_t(1)); }); });
}
}
}
if (!truthy(get(T4_81557, NM(177), SITE(121102)))) {
{
for (Walk t184330(({ const Value t184331 = w_81556; ({ const Value t184332[] = {Value((num(a2_81554) - 60.0)), add(b_81555, Value(60.0)), TX(47)}; invoke(t184331, NM(74), SITE(121103), t184332, uint32_t(3)); }); })); t184330.next();) { Value t2_81563 = t184330.now();
if ((({ Value t184333 = get(t2_81563, NM(75), SITE(121104)); less(t184333, Value((num(a2_81554) - 60.0)), 1); }) && ({ Value t184334 = get(t2_81563, NM(77), SITE(121105)); less(t184334, add(b_81555, Value(60.0)), 0); }))) {
(void)({ const Value t184335 = T4_81557; ({ const Value t184336[] = {({ const Value t184337 = self; ({ const Value t184338[] = {t2_81563}; invoke(t184337, NM(107), SITE(121106), t184338, uint32_t(1)); }); })}; invoke(t184335, NM(232), SITE(121107), t184336, uint32_t(1)); }); });
}
}
}
}
Value domes2_81558 = ({ const Value t184340 = ({ const Value t184339[] = {w_81556, Value((num(a2_81554) - 60.0)), add(b_81555, Value(60.0))}; call(G.domesNear_2676, undefined, t184339, uint32_t(3)); }); ({ const Value t184341[] = {Value(function(w13525, "", 1, {a2_81554, b_81555}, 2))}; invoke(t184340, NM(52), SITE(121108), t184341, uint32_t(1)); }); }); Value locks2_81559 = ({ const Value t184342[] = {w_81556, Value((num(a2_81554) - 20.0)), add(b_81555, Value(20.0))}; call(G.locksNear_2649, undefined, t184342, uint32_t(3)); });
if (((!truthy(get(T4_81557, NM(177), SITE(121109))) && !truthy(lengthOf(domes2_81558, SITE(121110)))) && !truthy(lengthOf(locks2_81559, SITE(121111))))) {
return null;
}
Value t_81560 = ({ const Value t184344 = element(({ Arr* t184343 = array(1); spread(t184343, T4_81557); Value{t184343}; }), 0.0); truthy(t184344) ? t184344 : null; });
return made(SHAPE(1970), {t_81560, (truthy(t_81560) ? ({ const Value t184345 = get(t_81560, NM(76), SITE(121112)); ({ const Value t184346[] = {Value(function(w13526, "", 1, {a2_81554, b_81555}, 2))}; invoke(t184345, NM(52), SITE(121113), t184346, uint32_t(1)); }); }) : Value(array())), domes2_81558, locks2_81559});
}
// band5 105900
Value f13547(Value l_81656, Value oa_81657, Value ua_81658, Value ob_81659, Value ub_81660, Value col_81661, Value k_81662, Value F6_81638, Value L3_81629, Value pt_81640, Value W8_81641, Value cache2_81637, Value sc_81628, Value out10_81630, Value S03_81635) { 
{ double i_81663 = 0.0;
for (; ({ double t184506 = (i_81663 + 1.0); less(Value(t184506), lengthOf(l_81656, SITE(121286)), 0); }); (i_81663 = (i_81663 + 1.0))) {
{
Value a2_81664 = f13544(element(l_81656, i_81663), cache2_81637, sc_81628, out10_81630); Value b_81665 = f13544(element(l_81656, (i_81663 + 1.0)), cache2_81637, sc_81628, out10_81630); Value c2_81667 = (equal(Value(kindOf(col_81661)), TX(111)) ? ({ const Value t184507[] = {a2_81664, b_81665}; call(col_81661, undefined, t184507, uint32_t(2)); }) : col_81661);
if (!truthy(c2_81667)) {
continue;
}
Value va_81668 = ({ Value t184508 = f13548(oa_81657, a2_81664); add(t184508, Value((num(f13548(ua_81658, a2_81664)) * 0.7))); }); Value vb_81669 = ({ Value t184509 = f13548(ob_81659, a2_81664); add(t184509, Value((num(f13548(ub_81660, a2_81664)) * 0.7))); });
(void)({ const Value t184510 = L3_81629; ({ Arr* t184511 = array(7); t184511->push(({ Value t184512 = f13548(oa_81657, a2_81664); f13545(a2_81664, t184512, f13548(ua_81658, a2_81664), out10_81630); })); t184511->push(({ Value t184513 = f13548(oa_81657, b_81665); f13545(b_81665, t184513, f13548(ua_81658, b_81665), out10_81630); })); t184511->push(({ Value t184514 = f13548(ob_81659, b_81665); f13545(b_81665, t184514, f13548(ub_81660, b_81665), out10_81630); })); t184511->push(({ Value t184515 = f13548(ob_81659, a2_81664); f13545(a2_81664, t184515, f13548(ub_81660, a2_81664), out10_81630); })); t184511->push(c2_81667); t184511->push(k_81662); spread(t184511, (equal(k_81662, Value(18.0)) ? Value(array()) : listed({f13546(a2_81664, va_81668, S03_81635), f13546(b_81665, va_81668, S03_81635), f13546(b_81665, vb_81669, S03_81635), f13546(a2_81664, vb_81669, S03_81635)}))); const Value t184511r = invoke(t184510, NM(1626), SITE(121287), t184511->a, uint32_t(t184511->n)); keep(t184511); t184511r; }); });
}
} }
return undefined;
}
Value w13547(const Call& c) { (void)c; const Value F6_81638 = c.fn->held_()[0]; const Value L3_81629 = c.fn->held_()[1]; const Value pt_81640 = c.fn->held_()[2]; const Value W8_81641 = c.fn->held_()[3]; const Value cache2_81637 = c.fn->held_()[4]; const Value sc_81628 = c.fn->held_()[5]; const Value out10_81630 = c.fn->held_()[6]; const Value S03_81635 = c.fn->held_()[7]; return Value(f13547(c[0], c[1], c[2], c[3], c[4], c[5], c[6], F6_81638, L3_81629, pt_81640, W8_81641, cache2_81637, sc_81628, out10_81630, S03_81635)); }
// function 106501
Value w13717(const Call& c) { (void)c;   const Value o_82495 = c.fn->held_()[0]; const Value x_82501 = c.fn->held_()[1];  Value f3_82502 = c[0]; 
return Value((num(add(({ const Value t185658[] = {f3_82502}; call(o_82495, undefined, t185658, uint32_t(1)); }), x_82501)) - 0.06));
}
// P14 106936
Value f13785(Value f3_82878, Value o_82879, Value u_82880, Value out10_82865) { 
return listed({({ Value t186269 = get(f3_82878, NM(7), SITE(122483)); add(t186269, Value((num(get(f3_82878, NM(128), SITE(122484))) * num(o_82879)))); }), add(Value(({ Value t186270 = get(f3_82878, NM(200), SITE(122485)); (num(t186270) - num(get(out10_82865, NM(8), SITE(122486)))); })), u_82880), ({ Value t186271 = get(f3_82878, NM(108), SITE(122487)); add(t186271, Value((num(get(f3_82878, NM(115), SITE(122488))) * num(o_82879)))); })});
}
// ease6 108375
Value w13864(const Call& c) { Globals& G = *now_; (void)c;     Value x_83110 = c[0]; 
(void)(x_83110 = ({ const Value t186594[] = {x_83110}; call(G.clamp12_3444, undefined, t186594, uint32_t(1)); }));
return Value(({ double t186596 = ({ Value t186595 = x_83110; (num(t186595) * num(x_83110)); }); (t186596 * (3.0 - (2.0 * num(x_83110)))); }));
}
// function 110450
Value w13945(const Call& c) { Globals& G = *now_; (void)c;   const Value who4_83423 = c.fn->held_()[0]; const Value gl_83417 = c.fn->held_()[1];   
double w_83424 = 96.0; Value c2_83425 = ({ const Value t187399 = global(NM(5), SITE(123299)); ({ const Value t187400[] = {TX(18)}; invoke(t187399, NM(39), SITE(123300), t187400, uint32_t(1)); }); });
(void)({ const double t187401 = (G.FANS_3286 * w_83424); set(c2_83425, NM(27), Value(t187401), SITE(123301)); t187401; });
(void)({ const double t187402 = ((G.FRAMES_3287 * 2.0) * w_83424); set(c2_83425, NM(40), Value(t187402), SITE(123302)); t187402; });
(void)({ Value t187405 = ({ const Value t187403 = c2_83425; ({ const Value t187404[] = {TX(19), made(SHAPE(291), {Value(true)})}; invoke(t187403, NM(41), SITE(123303), t187404, uint32_t(2)); }); }); f3816(t187405, w_83424, Value(function(w13946, "", 1, {}, 2)), who4_83423); });
Value t_83426 = ({ const Value t187406 = gl_83417; ({ const Value t187407[] = {get(c2_83425, NM(27), SITE(123304)), get(c2_83425, NM(40), SITE(123305))}; invoke(t187406, NM(1321), SITE(123306), t187407, uint32_t(2)); }); });
(void)({ const Value t187408 = gl_83417; ({ const Value t187409[] = {t_83426, c2_83425}; invoke(t187408, NM(161), SITE(123307), t187409, uint32_t(2)); }); });
return t_83426;
}
// rowAt 110620
Value w13972(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_83529 = c[0]; Value side7_83530 = c[1]; Value j_83531 = c[2]; 
double n3_83532 = (less(side7_83530, Value(0.0), 0) ? 0.0 : 1.0);
Value h4_83533 = element(element(get(q2_83529, NM(182), SITE(123516)), n3_83532), j_83531);
if (!equal(h4_83533, ({ 0.0; undefined; }))) {
return h4_83533;
}
Value p_83534 = ({ const Value t187651 = q2_83529; Value t187650 = get(t187651, NM(221), SITE(123517)); if (!truthy(t187650)) { t187650 = ({ const Value t187652 = self; ({ const Value t187653[] = {get(q2_83529, NM(77), SITE(123519)), get(q2_83529, NM(924), SITE(123520))}; invoke(t187652, NM(173), SITE(123521), t187653, uint32_t(2)); }); }); set(t187651, NM(221), t187650, SITE(123518)); } t187650; }); Value cut3_83535 = ((equal(j_83531, Value(2.0)) && !truthy(get(self, NM(325), SITE(123524)))) ? ({ const Value t187654[] = {get(self, NM(4), SITE(123522)), get(p_83534, NM(77), SITE(123523))}; call(G.front4_3260, undefined, t187654, uint32_t(2)); }) : null); Value d_83536 = (!equal(cut3_83535, null) ? ({ const Value t187655[] = {cut3_83535}; call(G.wing_3259, undefined, t187655, uint32_t(1)); }) : element(G.NEARD_3573, j_83531)); Value e_83537 = (less(side7_83530, Value(0.0), 0) ? get(p_83534, NM(1665), SITE(123525)) : get(p_83534, NM(1666), SITE(123526)));
(void)({ Value t187658 = element(get(q2_83529, NM(126), SITE(123527)), n3_83532); ({ const double t187657 = std::fabs(num(({ const Value t187656[] = {p_83534, Value((num(side7_83530) * num(add(e_83537, d_83536))))}; call(G.bow2_3193, undefined, t187656, uint32_t(2)); }))); put(t187658, j_83531, Value(t187657)); t187657; }); });
Value M7_83538 = ({ const Value t187663 = get(self, NM(325), SITE(123528)); !truthy(t187663) ? t187663 : (({ Value t187662 = get(q2_83529, NM(1302), SITE(123535)); equal(t187662, ({ 0.0; undefined; })); }) ? ({ const Value t187661 = ({ const Value t187659 = get(self, NM(325), SITE(123529)); ({ const Value t187660[] = {get(p_83534, NM(77), SITE(123530)), get(p_83534, NM(77), SITE(123531))}; invoke(t187659, NM(197), SITE(123532), t187660, uint32_t(2)); }); }); set(q2_83529, NM(1302), t187661, SITE(123533)); t187661; }) : get(q2_83529, NM(1302), SITE(123534))); }); Value z_83539 = ({ const Value t187664 = self; ({ const Value t187665[] = {p_83534, Value((num(side7_83530) * num(add(e_83537, d_83536))))}; invoke(t187664, NM(3098), SITE(123536), t187665, uint32_t(2)); }); });
Value y_83540 = (truthy(({ const bool t187670 = (less(j_83531, Value(2.0), 0) && !truthy(({ const Value t187668[] = {get(self, NM(4), SITE(123539)), get(p_83534, NM(77), SITE(123540))}; call(G.at8_3285, undefined, t187668, uint32_t(2)); }))); !t187670 ? Value(t187670) : ({ const Value t187669 = M7_83538; truthy(t187669) ? t187669 : Value(!truthy(get(p_83534, NM(1781), SITE(123541)))); }); })) ? Value((num(get(p_83534, NM(200), SITE(123537))) - 0.02)) : ({ const Value t187666 = self; ({ const Value t187667[] = {p_83534, side7_83530, add(e_83537, d_83536), z_83539}; invoke(t187666, NM(760), SITE(123538), t187667, uint32_t(4)); }); }));
if (truthy(M7_83538)) {
(void)(y_83540 = (truthy(get(p_83534, NM(1781), SITE(123546))) ? ({ const Value t187671 = get(self, NM(325), SITE(123542)); ({ const Value t187672[] = {M7_83538, p_83534, z_83539, d_83536, y_83540}; invoke(t187671, NM(1347), SITE(123543), t187672, uint32_t(5)); }); }) : ({ const Value t187673 = get(self, NM(325), SITE(123544)); ({ const Value t187674[] = {M7_83538, p_83534, d_83536, y_83540}; invoke(t187673, NM(380), SITE(123545), t187674, uint32_t(4)); }); })));
}
return ({ Value t187676 = element(get(q2_83529, NM(182), SITE(123547)), n3_83532); ({ const Value t187675 = y_83540; put(t187676, j_83531, t187675); t187675; }); });
}
// lot 110705
Value w13982(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83631 = c[0]; Value z_83632 = c[1]; Value side7_83633 = c[2]; 
Value sd_83634 = add(get(get(self, NM(4), SITE(123646)), NM(106), SITE(123647)), side7_83633); double i_83635 = std::floor((num(X_83631) / 64.0)); Value n3_83636 = ({ const Value t187813[] = {z_83632}; call(G.rowOf2_3206, undefined, t187813, uint32_t(1)); }); Value r_83637 = ({ const Value t187814[] = {sd_83634, Value(91.0), Value(i_83635), n3_83636}; call(G.hash_226, undefined, t187814, uint32_t(4)); }); double k_83638 = (0.96 + (0.08 * num(({ const Value t187815[] = {sd_83634, Value(92.0), Value(std::floor((num(X_83631) / 16.0))), n3_83636}; call(G.hash_226, undefined, t187815, uint32_t(4)); }))));
return ({ const Value t187816 = (((num(X_83631) - (i_83635 * 64.0)) < 11.0) ? listed({Value(104.0), Value(105.0), Value(106.0)}) : ((less(r_83637, Value(0.16), 0) && less(z_83632, Value(62.0), 1)) ? listed({Value(98.0), Value(116.0), Value(80.0)}) : (less(r_83637, Value(0.5), 0) ? listed({Value(146.0), Value(144.0), Value(138.0)}) : (less(r_83637, Value(0.78), 0) ? listed({Value(132.0), Value(132.0), Value(130.0)}) : listed({Value(156.0), Value(150.0), Value(142.0)}))))); ({ const Value t187817[] = {Value(function(w13983, "", 1, {Value(k_83638)}, 2))}; invoke(t187816, NM(16), SITE(123648), t187817, uint32_t(1)); }); });
}
// U2 110823
Value f14008(Value q3_83788) { 
return listed({element(get(q3_83788, NM(221), SITE(124176)), 0.0), add(element(get(q3_83788, NM(221), SITE(124177)), 1.0), Value(0.7)), element(get(q3_83788, NM(221), SITE(124178)), 2.0)});
}
// function 110892
Value w14021(const Call& c) { Globals& G = *now_; (void)c;   const Value w_83657 = c.fn->held_()[0]; const Value sm_83764 = c.fn->held_()[1];  Value v_83832 = c[0]; 
return Value((num(v_83832) * (0.93 + (0.1 * num(({ const Value t188361[] = {get(w_83657, NM(106), SITE(124202)), Value(83.0), Value(double(i32(num(sm_83764)) | i32(0.0)))}; call(G.hash_226, undefined, t188361, uint32_t(3)); }))))));
}
// function 110992
Value w14056(const Call& c) { (void)c;   const Value p_83918 = c.fn->held_()[0];  Value q2_83924 = c[0]; 
return Value((({ Value t188439 = get(p_83918, NM(77), SITE(124318)); less(t188439, Value((num(get(q2_83924, NM(95), SITE(124319))) - 0.1)), 1); }) && ({ Value t188440 = get(p_83918, NM(77), SITE(124320)); less(t188440, add(get(q2_83924, NM(96), SITE(124321)), Value(0.1)), 0); })));
}
// function 111165
Value w14085(const Call& c) { (void)c;   Box* X_84106 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value t_84108 = c[0]; 
return Value((({ Value t188828 = X_84106->v; less(t188828, get(t_84108, NM(77), SITE(124590)), 1); }) && ({ Value t188829 = X_84106->v; less(t188829, get(t_84108, NM(75), SITE(124591)), 0); })));
}
// lid 115824
Value w14464(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85837 = c[0]; 
(void)({ const Value t193680 = P14_85837; ({ const Value t193681[] = {({ const Value t193682[] = {Value((-122.0)), Value(94.0), Value(122.0), Value(104.0)}; call(G.bx_3628, undefined, t193682, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t193680, NM(181), SITE(128065), t193681, uint32_t(3)); }); });
return undefined;
}
// back 115938
Value w14474(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85852 = c[0]; 
(void)({ const Value t193793[] = {P14_85852, TX(8958)}; call(G.line5_3651, undefined, t193793, uint32_t(2)); });
(void)({ const Value t193794[] = {P14_85852, listed({listed({Value(60.0), Value(50.0)}), listed({Value(73.0), Value(50.0)}), listed({Value(73.0), Value(82.0)}), listed({Value(60.4), Value(82.0)})}), TX(8830), Value(true), Value(1.4)}; call(G.lam_6673, undefined, t193794, uint32_t(5)); });
(void)({ const Value t193795 = P14_85852; ({ const Value t193796[] = {({ const Value t193797[] = {Value(62.0), Value(20.0), Value(86.0), Value(21.0), Value(2.5)}; call(G.pan2_3630, undefined, t193797, uint32_t(5)); }), TX(1416), Value(0.6)}; invoke(t193795, NM(181), SITE(128095), t193796, uint32_t(3)); }); });
(void)({ const Value t193798[] = {P14_85852, Value(74.0)}; call(G.keip_3699, undefined, t193798, uint32_t(2)); });
(void)({ const Value t193799 = P14_85852; ({ const Value t193800[] = {({ const Value t193801[] = {Value((-8.0)), Value(92.0), Value(8.0), Value(95.0), Value(1.0)}; call(G.bx_3628, undefined, t193801, uint32_t(5)); }), TX(2510)}; invoke(t193799, NM(181), SITE(128096), t193800, uint32_t(2)); }); });
(void)({ const Value t193802 = P14_85852; ({ const Value t193803[] = {TX(1421), ({ const Value t193804[] = {Value((-8.0)), Value(177.0), Value(8.0), Value(179.0), Value(0.8)}; call(G.bx_3628, undefined, t193804, uint32_t(5)); })}; invoke(t193802, NM(257), SITE(128097), t193803, uint32_t(2)); }); });
return undefined;
}
// first 117297
Value w14579(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86108 = c[0]; Value back5_86109 = c[1]; 
if (!truthy(back5_86109)) {
(void)f4609(P14_86108, 92.0, 88.0, 46.0, undefined);
} else {
(void)f4609(P14_86108, 92.0, 88.0, 46.0, undefined);
}
(void)({ const Value t195056 = P14_86108; ({ const Value t195057[] = {({ const Value t195058[] = {Value((-46.0)), Value(58.0), Value(46.0), Value(128.0), Value(4.0)}; call(G.bx_3628, undefined, t195058, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t195056, NM(181), SITE(128474), t195057, uint32_t(2)); }); });
(void)({ const Value t195059 = P14_86108; ({ const Value t195060[] = {({ const Value t195061[] = {Value(46.0), Value(84.0), Value(72.0), Value(92.0)}; call(G.bx_3628, undefined, t195061, uint32_t(4)); }), TX(2510)}; invoke(t195059, NM(96), SITE(128475), t195060, uint32_t(2)); }); });
(void)({ const Value t195062 = P14_86108; ({ const Value t195063[] = {({ const Value t195064[] = {Value((-54.5)), Value(279.0), Value((-49.5)), Value(285.0), Value(1.0)}; call(G.bx_3628, undefined, t195064, uint32_t(5)); }), TX(2510)}; invoke(t195062, NM(181), SITE(128476), t195063, uint32_t(2)); }); });
(void)({ const Value t195065 = P14_86108; ({ const Value t195066[] = {({ const Value t195067[] = {Value((-57.0)), Value(284.0), Value((-47.0)), Value(297.0), Value(4.0)}; call(G.bx_3628, undefined, t195067, uint32_t(5)); }), TX(1426)}; invoke(t195065, NM(181), SITE(128477), t195066, uint32_t(2)); }); });
(void)({ const Value t195068 = P14_86108; ({ const Value t195069[] = {({ const Value t195070[] = {Value((-57.0)), Value(284.0), Value((-47.0)), Value(297.0), Value(4.0)}; call(G.bx_3628, undefined, t195070, uint32_t(5)); }), Value(284.0), Value(297.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t195068, NM(236), SITE(128478), t195069, uint32_t(4)); }); });
return undefined;
}
// leg 117562
Value w14596(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86152 = c[0]; Value h4_86153 = c[1]; Value k_86154 = c[2]; Value f3_86155 = c[3]; Value col_86156 = c[4]; Value t195386 = c[5]; if (t195386.undef()) t195386 = Value(15.0); Value w_86157 = t195386; Value t195387 = c[6]; if (t195387.undef()) t195387 = listed({Value(26.0), Value(24.0), Value(23.0)}); Value shoe_86158 = t195387; 
(void)({ const Value t195388 = P14_86152; ({ const Value t195389[] = {glue({TX(1643), element(f3_86155, 0.0), TX(1), add(element(f3_86155, 1.0), Value(5.0)), TX(2502), element(k_86154, 0.0), TX(1), element(k_86154, 1.0)}), Value((num(w_86157) * 0.82)), col_86156, Value(1.0)}; invoke(t195388, NM(1805), SITE(128585), t195389, uint32_t(4)); }); });
(void)({ const Value t195390 = P14_86152; ({ const Value t195391[] = {glue({TX(1643), element(h4_86153, 0.0), TX(1), element(h4_86153, 1.0), TX(2502), element(k_86154, 0.0), TX(1), element(k_86154, 1.0)}), w_86157, col_86156, Value(1.0)}; invoke(t195390, NM(1805), SITE(128586), t195391, uint32_t(4)); }); });
(void)({ const Value t195392 = P14_86152; ({ const Value t195393[] = {glue({TX(1643), ({ Value t195394 = element(f3_86155, 0.0); add(t195394, Value((num(w_86157) * 0.2))); }), TX(1), add(element(f3_86155, 1.0), Value(6.0)), TX(2502), ({ Value t195395 = element(k_86154, 0.0); add(t195395, Value((num(w_86157) * 0.22))); }), TX(1), element(k_86154, 1.0), TX(2502), ({ Value t195396 = element(h4_86153, 0.0); add(t195396, Value((num(w_86157) * 0.2))); }), TX(1), add(element(h4_86153, 1.0), Value(2.0))}), Value((num(w_86157) * 0.3)), TX(1424), Value(0.22)}; invoke(t195392, NM(1805), SITE(128587), t195393, uint32_t(4)); }); });
(void)({ const Value t195397 = P14_86152; ({ const Value t195398[] = {({ const Value t195399[] = {Value((num(element(f3_86155, 0.0)) - 5.0)), Value((num(element(f3_86155, 1.0)) - 4.0)), add(element(f3_86155, 0.0), Value(6.0)), add(element(f3_86155, 1.0), Value(7.0)), Value(3.4)}; call(G.bx_3628, undefined, t195399, uint32_t(5)); }), shoe_86158}; invoke(t195397, NM(96), SITE(128588), t195398, uint32_t(2)); }); });
return undefined;
}
// back 117922
Value w14615(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86235 = c[0]; 
Value d_86236 = ({ const Value t195957[] = {Value(48.0), Value(44.0), Value(90.0), Value(46.0), Value(5.0)}; call(G.pan2_3630, undefined, t195957, uint32_t(5)); });
(void)({ const Value t195958 = P14_86235; ({ const Value t195959[] = {d_86236, Value(0.7), TX(2505), Value(0.8)}; invoke(t195958, NM(183), SITE(128786), t195959, uint32_t(4)); }); });
(void)({ const Value t195960 = P14_86235; ({ const Value t195961[] = {d_86236, Value(48.0), Value(90.0), listed({listed({Value(0.0), TX(1424), Value(0.14)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t195960, NM(236), SITE(128787), t195961, uint32_t(4)); }); });
(void)({ const Value t195962 = P14_86235; ({ const Value t195963[] = {({ const Value t195964[] = {Value((-62.0)), Value(62.0), Value(62.0), Value(65.0)}; call(G.bx_3628, undefined, t195964, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t195962, NM(181), SITE(128788), t195963, uint32_t(3)); }); });
(void)({ const Value t195965[] = {P14_86235, listed({listed({Value(50.0), Value(68.0)}), listed({Value(61.0), Value(68.0)}), listed({Value(61.0), Value(90.0)}), listed({Value(50.0), Value(90.0)})}), TX(9101), Value(true), Value(1.6), TX(1423)}; call(G.lam_6673, undefined, t195965, uint32_t(6)); });
(void)({ const Value t195966 = P14_86235; ({ const Value t195967[] = {({ const Value t195968[] = {Value((-60.0)), Value(30.0), Value(60.0), Value(42.0), Value(3.0)}; call(G.bx_3628, undefined, t195968, uint32_t(5)); }), TX(1423)}; invoke(t195966, NM(181), SITE(128789), t195967, uint32_t(2)); }); });
(void)({ const Value t195969 = P14_86235; ({ const Value t195970[] = {({ const Value t195971[] = {Value((-60.0)), Value(30.0), Value(60.0), Value(42.0), Value(3.0)}; call(G.bx_3628, undefined, t195971, uint32_t(5)); }), Value(30.0), Value(42.0), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.4), TX(1424), Value(0.1)}), listed({Value(0.6), TX(1575), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t195969, NM(236), SITE(128790), t195970, uint32_t(4)); }); });
(void)({ const Value t195972 = P14_86235; ({ const Value t195973[] = {({ const Value t195974[] = {Value((-60.0)), Value(30.0), Value(60.0), Value(42.0), Value(3.0)}; call(G.bx_3628, undefined, t195974, uint32_t(5)); }), Value(0.5), TX(1424), Value(0.6)}; invoke(t195972, NM(183), SITE(128791), t195973, uint32_t(4)); }); });
(void)({ const Value t195975 = P14_86235; ({ const Value t195976[] = {Value(0.0), Value(54.0), Value(28.0), Value(14.0)}; invoke(t195975, NM(573), SITE(128792), t195976, uint32_t(4)); }); });
for (Walk t195977(listed({Value(16.0), Value(28.0), Value(40.0)})); t195977.next();) { Value x_86237 = t195977.now();
(void)({ const Value t195978 = P14_86235; ({ const Value t195979[] = {({ const Value t195980[] = {x_86237, Value(95.0), Value(2.4)}; call(G.ov_3629, undefined, t195980, uint32_t(3)); }), (equal(x_86237, Value(28.0)) ? TX(1426) : TX(45))}; invoke(t195978, NM(96), SITE(128793), t195979, uint32_t(2)); }); });
}
(void)({ const Value t195981[] = {P14_86235, Value((-34.0)), Value(26.0), Value(2.6)}; call(G.pipe2_3643, undefined, t195981, uint32_t(4)); });
return undefined;
}
// function 118869
Value w14697(const Call& c) { (void)c;   const Value P14_86409 = c.fn->held_()[0];   
return f4603(P14_86409, 124.0, 138.0, 112.0);
}
// arc 125158
Value w14982(const Call& c) { (void)c;     Value x_88040 = c[0]; Value y_88041 = c[1]; Value r_88042 = c[2]; Value R3_88043 = c[3]; Value a2_88044 = c[4]; Value b_88045 = c[5]; 
double n3_88047 = Jmax(2.0, std::ceil((std::fabs((num(b_88045) - num(a2_88044))) / 8.0))); Value o_88048 = Value(array());
{ double i_88051 = 0.0;
for (; (i_88051 <= n3_88047); (i_88051 = (i_88051 + 1.0))) {
(void)({ const Value t209110 = o_88048; ({ const Value t209111[] = {f14983(R3_88043, add(a2_88044, Value((({ double t209112 = (num(b_88045) - num(a2_88044)); (t209112 * i_88051); }) / n3_88047))), x_88040, y_88041)}; invoke(t209110, NM(2), SITE(133383), t209111, uint32_t(1)); }); });
} }
{ double i_88052 = n3_88047;
for (; (i_88052 >= 0.0); (i_88052 = (i_88052 - 1.0))) {
(void)({ const Value t209114 = o_88048; ({ const Value t209115[] = {f14983(r_88042, add(a2_88044, Value((({ double t209116 = (num(b_88045) - num(a2_88044)); (t209116 * i_88052); }) / n3_88047))), x_88040, y_88041)}; invoke(t209114, NM(2), SITE(133384), t209115, uint32_t(1)); }); });
} }
return add(add(TX(1643), ({ const Value t209117 = o_88048; ({ const Value t209118[] = {TX(2502)}; invoke(t209117, NM(17), SITE(133385), t209118, uint32_t(1)); }); })), TX(2503));
}
// front 125493
Value w14993(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88092 = c[0]; 
(void)({ const Value t209705 = P14_88092; ({ const Value t209706[] = {Value(74.0), Value(32.7), Value(24.6)}; invoke(t209705, NM(539), SITE(133611), t209706, uint32_t(3)); }); });
(void)({ const Value t209707 = P14_88092; ({ const Value t209708[] = {TX(11659), TX(1424)}; invoke(t209707, NM(181), SITE(133612), t209708, uint32_t(2)); }); });
(void)({ const Value t209709 = P14_88092; ({ const Value t209710[] = {TX(11660), TX(1766)}; invoke(t209709, NM(181), SITE(133613), t209710, uint32_t(2)); }); });
(void)({ const Value t209711 = P14_88092; ({ const Value t209712[] = {TX(11661), TX(1416)}; invoke(t209711, NM(96), SITE(133614), t209712, uint32_t(2)); }); });
Value O2_88093 = ({ const Value t209713[] = {listed({listed({Value(70.0), Value(12.6), Value(1.0)}), listed({Value(80.0), Value(13.4)}), listed({Value(86.4), Value(18.0)}), listed({Value(88.0), Value(27.0)}), listed({Value(89.0), Value(38.0)}), listed({Value(89.2), Value(50.0)}), listed({Value(87.6), Value(60.0)}), listed({Value(84.4), Value(69.0)}), listed({Value(80.0), Value(77.4)}), listed({Value(74.0), Value(86.0)}), listed({Value(66.4), Value(94.6), Value(1.0)}), listed({Value(60.0), Value(105.6)}), listed({Value(53.2), Value(119.0)}), listed({Value(47.4), Value(129.0)}), listed({Value(40.6), Value(133.4)}), listed({Value(22.0), Value(135.4)}), listed({Value(0.0), Value(136.0)})})}; call(G.hull5_3865, undefined, t209713, uint32_t(1)); });
(void)({ const Value t209714[] = {P14_88092, O2_88093, Value(89.2), Value(136.0), made(SHAPE(2078), {Value(0.3)})}; call(G.shell3_3869, undefined, t209714, uint32_t(5)); });
(void)({ const Value t209715[] = {P14_88092, ({ const Value t209716[] = {listed({listed({Value(0.0), Value(96.4)}), listed({Value(40.0), Value(95.4)}), listed({Value(62.4), Value(93.6), Value(1.0)}), listed({Value(63.8), Value(96.0), Value(1.0)}), listed({Value(54.6), Value(114.0)}), listed({Value(47.6), Value(126.4)}), listed({Value(44.0), Value(129.4)}), listed({Value(38.0), Value(130.8)}), listed({Value(0.0), Value(132.4)})})}; call(G.hull5_3865, undefined, t209716, uint32_t(1)); }), ({ const Value t209717[] = {listed({listed({Value(0.0), Value(97.8)}), listed({Value(40.0), Value(96.8)}), listed({Value(60.6), Value(95.2), Value(1.0)}), listed({Value(52.0), Value(112.0)}), listed({Value(45.4), Value(124.4)}), listed({Value(42.0), Value(127.2)}), listed({Value(36.0), Value(128.6)}), listed({Value(0.0), Value(130.2)})})}; call(G.hull5_3865, undefined, t209717, uint32_t(1)); }), Value(96.0), Value(130.0), listed({listed({Value(17.0), Value(97.0), Value(21.0), Value(15.0)})})}; call(G.pane7_3870, undefined, t209715, uint32_t(6)); });
(void)({ const Value t209718 = P14_88092; ({ const Value t209719[] = {TX(11662), Value(0.9), TX(1424)}; invoke(t209718, NM(183), SITE(133615), t209719, uint32_t(3)); }); });
(void)({ const Value t209720 = P14_88092; ({ const Value t209721[] = {TX(11663), Value(0.9), TX(1424)}; invoke(t209720, NM(183), SITE(133616), t209721, uint32_t(3)); }); });
(void)({ const Value t209722 = P14_88092; ({ const Value t209723[] = {({ const Value t209724[] = {listed({listed({Value(0.0), Value(68.0)}), listed({Value(44.0), Value(67.2)}), listed({Value(74.0), Value(71.6), Value(1.0)}), listed({Value(70.4), Value(82.0)}), listed({Value(62.0), Value(92.6), Value(1.0)}), listed({Value(40.0), Value(94.6)}), listed({Value(0.0), Value(95.6)})})}; call(G.hull5_3865, undefined, t209724, uint32_t(1)); }), Value(67.0), Value(95.6), listed({listed({Value(0.0), TX(1355), Value(0.7)}), listed({Value(0.45), TX(1355), Value(0.28)}), listed({Value(1.0), TX(1416), Value(0.25)})})}; invoke(t209722, NM(236), SITE(133617), t209723, uint32_t(4)); }); });
(void)({ const Value t209725 = P14_88092; ({ const Value t209726[] = {TX(11664), Value(0.5), TX(2505), Value(0.8)}; invoke(t209725, NM(1805), SITE(133618), t209726, uint32_t(4)); }); });
(void)({ const Value t209727 = P14_88092; ({ const Value t209728[] = {TX(11665), TX(1416), Value(0.5)}; invoke(t209727, NM(96), SITE(133619), t209728, uint32_t(3)); }); });
(void)({ const Value t209729 = P14_88092; ({ const Value t209730[] = {TX(11666), Value(0.8), TX(1355), Value(0.6)}; invoke(t209729, NM(1805), SITE(133620), t209730, uint32_t(4)); }); });
(void)({ const Value t209731 = P14_88092; ({ const Value t209732[] = {TX(11667), Value(66.0), Value(93.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t209731, NM(1806), SITE(133621), t209732, uint32_t(4)); }); });
(void)({ const Value t209733 = P14_88092; ({ const Value t209734[] = {({ const Value t209735[] = {listed({listed({Value(0.0), Value(52.8)}), listed({Value(36.0), Value(52.8)}), listed({Value(42.0), Value(54.0)}), listed({Value(44.6), Value(58.0), Value(1.0)}), listed({Value(43.0), Value(67.4), Value(1.0)}), listed({Value(0.0), Value(68.4)})})}; call(G.hull5_3865, undefined, t209735, uint32_t(1)); }), TX(1446)}; invoke(t209733, NM(181), SITE(133622), t209734, uint32_t(2)); }); });
(void)({ const Value t209736 = P14_88092; ({ const Value t209737[] = {({ const Value t209738[] = {listed({listed({Value(0.0), Value(52.8)}), listed({Value(36.0), Value(52.8)}), listed({Value(42.0), Value(54.0)}), listed({Value(44.6), Value(58.0), Value(1.0)}), listed({Value(43.0), Value(67.4), Value(1.0)}), listed({Value(0.0), Value(68.4)})})}; call(G.hull5_3865, undefined, t209738, uint32_t(1)); }), Value(52.0), Value(68.4), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.7), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t209736, NM(236), SITE(133623), t209737, uint32_t(4)); }); });
(void)({ const Value t209739 = P14_88092; ({ const Value t209740[] = {({ const Value t209742 = ({ const Value t209741[] = {listed({listed({Value(43.0), Value(67.4), Value(1.0)}), listed({Value(0.0), Value(68.4)})})}; call(G.hull5_3865, undefined, t209741, uint32_t(1)); }); ({ const Value t209743[] = {TX(3696), TX(2)}; invoke(t209742, NM(1537), SITE(133624), t209743, uint32_t(2)); }); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t209739, NM(183), SITE(133625), t209740, uint32_t(4)); }); });
Value g_88094 = ({ const Value t209744[] = {listed({listed({Value(0.0), Value(53.8)}), listed({Value(35.0), Value(54.0)}), listed({Value(37.6), Value(57.0)}), listed({Value(39.0), Value(64.6), Value(1.0)}), listed({Value(0.0), Value(65.2)})})}; call(G.hull5_3865, undefined, t209744, uint32_t(1)); });
(void)({ const Value t209745 = P14_88092; ({ const Value t209746[] = {g_88094, TX(1424)}; invoke(t209745, NM(181), SITE(133626), t209746, uint32_t(2)); }); });
{ double y_88098 = 55.6;
for (; (y_88098 < 64.6); (void)(y_88098 = (y_88098 + 1.8))) {
(void)({ const Value t209748 = P14_88092; ({ const Value t209749[] = {glue({TX(1643), Value(((-37.0) - ((y_88098 - 56.0) * 0.2))), TX(1), Value(y_88098), TX(2502), Value((37.0 + ((y_88098 - 56.0) * 0.2))), TX(1), Value(y_88098)}), Value(0.3), listed({Value(54.0), Value(60.0), Value(64.0)}), Value(0.7)}; invoke(t209748, NM(183), SITE(133627), t209749, uint32_t(4)); }); });
} }
(void)({ const Value t209750 = P14_88092; ({ const Value t209751[] = {g_88094, Value(0.4), TX(2505), Value(0.8)}; invoke(t209750, NM(183), SITE(133628), t209751, uint32_t(4)); }); });
Value L3_88095 = TX(11668);
(void)({ const Value t209752 = P14_88092; ({ const Value t209753[] = {L3_88095, TX(1424)}; invoke(t209752, NM(96), SITE(133629), t209753, uint32_t(2)); }); });
(void)({ const Value t209754 = P14_88092; ({ const Value t209755[] = {TX(180), L3_88095, listed({Value(74.0), Value(84.0), Value(90.0)})}; invoke(t209754, NM(257), SITE(133630), t209755, uint32_t(3)); }); });
if (!truthy(({ const Value t209756[] = {P14_88092, TX(180)}; call(G.on2_3871, undefined, t209756, uint32_t(2)); }))) {
{
(void)({ const Value t209757 = P14_88092; ({ const Value t209758[] = {L3_88095, Value(56.0), Value(73.0), listed({listed({Value(0.0), listed({Value(164.0), Value(174.0), Value(180.0)}), Value(0.55)}), listed({Value(0.4), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.2)}), listed({Value(1.0), listed({Value(40.0), Value(48.0), Value(54.0)}), Value(0.8)})})}; invoke(t209757, NM(1806), SITE(133631), t209758, uint32_t(4)); }); });
(void)({ const Value t209759 = P14_88092; ({ const Value t209760[] = {({ const Value t209761[] = {Value(51.6), Value(61.8), Value(5.2)}; call(G.el_3868, undefined, t209761, uint32_t(3)); }), listed({Value(176.0), Value(184.0), Value(188.0)})}; invoke(t209759, NM(96), SITE(133632), t209760, uint32_t(2)); }); });
(void)({ const Value t209762 = P14_88092; ({ const Value t209763[] = {({ const Value t209764[] = {Value(51.6), Value(61.8), Value(5.2)}; call(G.el_3868, undefined, t209764, uint32_t(3)); }), Value(56.0), Value(67.0), listed({listed({Value(0.0), TX(1575), Value(0.4)}), listed({Value(0.5), listed({Value(96.0), Value(106.0), Value(112.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(150.0), Value(160.0), Value(165.0)}), Value(0.6)})})}; invoke(t209762, NM(1806), SITE(133633), t209763, uint32_t(4)); }); });
(void)({ const Value t209765 = P14_88092; ({ const Value t209766[] = {({ const Value t209767[] = {Value(51.6), Value(61.8), Value(1.7)}; call(G.el_3868, undefined, t209767, uint32_t(3)); }), listed({Value(58.0), Value(66.0), Value(72.0)})}; invoke(t209765, NM(96), SITE(133634), t209766, uint32_t(2)); }); });
(void)({ const Value t209768 = P14_88092; ({ const Value t209769[] = {({ const Value t209770[] = {Value(66.6), Value(64.2), Value(6.4), Value(5.4)}; call(G.el_3868, undefined, t209770, uint32_t(4)); }), listed({Value(168.0), Value(177.0), Value(182.0)})}; invoke(t209768, NM(96), SITE(133635), t209769, uint32_t(2)); }); });
(void)({ const Value t209771 = P14_88092; ({ const Value t209772[] = {({ const Value t209773[] = {Value(66.6), Value(64.2), Value(6.4), Value(5.4)}; call(G.el_3868, undefined, t209773, uint32_t(4)); }), Value(58.0), Value(70.0), listed({listed({Value(0.0), TX(1575), Value(0.45)}), listed({Value(0.5), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(146.0), Value(156.0), Value(162.0)}), Value(0.6)})})}; invoke(t209771, NM(1806), SITE(133636), t209772, uint32_t(4)); }); });
(void)({ const Value t209774 = P14_88092; ({ const Value t209775[] = {({ const Value t209776[] = {Value(66.6), Value(64.2), Value(2.0)}; call(G.el_3868, undefined, t209776, uint32_t(3)); }), listed({Value(54.0), Value(62.0), Value(68.0)})}; invoke(t209774, NM(96), SITE(133637), t209775, uint32_t(2)); }); });
(void)({ const Value t209777 = P14_88092; ({ const Value t209778[] = {TX(11669), listed({Value(150.0), Value(160.0), Value(166.0)}), Value(0.75)}; invoke(t209777, NM(96), SITE(133638), t209778, uint32_t(3)); }); });
}
}
(void)({ const Value t209779 = P14_88092; ({ const Value t209780[] = {TX(11670), TX(1575), Value(0.3)}; invoke(t209779, NM(96), SITE(133639), t209780, uint32_t(3)); }); });
(void)({ const Value t209781 = P14_88092; ({ const Value t209782[] = {L3_88095, Value(0.5), TX(1424), Value(0.9)}; invoke(t209781, NM(1805), SITE(133640), t209782, uint32_t(4)); }); });
(void)({ const Value t209783 = P14_88092; ({ const Value t209784[] = {TX(11671), Value(0.5), TX(2505), Value(0.8)}; invoke(t209783, NM(1805), SITE(133641), t209784, uint32_t(4)); }); });
(void)({ const Value t209785 = P14_88092; ({ const Value t209786[] = {({ const Value t209787[] = {listed({listed({Value(0.0), Value(45.0)}), listed({Value(88.8), Value(45.0), Value(1.0)}), listed({Value(87.8), Value(58.0), Value(1.0)}), listed({Value(82.0), Value(58.4)}), listed({Value(46.0), Value(54.6)}), listed({Value(40.0), Value(52.4)}), listed({Value(0.0), Value(52.0)})})}; call(G.hull5_3865, undefined, t209787, uint32_t(1)); }), Value(45.0), Value(58.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.7), TX(1355), Value(0.35)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t209785, NM(236), SITE(133642), t209786, uint32_t(4)); }); });
(void)({ const Value t209788 = P14_88092; ({ const Value t209789[] = {TX(11672), TX(1416)}; invoke(t209788, NM(96), SITE(133643), t209789, uint32_t(2)); }); });
(void)({ const Value t209790 = P14_88092; ({ const Value t209791[] = {TX(11673), TX(1424)}; invoke(t209790, NM(96), SITE(133644), t209791, uint32_t(2)); }); });
(void)({ const Value t209792 = P14_88092; ({ const Value t209793[] = {TX(1857), TX(11674), listed({Value(170.0), Value(164.0), Value(152.0)})}; invoke(t209792, NM(257), SITE(133645), t209793, uint32_t(3)); }); });
{ double x_88099 = 70.4;
for (; (x_88099 < 79.0); (void)(x_88099 = (x_88099 + 1.5))) {
(void)({ const Value t209795 = P14_88092; ({ const Value t209796[] = {glue({TX(1643), Value(x_88099), TX(11675), Value(x_88099), TX(11676)}), Value(0.22), listed({Value(96.0), Value(90.0), Value(80.0)}), Value(0.6)}; invoke(t209795, NM(1805), SITE(133646), t209796, uint32_t(4)); }); });
} }
(void)({ const Value t209797 = P14_88092; ({ const Value t209798[] = {TX(11677), TX(1424)}; invoke(t209797, NM(96), SITE(133647), t209798, uint32_t(2)); }); });
(void)({ const Value t209799 = P14_88092; ({ const Value t209800[] = {TX(11678), Value(0.4), TX(2505), Value(0.45)}; invoke(t209799, NM(1805), SITE(133648), t209800, uint32_t(4)); }); });
(void)({ const Value t209801 = P14_88092; ({ const Value t209802[] = {TX(11679), TX(1355), Value(0.3)}; invoke(t209801, NM(96), SITE(133649), t209802, uint32_t(3)); }); });
Value m3_88096 = TX(11680);
(void)({ const Value t209803 = P14_88092; ({ const Value t209804[] = {m3_88096, TX(1424)}; invoke(t209803, NM(181), SITE(133650), t209804, uint32_t(2)); }); });
(void)({ const Value t209805 = P14_88092; ({ const Value t209806[] = {TX(11681), Value(28.0), Value(43.0), listed({listed({Value(0.0), listed({Value(52.0), Value(57.0), Value(61.0)})}), listed({Value(1.0), listed({Value(104.0), Value(111.0), Value(116.0)})})})}; invoke(t209805, NM(236), SITE(133651), t209806, uint32_t(4)); }); });
{ double y_88100 = 29.8;
for (; (y_88100 < 42.6); (void)(y_88100 = (y_88100 + 1.7))) {
(void)({ const Value t209808 = P14_88092; ({ const Value t209809[] = {glue({TX(11682), Value(y_88100), TX(11683), Value(y_88100)}), Value(0.7), TX(1424), Value(0.75)}; invoke(t209808, NM(183), SITE(133652), t209809, uint32_t(4)); }); });
} }
(void)({ const Value t209810 = P14_88092; ({ const Value t209811[] = {TX(11684), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t209810, NM(96), SITE(133653), t209811, uint32_t(2)); }); });
(void)({ const Value t209812 = P14_88092; ({ const Value t209813[] = {m3_88096, Value(0.5), TX(2505), Value(0.8)}; invoke(t209812, NM(183), SITE(133654), t209813, uint32_t(4)); }); });
(void)({ const Value t209814 = P14_88092; ({ const Value t209815[] = {Value(0.0), Value(43.4), Value(33.0), Value(16.4)}; invoke(t209814, NM(573), SITE(133655), t209815, uint32_t(4)); }); });
(void)({ const Value t209816 = P14_88092; ({ const Value t209817[] = {TX(11685), TX(1424)}; invoke(t209816, NM(96), SITE(133656), t209817, uint32_t(2)); }); });
(void)({ const Value t209818 = P14_88092; ({ const Value t209819[] = {TX(11686), Value(0.8), TX(1416)}; invoke(t209818, NM(1805), SITE(133657), t209819, uint32_t(3)); }); });
(void)({ const Value t209820 = P14_88092; ({ const Value t209821[] = {TX(11687), Value(0.4), TX(2505), Value(0.5)}; invoke(t209820, NM(183), SITE(133658), t209821, uint32_t(4)); }); });
Value li_88097 = TX(11688);
(void)({ const Value t209822 = P14_88092; ({ const Value t209823[] = {li_88097, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t209822, NM(181), SITE(133659), t209823, uint32_t(2)); }); });
(void)({ const Value t209824 = P14_88092; ({ const Value t209825[] = {li_88097, Value(11.8), Value(24.0), listed({listed({Value(0.0), TX(1424)}), listed({Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.5)})})}; invoke(t209824, NM(236), SITE(133660), t209825, uint32_t(4)); }); });
(void)({ const Value t209826 = P14_88092; ({ const Value t209827[] = {TX(11689), Value(0.5), TX(2505), Value(0.5)}; invoke(t209826, NM(1805), SITE(133661), t209827, uint32_t(4)); }); });
return undefined;
}
// dash 127744
Value w15079(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88667 = c[0]; 
(void)({ const Value t213553 = P14_88667; ({ const Value t213554[] = {TX(12436), listed({Value(41.0), Value(44.0), Value(47.0)})}; invoke(t213553, NM(181), SITE(135120), t213554, uint32_t(2)); }); });
(void)({ const Value t213555 = P14_88667; ({ const Value t213556[] = {TX(12437), Value((-28.0)), Value((-14.6)), listed({listed({Value(0.0), TX(1424), Value(0.04)}), listed({Value(0.7), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(124.0)}), Value(0.75)})})}; invoke(t213555, NM(236), SITE(135121), t213556, uint32_t(4)); }); });
Value H6_88668 = TX(12438);
(void)({ const Value t213557 = P14_88667; ({ const Value t213558[] = {H6_88668, listed({Value(15.0), Value(16.0), Value(17.0)})}; invoke(t213557, NM(181), SITE(135122), t213558, uint32_t(2)); }); });
(void)({ const Value t213559 = P14_88667; ({ const Value t213560[] = {TX(12439), Value(0.5), listed({Value(96.0), Value(101.0), Value(104.0)}), Value(0.5)}; invoke(t213559, NM(183), SITE(135123), t213560, uint32_t(4)); }); });
Value Z6_88669 = TX(12440);
(void)({ const Value t213561 = P14_88667; ({ const Value t213562[] = {Z6_88669, Value((-37.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(128.0), Value(133.0), Value(136.0)})}), listed({Value(0.6), listed({Value(172.0), Value(177.0), Value(180.0)})}), listed({Value(1.0), listed({Value(206.0), Value(210.0), Value(212.0)})})})}; invoke(t213561, NM(236), SITE(135124), t213562, uint32_t(4)); }); });
(void)({ const Value t213563 = P14_88667; ({ const Value t213564[] = {Z6_88669, Value(0.3), TX(1424), Value(0.7)}; invoke(t213563, NM(183), SITE(135125), t213564, uint32_t(4)); }); });
(void)({ const Value t213565 = P14_88667; ({ const Value t213566[] = {TX(12441), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t213565, NM(181), SITE(135126), t213566, uint32_t(2)); }); });
for (Walk t213567(listed({Value((-6.2)), Value(7.6)})); t213567.next();) { Value x_88672 = t213567.now();
(void)({ const Value t213568 = P14_88667; ({ const Value t213569[] = {glue({TX(1643), Value((num(x_88672) - 1.2)), TX(12442)}), TX(1424), Value(0.85)}; invoke(t213568, NM(181), SITE(135127), t213569, uint32_t(3)); }); });
}
Value M7_88670 = TX(12443);
(void)({ const Value t213570 = P14_88667; ({ const Value t213571[] = {M7_88670, Value((-60.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(42.0), Value(45.0), Value(47.0)})}), listed({Value(0.7), listed({Value(58.0), Value(62.0), Value(64.0)})}), listed({Value(1.0), listed({Value(92.0), Value(96.0), Value(99.0)})})})}; invoke(t213570, NM(236), SITE(135128), t213571, uint32_t(4)); }); });
(void)({ const Value t213572 = P14_88667; ({ const Value t213573[] = {M7_88670, Value(0.4), TX(1424), Value(0.7)}; invoke(t213572, NM(183), SITE(135129), t213573, uint32_t(4)); }); });
for (Walk t213574(listed({Value(35.6), Value(48.4)})); t213574.next();) { Value x_88673 = t213574.now();
{
(void)({ const Value t213575 = P14_88667; ({ const Value t213576[] = {({ const Value t213577[] = {x_88673, Value((-24.6)), Value(11.8), Value(6.6), Value(2.0)}; call(G.box7_3836, undefined, t213577, uint32_t(5)); }), TX(1424)}; invoke(t213575, NM(181), SITE(135130), t213576, uint32_t(2)); }); });
{ double k_88674 = 0.0;
for (; (k_88674 < 5.0); (k_88674 = (k_88674 + 1.0))) {
(void)({ const Value t213579 = P14_88667; ({ const Value t213580[] = {glue({TX(1643), Value((num(x_88673) - 5.2)), TX(1), Value(((-27.0) + (k_88674 * 1.2))), TX(2502), add(x_88673, Value(5.2)), TX(1), Value(((-27.0) + (k_88674 * 1.2)))}), Value(0.45), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(0.9)}; invoke(t213579, NM(183), SITE(135131), t213580, uint32_t(4)); }); });
} }
(void)({ const Value t213581 = P14_88667; ({ const Value t213582[] = {glue({TX(1643), x_88673, TX(12444), x_88673, TX(12445)}), Value(0.5), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(0.9)}; invoke(t213581, NM(183), SITE(135132), t213582, uint32_t(4)); }); });
}
}
(void)({ const Value t213583 = P14_88667; ({ const Value t213584[] = {({ const Value t213585[] = {Value(39.4), Value((-30.4)), Value(14.0), Value(2.6), Value(0.8)}; call(G.box7_3836, undefined, t213585, uint32_t(5)); }), TX(1424)}; invoke(t213583, NM(181), SITE(135133), t213584, uint32_t(2)); }); });
(void)({ const Value t213586 = P14_88667; ({ const Value t213587[] = {({ const Value t213588[] = {Value(39.4), Value((-30.4)), Value(5.6), Value(1.5), Value(0.2)}; call(G.box7_3836, undefined, t213588, uint32_t(5)); }), listed({Value(22.0), Value(48.0), Value(56.0)})}; invoke(t213586, NM(181), SITE(135134), t213587, uint32_t(2)); }); });
(void)({ const Value t213589 = P14_88667; ({ const Value t213590[] = {({ const Value t213591[] = {Value(52.4), Value((-30.4)), Value(1.6)}; call(G.ell_3835, undefined, t213591, uint32_t(3)); }), TX(1424)}; invoke(t213589, NM(181), SITE(135135), t213590, uint32_t(2)); }); });
(void)({ const Value t213592 = P14_88667; ({ const Value t213593[] = {TX(12446), listed({Value(176.0), Value(40.0), Value(32.0)}), Value(0.9)}; invoke(t213592, NM(181), SITE(135136), t213593, uint32_t(3)); }); });
(void)({ const Value t213594 = P14_88667; ({ const Value t213595[] = {({ const Value t213596[] = {Value(42.4), Value((-36.4)), Value(23.0), Value(6.4), Value(2.4)}; call(G.box7_3836, undefined, t213596, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t213594, NM(181), SITE(135137), t213595, uint32_t(2)); }); });
for (Walk t213597(listed({Value(35.4), Value(42.4), Value(49.4)})); t213597.next();) { Value x_88675 = t213597.now();
{
(void)({ const Value t213598 = P14_88667; ({ const Value t213599[] = {({ const Value t213600[] = {x_88675, Value((-36.4)), Value(2.7)}; call(G.ell_3835, undefined, t213600, uint32_t(3)); }), TX(1424)}; invoke(t213598, NM(181), SITE(135138), t213599, uint32_t(2)); }); });
(void)({ const Value t213601 = P14_88667; ({ const Value t213602[] = {({ const Value t213603[] = {x_88675, Value((-36.4)), Value(2.7)}; call(G.ell_3835, undefined, t213603, uint32_t(3)); }), Value(0.35), TX(2549), Value(0.7)}; invoke(t213601, NM(183), SITE(135139), t213602, uint32_t(4)); }); });
(void)({ const Value t213604 = P14_88667; ({ const Value t213605[] = {glue({TX(1643), x_88675, TX(12447)}), Value(0.5), TX(2549), Value(0.9)}; invoke(t213604, NM(183), SITE(135140), t213605, uint32_t(4)); }); });
}
}
(void)({ const Value t213606 = P14_88667; ({ const Value t213607[] = {({ const Value t213608[] = {Value(42.0), Value((-44.0)), Value(21.0), Value(6.0), Value(0.6)}; call(G.box7_3836, undefined, t213608, uint32_t(5)); }), TX(1424)}; invoke(t213606, NM(181), SITE(135141), t213607, uint32_t(2)); }); });
(void)({ const Value t213609 = P14_88667; ({ const Value t213610[] = {({ const Value t213611[] = {Value(42.0), Value((-44.0)), Value(21.0), Value(6.0), Value(0.6)}; call(G.box7_3836, undefined, t213611, uint32_t(5)); }), Value(0.3), TX(2532), Value(0.7)}; invoke(t213609, NM(183), SITE(135142), t213610, uint32_t(4)); }); });
for (Walk t213612(listed({listed({Value((-42.0)), Value(6.6)}), listed({Value(109.0), Value(6.0)})})); t213612.next();) { const Value t213613 = listOf(t213612.now()); Value x_88676 = element(t213613, 0.0); Value w_88677 = element(t213613, 1.0);
{
(void)({ const Value t213614 = P14_88667; ({ const Value t213615[] = {({ const Value t213616[] = {x_88676, Value((-31.0)), add(w_88677, Value(2.0)), Value(15.0), Value(1.4)}; call(G.box7_3836, undefined, t213616, uint32_t(5)); }), listed({Value(66.0), Value(70.0), Value(73.0)})}; invoke(t213614, NM(181), SITE(135143), t213615, uint32_t(2)); }); });
for (Walk t213617(listed({Value((-27.4)), Value((-34.4))})); t213617.next();) { Value y_88678 = t213617.now();
{
(void)({ const Value t213618 = P14_88667; ({ const Value t213619[] = {({ const Value t213620[] = {x_88676, y_88678, w_88677, Value(6.0), Value(0.8)}; call(G.box7_3836, undefined, t213620, uint32_t(5)); }), TX(1424)}; invoke(t213618, NM(181), SITE(135144), t213619, uint32_t(2)); }); });
{ double k_88679 = 0.0;
for (; (k_88679 < 4.0); (k_88679 = (k_88679 + 1.0))) {
(void)({ const Value t213622 = P14_88667; ({ const Value t213623[] = {glue({TX(1643), Value(((num(x_88676) - (num(w_88677) / 2.0)) + 0.6)), TX(1), Value(({ double t213624 = (num(y_88678) - 2.0); (t213624 + (k_88679 * 1.3)); })), TX(2502), Value((num(add(x_88676, Value((num(w_88677) / 2.0)))) - 0.6)), TX(1), Value(({ double t213625 = (num(y_88678) - 2.0); (t213625 + (k_88679 * 1.3)); }))}), Value(0.4), TX(2532), Value(0.8)}; invoke(t213622, NM(183), SITE(135145), t213623, uint32_t(4)); }); });
} }
}
}
}
}
Value G16_88671 = TX(12448);
(void)({ const Value t213626 = P14_88667; ({ const Value t213627[] = {G16_88671, Value((-40.0)), Value((-24.0)), listed({listed({Value(0.0), listed({Value(32.0), Value(34.0), Value(36.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(77.0)})})})}; invoke(t213626, NM(236), SITE(135146), t213627, uint32_t(4)); }); });
(void)({ const Value t213628 = P14_88667; ({ const Value t213629[] = {G16_88671, Value(0.45), TX(1424), Value(0.85)}; invoke(t213628, NM(183), SITE(135147), t213629, uint32_t(4)); }); });
(void)({ const Value t213630 = P14_88667; ({ const Value t213631[] = {TX(12449), Value(0.3), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.4)}; invoke(t213630, NM(183), SITE(135148), t213631, uint32_t(4)); }); });
(void)({ const Value t213632[] = {P14_88667, Value(50.0), Value(20.0), Value(26.0), Value(7.0)}; call(G.mirror7_3841, undefined, t213632, uint32_t(5)); });
return undefined;
}
// rear 129058
Value w15126(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88981 = c[0]; 
(void)({ const Value t215949 = P14_88981; ({ const Value t215950[] = {({ const Value t215951[] = {Value((-62.0)), Value(19.0), Value(124.0), Value(22.0)}; call(G.box6_3787, undefined, t215951, uint32_t(4)); }), TX(1424)}; invoke(t215949, NM(181), SITE(136001), t215950, uint32_t(2)); }); });
(void)({ const Value t215952 = P14_88981; ({ const Value t215953[] = {Value(72.4), Value(31.4), Value(23.6)}; invoke(t215952, NM(539), SITE(136002), t215953, uint32_t(3)); }); });
(void)({ const Value t215954[] = {P14_88981, ({ const Value t215955[] = {G.E48r_3932}; call(G.half2_3782, undefined, t215955, uint32_t(1)); }), Value(173.5), Value(23.0), Value(124.4), Value(86.0)}; call(G.paint2_3789, undefined, t215954, uint32_t(6)); });
(void)({ const Value t215956[] = {P14_88981, ({ const Value t215957[] = {TX(12886)}; call(G.half2_3782, undefined, t215957, uint32_t(1)); }), ({ const Value t215958[] = {TX(12887)}; call(G.half2_3782, undefined, t215958, uint32_t(1)); }), Value(92.0), Value(117.0)}; call(G.pane5_3791, undefined, t215956, uint32_t(5)); });
for (Walk t215959(listed({Value((-30.0)), Value(30.0)})); t215959.next();) { Value x_88985 = t215959.now();
(void)({ const Value t215960 = P14_88981; ({ const Value t215961[] = {({ const Value t215962[] = {glue({Value((num(x_88985) - 9.0)), TX(12888), Value((num(x_88985) - 8.0)), TX(12889), Value((num(x_88985) - 4.6)), TX(12890), add(x_88985, Value(4.6)), TX(12890), add(x_88985, Value(8.0)), TX(12889), add(x_88985, Value(9.0)), TX(12891)})}; call(G.shut_3784, undefined, t215962, uint32_t(1)); }), listed({Value(13.0), Value(16.0), Value(18.0)}), Value(0.55)}; invoke(t215960, NM(96), SITE(136003), t215961, uint32_t(3)); }); });
}
for (Walk t215963(listed({Value(99.0), Value(103.0), Value(107.0), Value(111.0)})); t215963.next();) { Value y_88986 = t215963.now();
(void)({ const Value t215964 = P14_88981; ({ const Value t215965[] = {({ const Value t215966[] = {glue({TX(9427), add(y_88986, Value(0.5)), TX(197), Value((64.0 - ((num(y_88986) - 97.0) * 0.6))), TX(1), y_88986})}; call(G.arch2_3783, undefined, t215966, uint32_t(1)); }), Value(0.2), TX(2532), Value(0.3)}; invoke(t215964, NM(183), SITE(136004), t215965, uint32_t(4)); }); });
}
(void)({ const Value t215967 = P14_88981; ({ const Value t215968[] = {({ const Value t215969[] = {TX(12892)}; call(G.run4_3785, undefined, t215969, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.95)}; invoke(t215967, NM(183), SITE(136005), t215968, uint32_t(4)); }); });
(void)({ const Value t215970 = P14_88981; ({ const Value t215971[] = {({ const Value t215972[] = {Value((-33.0)), Value(96.8), Value(1.6), Value(1.2)}; call(G.ov2_3786, undefined, t215972, uint32_t(4)); }), TX(1424)}; invoke(t215970, NM(181), SITE(136006), t215971, uint32_t(2)); }); });
Value B12_88982 = ({ const Value t215973[] = {TX(12893)}; call(G.half2_3782, undefined, t215973, uint32_t(1)); });
(void)({ const Value t215974 = P14_88981; ({ const Value t215975[] = {B12_88982, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t215974, NM(181), SITE(136007), t215975, uint32_t(2)); }); });
(void)({ const Value t215976 = P14_88981; ({ const Value t215977[] = {B12_88982, Value(88.0), Value(98.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.5), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.9)})})}; invoke(t215976, NM(236), SITE(136008), t215977, uint32_t(4)); }); });
(void)({ const Value t215978 = P14_88981; ({ const Value t215979[] = {({ const Value t215980[] = {TX(12894)}; call(G.arch2_3783, undefined, t215980, uint32_t(1)); }), Value(0.5), TX(1424), Value(0.7)}; invoke(t215978, NM(183), SITE(136009), t215979, uint32_t(4)); }); });
(void)({ const Value t215981 = P14_88981; ({ const Value t215982[] = {({ const Value t215983[] = {TX(12895)}; call(G.half2_3782, undefined, t215983, uint32_t(1)); }), Value(81.0), Value(90.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.5), TX(1355), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t215981, NM(236), SITE(136010), t215982, uint32_t(4)); }); });
(void)({ const Value t215984 = P14_88981; ({ const Value t215985[] = {({ const Value t215986[] = {TX(12896)}; call(G.arch2_3783, undefined, t215986, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t215984, NM(183), SITE(136011), t215985, uint32_t(4)); }); });
(void)({ const Value t215987 = P14_88981; ({ const Value t215988[] = {TX(12897), Value(0.4), TX(2505), Value(0.7)}; invoke(t215987, NM(1805), SITE(136012), t215988, uint32_t(4)); }); });
(void)({ const Value t215989 = P14_88981; ({ const Value t215990[] = {({ const Value t215991[] = {TX(12898)}; call(G.run4_3785, undefined, t215991, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.35)}; invoke(t215989, NM(1805), SITE(136013), t215990, uint32_t(4)); }); });
(void)({ const Value t215992 = P14_88981; ({ const Value t215993[] = {({ const Value t215994[] = {Value(0.0), Value(84.4), Value(1.2)}; call(G.ov2_3786, undefined, t215994, uint32_t(3)); }), TX(1424), Value(0.8)}; invoke(t215992, NM(181), SITE(136014), t215993, uint32_t(3)); }); });
Value L3_88983 = ({ const Value t215995[] = {TX(12899)}; call(G.shut_3784, undefined, t215995, uint32_t(1)); });
(void)({ const Value t215996 = P14_88981; ({ const Value t215997[] = {L3_88983, listed({Value(18.0), Value(18.0), Value(19.0)})}; invoke(t215996, NM(96), SITE(136015), t215997, uint32_t(2)); }); });
(void)({ const Value t215998 = P14_88981; ({ const Value t215999[] = {TX(160), ({ const Value t216000[] = {Value(32.0), Value(68.0), Value(11.6), Value(7.0)}; call(G.box6_3787, undefined, t216000, uint32_t(4)); }), listed({Value(168.0), Value(24.0), Value(27.0)})}; invoke(t215998, NM(257), SITE(136016), t215999, uint32_t(3)); }); });
(void)({ const Value t216001 = P14_88981; ({ const Value t216002[] = {TX(2524), ({ const Value t216003[] = {Value(44.6), Value(68.0), Value(11.0), Value(7.0)}; call(G.box6_3787, undefined, t216003, uint32_t(4)); }), listed({Value(212.0), Value(214.0), Value(212.0)})}; invoke(t216001, NM(257), SITE(136017), t216002, uint32_t(3)); }); });
(void)({ const Value t216004 = P14_88981; ({ const Value t216005[] = {TX(1857), ({ const Value t216006[] = {TX(12900)}; call(G.shut_3784, undefined, t216006, uint32_t(1)); }), listed({Value(218.0), Value(112.0), Value(36.0)})}; invoke(t216004, NM(257), SITE(136018), t216005, uint32_t(3)); }); });
(void)({ const Value t216007 = P14_88981; ({ const Value t216008[] = {TX(46), ({ const Value t216009[] = {Value(32.0), Value(60.2), Value(11.6), Value(6.9)}; call(G.box6_3787, undefined, t216009, uint32_t(4)); }), listed({Value(160.0), Value(22.0), Value(25.0)})}; invoke(t216007, NM(257), SITE(136019), t216008, uint32_t(3)); }); });
(void)({ const Value t216010 = P14_88981; ({ const Value t216011[] = {TX(46), ({ const Value t216012[] = {Value(44.6), Value(60.2), Value(11.0), Value(6.9)}; call(G.box6_3787, undefined, t216012, uint32_t(4)); }), listed({Value(160.0), Value(22.0), Value(25.0)})}; invoke(t216010, NM(257), SITE(136020), t216011, uint32_t(3)); }); });
(void)({ const Value t216013 = P14_88981; ({ const Value t216014[] = {TX(160), ({ const Value t216015[] = {TX(12901)}; call(G.shut_3784, undefined, t216015, uint32_t(1)); }), listed({Value(168.0), Value(24.0), Value(27.0)})}; invoke(t216013, NM(257), SITE(136021), t216014, uint32_t(3)); }); });
(void)({ const Value t216016 = P14_88981; ({ const Value t216017[] = {L3_88983, Value(59.0), Value(76.0), listed({listed({Value(0.0), TX(1424), Value(0.26)}), listed({Value(0.55), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.22)})})}; invoke(t216016, NM(1806), SITE(136022), t216017, uint32_t(4)); }); });
{ double y_88987 = 61.6;
for (; (y_88987 < 75.0); (void)(y_88987 = (y_88987 + 1.7))) {
(void)({ const Value t216019 = P14_88981; ({ const Value t216020[] = {glue({TX(12497), Value(y_88987), TX(12902)}), Value(0.18), TX(1424), Value(0.35)}; invoke(t216019, NM(1805), SITE(136023), t216020, uint32_t(4)); }); });
} }
(void)({ const Value t216021 = P14_88981; ({ const Value t216022[] = {Value(0.0), Value(66.6), Value(52.0), Value(11.0)}; invoke(t216021, NM(573), SITE(136024), t216022, uint32_t(4)); }); });
for (Walk t216023(listed({Value(51.4), Value(53.4), Value(55.4)})); t216023.next();) { Value y_88988 = t216023.now();
(void)({ const Value t216024 = P14_88981; ({ const Value t216025[] = {({ const Value t216026[] = {glue({TX(9427), y_88988, TX(12903), y_88988})}; call(G.arch2_3783, undefined, t216026, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.6)}; invoke(t216024, NM(183), SITE(136025), t216025, uint32_t(4)); }); });
}
(void)({ const Value t216027 = P14_88981; ({ const Value t216028[] = {({ const Value t216029[] = {TX(12904)}; call(G.half2_3782, undefined, t216029, uint32_t(1)); }), Value(49.0), Value(58.0), listed({listed({Value(0.0), TX(1355), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.0)})})}; invoke(t216027, NM(236), SITE(136026), t216028, uint32_t(4)); }); });
Value R3_88984 = ({ const Value t216030[] = {TX(12905)}; call(G.half2_3782, undefined, t216030, uint32_t(1)); });
(void)({ const Value t216031 = P14_88981; ({ const Value t216032[] = {R3_88984, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t216031, NM(181), SITE(136027), t216032, uint32_t(2)); }); });
(void)({ const Value t216033 = P14_88981; ({ const Value t216034[] = {R3_88984, Value(41.0), Value(48.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.7), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.9)})})}; invoke(t216033, NM(236), SITE(136028), t216034, uint32_t(4)); }); });
(void)({ const Value t216035 = P14_88981; ({ const Value t216036[] = {({ const Value t216037[] = {TX(12906)}; call(G.half2_3782, undefined, t216037, uint32_t(1)); }), Value(36.0), Value(41.4), listed({listed({Value(0.0), TX(1416), Value(0.35)}), listed({Value(1.0), TX(1416), Value(0.55)})})}; invoke(t216035, NM(236), SITE(136029), t216036, uint32_t(4)); }); });
(void)({ const Value t216038 = P14_88981; ({ const Value t216039[] = {({ const Value t216040[] = {TX(12907)}; call(G.half2_3782, undefined, t216040, uint32_t(1)); }), TX(1424)}; invoke(t216038, NM(181), SITE(136030), t216039, uint32_t(2)); }); });
(void)({ const Value t216041 = P14_88981; ({ const Value t216042[] = {({ const Value t216043[] = {TX(12908)}; call(G.half2_3782, undefined, t216043, uint32_t(1)); }), Value(23.0), Value(36.0), listed({listed({Value(0.0), TX(1766), Value(0.7)}), listed({Value(0.7), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t216041, NM(236), SITE(136031), t216042, uint32_t(4)); }); });
(void)({ const Value t216044 = P14_88981; ({ const Value t216045[] = {({ const Value t216046[] = {TX(12909)}; call(G.run4_3785, undefined, t216046, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t216044, NM(1805), SITE(136032), t216045, uint32_t(4)); }); });
(void)({ const Value t216047 = P14_88981; ({ const Value t216048[] = {({ const Value t216049[] = {TX(12910)}; call(G.shut_3784, undefined, t216049, uint32_t(1)); }), TX(1424)}; invoke(t216047, NM(181), SITE(136033), t216048, uint32_t(2)); }); });
(void)({ const Value t216050 = P14_88981; ({ const Value t216051[] = {Value((-35.6)), Value(24.4), Value(5.2), Value(4.6), Value(false)}; invoke(t216050, NM(743), SITE(136034), t216051, uint32_t(5)); }); });
(void)({ const Value t216052 = P14_88981; ({ const Value t216053[] = {({ const Value t216054[] = {TX(12911)}; call(G.run4_3785, undefined, t216054, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.6)}; invoke(t216052, NM(1805), SITE(136035), t216053, uint32_t(4)); }); });
return undefined;
}
// function 130795
Value w15233(const Call& c) { (void)c;   const Value X_89638 = c.fn->held_()[0]; const Value L3_89637 = c.fn->held_()[1];  const Value t219287 = listOf(c[0]); Value x_89646 = element(t219287, 0.0); Value d_89647 = element(t219287, 1.0); 
return listed({Value(Jmin(num(x_89646), (num(({ const Value t219288[] = {Value((num(L3_89637) - num(d_89647)))}; call(X_89638, undefined, t219288, uint32_t(1)); })) * 0.97))), Value((num(L3_89637) - num(d_89647)))});
}
// function 131356
Value w15327(const Call& c) { (void)c;   const Value set7_90037 = c.fn->held_()[0];  Value l_90040 = c[0]; 
return Value(({ Value t219940 = get(l_90040, NM(49), SITE(137343)); equal(t219940, get(set7_90037, NM(78), SITE(137344))); }));
}
// constructor 131887
Value w15386(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_90198 = c[0]; 
(void)({ const Value t220506 = gl_90198; set(self, NM(312), t220506, SITE(137956)); t220506; });
(void)({ const Value t220507 = construct(global(NM(396), SITE(137957)), nullptr, uint32_t(0)); set(self, NM(554), t220507, SITE(137958)); t220507; });
(void)({ const Value t220508 = Value(array()); set(self, NM(470), t220508, SITE(137959)); t220508; });
(void)({ const Value t220513 = ({ const Value t220511 = ({ const Value t220509 = global(NM(5), SITE(137960)); ({ const Value t220510[] = {TX(18)}; invoke(t220509, NM(39), SITE(137961), t220510, uint32_t(1)); }); }); ({ const Value t220512[] = {TX(19)}; invoke(t220511, NM(41), SITE(137962), t220512, uint32_t(1)); }); }); set(self, NM(128), t220513, SITE(137963)); t220513; });
(void)({ const Value t220515 = ({ const Value t220514[] = {Value(30.0)}; construct(global(NM(510), SITE(137964)), t220514, uint32_t(1)); }); set(self, NM(217), t220515, SITE(137965)); t220515; });
(void)({ const double t220516 = 0.0; set(self, NM(115), Value(t220516), SITE(137966)); t220516; });
return self;
}
// draw 132066
Value w15407(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_90310 = c[0]; Value w_90311 = c[1]; Value halls_90312 = c[2]; Value domes2_90313 = c[3]; Value s2_90314 = c[4]; Value time_90315 = c[5]; Value day17_90316 = c[6]; 
(void)({ const Value t220792 = listed({({ const Value t220789[] = {Value(255.0), Value(150.0), Value((num(day17_90316) * 0.75))}; call(G.mix3_223, undefined, t220789, uint32_t(3)); }), ({ const Value t220790[] = {Value(230.0), Value(166.0), Value((num(day17_90316) * 0.75))}; call(G.mix3_223, undefined, t220790, uint32_t(3)); }), ({ const Value t220791[] = {Value(188.0), Value(172.0), Value((num(day17_90316) * 0.75))}; call(G.mix3_223, undefined, t220791, uint32_t(3)); })}); set(self, NM(2679), t220792, SITE(138226)); t220792; });
Value L3_90317 = get(self, NM(171), SITE(138227)); Value T4_90318 = get(A3_90310, NM(1433), SITE(138228)); Value E2_90319 = get(A3_90310, NM(805), SITE(138229));
(void)({ const double t220793 = 0.0; set(L3_90317, NM(115), Value(t220793), SITE(138230)); t220793; });
(void)({ const Value t220794 = Value(array()); set(self, NM(258), t220794, SITE(138231)); t220794; });
for (Walk t220795(({ Arr* t220797 = array(2); spread(t220797, ({ const Value t220798 = halls_90312; ({ const Value t220799[] = {Value(function(w15408, "", 1, {}, 2))}; invoke(t220798, NM(16), SITE(138232), t220799, uint32_t(1)); }); })); spread(t220797, ({ const Value t220800 = domes2_90313; ({ const Value t220801[] = {Value(function(w15409, "", 1, {}, 2))}; invoke(t220800, NM(16), SITE(138233), t220801, uint32_t(1)); }); })); Value{t220797}; })); t220795.next();) { const Value t220796 = listOf(t220795.now()); Value q2_90322 = element(t220796, 0.0); Value hall5_90323 = element(t220796, 1.0);
{
Value a2_90324 = (truthy(hall5_90323) ? get(q2_90322, NM(95), SITE(138234)) : Value(({ Value t220802 = get(q2_90322, NM(1058), SITE(138235)); (num(t220802) - num(get(q2_90322, NM(90), SITE(138236)))); }))); Value b_90325 = (truthy(hall5_90323) ? get(q2_90322, NM(96), SITE(138237)) : ({ Value t220803 = get(q2_90322, NM(1058), SITE(138238)); add(t220803, get(q2_90322, NM(90), SITE(138239))); }));
if ((less(b_90325, Value((num(s2_90314) - 60.0)), 0) || less(a2_90324, add(s2_90314, Value(2400.0)), 1))) {
continue;
}
for (Walk t220804(listed({Value((-1.0)), Value(1.0)})); t220804.next();) { Value side7_90326 = t220804.now();
{
const Value t220806 = ({ const Value t220805[] = {w_90311, q2_90322, side7_90326}; call(G.linesOf_3398, undefined, t220805, uint32_t(3)); }); needObject(t220806); Value Q2_90327 = get(t220806, NM(1154), SITE(138240)); Value tubes2_90328 = get(t220806, NM(1044), SITE(138241)); Value tram2_90329 = get(t220806, NM(1612), SITE(138242)); Value run9_90330 = Value(function(w15410, "run9", 9, {Q2_90327, s2_90314, T4_90318, side7_90326, w_90311, E2_90319, hall5_90323, self}, 2));
for (Walk t220807(tubes2_90328); t220807.next();) { const Value t220808 = t220807.now(); needObject(t220808); Value z_90350 = get(t220808, NM(108), SITE(138243)); Value H6_90351 = get(t220808, NM(200), SITE(138244)); Value many4_90352 = get(t220808, NM(208), SITE(138245));
{
double a0_90353 = ({ Value t220811 = ({ const Value t220809 = Q2_90327; ({ const Value t220810[] = {z_90350}; invoke(t220809, NM(95), SITE(138246), t220810, uint32_t(1)); }); }); Jmax(num(t220811), num((truthy(hall5_90323) ? add(get(q2_90322, NM(95), SITE(138247)), Value(14.0)) : Value((-1000000000.0))))); }); double b0_90354 = ({ Value t220814 = ({ const Value t220812 = Q2_90327; ({ const Value t220813[] = {z_90350}; invoke(t220812, NM(96), SITE(138248), t220813, uint32_t(1)); }); }); Jmin(num(t220814), (truthy(hall5_90323) ? (num(get(q2_90322, NM(96), SITE(138249))) - 14.0) : 1000000000.0)); });
for (Walk t220815(({ const Value t220817[] = {Q2_90327, z_90350, time_90315, many4_90352}; call(G.tubesAt_2744, undefined, t220817, uint32_t(4)); })); t220815.next();) { const Value t220816 = t220815.now(); needObject(t220816); Value X_90355 = get(t220816, NM(83), SITE(138250)); Value d_90356 = get(t220816, NM(217), SITE(138251)); Value j_90357 = get(t220816, NM(356), SITE(138252));
(void)({ const Value t220818[] = {G.TUBE_4025, z_90350, H6_90351, X_90355, d_90356, j_90357, Value(0.0), Value(a0_90353), Value(b0_90354)}; call(run9_90330, undefined, t220818, uint32_t(9)); });
}
}
}
if (truthy(({ const Value t220819 = tram2_90329; !truthy(t220819) ? t220819 : Value(less(side7_90326, Value(0.0), 0)); }))) {
{
Value z_90358 = tram2_90329; double a0_90359 = ({ Value t220822 = ({ const Value t220820 = Q2_90327; ({ const Value t220821[] = {z_90358}; invoke(t220820, NM(95), SITE(138253), t220821, uint32_t(1)); }); }); Jmax(num(t220822), num(add(a2_90324, Value(14.0)))); }); double b0_90360 = ({ Value t220825 = ({ const Value t220823 = Q2_90327; ({ const Value t220824[] = {z_90358}; invoke(t220823, NM(96), SITE(138254), t220824, uint32_t(1)); }); }); Jmin(num(t220825), (num(b_90325) - 14.0)); });
for (Walk t220826(({ const Value t220828[] = {Q2_90327, z_90358, time_90315}; call(G.tramsAt_2743, undefined, t220828, uint32_t(3)); })); t220826.next();) { const Value t220827 = t220826.now(); needObject(t220827); Value X_90361 = get(t220827, NM(83), SITE(138255)); Value d_90362 = get(t220827, NM(217), SITE(138256)); Value j_90363 = get(t220827, NM(356), SITE(138257));
(void)({ const Value t220829[] = {G.TRAM_4026, z_90358, Value(0.15), X_90361, d_90362, j_90363, Value((truthy(j_90363) ? (-G.TRACK2_3399) : G.TRACK2_3399)), Value(a0_90359), Value(b0_90360)}; call(run9_90330, undefined, t220829, uint32_t(9)); });
}
}
}
}
}
}
}
return get(L3_90317, NM(115), SITE(138258));
}
// constructor 133480
Value w15525(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t222967 = ({ const Value t222966[] = {Value(60000.0)}; construct(global(NM(510), SITE(140127)), t222966, uint32_t(1)); }); set(self, NM(95), t222967, SITE(140128)); t222967; });
(void)({ const double t222968 = 0.0; set(self, NM(115), Value(t222968), SITE(140129)); t222968; });
(void)({ const Value t222969 = construct(global(NM(396), SITE(140130)), nullptr, uint32_t(0)); set(self, NM(857), t222969, SITE(140131)); t222969; });
return self;
}
// ball 133489
Value w15527(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_91201 = c[0]; Value y_91202 = c[1]; Value z_91203 = c[2]; Value r_91204 = c[3]; Value c2_91205 = c[4]; Value a2_91206 = c[5]; 
Value A3_91207 = get(self, NM(1385), SITE(140134)); Value e_91208 = get(A3_91207, NM(805), SITE(140135)); Value l_91209 = get(self, NM(95), SITE(140136));
if ((less(a2_91206, Value(0.012), 0) || ({ Value t222972 = add(get(self, NM(115), SITE(140137)), Value(54.0)); less(t222972, lengthOf(l_91209, SITE(140138)), 1); }))) {
return undefined;
}
(void)(x_91201 = Value(({ Value t222973 = x_91201; (num(t222973) - num(element(e_91208, 0.0))); })));
(void)(y_91202 = Value(({ Value t222974 = y_91202; (num(t222974) - num(element(e_91208, 1.0))); })));
(void)(z_91203 = Value(({ Value t222975 = z_91203; (num(t222975) - num(element(e_91208, 2.0))); })));
double deep4_91210 = ({ double t222978 = ({ Value t222976 = x_91201; (num(t222976) * num(element(get(A3_91207, NM(1670), SITE(140139)), 0.0))); }); (t222978 + ({ Value t222977 = z_91203; (num(t222977) * num(element(get(A3_91207, NM(1670), SITE(140140)), 2.0))); })); });
if ((deep4_91210 < 0.4)) {
return undefined;
}
(void)(a2_91206 = Value(({ Value t222980 = a2_91206; (num(t222980) * num(({ const Value t222979[] = {Value(((deep4_91210 - 0.6) / 2.4))}; call(G.clamp4_222, undefined, t222979, uint32_t(1)); }))); })));
Value X_91211 = get(A3_91207, NM(1471), SITE(140141));
Value j_91212 = get(self, NM(115), SITE(140142));
for (Walk t222981(G.CORN_4083); t222981.next();) { const Value t222982 = listOf(t222981.now()); Value u_91213 = element(t222982, 0.0); Value v_91214 = element(t222982, 1.0);
{
(void)({ double t222986 = ({ const double t222984 = num(j_91212); j_91212 = Value((t222984 + 1.0)); t222984; }); ({ const Value t222985 = ({ Value t222983 = x_91201; add(t222983, Value(((num(element(X_91211, 0.0)) * num(u_91213)) * num(r_91204)))); }); put(l_91209, Value(t222986), t222985); t222985; }); });
(void)({ double t222990 = ({ const double t222988 = num(j_91212); j_91212 = Value((t222988 + 1.0)); t222988; }); ({ const Value t222989 = ({ Value t222987 = y_91202; add(t222987, Value((num(v_91214) * num(r_91204)))); }); put(l_91209, Value(t222990), t222989); t222989; }); });
(void)({ double t222994 = ({ const double t222992 = num(j_91212); j_91212 = Value((t222992 + 1.0)); t222992; }); ({ const Value t222993 = ({ Value t222991 = z_91203; add(t222991, Value(((num(element(X_91211, 2.0)) * num(u_91213)) * num(r_91204)))); }); put(l_91209, Value(t222994), t222993); t222993; }); });
(void)({ const Value t222996 = u_91213; put(l_91209, Value(({ const double t222995 = num(j_91212); j_91212 = Value((t222995 + 1.0)); t222995; })), t222996); t222996; });
(void)({ const Value t222998 = v_91214; put(l_91209, Value(({ const double t222997 = num(j_91212); j_91212 = Value((t222997 + 1.0)); t222997; })), t222998); t222998; });
(void)({ double t223001 = ({ const double t222999 = num(j_91212); j_91212 = Value((t222999 + 1.0)); t222999; }); ({ const double t223000 = (num(element(c2_91205, 0.0)) / 255.0); put(l_91209, Value(t223001), Value(t223000)); t223000; }); });
(void)({ double t223004 = ({ const double t223002 = num(j_91212); j_91212 = Value((t223002 + 1.0)); t223002; }); ({ const double t223003 = (num(element(c2_91205, 1.0)) / 255.0); put(l_91209, Value(t223004), Value(t223003)); t223003; }); });
(void)({ double t223007 = ({ const double t223005 = num(j_91212); j_91212 = Value((t223005 + 1.0)); t223005; }); ({ const double t223006 = (num(element(c2_91205, 2.0)) / 255.0); put(l_91209, Value(t223007), Value(t223006)); t223006; }); });
(void)({ double t223010 = ({ const double t223008 = num(j_91212); j_91212 = Value((t223008 + 1.0)); t223008; }); ({ const Value t223009 = a2_91206; put(l_91209, Value(t223010), t223009); t223009; }); });
}
}
(void)({ const Value t223011 = j_91212; set(self, NM(115), t223011, SITE(140143)); t223011; });
return undefined;
}
// shine_ 134784
Value w15646(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at14_91873 = c[0]; Value po_91874 = c[1]; Value pc_91875 = c[2]; Value L3_91876 = c[3]; Value cheap_91877 = c[4]; Value own8_91878 = c[5]; 
Value night11_91879 = ({ const Value t224939[] = {get(L3_91876, NM(203), SITE(141865)), Value(0.25), Value(0.7)}; call(G.ease_225, undefined, t224939, uint32_t(3)); });
if (truthy(({ const bool t224940 = less(night11_91879, Value(0.02), 0); t224940 ? Value(t224940) : get(self, NM(3344), SITE(141866)); }))) {
{
if (truthy(({ const Value t224944 = cheap_91877; truthy(t224944) ? t224944 : Value(!truthy(({ Value t224942; t224942 = ({ const Value t224943 = get(self, NM(461), SITE(141867)); if (t224943.none()) goto L224941; lengthOf(t224943, SITE(141868)); }); L224941: t224942; }))); }))) {
return undefined;
}
}
}
Value n3_91880 = Value(array());
double sum5_91881 = 0.0;
Value c2_91882 = listed({Value(0.0), Value(0.0), Value(0.0)}); double sky2_91883 = (num(night11_91879) * (truthy(get(self, NM(3344), SITE(141869))) ? 0.0 : (truthy(own8_91878) ? 0.2 : 0.12)));
if (truthy(({ const Value t224948 = ({ Value t224946; t224946 = ({ const Value t224947 = get(self, NM(461), SITE(141870)); if (t224947.none()) goto L224945; lengthOf(t224947, SITE(141871)); }); L224945: t224946; }); !truthy(t224948) ? t224948 : Value(!truthy(cheap_91877)); }))) {
for (Walk t224949(get(self, NM(461), SITE(141872))); t224949.next();) { Value l_91888 = t224949.now();
{
double d_91889 = ({ double t224952 = ({ Value t224950 = element(l_91888, 0.0); (num(t224950) - num(element(at14_91873, 0.0))); }); Jhypot(t224952, ({ Value t224951 = element(l_91888, 2.0); (num(t224951) - num(element(at14_91873, 2.0))); })); }); double w_91890 = ({ Value t224954 = element(l_91888, 3.0); (num(t224954) * (1.0 - num(({ const Value t224953[] = {Value(d_91889), Value(18.0), Value(52.0)}; call(G.ease_225, undefined, t224953, uint32_t(3)); })))); });
if ((w_91890 > 0.002)) {
(void)({ const Value t224955 = n3_91880; ({ const Value t224956[] = {listed({Value(d_91889), l_91888, Value(w_91890)})}; invoke(t224955, NM(2), SITE(141873), t224956, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t224957 = n3_91880; ({ const Value t224958[] = {Value(function(w15647, "", 2, {}, 2))}; invoke(t224957, NM(67), SITE(141874), t224958, uint32_t(1)); }); });
Value next3_91884 = ({ const Value t224962 = ({ Value t224960; t224960 = ({ const Value t224961 = element(n3_91880, 3.0); if (t224961.none()) goto L224959; element(t224961, 0.0); }); L224959: t224960; }); !t224962.none() ? t224962 : Value(99.0); });
(void)({ const double t224963 = Jmin(num(lengthOf(n3_91880, SITE(141875))), 3.0); set(n3_91880, NM(54), Value(t224963), SITE(141876)); t224963; });
for (Walk t224964(n3_91880); t224964.next();) { Value q2_91893 = t224964.now();
{
(void)({ const Value t224965 = q2_91893; const Value t224966 = Value(2.0); const Value t224967 = element(t224965, t224966); const double t224968 = (num(t224967) * (1.0 - num(({ const Value t224969[] = {element(q2_91893, 0.0), Value((0.7 * num(next3_91884))), next3_91884}; call(G.ease_225, undefined, t224969, uint32_t(3)); })))); put(t224965, t224966, Value(t224968)); t224968; });
Value l_91894 = element(q2_91893, 1.0); double e_91895 = ({ double t224972 = (num(element(q2_91893, 2.0)) * 62.0); (t224972 / (({ double t224971 = Jpow(num(element(q2_91893, 0.0)), 2.0); (t224971 + Jpow(({ Value t224970 = element(l_91894, 1.0); (num(t224970) - num(element(at14_91873, 1.0))); }), 2.0)); }) + 6.0)); });
(void)({ const double t224973 = e_91895; put(q2_91893, Value(3.0), Value(t224973)); t224973; });
(void)(sum5_91881 = (sum5_91881 + e_91895));
}
}
double k_91885 = (0.72 / (1.0 + (0.9 * sum5_91881)));

if ((sky2_91883 > 0.001)) {
{
double u_91899 = (-num(element(at14_91873, 0.0))); double v_91900 = (-num(element(at14_91873, 2.0))); double r_91901 = ({ const double t224974 = Jhypot(u_91899, v_91900); truthy(t224974) ? t224974 : 1.0; }); Value X_91902 = add(element(at14_91873, 0.0), Value(((u_91899 / r_91901) * 18.0))); Value Y_91903 = add(element(at14_91873, 1.0), Value(30.0)); Value Z6_91904 = add(element(at14_91873, 2.0), Value(((v_91900 / r_91901) * 18.0)));
(void)({ const Value t224975 = po_91874; ({ const Value t224976[] = {listed({X_91902, Y_91903, Z6_91904, Value(((sky2_91883 * (((18.0 * 18.0) + 900.0) + 6.0)) / 62.0))}), Value(0.0)}; invoke(t224975, NM(179), SITE(141877), t224976, uint32_t(2)); }); });
(void)f15648(sky2_91883, listed({Value(0.62), Value(0.74), Value(1.0)}), c2_91882);
}
}
(void)({ const Value t224977 = n3_91880; ({ const Value t224978[] = {Value(function(w15649, "", 2, {po_91874, Value(k_91885), c2_91882}, 2))}; invoke(t224977, NM(21), SITE(141878), t224978, uint32_t(1)); }); });
if (truthy(({ const bool t224979 = !truthy(element(po_91874, 3.0)); !t224979 ? Value(t224979) : lengthOf(n3_91880, SITE(141879)); }))) {
(void)({ const double t224980 = 0.0001; put(po_91874, Value(3.0), Value(t224980)); t224980; });
}
double all6_91887 = ({ const double t224981 = (sky2_91883 + (sum5_91881 * k_91885)); truthy(t224981) ? t224981 : 1.0; });
{ double i_91909 = 0.0;
for (; (i_91909 < 3.0); (i_91909 = (i_91909 + 1.0))) {
(void)({ double t224984 = i_91909; ({ const double t224983 = (num(element(c2_91882, i_91909)) / all6_91887); put(pc_91875, Value(t224984), Value(t224983)); t224983; }); });
} }
return undefined;
}
// door 136506
Value w15787(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92465 = c[0]; 
(void)({ const Value t227262 = D9_92465; ({ const Value t227263[] = {TX(13594), Value(0.5), TX(1424), Value(0.7)}; invoke(t227262, NM(183), SITE(143017), t227263, uint32_t(4)); }); });
Value I2_92466 = TX(13702);
(void)({ const Value t227264 = D9_92465; ({ const Value t227265[] = {I2_92466, listed({Value(128.0), Value(131.0), Value(128.0)})}; invoke(t227264, NM(181), SITE(143018), t227265, uint32_t(2)); }); });
{ double h4_92467 = 12.0;
for (; (h4_92467 < 27.0); (void)(h4_92467 = (h4_92467 + 2.0))) {
(void)({ const Value t227267 = D9_92465; ({ const Value t227268[] = {listed({listed({Value(7.0), Value(h4_92467)}), listed({Value(60.0), Value(h4_92467)})}), Value(0.3), listed({Value(96.0), Value(99.0), Value(97.0)}), Value(0.4)}; invoke(t227267, NM(183), SITE(143019), t227268, uint32_t(4)); }); });
} }
(void)({ const Value t227269 = D9_92465; ({ const Value t227270[] = {I2_92466, Value(0.4), TX(1424), Value(0.7)}; invoke(t227269, NM(47), SITE(143020), t227270, uint32_t(4)); }); });
(void)({ const Value t227271 = D9_92465; ({ const Value t227272[] = {({ const Value t227273 = D9_92465; ({ const Value t227274[] = {Value(10.0), Value(13.0), Value(20.0), Value(20.4), Value(1.0)}; invoke(t227273, NM(82), SITE(143021), t227274, uint32_t(5)); }); }), TX(1424)}; invoke(t227271, NM(181), SITE(143022), t227272, uint32_t(2)); }); });
(void)({ const Value t227275 = D9_92465; ({ const Value t227276[] = {({ const Value t227277 = D9_92465; ({ const Value t227278[] = {Value(11.4), Value(14.4), Value(18.6), Value(19.0), Value(0.7)}; invoke(t227277, NM(82), SITE(143023), t227278, uint32_t(5)); }); }), TX(2549), Value(0.8), Value(1.0)}; invoke(t227275, NM(181), SITE(143024), t227276, uint32_t(4)); }); });
(void)({ const Value t227279[] = {D9_92465, Value(24.0), Value(21.0), Value(8.0), Value((-3.0))}; call(G.crank5_4147, undefined, t227279, uint32_t(5)); });
(void)({ const Value t227280 = D9_92465; ({ const Value t227281[] = {TX(13703), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(1.0), Value(3.0)}; invoke(t227280, NM(181), SITE(143025), t227281, uint32_t(4)); }); });
(void)({ const Value t227282 = D9_92465; ({ const Value t227283[] = {TX(13704), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t227282, NM(181), SITE(143026), t227283, uint32_t(2)); }); });
(void)({ const Value t227284 = D9_92465; ({ const Value t227285[] = {TX(13704), Value(0.4), TX(1424), Value(0.8)}; invoke(t227284, NM(47), SITE(143027), t227285, uint32_t(4)); }); });
(void)({ const Value t227286[] = {D9_92465, Value(5.0), Value(44.0), Value(5.0)}; call(G.speaker4_4146, undefined, t227286, uint32_t(4)); });
return undefined;
}
// bag 137315
Value w15862(const Call& c) { Globals& G = *now_; (void)c;      
return G.bag_6736;
}
// function 137591
Value w15887(const Call& c) { (void)c;     Value p_92935 = c[0]; 
return element(p_92935, 0.0);
}
// stand 137694
Value w15899(const Call& c) { Globals& G = *now_; (void)c;     Value o_92969 = c[0]; Value u_92970 = c[1]; 
return ({ const Value t228447[] = {o_92969, Value(G.STAND2_4228), Value((1.0 + (std::sin((num(u_92970) * 1.4)) * 0.5))), Value(2.0), TX(2111), TX(41)}; call(G.pose2_4244, undefined, t228447, uint32_t(6)); });
}
// has5 138345
Value w15946(const Call& c) { Globals& G = *now_; (void)c;     Value w_93129 = c[0]; 
return ({ const Value t228885[] = {Value(function(w15947, "", 1, {w_93129}, 2))}; call(G.call2_4264, undefined, t228885, uint32_t(1)); });
}
// speed 140381
Value w16084(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value m3_94093 = get(self, NM(235), SITE(147062));
return Value((truthy(m3_94093) ? ({ Value t232108 = get(m3_94093, NM(2648), SITE(147063)); Jhypot(num(t232108), num(get(m3_94093, NM(3492), SITE(147064)))); }) : 0.0));
}
// ahead 141109
Value w16146(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_94574 = c[0]; Value box10_94575 = c[1]; Value st4_94576 = c[2]; Value q2_94577 = c[3]; 
if (truthy(({ const Value t233111 = get(q2_94577, NM(1343), SITE(147939)); !truthy(t233111) ? t233111 : ({ const Value t233110 = ({ Value t233105; t233105 = ({ const Value t233106 = get(q2_94577, NM(1440), SITE(147940)); if (t233106.none()) goto L233104; get(t233106, NM(1278), SITE(147941)); }); L233104: t233105; }); truthy(t233110) ? t233110 : Value(((equal(get(q2_94577, NM(1343), SITE(147942)), Value(1.0)) && equal(({ Value t233108; t233108 = ({ const Value t233109 = get(q2_94577, NM(1440), SITE(147943)); if (t233109.none()) goto L233107; get(t233109, NM(56), SITE(147944)); }); L233107: t233108; }), TX(2633))) && equal(get(get(get(q2_94577, NM(1440), SITE(147945)), NM(128), SITE(147946)), NM(56), SITE(147947)), TX(1226)))); }); }))) {
(void)(q2_94577 = ({ Obj* t233112 = object(2); copyInto(t233112, q2_94577); t233112->put(NM(1343), Value(0.0)); Value{t233112}; }));
}
(void)({ const double t233113 = 0.0; set(self, NM(1864), Value(t233113), SITE(147948)); t233113; });
Value t_94578 = get(self, NM(122), SITE(147949)); Value now4_94579 = ({ const Value t233114 = G.TICK_206; invoke(t233114, NM(939), SITE(147950), nullptr, uint32_t(0)); }); Value dt_94580 = ({ const Value t233115[] = {Value(((num(now4_94579) - num(get(self, NM(1271), SITE(147951)))) / 1000.0)), Value(0.0), Value(0.1)}; call(G.clamp20_4297, undefined, t233115, uint32_t(3)); });
(void)({ const Value t233116 = now4_94579; set(self, NM(1271), t233116, SITE(147952)); t233116; });
if (truthy(get(self, NM(2132), SITE(147953)))) {
return null;
}
if (truthy(({ const Value t233120 = get(self, NM(1385), SITE(147954)); !truthy(t233120) ? t233120 : ({ const bool t233119 = ({ Value t233117 = get(get(self, NM(1385), SITE(147955)), NM(4), SITE(147956)); !equal(t233117, get(t_94578, NM(119), SITE(147957))); }); t233119 ? Value(t233119) : ({ const Value t233118 = get(get(self, NM(1385), SITE(147958)), NM(312), SITE(147959)); invoke(t233118, NM(1122), SITE(147960), nullptr, uint32_t(0)); }); }); }))) {
{
if (truthy(({ const Value t233121 = get(get(self, NM(1385), SITE(147961)), NM(312), SITE(147962)); invoke(t233121, NM(1122), SITE(147963), nullptr, uint32_t(0)); }))) {
(void)({ const Value t233122 = self; ({ const Value t233123[] = {now4_94579}; invoke(t233122, NM(1122), SITE(147964), t233123, uint32_t(1)); }); });
}
(void)({ const Value t233124 = self; invoke(t233124, NM(75), SITE(147965), nullptr, uint32_t(0)); });
(void)({ const Value t233125 = now4_94579; set(self, NM(1559), t233125, SITE(147966)); t233125; });
}
}
if (truthy(({ const Value t233126 = get(self, NM(1559), SITE(147967)); !truthy(t233126) ? t233126 : Value(((num(now4_94579) - num(get(self, NM(1559), SITE(147968)))) < 400.0)); }))) {
return null;
}
(void)({ const bool t233127 = false; set(self, NM(2016), Value(t233127), SITE(147969)); t233127; });
Value want_94581 = ({ const Value t233128 = self; invoke(t233128, NM(1405), SITE(147970), nullptr, uint32_t(0)); });
if (!truthy(want_94581)) {
{
(void)({ const double t233129 = 0.0; set(self, NM(135), Value(t233129), SITE(147971)); t233129; });
(void)({ const Value t233130 = self; invoke(t233130, NM(764), SITE(147972), nullptr, uint32_t(0)); });
return null;
}
}
if (!truthy(get(self, NM(1385), SITE(147973)))) {
{
{ try {
(void)({ const Value t233133 = ({ const Value t233132[] = {get(t_94578, NM(119), SITE(147974))}; construct(G.Ahead_4118, t233132, uint32_t(1)); }); set(self, NM(1385), t233133, SITE(147975)); t233133; });
}
 catch (Thrown& t233131) { (void)t233131; Value e2_94598 = t233131.v;
(void)({ const Value t233134 = global(NM(2281), SITE(147976)); ({ const Value t233135[] = {TX(13780), get(e2_94598, NM(2597), SITE(147977))}; invoke(t233134, NM(36), SITE(147978), t233135, uint32_t(2)); }); });
(void)({ const Value t233136 = TX(13781); set(self, NM(2132), t233136, SITE(147979)); t233136; });
return null;
} }
}
}
(void)({ const Value t233137 = get(self, NM(480), SITE(147980)); ({ const Value t233138[] = {({ const Value t233139 = G.TICK_206; invoke(t233139, NM(53), SITE(147981), nullptr, uint32_t(0)); })}; invoke(t233137, NM(397), SITE(147982), t233138, uint32_t(1)); }); });
Value bare6_94582 = ({ const Value t233141 = ({ const Value t233140 = get(self, NM(524), SITE(147983)); !truthy(t233140) ? t233140 : Value(!equal(get(x_94574, NM(312), SITE(147984)), Value(true))); }); !truthy(t233141) ? t233141 : Value(!!truthy(get(get(x_94574, NM(1498), SITE(147985)), NM(3514), SITE(147986)))); });
Value i_94583 = ({ const Value t233143 = ({ const Value t233142[] = {get(st4_94576, NM(56), SITE(147987))}; call(G.bodyOf_89, undefined, t233142, uint32_t(1)); }); set(self, NM(930), t233143, SITE(147988)); t233143; }); Value A3_94584 = element(G.ART_1315, i_94583); Value p_94585 = ({ const Value t233144[] = {get(st4_94576, NM(56), SITE(147989))}; call(G.worn_1268, undefined, t233144, uint32_t(1)); }); Value id_94586 = ({ Value t233154 = ({ Value t233152 = ({ Value t233149 = ({ Value t233148 = add(({ Value t233146 = add(TX(633), i_94583); add(t233146, (truthy(({ Value t233145 = G.OUT2_1583; element(t233145, get(st4_94576, NM(56), SITE(147991))); })) ? add(TX(2489), get(st4_94576, NM(56), SITE(147990))) : TX(2))); }), TX(115)); add(t233148, ({ const Value t233147 = get(p_94585, NM(115), SITE(147992)); truthy(t233147) ? t233147 : TX(2); })); }); add(t233149, get(p_94585, NM(128), SITE(147993))); }); add(t233152, ({ const Value t233151 = ({ const Value t233150 = get(p_94585, NM(13), SITE(147994)); truthy(t233150) ? t233150 : get(p_94585, NM(497), SITE(147995)); }); truthy(t233151) ? t233151 : TX(2); })); }); add(t233154, (truthy(({ const Value t233153 = get(A3_94584, NM(1092), SITE(147996)); !truthy(t233153) ? t233153 : get(st4_94576, NM(92), SITE(147997)); })) ? TX(1390) : TX(2))); }); Value len2_94587 = lengthOf(A3_94584, SITE(147998));
(void)({ const Value t233155 = id_94586; set(self, NM(193), t233155, SITE(147999)); t233155; });
(void)({ const Value t233156 = get(st4_94576, NM(77), SITE(148000)); set(self, NM(3506), t233156, SITE(148001)); t233156; });
double dpr2_94588 = ({ Value t233159 = get(get(self, NM(480), SITE(148002)), NM(3), SITE(148003)); Jmin(num(t233159), ({ Value t233158 = get(get(x_94574, NM(1498), SITE(148004)), NM(27), SITE(148005)); (num(t233158) / Jmax(1.0, num(({ const Value t233157 = get(get(x_94574, NM(1498), SITE(148006)), NM(3515), SITE(148007)); truthy(t233157) ? t233157 : get(box10_94575, NM(4), SITE(148008)); })))); })); });
(void)({ const Value t233160 = null; set(self, NM(168), t233160, SITE(148009)); t233160; });
(void)({ const Value t233163 = (less(get(self, NM(135), SITE(148013)), Value(0.0), 2) ? Value(double(!!truthy(get(q2_94577, NM(470), SITE(148010))))) : ({ const Value t233161[] = {({ Value t233162 = get(self, NM(380), SITE(148011)); add(t233162, Value((num((truthy(get(q2_94577, NM(470), SITE(148012))) ? dt_94580 : Value((-num(dt_94580))))) / 0.6))); })}; call(G.clamp20_4297, undefined, t233161, uint32_t(1)); })); set(self, NM(380), t233163, SITE(148014)); t233163; });
Value near13_94589 = (truthy(get(q2_94577, NM(1343), SITE(148016))) ? Value(0.0) : ({ const Value t233164 = get(q2_94577, NM(197), SITE(148015)); truthy(t233164) ? t233164 : Value(0.0); })); Value l0_94590 = (truthy(get(q2_94577, NM(1343), SITE(148018))) ? Value(0.0) : ({ const Value t233165 = get(q2_94577, NM(3516), SITE(148017)); truthy(t233165) ? t233165 : Value(0.0); })); Value e_94591 = ({ const Value t233166[] = {Value(((std::fabs(num(({ const Value t233167 = get(st4_94576, NM(167), SITE(148019)); truthy(t233167) ? t233167 : Value(0.0); }))) - 14.0) / 61.0))}; call(G.clamp20_4297, undefined, t233166, uint32_t(1)); });
(void)({ const Value t233168 = l0_94590; set(get(get(self, NM(1385), SITE(148020)), NM(321), SITE(148021)), NM(88), t233168, SITE(148022)); t233168; });
Value r_94592 = ({ const Value t233169 = get(self, NM(1385), SITE(148023)); ({ const Value t233170[] = {x_94574, box10_94575, ({ Obj* t233171 = object(18); copyInto(t233171, st4_94576); copyInto(t233171, (truthy(l0_94590) ? made(SHAPE(1183), {Value(({ double t233173 = (num(l0_94590) * (1.0 - ({ double t233172 = ((0.15 * num(e_94591)) * num(e_94591)); (t233172 * (3.0 - (2.0 * num(e_94591)))); }))); (t233173 * (1.0 + (0.28 * num(near13_94589)))); }))}) : Value(object()))); t233171->put(NM(2591), Value(dpr2_94588)); t233171->put(NM(276), bare6_94582); t233171->put(NM(790), Value(1.0)); t233171->put(NM(197), near13_94589); t233171->put(NM(805), ((equal(get(q2_94577, NM(1343), SITE(148025)), Value(2.0)) && !truthy(({ Value t233177; t233177 = ({ const Value t233178 = element(G.ENDS_3971, i_94583); if (t233178.none()) goto L233176; get(t233178, NM(1451), SITE(148026)); }); L233176: t233177; }))) ? TX(2395) : ({ const Value t233175 = ({ Value t233174 = G.EYE4_4298; element(t233174, get(q2_94577, NM(1343), SITE(148024))); }); truthy(t233175) ? t233175 : TX(311); }))); t233171->put(NM(538), ({ Value t233182 = ({ const Value t233179[] = {i_94583}; call(G.seat2_4162, undefined, t233179, uint32_t(1)); }); add(t233182, Value((equal(get(q2_94577, NM(1343), SITE(148027)), Value(2.0)) ? (num(({ const Value t233180[] = {i_94583, box10_94575, ({ const Value t233181[] = {box10_94575}; call(G.scaleOf_4299, undefined, t233181, uint32_t(1)); })}; call(G.aside4_4157, undefined, t233180, uint32_t(3)); })) / 100.0) : 0.0))); })); t233171->put(NM(428), ({ const Value t233183[] = {Value((num(get(A3_94584, NM(40), SITE(148028))) * 0.86)), Value(0.9), Value(2.4)}; call(G.clamp20_4297, undefined, t233183, uint32_t(3)); })); t233171->put(NM(3322), ({ const Value t233184[] = {i_94583}; call(G.lensOf_4188, undefined, t233184, uint32_t(1)); })); t233171->put(NM(58), len2_94587); t233171->put(NM(1440), get(q2_94577, NM(1440), SITE(148029))); t233171->put(NM(3343), get(q2_94577, NM(3343), SITE(148030))); t233171->put(NM(3321), ({ const Value t233189 = (truthy(get(q2_94577, NM(299), SITE(148033))) ? ({ const Value t233185 = self; ({ const Value t233186[] = {i_94583, box10_94575, q2_94577}; invoke(t233185, NM(299), SITE(148031), t233186, uint32_t(3)); }); }) : ({ const Value t233187 = self; ({ const Value t233188[] = {i_94583, box10_94575, q2_94577}; invoke(t233187, NM(422), SITE(148032), t233188, uint32_t(3)); }); })); set(self, NM(274), t233189, SITE(148034)); t233189; })); t233171->put(NM(533), Value(({ double t233196 = Jmax(0.0, ((num(len2_94587) / 2.0) - 2.2)); (t233196 + ({ double t233195 = (truthy(get(q2_94577, NM(299), SITE(148035))) ? 15.0 : 10.5); (t233195 * num(({ const Value t233194 = ({ Value t233191; t233191 = ({ const Value t233193 = ({ const Value t233192 = get(st4_94576, NM(92), SITE(148036)); if (t233192.none()) goto L233190; get(t233192, NM(1773), SITE(148037)); }); if (t233193.none()) goto L233190; get(t233193, NM(524), SITE(148038)); }); L233190: t233191; }); truthy(t233194) ? t233194 : Value(0.0); }))); })); }))); t233171->put(NM(645), Value(({ double t233202 = (truthy(get(q2_94577, NM(299), SITE(148039))) ? 3.4 : 3.0); (t233202 * num(({ const Value t233201 = ({ Value t233198; t233198 = ({ const Value t233200 = ({ const Value t233199 = get(st4_94576, NM(92), SITE(148040)); if (t233199.none()) goto L233197; get(t233199, NM(1773), SITE(148041)); }); if (t233200.none()) goto L233197; get(t233200, NM(524), SITE(148042)); }); L233197: t233198; }); truthy(t233201) ? t233201 : Value(0.0); }))); }))); t233171->put(NM(609), (less(get(self, NM(135), SITE(148045)), Value(1.0), 3) ? Value(1.0) : (less(get(self, NM(135), SITE(148044)), Value(0.0), 2) ? Value(0.001) : get(self, NM(135), SITE(148043))))); t233171->put(NM(930), made(SHAPE(2225), {get(q2_94577, NM(1440), SITE(148046)), Value(less(({ const Value t233206 = ({ Value t233204; t233204 = ({ const Value t233205 = get(st4_94576, NM(92), SITE(148047)); if (t233205.none()) goto L233203; get(t233205, NM(1756), SITE(148048)); }); L233203: t233204; }); !t233206.none() ? t233206 : Value(2.0); }), Value(1.0), 1)), id_94586, i_94583, made(SHAPE(2226), {i_94583, Value(!!truthy(get(st4_94576, NM(92), SITE(148049)))), get(st4_94576, NM(56), SITE(148050)), ({ Obj* t233207 = object(1); copyInto(t233207, p_94585); Value{t233207}; }), Value(true)}), Value(!!truthy(get(st4_94576, NM(1448), SITE(148051)))), ({ const Value t233208 = get(q2_94577, NM(204), SITE(148052)); truthy(t233208) ? t233208 : Value(0.0); }), ({ const Value t233212 = ({ Value t233210; t233210 = ({ const Value t233211 = get(st4_94576, NM(258), SITE(148053)); if (t233211.none()) goto L233209; get(t233211, NM(535), SITE(148054)); }); L233209: t233210; }); truthy(t233212) ? t233212 : Value(0.0); }), ({ Value t233214; t233214 = ({ const Value t233215 = get(st4_94576, NM(258), SITE(148055)); if (t233215.none()) goto L233213; get(t233215, NM(533), SITE(148056)); }); L233213: t233214; }), get(st4_94576, NM(835), SITE(148057)), get(q2_94577, NM(2217), SITE(148058))})); Value{t233171}; })}; invoke(t233169, NM(307), SITE(148059), t233170, uint32_t(3)); }); });
(void)({ const bool t233216 = !!truthy(r_94592); set(self, NM(2016), Value(t233216), SITE(148060)); t233216; });
if (truthy(get(self, NM(2075), SITE(148061)))) {
(void)({ const bool t233217 = true; set(self, NM(3505), Value(t233217), SITE(148062)); t233217; });
}
if (truthy(bare6_94582)) {
(void)({ const Value t233218 = self; ({ const Value t233219[] = {get(x_94574, NM(1498), SITE(148063)), box10_94575}; invoke(t233218, NM(635), SITE(148064), t233219, uint32_t(2)); }); });
}
if ((!truthy(r_94592) || (less(get(self, NM(135), SITE(148065)), Value(0.0), 2) && !truthy(get(get(get(self, NM(1385), SITE(148066)), NM(979), SITE(148067)), NM(846), SITE(148068)))))) {
return null;
}
double cool_94593 = ({ Value t233220 = get(t_94578, NM(119), SITE(148069)); f24(t233220, get(st4_94576, NM(77), SITE(148070))); }); double kin3_94594 = ({ Value t233221 = get(t_94578, NM(119), SITE(148071)); f25(t233221, get(st4_94576, NM(77), SITE(148072))); }); Value soon2_94595 = ({ const bool t233226 = (kin3_94594 > 0.0); t233226 ? Value(t233226) : ({ const Value t233224 = ({ const Value t233222 = get(t_94578, NM(119), SITE(148073)); ({ const Value t233223[] = {Value((num(get(st4_94576, NM(77), SITE(148074))) - 60.0)), add(get(st4_94576, NM(77), SITE(148075)), Value(420.0)), TX(47)}; invoke(t233222, NM(74), SITE(148076), t233223, uint32_t(3)); }); }); ({ const Value t233225[] = {Value(function(w16147, "", 1, {st4_94576}, 2))}; invoke(t233224, NM(55), SITE(148077), t233225, uint32_t(1)); }); }); }); Value lampLit_94596 = ({ const Value t233228 = self; Value t233227 = get(t233228, NM(3517), SITE(148078)); if (!truthy(t233227)) { t233227 = made(SHAPE(1565), {Value(function(w16148, "paint", 1, {}, 2))}); set(t233228, NM(3517), t233227, SITE(148079)); } t233227; }); Value tone3_94597 = Value(function(w16150, "tone3", 1, {r_94592, Value(kin3_94594)}, 2));
(void)({ const double t233229 = 1.0; set(lampLit_94596, NM(203), Value(t233229), SITE(148080)); t233229; });
(void)({ const double t233230 = cool_94593; set(lampLit_94596, NM(2111), Value(t233230), SITE(148081)); t233230; });
if (less(get(self, NM(135), SITE(148082)), Value(1.0), 3)) {
(void)({ Value t233237 = made(SHAPE(2227), {x_94574, G.css2_1628, G.mixc2_1629, box10_94575, get(r_94592, NM(271), SITE(148083)), listed({Value(255.0), Value(255.0), Value(255.0)})}); f1968(t233237, (({ Value t233236 = ({ const Value t233233 = ({ const Value t233232 = self; Value t233231 = get(t233232, NM(805), SITE(148084)); if (!truthy(t233231)) { t233231 = construct(G.Eye_1672, nullptr, uint32_t(0)); set(t233232, NM(805), t233231, SITE(148085)); } t233231; }); ({ const Value t233234[] = {Value(kin3_94594), get(st4_94576, NM(77), SITE(148086)), get(t_94578, NM(123), SITE(148087))}; invoke(t233233, NM(397), SITE(148088), t233234, uint32_t(3)); }); }); (num(t233236) * num(({ const Value t233235 = get(get(r_94592, NM(271), SITE(148089)), NM(263), SITE(148090)); truthy(t233235) ? t233235 : Value(0.0); }))); }) * 0.5)); });
}
if (truthy(({ const bool t233239 = equal(get(q2_94577, NM(1343), SITE(148091)), Value(1.0)); !t233239 ? Value(t233239) : ({ const Value t233238[] = {i_94583}; call(G.lensOf_4188, undefined, t233238, uint32_t(1)); }); }))) {
{
Value O2_94607 = get(get(self, NM(1385), SITE(148092)), NM(979), SITE(148093)); Value v_94608 = ({ const Value t233240 = get(st4_94576, NM(167), SITE(148094)); truthy(t233240) ? t233240 : Value(0.0); }); Value h4_94609 = ({ const Value t233241 = get(p_94585, NM(128), SITE(148095)); ({ const Value t233242[] = {TX(1341), TX(2)}; invoke(t233241, NM(1537), SITE(148096), t233242, uint32_t(2)); }); }); Value body3_94610 = ({ const Value t233243 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t233244[] = {Value(function(w16152, "", 1, {h4_94609}, 2))}; invoke(t233243, NM(16), SITE(148097), t233244, uint32_t(1)); }); });
(void)f4694(x_94574, box10_94575, made(SHAPE(2228), {i_94583, get(r_94592, NM(181), SITE(148098)), get(r_94592, NM(607), SITE(148099)), get(st4_94576, NM(77), SITE(148100)), v_94608, body3_94610, tone3_94597, Value(({ double t233246 = (({ double t233245 = (((truthy(get(get(self, NM(1385), SITE(148101)), NM(12), SITE(148102))) ? (-1.0) : 1.0) * 2.7) * 24.0); (t233245 * num(get(O2_94607, NM(544), SITE(148103)))); }) / 0.0048); (t233246 / Jmax(90.0, (num(v_94608) * num(v_94608)))); })), (less(get(self, NM(135), SITE(148105)), Value(1.0), 3) ? Value(1.0) : get(self, NM(135), SITE(148104)))}));
}
}
if (truthy(({ const bool t233250 = equal(get(q2_94577, NM(1343), SITE(148106)), Value(2.0)); !t233250 ? Value(t233250) : ({ Value t233248; t233248 = ({ const Value t233249 = element(G.ENDS_3971, i_94583); if (t233249.none()) goto L233247; get(t233249, NM(1451), SITE(148107)); }); L233247: t233248; }); }))) {
{
Value O2_94612 = get(get(self, NM(1385), SITE(148108)), NM(979), SITE(148109)); double v_94613 = std::fabs(num(({ const Value t233251 = get(st4_94576, NM(167), SITE(148110)); truthy(t233251) ? t233251 : Value(0.0); }))); Value k_94614 = ({ const Value t233252[] = {box10_94575}; call(G.scaleOf_4299, undefined, t233252, uint32_t(1)); }); Value H6_94615 = get(r_94592, NM(120), SITE(148111)); Value open11_94616 = ({ const Value t233254 = ({ const Value t233253 = get(element(G.ENDS_3971, i_94583), NM(637), SITE(148112)); truthy(t233253) ? t233253 : get(get(element(G.ENDS_3971, i_94583), NM(1451), SITE(148113)), NM(371), SITE(148114)); }); truthy(t233254) ? t233254 : get(A3_94584, NM(371), SITE(148115)); }); Value J4_94617 = get(get(self, NM(1385), SITE(148116)), NM(2888), SITE(148117)); Value T4_94618 = ({ Value t233256; t233256 = ({ const Value t233257 = J4_94617; if (t233257.none()) goto L233255; get(t233257, NM(1451), SITE(148118)); }); L233255: t233256; }); Value w_94619 = get(q2_94577, NM(1440), SITE(148119)); Value cx_94620 = ({ Value t233258 = get(box10_94575, NM(7), SITE(148120)); add(t233258, Value((num(get(box10_94575, NM(4), SITE(148121))) / 2.0))); }); double ax2_94621 = (num(cx_94620) - (num(({ const Value t233259[] = {i_94583, box10_94575, k_94614}; call(G.aside4_4157, undefined, t233259, uint32_t(3)); })) * num(k_94614))); Value cy_94622 = ({ Value t233260 = get(box10_94575, NM(8), SITE(148122)); add(t233260, get(r_94592, NM(607), SITE(148123))); }); double m3_94623 = (truthy(get(get(self, NM(1385), SITE(148124)), NM(12), SITE(148125))) ? (-1.0) : 1.0); Value hit2_94624 = (truthy(({ const Value t233261 = T4_94618; !truthy(t233261) ? t233261 : Value(equal(get(w_94619, NM(56), SITE(148126)), TX(2633))); })) ? made(SHAPE(2229), {k_94614, Value(ax2_94621), cy_94622}) : null); Value side7_94625 = ({ const Value t233263 = ({ Value t233262 = made(SHAPE(655), {Value((-1.0)), Value(1.0)}); element(t233262, get(get(element(G.ENDS_3971, i_94583), NM(1451), SITE(148127)), NM(84), SITE(148128))); }); truthy(t233263) ? t233263 : Value(0.0); });
(void)({ const Value t233264 = x_94574; invoke(t233264, NM(31), SITE(148129), nullptr, uint32_t(0)); });
if (truthy(T4_94618)) {
{
double f3_94626 = (70.0 * num(k_94614)); double dx_94627 = ((m3_94623 * num(get(T4_94618, NM(7), SITE(148130)))) * f3_94626); double dy_94628 = ({ double t233267 = ((-num(get(T4_94618, NM(8), SITE(148131)))) * f3_94626); (t233267 + ({ double t233266 = Jpow(num(({ const Value t233265 = get(J4_94617, NM(928), SITE(148132)); truthy(t233265) ? t233265 : Value(0.0); })), 2.0); (t233266 * num(get(box10_94575, NM(182), SITE(148133)))); })); }); double z_94629 = ({ double t233269 = (1.0 / (1.0 - num(({ const Value t233268[] = {Value((num(get(T4_94618, NM(197), SITE(148134))) / 0.7)), Value(0.0), Value(0.6)}; call(G.clamp20_4297, undefined, t233268, uint32_t(3)); })))); Jmax(t233269, (1.0 + ((2.0 * std::fabs(dx_94627)) / num(get(box10_94575, NM(4), SITE(148135)))))); });
(void)({ const Value t233270 = x_94574; invoke(t233270, NM(159), SITE(148136), nullptr, uint32_t(0)); });
(void)({ const Value t233271 = x_94574; ({ const Value t233272[] = {get(box10_94575, NM(7), SITE(148137)), get(box10_94575, NM(8), SITE(148138)), get(box10_94575, NM(4), SITE(148139)), get(box10_94575, NM(182), SITE(148140))}; invoke(t233271, NM(214), SITE(148141), t233272, uint32_t(4)); }); });
(void)({ const Value t233273 = x_94574; invoke(t233273, NM(290), SITE(148142), nullptr, uint32_t(0)); });
(void)({ const Value t233274 = x_94574; ({ const Value t233275[] = {add(cx_94620, Value(dx_94627)), add(cy_94622, Value(dy_94628))}; invoke(t233274, NM(180), SITE(148143), t233275, uint32_t(2)); }); });
(void)({ const Value t233276 = x_94574; ({ const Value t233277[] = {Value(z_94629), Value(z_94629)}; invoke(t233276, NM(155), SITE(148144), t233277, uint32_t(2)); }); });
(void)({ const Value t233278 = x_94574; ({ const Value t233279[] = {Value((-num(cx_94620))), Value((-num(cy_94622)))}; invoke(t233278, NM(180), SITE(148145), t233279, uint32_t(2)); }); });
if (!truthy(get(J4_94617, NM(928), SITE(148146)))) {
{
(void)({ const Value t233280 = TX(5489); set(x_94574, NM(25), t233280, SITE(148147)); t233280; });
(void)({ const Value t233281 = x_94574; ({ const Value t233282[] = {get(box10_94575, NM(7), SITE(148148)), Value((num(({ Value t233283 = get(box10_94575, NM(8), SITE(148149)); add(t233283, get(box10_94575, NM(182), SITE(148150))); })) - 1.0)), get(box10_94575, NM(4), SITE(148151)), get(box10_94575, NM(182), SITE(148152))}; invoke(t233281, NM(44), SITE(148153), t233282, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t233285 = ({ const Value t233284 = hit2_94624; !truthy(t233284) ? t233284 : Value(!truthy(get(element(G.ENDS_3971, i_94583), NM(637), SITE(148154)))); }); !truthy(t233285) ? t233285 : get(get(element(G.ENDS_3971, i_94583), NM(1451), SITE(148155)), NM(2215), SITE(148156)); }))) {
(void)({ const Value t233286[] = {x_94574, w_94619, ({ Obj* t233287 = object(3); copyInto(t233287, hit2_94624); t233287->put(NM(553), Value(((-num(side7_94625)) * 24.0))); t233287->put(NM(271), get(r_94592, NM(271), SITE(148157))); Value{t233287}; })}; call(G.sheet7_6734, undefined, t233286, uint32_t(3)); });
}
}
}
if ((!truthy(open11_94616) && less(get(self, NM(135), SITE(148158)), Value(1.0), 3))) {
(void)({ const Value t233288 = get(self, NM(266), SITE(148159)); ({ const Value t233289[] = {x_94574, box10_94575, made(SHAPE(2230), {k_94614, Value((ax2_94621 - num(get(box10_94575, NM(7), SITE(148160))))), get(r_94592, NM(607), SITE(148161)), dt_94580, Value(v_94613), Value((truthy(({ const Value t233293 = get(H6_94615, NM(453), SITE(148164)); truthy(t233293) ? t233293 : get(H6_94615, NM(249), SITE(148165)); })) ? 0.0 : ({ Value t233292 = ({ const Value t233290 = get(H6_94615, NM(103), SITE(148162)); truthy(t233290) ? t233290 : Value(0.0); }); (num(t233292) * (1.0 - num(({ const Value t233291 = get(H6_94615, NM(889), SITE(148163)); truthy(t233291) ? t233291 : Value(0.0); })))); }))), Value((truthy(({ const Value t233297 = get(H6_94615, NM(453), SITE(148168)); truthy(t233297) ? t233297 : get(H6_94615, NM(249), SITE(148169)); })) ? 0.0 : ({ Value t233296 = ({ const Value t233294 = get(H6_94615, NM(103), SITE(148166)); truthy(t233294) ? t233294 : Value(0.0); }); (num(t233296) * num(({ const Value t233295 = get(H6_94615, NM(889), SITE(148167)); truthy(t233295) ? t233295 : Value(0.0); }))); }))), get(get(element(G.ENDS_3971, i_94583), NM(1451), SITE(148170)), NM(84), SITE(148171)), get(r_94592, NM(271), SITE(148172)), get(get(r_94592, NM(271), SITE(148173)), NM(203), SITE(148174))})}; invoke(t233288, NM(307), SITE(148175), t233289, uint32_t(3)); }); });
}
if (truthy(({ const Value t233298 = hit2_94624; !truthy(t233298) ? t233298 : Value(!truthy(open11_94616)); }))) {
(void)({ const Value t233299[] = {x_94574, w_94619, ({ Obj* t233300 = object(3); copyInto(t233300, hit2_94624); t233300->put(NM(203), get(get(r_94592, NM(271), SITE(148176)), NM(203), SITE(148177))); t233300->put(NM(84), ({ const Value t233301 = side7_94625; truthy(t233301) ? t233301 : Value((-1.0)); })); Value{t233300}; })}; call(G.pane8_6735, undefined, t233299, uint32_t(3)); });
}
(void)({ const Value t233302 = get(self, NM(1451), SITE(148178)); ({ const Value t233303[] = {x_94574, box10_94575, made(SHAPE(2231), {get(st4_94576, NM(56), SITE(148179)), Value(!truthy(get(q2_94577, NM(1972), SITE(148180)))), i_94583, get(q2_94577, NM(2211), SITE(148181)), ({ Value t233305; t233305 = ({ const Value t233307 = ({ const Value t233306 = get(q2_94577, NM(2211), SITE(148182)); if (t233306.none()) goto L233304; get(t233306, NM(2117), SITE(148183)); }); if (t233307.none()) goto L233304; get(t233307, NM(1846), SITE(148184)); }); L233304: t233305; }), get(q2_94577, NM(122), SITE(148185)), Value(Jmax(0.001, num(dt_94580))), p_94585, get(r_94592, NM(271), SITE(148186)), get(r_94592, NM(542), SITE(148187)), Value(kin3_94594), soon2_94595, lampLit_94596, ({ const Value t233308 = get(q2_94577, NM(204), SITE(148188)); truthy(t233308) ? t233308 : Value(0.0); }), get(st4_94576, NM(122), SITE(148189)), Value(dpr2_94588), ({ double t233315 = ({ double t233310 = (truthy(get(get(self, NM(1385), SITE(148190)), NM(12), SITE(148191))) ? (-1.0) : 1.0); (t233310 * num(({ const Value t233309[] = {Value(((((2.7 * 24.0) * num(get(O2_94612, NM(544), SITE(148192)))) / 0.0048) / Jmax(90.0, (v_94613 * v_94613)))), Value((-1.3)), Value(1.3)}; call(G.clamp20_4297, undefined, t233309, uint32_t(3)); }))); }); add(Value(t233315), ({ const Value t233314 = ({ Value t233312; t233312 = ({ const Value t233313 = T4_94618; if (t233313.none()) goto L233311; get(t233313, NM(363), SITE(148193)); }); L233311: t233312; }); truthy(t233314) ? t233314 : Value(0.0); })); }), get(r_94592, NM(607), SITE(148194)), get(self, NM(168), SITE(148195)), k_94614, (({ Value t233318 = get(box10_94575, NM(4), SITE(148197)); less(t233318, get(box10_94575, NM(182), SITE(148198)), 1); }) ? ({ const Value t233316 = G.Cab_4172; ({ const Value t233317[] = {i_94583, box10_94575, k_94614, q2_94577}; invoke(t233316, NM(3513), SITE(148196), t233317, uint32_t(4)); }); }) : ({ 0.0; undefined; })), (less(get(self, NM(135), SITE(148200)), Value(1.0), 3) ? Value(1.0) : get(self, NM(135), SITE(148199)))})}; invoke(t233302, NM(307), SITE(148201), t233303, uint32_t(3)); }); });
if (truthy(({ const Value t233319 = hit2_94624; !truthy(t233319) ? t233319 : Value(!truthy(open11_94616)); }))) {
{
Value C5_94630 = get(element(G.ENDS_3971, i_94583), NM(1451), SITE(148202));
(void)({ const Value t233320[] = {x_94574, w_94619, made(SHAPE(2232), {k_94614, Value((ax2_94621 + (num(get(get(C5_94630, NM(539), SITE(148203)), NM(7), SITE(148204))) * num(k_94614)))), Value(({ Value t233324 = ({ Value t233321 = get(box10_94575, NM(8), SITE(148205)); add(t233321, get(get(self, NM(1451), SITE(148206)), NM(607), SITE(148207))); }); (num(t233324) - (num(({ const Value t233322 = G.Cab_4172; ({ const Value t233323[] = {i_94583}; invoke(t233322, NM(3384), SITE(148208), t233323, uint32_t(1)); }); })) * num(k_94614))); })), get(r_94592, NM(271), SITE(148209))})}; call(G.bag_6736, undefined, t233320, uint32_t(3)); });
}
}
(void)({ const Value t233325 = x_94574; invoke(t233325, NM(38), SITE(148210), nullptr, uint32_t(0)); });
}
}
(void)({ const double t233326 = 1.0; set(self, NM(135), Value(t233326), SITE(148211)); t233326; });
if (truthy(({ const bool t233327 = less(get(self, NM(135), SITE(148212)), Value(1.0), 3); !t233327 ? Value(t233327) : want_94581; }))) {
{
(void)({ const Value t233329 = add(({ const Value t233328 = get(self, NM(151), SITE(148213)); truthy(t233328) ? t233328 : Value(0.0); }), dt_94580); set(self, NM(151), t233329, SITE(148214)); t233329; });
if (less(get(self, NM(151), SITE(148215)), Value(5.0), 1)) {
{
(void)({ const double t233330 = (-20.0); set(self, NM(151), Value(t233330), SITE(148216)); t233330; });
(void)({ Value t233332; t233332 = ({ const Value t233335 = get(({ const Value t233333[] = {({ const Value t233334 = get(t_94578, NM(88), SITE(148217)); truthy(t233334) ? t233334 : get(t_94578, NM(119), SITE(148218)); })}; call(G.liveOf_1740, undefined, t233333, uint32_t(1)); }), NM(1348), SITE(148219)); if (t233335.none()) goto L233331; invoke(t233335, NM(178), SITE(148220), nullptr, uint32_t(0)); }); L233331: t233332; });
}
}
}
} else {
(void)({ const double t233336 = 0.0; set(self, NM(151), Value(t233336), SITE(148221)); t233336; });
}
return r_94592;
}
// base8 141901
Value w16201(const Call& c) { Globals& G = *now_; (void)c;     Value i_94916 = c[0]; 
return Value(({ const double t234393 = (num(({ Value t234391; t234391 = ({ const Value t234392 = element(G.BOOK_4312, i_94916); if (t234392.none()) goto L234390; get(t234392, NM(88), SITE(149269)); }); L234390: t234391; })) / 1000.0); truthy(t234393) ? t234393 : 0.0; }));
}
// function 141916
Value w16207(const Call& c) { (void)c;     Value c2_94922 = c[0]; 
return Value(equal(get(get(c2_94922, NM(1169), SITE(149279)), NM(3537), SITE(149280)), Value(6.0)));
}
// function 141932
Value w16215(const Call& c) { (void)c;     Value g_94931 = c[0]; 
return ({ const Value t234413 = get(g_94931, NM(1391), SITE(149291)); ({ const Value t234414[] = {Value(function(w16216, "", 1, {}, 2))}; invoke(t234413, NM(16), SITE(149292), t234414, uint32_t(1)); }); });
}
// function 142272
Value w16273(const Call& c) { (void)c;     const Value t234854 = listOf(c[0]); Value n3_95055 = element(t234854, 0.0); Value k_95056 = c[1]; 
return listed({k_95056, n3_95055});
}
// wetShare 142471
Value w16300(const Call& c) { Globals& G = *now_; (void)c;     Value v_95126 = c[0]; Value h4_95127 = c[1]; 
double mm_95128 = Jmin(60.0, num(h4_95127)); double vf_95129 = (22.2 * Jpow((Jmax(mm_95128, 0.3) / 7.0), (-0.259))); double swim2_95130 = ({ Value t235087 = ({ const Value t235085[] = {Value(mm_95128), Value(0.6), Value(1.8)}; call(G.ease_225, undefined, t235085, uint32_t(3)); }); (num(t235087) * num(({ const Value t235086[] = {v_95126, Value((0.66 * vf_95129)), Value((1.21 * vf_95129))}; call(G.ease_225, undefined, t235086, uint32_t(3)); }))); });
return Value((((1.0 - (((0.35 * Jmin(1.0, mm_95128)) * Jmin(num(v_95126), 36.0)) / 36.0)) * (1.0 - ({ double t235089 = (0.09 * num(({ const Value t235088[] = {Value(mm_95128), Value(1.0), Value(2.5)}; call(G.ease_225, undefined, t235088, uint32_t(3)); }))); (t235089 * Jmin(1.0, (num(v_95126) / 14.0))); }))) * (1.0 - (0.9 * swim2_95130))));
}
// function 143339
Value w16363(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t236016 = listOf(c[0]); Value s2_95316 = element(t236016, 0.0); Value n3_95317 = element(t236016, 1.0); 
return Value(less(lengthOf(({ const Value t236017 = get(self, NM(3581), SITE(150818)); ({ const Value t236018[] = {Value(function(w16364, "", 1, {s2_95316, self}, 2))}; invoke(t236017, NM(52), SITE(150819), t236018, uint32_t(1)); }); }), SITE(150820)), n3_95317, 3));
}
// function 143845
Value w16536(const Call& c) { Globals& G = *now_; (void)c;     Value e_95617 = c[0]; 
return Value((({ double t237483 = ({ Value t237480 = ({ const Value t237477[] = {e_95617, TX(14038), TX(175), TX(14039), TX(2022), TX(14040)}; call(G.at12_4391, undefined, t237477, uint32_t(6)); }); (num(t237480) * num(({ Value t237479 = ({ Value t237478 = get(e_95617, NM(3664), SITE(151897)); add(t237478, get(e_95617, NM(326), SITE(151898))); }); add(t237479, Value((0.2 * num(get(e_95617, NM(263), SITE(151899)))))); }))); }); (t237483 * num(({ const Value t237481 = e_95617; ({ const Value t237482[] = {Value(122.0), Value(215.0), Value(8.0)}; invoke(t237481, NM(395), SITE(151900), t237482, uint32_t(3)); }); }))); }) * 1.1));
}
// function 143865
Value w16554(const Call& c) { Globals& G = *now_; (void)c;     Value e_95635 = c[0]; 
return Value(({ double t237633 = (({ double t237632 = ({ double t237631 = ({ Value t237629 = get(e_95635, NM(847), SITE(151954)); (num(t237629) * (truthy(({ const Value t237628 = ({ const Value t237625 = e_95635; ({ const Value t237626[] = {TX(1854)}; invoke(t237625, NM(53), SITE(151955), t237626, uint32_t(1)); }); }); truthy(t237628) ? t237628 : ({ const Value t237627[] = {e_95635, TX(1907), TX(1908), TX(2355)}; call(G.at12_4391, undefined, t237627, uint32_t(4)); }); })) ? 1.0 : 0.0)); }); (t237631 * num(({ const Value t237630[] = {get(e_95635, NM(104), SITE(151956)), Value((-9.0)), Value((-2.0))}; call(G.up3_4389, undefined, t237630, uint32_t(3)); }))); }); (t237632 * (0.4 + (0.8 * num(get(e_95635, NM(263), SITE(151957)))))); }) * 0.7); (t237633 * double(less(get(e_95635, NM(182), SITE(151958)), Value(2100.0), 0))); }));
}
// function 144019
Value w16647(const Call& c) { (void)c;     Value e_95736 = c[0]; 
return Value((({ double t238138 = ({ Value t238135 = ({ const Value t238131 = e_95736; ({ const Value t238132[] = {TX(1854), TX(1799), TX(52), TX(14001)}; invoke(t238131, NM(53), SITE(152187), t238132, uint32_t(4)); }); }); (num(t238135) * num(({ const Value t238133 = e_95736; ({ const Value t238134[] = {Value((-3.0)), Value(3.0)}; invoke(t238133, NM(377), SITE(152188), t238134, uint32_t(2)); }); }))); }); (t238138 * num(({ const Value t238136 = e_95736; ({ const Value t238137[] = {Value(60.0), Value(190.0)}; invoke(t238136, NM(395), SITE(152189), t238137, uint32_t(2)); }); }))); }) * 1.3));
}
// function 144024
Value w16652(const Call& c) { (void)c;     Value e_95741 = c[0]; 
return Value((({ double t238182 = ({ double t238179 = ({ Value t238176 = ({ const Value t238174 = e_95741; ({ const Value t238175[] = {TX(1854)}; invoke(t238174, NM(53), SITE(152207), t238175, uint32_t(1)); }); }); (num(t238176) * (equal(get(e_95741, NM(78), SITE(152208)), TX(42)) ? 1.0 : 0.3)); }); (t238179 * num(({ const Value t238177 = e_95741; ({ const Value t238178[] = {Value((-2.0)), Value(3.0)}; invoke(t238177, NM(377), SITE(152209), t238178, uint32_t(2)); }); }))); }); (t238182 * num(add(({ const Value t238180 = e_95741; ({ const Value t238181[] = {Value(30.0), Value(190.0)}; invoke(t238180, NM(395), SITE(152210), t238181, uint32_t(2)); }); }), Value(0.1)))); }) * 0.8));
}
// function 144556
Value w16845(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_96083 = c[0]; Value b_96084 = c[1]; 
return Value(({ double t239951 = ({ double t239948 = ({ Value t239947 = get(a2_96083, NM(77), SITE(153477)); (num(t239947) - num(get(self, NM(1755), SITE(153478)))); }); Jhypot(t239948, num(get(a2_96083, NM(108), SITE(153479)))); }); (t239951 - ({ double t239950 = ({ Value t239949 = get(b_96084, NM(77), SITE(153480)); (num(t239949) - num(get(self, NM(1755), SITE(153481)))); }); Jhypot(t239950, num(get(b_96084, NM(108), SITE(153482)))); })); }));
}
// function 144606
Value w16851(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_96115 = c[0]; 
return Value((equal(get(i_96115, NM(85), SITE(153554)), TX(2388)) && (({ double t240022 = ({ Value t240021 = get(i_96115, NM(77), SITE(153555)); (num(t240021) - num(get(self, NM(1755), SITE(153556)))); }); Jhypot(t240022, num(get(i_96115, NM(108), SITE(153557)))); }) < 1500.0)));
}
// function 144912
Value w16884(const Call& c) { (void)c;     Value r_96230 = c[0]; 
return ({ const Value t240466 = r_96230; invoke(t240466, NM(1216), SITE(153992), nullptr, uint32_t(0)); });
}
// C6 145168
Value w16908(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* q2_96346 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_96348 = c[0]; Value w_96349 = c[1]; Value d_96350 = c[2]; 
if (truthy(({ const bool t240968 = !equal(get(self, NM(78), SITE(154442)), TX(1577)); t240968 ? Value(t240968) : ({ const Value t240966 = k_96348; ({ const Value t240967[] = {TX(687)}; invoke(t240966, NM(354), SITE(154443), t240967, uint32_t(1)); }); }); }))) {
(void)({ const Value t240969 = self; ({ const Value t240970[] = {k_96348, w_96349, Value((num(d_96350) - 3.0)), made(SHAPE(2278), {get(q2_96346->v, NM(84), SITE(154444)), Value(0.3)})}; invoke(t240969, NM(3622), SITE(154445), t240970, uint32_t(4)); }); });
}
return undefined;
}
// keep 146189
Value w17011(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_96778 = Value(object()); Value h4_96779 = Value(object()); Value now4_96780 = ({ const Value t242359 = global(NM(511), SITE(155810)); invoke(t242359, NM(939), SITE(155811), nullptr, uint32_t(0)); });
for (Walk t242360(({ const Value t242362 = global(NM(50), SITE(155812)); ({ const Value t242363[] = {get(self, NM(2757), SITE(155813))}; invoke(t242362, NM(51), SITE(155814), t242363, uint32_t(1)); }); })); t242360.next();) { const Value t242361 = listOf(t242360.now()); Value k_96781 = element(t242361, 0.0); Value l_96782 = element(t242361, 1.0);
if (truthy(({ const bool t242366 = !truthy(({ const Value t242364 = regex(TX(14124), ""); ({ const Value t242365[] = {k_96781}; invoke(t242364, NM(210), SITE(155815), t242365, uint32_t(1)); }); })); !t242366 ? Value(t242366) : lengthOf(l_96782, SITE(155816)); }))) {
(void)({ const Value t242371 = ({ const Value t242369 = ({ const Value t242367 = l_96782; ({ const Value t242368[] = {Value(function(w17012, "", 1, {}, 2))}; invoke(t242367, NM(16), SITE(155817), t242368, uint32_t(1)); }); }); ({ const Value t242370[] = {TX(197)}; invoke(t242369, NM(17), SITE(155818), t242370, uint32_t(1)); }); }); put(p_96778, k_96781, t242371); t242371; });
}
}
for (Walk t242372(({ const Value t242374 = global(NM(50), SITE(155819)); ({ const Value t242375[] = {get(self, NM(1896), SITE(155820))}; invoke(t242374, NM(51), SITE(155821), t242375, uint32_t(1)); }); })); t242372.next();) { const Value t242373 = listOf(t242372.now()); Value id_96784 = element(t242373, 0.0); Value t_96785 = element(t242373, 1.0);
if (({ double t242376 = (num(now4_96780) - num(t_96785)); (t242376 < G.AGAIN2_4462); })) {
(void)({ const Value t242377 = t_96785; put(h4_96779, id_96784, t242377); t242377; });
}
}
(void)({ const Value t242378 = G.store4_4339; ({ const Value t242379[] = {TX(14122), made(SHAPE(1471), {p_96778, h4_96779})}; invoke(t242378, NM(179), SITE(155822), t242379, uint32_t(2)); }); });
return undefined;
}
// function 146316
Value w17041(const Call& c) { (void)c;   const Value files_96855 = c.fn->held_()[0]; const Value n3_96862 = c.fn->held_()[1];  Value e_96863 = c[0]; 
return ({ const Value t242652 = global(NM(2281), SITE(156040)); ({ const Value t242653[] = {TX(14128), element(files_96855, n3_96862), e_96863}; invoke(t242652, NM(36), SITE(156041), t242653, uint32_t(3)); }); });
}
// function 146432
Value w17078(const Call& c) { (void)c;     Value w_96965 = c[0]; 
return get(w_96965, NM(2687), SITE(156244));
}
// function 146553
Value w17117(const Call& c) { (void)c;     Value x_97058 = c[0]; 
return (equal(Value(kindOf(x_97058)), TX(100)) ? add(TX(7140), x_97058) : x_97058);
}
// function 147913
Value w17211(const Call& c) { (void)c;     Value v_97593 = c[0]; 
return ({ const Value t244953 = ({ const Value t244951 = Value(num(v_97593)); ({ const Value t244952[] = {Value(16.0)}; invoke(t244951, NM(986), SITE(157932), t244952, uint32_t(1)); }); }); ({ const Value t244954[] = {Value(2.0), TX(10)}; invoke(t244953, NM(987), SITE(157933), t244954, uint32_t(2)); }); });
}
// id 149333
Value w17365(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(({ Value t247066 = G.LANDS_3187; element(t247066, get(get(self, NM(179), SITE(159854)), NM(78), SITE(159855))); }), NM(49), SITE(159856));
}
// clad 149605
Value w17402(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_98532 = c[0]; 
Value c2_98533 = get(({ const Value t247381[] = {i_98532}; call(G.worn_1268, undefined, t247381, uint32_t(1)); }), NM(128), SITE(160298)); Value b_98534 = ({ const Value t247382[] = {i_98532}; call(G.bodyOf_89, undefined, t247382, uint32_t(1)); }); Value key7_98535 = add(b_98534, c2_98533);
if (equal(get(self, NM(3800), SITE(160299)), key7_98535)) {
return undefined;
}
(void)({ const Value t247383 = key7_98535; set(self, NM(3800), t247383, SITE(160300)); t247383; });
Value A3_98536 = element(G.ART_1315, b_98534); Value d_98537 = (truthy(get(A3_98536, NM(371), SITE(160301))) ? ({ const Value t247384[] = {b_98534, c2_98533}; call(G.dress_1334, undefined, t247384, uint32_t(2)); }) : null);
(void)({ Value t247386 = G.DRIVER_1080; ({ const Value t247385 = (truthy(d_98537) ? get(d_98537, NM(161), SITE(160302)) : get(G.DRIVES_1337, NM(161), SITE(160303))); set(t247386, NM(130), t247385, SITE(160304)); t247385; }); });
(void)({ Value t247388 = G.DRIVER_1080; ({ const Value t247387 = (truthy(d_98537) ? get(d_98537, NM(161), SITE(160305)) : TX(119)); set(t247388, NM(131), t247387, SITE(160306)); t247387; }); });
(void)({ Value t247390 = G.DRIVER_1080; ({ const Value t247389 = (truthy(d_98537) ? TX(4594) : TX(2)); set(t247390, NM(648), t247389, SITE(160307)); t247389; }); });
(void)({ Value t247393 = G.DRIVER_1080; ({ const Value t247392 = (truthy(d_98537) ? ({ const Value t247391 = get(d_98537, NM(143), SITE(160308)); truthy(t247391) ? t247391 : TX(340); }) : TX(2)); set(t247393, NM(670), t247392, SITE(160309)); t247392; }); });
return undefined;
}
// letGo 150742
Value w17525(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t249132(listed({TX(4817), TX(4892), TX(4623), TX(2728)})); t249132.next();) { Value n3_99042 = t249132.now();
if (truthy(element(get(self, NM(167), SITE(162230)), n3_99042))) {
{
(void)({ const double t249133 = 0.0; put(get(self, NM(167), SITE(162231)), n3_99042, Value(t249133)); t249133; });
(void)({ const Value t249134 = get(self, NM(182), SITE(162232)); ({ const Value t249135[] = {n3_99042, Value(0.0)}; invoke(t249134, NM(547), SITE(162233), t249135, uint32_t(2)); }); });
}
}
}
for (Keys t249136(get(self, NM(1200), SITE(162234))); t249136.next();) { Value a2_99043 = t249136.now();
if (truthy(element(get(self, NM(1200), SITE(162235)), a2_99043))) {
(void)({ Value t249138; t249138 = ({ const Value t249139 = element(get(get(self, NM(182), SITE(162236)), NM(1977), SITE(162237)), a2_99043); if (t249139.none()) goto L249137; const Value t249140 = get(t249139, NM(635), SITE(162238)); if (t249140.none()) goto L249137; call(t249140, t249139, nullptr, uint32_t(0)); }); L249137: t249138; });
}
}
(void)({ const Value t249141 = Value(object()); set(self, NM(1200), t249141, SITE(162239)); t249141; });
return undefined;
}
// comes 151540
Value w17558(const Call& c) { (void)c;     Value x_99124 = c[0]; 
return Value((!!truthy(get(get(x_99124, NM(181), SITE(162437)), NM(2002), SITE(162438))) && !equal(get(get(get(x_99124, NM(77), SITE(162439)), NM(1984), SITE(162440)), NM(75), SITE(162441)), TX(2965))));
}
// log 151636
Value w17583(const Call& c) { (void)c;     Value x_99148 = c[0]; Value k_99149 = c[1]; 
return (equal(k_99149, TX(1229)) ? TX(14467) : TX(14468));
}
// ask 151783
Value w17627(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(662), TX(14630), TX(14631)}), listed({TX(663), TX(14632), TX(14633)})})});
}
// act 152094
Value w17727(const Call& c) { (void)c;     Value x_99276 = c[0]; Value k_99277 = c[1]; Value D9_99278 = c[2]; 
(void)({ const Value t249459 = TX(2964); set(get(get(x_99276, NM(77), SITE(162578)), NM(1984), SITE(162579)), NM(75), t249459, SITE(162580)); t249459; });
(void)({ const double t249460 = 1.0; set(get(x_99276, NM(181), SITE(162581)), NM(257), Value(t249460), SITE(162582)); t249460; });
(void)({ const Value t249461 = D9_99278; ({ const Value t249462[] = {get(x_99276, NM(77), SITE(162583))}; invoke(t249461, NM(2504), SITE(162584), t249462, uint32_t(1)); }); });
if (equal(k_99277, TX(205))) {
{
(void)({ const double t249463 = 0.0; set(get(x_99276, NM(181), SITE(162585)), NM(1742), Value(t249463), SITE(162586)); t249463; });
(void)({ const double t249464 = 1.0; set(get(x_99276, NM(181), SITE(162587)), NM(3869), Value(t249464), SITE(162588)); t249464; });
(void)({ const Value t249465 = D9_99278; ({ const Value t249466[] = {get(x_99276, NM(77), SITE(162589)), TX(14409)}; invoke(t249465, NM(3870), SITE(162590), t249466, uint32_t(2)); }); });
}
}
return undefined;
}
// ask 152140
Value w17734(const Call& c) { (void)c;     Value x_99283 = c[0]; 
return listed({TX(15064), listed({listed({TX(15065), TX(15066), TX(15067)}), listed({TX(3231), TX(15068), TX(15069)})})});
}
// function 152439
Value w17836(const Call& c) { (void)c;     Value x_99387 = c[0]; 
return ({ const Value t249565 = ({ Value t249563; t249563 = ({ const Value t249564 = get(x_99387, NM(181), SITE(162808)); if (t249564.none()) goto L249562; get(t249564, NM(74), SITE(162809)); }); L249562: t249563; }); truthy(t249565) ? t249565 : Value(less(get(x_99387, NM(115), SITE(162810)), Value(19.0), 1)); });
}
// isRival 153101
Value w17937(const Call& c) { Globals& G = *now_; (void)c;     Value id_99593 = c[0]; 
return Value(!!truthy(element(G.RIVALS_4668, id_99593)));
}
// labour 153169
Value w17958(const Call& c) { (void)c;     Value car3_99631 = c[0]; 
return Value((less(({ const Value t249964 = get(car3_99631, NM(1973), SITE(163056)); truthy(t249964) ? t249964 : Value(0.0); }), Value(70.0), 3) ? 0.75 : (less(({ const Value t249963 = get(car3_99631, NM(1973), SITE(163055)); truthy(t249963) ? t249963 : Value(0.0); }), Value(45.0), 3) ? 0.85 : 1.0)));
}
// ok 153607
Value w18044(const Call& c) { (void)c;      
return Value(true);
}
// function 153757
Value w18106(const Call& c) { (void)c;   const Value id_99792 = c.fn->held_()[0];  Value x_99794 = c[0]; 
return Value(({ Value t250278 = get(x_99794, NM(49), SITE(163308)); equal(t250278, Value(num(id_99792))); }));
}
// fits 154531
Value w18196(const Call& c) { (void)c;     Value i_100063 = c[0]; 
return Value(!truthy(({ const Value t251431 = listed({Value(15.0), Value(18.0), Value(22.0)}); ({ const Value t251432[] = {i_100063}; invoke(t251431, NM(277), SITE(164181), t251432, uint32_t(1)); }); })));
}
// landSeed 154586
Value w18216(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100096 = c[0]; 
return Value((1.0 + std::floor((num(({ const Value t251485[] = {({ const Value t251486 = get(s2_100096, NM(106), SITE(164235)); truthy(t251486) ? t251486 : Value(1.0); }), Value(881.0)}; call(G.hash_226, undefined, t251485, uint32_t(2)); })) * 999999.0))));
}
// hopeOf 155599
Value w18264(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100200 = c[0]; Value c2_100201 = c[1]; Value dist_100202 = c[2]; 
Value m3_100203 = ({ const Value t251701[] = {s2_100200, get(c2_100201, NM(110), SITE(164427)), dist_100202}; call(G.markOf_4853, undefined, t251701, uint32_t(3)); }); Value e_100204 = ({ const Value t251702[] = {c2_100201, dist_100202}; call(G.expected_4712, undefined, t251702, uint32_t(2)); });
return glue({TX(15697), ({ const Value t251703[] = {m3_100203}; call(G.sec5_4606, undefined, t251703, uint32_t(1)); }), TX(3480), (less(e_100204, m3_100203, 2) ? TX(15698) : (less(e_100204, Value((num(m3_100203) * 1.008)), 2) ? TX(15699) : glue({TX(15700), ({ const Value t251704[] = {Value((num(e_100204) - num(m3_100203)))}; call(G.sec5_4606, undefined, t251704, uint32_t(1)); }), TX(15701)}))), TX(197)});
}
// function 155737
Value w18305(const Call& c) { Globals& G = *now_; (void)c;     Value x_100298 = c[0]; 
return ({ const Value t252219[] = {x_100298}; call(G.sec5_4606, undefined, t252219, uint32_t(1)); });
}
// season 155776
Value w18331(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100347 = c[0]; 
Value o_100348 = get(s2_100347, NM(479), SITE(165156)); Value k_100349 = ({ const Value t252401 = ({ const Value t252399 = ({ const Value t252397 = global(NM(50), SITE(165157)); ({ const Value t252398[] = {get(o_100348, NM(1949), SITE(165158))}; invoke(t252397, NM(51), SITE(165159), t252398, uint32_t(1)); }); }); ({ const Value t252400[] = {Value(function(w18332, "", 1, {}, 2))}; invoke(t252399, NM(52), SITE(165160), t252400, uint32_t(1)); }); }); ({ const Value t252402[] = {Value(function(w18333, "", 2, {}, 2))}; invoke(t252401, NM(67), SITE(165161), t252402, uint32_t(1)); }); }); Value c2_100350 = element(get(s2_100347, NM(1391), SITE(165162)), 0.0);
return made(SHAPE(2522), {TX(14223), (truthy(lengthOf(get(o_100348, NM(1939), SITE(165163)), SITE(165164))) ? TX(15929) : TX(2)), (truthy(get(o_100348, NM(2155), SITE(165166))) ? TX(15930) : glue({TX(15931), get(o_100348, NM(395), SITE(165165))})), ({ Value t252407 = (truthy(get(o_100348, NM(2155), SITE(165167))) ? TX(15932) : TX(2)); add(t252407, ({ const Value t252405 = ({ const Value t252403 = get(o_100348, NM(246), SITE(165168)); ({ const Value t252404[] = {Value(function(w18334, "", 1, {o_100348}, 2))}; invoke(t252403, NM(52), SITE(165169), t252404, uint32_t(1)); }); }); ({ const Value t252406[] = {TX(197)}; invoke(t252405, NM(17), SITE(165170), t252406, uint32_t(1)); }); })); }), ({ Arr* t252408 = array(2); spread(t252408, ({ const Value t252409 = k_100349; ({ const Value t252410[] = {Value(function(w18335, "", 1, {}, 2))}; invoke(t252409, NM(16), SITE(165171), t252410, uint32_t(1)); }); })); t252408->push(listed({TX(15933), ({ const Value t252411[] = {({ const Value t252412[] = {({ const Value t252413 = k_100349; ({ const Value t252414[] = {Value(function(w18336, "", 1, {}, 2))}; invoke(t252413, NM(16), SITE(165172), t252414, uint32_t(1)); }); })}; call(G.sum3_4603, undefined, t252412, uint32_t(1)); })}; call(G.money_4604, undefined, t252411, uint32_t(1)); })})); Value{t252408}; }), listed({made(SHAPE(708), {TX(15934), TX(15935), listed({({ const Value t252415[] = {TX(15936), listed({TX(4062), TX(625)}), made(SHAPE(2523), {Value(G.WINTERPAY_4665), Value(true)})}; call(G.ch_4861, undefined, t252415, uint32_t(3)); }), ({ const Value t252416[] = {TX(15937), listed({TX(4062), TX(15938)}), made(SHAPE(713), {(truthy(({ const Value t252422 = get(s2_100347, NM(1391), SITE(165176)); ({ const Value t252423[] = {Value(function(w18337, "", 1, {}, 2))}; invoke(t252422, NM(55), SITE(165177), t252423, uint32_t(1)); }); })) ? ({ const Value t252417[] = {element(({ const Value t252420 = ({ const Value t252418 = get(s2_100347, NM(1391), SITE(165173)); ({ const Value t252419[] = {Value(function(w18338, "", 1, {}, 2))}; invoke(t252418, NM(52), SITE(165174), t252419, uint32_t(1)); }); }); ({ const Value t252421[] = {Value(function(w18339, "", 2, {}, 2))}; invoke(t252420, NM(67), SITE(165175), t252421, uint32_t(1)); }); }), 0.0)}; call(G.buildPrice_4841, undefined, t252417, uint32_t(1)); }) : Value(0.0)), TX(15939), (truthy(({ const Value t252424 = get(s2_100347, NM(1391), SITE(165178)); ({ const Value t252425[] = {Value(function(w18340, "", 1, {}, 2))}; invoke(t252424, NM(55), SITE(165179), t252425, uint32_t(1)); }); })) ? TX(2) : TX(3610))})}; call(G.ch_4861, undefined, t252416, uint32_t(3)); }), ({ const Value t252426[] = {TX(15940), listed({TX(4062), TX(164)}), made(SHAPE(713), {Value(G.SOUTH3_4666), glue({TX(15941), Value(Jround((num(get(({ const Value t252427[] = {s2_100347}; call(G.southern_4842, undefined, t252427, uint32_t(1)); }), NM(221), SITE(165180))) * 100.0))), TX(15942), ({ const Value t252428[] = {get(({ const Value t252429[] = {s2_100347}; call(G.southern_4842, undefined, t252429, uint32_t(1)); }), NM(863), SITE(165181))}; call(G.money_4604, undefined, t252428, uint32_t(1)); }), TX(15943)}), (truthy(({ const Value t252430 = get(s2_100347, NM(1391), SITE(165182)); ({ const Value t252431[] = {Value(function(w18341, "", 1, {}, 2))}; invoke(t252430, NM(55), SITE(165183), t252431, uint32_t(1)); }); })) ? TX(2) : TX(3613))})}; call(G.ch_4861, undefined, t252426, uint32_t(3)); })})})})});
}
// function 155873
Value w18413(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100482 = c.fn->held_()[0];  Value v_100490 = c[0]; 
return ({ const Value t253080[] = {glue({TX(16140), ({ const Value t253081[] = {v_100490}; call(G.money_4604, undefined, t253081, uint32_t(1)); })}), listed({TX(3013), v_100490}), made(SHAPE(2492), {v_100490, glue({TX(16141), ({ const Value t253082[] = {Value((num(v_100490) * 1.12))}; call(G.money_4604, undefined, t253082, uint32_t(1)); }), TX(2801)}), (({ Value t253084 = get(get(s2_100482, NM(1926), SITE(165860)), NM(3892), SITE(165861)); less(t253084, ({ const Value t253083[] = {s2_100482}; call(G.stamp2_4718, undefined, t253083, uint32_t(1)); }), 1); }) ? TX(15523) : TX(2))})}; call(G.ch_4861, undefined, t253080, uint32_t(3)); });
}
// page4 156993
Value w18559(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value W8_100815 = c.fn->held_()[0]; const Value H6_100816 = c.fn->held_()[1]; const Value M7_100812 = c.fn->held_()[2];  Value n3_100820 = c[0]; 
Value c2_100821 = ({ const Value t254012 = ({ const Value t254015 = self; Value t254014 = get(t254015, NM(3922), SITE(167001)); if (!truthy(t254014)) { t254014 = Value(array()); set(t254015, NM(3922), t254014, SITE(167002)); } t254014; }); const Value t254013 = n3_100820; Value t254011 = element(t254012, t254013); if (!truthy(t254011)) { t254011 = ({ const Value t254018 = ({ const Value t254016 = global(NM(5), SITE(167003)); ({ const Value t254017[] = {TX(18)}; invoke(t254016, NM(39), SITE(167004), t254017, uint32_t(1)); }); }); ({ const Value t254019[] = {TX(19)}; invoke(t254018, NM(41), SITE(167005), t254019, uint32_t(1)); }); }); put(t254012, t254013, t254011); } t254011; });
if ((!equal(get(get(c2_100821, NM(1498), SITE(167006)), NM(27), SITE(167007)), W8_100815) || !equal(get(get(c2_100821, NM(1498), SITE(167008)), NM(40), SITE(167009)), H6_100816))) {
{
(void)({ const Value t254020 = W8_100815; set(get(c2_100821, NM(1498), SITE(167010)), NM(27), t254020, SITE(167011)); t254020; });
(void)({ const Value t254021 = H6_100816; set(get(c2_100821, NM(1498), SITE(167012)), NM(40), t254021, SITE(167013)); t254021; });
}
}
(void)({ const Value t254022 = c2_100821; ({ const Value t254023[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t254022, NM(1039), SITE(167014), t254023, uint32_t(6)); }); });
(void)({ const Value t254024 = TX(97); set(c2_100821, NM(220), t254024, SITE(167015)); t254024; });
(void)({ const double t254025 = 1.0; set(c2_100821, NM(45), Value(t254025), SITE(167016)); t254025; });
(void)({ const Value t254026 = c2_100821; ({ const Value t254027[] = {Value(0.0), Value(0.0), W8_100815, H6_100816}; invoke(t254026, NM(1771), SITE(167017), t254027, uint32_t(4)); }); });
(void)({ const Value t254028 = c2_100821; ({ const Value t254029[] = {M7_100812}; invoke(t254028, NM(1039), SITE(167018), t254029, uint32_t(1)); }); });
return c2_100821;
}
// function 158108
Value w18696(const Call& c) { (void)c;     Value p2_101143 = c[0]; 
(void)({ const Value t254781 = p2_101143; ({ const Value t254782[] = {TX(16310), TX(3992), TX(16311), Value(0.014)}; invoke(t254781, NM(217), SITE(167582), t254782, uint32_t(4)); }); });
(void)({ const Value t254783 = p2_101143; ({ const Value t254784[] = {TX(16312), Value(0.0), TX(3992), Value(0.05)}; invoke(t254783, NM(217), SITE(167583), t254784, uint32_t(4)); }); });
(void)({ const Value t254785 = p2_101143; ({ const Value t254786[] = {Value((-0.29)), Value(0.0), Value(0.2), Value(0.045), TX(16313), Value(1.0)}; invoke(t254785, NM(126), SITE(167584), t254786, uint32_t(6)); }); });
(void)({ const Value t254787 = p2_101143; ({ const Value t254788[] = {Value((-0.285)), Value(0.045), Value(0.19), Value(0.02), TX(2445)}; invoke(t254787, NM(126), SITE(167585), t254788, uint32_t(5)); }); });
(void)({ const Value t254789 = p2_101143; ({ const Value t254790[] = {TX(16314), Value((-0.19)), Value(0.012), Value(0.024), TX(16315)}; invoke(t254789, NM(122), SITE(167586), t254790, uint32_t(5)); }); });
(void)({ const Value t254791 = p2_101143; ({ const Value t254792[] = {Value((-0.29)), Value(0.06), Value(0.05), Value(0.025), TX(16316), Value(1.0), Value(0.01)}; invoke(t254791, NM(126), SITE(167587), t254792, uint32_t(7)); }); });
(void)({ const Value t254793 = p2_101143; ({ const Value t254794[] = {Value(0.1), Value(0.0), Value(0.1), Value(0.012), TX(3988)}; invoke(t254793, NM(126), SITE(167588), t254794, uint32_t(5)); }); });
(void)({ const Value t254795 = p2_101143; ({ const Value t254796[] = {Value(0.09), Value(0.012), Value(0.12), Value(0.012), TX(4001)}; invoke(t254795, NM(126), SITE(167589), t254796, uint32_t(5)); }); });
(void)({ const Value t254797 = p2_101143; ({ const Value t254798[] = {Value(0.13), Value(0.035), Value(0.012), TX(1661)}; invoke(t254797, NM(112), SITE(167590), t254798, uint32_t(4)); }); });
(void)({ const Value t254799 = p2_101143; ({ const Value t254800[] = {Value(0.02), Value(0.14), Value(0.07), Value(0.055), TX(2445), TX(4068), Value(0.008)}; invoke(t254799, NM(126), SITE(167591), t254800, uint32_t(7)); }); });
(void)({ const Value t254801 = p2_101143; ({ const Value t254802[] = {TX(8458), Value(0.055), Value(0.158), Value(0.016), TX(3825)}; invoke(t254801, NM(122), SITE(167592), t254802, uint32_t(5)); }); });
return undefined;
}
// lift4 158160
Value w18701(const Call& c) { Globals& G = *now_; (void)c;     Value floor9_101159 = c[0]; Value G16_101160 = c[1]; Value up6_101161 = c[2]; Value near13_101162 = c[3]; Value P14_101163 = c[4]; Value s2_101164 = c[5]; 
if (!truthy(get(P14_101163, NM(645), SITE(167623)))) {
return undefined;
}
double deck4_101165 = ({ double t254864 = G.DECK3_4958; Jmax(t254864, num(({ const Value t254863 = ({ Value t254861; t254861 = ({ const Value t254862 = get(s2_101164, NM(930), SITE(167624)); if (t254862.none()) goto L254860; get(t254862, NM(1145), SITE(167625)); }); L254860: t254861; }); !t254863.none() ? t254863 : up6_101161; }))); }); Value c2_101166 = get(P14_101163, NM(128), SITE(167626)); Value R3_101167 = get(P14_101163, NM(336), SITE(167627));
(void)({ const Value t254865[] = {Value(function(w18702, "", 1, {c2_101166, near13_101162, R3_101167, Value(deck4_101165)}, 2))}; call(floor9_101159, undefined, t254865, uint32_t(1)); });
return undefined;
}
// function 158300
Value w18730(const Call& c) { (void)c;   const Value c2_101228 = c.fn->held_()[0];  Value p_101230 = c[0]; 
(void)({ const Value t255036 = p_101230; ({ const Value t255037[] = {Value(0.02), Value(0.0), Value(function(w18731, "", 1, {}, 2))}; invoke(t255036, NM(431), SITE(167765), t255037, uint32_t(3)); }); });
{ double n3_101232 = 0.0;
for (; (n3_101232 < 3.0); (n3_101232 = (n3_101232 + 1.0))) {
{
Value f3_101233 = ({ Value t255039 = get(c2_101228, NM(122), SITE(167766)); f58(t255039, 0.3, n3_101232, Value(3.0), undefined); });
(void)({ const Value t255040 = p_101230; ({ const Value t255041[] = {Value((0.02 + (0.02 * std::sin(({ double t255042 = (num(get(c2_101228, NM(122), SITE(167767))) * 1.6); (t255042 + (n3_101232 * 2.0)); }))))), Value((0.11 + (num(f3_101233) * 0.3))), Value((0.025 + (num(f3_101233) * 0.05))), listed({Value(236.0), Value(238.0), Value(236.0)}), Value((0.3 * std::sin((num(f3_101233) * M_PI))))}; invoke(t255040, NM(314), SITE(167768), t255041, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 158690
Value w18812(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101455 = c[0]; 
const Value t255594 = c2_101455; needObject(t255594); Value P14_101456 = get(t255594, NM(633), SITE(168187)); Value w_101457 = ({ const Value t255595[] = {TX(2885), get(P14_101456, NM(447), SITE(168188))}; construct(G.Way2_4929, t255595, uint32_t(2)); });
(void)({ const Value t255600 = ({ const Value t255598 = ({ const Value t255596 = w_101457; ({ const Value t255597[] = {TX(61), Value(0.6)}; invoke(t255596, NM(922), SITE(168189), t255597, uint32_t(2)); }); }); ({ const Value t255599[] = {Value((num(get(get(get(P14_101456, NM(53), SITE(168190)), NM(508), SITE(168191)), NM(7), SITE(168192))) - 0.3)), Value(1.05)}; invoke(t255598, NM(918), SITE(168193), t255599, uint32_t(2)); }); }); ({ const Value t255601[] = {Value(1.0)}; invoke(t255600, NM(644), SITE(168194), t255601, uint32_t(1)); }); });
Value t0_101458 = get(w_101457, NM(122), SITE(168195));
(void)({ const Value t255610 = ({ const Value t255608 = ({ const Value t255606 = ({ const Value t255604 = ({ const Value t255602 = w_101457; ({ const Value t255603[] = {TX(4082), Value(1.4), made(SHAPE(883), {made(SHAPE(2585), {listed({Value(0.36), Value((-0.24))}), Value(0.3)})})}; invoke(t255602, NM(922), SITE(168196), t255603, uint32_t(3)); }); }); ({ const Value t255605[] = {TX(662), Value(1.2)}; invoke(t255604, NM(922), SITE(168197), t255605, uint32_t(2)); }); }); ({ const Value t255607[] = {TX(908), Value(2.4)}; invoke(t255606, NM(922), SITE(168198), t255607, uint32_t(2)); }); }); ({ const Value t255609[] = {get(P14_101456, NM(447), SITE(168199)), Value(1.05)}; invoke(t255608, NM(918), SITE(168200), t255609, uint32_t(2)); }); }); invoke(t255610, NM(75), SITE(168201), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_101457, NM(122), SITE(168202)), listed({listed({add(t0_101458, Value(2.2)), TX(2885), TX(16368)})}), listed({listed({add(t0_101458, Value(1.2)), TX(6743), Value(0.0), Value(0.9)})}), Value(function(w18813, "at", 1, {w_101457, t0_101458}, 2))});
}
// STORIES 158723
Value w18832(const Call& c) { Globals& G = *now_; (void)c;      
return G.STORIES2_5080;
}
// mixc 158754
Value w18858(const Call& c) { Globals& G = *now_; (void)c;      
return G.mixc15_5023;
}
// overall 159494
Value w18937(const Call& c) { (void)c;     Value p_101656 = c[0]; Value s2_101657 = c[1]; 
(void)({ const Value t256206 = p_101656; ({ const Value t256207[] = {Value(0.28), Value(1.06), Value(0.02), TX(1697)}; invoke(t256206, NM(112), SITE(168647), t256207, uint32_t(4)); }); });
Value c2_101658 = (equal(get(s2_101657, NM(641), SITE(168649)), Value(2.0)) ? TX(3909) : (truthy(get(s2_101657, NM(641), SITE(168648))) ? TX(16488) : TX(3833))); Value e_101659 = (equal(get(s2_101657, NM(641), SITE(168651)), Value(2.0)) ? TX(4177) : (truthy(get(s2_101657, NM(641), SITE(168650))) ? TX(1661) : TX(16489)));
(void)({ const Value t256208 = p_101656; ({ const Value t256209[] = {TX(16490), ({ const Value t256210 = p_101656; ({ const Value t256211[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.0), listed({Value(0.0), TX(16491)}), listed({Value(0.4), c2_101658}), listed({Value(1.0), TX(16492)})}; invoke(t256210, NM(236), SITE(168652), t256211, uint32_t(7)); }); })}; invoke(t256208, NM(217), SITE(168653), t256209, uint32_t(2)); }); });
(void)({ const Value t256212 = p_101656; ({ const Value t256213[] = {listed({listed({Value(0.28), Value(1.02)}), listed({Value(0.28), Value(0.44)})}), e_101659, Value(0.01)}; invoke(t256212, NM(183), SITE(168654), t256213, uint32_t(3)); }); });
for (Walk t256214(listed({Value(0.12), Value(0.44)})); t256214.next();) { Value a2_101660 = t256214.now();
(void)({ const Value t256215 = p_101656; ({ const Value t256216[] = {listed({listed({a2_101660, Value(0.94)}), listed({Value((num(a2_101660) - (less(a2_101660, Value(0.2), 0) ? 0.05 : (-0.05)))), Value(0.56)})}), e_101659, Value(0.018)}; invoke(t256215, NM(183), SITE(168655), t256216, uint32_t(3)); }); });
}
if (equal(get(s2_101657, NM(641), SITE(168656)), Value(2.0))) {
(void)({ const Value t256217 = p_101656; ({ const Value t256218[] = {TX(16493), Value(0.19), Value(0.82), Value(0.045), e_101659}; invoke(t256217, NM(122), SITE(168657), t256218, uint32_t(5)); }); });
} else {
if (!truthy(get(s2_101657, NM(641), SITE(168658)))) {
{
(void)({ const Value t256219 = p_101656; ({ const Value t256220[] = {Value(0.32), Value(0.74), Value(0.09), Value(0.07), TX(2445), Value(0.0)}; invoke(t256219, NM(126), SITE(168659), t256220, uint32_t(6)); }); });
(void)({ const Value t256221 = p_101656; ({ const Value t256222[] = {TX(4445), Value(0.365), Value(0.762), Value(0.03), TX(3825)}; invoke(t256221, NM(122), SITE(168660), t256222, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 159917
Value w18963(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101731 = c.fn->held_()[0];  Value p_101732 = c[0]; 
return ({ const Value t256388[] = {p_101732, get(c2_101731, NM(122), SITE(168769)), get(c2_101731, NM(77), SITE(168770))}; call(G.boiler_5054, undefined, t256388, uint32_t(3)); });
}
// function 160615
Value w19089(const Call& c) { (void)c;     Value c2_102036 = c[0]; 
const Value t257333 = c2_102036; needObject(t257333); Value V3_102037 = get(t257333, NM(2206), SITE(169424)); Value P14_102038 = get(t257333, NM(633), SITE(169425));
{ Box* n3_102039 = box(Value(0.0));
for (bool t257334 = false;; t257334 = true) { if (t257334) { n3_102039 = box(n3_102039->v); (n3_102039->v = Value((num(n3_102039->v) + 1.0)));
 } if (!less(n3_102039->v, Value(7.0), 0)) break;
{
Value a2_102040 = ({ Value t257336 = ({ Value t257335 = add(get(P14_102038, NM(12), SITE(169426)), Value(0.5)); add(t257335, Value((num(n3_102039->v) * 1.05))); }); add(t257336, Value((0.2 * std::sin((num(n3_102039->v) * 7.0))))); }); double j_102041 = (truthy(({ const Value t257337 = get(get(c2_102036, NM(77), SITE(169427)), NM(91), SITE(169428)); !truthy(t257337) ? t257337 : Value(Jmod(num(n3_102039->v), 3.0)); })) ? 0.0 : 0.0);
(void)({ const Value t257338 = get(c2_102036, NM(221), SITE(169429)); ({ const Value t257339[] = {({ const Value t257340 = c2_102036; ({ const Value t257341[] = {a2_102040}; invoke(t257340, NM(83), SITE(169430), t257341, uint32_t(1)); }); }), Value(({ Value t257344 = get(V3_102037, NM(88), SITE(169431)); (num(t257344) - ({ double t257343 = (0.62 + (0.05 * std::sin(num(({ double t257342 = (num(get(c2_102036, NM(122), SITE(169432))) * 2.0); add(Value(t257342), n3_102039->v); }))))); (t257343 * num(get(V3_102037, NM(135), SITE(169433)))); })); })), Value(function(w19090, "", 1, {Value(reinterpret_cast<uint64_t>(n3_102039), 0)}, 2))}; invoke(t257338, NM(53), SITE(169434), t257339, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 160763
Value w19111(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_102131 = c.fn->held_()[0];   
Value g_102132 = get(({ Value t257573 = G.ART_1315; element(t257573, get(G16_102131, NM(110), SITE(169549))); }), NM(266), SITE(169550)); Value l_102133 = ({ const Value t257579 = ({ const Value t257578 = ({ const Value t257576 = (truthy(({ const Value t257574 = global(NM(154), SITE(169551)); ({ const Value t257575[] = {g_102132}; invoke(t257574, NM(1467), SITE(169552), t257575, uint32_t(1)); }); })) ? g_102132 : listed({g_102132})); ({ const Value t257577[] = {Value(function(w19112, "", 1, {}, 2))}; invoke(t257576, NM(16), SITE(169553), t257577, uint32_t(1)); }); }); invoke(t257578, NM(637), SITE(169554), nullptr, uint32_t(0)); }); ({ const Value t257580[] = {Value(function(w19115, "", 1, {G16_102131}, 2))}; invoke(t257579, NM(52), SITE(169555), t257580, uint32_t(1)); }); });
if ((!equal(get(G16_102131, NM(56), SITE(169556)), TX(2525)) || !truthy(lengthOf(l_102133, SITE(169557))))) {
return listed({Value((num(get(get(G16_102131, NM(359), SITE(169558)), NM(7), SITE(169559))) - 0.4)), Value(1.1), Value(0.8)});
}
Value foot8_102134 = ({ const Value t257581 = l_102133; ({ const Value t257582[] = {Value(function(w19116, "", 2, {}, 2))}; invoke(t257581, NM(498), SITE(169560), t257582, uint32_t(1)); }); }); double top2_102135 = num(({ const Value t257583 = global(NM(14), SITE(169561)); ({ Arr* t257584 = array(1); spread(t257584, ({ const Value t257585 = l_102133; ({ const Value t257586[] = {Value(function(w19117, "", 1, {}, 2))}; invoke(t257585, NM(16), SITE(169562), t257586, uint32_t(1)); }); })); const Value t257584r = invoke(t257583, NM(288), SITE(169563), t257584->a, uint32_t(t257584->n)); keep(t257584); t257584r; }); })); Value head6_102136 = ({ const Value t257589 = ({ const Value t257587 = l_102133; ({ const Value t257588[] = {Value(function(w19118, "", 1, {Value(top2_102135)}, 2))}; invoke(t257587, NM(52), SITE(169564), t257588, uint32_t(1)); }); }); ({ const Value t257590[] = {Value(function(w19119, "", 2, {}, 2))}; invoke(t257589, NM(498), SITE(169565), t257590, uint32_t(1)); }); }); double a2_102137 = ({ double t257593 = ({ Value t257591 = element(head6_102136, 1.0); (num(t257591) - num(element(foot8_102134, 1.0))); }); std::atan2(t257593, ({ Value t257592 = element(foot8_102134, 0.0); (num(t257592) - num(element(head6_102136, 0.0))); })); });
return listed({Value((num(element(foot8_102134, 0.0)) - 0.06)), add(element(foot8_102134, 1.0), Value(0.13)), Value(a2_102137)});
}
// function 162344
Value w19230(const Call& c) { Globals& G = *now_; (void)c;     Value p2_102431 = c[0]; 
return ({ const Value t258077[] = {p2_102431}; call(G.creeper_1511, undefined, t258077, uint32_t(1)); });
}
// function 162517
Value w19288(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102587 = c[0]; 
const Value t258466 = c2_102587; needObject(t258466); Value P14_102588 = get(t258466, NM(633), SITE(170198)); Value k_102589 = ({ const Value t258467[] = {TX(944), Value((num(get(P14_102588, NM(12), SITE(170199))) - 0.5))}; construct(G.Way2_4929, t258467, uint32_t(2)); }); Value h4_102590 = ({ const Value t258468[] = {TX(2886), get(P14_102588, NM(447), SITE(170200))}; construct(G.Way2_4929, t258468, uint32_t(2)); }); double a2_102591 = (num(get(P14_102588, NM(447), SITE(170201))) - 1.1);
(void)({ const Value t258471 = ({ const Value t258469 = k_102589; ({ const Value t258470[] = {Value(Jmin(a2_102591, num(get(P14_102588, NM(3956), SITE(170202))))), Value(1.25), made(SHAPE(2604), {TX(51), TX(16700), made(SHAPE(85), {listed({Value(0.34), Value((-0.06))}), listed({Value(0.36), Value((-0.2))})})})}; invoke(t258469, NM(918), SITE(170203), t258470, uint32_t(3)); }); }); ({ const Value t258472[] = {Value(1.0)}; invoke(t258471, NM(644), SITE(170204), t258472, uint32_t(1)); }); });
Value t0_102592 = get(k_102589, NM(122), SITE(170205));
(void)({ const Value t258477 = ({ const Value t258475 = ({ const Value t258473 = k_102589; ({ const Value t258474[] = {TX(919), Value(5.0), made(SHAPE(107), {TX(51), TX(16700)})}; invoke(t258473, NM(922), SITE(170206), t258474, uint32_t(3)); }); }); ({ const Value t258476[] = {Value((num(get(P14_102588, NM(12), SITE(170207))) - 0.5)), Value(1.3), made(SHAPE(2604), {TX(51), TX(16700), made(SHAPE(85), {listed({Value(0.34), Value((-0.06))}), listed({Value(0.36), Value((-0.2))})})})}; invoke(t258475, NM(918), SITE(170208), t258476, uint32_t(3)); }); }); ({ const Value t258478[] = {Value(1.0)}; invoke(t258477, NM(75), SITE(170209), t258478, uint32_t(1)); }); });
(void)({ const Value t258485 = ({ const Value t258483 = ({ const Value t258481 = ({ const Value t258479 = h4_102590; ({ const Value t258480[] = {Value((num(t0_102592) - 0.3))}; invoke(t258479, NM(935), SITE(170210), t258480, uint32_t(1)); }); }); ({ const Value t258482[] = {Value((-1.0))}; invoke(t258481, NM(644), SITE(170211), t258482, uint32_t(1)); }); }); ({ const Value t258484[] = {TX(941), Value(5.2)}; invoke(t258483, NM(922), SITE(170212), t258484, uint32_t(2)); }); }); invoke(t258485, NM(75), SITE(170213), nullptr, uint32_t(0)); });
return made(SHAPE(2607), {get(k_102589, NM(122), SITE(170214)), listed({listed({add(t0_102592, Value(0.1)), TX(944), TX(16701)}), listed({add(t0_102592, Value(3.0)), TX(2886), TX(16702)})}), Value(array()), TX(16703), Value(function(w19289, "at", 1, {h4_102590, k_102589}, 2))});
}
// function 162655
Value w19340(const Call& c) { Globals& G = *now_; (void)c;     Value r_102699 = c[0]; 
return listed({r_102699, ({ const Value t258735 = get(element(G.OWN9_5127, r_102699), NM(3960), SITE(170423)); truthy(t258735) ? t258735 : Value(array()); })});
}
// function 162809
Value w19356(const Call& c) { (void)c;   const Value file2_102731 = c.fn->held_()[0];  Value r_102735 = c[0]; 
if (!truthy(get(r_102735, NM(1215), SITE(170525)))) {
throw Thrown{({ Value t258842 = add(file2_102731, TX(197)); add(t258842, get(r_102735, NM(2635), SITE(170526))); })};
}
return ({ const Value t258843 = r_102735; invoke(t258843, NM(3630), SITE(170527), nullptr, uint32_t(0)); });
}
// function 163120
Value w19385(const Call& c) { (void)c;   const Value c2_102808 = c.fn->held_()[0]; const Value b_102825 = c.fn->held_()[1];  Value ok2_102826 = c[0]; Value no_102827 = c[1]; 
Value p_102828 = ({ const Value t259158 = c2_102808; ({ const Value t259159[] = {b_102825, ok2_102826, no_102827}; invoke(t259158, NM(3646), SITE(170805), t259159, uint32_t(3)); }); });
(void)({ Value t259161; t259161 = ({ const Value t259162 = p_102828; if (t259162.none()) goto L259160; const Value t259163 = get(t259162, NM(1219), SITE(170806)); if (t259163.none()) goto L259160; ({ const Value t259164[] = {ok2_102826, no_102827}; call(t259163, t259162, t259164, uint32_t(2)); }); }); L259160: t259161; });
return undefined;
}
// function 163997
Value w19520(const Call& c) { Globals& G = *now_; (void)c;     Value p2_103257 = c[0]; 
return ({ const Value t260738[] = {p2_103257, made(SHAPE(2676), {Value(1.0)})}; call(G.mug_1532, undefined, t260738, uint32_t(2)); });
}
// look5 164376
Value w19603(const Call& c) { Globals& G = *now_; (void)c;     Value P14_103450 = c[0]; Value G16_103451 = c[1]; Value t261264 = c[2]; if (t261264.undef()) t261264 = Value(1.32); Value more7_103452 = t261264; 
Value a2_103453 = add(({ const Value t261265[] = {P14_103450}; call(G.spot4_5242, undefined, t261265, uint32_t(1)); }), more7_103452); double w_103454 = ((num(a2_103453) - num(get(G16_103451, NM(534), SITE(172867)))) + 0.35);
return listed({Value((num(add(get(G16_103451, NM(534), SITE(172868)), a2_103453)) / 2.0)), Value(1.15), ({ const Value t261266[] = {Value((({ Value t261267 = get(P14_103450, NM(300), SITE(172869)); (num(t261267) - num(get(P14_103450, NM(12), SITE(172870)))); }) / w_103454)), Value(1.0), Value(1.4)}; call(G.clamp43_5228, undefined, t261266, uint32_t(3)); })});
}
// see2 164382
Value w19605(const Call& c) { (void)c;     Value G16_103458 = c[0]; Value m3_103459 = c[1]; Value t_103460 = c[2]; Value u_103461 = c[3]; 
return made(SHAPE(2686), {listed({Value(function(w19606, "", 1, {G16_103458, m3_103459, u_103461}, 2))}), listed({Value(function(w19607, "", 1, {G16_103458, m3_103459, t_103460}, 2))})});
}
// function 165717
Value w19796(const Call& c) { (void)c;   const Value a2_104120 = c.fn->held_()[0]; const Value n3_104126 = c.fn->held_()[1]; const Value z_104122 = c.fn->held_()[2]; const Value b_104121 = c.fn->held_()[3];  Value q2_104127 = c[0]; 
return ({ const Value t262881 = q2_104127; !truthy(t262881) ? t262881 : listed({({ Value t262879 = add(a2_104120, Value((({ double t262878 = ({ Value t262877 = ({ double t262876 = (num(n3_104126) * 0.74); add(Value(t262876), element(q2_104127, 0.0)); }); (num(t262877) - (less(n3_104126, Value(1.0), 1) ? 0.22 : 0.0)); }); (t262878 - (less(n3_104126, Value(2.0), 1) ? 0.1 : 0.0)); }) * num(z_104122)))); add(t262879, Value(((num(element(q2_104127, 1.0)) * num(z_104122)) * 0.18))); }), add(b_104121, Value((num(({ Value t262880 = element(q2_104127, 1.0); add(t262880, Value((0.05 * std::sin((num(n3_104126) * 3.0))))); })) * num(z_104122))))}); });
}
// plant 166324
Value w19844(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t263781 = self; needObject(t263781); Value x_104385 = get(t263781, NM(7), SITE(174789)); Value L3_104386 = get(t263781, NM(171), SITE(174790)); Value T4_104387 = get(t263781, NM(830), SITE(174791)); Value P14_104388 = get(L3_104386, NM(2679), SITE(174792)); Value r_104389 = get(L3_104386, NM(419), SITE(174793)); Value p_104390 = ({ const Value t263782[] = {x_104385, r_104389}; construct(G.Pen5_5338, t263782, uint32_t(2)); });
(void)({ const Value t263783 = p_104390; ({ const Value t263784[] = {Value(({ Value t263787 = ({ Value t263785 = get(P14_104388, NM(7), SITE(174794)); add(t263785, get(P14_104388, NM(4), SITE(174795))); }); (num(t263787) - (num(r_104389) * (({ Value t263786 = get(get(L3_104386, NM(2679), SITE(174796)), NM(4), SITE(174797)); less(t263786, Value((num(get(get(L3_104386, NM(2679), SITE(174798)), NM(182), SITE(174799))) * 1.5)), 1); }) ? 0.55 : 0.13))); })), ({ Value t263789 = ({ Value t263788 = get(P14_104388, NM(8), SITE(174800)); add(t263788, get(P14_104388, NM(182), SITE(174801))); }); add(t263789, Value((num(r_104389) * 0.046))); }), Value(function(w19845, "", 1, {T4_104387}, 2))}; invoke(t263783, NM(53), SITE(174802), t263784, uint32_t(3)); }); });
return undefined;
}
// function 166546
Value w19888(const Call& c) { (void)c;   const double w_104529 = num(c.fn->held_()[0]);  Value p_104568 = c[0]; 
(void)({ const Value t264179 = p_104568; ({ const Value t264180[] = {Value((((-w_104529) / 2.0) - 0.016)), Value((-0.04)), Value(0.015), Value(0.012), Value(0.0), TX(17146), Value(0.0062)}; invoke(t264179, NM(216), SITE(175033), t264180, uint32_t(7)); }); });
(void)({ const Value t264181 = p_104568; ({ const Value t264182[] = {Value((((-w_104529) / 2.0) - 0.016)), Value((-0.039)), Value(0.015), Value(0.012), Value(0.0), TX(17147), Value(0.004)}; invoke(t264181, NM(216), SITE(175034), t264182, uint32_t(7)); }); });
return undefined;
}
// function 167215
Value w19979(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value raced2_104870 = c.fn->held_()[0];  Value p2_104871 = c[0]; 
(void)({ const Value t264990 = p2_104871; ({ const Value t264991[] = {Value(0.0), Value(0.0), Value(1.0), Value(1.42), TX(17246), G.INK19_5391, Value(0.006)}; invoke(t264990, NM(126), SITE(175640), t264991, uint32_t(7)); }); });
(void)({ const Value t264992 = p2_104871; ({ const Value t264993[] = {Value(0.0), Value(1.15), Value(1.0), Value(0.27), TX(17098), G.INK19_5391, Value(0.006)}; invoke(t264992, NM(126), SITE(175641), t264993, uint32_t(7)); }); });
(void)({ const Value t264994 = self; ({ const Value t264995[] = {p2_104871, TX(17099), Value(0.5), Value(1.23), Value(0.15), Value(0.9), TX(17100), Value(700.0)}; invoke(t264994, NM(37), SITE(175642), t264995, uint32_t(8)); }); });
(void)({ const Value t264996 = p2_104871; ({ const Value t264997[] = {Value(0.5), Value(1.4), Value(0.016), TX(7000), G.INK19_5391, Value(0.006)}; invoke(t264996, NM(112), SITE(175643), t264997, uint32_t(6)); }); });
double W8_104872 = (0.92 / 4.0); double H6_104873 = (1.06 / 5.0);
{ double n3_104874 = 0.0;
for (; ({ double t264999 = n3_104874; (t264999 < G.WEEKS2_5403); }); (n3_104874 = (n3_104874 + 1.0))) {
{
double u_104875 = (0.04 + (Jmod(n3_104874, 4.0) * W8_104872)); double v_104876 = (1.1 - ((double(i32((n3_104874 / 4.0)) | i32(0.0)) + 1.0) * H6_104873));
if (truthy(({ const Value t265000 = raced2_104870; ({ const Value t265001[] = {Value((n3_104874 + 1.0))}; invoke(t265000, NM(57), SITE(175644), t265001, uint32_t(1)); }); }))) {
(void)({ const Value t265002 = p2_104871; ({ const Value t265003[] = {Value(u_104875), Value(v_104876), Value(W8_104872), Value(H6_104873), TX(17247), Value(0.0)}; invoke(t265002, NM(126), SITE(175645), t265003, uint32_t(6)); }); });
}
(void)({ const Value t265004 = p2_104871; ({ const Value t265005[] = {Value(u_104875), Value(v_104876), Value(W8_104872), Value(H6_104873), Value(0.0), TX(17101), Value(0.0), Value(0.007)}; invoke(t265004, NM(126), SITE(175646), t265005, uint32_t(8)); }); });
(void)({ const Value t265006 = p2_104871; ({ const Value t265007[] = {Value(toStr(Value((n3_104874 + 1.0)))), Value((u_104875 + (W8_104872 / 2.0))), Value(((v_104876 + (H6_104873 * 0.5)) - 0.042)), Value(0.118), TX(17102)}; invoke(t265006, NM(122), SITE(175647), t265007, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 167427
Value w20008(const Call& c) { Globals& G = *now_; (void)c;   const Value u_105042 = c.fn->held_()[0];  const Value t265350 = listOf(c[0]); Value a2_105043 = element(t265350, 0.0); 
return Value((less(u_105042, a2_105043, 1) ? ({ Value t265353 = ({ const Value t265351[] = {Value((num(u_105042) - num(a2_105043))), Value(0.0), Value(0.14)}; call(G.st3_5370, undefined, t265351, uint32_t(3)); }); (num(t265353) * (1.0 - num(({ const Value t265352[] = {Value((num(u_105042) - num(a2_105043))), Value(0.3), Value(1.8)}; call(G.st3_5370, undefined, t265352, uint32_t(3)); })))); }) : 0.0));
}
// tape 169639
Value w20339(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t268020[] = {Value(1.7), Value(0.1), Value(function(w20340, "", 4, {}, 2)), made(SHAPE(2780), {listed({Value(64.0), Value(72.0), Value(96.0)}), listed({listed({Value(1.0), Value(0.5), Value(0.9), Value(0.62), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.95)}), listed({Value(1.0), Value(0.5), Value(0.5), Value(0.4), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(0.4)})}), listed({listed({Value(0.6), TX(4408), Value((-8.0)), Value(0.5)}), listed({Value(2.4), TX(17665), Value((-18.0)), Value(0.8), Value(0.9)})})})}; call(G.FLAT2_5511, undefined, t268020, uint32_t(4)); });
}
// function 169694
Value w20349(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106128 = c[0]; 
(void)({ const Value t268104 = p2_106128; ({ const Value t268105[] = {Value(1.15), Value(1.3), Value(0.5), Value(0.07)}; invoke(t268104, NM(315), SITE(177102), t268105, uint32_t(4)); }); });
(void)({ const Value t268106[] = {p2_106128, Value(0.0), Value(2.3), Value(1.0), TX(17683), Value(0.23)}; call(G.planks3_5444, undefined, t268106, uint32_t(6)); });
(void)({ const Value t268107 = p2_106128; ({ const Value t268108[] = {Value(0.06), Value(1.0), Value(2.18), Value(1.05), TX(16500)}; invoke(t268107, NM(126), SITE(177103), t268108, uint32_t(5)); }); });
for (Walk t268109(listed({Value(1.45), Value(1.78)})); t268109.next();) { Value y_106129 = t268109.now();
{
(void)({ const Value t268110 = p2_106128; ({ const Value t268111[] = {Value(0.1), y_106129, Value(2.1), Value(0.03), TX(3732)}; invoke(t268110, NM(126), SITE(177104), t268111, uint32_t(5)); }); });
{ double i_106130 = 0.0;
for (; (i_106130 < 15.0); (i_106130 = (i_106130 + 1.0))) {
{
(void)({ const Value t268113 = p2_106128; ({ const Value t268114[] = {Value((0.15 + (i_106130 * 0.135))), add(y_106129, Value(0.03)), Value(0.095), Value(0.12), ((Jmod(i_106130, 4.0) == 3.0) ? TX(1661) : TX(17684)), G.INK21_5468, Value(0.008)}; invoke(t268113, NM(126), SITE(177105), t268114, uint32_t(7)); }); });
(void)({ const Value t268115 = p2_106128; ({ const Value t268116[] = {Value((0.15 + (i_106130 * 0.135))), add(y_106129, Value(0.06)), Value(0.095), Value(0.05), TX(17685), Value(0.0)}; invoke(t268115, NM(126), SITE(177106), t268116, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t268117 = p2_106128; ({ const Value t268118[] = {Value((-0.1)), Value(0.98), Value(2.5), Value(0.07), TX(17686)}; invoke(t268117, NM(126), SITE(177107), t268118, uint32_t(5)); }); });
for (Walk t268119(listed({Value(0.0), Value(2.23)})); t268119.next();) { Value a2_106131 = t268119.now();
(void)({ const Value t268120 = p2_106128; ({ const Value t268121[] = {a2_106131, Value(1.0), Value(0.07), Value(1.1), TX(17687)}; invoke(t268120, NM(126), SITE(177108), t268121, uint32_t(5)); }); });
}
(void)({ const Value t268122 = p2_106128; ({ const Value t268123[] = {listed({listed({Value((-0.2)), Value(2.08)}), listed({Value(2.5), Value(2.08)}), listed({Value(2.4), Value(2.36)}), listed({Value((-0.1)), Value(2.36)})}), TX(16857)}; invoke(t268122, NM(221), SITE(177109), t268123, uint32_t(2)); }); });
{ double i_106132 = 0.0;
for (; (i_106132 < 9.0); (void)(i_106132 = (i_106132 + 2.0))) {
(void)({ const Value t268125 = p2_106128; ({ const Value t268126[] = {listed({listed({Value(((-0.2) + (i_106132 * 0.3))), Value(2.08)}), listed({Value((0.1 + (i_106132 * 0.3))), Value(2.08)}), listed({Value((0.11 + (i_106132 * 0.29))), Value(2.36)}), listed({Value(((-0.1) + (i_106132 * 0.29))), Value(2.36)})}), TX(17688), Value(0.0)}; invoke(t268125, NM(221), SITE(177110), t268126, uint32_t(3)); }); });
} }
(void)({ const Value t268127 = p2_106128; ({ const Value t268128[] = {Value(0.35), Value(2.4), Value(1.6), Value(0.34), TX(17688)}; invoke(t268127, NM(126), SITE(177111), t268128, uint32_t(5)); }); });
(void)({ const Value t268129 = p2_106128; ({ const Value t268130[] = {TX(17689), Value(1.15), Value(2.47), Value(0.24), TX(3823)}; invoke(t268129, NM(122), SITE(177112), t268130, uint32_t(5)); }); });
(void)({ const Value t268131 = p2_106128; ({ const Value t268132[] = {Value(0.18), Value(0.42), Value(0.92), Value(0.42), TX(17567)}; invoke(t268131, NM(126), SITE(177113), t268132, uint32_t(5)); }); });
(void)({ const Value t268133 = p2_106128; ({ const Value t268134[] = {TX(17690), Value(0.64), Value(0.66), Value(0.115), TX(17685)}; invoke(t268133, NM(122), SITE(177114), t268134, uint32_t(5)); }); });
(void)({ const Value t268135 = p2_106128; ({ const Value t268136[] = {TX(17691), Value(0.64), Value(0.51), Value(0.09), TX(17177)}; invoke(t268135, NM(122), SITE(177115), t268136, uint32_t(5)); }); });
(void)({ const Value t268137 = p2_106128; ({ const Value t268138[] = {Value(1.45), Value(0.42), Value(0.62), Value(0.42), TX(17567)}; invoke(t268137, NM(126), SITE(177116), t268138, uint32_t(5)); }); });
(void)({ const Value t268139 = p2_106128; ({ const Value t268140[] = {TX(2457), Value(1.76), Value(0.66), Value(0.115), TX(3823)}; invoke(t268139, NM(122), SITE(177117), t268140, uint32_t(5)); }); });
(void)({ const Value t268141 = p2_106128; ({ const Value t268142[] = {TX(17692), Value(1.76), Value(0.51), Value(0.09), TX(17177)}; invoke(t268141, NM(122), SITE(177118), t268142, uint32_t(5)); }); });
return undefined;
}
// live 169987
Value w20401(const Call& c) { Globals& G = *now_; (void)c;     Value p_106239 = c[0]; Value t_106240 = c[1]; Value q2_106241 = c[2]; 
Value s2_106242 = ({ const Value t268510 = q2_106241; ({ const Value t268511[] = {TX(1226)}; invoke(t268510, NM(2303), SITE(177269), t268511, uint32_t(1)); }); }); double a2_106243 = (less(s2_106242, Value(0.0), 0) ? (3.1 - (2.4 * (1.0 - num(({ const Value t268512[] = {(truthy(({ const Value t268513 = get(q2_106241, NM(523), SITE(177270)); truthy(t268513) ? t268513 : get(q2_106241, NM(1729), SITE(177271)); })) ? Value(9.0) : t_106240), Value(0.2), Value(1.8)}; call(G.st3_5370, undefined, t268512, uint32_t(3)); }))))) : (truthy(get(q2_106241, NM(523), SITE(177272))) ? 5.4 : (3.1 + ((2.6 * num(s2_106242)) * num(s2_106242)))));
if (less(s2_106242, Value(0.0), 3)) {
(void)({ const Value t268514 = p_106239; ({ const Value t268515[] = {Value(4.42), Value(0.99), Value(0.05), TX(17763), Value(0.0)}; invoke(t268514, NM(112), SITE(177273), t268515, uint32_t(5)); }); });
}
if ((a2_106243 < 9.0)) {
{
(void)({ const Value t268516[] = {p_106239, made(SHAPE(1043), {Value(14.0), Value(1.0)}), Value(a2_106243), Value(1.0), made(SHAPE(2800), {Value(1.0), Value((a2_106243 * 3.0)), Value(false)})}; call(G.auto_5427, undefined, t268516, uint32_t(5)); });
(void)({ const Value t268517 = q2_106241; ({ const Value t268518[] = {p_106239, t_106240, TX(2960), Value((a2_106243 - 0.2)), made(SHAPE(2801), {Value(1.0), Value(1.0), (less(s2_106242, Value(0.0), 3) ? listed({Value(0.36), Value(1.08)}) : listed({Value(0.2), Value(1.16)})), TX(866), Value(0.0), made(SHAPE(1401), {Value(0.47), Value((less(s2_106242, Value(0.0), 3) ? 0.42 : 0.22)), listed({Value(0.5), Value((-0.2))}), listed({Value(0.48), Value((-0.22))}), listed({listed({Value(0.22), Value((-0.04))}), listed({Value(0.1), Value((-0.02))})})})}), Value(0.5)}; invoke(t268517, NM(1977), SITE(177274), t268518, uint32_t(6)); }); });
(void)({ const Value t268519 = p_106239; ({ const Value t268520[] = {Value((a2_106243 + 1.1)), Value(0.78), Value(1.3), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5), Value(0.7)}; invoke(t268519, NM(314), SITE(177275), t268520, uint32_t(6)); }); });
}
}
return undefined;
}
// function 170635
Value w20513(const Call& c) { Globals& G = *now_; (void)c;     Value p_106562 = c[0]; Value w_106563 = c[1]; Value h4_106564 = c[2]; 
(void)({ const Value t269363[] = {p_106562, w_106563, h4_106564, TX(17717), TX(17902)}; call(G.night10_5432, undefined, t269363, uint32_t(5)); });
(void)({ const Value t269364 = p_106562; ({ const Value t269365[] = {Value((-0.1)), Value((-0.1)), add(w_106563, Value(0.2)), Value((num(h4_106564) * 0.3)), TX(16808), Value(0.0)}; invoke(t269364, NM(126), SITE(177658), t269365, uint32_t(6)); }); });
{ double i_106565 = 0.0;
for (; (i_106565 < 40.0); (i_106565 = (i_106565 + 1.0))) {
(void)({ const Value t269367 = p_106562; ({ const Value t269368[] = {listed({listed({Value((num(({ const Value t269369[] = {Value(1.0), Value(i_106565)}; call(G.hash_226, undefined, t269369, uint32_t(2)); })) * num(w_106563))), Value((-0.02))}), listed({Value(((num(({ const Value t269370[] = {Value(1.0), Value(i_106565)}; call(G.hash_226, undefined, t269370, uint32_t(2)); })) * num(w_106563)) + 0.02)), Value((num(h4_106564) * (0.15 + (0.2 * num(({ const Value t269371[] = {Value(2.0), Value(i_106565)}; call(G.hash_226, undefined, t269371, uint32_t(2)); }))))))})}), (truthy(Jmod(i_106565, 2.0)) ? TX(17903) : TX(17904)), Value(0.005)}; invoke(t269367, NM(183), SITE(177659), t269368, uint32_t(3)); }); });
} }
(void)({ const Value t269372 = p_106562; ({ const Value t269373[] = {Value((-0.1)), Value((num(h4_106564) * 0.24)), add(w_106563, Value(0.2)), Value((num(h4_106564) * 0.56)), ({ const Value t269374 = p_106562; ({ const Value t269375[] = {Value(0.0), Value((num(h4_106564) * 0.24)), Value(0.0), Value((num(h4_106564) * 0.8)), listed({Value(0.0), TX(4725)}), listed({Value(0.3), TX(4724)}), listed({Value(0.5), TX(17905)}), listed({Value(0.7), TX(4724)}), listed({Value(1.0), TX(4723)})}; invoke(t269374, NM(236), SITE(177660), t269375, uint32_t(9)); }); }), G.INK21_5468, Value(0.0), Value(0.003)}; invoke(t269372, NM(126), SITE(177661), t269373, uint32_t(8)); }); });
{ double i_106566 = 0.0;
for (; (i_106566 < 60.0); (i_106566 = (i_106566 + 1.0))) {
(void)({ const Value t269377 = p_106562; ({ const Value t269378[] = {Value((num(({ const Value t269379[] = {Value(i_106566), Value(3.0)}; call(G.hash_226, undefined, t269379, uint32_t(2)); })) * num(w_106563))), Value((num(h4_106564) * (0.27 + (0.5 * num(({ const Value t269380[] = {Value(i_106566), Value(4.0)}; call(G.hash_226, undefined, t269380, uint32_t(2)); })))))), Value((0.01 + (0.035 * num(({ const Value t269381[] = {Value(i_106566), Value(5.0)}; call(G.hash_226, undefined, t269381, uint32_t(2)); }))))), Value((0.006 + (0.016 * num(({ const Value t269382[] = {Value(i_106566), Value(6.0)}; call(G.hash_226, undefined, t269382, uint32_t(2)); }))))), (truthy(Jmod(i_106566, 3.0)) ? TX(17906) : TX(17558)), Value(0.0)}; invoke(t269377, NM(216), SITE(177662), t269378, uint32_t(6)); }); });
} }
(void)({ const Value t269383 = p_106562; ({ const Value t269384[] = {Value(0.47), Value((num(h4_106564) * 0.52)), Value(0.06), Value(0.045), TX(17907), Value(0.0)}; invoke(t269383, NM(216), SITE(177663), t269384, uint32_t(6)); }); });
(void)({ const Value t269385 = p_106562; ({ const Value t269386[] = {listed({listed({Value(0.44), Value(((num(h4_106564) * 0.52) + 0.03))}), listed({Value(0.48), Value(((num(h4_106564) * 0.52) + 0.038))}), listed({Value(0.51), Value(((num(h4_106564) * 0.52) + 0.01))}), listed({Value(0.505), Value(((num(h4_106564) * 0.52) - 0.024))}), listed({Value(0.47), Value(((num(h4_106564) * 0.52) - 0.034))}), listed({Value(0.435), Value(((num(h4_106564) * 0.52) - 0.016))})}), TX(17908), TX(17909), Value(0.004)}; invoke(t269385, NM(221), SITE(177664), t269386, uint32_t(4)); }); });
return undefined;
}
// function 170692
Value w20524(const Call& c) { Globals& G = *now_; (void)c;     Value p3_106606 = c[0]; 
(void)({ const Value t269488 = p3_106606; ({ const Value t269489[] = {Value(0.0), Value(0.0), Value(0.15), Value(0.035), TX(17180), G.INK21_5468, Value(0.003)}; invoke(t269488, NM(216), SITE(177710), t269489, uint32_t(7)); }); });
(void)({ const Value t269490 = p3_106606; ({ const Value t269491[] = {TX(17928), TX(17180), G.INK21_5468, Value(0.003)}; invoke(t269490, NM(217), SITE(177711), t269491, uint32_t(4)); }); });
(void)({ const Value t269492 = p3_106606; ({ const Value t269493[] = {Value((-0.084)), Value(0.008), Value(0.168), Value(0.024), TX(3722), Value(0.0)}; invoke(t269492, NM(126), SITE(177712), t269493, uint32_t(6)); }); });
return undefined;
}
// function 170829
Value w20555(const Call& c) { Globals& G = *now_; (void)c;     Value p_106701 = c[0]; Value w_106702 = c[1]; Value h4_106703 = c[2]; 
(void)({ const Value t269710[] = {p_106701, w_106702, h4_106703, made(SHAPE(2841), {Value(0.5), Value(0.0)})}; call(G.FAR13_5519, undefined, t269710, uint32_t(4)); });
(void)({ const Value t269711 = p_106701; ({ const Value t269712[] = {Value((-0.1)), Value((num(h4_106703) * 0.06)), add(w_106702, Value(0.2)), Value((num(h4_106703) * 0.9)), TX(4147), Value(0.0)}; invoke(t269711, NM(126), SITE(177809), t269712, uint32_t(6)); }); });
(void)({ const Value t269713 = p_106701; ({ const Value t269714[] = {Value(0.1), Value((num(h4_106703) * 0.3)), Value(1.85), Value((num(h4_106703) * 0.6)), ({ const Value t269715 = p_106701; ({ const Value t269716[] = {Value(0.0), Value((num(h4_106703) * 0.3)), Value(0.0), Value((num(h4_106703) * 0.9)), listed({Value(0.0), TX(17729)}), listed({Value(0.4), TX(17961)}), listed({Value(1.0), TX(17731)})}; invoke(t269715, NM(236), SITE(177810), t269716, uint32_t(7)); }); }), Value(0.0)}; invoke(t269713, NM(126), SITE(177811), t269714, uint32_t(6)); }); });
(void)({ const Value t269717 = p_106701; ({ const Value t269718[] = {Value(0.92), Value((num(h4_106703) * 0.2)), Value(0.06), Value((num(h4_106703) * 0.74)), TX(1489), Value(0.0)}; invoke(t269717, NM(126), SITE(177812), t269718, uint32_t(6)); }); });
return undefined;
}
// function 171162
Value w20626(const Call& c) { Globals& G = *now_; (void)c;     Value p_106916 = c[0]; Value w_106917 = c[1]; Value h4_106918 = c[2]; 
(void)({ const Value t270227[] = {p_106916, w_106917, h4_106918, made(SHAPE(2853), {Value(0.46), listed({TX(18042), TX(18043)}), listed({TX(18044), TX(18045)}), TX(18046), TX(18047), listed({Value(0.8), Value(0.14)})})}; call(G.FAR13_5519, undefined, t270227, uint32_t(4)); });
(void)({ const Value t270228 = p_106916; ({ const Value t270229[] = {Value((-0.1)), Value((num(h4_106918) * 0.9)), add(w_106917, Value(0.2)), Value((num(h4_106918) * 0.2)), TX(17911), G.INK21_5468, Value(0.0), Value(0.005)}; invoke(t270228, NM(126), SITE(178052), t270229, uint32_t(8)); }); });
(void)({ const Value t270230 = p_106916; ({ const Value t270231[] = {listed({listed({Value(1.42), Value((num(h4_106918) * 0.9))}), listed({Value(1.52), Value((num(h4_106918) * 0.9))}), listed({Value(1.8), Value((num(h4_106918) * 0.24))}), listed({Value(1.7), Value((num(h4_106918) * 0.24))})}), TX(17911), G.INK21_5468, Value(0.005)}; invoke(t270230, NM(221), SITE(178053), t270231, uint32_t(4)); }); });
(void)({ const Value t270232 = p_106916; ({ const Value t270233[] = {Value((-0.1)), Value((num(h4_106918) * 0.86)), add(w_106917, Value(0.2)), Value((num(h4_106918) * 0.045)), TX(234), Value(0.0)}; invoke(t270232, NM(126), SITE(178054), t270233, uint32_t(6)); }); });
return undefined;
}
// out 172032
Value w20761(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_107214 = c[0]; 
(void)({ const Value t271422 = self; invoke(t271422, NM(2103), SITE(179214), nullptr, uint32_t(0)); });
(void)({ const Value t271423 = listed({TX(2892)}); set(self, NM(53), t271423, SITE(179215)); t271423; });
Value s2_107215 = get(self, NM(77), SITE(179216)); Value j_107216 = ({ const Value t271424 = get(s2_107215, NM(412), SITE(179217)); ({ const Value t271425[] = {Value(function(w20762, "", 1, {c2_107214}, 2))}; invoke(t271424, NM(355), SITE(179218), t271425, uint32_t(1)); }); }); Value car3_107217 = ({ const Value t271431 = ({ Value t271427; t271427 = ({ const Value t271428 = j_107216; if (t271428.none()) goto L271426; get(t271428, NM(930), SITE(179219)); }); L271426: t271427; }); truthy(t271431) ? t271431 : ({ const Value t271429 = get(s2_107215, NM(1391), SITE(179220)); ({ const Value t271430[] = {Value(function(w20763, "", 1, {c2_107214}, 2))}; invoke(t271429, NM(355), SITE(179221), t271430, uint32_t(1)); }); }); }); Value extra2_107218 = ({ Obj* t271432 = object(2); copyInto(t271432, (truthy(j_107216) ? made(SHAPE(2868), {get(j_107216, NM(49), SITE(179222))}) : Value(object()))); copyInto(t271432, (truthy(get(c2_107214, NM(1448), SITE(179224))) ? made(SHAPE(2869), {get(c2_107214, NM(1448), SITE(179223))}) : Value(object()))); Value{t271432}; });
(void)({ const Value t271433 = get(self, NM(3526), SITE(179225)); ({ const Value t271434[] = {f5114(s2_107215, car3_107217), made(SHAPE(2870), {made(SHAPE(2871), {s2_107215, ({ const Value t271435[] = {car3_107217}; call(G.tellsOf_4747, undefined, t271435, uint32_t(1)); }), ({ const Value t271439 = ({ Value t271437; t271437 = ({ const Value t271438 = j_107216; if (t271438.none()) goto L271436; get(t271438, NM(1501), SITE(179226)); }); L271436: t271437; }); truthy(t271439) ? t271439 : Value((truthy(get(c2_107214, NM(1448), SITE(179227))) ? 6.0 : 0.0)); }), (truthy(({ const Value t271440 = j_107216; truthy(t271440) ? t271440 : get(c2_107214, NM(1448), SITE(179229)); })) ? get(c2_107214, NM(1954), SITE(179228)) : TX(2)), ({ Value t271442; t271442 = ({ const Value t271443 = j_107216; if (t271443.none()) goto L271441; get(t271443, NM(863), SITE(179230)); }); L271441: t271442; }), Value(!!truthy(({ Value t271445; t271445 = ({ const Value t271446 = j_107216; if (t271446.none()) goto L271444; get(t271446, NM(930), SITE(179231)); }); L271444: t271445; }))), get(c2_107214, NM(1448), SITE(179232)), ({ const Value t271447[] = {s2_107215, (truthy(j_107216) ? get(j_107216, NM(49), SITE(179233)) : get(car3_107217, NM(49), SITE(179234)))}; call(G.roadSky_4812, undefined, t271447, uint32_t(2)); })}), Value(function(w20764, "done", 1, {c2_107214, extra2_107218, self}, 2))})}; invoke(t271433, NM(1848), SITE(179235), t271434, uint32_t(2)); }); });
return undefined;
}
// function 172330
Value w20867(const Call& c) { Globals& G = *now_; (void)c;     const Value t272275 = listOf(c[0]); Value n3_107465 = element(t272275, 0.0); Value y_107466 = element(t272275, 1.0); 
return glue({TX(18324), (truthy(y_107466) ? TX(2415) : TX(2)), TX(4798), ({ const Value t272276[] = {n3_107465}; call(G.h3_5544, undefined, t272276, uint32_t(1)); }), TX(4801)});
}
// function 172350
Value w20880(const Call& c) { (void)c;     Value g_107493 = c[0]; 
return ({ Value t272344; t272344 = ({ const Value t272345 = get(g_107493, NM(74), SITE(180211)); if (t272345.none()) goto L272343; lengthOf(t272345, SITE(180212)); }); L272343: t272344; });
}
// noLamps 173671
Value w21041(const Call& c) { Globals& G = *now_; (void)c;      
return Value((G.shut2_5599 || (!less(get(get(G.host3_5565, NM(939), SITE(181309)), NM(1394), SITE(181310)), Value(0.0), 1) && ({ ({ const Value t273506[] = {TX(18480), TX(2), Value(1400.0)}; call(G.say3_6976, undefined, t273506, uint32_t(3)); }); (true); }))));
}
// atLine 173926
Value w21100(const Call& c) { Globals& G = *now_; (void)c;     Value e_107766 = c[0]; 
Value r_107767 = (((equal(get(G.S36_5584, NM(322), SITE(181499)), TX(2787)) || equal(get(G.S36_5584, NM(322), SITE(181500)), TX(38))) && !truthy(({ const Value t273706 = e_107766; ({ const Value t273707[] = {TX(18489)}; invoke(t273706, NM(3549), SITE(181501), t273707, uint32_t(1)); }); }))) ? ({ const Value t273705 = ({ const Value t273704[] = {TX(4753)}; call(G.__5557, undefined, t273704, uint32_t(1)); }); invoke(t273705, NM(11), SITE(181498), nullptr, uint32_t(0)); }) : null);
(void)({ Value t273711 = get(e_107766, NM(22), SITE(181505)); ({ const Value t273710 = ({ const Value t273708 = get(get(e_107766, NM(22), SITE(181502)), NM(4055), SITE(181503)); ({ const Value t273709[] = {regex(TX(18490), "g"), TX(2)}; invoke(t273708, NM(1537), SITE(181504), t273709, uint32_t(2)); }); }); set(t273711, NM(4055), t273710, SITE(181506)); t273710; }); });
if (truthy(({ Value t273713; t273713 = ({ const Value t273714 = r_107767; if (t273714.none()) goto L273712; get(t273714, NM(27), SITE(181507)); }); L273712: t273713; }))) {
{
(void)({ Value t273717 = get(e_107766, NM(22), SITE(181510)); ({ const Value t273716 = add(Value(Jround(num(({ Value t273715 = get(r_107767, NM(12), SITE(181508)); add(t273715, Value((num(get(r_107767, NM(27), SITE(181509))) / 2.0))); })))), TX(8)); set(t273717, NM(12), t273716, SITE(181511)); t273716; }); });
(void)({ const Value t273718 = TX(1442); set(get(e_107766, NM(22), SITE(181512)), NM(13), t273718, SITE(181513)); t273718; });
(void)({ Value t273721 = get(e_107766, NM(22), SITE(181516)); ({ const Value t273720 = add(Value(Jround((({ Value t273719 = global(NM(10), SITE(181514)); (num(t273719) - num(get(r_107767, NM(1870), SITE(181515)))); }) + 1.0))), TX(8)); set(t273721, NM(1870), t273720, SITE(181517)); t273720; }); });
}
}
return undefined;
}
// anim 174804
Value w21264(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.S36_5584, NM(1034), SITE(182433)), NM(2367), SITE(182434));
}
// function 174850
Value w21297(const Call& c) { Globals& G = *now_; (void)c;     Value e_107991 = c[0]; 
if (truthy(({ const Value t274761 = ({ const Value t274760 = ({ const Value t274759 = ({ Value t274755; t274755 = ({ const Value t274756 = get(e_107991, NM(3548), SITE(182508)); const Value t274757 = get(t274756, NM(2365), SITE(182509)); if (t274757.none()) goto L274754; ({ const Value t274758[] = {TX(18907)}; call(t274757, t274756, t274758, uint32_t(1)); }); }); L274754: t274755; }); truthy(t274759) ? t274759 : get(e_107991, NM(4068), SITE(182510)); }); truthy(t274760) ? t274760 : get(e_107991, NM(4069), SITE(182511)); }); truthy(t274761) ? t274761 : get(e_107991, NM(4070), SITE(182512)); }))) {
return undefined;
}
Value k_107992 = get(e_107991, NM(1258), SITE(182513));
if (truthy(({ const Value t274762 = listed({TX(18908), TX(18909), TX(18910), TX(18911), TX(18843)}); ({ const Value t274763[] = {k_107992}; invoke(t274762, NM(277), SITE(182514), t274763, uint32_t(1)); }); }))) {
(void)({ const Value t274764 = e_107991; invoke(t274764, NM(2357), SITE(182515), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t274765 = G.held4_5839; ({ const Value t274766[] = {k_107992}; invoke(t274765, NM(57), SITE(182516), t274766, uint32_t(1)); }); }))) {
return undefined;
}
(void)({ const Value t274767 = G.held4_5839; ({ const Value t274768[] = {k_107992}; invoke(t274767, NM(232), SITE(182517), t274768, uint32_t(1)); }); });
if (truthy(({ const bool t274769 = !truthy(get(G.S36_5584, NM(2337), SITE(182518))); t274769 ? Value(t274769) : call(G.away2_5828, undefined, nullptr, uint32_t(0)); }))) {
return undefined;
}
if ((equal(k_107992, TX(18912)) || equal(k_107992, TX(18908)))) {
(void)({ const Value t274770[] = {Value(1.0)}; call(G.setGas_5642, undefined, t274770, uint32_t(1)); });
} else {
if ((equal(k_107992, TX(18913)) || equal(k_107992, TX(18909)))) {
(void)({ const Value t274771[] = {Value((truthy(get(e_107991, NM(4071), SITE(182519))) ? 1.0 : 0.8))}; call(G.setBrake_5643, undefined, t274771, uint32_t(1)); });
} else {
if ((equal(k_107992, TX(18914)) || equal(k_107992, TX(18911)))) {
(void)call(G.upDown_5668, undefined, nullptr, uint32_t(0));
} else {
if ((equal(k_107992, TX(18915)) || equal(k_107992, TX(18910)))) {
(void)call(G.downDown_5739, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_107992, TX(18843))) {
(void)call(G.aDown_5722, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_107992, TX(18916))) {
{
(void)(G.byKey_5666 = 1.0);
(void)call(G.foot7_5667, undefined, nullptr, uint32_t(0));
}
} else {
if (equal(k_107992, TX(18917))) {
(void)({ const Value t274772 = G.host3_5565; ({ const Value t274773[] = {TX(3036)}; invoke(t274772, NM(2318), SITE(182520), t274773, uint32_t(1)); }); });
} else {
if (equal(k_107992, TX(18918))) {
(void)call(G.handDown_5688, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_107992, TX(18919))) {
(void)({ const Value t274774[] = {Value(true)}; call(G.horn2_5700, undefined, t274774, uint32_t(1)); });
} else {
if ((equal(k_107992, TX(18920)) && equal(get(G.S36_5584, NM(322), SITE(182521)), TX(2787)))) {
(void)f6072();
} else {
if (equal(k_107992, TX(18921))) {
(void)call(G.lampDown_5706, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_107992, TX(18922))) {
(void)call(G.togLights_5708, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_107992, TX(18923))) {
(void)({ const Value t274775 = G.tour_5829; ({ const Value t274776[] = {Value((-1.0))}; invoke(t274775, NM(2384), SITE(182522), t274776, uint32_t(1)); }); });
} else {
if (equal(k_107992, TX(18924))) {
(void)({ const Value t274777 = G.tour_5829; ({ const Value t274778[] = {Value(1.0)}; invoke(t274777, NM(2384), SITE(182523), t274778, uint32_t(1)); }); });
} else {
if ((equal(k_107992, TX(18925)) && equal(get(G.S36_5584, NM(1019), SITE(182524)), TX(38)))) {
(void)f6044();
} else {
if (equal(k_107992, TX(18926))) {
(void)call(G.cycBox_5766, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_107992, TX(18927))) {
(void)call(G.togTc_5767, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_107992, TX(18928))) {
(void)call(G.togAbs_5768, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_107992, TX(18929))) {
(void)({ const Value t274779[] = {Value(!less(get(get(G.host3_5565, NM(939), SITE(182525)), NM(1394), SITE(182526)), Value(0.0), 1))}; call(G.power_5719, undefined, t274779, uint32_t(1)); });
} else {
if (equal(k_107992, TX(18930))) {
{
if (!less(get(get(G.host3_5565, NM(939), SITE(182527)), NM(1394), SITE(182528)), Value(0.0), 1)) {
(void)({ const Value t274780[] = {Value(true)}; call(G.power_5719, undefined, t274780, uint32_t(1)); });
}
(void)({ const Value t274781[] = {Value(true)}; call(G.crank6_5727, undefined, t274781, uint32_t(1)); });
}
} else {
if (equal(k_107992, TX(18931))) {
(void)call(G.cycMic_5769, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_107992, TX(18932))) {
(void)call(G.nextMuch_5760, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_107992, TX(18933))) {
(void)call(G.togThree_5764, undefined, nullptr, uint32_t(0));
} else {
if (truthy(({ const Value t274783 = ({ const bool t274782 = equal(get(G.S36_5584, NM(322), SITE(182529)), TX(2787)); !t274782 ? Value(t274782) : get(G.tour_5829, NM(1701), SITE(182530)); }); !truthy(t274783) ? t274783 : Value((equal(k_107992, TX(18934)) || equal(k_107992, TX(18935)))); }))) {
(void)({ const Value t274784 = G.tour_5829; ({ const Value t274785[] = {Value((equal(k_107992, TX(18935)) ? 1.0 : (-1.0)))}; invoke(t274784, NM(2384), SITE(182531), t274785, uint32_t(1)); }); });
} else {
if ((equal(k_107992, TX(18936)) && !equal(get(G.S36_5584, NM(1019), SITE(182532)), TX(38)))) {
(void)call(G.togDemo_5770, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_107992, TX(18937))) {
(void)({ const Value t274786[] = {Value(1.0)}; call(G.next2_5746, undefined, t274786, uint32_t(1)); });
} else {
if (equal(k_107992, TX(18938))) {
(void)({ const Value t274787[] = {Value((-1.0))}; call(G.next2_5746, undefined, t274787, uint32_t(1)); });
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
return undefined;
}
void endOf47() {}
extern const Place PLACES47[] = {{(const void*)f26, "tunnelwall.js:20 fittings"},
{(const void*)w45, "townfolk.js:50 function"},
{(const void*)f103, "mould.js:16 watch2"},
{(const void*)w140, "germanykit.js:18 dimBox"},
{(const void*)w143, "germanykit.js:22 long"},
{(const void*)w154, "germanykit.js:34 tree"},
{(const void*)w181, "waterface.js:32 function"},
{(const void*)f224, "germanydom.js:35 narrow"},
{(const void*)f317, "road.js:86 plain11"},
{(const void*)w439, "road.js:209 function"},
{(const void*)f473, "roadcars.js:75 at14"},
{(const void*)f478, "roadcars.js:89 shine"},
{(const void*)w569, "figure.js:207 bread"},
{(const void*)f840, "restplace.js:20 near13"}, {(const void*)w840, "restplace.js:20 near13"},
{(const void*)w854, "restplace.js:38 function"},
{(const void*)w937, "stationlocal.js:70 function"},
{(const void*)w1184, "stationwild.js:53 function"},
{(const void*)w1240, "stationwild.js:65 function"},
{(const void*)g1259, "stationrest.js:51 function"}, {(const void*)w1259, "stationrest.js:51 function"},
{(const void*)w1267, "stationrest.js:54 function"},
{(const void*)w1318, "stationrest.js:74 function"},
{(const void*)f1325, "stationmoonrest.js:12 moonRest"},
{(const void*)g1379, "stationplays.js:28 visit"}, {(const void*)w1379, "stationplays.js:28 visit"},
{(const void*)w1461, "stationmoon.js:35 function"},
{(const void*)f1477, "stationway.js:44 hit2"},
{(const void*)w1484, "stationway.js:58 function"},
{(const void*)w1523, "carlines.js:79 function"},
{(const void*)f1550, "paint.js:104 picture"},
{(const void*)w1573, "carart.js:1189 function"},
{(const void*)w1620, "carart.js:1297 function"},
{(const void*)f1647, "carart.js:1365 lay3"},
{(const void*)f1680, "carart.js:1439 lorry"},
{(const void*)f1686, "carart.js:1446 rag"},
{(const void*)w1688, "carart.js:1465 function"},
{(const void*)w1713, "cloudpaint.js:202 tint3"},
{(const void*)w1729, "clouds.js:193 function"},
{(const void*)f1837, "roadpaint.js:15 surface"},
{(const void*)f1963, "lightview.js:17 beams"},
{(const void*)w2031, "roadview.js:388 function"},
{(const void*)f2042, "roadview.js:419 eachTree"},
{(const void*)f2063, "roadview.js:437 W8"},
{(const void*)f2141, "roadview.js:604 outdoors"},
{(const void*)f2202, "roadview.js:727 span7"},
{(const void*)w2206, "roadview.js:740 function"},
{(const void*)f2255, "roadview.js:191 coastOf"},
{(const void*)w2334, "roadview.js:771 function"},
{(const void*)w2381, "alpsland.js:71 lit"},
{(const void*)f2473, "nevadaland.js:59 r"},
{(const void*)w2567, "nevadacity.js:133 function"},
{(const void*)f2626, "africaview.js:86 shop"},
{(const void*)f2640, "africaview.js:100 mat5"}, {(const void*)w2640, "africaview.js:100 mat5"},
{(const void*)f2686, "africamarket.js:64 word3"},
{(const void*)w2693, "africamarket.js:67 function"},
{(const void*)f2704, "asiaview.js:81 hi"},
{(const void*)f2734, "asiaview.js:127 path4"},
{(const void*)f2769, "asiaview.js:377 r"},
{(const void*)w3132, "mooncity.js:128 function"},
{(const void*)f3159, "mooncity.js:164 gems"},
{(const void*)f3196, "mooncity.js:202 apron"}, {(const void*)w3196, "mooncity.js:202 apron"},
{(const void*)f3327, "dreamview.js:29 over15"}, {(const void*)w3327, "dreamview.js:29 over15"},
{(const void*)f3356, "dreamview.js:98 W8"},
{(const void*)w3395, "japankit.js:157 function"},
{(const void*)w3464, "japantokyo.js:135 function"},
{(const void*)f3479, "japantokyo.js:144 cornershrine"},
{(const void*)f3498, "japantokyo.js:174 wall4"}, {(const void*)w3498, "japantokyo.js:174 wall4"},
{(const void*)f3518, "japantokyo.js:206 poles"},
{(const void*)f3543, "japantokyo.js:235 either3"},
{(const void*)w3581, "japansights.js:45 function"},
{(const void*)w3588, "japansights.js:56 function"},
{(const void*)f3673, "coarse.js:47 W8"},
{(const void*)f3690, "coarse.js:81 box10"},
{(const void*)f3729, "portal.js:54 lerp"},
{(const void*)w3881, "mend.js:19 function"},
{(const void*)f3884, "mend.js:20 flat10"},
{(const void*)f3906, "stop.js:35 beam2"},
{(const void*)w3924, "form3.js:21 function"},
{(const void*)f4095, "houses.js:40 yard"},
{(const void*)w4129, "loose.js:35 function"},
{(const void*)w4148, "storypeople.js:37 function"},
{(const void*)w4173, "meet.js:41 function"},
{(const void*)f4199, "meet.js:80 barrier"}, {(const void*)w4199, "meet.js:80 barrier"},
{(const void*)f4208, "meet.js:93 on13"},
{(const void*)f4223, "meet.js:118 helper"}, {(const void*)w4223, "meet.js:118 helper"},
{(const void*)f4235, "lines.js:7 X"},
{(const void*)f4332, "skin.js:18 full"},
{(const void*)w4430, "solid.js:61 function"},
{(const void*)w4444, "solid.js:69 function"},
{(const void*)f4542, "solid.js:149 lamps3"},
{(const void*)w4550, "solid.js:152 free"},
{(const void*)f4565, "traffic.js:33 eye2"},
{(const void*)f4801, "tilt.js:5 turned2"},
{(const void*)f4805, "builder.js:12 builder"},
{(const void*)f4880, "builder.js:35 buildable"},
{(const void*)w4886, "builder.js:41 function"},
{(const void*)f4916, "builder.js:98 ev"},
{(const void*)f4934, "story.js:545 begin4"}, {(const void*)w4934, "story.js:545 begin4"},
{(const void*)w5005, "career.js:350 function"},
{(const void*)w5030, "career.js:390 function"},
{(const void*)f5132, "career.js:802 memory"},
{(const void*)w5274, "shoprudy.js:39 function"},
{(const void*)w5353, "shopunder.js:47 function"},
{(const void*)w5472, "shopdrive.js:48 function"},
{(const void*)w5489, "shophome.js:48 function"},
{(const void*)w5544, "shophome.js:110 function"},
{(const void*)w5565, "shopshed.js:30 function"},
{(const void*)w5609, "shopshed.js:171 at"},
{(const void*)w5798, "shopacts.js:62 draw"},
{(const void*)w5929, "shopbig.js:12 function"},
{(const void*)w5963, "shopbig.js:54 function"},
{(const void*)w6190, "draw.js:170 flanks"},
{(const void*)w6298, "dials2.js:94 back"},
{(const void*)f6472, "dials.js:68 z"},
{(const void*)w6547, "dials.js:172 function"},
{(const void*)w6561, "dials.js:205 back"},
{(const void*)w6583, "dials.js:276 pos"},
{(const void*)f6604, "dials.js:317 side7"},
{(const void*)w6692, "dials.js:443 function"},
{(const void*)w6812, "clocks.js:206 reach"},
{(const void*)f6814, "clocks.js:206 half5"},
{(const void*)f6896, "report.js:16 keep4"},
{(const void*)w6908, "report.js:20 function"},
{(const void*)w6973, "roadshape.js:43 known"},
{(const void*)w7039, "flow.js:5 frac"},
{(const void*)w7107, "form.js:43 translate"},
{(const void*)w7440, "germanysights.js:92 elevated"},
{(const void*)f7510, "germanyland.js:37 W8"},
{(const void*)w7591, "germanyregions.js:75 function"},
{(const void*)w7595, "germanylittles.js:5 cyc"},
{(const void*)w7736, "roadcars.js:171 pick2"},
{(const void*)w7742, "roadhorn.js:13 pickWay"},
{(const void*)f7751, "roadhorn.js:36 now4"},
{(const void*)w7758, "roadhorn.js:61 flash"},
{(const void*)w7800, "roadfast.js:60 function"},
{(const void*)w7854, "roadclose.js:85 function"},
{(const void*)w7925, "roadhand.js:20 theirs"},
{(const void*)w8019, "traffic.js:116 third"},
{(const void*)w8053, "figure.js:22 thumb"},
{(const void*)w8125, "figure.js:95 write"},
{(const void*)w8162, "figure.js:133 trundle"},
{(const void*)w8235, "roadside.js:15 signOff"},
{(const void*)w8262, "roadside.js:78 tracks"},
{(const void*)w8294, "roadyard.js:58 constructor"},
{(const void*)w8433, "stationlocal.js:16 function"},
{(const void*)w8614, "stationlife.js:73 pick"},
{(const void*)w8651, "stationlife.js:111 function"},
{(const void*)w8785, "stationlife.js:262 box"},
{(const void*)f8869, "roadherd.js:47 cost"},
{(const void*)w8984, "carart.js:1330 function"},
{(const void*)w9039, "shopthings.js:1 basket"},
{(const void*)w9133, "roadage.js:81 function"},
{(const void*)w9309, "weather.js:82 begin"},
{(const void*)f9483, "weatherview.js:172 dot3"},
{(const void*)w9587, "shopthings.js:138 gears"},
{(const void*)w9599, "shopwrecks.js:8 bolts"},
{(const void*)w9647, "outside.js:8 fetchOut"},
{(const void*)w9654, "roadcut.js:9 soilOf2"},
{(const void*)w9678, "roadpaint.js:8 path2"},
{(const void*)w9742, "roadview.js:43 lean"},
{(const void*)w9805, "alpssights.js:4 river3"},
{(const void*)w9844, "alpssights.js:65 function"},
{(const void*)w9948, "alpsland.js:24 function"},
{(const void*)f9959, "alpsland.js:37 on13"},
{(const void*)w10011, "alpslittles.js:8 heap2"},
{(const void*)w10036, "alpslittles.js:51 milkbench"},
{(const void*)w10054, "alpslittles.js:81 snowbar"},
{(const void*)w10062, "alps.js:9 shape6"},
{(const void*)w10084, "alps.js:88 function"},
{(const void*)w10112, "nevadaview.js:27 stick"},
{(const void*)w10198, "nevadaview.js:264 mustangs"},
{(const void*)w10273, "nevadaland.js:26 blob"},
{(const void*)w10337, "nevadaregions.js:17 species"},
{(const void*)w10351, "nevadacanyon.js:9 strat"},
{(const void*)w10363, "nevadathird.js:4 dusk3"},
{(const void*)w10427, "nevadasights.js:57 tradepost"},
{(const void*)w10469, "nevadasights.js:110 oldlodge"},
{(const void*)w10514, "nevadasights.js:159 grainbins"},
{(const void*)w10562, "nevadalittles.js:52 cottontail"},
{(const void*)w10577, "nevadalittles.js:74 balloons"},
{(const void*)w10602, "nevadalittles.js:104 lakeanglers"},
{(const void*)w10636, "nevadalittles.js:139 parachutes"},
{(const void*)w10660, "nevadalittles.js:171 irrigator"},
{(const void*)f10699, "nevadacity.js:51 leg3"},
{(const void*)w10725, "nevadacity.js:101 function"},
{(const void*)w10894, "africalittles.js:60 bikeman"},
{(const void*)w10976, "africaview.js:37 pan"},
{(const void*)w11121, "africamarket.js:44 function"},
{(const void*)w11185, "asiaview.js:53 fern"},
{(const void*)w11250, "asiaview.js:302 rear"},
{(const void*)w11324, "asiaplaces.js:25 ash"},
{(const void*)w11427, "africaplaces.js:8 function"},
{(const void*)w11630, "asiabazaar.js:19 function"},
{(const void*)w11650, "asiabazaar.js:35 bikes"},
{(const void*)w11663, "asiabazaar.js:54 kinds"},
{(const void*)w11756, "floridaview.js:31 coco"},
{(const void*)w11776, "floridaview.js:128 turn"},
{(const void*)w11811, "floridaview.js:179 shrimpers"},
{(const void*)w11973, "floridaplaces.js:158 function"},
{(const void*)w12013, "floridaplaces.js:202 function"},
{(const void*)w12185, "florida.js:81 function"},
{(const void*)w12207, "grains.js:4 fresh"},
{(const void*)w12208, "grains.js:17 place3"},
{(const void*)w12269, "moonstamp.js:50 roofing"},
{(const void*)w12294, "moonstamp.js:74 hall"},
{(const void*)w12336, "moontown.js:53 stall"},
{(const void*)w12351, "moontown.js:66 function"},
{(const void*)w12422, "mooncity.js:24 choose"},
{(const void*)w12459, "mooncity.js:239 function"},
{(const void*)w12492, "moonlockview.js:20 vents"},
{(const void*)w12619, "dreamview.js:109 solar"},
{(const void*)w12746, "japankit.js:98 function"},
{(const void*)w12772, "japantokyo.js:7 mod2"},
{(const void*)w12783, "japantokyo.js:25 can3"},
{(const void*)w12851, "japanplaces.js:12 line3"},
{(const void*)w12885, "japanplaces.js:47 bamboogrove"},
{(const void*)w13013, "japanlittles.js:92 policebox"},
{(const void*)f13035, "japanlittles.js:116 r"},
{(const void*)w13118, "japan.js:25 SHORE2"},
{(const void*)w13122, "japan.js:32 alp"},
{(const void*)w13206, "stamps.js:77 function"},
{(const void*)w13221, "rails.js:9 constructor"},
{(const void*)f13268, "rails.js:90 p"},
{(const void*)w13350, "sites.js:100 scaffold"},
{(const void*)w13373, "sites.js:134 drums"},
{(const void*)w13524, "moon.js:23 near"},
{(const void*)f13547, "moon.js:48 band5"}, {(const void*)w13547, "moon.js:48 band5"},
{(const void*)w13717, "moon.js:161 function"},
{(const void*)f13785, "moon.js:238 P14"},
{(const void*)w13864, "lineup.js:5 ease6"},
{(const void*)w13945, "scene.js:29 function"},
{(const void*)w13972, "scene.js:66 rowAt"},
{(const void*)w13982, "scene.js:93 lot"},
{(const void*)f14008, "scene.js:112 U2"},
{(const void*)w14021, "scene.js:116 function"},
{(const void*)w14056, "scene.js:135 function"},
{(const void*)w14085, "scene.js:166 function"},
{(const void*)w14464, "traffic.js:293 lid"},
{(const void*)w14474, "traffic.js:312 back"},
{(const void*)w14579, "traffic.js:503 first"},
{(const void*)w14596, "traffic.js:534 leg"},
{(const void*)w14615, "traffic.js:574 back"},
{(const void*)w14697, "traffic.js:675 function"},
{(const void*)w14982, "icons.js:40 arc"},
{(const void*)w14993, "icons.js:200 front"},
{(const void*)w15079, "cars3.js:261 dash"},
{(const void*)w15126, "cars2.js:214 rear"},
{(const void*)w15233, "hoods.js:87 function"},
{(const void*)w15327, "maker.js:15 function"},
{(const void*)w15386, "herd.js:8 constructor"},
{(const void*)w15407, "moonview.js:8 draw"},
{(const void*)w15525, "fall.js:31 constructor"},
{(const void*)w15527, "fall.js:33 ball"},
{(const void*)w15646, "view.js:147 shine_"},
{(const void*)w15787, "cars2.js:57 door"},
{(const void*)w15862, "crash.js:1 bag"},
{(const void*)w15887, "scene.js:87 function"},
{(const void*)w15899, "scene.js:127 stand"},
{(const void*)w15946, "scene.js:252 has5"},
{(const void*)w16084, "crash.js:43 speed"},
{(const void*)w16146, "ride.js:56 ahead"},
{(const void*)w16201, "carbook.js:16 base8"},
{(const void*)w16207, "order.js:4 function"},
{(const void*)w16215, "order.js:15 function"},
{(const void*)w16273, "garage.js:57 function"},
{(const void*)w16300, "ground.js:22 wetShare"},
{(const void*)w16363, "crowd.js:227 function"},
{(const void*)w16536, "surroundlife.js:129 function"},
{(const void*)w16554, "surroundlife.js:148 function"},
{(const void*)w16647, "surround.js:36 function"},
{(const void*)w16652, "surround.js:41 function"},
{(const void*)w16845, "surround.js:252 function"},
{(const void*)w16851, "surround.js:262 function"},
{(const void*)w16884, "station.js:44 function"},
{(const void*)w16908, "station.js:107 C6"},
{(const void*)w17011, "announcer.js:24 keep"},
{(const void*)w17041, "announcer.js:62 function"},
{(const void*)w17078, "announcer.js:91 function"},
{(const void*)w17117, "announcer.js:126 function"},
{(const void*)w17211, "venue.js:43 function"},
{(const void*)w17365, "tour.js:22 id"},
{(const void*)w17402, "tour.js:79 clad"},
{(const void*)w17525, "pad.js:57 letGo"},
{(const void*)w17558, "story.js:24 comes"},
{(const void*)w17583, "story.js:81 log"},
{(const void*)w17627, "story.js:160 ask"},
{(const void*)w17727, "story.js:334 act"},
{(const void*)w17734, "story.js:346 ask"},
{(const void*)w17836, "story.js:518 function"},
{(const void*)w17937, "career.js:274 isRival"},
{(const void*)w17958, "career.js:313 labour"},
{(const void*)w18044, "career.js:492 ok"},
{(const void*)w18106, "career.js:552 function"},
{(const void*)w18196, "career.js:638 fits"},
{(const void*)w18216, "career.js:664 landSeed"},
{(const void*)w18264, "career.js:916 hopeOf"},
{(const void*)w18305, "career.js:989 function"},
{(const void*)w18331, "career.js:1007 season"},
{(const void*)w18413, "career.js:1048 function"},
{(const void*)w18559, "shopcar.js:19 page4"},
{(const void*)w18696, "shopollie.js:79 function"},
{(const void*)w18701, "shopollie.js:84 lift4"},
{(const void*)w18730, "shopollie.js:107 function"},
{(const void*)w18812, "shopollie.js:188 function"},
{(const void*)w18832, "shophome.js:1 STORIES"},
{(const void*)w18858, "shopdrive.js:1 mixc"},
{(const void*)w18937, "shophome.js:38 overall"},
{(const void*)w18963, "shophome.js:92 function"},
{(const void*)w19089, "shopshed.js:72 function"},
{(const void*)w19111, "shopshed.js:101 function"},
{(const void*)w19230, "shoplife.js:23 function"},
{(const void*)w19288, "shoplife.js:39 function"},
{(const void*)w19340, "shoplife.js:61 function"},
{(const void*)w19356, "shopvoice.js:46 function"},
{(const void*)w19385, "shopsound.js:30 function"},
{(const void*)w19520, "shop.js:116 function"},
{(const void*)w19603, "shopdeal.js:58 look5"},
{(const void*)w19605, "shopdeal.js:60 see2"},
{(const void*)w19796, "firstevening.js:32 function"},
{(const void*)w19844, "firstevening.js:142 plant"},
{(const void*)w19888, "firstevening.js:181 function"},
{(const void*)w19979, "lastweek.js:41 function"},
{(const void*)w20008, "lastweek.js:91 function"},
{(const void*)w20339, "storyart.js:94 tape"},
{(const void*)w20349, "storyart.js:98 function"},
{(const void*)w20401, "storyart.js:123 live"},
{(const void*)w20513, "storyart.js:185 function"},
{(const void*)w20524, "storyart.js:188 function"},
{(const void*)w20555, "storyart.js:198 function"},
{(const void*)w20626, "storyart.js:223 function"},
{(const void*)w20761, "careerview.js:118 out"},
{(const void*)w20867, "careerview.js:241 function"},
{(const void*)w20880, "careerview.js:251 function"},
{(const void*)w21041, "main.js:272 noLamps"},
{(const void*)w21100, "main.js:305 atLine"},
{(const void*)w21264, "main.js:474 anim"},
{(const void*)w21297, "main.js:481 function"},
{(const void*)endOf47, nullptr}};
extern const size_t PLACED47 = sizeof PLACES47 / sizeof(Place);
