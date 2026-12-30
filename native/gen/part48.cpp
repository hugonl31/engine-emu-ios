#include "game.hpp"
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
// onto 11127
Value f170(Value x_8262, Value f3_8263) { Globals& G = *now_; 
if (!truthy(G.c_406)) {
return call(f3_8263, undefined, nullptr, uint32_t(0));
}
if (truthy(({ const bool t1852 = equal(get(G.c_406, NM(312), SITE(1202)), Value(true)); !t1852 ? Value(t1852) : get(x_8262, NM(312), SITE(1203)); }))) {
{
Value was2_8267 = G.c_406;
(void)(G.c_406 = x_8262);
(void)({ const Value t1853 = global(NM(316), SITE(1204)); ({ const Value t1854[] = {x_8262}; invoke(t1853, NM(317), SITE(1205), t1854, uint32_t(1)); }); });
{ Finally fin_1855([&] {
(void)({ const Value t1856 = global(NM(316), SITE(1206)); ({ const Value t1857[] = {x_8262}; invoke(t1856, NM(75), SITE(1207), t1857, uint32_t(1)); }); });
(void)(G.c_406 = was2_8267);
});
{
return call(f3_8263, undefined, nullptr, uint32_t(0));
}
}
}
}
(void)call(G.flush_431, undefined, nullptr, uint32_t(0));
(void)(G.has_419 = false);
Value was_8264 = G.c_406; Value q2_8265 = listed({G.x0_407, G.y0_408, G.x1_409, G.y1_410, G.kx_414, G.ky_415}); Value l_8266 = ({ const Value t1858 = G.stack_416; ({ const Value t1859[] = {Value(0.0)}; invoke(t1858, NM(318), SITE(1208), t1859, uint32_t(1)); }); });
for (Walk t1860(G.NAMES_405); t1860.next();) { Value k_8268 = t1860.now();
(void)({ const Value t1861 = element(G.OWN2_436, k_8268); put(x_8262, k_8268, t1861); t1861; });
}
(void)(G.c_406 = x_8262);
(void)(G.x0_407 = (G.y0_408 = Value(1000000000.0)));
(void)(G.x1_409 = (G.y1_410 = Value((-1000000000.0))));
(void)(G.kx_414 = (G.ky_415 = Value(1.0)));
{ Finally fin_1862([&] {
(void)call(G.flush_431, undefined, nullptr, uint32_t(0));
(void)(G.has_419 = false);
for (Walk t1863(G.NAMES_405); t1863.next();) { Value k_8269 = t1863.now();
(void)eraseAt(x_8262, k_8269);
}
(void)(G.c_406 = was_8264);
(void)({ const Value t1864 = q2_8265; const Value t1865 = listOf(t1864); G.x0_407 = element(t1865, 0.0); G.y0_408 = element(t1865, 1.0); G.x1_409 = element(t1865, 2.0); G.y1_410 = element(t1865, 3.0); G.kx_414 = element(t1865, 4.0); G.ky_415 = element(t1865, 5.0); t1864; });
(void)({ const double t1866 = 0.0; set(G.stack_416, NM(54), Value(t1866), SITE(1209)); t1866; });
(void)({ const Value t1867 = G.stack_416; ({ Arr* t1868 = array(1); spread(t1868, l_8266); const Value t1868r = invoke(t1867, NM(2), SITE(1210), t1868->a, uint32_t(t1868->n)); keep(t1868); t1868r; }); });
});
{
return call(f3_8263, undefined, nullptr, uint32_t(0));
}
}
}
// sea 19027
Value f380(Value q2_9855, Box* REG_9423) { 
return f362(q2_9855, TX(199), REG_9423);
}
// pressure 19533
double f429(Value h4_9995) { 
return (101325.0 * Jpow((1.0 - ((0.0065 * num(h4_9995)) / 288.15)), 5.25588));
}
// inside5 22144
Value f505(Value p_10568, Value q2_10569) { 
double a2_10570 = ({ double t6597 = ({ Value t6595 = get(p_10568, NM(77), SITE(4439)); (num(t6595) - num(get(p_10568, NM(182), SITE(4440)))); }); Jmax(t6597, ({ Value t6596 = get(q2_10569, NM(77), SITE(4441)); (num(t6596) - num(get(q2_10569, NM(182), SITE(4442)))); })); }); double b_10571 = ({ Value t6600 = ({ Value t6598 = get(p_10568, NM(77), SITE(4443)); add(t6598, get(p_10568, NM(182), SITE(4444))); }); Jmin(num(t6600), num(({ Value t6599 = get(q2_10569, NM(77), SITE(4445)); add(t6599, get(q2_10569, NM(182), SITE(4446))); }))); });
if ((b_10571 <= a2_10570)) {
return null;
}
double ya_10573 = f506(a2_10570, q2_10569, p_10568); double yb_10574 = f506(b_10571, q2_10569, p_10568); double side7_10575 = (((ya_10573 + yb_10574) >= 0.0) ? 1.0 : (-1.0));
return made(SHAPE(82), {Value((num(({ Value t6601 = get(p_10568, NM(4), SITE(4447)); add(t6601, get(q2_10569, NM(4), SITE(4448))); })) - Jmin((ya_10573 * side7_10575), (yb_10574 * side7_10575)))), Value(side7_10575), Value((b_10571 - a2_10570)), Value(({ Value t6602 = get(q2_10569, NM(77), SITE(4449)); less(t6602, get(p_10568, NM(77), SITE(4450)), 1); }))});
}
// at14 24774
double f522(double u_10790, Value e_10765, Value f3_10766, Value Z6_10764) { 
return ({ double t7067 = (num(e_10765) * num(f3_10766)); (t7067 * ({ double t7066 = (1.0 / num(add(Z6_10764, Value(u_10790)))); (t7066 - (1.0 / num(Z6_10764))); })); });
}
// function 25165
Value w539(const Call& c) { (void)c;   const Value c2_10809 = c.fn->held_()[0];  Value q2_10903 = c[0]; Value i_10904 = c[1]; 
return ({ const Value t7372 = c2_10809; const Value t7373 = element(t7372, (truthy(i_10904) ? TX(102) : TX(103))); ({ const Value t7374[] = {element(q2_10903, 0.0), element(q2_10903, 1.0)}; call(t7373, t7372, t7374, uint32_t(2)); }); });
}
// cuffs 25816
Value w617(const Call& c) { (void)c;   const Value disc_10981 = c.fn->held_()[0]; const Value x_10985 = c.fn->held_()[1]; const Value y_10986 = c.fn->held_()[2]; const Value tint4_10977 = c.fn->held_()[3];   
(void)({ const Value t8017[] = {add(x_10985, Value(0.05)), y_10986, Value(0.04), ({ const Value t8018[] = {TX(395)}; call(tint4_10977, undefined, t8018, uint32_t(1)); })}; call(disc_10981, undefined, t8017, uint32_t(4)); });
return undefined;
}
// body3 26319
Value f658(Value f3_11205, Box* c2_11066, double tilt2_11116, double drop3_11113, double bob_11111, Value px0_11117, Value py0_11118) { 
(void)({ const Value t8675 = c2_11066->v; invoke(t8675, NM(31), SITE(5627), nullptr, uint32_t(0)); });
if (truthy(({ const double t8677 = ({ const double t8676 = tilt2_11116; truthy(t8676) ? t8676 : drop3_11113; }); truthy(t8677) ? t8677 : bob_11111; }))) {
{
(void)({ const Value t8678 = c2_11066->v; ({ const Value t8679[] = {px0_11117, Value(((num(py0_11118) - drop3_11113) + bob_11111))}; invoke(t8678, NM(180), SITE(5628), t8679, uint32_t(2)); }); });
(void)({ const Value t8680 = c2_11066->v; ({ const Value t8681[] = {Value(tilt2_11116)}; invoke(t8680, NM(556), SITE(5629), t8681, uint32_t(1)); }); });
(void)({ const Value t8682 = c2_11066->v; ({ const Value t8683[] = {Value((-num(px0_11117))), Value((-num(py0_11118)))}; invoke(t8682, NM(180), SITE(5630), t8683, uint32_t(2)); }); });
}
}
(void)call(f3_11205, undefined, nullptr, uint32_t(0));
(void)({ const Value t8684 = c2_11066->v; invoke(t8684, NM(38), SITE(5631), nullptr, uint32_t(0)); });
return undefined;
}
// iguana 28312
Value f723(Value c2_11739_p, Value x_11740, Value y_11741, Value m0_11742, Value o_11743) { Globals& G = *now_; Box* c2_11739 = box(c2_11739_p); 
(void)call(G.iguanaReady_943, undefined, nullptr, uint32_t(0));
Value K_11744 = f705(c2_11739->v, x_11740, y_11741, m0_11742, o_11743); const Value t10982 = K_11744; needObject(t10982); Value id_11745 = get(t10982, NM(49), SITE(7044)); Value T4_11746 = get(t10982, NM(830), SITE(7045)); Value base10_11747 = get(t10982, NM(88), SITE(7046)); Value near13_11748 = get(t10982, NM(197), SITE(7047)); Value fine_11749 = get(t10982, NM(832), SITE(7048)); Value close3_11750 = get(t10982, NM(833), SITE(7049)); Value al_11751 = get(t10982, NM(272), SITE(7050)); Value eat_11752 = get(t10982, NM(761), SITE(7051)); bool go4_11753 = ({ Value t10983 = get(o_11743, NM(111), SITE(7052)); !equal(t10983, ({ 0.0; undefined; })); }); double ph_11754 = (go4_11753 ? ({ Value t10984 = get(o_11743, NM(111), SITE(7053)); (num(t10984) / G.TAU17_917); }) : 0.0); Value bob_11755 = (truthy(({ const Value t10987 = ({ const Value t10986 = near13_11748; !truthy(t10986) ? t10986 : Value(!go4_11753); }); !truthy(t10987) ? t10987 : Value(!truthy(eat_11752)); })) ? ({ const Value t10985[] = {T4_11746, id_11745, Value(11.0), Value(0.7), Value(0.2), Value(0.5), Value(0.04), Value(1.0)}; call(G.spell_905, undefined, t10985, uint32_t(8)); }) : Value(0.0)); double flap_11756 = ({ double t10988 = (0.35 + (0.65 * num(bob_11755))); (t10988 * (1.0 - (0.8 * num(eat_11752)))); }); Value dark5_11757 = ({ const Value t10989[] = {base10_11747, TX(588), Value(0.55)}; call(G.blend3_880, undefined, t10989, uint32_t(3)); }); Value pale2_11758 = ({ const Value t10990[] = {base10_11747, TX(589), Value(0.45)}; call(G.blend3_880, undefined, t10990, uint32_t(3)); }); double up6_11759 = (go4_11753 ? (0.012 * num(({ const Value t10991[] = {({ const Value t10992[] = {Value((ph_11754 * G.TAU17_917))}; call(G.sin4_918, undefined, t10992, uint32_t(1)); })}; call(G.abs3_922, undefined, t10991, uint32_t(1)); }))) : 0.0);

(void)f724(1.0, go4_11753, ph_11754, c2_11739, fine_11749, K_11744, base10_11747);
if (truthy(up6_11759)) {
(void)({ const Value t10993 = c2_11739->v; ({ const Value t10994[] = {Value(0.0), Value(up6_11759)}; invoke(t10993, NM(180), SITE(7054), t10994, uint32_t(2)); }); });
}
Value N8_11761 = listed({({ const Value t10995[] = {Value(0.245), Value(0.275), eat_11752}; call(G.mix3_221, undefined, t10995, uint32_t(3)); }), ({ const Value t10996[] = {Value(0.262), Value(0.175), eat_11752}; call(G.mix3_221, undefined, t10996, uint32_t(3)); })}); double turn5_11762 = ({ double t11002 = ({ double t10999 = (0.1 - (0.5 * num(eat_11752))); (t10999 + ({ double t10998 = (0.16 * num(bob_11755)); (t10998 * num(({ const Value t10997[] = {Value((num(T4_11746) * 7.5))}; call(G.sin4_918, undefined, t10997, uint32_t(1)); }))); })); }); (t11002 - (truthy(eat_11752) ? (0.08 * num(({ const Value t11000[] = {({ const Value t11001[] = {Value((num(T4_11746) * 5.0))}; call(G.sin4_918, undefined, t11001, uint32_t(1)); })}; call(G.abs3_922, undefined, t11000, uint32_t(1)); }))) : 0.0)); });
Box* A3_11763 = box(al_11751);

(void)({ Value t11003 = add(TX(572), get(K_11744, NM(48), SITE(7055))); Value t11004 = listed({Value((-1.27)), Value((-0.03)), Value(0.32), Value(0.42)}); f726(t11003, t11004, Value(function(w728, "", 0, {fine_11749, Value(reinterpret_cast<uint64_t>(A3_11763), 0), K_11744, Value(reinterpret_cast<uint64_t>(c2_11739), 0), base10_11747, close3_11750}, 2)), c2_11739, base10_11747, fine_11749, near13_11748, close3_11750, al_11751, A3_11763, K_11744); });
Value chin_11766 = f729(0.135, (-0.036), N8_11761, turn5_11762); Value thr_11767 = f729((-0.02), (-0.05), N8_11761, turn5_11762);
(void)({ const Value t11005 = c2_11739->v; invoke(t11005, NM(159), SITE(7056), nullptr, uint32_t(0)); });
(void)({ Value t11007 = c2_11739->v; Value t11008 = listed({listed({Value(0.13), Value(0.19)}), listed({Value(0.2), ({ const Value t11006[] = {Value(0.225), Value(0.17), eat_11752}; call(G.mix3_221, undefined, t11006, uint32_t(3)); })}), f729((-0.005), 0.0, N8_11761, turn5_11762)}); f652(t11007, t11008, listed({Value(0.095), Value(0.083), Value(0.068)})); });
(void)({ const Value t11009 = K_11744; ({ const Value t11010[] = {base10_11747}; invoke(t11009, NM(161), SITE(7057), t11010, uint32_t(1)); }); });
(void)({ const Value t11011 = c2_11739->v; invoke(t11011, NM(159), SITE(7058), nullptr, uint32_t(0)); });
(void)({ const Value t11012 = c2_11739->v; ({ const Value t11013[] = {element(chin_11766, 0.0), element(chin_11766, 1.0)}; invoke(t11012, NM(166), SITE(7059), t11013, uint32_t(2)); }); });
(void)({ const Value t11014 = c2_11739->v; ({ const Value t11015[] = {add(element(chin_11766, 0.0), Value(0.01)), ({ const Value t11016[] = {Value(0.03), Value(((num(element(chin_11766, 1.0)) - 0.06) - (0.05 * flap_11756)))}; call(G.max4_920, undefined, t11016, uint32_t(2)); }), Value((num(element(chin_11766, 0.0)) - 0.045)), ({ const Value t11017[] = {Value(0.012), Value(((num(element(chin_11766, 1.0)) - 0.075) - (0.085 * flap_11756)))}; call(G.max4_920, undefined, t11017, uint32_t(2)); })}; invoke(t11014, NM(212), SITE(7060), t11015, uint32_t(4)); }); });
(void)({ const Value t11018 = c2_11739->v; ({ const Value t11019[] = {Value((num(element(thr_11767, 0.0)) - 0.01)), ({ const Value t11020[] = {Value(0.02), Value(((num(element(thr_11767, 1.0)) - 0.05) - (0.05 * flap_11756)))}; call(G.max4_920, undefined, t11020, uint32_t(2)); }), Value(0.19), Value(0.13)}; invoke(t11018, NM(212), SITE(7061), t11019, uint32_t(4)); }); });
(void)({ const Value t11021 = c2_11739->v; ({ const Value t11022[] = {element(thr_11767, 0.0), add(element(thr_11767, 1.0), Value(0.02))}; invoke(t11021, NM(165), SITE(7062), t11022, uint32_t(2)); }); });
(void)({ const Value t11023 = c2_11739->v; invoke(t11023, NM(164), SITE(7063), nullptr, uint32_t(0)); });
(void)({ const Value t11024 = K_11744; invoke(t11024, NM(47), SITE(7064), nullptr, uint32_t(0)); });
(void)({ const Value t11025 = K_11744; ({ const Value t11026[] = {({ const Value t11027[] = {base10_11747, TX(590), Value(0.3)}; call(G.blend3_880, undefined, t11027, uint32_t(3)); })}; invoke(t11025, NM(161), SITE(7065), t11026, uint32_t(1)); }); });
if (truthy(near13_11748)) {
{
(void)({ const Value t11028 = c2_11739->v; invoke(t11028, NM(159), SITE(7066), nullptr, uint32_t(0)); });
for (Walk t11029(listed({Value(0.2), Value(0.42), Value(0.64)})); t11029.next();) { Value k_11797 = t11029.now();
{
double X_11798 = ({ Value t11030 = add(element(chin_11766, 0.0), Value(0.004)); (num(t11030) - (0.02 * num(k_11797))); }); double Y_11799 = ({ Value t11031 = element(chin_11766, 1.0); (num(t11031) - ((0.09 + (0.1 * flap_11756)) * num(k_11797))); });
(void)({ const Value t11032 = c2_11739->v; ({ const Value t11033[] = {Value(X_11798), Value(Y_11799)}; invoke(t11032, NM(166), SITE(7067), t11033, uint32_t(2)); }); });
(void)({ const Value t11034 = c2_11739->v; ({ const Value t11035[] = {Value((X_11798 + 0.02)), Value((Y_11799 - 0.012))}; invoke(t11034, NM(165), SITE(7068), t11035, uint32_t(2)); }); });
(void)({ const Value t11036 = c2_11739->v; ({ const Value t11037[] = {Value((X_11798 - 0.003)), Value((Y_11799 - 0.02))}; invoke(t11036, NM(165), SITE(7069), t11037, uint32_t(2)); }); });
}
}
(void)({ const Value t11038 = K_11744; ({ const Value t11039[] = {({ const Value t11040[] = {base10_11747, TX(591), Value(0.4)}; call(G.blend3_880, undefined, t11040, uint32_t(3)); })}; invoke(t11038, NM(161), SITE(7070), t11039, uint32_t(1)); }); });
}
}
if (truthy(fine_11749)) {
{
Value a2_11800 = f729(0.035, 0.08, N8_11761, turn5_11762); Value b_11801 = listed({Value(0.14), Value(0.296)}); double n3_11802 = 8.0;
(void)({ const Value t11041 = c2_11739->v; invoke(t11041, NM(159), SITE(7071), nullptr, uint32_t(0)); });
{ double i_11803 = 0.0;
for (; (i_11803 <= n3_11802); (i_11803 = (i_11803 + 1.0))) {
{
double u_11804 = (i_11803 / n3_11802); Value X_11805 = ({ const Value t11043[] = {element(a2_11800, 0.0), element(b_11801, 0.0), Value(u_11804)}; call(G.mix3_221, undefined, t11043, uint32_t(3)); }); Value Y_11806 = ({ Value t11046 = ({ const Value t11044[] = {element(a2_11800, 1.0), element(b_11801, 1.0), Value(u_11804)}; call(G.mix3_221, undefined, t11044, uint32_t(3)); }); add(t11046, Value((0.012 * num(({ const Value t11045[] = {Value((u_11804 * num(G.PI5_923)))}; call(G.sin4_918, undefined, t11045, uint32_t(1)); }))))); }); double h4_11807 = (0.034 + (0.03 * u_11804));
(void)({ const Value t11047 = c2_11739->v; ({ const Value t11048[] = {add(X_11805, Value(0.012)), Value((num(Y_11806) - 0.012))}; invoke(t11047, NM(166), SITE(7072), t11048, uint32_t(2)); }); });
(void)({ const Value t11049 = c2_11739->v; ({ const Value t11050[] = {add(X_11805, Value(0.002)), add(Y_11806, Value((h4_11807 * 0.6))), Value((num(X_11805) - (h4_11807 * 0.6))), add(Y_11806, Value(h4_11807))}; invoke(t11049, NM(212), SITE(7073), t11050, uint32_t(4)); }); });
(void)({ const Value t11051 = c2_11739->v; ({ const Value t11052[] = {Value((num(X_11805) - 0.012)), add(Y_11806, Value((h4_11807 * 0.3))), Value((num(X_11805) - 0.012)), Value((num(Y_11806) - 0.012))}; invoke(t11051, NM(212), SITE(7074), t11052, uint32_t(4)); }); });
}
} }
(void)({ const Value t11053 = K_11744; ({ const Value t11054[] = {({ const Value t11055[] = {base10_11747, TX(592), Value(0.5)}; call(G.blend3_880, undefined, t11055, uint32_t(3)); })}; invoke(t11053, NM(161), SITE(7075), t11054, uint32_t(1)); }); });
}
}
(void)({ const Value t11056 = c2_11739->v; invoke(t11056, NM(31), SITE(7076), nullptr, uint32_t(0)); });
(void)({ const Value t11057 = c2_11739->v; ({ const Value t11058[] = {element(N8_11761, 0.0), element(N8_11761, 1.0)}; invoke(t11057, NM(180), SITE(7077), t11058, uint32_t(2)); }); });
(void)({ const Value t11059 = c2_11739->v; ({ const Value t11060[] = {Value(turn5_11762)}; invoke(t11059, NM(556), SITE(7078), t11060, uint32_t(1)); }); });
if (truthy(fine_11749)) {
{
(void)({ Value t11062 = c2_11739->v; ({ const double t11061 = (num(al_11751) * num(get(K_11744, NM(187), SITE(7079)))); set(t11062, NM(45), Value(t11061), SITE(7080)); t11061; }); });
(void)({ Value t11064 = c2_11739->v; ({ const Value t11063 = get(K_11744, NM(48), SITE(7081)); set(t11064, NM(158), t11063, SITE(7082)); t11063; }); });
(void)({ Value t11066 = c2_11739->v; ({ const double t11065 = (num(get(K_11744, NM(831), SITE(7083))) * 2.0); set(t11066, NM(162), Value(t11065), SITE(7084)); t11065; }); });
(void)({ const Value t11067 = c2_11739->v; ({ const Value t11068[] = {get(G.IG_942, NM(182), SITE(7085))}; invoke(t11067, NM(163), SITE(7086), t11068, uint32_t(1)); }); });
(void)({ const Value t11069 = al_11751; set(c2_11739->v, NM(45), t11069, SITE(7087)); t11069; });
}
}
Value hc_11768 = ({ const Value t11070[] = {base10_11747, TX(593), Value(0.12)}; call(G.blend3_880, undefined, t11070, uint32_t(3)); });
(void)({ const Value t11071 = hc_11768; set(c2_11739->v, NM(25), t11071, SITE(7088)); t11071; });
(void)({ const Value t11072 = c2_11739->v; ({ const Value t11073[] = {get(G.IG_942, NM(182), SITE(7089))}; invoke(t11072, NM(161), SITE(7090), t11073, uint32_t(1)); }); });
(void)({ const Value t11074 = c2_11739->v; invoke(t11074, NM(159), SITE(7091), nullptr, uint32_t(0)); });
(void)({ const Value t11075 = c2_11739->v; ({ const Value t11076[] = {Value((-0.03)), Value((-0.002)), Value(0.05), Value(0.066), Value(0.1), Value(0.0), Value(G.TAU17_917)}; invoke(t11075, NM(160), SITE(7092), t11076, uint32_t(7)); }); });
(void)({ const Value t11077 = K_11744; ({ const Value t11078[] = {base10_11747}; invoke(t11077, NM(161), SITE(7093), t11078, uint32_t(1)); }); });
if (truthy(near13_11748)) {
{
(void)({ const Value t11079 = c2_11739->v; invoke(t11079, NM(159), SITE(7094), nullptr, uint32_t(0)); });
(void)({ const Value t11080[] = {c2_11739->v, listed({listed({Value(0.19), Value(0.004)}), listed({Value(0.2), Value((-0.018))}), listed({Value(0.16), Value((-0.032))}), listed({Value(0.1), Value((-0.045))}), listed({Value(0.045), Value((-0.06))}), listed({Value(0.0), Value((-0.056))}), listed({Value(0.03), Value((-0.034))}), listed({Value(0.09), Value((-0.016))})})}; call(G.trace_927, undefined, t11080, uint32_t(2)); });
(void)({ const Value t11081 = K_11744; ({ const Value t11082[] = {({ const Value t11083[] = {hc_11768, TX(594), Value(0.16)}; call(G.blend3_880, undefined, t11083, uint32_t(3)); })}; invoke(t11081, NM(161), SITE(7095), t11082, uint32_t(1)); }); });
(void)({ const Value t11084 = c2_11739->v; invoke(t11084, NM(159), SITE(7096), nullptr, uint32_t(0)); });
(void)({ const Value t11085 = c2_11739->v; ({ const Value t11086[] = {Value(0.042), Value((-0.03)), Value(0.019), Value(0.0), Value(G.TAU17_917)}; invoke(t11085, NM(175), SITE(7097), t11086, uint32_t(5)); }); });
(void)({ const Value t11087 = K_11744; ({ const Value t11088[] = {pale2_11758}; invoke(t11087, NM(161), SITE(7098), t11088, uint32_t(1)); }); });
(void)({ const Value t11089 = K_11744; ({ const Value t11090[] = {TX(595), get(K_11744, NM(831), SITE(7099))}; invoke(t11089, NM(307), SITE(7100), t11090, uint32_t(2)); }); });
(void)({ const Value t11091 = c2_11739->v; invoke(t11091, NM(159), SITE(7101), nullptr, uint32_t(0)); });
(void)({ const Value t11092 = c2_11739->v; ({ const Value t11093[] = {Value(0.03), Value(0.014), Value(0.009), Value(0.013), Value(0.0), Value(0.0), Value(G.TAU17_917)}; invoke(t11092, NM(160), SITE(7102), t11093, uint32_t(7)); }); });
(void)({ const Value t11094 = K_11744; ({ const Value t11095[] = {dark5_11757}; invoke(t11094, NM(161), SITE(7103), t11095, uint32_t(1)); }); });
(void)({ const Value t11096 = c2_11739->v; invoke(t11096, NM(159), SITE(7104), nullptr, uint32_t(0)); });
(void)({ const Value t11097 = c2_11739->v; ({ const Value t11098[] = {Value(0.205), Value(((-0.006) - (truthy(eat_11752) ? (0.004 * num(({ const Value t11099[] = {Value((num(T4_11746) * 9.0))}; call(G.sin4_918, undefined, t11099, uint32_t(1)); }))) : 0.0)))}; invoke(t11097, NM(166), SITE(7105), t11098, uint32_t(2)); }); });
(void)({ const Value t11100 = c2_11739->v; ({ const Value t11101[] = {Value(0.14), Value((-0.018)), Value(0.075), Value((-0.012))}; invoke(t11100, NM(212), SITE(7106), t11101, uint32_t(4)); }); });
(void)({ const Value t11102 = K_11744; ({ const Value t11103[] = {TX(596), Value(0.006)}; invoke(t11102, NM(307), SITE(7107), t11103, uint32_t(2)); }); });
(void)({ const Value t11104 = c2_11739->v; invoke(t11104, NM(159), SITE(7108), nullptr, uint32_t(0)); });
(void)({ const Value t11105 = c2_11739->v; ({ const Value t11106[] = {Value(0.186), Value(0.018), Value(0.0045), Value(0.0), Value(G.TAU17_917)}; invoke(t11105, NM(175), SITE(7109), t11106, uint32_t(5)); }); });
(void)({ const Value t11107 = K_11744; ({ const Value t11108[] = {TX(597)}; invoke(t11107, NM(161), SITE(7110), t11108, uint32_t(1)); }); });
(void)({ const Value t11109 = c2_11739->v; invoke(t11109, NM(159), SITE(7111), nullptr, uint32_t(0)); });
(void)({ const Value t11110 = c2_11739->v; ({ const Value t11111[] = {Value(0.09), Value(0.058)}; invoke(t11110, NM(166), SITE(7112), t11111, uint32_t(2)); }); });
(void)({ const Value t11112 = c2_11739->v; ({ const Value t11113[] = {Value(0.115), Value(0.07), Value(0.14), Value(0.052)}; invoke(t11112, NM(212), SITE(7113), t11113, uint32_t(4)); }); });
(void)({ const Value t11114 = K_11744; ({ const Value t11115[] = {dark5_11757, Value(0.008)}; invoke(t11114, NM(307), SITE(7114), t11115, uint32_t(2)); }); });
}
}
(void)({ const Value t11116 = K_11744; ({ const Value t11117[] = {Value(0.114), Value(0.04), Value(0.0125), TX(598)}; invoke(t11116, NM(805), SITE(7115), t11117, uint32_t(4)); }); });
(void)({ const Value t11118 = c2_11739->v; invoke(t11118, NM(38), SITE(7116), nullptr, uint32_t(0)); });
if (truthy(up6_11759)) {
(void)({ const Value t11119 = c2_11739->v; ({ const Value t11120[] = {Value(0.0), Value((-up6_11759))}; invoke(t11119, NM(180), SITE(7117), t11120, uint32_t(2)); }); });
}
(void)f724(0.0, go4_11753, ph_11754, c2_11739, fine_11749, K_11744, base10_11747);
if (truthy(fine_11749)) {
{
(void)({ const Value t11121 = c2_11739->v; invoke(t11121, NM(159), SITE(7118), nullptr, uint32_t(0)); });
(void)({ Value t11122 = c2_11739->v; Value t11123 = listed({listed({Value(0.13), Value(0.185)}), listed({Value(0.09), Value(0.15)}), listed({Value(0.06), Value(0.11)})}); f652(t11122, t11123, listed({Value(0.04), Value(0.034), Value(0.02)})); });
}
}
(void)({ const Value t11124 = c2_11739->v; invoke(t11124, NM(38), SITE(7119), nullptr, uint32_t(0)); });
return undefined;
}
Value w723(const Call& c) { (void)c;  return Value(f723(c[0], c[1], c[2], c[3], c[4])); }
// put6 29886
Value f781(Value V3_12232, double k_12233, Value x_12234, double y_12235, double w_12236, double h4_12237, Value heap5_12199) { Globals& G = *now_; 
return ({ const Value t12576 = element(heap5_12199, Jmod(k_12233, 7.0)); ({ const Value t12577[] = {listed({({ const Value t12578 = V3_12232; ({ const Value t12579[] = {x_12234}; invoke(t12578, NM(83), SITE(8047), t12579, uint32_t(1)); }); }), ({ const Value t12580 = V3_12232; ({ const Value t12581[] = {Value((y_12235 + h4_12237)), x_12234}; invoke(t12580, NM(241), SITE(8048), t12581, uint32_t(2)); }); }), ({ const Value t12582[] = {Value(0.7), Value((w_12236 * num(get(V3_12232, NM(235), SITE(8049)))))}; call(G.max6_1041, undefined, t12582, uint32_t(2)); }), Value((h4_12237 * num(get(V3_12232, NM(235), SITE(8050)))))})}; invoke(t12576, NM(2), SITE(8051), t12577, uint32_t(1)); }); });
}
// go4 30237
Value f822(Value K_12459, Value B12_12475, Value T4_12474, Value R3_12476, Value i_12460, Value box10_12471) { Globals& G = *now_; 
return ({ const Value t12897[] = {K_12459, B12_12475, T4_12474, R3_12476, made(SHAPE(98), {({ const Value t12898 = get(i_12460, NM(106), SITE(8260)); truthy(t12898) ? t12898 : Value(1.0); }), Value(array()), box10_12471})}; call(G.drawRoom_6036, undefined, t12897, uint32_t(5)); });
}
Value w822(const Call& c) { (void)c; const Value K_12459 = c.fn->held_()[0]; const Value B12_12475 = c.fn->held_()[1]; const Value T4_12474 = c.fn->held_()[2]; const Value R3_12476 = c.fn->held_()[3]; const Value i_12460 = c.fn->held_()[4]; const Value box10_12471 = c.fn->held_()[5]; return Value(f822(K_12459, B12_12475, T4_12474, R3_12476, i_12460, box10_12471)); }
// tint4 30828
Value f838(Value q2_12563, Value K_12539) { Globals& G = *now_; 
return ({ const Value t13112 = K_12539; ({ const Value t13113[] = {({ const Value t13114 = K_12539; ({ const Value t13115[] = {({ const Value t13116 = K_12539; ({ const Value t13117[] = {({ const Value t13118 = get(K_12539, NM(171), SITE(8425)); ({ const Value t13119[] = {({ const Value t13120[] = {q2_12563}; call(G.hx3_1054, undefined, t13120, uint32_t(1)); })}; invoke(t13118, NM(267), SITE(8426), t13119, uint32_t(1)); }); }), get(get(K_12539, NM(171), SITE(8427)), NM(78), SITE(8428)), Value((0.25 * num(get(get(K_12539, NM(171), SITE(8429)), NM(203), SITE(8430)))))}; invoke(t13116, NM(234), SITE(8431), t13117, uint32_t(3)); }); }), ({ const Value t13121[] = {({ const Value t13122[] = {q2_12563}; call(G.hx3_1054, undefined, t13122, uint32_t(1)); })}; call(G.lampOn_1057, undefined, t13121, uint32_t(1)); }), Value((0.8 * num(get(get(K_12539, NM(171), SITE(8432)), NM(203), SITE(8433)))))}; invoke(t13114, NM(234), SITE(8434), t13115, uint32_t(3)); }); })}; invoke(t13112, NM(233), SITE(8435), t13113, uint32_t(1)); }); });
}
Value w838(const Call& c) { (void)c; const Value K_12539 = c.fn->held_()[0]; return Value(f838(c[0], K_12539)); }
// function 31527
static Sleeper g908(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12883 = c[0]; 
Value l_12884 = ({ const Value t14143[] = {S37_12883, listed({TX(886), TX(671), TX(39)}), ({ const Value t14144 = S37_12883; ({ const Value t14145[] = {Value(2.0), Value(3.0)}; invoke(t14144, NM(919), SITE(8981), t14145, uint32_t(2)); }); })}; call(G.group_1107, undefined, t14143, uint32_t(3)); });
(void)({ const Value t14146 = l_12884; ({ const Value t14147[] = {Value(function(w909, "", 1, {}, 2))}; invoke(t14146, NM(21), SITE(8982), t14147, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14148 = S37_12883; ({ Arr* t14149 = array(1); spread(t14149, ({ const Value t14150 = l_12884; ({ const Value t14151[] = {Value(function(w910, "", 2, {S37_12883}, 2))}; invoke(t14150, NM(16), SITE(8983), t14151, uint32_t(1)); }); })); const Value t14149r = invoke(t14148, NM(270), SITE(8984), t14149->a, uint32_t(t14149->n)); keep(t14149); t14149r; }); })});
if (truthy(({ const Value t14152 = S37_12883; ({ const Value t14153[] = {Value(0.5)}; invoke(t14152, NM(221), SITE(8985), t14153, uint32_t(1)); }); }))) {
(void)({ const Value t14154 = S37_12883; ({ const Value t14155[] = {TX(933), Value((-22.0)), element(l_12884, 0.0)}; invoke(t14154, NM(902), SITE(8986), t14155, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t14156 = S37_12883; ({ Arr* t14157 = array(1); spread(t14157, ({ const Value t14158 = l_12884; ({ const Value t14159[] = {Value(function(w911, "", 1, {}, 2))}; invoke(t14158, NM(16), SITE(8987), t14159, uint32_t(1)); }); })); const Value t14157r = invoke(t14156, NM(270), SITE(8988), t14157->a, uint32_t(t14157->n)); keep(t14157); t14157r; }); })});
(void)(co_await Each{({ const Value t14160 = S37_12883; ({ Arr* t14161 = array(1); spread(t14161, ({ const Value t14162 = l_12884; ({ const Value t14163[] = {Value(function(w912, "", 1, {}, 2))}; invoke(t14162, NM(16), SITE(8989), t14163, uint32_t(1)); }); })); const Value t14161r = invoke(t14160, NM(270), SITE(8990), t14161->a, uint32_t(t14161->n)); keep(t14161); t14161r; }); })});
co_return undefined;
}
Value w908(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g908(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31640
static Sleeper g931(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12932 = c[0]; 
Value o_12933 = ({ const Value t14396 = S37_12932; ({ const Value t14397[] = {TX(672), ({ const Value t14398 = S37_12932; ({ const Value t14399[] = {TX(12), TX(9)}; invoke(t14398, NM(919), SITE(9152), t14399, uint32_t(2)); }); })}; invoke(t14396, NM(920), SITE(9153), t14397, uint32_t(2)); }); }); Value d_12934 = ({ const Value t14400 = S37_12932; ({ const Value t14401[] = {TX(956), o_12933, made(SHAPE(193), {TX(685), TX(957), Value(1.45)})}; invoke(t14400, NM(921), SITE(9154), t14401, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14402 = o_12933; ({ const Value t14403[] = {get(S37_12932, NM(7), SITE(9155)), get(S37_12932, NM(108), SITE(9156))}; invoke(t14402, NM(918), SITE(9157), t14403, uint32_t(2)); }); })});
(void)({ const Value t14404[] = {S37_12932, d_12934, Value((-14.0))}; call(G.bark_1129, undefined, t14404, uint32_t(3)); });
(void)({ const bool t14405 = true; set(d_12934, NM(923), Value(t14405), SITE(9158)); t14405; });
(void)({ const bool t14406 = true; set(d_12934, NM(764), Value(t14406), SITE(9159)); t14406; });
Value k_12935 = ({ const Value t14407[] = {S37_12932, listed({TX(944), TX(721)}), Value(2.0), TX(9), Value(0.7)}; call(G.group_1107, undefined, t14407, uint32_t(5)); });
(void)(co_await Each{({ const Value t14408 = S37_12932; ({ Arr* t14409 = array(1); spread(t14409, ({ const Value t14410 = k_12935; ({ const Value t14411[] = {Value(function(w932, "", 2, {d_12934, S37_12932}, 2))}; invoke(t14410, NM(16), SITE(9160), t14411, uint32_t(1)); }); })); const Value t14409r = invoke(t14408, NM(270), SITE(9161), t14409->a, uint32_t(t14409->n)); keep(t14409); t14409r; }); })});
(void)({ const Value t14412 = k_12935; ({ const Value t14413[] = {Value(function(w933, "", 1, {}, 2))}; invoke(t14412, NM(21), SITE(9162), t14413, uint32_t(1)); }); });
(void)({ const Value t14414 = S37_12932; ({ const Value t14415[] = {TX(958), Value((-18.0)), element(k_12935, 0.0)}; invoke(t14414, NM(902), SITE(9163), t14415, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14416 = S37_12932; ({ Arr* t14417 = array(1); spread(t14417, ({ const Value t14418 = k_12935; ({ const Value t14419[] = {Value(function(w934, "", 1, {S37_12932}, 2))}; invoke(t14418, NM(16), SITE(9164), t14419, uint32_t(1)); }); })); const Value t14417r = invoke(t14416, NM(270), SITE(9165), t14417->a, uint32_t(t14417->n)); keep(t14417); t14417r; }); })});
(void)({ const bool t14420 = false; set(d_12934, NM(764), Value(t14420), SITE(9166)); t14420; });
(void)({ const bool t14421 = false; set(d_12934, NM(923), Value(t14421), SITE(9167)); t14421; });
(void)(co_await Each{({ const Value t14422 = S37_12932; ({ Arr* t14423 = array(1); spread(t14423, ({ const Value t14424 = k_12935; ({ const Value t14425[] = {Value(function(w935, "", 1, {}, 2))}; invoke(t14424, NM(16), SITE(9168), t14425, uint32_t(1)); }); })); const Value t14423r = invoke(t14422, NM(270), SITE(9169), t14423->a, uint32_t(t14423->n)); keep(t14423); t14423r; }); })});
(void)({ const Value t14426 = S37_12932; ({ const Value t14427[] = {({ const Value t14428 = element(k_12935, 0.0); ({ const Value t14429[] = {Value(1.0)}; invoke(t14428, NM(924), SITE(9170), t14429, uint32_t(1)); }); })}; invoke(t14426, NM(317), SITE(9171), t14427, uint32_t(1)); }); });
(void)({ const Value t14430 = S37_12932; ({ const Value t14431[] = {({ const Value t14432 = element(k_12935, 1.0); ({ const Value t14433[] = {Value(1.0)}; invoke(t14432, NM(924), SITE(9172), t14433, uint32_t(1)); }); })}; invoke(t14430, NM(317), SITE(9173), t14431, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14434 = o_12933; ({ const Value t14435[] = {Value((-1.0))}; invoke(t14434, NM(924), SITE(9174), t14435, uint32_t(1)); }); })});
co_return undefined;
}
Value w931(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g931(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31705
Value w948(const Call& c) { (void)c;   const Value L3_12960 = c.fn->held_()[0];  Value a2_12965 = c[0]; Value i_12966 = c[1]; 
return ({ const Value t14584 = element(element(L3_12960, i_12966), 0.0); set(a2_12965, NM(57), t14584, SITE(9268)); t14584; });
}
// function 32082
Value w1007(const Call& c) { (void)c;     Value a2_13084 = c[0]; 
return ({ const Value t15344 = a2_13084; ({ const Value t15345[] = {TX(908), Value(3.0)}; invoke(t15344, NM(922), SITE(9805), t15345, uint32_t(2)); }); });
}
// function 33784
Value w1234(const Call& c) { (void)c;     Value q2_13575 = c[0]; 
return ({ const Value t19085 = q2_13575; ({ const Value t19086[] = {TX(762), Value(3.0)}; invoke(t19085, NM(922), SITE(12367), t19086, uint32_t(2)); }); });
}
// function 33964
Value w1251(const Call& c) { (void)c;   const Value S37_13617 = c.fn->held_()[0]; const Value k_13620 = c.fn->held_()[1]; const Value T4_13619 = c.fn->held_()[2];  Value q2_13623 = c[0]; Value i_13624 = c[1]; 
return ({ const Value t19325 = S37_13617; ({ const Value t19326[] = {({ const Value t19327 = Value(function(w1252, "", 0, {k_13620, q2_13623, i_13624, S37_13617, T4_13619}, 0)); call(t19327, undefined, nullptr, uint32_t(0)); })}; invoke(t19325, NM(317), SITE(12492), t19326, uint32_t(1)); }); });
}
// function 36414
static Sleeper g1402(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14118 = c[0]; 
Value l_14119 = ({ const Value t22392[] = {S37_14118, listed({TX(944), TX(721)}), Value(3.0)}; call(G.group4_1136, undefined, t22392, uint32_t(3)); }); Value m3_14120 = ({ const Value t22393 = S37_14118; ({ const Value t22394[] = {TX(886), TX(12)}; invoke(t22393, NM(920), SITE(14462), t22394, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22395 = S37_14118; ({ Arr* t22396 = array(2); t22396->push(({ const Value t22397 = m3_14120; ({ const Value t22398[] = {Value((num(get(S37_14118, NM(7), SITE(14463))) - 3.2)), get(S37_14118, NM(108), SITE(14464)), G.slow3_1135}; invoke(t22397, NM(918), SITE(14465), t22398, uint32_t(3)); }); })); spread(t22396, ({ const Value t22399 = l_14119; ({ const Value t22400[] = {Value(function(w1403, "", 2, {S37_14118}, 2))}; invoke(t22399, NM(16), SITE(14466), t22400, uint32_t(1)); }); })); const Value t22396r = invoke(t22395, NM(270), SITE(14467), t22396->a, uint32_t(t22396->n)); keep(t22396); t22396r; }); })});
(void)({ const double t22401 = 1.0; set(m3_14120, NM(114), Value(t22401), SITE(14468)); t22401; });
Value far7_14121 = ({ const Value t22402 = l_14119; ({ const Value t22403[] = {Value(function(w1404, "", 2, {S37_14118}, 2))}; invoke(t22402, NM(16), SITE(14469), t22403, uint32_t(1)); }); });
for (Walk t22404(far7_14121); t22404.next();) { const Value t22405 = listOf(t22404.now()); Value a2_14127 = element(t22405, 0.0); Value x_14128 = element(t22405, 1.0);
{
(void)(co_await Each{({ const Value t22406[] = {S37_14118, a2_14127, x_14128, Value(0.5)}; call(G.bound_6080, undefined, t22406, uint32_t(4)); })});
(void)({ const double t22407 = (-1.0); set(a2_14127, NM(114), Value(t22407), SITE(14470)); t22407; });
(void)(co_await Each{({ const Value t22408 = a2_14127; ({ const Value t22409[] = {TX(791), Value(1.4)}; invoke(t22408, NM(922), SITE(14471), t22409, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t22410 = m3_14120; ({ const Value t22411[] = {TX(974), Value(2.0)}; invoke(t22410, NM(922), SITE(14472), t22411, uint32_t(2)); }); })});
const Value t22414 = listOf(element(({ const Value t22412 = far7_14121; ({ const Value t22413[] = {Value(function(w1405, "", 2, {}, 2))}; invoke(t22412, NM(67), SITE(14473), t22413, uint32_t(1)); }); }), 0.0)); Value w_14122 = element(t22414, 0.0);
(void)(co_await Each{({ const Value t22415 = S37_14118; ({ const Value t22416[] = {({ const Value t22417 = w_14122; ({ const Value t22418[] = {TX(790), Value(2.4)}; invoke(t22417, NM(922), SITE(14474), t22418, uint32_t(2)); }); }), ({ const Value t22419 = m3_14120; ({ const Value t22420[] = {TX(816), Value(2.0)}; invoke(t22419, NM(922), SITE(14475), t22420, uint32_t(2)); }); })}; invoke(t22415, NM(270), SITE(14476), t22416, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22421 = S37_14118; ({ Arr* t22422 = array(2); t22422->push(({ const Value t22423 = m3_14120; ({ const Value t22424[] = {Value(1.0), G.slow3_1135}; invoke(t22423, NM(924), SITE(14477), t22424, uint32_t(2)); }); })); spread(t22422, ({ const Value t22425 = l_14119; ({ const Value t22426[] = {Value(function(w1406, "", 1, {}, 2))}; invoke(t22425, NM(16), SITE(14478), t22426, uint32_t(1)); }); })); const Value t22422r = invoke(t22421, NM(270), SITE(14479), t22422->a, uint32_t(t22422->n)); keep(t22422); t22422r; }); })});
co_return undefined;
}
Value w1402(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1402(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36653
Value w1444(const Call& c) { (void)c;     Value a2_14212 = c[0]; 
return ({ const Value t22979 = a2_14212; ({ const Value t22980[] = {Value(1.0)}; invoke(t22979, NM(924), SITE(14858), t22980, uint32_t(1)); }); });
}
// patch2 40782
Value f1526(Value f3_14696, double W8_14697, double H6_14698, double s2_14699, double x02_14700, Value high4_14701, Value to_14702) { 
Value P14_14703 = ({ const Value t24280 = ({ const Value t24278 = get(f3_14696, NM(246), SITE(16033)); ({ const Value t24279[] = {Value(function(w1527, "", 1, {}, 2))}; invoke(t24278, NM(52), SITE(16034), t24279, uint32_t(1)); }); }); ({ const Value t24281[] = {Value(function(w1528, "", 1, {Value(x02_14700), Value(s2_14699), high4_14701}, 2))}; invoke(t24280, NM(16), SITE(16035), t24281, uint32_t(1)); }); });
if (!truthy(lengthOf(P14_14703, SITE(16036)))) {
return undefined;
}
double r_14704 = Jmax(0.0, Jround(((num(get(f3_14696, NM(857), SITE(16037))) * s2_14699) / 2.0))); double m3_14705 = ((3.0 * r_14704) + 2.0); Value xs_14706 = ({ const Value t24283 = ({ const Value t24282 = P14_14703; invoke(t24282, NM(637), SITE(16038), nullptr, uint32_t(0)); }); ({ const Value t24284[] = {Value(function(w1530, "", 1, {}, 2))}; invoke(t24283, NM(16), SITE(16039), t24284, uint32_t(1)); }); }); Value ys_14707 = ({ const Value t24286 = ({ const Value t24285 = P14_14703; invoke(t24285, NM(637), SITE(16040), nullptr, uint32_t(0)); }); ({ const Value t24287[] = {Value(function(w1531, "", 1, {}, 2))}; invoke(t24286, NM(16), SITE(16041), t24287, uint32_t(1)); }); }); double X02_14708 = (std::floor(num(({ const Value t24288 = global(NM(14), SITE(16042)); ({ Arr* t24289 = array(1); spread(t24289, xs_14706); const Value t24289r = invoke(t24288, NM(287), SITE(16043), t24289->a, uint32_t(t24289->n)); keep(t24289); t24289r; }); }))) - m3_14705); double Y02_14709 = (std::floor(num(({ const Value t24290 = global(NM(14), SITE(16044)); ({ Arr* t24291 = array(1); spread(t24291, ys_14707); const Value t24291r = invoke(t24290, NM(287), SITE(16045), t24291->a, uint32_t(t24291->n)); keep(t24291); t24291r; }); }))) - m3_14705); double w_14710 = ((std::ceil(num(({ const Value t24292 = global(NM(14), SITE(16046)); ({ Arr* t24293 = array(1); spread(t24293, xs_14706); const Value t24293r = invoke(t24292, NM(288), SITE(16047), t24293->a, uint32_t(t24293->n)); keep(t24293); t24293r; }); }))) + m3_14705) - X02_14708); double h4_14711 = ((std::ceil(num(({ const Value t24294 = global(NM(14), SITE(16048)); ({ Arr* t24295 = array(1); spread(t24295, ys_14707); const Value t24295r = invoke(t24294, NM(288), SITE(16049), t24295->a, uint32_t(t24295->n)); keep(t24295); t24295r; }); }))) + m3_14705) - Y02_14709);
Value A3_14712 = ({ const Value t24296[] = {Value((w_14710 * h4_14711))}; construct(global(NM(510), SITE(16050)), t24296, uint32_t(1)); }); Value B12_14713 = ({ const Value t24297[] = {Value((w_14710 * h4_14711))}; construct(global(NM(510), SITE(16051)), t24297, uint32_t(1)); });
{ double y_14720 = 0.0;
for (; (y_14720 < h4_14711); (y_14720 = (y_14720 + 1.0))) {
{ double e_14721 = 0.0;
for (; (e_14721 < 4.0); (e_14721 = (e_14721 + 1.0))) {
{
double Y_14722 = ({ double t24300 = (Y02_14709 + y_14720); (t24300 + ((e_14721 + 0.5) / 4.0)); }); Value c2_14723 = Value(array());
for (Walk t24301(P14_14703); t24301.next();) { Value l_14724 = t24301.now();
{ double n3_14725 = 0.0;
for (; ({ double t24303 = n3_14725; less(Value(t24303), lengthOf(l_14724, SITE(16052)), 0); }); (n3_14725 = (n3_14725 + 1.0))) {
{
const Value t24304 = listOf(element(l_14724, n3_14725)); Value a2_14726 = element(t24304, 0.0); Value b_14727 = element(t24304, 1.0); const Value t24306 = listOf(element(l_14724, ({ double t24305 = (n3_14725 + 1.0); Jmod(t24305, num(lengthOf(l_14724, SITE(16053)))); }))); Value u_14728 = element(t24306, 0.0); Value v_14729 = element(t24306, 1.0);
if (({ bool t24307 = less(b_14727, Value(Y_14722), 1); !(t24307 == less(v_14729, Value(Y_14722), 1)); })) {
(void)({ const Value t24308 = c2_14723; ({ const Value t24309[] = {add(a2_14726, Value(({ double t24311 = ({ double t24310 = (num(u_14728) - num(a2_14726)); (t24310 * (Y_14722 - num(b_14727))); }); (t24311 / (num(v_14729) - num(b_14727))); })))}; invoke(t24308, NM(2), SITE(16054), t24309, uint32_t(1)); }); });
}
}
} }
}
(void)({ const Value t24312 = c2_14723; ({ const Value t24313[] = {Value(function(w1532, "", 2, {}, 2))}; invoke(t24312, NM(67), SITE(16055), t24313, uint32_t(1)); }); });
{ double n3_14732 = 0.0;
for (; ({ double t24315 = (n3_14732 + 1.0); less(Value(t24315), lengthOf(c2_14723, SITE(16056)), 0); }); (void)(n3_14732 = (n3_14732 + 2.0))) {
{
double a2_14733 = (num(element(c2_14723, n3_14732)) - X02_14708); double b_14734 = (num(element(c2_14723, (n3_14732 + 1.0))) - X02_14708);
{ double x_14735 = std::floor(a2_14733);
for (; ((x_14735 <= b_14734) && (x_14735 < w_14710)); (x_14735 = (x_14735 + 1.0))) {
if ((x_14735 >= 0.0)) {
(void)({ const Value t24317 = A3_14712; const Value t24318 = Value(({ double t24321 = (y_14720 * w_14710); (t24321 + x_14735); })); const Value t24319 = element(t24317, t24318); const Value t24320 = add(t24319, Value((0.25 * Jmax(0.0, ({ double t24322 = Jmin(b_14734, (x_14735 + 1.0)); (t24322 - Jmax(a2_14733, x_14735)); }))))); put(t24317, t24318, t24320); t24320; });
}
} }
}
} }
}
} }
} }
if (truthy(r_14704)) {
{ double p_14736 = 0.0;
for (; (p_14736 < 3.0); (p_14736 = (p_14736 + 1.0))) {
{
double q2_14737 = (1.0 / ((2.0 * r_14704) + 1.0));
{ double y_14739 = 0.0;
for (; (y_14739 < h4_14711); (y_14739 = (y_14739 + 1.0))) {
{
Value t2_14740 = Value(0.0);
{ double x_14741 = (-r_14704);
for (; (x_14741 < w_14710); (x_14741 = (x_14741 + 1.0))) {
{
if (((x_14741 + r_14704) < w_14710)) {
(void)(t2_14740 = ({ Value t24327 = t2_14740; add(t24327, element(A3_14712, (({ double t24326 = (y_14739 * w_14710); (t24326 + x_14741); }) + r_14704))); }));
}
if ((((x_14741 - r_14704) - 1.0) >= 0.0)) {
(void)(t2_14740 = Value(({ Value t24329 = t2_14740; (num(t24329) - num(element(A3_14712, ((({ double t24328 = (y_14739 * w_14710); (t24328 + x_14741); }) - r_14704) - 1.0)))); })));
}
if ((x_14741 >= 0.0)) {
(void)({ double t24332 = ({ double t24330 = (y_14739 * w_14710); (t24330 + x_14741); }); ({ const double t24331 = (num(t2_14740) * q2_14737); put(B12_14713, Value(t24332), Value(t24331)); t24331; }); });
}
}
} }
}
} }
Value t_14738 = ({ const Value t24333[] = {Value(w_14710)}; construct(global(NM(424), SITE(16057)), t24333, uint32_t(1)); });
{ double y_14742 = (-r_14704);
for (; (y_14742 < h4_14711); (y_14742 = (y_14742 + 1.0))) {
{
double a2_14743 = ((y_14742 + r_14704) * w_14710); double b_14744 = (((y_14742 - r_14704) - 1.0) * w_14710); double o_14745 = (y_14742 * w_14710);
if (((y_14742 + r_14704) < h4_14711)) {
{ double x_14746 = 0.0;
for (; (x_14746 < w_14710); (x_14746 = (x_14746 + 1.0))) {
(void)({ const Value t24336 = t_14738; const Value t24337 = Value(x_14746); const Value t24338 = element(t24336, t24337); const Value t24339 = add(t24338, element(B12_14713, (a2_14743 + x_14746))); put(t24336, t24337, t24339); t24339; });
} }
}
if ((((y_14742 - r_14704) - 1.0) >= 0.0)) {
{ double x_14747 = 0.0;
for (; (x_14747 < w_14710); (x_14747 = (x_14747 + 1.0))) {
(void)({ const Value t24341 = t_14738; const Value t24342 = Value(x_14747); const Value t24343 = element(t24341, t24342); const double t24344 = (num(t24343) - num(element(B12_14713, (b_14744 + x_14747)))); put(t24341, t24342, Value(t24344)); t24344; });
} }
}
if ((y_14742 >= 0.0)) {
{ double x_14748 = 0.0;
for (; (x_14748 < w_14710); (x_14748 = (x_14748 + 1.0))) {
(void)({ double t24347 = (o_14745 + x_14748); ({ const double t24346 = (num(element(t_14738, x_14748)) * q2_14737); put(A3_14712, Value(t24347), Value(t24346)); t24346; }); });
} }
}
}
} }
}
} }
}
{ double y_14749 = Jmax(0.0, (-Y02_14709));
for (; ((y_14749 < h4_14711) && ((y_14749 + Y02_14709) < H6_14698)); (y_14749 = (y_14749 + 1.0))) {
{ double x_14750 = Jmax(0.0, (-X02_14708));
for (; ((x_14750 < w_14710) && ((x_14750 + X02_14708) < W8_14697)); (x_14750 = (x_14750 + 1.0))) {
{
Value v_14751 = element(A3_14712, ({ double t24350 = (y_14749 * w_14710); (t24350 + x_14750); }));
if (less(v_14751, Value(0.002), 1)) {
{
double o_14752 = (({ double t24351 = ((y_14749 + Y02_14709) * W8_14697); (t24351 + x_14750); }) + X02_14708);
(void)({ const double t24353 = (1.0 - ({ double t24352 = (1.0 - num(element(to_14702, o_14752))); (t24352 * (1.0 - (num(get(f3_14696, NM(135), SITE(16058))) * num(v_14751)))); })); put(to_14702, Value(o_14752), Value(t24353)); t24353; });
}
}
}
} }
} }
return undefined;
}
// function 52337
Value w1794(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_17147 = c.fn->held_()[0];  Value X_17174 = c[0]; 
return Value((0.28 + (0.22 * num(({ const Value t29917[] = {sd_17147, Value(1011.0), Value((num(X_17174) / 5.0))}; call(G.noise_225, undefined, t29917, uint32_t(3)); })))));
}
// function 52631
Value w1827(const Call& c) { (void)c;   const Value c2_17357 = c.fn->held_()[0];  Value p_17452 = c[0]; Value x_17453 = c[1]; Value y_17454 = c[2]; Value k_17455 = c[3]; 
if (equal(get(p_17452, NM(135), SITE(19574)), TX(1743))) {
(void)f1826(p_17452, x_17453, y_17454, k_17455, ((-0.08) * num(k_17455)), 1.06, c2_17357);
}
return undefined;
}
// function 53044
Value w1855(const Call& c) { Globals& G = *now_; (void)c;   const Value world_17519 = c.fn->held_()[0]; const double l_17618 = num(c.fn->held_()[1]); const double n3_17614 = num(c.fn->held_()[2]);  Value X_17619 = c[0]; 
return Value(({ double t30460 = ({ Value t30459 = ({ const Value t30456[] = {({ const Value t30457 = world_17519; ({ const Value t30458[] = {X_17619}; invoke(t30457, NM(116), SITE(19823), t30458, uint32_t(1)); }); })}; call(G.base_234, undefined, t30456, uint32_t(1)); }); (num(t30459) - G.OURS_228); }); (t30460 + (G.LANE_227 * (l_17618 - n3_17614))); }));
}
// mine5 53221
bool f1897(Value q2_17837, Value K0_17834, Value S37_17734) { 
return ((equal(f1879(q2_17837, S37_17734), K0_17834) && less(get(q2_17837, NM(553), SITE(20041)), Value(0.4), 1)) && less(get(q2_17837, NM(505), SITE(20042)), Value(0.4), 0));
}
// function 53874
Value w1951(const Call& c) { (void)c;   const Value M22_18144 = c.fn->held_()[0]; const double grey_18121 = num(c.fn->held_()[1]); const Value land_18145 = c.fn->held_()[2]; const Value dusty2_18123 = c.fn->held_()[3]; const Value share__18130 = c.fn->held_()[4];  Value o_18282 = c[0]; 
return f1948(o_18282, M22_18144, grey_18121, land_18145, dusty2_18123, share__18130);
}
// glowOver 55866
Value f1993(double sun_19014, double all6_19015, Box* c2_18567, Value box10_18568, Box* right_18602, Box* w_18572, Box* sunX_18609, Box* L3_18624) { Globals& G = *now_; 
Value g_19016 = ({ const Value t33863 = c2_18567->v; ({ const Value t33864[] = {get(box10_18568, NM(7), SITE(21882)), Value(0.0), right_18602->v, Value(0.0)}; invoke(t33863, NM(265), SITE(21883), t33864, uint32_t(4)); }); });
{ double i_19017 = 0.0;
for (; (i_19017 <= 6.0); (i_19017 = (i_19017 + 1.0))) {
{
double u_19018 = (i_19017 / 6.0); double d_19019 = ({ double t33867 = (num(({ Value t33866 = get(box10_18568, NM(7), SITE(21884)); add(t33866, Value((num(w_18572->v) * u_19018))); })) - num(sunX_18609->v)); (t33867 / (num(w_18572->v) * 0.42)); }); double n3_19020 = (std::exp(((-d_19019) * d_19019)) * num(get(L3_18624->v, NM(1326), SITE(21885))));
(void)({ const Value t33868 = g_19016; ({ const Value t33869[] = {Value(u_19018), ({ const Value t33870[] = {({ const Value t33871[] = {({ const Value t33872 = L3_18624->v; ({ const Value t33873[] = {Value(u_19018)}; invoke(t33872, NM(348), SITE(21886), t33873, uint32_t(1)); }); }), get(L3_18624->v, NM(231), SITE(21887)), Value((0.7 * n3_19020))}; call(G.mixc2_1626, undefined, t33871, uint32_t(3)); }), Value(((all6_19015 * num(get(L3_18624->v, NM(619), SITE(21888)))) + (sun_19014 * n3_19020)))}; call(G.css2_1625, undefined, t33870, uint32_t(2)); })}; invoke(t33868, NM(43), SITE(21889), t33869, uint32_t(2)); }); });
}
} }
return g_19016;
}
// still_ 55028
Value f2239(Value X_20746, Value paint4_20747, Box* c2_18567, Box* time_18582, Value st4_18570, Box* keep4_18677, Box* big3_18670, Box* turn5_18584, Box* sunX_18609, Box* view10_18605, Box* along3_18778, Box* inTunnel_18683, Value box10_18568, Box* right_18602, Value world_18569, Box* land_18585, Box* s2_18590, Box* v_18577, Box* vel_18576, Box* f3_18588, Box* k_18587, Box* dz_18580, Box* PX_18603, Box* PY_18604, Box* H0_18597, Box* yh_18600, Box* bot_18601, Box* X02_18701, Box* X12_18702, Box* L3_18624, Box* line8_18662, Box* pale2_18661, Box* white2_18618, Box* here3_18595, Box* here__18622, Box* sky2_18606, Box* lamps3_18637, Box* lampK_18634, Box* glare_18641, Box* thick_18643, Box* win3_18646, Box* hour_18642, Box* dew_18669, Box* doy_18613, Box* sunEl_18607, Box* bare6_18615, Box* autumn2_18614, Box* snow2_18616, Box* ra_18619, Box* rb_18620, Box* rt_18621, Box* RG_18581, Box* now4_18648, Box* own8_18575, Box* len2_18586, Box* water5_18682, Box* seaNow_18691, Box* FARS2_18696, Box* motor_18697, Box* tone3_18666, Box* across2_18737, Box* airy2_18664, Box* frost_18656, Box* dry6_18657, Box* ground5_18659, Box* rock3_18660, Box* smear_18667, Box* ride5_18815, Box* veh_18817, Box* folk3_18771, Box* lives_18767, Box* herd_18775, Box* animal_18773, Box* stroll2_18772, Box* looks_18770, Box* dust2_18776, Box* blinkOn_18777, Box* headlamp_18819, Box* near13_18709, Box* clearOf_18716, Box* kit__18673) { 
Box* K_20753 = box();
Value was_20748 = c2_18567->v; Value K0_20749 = f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673);
Box* moves_20750 = box(Value(false));
Value hold4_20751 = ({ const Value t38551 = global(NM(50), SITE(24593)); ({ const Value t38552[] = {Value(array()), made(SHAPE(408), {Value(array())})}; invoke(t38551, NM(427), SITE(24594), t38552, uint32_t(2)); }); }); K_20753->v = ({ Obj* t38553 = object(6); copyInto(t38553, K0_20749); t38553->put(NM(128), X_20746); t38553->put(NM(499), hold4_20751); t38553->put(NM(638), Value(function(w2242, "keep", 7, {Value(reinterpret_cast<uint64_t>(K_20753), 0)}, 2))); accessor(t38553, NM(123), Value(function(w2243, "time", 0, {Value(reinterpret_cast<uint64_t>(moves_20750), 0), Value(reinterpret_cast<uint64_t>(time_18582), 0)}, 0)), false); t38553->put(NM(121), ({ const Value t38554 = global(NM(50), SITE(24595)); ({ const Value t38555[] = {st4_18570, made(SHAPE(348), {made(SHAPE(409), {Value(function(w2244, "get", 0, {Value(reinterpret_cast<uint64_t>(moves_20750), 0), Value(reinterpret_cast<uint64_t>(time_18582), 0)}, 0))})})}; invoke(t38554, NM(1487), SITE(24596), t38555, uint32_t(2)); }); })); Value{t38553}; });
for (Walk t38556(listed({TX(1851), TX(1816)})); t38556.next();) { Value q2_20763 = t38556.now();
(void)({ const Value t38557 = Value(function(w2245, "", 0, {hold4_20751, q2_20763}, 2)); put(K_20753->v, q2_20763, t38557); t38557; });
}
if (truthy(get(global(NM(1111), SITE(24597)), NM(1488), SITE(24598)))) {
for (Walk t38558(listed({TX(494), TX(9), TX(51), TX(1855), TX(1856)})); t38558.next();) { Value q2_20766 = t38558.now();
{
Value v2_20767 = element(K_20753->v, q2_20766);
(void)({ const Value t38559 = global(NM(50), SITE(24599)); ({ const Value t38560[] = {K_20753->v, q2_20766, made(SHAPE(409), {Value(function(w2247, "get", 0, {q2_20766, v2_20767}, 0))})}; invoke(t38559, NM(1489), SITE(24600), t38560, uint32_t(3)); }); });
}
}
}
for (Walk t38561(listed({TX(1857), TX(1858), TX(1859), TX(1860), TX(1861), TX(1862), TX(1794), TX(1863)})); t38561.next();) { Value q2_20770 = t38561.now();
(void)({ const Value t38562 = f2240(element(K0_20749, q2_20770), moves_20750); put(K_20753->v, q2_20770, t38562); t38562; });
}
(void)(c2_18567->v = X_20746);
{ Finally fin_38563([&] {
(void)(c2_18567->v = was_20748);
});
{
(void)({ const Value t38564[] = {K_20753->v}; call(paint4_20747, undefined, t38564, uint32_t(1)); });
}
}
return (truthy(moves_20750->v) ? null : hold4_20751);
}
Value w2239(const Call& c) { (void)c; Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* time_18582 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value st4_18570 = c.fn->held_()[2]; Box* keep4_18677 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* big3_18670 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* turn5_18584 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_18609 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* view10_18605 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* along3_18778 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* inTunnel_18683 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_18568 = c.fn->held_()[10]; Box* right_18602 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_18569 = c.fn->held_()[12]; Box* land_18585 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_18577 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_18576 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_18587 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_18601 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_18701 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_18702 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_18662 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_18661 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_18618 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_18595 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__18622 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky2_18606 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps3_18637 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_18634 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare_18641 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_18643 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_18646 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_18642 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_18669 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_18613 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_18607 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_18615 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_18614 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_18616 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_18619 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_18620 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_18621 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_18581 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now4_18648 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own8_18575 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len2_18586 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_18682 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_18691 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_18696 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_18697 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_18666 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across2_18737 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_18664 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_18656 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_18657 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground5_18659 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock3_18660 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_18667 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride5_18815 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_18817 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk3_18771 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_18767 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_18775 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_18773 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_18772 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_18770 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_18776 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_18777 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_18819 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near13_18709 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_18716 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__18673 = reinterpret_cast<Box*>(c.fn->held_()[78].b); return Value(f2239(c[0], c[1], c2_18567, time_18582, st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673)); }
// function 55508
Value w2263(const Call& c) { (void)c;   Box* X12_18702 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_18701 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_20873 = c[0]; 
return Value(((equal(get(i_20873, NM(56), SITE(24713)), TX(47)) && less(Value((num(get(i_20873, NM(77), SITE(24714))) - 260.0)), X12_18702->v, 0)) && less(add(get(i_20873, NM(75), SITE(24715)), Value(260.0)), X02_18701->v, 1)));
}
// tracks 57760
Value w2313(const Call& c) { Globals& G = *now_; (void)c;   const Value Q__18708 = c.fn->held_()[0]; const double M7_18703 = num(c.fn->held_()[1]);   
Value q2_21112 = element(Q__18708, double(i32(M7_18703) >> (u32(1.0) & 31))); Value out11_21113 = Value(array());
{ double k2_21114 = 0.0;
for (; ({ double t38929 = k2_21114; less(Value(t38929), ({ const Value t38928[] = {q2_21112}; call(G.tracksOf_257, undefined, t38928, uint32_t(1)); }), 0); }); (k2_21114 = (k2_21114 + 1.0))) {
{
Value l_21115 = Value(array());
{ double i_21116 = 0.0;
for (; (i_21116 <= M7_18703); (i_21116 = (i_21116 + 1.0))) {
(void)({ const Value t38931 = l_21115; ({ const Value t38932[] = {({ const Value t38933[] = {element(Q__18708, i_21116), Value(k2_21114)}; call(G.trackZ_256, undefined, t38933, uint32_t(2)); })}; invoke(t38931, NM(2), SITE(24817), t38932, uint32_t(1)); }); });
} }
(void)({ const Value t38934 = out11_21113; ({ const Value t38935[] = {l_21115}; invoke(t38934, NM(2), SITE(24818), t38935, uint32_t(1)); }); });
}
} }
return out11_21113;
}
// X 59078
Value f2336(Value s2_21278, Value x_21224, double a2_21229, Value b_21230, Value w_21226) { 
return add(x_21224, Value((({ double t39317 = (num(s2_21278) - a2_21229); (t39317 / (num(b_21230) - a2_21229)); }) * num(w_21226))));
}
// function 64641
Value w2530(const Call& c) { (void)c;     Value v_22487 = c[0]; 
return Value((num(v_22487) * 0.8));
}
// shop 71602
double f2624(Value K_23124, Value P14_23125, Value r_23126, Value mat5_23127, double id_23128) { Globals& G = *now_; 
Value k_23129 = ({ const Value t43226[] = {Value(1.0)}; call(r_23126, undefined, t43226, uint32_t(1)); }); Value lit6_23130 = get(get(K_23124, NM(171), SITE(27570)), NM(203), SITE(27571)); Value col_23131 = ({ Value t43228 = G.STRONG_2149; element(t43228, double(i32((num(({ const Value t43227[] = {Value(2.0)}; call(r_23126, undefined, t43227, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); Value col2_23132 = ({ Value t43230 = G.STRONG_2149; element(t43230, double(i32((num(({ const Value t43229[] = {Value(3.0)}; call(r_23126, undefined, t43229, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); Value word3_23133 = ({ Value t43233 = G.SIGNS_2189; element(t43233, double(i32(({ Value t43232 = ({ const Value t43231[] = {Value(4.0)}; call(r_23126, undefined, t43231, uint32_t(1)); }); (num(t43232) * num(lengthOf(G.SIGNS_2189, SITE(27572)))); })) | i32(0.0))); }); bool all6_23134 = less(get(P14_23125, NM(235), SITE(27573)), Value(4.0), 1); double W8_23136 = (less(k_23129, Value(0.2), 0) ? 6.1 : (7.4 + (3.0 * num(({ const Value t43234[] = {Value(5.0)}; call(r_23126, undefined, t43234, uint32_t(1)); })))));
if (less(k_23129, Value(0.2), 0)) {
{
(void)({ const Value t43235 = P14_23125; ({ const Value t43236[] = {Value(0.0), Value(0.15), Value(W8_23136), Value(2.5), ({ const Value t43237[] = {col_23131}; call(mat5_23127, undefined, t43237, uint32_t(1)); })}; invoke(t43235, NM(82), SITE(27574), t43236, uint32_t(5)); }); });
if (all6_23134) {
(void)({ const Value t43238 = P14_23125; ({ const Value t43239[] = {({ const Value t43240 = global(NM(154), SITE(27575)); ({ const Value t43241[] = {made(SHAPE(11), {Value(17.0)}), Value(function(w2629, "", 2, {}, 2))}; invoke(t43240, NM(100), SITE(27576), t43241, uint32_t(2)); }); }), ({ const Value t43242 = K_23124; ({ const Value t43243[] = {G.BLACK9_2148, Value(0.14)}; invoke(t43242, NM(233), SITE(27577), t43243, uint32_t(2)); }); }), Value(0.7)}; invoke(t43238, NM(246), SITE(27578), t43239, uint32_t(3)); }); });
}
(void)f2627(0.6, 2.6, 1.05, 1.1, P14_23125, K_23124, r_23126, lit6_23130, all6_23134);
(void)({ const Value t43244 = P14_23125; ({ const Value t43245[] = {listed({listed({Value(0.4), Value(2.2)}), listed({Value(0.1), Value((1.95 + 0.8))}), listed({Value(3.5), Value(2.75)}), listed({Value(3.4), Value(2.2)})}), ({ const Value t43246[] = {col2_23132}; call(mat5_23127, undefined, t43246, uint32_t(1)); })}; invoke(t43244, NM(245), SITE(27579), t43245, uint32_t(2)); }); });
(void)f2628(4.2, P14_23125, mat5_23127, col_23131);
(void)({ const Value t43247 = P14_23125; ({ const Value t43248[] = {Value(0.0), Value(2.65), Value(W8_23136), Value(0.75), ({ const Value t43249[] = {listed({Value(226.0), Value(218.0), Value(196.0)})}; call(mat5_23127, undefined, t43249, uint32_t(1)); })}; invoke(t43247, NM(82), SITE(27580), t43248, uint32_t(5)); }); });
(void)({ const Value t43250 = P14_23125; ({ const Value t43251[] = {word3_23133, Value((W8_23136 / 2.0)), Value(2.82), Value(Jmin(0.56, (((W8_23136 * 0.9) / num(lengthOf(word3_23133, SITE(27581)))) * 1.7))), ({ const Value t43252 = K_23124; ({ const Value t43253[] = {listed({Value(46.0), Value(40.0), Value(40.0)}), Value(0.9)}; invoke(t43252, NM(233), SITE(27582), t43253, uint32_t(2)); }); })}; invoke(t43250, NM(37), SITE(27583), t43251, uint32_t(5)); }); });
}
} else {
if (less(k_23129, Value(0.62), 0)) {
{
double H6_23151 = 3.1; double top2_23152 = (4.5 + (0.5 * num(({ const Value t43254[] = {Value(6.0)}; call(r_23126, undefined, t43254, uint32_t(1)); })))); Value step4_23153 = ({ const Value t43255[] = {Value(7.0)}; call(r_23126, undefined, t43255, uint32_t(1)); });
(void)({ const Value t43256 = P14_23125; ({ const Value t43257[] = {Value(0.0), Value(0.0), Value(W8_23136), Value(H6_23151), ({ const Value t43258[] = {col_23131}; call(mat5_23127, undefined, t43258, uint32_t(1)); })}; invoke(t43256, NM(82), SITE(27584), t43257, uint32_t(5)); }); });
(void)({ const Value t43259 = P14_23125; ({ const Value t43260[] = {(less(step4_23153, Value(0.35), 0) ? listed({listed({Value(0.0), Value(H6_23151)}), listed({Value(0.0), Value((top2_23152 - 0.5))}), listed({Value((W8_23136 * 0.25)), Value((top2_23152 - 0.5))}), listed({Value((W8_23136 * 0.25)), Value(top2_23152)}), listed({Value((W8_23136 * 0.75)), Value(top2_23152)}), listed({Value((W8_23136 * 0.75)), Value((top2_23152 - 0.5))}), listed({Value(W8_23136), Value((top2_23152 - 0.5))}), listed({Value(W8_23136), Value(H6_23151)})}) : (less(step4_23153, Value(0.7), 0) ? listed({listed({Value(0.0), Value(H6_23151)}), listed({Value(0.0), Value((top2_23152 - 0.3))}), listed({Value(W8_23136), Value((top2_23152 - 0.3))}), listed({Value(W8_23136), Value(H6_23151)})}) : listed({listed({Value(0.0), Value(H6_23151)}), listed({Value(0.0), Value((top2_23152 - 0.6))}), listed({Value((W8_23136 / 2.0)), Value((top2_23152 + 0.3))}), listed({Value(W8_23136), Value((top2_23152 - 0.6))}), listed({Value(W8_23136), Value(H6_23151)})}))), ({ const Value t43261[] = {col_23131}; call(mat5_23127, undefined, t43261, uint32_t(1)); })}; invoke(t43259, NM(245), SITE(27585), t43260, uint32_t(2)); }); });
(void)({ const Value t43262 = P14_23125; ({ const Value t43263[] = {Value(0.0), Value(0.0), Value(W8_23136), Value(0.6), ({ const Value t43264[] = {col2_23132}; call(mat5_23127, undefined, t43264, uint32_t(1)); }), Value(false)}; invoke(t43262, NM(82), SITE(27586), t43263, uint32_t(6)); }); });
(void)f2627(0.7, (W8_23136 * 0.42), MISSING, MISSING, P14_23125, K_23124, r_23126, lit6_23130, all6_23134);
(void)f2628((W8_23136 * 0.62), P14_23125, mat5_23127, col_23131);
(void)({ const Value t43265 = P14_23125; ({ const Value t43266[] = {Value((W8_23136 * 0.82)), Value(1.0), Value(0.9), Value(1.1), ({ const Value t43267[] = {K_23124, ({ const Value t43268[] = {Value(11.0)}; call(r_23126, undefined, t43268, uint32_t(1)); })}; call(G.pane2_1888, undefined, t43267, uint32_t(2)); })}; invoke(t43265, NM(82), SITE(27587), t43266, uint32_t(5)); }); });
(void)f2626((H6_23151 + 0.35), 0.8, col_23131, P14_23125, word3_23133, W8_23136, K_23124, lit6_23130);
if (less(({ const Value t43269[] = {Value(8.0)}; call(r_23126, undefined, t43269, uint32_t(1)); }), Value(0.7), 0)) {
{
(void)({ const Value t43270 = P14_23125; ({ const Value t43271[] = {listed({listed({Value((-0.3)), Value(2.55)}), listed({Value(0.0), Value(3.0)}), listed({Value(W8_23136), Value(3.0)}), listed({Value((W8_23136 + 0.3)), Value(2.55)})}), ({ const Value t43272[] = {listed({Value(158.0), Value(156.0), Value(148.0)})}; call(mat5_23127, undefined, t43272, uint32_t(1)); })}; invoke(t43270, NM(245), SITE(27588), t43271, uint32_t(2)); }); });
(void)({ const Value t43273 = P14_23125; ({ const Value t43274[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.6)})}), listed({listed({Value((W8_23136 * 0.5)), Value(0.0)}), listed({Value((W8_23136 * 0.5)), Value(2.6)})}), listed({listed({Value(W8_23136), Value(0.0)}), listed({Value(W8_23136), Value(2.6)})})}), ({ const Value t43275[] = {listed({Value(128.0), Value(104.0), Value(84.0)})}; call(mat5_23127, undefined, t43275, uint32_t(1)); }), Value(Jmax(1.2, (0.13 * num(get(P14_23125, NM(235), SITE(27589))))))}; invoke(t43273, NM(246), SITE(27590), t43274, uint32_t(3)); }); });
}
}
if (less(lit6_23130, Value(0.25), 1)) {
(void)({ const Value t43276[] = {K_23124, ({ const Value t43277 = P14_23125; ({ const Value t43278[] = {Value((W8_23136 * 0.35))}; invoke(t43277, NM(83), SITE(27591), t43278, uint32_t(1)); }); }), ({ const Value t43279 = P14_23125; ({ const Value t43280[] = {Value(2.3)}; invoke(t43279, NM(241), SITE(27592), t43280, uint32_t(1)); }); }), Value((3.0 * num(get(P14_23125, NM(235), SITE(27593))))), G.WARM10_2147, Value((0.3 * num(lit6_23130)))}; call(G.glow_1890, undefined, t43276, uint32_t(6)); });
}
}
} else {
if (less(k_23129, Value(0.8), 0)) {
{
(void)({ const Value t43281[] = {K_23124, P14_23125, mat5_23127, Value(((id_23128 * 7.0) + 3.0)), made(SHAPE(435), {Value(W8_23136), Value(2.8), col_23131, ({ const Value t43282[] = {K_23124}; call(G.lampOn2_2176, undefined, t43282, uint32_t(1)); }), Value(true)})}; call(G.tinhouse_6236, undefined, t43281, uint32_t(5)); });
if (less(({ const Value t43283[] = {Value(8.0)}; call(r_23126, undefined, t43283, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t43284 = P14_23125; ({ const Value t43285[] = {Value((W8_23136 * 0.2)), Value(3.1), Value((W8_23136 * 0.6)), Value(0.7), ({ const Value t43286[] = {listed({Value(230.0), Value(224.0), Value(206.0)})}; call(mat5_23127, undefined, t43286, uint32_t(1)); })}; invoke(t43284, NM(82), SITE(27594), t43285, uint32_t(5)); }); });
(void)({ const Value t43287 = P14_23125; ({ const Value t43288[] = {word3_23133, Value((W8_23136 / 2.0)), Value(3.26), Value(Jmin(0.5, (((W8_23136 * 0.56) / num(lengthOf(word3_23133, SITE(27595)))) * 1.7))), ({ const Value t43289 = K_23124; ({ const Value t43290[] = {listed({Value(46.0), Value(40.0), Value(40.0)}), Value(0.9)}; invoke(t43289, NM(233), SITE(27596), t43290, uint32_t(2)); }); })}; invoke(t43287, NM(37), SITE(27597), t43288, uint32_t(5)); }); });
}
}
}
} else {
{
double H6_23154 = 6.2; Value wall4_23155 = ({ const Value t43291[] = {col_23131}; call(mat5_23127, undefined, t43291, uint32_t(1)); });
(void)({ const Value t43292 = P14_23125; ({ const Value t43293[] = {Value(0.0), Value(0.0), Value(W8_23136), Value(H6_23154), wall4_23155}; invoke(t43292, NM(82), SITE(27598), t43293, uint32_t(5)); }); });
(void)({ const Value t43294 = P14_23125; ({ const Value t43295[] = {Value((-0.3)), Value(3.0), Value((W8_23136 + 0.6)), Value(0.3), ({ const Value t43296[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_23127, undefined, t43296, uint32_t(1)); })}; invoke(t43294, NM(82), SITE(27599), t43295, uint32_t(5)); }); });
(void)({ const Value t43297 = P14_23125; ({ const Value t43298[] = {Value((-0.2)), Value(H6_23154), Value((W8_23136 + 0.4)), Value(0.4), ({ const Value t43299[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_23127, undefined, t43299, uint32_t(1)); })}; invoke(t43297, NM(82), SITE(27600), t43298, uint32_t(5)); }); });
{ double e_23156 = 0.0;
for (; (e_23156 < 3.0); (e_23156 = (e_23156 + 1.0))) {
(void)({ const Value t43301 = P14_23125; ({ const Value t43302[] = {Value((W8_23136 * (0.12 + (0.29 * e_23156)))), Value(3.9), Value(1.3), Value(1.4), ({ const Value t43303[] = {K_23124, ({ const Value t43304[] = {Value((12.0 + e_23156))}; call(r_23126, undefined, t43304, uint32_t(1)); })}; call(G.pane2_1888, undefined, t43303, uint32_t(2)); })}; invoke(t43301, NM(82), SITE(27601), t43302, uint32_t(5)); }); });
} }
if (all6_23134) {
{
(void)({ const Value t43305 = P14_23125; ({ const Value t43306[] = {({ Arr* t43307 = array(2); t43307->push(listed({listed({Value((-0.2)), Value(4.2)}), listed({Value((W8_23136 + 0.2)), Value(4.2)})})); spread(t43307, ({ const Value t43308 = global(NM(154), SITE(27602)); ({ const Value t43309[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w2630, "", 2, {Value(W8_23136)}, 2))}; invoke(t43308, NM(100), SITE(27603), t43309, uint32_t(2)); }); })); Value{t43307}; }), ({ const Value t43310[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; call(mat5_23127, undefined, t43310, uint32_t(1)); }), Value(1.0)}; invoke(t43305, NM(246), SITE(27604), t43306, uint32_t(3)); }); });
(void)({ const Value t43311 = P14_23125; ({ const Value t43312[] = {listed({listed({listed({Value((W8_23136 * 0.2)), Value((H6_23154 + 0.4))}), listed({Value((W8_23136 * 0.2)), Value((H6_23154 + 1.6))})}), listed({listed({Value((W8_23136 * 0.7)), Value((H6_23154 + 0.4))}), listed({Value((W8_23136 * 0.7)), Value((H6_23154 + 1.3))})})}), get(K_23124, NM(239), SITE(27605)), Value(0.8)}; invoke(t43311, NM(246), SITE(27606), t43312, uint32_t(3)); }); });
}
}
(void)f2627(0.6, (W8_23136 * 0.5), MISSING, MISSING, P14_23125, K_23124, r_23126, lit6_23130, all6_23134);
(void)f2628((W8_23136 * 0.7), P14_23125, mat5_23127, col_23131);
(void)f2626(2.5, 0.5, col_23131, P14_23125, word3_23133, W8_23136, K_23124, lit6_23130);
(void)f2600(K_23124, ({ Obj* t43313 = object(5); copyInto(t43313, P14_23125); t43313->put(NM(83), Value(function(w2631, "X", 1, {P14_23125}, 2))); t43313->put(NM(241), Value(function(w2632, "Y", 1, {P14_23125, Value(H6_23154)}, 2))); t43313->put(NM(82), get(P14_23125, NM(82), SITE(27607))); t43313->put(NM(245), get(P14_23125, NM(245), SITE(27608))); Value{t43313}; }), mat5_23127, (W8_23136 * 0.8), 0.0);
}
}
}
}
return W8_23136;
}
// name 71603
Value f2626(double y_23141, double h4_23142, Value on13_23143, Value P14_23125, Value word3_23133, double W8_23136, Value K_23124, Value lit6_23130) { Globals& G = *now_; 
return ({ const Value t43316 = P14_23125; ({ const Value t43317[] = {word3_23133, Value((W8_23136 / 2.0)), Value(y_23141), Value(Jmin(h4_23142, (((W8_23136 * 0.86) / num(lengthOf(word3_23133, SITE(27609)))) * 1.75))), ({ const Value t43318 = K_23124; ({ const Value t43319[] = {(f2625(on13_23143) ? ({ const Value t43320 = K_23124; ({ const Value t43321[] = {G.WHITE10_2146, G.WARM10_2147, Value((0.2 * num(lit6_23130)))}; invoke(t43320, NM(234), SITE(27610), t43321, uint32_t(3)); }); }) : listed({Value(40.0), Value(34.0), Value(34.0)})), Value((0.55 + (0.4 * ({ Value t43322 = get(get(K_23124, NM(171), SITE(27611)), NM(263), SITE(27612)); Jmax(num(t43322), (0.6 * num(lit6_23130))); }))))}; invoke(t43318, NM(233), SITE(27613), t43319, uint32_t(2)); }); })}; invoke(t43316, NM(37), SITE(27614), t43317, uint32_t(5)); }); });
}
// road2 71878
Value w2656(const Call& c) { Globals& G = *now_; (void)c;     Value K_23369 = c[0]; const Value t43793 = c[1]; needObject(t43793); Value A3_23370 = get(t43793, NM(1385), SITE(27914)); Value N8_23371 = get(t43793, NM(172), SITE(27915)); Value M7_23372 = get(t43793, NM(1302), SITE(27916)); Value X02_23373 = get(t43793, NM(117), SITE(27917)); Value dX_23374 = get(t43793, NM(1299), SITE(27918)); Value P14_23375 = get(t43793, NM(633), SITE(27919)); 
const Value t43794 = K_23369; needObject(t43794); Value c2_23376 = get(t43794, NM(128), SITE(27920)); Value css12_23377 = get(t43794, NM(233), SITE(27921)); Value mixc16_23378 = get(t43794, NM(234), SITE(27922)); Value L3_23379 = get(t43794, NM(171), SITE(27923)); Value PX_23380 = get(t43794, NM(296), SITE(27924)); Value PY_23381 = get(t43794, NM(297), SITE(27925)); Value world_23382 = get(t43794, NM(119), SITE(27926)); Value sandy2_23383 = get(K_23369, NM(364), SITE(27927)); Value wet7_23384 = get(get(K_23369, NM(120), SITE(27928)), NM(488), SITE(27929)); Value base10_23385 = ({ const Value t43795[] = {sandy2_23383, get(L3_23379, NM(78), SITE(27930)), Value((0.25 * num(get(L3_23379, NM(203), SITE(27931)))))}; call(mixc16_23378, undefined, t43795, uint32_t(3)); }); Value X12_23386 = add(X02_23373, Value((num(M7_23372) * num(dX_23374)))); Value sd_23387 = get(world_23382, NM(106), SITE(27932));
(void)({ N8_23371; undefined; });
Value has9_23389 = ({ const Value t43798 = get(({ Value t43796 = get(K_23369, NM(372), SITE(27933)); element(t43796, get(K_23369, NM(373), SITE(27934))); }), NM(466), SITE(27935)); truthy(t43798) ? t43798 : get(({ Value t43797 = get(K_23369, NM(372), SITE(27936)); element(t43797, get(K_23369, NM(375), SITE(27937))); }), NM(466), SITE(27938)); });
if (truthy(has9_23389)) {
{
Value a2_23396 = null;

{ double i_23412 = 0.0;
for (; less(Value(i_23412), M7_23372, 2); (void)(i_23412 = (i_23412 + 2.0))) {
{
Value X_23413 = add(X02_23373, Value((i_23412 * num(dX_23374)))); bool g_23414 = f2657(X_23413, world_23382, K_23369);
if ((g_23414 && equal(a2_23396, null))) {
(void)(a2_23396 = X_23413);
}
if ((!g_23414 && !equal(a2_23396, null))) {
{
(void)f2659(a2_23396, X_23413, dX_23374, c2_23376, X02_23373, M7_23372, PX_23380, A3_23370, K_23369, css12_23377, mixc16_23378, base10_23385, L3_23379, sd_23387, PY_23381, world_23382);
(void)(a2_23396 = null);
}
}
}
} }
if (!equal(a2_23396, null)) {
(void)f2659(a2_23396, X12_23386, dX_23374, c2_23376, X02_23373, M7_23372, PX_23380, A3_23370, K_23369, css12_23377, mixc16_23378, base10_23385, L3_23379, sd_23387, PY_23381, world_23382);
}
}
}
double dryness_23391 = ({ double t43803 = (truthy(({ const Value t43802 = get(({ Value t43800 = get(K_23369, NM(372), SITE(27939)); element(t43800, get(K_23369, NM(373), SITE(27940))); }), NM(478), SITE(27941)); truthy(t43802) ? t43802 : get(({ Value t43801 = get(K_23369, NM(372), SITE(27942)); element(t43801, get(K_23369, NM(375), SITE(27943))); }), NM(478), SITE(27944)); })) ? 1.0 : 0.55); (t43803 * (1.0 - (0.7 * num(wet7_23384)))); });
for (Walk t43804(listed({listed({Value(1.0), Value(0.0), Value(0.5)}), listed({Value((-1.0)), Value(24.45), Value(0.0)})})); t43804.next();) { const Value t43805 = listOf(t43804.now()); Value side7_23415 = element(t43805, 0.0); Value off3_23416 = element(t43805, 1.0); Value w0_23417 = element(t43805, 2.0);
{
(void)({ const Value t43806 = c2_23376; invoke(t43806, NM(159), SITE(27945), nullptr, uint32_t(0)); });
Value l_23418 = Value(array());
{ double X_23419 = (std::floor((num(X02_23373) / 3.0)) * 3.0);
for (; ({ double t43808 = X_23419; less(Value(t43808), add(X12_23386, Value(3.0)), 2); }); (void)(X_23419 = (X_23419 + 3.0))) {
{
double k_23420 = double(i32(num(({ const Value t43809[] = {Value(((X_23419 - num(X02_23373)) / num(dX_23374))), Value(0.0), M7_23372}; call(G.clamp4_220, undefined, t43809, uint32_t(3)); }))) | i32(0.0)); double q2_23421 = (Jmax(0.0, ({ double t43812 = (0.35 + (0.9 * num(({ const Value t43810[] = {sd_23387, Value((less(side7_23415, Value(0.0), 1) ? 1833.0 : 1834.0)), Value((X_23419 / 26.0))}; call(G.noise_225, undefined, t43810, uint32_t(3)); })))); (t43812 + (0.8 * Jmax(0.0, num(({ const Value t43811[] = {sd_23387, Value(1835.0), Value((X_23419 / 210.0))}; call(G.noise_225, undefined, t43811, uint32_t(3)); }))))); })) * dryness_23391); Value z_23422 = (less(side7_23415, Value(0.0), 1) ? add(element(A3_23370, k_23420), w0_23417) : off3_23416);
(void)({ const Value t43813 = l_23418; ({ const Value t43814[] = {listed({Value(X_23419), z_23422, Value(q2_23421)})}; invoke(t43813, NM(2), SITE(27946), t43814, uint32_t(1)); }); });
}
} }
(void)({ const Value t43815 = l_23418; ({ const Value t43816[] = {Value(function(w2660, "", 2, {c2_23376, PX_23380, PY_23381, world_23382}, 2))}; invoke(t43815, NM(21), SITE(27947), t43816, uint32_t(1)); }); });
{ double i_23426 = (num(lengthOf(l_23418, SITE(27948))) - 1.0);
for (; (i_23426 >= 0.0); (i_23426 = (i_23426 - 1.0))) {
{
const Value t43818 = listOf(element(l_23418, i_23426)); Value X_23427 = element(t43818, 0.0); Value z_23428 = element(t43818, 1.0); Value q2_23429 = element(t43818, 2.0);
(void)({ const Value t43819 = c2_23376; ({ const Value t43820[] = {({ const Value t43821[] = {X_23427, Value((num(z_23428) - (num(side7_23415) * num(add(Value((num(q2_23429) * 1.3)), w0_23417)))))}; call(PX_23380, undefined, t43821, uint32_t(2)); }), f2658(X_23427, Value((num(z_23428) - (num(side7_23415) * num(add(Value((num(q2_23429) * 1.3)), w0_23417))))), PY_23381, world_23382)}; invoke(t43819, NM(165), SITE(27949), t43820, uint32_t(2)); }); });
}
} }
(void)({ const Value t43822 = c2_23376; invoke(t43822, NM(164), SITE(27950), nullptr, uint32_t(0)); });
(void)({ const Value t43824 = ({ const Value t43823[] = {base10_23385, Value(0.82)}; call(css12_23377, undefined, t43823, uint32_t(2)); }); set(c2_23376, NM(25), t43824, SITE(27951)); t43824; });
(void)({ const Value t43825 = c2_23376; invoke(t43825, NM(161), SITE(27952), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t43828 = ({ const Value t43827 = get(({ Value t43826 = get(K_23369, NM(372), SITE(27953)); element(t43826, get(K_23369, NM(373), SITE(27954))); }), NM(478), SITE(27955)); !truthy(t43827) ? t43827 : Value(less(get(get(K_23369, NM(120), SITE(27956)), NM(319), SITE(27957)), Value(4.4), 1)); }); !truthy(t43828) ? t43828 : Value(less(wet7_23384, Value(0.2), 0)); }))) {
{
(void)({ const Value t43832 = ({ const Value t43829[] = {({ const Value t43830[] = {base10_23385, G.WHITE10_2146, Value(0.2)}; call(mixc16_23378, undefined, t43830, uint32_t(3)); }), Value((0.16 * num(({ const Value t43831[] = {Value(((num(get(get(K_23369, NM(120), SITE(27958)), NM(319), SITE(27959))) - 4.0) / 4.0))}; call(G.clamp4_220, undefined, t43831, uint32_t(1)); }))))}; call(css12_23377, undefined, t43829, uint32_t(2)); }); set(c2_23376, NM(158), t43832, SITE(27960)); t43832; });
(void)({ const double t43833 = 1.6; set(c2_23376, NM(162), Value(t43833), SITE(27961)); t43833; });
(void)({ const Value t43834 = c2_23376; invoke(t43834, NM(159), SITE(27962), nullptr, uint32_t(0)); });
{ double e_23430 = 0.0;
for (; (e_23430 < 14.0); (e_23430 = (e_23430 + 1.0))) {
{
double v_23431 = (({ double t43837 = Jsign(({ const double t43836 = (-num(get(get(K_23369, NM(120), SITE(27963)), NM(273), SITE(27964)))); truthy(t43836) ? t43836 : (-1.0); })); (t43837 * num(get(get(K_23369, NM(120), SITE(27965)), NM(319), SITE(27966)))); }) * 1.6); double L__23432 = (num(X12_23386) - num(X02_23373)); Value X_23433 = add(X02_23373, Value(Jmod((Jmod(({ double t43838 = ((e_23430 * 7.77) * 13.0); (t43838 + (num(get(K_23369, NM(123), SITE(27967))) * v_23431)); }), L__23432) + L__23432), L__23432))); double z_23434 = (25.5 + (9.0 * num(({ const Value t43839[] = {Value(e_23430), Value(5.0)}; call(G.hash_224, undefined, t43839, uint32_t(2)); }))));
{ double q2_23435 = 0.0;
for (; (q2_23435 <= 6.0); (q2_23435 = (q2_23435 + 1.0))) {
(void)({ const Value t43841 = c2_23376; const Value t43842 = element(t43841, (truthy(q2_23435) ? TX(102) : TX(103))); ({ const Value t43843[] = {({ const Value t43844[] = {add(X_23433, Value((q2_23435 * 1.2))), Value((z_23434 + (0.5 * std::sin(({ double t43846 = ({ double t43845 = q2_23435; (t43845 + e_23430); }); (t43846 + (num(get(K_23369, NM(123), SITE(27968))) * 2.0)); })))))}; call(PX_23380, undefined, t43844, uint32_t(2)); }), Value((num(f2658(X_23433, Value(z_23434), PY_23381, world_23382)) - 1.0))}; call(t43842, t43841, t43843, uint32_t(2)); }); });
} }
}
} }
(void)({ const Value t43847 = c2_23376; invoke(t43847, NM(163), SITE(27969), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// put6 73300
Value f2725(Value key7_23901, Value p_23902, Value G16_23881) { 
Value l_23903 = ({ const Value t44773 = G16_23881; ({ const Value t44774[] = {key7_23901}; invoke(t44773, NM(176), SITE(28549), t44774, uint32_t(1)); }); });
if (!truthy(l_23903)) {
(void)({ const Value t44775 = G16_23881; ({ const Value t44776[] = {key7_23901, (l_23903 = Value(array()))}; invoke(t44775, NM(179), SITE(28550), t44776, uint32_t(2)); }); });
}
(void)({ const Value t44777 = l_23903; ({ const Value t44778[] = {p_23902}; invoke(t44777, NM(2), SITE(28551), t44778, uint32_t(1)); }); });
return undefined;
}
// path4 73389
Value f2732(Value c2_23935, Value top2_23948, Value y12_23951) { 
(void)({ const Value t44909 = c2_23935; invoke(t44909, NM(159), SITE(28634), nullptr, uint32_t(0)); });
(void)({ const Value t44910 = c2_23935; ({ const Value t44911[] = {element(element(top2_23948, 0.0), 0.0), y12_23951}; invoke(t44910, NM(166), SITE(28635), t44911, uint32_t(2)); }); });
for (Walk t44912(top2_23948); t44912.next();) { const Value t44913 = listOf(t44912.now()); Value x_23964 = element(t44913, 0.0); Value y_23965 = element(t44913, 1.0);
(void)({ const Value t44914 = c2_23935; ({ const Value t44915[] = {x_23964, y_23965}; invoke(t44914, NM(165), SITE(28636), t44915, uint32_t(2)); }); });
}
(void)({ const Value t44916 = c2_23935; ({ const Value t44917[] = {element(({ const Value t44918 = top2_23948; ({ const Value t44919[] = {Value((-1.0))}; invoke(t44918, NM(53), SITE(28637), t44919, uint32_t(1)); }); }), 0.0), y12_23951}; invoke(t44916, NM(165), SITE(28638), t44917, uint32_t(2)); }); });
(void)({ const Value t44920 = c2_23935; invoke(t44920, NM(164), SITE(28639), nullptr, uint32_t(0)); });
return undefined;
}
// function 73576
Value w2754(const Call& c) { (void)c;   const Value c2_24095 = c.fn->held_()[0];  Value p_24130 = c[0]; Value i_24131 = c[1]; 
return ({ const Value t45247 = c2_24095; const Value t45248 = element(t45247, (truthy(i_24131) ? TX(102) : TX(103))); ({ const Value t45249[] = {element(p_24130, 0.0), Value((num(element(p_24130, 1.0)) - 1.0))}; call(t45248, t45247, t45249, uint32_t(2)); }); });
}
// ring6 77251
Value f2838(double k_24940, Value c2_24918, Value world_24924, Value cx_24931, Value a2_24932, Value zc_24934, Value b_24933, Value PX_24922, Value PY_24923, Value H6_24926) { Globals& G = *now_; 
(void)({ const Value t47081 = c2_24918; invoke(t47081, NM(159), SITE(29850), nullptr, uint32_t(0)); });
{ double e_24941 = 0.0;
for (; (e_24941 <= 72.0); (e_24941 = (e_24941 + 1.0))) {
{
double g2_24942 = ({ double t47083 = (e_24941 / 72.0); (t47083 * G.TAU41_2341); }); double q2_24943 = (k_24940 * (1.0 + (0.12 * num(({ const Value t47084[] = {get(world_24924, NM(106), SITE(29851)), Value((2514.0 + double(i32(num(cx_24931)) | i32(0.0)))), Value((((std::cos(g2_24942) * 1.6) + 7.0) + std::sin(g2_24942)))}; call(G.noise_225, undefined, t47084, uint32_t(3)); }))))); const Value t47086 = listOf(({ Value t47085 = add(cx_24931, Value(((num(a2_24932) * q2_24943) * std::cos(g2_24942)))); f2837(t47085, add(zc_24934, Value(((num(b_24933) * Jmin(1.1, q2_24943)) * std::sin(g2_24942)))), PX_24922, PY_24923, H6_24926); })); Value x_24944 = element(t47086, 0.0); Value y_24945 = element(t47086, 1.0);
(void)({ const Value t47087 = c2_24918; const Value t47088 = element(t47087, (truthy(e_24941) ? TX(102) : TX(103))); ({ const Value t47089[] = {x_24944, y_24945}; call(t47088, t47087, t47089, uint32_t(2)); }); });
}
} }
(void)({ const Value t47090 = c2_24918; invoke(t47090, NM(164), SITE(29852), nullptr, uint32_t(0)); });
return undefined;
}
// blanketman 78374
Value f2882(Value K_25320, Value X_25321, Value z_25322, Value i_25323, Value dir_25324, Value walk5_25325) { Globals& G = *now_; if (missing(dir_25324)) dir_25324 = Value(1.0); 
(void)({ const Value t47862 = K_25320; ({ const Value t47863[] = {X_25321, z_25322, ({ Obj* t47864 = object(3); copyInto(t47864, ({ const Value t47865 = K_25320; ({ const Value t47866[] = {i_25323}; invoke(t47865, NM(353), SITE(30232), t47866, uint32_t(1)); }); })); t47864->put(NM(114), dir_25324); t47864->put(NM(111), walk5_25325); Value{t47864}; })}; invoke(t47862, NM(125), SITE(30233), t47863, uint32_t(3)); }); });
Value q2_25326 = ({ Value t47867 = G.WOOL_2374; element(t47867, Jmod(double(i32(num(i_25323)) & i32(255.0)), 5.0)); }); Value P14_25327 = ({ const Value t47868[] = {K_25320, X_25321, z_25322, dir_25324, listed({listed({Value((-0.36)), Value(0.56)}), listed({Value((-0.24)), Value(1.46)}), listed({Value(0.06), Value(1.54)}), listed({Value(0.24), Value(1.42)}), listed({Value(0.36), Value(0.6)})}), q2_25326}; call(G.cloth_2372, undefined, t47868, uint32_t(6)); });
if (less(get(P14_25327, NM(235), SITE(30234)), Value(4.0), 1)) {
(void)({ const Value t47869 = P14_25327; ({ const Value t47870[] = {listed({listed({listed({Value((-0.33)), Value(0.74)}), listed({Value(0.34), Value(0.78)})}), listed({listed({Value((-0.31)), Value(0.9)}), listed({Value(0.32), Value(0.93)})})}), ({ const Value t47871 = K_25320; ({ const Value t47872[] = {listed({Value(232.0), Value(222.0), Value(196.0)}), Value(0.8)}; invoke(t47871, NM(233), SITE(30235), t47872, uint32_t(2)); }); }), Value(1.0)}; invoke(t47869, NM(246), SITE(30236), t47870, uint32_t(3)); }); });
}
(void)({ const Value t47873[] = {K_25320, P14_25327, Value(0.02), Value(1.7)}; call(G.strawhat_2373, undefined, t47873, uint32_t(4)); });
return undefined;
}
// edge5 89009
Value f3057(double d2_26895, double n3_26883, double i0_26882, double dx_26881, Value ys_26885, Value c2_26874, double top2_26884, Value Q2_26870, Value z_26871, Value bottom2_26888, Value PX_26877) { Globals& G = *now_; 
{ double i_26896 = 0.0;
for (; (i_26896 < n3_26883); (i_26896 = (i_26896 + 1.0))) {
{
double X_26897 = ((i0_26882 + i_26896) * dx_26881); Value y_26898 = element(ys_26885, i_26896);
(void)({ const Value t51351 = c2_26874; const Value t51352 = element(t51351, (truthy(i_26896) ? TX(102) : TX(103))); ({ const Value t51353[] = {f3056(i_26896, PX_26877, i0_26882, dx_26881, z_26871), (less(y_26898, Value(top2_26884), 2) ? Value(top2_26884) : (less(({ const Value t51355 = Q2_26870; ({ const Value t51356[] = {Value(X_26897), z_26871}; invoke(t51355, NM(249), SITE(32326), t51356, uint32_t(2)); }); }), Value(0.0), 0) ? bottom2_26888 : Value((num(y_26898) - (d2_26895 * (1.0 + (0.7 * num(({ const Value t51354[] = {get(Q2_26870, NM(106), SITE(32325)), Value(7201.0), Value((X_26897 / (9.0 + (num(z_26871) * 0.04))))}; call(G.noise_225, undefined, t51354, uint32_t(3)); })))))))))}; call(t51352, t51351, t51353, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 89367
Value w3087(const Call& c) { (void)c;   const Value draw4_27139 = c.fn->held_()[0]; const Value w_27136 = c.fn->held_()[1]; const Value h4_27137 = c.fn->held_()[2]; const Value sd_27138 = c.fn->held_()[3];  Value B12_27140 = c[0]; 
return ({ const Value t51949[] = {B12_27140, w_27136, h4_27137, sd_27138}; call(draw4_27139, undefined, t51949, uint32_t(4)); });
}
// warmUp 90243
Value f3188() { Globals& G = *now_; 
(void)({ G.queue2_2775; undefined; });
(void)(G.queue2_2775 = Value(array()));
return undefined;
}
// function 90383
Value w3203(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_27820 = c.fn->held_()[0]; const double u_27821 = num(c.fn->held_()[1]);  Value v_27823 = c[0]; Value i_27824 = c[1]; 
return ({ const Value t53800[] = {v_27823, element(q2_27820, i_27824), Value(u_27821)}; call(G.mix3_221, undefined, t53800, uint32_t(3)); });
}
// function 91258
Value w3265(const Call& c) { Globals& G = *now_; (void)c;   const Value k_28295 = c.fn->held_()[0]; const double sd_28296 = num(c.fn->held_()[1]);  Value B12_28299 = c[0]; 
return ({ const Value t54593 = G.PANEL_2824; const Value t54594 = element(t54593, k_28295); ({ const Value t54595[] = {B12_28299, Value(12.0), Value(G.H3_2805), Value(sd_28296)}; call(t54594, t54593, t54595, uint32_t(4)); }); });
}
// at14 94405
double f3380(double i_29137, double n3_29133, double R3_29132) { 
double q2_29138 = (((i_29137 / n3_29133) * 2.0) - 1.0);
return ((Jsign(q2_29138) * Jpow(std::fabs(q2_29138), 1.9)) * R3_29132);
}
// function 94973
Value w3427(const Call& c) { (void)c;   Box* i_29514 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double W8_29528 = num(c.fn->held_()[1]);  Value q2_29546 = c[0]; 
return Value((({ Value t57216 = get(q2_29546, NM(110), SITE(35928)); equal(t57216, i_29514->v); }) && less(get(q2_29546, NM(770), SITE(35929)), Value((W8_29528 - 0.01)), 3)));
}
// function 95604
Value w3499(const Call& c) { (void)c;   const Value c2_29989 = c.fn->held_()[0]; const Value PX_29994 = c.fn->held_()[1]; const Value za_30035 = c.fn->held_()[2]; const Value ha_30036 = c.fn->held_()[3]; const Value PY_29995 = c.fn->held_()[4]; const Value world_29993 = c.fn->held_()[5];  Value X_30040 = c[0]; Value i_30041 = c[1]; 
return ({ const Value t58606 = c2_29989; const Value t58607 = element(t58606, (truthy(i_30041) ? TX(102) : TX(103))); ({ const Value t58608[] = {({ const Value t58609[] = {X_30040, ({ const Value t58610[] = {X_30040}; call(za_30035, undefined, t58610, uint32_t(1)); })}; call(PX_29994, undefined, t58609, uint32_t(2)); }), ({ Value t58613 = ({ const Value t58611[] = {X_30040}; call(za_30035, undefined, t58611, uint32_t(1)); }); f3495(X_30040, t58613, ({ const Value t58612[] = {X_30040}; call(ha_30036, undefined, t58612, uint32_t(1)); }), PY_29995, world_29993); })}; call(t58607, t58606, t58608, uint32_t(2)); }); });
}
// plazaCell 95805
Value f3513(Value K_30159, Value P14_30160, Value r_30161, Value i_30162, Value G16_30163, Value X_30164, Value l_30165) { Globals& G = *now_; 
double n3_30166 = ((std::fabs(num(i_30162)) * 4.0) + 11.0); Value f3_30167 = ({ const Value t58895[] = {K_30159}; call(G.near6_2235, undefined, t58895, uint32_t(1)); }); Value u_30168 = ({ const Value t58896[] = {Value(1.0)}; call(r_30161, undefined, t58896, uint32_t(1)); });
if (less(u_30168, Value(0.56), 0)) {
{
(void)({ const Value t58897[] = {K_30159, P14_30160, Value(0.4), Value(({ double t58899 = (num(G16_30163) - 3.0); (t58899 - (6.0 * num(({ const Value t58898[] = {Value(2.0)}; call(r_30161, undefined, t58898, uint32_t(1)); })))); })), Value(n3_30166), X_30164, Value((6.0 + double(i32((num(({ const Value t58900[] = {Value(3.0)}; call(r_30161, undefined, t58900, uint32_t(1)); })) * 3.0)) | i32(0.0))))}; call(G.office_3042, undefined, t58897, uint32_t(7)); });
return undefined;
}
}
if (less(u_30168, Value(0.72), 0)) {
{
(void)({ const Value t58901[] = {K_30159, X_30164, G16_30163, Value(function(w3514, "", 0, {K_30159, P14_30160, G16_30163, Value(n3_30166), X_30164, r_30161}, 2)), Value(function(w3515, "", 0, {K_30159, P14_30160, G16_30163, Value(n3_30166), X_30164, r_30161}, 2))}; call(G.pair_3044, undefined, t58901, uint32_t(5)); });
return undefined;
}
}
(void)({ const Value t58902 = P14_30160; ({ const Value t58903[] = {Value(0.0), Value(0.0), G16_30163, Value(0.35), ({ const Value t58904[] = {listed({Value(176.0), Value(176.0), Value(170.0)})}; call(f3_30167, undefined, t58904, uint32_t(1)); })}; invoke(t58902, NM(82), SITE(36688), t58903, uint32_t(5)); }); });
{ double e_30169 = 0.0;
for (; (e_30169 < 4.0); (e_30169 = (e_30169 + 1.0))) {
(void)({ const Value t58906[] = {K_30159, P14_30160, Value((3.0 + ((e_30169 * num(G16_30163)) / 4.4))), Value((8.0 + (3.0 * num(({ const Value t58907[] = {Value(n3_30166), Value(e_30169)}; call(G.hash_224, undefined, t58907, uint32_t(2)); }))))), (truthy(double(i32(e_30169) & i32(1.0))) ? TX(2260) : TX(2261)), ({ const Value t58908[] = {Value((n3_30166 + e_30169)), Value(6.0)}; call(G.mod2_3016, undefined, t58908, uint32_t(2)); })}; call(G.grow2_3003, undefined, t58906, uint32_t(6)); });
} }
if (less(u_30168, Value(0.86), 0)) {
{
(void)({ const Value t58909 = P14_30160; ({ const Value t58910[] = {listed({listed({Value((num(G16_30163) * 0.4)), Value(0.35)}), listed({Value((num(G16_30163) * 0.44)), Value(4.8)}), listed({Value((num(G16_30163) * 0.5)), Value(5.4)}), listed({Value((num(G16_30163) * 0.53)), Value(3.0)}), listed({Value((num(G16_30163) * 0.6)), Value(4.0)}), listed({Value((num(G16_30163) * 0.56)), Value(0.35)})}), ({ const Value t58911[] = {listed({Value(190.0), Value(72.0), Value(56.0)})}; call(f3_30167, undefined, t58911, uint32_t(1)); })}; invoke(t58909, NM(245), SITE(36689), t58910, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t58912 = P14_30160; ({ const Value t58913[] = {Value((num(G16_30163) * 0.3)), Value(0.35), Value((num(G16_30163) * 0.4)), Value(0.5), ({ const Value t58914[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; call(f3_30167, undefined, t58914, uint32_t(1)); })}; invoke(t58912, NM(82), SITE(36690), t58913, uint32_t(5)); }); });
{ double e_30170 = 0.0;
for (; (e_30170 < 7.0); (e_30170 = (e_30170 + 1.0))) {
{
double x_30171 = (num(G16_30163) * (0.33 + (0.055 * e_30170))); double k_30172 = (1.4 + (1.1 * Jpow(std::sin(({ double t58916 = (num(get(K_30159, NM(123), SITE(36691))) * 0.7); (t58916 + (e_30170 * 0.9)); })), 2.0)));
(void)({ const Value t58917 = P14_30160; ({ const Value t58918[] = {listed({listed({listed({Value(x_30171), Value(0.8)}), listed({Value(x_30171), Value((0.8 + k_30172))})})}), ({ const Value t58919 = K_30159; ({ const Value t58920[] = {({ const Value t58921 = K_30159; ({ const Value t58922[] = {get(get(K_30159, NM(171), SITE(36692)), NM(274), SITE(36693)), G.WHITE23_2942, Value(0.6)}; invoke(t58921, NM(234), SITE(36694), t58922, uint32_t(3)); }); }), Value(0.7)}; invoke(t58919, NM(233), SITE(36695), t58920, uint32_t(2)); }); }), Value(Jmax(1.4, (0.2 * num(get(P14_30160, NM(235), SITE(36696))))))}; invoke(t58917, NM(246), SITE(36697), t58918, uint32_t(3)); }); });
}
} }
}
}
return undefined;
}
Value w3513(const Call& c) { (void)c;  return Value(f3513(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// store3 96350
Value f3567(Value K_30500, Value P14_30501, double a2_30502, double w_30503, Value s2_30504, Value X_30505, Value z_30506) { Globals& G = *now_; 
Value f3_30507 = ({ const Value t59702[] = {K_30500}; call(G.near6_2235, undefined, t59702, uint32_t(1)); }); const Value t59703 = K_30500; needObject(t59703); Value L3_30508 = get(t59703, NM(171), SITE(37108)); Value c2_30509 = get(t59703, NM(128), SITE(37109)); const Value t59706 = listOf(({ Value t59705 = G.KONBINI_3076; element(t59705, ({ const Value t59704[] = {s2_30504, Value(4.0)}; call(G.mod2_3016, undefined, t59704, uint32_t(2)); })); })); Value name_30510 = element(t59706, 0.0); Value st4_30511 = element(t59706, 1.0); double h4_30512 = 3.7; Value n3_30513 = ({ const Value t59707[] = {K_30500}; call(G.eve3_2962, undefined, t59707, uint32_t(1)); }); double on13_30514 = (0.25 + (0.75 * num(n3_30513)));
(void)({ const Value t59708 = P14_30501; ({ const Value t59709[] = {Value(a2_30502), Value(0.0), Value(w_30503), Value(h4_30512), ({ const Value t59710[] = {listed({Value(232.0), Value(232.0), Value(228.0)})}; call(f3_30507, undefined, t59710, uint32_t(1)); })}; invoke(t59708, NM(82), SITE(37110), t59709, uint32_t(5)); }); });
if (less(n3_30513, Value(0.03), 1)) {
{
(void)({ const Value t59711 = c2_30509; invoke(t59711, NM(31), SITE(37111), nullptr, uint32_t(0)); });
(void)({ const Value t59712 = c2_30509; ({ const Value t59713[] = {({ const Value t59714 = P14_30501; ({ const Value t59715[] = {Value((a2_30502 + (w_30503 / 2.0)))}; invoke(t59714, NM(83), SITE(37112), t59715, uint32_t(1)); }); }), ({ const Value t59716 = P14_30501; ({ const Value t59717[] = {Value(0.0)}; invoke(t59716, NM(241), SITE(37113), t59717, uint32_t(1)); }); })}; invoke(t59712, NM(180), SITE(37114), t59713, uint32_t(2)); }); });
(void)({ const Value t59718 = c2_30509; ({ const Value t59719[] = {Value(1.0), Value(0.2)}; invoke(t59718, NM(155), SITE(37115), t59719, uint32_t(2)); }); });
(void)({ const Value t59720[] = {K_30500, Value(0.0), Value(0.0), Value(((w_30503 * 0.75) * num(get(P14_30501, NM(235), SITE(37116))))), listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.5 * num(n3_30513)))}; call(G.glow2_2239, undefined, t59720, uint32_t(6)); });
(void)({ const Value t59721 = c2_30509; invoke(t59721, NM(38), SITE(37117), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t59722 = P14_30501; ({ const Value t59723[] = {Value((a2_30502 + 0.3)), Value(0.1), Value((w_30503 - 0.6)), Value(2.5), ({ const Value t59724 = K_30500; ({ const Value t59725[] = {({ const Value t59726 = K_30500; ({ const Value t59727[] = {({ const Value t59728 = K_30500; ({ const Value t59729[] = {({ const Value t59730 = L3_30508; ({ const Value t59731[] = {listed({Value(112.0), Value(128.0), Value(136.0)})}; invoke(t59730, NM(267), SITE(37118), t59731, uint32_t(1)); }); }), get(L3_30508, NM(274), SITE(37119)), Value(0.2)}; invoke(t59728, NM(234), SITE(37120), t59729, uint32_t(3)); }); }), listed({Value(246.0), Value(250.0), Value(255.0)}), Value((0.25 + (0.72 * num(n3_30513))))}; invoke(t59726, NM(234), SITE(37121), t59727, uint32_t(3)); }); })}; invoke(t59724, NM(233), SITE(37122), t59725, uint32_t(1)); }); })}; invoke(t59722, NM(82), SITE(37123), t59723, uint32_t(5)); }); });
if (less(get(P14_30501, NM(235), SITE(37124)), Value(4.0), 1)) {
{
{ double e_30516 = 0.0;
for (; (e_30516 < 26.0); (e_30516 = (e_30516 + 1.0))) {
{
double x_30517 = ((a2_30502 + 0.6) + ((Jmod(e_30516, 13.0) * (w_30503 - 1.2)) / 13.0)); double y_30518 = (0.5 + (0.62 * double(i32((e_30516 / 13.0)) | i32(0.0))));
(void)({ const Value t59733 = P14_30501; ({ const Value t59734[] = {Value(x_30517), Value(y_30518), Value((((w_30503 - 1.2) / 13.0) * 0.8)), Value(0.42), ({ const Value t59735 = K_30500; ({ const Value t59736[] = {({ const Value t59737 = K_30500; ({ const Value t59738[] = {({ const Value t59739 = L3_30508; ({ const Value t59740[] = {({ Value t59741 = G.BAND_2949; element(t59741, Jmod(double(i32(num(add(Value((e_30516 * 5.0)), s2_30504))) & i32(255.0)), 9.0)); })}; invoke(t59739, NM(267), SITE(37125), t59740, uint32_t(1)); }); }), ({ Value t59742 = G.BAND_2949; element(t59742, Jmod(double(i32(num(add(Value((e_30516 * 5.0)), s2_30504))) & i32(255.0)), 9.0)); }), n3_30513}; invoke(t59737, NM(234), SITE(37126), t59738, uint32_t(3)); }); }), Value(0.75)}; invoke(t59735, NM(233), SITE(37127), t59736, uint32_t(2)); }); }), Value(false)}; invoke(t59733, NM(82), SITE(37128), t59734, uint32_t(6)); }); });
}
} }
{ double e_30519 = 0.0;
for (; (e_30519 < 5.0); (e_30519 = (e_30519 + 1.0))) {
(void)({ const Value t59744 = P14_30501; ({ const Value t59745[] = {Value((a2_30502 + (w_30503 * (0.06 + (0.13 * e_30519))))), Value(1.7), Value((w_30503 * 0.1)), Value(0.74), ({ const Value t59746 = K_30500; ({ const Value t59747[] = {({ const Value t59748 = K_30500; ({ const Value t59749[] = {({ const Value t59750 = L3_30508; ({ const Value t59751[] = {({ Value t59752 = listed({listed({Value(240.0), Value(206.0), Value(90.0)}), listed({Value(236.0), Value(120.0), Value(110.0)}), listed({Value(250.0), Value(250.0), Value(246.0)}), listed({Value(140.0), Value(200.0), Value(220.0)}), listed({Value(240.0), Value(190.0), Value(150.0)})}); element(t59752, Jmod(double(i32(num(add(Value(e_30519), s2_30504))) & i32(7.0)), 5.0)); })}; invoke(t59750, NM(267), SITE(37129), t59751, uint32_t(1)); }); }), G.WHITE23_2942, Value((0.4 * num(n3_30513)))}; invoke(t59748, NM(234), SITE(37130), t59749, uint32_t(3)); }); })}; invoke(t59746, NM(233), SITE(37131), t59747, uint32_t(1)); }); }), Value(false)}; invoke(t59744, NM(82), SITE(37132), t59745, uint32_t(6)); }); });
} }
(void)({ const Value t59753 = P14_30501; ({ const Value t59754[] = {({ const Value t59755 = global(NM(154), SITE(37133)); ({ const Value t59756[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w3568, "", 2, {Value(a2_30502), Value(w_30503)}, 2))}; invoke(t59755, NM(100), SITE(37134), t59756, uint32_t(2)); }); }), ({ const Value t59757[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(f3_30507, undefined, t59757, uint32_t(1)); }), Value(1.0)}; invoke(t59753, NM(246), SITE(37135), t59754, uint32_t(3)); }); });
}
}
(void)({ const Value t59758 = P14_30501; ({ const Value t59759[] = {Value((a2_30502 + (w_30503 * 0.72))), Value(0.1), Value(2.0), Value(2.4), ({ const Value t59760 = K_30500; ({ const Value t59761[] = {({ const Value t59762 = K_30500; ({ const Value t59763[] = {({ const Value t59764 = L3_30508; ({ const Value t59765[] = {listed({Value(150.0), Value(164.0), Value(170.0)})}; invoke(t59764, NM(267), SITE(37136), t59765, uint32_t(1)); }); }), listed({Value(252.0), Value(254.0), Value(255.0)}), Value((0.3 + (0.7 * num(n3_30513))))}; invoke(t59762, NM(234), SITE(37137), t59763, uint32_t(3)); }); })}; invoke(t59760, NM(233), SITE(37138), t59761, uint32_t(1)); }); }), Value(true)}; invoke(t59758, NM(82), SITE(37139), t59759, uint32_t(6)); }); });
double bh_30515 = 0.98;
(void)({ const Value t59766 = st4_30511; ({ const Value t59767[] = {Value(function(w3569, "", 2, {P14_30501, Value(a2_30502), Value(h4_30512), Value(bh_30515), Value(w_30503), K_30500, Value(on13_30514)}, 2))}; invoke(t59766, NM(21), SITE(37140), t59767, uint32_t(1)); }); });
(void)({ const Value t59768 = P14_30501; ({ const Value t59769[] = {Value((a2_30502 + (w_30503 * 0.1))), Value((h4_30512 - 1.02)), Value((w_30503 * 0.4)), Value(0.94), ({ const Value t59770[] = {K_30500, element(st4_30511, 1.0), Value(on13_30514)}; call(G.lit5_2964, undefined, t59770, uint32_t(3)); }), Value(false)}; invoke(t59768, NM(82), SITE(37141), t59769, uint32_t(6)); }); });
(void)({ const Value t59771 = P14_30501; ({ const Value t59772[] = {name_30510, Value((a2_30502 + (w_30503 * 0.3))), Value((h4_30512 - 0.84)), Value(0.7), ({ const Value t59773 = K_30500; ({ const Value t59774[] = {element(st4_30511, 0.0), Value(0.98)}; invoke(t59773, NM(233), SITE(37142), t59774, uint32_t(2)); }); })}; invoke(t59771, NM(37), SITE(37143), t59772, uint32_t(5)); }); });
(void)({ const Value t59775[] = {K_30500, P14_30501, Value(a2_30502), Value((h4_30512 - 1.0)), Value(w_30503), Value(1.0), element(st4_30511, 0.0), Value(0.5)}; call(G.halo4_2967, undefined, t59775, uint32_t(8)); });
(void)({ const Value t59776 = P14_30501; ({ const Value t59777[] = {Value((a2_30502 - 0.1)), Value((h4_30512 - 0.06)), Value((w_30503 + 0.2)), Value(0.16), ({ const Value t59778[] = {listed({Value(210.0), Value(210.0), Value(206.0)})}; call(f3_30507, undefined, t59778, uint32_t(1)); })}; invoke(t59776, NM(82), SITE(37144), t59777, uint32_t(5)); }); });
{ double e_30524 = 0.0;
for (; (e_30524 < 4.0); (e_30524 = (e_30524 + 1.0))) {
(void)({ const Value t59780 = P14_30501; ({ const Value t59781[] = {Value(((a2_30502 + 0.5) + (e_30524 * 0.62))), Value(0.0), Value(0.55), Value(0.95), ({ const Value t59782[] = {({ Value t59783 = listed({listed({Value(98.0), Value(124.0), Value(83.0)}), listed({Value(70.0), Value(110.0), Value(170.0)}), listed({Value(196.0), Value(150.0), Value(60.0)}), listed({Value(150.0), Value(154.0), Value(158.0)})}); element(t59783, e_30524); })}; call(f3_30507, undefined, t59782, uint32_t(1)); }), Value(true)}; invoke(t59780, NM(82), SITE(37145), t59781, uint32_t(6)); }); });
} }
(void)f3452(K_30500, P14_30501, Value((a2_30502 - 1.2)), s2_30504, MISSING);
if (!equal(z_30506, ({ 0.0; undefined; }))) {
{
if (less(({ const Value t59784[] = {s2_30504, Value(5.0)}; call(G.hash_224, undefined, t59784, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ const Value t59785[] = {K_30500, add(add(X_30505, Value(a2_30502)), Value((w_30503 * 0.86))), Value((num(z_30506) - 0.4)), Value(1.0), s2_30504, Value(1.4), made(SHAPE(551), {TX(59)})}; call(G.crowd_3071, undefined, t59785, uint32_t(7)); });
}
if (less(({ const Value t59786[] = {s2_30504, Value(6.0)}; call(G.hash_224, undefined, t59786, uint32_t(2)); }), Value(0.5), 0)) {
if (truthy(get(K_30500, NM(1486), SITE(37146)))) { (void)({ const Value t59787 = P14_30501; ({ const Value t59788[] = {listed({listed({listed({Value((a2_30502 + 3.4)), Value(0.34)}), listed({Value((a2_30502 + 3.8)), Value(0.9)}), listed({Value((a2_30502 + 4.4)), Value(0.9)}), listed({Value((a2_30502 + 4.7)), Value(0.34)})})}), ({ const Value t59789[] = {listed({Value(80.0), Value(84.0), Value(90.0)})}; call(f3_30507, undefined, t59789, uint32_t(1)); }), Value(1.2)}; invoke(t59787, NM(246), SITE(37147), t59788, uint32_t(3)); }); });
 }
}
}
}
return undefined;
}
// nakamise 96621
Value f3585(Value K_30659, Value i_30660, Value T4_30661) { Globals& G = *now_; 
Value P14_30662 = ({ const Value t60244[] = {K_30659, T4_30661}; call(G.at6_3069, undefined, t60244, uint32_t(2)); }); Value f3_30663 = ({ const Value t60245[] = {K_30659}; call(G.near6_2235, undefined, t60245, uint32_t(1)); }); const Value t60246 = K_30659; needObject(t60246); Value L3_30664 = get(t60246, NM(171), SITE(37348)); Value s2_30665 = get(i_30660, NM(106), SITE(37349)); double n3_30666 = 6.0; double w_30667 = 3.6; Value GOODS4_30668 = listed({listed({TX(2318), listed({Value(214.0), Value(160.0), Value(90.0)})}), listed({TX(2319), listed({Value(200.0), Value(140.0), Value(80.0)})}), listed({TX(2320), listed({Value(90.0), Value(130.0), Value(190.0)})}), listed({TX(2321), listed({Value(230.0), Value(90.0), Value(80.0)})}), listed({TX(2322), listed({Value(120.0), Value(90.0), Value(150.0)})}), listed({TX(2323), listed({Value(230.0), Value(190.0), Value(110.0)})}), listed({TX(2324), listed({Value(120.0), Value(190.0), Value(210.0)})}), listed({TX(2325), listed({Value(200.0), Value(60.0), Value(60.0)})})}); Value t_30669 = ({ const Value t60247[] = {K_30659}; call(G.hourOf_2951, undefined, t60247, uint32_t(1)); }); bool open11_30670 = (less(t_30669, Value(9.0), 1) && less(t_30669, Value(19.5), 0));
{ double e_30671 = 0.0;
for (; (e_30671 < n3_30666); (e_30671 = (e_30671 + 1.0))) {
{
double a2_30672 = ((e_30671 - (n3_30666 / 2.0)) * w_30667); const Value t60250 = listOf(element(GOODS4_30668, ({ const Value t60249[] = {add(s2_30665, Value(e_30671)), Value(8.0)}; call(G.mod2_3016, undefined, t60249, uint32_t(2)); }))); Value name_30673 = element(t60250, 0.0); Value q2_30674 = element(t60250, 1.0);
(void)({ const Value t60251 = P14_30662; ({ const Value t60252[] = {Value(a2_30672), Value(0.0), Value(w_30667), Value(4.4), ({ const Value t60253[] = {listed({Value(176.0), Value(48.0), Value(40.0)})}; call(f3_30663, undefined, t60253, uint32_t(1)); })}; invoke(t60251, NM(82), SITE(37350), t60252, uint32_t(5)); }); });
if (open11_30670) {
{
(void)({ const Value t60254 = P14_30662; ({ const Value t60255[] = {Value((a2_30672 + 0.25)), Value(0.0), Value((w_30667 - 0.5)), Value(2.6), ({ const Value t60256 = K_30659; ({ const Value t60257[] = {({ const Value t60258 = K_30659; ({ const Value t60259[] = {({ const Value t60260 = L3_30664; ({ const Value t60261[] = {listed({Value(110.0), Value(80.0), Value(62.0)})}; invoke(t60260, NM(267), SITE(37351), t60261, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.25 + (0.65 * num(({ const Value t60262[] = {K_30659}; call(G.eve3_2962, undefined, t60262, uint32_t(1)); })))))}; invoke(t60258, NM(234), SITE(37352), t60259, uint32_t(3)); }); })}; invoke(t60256, NM(233), SITE(37353), t60257, uint32_t(1)); }); })}; invoke(t60254, NM(82), SITE(37354), t60255, uint32_t(5)); }); });
{ double k_30675 = 0.0;
for (; (k_30675 < 10.0); (k_30675 = (k_30675 + 1.0))) {
(void)({ const Value t60264 = P14_30662; ({ const Value t60265[] = {Value(((a2_30672 + 0.35) + (Jmod(k_30675, 5.0) * 0.58))), Value((0.5 + (0.5 * double(i32((k_30675 / 5.0)) | i32(0.0))))), Value(0.5), Value(0.36), ({ const Value t60266[] = {({ const Value t60267 = K_30659; ({ const Value t60268[] = {q2_30674, ({ Value t60271 = G.BAND_2949; element(t60271, ({ const Value t60269[] = {Value(({ double t60270 = k_30675; (t60270 + e_30671); })), Value(8.0)}; call(G.mod2_3016, undefined, t60269, uint32_t(2)); })); }), Value(0.35)}; invoke(t60267, NM(234), SITE(37355), t60268, uint32_t(3)); }); })}; call(f3_30663, undefined, t60266, uint32_t(1)); }), Value(false)}; invoke(t60264, NM(82), SITE(37356), t60265, uint32_t(6)); }); });
} }
(void)({ const Value t60272 = P14_30662; ({ const Value t60273[] = {Value((a2_30672 + 0.2)), Value(0.1), Value((w_30667 - 0.4)), Value(0.5), ({ const Value t60274[] = {listed({Value(150.0), Value(110.0), Value(76.0)})}; call(f3_30663, undefined, t60274, uint32_t(1)); })}; invoke(t60272, NM(82), SITE(37357), t60273, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t60275 = P14_30662; ({ const Value t60276[] = {Value((a2_30672 + 0.2)), Value(0.0), Value((w_30667 - 0.4)), Value(2.7), ({ const Value t60277[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(f3_30663, undefined, t60277, uint32_t(1)); })}; invoke(t60275, NM(82), SITE(37358), t60276, uint32_t(5)); }); });
(void)({ const Value t60278 = P14_30662; ({ const Value t60279[] = {({ const Value t60280 = global(NM(154), SITE(37359)); ({ const Value t60281[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w3586, "", 2, {Value(a2_30672), Value(w_30667)}, 2))}; invoke(t60280, NM(100), SITE(37360), t60281, uint32_t(2)); }); }), ({ const Value t60282[] = {K_30659, Value(0.2)}; call(G.shade7_2970, undefined, t60282, uint32_t(2)); }), Value(0.8)}; invoke(t60278, NM(246), SITE(37361), t60279, uint32_t(3)); }); });
}
}
(void)({ const Value t60283[] = {K_30659, P14_30662, Value((a2_30672 + 0.2)), Value(2.8), Value((w_30667 - 0.4)), Value(0.8), name_30673, listed({Value(250.0), Value(240.0), Value(214.0)}), made(SHAPE(529), {Value((open11_30670 ? 0.8 : 0.1)), listed({Value(150.0), Value(30.0), Value(30.0)})})}; call(G.plate3_2968, undefined, t60283, uint32_t(9)); });
(void)({ const Value t60284 = P14_30662; ({ const Value t60285[] = {listed({listed({Value((a2_30672 - 0.1)), Value(4.3)}), listed({Value((a2_30672 + 0.2)), Value(5.1)}), listed({Value(((a2_30672 + w_30667) - 0.2)), Value(5.1)}), listed({Value(((a2_30672 + w_30667) + 0.1)), Value(4.3)})}), ({ const Value t60286[] = {listed({Value(84.0), Value(92.0), Value(98.0)})}; call(f3_30663, undefined, t60286, uint32_t(1)); })}; invoke(t60284, NM(245), SITE(37362), t60285, uint32_t(2)); }); });
(void)({ const Value t60287[] = {K_30659, P14_30662, Value((a2_30672 + (w_30667 / 2.0))), Value(3.95), Value(0.5), Value(0.6), TX(2)}; call(G.chochin_2975, undefined, t60287, uint32_t(7)); });
}
} }
if (open11_30670) {
{ double e_30678 = 0.0;
for (; (e_30678 < 5.0); (e_30678 = (e_30678 + 1.0))) {
(void)({ const Value t60289[] = {K_30659, get(i_30660, NM(77), SITE(37363)), Value((num(get(i_30660, NM(108), SITE(37364))) - 0.7)), Value(({ double t60290 = (num(s2_30665) * 11.0); (t60290 + e_30678); })), Value(26.0), Value((0.6 + (0.1 * e_30678))), (truthy(Jmod(e_30678, 2.0)) ? Value(object()) : made(SHAPE(165), {({ Value t60291 = listed({TX(2326), TX(2327), TX(2328)}); element(t60291, Jmod(e_30678, 3.0)); }), ({ Value t60292 = listed({TX(2326), TX(2327), TX(2328)}); element(t60292, Jmod(e_30678, 3.0)); })}))}; call(G.goes_3073, undefined, t60289, uint32_t(7)); });
} }
}
return undefined;
}
Value w3585(const Call& c) { (void)c;  return Value(f3585(c[0], c[1], c[2])); }
// shrines 96661
Value f3589(Value K_30694, Value i_30695, Value T4_30696) { Globals& G = *now_; 
Value P14_30697 = ({ const Value t60320[] = {K_30694, T4_30696}; call(G.at6_3069, undefined, t60320, uint32_t(2)); }); Value s2_30698 = get(i_30695, NM(106), SITE(37372)); Value f3_30699 = ({ const Value t60321[] = {K_30694}; call(G.near6_2235, undefined, t60321, uint32_t(1)); }); bool red_30700 = less(({ const Value t60322 = T4_30696; ({ const Value t60323[] = {Value(1.0)}; invoke(t60322, NM(126), SITE(37373), t60323, uint32_t(1)); }); }), Value(0.4), 0); double w_30701 = (8.0 + (3.0 * num(({ const Value t60324 = T4_30696; ({ const Value t60325[] = {Value(2.0)}; invoke(t60324, NM(126), SITE(37374), t60325, uint32_t(1)); }); }))));
(void)({ const Value t60326[] = {K_30694, P14_30697, listed({listed({Value((-12.0)), Value(16.0), TX(2330)}), listed({Value((-8.0)), Value(13.0), TX(2261)}), listed({Value(9.0), Value(15.0), TX(2330)}), listed({Value(13.0), Value(18.0), TX(2330)}), listed({Value(17.0), Value(11.0), TX(2261)})}), s2_30698}; call(G.trees_3074, undefined, t60326, uint32_t(4)); });
(void)f3552(K_30694, P14_30697, 2.0, w_30701, made(SHAPE(559), {s2_30698, Value(red_30700)}));
(void)({ const Value t60327[] = {K_30694, P14_30697, Value((-7.6)), Value(5.4), (red_30700 ? G.VERM_2947 : listed({Value(150.0), Value(146.0), Value(136.0)})), made(SHAPE(560), {(less(({ const Value t60330 = T4_30696; ({ const Value t60331[] = {Value(3.0)}; invoke(t60330, NM(126), SITE(37375), t60331, uint32_t(1)); }); }), Value(0.5), 0) ? ({ Value t60329 = listed({TX(2334), TX(2335), TX(2336), TX(2337)}); element(t60329, ({ const Value t60328[] = {s2_30698, Value(4.0)}; call(G.mod2_3016, undefined, t60328, uint32_t(2)); })); }) : null), Value(1.0), Value(!red_30700)})}; call(G.torii_2973, undefined, t60327, uint32_t(6)); });
for (Walk t60332(listed({Value((-11.6)), Value((-4.0))})); t60332.next();) { Value a2_30702 = t60332.now();
(void)({ const Value t60333[] = {K_30694, P14_30697, a2_30702, Value(1.9)}; call(G.lantern_3063, undefined, t60333, uint32_t(4)); });
}
(void)({ const Value t60334 = P14_30697; ({ const Value t60335[] = {Value(12.0), Value(0.0), Value(3.0), Value(0.8), ({ const Value t60336[] = {listed({Value(160.0), Value(156.0), Value(146.0)})}; call(f3_30699, undefined, t60336, uint32_t(1)); })}; invoke(t60334, NM(82), SITE(37376), t60335, uint32_t(5)); }); });
(void)({ const Value t60337 = P14_30697; ({ const Value t60338[] = {listed({listed({listed({Value(11.8), Value(0.0)}), listed({Value(11.8), Value(2.5)})}), listed({listed({Value(15.2), Value(0.0)}), listed({Value(15.2), Value(2.5)})})}), ({ const Value t60339[] = {element(G.WOOD4_3058, 0.0)}; call(f3_30699, undefined, t60339, uint32_t(1)); }), Value(1.6)}; invoke(t60337, NM(246), SITE(37377), t60338, uint32_t(3)); }); });
(void)({ const Value t60340 = P14_30697; ({ const Value t60341[] = {listed({listed({Value(11.2), Value(2.4)}), listed({Value(13.5), Value(3.5)}), listed({Value(15.8), Value(2.4)})}), ({ const Value t60342[] = {element(G.TILE5_3057, 0.0)}; call(f3_30699, undefined, t60342, uint32_t(1)); })}; invoke(t60340, NM(245), SITE(37378), t60341, uint32_t(2)); }); });
if (((less(({ const Value t60343 = T4_30696; ({ const Value t60344[] = {Value(5.0)}; invoke(t60343, NM(126), SITE(37379), t60344, uint32_t(1)); }); }), Value(0.6), 0) && less(({ const Value t60345[] = {K_30694}; call(G.hourOf_2951, undefined, t60345, uint32_t(1)); }), Value(6.0), 1)) && less(({ const Value t60346[] = {K_30694}; call(G.hourOf_2951, undefined, t60346, uint32_t(1)); }), Value(18.0), 0))) {
(void)({ const Value t60347 = K_30694; ({ const Value t60348[] = {add(get(i_30695, NM(77), SITE(37380)), Value(1.0)), Value((num(get(i_30695, NM(108), SITE(37381))) - 0.3)), ({ Obj* t60349 = object(2); copyInto(t60349, ({ const Value t60350 = K_30694; ({ const Value t60351[] = {s2_30698}; invoke(t60350, NM(353), SITE(37382), t60351, uint32_t(1)); }); })); t60349->put(NM(114), Value(1.0)); Value{t60349}; })}; invoke(t60347, NM(125), SITE(37383), t60348, uint32_t(3)); }); });
}
return undefined;
}
Value w3589(const Call& c) { (void)c;  return Value(f3589(c[0], c[1], c[2])); }
// glow3 102024
double f3748(double o_32005, double h4_32006, Value s2_32007, Value t_31881, Value rowsOf2_31912) { Globals& G = *now_; 
double ds_32008 = std::fabs(({ double t63303 = ({ double t63302 = ({ double t63301 = ({ double t63300 = (num(s2_32007) - num(get(t_31881, NM(77), SITE(38854)))); Jmod(t63300, G.LAMPS2_297); }); (t63301 + (G.LAMPS2_297 * 1.5)); }); Jmod(t63302, G.LAMPS2_297); }); (t63303 - (G.LAMPS2_297 / 2.0)); }));
double g_32009 = 0.0;
for (Walk t63304(rowsOf2_31912); t63304.next();) { Value r_32010 = t63304.now();
(void)(g_32009 = ({ double t63305 = g_32009; (t63305 + (1.0 / (1.0 + (((Jpow((o_32005 - num(r_32010)), 2.0) + Jpow((h4_32006 - 5.2), 2.0)) + (ds_32008 * ds_32008)) / 3.2)))); }));
}
return g_32009;
}
// function 102143
Value w3757(const Call& c) { Globals& G = *now_; (void)c;   const Value e_32115 = c.fn->held_()[0]; const Value s2_32114 = c.fn->held_()[1];  Value h4_32116 = c[0]; 
return Value((equal(get(h4_32116, NM(84), SITE(38858)), e_32115) && ({ double t63309 = std::fabs((num(get(h4_32116, NM(83), SITE(38859))) - num(s2_32114))); less(Value(t63309), add(get(({ const Value t63308[] = {h4_32116}; call(G.niche_298, undefined, t63308, uint32_t(1)); }), NM(345), SITE(38860)), Value(0.2)), 0); })));
}
// tone3 102485
Value w3799(const Call& c) { (void)c;     Value q2_32456 = c[0]; 
return q2_32456;
}
// function 107283
Value w3941(const Call& c) { (void)c;     Value s2_33507 = c[0]; Value i_33508 = c[1]; 
return i_33508;
}
// roof4 107528
Value w3960(const Call& c) { Globals& G = *now_; (void)c;   const Value c0_33563 = c.fn->held_()[0]; const Value c1_33564 = c.fn->held_()[1]; const Value s2_33579 = c.fn->held_()[2]; Box* D9_33592 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* B12_33591 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* col_33590 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value tone3_33560 = c.fn->held_()[6]; Box* over21_33597 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value cut3_33562 = c.fn->held_()[8]; Box* ex_33586 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* eb_33587 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value U2_33569 = c.fn->held_()[11]; const Value V3_33561 = c.fn->held_()[12]; Box* at14_33585 = reinterpret_cast<Box*>(c.fn->held_()[13].b); const Value f3_33557 = c.fn->held_()[14];  Value r4_33600 = c[0]; Value wall4_33601 = c[1]; 
if (equal(get(r4_33600, NM(56), SITE(40614)), TX(1857))) {
return undefined;
}
Value rp_33602 = (({ Value t65899 = get(r4_33600, NM(533), SITE(40617)); !equal(t65899, ({ 0.0; undefined; })); }) ? get(r4_33600, NM(221), SITE(40615)) : f3955(get(r4_33600, NM(221), SITE(40616)), cut3_33562, c0_33563, c1_33564));
if (!truthy(rp_33602)) {
return undefined;
}
double X02_33603 = Jmax(num(get(r4_33600, NM(222), SITE(40618))), num(c0_33563)); double X12_33604 = Jmin(num(get(r4_33600, NM(223), SITE(40619))), num(c1_33564)); bool hill2_33605 = ({ Value t65900 = get(r4_33600, NM(533), SITE(40620)); !equal(t65900, ({ 0.0; undefined; })); }); Value o_33606 = (hill2_33605 ? Value(0.0) : ({ const Value t65901[] = {Value((({ Value t65902 = get(r4_33600, NM(4), SITE(40621)); (num(t65902) - num(get(s2_33579, NM(4), SITE(40622)))); }) / 2.0)), Value(0.2), Value(1.4)}; call(G.clamp4_220, undefined, t65901, uint32_t(3)); })); Value rise_33607 = get(r4_33600, NM(182), SITE(40623)); Value back5_33608 = ({ const Value t65904 = get(r4_33600, NM(533), SITE(40624)); !t65904.none() ? t65904 : Value(({ Value t65903 = add(Value((num(D9_33592->v) / 2.0)), o_33606); Jmin(num(t65903), ((1.2 * num(get(r4_33600, NM(182), SITE(40625)))) + 0.3)); })); }); Value rear2_33609 = (hill2_33605 ? back5_33608 : Value((num(add(D9_33592->v, Value((2.0 * num(o_33606))))) - num(back5_33608)))); Value bf_33610 = Value(function(w3961, "bf", 1, {Value(reinterpret_cast<uint64_t>(B12_33591), 0), o_33606, r4_33600, rise_33607, back5_33608}, 2)); Value bb_33611 = Value(function(w3962, "bb", 1, {Value(reinterpret_cast<uint64_t>(B12_33591), 0), Value(reinterpret_cast<uint64_t>(D9_33592), 0), o_33606, r4_33600, rise_33607, rear2_33609}, 2)); double g_33612 = Jhypot(num(rise_33607), num(back5_33608)); Value rc2_33613 = (hill2_33605 ? col_33590->v : ({ const Value t65909 = f3991(get(r4_33600, NM(128), SITE(40626)), tone3_33560); truthy(t65909) ? t65909 : ({ const Value t65905 = tone3_33560; ({ const Value t65906[] = {Value((num(({ Value t65907 = get(r4_33600, NM(222), SITE(40627)); add(t65907, get(r4_33600, NM(223), SITE(40628))); })) / 2.0)), ({ Value t65908 = get(r4_33600, NM(224), SITE(40629)); add(t65908, Value((0.3 * num(get(r4_33600, NM(182), SITE(40630)))))); })}; invoke(t65905, NM(919), SITE(40631), t65906, uint32_t(2)); }); }); })); Value C5_33614 = ({ const Value t65910 = get(tone3_33560, NM(243), SITE(40632)); truthy(t65910) ? t65910 : rc2_33613; }); Value uv_33615 = Value(function(w3963, "uv", 2, {r4_33600, Value(g_33612), rise_33607}, 2));
(void)({ const double t65911 = 0.0; set(over21_33597->v, NM(54), Value(t65911), SITE(40633)); t65911; });
(void)({ const double t65912 = 0.0; set(over21_33597->v, NM(860), Value(t65912), SITE(40634)); t65912; });
(void)f3994(rp_33602, bf_33610, ({ double t65913 = (num(back5_33608) / g_33612); f3989(Value(0.0), t65913, ((-num(rise_33607)) / g_33612), ex_33586, eb_33587); }), rc2_33613, U2_33569, over21_33597, f3_33557, s2_33579, V3_33561, at14_33585);
for (Walk t65914(({ const Value t65915[] = {rp_33602}; call(G.pieces2_3421, undefined, t65915, uint32_t(1)); })); t65914.next();) { Value q2_33623 = t65914.now();
(void)({ Value t65919 = ({ const Value t65916 = q2_33623; ({ const Value t65917[] = {Value(function(w3964, "", 1, {bb_33611, Value(reinterpret_cast<uint64_t>(B12_33591), 0), Value(reinterpret_cast<uint64_t>(D9_33592), 0), o_33606, r4_33600, rise_33607, rear2_33609}, 2))}; invoke(t65916, NM(16), SITE(40635), t65917, uint32_t(1)); }); }); double t65920 = G.ROOF6_3427; f3992(t65919, t65920, C5_33614, ({ double t65918 = (num(back5_33608) / g_33612); f3989(Value(0.0), t65918, (num(rise_33607) / g_33612), ex_33586, eb_33587); }), uv_33615, undefined, V3_33561, at14_33585); });
}
Value tp_33616 = ({ const Value t65921[] = {get(r4_33600, NM(221), SITE(40636)), Value((num(get(r4_33600, NM(225), SITE(40637))) - 0.02))}; call(G.span5_3403, undefined, t65921, uint32_t(2)); });
if (truthy(({ const bool t65922 = (hill2_33605 && less(back5_33608, Value(((num(D9_33592->v) / 2.0) - 0.1)), 0)); !t65922 ? Value(t65922) : tp_33616; }))) {
(void)({ Value t65925 = listed({listed({element(tp_33616, 0.0), get(r4_33600, NM(225), SITE(40638)), add(B12_33591->v, back5_33608)}), listed({element(tp_33616, 1.0), get(r4_33600, NM(225), SITE(40639)), add(B12_33591->v, back5_33608)}), listed({element(tp_33616, 1.0), get(r4_33600, NM(225), SITE(40640)), Value((num(add(B12_33591->v, D9_33592->v)) - num(back5_33608)))}), listed({element(tp_33616, 0.0), get(r4_33600, NM(225), SITE(40641)), Value((num(add(B12_33591->v, D9_33592->v)) - num(back5_33608)))})}); double t65926 = G.PLAIN4_3428; Value t65927 = ({ const Value t65924 = get(tone3_33560, NM(243), SITE(40642)); truthy(t65924) ? t65924 : ({ const Value t65923[] = {col_33590->v, Value(1.05)}; call(G.dark3_3431, undefined, t65923, uint32_t(2)); }); }); f3992(t65925, t65926, t65927, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, undefined, V3_33561, at14_33585); });
}
if (!hill2_33605) {
(void)({ Value t65929 = listed({listed({Value(X02_33603), get(r4_33600, NM(224), SITE(40643)), Value((num(B12_33591->v) - num(o_33606)))}), listed({Value(X12_33604), get(r4_33600, NM(224), SITE(40644)), Value((num(B12_33591->v) - num(o_33606)))}), listed({Value(X12_33604), get(r4_33600, NM(224), SITE(40645)), add(add(B12_33591->v, D9_33592->v), o_33606)}), listed({Value(X02_33603), get(r4_33600, NM(224), SITE(40646)), add(add(B12_33591->v, D9_33592->v), o_33606)})}); double t65930 = G.PLAIN4_3428; Value t65931 = ({ const Value t65928[] = {col_33590->v, Value(0.42)}; call(G.dark3_3431, undefined, t65928, uint32_t(2)); }); f3992(t65929, t65930, t65931, f3989(Value(0.0), (-1.0), 0.0, ex_33586, eb_33587), undefined, undefined, V3_33561, at14_33585); });
}
Value ys_33617 = ({ const Value t65938 = ({ const Value t65936 = ({ Arr* t65932 = array(1); spread(t65932, ({ const Value t65933[] = {({ const Value t65934 = get(r4_33600, NM(221), SITE(40647)); ({ const Value t65935[] = {Value(function(w3965, "", 1, {}, 2))}; invoke(t65934, NM(16), SITE(40648), t65935, uint32_t(1)); }); })}; construct(global(NM(454), SITE(40649)), t65933, uint32_t(1)); })); Value{t65932}; }); ({ const Value t65937[] = {Value(function(w3966, "", 2, {}, 2))}; invoke(t65936, NM(67), SITE(40650), t65937, uint32_t(1)); }); }); ({ const Value t65939[] = {Value(function(w3967, "", 3, {}, 2))}; invoke(t65938, NM(52), SITE(40651), t65939, uint32_t(1)); }); });
if (less(lengthOf(ys_33617, SITE(40652)), Value(2.0), 0)) {
return undefined;
}
Value lv_33618 = ({ const Value t65940 = ys_33617; ({ const Value t65941[] = {Value(function(w3968, "", 2, {r4_33600, ys_33617}, 2))}; invoke(t65940, NM(16), SITE(40653), t65941, uint32_t(1)); }); });
for (Walk t65942(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)})})); t65942.next();) { const Value t65943 = listOf(t65942.now()); Value i_33633 = element(t65943, 0.0); Value sx_33634 = element(t65943, 1.0);
{
if ((truthy(i_33633) ? less(get(r4_33600, NM(223), SITE(40654)), c1_33564, 1) : less(get(r4_33600, NM(222), SITE(40655)), c0_33563, 0))) {
continue;
}
Value inset2_33635 = (truthy(i_33633) ? get(r4_33600, NM(1708), SITE(40656)) : get(r4_33600, NM(194), SITE(40657))); bool hip_33636 = (hill2_33605 || less(inset2_33635, Value(Jmin((0.34 * num(rise_33607)), 1.7)), 1));
{ double k_33637 = 0.0;
for (; ({ double t65945 = (k_33637 + 1.0); less(Value(t65945), lengthOf(lv_33618, SITE(40658)), 0); }); (k_33637 = (k_33637 + 1.0))) {
{
const Value t65946 = listOf(element(lv_33618, k_33637)); Value ya_33638 = element(t65946, 0.0); Value a2_33639 = element(t65946, 1.0); const Value t65947 = listOf(element(lv_33618, (k_33637 + 1.0))); Value yb_33640 = element(t65947, 0.0); Value b_33641 = element(t65947, 1.0); Value q2_33642 = listed({listed({element(a2_33639, i_33633), ya_33638, Value(f3961(ya_33638, B12_33591, o_33606, r4_33600, rise_33607, back5_33608))}), listed({element(a2_33639, i_33633), ya_33638, Value(f3962(ya_33638, B12_33591, D9_33592, o_33606, r4_33600, rise_33607, rear2_33609))}), listed({element(b_33641, i_33633), yb_33640, Value(f3962(yb_33640, B12_33591, D9_33592, o_33606, r4_33600, rise_33607, rear2_33609))}), listed({element(b_33641, i_33633), yb_33640, Value(f3961(yb_33640, B12_33591, o_33606, r4_33600, rise_33607, back5_33608))})});
if (hip_33636) {
{
double h4_33643 = (num(yb_33640) - num(ya_33638)); double d_33644 = (num(sx_33634) * ({ Value t65948 = element(a2_33639, i_33633); (num(t65948) - num(element(b_33641, i_33633))); })); double e_33645 = ({ const double t65949 = Jhypot(h4_33643, d_33644); truthy(t65949) ? t65949 : 1.0; });
(void)({ double t65950 = G.ROOF6_3427; Value t65951 = f3989(Value(((num(sx_33634) * h4_33643) / e_33645)), (d_33644 / e_33645), 0.0, ex_33586, eb_33587); f3992(q2_33642, t65950, C5_33614, t65951, Value(function(w3969, "", 3, {r4_33600, Value(g_33612), rise_33607}, 2)), undefined, V3_33561, at14_33585); });
}
} else {
for (Walk t65952(listed({bf_33610, bb_33611})); t65952.next();) { Value t_33649 = t65952.now();
(void)({ Value t65958 = listed({listed({element(a2_33639, i_33633), Value((num(ya_33638) - 0.24)), ({ const Value t65953[] = {ya_33638}; call(t_33649, undefined, t65953, uint32_t(1)); })}), listed({element(a2_33639, i_33633), ya_33638, ({ const Value t65954[] = {ya_33638}; call(t_33649, undefined, t65954, uint32_t(1)); })}), listed({element(b_33641, i_33633), yb_33640, ({ const Value t65955[] = {yb_33640}; call(t_33649, undefined, t65955, uint32_t(1)); })}), listed({element(b_33641, i_33633), Value((num(yb_33640) - 0.24)), ({ const Value t65956[] = {yb_33640}; call(t_33649, undefined, t65956, uint32_t(1)); })})}); double t65959 = G.PLAIN4_3428; Value t65960 = ({ const Value t65957[] = {rc2_33613, Value(0.78)}; call(G.dark3_3431, undefined, t65957, uint32_t(2)); }); f3992(t65958, t65959, t65960, f3989(sx_33634, 0.0, 0.0, ex_33586, eb_33587), undefined, undefined, V3_33561, at14_33585); });
}
}
}
} }
if (!hip_33636) {
{
Value x_33650 = element(({ const Value t65962 = ({ const Value t65961[] = {get(s2_33579, NM(221), SITE(40659)), Value((num(get(s2_33579, NM(225), SITE(40660))) - 0.06))}; call(G.span5_3403, undefined, t65961, uint32_t(2)); }); truthy(t65962) ? t65962 : listed({get(s2_33579, NM(222), SITE(40661)), get(s2_33579, NM(223), SITE(40662))}); }), i_33633); double e_33651 = ({ Value t65963 = get(r4_33600, NM(224), SITE(40663)); Jmin(num(t65963), num(get(s2_33579, NM(225), SITE(40664)))); });
(void)({ const Value t65964[] = {listed({listed({x_33650, Value(e_33651), B12_33591->v}), listed({x_33650, Value(e_33651), add(B12_33591->v, D9_33592->v)}), listed({x_33650, Value((num(get(r4_33600, NM(225), SITE(40665))) - 0.12)), add(add(Value((num(B12_33591->v) - num(o_33606))), back5_33608), Value(0.01))}), listed({x_33650, Value((num(get(r4_33600, NM(225), SITE(40666))) - 0.12)), Value((num(add(Value((num(B12_33591->v) - num(o_33606))), back5_33608)) - 0.01))})}), x_33650, sx_33634}; call(wall4_33601, undefined, t65964, uint32_t(3)); });
}
}
}
}
return undefined;
}
// chute 109881
Value f4224(Value A3_35185, Value st4_35186, Value lit6_35187) { if (missing(lit6_35187)) lit6_35187 = listed({Value(1.0), Value(1.0), Value(1.0)}); 
Value q2_35188 = ({ Value t68529; t68529 = ({ const Value t68530 = get(st4_35186, NM(92), SITE(42437)); if (t68530.none()) goto L68528; get(t68530, NM(1772), SITE(42438)); }); L68528: t68529; }); Value me_35189 = get(get(A3_35185, NM(979), SITE(42439)), NM(846), SITE(42440));
if (((!truthy(q2_35188) || !less(get(q2_35188, NM(524), SITE(42441)), Value(0.05), 1)) || !truthy(me_35189))) {
return undefined;
}
Value gl_35190 = get(A3_35185, NM(312), SITE(42442)); Value T4_35191 = ({ const Value t68532 = A3_35185; Value t68531 = get(t68532, NM(1655), SITE(42443)); if (!truthy(t68531)) { t68531 = ({ const Value t68533 = Value(function(w4225, "", 0, {gl_35190}, 2)); call(t68533, undefined, nullptr, uint32_t(0)); }); set(t68532, NM(1655), t68531, SITE(42444)); } t68531; }); Value f3_35192 = get(q2_35188, NM(524), SITE(42445)); double r_35193 = Jmax(0.2, (num(get(q2_35188, NM(126), SITE(42446))) * num(f3_35192))); double s2_35194 = ({ double t68536 = ({ Value t68535 = ({ Value t68534 = get(get(get(A3_35185, NM(4), SITE(42447)), NM(92), SITE(42448)), NM(77), SITE(42449)); add(t68534, get(get(st4_35186, NM(92), SITE(42450)), NM(1754), SITE(42451))); }); (num(t68535) - num(get(st4_35186, NM(58), SITE(42452)))); }); (t68536 - num(get(q2_35188, NM(217), SITE(42453)))); }); Value c2_35195 = ({ const Value t68537 = get(A3_35185, NM(1432), SITE(42454)); ({ const Value t68538[] = {Value(s2_35194), ({ Value t68539 = get(get(A3_35185, NM(979), SITE(42455)), NM(84), SITE(42456)); add(t68539, Value((std::sin(num(get(q2_35188, NM(95), SITE(42457)))) * 2.0))); }), Value(Jmax((r_35193 * 0.97), num(({ Value t68540 = add(get(q2_35188, NM(182), SITE(42458)), Value(0.25)); add(t68540, Value((0.35 * num(f3_35192)))); }))))}; invoke(t68537, NM(826), SITE(42459), t68538, uint32_t(3)); }); }); Value e_35196 = get(A3_35185, NM(805), SITE(42460)); Value X_35197 = get(A3_35185, NM(1470), SITE(42461)); Value b_35198 = Value(array());
Value k_35201 = listed({({ const Value t68541 = get(A3_35185, NM(1432), SITE(42462)); ({ const Value t68542[] = {add(Value(s2_35194), get(q2_35188, NM(217), SITE(42463))), get(get(A3_35185, NM(979), SITE(42464)), NM(84), SITE(42465)), get(q2_35188, NM(182), SITE(42466))}; invoke(t68541, NM(826), SITE(42467), t68542, uint32_t(3)); }); })});
{ double i_35217 = 0.0;
for (; (i_35217 < 6.0); (i_35217 = (i_35217 + 1.0))) {
{
double t_35218 = (((i_35217 / 6.0) * M_PI) * 2.0);
(void)f4228(f4227(Value((std::cos(t_35218) * 0.92)), Value((std::sin(t_35218) * 0.92)), c2_35195, X_35197, r_35193), X_35197, k_35201, b_35198, e_35196);
}
} }
for (Walk t68544(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t68544.next();) { const Value t68545 = listOf(t68544.now()); Value x_35219 = element(t68545, 0.0); Value y_35220 = element(t68545, 1.0);
(void)({ Value t68546 = f4227(x_35219, y_35220, c2_35195, X_35197, r_35193); double t68547 = (0.5 + (num(x_35219) * 0.463)); f4226(t68546, t68547, (0.5 - (num(y_35220) * 0.463)), b_35198, e_35196); });
}
(void)({ const Value t68548 = gl_35190; ({ const Value t68549[] = {TX(2420), made(SHAPE(621), {Value(0.0), listed({Value(1.0), Value(0.0), Value(1000000.0), Value(0.0)}), ({ const Value t68550 = lit6_35187; ({ const Value t68551[] = {Value(function(w4230, "", 1, {}, 2))}; invoke(t68550, NM(16), SITE(42468), t68551, uint32_t(1)); }); })})}; invoke(t68548, NM(599), SITE(42469), t68549, uint32_t(2)); }); });
(void)({ const Value t68552 = gl_35190; ({ const Value t68553[] = {T4_35191}; invoke(t68552, NM(919), SITE(42470), t68553, uint32_t(1)); }); });
(void)({ const Value t68554 = get(gl_35190, NM(236), SITE(42471)); ({ const Value t68555[] = {element(get(get(get(get(gl_35190, NM(221), SITE(42472)), NM(1728), SITE(42473)), NM(853), SITE(42474)), NM(53), SITE(42475)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t68554, NM(1675), SITE(42476), t68555, uint32_t(4)); }); });
(void)({ const Value t68556 = gl_35190; ({ const Value t68557[] = {TX(2420), ({ const Value t68558[] = {b_35198}; construct(global(NM(510), SITE(42477)), t68558, uint32_t(1)); }), lengthOf(b_35198, SITE(42478))}; invoke(t68556, NM(790), SITE(42479), t68557, uint32_t(3)); }); });
return undefined;
}
Value w4224(const Call& c) { (void)c;  return Value(f4224(c[0], c[1], c[2])); }
// ok2 110134
Value f4266(double X_35443, Value q2_35434, Value out10_35433) { Globals& G = *now_; 
return ({ const bool t68891 = (less(Value(X_35443), get(q2_35434, NM(95), SITE(42698)), 1) && less(Value(X_35443), get(q2_35434, NM(96), SITE(42699)), 0)); !t68891 ? Value(t68891) : ({ const Value t68890[] = {get(out10_35433, NM(74), SITE(42700)), Value(X_35443), Value(14.0)}; call(G.clear_311, undefined, t68890, uint32_t(3)); }); });
}
// function 110203
Value w4275(const Call& c) { (void)c;   const Value name_35490 = c.fn->held_()[0];  Value R3_35494 = c[0]; 
return Value((truthy(element(R3_35494, name_35490)) ? 1.0 : 0.0));
}
// any2 110249
bool f4295(Value k_35608, Value S03_35568, Value S110_35569, Value w_35566) { 
return less(({ Value t69124 = ({ Value t69123 = f4293(S03_35568, k_35608, w_35566); add(t69123, f4293(Value((num(add(S03_35568, S110_35569)) / 2.0)), k_35608, w_35566)); }); add(t69124, f4293(S110_35569, k_35608, w_35566)); }), Value(0.4), 1);
}
// function 112867
Value w4350(const Call& c) { (void)c;     Value v_35932 = c[0]; 
return Value((-num(v_35932)));
}
// function 112920
Value w4356(const Call& c) { (void)c;     Value v_35989 = c[0]; 
return v_35989;
}
// P14 113744
Value f4522(double t_36924, double f3_36925, Value zz_36926, double X_36915, double N8_36914, Value r_36909, Value y_36908, Value ry_36910) { 
return listed({Value((X_36915 + ((std::cos((((t_36924 / N8_36914) * 2.0) * M_PI)) * num(r_36909)) * f3_36925))), add(y_36908, Value(((std::sin((((t_36924 / N8_36914) * 2.0) * M_PI)) * num(ry_36910)) * f3_36925))), zz_36926});
}
// function 113787
Value w4535(const Call& c) { (void)c;   Box* topH_36137 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value len2_36103 = c.fn->held_()[1]; const Value m3_37003 = c.fn->held_()[2]; const Value liftH_36135 = c.fn->held_()[3]; const Value Ol_36111 = c.fn->held_()[4];  Value __37007 = c[0]; Value i_37008 = c[1]; 
return Value((num(f4533(((num(i_37008) * 5.0) + 0.5), topH_36137, len2_36103, m3_37003, liftH_36135, Ol_36111)) / 100.0));
}
// function 116154
Value w4592(const Call& c) { (void)c;     Value v_37232 = c[0]; 
return add(v_37232, Value(((255.0 - num(v_37232)) * 0.28)));
}
// X 133775
Value f4676(Value lat2_37723, Value d_37724, Value G16_37717, double F6_37718, double hand7_37713, Value R3_37710, double off3_37720) { Globals& G = *now_; 
return ({ Value t73009 = get(G16_37717, NM(7), SITE(44944)); add(t73009, Value(((F6_37718 * ((hand7_37713 * num(add(lat2_37723, ({ const Value t73008[] = {R3_37710, get(R3_37710, NM(7), SITE(44945)), d_37724}; call(G.lay2_4102, undefined, t73008, uint32_t(3)); })))) - off3_37720)) / num(d_37724)))); });
}
Value w4676(const Call& c) { (void)c; const Value G16_37717 = c.fn->held_()[0]; const double F6_37718 = num(c.fn->held_()[1]); const double hand7_37713 = num(c.fn->held_()[2]); const Value R3_37710 = c.fn->held_()[3]; const double off3_37720 = num(c.fn->held_()[4]); return Value(f4676(c[0], c[1], G16_37717, F6_37718, hand7_37713, R3_37710, off3_37720)); }
// function 140788
Value w4725(const Call& c) { (void)c;   const Value x_38106 = c.fn->held_()[0]; const Value P14_38121 = c.fn->held_()[1];  const Value t73758 = listOf(c[0]); Value X_38145 = element(t73758, 0.0); Value Y_38146 = element(t73758, 1.0); Value n3_38147 = c[1]; 
return ({ const Value t73759 = x_38106; const Value t73760 = element(t73759, (truthy(n3_38147) ? TX(102) : TX(103))); ({ Arr* t73761 = array(1); spread(t73761, ({ const Value t73762[] = {X_38145, Value((num(Y_38146) - 0.5))}; call(P14_38121, undefined, t73762, uint32_t(2)); })); const Value t73761r = call(t73760, t73759, t73761->a, uint32_t(t73761->n)); keep(t73761); t73761r; }); });
}
// nearest 150678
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
// function 151342
Value w4831(const Call& c) { (void)c;   const Value c2_38725 = c.fn->held_()[0];  Value q2_38731 = c[0]; 
return Value(({ Value t74864 = get(q2_38731, NM(6), SITE(46290)); equal(t74864, get(c2_38725, NM(110), SITE(46291))); }));
}
// keepOld 150973
Value f4874(Value c2_38839, Box* bodily_38616, Box* OWNED2_38615, Box* FAULTS2_38558) { 
(void)({ const Value t75138 = made(SHAPE(721), {made(SHAPE(722), {get(get(c2_38839, NM(531), SITE(46594)), NM(1913), SITE(46595))}), get(c2_38839, NM(1912), SITE(46596)), ({ const Value t75136 = get(c2_38839, NM(1911), SITE(46597)); ({ const Value t75137[] = {Value(function(w4875, "", 1, {Value(reinterpret_cast<uint64_t>(bodily_38616), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_38558), 0)}, 2))}; invoke(t75136, NM(52), SITE(46598), t75137, uint32_t(1)); }); })}); set(c2_38839, NM(385), t75138, SITE(46599)); t75138; });
for (Walk t75139(OWNED2_38615->v); t75139.next();) { Value f3_38841 = t75139.now();
if (({ Value t75140 = element(c2_38839, f3_38841); !equal(t75140, ({ 0.0; undefined; })); })) {
(void)({ Value t75143 = get(c2_38839, NM(385), SITE(46601)); ({ const Value t75142 = ({ const Value t75141[] = {element(c2_38839, f3_38841)}; call(global(NM(1974), SITE(46600)), undefined, t75141, uint32_t(1)); }); put(t75143, f3_38841, t75142); t75142; }); });
}
}
return undefined;
}
// prize 152831
Value f4980(Value s2_39160, Value v_39161, Value what_39162, Value bonus_39163) { Globals& G = *now_; if (missing(what_39162)) what_39162 = TX(3021); if (missing(bonus_39163)) bonus_39163 = Value(true); 
(void)(v_39161 = Value(Jround(({ double t75953 = ({ Value t75948 = v_39161; (num(t75948) * num((truthy(bonus_39163) ? ({ Value t75947 = G.LEVELPAY_4649; element(t75947, get(s2_39160, NM(422), SITE(47340))); }) : Value(1.0)))); }); (t75953 * (truthy(({ const bool t75952 = equal(what_39162, TX(3021)); !t75952 ? Value(t75952) : ({ Value t75950; t75950 = ({ const Value t75951 = get(s2_39160, NM(2034), SITE(47341)); if (t75951.none()) goto L75949; get(t75951, NM(1918), SITE(47342)); }); L75949: t75950; }); })) ? G.CLUTCHPAY_4652 : 1.0)); }))));
if (truthy(({ const Value t75957 = ({ Value t75955; t75955 = ({ const Value t75956 = get(s2_39160, NM(2034), SITE(47343)); if (t75956.none()) goto L75954; get(t75956, NM(60), SITE(47344)); }); L75954: t75955; }); !truthy(t75957) ? t75957 : Value(equal(what_39162, TX(3021))); }))) {
(void)(v_39161 = Value(Jround(({ Value t75958 = v_39161; (num(t75958) * num(get(get(s2_39160, NM(2034), SITE(47345)), NM(60), SITE(47346)))); }))));
}
(void)f4979(s2_39160, v_39161, what_39162);
if (truthy(({ const Value t75962 = ({ const Value t75959 = get(s2_39160, NM(1959), SITE(47347)); !truthy(t75959) ? t75959 : Value(less(v_39161, Value(0.0), 1)); }); !truthy(t75962) ? t75962 : ({ const Value t75960 = listed({TX(3021), TX(3022)}); ({ const Value t75961[] = {what_39162}; invoke(t75960, NM(277), SITE(47348), t75961, uint32_t(1)); }); }); }))) {
{
double q2_39164 = ({ Value t75963 = get(get(s2_39160, NM(1959), SITE(47349)), NM(12), SITE(47350)); Jmin(num(t75963), Jround((num(v_39161) * 0.3))); });
(void)({ const Value t75964 = get(s2_39160, NM(1959), SITE(47351)); const Value t75966 = get(t75964, NM(12), SITE(47352)); const double t75967 = (num(t75966) - q2_39164); set(t75964, NM(12), Value(t75967), SITE(47353)); t75967; });
(void)f4979(s2_39160, Value((-q2_39164)), TX(3023));
if (less(get(get(s2_39160, NM(1959), SITE(47354)), NM(12), SITE(47355)), Value(0.0), 2)) {
{
(void)({ const Value t75968 = null; set(s2_39160, NM(1959), t75968, SITE(47356)); t75968; });
(void)({ const Value t75969[] = {s2_39160, TX(3024)}; call(G.note_4676, undefined, t75969, uint32_t(2)); });
}
}
}
}
return v_39161;
}
// function 153374
Value w5044(const Call& c) { Globals& G = *now_; (void)c;   const Value t_39378 = c.fn->held_()[0]; const Value s2_39376 = c.fn->held_()[1];  Value i_39389 = c[0]; 
return Value(((!equal(i_39389, Value(15.0)) && ({ Value t76766 = get(element(G.CARS4_4610, i_39389), NM(1947), SITE(48019)); less(t76766, add(t_39378, Value(1.0)), 2); })) && (less(get(element(G.CARS4_4610, i_39389), NM(2015), SITE(48020)), Value(60000.0), 0) || less(get(s2_39376, NM(64), SITE(48021)), Value(35.0), 3))));
}
// function 153374
Value w5045(const Call& c) { Globals& G = *now_; (void)c;     Value x_39390 = c[0]; Value y_39391 = c[1]; 
return Value(({ Value t76767 = get(element(G.CARS4_4610, x_39390), NM(2015), SITE(48022)); (num(t76767) - num(get(element(G.CARS4_4610, y_39391), NM(2015), SITE(48023)))); }));
}
// function 155232
Value w5144(const Call& c) { (void)c;   const Value e_39748 = c.fn->held_()[0];  Value l_39778 = c[0]; 
return (truthy(get(e_39748, NM(857), SITE(49696))) ? ({ Obj* t78381 = object(2); copyInto(t78381, l_39778); t78381->put(NM(2053), null); Value{t78381}; }) : l_39778);
}
// without3 155445
Value f5166(Value s2_39858) { Globals& G = *now_; 
Value swap3_39859 = Value(function(w5167, "swap3", 1, {}, 2)); Value e_39860 = get(s2_39858, NM(2034), SITE(50028));
(void)({ const Value t78716 = get(s2_39858, NM(1391), SITE(50029)); ({ const Value t78717[] = {swap3_39859}; invoke(t78716, NM(21), SITE(50030), t78717, uint32_t(1)); }); });
(void)f5167(get(s2_39858, NM(2026), SITE(50031)));
(void)({ const Value t78720 = ({ const Value t78718 = get(s2_39858, NM(1729), SITE(50032)); ({ const Value t78719[] = {Value(function(w5168, "", 1, {}, 2))}; invoke(t78718, NM(52), SITE(50033), t78719, uint32_t(1)); }); }); set(s2_39858, NM(1729), t78720, SITE(50034)); t78720; });
(void)({ const Value t78724 = ({ const Value t78722 = ({ const Value t78721 = get(s2_39858, NM(2031), SITE(50035)); truthy(t78721) ? t78721 : Value(array()); }); ({ const Value t78723[] = {Value(function(w5169, "", 1, {}, 2))}; invoke(t78722, NM(52), SITE(50036), t78723, uint32_t(1)); }); }); set(s2_39858, NM(2031), t78724, SITE(50037)); t78724; });
(void)({ const Value t78728 = ({ const Value t78726 = ({ const Value t78725 = get(s2_39858, NM(412), SITE(50038)); truthy(t78725) ? t78725 : Value(array()); }); ({ const Value t78727[] = {Value(function(w5170, "", 1, {}, 2))}; invoke(t78726, NM(52), SITE(50039), t78727, uint32_t(1)); }); }); set(s2_39858, NM(412), t78728, SITE(50040)); t78728; });
if (!truthy(get(get(s2_39858, NM(1925), SITE(50041)), NM(387), SITE(50042)))) {
{
(void)({ const double t78729 = 1.0; set(get(s2_39858, NM(1925), SITE(50043)), NM(387), Value(t78729), SITE(50044)); t78729; });
for (Walk t78730(listed({TX(3620), TX(3621), TX(2748), TX(3622), TX(3179), TX(866)})); t78730.next();) { Value k_39866 = t78730.now();
if (truthy(element(s2_39858, k_39866))) {
(void)({ const Value t78732 = ({ const Value t78731[] = {element(s2_39858, k_39866)}; call(G.renamed_4841, undefined, t78731, uint32_t(1)); }); put(s2_39858, k_39866, t78732); t78732; });
}
}
}
}
if (truthy(({ const Value t78739 = ({ const Value t78733 = e_39860; !truthy(t78733) ? t78733 : Value(equal(get(e_39860, NM(56), SITE(50045)), TX(3172))); }); !truthy(t78739) ? t78739 : ({ const Value t78738 = ({ const Value t78734 = G.GONE_4317; ({ const Value t78735[] = {get(e_39860, NM(910), SITE(50046))}; invoke(t78734, NM(57), SITE(50047), t78735, uint32_t(1)); }); }); truthy(t78738) ? t78738 : ({ const Value t78736 = G.GONE_4317; ({ const Value t78737[] = {get(e_39860, NM(2107), SITE(50048))}; invoke(t78736, NM(57), SITE(50049), t78737, uint32_t(1)); }); }); }); }))) {
{
(void)({ const double t78740 = 5.0; set(e_39860, NM(910), Value(t78740), SITE(50050)); t78740; });
(void)({ const double t78741 = 23.0; set(e_39860, NM(2107), Value(t78741), SITE(50051)); t78741; });
(void)({ const Value t78744 = ({ const Value t78742 = get(e_39860, NM(2100), SITE(50052)); ({ const Value t78743[] = {Value(function(w5171, "", 1, {}, 2))}; invoke(t78742, NM(16), SITE(50053), t78743, uint32_t(1)); }); }); set(e_39860, NM(2100), t78744, SITE(50054)); t78744; });
}
}
(void)({ const Value t78745 = G.TALE_4866; ({ const Value t78746[] = {s2_39858}; invoke(t78745, NM(1188), SITE(50055), t78746, uint32_t(1)); }); });
return s2_39858;
}
// sky2 156202
Value f5220(Value a2_39988, Value b_39989, Value p2_39979, double x02_39973, double y02_39974, double W8_39971, double H6_39972) { 
return ({ const Value t79277 = p2_39979; ({ const Value t79278[] = {Value(x02_39973), Value(y02_39974), Value(W8_39971), Value(H6_39972), ({ const Value t79279 = p2_39979; ({ const Value t79280[] = {Value(0.0), Value(y02_39974), Value(0.0), Value((y02_39974 + H6_39972)), listed({Value(0.0), b_39989}), listed({Value(1.0), a2_39988})}; invoke(t79279, NM(236), SITE(50498), t79280, uint32_t(6)); }); }), Value(0.0)}; invoke(t79277, NM(126), SITE(50499), t79278, uint32_t(6)); }); });
}
// function 156599
Value w5269(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_40123 = c.fn->held_()[0];  Value p2_40190 = c[0]; 
(void)({ const Value t79642[] = {p2_40190, listed({listed({Value(0.0), Value(0.15), Value(0.13), TX(3838), (truthy(get(s2_40123, NM(2175), SITE(50705))) ? TX(3853) : TX(3854))}), listed({Value(0.19), Value(0.11), Value(0.1), TX(3855), (truthy(get(s2_40123, NM(2175), SITE(50706))) ? TX(3854) : TX(3853))})})}; call(G.tins_1540, undefined, t79642, uint32_t(2)); });
return undefined;
}
// function 156613
Value w5279(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_40123 = c.fn->held_()[0];  Value p3_40200 = c[0]; 
return ({ const Value t79661[] = {p3_40200, ({ Obj* t79662 = object(3); t79662->put(NM(2177), Value(1.0)); t79662->put(NM(128), TX(3856)); copyInto(t79662, get(s2_40123, NM(2170), SITE(50715))); Value{t79662}; })}; call(G.mug_1529, undefined, t79661, uint32_t(2)); });
}
// bury 156642
Value f5285(Value m3_40223, double y_40224, Value f3_40225, double rot_40226, double sc_40227, Value p_40209, Value X_40212, Value g_40213, Value k_40211) { if (missing(rot_40226)) rot_40226 = 0.0; if (missing(sc_40227)) sc_40227 = 1.0; 
return ({ const Value t79726 = p_40209; ({ const Value t79727[] = {({ const Value t79728[] = {m3_40223}; call(X_40212, undefined, t79728, uint32_t(1)); }), add(g_40213, Value((y_40224 * num(k_40211)))), Value(function(w5286, "", 1, {f3_40225, Value(rot_40226), Value(sc_40227)}, 2))}; invoke(t79726, NM(53), SITE(50750), t79727, uint32_t(3)); }); });
}
// function 158360
Value w5412(const Call& c) { Globals& G = *now_; (void)c;   const Value t_40686 = c.fn->held_()[0]; const Value s2_40685 = c.fn->held_()[1]; const Value r_40694 = c.fn->held_()[2];  Value p2_40695 = c[0]; 
return ({ const Value t80763 = p2_40695; ({ const Value t80764[] = {Value(0.0), Value((-0.004)), Value(function(w5413, "", 1, {t_40686, s2_40685}, 2)), ({ const Value t80765[] = {r_40694, Value((-0.3)), Value(0.3)}; call(G.clamp35_4941, undefined, t80765, uint32_t(3)); })}; invoke(t80763, NM(431), SITE(51376), t80764, uint32_t(4)); }); });
}
// function 158366
Value w5416(const Call& c) { (void)c;     Value p2_40700 = c[0]; 
return ({ const Value t80774 = p2_40700; ({ const Value t80775[] = {Value(0.98), Value(0.735), Value(function(w5417, "", 1, {}, 2))}; invoke(t80774, NM(431), SITE(51382), t80775, uint32_t(3)); }); });
}
// function 159647
Value w5519(const Call& c) { (void)c;     Value p3_41049 = c[0]; 
(void)({ const Value t81960 = p3_41049; ({ const Value t81961[] = {Value((-0.012)), Value(0.0), Value(0.024), Value(0.3), TX(4045), Value(1.0), Value(0.008)}; invoke(t81960, NM(126), SITE(51989), t81961, uint32_t(7)); }); });
(void)({ const Value t81962 = p3_41049; ({ const Value t81963[] = {Value((-0.06)), Value(0.28), Value(0.12), Value(0.045), TX(1625), Value(1.0), Value(0.008)}; invoke(t81962, NM(126), SITE(51990), t81963, uint32_t(7)); }); });
return undefined;
}
// extras3 159922
Value f5539(Value c2_41087, Value where_41088, Value at14_41089) { Globals& G = *now_; 
const Value t82073 = c2_41087; needObject(t82073); Value p_41090 = get(t82073, NM(221), SITE(52046)); Value P14_41091 = get(t82073, NM(633), SITE(52047)); Value V3_41092 = get(t82073, NM(2205), SITE(52048)); Value X_41093 = get(t82073, NM(83), SITE(52049)); Value s2_41094 = get(t82073, NM(77), SITE(52050)); Value t_41095 = get(t82073, NM(122), SITE(52051)); Value k_41096 = get(V3_41092, NM(135), SITE(52052));
if (truthy(get(P14_41091, NM(924), SITE(52053)))) {
return undefined;
}
if (equal(where_41088, TX(1078))) {
{
if (truthy(get(s2_41094, NM(2227), SITE(52054)))) {
(void)({ const Value t82074[] = {add(get(P14_41091, NM(128), SITE(52055)), Value(0.56)), Value(1.06), Value(function(w5540, "", 1, {}, 2))}; call(at14_41089, undefined, t82074, uint32_t(3)); });
}
if (truthy(get(s2_41094, NM(2228), SITE(52056)))) {
(void)({ const Value t82075[] = {add(get(get(get(P14_41091, NM(53), SITE(52057)), NM(2182), SITE(52058)), NM(7), SITE(52059)), Value(1.0)), Value(0.5), Value(function(w5542, "", 1, {}, 2))}; call(at14_41089, undefined, t82075, uint32_t(3)); });
}
if (truthy(get(s2_41094, NM(2222), SITE(52060)))) {
(void)({ const Value t82076[] = {Value((num(get(P14_41091, NM(128), SITE(52061))) - 0.4)), Value((G.HIGH8_5039 - 0.02)), Value(function(w5544, "", 1, {t_41095}, 2))}; call(at14_41089, undefined, t82076, uint32_t(3)); });
}
}
}
if (equal(where_41088, TX(664))) {
{
if (truthy(get(s2_41094, NM(1728), SITE(52062)))) {
(void)({ const Value t82077 = p_41090; ({ const Value t82078[] = {({ const Value t82079[] = {Value((num(get(P14_41091, NM(183), SITE(52063))) - 0.2))}; call(X_41093, undefined, t82079, uint32_t(1)); }), Value(({ Value t82080 = get(V3_41092, NM(8), SITE(52064)); (num(t82080) - (0.04 * num(k_41096))); })), Value(function(w5546, "", 1, {}, 2))}; invoke(t82077, NM(53), SITE(52065), t82078, uint32_t(3)); }); });
}
if (truthy(({ const Value t82081 = get(s2_41094, NM(2229), SITE(52066)); !truthy(t82081) ? t82081 : Value(!truthy(get(c2_41087, NM(336), SITE(52067)))); }))) {
{
double u_41108 = Jmod((num(t_41095) * 0.02), 1.0); Value a2_41109 = ({ const Value t82082[] = {Value((num(get(P14_41091, NM(12), SITE(52068))) - 0.3)), add(get(P14_41091, NM(300), SITE(52069)), Value(0.3)), Value(u_41108)}; call(G.mix24_5031, undefined, t82082, uint32_t(3)); });
(void)({ const Value t82083 = p_41090; ({ const Value t82084[] = {({ const Value t82085[] = {a2_41109}; call(X_41093, undefined, t82085, uint32_t(1)); }), get(V3_41092, NM(8), SITE(52070)), Value(function(w5547, "", 1, {t_41095}, 2))}; invoke(t82083, NM(53), SITE(52071), t82084, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t82086 = get(s2_41094, NM(2230), SITE(52072)); !truthy(t82086) ? t82086 : Value(!truthy(get(c2_41087, NM(336), SITE(52073)))); }))) {
(void)({ const Value t82087 = p_41090; ({ const Value t82088[] = {({ const Value t82089[] = {add(get(get(get(P14_41091, NM(53), SITE(52074)), NM(1441), SITE(52075)), NM(7), SITE(52076)), Value(0.8))}; call(X_41093, undefined, t82089, uint32_t(1)); }), Value(({ Value t82090 = get(V3_41092, NM(88), SITE(52077)); (num(t82090) - (num(get(P14_41091, NM(13), SITE(52078))) * num(k_41096))); })), Value(function(w5548, "", 1, {t_41095}, 2))}; invoke(t82087, NM(53), SITE(52079), t82088, uint32_t(3)); }); });
}
}
}
return undefined;
}
Value w5539(const Call& c) { (void)c;  return Value(f5539(c[0], c[1], c[2])); }
// function 160185
Value w5555(const Call& c) { Globals& G = *now_; (void)c;     Value i_41144 = c[0]; 
return listed({Value((std::cos(((num(i_41144) * num(G.TAU74_5081)) / 6.0)) * 0.016)), Value((std::sin(((num(i_41144) * num(G.TAU74_5081)) / 6.0)) * 0.016))});
}
// view 160748
Value w5582(const Call& c) { Globals& G = *now_; (void)c;   const Value X_41218 = c.fn->held_()[0]; const double y02_41219 = num(c.fn->held_()[1]);  Value t_41223 = c[0]; 
return (less(t_41223, Value(7.6), 0) ? listed({X_41218, Value(1.0), ({ const Value t82471[] = {Value(1.45), Value(1.7), ({ const Value t82472[] = {t_41223, Value(0.0), Value(6.0)}; call(G.S19_5083, undefined, t82472, uint32_t(3)); })}; call(G.mix25_5078, undefined, t82471, uint32_t(3)); })}) : (less(t_41223, Value(13.1), 0) ? listed({({ const Value t82473[] = {Value((num(X_41218) - 0.05)), add(X_41218, Value(0.1)), ({ const Value t82474[] = {t_41223, Value(10.0), Value(11.4)}; call(G.S19_5083, undefined, t82474, uint32_t(3)); })}; call(G.mix25_5078, undefined, t82473, uint32_t(3)); }), ({ const Value t82475[] = {Value(0.36), Value((y02_41219 + 0.1)), ({ const Value t82476[] = {t_41223, Value(10.0), Value(11.4)}; call(G.S19_5083, undefined, t82476, uint32_t(3)); })}; call(G.mix25_5078, undefined, t82475, uint32_t(3)); }), ({ const Value t82477[] = {Value(4.6), Value(5.2), ({ const Value t82478[] = {t_41223, Value(10.0), Value(11.4)}; call(G.S19_5083, undefined, t82478, uint32_t(3)); })}; call(G.mix25_5078, undefined, t82477, uint32_t(3)); })}) : listed({X_41218, Value(1.0), Value(1.6)})));
}
// function 160853
Value w5610(const Call& c) { (void)c;   const Value p2_41291 = c.fn->held_()[0];  Value s2_41292 = c[0]; Value n3_41293 = c[1]; 
return ({ const Value t82669 = p2_41291; ({ const Value t82670[] = {s2_41292, Value(0.0), Value((0.2 - (num(n3_41293) * 0.045))), Value(0.036), TX(4396)}; invoke(t82669, NM(122), SITE(52372), t82670, uint32_t(5)); }); });
}
// function 161046
Value w5663(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41468 = c.fn->held_()[0]; const double t0_41460 = num(c.fn->held_()[1]); const double x02_41461 = num(c.fn->held_()[2]); const Value G16_41458 = c.fn->held_()[3];  Value p_41472 = c[0]; 
double u_41473 = ((num(t_41468) - t0_41460) / 0.28);
if ((u_41473 < 1.0)) {
(void)({ const Value t82887 = p_41472; ({ const Value t82888[] = {f5660(t_41468, x02_41461, G16_41458, t0_41460), Value(((0.39 * (1.0 - (u_41473 * u_41473))) - 0.03)), Value(function(w5664, "", 1, {t_41468}, 2)), Value(0.035)}; invoke(t82887, NM(431), SITE(52536), t82888, uint32_t(4)); }); });
} else {
(void)({ const Value t82889[] = {p_41472, f5660(t_41468, x02_41461, G16_41458, t0_41460), made(SHAPE(915), {Value(1.0), t_41468}), Value((0.006 * std::sin((num(t_41468) * 31.0))))}; call(G.dropped_5110, undefined, t82889, uint32_t(4)); });
}
return undefined;
}
// function 161687
Value w5815(const Call& c) { (void)c;   const Value t_42031 = c.fn->held_()[0]; const double X_42027 = num(c.fn->held_()[1]); const Value y_42035 = c.fn->held_()[2]; const Value down5_42032 = c.fn->held_()[3]; const Value HITS_42030 = c.fn->held_()[4]; const double F6_42026 = num(c.fn->held_()[5]);  Value p_42036 = c[0]; 
if (less(t_42031, Value(1.7), 0)) {
(void)({ const Value t83930 = p_42036; ({ const Value t83931[] = {Value((X_42027 + 0.1)), y_42035, Value(function(w5816, "", 1, {}, 2)), Value((less(t_42031, Value(0.75), 1) ? ((-0.12) * num(down5_42032)) : ({ double t83936 = (0.035 * std::sin(((num(t_42031) - 0.16) * 60.0))); (t83936 * num(({ const Value t83932 = global(NM(14), SITE(53191)); ({ Arr* t83933 = array(1); spread(t83933, ({ const Value t83934 = HITS_42030; ({ const Value t83935[] = {Value(function(w5817, "", 1, {t_42031}, 2))}; invoke(t83934, NM(16), SITE(53192), t83935, uint32_t(1)); }); })); const Value t83933r = invoke(t83932, NM(288), SITE(53193), t83933->a, uint32_t(t83933->n)); keep(t83933); t83933r; }); }))); })))}; invoke(t83930, NM(431), SITE(53194), t83931, uint32_t(4)); }); });
} else {
{
(void)({ const Value t83937 = p_42036; ({ const Value t83938[] = {Value((X_42027 + 0.1)), Value((F6_42026 + 0.02)), Value(function(w5818, "", 1, {}, 2)), Value((-0.12))}; invoke(t83937, NM(431), SITE(53195), t83938, uint32_t(4)); }); });
(void)({ const Value t83939 = p_42036; ({ const Value t83940[] = {Value((X_42027 + 0.1)), y_42035, Value(function(w5819, "", 1, {}, 2))}; invoke(t83939, NM(431), SITE(53196), t83940, uint32_t(3)); }); });
}
}
return undefined;
}
// read 500
Value w6162(const Call& c) { Globals& G = *now_; (void)c;     const Value t87830 = listOf(c[0]); Value k_43306 = element(t87830, 0.0); Value name_43307 = element(t87830, 1.0); Value unit3_43308 = element(t87830, 2.0); Value dec_43309 = element(t87830, 3.0); Value top2_43310 = element(t87830, 4.0); Value t87831 = element(t87830, 5.0); if (t87831.undef()) t87831 = Value(0.0); Value warn_43311 = t87831; Value t87832 = element(t87830, 6.0); if (t87832.undef()) t87832 = Value(0.0); Value alarm_43312 = t87832; Value t87833 = element(t87830, 7.0); if (t87833.undef()) t87833 = Value(0.0); Value low9_43313 = t87833; Value t87834 = element(t87830, 8.0); if (t87834.undef()) t87834 = Value(1.0); Value mul_43314 = t87834; 
if (!truthy(element(get(G.U_21, NM(554), SITE(56961)), unit3_43308))) {
return listed({k_43306, name_43307, unit3_43308, dec_43309, top2_43310, warn_43311, alarm_43312, low9_43313, mul_43314, Value(0.0)});
}

return listed({k_43306, name_43307, ({ const Value t87835 = G.U_21; ({ const Value t87836[] = {unit3_43308}; invoke(t87835, NM(64), SITE(56962), t87836, uint32_t(1)); }); }), ({ const Value t87837 = G.U_21; ({ const Value t87838[] = {unit3_43308, dec_43309}; invoke(t87837, NM(2438), SITE(56963), t87838, uint32_t(2)); }); }), f6163(top2_43310, unit3_43308), ({ const Value t87839 = warn_43311; !truthy(t87839) ? t87839 : f6163(warn_43311, unit3_43308); }), ({ const Value t87840 = alarm_43312; !truthy(t87840) ? t87840 : f6163(alarm_43312, unit3_43308); }), (truthy(({ const Value t87841 = low9_43313; truthy(t87841) ? t87841 : element(element(get(G.U_21, NM(554), SITE(56964)), unit3_43308), 2.0); })) ? f6163(low9_43313, unit3_43308) : Value(0.0)), Value((num(mul_43314) * num(element(element(get(G.U_21, NM(554), SITE(56965)), unit3_43308), 0.0)))), ({ const Value t87842 = element(element(get(G.U_21, NM(554), SITE(56966)), unit3_43308), 2.0); truthy(t87842) ? t87842 : Value(0.0); })});
}
// function 539
Value w6172(const Call& c) { (void)c;     Value i_43343 = c[0]; 
return get(i_43343, NM(128), SITE(57003));
}
// classics 1068
Value w6253(const Call& c) { (void)c;     const Value t88600 = c[0]; needObject(t88600); Value clk2_43684 = get(t88600, NM(2479), SITE(57635)); Value mix40_43685 = get(t88600, NM(588), SITE(57636)); Value clamp52_43686 = get(t88600, NM(1481), SITE(57637)); Value oilP2_43687 = get(t88600, NM(2480), SITE(57638)); Value oilT2_43688 = get(t88600, NM(2322), SITE(57639)); Value water5_43689 = get(t88600, NM(1471), SITE(57640)); Value fuel2_43690 = get(t88600, NM(441), SITE(57641)); Value press3_43691 = get(t88600, NM(2109), SITE(57642)); Value volt2_43692 = get(t88600, NM(2481), SITE(57643)); Value num22_43693 = get(t88600, NM(2482), SITE(57644)); Value TAU87_43694 = get(t88600, NM(2483), SITE(57645)); Value U2_43695 = get(t88600, NM(859), SITE(57646)); Value bodyOf3_43696 = get(t88600, NM(1909), SITE(57647)); 
Value DIN3_43697 = made(SHAPE(1085), {Value(0.56), Value(0.13), Value(0.9)}); Value SANS3_43698 = made(SHAPE(1085), {Value(0.6), Value(0.15), Value(1.0)}); Value TALL9_43699 = made(SHAPE(1085), {Value(0.48), Value(0.16), Value(0.8)}); Value LEAN4_43700 = ({ Obj* t88601 = object(2); copyInto(t88601, SANS3_43698); t88601->put(NM(2484), Value(0.14)); Value{t88601}; }); Value ITAL_43701 = made(SHAPE(1085), {Value(0.56), Value(0.12), Value(0.95)}); Value SOFT8_43702 = made(SHAPE(1086), {Value(0.6), Value(0.13), Value(1.0), TX(82)}); Value WIDE14_43703 = made(SHAPE(1085), {Value(0.74), Value(0.13), Value(0.5)}); Value LEAN0_43704 = made(SHAPE(1087), {Value(0.52), Value(0.14), Value(0.9), Value(0.2)});

Value TOP13_43706 = made(SHAPE(1088), {Value(220.0), Value(280.0), Value(220.0), Value(260.0), Value(260.0), Value(280.0), Value(220.0), Value(240.0), Value(240.0), Value(260.0), Value(260.0), Value(260.0), Value(360.0), Value(300.0), Value(360.0), Value(320.0), Value(300.0), Value(220.0), Value(220.0), Value(260.0), Value(240.0)});

Value W0_43709 = TX(5121); double PI42_43710 = (M_PI / 4.0);

Value figured_43714 = Value(function(w6260, "figured", 6, {SANS3_43698, clk2_43684, mix40_43685, U2_43695}, 2));

return listed({made(SHAPE(1089), {Value(1.5), TX(3235), TX(5122), made(SHAPE(1090), {Value((-69.0)), Value(27.0), Value(58.0), Value((-128.0)), Value(128.0)}), Value(function(w6268, "back", 3, {DIN3_43697, U2_43695, TOP13_43706, bodyOf3_43696, figured_43714, LEAN0_43704}, 0)), Value(function(w6269, "live", 4, {fuel2_43690, oilP2_43687, water5_43689, num22_43693, clk2_43684, SOFT8_43702, TOP13_43706, bodyOf3_43696, clamp52_43686, U2_43695}, 0))}), made(SHAPE(1091), {Value(1.56), TX(3235), TX(5123), Value(function(w6271, "max", 1, {}, 2)), made(SHAPE(1092), {Value((-56.0)), Value(0.0), Value(86.0), Value((-140.0)), Value(118.0), Value(function(w6272, "bend", 1, {}, 2))}), Value(function(w6273, "back", 3, {LEAN4_43700}, 0)), Value(function(w6274, "live", 4, {clamp52_43686, press3_43691, U2_43695, oilT2_43688, oilP2_43687, water5_43689}, 0))}), made(SHAPE(1093), {Value(1.62), TX(3235), TX(5122), made(SHAPE(1090), {Value(90.0), Value((-14.0)), Value(58.0), Value((-126.0)), Value(126.0)}), TX(5124), Value(function(w6276, "back", 3, {DIN3_43697, U2_43695, clk2_43684, TOP13_43706, bodyOf3_43696, figured_43714, LEAN0_43704}, 0)), Value(function(w6277, "live", 4, {fuel2_43690, water5_43689, DIN3_43697, num22_43693, U2_43695, clk2_43684, TOP13_43706, bodyOf3_43696, clamp52_43686}, 0))}), made(SHAPE(1094), {Value(1.46), TX(3235), TX(5125), TX(5122), Value(function(w6278, "max", 1, {}, 2)), made(SHAPE(1090), {Value((-40.0)), Value(0.0), Value(84.0), Value((-140.0)), Value(128.0)}), listed({listed({Value(72.0), Value((-63.0))}), listed({Value(118.0), Value((-46.0))}), listed({Value(96.0), Value((-5.0))}), listed({Value(71.0), Value(47.0)}), listed({Value(118.0), Value(37.0)})}), Value(function(w6279, "back", 2, {ITAL_43701}, 0)), Value(function(w6281, "live", 4, {oilT2_43688, water5_43689, fuel2_43690, oilP2_43687, volt2_43692, ITAL_43701}, 0))}), made(SHAPE(1089), {Value(1.5), TX(3235), TX(5123), made(SHAPE(1090), {Value((-68.0)), Value((-12.0)), Value(62.0), Value((-132.0)), Value(118.0)}), Value(function(w6283, "back", 3, {TALL9_43699, U2_43695, TOP13_43706, bodyOf3_43696, figured_43714, LEAN0_43704}, 0)), Value(function(w6285, "live", 4, {press3_43691, oilP2_43687, water5_43689, fuel2_43690, clamp52_43686, TALL9_43699, num22_43693, clk2_43684, TOP13_43706, bodyOf3_43696, U2_43695}, 0))}), made(SHAPE(1095), {Value(1.66), TX(3235), TX(5122), made(SHAPE(1090), {Value(0.0), Value((-8.0)), Value(70.0), Value((-135.0)), Value(120.0)}), listed({listed({Value((-101.0)), Value((-38.0))}), listed({Value((-101.0)), Value(12.0)}), listed({Value((-139.0)), Value((-38.0))}), listed({Value((-139.0)), Value(12.0)}), listed({Value(101.0), Value((-38.0))}), listed({Value(139.0), Value((-38.0))})}), Value(function(w6287, "back", 3, {ITAL_43701}, 0)), Value(function(w6289, "live", 4, {water5_43689, oilP2_43687, fuel2_43690, oilT2_43688, volt2_43692, num22_43693, ITAL_43701}, 0))}), made(SHAPE(1096), {Value(1.44), TX(3235), TX(5122), Value(1000.0), made(SHAPE(1090), {Value((-34.0)), Value((-14.0)), Value(66.0), Value((-118.0)), Value(118.0)}), Value(function(w6291, "back", 2, {SOFT8_43702, clk2_43684}, 0)), Value(function(w6292, "live", 4, {fuel2_43690, clk2_43684, clamp52_43686, volt2_43692, SOFT8_43702}, 0))}), made(SHAPE(1097), {Value(1.62), TX(3235), TX(5126), made(SHAPE(1090), {Value(60.0), Value((-14.0)), Value(55.0), Value((-112.0)), Value(112.0)}), listed({Value((-135.0)), Value(135.0)}), Value(function(w6293, "back", 3, {DIN3_43697, U2_43695, clk2_43684, TOP13_43706, bodyOf3_43696, figured_43714, LEAN0_43704}, 0)), Value(function(w6294, "live", 4, {fuel2_43690, water5_43689, clk2_43684, clamp52_43686, num22_43693, DIN3_43697, TOP13_43706, bodyOf3_43696, U2_43695}, 0))}), made(SHAPE(1098), {Value(1.62), TX(3235), TX(5123), made(SHAPE(1090), {Value(97.0), Value((-38.0)), Value(52.0), Value((-124.0)), Value(124.0)}), listed({listed({Value((-62.0)), TX(5127)}), listed({Value(0.0), TX(5128)}), listed({Value(62.0), TX(5129)})}), Value(function(w6295, "back", 3, {SANS3_43698, U2_43695, clk2_43684, TOP13_43706, bodyOf3_43696, figured_43714, LEAN0_43704}, 0)), Value(function(w6297, "live", 4, {clk2_43684, clamp52_43686, water5_43689, fuel2_43690, oilP2_43687, oilT2_43688, volt2_43692, SANS3_43698, SOFT8_43702, TOP13_43706, bodyOf3_43696, U2_43695}, 0))}), made(SHAPE(1091), {Value(1.5), TX(3235), TX(3025), Value(function(w6299, "max", 0, {}, 2)), made(SHAPE(1090), {Value(0.0), Value((-2.0)), Value(78.0), Value((-220.0)), Value(88.0)}), Value(function(w6300, "back", 3, {TAU87_43694}, 0)), Value(function(w6301, "live", 4, {U2_43695, oilT2_43688, water5_43689, fuel2_43690, clamp52_43686, num22_43693}, 0))}), made(SHAPE(1099), {Value(1.56), TX(3235), TX(5123), Value(1000.0), made(SHAPE(1090), {Value(0.0), Value((-34.0)), Value(58.0), Value((-128.0)), Value(128.0)}), TX(5130), Value(function(w6303, "back", 3, {SANS3_43698, U2_43695, clk2_43684, TOP13_43706, bodyOf3_43696, figured_43714, LEAN0_43704}, 0)), Value(function(w6304, "live", 4, {clk2_43684, clamp52_43686, fuel2_43690, water5_43689, oilP2_43687, volt2_43692, U2_43695, num22_43693, SANS3_43698, TOP13_43706, bodyOf3_43696}, 0))}), made(SHAPE(1100), {Value(1.6), TX(3235), TX(5122), Value(1000.0), made(SHAPE(1090), {Value((-89.0)), Value((-4.0)), Value(58.0), Value((-126.0)), Value(126.0)}), Value(113.0), Value(function(w6305, "back", 3, {LEAN4_43700, U2_43695, clk2_43684, TOP13_43706, bodyOf3_43696, figured_43714, LEAN0_43704}, 0)), Value(function(w6307, "live", 4, {clk2_43684, clamp52_43686, water5_43689, fuel2_43690, LEAN4_43700, SOFT8_43702, TOP13_43706, bodyOf3_43696, U2_43695}, 0))}), made(SHAPE(1101), {Value(1.96), TX(3235), TX(5122), Value(function(w6308, "max", 0, {}, 2)), made(SHAPE(1090), {Value((-110.0)), Value(2.0), Value(64.0), Value((-125.0)), Value(125.0)}), listed({listed({Value(110.0), Value((-44.0)), TX(5131)}), listed({Value(154.0), Value((-44.0)), TX(5132)}), listed({Value(110.0), Value(22.0), TX(3837)}), listed({Value(154.0), Value(22.0), TX(5133)})}), Value(function(w6309, "back", 3, {TALL9_43699, TAU87_43694, U2_43695, TOP13_43706, bodyOf3_43696, figured_43714, LEAN0_43704}, 0)), Value(function(w6310, "live", 4, {fuel2_43690, water5_43689, oilP2_43687, clamp52_43686, TAU87_43694, clk2_43684, SOFT8_43702, TOP13_43706, bodyOf3_43696, U2_43695}, 0))}), made(SHAPE(1102), {Value(1.9), TX(3235), TX(5123), Value(100.0), Value(function(w6312, "max", 1, {}, 2)), made(SHAPE(1090), {Value(40.0), Value((-6.0)), Value(56.0), Value((-132.0)), Value(132.0)}), listed({listed({Value(139.0), Value((-56.0)), TX(5131)}), listed({Value(139.0), Value((-6.0)), TX(5134)}), listed({Value(139.0), Value(44.0), TX(3837)})}), Value(function(w6313, "back", 3, {figured_43714, U2_43695, clk2_43684, TOP13_43706, bodyOf3_43696}, 0)), Value(function(w6316, "live", 4, {fuel2_43690, water5_43689, oilP2_43687, clk2_43684, clamp52_43686, SOFT8_43702, TOP13_43706, bodyOf3_43696, U2_43695}, 0))}), made(SHAPE(1103), {Value(1.5), TX(3235), TX(5122), Value(function(w6318, "max", 0, {}, 2)), Value(100.0), made(SHAPE(1090), {Value(70.0), Value((-30.0)), Value(60.0), Value((-122.0)), Value(122.0)}), listed({listed({Value((-116.0)), Value(72.0), TX(5135)}), listed({Value((-62.0)), Value(72.0), TX(3837)}), listed({Value(62.0), Value(72.0), TX(5131)}), listed({Value(116.0), Value(72.0), TX(5136)})}), Value(function(w6319, "back", 3, {DIN3_43697, U2_43695, TAU87_43694, TOP13_43706, bodyOf3_43696, figured_43714, LEAN0_43704}, 0)), Value(function(w6320, "live", 4, {water5_43689, oilP2_43687, fuel2_43690, TAU87_43694, clk2_43684, SOFT8_43702, TOP13_43706, bodyOf3_43696, clamp52_43686, U2_43695}, 0))}), made(SHAPE(1102), {Value(1.86), TX(3235), TX(5126), Value(1000.0), Value(function(w6322, "max", 0, {}, 2)), made(SHAPE(1090), {Value((-98.0)), Value(6.0), Value(58.0), Value((-126.0)), Value(126.0)}), listed({listed({Value(125.0), Value((-30.0)), TX(5132), TX(932), TX(1891)}), listed({Value(125.0), Value(48.0), TX(5131), TX(1893), TX(1623)})}), Value(function(w6323, "back", 3, {figured_43714, U2_43695, clk2_43684, TOP13_43706, bodyOf3_43696}, 0)), Value(function(w6324, "live", 4, {water5_43689, fuel2_43690, clk2_43684, clamp52_43686, SANS3_43698, SOFT8_43702, TOP13_43706, bodyOf3_43696, U2_43695}, 0))}), made(SHAPE(1102), {Value(2.0), TX(3235), TX(5126), Value(1000.0), Value(function(w6327, "max", 0, {}, 2)), made(SHAPE(1090), {Value(104.0), Value((-8.0)), Value(58.0), Value((-122.0)), Value(122.0)}), listed({listed({Value((-164.0)), Value(14.0), TX(1893), TX(1623), TX(5131)}), listed({Value((-112.0)), Value(4.0), TX(932), TX(1891), TX(5132)})}), Value(function(w6328, "back", 3, {figured_43714, U2_43695, clk2_43684, TOP13_43706, bodyOf3_43696}, 0)), Value(function(w6329, "live", 4, {fuel2_43690, water5_43689, clk2_43684, clamp52_43686, SANS3_43698, SOFT8_43702, TOP13_43706, bodyOf3_43696, U2_43695}, 0))}), made(SHAPE(1104), {Value(1.46), TX(1966), listed({TX(5137), Value(9.0)}), TX(5126), Value(1000.0), made(SHAPE(1090), {Value(38.0), Value(0.0), Value(82.0), Value((-128.0)), Value(128.0)}), Value(function(w6332, "back", 3, {DIN3_43697, clk2_43684}, 0)), Value(function(w6334, "live", 4, {num22_43693, U2_43695, DIN3_43697, fuel2_43690, water5_43689, clamp52_43686, clk2_43684}, 0))}), made(SHAPE(1105), {Value(1.8), TX(3235), TX(5126), Value(1000.0), Value(function(w6336, "max", 0, {}, 2)), made(SHAPE(1090), {Value(0.0), Value((-8.0)), Value(66.0), Value((-128.0)), Value(128.0)}), listed({Value((-122.0)), Value(8.0), Value(43.0)}), listed({Value(122.0), Value(8.0), Value(43.0)}), Value(function(w6337, "back", 3, {figured_43714, U2_43695, clk2_43684}, 0)), Value(function(w6339, "live", 4, {water5_43689, fuel2_43690, oilP2_43687, clk2_43684, clamp52_43686, SANS3_43698, SOFT8_43702, U2_43695}, 0))}), made(SHAPE(1106), {Value(1.5), TX(3235), TX(3025), Value(1000.0), Value(function(w6342, "max", 0, {}, 2)), made(SHAPE(1090), {Value(0.0), Value((-2.0)), Value(86.0), Value((-140.0)), Value(140.0)}), Value(function(w6343, "back", 3, {LEAN4_43700}, 0)), Value(function(w6344, "live", 4, {water5_43689, fuel2_43690, clamp52_43686, LEAN4_43700, num22_43693, U2_43695}, 0))}), made(SHAPE(1106), {Value(1.7), TX(3235), TX(5122), Value(1000.0), Value(function(w6346, "max", 0, {}, 2)), made(SHAPE(1090), {Value((-48.0)), Value(0.0), Value(82.0), Value((-140.0)), Value(130.0)}), Value(function(w6347, "back", 3, {clk2_43684, SANS3_43698, U2_43695}, 0)), Value(function(w6348, "live", 4, {SANS3_43698, clk2_43684, clamp52_43686}, 0))}), made(SHAPE(1107), {Value(1.68), TX(3235), TX(5126), Value(1000.0), Value(function(w6349, "max", 0, {}, 2)), made(SHAPE(1090), {Value((-76.0)), Value((-12.0)), Value(64.0), Value((-134.0)), Value(134.0)}), listed({Value(78.0), Value((-12.0)), Value(62.0)}), listed({Value(0.0), Value(72.0), Value(196.0), Value(27.0)}), Value(function(w6350, "back", 3, {figured_43714, U2_43695}, 0)), Value(function(w6351, "live", 4, {fuel2_43690, clamp52_43686, water5_43689, clk2_43684, U2_43695}, 0))}), made(SHAPE(1102), {Value(1.9), TX(3235), TX(5126), Value(1000.0), Value(function(w6353, "max", 0, {}, 2)), made(SHAPE(1090), {Value((-66.0)), Value(6.0), Value(54.0), Value((-128.0)), Value(126.0)}), listed({listed({Value((-139.0)), Value(30.0)}), listed({Value(139.0), Value(30.0)}), listed({Value((-17.0)), Value((-66.0))}), listed({Value(17.0), Value((-66.0))})}), Value(function(w6354, "back", 3, {figured_43714, U2_43695, clk2_43684, TOP13_43706, bodyOf3_43696}, 0)), Value(function(w6356, "live", 4, {oilT2_43688, volt2_43692, water5_43689, fuel2_43690, clk2_43684, clamp52_43686, SANS3_43698, TOP13_43706, bodyOf3_43696, U2_43695}, 0))}), made(SHAPE(1105), {Value(1.76), TX(3235), TX(5122), Value(1000.0), Value(function(w6358, "max", 0, {}, 2)), made(SHAPE(1090), {Value(0.0), Value((-4.0)), Value(70.0), Value((-162.0)), Value(118.0)}), listed({Value((-120.0)), Value(14.0), Value(46.0)}), listed({Value(126.0), Value(10.0), Value(48.0)}), Value(function(w6359, "back", 3, {SANS3_43698, figured_43714, U2_43695, clk2_43684}, 0)), Value(function(w6360, "live", 4, {clk2_43684, clamp52_43686, fuel2_43690, SOFT8_43702, U2_43695}, 0))}), made(SHAPE(1102), {Value(1.94), TX(3235), TX(5126), Value(1000.0), Value(function(w6362, "max", 1, {}, 2)), made(SHAPE(1090), {Value(58.0), Value(2.0), Value(55.0), Value((-132.0)), Value(118.0)}), listed({listed({Value((-146.0)), Value(6.0)}), listed({Value(146.0), Value(6.0)})}), Value(function(w6363, "back", 3, {figured_43714, U2_43695, clk2_43684, TOP13_43706, bodyOf3_43696}, 0)), Value(function(w6364, "live", 4, {water5_43689, fuel2_43690, oilP2_43687, volt2_43692, clk2_43684, clamp52_43686, press3_43691, SANS3_43698, SOFT8_43702, TOP13_43706, bodyOf3_43696, U2_43695}, 0))}), made(SHAPE(1108), {Value(1.82), TX(3235), TX(5122), Value(1000.0), Value(function(w6367, "max", 1, {}, 2)), made(SHAPE(1090), {Value(76.0), Value(2.0), Value(82.0), Value((-180.0)), Value(90.0)}), listed({listed({Value((-44.0)), Value((-20.0)), TX(5138), TX(5139)}), listed({Value((-44.0)), Value(12.0), TX(5140), TX(5135)}), listed({Value((-44.0)), Value(44.0), TX(5141), TX(3837)})}), Value(function(w6368, "back", 3, {U2_43695, clk2_43684, SANS3_43698}, 0)), Value(function(w6370, "live", 4, {water5_43689, clamp52_43686, clk2_43684}, 0))}), made(SHAPE(1106), {Value(1.74), TX(3235), TX(5122), Value(1000.0), Value(function(w6372, "max", 0, {}, 2)), made(SHAPE(1090), {Value((-66.0)), Value((-2.0)), Value(82.0), Value((-135.0)), Value(135.0)}), Value(function(w6373, "back", 3, {clk2_43684, SANS3_43698, U2_43695}, 0)), Value(function(w6375, "live", 4, {clk2_43684, clamp52_43686}, 0))}), made(SHAPE(1102), {Value(1.92), TX(3235), TX(5126), Value(100.0), Value(function(w6377, "max", 0, {}, 2)), made(SHAPE(1090), {Value(58.0), Value(4.0), Value(55.0), Value((-125.0)), Value(125.0)}), listed({listed({Value((-146.0)), Value((-28.0)), TX(3837), TX(4038), TX(5142), Value(26.0)}), listed({Value((-146.0)), Value(40.0), TX(5135), TX(4038), TX(5143), Value(26.0)}), listed({Value(146.0), Value((-28.0)), TX(3837), TX(10), TX(5144), Value(26.0)}), listed({Value(146.0), Value(40.0), TX(5145), TX(10), TX(4600), Value(26.0)}), listed({Value(0.0), Value(64.0), TX(2), TX(1893), TX(1623), Value(19.0)})}), Value(function(w6378, "back", 3, {figured_43714, U2_43695, clk2_43684, TOP13_43706, bodyOf3_43696}, 0)), Value(function(w6380, "live", 4, {oilT2_43688, water5_43689, oilP2_43687, clamp52_43686, press3_43691, fuel2_43690, clk2_43684, SANS3_43698, SOFT8_43702, TOP13_43706, bodyOf3_43696, U2_43695}, 0))}), made(SHAPE(1102), {Value(1.98), TX(3235), TX(5126), Value(100.0), Value(function(w6383, "max", 1, {}, 2)), made(SHAPE(1090), {Value(57.0), Value(14.0), Value(53.0), Value((-118.0)), Value(118.0)}), listed({listed({Value((-146.0)), Value((-34.0)), TX(5129), TX(5144), TX(5146), Value(25.0)}), listed({Value((-146.0)), Value(32.0), TX(3837), TX(4038), TX(5142), Value(25.0)}), listed({Value(0.0), Value((-48.0)), TX(2), TX(10), TX(5144), Value(20.0)}), listed({Value(146.0), Value((-34.0)), TX(5135), TX(4038), TX(5143), Value(25.0)}), listed({Value(146.0), Value(32.0), TX(5131), TX(1893), TX(1623), Value(25.0)})}), Value(function(w6384, "back", 3, {figured_43714, U2_43695, clk2_43684, TOP13_43706, bodyOf3_43696}, 0)), Value(function(w6386, "live", 4, {volt2_43692, oilT2_43688, oilP2_43687, water5_43689, fuel2_43690, clk2_43684, clamp52_43686, SANS3_43698, SOFT8_43702, TOP13_43706, bodyOf3_43696, U2_43695}, 0))}), made(SHAPE(1101), {Value(1.98), TX(3235), TX(5126), Value(function(w6389, "max", 0, {}, 2)), made(SHAPE(1090), {Value(74.0), Value(8.0), Value(50.0), Value(90.0), Value(360.0)}), listed({listed({Value(0.0), Value((-22.0)), TX(3035), TX(1831)}), listed({Value((-25.6)), Value(51.0), TX(1622), TX(5147)}), listed({Value(0.0), Value(51.0), TX(40), TX(4600)}), listed({Value(25.6), Value(51.0), TX(5134), TX(5143)}), listed({Value(150.0), Value((-23.0)), TX(5148), TX(5144)}), listed({Value(150.0), Value(37.0), TX(5149), TX(5150)})}), Value(function(w6390, "back", 3, {clk2_43684, U2_43695}, 0)), Value(function(w6393, "live", 4, {clamp52_43686, volt2_43692, fuel2_43690, water5_43689, clk2_43684, SANS3_43698, U2_43695}, 0))}), made(SHAPE(1102), {Value(1.92), TX(3235), TX(5126), Value(1000.0), Value(function(w6395, "max", 1, {}, 2)), made(SHAPE(1090), {Value((-58.0)), Value(6.0), Value(56.0), Value((-140.0)), Value(116.0)}), listed({listed({Value((-146.0)), Value((-26.0)), TX(3837), TX(10), TX(5144)}), listed({Value((-146.0)), Value(40.0), TX(5129), TX(5144), TX(5146)}), listed({Value(146.0), Value((-26.0)), TX(5132), TX(932), TX(1891)}), listed({Value(146.0), Value(40.0), TX(5131), TX(1893), TX(1623)})}), Value(function(w6396, "back", 3, {figured_43714, U2_43695, clk2_43684, TOP13_43706, bodyOf3_43696}, 0)), Value(function(w6397, "live", 4, {oilP2_43687, volt2_43692, water5_43689, fuel2_43690, clk2_43684, clamp52_43686, SANS3_43698, SOFT8_43702, TOP13_43706, bodyOf3_43696, U2_43695}, 0))}), made(SHAPE(1102), {Value(1.9), TX(3235), TX(5126), Value(1000.0), Value(function(w6400, "max", 1, {}, 2)), made(SHAPE(1090), {Value(54.0), Value(12.0), Value(52.0), Value((-112.0)), Value(112.0)}), listed({listed({Value((-104.0)), Value(64.0), Value(1.0), TX(1893), TX(1623)}), listed({Value(104.0), Value(64.0), Value((-1.0)), TX(932), TX(1891)})}), Value(function(w6401, "back", 3, {figured_43714, U2_43695, clk2_43684, TOP13_43706, bodyOf3_43696}, 0)), Value(function(w6403, "live", 4, {fuel2_43690, water5_43689, clk2_43684, clamp52_43686, SANS3_43698, SOFT8_43702, TOP13_43706, bodyOf3_43696, U2_43695}, 0))}), made(SHAPE(1101), {Value(1.72), TX(3235), TX(5126), Value(function(w6406, "max", 1, {}, 2)), made(SHAPE(1090), {Value((-60.0)), Value(8.0), Value(58.0), Value((-146.0)), Value(146.0)}), listed({listed({Value((-138.0)), Value(34.0), TX(1893), TX(1623)}), listed({Value(138.0), Value(34.0), TX(932), TX(1891)}), listed({Value(0.0), Value((-52.0)), TX(10), TX(5151)})}), Value(function(w6407, "back", 3, {figured_43714, U2_43695, clk2_43684, TOP13_43706, bodyOf3_43696}, 0)), Value(function(w6409, "live", 4, {fuel2_43690, water5_43689, oilP2_43687, clk2_43684, clamp52_43686, SANS3_43698, SOFT8_43702, TOP13_43706, bodyOf3_43696, U2_43695}, 0))}), made(SHAPE(1102), {Value(1.86), TX(3235), TX(5126), Value(100.0), Value(function(w6412, "max", 1, {}, 2)), made(SHAPE(1090), {Value(56.0), Value((-6.0)), Value(56.0), Value((-126.0)), Value(126.0)}), listed({listed({Value((-136.0)), Value(50.0)}), listed({Value(136.0), Value(50.0)})}), Value(function(w6413, "back", 3, {figured_43714, U2_43695, clk2_43684, TOP13_43706, bodyOf3_43696}, 0)), Value(function(w6415, "live", 4, {water5_43689, fuel2_43690, clk2_43684, clamp52_43686, SANS3_43698, TOP13_43706, bodyOf3_43696, U2_43695}, 0))}), made(SHAPE(1109), {Value(1.72), TX(3235), TX(5126), Value(100.0), made(SHAPE(1090), {Value(60.0), Value((-4.0)), Value(54.0), Value((-106.0)), Value(126.0)}), listed({listed({Value((-133.0)), Value((-40.0))}), listed({Value((-133.0)), Value(28.0)}), listed({Value(133.0), Value((-40.0))}), listed({Value(133.0), Value(28.0)})}), Value(function(w6418, "back", 3, {figured_43714, U2_43695, clk2_43684, TOP13_43706, bodyOf3_43696}, 0)), Value(function(w6420, "live", 4, {oilP2_43687, fuel2_43690, oilT2_43688, water5_43689, clk2_43684, clamp52_43686, SANS3_43698, SOFT8_43702, TOP13_43706, bodyOf3_43696, U2_43695}, 0))}), made(SHAPE(1102), {Value(1.9), TX(3235), TX(5123), Value(1000.0), Value(function(w6423, "max", 1, {}, 2)), made(SHAPE(1090), {Value((-67.0)), Value(6.0), Value(58.0), Value((-139.0)), Value(113.0)}), listed({listed({Value((-180.0)), Value((-38.0)), Value(1.0), TX(5152), TX(5144), TX(1622)}), listed({Value((-180.0)), Value(37.0), Value(1.0), TX(5153), TX(5154), TX(5155)}), listed({Value(180.0), Value((-38.0)), Value((-1.0)), TX(5154), TX(10), TX(3837)}), listed({Value(180.0), Value(37.0), Value((-1.0)), TX(1623), TX(1893), TX(5131)})}), Value(function(w6424, "back", 3, {figured_43714, clk2_43684, TOP13_43706, bodyOf3_43696, U2_43695}, 0)), Value(function(w6426, "live", 4, {volt2_43692, water5_43689, oilP2_43687, fuel2_43690, clk2_43684, clamp52_43686, SOFT8_43702, TOP13_43706, bodyOf3_43696, U2_43695}, 0))}), made(SHAPE(1102), {Value(1.86), TX(3235), TX(5126), Value(1000.0), Value(function(w6429, "max", 1, {}, 2)), made(SHAPE(1090), {Value(62.0), Value(14.0), Value(57.0), Value((-110.0)), Value(110.0)}), listed({listed({Value((-150.0)), Value(30.0), Value(1.0), TX(1893), TX(1623), TX(5131)}), listed({Value(150.0), Value(30.0), Value((-1.0)), TX(932), TX(1891), TX(5132)})}), Value(function(w6430, "back", 3, {clk2_43684, figured_43714, U2_43695}, 0)), Value(function(w6432, "live", 4, {fuel2_43690, water5_43689, clk2_43684, clamp52_43686, SANS3_43698, SOFT8_43702, U2_43695}, 0))}), made(SHAPE(1096), {Value(1.58), TX(3235), TX(5122), Value(1000.0), made(SHAPE(1090), {Value(72.0), Value(8.0), Value(52.0), Value((-132.0)), Value(132.0)}), Value(function(w6435, "back", 3, {figured_43714, SOFT8_43702, U2_43695, Value(PI42_43710), TOP13_43706, bodyOf3_43696}, 0)), Value(function(w6436, "live", 4, {clamp52_43686, fuel2_43690, W0_43709, SOFT8_43702, clk2_43684, TOP13_43706, bodyOf3_43696, U2_43695}, 0))})});
}
// live 2159
Value w6344(const Call& c) { (void)c;   const Value water5_43689 = c.fn->held_()[0]; const Value fuel2_43690 = c.fn->held_()[1]; const Value clamp52_43686 = c.fn->held_()[2]; const Value LEAN4_43700 = c.fn->held_()[3]; const Value num22_43693 = c.fn->held_()[4]; const Value U2_43695 = c.fn->held_()[5];  Value p_44317 = c[0]; Value S37_44318 = c[1]; Value D9_44319 = c[2]; Value v_44320 = c[3]; 
Value t_44321 = get(v_44320, NM(122), SITE(58568)); bool hot3_44322 = ({ Value t90174 = get(v_44320, NM(0), SITE(58569)); less(t90174, get(S37_44318, NM(1097), SITE(58570)), 1); });
if (truthy(get(v_44320, NM(101), SITE(58571)))) {
{
(void)({ const Value t90179 = listed({listed({Value((-122.0)), ({ const Value t90175[] = {t_44321}; call(water5_43689, undefined, t90175, uint32_t(1)); }), Value(less(({ const Value t90176[] = {t_44321}; call(water5_43689, undefined, t90176, uint32_t(1)); }), Value(0.92), 1))}), listed({Value(122.0), ({ const Value t90177[] = {t_44321, D9_44319}; call(fuel2_43690, undefined, t90177, uint32_t(2)); }), Value(less(({ const Value t90178[] = {t_44321, D9_44319}; call(fuel2_43690, undefined, t90178, uint32_t(2)); }), Value(0.12), 0))})}); ({ const Value t90180[] = {Value(function(w6345, "", 1, {clamp52_43686, p_44317}, 2))}; invoke(t90179, NM(21), SITE(58572), t90180, uint32_t(1)); }); });
if (hot3_44322) {
(void)({ const Value t90181 = p_44317; ({ const Value t90182[] = {Value(0.0), Value((-2.0)), Value(50.0), Value(3.0), TX(5502)}; invoke(t90181, NM(47), SITE(58573), t90182, uint32_t(5)); }); });
}
}
}
(void)({ const Value t90183 = p_44317; ({ const Value t90184[] = {get(v_44320, NM(35), SITE(58574)), Value(0.0), Value((-14.0)), Value(30.0), ({ const Value t90185 = v_44320; ({ const Value t90186[] = {(hot3_44322 ? TX(5188) : TX(265)), TX(5523)}; invoke(t90185, NM(239), SITE(58575), t90186, uint32_t(2)); }); }), ({ Obj* t90187 = object(2); copyInto(t90187, LEAN4_43700); t90187->put(NM(2462), Value(34.0)); Value{t90187}; })}; invoke(t90183, NM(2507), SITE(58576), t90184, uint32_t(6)); }); });
(void)({ const Value t90188[] = {p_44317, get(v_44320, NM(899), SITE(58577)), Value(0.0), Value(24.0), Value(21.0), TX(4071), Value(56.0)}; call(num22_43693, undefined, t90188, uint32_t(7)); });
(void)({ const Value t90189 = p_44317; ({ const Value t90190[] = {get(U2_43695, NM(115), SITE(58578)), Value(0.0), Value(40.0), Value(7.4), TX(5521)}; invoke(t90189, NM(596), SITE(58579), t90190, uint32_t(5)); }); });
{
Value w_44327 = ({ const Value t90191 = p_44317; ({ const Value t90192[] = {S37_44318, Value(({ Value t90193 = get(v_44320, NM(0), SITE(58580)); Jmin(num(t90193), num(get(S37_44318, NM(288), SITE(58581)))); }))}; invoke(t90191, NM(1385), SITE(58582), t90192, uint32_t(2)); }); }); double c2_44328 = std::cos(num(w_44327)); double s2_44329 = std::sin(num(w_44327));
(void)({ const Value t90194 = p_44317; ({ const Value t90195[] = {TX(5295), Value(4.0), Value((c2_44328 * 47.0)), Value(((-2.0) + (s2_44329 * 47.0))), Value((c2_44328 * 84.0)), Value(((-2.0) + (s2_44329 * 84.0)))}; invoke(t90194, NM(48), SITE(58583), t90195, uint32_t(6)); }); });
}
return undefined;
}
// tape2 2458
Value f6369(Value s2_44510, Value x_44511, Value y_44512, double w_44513, Value p_44503) { if (missing(w_44513)) w_44513 = 40.0; 
if (((6.0 * num(get(p_44503, NM(135), SITE(58855)))) <= 5.0)) {
{
Value k_44514 = element(made(SHAPE(1143), {TX(5615), TX(5616), TX(204)}), s2_44510);
if (truthy(k_44514)) {
(void)({ const Value t90684 = p_44503; ({ const Value t90685[] = {k_44514, (equal(s2_44510, TX(5614)) ? x_44511 : add(x_44511, Value(10.0))), (equal(s2_44510, TX(5614)) ? add(y_44512, Value(4.0)) : Value((num(y_44512) - 15.4))), Value((8.6 / num(get(p_44503, NM(135), SITE(58856))))), TX(5617)}; invoke(t90684, NM(379), SITE(58857), t90685, uint32_t(5)); }); });
}
return undefined;
}
}
(void)({ const Value t90686 = p_44503; ({ const Value t90687[] = {Value((num(x_44511) - (w_44513 / 2.0))), Value((num(y_44512) - 4.6)), Value(w_44513), Value(9.2), Value(1.0), TX(5325), TX(5364), Value(0.5)}; invoke(t90686, NM(82), SITE(58858), t90687, uint32_t(8)); }); });
(void)({ const Value t90688 = p_44503; ({ const Value t90689[] = {s2_44510, x_44511, y_44512, Value(6.0), TX(5617), made(SHAPE(1144), {TX(5618), Value(700.0), Value((w_44513 - 5.0)), Value(5.0)})}; invoke(t90688, NM(596), SITE(58859), t90689, uint32_t(6)); }); });
return undefined;
}
// live 3074
Value w6426(const Call& c) { (void)c; Value self = c.self;  const Value volt2_43692 = c.fn->held_()[0]; const Value water5_43689 = c.fn->held_()[1]; const Value oilP2_43687 = c.fn->held_()[2]; const Value fuel2_43690 = c.fn->held_()[3]; const Value clk2_43684 = c.fn->held_()[4]; const Value clamp52_43686 = c.fn->held_()[5]; const Value SOFT8_43702 = c.fn->held_()[6]; const Value TOP13_43706 = c.fn->held_()[7]; const Value bodyOf3_43696 = c.fn->held_()[8]; const Value U2_43695 = c.fn->held_()[9];  Value p_44906 = c[0]; Value S37_44907 = c[1]; Value D9_44908 = c[2]; Value v_44909 = c[3]; 
Value t_44910 = get(v_44909, NM(122), SITE(59375)); Value N8_44911 = TX(5121); Value hub2_44912 = TX(5448); Value x_44913 = get(p_44906, NM(7), SITE(59376));
(void)({ const Value t91594 = listed({({ const Value t91590[] = {t_44910}; call(volt2_43692, undefined, t91590, uint32_t(1)); }), ({ const Value t91591[] = {t_44910}; call(water5_43689, undefined, t91591, uint32_t(1)); }), ({ const Value t91592[] = {t_44910}; call(oilP2_43687, undefined, t91592, uint32_t(1)); }), ({ const Value t91593[] = {t_44910, D9_44908}; call(fuel2_43690, undefined, t91593, uint32_t(2)); })}); ({ const Value t91595[] = {Value(function(w6427, "", 2, {clk2_43684, clamp52_43686, p_44906, N8_44911, self}, 2))}; invoke(t91594, NM(21), SITE(59377), t91595, uint32_t(1)); }); });
(void)({ const Value t91601 = listed({listed({TX(5198), ({ const Value t91596 = get(v_44909, NM(101), SITE(59378)); !truthy(t91596) ? t91596 : Value(!!truthy(get(t_44910, NM(2521), SITE(59379)))); })}), listed({TX(5473), ({ const Value t91597 = get(v_44909, NM(101), SITE(59380)); !truthy(t91597) ? t91597 : Value(!truthy(get(t_44910, NM(2321), SITE(59381)))); })}), listed({TX(5473), ({ const Value t91600 = ({ const Value t91598 = get(v_44909, NM(101), SITE(59382)); !truthy(t91598) ? t91598 : get(t_44910, NM(2321), SITE(59383)); }); !truthy(t91600) ? t91600 : Value(less(({ const Value t91599 = get(t_44910, NM(2480), SITE(59384)); truthy(t91599) ? t91599 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5473), Value(!!truthy(get(t_44910, NM(552), SITE(59385))))})}); ({ const Value t91602[] = {Value(function(w6428, "", 2, {p_44906}, 2))}; invoke(t91601, NM(21), SITE(59386), t91602, uint32_t(1)); }); });
(void)f6254(p_44906, get(v_44909, NM(899), SITE(59387)), Value(67.0), Value((-11.0)), 9.6, 3.0, undefined, undefined, SOFT8_43702);
(void)({ Value t91605 = get(v_44909, NM(35), SITE(59388)); f6254(p_44906, t91605, Value(67.0), Value(48.0), 12.0, 1.0, ({ const Value t91603 = v_44909; ({ const Value t91604[] = {TX(5156), TX(5585)}; invoke(t91603, NM(239), SITE(59389), t91604, uint32_t(2)); }); }), undefined, SOFT8_43702); });
for (Walk t91606(listed({listed({Value(67.0), ({ const Value t91608[] = {Value(((-118.0) + (236.0 * num(f6259(v_44909, f6255(D9_44908, TOP13_43706, bodyOf3_43696), clamp52_43686, U2_43695)))))}; call(clk2_43684, undefined, t91608, uint32_t(1)); })}), listed({Value((-67.0)), ({ const Value t91609 = p_44906; ({ const Value t91610[] = {S37_44907, get(v_44909, NM(0), SITE(59390))}; invoke(t91609, NM(1385), SITE(59391), t91610, uint32_t(2)); }); })})})); t91606.next();) { const Value t91607 = listOf(t91606.now()); Value X_44925 = element(t91607, 0.0); Value w_44926 = element(t91607, 1.0);
{
(void)({ const Value t91611 = p_44906; ({ const Value t91612[] = {X_44925, Value(6.0), w_44926, TX(5178), Value(55.0), Value(4.4), N8_44911, Value(0.0)}; invoke(t91611, NM(552), SITE(59392), t91612, uint32_t(8)); }); });
(void)({ const Value t91613 = p_44906; ({ const Value t91614[] = {X_44925, Value(6.0), add(w_44926, Value(M_PI)), TX(934), Value(17.0), Value(3.6), TX(5325), Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t91613, NM(552), SITE(59393), t91614, uint32_t(9)); }); });
(void)({ const Value t91615 = p_44906; ({ const Value t91616[] = {X_44925, Value(6.0), Value(10.5), hub2_44912}; invoke(t91615, NM(231), SITE(59394), t91616, uint32_t(4)); }); });
(void)({ const Value t91617 = p_44906; ({ const Value t91618[] = {X_44925, Value(6.0), Value(10.5), Value(0.8), TX(5157)}; invoke(t91617, NM(47), SITE(59395), t91618, uint32_t(5)); }); });
}
}
return undefined;
}
// X 5705
Value w6628(const Call& c) { (void)c;     Value f3_46044 = c[0]; 
return Value(((-112.0) + (206.0 * num(f3_46044))));
}
// spoken 6713
Value w6737(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_46538 = c[0]; Value L3_46539 = c[1]; Value v_46540 = c[2]; 
double y_46541 = (num(get(L3_46539, NM(1869), SITE(62406))) - 21.0); const Value t95963 = listOf(get(self, NM(2532), SITE(62407))); Value g_46542 = element(t95963, 0.0); Value s2_46543 = element(t95963, 1.0); const Value t95964 = listOf(get(L3_46539, NM(2545), SITE(62408))); Value a2_46544 = element(t95964, 0.0); Value b_46545 = element(t95964, 1.0);
(void)({ const Value t95965 = TX(2431); set(x_46538, NM(1738), t95965, SITE(62409)); t95965; });
if (truthy(({ const Value t95966 = g_46542; !truthy(t95966) ? t95966 : b_46545; }))) {
{
(void)({ const Value t95969 = ({ const Value t95967[] = {({ const Value t95968[] = {Value((num(get(a2_46544, NM(126), SITE(62410))) * 0.46)), Value(18.0), Value(30.0)}; call(G.clamp2_96, undefined, t95968, uint32_t(3)); }), Value(600.0)}; call(G.F_31, undefined, t95967, uint32_t(2)); }); set(x_46538, NM(24), t95969, SITE(62411)); t95969; });
(void)({ const Value t95970 = get(G.C_30, NM(857), SITE(62412)); set(x_46538, NM(25), t95970, SITE(62413)); t95970; });
(void)({ const Value t95971 = TX(11); set(x_46538, NM(28), t95971, SITE(62414)); t95971; });
(void)({ const Value t95972 = x_46538; ({ const Value t95973[] = {Value(toStr(get(v_46540, NM(35), SITE(62415)))), Value((num(({ Value t95974 = get(a2_46544, NM(235), SITE(62416)); add(t95974, get(b_46545, NM(235), SITE(62417))); })) / 2.0)), Value((y_46541 + 4.0))}; invoke(t95972, NM(29), SITE(62418), t95973, uint32_t(3)); }); });
}
} else {
if (truthy(g_46542)) {
{
(void)({ const Value t95976 = ({ const Value t95975[] = {Value(24.0), Value(600.0)}; call(G.F_31, undefined, t95975, uint32_t(2)); }); set(x_46538, NM(24), t95976, SITE(62419)); t95976; });
(void)({ const Value t95977 = get(G.C_30, NM(857), SITE(62420)); set(x_46538, NM(25), t95977, SITE(62421)); t95977; });
(void)({ const Value t95978 = TX(12); set(x_46538, NM(28), t95978, SITE(62422)); t95978; });
(void)({ const Value t95979 = x_46538; ({ const Value t95980[] = {Value(toStr(get(v_46540, NM(35), SITE(62423)))), Value((({ Value t95981 = get(L3_46539, NM(1058), SITE(62424)); (num(t95981) - num(get(L3_46539, NM(345), SITE(62425)))); }) + 2.0)), Value(y_46541)}; invoke(t95979, NM(29), SITE(62426), t95980, uint32_t(3)); }); });
}
}
}
if (truthy(s2_46543)) {
{
(void)({ const Value t95983 = ({ const Value t95982[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t95982, uint32_t(2)); }); set(x_46538, NM(24), t95983, SITE(62427)); t95983; });
(void)({ const Value t95984 = get(G.C_30, NM(250), SITE(62428)); set(x_46538, NM(25), t95984, SITE(62429)); t95984; });
(void)({ const Value t95985 = TX(9); set(x_46538, NM(28), t95985, SITE(62430)); t95985; });
double X_46546 = ({ Value t95987 = ({ Value t95986 = get(L3_46539, NM(1058), SITE(62431)); add(t95986, get(L3_46539, NM(345), SITE(62432))); }); (num(t95987) - (truthy(get(self, NM(30), SITE(62433))) ? 0.0 : 7.0)); });
(void)({ const Value t95988 = x_46538; ({ const Value t95989[] = {get(v_46540, NM(2516), SITE(62434)), Value(X_46546), Value(y_46541)}; invoke(t95988, NM(29), SITE(62435), t95989, uint32_t(3)); }); });
(void)({ Value t95991 = get(v_46540, NM(899), SITE(62436)); Value t95992 = ({ const Value t95990[] = {Value(22.0), Value(600.0)}; call(G.F_31, undefined, t95990, uint32_t(2)); }); f4(x_46538, t95991, Value(X_46546), Value((y_46541 - 11.0)), t95992, get(G.C_30, NM(37), SITE(62437)), undefined); });
}
}
(void)({ const Value t95993 = TX(12); set(x_46538, NM(28), t95993, SITE(62438)); t95993; });
return undefined;
}
// fits3 6801
double f6746(Value s3_46593, Value x_46586, double room8_46590) { Globals& G = *now_; 
(void)({ const Value t96092 = ({ const Value t96091[] = {Value(13.0), Value(600.0)}; call(G.F_31, undefined, t96091, uint32_t(2)); }); set(x_46586, NM(24), t96092, SITE(62565)); t96092; });
return Jmin(13.0, ((13.0 * room8_46590) / num(get(({ const Value t96093 = x_46586; ({ const Value t96094[] = {s3_46593}; invoke(t96093, NM(26), SITE(62566), t96094, uint32_t(1)); }); }), NM(27), SITE(62567)))));
}
// mixed 7546
Value f6844(Value day17_46968, Value night11_46969, Value tone3_46959, Value glow3_46960) { Globals& G = *now_; 
Value q2_46970 = ({ const Value t96845[] = {({ const Value t96846[] = {day17_46968}; call(G.rgb_152, undefined, t96846, uint32_t(1)); })}; call(tone3_46959, undefined, t96845, uint32_t(1)); });
if ((!truthy(night11_46969) || less(glow3_46960, Value(0.02), 0))) {
return q2_46970;
}
Value n3_46971 = ({ const Value t96847[] = {night11_46969}; call(G.rgb_152, undefined, t96847, uint32_t(1)); });
return ({ const Value t96848 = q2_46970; ({ const Value t96849[] = {Value(function(w6845, "", 2, {n3_46971, glow3_46960}, 2))}; invoke(t96848, NM(16), SITE(63269), t96849, uint32_t(1)); }); });
}
// open 8020
Value w6892(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t97512 = c[0]; needObject(t97512); Value t97513 = get(t97512, NM(101), SITE(63907)); if (t97513.undef()) t97513 = Value(true); Value on13_47260 = t97513; Value state4_47261 = get(t97512, NM(520), SITE(63908)); Value chips_47262 = get(t97512, NM(2584), SITE(63909)); 
if (!truthy(on13_47260)) {
{ try {
(void)({ Value t97516; t97516 = ({ const Value t97517 = get(self, NM(1960), SITE(63910)); if (t97517.none()) goto L97515; ({ const Value t97518[] = {made(SHAPE(528), {Value(false)})}; invoke(t97517, NM(2585), SITE(63911), t97518, uint32_t(1)); }); }); L97515: t97516; });
}
 catch (Thrown& t97514) { (void)t97514; 
} }
}
(void)({ const Value t97519 = state4_47261; set(self, NM(520), t97519, SITE(63912)); t97519; });
(void)({ const Value t97520 = chips_47262; set(self, NM(2584), t97520, SITE(63913)); t97520; });
if (truthy(get(self, NM(1878), SITE(63914)))) {
return undefined;
}
(void)({ const bool t97521 = true; set(self, NM(1878), Value(t97521), SITE(63915)); t97521; });
(void)({ const Value t97523 = ({ const Value t97522 = on13_47260; !truthy(t97522) ? t97522 : Value(!!truthy(get(self, NM(80), SITE(63916)))); }); set(self, NM(101), t97523, SITE(63917)); t97523; });

(void)f6893(TX(6431), Value(function(w6896, "", 1, {self}, 2)));
(void)f6893(TX(4967), Value(function(w6897, "", 1, {self}, 2)));
(void)({ const Value t97524[] = {TX(6431), Value(function(w6898, "", 1, {self}, 2))}; call(global(NM(2355), SITE(63918)), undefined, t97524, uint32_t(2)); });
(void)({ const Value t97525[] = {TX(6432), Value(function(w6899, "", 1, {self}, 2))}; call(global(NM(2355), SITE(63919)), undefined, t97525, uint32_t(2)); });
(void)({ const Value t97526 = global(NM(5), SITE(63920)); ({ const Value t97527[] = {TX(6433), Value(function(w6900, "", 0, {self}, 2)), Value(true)}; invoke(t97526, NM(2355), SITE(63921), t97527, uint32_t(3)); }); });
(void)({ const Value t97528 = global(NM(5), SITE(63922)); ({ const Value t97529[] = {TX(6434), Value(function(w6901, "", 0, {self}, 2))}; invoke(t97528, NM(2355), SITE(63923), t97529, uint32_t(2)); }); });
(void)({ const Value t97530[] = {TX(6435), Value(function(w6902, "", 0, {self}, 2))}; call(global(NM(2355), SITE(63924)), undefined, t97530, uint32_t(2)); });
Value gl_47264 = TX(2);
{ try {
Value g_47274 = ({ const Value t97534 = ({ const Value t97532 = global(NM(5), SITE(63925)); ({ const Value t97533[] = {TX(18)}; invoke(t97532, NM(39), SITE(63926), t97533, uint32_t(1)); }); }); ({ const Value t97535[] = {TX(6436)}; invoke(t97534, NM(41), SITE(63927), t97535, uint32_t(1)); }); }); Value e_47275 = ({ const Value t97536 = g_47274; ({ const Value t97537[] = {TX(6437)}; invoke(t97536, NM(2586), SITE(63928), t97537, uint32_t(1)); }); });
(void)(gl_47264 = ({ Value t97542 = add(Value(toStr(({ const Value t97538 = g_47274; ({ const Value t97539[] = {(truthy(e_47275) ? get(e_47275, NM(2587), SITE(63929)) : Value(7937.0))}; invoke(t97538, NM(2588), SITE(63930), t97539, uint32_t(1)); }); }))), TX(6438)); add(t97542, ({ const Value t97540 = g_47274; ({ const Value t97541[] = {Value(3379.0)}; invoke(t97540, NM(2588), SITE(63931), t97541, uint32_t(1)); }); })); }));
(void)({ Value t97544; t97544 = ({ const Value t97547 = ({ const Value t97545 = g_47274; ({ const Value t97546[] = {TX(6439)}; invoke(t97545, NM(2586), SITE(63932), t97546, uint32_t(1)); }); }); if (t97547.none()) goto L97543; invoke(t97547, NM(2589), SITE(63933), nullptr, uint32_t(0)); }); L97543: t97544; });
}
 catch (Thrown& t97531) { (void)t97531; 
(void)(gl_47264 = TX(203));
} }
(void)({ const Value t97548 = self; ({ const Value t97549[] = {TX(2750), made(SHAPE(1204), {get(global(NM(2424), SITE(63934)), NM(2593), SITE(63935)), global(NM(9), SITE(63936)), global(NM(10), SITE(63937)), global(NM(1112), SITE(63938)), get(global(NM(2424), SITE(63939)), NM(2594), SITE(63940)), gl_47264, get(global(NM(2424), SITE(63941)), NM(2595), SITE(63942))})}; invoke(t97548, NM(2034), SITE(63943), t97549, uint32_t(2)); }); });
(void)({ const Value t97555 = ({ const Value t97553 = ({ const Value t97551 = ({ const Value t97550[] = {TX(6440)}; call(global(NM(1208), SITE(63944)), undefined, t97550, uint32_t(1)); }); ({ const Value t97552[] = {Value(function(w6903, "", 1, {}, 2))}; invoke(t97551, NM(1219), SITE(63945), t97552, uint32_t(1)); }); }); ({ const Value t97554[] = {Value(function(w6904, "", 1, {self}, 2))}; invoke(t97553, NM(1219), SITE(63946), t97554, uint32_t(1)); }); }); ({ const Value t97556[] = {Value(function(w6905, "", 0, {}, 2))}; invoke(t97555, NM(2596), SITE(63947), t97556, uint32_t(1)); }); });
return undefined;
}
// function 8032
Value w6894(const Call& c) { (void)c;   const Value o_47267 = c.fn->held_()[0]; const Value f3_47266 = c.fn->held_()[1];  Value a2_47268 = restArgs(c, 0); 
(void)({ Arr* t97561 = array(1); spread(t97561, a2_47268); const Value t97561r = call(o_47267, undefined, t97561->a, uint32_t(t97561->n)); keep(t97561); t97561r; });
{ try {
(void)({ const Value t97563[] = {({ const Value t97566 = ({ const Value t97564 = a2_47268; ({ const Value t97565[] = {Value(function(w6895, "", 1, {}, 2))}; invoke(t97564, NM(16), SITE(63952), t97565, uint32_t(1)); }); }); ({ const Value t97567[] = {TX(197)}; invoke(t97566, NM(17), SITE(63953), t97567, uint32_t(1)); }); })}; call(f3_47266, undefined, t97563, uint32_t(1)); });
}
 catch (Thrown& t97562) { (void)t97562; 
} }
return undefined;
}
// edges 9055
Value w7008(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_47812 = c[0]; 
Value e_47813 = get(self, NM(187), SITE(65009));
if (less(e_47813, Value(0.02), 0)) {
return undefined;
}
const Value t98839 = K_47812; needObject(t98839); Value c2_47814 = get(t98839, NM(128), SITE(65010)); Value f3_47815 = get(t98839, NM(181), SITE(65011)); Value dz_47816 = get(t98839, NM(285), SITE(65012)); Value PX_47817 = get(t98839, NM(296), SITE(65013)); Value world_47818 = get(t98839, NM(119), SITE(65014)); Value s2_47819 = get(t98839, NM(77), SITE(65015)); Value L3_47820 = get(t98839, NM(171), SITE(65016)); Value css12_47821 = get(t98839, NM(233), SITE(65017)); Value mixc16_47822 = get(t98839, NM(234), SITE(65018)); Value bot_47823 = get(t98839, NM(294), SITE(65019)); Value box10_47824 = get(t98839, NM(82), SITE(65020)); Value right_47825 = get(t98839, NM(300), SITE(65021)); Value yh_47826 = get(t98839, NM(612), SITE(65022)); double w_47827 = (num(right_47825) - num(get(box10_47824, NM(7), SITE(65023)))); double B12_47828 = Jmin(110.0, (w_47827 * 0.2)); Value leaf4_47829 = (truthy(get(get(K_47812, NM(120), SITE(65032)), NM(453), SITE(65033))) ? listed({Value(60.0), Value(60.0), Value(58.0)}) : ({ const Value t98840[] = {({ const Value t98841 = L3_47820; ({ const Value t98842[] = {({ const Value t98843 = K_47812; ({ const Value t98844[] = {({ const Value t98848 = ({ const Value t98845 = K_47812; ({ const Value t98846[] = {get(({ Value t98847 = get(K_47812, NM(372), SITE(65024)); element(t98847, get(get(K_47812, NM(120), SITE(65025)), NM(376), SITE(65026))); }), NM(1406), SITE(65027))}; invoke(t98845, NM(939), SITE(65028), t98846, uint32_t(1)); }); }); truthy(t98848) ? t98848 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t98843, NM(350), SITE(65029), t98844, uint32_t(1)); }); })}; invoke(t98841, NM(267), SITE(65030), t98842, uint32_t(1)); }); }), get(L3_47820, NM(78), SITE(65031)), Value(0.2)}; call(mixc16_47822, undefined, t98840, uint32_t(3)); })); double sm_47830 = (std::fabs(num(get(K_47812, NM(167), SITE(65034)))) * 0.06);
for (Walk t98849(listed({Value(0.0), Value(1.0)})); t98849.next();) { Value sd_47831 = t98849.now();
{
Value x02_47832 = (truthy(sd_47831) ? right_47825 : get(box10_47824, NM(7), SITE(65035))); Value x12_47833 = (truthy(sd_47831) ? Value((num(right_47825) - B12_47828)) : add(get(box10_47824, NM(7), SITE(65036)), Value(B12_47828)));
for (Walk t98850(listed({Value(0.0), Value(1.0)})); t98850.next();) { Value pass2_47834 = t98850.now();
{
Value g_47835 = ({ const Value t98851 = c2_47814; ({ const Value t98852[] = {x02_47832, Value(0.0), x12_47833, Value(0.0)}; invoke(t98851, NM(265), SITE(65037), t98852, uint32_t(4)); }); }); Value col_47836 = (truthy(pass2_47834) ? ({ const Value t98853[] = {leaf4_47829, G.WHITE_261, Value(((0.22 * num(get(L3_47820, NM(263), SITE(65038)))) + 0.06))}; call(mixc16_47822, undefined, t98853, uint32_t(3)); }) : ({ const Value t98854[] = {leaf4_47829, G.BLACK_260, Value(0.6)}; call(mixc16_47822, undefined, t98854, uint32_t(3)); }));
(void)({ const Value t98855 = g_47835; ({ const Value t98856[] = {Value(0.0), ({ const Value t98857[] = {col_47836, Value((0.34 * num(e_47813)))}; call(css12_47821, undefined, t98857, uint32_t(2)); })}; invoke(t98855, NM(43), SITE(65039), t98856, uint32_t(2)); }); });
(void)({ const Value t98858 = g_47835; ({ const Value t98859[] = {Value(1.0), ({ const Value t98860[] = {col_47836, Value(0.0)}; call(css12_47821, undefined, t98860, uint32_t(2)); })}; invoke(t98858, NM(43), SITE(65040), t98859, uint32_t(2)); }); });
(void)({ const Value t98861 = g_47835; set(c2_47814, NM(158), t98861, SITE(65041)); t98861; });
(void)({ const double t98862 = (truthy(pass2_47834) ? 1.2 : 2.0); set(c2_47814, NM(162), Value(t98862), SITE(65042)); t98862; });
(void)({ const Value t98863 = c2_47814; invoke(t98863, NM(159), SITE(65043), nullptr, uint32_t(0)); });
{ Value n3_47837 = pass2_47834;
for (; less(n3_47837, Value(22.0), 0); (void)(n3_47837 = add(n3_47837, Value(2.0)))) {
{
Value y_47838 = ({ const Value t98865[] = {add(yh_47826, Value(10.0)), bot_47823, Value(({ double t98867 = (num(add(n3_47837, Value(0.5))) / 22.0); (t98867 + (0.02 * num(({ const Value t98866[] = {Value(5.0), n3_47837}; call(G.hash_224, undefined, t98866, uint32_t(2)); })))); }))}; call(G.mix3_221, undefined, t98865, uint32_t(3)); }); double z_47839 = Jmax(9.0, (({ double t98868 = (4.6 * num(f3_47815)); (t98868 / (num(y_47838) - num(yh_47826))); }) - num(dz_47816))); double m3_47840 = (num(f3_47815) / num(add(Value(z_47839), dz_47816))); double gap3_47841 = (7.0 + (sm_47830 * 1.6)); double i0_47842 = (std::floor((num(add(s2_47819, Value((truthy(sd_47831) ? ((num(x12_47833) - num(({ const Value t98869[] = {s2_47819, Value(z_47839)}; call(PX_47817, undefined, t98869, uint32_t(2)); }))) / m3_47840) : ((num(x02_47832) - num(({ const Value t98870[] = {s2_47819, Value(z_47839)}; call(PX_47817, undefined, t98870, uint32_t(2)); }))) / m3_47840))))) / gap3_47841)) - 1.0);
{ double i_47843 = i0_47842;
for (; (i_47843 <= ((i0_47842 + std::ceil(((B12_47828 / m3_47840) / gap3_47841))) + 2.0)); (i_47843 = (i_47843 + 1.0))) {
{
Value r_47844 = ({ const Value t98872[] = {get(world_47818, NM(106), SITE(65044)), add(Value(1560.0), n3_47837), Value(i_47843)}; call(G.hash_224, undefined, t98872, uint32_t(3)); });
if (less(r_47844, Value(0.7), 1)) {
continue;
}
double X_47845 = (({ double t98873 = i_47843; (t98873 + (num(r_47844) / 0.7)); }) * gap3_47841); Value a2_47846 = ({ const Value t98874[] = {Value(X_47845), Value(z_47839)}; call(PX_47817, undefined, t98874, uint32_t(2)); }); Value b_47847 = add(a2_47846, Value(((1.5 + (sm_47830 * (0.5 + (0.7 * num(({ const Value t98875[] = {get(world_47818, NM(106), SITE(65045)), Value((1561.0 + (30.0 * num(n3_47837)))), Value(i_47843)}; call(G.hash_224, undefined, t98875, uint32_t(3)); })))))) * m3_47840))); double d_47848 = ({ Value t98880 = ({ const Value t98876 = world_47818; ({ const Value t98877[] = {Value(X_47845)}; invoke(t98876, NM(40), SITE(65046), t98877, uint32_t(1)); }); }); (num(t98880) - num(({ const Value t98878 = world_47818; ({ const Value t98879[] = {s2_47819}; invoke(t98878, NM(40), SITE(65047), t98879, uint32_t(1)); }); }))); }); double yy_47849 = (num(y_47838) - (d_47848 * m3_47840));
if (less(Value(yy_47849), add(yh_47826, Value(6.0)), 0)) {
continue;
}
(void)({ const Value t98881 = c2_47814; ({ const Value t98882[] = {({ const Value t98883[] = {a2_47846, Value(Jmin(num(x02_47832), num(x12_47833))), Value(Jmax(num(x02_47832), num(x12_47833)))}; call(G.clamp4_220, undefined, t98883, uint32_t(3)); }), Value(yy_47849)}; invoke(t98881, NM(166), SITE(65048), t98882, uint32_t(2)); }); });
(void)({ const Value t98884 = c2_47814; ({ const Value t98885[] = {({ const Value t98886[] = {b_47847, Value(Jmin(num(x02_47832), num(x12_47833))), Value(Jmax(num(x02_47832), num(x12_47833)))}; call(G.clamp4_220, undefined, t98886, uint32_t(3)); }), Value(yy_47849)}; invoke(t98884, NM(165), SITE(65049), t98885, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t98887 = c2_47814; invoke(t98887, NM(163), SITE(65050), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// source 9599
Value w7048(const Call& c) { Globals& G = *now_; (void)c;     Value c2_47978 = c[0]; Value x_47979 = c[1]; Value y_47980 = c[2]; Value dx_47981 = c[3]; Value dy_47982 = c[4]; Value r0_47983 = c[5]; Value r12_47984 = c[6]; Value col_47985 = c[7]; Value a2_47986 = c[8]; 
if (!truthy(G.list_342)) {
return Value(false);
}
Value M7_47987 = ({ const Value t99079 = c2_47978; invoke(t99079, NM(215), SITE(65225), nullptr, uint32_t(0)); }); double k_47988 = ({ Value t99080 = get(M7_47987, NM(95), SITE(65226)); Jhypot(num(t99080), num(get(M7_47987, NM(96), SITE(65227)))); });
(void)(G.last_343 = null);
(void)({ const Value t99081 = G.list_342; ({ const Value t99082[] = {listed({({ double t99084 = ({ double t99083 = (num(get(M7_47987, NM(95), SITE(65228))) * num(x_47979)); (t99083 + (num(get(M7_47987, NM(128), SITE(65229))) * num(y_47980))); }); add(Value(t99084), get(M7_47987, NM(216), SITE(65230))); }), ({ double t99086 = ({ double t99085 = (num(get(M7_47987, NM(96), SITE(65231))) * num(x_47979)); (t99085 + (num(get(M7_47987, NM(217), SITE(65232))) * num(y_47980))); }); add(Value(t99086), get(M7_47987, NM(181), SITE(65233))); }), Value(({ double t99087 = (num(get(M7_47987, NM(95), SITE(65234))) * num(dx_47981)); (t99087 + (num(get(M7_47987, NM(128), SITE(65235))) * num(dy_47982))); })), Value(({ double t99088 = (num(get(M7_47987, NM(96), SITE(65236))) * num(dx_47981)); (t99088 + (num(get(M7_47987, NM(217), SITE(65237))) * num(dy_47982))); })), Value((num(r0_47983) * k_47988)), Value((num(r12_47984) * k_47988)), col_47985, Value((num(a2_47986) * num(get(c2_47978, NM(45), SITE(65238)))))})}; invoke(t99081, NM(2), SITE(65239), t99082, uint32_t(1)); }); });
return Value(true);
}
// say 9707
Value w7051(const Call& c) { (void)c;     Value l_48018 = c[0]; 
return Value(function(w7052, "", 1, {l_48018}, 2));
}
// function 9791
Value w7056(const Call& c) { (void)c;   const Value n3_48029 = c.fn->held_()[0];  Value _2_48030 = c[0]; Value j_48031 = c[1]; 
return Value((less(n3_48029, Value(2.0), 0) ? 0.0 : ((1.05 * std::asin((((2.0 * num(add(j_48031, Value(0.5)))) / num(n3_48029)) - 1.0))) / (M_PI / 2.0))));
}
// r 11210
Value f7118(double n3_48239, Value sd_48236, Value i_48233) { Globals& G = *now_; 
return ({ const Value t99432[] = {sd_48236, Value((2600.0 + n3_48239)), i_48233}; call(G.hash_224, undefined, t99432, uint32_t(3)); });
}
// ground2 11936
Value w7174(const Call& c) { (void)c;     Value K_48606 = c[0]; Value X_48607 = c[1]; 
Value h4_48608 = Value(array());
{ double e_48609 = 0.0;
for (; (e_48609 < 7.0); (e_48609 = (e_48609 + 1.0))) {
(void)({ const Value t100346 = h4_48608; ({ const Value t100347[] = {({ const Value t100348 = get(K_48606, NM(78), SITE(66128)); ({ const Value t100349[] = {Value(({ double t100350 = (num(X_48607) - 27.0); (t100350 + (e_48609 * 9.0)); })), Value(53.0)}; invoke(t100348, NM(53), SITE(66129), t100349, uint32_t(2)); }); })}; invoke(t100346, NM(2), SITE(66130), t100347, uint32_t(1)); }); });
} }
return Value(function(w7175, "", 1, {X_48607, K_48606, h4_48608}, 2));
}
// windowsLit 12567
Value w7233(const Call& c) { (void)c;     Value K_48935 = c[0]; 
return ({ const Value t101175 = K_48935; ({ const Value t101176[] = {({ const Value t101177 = K_48935; ({ const Value t101178[] = {({ const Value t101179 = get(K_48935, NM(171), SITE(66606)); ({ const Value t101180[] = {listed({Value(52.0), Value(58.0), Value(68.0)})}; invoke(t101179, NM(267), SITE(66607), t101180, uint32_t(1)); }); }), listed({Value(255.0), Value(190.0), Value(120.0)}), Value((0.16 * num(({ const Value t101181 = get(K_48935, NM(171), SITE(66608)); ({ const Value t101182[] = {Value(0.35), Value(0.0), Value((-3.0)), Value(1.0)}; invoke(t101181, NM(101), SITE(66609), t101182, uint32_t(4)); }); }))))}; invoke(t101177, NM(234), SITE(66610), t101178, uint32_t(3)); }); })}; invoke(t101175, NM(233), SITE(66611), t101176, uint32_t(1)); }); });
}
// r 12826
Value w7261(const Call& c) { Globals& G = *now_; (void)c;   const Value i_49043 = c.fn->held_()[0]; const Value e_49045 = c.fn->held_()[1];  Value q2_49047 = c[0]; 
return ({ const Value t101411[] = {get(i_49043, NM(106), SITE(66789)), e_49045, q2_49047}; call(G.hash_224, undefined, t101411, uint32_t(3)); });
}
// haydry 14251
Value w7358(const Call& c) { (void)c;     Value K_49712 = c[0]; Value q2_49713 = c[1]; Value T4_49714 = c[2]; 
const Value t103149 = K_49712; needObject(t103149); Value c2_49715 = get(t103149, NM(128), SITE(68004)); const Value t103150 = T4_49714; needObject(t103150); Value m3_49716 = get(t103150, NM(235), SITE(68005)); Value fill_49717 = get(t103150, NM(161), SITE(68006)); Value ink_49718 = get(t103150, NM(239), SITE(68007));
{ double j_49719 = 0.0;
for (; (j_49719 < 8.0); (j_49719 = (j_49719 + 1.0))) {
{
const Value t103158 = listOf(({ const Value t103152 = T4_49714; ({ const Value t103153[] = {({ Value t103157 = ({ Value t103154 = get(q2_49713, NM(77), SITE(68008)); add(t103154, Value(((j_49719 - 4.0) * 3.1))); }); add(t103157, Value((num(({ const Value t103155 = T4_49714; ({ const Value t103156[] = {Value(j_49719)}; invoke(t103155, NM(126), SITE(68009), t103156, uint32_t(1)); }); })) * 1.2))); })}; invoke(t103152, NM(53), SITE(68010), t103153, uint32_t(1)); }); })); Value x_49720 = element(t103158, 0.0); Value y_49721 = element(t103158, 1.0); double h4_49722 = ((1.5 + (0.3 * num(({ const Value t103159 = T4_49714; ({ const Value t103160[] = {Value((j_49719 + 9.0))}; invoke(t103159, NM(126), SITE(68011), t103160, uint32_t(1)); }); })))) * num(m3_49716));
(void)({ const Value t103161 = T4_49714; ({ const Value t103162[] = {x_49720, y_49721, Value(0.6)}; invoke(t103161, NM(315), SITE(68012), t103162, uint32_t(3)); }); });
(void)({ const Value t103164 = ({ const Value t103163[] = {listed({Value(148.0), Value(146.0), Value(98.0)})}; call(fill_49717, undefined, t103163, uint32_t(1)); }); set(c2_49715, NM(25), t103164, SITE(68013)); t103164; });
(void)({ const Value t103165 = ink_49718; set(c2_49715, NM(158), t103165, SITE(68014)); t103165; });
(void)({ const double t103166 = 0.7; set(c2_49715, NM(162), Value(t103166), SITE(68015)); t103166; });
(void)({ const Value t103167 = c2_49715; invoke(t103167, NM(159), SITE(68016), nullptr, uint32_t(0)); });
(void)({ const Value t103168 = c2_49715; ({ const Value t103169[] = {Value((num(x_49720) - (0.6 * num(m3_49716)))), y_49721}; invoke(t103168, NM(166), SITE(68017), t103169, uint32_t(2)); }); });
(void)({ const Value t103170 = c2_49715; ({ const Value t103171[] = {Value((num(x_49720) - (0.75 * num(m3_49716)))), Value((num(y_49721) - (h4_49722 * 0.6))), Value((num(x_49720) - (0.1 * num(m3_49716)))), Value((num(y_49721) - h4_49722))}; invoke(t103170, NM(212), SITE(68018), t103171, uint32_t(4)); }); });
(void)({ const Value t103172 = c2_49715; ({ const Value t103173[] = {add(x_49720, Value((0.1 * num(m3_49716)))), Value((num(y_49721) - h4_49722))}; invoke(t103172, NM(165), SITE(68019), t103173, uint32_t(2)); }); });
(void)({ const Value t103174 = c2_49715; ({ const Value t103175[] = {add(x_49720, Value((0.75 * num(m3_49716)))), Value((num(y_49721) - (h4_49722 * 0.6))), add(x_49720, Value((0.6 * num(m3_49716)))), y_49721}; invoke(t103174, NM(212), SITE(68020), t103175, uint32_t(4)); }); });
(void)({ const Value t103176 = c2_49715; invoke(t103176, NM(164), SITE(68021), nullptr, uint32_t(0)); });
(void)({ const Value t103177 = c2_49715; invoke(t103177, NM(161), SITE(68022), nullptr, uint32_t(0)); });
(void)({ const Value t103178 = c2_49715; invoke(t103178, NM(31), SITE(68023), nullptr, uint32_t(0)); });
(void)({ const Value t103179 = c2_49715; const Value t103181 = get(t103179, NM(45), SITE(68024)); const double t103182 = (num(t103181) * 0.6); set(t103179, NM(45), Value(t103182), SITE(68025)); t103182; });
(void)({ const Value t103183 = c2_49715; invoke(t103183, NM(163), SITE(68026), nullptr, uint32_t(0)); });
(void)({ const Value t103184 = c2_49715; invoke(t103184, NM(38), SITE(68027), nullptr, uint32_t(0)); });
(void)({ const Value t103185 = c2_49715; invoke(t103185, NM(159), SITE(68028), nullptr, uint32_t(0)); });
(void)({ const Value t103186 = c2_49715; ({ const Value t103187[] = {x_49720, Value((num(y_49721) - h4_49722))}; invoke(t103186, NM(166), SITE(68029), t103187, uint32_t(2)); }); });
(void)({ const Value t103188 = c2_49715; ({ const Value t103189[] = {x_49720, Value(({ double t103190 = (num(y_49721) - h4_49722); (t103190 - (0.35 * num(m3_49716))); }))}; invoke(t103188, NM(165), SITE(68030), t103189, uint32_t(2)); }); });
(void)({ const Value t103191 = c2_49715; invoke(t103191, NM(163), SITE(68031), nullptr, uint32_t(0)); });
}
} }
if (less(get(get(K_49712, NM(171), SITE(68032)), NM(352), SITE(68033)), Value((-2.5)), 1)) {
(void)({ const Value t103192 = K_49712; ({ const Value t103193[] = {add(get(q2_49713, NM(77), SITE(68034)), Value(14.0)), get(q2_49713, NM(108), SITE(68035)), ({ Obj* t103194 = object(6); copyInto(t103194, ({ const Value t103195 = K_49712; ({ const Value t103196[] = {get(q2_49713, NM(110), SITE(68036))}; invoke(t103195, NM(353), SITE(68037), t103196, uint32_t(1)); }); })); t103194->put(NM(113), TX(625)); t103194->put(NM(57), TX(626)); t103194->put(NM(143), Value(2.0)); t103194->put(NM(144), TX(6536)); t103194->put(NM(114), Value((-1.0))); Value{t103194}; })}; invoke(t103192, NM(125), SITE(68038), t103193, uint32_t(3)); }); });
}
return undefined;
}
// wedding 14497
Value w7368(const Call& c) { Globals& G = *now_; (void)c;     Value K_49826 = c[0]; Value q2_49827 = c[1]; Value T4_49828 = c[2]; 
const Value t103605 = K_49826; needObject(t103605); Value c2_49829 = get(t103605, NM(128), SITE(68343));
double n3_49830 = 7.0;
(void)({ const Value t103606 = K_49826; ({ const Value t103607[] = {get(q2_49827, NM(77), SITE(68344)), get(q2_49827, NM(108), SITE(68345)), made(SHAPE(1261), {TX(6545), TX(6545), TX(79), Value(1.0)})}; invoke(t103606, NM(125), SITE(68346), t103607, uint32_t(3)); }); });
const Value t103610 = listOf(({ const Value t103608 = T4_49828; ({ const Value t103609[] = {add(get(q2_49827, NM(77), SITE(68347)), Value(0.8))}; invoke(t103608, NM(53), SITE(68348), t103609, uint32_t(1)); }); })); Value x_49831 = element(t103610, 0.0); Value y_49832 = element(t103610, 1.0); Value m3_49833 = get(T4_49828, NM(235), SITE(68349));
(void)({ const Value t103613 = ({ const Value t103611 = T4_49828; ({ const Value t103612[] = {listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t103611, NM(161), SITE(68350), t103612, uint32_t(1)); }); }); set(c2_49829, NM(25), t103613, SITE(68351)); t103613; });
(void)({ const Value t103614 = get(T4_49828, NM(239), SITE(68352)); set(c2_49829, NM(158), t103614, SITE(68353)); t103614; });
(void)({ const double t103615 = 0.8; set(c2_49829, NM(162), Value(t103615), SITE(68354)); t103615; });
(void)({ const Value t103616 = c2_49829; invoke(t103616, NM(159), SITE(68355), nullptr, uint32_t(0)); });
(void)({ const Value t103617 = c2_49829; ({ const Value t103618[] = {Value((num(x_49831) - (0.14 * num(m3_49833)))), Value((num(y_49832) - (1.4 * num(m3_49833))))}; invoke(t103617, NM(166), SITE(68356), t103618, uint32_t(2)); }); });
(void)({ const Value t103619 = c2_49829; ({ const Value t103620[] = {add(x_49831, Value((0.14 * num(m3_49833)))), Value((num(y_49832) - (1.4 * num(m3_49833))))}; invoke(t103619, NM(165), SITE(68357), t103620, uint32_t(2)); }); });
(void)({ const Value t103621 = c2_49829; ({ const Value t103622[] = {add(x_49831, Value((0.55 * num(m3_49833)))), y_49832}; invoke(t103621, NM(165), SITE(68358), t103622, uint32_t(2)); }); });
(void)({ const Value t103623 = c2_49829; ({ const Value t103624[] = {Value((num(x_49831) - (0.55 * num(m3_49833)))), y_49832}; invoke(t103623, NM(165), SITE(68359), t103624, uint32_t(2)); }); });
(void)({ const Value t103625 = c2_49829; invoke(t103625, NM(164), SITE(68360), nullptr, uint32_t(0)); });
(void)({ const Value t103626 = c2_49829; invoke(t103626, NM(161), SITE(68361), nullptr, uint32_t(0)); });
(void)({ const Value t103627 = c2_49829; invoke(t103627, NM(163), SITE(68362), nullptr, uint32_t(0)); });
(void)({ const Value t103630 = ({ const Value t103628 = T4_49828; ({ const Value t103629[] = {listed({Value(190.0), Value(150.0), Value(126.0)})}; invoke(t103628, NM(161), SITE(68363), t103629, uint32_t(1)); }); }); set(c2_49829, NM(25), t103630, SITE(68364)); t103630; });
(void)({ const Value t103631 = c2_49829; invoke(t103631, NM(159), SITE(68365), nullptr, uint32_t(0)); });
(void)({ const Value t103632 = c2_49829; ({ const Value t103633[] = {x_49831, Value((num(y_49832) - (1.58 * num(m3_49833)))), Value((0.13 * num(m3_49833))), Value(0.0), Value(G.TAU11_537)}; invoke(t103632, NM(175), SITE(68366), t103633, uint32_t(5)); }); });
(void)({ const Value t103634 = c2_49829; invoke(t103634, NM(161), SITE(68367), nullptr, uint32_t(0)); });
{ double j_49834 = 0.0;
for (; (j_49834 < n3_49830); (j_49834 = (j_49834 + 1.0))) {
(void)({ const Value t103636 = K_49826; ({ const Value t103637[] = {({ Value t103638 = get(q2_49827, NM(77), SITE(68368)); add(t103638, Value(((j_49834 < 3.0) ? ((-2.0) - (j_49834 * 0.9)) : (1.0 + (j_49834 * 0.8))))); }), get(q2_49827, NM(108), SITE(68369)), ({ Obj* t103639 = object(5); copyInto(t103639, ({ const Value t103640 = K_49826; ({ const Value t103641[] = {({ Value t103642 = get(q2_49827, NM(110), SITE(68370)); add(t103642, Value(j_49834)); })}; invoke(t103640, NM(353), SITE(68371), t103641, uint32_t(1)); }); })); t103639->put(NM(113), ((Jmod(j_49834, 3.0) == 1.0) ? TX(959) : TX(61))); t103639->put(NM(57), ((Jmod(j_49834, 3.0) == 2.0) ? TX(624) : ({ 0.0; undefined; }))); t103639->put(NM(114), Value(((j_49834 < 3.0) ? 1.0 : (-1.0)))); t103639->put(NM(135), Value(((j_49834 == 5.0) ? 0.65 : 1.0))); Value{t103639}; })}; invoke(t103636, NM(125), SITE(68372), t103637, uint32_t(3)); }); });
} }
(void)({ const Value t103643 = K_49826; ({ const Value t103644[] = {made(SHAPE(1262), {TX(205), Value((num(get(q2_49827, NM(77), SITE(68373))) - 9.0)), Value(1.0), Value(0.0), Value(4.2), TX(6546), Value(0.0), Value(1.0)}), get(q2_49827, NM(108), SITE(68374)), get(T4_49828, NM(1434), SITE(68375))}; invoke(t103643, NM(1475), SITE(68376), t103644, uint32_t(3)); }); });
return undefined;
}
// solarfield 15851
Value w7440(const Call& c) { Globals& G = *now_; (void)c;     Value K_50455 = c[0]; Value i_50456 = c[1]; Value T4_50457 = c[2]; 
double n3_50458 = 5.0;
{ double e_50460 = (n3_50458 - 1.0);
for (; (e_50460 >= 0.0); (e_50460 = (e_50460 - 1.0))) {
{
Value z_50461 = ({ Value t105600 = get(i_50456, NM(108), SITE(69671)); add(t105600, Value((e_50460 * 9.0))); }); double m3_50462 = ({ Value t105601 = get(K_50455, NM(181), SITE(69672)); (num(t105601) / num(add(z_50461, get(K_50455, NM(285), SITE(69673))))); }); Value y_50463 = ({ const Value t105602 = K_50455; ({ const Value t105603[] = {({ const Value t105604 = get(K_50455, NM(78), SITE(69674)); ({ const Value t105605[] = {get(i_50456, NM(77), SITE(69675)), z_50461}; invoke(t105604, NM(53), SITE(69676), t105605, uint32_t(2)); }); }), z_50461}; invoke(t105602, NM(297), SITE(69677), t105603, uint32_t(2)); }); }); Value P15_50464 = f126(K_50455, ({ Obj* t105606 = object(4); copyInto(t105606, T4_50457); t105606->put(NM(235), Value(m3_50462)); t105606->put(NM(83), ({ const Value t105607 = K_50455; ({ const Value t105608[] = {get(i_50456, NM(77), SITE(69678)), z_50461}; invoke(t105607, NM(296), SITE(69679), t105608, uint32_t(2)); }); })); t105606->put(NM(8), y_50463); Value{t105606}; }), undefined); double W8_50465 = (66.0 + (12.0 * num(({ const Value t105609 = T4_50457; ({ const Value t105610[] = {Value(1.0)}; invoke(t105609, NM(126), SITE(69680), t105610, uint32_t(1)); }); }))));
(void)({ const Value t105611 = P15_50464; ({ const Value t105612[] = {({ const Value t105613 = global(NM(154), SITE(69681)); ({ const Value t105614[] = {made(SHAPE(11), {Value(23.0)}), Value(function(w7441, "", 2, {Value(W8_50465)}, 2))}; invoke(t105613, NM(100), SITE(69682), t105614, uint32_t(2)); }); }), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.8)}; invoke(t105611, NM(246), SITE(69683), t105612, uint32_t(3)); }); });
Value g_50466 = ({ const Value t105615 = K_50455; ({ const Value t105616[] = {({ const Value t105617 = K_50455; ({ const Value t105618[] = {({ const Value t105619 = K_50455; ({ const Value t105620[] = {({ const Value t105621 = get(K_50455, NM(171), SITE(69684)); ({ const Value t105622[] = {listed({Value(44.0), Value(58.0), Value(88.0)})}; invoke(t105621, NM(267), SITE(69685), t105622, uint32_t(1)); }); }), get(get(K_50455, NM(171), SITE(69686)), NM(274), SITE(69687)), Value((0.22 + (0.3 * num(get(get(K_50455, NM(171), SITE(69688)), NM(282), SITE(69689))))))}; invoke(t105619, NM(234), SITE(69690), t105620, uint32_t(3)); }); }), get(get(K_50455, NM(171), SITE(69691)), NM(78), SITE(69692)), Value((0.4 * num(get(get(K_50455, NM(171), SITE(69693)), NM(203), SITE(69694)))))}; invoke(t105617, NM(234), SITE(69695), t105618, uint32_t(3)); }); })}; invoke(t105615, NM(233), SITE(69696), t105616, uint32_t(1)); }); });
(void)({ const Value t105623 = P15_50464; ({ const Value t105624[] = {listed({listed({Value((-W8_50465)), Value(0.7)}), listed({Value(((-W8_50465) + 0.8)), Value(2.7)}), listed({Value((W8_50465 + 0.8)), Value(2.7)}), listed({Value(W8_50465), Value(0.7)})}), (less(get(K_50455, NM(332), SITE(69697)), Value(0.5), 1) ? listed({Value(214.0), Value(221.0), Value(228.0)}) : g_50466)}; invoke(t105623, NM(245), SITE(69698), t105624, uint32_t(2)); }); });
if ((m3_50462 > 1.2)) {
(void)({ const Value t105625 = P15_50464; ({ const Value t105626[] = {({ Arr* t105627 = array(2); spread(t105627, ({ const Value t105628 = global(NM(154), SITE(69699)); ({ const Value t105629[] = {made(SHAPE(11), {Value(32.0)}), Value(function(w7442, "", 2, {Value(W8_50465)}, 2))}; invoke(t105628, NM(100), SITE(69700), t105629, uint32_t(2)); }); })); t105627->push(listed({listed({Value(((-W8_50465) + 0.4)), Value(1.7)}), listed({Value((W8_50465 + 0.4)), Value(1.7)})})); Value{t105627}; }), ({ const Value t105630 = K_50455; ({ const Value t105631[] = {G.WHITE2_391, Value(0.28)}; invoke(t105630, NM(233), SITE(69701), t105631, uint32_t(2)); }); }), Value(0.6)}; invoke(t105625, NM(246), SITE(69702), t105626, uint32_t(3)); }); });
}
}
} }
Value P14_50459 = f126(K_50455, T4_50457, undefined);
(void)({ const Value t105632 = P14_50459; ({ const Value t105633[] = {Value(74.0), Value(0.0), Value(5.0), Value(2.8), listed({Value(208.0), Value(210.0), Value(206.0)})}; invoke(t105632, NM(82), SITE(69703), t105633, uint32_t(5)); }); });
return undefined;
}
// regionAt 16258
Value w7466(const Call& c) { (void)c;     Value K_50682 = c[0]; Value i_50683 = c[1]; 
return get(({ const Value t106346 = get(K_50682, NM(119), SITE(70136)); ({ const Value t106347[] = {get(i_50683, NM(77), SITE(70137)), Value(12.0)}; invoke(t106346, NM(53), SITE(70138), t106347, uint32_t(2)); }); }), NM(376), SITE(70139));
}
// share 16440
Value w7489(const Call& c) { Globals& G = *now_; (void)c;     Value sd_50806 = c[0]; Value X_50807 = c[1]; Value z_50808 = c[2]; 
return ({ const Value t106762[] = {({ const Value t106763[] = {sd_50806, Value((1670.0 + (less(z_50808, Value(600.0), 1) ? 1.0 : 0.0))), Value((num(X_50807) / 420.0))}; call(G.noise_225, undefined, t106763, uint32_t(3)); }), Value(0.06), Value(0.2)}; call(G.ease_223, undefined, t106762, uint32_t(3)); });
}
// saw 16661
Value w7506(const Call& c) { Globals& G = *now_; (void)c;     Value P14_50973 = c[0]; Value r_50974 = c[1]; Value s2_50975 = c[2]; 
double n3_50976 = (4.0 + double(i32((num(({ const Value t107117[] = {Value(2.0)}; call(r_50974, undefined, t107117, uint32_t(1)); })) * 4.0)) | i32(0.0))); double w_50977 = 9.0; double a2_50978 = (((-n3_50976) * w_50977) / 2.0); Value q2_50979 = ({ Value t107119 = G.BRICKS_594; element(t107119, double(i32((num(({ const Value t107118[] = {Value(3.0)}; call(r_50974, undefined, t107118, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
{ double e_50980 = 0.0;
for (; (e_50980 < n3_50976); (e_50980 = (e_50980 + 1.0))) {
{
(void)({ const Value t107121 = P14_50973; ({ const Value t107122[] = {listed({listed({Value((a2_50978 + (e_50980 * w_50977))), Value((-1.0))}), listed({Value((a2_50978 + (e_50980 * w_50977))), Value(11.0)}), listed({Value((a2_50978 + ((e_50980 + 1.0) * w_50977))), Value(7.0)}), listed({Value((a2_50978 + ((e_50980 + 1.0) * w_50977))), Value((-1.0))})}), q2_50979}; invoke(t107121, NM(245), SITE(70592), t107122, uint32_t(2)); }); });
(void)({ const Value t107123 = P14_50973; ({ const Value t107124[] = {Value(((a2_50978 + (e_50980 * w_50977)) + 1.0)), Value(2.4), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(2.6), Value(3.0), add(s2_50975, Value(e_50980)), made(SHAPE(427), {Value(1.0)})}; invoke(t107123, NM(254), SITE(70593), t107124, uint32_t(10)); }); });
}
} }
if (less(({ const Value t107125[] = {Value(4.0)}; call(r_50974, undefined, t107125, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t107126 = P14_50973; ({ const Value t107127[] = {Value((a2_50978 - 6.0)), Value((-1.0)), Value(3.4), Value((34.0 + (22.0 * num(({ const Value t107128[] = {Value(5.0)}; call(r_50974, undefined, t107128, uint32_t(1)); }))))), listed({Value(150.0), Value(92.0), Value(74.0)}), Value(2.2)}; invoke(t107126, NM(255), SITE(70594), t107127, uint32_t(6)); }); });
if (less(({ const Value t107129[] = {Value(6.0)}; call(r_50974, undefined, t107129, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t107130 = P14_50973; ({ const Value t107131[] = {Value((a2_50978 - 4.3)), Value((36.0 + (22.0 * num(({ const Value t107132[] = {Value(5.0)}; call(r_50974, undefined, t107132, uint32_t(1)); }))))), Value(1.4), Value(7.0), Value(34.0), Value(0.3), Value(8.0)}; invoke(t107130, NM(260), SITE(70595), t107131, uint32_t(7)); }); });
}
}
}
return undefined;
}
// function 17468
Value w7578(const Call& c) { (void)c;     Value e_51267 = c[0]; 
return Value((less(get(e_51267, NM(333), SITE(70946)), Value(255.0), 1) && less(get(e_51267, NM(333), SITE(70947)), Value(290.0), 0)));
}
// pt 18301
Value f7639(double a2_51614, Value o_51615, Value T4_51602, Value X_51604, Value d_51605, Value K_51600, Value P14_51608) { 
const Value t108529 = listOf(({ const Value t108526 = T4_51602; ({ const Value t108527[] = {Value(({ double t108528 = (num(X_51604) - (num(d_51605) * 3.8)); (t108528 + (a2_51614 * num(d_51605))); }))}; invoke(t108526, NM(53), SITE(71490), t108527, uint32_t(1)); }); })); Value x12_51616 = element(t108529, 0.0); Value y12_51617 = element(t108529, 1.0);
(void)({ const Value t108530 = K_51600; ({ const Value t108531[] = {get(P14_51608, NM(128), SITE(71491)), x12_51616, Value((num(y12_51617) - (0.62 * num(get(T4_51602, NM(235), SITE(71492)))))), get(T4_51602, NM(235), SITE(71493)), ({ Obj* t108532 = object(9); copyInto(t108532, o_51615); t108532->put(NM(130), ({ const Value t108533 = T4_51602; ({ const Value t108534[] = {get(o_51615, NM(128), SITE(71494))}; invoke(t108533, NM(161), SITE(71495), t108534, uint32_t(1)); }); })); t108532->put(NM(131), ({ const Value t108535 = T4_51602; ({ const Value t108536[] = {listed({Value(44.0), Value(46.0), Value(52.0)})}; invoke(t108535, NM(161), SITE(71496), t108536, uint32_t(1)); }); })); t108532->put(NM(133), ({ const Value t108537 = T4_51602; ({ const Value t108538[] = {listed({Value(188.0), Value(146.0), Value(122.0)})}; invoke(t108537, NM(161), SITE(71497), t108538, uint32_t(1)); }); })); t108532->put(NM(144), ({ const Value t108539 = T4_51602; ({ const Value t108540[] = {listed({Value(34.0), Value(34.0), Value(36.0)})}; invoke(t108539, NM(161), SITE(71498), t108540, uint32_t(1)); }); })); t108532->put(NM(113), TX(866)); t108532->put(NM(114), d_51605); t108532->put(NM(48), get(T4_51602, NM(239), SITE(71499))); t108532->put(NM(123), get(K_51600, NM(123), SITE(71500))); Value{t108532}; })}; invoke(t108530, NM(1485), SITE(71501), t108531, uint32_t(5)); }); });
return undefined;
}
// function 18609
Value w7670(const Call& c) { (void)c;   const Value h4_51794 = c.fn->held_()[0];  Value s2_51795 = c[0]; 
Value m3_51796 = listed({listed({listed({Value((-0.018)), Value(0.0)}), listed({Value((-0.01)), Value(0.8)}), listed({Value(0.01), Value(0.8)}), listed({Value(0.018), Value(0.0)})})}); double n3_51797 = (4.0 + double(i32((num(({ const Value t109071[] = {s2_51795, Value(1.0)}; call(h4_51794, undefined, t109071, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_51798 = 0.0;
for (; (i_51798 < n3_51797); (i_51798 = (i_51798 + 1.0))) {
{
double y_51799 = (0.56 + ((0.38 * i_51798) / (n3_51797 - 1.0))); double w_51800 = ({ double t109074 = (0.25 - ((0.15 * i_51798) / n3_51797)); (t109074 * (0.75 + (0.5 * num(({ const Value t109073[] = {s2_51795, Value(i_51798), Value(2.0)}; call(h4_51794, undefined, t109073, uint32_t(3)); }))))); }); double x_51801 = ({ double t109076 = ((num(({ const Value t109075[] = {s2_51795, Value(i_51798), Value(3.0)}; call(h4_51794, undefined, t109075, uint32_t(3)); })) - 0.5) * 0.2); (t109076 * (1.0 - (i_51798 / n3_51797))); }); Value l_51802 = Value(array());
{ double e_51803 = 0.0;
for (; (e_51803 < 14.0); (e_51803 = (e_51803 + 1.0))) {
{
double a2_51804 = (((e_51803 / 14.0) * M_PI) * 2.0); double r_51805 = (0.82 + (0.3 * num(({ const Value t109078[] = {s2_51795, Value(({ double t109079 = (i_51798 * 20.0); (t109079 + e_51803); }))}; call(h4_51794, undefined, t109078, uint32_t(2)); }))));
(void)({ const Value t109080 = l_51802; ({ const Value t109081[] = {listed({Value((x_51801 + ((std::cos(a2_51804) * w_51800) * r_51805))), Value((y_51799 + (((std::sin(a2_51804) * 0.09) * r_51805) * ((std::sin(a2_51804) < 0.0) ? 0.55 : 1.0))))})}; invoke(t109080, NM(2), SITE(71806), t109081, uint32_t(1)); }); });
}
} }
(void)({ const Value t109082 = m3_51796; ({ const Value t109083[] = {l_51802}; invoke(t109082, NM(2), SITE(71807), t109083, uint32_t(1)); }); });
}
} }
return ({ const Value t109084 = global(NM(50), SITE(71808)); ({ const Value t109085[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(485), {m3_51796})}; invoke(t109084, NM(427), SITE(71809), t109085, uint32_t(2)); }); });
}
// function 20118
Value w7713(const Call& c) { (void)c;   const Value a2_51891 = c.fn->held_()[0]; const Value b_51892 = c.fn->held_()[1]; const Value n3_51893 = c.fn->held_()[2];  Value __51894 = c[0]; Value i_51895 = c[1]; 
return glue({TX(1643), ({ const Value t109193 = add(a2_51891, Value((((num(b_51892) - num(a2_51891)) * num(i_51895)) / num(n3_51893)))); ({ const Value t109194[] = {Value(2.0)}; invoke(t109193, NM(174), SITE(71862), t109194, uint32_t(1)); }); }), TX(6646)});
}
// constructor 20794
Value w7738(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value traffic_51965 = c[0]; 
(void)({ const Value t109330 = traffic_51965; set(self, NM(830), t109330, SITE(71935)); t109330; });
(void)({ const Value t109331 = get(get(traffic_51965, NM(830), SITE(71936)), NM(2683), SITE(71937)); set(self, NM(1154), t109331, SITE(71938)); t109331; });
(void)({ const Value t109332 = TX(2); set(self, NM(1271), t109332, SITE(71939)); t109332; });
(void)({ const double t109333 = 0.0; set(self, NM(2102), Value(t109333), SITE(71940)); t109333; });
(void)({ const double t109334 = 0.0; set(self, NM(2011), Value(t109334), SITE(71941)); t109334; });
(void)({ const double t109335 = 0.0; set(self, NM(2190), Value(t109335), SITE(71942)); t109335; });
(void)({ const double t109336 = 0.0; set(self, NM(499), Value(t109336), SITE(71943)); t109336; });
(void)({ const Value t109337 = Value(array()); set(self, NM(1946), t109337, SITE(71944)); t109337; });
(void)({ const Value t109338 = Value(object()); set(self, NM(2277), t109338, SITE(71945)); t109338; });
(void)({ const Value t109341 = ({ const Value t109340 = ({ const Value t109339 = null; set(self, NM(2684), t109339, SITE(71946)); t109339; }); set(self, NM(2685), t109340, SITE(71947)); t109340; }); set(self, NM(2686), t109341, SITE(71948)); t109341; });
return self;
}
// now4 20877
bool f7746(Value l_52004, Value was_52001, double ttc_52000) { 
return (less(was_52001, l_52004, 1) && less(Value(ttc_52000), l_52004, 2));
}
// function 21760
Value w7828(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_52344 = c.fn->held_()[0]; const Value v_52345 = c.fn->held_()[1];  Value o_52370 = c[0]; 
return Value((((!truthy(get(o_52370, NM(523), SITE(73228))) && ({ Value t110512 = get(o_52370, NM(77), SITE(73229)); less(t110512, Value((num(s2_52344) - 30.0)), 1); })) && ({ double t110514 = (num(get(o_52370, NM(77), SITE(73230))) - num(s2_52344)); (t110514 < ({ double t110513 = G.FAR_775; (t110513 + (num(v_52345) * 9.0)); })); })) && (less(get(o_52370, NM(114), SITE(73233)), Value(0.0), 1) ? ({ double t110515 = (num(get(o_52370, NM(77), SITE(73231))) - num(s2_52344)); (t110515 < (num(v_52345) * 9.0)); }) : ((num(get(o_52370, NM(77), SITE(73232))) - num(s2_52344)) > 0.0))));
}
// room 23474
Value w7986(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53231 = c[0]; 
Value E2_53232 = get(self, NM(289), SITE(75634));
if (!truthy(E2_53232)) {
return Value((-9.0));
}
bool me_53233 = equal(o_53231, self); Value X_53234 = (me_53233 ? get(self, NM(77), SITE(75635)) : get(o_53231, NM(77), SITE(75636))); Value dir_53235 = (me_53233 ? Value(1.0) : get(o_53231, NM(114), SITE(75637))); double v_53236 = ((num(({ const Value t112845 = get(o_53231, NM(167), SITE(75638)); truthy(t112845) ? t112845 : Value(0.0); })) * num(dir_53235)) * 0.6);
double free4_53237 = 9.0;
{ double k_53239 = 0.0;
for (; (k_53239 < (me_53233 ? 4.0 : 6.0)); (k_53239 = (k_53239 + 1.0))) {
(void)(free4_53237 = ({ double t112849 = free4_53237; Jmin(t112849, num(({ const Value t112847 = E2_53232; ({ const Value t112848[] = {add(X_53234, Value(((k_53239 * v_53236) * (me_53233 ? 1.0 : 0.8)))), dir_53235}; invoke(t112847, NM(1291), SITE(75639), t112848, uint32_t(2)); }); }))); }));
} }
{
double l_53240 = (num(({ const Value t112850 = get(o_53231, NM(58), SITE(75640)); truthy(t112850) ? t112850 : Value(4.6); })) / 2.0);
(void)(free4_53237 = ({ double t112855 = free4_53237; Value t112856 = ({ const Value t112851 = E2_53232; ({ const Value t112852[] = {Value((num(X_53234) - l_53240)), dir_53235}; invoke(t112851, NM(1291), SITE(75641), t112852, uint32_t(2)); }); }); Jmin(Jmin(t112855, num(t112856)), num(({ const Value t112853 = E2_53232; ({ const Value t112854[] = {add(X_53234, Value(l_53240)), dir_53235}; invoke(t112853, NM(1291), SITE(75642), t112854, uint32_t(2)); }); }))); }));
}
Value q2_53238 = ({ const Value t112857 = get(self, NM(4), SITE(75643)); ({ const Value t112858[] = {X_53234}; invoke(t112857, NM(116), SITE(75644), t112858, uint32_t(1)); }); });
return Value(((-Jmax(0.0, ({ Value t112860 = ({ Value t112859 = add(Value(1.9), (less(dir_53235, Value(0.0), 1) ? get(q2_53238, NM(1307), SITE(75645)) : get(q2_53238, NM(337), SITE(75646)))); add(t112859, Value(free4_53237)); }); (num(t112860) - (equal(get(o_53231, NM(135), SITE(75648)), TX(1969)) ? 0.3 : (truthy(get(o_53231, NM(593), SITE(75647))) ? 1.27 : 0.95))); }))) / (me_53233 ? 2.4 : 3.7)));
}
// sittalk 24898
Value w8070(const Call& c) { Globals& G = *now_; (void)c;     Value t_53747 = c[0]; 
return made(SHAPE(1375), {Value(0.47), listed({Value((0.32 + (0.08 * num(({ const Value t114571[] = {Value((num(t_53747) * 2.2))}; call(G.sin2_844, undefined, t114571, uint32_t(1)); }))))), Value(((-0.2) + (0.12 * num(({ const Value t114572[] = {Value((num(t_53747) * 3.0))}; call(G.sin2_844, undefined, t114572, uint32_t(1)); })))))}), listed({Value(0.26), Value((-0.34))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value((0.07 * num(({ const Value t114573[] = {Value((num(t_53747) * 2.0))}; call(G.sin2_844, undefined, t114573, uint32_t(1)); }))))});
}
// brow 24910
Value w8079(const Call& c) { Globals& G = *now_; (void)c;     Value t_53757 = c[0]; 
Value u_53758 = ({ const Value t114584[] = {t_53757, Value(3.0), Value(0.5), Value(0.1)}; call(G.tog_855, undefined, t114584, uint32_t(4)); });
return made(SHAPE(1379), {({ const Value t114585[] = {G.D2_857, listed({Value(0.12), Value(0.24)}), u_53758}; call(G.mid2_856, undefined, t114585, uint32_t(3)); }), listed({Value((-0.02)), Value((-0.4))}), Value(1.0), Value(0.04)});
}
// harp 24935
Value w8089(const Call& c) { Globals& G = *now_; (void)c;     Value t_53772 = c[0]; 
return made(SHAPE(1384), {listed({Value(0.16), Value(0.12)}), listed({Value(0.14), Value(0.1)}), Value((0.1 * num(({ const Value t114624[] = {Value((num(t_53772) * 5.0))}; call(G.sin2_844, undefined, t114624, uint32_t(1)); })))), Value((0.03 * num(({ const Value t114625[] = {Value((num(t_53772) * 2.5))}; call(G.sin2_844, undefined, t114625, uint32_t(1)); }))))});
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
// function 26164
Value w8184(const Call& c) { Globals& G = *now_; (void)c;     Value __53959 = c[0]; Value i_53960 = c[1]; 
double x_53961 = ({ double t114931 = ((-0.56) + ((0.94 * ({ double t114929 = Jmod(num(i_53960), 10.0); (t114929 + (0.5 * double(i32(num(({ const Value t114928[] = {Value((num(i_53960) / 10.0))}; call(G.floor_874, undefined, t114928, uint32_t(1)); }))) & i32(1.0)))); })) / 10.0)); (t114931 + (0.02 * num(({ const Value t114930[] = {Value(3.0), i_53960}; call(G.hash_224, undefined, t114930, uint32_t(2)); })))); }); double y_53962 = ({ double t114934 = (0.92 - (0.085 * num(({ const Value t114932[] = {Value((num(i_53960) / 10.0))}; call(G.floor_874, undefined, t114932, uint32_t(1)); })))); (t114934 + (0.02 * num(({ const Value t114933[] = {Value(4.0), i_53960}; call(G.hash_224, undefined, t114933, uint32_t(2)); })))); }); double r_53963 = (0.013 + (0.006 * num(({ const Value t114935[] = {Value(8.0), i_53960}; call(G.hash_224, undefined, t114935, uint32_t(2)); }))));
return glue({TX(1643), Value((x_53961 - r_53963)), TX(197), Value(y_53962), TX(1433), Value(r_53963), TX(197), Value(r_53963), TX(2595), Value((2.0 * r_53963)), TX(6690), Value(r_53963), TX(197), Value(r_53963), TX(2595), Value(((-2.0) * r_53963)), TX(6691)});
}
// function 29158
Value w8244(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value side7_54198 = c.fn->held_()[0]; const Value n3_54197 = c.fn->held_()[1]; const double m3_54199 = num(c.fn->held_()[2]);  Value q2_54214 = c[0]; Value i_54215 = c[1]; 
return ({ const Value t115353 = q2_54214; !truthy(t115353) ? t115353 : Value(!truthy(({ const Value t115351 = self; ({ const Value t115352[] = {Value(f8240(i_54215, n3_54197, m3_54199)), side7_54198}; invoke(t115351, NM(382), SITE(77997), t115352, uint32_t(2)); }); }))); });
}
// constructor 29593
Value w8306(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value life_54442 = c[0]; Value spec_54443 = c[1]; Value seed2_54444 = c[2]; 
(void)({ const Value t115840 = global(NM(50), SITE(78343)); ({ const Value t115841[] = {self, made(SHAPE(1419), {life_54442, spec_54443, seed2_54444, f761(spec_54443, seed2_54444), Value(array()), Value(0.0), listed({null, null}), Value(array())})}; invoke(t115840, NM(427), SITE(78344), t115841, uint32_t(2)); }); });
return self;
}
// push 35399
static Sleeper g8486(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_55036 = c.fn->held_()[0]; const Value S37_55035 = c.fn->held_()[1]; const Value c2_55037 = c.fn->held_()[2]; Value x_55039 = c[0]; 
(void)({ const Value t118257 = TX(919); set(a2_55036, NM(113), t118257, SITE(80390)); t118257; });
double dir_55040 = (less(x_55039, get(a2_55036, NM(7), SITE(80391)), 0) ? (-1.0) : 1.0);
(void)({ const Value t118258 = S37_55035; ({ const Value t118259[] = {({ const Value t118260 = Value(function(w8487, "", 0, {a2_55036, c2_55037}, 0)); call(t118260, undefined, nullptr, uint32_t(0)); })}; invoke(t118258, NM(317), SITE(80392), t118259, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t118261 = a2_55036; ({ const Value t118262[] = {x_55039, get(S37_55035, NM(108), SITE(80393)), made(SHAPE(186), {Value(true), Value(0.95)})}; invoke(t118261, NM(918), SITE(80394), t118262, uint32_t(3)); }); })});
co_return undefined;
}
Value w8486(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8486(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35996
static Sleeper g8533(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55182 = c[0]; 
Value a2_55183 = ({ const Value t119445 = S37_55182; ({ const Value t119446[] = {({ const Value t119447 = S37_55182; ({ const Value t119448[] = {TX(718), TX(672), TX(886)}; invoke(t119447, NM(919), SITE(81235), t119448, uint32_t(3)); }); }), TX(12)}; invoke(t119445, NM(920), SITE(81236), t119446, uint32_t(2)); }); });
(void)({ const Value t119449 = TX(6738); set(a2_55183, NM(147), t119449, SITE(81237)); t119449; });
Value c2_55184 = ({ const Value t119450 = S37_55182; ({ const Value t119451[] = {TX(1229), add(get(S37_55182, NM(7), SITE(81238)), Value(0.9)), get(S37_55182, NM(108), SITE(81239))}; invoke(t119450, NM(927), SITE(81240), t119451, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t119452 = a2_55183; ({ const Value t119453[] = {get(S37_55182, NM(7), SITE(81241)), get(S37_55182, NM(108), SITE(81242))}; invoke(t119452, NM(918), SITE(81243), t119453, uint32_t(2)); }); })});
(void)({ const double t119454 = 1.0; set(a2_55183, NM(114), Value(t119454), SITE(81244)); t119454; });
{ double i_55185 = 0.0;
for (; (i_55185 < 6.0); (i_55185 = (i_55185 + 1.0))) {
{
(void)(co_await Each{({ const Value t119456 = a2_55183; ({ const Value t119457[] = {TX(816), ({ const Value t119458 = S37_55182; ({ const Value t119459[] = {Value(3.0), Value(7.0)}; invoke(t119458, NM(115), SITE(81245), t119459, uint32_t(2)); }); })}; invoke(t119456, NM(922), SITE(81246), t119457, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119460 = a2_55183; ({ const Value t119461[] = {({ const Value t119462 = S37_55182; ({ const Value t119463[] = {TX(60), TX(59), TX(762), TX(674)}; invoke(t119462, NM(919), SITE(81247), t119463, uint32_t(4)); }); }), ({ const Value t119464 = S37_55182; ({ const Value t119465[] = {Value(2.0), Value(5.0)}; invoke(t119464, NM(115), SITE(81248), t119465, uint32_t(2)); }); }), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t119460, NM(922), SITE(81249), t119461, uint32_t(3)); }); })});
}
} }
(void)({ const bool t119466 = true; set(c2_55184, NM(928), Value(t119466), SITE(81250)); t119466; });
(void)(co_await Each{({ const Value t119467 = a2_55183; ({ const Value t119468[] = {TX(792), Value(2.0)}; invoke(t119467, NM(922), SITE(81251), t119468, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119469 = a2_55183; ({ const Value t119470[] = {Value(1.0)}; invoke(t119469, NM(924), SITE(81252), t119470, uint32_t(1)); }); })});
co_return undefined;
}
Value w8533(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8533(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37112
Value w8588(const Call& c) { (void)c;   const Value R3_55363 = c.fn->held_()[0];   
return Value(less(get(R3_55363, NM(371), SITE(81892)), Value(0.9), 1));
}
// at 40045
Value w8879(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t123618 = get(self, NM(554), SITE(84542)); element(t123618, (num(lengthOf(get(self, NM(554), SITE(84543)), SITE(84544))) - 1.0)); });
}
// function 40876
Value w8892(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_56773 = c.fn->held_()[0];  Value x_56774 = c[0]; 
double i_56775 = 0.0;
while ((({ double t123688 = i_56775; (t123688 < (num(lengthOf(P14_56773, SITE(84574))) - 2.0)); }) && less(x_56774, element(element(P14_56773, (i_56775 + 1.0)), 0.0), 1))) {
(i_56775 = (i_56775 + 1.0));
}
const Value t123689 = listOf(element(P14_56773, i_56775)); Value a2_56776 = element(t123689, 0.0); Value p_56777 = element(t123689, 1.0); const Value t123690 = listOf(element(P14_56773, (i_56775 + 1.0))); Value b_56778 = element(t123690, 0.0); Value q2_56779 = element(t123690, 1.0); Value t_56780 = ({ const Value t123691[] = {Value(({ double t123692 = (num(x_56774) - num(a2_56776)); (t123692 / (num(b_56778) - num(a2_56776))); }))}; call(G.clamp7_1232, undefined, t123691, uint32_t(1)); });
return add(p_56777, Value(({ double t123693 = (((num(q2_56779) - num(p_56777)) * num(t_56780)) * num(t_56780)); (t123693 * (3.0 - (2.0 * num(t_56780)))); })));
}
// hills 41286
Value w8898(const Call& c) { (void)c;     Value x_56805 = c[0]; Value w_56806 = c[1]; Value h4_56807 = c[2]; Value y_56808 = c[3]; Value a2_56809 = c[4]; Value col_56810 = c[5]; Value r_56811 = c[6]; 
(void)({ const Value t123744 = col_56810; set(x_56805, NM(25), t123744, SITE(84596)); t123744; });
(void)({ const Value t123745 = x_56805; invoke(t123745, NM(159), SITE(84597), nullptr, uint32_t(0)); });
(void)({ const Value t123746 = x_56805; ({ const Value t123747[] = {Value(0.0), h4_56807}; invoke(t123746, NM(166), SITE(84598), t123747, uint32_t(2)); }); });
{ double i_56812 = 0.0;
for (; (i_56812 <= 24.0); (i_56812 = (i_56812 + 1.0))) {
(void)({ const Value t123749 = x_56805; ({ const Value t123750[] = {Value(((num(w_56806) * i_56812) / 24.0)), Value(({ double t123752 = (num(h4_56807) * num(y_56808)); (t123752 + ({ double t123751 = (num(a2_56809) * num(h4_56807)); (t123751 * (num(call(r_56811, undefined, nullptr, uint32_t(0))) - 0.5)); })); }))}; invoke(t123749, NM(165), SITE(84599), t123750, uint32_t(2)); }); });
} }
(void)({ const Value t123753 = x_56805; ({ const Value t123754[] = {w_56806, h4_56807}; invoke(t123753, NM(165), SITE(84600), t123754, uint32_t(2)); }); });
(void)({ const Value t123755 = x_56805; invoke(t123755, NM(161), SITE(84601), nullptr, uint32_t(0)); });
return undefined;
}
// function 44725
Value w8975(const Call& c) { (void)c;   const Value y_57125 = c.fn->held_()[0]; const Value t_57122 = c.fn->held_()[1];  Value v_57128 = c[0]; Value n3_57129 = c[1]; 
return ({ const Value t124372 = ({ const Value t124370 = Value(Jround(num(add(v_57128, Value(((num(element(y_57125, n3_57129)) - num(v_57128)) * num(t_57122))))))); ({ const Value t124371[] = {Value(16.0)}; invoke(t124370, NM(986), SITE(84932), t124371, uint32_t(1)); }); }); ({ const Value t124373[] = {Value(2.0), TX(10)}; invoke(t124372, NM(987), SITE(84933), t124373, uint32_t(2)); }); });
}
// lanes2 46391
Value f9141(Value X_57415, Value w_57359) { Globals& G = *now_; 
Value q2_57416 = ({ const Value t124981 = w_57359; ({ const Value t124982[] = {X_57415}; invoke(t124981, NM(116), SITE(85289), t124982, uint32_t(1)); }); });
return listed({({ const Value t124983[] = {q2_57416, Value(1.0)}; call(G.lanesOf_239, undefined, t124983, uint32_t(2)); }), ({ const Value t124984[] = {q2_57416, Value((-1.0))}; call(G.lanesOf_239, undefined, t124984, uint32_t(2)); }), q2_57416});
}
// function 47279
Value w9246(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_58235 = c.fn->held_()[0]; const double ca_58233 = num(c.fn->held_()[1]); const double sa_58234 = num(c.fn->held_()[2]); const Value s1_58236 = c.fn->held_()[3]; const Value ph_58230 = c.fn->held_()[4];  Value U2_58237 = c[0]; Value Z6_58238 = c[1]; Value lod_58239 = c[2]; 
double b_58240 = (0.5 * num(({ const Value t126161[] = {add(Value((num(U2_58237) * 0.05)), s0_58235), Value((num(Z6_58238) * 0.05))}; call(G.fb_1376, undefined, t126161, uint32_t(2)); }))); double x_58241 = ({ double t126162 = (num(U2_58237) * ca_58233); (t126162 + (num(Z6_58238) * sa_58234)); }); double y_58242 = (({ double t126163 = ((-num(U2_58237)) * sa_58234); (t126163 + (num(Z6_58238) * ca_58233)); }) + b_58240); Value m3_58243 = ({ const Value t126164[] = {add(Value((x_58241 * 0.05)), s0_58235), ({ Value t126165 = add(Value((y_58242 * 0.15)), s1_58236); add(t126165, Value((num(ph_58230) * 0.003))); })}; call(G.fb_1376, undefined, t126164, uint32_t(2)); }); Value n3_58244 = ({ const Value t126166[] = {add(Value((x_58241 * 0.07)), s1_58236), Value((y_58242 * 0.62))}; call(G.fb_1376, undefined, t126166, uint32_t(2)); }); Value f3_58245 = ({ const Value t126167[] = {Value((x_58241 * 0.16)), add(Value((y_58242 * 1.9)), s0_58235)}; call(G.fb_1376, undefined, t126167, uint32_t(2)); });
(void)(G.A_1378 = ({ const Value t126168[] = {Value(({ double t126170 = (0.46 + (0.75 * num(m3_58243))); (t126170 + (({ double t126169 = (0.42 * num(n3_58244)); (t126169 + (0.26 * num(f3_58245))); }) * num(lod_58239))); }))}; call(G.clamp4_220, undefined, t126168, uint32_t(1)); }));
(void)(G.H2_1379 = Value(0.0));
(void)(G.O_1380 = Value((0.25 * (1.0 - num(G.A_1378)))));
return undefined;
}
// parasol 49438
Value w9360(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58819 = c[0]; Value e_58820 = c[1]; Value c2_58821 = c[2]; Value P14_58822 = c[3]; Value t_58823 = c[4]; 
(void)({ const Value t128076 = c2_58821; ({ const Value t128077[] = {Value(((num(t_58823) * num(get(e_58820, NM(530), SITE(87196)))) * 0.6))}; invoke(t128076, NM(556), SITE(87197), t128077, uint32_t(1)); }); });
(void)({ const Value t128078 = c2_58821; const Value t128080 = get(t128078, NM(162), SITE(87198)); const double t128081 = (num(t128080) * 1.5); set(t128078, NM(162), Value(t128081), SITE(87199)); t128081; });
(void)({ const Value t128082 = c2_58821; invoke(t128082, NM(159), SITE(87200), nullptr, uint32_t(0)); });
(void)({ const Value t128083 = c2_58821; ({ const Value t128084[] = {Value(0.0), Value(0.4)}; invoke(t128083, NM(166), SITE(87201), t128084, uint32_t(2)); }); });
(void)({ const Value t128085 = c2_58821; ({ const Value t128086[] = {Value(0.0), Value((-1.7))}; invoke(t128085, NM(165), SITE(87202), t128086, uint32_t(2)); }); });
(void)({ const Value t128087 = c2_58821; invoke(t128087, NM(163), SITE(87203), nullptr, uint32_t(0)); });
(void)({ const Value t128088[] = {c2_58821, Value(1.25), Value(0.55)}; call(G.awning_1472, undefined, t128088, uint32_t(3)); });
(void)({ const Value t128090 = ({ const Value t128089[] = {(less(get(e_58820, NM(990), SITE(87204)), Value(0.5), 0) ? listed({Value(196.0), Value(74.0), Value(58.0)}) : listed({Value(206.0), Value(184.0), Value(120.0)}))}; call(P14_58822, undefined, t128089, uint32_t(1)); }); set(c2_58821, NM(25), t128090, SITE(87205)); t128090; });
(void)({ const Value t128091 = c2_58821; invoke(t128091, NM(161), SITE(87206), nullptr, uint32_t(0)); });
(void)({ const Value t128092 = c2_58821; invoke(t128092, NM(163), SITE(87207), nullptr, uint32_t(0)); });
return undefined;
}
// garden 49552
Value w9370(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58863 = c[0]; Value y_58864 = c[1]; Value x_58865 = c[2]; Value m3_58866 = c[3]; 
const Value t128256 = K_58863; needObject(t128256); Value c2_58867 = get(t128256, NM(128), SITE(87337)); Value here3_58868 = get(t128256, NM(120), SITE(87338)); Value L3_58869 = get(t128256, NM(171), SITE(87339)); Value time_58870 = get(t128256, NM(123), SITE(87340)); Value q2_58871 = ({ const Value t128259 = get(self, NM(554), SITE(87341)); truthy(t128259) ? t128259 : ({ const Value t128257 = self; ({ const Value t128258[] = {here3_58868}; invoke(t128257, NM(520), SITE(87342), t128258, uint32_t(1)); }); }); }); Value P14_58872 = Value(function(w9371, "P14", 2, {K_58863, y_58864, self}, 2)); Value at14_58873 = Value(function(w9372, "at14", 1, {K_58863, y_58864, self}, 2)); Value h4_58874 = get(y_58864, NM(182), SITE(87343)); Value st4_58875 = get(q2_58871, NM(121), SITE(87344)); bool west_58876 = equal(get(y_58864, NM(221), SITE(87345)), TX(1350)); bool plain11_58877 = (!equal(get(y_58864, NM(221), SITE(87346)), TX(35)) && !west_58876); double blow3_58878 = ({ double t128261 = (less(get(here3_58868, NM(273), SITE(87347)), Value(0.0), 1) ? (-1.0) : 1.0); (t128261 * num(({ const Value t128260[] = {Value((std::fabs(num(get(here3_58868, NM(273), SITE(87348)))) / 14.0))}; call(G.clamp4_220, undefined, t128260, uint32_t(1)); }))); });
(void)({ const Value t128263 = ({ const Value t128262 = TX(82); set(c2_58867, NM(157), t128262, SITE(87349)); t128262; }); set(c2_58867, NM(156), t128263, SITE(87350)); t128263; });
(void)({ const Value t128264 = get(K_58863, NM(239), SITE(87351)); set(c2_58867, NM(158), t128264, SITE(87352)); t128264; });
Value wh_58881 = ({ const Value t128265[] = {get(here3_58868, NM(847), SITE(87353)), Value(0.2), Value(0.5)}; call(G.ease_223, undefined, t128265, uint32_t(3)); }); bool white2_58882 = less(wh_58881, Value(0.02), 1); Value snow2_58883 = ({ const Value t128266[] = {listed({Value(220.0), Value(227.0), Value(234.0)}), wh_58881}; call(P14_58872, undefined, t128266, uint32_t(2)); });
if (!plain11_58877) {
(void)f9373(Value((west_58876 ? (-7.0) : (-5.6))), Value(function(w9375, "", 0, {P14_58872, Value(west_58876), h4_58874, c2_58867, Value(white2_58882), snow2_58883, L3_58869, K_58863}, 2)), undefined, c2_58867, x_58865, m3_58866, at14_58873);
}
(void)f9373(Value(0.0), Value(function(w9376, "", 0, {c2_58867, Value(blow3_58878), wh_58881, q2_58871, L3_58869, h4_58874, time_58870, P14_58872, K_58863, st4_58875, self}, 2)), undefined, c2_58867, x_58865, m3_58866, at14_58873);
if (plain11_58877) {
return undefined;
}
Value fallen_58884 = ({ const Value t128267[] = {st4_58875, Value(0.26), Value(0.4)}; call(G.ease_223, undefined, t128267, uint32_t(3)); }); double side7_58885 = ((blow3_58878 < 0.0) ? 1.0 : (-1.0));
{
for (Walk t128268(listed({Value(5.2), Value(7.4)})); t128268.next();) { Value X_58905 = t128268.now();
(void)({ Value t128270 = Value(function(w9377, "", 0, {st4_58875, h4_58874, X_58905, c2_58867, Value(side7_58885), P14_58872, self}, 2)); f9373(X_58905, t128270, Value(({ double t128269 = (1.0 - num(wh_58881)); (t128269 * f9374(0.55, 0.62, undefined, st4_58875)); })), c2_58867, x_58865, m3_58866, at14_58873); });
}
}
(void)f9373(Value(6.3), Value(function(w9378, "", 0, {P14_58872, c2_58867, Value(side7_58885), fallen_58884, st4_58875, Value(white2_58882), snow2_58883}, 2)), undefined, c2_58867, x_58865, m3_58866, at14_58873);
(void)({ Value t128273 = Value(function(w9379, "", 0, {c2_58867, here3_58868, L3_58869, st4_58875, P14_58872, h4_58874}, 2)); f9373(Value(6.3), t128273, Value(({ double t128272 = ({ double t128271 = (1.0 - num(wh_58881)); (t128271 * f9374(0.26, 0.34, undefined, st4_58875)); }); (t128272 * f9374(0.35, 0.6, get(q2_58871, NM(103), SITE(87354)), st4_58875)); })), c2_58867, x_58865, m3_58866, at14_58873); });
(void)f9373(Value(3.8), Value(function(w9380, "", 0, {Value(west_58876), c2_58867, Value(blow3_58878), time_58870, P14_58872, here3_58868, self}, 2)), undefined, c2_58867, x_58865, m3_58866, at14_58873);
(void)({ Value t128274 = Value(function(w9381, "", 0, {c2_58867, Value(side7_58885), st4_58875, P14_58872, Value(white2_58882), snow2_58883, self}, 2)); f9373(Value((west_58876 ? (-11.2) : (-8.1))), t128274, Value(f9374(0.44, 0.5, undefined, st4_58875)), c2_58867, x_58865, m3_58866, at14_58873); });
if (less(({ const Value t128275[] = {Value(5.0)}; call(h4_58874, undefined, t128275, uint32_t(1)); }), Value(0.45), 0)) {
(void)({ Value t128276 = Value(function(w9382, "", 0, {c2_58867, Value(side7_58885), st4_58875, time_58870, P14_58872, snow2_58883}, 2)); f9373(Value(11.0), t128276, Value(f9374(0.5, 0.56, undefined, st4_58875)), c2_58867, x_58865, m3_58866, at14_58873); });
}
if (less(({ const Value t128277[] = {Value(6.0)}; call(h4_58874, undefined, t128277, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ Value t128279 = Value(function(w9383, "", 0, {c2_58867, P14_58872, h4_58874, self}, 2)); f9373(Value(9.4), t128279, ({ const Value t128278[] = {get(here3_58868, NM(2895), SITE(87355)), Value(1.4), Value(2.4)}; call(G.ease_223, undefined, t128278, uint32_t(3)); }), c2_58867, x_58865, m3_58866, at14_58873); });
}
return undefined;
}
// beat 49900
Value w9394(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value here3_58978 = c[0]; Value t128778 = c[1]; if (t128778.undef()) t128778 = Value(0.0); Value id_58979 = t128778; 
Value r_58980 = get(here3_58978, NM(103), SITE(87721));
(void)({ const Value t128780 = self; Value t128779 = get(t128780, NM(1755), SITE(87722)); if (t128779.none()) { t128779 = Value(0.0); set(t128780, NM(1755), t128779, SITE(87723)); } t128779; });
return ({ double t128784 = ({ Value t128782 = get(self, NM(1755), SITE(87724)); (num(t128782) * (0.9 + (0.2 * num(({ const Value t128781[] = {id_58979, Value(72.0)}; call(G.hash_224, undefined, t128781, uint32_t(2)); }))))); }); add(Value(t128784), ({ const Value t128783[] = {id_58979, Value(73.0)}; call(G.hash_224, undefined, t128783, uint32_t(2)); })); });
}
// pizza 51597
Value w9543(const Call& c) { (void)c;     Value p_60238 = c[0]; Value t131218 = c[1]; if (t131218.undef()) t131218 = Value(object()); Value s2_60239 = t131218; 
(void)({ const Value t131219 = p_60238; ({ const Value t131220[] = {Value(0.0), Value(0.0), Value(0.33), Value(0.036), TX(7029)}; invoke(t131219, NM(126), SITE(89641), t131220, uint32_t(5)); }); });
if (truthy(get(s2_60239, NM(371), SITE(89642)))) {
{
(void)({ const Value t131221 = p_60238; ({ const Value t131222[] = {Value(0.33), Value(0.036), Value(function(w9544, "", 1, {}, 2)), Value(1.92)}; invoke(t131221, NM(431), SITE(89643), t131222, uint32_t(4)); }); });
Value n3_60240 = ({ const Value t131223 = get(s2_60239, NM(12), SITE(89644)); !t131223.none() ? t131223 : Value(3.0); });
{ double i_60242 = 0.0;
for (; less(Value(i_60242), n3_60240, 0); (i_60242 = (i_60242 + 1.0))) {
{
(void)({ const Value t131225 = p_60238; ({ const Value t131226[] = {listed({listed({Value((0.03 + (i_60242 * 0.09))), Value(0.036)}), listed({Value((0.12 + (i_60242 * 0.09))), Value(0.036)}), listed({Value((0.075 + (i_60242 * 0.09))), Value(0.055)})}), TX(7030)}; invoke(t131225, NM(221), SITE(89645), t131226, uint32_t(2)); }); });
(void)({ const Value t131227 = p_60238; ({ const Value t131228[] = {Value((0.075 + (i_60242 * 0.09))), Value(0.046), Value(0.007), TX(7031), Value(0.0)}; invoke(t131227, NM(112), SITE(89646), t131228, uint32_t(5)); }); });
}
} }
}
} else {
(void)({ const Value t131229 = p_60238; ({ const Value t131230[] = {TX(7032), Value(0.165), Value(0.008), Value(0.026), TX(3684)}; invoke(t131229, NM(122), SITE(89647), t131230, uint32_t(5)); }); });
}
return undefined;
}
// extras 51872
Value w9589(const Call& c) { (void)c;      
return undefined;
}
// pen3 52085
Value w9616(const Call& c) { Globals& G = *now_; (void)c;     Value x_60445 = c[0]; Value k_60446 = c[1]; 
return ({ const Value t131792[] = {x_60445, k_60446}; construct(G.Pen2_1493, t131792, uint32_t(2)); });
}
// put6 52777
Value w9660(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value X_60581 = c.fn->held_()[0]; const Value dir_60587 = c.fn->held_()[1]; const Value rnd5_60590 = c.fn->held_()[2]; const Value ds_60584 = c.fn->held_()[3]; const Value col_60586 = c.fn->held_()[4];  Value o_60598 = c[0]; 
if (({ Value t132102 = lengthOf(get(self, NM(183), SITE(90121)), SITE(90122)); less(t132102, Value((G.MOST7_1601 + 190.0)), 0); })) {
(void)({ const Value t132103 = get(self, NM(183), SITE(90123)); ({ const Value t132104[] = {({ Obj* t132105 = object(10); t132105->put(NM(83), Value((num(X_60581) - ((num(dir_60587) * num(call(rnd5_60590, undefined, nullptr, uint32_t(0)))) * num(ds_60584))))); t132105->put(NM(182), Value((0.06 + (0.1 * num(call(rnd5_60590, undefined, nullptr, uint32_t(0))))))); t132105->put(NM(122), Value(0.0)); t132105->put(NM(1307), Value(false)); t132105->put(NM(56), TX(7227)); t132105->put(NM(173), col_60586); t132105->put(NM(236), call(rnd5_60590, undefined, nullptr, uint32_t(0))); t132105->put(NM(115), Value(Jmod(({ const Value t132106 = self; const double t132108 = num(get(t132106, NM(115), SITE(90124))); const double t132109 = (t132108 + 1.0); set(t132106, NM(115), Value(t132109), SITE(90125)); t132108; }), 3.0))); t132105->put(NM(77), Value(1.0)); copyInto(t132105, o_60598); Value{t132105}; })}; invoke(t132103, NM(2), SITE(90126), t132104, uint32_t(1)); }); });
}
return undefined;
}
// kit2 59313
Value w9808(const Call& c) { (void)c;     Value K_61430 = c[0]; Value T4_61431 = c[1]; Value o_61432 = c[2]; 
return ({ const Value t133717 = global(NM(50), SITE(91190)); ({ const Value t133718[] = {f126(K_61430, T4_61431, o_61432), made(SHAPE(421), {K_61430})}; invoke(t133717, NM(427), SITE(91191), t133718, uint32_t(2)); }); });
}
// wet3 60846
Value w9966(const Call& c) { (void)c;     Value K_62389 = c[0]; Value i_62390 = c[1]; 
Value R3_62391 = ({ const Value t136193 = get(({ Value t136191 = get(K_62389, NM(372), SITE(92699)); element(t136191, get(K_62389, NM(373), SITE(92700))); }), NM(421), SITE(92701)); truthy(t136193) ? t136193 : get(({ Value t136192 = get(K_62389, NM(372), SITE(92702)); element(t136192, get(K_62389, NM(375), SITE(92703))); }), NM(421), SITE(92704)); });
return ({ const Value t136198 = ({ const Value t136194 = R3_62391; !truthy(t136194) ? t136194 : Value(less(get(i_62390, NM(108), SITE(92705)), Value(70.0), 1)); }); !truthy(t136198) ? t136198 : Value(({ Value t136197 = ({ const Value t136195 = get(K_62389, NM(78), SITE(92706)); ({ const Value t136196[] = {get(i_62390, NM(77), SITE(92707)), get(i_62390, NM(108), SITE(92708))}; invoke(t136195, NM(53), SITE(92709), t136196, uint32_t(2)); }); }); less(t136197, add(get(R3_62391, NM(422), SITE(92710)), Value(0.3)), 0); })); });
}
// text 62094
Value w10097(const Call& c) { (void)c;   const Value m3_62849 = c.fn->held_()[0]; const Value K_62846 = c.fn->held_()[1]; const Value c2_62852 = c.fn->held_()[2]; const Value X_62853 = c.fn->held_()[3]; const Value Y_62854 = c.fn->held_()[4]; const Value x_62847 = c.fn->held_()[5]; const Value dir_62851 = c.fn->held_()[6]; const Value y_62848 = c.fn->held_()[7];  Value t_62878 = c[0]; Value a2_62879 = c[1]; Value b_62880 = c[2]; Value h4_62881 = c[3]; Value col_62882 = c[4]; Value t137197 = c[5]; if (t137197.undef()) t137197 = TX(11); Value al_62883 = t137197; Value t137198 = c[6]; if (t137198.undef()) t137198 = Value(700.0); Value w_62884 = t137198; 
if (((num(h4_62881) * num(m3_62849)) < 3.4)) {
return undefined;
}
(void)({ const Value t137201 = ({ const Value t137199 = K_62846; ({ const Value t137200[] = {Value((num(h4_62881) * num(m3_62849))), w_62884}; invoke(t137199, NM(283), SITE(93340), t137200, uint32_t(2)); }); }); set(c2_62852, NM(24), t137201, SITE(93341)); t137201; });
(void)({ const Value t137202 = al_62883; set(c2_62852, NM(28), t137202, SITE(93342)); t137202; });
(void)({ const Value t137203 = col_62882; set(c2_62852, NM(25), t137203, SITE(93343)); t137203; });
(void)({ const Value t137204 = c2_62852; ({ const Value t137205[] = {t_62878, f10091(a2_62879, x_62847, m3_62849, dir_62851), Value(f10092(b_62880, y_62848, m3_62849))}; invoke(t137204, NM(29), SITE(93344), t137205, uint32_t(3)); }); });
(void)({ const Value t137206 = TX(12); set(c2_62852, NM(28), t137206, SITE(93345)); t137206; });
return undefined;
}
// function 63118
Value w10166(const Call& c) { (void)c;   const Value c2_63307 = c.fn->held_()[0]; const Value P14_63310 = c.fn->held_()[1];  Value p_63316 = c[0]; Value e_63317 = c[1]; 
return ({ const Value t138519 = c2_63307; const Value t138520 = element(t138519, (truthy(e_63317) ? TX(102) : TX(103))); ({ const Value t138521[] = {({ const Value t138522 = P14_63310; ({ const Value t138523[] = {element(p_63316, 0.0)}; invoke(t138522, NM(83), SITE(94087), t138523, uint32_t(1)); }); }), ({ const Value t138524 = P14_63310; ({ const Value t138525[] = {element(p_63316, 1.0)}; invoke(t138524, NM(241), SITE(94088), t138525, uint32_t(1)); }); })}; call(t138520, t138519, t138521, uint32_t(2)); }); });
}
// function 63827
Value w10250(const Call& c) { Globals& G = *now_; (void)c;   const Value dry6_63748 = c.fn->held_()[0]; const Value off3_63747 = c.fn->held_()[1]; const Value b_63744 = c.fn->held_()[2]; const double on13_63746 = num(c.fn->held_()[3]);  Value q2_63751 = c[0]; Value i_63752 = c[1]; 
return ({ const Value t139789[] = {({ const Value t139790[] = {q2_63751, element(dry6_63748, i_63752), ({ const Value t139791[] = {off3_63747}; call(G.clamp4_220, undefined, t139791, uint32_t(1)); })}; call(G.mix3_221, undefined, t139790, uint32_t(3)); }), element(b_63744, i_63752), Value(on13_63746)}; call(G.mix3_221, undefined, t139789, uint32_t(3)); });
}
// function 63884
Value w10266(const Call& c) { (void)c;   const Value f3_63837 = c.fn->held_()[0];  Value __63838 = c[0]; Value i_63839 = c[1]; 
return ({ const Value t139855[] = {add(i_63839, Value(1.0))}; call(f3_63837, undefined, t139855, uint32_t(1)); });
}
// jeffrey 63944
Value w10280(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t139922[] = {Value(6.0), G.jeffrey_1959}; call(G.set4_1954, undefined, t139922, uint32_t(2)); });
}
// atSign 64532
Value w10314(const Call& c) { Globals& G = *now_; (void)c;     Value K_64031 = c[0]; Value X_64032 = c[1]; 
double i_64033 = Jround(((num(X_64032) - 10.0) / 24.0));
return Value(((std::fabs(((num(X_64032) - (i_64033 * 24.0)) - 10.0)) < 9.0) && equal(({ const Value t140159[] = {K_64031, Value(i_64033)}; call(G.kindOf3_1991, undefined, t140159, uint32_t(2)); }), Value(0.3))));
}
// function 65284
Value w10353(const Call& c) { (void)c;   const Value K_64122 = c.fn->held_()[0]; const Value k_64123 = c.fn->held_()[1];  Value X_64124 = c[0]; 
return ({ const Value t140295 = get(K_64122, NM(119), SITE(95220)); ({ const Value t140296[] = {X_64124, Value(function(w10354, "", 1, {k_64123}, 2))}; invoke(t140295, NM(302), SITE(95221), t140296, uint32_t(2)); }); });
}
// balanced 66064
Value w10419(const Call& c) { Globals& G = *now_; (void)c;     Value K_64473 = c[0]; Value i_64474 = c[1]; Value T4_64475 = c[2]; 
Value P14_64476 = ({ const Value t141052[] = {K_64473, T4_64475, made(SHAPE(183), {Value((less(({ const Value t141053 = T4_64475; ({ const Value t141054[] = {Value(1.0)}; invoke(t141053, NM(126), SITE(95645), t141054, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2039, undefined, t141052, uint32_t(3)); }); Value R__64477 = ({ const Value t141061 = ({ Value t141056; t141056 = ({ const Value t141060 = ({ Value t141059 = get(K_64473, NM(372), SITE(95646)); element(t141059, get(({ const Value t141057 = get(K_64473, NM(119), SITE(95647)); ({ const Value t141058[] = {get(i_64474, NM(77), SITE(95648)), Value(12.0)}; invoke(t141057, NM(53), SITE(95649), t141058, uint32_t(2)); }); }), NM(376), SITE(95650))); }); if (t141060.none()) goto L141055; get(t141060, NM(339), SITE(95651)); }); L141055: t141056; }); truthy(t141061) ? t141061 : G.RED9_2041; }); Value q0_64478 = ({ const Value t141062 = K_64473; ({ const Value t141063[] = {R__64477, listed({Value(190.0), Value(110.0), Value(80.0)}), Value(0.3)}; invoke(t141062, NM(234), SITE(95652), t141063, uint32_t(3)); }); }); Value q1_64479 = ({ const Value t141064 = q0_64478; ({ const Value t141065[] = {Value(function(w10420, "", 1, {}, 2))}; invoke(t141064, NM(16), SITE(95653), t141065, uint32_t(1)); }); });
(void)({ const Value t141066[] = {K_64473, P14_64476, listed({listed({Value((-22.0)), Value((-3.0))}), listed({Value((-13.0)), Value(4.0)}), listed({Value((-6.0)), Value(7.0)}), listed({Value((-3.0)), Value(13.0)}), listed({Value((-2.2)), Value(18.0)}), listed({Value(2.4), Value(18.0)}), listed({Value(3.4), Value(12.0)}), listed({Value(7.0), Value(7.0)}), listed({Value(14.0), Value(3.4)}), listed({Value(24.0), Value((-3.0))})}), q0_64478, Value(6.0), Value(0.3)}; call(G.beds_2051, undefined, t141066, uint32_t(6)); });
(void)({ const Value t141067 = P14_64476; ({ const Value t141068[] = {listed({listed({Value(0.6), Value(18.0)}), listed({Value(2.4), Value(18.0)}), listed({Value(3.4), Value(12.0)}), listed({Value(7.0), Value(7.0)}), listed({Value(14.0), Value(3.4)}), listed({Value(24.0), Value((-3.0))}), listed({Value(6.0), Value((-3.0))}), listed({Value(3.0), Value(7.0)})}), Value(0.16)}; invoke(t141067, NM(250), SITE(95654), t141068, uint32_t(2)); }); });
(void)({ const Value t141069[] = {K_64473, P14_64476, Value(0.5), Value(17.4), Value(12.0), Value(13.0), get(i_64474, NM(106), SITE(95655)), q1_64479}; call(G.block3_2050, undefined, t141069, uint32_t(8)); });
{ double e_64481 = 0.0;
for (; (e_64481 < 3.0); (e_64481 = (e_64481 + 1.0))) {
(void)({ const Value t141071[] = {K_64473, P14_64476, ({ Value t141072 = listed({Value((-17.0)), Value(12.0), Value(19.0)}); element(t141072, e_64481); }), Value((-1.0)), Value(5.0), Value(3.4), ({ Value t141073 = get(i_64474, NM(106), SITE(95656)); add(t141073, Value(e_64481)); }), q1_64479}; call(G.block3_2050, undefined, t141071, uint32_t(8)); });
} }
(void)({ const Value t141074[] = {K_64473, i_64474, Value((num(get(i_64474, NM(108), SITE(95657))) - 1.0)), listed({listed({Value((-8.0)), made(SHAPE(210), {TX(624), Value(1.0)})}), listed({Value(9.0), made(SHAPE(4), {TX(959), Value((-1.0))})})})}; call(G.people3_2045, undefined, t141074, uint32_t(4)); });
return undefined;
}
// logcabins 66480
Value w10452(const Call& c) { Globals& G = *now_; (void)c;     Value K_64698 = c[0]; Value i_64699 = c[1]; Value T4_64700 = c[2]; 
Value P14_64701 = ({ const Value t141767[] = {K_64698, T4_64700, made(SHAPE(183), {Value((less(({ const Value t141768 = T4_64700; ({ const Value t141769[] = {Value(1.0)}; invoke(t141768, NM(126), SITE(96115), t141769, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2039, undefined, t141767, uint32_t(3)); }); Value log_64702 = ({ Value t141770 = listed({listed({Value(134.0), Value(92.0), Value(62.0)}), listed({Value(118.0), Value(82.0), Value(58.0)})}); element(t141770, double(i32(num(get(i_64699, NM(106), SITE(96116)))) & i32(1.0))); });
for (Walk t141771(listed({listed({Value((-17.0)), Value(1.4), Value(8.0)}), listed({Value(7.0), Value(0.0), Value(10.0)}), listed({Value((-5.0)), Value((-0.4)), Value(9.0)})})); t141771.next();) { const Value t141772 = listOf(t141771.now()); Value a2_64703 = element(t141772, 0.0); Value b_64704 = element(t141772, 1.0); Value w_64705 = element(t141772, 2.0);
{
(void)({ const Value t141773 = P14_64701; ({ const Value t141774[] = {a2_64703, b_64704, w_64705, Value(3.0), Value((num(w_64705) * 0.42)), log_64702, listed({Value(92.0), Value(104.0), Value(90.0)}), Value(1.0)}; invoke(t141773, NM(253), SITE(96117), t141774, uint32_t(8)); }); });
if (less(get(P14_64701, NM(235), SITE(96118)), Value(1.8), 1)) {
(void)({ const Value t141775 = P14_64701; ({ const Value t141776[] = {({ const Value t141777 = global(NM(154), SITE(96119)); ({ const Value t141778[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w10453, "", 2, {a2_64703, b_64704, w_64705}, 2))}; invoke(t141777, NM(100), SITE(96120), t141778, uint32_t(2)); }); }), ({ const Value t141779 = log_64702; ({ const Value t141780[] = {Value(function(w10454, "", 1, {}, 2))}; invoke(t141779, NM(16), SITE(96121), t141780, uint32_t(1)); }); }), Value(0.8)}; invoke(t141775, NM(246), SITE(96122), t141776, uint32_t(3)); }); });
}
(void)({ const Value t141781 = P14_64701; ({ const Value t141782[] = {add(a2_64703, Value(1.2)), add(b_64704, Value(1.0)), Value(2.0), Value(1.0), Value((num(w_64705) - 3.8)), Value(0.0), Value(1.4), Value(1.2), add(get(i_64699, NM(106), SITE(96123)), a2_64703), made(SHAPE(30), {listed({Value(206.0), Value(196.0), Value(176.0)})})}; invoke(t141781, NM(254), SITE(96124), t141782, uint32_t(10)); }); });
(void)({ const Value t141783 = P14_64701; ({ const Value t141784[] = {Value((num(add(a2_64703, Value((num(w_64705) / 2.0)))) - 0.6)), b_64704, Value(1.2), Value(2.1), listed({Value(150.0), Value(62.0), Value(50.0)})}; invoke(t141783, NM(82), SITE(96125), t141784, uint32_t(5)); }); });
(void)({ const Value t141785 = P14_64701; ({ const Value t141786[] = {add(a2_64703, Value((num(w_64705) * 0.74))), ({ Value t141787 = add(b_64704, Value(3.0)); add(t141787, Value((num(w_64705) * 0.14))); }), Value(1.1), Value((num(w_64705) * 0.34)), listed({Value(140.0), Value(132.0), Value(122.0)})}; invoke(t141785, NM(82), SITE(96126), t141786, uint32_t(5)); }); });
if (less(get(get(K_64698, NM(120), SITE(96127)), NM(104), SITE(96128)), Value(10.0), 0)) {
(void)({ const Value t141788 = P14_64701; ({ const Value t141789[] = {add(add(a2_64703, Value((num(w_64705) * 0.74))), Value(0.5)), ({ Value t141790 = add(b_64704, Value(3.4)); add(t141790, Value((num(w_64705) * 0.48))); }), Value(0.3), Value(1.3), Value(8.0), Value(0.4), Value(9.0)}; invoke(t141788, NM(260), SITE(96129), t141789, uint32_t(7)); }); });
}
}
}
(void)({ const Value t141791 = P14_64701; ({ const Value t141792[] = {Value(19.0), Value(0.0), Value(4.0), Value(1.4), listed({Value(156.0), Value(116.0), Value(80.0)})}; invoke(t141791, NM(82), SITE(96130), t141792, uint32_t(5)); }); });
for (Walk t141793(listed({listed({Value((-24.0)), Value(13.0)}), listed({Value((-21.0)), Value(10.0)}), listed({Value(22.0), Value(14.0)}), listed({Value(27.0), Value(11.0)}), listed({Value(1.6), Value(9.0)})})); t141793.next();) { const Value t141794 = listOf(t141793.now()); Value a2_64709 = element(t141794, 0.0); Value h4_64710 = element(t141794, 1.0);
(void)({ const Value t141795 = P14_64701; ({ const Value t141796[] = {a2_64709, Value(0.0), h4_64710, TX(105), Value(double(i32(num(a2_64709)) & i32(7.0)))}; invoke(t141795, NM(261), SITE(96131), t141796, uint32_t(5)); }); });
}
(void)({ const Value t141797[] = {K_64698, i_64699, Value((num(get(i_64699, NM(108), SITE(96132))) - 1.0)), listed({listed({Value((-9.0)), TX(1284), ({ Value t141798 = G.PAINT_2049; element(t141798, Jmod(num(get(i_64699, NM(106), SITE(96133))), 7.0)); })})})}; call(G.cars2_2046, undefined, t141797, uint32_t(4)); });
(void)({ const Value t141799[] = {K_64698, i_64699, Value((num(get(i_64699, NM(108), SITE(96134))) - 1.0)), listed({listed({Value(18.0), made(SHAPE(4), {TX(625), Value(1.0)})})})}; call(G.people3_2045, undefined, t141799, uint32_t(4)); });
return undefined;
}
// ropeteam 67392
Value w10554(const Call& c) { Globals& G = *now_; (void)c;     Value K_65306 = c[0]; Value q2_65307 = c[1]; Value T4_65308 = c[2]; 
Value P14_65309 = f126(K_65306, T4_65308, undefined);
(void)({ const Value t143397 = P14_65309; ({ const Value t143398[] = {listed({listed({Value((-5.6)), Value((-0.3))}), listed({Value((-5.0)), Value(4.0)}), listed({Value((-3.4)), Value(8.4)}), listed({Value((-0.6)), Value(10.6)}), listed({Value(2.6), Value(9.4)}), listed({Value(4.4), Value(5.0)}), listed({Value(5.4), Value((-0.3))})}), listed({Value(204.0), Value(168.0), Value(136.0)})}; invoke(t143397, NM(245), SITE(97145), t143398, uint32_t(2)); }); });
(void)({ const Value t143399 = P14_65309; ({ const Value t143400[] = {listed({listed({Value(1.4), Value(10.0)}), listed({Value(2.6), Value(9.4)}), listed({Value(4.4), Value(5.0)}), listed({Value(5.4), Value((-0.3))}), listed({Value(2.0), Value((-0.3))}), listed({Value(2.8), Value(5.0)})}), Value(0.16)}; invoke(t143399, NM(250), SITE(97146), t143400, uint32_t(2)); }); });
(void)({ const Value t143401 = P14_65309; ({ const Value t143402[] = {listed({listed({listed({Value((-2.2)), Value(7.6)}), listed({Value((-1.4)), Value(4.0)}), listed({Value((-2.4)), Value(0.4)})}), listed({listed({Value(1.0), Value(9.0)}), listed({Value(1.4), Value(5.6)}), listed({Value(0.8), Value(2.0)})})}), listed({Value(150.0), Value(116.0), Value(92.0)}), Value(1.0)}; invoke(t143401, NM(246), SITE(97147), t143402, uint32_t(3)); }); });
double b_65310 = (3.0 + (2.6 * (0.5 - (0.5 * std::cos(num(({ double t143403 = (num(get(K_65306, NM(123), SITE(97148))) * 0.1); add(Value(t143403), get(q2_65307, NM(110), SITE(97149))); })))))));
(void)({ const Value t143404 = P14_65309; ({ const Value t143405[] = {listed({listed({listed({Value((-3.4)), Value(1.0)}), listed({Value((-1.0)), Value(10.2)}), listed({Value((-1.5)), Value((b_65310 + 0.1))})})}), listed({Value(230.0), Value(226.0), Value(210.0)}), Value(0.8)}; invoke(t143404, NM(246), SITE(97150), t143405, uint32_t(3)); }); });
(void)({ const Value t143406[] = {K_65306, get(q2_65307, NM(108), SITE(97151)), ({ const Value t143407 = P14_65309; ({ const Value t143408[] = {Value((-1.6))}; invoke(t143407, NM(83), SITE(97152), t143408, uint32_t(1)); }); }), ({ const Value t143409 = P14_65309; ({ const Value t143410[] = {Value((b_65310 - 0.85))}; invoke(t143409, NM(241), SITE(97153), t143410, uint32_t(1)); }); }), Value(((num(get(q2_65307, NM(110), SITE(97154))) * 3.0) + 9.0)), made(SHAPE(1658), {Value(1.0), TX(7792), TX(7793), Value(4.0), TX(7794), made(SHAPE(1374), {Value(0.72), Value(0.06), listed({Value(0.3), Value((0.42 + (0.05 * std::sin((num(get(K_65306, NM(123), SITE(97155))) * 0.8)))))}), listed({Value(0.2), Value(0.16)}), listed({listed({Value(0.3), Value(0.3)}), listed({Value(0.06), Value(0.0)})}), Value((-0.3))})})}; call(G.manAt_2066, undefined, t143406, uint32_t(6)); });
(void)({ const Value t143411[] = {K_65306, q2_65307, Value((-3.8)), made(SHAPE(1291), {TX(625), Value(1.0), Value(4.0), TX(2131)})}; call(G.one4_2065, undefined, t143411, uint32_t(4)); });
(void)({ const Value t143412[] = {K_65306, q2_65307, Value(5.8), made(SHAPE(4), {TX(866), Value((-1.0))}), Value(1.0)}; call(G.one4_2065, undefined, t143412, uint32_t(5)); });
return undefined;
}
// flyfisher 67892
Value w10609(const Call& c) { Globals& G = *now_; (void)c;     Value K_65602 = c[0]; Value q2_65603 = c[1]; Value T4_65604 = c[2]; 
Value P14_65605 = f126(K_65602, T4_65604, undefined); double u_65606 = std::sin((num(get(K_65602, NM(123), SITE(97591))) * 1.6)); Value l_65607 = Value(array());
(void)({ const Value t144126[] = {K_65602, P14_65605, Value((-7.0)), Value(7.0), get(q2_65603, NM(110), SITE(97592))}; call(G.creek_2068, undefined, t144126, uint32_t(5)); });
(void)({ const Value t144127[] = {K_65602, q2_65603, Value(0.0), made(SHAPE(1665), {TX(625), Value(1.0), Value(2.0), TX(304), TX(7834)})}; call(G.one4_2065, undefined, t144127, uint32_t(4)); });
(void)({ const Value t144128 = P14_65605; ({ const Value t144129[] = {listed({listed({listed({Value(0.35), Value(1.1)}), listed({Value((1.0 + (0.5 * u_65606))), Value(3.4)})})}), listed({Value(120.0), Value(96.0), Value(70.0)}), Value(0.9)}; invoke(t144128, NM(246), SITE(97593), t144129, uint32_t(3)); }); });
{ double e_65608 = 0.0;
for (; (e_65608 <= 10.0); (e_65608 = (e_65608 + 1.0))) {
(void)({ const Value t144131 = l_65607; ({ const Value t144132[] = {listed({Value(((1.0 + (0.5 * u_65606)) + ((e_65608 * 0.55) * ((u_65606 > 0.0) ? 1.0 : (-0.7))))), Value(({ double t144133 = (3.4 + ((0.7 * std::sin((e_65608 * 0.5))) * u_65606)); (t144133 - (e_65608 * 0.02)); }))})}; invoke(t144131, NM(2), SITE(97594), t144132, uint32_t(1)); }); });
} }
(void)({ const Value t144134 = P14_65605; ({ const Value t144135[] = {listed({l_65607}), listed({Value(226.0), Value(226.0), Value(180.0)}), Value(0.7)}; invoke(t144134, NM(246), SITE(97595), t144135, uint32_t(3)); }); });
return undefined;
}
// basesign 67989
Value w10621(const Call& c) { (void)c;     Value K_65661 = c[0]; Value q2_65662 = c[1]; Value T4_65663 = c[2]; 
Value P14_65664 = f126(K_65661, T4_65663, undefined); double w_65665 = Jmod(std::fabs(num(get(q2_65662, NM(110), SITE(97649)))), 3.0);
if ((w_65665 == 2.0)) {
{
(void)({ const Value t144247 = P14_65664; ({ const Value t144248[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(3.4)})})}), get(P14_65664, NM(239), SITE(97650)), Value(1.4)}; invoke(t144247, NM(246), SITE(97651), t144248, uint32_t(3)); }); });
(void)({ const Value t144249 = P14_65664; ({ const Value t144250[] = {Value((-1.4)), Value(1.6), Value(2.8), Value(2.0), listed({Value(44.0), Value(110.0), Value(70.0)})}; invoke(t144249, NM(82), SITE(97652), t144250, uint32_t(5)); }); });
(void)({ const Value t144251 = P14_65664; ({ const Value t144252[] = {TX(7846), Value(0.0), Value(2.75), Value(0.6)}; invoke(t144251, NM(37), SITE(97653), t144252, uint32_t(4)); }); });
(void)({ const Value t144253 = P14_65664; ({ const Value t144254[] = {TX(7847), Value(0.0), Value(2.0), Value(0.46)}; invoke(t144253, NM(37), SITE(97654), t144254, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t144255 = P14_65664; ({ const Value t144256[] = {listed({listed({listed({Value((-1.3)), Value(0.0)}), listed({Value((-1.3)), Value(2.4)})}), listed({listed({Value(1.3), Value(0.0)}), listed({Value(1.3), Value(2.4)})})}), get(P14_65664, NM(239), SITE(97655)), Value(1.3)}; invoke(t144255, NM(246), SITE(97656), t144256, uint32_t(3)); }); });
(void)({ const Value t144257 = P14_65664; ({ const Value t144258[] = {Value((-2.0)), Value(0.9), Value(4.0), Value(1.9), listed({Value(234.0), Value(232.0), Value(224.0)})}; invoke(t144257, NM(82), SITE(97657), t144258, uint32_t(5)); }); });
(void)({ const Value t144259 = P14_65664; ({ const Value t144260[] = {Value((-2.0)), Value(2.3), Value(4.0), Value(0.5), (truthy(w_65665) ? listed({Value(196.0), Value(50.0), Value(44.0)}) : listed({Value(206.0), Value(140.0), Value(40.0)}))}; invoke(t144259, NM(82), SITE(97658), t144260, uint32_t(5)); }); });
(void)({ const Value t144261 = P14_65664; ({ const Value t144262[] = {(truthy(w_65665) ? TX(7848) : TX(7849)), Value(0.0), Value(2.42), Value(0.42)}; invoke(t144261, NM(37), SITE(97659), t144262, uint32_t(4)); }); });
(void)({ const Value t144263 = P14_65664; ({ const Value t144264[] = {(truthy(w_65665) ? TX(7850) : TX(7851)), Value(0.0), Value(1.7), Value(0.42), listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t144263, NM(37), SITE(97660), t144264, uint32_t(5)); }); });
(void)({ const Value t144265 = P14_65664; ({ const Value t144266[] = {(truthy(w_65665) ? TX(7852) : TX(7853)), Value(0.0), Value(1.15), Value(0.42), listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t144265, NM(37), SITE(97661), t144266, uint32_t(5)); }); });
return undefined;
}
// R3 68010
Value f10623(Value l_65671) { 
return ({ const Value t144283 = l_65671; ({ const Value t144284[] = {Value(function(w10624, "", 1, {}, 2))}; invoke(t144283, NM(16), SITE(97670), t144284, uint32_t(1)); }); });
}
// tractorold 68286
Value w10657(const Call& c) { (void)c;     Value K_65864 = c[0]; Value q2_65865 = c[1]; Value T4_65866 = c[2]; 
Value P14_65867 = f126(K_65864, T4_65866, made(SHAPE(183), {Value((less(({ const Value t144732 = T4_65866; ({ const Value t144733[] = {Value(1.0)}; invoke(t144732, NM(126), SITE(97945), t144733, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value c2_65868 = ({ Value t144734 = listed({listed({Value(176.0), Value(66.0), Value(48.0)}), listed({Value(84.0), Value(118.0), Value(74.0)}), listed({Value(186.0), Value(148.0), Value(70.0)})}); element(t144734, Jmod(std::fabs(num(get(q2_65865, NM(110), SITE(97946)))), 3.0)); });
(void)({ const Value t144735 = T4_65866; ({ const Value t144736[] = {get(T4_65866, NM(7), SITE(97947)), get(T4_65866, NM(8), SITE(97948)), Value(1.8)}; invoke(t144735, NM(315), SITE(97949), t144736, uint32_t(3)); }); });
(void)({ const Value t144737 = P14_65867; ({ const Value t144738[] = {Value((-0.2)), Value(0.8), Value(1.9), Value(0.7), c2_65868}; invoke(t144737, NM(82), SITE(97950), t144738, uint32_t(5)); }); });
(void)({ const Value t144739 = P14_65867; ({ const Value t144740[] = {listed({listed({listed({Value(1.1), Value(1.5)}), listed({Value(1.1), Value(2.1)})}), listed({listed({Value((-0.9)), Value(1.3)}), listed({Value((-0.5)), Value(1.75)})})}), get(P14_65867, NM(239), SITE(97951)), Value(1.6)}; invoke(t144739, NM(246), SITE(97952), t144740, uint32_t(3)); }); });
(void)({ const Value t144741 = P14_65867; ({ const Value t144742[] = {listed({listed({listed({Value((-1.15)), Value(0.9)}), listed({Value((-1.15)), Value(1.3)})}), listed({listed({Value((-1.4)), Value(1.34)}), listed({Value((-0.9)), Value(1.3)}), listed({Value((-0.9)), Value(1.3)})}), listed({listed({Value((-1.42)), Value(1.34)}), listed({Value((-1.46)), Value(1.68)})})}), get(P14_65867, NM(239), SITE(97953)), Value(2.2)}; invoke(t144741, NM(246), SITE(97954), t144742, uint32_t(3)); }); });
(void)({ const Value t144743 = P14_65867; ({ const Value t144744[] = {Value((-1.4)), Value(1.05), Value(0.6), Value(0.16), c2_65868}; invoke(t144743, NM(82), SITE(97955), t144744, uint32_t(5)); }); });
(void)({ const Value t144745 = P14_65867; ({ const Value t144746[] = {Value((-0.9)), Value(0.72), Value(0.72), listed({Value(54.0), Value(50.0), Value(48.0)})}; invoke(t144745, NM(231), SITE(97956), t144746, uint32_t(4)); }); });
(void)({ const Value t144747 = P14_65867; ({ const Value t144748[] = {Value((-0.9)), Value(0.72), Value(0.34), c2_65868}; invoke(t144747, NM(231), SITE(97957), t144748, uint32_t(4)); }); });
(void)({ const Value t144749 = P14_65867; ({ const Value t144750[] = {Value(1.3), Value(0.42), Value(0.42), listed({Value(54.0), Value(50.0), Value(48.0)})}; invoke(t144749, NM(231), SITE(97958), t144750, uint32_t(4)); }); });
(void)({ const Value t144751 = P14_65867; ({ const Value t144752[] = {Value(1.3), Value(0.42), Value(0.2), c2_65868}; invoke(t144751, NM(231), SITE(97959), t144752, uint32_t(4)); }); });
return undefined;
}
// aloe 69894
Value w10782(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66618 = c[0]; 
double T4_66620 = (0.24 + (0.3 * num(f10783(1.0, s2_66618)))); Value L3_66621 = Value(array()); Value W8_66622 = Value(array()); double n3_66623 = 11.0;
{ double i_66625 = 0.0;
for (; (i_66625 < n3_66623); (i_66625 = (i_66625 + 1.0))) {
{
double a2_66626 = ((-1.7) + ((3.4 * i_66625) / (n3_66623 - 1.0))); double r_66627 = (0.36 + (0.06 * num(f10783((3.0 + i_66625), s2_66618)))); double x_66628 = (std::sin(a2_66626) * r_66627); double y_66629 = (T4_66620 + ((std::cos(a2_66626) * r_66627) * 0.8));
(void)({ const Value t146449 = L3_66621; ({ const Value t146450[] = {listed({listed({Value((-0.03)), Value((T4_66620 - 0.02))}), listed({Value((x_66628 * 0.55)), Value(((T4_66620 + ((y_66629 - T4_66620) * 0.55)) + 0.05))}), listed({Value(x_66628), Value((y_66629 + 0.03))}), listed({Value((x_66628 * 0.6)), Value(((T4_66620 + ((y_66629 - T4_66620) * 0.5)) - 0.03))}), listed({Value(0.03), Value((T4_66620 - 0.02))})})}; invoke(t146449, NM(2), SITE(98914), t146450, uint32_t(1)); }); });
}
} }
(void)({ const Value t146451 = L3_66621; ({ const Value t146452[] = {listed({listed({Value((-0.07)), Value(0.0)}), listed({Value((-0.09)), Value((T4_66620 * 0.8))}), listed({Value((-0.05)), Value(T4_66620)}), listed({Value(0.05), Value(T4_66620)}), listed({Value(0.09), Value((T4_66620 * 0.8))}), listed({Value(0.07), Value(0.0)})})}; invoke(t146451, NM(2), SITE(98915), t146452, uint32_t(1)); }); });
{ double i_66630 = 0.0;
for (; (i_66630 < 3.0); (i_66630 = (i_66630 + 1.0))) {
{
double x_66631 = ((i_66630 - 1.0) * 0.13);
(void)({ const Value t146454 = W8_66622; ({ const Value t146455[] = {({ const Value t146456[] = {Value((x_66631 * 0.3)), Value((T4_66620 + 0.1)), Value(x_66631), Value((0.74 + (0.06 * num(f10783((30.0 + i_66630), s2_66618))))), Value(0.008)}; call(G.stick2_2116, undefined, t146456, uint32_t(5)); }), listed({listed({Value((x_66631 - 0.035)), Value((0.72 + (0.06 * num(f10783((30.0 + i_66630), s2_66618)))))}), listed({Value((x_66631 - 0.02)), Value((0.96 + (0.04 * num(f10783((40.0 + i_66630), s2_66618)))))}), listed({Value((x_66631 + 0.02)), Value((0.96 + (0.04 * num(f10783((40.0 + i_66630), s2_66618)))))}), listed({Value((x_66631 + 0.035)), Value((0.72 + (0.06 * num(f10783((30.0 + i_66630), s2_66618)))))})})}; invoke(t146454, NM(2), SITE(98916), t146455, uint32_t(2)); }); });
}
} }
return ({ const Value t146457[] = {L3_66621, W8_66622}; call(G.many2_2115, undefined, t146457, uint32_t(2)); });
}
// spot 69974
Value w10819(const Call& c) { Globals& G = *now_; (void)c;     Value K_66686 = c[0]; Value X_66687 = c[1]; Value z_66688 = c[2]; Value t146535 = c[3]; if (t146535.undef()) t146535 = get(K_66686, NM(239), SITE(98941)); Value ink_66689 = t146535; Value t146536 = c[4]; if (t146536.undef()) t146536 = Value(1.0); Value dir_66690 = t146536; Value y_66691 = c[5]; 
return ({ const Value t146537[] = {K_66686, ({ const Value t146538 = K_66686; ({ const Value t146539[] = {X_66687, z_66688}; invoke(t146538, NM(296), SITE(98942), t146539, uint32_t(2)); }); }), ({ const Value t146541 = y_66691; !t146541.none() ? t146541 : ({ const Value t146540[] = {K_66686, X_66687, z_66688}; call(G.floor5_2151, undefined, t146540, uint32_t(3)); }); }), Value(({ Value t146542 = get(K_66686, NM(181), SITE(98943)); (num(t146542) / num(add(z_66688, get(K_66686, NM(285), SITE(98944))))); })), ink_66689, dir_66690}; call(G.pen4_1889, undefined, t146537, uint32_t(6)); });
}
// lions 70369
Value w10869(const Call& c) { Globals& G = *now_; (void)c;     Value K_66905 = c[0]; Value q2_66906 = c[1]; Value T4_66907 = c[2]; 
(void)({ double t146858 = (num(get(q2_66906, NM(77), SITE(99115))) - 1.5); Value t146859 = add(get(q2_66906, NM(108), SITE(99116)), Value(1.5)); Value t146860 = get(q2_66906, NM(110), SITE(99117)); f2606(K_66905, TX(2037), Value(t146858), t146859, Value(5.4), t146860, Value(function(w10870, "", 1, {T4_66907}, 2)), undefined, undefined); });
Value n3_66908 = ({ const Value t146861[] = {T4_66907, Value(1.0), Value(2.0), Value(4.0)}; call(G.some_2159, undefined, t146861, uint32_t(4)); });
{ double j_66910 = 0.0;
for (; less(Value(j_66910), n3_66908, 0); (j_66910 = (j_66910 + 1.0))) {
(void)({ const Value t146863 = K_66905; ({ const Value t146864[] = {TX(7949), Value(({ double t146865 = (num(get(q2_66906, NM(77), SITE(99118))) - 3.0); (t146865 + (j_66910 * 2.4)); })), Value(({ Value t146866 = get(q2_66906, NM(108), SITE(99119)); (num(t146866) - (0.6 * double(i32(j_66910) & i32(1.0)))); })), made(SHAPE(1729), {Value((truthy(double(i32(j_66910) & i32(1.0))) ? (-1.0) : 1.0)), Value((j_66910 == 0.0)), Value(({ double t146867 = (num(get(K_66905, NM(123), SITE(99120))) * 0.8); (t146867 + (j_66910 * 2.0)); })), Value(((std::sin(({ double t146868 = (num(get(K_66905, NM(123), SITE(99121))) * 0.3); (t146868 + (j_66910 * 2.0)); })) > 0.6) ? 0.0 : 0.15))})}; invoke(t146863, NM(946), SITE(99122), t146864, uint32_t(4)); }); });
} }
if (less(({ const Value t146869 = T4_66907; ({ const Value t146870[] = {Value(5.0)}; invoke(t146869, NM(126), SITE(99123), t146870, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t146871 = K_66905; ({ const Value t146872[] = {TX(7950), add(get(q2_66906, NM(77), SITE(99124)), Value(4.6)), get(q2_66906, NM(108), SITE(99125)), made(SHAPE(1730), {Value((-1.0)), Value((num(get(K_66905, NM(123), SITE(99126))) * 0.8))})}; invoke(t146871, NM(946), SITE(99127), t146872, uint32_t(4)); }); });
}
return undefined;
}
// charcoal 70610
Value w10910(const Call& c) { Globals& G = *now_; (void)c;     Value K_67106 = c[0]; Value q2_67107 = c[1]; Value T4_67108 = c[2]; 
Value P14_67109 = ({ const Value t147454[] = {K_67106, q2_67107, T4_67108}; call(G.straight2_2158, undefined, t147454, uint32_t(3)); });
{ double e_67110 = 0.0;
for (; (e_67110 < 5.0); (e_67110 = (e_67110 + 1.0))) {
{
double a2_67111 = ((-1.8) + (e_67110 * 0.8)); double h4_67112 = (1.0 + (0.2 * num(({ const Value t147456 = T4_67108; ({ const Value t147457[] = {Value((e_67110 + 5.0))}; invoke(t147456, NM(126), SITE(99491), t147457, uint32_t(1)); }); }))));
(void)({ const Value t147458 = P14_67109; ({ const Value t147459[] = {listed({listed({Value((a2_67111 - 0.3)), Value(0.0)}), listed({Value((a2_67111 - 0.34)), Value((h4_67112 * 0.7))}), listed({Value((a2_67111 - 0.2)), Value(h4_67112)}), listed({Value((a2_67111 + 0.2)), Value(h4_67112)}), listed({Value((a2_67111 + 0.34)), Value((h4_67112 * 0.7))}), listed({Value((a2_67111 + 0.3)), Value(0.0)})}), ({ const Value t147460 = T4_67108; ({ const Value t147461[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; invoke(t147460, NM(161), SITE(99492), t147461, uint32_t(1)); }); })}; invoke(t147458, NM(245), SITE(99493), t147459, uint32_t(2)); }); });
(void)({ const Value t147462 = P14_67109; ({ const Value t147463[] = {listed({listed({Value((a2_67111 - 0.2)), Value(h4_67112)}), listed({Value((a2_67111 - 0.1)), Value((h4_67112 + 0.2))}), listed({Value((a2_67111 + 0.12)), Value((h4_67112 + 0.2))}), listed({Value((a2_67111 + 0.2)), Value(h4_67112)})}), ({ const Value t147464 = T4_67108; ({ const Value t147465[] = {listed({Value(46.0), Value(44.0), Value(44.0)})}; invoke(t147464, NM(161), SITE(99494), t147465, uint32_t(1)); }); })}; invoke(t147462, NM(245), SITE(99495), t147463, uint32_t(2)); }); });
}
} }
(void)({ const Value t147466[] = {K_67106, ({ const Value t147467[] = {K_67106, get(q2_67107, NM(110), SITE(99496)), Value((-1.3))}; call(G.day10_2141, undefined, t147467, uint32_t(3)); }), Value(function(w10911, "", 0, {K_67106, q2_67107}, 2))}; call(G.show_2143, undefined, t147466, uint32_t(3)); });
return undefined;
}
// tailor 70663
Value w10917(const Call& c) { Globals& G = *now_; (void)c;     Value K_67146 = c[0]; Value q2_67147 = c[1]; Value T4_67148 = c[2]; 
Value P14_67149 = ({ const Value t147592[] = {K_67146, q2_67147, T4_67148}; call(G.straight2_2158, undefined, t147592, uint32_t(3)); });
(void)({ const Value t147593[] = {K_67146, P14_67149, Value(0.0), Value(3.4), Value(2.2), ({ const Value t147594 = T4_67148; ({ const Value t147595[] = {listed({Value(92.0), Value(128.0), Value(146.0)})}; invoke(t147594, NM(161), SITE(99586), t147595, uint32_t(1)); }); })}; call(G.shade4_2168, undefined, t147593, uint32_t(6)); });
(void)({ const Value t147596 = P14_67149; ({ const Value t147597[] = {listed({listed({listed({Value((-1.6)), Value(1.8)}), listed({Value(1.6), Value(1.86)})})}), get(T4_67148, NM(239), SITE(99587)), Value(0.9)}; invoke(t147596, NM(246), SITE(99588), t147597, uint32_t(3)); }); });
{ Box* e_67150 = box(Value(0.0));
for (bool t147598 = false;; t147598 = true) { if (t147598) { e_67150 = box(e_67150->v); (e_67150->v = Value((num(e_67150->v) + 1.0)));
 } if (!less(e_67150->v, Value(4.0), 0)) break;
{
double a2_67151 = ((-1.5) + (num(e_67150->v) * 0.8)); Value col_67152 = ({ const Value t147599 = T4_67148; ({ const Value t147600[] = {({ const Value t147601 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t147602[] = {Value(function(w10918, "", 1, {q2_67147, Value(reinterpret_cast<uint64_t>(e_67150), 0)}, 2))}; invoke(t147601, NM(16), SITE(99589), t147602, uint32_t(1)); }); })}; invoke(t147599, NM(161), SITE(99590), t147600, uint32_t(1)); }); });
(void)({ const Value t147603 = P14_67149; ({ const Value t147604[] = {listed({listed({Value(a2_67151), Value(1.84)}), listed({Value((a2_67151 - 0.12)), Value(1.6)}), listed({Value((a2_67151 + 0.02)), Value(1.55)}), listed({Value((a2_67151 - 0.08)), Value(0.95)}), listed({Value((a2_67151 + 0.5)), Value(0.95)}), listed({Value((a2_67151 + 0.4)), Value(1.55)}), listed({Value((a2_67151 + 0.54)), Value(1.6)}), listed({Value((a2_67151 + 0.42)), Value(1.84)})}), col_67152}; invoke(t147603, NM(245), SITE(99591), t147604, uint32_t(2)); }); });
}
} }
(void)({ const Value t147605[] = {K_67146, P14_67149, T4_67148, Value(0.5), Value(1.2), ({ const Value t147606 = T4_67148; ({ const Value t147607[] = {listed({Value(132.0), Value(98.0), Value(72.0)})}; invoke(t147606, NM(161), SITE(99592), t147607, uint32_t(1)); }); })}; call(G.table6_2167, undefined, t147605, uint32_t(6)); });
(void)({ const Value t147608 = P14_67149; ({ const Value t147609[] = {listed({listed({Value(0.2), Value(0.72)}), listed({Value(0.2), Value(1.02)}), listed({Value(0.8), Value(1.06)}), listed({Value(0.86), Value(0.72)}), listed({Value(0.7), Value(0.72)}), listed({Value(0.68), Value(0.9)}), listed({Value(0.36), Value(0.9)}), listed({Value(0.36), Value(0.72)})}), ({ const Value t147610 = T4_67148; ({ const Value t147611[] = {listed({Value(44.0), Value(46.0), Value(50.0)})}; invoke(t147610, NM(161), SITE(99593), t147611, uint32_t(1)); }); })}; invoke(t147608, NM(245), SITE(99594), t147609, uint32_t(2)); }); });
(void)({ const Value t147612 = P14_67149; ({ const Value t147613[] = {Value(0.94), Value(0.9), Value(0.1), ({ const Value t147614 = T4_67148; ({ const Value t147615[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; invoke(t147614, NM(161), SITE(99595), t147615, uint32_t(1)); }); }), Value(true)}; invoke(t147612, NM(231), SITE(99596), t147613, uint32_t(5)); }); });
(void)({ const Value t147616 = K_67146; ({ const Value t147617[] = {Value((num(get(q2_67147, NM(77), SITE(99597))) - 0.5)), get(q2_67147, NM(108), SITE(99598)), ({ Obj* t147618 = object(3); copyInto(t147618, ({ const Value t147619 = K_67146; ({ const Value t147620[] = {get(q2_67147, NM(110), SITE(99599))}; invoke(t147619, NM(353), SITE(99600), t147620, uint32_t(1)); }); })); t147618->put(NM(113), TX(866)); t147618->put(NM(538), TX(1044)); Value{t147618}; })}; invoke(t147616, NM(125), SITE(99601), t147617, uint32_t(3)); }); });
return undefined;
}
// function 71439
Value w11001(const Call& c) { (void)c;     Value a2_67636 = c[0]; 
return listed({listed({a2_67636, Value(0.0)}), listed({a2_67636, Value(4.4)})});
}
// mat5 72030
Value f11029(Value q2_67805, Value K_67791, Value T4_67794) { 
return ({ const Value t149702 = K_67791; ({ const Value t149703[] = {({ const Value t149704 = T4_67794; ({ const Value t149705[] = {q2_67805}; invoke(t149704, NM(633), SITE(101010), t149705, uint32_t(1)); }); })}; invoke(t149702, NM(233), SITE(101011), t149703, uint32_t(1)); }); });
}
// function 72132
Value w11055(const Call& c) { (void)c;   const Value K2_67888 = c.fn->held_()[0]; const Value n3_67884 = c.fn->held_()[1]; const Value X_67885 = c.fn->held_()[2]; const Value z_67886 = c.fn->held_()[3]; const Value o_67887 = c.fn->held_()[4];   
return ({ const Value t149863 = K2_67888; ({ const Value t149864[] = {n3_67884, X_67885, z_67886, o_67887}; invoke(t149863, NM(946), SITE(101135), t149864, uint32_t(4)); }); });
}
// express 74162
Value w11220(const Call& c) { Globals& G = *now_; (void)c;     Value K_68711 = c[0]; Value i_68712 = c[1]; Value T4_68713 = c[2]; 
const Value t152096 = T4_68713; needObject(t152096); Value r_68714 = get(t152096, NM(126), SITE(102461)); const Value t152097 = f63(i_68712, get(K_68711, NM(123), SITE(102462))); needObject(t152097); Value X02_68715 = get(t152097, NM(7), SITE(102463)); Value dir_68716 = get(t152097, NM(114), SITE(102464)); Value n3_68717 = get(t152097, NM(115), SITE(102465)); Value span7_68718 = get(t152097, NM(168), SITE(102466)); Value z_68719 = get(i_68712, NM(108), SITE(102467)); double m3_68720 = ({ Value t152098 = get(K_68711, NM(181), SITE(102468)); (num(t152098) / num(add(z_68719, get(K_68711, NM(285), SITE(102469))))); }); double L1_68721 = 20.0; const Value t152099 = K_68711; needObject(t152099); Value c2_68722 = get(t152099, NM(128), SITE(102470)); Value css12_68723 = get(t152099, NM(233), SITE(102471)); Value L3_68724 = get(t152099, NM(171), SITE(102472)); Value blue2_68725 = ({ const Value t152100 = T4_68713; ({ const Value t152101[] = {listed({Value(54.0), Value(86.0), Value(140.0)})}; invoke(t152100, NM(240), SITE(102473), t152101, uint32_t(1)); }); }); Value red_68726 = ({ const Value t152102 = T4_68713; ({ const Value t152103[] = {listed({Value(176.0), Value(62.0), Value(50.0)})}; invoke(t152102, NM(240), SITE(102474), t152103, uint32_t(1)); }); }); Value pale2_68727 = ({ const Value t152104 = T4_68713; ({ const Value t152105[] = {listed({Value(206.0), Value(204.0), Value(192.0)})}; invoke(t152104, NM(240), SITE(102475), t152105, uint32_t(1)); }); }); Value dark5_68728 = ({ const Value t152106 = T4_68713; ({ const Value t152107[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t152106, NM(240), SITE(102476), t152107, uint32_t(1)); }); });
(void)({ const double t152108 = 0.8; set(c2_68722, NM(162), Value(t152108), SITE(102477)); t152108; });
{ double j_68729 = 0.0;
for (; less(Value(j_68729), n3_68717, 0); (j_68729 = (j_68729 + 1.0))) {
{
double wx_68730 = (num(X02_68715) - ((num(dir_68716) * j_68729) * (L1_68721 + 0.8))); Value x_68731 = ({ const Value t152110 = K_68711; ({ const Value t152111[] = {Value(wx_68730), z_68719}; invoke(t152110, NM(296), SITE(102478), t152111, uint32_t(2)); }); }); double W8_68732 = (L1_68721 * m3_68720);
if (((less(x_68731, Value((num(get(get(K_68711, NM(82), SITE(102479)), NM(7), SITE(102480))) - W8_68732)), 0) || less(x_68731, add(get(K_68711, NM(300), SITE(102481)), Value(W8_68732)), 1)) || ({ double t152112 = std::fabs((wx_68730 - num(get(i_68712, NM(77), SITE(102482))))); (t152112 > ((num(span7_68718) / 2.0) - 40.0)); }))) {
continue;
}
if (less(({ const Value t152113 = get(K_68711, NM(119), SITE(102483)); ({ const Value t152114[] = {Value(wx_68730), Value(function(w11221, "", 1, {}, 2))}; invoke(t152113, NM(302), SITE(102484), t152114, uint32_t(2)); }); }), Value(0.5), 0)) {
continue;
}
(void)({ const double t152116 = (1.0 - num(({ const Value t152115[] = {Value(std::fabs((wx_68730 - num(get(i_68712, NM(77), SITE(102485)))))), Value(((num(span7_68718) / 2.0) - 440.0)), Value(((num(span7_68718) / 2.0) - 40.0))}; call(G.ease_223, undefined, t152115, uint32_t(3)); }))); set(c2_68722, NM(45), Value(t152116), SITE(102486)); t152116; });
Value P14_68733 = ({ const Value t152117[] = {K_68711, x_68731, Value((num(({ const Value t152118 = K_68711; ({ const Value t152119[] = {({ const Value t152120 = get(K_68711, NM(78), SITE(102487)); ({ const Value t152121[] = {Value(wx_68730), z_68719}; invoke(t152120, NM(53), SITE(102488), t152121, uint32_t(2)); }); }), z_68719}; invoke(t152118, NM(297), SITE(102489), t152119, uint32_t(2)); }); })) - (0.8 * m3_68720))), Value(m3_68720), get(T4_68713, NM(48), SITE(102490)), dir_68716}; call(G.pen5_2238, undefined, t152117, uint32_t(6)); }); double h4_68734 = (L1_68721 / 2.0);
(void)({ const Value t152122 = P14_68733; ({ const Value t152123[] = {Value(((-h4_68734) + 0.4)), Value(0.3), Value((L1_68721 - 0.8)), Value(0.7), dark5_68728, Value(false)}; invoke(t152122, NM(82), SITE(102491), t152123, uint32_t(6)); }); });
if (!truthy(j_68729)) {
{
(void)({ const Value t152124 = P14_68733; ({ const Value t152125[] = {listed({listed({Value((-h4_68734)), Value(1.0)}), listed({Value((-h4_68734)), Value(3.9)}), listed({Value((h4_68734 - 2.6)), Value(3.9)}), listed({Value((h4_68734 - 0.9)), Value(3.0)}), listed({Value(h4_68734), Value(2.4)}), listed({Value(h4_68734), Value(1.0)})}), red_68726}; invoke(t152124, NM(245), SITE(102492), t152125, uint32_t(2)); }); });
(void)({ const Value t152126 = P14_68733; ({ const Value t152127[] = {Value((-h4_68734)), Value(1.5), Value(L1_68721), Value(0.5), ({ const Value t152128 = T4_68713; ({ const Value t152129[] = {listed({Value(222.0), Value(186.0), Value(84.0)})}; invoke(t152128, NM(240), SITE(102493), t152129, uint32_t(1)); }); }), Value(false)}; invoke(t152126, NM(82), SITE(102494), t152127, uint32_t(6)); }); });
(void)({ const Value t152130 = P14_68733; ({ const Value t152131[] = {Value((h4_68734 - 3.4)), Value(2.7), Value(1.6), Value(0.8), ({ const Value t152132[] = {G.BLACK11_2230, Value(0.7)}; call(css12_68723, undefined, t152132, uint32_t(2)); }), Value(false)}; invoke(t152130, NM(82), SITE(102495), t152131, uint32_t(6)); }); });
(void)({ const Value t152134 = ({ const Value t152133[] = {listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.5 + (0.5 * num(get(L3_68724, NM(203), SITE(102496))))))}; call(css12_68723, undefined, t152133, uint32_t(2)); }); set(c2_68722, NM(25), t152134, SITE(102497)); t152134; });
(void)({ const Value t152135 = c2_68722; ({ const Value t152136[] = {Value((num(({ const Value t152137 = P14_68733; ({ const Value t152138[] = {Value((h4_68734 - 0.2))}; invoke(t152137, NM(83), SITE(102498), t152138, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t152139 = P14_68733; ({ const Value t152140[] = {Value(2.0)}; invoke(t152139, NM(241), SITE(102499), t152140, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t152135, NM(44), SITE(102500), t152136, uint32_t(4)); }); });
if (less(get(L3_68724, NM(203), SITE(102501)), Value(0.01), 1)) {
(void)({ const Value t152141[] = {K_68711, ({ const Value t152142 = P14_68733; ({ const Value t152143[] = {Value(h4_68734)}; invoke(t152142, NM(83), SITE(102502), t152143, uint32_t(1)); }); }), ({ const Value t152144 = P14_68733; ({ const Value t152145[] = {Value(2.0)}; invoke(t152144, NM(241), SITE(102503), t152145, uint32_t(1)); }); }), Value(24.0), listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.5 * num(get(L3_68724, NM(203), SITE(102504)))))}; call(G.glow2_2239, undefined, t152141, uint32_t(6)); });
}
continue;
}
}
(void)({ const Value t152146 = P14_68733; ({ const Value t152147[] = {Value((-h4_68734)), Value(1.0), Value(L1_68721), Value(2.7), blue2_68725}; invoke(t152146, NM(82), SITE(102505), t152147, uint32_t(5)); }); });
(void)({ const Value t152148 = P14_68733; ({ const Value t152149[] = {Value((-h4_68734)), Value(2.05), Value(L1_68721), Value(1.0), pale2_68727, Value(false)}; invoke(t152148, NM(82), SITE(102506), t152149, uint32_t(6)); }); });
(void)({ const Value t152150 = P14_68733; ({ const Value t152151[] = {Value((-h4_68734)), Value(1.2), Value(L1_68721), Value(0.22), red_68726, Value(false)}; invoke(t152150, NM(82), SITE(102507), t152151, uint32_t(6)); }); });
(void)({ const Value t152152 = P14_68733; ({ const Value t152153[] = {listed({listed({Value((-h4_68734)), Value(3.7)}), listed({Value(((-h4_68734) + 0.6)), Value(4.1)}), listed({Value((h4_68734 - 0.6)), Value(4.1)}), listed({Value(h4_68734), Value(3.7)})}), dark5_68728}; invoke(t152152, NM(245), SITE(102508), t152153, uint32_t(2)); }); });
Value win3_68735 = ({ const Value t152154[] = {({ const Value t152155 = K_68711; ({ const Value t152156[] = {({ const Value t152157 = K_68711; ({ const Value t152158[] = {({ const Value t152159 = L3_68724; ({ const Value t152160[] = {listed({Value(54.0), Value(62.0), Value(70.0)})}; invoke(t152159, NM(267), SITE(102509), t152160, uint32_t(1)); }); }), get(L3_68724, NM(78), SITE(102510)), Value(0.3)}; invoke(t152157, NM(234), SITE(102511), t152158, uint32_t(3)); }); }), G.WARM12_2229, Value((0.9 * num(get(L3_68724, NM(203), SITE(102512)))))}; invoke(t152155, NM(234), SITE(102513), t152156, uint32_t(3)); }); })}; call(css12_68723, undefined, t152154, uint32_t(1)); });
{ double e_68737 = 0.0;
for (; (e_68737 < 8.0); (e_68737 = (e_68737 + 1.0))) {
(void)({ const Value t152162 = P14_68733; ({ const Value t152163[] = {Value((((-h4_68734) + 1.4) + (e_68737 * 2.24))), Value(2.15), Value(1.35), Value(0.8), win3_68735, Value(false)}; invoke(t152162, NM(82), SITE(102514), t152163, uint32_t(6)); }); });
} }
if ((m3_68720 > 2.6)) {
{
{ double e_68738 = 0.0;
for (; (e_68738 < 8.0); (e_68738 = (e_68738 + 1.0))) {
if (less(({ const Value t152165[] = {Value(({ double t152166 = (40.0 + e_68738); (t152166 + (j_68729 * 8.0)); }))}; call(r_68714, undefined, t152165, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t152167 = P14_68733; ({ const Value t152168[] = {Value((((-h4_68734) + 2.1) + (e_68738 * 2.24))), Value(2.4), Value(0.2), ({ const Value t152169 = T4_68713; ({ const Value t152170[] = {listed({Value(140.0), Value(104.0), Value(80.0)})}; invoke(t152169, NM(240), SITE(102515), t152170, uint32_t(1)); }); }), Value(false)}; invoke(t152167, NM(231), SITE(102516), t152168, uint32_t(5)); }); });
}
} }
}
}
}
} }
(void)({ const double t152171 = 1.0; set(c2_68722, NM(45), Value(t152171), SITE(102517)); t152171; });
return undefined;
}
// function 75227
Value w11290(const Call& c) { (void)c;     Value y_69383 = c[0]; 
return listed({listed({Value((-6.0)), y_69383}), listed({Value((-2.1)), y_69383})});
}
// hillvilla 76390
Value w11353(const Call& c) { Globals& G = *now_; (void)c;     Value K_69780 = c[0]; Value i_69781 = c[1]; Value T4_69782 = c[2]; 
const Value t155215 = T4_69782; needObject(t155215); Value r_69783 = get(t155215, NM(126), SITE(104481)); double k_69784 = double(i32((num(({ const Value t155216[] = {Value(1.0)}; call(r_69783, undefined, t155216, uint32_t(1)); })) * 3.0)) | i32(0.0)); Value P14_69785 = ({ const Value t155217[] = {K_69780, T4_69782, Value((less(({ const Value t155218[] = {Value(2.0)}; call(r_69783, undefined, t155218, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)}; call(G.P0_2309, undefined, t155217, uint32_t(4)); }); const Value t155219 = K_69780; needObject(t155219); Value c2_69786 = get(t155219, NM(128), SITE(104482)); Value wall4_69787 = ({ const Value t155220 = T4_69782; ({ const Value t155221[] = {element(listed({listed({Value(230.0), Value(224.0), Value(206.0)}), listed({Value(222.0), Value(196.0), Value(150.0)}), listed({Value(206.0), Value(200.0), Value(188.0)})}), k_69784)}; invoke(t155220, NM(240), SITE(104483), t155221, uint32_t(1)); }); }); Value beam2_69788 = ({ const Value t155222 = T4_69782; ({ const Value t155223[] = {listed({Value(82.0), Value(62.0), Value(52.0)})}; invoke(t155222, NM(240), SITE(104484), t155223, uint32_t(1)); }); }); Value roof4_69789 = ({ const Value t155224 = T4_69782; ({ const Value t155225[] = {({ Value t155227 = listed({listed({Value(156.0), Value(82.0), Value(64.0)}), listed({Value(112.0), Value(88.0), Value(78.0)}), listed({Value(140.0), Value(74.0), Value(60.0)})}); element(t155227, double(i32((num(({ const Value t155226[] = {Value(3.0)}; call(r_69783, undefined, t155226, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t155224, NM(240), SITE(104485), t155225, uint32_t(1)); }); }); Value stone2_69790 = ({ const Value t155228 = T4_69782; ({ const Value t155229[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t155228, NM(240), SITE(104486), t155229, uint32_t(1)); }); });
(void)({ const Value t155230 = P14_69785; ({ const Value t155231[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(0.7), stone2_69790}; invoke(t155230, NM(82), SITE(104487), t155231, uint32_t(5)); }); });

(void)({ const Value t155232 = P14_69785; ({ const Value t155233[] = {Value((-11.0)), Value(0.7), Value(22.0), Value(3.6), ((k_69784 == 2.0) ? stone2_69790 : wall4_69787)}; invoke(t155232, NM(82), SITE(104488), t155233, uint32_t(5)); }); });
(void)({ const Value t155234 = P14_69785; ({ const Value t155235[] = {listed({listed({Value((-12.0)), Value(4.2)}), listed({Value((-9.4)), Value(8.6)}), listed({Value(9.4), Value(8.6)}), listed({Value(12.0), Value(4.2)})}), roof4_69789}; invoke(t155234, NM(245), SITE(104489), t155235, uint32_t(2)); }); });
{ double e_69796 = 0.0;
for (; (e_69796 < 7.0); (e_69796 = (e_69796 + 1.0))) {
if (!(e_69796 == 3.0)) {
(void)({ const Value t155237 = P14_69785; ({ const Value t155238[] = {Value(((-10.0) + (e_69796 * 3.0))), Value(1.6), Value(1.5), Value(1.6), ({ const Value t155239[] = {K_69780, ({ const Value t155240[] = {Value((10.0 + e_69796))}; call(r_69783, undefined, t155240, uint32_t(1)); })}; call(G.pane3_2237, undefined, t155239, uint32_t(2)); })}; invoke(t155237, NM(82), SITE(104490), t155238, uint32_t(5)); }); });
}
} }
(void)({ const Value t155241 = P14_69785; ({ const Value t155242[] = {Value((-0.9)), Value(0.7), Value(1.8), Value(2.5), beam2_69788}; invoke(t155241, NM(82), SITE(104491), t155242, uint32_t(5)); }); });
for (Walk t155243(listed({Value((-7.0)), Value(8.0)})); t155243.next();) { Value a2_69797 = t155243.now();
{
(void)({ const Value t155244 = P14_69785; ({ const Value t155245[] = {a2_69797, Value(7.6), Value(1.2), Value(3.0), stone2_69790}; invoke(t155244, NM(82), SITE(104492), t155245, uint32_t(5)); }); });
{ double e_69798 = 0.0;
for (; (e_69798 < 4.0); (e_69798 = (e_69798 + 1.0))) {
{
Value u_69799 = ({ Value t155247 = get(K_69780, NM(123), SITE(104493)); f58(t155247, 0.09, e_69798, Value(4.0), undefined); });
if (({ bool t155249 = less(a2_69797, Value(0.0), 1); (t155249 == less(({ const Value t155248[] = {Value(5.0)}; call(r_69783, undefined, t155248, uint32_t(1)); }), Value(0.5), 0)); })) {
(void)({ Value t155258 = ({ const Value t155250 = P14_69785; ({ const Value t155251[] = {({ Value t155252 = add(a2_69797, Value(0.6)); add(t155252, Value(((4.0 * num(u_69799)) * num(u_69799)))); })}; invoke(t155250, NM(83), SITE(104494), t155251, uint32_t(1)); }); }); Value t155259 = ({ const Value t155253 = P14_69785; ({ const Value t155254[] = {Value((10.9 + (5.0 * num(u_69799))))}; invoke(t155253, NM(241), SITE(104495), t155254, uint32_t(1)); }); }); double t155260 = ({ double t155255 = (0.35 + (1.4 * num(u_69799))); (t155255 * num(get(T4_69782, NM(235), SITE(104496)))); }); Value t155261 = ({ const Value t155256 = K_69780; ({ const Value t155257[] = {get(get(K_69780, NM(171), SITE(104497)), NM(274), SITE(104498)), G.WHITE13_2305, Value(0.3)}; invoke(t155256, NM(234), SITE(104499), t155257, uint32_t(3)); }); }); double t155262 = (0.34 * (1.0 - num(u_69799))); f66(c2_69786, t155258, t155259, t155260, t155261, Value(t155262), Value(e_69798)); });
}
}
} }
}
}
(void)f11354(((-6.4) + (1.5 * num(({ const Value t155263[] = {Value(6.0)}; call(r_69783, undefined, t155263, uint32_t(1)); })))), 3.0, ((k_69784 == 1.0) ? 0.7 : 3.4), 3.4, P14_69785, wall4_69787, k_69784, beam2_69788, T4_69782, roof4_69789, K_69780, r_69783);
if (!(k_69784 == 1.0)) {
(void)f11354((6.0 - (2.0 * num(({ const Value t155264[] = {Value(7.0)}; call(r_69783, undefined, t155264, uint32_t(1)); })))), 2.4, 3.6, 2.8, P14_69785, wall4_69787, k_69784, beam2_69788, T4_69782, roof4_69789, K_69780, r_69783);
} else {
{
(void)({ const Value t155265 = P14_69785; ({ const Value t155266[] = {Value((-3.0)), Value(3.5), Value(13.0), Value(0.3), beam2_69788}; invoke(t155265, NM(82), SITE(104500), t155266, uint32_t(5)); }); });
(void)({ const Value t155267 = P14_69785; ({ const Value t155268[] = {({ const Value t155269 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t155270[] = {Value(function(w11355, "", 1, {}, 2))}; invoke(t155269, NM(16), SITE(104501), t155270, uint32_t(1)); }); }), beam2_69788, Value(Jmax(1.0, (0.2 * num(get(T4_69782, NM(235), SITE(104502))))))}; invoke(t155267, NM(246), SITE(104503), t155268, uint32_t(3)); }); });
}
}
{ double e_69801 = 0.0;
for (; (e_69801 < 8.0); (e_69801 = (e_69801 + 1.0))) {
(void)({ const Value t155272 = P14_69785; ({ const Value t155273[] = {({ const Value t155274[] = {({ Value t155275 = get(i_69781, NM(106), SITE(104504)); add(t155275, Value(e_69801)); }), Value(((-15.5) + (e_69801 * 4.4))), Value(0.9), Value(1.4), Value(0.9), Value(11.0), Value(0.35)}; call(G.blob2_2252, undefined, t155274, uint32_t(7)); }), ({ const Value t155276 = T4_69782; ({ const Value t155277[] = {({ Value t155278 = listed({listed({Value(106.0), Value(132.0), Value(180.0)}), listed({Value(106.0), Value(124.0), Value(79.0)}), listed({Value(176.0), Value(130.0), Value(176.0)}), listed({Value(102.0), Value(120.0), Value(76.0)})}); element(t155278, Jmod(e_69801, 4.0)); })}; invoke(t155276, NM(240), SITE(104505), t155277, uint32_t(1)); }); }), Value(false)}; invoke(t155272, NM(245), SITE(104506), t155273, uint32_t(3)); }); });
} }
if (less(get(get(K_69780, NM(171), SITE(104507)), NM(203), SITE(104508)), Value(0.01), 1)) {
(void)({ const Value t155279[] = {K_69780, P14_69785, listed({listed({Value((-1.6)), Value(3.2)}), listed({Value(1.6), Value(3.2)})}), G.WARM13_2306, Value(1.0), Value(2.4)}; call(G.lampRow_2289, undefined, t155279, uint32_t(6)); });
}
return undefined;
}
// function 76738
Value w11383(const Call& c) { (void)c;     Value __70044 = c[0]; Value e_70045 = c[1]; 
return listed({Value(((-22.0) + (num(e_70045) * 4.4))), Value(2.0)});
}
// tapper 76982
Value w11402(const Call& c) { Globals& G = *now_; (void)c;     Value K_70215 = c[0]; Value q2_70216 = c[1]; Value T4_70217 = c[2]; 
Value f3_70218 = get(T4_70217, NM(161), SITE(105276)); const Value t156503 = K_70215; needObject(t156503); Value L3_70219 = get(t156503, NM(171), SITE(105277)); const Value t156505 = listOf(({ const Value t156504[] = {K_70215, get(q2_70216, NM(77), SITE(105278)), get(q2_70216, NM(108), SITE(105279))}; call(G.foot4_2280, undefined, t156504, uint32_t(3)); })); Value x_70220 = element(t156505, 0.0); Value y_70221 = element(t156505, 1.0); Value m3_70222 = element(t156505, 2.0); Value P14_70223 = ({ const Value t156506[] = {K_70215, x_70220, y_70221, m3_70222, get(T4_70217, NM(239), SITE(105280))}; call(G.pen5_2238, undefined, t156506, uint32_t(5)); });
(void)({ const Value t156507 = K_70215; ({ const Value t156508[] = {get(q2_70216, NM(77), SITE(105281)), get(q2_70216, NM(108), SITE(105282)), ({ Obj* t156509 = object(4); copyInto(t156509, ({ const Value t156510 = K_70215; ({ const Value t156511[] = {get(q2_70216, NM(110), SITE(105283))}; invoke(t156510, NM(353), SITE(105284), t156511, uint32_t(1)); }); })); t156509->put(NM(113), TX(625)); t156509->put(NM(114), Value(1.0)); t156509->put(NM(143), Value(1.0)); Value{t156509}; })}; invoke(t156507, NM(125), SITE(105285), t156508, uint32_t(3)); }); });
(void)({ const Value t156512 = P14_70223; ({ const Value t156513[] = {listed({listed({Value(0.62), Value(0.0)}), listed({Value(0.7), Value(9.4)}), listed({Value(0.94), Value(9.4)}), listed({Value(1.06), Value(0.0)})}), ({ const Value t156514[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; call(f3_70218, undefined, t156514, uint32_t(1)); })}; invoke(t156512, NM(245), SITE(105286), t156513, uint32_t(2)); }); });
(void)({ const Value t156515 = P14_70223; ({ const Value t156516[] = {listed({listed({listed({Value(0.8), Value(6.0)}), listed({Value((-0.9)), Value(9.6)})}), listed({listed({Value(0.84), Value(6.4)}), listed({Value(2.5), Value(9.8)})})}), ({ const Value t156517[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; call(f3_70218, undefined, t156517, uint32_t(1)); }), Value(Jmax(1.2, (0.17 * num(m3_70222))))}; invoke(t156515, NM(246), SITE(105287), t156516, uint32_t(3)); }); });
{ double e_70224 = 0.0;
for (; (e_70224 < 6.0); (e_70224 = (e_70224 + 1.0))) {
(void)({ const Value t156519 = P14_70223; ({ const Value t156520[] = {Value(((-1.7) + (e_70224 * 1.0))), Value(({ double t156523 = (9.9 + (1.5 * std::sin((((e_70224 + 0.5) / 6.0) * M_PI)))); (t156523 + (0.4 * num(({ const Value t156521 = T4_70217; ({ const Value t156522[] = {Value((20.0 + e_70224))}; invoke(t156521, NM(126), SITE(105288), t156522, uint32_t(1)); }); })))); })), Value((1.7 + (0.3 * num(({ const Value t156524 = T4_70217; ({ const Value t156525[] = {Value((30.0 + e_70224))}; invoke(t156524, NM(126), SITE(105289), t156525, uint32_t(1)); }); }))))), ({ const Value t156526[] = {listed({Value(83.0), Value(100.0), Value(61.0)})}; call(f3_70218, undefined, t156526, uint32_t(1)); }), Value(false)}; invoke(t156519, NM(231), SITE(105290), t156520, uint32_t(5)); }); });
} }
(void)({ const Value t156527 = P14_70223; ({ const Value t156528[] = {listed({listed({listed({Value(0.62), Value(1.5)}), listed({Value(1.02), Value(1.1)})})}), ({ const Value t156529[] = {listed({Value(236.0), Value(230.0), Value(214.0)})}; call(f3_70218, undefined, t156529, uint32_t(1)); }), Value(1.4)}; invoke(t156527, NM(246), SITE(105291), t156528, uint32_t(3)); }); });
(void)({ const Value t156530 = P14_70223; ({ const Value t156531[] = {Value(0.94), Value(0.8), Value(0.26), Value(0.2), ({ const Value t156532[] = {listed({Value(224.0), Value(218.0), Value(204.0)})}; call(f3_70218, undefined, t156532, uint32_t(1)); })}; invoke(t156530, NM(82), SITE(105292), t156531, uint32_t(5)); }); });
(void)({ const Value t156533 = P14_70223; ({ const Value t156534[] = {listed({listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.18)), Value(0.42)}), listed({Value((-0.72)), Value(0.42)}), listed({Value((-0.8)), Value(0.0)})}), ({ const Value t156535[] = {listed({Value(90.0), Value(124.0), Value(150.0)})}; call(f3_70218, undefined, t156535, uint32_t(1)); })}; invoke(t156533, NM(245), SITE(105293), t156534, uint32_t(2)); }); });
if (less(({ const Value t156536 = T4_70217; ({ const Value t156537[] = {Value(1.0)}; invoke(t156536, NM(126), SITE(105294), t156537, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t156538 = K_70215; ({ const Value t156539[] = {made(SHAPE(434), {TX(1160), Value((num(get(q2_70216, NM(77), SITE(105295))) - 3.4)), Value(1.0), Value(0.0), Value(1.84), ({ Value t156541 = G.BIKES_2292; element(t156541, ({ double t156540 = Jmod(num(get(q2_70216, NM(110), SITE(105296))), 7.0); (t156540 + ((Jmod(num(get(q2_70216, NM(110), SITE(105297))), 7.0) < 0.0) ? 7.0 : 0.0)); })); }), Value(0.0), Value(1.0), Value(true)}), get(q2_70216, NM(108), SITE(105298)), ({ const Value t156542[] = {K_70215, q2_70216}; call(G.verge3_2335, undefined, t156542, uint32_t(2)); })}; invoke(t156538, NM(1475), SITE(105299), t156539, uint32_t(3)); }); });
}
if (less(get(L3_70219, NM(203), SITE(105300)), Value(0.01), 1)) {
{
(void)({ const Value t156543[] = {K_70215, ({ const Value t156544 = P14_70223; ({ const Value t156545[] = {Value(0.55)}; invoke(t156544, NM(83), SITE(105301), t156545, uint32_t(1)); }); }), ({ const Value t156546 = P14_70223; ({ const Value t156547[] = {Value(1.3)}; invoke(t156546, NM(241), SITE(105302), t156547, uint32_t(1)); }); }), Value((1.9 * num(m3_70222))), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.7 * num(get(L3_70219, NM(203), SITE(105303)))))}; call(G.glow2_2239, undefined, t156543, uint32_t(6)); });
(void)({ const Value t156548[] = {K_70215, P14_70223, listed({listed({Value(0.2), Value(1.6)})}), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.6)}; call(G.lampRow_2289, undefined, t156548, uint32_t(6)); });
}
}
return undefined;
}
// roll2 78642
Value w11551(const Call& c) { Globals& G = *now_; (void)c;     Value sd_71183 = c[0]; Value k_71184 = c[1]; Value X_71185 = c[2]; Value z_71186 = c[3]; 
return Value(({ double t159213 = ({ double t159211 = (num(({ const Value t159209[] = {sd_71183, k_71184, Value((num(X_71185) / ((num(z_71186) * 0.42) + 230.0)))}; call(G.noise_225, undefined, t159209, uint32_t(3)); })) * 0.6); (t159211 + (num(({ const Value t159210[] = {sd_71183, add(k_71184, Value(40.0)), Value((num(X_71185) / ((num(z_71186) * 0.15) + 70.0)))}; call(G.noise_225, undefined, t159210, uint32_t(3)); })) * 0.28)); }); (t159213 + (num(({ const Value t159212[] = {sd_71183, add(k_71184, Value(80.0)), Value((num(X_71185) / ((num(z_71186) * 0.05) + 22.0)))}; call(G.noise_225, undefined, t159212, uint32_t(3)); })) * 0.12)); }));
}
// dry 79376
Value w11589(const Call& c) { Globals& G = *now_; (void)c;     Value d_71309 = c[0]; 
return Value(((0.2 * num(({ const Value t159332[] = {d_71309}; call(G.capeGreen_2401, undefined, t159332, uint32_t(1)); }))) - 0.04));
}
// function 79991
Value w11618(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_71362 = c.fn->held_()[0];   
(void)({ const Value t159445 = S37_71362; ({ const Value t159446[] = {Value((-2.5)), made(SHAPE(1764), {Value(0.1), TX(625), Value(1.0), Value(1.0)})}; invoke(t159445, NM(125), SITE(106993), t159446, uint32_t(2)); }); });
(void)({ const Value t159447[] = {S37_71362, Value(0.9), Value(0.0)}; call(G.table7_2417, undefined, t159447, uint32_t(3)); });
(void)({ const Value t159448[] = {S37_71362, Value(2.6), Value(1.0)}; call(G.table7_2417, undefined, t159448, uint32_t(3)); });
return undefined;
}
// function 80101
Value w11634(const Call& c) { (void)c;   const Value S37_71406 = c.fn->held_()[0];   
(void)f2676(S37_71406, 0.0, 2.12, 3.8, 9.0, listed({listed({Value(206.0), Value(84.0), Value(110.0)}), listed({Value(236.0), Value(232.0), Value(220.0)}), listed({Value(62.0), Value(104.0), Value(150.0)}), listed({Value(232.0), Value(188.0), Value(80.0)}), listed({Value(96.0), Value(150.0), Value(130.0)}), listed({Value(40.0), Value(44.0), Value(56.0)})}), 0.74);
(void)f2676(S37_71406, 0.0, 1.18, 3.8, 8.0, listed({listed({Value(58.0), Value(70.0), Value(96.0)}), listed({Value(196.0), Value(70.0), Value(60.0)}), listed({Value(220.0), Value(206.0), Value(176.0)}), listed({Value(90.0), Value(120.0), Value(90.0)})}), 0.84);
return undefined;
}
// fruitstand 83192
Value w11891(const Call& c) { Globals& G = *now_; (void)c;     Value K_72870 = c[0]; Value q2_72871 = c[1]; Value T4_72872 = c[2]; 
Value P14_72873 = ({ const Value t163645[] = {K_72870, T4_72872}; call(G.small6_2477, undefined, t163645, uint32_t(2)); }); Value f3_72874 = get(T4_72872, NM(161), SITE(109499)); const Value t163646 = T4_72872; needObject(t163646); Value r_72875 = get(t163646, NM(126), SITE(109500));
(void)({ const Value t163647 = T4_72872; ({ const Value t163648[] = {get(T4_72872, NM(7), SITE(109501)), get(T4_72872, NM(8), SITE(109502)), Value(3.0)}; invoke(t163647, NM(315), SITE(109503), t163648, uint32_t(3)); }); });
(void)({ const Value t163649 = P14_72873; ({ const Value t163650[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.5)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(2.5)})})}), ({ const Value t163651[] = {listed({Value(170.0), Value(148.0), Value(118.0)})}; call(f3_72874, undefined, t163651, uint32_t(1)); }), Value(1.6)}; invoke(t163649, NM(246), SITE(109504), t163650, uint32_t(3)); }); });
(void)({ const Value t163652 = P14_72873; ({ const Value t163653[] = {listed({listed({Value((-2.9)), Value(2.4)}), listed({Value((-2.5)), Value(3.1)}), listed({Value(2.7), Value(3.1)}), listed({Value(3.0), Value(2.4)})}), ({ const Value t163654[] = {listed({Value(115.0), Value(141.0), Value(97.0)})}; call(f3_72874, undefined, t163654, uint32_t(1)); })}; invoke(t163652, NM(245), SITE(109505), t163653, uint32_t(2)); }); });
{ double e_72876 = 0.0;
for (; (e_72876 < 6.0); (e_72876 = (e_72876 + 1.0))) {
if (truthy(double(i32(e_72876) & i32(1.0)))) {
(void)({ const Value t163656 = P14_72873; ({ const Value t163657[] = {listed({listed({Value(((-2.9) + (e_72876 * 0.98))), Value(2.4)}), listed({Value(((-2.5) + (e_72876 * 0.87))), Value(3.1)}), listed({Value(((-2.5) + ((e_72876 + 1.0) * 0.87))), Value(3.1)}), listed({Value(((-2.9) + ((e_72876 + 1.0) * 0.98))), Value(2.4)})}), ({ const Value t163658[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(f3_72874, undefined, t163658, uint32_t(1)); }), Value(false)}; invoke(t163656, NM(245), SITE(109506), t163657, uint32_t(3)); }); });
}
} }
(void)({ const Value t163659 = K_72870; ({ const Value t163660[] = {add(get(q2_72871, NM(77), SITE(109507)), Value(0.4)), add(get(q2_72871, NM(108), SITE(109508)), Value(0.6)), ({ Obj* t163661 = object(3); copyInto(t163661, ({ const Value t163662 = K_72870; ({ const Value t163663[] = {get(q2_72871, NM(110), SITE(109509))}; invoke(t163662, NM(353), SITE(109510), t163663, uint32_t(1)); }); })); t163661->put(NM(143), Value(2.0)); t163661->put(NM(144), TX(8318)); Value{t163661}; })}; invoke(t163659, NM(125), SITE(109511), t163660, uint32_t(3)); }); });
(void)({ const Value t163664 = P14_72873; ({ const Value t163665[] = {Value((-2.3)), Value(0.0), Value(4.6), Value(0.95), ({ const Value t163666[] = {listed({Value(196.0), Value(170.0), Value(132.0)})}; call(f3_72874, undefined, t163666, uint32_t(1)); })}; invoke(t163664, NM(82), SITE(109512), t163665, uint32_t(5)); }); });
{ double e_72877 = 0.0;
for (; (e_72877 < 11.0); (e_72877 = (e_72877 + 1.0))) {
(void)({ const Value t163668 = P14_72873; ({ const Value t163669[] = {Value(((-2.05) + (e_72877 * 0.41))), Value((1.08 + (double(i32(e_72877) & i32(1.0)) * 0.1))), Value(0.17), ({ const Value t163670[] = {({ Value t163671 = listed({listed({Value(230.0), Value(142.0), Value(58.0)}), listed({Value(234.0), Value(206.0), Value(92.0)}), listed({Value(133.0), Value(153.0), Value(97.0)}), listed({Value(206.0), Value(88.0), Value(66.0)})}); element(t163671, Jmod(double(i32((e_72877 / 3.0)) | i32(0.0)), 4.0)); })}; call(f3_72874, undefined, t163670, uint32_t(1)); }), Value(false)}; invoke(t163668, NM(231), SITE(109513), t163669, uint32_t(5)); }); });
} }
(void)({ const Value t163672 = P14_72873; ({ const Value t163673[] = {Value((-1.8)), Value(1.9), Value(3.6), Value(0.5), ({ const Value t163674[] = {listed({Value(240.0), Value(234.0), Value(214.0)})}; call(f3_72874, undefined, t163674, uint32_t(1)); })}; invoke(t163672, NM(82), SITE(109514), t163673, uint32_t(5)); }); });
(void)({ const Value t163675 = P14_72873; ({ const Value t163676[] = {({ Value t163678 = listed({TX(8319), TX(8320), TX(8321), TX(8322)}); element(t163678, double(i32((num(({ const Value t163677[] = {Value(1.0)}; call(r_72875, undefined, t163677, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(2.02), Value(0.34), ({ const Value t163679 = K_72870; ({ const Value t163680[] = {listed({Value(150.0), Value(52.0), Value(40.0)})}; invoke(t163679, NM(233), SITE(109515), t163680, uint32_t(1)); }); })}; invoke(t163675, NM(37), SITE(109516), t163676, uint32_t(5)); }); });
(void)({ const Value t163681[] = {K_72870, made(SHAPE(434), {TX(1284), Value((num(get(q2_72871, NM(77), SITE(109517))) - 6.4)), Value(1.0), Value(0.0), Value(5.4), ({ Value t163682 = G.COATS4_2481; element(t163682, double(i32(num(get(q2_72871, NM(110), SITE(109518)))) & i32(7.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(q2_72871, NM(108), SITE(109519))) - 0.4)), (less(get(q2_72871, NM(108), SITE(109522)), Value(52.0), 0) ? get(get(K_72870, NM(119), SITE(109520)), NM(40), SITE(109521)) : Value(function(w11892, "", 1, {K_72870, q2_72871}, 2)))}; call(G.park_2480, undefined, t163681, uint32_t(4)); });
return undefined;
}
// function 84530
Value w11969(const Call& c) { (void)c;     Value __73322 = c[0]; Value e_73323 = c[1]; 
return listed({Value((9.0 + (Jmod(num(e_73323), 4.0) * 5.5))), Value(((num(e_73323) * 3.4) + 2.0))});
}
// cathedral 84717
Value w11985(const Call& c) { Globals& G = *now_; (void)c;     Value K_73433 = c[0]; Value i_73434 = c[1]; Value T4_73435 = c[2]; 
Value P14_73436 = ({ const Value t165252[] = {K_73433, i_73434, T4_73435}; call(G.PT3_2541, undefined, t165252, uint32_t(3)); }); Value mat5_73437 = ({ const Value t165253[] = {K_73433}; call(G.near6_2235, undefined, t165253, uint32_t(1)); }); Value wall4_73438 = ({ const Value t165254[] = {listed({Value(238.0), Value(232.0), Value(216.0)})}; call(mat5_73437, undefined, t165254, uint32_t(1)); }); Value dk_73439 = ({ const Value t165255[] = {listed({Value(84.0), Value(76.0), Value(68.0)})}; call(mat5_73437, undefined, t165255, uint32_t(1)); }); Value tile_73440 = ({ const Value t165256[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_73437, undefined, t165256, uint32_t(1)); });
(void)({ const Value t165257 = P14_73436; ({ const Value t165258[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(9.6), wall4_73438}; invoke(t165257, NM(82), SITE(110432), t165258, uint32_t(5)); }); });
(void)({ const Value t165259 = P14_73436; ({ const Value t165260[] = {listed({listed({Value((-9.0)), Value(9.6)}), listed({Value((-7.4)), Value(11.0)}), listed({Value((-6.0)), Value(11.0)}), listed({Value((-5.4)), Value(13.6)}), listed({Value((-3.4)), Value(13.8)}), listed({Value((-2.6)), Value(16.2)}), listed({Value(2.6), Value(16.2)}), listed({Value(3.4), Value(13.8)}), listed({Value(5.4), Value(13.6)}), listed({Value(6.0), Value(11.0)}), listed({Value(7.4), Value(11.0)}), listed({Value(9.0), Value(9.6)})}), wall4_73438}; invoke(t165259, NM(245), SITE(110433), t165260, uint32_t(2)); }); });
for (Walk t165261(listed({listed({Value((-3.6)), Value(10.6), Value(0.75)}), listed({Value(0.0), Value(10.6), Value(0.75)}), listed({Value(3.6), Value(10.6), Value(0.75)}), listed({Value(0.0), Value(13.2), Value(0.8)})})); t165261.next();) { const Value t165262 = listOf(t165261.now()); Value x_73441 = element(t165262, 0.0); Value y_73442 = element(t165262, 1.0); Value r_73443 = element(t165262, 2.0);
{
(void)({ const Value t165263 = P14_73436; ({ const Value t165264[] = {listed({listed({Value((num(x_73441) - num(r_73443))), y_73442}), listed({Value((num(x_73441) - num(r_73443))), add(y_73442, Value(1.2))}), listed({x_73441, add(y_73442, Value(2.3)), add(x_73441, r_73443), add(y_73442, Value(1.2))}), listed({add(x_73441, r_73443), y_73442})}), dk_73439}; invoke(t165263, NM(481), SITE(110434), t165264, uint32_t(2)); }); });
(void)({ const Value t165265 = P14_73436; ({ const Value t165266[] = {listed({listed({Value((num(x_73441) - 0.45)), add(y_73442, Value(0.3))}), listed({Value((num(x_73441) - 0.3)), add(y_73442, Value(1.2)), x_73441, add(y_73442, Value(1.3))}), listed({add(x_73441, Value(0.3)), add(y_73442, Value(1.2)), add(x_73441, Value(0.45)), add(y_73442, Value(0.3))})}), ({ const Value t165267[] = {listed({Value(176.0), Value(142.0), Value(84.0)})}; call(mat5_73437, undefined, t165267, uint32_t(1)); })}; invoke(t165265, NM(481), SITE(110435), t165266, uint32_t(2)); }); });
}
}
(void)({ const Value t165268 = P14_73436; ({ const Value t165269[] = {listed({listed({listed({Value(0.0), Value(16.2)}), listed({Value(0.0), Value(18.4)})}), listed({listed({Value((-0.7)), Value(17.6)}), listed({Value(0.7), Value(17.6)})})}), ({ const Value t165270[] = {listed({Value(112.0), Value(88.0), Value(66.0)})}; call(mat5_73437, undefined, t165270, uint32_t(1)); }), Value(1.6)}; invoke(t165268, NM(246), SITE(110436), t165269, uint32_t(3)); }); });
(void)({ const Value t165271 = P14_73436; ({ const Value t165272[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(6.4), ({ const Value t165273[] = {listed({Value(222.0), Value(208.0), Value(180.0)})}; call(mat5_73437, undefined, t165273, uint32_t(1)); })}; invoke(t165271, NM(82), SITE(110437), t165272, uint32_t(5)); }); });
(void)({ const Value t165274 = P14_73436; ({ const Value t165275[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(3.6)}), listed({Value(0.0), Value(5.4), Value(1.5), Value(3.6)}), listed({Value(1.5), Value(0.0)})}), ({ const Value t165276[] = {listed({Value(104.0), Value(66.0), Value(50.0)})}; call(mat5_73437, undefined, t165276, uint32_t(1)); })}; invoke(t165274, NM(481), SITE(110438), t165275, uint32_t(2)); }); });
(void)({ const Value t165277 = P14_73436; ({ const Value t165278[] = {Value(0.0), Value(7.8), Value(0.8), ({ const Value t165279[] = {K_73433, Value(0.4), listed({Value(226.0), Value(170.0), Value(120.0)})}; call(G.pane3_2237, undefined, t165279, uint32_t(3)); })}; invoke(t165277, NM(231), SITE(110439), t165278, uint32_t(4)); }); });
(void)({ const Value t165280 = P14_73436; ({ const Value t165281[] = {Value(9.0), Value(0.0), Value(13.0), Value(7.4), wall4_73438}; invoke(t165280, NM(82), SITE(110440), t165281, uint32_t(5)); }); });
(void)({ const Value t165282 = P14_73436; ({ const Value t165283[] = {listed({listed({Value(8.6), Value(7.2)}), listed({Value(10.0), Value(9.6)}), listed({Value(21.0), Value(9.6)}), listed({Value(22.6), Value(7.2)})}), tile_73440}; invoke(t165282, NM(245), SITE(110441), t165283, uint32_t(2)); }); });
for (Walk t165284(listed({Value(11.4), Value(15.0), Value(18.6)})); t165284.next();) { Value x_73444 = t165284.now();
(void)({ const Value t165285 = P14_73436; ({ const Value t165286[] = {listed({listed({Value((num(x_73444) - 0.8)), Value(2.0)}), listed({Value((num(x_73444) - 0.8)), Value(4.6)}), listed({x_73444, Value(6.0), add(x_73444, Value(0.8)), Value(4.6)}), listed({add(x_73444, Value(0.8)), Value(2.0)})}), ({ const Value t165287[] = {K_73433, Value((num(x_73444) * 0.05)), listed({Value(226.0), Value(170.0), Value(120.0)})}; call(G.pane3_2237, undefined, t165287, uint32_t(3)); })}; invoke(t165285, NM(481), SITE(110442), t165286, uint32_t(2)); }); });
}
(void)({ const Value t165288[] = {K_73433, P14_73436, listed({listed({Value((-3.8)), Value(4.0)}), listed({Value(3.8), Value(4.0)})}), G.WARM16_2533, Value(1.0), Value(3.0)}; call(G.lampRow_2289, undefined, t165288, uint32_t(6)); });
if (less(get(get(K_73433, NM(171), SITE(110443)), NM(203), SITE(110444)), Value(0.01), 1)) {
(void)({ const Value t165289[] = {K_73433, ({ const Value t165290 = P14_73436; ({ const Value t165291[] = {Value(0.0)}; invoke(t165290, NM(83), SITE(110445), t165291, uint32_t(1)); }); }), ({ const Value t165292 = P14_73436; ({ const Value t165293[] = {Value(8.0)}; invoke(t165292, NM(241), SITE(110446), t165293, uint32_t(1)); }); }), Value((13.0 * num(get(P14_73436, NM(235), SITE(110447))))), listed({Value(255.0), Value(206.0), Value(140.0)}), Value((0.26 * num(get(get(K_73433, NM(171), SITE(110448)), NM(203), SITE(110449)))))}; call(G.glow2_2239, undefined, t165289, uint32_t(6)); });
}
(void)({ Value t165295 = get(i_73434, NM(106), SITE(110450)); f2910(K_73433, P14_73436, Value((-13.0)), Value(9.0), t165295, ({ const Value t165294[] = {G.LEAF2_2536}; call(mat5_73437, undefined, t165294, uint32_t(1)); }), TX(2059)); });
return undefined;
}
// back2 85992
Value w12113(const Call& c) { Globals& G = *now_; (void)c;     Value K_74295 = c[0]; Value z_74296 = c[1]; 
if (!equal(z_74296, Value(95.0))) {
return undefined;
}
(void)({ const Value t167930[] = {K_74295, Value(88.0), Value(36.0), Value(function(w12114, "", 3, {K_74295}, 2))}; call(G.each3_2602, undefined, t167930, uint32_t(4)); });
return undefined;
}
// night6 86203
Value w12138(const Call& c) { (void)c;     Value e_74383 = c[0]; 
return Value(less(get(e_74383, NM(203), SITE(112025)), Value(0.7), 1));
}
// function 86740
Value w12179(const Call& c) { Globals& G = *now_; (void)c;     Value e_74459 = c[0]; 
return ({ const Value t168245 = ({ const Value t168244[] = {e_74459}; call(G.night6_2616, undefined, t168244, uint32_t(1)); }); !truthy(t168245) ? t168245 : Value(less(get(get(e_74459, NM(120), SITE(112068)), NM(103), SITE(112069)), Value(0.05), 0)); });
}
// function 87190
Value w12215(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_74535 = c.fn->held_()[0];  Value __74536 = c[0]; Value i_74537 = c[1]; 
return ({ const Value t168342[] = {q2_74535, i_74537}; call(G.rest_2647, undefined, t168342, uint32_t(2)); });
}
// tree 88005
Value w12294(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74953 = c[0]; Value w_74954 = c[1]; Value h4_74955 = c[2]; Value sd_74956 = c[3]; 
double k_74958 = Jmod(num(sd_74956), 3.0); Value tr_74959 = listed({Value(104.0), Value(84.0), Value(64.0)});
(void)({ const Value t169080 = B12_74953; ({ const Value t169081[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(((0.1 * (num(f12295(1.0, sd_74956)) - 0.5)) * num(w_74954))), Value((num(h4_74955) * 0.5))})}), tr_74959, Value((num(h4_74955) * 0.045))}; invoke(t169080, NM(48), SITE(112564), t169081, uint32_t(3)); }); });
if ((k_74958 == 2.0)) {
{
{ double i_74961 = 0.0;
for (; (i_74961 < 7.0); (i_74961 = (i_74961 + 1.0))) {
{
double y_74962 = (num(h4_74955) * (0.2 + (0.11 * i_74961))); double W8_74963 = ({ double t169083 = (num(w_74954) * 0.42); (t169083 * (1.0 - (i_74961 / 8.0))); });
(void)({ const Value t169084 = B12_74953; ({ const Value t169085[] = {listed({listed({Value((-W8_74963)), Value(y_74962)}), listed({Value(((-W8_74963) * 0.3)), Value((y_74962 + (num(h4_74955) * 0.2)))}), listed({Value((W8_74963 * 0.3)), Value((y_74962 + (num(h4_74955) * 0.2)))}), listed({Value(W8_74963), Value(y_74962)})}), element(G.LEAFS_2686, 2.0), Value(0.16)}; invoke(t169084, NM(245), SITE(112565), t169085, uint32_t(3)); }); });
}
} }
return undefined;
}
}
for (Walk t169086(listed({Value((-0.2)), Value(0.22)})); t169086.next();) { Value x_74964 = t169086.now();
(void)({ const Value t169087 = B12_74953; ({ const Value t169088[] = {listed({listed({Value(0.0), Value((num(h4_74955) * 0.34))}), listed({Value((num(x_74964) * num(w_74954))), Value((num(h4_74955) * 0.6))})}), tr_74959, Value((num(h4_74955) * 0.025))}; invoke(t169087, NM(48), SITE(112566), t169088, uint32_t(3)); }); });
}
{ double e_74965 = 0.0;
for (; (e_74965 < 3.0); (e_74965 = (e_74965 + 1.0))) {
{
Value c2_74966 = get(B12_74953, NM(128), SITE(112567));
(void)({ const Value t169090 = c2_74966; invoke(t169090, NM(159), SITE(112568), nullptr, uint32_t(0)); });
{ double i_74967 = 0.0;
for (; (i_74967 < 9.0); (i_74967 = (i_74967 + 1.0))) {
{
double a2_74968 = ({ double t169092 = (i_74967 / 9.0); (t169092 * G.TAU45_2676); }); double R3_74969 = (num(w_74954) * (0.13 + (0.07 * num(f12295(({ double t169093 = i_74967; (t169093 + (e_74965 * 9.0)); }), sd_74956))))); double X_74970 = ({ double t169095 = ({ double t169094 = (std::cos(a2_74968) * num(w_74954)); (t169094 * (0.27 - (0.06 * e_74965))); }); (t169095 + (((e_74965 - 1.0) * 0.04) * num(w_74954))); }); double Y_74971 = ({ double t169097 = (num(h4_74955) * (0.66 + (0.03 * e_74965))); (t169097 + ({ double t169096 = (std::sin(a2_74968) * num(h4_74955)); (t169096 * (0.19 - (0.05 * e_74965))); })); });
(void)({ const Value t169098 = c2_74966; ({ const Value t169099[] = {Value((X_74970 + R3_74969)), Value(Y_74971)}; invoke(t169098, NM(166), SITE(112569), t169099, uint32_t(2)); }); });
(void)({ const Value t169100 = c2_74966; ({ const Value t169101[] = {Value(X_74970), Value(Y_74971), Value(R3_74969), Value(0.0), Value(G.TAU45_2676)}; invoke(t169100, NM(175), SITE(112570), t169101, uint32_t(5)); }); });
}
} }
(void)({ const Value t169106 = ({ const Value t169102 = B12_74953; ({ const Value t169103[] = {({ const Value t169104[] = {({ Value t169105 = G.LEAFS_2686; element(t169105, double(i32(num(add(sd_74956, Value(k_74958)))) & i32(3.0))); }), (truthy(e_74965) ? listed({Value(186.0), Value(196.0), Value(120.0)}) : listed({Value(36.0), Value(60.0), Value(42.0)})), Value((truthy(e_74965) ? (0.1 * e_74965) : 0.3))}; call(G.mixc3_2679, undefined, t169104, uint32_t(3)); })}; invoke(t169102, NM(554), SITE(112571), t169103, uint32_t(1)); }); }); set(c2_74966, NM(25), t169106, SITE(112572)); t169106; });
(void)({ const Value t169107 = c2_74966; invoke(t169107, NM(161), SITE(112573), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 88036
Value w12297(const Call& c) { Globals& G = *now_; (void)c;   const Value w_74972 = c.fn->held_()[0];  Value k_74974 = c[0]; Value i_74975 = c[1]; 
return listed({({ const Value t169119[] = {get(w_74972, NM(106), SITE(112582)), Value(7900.0), i_74975}; call(G.hash_224, undefined, t169119, uint32_t(3)); }), k_74974});
}
// FOUNTAIN 89322
Value w12427(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75491 = c[0]; Value w_75492 = c[1]; 
(void)({ const Value t170293 = B12_75491; ({ const Value t170294[] = {listed({listed({Value(((-num(w_75492)) / 2.0)), Value(0.0)}), listed({Value((((-num(w_75492)) / 2.0) - 0.2)), Value(0.6)}), listed({Value(((num(w_75492) / 2.0) + 0.2)), Value(0.6)}), listed({Value((num(w_75492) / 2.0)), Value(0.0)})}), element(G.STONE3_2687, 2.0)}; invoke(t170293, NM(245), SITE(113254), t170294, uint32_t(2)); }); });
(void)({ const Value t170295 = B12_75491; ({ const Value t170296[] = {Value(((-num(w_75492)) / 2.0)), Value(0.5), w_75492, Value(0.16), ({ const Value t170297 = B12_75491; ({ const Value t170298[] = {listed({Value(140.0), Value(206.0), Value(226.0)}), Value(0.9), Value(0.7)}; invoke(t170297, NM(101), SITE(113255), t170298, uint32_t(3)); }); }), Value(0.0)}; invoke(t170295, NM(82), SITE(113256), t170296, uint32_t(6)); }); });
(void)({ const Value t170299 = B12_75491; ({ const Value t170300[] = {listed({listed({Value((-0.3)), Value(0.6)}), listed({Value((-0.16)), Value(2.0)}), listed({Value(0.16), Value(2.0)}), listed({Value(0.3), Value(0.6)})}), element(G.STONE3_2687, 1.0)}; invoke(t170299, NM(245), SITE(113257), t170300, uint32_t(2)); }); });
(void)({ const Value t170301 = B12_75491; ({ const Value t170302[] = {Value((-1.1)), Value(1.9), Value(2.2), Value(0.18), element(G.STONE3_2687, 1.0)}; invoke(t170301, NM(82), SITE(113258), t170302, uint32_t(5)); }); });
return undefined;
}
// look 89580
Value w12434(const Call& c) { (void)c;     Value id_75516 = c[0]; 
return ({ Obj* t170367 = object(8); copyInto(t170367, f3065(id_75516)); t170367->put(NM(135), Value(1.0)); t170367->put(NM(653), (truthy(Jmod(num(id_75516), 2.0)) ? TX(1330) : TX(8502))); t170367->put(NM(138), Value(0.0)); t170367->put(NM(131), (truthy(Jmod(num(id_75516), 2.0)) ? TX(8503) : TX(8504))); t170367->put(NM(143), Value(4.0)); t170367->put(NM(144), (truthy(Jmod(num(id_75516), 3.0)) ? TX(2190) : TX(8505))); t170367->put(NM(145), Value(0.0)); Value{t170367}; });
}
// function 93410
Value w12643(const Call& c) { (void)c;   const Value q2_76575 = c.fn->held_()[0]; const Value K_76574 = c.fn->held_()[1];  Value X_76576 = c[0]; 
return (less(get(q2_76575, NM(108), SITE(114936)), Value(52.0), 0) ? ({ const Value t173149 = get(K_76574, NM(119), SITE(114931)); ({ const Value t173150[] = {X_76576}; invoke(t173149, NM(40), SITE(114932), t173150, uint32_t(1)); }); }) : ({ const Value t173151 = get(K_76574, NM(78), SITE(114933)); ({ const Value t173152[] = {X_76576, get(q2_76575, NM(108), SITE(114934))}; invoke(t173151, NM(53), SITE(114935), t173152, uint32_t(2)); }); }));
}
// hourOf 93924
Value w12676(const Call& c) { (void)c;     Value K_76734 = c[0]; 
return Value(Jmod((Jmod(num(get(get(K_76734, NM(121), SITE(115151)), NM(122), SITE(115152))), 24.0) + 24.0), 24.0));
}
// cicada 93958
Value w12698(const Call& c) { (void)c;     Value d_76774 = c[0]; 
return Value((less(d_76774, Value(194.0), 1) && less(d_76774, Value(250.0), 0)));
}
// grow2 94334
Value w12752(const Call& c) { Globals& G = *now_; (void)c;     Value K_77119 = c[0]; Value P14_77120 = c[1]; Value a2_77121 = c[2]; Value h4_77122 = c[3]; Value name_77123 = c[4]; Value s2_77124 = c[5]; Value q2_77125 = c[6]; Value t174173 = c[7]; if (t174173.undef()) t174173 = Value(0.0); Value y02_77126 = t174173; Value t174174 = c[8]; if (t174174.undef()) t174174 = Value(1.0); Value w_77127 = t174174; 
const Value t174175 = K_77119; needObject(t174175); Value c2_77128 = get(t174175, NM(128), SITE(115425)); Value g_77129 = ({ const Value t174176[] = {name_77123, s2_77124}; call(G.treeOf_2999, undefined, t174176, uint32_t(2)); }); Value l_77130 = (truthy(({ const Value t174178 = get(g_77129, NM(208), SITE(115430)); !truthy(t174178) ? t174178 : Value(((num(h4_77122) * num(get(P14_77120, NM(235), SITE(115431)))) > 16.0)); })) ? get(g_77129, NM(208), SITE(115426)) : (truthy(get(g_77129, NM(337), SITE(115429))) ? listed({get(g_77129, NM(337), SITE(115427))}) : ({ const Value t174177 = get(g_77129, NM(208), SITE(115428)); truthy(t174177) ? t174177 : listed({g_77129}); }))); Value at14_77131 = Value(function(w12753, "at14", 1, {P14_77120, a2_77121, h4_77122, w_77127, y02_77126}, 2));
Value col_77133 = ({ const Value t174186 = ({ const Value t174185 = ({ const Value t174182 = q2_77125; truthy(t174182) ? t174182 : ({ Value t174180; t174180 = ({ const Value t174181 = get(K_77119, NM(3063), SITE(115432)); if (t174181.none()) goto L174179; element(t174181, name_77123); }); L174179: t174180; }); }); truthy(t174185) ? t174185 : element(({ const Value t174183[] = {get(get(K_77119, NM(78), SITE(115433)), NM(851), SITE(115434)), ({ const Value t174184[] = {K_77119}; call(G.dayOf2_2950, undefined, t174184, uint32_t(1)); })}; call(G.season3_3002, undefined, t174183, uint32_t(2)); }), name_77123); }); truthy(t174186) ? t174186 : listed({Value(80.0), Value(110.0), Value(60.0)}); });
(void)({ const Value t174187 = c2_77128; invoke(t174187, NM(159), SITE(115435), nullptr, uint32_t(0)); });
for (Walk t174188(l_77130); t174188.next();) { Value e_77139 = t174188.now();
if (less(lengthOf(e_77139, SITE(115436)), Value(2.0), 1)) {
(void)f12754(e_77139, c2_77128, at14_77131);
}
}
(void)({ const Value t174194 = (equal(Value(kindOf(col_77133)), TX(100)) ? col_77133 : ({ const Value t174190 = ({ const Value t174189[] = {K_77119}; call(G.near6_2235, undefined, t174189, uint32_t(1)); }); ({ const Value t174191[] = {(truthy(get(K_77119, NM(281), SITE(115438))) ? ({ const Value t174192 = K_77119; ({ const Value t174193[] = {col_77133, Value(0.7)}; invoke(t174192, NM(281), SITE(115437), t174193, uint32_t(2)); }); }) : col_77133)}; call(t174190, undefined, t174191, uint32_t(1)); }); })); set(c2_77128, NM(25), t174194, SITE(115439)); t174194; });
(void)({ const Value t174195 = c2_77128; invoke(t174195, NM(161), SITE(115440), nullptr, uint32_t(0)); });
if (truthy(({ const Value t174196 = get(g_77129, NM(209), SITE(115441)); !truthy(t174196) ? t174196 : Value(((num(h4_77122) * num(get(P14_77120, NM(235), SITE(115442)))) > 16.0)); }))) {
{
(void)({ const Value t174197 = c2_77128; invoke(t174197, NM(159), SITE(115443), nullptr, uint32_t(0)); });
(void)f12754(get(g_77129, NM(209), SITE(115444)), c2_77128, at14_77131);
(void)({ const Value t174201 = ({ const Value t174199 = ({ const Value t174198[] = {K_77119}; call(G.near6_2235, undefined, t174198, uint32_t(1)); }); ({ const Value t174200[] = {listed({Value(96.0), Value(80.0), Value(66.0)})}; call(t174199, undefined, t174200, uint32_t(1)); }); }); set(c2_77128, NM(25), t174201, SITE(115445)); t174201; });
(void)({ const Value t174202 = c2_77128; invoke(t174202, NM(161), SITE(115446), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// brewery 97601
Value w12897(const Call& c) { Globals& G = *now_; (void)c;     Value K_78047 = c[0]; Value i_78048 = c[1]; Value T4_78049 = c[2]; 
Value P14_78050 = ({ const Value t176278[] = {K_78047, T4_78049}; call(G.at6_3069, undefined, t176278, uint32_t(2)); }); Value f3_78051 = ({ const Value t176279[] = {K_78047}; call(G.near6_2235, undefined, t176279, uint32_t(1)); }); Value s2_78052 = get(i_78048, NM(106), SITE(116523));
(void)({ const Value t176280[] = {K_78047, P14_78050, Value((-14.0)), Value(9.0), s2_78052}; call(G.storehouse_3068, undefined, t176280, uint32_t(5)); });
(void)({ const Value t176281[] = {K_78047, P14_78050, Value(6.0), Value(9.0), add(s2_78052, Value(1.0))}; call(G.storehouse_3068, undefined, t176281, uint32_t(5)); });
(void)({ const Value t176282 = P14_78050; ({ const Value t176283[] = {Value((-5.0)), Value(0.0), Value(11.0), Value(4.4), ({ const Value t176284[] = {G.PLASTER3_3059}; call(f3_78051, undefined, t176284, uint32_t(1)); })}; invoke(t176282, NM(82), SITE(116524), t176283, uint32_t(5)); }); });
(void)({ const Value t176285[] = {K_78047, P14_78050, Value((-4.6)), Value(0.5), Value(4.0), Value(2.0), ({ const Value t176286[] = {element(G.WOOD4_3058, 1.0)}; call(f3_78051, undefined, t176286, uint32_t(1)); }), s2_78052}; call(G.lattice2_3062, undefined, t176285, uint32_t(8)); });
(void)({ const Value t176287 = P14_78050; ({ const Value t176288[] = {Value(0.6), Value(0.0), Value(2.6), Value(2.5), ({ const Value t176289 = K_78047; ({ const Value t176290[] = {({ const Value t176291 = K_78047; ({ const Value t176292[] = {({ const Value t176293 = get(K_78047, NM(171), SITE(116525)); ({ const Value t176294[] = {listed({Value(84.0), Value(66.0), Value(52.0)})}; invoke(t176293, NM(267), SITE(116526), t176294, uint32_t(1)); }); }), G.WARM22_2943, Value((0.8 * num(({ const Value t176295[] = {K_78047}; call(G.eve3_2962, undefined, t176295, uint32_t(1)); }))))}; invoke(t176291, NM(234), SITE(116527), t176292, uint32_t(3)); }); })}; invoke(t176289, NM(233), SITE(116528), t176290, uint32_t(1)); }); })}; invoke(t176287, NM(82), SITE(116529), t176288, uint32_t(5)); }); });
(void)({ const Value t176296[] = {K_78047, P14_78050, Value(0.4), Value(2.7), Value(3.0), Value(0.9), listed({Value(44.0), Value(62.0), Value(110.0)}), TX(2241)}; call(G.noren_2976, undefined, t176296, uint32_t(8)); });
(void)({ const Value t176297[] = {K_78047, P14_78050, Value(0.5), Value(11.0), Value(4.3), Value(2.6), ({ const Value t176298[] = {element(G.TILE5_3057, 0.0)}; call(f3_78051, undefined, t176298, uint32_t(1)); }), made(SHAPE(537), {TX(158), Value(0.8), Value(0.6)})}; call(G.roof2_2971, undefined, t176297, uint32_t(8)); });
(void)({ const Value t176299 = P14_78050; ({ const Value t176300[] = {Value(4.4), Value(3.4), Value(0.55), ({ const Value t176301[] = {listed({Value(112.0), Value(96.0), Value(58.0)})}; call(f3_78051, undefined, t176301, uint32_t(1)); })}; invoke(t176299, NM(231), SITE(116530), t176300, uint32_t(4)); }); });
(void)({ const Value t176302 = P14_78050; ({ const Value t176303[] = {listed({listed({listed({Value(4.4), Value(3.9)}), listed({Value(4.4), Value(4.5)})})}), ({ const Value t176304[] = {listed({Value(90.0), Value(78.0), Value(60.0)})}; call(f3_78051, undefined, t176304, uint32_t(1)); }), Value(1.0)}; invoke(t176302, NM(246), SITE(116531), t176303, uint32_t(3)); }); });
(void)({ const Value t176305 = P14_78050; ({ const Value t176306[] = {Value(17.0), Value(0.0), Value(1.8), Value(17.0), ({ const Value t176307[] = {listed({Value(168.0), Value(94.0), Value(70.0)})}; call(f3_78051, undefined, t176307, uint32_t(1)); })}; invoke(t176305, NM(82), SITE(116532), t176306, uint32_t(5)); }); });
(void)({ const Value t176308[] = {K_78047, P14_78050, ({ Value t176310 = listed({TX(8598), TX(8599), TX(8600)}); element(t176310, ({ const Value t176309[] = {s2_78052, Value(3.0)}; call(G.mod2_3016, undefined, t176309, uint32_t(2)); })); }), Value(17.9), Value(15.4), Value(1.5), ({ const Value t176311[] = {listed({Value(238.0), Value(234.0), Value(224.0)})}; call(f3_78051, undefined, t176311, uint32_t(1)); })}; call(G.down2_2961, undefined, t176308, uint32_t(7)); });
if (less(({ const Value t176312 = T4_78049; ({ const Value t176313[] = {Value(2.0)}; invoke(t176312, NM(126), SITE(116533), t176313, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t176314[] = {K_78047, P14_78050, Value(17.9), Value(17.0), Value(1.0), Value(9.0), Value(0.5), s2_78052}; call(G.steam_3011, undefined, t176314, uint32_t(8)); });
}
{ double e_78053 = 0.0;
for (; (e_78053 < 4.0); (e_78053 = (e_78053 + 1.0))) {
{ double y_78054 = 0.0;
for (; ({ double t176317 = y_78054; (t176317 < (3.0 - ((e_78053 > 1.0) ? 1.0 : 0.0))); }); (y_78054 = (y_78054 + 1.0))) {
{
(void)({ const Value t176318 = P14_78050; ({ const Value t176319[] = {Value((((-4.4) + (e_78053 * 1.1)) + 7.4)), Value((y_78054 * 0.8)), Value(1.0), Value(0.78), ({ const Value t176320[] = {listed({Value(196.0), Value(164.0), Value(116.0)})}; call(f3_78051, undefined, t176320, uint32_t(1)); })}; invoke(t176318, NM(82), SITE(116534), t176319, uint32_t(5)); }); });
(void)({ const Value t176321 = P14_78050; ({ const Value t176322[] = {listed({listed({listed({Value((3.0 + (e_78053 * 1.1))), Value(((y_78054 * 0.8) + 0.4))}), listed({Value((4.0 + (e_78053 * 1.1))), Value(((y_78054 * 0.8) + 0.4))})})}), ({ const Value t176323[] = {listed({Value(120.0), Value(90.0), Value(60.0)})}; call(f3_78051, undefined, t176323, uint32_t(1)); }), Value(1.0)}; invoke(t176321, NM(246), SITE(116535), t176322, uint32_t(3)); }); });
}
} }
} }
return undefined;
}
// skihill 97815
Value w12918(const Call& c) { Globals& G = *now_; (void)c;     Value K_78194 = c[0]; Value i_78195 = c[1]; Value T4_78196 = c[2]; 
Value P14_78197 = ({ const Value t176759[] = {K_78194, T4_78196}; call(G.at6_3069, undefined, t176759, uint32_t(2)); }); Value q2_78198 = get(T4_78196, NM(240), SITE(116766)); bool white2_78199 = less(get(K_78194, NM(332), SITE(116767)), Value(0.3), 1); Value s2_78200 = get(i_78195, NM(106), SITE(116768)); Value col_78201 = ({ const Value t176760 = K_78194; ({ const Value t176761[] = {({ const Value t176762 = K_78194; ({ const Value t176763[] = {get(i_78195, NM(108), SITE(116769)), ({ const Value t176764 = get(K_78194, NM(171), SITE(116770)); ({ const Value t176765[] = {(white2_78199 ? listed({Value(226.0), Value(232.0), Value(238.0)}) : listed({Value(130.0), Value(149.0), Value(96.0)}))}; invoke(t176764, NM(267), SITE(116771), t176765, uint32_t(1)); }); })}; invoke(t176762, NM(284), SITE(116772), t176763, uint32_t(2)); }); })}; invoke(t176760, NM(233), SITE(116773), t176761, uint32_t(1)); }); }); Value out10_78203 = Value(array());
{ double e_78207 = 0.0;
for (; (e_78207 <= 30.0); (e_78207 = (e_78207 + 1.0))) {
(void)({ const Value t176767 = out10_78203; ({ const Value t176768[] = {listed({Value(((-100.0) + (e_78207 * 6.6))), Value(f12919(((-100.0) + (e_78207 * 6.6))))})}; invoke(t176767, NM(2), SITE(116774), t176768, uint32_t(1)); }); });
} }
(void)({ const Value t176769 = P14_78197; ({ const Value t176770[] = {({ Arr* t176771 = array(3); t176771->push(listed({Value((-100.0)), Value((-6.0))})); spread(t176771, out10_78203); t176771->push(listed({Value(98.0), Value((-6.0))})); Value{t176771}; }), ({ const Value t176772[] = {(white2_78199 ? listed({Value(150.0), Value(164.0), Value(170.0)}) : listed({Value(58.0), Value(88.0), Value(54.0)}))}; call(q2_78198, undefined, t176772, uint32_t(1)); }), Value(false)}; invoke(t176769, NM(245), SITE(116775), t176770, uint32_t(3)); }); });
{ double y_78208 = 0.0;
for (; (y_78208 < 5.0); (y_78208 = (y_78208 + 1.0))) {
{ double e_78209 = 0.0;
for (; (e_78209 < 38.0); (e_78209 = (e_78209 + 1.0))) {
{
double x_78210 = ({ double t176775 = ((-96.0) + (e_78209 * 5.0)); (t176775 + (2.4 * double(i32(y_78208) & i32(1.0)))); }); double h4_78211 = ({ double t176776 = f12919(x_78210); (t176776 * (1.0 - (y_78208 * 0.2))); });
if ((h4_78211 > 3.0)) {
(void)({ const Value t176777[] = {K_78194, P14_78197, Value(x_78210), Value((9.0 + (4.0 * num(({ const Value t176778[] = {s2_78200, Value(e_78209), Value(y_78208)}; call(G.hash_224, undefined, t176778, uint32_t(3)); }))))), (less(({ const Value t176779[] = {s2_78200, Value(e_78209), Value((y_78208 + 9.0))}; call(G.hash_224, undefined, t176779, uint32_t(3)); }), Value(0.7), 0) ? TX(2330) : TX(8544)), ({ const Value t176780[] = {Value(({ double t176781 = e_78209; (t176781 + y_78208); })), Value(6.0)}; call(G.mod2_3016, undefined, t176780, uint32_t(2)); }), (white2_78199 ? listed({Value(120.0), Value(142.0), Value(140.0)}) : null), Value((h4_78211 - 3.0))}; call(G.grow2_3003, undefined, t176777, uint32_t(8)); });
}
}
} }
} }
(void)({ const Value t176782 = P14_78197; ({ const Value t176783[] = {listed({listed({Value((-40.0)), Value((-4.0))}), listed({Value((-27.0)), Value(26.0)}), listed({Value((-12.0)), Value(58.0)}), listed({Value((-3.0)), Value(62.0)}), listed({Value((-4.0)), Value(40.0)}), listed({Value(6.0), Value(18.0)}), listed({Value(12.0), Value((-4.0))})}), col_78201, Value(false)}; invoke(t176782, NM(245), SITE(116776), t176783, uint32_t(3)); }); });
(void)({ const Value t176784 = P14_78197; ({ const Value t176785[] = {listed({listed({Value(24.0), Value((-4.0))}), listed({Value(16.0), Value(24.0)}), listed({Value(4.0), Value(55.0)}), listed({Value(12.0), Value(50.0)}), listed({Value(30.0), Value(26.0)}), listed({Value(44.0), Value((-4.0))})}), col_78201, Value(false)}; invoke(t176784, NM(245), SITE(116777), t176785, uint32_t(3)); }); });
Value l_78204 = Value(array()); double n3_78205 = 7.0;
{ double e_78212 = 0.0;
for (; (e_78212 <= n3_78205); (e_78212 = (e_78212 + 1.0))) {
{
double u_78213 = (e_78212 / n3_78205);
(void)({ const Value t176787 = l_78204; ({ const Value t176788[] = {listed({listed({Value(((-30.0) + (25.0 * u_78213))), Value(((62.0 * u_78213) - 4.0))}), listed({Value(((-30.0) + (25.0 * u_78213))), Value(((62.0 * u_78213) + 6.0))})})}; invoke(t176787, NM(2), SITE(116778), t176788, uint32_t(1)); }); });
}
} }
(void)({ const Value t176789 = P14_78197; ({ const Value t176790[] = {l_78204, ({ const Value t176791[] = {listed({Value(120.0), Value(124.0), Value(126.0)})}; call(q2_78198, undefined, t176791, uint32_t(1)); }), Value(1.0)}; invoke(t176789, NM(246), SITE(116779), t176790, uint32_t(3)); }); });
(void)({ const Value t176792 = P14_78197; ({ const Value t176793[] = {listed({listed({listed({Value((-30.0)), Value(5.0)}), listed({Value((-5.0)), Value(67.0)})})}), get(T4_78196, NM(48), SITE(116780)), Value(0.7)}; invoke(t176792, NM(246), SITE(116781), t176793, uint32_t(3)); }); });
{ double e_78214 = 0.0;
for (; (e_78214 < 9.0); (e_78214 = (e_78214 + 1.0))) {
{
double u_78215 = Jmod(({ double t176795 = (num(get(K_78194, NM(123), SITE(116782))) * 0.008); (t176795 + (e_78214 / 9.0)); }), 1.0);
(void)({ const Value t176796 = P14_78197; ({ const Value t176797[] = {Value(((-31.0) + (25.0 * u_78215))), Value(((62.0 * u_78215) + 2.4)), Value(1.8), Value(1.4), ({ const Value t176798[] = {listed({Value(206.0), Value(80.0), Value(60.0)})}; call(q2_78198, undefined, t176798, uint32_t(1)); }), Value(false)}; invoke(t176796, NM(82), SITE(116783), t176797, uint32_t(6)); }); });
}
} }
(void)({ const Value t176799 = P14_78197; ({ const Value t176800[] = {Value((-22.0)), Value((-4.0)), Value(26.0), Value(6.0), ({ const Value t176801[] = {listed({Value(222.0), Value(210.0), Value(190.0)})}; call(q2_78198, undefined, t176801, uint32_t(1)); })}; invoke(t176799, NM(82), SITE(116784), t176800, uint32_t(5)); }); });
(void)({ const Value t176802 = P14_78197; ({ const Value t176803[] = {listed({listed({Value((-24.0)), Value(2.0)}), listed({Value((-9.0)), Value(8.0)}), listed({Value(6.0), Value(2.0)})}), ({ const Value t176804[] = {(white2_78199 ? listed({Value(226.0), Value(232.0), Value(238.0)}) : listed({Value(150.0), Value(74.0), Value(60.0)}))}; call(q2_78198, undefined, t176804, uint32_t(1)); })}; invoke(t176802, NM(245), SITE(116785), t176803, uint32_t(2)); }); });
if ((white2_78199 && less(get(get(K_78194, NM(171), SITE(116786)), NM(263), SITE(116787)), Value(0.3), 1))) {
{ double e_78216 = 0.0;
for (; (e_78216 < 14.0); (e_78216 = (e_78216 + 1.0))) {
{
const Value t176807 = listOf(({ Value t176806 = get(K_78194, NM(123), SITE(116788)); f59(t176806, Value(0.022), Value(e_78216), Value(47.0)); })); Value u_78217 = element(t176807, 0.0); Value r_78218 = element(t176807, 1.0); double a2_78219 = ({ double t176808 = (num(u_78217) * 10.0); Jmin(Jmin(1.0, t176808), ((1.0 - num(u_78217)) * 10.0)); });
(void)({ const Value t176809 = P14_78197; ({ const Value t176810[] = {({ Value t176817 = ({ const Value t176811[] = {Value((-6.0)), Value(((-24.0) + (26.0 * num(({ const Value t176812[] = {Value(1.0)}; call(r_78218, undefined, t176812, uint32_t(1)); }))))), u_78217}; call(G.mix3_221, undefined, t176811, uint32_t(3)); }); add(t176817, Value(({ double t176816 = (2.5 + (3.0 * num(({ const Value t176813[] = {Value(2.0)}; call(r_78218, undefined, t176813, uint32_t(1)); })))); (t176816 * std::sin(({ double t176815 = (num(u_78217) * (24.0 + (12.0 * num(({ const Value t176814[] = {Value(3.0)}; call(r_78218, undefined, t176814, uint32_t(1)); }))))); (t176815 + e_78216); }))); }))); }), Value((58.0 - (56.0 * num(u_78217)))), Value(0.7), ({ const Value t176818 = K_78194; ({ const Value t176819[] = {({ const Value t176820 = K_78194; ({ const Value t176821[] = {get(({ const Value t176822 = K_78194; ({ const Value t176823[] = {Value(e_78216)}; invoke(t176822, NM(353), SITE(116789), t176823, uint32_t(1)); }); }), NM(130), SITE(116790))}; invoke(t176820, NM(1473), SITE(116791), t176821, uint32_t(1)); }); }), Value(a2_78219)}; invoke(t176818, NM(233), SITE(116792), t176819, uint32_t(2)); }); }), Value(false)}; invoke(t176809, NM(231), SITE(116793), t176810, uint32_t(5)); }); });
}
} }
}
if ((((less(({ const Value t176824[] = {K_78194}; call(G.eve3_2962, undefined, t176824, uint32_t(1)); }), Value(0.2), 1) && white2_78199) && less(({ const Value t176825[] = {K_78194}; call(G.hourOf_2951, undefined, t176825, uint32_t(1)); }), Value(15.0), 1)) && less(({ const Value t176826[] = {K_78194}; call(G.hourOf_2951, undefined, t176826, uint32_t(1)); }), Value(22.0), 0))) {
{ double e_78220 = 0.0;
for (; (e_78220 < 7.0); (e_78220 = (e_78220 + 1.0))) {
(void)({ const Value t176828 = T4_78196; ({ const Value t176829[] = {({ const Value t176830 = P14_78197; ({ const Value t176831[] = {Value(((-28.0) + (4.0 * e_78220)))}; invoke(t176830, NM(83), SITE(116794), t176831, uint32_t(1)); }); }), ({ const Value t176832 = P14_78197; ({ const Value t176833[] = {Value((6.0 + (9.0 * e_78220)))}; invoke(t176832, NM(241), SITE(116795), t176833, uint32_t(1)); }); }), Value(2.4), listed({Value(240.0), Value(248.0), Value(255.0)})}; invoke(t176828, NM(204), SITE(116796), t176829, uint32_t(4)); }); });
} }
}
return undefined;
}
// deers 99017
Value w13042(const Call& c) { (void)c;     Value K_78999 = c[0]; Value q2_79000 = c[1]; Value T4_79001 = c[2]; 
double n3_79002 = (2.0 + double(i32((num(({ const Value t179059 = T4_79001; ({ const Value t179060[] = {Value(1.0)}; invoke(t179059, NM(126), SITE(118060), t179060, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_79003 = 0.0;
for (; (j_79003 < n3_79002); (j_79003 = (j_79003 + 1.0))) {
(void)({ const Value t179062 = K_78999; ({ const Value t179063[] = {TX(8688), ({ Value t179067 = ({ Value t179064 = get(q2_79000, NM(77), SITE(118061)); add(t179064, Value(((j_79003 - (n3_79002 / 2.0)) * 2.0))); }); add(t179067, ({ const Value t179065 = T4_79001; ({ const Value t179066[] = {Value((3.0 + j_79003))}; invoke(t179065, NM(126), SITE(118062), t179066, uint32_t(1)); }); })); }), Value(({ Value t179068 = get(q2_79000, NM(108), SITE(118063)); (num(t179068) - (0.6 * double(i32(j_79003) & i32(1.0)))); })), made(SHAPE(1923), {Value((less(({ const Value t179069 = T4_79001; ({ const Value t179070[] = {Value((8.0 + j_79003))}; invoke(t179069, NM(126), SITE(118064), t179070, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t179071 = (num(get(K_78999, NM(123), SITE(118065))) * 0.23); (t179071 + (j_79003 * 2.3)); })) > 0.1) ? 1.0 : 0.0)), TX(8689), TX(8690), Value(((j_79003 == (n3_79002 - 1.0)) ? 0.7 : 1.0)), Value(({ double t179072 = (num(get(K_78999, NM(123), SITE(118066))) * 3.0); (t179072 + j_79003); }))})}; invoke(t179062, NM(946), SITE(118067), t179063, uint32_t(4)); }); });
} }
return undefined;
}
// foxshrine 99049
Value w13048(const Call& c) { Globals& G = *now_; (void)c;     Value K_79032 = c[0]; Value q2_79033 = c[1]; Value T4_79034 = c[2]; 
Value P14_79035 = ({ const Value t179136[] = {K_79032, T4_79034}; call(G.at7_3108, undefined, t179136, uint32_t(2)); });
(void)({ const Value t179137 = T4_79034; ({ const Value t179138[] = {get(T4_79034, NM(7), SITE(118104)), get(T4_79034, NM(8), SITE(118105)), Value(1.6)}; invoke(t179137, NM(315), SITE(118106), t179138, uint32_t(3)); }); });
{ double e_79037 = 3.0;
for (; (e_79037 >= 0.0); (e_79037 = (e_79037 - 1.0))) {
(void)({ const Value t179140[] = {K_79032, P14_79035, Value(((-0.9) + (e_79037 * 0.62))), Value((2.5 - (e_79037 * 0.14))), G.VERM_2947, Value(object())}; call(G.torii_2973, undefined, t179140, uint32_t(6)); });
} }
(void)({ const Value t179141[] = {K_79032, P14_79035, Value(2.6), Value(1.0)}; call(G.foxes_3095, undefined, t179141, uint32_t(4)); });
Value f3_79036 = ({ const Value t179142[] = {K_79032}; call(G.near6_2235, undefined, t179142, uint32_t(1)); });
(void)({ const Value t179143 = P14_79035; ({ const Value t179144[] = {Value(1.9), Value(0.0), Value(1.4), Value(1.0), ({ const Value t179145[] = {listed({Value(160.0), Value(156.0), Value(146.0)})}; call(f3_79036, undefined, t179145, uint32_t(1)); })}; invoke(t179143, NM(82), SITE(118107), t179144, uint32_t(5)); }); });
(void)({ const Value t179146 = P14_79035; ({ const Value t179147[] = {Value(2.1), Value(1.0), Value(1.0), Value(0.8), ({ const Value t179148[] = {listed({Value(196.0), Value(60.0), Value(44.0)})}; call(f3_79036, undefined, t179148, uint32_t(1)); })}; invoke(t179146, NM(82), SITE(118108), t179147, uint32_t(5)); }); });
(void)({ const Value t179149 = P14_79035; ({ const Value t179150[] = {listed({listed({Value(1.7), Value(1.75)}), listed({Value(2.6), Value(2.4)}), listed({Value(3.5), Value(1.75)})}), ({ const Value t179151[] = {listed({Value(96.0), Value(100.0), Value(102.0)})}; call(f3_79036, undefined, t179151, uint32_t(1)); })}; invoke(t179149, NM(245), SITE(118109), t179150, uint32_t(2)); }); });
return undefined;
}
// constructor 100488
Value w13156(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_79476 = c[0]; Value world_79477 = c[1]; Value seed2_79478 = c[2]; Value opt_79479 = c[3]; 
(void)({ const Value t180010 = gl_79476; set(self, NM(312), t180010, SITE(118577)); t180010; });
(void)({ const Value t180011 = world_79477; set(self, NM(790), t180011, SITE(118578)); t180011; });
(void)({ const Value t180015 = ({ Value t180014 = ({ const Value t180012 = seed2_79478; !t180012.none() ? t180012 : get(world_79477, NM(106), SITE(118579)); }); f303(t180014, ({ Obj* t180013 = object(4); t180013->put(NM(78), get(world_79477, NM(78), SITE(118580))); t180013->put(NM(263), get(world_79477, NM(351), SITE(118581))); t180013->put(NM(395), get(world_79477, NM(395), SITE(118582))); copyInto(t180013, opt_79479); Value{t180013}; })); }); set(self, NM(4), t180015, SITE(118583)); t180015; });
(void)({ Value t180017 = get(self, NM(4), SITE(118585)); ({ const Value t180016 = get(world_79477, NM(410), SITE(118584)); set(t180017, NM(410), t180016, SITE(118586)); t180016; }); });
(void)({ const Value t180019 = ({ const Value t180018[] = {Value(512.0), Value(384.0)}; call(G.sheet_3195, undefined, t180018, uint32_t(2)); }); set(self, NM(91), t180019, SITE(118587)); t180019; });
(void)({ const Value t180020 = construct(global(NM(396), SITE(118588)), nullptr, uint32_t(0)); set(self, NM(30), t180020, SITE(118589)); t180020; });
(void)({ const Value t180021 = Value(array()); set(self, NM(3083), t180021, SITE(118590)); t180021; });
(void)({ const double t180022 = 20.0; set(self, NM(123), Value(t180022), SITE(118591)); t180022; });
(void)({ const Value t180024 = made(SHAPE(1926), {construct(global(NM(396), SITE(118592)), nullptr, uint32_t(0)), Value(0.0), ({ const Value t180023[] = {Value(G.TREE_3193), Value(G.TREE_3193)}; call(G.sheet_3195, undefined, t180023, uint32_t(2)); })}); set(self, NM(219), t180024, SITE(118593)); t180024; });
(void)({ const double t180025 = 0.0; set(self, NM(847), Value(t180025), SITE(118594)); t180025; });
(void)({ Value t180027 = get(self, NM(4), SITE(118595)); ({ const Value t180026 = Value(function(w13157, "", 1, {self}, 2)); set(t180027, NM(490), t180026, SITE(118596)); t180026; }); });
(void)({ const Value t180030 = ({ const Value t180028 = gl_79476; ({ const Value t180029[] = {Value(2048.0), Value(2048.0)}; invoke(t180028, NM(1321), SITE(118597), t180029, uint32_t(2)); }); }); set(self, NM(2636), t180030, SITE(118598)); t180030; });
(void)({ const bool t180031 = false; set(self, NM(1041), Value(t180031), SITE(118599)); t180031; });
(void)({ const bool t180032 = false; set(self, NM(923), Value(t180032), SITE(118600)); t180032; });
return self;
}
// p 101694
Value f13262(double q2_80057) { 
return listed({Value((1.5 * std::cos((((q2_80057 * M_PI) / 5.0) - 0.5)))), Value((2.8 + (1.5 * std::sin((((q2_80057 * M_PI) / 5.0) - 0.5)))))});
}
// build 104002
Value w13412(const Call& c) { Globals& G = *now_; (void)c;     Value K_81012 = c[0]; Value X_81013 = c[1]; Value near13_81014 = c[2]; Value s2_81015 = c[3]; 
Value n3_81016 = get(K_81012, NM(115), SITE(120196));
(void)({ const Value t182843 = K_81012; ({ const Value t182844[] = {add(X_81013, Value(12.0)), Value(1.0)}; invoke(t182843, NM(53), SITE(120197), t182844, uint32_t(2)); }); });
(void)({ const double t182845 = (0.3 + (0.7 * num(near13_81014))); set(K_81012, NM(524), Value(t182845), SITE(120198)); t182845; });
(void)({ const Value t182846 = K_81012; ({ const Value t182847[] = {X_81013, add(X_81013, Value(25.0)), Value(0.85), Value(0.85)}; invoke(t182846, NM(1688), SITE(120199), t182847, uint32_t(4)); }); });
(void)({ const double t182848 = 1.0; set(K_81012, NM(524), Value(t182848), SITE(120200)); t182848; });
if (((less(s2_81015, Value(0.0), 0) && (equal(n3_81016, Value(0.0)) || equal(n3_81016, Value(1.0)))) || (less(s2_81015, Value(0.0), 1) && equal(n3_81016, Value(1.0))))) {
{
(void)({ const Value t182849 = K_81012; ({ const Value t182850[] = {add(X_81013, Value(1.0)), Value(22.0), Value(2.4), Value(5.0), listed({Value(170.0), Value(150.0), Value(118.0)})}; invoke(t182849, NM(626), SITE(120201), t182850, uint32_t(5)); }); });
if (equal(n3_81016, Value(0.0))) {
(void)({ const Value t182851 = K_81012; ({ const Value t182852[] = {add(X_81013, Value(24.0)), Value(2.0), Value(3.0)}; invoke(t182851, NM(3113), SITE(120202), t182852, uint32_t(3)); }); });
}
}
} else {
{
Value x_81017 = X_81013;
if (equal(n3_81016, Value((less(s2_81015, Value(0.0), 0) ? 3.0 : 0.0)))) {
{
(void)({ const Value t182853 = K_81012; ({ const Value t182854[] = {add(x_81017, Value(6.0)), Value(7.0)}; invoke(t182853, NM(53), SITE(120203), t182854, uint32_t(2)); }); });
for (Walk t182855(listed({Value(0.4), Value(5.0), Value(9.6)})); t182855.next();) { Value a2_81018 = t182855.now();
(void)({ const Value t182856 = K_81012; ({ const Value t182857[] = {add(x_81017, a2_81018), Value(6.0), Value(0.0), Value(2.7), Value(0.14), get(G.C2_3305, NM(209), SITE(120204))}; invoke(t182856, NM(460), SITE(120205), t182857, uint32_t(6)); }); });
}
(void)({ const Value t182858 = K_81012; ({ const Value t182859[] = {Value((num(x_81017) - 0.8)), add(x_81017, Value(10.8)), Value(5.0), Value(8.4), Value(2.2), Value(4.6), listed({Value(172.0), Value(146.0), Value(98.0)})}; invoke(t182858, NM(418), SITE(120206), t182859, uint32_t(7)); }); });
(void)({ const Value t182860 = K_81012; ({ const Value t182861[] = {Value((num(x_81017) - 0.8)), add(x_81017, Value(10.8)), Value(11.8), Value(8.4), Value(2.2), Value(4.6), ({ const Value t182862[] = {listed({Value(172.0), Value(146.0), Value(98.0)}), Value(0.82)}; call(G.dim6_3304, undefined, t182862, uint32_t(2)); })}; invoke(t182860, NM(418), SITE(120207), t182861, uint32_t(7)); }); });
(void)({ const Value t182863 = K_81012; ({ const Value t182864[] = {add(x_81017, Value(0.6)), add(x_81017, Value(9.4)), Value(6.4), Value(7.1), Value(0.0), Value(1.08), listed({Value(146.0), Value(112.0), Value(76.0)})}; invoke(t182863, NM(82), SITE(120208), t182864, uint32_t(7)); }); });
(void)({ const Value t182865 = K_81012; ({ const Value t182866[] = {add(x_81017, Value(0.6)), add(x_81017, Value(9.4)), Value(0.4), Value(0.6), Value(6.37), listed({Value(84.0), Value(122.0), Value(124.0)})}; invoke(t182865, NM(341), SITE(120209), t182866, uint32_t(6)); }); });
{ double i_81019 = 0.0;
for (; (i_81019 < 6.0); (i_81019 = (i_81019 + 1.0))) {
{
(void)({ const Value t182868 = K_81012; ({ const Value t182869[] = {({ Value t182870 = add(x_81017, Value(1.2)); add(t182870, Value((i_81019 * 1.5))); }), Value(5.6), Value(0.0), Value(0.7), Value(0.08), get(G.C2_3305, NM(1698), SITE(120210))}; invoke(t182868, NM(460), SITE(120211), t182869, uint32_t(6)); }); });
(void)({ const Value t182871 = K_81012; ({ const Value t182872[] = {({ Value t182873 = add(x_81017, Value(1.2)); add(t182873, Value((i_81019 * 1.5))); }), Value(5.7), Value(0.72), Value(1.0)}; invoke(t182871, NM(1658), SITE(120212), t182872, uint32_t(4)); }); });
}
} }
{ double i_81020 = 0.0;
for (; (i_81020 < 12.0); (i_81020 = (i_81020 + 1.0))) {
(void)({ const Value t182875 = K_81012; ({ const Value t182876[] = {({ Value t182877 = add(x_81017, Value(1.0)); add(t182877, Value((i_81020 * 0.7))); }), ({ Value t182878 = add(x_81017, Value(1.16)); add(t182878, Value((i_81020 * 0.7))); }), Value(1.7), Value(2.02), Value(9.6), ({ const Value t182879 = K_81012; ({ const Value t182880[] = {listed({listed({Value(112.0), Value(140.0), Value(104.0)}), listed({Value(168.0), Value(116.0), Value(64.0)}), listed({Value(150.0), Value(160.0), Value(160.0)})})}; invoke(t182879, NM(919), SITE(120213), t182880, uint32_t(1)); }); })}; invoke(t182875, NM(341), SITE(120214), t182876, uint32_t(6)); }); });
} }
(void)({ const Value t182881 = K_81012; ({ const Value t182882[] = {add(x_81017, Value(0.6)), add(x_81017, Value(9.4)), Value(1.62), Value(1.7), Value(9.6), get(G.C2_3305, NM(621), SITE(120215))}; invoke(t182881, NM(341), SITE(120216), t182882, uint32_t(6)); }); });
(void)({ const Value t182883 = K_81012; ({ const Value t182884[] = {add(x_81017, Value(0.2)), add(x_81017, Value(9.8)), Value(2.24), Value(2.29), Value(5.4), get(G.C2_3305, NM(257), SITE(120217)), Value(2.0)}; invoke(t182883, NM(341), SITE(120218), t182884, uint32_t(7)); }); });
(void)({ const Value t182885 = get(K_81012, NM(258), SITE(120219)); ({ const Value t182886[] = {made(SHAPE(1942), {add(x_81017, Value(5.0)), Value(6.0), Value(2.3), Value(3.4), listed({Value(1.0), Value(0.84), Value(0.56)}), Value(0.44), Value(1.6), Value(1.0)})}; invoke(t182885, NM(2), SITE(120220), t182886, uint32_t(1)); }); });
(void)(x_81017 = add(x_81017, Value(13.0)));
}
}
if (equal(n3_81016, Value((less(s2_81015, Value(0.0), 0) ? 2.0 : 4.0)))) {
{
(void)({ const Value t182887 = K_81012; ({ const Value t182888[] = {add(x_81017, Value(3.0)), Value(10.0)}; invoke(t182887, NM(53), SITE(120221), t182888, uint32_t(2)); }); });
for (Walk t182889(listed({Value(0.0), Value(2.6)})); t182889.next();) { Value a2_81021 = t182889.now();
for (Walk t182890(listed({Value(10.0), Value(12.4)})); t182890.next();) { Value d_81022 = t182890.now();
{
(void)({ const Value t182891 = K_81012; ({ const Value t182892[] = {Value((num(add(add(x_81017, Value(1.6)), a2_81021)) - 0.08)), Value(0.0), d_81022, ({ Value t182893 = add(x_81017, Value(1.8)); add(t182893, Value((num(a2_81021) * 0.8))); }), Value(2.6), d_81022, Value(0.1), get(G.C2_3305, NM(332), SITE(120222))}; invoke(t182891, NM(576), SITE(120223), t182892, uint32_t(8)); }); });
(void)({ const Value t182894 = K_81012; ({ const Value t182895[] = {add(add(x_81017, Value(1.7)), a2_81021), d_81022, Value(0.0), Value(2.6), Value(0.14), get(G.C2_3305, NM(332), SITE(120224))}; invoke(t182894, NM(460), SITE(120225), t182895, uint32_t(6)); }); });
}
}
}
(void)({ const Value t182896 = K_81012; ({ const Value t182897[] = {add(x_81017, Value(1.2)), add(x_81017, Value(4.9)), Value(9.4), Value(12.8), Value(2.6), Value(2.75), get(G.C2_3305, NM(332), SITE(120226))}; invoke(t182896, NM(82), SITE(120227), t182897, uint32_t(7)); }); });
(void)({ const Value t182898 = K_81012; ({ const Value t182899[] = {add(x_81017, Value(1.7)), add(x_81017, Value(4.4)), Value(10.0), Value(12.3), Value(2.75), Value(4.9), listed({Value(176.0), Value(192.0), Value(184.0)})}; invoke(t182898, NM(82), SITE(120228), t182899, uint32_t(7)); }); });
(void)({ const Value t182900 = K_81012; ({ const Value t182901[] = {add(x_81017, Value(2.1)), add(x_81017, Value(4.0)), Value(3.6), Value(4.6), Value(9.97), get(G.C2_3305, NM(266), SITE(120229))}; invoke(t182900, NM(341), SITE(120230), t182901, uint32_t(6)); }); });
(void)({ const Value t182902 = K_81012; ({ const Value t182903[] = {add(x_81017, Value(1.2)), add(x_81017, Value(4.9)), Value(9.2), Value(12.8), Value(5.1), Value(4.8), listed({Value(150.0), Value(74.0), Value(60.0)})}; invoke(t182902, NM(418), SITE(120231), t182903, uint32_t(7)); }); });
(void)({ const Value t182904 = K_81012; ({ const Value t182905[] = {add(x_81017, Value(4.9)), Value(2.6), Value(9.6), add(x_81017, Value(7.4)), Value(0.0), Value(9.6), Value(0.16), get(G.C2_3305, NM(332), SITE(120232))}; invoke(t182904, NM(576), SITE(120233), t182905, uint32_t(8)); }); });
(void)(x_81017 = add(x_81017, Value(9.0)));
}
}
while (({ Value t182906 = x_81017; less(t182906, add(X_81013, Value(24.0)), 0); })) {
{
Value q2_81023 = ({ const Value t182907 = K_81012; invoke(t182907, NM(126), SITE(120234), nullptr, uint32_t(0)); });
if (({ Value t182909 = ({ const Value t182908 = K_81012; invoke(t182908, NM(126), SITE(120235), nullptr, uint32_t(0)); }); less(t182909, Value((0.35 + (0.65 * num(near13_81014)))), 1); })) {
{
(void)(x_81017 = add(x_81017, Value(6.0)));
continue;
}
}
if (less(q2_81023, Value(0.3), 0)) {
{
(void)({ const Value t182910 = K_81012; ({ const Value t182911[] = {add(x_81017, Value(1.4)), Value((5.0 + (5.0 * num(({ const Value t182912 = K_81012; invoke(t182912, NM(126), SITE(120236), nullptr, uint32_t(0)); }))))), ({ const Value t182913 = K_81012; ({ const Value t182914[] = {listed({listed({Value(156.0), Value(70.0), Value(58.0)}), listed({Value(92.0), Value(128.0), Value(138.0)}), listed({Value(196.0), Value(164.0), Value(92.0)}), listed({Value(204.0), Value(198.0), Value(182.0)})})}; invoke(t182913, NM(919), SITE(120237), t182914, uint32_t(1)); }); })}; invoke(t182910, NM(1692), SITE(120238), t182911, uint32_t(3)); }); });
(void)({ const Value t182915 = K_81012; ({ const Value t182916[] = {add(x_81017, Value(0.7)), Value(6.0)}; invoke(t182915, NM(3110), SITE(120239), t182916, uint32_t(2)); }); });
(void)({ const Value t182917 = K_81012; ({ const Value t182918[] = {add(x_81017, Value(2.0)), Value(6.0)}; invoke(t182917, NM(3110), SITE(120240), t182918, uint32_t(2)); }); });
(void)(x_81017 = add(x_81017, Value(3.6)));
}
} else {
if (less(q2_81023, Value(0.5), 0)) {
{
(void)({ const Value t182919 = K_81012; ({ const Value t182920[] = {x_81017, Value(8.0), ({ const Value t182921 = K_81012; ({ const Value t182922[] = {G.CARS2_3308}; invoke(t182921, NM(919), SITE(120241), t182922, uint32_t(1)); }); }), Value(3.0)}; invoke(t182919, NM(1697), SITE(120242), t182920, uint32_t(4)); }); });
(void)(x_81017 = add(x_81017, Value(6.0)));
}
} else {
if (less(q2_81023, Value(0.68), 0)) {
{
(void)({ const Value t182923 = K_81012; ({ const Value t182924[] = {x_81017, Value(5.4), ({ const Value t182925 = K_81012; ({ const Value t182926[] = {listed({listed({Value(190.0), Value(196.0), Value(190.0)}), listed({Value(172.0), Value(150.0), Value(104.0)}), listed({Value(120.0), Value(150.0), Value(152.0)})})}; invoke(t182925, NM(919), SITE(120243), t182926, uint32_t(1)); }); })}; invoke(t182923, NM(1689), SITE(120244), t182924, uint32_t(3)); }); });
(void)(x_81017 = add(x_81017, Value(7.0)));
}
} else {
if (less(q2_81023, Value(0.84), 0)) {
{
(void)({ const Value t182927 = K_81012; ({ const Value t182928[] = {x_81017, Value(9.0), ({ const Value t182929 = K_81012; ({ const Value t182930[] = {listed({listed({Value(150.0), Value(164.0), Value(156.0)}), listed({Value(186.0), Value(180.0), Value(164.0)}), listed({Value(120.0), Value(92.0), Value(70.0)})})}; invoke(t182929, NM(919), SITE(120245), t182930, uint32_t(1)); }); }), Value(4.6), Value(2.0)}; invoke(t182927, NM(1693), SITE(120246), t182928, uint32_t(5)); }); });
(void)({ const Value t182931 = K_81012; ({ const Value t182932[] = {x_81017, Value(9.0)}; invoke(t182931, NM(53), SITE(120247), t182932, uint32_t(2)); }); });
(void)({ const Value t182933 = K_81012; ({ const Value t182934[] = {add(x_81017, Value(0.4)), add(x_81017, Value(3.2)), Value(9.4), Value(10.2), Value(2.06), Value(2.16), listed({Value(196.0), Value(160.0), Value(88.0)})}; invoke(t182933, NM(82), SITE(120248), t182934, uint32_t(7)); }); });
(void)(x_81017 = add(x_81017, Value(6.0)));
}
} else {
{
(void)({ const Value t182935 = K_81012; ({ const Value t182936[] = {x_81017, Value(6.0), Value(3.4), ({ const Value t182937 = K_81012; ({ const Value t182938[] = {G.TENTS_3306}; invoke(t182937, NM(919), SITE(120249), t182938, uint32_t(1)); }); })}; invoke(t182935, NM(1694), SITE(120250), t182936, uint32_t(4)); }); });
(void)({ const Value t182939 = K_81012; ({ const Value t182940[] = {add(x_81017, Value(0.8)), Value(7.0)}; invoke(t182939, NM(3110), SITE(120251), t182940, uint32_t(2)); }); });
(void)({ const Value t182941 = K_81012; ({ const Value t182942[] = {add(x_81017, Value(1.9)), Value(7.0)}; invoke(t182941, NM(3110), SITE(120252), t182942, uint32_t(2)); }); });
(void)(x_81017 = add(x_81017, Value(4.6)));
}
}
}
}
}
}
}
}
}
{ double i_81024 = 0.0;
for (; (i_81024 < 2.0); (i_81024 = (i_81024 + 1.0))) {
if (less(({ const Value t182944 = K_81012; invoke(t182944, NM(126), SITE(120253), nullptr, uint32_t(0)); }), Value(0.7), 0)) {
(void)({ const Value t182945 = K_81012; ({ const Value t182946[] = {({ Value t182948 = add(X_81013, Value(4.0)); add(t182948, Value((22.0 * num(({ const Value t182947 = K_81012; invoke(t182947, NM(126), SITE(120254), nullptr, uint32_t(0)); }))))); }), Value((14.5 + (3.0 * num(({ const Value t182949 = K_81012; invoke(t182949, NM(126), SITE(120255), nullptr, uint32_t(0)); }))))), Value((6.5 + (3.0 * num(({ const Value t182950 = K_81012; invoke(t182950, NM(126), SITE(120256), nullptr, uint32_t(0)); })))))}; invoke(t182945, NM(3114), SITE(120257), t182946, uint32_t(3)); }); });
}
} }
if ((Jmod(num(n3_81016), 2.0) == 0.0)) {
(void)({ const Value t182951 = K_81012; ({ const Value t182952[] = {Value((num(X_81013) - 2.5)), Value(1.4), Value(9.0)}; invoke(t182951, NM(894), SITE(120258), t182952, uint32_t(3)); }); });
}
return undefined;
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
// siteOf 104920
Value w13449(const Call& c) { Globals& G = *now_; (void)c;     Value w_81206 = c[0]; 
return (truthy(({ Value t183680; t183680 = ({ const Value t183682 = ({ const Value t183681 = w_81206; if (t183681.none()) goto L183679; get(t183681, NM(1745), SITE(120630)); }); if (t183682.none()) goto L183679; get(t183682, NM(449), SITE(120631)); }); L183679: t183680; })) ? get(w_81206, NM(1745), SITE(120625)) : ({ const Value t183678 = ({ const Value t183677 = ({ Value t183671 = G.SITES_3319; element(t183671, ({ Value t183669; t183669 = ({ const Value t183670 = w_81206; if (t183670.none()) goto L183668; get(t183670, NM(1745), SITE(120626)); }); L183668: t183669; })); }); truthy(t183677) ? t183677 : ({ Value t183676 = G.SITES_3319; element(t183676, ({ Value t183675 = G.LANDS2_3320; element(t183675, ({ Value t183673; t183673 = get(({ const Value t183674 = w_81206; if (t183674.none()) goto L183672; get(t183674, NM(78), SITE(120627)); }), NM(49), SITE(120628)); L183672: t183673; })); })); }); }); truthy(t183678) ? t183678 : get(G.SITES_3319, NM(447), SITE(120629)); }));
}
// europe 105455
Value w13474(const Call& c) { Globals& G = *now_; (void)c;     Value R3_81305 = c[0]; 
return (truthy(get(R3_81305, NM(3126), SITE(120741))) ? ({ const Value t183816[] = {listed({Value(260.0), Value(236.0), Value(120.0), Value(90.0)}), listed({Value(480.0), Value(440.0), Value(192.0), Value(130.0)})}; call(G.own5_3365, undefined, t183816, uint32_t(2)); }) : (truthy(get(R3_81305, NM(390), SITE(120740))) ? ({ const Value t183817[] = {listed({Value(480.0), Value(452.0), Value(208.0), Value(100.0)})}; call(G.own5_3365, undefined, t183817, uint32_t(1)); }) : (truthy(get(R3_81305, NM(389), SITE(120739))) ? ({ const Value t183818[] = {listed({Value(260.0), Value(170.0), Value(84.0), Value(70.0)}), listed({Value(480.0), Value(330.0), Value(220.0), Value(90.0)})}; call(G.own5_3365, undefined, t183818, uint32_t(2)); }) : (truthy(get(R3_81305, NM(2661), SITE(120738))) ? ({ const Value t183819[] = {listed({Value(150.0), Value(226.0), Value(116.0), Value(60.0)}), listed({Value(480.0), Value(330.0), Value(208.0), Value(130.0)})}; call(G.own5_3365, undefined, t183819, uint32_t(2)); }) : (truthy(get(R3_81305, NM(2662), SITE(120737))) ? ({ const Value t183820[] = {listed({Value(260.0), Value(176.0), Value(104.0), Value(90.0)}), listed({Value(480.0), Value(330.0), Value(208.0), Value(170.0)})}; call(G.own5_3365, undefined, t183820, uint32_t(2)); }) : null)))));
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
// kit 105718
Value w13509(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_81499 = c[0]; 
Box* k_81500 = box(null);
{ try {
(void)({ const Value t184217 = get(self, NM(121), SITE(121024)); ({ const Value t184218[] = {s2_81499, Value(function(w13510, "", 1, {Value(reinterpret_cast<uint64_t>(k_81500), 0)}, 2))}; invoke(t184217, NM(1775), SITE(121025), t184218, uint32_t(2)); }); });
}
 catch (Thrown& t184216) { (void)t184216; 
} }
return k_81500->v;
}
// across2 105895
Value f13543(Value s2_81645, Value a2_81646, Value b_81647, Value y02_81648, Value y12_81649, Value col_81650, Value k_81651, Value y2_81652, Value y3_81653, Value F6_81611, Value L3_81602, Value pt_81613, Value cache2_81610, Value sc_81601, Value out10_81603) { if (missing(y2_81652)) y2_81652 = y02_81648; if (missing(y3_81653)) y3_81653 = y12_81649; 
Value f3_81654 = f13538(s2_81645, cache2_81610, sc_81601, out10_81603);
(void)({ const Value t184462 = L3_81602; ({ Arr* t184463 = array(7); t184463->push(f13539(f3_81654, a2_81646, y02_81648, out10_81603)); t184463->push(f13539(f3_81654, b_81647, y2_81652, out10_81603)); t184463->push(f13539(f3_81654, b_81647, y3_81653, out10_81603)); t184463->push(f13539(f3_81654, a2_81646, y12_81649, out10_81603)); t184463->push(col_81650); t184463->push(k_81651); spread(t184463, (equal(k_81651, Value(18.0)) ? Value(array()) : listed({listed({a2_81646, y02_81648}), listed({b_81647, y2_81652}), listed({b_81647, y3_81653}), listed({a2_81646, y12_81649})}))); const Value t184463r = invoke(t184462, NM(1625), SITE(121260), t184463->a, uint32_t(t184463->n)); keep(t184463); t184463r; }); });
return undefined;
}
Value w13543(const Call& c) { (void)c; const Value F6_81611 = c.fn->held_()[0]; const Value L3_81602 = c.fn->held_()[1]; const Value pt_81613 = c.fn->held_()[2]; const Value cache2_81610 = c.fn->held_()[3]; const Value sc_81601 = c.fn->held_()[4]; const Value out10_81603 = c.fn->held_()[5]; return Value(f13543(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], F6_81611, L3_81602, pt_81613, cache2_81610, sc_81601, out10_81603)); }
// function 106158
Value w13603(const Call& c) { (void)c;   const Value hits2_81977 = c.fn->held_()[0];  Value what_81978 = c[0]; Value e_81979 = c[1]; 
if ((!equal(what_81978, TX(2108)) && !equal(what_81978, TX(178)))) {
(void)({ const Value t184986 = hits2_81977; ({ const Value t184987[] = {listed({what_81978, e_81979})}; invoke(t184986, NM(2), SITE(121473), t184987, uint32_t(1)); }); });
}
return undefined;
}
// function 106308
Value w13644(const Call& c) { (void)c;     Value e_82202 = c[0]; 
return Value(({ Value t185280 = element(e_82202, 1.0); less(t185280, element(e_82202, 0.0), 1); }));
}
// ground 106387
Value w13658(const Call& c) { (void)c;   const Value g_82298 = c.fn->held_()[0];   
return Value((num(g_82298) - 0.6));
}
// function 106423
Value w13673(const Call& c) { (void)c;   const Value h4_82345 = c.fn->held_()[0];  Value s2_82366 = c[0]; 
return Value((less(s2_82366, add(get(h4_82345, NM(95), SITE(121790)), Value(24.0)), 1) && less(s2_82366, Value((num(get(h4_82345, NM(96), SITE(121791))) - 24.0)), 0)));
}
// function 106443
Value w13685(const Call& c) { (void)c;   const Value o_82392 = c.fn->held_()[0];  Value f3_82399 = c[0]; 
return Value((num(({ const Value t185536[] = {f3_82399}; call(o_82392, undefined, t185536, uint32_t(1)); })) - 0.7));
}
// canopy 108345
Value w13844(const Call& c) { Globals& G = *now_; (void)c;      
return G.canopy2_3529;
}
// doors 108348
Value w13847(const Call& c) { Globals& G = *now_; (void)c;      
return G.doors2_6643;
}
// move 108810
Value w13887(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_83193 = c[0]; 
Value S37_83194 = get(self, NM(601), SITE(122824)); Value K_83195 = get(self, NM(988), SITE(122825)); Value B12_83196 = get(self, NM(799), SITE(122826)); Value Z6_83197 = get(self, NM(623), SITE(122827)); Value wind_83198 = get(self, NM(273), SITE(122828));
{ double i_83199 = 0.0;
for (; ({ double t186723 = i_83199; less(Value(t186723), lengthOf(S37_83194, SITE(122829)), 0); }); (void)(i_83199 = (i_83199 + 9.0))) {
if (less(element(S37_83194, (i_83199 + 4.0)), Value(0.0), 1)) {
{
if (({ Value t186728 = ({ const Value t186724 = S37_83194; const Value t186725 = Value((i_83199 + 5.0)); const Value t186726 = element(t186724, t186725); const Value t186727 = add(t186726, dt_83193); put(t186724, t186725, t186727); t186727; }); less(t186728, element(S37_83194, (i_83199 + 4.0)), 3); })) {
{
(void)({ const double t186729 = 0.0; put(S37_83194, Value((i_83199 + 4.0)), Value(t186729)); t186729; });
continue;
}
}
Value m3_83200 = ({ Value t186730 = G.SM_3467; element(t186730, element(S37_83194, (i_83199 + 6.0))); }); double d_83201 = std::exp(((-num(element(m3_83200, 5.0))) * num(dt_83193)));
(void)({ double t186732 = (i_83199 + 2.0); ({ const Value t186731 = add(wind_83198, Value(((num(element(S37_83194, (i_83199 + 2.0))) - num(wind_83198)) * d_83201))); put(S37_83194, Value(t186732), t186731); t186731; }); });
(void)({ double t186735 = (i_83199 + 3.0); ({ const double t186734 = ({ double t186733 = (num(element(S37_83194, (i_83199 + 3.0))) * d_83201); (t186733 + (num(element(m3_83200, 4.0)) * num(dt_83193))); }); put(S37_83194, Value(t186735), Value(t186734)); t186734; }); });
(void)({ const Value t186736 = S37_83194; const Value t186737 = Value(i_83199); const Value t186738 = element(t186736, t186737); const Value t186739 = add(t186738, Value((num(element(S37_83194, (i_83199 + 2.0))) * num(dt_83193)))); put(t186736, t186737, t186739); t186739; });
(void)({ double t186742 = (i_83199 + 1.0); ({ const double t186741 = Jmax(0.03, num(({ Value t186740 = element(S37_83194, (i_83199 + 1.0)); add(t186740, Value((num(element(S37_83194, (i_83199 + 3.0))) * num(dt_83193)))); }))); put(S37_83194, Value(t186742), Value(t186741)); t186741; }); });
}
}
} }
{ double i_83202 = 0.0;
for (; ({ double t186744 = i_83202; less(Value(t186744), lengthOf(K_83195, SITE(122830)), 0); }); (void)(i_83202 = (i_83202 + 6.0))) {
if (less(element(K_83195, (i_83202 + 4.0)), Value(0.0), 1)) {
{
(void)({ const Value t186745 = K_83195; const Value t186746 = Value((i_83202 + 4.0)); const Value t186747 = element(t186745, t186746); const double t186748 = (num(t186747) - num(dt_83193)); put(t186745, t186746, Value(t186748)); t186748; });
{
double q2_83203 = std::exp(((-1.6) * num(dt_83193)));
(void)({ const Value t186749 = K_83195; const Value t186750 = Value((i_83202 + 2.0)); const Value t186751 = element(t186749, t186750); const double t186752 = (num(t186751) * q2_83203); put(t186749, t186750, Value(t186752)); t186752; });
(void)({ double t186755 = (i_83202 + 3.0); ({ const double t186754 = ({ double t186753 = (num(element(K_83195, (i_83202 + 3.0))) * q2_83203); (t186753 - (G.G11_3460 * num(dt_83193))); }); put(K_83195, Value(t186755), Value(t186754)); t186754; }); });
}
(void)({ const Value t186756 = K_83195; const Value t186757 = Value(i_83202); const Value t186758 = element(t186756, t186757); const Value t186759 = add(t186758, Value((num(element(K_83195, (i_83202 + 2.0))) * num(dt_83193)))); put(t186756, t186757, t186759); t186759; });
(void)({ const Value t186760 = K_83195; const Value t186761 = Value((i_83202 + 1.0)); const Value t186762 = element(t186760, t186761); const Value t186763 = add(t186762, Value((num(element(K_83195, (i_83202 + 3.0))) * num(dt_83193)))); put(t186760, t186761, t186763); t186763; });
if (less(element(K_83195, (i_83202 + 1.0)), Value(0.0), 0)) {
{
(void)({ const double t186764 = 0.0; put(K_83195, Value((i_83202 + 1.0)), Value(t186764)); t186764; });
(void)({ const Value t186765 = K_83195; const Value t186766 = Value((i_83202 + 3.0)); const Value t186767 = element(t186765, t186766); const double t186768 = (num(t186767) * (-0.35)); put(t186765, t186766, Value(t186768)); t186768; });
(void)({ const Value t186769 = K_83195; const Value t186770 = Value((i_83202 + 2.0)); const Value t186771 = element(t186769, t186770); const double t186772 = (num(t186771) * 0.7); put(t186769, t186770, Value(t186772)); t186772; });
}
}
}
}
} }
{ double i_83204 = 0.0;
for (; ({ double t186774 = i_83204; less(Value(t186774), lengthOf(B12_83196, SITE(122831)), 0); }); (void)(i_83204 = (i_83204 + 11.0))) {
if ((less(element(B12_83196, (i_83204 + 9.0)), Value(0.0), 1) && less(element(B12_83196, (i_83204 + 9.0)), Value(3.0), 0))) {
{
{
double j_83214 = ((i_83204 / 11.0) * 3.0);
(void)({ const Value t186775 = Z6_83197; const Value t186776 = Value(j_83214); const Value t186777 = element(t186775, t186776); const Value t186778 = add(t186777, Value((num(element(Z6_83197, (j_83214 + 1.0))) * num(dt_83193)))); put(t186775, t186776, t186778); t186778; });
if (equal(element(B12_83196, (i_83204 + 3.0)), Value(0.0))) {
(void)({ const Value t186779 = Z6_83197; const Value t186780 = Value((j_83214 + 1.0)); const Value t186781 = element(t186779, t186780); const double t186782 = (num(t186781) * std::exp(((-num(dt_83193)) * 4.0))); put(t186779, t186780, Value(t186782)); t186782; });
}
}
Value ty_83205 = element(B12_83196, (i_83204 + 8.0)); bool cap4_83206 = ((equal(ty_83205, get(G.BIT_3472, NM(596), SITE(122832))) || equal(ty_83205, get(G.BIT_3472, NM(35), SITE(122833)))) || equal(ty_83205, get(G.BIT_3472, NM(539), SITE(122834)))); bool round13_83207 = (cap4_83206 || equal(ty_83205, get(G.BIT_3472, NM(750), SITE(122835))));
if (equal(element(B12_83196, (i_83204 + 9.0)), Value(2.0))) {
{
(void)({ const Value t186783 = B12_83196; const Value t186784 = Value((i_83204 + 10.0)); const Value t186785 = element(t186783, t186784); const Value t186786 = add(t186785, dt_83193); put(t186783, t186784, t186786); t186786; });
double left_83215 = (2.3 - num(element(B12_83196, (i_83204 + 10.0))));
(void)({ const Value t186787 = B12_83196; const Value t186788 = Value(i_83204); const Value t186789 = element(t186787, t186788); const Value t186790 = add(t186789, Value((num(element(B12_83196, (i_83204 + 2.0))) * num(dt_83193)))); put(t186787, t186788, t186790); t186790; });
(void)({ const Value t186791 = B12_83196; const Value t186792 = Value((i_83204 + 2.0)); const Value t186793 = element(t186791, t186792); const double t186794 = (num(t186793) * std::exp(((-num(dt_83193)) * 2.2))); put(t186791, t186792, Value(t186794)); t186794; });
if ((left_83215 < 0.02)) {
{
(void)({ const double t186795 = 3.0; put(B12_83196, Value((i_83204 + 9.0)), Value(t186795)); t186795; });
(void)({ const double t186796 = 0.03; put(B12_83196, Value((i_83204 + 1.0)), Value(t186796)); t186796; });
}
} else {
(void)({ const Value t186797 = B12_83196; const Value t186798 = Value((i_83204 + 4.0)); const Value t186799 = element(t186797, t186798); const Value t186800 = add(t186799, Value((((5.2 * Jpow((left_83215 / 2.3), (-0.42))) * G.TAU56_3459) * num(dt_83193)))); put(t186797, t186798, t186800); t186800; });
}
continue;
}
}
double air_83208 = (((equal(ty_83205, get(G.BIT_3472, NM(1169), SITE(122836))) || equal(ty_83205, get(G.BIT_3472, NM(3156), SITE(122837)))) || equal(ty_83205, get(G.BIT_3472, NM(581), SITE(122838)))) ? 0.5 : 0.08); double V3_83209 = ({ Value t186801 = element(B12_83196, (i_83204 + 2.0)); Jhypot(num(t186801), num(element(B12_83196, (i_83204 + 3.0)))); }); double dr_83210 = std::exp(((((-air_83208) * V3_83209) * num(dt_83193)) * 0.12));
(void)({ const Value t186802 = B12_83196; const Value t186803 = Value((i_83204 + 2.0)); const Value t186804 = element(t186802, t186803); const double t186805 = (num(t186804) * dr_83210); put(t186802, t186803, Value(t186805)); t186805; });
(void)({ double t186808 = (i_83204 + 3.0); ({ const double t186807 = ({ double t186806 = (num(element(B12_83196, (i_83204 + 3.0))) * dr_83210); (t186806 - (G.G11_3460 * num(dt_83193))); }); put(B12_83196, Value(t186808), Value(t186807)); t186807; }); });
(void)({ const Value t186809 = B12_83196; const Value t186810 = Value(i_83204); const Value t186811 = element(t186809, t186810); const Value t186812 = add(t186811, Value((num(element(B12_83196, (i_83204 + 2.0))) * num(dt_83193)))); put(t186809, t186810, t186812); t186812; });
if (truthy(({ const Value t186816 = ({ const Value t186815 = get(self, NM(872), SITE(122839)); !truthy(t186815) ? t186815 : Value(({ Value t186814 = element(B12_83196, i_83204); less(t186814, Value((num(({ const Value t186813 = get(self, NM(3157), SITE(122840)); !t186813.none() ? t186813 : Value((num(get(get(self, NM(3158), SITE(122841)), NM(534), SITE(122842))) - 1.2)); })) - 0.1)), 0); })); }); !truthy(t186816) ? t186816 : Value(less(element(B12_83196, (i_83204 + 2.0)), Value(0.0), 0)); }))) {
(void)({ const Value t186817 = B12_83196; const Value t186818 = Value((i_83204 + 2.0)); const Value t186819 = element(t186817, t186818); const double t186820 = (num(t186819) * (-0.25)); put(t186817, t186818, Value(t186820)); t186820; });
}
(void)({ const Value t186821 = B12_83196; const Value t186822 = Value((i_83204 + 1.0)); const Value t186823 = element(t186821, t186822); const Value t186824 = add(t186823, Value((num(element(B12_83196, (i_83204 + 3.0))) * num(dt_83193)))); put(t186821, t186822, t186824); t186824; });
(void)({ const Value t186825 = B12_83196; const Value t186826 = Value((i_83204 + 4.0)); const Value t186827 = element(t186825, t186826); const Value t186828 = add(t186827, Value((num(element(B12_83196, (i_83204 + 5.0))) * num(dt_83193)))); put(t186825, t186826, t186828); t186828; });
Value low9_83211 = (round13_83207 ? element(B12_83196, (i_83204 + 6.0)) : Value(Jmax(0.015, ({ double t186830 = (({ double t186829 = std::fabs(std::sin(num(element(B12_83196, (i_83204 + 4.0))))); (t186829 * num(element(B12_83196, (i_83204 + 6.0)))); }) * 0.5); (t186830 + (num(element(B12_83196, (i_83204 + 7.0))) * 0.5)); }))));
if (less(element(B12_83196, (i_83204 + 1.0)), low9_83211, 3)) {
continue;
}
(void)({ const Value t186831 = low9_83211; put(B12_83196, Value((i_83204 + 1.0)), t186831); t186831; });
Value vy_83212 = element(B12_83196, (i_83204 + 3.0));
if (less(vy_83212, Value((-0.35)), 0)) {
{
(void)({ double t186834 = (i_83204 + 3.0); ({ const double t186833 = ({ double t186832 = (-num(vy_83212)); (t186832 * num(element(G.BOUNCE_3473, ty_83205))); }); put(B12_83196, Value(t186834), Value(t186833)); t186833; }); });
(void)({ const Value t186835 = B12_83196; const Value t186836 = Value((i_83204 + 2.0)); const Value t186837 = element(t186835, t186836); const double t186838 = (num(t186837) * (1.0 - (num(element(G.GRIP_3474, ty_83205)) * 0.4))); put(t186835, t186836, Value(t186838)); t186838; });
(void)({ double t186842 = (i_83204 + 5.0); ({ const double t186841 = (round13_83207 ? ({ double t186839 = (-num(element(B12_83196, (i_83204 + 2.0)))); (t186839 / num(element(B12_83196, (i_83204 + 6.0)))); }) : ({ double t186840 = (num(element(B12_83196, (i_83204 + 5.0))) * 0.6); (t186840 + (num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 2.0)); })); put(B12_83196, Value(t186842), Value(t186841)); t186841; }); });
continue;
}
}
(void)({ const double t186843 = 0.0; put(B12_83196, Value((i_83204 + 3.0)), Value(t186843)); t186843; });
double f3_83213 = (({ double t186845 = ({ Value t186844 = element(G.GRIP_3474, ty_83205); (num(t186844) * G.G11_3460); }); (t186845 * (cap4_83206 ? 0.35 : (equal(ty_83205, get(G.BIT_3472, NM(750), SITE(122843))) ? 0.4 : 1.0))); }) * num(dt_83193));
(void)({ double t186848 = (i_83204 + 2.0); ({ const double t186847 = ((std::fabs(num(element(B12_83196, (i_83204 + 2.0)))) <= f3_83213) ? 0.0 : ({ Value t186846 = element(B12_83196, (i_83204 + 2.0)); (num(t186846) - (Jsign(num(element(B12_83196, (i_83204 + 2.0)))) * f3_83213)); })); put(B12_83196, Value(t186848), Value(t186847)); t186847; }); });
if (round13_83207) {
(void)({ double t186851 = (i_83204 + 5.0); ({ const double t186850 = ({ double t186849 = (-num(element(B12_83196, (i_83204 + 2.0)))); (t186849 / num(element(B12_83196, (i_83204 + 6.0)))); }); put(B12_83196, Value(t186851), Value(t186850)); t186850; }); });
} else {
{
double flat10_83216 = (Jround((num(element(B12_83196, (i_83204 + 4.0))) / M_PI)) * M_PI);
(void)({ const Value t186852 = B12_83196; const Value t186853 = Value((i_83204 + 4.0)); const Value t186854 = element(t186852, t186853); const Value t186855 = add(t186854, Value(({ double t186856 = (flat10_83216 - num(element(B12_83196, (i_83204 + 4.0)))); (t186856 * Jmin(1.0, (num(dt_83193) * 14.0))); }))); put(t186852, t186853, t186855); t186855; });
(void)({ const Value t186857 = B12_83196; const Value t186858 = Value((i_83204 + 5.0)); const Value t186859 = element(t186857, t186858); const double t186860 = (num(t186859) * std::exp(((-num(dt_83193)) * 12.0))); put(t186857, t186858, Value(t186860)); t186860; });
}
}
if (cap4_83206) {
{
if (((!truthy(get(self, NM(1981), SITE(122844))) || less(get(get(self, NM(1981), SITE(122845)), NM(122), SITE(122846)), Value(0.9), 1)) && (std::fabs(num(element(B12_83196, (i_83204 + 2.0)))) < 0.45))) {
{
(void)({ const double t186861 = 2.0; put(B12_83196, Value((i_83204 + 9.0)), Value(t186861)); t186861; });
(void)({ const double t186862 = 0.0; put(B12_83196, Value((i_83204 + 10.0)), Value(t186862)); t186862; });
(void)({ const double t186863 = 0.0; put(B12_83196, Value((i_83204 + 4.0)), Value(t186863)); t186863; });
}
}
}
} else {
if ((equal(element(B12_83196, (i_83204 + 2.0)), Value(0.0)) && (std::fabs(num(element(B12_83196, (i_83204 + 5.0)))) < 0.2))) {
{
(void)({ const double t186864 = 3.0; put(B12_83196, Value((i_83204 + 9.0)), Value(t186864)); t186864; });
if (!round13_83207) {
{
(void)({ double t186866 = (i_83204 + 4.0); ({ const double t186865 = (Jround((num(element(B12_83196, (i_83204 + 4.0))) / M_PI)) * M_PI); put(B12_83196, Value(t186866), Value(t186865)); t186865; }); });
(void)({ double t186868 = (i_83204 + 1.0); ({ const double t186867 = (num(element(B12_83196, (i_83204 + 7.0))) * 0.5); put(B12_83196, Value(t186868), Value(t186867)); t186867; }); });
}
}
}
}
}
}
}
} }
return undefined;
}
// hang 109949
Value w13907(const Call& c) { (void)c;     Value sc_83299 = c[0]; Value out10_83300 = c[1]; Value V3_83301 = c[2]; 
if (truthy(lengthOf(V3_83301, SITE(123101)))) {
(void)({ const Value t187169 = get(out10_83300, NM(440), SITE(123102)); ({ const Value t187170[] = {made(SHAPE(1998), {TX(512), get(out10_83300, NM(77), SITE(123103)), Value(true), Value(true), ({ const Value t187171 = get(sc_83299, NM(312), SITE(123104)); ({ const Value t187172[] = {TX(2420), ({ const Value t187173[] = {V3_83301}; construct(global(NM(510), SITE(123105)), t187173, uint32_t(1)); })}; invoke(t187171, NM(1732), SITE(123106), t187172, uint32_t(2)); }); }), made(SHAPE(1981), {f4239(sc_83299), listed({Value((-1.0)), Value(0.0), Value(0.0)}), Value(function(w13908, "free", 0, {}, 0))})})}; invoke(t187169, NM(2), SITE(123107), t187170, uint32_t(1)); }); });
}
return undefined;
}
// U2 110805
Value f14002(Value q3_83755) { 
return listed({element(get(q3_83755, NM(221), SITE(124143)), 0.0), add(element(get(q3_83755, NM(221), SITE(124144)), 1.0), Value(0.7)), element(get(q3_83755, NM(221), SITE(124145)), 2.0)});
}
// pt 110865
Value f14012(Value A3_83790, Value B12_83791, double f3_83792) { 
return ({ const Value t188298 = get(A3_83790, NM(221), SITE(124166)); ({ const Value t188299[] = {Value(function(w14013, "", 2, {B12_83791, Value(f3_83792)}, 2))}; invoke(t188298, NM(16), SITE(124167), t188299, uint32_t(1)); }); });
}
// function 111473
Value w14145(const Call& c) { (void)c;     Value i_84477 = c[0]; 
return Value(equal(get(i_84477, NM(56), SITE(125218)), TX(56)));
}
// paint4 111503
Value f14153(Value at14_84509, Value draw4_84510, Value st4_84500, Value i_84491, Value opt_84498, Value f3_84495, Value old3_84497) { 
Value t_84511 = get(st4_84500, NM(123), SITE(125762));
(void)({ const Value t189880 = ({ const Value t189879 = i_84491; Value t189878 = get(t189879, NM(907), SITE(125763)); if (t189878.none()) { t189878 = t_84511; set(t189879, NM(907), t189878, SITE(125764)); } t189878; }); set(st4_84500, NM(123), t189880, SITE(125765)); t189880; });
Value c2_84512 = undefined;
{ Finally fin_189881([&] {
(void)({ const Value t189882 = t_84511; set(st4_84500, NM(123), t189882, SITE(125766)); t189882; });
});
{
(void)(c2_84512 = ({ const Value t189883 = st4_84500; ({ const Value t189884[] = {({ Obj* t189885 = object(5); copyInto(t189885, at14_84509); copyInto(t189885, opt_84498); t189885->put(NM(135), Value((num(get(at14_84509, NM(135), SITE(125767))) * num(f3_84495)))); t189885->put(NM(3), Value(f14152(get(at14_84509, NM(3), SITE(125768)), f3_84495))); t189885->put(NM(1001), ({ const Value t189886 = get(at14_84509, NM(1001), SITE(125769)); !truthy(t189886) ? t189886 : Value(f14152(get(at14_84509, NM(1001), SITE(125770)), f3_84495)); })); Value{t189885}; }), draw4_84510}; invoke(t189883, NM(267), SITE(125771), t189884, uint32_t(2)); }); }));
}
}
if (truthy(c2_84512)) {
{
(void)({ const Value t189887 = get(c2_84512, NM(82), SITE(125772)); set(i_84491, NM(82), t189887, SITE(125773)); t189887; });
(void)({ Value t189889 = c2_84512; ({ const Value t189888 = get(st4_84500, NM(204), SITE(125774)); set(t189889, NM(204), t189888, SITE(125775)); t189888; }); });
}
} else {
(void)({ const bool t189890 = true; set(i_84491, NM(1733), Value(t189890), SITE(125776)); t189890; });
}
if (truthy(old3_84497)) {
(void)({ const Value t189891 = old3_84497; invoke(t189891, NM(470), SITE(125777), nullptr, uint32_t(0)); });
}
return c2_84512;
}
Value w14153(const Call& c) { (void)c; const Value st4_84500 = c.fn->held_()[0]; const Value i_84491 = c.fn->held_()[1]; const Value opt_84498 = c.fn->held_()[2]; const Value f3_84495 = c.fn->held_()[3]; const Value old3_84497 = c.fn->held_()[4]; return Value(f14153(c[0], c[1], st4_84500, i_84491, opt_84498, f3_84495, old3_84497)); }
// at14 111944
Value w14202(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const double X_84901 = num(c.fn->held_()[0]); const Value i_84884 = c.fn->held_()[1]; const double ca_84891 = num(c.fn->held_()[2]); const Value out10_84885 = c.fn->held_()[3]; const Value o_84903 = c.fn->held_()[4]; const double sa_84892 = num(c.fn->held_()[5]); const Value p_84902 = c.fn->held_()[6]; const Value down5_84905 = c.fn->held_()[7]; const double rise_84904 = num(c.fn->held_()[8]);  Value x_84913 = c[0]; Value e_84914 = c[1]; 
Value q2_84915 = ({ const Value t190382 = self; ({ const Value t190383[] = {Value((X_84901 - ((num(get(i_84884, NM(84), SITE(126310))) * num(x_84913)) * ca_84891))), out10_84885}; invoke(t190382, NM(173), SITE(126311), t190383, uint32_t(2)); }); }); Value l_84916 = ({ const Value t190384[] = {q2_84915, add(o_84903, Value((num(x_84913) * sa_84892)))}; call(G.bow2_3190, undefined, t190384, uint32_t(2)); });
(void)({ const Value t190389 = ({ Value t190388 = ({ const Value t190385 = self; ({ const Value t190386[] = {q2_84915, add(o_84903, Value((num(x_84913) * sa_84892)))}; invoke(t190385, NM(2168), SITE(126312), t190386, uint32_t(2)); }); }); add(t190388, Value(Jmin(0.0, ({ Value t190387 = get(q2_84915, NM(200), SITE(126313)); (num(t190387) - num(get(p_84902, NM(200), SITE(126314)))); })))); }); put(down5_84905, e_84914, t190389); t190389; });
return listed({({ Value t190390 = get(q2_84915, NM(7), SITE(126315)); add(t190390, Value((num(get(q2_84915, NM(128), SITE(126316))) * num(l_84916)))); }), Value((({ double t190391 = (num(get(p_84902, NM(200), SITE(126317))) - 0.12); (t190391 - num(get(out10_84885, NM(8), SITE(126318)))); }) - rise_84904)), ({ Value t190392 = get(q2_84915, NM(108), SITE(126319)); add(t190392, Value((num(get(q2_84915, NM(115), SITE(126320))) * num(l_84916)))); })});
}
// lifeOf 112136
Value w14225(const Call& c) { Globals& G = *now_; (void)c;     Value p_85054 = c[0]; 
return Value(({ Value t190703 = ({ const Value t190701[] = {Value((num(p_85054) / 0.16))}; call(G.soft7_3596, undefined, t190701, uint32_t(1)); }); (num(t190703) * num(({ const Value t190702[] = {Value(((1.0 - num(p_85054)) / 0.2))}; call(G.soft7_3596, undefined, t190702, uint32_t(1)); }))); }));
}
// soft7 112137
Value w14226(const Call& c) { (void)c;     Value u_85055 = c[0]; 
(void)(u_85055 = Value(Jmax(0.0, Jmin(1.0, num(u_85055)))));
return Value(({ double t190705 = ({ Value t190704 = u_85055; (num(t190704) * num(u_85055)); }); (t190705 * (3.0 - (2.0 * num(u_85055)))); }));
}
// wipe2 114004
Value w14327(const Call& c) { (void)c;     Value P14_85497 = c[0]; Value y_85498 = c[1]; Value l_85499 = c[2]; Value t191747 = c[3]; if (t191747.undef()) t191747 = Value(true); Value two7_85500 = t191747; 
(void)({ const Value t191748 = P14_85497; ({ const Value t191749[] = {glue({TX(1643), Value(((-num(l_85499)) * 0.1)), TX(1), y_85498, TX(2502), Value(((-num(l_85499)) * 0.96)), TX(1), add(y_85498, Value(4.0))}), Value(1.0), TX(1424), Value(0.9)}; invoke(t191748, NM(183), SITE(127506), t191749, uint32_t(4)); }); });
if (truthy(two7_85500)) {
(void)({ const Value t191750 = P14_85497; ({ const Value t191751[] = {glue({TX(1643), Value((num(l_85499) * 0.9)), TX(1), y_85498, TX(2502), Value((num(l_85499) * 0.12)), TX(1), add(y_85498, Value(4.4))}), Value(1.0), TX(1424), Value(0.9)}; invoke(t191750, NM(183), SITE(127507), t191751, uint32_t(4)); }); });
}
return undefined;
}
// first 115038
Value w14397(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85685 = c[0]; 
(void)({ const Value t192633 = P14_85685; ({ const Value t192634[] = {({ const Value t192635[] = {Value(364.0), Value(48.0), Value(385.0), Value(42.0), Value(5.0)}; call(G.pan2_3627, undefined, t192635, uint32_t(5)); }), listed({Value(196.0), Value(194.0), Value(186.0)})}; invoke(t192633, NM(181), SITE(127755), t192634, uint32_t(2)); }); });
(void)({ const Value t192636 = P14_85685; ({ const Value t192637[] = {({ const Value t192638[] = {Value(364.0), Value(48.0), Value(385.0), Value(42.0), Value(5.0)}; call(G.pan2_3627, undefined, t192638, uint32_t(5)); }), Value(364.0), Value(385.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t192636, NM(236), SITE(127756), t192637, uint32_t(4)); }); });
(void)({ const Value t192639 = P14_85685; ({ const Value t192640[] = {({ const Value t192641[] = {Value(364.0), Value(48.0), Value(385.0), Value(42.0), Value(5.0)}; call(G.pan2_3627, undefined, t192641, uint32_t(5)); }), Value(0.5), TX(2505), Value(0.5)}; invoke(t192639, NM(183), SITE(127757), t192640, uint32_t(4)); }); });
return undefined;
}
// nose 115065
Value w14400(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85689 = c[0]; 
(void)({ const Value t192684 = P14_85689; ({ const Value t192685[] = {({ const Value t192686[] = {Value(300.0), Value(118.0), Value(350.0), Value(108.0), Value(14.0), Value(0.0), Value(2.0)}; call(G.pan2_3627, undefined, t192686, uint32_t(7)); }), TX(1355), Value(0.25)}; invoke(t192684, NM(181), SITE(127770), t192685, uint32_t(3)); }); });
(void)({ Value t192687 = listed({Value(198.0), Value(116.0), Value(318.0), Value(108.0), Value(12.0), Value((-1.0)), Value(2.0)}); f4583(P14_85689, t192687, TX(12), made(SHAPE(2054), {Value(246.0), Value(56.0), Value(1.1), Value(0.0)})); });
(void)({ const Value t192688 = P14_85689; ({ const Value t192689[] = {TX(8904), Value(2.6), TX(1424), Value(1.0)}; invoke(t192688, NM(183), SITE(127771), t192689, uint32_t(4)); }); });
(void)({ const Value t192690[] = {P14_85689, Value(201.0), Value(104.0)}; call(G.wipe2_3642, undefined, t192690, uint32_t(3)); });
(void)({ const Value t192691 = P14_85689; ({ const Value t192692[] = {TX(8905), Value(0.7), TX(2505), Value(0.7)}; invoke(t192691, NM(183), SITE(127772), t192692, uint32_t(4)); }); });
Value d_85690 = ({ const Value t192693[] = {Value(96.0), Value(58.0), Value(128.0), Value(62.0), Value(6.0), Value(0.0), Value(0.0)}; call(G.pan2_3627, undefined, t192693, uint32_t(7)); });
(void)({ const Value t192694[] = {P14_85689, d_85690, Value(96.0), Value(128.0)}; call(G.hole2_3650, undefined, t192694, uint32_t(4)); });
(void)({ const Value t192695[] = {P14_85689, Value(98.0), Value(126.0), Value(5.0), Value(56.0), Value(60.0), TX(2532), Value(0.7), Value(1.4)}; call(G.slats_3649, undefined, t192695, uint32_t(9)); });
(void)({ const Value t192696 = P14_85689; ({ const Value t192697[] = {d_85690, Value(1.6), TX(1423), Value(0.8)}; invoke(t192696, NM(183), SITE(127773), t192697, uint32_t(4)); }); });
for (Walk t192698(listed({Value(82.0), Value(102.0)})); t192698.next();) { Value x_85691 = t192698.now();
{
(void)({ const Value t192699 = P14_85689; ({ const Value t192700[] = {TX(180), ({ const Value t192701[] = {Value((num(x_85691) - 8.0)), Value(98.0), add(x_85691, Value(8.0)), Value(112.0), Value(2.0)}; call(G.bx_3625, undefined, t192701, uint32_t(5)); }), listed({Value(170.0), Value(182.0), Value(188.0)})}; invoke(t192699, NM(257), SITE(127774), t192700, uint32_t(3)); }); });
(void)({ const Value t192702 = P14_85689; ({ const Value t192703[] = {({ const Value t192704[] = {Value((num(x_85691) - 8.0)), Value(98.0), add(x_85691, Value(8.0)), Value(112.0), Value(2.0)}; call(G.bx_3625, undefined, t192704, uint32_t(5)); }), Value(1.2), TX(1423), Value(1.0)}; invoke(t192702, NM(1804), SITE(127775), t192703, uint32_t(4)); }); });
}
}
(void)({ const Value t192705 = P14_85689; ({ const Value t192706[] = {TX(1857), ({ const Value t192707[] = {Value(112.0), Value(97.0), Value(121.0), Value(113.0), Value(2.0)}; call(G.bx_3625, undefined, t192707, uint32_t(5)); })}; invoke(t192705, NM(257), SITE(127776), t192706, uint32_t(2)); }); });
(void)({ const Value t192708 = P14_85689; ({ const Value t192709[] = {({ const Value t192710[] = {Value(74.0), Value(74.0), Value(100.0), Value(84.0), Value(2.0)}; call(G.bx_3625, undefined, t192710, uint32_t(5)); }), TX(2510)}; invoke(t192708, NM(96), SITE(127777), t192709, uint32_t(2)); }); });
(void)({ const Value t192711[] = {P14_85689, Value(48.0), Value(72.0), TX(1446), Value(126.0), Value(116.0), Value(1.0)}; call(G.bump2_6670, undefined, t192711, uint32_t(7)); });
(void)({ const Value t192712 = P14_85689; ({ const Value t192713[] = {Value(0.0), Value(60.0), Value(30.5), Value(15.0)}; invoke(t192712, NM(573), SITE(127778), t192713, uint32_t(4)); }); });
for (Walk t192714(listed({Value((-12.0)), Value(0.0), Value(12.0)})); t192714.next();) { Value x_85692 = t192714.now();
(void)({ const Value t192715 = P14_85689; ({ const Value t192716[] = {({ const Value t192717[] = {Value((num(x_85692) - 3.0)), Value(352.0), add(x_85692, Value(3.0)), Value(355.4), Value(1.0)}; call(G.bx_3625, undefined, t192717, uint32_t(5)); }), TX(1426)}; invoke(t192715, NM(181), SITE(127779), t192716, uint32_t(2)); }); });
}
(void)({ const Value t192718 = P14_85689; ({ const Value t192719[] = {({ const Value t192720[] = {Value(100.0), Value(350.0), Value(107.0), Value(353.4), Value(1.0)}; call(G.bx_3625, undefined, t192720, uint32_t(5)); }), TX(1426)}; invoke(t192718, NM(96), SITE(127780), t192719, uint32_t(2)); }); });
return undefined;
}
// face 115649
Value w14441(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85780 = c[0]; 
(void)({ const Value t193416 = P14_85780; ({ const Value t193417[] = {({ const Value t193418[] = {Value((-128.0)), Value(110.0), Value(128.0), Value(142.0)}; call(G.bx_3625, undefined, t193418, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t193416, NM(181), SITE(127977), t193417, uint32_t(3)); }); });
(void)({ const Value t193419 = P14_85780; ({ const Value t193420[] = {({ const Value t193421[] = {Value((-128.0)), Value(146.0), Value(128.0), Value(150.0)}; call(G.bx_3625, undefined, t193421, uint32_t(4)); }), TX(2562), Value(0.6)}; invoke(t193419, NM(181), SITE(127978), t193420, uint32_t(3)); }); });
return undefined;
}
// back 115812
Value w14460(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85806 = c[0]; 
(void)({ const Value t193626[] = {P14_85806, ({ const Value t193627[] = {G.TROL_3694}; call(G.shell2_3630, undefined, t193627, uint32_t(1)); }), Value(function(w14461, "", 0, {P14_85806}, 2))}; call(G.inside9_3632, undefined, t193626, uint32_t(3)); });
for (Walk t193628(listed({Value((-74.0)), Value(0.0), Value(74.0)})); t193628.next();) { Value x_85807 = t193628.now();
(void)({ const Value t193629[] = {P14_85806, ({ const Value t193630[] = {Value((num(x_85807) - 32.0)), Value(146.0), add(x_85807, Value(32.0)), Value(248.0), Value(10.0)}; call(G.bx_3625, undefined, t193630, uint32_t(5)); }), Value(146.0), Value(248.0), Value(2.6)}; call(G.one6_3668, undefined, t193629, uint32_t(5)); });
}
for (Walk t193631(listed({Value((-74.0)), Value(0.0), Value(74.0)})); t193631.next();) { Value x_85808 = t193631.now();
(void)({ const Value t193632 = P14_85806; ({ const Value t193633[] = {({ const Value t193634[] = {Value((num(x_85808) - 34.6)), Value(143.4), add(x_85808, Value(34.6)), Value(250.6), Value(11.0)}; call(G.bx_3625, undefined, t193634, uint32_t(5)); }), Value(1.6), TX(2562), Value(0.8)}; invoke(t193632, NM(183), SITE(128034), t193633, uint32_t(4)); }); });
}
(void)({ const Value t193635[] = {P14_85806, ({ const Value t193636[] = {Value((-106.0)), Value(146.0), Value(106.0), Value(248.0)}; call(G.bx_3625, undefined, t193636, uint32_t(4)); }), Value(function(w14462, "", 0, {P14_85806}, 2))}; call(G.inside9_3632, undefined, t193635, uint32_t(3)); });
for (Walk t193637(listed({Value((-95.0)), Value((-57.0)), Value((-19.0)), Value(19.0), Value(57.0), Value(95.0)})); t193637.next();) { Value x_85810 = t193637.now();
(void)({ const Value t193638 = P14_85806; ({ const Value t193639[] = {({ const Value t193640[] = {Value((num(x_85810) - 16.0)), Value(52.0), add(x_85810, Value(16.0)), Value(90.0), Value(2.0)}; call(G.bx_3625, undefined, t193640, uint32_t(5)); }), Value(0.9), TX(2562), Value(0.6)}; invoke(t193638, NM(183), SITE(128035), t193639, uint32_t(4)); }); });
}
(void)f4562(P14_85806, TX(46), Value(100.0), 122.0, 6.4, TX(1423), undefined);
(void)f4562(P14_85806, TX(1857), Value(84.0), 122.0, 5.0, TX(1423), undefined);
(void)({ const Value t193641 = P14_85806; ({ const Value t193642[] = {TX(2524), ({ const Value t193643[] = {Value(70.0), Value(122.0), Value(4.0)}; call(G.ov_3626, undefined, t193643, uint32_t(3)); })}; invoke(t193641, NM(257), SITE(128036), t193642, uint32_t(2)); }); });
(void)({ const Value t193644 = P14_85806; ({ const Value t193645[] = {Value(0.0), Value(122.0), Value(30.5), Value(15.0)}; invoke(t193644, NM(573), SITE(128037), t193645, uint32_t(4)); }); });
(void)({ const Value t193646 = P14_85806; ({ const Value t193647[] = {({ const Value t193648[] = {Value((-114.0)), Value(40.0), Value(114.0), Value(50.0), Value(2.0)}; call(G.bx_3625, undefined, t193648, uint32_t(5)); }), TX(2510)}; invoke(t193646, NM(181), SITE(128038), t193647, uint32_t(2)); }); });
(void)({ const Value t193649 = P14_85806; ({ const Value t193650[] = {TX(1421), ({ const Value t193651[] = {Value((-14.0)), Value(254.0), Value(14.0), Value(257.0), Value(1.0)}; call(G.bx_3625, undefined, t193651, uint32_t(5)); })}; invoke(t193649, NM(257), SITE(128039), t193650, uint32_t(2)); }); });
return undefined;
}
// vannose 117152
Value w14563(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86049 = c[0]; 
(void)({ const Value t194865 = P14_86049; ({ const Value t194866[] = {({ const Value t194867[] = {Value((-114.0)), Value(100.0), Value(114.0), Value(107.0)}; call(G.bx_3625, undefined, t194867, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t194865, NM(181), SITE(128403), t194866, uint32_t(3)); }); });
(void)({ const Value t194868[] = {P14_86049, ({ const Value t194869[] = {Value(140.0), Value(92.0), Value(214.0), Value(84.0), Value(12.0), Value(0.0), Value(1.6)}; call(G.pan2_3627, undefined, t194869, uint32_t(7)); }), Value(140.0), Value(214.0), Value(2.4)}; call(G.one6_3668, undefined, t194868, uint32_t(5)); });
(void)({ const Value t194870 = P14_86049; ({ const Value t194871[] = {TX(9023), Value(2.6), TX(1424), Value(1.0)}; invoke(t194870, NM(1804), SITE(128404), t194871, uint32_t(4)); }); });
Value d_86050 = ({ const Value t194872[] = {Value(50.0), Value(66.0), Value(112.0), Value(60.0), Value(10.0), Value(0.0), Value(1.0)}; call(G.pan2_3627, undefined, t194872, uint32_t(7)); });
(void)({ const Value t194873 = P14_86049; ({ const Value t194874[] = {d_86050, Value(0.7), TX(2505), Value(0.7)}; invoke(t194873, NM(183), SITE(128405), t194874, uint32_t(4)); }); });
(void)({ const Value t194875 = P14_86049; ({ const Value t194876[] = {d_86050, Value(50.0), Value(112.0), listed({listed({Value(0.0), TX(1424), Value(0.16)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t194875, NM(236), SITE(128406), t194876, uint32_t(4)); }); });
(void)({ const Value t194877 = P14_86049; ({ const Value t194878[] = {({ const Value t194879[] = {Value(36.0), Value(74.0), Value(44.0), Value(78.0), Value(1.0)}; call(G.bx_3625, undefined, t194879, uint32_t(5)); }), TX(2510)}; invoke(t194877, NM(96), SITE(128407), t194878, uint32_t(2)); }); });
(void)({ const Value t194880 = P14_86049; ({ const Value t194881[] = {({ const Value t194882[] = {Value(100.0), Value(78.0), Value(108.0), Value(82.0), Value(1.0)}; call(G.bx_3625, undefined, t194882, uint32_t(5)); }), TX(1596)}; invoke(t194880, NM(96), SITE(128408), t194881, uint32_t(2)); }); });
(void)({ const Value t194883 = P14_86049; ({ const Value t194884[] = {({ const Value t194885[] = {Value(94.0), Value(238.0), Value(102.0), Value(242.0), Value(1.0)}; call(G.bx_3625, undefined, t194885, uint32_t(5)); }), TX(1596)}; invoke(t194883, NM(96), SITE(128409), t194884, uint32_t(2)); }); });
(void)({ const Value t194886[] = {P14_86049}; call(G.drawbar_3721, undefined, t194886, uint32_t(1)); });
return undefined;
}
// lid 117449
Value w14584(const Call& c) { (void)c;     Value P14_86101 = c[0]; 
(void)({ const Value t195248 = P14_86101; ({ const Value t195249[] = {TX(9047), TX(2562), Value(0.9)}; invoke(t195248, NM(181), SITE(128524), t195249, uint32_t(3)); }); });
return undefined;
}
// first 118465
Value w14652(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86306 = c[0]; Value back5_86307 = c[1]; 
(void)({ const Value t196493[] = {P14_86306, Value(91.0), Value(41.0), Value(23.0)}; call(G.wire2_3740, undefined, t196493, uint32_t(4)); });
(void)({ const Value t196494 = P14_86306; ({ const Value t196495[] = {TX(9129), listed({Value(196.0), Value(146.0), Value(62.0)})}; invoke(t196494, NM(96), SITE(128944), t196495, uint32_t(2)); }); });
(void)({ const Value t196496 = P14_86306; ({ const Value t196497[] = {TX(9130), Value(4.0), TX(2549), Value(1.0)}; invoke(t196496, NM(1804), SITE(128945), t196497, uint32_t(4)); }); });
(void)({ const Value t196498 = P14_86306; ({ const Value t196499[] = {TX(9131), Value(2.6), TX(2549), Value(1.0)}; invoke(t196498, NM(183), SITE(128946), t196499, uint32_t(4)); }); });
Value e_86308 = ({ const Value t196500[] = {Value((-50.0)), Value(214.0), Value(33.0), Value(31.0)}; call(G.ov_3626, undefined, t196500, uint32_t(4)); });
(void)f14653(P14_86306, e_86308, back5_86307);
(void)({ const Value t196501 = P14_86306; ({ const Value t196502[] = {TX(9132), Value(1.6), TX(2549), Value(1.0)}; invoke(t196501, NM(183), SITE(128947), t196502, uint32_t(4)); }); });
(void)({ const Value t196503 = P14_86306; ({ const Value t196504[] = {({ const Value t196505[] = {Value(50.0), Value(194.0), Value(58.0), Value(202.0), Value(1.0)}; call(G.bx_3625, undefined, t196505, uint32_t(5)); }), TX(1575)}; invoke(t196503, NM(181), SITE(128948), t196504, uint32_t(2)); }); });
if (!truthy(back5_86307)) {
{
for (Walk t196506(listed({Value((-34.0)), Value(34.0)})); t196506.next();) { Value x_86312 = t196506.now();
(void)f4611(P14_86306, x_86312, 168.0, 1.0, 1.0, undefined);
}
(void)({ const Value t196507 = P14_86306; ({ const Value t196508[] = {({ const Value t196509[] = {Value(18.0), Value(72.0), Value(30.0), Value(108.0), Value(5.0)}; call(G.bx_3625, undefined, t196509, uint32_t(5)); }), listed({Value(198.0), Value(198.0), Value(192.0)})}; invoke(t196507, NM(96), SITE(128949), t196508, uint32_t(2)); }); });
(void)({ const Value t196510 = P14_86306; ({ const Value t196511[] = {({ const Value t196512[] = {Value(38.0), Value(72.0), Value(50.0), Value(108.0), Value(5.0)}; call(G.bx_3625, undefined, t196512, uint32_t(5)); }), listed({Value(198.0), Value(198.0), Value(192.0)})}; invoke(t196510, NM(96), SITE(128950), t196511, uint32_t(2)); }); });
(void)({ const Value t196513 = P14_86306; ({ const Value t196514[] = {({ const Value t196515[] = {Value((-14.0)), Value(72.0), Value(14.0), Value(104.0), Value(3.0)}; call(G.bx_3625, undefined, t196515, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t196513, NM(181), SITE(128951), t196514, uint32_t(2)); }); });
(void)({ const Value t196516 = P14_86306; ({ const Value t196517[] = {({ const Value t196518[] = {Value((-11.0)), Value(92.0), Value(11.0), Value(101.0), Value(1.0)}; call(G.bx_3625, undefined, t196518, uint32_t(5)); }), listed({Value(30.0), Value(60.0), Value(66.0)})}; invoke(t196516, NM(181), SITE(128952), t196517, uint32_t(2)); }); });
}
}
return undefined;
}
// first 118838
Value w14689(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86375 = c[0]; 
(void)({ const Value t196905[] = {P14_86375, Value(108.0), Value(108.0)}; call(G.deck3_3709, undefined, t196905, uint32_t(3)); });
(void)({ const Value t196906[] = {P14_86375, Value(132.0), Value(248.0), Value(84.0)}; call(G.regolith_3748, undefined, t196906, uint32_t(4)); });
return undefined;
}
// ov2 121114
Value w14785(const Call& c) { (void)c;     Value x_86980 = c[0]; Value y_86981 = c[1]; Value a2_86982 = c[2]; Value t201474 = c[3]; if (t201474.undef()) t201474 = a2_86982; Value b_86983 = t201474; 
return glue({TX(1643), Value((num(x_86980) - num(a2_86982))), TX(1), y_86981, TX(8822), a2_86982, TX(1), b_86983, TX(2595), Value((2.0 * num(a2_86982))), TX(8823), a2_86982, TX(1), b_86983, TX(2595), Value(((-2.0) * num(a2_86982))), TX(8824)});
}
// pane5 121136
Value w14792(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87020 = c[0]; Value frame5_87021 = c[1]; Value glass3_87022 = c[2]; Value y02_87023 = c[3]; Value y12_87024 = c[4]; 
(void)({ const Value t201515 = P14_87020; ({ const Value t201516[] = {frame5_87021, TX(1424)}; invoke(t201515, NM(181), SITE(130646), t201516, uint32_t(2)); }); });
(void)({ const Value t201517 = P14_87020; ({ const Value t201518[] = {glass3_87022, y02_87023, y12_87024, listed({listed({Value(0.0), listed({Value(26.0), Value(33.0), Value(38.0)})}), listed({Value(0.45), TX(1410)}), listed({Value(1.0), G.PANE_3787})})}; invoke(t201517, NM(236), SITE(130647), t201518, uint32_t(4)); }); });
return undefined;
}
// rear 121289
Value w14813(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87132 = c[0]; 
(void)({ const Value t201715 = P14_87132; ({ const Value t201716[] = {({ const Value t201717[] = {Value((-60.0)), Value(14.0), Value(120.0), Value(22.0)}; call(G.box6_3784, undefined, t201717, uint32_t(4)); }), TX(1424)}; invoke(t201715, NM(181), SITE(130731), t201716, uint32_t(2)); }); });
(void)({ const Value t201718 = P14_87132; ({ const Value t201719[] = {Value(70.2), Value(30.4), Value(21.5)}; invoke(t201718, NM(539), SITE(130732), t201719, uint32_t(3)); }); });
(void)({ const Value t201720[] = {P14_87132, ({ const Value t201721[] = {G.E41r_3808}; call(G.half2_3779, undefined, t201721, uint32_t(1)); }), Value(164.7), Value(19.0), Value(147.2), Value(98.0)}; call(G.paint2_3786, undefined, t201720, uint32_t(6)); });
(void)({ const Value t201722 = P14_87132; ({ const Value t201723[] = {({ const Value t201724[] = {TX(10072)}; call(G.run4_3782, undefined, t201724, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t201722, NM(1804), SITE(130733), t201723, uint32_t(4)); }); });
(void)({ const Value t201725 = P14_87132; ({ const Value t201726[] = {({ const Value t201727[] = {TX(10073)}; call(G.half2_3779, undefined, t201727, uint32_t(1)); }), TX(1424)}; invoke(t201725, NM(181), SITE(130734), t201726, uint32_t(2)); }); });
(void)({ const Value t201728 = P14_87132; ({ const Value t201729[] = {({ const Value t201730[] = {TX(10074)}; call(G.half2_3779, undefined, t201730, uint32_t(1)); }), Value(107.0), Value(133.0), listed({listed({Value(0.0), listed({Value(54.0), Value(66.0), Value(74.0)})}), listed({Value(0.6), TX(1410)}), listed({Value(1.0), listed({Value(16.0), Value(20.0), Value(23.0)})})})}; invoke(t201728, NM(236), SITE(130735), t201729, uint32_t(4)); }); });
(void)({ const Value t201731 = P14_87132; ({ const Value t201732[] = {({ const Value t201733[] = {TX(10075)}; call(G.shut_3781, undefined, t201733, uint32_t(1)); }), Value(107.0), Value(129.0), listed({listed({Value(0.0), listed({Value(14.0), Value(16.0), Value(18.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(30.0), Value(34.0), Value(37.0)}), Value(0.8)})})}; invoke(t201731, NM(1805), SITE(130736), t201732, uint32_t(4)); }); });
(void)({ const Value t201734 = P14_87132; ({ const Value t201735[] = {({ const Value t201736[] = {TX(10076)}; call(G.run4_3782, undefined, t201736, uint32_t(1)); }), Value(0.5), listed({Value(150.0), Value(34.0), Value(30.0)}), Value(0.6)}; invoke(t201734, NM(1804), SITE(130737), t201735, uint32_t(4)); }); });
Value S37_87133 = ({ const Value t201737[] = {TX(10077)}; call(G.half2_3779, undefined, t201737, uint32_t(1)); });
(void)({ const Value t201738 = P14_87132; ({ const Value t201739[] = {({ const Value t201740[] = {TX(10078)}; call(G.half2_3779, undefined, t201740, uint32_t(1)); }), TX(1424), Value(0.8)}; invoke(t201738, NM(181), SITE(130738), t201739, uint32_t(3)); }); });
(void)({ const Value t201741 = P14_87132; ({ const Value t201742[] = {S37_87133}; invoke(t201741, NM(181), SITE(130739), t201742, uint32_t(1)); }); });
(void)({ const Value t201743 = P14_87132; ({ const Value t201744[] = {S37_87133, Value(128.0), Value(143.6), listed({listed({Value(0.0), TX(1766), Value(0.62)}), listed({Value(0.3), TX(1416), Value(0.3)}), listed({Value(0.55), TX(1355), Value(0.12)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t201743, NM(236), SITE(130740), t201744, uint32_t(4)); }); });
(void)({ const Value t201745 = P14_87132; ({ const Value t201746[] = {({ const Value t201747[] = {TX(10079)}; call(G.arch2_3780, undefined, t201747, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t201745, NM(183), SITE(130741), t201746, uint32_t(4)); }); });
(void)({ const Value t201748 = P14_87132; ({ const Value t201749[] = {({ const Value t201750[] = {TX(10080)}; call(G.run4_3782, undefined, t201750, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.35)}; invoke(t201748, NM(1804), SITE(130742), t201749, uint32_t(4)); }); });
(void)({ const Value t201751 = P14_87132; ({ const Value t201752[] = {({ const Value t201753[] = {Value((-7.0)), Value(134.6), Value(14.0), Value(1.6), Value(0.7)}; call(G.box6_3784, undefined, t201753, uint32_t(5)); }), TX(1424), Value(0.7)}; invoke(t201751, NM(181), SITE(130743), t201752, uint32_t(3)); }); });
(void)({ const Value t201754 = P14_87132; ({ const Value t201755[] = {TX(1421), ({ const Value t201756[] = {Value((-6.4)), Value(134.8), Value(12.8), Value(1.2), Value(0.5)}; call(G.box6_3784, undefined, t201756, uint32_t(5)); }), TX(8813)}; invoke(t201754, NM(257), SITE(130744), t201755, uint32_t(3)); }); });
(void)({ const Value t201757 = P14_87132; ({ const Value t201758[] = {({ const Value t201759[] = {TX(10081)}; call(G.half2_3779, undefined, t201759, uint32_t(1)); }), Value(93.0), Value(107.0), listed({listed({Value(0.0), TX(1355), Value(0.22)}), listed({Value(1.0), TX(1355), Value(0.02)})})}; invoke(t201757, NM(236), SITE(130745), t201758, uint32_t(4)); }); });
(void)({ const Value t201760 = P14_87132; ({ const Value t201761[] = {({ const Value t201762[] = {TX(10082)}; call(G.arch2_3780, undefined, t201762, uint32_t(1)); }), Value(0.35), TX(1355), Value(0.4)}; invoke(t201760, NM(183), SITE(130746), t201761, uint32_t(4)); }); });
(void)({ const Value t201763 = P14_87132; ({ const Value t201764[] = {({ const Value t201765[] = {TX(10083)}; call(G.run4_3782, undefined, t201765, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t201763, NM(1804), SITE(130747), t201764, uint32_t(4)); }); });
(void)({ const Value t201766 = P14_87132; ({ const Value t201767[] = {({ const Value t201768[] = {TX(10084)}; call(G.run4_3782, undefined, t201768, uint32_t(1)); }), Value(0.6), TX(2505), Value(0.85)}; invoke(t201766, NM(1804), SITE(130748), t201767, uint32_t(4)); }); });
Value H6_87134 = ({ const Value t201769[] = {TX(10085)}; call(G.half2_3779, undefined, t201769, uint32_t(1)); });
(void)({ const Value t201770 = P14_87132; ({ const Value t201771[] = {H6_87134, Value(71.0), Value(91.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(0.6), TX(1416), Value(0.4)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t201770, NM(236), SITE(130749), t201771, uint32_t(4)); }); });
(void)({ const Value t201772 = P14_87132; ({ const Value t201773[] = {H6_87134, Value(0.35), TX(2505), Value(0.35)}; invoke(t201772, NM(183), SITE(130750), t201773, uint32_t(4)); }); });
(void)({ const Value t201774 = P14_87132; ({ const Value t201775[] = {({ const Value t201776[] = {TX(10086)}; call(G.arch2_3780, undefined, t201776, uint32_t(1)); }), Value(0.5), TX(1355), Value(0.4)}; invoke(t201774, NM(183), SITE(130751), t201775, uint32_t(4)); }); });
(void)({ const Value t201777 = P14_87132; ({ const Value t201778[] = {Value(0.0), Value(78.4), Value(52.0), Value(11.0)}; invoke(t201777, NM(573), SITE(130752), t201778, uint32_t(4)); }); });
Value G16_87135 = ({ const Value t201779[] = {TX(10087)}; call(G.half2_3779, undefined, t201779, uint32_t(1)); });
(void)({ const Value t201780 = P14_87132; ({ const Value t201781[] = {G16_87135}; invoke(t201780, NM(181), SITE(130753), t201781, uint32_t(1)); }); });
(void)({ const Value t201782 = P14_87132; ({ const Value t201783[] = {G16_87135, Value(85.0), Value(91.0), listed({listed({Value(0.0), TX(1416), Value(0.35)}), listed({Value(0.5), TX(1355), Value(0.25)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t201782, NM(236), SITE(130754), t201783, uint32_t(4)); }); });
(void)({ const Value t201784 = P14_87132; ({ const Value t201785[] = {({ const Value t201786[] = {TX(10088)}; call(G.arch2_3780, undefined, t201786, uint32_t(1)); }), Value(0.5), TX(1424), Value(0.7)}; invoke(t201784, NM(183), SITE(130755), t201785, uint32_t(4)); }); });
Value L3_87136 = TX(10089);
(void)({ const Value t201787 = P14_87132; ({ const Value t201788[] = {({ const Value t201789[] = {TX(10090)}; call(G.shut_3781, undefined, t201789, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t201787, NM(96), SITE(130756), t201788, uint32_t(2)); }); });
(void)({ const Value t201790 = P14_87132; ({ const Value t201791[] = {({ const Value t201792[] = {L3_87136}; call(G.shut_3781, undefined, t201792, uint32_t(1)); }), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t201790, NM(96), SITE(130757), t201791, uint32_t(2)); }); });
(void)({ const Value t201793 = P14_87132; ({ const Value t201794[] = {({ const Value t201795[] = {L3_87136}; call(G.shut_3781, undefined, t201795, uint32_t(1)); }), Value(71.0), Value(95.0), listed({listed({Value(0.0), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.5)}), listed({Value(0.5), TX(1575), Value(0.05)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.5)})})}; invoke(t201793, NM(1805), SITE(130758), t201794, uint32_t(4)); }); });
for (Walk t201796(listed({Value(80.6), Value(83.0), Value(85.4), Value(87.8), Value(90.2)})); t201796.next();) { Value y_87139 = t201796.now();
(void)({ const Value t201797 = P14_87132; ({ const Value t201798[] = {glue({TX(10091), y_87139, TX(10092)}), Value(0.3), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.6)}; invoke(t201797, NM(1804), SITE(130759), t201798, uint32_t(4)); }); });
}
(void)({ const Value t201799 = P14_87132; ({ const Value t201800[] = {TX(46), ({ const Value t201801[] = {TX(10093)}; call(G.shut_3781, undefined, t201801, uint32_t(1)); }), listed({Value(164.0), Value(20.0), Value(24.0)})}; invoke(t201799, NM(257), SITE(130760), t201800, uint32_t(3)); }); });
(void)({ const Value t201802 = P14_87132; ({ const Value t201803[] = {TX(1857), ({ const Value t201804[] = {Value(53.2), Value(76.2), Value(3.7)}; call(G.ov2_3783, undefined, t201804, uint32_t(3)); }), listed({Value(186.0), Value(142.0), Value(138.0)})}; invoke(t201802, NM(257), SITE(130761), t201803, uint32_t(3)); }); });
(void)({ const Value t201805 = P14_87132; ({ const Value t201806[] = {({ const Value t201807[] = {Value(53.2), Value(76.2), Value(3.7)}; call(G.ov2_3783, undefined, t201807, uint32_t(3)); }), Value(0.4), listed({Value(104.0), Value(96.0), Value(96.0)}), Value(0.8)}; invoke(t201805, NM(1804), SITE(130762), t201806, uint32_t(4)); }); });
(void)({ const Value t201808 = P14_87132; ({ const Value t201809[] = {({ const Value t201810[] = {Value(61.4), Value(81.6), Value(4.9), Value(5.3)}; call(G.ov2_3783, undefined, t201810, uint32_t(4)); }), Value(0.5), listed({Value(96.0), Value(10.0), Value(14.0)}), Value(0.85)}; invoke(t201808, NM(1804), SITE(130763), t201809, uint32_t(4)); }); });
(void)({ const Value t201811 = P14_87132; ({ const Value t201812[] = {({ const Value t201813[] = {Value(61.4), Value(81.6), Value(3.0)}; call(G.ov2_3783, undefined, t201813, uint32_t(3)); }), Value(0.3), listed({Value(214.0), Value(70.0), Value(66.0)}), Value(0.7)}; invoke(t201811, NM(1804), SITE(130764), t201812, uint32_t(4)); }); });
(void)({ const Value t201814 = P14_87132; ({ const Value t201815[] = {({ const Value t201816[] = {TX(10094)}; call(G.shut_3781, undefined, t201816, uint32_t(1)); }), listed({Value(128.0), Value(14.0), Value(18.0)})}; invoke(t201814, NM(96), SITE(130765), t201815, uint32_t(2)); }); });
(void)({ const Value t201817 = P14_87132; ({ const Value t201818[] = {({ const Value t201819[] = {L3_87136}; call(G.shut_3781, undefined, t201819, uint32_t(1)); }), Value(84.0), Value(95.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t201817, NM(1805), SITE(130766), t201818, uint32_t(4)); }); });
(void)({ const Value t201820 = P14_87132; ({ const Value t201821[] = {({ const Value t201822[] = {TX(10095)}; call(G.run4_3782, undefined, t201822, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.75)}; invoke(t201820, NM(1804), SITE(130767), t201821, uint32_t(4)); }); });
(void)({ const Value t201823 = P14_87132; ({ const Value t201824[] = {({ const Value t201825[] = {TX(10096)}; call(G.half2_3779, undefined, t201825, uint32_t(1)); }), Value(56.0), Value(70.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.7), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t201823, NM(236), SITE(130768), t201824, uint32_t(4)); }); });
(void)({ const Value t201826 = P14_87132; ({ const Value t201827[] = {({ const Value t201828[] = {TX(10097)}; call(G.half2_3779, undefined, t201828, uint32_t(1)); }), Value(40.0), Value(55.0), listed({listed({Value(0.0), TX(1416), Value(0.36)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t201826, NM(236), SITE(130769), t201827, uint32_t(4)); }); });
(void)({ const Value t201829 = P14_87132; ({ const Value t201830[] = {({ const Value t201831[] = {TX(10098)}; call(G.shut_3781, undefined, t201831, uint32_t(1)); }), TX(1424)}; invoke(t201829, NM(96), SITE(130770), t201830, uint32_t(2)); }); });
(void)({ const Value t201832 = P14_87132; ({ const Value t201833[] = {({ const Value t201834[] = {TX(10098)}; call(G.shut_3781, undefined, t201834, uint32_t(1)); }), Value(34.0), Value(54.0), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.7)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t201832, NM(1805), SITE(130771), t201833, uint32_t(4)); }); });
(void)({ const Value t201835 = P14_87132; ({ const Value t201836[] = {({ const Value t201837[] = {TX(10099)}; call(G.run4_3782, undefined, t201837, uint32_t(1)); }), Value(0.5), TX(1355), Value(0.4)}; invoke(t201835, NM(1804), SITE(130772), t201836, uint32_t(4)); }); });
Value D9_87137 = ({ const Value t201838[] = {TX(10100)}; call(G.half2_3779, undefined, t201838, uint32_t(1)); });
(void)({ const Value t201839 = P14_87132; ({ const Value t201840[] = {D9_87137, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t201839, NM(181), SITE(130773), t201840, uint32_t(2)); }); });
(void)({ const Value t201841 = P14_87132; ({ const Value t201842[] = {D9_87137, Value(17.0), Value(39.0), listed({listed({Value(0.0), TX(1424), Value(0.72)}), listed({Value(0.55), TX(1424), Value(0.3)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.5)})})}; invoke(t201841, NM(236), SITE(130774), t201842, uint32_t(4)); }); });
(void)({ const Value t201843 = P14_87132; ({ const Value t201844[] = {({ const Value t201845[] = {TX(10101)}; call(G.arch2_3780, undefined, t201845, uint32_t(1)); }), Value(0.6), TX(2505), Value(0.8)}; invoke(t201843, NM(183), SITE(130775), t201844, uint32_t(4)); }); });
(void)({ const Value t201846 = P14_87132; ({ const Value t201847[] = {({ const Value t201848[] = {TX(10102)}; call(G.half2_3779, undefined, t201848, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t201846, NM(181), SITE(130776), t201847, uint32_t(2)); }); });
(void)({ const Value t201849 = P14_87132; ({ const Value t201850[] = {({ const Value t201851[] = {TX(10103)}; call(G.arch2_3780, undefined, t201851, uint32_t(1)); }), Value(0.7), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.9)}; invoke(t201849, NM(183), SITE(130777), t201850, uint32_t(4)); }); });
(void)({ const Value t201852 = P14_87132; ({ const Value t201853[] = {({ const Value t201854[] = {TX(10104)}; call(G.half2_3779, undefined, t201854, uint32_t(1)); }), Value(19.0), Value(34.0), listed({listed({Value(0.0), TX(1424), Value(0.9)}), listed({Value(1.0), TX(1424), Value(0.15)})})}; invoke(t201852, NM(236), SITE(130778), t201853, uint32_t(4)); }); });
Value T4_87138 = ({ const Value t201855[] = {TX(10105)}; call(G.half2_3779, undefined, t201855, uint32_t(1)); });
(void)({ const Value t201856 = P14_87132; ({ const Value t201857[] = {T4_87138, listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t201856, NM(181), SITE(130779), t201857, uint32_t(2)); }); });
(void)({ const Value t201858 = P14_87132; ({ const Value t201859[] = {T4_87138, Value(0.4), TX(1424), Value(0.8)}; invoke(t201858, NM(183), SITE(130780), t201859, uint32_t(4)); }); });
(void)({ const Value t201860 = P14_87132; ({ const Value t201861[] = {({ const Value t201862[] = {TX(10106)}; call(G.half2_3779, undefined, t201862, uint32_t(1)); }), TX(1424)}; invoke(t201860, NM(181), SITE(130781), t201861, uint32_t(2)); }); });
{ double y_87140 = 20.0;
for (; (y_87140 < 31.0); (void)(y_87140 = (y_87140 + 1.5))) {
(void)({ const Value t201864 = P14_87132; ({ const Value t201865[] = {glue({TX(1643), ({ const Value t201866[] = {Value(((-16.4) - ((y_87140 - 20.0) * 0.3)))}; call(G.R_3775, undefined, t201866, uint32_t(1)); }), TX(1), Value(y_87140), TX(9241), ({ const Value t201867[] = {Value((16.4 + ((y_87140 - 20.0) * 0.3)))}; call(G.R_3775, undefined, t201867, uint32_t(1)); })}), Value(0.3), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.8)}; invoke(t201864, NM(183), SITE(130782), t201865, uint32_t(4)); }); });
} }
{ double x_87141 = (-15.0);
for (; (x_87141 <= 15.0); (void)(x_87141 = (x_87141 + 1.9))) {
(void)({ const Value t201869 = P14_87132; ({ const Value t201870[] = {glue({TX(1643), Value(x_87141), TX(10107)}), Value(0.25), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.6)}; invoke(t201869, NM(183), SITE(130783), t201870, uint32_t(4)); }); });
} }
(void)({ const Value t201871 = P14_87132; ({ const Value t201872[] = {({ const Value t201873[] = {TX(10108)}; call(G.shut_3781, undefined, t201873, uint32_t(1)); }), listed({Value(72.0), Value(77.0), Value(81.0)})}; invoke(t201871, NM(96), SITE(130784), t201872, uint32_t(2)); }); });
for (Walk t201874(listed({Value((-1.0)), Value(1.0)})); t201874.next();) { Value s2_87142 = t201874.now();
{
(void)({ const Value t201875 = P14_87132; ({ const Value t201876[] = {({ const Value t201877[] = {Value((num(s2_87142) * 46.0)), Value(23.8), Value(6.7)}; call(G.ov2_3783, undefined, t201877, uint32_t(3)); }), TX(1424), Value(0.8)}; invoke(t201875, NM(181), SITE(130785), t201876, uint32_t(3)); }); });
(void)({ const Value t201878 = P14_87132; ({ const Value t201879[] = {Value((num(s2_87142) * 46.0)), Value(23.6), Value(5.4), Value(5.4), Value(false)}; invoke(t201878, NM(743), SITE(130786), t201879, uint32_t(5)); }); });
(void)({ const Value t201880 = P14_87132; ({ const Value t201881[] = {({ const Value t201882[] = {Value((num(s2_87142) * 46.0)), Value(23.6), Value(5.3)}; call(G.ov2_3783, undefined, t201882, uint32_t(3)); }), Value(0.8), listed({Value(196.0), Value(186.0), Value(164.0)}), Value(0.95)}; invoke(t201880, NM(183), SITE(130787), t201881, uint32_t(4)); }); });
}
}
(void)({ const Value t201883 = P14_87132; ({ const Value t201884[] = {({ const Value t201885[] = {TX(10109)}; call(G.run4_3782, undefined, t201885, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.7)}; invoke(t201883, NM(1804), SITE(130788), t201884, uint32_t(4)); }); });
return undefined;
}
// cut2 123465
Value w14884(const Call& c) { (void)c;     Value d_87494 = c[0]; 
Value t_87495 = ({ const Value t206262 = d_87494; ({ const Value t206263[] = {regex(TX(10944), "g")}; invoke(t206262, NM(1045), SITE(132232), t206263, uint32_t(1)); }); }); Value out10_87496 = Value(array());
Value c2_87497 = TX(1643); Value p_87498 = Value(array());
for (Walk t206264(t_87495); t206264.next();) { Value q2_87499 = t206264.now();
{
if (truthy(({ const Value t206265 = regex(TX(10945), ""); ({ const Value t206266[] = {q2_87499}; invoke(t206265, NM(210), SITE(132233), t206266, uint32_t(1)); }); }))) {
{
(void)(c2_87497 = q2_87499);
continue;
}
}
(void)({ const Value t206267 = p_87498; ({ const Value t206268[] = {Value(num(q2_87499))}; invoke(t206267, NM(2), SITE(132234), t206268, uint32_t(1)); }); });
if (({ Value t206270 = lengthOf(p_87498, SITE(132235)); equal(t206270, ({ Value t206269 = made(SHAPE(2077), {Value(2.0), Value(2.0), Value(4.0), Value(6.0)}); element(t206269, c2_87497); })); })) {
{
(void)({ const Value t206271 = out10_87496; ({ const Value t206272[] = {listed({c2_87497, p_87498})}; invoke(t206271, NM(2), SITE(132236), t206272, uint32_t(1)); }); });
(void)(p_87498 = Value(array()));
if (equal(c2_87497, TX(1643))) {
(void)(c2_87497 = TX(1894));
}
}
}
}
}
return out10_87496;
}
// function 123499
Value w14888(const Call& c) { (void)c;   const Value p_87512 = c.fn->held_()[0]; const Value j_87519 = c.fn->held_()[1];  Value a2_87520 = c[0]; Value v_87521 = c[1]; Value m3_87522 = c[2]; 
return add(a2_87520, Value((num(v_87521) * num(element(p_87512, add(Value((num(m3_87522) * 2.0)), j_87519))))));
}
// slats2 123553
Value w14898(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87581 = c[0]; Value x_87582 = c[1]; Value y_87583 = c[2]; Value w_87584 = c[3]; Value h4_87585 = c[4]; Value t206357 = c[5]; if (t206357.undef()) t206357 = Value(4.0); Value n3_87586 = t206357; Value t206358 = c[6]; if (t206358.undef()) t206358 = TX(2510); Value rim4_87587 = t206358; 
Value b_87588 = ({ const Value t206359[] = {x_87582, y_87583, w_87584, h4_87585, Value(1.0)}; call(G.box7_3833, undefined, t206359, uint32_t(5)); });
(void)({ const Value t206360 = P14_87581; ({ const Value t206361[] = {b_87588, TX(1424)}; invoke(t206360, NM(181), SITE(132264), t206361, uint32_t(2)); }); });
{ double i_87589 = 1.0;
for (; less(Value(i_87589), n3_87586, 2); (i_87589 = (i_87589 + 1.0))) {
(void)({ const Value t206363 = P14_87581; ({ const Value t206364[] = {glue({TX(1643), Value(((num(x_87582) - (num(w_87584) / 2.0)) + 1.0)), TX(1), Value(({ double t206366 = (num(y_87583) - (num(h4_87585) / 2.0)); (t206366 + ({ double t206365 = (i_87589 * num(h4_87585)); (t206365 / num(add(n3_87586, Value(1.0)))); })); })), TX(2506), Value((num(w_87584) - 2.0))}), Value(0.5), TX(2532), Value(0.5)}; invoke(t206363, NM(183), SITE(132265), t206364, uint32_t(4)); }); });
} }
(void)({ const Value t206367 = P14_87581; ({ const Value t206368[] = {glue({TX(1643), x_87582, TX(1), Value(((num(y_87583) - (num(h4_87585) / 2.0)) + 1.0)), TX(2507), Value((num(h4_87585) - 2.0))}), Value(0.5), TX(2532), Value(0.55)}; invoke(t206367, NM(183), SITE(132266), t206368, uint32_t(4)); }); });
(void)({ const Value t206369 = P14_87581; ({ const Value t206370[] = {b_87588, Value(0.6), rim4_87587, Value(0.9)}; invoke(t206369, NM(183), SITE(132267), t206370, uint32_t(4)); }); });
return undefined;
}
// draw 125575
Value w14990(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88074 = c[0]; 
(void)({ const Value t209834[] = {P14_88074, Value(19.0), Value(3.2), listed({Value(34.0), Value(35.0), Value(37.0)}), listed({Value(104.0), Value(106.0), Value(108.0)})}; call(G.rim3_3875, undefined, t209834, uint32_t(5)); });
(void)({ const Value t209835 = P14_88074; ({ const Value t209836[] = {TX(11702), Value(0.22), listed({Value(150.0), Value(40.0), Value(36.0)}), Value(0.9)}; invoke(t209835, NM(1804), SITE(133653), t209836, uint32_t(4)); }); });
(void)({ const Value t209837 = P14_88074; ({ const Value t209838[] = {TX(11703), Value(0.22), listed({Value(150.0), Value(40.0), Value(36.0)}), Value(0.9)}; invoke(t209837, NM(1804), SITE(133654), t209838, uint32_t(4)); }); });
(void)({ const Value t209839 = P14_88074; ({ const Value t209840[] = {TX(11704), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t209839, NM(96), SITE(133655), t209840, uint32_t(2)); }); });
(void)({ const Value t209841 = P14_88074; ({ const Value t209842[] = {TX(11705), Value(0.45), listed({Value(92.0), Value(96.0), Value(100.0)}), Value(0.8)}; invoke(t209841, NM(1804), SITE(133656), t209842, uint32_t(4)); }); });
(void)({ const Value t209843 = P14_88074; ({ const Value t209844[] = {TX(11706), Value(0.4), TX(1424), Value(0.9)}; invoke(t209843, NM(1804), SITE(133657), t209844, uint32_t(4)); }); });
(void)({ const Value t209845 = P14_88074; ({ const Value t209846[] = {TX(11707), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t209845, NM(181), SITE(133658), t209846, uint32_t(2)); }); });
Value h4_88075 = TX(11708);
(void)({ const Value t209847 = P14_88074; ({ const Value t209848[] = {h4_88075, Value((-13.4)), Value(6.8), listed({listed({Value(0.0), listed({Value(27.0), Value(30.0), Value(33.0)})}), listed({Value(1.0), listed({Value(60.0), Value(64.0), Value(68.0)})})})}; invoke(t209847, NM(236), SITE(133659), t209848, uint32_t(4)); }); });
(void)({ const Value t209849 = P14_88074; ({ const Value t209850[] = {h4_88075, Value(0.4), TX(1424), Value(0.9)}; invoke(t209849, NM(183), SITE(133660), t209850, uint32_t(4)); }); });
(void)({ const Value t209851 = P14_88074; ({ const Value t209852[] = {({ const Value t209853[] = {Value(0.0), Value(1.2), Value(4.8)}; call(G.el_3865, undefined, t209853, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t209851, NM(181), SITE(133661), t209852, uint32_t(2)); }); });
(void)({ const Value t209854 = P14_88074; ({ const Value t209855[] = {({ const Value t209856[] = {Value(0.0), Value(1.2), Value(3.4)}; call(G.el_3865, undefined, t209856, uint32_t(3)); }), TX(2531)}; invoke(t209854, NM(181), SITE(133662), t209855, uint32_t(2)); }); });
(void)({ const Value t209857 = P14_88074; ({ const Value t209858[] = {({ const Value t209859[] = {Value(0.0), Value(1.2), Value(2.7)}; call(G.el_3865, undefined, t209859, uint32_t(3)); }), TX(1424)}; invoke(t209857, NM(181), SITE(133663), t209858, uint32_t(2)); }); });
return undefined;
}
// dash 126756
Value w15031(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88340 = c[0]; 
(void)({ const Value t211868[] = {P14_88340, TX(12098), Value((-42.0)), Value((-20.0)), listed({Value(58.0), Value(62.0), Value(66.0)})}; call(G.lid3_3876, undefined, t211868, uint32_t(5)); });
(void)({ const Value t211869 = P14_88340; ({ const Value t211870[] = {TX(12099), Value(0.4), TX(1424), Value(0.6)}; invoke(t211869, NM(183), SITE(134444), t211870, uint32_t(4)); }); });
(void)({ const Value t211871 = P14_88340; ({ const Value t211872[] = {({ const Value t211873[] = {Value((-52.0)), Value((-31.4)), Value(7.4), Value(4.2)}; call(G.el_3865, undefined, t211873, uint32_t(4)); }), listed({Value(152.0), Value(157.0), Value(160.0)})}; invoke(t211871, NM(181), SITE(134445), t211872, uint32_t(2)); }); });
(void)({ const Value t211874 = P14_88340; ({ const Value t211875[] = {({ const Value t211876[] = {Value((-52.0)), Value((-31.4)), Value(7.4), Value(4.2)}; call(G.el_3865, undefined, t211876, uint32_t(4)); }), Value((-35.6)), Value((-27.2)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t211874, NM(236), SITE(134446), t211875, uint32_t(4)); }); });
(void)({ const Value t211877 = P14_88340; ({ const Value t211878[] = {({ const Value t211879[] = {Value((-50.4)), Value((-31.4)), Value(4.0), Value(3.2)}; call(G.el_3865, undefined, t211879, uint32_t(4)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t211877, NM(181), SITE(134447), t211878, uint32_t(2)); }); });
(void)({ const Value t211880 = P14_88340; ({ const Value t211881[] = {({ const Value t211882[] = {Value((-38.6)), Value((-30.6)), Value(5.4)}; call(G.el_3865, undefined, t211882, uint32_t(3)); }), TX(1424)}; invoke(t211880, NM(181), SITE(134448), t211881, uint32_t(2)); }); });
(void)({ const Value t211883 = P14_88340; ({ const Value t211884[] = {({ const Value t211885[] = {Value((-38.6)), Value((-30.6)), Value(5.4)}; call(G.el_3865, undefined, t211885, uint32_t(3)); }), Value(0.5), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8)}; invoke(t211883, NM(183), SITE(134449), t211884, uint32_t(4)); }); });
for (Walk t211886(listed({Value((-33.0)), Value((-31.4)), Value((-29.8)), Value((-28.2))})); t211886.next();) { Value y_88344 = t211886.now();
(void)({ const Value t211887 = P14_88340; ({ const Value t211888[] = {glue({TX(12100), y_88344, TX(12101), y_88344}), Value(0.35), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.9)}; invoke(t211887, NM(183), SITE(134450), t211888, uint32_t(4)); }); });
}
Value c2_88341 = TX(12102);
(void)({ const Value t211889 = P14_88340; ({ const Value t211890[] = {c2_88341, TX(1424)}; invoke(t211889, NM(181), SITE(134451), t211890, uint32_t(2)); }); });
(void)({ const Value t211891 = P14_88340; ({ const Value t211892[] = {c2_88341, Value(1.6), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0)}; invoke(t211891, NM(183), SITE(134452), t211892, uint32_t(4)); }); });
(void)({ const Value t211893 = P14_88340; ({ const Value t211894[] = {c2_88341, listed({Value(172.0), Value(175.0), Value(176.0)})}; invoke(t211893, NM(181), SITE(134453), t211894, uint32_t(2)); }); });
(void)({ const Value t211895 = P14_88340; ({ const Value t211896[] = {c2_88341, Value((-40.6)), Value((-17.0)), listed({listed({Value(0.0), listed({Value(92.0), Value(96.0), Value(99.0)}), Value(0.8)}), listed({Value(0.6), TX(2549), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.35)})})}; invoke(t211895, NM(236), SITE(134454), t211896, uint32_t(4)); }); });
(void)({ const Value t211897 = P14_88340; ({ const Value t211898[] = {c2_88341, Value(0.4), TX(1424), Value(0.7)}; invoke(t211897, NM(183), SITE(134455), t211898, uint32_t(4)); }); });
for (Walk t211899(listed({Value((-10.6)), Value(10.6)})); t211899.next();) { Value x_88345 = t211899.now();
(void)({ const Value t211900 = P14_88340; ({ const Value t211901[] = {({ const Value t211902[] = {x_88345, Value((-23.4)), Value(0.8)}; call(G.el_3865, undefined, t211902, uint32_t(3)); }), TX(1424)}; invoke(t211900, NM(181), SITE(134456), t211901, uint32_t(2)); }); });
}
Value m3_88342 = TX(12103);
(void)({ const Value t211903 = P14_88340; ({ const Value t211904[] = {m3_88342, listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t211903, NM(181), SITE(134457), t211904, uint32_t(2)); }); });
(void)({ const Value t211905 = P14_88340; ({ const Value t211906[] = {m3_88342, Value((-60.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(0.6), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t211905, NM(236), SITE(134458), t211906, uint32_t(4)); }); });
(void)({ const Value t211907 = P14_88340; ({ const Value t211908[] = {m3_88342, Value(0.45), TX(1424), Value(0.7)}; invoke(t211907, NM(183), SITE(134459), t211908, uint32_t(4)); }); });
for (Walk t211909(listed({listed({Value(39.0), Value((-21.4))}), listed({Value(48.6), Value((-21.8))}), listed({Value(58.2), Value((-22.4))})})); t211909.next();) { const Value t211910 = listOf(t211909.now()); Value x_88346 = element(t211910, 0.0); Value y_88347 = element(t211910, 1.0);
{
(void)({ const Value t211911 = P14_88340; ({ const Value t211912[] = {({ const Value t211913[] = {x_88346, y_88347, Value(4.3)}; call(G.el_3865, undefined, t211913, uint32_t(3)); }), TX(1424)}; invoke(t211911, NM(181), SITE(134460), t211912, uint32_t(2)); }); });
(void)({ const Value t211914 = P14_88340; ({ const Value t211915[] = {({ const Value t211916[] = {x_88346, y_88347, Value(3.8)}; call(G.el_3865, undefined, t211916, uint32_t(3)); }), listed({Value(164.0), Value(168.0), Value(170.0)})}; invoke(t211914, NM(181), SITE(134461), t211915, uint32_t(2)); }); });
(void)({ const Value t211917 = P14_88340; ({ const Value t211918[] = {({ const Value t211919[] = {x_88346, y_88347, Value(3.0)}; call(G.el_3865, undefined, t211919, uint32_t(3)); }), listed({Value(14.0), Value(15.0), Value(17.0)})}; invoke(t211917, NM(181), SITE(134462), t211918, uint32_t(2)); }); });
}
}
Value l_88343 = TX(12104);
(void)({ const Value t211920 = P14_88340; ({ const Value t211921[] = {l_88343, listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t211920, NM(181), SITE(134463), t211921, uint32_t(2)); }); });
(void)({ const Value t211922 = P14_88340; ({ const Value t211923[] = {l_88343, Value((-42.0)), Value((-28.0)), listed({listed({Value(0.0), TX(1424), Value(0.25)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t211922, NM(236), SITE(134464), t211923, uint32_t(4)); }); });
(void)({ const Value t211924 = P14_88340; ({ const Value t211925[] = {l_88343, Value(0.5), TX(1424), Value(0.85)}; invoke(t211924, NM(183), SITE(134465), t211925, uint32_t(4)); }); });
(void)({ const Value t211926 = P14_88340; ({ const Value t211927[] = {({ const Value t211928[] = {Value(47.0), Value((-40.6)), Value(3.6), Value(1.8), Value(0.4)}; call(G.rr_3864, undefined, t211928, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t211926, NM(181), SITE(134466), t211927, uint32_t(2)); }); });
(void)({ const Value t211929 = P14_88340; ({ const Value t211930[] = {({ const Value t211931[] = {Value(36.4), Value((-49.0)), Value(25.0), Value(5.4), Value(0.5)}; call(G.rr_3864, undefined, t211931, uint32_t(5)); }), TX(1424)}; invoke(t211929, NM(181), SITE(134467), t211930, uint32_t(2)); }); });
(void)({ const Value t211932[] = {P14_88340, Value(25.8), Value((-37.4)), Value(5.6), Value(9.4), Value(6.0), Value(0.0)}; call(G.vent5_3873, undefined, t211932, uint32_t(7)); });
(void)({ const Value t211933[] = {P14_88340, Value(67.6), Value((-38.0)), Value(5.8), Value(9.4), Value(6.0), Value(0.0)}; call(G.vent5_3873, undefined, t211933, uint32_t(7)); });
(void)({ const Value t211934[] = {P14_88340, Value(27.0), Value(17.4), Value(26.0), Value(7.0)}; call(G.mirror8_3877, undefined, t211934, uint32_t(5)); });
return undefined;
}
// fold 130417
Value w15173(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89324 = c[0]; Value d_89325 = c[1]; Value t218560 = c[2]; if (t218560.undef()) t218560 = Value(0.34); Value a2_89326 = t218560; Value t218561 = c[3]; if (t218561.undef()) t218561 = Value(1.1); Value w_89327 = t218561; 
return (truthy(get(get(P14_89324, NM(112), SITE(136904)), NM(381), SITE(136905))) ? ({ const Value t218562 = P14_89324; ({ const Value t218563[] = {d_89325, Value((num(w_89327) * 0.34)), (truthy(({ const Value t218564[] = {P14_89324}; call(G.pale_3954, undefined, t218564, uint32_t(1)); })) ? TX(1424) : TX(1575)), Value((num(a2_89326) * (truthy(({ const Value t218565[] = {P14_89324}; call(G.pale_3954, undefined, t218565, uint32_t(1)); })) ? 0.3 : 0.42)))}; invoke(t218562, NM(1804), SITE(136901), t218563, uint32_t(4)); }); }) : (truthy(({ const Value t218570[] = {P14_89324}; call(G.pale_3954, undefined, t218570, uint32_t(1)); })) ? ({ const Value t218566 = P14_89324; ({ const Value t218567[] = {d_89325, Value((num(w_89327) * 0.9)), TX(1424), Value((num(a2_89326) * 0.62))}; invoke(t218566, NM(1804), SITE(136902), t218567, uint32_t(4)); }); }) : ({ const Value t218568 = P14_89324; ({ const Value t218569[] = {d_89325, w_89327, TX(1575), Value((num(a2_89326) * 0.8))}; invoke(t218568, NM(1804), SITE(136903), t218569, uint32_t(4)); }); })));
}
// draw 130689
Value w15213(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89545 = c[0]; Value L3_89546 = c[1]; Value X_89547 = c[2]; 
const Value t219038 = listOf(({ const Value t219037[] = {P14_89545, L3_89546, X_89547, made(SHAPE(2086), {Value(0.5), Value(0.44), Value(18.0), Value(16.0), Value(7.0)})}; call(G.gap2_3953, undefined, t219037, uint32_t(4)); })); Value x_89548 = element(t219038, 0.0); Value y_89549 = element(t219038, 1.0);
(void)({ const Value t219039[] = {P14_89545, ({ const Value t219040[] = {Value((num(x_89548) * 0.8)), Value(0.0), Value((num(x_89548) * 0.3)), y_89549, Value(3.0)}; call(G.between4_3964, undefined, t219040, uint32_t(5)); }), Value(0.0), y_89549, Value(0.1)}; call(G.raise_3956, undefined, t219039, uint32_t(5)); });
(void)({ const Value t219041[] = {P14_89545, ({ const Value t219042[] = {Value((num(x_89548) * 0.8)), Value(0.0), Value((num(x_89548) * 0.3)), y_89549, Value(3.0)}; call(G.two5_3962, undefined, t219042, uint32_t(5)); }), Value(0.5), Value(1.4)}; call(G.fold_3955, undefined, t219041, uint32_t(4)); });
(void)({ const Value t219043[] = {P14_89545, ({ const Value t219044[] = {Value((num(x_89548) * 1.55)), Value(0.0), Value((num(x_89548) * 1.62)), y_89549, Value(4.0)}; call(G.two5_3962, undefined, t219044, uint32_t(5)); }), Value(0.36), Value(1.8)}; call(G.fold_3955, undefined, t219043, uint32_t(4)); });
(void)({ const Value t219045[] = {P14_89545, Value((num(x_89548) * 1.62)), Value((num(x_89548) * 1.7)), Value(0.0), add(L3_89546, Value(20.0)), Value(6.0), Value(28.0), made(SHAPE(2082), {Value(4.0)})}; call(G.wing2_3951, undefined, t219045, uint32_t(8)); });
(void)({ const Value t219046 = P14_89545; ({ const Value t219047[] = {glue({TX(1643), ({ const Value t219048[] = {Value((num(x_89548) * 0.3))}; call(G.N5_3949, undefined, t219048, uint32_t(1)); }), TX(1), ({ const Value t219049[] = {add(y_89549, Value(10.0))}; call(G.N5_3949, undefined, t219049, uint32_t(1)); }), TX(2502), ({ const Value t219050[] = {Value((num(x_89548) * 0.95))}; call(G.N5_3949, undefined, t219050, uint32_t(1)); }), TX(1), ({ const Value t219051[] = {add(y_89549, Value(4.0))}; call(G.N5_3949, undefined, t219051, uint32_t(1)); }), TX(2502), ({ const Value t219052[] = {Value((num(x_89548) * 0.88))}; call(G.N5_3949, undefined, t219052, uint32_t(1)); }), TX(1), ({ const Value t219053[] = {add(y_89549, Value(8.0))}; call(G.N5_3949, undefined, t219053, uint32_t(1)); }), TX(2502), ({ const Value t219054[] = {Value((num(x_89548) * 0.34))}; call(G.N5_3949, undefined, t219054, uint32_t(1)); }), TX(1), ({ const Value t219055[] = {add(y_89549, Value(13.0))}; call(G.N5_3949, undefined, t219055, uint32_t(1)); }), TX(2503)}), TX(1424), Value(0.85)}; invoke(t219046, NM(96), SITE(136996), t219047, uint32_t(3)); }); });
return undefined;
}
// draw 130848
Value w15235(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89656 = c[0]; Value L3_89657 = c[1]; Value X_89658 = c[2]; 
Value q2_89659 = ({ const Value t219300[] = {Value((num(L3_89657) * 0.5))}; call(X_89658, undefined, t219300, uint32_t(1)); }); Value T4_89660 = get(get(P14_89656, NM(112), SITE(137023)), NM(1056), SITE(137024));
(void)({ const Value t219301 = P14_89656; ({ const Value t219302[] = {glue({TX(1643), ({ const Value t219303[] = {Value(((-num(q2_89659)) * 0.62))}; call(G.N5_3949, undefined, t219303, uint32_t(1)); }), TX(1), ({ const Value t219304[] = {Value((num(L3_89657) * 0.1))}; call(G.N5_3949, undefined, t219304, uint32_t(1)); }), TX(8817), ({ const Value t219305[] = {Value(((-num(q2_89659)) * 0.58))}; call(G.N5_3949, undefined, t219305, uint32_t(1)); }), TX(1), ({ const Value t219306[] = {Value((num(L3_89657) * 0.62))}; call(G.N5_3949, undefined, t219306, uint32_t(1)); }), TX(197), ({ const Value t219307[] = {Value(((-num(q2_89659)) * 0.52))}; call(G.N5_3949, undefined, t219307, uint32_t(1)); }), TX(1), ({ const Value t219308[] = {Value((num(L3_89657) * 0.9))}; call(G.N5_3949, undefined, t219308, uint32_t(1)); }), TX(13371), ({ const Value t219309[] = {Value((num(q2_89659) * 0.62))}; call(G.N5_3949, undefined, t219309, uint32_t(1)); }), TX(1), ({ const Value t219310[] = {Value((num(L3_89657) * 0.1))}; call(G.N5_3949, undefined, t219310, uint32_t(1)); }), TX(8817), ({ const Value t219311[] = {Value((num(q2_89659) * 0.58))}; call(G.N5_3949, undefined, t219311, uint32_t(1)); }), TX(1), ({ const Value t219312[] = {Value((num(L3_89657) * 0.62))}; call(G.N5_3949, undefined, t219312, uint32_t(1)); }), TX(197), ({ const Value t219313[] = {Value((num(q2_89659) * 0.52))}; call(G.N5_3949, undefined, t219313, uint32_t(1)); }), TX(1), ({ const Value t219314[] = {Value((num(L3_89657) * 0.9))}; call(G.N5_3949, undefined, t219314, uint32_t(1)); })}), Value(0.5), TX(1424), Value(0.5)}; invoke(t219301, NM(183), SITE(137025), t219302, uint32_t(4)); }); });
for (Walk t219315(listed({Value((-1.0)), Value(1.0)})); t219315.next();) { Value s2_89661 = t219315.now();
(void)({ const Value t219316 = P14_89656; ({ const Value t219317[] = {({ const Value t219318[] = {Value((less(s2_89661, Value(0.0), 1) ? (num(q2_89659) * 0.62) : ((-num(q2_89659)) * 0.98))), Value(0.0), Value((less(s2_89661, Value(0.0), 1) ? (num(q2_89659) * 0.98) : ((-num(q2_89659)) * 0.62))), Value((num(L3_89657) * 0.84)), Value(8.0)}; call(G.box8_3959, undefined, t219318, uint32_t(5)); }), Value(0.0), Value((num(L3_89657) * 0.84)), listed({listed({Value(0.0), TX(1575), Value(0.06)}), listed({Value(0.5), TX(1575), Value(0.22)}), listed({Value(1.0), TX(1575), Value(0.04)})})}; invoke(t219316, NM(236), SITE(137026), t219317, uint32_t(4)); }); });
}
if (truthy(T4_89660)) {
for (Walk t219319(listed({listed({Value(0.945), listed({Value(184.0), Value(53.0), Value(43.0)})}), listed({Value(0.965), listed({Value(190.0), Value(154.0), Value(78.0)})})})); t219319.next();) { const Value t219320 = listOf(t219319.now()); Value a2_89662 = element(t219320, 0.0); Value c2_89663 = element(t219320, 1.0);
(void)({ const Value t219321 = P14_89656; ({ const Value t219322[] = {glue({TX(1643), ({ const Value t219323[] = {Value((num(q2_89659) * num(a2_89662)))}; call(G.N5_3949, undefined, t219323, uint32_t(1)); }), TX(8818), ({ const Value t219324[] = {Value(((num(q2_89659) * num(a2_89662)) * 0.95))}; call(G.N5_3949, undefined, t219324, uint32_t(1)); }), TX(1), ({ const Value t219325[] = {Value((num(L3_89657) * 0.9))}; call(G.N5_3949, undefined, t219325, uint32_t(1)); })}), Value(1.4), c2_89663, Value(1.0)}; invoke(t219321, NM(1804), SITE(137027), t219322, uint32_t(4)); }); });
}
}
(void)({ const Value t219326 = P14_89656; ({ const Value t219327[] = {glue({TX(1643), ({ const Value t219328[] = {Value((num(q2_89659) * 0.66))}; call(G.N5_3949, undefined, t219328, uint32_t(1)); }), TX(1), ({ const Value t219329[] = {Value((num(L3_89657) * 0.86))}; call(G.N5_3949, undefined, t219329, uint32_t(1)); }), TX(2502), ({ const Value t219330[] = {Value((num(q2_89659) * 0.94))}; call(G.N5_3949, undefined, t219330, uint32_t(1)); }), TX(1), ({ const Value t219331[] = {Value((num(L3_89657) * 0.84))}; call(G.N5_3949, undefined, t219331, uint32_t(1)); })}), Value((truthy(get(get(P14_89656, NM(112), SITE(137028)), NM(381), SITE(137029))) ? 2.4 : 0.8)), TX(1424), Value(0.8)}; invoke(t219326, NM(1804), SITE(137030), t219327, uint32_t(4)); }); });
for (Walk t219332(listed({Value(0.26), Value(0.56)})); t219332.next();) { Value x_89664 = t219332.now();
(void)({ const Value t219333 = P14_89656; ({ const Value t219334[] = {({ const Value t219335[] = {Value(((num(q2_89659) * num(x_89664)) - 1.4)), Value(((num(L3_89657) * 0.8) - 1.4)), Value(((num(q2_89659) * num(x_89664)) + 1.4)), Value(((num(L3_89657) * 0.8) + 1.4)), Value(1.3)}; call(G.box8_3959, undefined, t219335, uint32_t(5)); }), TX(1423)}; invoke(t219333, NM(96), SITE(137031), t219334, uint32_t(2)); }); });
}
return undefined;
}
// from2 131280
Value w15311(const Call& c) { Globals& G = *now_; (void)c;     Value n3_89975 = c[0]; 
(void)(G.ids_3985 = n3_89975);
return undefined;
}
// function 131558
Value w15344(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ Value t220122; t220122 = ({ const Value t220123 = get(self, NM(635), SITE(137627)); if (t220123.none()) goto L220121; invoke(t220123, NM(3260), SITE(137628), nullptr, uint32_t(0)); }); L220121: t220122; });
(void)({ const Value t220124 = null; set(self, NM(635), t220124, SITE(137629)); t220124; });
Value s2_90071 = get(self, NM(321), SITE(137630));
if (truthy(s2_90071)) {
(void)({ const double t220125 = 0.0; set(s2_90071, NM(2710), Value(t220125), SITE(137631)); t220125; });
}
return undefined;
}
// function 131849
Value w15369(const Call& c) { (void)c;   const double way3_90150 = num(c.fn->held_()[0]); const Value chute2_90146 = c.fn->held_()[1]; const double v0_90149 = num(c.fn->held_()[2]);  Value v_90151 = c[0]; 
return Value(({ double t220433 = (less(v_90151, Value(30.0), 0) ? ((num(v_90151) * num(v_90151)) / 24.0) : 0.0); Jmax(t220433, (way3_90150 * (truthy(({ const Value t220432 = chute2_90146; !truthy(t220432) ? t220432 : Value(less(v_90151, Value(v0_90149), 0)); })) ? (num(v_90151) / v0_90149) : (((num(v_90151) * num(v_90151)) / v0_90149) / v0_90149)))); }));
}
// quad2 132262
Value f15432(Value a2_90463, Value b_90464, Value c2_90465, Value d_90466, double u0_90467, double v0_90468, double u1_90469, double v1_90470, double k_90471, Box* n3_90458, Value v_90457) { 
if (({ Value t221146 = add(n3_90458->v, Value(42.0)); less(t221146, lengthOf(v_90457, SITE(138521)), 1); })) {
return undefined;
}
for (Walk t221147(listed({listed({a2_90463, Value(u0_90467), Value(v0_90468)}), listed({b_90464, Value(u1_90469), Value(v0_90468)}), listed({c2_90465, Value(u1_90469), Value(v1_90470)}), listed({a2_90463, Value(u0_90467), Value(v0_90468)}), listed({c2_90465, Value(u1_90469), Value(v1_90470)}), listed({d_90466, Value(u0_90467), Value(v1_90470)})})); t221147.next();) { const Value t221148 = listOf(t221147.now()); Value p_90472 = element(t221148, 0.0); Value x_90473 = element(t221148, 1.0); Value y_90474 = element(t221148, 2.0);
{
(void)({ double t221151 = ({ const double t221149 = num(n3_90458->v); n3_90458->v = Value((t221149 + 1.0)); t221149; }); ({ const Value t221150 = element(p_90472, 0.0); put(v_90457, Value(t221151), t221150); t221150; }); });
(void)({ double t221154 = ({ const double t221152 = num(n3_90458->v); n3_90458->v = Value((t221152 + 1.0)); t221152; }); ({ const Value t221153 = element(p_90472, 1.0); put(v_90457, Value(t221154), t221153); t221153; }); });
(void)({ double t221157 = ({ const double t221155 = num(n3_90458->v); n3_90458->v = Value((t221155 + 1.0)); t221155; }); ({ const Value t221156 = element(p_90472, 2.0); put(v_90457, Value(t221157), t221156); t221156; }); });
(void)({ const Value t221159 = x_90473; put(v_90457, Value(({ const double t221158 = num(n3_90458->v); n3_90458->v = Value((t221158 + 1.0)); t221158; })), t221159); t221159; });
(void)({ const Value t221161 = y_90474; put(v_90457, Value(({ const double t221160 = num(n3_90458->v); n3_90458->v = Value((t221160 + 1.0)); t221160; })), t221161); t221161; });
(void)({ const double t221163 = 0.0; put(v_90457, Value(({ const double t221162 = num(n3_90458->v); n3_90458->v = Value((t221162 + 1.0)); t221162; })), Value(t221163)); t221163; });
(void)({ const double t221165 = k_90471; put(v_90457, Value(({ const double t221164 = num(n3_90458->v); n3_90458->v = Value((t221164 + 1.0)); t221164; })), Value(t221165)); t221165; });
}
}
return undefined;
}
// round 132669
Value w15460(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_90725 = c[0]; 
double a2_90726 = (num(get(G.WC_1083, NM(95), SITE(138946))) - 0.3); Value b_90727 = add(get(G.WC_1083, NM(96), SITE(138947)), Value(0.3)); double F6_90728 = (num(get(G.WC_1083, NM(108), SITE(138948))) - 0.4);
if ((((!equal(get(get(self, NM(53), SITE(138949)), NM(56), SITE(138950)), TX(41)) || less(({ const Value t221724[] = {get(q2_90725, NM(7), SITE(138951)), get(q2_90725, NM(2553), SITE(138952))}; call(G.max11_4038, undefined, t221724, uint32_t(2)); }), Value(a2_90726), 2)) || less(({ const Value t221725[] = {get(q2_90725, NM(7), SITE(138953)), get(q2_90725, NM(2553), SITE(138954))}; call(G.min11_4037, undefined, t221725, uint32_t(2)); }), b_90727, 3)) || less(({ const Value t221726[] = {get(q2_90725, NM(112), SITE(138955)), get(q2_90725, NM(504), SITE(138956))}; call(G.max11_4038, undefined, t221726, uint32_t(2)); }), Value(F6_90728), 2))) {
return listed({get(q2_90725, NM(2553), SITE(138957)), get(q2_90725, NM(504), SITE(138958))});
}
return (less(get(q2_90725, NM(112), SITE(138961)), Value((F6_90728 + 0.02)), 1) ? listed({get(q2_90725, NM(7), SITE(138959)), Value(F6_90728)}) : listed({get(q2_90725, NM(2553), SITE(138960)), Value(F6_90728)}));
}
// lights 134588
Value w15621(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near13_91684 = c[0]; Value K_91685 = c[1]; Value L3_91686 = c[2]; Value s2_91687 = c[3]; Value time_91688 = c[4]; 
Value dark5_91689 = get(L3_91686, NM(203), SITE(141511)); Value T4_91690 = get(self, NM(1432), SITE(141512));
for (Walk t224539(near13_91684); t224539.next();) { Value q2_91691 = t224539.now();
{
Value O2_91692 = listed({get(q2_91691, NM(7), SITE(141513)), get(q2_91691, NM(8), SITE(141514)), get(q2_91691, NM(108), SITE(141515))});
Value Q0_91694 = null;
for (Walk t224540(get(q2_91691, NM(258), SITE(141516))); t224540.next();) { Value l_91696 = t224540.now();
{
Value on13_91697 = (truthy(get(l_91696, NM(1681), SITE(141517))) ? Value(1.0) : ({ const Value t224541[] = {dark5_91689, Value(0.25), Value(0.6)}; call(G.ease_223, undefined, t224541, uint32_t(3)); }));
if (less(on13_91697, Value(0.02), 0)) {
continue;
}
(void)({ const Value t224542 = self; ({ const Value t224543[] = {f15622(get(l_91696, NM(221), SITE(141518)), O2_91692), get(l_91696, NM(126), SITE(141519)), get(l_91696, NM(128), SITE(141520)), Value((num(get(l_91696, NM(95), SITE(141521))) * num(on13_91697)))}; invoke(t224542, NM(259), SITE(141522), t224543, uint32_t(4)); }); });
if (truthy(get(self, NM(824), SITE(141523)))) {
(void)({ const Value t224544 = self; ({ const Value t224545[] = {f15622(get(l_91696, NM(221), SITE(141524)), O2_91692), Value(Jmin(0.34, (num(get(l_91696, NM(126), SITE(141525))) * 0.3))), get(l_91696, NM(128), SITE(141526)), Value(((num(get(l_91696, NM(95), SITE(141527))) * num(on13_91697)) * 0.75)), get(self, NM(824), SITE(141528))}; invoke(t224544, NM(1457), SITE(141529), t224545, uint32_t(5)); }); });
}
if (truthy(get(l_91696, NM(1676), SITE(141530)))) {
{
Value S37_91698 = ({ Value t224546 = Q0_91694; if (!truthy(t224546)) { t224546 = ({ const Value t224547 = T4_91690; ({ const Value t224548[] = {get(q2_91691, NM(77), SITE(141531)), Value(object())}; invoke(t224547, NM(53), SITE(141532), t224548, uint32_t(2)); }); }); Q0_91694 = t224546; } t224546; }); Value sl_91699 = ({ const Value t224550 = l_91696; Value t224549 = get(t224550, NM(639), SITE(141533)); if (!truthy(t224549)) { t224549 = ({ const Value t224551 = Value(function(w15623, "", 0, {l_91696, S37_91698, T4_91690, q2_91691}, 2)); call(t224551, undefined, nullptr, uint32_t(0)); }); set(t224550, NM(639), t224549, SITE(141534)); } t224549; }); Value y_91700 = f15622(get(l_91696, NM(1676), SITE(141535)), O2_91692);
(void)({ const Value t224552 = y_91700; const Value t224553 = Value(1.0); const Value t224554 = element(t224552, t224553); const Value t224555 = add(t224554, Value(0.05)); put(t224552, t224553, t224555); t224555; });
(void)({ const Value t224556 = self; ({ const Value t224557[] = {y_91700, Value((truthy(get(l_91696, NM(3123), SITE(141536))) ? 4.6 : 9.0)), get(l_91696, NM(128), SITE(141537)), Value((num(({ const Value t224558 = get(l_91696, NM(3123), SITE(141538)); !t224558.none() ? t224558 : Value(0.34); })) * num(on13_91697))), sl_91699}; invoke(t224556, NM(826), SITE(141539), t224557, uint32_t(5)); }); });
if (truthy(get(l_91696, NM(266), SITE(141540)))) {
(void)({ const Value t224559 = self; ({ const Value t224560[] = {f15622(get(l_91696, NM(221), SITE(141541)), O2_91692), y_91700, get(l_91696, NM(128), SITE(141542)), on13_91697}; invoke(t224559, NM(1026), SITE(141543), t224560, uint32_t(4)); }); });
}
}
}
}
}
for (Walk t224561(get(q2_91691, NM(881), SITE(141544))); t224561.next();) { Value p_91704 = t224561.now();
if ((less(get(K_91685, NM(1314), SITE(141545)), Value(0.1), 1) && less(dark5_91689, Value(0.2), 1))) {
{
Value e_91705 = f15622(get(p_91704, NM(221), SITE(141546)), O2_91692); double d_91706 = ({ double t224564 = ({ Value t224562 = element(e_91705, 0.0); (num(t224562) - num(element(get(self, NM(805), SITE(141547)), 0.0))); }); Jhypot(t224564, ({ Value t224563 = element(e_91705, 2.0); (num(t224563) - num(element(get(self, NM(805), SITE(141548)), 2.0))); })); });
if (((d_91706 > 8.0) && (d_91706 < 260.0))) {
{
double a2_91707 = ({ double t224567 = ({ double t224565 = (0.9 * num(dark5_91689)); (t224565 * num(get(K_91685, NM(1314), SITE(141549)))); }); (t224567 * (1.0 - num(({ const Value t224566[] = {Value(d_91706), Value(120.0), Value(260.0)}; call(G.ease_223, undefined, t224566, uint32_t(3)); })))); });
(void)({ const Value t224568 = self; ({ const Value t224569[] = {e_91705, Value((0.16 + (d_91706 * 0.0028))), listed({Value(1.0), Value(0.96), Value(0.88)}), Value(a2_91707)}; invoke(t224568, NM(826), SITE(141550), t224569, uint32_t(4)); }); });
if (truthy(get(self, NM(824), SITE(141551)))) {
(void)({ const Value t224570 = self; ({ const Value t224571[] = {e_91705, Value((0.05 + (d_91706 * 0.0008))), listed({Value(1.0), Value(0.96), Value(0.88)}), Value((a2_91707 * 0.6)), get(self, NM(824), SITE(141552))}; invoke(t224570, NM(1457), SITE(141553), t224571, uint32_t(5)); }); });
}
}
}
}
}
}
for (Walk t224572(({ const Value t224573 = get(q2_91691, NM(3188), SITE(141554)); truthy(t224573) ? t224573 : Value(array()); })); t224572.next();) { Value m3_91708 = t224572.now();
{
Value n3_91709 = ({ const Value t224579 = ({ Value t224575; t224575 = ({ const Value t224576 = get(self, NM(4), SITE(141555)); const Value t224577 = get(t224576, NM(1654), SITE(141556)); if (t224577.none()) goto L224574; ({ const Value t224578[] = {get(m3_91708, NM(77), SITE(141557))}; call(t224577, t224576, t224578, uint32_t(1)); }); }); L224574: t224575; }); !t224579.none() ? t224579 : Value(0.0); });
(void)({ const Value t224580 = self; ({ const Value t224581[] = {f15622(element(get(m3_91708, NM(221), SITE(141558)), n3_91709), O2_91692), Value(0.55), ({ Value t224582 = listed({listed({Value(1.0), Value(0.22), Value(0.16)}), listed({Value(1.0), Value(0.7), Value(0.2)}), listed({Value(0.25), Value(1.0), Value(0.55)})}); element(t224582, (equal(n3_91709, Value(2.0)) ? 0.0 : (equal(n3_91709, Value(1.0)) ? 1.0 : 2.0))); }), Value(0.95)}; invoke(t224580, NM(259), SITE(141559), t224581, uint32_t(4)); }); });
}
}
}
}
(void)({ s2_91687; undefined; });
(void)({ time_91688; undefined; });
return undefined;
}
// function 134759
Value w15640(const Call& c) { (void)c;     Value a2_91849 = c[0]; Value b_91850 = c[1]; 
return Value(({ Value t224899 = element(a2_91849, 0.0); (num(t224899) - num(element(b_91850, 0.0))); }));
}
// function 134947
Value w15673(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t225189 = listOf(c[0]); Value u_92028 = element(t225189, 0.0); Value v_92029 = element(t225189, 1.0); Value c2_92030 = element(t225189, 2.0); 
return listed({Value((num(u_92028) * num(get(self, NM(77), SITE(141975))))), v_92029, c2_92030});
}
// hand 137651
Value w15891(const Call& c) { Globals& G = *now_; (void)c;     Value o_92923 = c[0]; Value s2_92924 = c[1]; Value n3_92925 = c[2]; 
Value q2_92926 = element(G.SPOTS_4239, n3_92925);
(void)({ double t228358 = (9.0 + (num(s2_92924) * 2.0)); ({ const Value t228357 = element(q2_92926, 0.0); put(o_92923, Value(t228358), t228357); t228357; }); });
(void)({ double t228360 = (10.0 + (num(s2_92924) * 2.0)); ({ const Value t228359 = element(q2_92926, 1.0); put(o_92923, Value(t228360), t228359); t228359; }); });
return undefined;
}
// clip 138307
Value w15938(const Call& c) { (void)c;     Value x_93084 = c[0]; Value keys4_93085 = c[1]; Value first3_93086 = c[2]; 
return made(SHAPE(2192), {TX(13723), x_93084, keys4_93085, get(element(keys4_93085, (num(lengthOf(keys4_93085, SITE(144180))) - 1.0)), NM(122), SITE(144181)), first3_93086});
}
// reset 138410
Value w15949(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t228901 = self; invoke(t228901, NM(178), SITE(144297), nullptr, uint32_t(0)); });
(void)({ const double t228902 = 0.0; set(get(self, NM(129), SITE(144298)), NM(54), Value(t228902), SITE(144299)); t228902; });
(void)({ const Value t228911 = ({ const Value t228910 = ({ const Value t228909 = ({ const Value t228908 = ({ const Value t228907 = ({ const Value t228906 = ({ const Value t228905 = ({ const Value t228904 = ({ const Value t228903 = null; set(self, NM(698), t228903, SITE(144300)); t228903; }); set(self, NM(1658), t228904, SITE(144301)); t228904; }); set(self, NM(2094), t228905, SITE(144302)); t228905; }); set(self, NM(2857), t228906, SITE(144303)); t228906; }); set(self, NM(2070), t228907, SITE(144304)); t228907; }); set(self, NM(82), t228908, SITE(144305)); t228908; }); set(self, NM(2020), t228909, SITE(144306)); t228909; }); set(self, NM(1772), t228910, SITE(144307)); t228910; }); set(self, NM(1981), t228911, SITE(144308)); t228911; });
(void)({ const double t228912 = (-1.0); set(self, NM(3420), Value(t228912), SITE(144309)); t228912; });
(void)({ const double t228932 = ({ const double t228931 = ({ const double t228930 = ({ const double t228929 = ({ const double t228928 = ({ const double t228927 = ({ const double t228926 = ({ const double t228925 = ({ const double t228924 = ({ const double t228923 = ({ const double t228922 = ({ const double t228921 = ({ const double t228920 = ({ const double t228919 = ({ const double t228918 = ({ const double t228917 = ({ const double t228916 = ({ const double t228915 = ({ const double t228914 = ({ const double t228913 = 0.0; set(self, NM(479), Value(t228913), SITE(144310)); t228913; }); set(self, NM(3421), Value(t228914), SITE(144311)); t228914; }); set(self, NM(3422), Value(t228915), SITE(144312)); t228915; }); set(self, NM(3423), Value(t228916), SITE(144313)); t228916; }); set(self, NM(911), Value(t228917), SITE(144314)); t228917; }); set(self, NM(237), Value(t228918), SITE(144315)); t228918; }); set(self, NM(3424), Value(t228919), SITE(144316)); t228919; }); set(self, NM(1279), Value(t228920), SITE(144317)); t228920; }); set(self, NM(3425), Value(t228921), SITE(144318)); t228921; }); set(self, NM(3426), Value(t228922), SITE(144319)); t228922; }); set(self, NM(3427), Value(t228923), SITE(144320)); t228923; }); set(self, NM(3428), Value(t228924), SITE(144321)); t228924; }); set(self, NM(202), Value(t228925), SITE(144322)); t228925; }); set(self, NM(3429), Value(t228926), SITE(144323)); t228926; }); set(self, NM(1206), Value(t228927), SITE(144324)); t228927; }); set(self, NM(2240), Value(t228928), SITE(144325)); t228928; }); set(self, NM(3430), Value(t228929), SITE(144326)); t228929; }); set(self, NM(1318), Value(t228930), SITE(144327)); t228930; }); set(self, NM(3431), Value(t228931), SITE(144328)); t228931; }); set(self, NM(2195), Value(t228932), SITE(144329)); t228932; });
(void)({ const double t228934 = ({ const double t228933 = (-1.0); set(self, NM(1122), Value(t228933), SITE(144330)); t228933; }); set(self, NM(35), Value(t228934), SITE(144331)); t228934; });
(void)({ const double t228935 = 0.0; set(self, NM(945), Value(t228935), SITE(144332)); t228935; });
(void)({ const bool t228936 = false; set(self, NM(1407), Value(t228936), SITE(144333)); t228936; });
(void)({ const bool t228941 = ({ const bool t228940 = ({ const bool t228939 = ({ const bool t228938 = ({ const bool t228937 = false; set(self, NM(371), Value(t228937), SITE(144334)); t228937; }); set(self, NM(2007), Value(t228938), SITE(144335)); t228938; }); set(self, NM(2006), Value(t228939), SITE(144336)); t228939; }); set(self, NM(2341), Value(t228940), SITE(144337)); t228940; }); set(self, NM(350), Value(t228941), SITE(144338)); t228941; });
(void)({ const bool t228942 = true; set(self, NM(3432), Value(t228942), SITE(144339)); t228942; });
(void)({ const double t228943 = 99.0; set(self, NM(3433), Value(t228943), SITE(144340)); t228943; });
(void)({ const double t228948 = ({ const double t228947 = ({ const double t228946 = ({ const double t228945 = ({ const double t228944 = (-1.0); set(self, NM(3434), Value(t228944), SITE(144341)); t228944; }); set(self, NM(1810), Value(t228945), SITE(144342)); t228945; }); set(self, NM(3435), Value(t228946), SITE(144343)); t228946; }); set(self, NM(3436), Value(t228947), SITE(144344)); t228947; }); set(self, NM(3437), Value(t228948), SITE(144345)); t228948; });
Value p_93124 = get(self, NM(2409), SITE(144346));
(void)({ const double t228958 = ({ const double t228957 = ({ const double t228956 = ({ const double t228955 = ({ const double t228954 = ({ const double t228953 = ({ const double t228952 = ({ const double t228951 = ({ const double t228950 = ({ const double t228949 = 0.0; set(p_93124, NM(819), Value(t228949), SITE(144347)); t228949; }); set(p_93124, NM(2216), Value(t228950), SITE(144348)); t228950; }); set(p_93124, NM(3415), Value(t228951), SITE(144349)); t228951; }); set(p_93124, NM(3438), Value(t228952), SITE(144350)); t228952; }); set(p_93124, NM(1087), Value(t228953), SITE(144351)); t228953; }); set(p_93124, NM(645), Value(t228954), SITE(144352)); t228954; }); set(p_93124, NM(3439), Value(t228955), SITE(144353)); t228955; }); set(p_93124, NM(3414), Value(t228956), SITE(144354)); t228956; }); set(p_93124, NM(3440), Value(t228957), SITE(144355)); t228957; }); set(p_93124, NM(169), Value(t228958), SITE(144356)); t228958; });
(void)({ const bool t228959 = true; set(p_93124, NM(1102), Value(t228959), SITE(144357)); t228959; });
return undefined;
}
// skip 138427
Value w15950(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t228960 = self; invoke(t228960, NM(3080), SITE(144358), nullptr, uint32_t(0)); });
Value c2_93125 = get(self, NM(1343), SITE(144359));
(void)({ const double t228961 = 1.0; set(c2_93125, NM(1340), Value(t228961), SITE(144360)); t228961; });
(void)({ const double t228962 = 0.36; set(c2_93125, NM(53), Value(t228962), SITE(144361)); t228962; });
(void)({ const double t228963 = 0.0; set(c2_93125, NM(854), Value(t228963), SITE(144362)); t228963; });
(void)({ const Value t228964 = get(self, NM(532), SITE(144363)); set(c2_93125, NM(3413), t228964, SITE(144364)); t228964; });
return undefined;
}
// long 141834
Value w16192(const Call& c) { Globals& G = *now_; (void)c;     Value i_94856 = c[0]; 
return Value(({ const double t234276 = (num(({ Value t234274; t234274 = ({ const Value t234275 = element(G.BOOK_4309, i_94856); if (t234275.none()) goto L234273; get(t234275, NM(151), SITE(149195)); }); L234273: t234274; })) / 1000.0); truthy(t234276) ? t234276 : 0.0; }));
}
// function 141850
Value w16202(const Call& c) { (void)c;     Value c2_94866 = c[0]; 
return Value(equal(get(get(c2_94866, NM(1169), SITE(149212)), NM(3535), SITE(149213)), Value(12.0)));
}
// h 142043
Value w16237(const Call& c) { (void)c;     Value s2_94914 = c[0]; 
return ({ const Value t234453 = Value(toStr(s2_94914)); ({ const Value t234454[] = {regex(TX(13829), "g"), Value(function(w16238, "", 1, {}, 2))}; invoke(t234453, NM(1536), SITE(149339), t234454, uint32_t(2)); }); });
}
// function 142043
Value w16238(const Call& c) { (void)c;     Value c2_94915 = c[0]; 
return glue({TX(13830), ({ const Value t234455 = c2_94915; ({ const Value t234456[] = {Value(0.0)}; invoke(t234455, NM(150), SITE(149340), t234456, uint32_t(1)); }); }), TX(1387)});
}
// alarmed 142985
Value w16326(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t235420 = get(self, NM(939), SITE(150307)); ({ const Value t235419 = ({ Value t235418 = add(get(self, NM(122), SITE(150305)), Value(4.0)); add(t235418, Value((3.0 * num(({ const Value t235417 = self; invoke(t235417, NM(1269), SITE(150306), nullptr, uint32_t(0)); }))))); }); set(t235420, NM(3610), t235419, SITE(150308)); t235419; }); });
(void)({ const double t235421 = 0.0; set(get(self, NM(939), SITE(150309)), NM(3611), Value(t235421), SITE(150310)); t235421; });
return undefined;
}
// drop 143332
Value w16372(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_95310 = c[0]; Value t236068 = c[1]; if (t236068.undef()) t236068 = Value(0.4); Value s2_95311 = t236068; 
(void)({ const double t236070 = ({ Value t236069 = get(v_95310, NM(504), SITE(150940)); Jmin(num(t236069), num(add(get(self, NM(122), SITE(150941)), s2_95311))); }); set(v_95310, NM(504), Value(t236070), SITE(150942)); t236070; });
(void)({ const Value t236075 = ({ Arr* t236071 = array(2); spread(t236071, ({ const Value t236073 = ({ const Value t236072 = get(self, NM(961), SITE(150943)); truthy(t236072) ? t236072 : Value(array()); }); ({ const Value t236074[] = {Value(function(w16373, "", 1, {v_95310, self}, 2))}; invoke(t236073, NM(52), SITE(150944), t236074, uint32_t(1)); }); })); t236071->push(v_95310); Value{t236071}; }); set(self, NM(961), t236075, SITE(150945)); t236075; });
(void)({ Value t236077; t236077 = ({ const Value t236078 = self; const Value t236079 = get(t236078, NM(1912), SITE(150946)); if (t236079.none()) goto L236076; ({ const Value t236080[] = {made(SHAPE(2281), {get(self, NM(122), SITE(150947)), get(v_95310, NM(49), SITE(150948)), s2_95311})}; call(t236079, t236078, t236080, uint32_t(1)); }); }); L236076: t236077; });
Value g_95312 = get(v_95310, NM(627), SITE(150949));
if (truthy(g_95312)) {
{
Value c2_95315 = get(self, NM(1991), SITE(150950)); Value a2_95316 = get(c2_95315, NM(3623), SITE(150951));
{ try {
(void)({ const Value t236082 = get(g_95312, NM(627), SITE(150952)); ({ const Value t236083[] = {a2_95316}; invoke(t236082, NM(3624), SITE(150953), t236083, uint32_t(1)); }); });
(void)({ const Value t236084 = get(g_95312, NM(627), SITE(150954)); ({ const Value t236085[] = {Value(0.0), a2_95316, Value((num(s2_95311) / 4.0))}; invoke(t236084, NM(3625), SITE(150955), t236085, uint32_t(3)); }); });
(void)({ const Value t236086 = get(v_95310, NM(845), SITE(150956)); ({ const Value t236087[] = {add(a2_95316, Value((num(s2_95311) * 1.2)))}; invoke(t236086, NM(944), SITE(150957), t236087, uint32_t(1)); }); });
}
 catch (Thrown& t236081) { (void)t236081; 
} }
}
} else {
(void)({ const bool t236088 = true; set(v_95310, NM(2131), Value(t236088), SITE(150958)); t236088; });
}
Value i_95313 = ({ const Value t236089 = get(self, NM(1358), SITE(150959)); ({ const Value t236090[] = {v_95310}; invoke(t236089, NM(357), SITE(150960), t236090, uint32_t(1)); }); });
if (less(i_95313, Value(0.0), 3)) {
(void)({ const Value t236091 = get(self, NM(1358), SITE(150961)); ({ const Value t236092[] = {i_95313, Value(1.0)}; invoke(t236091, NM(318), SITE(150962), t236092, uint32_t(2)); }); });
}
return undefined;
}
// function 143484
Value w16395(const Call& c) { (void)c;      
return null;
}
// function 143674
Value w16430(const Call& c) { (void)c;     Value e_95460 = c[0]; 
return Value((({ Value t236685 = ({ const Value t236681 = get(e_95460, NM(1619), SITE(151485)); truthy(t236681) ? t236681 : ({ const Value t236679 = e_95460; ({ const Value t236680[] = {TX(57)}; invoke(t236679, NM(53), SITE(151486), t236680, uint32_t(1)); }); }); }); (num(t236685) * num(({ Value t236684 = ({ Value t236683 = ({ Value t236682 = get(e_95460, NM(3662), SITE(151487)); add(t236682, get(e_95460, NM(3661), SITE(151488))); }); add(t236683, Value((0.3 * num(get(e_95460, NM(263), SITE(151489)))))); }); add(t236684, Value((0.3 * num(get(e_95460, NM(326), SITE(151490)))))); }))); }) * 0.35));
}
// function 143762
Value w16512(const Call& c) { Globals& G = *now_; (void)c;     Value e_95542 = c[0]; 
return Value((({ Value t237267 = ({ Value t237264 = ({ const Value t237261[] = {e_95542, TX(8205)}; call(G.at12_4388, undefined, t237261, uint32_t(2)); }); add(t237264, Value((0.7 * num(({ const Value t237262 = e_95542; ({ const Value t237263[] = {TX(8153)}; invoke(t237262, NM(53), SITE(151772), t237263, uint32_t(1)); }); }))))); }); (num(t237267) * num(({ const Value t237265 = e_95542; ({ const Value t237266[] = {Value(0.0), Value(6.0)}; invoke(t237265, NM(377), SITE(151773), t237266, uint32_t(2)); }); }))); }) * 0.6));
}
// function 143792
Value w16539(const Call& c) { Globals& G = *now_; (void)c;     Value e_95569 = c[0]; 
return Value((({ Value t237463 = (equal(get(e_95569, NM(78), SITE(151865)), TX(35)) ? Value(({ Value t237454 = ({ const Value t237450 = e_95569; ({ const Value t237451[] = {TX(205), TX(1799)}; invoke(t237450, NM(53), SITE(151859), t237451, uint32_t(2)); }); }); (num(t237454) * num(({ const Value t237452 = e_95569; ({ const Value t237453[] = {Value(140.0), Value(225.0)}; invoke(t237452, NM(395), SITE(151860), t237453, uint32_t(2)); }); }))); })) : (equal(get(e_95569, NM(78), SITE(151864)), TX(653)) ? Value(({ Value t237459 = ({ const Value t237455 = e_95569; ({ const Value t237456[] = {TX(3334)}; invoke(t237455, NM(53), SITE(151861), t237456, uint32_t(1)); }); }); (num(t237459) * num(({ const Value t237457 = e_95569; ({ const Value t237458[] = {Value(170.0), Value(280.0)}; invoke(t237457, NM(395), SITE(151862), t237458, uint32_t(2)); }); }))); })) : (equal(get(e_95569, NM(78), SITE(151863)), TX(53)) ? ({ const Value t237460[] = {e_95569, TX(14022), TX(14023), TX(14029)}; call(G.at12_4388, undefined, t237460, uint32_t(4)); }) : ({ const Value t237461[] = {e_95569, TX(810), TX(1909), TX(7712), TX(6713)}; call(G.at12_4388, undefined, t237461, uint32_t(5)); })))); (num(t237463) * num(({ const Value t237462[] = {e_95569, Value(1.8), Value(4.0)}; call(G.airy_4393, undefined, t237462, uint32_t(3)); }))); }) * 0.7));
}
// function 143811
Value w16557(const Call& c) { Globals& G = *now_; (void)c;     Value e_95587 = c[0]; 
return Value((({ double t237637 = ({ double t237635 = ({ double t237632 = ({ Value t237630 = ({ const Value t237626 = e_95587; ({ const Value t237627[] = {TX(205)}; invoke(t237626, NM(53), SITE(151929), t237627, uint32_t(1)); }); }); (num(t237630) * (truthy(({ const Value t237628 = e_95587; ({ const Value t237629[] = {TX(155)}; invoke(t237628, NM(53), SITE(151930), t237629, uint32_t(1)); }); })) ? 0.4 : 1.0)); }); (t237632 * num(({ const Value t237631[] = {e_95587, Value(10.5), Value(21.8)}; call(G.hours_4389, undefined, t237631, uint32_t(3)); }))); }); (t237635 * num(({ const Value t237633 = e_95587; ({ const Value t237634[] = {Value(186.0), Value(238.0), Value(6.0)}; invoke(t237633, NM(395), SITE(151931), t237634, uint32_t(3)); }); }))); }); (t237637 * num(({ const Value t237636[] = {get(e_95587, NM(104), SITE(151932)), Value(15.0), Value(20.0)}; call(G.up3_4386, undefined, t237636, uint32_t(3)); }))); }) * 0.6));
}
// function 143964
Value w16650(const Call& c) { (void)c;     Value e_95688 = c[0]; 
return Value((({ double t238121 = ({ Value t238118 = ({ const Value t238114 = e_95688; ({ const Value t238115[] = {TX(205), TX(1799), TX(1854)}; invoke(t238114, NM(53), SITE(152157), t238115, uint32_t(3)); }); }); (num(t238118) * num(({ const Value t238116 = e_95688; ({ const Value t238117[] = {Value(8.0), Value(18.0)}; invoke(t238116, NM(377), SITE(152158), t238117, uint32_t(2)); }); }))); }); (t238121 * num(({ const Value t238119 = e_95688; ({ const Value t238120[] = {Value(50.0), Value(270.0)}; invoke(t238119, NM(395), SITE(152159), t238120, uint32_t(2)); }); }))); }) * 0.45));
}
// function 143976
Value w16662(const Call& c) { (void)c;     Value e_95700 = c[0]; 
return Value((({ Value t238205 = ({ Value t238202 = ({ Value t238199 = ({ const Value t238195 = e_95700; ({ const Value t238196[] = {TX(14006), TX(1761)}; invoke(t238195, NM(53), SITE(152199), t238196, uint32_t(2)); }); }); add(t238199, Value((0.5 * num(({ const Value t238197 = e_95700; ({ const Value t238198[] = {TX(191), TX(1829), TX(14007)}; invoke(t238197, NM(53), SITE(152200), t238198, uint32_t(3)); }); }))))); }); add(t238202, Value((equal(get(e_95700, NM(78), SITE(152202)), TX(35)) ? (0.12 * num(({ const Value t238200 = e_95700; ({ const Value t238201[] = {TX(1854)}; invoke(t238200, NM(53), SITE(152201), t238201, uint32_t(1)); }); }))) : 0.0))); }); (num(t238205) * num(({ const Value t238203 = e_95700; ({ const Value t238204[] = {Value((-1.0)), Value(4.0)}; invoke(t238203, NM(377), SITE(152203), t238204, uint32_t(2)); }); }))); }) * 0.8));
}
// function 143979
Value w16665(const Call& c) { (void)c;     Value e_95703 = c[0]; 
return Value((({ double t238232 = ({ double t238229 = ({ Value t238226 = ({ const Value t238224 = e_95703; ({ const Value t238225[] = {TX(1854), TX(14006)}; invoke(t238224, NM(53), SITE(152215), t238225, uint32_t(2)); }); }); (num(t238226) * (equal(get(e_95703, NM(78), SITE(152216)), TX(42)) ? 1.0 : 0.5)); }); (t238229 * num(({ Value t238228 = ({ Value t238227 = get(e_95703, NM(326), SITE(152217)); add(t238227, get(e_95703, NM(3662), SITE(152218))); }); add(t238228, get(e_95703, NM(3661), SITE(152219))); }))); }); (t238232 * num(({ const Value t238230 = e_95703; ({ const Value t238231[] = {Value(255.0), Value(287.0), Value(7.0)}; invoke(t238230, NM(395), SITE(152220), t238231, uint32_t(3)); }); }))); }) * 2.0));
}
// function 143983
Value w16669(const Call& c) { (void)c;     Value e_95707 = c[0]; 
return Value(({ double t238268 = ({ double t238267 = ({ Value t238264 = ({ const Value t238260 = e_95707; ({ const Value t238261[] = {TX(205), TX(1799), TX(14000)}; invoke(t238260, NM(53), SITE(152236), t238261, uint32_t(3)); }); }); (num(t238264) * num(({ const Value t238262 = e_95707; ({ const Value t238263[] = {Value(3.0), Value(8.0)}; invoke(t238262, NM(377), SITE(152237), t238263, uint32_t(2)); }); }))); }); (t238267 * num(({ const Value t238265 = e_95707; ({ const Value t238266[] = {Value(65.0), Value(310.0)}; invoke(t238265, NM(395), SITE(152238), t238266, uint32_t(2)); }); }))); }); (t238268 * (truthy(get(e_95707, NM(3664), SITE(152239))) ? 0.05 : 0.4)); }));
}
// function 144080
Value w16762(const Call& c) { Globals& G = *now_; (void)c;     Value e_95800 = c[0]; 
return Value(({ double t238907 = ({ double t238904 = ({ Value t238901 = ({ const Value t238898 = e_95800; ({ const Value t238899[] = {Value(150.0), Value(262.0)}; invoke(t238898, NM(395), SITE(152593), t238899, uint32_t(2)); }); }); (num(t238901) * num(({ const Value t238900[] = {get(e_95800, NM(104), SITE(152594)), Value(26.0), Value(32.0)}; call(G.up4_4408, undefined, t238900, uint32_t(3)); }))); }); (t238904 * num(({ const Value t238902 = e_95800; ({ const Value t238903[] = {Value(12.0), Value(25.0)}; invoke(t238902, NM(377), SITE(152595), t238903, uint32_t(2)); }); }))); }); (t238907 * num(({ const Value t238905 = e_95800; ({ const Value t238906[] = {TX(14007), TX(191)}; invoke(t238905, NM(53), SITE(152596), t238906, uint32_t(2)); }); }))); }));
}
// function 144335
Value w16814(const Call& c) { (void)c;   const Value g_95935 = c.fn->held_()[0];  Value r4_95936 = c[0]; 
return Value(equal(get(r4_95936, NM(909), SITE(153115)), g_95935));
}
// scare 144447
Value w16828(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_95987 = c[0]; Value b_95988 = c[1]; Value t239728 = c[2]; if (t239728.undef()) t239728 = Value(1.0); Value k_95989 = t239728; 
(void)({ const Value t239730 = ({ Value t239729 = get(self, NM(122), SITE(153313)); add(t239729, Value((num(a2_95987) * num(k_95989)))); }); set(self, NM(2818), t239730, SITE(153314)); t239730; });
for (Walk t239731(get(self, NM(790), SITE(153315))); t239731.next();) { Value r_95990 = t239731.now();
{
double s2_95991 = (num(({ const Value t239732 = get(element(get(r_95990, NM(2205), SITE(153316)), 7.0), NM(3685), SITE(153317)); truthy(t239732) ? t239732 : Value(0.0); })) * num(k_95989));
if (!truthy(s2_95991)) {
continue;
}
double d_95992 = ({ double t239734 = ({ Value t239733 = get(r_95990, NM(7), SITE(153318)); (num(t239733) - num(get(self, NM(1754), SITE(153319)))); }); Jhypot(t239734, num(get(r_95990, NM(108), SITE(153320)))); }); Value near13_95993 = ({ const Value t239735[] = {Value((1.25 - (d_95992 / 520.0)))}; call(G.lim4_4407, undefined, t239735, uint32_t(1)); });
if (less(near13_95993, Value(0.0), 2)) {
continue;
}
if (truthy(({ const Value t239737 = get(r_95990, NM(1357), SITE(153321)); !truthy(t239737) ? t239737 : Value(({ Value t239736 = get(get(r_95990, NM(1357), SITE(153322)), NM(504), SITE(153323)); less(t239736, get(self, NM(122), SITE(153324)), 1); })); }))) {
(void)({ const Value t239738 = get(self, NM(112), SITE(153325)); ({ const Value t239739[] = {get(r_95990, NM(1357), SITE(153326)), Value((0.25 + (0.5 * num(({ const Value t239740 = self; invoke(t239740, NM(1269), SITE(153327), nullptr, uint32_t(0)); })))))}; invoke(t239738, NM(944), SITE(153328), t239739, uint32_t(2)); }); });
}
(void)({ const double t239741 = 0.0; set(r_95990, NM(115), Value(t239741), SITE(153329)); t239741; });
(void)({ const double t239747 = ({ Value t239746 = get(r_95990, NM(494), SITE(153330)); Jmax(num(t239746), num(add(({ Value t239745 = get(self, NM(122), SITE(153331)); add(t239745, Value(({ double t239744 = (num(near13_95993) * s2_95991); (t239744 * num(add(a2_95987, Value(({ double t239743 = (num(b_95988) - num(a2_95987)); (t239743 * num(({ const Value t239742 = self; invoke(t239742, NM(1269), SITE(153332), nullptr, uint32_t(0)); }))); }))))); }))); }), Value(3.0)))); }); set(r_95990, NM(494), Value(t239747), SITE(153333)); t239747; });
}
}
return undefined;
}
// clock 144479
Value w16835(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_96004 = c[0]; 
Value e_96005 = get(self, NM(216), SITE(153365)); Value h4_96006 = get(o_96004, NM(102), SITE(153366));
if ((looseEqual(h4_96006, null) || !(equal(get(e_96005, NM(78), SITE(153367)), TX(35)) || equal(get(e_96005, NM(78), SITE(153368)), TX(42))))) {
return undefined;
}
double q2_96007 = std::floor(((num(h4_96006) * 4.0) + 0.000001));
if ((equal(get(self, NM(1646), SITE(153369)), null) || (std::fabs((q2_96007 - num(get(self, NM(1646), SITE(153370))))) > 1.0))) {
{
(void)({ const double t239782 = q2_96007; set(self, NM(1646), Value(t239782), SITE(153371)); t239782; });
return undefined;
}
}
if (equal(Value(q2_96007), get(self, NM(1646), SITE(153372)))) {
return undefined;
}
(void)({ const double t239783 = q2_96007; set(self, NM(1646), Value(t239783), SITE(153373)); t239783; });
if (truthy(({ const Value t239788 = ({ const bool t239785 = ({ Value t239784 = get(self, NM(122), SITE(153374)); less(t239784, get(self, NM(1338), SITE(153375)), 0); }); t239785 ? Value(t239785) : get(e_96005, NM(453), SITE(153376)); }); truthy(t239788) ? t239788 : Value(!truthy(lengthOf(({ const Value t239786 = self; ({ const Value t239787[] = {TX(4629)}; invoke(t239786, NM(3690), SITE(153377), t239787, uint32_t(1)); }); }), SITE(153378)))); }))) {
return undefined;
}
Value C5_96008 = element(({ const Value t239791 = ({ const Value t239789 = get(self, NM(86), SITE(153379)); ({ const Value t239790[] = {Value(function(w16836, "", 1, {self}, 2))}; invoke(t239789, NM(52), SITE(153380), t239790, uint32_t(1)); }); }); ({ const Value t239792[] = {Value(function(w16837, "", 2, {self}, 2))}; invoke(t239791, NM(67), SITE(153381), t239792, uint32_t(1)); }); }), 0.0);
if (!truthy(C5_96008)) {
return undefined;
}
double H6_96009 = Jmod((Jmod(std::floor((q2_96007 / 4.0)), 24.0) + 24.0), 24.0); double n3_96010 = Jmod((Jmod(q2_96007, 4.0) + 4.0), 4.0); bool sleep_96011 = (((H6_96009 >= 22.0) || (H6_96009 < 6.0)) && less(({ const Value t239793[] = {get(C5_96008, NM(106), SITE(153382)), Value(41.0)}; call(G.hash_224, undefined, t239793, uint32_t(2)); }), Value(0.55), 0));
if (sleep_96011) {
return undefined;
}
double pitch_96012 = (0.86 + (0.3 * num(({ const Value t239794[] = {get(C5_96008, NM(106), SITE(153383)), Value(40.0)}; call(G.hash_224, undefined, t239794, uint32_t(2)); })))); double hour_96013 = (truthy(n3_96010) ? 0.0 : ({ const double t239795 = Jmod(H6_96009, 12.0); truthy(t239795) ? t239795 : 12.0; })); double small11_96014 = ({ const double t239797 = n3_96010; truthy(t239797) ? t239797 : (less(({ const Value t239796[] = {get(C5_96008, NM(106), SITE(153384)), Value(42.0)}; call(G.hash_224, undefined, t239796, uint32_t(2)); }), Value(0.6), 0) ? 4.0 : 0.0); }); Value ring6_96015 = Value(function(w16838, "ring6", 4, {C5_96008, self}, 2)); Value own8_96016 = Value(function(w16840, "own8", 2, {C5_96008, self}, 2)); Value low9_96017 = ({ const Value t239798[] = {TX(4629), Value(46.0)}; call(own8_96016, undefined, t239798, uint32_t(2)); }); Value high4_96018 = ({ const Value t239800 = ({ const Value t239799[] = {TX(14068), Value(47.0)}; call(own8_96016, undefined, t239799, uint32_t(2)); }); truthy(t239800) ? t239800 : low9_96017; });
double w_96019 = 0.4;
{ double i_96033 = 0.0;
for (; (i_96033 < small11_96014); (i_96033 = (i_96033 + 1.0)), (void)(w_96019 = (w_96019 + 1.55))) {
(void)({ const Value t239802[] = {high4_96018, Value(w_96019), Value((pitch_96012 * 1.12)), Value(106.0)}; call(ring6_96015, undefined, t239802, uint32_t(4)); });
} }
if (truthy(small11_96014)) {
(void)(w_96019 = (w_96019 + 1.3));
}
double beat3_96020 = (2.1 + (0.7 * num(({ const Value t239803[] = {get(C5_96008, NM(106), SITE(153385)), Value(43.0)}; call(G.hash_224, undefined, t239803, uint32_t(2)); }))));
{ double i_96034 = 0.0;
for (; (i_96034 < hour_96013); (i_96034 = (i_96034 + 1.0)), (void)(w_96019 = ({ double t239805 = w_96019; (t239805 + (beat3_96020 + (0.02 * num(({ const Value t239804 = self; invoke(t239804, NM(1269), SITE(153386), nullptr, uint32_t(0)); }))))); }))) {
(void)({ const Value t239807[] = {low9_96017, Value(w_96019), Value(pitch_96012), Value(111.0)}; call(ring6_96015, undefined, t239807, uint32_t(4)); });
} }
(void)({ Value t239809; t239809 = ({ const Value t239810 = self; const Value t239811 = get(t239810, NM(1912), SITE(153387)); if (t239811.none()) goto L239808; ({ const Value t239812[] = {made(SHAPE(2295), {get(self, NM(122), SITE(153388)), Value(hour_96013), Value(small11_96014), h4_96006})}; call(t239811, t239810, t239812, uint32_t(1)); }); }); L239808: t239809; });
Value P14_96021 = ({ const Value t239813 = self; ({ const Value t239814[] = {TX(14069)}; invoke(t239813, NM(3690), SITE(153389), t239814, uint32_t(1)); }); }); Value feast_96022 = ({ const bool t239818 = !truthy(n3_96010); !t239818 ? Value(t239818) : ({ const bool t239817 = (((H6_96009 == 18.0) || (H6_96009 == 12.0)) && less(({ const Value t239815[] = {get(C5_96008, NM(106), SITE(153390)), Value(44.0)}; call(G.hash_224, undefined, t239815, uint32_t(2)); }), Value(0.75), 0)); t239817 ? Value(t239817) : ({ const Value t239816 = get(e_96005, NM(3664), SITE(153391)); !truthy(t239816) ? t239816 : Value((H6_96009 == 10.0)); }); }); });
if (truthy(({ const Value t239819 = lengthOf(P14_96021, SITE(153392)); !truthy(t239819) ? t239819 : feast_96022; }))) {
{
(void)(w_96019 = (w_96019 + 4.0));
{ double i_96035 = 0.0;
for (; (i_96035 < 3.0); (i_96035 = (i_96035 + 1.0))) {
{
Value k_96036 = element(P14_96021, ({ double t239823 = double(i32(({ Value t239822 = ({ const Value t239821[] = {get(C5_96008, NM(106), SITE(153393)), Value(45.0)}; call(G.hash_224, undefined, t239821, uint32_t(2)); }); (num(t239822) * num(lengthOf(P14_96021, SITE(153394)))); })) | i32(0.0)); Jmod(t239823, num(lengthOf(P14_96021, SITE(153395)))); }));
(void)({ const Value t239824[] = {k_96036, Value(w_96019), Value(pitch_96012), Value(108.0)}; call(ring6_96015, undefined, t239824, uint32_t(4)); });
(void)(w_96019 = ({ double t239827 = w_96019; (t239827 + ((num(({ const Value t239825 = get(self, NM(112), SITE(153396)); ({ const Value t239826[] = {k_96036}; invoke(t239825, NM(151), SITE(153397), t239826, uint32_t(1)); }); })) / pitch_96012) - 1.6)); }));
}
} }
}
}
(void)({ const Value t239829 = add(({ Value t239828 = get(self, NM(122), SITE(153398)); add(t239828, Value(w_96019)); }), Value(45.0)); set(self, NM(1338), t239829, SITE(153399)); t239829; });
return undefined;
}
// do 144494
Value w16839(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value k_96026 = c.fn->held_()[0]; const Value C5_96008 = c.fn->held_()[1]; const Value L3_96029 = c.fn->held_()[2]; const Value rate_96028 = c.fn->held_()[3];   
return ({ const Value t239841 = get(self, NM(112), SITE(153413)); ({ const Value t239842[] = {made(SHAPE(2296), {k_96026, TX(13986), get(C5_96008, NM(77), SITE(153414)), get(C5_96008, NM(108), SITE(153415)), Value(25.0), Value(({ Value t239846 = ({ const Value t239843 = self; ({ const Value t239844[] = {L3_96029, get(C5_96008, NM(77), SITE(153416)), get(C5_96008, NM(108), SITE(153417)), Value(25.0)}; invoke(t239843, NM(3689), SITE(153418), t239844, uint32_t(4)); }); }); (num(t239846) - (0.8 * num(({ const Value t239845 = self; invoke(t239845, NM(1269), SITE(153419), nullptr, uint32_t(0)); })))); })), rate_96028})}; invoke(t239841, NM(890), SITE(153420), t239842, uint32_t(1)); }); });
}
// credits 144857
Value w16877(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t240356 = ({ const Value t240354 = global(NM(50), SITE(153920)); ({ const Value t240355[] = {get(self, NM(3705), SITE(153921))}; invoke(t240354, NM(1296), SITE(153922), t240355, uint32_t(1)); }); }); ({ const Value t240357[] = {Value(function(w16878, "", 1, {}, 2))}; invoke(t240356, NM(16), SITE(153923), t240357, uint32_t(1)); }); });
}
// airs 145742
Value w16965(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_96556 = c[0]; 
Box* r_96557 = box(Value(271.0));

Value out10_96562 = Value(function(w16970, "out10", 1, {self}, 2));
Value air_96563 = f16967(7.0, Value(function(w16971, "", 2, {Value(reinterpret_cast<uint64_t>(r_96557), 0)}, 2)), c2_96556); Value dry6_96564 = f16967(11.3, Value(function(w16972, "", 2, {c2_96556, Value(reinterpret_cast<uint64_t>(r_96557), 0)}, 2)), c2_96556);
Value hi_96565 = f16968(TX(13997), 260.0, c2_96556); Value lo_96566 = f16968(TX(13996), 1150.0, c2_96556); Value split4_96567 = ({ const Value t241780 = c2_96556; ({ const Value t241781[] = {Value(2.0)}; invoke(t241780, NM(3750), SITE(155290), t241781, uint32_t(1)); }); }); Value join2_96568 = ({ const Value t241782 = c2_96556; ({ const Value t241783[] = {Value(2.0)}; invoke(t241782, NM(3640), SITE(155291), t241783, uint32_t(1)); }); }); Value l_96569 = f16969(c2_96556); Value R3_96570 = f16969(c2_96556);
(void)({ const Value t241784 = air_96563; ({ const Value t241785[] = {hi_96565}; invoke(t241784, NM(3633), SITE(155292), t241785, uint32_t(1)); }); });
(void)({ const Value t241786 = hi_96565; ({ const Value t241787[] = {lo_96566}; invoke(t241786, NM(3633), SITE(155293), t241787, uint32_t(1)); }); });
(void)({ const Value t241788 = lo_96566; ({ const Value t241789[] = {split4_96567}; invoke(t241788, NM(3633), SITE(155294), t241789, uint32_t(1)); }); });
(void)({ const Value t241790 = split4_96567; ({ const Value t241791[] = {l_96569, Value(0.0)}; invoke(t241790, NM(3633), SITE(155295), t241791, uint32_t(2)); }); });
(void)({ const Value t241792 = split4_96567; ({ const Value t241793[] = {R3_96570, Value(1.0)}; invoke(t241792, NM(3633), SITE(155296), t241793, uint32_t(2)); }); });
(void)({ const Value t241794 = l_96569; ({ const Value t241795[] = {join2_96568, Value(0.0), Value(0.0)}; invoke(t241794, NM(3633), SITE(155297), t241795, uint32_t(3)); }); });
(void)({ const Value t241796 = R3_96570; ({ const Value t241797[] = {join2_96568, Value(0.0), Value(1.0)}; invoke(t241796, NM(3633), SITE(155298), t241797, uint32_t(3)); }); });
(void)({ const Value t241798 = join2_96568; ({ const Value t241799[] = {get(self, NM(2151), SITE(155299))}; invoke(t241798, NM(3633), SITE(155300), t241799, uint32_t(1)); }); });
Value deep4_96571 = f16968(TX(13997), 42.0, c2_96556); Value deeper_96572 = f16968(TX(13996), 150.0, c2_96556); Value low9_96573 = ({ const Value t241800[] = {f16969(c2_96556)}; call(out10_96562, undefined, t241800, uint32_t(1)); });
(void)({ const Value t241801 = air_96563; ({ const Value t241802[] = {deep4_96571}; invoke(t241801, NM(3633), SITE(155301), t241802, uint32_t(1)); }); });
(void)({ const Value t241803 = deep4_96571; ({ const Value t241804[] = {deeper_96572}; invoke(t241803, NM(3633), SITE(155302), t241804, uint32_t(1)); }); });
(void)({ const Value t241805 = deeper_96572; ({ const Value t241806[] = {low9_96573}; invoke(t241805, NM(3633), SITE(155303), t241806, uint32_t(1)); }); });
Value top2_96574 = f16968(TX(13997), 1900.0, c2_96556); Value soft9_96575 = f16968(TX(13996), 6200.0, c2_96556); Value g_96576 = ({ const Value t241807[] = {f16969(c2_96556)}; call(out10_96562, undefined, t241807, uint32_t(1)); });
(void)({ const Value t241808 = dry6_96564; ({ const Value t241809[] = {top2_96574}; invoke(t241808, NM(3633), SITE(155304), t241809, uint32_t(1)); }); });
(void)({ const Value t241810 = top2_96574; ({ const Value t241811[] = {soft9_96575}; invoke(t241810, NM(3633), SITE(155305), t241811, uint32_t(1)); }); });
(void)({ const Value t241812 = soft9_96575; ({ const Value t241813[] = {g_96576}; invoke(t241812, NM(3633), SITE(155306), t241813, uint32_t(1)); }); });
return made(SHAPE(2345), {c2_96556, hi_96565, lo_96566, l_96569, R3_96570, low9_96573, g_96576});
}
// function 146465
Value w17101(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_96972 = c[0]; 
return ({ const Value t243023 = self; ({ const Value t243024[] = {k_96972}; invoke(t243023, NM(57), SITE(156319), t243024, uint32_t(1)); }); });
}
// site 147850
Value w17204(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t244842 = c[0]; if (t244842.undef()) t244842 = null; Value id_97535 = t244842; 
if (equal(({ const Value t244843 = get(self, NM(3773), SITE(157861)); !t244843.none() ? t244843 : null; }), id_97535)) {
return undefined;
}
(void)({ const Value t244844 = id_97535; set(self, NM(3773), t244844, SITE(157862)); t244844; });
(void)({ const Value t244845 = null; set(self, NM(119), t244845, SITE(157863)); t244845; });
return undefined;
}
// function 148233
Value w17268(const Call& c) { (void)c;     Value q2_97875 = c[0]; 
return lengthOf(get(q2_97875, NM(125), SITE(158562)), SITE(158563));
}
// d 149955
double f17430(Value m4_98709, bool mph_98635) { 
return (num(m4_98709) / (mph_98635 ? 1609.34 : 1000.0));
}
// wide_ 150005
Value f17433(Value q2_98730, Value x_98630) { 
return ({ double t248295 = (truthy(element(q2_98730, 3.0)) ? 16.0 : 0.0); add(Value(t248295), get(({ const Value t248293 = x_98630; ({ const Value t248294[] = {element(q2_98730, 1.0)}; invoke(t248293, NM(26), SITE(161578), t248294, uint32_t(1)); }); }), NM(27), SITE(161579))); });
}
// lasting 150739
Value w17523(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98981 = c[0]; Value dt_98982 = c[1]; Value road6_98983 = c[2]; 
Box* s2_98984 = box(Value(0.0)); Box* w_98985 = box(Value(0.0));
double v_98987 = std::fabs(num(({ const Value t249040 = get(t_98981, NM(1829), SITE(162166)); truthy(t249040) ? t249040 : Value(0.0); }))); Value beat3_98988 = Value(function(w17525, "beat3", 1, {self}, 2));
if ((less(get(t_98981, NM(2392), SITE(162167)), Value(0.0), 1) && !less(get(t_98981, NM(2321), SITE(162168)), Value(0.0), 1))) {
(void)f17524((truthy(({ const Value t249041[] = {Value(5.0)}; call(beat3_98988, undefined, t249041, uint32_t(1)); })) ? 0.22 : 0.08), 0.12, s2_98984, w_98985);
}
double slip3_98989 = std::fabs(num(({ const Value t249042 = get(t_98981, NM(1993), SITE(162169)); truthy(t249042) ? t249042 : Value(0.0); })));
if ((((slip3_98989 > 0.12) && (std::fabs(num(({ const Value t249043 = get(t_98981, NM(2550), SITE(162170)); truthy(t249043) ? t249043 : Value(0.0); }))) > (v_98987 + 4.0))) && less(get(t_98981, NM(2646), SITE(162171)), Value(0.1), 1))) {
(void)({ double t249046 = (0.1 + (0.22 * num(({ const Value t249044[] = {Value(slip3_98989)}; call(G.clamp28_4557, undefined, t249044, uint32_t(1)); })))); f17524(t249046, (0.22 + (0.5 * num(({ const Value t249045[] = {Value(slip3_98989)}; call(G.clamp28_4557, undefined, t249045, uint32_t(1)); })))), s2_98984, w_98985); });
}
if (less(get(t_98981, NM(2399), SITE(162172)), Value(0.0), 1)) {
(void)({ double t249049 = (truthy(({ const Value t249047[] = {Value(12.0)}; call(beat3_98988, undefined, t249047, uint32_t(1)); })) ? 0.42 : 0.08); f17524(t249049, (truthy(({ const Value t249048[] = {Value(12.0)}; call(beat3_98988, undefined, t249048, uint32_t(1)); })) ? 0.5 : 0.1), s2_98984, w_98985); });
} else {
if ((less(get(t_98981, NM(977), SITE(162173)), Value(0.0), 1) && (v_98987 > 5.0))) {
(void)f17524(0.38, 0.3, s2_98984, w_98985);
}
}
{
double c2_98993 = (1.0 - num(({ const Value t249050 = get(t_98981, NM(1918), SITE(162174)); !t249050.none() ? t249050 : Value(1.0); }))); Value x_98994 = ({ const Value t249051[] = {Value((c2_98993 * 1.15))}; call(G.clamp28_4557, undefined, t249051, uint32_t(1)); }); double grip_98995 = Jpow((1.0 - ({ double t249052 = (num(x_98994) * num(x_98994)); (t249052 * (3.0 - (2.0 * num(x_98994)))); })), 1.5); bool half5_98996 = (((less(get(t_98981, NM(2321), SITE(162175)), Value(0.0), 1) && !equal(({ const Value t249053 = get(t_98981, NM(35), SITE(162176)); truthy(t249053) ? t249053 : Value(0.0); }), Value(0.0))) && (c2_98993 > 0.3)) && (c2_98993 < 0.8));
if (truthy(({ const Value t249055 = ({ const bool t249054 = half5_98996; !t249054 ? Value(t249054) : get(self, NM(470), SITE(162177)); }); !truthy(t249055) ? t249055 : Value((grip_98995 > 0.03)); }))) {
{
(void)({ const bool t249056 = false; set(self, NM(470), Value(t249056), SITE(162178)); t249056; });
(void)({ const Value t249057 = self; ({ const Value t249058[] = {Value(45.0), Value(0.2), Value(0.28)}; invoke(t249057, NM(858), SITE(162179), t249058, uint32_t(3)); }); });
}
}
if ((c2_98993 > 0.8)) {
(void)({ const bool t249059 = true; set(self, NM(470), Value(t249059), SITE(162180)); t249059; });
}
if ((half5_98996 && (less(get(t_98981, NM(3860), SITE(162181)), Value(0.0), 1) || (v_98987 < 8.0)))) {
{
double r_98997 = (0.75 + (0.25 * std::sin((num(get(self, NM(830), SITE(162182))) * 73.0))));
(void)f17524((0.05 * r_98997), ((0.1 + (0.22 * num(({ const Value t249060[] = {Value((grip_98995 * 3.0))}; call(G.clamp28_4557, undefined, t249060, uint32_t(1)); })))) * r_98997), s2_98984, w_98985);
}
}
}
if ((less(get(t_98981, NM(1845), SITE(162183)), Value(0.0), 1) && less(get(t_98981, NM(2321), SITE(162184)), Value(0.0), 1))) {
(void)f17524(0.1, (truthy(({ const Value t249061[] = {Value(14.0)}; call(beat3_98988, undefined, t249061, uint32_t(1)); })) ? 0.42 : 0.1), s2_98984, w_98985);
}
if ((less(get(t_98981, NM(2070), SITE(162185)), Value(0.0), 1) && (v_98987 > 4.0))) {
{
Value f3_98998 = ({ const Value t249062[] = {Value((v_98987 / 7.0)), Value(2.0), Value(14.0)}; call(G.clamp28_4557, undefined, t249062, uint32_t(3)); });
(void)f17524((truthy(({ const Value t249063[] = {f3_98998}; call(beat3_98988, undefined, t249063, uint32_t(1)); })) ? 0.6 : 0.15), 0.25, s2_98984, w_98985);
}
}
if (truthy(road6_98983)) {
{
double q2_98999 = ({ Value t249067 = ({ const Value t249064[] = {({ const Value t249065 = get(road6_98983, NM(2216), SITE(162186)); truthy(t249065) ? t249065 : Value(0.0); })}; call(G.clamp28_4557, undefined, t249064, uint32_t(1)); }); (num(t249067) * num(({ const Value t249066[] = {Value((v_98987 / 35.0))}; call(G.clamp28_4557, undefined, t249066, uint32_t(1)); }))); });
if ((q2_98999 > 0.04)) {
{
double r_99000 = (0.7 + ({ double t249068 = (0.3 * std::sin((num(get(self, NM(830), SITE(162187))) * 41.0))); (t249068 * std::sin((num(get(self, NM(830), SITE(162188))) * 27.3))); }));
(void)f17524(((0.42 * q2_98999) * r_99000), ((0.3 * q2_98999) * r_99000), s2_98984, w_98985);
}
}
if (truthy(({ const Value t249070 = ({ const Value t249069 = get(road6_98983, NM(293), SITE(162189)); !truthy(t249069) ? t249069 : Value((v_98987 > 15.0)); }); !truthy(t249070) ? t249070 : Value((v_98987 < 150.0)); }))) {
(void)({ const Value t249071 = self; ({ const Value t249072[] = {Value(35.0), Value(0.14), Value(0.2)}; invoke(t249071, NM(858), SITE(162190), t249072, uint32_t(3)); }); });
}
if (less(get(road6_98983, NM(1702), SITE(162191)), Value(0.0), 1)) {
{
(void)({ const Value t249073 = self; ({ const Value t249074[] = {Value((70.0 + (90.0 * num(get(road6_98983, NM(1702), SITE(162192)))))), Value((0.35 + (0.5 * num(get(road6_98983, NM(1702), SITE(162193)))))), Value((0.3 + (0.4 * num(get(road6_98983, NM(1702), SITE(162194))))))}; invoke(t249073, NM(858), SITE(162195), t249074, uint32_t(3)); }); });
(void)({ const Value t249075 = self; ({ const Value t249076[] = {Value(60.0), Value((0.12 + (0.2 * num(get(road6_98983, NM(1702), SITE(162196)))))), Value(0.1), Value(210.0)}; invoke(t249075, NM(858), SITE(162197), t249076, uint32_t(4)); }); });
(void)({ const double t249077 = 0.0; set(road6_98983, NM(1702), Value(t249077), SITE(162198)); t249077; });
}
}
}
}
return listed({s2_98984->v, w_98985->v});
}
// tease 151507
Value w17559(const Call& c) { (void)c;      
return TX(14411);
}
// bodyBill 152905
Value w17892(const Call& c) { Globals& G = *now_; (void)c;     Value i_99442 = c[0]; Value points_99443 = c[1]; 
return Value(Jmax(120.0, (((num(points_99443) * ({ Value t249564 = get(element(G.CARS4_4610, i_99442), NM(2015), SITE(162760)); (num(t249564) - num(get(element(G.CARS4_4610, i_99442), NM(2011), SITE(162761)))); })) / 55.0) * 1.9)));
}
// function 153671
Value w18097(const Call& c) { Globals& G = *now_; (void)c;     Value x_99715 = c[0]; 
return Value(equal(get(({ Value t250098 = G.FAULTS_4632; element(t250098, get(x_99715, NM(181), SITE(163166))); }), NM(1713), SITE(163167)), TX(2201)));
}
// work 153792
Value w18120(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99776 = c[0]; Value id_99777 = c[1]; Value what_99778 = c[2]; Value who4_99779 = c[3]; 
(void)({ const Value t250326[] = {s2_99776}; call(G.free2_4787, undefined, t250326, uint32_t(1)); });
Value c2_99780 = ({ const Value t250327[] = {s2_99776, id_99777}; call(G.own7_4714, undefined, t250327, uint32_t(2)); });
(void)({ const Value t250328[] = {c2_99780, TX(15471)}; call(G.need2_4786, undefined, t250328, uint32_t(2)); });
Value q2_99781 = f5064(s2_99776, c2_99780, what_99778, who4_99779);
(void)({ const Value t250329[] = {Value(!truthy(get(q2_99781, NM(854), SITE(163329)))), get(q2_99781, NM(854), SITE(163330))}; call(G.need2_4786, undefined, t250329, uint32_t(2)); });
(void)({ double t250330 = (-num(get(q2_99781, NM(525), SITE(163331)))); f4979(s2_99776, Value(t250330), (equal(who4_99779, TX(2880)) ? TX(2919) : TX(2931))); });
if (equal(who4_99779, TX(2880))) {
{
(void)({ const Value t250331 = made(SHAPE(694), {what_99778, get(q2_99781, NM(1957), SITE(163332)), get(q2_99781, NM(916), SITE(163333))}); set(c2_99780, NM(1914), t250331, SITE(163334)); t250331; });
(void)({ const Value t250332 = G.A2_4790; ({ const Value t250333[] = {s2_99776, id_99777}; invoke(t250332, NM(1977), SITE(163335), t250333, uint32_t(2)); }); });
return undefined;
}
}
Value was_99782 = made(SHAPE(2475), {get(c2_99780, NM(1839), SITE(163336)), get(c2_99780, NM(1846), SITE(163337)), get(c2_99780, NM(1918), SITE(163338)), get(c2_99780, NM(1920), SITE(163339))}); Value t_99783 = f5066(s2_99776, c2_99780, what_99778, get(q2_99781, NM(916), SITE(163340)), who4_99779);
if (truthy(get(q2_99781, NM(1962), SITE(163341)))) {
{
(void)({ const Value t250334 = was_99782; set(c2_99780, NM(2083), t250334, SITE(163342)); t250334; });
(void)({ const Value t250337 = ({ Value t250336 = ({ const Value t250335[] = {s2_99776}; call(G.stamp2_4713, undefined, t250335, uint32_t(1)); }); add(t250336, get(q2_99781, NM(1962), SITE(163343))); }); set(c2_99780, NM(924), t250337, SITE(163344)); t250337; });
(void)({ const Value t250338 = listed({who4_99779, get(c2_99780, NM(924), SITE(163345))}); set(c2_99780, NM(53), t250338, SITE(163346)); t250338; });
(void)({ const Value t250340 = glue({get(element(G.HANDS_4644, who4_99779), NM(64), SITE(163347)), TX(15472), ({ const Value t250339[] = {get(c2_99780, NM(110), SITE(163348))}; call(G.the_4620, undefined, t250339, uint32_t(1)); }), TX(15473), t_99783}); set(c2_99780, NM(1878), t250340, SITE(163349)); t250340; });
(void)({ const Value t250341[] = {s2_99776, glue({({ const Value t250342[] = {get(c2_99780, NM(110), SITE(163350))}; call(G.The_4621, undefined, t250342, uint32_t(1)); }), TX(15474), get(element(G.HANDS_4644, who4_99779), NM(64), SITE(163351)), TX(2762), get(({ const Value t250343[] = {what_99778, get(c2_99780, NM(110), SITE(163352))}; call(G.jobOf_4643, undefined, t250343, uint32_t(2)); }), NM(64), SITE(163353)), TX(2680), ({ const Value t250344[] = {get(q2_99781, NM(525), SITE(163354))}; call(G.money_4599, undefined, t250344, uint32_t(1)); }), TX(2801)})}; call(G.note_4676, undefined, t250341, uint32_t(2)); });
}
} else {
(void)({ const Value t250345[] = {s2_99776, glue({get(element(G.HANDS_4644, who4_99779), NM(64), SITE(163355)), TX(15475), ({ const Value t250346[] = {get(q2_99781, NM(525), SITE(163356))}; call(G.money_4599, undefined, t250346, uint32_t(1)); }), TX(2762), t_99783})}; call(G.note_4676, undefined, t250345, uint32_t(2)); });
}
return undefined;
}
// sit 154095
Value w18151(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99893 = c[0]; Value yes_99894 = c[1]; 
(void)({ const Value t250796[] = {s2_99893}; call(G.free2_4787, undefined, t250796, uint32_t(1)); });
Value q2_99895 = get(s2_99893, NM(769), SITE(163648));
(void)({ const Value t250797[] = {q2_99895, TX(15539)}; call(G.need2_4786, undefined, t250797, uint32_t(2)); });
(void)(yes_99894 = Value(num(yes_99894)));
if (equal(({ Value t250799; t250799 = ({ const Value t250801 = ({ Value t250800 = G.SITS2_4779; element(t250800, get(q2_99895, NM(135), SITE(163649))); }); if (t250801.none()) goto L250798; get(t250801, NM(412), SITE(163650)); }); L250798: t250799; }), Value(2.0))) {
{
(void)({ const Value t250802[] = {({ const bool t250806 = !truthy(yes_99894); t250806 ? Value(t250806) : ({ const Value t250804 = ({ Value t250803 = G.SITS2_4779; element(t250803, get(q2_99895, NM(135), SITE(163651))); }); ({ const Value t250805[] = {s2_99893}; invoke(t250804, NM(1215), SITE(163652), t250805, uint32_t(1)); }); }); }), (equal(get(q2_99895, NM(135), SITE(163653)), TX(2769)) ? TX(15541) : TX(15542))}; call(G.need2_4786, undefined, t250802, uint32_t(2)); });
(void)({ const Value t250807 = null; set(s2_99893, NM(769), t250807, SITE(163654)); t250807; });
(void)({ const Value t250808 = G.W7_4865; ({ const Value t250809[] = {s2_99893, q2_99895, yes_99894}; invoke(t250808, NM(1901), SITE(163655), t250809, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t250810[] = {({ const Value t250817 = ({ const bool t250813 = !truthy(yes_99894); t250813 ? Value(t250813) : ({ const Value t250811 = listed({TX(620), TX(15543), TX(15544)}); ({ const Value t250812[] = {get(q2_99895, NM(135), SITE(163656))}; invoke(t250811, NM(277), SITE(163657), t250812, uint32_t(1)); }); }); }); truthy(t250817) ? t250817 : ({ const Value t250815 = ({ Value t250814 = G.SITS2_4779; element(t250814, get(q2_99895, NM(135), SITE(163658))); }); ({ const Value t250816[] = {s2_99893}; invoke(t250815, NM(1215), SITE(163659), t250816, uint32_t(1)); }); }); }), TX(15545)}; call(G.need2_4786, undefined, t250810, uint32_t(2)); });
(void)({ const Value t250818 = null; set(s2_99893, NM(769), t250818, SITE(163660)); t250818; });
Value r_99896 = ({ const Value t250820 = get(q2_99895, NM(49), SITE(163661)); !truthy(t250820) ? t250820 : ({ Value t250819 = G.RIVALS_4663; element(t250819, get(q2_99895, NM(49), SITE(163662))); }); }); Value m3_99897 = ({ const Value t250822 = get(q2_99895, NM(49), SITE(163663)); !truthy(t250822) ? t250822 : ({ Value t250821 = get(s2_99893, NM(1950), SITE(163664)); element(t250821, get(q2_99895, NM(49), SITE(163665))); }); });
if (equal(get(q2_99895, NM(135), SITE(163666)), TX(15546))) {
{
if (truthy(yes_99894)) {
{
Value c2_99898 = ({ const Value t250825 = ({ const Value t250823 = get(s2_99893, NM(1391), SITE(163667)); ({ const Value t250824[] = {Value(function(w18152, "", 1, {}, 2))}; invoke(t250823, NM(355), SITE(163668), t250824, uint32_t(1)); }); }); truthy(t250825) ? t250825 : element(get(s2_99893, NM(1391), SITE(163669)), 0.0); });
if (truthy(c2_99898)) {
(void)({ Value t250827 = get(c2_99898, NM(1695), SITE(163672)); ({ const double t250826 = Jmax(5.0, (num(get(get(c2_99898, NM(1695), SITE(163670)), NM(12), SITE(163671))) - 10.0)); set(t250827, NM(12), Value(t250826), SITE(163673)); t250826; }); });
}
(void)({ const bool t250828 = true; set(m3_99897, NM(2044), Value(t250828), SITE(163674)); t250828; });
(void)({ const Value t250829[] = {s2_99893, glue({TX(15547), get(r_99896, NM(115), SITE(163675)), TX(15548), ({ const Value t250830[] = {({ const Value t250831[] = {r_99896}; call(G.he_4671, undefined, t250831, uint32_t(1)); })}; call(G.cap3_4673, undefined, t250830, uint32_t(1)); }), TX(15549)})}; call(G.note_4676, undefined, t250829, uint32_t(2)); });
}
} else {
{
({ const Value t250832 = m3_99897; const Value t250834 = get(t250832, NM(2041), SITE(163676)); const double t250835 = (num(t250834) + 1.0); set(t250832, NM(2041), Value(t250835), SITE(163677)); t250835; });
(void)({ const Value t250836[] = {s2_99893, glue({get(r_99896, NM(115), SITE(163678)), TX(15550)})}; call(G.note_4676, undefined, t250836, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t250837 = equal(get(q2_99895, NM(135), SITE(163679)), TX(620)); !t250837 ? Value(t250837) : yes_99894; }))) {
{
(void)({ const Value t250838[] = {s2_99893, Value(2.0)}; call(G.known2_4680, undefined, t250838, uint32_t(2)); });
Value c2_99900 = element(get(s2_99893, NM(1391), SITE(163680)), 0.0);
if (truthy(({ const Value t250839 = c2_99900; !truthy(t250839) ? t250839 : lengthOf(get(c2_99900, NM(1912), SITE(163681)), SITE(163682)); }))) {
(void)({ Value t250849 = get(s2_99893, NM(329), SITE(163690)); Value t250850 = get(c2_99900, NM(110), SITE(163691)); ({ const Value t250848 = ({ const Value t250840 = global(NM(14), SITE(163683)); ({ Arr* t250841 = array(3); t250841->push(({ const Value t250843 = ({ Value t250842 = get(s2_99893, NM(329), SITE(163684)); element(t250842, get(c2_99900, NM(110), SITE(163685))); }); !t250843.none() ? t250843 : Value(99.0); })); spread(t250841, ({ const Value t250846 = ({ const Value t250844 = get(c2_99900, NM(1912), SITE(163686)); ({ const Value t250845[] = {Value(function(w18153, "", 1, {}, 2))}; invoke(t250844, NM(52), SITE(163687), t250845, uint32_t(1)); }); }); ({ const Value t250847[] = {Value(function(w18154, "", 1, {}, 2))}; invoke(t250846, NM(16), SITE(163688), t250847, uint32_t(1)); }); })); t250841->push(Value(99.0)); const Value t250841r = invoke(t250840, NM(287), SITE(163689), t250841->a, uint32_t(t250841->n)); keep(t250841); t250841r; }); }); put(t250849, t250850, t250848); t250848; }); });
}
(void)({ const Value t250851[] = {s2_99893, ({ const Value t250852[] = {s2_99893, TX(15551), ({ Arr* t250853 = array(3); t250853->push(TX(15552)); t250853->push(TX(15553)); spread(t250853, (truthy(({ Value t250855; t250855 = lengthOf(({ const Value t250856 = c2_99900; if (t250856.none()) goto L250854; get(t250856, NM(1912), SITE(163692)); }), SITE(163693)); L250854: t250855; })) ? listed({TX(15554)}) : Value(array()))); Value{t250853}; })}; call(G.say2_4608, undefined, t250852, uint32_t(3)); })}; call(G.note_4676, undefined, t250851, uint32_t(2)); });
}
}
if (truthy(({ const bool t250857 = equal(get(q2_99895, NM(135), SITE(163694)), TX(15543)); !t250857 ? Value(t250857) : yes_99894; }))) {
{
(void)({ const Value t250858[] = {Value(!truthy(get(s2_99893, NM(2025), SITE(163695)))), TX(3294)}; call(G.need2_4786, undefined, t250858, uint32_t(2)); });
(void)({ const bool t250859 = true; set(s2_99893, NM(2025), Value(t250859), SITE(163696)); t250859; });
(void)f4979(s2_99893, Value(180.0), TX(3603));
(void)({ const Value t250860[] = {s2_99893, Value(3.0)}; call(G.known2_4680, undefined, t250860, uint32_t(2)); });
if ((Jmod(num(get(s2_99893, NM(1900), SITE(163697))), 2.0) == 0.0)) {
for (Walk t250861(({ const Value t250862 = global(NM(50), SITE(163698)); ({ const Value t250863[] = {G.CLASSES_4646}; invoke(t250862, NM(442), SITE(163699), t250863, uint32_t(1)); }); })); t250861.next();) { Value c2_99903 = t250861.now();
(void)f4998(s2_99893, c2_99903);
}
}
(void)({ const Value t250864[] = {s2_99893, TX(15555)}; call(G.note_4676, undefined, t250864, uint32_t(2)); });
}
}
if (equal(get(q2_99895, NM(135), SITE(163700)), TX(15544))) {
{
if (truthy(yes_99894)) {
{
(void)f4979(s2_99893, Value(250.0), TX(2775));
(void)({ Value t250867 = get(s2_99893, NM(1925), SITE(163701)); ({ const Value t250866 = ({ const Value t250865[] = {s2_99893}; call(G.stamp2_4713, undefined, t250865, uint32_t(1)); }); set(t250867, NM(2114), t250866, SITE(163702)); t250866; }); });
if (truthy(({ const Value t250868[] = {s2_99893, Value(0.25)}; call(G.hit_4606, undefined, t250868, uint32_t(2)); }))) {
{
(void)({ const Value t250869[] = {s2_99893, Value((-15.0))}; call(G.known2_4680, undefined, t250869, uint32_t(2)); });
(void)({ const Value t250871 = add(({ const Value t250870[] = {s2_99893}; call(G.stamp2_4713, undefined, t250870, uint32_t(1)); }), Value(8.0)); set(s2_99893, NM(2033), t250871, SITE(163703)); t250871; });
(void)({ const Value t250872[] = {s2_99893, TX(15556), TX(2754)}; call(G.note_4676, undefined, t250872, uint32_t(3)); });
}
} else {
(void)({ const Value t250873[] = {s2_99893, TX(15557)}; call(G.note_4676, undefined, t250873, uint32_t(2)); });
}
}
} else {
{
(void)({ const double t250874 = Jmax(0.0, (num(get(m3_99897, NM(2041), SITE(163704))) - 1.0)); set(m3_99897, NM(2041), Value(t250874), SITE(163705)); t250874; });
(void)({ const Value t250875[] = {s2_99893, Value(1.0)}; call(G.known2_4680, undefined, t250875, uint32_t(2)); });
(void)({ const Value t250876[] = {s2_99893, TX(15558)}; call(G.note_4676, undefined, t250876, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t250877 = equal(get(q2_99895, NM(135), SITE(163706)), TX(3012)); !t250877 ? Value(t250877) : yes_99894; }))) {
{
Value c2_99904 = ({ const Value t250878 = get(s2_99893, NM(1391), SITE(163707)); ({ const Value t250879[] = {Value(function(w18155, "", 1, {s2_99893}, 2))}; invoke(t250878, NM(355), SITE(163708), t250879, uint32_t(1)); }); }); Value v_99905 = ({ const Value t250880[] = {Value(f4983(c2_99904))}; call(G.round52_4600, undefined, t250880, uint32_t(1)); });
(void)f4979(s2_99893, v_99905, TX(3247));
(void)({ const Value t250883 = ({ const Value t250881 = get(s2_99893, NM(1391), SITE(163709)); ({ const Value t250882[] = {Value(function(w18156, "", 1, {c2_99904}, 2))}; invoke(t250881, NM(52), SITE(163710), t250882, uint32_t(1)); }); }); set(s2_99893, NM(1391), t250883, SITE(163711)); t250883; });
(void)({ const Value t250886 = ({ const Value t250884 = get(s2_99893, NM(1934), SITE(163712)); ({ const Value t250885[] = {Value(function(w18157, "", 1, {c2_99904}, 2))}; invoke(t250884, NM(52), SITE(163713), t250885, uint32_t(1)); }); }); set(s2_99893, NM(1934), t250886, SITE(163714)); t250886; });
(void)({ const Value t250887[] = {s2_99893, glue({TX(2938), ({ const Value t250888[] = {get(c2_99904, NM(110), SITE(163715))}; call(G.the_4620, undefined, t250888, uint32_t(1)); }), TX(15559), ({ const Value t250889[] = {v_99905}; call(G.money_4599, undefined, t250889, uint32_t(1)); }), TX(15560), ({ const Value t250890[] = {get(c2_99904, NM(110), SITE(163716)), TX(1332), TX(1109)}; call(G.by2_4627, undefined, t250890, uint32_t(3)); }), TX(15561)})}; call(G.note_4676, undefined, t250887, uint32_t(2)); });
}
}
if (truthy(({ const bool t250891 = equal(get(q2_99895, NM(135), SITE(163717)), TX(51)); !t250891 ? Value(t250891) : yes_99894; }))) {
{
(void)({ const Value t250892[] = {s2_99893, Value(120.0)}; call(G.cash_4789, undefined, t250892, uint32_t(2)); });
(void)f4979(s2_99893, Value((-120.0)), TX(2775));
Value c2_99909 = element(get(s2_99893, NM(1391), SITE(163718)), 0.0);
if (truthy(({ const Value t250893[] = {s2_99893, Value(0.55)}; call(G.hit_4606, undefined, t250893, uint32_t(2)); }))) {
{
Value kind3_99910 = ({ const Value t250894[] = {s2_99893, ({ const Value t250895[] = {get(c2_99909, NM(110), SITE(163719))}; call(G.kindsFor_4631, undefined, t250895, uint32_t(1)); })}; call(G.pick4_4604, undefined, t250894, uint32_t(2)); });
(void)({ const Value t250900 = ({ const Value t250898 = ({ Arr* t250896 = array(2); spread(t250896, get(c2_99909, NM(870), SITE(163720))); t250896->push(made(SHAPE(753), {kind3_99910, Value(Jround(num(({ const Value t250897[] = {s2_99893, Value(45.0), Value(90.0)}; call(G.between5_4605, undefined, t250897, uint32_t(3)); }))))})); Value{t250896}; }); ({ const Value t250899[] = {Value((-2.0))}; invoke(t250898, NM(211), SITE(163721), t250899, uint32_t(1)); }); }); set(c2_99909, NM(870), t250900, SITE(163722)); t250900; });
(void)({ const Value t250901[] = {s2_99893, glue({TX(15562), ({ const Value t250902 = get(element(G.TYRES2_4629, kind3_99910), NM(64), SITE(163723)); invoke(t250902, NM(1979), SITE(163724), nullptr, uint32_t(0)); }), TX(15563)}), TX(2786)}; call(G.note_4676, undefined, t250901, uint32_t(3)); });
}
} else {
(void)({ const Value t250903[] = {s2_99893, TX(15564)}; call(G.note_4676, undefined, t250903, uint32_t(2)); });
}
}
}
if (equal(get(q2_99895, NM(135), SITE(163725)), TX(944))) {
{
if (truthy(({ const Value t250904 = yes_99894; !truthy(t250904) ? t250904 : get(s2_99893, NM(1957), SITE(163726)); }))) {
{
(void)({ const Value t250905[] = {s2_99893}; call(G.evening_4788, undefined, t250905, uint32_t(1)); });
(void)({ const Value t250907 = ({ const Value t250906[] = {add(get(s2_99893, NM(1971), SITE(163727)), Value(4.0)), Value(0.0), Value(95.0)}; call(G.clamp29_4595, undefined, t250906, uint32_t(3)); }); set(s2_99893, NM(1971), t250907, SITE(163728)); t250907; });
(void)({ const bool t250908 = true; set(m3_99897, NM(2044), Value(t250908), SITE(163729)); t250908; });
(void)({ const Value t250909[] = {s2_99893, TX(15565)}; call(G.note_4676, undefined, t250909, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t250910 = equal(get(q2_99895, NM(135), SITE(163730)), TX(4620)); !t250910 ? Value(t250910) : yes_99894; }))) {
{
Value c2_99911 = ({ const Value t250913 = ({ const Value t250911 = get(s2_99893, NM(1391), SITE(163731)); ({ const Value t250912[] = {Value(function(w18158, "", 1, {s2_99893}, 2))}; invoke(t250911, NM(355), SITE(163732), t250912, uint32_t(1)); }); }); truthy(t250913) ? t250913 : element(get(s2_99893, NM(1391), SITE(163733)), 0.0); });
(void)f4979(s2_99893, Value(400.0), TX(2775));
(void)({ Value t250915 = get(c2_99911, NM(1695), SITE(163736)); ({ const double t250914 = Jmax(5.0, (num(get(get(c2_99911, NM(1695), SITE(163734)), NM(12), SITE(163735))) - 25.0)); set(t250915, NM(12), Value(t250914), SITE(163737)); t250914; }); });
(void)({ const double t250916 = Jmax(8.0, (num(get(c2_99911, NM(1918), SITE(163738))) - 14.0)); set(c2_99911, NM(1918), Value(t250916), SITE(163739)); t250916; });
(void)({ const Value t250917[] = {s2_99893, TX(15566)}; call(G.note_4676, undefined, t250917, uint32_t(2)); });
}
}
if (truthy(({ const bool t250918 = equal(get(q2_99895, NM(135), SITE(163740)), TX(8483)); !t250918 ? Value(t250918) : yes_99894; }))) {
{
(void)({ const Value t250919[] = {s2_99893}; call(G.evening_4788, undefined, t250919, uint32_t(1)); });
for (Walk t250920(({ const Value t250921 = global(NM(50), SITE(163741)); ({ const Value t250922[] = {G.RIVALS_4663}; invoke(t250921, NM(442), SITE(163742), t250922, uint32_t(1)); }); })); t250920.next();) { Value id_99913 = t250920.now();
{
Value p_99914 = element(G.RIVALS_4663, id_99913);
(void)({ Value t250927 = element(get(s2_99893, NM(1950), SITE(163746)), id_99913); ({ const Value t250926 = ({ const Value t250923[] = {Value(({ Value t250925 = element(get(({ Value t250924 = G.T3_4615; element(t250924, get(p_99914, NM(110), SITE(163743))); }), NM(1860), SITE(163744)), 0.0); (num(t250925) * num(get(p_99914, NM(854), SITE(163745)))); }))}; call(G.r2_4596, undefined, t250923, uint32_t(1)); }); set(t250927, NM(1125), t250926, SITE(163747)); t250926; }); });
}
}
(void)({ const Value t250928[] = {s2_99893, TX(15567)}; call(G.note_4676, undefined, t250928, uint32_t(2)); });
}
}
if (equal(get(q2_99895, NM(135), SITE(163748)), TX(15568))) {
{
if (truthy(yes_99894)) {
{
(void)({ const Value t250929[] = {s2_99893}; call(G.evening_4788, undefined, t250929, uint32_t(1)); });
(void)({ const bool t250930 = true; set(m3_99897, NM(2044), Value(t250930), SITE(163749)); t250930; });
(void)({ const double t250931 = Jmax(0.0, (num(get(m3_99897, NM(2041), SITE(163750))) - 1.0)); set(m3_99897, NM(2041), Value(t250931), SITE(163751)); t250931; });
(void)({ const Value t250932[] = {s2_99893, glue({TX(15569), get(r_99896, NM(115), SITE(163752)), TX(2762), ({ const Value t250933[] = {({ const Value t250934[] = {r_99896}; call(G.he_4671, undefined, t250934, uint32_t(1)); })}; call(G.cap3_4673, undefined, t250933, uint32_t(1)); }), TX(15570)})}; call(G.note_4676, undefined, t250932, uint32_t(2)); });
}
} else {
{
({ const Value t250935 = m3_99897; const Value t250937 = get(t250935, NM(2041), SITE(163753)); const double t250938 = (num(t250937) + 1.0); set(t250935, NM(2041), Value(t250938), SITE(163754)); t250938; });
(void)({ const Value t250939[] = {s2_99893, glue({get(r_99896, NM(115), SITE(163755)), TX(15571)})}; call(G.note_4676, undefined, t250939, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t250940 = equal(get(q2_99895, NM(135), SITE(163756)), TX(2388)); !t250940 ? Value(t250940) : yes_99894; }))) {
{
(void)({ const Value t250941[] = {s2_99893}; call(G.evening_4788, undefined, t250941, uint32_t(1)); });
(void)({ const Value t250942[] = {s2_99893, Value(2.5)}; call(G.known2_4680, undefined, t250942, uint32_t(2)); });
(void)({ const Value t250943[] = {s2_99893, ({ const Value t250944[] = {s2_99893, TX(2388), listed({TX(15572), TX(15573)})}; call(G.say2_4608, undefined, t250944, uint32_t(3)); })}; call(G.note_4676, undefined, t250943, uint32_t(2)); });
}
}
if (truthy(({ const bool t250945 = equal(get(q2_99895, NM(135), SITE(163757)), TX(5616)); !t250945 ? Value(t250945) : yes_99894; }))) {
{
Value c2_99915 = ({ const Value t250946 = get(s2_99893, NM(1391), SITE(163758)); ({ const Value t250947[] = {Value(function(w18159, "", 1, {s2_99893}, 2))}; invoke(t250946, NM(355), SITE(163759), t250947, uint32_t(1)); }); });
if (truthy(({ const Value t250948[] = {s2_99893, Value(0.25)}; call(G.hit_4606, undefined, t250948, uint32_t(2)); }))) {
{
(void)({ const double t250949 = Jmax(6.0, (num(get(c2_99915, NM(1839), SITE(163760))) - 9.0)); set(c2_99915, NM(1839), Value(t250949), SITE(163761)); t250949; });
(void)({ const Value t250950[] = {s2_99893, TX(15574), TX(2754)}; call(G.note_4676, undefined, t250950, uint32_t(3)); });
}
} else {
{
(void)({ const double t250951 = 0.8; set(c2_99915, NM(1919), Value(t250951), SITE(163762)); t250951; });
(void)({ const Value t250952[] = {s2_99893, TX(15575)}; call(G.note_4676, undefined, t250952, uint32_t(2)); });
}
}
}
}
if (equal(get(q2_99895, NM(135), SITE(163763)), TX(513))) {
{
if (truthy(yes_99894)) {
{
(void)({ const Value t250953[] = {s2_99893, Value(60.0)}; call(G.cash_4789, undefined, t250953, uint32_t(2)); });
(void)f4979(s2_99893, Value((-60.0)), TX(2775));
(void)({ Value t250956 = get(s2_99893, NM(1925), SITE(163764)); ({ const Value t250955 = ({ const Value t250954[] = {s2_99893}; call(G.stamp2_4713, undefined, t250954, uint32_t(1)); }); set(t250956, NM(2076), t250955, SITE(163765)); t250955; }); });
(void)({ const Value t250957[] = {s2_99893, TX(15576), TX(2786)}; call(G.note_4676, undefined, t250957, uint32_t(3)); });
}
} else {
{
(void)({ const double t250958 = 0.0; set(get(s2_99893, NM(1925), SITE(163766)), NM(2076), Value(t250958), SITE(163767)); t250958; });
(void)({ const Value t250959[] = {s2_99893, TX(15577)}; call(G.note_4676, undefined, t250959, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t250960 = equal(get(q2_99895, NM(135), SITE(163768)), TX(946)); !t250960 ? Value(t250960) : yes_99894; }))) {
{
(void)({ const Value t250961[] = {s2_99893}; call(G.evening_4788, undefined, t250961, uint32_t(1)); });
(void)f4979(s2_99893, Value(170.0), TX(2775));
Value c2_99917 = ({ const Value t250962 = get(s2_99893, NM(1391), SITE(163769)); ({ const Value t250963[] = {Value(function(w18160, "", 1, {s2_99893}, 2))}; invoke(t250962, NM(355), SITE(163770), t250963, uint32_t(1)); }); });
(void)({ Value t250965 = get(c2_99917, NM(1695), SITE(163773)); ({ const double t250964 = Jmax(5.0, (num(get(get(c2_99917, NM(1695), SITE(163771)), NM(12), SITE(163772))) - 6.0)); set(t250965, NM(12), Value(t250964), SITE(163774)); t250964; }); });
if (truthy(get(c2_99917, NM(1932), SITE(163775)))) {
(void)({ const Value t250966 = c2_99917; const Value t250968 = get(t250966, NM(1932), SITE(163776)); const Value t250969 = add(t250968, Value(600.0)); set(t250966, NM(1932), t250969, SITE(163777)); t250969; });
}
(void)({ const bool t250970 = true; set(m3_99897, NM(2044), Value(t250970), SITE(163778)); t250970; });
(void)({ const Value t250971[] = {s2_99893, TX(15578)}; call(G.note_4676, undefined, t250971, uint32_t(2)); });
}
}
if (equal(get(q2_99895, NM(135), SITE(163779)), TX(655))) {
{
if (truthy(yes_99894)) {
{
(void)({ const Value t250972[] = {s2_99893, Value(90.0)}; call(G.cash_4789, undefined, t250972, uint32_t(2)); });
(void)f4979(s2_99893, Value((-90.0)), TX(2775));
(void)({ const double t250973 = 1.0; set(get(s2_99893, NM(1925), SITE(163780)), NM(977), Value(t250973), SITE(163781)); t250973; });
(void)({ const Value t250974[] = {s2_99893, TX(15579)}; call(G.note_4676, undefined, t250974, uint32_t(2)); });
}
} else {
if (truthy(({ const Value t250975[] = {s2_99893, Value(0.3)}; call(G.hit_4606, undefined, t250975, uint32_t(2)); }))) {
{
double v_99919 = Jmin(260.0, Jmax(0.0, num(get(s2_99893, NM(885), SITE(163782)))));
(void)f4979(s2_99893, Value((-v_99919)), TX(2775));
(void)({ const Value t250976[] = {s2_99893, glue({TX(15580), ({ const Value t250977[] = {Value(v_99919)}; call(G.money_4599, undefined, t250977, uint32_t(1)); }), TX(15581)}), TX(2754)}; call(G.note_4676, undefined, t250976, uint32_t(3)); });
}
} else {
(void)({ const Value t250978[] = {s2_99893, TX(15582)}; call(G.note_4676, undefined, t250978, uint32_t(2)); });
}
}
}
}
if (equal(get(q2_99895, NM(135), SITE(163783)), TX(15583))) {
{
Value c2_99920 = ({ const Value t250979 = get(s2_99893, NM(1391), SITE(163784)); ({ const Value t250980[] = {Value(function(w18161, "", 1, {s2_99893}, 2))}; invoke(t250979, NM(355), SITE(163785), t250980, uint32_t(1)); }); });
if (truthy(({ const Value t250981 = yes_99894; !truthy(t250981) ? t250981 : c2_99920; }))) {
{
for (Walk t250982(get(c2_99920, NM(1911), SITE(163786))); t250982.next();) { Value x_99923 = t250982.now();
(void)({ const bool t250984 = ({ const bool t250983 = true; set(x_99923, NM(1895), Value(t250983), SITE(163787)); t250983; }); set(x_99923, NM(1876), Value(t250984), SITE(163788)); t250984; });
}
if (truthy(({ const Value t250985[] = {s2_99893, Value(0.16)}; call(G.hit_4606, undefined, t250985, uint32_t(2)); }))) {
{
(void)({ const double t250986 = Jmax(40.0, (num(get(c2_99920, NM(6), SITE(163789))) - 12.0)); set(c2_99920, NM(6), Value(t250986), SITE(163790)); t250986; });
(void)({ const Value t250987[] = {s2_99893, glue({TX(15584), ({ const Value t250988[] = {get(c2_99920, NM(110), SITE(163791))}; call(G.the_4620, undefined, t250988, uint32_t(1)); }), TX(15585)}), TX(2754)}; call(G.note_4676, undefined, t250987, uint32_t(3)); });
}
} else {
(void)({ const Value t250989[] = {s2_99893, glue({TX(15584), ({ const Value t250990[] = {get(c2_99920, NM(110), SITE(163792))}; call(G.the_4620, undefined, t250990, uint32_t(1)); }), TX(15586), ({ const Value t250991[] = {get(c2_99920, NM(110), SITE(163793)), TX(2415), TX(1422)}; call(G.by2_4627, undefined, t250991, uint32_t(3)); }), TX(15587)})}; call(G.note_4676, undefined, t250989, uint32_t(2)); });
}
}
} else {
(void)({ const Value t250992[] = {s2_99893, glue({TX(15588), ({ const Value t250993[] = {({ Value t250995; t250995 = ({ const Value t250996 = c2_99920; if (t250996.none()) goto L250994; get(t250996, NM(110), SITE(163794)); }); L250994: t250995; }), TX(15589), TX(15590)}; call(G.by2_4627, undefined, t250993, uint32_t(3)); }), TX(15591)})}; call(G.note_4676, undefined, t250992, uint32_t(2)); });
}
}
}
if (truthy(({ const bool t250997 = equal(get(q2_99895, NM(135), SITE(163795)), TX(3041)); !t250997 ? Value(t250997) : yes_99894; }))) {
{
(void)({ const Value t250998 = get(s2_99893, NM(1934), SITE(163796)); ({ const Value t250999[] = {get(q2_99895, NM(236), SITE(163797))}; invoke(t250998, NM(2), SITE(163798), t250999, uint32_t(1)); }); });
(void)({ const Value t251000[] = {s2_99893, glue({TX(15592), get(r_99896, NM(115), SITE(163799)), TX(15593), ({ const Value t251001[] = {get(get(q2_99895, NM(236), SITE(163800)), NM(2066), SITE(163801))}; call(G.money_4599, undefined, t251001, uint32_t(1)); }), TX(15594)})}; call(G.note_4676, undefined, t251000, uint32_t(2)); });
}
}
if (truthy(({ const bool t251002 = equal(get(q2_99895, NM(135), SITE(163802)), TX(3043)); !t251002 ? Value(t251002) : yes_99894; }))) {
(void)({ const Value t251006 = ({ const Value t251004 = ({ Arr* t251003 = array(2); spread(t251003, get(s2_99893, NM(412), SITE(163803))); t251003->push(get(q2_99895, NM(356), SITE(163804))); Value{t251003}; }); ({ const Value t251005[] = {Value((-2.0))}; invoke(t251004, NM(211), SITE(163805), t251005, uint32_t(1)); }); }); set(s2_99893, NM(412), t251006, SITE(163806)); t251006; });
}
if (truthy(({ const bool t251007 = equal(get(q2_99895, NM(135), SITE(163807)), TX(3046)); !t251007 ? Value(t251007) : yes_99894; }))) {
{
(void)({ const Value t251008 = get(s2_99893, NM(1729), SITE(163808)); ({ const Value t251009[] = {get(q2_99895, NM(183), SITE(163809))}; invoke(t251008, NM(2), SITE(163810), t251009, uint32_t(1)); }); });
(void)({ const Value t251010[] = {s2_99893, glue({TX(15595), ({ const Value t251011[] = {get(get(get(q2_99895, NM(183), SITE(163811)), NM(930), SITE(163812)), NM(110), SITE(163813))}; call(G.a_4628, undefined, t251011, uint32_t(1)); }), TX(2762), ({ const Value t251012[] = {get(get(q2_99895, NM(183), SITE(163814)), NM(517), SITE(163815))}; call(G.money_4599, undefined, t251012, uint32_t(1)); }), TX(2801)})}; call(G.note_4676, undefined, t251010, uint32_t(2)); });
}
}
if (equal(get(q2_99895, NM(135), SITE(163816)), TX(3048))) {
(void)({ Value t251014 = get(s2_99893, NM(1925), SITE(163817)); ({ const double t251013 = 1.0; put(t251014, add(TX(315), get(s2_99893, NM(395), SITE(163818))), Value(t251013)); t251013; }); });
}
if (truthy(({ const bool t251015 = equal(get(q2_99895, NM(135), SITE(163819)), TX(3048)); !t251015 ? Value(t251015) : yes_99894; }))) {
{
(void)({ const Value t251016[] = {s2_99893, Value(1.0)}; call(G.known2_4680, undefined, t251016, uint32_t(2)); });
(void)({ const Value t251017[] = {s2_99893, TX(15596)}; call(G.note_4676, undefined, t251017, uint32_t(2)); });
}
}
if (truthy(({ const bool t251018 = equal(get(q2_99895, NM(135), SITE(163820)), TX(3042)); !t251018 ? Value(t251018) : yes_99894; }))) {
{
(void)({ const Value t251019[] = {s2_99893, Value(5.0)}; call(G.cash_4789, undefined, t251019, uint32_t(2)); });
(void)f4979(s2_99893, Value((-5.0)), TX(2775));
(void)({ const Value t251023 = ({ const Value t251020[] = {Value(({ Value t251022 = element(get(({ Value t251021 = G.T3_4615; element(t251021, get(r_99896, NM(110), SITE(163821))); }), NM(1860), SITE(163822)), 0.0); (num(t251022) * num(get(r_99896, NM(854), SITE(163823)))); }))}; call(G.r2_4596, undefined, t251020, uint32_t(1)); }); set(m3_99897, NM(1125), t251023, SITE(163824)); t251023; });
(void)({ const Value t251024[] = {s2_99893, glue({TX(15597), get(r_99896, NM(115), SITE(163825)), TX(15598), ({ const Value t251025[] = {get(m3_99897, NM(1125), SITE(163826))}; call(G.sec5_4601, undefined, t251025, uint32_t(1)); }), TX(15599), ({ const Value t251026[] = {r_99896}; call(G.he_4671, undefined, t251026, uint32_t(1)); }), TX(15600)})}; call(G.note_4676, undefined, t251024, uint32_t(2)); });
}
}
if (truthy(({ const bool t251027 = equal(get(q2_99895, NM(135), SITE(163827)), TX(3047)); !t251027 ? Value(t251027) : yes_99894; }))) {
{
(void)({ const Value t251029 = ({ const Value t251028[] = {add(get(s2_99893, NM(1971), SITE(163828)), Value(3.0)), Value(0.0), Value(95.0)}; call(G.clamp29_4595, undefined, t251028, uint32_t(3)); }); set(s2_99893, NM(1971), t251029, SITE(163829)); t251029; });
(void)({ const Value t251030[] = {s2_99893, Value(1.5)}; call(G.known2_4680, undefined, t251030, uint32_t(2)); });
(void)({ const Value t251031[] = {s2_99893, TX(15601)}; call(G.note_4676, undefined, t251031, uint32_t(2)); });
}
}
if (truthy(({ const bool t251032 = equal(get(q2_99895, NM(135), SITE(163830)), TX(2795)); !t251032 ? Value(t251032) : yes_99894; }))) {
{
(void)({ const Value t251033[] = {s2_99893, Value(400.0)}; call(G.cash_4789, undefined, t251033, uint32_t(2)); });
(void)f4979(s2_99893, Value((-400.0)), TX(2775));
(void)({ Value t251036 = get(s2_99893, NM(1925), SITE(163831)); ({ const Value t251035 = add(({ const Value t251034[] = {s2_99893}; call(G.stamp2_4713, undefined, t251034, uint32_t(1)); }), Value(4.0)); set(t251036, NM(2084), t251035, SITE(163832)); t251035; }); });
}
}
if (equal(get(q2_99895, NM(135), SITE(163833)), TX(4628))) {
{
if (truthy(yes_99894)) {
{
Value c2_99924 = ({ const Value t251041 = ({ const Value t251037 = get(s2_99893, NM(1391), SITE(163834)); ({ const Value t251038[] = {Value(function(w18163, "", 1, {s2_99893}, 2))}; invoke(t251037, NM(355), SITE(163835), t251038, uint32_t(1)); }); }); truthy(t251041) ? t251041 : ({ const Value t251039 = get(s2_99893, NM(1391), SITE(163836)); ({ const Value t251040[] = {Value(function(w18165, "", 1, {s2_99893}, 2))}; invoke(t251039, NM(355), SITE(163837), t251040, uint32_t(1)); }); }); });
if (truthy(({ const Value t251042 = c2_99924; !truthy(t251042) ? t251042 : get(s2_99893, NM(1957), SITE(163838)); }))) {
(void)({ const Value t251043 = G.A2_4790; ({ const Value t251044[] = {s2_99893, get(c2_99924, NM(49), SITE(163839))}; invoke(t251043, NM(91), SITE(163840), t251044, uint32_t(2)); }); });
}
(void)({ const double t251045 = Jmax(0.0, (num(get(m3_99897, NM(2041), SITE(163841))) - 1.0)); set(m3_99897, NM(2041), Value(t251045), SITE(163842)); t251045; });
}
}
}
}
return undefined;
}
// weekly 154453
Value w18198(const Call& c) { Globals& G = *now_; (void)c;     Value l_100005 = c[0]; 
return ({ const Value t251277 = get(l_100005, NM(1900), SITE(164060)); truthy(t251277) ? t251277 : ({ const Value t251276[] = {Value(Jround((num(get(l_100005, NM(1200), SITE(164061))) * 0.015))), Value(15.0), Value(60.0)}; call(G.clamp29_4595, undefined, t251276, uint32_t(3)); }); });
}
// function 155624
Value w18289(const Call& c) { (void)c;   const Value c2_100199 = c.fn->held_()[0];  Value x_100200 = c[0]; 
return Value(({ Value t251831 = get(x_100200, NM(49), SITE(164683)); equal(t251831, get(c2_100199, NM(49), SITE(164684))); }));
}
// function 155675
Value w18314(const Call& c) { (void)c;   const Value p_100253 = c.fn->held_()[0];  const Value t252191 = listOf(c[0]); Value k_100256 = element(t252191, 0.0); Value n3_100257 = element(t252191, 1.0); 
return listed({n3_100257, ({ const Value t252192 = get(p_100253, NM(1902), SITE(164995)); ({ const Value t252193[] = {k_100256}; invoke(t252192, NM(277), SITE(164996), t252193, uint32_t(1)); }); })});
}
// function 155768
Value w18391(const Call& c) { Globals& G = *now_; (void)c;     Value t_100391 = c[0]; 
return glue({get(({ Value t252826 = G.CLASSES_4646; element(t252826, get(t_100391, NM(128), SITE(165655))); }), NM(64), SITE(165656)), TX(16110), get(t_100391, NM(8), SITE(165657))});
}
// function 157263
Value w18584(const Call& c) { (void)c;     Value c2_100873 = c[0]; 
if (truthy(({ Value t254150; t254150 = ({ const Value t254151 = get(get(c2_100873, NM(77), SITE(167152)), NM(1444), SITE(167153)); if (t254151.none()) goto L254149; ({ const Value t254152[] = {TX(797)}; invoke(t254151, NM(277), SITE(167154), t254152, uint32_t(1)); }); }); L254149: t254150; }))) {
return undefined;
}
Value st4_100874 = get(c2_100873, NM(1492), SITE(167155)); Value a2_100875 = get(st4_100874, NM(490), SITE(167156)); Value t_100876 = get(st4_100874, NM(123), SITE(167157));
(void)({ const double t254153 = (0.1 + (0.06 * std::sin((num(get(c2_100873, NM(122), SITE(167158))) * 0.5)))); set(st4_100874, NM(490), Value(t254153), SITE(167159)); t254153; });
(void)({ const Value t254154 = get(c2_100873, NM(122), SITE(167160)); set(st4_100874, NM(123), t254154, SITE(167161)); t254154; });
(void)({ const double t254155 = (num(get(c2_100873, NM(122), SITE(167162))) * 3.0); set(st4_100874, NM(2155), Value(t254155), SITE(167163)); t254155; });
(void)({ const double t254157 = ({ double t254156 = (9.25 * num(get(c2_100873, NM(122), SITE(167164)))); (t254156 - (2.7 * std::cos((num(get(c2_100873, NM(122), SITE(167165))) * 0.5)))); }); set(st4_100874, NM(3761), Value(t254157), SITE(167166)); t254157; });
(void)({ const double t254159 = ({ double t254158 = (1.35 * num(get(c2_100873, NM(122), SITE(167167)))); (t254158 - (1.62 * std::cos((num(get(c2_100873, NM(122), SITE(167168))) * 0.5)))); }); set(st4_100874, NM(928), Value(t254159), SITE(167169)); t254159; });
(void)({ const Value t254160 = st4_100874; ({ const Value t254161[] = {get(c2_100873, NM(7), SITE(167170))}; invoke(t254160, NM(3770), SITE(167171), t254161, uint32_t(1)); }); });
(void)({ const Value t254162 = a2_100875; set(st4_100874, NM(490), t254162, SITE(167172)); t254162; });
(void)({ const Value t254163 = t_100876; set(st4_100874, NM(123), t254163, SITE(167173)); t254163; });
return undefined;
}
// function 157441
Value w18647(const Call& c) { Globals& G = *now_; (void)c;     Value p2_100947 = c[0]; 
(void)({ const Value t254268 = p2_100947; ({ const Value t254269[] = {Value(0.5), Value(0.62), Value(0.5)}; invoke(t254268, NM(315), SITE(167262), t254269, uint32_t(3)); }); });
(void)({ const Value t254270[] = {p2_100947}; call(G.creeper_1508, undefined, t254270, uint32_t(1)); });
return undefined;
}
// rng3 157574
Value w18657(const Call& c) { (void)c;     Box* s2_100972 = box(c[0]); 
return Value(function(w18658, "", 0, {Value(reinterpret_cast<uint64_t>(s2_100972), 0)}, 2));
}
// burrow 158010
Value w18681(const Call& c) { (void)c;     Value p_101053 = c[0]; Value V3_101054 = c[1]; Value P14_101055 = c[2]; Value s2_101056 = c[3]; 
return ({ const Value t254576 = p_101053; ({ const Value t254577[] = {({ const Value t254578 = V3_101054; ({ const Value t254579[] = {get(P14_101055, NM(2200), SITE(167418))}; invoke(t254578, NM(83), SITE(167419), t254579, uint32_t(1)); }); }), ({ Value t254580 = get(V3_101054, NM(8), SITE(167420)); add(t254580, Value((0.47 * num(get(V3_101054, NM(135), SITE(167421)))))); }), Value(function(w18682, "", 1, {}, 2))}; invoke(t254576, NM(53), SITE(167422), t254577, uint32_t(3)); }); });
}
// function 158171
Value w18704(const Call& c) { Globals& G = *now_; (void)c;     Value p2_101127 = c[0]; 
(void)({ const Value t254790 = p2_101127; ({ const Value t254791[] = {listed({listed({Value(0.0), Value((-0.06))}), listed({Value(0.0), Value((-0.19))})}), G.BRASS_4957, Value(0.008)}; invoke(t254790, NM(183), SITE(167558), t254791, uint32_t(3)); }); });
(void)({ const Value t254792 = p2_101127; ({ const Value t254793[] = {Value(0.0), Value((-0.2)), Value(0.03), G.BRASS_4957}; invoke(t254792, NM(112), SITE(167559), t254793, uint32_t(4)); }); });
return undefined;
}
// lidAt 158282
Value w18735(const Call& c) { (void)c;     Value shop2_101204 = c[0]; Value x_101205 = c[1]; 
Value L3_101206 = get(get(get(shop2_101204, NM(930), SITE(167710)), NM(1146), SITE(167711)), NM(851), SITE(167712)); Value q2_101207 = ({ const Value t254959 = L3_101206; !truthy(t254959) ? t254959 : (truthy(get(get(shop2_101204, NM(425), SITE(167715)), NM(555), SITE(167716))) ? get(L3_101206, NM(776), SITE(167713)) : get(L3_101206, NM(1279), SITE(167714))); });
Value y_101208 = Value(0.0); double r_101209 = 0.0;
if (truthy(q2_101207)) {
{ double n3_101210 = 1.0;
for (; ({ double t254961 = n3_101210; less(Value(t254961), lengthOf(q2_101207, SITE(167717)), 0); }); (n3_101210 = (n3_101210 + 1.0))) {
{
const Value t254962 = listOf(element(q2_101207, (n3_101210 - 1.0))); Value a2_101211 = element(t254962, 0.0); Value b_101212 = element(t254962, 1.0); const Value t254963 = listOf(element(q2_101207, n3_101210)); Value c2_101213 = element(t254963, 0.0); Value d_101214 = element(t254963, 1.0);
if ((((std::fabs((num(c2_101213) - num(a2_101211))) > 0.01) && less(x_101205, Value(Jmin(num(a2_101211), num(c2_101213))), 3)) && less(x_101205, Value(Jmax(num(a2_101211), num(c2_101213))), 2))) {
{
Value v_101215 = add(b_101212, Value(({ double t254965 = ({ double t254964 = (num(d_101214) - num(b_101212)); (t254964 * (num(x_101205) - num(a2_101211))); }); (t254965 / (num(c2_101213) - num(a2_101211))); })));
if (less(v_101215, y_101208, 1)) {
{
(void)(y_101208 = v_101215);
(void)(r_101209 = std::atan(({ double t254966 = (num(d_101214) - num(b_101212)); (t254966 / (num(c2_101213) - num(a2_101211))); })));
}
}
}
}
}
} }
}
return (less(y_101208, Value(0.3), 1) ? listed({y_101208, Value(r_101209)}) : null);
}
// at 158597
Value w18799(const Call& c) { Globals& G = *now_; (void)c;   const Value w_101371 = c.fn->held_()[0]; const Value t0_101372 = c.fn->held_()[1];  Value t_101373 = c[0]; 
return made(SHAPE(2591), {({ const Value t255411 = w_101371; ({ const Value t255412[] = {t_101373}; invoke(t255411, NM(53), SITE(168044), t255412, uint32_t(1)); }); }), made(SHAPE(2592), {TX(3950), ({ const Value t255413[] = {t_101373, add(t0_101372, Value(0.6)), add(t0_101372, Value(5.0))}; call(G.on4_4947, undefined, t255413, uint32_t(3)); })})});
}
// function 159411
Value w18925(const Call& c) { (void)c;     Value p2_101579 = c[0]; 
for (Walk t256027(listed({Value((-0.2)), Value(0.22)})); t256027.next();) { Value a2_101580 = t256027.now();
(void)({ const Value t256028 = p2_101579; ({ const Value t256029[] = {a2_101580, Value(0.08), Value(0.08), TX(210)}; invoke(t256028, NM(112), SITE(168504), t256029, uint32_t(4)); }); });
}
(void)({ const Value t256030 = p2_101579; ({ const Value t256031[] = {TX(16491), TX(3909)}; invoke(t256030, NM(217), SITE(168505), t256031, uint32_t(2)); }); });
(void)({ const Value t256032 = p2_101579; ({ const Value t256033[] = {Value((-0.08)), Value(0.22), Value(0.22), Value(0.14), TX(3981)}; invoke(t256032, NM(126), SITE(168506), t256033, uint32_t(5)); }); });
(void)({ const Value t256034 = p2_101579; ({ const Value t256035[] = {Value((-0.04)), Value(0.36), Value(0.14), Value(0.05), TX(210)}; invoke(t256034, NM(126), SITE(168507), t256035, uint32_t(5)); }); });
{ double n3_101581 = 0.0;
for (; (n3_101581 < 4.0); (n3_101581 = (n3_101581 + 1.0))) {
(void)({ const Value t256037 = p2_101579; ({ const Value t256038[] = {listed({listed({Value((-0.07)), Value((0.24 + (n3_101581 * 0.03)))}), listed({Value(0.13), Value((0.24 + (n3_101581 * 0.03)))})}), TX(16476), Value(0.008)}; invoke(t256037, NM(183), SITE(168508), t256038, uint32_t(3)); }); });
} }
(void)({ const Value t256039 = p2_101579; ({ const Value t256040[] = {listed({listed({Value((-0.24)), Value(0.16)}), listed({Value((-0.86)), Value(0.95)})}), TX(1697), Value(0.022)}; invoke(t256039, NM(255), SITE(168509), t256040, uint32_t(3)); }); });
(void)({ const Value t256041 = p2_101579; ({ const Value t256042[] = {Value((-0.86)), Value(0.95), Value(0.025), TX(210)}; invoke(t256041, NM(112), SITE(168510), t256042, uint32_t(4)); }); });
return undefined;
}
// function 159757
Value w18933(const Call& c) { (void)c;   const Value d_101588 = c.fn->held_()[0];  Value p3_101607 = c[0]; 
(void)({ const Value t256115 = p3_101607; ({ const Value t256116[] = {TX(16502), f18928(listed({Value(110.0), Value(100.0), Value(54.0)}), d_101588)}; invoke(t256115, NM(217), SITE(168548), t256116, uint32_t(2)); }); });
(void)({ const Value t256117 = p3_101607; ({ const Value t256118[] = {Value(0.064), Value(0.015), Value(0.014), f18928(listed({Value(140.0), Value(140.0), Value(90.0)}), d_101588), Value(0.0)}; invoke(t256117, NM(112), SITE(168549), t256118, uint32_t(5)); }); });
(void)({ const Value t256119 = p3_101607; ({ const Value t256120[] = {TX(1739), Value(0.0), Value(0.008), Value(0.035), TX(4177)}; invoke(t256119, NM(122), SITE(168550), t256120, uint32_t(5)); }); });
return undefined;
}
// function 159774
Value w18935(const Call& c) { (void)c;   const Value f3_101612 = c.fn->held_()[0];  Value c2_101613 = c[0]; 
if (!truthy(get(get(c2_101613, NM(633), SITE(168551)), NM(924), SITE(168552)))) {
(void)({ const Value t256121[] = {c2_101613}; call(f3_101612, undefined, t256121, uint32_t(1)); });
}
return undefined;
}
// things18 159886
Value w18970(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_101692 = c[0]; 
Value V3_101693 = get(shop2_101692, NM(2205), SITE(168752)); Value P14_101694 = get(shop2_101692, NM(445), SITE(168753));
if (truthy(get(P14_101694, NM(924), SITE(168754)))) {
return Value(array());
}
return listed({(truthy(({ const Value t256329[] = {get(P14_101694, NM(200), SITE(168767)), TX(4197)}; call(G.has8_5047, undefined, t256329, uint32_t(2)); })) ? made(SHAPE(2577), {TX(1334), ({ const Value t256321 = V3_101693; ({ const Value t256322[] = {Value((num(get(P14_101694, NM(128), SITE(168755))) - 1.78))}; invoke(t256321, NM(83), SITE(168756), t256322, uint32_t(1)); }); }), Value(({ Value t256324 = get(V3_101693, NM(88), SITE(168757)); (num(t256324) - ({ double t256323 = (G.HIGH8_5039 - 0.0); (t256323 * num(get(V3_101693, NM(135), SITE(168758)))); })); })), Value((1.26 * num(get(V3_101693, NM(135), SITE(168759))))), Value((0.2 * num(get(V3_101693, NM(135), SITE(168760)))))}) : made(SHAPE(2577), {TX(1334), ({ const Value t256325 = V3_101693; ({ const Value t256326[] = {Value((num(get(P14_101694, NM(257), SITE(168761))) - 0.12))}; invoke(t256325, NM(83), SITE(168762), t256326, uint32_t(1)); }); }), Value(({ Value t256328 = get(V3_101693, NM(88), SITE(168763)); (num(t256328) - ({ double t256327 = G.HIGH8_5039; (t256327 * num(get(V3_101693, NM(135), SITE(168764)))); })); })), Value((0.28 * num(get(V3_101693, NM(135), SITE(168765))))), Value((0.6 * num(get(V3_101693, NM(135), SITE(168766)))))})), made(SHAPE(2577), {TX(629), ({ const Value t256330 = V3_101693; ({ const Value t256331[] = {Value((num(get(P14_101694, NM(128), SITE(168768))) - 1.55))}; invoke(t256330, NM(83), SITE(168769), t256331, uint32_t(1)); }); }), ({ Value t256332 = get(V3_101693, NM(8), SITE(168770)); add(t256332, Value((0.14 * num(get(V3_101693, NM(135), SITE(168771)))))); }), Value((0.9 * num(get(V3_101693, NM(135), SITE(168772))))), Value((0.34 * num(get(V3_101693, NM(135), SITE(168773)))))})});
}
// at 160112
Value w19012(const Call& c) { (void)c;   const Value h4_101798 = c.fn->held_()[0]; const Value g_101797 = c.fn->held_()[1];  Value t_101800 = c[0]; 
return made(SHAPE(2589), {({ const Value t256654 = h4_101798; ({ const Value t256655[] = {t_101800}; invoke(t256654, NM(53), SITE(168981), t256655, uint32_t(1)); }); }), listed({({ const Value t256656 = g_101797; ({ const Value t256657[] = {t_101800}; invoke(t256656, NM(53), SITE(168982), t256657, uint32_t(1)); }); })})});
}
// play 160696
Value w19122(const Call& c) { Globals& G = *now_; (void)c;   const Value d_102092 = c.fn->held_()[0];  Value c2_102094 = c[0]; 
return ({ const Value t257476 = (equal(get(d_102092, NM(135), SITE(169454)), TX(2585)) ? G.smells_6882 : (equal(get(d_102092, NM(135), SITE(169453)), TX(4394)) ? G.loses_6884 : G.stops_6879)); ({ const Value t257477[] = {c2_102094, d_102092}; call(t257476, undefined, t257477, uint32_t(2)); }); });
}
// function 162307
Value w19239(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102397 = c[0]; 
const Value t257991 = c2_102397; needObject(t257991); Value P14_102398 = get(t257991, NM(633), SITE(169823)); double x_102399 = (num(get(get(get(P14_102398, NM(53), SITE(169824)), NM(379), SITE(169825)), NM(7), SITE(169826))) - 0.3); Value w_102400 = ({ const Value t257992[] = {TX(2884), get(P14_102398, NM(447), SITE(169827)), made(SHAPE(891), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4924, t257992, uint32_t(3)); }); Value h4_102401 = ({ const Value t257993[] = {TX(2884), get(P14_102398, NM(447), SITE(169828))}; construct(G.Way2_4924, t257993, uint32_t(2)); });
(void)({ const Value t258006 = ({ const Value t258004 = ({ const Value t258002 = ({ const Value t258000 = ({ const Value t257998 = ({ const Value t257996 = ({ const Value t257994 = w_102400; ({ const Value t257995[] = {Value(x_102399)}; invoke(t257994, NM(918), SITE(169829), t257995, uint32_t(1)); }); }); ({ const Value t257997[] = {Value(1.0)}; invoke(t257996, NM(644), SITE(169830), t257997, uint32_t(1)); }); }); ({ const Value t257999[] = {TX(762), Value(1.4)}; invoke(t257998, NM(922), SITE(169831), t257999, uint32_t(2)); }); }); ({ const Value t258001[] = {TX(790), Value(1.6), made(SHAPE(883), {made(SHAPE(1367), {listed({Value(0.42), Value(0.42)}), listed({Value(0.3), Value(0.4)}), Value((-0.3))})})}; invoke(t258000, NM(922), SITE(169832), t258001, uint32_t(3)); }); }); ({ const Value t258003[] = {TX(762), Value(2.0)}; invoke(t258002, NM(922), SITE(169833), t258003, uint32_t(2)); }); }); ({ const Value t258005[] = {get(P14_102398, NM(447), SITE(169834))}; invoke(t258004, NM(918), SITE(169835), t258005, uint32_t(1)); }); }); invoke(t258006, NM(75), SITE(169836), nullptr, uint32_t(0)); });
return made(SHAPE(2578), {get(w_102400, NM(122), SITE(169837)), listed({listed({Value((((x_102399 - num(get(P14_102398, NM(447), SITE(169838)))) / 1.15) + 3.4)), TX(2884), TX(16682)})}), Value(array()), Value(function(w19240, "at", 1, {w_102400, Value(x_102399), P14_102398}, 2))});
}
// at 163402
Value w19419(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_102882 = c[0]; 
return made(SHAPE(2588), {made(SHAPE(2660), {TX(2884), get(get(self, NM(445), SITE(171192)), NM(447), SITE(171193)), Value(1.0), TX(4082), t_102882, made(SHAPE(2581), {listed({Value(0.34), Value(0.06)}), Value((less(t_102882, Value(1.4), 1) ? (-0.1) : 0.05))})}), listed({Value(function(w19420, "", 1, {self}, 2))})});
}
// function 163867
Value w19498(const Call& c) { Globals& G = *now_; (void)c;   const Value t_103150 = c.fn->held_()[0];  Value p2_103157 = c[0]; 
(void)({ const Value t260509[] = {p2_103157, TX(14160)}; call(G.brick_1554, undefined, t260509, uint32_t(2)); });
(void)({ const Value t260510 = p2_103157; ({ const Value t260511[] = {Value(0.04), Value(0.065), Value(function(w19499, "", 1, {}, 2))}; invoke(t260510, NM(431), SITE(172216), t260511, uint32_t(3)); }); });
double f3_103158 = Jmod(num(t_103150), 6.0);
if ((f3_103158 < 0.5)) {
{
(void)({ const Value t260512 = p2_103157; ({ const Value t260513[] = {listed({listed({Value(0.12), Value(0.02)}), listed({Value(0.12), Value(0.1)})}), TX(16750), Value(0.008)}; invoke(t260512, NM(183), SITE(172217), t260513, uint32_t(3)); }); });
(void)({ const Value t260514 = p2_103157; ({ const Value t260515[] = {listed({listed({Value(0.08), Value(0.06)}), listed({Value(0.16), Value(0.06)})}), TX(16750), Value(0.008)}; invoke(t260514, NM(183), SITE(172218), t260515, uint32_t(3)); }); });
}
}
return undefined;
}
// play 164619
Value w19639(const Call& c) { (void)c;   const Value d_103484 = c.fn->held_()[0];  Value c2_103485 = c[0]; 
return f5953(c2_103485, d_103484);
}
// ends 164714
Value w19647(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t261334 = get(self, NM(336), SITE(172925)); invoke(t261334, NM(918), SITE(172926), nullptr, uint32_t(0)); });
return undefined;
}
// bake 165945
Value w19815(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_104135 = c[0]; 
return ({ const Value t263108 = get(self, NM(3998), SITE(174158)); const Value t263109 = k_104135; Value t263107 = element(t263108, t263109); if (!truthy(t263107)) { t263107 = (equal(k_104135, TX(1078)) ? ({ const Value t263110 = self; invoke(t263110, NM(341), SITE(174159), nullptr, uint32_t(0)); }) : (equal(k_104135, TX(663)) ? ({ const Value t263111 = self; invoke(t263111, NM(959), SITE(174160), nullptr, uint32_t(0)); }) : ({ const Value t263112 = self; ({ const Value t263113[] = {k_104135}; invoke(t263112, NM(929), SITE(174161), t263113, uint32_t(1)); }); }))); put(t263108, t263109, t263107); } t263107; });
}
// spot 166332
Value w19844(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_104381 = c[0]; Value u_104382 = c[1]; Value v_104383 = c[2]; Value z_104384 = c[3]; 
const Value t263764 = self; needObject(t263764); Value L3_104385 = get(t263764, NM(171), SITE(174768)); Value k_104386 = get(L3_104385, NM(135), SITE(174769)); Value cx_104387 = element(get(L3_104385, NM(1058), SITE(174770)), n3_104381); double sh3_104388 = ({ double t263768 = ({ double t263767 = ({ double t263765 = G.F5_5340; (t263765 * ((num(get(self, NM(4), SITE(174771))) / 2.0) - num(cx_104387))); }); (t263767 / Jmax(60.0, ({ Value t263766 = get(L3_104385, NM(1057), SITE(174772)); (num(t263766) - num(get(L3_104385, NM(2467), SITE(174773)))); }))); }); (t263768 * num(get(L3_104385, NM(639), SITE(174774)))); });
return listed({add(cx_104387, Value((num(k_104386) * num(add(u_104382, Value((sh3_104388 * num(v_104383)))))))), Value(({ double t263771 = ({ Value t263769 = get(L3_104385, NM(1057), SITE(174775)); (num(t263769) - ((num(k_104386) * G.F5_5340) * num(v_104383))); }); (t263771 - ({ double t263770 = (num(z_104384) * num(k_104386)); (t263770 * G.UP2_5341); })); }))});
}
// sheets 166693
Value w19911(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value high4_104592 = c[0]; Value low9_104593 = c[1]; 
double d_104594 = Jmin(2.0, num(({ const Value t264191 = get(self, NM(2591), SITE(175035)); truthy(t264191) ? t264191 : Value(1.0); }))); Value w_104595 = get(self, NM(4), SITE(175036)); double h4_104596 = Jround((num(w_104595) * num(high4_104592)));
(void)({ Value t264193 = get(self, NM(128), SITE(175037)); ({ const double t264192 = Jround((num(w_104595) * d_104594)); set(t264193, NM(27), Value(t264192), SITE(175038)); t264192; }); });
(void)({ const double t264194 = Jround((h4_104596 * d_104594)); set(get(self, NM(128), SITE(175039)), NM(40), Value(t264194), SITE(175040)); t264194; });
(void)({ const double t264195 = (num(w_104595) * d_104594); set(self, NM(135), Value(t264195), SITE(175041)); t264195; });
(void)({ const double t264197 = ({ Value t264196 = get(get(self, NM(128), SITE(175042)), NM(40), SITE(175043)); (num(t264196) - (num(low9_104593) * num(get(self, NM(135), SITE(175044))))); }); set(self, NM(224), Value(t264197), SITE(175045)); t264197; });
(void)({ const Value t264198 = f19912(w_104595, d_104594, h4_104596); set(self, NM(88), t264198, SITE(175046)); t264198; });
(void)({ const Value t264199 = f19912(w_104595, d_104594, h4_104596); set(self, NM(271), t264199, SITE(175047)); t264199; });
return listed({get(self, NM(88), SITE(175048)), get(self, NM(271), SITE(175049)), Value(d_104594)});
}
// function 167151
Value w19973(const Call& c) { (void)c;     Value m3_104830 = c[0]; Value n3_104831 = c[1]; 
return Value((num(m3_104830) - num(n3_104831)));
}
// cup 167331
Value w19995(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104958 = c[0]; Value a2_104959 = c[1]; Value b_104960 = c[2]; Value lit6_104961 = c[3]; 
(void)({ const Value t265154 = p_104958; ({ const Value t265155[] = {a2_104959, b_104960, Value(function(w19996, "", 1, {b_104960, lit6_104961, self}, 2))}; invoke(t265154, NM(431), SITE(175707), t265155, uint32_t(3)); }); });
return undefined;
}
// function 167784
Value w20057(const Call& c) { (void)c;      
return Value(0.0);
}
// function 167869
Value w20074(const Call& c) { Globals& G = *now_; (void)c;   const Value t_105250 = c.fn->held_()[0];  Value p2_105260 = c[0]; 
return ({ const Value t265867[] = {p2_105260, Value(2.2), TX(638), made(SHAPE(1044), {t_105250, TX(58)})}; call(G.man2_5418, undefined, t265867, uint32_t(4)); });
}
// function 168500
Value w20181(const Call& c) { Globals& G = *now_; (void)c;   Box* i_105535 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_105536 = c[0]; 
return ({ const Value t266672[] = {p3_105536, Value((0.18 + (0.034 * num(i_105535->v))))}; call(G.spanner_1527, undefined, t266672, uint32_t(2)); });
}
// function 169277
Value w20279(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105904 = c[0]; 
return ({ const Value t267477[] = {p2_105904}; call(G.drum_1532, undefined, t267477, uint32_t(1)); });
}
// function 170172
Value w20433(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106269 = c[0]; 
(void)({ const Value t268680 = p2_106269; ({ const Value t268681[] = {Value(0.02), Value(0.5), Value(0.35), Value(0.06)}; invoke(t268680, NM(315), SITE(177268), t268681, uint32_t(4)); }); });
(void)({ const Value t268682 = p2_106269; ({ const Value t268683[] = {Value((-0.32)), Value(0.0), Value(0.64), Value(0.4), TX(17754), G.INK21_5463, Value(0.03)}; invoke(t268682, NM(126), SITE(177269), t268683, uint32_t(7)); }); });
(void)({ const Value t268684 = p2_106269; ({ const Value t268685[] = {Value((-0.34)), Value(0.36), Value(0.68), Value(0.08), TX(17557), G.INK21_5463, Value(0.02)}; invoke(t268684, NM(126), SITE(177270), t268685, uint32_t(7)); }); });
return undefined;
}
// function 170686
Value w20531(const Call& c) { Globals& G = *now_; (void)c;     Value p_106582 = c[0]; Value w_106583 = c[1]; Value h4_106584 = c[2]; Value q3_106585 = c[3]; 
(void)({ const Value t269451[] = {p_106582, w_106583, h4_106584, ({ Obj* t269452 = object(4); copyInto(t269452, G.NIGHTFIELD_5505); t269452->put(NM(8), Value(0.62)); t269452->put(NM(135), Value(0.34)); t269452->put(NM(412), Value(0.0)); Value{t269452}; })}; call(G.FAR13_5514, undefined, t269451, uint32_t(4)); });
Value f3_106586 = ({ const Value t269456 = ({ Value t269454; t269454 = ({ const Value t269455 = get(q3_106585, NM(302), SITE(177627)); if (t269455.none()) goto L269453; get(t269455, NM(181), SITE(177628)); }); L269453: t269454; }); truthy(t269456) ? t269456 : Value(object()); });
(void)({ const Value t269457[] = {p_106582, w_106583, Value((num(h4_106584) * 0.5)), TX(17947), TX(17948), Value(110.0), Value(0.2)}; call(G.grass2_5471, undefined, t269457, uint32_t(7)); });
if (truthy(get(f3_106586, NM(74), SITE(177629)))) {
{
(void)({ const Value t269458[] = {p_106582, Value((-0.1)), Value(0.5), Value((num(h4_106584) * 0.34)), Value(object())}; call(G.rail2_5476, undefined, t269458, uint32_t(5)); });
(void)({ const Value t269459 = p_106582; ({ const Value t269460[] = {glue({TX(17949), Value(((num(h4_106584) * 0.34) + 0.34)), TX(17950), Value(((num(h4_106584) * 0.34) + 0.2)), TX(17951), Value(((num(h4_106584) * 0.34) + 0.34)), TX(1622), Value(((num(h4_106584) * 0.34) + 0.64)), TX(17950), Value(((num(h4_106584) * 0.34) + 0.5)), TX(4433), Value(((num(h4_106584) * 0.34) + 0.64)), TX(3696)}), ({ const Value t269461 = p_106582; ({ const Value t269462[] = {Value(0.0), Value(((num(h4_106584) * 0.34) + 0.2)), Value(0.0), Value(((num(h4_106584) * 0.34) + 0.64)), listed({Value(0.0), TX(4719)}), listed({Value(0.45), TX(4720)}), listed({Value(1.0), TX(1625)})}; invoke(t269461, NM(236), SITE(177630), t269462, uint32_t(7)); }); }), G.INK21_5463, Value(0.004)}; invoke(t269459, NM(217), SITE(177631), t269460, uint32_t(4)); }); });
(void)({ const Value t269463[] = {p_106582, Value(1.5), Value(2.1), Value((num(h4_106584) * 0.34)), Value(object())}; call(G.rail2_5476, undefined, t269463, uint32_t(5)); });
}
} else {
{
(void)({ const Value t269464[] = {p_106582, Value((-0.1)), Value(0.4), Value((num(h4_106584) * 0.34)), made(SHAPE(1037), {Value(1.0)})}; call(G.rail2_5476, undefined, t269464, uint32_t(5)); });
(void)({ const Value t269465 = p_106582; ({ const Value t269466[] = {Value(0.4), Value(((num(h4_106584) * 0.34) + 0.5)), Value(function(w20532, "", 1, {}, 2)), Value((-0.8))}; invoke(t269465, NM(431), SITE(177632), t269466, uint32_t(4)); }); });
(void)({ const Value t269467[] = {p_106582, Value(1.72), Value(2.1), Value((num(h4_106584) * 0.34)), made(SHAPE(1037), {Value(1.0)})}; call(G.rail2_5476, undefined, t269467, uint32_t(5)); });
}
}
return undefined;
}
// function 171225
Value w20644(const Call& c) { (void)c;     Value a2_106926 = c[0]; Value b_106927 = c[1]; 
return Value(({ Value t270270 = element(a2_106926, 0.0); (num(t270270) - num(element(b_106927, 0.0))); }));
}
// lands 171724
Value w20724(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_107089 = get(G.Runs_4876, NM(939), SITE(178750));
if (truthy(r_107089)) {
(void)({ const Value t270948[] = {get(r_107089, NM(900), SITE(178751)), get(r_107089, NM(78), SITE(178752))}; call(G.useLands_4772, undefined, t270948, uint32_t(2)); });
}
return undefined;
}
// function 172161
Value w20825(const Call& c) { (void)c;     Value c2_107301 = c[0]; 
return Value(equal(({ Value t271914; t271914 = ({ const Value t271915 = get(c2_107301, NM(922), SITE(179799)); if (t271915.none()) goto L271913; element(t271915, 0.0); }); L271913: t271914; }), TX(3335)));
}
// function 172229
Value w20850(const Call& c) { Globals& G = *now_; (void)c;     Value x_107376 = c[0]; 
return glue({TX(18319), (truthy(get(x_107376, NM(2071), SITE(179964))) ? TX(13786) : TX(2)), TX(4798), ({ const Value t272069[] = {get(x_107376, NM(122), SITE(179965))}; call(G.h3_5539, undefined, t272069, uint32_t(1)); }), TX(2649)});
}
// function 172268
Value w20883(const Call& c) { (void)c;     Value c2_107439 = c[0]; 
return get(c2_107439, NM(476), SITE(180158));
}
// warmth 173009
Value w20962(const Call& c) { (void)c;     Value t_107565 = c[0]; 
return Value((({ Value t272887 = get(t_107565, NM(2397), SITE(180726)); less(t272887, ({ const Value t272886 = get(t_107565, NM(2398), SITE(180727)); !t272886.none() ? t272886 : Value(78.0); }), 0); }) ? (-1.0) : (({ Value t272885 = get(t_107565, NM(2397), SITE(180724)); less(t272885, ({ const Value t272884 = get(t_107565, NM(3472), SITE(180725)); !t272884.none() ? t272884 : Value(118.0); }), 1); }) ? 1.0 : 0.0)));
}
// handTo 173253
Value w20984(const Call& c) { Globals& G = *now_; (void)c;     Value to_107607 = c[0]; Value e_107608 = c[1]; 
(void)(G.passing_5639 = true);
(void)({ const Value t273053 = to_107607; ({ const Value t273054[] = {({ const Value t273055[] = {TX(4810), made(SHAPE(2895), {get(e_107608, NM(2359), SITE(180890)), get(e_107608, NM(2353), SITE(180891)), get(e_107608, NM(2354), SITE(180892)), get(e_107608, NM(2451), SITE(180893)), Value(true)})}; construct(global(NM(2455), SITE(180894)), t273055, uint32_t(2)); })}; invoke(t273053, NM(2457), SITE(180895), t273054, uint32_t(1)); }); });
(void)(G.passing_5639 = false);
return undefined;
}
// handName 173433
Value w21004(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t273199 = G.BIKE_5664; ({ const Value t273200[] = {get(G.S36_5579, NM(110), SITE(181072))}; invoke(t273199, NM(277), SITE(181073), t273200, uint32_t(1)); }); })) ? TX(18468) : (equal(get(G.S36_5579, NM(110), SITE(181071)), Value(1.0)) ? TX(18469) : (equal(get(G.S36_5579, NM(110), SITE(181070)), Value(15.0)) ? TX(18470) : TX(18471))));
}
// function 173798
Value w21076(const Call& c) { Globals& G = *now_; (void)c;     Value q2_107673 = c[0]; 
return ({ const Value t273484[] = {q2_107673}; call(G.__5552, undefined, t273484, uint32_t(1)); });
}
// muchKey 173870
Value w21090(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S36_5579, NM(322), SITE(181415)), TX(2787)) ? TX(18493) : (equal(get(G.S36_5579, NM(322), SITE(181414)), TX(38)) ? TX(18494) : TX(2)));
}
// function 174247
Value w21194(const Call& c) { Globals& G = *now_; (void)c;     Value k_107829 = c[0]; 
return Value(({ Value t274122 = element(get(G.tour_5823, NM(179), SITE(181938)), k_107829); equal(t274122, element(G.TOUR_4520, k_107829)); }));
}
// function 174828
Value w21294(const Call& c) { (void)c;   const Value d_107914 = c.fn->held_()[0];  Value e_107917 = c[0]; 
return ({ const Value t274640 = ({ const Value t274633 = d_107914; !truthy(t274633) ? t274633 : lengthOf(({ const Value t274631 = global(NM(50), SITE(182385)); ({ const Value t274632[] = {d_107914}; invoke(t274631, NM(442), SITE(182386), t274632, uint32_t(1)); }); }), SITE(182387)); }); !truthy(t274640) ? t274640 : Value(({ Value t274639 = ({ const Value t274634 = global(NM(2598), SITE(182388)); ({ const Value t274635[] = {({ Obj* t274636 = object(1); copyInto(t274636, get(e_107917, NM(2363), SITE(182389))); Value{t274636}; })}; invoke(t274634, NM(2599), SITE(182390), t274635, uint32_t(1)); }); }); equal(t274639, ({ const Value t274637 = global(NM(2598), SITE(182391)); ({ const Value t274638[] = {d_107914}; invoke(t274637, NM(2599), SITE(182392), t274638, uint32_t(1)); }); })); })); });
}
// find 174839
Value w21299(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274645 = G.pad2_5848; invoke(t274645, NM(355), SITE(182401), nullptr, uint32_t(0)); });
}
void endOf48() {}
extern const Place PLACES48[] = {{(const void*)w144, "germanykit.js:24 panes"},
{(const void*)f170, "form.js:58 onto"},
{(const void*)f380, "road.js:37 sea"},
{(const void*)f429, "road.js:194 pressure"},
{(const void*)f505, "roadsolid.js:26 inside5"},
{(const void*)f522, "lampmap.js:16 at14"},
{(const void*)w539, "figure.js:159 function"},
{(const void*)w617, "figure.js:212 cuffs"},
{(const void*)f658, "fauna.js:155 body3"},
{(const void*)f723, "wildkin.js:94 iguana"}, {(const void*)w723, "wildkin.js:94 iguana"},
{(const void*)f781, "stationroom.js:83 put6"},
{(const void*)f822, "roadstop.js:45 go4"}, {(const void*)w822, "roadstop.js:45 go4"},
{(const void*)f838, "roadstop.js:192 tint4"}, {(const void*)w838, "roadstop.js:192 tint4"},
{(const void*)g908, "stationlocal.js:57 function"}, {(const void*)w908, "stationlocal.js:57 function"},
{(const void*)g931, "stationlocal.js:69 function"}, {(const void*)w931, "stationlocal.js:69 function"},
{(const void*)w948, "stationlocal.js:80 function"},
{(const void*)w1007, "stationlocal.js:120 function"},
{(const void*)w1234, "stationwild.js:64 function"},
{(const void*)w1251, "stationrest.js:45 function"},
{(const void*)g1402, "stationmoon.js:17 function"}, {(const void*)w1402, "stationmoon.js:17 function"},
{(const void*)w1444, "stationmoon.js:31 function"},
{(const void*)f1526, "carforms.js:383 patch2"},
{(const void*)w1794, "roadcut.js:18 function"},
{(const void*)w1827, "groundwork.js:19 function"},
{(const void*)w1855, "roadpaint.js:36 function"},
{(const void*)f1897, "roadpaint.js:73 mine5"},
{(const void*)w1951, "light.js:127 function"},
{(const void*)f1993, "roadview.js:324 glowOver"},
{(const void*)f2239, "roadview.js:183 still_"}, {(const void*)w2239, "roadview.js:183 still_"},
{(const void*)w2263, "roadview.js:263 function"},
{(const void*)w2313, "roadview.js:576 tracks"},
{(const void*)f2336, "roadview.js:785 X"},
{(const void*)w2530, "nevadaland.js:169 function"},
{(const void*)f2624, "africaview.js:86 shop"},
{(const void*)f2626, "africaview.js:87 name"},
{(const void*)w2656, "africaview.js:141 road2"},
{(const void*)f2725, "asiaview.js:117 put6"},
{(const void*)f2732, "asiaview.js:127 path4"},
{(const void*)w2754, "asiaview.js:155 function"},
{(const void*)f2838, "africaplaces.js:36 ring6"},
{(const void*)f2882, "africaplaces.js:199 blanketman"},
{(const void*)f3057, "mooncity.js:45 edge5"},
{(const void*)w3087, "mooncity.js:95 function"},
{(const void*)f3188, "mooncity.js:197 warmUp"},
{(const void*)w3203, "mooncity.js:212 function"},
{(const void*)w3265, "moonlockview.js:42 function"},
{(const void*)f3380, "japankit.js:128 at14"},
{(const void*)w3427, "japantokyo.js:53 function"},
{(const void*)w3499, "japantokyo.js:176 function"},
{(const void*)f3513, "japantokyo.js:204 plazaCell"}, {(const void*)w3513, "japantokyo.js:204 plazaCell"},
{(const void*)f3567, "japansights.js:18 store3"},
{(const void*)f3585, "japansights.js:55 nakamise"}, {(const void*)w3585, "japansights.js:55 nakamise"},
{(const void*)f3589, "japansights.js:60 shrines"}, {(const void*)w3589, "japansights.js:60 shrines"},
{(const void*)f3748, "borewall.js:30 glow3"},
{(const void*)w3757, "borewall.js:47 function"},
{(const void*)w3799, "fans.js:29 tone3"},
{(const void*)w3941, "form3.js:69 function"},
{(const void*)w3960, "form3.js:136 roof4"},
{(const void*)f4224, "meet.js:126 chute"}, {(const void*)w4224, "meet.js:126 chute"},
{(const void*)f4266, "tokyo.js:41 ok2"},
{(const void*)w4275, "cliffs.js:7 function"},
{(const void*)f4295, "wetland.js:10 any2"},
{(const void*)w4350, "skin.js:32 function"},
{(const void*)w4356, "skin.js:39 function"},
{(const void*)f4522, "solid.js:133 P14"},
{(const void*)w4535, "solid.js:142 function"},
{(const void*)w4592, "traffic.js:350 function"},
{(const void*)f4676, "rear.js:58 X"}, {(const void*)w4676, "rear.js:58 X"},
{(const void*)w4725, "crash.js:132 function"},
{(const void*)f4801, "pad.js:66 nearest"},
{(const void*)w4831, "builder.js:102 function"},
{(const void*)f4874, "builder.js:21 keepOld"},
{(const void*)f4980, "career.js:191 prize"},
{(const void*)w5044, "career.js:424 function"},
{(const void*)w5045, "career.js:424 function"},
{(const void*)w5144, "career.js:845 function"},
{(const void*)f5166, "career.js:896 without3"},
{(const void*)f5220, "shopcal.js:10 sky2"},
{(const void*)w5269, "shoprudy.js:39 function"},
{(const void*)w5279, "shoprudy.js:40 function"},
{(const void*)f5285, "shoprudy.js:48 bury"},
{(const void*)w5412, "shopollie.js:131 function"},
{(const void*)w5416, "shopollie.js:132 function"},
{(const void*)w5519, "shophome.js:64 function"},
{(const void*)f5539, "shophome.js:107 extras3"}, {(const void*)w5539, "shophome.js:107 extras3"},
{(const void*)w5555, "shopshed.js:17 function"},
{(const void*)w5582, "shopshed.js:136 view"},
{(const void*)w5610, "shopshed.js:173 function"},
{(const void*)w5663, "shopshed.js:240 function"},
{(const void*)w5815, "shopacts.js:91 function"},
{(const void*)w6162, "draw.js:109 read"},
{(const void*)w6172, "draw.js:123 function"},
{(const void*)w6253, "dials2.js:3 classics"},
{(const void*)w6344, "dials2.js:230 live"},
{(const void*)f6369, "dials2.js:295 tape2"},
{(const void*)w6426, "dials2.js:425 live"},
{(const void*)w6628, "dials.js:381 X"},
{(const void*)w6737, "dials.js:558 spoken"},
{(const void*)f6746, "dials.js:580 fits3"},
{(const void*)f6844, "clocks.js:241 mixed"},
{(const void*)w6892, "report.js:14 open"},
{(const void*)w6894, "report.js:16 function"},
{(const void*)w7008, "motion.js:132 edges"},
{(const void*)w7048, "puff.js:12 source"},
{(const void*)w7051, "sightnames.js:48 say"},
{(const void*)w7056, "shadows.js:10 function"},
{(const void*)f7118, "water.js:47 r"},
{(const void*)w7174, "germanyview.js:87 ground2"},
{(const void*)w7233, "germanydom.js:12 windowsLit"},
{(const void*)w7261, "germanydom.js:58 r"},
{(const void*)w7358, "alpsview.js:131 haydry"},
{(const void*)w7368, "alpsview.js:142 wedding"},
{(const void*)w7440, "germanysights.js:99 solarfield"},
{(const void*)w7466, "germanysights.js:141 regionAt"},
{(const void*)w7489, "germanyland.js:12 share"},
{(const void*)w7506, "germanyland.js:41 saw"},
{(const void*)w7578, "germanyregions.js:29 function"},
{(const void*)f7639, "germanylittles.js:91 pt"},
{(const void*)w7670, "europe.js:24 function"},
{(const void*)w7713, "roadcars.js:23 function"},
{(const void*)w7738, "roadhorn.js:15 constructor"},
{(const void*)f7746, "roadhorn.js:36 now4"},
{(const void*)w7828, "roadclose.js:41 function"},
{(const void*)w7986, "traffic.js:30 room"},
{(const void*)w8070, "figure.js:46 sittalk"},
{(const void*)w8079, "figure.js:55 brow"},
{(const void*)w8089, "figure.js:65 harp"},
{(const void*)w8177, "fauna.js:110 STRIDE"},
{(const void*)w8184, "fauna.js:118 function"},
{(const void*)w8244, "roadside.js:49 function"},
{(const void*)w8306, "stationroom.js:20 constructor"},
{(const void*)g8486, "stationplays.js:75 push"}, {(const void*)w8486, "stationplays.js:75 push"},
{(const void*)g8533, "stationplays.js:104 function"}, {(const void*)w8533, "stationplays.js:104 function"},
{(const void*)w8588, "stationlife.js:45 function"},
{(const void*)w8879, "carlines.js:69 at"},
{(const void*)w8892, "bodylight.js:6 function"},
{(const void*)w8898, "paint.js:72 hills"},
{(const void*)w8975, "carart.js:1322 function"},
{(const void*)f9141, "roadage.js:92 lanes2"},
{(const void*)w9246, "cloudpaint.js:178 function"},
{(const void*)w9360, "wild.js:69 parasol"},
{(const void*)w9370, "wild.js:82 garden"},
{(const void*)w9394, "wild.js:128 beat"},
{(const void*)w9543, "shopthings.js:106 pizza"},
{(const void*)w9589, "shopwrecks.js:4 extras"},
{(const void*)w9616, "shopwrecks.js:79 pen3"},
{(const void*)w9660, "roaddust.js:28 put6"},
{(const void*)w9808, "alpssights.js:19 kit2"},
{(const void*)w9966, "alpsland.js:88 wet3"},
{(const void*)w10097, "nevadaview.js:16 text"},
{(const void*)w10166, "nevadaview.js:227 function"},
{(const void*)w10250, "nevadaland.js:6 function"},
{(const void*)w10266, "nevadaland.js:26 function"},
{(const void*)w10280, "nevadaland.js:31 jeffrey"},
{(const void*)w10314, "nevadaland.js:155 atSign"},
{(const void*)w10353, "nevadacanyon.js:29 function"},
{(const void*)w10419, "nevadasights.js:55 balanced"},
{(const void*)w10452, "nevadasights.js:96 logcabins"},
{(const void*)w10554, "nevadalittles.js:50 ropeteam"},
{(const void*)w10609, "nevadalittles.js:120 flyfisher"},
{(const void*)w10621, "nevadalittles.js:132 basesign"},
{(const void*)f10623, "nevadalittles.js:134 R3"},
{(const void*)w10657, "nevadalittles.js:174 tractorold"},
{(const void*)w10782, "africaplants.js:28 aloe"},
{(const void*)w10819, "africahouses.js:10 spot"},
{(const void*)w10869, "africalittles.js:46 lions"},
{(const void*)w10910, "africalittles.js:77 charcoal"},
{(const void*)w10917, "africalittles.js:83 tailor"},
{(const void*)w11001, "africaview.js:65 function"},
{(const void*)f11029, "africaview.js:164 mat5"},
{(const void*)w11055, "stalls.js:22 function"},
{(const void*)w11220, "asiaview.js:261 express"},
{(const void*)w11290, "asiaview.js:409 function"},
{(const void*)w11353, "asiaplaces.js:183 hillvilla"},
{(const void*)w11383, "asiaplaces.js:212 function"},
{(const void*)w11402, "asiaplaces.js:239 tapper"},
{(const void*)w11551, "africa.js:12 roll2"},
{(const void*)w11589, "africa.js:117 dry"},
{(const void*)w11618, "asiabazaar.js:14 function"},
{(const void*)w11634, "asiabazaar.js:26 function"},
{(const void*)w11891, "floridaview.js:279 fruitstand"},
{(const void*)w11969, "floridaplaces.js:158 function"},
{(const void*)w11985, "floridaplaces.js:176 cathedral"},
{(const void*)w12113, "floridacity.js:23 back2"},
{(const void*)w12138, "florida.js:5 night6"},
{(const void*)w12179, "florida.js:81 function"},
{(const void*)w12215, "moonlock.js:28 function"},
{(const void*)w12294, "moonstamp.js:82 tree"},
{(const void*)w12297, "moontown.js:9 function"},
{(const void*)w12427, "mooncity.js:89 FOUNTAIN"},
{(const void*)w12434, "mooncity.js:123 look"},
{(const void*)w12643, "dreamview.js:146 function"},
{(const void*)w12676, "japankit.js:7 hourOf"},
{(const void*)w12698, "japankit.js:17 cicada"},
{(const void*)w12752, "japankit.js:116 grow2"},
{(const void*)w12897, "japanplaces.js:68 brewery"},
{(const void*)w12918, "japanplaces.js:85 skihill"},
{(const void*)w13042, "japanlittles.js:130 deers"},
{(const void*)w13048, "japanlittles.js:135 foxshrine"},
{(const void*)w13156, "stamps.js:11 constructor"},
{(const void*)f13262, "rails.js:90 p"},
{(const void*)w13412, "sites.js:200 build"},
{(const void*)w13429, "sites.js:230 function"},
{(const void*)w13449, "sites.js:357 siteOf"},
{(const void*)w13474, "backs.js:10 europe"},
{(const void*)w13496, "close.js:20 fix"},
{(const void*)w13509, "close.js:41 kit"},
{(const void*)f13543, "moon.js:50 across2"}, {(const void*)w13543, "moon.js:50 across2"},
{(const void*)w13603, "moon.js:108 function"},
{(const void*)w13644, "moon.js:133 function"},
{(const void*)w13658, "moon.js:150 ground"},
{(const void*)w13673, "moon.js:155 function"},
{(const void*)w13685, "moon.js:157 function"},
{(const void*)w13844, "meet.js:1 canopy"},
{(const void*)w13847, "meet.js:1 doors"},
{(const void*)w13887, "loose.js:50 move"},
{(const void*)w13907, "lines.js:14 hang"},
{(const void*)f14002, "scene.js:112 U2"},
{(const void*)f14012, "scene.js:116 pt"},
{(const void*)w14145, "scene.js:237 function"},
{(const void*)f14153, "scene.js:243 paint4"}, {(const void*)w14153, "scene.js:243 paint4"},
{(const void*)w14202, "scene.js:318 at14"},
{(const void*)w14225, "sky.js:7 lifeOf"},
{(const void*)w14226, "sky.js:7 soft7"},
{(const void*)w14327, "traffic.js:41 wipe2"},
{(const void*)w14397, "traffic.js:215 first"},
{(const void*)w14400, "traffic.js:218 nose"},
{(const void*)w14441, "traffic.js:278 face"},
{(const void*)w14460, "traffic.js:294 back"},
{(const void*)w14563, "traffic.js:487 vannose"},
{(const void*)w14584, "traffic.js:515 lid"},
{(const void*)w14652, "traffic.js:642 first"},
{(const void*)w14689, "traffic.js:675 first"},
{(const void*)w14785, "young.js:14 ov2"},
{(const void*)w14792, "young.js:20 pane5"},
{(const void*)w14813, "young.js:67 rear"},
{(const void*)w14884, "street.js:3 cut2"},
{(const void*)w14888, "street.js:5 function"},
{(const void*)w14898, "street.js:49 slats2"},
{(const void*)w14990, "icons.js:239 draw"},
{(const void*)w15031, "icons.js:705 dash"},
{(const void*)w15173, "hoods.js:11 fold"},
{(const void*)w15213, "hoods.js:73 draw"},
{(const void*)w15235, "hoods.js:98 draw"},
{(const void*)w15311, "maker.js:4 from2"},
{(const void*)w15344, "mirror.js:13 function"},
{(const void*)w15369, "rules.js:43 function"},
{(const void*)f15432, "moonview.js:72 quad2"},
{(const void*)w15460, "yard.js:20 round"},
{(const void*)w15621, "view.js:106 lights"},
{(const void*)w15640, "view.js:144 function"},
{(const void*)w15673, "room.js:39 function"},
{(const void*)w15891, "scene.js:124 hand"},
{(const void*)w15938, "scene.js:252 clip"},
{(const void*)w15949, "scene.js:281 reset"},
{(const void*)w15950, "scene.js:286 skip"},
{(const void*)w16192, "carbook.js:16 long"},
{(const void*)w16202, "order.js:4 function"},
{(const void*)w16237, "garage.js:13 h"},
{(const void*)w16238, "garage.js:13 function"},
{(const void*)w16326, "crowd.js:131 alarmed"},
{(const void*)w16372, "crowd.js:249 drop"},
{(const void*)w16395, "crowd.js:278 function"},
{(const void*)w16430, "surroundlife.js:26 function"},
{(const void*)w16512, "surroundlife.js:112 function"},
{(const void*)w16539, "surroundlife.js:141 function"},
{(const void*)w16557, "surroundlife.js:160 function"},
{(const void*)w16650, "surround.js:47 function"},
{(const void*)w16662, "surround.js:59 function"},
{(const void*)w16665, "surround.js:62 function"},
{(const void*)w16669, "surround.js:66 function"},
{(const void*)w16762, "surround.js:162 function"},
{(const void*)w16814, "surround.js:222 function"},
{(const void*)w16828, "surround.js:245 scare"},
{(const void*)w16835, "surround.js:250 clock"},
{(const void*)w16839, "surround.js:253 do"},
{(const void*)w16877, "station.js:47 credits"},
{(const void*)w16965, "station.js:224 airs"},
{(const void*)w17101, "announcer.js:117 function"},
{(const void*)w17204, "venue.js:45 site"},
{(const void*)w17268, "venue.js:128 function"},
{(const void*)f17430, "tour.js:186 d"},
{(const void*)f17433, "tour.js:196 wide_"},
{(const void*)w17523, "rumble.js:16 lasting"},
{(const void*)w17559, "story.js:61 tease"},
{(const void*)w17892, "career.js:221 bodyBill"},
{(const void*)w18097, "career.js:553 function"},
{(const void*)w18120, "career.js:565 work"},
{(const void*)w18151, "career.js:597 sit"},
{(const void*)w18198, "career.js:648 weekly"},
{(const void*)w18289, "career.js:980 function"},
{(const void*)w18314, "career.js:1006 function"},
{(const void*)w18391, "career.js:1047 function"},
{(const void*)w18584, "shopmarta.js:44 function"},
{(const void*)w18647, "shopunder.js:8 function"},
{(const void*)w18657, "shopollie.js:7 rng3"},
{(const void*)w18681, "shopollie.js:79 burrow"},
{(const void*)w18704, "shopollie.js:102 function"},
{(const void*)w18735, "shopollie.js:118 lidAt"},
{(const void*)w18799, "shopollie.js:188 at"},
{(const void*)w18925, "shophome.js:39 function"},
{(const void*)w18933, "shophome.js:81 function"},
{(const void*)w18935, "shophome.js:85 function"},
{(const void*)w18970, "shophome.js:104 things18"},
{(const void*)w19012, "shophome.js:139 at"},
{(const void*)w19122, "shopshed.js:114 play"},
{(const void*)w19239, "shoplife.js:29 function"},
{(const void*)w19419, "shop.js:33 at"},
{(const void*)w19498, "shop.js:112 function"},
{(const void*)w19639, "shopbig.js:67 play"},
{(const void*)w19647, "shopfilm.js:30 ends"},
{(const void*)w19815, "firstevening.js:95 bake"},
{(const void*)w19844, "firstevening.js:162 spot"},
{(const void*)w19911, "tin.js:54 sheets"},
{(const void*)w19973, "lastweek.js:54 function"},
{(const void*)w19995, "lastweek.js:92 cup"},
{(const void*)w20057, "weekcard.js:95 function"},
{(const void*)w20074, "weekcard.js:108 function"},
{(const void*)w20181, "weekcard.js:178 function"},
{(const void*)w20279, "storyart.js:60 function"},
{(const void*)w20433, "storyart.js:142 function"},
{(const void*)w20531, "storyart.js:195 function"},
{(const void*)w20644, "storyart.js:246 function"},
{(const void*)w20724, "careerview.js:77 lands"},
{(const void*)w20825, "careerview.js:199 function"},
{(const void*)w20850, "careerview.js:239 function"},
{(const void*)w20883, "careerview.js:258 function"},
{(const void*)w20962, "main.js:159 warmth"},
{(const void*)w20984, "main.js:224 handTo"},
{(const void*)w21004, "main.js:257 handName"},
{(const void*)w21076, "main.js:299 function"},
{(const void*)w21090, "main.js:311 muchKey"},
{(const void*)w21194, "main.js:411 function"},
{(const void*)w21294, "main.js:495 function"},
{(const void*)w21299, "main.js:498 find"},
{(const void*)endOf48, nullptr}};
extern const size_t PLACED48 = sizeof PLACES48 / sizeof(Place);
