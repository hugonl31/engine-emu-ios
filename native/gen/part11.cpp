#include "game.hpp"
// cell3 1469
Value f20(Value c2_6292, Value w_6288, Value x_6281) { 
return ((less(c2_6292, TX(33), 3) && less(c2_6292, TX(36), 2)) ? w_6288 : get(({ const Value t157 = x_6281; ({ const Value t158[] = {c2_6292}; invoke(t157, NM(50), SITE(111), t158, uint32_t(1)); }); }), NM(51), SITE(112)));
}
// onto 7640
Value f32(Value x_6360, Value f3_6361) { Globals& G = *now_; 
if (!truthy(G.c_204)) {
return call(f3_6361, undefined, nullptr, uint32_t(0));
}
if (truthy(({ const bool t263 = equal(get(G.c_204, NM(75), SITE(189)), Value(true)); !t263 ? Value(t263) : get(x_6360, NM(75), SITE(190)); }))) {
{
Value was2_6365 = G.c_204;
(void)(G.c_204 = x_6360);
(void)({ const Value t264 = global(NM(83), SITE(191)); ({ const Value t265[] = {x_6360}; invoke(t264, NM(86), SITE(192), t265, uint32_t(1)); }); });
{ Finally fin_266([&] {
(void)({ const Value t267 = global(NM(83), SITE(193)); ({ const Value t268[] = {x_6360}; invoke(t267, NM(85), SITE(194), t268, uint32_t(1)); }); });
(void)(G.c_204 = was2_6365);
});
{
return call(f3_6361, undefined, nullptr, uint32_t(0));
}
}
}
}
(void)call(G.flush_229, undefined, nullptr, uint32_t(0));
(void)(G.has_217 = false);
Value was_6362 = G.c_204; Value q2_6363 = listed({G.x0_205, G.y0_206, G.x1_207, G.y1_208, G.kx_212, G.ky_213}); Value l_6364 = ({ const Value t269 = G.stack_214; ({ const Value t270[] = {Value(0.0)}; invoke(t269, NM(87), SITE(195), t270, uint32_t(1)); }); });
for (Walk t271(G.NAMES_203); t271.next();) { Value k_6366 = t271.now();
(void)({ const Value t272 = element(G.OWN_234, k_6366); put(x_6360, k_6366, t272); t272; });
}
(void)(G.c_204 = x_6360);
(void)(G.x0_205 = (G.y0_206 = Value(1000000000.0)));
(void)(G.x1_207 = (G.y1_208 = Value((-1000000000.0))));
(void)(G.kx_212 = (G.ky_213 = Value(1.0)));
{ Finally fin_273([&] {
(void)call(G.flush_229, undefined, nullptr, uint32_t(0));
(void)(G.has_217 = false);
for (Walk t274(G.NAMES_203); t274.next();) { Value k_6367 = t274.now();
(void)eraseAt(x_6360, k_6367);
}
(void)(G.c_204 = was_6362);
(void)({ const Value t275 = q2_6363; const Value t276 = listOf(t275); G.x0_205 = element(t276, 0.0); G.y0_206 = element(t276, 1.0); G.x1_207 = element(t276, 2.0); G.y1_208 = element(t276, 3.0); G.kx_212 = element(t276, 4.0); G.ky_213 = element(t276, 5.0); t275; });
(void)({ const double t277 = 0.0; set(G.stack_214, NM(7), Value(t277), SITE(196)); t277; });
(void)({ const Value t278 = G.stack_214; ({ Arr* t279 = array(1); spread(t279, l_6364); const Value t279r = invoke(t278, NM(5), SITE(197), t279->a, uint32_t(t279->n)); keep(t279); t279r; }); });
});
{
return call(f3_6361, undefined, nullptr, uint32_t(0));
}
}
}
// skis 8478
Value w103(const Call& c) { (void)c;   const Value S37_6525 = c.fn->held_()[0]; const Value tint4_6520 = c.fn->held_()[1]; const Value line8_6521 = c.fn->held_()[2]; const Value c2_6517 = c.fn->held_()[3]; const Value w_6518 = c.fn->held_()[4];   
for (Walk t1016(listed({Value(0.0), Value(1.0)})); t1016.next();) { Value e_6562 = t1016.now();
{
double u_6563 = ({ double t1017 = (num(element(S37_6525, 0.0)) - 0.55); (t1017 + (0.05 * num(e_6562))); }); double v_6564 = ({ double t1018 = (num(element(S37_6525, 1.0)) - 0.25); (t1018 - (0.07 * num(e_6562))); });
(void)({ Value t1020 = listed({listed({Value(u_6563), Value(v_6564)}), listed({Value((u_6563 + 1.24)), Value((v_6564 + 0.715))}), listed({Value((u_6563 + 1.36)), Value((v_6564 + 0.84))})}); f63(t1020, 0.05, ({ const Value t1019[] = {(truthy(e_6562) ? TX(114) : TX(115))}; call(tint4_6520, undefined, t1019, uint32_t(1)); }), line8_6521, c2_6517, w_6518); });
}
}
return undefined;
}
// jack 8544
Value w119(const Call& c) { (void)c;   const Value x_6528 = c.fn->held_()[0]; const Value y_6529 = c.fn->held_()[1]; const Value tint4_6520 = c.fn->held_()[2]; const Value line8_6521 = c.fn->held_()[3]; const Value c2_6517 = c.fn->held_()[4]; const Value w_6518 = c.fn->held_()[5];   
(void)({ Value t1086 = listed({listed({x_6528, y_6529}), listed({add(x_6528, Value(0.3)), Value(0.1)})}); f63(t1086, 0.03, ({ const Value t1085[] = {TX(136)}; call(tint4_6520, undefined, t1085, uint32_t(1)); }), line8_6521, c2_6517, w_6518); });
return undefined;
}
// apart 9008
Value f167(Value l_6684) { Globals& G = *now_; 
(void)({ const Value t1530 = l_6684; ({ const Value t1531[] = {Value(function(w168, "", 2, {}, 2))}; invoke(t1530, NM(21), SITE(848), t1531, uint32_t(1)); }); });
for (Walk t1532(l_6684); t1532.next();) { Value p_6687 = t1532.now();
(void)({ const Value t1533 = get(p_6687, NM(298), SITE(849)); set(p_6687, NM(299), t1533, SITE(850)); t1533; });
}
{ double k_6688 = 0.0;
for (; (k_6688 < 3.0); (k_6688 = (k_6688 + 1.0))) {
{ double i_6689 = 0.0;
for (; ({ double t1536 = i_6689; less(Value(t1536), lengthOf(l_6684, SITE(851)), 0); }); (i_6689 = (i_6689 + 1.0))) {
{ double j_6690 = (i_6689 + 1.0);
for (; (({ double t1538 = j_6690; less(Value(t1538), lengthOf(l_6684, SITE(852)), 0); }) && ({ double t1540 = ({ Value t1539 = get(element(l_6684, j_6690), NM(300), SITE(853)); (num(t1539) - num(get(element(l_6684, i_6689), NM(300), SITE(854)))); }); (t1540 < G.SOON_291); })); (j_6690 = (j_6690 + 1.0))) {
{
Value p_6691 = element(l_6684, i_6689); Value q2_6692 = element(l_6684, j_6690);
if ((({ Value t1541 = get(p_6691, NM(301), SITE(855)); !equal(t1541, get(q2_6692, NM(301), SITE(856))); }) || ({ double t1542 = std::floor(num(get(p_6691, NM(302), SITE(857)))); (t1542 == std::floor(num(get(q2_6692, NM(302), SITE(858))))); }))) {
continue;
}
double e_6693 = ({ Value t1543 = get(q2_6692, NM(299), SITE(859)); (num(t1543) - num(get(p_6691, NM(299), SITE(860)))); }); double g_6694 = ((std::fabs(e_6693) > 0.000001) ? Jsign(e_6693) : (({ Value t1544 = get(p_6691, NM(302), SITE(861)); less(t1544, get(q2_6692, NM(302), SITE(862)), 0); }) ? 1.0 : (-1.0))); double d_6695 = (({ Value t1545 = get(q2_6692, NM(298), SITE(863)); (num(t1545) - num(get(p_6691, NM(298), SITE(864)))); }) * g_6694); double need3_6696 = ({ double t1549 = G.ROOM_290; (t1549 * num(({ const Value t1546[] = {Value(({ double t1548 = G.SOON_291; (t1548 - std::fabs(({ Value t1547 = get(q2_6692, NM(300), SITE(865)); (num(t1547) - num(get(p_6691, NM(300), SITE(866)))); }))); })), Value(0.0), Value((G.SOON_291 - 0.6))}; call(G.ease_27, undefined, t1546, uint32_t(3)); }))); });
if ((d_6695 >= need3_6696)) {
continue;
}
double m3_6697 = ((need3_6696 - d_6695) * g_6694); double a2_6698 = (({ Value t1551 = get(p_6691, NM(93), SITE(868)); equal(t1551, ({ 0.0; undefined; })); }) ? 0.0 : (({ Value t1550 = get(q2_6692, NM(93), SITE(867)); equal(t1550, ({ 0.0; undefined; })); }) ? 1.0 : 0.5));
(void)({ const Value t1552 = p_6691; const Value t1554 = get(t1552, NM(298), SITE(869)); const double t1555 = (num(t1554) - (m3_6697 * a2_6698)); set(t1552, NM(298), Value(t1555), SITE(870)); t1555; });
(void)({ const Value t1556 = p_6691; const Value t1558 = get(t1556, NM(133), SITE(871)); const double t1559 = (num(t1558) - ((num(get(p_6691, NM(301), SITE(872))) * m3_6697) * a2_6698)); set(t1556, NM(133), Value(t1559), SITE(873)); t1559; });
(void)({ const Value t1560 = q2_6692; const Value t1562 = get(t1560, NM(298), SITE(874)); const Value t1563 = add(t1562, Value((m3_6697 * (1.0 - a2_6698)))); set(t1560, NM(298), t1563, SITE(875)); t1563; });
(void)({ const Value t1564 = q2_6692; const Value t1566 = get(t1564, NM(133), SITE(876)); const Value t1567 = add(t1566, Value(((num(get(q2_6692, NM(301), SITE(877))) * m3_6697) * (1.0 - a2_6698)))); set(t1564, NM(133), t1567, SITE(878)); t1567; });
}
} }
} }
} }
return l_6684;
}
// poly2 9131
Value f184(Value p_6814, Value col_6815, Value L2_6792) { 
return ({ const Value t1718 = L2_6792; ({ const Value t1719[] = {listed({Value(2.0), p_6814, Value(0.0), col_6815})}; invoke(t1718, NM(5), SITE(1025), t1719, uint32_t(1)); }); });
}
// carLies 9524
Value f209(Value D9_6981, Value ground4_6982, Value X_6983, Value z_6984, double len_6985, Value dir_6986, double near11_6987, double soft9_6988, double foot7_6989) { Globals& G = *now_; if (missing(soft9_6988)) soft9_6988 = 0.0; if (missing(foot7_6989)) foot7_6989 = 0.0; 
double high4_6990 = ((len_6985 > 7.0) ? 3.4 : ((len_6985 < 3.0) ? 0.95 : 1.0)); Value o_6991 = Value(array());
for (Walk t1931(listed({Value((-0.82)), Value(0.82)})); t1931.next();) { Value side7_6992 = t1931.now();
{
for (Walk t1932(((len_6985 > 7.0) ? listed({Value((-0.48)), Value(0.48)}) : listed({Value((-0.48)), Value((-0.42)), Value(0.42), Value(0.48)}))); t1932.next();) { Value e_6993 = t1932.now();
{
double dz_6994 = ((num(side7_6992) * (((len_6985 > 7.0) || (std::fabs(num(e_6993)) < 0.45)) ? 1.0 : 0.55)) + (Jsign(num(side7_6992)) * foot7_6989)); Value a2_6995 = add(add(X_6983, Value((num(e_6993) * len_6985))), Value((Jsign(num(e_6993)) * foot7_6989)));
(void)({ const Value t1933 = o_6991; ({ const Value t1934[] = {listed({a2_6995, ({ const Value t1935[] = {a2_6995, add(z_6984, Value(dz_6994))}; call(ground4_6982, undefined, t1935, uint32_t(2)); }), Value(Jmax(near11_6987, num(add(z_6984, Value(dz_6994)))))})}; invoke(t1933, NM(5), SITE(1199), t1934, uint32_t(1)); }); });
}
}
for (Walk t1936(((len_6985 > 7.0) ? G.BOX2_322 : G.CAR_321)); t1936.next();) { const Value t1937 = listOf(t1936.now()); Value u_6996 = element(t1937, 0.0); Value h4_6997 = element(t1937, 1.0);
{
double dz_6998 = (num(side7_6992) * (((len_6985 > 7.0) || (std::fabs(num(u_6996)) < 0.45)) ? 1.0 : 0.55));
double T4_6999 = (num(h4_6997) * high4_6990); double r_7000 = (foot7_6989 + ((soft9_6988 * T4_6999) * Jhypot(1.0, num(get(D9_6981, NM(330), SITE(1200)))))); Value a2_7001 = ({ Value t1939 = ({ Value t1938 = add(X_6983, Value(((num(u_6996) * len_6985) * num(dir_6986)))); add(t1938, Value((num(get(D9_6981, NM(0), SITE(1201))) * T4_6999))); }); add(t1939, Value((Jsign((num(u_6996) * num(dir_6986))) * r_7000))); }); double b_7002 = Jmax(near11_6987, num(add(({ Value t1940 = add(z_6984, Value(dz_6998)); add(t1940, Value((num(get(D9_6981, NM(298), SITE(1202))) * T4_6999))); }), Value((Jsign(num(side7_6992)) * r_7000)))));
(void)({ const Value t1941 = o_6991; ({ const Value t1942[] = {listed({a2_7001, ({ const Value t1943[] = {a2_7001, Value(b_7002)}; call(ground4_6982, undefined, t1943, uint32_t(2)); }), Value(b_7002)})}; invoke(t1941, NM(5), SITE(1203), t1942, uint32_t(1)); }); });
}
}
}
}
return o_6991;
}
// smoke 10016
Value w255(const Call& c) { Globals& G = *now_; (void)c;   const Value K_7192 = c.fn->held_()[0]; const Value mixc12_7197 = c.fn->held_()[1]; const Value L2_7198 = c.fn->held_()[2]; const Value c2_7195 = c.fn->held_()[3]; const Value X_7206 = c.fn->held_()[4]; const double m3_7200 = num(c.fn->held_()[5]); const Value Y_7207 = c.fn->held_()[6]; const Value x_7202 = c.fn->held_()[7]; Box* ox_7212 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value dir_7201 = c.fn->held_()[9]; const double y_7203 = num(c.fn->held_()[10]);  Value a2_7366 = c[0]; Value b_7367 = c[1]; Value r0_7368 = c[2]; Value r12_7369 = c[3]; Value rise_7370 = c[4]; Value t2442 = c[5]; if (t2442.undef()) t2442 = Value(0.4); Value al_7371 = t2442; Value t2443 = c[6]; if (t2443.undef()) t2443 = Value(12.0); Value n3_7372 = t2443; Value q2_7373 = c[7]; 
double d_7374 = (-Jsign(num(({ const Value t2444 = get(get(K_7192, NM(309), SITE(1423)), NM(398), SITE(1424)); truthy(t2444) ? t2444 : Value(1.0); })))); Value tint4_7375 = ({ const Value t2445[] = {get(L2_7198, NM(399), SITE(1425)), ({ const Value t2446 = q2_7373; truthy(t2446) ? t2446 : G.WHITE2_339; }), Value((truthy(q2_7373) ? (0.6 * num(get(L2_7198, NM(389), SITE(1426)))) : 0.3))}; call(mixc12_7197, undefined, t2445, uint32_t(3)); });
{ double e_7376 = (num(n3_7372) - 1.0);
for (; (e_7376 >= 0.0); (e_7376 = (e_7376 - 1.0))) {
{
Value u_7377 = ({ Value t2449 = get(K_7192, NM(90), SITE(1427)); double t2450 = e_7376; f22(t2449, 0.035, t2450, n3_7372, ({ const Value t2448[] = {Value(double(i32((num(a2_7366) * 9.0)) | i32(0.0))), Value(5.0)}; call(G.hash_28, undefined, t2448, uint32_t(2)); })); }); double ew_7378 = Jmin(1.0, (num(u_7377) * 7.0));
(void)({ Value t2455 = ({ Value t2451 = f229(a2_7366, x_7202, ox_7212, m3_7200, dir_7201); add(t2451, Value(((d_7374 * ((Jpow(num(u_7377), 1.35) * num(rise_7370)) * 1.1)) * m3_7200))); }); double t2456 = ({ double t2452 = f230(b_7367, y_7203, m3_7200); (t2452 - (((1.0 - Jpow((1.0 - num(u_7377)), 1.6)) * num(rise_7370)) * m3_7200)); }); double t2457 = Jmax(1.0, (num(({ const Value t2453[] = {r0_7368, r12_7369, u_7377}; call(G.mix_25, undefined, t2453, uint32_t(3)); })) * m3_7200)); double t2458 = ({ double t2454 = (num(al_7371) * ew_7378); (t2454 * Jpow((1.0 - num(u_7377)), 1.3)); }); f191(c2_7195, t2455, Value(t2456), t2457, tint4_7375, Value(t2458), Value(e_7376)); });
}
} }
return undefined;
}
// cathedral 11694
Value f316(Value K_7996, Value T4_7997, Value seed2_7998) { Globals& G = *now_; 
Value P14_7999 = f228(K_7996, ({ const Value t3644[] = {K_7996, ({ Obj* t3645 = object(2); copyInto(t3645, T4_7997); t3645->put(NM(298), ({ const Value t3646 = get(T4_7997, NM(298), SITE(2213)); truthy(t3646) ? t3646 : Value(150.0); })); Value{t3645}; })}; call(G.lit2_430, undefined, t3644, uint32_t(2)); }), undefined); Value s2_8000 = ({ const Value t3647[] = {Value(0.94)}; call(G.stone_431, undefined, t3647, uint32_t(1)); }); Value glass3_8001 = ({ const Value t3648[] = {K_7996}; call(G.windowsLit_429, undefined, t3648, uint32_t(1)); }); Value S210_8002 = ({ const Value t3649[] = {Value(0.8)}; call(G.stone_431, undefined, t3649, uint32_t(1)); });
(void)({ const Value t3654 = ({ const Value t3650 = K_7996; ({ const Value t3651[] = {({ const Value t3652 = K_7996; ({ const Value t3653[] = {get(get(K_7996, NM(97), SITE(2214)), NM(287), SITE(2215)), G.BLACK2_341, Value(0.4)}; invoke(t3652, NM(360), SITE(2216), t3653, uint32_t(3)); }); }), Value(0.5)}; invoke(t3650, NM(359), SITE(2217), t3651, uint32_t(2)); }); }); set(P14_7999, NM(472), t3654, SITE(2218)); t3654; });
(void)f314(K_7996, P14_7999, 6.0, 27.0, 157.0, ({ const Value t3655[] = {Value(0.86)}; call(G.stone_431, undefined, t3655, uint32_t(1)); }));
(void)({ const Value t3656 = P14_7999; ({ const Value t3657[] = {Value(26.0), Value((-1.0)), Value(100.0), Value(45.0), s2_8000}; invoke(t3656, NM(259), SITE(2219), t3657, uint32_t(5)); }); });
(void)({ const Value t3658 = P14_7999; ({ const Value t3659[] = {listed({listed({Value(24.0), Value(43.6)}), listed({Value(24.0), Value(60.5)}), listed({Value(120.0), Value(60.5)}), listed({Value(127.0), Value(52.0)}), listed({Value(130.0), Value(43.6)})}), ({ const Value t3660 = P14_7999; ({ const Value t3661[] = {G.LEAD2_423}; invoke(t3660, NM(375), SITE(2220), t3661, uint32_t(1)); }); })}; invoke(t3658, NM(129), SITE(2221), t3659, uint32_t(2)); }); });
if (less(get(P14_7999, NM(361), SITE(2222)), Value(0.8), 1)) {
(void)({ const Value t3662 = P14_7999; ({ const Value t3663[] = {listed({listed({listed({Value(24.0), Value(60.7)}), listed({Value(120.0), Value(60.7)})})}), listed({Value(150.0), Value(150.0), Value(120.0)}), Value(Jmax(1.0, (0.5 * num(get(P14_7999, NM(361), SITE(2223))))))}; invoke(t3662, NM(372), SITE(2224), t3663, uint32_t(3)); }); });
}
Value l_8003 = Value(array()); Value pin_8004 = Value(array()); Value fly3_8005 = Value(array());
{ double e_8006 = 0.0;
for (; (e_8006 < 13.0); (e_8006 = (e_8006 + 1.0))) {
{
double a2_8007 = (36.0 + (e_8006 * 7.4));
if (((a2_8007 > 71.0) && (a2_8007 < 92.0))) {
continue;
}
(void)({ const Value t3665 = l_8003; ({ const Value t3666[] = {listed({Value((a2_8007 + 1.0)), Value(24.0), Value(4.6), Value(19.0)})}; invoke(t3665, NM(5), SITE(2225), t3666, uint32_t(1)); }); });
if (less(get(P14_7999, NM(361), SITE(2226)), Value(1.4), 1)) {
(void)({ const Value t3667 = l_8003; ({ const Value t3668[] = {listed({Value((a2_8007 + 1.2)), Value(4.0), Value(4.4), Value(13.0)})}; invoke(t3667, NM(5), SITE(2227), t3668, uint32_t(1)); }); });
}
(void)({ const Value t3669 = pin_8004; ({ const Value t3670[] = {listed({Value(a2_8007), Value(20.0), Value(1.9), Value(21.0)})}; invoke(t3669, NM(5), SITE(2228), t3670, uint32_t(1)); }); });
(void)({ const Value t3671 = fly3_8005; ({ const Value t3672[] = {listed({listed({Value(a2_8007), Value(34.0)}), listed({Value((a2_8007 + 0.2)), Value(43.5)})}), listed({listed({Value((a2_8007 - 0.1)), Value(28.0)}), listed({Value((a2_8007 + 0.2)), Value(38.0)})})}; invoke(t3671, NM(5), SITE(2229), t3672, uint32_t(2)); }); });
}
} }
(void)({ const Value t3673[] = {P14_7999, l_8003, glass3_8001}; call(G.arches_427, undefined, t3673, uint32_t(3)); });
(void)({ const Value t3674 = P14_7999; ({ const Value t3675[] = {Value(30.0), Value((-1.0)), Value(100.0), Value(20.0), s2_8000}; invoke(t3674, NM(259), SITE(2230), t3675, uint32_t(5)); }); });
(void)({ const Value t3676 = P14_7999; ({ const Value t3677[] = {listed({listed({Value(29.0), Value(19.0)}), listed({Value(31.0), Value(23.4)}), listed({Value(128.0), Value(23.4)}), listed({Value(131.0), Value(19.0)})}), ({ const Value t3678 = P14_7999; ({ const Value t3679[] = {G.LEAD2_423}; invoke(t3678, NM(375), SITE(2231), t3679, uint32_t(1)); }); })}; invoke(t3676, NM(129), SITE(2232), t3677, uint32_t(2)); }); });
(void)({ const Value t3680[] = {P14_7999, (truthy(lengthOf(({ const Value t3685 = l_8003; ({ const Value t3686[] = {Value(function(w317, "", 1, {}, 2))}; invoke(t3685, NM(4), SITE(2236), t3686, uint32_t(1)); }); }), SITE(2237))) ? ({ const Value t3681 = l_8003; ({ const Value t3682[] = {Value(function(w318, "", 1, {}, 2))}; invoke(t3681, NM(4), SITE(2233), t3682, uint32_t(1)); }); }) : ({ const Value t3683 = global(NM(319), SITE(2234)); ({ const Value t3684[] = {made(SHAPE(14), {Value(11.0)}), Value(function(w319, "", 2, {}, 2))}; invoke(t3683, NM(320), SITE(2235), t3684, uint32_t(2)); }); })), glass3_8001}; call(G.arches_427, undefined, t3680, uint32_t(3)); });
{ double e_8012 = 0.0;
for (; (e_8012 < 13.0); (e_8012 = (e_8012 + 1.0))) {
{
double a2_8013 = (36.0 + (e_8012 * 7.4));
if (((a2_8013 > 71.0) && (a2_8013 < 92.0))) {
continue;
}
(void)({ const Value t3688 = P14_7999; ({ const Value t3689[] = {Value((a2_8013 - 0.8)), Value((-1.0)), Value(1.7), Value(22.0), s2_8000, Value(less(get(P14_7999, NM(361), SITE(2238)), Value(1.2), 1))}; invoke(t3688, NM(259), SITE(2239), t3689, uint32_t(6)); }); });
}
} }
(void)({ const Value t3690 = P14_7999; ({ const Value t3691[] = {fly3_8005, S210_8002, Value(Jmax(1.2, (0.8 * num(get(P14_7999, NM(361), SITE(2240))))))}; invoke(t3690, NM(372), SITE(2241), t3691, uint32_t(3)); }); });
(void)({ const Value t3692[] = {P14_7999, pin_8004, S210_8002}; call(G.spikes_428, undefined, t3692, uint32_t(3)); });
(void)({ const Value t3693 = P14_7999; ({ const Value t3694[] = {Value(74.0), Value((-1.0)), Value(17.0), Value(46.0), s2_8000}; invoke(t3693, NM(259), SITE(2242), t3694, uint32_t(5)); }); });
(void)({ const Value t3695 = P14_7999; ({ const Value t3696[] = {listed({listed({Value(73.0), Value(45.0)}), listed({Value(82.5), Value(69.0)}), listed({Value(92.0), Value(45.0)})}), s2_8000}; invoke(t3695, NM(129), SITE(2243), t3696, uint32_t(2)); }); });
(void)({ const Value t3697[] = {P14_7999, listed({listed({Value(77.0), Value(20.0), Value(11.0), Value(22.0)}), listed({Value(78.0), Value(0.0), Value(4.0), Value(10.0)}), listed({Value(83.4), Value(0.0), Value(4.0), Value(10.0)})}), glass3_8001}; call(G.arches_427, undefined, t3697, uint32_t(3)); });
(void)({ const Value t3698[] = {P14_7999, listed({listed({Value(74.0), Value(34.0), Value(2.6), Value(30.0)}), listed({Value(91.0), Value(34.0), Value(2.6), Value(30.0)}), listed({Value(82.5), Value(66.0), Value(1.4), Value(9.0)})}), S210_8002}; call(G.spikes_428, undefined, t3698, uint32_t(3)); });
if (less(get(P14_7999, NM(361), SITE(2244)), Value(1.2), 1)) {
{
(void)({ const Value t3699 = P14_7999; ({ const Value t3700[] = {listed({listed({listed({Value(82.5), Value(20.0)}), listed({Value(82.5), Value(40.0)})}), listed({listed({Value(79.8), Value(20.0)}), listed({Value(79.8), Value(38.0)})}), listed({listed({Value(85.2), Value(20.0)}), listed({Value(85.2), Value(38.0)})}), listed({listed({Value(74.0), Value(45.0)}), listed({Value(91.0), Value(45.0)})})}), S210_8002, Value(1.2)}; invoke(t3699, NM(372), SITE(2245), t3700, uint32_t(3)); }); });
(void)({ const Value t3701 = P14_7999; ({ const Value t3702[] = {Value(82.5), Value(52.0), Value(3.0), glass3_8001}; invoke(t3701, NM(130), SITE(2246), t3702, uint32_t(4)); }); });
}
}
(void)({ const Value t3703 = P14_7999; ({ const Value t3704[] = {listed({listed({Value(126.0), Value((-1.0))}), listed({Value(126.0), Value(45.0)}), listed({Value(136.0), Value(42.0)}), listed({Value(139.0), Value(36.0)}), listed({Value(139.0), Value((-1.0))})}), s2_8000}; invoke(t3703, NM(129), SITE(2247), t3704, uint32_t(2)); }); });
(void)({ const Value t3705 = P14_7999; ({ const Value t3706[] = {listed({listed({Value(126.0), Value(45.0)}), listed({Value(124.0), Value(58.0)}), listed({Value(130.0), Value(54.0)}), listed({Value(136.0), Value(45.0)}), listed({Value(138.0), Value(41.0)})}), ({ const Value t3707 = P14_7999; ({ const Value t3708[] = {G.LEAD2_423}; invoke(t3707, NM(375), SITE(2248), t3708, uint32_t(1)); }); })}; invoke(t3705, NM(129), SITE(2249), t3706, uint32_t(2)); }); });
(void)({ const Value t3709[] = {P14_7999, listed({listed({Value(128.0), Value(24.0), Value(3.6), Value(16.0)}), listed({Value(133.4), Value(22.0), Value(3.0), Value(14.0)})}), glass3_8001}; call(G.arches_427, undefined, t3709, uint32_t(3)); });
(void)({ const Value t3710 = P14_7999; ({ const Value t3711[] = {listed({listed({Value(130.0), Value((-1.0))}), listed({Value(130.0), Value(19.0)}), listed({Value(141.0), Value(18.0)}), listed({Value(144.0), Value(14.0)}), listed({Value(144.0), Value((-1.0))})}), s2_8000}; invoke(t3710, NM(129), SITE(2250), t3711, uint32_t(2)); }); });
(void)({ const Value t3712[] = {P14_7999, listed({listed({Value(132.0), Value(4.0), Value(3.6), Value(11.0)}), listed({Value(138.0), Value(4.0), Value(3.2), Value(10.0)})}), glass3_8001}; call(G.arches_427, undefined, t3712, uint32_t(3)); });
(void)({ const Value t3713[] = {P14_7999, listed({listed({Value(130.0), Value(19.0), Value(1.8), Value(20.0)}), listed({Value(138.0), Value(17.0), Value(1.7), Value(19.0)}), listed({Value(143.6), Value(13.0), Value(1.5), Value(15.0)})}), S210_8002}; call(G.spikes_428, undefined, t3713, uint32_t(3)); });
(void)({ const Value t3714 = P14_7999; ({ const Value t3715[] = {listed({listed({Value(80.6), Value(60.0)}), listed({Value(80.9), Value(76.0)}), listed({Value(82.5), Value(109.0)}), listed({Value(84.1), Value(76.0)}), listed({Value(84.4), Value(60.0)})}), G.LEAD2_423}; invoke(t3714, NM(129), SITE(2251), t3715, uint32_t(2)); }); });
(void)({ const Value t3716[] = {P14_7999, listed({listed({Value(80.4), Value(66.0), Value(1.0), Value(9.0)}), listed({Value(84.6), Value(66.0), Value(1.0), Value(9.0)})}), G.LEAD2_423}; call(G.spikes_428, undefined, t3716, uint32_t(3)); });
(void)f314(K_7996, P14_7999, 0.0, 29.0, 157.0, s2_8000);
(void)({ const Value t3717 = P14_7999; ({ const Value t3718[] = {Value(27.0), Value(0.0), Value(6.0), Value(44.0), s2_8000}; invoke(t3717, NM(259), SITE(2252), t3718, uint32_t(5)); }); });
(void)({ const Value t3719[] = {P14_7999, listed({listed({Value(30.0), Value(38.0), Value(2.2), Value(22.0)})}), S210_8002}; call(G.spikes_428, undefined, t3719, uint32_t(3)); });
(void)({ seed2_7998; undefined; });
return undefined;
}
// X 12409
Value f335(double a2_8163, Value x_8140, Value m3_8142) { 
return add(x_8140, Value((a2_8163 * num(m3_8142))));
}
// X 15766
Value f358(Value a2_8360, Value x_8332, Value m3_8334) { 
return add(x_8332, Value((num(a2_8360) * num(m3_8334))));
}
Value w358(const Call& c) { (void)c; const Value x_8332 = c.fn->held_()[0]; const Value m3_8334 = c.fn->held_()[1]; return Value(f358(c[0], x_8332, m3_8334)); }
// function 15895
Value w368(const Call& c) { (void)c;   const Value w_8396 = c.fn->held_()[0];  const Value t4838 = listOf(c[0]); Value a2_8431 = element(t4838, 0.0); Value b_8432 = element(t4838, 1.0); 
return listed({Value((num(w_8396) - num(a2_8431))), b_8432});
}
// next3 17896
Value f456(Value c2_8958, Box* journeys9_8551, Box* JOURNEYS_8545, Box* seed2_8541) { 
return (({ Value t5742 = add(get(c2_8958, NM(302), SITE(3546)), Value(1.0)); less(t5742, lengthOf(f449(get(c2_8958, NM(470), SITE(3547)), journeys9_8551, JOURNEYS_8545, seed2_8541), SITE(3548)), 0); }) ? ({ Value t5741 = f449(get(c2_8958, NM(470), SITE(3543)), journeys9_8551, JOURNEYS_8545, seed2_8541); element(t5741, add(get(c2_8958, NM(302), SITE(3544)), Value(1.0))); }) : element(f449(add(get(c2_8958, NM(470), SITE(3545)), Value(1.0)), journeys9_8551, JOURNEYS_8545, seed2_8541), 0.0));
}
// end0 18314
Value f491(Value c2_9032, Box* land_8543, Box* REG_8544, Box* seed2_8541) { Globals& G = *now_; 
return ({ const Value t5848 = c2_9032; Value t5847 = get(t5848, NM(616), SITE(3633)); if (!truthy(t5847)) { t5847 = ({ const Value t5849[] = {land_8543->v, element(REG_8544->v, get(c2_9032, NM(291), SITE(3635))), f490(c2_9032, REG_8544, seed2_8541)}; call(G.usual_53, undefined, t5849, uint32_t(3)); }); set(t5848, NM(616), t5847, SITE(3634)); } t5847; });
}
// inside9 18412
Value f513(Value c2_9120, Value kind4_9121, Value s2_9122) { 
for (Walk t5980(get(c2_9120, NM(555), SITE(3747))); t5980.next();) { Value i_9123 = t5980.now();
if (((equal(get(i_9123, NM(9), SITE(3748)), kind4_9121) && less(s2_9122, get(i_9123, NM(283), SITE(3749)), 3)) && less(s2_9122, get(i_9123, NM(85), SITE(3750)), 0))) {
return i_9123;
}
}
return null;
}
// q2 18511
double f530(Value a2_9198) { Globals& G = *now_; 
return ({ double t6026 = Jmod(num(a2_9198), 360.0); (t6026 * G.RAD2_557); });
}
// lower2 18859
Value f548(double e_9363, Value far6_9364, Value R3_9344, Value leg3_9349, Value sk_9347, Value foot7_9350, double turn4_9346, Value c2_9338, bool big3_9351, Value ink_9341, double w_9342) { Globals& G = *now_; 
Value f3_9365 = f547(e_9363, R3_9344, turn4_9346); const Value t6449 = listOf(({ const Value t6448[] = {get(R3_9344, NM(132), SITE(4064)), listed({Value((num(element(f3_9365, 0.0)) - 0.03)), add(element(f3_9365, 1.0), Value(0.07))}), Value(0.44), Value(0.44), Value(1.0)}; call(G.limb_600, undefined, t6448, uint32_t(5)); })); Value a2_9366 = element(t6449, 0.0); Value k_9367 = element(t6449, 1.0); Value b_9368 = element(t6449, 2.0);
(void)f546(listed({a2_9366, k_9367}), 0.13, leg3_9349, c2_9338, big3_9351, ink_9341, w_9342);
(void)({ Value t6450 = listed({k_9367, b_9368}); f546(t6450, 0.1, (truthy(get(R3_9344, NM(136), SITE(4065))) ? sk_9347 : leg3_9349), c2_9338, big3_9351, ink_9341, w_9342); });
(void)f546(listed({listed({Value((num(element(b_9368, 0.0)) - 0.03)), Value((num(element(b_9368, 1.0)) - 0.03))}), listed({add(element(b_9368, 0.0), Value(0.14)), Value((num(element(b_9368, 1.0)) - 0.04))})}), 0.07, foot7_9350, c2_9338, big3_9351, ink_9341, w_9342);
(void)({ far6_9364; undefined; });
return undefined;
}
// belt2 22678
Value f592(Value h4_9735, double rag_9736, double id_9737, Value col_9738, double holes2_9739, Value bot_9690, Value K_9681, Value c2_9691, double N8_9686, double i0_9685, Value sd_9699, double n3_9682, Value Y_9689, double SP_9688, Value css11_9692, double g_9698, Value x02_9687) { Globals& G = *now_; if (missing(holes2_9739)) holes2_9739 = 0.0; 
double top2_9740 = f587(add(h4_9735, Value(rag_9736)), K_9681, g_9698);
if (less(Value(top2_9740), bot_9690, 3)) {
return undefined;
}
double big3_9741 = Jmax(1.0, (num(get(K_9681, NM(101), SITE(4966))) / 900.0));
Value was_9742 = null;
(void)({ const Value t7493 = c2_9691; invoke(t7493, NM(148), SITE(4967), nullptr, uint32_t(0)); });
(void)({ const Value t7494 = c2_9691; ({ const Value t7495[] = {f588(0.0, x02_9687, SP_9688), bot_9690}; invoke(t7494, NM(149), SITE(4968), t7495, uint32_t(2)); }); });
{ double i_9743 = 0.0;
for (; (i_9743 < N8_9686); (i_9743 = (i_9743 + 1.0))) {
{
double j_9744 = (i0_9685 + i_9743); double l_9745 = f587(Value(({ Value t7503 = ({ Value t7499 = add(h4_9735, Value((rag_9736 * num(({ const Value t7497[] = {sd_9699, Value((id_9737 + n3_9682)), Value((j_9744 / 6.3))}; call(G.noise_29, undefined, t7497, uint32_t(3)); }))))); add(t7499, Value(((rag_9736 * 0.45) * (num(({ const Value t7498[] = {sd_9699, Value(((id_9737 + n3_9682) + 20.0)), Value(j_9744)}; call(G.hash_28, undefined, t7498, uint32_t(3)); })) - 0.5)))); }); (num(t7503) - (truthy(holes2_9739) ? ({ double t7502 = ((1.9 * rag_9736) * (0.6 - num(({ const Value t7500[] = {sd_9699, Value(((id_9737 + n3_9682) + 110.0)), Value((j_9744 / 11.0))}; call(G.noise_29, undefined, t7500, uint32_t(3)); })))); (t7502 + ((0.5 * rag_9736) * num(({ const Value t7501[] = {sd_9699, Value(((id_9737 + n3_9682) + 120.0)), Value(std::floor((j_9744 / 1.7)))}; call(G.hash_28, undefined, t7501, uint32_t(3)); })))); }) : 0.0)); })), K_9681, g_9698); Value gap3_9746 = (truthy(holes2_9739) ? ({ const Value t7504[] = {({ Value t7509 = ({ Value t7507 = ({ const Value t7505[] = {sd_9699, Value(((id_9737 + n3_9682) + 40.0)), Value((j_9744 / 14.0))}; call(G.noise_29, undefined, t7505, uint32_t(3)); }); add(t7507, Value((0.26 * num(({ const Value t7506[] = {sd_9699, Value(((id_9737 + n3_9682) + 60.0)), Value((j_9744 / 2.1))}; call(G.noise_29, undefined, t7506, uint32_t(3)); }))))); }); add(t7509, Value((0.22 * (num(({ const Value t7508[] = {sd_9699, Value(((id_9737 + n3_9682) + 80.0)), Value(j_9744)}; call(G.hash_28, undefined, t7508, uint32_t(3)); })) - 0.5)))); }), Value((holes2_9739 - 0.55)), Value((holes2_9739 + 0.75))}; call(G.ease_27, undefined, t7504, uint32_t(3)); }) : Value(0.0));
double yy_9747 = ({ double t7512 = ({ double t7510 = Jmax(num(element(Y_9689, i_9743)), l_9745); (t7510 + (((num(gap3_9746) * num(gap3_9746)) * 46.0) * big3_9741)); }); (t7512 + ((less(gap3_9746, Value(0.03), 1) && less(gap3_9746, Value(0.8), 0)) ? (5.0 * num(({ const Value t7511[] = {sd_9699, Value(((id_9737 + n3_9682) + 90.0)), Value(j_9744)}; call(G.hash_28, undefined, t7511, uint32_t(3)); }))) : 0.0)); });
if (truthy(({ const Value t7514 = ({ const double t7513 = holes2_9739; !truthy(t7513) ? Value(t7513) : Value(!equal(was_9742, null)); }); !truthy(t7514) ? t7514 : Value(less(Value(yy_9747), bot_9690, 0)); }))) {
{
double T4_9748 = Jmax(2.0, Jmin(9.0, Jround((SP_9688 / 2.6))));
{ double k_9749 = 1.0;
for (; (k_9749 < T4_9748); (k_9749 = (k_9749 + 1.0))) {
(void)({ const Value t7516 = c2_9691; ({ const Value t7517[] = {({ Value t7518 = f588((i_9743 - 1.0), x02_9687, SP_9688); add(t7518, Value(((SP_9688 * k_9749) / T4_9748))); }), ({ Value t7522 = ({ const Value t7519[] = {was_9742, Value(yy_9747), Value((k_9749 / T4_9748))}; call(G.mix_25, undefined, t7519, uint32_t(3)); }); add(t7522, Value(({ double t7521 = ((truthy(double(i32(k_9749) & i32(1.0))) ? (-1.0) : 0.7) * big3_9741); (t7521 * (0.5 + (1.5 * num(({ const Value t7520[] = {sd_9699, Value(((id_9737 + n3_9682) + 130.0)), Value(j_9744), Value(k_9749)}; call(G.hash_28, undefined, t7520, uint32_t(4)); }))))); }))); })}; invoke(t7516, NM(62), SITE(4969), t7517, uint32_t(2)); }); });
} }
}
}
(void)(was_9742 = Value(yy_9747));
(void)({ const Value t7523 = c2_9691; ({ const Value t7524[] = {f588(i_9743, x02_9687, SP_9688), Value(yy_9747)}; invoke(t7523, NM(62), SITE(4970), t7524, uint32_t(2)); }); });
}
} }
(void)({ const Value t7525 = c2_9691; ({ const Value t7526[] = {f588((N8_9686 - 1.0), x02_9687, SP_9688), bot_9690}; invoke(t7525, NM(62), SITE(4971), t7526, uint32_t(2)); }); });
(void)({ const Value t7528 = ({ const Value t7527[] = {col_9738}; call(css11_9692, undefined, t7527, uint32_t(1)); }); set(c2_9691, NM(49), t7528, SITE(4972)); t7528; });
(void)({ const Value t7529 = c2_9691; invoke(t7529, NM(74), SITE(4973), nullptr, uint32_t(0)); });
return undefined;
}
// kin 23172
Value f599(Value c2_9898_p, Value name_9899, Value x_9900, Value y_9901, Value m0_9902, Value o_9903) { Globals& G = *now_; Box* c2_9898 = box(c2_9898_p); if (missing(o_9903)) o_9903 = Value(object()); 
Value q2_9904 = ({ const Value t7644[] = {element(G.KIN_742, name_9899)}; call(G.build_756, undefined, t7644, uint32_t(1)); }); Value S37_9905 = get(q2_9904, NM(283), SITE(5025)); double k_9906 = 1.0; double m3_9907 = (((num(m0_9902) * num(({ const Value t7645 = get(o_9903, NM(88), SITE(5026)); truthy(t7645) ? t7645 : Value(1.0); }))) * num(S37_9905)) * k_9906); double px3_9908 = m3_9907; bool young_9909 = less(({ const Value t7646 = get(o_9903, NM(88), SITE(5027)); truthy(t7646) ? t7646 : Value(1.0); }), Value(0.75), 0); Value id_9910 = ({ const Value t7647[] = {o_9903}; call(G.seedOf_751, undefined, t7647, uint32_t(1)); }); Value T4_9911 = ({ const Value t7649 = get(o_9903, NM(90), SITE(5028)); !t7649.none() ? t7649 : Value((num(({ const Value t7648 = get(o_9903, NM(730), SITE(5029)); truthy(t7648) ? t7648 : Value(0.0); })) / 1.4)); }); bool step3_9912 = ({ Value t7650 = get(o_9903, NM(93), SITE(5030)); !equal(t7650, ({ 0.0; undefined; })); }); bool fine_9913 = (px3_9908 > 19.0); bool near11_9914 = (px3_9908 > 30.0); bool close3_9915 = (px3_9908 > 48.0); double lw_9916 = (num(({ const Value t7651 = get(o_9903, NM(32), SITE(5031)); truthy(t7651) ? t7651 : Value(0.8); })) / m3_9907); Value line8_9917 = ({ const Value t7652 = get(o_9903, NM(92), SITE(5032)); truthy(t7652) ? t7652 : G.INK_757; }); Value suit2_9918 = get(o_9903, NM(112), SITE(5033));
Value coat3_9919 = ({ const Value t7658 = ({ const bool t7653 = !truthy(suit2_9918); !t7653 ? Value(t7653) : get(o_9903, NM(91), SITE(5034)); }); !truthy(t7658) ? t7658 : ({ Value t7657 = get(q2_9904, NM(731), SITE(5035)); element(t7657, ({ const Value t7654[] = {Value(({ Value t7656 = ({ const Value t7655[] = {id_9910, Value(41.0)}; call(G.hash_28, undefined, t7655, uint32_t(2)); }); (num(t7656) * num(lengthOf(get(q2_9904, NM(731), SITE(5036)), SITE(5037)))); }))}; call(G.floor_719, undefined, t7654, uint32_t(1)); })); }); }); Value given2_9920 = ({ const Value t7659 = get(o_9903, NM(732), SITE(5038)); truthy(t7659) ? t7659 : Value(!truthy(coat3_9919)); }); Value base9_9921 = (truthy(given2_9920) ? get(o_9903, NM(74), SITE(5039)) : ({ const Value t7660 = o_9903; ({ const Value t7661[] = {element(coat3_9919, 0.0)}; invoke(t7660, NM(91), SITE(5040), t7661, uint32_t(1)); }); })); Value pat_9922 = (truthy(suit2_9918) ? TX(26) : element(({ const Value t7666 = coat3_9919; truthy(t7666) ? t7666 : ({ Value t7665 = get(q2_9904, NM(731), SITE(5041)); element(t7665, ({ const Value t7662[] = {Value(({ Value t7664 = ({ const Value t7663[] = {id_9910, Value(41.0)}; call(G.hash_28, undefined, t7663, uint32_t(2)); }); (num(t7664) * num(lengthOf(get(q2_9904, NM(731), SITE(5042)), SITE(5043)))); }))}; call(G.floor_719, undefined, t7662, uint32_t(1)); })); }); }), 2.0)); Value other2_9923 = (truthy(suit2_9918) ? base9_9921 : (truthy(given2_9920) ? ({ const Value t7671 = get(o_9903, NM(733), SITE(5044)); truthy(t7671) ? t7671 : ({ const Value t7667[] = {base9_9921, (less(({ Value t7670 = element(({ const Value t7668[] = {base9_9921}; call(G.rgb_723, undefined, t7668, uint32_t(1)); }), 0.0); add(t7670, element(({ const Value t7669[] = {base9_9921}; call(G.rgb_723, undefined, t7669, uint32_t(1)); }), 1.0)); }), Value(260.0), 1) ? TX(455) : TX(456)), Value(0.6)}; call(G.blend2_725, undefined, t7667, uint32_t(3)); }); }) : ({ const Value t7672 = o_9903; ({ const Value t7673[] = {element(coat3_9919, 1.0)}; invoke(t7672, NM(91), SITE(5045), t7673, uint32_t(1)); }); }))); Value hcol_9924 = (truthy(suit2_9918) ? ({ const Value t7674 = get(o_9903, NM(651), SITE(5046)); truthy(t7674) ? t7674 : base9_9921; }) : (truthy(get(q2_9904, NM(734), SITE(5048))) ? other2_9923 : (truthy(({ const bool t7676 = equal(pat_9922, TX(457)); t7676 ? Value(t7676) : ({ const bool t7675 = equal(pat_9922, TX(458)); !t7675 ? Value(t7675) : get(q2_9904, NM(175), SITE(5047)); }); })) ? other2_9923 : base9_9921))); Value ink_9925 = ({ const Value t7677[] = {base9_9921, TX(459), Value(0.82)}; call(G.blend2_725, undefined, t7677, uint32_t(3)); }); Value pale2_9926 = ({ const Value t7678[] = {base9_9921, TX(460), Value(0.55)}; call(G.blend2_725, undefined, t7678, uint32_t(3)); });
Value L42_9927 = (truthy(({ const Value t7688 = G.DARKLEG_754; ({ const Value t7689[] = {pat_9922}; invoke(t7688, NM(10), SITE(5055), t7689, uint32_t(1)); }); })) ? ({ const Value t7679[] = {base9_9921, (equal(pat_9922, TX(463)) ? TX(461) : TX(462)), Value((equal(pat_9922, TX(463)) ? 0.25 : 0.72))}; call(G.blend2_725, undefined, t7679, uint32_t(3)); }) : (truthy(({ const Value t7686 = G.PALELEG_755; ({ const Value t7687[] = {pat_9922}; invoke(t7686, NM(10), SITE(5054), t7687, uint32_t(1)); }); })) ? ((equal(pat_9922, TX(465)) || equal(pat_9922, TX(466))) ? (({ Value t7682 = element(({ const Value t7680[] = {base9_9921}; call(G.rgb_723, undefined, t7680, uint32_t(1)); }), 0.0); less(t7682, element(({ const Value t7681[] = {other2_9923}; call(G.rgb_723, undefined, t7681, uint32_t(1)); }), 0.0), 1); }) ? base9_9921 : other2_9923) : (equal(pat_9922, TX(464)) ? pale2_9926 : other2_9923)) : (truthy(get(q2_9904, NM(735), SITE(5053))) ? (truthy(get(o_9903, NM(91), SITE(5052))) ? ({ const Value t7683 = o_9903; ({ const Value t7684[] = {get(q2_9904, NM(735), SITE(5049))}; invoke(t7683, NM(91), SITE(5050), t7684, uint32_t(1)); }); }) : ({ const Value t7685[] = {base9_9921, get(q2_9904, NM(735), SITE(5051)), Value(0.85)}; call(G.blend2_725, undefined, t7685, uint32_t(3)); })) : (equal(pat_9922, TX(467)) ? other2_9923 : base9_9921))));
Value calm2_9928 = ({ const Value t7691 = ({ const Value t7690 = get(o_9903, NM(736), SITE(5056)); truthy(t7690) ? t7690 : Value(!fine_9913); }); truthy(t7691) ? t7691 : Value(step3_9912); }); Value look7_9929 = (truthy(({ const Value t7697 = ({ const Value t7696 = ({ const Value t7695 = ({ const Value t7694 = get(q2_9904, NM(734), SITE(5058)); truthy(t7694) ? t7694 : calm2_9928; }); truthy(t7695) ? t7695 : Value((less(get(o_9903, NM(737), SITE(5059)), Value(0.3), 1) && !truthy(get(o_9903, NM(494), SITE(5060))))); }); truthy(t7696) ? t7696 : get(o_9903, NM(123), SITE(5061)); }); truthy(t7697) ? t7697 : get(o_9903, NM(738), SITE(5062)); })) ? Value(0.0) : ({ const Value t7693 = get(o_9903, NM(494), SITE(5057)); !t7693.none() ? t7693 : ({ const Value t7692[] = {T4_9911, id_9910, Value(9.7), Value(0.42), Value(0.2), Value(0.62), Value(0.035), Value(1.0)}; call(G.spell_750, undefined, t7692, uint32_t(8)); }); })); Value itch_9930 = (truthy(({ const Value t7704 = ({ const Value t7703 = ({ const Value t7702 = ({ const Value t7701 = ({ const Value t7700 = ({ const bool t7699 = !truthy(calm2_9928); !t7699 ? Value(t7699) : get(q2_9904, NM(739), SITE(5063)); }); !truthy(t7700) ? t7700 : Value(!truthy(get(o_9903, NM(737), SITE(5064)))); }); !truthy(t7701) ? t7701 : Value(!truthy(get(o_9903, NM(740), SITE(5065)))); }); !truthy(t7702) ? t7702 : Value(!truthy(get(o_9903, NM(123), SITE(5066)))); }); !truthy(t7703) ? t7703 : Value(!truthy(get(o_9903, NM(738), SITE(5067)))); }); !truthy(t7704) ? t7704 : Value(less(look7_9929, Value(0.01), 0)); })) ? ({ const Value t7698[] = {T4_9911, id_9910, Value(31.0), Value(0.3), Value(0.3), Value(0.42), Value(0.02), Value(2.0)}; call(G.spell_750, undefined, t7698, uint32_t(8)); }) : Value(0.0));
bool blink2_9931 = (near11_9914 && (Jmod(({ double t7705 = (num(T4_9911) * 0.29); (t7705 + (num(id_9910) * 0.173)); }), 1.0) < 0.034)); Value chew_9932 = (truthy(({ const Value t7710 = ({ const bool t7707 = (near11_9914 && !step3_9912); !t7707 ? Value(t7707) : get(q2_9904, NM(741), SITE(5068)); }); !truthy(t7710) ? t7710 : ({ const Value t7709 = get(o_9903, NM(737), SITE(5069)); truthy(t7709) ? t7709 : Value(less(({ const Value t7708[] = {T4_9911, id_9910, Value(23.0), Value(0.7), Value(0.05), Value(0.95), Value(0.01), Value(3.0)}; call(G.spell_750, undefined, t7708, uint32_t(8)); }), Value(0.5), 1)); }); })) ? ({ const Value t7706[] = {add(Value((num(T4_9911) * 8.6)), id_9910)}; call(G.sin3_711, undefined, t7706, uint32_t(1)); }) : Value(0.0)); double flick3_9933 = (near11_9914 ? ({ Value t7713 = ({ const Value t7711[] = {T4_9911, id_9910, Value(3.1), Value(0.4), Value(0.3), Value(0.44), Value(0.03), Value(4.0)}; call(G.spell_750, undefined, t7711, uint32_t(8)); }); (num(t7713) * num(({ const Value t7712[] = {Value((num(T4_9911) * 34.0))}; call(G.sin3_711, undefined, t7712, uint32_t(1)); }))); }) : 0.0); double flick22_9934 = (near11_9914 ? ({ Value t7716 = ({ const Value t7714[] = {T4_9911, id_9910, Value(4.3), Value(0.35), Value(0.5), Value(0.62), Value(0.03), Value(5.0)}; call(G.spell_750, undefined, t7714, uint32_t(8)); }); (num(t7716) * num(({ const Value t7715[] = {Value((num(T4_9911) * 31.0))}; call(G.sin3_711, undefined, t7715, uint32_t(1)); }))); }) : 0.0); double breath_9935 = (near11_9914 ? (num(({ const Value t7717[] = {add(Value((num(T4_9911) * 1.7)), id_9910)}; call(G.sin3_711, undefined, t7717, uint32_t(1)); })) * 0.006) : 0.0);
(void)({ const Value t7718 = c2_9898->v; invoke(t7718, NM(54), SITE(5070), nullptr, uint32_t(0)); });
(void)({ const Value t7719 = c2_9898->v; ({ const Value t7720[] = {x_9900, y_9901}; invoke(t7719, NM(120), SITE(5071), t7720, uint32_t(2)); }); });
if (truthy(get(o_9903, NM(323), SITE(5072)))) {
(void)({ const Value t7721 = c2_9898->v; ({ const Value t7722[] = {Value((-num(get(o_9903, NM(323), SITE(5073)))))}; invoke(t7721, NM(124), SITE(5074), t7722, uint32_t(1)); }); });
}
(void)({ const Value t7723 = c2_9898->v; ({ const Value t7724[] = {Value((num(({ const Value t7725 = get(o_9903, NM(121), SITE(5075)); truthy(t7725) ? t7725 : Value(1.0); })) * m3_9907)), Value((-m3_9907))}; invoke(t7723, NM(122), SITE(5076), t7724, uint32_t(2)); }); });
(void)({ Value t7728 = c2_9898->v; ({ const Value t7727 = ({ const Value t7726 = TX(51); set(c2_9898->v, NM(126), t7726, SITE(5077)); t7726; }); set(t7728, NM(125), t7727, SITE(5078)); t7727; }); });
Value al_9936 = get(c2_9898->v, NM(72), SITE(5079)); Value eat_9937 = ({ const Value t7729[] = {({ const Value t7730 = get(o_9903, NM(737), SITE(5080)); truthy(t7730) ? t7730 : Value(0.0); })}; call(G.clamp_24, undefined, t7729, uint32_t(1)); });
double ph_9938 = (step3_9912 ? ({ Value t7731 = get(o_9903, NM(93), SITE(5081)); (num(t7731) / G.TAU16_710); }) : 0.0); Value leap3_9939 = ({ const Value t7732 = get(o_9903, NM(605), SITE(5082)); truthy(t7732) ? t7732 : Value(0.0); }); Value g_9940 = (truthy(get(o_9903, NM(100), SITE(5084))) ? (truthy(({ const Value t7733 = get(q2_9904, NM(742), SITE(5083)); !truthy(t7733) ? t7733 : Value((px3_9908 > 0.0)); })) ? TX(468) : TX(469)) : TX(218)); const Value t7734 = listOf(element(G.GAITS_744, g_9940)); Value OFF5_9941 = element(t7734, 0.0); Value duty_9942 = element(t7734, 1.0); double bob_9943 = (step3_9912 ? ({ double t7736 = (truthy(get(o_9903, NM(100), SITE(5085))) ? 0.035 : 0.012); (t7736 * num(({ const Value t7735[] = {Value(((ph_9938 * G.TAU16_710) * 2.0))}; call(G.sin3_711, undefined, t7735, uint32_t(1)); }))); }) : breath_9935); double down5_9944 = (truthy(get(o_9903, NM(740), SITE(5086))) ? 1.0 : 0.0); double drop2_9945 = (truthy(down5_9944) ? ({ double t7738 = (num(({ const Value t7737[] = {element(get(q2_9904, NM(132), SITE(5087)), 1.0), element(get(q2_9904, NM(743), SITE(5088)), 1.0)}; call(G.min3_713, undefined, t7737, uint32_t(2)); })) - 0.13); (t7738 - num(element(get(q2_9904, NM(744), SITE(5089)), 2.0))); }) : 0.0);
double rise_9946 = ({ Value t7741 = ({ const Value t7739 = get(o_9903, NM(497), SITE(5090)); truthy(t7739) ? t7739 : Value(0.0); }); (num(t7741) / (num(S37_9905) * num(({ const Value t7740 = get(o_9903, NM(88), SITE(5091)); truthy(t7740) ? t7740 : Value(1.0); })))); }); Value sit2_9947 = ({ const Value t7742 = get(o_9903, NM(745), SITE(5092)); truthy(t7742) ? t7742 : Value(0.0); }); double tilt2_9948 = ({ double t7750 = ({ double t7747 = ({ double t7744 = (truthy(get(o_9903, NM(738), SITE(5094))) ? (0.5 * num(get(o_9903, NM(738), SITE(5093)))) : 0.0); (t7744 + (truthy(sit2_9947) ? (num(({ const Value t7743[] = {q2_9904}; call(G.sitAt_745, undefined, t7743, uint32_t(1)); })) * num(sit2_9947)) : 0.0)); }); (t7747 + (truthy(rise_9946) ? std::asin(num(({ const Value t7745[] = {Value(((rise_9946 * 0.82) / ({ Value t7746 = element(get(q2_9904, NM(743), SITE(5095)), 0.0); (num(t7746) - num(element(get(q2_9904, NM(132), SITE(5096)), 0.0))); }))), Value((-1.0)), Value(1.0)}; call(G.clamp_24, undefined, t7745, uint32_t(3)); }))) : 0.0)); }); (t7750 + (truthy(({ const bool t7749 = step3_9912; !t7749 ? Value(t7749) : get(o_9903, NM(100), SITE(5097)); })) ? (0.05 * num(({ const Value t7748[] = {Value(((ph_9938 * G.TAU16_710) + 0.6))}; call(G.sin3_711, undefined, t7748, uint32_t(1)); }))) : 0.0)); }); Value px0_9949 = (truthy(({ const Value t7751 = get(o_9903, NM(738), SITE(5100)); truthy(t7751) ? t7751 : sit2_9947; })) ? element(get(q2_9904, NM(743), SITE(5098)), 0.0) : element(get(q2_9904, NM(132), SITE(5099)), 0.0)); Value py0_9950 = (truthy(({ const Value t7752 = get(o_9903, NM(738), SITE(5103)); truthy(t7752) ? t7752 : sit2_9947; })) ? element(get(q2_9904, NM(743), SITE(5101)), 1.0) : element(get(q2_9904, NM(132), SITE(5102)), 1.0)); Value ct_9951 = ({ const Value t7753[] = {Value(tilt2_9948)}; call(G.cos3_712, undefined, t7753, uint32_t(1)); }); Value st4_9952 = ({ const Value t7754[] = {Value(tilt2_9948)}; call(G.sin3_711, undefined, t7754, uint32_t(1)); });
Value R3_9953 = Value(function(w600, "R3", 2, {px0_9949, py0_9950, ct_9951, st4_9952, Value(drop2_9945), Value(bob_9943)}, 2)); Value hip_9954 = ({ Arr* t7755 = array(1); spread(t7755, get(q2_9904, NM(132), SITE(5104))); const Value t7755r = call(R3_9953, undefined, t7755->a, uint32_t(t7755->n)); keep(t7755); t7755r; }); Value elb_9955 = ({ Arr* t7756 = array(1); spread(t7756, get(q2_9904, NM(743), SITE(5105))); const Value t7756r = call(R3_9953, undefined, t7756->a, uint32_t(t7756->n)); keep(t7756); t7756r; });
Value legs_9956 = ({ const Value t7757 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t7758[] = {Value(function(w601, "", 1, {hip_9954, elb_9955, q2_9904, leap3_9939, Value(step3_9912), Value(ph_9938), OFF5_9941, o_9903, duty_9942, Value(down5_9944), Value(fine_9913), id_9910, Value(rise_9946), sit2_9947, itch_9930, T4_9911}, 2))}; invoke(t7757, NM(41), SITE(5106), t7758, uint32_t(1)); }); });
Value leg3_9957 = Value(function(w602, "leg3", 1, {Value(reinterpret_cast<uint64_t>(c2_9898), 0)}, 2));
double nod_9958 = ((step3_9912 && !truthy(get(q2_9904, NM(734), SITE(5107)))) ? (0.018 * num(({ const Value t7759[] = {Value((((ph_9938 * G.TAU16_710) * 2.0) + 0.8))}; call(G.sin3_711, undefined, t7759, uint32_t(1)); }))) : 0.0); Value W6_9959 = ({ Arr* t7760 = array(1); spread(t7760, get(q2_9904, NM(746), SITE(5108))); const Value t7760r = call(R3_9953, undefined, t7760->a, uint32_t(t7760->n)); keep(t7760); t7760r; }); Value C3_9960 = ({ Arr* t7761 = array(1); spread(t7761, get(q2_9904, NM(747), SITE(5109))); const Value t7761r = call(R3_9953, undefined, t7761->a, uint32_t(t7761->n)); keep(t7761); t7761r; }); Value N0_9961 = ({ Arr* t7762 = array(1); spread(t7762, get(q2_9904, NM(441), SITE(5110))); const Value t7762r = call(R3_9953, undefined, t7762->a, uint32_t(t7762->n)); keep(t7762); t7762r; }); Value Ny_9962 = element(get(q2_9904, NM(748), SITE(5111)), 1.0); double hs_9963 = (({ Value t7765 = ({ const Value t7763 = get(q2_9904, NM(492), SITE(5112)); truthy(t7763) ? t7763 : Value(1.0); }); (num(t7765) * num(({ const Value t7764 = get(q2_9904, NM(749), SITE(5113)); truthy(t7764) ? t7764 : Value(1.0); }))); }) * (young_9909 ? 1.24 : 1.0)); double tug_9964 = ((less(eat_9937, Value(0.6), 1) && !truthy(get(q2_9904, NM(734), SITE(5114)))) ? (0.02 * num(({ const Value t7766[] = {add(Value((num(T4_9911) * 3.1)), id_9910)}; call(G.sin3_711, undefined, t7766, uint32_t(1)); }))) : 0.0);
Value N8_9965 = listed({add(({ const Value t7767[] = {element(N0_9961, 0.0), add(element(get(q2_9904, NM(748), SITE(5115)), 0.0), Value((truthy(rise_9946) ? 0.02 : 0.0))), ({ const Value t7768[] = {eat_9937, Value(0.0), Value(1.0)}; call(G.ease_27, undefined, t7768, uint32_t(3)); })}; call(G.mix_25, undefined, t7767, uint32_t(3)); }), Value(tug_9964)), ({ const Value t7769[] = {add(element(N0_9961, 1.0), Value(nod_9958)), add(Ny_9962, Value((truthy(rise_9946) ? (rise_9946 * 0.6) : 0.0))), eat_9937}; call(G.mix_25, undefined, t7769, uint32_t(3)); })});
if ((less(eat_9937, Value(0.0), 1) && less(eat_9937, Value(1.0), 0))) {
(void)({ const Value t7770 = N8_9965; const Value t7771 = Value(0.0); const Value t7772 = element(t7770, t7771); const Value t7773 = add(t7772, Value((0.16 * num(({ const Value t7774[] = {Value((num(eat_9937) * num(G.PI4_720)))}; call(G.sin3_711, undefined, t7774, uint32_t(1)); }))))); put(t7770, t7771, t7773); t7773; });
}
if (truthy(sit2_9947)) {
{
(void)({ const Value t7775 = N8_9965; const Value t7776 = Value(0.0); const Value t7777 = element(t7775, t7776); const Value t7778 = add(t7777, Value(({ double t7779 = (0.14 * num(sit2_9947)); (t7779 * (1.0 - num(eat_9937))); }))); put(t7775, t7776, t7778); t7778; });
(void)({ const Value t7780 = N8_9965; const Value t7781 = Value(1.0); const Value t7782 = element(t7780, t7781); const double t7783 = (num(t7782) - ({ double t7784 = (0.06 * num(sit2_9947)); (t7784 * (1.0 - num(eat_9937))); })); put(t7780, t7781, Value(t7783)); t7783; });
}
}
if ((young_9909 && !truthy(eat_9937))) {
(void)({ const Value t7785 = N8_9965; const Value t7786 = Value(1.0); const Value t7787 = element(t7785, t7786); const double t7788 = (num(t7787) - 0.04); put(t7785, t7786, Value(t7788)); t7788; });
}
if (truthy(itch_9930)) {
{
(void)({ const Value t7789 = N8_9965; const Value t7790 = Value(0.0); const Value t7791 = element(t7789, t7790); const double t7792 = (num(t7791) - (0.22 * num(itch_9930))); put(t7789, t7790, Value(t7792)); t7792; });
(void)({ const Value t7793 = N8_9965; const Value t7794 = Value(1.0); const Value t7795 = element(t7793, t7794); const double t7796 = (num(t7795) - (0.18 * num(itch_9930))); put(t7793, t7794, Value(t7796)); t7796; });
}
}
if (truthy(({ const double t7797 = down5_9944; !truthy(t7797) ? Value(t7797) : Value(less(eat_9937, Value(0.5), 1)); }))) {
(void)({ const Value t7799 = ({ const Value t7798[] = {element(N8_9965, 1.0), Value(0.3)}; call(G.max3_714, undefined, t7798, uint32_t(2)); }); put(N8_9965, Value(1.0), t7799); t7799; });
}
Value ha_9966 = add(({ Value t7803 = ({ Value t7801 = ({ const Value t7800[] = {get(q2_9904, NM(750), SITE(5116)), get(q2_9904, NM(751), SITE(5117)), eat_9937}; call(G.mix_25, undefined, t7800, uint32_t(3)); }); add(t7801, Value((truthy(itch_9930) ? ((-0.5) * num(itch_9930)) : 0.0))); }); add(t7803, Value(((((near11_9914 && !step3_9912) && !truthy(eat_9937)) && !truthy(get(q2_9904, NM(734), SITE(5118)))) ? (0.1 * num(({ const Value t7802[] = {T4_9911, id_9910, Value(13.0), Value(0.6), Value(0.1), Value(0.7), Value(0.08), Value(6.0)}; call(G.spell_750, undefined, t7802, uint32_t(8)); }))) : 0.0))); }), Value(nod_9958));
Value crest2_9967 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
bool turnd_9970 = less(look7_9929, Value(0.5), 1); double squeeze2_9971 = (less(look7_9929, Value(0.0), 1) ? (turnd_9970 ? (0.55 + ((0.45 * (num(look7_9929) - 0.5)) * 2.0)) : (1.0 - (num(look7_9929) * 0.9))) : 1.0); Value face4_9972 = ({ const bool t7804 = turnd_9970; !t7804 ? Value(t7804) : get(q2_9904, NM(117), SITE(5119)); });




Value shadeF_9977 = ({ const Value t7805[] = {base9_9921, TX(470), Value(0.34)}; call(G.blend2_725, undefined, t7805, uint32_t(3)); });
Value toe_9979 = Value(function(w612, "toe", 1, {q2_9904, Value(reinterpret_cast<uint64_t>(c2_9898), 0), suit2_9918, L42_9927, Value(close3_9915), Value(down5_9944), o_9903, base9_9921}, 2));
Value farLegs_9980 = ({ const Value t7806 = legs_9956; ({ const Value t7807[] = {Value(function(w613, "", 1, {}, 2))}; invoke(t7806, NM(4), SITE(5120), t7807, uint32_t(1)); }); }); Value nearLegs_9981 = ({ const Value t7808 = legs_9956; ({ const Value t7809[] = {Value(function(w614, "", 1, {}, 2))}; invoke(t7808, NM(4), SITE(5121), t7809, uint32_t(1)); }); });
(void)({ const Value t7810 = shadeF_9977; set(c2_9898->v, NM(49), t7810, SITE(5122)); t7810; });
(void)({ const Value t7811 = c2_9898->v; invoke(t7811, NM(148), SITE(5123), nullptr, uint32_t(0)); });
(void)({ const Value t7812 = farLegs_9980; ({ const Value t7813[] = {leg3_9957}; invoke(t7812, NM(12), SITE(5124), t7813, uint32_t(1)); }); });
if (fine_9913) {
{
(void)({ Value t7815 = c2_9898->v; ({ const double t7814 = (num(al_9936) * 0.55); set(t7815, NM(72), Value(t7814), SITE(5125)); t7814; }); });
(void)({ const Value t7816 = line8_9917; set(c2_9898->v, NM(146), t7816, SITE(5126)); t7816; });
(void)({ const double t7817 = (lw_9916 * 2.0); set(c2_9898->v, NM(147), Value(t7817), SITE(5127)); t7817; });
(void)({ const Value t7818 = c2_9898->v; invoke(t7818, NM(150), SITE(5128), nullptr, uint32_t(0)); });
(void)({ const Value t7819 = al_9936; set(c2_9898->v, NM(72), t7819, SITE(5129)); t7819; });
}
}
(void)({ const Value t7820 = c2_9898->v; invoke(t7820, NM(74), SITE(5130), nullptr, uint32_t(0)); });
if ((fine_9913 && !equal(L42_9927, base9_9921))) {
(void)f611(farLegs_9980, ({ const Value t7821[] = {L42_9927, TX(470), Value(0.34)}; call(G.blend2_725, undefined, t7821, uint32_t(3)); }), c2_9898);
}
if (fine_9913) {
(void)({ const Value t7822 = farLegs_9980; ({ const Value t7823[] = {toe_9979}; invoke(t7822, NM(12), SITE(5131), t7823, uint32_t(1)); }); });
}




if (truthy(({ const Value t7825 = ({ const Value t7824 = get(q2_9904, NM(734), SITE(5132)); !truthy(t7824) ? t7824 : Value(!truthy(suit2_9918)); }); !truthy(t7825) ? t7825 : Value((px3_9908 > 9.0)); }))) {
(void)f618(true, other2_9923, c2_9898, farLegs_9980, nearLegs_9981, young_9909, bob_9943, eat_9937, tilt2_9948, drop2_9945, fine_9913, near11_9914, R3_9953, crest2_9967, C3_9960, N8_9965, ha_9966, hs_9963);
}
if (truthy(({ const Value t7826 = suit2_9918; !truthy(t7826) ? t7826 : Value(near11_9914); }))) {
(void)f611(farLegs_9980, get(suit2_9918, NM(752), SITE(5133)), c2_9898);
}
(void)f610(q2_9904, R3_9953, step3_9912, ph_9938, T4_9911, id_9910, fine_9913, itch_9930, o_9903, tilt2_9948, m3_9907, base9_9921, c2_9898, pat_9922, other2_9923, al_9936, line8_9917, lw_9916, near11_9914);
if (truthy(({ const Value t7832 = ({ const Value t7830 = ({ const Value t7829 = ({ const Value t7828 = ({ const Value t7827 = get(q2_9904, NM(753), SITE(5134)); !truthy(t7827) ? t7827 : Value(fine_9913); }); !truthy(t7828) ? t7828 : Value(!young_9909); }); !truthy(t7829) ? t7829 : Value(!truthy(suit2_9918)); }); !truthy(t7830) ? t7830 : Value(!truthy(down5_9944)); }); !truthy(t7832) ? t7832 : Value(less(({ const Value t7831[] = {id_9910, Value(49.0)}; call(G.hash_28, undefined, t7831, uint32_t(2)); }), Value(0.7), 0)); }))) {
{
const Value t7833 = listOf(get(q2_9904, NM(753), SITE(5135))); Value X_10162 = element(t7833, 0.0); Value Y_10163 = element(t7833, 1.0); Value a2_10164 = element(t7833, 2.0); Value b_10165 = element(t7833, 3.0);
(void)f604(Value(function(w621, "", 0, {Value(reinterpret_cast<uint64_t>(c2_9898), 0), X_10162, Y_10163, a2_10164, b_10165, pale2_9926, Value(near11_9914)}, 2)), c2_9898, tilt2_9948, drop2_9945, bob_9943, px0_9949, py0_9950);
}
}
(void)f605(Value(function(w622, "", 0, {face4_9972, q2_9904, hcol_9924, Value(flick22_9934), Value(flick3_9933), ha_9966, Value(step3_9912), Value(ph_9938), eat_9937, Value(reinterpret_cast<uint64_t>(c2_9898), 0), Value(near11_9914), al_9936, line8_9917, Value(lw_9916), Value(hs_9963), Value(young_9909), o_9903, Value(m3_9907), Value(close3_9915), id_9910}, 2)), c2_9898, N8_9965, face4_9972, squeeze2_9971, hs_9963, ha_9966);

if (fine_9913) {
{
(void)({ Value t7835 = c2_9898->v; ({ const double t7834 = (num(al_9936) * 0.72); set(t7835, NM(72), Value(t7834), SITE(5136)); t7834; }); });
(void)({ const Value t7836 = line8_9917; set(c2_9898->v, NM(146), t7836, SITE(5137)); t7836; });
(void)({ const double t7837 = (lw_9916 * 2.0); set(c2_9898->v, NM(147), Value(t7837), SITE(5138)); t7837; });
(void)({ const Value t7838 = c2_9898->v; invoke(t7838, NM(148), SITE(5139), nullptr, uint32_t(0)); });
(void)({ const Value t7839 = nearLegs_9981; ({ const Value t7840[] = {leg3_9957}; invoke(t7839, NM(12), SITE(5140), t7840, uint32_t(1)); }); });
(void)f603(N8_9965, W6_9959, C3_9960, q2_9904, young_9909, eat_9937, R3_9953, crest2_9967, c2_9898);
(void)({ const Value t7841 = c2_9898->v; invoke(t7841, NM(150), SITE(5141), nullptr, uint32_t(0)); });
(void)f604(Value(function(w624, "", 0, {Value(reinterpret_cast<uint64_t>(c2_9898), 0), q2_9904}, 2)), c2_9898, tilt2_9948, drop2_9945, bob_9943, px0_9949, py0_9950);
(void)f605(Value(function(w625, "", 0, {face4_9972, Value(reinterpret_cast<uint64_t>(c2_9898), 0), q2_9904}, 2)), c2_9898, N8_9965, face4_9972, squeeze2_9971, hs_9963, ha_9966);
(void)({ const Value t7842 = al_9936; set(c2_9898->v, NM(72), t7842, SITE(5142)); t7842; });
}
}
Value nc_9987 = ((equal(pat_9922, TX(457)) && !truthy(get(q2_9904, NM(754), SITE(5144)))) ? other2_9923 : (truthy(({ const bool t7843 = (equal(pat_9922, TX(458)) || equal(pat_9922, TX(471))); t7843 ? Value(t7843) : get(q2_9904, NM(734), SITE(5143)); })) ? other2_9923 : base9_9921));
Value lc_9988 = (truthy(({ const Value t7845 = ({ const Value t7844 = get(q2_9904, NM(754), SITE(5145)); !truthy(t7844) ? t7844 : Value(!truthy(suit2_9918)); }); !truthy(t7845) ? t7845 : Value(equal(pat_9922, TX(457))); })) ? other2_9923 : base9_9921);
if (truthy(({ const bool t7846 = equal(nc_9987, base9_9921); t7846 ? Value(t7846) : get(q2_9904, NM(734), SITE(5146)); }))) {
(void)f626(c2_9898, nc_9987, N8_9965, W6_9959, C3_9960, q2_9904, young_9909, eat_9937, R3_9953, crest2_9967);
}
if (equal(lc_9988, base9_9921)) {
(void)f627(c2_9898, nearLegs_9981, leg3_9957, lc_9988);
}
(void)f604(Value(function(w630, "", 0, {Value(reinterpret_cast<uint64_t>(c2_9898), 0), name_9899, base9_9921, other2_9923, pat_9922, Value(fine_9913), Value(close3_9915), id_9910, given2_9920, suit2_9918, Value(drop2_9945), q2_9904, o_9903, Value(m3_9907)}, 2)), c2_9898, tilt2_9948, drop2_9945, bob_9943, px0_9949, py0_9950);
if ((!equal(nc_9987, base9_9921) && !truthy(get(q2_9904, NM(734), SITE(5147))))) {
(void)f626(c2_9898, nc_9987, N8_9965, W6_9959, C3_9960, q2_9904, young_9909, eat_9937, R3_9953, crest2_9967);
}
if (!equal(lc_9988, base9_9921)) {
(void)f627(c2_9898, nearLegs_9981, leg3_9957, lc_9988);
}
if ((fine_9913 && !truthy(suit2_9918))) {
{
if (((((equal(pat_9922, TX(472)) && less(({ const Value t7847[] = {id_9910, Value(44.0)}; call(G.hash_28, undefined, t7847, uint32_t(2)); }), Value(0.5), 0)) || equal(pat_9922, TX(473))) || equal(pat_9922, TX(474))) || equal(pat_9922, TX(475)))) {
{
(void)({ const Value t7848 = c2_9898->v; invoke(t7848, NM(148), SITE(5148), nullptr, uint32_t(0)); });
Value a2_10177 = listed({({ const Value t7849[] = {element(C3_9960, 0.0), element(N8_9965, 0.0), Value(0.25)}; call(G.mix_25, undefined, t7849, uint32_t(3)); }), ({ const Value t7850[] = {element(C3_9960, 1.0), element(N8_9965, 1.0), Value(0.25)}; call(G.mix_25, undefined, t7850, uint32_t(3)); })});
(void)({ const Value t7851 = c2_9898->v; ({ const Value t7852[] = {Value((num(element(a2_10177, 0.0)) - 0.02)), element(a2_10177, 1.0), Value(0.06), Value(0.16), Value(({ Value t7856 = ({ const Value t7853[] = {Value(({ Value t7854 = element(N8_9965, 1.0); (num(t7854) - num(element(C3_9960, 1.0))); })), Value(({ Value t7855 = element(N8_9965, 0.0); (num(t7855) - num(element(C3_9960, 0.0))); }))}; call(G.atan2_717, undefined, t7853, uint32_t(2)); }); (num(t7856) - (num(G.PI4_720) / 2.0)); })), Value(0.0), Value(G.TAU16_710)}; invoke(t7851, NM(170), SITE(5149), t7852, uint32_t(7)); }); });
(void)({ const Value t7857 = other2_9923; set(c2_9898->v, NM(49), t7857, SITE(5150)); t7857; });
(void)({ const Value t7858 = c2_9898->v; invoke(t7858, NM(74), SITE(5151), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t7860 = fine_9913; !t7860 ? Value(t7860) : ({ const bool t7859 = !equal(L42_9927, base9_9921); t7859 ? Value(t7859) : suit2_9918; }); }))) {
(void)f611(nearLegs_9981, (truthy(suit2_9918) ? get(suit2_9918, NM(752), SITE(5152)) : L42_9927), c2_9898);
}
if (fine_9913) {
{
Value g2_10178 = ({ const Value t7861 = c2_9898->v; ({ const Value t7862[] = {Value(0.0), ({ const Value t7863[] = {Value(0.2), Value(((num(element(get(q2_9904, NM(743), SITE(5153)), 1.0)) * 0.95) - drop2_9945))}; call(G.max3_714, undefined, t7863, uint32_t(2)); }), Value(0.0), Value(0.06)}; invoke(t7861, NM(66), SITE(5154), t7862, uint32_t(4)); }); });
(void)({ const Value t7864 = g2_10178; ({ const Value t7865[] = {Value(0.0), TX(476)}; invoke(t7864, NM(68), SITE(5155), t7865, uint32_t(2)); }); });
(void)({ const Value t7866 = g2_10178; ({ const Value t7867[] = {Value(1.0), TX(477)}; invoke(t7866, NM(68), SITE(5156), t7867, uint32_t(2)); }); });
(void)({ const Value t7868 = g2_10178; set(c2_9898->v, NM(49), t7868, SITE(5157)); t7868; });
(void)({ const Value t7869 = c2_9898->v; invoke(t7869, NM(148), SITE(5158), nullptr, uint32_t(0)); });
(void)({ const Value t7870 = nearLegs_9981; ({ const Value t7871[] = {leg3_9957}; invoke(t7870, NM(12), SITE(5159), t7871, uint32_t(1)); }); });
(void)({ const Value t7872 = c2_9898->v; invoke(t7872, NM(74), SITE(5160), nullptr, uint32_t(0)); });
}
}
if (fine_9913) {
(void)({ const Value t7873 = nearLegs_9981; ({ const Value t7874[] = {toe_9979}; invoke(t7873, NM(12), SITE(5161), t7874, uint32_t(1)); }); });
}
if (truthy(({ const Value t7876 = ({ const Value t7875 = get(q2_9904, NM(754), SITE(5162)); !truthy(t7875) ? t7875 : Value(fine_9913); }); !truthy(t7876) ? t7876 : Value(less(get(q2_9904, NM(754), SITE(5163)), Value(0.5), 1)); }))) {
{
(void)({ const Value t7877 = c2_9898->v; invoke(t7877, NM(148), SITE(5164), nullptr, uint32_t(0)); });
double n3_10179 = 9.0;
{ double i_10180 = 0.0;
for (; (i_10180 < n3_10179); (i_10180 = (i_10180 + 1.0))) {
{
double f3_10181 = (i_10180 / (n3_10179 - 1.0)); double w_10182 = ({ Value t7880 = ({ const Value t7879[] = {Value(0.17), Value((num(get(q2_9904, NM(755), SITE(5165))) * 1.1)), Value(f3_10181)}; call(G.mix_25, undefined, t7879, uint32_t(3)); }); (num(t7880) * (truthy(double(i32(i_10180) & i32(1.0))) ? 1.0 : 0.94)); });
(void)({ const Value t7881 = c2_9898->v; ({ const Value t7882[] = {add(({ const Value t7883[] = {Value((num(({ Value t7884 = element(W6_9959, 0.0); add(t7884, element(C3_9960, 0.0)); })) / 2.0)), Value((num(element(N8_9965, 0.0)) - 0.02)), Value(f3_10181)}; call(G.mix_25, undefined, t7883, uint32_t(3)); }), Value(w_10182)), ({ const Value t7885[] = {Value(((num(({ Value t7886 = element(W6_9959, 1.0); add(t7886, element(C3_9960, 1.0)); })) / 2.0) + 0.04)), element(N8_9965, 1.0), Value(f3_10181)}; call(G.mix_25, undefined, t7885, uint32_t(3)); })}; invoke(t7881, NM(149), SITE(5166), t7882, uint32_t(2)); }); });
(void)({ const Value t7887 = c2_9898->v; ({ const Value t7888[] = {({ const Value t7889[] = {Value((num(({ Value t7890 = element(W6_9959, 0.0); add(t7890, element(C3_9960, 0.0)); })) / 2.0)), Value((num(element(N8_9965, 0.0)) - 0.02)), Value(f3_10181)}; call(G.mix_25, undefined, t7889, uint32_t(3)); }), ({ const Value t7891[] = {Value(((num(({ Value t7892 = element(W6_9959, 1.0); add(t7892, element(C3_9960, 1.0)); })) / 2.0) + 0.04)), element(N8_9965, 1.0), Value(f3_10181)}; call(G.mix_25, undefined, t7891, uint32_t(3)); }), Value(w_10182), Value(0.0), Value(G.TAU16_710)}; invoke(t7887, NM(162), SITE(5167), t7888, uint32_t(5)); }); });
}
} }
(void)({ const Value t7893 = base9_9921; set(c2_9898->v, NM(49), t7893, SITE(5168)); t7893; });
(void)({ const Value t7894 = c2_9898->v; invoke(t7894, NM(74), SITE(5169), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t7896 = ({ const Value t7895 = get(q2_9904, NM(756), SITE(5170)); !truthy(t7895) ? t7895 : Value(fine_9913); }); !truthy(t7896) ? t7896 : Value(!truthy(suit2_9918)); }))) {
{
double n3_10183 = 8.0; Value mc_10184 = (equal(pat_9922, TX(479)) ? other2_9923 : ({ const Value t7897[] = {base9_9921, TX(478), Value((equal(pat_9922, TX(464)) ? 0.15 : 0.72))}; call(G.blend2_725, undefined, t7897, uint32_t(3)); })); bool brush2_10185 = equal(get(q2_9904, NM(756), SITE(5171)), TX(480)); double dx_10187 = ({ Value t7898 = element(crest2_9967, 4.0); (num(t7898) - num(element(crest2_9967, 0.0))); }); double dy_10188 = ({ Value t7899 = element(crest2_9967, 5.0); (num(t7899) - num(element(crest2_9967, 1.0))); }); Value l_10189 = ({ const Value t7901 = ({ const Value t7900[] = {Value(dx_10187), Value(dy_10188)}; call(G.hypot3_718, undefined, t7900, uint32_t(2)); }); truthy(t7901) ? t7901 : Value(1.0); }); double ux_10190 = ((-dy_10188) / num(l_10189)); double uy_10191 = (dx_10187 / num(l_10189));
(void)({ const Value t7902 = c2_9898->v; invoke(t7902, NM(148), SITE(5172), nullptr, uint32_t(0)); });
{ double i_10194 = 0.0;
for (; (i_10194 <= n3_10183); (i_10194 = (i_10194 + 1.0))) {
{
Value p_10195 = f632((1.02 - ((0.74 * i_10194) / n3_10183)), crest2_9967); double k2_10196 = (brush2_10185 ? (0.05 * num(({ const Value t7904[] = {Value(({ Value t7905 = G.PI4_720; (num(t7905) * (0.12 + ((0.8 * i_10194) / n3_10183))); }))}; call(G.sin3_711, undefined, t7904, uint32_t(1)); }))) : 0.012);
(void)({ const Value t7906 = c2_9898->v; const Value t7907 = element(t7906, (truthy(i_10194) ? TX(56) : TX(57))); ({ const Value t7908[] = {add(element(p_10195, 0.0), Value((ux_10190 * k2_10196))), add(element(p_10195, 1.0), Value((uy_10191 * k2_10196)))}; call(t7907, t7906, t7908, uint32_t(2)); }); });
}
} }
{ double i_10197 = n3_10183;
for (; (i_10197 >= 0.0); (i_10197 = (i_10197 - 1.0))) {
{
Value p_10198 = f632((1.02 - ((0.74 * i_10197) / n3_10183)), crest2_9967); Value f3_10199 = ({ const Value t7910[] = {Value(({ Value t7911 = G.PI4_720; (num(t7911) * (0.1 + ((0.82 * i_10197) / n3_10183))); }))}; call(G.sin3_711, undefined, t7910, uint32_t(1)); }); double k2_10200 = (brush2_10185 ? 0.015 : ({ double t7912 = (0.12 * num(f3_10199)); (t7912 + ((0.025 * double(i32(i_10197) & i32(1.0))) * num(f3_10199))); }));
(void)({ const Value t7913 = c2_9898->v; ({ const Value t7914[] = {Value(({ double t7917 = (num(element(p_10198, 0.0)) - ((ux_10190 * k2_10200) * 0.8)); (t7917 + (brush2_10185 ? 0.0 : (0.008 * num(({ const Value t7915[] = {Value(({ double t7916 = (num(T4_9911) * 2.0); (t7916 + i_10197); }))}; call(G.sin3_711, undefined, t7915, uint32_t(1)); }))))); })), Value(({ double t7918 = (num(element(p_10198, 1.0)) - ((uy_10191 * k2_10200) * 0.8)); (t7918 - (brush2_10185 ? 0.0 : (0.05 * num(f3_10199)))); }))}; invoke(t7913, NM(62), SITE(5173), t7914, uint32_t(2)); }); });
}
} }
(void)({ const Value t7919 = c2_9898->v; invoke(t7919, NM(158), SITE(5174), nullptr, uint32_t(0)); });
(void)({ const Value t7920 = mc_10184; set(c2_9898->v, NM(49), t7920, SITE(5175)); t7920; });
(void)({ const Value t7921 = c2_9898->v; invoke(t7921, NM(74), SITE(5176), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t7922 = get(q2_9904, NM(757), SITE(5177)); !truthy(t7922) ? t7922 : Value(fine_9913); }))) {
{
(void)({ const Value t7923 = c2_9898->v; invoke(t7923, NM(148), SITE(5178), nullptr, uint32_t(0)); });
(void)({ const Value t7924 = c2_9898->v; ({ const Value t7925[] = {({ const Value t7926[] = {element(C3_9960, 0.0), element(N8_9965, 0.0), Value(0.75)}; call(G.mix_25, undefined, t7926, uint32_t(3)); }), Value((num(({ const Value t7927[] = {element(C3_9960, 1.0), element(N8_9965, 1.0), Value(0.75)}; call(G.mix_25, undefined, t7927, uint32_t(3)); })) - 0.02))}; invoke(t7924, NM(149), SITE(5179), t7925, uint32_t(2)); }); });
{ double i_10201 = 0.0;
for (; (i_10201 < 6.0); (i_10201 = (i_10201 + 1.0))) {
{
double f3_10202 = (0.72 - (i_10201 * 0.13));
(void)({ const Value t7929 = c2_9898->v; ({ const Value t7930[] = {add(({ const Value t7931[] = {element(C3_9960, 0.0), element(N8_9965, 0.0), Value(f3_10202)}; call(G.mix_25, undefined, t7931, uint32_t(3)); }), Value(0.03)), Value((num(({ const Value t7932[] = {element(C3_9960, 1.0), element(N8_9965, 1.0), Value(f3_10202)}; call(G.mix_25, undefined, t7932, uint32_t(3)); })) - 0.1))}; invoke(t7929, NM(62), SITE(5180), t7930, uint32_t(2)); }); });
(void)({ const Value t7933 = c2_9898->v; ({ const Value t7934[] = {Value((num(({ const Value t7935[] = {element(C3_9960, 0.0), element(N8_9965, 0.0), Value((f3_10202 - 0.07))}; call(G.mix_25, undefined, t7935, uint32_t(3)); })) - 0.02)), Value((num(({ const Value t7936[] = {element(C3_9960, 1.0), element(N8_9965, 1.0), Value((f3_10202 - 0.07))}; call(G.mix_25, undefined, t7936, uint32_t(3)); })) - 0.02))}; invoke(t7933, NM(62), SITE(5181), t7934, uint32_t(2)); }); });
}
} }
(void)({ const Value t7937 = c2_9898->v; invoke(t7937, NM(158), SITE(5182), nullptr, uint32_t(0)); });
(void)({ const Value t7938 = other2_9923; set(c2_9898->v, NM(49), t7938, SITE(5183)); t7938; });
(void)({ const Value t7939 = c2_9898->v; invoke(t7939, NM(74), SITE(5184), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t7941 = ({ const Value t7940 = get(q2_9904, NM(734), SITE(5185)); !truthy(t7940) ? t7940 : Value(!truthy(suit2_9918)); }); !truthy(t7941) ? t7941 : Value((px3_9908 > 9.0)); }))) {
(void)f618(false, other2_9923, c2_9898, farLegs_9980, nearLegs_9981, young_9909, bob_9943, eat_9937, tilt2_9948, drop2_9945, fine_9913, near11_9914, R3_9953, crest2_9967, C3_9960, N8_9965, ha_9966, hs_9963);
}
if (truthy(({ const Value t7942 = get(q2_9904, NM(758), SITE(5186)); !truthy(t7942) ? t7942 : Value(!truthy(suit2_9918)); }))) {
(void)f604(Value(function(w633, "", 0, {Value(reinterpret_cast<uint64_t>(c2_9898), 0), o_9903, line8_9917, Value(lw_9916)}, 2)), c2_9898, tilt2_9948, drop2_9945, bob_9943, px0_9949, py0_9950);
}
if (truthy(({ const Value t7943 = get(q2_9904, NM(759), SITE(5187)); !truthy(t7943) ? t7943 : Value(!truthy(suit2_9918)); }))) {
{
(void)({ const Value t7944 = base9_9921; set(c2_9898->v, NM(49), t7944, SITE(5188)); t7944; });
for (Walk t7945(legs_9956); t7945.next();) { Value l_10203 = t7945.now();
{
(void)({ const Value t7946 = c2_9898->v; invoke(t7946, NM(148), SITE(5189), nullptr, uint32_t(0)); });
(void)({ const Value t7947 = c2_9898->v; ({ const Value t7948[] = {element(element(get(l_10203, NM(702), SITE(5190)), 3.0), 0.0), add(element(element(get(l_10203, NM(702), SITE(5191)), 3.0), 1.0), Value(0.03)), Value(0.085), Value(0.0), Value(G.TAU16_710)}; invoke(t7947, NM(162), SITE(5192), t7948, uint32_t(5)); }); });
(void)({ Value t7950 = c2_9898->v; ({ const Value t7949 = (truthy(get(l_10203, NM(449), SITE(5193))) ? shadeF_9977 : base9_9921); set(t7950, NM(49), t7949, SITE(5194)); t7949; }); });
(void)({ const Value t7951 = c2_9898->v; invoke(t7951, NM(74), SITE(5195), nullptr, uint32_t(0)); });
if ((near11_9914 && !truthy(get(l_10203, NM(449), SITE(5196))))) {
{
(void)({ Value t7953 = c2_9898->v; ({ const double t7952 = (num(al_9936) * 0.4); set(t7953, NM(72), Value(t7952), SITE(5197)); t7952; }); });
(void)({ const Value t7954 = line8_9917; set(c2_9898->v, NM(146), t7954, SITE(5198)); t7954; });
(void)({ const double t7955 = lw_9916; set(c2_9898->v, NM(147), Value(t7955), SITE(5199)); t7955; });
(void)({ const Value t7956 = c2_9898->v; invoke(t7956, NM(150), SITE(5200), nullptr, uint32_t(0)); });
(void)({ const Value t7957 = al_9936; set(c2_9898->v, NM(72), t7957, SITE(5201)); t7957; });
}
}
}
}
(void)({ const Value t7958 = base9_9921; set(c2_9898->v, NM(49), t7958, SITE(5202)); t7958; });
(void)({ const Value t7959 = c2_9898->v; invoke(t7959, NM(148), SITE(5203), nullptr, uint32_t(0)); });
for (Walk t7960(listed({listed({Value(0.3), Value(0.84), Value(0.26)}), listed({Value(0.44), Value(0.7), Value(0.2)}), listed({Value(0.12), Value(0.74), Value(0.22)}), listed({Value(0.42), Value(0.98), Value(0.2)})})); t7960.next();) { const Value t7961 = listOf(t7960.now()); Value X_10204 = element(t7961, 0.0); Value Y_10205 = element(t7961, 1.0); Value r_10206 = element(t7961, 2.0);
{
Value p_10207 = ({ const Value t7962[] = {X_10204, Y_10205}; call(R3_9953, undefined, t7962, uint32_t(2)); });
(void)({ const Value t7963 = c2_9898->v; ({ const Value t7964[] = {add(element(p_10207, 0.0), r_10206), element(p_10207, 1.0)}; invoke(t7963, NM(149), SITE(5204), t7964, uint32_t(2)); }); });
(void)({ const Value t7965 = c2_9898->v; ({ const Value t7966[] = {element(p_10207, 0.0), element(p_10207, 1.0), r_10206, Value(0.0), Value(G.TAU16_710)}; invoke(t7965, NM(162), SITE(5205), t7966, uint32_t(5)); }); });
}
}
(void)({ const Value t7967 = c2_9898->v; invoke(t7967, NM(74), SITE(5206), nullptr, uint32_t(0)); });
}
}
if (truthy(suit2_9918)) {
(void)f604(Value(function(w634, "", 0, {Value(reinterpret_cast<uint64_t>(c2_9898), 0), suit2_9918, Value(fine_9913)}, 2)), c2_9898, tilt2_9948, drop2_9945, bob_9943, px0_9949, py0_9950);
}
if (truthy(({ const Value t7968 = get(q2_9904, NM(760), SITE(5207)); !truthy(t7968) ? t7968 : get(o_9903, NM(761), SITE(5208)); }))) {
{
Value X_10209 = ({ const Value t7969[] = {element(C3_9960, 0.0), element(N8_9965, 0.0), Value(0.62)}; call(G.mix_25, undefined, t7969, uint32_t(3)); }); Value Y_10210 = ({ const Value t7970[] = {element(C3_9960, 1.0), element(N8_9965, 1.0), Value(0.62)}; call(G.mix_25, undefined, t7970, uint32_t(3)); });
(void)({ Value t7973 = c2_9898->v; ({ const Value t7972 = ({ const Value t7971[] = {get(o_9903, NM(761), SITE(5209)), TX(481), Value(0.7)}; call(G.blend2_725, undefined, t7971, uint32_t(3)); }); set(t7973, NM(146), t7972, SITE(5210)); t7972; }); });
(void)({ const double t7974 = 0.035; set(c2_9898->v, NM(147), Value(t7974), SITE(5211)); t7974; });
(void)({ const Value t7975 = c2_9898->v; invoke(t7975, NM(148), SITE(5212), nullptr, uint32_t(0)); });
(void)({ const Value t7976 = c2_9898->v; ({ const Value t7977[] = {Value((num(({ const Value t7978[] = {element(W6_9959, 0.0), element(N8_9965, 0.0), Value(0.7)}; call(G.mix_25, undefined, t7978, uint32_t(3)); })) - 0.0)), add(({ const Value t7979[] = {element(W6_9959, 1.0), element(N8_9965, 1.0), Value(0.7)}; call(G.mix_25, undefined, t7979, uint32_t(3)); }), Value(0.06))}; invoke(t7976, NM(149), SITE(5213), t7977, uint32_t(2)); }); });
(void)({ const Value t7980 = c2_9898->v; ({ const Value t7981[] = {add(X_10209, Value(0.02)), Value((num(Y_10210) - 0.02))}; invoke(t7980, NM(62), SITE(5214), t7981, uint32_t(2)); }); });
(void)({ const Value t7982 = c2_9898->v; invoke(t7982, NM(150), SITE(5215), nullptr, uint32_t(0)); });
(void)({ const Value t7983 = c2_9898->v; invoke(t7983, NM(148), SITE(5216), nullptr, uint32_t(0)); });
(void)({ const Value t7984 = c2_9898->v; ({ const Value t7985[] = {Value((num(X_10209) - 0.03)), Value((num(Y_10210) - 0.02))}; invoke(t7984, NM(149), SITE(5217), t7985, uint32_t(2)); }); });
(void)({ const Value t7986 = c2_9898->v; ({ const Value t7987[] = {add(X_10209, Value(0.05)), Value((num(Y_10210) - 0.02))}; invoke(t7986, NM(62), SITE(5218), t7987, uint32_t(2)); }); });
(void)({ const Value t7988 = c2_9898->v; ({ const Value t7989[] = {add(X_10209, Value(0.075)), Value((num(Y_10210) - 0.13))}; invoke(t7988, NM(62), SITE(5219), t7989, uint32_t(2)); }); });
(void)({ const Value t7990 = c2_9898->v; ({ const Value t7991[] = {Value((num(X_10209) - 0.055)), Value((num(Y_10210) - 0.13))}; invoke(t7990, NM(62), SITE(5220), t7991, uint32_t(2)); }); });
(void)({ const Value t7992 = c2_9898->v; invoke(t7992, NM(158), SITE(5221), nullptr, uint32_t(0)); });
(void)({ Value t7994 = c2_9898->v; ({ const Value t7993 = get(o_9903, NM(761), SITE(5222)); set(t7994, NM(49), t7993, SITE(5223)); t7993; }); });
(void)({ const Value t7995 = c2_9898->v; invoke(t7995, NM(74), SITE(5224), nullptr, uint32_t(0)); });
if (fine_9913) {
{
(void)({ const Value t7996 = line8_9917; set(c2_9898->v, NM(146), t7996, SITE(5225)); t7996; });
(void)({ const double t7997 = lw_9916; set(c2_9898->v, NM(147), Value(t7997), SITE(5226)); t7997; });
(void)({ const Value t7998 = c2_9898->v; invoke(t7998, NM(150), SITE(5227), nullptr, uint32_t(0)); });
}
}
}
}
(void)f605(Value(function(w635, "", 0, {q2_9904, Value(near11_9914), Value(px3_9908), Value(blink2_9931), Value(reinterpret_cast<uint64_t>(c2_9898), 0), ink_9925, hcol_9924, pat_9922, face4_9972, Value(fine_9913), al_9936, line8_9917, Value(lw_9916), Value(hs_9963), id_9910, o_9903, pale2_9926, other2_9923, base9_9921, chew_9932, Value(young_9909), suit2_9918, T4_9911, itch_9930, eat_9937, name_9899, given2_9920, Value(m3_9907), Value(close3_9915), Value(flick22_9934), Value(flick3_9933), ha_9966, Value(step3_9912), Value(ph_9938)}, 2)), c2_9898, N8_9965, face4_9972, squeeze2_9971, hs_9963, ha_9966);
(void)({ const Value t7999 = c2_9898->v; invoke(t7999, NM(61), SITE(5228), nullptr, uint32_t(0)); });
return undefined;
}
// function 26835
Value w724(const Call& c) { (void)c;     Value v_11064 = c[0]; 
return Value((num(v_11064) * 0.8));
}
// function 27101
Value w755(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value c2_11201 = c.fn->held_()[0];  const Value t12205 = listOf(c[0]); Value x_11238 = element(t12205, 0.0); Value y_11239 = element(t12205, 1.0); Value q2_11240 = c[1]; 
return ({ const Value t12206 = c2_11201; const Value t12207 = element(t12206, (truthy(q2_11240) ? TX(56) : TX(57))); ({ const Value t12208[] = {({ const Value t12209 = self; ({ const Value t12210[] = {x_11238}; invoke(t12209, NM(300), SITE(7837), t12210, uint32_t(1)); }); }), ({ const Value t12211 = self; ({ const Value t12212[] = {y_11239}; invoke(t12211, NM(367), SITE(7838), t12212, uint32_t(1)); }); })}; call(t12207, t12206, t12208, uint32_t(2)); }); });
}
// function 27155
Value w765(const Call& c) { (void)c;   const Value look7_11283 = c.fn->held_()[0]; const Value own8_11284 = c.fn->held_()[1]; const Value K_11268 = c.fn->held_()[2]; const Value i_11269 = c.fn->held_()[3]; const Value B8_11293 = c.fn->held_()[4]; const Value T4_11286 = c.fn->held_()[5];   
return ({ const Value t12311 = ({ const Value t12310 = get(look7_11283, NM(474), SITE(7913)); truthy(t12310) ? t12310 : get(own8_11284, NM(474), SITE(7914)); }); ({ const Value t12312[] = {K_11268, i_11269, B8_11293, T4_11286}; call(t12311, undefined, t12312, uint32_t(4)); }); });
}
// function 28844
static Sleeper g929(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_11827 = c[0]; 
Value a2_11828 = ({ const Value t14464 = S37_11827; ({ const Value t14465[] = {({ Obj* t14466 = object(5); copyInto(t14466, ({ const Value t14467 = S37_11827; ({ const Value t14468[] = {({ const Value t14469 = S37_11827; ({ const Value t14470[] = {TX(684), TX(16)}; invoke(t14469, NM(896), SITE(9239), t14470, uint32_t(2)); }); })}; invoke(t14467, NM(886), SITE(9240), t14468, uint32_t(1)); }); })); t14466->put(NM(183), Value(1.0)); t14466->put(NM(168), TX(1004)); t14466->put(NM(135), Value(1.0)); t14466->put(NM(116), TX(853)); Value{t14466}; }), TX(35)}; invoke(t14464, NM(897), SITE(9241), t14465, uint32_t(2)); }); });
(void)({ const Value t14471 = TX(1024); set(a2_11828, NM(10), t14471, SITE(9242)); t14471; });
(void)(co_await Each{({ const Value t14472 = a2_11828; ({ const Value t14473[] = {Value((num(get(S37_11827, NM(0), SITE(9243))) - 1.0)), get(S37_11827, NM(298), SITE(9244))}; invoke(t14472, NM(895), SITE(9245), t14473, uint32_t(2)); }); })});
(void)({ const double t14474 = 1.0; set(a2_11828, NM(121), Value(t14474), SITE(9246)); t14474; });
Value b_11829 = ({ const Value t14475 = S37_11827; ({ const Value t14476[] = {TX(956), Value((num(get(S37_11827, NM(0), SITE(9247))) - 0.4)), get(S37_11827, NM(298), SITE(9248)), made(SHAPE(179), {TX(411)})}; invoke(t14475, NM(904), SITE(9249), t14476, uint32_t(4)); }); });
{ double i_11831 = 0.0;
for (; (i_11831 < 2.0); (i_11831 = (i_11831 + 1.0))) {
(void)(co_await Each{({ const Value t14478 = a2_11828; ({ const Value t14479[] = {TX(1025), Value(2.4)}; invoke(t14478, NM(899), SITE(9250), t14479, uint32_t(2)); }); })});
} }
double t_11830 = 0.0;
(void)({ const Value t14480 = S37_11827; ({ const Value t14481[] = {TX(995), Value((-22.0)), a2_11828}; invoke(t14480, NM(879), SITE(9251), t14481, uint32_t(3)); }); });
while ((t_11830 < 1.0)) {
{
(void)(t_11830 = ({ double t14482 = t_11830; (t14482 + (num((co_await Rest{undefined})) / 1.0)); }));
(void)({ const Value t14483 = b_11829; const Value t14485 = get(t14483, NM(0), SITE(9252)); const Value t14486 = add(t14485, Value(0.3)); set(t14483, NM(0), t14486, SITE(9253)); t14486; });
(void)({ const double t14487 = (5.0 * t_11830); set(b_11829, NM(104), Value(t14487), SITE(9254)); t14487; });
}
}
(void)({ const bool t14488 = true; set(b_11829, NM(905), Value(t14488), SITE(9255)); t14488; });
if (truthy(({ const Value t14489 = S37_11827; ({ const Value t14490[] = {Value(0.35)}; invoke(t14489, NM(702), SITE(9256), t14490, uint32_t(1)); }); }))) {
{
(void)({ const Value t14491 = S37_11827; ({ const Value t14492[] = {TX(1026), Value((-10.0)), made(SHAPE(187), {add(get(S37_11827, NM(0), SITE(9257)), Value(9.0)), get(G.Z_961, NM(454), SITE(9258))})}; invoke(t14491, NM(879), SITE(9259), t14492, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14493 = a2_11828; ({ const Value t14494[] = {TX(937), Value(2.0)}; invoke(t14493, NM(899), SITE(9260), t14494, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14495 = a2_11828; ({ const Value t14496[] = {Value((-1.0)), made(SHAPE(181), {Value(true)})}; invoke(t14495, NM(901), SITE(9261), t14496, uint32_t(2)); }); })});
}
} else {
{
(void)(co_await Each{({ const Value t14497 = a2_11828; ({ const Value t14498[] = {TX(693), Value(3.0)}; invoke(t14497, NM(899), SITE(9262), t14498, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14499 = a2_11828; ({ const Value t14500[] = {Value(1.0)}; invoke(t14499, NM(901), SITE(9263), t14500, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w929(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g929(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28994
static Sleeper g954(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11878 = c[0]; 
Value l_11879 = ({ const Value t14793[] = {S37_11878, listed({TX(16), TX(683)}), Value(3.0)}; call(G.group_943, undefined, t14793, uint32_t(3)); });
(void)({ const Value t14794 = l_11879; ({ const Value t14795[] = {Value(function(w955, "", 1, {}, 2))}; invoke(t14794, NM(12), SITE(9473), t14795, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14796 = S37_11878; ({ Arr* t14797 = array(1); spread(t14797, ({ const Value t14798 = l_11879; ({ const Value t14799[] = {Value(function(w956, "", 2, {S37_11878}, 2))}; invoke(t14798, NM(41), SITE(9474), t14799, uint32_t(1)); }); })); const Value t14797r = invoke(t14796, NM(396), SITE(9475), t14797->a, uint32_t(t14797->n)); keep(t14797); t14797r; }); })});
for (Walk t14800(listed({TX(1036), TX(1046), TX(826), TX(1046), TX(394), TX(741), TX(919)})); t14800.next();) { Value p_11883 = t14800.now();
{
Value d_11884 = ({ const Value t14801 = S37_11878; ({ const Value t14802[] = {Value((-1.0)), Value(1.0)}; invoke(t14801, NM(896), SITE(9476), t14802, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14803 = S37_11878; ({ Arr* t14804 = array(1); spread(t14804, ({ const Value t14805 = l_11879; ({ const Value t14806[] = {Value(function(w957, "", 1, {p_11883, d_11884}, 2))}; invoke(t14805, NM(41), SITE(9477), t14806, uint32_t(1)); }); })); const Value t14804r = invoke(t14803, NM(396), SITE(9478), t14804->a, uint32_t(t14804->n)); keep(t14804); t14804r; }); })});
}
}
(void)(co_await Each{({ const Value t14807 = S37_11878; ({ Arr* t14808 = array(1); spread(t14808, ({ const Value t14809 = l_11879; ({ const Value t14810[] = {Value(function(w958, "", 1, {}, 2))}; invoke(t14809, NM(41), SITE(9479), t14810, uint32_t(1)); }); })); const Value t14808r = invoke(t14807, NM(396), SITE(9480), t14808->a, uint32_t(t14808->n)); keep(t14808); t14808r; }); })});
co_return undefined;
}
Value w954(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g954(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29347
Value w1012(const Call& c) { (void)c;   const Value S37_11997 = c.fn->held_()[0]; const Value p_12002 = c.fn->held_()[1]; const Value d_12003 = c.fn->held_()[2];  Value a2_12004 = c[0]; Value i_12005 = c[1]; 
return ({ const Value t15605 = Value(function(w1013, "", 0, {S37_11997, i_12005, a2_12004, p_12002, d_12003}, 0)); call(t15605, undefined, nullptr, uint32_t(0)); });
}
// function 29347
static Sleeper g1013(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_11997 = c.fn->held_()[0]; const Value i_12005 = c.fn->held_()[1]; const Value a2_12004 = c.fn->held_()[2]; const Value p_12002 = c.fn->held_()[3]; const Value d_12003 = c.fn->held_()[4];  
(void)(co_await Each{({ const Value t15606 = S37_11997; ({ const Value t15607[] = {({ double t15610 = (0.12 * num(i_12005)); add(Value(t15610), ({ const Value t15608 = S37_11997; ({ const Value t15609[] = {Value(0.0), Value(0.2)}; invoke(t15608, NM(304), SITE(10027), t15609, uint32_t(2)); }); })); })}; invoke(t15606, NM(831), SITE(10028), t15607, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t15611 = a2_12004; ({ const Value t15612[] = {p_12002, d_12003}; invoke(t15611, NM(899), SITE(10029), t15612, uint32_t(2)); }); })});
co_return undefined;
}
Value w1013(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1013(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30131
static Sleeper g1113(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12229 = c[0]; 
Value v_12230 = (co_await Each{({ const Value t17281 = S37_12229; ({ const Value t17282[] = {made(SHAPE(220), {TX(1119)})}; invoke(t17281, NM(907), SITE(11152), t17282, uint32_t(1)); }); })});
if (!truthy(v_12230)) {
co_return undefined;
}
Value a2_12231 = ({ const Value t17283 = v_12230; ({ const Value t17284[] = {({ const Value t17285 = S37_12229; ({ const Value t17286[] = {TX(729), TX(684), TX(1148)}; invoke(t17285, NM(896), SITE(11153), t17286, uint32_t(3)); }); })}; invoke(t17283, NM(901), SITE(11154), t17284, uint32_t(1)); }); });
(void)({ const double t17287 = 0.0; set(a2_12231, NM(181), Value(t17287), SITE(11155)); t17287; });
(void)(co_await Each{({ const Value t17288 = a2_12231; ({ const Value t17289[] = {add(get(v_12230, NM(107), SITE(11156)), Value(0.5)), get(v_12230, NM(301), SITE(11157))}; invoke(t17288, NM(895), SITE(11158), t17289, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17290 = a2_12231; ({ const Value t17291[] = {TX(670), Value(13.0), made(SHAPE(200), {TX(1093), Value((-1.0))})}; invoke(t17290, NM(899), SITE(11159), t17291, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17292 = a2_12231; ({ const Value t17293[] = {TX(217), Value(1.6), made(SHAPE(173), {Value(1.0)})}; invoke(t17292, NM(899), SITE(11160), t17293, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17294 = a2_12231; ({ const Value t17295[] = {TX(217), Value(1.4), made(SHAPE(173), {Value((-1.0))})}; invoke(t17294, NM(899), SITE(11161), t17295, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17296 = v_12230; ({ const Value t17297[] = {a2_12231}; invoke(t17296, NM(908), SITE(11162), t17297, uint32_t(1)); }); })});
(void)({ const Value t17298 = v_12230; invoke(t17298, NM(909), SITE(11163), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17299 = S37_12229; ({ const Value t17300[] = {Value(1.0)}; invoke(t17299, NM(831), SITE(11164), t17300, uint32_t(1)); }); })});
(void)({ const Value t17301 = v_12230; invoke(t17301, NM(931), SITE(11165), nullptr, uint32_t(0)); });
Value b_12232 = ({ const Value t17302 = S37_12229; ({ const Value t17303[] = {TX(918), TX(698)}; invoke(t17302, NM(897), SITE(11166), t17303, uint32_t(2)); }); });
(void)({ const Value t17304 = S37_12229; ({ const Value t17305[] = {TX(1064), Value((-8.0)), b_12232}; invoke(t17304, NM(879), SITE(11167), t17305, uint32_t(3)); }); });
(void)({ const Value t17306 = TX(641); set(b_12232, NM(10), t17306, SITE(11168)); t17306; });
(void)(co_await Each{({ const Value t17307 = b_12232; ({ const Value t17308[] = {add(({ const Value t17309[] = {S37_12229}; call(G.door_945, undefined, t17309, uint32_t(1)); }), Value(6.0)), get(G.Z_961, NM(932), SITE(11169)), made(SHAPE(181), {Value(true)})}; invoke(t17307, NM(895), SITE(11170), t17308, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17310 = b_12232; ({ const Value t17311[] = {TX(934), Value(3.4)}; invoke(t17310, NM(899), SITE(11171), t17311, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17312 = b_12232; ({ const Value t17313[] = {TX(1051), Value(3.0)}; invoke(t17312, NM(899), SITE(11172), t17313, uint32_t(2)); }); })});
if (truthy(({ const Value t17314 = S37_12229; ({ const Value t17315[] = {Value(0.5)}; invoke(t17314, NM(702), SITE(11173), t17315, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t17316 = b_12232; ({ const Value t17317[] = {TX(931), Value(4.0), made(SHAPE(94), {TX(704)})}; invoke(t17316, NM(899), SITE(11174), t17317, uint32_t(3)); }); })});
Value c2_12233 = (co_await Each{({ const Value t17318[] = {S37_12229, Value((num(({ const Value t17319[] = {S37_12229}; call(G.door_945, undefined, t17319, uint32_t(1)); })) - 4.0)), Value(true)}; call(G.police_5327, undefined, t17318, uint32_t(3)); })});
if (truthy(c2_12233)) {
{
(void)({ const double t17320 = (-1.0); set(b_12232, NM(121), Value(t17320), SITE(11175)); t17320; });
(void)(co_await Each{({ const Value t17321 = b_12232; ({ const Value t17322[] = {TX(484), Value(3.0), made(SHAPE(173), {Value(1.0)})}; invoke(t17321, NM(899), SITE(11176), t17322, uint32_t(3)); }); })});
(void)({ const Value t17323 = S37_12229; ({ const Value t17324[] = {TX(748), Value((-10.0)), c2_12233}; invoke(t17323, NM(879), SITE(11177), t17324, uint32_t(3)); }); });
(void)({ const Value t17325 = c2_12233; invoke(t17325, NM(931), SITE(11178), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17326 = b_12232; ({ const Value t17327[] = {TX(827), Value(2.0)}; invoke(t17326, NM(899), SITE(11179), t17327, uint32_t(2)); }); })});
}
}
}
}
(void)(co_await Each{({ const Value t17328 = b_12232; invoke(t17328, NM(562), SITE(11180), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1113(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1113(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33553
Value w1385(const Call& c) { (void)c;   const Value S37_12996 = c.fn->held_()[0];  Value a2_13004 = c[0]; 
return ({ const Value t22407 = a2_13004; ({ const Value t22408[] = {({ const Value t22409 = S37_12996; ({ const Value t22410[] = {TX(697), TX(742), TX(741)}; invoke(t22409, NM(896), SITE(14503), t22410, uint32_t(3)); }); }), Value(2.6)}; invoke(t22407, NM(899), SITE(14504), t22408, uint32_t(2)); }); });
}
// function 33820
Value w1415(const Call& c) { (void)c;   const Value last3_13141 = c.fn->held_()[0];  Value q2_13167 = c[0]; 
return Value(((num(q2_13167) * num(last3_13141)) > 0.0));
}
// lean 36924
Value f1454(Value folds3_13417, Value axles_13418, double W6_13419, double H5_13420, double s2_13421, double x02_13422, Value high4_13423) { Globals& G = *now_; 
Value E2_13424 = ({ const Value t23533[] = {Value((W6_13419 * H5_13420))}; construct(global(NM(624), SITE(15573)), t23533, uint32_t(1)); });
if (!truthy(({ Value t23535; t23535 = ({ const Value t23536 = folds3_13417; if (t23536.none()) goto L23534; lengthOf(t23536, SITE(15574)); }); L23534: t23535; }))) {
return E2_13424;
}
Value all6_13425 = ({ const Value t23539 = ({ const Value t23537 = folds3_13417; ({ const Value t23538[] = {Value(function(w1455, "", 1, {}, 2))}; invoke(t23537, NM(588), SITE(15575), t23538, uint32_t(1)); }); }); ({ const Value t23540[] = {Value(function(w1457, "", 2, {}, 2))}; invoke(t23539, NM(21), SITE(15576), t23540, uint32_t(1)); }); }); Value one7_13426 = Value(array());
for (Walk t23541(all6_13425); t23541.next();) { Value f3_13431 = t23541.now();
{
const Value t23542 = listOf(element(get(f3_13431, NM(97), SITE(15577)), 0.0)); Value x_13432 = element(t23542, 0.0); Value y_13433 = element(t23542, 1.0); Value g_13434 = ({ const Value t23543 = one7_13426; ({ const Value t23544[] = {Value(function(w1458, "", 1, {f3_13431, x_13432, y_13433}, 2))}; invoke(t23543, NM(469), SITE(15578), t23544, uint32_t(1)); }); });
if (truthy(g_13434)) {
{
(void)({ const Value t23548 = ({ Arr* t23545 = array(2); spread(t23545, ({ const Value t23546 = get(g_13434, NM(97), SITE(15579)); ({ const Value t23547[] = {Value(function(w1459, "", 1, {x_13432}, 2))}; invoke(t23546, NM(4), SITE(15580), t23547, uint32_t(1)); }); })); spread(t23545, get(f3_13431, NM(97), SITE(15581))); Value{t23545}; }); set(g_13434, NM(97), t23548, SITE(15582)); t23548; });
(void)({ const double t23550 = (num(({ Value t23549 = get(g_13434, NM(88), SITE(15583)); add(t23549, get(f3_13431, NM(88), SITE(15584))); })) / 2.0); set(g_13434, NM(88), Value(t23550), SITE(15585)); t23550; });
}
} else {
(void)({ const Value t23551 = one7_13426; ({ const Value t23552[] = {({ Obj* t23553 = object(1); copyInto(t23553, f3_13431); Value{t23553}; })}; invoke(t23551, NM(5), SITE(15586), t23552, uint32_t(1)); }); });
}
}
}
for (Walk t23554(one7_13426); t23554.next();) { const Value t23555 = t23554.now(); needObject(t23555); Value L2_13437 = get(t23555, NM(97), SITE(15587)); Value k_13438 = get(t23555, NM(88), SITE(15588)); Value arch3_13439 = get(t23555, NM(1003), SITE(15589));
{
if (less(lengthOf(L2_13437, SITE(15590)), Value(2.0), 0)) {
continue;
}
Value xs_13440 = ({ const Value t23556 = L2_13437; ({ const Value t23557[] = {Value(function(w1460, "", 1, {}, 2))}; invoke(t23556, NM(41), SITE(15591), t23557, uint32_t(1)); }); }); double lo_13441 = num(({ const Value t23558 = global(NM(39), SITE(15592)); ({ Arr* t23559 = array(1); spread(t23559, xs_13440); const Value t23559r = invoke(t23558, NM(411), SITE(15593), t23559->a, uint32_t(t23559->n)); keep(t23559); t23559r; }); })); double hi_13442 = num(({ const Value t23560 = global(NM(39), SITE(15594)); ({ Arr* t23561 = array(1); spread(t23561, xs_13440); const Value t23561r = invoke(t23560, NM(412), SITE(15595), t23561->a, uint32_t(t23561->n)); keep(t23561); t23561r; }); })); double fade_13443 = ({ const double t23562 = Jmin(16.0, ((hi_13442 - lo_13441) * 0.3)); truthy(t23562) ? t23562 : 1.0; }); Value best2_13444 = ({ const Value t23564 = ({ const Value t23563[] = {Value((W6_13419 * H5_13420))}; construct(global(NM(624), SITE(15596)), t23563, uint32_t(1)); }); ({ const Value t23565[] = {Value(0.0)}; invoke(t23564, NM(74), SITE(15597), t23565, uint32_t(1)); }); }); Value D9_13445 = ({ const Value t23567 = ({ const Value t23566[] = {Value((W6_13419 * H5_13420))}; construct(global(NM(624), SITE(15598)), t23566, uint32_t(1)); }); ({ const Value t23568[] = {Value(1000000000.0)}; invoke(t23567, NM(74), SITE(15599), t23568, uint32_t(1)); }); });
{ double n3_13447 = 1.0;
for (; ({ double t23570 = n3_13447; less(Value(t23570), lengthOf(L2_13437, SITE(15600)), 0); }); (n3_13447 = (n3_13447 + 1.0))) {
{
const Value t23571 = listOf(element(L2_13437, (n3_13447 - 1.0))); Value a2_13448 = element(t23571, 0.0); Value b_13449 = element(t23571, 1.0); const Value t23572 = listOf(element(L2_13437, n3_13447)); Value c2_13450 = element(t23572, 0.0); Value d_13451 = element(t23572, 1.0);
if (({ Value t23573 = a2_13448; less(t23573, c2_13450, 1); })) {
(void)({ const Value t23574 = listed({c2_13450, d_13451, a2_13448, b_13449}); const Value t23575 = listOf(t23574); a2_13448 = element(t23575, 0.0); b_13449 = element(t23575, 1.0); c2_13450 = element(t23575, 2.0); d_13451 = element(t23575, 3.0); t23574; });
}
double w_13452 = ({ Value t23576 = c2_13450; (num(t23576) - num(a2_13448)); });
if ((w_13452 < 0.02)) {
continue;
}
double cos9_13453 = (w_13452 / Jhypot(w_13452, ({ Value t23577 = d_13451; (num(t23577) - num(b_13449)); })));
if ((cos9_13453 < 0.3)) {
continue;
}
{ double X_13454 = Jmax(0.0, std::ceil(((num(a2_13448) - x02_13422) * s2_13421)));
for (; ({ double t23579 = X_13454; (t23579 <= Jmin((W6_13419 - 1.0), std::floor(((num(c2_13450) - x02_13422) * s2_13421)))); }); (X_13454 = (X_13454 + 1.0))) {
{
double x_13455 = (x02_13422 + (X_13454 / s2_13421)); Value y_13456 = ({ Value t23582 = b_13449; add(t23582, Value((({ double t23581 = ({ Value t23580 = d_13451; (num(t23580) - num(b_13449)); }); (t23581 * (x_13455 - num(a2_13448))); }) / w_13452))); });
double K_13457 = ({ double t23588 = ({ double t23586 = ({ double t23584 = (num(k_13438) * G.HOW2_1060); (t23584 * num(({ const Value t23583[] = {Value(((cos9_13453 - 0.3) / 0.5))}; call(G.soft_1062, undefined, t23583, uint32_t(1)); }))); }); (t23586 * num(({ const Value t23585[] = {Value(((x_13455 - lo_13441) / fade_13443))}; call(G.soft_1062, undefined, t23585, uint32_t(1)); }))); }); (t23588 * num(({ const Value t23587[] = {Value(((hi_13442 - x_13455) / fade_13443))}; call(G.soft_1062, undefined, t23587, uint32_t(1)); }))); });
if (truthy(arch3_13439)) {
for (Walk t23589(axles_13418); t23589.next();) { const Value t23590 = listOf(t23589.now()); Value wx_13460 = element(t23590, 0.0); Value r_13461 = element(t23590, 2.0);
{
double q2_13462 = (std::fabs((x_13455 - num(wx_13460))) / num(r_13461));
if ((q2_13462 < 1.25)) {
(void)(K_13457 = ({ double t23592 = K_13457; (t23592 * (1.0 - (2.0 * num(({ const Value t23591[] = {Value(((1.25 - q2_13462) / 0.25))}; call(G.soft_1062, undefined, t23591, uint32_t(1)); }))))); }));
}
}
}
}
double y02_13458 = Jmax(0.0, std::floor((((num(high4_13423) - num(y_13456)) - 30.0) * s2_13421))); double y12_13459 = Jmin((H5_13420 - 1.0), std::ceil((((num(high4_13423) - num(y_13456)) + 30.0) * s2_13421)));
{ double Y_13463 = y02_13458;
for (; (Y_13463 <= y12_13459); (Y_13463 = (Y_13463 + 1.0))) {
{
double e_13464 = (((num(high4_13423) - (Y_13463 / s2_13421)) - num(y_13456)) * cos9_13453); double m3_13465 = std::fabs(e_13464); double at11_13466 = ({ double t23594 = (Y_13463 * W6_13419); (t23594 + X_13454); });
if (less(Value(m3_13465), element(D9_13445, at11_13466), 0)) {
{
(void)({ const double t23595 = m3_13465; put(D9_13445, Value(at11_13466), Value(t23595)); t23595; });
(void)({ const double t23599 = ({ double t23598 = ({ double t23596 = (K_13457 * std::tanh((e_13464 / 0.55))); (t23596 * std::exp(((-m3_13465) / G.REACH2_1061))); }); (t23598 * num(({ const Value t23597[] = {Value(((30.0 - m3_13465) / 12.0))}; call(G.soft_1062, undefined, t23597, uint32_t(1)); }))); }); put(best2_13444, Value(at11_13466), Value(t23599)); t23599; });
}
}
}
} }
}
} }
}
} }
{ double n3_13467 = 0.0;
for (; ({ double t23601 = n3_13467; less(Value(t23601), lengthOf(E2_13424, SITE(15601)), 0); }); (n3_13467 = (n3_13467 + 1.0))) {
(void)({ const Value t23602 = E2_13424; const Value t23603 = Value(n3_13467); const Value t23604 = element(t23602, t23603); const Value t23605 = add(t23604, element(best2_13444, n3_13467)); put(t23602, t23603, t23605); t23605; });
} }
}
}
return E2_13424;
}
// function 41012
Value w1508(const Call& c) { (void)c;   const Value items_13937 = c.fn->held_()[0];  Value t_13980 = c[0]; Value i_13981 = c[1]; 
if (!truthy(get(t_13980, NM(84), SITE(16164)))) {
return undefined;
}
Value a2_13982 = element(items_13937, (num(i_13981) - 1.0)); Value z_13983 = element(items_13937, (num(i_13981) - 2.0));
double h4_13984 = (truthy(get(a2_13982, NM(1003), SITE(16170))) ? std::atan2((-1.0), 0.0) : ({ double t24600 = ({ double t24599 = ({ Value t24597 = get(a2_13982, NM(33), SITE(16165)); (num(t24597) - num(get(z_13983, NM(33), SITE(16166)))); }); std::atan2(t24599, ({ Value t24598 = get(a2_13982, NM(0), SITE(16167)); (num(t24598) - num(get(z_13983, NM(0), SITE(16168)))); })); }); (t24600 + (2.0 * std::atan(num(get(a2_13982, NM(343), SITE(16169)))))); }));
double q2_13985 = (({ double t24603 = ({ Value t24601 = get(t_13980, NM(33), SITE(16171)); (num(t24601) - num(get(a2_13982, NM(33), SITE(16172)))); }); std::atan2(t24603, ({ Value t24602 = get(t_13980, NM(0), SITE(16173)); (num(t24602) - num(get(a2_13982, NM(0), SITE(16174)))); })); }) - h4_13984);
(void)(q2_13985 = ({ double t24604 = std::sin(q2_13985); std::atan2(t24604, std::cos(q2_13985)); }));
(void)({ const double t24605 = std::tan((q2_13985 / 2.0)); set(t_13980, NM(343), Value(t24605), SITE(16175)); t24605; });
return undefined;
}
// cut3 41031
Value f1512(Value a2_13997, Value b_13998, double r_13999) { 
double d_14000 = ({ const double t24668 = ({ double t24667 = ({ Value t24665 = get(b_13998, NM(0), SITE(16233)); (num(t24665) - num(get(a2_13997, NM(0), SITE(16234)))); }); Jhypot(t24667, ({ Value t24666 = get(b_13998, NM(33), SITE(16235)); (num(t24666) - num(get(a2_13997, NM(33), SITE(16236)))); })); }); truthy(t24668) ? t24668 : 1.0; }); double q2_14001 = (Jmin(r_13999, (d_14000 * 0.5)) / d_14000);
return listed({({ Value t24670 = get(a2_13997, NM(0), SITE(16237)); add(t24670, Value((({ Value t24669 = get(b_13998, NM(0), SITE(16238)); (num(t24669) - num(get(a2_13997, NM(0), SITE(16239)))); }) * q2_14001))); }), ({ Value t24672 = get(a2_13997, NM(33), SITE(16240)); add(t24672, Value((({ Value t24671 = get(b_13998, NM(33), SITE(16241)); (num(t24671) - num(get(a2_13997, NM(33), SITE(16242)))); }) * q2_14001))); })});
}
// grass2 44245
bool f1753(Value q2_15488) { 
return (less(get(q2_15488, NM(619), SITE(18536)), Value(0.55), 1) && less(get(q2_15488, NM(1136), SITE(18537)), Value(3.4), 1));
}
Value w1753(const Call& c) { (void)c;  return Value(f1753(c[0])); }
// one7 44322
Value f1766(Value X02_15547, Value X12_15548, Value z0_15549, Value z1_15550, Value c2_15538, Value PX_15539, Value PY_15540, Value H5_15545) { 
(void)({ const Value t28084 = c2_15538; ({ const Value t28085[] = {({ const Value t28086[] = {X02_15547, z0_15549}; call(PX_15539, undefined, t28086, uint32_t(2)); }), ({ const Value t28087[] = {({ const Value t28088[] = {X02_15547}; call(H5_15545, undefined, t28088, uint32_t(1)); }), z0_15549}; call(PY_15540, undefined, t28087, uint32_t(2)); })}; invoke(t28084, NM(149), SITE(18613), t28085, uint32_t(2)); }); });
(void)({ const Value t28089 = c2_15538; ({ const Value t28090[] = {({ const Value t28091[] = {X12_15548, z0_15549}; call(PX_15539, undefined, t28091, uint32_t(2)); }), ({ const Value t28092[] = {({ const Value t28093[] = {X12_15548}; call(H5_15545, undefined, t28093, uint32_t(1)); }), z0_15549}; call(PY_15540, undefined, t28092, uint32_t(2)); })}; invoke(t28089, NM(62), SITE(18614), t28090, uint32_t(2)); }); });
(void)({ const Value t28094 = c2_15538; ({ const Value t28095[] = {({ const Value t28096[] = {X12_15548, z1_15550}; call(PX_15539, undefined, t28096, uint32_t(2)); }), ({ const Value t28097[] = {({ const Value t28098[] = {X12_15548}; call(H5_15545, undefined, t28098, uint32_t(1)); }), z1_15550}; call(PY_15540, undefined, t28097, uint32_t(2)); })}; invoke(t28094, NM(62), SITE(18615), t28095, uint32_t(2)); }); });
(void)({ const Value t28099 = c2_15538; ({ const Value t28100[] = {({ const Value t28101[] = {X02_15547, z1_15550}; call(PX_15539, undefined, t28101, uint32_t(2)); }), ({ const Value t28102[] = {({ const Value t28103[] = {X02_15547}; call(H5_15545, undefined, t28103, uint32_t(1)); }), z1_15550}; call(PY_15540, undefined, t28102, uint32_t(2)); })}; invoke(t28099, NM(62), SITE(18616), t28100, uint32_t(2)); }); });
(void)({ const Value t28104 = c2_15538; invoke(t28104, NM(158), SITE(18617), nullptr, uint32_t(0)); });
return undefined;
}
// h4 46106
Value f1809(double q2_16407, Value H5_16276, Value r_16370, double I2_16386) { Globals& G = *now_; 
return ({ const Value t29560[] = {get(H5_16276, NM(296), SITE(19308)), Value(((3200.0 + (num(get(r_16370, NM(1200), SITE(19309))) * 16.0)) + q2_16407)), Value(I2_16386)}; call(G.hash_28, undefined, t29560, uint32_t(3)); });
}
// h4 46188
Value f1816(double q3_16506, Value H5_16473, Box* i_16495, Value z_16472) { Globals& G = *now_; 
return ({ const Value t29702[] = {get(H5_16473, NM(296), SITE(19420)), Value((3400.0 + q3_16506)), i_16495->v, z_16472}; call(G.hash_28, undefined, t29702, uint32_t(4)); });
}
// top2 50443
Value f1887(double up6_17456, double sh2_17457, Box* c2_17167, Value P15_17440, double Y2_17435, double nn_17439, double q2_17437, Value world_17169, Box* i_17431) { 
(void)({ const Value t32294 = c2_17167->v; ({ const Value t32295[] = {add(element(P15_17440, 0.0), Value(sh2_17457)), Value(Y2_17435)}; invoke(t32294, NM(149), SITE(21016), t32295, uint32_t(2)); }); });
double y02_17458 = Y2_17435;
{ double j_17459 = 1.0;
for (; (j_17459 <= nn_17439); (j_17459 = (j_17459 + 1.0))) {
{
double u_17460 = ((j_17459 - 0.5) / nn_17439); double env_17461 = Jpow(std::sin((M_PI * u_17460)), 0.7); double hj_17462 = (((q2_17437 * env_17461) * (0.5 + (1.15 * num(f1886((30.0 + j_17459), world_17169, i_17431))))) * up6_17456); double y12_17463 = ((j_17459 == nn_17439) ? Y2_17435 : (Y2_17435 - ({ double t32297 = ((q2_17437 * up6_17456) * Jpow(std::sin(((M_PI * j_17459) / nn_17439)), 0.8)); (t32297 * (0.28 + (0.4 * num(f1886((50.0 + j_17459), world_17169, i_17431))))); }))); Value a3_17464 = add(element(P15_17440, (j_17459 - 1.0)), Value(sh2_17457)); Value b1_17465 = add(element(P15_17440, j_17459), Value(sh2_17457)); double yt_17466 = (Jmin(y02_17458, y12_17463) - (hj_17462 * 0.62));
(void)({ const Value t32298 = c2_17167->v; ({ const Value t32299[] = {Value((num(a3_17464) - ((num(b1_17465) - num(a3_17464)) * 0.06))), Value(yt_17466), add(b1_17465, Value(((num(b1_17465) - num(a3_17464)) * 0.06))), Value(yt_17466), b1_17465, Value(y12_17463)}; invoke(t32298, NM(477), SITE(21017), t32299, uint32_t(6)); }); });
(void)(y02_17458 = y12_17463);
}
} }
return undefined;
}
// function 51661
Value w1961(const Call& c) { (void)c;   Box* c2_17167 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t33779 = c2_17167->v; invoke(t33779, NM(74), SITE(21859), nullptr, uint32_t(0)); });
}
// flush2 52842
Value f2028(Box* l_18563, Box* c2_17167, Box* PX_17199, Box* PY_17200, Value world_17169, Value low9_18562, Value up6_18561, double m3_18557, Value z_18555, Box* L2_17220, Box* carX_17194, Box* s2_17190, Box* f3_17188, Box* dz_17180, Box* yh_17196, Box* H0_17193) { Globals& G = *now_; 
if (less(lengthOf(l_18563->v, SITE(22797)), Value(2.0), 1)) {
{
(void)({ const Value t35381 = c2_17167->v; invoke(t35381, NM(148), SITE(22798), nullptr, uint32_t(0)); });
for (Walk t35382(l_18563->v); t35382.next();) { const Value t35383 = listOf(t35382.now()); Value X_18573 = element(t35383, 0.0); Value h5_18574 = element(t35383, 1.0);
(void)({ const Value t35384 = c2_17167->v; ({ const Value t35385[] = {f2104(X_18573, f2022(X_18573, world_17169), carX_17194, s2_17190, f3_17188, dz_17180), Value(({ Value t35388 = add(({ const Value t35386 = world_17169; ({ const Value t35387[] = {X_18573}; invoke(t35386, NM(481), SITE(22799), t35387, uint32_t(1)); }); }), h5_18574); f2105(t35388, f2022(X_18573, world_17169), yh_17196, H0_17193, f3_17188, dz_17180); }))}; invoke(t35384, NM(62), SITE(22800), t35385, uint32_t(2)); }); });
}
{ double i_18575 = (num(lengthOf(l_18563->v, SITE(22801))) - 1.0);
for (; (i_18575 >= 0.0); (i_18575 = (i_18575 - 1.0))) {
(void)({ const Value t35390 = c2_17167->v; ({ const Value t35391[] = {({ Value t35394 = element(({ Value t35392 = l_18563->v; element(t35392, i_18575); }), 0.0); f2104(t35394, f2022(element(({ Value t35393 = l_18563->v; element(t35393, i_18575); }), 0.0), world_17169), carX_17194, s2_17190, f3_17188, dz_17180); }), Value(({ Value t35399 = ({ const Value t35395 = world_17169; ({ const Value t35396[] = {element(({ Value t35397 = l_18563->v; element(t35397, i_18575); }), 0.0)}; invoke(t35395, NM(481), SITE(22802), t35396, uint32_t(1)); }); }); f2105(t35399, f2022(element(({ Value t35398 = l_18563->v; element(t35398, i_18575); }), 0.0), world_17169), yh_17196, H0_17193, f3_17188, dz_17180); }))}; invoke(t35390, NM(62), SITE(22803), t35391, uint32_t(2)); }); });
} }
(void)({ const Value t35400 = c2_17167->v; invoke(t35400, NM(158), SITE(22804), nullptr, uint32_t(0)); });
(void)({ Value t35403 = c2_17167->v; ({ const Value t35402 = ({ const Value t35401[] = {low9_18562}; call(G.css_1335, undefined, t35401, uint32_t(1)); }); set(t35403, NM(49), t35402, SITE(22805)); t35402; }); });
(void)({ const Value t35404 = c2_17167->v; invoke(t35404, NM(74), SITE(22806), nullptr, uint32_t(0)); });
(void)({ const Value t35405 = c2_17167->v; invoke(t35405, NM(148), SITE(22807), nullptr, uint32_t(0)); });
for (Walk t35406(l_18563->v); t35406.next();) { const Value t35407 = listOf(t35406.now()); Value X_18576 = element(t35407, 0.0); Value h5_18577 = element(t35407, 1.0);
(void)({ const Value t35408 = c2_17167->v; ({ const Value t35409[] = {f2104(X_18576, f2022(X_18576, world_17169), carX_17194, s2_17190, f3_17188, dz_17180), Value(({ Value t35412 = add(({ const Value t35410 = world_17169; ({ const Value t35411[] = {X_18576}; invoke(t35410, NM(481), SITE(22808), t35411, uint32_t(1)); }); }), h5_18577); f2105(t35412, f2022(X_18576, world_17169), yh_17196, H0_17193, f3_17188, dz_17180); }))}; invoke(t35408, NM(62), SITE(22809), t35409, uint32_t(2)); }); });
}
(void)({ Value t35415 = c2_17167->v; ({ const Value t35414 = ({ const Value t35413[] = {up6_18561}; call(G.css_1335, undefined, t35413, uint32_t(1)); }); set(t35415, NM(146), t35414, SITE(22810)); t35414; }); });
(void)({ const double t35416 = Jmax(1.6, (0.16 * m3_18557)); set(c2_17167->v, NM(147), Value(t35416), SITE(22811)); t35416; });
(void)({ const Value t35417 = c2_17167->v; invoke(t35417, NM(150), SITE(22812), nullptr, uint32_t(0)); });
if (truthy(({ const Value t35418 = l_18563->v; ({ const Value t35419[] = {Value(function(w2029, "", 1, {}, 2))}; invoke(t35418, NM(8), SITE(22813), t35419, uint32_t(1)); }); }))) {
{
(void)({ const Value t35420 = c2_17167->v; invoke(t35420, NM(148), SITE(22814), nullptr, uint32_t(0)); });
for (Walk t35421(listed({Value(0.3), Value(0.55), Value(0.8)})); t35421.next();) { Value e_18579 = t35421.now();
{
bool pen7_18580 = false;
for (Walk t35422(l_18563->v); t35422.next();) { const Value t35423 = listOf(t35422.now()); Value X_18581 = element(t35423, 0.0); Value h5_18582 = element(t35423, 1.0);
{
if (less(h5_18582, Value(0.9), 0)) {
{
(void)(pen7_18580 = false);
continue;
}
}
Value x_18583 = f2104(X_18581, z_18555, carX_17194, s2_17190, f3_17188, dz_17180); double y_18584 = f2105(({ Value t35429 = ({ Value t35426 = ({ const Value t35424 = world_17169; ({ const Value t35425[] = {X_18581}; invoke(t35424, NM(481), SITE(22815), t35425, uint32_t(1)); }); }); add(t35426, Value((num(h5_18582) * num(e_18579)))); }); add(t35429, Value((0.05 * num(({ const Value t35427[] = {get(world_17169, NM(296), SITE(22816)), Value(834.0), Value(({ double t35428 = (num(X_18581) / 9.0); (t35428 + (num(e_18579) * 9.0)); }))}; call(G.noise_29, undefined, t35427, uint32_t(3)); }))))); }), z_18555, yh_17196, H0_17193, f3_17188, dz_17180);
if (pen7_18580) { (void)({ const Value t35430 = c2_17167->v; ({ const Value t35431[] = {x_18583, Value(y_18584)}; invoke(t35430, NM(62), SITE(22817), t35431, uint32_t(2)); }); });
 } else { (void)({ const Value t35432 = c2_17167->v; ({ const Value t35433[] = {x_18583, Value(y_18584)}; invoke(t35432, NM(149), SITE(22818), t35433, uint32_t(2)); }); });
 }
(void)(pen7_18580 = true);
}
}
}
}
(void)({ Value t35437 = c2_17167->v; ({ const Value t35436 = ({ const Value t35434[] = {({ const Value t35435[] = {low9_18562, get(L2_17220->v, NM(287), SITE(22819)), Value(0.35)}; call(G.mixc_1336, undefined, t35435, uint32_t(3)); }), Value(0.5)}; call(G.css_1335, undefined, t35434, uint32_t(2)); }); set(t35437, NM(146), t35436, SITE(22820)); t35436; }); });
(void)({ const double t35438 = 0.7; set(c2_17167->v, NM(147), Value(t35438), SITE(22821)); t35438; });
(void)({ const Value t35439 = c2_17167->v; invoke(t35439, NM(150), SITE(22822), nullptr, uint32_t(0)); });
}
}
}
}
(void)(l_18563->v = Value(array()));
return undefined;
}
// function 53110
Value w2057(const Call& c) { (void)c;   const double X_18735 = num(c.fn->held_()[0]);  Value i_18750 = c[0]; 
return Value((((equal(get(i_18750, NM(9), SITE(23029)), TX(211)) || equal(get(i_18750, NM(9), SITE(23030)), TX(213))) && less(Value(X_18735), get(i_18750, NM(283), SITE(23031)), 1)) && less(Value(X_18735), get(i_18750, NM(85), SITE(23032)), 0)));
}
// function 50158
Value w2106(const Call& c) { Globals& G = *now_; (void)c;     Value d_19147 = c[0]; 
return Value((num(d_19147) - ({ double t36913 = G.TAU31_1398; (t36913 * Jround((num(d_19147) / G.TAU31_1398))); })));
}
// function 50166
Value w2119(const Call& c) { Globals& G = *now_; (void)c;   Box* WX_17221 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_17191 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_19167 = c[0]; Value i_19168 = c[1]; 
return ({ const Value t36938[] = {q2_19167, element(listed({Value(228.0), Value(235.0), Value(242.0)}), i_19168), (truthy(WX_17221->v) ? ({ const Value t36939[] = {({ const Value t36940 = get(here3_17191->v, NM(825), SITE(23681)); truthy(t36940) ? t36940 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_27, undefined, t36939, uint32_t(3)); }) : Value(0.0))}; call(G.mix_25, undefined, t36938, uint32_t(3)); });
}
// frost 50166
Value f2120(Value q2_19169, Value a2_19170, Box* snowy7_17249, Box* white2_17214) { Globals& G = *now_; if (missing(a2_19170)) a2_19170 = Value(1.0); 
return (truthy(snowy7_17249->v) ? ({ const Value t36941[] = {q2_19169, snowy7_17249->v, Value(((num(white2_17214->v) * 0.86) * num(a2_19170)))}; call(G.mixc_1336, undefined, t36941, uint32_t(3)); }) : q2_19169);
}
Value w2120(const Call& c) { (void)c; Box* snowy7_17249 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* white2_17214 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2120(c[0], c[1], snowy7_17249, white2_17214)); }
// kit5 50180
Value f2126(Box* keep4_17271, Box* big3_17264, Box* turn4_17184, Box* sunX_17205, Box* view10_17201, Box* along3_17368, Box* inTunnel_17277, Box* c2_17167, Value box10_17168, Box* right_17198, Value world_17169, Box* land_17185, Value st4_17170, Box* s2_17190, Box* v_17177, Box* vel_17176, Box* f3_17188, Box* k_17187, Box* dz_17180, Box* PX_17199, Box* PY_17200, Box* H0_17193, Box* yh_17196, Box* bot_17197, Box* X02_17295, Box* X12_17296, Box* L2_17220, Box* line8_17256, Box* pale2_17255, Box* white2_17214, Box* here3_17191, Box* time_17182, Box* sky2_17202, Box* lamps3_17233, Box* lampK_17230, Box* glare_17235, Box* thick_17237, Box* win3_17240, Box* hour_17236, Box* dew_17263, Box* doy_17209, Box* sunEl_17203, Box* bare6_17211, Box* autumn2_17210, Box* snow2_17212, Box* ra_17215, Box* rb_17216, Box* rt_17217, Box* RG_17181, Box* now3_17242, Box* own8_17175, Box* len_17186, Box* water5_17276, Box* seaNow_17285, Box* FARS2_17290, Box* motor_17291, Box* tone3_17260, Box* across2_17329, Box* airy2_17258, Box* frost_17250, Box* dry6_17251, Box* ground4_17253, Box* rock2_17254, Box* smear_17261, Box* ride4_17403, Box* veh_17405, Box* folk3_17361, Box* lives_17357, Box* herd_17365, Box* animal_17363, Box* stroll2_17362, Box* looks_17360, Box* dust2_17366, Box* blinkOn_17367, Box* headlamp_17407, Box* near11_17303, Box* clearOf_17310, Box* kit__17267) { Globals& G = *now_; 
return ({ Value t36951 = kit__17267->v; if (!truthy(t36951)) { t36951 = made(SHAPE(392), {keep4_17271->v, big3_17264->v, turn4_17184->v, sunX_17205->v, view10_17201->v, along3_17368->v, inTunnel_17277->v, Value(G.STEP7_1404), c2_17167->v, box10_17168, right_17198->v, world_17169, land_17185->v, st4_17170, s2_17190->v, v_17177->v, vel_17176->v, f3_17188->v, k_17187->v, dz_17180->v, PX_17199->v, PY_17200->v, H0_17193->v, yh_17196->v, bot_17197->v, X02_17295->v, X12_17296->v, L2_17220->v, line8_17256->v, pale2_17255->v, white2_17214->v, here3_17191->v, time_17182->v, sky2_17202->v, lamps3_17233->v, lampK_17230->v, Value(true), glare_17235->v, thick_17237->v, win3_17240->v, hour_17236->v, dew_17263->v, doy_17209->v, sunEl_17203->v, bare6_17211->v, autumn2_17210->v, snow2_17212->v, ra_17215->v, rb_17216->v, rt_17217->v, RG_17181->v, now3_17242->v, own8_17175->v, len_17186->v, water5_17276->v, seaNow_17285->v, FARS2_17290->v, motor_17291->v, G.css_1335, G.mixc_1336, G.hex2_1334, G.F_113, tone3_17260->v, across2_17329->v, airy2_17258->v, frost_17250->v, dry6_17251->v, ground4_17253->v, rock2_17254->v, smear_17261->v, ({ const Value t36952[] = {line8_17256->v, Value(0.7)}; call(G.css_1335, undefined, t36952, uint32_t(2)); }), ride4_17403->v, veh_17405->v, folk3_17361->v, lives_17357->v, herd_17365->v, animal_17363->v, stroll2_17362->v, looks_17360->v, dust2_17366->v, blinkOn_17367->v, headlamp_17407->v, near11_17303->v, clearOf_17310->v, world_17169, G.hash_28, G.noise_29, G.clamp_24, G.mix_25, G.ease_27, G.SHAPES2_1438, G.poly_1447, G.bird_5298, G.beast_5296, G.person_5297, G.sketch_5281, G.WARM6_1408, G.WHITE8_1409, G.LAMP_1411, G.RED4_1410, G.BLACK6_1412}); kit__17267->v = t36951; } t36951; });
}
// draw 50700
Value w2165(const Call& c) { (void)c;   const Value b_19334 = c.fn->held_()[0]; Box* keep4_17271 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* big3_17264 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* turn4_17184 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sunX_17205 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* view10_17201 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* along3_17368 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* inTunnel_17277 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* c2_17167 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value box10_17168 = c.fn->held_()[9]; Box* right_17198 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value world_17169 = c.fn->held_()[11]; Box* land_17185 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value st4_17170 = c.fn->held_()[13]; Box* s2_17190 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_17177 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_17176 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_17188 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_17187 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_17180 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_17199 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_17200 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_17193 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_17196 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_17197 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_17295 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_17296 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L2_17220 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_17256 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_17255 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_17214 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_17191 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* time_17182 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky2_17202 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps3_17233 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_17230 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare_17235 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_17237 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_17240 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_17236 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_17263 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_17209 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_17203 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_17211 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_17210 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_17212 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_17215 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_17216 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_17217 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_17181 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now3_17242 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own8_17175 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len_17186 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_17276 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_17285 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_17290 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_17291 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_17260 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across2_17329 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_17258 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_17250 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_17251 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground4_17253 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock2_17254 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_17261 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride4_17403 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_17405 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk3_17361 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_17357 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_17365 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_17363 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_17362 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_17360 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_17366 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_17367 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_17407 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near11_17303 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_17310 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__17267 = reinterpret_cast<Box*>(c.fn->held_()[78].b);   
return f276(f2126(keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, c2_17167, box10_17168, right_17198, world_17169, land_17185, st4_17170, s2_17190, v_17177, vel_17176, f3_17188, k_17187, dz_17180, PX_17199, PY_17200, H0_17193, yh_17196, bot_17197, X02_17295, X12_17296, L2_17220, line8_17256, pale2_17255, white2_17214, here3_17191, time_17182, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, tone3_17260, across2_17329, airy2_17258, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267), b_19334);
}
// function 54216
Value w2244(const Call& c) { (void)c; Value self = c.self;  Box* M6_19702 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_19701 = c.fn->held_()[1]; const Value k_19809 = c.fn->held_()[2];   
(void)(M6_19702->v = null);
return ({ const Value t37775 = element(own8_19701, k_19809); ({ const Value t37776[] = {self, argumentsOf(c)}; invoke(t37775, NM(1477), SITE(24290), t37776, uint32_t(2)); }); });
}
// mend 55406
Value f2269(Value w_19965, Value P14_19966, Value at11_19967, double S03_19968, Value S110_19969) { Globals& G = *now_; 
if (truthy(get(w_19965, NM(288), SITE(24374)))) {
return null;
}
Value A3_19970 = ({ const Value t37996[] = {w_19965}; call(G.ageOf_1193, undefined, t37996, uint32_t(1)); }); Value V3_19971 = Value(array()); double step3_19972 = ({ Value t37997 = get(element(P14_19966, 1.0), NM(283), SITE(24375)); (num(t37997) - num(get(element(P14_19966, 0.0), NM(283), SITE(24376)))); });




for (Walk t37998(({ const Value t37999 = A3_19970; ({ const Value t38000[] = {Value(S03_19968), S110_19969}; invoke(t37999, NM(1119), SITE(24377), t38000, uint32_t(2)); }); })); t37998.next();) { Value q2_20064 = t37998.now();
if (({ Value t38001 = get(q2_20064, NM(1120), SITE(24378)); !equal(t38001, ({ 0.0; undefined; })); })) {
{
{ Value s2_20065 = get(q2_20064, NM(80), SITE(24379));
for (; ({ Value t38003 = s2_20065; less(t38003, Value((num(get(q2_20064, NM(343), SITE(24380))) - 0.01)), 0); }); ) {
{
Value e_20066 = ({ const Value t38004[] = {get(q2_20064, NM(343), SITE(24381)), Value((num(add(({ const Value t38005[] = {Value(((num(s2_20065) / step3_19972) + 0.000001))}; call(G.floor5_1519, undefined, t38005, uint32_t(1)); }), Value(1.0))) * step3_19972))}; call(G.min10_1517, undefined, t38004, uint32_t(2)); }); Value c0_20068 = ({ Value t38006 = get(q2_20064, NM(101), SITE(24382)); f2272(t38006, f2281(s2_20065, q2_20064)); }); Value c1_20069 = ({ Value t38007 = get(q2_20064, NM(101), SITE(24383)); f2272(t38007, f2281(e_20066, q2_20064)); }); Value l0_20070 = ({ Value t38010 = s2_20065; f2270(t38010, ({ const Value t38008 = q2_20064; ({ const Value t38009[] = {s2_20065}; invoke(t38008, NM(1124), SITE(24384), t38009, uint32_t(1)); }); }), P14_19966, S03_19968, step3_19972, at11_19967); }); Value l1_20071 = ({ Value t38013 = s2_20065; f2270(t38013, ({ const Value t38011 = q2_20064; ({ const Value t38012[] = {s2_20065}; invoke(t38011, NM(1121), SITE(24385), t38012, uint32_t(1)); }); }), P14_19966, S03_19968, step3_19972, at11_19967); }); Value r0_20072 = f2270(e_20066, ({ const Value t38014 = q2_20064; ({ const Value t38015[] = {e_20066}; invoke(t38014, NM(1124), SITE(24386), t38015, uint32_t(1)); }); }), P14_19966, S03_19968, step3_19972, at11_19967); Value r12_20073 = f2270(e_20066, ({ const Value t38016 = q2_20064; ({ const Value t38017[] = {e_20066}; invoke(t38016, NM(1121), SITE(24387), t38017, uint32_t(1)); }); }), P14_19966, S03_19968, step3_19972, at11_19967);
(void)f2271(l1_20071, 0.0, 0.0, 0.0, c0_20068, V3_19971);
(void)f2271(l0_20070, 0.0, 0.0, 0.0, c0_20068, V3_19971);
(void)f2271(r0_20072, 0.0, 0.0, 0.0, c1_20069, V3_19971);
(void)f2271(l1_20071, 0.0, 0.0, 0.0, c0_20068, V3_19971);
(void)f2271(r0_20072, 0.0, 0.0, 0.0, c1_20069, V3_19971);
(void)f2271(r12_20073, 0.0, 0.0, 0.0, c1_20069, V3_19971);
(void)(s2_20065 = e_20066);
}
} }
}
} else {
if (truthy(get(q2_20064, NM(599), SITE(24388)))) {
{
Value l_20076 = listed({listed({get(q2_20064, NM(80), SITE(24389)), ({ const Value t38018 = q2_20064; ({ const Value t38019[] = {get(q2_20064, NM(80), SITE(24390))}; invoke(t38018, NM(1121), SITE(24391), t38019, uint32_t(1)); }); })})});
{ double s2_20077 = (num(({ const Value t38021[] = {Value(((num(get(q2_20064, NM(80), SITE(24392))) / step3_19972) + 0.01))}; call(G.ceil_1520, undefined, t38021, uint32_t(1)); })) * step3_19972);
for (; ({ double t38022 = s2_20077; less(Value(t38022), get(q2_20064, NM(343), SITE(24393)), 0); }); (void)(s2_20077 = (s2_20077 + step3_19972))) {
(void)({ const Value t38023 = l_20076; ({ const Value t38024[] = {listed({Value(s2_20077), ({ const Value t38025 = q2_20064; ({ const Value t38026[] = {Value(s2_20077)}; invoke(t38025, NM(1121), SITE(24394), t38026, uint32_t(1)); }); })})}; invoke(t38023, NM(5), SITE(24395), t38024, uint32_t(1)); }); });
} }
(void)({ const Value t38027 = l_20076; ({ const Value t38028[] = {listed({get(q2_20064, NM(343), SITE(24396)), ({ const Value t38029 = q2_20064; ({ const Value t38030[] = {get(q2_20064, NM(343), SITE(24397))}; invoke(t38029, NM(1121), SITE(24398), t38030, uint32_t(1)); }); })})}; invoke(t38027, NM(5), SITE(24399), t38028, uint32_t(1)); }); });
(void)f2277(l_20076, Value(0.05), listed({Value(0.6), Value(0.6), Value(0.6)}), undefined, step3_19972, S03_19968, S110_19969, V3_19971, P14_19966, at11_19967);
}
}
}
}
Value L2_19978 = Value(array());
{ Value j_20078 = ({ const Value t38032[] = {Value(((S03_19968 - 80.0) / G.CELL7_1168))}; call(G.floor5_1519, undefined, t38032, uint32_t(1)); });
for (; less(Value(({ Value t38033 = j_20078; (num(t38033) * G.CELL7_1168); })), S110_19969, 0); (j_20078 = Value((num(j_20078) + 1.0)))) {
for (Walk t38034(({ const Value t38035 = A3_19970; ({ const Value t38036[] = {j_20078}; invoke(t38035, NM(989), SITE(24400), t38036, uint32_t(1)); }); })); t38034.next();) { Value m3_20079 = t38034.now();
{
if ((less(get(m3_20079, NM(343), SITE(24401)), Value(S03_19968), 0) || less(get(m3_20079, NM(80), SITE(24402)), S110_19969, 1))) {
continue;
}
if (equal(get(m3_20079, NM(89), SITE(24403)), TX(526))) {
(void)({ const Value t38037 = L2_19978; ({ const Value t38038[] = {m3_20079}; invoke(t38037, NM(5), SITE(24404), t38038, uint32_t(1)); }); });
} else {
{
(void)({ Value t38039 = get(m3_20079, NM(702), SITE(24405)); f2274(t38039, get(m3_20079, NM(101), SITE(24406)), S03_19968, S110_19969, step3_19972, P14_19966, at11_19967, V3_19971); });
if (truthy(({ const bool t38040 = less(get(m3_20079, NM(353), SITE(24407)), Value(0.5), 1); t38040 ? Value(t38040) : get(m3_20079, NM(169), SITE(24408)); }))) {
(void)({ const Value t38041 = L2_19978; ({ const Value t38042[] = {made(SHAPE(401), {get(m3_20079, NM(702), SITE(24409)), Value(0.05), ({ const Value t38043 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t38044[] = {Value(function(w2282, "", 0, {m3_20079}, 2))}; invoke(t38043, NM(41), SITE(24410), t38044, uint32_t(1)); }); }), Value(1.0)})}; invoke(t38041, NM(5), SITE(24411), t38042, uint32_t(1)); }); });
}
}
}
}
}
} }
for (Walk t38045(L2_19978); t38045.next();) { Value m3_20080 = t38045.now();
(void)({ Value t38046 = get(m3_20080, NM(702), SITE(24412)); Value t38047 = get(m3_20080, NM(32), SITE(24413)); Value t38048 = get(m3_20080, NM(101), SITE(24414)); f2277(t38046, t38047, t38048, get(m3_20080, NM(499), SITE(24415)), step3_19972, S03_19968, S110_19969, V3_19971, P14_19966, at11_19967); });
}
return (truthy(lengthOf(V3_19971, SITE(24417))) ? ({ const Value t38049[] = {V3_19971}; construct(global(NM(624), SITE(24416)), t38049, uint32_t(1)); }) : null);
}
// tower2 56202
Value f2310(Value K_20349, Value x_20350, Value y_20351, double w_20352, Value h4_20353, Value o_20354) { Globals& G = *now_; 
const Value t38660 = K_20349; needObject(t38660); Value c2_20355 = get(t38660, NM(127), SITE(24673)); Value L2_20356 = get(t38660, NM(97), SITE(24674)); Value css11_20357 = get(t38660, NM(359), SITE(24675)); Value mixc12_20358 = get(t38660, NM(360), SITE(24676)); double air_20360 = ({ double t38664 = (num(({ const Value t38661 = K_20349; ({ const Value t38662[] = {get(o_20354, NM(298), SITE(24677))}; invoke(t38661, NM(415), SITE(24678), t38662, uint32_t(1)); }); })) * 0.82); (t38664 + (0.1 * num(({ const Value t38663[] = {get(o_20354, NM(298), SITE(24679)), Value(1500.0), Value(8000.0)}; call(G.ease_27, undefined, t38663, uint32_t(3)); })))); }); double n3_20362 = (less(h4_20353, Value(26.0), 1) ? 26.0 : 16.0); Value l_20363 = Value(array()); Value sh2_20364 = ({ const Value t38665[] = {Value(2.2), Value(5.0), f2311(1.0, MISSING, o_20354)}; call(G.mix_25, undefined, t38665, uint32_t(3)); }); double lean4_20365 = ((num(f2311(2.0, MISSING, o_20354)) - 0.5) * 0.3); double step3_20366 = (less(f2311(3.0, MISSING, o_20354), Value(0.5), 0) ? (0.3 + (0.3 * num(f2311(4.0, MISSING, o_20354)))) : 0.0);
{ double i_20375 = 0.0;
for (; (i_20375 <= n3_20362); (i_20375 = (i_20375 + 1.0))) {
{
double a2_20376 = ((-1.0) + ((2.0 * i_20375) / n3_20362));
double v_20377 = Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(a2_20376), num(sh2_20364)))), 0.62);
if (truthy(({ const double t38667 = step3_20366; !truthy(t38667) ? Value(t38667) : Value(((a2_20376 * (less(f2311(5.0, MISSING, o_20354), Value(0.5), 0) ? 1.0 : (-1.0))) > 0.25)); }))) {
(void)(v_20377 = (v_20377 * (1.0 - step3_20366)));
}
(void)({ const Value t38668 = l_20363; ({ const Value t38669[] = {listed({add(x_20350, Value((((a2_20376 + ((lean4_20365 * v_20377) * 0.5)) * w_20352) / 2.0))), Value(({ double t38671 = (num(y_20351) - ({ double t38670 = (num(h4_20353) * v_20377); (t38670 * (1.0 + (0.07 * (num(f2311(10.0, i_20375, o_20354)) - 0.5)))); })); (t38671 - (truthy(double(i32(i_20375) & i32(1.0))) ? Jmin(1.8, (num(h4_20353) * 0.03)) : 0.0)); }))})}; invoke(t38668, NM(5), SITE(24680), t38669, uint32_t(1)); }); });
}
} }

(void)f2313(c2_20355, l_20363);
Value leaf4_20368 = f2312(listed({Value(74.0), Value(100.0), Value(58.0)}), mixc12_20358, L2_20356, air_20360);
(void)({ const Value t38673 = ({ const Value t38672[] = {leaf4_20368}; call(css11_20357, undefined, t38672, uint32_t(1)); }); set(c2_20355, NM(49), t38673, SITE(24681)); t38673; });
(void)({ const Value t38674 = c2_20355; invoke(t38674, NM(74), SITE(24682), nullptr, uint32_t(0)); });
if (less(h4_20353, Value(7.0), 0)) {
return undefined;
}
(void)({ const Value t38675 = c2_20355; invoke(t38675, NM(54), SITE(24683), nullptr, uint32_t(0)); });
(void)f2313(c2_20355, l_20363);
(void)({ const Value t38676 = c2_20355; invoke(t38676, NM(414), SITE(24684), nullptr, uint32_t(0)); });
(void)({ const Value t38677 = c2_20355; invoke(t38677, NM(148), SITE(24685), nullptr, uint32_t(0)); });
Value m3_20369 = ({ const Value t38678[] = {Value(Jround((w_20352 / 11.0))), Value(2.0), Value(7.0)}; call(G.clamp_24, undefined, t38678, uint32_t(3)); });
{ double i_20380 = 0.0;
for (; less(Value(i_20380), m3_20369, 0); (i_20380 = (i_20380 + 1.0))) {
{
double a2_20381 = ((-0.86) + ((1.72 * ({ double t38680 = (i_20380 + 0.5); (t38680 + (0.5 * (num(f2311(20.0, i_20380, o_20354)) - 0.5))); })) / num(m3_20369))); double top2_20382 = ((0.8 - ((0.34 * a2_20381) * a2_20381)) - (0.22 * num(f2311(21.0, i_20380, o_20354)))); double bot_20383 = (0.1 + (0.3 * num(f2311(22.0, i_20380, o_20354)))); double b_20384 = (w_20352 * (0.045 + (0.05 * num(f2311(23.0, i_20380, o_20354))))); Value X_20385 = add(x_20350, Value((((a2_20381 + (lean4_20365 * 0.3)) * w_20352) / 2.0)));
if (less(f2311(24.0, i_20380, o_20354), Value(0.2), 0)) {
continue;
}
(void)({ const Value t38681 = c2_20355; ({ const Value t38682[] = {Value((num(X_20385) - (b_20384 * 0.7))), Value((num(y_20351) - (num(h4_20353) * top2_20382)))}; invoke(t38681, NM(149), SITE(24686), t38682, uint32_t(2)); }); });
(void)({ const Value t38683 = c2_20355; ({ const Value t38684[] = {add(X_20385, Value((b_20384 * 0.4))), Value((num(y_20351) - (num(h4_20353) * (top2_20382 + 0.06))))}; invoke(t38683, NM(62), SITE(24687), t38684, uint32_t(2)); }); });
(void)({ const Value t38685 = c2_20355; ({ const Value t38686[] = {add(X_20385, Value(b_20384)), Value((num(y_20351) - (num(h4_20353) * num(({ const Value t38687[] = {Value(top2_20382), Value(bot_20383), Value(0.35)}; call(G.mix_25, undefined, t38687, uint32_t(3)); })))))}; invoke(t38685, NM(62), SITE(24688), t38686, uint32_t(2)); }); });
(void)({ const Value t38688 = c2_20355; ({ const Value t38689[] = {add(X_20385, Value((b_20384 * 0.7))), Value((num(y_20351) - (num(h4_20353) * num(({ const Value t38690[] = {Value(top2_20382), Value(bot_20383), Value(0.6)}; call(G.mix_25, undefined, t38690, uint32_t(3)); })))))}; invoke(t38688, NM(62), SITE(24689), t38689, uint32_t(2)); }); });
(void)({ const Value t38691 = c2_20355; ({ const Value t38692[] = {add(X_20385, Value((b_20384 * 0.9))), Value((num(y_20351) - (num(h4_20353) * bot_20383)))}; invoke(t38691, NM(62), SITE(24690), t38692, uint32_t(2)); }); });
(void)({ const Value t38693 = c2_20355; ({ const Value t38694[] = {Value((num(X_20385) - (b_20384 * 0.5))), Value((num(y_20351) - (num(h4_20353) * (bot_20383 - 0.03))))}; invoke(t38693, NM(62), SITE(24691), t38694, uint32_t(2)); }); });
(void)({ const Value t38695 = c2_20355; ({ const Value t38696[] = {Value((num(X_20385) - (b_20384 * 1.1))), Value((num(y_20351) - (num(h4_20353) * num(({ const Value t38697[] = {Value(top2_20382), Value(bot_20383), Value(0.7)}; call(G.mix_25, undefined, t38697, uint32_t(3)); })))))}; invoke(t38695, NM(62), SITE(24692), t38696, uint32_t(2)); }); });
(void)({ const Value t38698 = c2_20355; ({ const Value t38699[] = {Value((num(X_20385) - (b_20384 * 0.5))), Value((num(y_20351) - (num(h4_20353) * num(({ const Value t38700[] = {Value(top2_20382), Value(bot_20383), Value(0.3)}; call(G.mix_25, undefined, t38700, uint32_t(3)); })))))}; invoke(t38698, NM(62), SITE(24693), t38699, uint32_t(2)); }); });
(void)({ const Value t38701 = c2_20355; invoke(t38701, NM(158), SITE(24694), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t38703 = ({ const Value t38702[] = {f2312(listed({Value(186.0), Value(176.0), Value(154.0)}), mixc12_20358, L2_20356, air_20360), Value(0.92)}; call(css11_20357, undefined, t38702, uint32_t(2)); }); set(c2_20355, NM(49), t38703, SITE(24695)); t38703; });
(void)({ const Value t38704 = c2_20355; invoke(t38704, NM(74), SITE(24696), nullptr, uint32_t(0)); });
if (less(h4_20353, Value(16.0), 1)) {
{
(void)({ const Value t38706 = ({ const Value t38705[] = {f2312(listed({Value(92.0), Value(88.0), Value(76.0)}), mixc12_20358, L2_20356, air_20360), Value(0.5)}; call(css11_20357, undefined, t38705, uint32_t(2)); }); set(c2_20355, NM(146), t38706, SITE(24697)); t38706; });
(void)({ const double t38707 = 0.7; set(c2_20355, NM(147), Value(t38707), SITE(24698)); t38707; });
(void)({ const Value t38708 = c2_20355; invoke(t38708, NM(150), SITE(24699), nullptr, uint32_t(0)); });
}
}
if (less(h4_20353, Value(16.0), 1)) {
{
(void)({ const Value t38709 = c2_20355; invoke(t38709, NM(148), SITE(24700), nullptr, uint32_t(0)); });
{ double i_20386 = 0.0;
for (; ({ double t38711 = i_20386; (t38711 < (num(m3_20369) * 3.0)); }); (i_20386 = (i_20386 + 1.0))) {
{
Value X_20387 = add(x_20350, Value(((((-0.9) + (1.8 * num(f2311(30.0, i_20386, o_20354)))) * w_20352) / 2.0))); double y02_20388 = (num(y_20351) - (num(h4_20353) * (0.2 + (0.55 * num(f2311(31.0, i_20386, o_20354))))));
(void)({ const Value t38712 = c2_20355; ({ const Value t38713[] = {X_20387, Value(y02_20388)}; invoke(t38712, NM(149), SITE(24701), t38713, uint32_t(2)); }); });
(void)({ const Value t38714 = c2_20355; ({ const Value t38715[] = {add(X_20387, Value(((num(f2311(32.0, i_20386, o_20354)) - 0.5) * 2.0))), Value((y02_20388 + (num(h4_20353) * (0.08 + (0.16 * num(f2311(33.0, i_20386, o_20354)))))))}; invoke(t38714, NM(62), SITE(24702), t38715, uint32_t(2)); }); });
}
} }
(void)({ const Value t38717 = ({ const Value t38716[] = {f2312(listed({Value(56.0), Value(60.0), Value(48.0)}), mixc12_20358, L2_20356, air_20360), Value(0.45)}; call(css11_20357, undefined, t38716, uint32_t(2)); }); set(c2_20355, NM(146), t38717, SITE(24703)); t38717; });
(void)({ const double t38718 = 0.8; set(c2_20355, NM(147), Value(t38718), SITE(24704)); t38718; });
(void)({ const Value t38719 = c2_20355; invoke(t38719, NM(150), SITE(24705), nullptr, uint32_t(0)); });
}
}
Value d_20370 = get(o_20354, NM(388), SITE(24706)); double hard_20371 = ({ double t38720 = (0.2 + (0.5 * num(get(L2_20356, NM(388), SITE(24707))))); (t38720 * (0.35 + (0.65 * num(get(L2_20356, NM(389), SITE(24708)))))); });
(void)({ const Value t38721 = c2_20355; invoke(t38721, NM(148), SITE(24709), nullptr, uint32_t(0)); });
(void)({ const Value t38722 = c2_20355; ({ const Value t38723[] = {Value((num(x_20350) - ((num(d_20370) * w_20352) * 0.02))), Value((num(y_20351) - (num(h4_20353) * 1.1)))}; invoke(t38722, NM(149), SITE(24710), t38723, uint32_t(2)); }); });
(void)({ const Value t38724 = c2_20355; ({ const Value t38725[] = {Value((num(x_20350) - ((num(d_20370) * w_20352) * 0.1))), Value((num(y_20351) - (num(h4_20353) * 0.6)))}; invoke(t38724, NM(62), SITE(24711), t38725, uint32_t(2)); }); });
(void)({ const Value t38726 = c2_20355; ({ const Value t38727[] = {Value((num(x_20350) - ((num(d_20370) * w_20352) * 0.04))), Value((num(y_20351) - (num(h4_20353) * 0.3)))}; invoke(t38726, NM(62), SITE(24712), t38727, uint32_t(2)); }); });
(void)({ const Value t38728 = c2_20355; ({ const Value t38729[] = {Value((num(x_20350) - ((num(d_20370) * w_20352) * 0.12))), add(y_20351, Value(2.0))}; invoke(t38728, NM(62), SITE(24713), t38729, uint32_t(2)); }); });
(void)({ const Value t38730 = c2_20355; ({ const Value t38731[] = {Value((num(x_20350) - (num(d_20370) * w_20352))), add(y_20351, Value(2.0))}; invoke(t38730, NM(62), SITE(24714), t38731, uint32_t(2)); }); });
(void)({ const Value t38732 = c2_20355; ({ const Value t38733[] = {Value((num(x_20350) - (num(d_20370) * w_20352))), Value((num(y_20351) - (num(h4_20353) * 1.1)))}; invoke(t38732, NM(62), SITE(24715), t38733, uint32_t(2)); }); });
(void)({ const Value t38734 = c2_20355; invoke(t38734, NM(158), SITE(24716), nullptr, uint32_t(0)); });
(void)({ const Value t38737 = ({ const Value t38735[] = {({ const Value t38736[] = {f2312(listed({Value(44.0), Value(60.0), Value(50.0)}), mixc12_20358, L2_20356, air_20360), get(L2_20356, NM(287), SITE(24717)), Value(0.2)}; call(mixc12_20358, undefined, t38736, uint32_t(3)); }), Value(hard_20371)}; call(css11_20357, undefined, t38735, uint32_t(2)); }); set(c2_20355, NM(49), t38737, SITE(24718)); t38737; });
(void)({ const Value t38738 = c2_20355; invoke(t38738, NM(74), SITE(24719), nullptr, uint32_t(0)); });
(void)({ const Value t38739 = c2_20355; invoke(t38739, NM(148), SITE(24720), nullptr, uint32_t(0)); });
{ double i_20389 = 0.0;
for (; (i_20389 <= 12.0); (i_20389 = (i_20389 + 1.0))) {
(void)({ const Value t38741 = c2_20355; ({ const Value t38742[] = {Value(({ double t38743 = (num(x_20350) - (w_20352 * 0.6)); (t38743 + (((w_20352 * 1.2) * i_20389) / 12.0)); })), Value((num(y_20351) - (num(h4_20353) * (0.09 + (0.07 * num(f2311(40.0, i_20389, o_20354)))))))}; invoke(t38741, NM(62), SITE(24721), t38742, uint32_t(2)); }); });
} }
(void)({ const Value t38744 = c2_20355; ({ const Value t38745[] = {add(x_20350, Value(w_20352)), add(y_20351, Value(3.0))}; invoke(t38744, NM(62), SITE(24722), t38745, uint32_t(2)); }); });
(void)({ const Value t38746 = c2_20355; ({ const Value t38747[] = {Value((num(x_20350) - w_20352)), add(y_20351, Value(3.0))}; invoke(t38746, NM(62), SITE(24723), t38747, uint32_t(2)); }); });
(void)({ const Value t38748 = c2_20355; invoke(t38748, NM(158), SITE(24724), nullptr, uint32_t(0)); });
(void)({ const Value t38750 = ({ const Value t38749[] = {f2312((truthy(get(o_20354, NM(575), SITE(24725))) ? listed({Value(58.0), Value(62.0), Value(58.0)}) : listed({Value(58.0), Value(84.0), Value(48.0)})), mixc12_20358, L2_20356, air_20360)}; call(css11_20357, undefined, t38749, uint32_t(1)); }); set(c2_20355, NM(49), t38750, SITE(24726)); t38750; });
(void)({ const Value t38751 = c2_20355; invoke(t38751, NM(74), SITE(24727), nullptr, uint32_t(0)); });
(void)({ const Value t38752 = c2_20355; invoke(t38752, NM(61), SITE(24728), nullptr, uint32_t(0)); });
(void)({ const Value t38753 = c2_20355; invoke(t38753, NM(148), SITE(24729), nullptr, uint32_t(0)); });
(void)({ const Value t38754 = l_20363; ({ const Value t38755[] = {Value(function(w2315, "", 2, {c2_20355}, 2))}; invoke(t38754, NM(12), SITE(24730), t38755, uint32_t(1)); }); });
(void)({ const Value t38758 = ({ const Value t38756[] = {({ const Value t38757[] = {get(K_20349, NM(92), SITE(24731)), get(L2_20356, NM(399), SITE(24732)), Value(air_20360)}; call(mixc12_20358, undefined, t38757, uint32_t(3)); }), Value(0.6)}; call(css11_20357, undefined, t38756, uint32_t(2)); }); set(c2_20355, NM(146), t38758, SITE(24733)); t38758; });
(void)({ const double t38759 = 0.9; set(c2_20355, NM(147), Value(t38759), SITE(24734)); t38759; });
(void)({ const Value t38760 = c2_20355; invoke(t38760, NM(150), SITE(24735), nullptr, uint32_t(0)); });
return undefined;
}
// function 59473
Value w2435(const Call& c) { (void)c;   const Value css11_21424 = c.fn->held_()[0]; const Value mixc12_21425 = c.fn->held_()[1]; const Value tone3_21426 = c.fn->held_()[2]; const Value z_21414 = c.fn->held_()[3]; const Value L2_21423 = c.fn->held_()[4]; const double dim6_21432 = num(c.fn->held_()[5]);  Value q2_21444 = c[0]; 
return ({ const Value t41046[] = {({ const Value t41047[] = {({ const Value t41048[] = {z_21414, ({ const Value t41049 = L2_21423; ({ const Value t41050[] = {q2_21444}; invoke(t41049, NM(393), SITE(26157), t41050, uint32_t(1)); }); })}; call(tone3_21426, undefined, t41048, uint32_t(2)); }), get(L2_21423, NM(287), SITE(26158)), Value(dim6_21432)}; call(mixc12_21425, undefined, t41047, uint32_t(3)); })}; call(css11_21424, undefined, t41046, uint32_t(1)); });
}
// half5 59593
Value f2442(double h4_21531) { Globals& G = *now_; 
return ((h4_21531 < 300.0) ? ({ const Value t41194[] = {Value(34.0), Value(15.0), Value(Jpow((h4_21531 / 300.0), 0.7))}; call(G.mix_25, undefined, t41194, uint32_t(3)); }) : ((h4_21531 < 497.0) ? ({ const Value t41195[] = {Value(15.0), Value(9.0), Value(((h4_21531 - 300.0) / 197.0))}; call(G.mix_25, undefined, t41195, uint32_t(3)); }) : ({ const Value t41196[] = {Value(4.0), Value(1.6), Value(((h4_21531 - 497.0) / 137.0))}; call(G.mix_25, undefined, t41196, uint32_t(3)); })));
}
// function 59697
Value w2452(const Call& c) { (void)c;   const Value K_21575 = c.fn->held_()[0];  Value __21606 = c[0]; Value e_21607 = c[1]; 
return Value(Jmod(num(add(e_21607, Value(std::floor((num(get(K_21575, NM(90), SITE(26355))) * 3.0))))), 3.0));
}
// flats_ 59822
Value f2462(Value K_21692, Value P14_21693, Value a2_21694, Value w_21695, Value s2_21696, Value X_21697, Value fl_21698, Value Z5_21699) { Globals& G = *now_; if (missing(Z5_21699)) Z5_21699 = Value(G.FZ_1705); 
const Value t41646 = K_21692; needObject(t41646); Value L2_21700 = get(t41646, NM(97), SITE(26405)); Value f3_21701 = ({ const Value t41647[] = {K_21692}; call(G.near6_1563, undefined, t41647, uint32_t(1)); }); double h4_21703 = 2.95; double g_21704 = 3.6; double top2_21705 = (g_21704 + (num(fl_21698) * h4_21703)); Value ti_21706 = ({ Value t41648 = listed({listed({Value(204.0), Value(192.0), Value(170.0)}), listed({Value(188.0), Value(172.0), Value(156.0)}), listed({Value(214.0), Value(212.0), Value(204.0)}), listed({Value(172.0), Value(150.0), Value(130.0)}), listed({Value(196.0), Value(200.0), Value(200.0)})}); element(t41648, double(i32((num(f2463(1.0, s2_21696)) * 5.0)) | i32(0.0))); }); double n3_21707 = Jmax(2.0, double(i32((num(w_21695) / 3.4)) | i32(0.0))); bool fine_21708 = ((less(get(get(K_21692, NM(309), SITE(26406)), NM(293), SITE(26407)), Value(0.05), 0) && less(get(L2_21700, NM(389), SITE(26408)), Value(0.4), 1)) && less(({ const Value t41649[] = {K_21692}; call(G.hourOf_1641, undefined, t41649, uint32_t(1)); }), Value(15.5), 0));
(void)({ const Value t41650[] = {K_21692, P14_21693, X_21697, a2_21694, w_21695, Value(top2_21705), Z5_21699, Value(11.0), ({ const Value t41651[] = {({ const Value t41652 = ti_21706; ({ const Value t41653[] = {Value(function(w2464, "", 1, {}, 2))}; invoke(t41652, NM(41), SITE(26409), t41653, uint32_t(1)); }); })}; call(f3_21701, undefined, t41651, uint32_t(1)); })}; call(G.flank2_1713, undefined, t41650, uint32_t(9)); });
(void)({ const Value t41654 = P14_21693; ({ const Value t41655[] = {a2_21694, Value(0.0), w_21695, Value(top2_21705), ({ const Value t41656[] = {ti_21706}; call(f3_21701, undefined, t41656, uint32_t(1)); })}; invoke(t41654, NM(259), SITE(26410), t41655, uint32_t(5)); }); });
(void)({ const Value t41657[] = {K_21692, P14_21693, add(a2_21694, Value(0.2)), Value(g_21704), Value((num(w_21695) - 0.4)), Value((num(fl_21698) * h4_21703)), Value((n3_21707 * 2.0)), fl_21698, s2_21696, made(SHAPE(423), {Value(0.82), Value(0.62), Value(0.55)})}; call(G.panes3_1659, undefined, t41657, uint32_t(10)); });
Value rail2_21709 = ({ const Value t41658[] = {({ const Value t41659 = ti_21706; ({ const Value t41660[] = {Value(function(w2465, "", 1, {}, 2))}; invoke(t41659, NM(41), SITE(26411), t41660, uint32_t(1)); }); })}; call(f3_21701, undefined, t41658, uint32_t(1)); });
{ double e_21713 = 0.0;
for (; less(Value(e_21713), fl_21698, 0); (e_21713 = (e_21713 + 1.0))) {
{
(void)({ const Value t41662 = P14_21693; ({ const Value t41663[] = {add(a2_21694, Value(0.1)), Value(((g_21704 + (e_21713 * h4_21703)) + 0.08)), Value((num(w_21695) - 0.2)), Value(0.92), rail2_21709, Value(false)}; invoke(t41662, NM(259), SITE(26412), t41663, uint32_t(6)); }); });
if (less(get(P14_21693, NM(361), SITE(26413)), Value(5.0), 1)) {
{ double k_21714 = 0.0;
for (; (k_21714 < n3_21707); (k_21714 = (k_21714 + 1.0))) {
{
Value v_21715 = ({ const Value t41665[] = {s2_21696, Value(e_21713), Value((k_21714 + 9.0))}; call(G.hash_28, undefined, t41665, uint32_t(3)); });
if ((fine_21708 && less(v_21715, Value(0.22), 0))) {
(void)({ const Value t41666 = P14_21693; ({ const Value t41667[] = {({ Value t41668 = add(a2_21694, Value(0.4)); add(t41668, Value(((k_21714 * num(w_21695)) / n3_21707))); }), Value(((g_21704 + (e_21713 * h4_21703)) + 0.2)), Value(((num(w_21695) / n3_21707) * 0.5)), Value(0.9), ({ const Value t41669[] = {({ const Value t41670[] = {listed({listed({Value(232.0), Value(206.0), Value(206.0)}), listed({Value(206.0), Value(218.0), Value(232.0)}), listed({Value(240.0), Value(238.0), Value(230.0)}), listed({Value(214.0), Value(196.0), Value(160.0)})}), Value((num(v_21715) * 4.5))}; call(G.pickOf_1707, undefined, t41670, uint32_t(2)); })}; call(f3_21701, undefined, t41669, uint32_t(1)); }), Value(false)}; invoke(t41666, NM(259), SITE(26414), t41667, uint32_t(6)); }); });
} else {
if (less(v_21715, Value(0.8), 1)) {
(void)({ const Value t41671 = P14_21693; ({ const Value t41672[] = {({ Value t41673 = add(a2_21694, Value(0.3)); add(t41673, Value((((k_21714 + 0.6) * num(w_21695)) / n3_21707))); }), Value(((g_21704 + (e_21713 * h4_21703)) + 1.02)), Value(0.7), Value(0.5), ({ const Value t41674[] = {listed({Value(216.0), Value(216.0), Value(210.0)})}; call(f3_21701, undefined, t41674, uint32_t(1)); }), Value(false)}; invoke(t41671, NM(259), SITE(26415), t41672, uint32_t(6)); }); });
}
}
}
} }
}
}
} }
(void)({ const Value t41675 = P14_21693; ({ const Value t41676[] = {({ const Value t41679 = ({ const Value t41677 = global(NM(319), SITE(26416)); ({ const Value t41678[] = {made(SHAPE(14), {Value((n3_21707 + 1.0))}), Value(function(w2466, "", 2, {a2_21694, w_21695, Value(n3_21707), Value(g_21704), Value(top2_21705)}, 2))}; invoke(t41677, NM(320), SITE(26417), t41678, uint32_t(2)); }); }); ({ const Value t41680[] = {({ const Value t41681 = global(NM(319), SITE(26418)); ({ const Value t41682[] = {made(SHAPE(14), {fl_21698}), Value(function(w2467, "", 2, {a2_21694, Value(g_21704), Value(h4_21703), w_21695}, 2))}; invoke(t41681, NM(320), SITE(26419), t41682, uint32_t(2)); }); })}; invoke(t41679, NM(503), SITE(26420), t41680, uint32_t(1)); }); }), ({ const Value t41683[] = {K_21692, Value(0.22)}; call(G.shade3_1660, undefined, t41683, uint32_t(2)); }), Value(0.7)}; invoke(t41675, NM(372), SITE(26421), t41676, uint32_t(3)); }); });
(void)({ const Value t41684 = P14_21693; ({ const Value t41685[] = {Value((num(a2_21694) - 0.05)), Value(top2_21705), add(w_21695, Value(0.1)), Value(0.5), ({ const Value t41686[] = {({ const Value t41687 = ti_21706; ({ const Value t41688[] = {Value(function(w2468, "", 1, {}, 2))}; invoke(t41687, NM(41), SITE(26422), t41688, uint32_t(1)); }); })}; call(f3_21701, undefined, t41686, uint32_t(1)); })}; invoke(t41684, NM(259), SITE(26423), t41685, uint32_t(5)); }); });
if (less(f2463(2.0, s2_21696), Value(0.5), 0)) {
(void)({ const Value t41689 = P14_21693; ({ const Value t41690[] = {add(a2_21694, Value((num(w_21695) * 0.3))), Value((top2_21705 + 0.5)), Value(2.6), Value(2.1), ({ const Value t41691[] = {listed({Value(190.0), Value(192.0), Value(188.0)})}; call(f3_21701, undefined, t41691, uint32_t(1)); })}; invoke(t41689, NM(259), SITE(26424), t41690, uint32_t(5)); }); });
}
if (less(f2463(3.0, s2_21696), Value(0.5), 0)) {
{
(void)({ Value t41692 = add(a2_21694, Value(0.2)); double t41693 = (num(w_21695) * 0.5); f2446(K_21692, P14_21693, t41692, t41693, g_21704, add(s2_21696, Value(5.0)), X_21697, undefined); });
(void)({ const Value t41694 = P14_21693; ({ const Value t41695[] = {add(a2_21694, Value((num(w_21695) * 0.56))), Value(0.0), Value((num(w_21695) * 0.4)), Value((g_21704 - 0.6)), ({ const Value t41696 = K_21692; ({ const Value t41697[] = {({ const Value t41698 = K_21692; ({ const Value t41699[] = {({ const Value t41700 = L2_21700; ({ const Value t41701[] = {listed({Value(110.0), Value(104.0), Value(96.0)})}; invoke(t41700, NM(393), SITE(26425), t41701, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.7 * num(({ const Value t41702[] = {K_21692}; call(G.eve_1652, undefined, t41702, uint32_t(1)); }))))}; invoke(t41698, NM(360), SITE(26426), t41699, uint32_t(3)); }); })}; invoke(t41696, NM(359), SITE(26427), t41697, uint32_t(1)); }); })}; invoke(t41694, NM(259), SITE(26428), t41695, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t41703 = P14_21693; ({ const Value t41704[] = {add(a2_21694, Value(0.2)), Value(0.0), Value((num(w_21695) - 0.4)), Value((g_21704 - 0.3)), ({ const Value t41705[] = {({ const Value t41706 = ti_21706; ({ const Value t41707[] = {Value(function(w2469, "", 1, {}, 2))}; invoke(t41706, NM(41), SITE(26429), t41707, uint32_t(1)); }); })}; call(f3_21701, undefined, t41705, uint32_t(1)); })}; invoke(t41703, NM(259), SITE(26430), t41704, uint32_t(5)); }); });
(void)({ const Value t41708 = P14_21693; ({ const Value t41709[] = {add(a2_21694, Value((num(w_21695) * 0.4))), Value(0.0), Value((num(w_21695) * 0.2)), Value(2.5), ({ const Value t41710 = K_21692; ({ const Value t41711[] = {({ const Value t41712 = K_21692; ({ const Value t41713[] = {({ const Value t41714 = L2_21700; ({ const Value t41715[] = {listed({Value(110.0), Value(116.0), Value(118.0)})}; invoke(t41714, NM(393), SITE(26431), t41715, uint32_t(1)); }); }), listed({Value(255.0), Value(232.0), Value(196.0)}), Value((0.85 * num(({ const Value t41716[] = {K_21692}; call(G.eve_1652, undefined, t41716, uint32_t(1)); }))))}; invoke(t41712, NM(360), SITE(26432), t41713, uint32_t(3)); }); })}; invoke(t41710, NM(359), SITE(26433), t41711, uint32_t(1)); }); })}; invoke(t41708, NM(259), SITE(26434), t41709, uint32_t(5)); }); });
{ double e_21722 = 0.0;
for (; (e_21722 < 3.0); (e_21722 = (e_21722 + 1.0))) {
(void)({ const Value t41718 = P14_21693; ({ const Value t41719[] = {({ const Value t41720[] = {Value(({ double t41721 = (num(s2_21696) * 3.0); (t41721 + e_21722); })), add(a2_21694, Value((num(w_21695) * (0.1 + (0.12 * e_21722))))), Value(0.5), Value(0.7), Value(0.5), Value(9.0), Value(0.3)}; call(G.blob_1580, undefined, t41720, uint32_t(7)); }), ({ const Value t41722[] = {listed({Value(80.0), Value(112.0), Value(62.0)})}; call(f3_21701, undefined, t41722, uint32_t(1)); }), Value(false)}; invoke(t41718, NM(129), SITE(26435), t41719, uint32_t(3)); }); });
} }
}
}
return undefined;
}
Value w2462(const Call& c) { (void)c;  return Value(f2462(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// tram 63200
Value f2667(Value B8_23002, double end_23003, Value j_23004) { Globals& G = *now_; 
Value q2_23005 = (truthy(j_23004) ? listed({Value(196.0), Value(98.0), Value(62.0)}) : listed({Value(82.0), Value(132.0), Value(140.0)}));
(void)({ const Value t44788 = B8_23002; ({ const Value t44789[] = {(truthy(end_23003) ? ({ const Value t44790 = listed({listed({Value((-4.8)), Value(0.4)}), listed({Value((-4.8)), Value(3.3)}), listed({Value(2.8), Value(3.3)}), listed({Value(4.4), Value(2.6)}), listed({Value(4.8), Value(1.2)}), listed({Value(4.8), Value(0.4)})}); ({ const Value t44791[] = {Value(function(w2668, "", 1, {Value(end_23003)}, 2))}; invoke(t44790, NM(41), SITE(28325), t44791, uint32_t(1)); }); }) : listed({listed({Value((-4.8)), Value(0.4)}), listed({Value((-4.8)), Value(3.3)}), listed({Value(4.8), Value(3.3)}), listed({Value(4.8), Value(0.4)})})), listed({Value(220.0), Value(222.0), Value(218.0)}), Value(0.7)}; invoke(t44788, NM(129), SITE(28326), t44789, uint32_t(3)); }); });
(void)({ const Value t44792 = B8_23002; ({ const Value t44793[] = {Value((-4.7)), Value(0.5), Value(9.3), Value(0.55), q2_23005, Value(0.0)}; invoke(t44792, NM(259), SITE(28327), t44793, uint32_t(6)); }); });
(void)({ const Value t44794 = B8_23002; ({ const Value t44795[] = {Value((-4.4)), Value(1.35), Value((truthy(end_23003) ? 7.4 : 8.8)), Value(1.3), ({ const Value t44796 = B8_23002; ({ const Value t44797[] = {listed({Value(255.0), Value(230.0), Value(188.0)}), Value(1.0), Value(0.45)}; invoke(t44796, NM(84), SITE(28328), t44797, uint32_t(3)); }); }), Value(0.6)}; invoke(t44794, NM(259), SITE(28329), t44795, uint32_t(6)); }); });
{ double x_23007 = (-3.2);
for (; (x_23007 < 3.0); (void)(x_23007 = (x_23007 + 2.2))) {
(void)({ const Value t44799 = B8_23002; ({ const Value t44800[] = {listed({listed({Value(x_23007), Value(1.35)}), listed({Value(x_23007), Value(2.65)})}), listed({Value(90.0), Value(96.0), Value(102.0)}), Value(0.1)}; invoke(t44799, NM(92), SITE(28330), t44800, uint32_t(3)); }); });
} }
{ double i_23008 = 0.0;
for (; (i_23008 < 6.0); (i_23008 = (i_23008 + 1.0))) {
if (less(({ const Value t44802[] = {j_23004, Value((end_23003 + 3.0)), Value(i_23008)}; call(G.hash_28, undefined, t44802, uint32_t(3)); }), Value(0.7), 0)) {
{
double x_23009 = ((-3.8) + (i_23008 * 1.3));
(void)({ const Value t44803 = B8_23002; ({ const Value t44804[] = {Value(x_23009), Value(2.02), Value(0.16), (truthy(get(B8_23002, NM(304), SITE(28331))) ? ({ const Value t44805[] = {listed({Value(120.0), Value(84.0), Value(64.0)})}; call(G.css32_1882, undefined, t44805, uint32_t(1)); }) : listed({Value(140.0), Value(100.0), Value(78.0)}))}; invoke(t44803, NM(130), SITE(28332), t44804, uint32_t(4)); }); });
(void)({ const Value t44806 = B8_23002; ({ const Value t44807[] = {Value((x_23009 - 0.2)), Value(1.35), Value(0.4), Value(0.54), (truthy(get(B8_23002, NM(304), SITE(28333))) ? ({ const Value t44808[] = {listed({Value(70.0), Value(62.0), Value(66.0)})}; call(G.css32_1882, undefined, t44808, uint32_t(1)); }) : listed({Value(70.0), Value(78.0), Value(92.0)})), Value(0.0)}; invoke(t44806, NM(259), SITE(28334), t44807, uint32_t(6)); }); });
}
}
} }
if (truthy(end_23003)) {
(void)({ const Value t44809 = B8_23002; ({ const Value t44810[] = {Value(((end_23003 > 0.0) ? 4.3 : (-4.75))), Value(0.75), Value(0.45), Value(0.22), (truthy(get(B8_23002, NM(304), SITE(28335))) ? ({ const Value t44811[] = {((end_23003 > 0.0) ? listed({Value(255.0), Value(250.0), Value(230.0)}) : listed({Value(255.0), Value(80.0), Value(66.0)}))}; call(G.css32_1882, undefined, t44811, uint32_t(1)); }) : listed({Value(230.0), Value(230.0), Value(226.0)})), Value(0.0)}; invoke(t44809, NM(259), SITE(28336), t44810, uint32_t(6)); }); });
}
return undefined;
}
// t 63631
Value f2711(Value q2_23290, Value K_23272, Value fog_23275, Value z_23274) { 
return ({ const Value t45564 = K_23272; ({ const Value t45565[] = {({ const Value t45566 = K_23272; ({ const Value t45567[] = {({ const Value t45568 = K_23272; ({ const Value t45569[] = {({ const Value t45570 = get(K_23272, NM(97), SITE(28725)); ({ const Value t45571[] = {q2_23290}; invoke(t45570, NM(393), SITE(28726), t45571, uint32_t(1)); }); }), get(get(K_23272, NM(97), SITE(28727)), NM(287), SITE(28728)), Value(0.1)}; invoke(t45568, NM(360), SITE(28729), t45569, uint32_t(3)); }); }), fog_23275, Value((num(z_23274) / 1100.0))}; invoke(t45566, NM(360), SITE(28730), t45567, uint32_t(3)); }); })}; invoke(t45564, NM(359), SITE(28731), t45565, uint32_t(1)); }); });
}
// P14 63898
Value f2739(Value q2_23490, Value K_23470) { 
return ({ const Value t46122 = K_23470; ({ const Value t46123[] = {({ const Value t46124 = K_23470; ({ const Value t46125[] = {q2_23490, listed({Value(8.0), Value(9.0), Value(12.0)}), Value(0.35)}; invoke(t46124, NM(360), SITE(29075), t46125, uint32_t(3)); }); })}; invoke(t46122, NM(359), SITE(29076), t46123, uint32_t(1)); }); });
}
// lattice 66018
Value f2862(Value P14_24421, Value x_24422, double w0_24423, double w1_24424, Value h4_24425, double n3_24426) { 
Value l_24427 = listed({listed({listed({Value((num(x_24422) - w0_24423)), Value(0.0)}), listed({Value((num(x_24422) - w1_24424)), h4_24425})}), listed({listed({add(x_24422, Value(w0_24423)), Value(0.0)}), listed({add(x_24422, Value(w1_24424)), h4_24425})})});
{ double i_24428 = 0.0;
for (; (i_24428 < n3_24426); (i_24428 = (i_24428 + 1.0))) {
{
double a2_24429 = ((num(h4_24425) * i_24428) / n3_24426); double b_24430 = ((num(h4_24425) * (i_24428 + 1.0)) / n3_24426);
(void)({ const Value t47996 = l_24427; ({ const Value t47997[] = {listed({listed({Value((num(x_24422) - num(f2863(a2_24429, w0_24423, w1_24424, h4_24425)))), Value(a2_24429)}), listed({add(x_24422, f2863(b_24430, w0_24423, w1_24424, h4_24425)), Value(b_24430)})}), listed({listed({add(x_24422, f2863(a2_24429, w0_24423, w1_24424, h4_24425)), Value(a2_24429)}), listed({Value((num(x_24422) - num(f2863(b_24430, w0_24423, w1_24424, h4_24425)))), Value(b_24430)})}), listed({listed({Value((num(x_24422) - num(f2863(b_24430, w0_24423, w1_24424, h4_24425)))), Value(b_24430)}), listed({add(x_24422, f2863(b_24430, w0_24423, w1_24424, h4_24425)), Value(b_24430)})})}; invoke(t47996, NM(5), SITE(30386), t47997, uint32_t(3)); }); });
}
} }
return l_24427;
}
// function 66577
Value w2882(const Call& c) { (void)c;   const Value u_24528 = c.fn->held_()[0];  Value __24529 = c[0]; Value e_24530 = c[1]; 
double a2_24531 = ((M_PI * num(e_24530)) / 12.0);
return listed({Value((9.0 + ((std::cos(a2_24531) * 9.0) * num(u_24528)))), Value(((std::sin(a2_24531) * 9.2) * num(u_24528)))});
}
// rubble 66613
Value f2884(Value s2_24540, double flat__24541) { Globals& G = *now_; 
Value l_24542 = Value(array());
{ double i_24543 = 0.0;
for (; (i_24543 <= 7.0); (i_24543 = (i_24543 + 1.0))) {
{
double a2_24544 = (M_PI * (1.0 - (i_24543 / 7.0))); double r_24545 = (0.74 + (0.36 * num(({ const Value t48226[] = {s2_24540, Value(i_24543), Value(3.0)}; call(G.hash_28, undefined, t48226, uint32_t(3)); }))));
(void)({ const Value t48227 = l_24542; ({ const Value t48228[] = {listed({Value(((std::cos(a2_24544) * r_24545) * (0.8 + (0.4 * num(({ const Value t48229[] = {s2_24540, Value(20.0)}; call(G.hash_28, undefined, t48229, uint32_t(2)); })))))), Value(Jmax(0.0, ((Jpow(std::sin(a2_24544), 0.7) * r_24545) * flat__24541)))})}; invoke(t48227, NM(5), SITE(30512), t48228, uint32_t(1)); }); });
}
} }
return l_24542;
}
// function 68685
Value w2940(const Call& c) { (void)c;     Value a2_24933 = c[0]; Value b_24934 = c[1]; 
return Value(({ double t49304 = ({ Value t49302 = get(a2_24933, NM(32), SITE(31301)); (num(t49302) * num(get(a2_24933, NM(103), SITE(31302)))); }); (t49304 - ({ Value t49303 = get(b_24934, NM(32), SITE(31303)); (num(t49303) * num(get(b_24934, NM(103), SITE(31304)))); })); }));
}
// function 69101
Value w2988(const Call& c) { (void)c;     Value v_25198 = c[0]; 
return Value((Jround((num(v_25198) * 20.0)) / 20.0));
}
// at11 69601
Value f3076(Value x_25670, Value y_25671, Value b_25672, Value ex_25667, Value eb_25668) { 
return listed({Value(({ double t50534 = (num(element(ex_25667, 0.0)) * num(x_25670)); (t50534 + (num(element(eb_25668, 0.0)) * num(b_25672))); })), y_25671, Value(({ double t50535 = (num(element(ex_25667, 1.0)) * num(x_25670)); (t50535 + (num(element(eb_25668, 1.0)) * num(b_25672))); }))});
}
Value w3076(const Call& c) { (void)c; const Value ex_25667 = c.fn->held_()[0]; const Value eb_25668 = c.fn->held_()[1]; return Value(f3076(c[0], c[1], c[2], ex_25667, eb_25668)); }
// function 75904
Value w3236(const Call& c) { (void)c;     Value q2_26691 = c[0]; 
return Value((truthy(get(q2_26691, NM(451), SITE(33481))) ? 1.0 : 0.0));
}
// function 77359
Value w3276(const Call& c) { Globals& G = *now_; (void)c;   const Value w_26933 = c.fn->held_()[0]; const double bare6_26930 = num(c.fn->held_()[1]);  Value v_26934 = c[0]; Value i_26935 = c[1]; 
return ({ const Value t52845[] = {v_26934, element(w_26933, i_26935), Value(bare6_26930)}; call(G.mix_25, undefined, t52845, uint32_t(3)); });
}
// paintOn 78669
Value f3358(Value q2_27497, double al_27498, bool whole2_27488, Value css11_27466, Value c2_27465, Value x02_27460, double a3_27481, Value SP_27462, double b_27482, Value on13_27473, double X02_27484, double X12_27485) { Globals& G = *now_; if (missing(al_27498)) al_27498 = 1.0; 
if (whole2_27488) {
return ({ const Value t54017[] = {q2_27497, Value(al_27498)}; call(css11_27466, undefined, t54017, uint32_t(2)); });
}
Value g_27499 = ({ const Value t54018 = c2_27465; ({ const Value t54019[] = {add(x02_27460, Value((a3_27481 * num(SP_27462)))), Value(0.0), add(add(x02_27460, Value((b_27482 * num(SP_27462)))), Value(1.0)), Value(0.0)}; invoke(t54018, NM(66), SITE(34464), t54019, uint32_t(4)); }); });
{ double e_27500 = 0.0;
for (; (e_27500 <= 8.0); (e_27500 = (e_27500 + 1.0))) {
(void)({ const Value t54021 = g_27499; ({ const Value t54022[] = {Value((e_27500 / 8.0)), ({ const Value t54023[] = {q2_27497, Value((al_27498 * num(({ const Value t54024[] = {({ const Value t54025[] = {({ const Value t54026[] = {Value(X02_27484), Value(X12_27485), Value((e_27500 / 8.0))}; call(G.mix_25, undefined, t54026, uint32_t(3)); })}; call(on13_27473, undefined, t54025, uint32_t(1)); })}; call(G.clamp_24, undefined, t54024, uint32_t(1)); }))))}; call(css11_27466, undefined, t54023, uint32_t(2)); })}; invoke(t54021, NM(68), SITE(34465), t54022, uint32_t(2)); }); });
} }
return g_27499;
}
// name 84916
Value f3440(double y_28057, double h4_28058, Value on13_28059, Value P14_28041, Value word3_28049, double W6_28052, Value K_28040, Value lit6_28046) { Globals& G = *now_; 
return ({ const Value t55266 = P14_28041; ({ const Value t55267[] = {word3_28049, Value((W6_28052 / 2.0)), Value(y_28057), Value(Jmin(h4_28058, (((W6_28052 * 0.86) / num(lengthOf(word3_28049, SITE(35238)))) * 1.75))), ({ const Value t55268 = K_28040; ({ const Value t55269[] = {(f3439(on13_28059) ? ({ const Value t55270 = K_28040; ({ const Value t55271[] = {G.WHITE22_2618, G.WARM14_2619, Value((0.2 * num(lit6_28046)))}; invoke(t55270, NM(360), SITE(35239), t55271, uint32_t(3)); }); }) : listed({Value(40.0), Value(34.0), Value(34.0)})), Value((0.55 + (0.4 * ({ Value t55272 = get(get(K_28040, NM(97), SITE(35240)), NM(389), SITE(35241)); Jmax(num(t55272), (0.6 * num(lit6_28046))); }))))}; invoke(t55268, NM(359), SITE(35242), t55269, uint32_t(2)); }); })}; invoke(t55266, NM(60), SITE(35243), t55267, uint32_t(5)); }); });
}
// shrine 86180
Value f3513(Value K_28624, Value P14_28625, double a2_28626, Value h4_28627, Value kind3_28628, Value mat5_28629, Value r_28630, double u_28631, bool fine_28632) { Globals& G = *now_; 
Value br_28633 = ({ const Value t56319[] = {({ Value t56321 = listed({listed({Value(166.0), Value(100.0), Value(74.0)}), listed({Value(178.0), Value(116.0), Value(84.0)}), listed({Value(154.0), Value(92.0), Value(72.0)}), listed({Value(186.0), Value(132.0), Value(98.0)})}); element(t56321, double(i32((num(({ const Value t56320[] = {Value(u_28631)}; call(r_28630, undefined, t56320, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_28629, undefined, t56319, uint32_t(1)); }); Value pale2_28634 = ({ const Value t56322[] = {listed({Value(214.0), Value(206.0), Value(188.0)})}; call(mat5_28629, undefined, t56322, uint32_t(1)); }); Value gold_28635 = ({ const Value t56323[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; call(mat5_28629, undefined, t56323, uint32_t(1)); }); Value body3_28636 = (equal(kind3_28628, Value(3.0)) ? pale2_28634 : br_28633); double w_28637 = (num(h4_28627) * num(element(listed({Value(0.62), Value(0.5), Value(0.42), Value(0.56), Value(0.7)}), kind3_28628))); Value dk_28639 = ({ const Value t56324[] = {K_28624, Value(0.5)}; call(G.shade6_2705, undefined, t56324, uint32_t(2)); });
if (equal(kind3_28628, Value(0.0))) {
{
(void)f3514(0.0, 0.1, 1.0, P14_28625, a2_28626, w_28637, h4_28627, body3_28636, fine_28632);
(void)f3514(0.1, 0.2, 0.84, P14_28625, a2_28626, w_28637, h4_28627, body3_28636, fine_28632);
(void)f3514(0.2, 0.3, 0.7, P14_28625, a2_28626, w_28637, h4_28627, body3_28636, fine_28632);
(void)f3515(0.3, 0.82, 0.52, body3_28636, P14_28625, a2_28626, w_28637, h4_28627, fine_28632);
(void)({ const Value t56325 = P14_28625; ({ const Value t56326[] = {listed({listed({Value((a2_28626 - (w_28637 * 0.09))), Value((num(h4_28627) * 0.74))}), listed({Value(a2_28626), h4_28627}), listed({Value((a2_28626 + (w_28637 * 0.09))), Value((num(h4_28627) * 0.74))})}), (less(({ const Value t56327[] = {Value((u_28631 + 1.0))}; call(r_28630, undefined, t56327, uint32_t(1)); }), Value(0.4), 0) ? gold_28635 : body3_28636), Value(fine_28632)}; invoke(t56325, NM(129), SITE(35960), t56326, uint32_t(3)); }); });
}
} else {
if ((equal(kind3_28628, Value(1.0)) || equal(kind3_28628, Value(3.0)))) {
{
(void)f3514(0.0, 0.34, 0.9, P14_28625, a2_28626, w_28637, h4_28627, body3_28636, fine_28632);
(void)f3514(0.34, 0.42, 0.74, P14_28625, a2_28626, w_28637, h4_28627, body3_28636, fine_28632);
(void)f3514(0.42, 0.5, 0.58, P14_28625, a2_28626, w_28637, h4_28627, body3_28636, fine_28632);
(void)({ const Value t56328 = P14_28625; ({ const Value t56329[] = {listed({listed({Value((a2_28626 - (w_28637 * 0.4))), Value((num(h4_28627) * 0.5))}), listed({Value((a2_28626 - (w_28637 * 0.4))), Value((num(h4_28627) * 0.74)), Value((a2_28626 - (w_28637 * 0.1))), Value((num(h4_28627) * 0.88))}), listed({Value(a2_28626), h4_28627}), listed({Value((a2_28626 + (w_28637 * 0.1))), Value((num(h4_28627) * 0.88))}), listed({Value((a2_28626 + (w_28637 * 0.4))), Value((num(h4_28627) * 0.74)), Value((a2_28626 + (w_28637 * 0.4))), Value((num(h4_28627) * 0.5))})}), (equal(kind3_28628, Value(3.0)) ? gold_28635 : body3_28636), Value(fine_28632)}; invoke(t56328, NM(596), SITE(35961), t56329, uint32_t(3)); }); });
for (Walk t56330(listed({Value((-1.0)), Value(1.0)})); t56330.next();) { Value d2_28651 = t56330.now();
{
(void)({ const Value t56331 = P14_28625; ({ const Value t56332[] = {listed({listed({Value((a2_28626 + ((num(d2_28651) * w_28637) * 0.86))), Value((num(h4_28627) * 0.34))}), listed({Value((a2_28626 + ((num(d2_28651) * w_28637) * 0.8))), Value((num(h4_28627) * 0.46))}), listed({Value((a2_28626 + ((num(d2_28651) * w_28637) * 0.72))), Value((num(h4_28627) * 0.34))})}), body3_28636, Value(fine_28632)}; invoke(t56331, NM(129), SITE(35962), t56332, uint32_t(3)); }); });
(void)({ const Value t56333 = P14_28625; ({ const Value t56334[] = {listed({listed({Value((a2_28626 + ((num(d2_28651) * w_28637) * 0.62))), Value((num(h4_28627) * 0.42))}), listed({Value((a2_28626 + ((num(d2_28651) * w_28637) * 0.56))), Value((num(h4_28627) * 0.54))}), listed({Value((a2_28626 + ((num(d2_28651) * w_28637) * 0.5))), Value((num(h4_28627) * 0.42))})}), body3_28636, Value(fine_28632)}; invoke(t56333, NM(129), SITE(35963), t56334, uint32_t(3)); }); });
}
}
(void)({ const Value t56335 = P14_28625; ({ const Value t56336[] = {listed({listed({Value((a2_28626 - (w_28637 * 0.3))), Value(0.0)}), listed({Value((a2_28626 - (w_28637 * 0.3))), Value((num(h4_28627) * 0.24))}), listed({Value(a2_28626), Value((num(h4_28627) * 0.38))}), listed({Value((a2_28626 + (w_28637 * 0.3))), Value((num(h4_28627) * 0.24))}), listed({Value((a2_28626 + (w_28637 * 0.3))), Value(0.0)})}), body3_28636, Value(fine_28632)}; invoke(t56335, NM(129), SITE(35964), t56336, uint32_t(3)); }); });
}
} else {
if (equal(kind3_28628, Value(2.0))) {
{
(void)f3514(0.0, 0.4, 0.8, P14_28625, a2_28626, w_28637, h4_28627, body3_28636, fine_28632);
(void)({ const Value t56337 = P14_28625; ({ const Value t56338[] = {listed({listed({Value((a2_28626 - (w_28637 * 0.92))), Value((num(h4_28627) * 0.4))}), listed({Value((a2_28626 - (w_28637 * 0.3))), Value((num(h4_28627) * 0.62))}), listed({Value((a2_28626 + (w_28637 * 0.3))), Value((num(h4_28627) * 0.62))}), listed({Value((a2_28626 + (w_28637 * 0.92))), Value((num(h4_28627) * 0.4))})}), body3_28636, Value(fine_28632)}; invoke(t56337, NM(129), SITE(35965), t56338, uint32_t(3)); }); });
(void)f3515(0.6, 1.0, 0.34, body3_28636, P14_28625, a2_28626, w_28637, h4_28627, fine_28632);
}
} else {
{
(void)f3514(0.0, 0.3, 1.0, P14_28625, a2_28626, w_28637, h4_28627, body3_28636, fine_28632);
(void)f3514(0.3, 0.44, 0.8, P14_28625, a2_28626, w_28637, h4_28627, body3_28636, fine_28632);
(void)({ const Value t56339 = P14_28625; ({ const Value t56340[] = {listed({listed({Value((a2_28626 - (w_28637 * 0.66))), Value((num(h4_28627) * 0.44))}), listed({Value((a2_28626 - (w_28637 * 0.6))), Value((num(h4_28627) * 0.78))}), listed({Value((a2_28626 - (w_28637 * 0.3))), Value((num(h4_28627) * 0.7))}), listed({Value((a2_28626 - (w_28637 * 0.1))), Value((num(h4_28627) * 0.9))}), listed({Value((a2_28626 + (w_28637 * 0.3))), Value((num(h4_28627) * 0.74))}), listed({Value((a2_28626 + (w_28637 * 0.5))), Value((num(h4_28627) * 0.8))}), listed({Value((a2_28626 + (w_28637 * 0.66))), Value((num(h4_28627) * 0.44))})}), body3_28636, Value(fine_28632)}; invoke(t56339, NM(129), SITE(35966), t56340, uint32_t(3)); }); });
if (fine_28632) {
(void)({ const Value t56341 = P14_28625; ({ const Value t56342[] = {({ const Value t56343[] = {Value(((u_28631 * 7.0) + 3.0)), Value(a2_28626), Value((num(h4_28627) * 0.84)), Value((w_28637 * 0.34)), Value((num(h4_28627) * 0.07)), Value(9.0), Value(0.4)}; call(G.blob_1580, undefined, t56343, uint32_t(7)); }), ({ const Value t56344[] = {listed({Value(96.0), Value(122.0), Value(70.0)})}; call(mat5_28629, undefined, t56344, uint32_t(1)); }), Value(false)}; invoke(t56341, NM(129), SITE(35967), t56342, uint32_t(3)); }); });
}
}
}
}
}
if (!fine_28632) {
return undefined;
}
double door4_28641 = (w_28637 * 0.13);
if (!equal(kind3_28628, Value(0.0))) {
{
(void)({ const Value t56345 = P14_28625; ({ const Value t56346[] = {listed({listed({Value((a2_28626 - door4_28641)), Value(0.0)}), listed({Value((a2_28626 - door4_28641)), Value((num(h4_28627) * 0.13))}), listed({Value((a2_28626 - door4_28641)), Value((num(h4_28627) * 0.2)), Value(a2_28626), Value((num(h4_28627) * 0.22))}), listed({Value((a2_28626 + door4_28641)), Value((num(h4_28627) * 0.2)), Value((a2_28626 + door4_28641)), Value((num(h4_28627) * 0.13))}), listed({Value((a2_28626 + door4_28641)), Value(0.0)})}), dk_28639}; invoke(t56345, NM(596), SITE(35968), t56346, uint32_t(2)); }); });
if (!equal(kind3_28628, Value(2.0))) {
for (Walk t56347(listed({Value((-0.58)), Value(0.58)})); t56347.next();) { Value d2_28652 = t56347.now();
(void)({ const Value t56348 = P14_28625; ({ const Value t56349[] = {listed({listed({Value(((a2_28626 + (num(d2_28652) * w_28637)) - (door4_28641 * 0.6))), Value((num(h4_28627) * 0.06))}), listed({Value(((a2_28626 + (num(d2_28652) * w_28637)) - (door4_28641 * 0.6))), Value((num(h4_28627) * 0.14))}), listed({Value((a2_28626 + (num(d2_28652) * w_28637))), Value((num(h4_28627) * 0.2)), Value(((a2_28626 + (num(d2_28652) * w_28637)) + (door4_28641 * 0.6))), Value((num(h4_28627) * 0.14))}), listed({Value(((a2_28626 + (num(d2_28652) * w_28637)) + (door4_28641 * 0.6))), Value((num(h4_28627) * 0.06))})}), dk_28639, Value(false)}; invoke(t56348, NM(596), SITE(35969), t56349, uint32_t(3)); }); });
}
}
}
}
Value l_28642 = Value(array());
{ double e_28653 = 1.0;
for (; ({ double t56351 = e_28653; (t56351 < (((num(h4_28627) * num(get(P14_28625, NM(361), SITE(35970)))) > 90.0) ? 9.0 : 5.0)); }); (e_28653 = (e_28653 + 1.0))) {
{
double y_28654 = ({ double t56353 = ({ double t56352 = (num(h4_28627) * (equal(kind3_28628, Value(0.0)) ? 0.3 : 0.34)); (t56352 * e_28653); }); (t56353 / (((num(h4_28627) * num(get(P14_28625, NM(361), SITE(35971)))) > 90.0) ? 9.0 : 5.0)); });
(void)({ const Value t56354 = l_28642; ({ const Value t56355[] = {listed({listed({Value((a2_28626 - (w_28637 * 0.84))), Value(y_28654)}), listed({Value((a2_28626 + (w_28637 * 0.84))), Value(y_28654)})})}; invoke(t56354, NM(5), SITE(35972), t56355, uint32_t(1)); }); });
}
} }
(void)({ const Value t56356 = P14_28625; ({ const Value t56357[] = {l_28642, ({ const Value t56358[] = {K_28624, Value(0.13)}; call(G.shade6_2705, undefined, t56358, uint32_t(2)); }), Value(0.6)}; invoke(t56356, NM(372), SITE(35973), t56357, uint32_t(3)); }); });
Value d_28643 = ({ const Value t56359[] = {K_28624}; call(G.sunSide_1570, undefined, t56359, uint32_t(1)); });
if (less(get(get(K_28624, NM(97), SITE(35974)), NM(388), SITE(35975)), Value(0.1), 1)) {
(void)({ const Value t56360 = P14_28625; ({ const Value t56361[] = {listed({listed({Value((a2_28626 - ({ double t56362 = ((num(d_28643) * w_28637) * 0.3); (t56362 * num(get(P14_28625, NM(121), SITE(35976)))); }))), Value(0.0)}), listed({Value((a2_28626 - ({ double t56363 = ((num(d_28643) * w_28637) * 0.3); (t56363 * num(get(P14_28625, NM(121), SITE(35977)))); }))), Value((num(h4_28627) * 0.4))}), listed({Value((a2_28626 - ({ double t56364 = ((num(d_28643) * w_28637) * 0.05); (t56364 * num(get(P14_28625, NM(121), SITE(35978)))); }))), Value((num(h4_28627) * 0.7))}), listed({Value((a2_28626 - ({ double t56365 = ((num(d_28643) * w_28637) * 0.5); (t56365 * num(get(P14_28625, NM(121), SITE(35979)))); }))), Value((num(h4_28627) * 0.42))}), listed({Value((a2_28626 - ({ double t56366 = ((num(d_28643) * w_28637) * 0.84); (t56366 * num(get(P14_28625, NM(121), SITE(35980)))); }))), Value((num(h4_28627) * 0.3))}), listed({Value((a2_28626 - ({ double t56367 = ((num(d_28643) * w_28637) * 0.84); (t56367 * num(get(P14_28625, NM(121), SITE(35981)))); }))), Value(0.0)})}), ({ const Value t56368[] = {K_28624, Value((0.14 * num(get(get(K_28624, NM(97), SITE(35982)), NM(388), SITE(35983)))))}; call(G.shade6_2705, undefined, t56368, uint32_t(2)); }), Value(false)}; invoke(t56360, NM(129), SITE(35984), t56361, uint32_t(3)); }); });
}
return undefined;
}
// park2 96636
Value f3721(Value K_30564, Value b_30565) { Globals& G = *now_; 
Value sd_30566 = get(get(K_30564, NM(308), SITE(38213)), NM(296), SITE(38214)); double X02_30567 = (num(b_30565) * G.BLOCK2_2990); Value mat5_30569 = ({ const Value t60478[] = {K_30564}; call(G.near6_1563, undefined, t60478, uint32_t(1)); });
(void)({ const Value t60479[] = {K_30564, TX(2178), Value(((X02_30567 + 40.0) + (60.0 * num(f3722(1.0, sd_30566, b_30565))))), Value(90.0), Value(double(i32(num(add(sd_30566, b_30565))) & i32(4095.0)))}; call(G.small7_2999, undefined, t60479, uint32_t(5)); });
if (truthy(({ const Value t60481 = ({ const Value t60480[] = {K_30564}; call(G.fair2_3000, undefined, t60480, uint32_t(1)); }); !truthy(t60481) ? t60481 : Value(less(get(get(K_30564, NM(309), SITE(38215)), NM(294), SITE(38216)), Value(17.0), 1)); }))) {
{
(void)({ const Value t60482[] = {K_30564, TX(2179), Value(((X02_30567 + 24.0) + (20.0 * num(f3722(2.0, sd_30566, b_30565))))), Value(96.0), Value(double(i32(num(add(sd_30566, Value((num(b_30565) * 3.0))))) & i32(4095.0)))}; call(G.small7_2999, undefined, t60482, uint32_t(5)); });
(void)({ const Value t60483[] = {K_30564, TX(2179), Value(((X02_30567 + 104.0) + (16.0 * num(f3722(3.0, sd_30566, b_30565))))), Value(98.0), Value(double(i32(num(add(sd_30566, Value((num(b_30565) * 5.0))))) & i32(4095.0)))}; call(G.small7_2999, undefined, t60483, uint32_t(5)); });
(void)({ const Value t60484[] = {K_30564, TX(2180), Value(((X02_30567 + 72.0) + (8.0 * num(f3722(4.0, sd_30566, b_30565))))), Value(84.0), Value(double(i32(num(add(sd_30566, Value((num(b_30565) * 7.0))))) & i32(4095.0)))}; call(G.small7_2999, undefined, t60484, uint32_t(5)); });
}
}
double z_30570 = 63.0; double m3_30571 = ({ Value t60485 = get(K_30564, NM(101), SITE(38217)); (num(t60485) / num(add(Value(z_30570), get(K_30564, NM(409), SITE(38218))))); }); Value P14_30572 = ({ const Value t60486[] = {K_30564, ({ const Value t60487 = K_30564; ({ const Value t60488[] = {Value(X02_30567), Value(z_30570)}; invoke(t60487, NM(419), SITE(38219), t60488, uint32_t(2)); }); }), add(({ const Value t60489 = K_30564; ({ const Value t60490[] = {({ const Value t60491 = get(K_30564, NM(308), SITE(38220)); ({ const Value t60492[] = {Value((X02_30567 + 72.0))}; invoke(t60491, NM(481), SITE(38221), t60492, uint32_t(1)); }); }), Value(z_30570)}; invoke(t60489, NM(420), SITE(38222), t60490, uint32_t(2)); }); }), Value(1.0)), Value(m3_30571), ({ const Value t60493 = K_30564; ({ const Value t60494[] = {get(K_30564, NM(92), SITE(38223)), Value(0.6)}; invoke(t60493, NM(359), SITE(38224), t60494, uint32_t(2)); }); })}; call(G.pen3_1566, undefined, t60486, uint32_t(5)); });
(void)({ const double t60495 = 0.9; set(get(K_30564, NM(127), SITE(38225)), NM(147), Value(t60495), SITE(38226)); t60495; });
double n3_30573 = 24.0; Value l_30574 = Value(array()); Value u_30575 = Value(array());
{ double e_30577 = 0.0;
for (; (e_30577 <= n3_30573); (e_30577 = (e_30577 + 1.0))) {
{
double x_30578 = (4.0 + (({ double t60497 = (G.BLOCK2_2990 - 8.0); (t60497 * e_30577); }) / n3_30573));
(void)({ const Value t60498 = l_30574; ({ const Value t60499[] = {listed({Value(x_30578), Value((0.75 + (0.12 * std::sin((e_30577 * 1.7)))))})}; invoke(t60498, NM(5), SITE(38227), t60499, uint32_t(1)); }); });
(void)({ const Value t60500 = u_30575; ({ const Value t60501[] = {listed({Value(x_30578), Value(0.0)})}; invoke(t60500, NM(5), SITE(38228), t60501, uint32_t(1)); }); });
}
} }
(void)({ const Value t60502 = P14_30572; ({ const Value t60503[] = {({ Arr* t60504 = array(2); spread(t60504, l_30574); spread(t60504, ({ const Value t60505 = u_30575; invoke(t60505, NM(160), SITE(38229), nullptr, uint32_t(0)); })); Value{t60504}; }), ({ const Value t60506[] = {listed({Value(232.0), Value(214.0), Value(186.0)})}; call(mat5_30569, undefined, t60506, uint32_t(1)); })}; invoke(t60502, NM(129), SITE(38230), t60503, uint32_t(2)); }); });
(void)({ const Value t60507 = P14_30572; ({ const Value t60508[] = {listed({l_30574}), ({ const Value t60509[] = {listed({Value(242.0), Value(236.0), Value(222.0)})}; call(mat5_30569, undefined, t60509, uint32_t(1)); }), Value(1.4)}; invoke(t60507, NM(372), SITE(38231), t60508, uint32_t(3)); }); });
{ double e_30579 = 0.0;
for (; (e_30579 < 19.0); (e_30579 = (e_30579 + 1.0))) {
{
double x_30580 = (6.0 + (134.0 * num(({ const Value t60511[] = {sd_30566, b_30565, Value((e_30579 + 9.0))}; call(G.hash_28, undefined, t60511, uint32_t(3)); })))); Value k_30581 = ({ const Value t60512[] = {sd_30566, b_30565, Value((e_30579 + 30.0))}; call(G.hash_28, undefined, t60512, uint32_t(3)); });
(void)({ double t60514 = (less(k_30581, Value(0.16), 0) ? 2.6 : (8.0 + (6.0 * num(k_30581)))); double t60515 = double(i32(num(add(Value((e_30579 * 5.0)), b_30565))) & i32(1023.0)); Value t60516 = ({ const Value t60513[] = {G.LEAF4_2987}; call(mat5_30569, undefined, t60513, uint32_t(1)); }); f3641(K_30564, P14_30572, Value(x_30580), Value(t60514), Value(t60515), t60516, (less(k_30581, Value(0.16), 0) ? TX(2181) : (less(k_30581, Value(0.7), 0) ? TX(2137) : TX(2138)))); });
}
} }
if (truthy(({ const Value t60517[] = {K_30564}; call(G.fair2_3000, undefined, t60517, uint32_t(1)); }))) {
{ double e_30582 = 0.0;
for (; (e_30582 < 14.0); (e_30582 = (e_30582 + 1.0))) {
{
double a2_30583 = ((X02_30567 + 8.0) + (128.0 * num(({ const Value t60519[] = {sd_30566, b_30565, Value((e_30582 + 50.0))}; call(G.hash_28, undefined, t60519, uint32_t(3)); })))); double v_30584 = (Jmod(({ double t60522 = ({ Value t60521 = get(K_30564, NM(90), SITE(38232)); (num(t60521) * num(add(Value(1.0), ({ const Value t60520[] = {Value(e_30582), b_30565}; call(G.hash_28, undefined, t60520, uint32_t(2)); })))); }); (t60522 + (40.0 * e_30582)); }), 60.0) - 30.0); double go4_30585 = Jmod(e_30582, 3.0);
(void)({ const Value t60523 = K_30564; ({ const Value t60524[] = {Value((a2_30583 + (truthy(go4_30585) ? (v_30584 * (truthy(double(i32(e_30582) & i32(1.0))) ? 1.0 : (-1.0))) : 0.0))), Value(60.5), ({ Obj* t60525 = object(6); copyInto(t60525, ({ const Value t60526 = K_30564; ({ const Value t60527[] = {Value(double(i32(({ double t60528 = (num(b_30565) * 9.0); (t60528 + e_30582); })) & i32(4095.0)))}; invoke(t60526, NM(466), SITE(38233), t60527, uint32_t(1)); }); })); t60525->put(NM(121), Value((truthy(double(i32(e_30582) & i32(1.0))) ? 1.0 : (-1.0)))); t60525->put(NM(93), (truthy(go4_30585) ? Value(({ Value t60529 = get(K_30564, NM(90), SITE(38234)); (num(t60529) * (4.0 + Jmod(e_30582, 3.0))); })) : ({ 0.0; undefined; }))); t60525->put(NM(94), (truthy(go4_30585) ? ({ 0.0; undefined; }) : TX(877))); t60525->put(NM(649), (truthy(go4_30585) ? ({ 0.0; undefined; }) : TX(1055))); t60525->put(NM(183), Value(((Jmod(e_30582, 4.0) == 0.0) ? 2.0 : 0.0))); Value{t60525}; })}; invoke(t60523, NM(312), SITE(38235), t60524, uint32_t(3)); }); });
}
} }
}
(void)({ const Value t60530 = P14_30572; ({ const Value t60531[] = {listed({listed({listed({Value(60.0), Value(0.0)}), listed({Value(60.0), Value(2.5)}), listed({Value(63.0), Value(2.5)}), listed({Value(63.0), Value(0.0)})}), listed({listed({Value(65.0), Value(0.0)}), listed({Value(65.0), Value(1.7)}), listed({Value(68.0), Value(1.7)}), listed({Value(68.0), Value(0.0)})})}), ({ const Value t60532[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_30569, undefined, t60532, uint32_t(1)); }), Value(1.6)}; invoke(t60530, NM(372), SITE(38236), t60531, uint32_t(3)); }); });
(void)({ const Value t60533 = P14_30572; ({ const Value t60534[] = {listed({listed({listed({Value(92.0), Value(0.0)}), listed({Value(92.0), Value(2.3)}), listed({Value(92.5), Value(2.3)})})}), ({ const Value t60535[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(mat5_30569, undefined, t60535, uint32_t(1)); }), Value(1.4)}; invoke(t60533, NM(372), SITE(38237), t60534, uint32_t(3)); }); });
(void)({ const Value t60536 = P14_30572; ({ const Value t60537[] = {Value(96.0), Value(0.9), Value(2.2), Value(1.5), ({ const Value t60538[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_30569, undefined, t60538, uint32_t(1)); })}; invoke(t60536, NM(259), SITE(38238), t60537, uint32_t(5)); }); });
(void)({ const Value t60539 = P14_30572; ({ const Value t60540[] = {listed({listed({listed({Value(97.1), Value(0.0)}), listed({Value(97.1), Value(0.9)})})}), get(P14_30572, NM(365), SITE(38239)), Value(1.2)}; invoke(t60539, NM(372), SITE(38240), t60540, uint32_t(3)); }); });
(void)({ const Value t60541 = P14_30572; ({ const Value t60542[] = {TX(2182), Value(97.1), Value(1.35), Value(0.7)}; invoke(t60541, NM(60), SITE(38241), t60542, uint32_t(4)); }); });
return undefined;
}
// function 98333
Value w3752(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_30773 = c.fn->held_()[0]; const double a2_30774 = num(c.fn->held_()[1]); const double h4_30784 = num(c.fn->held_()[2]); const double bh_30787 = num(c.fn->held_()[3]); const double w_30775 = num(c.fn->held_()[4]); const Value K_30772 = c.fn->held_()[5]; const double on13_30786 = num(c.fn->held_()[6]);  Value q2_30794 = c[0]; Value e_30795 = c[1]; 
return ({ const Value t61154 = P14_30773; ({ const Value t61155[] = {Value((a2_30774 - 0.1)), Value(((h4_30784 - 0.06) - ((num(add(e_30795, Value(1.0))) * bh_30787) / 3.0))), Value((w_30775 + 0.2)), Value(((bh_30787 / 3.0) + 0.02)), ({ const Value t61156[] = {K_30772, q2_30794, Value(on13_30786)}; call(G.lit3_1654, undefined, t61156, uint32_t(3)); }), Value(false)}; invoke(t61154, NM(259), SITE(38487), t61155, uint32_t(6)); }); });
}
// function 101266
Value w3824(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_31441 = c.fn->held_()[0]; const Value b_31442 = c.fn->held_()[1]; const Value n3_31443 = c.fn->held_()[2]; const Value yy_31440 = c.fn->held_()[3];  Value __31445 = c[0]; Value e_31446 = c[1]; 
return listed({({ const Value t63119[] = {a2_31441, b_31442, Value((num(e_31446) / (num(n3_31443) - 1.0)))}; call(G.mix_25, undefined, t63119, uint32_t(3)); }), yy_31440});
}
// a2 103113
double f3897(double q2_31812, double H5_31781, Value d_31782, double W6_31780, double i2_31809) { 
return (((q2_31812 >= 0.0) && (q2_31812 < H5_31781)) ? (num(element(d_31782, ((q2_31812 * W6_31780) + i2_31809))) / 255.0) : 0.0);
}
// card2 103351
Value f3935(double z_32039, double r_32040, double dir_32041, double X_32035, double Y_32036, Value V3_31884, Value len_31848, double tw_31852, double kE_31854, double S37_31842, double sideY_31851, double th_31853, double TT_31844) { 
Value a2_32042 = listed({Value((-X_32035)), Value(0.0), Value(z_32039)}); Value b_32043 = listed({Value(X_32035), Value(0.0), Value(z_32039)}); Value d_32044 = listed({Value(X_32035), Value(Y_32036), Value(z_32039)}); Value e_32045 = listed({Value((-X_32035)), Value(Y_32036), Value(z_32039)}); double m3_32046 = (truthy(r_32040) ? 2.0 : 1.0); Value n3_32048 = listed({Value(0.0), Value(0.0), Value(((dir_32041 > 0.0) ? (-1.0) : 1.0))});
for (Walk t64335(listed({a2_32042, b_32043, d_32044, a2_32042, d_32044, e_32045})); t64335.next();) { Value p_32050 = t64335.now();
(void)f3934(p_32050, f3936(p_32050, dir_32041, r_32040, tw_31852, kE_31854, S37_31842, sideY_31851, th_31853, TT_31844), Value(6.0), m3_32046, n3_32048, V3_31884, len_31848);
}
return undefined;
}
// function 106239
Value w4085(const Call& c) { Globals& G = *now_; (void)c;   const double o_32763 = num(c.fn->held_()[0]); const Value P14_32762 = c.fn->held_()[1];  const Value t65311 = listOf(c[0]); Value y_32765 = element(t65311, 0.0); Value r_32766 = element(t65311, 1.0); Value n3_32767 = element(t65311, 2.0); Value j_32768 = c[1]; 
{ double i_32769 = 0.0;
for (; less(Value(i_32769), n3_32767, 0); (i_32769 = (i_32769 + 1.0))) {
{
double h4_32770 = (Jmod((({ double t65313 = (i_32769 * 37.0); (t65313 + (num(j_32768) * 53.0)); }) + (o_32763 * 11.0)), 17.0) / 17.0); double w_32771 = (equal(n3_32767, Value(5.0)) ? 78.0 : 101.0);
(void)({ const Value t65314[] = {P14_32762, add(({ const Value t65315[] = {Value((-w_32771)), Value(w_32771), Value(({ double t65316 = i_32769; (t65316 / (num(n3_32767) - 1.0)); }))}; call(G.I_3202, undefined, t65315, uint32_t(3)); }), Value((3.0 * (h4_32770 - 0.5)))), add(y_32765, Value((4.0 * (h4_32770 - 0.5)))), Value((num(r_32766) * (0.84 + (0.2 * h4_32770)))), Value((({ double t65317 = i_32769; (t65317 + (num(j_32768) * 3.0)); }) + o_32763))}; call(G.LOG_3287, undefined, t65314, uint32_t(5)); });
}
} }
return undefined;
}
// ringed 123205
Value f4117(Value p_32991, double x_32992, double y_32993, double r_32994, double f3_32995, Value c2_32996, Value hot3_32997) { Globals& G = *now_; 
Value a2_32998 = ({ const Value t65979[] = {Value((-130.0))}; call(G.rad_3593, undefined, t65979, uint32_t(1)); }); Value b_32999 = ({ const Value t65980[] = {Value(130.0)}; call(G.rad_3593, undefined, t65980, uint32_t(1)); }); Value q2_33000 = ({ const Value t65981[] = {({ const Value t65982[] = {Value((-130.0)), Value(130.0), ({ const Value t65983[] = {Value(f3_32995)}; call(G.clamp11_3591, undefined, t65983, uint32_t(1)); })}; call(G.mix8_3592, undefined, t65982, uint32_t(3)); })}; call(G.rad_3593, undefined, t65981, uint32_t(1)); });
(void)({ const Value t65984 = p_32991; ({ const Value t65985[] = {Value(x_32992), Value(y_32993), Value((r_32994 - 0.35)), Value(0.55), TX(2368), a2_32998, b_32999}; invoke(t65984, NM(450), SITE(40894), t65985, uint32_t(7)); }); });
if ((f3_32995 > 0.003)) {
(void)({ const Value t65986 = p_32991; ({ const Value t65987[] = {Value(x_32992), Value(y_32993), Value((r_32994 - 0.35)), Value(0.55), c2_32996, a2_32998, q2_33000}; invoke(t65986, NM(450), SITE(40895), t65987, uint32_t(7)); }); });
}
double C3_33001 = std::cos(num(q2_33000)); double s2_33002 = std::sin(num(q2_33000));
(void)({ const Value t65988 = p_32991; ({ const Value t65989[] = {hot3_32997, Value(0.5), Value((x_32992 + (C3_33001 * (r_32994 - 1.7)))), Value((y_32993 + (s2_33002 * (r_32994 - 1.7)))), Value((x_32992 + (C3_33001 * r_32994))), Value((y_32993 + (s2_33002 * r_32994)))}; invoke(t65988, NM(92), SITE(40896), t65989, uint32_t(6)); }); });
return undefined;
}
// bag 130779
Value w4186(const Call& c) { Globals& G = *now_; (void)c;     Value x_33530 = c[0]; Value w_33531 = c[1]; const Value t67233 = c[2]; needObject(t67233); Value k_33532 = get(t67233, NM(88), SITE(41549)); Value X_33533 = get(t67233, NM(300), SITE(41550)); Value Y_33534 = get(t67233, NM(367), SITE(41551)); Value light4_33535 = get(t67233, NM(77), SITE(41552)); 
if ((((!less(get(get(w_33531, NM(127), SITE(41553)), NM(510), SITE(41554)), Value(1993.0), 3) || !equal(get(get(w_33531, NM(127), SITE(41555)), NM(9), SITE(41556)), TX(2311))) || !equal(get(w_33531, NM(9), SITE(41557)), TX(2523))) || less(({ Value t67235; t67235 = ({ const Value t67236 = get(w_33531, NM(1060), SITE(41558)); if (t67236.none()) goto L67234; get(t67236, NM(1739), SITE(41559)); }); L67234: t67235; }), Value(25.0), 0))) {
return undefined;
}
double u_33536 = (num(get(w_33531, NM(89), SITE(41560))) - 0.015);
if ((u_33536 < 0.0)) {
return undefined;
}
Value f3_33537 = ((u_33536 < 0.035) ? ({ const Value t67237[] = {Value((u_33536 / 0.035))}; call(G.ease10_3884, undefined, t67237, uint32_t(1)); }) : ({ const Value t67238[] = {Value(1.0), Value(0.42), ({ const Value t67239[] = {Value(((u_33536 - 0.1) / 1.1))}; call(G.ease10_3884, undefined, t67239, uint32_t(1)); })}; call(G.mix14_3883, undefined, t67238, uint32_t(3)); })); double R3_33538 = ((33.0 * num(k_33532)) * std::sqrt(num(f3_33537))); Value sag_33539 = ({ const Value t67240[] = {Value(((u_33536 - 0.12) / 1.2))}; call(G.ease10_3884, undefined, t67240, uint32_t(1)); }); Value c2_33540 = ({ const Value t67241 = light4_33535; ({ const Value t67242[] = {listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t67241, NM(393), SITE(41561), t67242, uint32_t(1)); }); }); Value d_33541 = ({ const Value t67243 = light4_33535; ({ const Value t67244[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t67243, NM(393), SITE(41562), t67244, uint32_t(1)); }); }); double rx_33542 = (R3_33538 * (1.0 + (0.06 * num(sag_33539)))); double ry_33543 = (R3_33538 * (1.0 - (0.38 * num(sag_33539)))); Value cy_33544 = add(Y_33534, Value(((13.0 * num(k_33532)) * num(sag_33539))));
if ((R3_33538 < 2.0)) {
return undefined;
}
(void)({ const Value t67245 = x_33530; invoke(t67245, NM(54), SITE(41563), nullptr, uint32_t(0)); });
(void)({ const Value t67246 = x_33530; invoke(t67246, NM(148), SITE(41564), nullptr, uint32_t(0)); });
double N8_33545 = 26.0;
{ double i_33547 = 0.0;
for (; (i_33547 <= N8_33545); (i_33547 = (i_33547 + 1.0))) {
{
double a2_33548 = ({ double t67248 = (i_33547 / N8_33545); (t67248 * G.TAU61_3885); }); double q2_33549 = (1.0 + (num(sag_33539) * ((0.05 * std::sin(((a2_33548 * 5.0) + (num(element(get(w_33531, NM(296), SITE(41565)), 1.0)) * 6.0)))) + (0.035 * std::sin(((a2_33548 * 9.0) + 2.0))))));
(void)({ const Value t67249 = x_33530; const Value t67250 = element(t67249, (truthy(i_33547) ? TX(56) : TX(57))); ({ const Value t67251[] = {add(X_33533, Value(((std::cos(a2_33548) * rx_33542) * q2_33549))), add(cy_33544, Value(((std::sin(a2_33548) * ry_33543) * q2_33549)))}; call(t67250, t67249, t67251, uint32_t(2)); }); });
}
} }
(void)({ const Value t67252 = x_33530; invoke(t67252, NM(158), SITE(41566), nullptr, uint32_t(0)); });
Value g_33546 = ({ const Value t67253 = x_33530; ({ const Value t67254[] = {Value((num(X_33533) - (R3_33538 * 0.25))), Value((num(cy_33544) - (ry_33543 * 0.3))), Value((R3_33538 * 0.1)), X_33533, cy_33544, Value((R3_33538 * 1.12))}; invoke(t67253, NM(282), SITE(41567), t67254, uint32_t(6)); }); });
(void)({ const Value t67255 = g_33546; ({ const Value t67256[] = {Value(0.0), ({ const Value t67257[] = {({ const Value t67258 = c2_33540; ({ const Value t67259[] = {Value(function(w4187, "", 1, {}, 2))}; invoke(t67258, NM(41), SITE(41568), t67259, uint32_t(1)); }); })}; call(G.css7_3893, undefined, t67257, uint32_t(1)); })}; invoke(t67255, NM(68), SITE(41569), t67256, uint32_t(2)); }); });
(void)({ const Value t67260 = g_33546; ({ const Value t67261[] = {Value(0.6), ({ const Value t67262[] = {({ const Value t67263 = c2_33540; ({ const Value t67264[] = {Value(function(w4188, "", 1, {}, 2))}; invoke(t67263, NM(41), SITE(41570), t67264, uint32_t(1)); }); })}; call(G.css7_3893, undefined, t67262, uint32_t(1)); })}; invoke(t67260, NM(68), SITE(41571), t67261, uint32_t(2)); }); });
(void)({ const Value t67265 = g_33546; ({ const Value t67266[] = {Value(1.0), ({ const Value t67267[] = {({ const Value t67268 = d_33541; ({ const Value t67269[] = {Value(function(w4189, "", 1, {}, 2))}; invoke(t67268, NM(41), SITE(41572), t67269, uint32_t(1)); }); })}; call(G.css7_3893, undefined, t67267, uint32_t(1)); })}; invoke(t67265, NM(68), SITE(41573), t67266, uint32_t(2)); }); });
(void)({ const Value t67270 = g_33546; set(x_33530, NM(49), t67270, SITE(41574)); t67270; });
(void)({ const Value t67271 = x_33530; invoke(t67271, NM(74), SITE(41575), nullptr, uint32_t(0)); });
(void)({ const Value t67272 = TX(2527); set(x_33530, NM(146), t67272, SITE(41576)); t67272; });
(void)({ const double t67273 = Jmax(1.0, (0.2 * num(k_33532))); set(x_33530, NM(147), Value(t67273), SITE(41577)); t67273; });
(void)({ const Value t67274 = x_33530; invoke(t67274, NM(150), SITE(41578), nullptr, uint32_t(0)); });
(void)({ const Value t67275 = x_33530; invoke(t67275, NM(414), SITE(41579), nullptr, uint32_t(0)); });
(void)({ const Value t67279 = ({ const Value t67276[] = {({ const Value t67277 = d_33541; ({ const Value t67278[] = {Value(function(w4190, "", 1, {}, 2))}; invoke(t67277, NM(41), SITE(41580), t67278, uint32_t(1)); }); }), Value(0.55)}; call(G.css7_3893, undefined, t67276, uint32_t(2)); }); set(x_33530, NM(146), t67279, SITE(41581)); t67279; });
(void)({ const double t67280 = Jmax(0.7, (0.16 * num(k_33532))); set(x_33530, NM(147), Value(t67280), SITE(41582)); t67280; });
(void)({ const Value t67281 = x_33530; invoke(t67281, NM(148), SITE(41583), nullptr, uint32_t(0)); });
(void)({ const Value t67282 = x_33530; ({ const Value t67283[] = {X_33533, cy_33544, Value((rx_33542 * 0.78)), Value((ry_33543 * 0.78)), Value(0.0), Value(0.0), Value(G.TAU61_3885)}; invoke(t67282, NM(170), SITE(41584), t67283, uint32_t(7)); }); });
{ double i_33554 = 0.0;
for (; (i_33554 < 8.0); (i_33554 = (i_33554 + 1.0))) {
{
double a2_33555 = (({ double t67285 = (i_33554 / 8.0); (t67285 * G.TAU61_3885); }) + 0.3); double r_33556 = (0.3 + (0.25 * num(({ const Value t67286[] = {Value((i_33554 + 4.0))}; call(G.rand_3888, undefined, t67286, uint32_t(1)); }))));
(void)({ const Value t67287 = x_33530; ({ const Value t67288[] = {add(X_33533, Value(((std::cos(a2_33555) * rx_33542) * 0.96))), add(cy_33544, Value(((std::sin(a2_33555) * ry_33543) * 0.96)))}; invoke(t67287, NM(149), SITE(41585), t67288, uint32_t(2)); }); });
(void)({ const Value t67289 = x_33530; ({ const Value t67290[] = {add(X_33533, Value(((std::cos((a2_33555 + 0.12)) * rx_33542) * 0.7))), add(cy_33544, Value(((std::sin((a2_33555 + 0.12)) * ry_33543) * 0.7))), add(X_33533, Value(((std::cos(a2_33555) * rx_33542) * num(({ const Value t67291[] = {Value(0.86), Value(r_33556), sag_33539}; call(G.mix14_3883, undefined, t67291, uint32_t(3)); }))))), add(cy_33544, Value(((std::sin(a2_33555) * ry_33543) * num(({ const Value t67292[] = {Value(0.86), Value(r_33556), sag_33539}; call(G.mix14_3883, undefined, t67292, uint32_t(3)); })))))}; invoke(t67289, NM(157), SITE(41586), t67290, uint32_t(4)); }); });
}
} }
(void)({ const Value t67293 = x_33530; invoke(t67293, NM(150), SITE(41587), nullptr, uint32_t(0)); });
(void)({ const Value t67294 = x_33530; invoke(t67294, NM(61), SITE(41588), nullptr, uint32_t(0)); });
return undefined;
}
// voice 132103
Value f4219(Value car3_33678, Value opt_33679, Value launch_33680, Value pos_33681, Value finish2_33682) { Globals& G = *now_; 
double n3_33683 = ((num(lengthOf(pos_33681, SITE(41738))) - 1.0) * 2.0); Value rpm_33684 = Value(array()); Value gas_33685 = Value(array()); double K_33686 = (30.0 / M_PI); Value start3_33687 = ({ Value t67541 = get(car3_33678, NM(1748), SITE(41739)); add(t67541, Value((num(launch_33680) * ({ Value t67540 = get(car3_33678, NM(1749), SITE(41740)); (num(t67540) - num(get(car3_33678, NM(1748), SITE(41741)))); })))); });
double g_33688 = 0.0; double swap3_33689 = 0.0; double from3_33690 = 0.0;

{ double k_33693 = 0.0;
for (; (k_33693 <= n3_33683); (k_33693 = (k_33693 + 1.0))) {
{
double v_33694 = Jmax(0.0, f4220(k_33693, pos_33681)); Value gone2_33695 = ({ const Value t67543[] = {pos_33681, Value((k_33693 / 2.0))}; call(G.at8_3941, undefined, t67543, uint32_t(2)); }); bool past_33696 = less(gone2_33695, finish2_33682, 3);
double r_33697 = ((v_33694 * num(({ Value t67544 = get(car3_33678, NM(1750), SITE(41742)); element(t67544, g_33688); }))) * K_33686);
if ((((!past_33696 && ({ double t67545 = g_33688; (t67545 < (num(lengthOf(get(car3_33678, NM(1750), SITE(41743)), SITE(41744))) - 1.0)); })) && ({ double t67547 = r_33697; less(Value(t67547), ({ const Value t67546 = element(opt_33679, g_33688); truthy(t67546) ? t67546 : Value((num(get(car3_33678, NM(1749), SITE(41745))) * 0.97)); }), 1); })) && !truthy(swap3_33689))) {
{
(void)(from3_33690 = r_33697);
(g_33688 = (g_33688 + 1.0));
(void)(swap3_33689 = Jmax(2.0, Jround((num(add(get(car3_33678, NM(369), SITE(41746)), Value(0.1))) * 20.0))));
(void)(r_33697 = ((v_33694 * num(({ Value t67548 = get(car3_33678, NM(1750), SITE(41747)); element(t67548, g_33688); }))) * K_33686));
}
}
if (((past_33696 && (g_33688 > 0.0)) && ({ double t67549 = r_33697; (t67549 < (num(get(car3_33678, NM(1749), SITE(41748))) * 0.35)); }))) {
{
(g_33688 = (g_33688 - 1.0));
(void)(r_33697 = ((v_33694 * num(({ Value t67550 = get(car3_33678, NM(1750), SITE(41749)); element(t67550, g_33688); }))) * K_33686));
}
}
if (truthy(swap3_33689)) {
{
double left_33698 = ({ double t67551 = swap3_33689; (t67551 / Jmax(2.0, Jround((num(add(get(car3_33678, NM(369), SITE(41750)), Value(0.1))) * 20.0)))); });
(void)(r_33697 = ({ double t67553 = r_33697; (t67553 + ((({ double t67552 = from3_33690; (t67552 - r_33697); }) * left_33698) * 0.8)); }));
(swap3_33689 = (swap3_33689 - 1.0));
(void)({ const Value t67554 = gas_33685; ({ const Value t67555[] = {Value(0.05)}; invoke(t67554, NM(5), SITE(41751), t67555, uint32_t(1)); }); });
}
} else {
(void)({ const Value t67556 = gas_33685; ({ const Value t67557[] = {Value((past_33696 ? 0.0 : 1.0))}; invoke(t67556, NM(5), SITE(41752), t67557, uint32_t(1)); }); });
}
if (((g_33688 == 0.0) && !past_33696)) {
(void)(r_33697 = ({ double t67558 = r_33697; Jmax(t67558, (num(start3_33687) * Jmax(0.8, (1.0 - (k_33693 * 0.01))))); }));
}
(void)({ const Value t67559 = rpm_33684; ({ const Value t67560[] = {Value(({ Value t67561 = get(car3_33678, NM(1748), SITE(41753)); Jmax(num(t67561), r_33697); }))}; invoke(t67559, NM(5), SITE(41754), t67560, uint32_t(1)); }); });
}
} }
return made(SHAPE(612), {rpm_33684, gas_33685});
}
// much2 135472
Value f4229(Value k_33743, Value said_33722) { 
return lengthOf(({ const Value t67632 = said_33722; ({ const Value t67633[] = {Value(function(w4230, "", 1, {k_33743}, 2))}; invoke(t67632, NM(4), SITE(41798), t67633, uint32_t(1)); }); }), SITE(41799));
}
// function 135472
Value w4230(const Call& c) { (void)c;   const Value k_33743 = c.fn->held_()[0];  Value q2_33744 = c[0]; 
return Value(equal(q2_33744, k_33743));
}
// turned2 138523
double f4240(Value beta_33789, Value gamma_33790, Value angle_33791) { Globals& G = *now_; 
double b_33792 = (num(beta_33789) * G.RAD11_4093); double g_33793 = (num(gamma_33790) * G.RAD11_4093); double x_33794 = (std::cos(b_33792) * std::sin(g_33793)); double y_33795 = (-std::sin(b_33792)); double a2_33796 = (num(angle_33791) * G.RAD11_4093);
return (std::asin(Jmax((-1.0), Jmin(1.0, ((x_33794 * std::cos(a2_33796)) - (y_33795 * std::sin(a2_33796)))))) / G.RAD11_4093);
}
// next3 139055
Value f4297(Value c2_34069) { Globals& G = *now_; 
return ({ const Value t68283 = get(({ Value t68282 = G.KITS_158; element(t68282, get(get(c2_34069, NM(564), SITE(42536)), NM(88), SITE(42537))); }), NM(719), SITE(42538)); ({ const Value t68284[] = {Value(function(w4298, "", 1, {c2_34069}, 2))}; invoke(t68283, NM(469), SITE(42539), t68284, uint32_t(1)); }); });
}
// function 139281
Value w4340(const Call& c) { (void)c;   const Value e_34174 = c.fn->held_()[0];  Value x_34177 = c[0]; 
return Value(!equal(x_34177, e_34174));
}
// ok 139343
Value w4350(const Call& c) { (void)c;      
return Value(true);
}
// pcar 140069
Value w4417(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_34389 = c.fn->held_()[0];   
return glue({({ const Value t69271[] = {({ const Value t69272[] = {get(get(get(q2_34389, NM(330), SITE(43367)), NM(907), SITE(43368)), NM(302), SITE(43369))}; call(G.a_4148, undefined, t69272, uint32_t(1)); })}; call(G.cap2_4188, undefined, t69271, uint32_t(1)); }), TX(2677), get(({ Value t69273 = G.CARS3_4135; element(t69273, get(get(get(q2_34389, NM(330), SITE(43370)), NM(907), SITE(43371)), NM(302), SITE(43372))); }), NM(510), SITE(43373)), TX(2857), ({ const Value t69274[] = {get(get(q2_34389, NM(330), SITE(43374)), NM(631), SITE(43375))}; call(G.money_4124, undefined, t69274, uint32_t(1)); }), TX(2858)});
}
// function 140388
Value w4454(const Call& c) { Globals& G = *now_; (void)c;   const Value seen2_34539 = c.fn->held_()[0]; const Value s2_34538 = c.fn->held_()[1];  Value k2_34545 = c[0]; 
return ({ const bool t69783 = (!truthy(get(element(G.SITS2_4274, k2_34545), NM(527), SITE(43824))) && !truthy(({ const Value t69779 = seen2_34539; ({ const Value t69780[] = {k2_34545}; invoke(t69779, NM(401), SITE(43825), t69780, uint32_t(1)); }); }))); !t69783 ? Value(t69783) : ({ const Value t69781 = element(G.SITS2_4274, k2_34545); ({ const Value t69782[] = {s2_34538}; invoke(t69781, NM(1228), SITE(43826), t69782, uint32_t(1)); }); }); });
}
// nextRound 141486
Value f4490(Value s2_34657) { Globals& G = *now_; 
Value e_34658 = get(s2_34657, NM(1899), SITE(44277));
if (truthy(({ const Value t70260 = ({ const Value t70259 = get(e_34658, NM(40), SITE(44278)); !truthy(t70259) ? t70259 : Value(!equal(get(e_34658, NM(9), SITE(44279)), TX(3020))); }); !truthy(t70260) ? t70260 : Value(!equal(get(e_34658, NM(9), SITE(44280)), TX(2934))); }))) {
{
(void)({ const Value t70261 = f4495(s2_34657, e_34658, (truthy(get(e_34658, NM(1977), SITE(44282))) ? get(e_34658, NM(1967), SITE(44281)) : TX(2701))); set(e_34658, NM(1969), t70261, SITE(44283)); t70261; });
if (truthy(get(e_34658, NM(1977), SITE(44284)))) {
{
Value k2_34660 = ({ const Value t70267 = ({ const Value t70265 = ({ const Value t70262[] = {s2_34657, ({ const Value t70263 = get(e_34658, NM(1969), SITE(44285)); ({ const Value t70264[] = {Value(function(w4491, "", 2, {}, 2))}; invoke(t70263, NM(41), SITE(44286), t70264, uint32_t(1)); }); })}; call(G.shuffle_4132, undefined, t70262, uint32_t(2)); }); ({ const Value t70266[] = {Value(function(w4492, "", 2, {e_34658}, 2))}; invoke(t70265, NM(21), SITE(44287), t70266, uint32_t(1)); }); }); ({ const Value t70268[] = {Value(function(w4493, "", 1, {e_34658}, 2))}; invoke(t70267, NM(4), SITE(44288), t70268, uint32_t(1)); }); }); Value at11_34661 = ({ const Value t70271 = ({ const Value t70269 = k2_34660; ({ const Value t70270[] = {Value(function(w4494, "", 1, {e_34658}, 2))}; invoke(t70269, NM(469), SITE(44289), t70270, uint32_t(1)); }); }); !t70271.none() ? t70271 : element(k2_34660, 0.0); });
(void)({ const Value t70272 = TX(2701); put(get(e_34658, NM(1969), SITE(44290)), at11_34661, t70272); t70272; });
(void)({ const bool t70273 = false; set(e_34658, NM(1977), Value(t70273), SITE(44291)); t70273; });
}
}
}
}
({ const Value t70274 = e_34658; const Value t70276 = get(t70274, NM(40), SITE(44292)); const double t70277 = (num(t70276) + 1.0); set(t70274, NM(40), Value(t70277), SITE(44293)); t70277; });
Value k_34659 = ({ const Value t70278 = get(e_34658, NM(1969), SITE(44294)); ({ const Value t70279[] = {TX(2701)}; invoke(t70278, NM(471), SITE(44295), t70279, uint32_t(1)); }); });
if (!equal(get(e_34658, NM(9), SITE(44296)), TX(3020))) {
(void)({ const Value t70282 = ({ const Value t70281 = ({ Value t70280 = get(e_34658, NM(1969), SITE(44297)); element(t70280, double(i32(num(k_34659)) ^ i32(1.0))); }); !t70281.none() ? t70281 : null; }); set(e_34658, NM(1967), t70282, SITE(44298)); t70282; });
}
(void)({ const Value t70283 = TX(3061); set(e_34658, NM(1622), t70283, SITE(44299)); t70283; });
(void)({ const Value t70284 = TX(26); set(e_34658, NM(997), t70284, SITE(44300)); t70284; });
(void)({ const Value t70285 = null; set(e_34658, NM(1791), t70285, SITE(44301)); t70285; });
(void)({ const Value t70289 = ({ const Value t70288 = ({ const Value t70287 = ({ const Value t70286 = null; set(e_34658, NM(1915), t70286, SITE(44302)); t70286; }); set(e_34658, NM(1978), t70287, SITE(44303)); t70287; }); set(e_34658, NM(1979), t70288, SITE(44304)); t70288; }); set(e_34658, NM(1980), t70289, SITE(44305)); t70289; });
(void)({ const Value t70290 = (truthy(get(e_34658, NM(1967), SITE(44306))) ? f4496(s2_34657, e_34658, undefined) : null); set(e_34658, NM(1968), t70290, SITE(44307)); t70290; });
return undefined;
}
// go4 141538
Value f4498(Value id_34690, Value e_34686, Value s2_34685) { Globals& G = *now_; 
Value f3_34691 = ({ const Value t70333[] = {e_34686, id_34690}; call(G.fieldOf_4308, undefined, t70333, uint32_t(2)); }); Value p_34692 = ({ const Value t70334[] = {s2_34685, id_34690}; call(G.person5_4222, undefined, t70334, uint32_t(2)); });
return ({ const Value t70335[] = {s2_34685, id_34690, get(e_34686, NM(1308), SITE(44358)), made(SHAPE(709), {({ const Value t70336 = get(e_34686, NM(1920), SITE(44359)); !truthy(t70336) ? t70336 : Value(!truthy(get(e_34686, NM(59), SITE(44360)))); }), Value((truthy(f3_34691) ? ({ double t70343 = ({ Value t70339 = ({ Value t70338 = get(({ Value t70337 = G.T3_4140; element(t70337, get(f3_34691, NM(302), SITE(44361))); }), NM(1774), SITE(44362)); element(t70338, get(e_34686, NM(1308), SITE(44363))); }); (num(t70339) * num(get(f3_34691, NM(88), SITE(44364)))); }); (t70343 / ({ Value t70342 = ({ Value t70341 = get(({ Value t70340 = G.T3_4140; element(t70340, get(p_34692, NM(302), SITE(44365))); }), NM(1774), SITE(44366)); element(t70341, get(e_34686, NM(1308), SITE(44367))); }); (num(t70342) * num(get(p_34692, NM(829), SITE(44368)))); })); }) : 1.0))})}; call(G.theirRun_5961, undefined, t70335, uint32_t(4)); });
}
// function 142240
Value w4571(const Call& c) { (void)c;     Value x_34950 = c[0]; 
return get(x_34950, NM(829), SITE(45680));
}
// function 142254
Value w4588(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34921 = c.fn->held_()[0];  Value c2_34973 = c[0]; 
return ({ const Value t71608[] = {s2_34921, ({ Obj* t71609 = object(1); copyInto(t71609, c2_34973); Value{t71609}; })}; call(G.guard_4335, undefined, t71608, uint32_t(2)); });
}
// function 143180
Value w4626(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_35150 = c.fn->held_()[0];  Value p2_35191 = c[0]; 
return ({ const Value t72124[] = {p2_35191, made(SHAPE(749), {Value(equal(get(s2_35150, NM(2030), SITE(46038)), TX(674)))})}; call(G.pegboard_3737, undefined, t72124, uint32_t(2)); });
}
// boots 144108
Value f4706(Value c2_35440, Value what_35441) { Globals& G = *now_; 
const Value t72648 = c2_35440; needObject(t72648); Value G14_35442 = get(t72648, NM(540), SITE(46397)); Value X_35443 = ({ const Value t72649[] = {get(G14_35442, NM(259), SITE(46398)), Value((num(get(G14_35442, NM(127), SITE(46399))) - 1.1)), add(get(G14_35442, NM(127), SITE(46400)), Value(1.1))}; call(G.clamp33_4401, undefined, t72649, uint32_t(3)); }); bool clu_35444 = equal(what_35441, TX(2548)); Value mx_35445 = add(X_35443, Value(0.98));
return made(SHAPE(762), {what_35441, listed({add(X_35443, Value(0.3)), Value(0.8), Value(1.9)}), Value(4.9), listed({Value(1.2), Value(3.9)}), listed({Value(1.15), Value(3.75)}), listed({listed({Value(1.9), ({ const Value t72650 = get(c2_35440, NM(1330), SITE(46401)); truthy(t72650) ? t72650 : get(c2_35440, NM(886), SITE(46402)); }), what_35441})}), ({ Arr* t72651 = array(2); spread(t72651, ({ const Value t72652[] = {({ const Value t72653[] = {Value(0.05), Value(1.1)}; call(G.backs2_4392, undefined, t72653, uint32_t(2)); }), TX(3642), Value((-2.0))}; call(G.cue_4396, undefined, t72652, uint32_t(3)); })); spread(t72651, ({ const Value t72654[] = {({ const Value t72655[] = {Value(3.8), Value(4.9)}; call(G.backs2_4392, undefined, t72655, uint32_t(2)); }), TX(3642), Value((-2.0))}; call(G.cue_4396, undefined, t72654, uint32_t(3)); })); Value{t72651}; }), Value(function(w4707, "at", 1, {X_35443, c2_35440, mx_35445, G14_35442, Value(clu_35444)}, 0))});
}
// function 144618
Value w4767(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_35550 = c.fn->held_()[0];  Value p2_35651 = c[0]; 
return ({ const Value t73153[] = {p2_35651, made(SHAPE(772), {get(s2_35550, NM(1718), SITE(46655))})}; call(G.under7_4444, undefined, t73153, uint32_t(2)); });
}
// function 145509
Value w4842(const Call& c) { Globals& G = *now_; (void)c;     Value p3_35926 = c[0]; 
return ({ const Value t73893[] = {p3_35926}; call(G.silencer_3726, undefined, t73893, uint32_t(1)); });
}
// function 145571
Value w4849(const Call& c) { Globals& G = *now_; (void)c;   const Value dim6_35837 = c.fn->held_()[0];  Value p2_35945 = c[0]; 
(void)({ const Value t74010 = p2_35945; ({ const Value t74011[] = {Value(0.26), Value(0.32), Value(0.5)}; invoke(t74010, NM(82), SITE(47085), t74011, uint32_t(3)); }); });
(void)({ const Value t74012 = p2_35945; ({ const Value t74013[] = {Value(0.0), Value(0.0), Value(0.52), Value(0.3), ({ const Value t74014[] = {TX(3876)}; call(dim6_35837, undefined, t74014, uint32_t(1)); }), G.INK12_4485, Value(0.03)}; invoke(t74012, NM(313), SITE(47086), t74013, uint32_t(7)); }); });
(void)({ const Value t74015 = p2_35945; ({ const Value t74016[] = {Value((-0.02)), Value(0.28), Value(0.56), Value(0.1), ({ const Value t74017[] = {TX(3877)}; call(dim6_35837, undefined, t74017, uint32_t(1)); }), G.INK12_4485, Value(0.02)}; invoke(t74015, NM(313), SITE(47087), t74016, uint32_t(7)); }); });
(void)({ const Value t74018 = p2_35945; ({ const Value t74019[] = {TX(3878), Value(0.26), Value(0.1), Value(0.07), ({ const Value t74020[] = {TX(3877)}; call(dim6_35837, undefined, t74020, uint32_t(1)); })}; invoke(t74018, NM(89), SITE(47088), t74019, uint32_t(5)); }); });
return undefined;
}
// function 147977
Value w5121(const Call& c) { Globals& G = *now_; (void)c;     Value v_36762 = c[0]; 
return Value(double(i32(num(({ const Value t75935[] = {v_36762, Value(255.0), Value(0.55)}; call(G.mix25_4598, undefined, t75935, uint32_t(3)); }))) | i32(0.0)));
}
// room5 148028
Value w5131(const Call& c) { Globals& G = *now_; (void)c;     Value x_36815 = c[0]; Value V3_36816 = c[1]; Value X_36817 = c[2]; Value w_36818 = c[3]; Value h4_36819 = c[4]; const Value t76018 = c[5]; needObject(t76018); Value G14_36820 = get(t76018, NM(540), SITE(48324)); Value high4_36821 = get(t76018, NM(543), SITE(48325)); Value wx_36822 = get(t76018, NM(2107), SITE(48326)); Value host4_36823 = get(t76018, NM(2052), SITE(48327)); Value t_36824 = get(t76018, NM(89), SITE(48328)); Value L2_36825 = get(t76018, NM(494), SITE(48329)); 
Value k_36826 = get(V3_36816, NM(88), SITE(48330)); Value y_36827 = get(V3_36816, NM(33), SITE(48331)); Value p_36828 = ({ const Value t76019[] = {x_36815, k_36826}; construct(G.Pen4_3702, t76019, uint32_t(2)); }); double l_36829 = (((-num(get(V3_36816, NM(1036), SITE(48332)))) / num(k_36826)) - 0.1); double r_36830 = ((l_36829 + (num(w_36818) / num(k_36826))) + 0.2); double W6_36831 = (r_36830 - l_36829);
(void)({ const Value t76020 = TX(100); set(x_36815, NM(49), t76020, SITE(48333)); t76020; });
(void)({ const Value t76021 = x_36815; ({ const Value t76022[] = {Value(0.0), Value(0.0), w_36818, h4_36819}; invoke(t76021, NM(73), SITE(48334), t76022, uint32_t(4)); }); });
(void)({ const Value t76023 = p_36828; ({ const Value t76024[] = {({ const Value t76025[] = {Value(0.0)}; call(X_36817, undefined, t76025, uint32_t(1)); }), y_36827, Value(function(w5132, "", 1, {Value(l_36829), Value(W6_36831), high4_36821, Value(r_36830), V3_36816, G14_36820, k_36826, wx_36822}, 2))}; invoke(t76023, NM(6), SITE(48335), t76024, uint32_t(3)); }); });
(void)({ const Value t76026 = x_36815; invoke(t76026, NM(54), SITE(48336), nullptr, uint32_t(0)); });
(void)({ const Value t76027 = x_36815; invoke(t76027, NM(148), SITE(48337), nullptr, uint32_t(0)); });
(void)({ const Value t76028 = x_36815; ({ const Value t76029[] = {({ const Value t76030[] = {wx_36822}; call(X_36817, undefined, t76030, uint32_t(1)); }), Value((num(y_36827) - (1.94 * num(k_36826)))), Value((0.8 * num(k_36826))), Value((0.82 * num(k_36826)))}; invoke(t76028, NM(391), SITE(48338), t76029, uint32_t(4)); }); });
(void)({ const Value t76031 = x_36815; invoke(t76031, NM(414), SITE(48339), nullptr, uint32_t(0)); });
if (truthy(L2_36825)) {
(void)({ Value t76034 = ({ const Value t76032[] = {get(host4_36823, NM(0), SITE(48340))}; call(X_36817, undefined, t76032, uint32_t(1)); }); f33(x_36815, t76034, y_36827, k_36826, ({ Obj* t76033 = object(6); copyInto(t76033, L2_36825); copyInto(t76033, host4_36823); t76033->put(NM(0), ({ 0.0; undefined; })); t76033->put(NM(494), ({ 0.0; undefined; })); t76033->put(NM(90), t_36824); t76033->put(NM(89), t_36824); Value{t76033}; })); });
}
(void)({ const Value t76035 = TX(4194); set(x_36815, NM(49), t76035, SITE(48341)); t76035; });
(void)({ const Value t76036 = x_36815; invoke(t76036, NM(148), SITE(48342), nullptr, uint32_t(0)); });
(void)({ const Value t76037 = x_36815; ({ const Value t76038[] = {({ const Value t76039[] = {add(wx_36822, Value(0.1))}; call(X_36817, undefined, t76039, uint32_t(1)); }), Value((num(y_36827) - (1.12 * num(k_36826))))}; invoke(t76037, NM(149), SITE(48343), t76038, uint32_t(2)); }); });
(void)({ const Value t76040 = x_36815; ({ const Value t76041[] = {({ const Value t76042[] = {add(wx_36822, Value(0.42))}; call(X_36817, undefined, t76042, uint32_t(1)); }), Value((num(y_36827) - (1.94 * num(k_36826))))}; invoke(t76040, NM(62), SITE(48344), t76041, uint32_t(2)); }); });
(void)({ const Value t76043 = x_36815; ({ const Value t76044[] = {({ const Value t76045[] = {add(wx_36822, Value(0.6))}; call(X_36817, undefined, t76045, uint32_t(1)); }), Value((num(y_36827) - (1.94 * num(k_36826))))}; invoke(t76043, NM(62), SITE(48345), t76044, uint32_t(2)); }); });
(void)({ const Value t76046 = x_36815; ({ const Value t76047[] = {({ const Value t76048[] = {add(wx_36822, Value(0.28))}; call(X_36817, undefined, t76048, uint32_t(1)); }), Value((num(y_36827) - (1.12 * num(k_36826))))}; invoke(t76046, NM(62), SITE(48346), t76047, uint32_t(2)); }); });
(void)({ const Value t76049 = x_36815; invoke(t76049, NM(74), SITE(48347), nullptr, uint32_t(0)); });
(void)({ const Value t76050 = x_36815; invoke(t76050, NM(61), SITE(48348), nullptr, uint32_t(0)); });
(void)({ const Value t76051 = p_36828; ({ const Value t76052[] = {({ const Value t76053[] = {Value(0.0)}; call(X_36817, undefined, t76053, uint32_t(1)); }), y_36827, Value(function(w5134, "", 1, {wx_36822, h4_36819, y_36827, k_36826, Value(l_36829), Value(W6_36831), Value(r_36830), t_36824}, 2))}; invoke(t76051, NM(6), SITE(48349), t76052, uint32_t(3)); }); });
return undefined;
}
// at 150969
Value w5280(const Call& c) { Globals& G = *now_; (void)c;   const double walk4_37458 = num(c.fn->held_()[0]); const Value a2_37454 = c.fn->held_()[1]; const Value w_37459 = c.fn->held_()[2]; const Value q2_37453 = c.fn->held_()[3]; const Value c2_37449 = c.fn->held_()[4]; const Value G14_37452 = c.fn->held_()[5]; const Value d_37450 = c.fn->held_()[6]; const double t1_37456 = num(c.fn->held_()[7]); const double t2_37457 = num(c.fn->held_()[8]); const Value go4_37460 = c.fn->held_()[9]; const double bank6_37455 = num(c.fn->held_()[10]); const Value P14_37451 = c.fn->held_()[11]; const Value foot7_37462 = c.fn->held_()[12];  Value t_37465 = c[0]; 
Value y_37466 = (less(t_37465, Value(walk4_37458), 0) ? made(SHAPE(831), {TX(2701), add(a2_37454, Value(0.1)), Value(1.0), TX(208), t_37465}) : ({ const Value t77181 = w_37459; ({ const Value t77182[] = {t_37465}; invoke(t77181, NM(6), SITE(49052), t77182, uint32_t(1)); }); })); Value s2_37467 = made(SHAPE(831), {get(q2_37453, NM(886), SITE(49053)), add(a2_37454, Value(1.05)), Value((-1.0)), TX(208), t_37465}); Value o_37468 = ({ const Value t77183[] = {q2_37453, c2_37449, t_37465, Value(99.0)}; call(G.props_4709, undefined, t77183, uint32_t(4)); }); Value z_37469 = ({ const Value t77184[] = {G14_37452, get(d_37450, NM(361), SITE(49054)), t_37465}; call(G.see2_4714, undefined, t77184, uint32_t(3)); });
if (truthy(({ const Value t77185 = y_37466; !truthy(t77185) ? t77185 : Value(less(t_37465, Value(walk4_37458), 3)); }))) {
(void)({ const double t77186 = 1.0; set(y_37466, NM(298), Value(t77186), SITE(49055)); t77186; });
}
Value it_37470 = Value(array());
if (less(t_37465, Value(walk4_37458), 0)) {
{
(void)({ const Value t77187 = it_37470; ({ const Value t77188[] = {f5276(y_37466, s2_37467, t_37465, Value(t1_37456), TX(2782)), f5276(s2_37467, y_37466, t_37465, Value(t2_37457), TX(4288))}; invoke(t77187, NM(5), SITE(49056), t77188, uint32_t(2)); }); });
if (truthy(({ const Value t77189[] = {t_37465, Value((t1_37456 + 1.6)), Value((t2_37457 - 0.6))}; call(G.on10_4701, undefined, t77189, uint32_t(3)); }))) {
{
(void)({ const Value t77190 = TX(208); set(s2_37467, NM(94), t77190, SITE(49057)); t77190; });
(void)({ const Value t77191 = TX(2782); set(s2_37467, NM(10), t77191, SITE(49058)); t77191; });
(void)({ const Value t77192 = made(SHAPE(3), {listed({Value((0.3 + (0.03 * std::sin((num(t_37465) * 14.0))))), Value((-0.12))}), listed({Value(0.26), Value((-0.16))})}); set(s2_37467, NM(99), t77192, SITE(49059)); t77192; });
}
}
}
} else {
(void)({ const Value t77193 = (less(t_37465, add(go4_37460, Value(1.0)), 0) ? TX(827) : TX(970)); set(s2_37467, NM(94), t77193, SITE(49060)); t77193; });
}
if (truthy(({ const double t77194 = bank6_37455; !truthy(t77194) ? Value(t77194) : Value(less(t_37465, Value((t1_37456 - 0.4)), 0)); }))) {
{
(void)({ const Value t77195 = TX(931); set(y_37466, NM(94), t77195, SITE(49061)); t77195; });
(void)({ const Value t77196 = TX(704); set(y_37466, NM(10), t77196, SITE(49062)); t77196; });
}
}
Value g_37471 = f5279(t_37465, G14_37452, go4_37460); Value clerk_37472 = (truthy(bank6_37455) ? ({ Value t77197 = listed({listed({Value(0.0), add(a2_37454, Value(0.62)), TX(208), made(SHAPE(793), {made(SHAPE(3), {listed({Value(0.4), Value((-0.06))}), listed({Value(0.34), Value((-0.12))})})})}), listed({Value(2.4), add(a2_37454, Value(0.62)), TX(208), made(SHAPE(94), {TX(704)})}), listed({Value(4.2), add(get(P14_37451, NM(422), SITE(49063)), Value(0.6)), TX(208)})}); f4697(t_37465, TX(4284), t77197, made(SHAPE(781), {Value((-1.0)), Value(1.0)})); }) : null);
return made(SHAPE(913), {made(SHAPE(919), {g_37471, Value((num(g_37471) / num(get(get(G14_37452, NM(473), SITE(49064)), NM(313), SITE(49065))))), Value((num(g_37471) / num(get(get(G14_37452, NM(473), SITE(49066)), NM(313), SITE(49067))))), Value(0.0), Value((less(t_37465, go4_37460, 1) && !truthy(foot7_37462))), Value(((less(t_37465, get(w_37459, NM(89), SITE(49068)), 1) && !truthy(foot7_37462)) ? 1.0 : 0.0))}), ({ Arr* t77198 = array(5); spread(t77198, get(o_37468, NM(2050), SITE(49069))); spread(t77198, (truthy(({ const Value t77200 = foot7_37462; !truthy(t77200) ? t77200 : Value(less(t_37465, get(w_37459, NM(89), SITE(49070)), 1)); })) ? listed({({ const Value t77199[] = {TX(2701), G14_37452, t_37465, g_37471}; call(G.leads_4717, undefined, t77199, uint32_t(4)); })}) : Value(array()))); spread(t77198, (truthy(({ const Value t77201 = clerk_37472; !truthy(t77201) ? t77201 : Value(less(t_37465, Value(4.2), 0)); })) ? listed({clerk_37472}) : Value(array()))); t77198->push(s2_37467); spread(t77198, (truthy(y_37466) ? listed({y_37466}) : Value(array()))); Value{t77198}; }), get(o_37468, NM(107), SITE(49071)), get(z_37469, NM(565), SITE(49072)), ({ Arr* t77202 = array(3); t77202->push(Value(function(w5281, "", 1, {g_37471, G14_37452, d_37450, t_37465}, 2))); spread(t77202, get(o_37468, NM(473), SITE(49073))); spread(t77202, ({ const Value t77203 = it_37470; ({ const Value t77204[] = {global(NM(615), SITE(49074))}; invoke(t77203, NM(4), SITE(49075), t77204, uint32_t(1)); }); })); Value{t77202}; })});
}
// filmsFor 151426
Value f5346(Value a2_37699, Value s2_37700, Value n3_37701, Value show3_37702) { 
Value l_37703 = Value(array());
for (Walk t77578(listed({Value(function(w5347, "", 0, {a2_37699, s2_37700, n3_37701, show3_37702}, 2)), Value(function(w5348, "", 0, {a2_37699, s2_37700, n3_37701}, 2)), Value(function(w5349, "", 0, {a2_37699, s2_37700, n3_37701}, 2))})); t77578.next();) { Value f3_37704 = t77578.now();
{ try {
Value q2_37705 = call(f3_37704, undefined, nullptr, uint32_t(0));
if (truthy(q2_37705)) {
(void)({ const Value t77580 = l_37703; ({ const Value t77581[] = {q2_37705}; invoke(t77580, NM(5), SITE(49377), t77581, uint32_t(1)); }); });
}
}
 catch (Thrown& t77579) { (void)t77579; Value e_37706 = t77579.v;
(void)({ const Value t77582 = global(NM(2151), SITE(49378)); ({ const Value t77583[] = {TX(4333), e_37706}; invoke(t77582, NM(58), SITE(49379), t77583, uint32_t(2)); }); });
} }
}
for (Walk t77584(l_37703); t77584.next();) { Value f3_37707 = t77584.now();
{
Value c2_37708 = (equal(get(f3_37707, NM(1), SITE(49390)), TX(4172)) ? ({ const Value t77585 = get(n3_37701, NM(1371), SITE(49380)); ({ const Value t77586[] = {Value((-1.0))}; invoke(t77585, NM(6), SITE(49381), t77586, uint32_t(1)); }); }) : (equal(get(f3_37707, NM(1), SITE(49389)), TX(4300)) ? ({ const Value t77587 = get(n3_37701, NM(1371), SITE(49382)); ({ const Value t77588[] = {Value((-1.0))}; invoke(t77587, NM(6), SITE(49383), t77588, uint32_t(1)); }); }) : (equal(get(f3_37707, NM(1), SITE(49388)), TX(2570)) ? ({ const Value t77589 = get(n3_37701, NM(1371), SITE(49384)); ({ const Value t77590[] = {Value(function(w5350, "", 1, {f3_37707}, 2))}; invoke(t77589, NM(469), SITE(49385), t77590, uint32_t(1)); }); }) : ({ const Value t77591 = get(s2_37700, NM(1371), SITE(49386)); ({ const Value t77592[] = {Value(function(w5351, "", 1, {f3_37707}, 2))}; invoke(t77591, NM(469), SITE(49387), t77592, uint32_t(1)); }); }))));
if (less(({ Value t77594; t77594 = ({ const Value t77595 = c2_37708; if (t77595.none()) goto L77593; get(t77595, NM(1780), SITE(49391)); }); L77593: t77594; }), Value(0.0), 1)) {
(void)({ const Value t77596 = f4499(n3_37701, c2_37708); set(f3_37707, NM(2152), t77596, SITE(49392)); t77596; });
}
}
}
return l_37703;
}
// loadCar 156122
Value f5367(Value car3_37790) { Globals& G = *now_; 
Value t_37791 = get(G.host3_4939, NM(916), SITE(49578)); bool on13_37792 = ((({ Value t77804 = get(G.S36_4958, NM(2177), SITE(49579)); equal(t77804, get(G.S36_4958, NM(302), SITE(49580))); }) && less(get(t_37791, NM(2178), SITE(49581)), Value(0.0), 1)) && less(get(t_37791, NM(1780), SITE(49582)), Value(0.0), 1));
if (truthy(({ const bool t77806 = ({ Value t77805 = get(G.S36_4958, NM(2177), SITE(49583)); !equal(t77805, ({ 0.0; undefined; })); }); !t77806 ? Value(t77806) : get(t_37791, NM(2179), SITE(49584)); }))) {
(void)({ Value t77809 = get(G.S36_4958, NM(2176), SITE(49588)); Value t77810 = get(G.S36_4958, NM(2177), SITE(49589)); ({ const Value t77808 = listed({get(t_37791, NM(2179), SITE(49585)), ({ const Value t77807 = global(NM(625), SITE(49586)); invoke(t77807, NM(916), SITE(49587), nullptr, uint32_t(0)); })}); put(t77809, t77810, t77808); t77808; }); });
}
(void)f5371();
(void)({ const Value t77812 = ({ const Value t77811[] = {call(G.ruled_5002, undefined, nullptr, uint32_t(0))}; call(G.toSim_281, undefined, t77811, uint32_t(1)); }); ({ const Value t77813[] = {Value(function(w5368, "", 1, {}, 2))}; invoke(t77812, NM(12), SITE(49590), t77813, uint32_t(1)); }); });
(void)({ const Value t77814 = G.host3_4939; ({ const Value t77815[] = {TX(2863), made(SHAPE(943), {get(get(car3_37790, NM(1983), SITE(49591)), NM(265), SITE(49592)), get(get(car3_37790, NM(1983), SITE(49593)), NM(64), SITE(49594))})}; invoke(t77814, NM(2174), SITE(49595), t77815, uint32_t(2)); }); });
bool out7_37793 = equal(get(G.S36_4958, NM(997), SITE(49596)), TX(2607)); Value full_37794 = ((out7_37793 && !truthy(get(G.S36_4958, NM(2158), SITE(49600)))) ? ({ Obj* t77816 = object(2); copyInto(t77816, get(car3_37790, NM(1983), SITE(49597))); t77816->put(NM(556), ({ Value t77819 = G.S36_4958; ({ const Value t77818 = ({ const Value t77817[] = {car3_37790}; call(G.tankful_4974, undefined, t77817, uint32_t(1)); }); set(t77819, NM(2180), t77818, SITE(49598)); t77818; }); })); Value{t77816}; }) : get(car3_37790, NM(1983), SITE(49599)));
(void)({ const Value t77820 = G.host3_4939; ({ const Value t77821[] = {TX(4350), made(SHAPE(945), {get(G.S36_4958, NM(302), SITE(49601)), Value(equal(get(G.S36_4958, NM(997), SITE(49602)), TX(15))), ((out7_37793 && !truthy(get(G.S36_4958, NM(2158), SITE(49604)))) ? full_37794 : get(car3_37790, NM(1983), SITE(49603))), get(car3_37790, NM(1938), SITE(49605)), get(car3_37790, NM(2159), SITE(49606)), get(car3_37790, NM(1413), SITE(49607)), f5366(get(G.S36_4958, NM(302), SITE(49608)))})}; invoke(t77820, NM(2174), SITE(49609), t77821, uint32_t(2)); }); });
(void)({ const Value t77822 = G.host3_4939; ({ const Value t77823[] = {TX(2552), made(SHAPE(946), {Value(46.0), Value(double((equal(get(G.S36_4958, NM(997), SITE(49610)), TX(1928)) && !truthy(get(G.S36_4958, NM(2158), SITE(49611))))))})}; invoke(t77822, NM(2174), SITE(49612), t77823, uint32_t(2)); }); });
(void)({ const bool t77824 = false; set(G.S36_4958, NM(2181), Value(t77824), SITE(49613)); t77824; });
if (truthy(({ const bool t77829 = on13_37792; t77829 ? Value(t77829) : ({ const Value t77828 = ({ Value t77826; t77826 = ({ const Value t77827 = get(G.S36_4958, NM(2158), SITE(49614)); if (t77827.none()) goto L77825; get(t77827, NM(100), SITE(49615)); }); L77825: t77826; }); !truthy(t77828) ? t77828 : Value(!truthy(get(get(get(G.S36_4958, NM(2158), SITE(49616)), NM(100), SITE(49617)), NM(572), SITE(49618)))); }); }))) {
(void)({ const Value t77830 = G.host3_4939; ({ const Value t77831[] = {TX(2939), made(SHAPE(947), {Value(false)})}; invoke(t77830, NM(2174), SITE(49619), t77831, uint32_t(2)); }); });
} else {
if (({ Value t77832 = get(G.S36_4958, NM(2177), SITE(49620)); !equal(t77832, get(G.S36_4958, NM(302), SITE(49621))); })) {
(void)({ const Value t77833 = G.host3_4939; ({ const Value t77834[] = {TX(4351), made(SHAPE(59), {Value(false)})}; invoke(t77833, NM(2174), SITE(49622), t77834, uint32_t(2)); }); });
}
}
(void)({ Value t77836 = G.S36_4958; ({ const Value t77835 = get(G.S36_4958, NM(302), SITE(49623)); set(t77836, NM(2177), t77835, SITE(49624)); t77835; }); });
(void)({ Value t77839 = G.S36_4958; ({ const Value t77838 = ({ const Value t77837 = global(NM(1006), SITE(49625)); invoke(t77837, NM(916), SITE(49626), nullptr, uint32_t(0)); }); set(t77839, NM(2182), t77838, SITE(49627)); t77838; }); });
(void)({ const Value t77841 = ({ const Value t77840 = G.runs3_5127; invoke(t77840, NM(2183), SITE(49628), nullptr, uint32_t(0)); }); ({ const Value t77842[] = {Value(function(w5369, "", 1, {}, 2))}; invoke(t77841, NM(12), SITE(49629), t77842, uint32_t(1)); }); });
Value w_37795 = (truthy(get(G.S36_4958, NM(2158), SITE(49635))) ? ({ const Value t77843 = G.runs3_5127; invoke(t77843, NM(1880), SITE(49630), nullptr, uint32_t(0)); }) : ({ const bool t77845 = equal(get(get(G.S36_4958, NM(2184), SITE(49631)), NM(2185), SITE(49632)), Value(2.0)); !t77845 ? Value(t77845) : ({ Value t77844 = get(G.S36_4958, NM(1880), SITE(49633)); element(t77844, get(G.S36_4958, NM(302), SITE(49634))); }); }));
if (truthy(w_37795)) {
(void)({ const Value t77846 = w_37795; ({ const Value t77847[] = {Value(function(w5370, "", 2, {}, 2))}; invoke(t77846, NM(12), SITE(49636), t77847, uint32_t(1)); }); });
}
return undefined;
}
// parts 357
Value w5499(const Call& c) { Globals& G = *now_; (void)c;     Value A3_38140 = c[0]; Value s2_38141 = c[1]; Value key7_38142 = c[2]; 
if (!truthy(A3_38140)) {
return G.START_16;
}
Value M6_38143 = get(A3_38140, NM(1699), SITE(51701)); Value sky2_38144 = get(M6_38143, NM(432), SITE(51702)); double land_38145 = ({ double t79726 = (0.67 * num(({ const Value t79724[] = {get(M6_38143, NM(346), SITE(51703)), Value((num(s2_38141) - 30.0)), add(s2_38141, Value(700.0)), Value(100.0)}; call(G.span_20, undefined, t79724, uint32_t(4)); }))); (t79726 + (0.33 * num(({ const Value t79725[] = {get(M6_38143, NM(714), SITE(51704)), Value((num(s2_38141) - 30.0)), add(s2_38141, Value(700.0)), Value(200.0)}; call(G.span_20, undefined, t79725, uint32_t(4)); })))); }); bool up6_38146 = less(get(M6_38143, NM(2330), SITE(51705)), Value(0.0), 1);
Value v_38147 = listed({Value((equal(get(M6_38143, NM(2351), SITE(51706)), null) ? 0.0 : 1.0)), Value((up6_38146 ? land_38145 : 0.0)), (up6_38146 ? ({ const Value t79727[] = {get(M6_38143, NM(346), SITE(51707)), Value((num(s2_38141) - 30.0)), add(s2_38141, Value(260.0)), Value(100.0), G.built_21}; call(G.span_20, undefined, t79727, uint32_t(5)); }) : Value(0.0)), Value((!truthy(sky2_38144) ? 0.0 : (truthy(element(get(sky2_38144, NM(88), SITE(51709)), 0.0)) ? 1.0 : (0.96 * num(({ const Value t79728 = get(sky2_38144, NM(2352), SITE(51708)); truthy(t79728) ? t79728 : Value(0.0); })))))), Value((truthy(({ Value t79730; t79730 = ({ const Value t79733 = ({ const Value t79731 = get(M6_38143, NM(1371), SITE(51710)); ({ const Value t79732[] = {key7_38142}; invoke(t79731, NM(325), SITE(51711), t79732, uint32_t(1)); }); }); if (t79733.none()) goto L79729; get(t79733, NM(645), SITE(51712)); }); L79729: t79730; })) ? 1.0 : 0.0))});
if (truthy(get(get(A3_38140, NM(32), SITE(51713)), NM(288), SITE(51714)))) {
return ({ const Value t79734 = G.WORDS_15; ({ const Value t79735[] = {Value(function(w5500, "", 2, {v_38147}, 2))}; invoke(t79734, NM(41), SITE(51715), t79735, uint32_t(1)); }); });
}
return ({ const Value t79736 = G.WORDS_15; ({ const Value t79737[] = {Value(function(w5501, "", 2, {v_38147}, 2))}; invoke(t79736, NM(41), SITE(51716), t79737, uint32_t(1)); }); });
}
// lively 616
Value w5534(const Call& c) { Globals& G = *now_; (void)c;     Value k_38241 = c[0]; 
return Value((equal(element(G.set_71, k_38241), Value(2.0)) || (equal(element(G.set_71, k_38241), Value(1.0)) && !truthy(call(G.calmer_72, undefined, nullptr, uint32_t(0))))));
}
// back 1165
Value w5577(const Call& c) { (void)c; Value self = c.self;    Value kind3_38646 = c[0]; Value v_38647 = c[1]; 
const Value t80688 = listOf(element(get(self, NM(659), SITE(52477)), kind3_38646)); Value k_38648 = element(t80688, 0.0); Value t80689 = element(t80688, 2.0); if (t80689.undef()) t80689 = Value(0.0); Value p_38649 = t80689;
return Value(((num(v_38647) - num(p_38649)) / num(k_38648)));
}
// function 3357
Value w5798(const Call& c) { (void)c;   const Value p_39857 = c.fn->held_()[0];  const Value t83741 = listOf(c[0]); Value c2_39877 = element(t83741, 0.0); Value on13_39878 = element(t83741, 1.0); Value i_39879 = c[1]; 
return ({ const Value t83742 = p_39857; ({ const Value t83743[] = {Value(((-20.0) + (num(i_39879) * 11.0))), Value(64.0), Value(8.0), Value(6.0), Value(1.0), (truthy(on13_39878) ? c2_39877 : TX(4799))}; invoke(t83742, NM(259), SITE(54622), t83743, uint32_t(6)); }); });
}
// max 3373
Value w5799(const Call& c) { (void)c;     Value r_39882 = c[0]; 
return Value((std::ceil(((num(r_39882) * 1.1) / 1000.0)) * 1000.0));
}
// back 6969
Value w6094(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41554 = c[0]; Value S37_41555 = c[1]; 
(void)({ const Value t88244 = p_41554; ({ const Value t88245[] = {Value((-144.0)), Value((-92.0)), Value(288.0), Value(184.0), Value(7.0), TX(3758), TX(5142), Value(1.4)}; invoke(t88244, NM(259), SITE(57446), t88245, uint32_t(8)); }); });
(void)({ const Value t88246 = p_41554; ({ const Value t88247[] = {Value((-137.0)), Value((-85.0)), Value(274.0), Value(170.0), Value(4.0), TX(5918), TX(5919)}; invoke(t88246, NM(259), SITE(57447), t88247, uint32_t(7)); }); });
(void)({ const Value t88248 = self; ({ const Value t88249[] = {p_41554, S37_41555, Value(function(w6095, "", 1, {S37_41555}, 2))}; invoke(t88248, NM(162), SITE(57448), t88249, uint32_t(3)); }); });
(void)({ const Value t88250 = p_41554; ({ const Value t88251[] = {S37_41555, Value(104.0), Value(10.5), TX(5920), made(SHAPE(1096), {({ Obj* t88252 = object(2); copyInto(t88252, G.SQUARE_189); t88252->put(NM(89), Value(0.13)); Value{t88252}; }), TX(5875), Value(((({ Value t88253 = get(S37_41555, NM(412), SITE(57449)); (num(t88253) / num(get(S37_41555, NM(2451), SITE(57450)))); }) > 11.0) ? 2.0 : 1.0))})}; invoke(t88250, NM(2431), SITE(57451), t88251, uint32_t(5)); }); });
(void)({ const Value t88254 = p_41554; ({ const Value t88255[] = {add(TX(4843), get(S37_41555, NM(2432), SITE(57452))), Value(0.0), Value((-23.0)), Value(7.8), TX(5921)}; invoke(t88254, NM(696), SITE(57453), t88255, uint32_t(5)); }); });
(void)({ const Value t88256 = p_41554; ({ const Value t88257[] = {TX(4754), Value((-123.0)), Value(74.0), Value(7.6), TX(5921)}; invoke(t88256, NM(696), SITE(57454), t88257, uint32_t(5)); }); });
(void)({ const Value t88258 = p_41554; ({ const Value t88259[] = {TX(4751), Value(18.0), Value(74.0), Value(7.6), TX(5921)}; invoke(t88258, NM(696), SITE(57455), t88259, uint32_t(5)); }); });
(void)({ const Value t88260 = p_41554; ({ const Value t88261[] = {TX(5922), Value(1.2), Value((-130.0)), Value(62.0), Value(130.0), Value(62.0)}; invoke(t88260, NM(92), SITE(57456), t88261, uint32_t(6)); }); });
return undefined;
}
// setTransform 7535
Value w6144(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_41789 = restArgs(c, 0); 
if (G.held2_218) {
(void)call(G.flush_229, undefined, nullptr, uint32_t(0));
}
(void)(G.has_217 = false);
(void)({ const Value t88778 = get(G.P_202, NM(1017), SITE(57953)); ({ const Value t88779[] = {self, l_41789}; invoke(t88778, NM(1477), SITE(57954), t88779, uint32_t(2)); }); });
return undefined;
}
// phone 7692
Value w6161(const Call& c) { Globals& G = *now_; (void)c;     Value t_41830 = c[0]; 
return made(SHAPE(1104), {listed({Value(0.25), Value(((-0.14) + (0.01 * num(({ const Value t88829[] = {Value((num(t_41830) * 7.0))}; call(G.sin_238, undefined, t88829, uint32_t(1)); })))))}), listed({Value(0.22), Value((-0.18))}), Value(0.4)});
}
// k 8813
double f6294(double q2_42023, Value dt_42011) { 
return (1.0 - std::exp(((-num(dt_42011)) * q2_42023)));
}
// function 11674
Value w6471(const Call& c) { (void)c;   const double k_42915 = num(c.fn->held_()[0]);  Value e_42921 = c[0]; 
return Value((num(e_42921) * Jmin(1.1, (0.3 + (0.72 * k_42915)))));
}
// cairn 13808
Value w6617(const Call& c) { Globals& G = *now_; (void)c;     Value K_43909 = c[0]; Value q2_43910 = c[1]; Value T4_43911 = c[2]; 
const Value t94067 = K_43909; needObject(t94067); Value c2_43912 = get(t94067, NM(127), SITE(61421)); const Value t94068 = T4_43911; needObject(t94068); Value x_43913 = get(t94068, NM(0), SITE(61422)); Value y_43914 = get(t94068, NM(33), SITE(61423)); Value m3_43915 = get(t94068, NM(361), SITE(61424));
(void)({ const Value t94069 = T4_43911; ({ const Value t94070[] = {x_43913, y_43914, Value(0.6)}; invoke(t94069, NM(82), SITE(61425), t94070, uint32_t(3)); }); });
(void)({ const Value t94071 = get(T4_43911, NM(365), SITE(61426)); set(c2_43912, NM(146), t94071, SITE(61427)); t94071; });
(void)({ const double t94072 = 0.8; set(c2_43912, NM(147), Value(t94072), SITE(61428)); t94072; });
{ double e_43916 = 0.0;
for (; (e_43916 < 5.0); (e_43916 = (e_43916 + 1.0))) {
{
(void)({ const Value t94076 = ({ const Value t94074 = T4_43911; ({ const Value t94075[] = {listed({Value((124.0 + (e_43916 * 6.0))), Value((122.0 + (e_43916 * 5.0))), Value(118.0)})}; invoke(t94074, NM(74), SITE(61429), t94075, uint32_t(1)); }); }); set(c2_43912, NM(49), t94076, SITE(61430)); t94076; });
(void)({ const Value t94077 = c2_43912; invoke(t94077, NM(148), SITE(61431), nullptr, uint32_t(0)); });
(void)({ const Value t94078 = c2_43912; ({ const Value t94079[] = {add(x_43913, Value((((num(({ const Value t94080 = T4_43911; ({ const Value t94081[] = {Value(e_43916)}; invoke(t94080, NM(313), SITE(61432), t94081, uint32_t(1)); }); })) - 0.5) * 0.12) * num(m3_43915)))), Value((num(y_43914) - ((0.16 + (e_43916 * 0.27)) * num(m3_43915)))), Value(((0.62 - (e_43916 * 0.1)) * num(m3_43915))), Value((0.16 * num(m3_43915))), Value(0.0), Value(0.0), Value(G.TAU12_450)}; invoke(t94078, NM(170), SITE(61433), t94079, uint32_t(7)); }); });
(void)({ const Value t94082 = c2_43912; invoke(t94082, NM(74), SITE(61434), nullptr, uint32_t(0)); });
(void)({ const Value t94083 = c2_43912; invoke(t94083, NM(150), SITE(61435), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// afloat 14111
Value w6635(const Call& c) { Globals& G = *now_; (void)c;     Value K_44036 = c[0]; Value i_44037 = c[1]; Value T4_44038 = c[2]; Value v_44039 = c[3]; Value way2_44040 = c[4]; Value t94409 = c[5]; if (t94409.undef()) t94409 = get(i_44037, NM(298), SITE(61693)); Value z_44041 = t94409; 
Value R3_44042 = ({ const Value t94410[] = {K_44036}; call(G.river2_471, undefined, t94410, uint32_t(1)); });
if (!truthy(R3_44042)) {
return null;
}
double dir_44043 = (less(({ const Value t94411 = T4_44038; ({ const Value t94412[] = {Value(2.0)}; invoke(t94411, NM(313), SITE(61694), t94412, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_44044 = ({ Value t94416 = get(i_44037, NM(283), SITE(61695)); add(t94416, (truthy(v_44039) ? ({ const Value t94413[] = {K_44036, way2_44040, v_44039, ({ const Value t94414 = T4_44038; ({ const Value t94415[] = {Value(3.0)}; invoke(t94414, NM(313), SITE(61696), t94415, uint32_t(1)); }); }), Value(dir_44043)}; call(G.run_346, undefined, t94413, uint32_t(5)); }) : Value(0.0))); }); double m3_44045 = ({ Value t94417 = get(K_44036, NM(101), SITE(61697)); (num(t94417) / num(add(z_44041, get(K_44036, NM(409), SITE(61698))))); }); Value X_44046 = ({ const Value t94418 = K_44036; ({ const Value t94419[] = {x_44044, z_44041}; invoke(t94418, NM(419), SITE(61699), t94419, uint32_t(2)); }); });
Value deep4_44047 = ({ const Value t94420[] = {Value(({ Value t94423 = get(R3_44042, NM(537), SITE(61700)); (num(t94423) - num(({ const Value t94421 = get(K_44036, NM(287), SITE(61701)); ({ const Value t94422[] = {x_44044, z_44041}; invoke(t94421, NM(6), SITE(61702), t94422, uint32_t(2)); }); }))); })), Value(0.3), Value(1.6)}; call(G.ease_27, undefined, t94420, uint32_t(3)); });
if (less(deep4_44047, Value(0.03), 0)) {
return null;
}
(void)({ const Value t94424 = get(K_44036, NM(127), SITE(61703)); const Value t94426 = get(t94424, NM(72), SITE(61704)); const double t94427 = (num(t94426) * num(deep4_44047)); set(t94424, NM(72), Value(t94427), SITE(61705)); t94427; });
return made(SHAPE(1186), {Value(dir_44043), X_44046, ({ const Value t94428 = K_44036; ({ const Value t94429[] = {get(R3_44042, NM(537), SITE(61706)), z_44041}; invoke(t94428, NM(420), SITE(61707), t94429, uint32_t(2)); }); }), Value(m3_44045), ({ Obj* t94430 = object(4); copyInto(t94430, T4_44038); t94430->put(NM(300), X_44046); t94430->put(NM(33), ({ const Value t94431 = K_44036; ({ const Value t94432[] = {get(R3_44042, NM(537), SITE(61708)), z_44041}; invoke(t94431, NM(420), SITE(61709), t94432, uint32_t(2)); }); })); t94430->put(NM(361), Value(m3_44045)); Value{t94430}; })});
}
// hops 15471
Value w6732(const Call& c) { Globals& G = *now_; (void)c;     Value K_44880 = c[0]; Value l_44881 = c[1]; Value T4_44882 = c[2]; 
const Value t96917 = K_44880; needObject(t96917); Value c2_44883 = get(t96917, NM(127), SITE(63139)); Value css11_44884 = get(t96917, NM(359), SITE(63140)); Value mixc12_44885 = get(t96917, NM(360), SITE(63141)); Value L2_44886 = get(t96917, NM(97), SITE(63142)); const Value t96918 = T4_44882; needObject(t96918); Value m3_44887 = get(t96918, NM(361), SITE(63143)); Value doy_44888 = ({ const Value t96919[] = {K_44880}; call(G.doyOf_348, undefined, t96919, uint32_t(1)); }); Value up6_44889 = ({ const Value t96920[] = {doy_44888, Value(118.0), Value(190.0)}; call(G.ease_27, undefined, t96920, uint32_t(3)); }); double on13_44890 = (num(up6_44889) * (1.0 - num(({ const Value t96921[] = {doy_44888, Value((236.0 + (20.0 * num(({ const Value t96922 = T4_44882; ({ const Value t96923[] = {Value(1.0)}; invoke(t96922, NM(313), SITE(63144), t96923, uint32_t(1)); }); }))))), Value((240.0 + (20.0 * num(({ const Value t96924 = T4_44882; ({ const Value t96925[] = {Value(1.0)}; invoke(t96924, NM(313), SITE(63145), t96925, uint32_t(1)); }); })))))}; call(G.ease_27, undefined, t96921, uint32_t(3)); })))); double H5_44891 = 7.0;
(void)({ const Value t96926 = c2_44883; invoke(t96926, NM(148), SITE(63146), nullptr, uint32_t(0)); });
for (Walk t96927(l_44881); t96927.next();) { Value p_44893 = t96927.now();
if ((Jmod(num(get(p_44893, NM(302), SITE(63147))), 4.0) == 0.0)) {
{
(void)({ const Value t96928 = c2_44883; ({ const Value t96929[] = {get(p_44893, NM(0), SITE(63148)), get(p_44893, NM(33), SITE(63149))}; invoke(t96928, NM(149), SITE(63150), t96929, uint32_t(2)); }); });
(void)({ const Value t96930 = c2_44883; ({ const Value t96931[] = {get(p_44893, NM(0), SITE(63151)), Value(({ Value t96932 = get(p_44893, NM(33), SITE(63152)); (num(t96932) - (H5_44891 * num(m3_44887))); }))}; invoke(t96930, NM(62), SITE(63153), t96931, uint32_t(2)); }); });
}
}
}
(void)({ const Value t96935 = ({ const Value t96933 = T4_44882; ({ const Value t96934[] = {listed({Value(128.0), Value(104.0), Value(80.0)})}; invoke(t96933, NM(74), SITE(63154), t96934, uint32_t(1)); }); }); set(c2_44883, NM(146), t96935, SITE(63155)); t96935; });
(void)({ const double t96936 = Jmax(0.9, (0.16 * num(m3_44887))); set(c2_44883, NM(147), Value(t96936), SITE(63156)); t96936; });
(void)({ const Value t96937 = c2_44883; invoke(t96937, NM(150), SITE(63157), nullptr, uint32_t(0)); });
(void)({ const Value t96938 = c2_44883; invoke(t96938, NM(148), SITE(63158), nullptr, uint32_t(0)); });
(void)({ const Value t96939 = c2_44883; ({ const Value t96940[] = {get(element(l_44881, 0.0), NM(0), SITE(63159)), Value(({ Value t96941 = get(element(l_44881, 0.0), NM(33), SITE(63160)); (num(t96941) - (H5_44891 * num(m3_44887))); }))}; invoke(t96939, NM(149), SITE(63161), t96940, uint32_t(2)); }); });
for (Walk t96942(l_44881); t96942.next();) { Value p_44894 = t96942.now();
(void)({ const Value t96943 = c2_44883; ({ const Value t96944[] = {get(p_44894, NM(0), SITE(63162)), Value(({ Value t96945 = get(p_44894, NM(33), SITE(63163)); (num(t96945) - (H5_44891 * num(m3_44887))); }))}; invoke(t96943, NM(62), SITE(63164), t96944, uint32_t(2)); }); });
}
if (equal(get(element(l_44881, 0.0), NM(302), SITE(63165)), Value(0.0))) {
{
(void)({ const Value t96946 = c2_44883; ({ const Value t96947[] = {get(element(l_44881, 0.0), NM(0), SITE(63166)), Value(({ Value t96948 = get(element(l_44881, 0.0), NM(33), SITE(63167)); (num(t96948) - (H5_44891 * num(m3_44887))); }))}; invoke(t96946, NM(149), SITE(63168), t96947, uint32_t(2)); }); });
(void)({ const Value t96949 = c2_44883; ({ const Value t96950[] = {Value(({ Value t96951 = get(element(l_44881, 0.0), NM(0), SITE(63169)); (num(t96951) - (3.0 * num(m3_44887))); })), get(element(l_44881, 0.0), NM(33), SITE(63170))}; invoke(t96949, NM(62), SITE(63171), t96950, uint32_t(2)); }); });
}
}
(void)({ const Value t96952 = get(T4_44882, NM(365), SITE(63172)); set(c2_44883, NM(146), t96952, SITE(63173)); t96952; });
(void)({ const double t96953 = 0.7; set(c2_44883, NM(147), Value(t96953), SITE(63174)); t96953; });
(void)({ const Value t96954 = c2_44883; invoke(t96954, NM(150), SITE(63175), nullptr, uint32_t(0)); });
if ((on13_44890 < 0.04)) {
return undefined;
}
double h4_44892 = (H5_44891 * Jmin(1.0, (on13_44890 * 1.05)));
(void)({ const Value t96955 = c2_44883; invoke(t96955, NM(148), SITE(63176), nullptr, uint32_t(0)); });
for (Walk t96956(l_44881); t96956.next();) { Value p_44895 = t96956.now();
{
double w_44896 = ((0.16 + (0.3 * on13_44890)) * num(m3_44887)); double lean4_44897 = (((truthy(double(i32(num(get(p_44895, NM(302), SITE(63177)))) & i32(1.0))) ? 1.0 : (-1.0)) * 0.35) * num(m3_44887)); double n3_44898 = 7.0;
{ double e_44899 = 0.0;
for (; (e_44899 <= n3_44898); (e_44899 = (e_44899 + 1.0))) {
{
double u_44900 = (e_44899 / n3_44898);
(void)({ const Value t96958 = c2_44883; const Value t96959 = element(t96958, (truthy(e_44899) ? TX(56) : TX(57))); ({ const Value t96960[] = {Value(({ Value t96962 = add(get(p_44895, NM(0), SITE(63178)), Value((lean4_44897 * u_44900))); (num(t96962) - ((w_44896 * (0.55 + (0.5 * num(({ const Value t96961[] = {get(p_44895, NM(302), SITE(63179)), Value(e_44899), get(T4_44882, NM(362), SITE(63180))}; call(G.hash_28, undefined, t96961, uint32_t(3)); }))))) * (0.6 + (0.6 * u_44900)))); })), Value(({ Value t96963 = get(p_44895, NM(33), SITE(63181)); (num(t96963) - ((u_44900 * h4_44892) * num(m3_44887))); }))}; call(t96959, t96958, t96960, uint32_t(2)); }); });
}
} }
{ double e_44901 = n3_44898;
for (; (e_44901 >= 0.0); (e_44901 = (e_44901 - 1.0))) {
{
double u_44902 = (e_44901 / n3_44898);
(void)({ const Value t96965 = c2_44883; ({ const Value t96966[] = {({ Value t96968 = add(get(p_44895, NM(0), SITE(63182)), Value((lean4_44897 * u_44902))); add(t96968, Value(((w_44896 * (0.55 + (0.5 * num(({ const Value t96967[] = {get(p_44895, NM(302), SITE(63183)), Value(e_44901), add(get(T4_44882, NM(362), SITE(63184)), Value(1.0))}; call(G.hash_28, undefined, t96967, uint32_t(3)); }))))) * (0.6 + (0.6 * u_44902))))); }), Value(({ Value t96969 = get(p_44895, NM(33), SITE(63185)); (num(t96969) - ((u_44902 * h4_44892) * num(m3_44887))); }))}; invoke(t96965, NM(62), SITE(63186), t96966, uint32_t(2)); }); });
}
} }
(void)({ const Value t96970 = c2_44883; invoke(t96970, NM(158), SITE(63187), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t96979 = ({ const Value t96971[] = {({ const Value t96972[] = {({ const Value t96973 = K_44880; ({ const Value t96974[] = {get(T4_44882, NM(298), SITE(63188)), ({ const Value t96975 = L2_44886; ({ const Value t96976[] = {({ const Value t96977[] = {listed({Value(92.0), Value(128.0), Value(56.0)}), listed({Value(132.0), Value(150.0), Value(70.0)}), ({ const Value t96978[] = {doy_44888, Value(215.0), Value(245.0)}; call(G.ease_27, undefined, t96978, uint32_t(3)); })}; call(mixc12_44885, undefined, t96977, uint32_t(3)); })}; invoke(t96975, NM(393), SITE(63189), t96976, uint32_t(1)); }); })}; invoke(t96973, NM(408), SITE(63190), t96974, uint32_t(2)); }); }), get(L2_44886, NM(287), SITE(63191)), Value((0.35 * num(get(L2_44886, NM(79), SITE(63192)))))}; call(mixc12_44885, undefined, t96972, uint32_t(3)); })}; call(css11_44884, undefined, t96971, uint32_t(1)); }); set(c2_44883, NM(49), t96979, SITE(63193)); t96979; });
(void)({ const Value t96980 = c2_44883; invoke(t96980, NM(74), SITE(63194), nullptr, uint32_t(0)); });
if (less(m3_44887, Value(3.0), 1)) {
{
(void)({ const Value t96981 = get(T4_44882, NM(365), SITE(63195)); set(c2_44883, NM(146), t96981, SITE(63196)); t96981; });
(void)({ const double t96982 = 0.6; set(c2_44883, NM(147), Value(t96982), SITE(63197)); t96982; });
(void)({ const Value t96983 = c2_44883; invoke(t96983, NM(54), SITE(63198), nullptr, uint32_t(0)); });
(void)({ const Value t96984 = c2_44883; const Value t96986 = get(t96984, NM(72), SITE(63199)); const double t96987 = (num(t96986) * 0.35); set(t96984, NM(72), Value(t96987), SITE(63200)); t96987; });
(void)({ const Value t96988 = c2_44883; invoke(t96988, NM(150), SITE(63201), nullptr, uint32_t(0)); });
(void)({ const Value t96989 = c2_44883; invoke(t96989, NM(61), SITE(63202), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// has 15711
Value w6761(const Call& c) { (void)c;   const Value k_45055 = c.fn->held_()[0];  Value R3_45061 = c[0]; 
return element(R3_45061, k_45055);
}
// brassband 16943
Value w6848(const Call& c) { Globals& G = *now_; (void)c;     Value K_45413 = c[0]; Value q2_45414 = c[1]; Value T4_45415 = c[2]; 
if ((!truthy(({ const Value t98075[] = {K_45413}; call(G.out_539, undefined, t98075, uint32_t(1)); })) || !truthy(({ const Value t98076[] = {K_45413}; call(G.warm2_540, undefined, t98076, uint32_t(1)); })))) {
return undefined;
}
Value P14_45416 = f228(K_45413, T4_45415, undefined);
(void)({ const Value t98077 = P14_45416; ({ const Value t98078[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.55), listed({Value(140.0), Value(104.0), Value(74.0)})}; invoke(t98077, NM(259), SITE(63918), t98078, uint32_t(5)); }); });
{ double e_45417 = 0.0;
for (; (e_45417 < 7.0); (e_45417 = (e_45417 + 1.0))) {
{
double a2_45418 = ((-4.2) + (e_45417 * 1.4)); const Value t98082 = listOf(({ const Value t98080 = T4_45415; ({ const Value t98081[] = {add(get(q2_45414, NM(283), SITE(63919)), Value(a2_45418))}; invoke(t98080, NM(6), SITE(63920), t98081, uint32_t(1)); }); })); Value x_45419 = element(t98082, 0.0); Value y_45420 = element(t98082, 1.0);
(void)({ const Value t98083 = K_45413; ({ const Value t98084[] = {get(P14_45416, NM(127), SITE(63921)), x_45419, Value((num(y_45420) - (0.55 * num(get(T4_45415, NM(361), SITE(63922)))))), get(T4_45415, NM(361), SITE(63923)), ({ Obj* t98085 = object(9); copyInto(t98085, ({ const Value t98086 = K_45413; ({ const Value t98087[] = {({ Value t98088 = get(q2_45414, NM(302), SITE(63924)); add(t98088, Value(e_45417)); })}; invoke(t98086, NM(466), SITE(63925), t98087, uint32_t(1)); }); })); t98085->put(NM(116), ({ const Value t98089 = T4_45415; ({ const Value t98090[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; invoke(t98089, NM(74), SITE(63926), t98090, uint32_t(1)); }); })); t98085->put(NM(115), ({ const Value t98091 = T4_45415; ({ const Value t98092[] = {listed({Value(104.0), Value(76.0), Value(54.0)})}; invoke(t98091, NM(74), SITE(63927), t98092, uint32_t(1)); }); })); t98085->put(NM(118), ({ const Value t98093 = T4_45415; ({ const Value t98094[] = {listed({Value(188.0), Value(146.0), Value(122.0)})}; invoke(t98093, NM(74), SITE(63928), t98094, uint32_t(1)); }); })); t98085->put(NM(183), Value(2.0)); t98085->put(NM(168), ({ const Value t98095 = T4_45415; ({ const Value t98096[] = {listed({Value(52.0), Value(72.0), Value(56.0)})}; invoke(t98095, NM(74), SITE(63929), t98096, uint32_t(1)); }); })); t98085->put(NM(10), TX(638)); t98085->put(NM(92), get(T4_45415, NM(365), SITE(63930))); t98085->put(NM(90), ({ Value t98097 = get(K_45413, NM(90), SITE(63931)); add(t98097, Value(e_45417)); })); Value{t98085}; })}; invoke(t98083, NM(1460), SITE(63932), t98084, uint32_t(5)); }); });
(void)({ const Value t98098 = P14_45416; ({ const Value t98099[] = {Value((a2_45418 + 0.45)), Value(1.95), Value(((e_45417 == 3.0) ? 0.5 : 0.26)), ((e_45417 == 3.0) ? listed({Value(190.0), Value(60.0), Value(50.0)}) : listed({Value(214.0), Value(176.0), Value(84.0)}))}; invoke(t98098, NM(130), SITE(63933), t98099, uint32_t(4)); }); });
}
} }
{ double e_45421 = 0.0;
for (; (e_45421 < 6.0); (e_45421 = (e_45421 + 1.0))) {
(void)({ const Value t98101[] = {P14_45416, Value(((-5.0) + (e_45421 * 1.7))), Value(0.0), Value(1.7), Value(0.0), Value(0.5), Value(4.0), listed({Value(70.0), Value(122.0), Value(178.0)}), listed({Value(230.0), Value(230.0), Value(224.0)})}; call(G.stripes_543, undefined, t98101, uint32_t(9)); });
} }
return undefined;
}
// function 19845
Value w6986(const Call& c) { (void)c;     Value q2_45996 = c[0]; 
(void)({ const double t99573 = 0.9; set(q2_45996, NM(351), Value(t99573), SITE(64947)); t99573; });
return undefined;
}
// function 19851
Value w6987(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const bool truck3_45994 = truthy(c.fn->held_()[0]); const Value A3_45980 = c.fn->held_()[1];  Value q2_45997 = c[0]; 
return ({ const Value t99574 = self; ({ const Value t99575[] = {q2_45997, (truthy(({ const bool t99579 = truck3_45994; !t99579 ? Value(t99579) : get(A3_45980, NM(605), SITE(64951)); })) ? Value((less(({ const Value t99576 = self; invoke(t99576, NM(1282), SITE(64948), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.LONG_643 : G.DOUBLE_644)) : ({ const Value t99577[] = {get(A3_45980, NM(2498), SITE(64949)), ({ const Value t99578 = self; invoke(t99578, NM(1282), SITE(64950), nullptr, uint32_t(0)); })}; call(G.pickWay_646, undefined, t99577, uint32_t(2)); })), TX(6157)}; invoke(t99574, NM(2494), SITE(64952), t99575, uint32_t(3)); }); });
}
// function 22927
Value w7197(const Call& c) { (void)c;   const Value s2_47266 = c.fn->held_()[0];  Value i_47268 = c[0]; 
return ({ const Value t103304[] = {({ Value t103305 = element(s2_47266, i_47268); add(t103305, element(s2_47266, i_47268)); }), Value(16.0)}; call(global(NM(1083), SITE(69157)), undefined, t103304, uint32_t(2)); });
}
// fits 26107
Value w7279(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_47657 = c[0]; Value side7_47658 = c[1]; 
Value w_47659 = get(self, NM(32), SITE(69542)); Value R3_47660 = ({ Value t103947 = get(G.BAY_809, NM(458), SITE(69543)); add(t103947, get(G.BAY_809, NM(100), SITE(69544))); }); Value c2_47661 = ({ const Value t103948 = w_47659; ({ const Value t103949[] = {X_47657}; invoke(t103948, NM(289), SITE(69545), t103949, uint32_t(1)); }); });
if (truthy(({ const Value t103955 = ({ const Value t103952 = ({ const Value t103951 = ({ const Value t103950 = get(w_47659, NM(288), SITE(69546)); truthy(t103950) ? t103950 : get(self, NM(436), SITE(69547)); }); truthy(t103951) ? t103951 : Value(((num(X_47657) - num(get(c2_47661, NM(467), SITE(69548)))) < 400.0)); }); truthy(t103952) ? t103952 : Value(((num(get(c2_47661, NM(85), SITE(69549))) - num(X_47657)) < 400.0)); }); truthy(t103955) ? t103955 : ({ const Value t103953 = self; ({ const Value t103954[] = {X_47657, side7_47658, add(R3_47660, Value(25.0))}; invoke(t103953, NM(499), SITE(69550), t103954, uint32_t(3)); }); }); }))) {
return Value(false);
}
Value q2_47662 = ({ const Value t103956 = w_47659; ({ const Value t103957[] = {X_47657}; invoke(t103956, NM(305), SITE(69551), t103957, uint32_t(1)); }); });
if (truthy(({ const Value t103962 = ({ const Value t103959 = ({ const bool t103958 = (less(get(q2_47662, NM(619), SITE(69552)), Value(0.02), 1) || less(get(q2_47662, NM(304), SITE(69553)), Value(2.1), 1)); t103958 ? Value(t103958) : get(get(c2_47661, NM(96), SITE(69554)), NM(290), SITE(69555)); }); truthy(t103959) ? t103959 : get(get(c2_47661, NM(96), SITE(69556)), NM(314), SITE(69557)); }); truthy(t103962) ? t103962 : Value((std::fabs(num(element(({ const Value t103960 = c2_47661; ({ const Value t103961[] = {Value((num(X_47657) - num(get(c2_47661, NM(467), SITE(69558)))))}; invoke(t103960, NM(553), SITE(69559), t103961, uint32_t(1)); }); }), 0.0))) > (1.0 / 380.0))); }))) {
return Value(false);
}
for (Walk t103963(({ const Value t103964 = w_47659; ({ const Value t103965[] = {Value((num(X_47657) - 300.0)), add(X_47657, Value(300.0))}; invoke(t103964, NM(303), SITE(69560), t103965, uint32_t(2)); }); })); t103963.next();) { Value i_47663 = t103963.now();
if ((((((((equal(get(i_47663, NM(9), SITE(69561)), TX(311)) && less(get(i_47663, NM(298), SITE(69562)), Value(130.0), 0)) || equal(get(i_47663, NM(9), SITE(69563)), TX(315))) && less(side7_47658, Value(0.0), 0)) && ({ double t103966 = std::fabs((num(get(i_47663, NM(283), SITE(69564))) - num(X_47657))); less(Value(t103966), add(R3_47660, Value(30.0)), 0); })) || ((((equal(get(i_47663, NM(9), SITE(69565)), TX(333)) || equal(get(i_47663, NM(9), SITE(69566)), TX(315))) || equal(get(i_47663, NM(9), SITE(69567)), TX(312))) || equal(get(i_47663, NM(9), SITE(69568)), TX(314))) && ({ double t103967 = std::fabs((num(get(i_47663, NM(283), SITE(69569))) - num(X_47657))); less(Value(t103967), add(R3_47660, Value(8.0)), 0); }))) || (equal(get(i_47663, NM(9), SITE(69570)), TX(211)) && ({ double t103968 = std::fabs(((num(get(i_47663, NM(283), SITE(69571))) - 45.0) - num(X_47657))); less(Value(t103968), add(R3_47660, Value(8.0)), 0); }))) || (equal(get(i_47663, NM(9), SITE(69572)), TX(212)) && ({ double t103969 = std::fabs(((num(get(i_47663, NM(283), SITE(69573))) - 130.0) - num(X_47657))); less(Value(t103969), add(R3_47660, Value(8.0)), 0); })))) {
return Value(false);
}
}
for (Walk t103970(({ const Value t103971 = w_47659; ({ const Value t103972[] = {X_47657, add(X_47657, Value(2300.0))}; invoke(t103971, NM(303), SITE(69574), t103972, uint32_t(2)); }); })); t103970.next();) { Value i_47664 = t103970.now();
if (truthy(({ const Value t103973 = (equal(get(i_47664, NM(9), SITE(69576)), TX(17)) ? listed({Value(2000.0), Value(1000.0), Value(300.0), Value(200.0), Value(100.0)}) : (equal(get(i_47664, NM(9), SITE(69575)), TX(18)) ? listed({Value(1000.0), Value(300.0)}) : Value(array()))); ({ const Value t103974[] = {Value(function(w7280, "", 1, {i_47664, X_47657, R3_47660}, 2))}; invoke(t103973, NM(8), SITE(69577), t103974, uint32_t(1)); }); }))) {
return Value(false);
}
}
if (truthy(lengthOf(({ const Value t103975 = w_47659; ({ const Value t103976[] = {Value((num(X_47657) - 60.0)), add(X_47657, Value(460.0))}; invoke(t103975, NM(520), SITE(69578), t103976, uint32_t(2)); }); }), SITE(69579)))) {
return Value(false);
}
for (Walk t103977(listed({Value((-num(R3_47660))), Value(((-num(R3_47660)) / 2.0)), Value(0.0), Value((num(R3_47660) / 2.0)), R3_47660})); t103977.next();) { Value e_47666 = t103977.now();
{
Value s2_47667 = add(X_47657, e_47666); Value H5_47668 = ({ const Value t103978 = w_47659; ({ const Value t103979[] = {s2_47667}; invoke(t103978, NM(481), SITE(69580), t103979, uint32_t(1)); }); }); Value p_47669 = ({ const Value t103980 = w_47659; ({ const Value t103981[] = {s2_47667}; invoke(t103980, NM(305), SITE(69581), t103981, uint32_t(1)); }); });
if (truthy(({ const bool t103990 = (({ Value t103982 = get(p_47669, NM(1), SITE(69582)); !equal(t103982, get(q2_47662, NM(1), SITE(69583))); }) || (std::fabs(({ Value t103987 = ({ const Value t103983 = w_47659; ({ const Value t103984[] = {add(s2_47667, Value(5.0))}; invoke(t103983, NM(481), SITE(69584), t103984, uint32_t(1)); }); }); (num(t103987) - num(({ const Value t103985 = w_47659; ({ const Value t103986[] = {Value((num(s2_47667) - 5.0))}; invoke(t103985, NM(481), SITE(69585), t103986, uint32_t(1)); }); }))); })) > 0.7)); t103990 ? Value(t103990) : ({ const Value t103988 = self; ({ const Value t103989[] = {s2_47667, side7_47658}; invoke(t103988, NM(603), SITE(69586), t103989, uint32_t(2)); }); }); }))) {
return Value(false);
}
for (Walk t103991(listed({listed({Value(56.0), Value(2.0)}), listed({Value(68.0), Value(4.0)})})); t103991.next();) { const Value t103992 = listOf(t103991.now()); Value z_47670 = element(t103992, 0.0); Value up6_47671 = element(t103992, 1.0);
if (less(Value(std::fabs((num(H5_47668) - num(({ const Value t103993 = self; ({ const Value t103994[] = {s2_47667, z_47670, side7_47658}; invoke(t103993, NM(479), SITE(69587), t103994, uint32_t(3)); }); }))))), up6_47671, 1)) {
return Value(false);
}
}
for (Walk t103995(listed({Value((-20.0)), Value(0.0), Value(20.0)})); t103995.next();) { Value d_47672 = t103995.now();
if (truthy(({ const Value t103996 = self; ({ const Value t103997[] = {Value(std::floor(({ Value t103998 = add(s2_47667, d_47672); (num(t103998) / G.STEP3_812); }))), side7_47658}; invoke(t103996, NM(84), SITE(69588), t103997, uint32_t(2)); }); }))) {
return Value(false);
}
}
}
}
if (truthy(({ const bool t104004 = less(side7_47658, Value(0.0), 0); !t104004 ? Value(t104004) : ({ Value t104000; t104000 = lengthOf(({ const Value t104001 = get(self, NM(287), SITE(69589)); const Value t104002 = get(t104001, NM(1329), SITE(69590)); if (t104002.none()) goto L103999; ({ const Value t104003[] = {Value(((num(X_47657) - num(R3_47660)) - 5.0)), add(add(X_47657, R3_47660), Value(5.0))}; call(t104002, t104001, t104003, uint32_t(2)); }); }), SITE(69591)); L103999: t104000; }); }))) {
return Value(false);
}
return Value(true);
}
// box3 26234
Value w7306(const Call& c) { Globals& G = *now_; (void)c;     Value x_47746 = c[0]; Value y_47747 = c[1]; Value len_47748 = c[2]; Value wid_47749 = c[3]; Value t104180 = c[4]; if (t104180.undef()) t104180 = Value(0.0); Value yaw_47750 = t104180; 
return made(SHAPE(79), {x_47746, y_47747, Value((num(len_47748) / 2.0)), Value((num(wid_47749) / 2.0)), ({ const Value t104181[] = {yaw_47750}; call(G.cos5_833, undefined, t104181, uint32_t(1)); }), ({ const Value t104182[] = {yaw_47750}; call(G.sin5_832, undefined, t104182, uint32_t(1)); })});
}
// hx2 26426
Value w7324(const Call& c) { (void)c;     Value v_47810 = c[0]; 
return (equal(Value(kindOf(v_47810)), TX(40)) ? ({ const Value t104300 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t104301[] = {Value(function(w7325, "", 1, {v_47810}, 2))}; invoke(t104300, NM(41), SITE(69799), t104301, uint32_t(1)); }); }) : v_47810);
}
// function 26627
Value w7358(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return Value(!truthy(get(self, NM(2614), SITE(70111))));
}
// hand 26655
static Sleeper g7361(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_47902 = c[0]; 
{ for (; ; ) {
{
(void)(co_await Each{({ const Value t104636 = S37_47902; ({ const Value t104637[] = {({ const Value t104638 = S37_47902; ({ const Value t104639[] = {Value(12.0), Value(70.0)}; invoke(t104638, NM(304), SITE(70116), t104639, uint32_t(2)); }); })}; invoke(t104636, NM(831), SITE(70117), t104637, uint32_t(1)); }); })});
if (truthy(get(self, NM(2614), SITE(70118)))) {
continue;
}
Value a2_47903 = ({ const Value t104640 = S37_47902; ({ const Value t104641[] = {({ Obj* t104642 = object(5); copyInto(t104642, ({ const Value t104643 = S37_47902; ({ const Value t104644[] = {({ const Value t104645 = S37_47902; ({ const Value t104646[] = {TX(729), TX(897), TX(684)}; invoke(t104645, NM(896), SITE(70119), t104646, uint32_t(3)); }); })}; invoke(t104643, NM(886), SITE(70120), t104644, uint32_t(1)); }); })); t104642->put(NM(10), ({ 0.0; undefined; })); t104642->put(NM(183), Value(0.0)); t104642->put(NM(176), Value(0.0)); t104642->put(NM(151), TX(1341)); Value{t104642}; }), get(get(self, NM(702), SITE(70121)), NM(840), SITE(70122)), add(get(G.IN_888, NM(107), SITE(70123)), Value(0.1))}; invoke(t104640, NM(563), SITE(70124), t104641, uint32_t(3)); }); });
(void)({ const bool t104647 = true; set(a2_47903, NM(546), Value(t104647), SITE(70125)); t104647; });
if (truthy(({ const Value t104648 = S37_47902; ({ const Value t104649[] = {Value(0.65)}; invoke(t104648, NM(702), SITE(70126), t104649, uint32_t(1)); }); }))) {
{
(void)({ const Value t104650 = TX(387); set(a2_47903, NM(10), t104650, SITE(70127)); t104650; });
(void)({ const Value t104651 = TX(940); set(a2_47903, NM(574), t104651, SITE(70128)); t104651; });
(void)({ const Value t104652 = TX(163); set(a2_47903, NM(159), t104652, SITE(70129)); t104652; });
{ Value i_47904 = ({ const Value t104654 = S37_47902; ({ const Value t104655[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t104654, NM(896), SITE(70130), t104655, uint32_t(3)); }); });
for (; truthy(({ const double t104656 = num(i_47904); i_47904 = Value((t104656 - 1.0)); t104656; })); ) {
{
Value q2_47905 = ({ const Value t104657 = self; ({ const Value t104658[] = {S37_47902}; invoke(t104657, NM(803), SITE(70131), t104658, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t104659 = a2_47903; ({ const Value t104660[] = {get(q2_47905, NM(0), SITE(70132)), get(q2_47905, NM(298), SITE(70133)), made(SHAPE(1290), {Value(true), Value(true)})}; invoke(t104659, NM(895), SITE(70134), t104660, uint32_t(3)); }); })});
(void)({ const Value t104661 = ({ 0.0; undefined; }); set(a2_47903, NM(10), t104661, SITE(70135)); t104661; });
(void)({ const double t104662 = 0.0; set(a2_47903, NM(574), Value(t104662), SITE(70136)); t104662; });
{ Value n3_47906 = ({ const Value t104664 = S37_47902; ({ const Value t104665[] = {Value(2.0), Value(3.0), Value(5.0)}; invoke(t104664, NM(896), SITE(70137), t104665, uint32_t(3)); }); });
for (; truthy(({ const double t104666 = num(n3_47906); n3_47906 = Value((t104666 - 1.0)); t104666; })); ) {
{
(void)(co_await Each{({ const Value t104667 = a2_47903; ({ const Value t104668[] = {TX(318), ({ const Value t104669 = S37_47902; ({ const Value t104670[] = {Value(1.0), Value(2.0)}; invoke(t104669, NM(304), SITE(70138), t104670, uint32_t(2)); }); })}; invoke(t104667, NM(899), SITE(70139), t104668, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t104671 = a2_47903; ({ const Value t104672[] = {TX(484), ({ const Value t104673 = S37_47902; ({ const Value t104674[] = {Value(0.8), Value(1.6)}; invoke(t104673, NM(304), SITE(70140), t104674, uint32_t(2)); }); })}; invoke(t104671, NM(899), SITE(70141), t104672, uint32_t(2)); }); })});
}
} }
}
} }
}
} else {
{
(void)({ const Value t104675 = TX(641); set(a2_47903, NM(10), t104675, SITE(70142)); t104675; });
{ Value i_47907 = ({ const Value t104677 = S37_47902; ({ const Value t104678[] = {Value(3.0), Value(4.0), Value(5.0)}; invoke(t104677, NM(896), SITE(70143), t104678, uint32_t(3)); }); });
for (; truthy(({ const double t104679 = num(i_47907); i_47907 = Value((t104679 - 1.0)); t104679; })); ) {
{
Value q2_47908 = ({ const Value t104680 = self; ({ const Value t104681[] = {S37_47902}; invoke(t104680, NM(803), SITE(70144), t104681, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t104682 = a2_47903; ({ const Value t104683[] = {get(q2_47908, NM(0), SITE(70145)), get(q2_47908, NM(298), SITE(70146)), made(SHAPE(1291), {Value(true), Value(0.8)})}; invoke(t104682, NM(895), SITE(70147), t104683, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t104684 = a2_47903; ({ const Value t104685[] = {TX(642), ({ const Value t104686 = S37_47902; ({ const Value t104687[] = {Value(4.0), Value(9.0)}; invoke(t104686, NM(304), SITE(70148), t104687, uint32_t(2)); }); }), made(SHAPE(94), {TX(641)})}; invoke(t104684, NM(899), SITE(70149), t104685, uint32_t(3)); }); })});
}
} }
(void)({ const Value t104688 = ({ 0.0; undefined; }); set(a2_47903, NM(10), t104688, SITE(70150)); t104688; });
}
}
(void)(co_await Each{({ const Value t104689 = a2_47903; ({ const Value t104690[] = {get(get(self, NM(702), SITE(70151)), NM(840), SITE(70152)), add(get(G.IN_888, NM(107), SITE(70153)), Value(0.1)), made(SHAPE(1289), {Value(true)})}; invoke(t104689, NM(895), SITE(70154), t104690, uint32_t(3)); }); })});
(void)({ const bool t104691 = true; set(a2_47903, NM(905), Value(t104691), SITE(70155)); t104691; });
}
} }
co_return undefined;
}
Value w7361(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7361(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28161
Value w7455(const Call& c) { (void)c;     Value q2_48279 = c[0]; 
return Value(!truthy(get(q2_48279, NM(834), SITE(71442))));
}
// function 32727
static Sleeper g7542(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48517 = c[0]; 
Value a2_48518 = ({ const Value t107633 = S37_48517; ({ const Value t107634[] = {TX(684), TX(35)}; invoke(t107633, NM(897), SITE(72503), t107634, uint32_t(2)); }); }); Value b_48519 = ({ const Value t107635 = S37_48517; ({ const Value t107636[] = {TX(897), TX(35)}; invoke(t107635, NM(897), SITE(72504), t107636, uint32_t(2)); }); });
(void)({ const Value t107637 = b_48519; const Value t107639 = get(t107637, NM(0), SITE(72505)); const double t107640 = (num(t107639) - 1.0); set(t107637, NM(0), Value(t107640), SITE(72506)); t107640; });
(void)(co_await Each{({ const Value t107641 = S37_48517; ({ const Value t107642[] = {({ const Value t107643 = a2_48518; ({ const Value t107644[] = {Value((num(get(S37_48517, NM(0), SITE(72507))) - 0.6)), get(S37_48517, NM(298), SITE(72508))}; invoke(t107643, NM(895), SITE(72509), t107644, uint32_t(2)); }); }), ({ const Value t107645 = b_48519; ({ const Value t107646[] = {add(get(S37_48517, NM(0), SITE(72510)), Value(0.6)), get(S37_48517, NM(298), SITE(72511))}; invoke(t107645, NM(895), SITE(72512), t107646, uint32_t(2)); }); })}; invoke(t107641, NM(396), SITE(72513), t107642, uint32_t(2)); }); })});
(void)({ const double t107647 = 1.0; set(a2_48518, NM(121), Value(t107647), SITE(72514)); t107647; });
(void)({ const double t107648 = (-1.0); set(b_48519, NM(121), Value(t107648), SITE(72515)); t107648; });
(void)({ const Value t107649 = S37_48517; ({ const Value t107650[] = {TX(934), Value((-20.0)), a2_48518}; invoke(t107649, NM(879), SITE(72516), t107650, uint32_t(3)); }); });
{ double i_48520 = 0.0;
for (; (i_48520 < 4.0); (i_48520 = (i_48520 + 1.0))) {
(void)(co_await Each{({ const Value t107652 = S37_48517; ({ const Value t107653[] = {({ const Value t107654 = a2_48518; ({ const Value t107655[] = {(truthy(double(i32(i_48520) & i32(1.0))) ? TX(934) : TX(952)), ({ const Value t107656 = S37_48517; ({ const Value t107657[] = {Value(2.0), Value(4.0)}; invoke(t107656, NM(304), SITE(72517), t107657, uint32_t(2)); }); })}; invoke(t107654, NM(899), SITE(72518), t107655, uint32_t(2)); }); }), ({ const Value t107658 = b_48519; ({ const Value t107659[] = {(truthy(double(i32(i_48520) & i32(1.0))) ? TX(773) : TX(934)), ({ const Value t107660 = S37_48517; ({ const Value t107661[] = {Value(2.0), Value(4.0)}; invoke(t107660, NM(304), SITE(72519), t107661, uint32_t(2)); }); })}; invoke(t107658, NM(899), SITE(72520), t107659, uint32_t(2)); }); })}; invoke(t107652, NM(396), SITE(72521), t107653, uint32_t(2)); }); })});
} }
if (truthy(({ const Value t107662 = S37_48517; ({ const Value t107663[] = {Value(0.6)}; invoke(t107662, NM(702), SITE(72522), t107663, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t107664 = S37_48517; ({ const Value t107665[] = {({ const Value t107666 = a2_48518; ({ const Value t107667[] = {TX(803), Value(2.4)}; invoke(t107666, NM(899), SITE(72523), t107667, uint32_t(2)); }); }), ({ const Value t107668 = b_48519; ({ const Value t107669[] = {TX(952), Value(2.4), made(SHAPE(173), {Value(1.0)})}; invoke(t107668, NM(899), SITE(72524), t107669, uint32_t(3)); }); })}; invoke(t107664, NM(396), SITE(72525), t107665, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107670 = a2_48518; ({ const Value t107671[] = {Value((num(get(b_48519, NM(0), SITE(72526))) - 0.45)), get(S37_48517, NM(298), SITE(72527))}; invoke(t107670, NM(895), SITE(72528), t107671, uint32_t(2)); }); })});
(void)({ const double t107672 = (-1.0); set(b_48519, NM(121), Value(t107672), SITE(72529)); t107672; });
(void)(co_await Each{({ const Value t107673 = S37_48517; ({ const Value t107674[] = {({ const Value t107675 = a2_48518; ({ const Value t107676[] = {TX(1127), Value(3.5)}; invoke(t107675, NM(899), SITE(72530), t107676, uint32_t(2)); }); }), ({ const Value t107677 = b_48519; ({ const Value t107678[] = {TX(1127), Value(3.5)}; invoke(t107677, NM(899), SITE(72531), t107678, uint32_t(2)); }); })}; invoke(t107673, NM(396), SITE(72532), t107674, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107679 = S37_48517; ({ const Value t107680[] = {({ const Value t107681 = a2_48518; ({ const Value t107682[] = {Value(1.0)}; invoke(t107681, NM(901), SITE(72533), t107682, uint32_t(1)); }); }), ({ const Value t107683 = b_48519; ({ const Value t107684[] = {Value(1.0)}; invoke(t107683, NM(901), SITE(72534), t107684, uint32_t(1)); }); })}; invoke(t107679, NM(396), SITE(72535), t107680, uint32_t(2)); }); })});
}
} else {
{
(void)({ const Value t107685 = S37_48517; ({ const Value t107686[] = {({ const Value t107687 = b_48519; ({ const Value t107688[] = {Value(1.0), made(SHAPE(171), {Value(1.9)})}; invoke(t107687, NM(901), SITE(72536), t107688, uint32_t(2)); }); })}; invoke(t107685, NM(86), SITE(72537), t107686, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t107689 = a2_48518; ({ const Value t107690[] = {TX(937), Value(2.0)}; invoke(t107689, NM(899), SITE(72538), t107690, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107691 = a2_48518; ({ const Value t107692[] = {TX(773), Value(3.0)}; invoke(t107691, NM(899), SITE(72539), t107692, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107693 = a2_48518; ({ const Value t107694[] = {Value(1.0), made(SHAPE(171), {Value(1.8)})}; invoke(t107693, NM(901), SITE(72540), t107694, uint32_t(2)); }); })});
}
}
co_return undefined;
}
Value w7542(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7542(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// when 32757
Value w7545(const Call& c) { (void)c;     Value N8_48525 = c[0]; Value P14_48526 = c[1]; 
return Value(true);
}
// life 33871
Value w7606(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(131), SITE(73232)), NM(848), SITE(73233));
}
// function 33983
Value w7612(const Call& c) { (void)c;   const Value R3_48738 = c.fn->held_()[0];   
return Value(less(get(R3_48738, NM(567), SITE(73367)), Value(0.05), 0));
}
// function 34244
Value w7637(const Call& c) { Globals& G = *now_; (void)c;   Box* X_48834 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value P14_48833 = c.fn->held_()[1]; const Value z_48830 = c.fn->held_()[2];  Value g_48839 = c[0]; 
return ({ const Value t109176[] = {g_48839, ({ Value t109177 = X_48834->v; add(t109177, get(P14_48833, NM(283), SITE(73667))); }), z_48830, Value(((num(({ const Value t109178[] = {g_48839}; call(G.width_850, undefined, t109178, uint32_t(1)); })) / 2.0) + 0.3)), Value(0.5)}; call(G.near3_1014, undefined, t109176, uint32_t(5)); });
}
// pen2 34932
Value w7766(const Call& c) { (void)c;     Value K_49222 = c[0]; Value a2_49223 = c[1]; Value x_49224 = c[2]; Value y_49225 = c[3]; Value m3_49226 = c[4]; Value line8_49227 = c[5]; 
Value c2_49228 = get(K_49222, NM(127), SITE(74700)); Value d_49229 = ({ const Value t110273 = get(a2_49223, NM(121), SITE(74701)); truthy(t110273) ? t110273 : Value(1.0); }); Value X_49230 = Value(function(w7767, "X", 1, {x_49224, m3_49226, d_49229}, 2)); Value Y_49231 = Value(function(w7768, "Y", 1, {y_49225, m3_49226}, 2));
return made(SHAPE(1346), {c2_49228, X_49230, Y_49231, m3_49226, Value(function(w7769, "box", 5, {c2_49228, X_49230, Y_49231, m3_49226, line8_49227, x_49224, d_49229, y_49225}, 0)), Value(function(w7770, "poly", 2, {c2_49228, X_49230, Y_49231, line8_49227, x_49224, m3_49226, d_49229, y_49225}, 0)), Value(function(w7772, "disc", 4, {c2_49228, X_49230, Y_49231, m3_49226, line8_49227, x_49224, d_49229, y_49225}, 0)), Value(function(w7773, "line", 2, {c2_49228, X_49230, Y_49231, m3_49226, x_49224, d_49229, y_49225}, 0)), Value(function(w7775, "oval", 5, {c2_49228, X_49230, Y_49231, m3_49226, x_49224, d_49229, y_49225}, 0))});
}
// herdsman 36769
Value w7895(const Call& c) { (void)c;     Value m3_50078 = c[0]; Value K_50079 = c[1]; 
return ({ Obj* t112006 = object(6); copyInto(t112006, ({ const Value t112007 = K_50079; ({ const Value t112008[] = {get(m3_50078, NM(494), SITE(75936))}; invoke(t112007, NM(466), SITE(75937), t112008, uint32_t(1)); }); })); t112006->put(NM(10), TX(945)); t112006->put(NM(183), Value(2.0)); t112006->put(NM(168), TX(2081)); t112006->put(NM(121), Value(1.0)); t112006->put(NM(93), (truthy(get(m3_50078, NM(84), SITE(75939))) ? Value(((num(get(m3_50078, NM(361), SITE(75938))) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); Value{t112006}; });
}
// function 43487
Value w8040(const Call& c) { (void)c;     Value i_50669 = c[0]; 
return Value(equal(get(i_50669, NM(9), SITE(76658)), TX(334)));
}
// area5 43582
Value f8067(Value p_50791, Value f3_50792, Value o_50793, Value out7_50764) { Globals& G = *now_; if (missing(o_50793)) o_50793 = Value(object()); 
Value a2_50794 = Value(1000000000000.0); Value b_50795 = Value((-1000000000000.0));
for (Walk t113449(p_50791); t113449.next();) { Value q2_50796 = t113449.now();
{
(void)(a2_50794 = ({ const Value t113450[] = {a2_50794, element(q2_50796, 0.0)}; call(G.min9_1174, undefined, t113450, uint32_t(2)); }));
(void)(b_50795 = ({ const Value t113451[] = {b_50795, element(q2_50796, 0.0)}; call(G.max9_1175, undefined, t113451, uint32_t(2)); }));
}
}
(void)({ const Value t113452 = out7_50764; ({ const Value t113453[] = {({ Obj* t113454 = object(8); t113454->put(NM(89), TX(1604)); t113454->put(NM(702), p_50791); t113454->put(NM(101), (equal(Value(kindOf(f3_50792)), TX(1608)) ? listed({f3_50792, f3_50792, f3_50792}) : f3_50792)); t113454->put(NM(80), a2_50794); t113454->put(NM(343), b_50795); t113454->put(NM(353), Value(0.0)); t113454->put(NM(565), Value(0.0)); copyInto(t113454, o_50793); Value{t113454}; })}; invoke(t113452, NM(5), SITE(76837), t113453, uint32_t(1)); }); });
return undefined;
}
Value w8067(const Call& c) { (void)c; const Value out7_50764 = c.fn->held_()[0]; return Value(f8067(c[0], c[1], c[2], out7_50764)); }
// S4 44449
Value w8131(const Call& c) { (void)c;     Value t_51150 = c[0]; 
return Value(({ double t114036 = (num(t_51150) * num(t_51150)); (t114036 * (3.0 - (2.0 * num(t_51150)))); }));
}
// sc 44848
Value w8158(const Call& c) { Globals& G = *now_; (void)c;     Value W6_51372 = c[0]; Value seed2_51373 = c[1]; Value ph_51374 = c[2]; 
Value r_51375 = ({ const Value t114354[] = {seed2_51373, Value(14.0)}; call(G.dice4_1225, undefined, t114354, uint32_t(2)); }); Value l_51376 = Value(array()); double n3_51377 = std::ceil((num(W6_51372) * 1.8)); Value slope2_51378 = ({ const Value t114355[] = {Value((-0.05)), Value(0.05)}; call(r_51375, undefined, t114355, uint32_t(2)); }); Value gap3_51379 = ({ const Value t114356[] = {Value(0.2), Value(0.9)}; call(r_51375, undefined, t114356, uint32_t(2)); });
{ double i_51380 = 0.0;
for (; (i_51380 < n3_51377); (i_51380 = (i_51380 + 1.0))) {
{
double u_51381 = (num(({ double t114359 = i_51380; add(Value(t114359), ({ const Value t114358[] = {Value(0.05), Value(0.95)}; call(r_51375, undefined, t114358, uint32_t(2)); })); })) / n3_51377); double e_51382 = Jpow(std::sin((M_PI * u_51381)), 0.7);
if (((std::fabs((u_51381 - num(gap3_51379))) < 0.05) && less(call(r_51375, undefined, nullptr, uint32_t(0)), Value(0.7), 0))) {
continue;
}
Value y_51383 = ({ double t114361 = (0.3 + ((num(slope2_51378) * (u_51381 - 0.5)) * num(W6_51372))); add(Value(t114361), ({ const Value t114360[] = {Value((-0.07)), Value(0.1)}; call(r_51375, undefined, t114360, uint32_t(2)); })); });
(void)({ const Value t114362 = l_51376; ({ const Value t114363[] = {listed({Value((num(W6_51372) * (0.09 + (0.82 * u_51381)))), y_51383, Value((num(({ const Value t114364[] = {Value(0.3), Value(0.9)}; call(r_51375, undefined, t114364, uint32_t(2)); })) * (0.3 + (0.7 * e_51382)))), ({ const Value t114365[] = {Value(0.0), Value(0.1)}; call(r_51375, undefined, t114365, uint32_t(2)); })})}; invoke(t114362, NM(5), SITE(77036), t114363, uint32_t(1)); }); });
if (less(call(r_51375, undefined, nullptr, uint32_t(0)), Value(0.7), 0)) {
(void)({ const Value t114366 = l_51376; ({ const Value t114367[] = {listed({Value((num(W6_51372) * (0.12 + (0.76 * u_51381)))), add(y_51383, ({ const Value t114368[] = {Value(0.04), Value(0.2)}; call(r_51375, undefined, t114368, uint32_t(2)); })), Value((num(({ const Value t114369[] = {Value(0.2), Value(0.5)}; call(r_51375, undefined, t114369, uint32_t(2)); })) * e_51382)), ({ const Value t114370[] = {Value(0.02), Value(0.12)}; call(r_51375, undefined, t114370, uint32_t(2)); })})}; invoke(t114366, NM(5), SITE(77037), t114367, uint32_t(1)); }); });
}
}
} }
return ({ const Value t114371[] = {W6_51372, l_51376, seed2_51373, ph_51374, made(SHAPE(1397), {Value(0.1), Value(2.3), Value(0.95), Value(0.8), Value(0.8), Value(0.85), Value(0.66), Value(1.0), Value(0.5), Value(0.26)})}; call(G.heaps_5403, undefined, t114371, uint32_t(5)); });
}
// fall 44947
Value w8167(const Call& c) { Globals& G = *now_; (void)c;     Value W6_51509 = c[0]; Value seed2_51510 = c[1]; Value ph_51511 = c[2]; 
Value r_51512 = ({ const Value t114517[] = {seed2_51510, Value(20.0)}; call(G.dice4_1225, undefined, t114517, uint32_t(2)); }); double d_51513 = ({ call(r_51512, undefined, nullptr, uint32_t(0)); ((-1.0)); }); double x02_51514 = (num(W6_51509) * num(((d_51513 > 0.0) ? ({ const Value t114518[] = {Value(0.5), Value(0.62)}; call(r_51512, undefined, t114518, uint32_t(2)); }) : ({ const Value t114519[] = {Value(0.38), Value(0.5)}; call(r_51512, undefined, t114519, uint32_t(2)); })))); double wide3_51515 = (num(W6_51509) * num(({ const Value t114520[] = {Value(0.16), Value(0.23)}; call(r_51512, undefined, t114520, uint32_t(2)); }))); Value top2_51516 = ({ const Value t114521[] = {Value(0.72), Value(0.84)}; call(r_51512, undefined, t114521, uint32_t(2)); }); Value long3_51517 = ({ const Value t114522[] = {Value(0.46), Value(0.62)}; call(r_51512, undefined, t114522, uint32_t(2)); }); Value slant_51518 = ({ const Value t114523[] = {Value(0.5), Value(0.95)}; call(r_51512, undefined, t114523, uint32_t(2)); }); Value s2_51519 = ({ const Value t114524[] = {Value(0.0), Value(9.0)}; call(r_51512, undefined, t114524, uint32_t(2)); });
return Value(function(w8168, "", 2, {s2_51519, ph_51511, top2_51516, long3_51517, Value(x02_51514), Value(d_51513), slant_51518, Value(wide3_51515)}, 2));
}
// mirror 48307
Value w8393(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52972 = c[0]; Value front5_52973 = c[1]; Value rear2_52974 = c[2]; Value y_52975 = c[3]; Value m3_52976 = c[4]; 
const Value t118360 = K_52972; needObject(t118360); Value c2_52977 = get(t118360, NM(127), SITE(80215)); Value css11_52978 = get(t118360, NM(359), SITE(80216)); Value LAMP6_52979 = get(t118360, NM(1301), SITE(80217)); Value RED18_52980 = get(t118360, NM(1303), SITE(80218)); Value L2_52981 = get(t118360, NM(97), SITE(80219)); Value here3_52982 = get(t118360, NM(309), SITE(80220)); double a2_52983 = ({ double t118362 = (0.8 * num(({ const Value t118361[] = {Value((num(get(L2_52981, NM(79), SITE(80221))) * 1.2))}; call(G.clamp_24, undefined, t118361, uint32_t(1)); }))); (t118362 * num(get(here3_52982, NM(603), SITE(80222)))); }); double h4_52984 = Jmin(9.0, (0.5 * num(m3_52976))); double wob_52985 = (std::sin(num(add(Value((num(get(K_52972, NM(90), SITE(80223))) * 9.0)), front5_52973))) * 0.5);
for (Walk t118363(listed({listed({front5_52973, LAMP6_52979, Value(0.8)}), listed({rear2_52974, RED18_52980, Value(0.75)})})); t118363.next();) { const Value t118364 = listOf(t118363.now()); Value x_52986 = element(t118364, 0.0); Value col_52987 = element(t118364, 1.0); Value k_52988 = element(t118364, 2.0);
{
Value g_52989 = ({ const Value t118365 = c2_52977; ({ const Value t118366[] = {Value(0.0), y_52975, Value(0.0), add(y_52975, Value(h4_52984))}; invoke(t118365, NM(66), SITE(80224), t118366, uint32_t(4)); }); });
(void)({ const Value t118367 = g_52989; ({ const Value t118368[] = {Value(0.0), ({ const Value t118369[] = {col_52987, Value((num(k_52988) * a2_52983))}; call(css11_52978, undefined, t118369, uint32_t(2)); })}; invoke(t118367, NM(68), SITE(80225), t118368, uint32_t(2)); }); });
(void)({ const Value t118370 = g_52989; ({ const Value t118371[] = {Value(1.0), ({ const Value t118372[] = {col_52987, Value(0.0)}; call(css11_52978, undefined, t118372, uint32_t(2)); })}; invoke(t118370, NM(68), SITE(80226), t118371, uint32_t(2)); }); });
(void)({ const Value t118373 = g_52989; set(c2_52977, NM(49), t118373, SITE(80227)); t118373; });
(void)({ const Value t118374 = c2_52977; ({ const Value t118375[] = {Value(((num(x_52986) - 0.9) + wob_52985)), y_52975, Value(1.8), Value(h4_52984)}; invoke(t118374, NM(73), SITE(80228), t118375, uint32_t(4)); }); });
(void)({ const double t118376 = 0.4; set(c2_52977, NM(72), Value(t118376), SITE(80229)); t118376; });
(void)({ const Value t118377 = c2_52977; ({ const Value t118378[] = {Value(((num(x_52986) - 2.6) + wob_52985)), y_52975, Value(5.2), Value((h4_52984 * 0.7))}; invoke(t118377, NM(73), SITE(80230), t118378, uint32_t(4)); }); });
(void)({ const double t118379 = 1.0; set(c2_52977, NM(72), Value(t118379), SITE(80231)); t118379; });
}
}
return undefined;
}
// lines 55831
Value w8676(const Call& c) { (void)c;   const Value c2_54742 = c.fn->held_()[0]; const Value X_54743 = c.fn->held_()[1]; const Value Y_54744 = c.fn->held_()[2]; const Value ink_54740 = c.fn->held_()[3]; const Value x_54737 = c.fn->held_()[4]; const Value m3_54739 = c.fn->held_()[5]; const Value dir_54741 = c.fn->held_()[6]; const Value y_54738 = c.fn->held_()[7];  Value l_54751 = c[0]; Value col_54752 = c[1]; Value w_54753 = c[2]; 
(void)({ const Value t121474 = c2_54742; invoke(t121474, NM(148), SITE(82489), nullptr, uint32_t(0)); });
for (Walk t121475(l_54751); t121475.next();) { Value q2_54755 = t121475.now();
{ double i_54756 = 0.0;
for (; ({ double t121477 = i_54756; less(Value(t121477), lengthOf(q2_54755, SITE(82490)), 0); }); (i_54756 = (i_54756 + 1.0))) {
(void)({ const Value t121478 = c2_54742; const Value t121479 = element(t121478, (truthy(i_54756) ? TX(56) : TX(57))); ({ const Value t121480[] = {f8673(element(element(q2_54755, i_54756), 0.0), x_54737, m3_54739, dir_54741), Value(f8674(element(element(q2_54755, i_54756), 1.0), y_54738, m3_54739))}; call(t121479, t121478, t121480, uint32_t(2)); }); });
} }
}
(void)({ const Value t121482 = ({ const Value t121481 = col_54752; truthy(t121481) ? t121481 : ink_54740; }); set(c2_54742, NM(146), t121482, SITE(82491)); t121482; });
Value o_54754 = get(c2_54742, NM(147), SITE(82492));
(void)({ const Value t121484 = ({ const Value t121483 = w_54753; truthy(t121483) ? t121483 : o_54754; }); set(c2_54742, NM(147), t121484, SITE(82493)); t121484; });
(void)({ const Value t121485 = c2_54742; invoke(t121485, NM(150), SITE(82494), nullptr, uint32_t(0)); });
(void)({ const Value t121486 = o_54754; set(c2_54742, NM(147), t121486, SITE(82495)); t121486; });
return undefined;
}
// noodles 57537
Value w8783(const Call& c) { Globals& G = *now_; (void)c;     Value K_55579 = c[0]; Value q2_55580 = c[1]; Value T4_55581 = c[2]; 
const Value t123714 = T4_55581; needObject(t123714); Value r_55582 = get(t123714, NM(313), SITE(83856)); Value m3_55583 = get(t123714, NM(361), SITE(83857)); Value P14_55584 = ({ const Value t123715[] = {K_55579, get(T4_55581, NM(0), SITE(83858)), get(T4_55581, NM(33), SITE(83859)), m3_55583, get(T4_55581, NM(365), SITE(83860))}; call(G.pen3_1566, undefined, t123715, uint32_t(5)); }); Value f3_55585 = get(T4_55581, NM(74), SITE(83861)); const Value t123716 = K_55579; needObject(t123716); Value c2_55586 = get(t123716, NM(127), SITE(83862)); Value L2_55587 = get(t123716, NM(97), SITE(83863)); Value time_55588 = get(t123716, NM(90), SITE(83864)); bool red_55589 = less(({ const Value t123717[] = {Value(1.0)}; call(r_55582, undefined, t123717, uint32_t(1)); }), Value(0.5), 0); Value st4_55590 = ({ const Value t123718[] = {(red_55589 ? listed({Value(186.0), Value(58.0), Value(48.0)}) : listed({Value(66.0), Value(116.0), Value(168.0)}))}; call(f3_55585, undefined, t123718, uint32_t(1)); });
(void)({ const Value t123719 = T4_55581; ({ const Value t123720[] = {get(T4_55581, NM(0), SITE(83865)), get(T4_55581, NM(33), SITE(83866)), Value(3.0)}; invoke(t123719, NM(82), SITE(83867), t123720, uint32_t(3)); }); });
(void)({ const double t123721 = 0.9; set(c2_55586, NM(147), Value(t123721), SITE(83868)); t123721; });
(void)({ const Value t123722 = P14_55584; ({ const Value t123723[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.4)})}), listed({listed({Value((-0.2)), Value(0.0)}), listed({Value((-0.2)), Value(2.5)})})}), ({ const Value t123724[] = {listed({Value(160.0), Value(160.0), Value(156.0)})}; call(f3_55585, undefined, t123724, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_55583))))}; invoke(t123722, NM(372), SITE(83869), t123723, uint32_t(3)); }); });
(void)({ const Value t123725[] = {K_55579, P14_55584, Value((-2.8)), Value(3.0), Value(2.35), ({ const Value t123726[] = {({ Value t123728 = listed({listed({Value(196.0), Value(74.0), Value(58.0)}), listed({Value(214.0), Value(170.0), Value(80.0)}), listed({Value(80.0), Value(130.0), Value(100.0)})}); element(t123728, double(i32((num(({ const Value t123727[] = {Value(2.0)}; call(r_55582, undefined, t123727, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(f3_55585, undefined, t123726, uint32_t(1)); })}; call(G.tarp_1620, undefined, t123725, uint32_t(6)); });
(void)({ const Value t123729 = P14_55584; ({ const Value t123730[] = {Value((-2.3)), Value(0.0), Value(2.0), Value(0.85), ({ const Value t123731[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(f3_55585, undefined, t123731, uint32_t(1)); })}; invoke(t123729, NM(259), SITE(83870), t123730, uint32_t(5)); }); });
(void)({ const Value t123732 = P14_55584; ({ const Value t123733[] = {Value((-2.3)), Value(0.85), Value(2.0), Value(0.55), ({ const Value t123734 = K_55579; ({ const Value t123735[] = {({ const Value t123736 = K_55579; ({ const Value t123737[] = {({ const Value t123738 = L2_55587; ({ const Value t123739[] = {listed({Value(150.0), Value(170.0), Value(176.0)})}; invoke(t123738, NM(393), SITE(83871), t123739, uint32_t(1)); }); }), G.WARM7_1557, Value((0.6 * num(get(L2_55587, NM(79), SITE(83872)))))}; invoke(t123736, NM(360), SITE(83873), t123737, uint32_t(3)); }); }), Value(0.6)}; invoke(t123734, NM(359), SITE(83874), t123735, uint32_t(2)); }); })}; invoke(t123732, NM(259), SITE(83875), t123733, uint32_t(5)); }); });
(void)({ const Value t123740 = P14_55584; ({ const Value t123741[] = {TX(6488), Value((-1.3)), Value(0.3), Value(0.38), ({ const Value t123742 = K_55579; ({ const Value t123743[] = {({ const Value t123744 = L2_55587; ({ const Value t123745[] = {listed({Value(176.0), Value(50.0), Value(40.0)})}; invoke(t123744, NM(393), SITE(83876), t123745, uint32_t(1)); }); })}; invoke(t123742, NM(359), SITE(83877), t123743, uint32_t(1)); }); })}; invoke(t123740, NM(60), SITE(83878), t123741, uint32_t(5)); }); });
(void)({ const Value t123746 = P14_55584; ({ const Value t123747[] = {listed({listed({Value((-2.0)), Value(0.9)}), listed({Value((-2.0)), Value(1.3)}), listed({Value((-1.3)), Value(1.3)}), listed({Value((-1.3)), Value(0.9)})}), ({ const Value t123748[] = {listed({Value(190.0), Value(194.0), Value(194.0)})}; call(f3_55585, undefined, t123748, uint32_t(1)); })}; invoke(t123746, NM(596), SITE(83879), t123747, uint32_t(2)); }); });
{ double e_55593 = 0.0;
for (; (e_55593 < 5.0); (e_55593 = (e_55593 + 1.0))) {
{
Value u_55594 = f22(time_55588, 0.22, e_55593, Value(5.0), undefined);
(void)({ Value t123757 = ({ const Value t123750 = P14_55584; ({ const Value t123751[] = {Value(((-1.65) + (0.3 * std::sin(({ double t123752 = (num(u_55594) * 5.0); (t123752 + e_55593); })))))}; invoke(t123750, NM(300), SITE(83880), t123751, uint32_t(1)); }); }); Value t123758 = ({ const Value t123753 = P14_55584; ({ const Value t123754[] = {Value((1.4 + (num(u_55594) * 1.7)))}; invoke(t123753, NM(367), SITE(83881), t123754, uint32_t(1)); }); }); double t123759 = ((0.14 + (num(u_55594) * 0.5)) * num(m3_55583)); Value t123760 = ({ const Value t123755 = K_55579; ({ const Value t123756[] = {get(L2_55587, NM(399), SITE(83882)), G.WHITE11_1556, Value(0.35)}; invoke(t123755, NM(360), SITE(83883), t123756, uint32_t(3)); }); }); double t123761 = (0.34 * (1.0 - num(u_55594))); f191(c2_55586, t123757, t123758, t123759, t123760, Value(t123761), Value(e_55593)); });
}
} }
(void)({ const Value t123762 = K_55579; ({ const Value t123763[] = {Value((num(get(q2_55580, NM(283), SITE(83884))) - 0.75)), add(get(q2_55580, NM(298), SITE(83885)), Value(0.3)), ({ Obj* t123764 = object(3); copyInto(t123764, ({ const Value t123765 = K_55579; ({ const Value t123766[] = {get(q2_55580, NM(302), SITE(83886))}; invoke(t123765, NM(466), SITE(83887), t123766, uint32_t(1)); }); })); t123764->put(NM(94), TX(640)); t123764->put(NM(121), Value((-1.0))); Value{t123764}; })}; invoke(t123762, NM(312), SITE(83888), t123763, uint32_t(3)); }); });
double h4_55591 = Jmod((Jmod(num(get(get(K_55579, NM(310), SITE(83889)), NM(89), SITE(83890))), 24.0) + 24.0), 24.0); bool eats_55592 = ((h4_55591 > 5.2) && (h4_55591 < 23.5));
for (Walk t123767(listed({Value(1.1), Value(3.1)})); t123767.next();) { Value a2_55595 = t123767.now();
{
(void)({ const Value t123768 = P14_55584; ({ const Value t123769[] = {Value((num(a2_55595) - 0.4)), Value(0.42), Value(0.8), Value(0.06), st4_55590}; invoke(t123768, NM(259), SITE(83891), t123769, uint32_t(5)); }); });
(void)({ const Value t123770 = P14_55584; ({ const Value t123771[] = {listed({listed({listed({Value((num(a2_55595) - 0.33)), Value(0.0)}), listed({Value((num(a2_55595) - 0.33)), Value(0.42)})}), listed({listed({add(a2_55595, Value(0.33)), Value(0.0)}), listed({add(a2_55595, Value(0.33)), Value(0.42)})})}), st4_55590, Value(Jmax(1.0, (0.06 * num(m3_55583))))}; invoke(t123770, NM(372), SITE(83892), t123771, uint32_t(3)); }); });
(void)({ const Value t123772 = P14_55584; ({ const Value t123773[] = {Value((num(a2_55595) - 0.1)), Value(0.52), Value(0.08), ({ const Value t123774[] = {listed({Value(224.0), Value(224.0), Value(216.0)})}; call(f3_55585, undefined, t123774, uint32_t(1)); }), Value(false)}; invoke(t123772, NM(130), SITE(83893), t123773, uint32_t(5)); }); });
for (Walk t123775(listed({Value((-0.72)), Value(0.72)})); t123775.next();) { Value d_55596 = t123775.now();
{
(void)({ const Value t123776[] = {P14_55584, add(a2_55595, d_55596), st4_55590}; call(G.stool_1621, undefined, t123776, uint32_t(3)); });
if ((eats_55592 && less(({ const Value t123777[] = {get(q2_55580, NM(302), SITE(83894)), Value(double(i32((num(a2_55595) * 9.0)) | i32(0.0))), Value((less(d_55596, Value(0.0), 1) ? 1.0 : 0.0))}; call(G.hash_28, undefined, t123777, uint32_t(3)); }), Value(0.72), 0))) {
(void)({ const Value t123778 = K_55579; ({ const Value t123779[] = {({ Value t123780 = add(get(q2_55580, NM(283), SITE(83895)), a2_55595); add(t123780, Value((num(d_55596) * 1.08))); }), Value((num(get(q2_55580, NM(298), SITE(83896))) - 0.1)), ({ Obj* t123781 = object(4); copyInto(t123781, ({ const Value t123782 = K_55579; ({ const Value t123783[] = {Value(double(i32(num(({ Value t123785 = ({ Value t123784 = get(q2_55580, NM(302), SITE(83897)); add(t123784, Value((num(a2_55595) * 5.0))); }); add(t123785, Value((num(d_55596) * 3.0))); }))) | i32(0.0)))}; invoke(t123782, NM(466), SITE(83898), t123783, uint32_t(1)); }); })); t123781->put(NM(94), TX(877)); t123781->put(NM(121), Value((less(d_55596, Value(0.0), 0) ? 1.0 : (-1.0)))); t123781->put(NM(88), Value(0.86)); Value{t123781}; })}; invoke(t123778, NM(312), SITE(83899), t123779, uint32_t(3)); }); });
}
}
}
}
}
if (less(get(L2_55587, NM(79), SITE(83900)), Value(0.01), 1)) {
{
(void)({ const Value t123786[] = {K_55579, P14_55584, listed({listed({Value((-1.3)), Value(2.15)}), listed({Value(1.9), Value(2.5)})}), G.WARM7_1557, Value(1.0), Value(2.6)}; call(G.lampRow_1616, undefined, t123786, uint32_t(6)); });
(void)({ const Value t123787 = P14_55584; ({ const Value t123788[] = {listed({listed({listed({Value((-0.2)), Value(2.5)}), listed({Value(4.4), Value(2.6)})})}), get(T4_55581, NM(365), SITE(83901)), Value(0.7)}; invoke(t123787, NM(372), SITE(83902), t123788, uint32_t(3)); }); });
}
}
return undefined;
}
// H5 57779
Value f8802(Value X_55772, Value K_55762) { 
return ({ const Value t124306 = get(K_55762, NM(308), SITE(84276)); ({ const Value t124307[] = {X_55772}; invoke(t124306, NM(481), SITE(84277), t124307, uint32_t(1)); }); });
}
// function 58039
Value w8822(const Call& c) { (void)c;   const double hop2_55961 = num(c.fn->held_()[0]);  Value e_55966 = c[0]; 
return listed({listed({Value(((-1.3) + (num(e_55966) * 0.55))), Value(0.8)}), listed({Value(((-1.2) + (num(e_55966) * 0.55))), Value((1.55 + ((hop2_55961 * 0.2) * num(e_55966))))})});
}
// function 58660
Value w8890(const Call& c) { Globals& G = *now_; (void)c;   const Value o_56268 = c.fn->held_()[0];  Value K2_56269 = c[0]; Value P15_56270 = c[1]; 
return ({ Arr* t125441 = array(3); t125441->push(K2_56269); t125441->push(P15_56270); spread(t125441, o_56268); const Value t125441r = call(G.curtain_1667, undefined, t125441->a, uint32_t(t125441->n)); keep(t125441); t125441r; });
}
// at11 58837
Value w8916(const Call& c) { (void)c;   const Value P14_56415 = c.fn->held_()[0]; const Value a2_56416 = c.fn->held_()[1]; const Value h4_56417 = c.fn->held_()[2]; const Value w_56422 = c.fn->held_()[3]; const Value y02_56421 = c.fn->held_()[4];  const Value t125714 = listOf(c[0]); Value x_56429 = element(t125714, 0.0); Value y_56430 = element(t125714, 1.0); 
return listed({({ const Value t125715 = P14_56415; ({ const Value t125716[] = {add(a2_56416, Value(((num(x_56429) * num(h4_56417)) * num(w_56422))))}; invoke(t125715, NM(300), SITE(85115), t125716, uint32_t(1)); }); }), ({ const Value t125717 = P14_56415; ({ const Value t125718[] = {add(y02_56421, Value((num(y_56430) * num(h4_56417))))}; invoke(t125717, NM(367), SITE(85116), t125718, uint32_t(1)); }); })});
}
// way 59268
Value w8927(const Call& c) { Globals& G = *now_; (void)c;     Value time_56490 = c[0]; Value v_56491 = c[1]; Value len_56492 = c[2]; Value t125842 = c[3]; if (t125842.undef()) t125842 = Value(0.0); Value off3_56493 = t125842; Value t125843 = c[4]; if (t125843.undef()) t125843 = Value(6.0); Value r_56494 = t125843; 
double u_56495 = Jmod(num(add(Value(Jmod(num(add(Value((num(time_56490) * num(v_56491))), off3_56493)), num(len_56492))), len_56492)), num(len_56492));
return listed({Value((u_56495 - (num(len_56492) / 2.0))), ({ const Value t125844[] = {Value(u_56495), Value(0.0), len_56492, r_56494}; call(G.fadeAt_1702, undefined, t125844, uint32_t(4)); })});
}
// office 59848
Value w8953(const Call& c) { Globals& G = *now_; (void)c;     Value l_56647 = restArgs(c, 0); 
return ({ Arr* t126051 = array(3); t126051->push(TX(6546)); t126051->push(G.office__5492); spread(t126051, l_56647); const Value t126051r = call(G.whole_1710, undefined, t126051->a, uint32_t(t126051->n)); keep(t126051); t126051r; });
}
// make 60690
Value w9005(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_56811 = c[0]; Value out7_56812 = c[1]; Value D9_56813 = c[2]; const Value t126328 = c[3]; needObject(t126328); Value tun_56814 = get(t126328, NM(2654), SITE(85487)); Value bri_56815 = get(t126328, NM(2655), SITE(85488)); Value town2_56816 = get(t126328, NM(290), SITE(85489)); 
Value w_56817 = get(sc_56811, NM(32), SITE(85490)); Value land_56818 = get(sc_56811, NM(287), SITE(85491)); Value S03_56819 = get(out7_56812, NM(283), SITE(85492)); Value len_56820 = get(out7_56812, NM(11), SITE(85493)); Value K_56821 = ({ const Value t126329 = self; ({ const Value t126330[] = {add(S03_56819, Value((num(len_56820) / 2.0)))}; invoke(t126329, NM(1074), SITE(85494), t126330, uint32_t(1)); }); });
if (!truthy(K_56821)) {
return undefined;
}
(void)({ const double t126331 = 0.0; set(self, NM(304), Value(t126331), SITE(85495)); t126331; });
Value LEAFS2_56823 = ({ const Value t126332 = get(K_56821, NM(1347), SITE(85496)); truthy(t126332) ? t126332 : Value(object()); }); double warm14_56824 = (1.0 - num(({ const Value t126333 = get(K_56821, NM(136), SITE(85497)); truthy(t126333) ? t126333 : Value(0.0); }))); Value autumn2_56825 = ({ const Value t126334 = get(K_56821, NM(404), SITE(85498)); truthy(t126334) ? t126334 : Value(0.0); }); Value all6_56827 = Value(array());

for (Walk t126335(listed({Value((-1.0)), Value(1.0)})); t126335.next();) { Value side7_56841 = t126335.now();
{ double m3_56842 = 0.0;
for (; less(Value(m3_56842), len_56820, 0); (void)(m3_56842 = (m3_56842 + 1.0))) {
{
Value s2_56843 = add(S03_56819, Value(m3_56842)); const Value t126339 = listOf(({ const Value t126337 = w_56817; ({ const Value t126338[] = {s2_56843}; invoke(t126337, NM(515), SITE(85499), t126338, uint32_t(1)); }); })); Value a2_56844 = element(t126339, 0.0); Value b_56845 = element(t126339, 1.0); Value t_56846 = element(t126339, 2.0); Value id_56847 = (less(({ const Value t126340[] = {get(w_56817, NM(296), SITE(85500)), Value(77.0), s2_56843}; call(G.hash_28, undefined, t126340, uint32_t(3)); }), t_56846, 0) ? b_56845 : a2_56844); Value R3_56848 = element(get(land_56818, NM(487), SITE(85501)), id_56847);
if (truthy(({ const Value t126352 = ({ const Value t126346 = ({ const Value t126345 = ({ const bool t126342 = !truthy(R3_56848); t126342 ? Value(t126342) : ({ const Value t126341 = get(R3_56848, NM(290), SITE(85502)); !truthy(t126341) ? t126341 : Value(!truthy(get(R3_56848, NM(560), SITE(85503)))); }); }); truthy(t126345) ? t126345 : ({ const Value t126343 = town2_56816; ({ const Value t126344[] = {Value(function(w9012, "", 1, {s2_56843}, 2))}; invoke(t126343, NM(8), SITE(85504), t126344, uint32_t(1)); }); }); }); truthy(t126346) ? t126346 : Value(!f9007(s2_56843, tun_56814, bri_56815)); }); truthy(t126352) ? t126352 : ({ Value t126348; t126348 = ({ const Value t126349 = land_56818; const Value t126350 = get(t126349, NM(862), SITE(85505)); if (t126350.none()) goto L126347; ({ const Value t126351[] = {w_56817, s2_56843}; call(t126350, t126349, t126351, uint32_t(2)); }); }); L126347: t126348; }); }))) {
continue;
}
bool arid_56849 = !!truthy(get(R3_56848, NM(594), SITE(85506))); bool bald_56850 = !!truthy(get(R3_56848, NM(1388), SITE(85507))); bool stony_56851 = ((!!truthy(get(R3_56848, NM(1403), SITE(85508))) || arid_56849) || bald_56850); Value g0_56852 = f9006(get(R3_56848, NM(479), SITE(85509)), sc_56811); Value leaf4_56853 = ({ const Value t126353 = f9006(get(R3_56848, NM(1386), SITE(85510)), sc_56811); truthy(t126353) ? t126353 : listed({Value(116.0), Value(132.0), Value(74.0)}); }); Value rock2_56854 = ({ const Value t126354 = f9006(get(R3_56848, NM(452), SITE(85511)), sc_56811); truthy(t126354) ? t126354 : listed({Value(118.0), Value(110.0), Value(100.0)}); });
Box* p_56855 = box(null);


if (!bald_56850) {
{ double i_56871 = 0.0; double n3_56872 = (arid_56849 ? 3.0 : 16.0);
for (; (i_56871 < n3_56872); (i_56871 = (i_56871 + 1.0))) {
{
Value r_56873 = ({ const Value t126356[] = {get(w_56817, NM(296), SITE(85512)), Value((6000.0 + i_56871)), s2_56843, side7_56841}; call(G.hash_28, undefined, t126356, uint32_t(4)); });
if (less(r_56873, Value(((arid_56849 ? 0.6 : (stony_56851 ? 0.7 : 1.0)) * (0.85 + (0.5 * num(({ const Value t126357[] = {get(w_56817, NM(296), SITE(85513)), add(Value(6010.0), side7_56841), Value(({ double t126358 = (num(s2_56843) / 23.0); (t126358 + i_56871); }))}; call(G.noise_29, undefined, t126357, uint32_t(3)); })))))), 1)) {
continue;
}
bool rim4_56874 = (i_56871 >= (arid_56849 ? 2.0 : 11.0)); Value u0_56875 = ({ const Value t126359[] = {get(w_56817, NM(296), SITE(85514)), Value((6200.0 + i_56871)), s2_56843, side7_56841}; call(G.hash_28, undefined, t126359, uint32_t(4)); }); double d_56876 = (rim4_56874 ? (0.12 + (2.3 * num(u0_56875))) : (0.1 + ((arid_56849 ? 13.0 : 16.0) * Jpow(num(u0_56875), 2.0)))); Value wild3_56877 = ({ const Value t126360[] = {Value(((d_56876 - 2.0) / 5.0))}; call(G.clamp_24, undefined, t126360, uint32_t(1)); }); double T4_56878 = ((({ double t126362 = (0.16 + (0.24 * Jpow(num(({ const Value t126361[] = {get(w_56817, NM(296), SITE(85515)), Value((6030.0 + i_56871)), s2_56843, side7_56841}; call(G.hash_28, undefined, t126361, uint32_t(4)); })), 1.5))); (t126362 * (1.0 + (1.1 * num(wild3_56877)))); }) * (rim4_56874 ? 0.62 : 1.0)) * (arid_56849 ? 1.15 : 1.0)); double kind3_56879 = (arid_56849 ? 1.0 : ((less(wild3_56877, Value(0.5), 1) && less(({ const Value t126364[] = {get(w_56817, NM(296), SITE(85517)), Value((6035.0 + i_56871)), s2_56843}; call(G.hash_28, undefined, t126364, uint32_t(3)); }), Value(0.5), 0)) ? 1.0 : (less(({ const Value t126363[] = {get(w_56817, NM(296), SITE(85516)), Value((6036.0 + i_56871)), s2_56843}; call(G.hash_28, undefined, t126363, uint32_t(3)); }), Value(0.22), 0) ? 2.0 : 0.0))); Value tone3_56880 = ({ const Value t126365[] = {get(w_56817, NM(296), SITE(85518)), Value((6040.0 + i_56871)), s2_56843, side7_56841}; call(G.hash_28, undefined, t126365, uint32_t(4)); });
(void)({ double t126372 = i_56871; Value t126373 = ({ const Value t126366 = self; ({ const Value t126367[] = {Value(kind3_56879), Value(double(i32(double(i32((num(tone3_56880) * 12.0)) | i32(0.0))) & i32(3.0)))}; invoke(t126366, NM(950), SITE(85519), t126367, uint32_t(2)); }); }); f9014(Value(d_56876), t126372, t126373, Value(T4_56878), ({ const Value t126368 = sc_56811; ({ const Value t126369[] = {({ const Value t126370[] = {({ const Value t126371[] = {leaf4_56853, g0_56852, Value((0.22 + (0.25 * num(tone3_56880))))}; call(G.mixc2_1754, undefined, t126371, uint32_t(3)); }), (less(tone3_56880, Value(0.6), 1) ? listed({Value(224.0), Value(218.0), Value(150.0)}) : listed({Value(40.0), Value(52.0), Value(24.0)})), Value((less(tone3_56880, Value(0.6), 1) ? 0.24 : 0.14))}; call(G.mixc2_1754, undefined, t126370, uint32_t(3)); }), Value(0.7)}; invoke(t126368, NM(405), SITE(85520), t126369, uint32_t(2)); }); }), 1.0, w_56817, s2_56843, side7_56841, all6_56827, sc_56811, out7_56812, p_56855, D9_56813); });
}
} }
}
if ((((((!arid_56849 && !bald_56850) && (warm14_56824 > 0.3)) && less(autumn2_56825, Value(0.7), 0)) && less(get(sc_56811, NM(445), SITE(85521)), Value(0.1), 0)) && ({ Value t126378 = ({ const Value t126374[] = {get(w_56817, NM(296), SITE(85522)), Value(6050.0), s2_56843, side7_56841}; call(G.hash_28, undefined, t126374, uint32_t(4)); }); less(t126378, Value(({ double t126377 = (0.05 + (0.3 * Jmax(0.0, num(({ const Value t126375[] = {get(w_56817, NM(296), SITE(85523)), add(Value(6051.0), side7_56841), Value((num(s2_56843) / 60.0))}; call(G.noise_29, undefined, t126375, uint32_t(3)); }))))); (t126377 * num(({ const Value t126376 = get(R3_56848, NM(1115), SITE(85524)); !t126376.none() ? t126376 : Value(1.0); }))); })), 0); }))) {
(void)({ double t126387 = (0.4 + (7.0 * num(({ const Value t126379[] = {get(w_56817, NM(296), SITE(85525)), Value(6052.0), s2_56843, side7_56841}; call(G.hash_28, undefined, t126379, uint32_t(4)); })))); Value t126388 = ({ const Value t126380 = self; ({ const Value t126381[] = {Value(double(i32(num(s2_56843)) & i32(3.0)))}; invoke(t126380, NM(2798), SITE(85526), t126381, uint32_t(1)); }); }); double t126389 = (0.3 + (0.25 * num(({ const Value t126382[] = {get(w_56817, NM(296), SITE(85527)), Value(6053.0), s2_56843, side7_56841}; call(G.hash_28, undefined, t126382, uint32_t(4)); })))); f9014(Value(t126387), 8.0, t126388, Value(t126389), ({ Value t126386 = G.BLOOM_1755; element(t126386, double(i32(num(({ double t126385 = ((num(({ const Value t126383[] = {get(w_56817, NM(296), SITE(85528)), Value(728.0), Value((num(s2_56843) / 90.0))}; call(G.noise_29, undefined, t126383, uint32_t(3)); })) * 3.0) + 2.0); add(Value(t126385), ({ const Value t126384[] = {get(w_56817, NM(296), SITE(85529)), Value(6054.0), s2_56843}; call(G.hash_28, undefined, t126384, uint32_t(3)); })); }))) & i32(3.0))); }), 0.9, w_56817, s2_56843, side7_56841, all6_56827, sc_56811, out7_56812, p_56855, D9_56813); });
}
if (((arid_56849 && (warm14_56824 > 0.3)) && less(({ const Value t126390[] = {get(w_56817, NM(296), SITE(85530)), Value(6055.0), s2_56843, side7_56841}; call(G.hash_28, undefined, t126390, uint32_t(4)); }), Value(0.03), 0))) {
(void)({ double t126395 = (1.0 + (8.0 * num(({ const Value t126391[] = {get(w_56817, NM(296), SITE(85531)), Value(6052.0), s2_56843, side7_56841}; call(G.hash_28, undefined, t126391, uint32_t(4)); })))); Value t126396 = ({ const Value t126392 = self; ({ const Value t126393[] = {Value(double(i32(num(s2_56843)) & i32(3.0)))}; invoke(t126392, NM(2798), SITE(85532), t126393, uint32_t(1)); }); }); f9014(Value(t126395), 8.0, t126396, Value(0.25), ({ Value t126394 = G.DESERT_1756; element(t126394, double(i32(num(s2_56843)) & i32(1.0))); }), 0.9, w_56817, s2_56843, side7_56841, all6_56827, sc_56811, out7_56812, p_56855, D9_56813); });
}
{ double i_56881 = 0.0; double n3_56882 = (stony_56851 ? 2.0 : 1.0);
for (; (i_56881 < n3_56882); (i_56881 = (i_56881 + 1.0))) {
{
Value r_56883 = ({ const Value t126398[] = {get(w_56817, NM(296), SITE(85533)), Value((6060.0 + i_56881)), s2_56843, side7_56841}; call(G.hash_28, undefined, t126398, uint32_t(4)); });
if (less(r_56883, Value((stony_56851 ? 0.55 : 0.07)), 1)) {
continue;
}
Value u_56884 = ({ const Value t126399[] = {get(w_56817, NM(296), SITE(85534)), Value((6061.0 + i_56881)), s2_56843, side7_56841}; call(G.hash_28, undefined, t126399, uint32_t(4)); }); double h4_56885 = (0.035 + ((stony_56851 ? 0.3 : 0.12) * Jpow(num(u_56884), 4.0)));
(void)({ double t126406 = ((0.15 + (12.0 * Jpow(num(({ const Value t126400[] = {get(w_56817, NM(296), SITE(85535)), Value((6062.0 + i_56881)), s2_56843, side7_56841}; call(G.hash_28, undefined, t126400, uint32_t(4)); })), 1.7))) + (h4_56885 * 2.0)); double t126407 = (10.0 + i_56881); Value t126408 = ({ const Value t126401 = self; ({ const Value t126402[] = {Value(double(i32(double(i32((num(u_56884) * 40.0)) | i32(0.0))) & i32(7.0)))}; invoke(t126401, NM(867), SITE(85536), t126402, uint32_t(1)); }); }); f9014(Value(t126406), t126407, t126408, Value(h4_56885), ({ const Value t126403 = sc_56811; ({ const Value t126404[] = {({ const Value t126405[] = {rock2_56854, g0_56852, Value((0.3 + (0.2 * num(r_56883))))}; call(G.mixc2_1754, undefined, t126405, uint32_t(3)); }), Value(0.85)}; invoke(t126403, NM(405), SITE(85537), t126404, uint32_t(2)); }); }), 0.0, w_56817, s2_56843, side7_56841, all6_56827, sc_56811, out7_56812, p_56855, D9_56813); });
}
} }
if (truthy(get(R3_56848, NM(346), SITE(85538)))) {
{ double i_56886 = 0.0;
for (; ({ double t126410 = i_56886; less(Value(t126410), lengthOf(get(R3_56848, NM(346), SITE(85539)), SITE(85540)), 0); }); (i_56886 = (i_56886 + 1.0))) {
{
const Value t126412 = listOf(({ Value t126411 = get(R3_56848, NM(346), SITE(85541)); element(t126411, i_56886); })); Value name_56887 = element(t126412, 0.0); Value lo_56888 = element(t126412, 1.0); Value hi_56889 = element(t126412, 2.0); Value share6_56890 = element(t126412, 3.0); Value col_56891 = element(t126412, 4.0); Value r_56892 = ({ const Value t126413[] = {get(w_56817, NM(296), SITE(85542)), Value((6070.0 + i_56886)), s2_56843, side7_56841}; call(G.hash_28, undefined, t126413, uint32_t(4)); });
if (less(r_56892, Value(({ double t126416 = (num(share6_56890) * 0.42); (t126416 * (0.65 + (1.3 * num(({ const Value t126414[] = {get(w_56817, NM(296), SITE(85543)), Value(758.0), Value(({ double t126415 = (num(s2_56843) / 9.0); (t126415 + (i_56886 * 3.3)); }))}; call(G.noise_29, undefined, t126414, uint32_t(3)); }))))); })), 1)) {
continue;
}
Value u_56893 = ({ const Value t126417[] = {get(w_56817, NM(296), SITE(85544)), Value((6080.0 + i_56886)), s2_56843, side7_56841}; call(G.hash_28, undefined, t126417, uint32_t(4)); }); Value h4_56894 = ({ const Value t126418[] = {lo_56888, hi_56889, ({ const Value t126419[] = {get(w_56817, NM(296), SITE(85545)), Value((6081.0 + i_56886)), s2_56843, side7_56841}; call(G.hash_28, undefined, t126419, uint32_t(4)); })}; call(G.mix_25, undefined, t126418, uint32_t(3)); });
(void)({ Value t126430 = ({ Value t126420 = add(Value(1.3), h4_56894); add(t126420, Value((15.0 * Jpow(num(u_56893), 1.3)))); }); double t126431 = (14.0 + i_56886); Value t126432 = ({ const Value t126421 = self; ({ const Value t126422[] = {K_56821, name_56887, Value(double(i32(double(i32((num(r_56892) * 97.0)) | i32(0.0))) & i32(3.0)))}; invoke(t126421, NM(2799), SITE(85546), t126422, uint32_t(3)); }); }); Value t126433 = ({ const Value t126423 = sc_56811; ({ const Value t126424[] = {({ const Value t126427 = ({ const Value t126426 = ({ const Value t126425 = f9006(col_56891, sc_56811); truthy(t126425) ? t126425 : element(LEAFS2_56823, name_56887); }); truthy(t126426) ? t126426 : get(LEAFS2_56823, NM(864), SITE(85547)); }); truthy(t126427) ? t126427 : leaf4_56853; }), Value(0.8)}; invoke(t126423, NM(405), SITE(85548), t126424, uint32_t(2)); }); }); f9014(t126430, t126431, t126432, h4_56894, t126433, (truthy(({ const Value t126428 = regex(TX(6561), ""); ({ const Value t126429[] = {name_56887}; invoke(t126428, NM(357), SITE(85549), t126429, uint32_t(1)); }); })) ? 0.0 : 0.6), w_56817, s2_56843, side7_56841, all6_56827, sc_56811, out7_56812, p_56855, D9_56813); });
}
} }
}
}
} }
}
(void)({ const Value t126434 = all6_56827; ({ const Value t126435[] = {Value(function(w9015, "", 2, {}, 2))}; invoke(t126434, NM(21), SITE(85550), t126435, uint32_t(1)); }); });
for (Walk t126436(all6_56827); t126436.next();) { const Value t126437 = listOf(t126436.now()); Value s2_56897 = element(t126437, 0.0); Value e_56898 = element(t126437, 2.0); Value q2_56899 = element(t126437, 3.0); Value h4_56900 = element(t126437, 4.0); Value col_56901 = element(t126437, 5.0); Value sway_56902 = element(t126437, 6.0); Value fl_56903 = element(t126437, 7.0);
{
Value c2_56904 = ({ const Value t126438 = self; ({ const Value t126439[] = {sc_56811, s2_56897}; invoke(t126438, NM(121), SITE(85551), t126439, uint32_t(2)); }); });
(void)({ const Value t126440 = self; ({ const Value t126441[] = {element(e_56898, 0.0), element(e_56898, 1.0), element(e_56898, 2.0), element(c2_56904, 0.0), element(c2_56904, 1.0), q2_56899, h4_56900, col_56901, sway_56902, fl_56903}; invoke(t126440, NM(563), SITE(85552), t126441, uint32_t(10)); }); });
}
}
if (truthy(get(self, NM(1325), SITE(85553)))) {
{
(void)({ const bool t126442 = false; set(self, NM(1325), Value(t126442), SITE(85554)); t126442; });
(void)({ const Value t126443 = get(self, NM(75), SITE(85555)); ({ const Value t126444[] = {get(self, NM(1291), SITE(85556))}; invoke(t126443, NM(2762), SITE(85557), t126444, uint32_t(1)); }); });
}
}
(void)({ const Value t126449 = (truthy(get(self, NM(304), SITE(85564))) ? ({ const Value t126445 = get(self, NM(75), SITE(85558)); ({ const Value t126446[] = {TX(1595), ({ const Value t126448 = ({ const Value t126447[] = {get(self, NM(343), SITE(85559)), Value(0.0), Value((num(get(self, NM(304), SITE(85560))) * 24.0))}; construct(global(NM(1152), SITE(85561)), t126447, uint32_t(3)); }); invoke(t126448, NM(358), SITE(85562), nullptr, uint32_t(0)); })}; invoke(t126445, NM(1605), SITE(85563), t126446, uint32_t(2)); }); }) : null); set(out7_56812, NM(811), t126449, SITE(85565)); t126449; });
return undefined;
}
// soundAt 61120
Value w9051(const Call& c) { Globals& G = *now_; (void)c;     Value w_57020 = c[0]; Value s2_57021 = c[1]; 
Value r_57022 = ({ const Value t126653[] = {w_57020, s2_57021}; call(G.roofOver_1787, undefined, t126653, uint32_t(2)); });
return (!truthy(r_57022) ? TX(26) : (truthy(({ const Value t126659[] = {w_57020, s2_57021}; call(G.lockAt_1767, undefined, t126659, uint32_t(2)); })) ? TX(668) : (equal(r_57022, TX(1421)) ? TX(1421) : ({ const Value t126658 = ({ Value t126655; t126655 = ({ const Value t126657 = ({ const Value t126656[] = {w_57020, s2_57021}; call(G.hallAt_1786, undefined, t126656, uint32_t(2)); }); if (t126657.none()) goto L126654; get(t126657, NM(9), SITE(85753)); }); L126654: t126655; }); truthy(t126658) ? t126658 : TX(668); }))));
}
// terrace 61432
Value w9085(const Call& c) { Globals& G = *now_; (void)c;     Value B8_57185 = c[0]; Value w_57186 = c[1]; Value h4_57187 = c[2]; Value sd_57188 = c[3]; 
Value st4_57190 = ({ Value t126946 = G.STONE3_1809; element(t126946, Jmod(num(add(sd_57188, Value(2.0))), 5.0)); }); double n3_57191 = Jmax(3.0, Jround((num(h4_57187) / 9.0))); double side7_57192 = (less(f9086(1.0, sd_57188), Value(0.33), 0) ? 0.0 : (less(f9086(1.0, sd_57188), Value(0.66), 0) ? 1.0 : (-1.0)));
{ double i_57194 = 0.0;
for (; (i_57194 < n3_57191); (i_57194 = (i_57194 + 1.0))) {
{
double u_57195 = (i_57194 / n3_57191); double W6_57196 = (num(w_57186) * (1.0 - (0.74 * Jpow(u_57195, 1.1)))); double x_57197 = ((side7_57192 * (num(w_57186) - W6_57196)) * 0.42); double y_57198 = (num(h4_57187) * u_57195); double hh_57199 = (num(h4_57187) / n3_57191);
(void)({ const Value t126948 = B8_57185; ({ const Value t126949[] = {Value((x_57197 - (W6_57196 / 2.0))), Value(y_57198), Value(W6_57196), Value(hh_57199), (truthy(double(i32(i_57194) & i32(1.0))) ? ({ const Value t126950[] = {st4_57190, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.06)}; call(G.mixc3_1801, undefined, t126950, uint32_t(3)); }) : st4_57190), Value(0.26)}; invoke(t126948, NM(259), SITE(85925), t126949, uint32_t(6)); }); });
(void)({ const Value t126951 = B8_57185; ({ const Value t126952[] = {Value(((x_57197 - (W6_57196 / 2.0)) + 1.0)), Value(((x_57197 + (W6_57196 / 2.0)) - 1.0)), Value((y_57198 + 0.6)), Value(((y_57198 + hh_57199) - 0.4)), Value(3.0), Value((hh_57199 / Jmax(1.0, Jround((hh_57199 / 3.6))))), Value(0.74), Value(0.56), add(sd_57188, Value((i_57194 * 7.0))), Value(0.6)}; invoke(t126951, NM(1550), SITE(85926), t126952, uint32_t(10)); }); });
(void)({ const Value t126953 = B8_57185; ({ const Value t126954[] = {Value((x_57197 - (W6_57196 / 2.0))), Value(((y_57198 + hh_57199) - 0.2)), Value(W6_57196), Value(1.5), add(sd_57188, Value(i_57194)), Value(0.8)}; invoke(t126953, NM(25), SITE(85927), t126954, uint32_t(6)); }); });
}
} }
return undefined;
}
// still4 63254
Value w9251(const Call& c) { (void)c;     Value K_57926 = c[0]; Value Q_57927 = c[1]; Value name_57928 = c[2]; Value f3_57929 = c[3]; Value X_57930 = c[4]; Value z_57931 = c[5]; Value i_57932 = c[6]; Value w_57933 = c[7]; Value h4_57934 = c[8]; 
double v_57935 = Jmod(std::fabs(num(i_57932)), 3.0);
(void)({ const Value t128561 = K_57926; ({ const Value t128562[] = {TX(1860), made(SHAPE(1521), {glue({TX(6629), name_57928, TX(502), Value(v_57935)}), w_57933, Value((-0.4)), h4_57934, X_57930, z_57931, add(({ const Value t128563 = Q_57927; ({ const Value t128564[] = {X_57930}; invoke(t128563, NM(479), SITE(86798), t128564, uint32_t(1)); }); }), Value(0.3)), Value(function(w9252, "paint", 1, {f3_57929, z_57931, Value(v_57935), name_57928}, 2))})}; invoke(t128561, NM(1539), SITE(86799), t128562, uint32_t(2)); }); });
return undefined;
}
// get 64181
Value w9281(const Call& c) { Globals& G = *now_; (void)c;     Value t_57993 = c[0]; Value k_57994 = c[1]; 
return (equal(k_57994, get(global(NM(2156), SITE(86874)), NM(2804), SITE(86875))) ? Value(function(w9282, "", 0, {}, 2)) : G.NOTHING_1902);
}
// standing 64737
Value w9299(const Call& c) { Globals& G = *now_; (void)c;     Value K_58035 = c[0]; Value X_58036 = c[1]; Value z_58037 = c[2]; Value o_58038 = c[3]; 
return ({ const Value t128705[] = {K_58035, X_58036, z_58037, o_58038}; call(G.who_2002, undefined, t128705, uint32_t(4)); });
}
// over 67441
Value w9503(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M6_59146 = c[0]; Value s2_59147 = c[1]; Value z_59148 = c[2]; 
double q2_59149 = 0.0;
for (Walk t131726(get(M6_59146, NM(1356), SITE(88710))); t131726.next();) { Value h4_59150 = t131726.now();
{
double d_59151 = (({ double t131727 = (num(s2_59147) - num(get(h4_59150, NM(80), SITE(88711)))); Jmin(t131727, (num(get(h4_59150, NM(343), SITE(88712))) - num(s2_59147))); }) + 18.0);
if (((d_59151 <= 0.0) || less(z_59148, add(get(h4_59150, NM(314), SITE(88713)), Value(60.0)), 1))) {
continue;
}
double u_59152 = Jmin(1.0, (num(z_59148) / num(get(h4_59150, NM(314), SITE(88714))))); double arch3_59153 = (equal(get(h4_59150, NM(9), SITE(88715)), TX(1857)) ? std::sqrt(Jmax(0.12, (1.0 - ((0.86 * u_59152) * u_59152)))) : (1.0 - ((0.28 * u_59152) * u_59152)));
(void)(q2_59149 = ({ double t131729 = q2_59149; Jmax(t131729, ((5.0 + (({ double t131728 = (num(get(h4_59150, NM(543), SITE(88716))) * arch3_59153); (t131728 * (1.0 - std::exp(((-d_59151) / (equal(get(h4_59150, NM(9), SITE(88717)), TX(1857)) ? 46.0 : 62.0))))); }) * 1.17)) + 16.0)); }));
}
}
return Value(q2_59149);
}
// function 67585
Value w9536(const Call& c) { (void)c;   const Value P14_59310 = c.fn->held_()[0]; Box* j_59313 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value f3_59318 = c[0]; 
return element(({ Value t132023 = ({ const Value t132022[] = {f3_59318}; call(P14_59310, undefined, t132022, uint32_t(1)); }); element(t132023, add(j_59313->v, Value(1.0))); }), 1.0);
}
// function 67960
Value w9641(const Call& c) { (void)c;   const Value o_59844 = c.fn->held_()[0];  Value f3_59859 = c[0]; 
return Value((num(({ const Value t132766[] = {f3_59859}; call(o_59844, undefined, t132766, uint32_t(1)); })) - 2.2));
}
// left 68124
bool f9706(Value t0_60152, Value budget_60151) { 
return less(Value((num(({ const Value t133095 = global(NM(1006), SITE(89536)); invoke(t133095, NM(916), SITE(89537), nullptr, uint32_t(0)); })) - num(t0_60152))), budget_60151, 0);
}
// wallAt 69933
Value w9827(const Call& c) { (void)c;     Value c2_60615 = c[0]; Value u_60616 = c[1]; 
return Value(({ Value t133836 = ({ Value t133834 = get(c2_60615, NM(362), SITE(90208)); add(t133834, Value((0.28 * Jmin(1.0, (num(u_60616) / Jmax(0.02, num(get(c2_60615, NM(807), SITE(90209))))))))); }); Jmax(Jmax(num(t133836), (({ Value t133835 = get(c2_60615, NM(363), SITE(90210)); (num(t133835) - num(get(c2_60615, NM(101), SITE(90211)))); }) + 0.08)), 0.0); }));
}
// move 70082
Value w9837(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_60671 = c[0]; 
Value S37_60672 = get(self, NM(131), SITE(90282)); Value K_60673 = get(self, NM(965), SITE(90283)); Value B8_60674 = get(self, NM(775), SITE(90284)); Value Z5_60675 = get(self, NM(716), SITE(90285)); Value wind_60676 = get(self, NM(398), SITE(90286));
{ double i_60677 = 0.0;
for (; ({ double t133942 = i_60677; less(Value(t133942), lengthOf(S37_60672, SITE(90287)), 0); }); (void)(i_60677 = (i_60677 + 9.0))) {
if (less(element(S37_60672, (i_60677 + 4.0)), Value(0.0), 1)) {
{
if (({ Value t133947 = ({ const Value t133943 = S37_60672; const Value t133944 = Value((i_60677 + 5.0)); const Value t133945 = element(t133943, t133944); const Value t133946 = add(t133945, dt_60671); put(t133943, t133944, t133946); t133946; }); less(t133947, element(S37_60672, (i_60677 + 4.0)), 3); })) {
{
(void)({ const double t133948 = 0.0; put(S37_60672, Value((i_60677 + 4.0)), Value(t133948)); t133948; });
continue;
}
}
Value m3_60678 = ({ Value t133949 = G.SM_2140; element(t133949, element(S37_60672, (i_60677 + 6.0))); }); double d_60679 = std::exp(((-num(element(m3_60678, 5.0))) * num(dt_60671)));
(void)({ double t133951 = (i_60677 + 2.0); ({ const Value t133950 = add(wind_60676, Value(((num(element(S37_60672, (i_60677 + 2.0))) - num(wind_60676)) * d_60679))); put(S37_60672, Value(t133951), t133950); t133950; }); });
(void)({ double t133954 = (i_60677 + 3.0); ({ const double t133953 = ({ double t133952 = (num(element(S37_60672, (i_60677 + 3.0))) * d_60679); (t133952 + (num(element(m3_60678, 4.0)) * num(dt_60671))); }); put(S37_60672, Value(t133954), Value(t133953)); t133953; }); });
(void)({ const Value t133955 = S37_60672; const Value t133956 = Value(i_60677); const Value t133957 = element(t133955, t133956); const Value t133958 = add(t133957, Value((num(element(S37_60672, (i_60677 + 2.0))) * num(dt_60671)))); put(t133955, t133956, t133958); t133958; });
(void)({ double t133961 = (i_60677 + 1.0); ({ const double t133960 = Jmax(0.03, num(({ Value t133959 = element(S37_60672, (i_60677 + 1.0)); add(t133959, Value((num(element(S37_60672, (i_60677 + 3.0))) * num(dt_60671)))); }))); put(S37_60672, Value(t133961), Value(t133960)); t133960; }); });
}
}
} }
{ double i_60680 = 0.0;
for (; ({ double t133963 = i_60680; less(Value(t133963), lengthOf(K_60673, SITE(90288)), 0); }); (void)(i_60680 = (i_60680 + 6.0))) {
if (less(element(K_60673, (i_60680 + 4.0)), Value(0.0), 1)) {
{
(void)({ const Value t133964 = K_60673; const Value t133965 = Value((i_60680 + 4.0)); const Value t133966 = element(t133964, t133965); const double t133967 = (num(t133966) - num(dt_60671)); put(t133964, t133965, Value(t133967)); t133967; });
{
double q2_60681 = std::exp(((-1.6) * num(dt_60671)));
(void)({ const Value t133968 = K_60673; const Value t133969 = Value((i_60680 + 2.0)); const Value t133970 = element(t133968, t133969); const double t133971 = (num(t133970) * q2_60681); put(t133968, t133969, Value(t133971)); t133971; });
(void)({ double t133974 = (i_60680 + 3.0); ({ const double t133973 = ({ double t133972 = (num(element(K_60673, (i_60680 + 3.0))) * q2_60681); (t133972 - (G.G8_2133 * num(dt_60671))); }); put(K_60673, Value(t133974), Value(t133973)); t133973; }); });
}
(void)({ const Value t133975 = K_60673; const Value t133976 = Value(i_60680); const Value t133977 = element(t133975, t133976); const Value t133978 = add(t133977, Value((num(element(K_60673, (i_60680 + 2.0))) * num(dt_60671)))); put(t133975, t133976, t133978); t133978; });
(void)({ const Value t133979 = K_60673; const Value t133980 = Value((i_60680 + 1.0)); const Value t133981 = element(t133979, t133980); const Value t133982 = add(t133981, Value((num(element(K_60673, (i_60680 + 3.0))) * num(dt_60671)))); put(t133979, t133980, t133982); t133982; });
if (less(element(K_60673, (i_60680 + 1.0)), Value(0.0), 0)) {
{
(void)({ const double t133983 = 0.0; put(K_60673, Value((i_60680 + 1.0)), Value(t133983)); t133983; });
(void)({ const Value t133984 = K_60673; const Value t133985 = Value((i_60680 + 3.0)); const Value t133986 = element(t133984, t133985); const double t133987 = (num(t133986) * (-0.35)); put(t133984, t133985, Value(t133987)); t133987; });
(void)({ const Value t133988 = K_60673; const Value t133989 = Value((i_60680 + 2.0)); const Value t133990 = element(t133988, t133989); const double t133991 = (num(t133990) * 0.7); put(t133988, t133989, Value(t133991)); t133991; });
}
}
}
}
} }
{ double i_60682 = 0.0;
for (; ({ double t133993 = i_60682; less(Value(t133993), lengthOf(B8_60674, SITE(90289)), 0); }); (void)(i_60682 = (i_60682 + 11.0))) {
if ((less(element(B8_60674, (i_60682 + 9.0)), Value(0.0), 1) && less(element(B8_60674, (i_60682 + 9.0)), Value(3.0), 0))) {
{
{
double j_60692 = ((i_60682 / 11.0) * 3.0);
(void)({ const Value t133994 = Z5_60675; const Value t133995 = Value(j_60692); const Value t133996 = element(t133994, t133995); const Value t133997 = add(t133996, Value((num(element(Z5_60675, (j_60692 + 1.0))) * num(dt_60671)))); put(t133994, t133995, t133997); t133997; });
if (equal(element(B8_60674, (i_60682 + 3.0)), Value(0.0))) {
(void)({ const Value t133998 = Z5_60675; const Value t133999 = Value((j_60692 + 1.0)); const Value t134000 = element(t133998, t133999); const double t134001 = (num(t134000) * std::exp(((-num(dt_60671)) * 4.0))); put(t133998, t133999, Value(t134001)); t134001; });
}
}
Value ty_60683 = element(B8_60674, (i_60682 + 8.0)); bool cap3_60684 = ((equal(ty_60683, get(G.BIT_2145, NM(696), SITE(90290))) || equal(ty_60683, get(G.BIT_2145, NM(57), SITE(90291)))) || equal(ty_60683, get(G.BIT_2145, NM(650), SITE(90292)))); bool round13_60685 = (cap3_60684 || equal(ty_60683, get(G.BIT_2145, NM(265), SITE(90293))));
if (equal(element(B8_60674, (i_60682 + 9.0)), Value(2.0))) {
{
(void)({ const Value t134002 = B8_60674; const Value t134003 = Value((i_60682 + 10.0)); const Value t134004 = element(t134002, t134003); const Value t134005 = add(t134004, dt_60671); put(t134002, t134003, t134005); t134005; });
double left_60693 = (2.3 - num(element(B8_60674, (i_60682 + 10.0))));
(void)({ const Value t134006 = B8_60674; const Value t134007 = Value(i_60682); const Value t134008 = element(t134006, t134007); const Value t134009 = add(t134008, Value((num(element(B8_60674, (i_60682 + 2.0))) * num(dt_60671)))); put(t134006, t134007, t134009); t134009; });
(void)({ const Value t134010 = B8_60674; const Value t134011 = Value((i_60682 + 2.0)); const Value t134012 = element(t134010, t134011); const double t134013 = (num(t134012) * std::exp(((-num(dt_60671)) * 2.2))); put(t134010, t134011, Value(t134013)); t134013; });
if ((left_60693 < 0.02)) {
{
(void)({ const double t134014 = 3.0; put(B8_60674, Value((i_60682 + 9.0)), Value(t134014)); t134014; });
(void)({ const double t134015 = 0.03; put(B8_60674, Value((i_60682 + 1.0)), Value(t134015)); t134015; });
}
} else {
(void)({ const Value t134016 = B8_60674; const Value t134017 = Value((i_60682 + 4.0)); const Value t134018 = element(t134016, t134017); const Value t134019 = add(t134018, Value((((5.2 * Jpow((left_60693 / 2.3), (-0.42))) * G.TAU44_2132) * num(dt_60671)))); put(t134016, t134017, t134019); t134019; });
}
continue;
}
}
double air_60686 = (((equal(ty_60683, get(G.BIT_2145, NM(1183), SITE(90294))) || equal(ty_60683, get(G.BIT_2145, NM(2847), SITE(90295)))) || equal(ty_60683, get(G.BIT_2145, NM(681), SITE(90296)))) ? 0.5 : 0.08); double V3_60687 = ({ Value t134020 = element(B8_60674, (i_60682 + 2.0)); Jhypot(num(t134020), num(element(B8_60674, (i_60682 + 3.0)))); }); double dr_60688 = std::exp(((((-air_60686) * V3_60687) * num(dt_60671)) * 0.12));
(void)({ const Value t134021 = B8_60674; const Value t134022 = Value((i_60682 + 2.0)); const Value t134023 = element(t134021, t134022); const double t134024 = (num(t134023) * dr_60688); put(t134021, t134022, Value(t134024)); t134024; });
(void)({ double t134027 = (i_60682 + 3.0); ({ const double t134026 = ({ double t134025 = (num(element(B8_60674, (i_60682 + 3.0))) * dr_60688); (t134025 - (G.G8_2133 * num(dt_60671))); }); put(B8_60674, Value(t134027), Value(t134026)); t134026; }); });
(void)({ const Value t134028 = B8_60674; const Value t134029 = Value(i_60682); const Value t134030 = element(t134028, t134029); const Value t134031 = add(t134030, Value((num(element(B8_60674, (i_60682 + 2.0))) * num(dt_60671)))); put(t134028, t134029, t134031); t134031; });
if (truthy(({ const Value t134035 = ({ const Value t134034 = get(self, NM(847), SITE(90297)); !truthy(t134034) ? t134034 : Value(({ Value t134033 = element(B8_60674, i_60682); less(t134033, Value((num(({ const Value t134032 = get(self, NM(2848), SITE(90298)); !t134032.none() ? t134032 : Value((num(get(get(self, NM(2849), SITE(90299)), NM(171), SITE(90300))) - 1.2)); })) - 0.1)), 0); })); }); !truthy(t134035) ? t134035 : Value(less(element(B8_60674, (i_60682 + 2.0)), Value(0.0), 0)); }))) {
(void)({ const Value t134036 = B8_60674; const Value t134037 = Value((i_60682 + 2.0)); const Value t134038 = element(t134036, t134037); const double t134039 = (num(t134038) * (-0.25)); put(t134036, t134037, Value(t134039)); t134039; });
}
(void)({ const Value t134040 = B8_60674; const Value t134041 = Value((i_60682 + 1.0)); const Value t134042 = element(t134040, t134041); const Value t134043 = add(t134042, Value((num(element(B8_60674, (i_60682 + 3.0))) * num(dt_60671)))); put(t134040, t134041, t134043); t134043; });
(void)({ const Value t134044 = B8_60674; const Value t134045 = Value((i_60682 + 4.0)); const Value t134046 = element(t134044, t134045); const Value t134047 = add(t134046, Value((num(element(B8_60674, (i_60682 + 5.0))) * num(dt_60671)))); put(t134044, t134045, t134047); t134047; });
Value low9_60689 = (round13_60685 ? element(B8_60674, (i_60682 + 6.0)) : Value(Jmax(0.015, ({ double t134049 = (({ double t134048 = std::fabs(std::sin(num(element(B8_60674, (i_60682 + 4.0))))); (t134048 * num(element(B8_60674, (i_60682 + 6.0)))); }) * 0.5); (t134049 + (num(element(B8_60674, (i_60682 + 7.0))) * 0.5)); }))));
if (less(element(B8_60674, (i_60682 + 1.0)), low9_60689, 3)) {
continue;
}
(void)({ const Value t134050 = low9_60689; put(B8_60674, Value((i_60682 + 1.0)), t134050); t134050; });
Value vy_60690 = element(B8_60674, (i_60682 + 3.0));
if (less(vy_60690, Value((-0.35)), 0)) {
{
(void)({ double t134053 = (i_60682 + 3.0); ({ const double t134052 = ({ double t134051 = (-num(vy_60690)); (t134051 * num(element(G.BOUNCE_2146, ty_60683))); }); put(B8_60674, Value(t134053), Value(t134052)); t134052; }); });
(void)({ const Value t134054 = B8_60674; const Value t134055 = Value((i_60682 + 2.0)); const Value t134056 = element(t134054, t134055); const double t134057 = (num(t134056) * (1.0 - (num(element(G.GRIP_2147, ty_60683)) * 0.4))); put(t134054, t134055, Value(t134057)); t134057; });
(void)({ double t134061 = (i_60682 + 5.0); ({ const double t134060 = (round13_60685 ? ({ double t134058 = (-num(element(B8_60674, (i_60682 + 2.0)))); (t134058 / num(element(B8_60674, (i_60682 + 6.0)))); }) : ({ double t134059 = (num(element(B8_60674, (i_60682 + 5.0))) * 0.6); (t134059 + (num(call(G.bi_2138, undefined, nullptr, uint32_t(0))) * 2.0)); })); put(B8_60674, Value(t134061), Value(t134060)); t134060; }); });
continue;
}
}
(void)({ const double t134062 = 0.0; put(B8_60674, Value((i_60682 + 3.0)), Value(t134062)); t134062; });
double f3_60691 = (({ double t134064 = ({ Value t134063 = element(G.GRIP_2147, ty_60683); (num(t134063) * G.G8_2133); }); (t134064 * (cap3_60684 ? 0.35 : (equal(ty_60683, get(G.BIT_2145, NM(265), SITE(90301))) ? 0.4 : 1.0))); }) * num(dt_60671));
(void)({ double t134067 = (i_60682 + 2.0); ({ const double t134066 = ((std::fabs(num(element(B8_60674, (i_60682 + 2.0)))) <= f3_60691) ? 0.0 : ({ Value t134065 = element(B8_60674, (i_60682 + 2.0)); (num(t134065) - (Jsign(num(element(B8_60674, (i_60682 + 2.0)))) * f3_60691)); })); put(B8_60674, Value(t134067), Value(t134066)); t134066; }); });
if (round13_60685) {
(void)({ double t134070 = (i_60682 + 5.0); ({ const double t134069 = ({ double t134068 = (-num(element(B8_60674, (i_60682 + 2.0)))); (t134068 / num(element(B8_60674, (i_60682 + 6.0)))); }); put(B8_60674, Value(t134070), Value(t134069)); t134069; }); });
} else {
{
double flat9_60694 = (Jround((num(element(B8_60674, (i_60682 + 4.0))) / M_PI)) * M_PI);
(void)({ const Value t134071 = B8_60674; const Value t134072 = Value((i_60682 + 4.0)); const Value t134073 = element(t134071, t134072); const Value t134074 = add(t134073, Value(({ double t134075 = (flat9_60694 - num(element(B8_60674, (i_60682 + 4.0)))); (t134075 * Jmin(1.0, (num(dt_60671) * 14.0))); }))); put(t134071, t134072, t134074); t134074; });
(void)({ const Value t134076 = B8_60674; const Value t134077 = Value((i_60682 + 5.0)); const Value t134078 = element(t134076, t134077); const double t134079 = (num(t134078) * std::exp(((-num(dt_60671)) * 12.0))); put(t134076, t134077, Value(t134079)); t134079; });
}
}
if (cap3_60684) {
{
if (((!truthy(get(self, NM(2003), SITE(90302))) || less(get(get(self, NM(2003), SITE(90303)), NM(89), SITE(90304)), Value(0.9), 1)) && (std::fabs(num(element(B8_60674, (i_60682 + 2.0)))) < 0.45))) {
{
(void)({ const double t134080 = 2.0; put(B8_60674, Value((i_60682 + 9.0)), Value(t134080)); t134080; });
(void)({ const double t134081 = 0.0; put(B8_60674, Value((i_60682 + 10.0)), Value(t134081)); t134081; });
(void)({ const double t134082 = 0.0; put(B8_60674, Value((i_60682 + 4.0)), Value(t134082)); t134082; });
}
}
}
} else {
if ((equal(element(B8_60674, (i_60682 + 2.0)), Value(0.0)) && (std::fabs(num(element(B8_60674, (i_60682 + 5.0)))) < 0.2))) {
{
(void)({ const double t134083 = 3.0; put(B8_60674, Value((i_60682 + 9.0)), Value(t134083)); t134083; });
if (!round13_60685) {
{
(void)({ double t134085 = (i_60682 + 4.0); ({ const double t134084 = (Jround((num(element(B8_60674, (i_60682 + 4.0))) / M_PI)) * M_PI); put(B8_60674, Value(t134085), Value(t134084)); t134084; }); });
(void)({ double t134087 = (i_60682 + 1.0); ({ const double t134086 = (num(element(B8_60674, (i_60682 + 7.0))) * 0.5); put(B8_60674, Value(t134087), Value(t134086)); t134086; }); });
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
// drop 70678
Value w9855(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t134310(listed({get(self, NM(346), SITE(90491)), get(self, NM(64), SITE(90492)), get(self, NM(714), SITE(90493))})); t134310.next();) { Value m3_60765 = t134310.now();
{
for (Walk t134311(({ const Value t134312 = m3_60765; invoke(t134312, NM(1122), SITE(90494), nullptr, uint32_t(0)); })); t134311.next();) { Value q2_60766 = t134311.now();
(void)({ const Value t134313 = self; ({ const Value t134314[] = {q2_60766}; invoke(t134313, NM(586), SITE(90495), t134314, uint32_t(1)); }); });
}
(void)({ const Value t134315 = m3_60765; invoke(t134315, NM(327), SITE(90496), nullptr, uint32_t(0)); });
}
}
for (Walk t134316(({ const Value t134317 = get(self, NM(570), SITE(90497)); invoke(t134317, NM(1122), SITE(90498), nullptr, uint32_t(0)); })); t134316.next();) { Value q2_60767 = t134316.now();
{
(void)({ Value t134319; t134319 = ({ const Value t134320 = get(q2_60767, NM(1599), SITE(90499)); if (t134320.none()) goto L134318; invoke(t134320, NM(586), SITE(90500), nullptr, uint32_t(0)); }); L134318: t134319; });
(void)({ const Value t134321 = get(self, NM(75), SITE(90501)); ({ const Value t134322[] = {get(q2_60767, NM(559), SITE(90502))}; invoke(t134321, NM(586), SITE(90503), t134322, uint32_t(1)); }); });
(void)({ const Value t134323 = get(self, NM(75), SITE(90504)); ({ const Value t134324[] = {get(q2_60767, NM(361), SITE(90505))}; invoke(t134323, NM(586), SITE(90506), t134324, uint32_t(1)); }); });
}
}
(void)({ const Value t134325 = get(self, NM(570), SITE(90507)); invoke(t134325, NM(327), SITE(90508), nullptr, uint32_t(0)); });
return undefined;
}
// left_ 70723
Value w9860(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_60781 = c[0]; Value z_60782 = c[1]; 
Value h4_60783 = ({ const Value t134370 = self; ({ const Value t134371[] = {X_60781, z_60782}; invoke(t134370, NM(2859), SITE(90561), t134371, uint32_t(2)); }); });
return ((less(z_60782, Value(30.0), 1) && less(z_60782, Value(230.0), 0)) ? f2253(get(self, NM(32), SITE(90562)), X_60781, z_60782, h4_60783) : h4_60783);
}
// function 71175
Value w9951(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_61223 = c.fn->held_()[0];  Value i_61228 = c[0]; 
return Value(((equal(get(i_61228, NM(9), SITE(91351)), TX(17)) || (equal(get(i_61228, NM(9), SITE(91352)), TX(18)) && ({ Value t135290 = get(i_61228, NM(296), SITE(91353)); !equal(t135290, ({ 0.0; undefined; })); }))) && ({ double t135291 = std::fabs((num(s2_61223) - num(get(i_61228, NM(283), SITE(91354))))); less(Value(t135291), add(get(G.STOP_570, NM(320), SITE(91355)), Value(40.0)), 0); })));
}
// sailboats 73558
Value w10189(const Call& c) { Globals& G = *now_; (void)c;     Value K_63008 = c[0]; Value i_63009 = c[1]; Value T4_63010 = c[2]; 
(void)({ const Value t139294 = get(K_63008, NM(127), SITE(94591)); invoke(t139294, NM(54), SITE(94592), nullptr, uint32_t(0)); });
(void)({ const Value t139295 = G.sights2_479; ({ const Value t139296[] = {K_63008, i_63009, T4_63010}; invoke(t139295, NM(2907), SITE(94593), t139296, uint32_t(3)); }); });
(void)({ const Value t139297 = get(K_63008, NM(127), SITE(94594)); invoke(t139297, NM(61), SITE(94595), nullptr, uint32_t(0)); });
return undefined;
}
// cheesefire 74804
Value w10345(const Call& c) { Globals& G = *now_; (void)c;     Value K_63648 = c[0]; Value q2_63649 = c[1]; Value T4_63650 = c[2]; 
Value P14_63651 = f228(K_63648, T4_63650, undefined);
(void)({ const Value t140653 = P14_63651; ({ const Value t140654[] = {listed({listed({listed({Value((-1.8)), Value(0.0)}), listed({Value((-1.8)), Value(2.4)}), listed({Value(0.0), Value(2.4)}), listed({Value(0.0), Value(1.6)})})}), listed({Value(110.0), Value(86.0), Value(64.0)}), Value(1.6)}; invoke(t140653, NM(372), SITE(95460), t140654, uint32_t(3)); }); });
(void)({ const Value t140655 = P14_63651; ({ const Value t140656[] = {listed({listed({Value((-0.8)), Value(1.5)}), listed({Value((-0.9)), Value(0.9)}), listed({Value((-0.5)), Value(0.45)}), listed({Value(0.5), Value(0.45)}), listed({Value(0.9), Value(0.9)}), listed({Value(0.8), Value(1.5)})}), listed({Value(196.0), Value(120.0), Value(74.0)})}; invoke(t140655, NM(129), SITE(95461), t140656, uint32_t(2)); }); });
(void)({ const Value t140657 = P14_63651; ({ const Value t140658[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(0.3), listed({Value(96.0), Value(70.0), Value(52.0)})}; invoke(t140657, NM(259), SITE(95462), t140658, uint32_t(5)); }); });
(void)({ const Value t140659 = P14_63651; ({ const Value t140660[] = {Value(0.0), Value(0.3), Value(2.2), listed({Value(255.0), Value(150.0), Value(70.0)}), Value(0.3), Value(0.2)}; invoke(t140659, NM(385), SITE(95463), t140660, uint32_t(6)); }); });
for (Walk t140661(listed({listed({Value(0.42), Value(0.5), listed({Value(232.0), Value(112.0), Value(44.0)})}), listed({Value(0.24), Value(0.34), listed({Value(255.0), Value(196.0), Value(96.0)})})})); t140661.next();) { const Value t140662 = listOf(t140661.now()); Value w_63652 = element(t140662, 0.0); Value h4_63653 = element(t140662, 1.0); Value q3_63654 = element(t140662, 2.0);
{
double f3_63655 = (0.08 * std::sin(({ double t140663 = (num(get(K_63648, NM(90), SITE(95464))) * 9.0); (t140663 + (num(w_63652) * 20.0)); })));
(void)({ const Value t140664 = P14_63651; ({ const Value t140665[] = {listed({listed({Value((-num(w_63652))), Value(0.06)}), listed({Value(((-num(w_63652)) * 0.8)), Value((num(h4_63653) * 0.55))}), listed({Value(((-num(w_63652)) * 0.35)), Value((num(h4_63653) * 0.4))}), listed({Value(f3_63655), h4_63653}), listed({Value((num(w_63652) * 0.4)), Value((num(h4_63653) * 0.45))}), listed({Value((num(w_63652) * 0.85)), Value(((num(h4_63653) * 0.7) + f3_63655))}), listed({w_63652, Value(0.06)})}), ({ const Value t140666 = K_63648; ({ const Value t140667[] = {q3_63654, Value(0.9)}; invoke(t140666, NM(359), SITE(95465), t140667, uint32_t(2)); }); }), Value(false)}; invoke(t140664, NM(129), SITE(95466), t140665, uint32_t(3)); }); });
}
}
(void)({ const Value t140668 = P14_63651; ({ const Value t140669[] = {Value(0.0), Value(1.7), Value(0.12), Value(0.9), Value(5.0), Value(0.35), Value(7.0)}; invoke(t140668, NM(386), SITE(95467), t140669, uint32_t(7)); }); });
(void)({ const Value t140670 = P14_63651; ({ const Value t140671[] = {Value(2.0), Value(0.7), Value(2.6), Value(0.12), listed({Value(150.0), Value(116.0), Value(80.0)})}; invoke(t140670, NM(259), SITE(95468), t140671, uint32_t(5)); }); });
(void)({ const Value t140672 = P14_63651; ({ const Value t140673[] = {listed({listed({listed({Value(2.2), Value(0.0)}), listed({Value(2.2), Value(0.7)})}), listed({listed({Value(4.4), Value(0.0)}), listed({Value(4.4), Value(0.7)})})}), get(P14_63651, NM(365), SITE(95469)), Value(1.0)}; invoke(t140672, NM(372), SITE(95470), t140673, uint32_t(3)); }); });
{ double e_63656 = 0.0;
for (; (e_63656 < 3.0); (e_63656 = (e_63656 + 1.0))) {
{ double u_63657 = 0.0;
for (; (u_63657 < 2.0); (u_63657 = (u_63657 + 1.0))) {
(void)({ const Value t140676 = P14_63651; ({ const Value t140677[] = {Value((2.1 + (e_63656 * 0.82))), Value((0.84 + (u_63657 * 0.24))), Value(0.72), Value(0.2), listed({Value(216.0), Value(178.0), Value(96.0)})}; invoke(t140676, NM(259), SITE(95471), t140677, uint32_t(5)); }); });
} }
} }
if (truthy(({ const Value t140678[] = {K_63648}; call(G.out3_2338, undefined, t140678, uint32_t(1)); }))) {
{
(void)({ const Value t140679[] = {K_63648, q2_63649, Value(1.3), made(SHAPE(1628), {TX(640), Value((-1.0)), TX(945)})}; call(G.one3_2341, undefined, t140679, uint32_t(4)); });
(void)({ const Value t140680[] = {K_63648, q2_63649, Value(5.4), made(SHAPE(177), {Value((-1.0)), TX(228)}), Value(1.0)}; call(G.one3_2341, undefined, t140680, uint32_t(5)); });
(void)({ const Value t140681 = K_63648; ({ const Value t140682[] = {add(get(q2_63649, NM(283), SITE(95472)), Value(6.3)), get(q2_63649, NM(298), SITE(95473)), ({ const Value t140683[] = {K_63648, get(q2_63649, NM(302), SITE(95474))}; call(G.kids_349, undefined, t140683, uint32_t(2)); })}; invoke(t140681, NM(312), SITE(95475), t140682, uint32_t(3)); }); });
}
}
return undefined;
}
// dusk 75800
Value w10445(const Call& c) { Globals& G = *now_; (void)c;     Value K_64083 = c[0]; 
double e_64084 = (num(get(get(get(K_64083, NM(432), SITE(95936)), NM(388), SITE(95937)), NM(435), SITE(95938))) / 0.01745);
return Value(({ double t141503 = ({ Value t141502 = ({ const Value t141500[] = {Value(e_64084), Value((-2.5)), Value(1.0)}; call(G.ease_27, undefined, t141500, uint32_t(3)); }); (num(t141502) * (1.0 - num(({ const Value t141501[] = {Value(e_64084), Value(5.0), Value(13.0)}; call(G.ease_27, undefined, t141501, uint32_t(3)); })))); }); (t141503 * (1.0 - (num(get(get(K_64083, NM(309), SITE(95939)), NM(333), SITE(95940))) * 0.8))); }));
}
// pinnacle 76561
Value w10484(const Call& c) { Globals& G = *now_; (void)c;     Value K_64376 = c[0]; Value i_64377 = c[1]; Value T4_64378 = c[2]; 
double w_64379 = (200.0 * num(get(T4_64378, NM(361), SITE(96632)))); double h4_64380 = (105.0 * num(get(T4_64378, NM(361), SITE(96633))));
(void)({ Value t142666 = get(T4_64378, NM(300), SITE(96634)); Value t142667 = add(get(T4_64378, NM(33), SITE(96635)), Value((h4_64380 * 0.22))); f3218(K_64376, t142666, t142667, (w_64379 * 1.7), (h4_64380 * 1.25), made(SHAPE(1650), {get(i_64377, NM(296), SITE(96636)), Value((h4_64380 * 0.9)), (less(({ const Value t142662 = T4_64378; ({ const Value t142663[] = {Value(1.0)}; invoke(t142662, NM(313), SITE(96637), t142663, uint32_t(1)); }); }), Value(0.5), 0) ? TX(1995) : TX(1669)), get(i_64377, NM(298), SITE(96638)), ({ const Value t142664[] = {K_64376}; call(G.sunSide2_2394, undefined, t142664, uint32_t(1)); }), Value((num(({ const Value t142665[] = {K_64376}; call(G.dusk_2395, undefined, t142665, uint32_t(1)); })) * 0.6)), listed({Value(150.0), Value(112.0), Value(96.0)})})); });
return undefined;
}
// ponderosa 77350
Value w10589(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t143975[] = {Value(6.0), G.jeffrey_2438}; call(G.set5_2433, undefined, t143975, uint32_t(2)); });
}
// dry 78086
Value w10636(const Call& c) { Globals& G = *now_; (void)c;     Value e_65083 = c[0]; 
return ({ const Value t144225 = ({ const Value t144224[] = {e_65083}; call(G.day4_2476, undefined, t144224, uint32_t(1)); }); !truthy(t144225) ? t144225 : Value(less(get(get(e_65083, NM(309), SITE(97674)), NM(293), SITE(97675)), Value(0.1), 0)); });
}
// function 79341
Value w10720(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_65436 = c.fn->held_()[0];  Value __65439 = c[0]; Value e_65440 = c[1]; 
return listed({Value(({ double t144986 = ((-26.0) + (num(e_65440) * 5.2)); (t144986 + (2.4 * num(({ const Value t144985[] = {s2_65436, e_65440}; call(G.hash_28, undefined, t144985, uint32_t(2)); })))); })), Value((9.0 + ({ double t144988 = (13.0 * num(({ const Value t144987[] = {s2_65436, e_65440, Value(1.0)}; call(G.hash_28, undefined, t144987, uint32_t(3)); }))); (t144988 * (1.0 - (std::fabs((num(e_65440) - 5.0)) / 9.0))); }))), Value((2.4 + (1.5 * num(({ const Value t144989[] = {s2_65436, e_65440, Value(2.0)}; call(G.hash_28, undefined, t144989, uint32_t(3)); }))))), e_65440});
}
// fireview 79847
Value w10762(const Call& c) { Globals& G = *now_; (void)c;     Value K_65724 = c[0]; Value i_65725 = c[1]; Value T4_65726 = c[2]; 
Value P14_65727 = ({ const Value t145845[] = {K_65724, T4_65726, made(SHAPE(1191), {({ const Value t145846 = K_65724; ({ const Value t145847[] = {Value(0.75), get(T4_65726, NM(361), SITE(98653))}; invoke(t145846, NM(492), SITE(98654), t145847, uint32_t(2)); }); })})}; call(G.kit3_2511, undefined, t145845, uint32_t(3)); });
(void)({ const Value t145848 = P14_65727; ({ const Value t145849[] = {listed({listed({Value((-90.0)), Value((-70.0))}), listed({Value((-50.0)), Value((-8.0))}), listed({Value((-22.0)), Value(7.0)}), listed({Value((-6.0)), Value(12.0)}), listed({Value(10.0), Value(11.0)}), listed({Value(30.0), Value(4.0)}), listed({Value(60.0), Value((-14.0))}), listed({Value(96.0), Value((-70.0))})}), ({ const Value t145850 = K_65724; ({ const Value t145851[] = {({ const Value t145852 = K_65724; ({ const Value t145853[] = {listed({Value(88.0), Value(104.0), Value(70.0)}), listed({Value(146.0), Value(128.0), Value(78.0)}), Value((0.5 * num(get(K_65724, NM(404), SITE(98655)))))}; invoke(t145852, NM(360), SITE(98656), t145853, uint32_t(3)); }); }), Value(0.8)}; invoke(t145850, NM(405), SITE(98657), t145851, uint32_t(2)); }); }), Value(false)}; invoke(t145848, NM(129), SITE(98658), t145849, uint32_t(3)); }); });
{ double e_65728 = 0.0;
for (; (e_65728 < 12.0); (e_65728 = (e_65728 + 1.0))) {
{
double a2_65729 = ((-52.0) + (e_65728 * 9.4)); double b_65730 = (6.0 - (std::fabs(a2_65729) * 0.26));
if ((std::fabs(a2_65729) > 11.0)) {
(void)({ const Value t145855 = P14_65727; ({ const Value t145856[] = {Value(a2_65729), Value((b_65730 - 4.0)), Value((13.0 + (5.0 * num(({ const Value t145857[] = {get(i_65725, NM(296), SITE(98659)), Value(e_65728)}; call(G.hash_28, undefined, t145857, uint32_t(2)); }))))), TX(246), Value(e_65728)}; invoke(t145855, NM(387), SITE(98660), t145856, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t145858 = P14_65727; ({ const Value t145859[] = {listed({listed({Value((-4.0)), Value(9.0)}), listed({Value((-2.6)), Value(24.0)})}), listed({listed({Value(4.0), Value(9.0)}), listed({Value(2.6), Value(24.0)})}), Value(4.0), listed({Value(140.0), Value(112.0), Value(86.0)}), Value(1.1)}; invoke(t145858, NM(382), SITE(98661), t145859, uint32_t(5)); }); });
(void)({ const Value t145860 = P14_65727; ({ const Value t145861[] = {Value((-4.4)), Value(24.0), Value(8.8), Value(0.8), listed({Value(150.0), Value(122.0), Value(94.0)})}; invoke(t145860, NM(259), SITE(98662), t145861, uint32_t(5)); }); });
(void)({ const Value t145862 = P14_65727; ({ const Value t145863[] = {Value((-3.4)), Value(24.8), Value(6.8), Value(3.2), listed({Value(206.0), Value(196.0), Value(172.0)})}; invoke(t145862, NM(259), SITE(98663), t145863, uint32_t(5)); }); });
(void)({ const Value t145864 = P14_65727; ({ const Value t145865[] = {Value((-3.0)), Value(26.0), Value(4.0), Value(1.0), Value(1.6), Value(0.0), Value(1.3), Value(1.5), get(i_65725, NM(296), SITE(98664)), made(SHAPE(435), {Value(1.0)})}; invoke(t145864, NM(380), SITE(98665), t145865, uint32_t(10)); }); });
(void)({ const Value t145866 = P14_65727; ({ const Value t145867[] = {listed({listed({Value((-4.6)), Value(28.0)}), listed({Value(0.0), Value(31.0)}), listed({Value(4.6), Value(28.0)})}), ({ const Value t145868 = P14_65727; ({ const Value t145869[] = {listed({Value(110.0), Value(92.0), Value(78.0)})}; invoke(t145868, NM(375), SITE(98666), t145869, uint32_t(1)); }); })}; invoke(t145866, NM(129), SITE(98667), t145867, uint32_t(2)); }); });
(void)({ const Value t145870 = P14_65727; ({ const Value t145871[] = {listed({listed({listed({Value(0.0), Value(31.0)}), listed({Value(0.0), Value(35.0)})})}), get(P14_65727, NM(365), SITE(98668)), Value(0.9)}; invoke(t145870, NM(372), SITE(98669), t145871, uint32_t(3)); }); });
return undefined;
}
// function 80366
Value w10811(const Call& c) { (void)c;   const Value K_66035 = c.fn->held_()[0]; const Value i_66036 = c.fn->held_()[1];  Value X_66050 = c[0]; 
return ({ const Value t146768 = get(K_66035, NM(287), SITE(99176)); ({ const Value t146769[] = {X_66050, Value((num(get(i_66036, NM(298), SITE(99177))) - 1.0))}; invoke(t146768, NM(6), SITE(99178), t146769, uint32_t(2)); }); });
}
// dairy 80436
Value w10819(const Call& c) { Globals& G = *now_; (void)c;     Value K_66085 = c[0]; Value i_66086 = c[1]; Value T4_66087 = c[2]; 
Value P14_66088 = ({ const Value t146906[] = {K_66085, T4_66087, made(SHAPE(173), {Value((less(({ const Value t146907 = T4_66087; ({ const Value t146908[] = {Value(1.0)}; invoke(t146907, NM(313), SITE(99259), t146908, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2511, undefined, t146906, uint32_t(3)); });
{ double q2_66089 = 0.0;
for (; (q2_66089 < 2.0); (q2_66089 = (q2_66089 + 1.0))) {
{
double a2_66090 = ((-44.0) + (q2_66089 * 40.0));
(void)({ const Value t146910 = P14_66088; ({ const Value t146911[] = {Value(a2_66090), Value(0.0), Value(34.0), Value(1.2), listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t146910, NM(259), SITE(99260), t146911, uint32_t(5)); }); });
(void)({ const Value t146912 = P14_66088; ({ const Value t146913[] = {Value(a2_66090), Value(1.2), Value(34.0), Value(3.0), listed({Value(86.0), Value(80.0), Value(74.0)}), Value(false)}; invoke(t146912, NM(259), SITE(99261), t146913, uint32_t(6)); }); });
(void)({ const Value t146914 = P14_66088; ({ const Value t146915[] = {({ const Value t146916 = global(NM(319), SITE(99262)); ({ const Value t146917[] = {made(SHAPE(14), {Value(8.0)}), Value(function(w10820, "", 2, {Value(a2_66090)}, 2))}; invoke(t146916, NM(320), SITE(99263), t146917, uint32_t(2)); }); }), get(P14_66088, NM(365), SITE(99264)), Value(1.2)}; invoke(t146914, NM(372), SITE(99265), t146915, uint32_t(3)); }); });
(void)({ const Value t146918 = P14_66088; ({ const Value t146919[] = {listed({listed({Value((a2_66090 - 1.0)), Value(4.2)}), listed({Value((a2_66090 + 2.0)), Value(6.4)}), listed({Value((a2_66090 + 32.0)), Value(6.4)}), listed({Value((a2_66090 + 35.0)), Value(4.2)})}), ({ const Value t146920 = P14_66088; ({ const Value t146921[] = {listed({Value(188.0), Value(192.0), Value(190.0)})}; invoke(t146920, NM(375), SITE(99266), t146921, uint32_t(1)); }); })}; invoke(t146918, NM(129), SITE(99267), t146919, uint32_t(2)); }); });
if (less(get(get(K_66085, NM(97), SITE(99268)), NM(79), SITE(99269)), Value(0.02), 1)) {
{ double e_66093 = 0.0;
for (; (e_66093 < 6.0); (e_66093 = (e_66093 + 1.0))) {
(void)({ const Value t146923 = P14_66088; ({ const Value t146924[] = {Value(((a2_66090 + 3.0) + (e_66093 * 5.6))), Value(3.8), Value(2.0), listed({Value(240.0), Value(244.0), Value(232.0)}), Value(0.9), Value(0.7)}; invoke(t146923, NM(383), SITE(99270), t146924, uint32_t(6)); }); });
} }
}
}
} }
for (Walk t146925(listed({Value(34.0), Value(41.0)})); t146925.next();) { Value a2_66094 = t146925.now();
{
(void)({ const Value t146926 = P14_66088; ({ const Value t146927[] = {a2_66094, Value((-0.5)), Value(6.0), Value(17.0), listed({Value(58.0), Value(84.0), Value(122.0)})}; invoke(t146926, NM(381), SITE(99271), t146927, uint32_t(5)); }); });
(void)({ const Value t146928 = P14_66088; ({ const Value t146929[] = {({ const Value t146930 = global(NM(319), SITE(99272)); ({ const Value t146931[] = {made(SHAPE(14), {Value(9.0)}), Value(function(w10821, "", 2, {a2_66094}, 2))}; invoke(t146930, NM(320), SITE(99273), t146931, uint32_t(2)); }); }), listed({Value(78.0), Value(106.0), Value(146.0)})}; invoke(t146928, NM(129), SITE(99274), t146929, uint32_t(2)); }); });
}
}
(void)({ const Value t146932 = K_66085; ({ const Value t146933[] = {({ Obj* t146934 = object(4); copyInto(t146934, i_66086); t146934->put(NM(283), Value((num(get(i_66086, NM(283), SITE(99275))) - 16.0))); t146934->put(NM(302), get(i_66086, NM(296), SITE(99276))); t146934->put(NM(313), get(T4_66087, NM(313), SITE(99277))); Value{t146934}; }), TX(6028), made(SHAPE(1154), {Value(10.0), Value(30.0), listed({listed({TX(7254), TX(7255)}), listed({TX(7255), TX(7254)})})})}; invoke(t146932, NM(1427), SITE(99278), t146933, uint32_t(3)); }); });
(void)({ const Value t146935 = P14_66088; ({ const Value t146936[] = {listed({listed({listed({Value((-46.0)), Value(1.3)}), listed({Value(30.0), Value(1.3)})}), listed({listed({Value((-46.0)), Value(0.7)}), listed({Value(30.0), Value(0.7)})})}), listed({Value(170.0), Value(172.0), Value(170.0)}), Value(0.9)}; invoke(t146935, NM(372), SITE(99279), t146936, uint32_t(3)); }); });
return undefined;
}
// drillrig 81428
Value w10941(const Call& c) { Globals& G = *now_; (void)c;     Value K_66730 = c[0]; Value q2_66731 = c[1]; Value T4_66732 = c[2]; 
Value P14_66733 = f228(K_66730, T4_66732, undefined);
(void)({ const Value t148407 = T4_66732; ({ const Value t148408[] = {get(T4_66732, NM(0), SITE(100229)), get(T4_66732, NM(33), SITE(100230)), Value(4.0)}; invoke(t148407, NM(82), SITE(100231), t148408, uint32_t(3)); }); });
(void)({ const Value t148409 = P14_66733; ({ const Value t148410[] = {Value((-3.6)), Value(0.9), Value(6.4), Value(1.4), listed({Value(214.0), Value(160.0), Value(54.0)})}; invoke(t148409, NM(259), SITE(100232), t148410, uint32_t(5)); }); });
(void)({ const Value t148411 = P14_66733; ({ const Value t148412[] = {Value(1.0), Value(2.3), Value(1.8), Value(1.5), listed({Value(214.0), Value(160.0), Value(54.0)})}; invoke(t148411, NM(259), SITE(100233), t148412, uint32_t(5)); }); });
(void)({ const Value t148413 = P14_66733; ({ const Value t148414[] = {Value(1.4), Value(2.7), Value(1.1), Value(0.9), listed({Value(84.0), Value(104.0), Value(114.0)})}; invoke(t148413, NM(259), SITE(100234), t148414, uint32_t(5)); }); });
(void)({ const Value t148415 = P14_66733; ({ const Value t148416[] = {listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(0.8)}), listed({Value(3.0), Value(0.8)}), listed({Value(3.0), Value(0.0)})}), listed({Value(64.0), Value(62.0), Value(60.0)})}; invoke(t148415, NM(129), SITE(100235), t148416, uint32_t(2)); }); });
(void)({ const Value t148417 = P14_66733; ({ const Value t148418[] = {listed({listed({Value((-3.4)), Value(1.0)}), listed({Value((-3.4)), Value(12.0)})}), listed({listed({Value((-2.4)), Value(1.0)}), listed({Value((-2.4)), Value(12.0)})}), Value(7.0), listed({Value(180.0), Value(80.0), Value(56.0)}), Value(1.0)}; invoke(t148417, NM(382), SITE(100236), t148418, uint32_t(5)); }); });
(void)({ const Value t148419 = P14_66733; ({ const Value t148420[] = {listed({listed({listed({Value((-2.9)), Value(0.0)}), listed({Value((-2.9)), Value(9.0)})})}), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.6)}; invoke(t148419, NM(372), SITE(100237), t148420, uint32_t(3)); }); });
(void)({ const Value t148421 = P14_66733; ({ const Value t148422[] = {Value((-2.9)), Value(12.2), Value(1.8), listed({Value(255.0), Value(90.0), Value(60.0)})}; invoke(t148421, NM(383), SITE(100238), t148422, uint32_t(4)); }); });
if (truthy(({ const Value t148424 = ({ const Value t148423[] = {K_66730}; call(G.day7_2536, undefined, t148423, uint32_t(1)); }); !truthy(t148424) ? t148424 : Value(less(get(get(K_66730, NM(309), SITE(100239)), NM(603), SITE(100240)), Value(0.3), 0)); }))) {
{ double e_66734 = 0.0;
for (; (e_66734 < 5.0); (e_66734 = (e_66734 + 1.0))) {
{
Value u_66735 = ({ Value t148426 = get(K_66730, NM(90), SITE(100241)); f22(t148426, 0.3, e_66734, Value(5.0), undefined); });
(void)({ Value t148436 = get(K_66730, NM(127), SITE(100242)); Value t148437 = ({ const Value t148427 = P14_66733; ({ const Value t148428[] = {Value(((-2.9) - (num(u_66735) * 3.0)))}; invoke(t148427, NM(300), SITE(100243), t148428, uint32_t(1)); }); }); Value t148438 = ({ const Value t148429 = P14_66733; ({ const Value t148430[] = {Value((0.4 + (num(u_66735) * 1.6)))}; invoke(t148429, NM(367), SITE(100244), t148430, uint32_t(1)); }); }); double t148439 = ({ double t148431 = (0.5 + (1.4 * num(u_66735))); (t148431 * num(get(P14_66733, NM(361), SITE(100245)))); }); Value t148440 = ({ const Value t148432 = K_66730; ({ const Value t148433[] = {get(get(K_66730, NM(97), SITE(100246)), NM(399), SITE(100247)), ({ const Value t148434 = get(K_66730, NM(97), SITE(100248)); ({ const Value t148435[] = {listed({Value(190.0), Value(150.0), Value(118.0)})}; invoke(t148434, NM(393), SITE(100249), t148435, uint32_t(1)); }); }), Value(0.6)}; invoke(t148432, NM(360), SITE(100250), t148433, uint32_t(3)); }); }); double t148441 = (0.3 * (1.0 - num(u_66735))); f191(t148436, t148437, t148438, t148439, t148440, Value(t148441), Value(e_66734)); });
}
} }
}
if (truthy(({ const Value t148442[] = {K_66730}; call(G.out4_2534, undefined, t148442, uint32_t(1)); }))) {
(void)({ const Value t148443[] = {K_66730, q2_66731, Value((-5.4)), made(SHAPE(1627), {Value(1.0), Value(4.0), TX(7326), TX(640)})}; call(G.one4_2537, undefined, t148443, uint32_t(4)); });
}
return undefined;
}
// stick3 83053
Value w11062(const Call& c) { (void)c;     Value x02_67427 = c[0]; Value y02_67428 = c[1]; Value x12_67429 = c[2]; Value y12_67430 = c[3]; Value w0_67431 = c[4]; Value t150215 = c[5]; if (t150215.undef()) t150215 = w0_67431; Value w1_67432 = t150215; 
double d_67433 = ({ const double t150217 = ({ double t150216 = (num(x12_67429) - num(x02_67427)); Jhypot(t150216, (num(y12_67430) - num(y02_67428))); }); truthy(t150217) ? t150217 : 1.0; }); double a2_67434 = ((-(num(y12_67430) - num(y02_67428))) / d_67433); double b_67435 = ((num(x12_67429) - num(x02_67427)) / d_67433);
return listed({listed({add(x02_67427, Value((a2_67434 * num(w0_67431)))), add(y02_67428, Value((b_67435 * num(w0_67431))))}), listed({add(x12_67429, Value((a2_67434 * num(w1_67432)))), add(y12_67430, Value((b_67435 * num(w1_67432))))}), listed({Value((num(x12_67429) - (a2_67434 * num(w1_67432)))), Value((num(y12_67430) - (b_67435 * num(w1_67432))))}), listed({Value((num(x02_67427) - (a2_67434 * num(w0_67431)))), Value((num(y02_67428) - (b_67435 * num(w0_67431))))})});
}
// h4 83134
Value f11074(double n4_67534, Value s2_67529) { Globals& G = *now_; 
return ({ const Value t150346[] = {s2_67529, Value(n4_67534)}; call(G.hash_28, undefined, t150346, uint32_t(2)); });
}
// some 83515
Value w11136(const Call& c) { (void)c;     Value T4_67753 = c[0]; Value n3_67754 = c[1]; Value a2_67755 = c[2]; Value b_67756 = c[3]; 
return Value(double(i32(num(add(a2_67755, Value(({ Value t150661 = ({ const Value t150659 = T4_67753; ({ const Value t150660[] = {n3_67754}; invoke(t150659, NM(313), SITE(101481), t150660, uint32_t(1)); }); }); (num(t150661) * ((num(b_67756) - num(a2_67755)) + 0.99)); }))))) | i32(0.0)));
}
// walkOf 83555
Value w11142(const Call& c) { (void)c;     Value K_67773 = c[0]; Value q2_67774 = c[1]; Value T4_67775 = c[2]; Value reach5_67776 = c[3]; Value v_67777 = c[4]; 
double F6_67778 = ((num(reach5_67776) * 2.0) / num(v_67777)); double u_67779 = Jmod(num(({ double t150676 = (num(get(K_67773, NM(90), SITE(101490))) / F6_67778); add(Value(t150676), ({ const Value t150674 = T4_67775; ({ const Value t150675[] = {Value(1.0)}; invoke(t150674, NM(313), SITE(101491), t150675, uint32_t(1)); }); })); })), 2.0); double go4_67780 = ((u_67779 < 1.0) ? u_67779 : (2.0 - u_67779));
return listed({({ Value t150677 = get(q2_67774, NM(283), SITE(101492)); add(t150677, Value((((go4_67780 - 0.5) * 2.0) * num(reach5_67776)))); }), Value(((u_67779 < 1.0) ? 1.0 : (-1.0))), Value(((((go4_67780 * num(reach5_67776)) * 2.0) / 0.72) * M_PI))});
}
// function 83822
Value w11201(const Call& c) { (void)c;   const Value T4_68032 = c.fn->held_()[0];  Value o_68037 = c[0]; 
return ({ const Value t151190 = T4_68032; ({ const Value t151191[] = {o_68037}; invoke(t151190, NM(74), SITE(101808), t151191, uint32_t(1)); }); });
}
// X 84274
double f11258(double e_68359, double n3_68351, Value T4_68350) { 
return (((e_68359 - ((n3_68351 - 1.0) / 2.0)) * 7.4) + (2.0 * num(({ const Value t152165 = T4_68350; ({ const Value t152166[] = {Value((20.0 + e_68359))}; invoke(t152165, NM(313), SITE(102431), t152166, uint32_t(1)); }); }))));
}
// lift6 85407
double f11346(Value X_68858, Value z_68859, Value K_68844, Value i_68845) { 
return (less(z_68859, Value(52.0), 0) ? 0.0 : Jmin(0.0, ({ Value t153835 = ({ const Value t153827 = K_68844; ({ const Value t153828[] = {({ const Value t153829 = get(K_68844, NM(308), SITE(103589)); ({ const Value t153830[] = {get(i_68845, NM(283), SITE(103590))}; invoke(t153829, NM(481), SITE(103591), t153830, uint32_t(1)); }); }), z_68859}; invoke(t153827, NM(420), SITE(103592), t153828, uint32_t(2)); }); }); (num(t153835) - num(({ const Value t153831 = K_68844; ({ const Value t153832[] = {({ const Value t153833 = get(K_68844, NM(287), SITE(103593)); ({ const Value t153834[] = {X_68858, z_68859}; invoke(t153833, NM(6), SITE(103594), t153834, uint32_t(2)); }); }), z_68859}; invoke(t153831, NM(420), SITE(103595), t153832, uint32_t(2)); }); }))); })));
}
// marabout 88621
Value w11607(const Call& c) { Globals& G = *now_; (void)c;     Value K_70397 = c[0]; Value i_70398 = c[1]; Value T4_70399 = c[2]; 
Value P14_70400 = ({ const Value t158177[] = {K_70397, T4_70399, Value(1.0), Value(1.0)}; call(G.P02_2742, undefined, t158177, uint32_t(4)); }); Value w_70401 = ({ const Value t158178 = T4_70399; ({ const Value t158179[] = {listed({Value(238.0), Value(236.0), Value(226.0)})}; invoke(t158178, NM(366), SITE(106105), t158179, uint32_t(1)); }); });
(void)({ const Value t158180 = P14_70400; ({ const Value t158181[] = {Value((-3.4)), Value(0.0), Value(6.8), Value(3.6), w_70401}; invoke(t158180, NM(259), SITE(106106), t158181, uint32_t(5)); }); });
for (Walk t158182(listed({Value((-3.4)), Value((-1.3)), Value(0.8), Value(2.7)})); t158182.next();) { Value a2_70402 = t158182.now();
(void)({ const Value t158183 = P14_70400; ({ const Value t158184[] = {listed({listed({a2_70402, Value(3.6)}), listed({add(a2_70402, Value(0.1)), Value(4.1)}), listed({add(a2_70402, Value(0.35)), Value(4.4)}), listed({add(a2_70402, Value(0.6)), Value(4.1)}), listed({add(a2_70402, Value(0.7)), Value(3.6)})}), w_70401}; invoke(t158183, NM(129), SITE(106107), t158184, uint32_t(2)); }); });
}
(void)({ const Value t158185 = P14_70400; ({ const Value t158186[] = {listed({listed({Value((-2.5)), Value(3.6)}), listed({Value((-2.6)), Value(5.8), Value((-0.6)), Value(6.4)}), listed({Value(0.0), Value(7.0)}), listed({Value(0.6), Value(6.4)}), listed({Value(2.6), Value(5.8), Value(2.5), Value(3.6)})}), w_70401}; invoke(t158185, NM(596), SITE(106108), t158186, uint32_t(2)); }); });
(void)({ const Value t158187 = P14_70400; ({ const Value t158188[] = {Value(0.0), Value(7.2), Value(0.2), ({ const Value t158189 = T4_70399; ({ const Value t158190[] = {listed({Value(214.0), Value(170.0), Value(80.0)})}; invoke(t158189, NM(366), SITE(106109), t158190, uint32_t(1)); }); })}; invoke(t158187, NM(130), SITE(106110), t158188, uint32_t(4)); }); });
(void)({ const Value t158191 = P14_70400; ({ const Value t158192[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.4)}), listed({Value((-0.8)), Value(2.1), Value(0.0), Value(2.3)}), listed({Value(0.8), Value(2.1), Value(0.6), Value(1.4)}), listed({Value(0.6), Value(0.0)})}), ({ const Value t158193 = T4_70399; ({ const Value t158194[] = {listed({Value(72.0), Value(118.0), Value(100.0)})}; invoke(t158193, NM(366), SITE(106111), t158194, uint32_t(1)); }); })}; invoke(t158191, NM(596), SITE(106112), t158192, uint32_t(2)); }); });
(void)({ const Value t158195 = P14_70400; ({ const Value t158196[] = {Value((-9.0)), Value(0.0), Value(5.6), Value(0.9), w_70401}; invoke(t158195, NM(259), SITE(106113), t158196, uint32_t(5)); }); });
(void)({ const Value t158197 = P14_70400; ({ const Value t158198[] = {Value(3.4), Value(0.0), Value(6.0), Value(0.9), w_70401}; invoke(t158197, NM(259), SITE(106114), t158198, uint32_t(5)); }); });
(void)({ Value t158199 = add(get(i_70398, NM(283), SITE(106115)), Value(7.0)); Value t158200 = add(get(i_70398, NM(298), SITE(106116)), Value(1.0)); double t158201 = double(i32(num(get(i_70398, NM(296), SITE(106117)))) & i32(7.0)); f3420(K_70397, TX(7453), t158199, t158200, Value(5.0), Value(t158201), get(T4_70399, NM(366), SITE(106118)), undefined, undefined); });
if (less(get(get(K_70397, NM(97), SITE(106119)), NM(79), SITE(106120)), Value(0.01), 1)) {
(void)({ const Value t158202[] = {K_70397, P14_70400, listed({listed({Value(0.0), Value(2.7)})}), G.OIL_2741, Value(1.0), Value(3.0)}; call(G.lampRow_1616, undefined, t158202, uint32_t(6)); });
}
return undefined;
}
// species 89733
Value w11714(const Call& c) { (void)c;     Value r_70997 = c[0]; 
return (less(r_70997, Value(0.3), 0) ? listed({TX(2083), Value(6.0), Value(10.0)}) : (less(r_70997, Value(0.56), 0) ? listed({TX(7543), Value(2.6), Value(4.6)}) : (less(r_70997, Value(0.74), 0) ? listed({TX(7460), Value(9.0), Value(16.0)}) : (less(r_70997, Value(0.9), 0) ? listed({TX(2082), Value(6.0), Value(10.0)}) : listed({TX(236), Value(1.0), Value(2.2)})))));
}
// buyers2 90585
Value w11745(const Call& c) { (void)c;     Value S37_71041 = c[0]; Value l_71042 = c[1]; 
return ({ const Value t159791 = S37_71041; ({ const Value t159792[] = {Value(function(w11746, "", 0, {l_71042, S37_71041}, 2))}; invoke(t159791, NM(1012), SITE(107075), t159792, uint32_t(1)); }); });
}
// steep 91079
Value w11824(const Call& c) { Globals& G = *now_; (void)c;     Value X_71325 = c[0]; Value z_71326 = c[1]; Value base9_71327 = c[2]; Value k_71328 = c[3]; Value sd_71329 = c[4]; 
Value n3_71330 = ({ const Value t160579[] = {sd_71329, k_71328, X_71325, Value(((num(z_71326) * 0.42) + 230.0)), Value(((num(z_71326) * 0.15) + 70.0)), Value(((num(z_71326) * 0.05) + 22.0))}; call(G.N3_2841, undefined, t160579, uint32_t(6)); }); double off3_71331 = Jmax(0.0, (num(z_71326) - 38.0)); double s2_71332 = std::tanh(((num(({ const Value t160580[] = {sd_71329, Value(610.0), Value((num(X_71325) / 3000.0))}; call(G.noise_29, undefined, t160580, uint32_t(3)); })) * 1.9) + 0.35)); Value r_71333 = ({ const Value t160581[] = {sd_71329, add(k_71328, Value(100.0)), X_71325, Value(((num(z_71326) * 0.3) + 700.0))}; call(G.ridge4_2842, undefined, t160581, uint32_t(4)); });
if (less(z_71326, Value(60.0), 0)) {
return add(base9_71327, Value(((off3_71331 * 0.1) * s2_71332)));
}
Value near11_71334 = ({ Value t160583 = add(base9_71327, Value(((s2_71332 > 0.0) ? (((Jmin(off3_71331, 1300.0) * 0.28) * s2_71332) * (0.75 + (0.6 * num(n3_71330)))) : ((Jmax(((-off3_71331) * 0.34), (-170.0)) * (-s2_71332)) + ((Jmax(0.0, (off3_71331 - 700.0)) * 0.2) * num(({ const Value t160582[] = {Value((-s2_71332)), Value(0.0), Value(0.4)}; call(G.ease_27, undefined, t160582, uint32_t(3)); }))))))); add(t160583, Value(((off3_71331 * 0.03) * num(n3_71330)))); });
return ({ const Value t160584[] = {near11_71334, ({ Value t160587 = ({ Value t160586 = ({ Value t160585 = add(base9_71327, Value(260.0)); add(t160585, Value((less(z_71326, Value(9000.0), 1) ? 420.0 : 0.0))); }); add(t160586, Value(((700.0 * num(r_71333)) * num(r_71333)))); }); add(t160587, Value((260.0 * num(n3_71330)))); }), ({ const Value t160588[] = {Value(std::log(num(z_71326))), Value(std::log(1100.0)), Value(std::log(7000.0))}; call(G.ease_27, undefined, t160588, uint32_t(3)); })}; call(G.mix_25, undefined, t160584, uint32_t(3)); });
}
// species 91695
Value w11850(const Call& c) { (void)c;     Value r_71389 = c[0]; 
return (less(r_71389, Value(0.5), 0) ? listed({TX(247), Value(10.0), Value(20.0)}) : (less(r_71389, Value(0.72), 0) ? listed({TX(7572), Value(2.6), Value(5.0)}) : listed({TX(7569), Value(8.0), Value(14.0)})));
}
// slashpine 92105
Value w11887(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t160903[] = {Value(6.0), ({ const Value t160904[] = {G.slashpine_2881}; call(G.mid3_1591, undefined, t160904, uint32_t(1)); })}; call(G.set3_1574, undefined, t160903, uint32_t(2)); });
}
// pace3 96136
Value w12199(const Call& c) { Globals& G = *now_; (void)c;     Value K_73698 = c[0]; Value T4_73699 = c[1]; Value v_73700 = c[2]; Value far6_73701 = c[3]; Value t167594 = c[4]; if (t167594.undef()) t167594 = Value(3.0); Value n3_73702 = t167594; 
double u_73703 = (({ double t167601 = ({ double t167600 = ({ double t167599 = ({ double t167598 = (num(get(K_73698, NM(90), SITE(111581))) * num(v_73700)); (t167598 + ({ double t167597 = (num(far6_73701) * 2.0); (t167597 * num(({ const Value t167595 = T4_73699; ({ const Value t167596[] = {n3_73702}; invoke(t167595, NM(313), SITE(111582), t167596, uint32_t(1)); }); }))); })); }); Jmod(t167599, (num(far6_73701) * 2.0)); }); (t167600 + (num(far6_73701) * 2.0)); }); Jmod(t167601, (num(far6_73701) * 2.0)); }) - num(far6_73701));
return listed({Value(u_73703), ({ const Value t167602[] = {Value(std::fabs(u_73703)), far6_73701, Value((num(far6_73701) * 0.85))}; call(G.ease_27, undefined, t167602, uint32_t(3)); })});
}
// function 97444
Value w12319(const Call& c) { Globals& G = *now_; (void)c;     Value e_74164 = c[0]; 
return ({ const Value t168679 = ({ const Value t168678 = ({ const Value t168677[] = {e_74164}; call(G.night7_3011, undefined, t168677, uint32_t(1)); }); !truthy(t168678) ? t168678 : Value(less(get(e_74164, NM(446), SITE(112215)), Value(80.0), 1)); }); !truthy(t168679) ? t168679 : Value(less(get(e_74164, NM(446), SITE(112216)), Value(170.0), 0)); });
}
// goldhall 99640
Value w12433(const Call& c) { Globals& G = *now_; (void)c;     Value K_74931 = c[0]; Value i_74932 = c[1]; Value T4_74933 = c[2]; 
Value P14_74934 = ({ const Value t170680[] = {K_74931, T4_74933}; call(G.at6_3053, undefined, t170680, uint32_t(2)); }); Value f3_74935 = ({ const Value t170681[] = {K_74931}; call(G.near6_1563, undefined, t170681, uint32_t(1)); }); Value gold_74936 = ({ const Value t170682[] = {listed({Value(222.0), Value(178.0), Value(66.0)})}; call(f3_74935, undefined, t170682, uint32_t(1)); }); Value dk_74937 = ({ const Value t170683[] = {listed({Value(146.0), Value(110.0), Value(50.0)})}; call(f3_74935, undefined, t170683, uint32_t(1)); }); Value top2_74938 = ({ const Value t170684[] = {listed({Value(98.0), Value(78.0), Value(64.0)})}; call(f3_74935, undefined, t170684, uint32_t(1)); }); double w_74939 = 14.0;
(void)({ const Value t170685 = P14_74934; ({ const Value t170686[] = {({ const Value t170687 = global(NM(319), SITE(113241)); ({ const Value t170688[] = {made(SHAPE(14), {Value(28.0)}), Value(function(w12434, "", 2, {}, 2))}; invoke(t170687, NM(320), SITE(113242), t170688, uint32_t(2)); }); }), ({ const Value t170689 = K_74931; ({ const Value t170690[] = {({ const Value t170691 = K_74931; ({ const Value t170692[] = {get(get(K_74931, NM(97), SITE(113243)), NM(399), SITE(113244)), ({ const Value t170693 = get(K_74931, NM(97), SITE(113245)); ({ const Value t170694[] = {listed({Value(70.0), Value(104.0), Value(100.0)})}; invoke(t170693, NM(393), SITE(113246), t170694, uint32_t(1)); }); }), Value(0.42)}; invoke(t170691, NM(360), SITE(113247), t170692, uint32_t(3)); }); })}; invoke(t170689, NM(359), SITE(113248), t170690, uint32_t(1)); }); }), Value(false)}; invoke(t170685, NM(129), SITE(113249), t170686, uint32_t(3)); }); });
(void)({ const Value t170695[] = {K_74931, P14_74934, listed({listed({Value((-22.0)), Value(15.0), TX(2244)}), listed({Value((-16.0)), Value(13.0), TX(6529)}), listed({Value(14.0), Value(14.0), TX(2244)}), listed({Value(21.0), Value(11.0), TX(2207)}), listed({Value(26.0), Value(13.0), TX(1833)})}), get(i_74932, NM(296), SITE(113250))}; call(G.trees_3058, undefined, t170695, uint32_t(4)); });
(void)({ const Value t170696 = P14_74934; ({ const Value t170697[] = {Value((((-w_74939) / 2.0) - 0.7)), Value((-0.1)), Value((w_74939 + 1.4)), Value(0.5), ({ const Value t170698[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(f3_74935, undefined, t170698, uint32_t(1)); })}; invoke(t170696, NM(259), SITE(113251), t170697, uint32_t(5)); }); });
(void)({ const Value t170699 = P14_74934; ({ const Value t170700[] = {Value(((-w_74939) / 2.0)), Value(0.4), Value(w_74939), Value(3.4), ({ const Value t170701[] = {listed({Value(224.0), Value(216.0), Value(196.0)})}; call(f3_74935, undefined, t170701, uint32_t(1)); })}; invoke(t170699, NM(259), SITE(113252), t170700, uint32_t(5)); }); });
(void)({ const Value t170702 = P14_74934; ({ const Value t170703[] = {({ const Value t170704 = global(NM(319), SITE(113253)); ({ const Value t170705[] = {made(SHAPE(14), {Value(6.0)}), Value(function(w12435, "", 2, {Value(w_74939)}, 2))}; invoke(t170704, NM(320), SITE(113254), t170705, uint32_t(2)); }); }), ({ const Value t170706[] = {element(G.WOOD3_3042, 1.0)}; call(f3_74935, undefined, t170706, uint32_t(1)); }), Value(1.6)}; invoke(t170702, NM(372), SITE(113255), t170703, uint32_t(3)); }); });
(void)({ const Value t170707 = P14_74934; ({ const Value t170708[] = {Value((((-w_74939) / 2.0) - 1.2)), Value(3.8), Value((w_74939 + 2.4)), Value(0.3), gold_74936, Value(false)}; invoke(t170707, NM(259), SITE(113256), t170708, uint32_t(6)); }); });
(void)({ const Value t170709 = P14_74934; ({ const Value t170710[] = {Value(((-w_74939) / 2.0)), Value(4.1), Value(w_74939), Value(3.0), gold_74936}; invoke(t170709, NM(259), SITE(113257), t170710, uint32_t(5)); }); });
(void)({ const Value t170711 = P14_74934; ({ const Value t170712[] = {({ const Value t170713 = global(NM(319), SITE(113258)); ({ const Value t170714[] = {made(SHAPE(14), {Value(6.0)}), Value(function(w12436, "", 2, {Value(w_74939)}, 2))}; invoke(t170713, NM(320), SITE(113259), t170714, uint32_t(2)); }); }), dk_74937, Value(1.2)}; invoke(t170711, NM(372), SITE(113260), t170712, uint32_t(3)); }); });
(void)({ const Value t170715 = P14_74934; ({ const Value t170716[] = {listed({listed({listed({Value((((-w_74939) / 2.0) - 1.2)), Value(4.9)}), listed({Value(((w_74939 / 2.0) + 1.2)), Value(4.9)})})}), dk_74937, Value(1.0)}; invoke(t170715, NM(372), SITE(113261), t170716, uint32_t(3)); }); });
(void)({ const Value t170717[] = {K_74931, P14_74934, Value(0.0), Value(w_74939), Value(7.0), Value(1.7), top2_74938, made(SHAPE(553), {TX(297), Value(2.0), Value(0.6)})}; call(G.roof_1661, undefined, t170717, uint32_t(8)); });
(void)({ const Value t170718 = P14_74934; ({ const Value t170719[] = {Value((-3.4)), Value(8.7), Value(6.8), Value(2.5), gold_74936}; invoke(t170718, NM(259), SITE(113262), t170719, uint32_t(5)); }); });
(void)({ const Value t170720 = P14_74934; ({ const Value t170721[] = {listed({listed({listed({Value((-4.2)), Value(9.3)}), listed({Value(4.2), Value(9.3)})}), listed({listed({Value((-1.0)), Value(8.7)}), listed({Value((-1.0)), Value(11.2)})}), listed({listed({Value(1.0), Value(8.7)}), listed({Value(1.0), Value(11.2)})})}), dk_74937, Value(1.0)}; invoke(t170720, NM(372), SITE(113263), t170721, uint32_t(3)); }); });
(void)({ const Value t170722[] = {K_74931, P14_74934, Value(0.0), Value(6.8), Value(11.1), Value(2.3), top2_74938, made(SHAPE(553), {TX(297), Value(1.7), Value(0.5)})}; call(G.roof_1661, undefined, t170722, uint32_t(8)); });
(void)({ const Value t170723 = P14_74934; ({ const Value t170724[] = {listed({listed({Value((-0.5)), Value(13.3)}), listed({Value((-0.1)), Value(14.6)}), listed({Value(0.6), Value(14.8)}), listed({Value(0.4), Value(13.3)})}), gold_74936}; invoke(t170723, NM(129), SITE(113264), t170724, uint32_t(2)); }); });
(void)({ const Value t170725[] = {K_74931, ({ const Value t170726[] = {K_74931, ({ const Value t170727 = P14_74934; ({ const Value t170728[] = {Value(0.0)}; invoke(t170727, NM(300), SITE(113265), t170728, uint32_t(1)); }); }), ({ const Value t170729 = P14_74934; ({ const Value t170730[] = {Value((-0.4))}; invoke(t170729, NM(367), SITE(113266), t170730, uint32_t(1)); }); }), get(P14_74934, NM(361), SITE(113267)), get(T4_74933, NM(92), SITE(113268))}; call(G.pen4_1643, undefined, t170726, uint32_t(5)); }), listed({listed({Value(0.0), Value(14.0), Value(5.0)})}), listed({Value(222.0), Value(178.0), Value(66.0)}), Value(0.3)}; call(G.reflect_3075, undefined, t170725, uint32_t(5)); });
if (less(({ const Value t170731[] = {K_74931}; call(G.eve_1652, undefined, t170731, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t170732[] = {K_74931, P14_74934, Value((-8.0)), Value(0.0), Value(16.0), Value(14.0), listed({Value(255.0), Value(206.0), Value(110.0)}), Value(0.6)}; call(G.halo3_1657, undefined, t170732, uint32_t(8)); });
}
return undefined;
}
// passhouse 99805
Value w12451(const Call& c) { Globals& G = *now_; (void)c;     Value K_75059 = c[0]; Value i_75060 = c[1]; Value T4_75061 = c[2]; 
Value P14_75062 = ({ const Value t171041[] = {K_75059, T4_75061}; call(G.at6_3053, undefined, t171041, uint32_t(2)); }); Value f3_75063 = ({ const Value t171042[] = {K_75059}; call(G.near6_1563, undefined, t171042, uint32_t(1)); }); Value s2_75064 = get(i_75060, NM(296), SITE(113422));
(void)({ const Value t171043 = P14_75062; ({ const Value t171044[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(3.6), ({ const Value t171045[] = {listed({Value(150.0), Value(118.0), Value(88.0)})}; call(f3_75063, undefined, t171045, uint32_t(1)); })}; invoke(t171043, NM(259), SITE(113423), t171044, uint32_t(5)); }); });
(void)({ const Value t171046[] = {K_75059, P14_75062, Value((-8.4)), Value(0.6), Value(6.4), Value(2.0), ({ const Value t171047[] = {element(G.WOOD3_3042, 1.0)}; call(f3_75063, undefined, t171047, uint32_t(1)); }), s2_75064}; call(G.lattice2_3046, undefined, t171046, uint32_t(8)); });
(void)({ const Value t171048 = P14_75062; ({ const Value t171049[] = {Value((-0.6)), Value(0.0), Value(3.0), Value(2.5), ({ const Value t171050 = K_75059; ({ const Value t171051[] = {({ const Value t171052 = K_75059; ({ const Value t171053[] = {({ const Value t171054 = get(K_75059, NM(97), SITE(113424)); ({ const Value t171055[] = {listed({Value(92.0), Value(72.0), Value(58.0)})}; invoke(t171054, NM(393), SITE(113425), t171055, uint32_t(1)); }); }), G.WARM8_1633, Value((0.8 * num(({ const Value t171056[] = {K_75059}; call(G.eve_1652, undefined, t171056, uint32_t(1)); }))))}; invoke(t171052, NM(360), SITE(113426), t171053, uint32_t(3)); }); })}; invoke(t171050, NM(359), SITE(113427), t171051, uint32_t(1)); }); })}; invoke(t171048, NM(259), SITE(113428), t171049, uint32_t(5)); }); });
(void)({ const Value t171057[] = {K_75059, P14_75062, Value((-0.8)), Value(2.7), Value(3.4), Value(0.9), listed({Value(150.0), Value(48.0), Value(44.0)}), TX(2191)}; call(G.noren_1666, undefined, t171057, uint32_t(8)); });
(void)({ const Value t171058 = P14_75062; ({ const Value t171059[] = {Value(3.4), Value(0.3), Value(5.0), Value(2.2), ({ const Value t171060 = K_75059; ({ const Value t171061[] = {({ const Value t171062 = K_75059; ({ const Value t171063[] = {({ const Value t171064 = get(K_75059, NM(97), SITE(113429)); ({ const Value t171065[] = {listed({Value(110.0), Value(92.0), Value(74.0)})}; invoke(t171064, NM(393), SITE(113430), t171065, uint32_t(1)); }); }), G.WARM8_1633, Value((0.3 + (0.5 * num(({ const Value t171066[] = {K_75059}; call(G.eve_1652, undefined, t171066, uint32_t(1)); })))))}; invoke(t171062, NM(360), SITE(113431), t171063, uint32_t(3)); }); })}; invoke(t171060, NM(359), SITE(113432), t171061, uint32_t(1)); }); })}; invoke(t171058, NM(259), SITE(113433), t171059, uint32_t(5)); }); });
(void)({ const Value t171067[] = {K_75059, P14_75062, Value(0.0), Value(18.0), Value(3.5), Value(3.6), ({ const Value t171068[] = {listed({Value(118.0), Value(100.0), Value(82.0)})}; call(f3_75063, undefined, t171068, uint32_t(1)); }), made(SHAPE(1840), {Value(1.3), Value(1.0)})}; call(G.roof_1661, undefined, t171067, uint32_t(8)); });
(void)({ const Value t171069[] = {K_75059, P14_75062, Value((-5.4)), Value(3.7), Value(10.8), Value(1.1), TX(7917), listed({Value(92.0), Value(66.0), Value(46.0)}), made(SHAPE(421), {Value(0.6), listed({Value(246.0), Value(232.0), Value(196.0)})})}; call(G.plate2_1658, undefined, t171069, uint32_t(9)); });
(void)f2454(K_75059, P14_75062, Value(9.6), s2_75064, MISSING);
(void)f2454(K_75059, P14_75062, Value(10.8), add(s2_75064, Value(1.0)), MISSING);
{ double e_75065 = 0.0;
for (; (e_75065 < 3.0); (e_75065 = (e_75065 + 1.0))) {
(void)({ double t171073 = ((-10.6) - (e_75065 * 1.3)); Value t171074 = ({ Value t171071 = listed({listed({Value(196.0), Value(50.0), Value(50.0)}), listed({Value(250.0), Value(246.0), Value(236.0)}), listed({Value(60.0), Value(120.0), Value(70.0)})}); element(t171071, e_75065); }); f3776(K_75059, P14_75062, t171073, 2.9, t171074, ({ Value t171072 = listed({TX(7918), TX(7919), TX(7920)}); element(t171072, e_75065); }), undefined); });
} }
(void)({ const Value t171075 = P14_75062; ({ const Value t171076[] = {Value(14.0), Value(0.0), Value(0.9), Value(2.6), ({ const Value t171077[] = {listed({Value(180.0), Value(176.0), Value(164.0)})}; call(f3_75063, undefined, t171077, uint32_t(1)); })}; invoke(t171075, NM(259), SITE(113434), t171076, uint32_t(5)); }); });
(void)({ const Value t171078[] = {K_75059, P14_75062, TX(7921), Value(14.45), Value(2.4), Value(0.6), ({ const Value t171079[] = {listed({Value(50.0), Value(46.0), Value(42.0)})}; call(f3_75063, undefined, t171079, uint32_t(1)); })}; call(G.down_1651, undefined, t171078, uint32_t(7)); });
if ((less(({ const Value t171080[] = {K_75059}; call(G.hourOf_1641, undefined, t171080, uint32_t(1)); }), Value(8.0), 1) && less(({ const Value t171081[] = {K_75059}; call(G.hourOf_1641, undefined, t171081, uint32_t(1)); }), Value(18.0), 0))) {
(void)({ const Value t171082[] = {K_75059, add(get(i_75060, NM(283), SITE(113435)), Value(5.0)), Value((num(get(i_75060, NM(298), SITE(113436))) - 0.7)), Value(3.0), s2_75064, Value(9.0), made(SHAPE(1211), {TX(877), TX(939)})}; call(G.crowd_3055, undefined, t171082, uint32_t(7)); });
}
{ double e_75066 = 0.0;
for (; (e_75066 < 3.0); (e_75066 = (e_75066 + 1.0))) {
if (less(({ const Value t171084 = T4_75061; ({ const Value t171085[] = {Value(e_75066)}; invoke(t171084, NM(313), SITE(113437), t171085, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t171086[] = {K_75059, Value(({ double t171087 = (num(get(i_75060, NM(283), SITE(113438))) - 12.0); (t171087 - (e_75066 * 5.4)); })), Value((num(get(i_75060, NM(298), SITE(113439))) - 2.0)), ({ Value t171088 = listed({TX(1831), TX(1760), TX(1832)}); element(t171088, e_75066); }), Value(1.0), add(s2_75064, Value(e_75066))}; call(G.park3_3056, undefined, t171086, uint32_t(6)); });
}
} }
(void)({ const Value t171089[] = {K_75059, P14_75062, Value(5.0), Value(6.6), Value(0.8), Value(5.0), Value(0.5), s2_75064}; call(G.steam_1701, undefined, t171089, uint32_t(8)); });
return undefined;
}
// at7 100095
Value w12473(const Call& c) { Globals& G = *now_; (void)c;     Value K_75192 = c[0]; Value T4_75193 = c[1]; 
(void)({ const double t171334 = 0.9; set(get(K_75192, NM(127), SITE(113581)), NM(147), Value(t171334), SITE(113582)); t171334; });
return ({ const Value t171335[] = {K_75192, get(T4_75193, NM(0), SITE(113583)), get(T4_75193, NM(33), SITE(113584)), get(T4_75193, NM(361), SITE(113585)), get(T4_75193, NM(365), SITE(113586))}; call(G.pen4_1643, undefined, t171335, uint32_t(5)); });
}
// scarecrow 100408
Value w12512(const Call& c) { Globals& G = *now_; (void)c;     Value K_75409 = c[0]; Value q2_75410 = c[1]; Value T4_75411 = c[2]; 
Value P14_75412 = ({ const Value t171996[] = {K_75409, T4_75411}; call(G.at7_3092, undefined, t171996, uint32_t(2)); }); Value f3_75413 = ({ const Value t171997[] = {K_75409}; call(G.near6_1563, undefined, t171997, uint32_t(1)); });
(void)({ const Value t171998 = P14_75412; ({ const Value t171999[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.0)})}), listed({listed({Value((-0.8)), Value(1.4)}), listed({Value(0.8), Value(1.4)})})}), ({ const Value t172000[] = {listed({Value(140.0), Value(116.0), Value(84.0)})}; call(f3_75413, undefined, t172000, uint32_t(1)); }), Value(Jmax(1.2, (0.08 * num(get(P14_75412, NM(361), SITE(113951))))))}; invoke(t171998, NM(372), SITE(113952), t171999, uint32_t(3)); }); });
(void)({ const Value t172001 = P14_75412; ({ const Value t172002[] = {listed({listed({Value((-0.7)), Value(1.5)}), listed({Value(0.7), Value(1.5)}), listed({Value(0.7), Value(1.2)}), listed({Value(0.3), Value(1.2)}), listed({Value(0.34), Value(0.6)}), listed({Value((-0.34)), Value(0.6)}), listed({Value((-0.3)), Value(1.2)}), listed({Value((-0.7)), Value(1.2)})}), ({ const Value t172003[] = {({ Value t172004 = listed({listed({Value(60.0), Value(84.0), Value(130.0)}), listed({Value(170.0), Value(70.0), Value(60.0)}), listed({Value(120.0), Value(130.0), Value(90.0)})}); element(t172004, double(i32(Jmod(num(get(q2_75410, NM(302), SITE(113953))), 3.0)) | i32(0.0))); })}; call(f3_75413, undefined, t172003, uint32_t(1)); })}; invoke(t172001, NM(129), SITE(113954), t172002, uint32_t(2)); }); });
(void)({ const Value t172005 = P14_75412; ({ const Value t172006[] = {Value(0.0), Value(1.78), Value(0.2), ({ const Value t172007[] = {listed({Value(236.0), Value(226.0), Value(200.0)})}; call(f3_75413, undefined, t172007, uint32_t(1)); })}; invoke(t172005, NM(130), SITE(113955), t172006, uint32_t(4)); }); });
(void)({ const Value t172008 = P14_75412; ({ const Value t172009[] = {listed({listed({Value((-0.44)), Value(1.86)}), listed({Value(0.0), Value(2.2)}), listed({Value(0.44), Value(1.86)})}), ({ const Value t172010[] = {listed({Value(206.0), Value(180.0), Value(120.0)})}; call(f3_75413, undefined, t172010, uint32_t(1)); })}; invoke(t172008, NM(129), SITE(113956), t172009, uint32_t(2)); }); });
if (less(get(P14_75412, NM(361), SITE(113957)), Value(9.0), 1)) {
(void)({ const Value t172011 = P14_75412; ({ const Value t172012[] = {TX(7945), Value(0.0), Value(1.7), Value(0.01), TX(26)}; invoke(t172011, NM(60), SITE(113958), t172012, uint32_t(5)); }); });
}
{ double e_75414 = 0.0;
for (; (e_75414 < 5.0); (e_75414 = (e_75414 + 1.0))) {
{
double a2_75415 = (3.0 + (e_75414 * 1.2));
(void)({ const Value t172014 = P14_75412; ({ const Value t172015[] = {listed({listed({listed({Value(a2_75415), Value(0.0)}), listed({Value(a2_75415), Value(0.9)})})}), ({ const Value t172016[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(f3_75413, undefined, t172016, uint32_t(1)); }), Value(1.0)}; invoke(t172014, NM(372), SITE(113959), t172015, uint32_t(3)); }); });
double s2_75416 = std::sin(({ double t172017 = (num(get(K_75409, NM(90), SITE(113960))) * 6.0); (t172017 + e_75414); }));
(void)({ const Value t172018 = P14_75412; ({ const Value t172019[] = {listed({listed({listed({Value(a2_75415), Value(0.9)}), listed({Value((a2_75415 + 0.5)), Value((0.8 + (0.06 * s2_75416)))})})}), ({ const Value t172020 = K_75409; ({ const Value t172021[] = {({ const Value t172022 = K_75409; ({ const Value t172023[] = {({ const Value t172024 = get(K_75409, NM(97), SITE(113961)); ({ const Value t172025[] = {listed({Value(200.0), Value(206.0), Value(210.0)})}; invoke(t172024, NM(393), SITE(113962), t172025, uint32_t(1)); }); }), G.WHITE12_1632, Value((0.3 + ((0.3 * s2_75416) * s2_75416)))}; invoke(t172022, NM(360), SITE(113963), t172023, uint32_t(3)); }); })}; invoke(t172020, NM(359), SITE(113964), t172021, uint32_t(1)); }); }), Value(1.2)}; invoke(t172018, NM(372), SITE(113965), t172019, uint32_t(3)); }); });
}
} }
return undefined;
}
// pumpAt 101283
Value w12602(const Call& c) { Globals& G = *now_; (void)c;     Value K_76004 = c[0]; Value i_76005 = c[1]; Value B8_76006 = c[2]; Value T4_76007 = c[3]; Value x_76008 = c[4]; Value on13_76009 = c[5]; Value at11_76010 = c[6]; 
Value P14_76011 = ({ const Value t173684[] = {K_76004, ({ const Value t173685 = B8_76006; ({ const Value t173686[] = {x_76008}; invoke(t173685, NM(300), SITE(114905), t173686, uint32_t(1)); }); }), ({ const Value t173687 = B8_76006; ({ const Value t173688[] = {Value(0.0), x_76008}; invoke(t173687, NM(367), SITE(114906), t173688, uint32_t(2)); }); }), get(B8_76006, NM(361), SITE(114907)), get(T4_76007, NM(365), SITE(114908))}; call(G.pen4_1643, undefined, t173684, uint32_t(5)); }); double y_76012 = 4.86; double sw_76013 = (0.03 * std::sin(num(add(Value((num(get(K_76004, NM(90), SITE(114909))) * 1.1)), x_76008)))); double low9_76014 = (truthy(at11_76010) ? 1.25 : 2.0);
(void)({ const Value t173689 = P14_76011; ({ const Value t173690[] = {Value((-0.62)), Value((y_76012 - 0.42)), Value(1.24), Value(0.42), ({ const Value t173691 = K_76004; ({ const Value t173692[] = {({ const Value t173693 = T4_76007; ({ const Value t173694[] = {listed({Value(226.0), Value(228.0), Value(226.0)})}; invoke(t173693, NM(99), SITE(114910), t173694, uint32_t(1)); }); })}; invoke(t173691, NM(359), SITE(114911), t173692, uint32_t(1)); }); })}; invoke(t173689, NM(259), SITE(114912), t173690, uint32_t(5)); }); });
(void)({ const Value t173695 = G.HOSE_3119; ({ const Value t173696[] = {Value(function(w12603, "", 2, {at11_76010, Value(low9_76014), P14_76011, Value(y_76012), Value(sw_76013), K_76004, T4_76007}, 2))}; invoke(t173695, NM(12), SITE(114913), t173696, uint32_t(1)); }); });
return undefined;
}
// sheet9 102385
Value w12677(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l_76266 = c[0]; Value canvas2_76267 = c[1]; 
Value t_76268 = (less(lengthOf(l_76266, SITE(115219)), Value(1.0), 1) ? ({ const Value t174149 = l_76266; invoke(t174149, NM(369), SITE(115218), nullptr, uint32_t(0)); }) : null);
Value w_76269 = get(canvas2_76267, NM(51), SITE(115220)); Value h4_76270 = get(canvas2_76267, NM(481), SITE(115221));
if (((!truthy(t_76268) || !equal(get(t_76268, NM(2990), SITE(115222)), w_76269)) || !equal(get(t_76268, NM(2991), SITE(115223)), h4_76270))) {
{
if (truthy(t_76268)) {
(void)({ const Value t174150 = get(self, NM(75), SITE(115224)); ({ const Value t174151[] = {t_76268}; invoke(t174150, NM(905), SITE(115225), t174151, uint32_t(1)); }); });
}
(void)(t_76268 = ({ const Value t174152 = get(self, NM(75), SITE(115226)); ({ const Value t174153[] = {w_76269, h4_76270, Value(false)}; invoke(t174152, NM(1291), SITE(115227), t174153, uint32_t(3)); }); }));
(void)({ const Value t174154 = w_76269; set(t_76268, NM(2990), t174154, SITE(115228)); t174154; });
(void)({ const Value t174155 = h4_76270; set(t_76268, NM(2991), t174155, SITE(115229)); t174155; });
}
}
(void)({ const Value t174156 = l_76266; ({ const Value t174157[] = {t_76268}; invoke(t174156, NM(5), SITE(115230), t174157, uint32_t(1)); }); });
(void)({ const Value t174158 = get(self, NM(75), SITE(115231)); ({ const Value t174159[] = {t_76268, canvas2_76267, Value(0.0), Value(0.0), Value(false)}; invoke(t174158, NM(74), SITE(115232), t174159, uint32_t(5)); }); });
return get(t_76268, NM(1), SITE(115233));
}
// round8 102812
Value w12729(const Call& c) { Globals& G = *now_; (void)c;     Value g_76506 = c[0]; Value y_76507 = c[1]; 
double d_76508 = ({ double t174741 = (num(element(get(g_76506, NM(33), SITE(115726)), 0.0)) - num(y_76507)); Jmax(t174741, (num(y_76507) - num(element(get(g_76506, NM(33), SITE(115727)), 1.0)))); });
return ((d_76508 <= 0.0) ? Value(1.0) : ({ const Value t174742[] = {Value((d_76508 / 11.0))}; call(G.soft8_3191, undefined, t174742, uint32_t(1)); }));
}
// function 103037
Value w12732(const Call& c) { (void)c;     Value v_76513 = c[0]; 
return Value(Jround(num(v_76513)));
}
// nose 104379
Value w12795(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76718 = c[0]; 
(void)({ Value t175294 = ({ const Value t175293[] = {listed({Value(44.0), Value(60.0), Value(3.0)}), listed({Value(82.0), Value(63.0), Value(6.0)}), listed({Value(90.0), Value(74.0), Value(7.0)}), listed({Value(50.0), Value(73.0), Value(4.0)})}; call(G.pp_3203, undefined, t175293, uint32_t(4)); }); f4053(P14_76718, t175294, Value(60.0), Value(74.0), Value(56.0), Value(66.6), 5.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t175295 = P14_76718; ({ const Value t175296[] = {({ const Value t175297[] = {Value(68.0), Value(67.4), Value(5.0)}; call(G.ov_3205, undefined, t175297, uint32_t(3)); }), Value(0.6), TX(2336), Value(0.7)}; invoke(t175295, NM(1710), SITE(115900), t175296, uint32_t(4)); }); });
(void)({ const Value t175298 = P14_76718; ({ const Value t175299[] = {TX(1738), ({ const Value t175300[] = {listed({Value(81.0), Value(63.4), Value(2.0)}), listed({Value(90.0), Value(66.0), Value(3.0)}), listed({Value(89.6), Value(74.0), Value(3.0)}), listed({Value(83.0), Value(73.4), Value(2.0)})}; call(G.pp_3203, undefined, t175300, uint32_t(4)); })}; invoke(t175298, NM(383), SITE(115901), t175299, uint32_t(2)); }); });
Value d_76719 = ({ const Value t175301[] = {Value(52.0), Value(32.0), Value(73.0), Value(39.0), Value(5.0), Value(0.0), Value(1.0)}; call(G.pan_3206, undefined, t175301, uint32_t(7)); });
(void)({ const Value t175302[] = {P14_76718, d_76719, Value(52.0), Value(73.0)}; call(G.hole2_3229, undefined, t175302, uint32_t(4)); });
{ double x_76720 = 4.0;
for (; (x_76720 < 36.0); (void)(x_76720 = (x_76720 + 5.0))) {
(void)({ const Value t175304 = P14_76718; ({ const Value t175305[] = {glue({TX(2295), Value(x_76720), TX(8072), Value((x_76720 + 1.6)), TX(8073)}), Value(0.7), TX(2336), Value(0.55)}; invoke(t175304, NM(1710), SITE(115902), t175305, uint32_t(4)); }); });
} }
(void)({ const Value t175306 = P14_76718; ({ const Value t175307[] = {d_76719, Value(1.3), TX(2336), Value(0.9)}; invoke(t175306, NM(330), SITE(115903), t175307, uint32_t(4)); }); });
(void)({ const Value t175308 = P14_76718; ({ const Value t175309[] = {({ const Value t175310[] = {Value((-0.6)), Value(52.0), Value(0.6), Value(73.0)}; call(G.bx_3204, undefined, t175310, uint32_t(4)); }), TX(2336), Value(0.8)}; invoke(t175308, NM(101), SITE(115904), t175309, uint32_t(3)); }); });
(void)({ const Value t175311[] = {P14_76718, ({ const Value t175312[] = {Value(25.0), Value(40.0), Value(44.0), Value(46.0), Value(4.0)}; call(G.pan_3206, undefined, t175312, uint32_t(5)); }), Value(25.0), Value(44.0)}; call(G.hole2_3229, undefined, t175311, uint32_t(4)); });
(void)({ const Value t175313 = P14_76718; ({ const Value t175314[] = {({ const Value t175315[] = {listed({Value(56.0), Value(27.0), Value(3.0)}), listed({Value(82.0), Value(29.0), Value(4.0)}), listed({Value(84.0), Value(40.0), Value(5.0)}), listed({Value(58.0), Value(40.0), Value(4.0)})}; call(G.pp_3203, undefined, t175315, uint32_t(4)); }), TX(1435)}; invoke(t175313, NM(343), SITE(115905), t175314, uint32_t(2)); }); });
(void)f4065(P14_76718, 72.0, 34.0, 3.8);
return undefined;
}
// rungs 104590
Value w12812(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76750 = c[0]; Value x02_76751 = c[1]; Value x12_76752 = c[2]; Value y02_76753 = c[3]; Value y12_76754 = c[4]; Value t175452 = c[5]; if (t175452.undef()) t175452 = Value(6.0); Value n3_76755 = t175452; Value t175453 = c[6]; if (t175453.undef()) t175453 = TX(2336); Value col_76756 = t175453; 
for (Walk t175454(listed({x02_76751, x12_76752})); t175454.next();) { Value x_76757 = t175454.now();
(void)({ const Value t175455 = P14_76750; ({ const Value t175456[] = {glue({TX(2295), x_76757, TX(25), y02_76753, TX(2296), x_76757, TX(25), y12_76754}), Value(2.4), col_76756, Value(1.0)}; invoke(t175455, NM(330), SITE(115951), t175456, uint32_t(4)); }); });
}
{ double i_76758 = 0.0;
for (; less(Value(i_76758), n3_76755, 0); (i_76758 = (i_76758 + 1.0))) {
{
Value y_76759 = ({ const Value t175458[] = {({ const Value t175459[] = {y02_76753, y12_76754, Value(((i_76758 + 0.5) / num(n3_76755)))}; call(G.I_3202, undefined, t175459, uint32_t(3)); })}; call(G.N4_3201, undefined, t175458, uint32_t(1)); });
(void)({ const Value t175460 = P14_76750; ({ const Value t175461[] = {glue({TX(2295), x02_76751, TX(25), y_76759, TX(2296), x12_76752, TX(25), y_76759}), Value(1.9), col_76756, Value(1.0)}; invoke(t175460, NM(330), SITE(115952), t175461, uint32_t(4)); }); });
(void)({ const Value t175462 = P14_76750; ({ const Value t175463[] = {glue({TX(2295), x02_76751, TX(25), Value((num(y_76759) - 1.0)), TX(2296), x12_76752, TX(25), Value((num(y_76759) - 1.0))}), Value(0.5), TX(1435), Value(0.5)}; invoke(t175462, NM(330), SITE(115953), t175463, uint32_t(4)); }); });
}
} }
return undefined;
}
// nose 105899
Value w12913(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76975 = c[0]; 
(void)({ Value t177031 = ({ const Value t177030[] = {listed({Value(48.0), Value(74.0), Value(3.0)}), listed({Value(78.0), Value(78.0), Value(5.0)}), listed({Value(83.0), Value(94.0), Value(7.0)}), listed({Value(54.0), Value(88.0), Value(4.0)})}; call(G.pp_3203, undefined, t177030, uint32_t(4)); }); f4053(P14_76975, t177031, Value(74.0), Value(94.0), Value(64.0), Value(82.0), 5.6, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t177032 = P14_76975; ({ const Value t177033[] = {({ const Value t177034[] = {Value(74.0), Value(85.0), Value(4.0)}; call(G.ov_3205, undefined, t177034, uint32_t(3)); }), Value(0.5), TX(2318), Value(0.8)}; invoke(t177032, NM(1710), SITE(116380), t177033, uint32_t(4)); }); });
(void)({ const Value t177035 = P14_76975; ({ const Value t177036[] = {TX(1738), ({ const Value t177037[] = {listed({Value(78.0), Value(79.0), Value(2.0)}), listed({Value(85.4), Value(82.0), Value(3.0)}), listed({Value(84.0), Value(95.0), Value(4.0)}), listed({Value(80.0), Value(93.0), Value(2.0)})}; call(G.pp_3203, undefined, t177037, uint32_t(4)); })}; invoke(t177035, NM(383), SITE(116381), t177036, uint32_t(2)); }); });
Value d_76976 = ({ const Value t177038[] = {Value(64.0), Value(42.0), Value(86.0), Value(48.0), Value(4.0), Value(0.0), Value(1.0)}; call(G.pan_3206, undefined, t177038, uint32_t(7)); });
(void)({ const Value t177039[] = {P14_76975, d_76976, Value(64.0), Value(86.0)}; call(G.hole2_3229, undefined, t177039, uint32_t(4)); });
(void)({ const Value t177040[] = {P14_76975, Value(66.0), Value(86.0), Value(3.0), Value(43.0), Value(47.0), TX(1434), Value(0.85), Value(2.2)}; call(G.slats_3228, undefined, t177040, uint32_t(9)); });
(void)({ const Value t177041 = P14_76975; ({ const Value t177042[] = {d_76976, Value(1.1), TX(1434), Value(0.8)}; invoke(t177041, NM(330), SITE(116382), t177042, uint32_t(4)); }); });
(void)({ const Value t177043[] = {P14_76975, ({ const Value t177044[] = {Value(27.0), Value(46.0), Value(38.0), Value(50.0), Value(3.0)}; call(G.pan_3206, undefined, t177044, uint32_t(5)); }), Value(27.0), Value(38.0)}; call(G.hole2_3229, undefined, t177043, uint32_t(4)); });
(void)({ const Value t177045 = P14_76975; ({ const Value t177046[] = {({ const Value t177047[] = {Value(68.0), Value(36.0), Value(6.0), Value(4.4)}; call(G.ov_3205, undefined, t177047, uint32_t(4)); }), TX(1435)}; invoke(t177045, NM(343), SITE(116383), t177046, uint32_t(2)); }); });
(void)f4065(P14_76975, 68.0, 36.0, 3.6);
return undefined;
}
// nose 106173
Value w12936(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77031 = c[0]; 
(void)f4084(P14_77031, 5.0);
(void)({ const Value t177274 = P14_77031; ({ const Value t177275[] = {({ const Value t177276[] = {Value((-122.0)), Value(134.0), Value(122.0), Value(250.0), Value(2.0)}; call(G.bx_3204, undefined, t177276, uint32_t(5)); }), TX(2318)}; invoke(t177274, NM(101), SITE(116447), t177275, uint32_t(2)); }); });
{ double y_77032 = 146.0;
for (; (y_77032 < 246.0); (void)(y_77032 = (y_77032 + 12.0))) {
(void)({ const Value t177278 = P14_77031; ({ const Value t177279[] = {glue({TX(8177), Value(y_77032), TX(8178), Value(y_77032)}), Value(1.0), TX(1435), Value(0.4)}; invoke(t177278, NM(330), SITE(116448), t177279, uint32_t(4)); }); });
} }
(void)({ const Value t177280 = P14_77031; ({ const Value t177281[] = {({ const Value t177282[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx_3204, undefined, t177282, uint32_t(5)); }), TX(2318)}; invoke(t177280, NM(343), SITE(116449), t177281, uint32_t(2)); }); });
(void)({ const Value t177283 = P14_77031; ({ const Value t177284[] = {({ const Value t177285[] = {Value(30.0), Value(88.0), Value(46.0), Value(118.0)}; call(G.bx_3204, undefined, t177285, uint32_t(4)); }), TX(2304)}; invoke(t177283, NM(343), SITE(116450), t177284, uint32_t(2)); }); });
return undefined;
}
// back 106226
Value w12940(const Call& c) { (void)c;     Value P14_77042 = c[0]; 
(void)f4087(P14_77042, 1.0);
(void)f4077(P14_77042, 104.0, undefined);
return undefined;
}
// back 106912
Value w12983(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77165 = c[0]; 
(void)f4076(P14_77165, 123.0, 118.0, 402.0, made(SHAPE(1888), {listed({Value(44.0)}), Value(40.0), Value(5.0)}));
(void)({ const Value t177901 = P14_77165; ({ const Value t177902[] = {({ const Value t177903[] = {Value(70.0), Value(114.0), Value(129.0), Value(118.0)}; call(G.bx_3204, undefined, t177903, uint32_t(4)); }), TX(2317)}; invoke(t177901, NM(343), SITE(116649), t177902, uint32_t(2)); }); });
(void)f4093(P14_77165, Value(112.0), MISSING);
(void)({ const Value t177904[] = {P14_77165, Value(126.0), Value(119.0), Value(412.0)}; call(G.ustape_3293, undefined, t177904, uint32_t(4)); });
for (Walk t177905(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t177905.next();) { Value x_77166 = t177905.now();
(void)({ const Value t177906 = P14_77165; ({ const Value t177907[] = {({ const Value t177908[] = {Value((num(x_77166) - 4.0)), Value(406.0), add(x_77166, Value(4.0)), Value(410.0), Value(1.0)}; call(G.bx_3204, undefined, t177908, uint32_t(5)); }), TX(22)}; invoke(t177906, NM(101), SITE(116650), t177907, uint32_t(2)); }); });
}
(void)({ const Value t177909[] = {P14_77165, Value(122.0), Value(406.0)}; call(G.tops_3283, undefined, t177909, uint32_t(3)); });
return undefined;
}
// nose 107110
Value w13007(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77215 = c[0]; 
(void)({ Value t178158 = ({ const Value t178157[] = {listed({Value(42.0), Value(60.0), Value(3.0)}), listed({Value(72.0), Value(62.0), Value(5.0)}), listed({Value(77.4), Value(75.0), Value(6.0)}), listed({Value(48.0), Value(74.0), Value(4.0)})}; call(G.pp_3203, undefined, t178157, uint32_t(4)); }); f4053(P14_77215, t178158, Value(60.0), Value(75.0), Value(57.0), Value(67.6), 5.6, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t178159 = P14_77215; ({ const Value t178160[] = {TX(1738), ({ const Value t178161[] = {listed({Value(72.0), Value(62.0), Value(2.0)}), listed({Value(79.0), Value(65.0), Value(3.0)}), listed({Value(77.6), Value(75.0), Value(3.0)}), listed({Value(73.4), Value(74.4), Value(2.0)})}; call(G.pp_3203, undefined, t178161, uint32_t(4)); })}; invoke(t178159, NM(383), SITE(116725), t178160, uint32_t(2)); }); });
Value d_77216 = ({ const Value t178162[] = {Value(58.0), Value(34.0), Value(67.0), Value(38.0), Value(3.0), Value(0.4), Value(0.8)}; call(G.pan_3206, undefined, t178162, uint32_t(7)); });
(void)({ const Value t178163[] = {P14_77215, d_77216, Value(58.0), Value(67.0)}; call(G.hole2_3229, undefined, t178163, uint32_t(4)); });
(void)({ const Value t178164[] = {P14_77215, Value(59.0), Value(67.0), Value(2.0), Value(34.0), Value(37.0)}; call(G.slats_3228, undefined, t178164, uint32_t(6)); });
(void)({ const Value t178165[] = {P14_77215, ({ const Value t178166[] = {Value(27.0), Value(40.0), Value(34.0), Value(44.0), Value(3.0)}; call(G.pan_3206, undefined, t178166, uint32_t(5)); }), Value(27.0), Value(34.0)}; call(G.hole2_3229, undefined, t178165, uint32_t(4)); });
(void)({ const Value t178167 = P14_77215; ({ const Value t178168[] = {({ const Value t178169[] = {Value(24.0), Value(30.0), Value(30.0), Value(40.0), Value(1.0)}; call(G.bx_3204, undefined, t178169, uint32_t(5)); }), TX(2304)}; invoke(t178167, NM(343), SITE(116726), t178168, uint32_t(2)); }); });
(void)({ const Value t178170 = P14_77215; ({ const Value t178171[] = {TX(8232), Value(3.4), TX(2318), Value(1.0)}; invoke(t178170, NM(1710), SITE(116727), t178171, uint32_t(4)); }); });
(void)({ const Value t178172 = P14_77215; ({ const Value t178173[] = {({ const Value t178174[] = {Value((-6.0)), Value(37.0), Value(6.0), Value(47.0), Value(2.0)}; call(G.bx_3204, undefined, t178174, uint32_t(5)); }), TX(2304)}; invoke(t178172, NM(101), SITE(116728), t178173, uint32_t(2)); }); });
(void)({ const Value t178175 = P14_77215; ({ const Value t178176[] = {({ const Value t178177[] = {Value((-24.0)), Value(45.0), Value(24.0), Value(50.0), Value(1.0)}; call(G.bx_3204, undefined, t178177, uint32_t(5)); }), TX(2304)}; invoke(t178175, NM(101), SITE(116729), t178176, uint32_t(2)); }); });
return undefined;
}
// function 108026
Value w13060(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_77391 = c.fn->held_()[0];   
(void)({ const Value t179419[] = {P14_77391, Value(28.0), Value(112.0), Value(0.8)}; call(G.seat_3215, undefined, t179419, uint32_t(4)); });
(void)f4042(P14_77391, Value((-28.0)), Value(126.0), Value(0.66), 0.5);
return undefined;
}
// nose 108633
Value w13117(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77505 = c[0]; 
(void)({ const Value t180028[] = {P14_77505, Value((-124.0)), Value(84.0), Value(124.0), Value(124.0)}; call(G.dust_3326, undefined, t180028, uint32_t(5)); });
(void)({ const Value t180029[] = {P14_77505, Value(126.0), listed({Value(176.0), Value(106.0), Value(292.0), Value(92.0), Value(20.0), Value((-3.0)), Value(2.0)}), Value(112.0), Value(84.0)}; call(G.moonface_3323, undefined, t180029, uint32_t(5)); });
return undefined;
}
// k 109693
Value f13171(Value q2_77759, Value x_77757) { Globals& G = *now_; 
return ({ const Value t182070[] = {Value((num(x_77757) * (0.94 + ((num(q2_77759) - 21.0) * 0.0019))))}; call(G.n2_3331, undefined, t182070, uint32_t(1)); });
}
// dash 113601
Value w13343(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78768 = c[0]; 
(void)({ const Value t189842 = P14_78768; ({ const Value t189843[] = {TX(10211), listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t189842, NM(101), SITE(120660), t189843, uint32_t(2)); }); });
(void)({ const Value t189844 = P14_78768; ({ const Value t189845[] = {TX(10212), Value((-20.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1435), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.75)})})}; invoke(t189844, NM(362), SITE(120661), t189845, uint32_t(4)); }); });
(void)({ const Value t189846 = P14_78768; ({ const Value t189847[] = {TX(10213), TX(1435)}; invoke(t189846, NM(101), SITE(120662), t189847, uint32_t(2)); }); });
(void)({ const Value t189848 = P14_78768; ({ const Value t189849[] = {TX(10214), Value(0.6), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t189848, NM(330), SITE(120663), t189849, uint32_t(4)); }); });

(void)f13344(30.0, (-24.0), 9.0, 8.0, P14_78768);
(void)({ const Value t189850 = P14_78768; ({ const Value t189851[] = {TX(10215), Value((-60.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(104.0), Value(110.0), Value(114.0)})}), listed({Value(1.0), listed({Value(158.0), Value(164.0), Value(167.0)})})})}; invoke(t189850, NM(362), SITE(120664), t189851, uint32_t(4)); }); });
(void)({ const Value t189852 = P14_78768; ({ const Value t189853[] = {TX(10216), Value(0.5), TX(1435), Value(0.6)}; invoke(t189852, NM(330), SITE(120665), t189853, uint32_t(4)); }); });
(void)f13344((-47.0), (-22.0), 12.4, 5.0, P14_78768);
(void)f13344((-33.6), (-22.0), 12.4, 5.0, P14_78768);
(void)f13344((-73.0), (-22.6), 9.4, 5.6, P14_78768);
for (Walk t189854(listed({Value((-48.0)), Value((-40.4)), Value((-32.8))})); t189854.next();) { Value x_78775 = t189854.now();
{
(void)({ const Value t189855 = P14_78768; ({ const Value t189856[] = {({ const Value t189857[] = {x_78775, Value((-29.4)), Value(3.0)}; call(G.ell_3412, undefined, t189857, uint32_t(3)); }), TX(1435)}; invoke(t189855, NM(101), SITE(120666), t189856, uint32_t(2)); }); });
(void)({ const Value t189858 = P14_78768; ({ const Value t189859[] = {({ const Value t189860[] = {x_78775, Value((-29.4)), Value(2.1)}; call(G.ell_3412, undefined, t189860, uint32_t(3)); }), TX(2304)}; invoke(t189858, NM(101), SITE(120667), t189859, uint32_t(2)); }); });
(void)({ const Value t189861 = P14_78768; ({ const Value t189862[] = {glue({TX(2295), x_78775, TX(10217), add(x_78775, Value(0.9)), TX(10218)}), Value(0.4), TX(2336), Value(0.9)}; invoke(t189861, NM(330), SITE(120668), t189862, uint32_t(4)); }); });
}
}
(void)({ const Value t189863 = P14_78768; ({ const Value t189864[] = {({ const Value t189865[] = {Value((-40.4)), Value((-36.4)), Value(21.0), Value(5.0), Value(0.8)}; call(G.box6_3413, undefined, t189865, uint32_t(5)); }), TX(1435)}; invoke(t189863, NM(101), SITE(120669), t189864, uint32_t(2)); }); });
(void)({ const Value t189866 = P14_78768; ({ const Value t189867[] = {({ const Value t189868[] = {Value((-40.4)), Value((-42.4)), Value(21.0), Value(5.2), Value(0.8)}; call(G.box6_3413, undefined, t189868, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t189866, NM(101), SITE(120670), t189867, uint32_t(2)); }); });
(void)({ const Value t189869 = P14_78768; ({ const Value t189870[] = {({ const Value t189871[] = {Value((-40.4)), Value((-41.4)), Value(9.0), Value(1.8), Value(0.3)}; call(G.box6_3413, undefined, t189871, uint32_t(5)); }), TX(1435)}; invoke(t189869, NM(101), SITE(120671), t189870, uint32_t(2)); }); });
(void)({ const Value t189872 = P14_78768; ({ const Value t189873[] = {({ const Value t189874[] = {Value((-47.6)), Value((-48.0)), Value(1.8)}; call(G.ell_3412, undefined, t189874, uint32_t(3)); }), TX(22)}; invoke(t189872, NM(101), SITE(120672), t189873, uint32_t(2)); }); });
(void)({ const Value t189875 = P14_78768; ({ const Value t189876[] = {({ const Value t189877[] = {Value((-38.0)), Value((-52.0)), Value(6.6)}; call(G.ell_3412, undefined, t189877, uint32_t(3)); }), TX(1435)}; invoke(t189875, NM(101), SITE(120673), t189876, uint32_t(2)); }); });
(void)({ const Value t189878 = P14_78768; ({ const Value t189879[] = {({ const Value t189880[] = {Value((-38.0)), Value((-52.0)), Value(6.6)}; call(G.ell_3412, undefined, t189880, uint32_t(3)); }), Value(0.7), TX(2336), Value(0.9)}; invoke(t189878, NM(330), SITE(120674), t189879, uint32_t(4)); }); });
(void)({ const Value t189881 = P14_78768; ({ const Value t189882[] = {TX(10219), Value(1.4), TX(2317), Value(1.0)}; invoke(t189881, NM(330), SITE(120675), t189882, uint32_t(4)); }); });
(void)({ const Value t189883 = P14_78768; ({ const Value t189884[] = {({ const Value t189885[] = {Value((-39.6)), Value((-44.0)), Value(2.1), Value(3.0)}; call(G.ell_3412, undefined, t189885, uint32_t(4)); }), Value((-47.0)), Value((-41.0)), listed({listed({Value(0.0), TX(2318)}), listed({Value(1.0), TX(1434)})})}; invoke(t189883, NM(362), SITE(120676), t189884, uint32_t(4)); }); });
(void)({ const Value t189886 = P14_78768; ({ const Value t189887[] = {TX(10220), Value(0.5), TX(1435), Value(0.7)}; invoke(t189886, NM(330), SITE(120677), t189887, uint32_t(4)); }); });
(void)({ const Value t189888[] = {P14_78768, Value((-52.0)), Value(20.0)}; call(G.mirror7_3418, undefined, t189888, uint32_t(3)); });
return undefined;
}
// draw 114301
Value w13367(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78890 = c[0]; 
(void)({ const Value t191019 = P14_78890; ({ const Value t191020[] = {({ const Value t191021[] = {Value(0.0), Value(0.0), Value(18.8)}; call(G.ell_3412, undefined, t191021, uint32_t(3)); }), Value(2.7), listed({Value(142.0), Value(70.0), Value(32.0)}), Value(1.0)}; invoke(t191019, NM(330), SITE(121137), t191020, uint32_t(4)); }); });
(void)({ const Value t191022 = P14_78890; ({ const Value t191023[] = {({ const Value t191024[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_3412, undefined, t191024, uint32_t(3)); }), Value(0.8), listed({Value(198.0), Value(118.0), Value(66.0)}), Value(0.8)}; invoke(t191022, NM(330), SITE(121138), t191023, uint32_t(4)); }); });
(void)({ const Value t191025 = P14_78890; ({ const Value t191026[] = {({ const Value t191027[] = {Value(0.0), Value(0.0), Value(17.8)}; call(G.ell_3412, undefined, t191027, uint32_t(3)); }), Value(0.5), listed({Value(88.0), Value(40.0), Value(18.0)}), Value(0.8)}; invoke(t191025, NM(330), SITE(121139), t191026, uint32_t(4)); }); });
for (Walk t191028(listed({Value(10.0), Value(170.0), Value(270.0)})); t191028.next();) { Value a2_78891 = t191028.now();
{
double c2_78892 = std::cos(((num(a2_78891) * M_PI) / 180.0)); double s2_78893 = std::sin(((num(a2_78891) * M_PI) / 180.0));
Value S37_78895 = glue({TX(2295), f13368(Value(3.0), 2.2, c2_78892, s2_78893), TX(2296), f13368(Value(17.8), 2.7, c2_78892, s2_78893), TX(2296), f13368(Value(17.8), (-2.7), c2_78892, s2_78893), TX(2296), f13368(Value(3.0), (-2.2), c2_78892, s2_78893), TX(2297)});
(void)({ const Value t191029 = P14_78890; ({ const Value t191030[] = {S37_78895, TX(2336)}; invoke(t191029, NM(101), SITE(121140), t191030, uint32_t(2)); }); });
(void)({ const Value t191031 = P14_78890; ({ const Value t191032[] = {S37_78895, Value(0.35), TX(2299), Value(0.5)}; invoke(t191031, NM(330), SITE(121141), t191032, uint32_t(4)); }); });
(void)({ const Value t191033 = listed({listed({Value(7.6), Value(0.7)}), listed({Value(9.8), Value(0.9)}), listed({Value(12.4), Value(1.15)}), listed({Value(15.2), Value(1.4)})}); ({ const Value t191034[] = {Value(function(w13369, "", 1, {P14_78890, Value(c2_78892), Value(s2_78893)}, 2))}; invoke(t191033, NM(12), SITE(121142), t191034, uint32_t(1)); }); });
}
}
(void)({ const Value t191035 = P14_78890; ({ const Value t191036[] = {({ const Value t191037[] = {Value(0.0), Value(0.0), Value(4.9)}; call(G.ell_3412, undefined, t191037, uint32_t(3)); }), TX(2336)}; invoke(t191035, NM(101), SITE(121143), t191036, uint32_t(2)); }); });
(void)({ const Value t191038 = P14_78890; ({ const Value t191039[] = {({ const Value t191040[] = {Value(0.0), Value(0.0), Value(4.9)}; call(G.ell_3412, undefined, t191040, uint32_t(3)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t191038, NM(330), SITE(121144), t191039, uint32_t(4)); }); });
(void)({ const Value t191041 = P14_78890; ({ const Value t191042[] = {({ const Value t191043[] = {Value(0.0), Value(0.0), Value(3.6)}; call(G.ell_3412, undefined, t191043, uint32_t(3)); }), TX(1435)}; invoke(t191041, NM(101), SITE(121145), t191042, uint32_t(2)); }); });
(void)({ const Value t191044 = P14_78890; ({ const Value t191045[] = {({ const Value t191046[] = {Value(0.0), Value(0.0), Value(3.5)}; call(G.ell_3412, undefined, t191046, uint32_t(3)); }), Value(0.4), TX(2336), Value(0.9)}; invoke(t191044, NM(330), SITE(121146), t191045, uint32_t(4)); }); });
return undefined;
}
// front 116890
Value w13485(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79594 = c[0]; 
Value D9_79595 = ({ const Value t195456[] = {G.F36_3473}; call(G.sym_3410, undefined, t195456, uint32_t(1)); });
(void)({ const Value t195457 = P14_79594; ({ const Value t195458[] = {Value(75.6), Value(33.7), Value(19.4)}; invoke(t195457, NM(650), SITE(122870), t195458, uint32_t(3)); }); });
(void)({ const Value t195459[] = {P14_79594, Value(130.0), Value(14.0), Value(37.0)}; call(G.under5_3416, undefined, t195459, uint32_t(4)); });
(void)({ const Value t195460 = P14_79594; ({ const Value t195461[] = {D9_79595}; invoke(t195460, NM(101), SITE(122871), t195461, uint32_t(1)); }); });
(void)({ const Value t195462[] = {P14_79594, D9_79595, Value(97.3), Value(39.0), Value(135.1)}; call(G.round11_3414, undefined, t195462, uint32_t(5)); });
Value W6_79596 = TX(11363);
(void)({ const Value t195463[] = {P14_79594, W6_79596, TX(11364), Value(95.0), Value(129.0), listed({listed({Value(30.0), Value(105.0), Value(22.0), Value(11.0)})})}; call(G.pane6_3417, undefined, t195463, uint32_t(6)); });
(void)({ const Value t195464 = P14_79594; ({ const Value t195465[] = {W6_79596, Value(0.9), TX(1434), Value(0.95)}; invoke(t195464, NM(330), SITE(122872), t195465, uint32_t(4)); }); });
(void)({ const Value t195466 = P14_79594; ({ const Value t195467[] = {W6_79596, Value(0.3), TX(2299), Value(0.4)}; invoke(t195466, NM(330), SITE(122873), t195467, uint32_t(4)); }); });
(void)({ const Value t195468 = P14_79594; ({ const Value t195469[] = {({ const Value t195470[] = {Value(0.0), Value(121.0), Value(20.0), Value(4.6), Value(1.2)}; call(G.box6_3413, undefined, t195470, uint32_t(5)); }), TX(1435), Value(0.8)}; invoke(t195468, NM(101), SITE(122874), t195469, uint32_t(3)); }); });
(void)({ const Value t195471 = P14_79594; ({ const Value t195472[] = {TX(11365), Value(0.8), TX(2336), Value(0.9)}; invoke(t195471, NM(330), SITE(122875), t195472, uint32_t(4)); }); });
Value N8_79597 = TX(11366);
(void)({ const Value t195473 = P14_79594; ({ const Value t195474[] = {N8_79597, Value(81.0), Value(97.0), listed({listed({Value(0.0), TX(1368), Value(0.7)}), listed({Value(0.4), TX(1368), Value(0.35)}), listed({Value(1.0), TX(1427), Value(0.25)})})}; invoke(t195473, NM(362), SITE(122876), t195474, uint32_t(4)); }); });
(void)({ const Value t195475 = P14_79594; ({ const Value t195476[] = {TX(11367), Value(0.5), TX(2299), Value(0.85)}; invoke(t195475, NM(1710), SITE(122877), t195476, uint32_t(4)); }); });
(void)({ const Value t195477 = P14_79594; ({ const Value t195478[] = {TX(11368), Value(0.7), TX(1427), Value(0.3)}; invoke(t195477, NM(330), SITE(122878), t195478, uint32_t(4)); }); });
(void)({ const Value t195479 = P14_79594; ({ const Value t195480[] = {TX(11369), Value(1.4), TX(1427), Value(0.2)}; invoke(t195479, NM(1710), SITE(122879), t195480, uint32_t(4)); }); });

(void)({ const Value t195481 = P14_79594; ({ const Value t195482[] = {f13486(1.0), TX(1434)}; invoke(t195481, NM(101), SITE(122880), t195482, uint32_t(2)); }); });
(void)({ const Value t195483 = P14_79594; ({ const Value t195484[] = {f13486(1.1), Value(0.4), TX(2299), Value(0.8)}; invoke(t195483, NM(330), SITE(122881), t195484, uint32_t(4)); }); });
(void)({ const Value t195485 = P14_79594; ({ const Value t195486[] = {f13486(0.0), listed({Value(150.0), Value(155.0), Value(159.0)})}; invoke(t195485, NM(101), SITE(122882), t195486, uint32_t(2)); }); });
(void)({ const Value t195487 = P14_79594; ({ const Value t195488[] = {f13486(0.0), Value(61.0), Value(81.0), listed({listed({Value(0.0), listed({Value(196.0), Value(201.0), Value(204.0)}), Value(0.7)}), listed({Value(0.4), listed({Value(120.0), Value(125.0), Value(129.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)})})}; invoke(t195487, NM(362), SITE(122883), t195488, uint32_t(4)); }); });
(void)({ const Value t195489 = P14_79594; ({ const Value t195490[] = {TX(11370), Value(61.0), Value(80.0), listed({listed({Value(0.0), listed({Value(206.0), Value(210.0), Value(213.0)})}), listed({Value(0.5), listed({Value(150.0), Value(155.0), Value(159.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)})})})}; invoke(t195489, NM(1711), SITE(122884), t195490, uint32_t(4)); }); });

(void)({ const Value t195491 = P14_79594; ({ const Value t195492[] = {f13487(1.0), TX(1434)}; invoke(t195491, NM(343), SITE(122885), t195492, uint32_t(2)); }); });
(void)({ const Value t195493 = P14_79594; ({ const Value t195494[] = {f13487(1.1), Value(0.35), TX(2299), Value(0.8)}; invoke(t195493, NM(1710), SITE(122886), t195494, uint32_t(4)); }); });
(void)({ const Value t195495 = P14_79594; ({ const Value t195496[] = {f13487(0.0), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t195495, NM(343), SITE(122887), t195496, uint32_t(2)); }); });
for (Walk t195497(listed({Value(54.4), Value(68.6)})); t195497.next();) { Value x_79605 = t195497.now();
(void)({ const Value t195498 = P14_79594; ({ const Value t195499[] = {TX(318), ({ const Value t195500[] = {x_79605, Value(71.0), Value(6.4)}; call(G.ell_3412, undefined, t195500, uint32_t(3)); }), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t195498, NM(383), SITE(122888), t195499, uint32_t(3)); }); });
}
{ double x_79606 = 12.2;
for (; (x_79606 < 77.0); (void)(x_79606 = (x_79606 + 1.7))) {
(void)({ const Value t195502 = P14_79594; ({ const Value t195503[] = {glue({TX(2295), Value(x_79606), TX(11371), Value(x_79606), TX(11372)}), Value(0.3), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.6)}; invoke(t195502, NM(1710), SITE(122889), t195503, uint32_t(4)); }); });
} }
{ double y_79607 = 66.4;
for (; (y_79607 < 77.0); (void)(y_79607 = (y_79607 + 2.6))) {
(void)({ const Value t195505 = P14_79594; ({ const Value t195506[] = {glue({TX(11373), Value(y_79607), TX(11374), Value(y_79607)}), Value(0.22), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.45)}; invoke(t195505, NM(1710), SITE(122890), t195506, uint32_t(4)); }); });
} }
(void)({ const Value t195507 = P14_79594; ({ const Value t195508[] = {TX(11375), Value(0.6), TX(1435), Value(1.0)}; invoke(t195507, NM(1710), SITE(122891), t195508, uint32_t(4)); }); });
(void)({ const Value t195509 = P14_79594; ({ const Value t195510[] = {TX(11376), Value(0.25), TX(2336), Value(0.6)}; invoke(t195509, NM(1710), SITE(122892), t195510, uint32_t(4)); }); });
Value s2_79600 = ({ const Value t195511[] = {Value(0.0), Value(71.0), Value(16.4), Value(16.0), Value(1.6)}; call(G.box6_3413, undefined, t195511, uint32_t(5)); });
(void)({ const Value t195512 = P14_79594; ({ const Value t195513[] = {s2_79600, Value(63.0), Value(79.0), listed({listed({Value(0.0), listed({Value(214.0), Value(218.0), Value(220.0)})}), listed({Value(0.5), listed({Value(170.0), Value(175.0), Value(178.0)})}), listed({Value(1.0), listed({Value(112.0), Value(117.0), Value(121.0)})})})}; invoke(t195512, NM(362), SITE(122893), t195513, uint32_t(4)); }); });
(void)({ const Value t195514 = P14_79594; ({ const Value t195515[] = {s2_79600, Value(0.3), TX(2299), Value(0.5)}; invoke(t195514, NM(330), SITE(122894), t195515, uint32_t(4)); }); });
for (Walk t195516(listed({Value((-4.0)), Value(0.0), Value(4.0)})); t195516.next();) { Value x_79608 = t195516.now();
{
(void)({ const Value t195517 = P14_79594; ({ const Value t195518[] = {({ const Value t195519[] = {x_79608, Value(71.0), Value(1.9), Value(13.0), Value(0.9)}; call(G.box6_3413, undefined, t195519, uint32_t(5)); }), TX(1435)}; invoke(t195517, NM(101), SITE(122895), t195518, uint32_t(2)); }); });
(void)({ const Value t195520 = P14_79594; ({ const Value t195521[] = {({ const Value t195522[] = {x_79608, Value(71.0), Value(1.9), Value(13.0), Value(0.9)}; call(G.box6_3413, undefined, t195522, uint32_t(5)); }), Value(0.25), TX(2336), Value(0.8)}; invoke(t195520, NM(330), SITE(122896), t195521, uint32_t(4)); }); });
}
}
Value V3_79601 = ({ const Value t195523[] = {TX(11377)}; call(G.sym_3410, undefined, t195523, uint32_t(1)); });
(void)({ const Value t195524 = P14_79594; ({ const Value t195525[] = {V3_79601, TX(1457)}; invoke(t195524, NM(101), SITE(122897), t195525, uint32_t(2)); }); });
(void)({ const Value t195526 = P14_79594; ({ const Value t195527[] = {V3_79601, Value(35.6), Value(48.0), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(0.6), TX(1435), Value(0.08)}), listed({Value(1.0), TX(1435), Value(0.5)})})}; invoke(t195526, NM(362), SITE(122898), t195527, uint32_t(4)); }); });
(void)({ const Value t195528 = P14_79594; ({ const Value t195529[] = {TX(11378), TX(1435), Value(0.92)}; invoke(t195528, NM(343), SITE(122899), t195529, uint32_t(3)); }); });
(void)({ const Value t195530 = P14_79594; ({ const Value t195531[] = {TX(11379), Value(0.3), TX(2318), Value(0.5)}; invoke(t195530, NM(1710), SITE(122900), t195531, uint32_t(4)); }); });
(void)({ const Value t195532 = P14_79594; ({ const Value t195533[] = {({ const Value t195534[] = {Value(64.6), Value(41.6), Value(5.8)}; call(G.ell_3412, undefined, t195534, uint32_t(3)); }), TX(1457)}; invoke(t195532, NM(343), SITE(122901), t195533, uint32_t(2)); }); });
(void)({ const Value t195535 = P14_79594; ({ const Value t195536[] = {({ const Value t195537[] = {Value(64.6), Value(41.6), Value(5.8)}; call(G.ell_3412, undefined, t195537, uint32_t(3)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t195535, NM(1710), SITE(122902), t195536, uint32_t(4)); }); });
(void)({ const Value t195538 = P14_79594; ({ const Value t195539[] = {({ const Value t195540[] = {Value(64.6), Value(41.6), Value(4.9)}; call(G.ell_3412, undefined, t195540, uint32_t(3)); }), TX(1434)}; invoke(t195538, NM(343), SITE(122903), t195539, uint32_t(2)); }); });
(void)({ const Value t195541 = P14_79594; ({ const Value t195542[] = {TX(1738), ({ const Value t195543[] = {Value(64.6), Value(41.6), Value(4.2)}; call(G.ell_3412, undefined, t195543, uint32_t(3)); }), listed({Value(176.0), Value(178.0), Value(172.0)})}; invoke(t195541, NM(383), SITE(122904), t195542, uint32_t(3)); }); });
(void)({ const Value t195544 = P14_79594; ({ const Value t195545[] = {({ const Value t195546[] = {Value(64.6), Value(41.6), Value(1.6)}; call(G.ell_3412, undefined, t195546, uint32_t(3)); }), Value(0.4), TX(2318), Value(0.8)}; invoke(t195544, NM(1710), SITE(122905), t195545, uint32_t(4)); }); });
(void)({ const Value t195547 = P14_79594; ({ const Value t195548[] = {({ const Value t195549[] = {Value(0.0), Value(43.0), Value(32.0), Value(16.2), Value(0.8)}; call(G.box6_3413, undefined, t195549, uint32_t(5)); }), TX(1435)}; invoke(t195547, NM(101), SITE(122906), t195548, uint32_t(2)); }); });
(void)({ const Value t195550 = P14_79594; ({ const Value t195551[] = {Value(0.0), Value(43.0), Value(30.0), Value(14.6)}; invoke(t195550, NM(676), SITE(122907), t195551, uint32_t(4)); }); });
Value M6_79602 = ({ const Value t195552[] = {TX(11380)}; call(G.sym_3410, undefined, t195552, uint32_t(1)); });
(void)({ const Value t195553 = P14_79594; ({ const Value t195554[] = {M6_79602, TX(1434)}; invoke(t195553, NM(101), SITE(122908), t195554, uint32_t(2)); }); });
(void)({ const Value t195555 = P14_79594; ({ const Value t195556[] = {M6_79602, Value(46.0), Value(61.0), listed({listed({Value(0.0), TX(2299), Value(0.8)}), listed({Value(0.2), TX(2318), Value(0.6)}), listed({Value(0.4), TX(2299), Value(0.4)}), listed({Value(0.54), TX(2318), Value(0.3)}), listed({Value(0.66), TX(1578), Value(0.75)}), listed({Value(1.0), TX(1578), Value(0.3)})})}; invoke(t195555, NM(362), SITE(122909), t195556, uint32_t(4)); }); });
(void)({ const Value t195557 = P14_79594; ({ const Value t195558[] = {M6_79602, Value(0.4), TX(2299), Value(0.8)}; invoke(t195557, NM(330), SITE(122910), t195558, uint32_t(4)); }); });
(void)({ const Value t195559 = P14_79594; ({ const Value t195560[] = {TX(11381), Value(0.4), TX(2299), Value(0.4)}; invoke(t195559, NM(1710), SITE(122911), t195560, uint32_t(4)); }); });
(void)({ const Value t195561 = P14_79594; ({ const Value t195562[] = {TX(11382), TX(1434)}; invoke(t195561, NM(343), SITE(122912), t195562, uint32_t(2)); }); });
(void)({ const Value t195563 = P14_79594; ({ const Value t195564[] = {TX(11383), Value(0.4), TX(2299), Value(0.7)}; invoke(t195563, NM(1710), SITE(122913), t195564, uint32_t(4)); }); });
(void)({ const Value t195565 = P14_79594; ({ const Value t195566[] = {TX(11384), Value(0.5), TX(2318), Value(0.7)}; invoke(t195565, NM(1710), SITE(122914), t195566, uint32_t(4)); }); });
return undefined;
}
// g 116907
Value f13486(double d_79603) { Globals& G = *now_; 
return ({ const Value t195567[] = {glue({TX(2313), Value((61.0 - d_79603)), TX(11353), Value((61.4 - d_79603)), TX(2312), Value((88.0 + d_79603)), TX(25), Value((61.5 - d_79603)), TX(335), Value((90.0 + d_79603)), TX(25), Value((62.6 - d_79603)), TX(335), Value((90.6 + d_79603)), TX(11385), Value((90.4 + d_79603)), TX(11386), Value((90.0 + d_79603)), TX(25), Value((78.6 + d_79603)), TX(335), Value((88.0 + d_79603)), TX(25), Value((79.6 + d_79603)), TX(11356), Value((79.8 + d_79603)), TX(11387), Value((80.6 + d_79603)), TX(8208), Value((80.8 + d_79603)), TX(2344), Value((80.8 + d_79603))})}; call(G.sym_3410, undefined, t195567, uint32_t(1)); });
}
// function 118834
Value w13547(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_80087 = c.fn->held_()[0];   
(void)({ const Value t199055[] = {P14_80087, G.T55f_3501, Value(162.5), Value(38.0), Value(133.5), Value(92.0)}; call(G.paint2_3365, undefined, t199055, uint32_t(6)); });
(void)({ const Value t199056[] = {P14_80087, ({ const Value t199057[] = {TX(12079)}; call(G.half2_3358, undefined, t199057, uint32_t(1)); }), ({ const Value t199058[] = {TX(12080)}; call(G.half2_3358, undefined, t199058, uint32_t(1)); }), Value(94.0), Value(127.0)}; call(G.pane5_3367, undefined, t199056, uint32_t(5)); });
(void)({ const Value t199059 = P14_80087; ({ const Value t199060[] = {({ const Value t199061[] = {TX(12081)}; call(G.shut_3360, undefined, t199061, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t199059, NM(343), SITE(124237), t199060, uint32_t(3)); }); });
(void)({ const Value t199062 = P14_80087; ({ const Value t199063[] = {({ const Value t199064[] = {TX(12082)}; call(G.shut_3360, undefined, t199064, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.5)}; invoke(t199062, NM(343), SITE(124238), t199063, uint32_t(3)); }); });
(void)({ const Value t199065 = P14_80087; ({ const Value t199066[] = {({ const Value t199067[] = {Value((-11.0)), Value(115.4), Value(22.0), Value(5.6), Value(2.0)}; call(G.box5_3363, undefined, t199067, uint32_t(5)); }), TX(1435), Value(0.8)}; invoke(t199065, NM(101), SITE(124239), t199066, uint32_t(3)); }); });
(void)({ const Value t199068 = P14_80087; ({ const Value t199069[] = {({ const Value t199070[] = {TX(12083)}; call(G.run4_3361, undefined, t199070, uint32_t(1)); }), Value(1.0), TX(1435), Value(0.95)}; invoke(t199068, NM(330), SITE(124240), t199069, uint32_t(4)); }); });
(void)({ const Value t199071 = P14_80087; ({ const Value t199072[] = {({ const Value t199073[] = {TX(12084)}; call(G.run4_3361, undefined, t199073, uint32_t(1)); }), Value(1.0), TX(1435), Value(0.95)}; invoke(t199071, NM(330), SITE(124241), t199072, uint32_t(4)); }); });
(void)({ const Value t199074 = P14_80087; ({ const Value t199075[] = {({ const Value t199076[] = {TX(12085)}; call(G.half2_3358, undefined, t199076, uint32_t(1)); }), Value(70.0), Value(94.0), listed({listed({Value(0.0), TX(1368), Value(0.5)}), listed({Value(0.5), TX(1368), Value(0.24)}), listed({Value(1.0), TX(1427), Value(0.1)})})}; invoke(t199074, NM(362), SITE(124242), t199075, uint32_t(4)); }); });
(void)({ const Value t199077 = P14_80087; ({ const Value t199078[] = {({ const Value t199079[] = {TX(12086)}; call(G.run4_3361, undefined, t199079, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.75)}; invoke(t199077, NM(1710), SITE(124243), t199078, uint32_t(4)); }); });
(void)({ const Value t199080 = P14_80087; ({ const Value t199081[] = {({ const Value t199082[] = {TX(12087)}; call(G.shut_3360, undefined, t199082, uint32_t(1)); }), Value(71.0), Value(89.0), listed({listed({Value(0.0), TX(1368), Value(0.0)}), listed({Value(1.0), TX(1368), Value(0.36)})})}; invoke(t199080, NM(1711), SITE(124244), t199081, uint32_t(4)); }); });
(void)({ const Value t199083 = P14_80087; ({ const Value t199084[] = {({ const Value t199085[] = {TX(12088)}; call(G.run4_3361, undefined, t199085, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.75)}; invoke(t199083, NM(1710), SITE(124245), t199084, uint32_t(4)); }); });
(void)({ const Value t199086 = P14_80087; ({ const Value t199087[] = {({ const Value t199088[] = {TX(12089)}; call(G.half2_3358, undefined, t199088, uint32_t(1)); }), TX(2299), Value(0.55)}; invoke(t199086, NM(101), SITE(124246), t199087, uint32_t(3)); }); });
return undefined;
}
// draw 120785
Value w13663(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80810 = c[0]; Value L2_80811 = c[1]; Value X_80812 = c[2]; 
(void)({ const Value t202751[] = {P14_80810, L2_80811, X_80812, made(SHAPE(1912), {Value(0.86), Value(0.84), Value(7.0), Value(7.0), Value(3.0), Value(0.82), Value(0.56), Value(0.26), Value(14.0)})}; call(G.plain9_3536, undefined, t202751, uint32_t(4)); });
return undefined;
}
// draw 120789
Value w13664(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80813 = c[0]; Value L2_80814 = c[1]; Value X_80815 = c[2]; 
double y_80816 = (num(L2_80814) - 4.0); double q2_80817 = (num(({ const Value t202752[] = {Value((y_80816 - 6.0))}; call(X_80815, undefined, t202752, uint32_t(1)); })) * 0.74);
(void)({ const Value t202753 = P14_80813; ({ const Value t202754[] = {glue({TX(2295), ({ const Value t202755[] = {Value((-q2_80817))}; call(G.N5_3521, undefined, t202755, uint32_t(1)); }), TX(25), ({ const Value t202756[] = {Value((y_80816 - 8.0))}; call(G.N5_3521, undefined, t202756, uint32_t(1)); }), TX(8021), ({ const Value t202757[] = {Value(((-q2_80817) * 0.5))}; call(G.N5_3521, undefined, t202757, uint32_t(1)); }), TX(25), ({ const Value t202758[] = {Value((y_80816 + 0.6))}; call(G.N5_3521, undefined, t202758, uint32_t(1)); }), TX(2344), ({ const Value t202759[] = {Value((y_80816 + 1.0))}; call(G.N5_3521, undefined, t202759, uint32_t(1)); }), TX(8021), ({ const Value t202760[] = {Value((q2_80817 * 0.5))}; call(G.N5_3521, undefined, t202760, uint32_t(1)); }), TX(25), ({ const Value t202761[] = {Value((y_80816 + 0.6))}; call(G.N5_3521, undefined, t202761, uint32_t(1)); }), TX(335), ({ const Value t202762[] = {Value(q2_80817)}; call(G.N5_3521, undefined, t202762, uint32_t(1)); }), TX(25), ({ const Value t202763[] = {Value((y_80816 - 8.0))}; call(G.N5_3521, undefined, t202763, uint32_t(1)); })}), Value(0.7), TX(1435), Value(0.85)}; invoke(t202753, NM(330), SITE(125345), t202754, uint32_t(4)); }); });
double e_80818 = (num(L2_80814) * 0.46);
for (Walk t202764(listed({Value((-1.0)), Value(1.0)})); t202764.next();) { Value s2_80819 = t202764.now();
{

(void)({ const Value t202765 = P14_80813; ({ const Value t202766[] = {glue({TX(2295), f13665(7.5, s2_80819), TX(8022), f13665(9.0, s2_80819), TX(25), ({ const Value t202767[] = {Value((e_80818 - 5.0))}; call(G.N5_3521, undefined, t202767, uint32_t(1)); }), TX(8021), f13665(10.5, s2_80819), TX(25), ({ const Value t202768[] = {Value(e_80818)}; call(G.N5_3521, undefined, t202768, uint32_t(1)); }), TX(335), f13665(14.0, s2_80819), TX(25), ({ const Value t202769[] = {Value((e_80818 - 5.0))}; call(G.N5_3521, undefined, t202769, uint32_t(1)); }), TX(2296), f13665(24.0, s2_80819), TX(8028)}), Value(0.0), Value(e_80818), (truthy(({ const Value t202770[] = {P14_80813}; call(G.pale_3526, undefined, t202770, uint32_t(1)); })) ? listed({listed({Value(0.0), TX(1578), Value(0.3)}), listed({Value(1.0), TX(1578), Value(0.12)})}) : listed({listed({Value(0.0), TX(1578), Value(0.15)}), listed({Value(1.0), TX(1578), Value(0.06)})}))}; invoke(t202765, NM(362), SITE(125346), t202766, uint32_t(4)); }); });
for (Walk t202771(listed({listed({Value(3.4), Value(0.06)}), listed({Value(2.0), Value(0.08)}), listed({Value(1.0), Value(0.08)})})); t202771.next();) { const Value t202772 = listOf(t202771.now()); Value w_80822 = element(t202772, 0.0); Value a2_80823 = element(t202772, 1.0);
(void)({ const Value t202773 = P14_80813; ({ const Value t202774[] = {glue({TX(2295), f13665(6.8, s2_80819), TX(8022), f13665(8.2, s2_80819), TX(25), ({ const Value t202775[] = {Value((e_80818 - 6.0))}; call(G.N5_3521, undefined, t202775, uint32_t(1)); })}), w_80822, TX(1435), a2_80823}; invoke(t202773, NM(330), SITE(125347), t202774, uint32_t(4)); }); });
}
(void)({ const Value t202776 = P14_80813; ({ const Value t202777[] = {glue({TX(2295), f13665(8.6, s2_80819), TX(8022), f13665(9.8, s2_80819), TX(25), ({ const Value t202778[] = {Value((e_80818 - 8.0))}; call(G.N5_3521, undefined, t202778, uint32_t(1)); })}), Value(0.7), TX(1578), Value((truthy(({ const Value t202779[] = {P14_80813}; call(G.pale_3526, undefined, t202779, uint32_t(1)); })) ? 0.3 : 0.16))}; invoke(t202776, NM(330), SITE(125348), t202777, uint32_t(4)); }); });
}
}
(void)({ const Value t202780[] = {P14_80813, Value(26.0), Value(3.0)}; call(G.jets_3532, undefined, t202780, uint32_t(3)); });
return undefined;
}
// COLOUR 120903
Value w13673(const Call& c) { Globals& G = *now_; (void)c;     Value i_80855 = c[0]; Value v_80856 = c[1]; 
Value p_80857 = ({ const Value t202825 = ({ const Value t202824[] = {i_80855, v_80856}; call(G.paintOf2_1096, undefined, t202824, uint32_t(2)); }); truthy(t202825) ? t202825 : Value(object()); });
return listed({({ const Value t202826[] = {(truthy(({ const Value t202827 = regex(TX(12608), ""); ({ const Value t202828[] = {({ const Value t202829 = get(p_80857, NM(127), SITE(125356)); truthy(t202829) ? t202829 : TX(26); })}; invoke(t202827, NM(357), SITE(125357), t202828, uint32_t(1)); }); })) ? get(p_80857, NM(127), SITE(125355)) : TX(12607))}; call(G.hex6_3540, undefined, t202826, uint32_t(1)); }), (truthy(get(p_80857, NM(38), SITE(125361))) ? ({ const Value t202830[] = {get(p_80857, NM(38), SITE(125358))}; call(G.hex6_3540, undefined, t202830, uint32_t(1)); }) : (truthy(get(p_80857, NM(612), SITE(125360))) ? ({ const Value t202831[] = {get(p_80857, NM(612), SITE(125359))}; call(G.hex6_3540, undefined, t202831, uint32_t(1)); }) : null))});
}
// constructor 121435
Value w13727(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_81022 = c[0]; 
(void)({ const Value t203427 = gl_81022; set(self, NM(75), t203427, SITE(126029)); t203427; });
(void)({ const bool t203428 = false; set(self, NM(84), Value(t203428), SITE(126030)); t203428; });
(void)({ const Value t203429 = made(SHAPE(1933), {Value(6.0), Value(7.0), listed({Value(0.0), Value(0.0), Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(0.0), Value(1.0)}), listed({Value(0.0), Value(0.0), Value(0.0)})}); set(self, NM(3043), t203429, SITE(126031)); t203429; });
return self;
}
// h4 121926
double f13775(double q3_81379, Box* i_81369, Value seed2_81363) { 
double s2_81380 = (std::sin(({ double t204382 = ((num(add(i_81369->v, Value(1.0))) * 12.99) + (q3_81379 * 78.23)); (t204382 + (num(seed2_81363) * 3.7)); })) * 43758.5);
return (s2_81380 - std::floor(s2_81380));
}
// sure 122105
Value w13798(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Ahead_81386 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value name_81480 = c[0]; Value f3_81481 = c[1]; 
{ try {
return call(f3_81481, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t204635) { (void)t204635; Value e_81482 = t204635.v;
Value T4_81483 = ({ const Value t204637 = _Ahead_81386->v; Value t204636 = get(t204637, NM(2201), SITE(127073)); if (!truthy(t204636)) { t204636 = construct(global(NM(511), SITE(127075)), nullptr, uint32_t(0)); set(t204637, NM(2201), t204636, SITE(127074)); } t204636; }); Value k_81484 = ({ Value t204638 = add(name_81480, TX(2585)); add(t204638, get(e_81482, NM(2311), SITE(127076))); }); Value n3_81485 = ({ const Value t204641 = ({ const Value t204639 = T4_81483; ({ const Value t204640[] = {k_81484}; invoke(t204639, NM(325), SITE(127077), t204640, uint32_t(1)); }); }); truthy(t204641) ? t204641 : Value(0.0); });
(void)({ const Value t204642 = T4_81483; ({ const Value t204643[] = {k_81484, add(n3_81485, Value(1.0))}; invoke(t204642, NM(328), SITE(127078), t204643, uint32_t(2)); }); });
if (!truthy(n3_81485)) {
(void)({ const Value t204644 = global(NM(2151), SITE(127079)); ({ const Value t204645[] = {TX(4466), k_81484, ({ const Value t204651 = ({ const Value t204649 = ({ const Value t204647 = ({ const Value t204646 = get(e_81482, NM(1466), SITE(127080)); truthy(t204646) ? t204646 : TX(26); }); ({ const Value t204648[] = {TX(1745)}; invoke(t204647, NM(45), SITE(127081), t204648, uint32_t(1)); }); }); ({ const Value t204650[] = {Value(1.0), Value(4.0)}; invoke(t204649, NM(358), SITE(127082), t204650, uint32_t(2)); }); }); ({ const Value t204652[] = {TX(335)}; invoke(t204651, NM(42), SITE(127083), t204652, uint32_t(1)); }); })}; invoke(t204644, NM(58), SITE(127084), t204645, uint32_t(3)); }); });
}
return null;
} }
}
// function 123226
Value w13915(const Call& c) { (void)c;     Value c2_82074 = c[0]; 
return ({ Value t206235 = get(c2_82074, NM(0), SITE(128575)); add(t206235, f13913(c2_82074)); });
}
// state 125481
Value w14116(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// drum 126016
Value w14197(const Call& c) { Globals& G = *now_; (void)c;      
return G.drum_3741;
}
// sweep 127791
Value w14439(const Call& c) { Globals& G = *now_; (void)c;     Value o_83905 = c[0]; Value u_83906 = c[1]; 
(void)({ const Value t211529[] = {o_83905, Value((G.STAND2_3823 - 0.05)), Value(20.0), Value(24.0), TX(13228), TX(930)}; call(G.pose2_3839, undefined, t211529, uint32_t(6)); });
double s2_83907 = std::sin(((num(u_83906) * G.TAU60_3798) * 0.7));
(void)({ const Value t211530 = o_83905; const Value t211531 = Value(9.0); const Value t211532 = element(t211530, t211531); const Value t211533 = add(t211532, Value((0.12 * s2_83907))); put(t211530, t211531, t211533); t211533; });
(void)({ const Value t211534 = o_83905; const Value t211535 = Value(11.0); const Value t211536 = element(t211534, t211535); const Value t211537 = add(t211536, Value((0.1 * s2_83907))); put(t211534, t211535, t211537); t211537; });
(void)({ const double t211538 = 0.18; put(o_83905, Value(3.0), Value(t211538)); t211538; });
(void)({ const double t211539 = (-0.16); put(o_83905, Value(6.0), Value(t211539)); t211539; });
return undefined;
}
// X 129759
Value f14561(Value q2_84744, Value ox_84729, Value k_84731) { 
return add(ox_84729, Value((num(q2_84744) * num(k_84731))));
}
// crush 130464
Value w14604(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sh2_85086 = c[0]; 
Value f3_85087 = get(get(self, NM(702), SITE(135148)), NM(1738), SITE(135149));
if (truthy(({ const bool t215300 = less(f3_85087, Value(0.01), 0); t215300 ? Value(t215300) : get(sh2_85086, NM(106), SITE(135150)); }))) {
return null;
}
double nose_85088 = ((-num(get(sh2_85086, NM(11), SITE(135151)))) / 2.0); double l_85089 = ({ double t215301 = (num(get(sh2_85086, NM(11), SITE(135152))) * 0.27); Jmax(t215301, (num(f3_85087) * 1.6)); }); Value o_85090 = ({ const Value t215303 = self; Value t215302 = get(t215303, NM(1516), SITE(135153)); if (!truthy(t215302)) { t215302 = made(SHAPE(1262), {listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}); set(t215303, NM(1516), t215302, SITE(135154)); } t215302; });
(void)({ const double t215304 = (nose_85088 + l_85089); put(get(o_85090, NM(80), SITE(135155)), Value(0.0), Value(t215304)); t215304; });
(void)({ const Value t215305 = f3_85087; put(get(o_85090, NM(80), SITE(135156)), Value(1.0), t215305); t215305; });
(void)({ Value t215307 = get(o_85090, NM(80), SITE(135158)); ({ const double t215306 = (num(element(get(self, NM(296), SITE(135157)), 5.0)) * 9.0); put(t215307, Value(2.0), Value(t215306)); t215306; }); });
(void)({ Value t215309 = get(o_85090, NM(80), SITE(135160)); ({ const Value t215308 = get(self, NM(1099), SITE(135159)); put(t215309, Value(3.0), t215308); t215308; }); });
(void)({ Value t215316 = get(o_85090, NM(343), SITE(135166)); ({ const Value t215315 = (truthy(({ Value t215313; t215313 = ({ const Value t215314 = get(sh2_85086, NM(683), SITE(135164)); if (t215314.none()) goto L215312; lengthOf(t215314, SITE(135165)); }); L215312: t215313; })) ? ({ const Value t215310 = global(NM(39), SITE(135161)); ({ Arr* t215311 = array(1); spread(t215311, get(sh2_85086, NM(683), SITE(135162))); const Value t215311r = invoke(t215310, NM(411), SITE(135163), t215311->a, uint32_t(t215311->n)); keep(t215311); t215311r; }); }) : Value((nose_85088 + 0.8))); put(t215316, Value(0.0), t215315); t215315; }); });
(void)({ Value t215318 = get(o_85090, NM(343), SITE(135169)); ({ const Value t215317 = get(get(self, NM(127), SITE(135167)), NM(313), SITE(135168)); put(t215318, Value(1.0), t215317); t215317; }); });
(void)({ const double t215319 = nose_85088; put(get(o_85090, NM(343), SITE(135170)), Value(2.0), Value(t215319)); t215319; });
(void)({ Value t215321 = get(o_85090, NM(343), SITE(135172)); ({ const Value t215320 = get(sh2_85086, NM(103), SITE(135171)); put(t215321, Value(3.0), t215320); t215320; }); });
return o_85090;
}
// function 131574
Value w14722(const Call& c) { Globals& G = *now_; (void)c;     Value k_85671 = c[0]; 
return listed({({ const Value t216905 = k_85671; ({ const Value t216906[] = {lengthOf(({ const Value t216907[] = {get(G.D7_3927, NM(916), SITE(136766))}; call(G.pre_3923, undefined, t216907, uint32_t(1)); }), SITE(136767))}; invoke(t216905, NM(358), SITE(136768), t216906, uint32_t(1)); }); }), ({ const Value t216908 = global(NM(3288), SITE(136769)); ({ const Value t216909[] = {k_85671}; invoke(t216908, NM(3289), SITE(136770), t216909, uint32_t(1)); }); })});
}
// dyno 131704
Value w14733(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_85688 = c[0]; Value t_85689 = c[1]; 
const Value t216980 = get(self, NM(3282), SITE(136835)); needObject(t216980); Value cars6_85690 = get(t216980, NM(1371), SITE(136836)); Value store5_85691 = get(t216980, NM(1642), SITE(136837)); Value s2_85692 = get(element(cars6_85690, i_85688), NM(1183), SITE(136838)); Value key7_85693 = glue({get(t_85689, NM(1803), SITE(136839)), TX(502), get(t_85689, NM(2160), SITE(136840))});
if ((equal(get(t_85689, NM(1803), SITE(136841)), Value(1.0)) && equal(get(t_85689, NM(2160), SITE(136842)), Value(1.0)))) {
{
if (truthy(get(get(get(get(self, NM(3282), SITE(136843)), NM(3300), SITE(136844)), NM(2184), SITE(136845)), NM(1983), SITE(136846)))) {
(void)({ const Value t216981 = store5_85691; ({ const Value t216982[] = {add(TX(13331), i_85688), null}; invoke(t216981, NM(328), SITE(136847), t216982, uint32_t(2)); }); });
}
(void)({ const Value t216983 = self; invoke(t216983, NM(3301), SITE(136848), nullptr, uint32_t(0)); });
return undefined;
}
}
if (equal(({ Value t216985; t216985 = ({ const Value t216988 = ({ const Value t216986 = store5_85691; ({ const Value t216987[] = {add(TX(13331), i_85688), null}; invoke(t216986, NM(325), SITE(136849), t216987, uint32_t(2)); }); }); if (t216988.none()) goto L216984; get(t216988, NM(341), SITE(136850)); }); L216984: t216985; }), key7_85693)) {
return undefined;
}
if (!truthy(get(self, NM(32), SITE(136851)))) {
{
(void)({ const Value t216991 = ({ const Value t216989[] = {({ const Value t216990[] = {TX(13332), TX(12621)}; construct(global(NM(3027), SITE(136852)), t216990, uint32_t(2)); }), made(SHAPE(1927), {TX(12622)})}; construct(global(NM(3028), SITE(136853)), t216989, uint32_t(2)); }); set(self, NM(32), t216991, SITE(136854)); t216991; });
(void)({ Value t216993 = get(self, NM(32), SITE(136855)); ({ const Value t216992 = Value(function(w14734, "", 1, {store5_85691, cars6_85690, self}, 2)); set(t216993, NM(3029), t216992, SITE(136856)); t216992; }); });
}
}
(void)({ const Value t216994 = key7_85693; set(self, NM(341), t216994, SITE(136857)); t216994; });
(void)({ const Value t216995 = get(self, NM(32), SITE(136858)); ({ const Value t216996[] = {made(SHAPE(2055), {i_85688, key7_85693, t_85689, get(s2_85692, NM(1748), SITE(136859)), get(s2_85692, NM(1749), SITE(136860))})}; invoke(t216995, NM(2299), SITE(136861), t216996, uint32_t(1)); }); });
return undefined;
}
// function 131814
Value w14746(const Call& c) { (void)c;   Box* id_85696 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* last3_85701 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* vx_85700 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value end_85713 = c.fn->held_()[3];  Value e_85735 = c[0]; 
if (({ Value t217077 = get(e_85735, NM(2220), SITE(136944)); !equal(t217077, id_85696->v); })) {
return undefined;
}
if ((({ Value t217078 = get(e_85735, NM(3305), SITE(136945)); (num(t217078) - num(last3_85701->v)); }) > 90.0)) {
(void)(vx_85700->v = Value(0.0));
}
(void)({ const Value t217079[] = {Value(true)}; call(end_85713, undefined, t217079, uint32_t(1)); });
return undefined;
}
// save 131977
Value w14772(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(get(get(get(self, NM(3282), SITE(137271)), NM(3300), SITE(137272)), NM(2184), SITE(137273)), NM(1983), SITE(137274)))) {
(void)({ const Value t217384 = get(get(self, NM(3282), SITE(137275)), NM(1642), SITE(137276)); ({ const Value t217385[] = {add(TX(13431), get(self, NM(302), SITE(137277))), (truthy(get(get(get(get(self, NM(3282), SITE(137286)), NM(3300), SITE(137287)), NM(2184), SITE(137288)), NM(556), SITE(137289))) ? get(self, NM(89), SITE(137278)) : ({ Obj* t217386 = object(2); copyInto(t217386, get(self, NM(89), SITE(137279))); t217386->put(NM(556), ({ const Value t217389 = get(({ const Value t217387 = get(self, NM(3282), SITE(137280)); ({ const Value t217388[] = {get(self, NM(302), SITE(137281))}; invoke(t217387, NM(3322), SITE(137282), t217388, uint32_t(1)); }); }), NM(556), SITE(137283)); !t217389.none() ? t217389 : get(get(self, NM(89), SITE(137284)), NM(556), SITE(137285)); })); Value{t217386}; }))}; invoke(t217384, NM(328), SITE(137290), t217385, uint32_t(2)); }); });
} else {
(void)({ const Value t217390 = get(get(self, NM(3282), SITE(137291)), NM(1642), SITE(137292)); ({ const Value t217391[] = {add(TX(13431), get(self, NM(302), SITE(137293))), ({ Obj* t217392 = object(2); copyInto(t217392, ({ const Value t217393 = get(self, NM(3282), SITE(137294)); ({ const Value t217394[] = {get(self, NM(302), SITE(137295))}; invoke(t217393, NM(3322), SITE(137296), t217394, uint32_t(1)); }); })); t217392->put(NM(556), get(get(self, NM(89), SITE(137297)), NM(556), SITE(137298))); Value{t217392}; })}; invoke(t217390, NM(328), SITE(137299), t217391, uint32_t(2)); }); });
}
(void)({ const Value t217395 = get(self, NM(3282), SITE(137300)); invoke(t217395, NM(3302), SITE(137301), nullptr, uint32_t(0)); });
(void)({ const Value t217396 = self; invoke(t217396, NM(3301), SITE(137302), nullptr, uint32_t(0)); });
(void)({ const Value t217397[] = {get(self, NM(3323), SITE(137304))}; call(global(NM(1227), SITE(137303)), undefined, t217397, uint32_t(1)); });
(void)({ const Value t217399 = ({ const Value t217398[] = {Value(function(w14773, "", 0, {self}, 2)), Value(220.0)}; call(global(NM(1008), SITE(137305)), undefined, t217398, uint32_t(2)); }); set(self, NM(3323), t217399, SITE(137306)); t217399; });
return undefined;
}
// on 132268
Value w14799(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_85876 = c[0]; Value t217570 = c[1]; if (t217570.undef()) t217570 = Value(object()); Value d_85877 = t217570; 
Value k_85878 = ({ const Value t217571 = element(G.NAMES8_3959, e_85876); truthy(t217571) ? t217571 : e_85876; });
if (!truthy(({ const Value t217572 = self; invoke(t217572, NM(3341), SITE(137503), nullptr, uint32_t(0)); }))) {
return undefined;
}
if (!truthy(({ const Value t217573 = self; invoke(t217573, NM(309), SITE(137504), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value n3_85879 = get(self, NM(916), SITE(137505)); Value p_85880 = get(self, NM(2884), SITE(137506)); Value W6_85881 = get(self, NM(1019), SITE(137507)); bool first3_85882 = !truthy(element(get(n3_85879, NM(2201), SITE(137508)), k_85878));
(void)({ const double t217574 = 1.0; put(get(n3_85879, NM(2201), SITE(137509)), k_85878, Value(t217574)); t217574; });
(void)({ const Value t217575 = get(self, NM(89), SITE(137510)); set(self, NM(3344), t217575, SITE(137511)); t217575; });
{ const Value t217576 = k_85878; int t217577 = -1; if (t217577 < 0 && equal(t217576, TX(4355))) t217577 = 0; if (t217577 < 0 && equal(t217576, TX(2570))) t217577 = 1; if (t217577 < 0 && equal(t217576, TX(4598))) t217577 = 2; if (t217577 < 0 && equal(t217576, TX(13450))) t217577 = 3; if (t217577 < 0 && equal(t217576, TX(1437))) t217577 = 4; if (t217577 < 0 && equal(t217576, TX(20))) t217577 = 5; if (t217577 < 0 && equal(t217576, TX(2940))) t217577 = 6; if (t217577 < 0 && equal(t217576, TX(13451))) t217577 = 7; if (t217577 < 0 && equal(t217576, TX(4238))) t217577 = 8; if (t217577 < 0 && equal(t217576, TX(13452))) t217577 = 9; if (t217577 < 0 && equal(t217576, TX(13453))) t217577 = 10; if (t217577 < 0 && equal(t217576, TX(13454))) t217577 = 11; if (t217577 < 0 && equal(t217576, TX(2806))) t217577 = 12; if (t217577 < 0 && equal(t217576, TX(13455))) t217577 = 13; if (t217577 < 0 && equal(t217576, TX(2546))) t217577 = 14; if (t217577 < 0 && equal(t217576, TX(4106))) t217577 = 15; if (t217577 < 0 && equal(t217576, TX(2547))) t217577 = 16; if (t217577 < 0 && equal(t217576, TX(13456))) t217577 = 17; if (t217577 < 0 && equal(t217576, TX(4735))) t217577 = 18; if (t217577 < 0 && equal(t217576, TX(4596))) t217577 = 19; if (t217577 < 0 && equal(t217576, TX(6607))) t217577 = 20; if (t217577 < 0 && equal(t217576, TX(13457))) t217577 = 21; if (t217577 < 0 && equal(t217576, TX(218))) t217577 = 22; if (t217577 < 0 && equal(t217576, TX(4740))) t217577 = 23; if (t217577 < 0 && equal(t217576, TX(4367))) t217577 = 24; if (t217577 < 0 && equal(t217576, TX(6566))) t217577 = 25; if (t217577 < 0 && equal(t217576, TX(2563))) t217577 = 26; if (t217577 < 0 && equal(t217576, TX(13458))) t217577 = 27; switch (t217577) {
case 0: {
{
Value stay_85883 = ({ const Value t217578[] = {({ Arr* t217579 = array(2); spread(t217579, ({ const Value t217580 = get(self, NM(1331), SITE(137512)); ({ const Value t217581[] = {Value(function(w14800, "", 1, {}, 2))}; invoke(t217580, NM(41), SITE(137513), t217581, uint32_t(1)); }); })); spread(t217579, ({ const Value t217582 = get(self, NM(560), SITE(137514)); ({ const Value t217583[] = {Value(function(w14801, "", 1, {}, 2))}; invoke(t217582, NM(41), SITE(137515), t217583, uint32_t(1)); }); })); Value{t217579}; })}; construct(global(NM(161), SITE(137516)), t217578, uint32_t(1)); });
(void)({ const Value t217591 = ({ const Value t217584 = global(NM(2), SITE(137517)); ({ const Value t217585[] = {({ const Value t217589 = ({ const Value t217586 = global(NM(2), SITE(137518)); ({ const Value t217587[] = {({ const Value t217588 = get(self, NM(649), SITE(137519)); truthy(t217588) ? t217588 : Value(object()); })}; invoke(t217586, NM(3), SITE(137520), t217587, uint32_t(1)); }); }); ({ const Value t217590[] = {Value(function(w14802, "", 1, {stay_85883}, 2))}; invoke(t217589, NM(4), SITE(137521), t217590, uint32_t(1)); }); })}; invoke(t217584, NM(1062), SITE(137522), t217585, uint32_t(1)); }); }); set(self, NM(649), t217591, SITE(137523)); t217591; });
}
(void)({ const Value t217592 = self; invoke(t217592, NM(1510), SITE(137524), nullptr, uint32_t(0)); });
(void)({ const Value t217593 = self; invoke(t217593, NM(656), SITE(137525), nullptr, uint32_t(0)); });
break;
}
case 1: {
if (((first3_85882 && ({ Value t217594 = get(self, NM(2360), SITE(137526)); equal(t217594, Value(G.READY_3945)); })) && less(get(self, NM(3343), SITE(137527)), Value(0.75), 1))) {
{
(void)({ const Value t217595 = self; ({ const Value t217596[] = {Value(0.12)}; invoke(t217595, NM(3096), SITE(137528), t217596, uint32_t(1)); }); });
(void)({ const Value t217597 = self; ({ const Value t217598[] = {Value(0.3), Value(0.0), listed({TX(1233), TX(13459), TX(985)}), made(SHAPE(2062), {Value(0.2)})}; invoke(t217597, NM(3345), SITE(137529), t217598, uint32_t(4)); }); });
}
}
break;
}
case 2: {
if ((first3_85882 && ({ Value t217599 = get(self, NM(2360), SITE(137530)); equal(t217599, Value(G.RUN2_3947)); }))) {
{
(void)({ const Value t217600 = self; ({ const Value t217601[] = {Value(0.25)}; invoke(t217600, NM(3096), SITE(137531), t217601, uint32_t(1)); }); });
(void)({ const Value t217602 = self; ({ const Value t217603[] = {Value(1.0), listed({TX(13460), TX(802)}), made(SHAPE(2063), {Value(0.5), Value(true)})}; invoke(t217602, NM(2576), SITE(137532), t217603, uint32_t(3)); }); });
(void)({ const Value t217604 = self; ({ const Value t217605[] = {Value(0.7), Value(1.0), TX(13461), made(SHAPE(2064), {Value(0.9)})}; invoke(t217604, NM(3345), SITE(137533), t217605, uint32_t(4)); }); });
}
}
break;
}
case 3: {
(void)({ const double t217606 = 1.0; set(self, NM(3332), Value(t217606), SITE(137534)); t217606; });
(void)({ const Value t217607 = self; ({ const Value t217608[] = {Value(3.0), Value(0.9)}; invoke(t217607, NM(1971), SITE(137535), t217608, uint32_t(2)); }); });
if (first3_85882) {
(void)({ const Value t217609 = self; ({ const Value t217610[] = {Value(0.45), Value(0.0), TX(13462), made(SHAPE(2065), {Value(0.5), Value(true)})}; invoke(t217609, NM(3345), SITE(137536), t217610, uint32_t(4)); }); });
}
break;
}
case 4: {
(void)({ const double t217611 = 1.0; set(self, NM(3332), Value(t217611), SITE(137537)); t217611; });
(void)({ const Value t217612 = self; ({ const Value t217613[] = {Value(1.0), Value(0.5)}; invoke(t217612, NM(1971), SITE(137538), t217613, uint32_t(2)); }); });
break;
}
case 5: {
(void)({ const Value t217614 = self; invoke(t217614, NM(2147), SITE(137539), nullptr, uint32_t(0)); });
(void)({ const double t217615 = 0.0; set(self, NM(3332), Value(t217615), SITE(137540)); t217615; });
(void)({ const Value t217616 = self; ({ const Value t217617[] = {Value(0.3)}; invoke(t217616, NM(3096), SITE(137541), t217617, uint32_t(1)); }); });
(void)({ const Value t217618 = get(self, NM(89), SITE(137542)); set(n3_85879, NM(3347), t217618, SITE(137543)); t217618; });
(void)({ const Value t217619 = self; ({ const Value t217620[] = {Value(0.3), Value(1.0), TX(13463), made(SHAPE(2064), {Value(0.25)})}; invoke(t217619, NM(3345), SITE(137544), t217620, uint32_t(4)); }); });
break;
}
case 6: {
(void)({ const Value t217621 = self; invoke(t217621, NM(2147), SITE(137545), nullptr, uint32_t(0)); });
(void)({ const double t217622 = 0.0; set(self, NM(3332), Value(t217622), SITE(137546)); t217622; });
({ const Value t217623 = p_85880; const Value t217625 = get(t217623, NM(3334), SITE(137547)); const double t217626 = (num(t217625) + 1.0); set(t217623, NM(3334), Value(t217626), SITE(137548)); t217626; });
(void)({ const Value t217627 = self; ({ const Value t217628[] = {Value(0.2)}; invoke(t217627, NM(3096), SITE(137549), t217628, uint32_t(1)); }); });
(void)({ const Value t217629 = self; ({ const Value t217630[] = {Value(1.0), (less(get(p_85880, NM(3334), SITE(137550)), Value(2.0), 1) ? listed({TX(742), TX(13464)}) : listed({TX(13464), TX(13460), TX(13465)})), made(SHAPE(2062), {Value(0.5)})}; invoke(t217629, NM(2576), SITE(137551), t217630, uint32_t(3)); }); });
(void)({ const Value t217631 = self; ({ const Value t217632[] = {Value(0.55), Value(1.0), TX(22), made(SHAPE(2064), {add(Value(1.1), ({ const Value t217633 = self; invoke(t217633, NM(1282), SITE(137552), nullptr, uint32_t(0)); }))})}; invoke(t217631, NM(3345), SITE(137553), t217632, uint32_t(4)); }); });
if (less(get(p_85880, NM(3334), SITE(137554)), Value(1.0), 1)) {
(void)({ const Value t217634 = self; ({ const Value t217635[] = {Value((0.4 + (num(W6_85881) * 0.5))), Value(1.0), (less(W6_85881, Value(0.6), 1) ? listed({TX(13466), TX(742)}) : TX(742)), made(SHAPE(2066), {Value(1.6), Value(0.4)})}; invoke(t217634, NM(3345), SITE(137555), t217635, uint32_t(4)); }); });
}
break;
}
case 7: {
if (first3_85882) {
{
(void)({ const Value t217636 = self; ({ const Value t217637[] = {Value(0.1)}; invoke(t217636, NM(3096), SITE(137556), t217637, uint32_t(1)); }); });
(void)({ const Value t217638 = self; ({ const Value t217639[] = {Value(0.75), Value(1.0), listed({TX(13460), TX(13464)}), made(SHAPE(2062), {Value(0.35)})}; invoke(t217638, NM(3345), SITE(137557), t217639, uint32_t(4)); }); });
}
}
break;
}
case 8: {
if (first3_85882) {
(void)({ const Value t217640 = self; ({ const Value t217641[] = {Value(0.3), Value(1.0), listed({TX(13464), TX(13460), TX(742)}), made(SHAPE(2062), {Value(0.2)})}; invoke(t217640, NM(3345), SITE(137558), t217641, uint32_t(4)); }); });
}
break;
}
case 9: {
if (first3_85882) {
(void)({ const Value t217642 = self; ({ const Value t217643[] = {Value(0.3), Value(1.0), TX(13460), made(SHAPE(2062), {Value(0.3)})}; invoke(t217642, NM(3345), SITE(137559), t217643, uint32_t(4)); }); });
}
break;
}
case 10: {
if ((first3_85882 && ({ Value t217644 = get(self, NM(2360), SITE(137560)); equal(t217644, Value(G.RUN2_3947)); }))) {
(void)({ const Value t217645 = self; ({ const Value t217646[] = {Value(0.3), Value(1.0), listed({TX(13460), TX(802)}), made(SHAPE(2062), {Value(0.4)})}; invoke(t217645, NM(3345), SITE(137561), t217646, uint32_t(4)); }); });
}
break;
}
case 11: {
if (first3_85882) {
(void)({ const Value t217647 = self; ({ const Value t217648[] = {Value(0.4), Value(1.0), (truthy(get(self, NM(3348), SITE(137562))) ? TX(742) : listed({TX(13460), TX(742), TX(802)})), made(SHAPE(2062), {Value(0.3)})}; invoke(t217647, NM(3345), SITE(137563), t217648, uint32_t(4)); }); });
}
break;
}
case 12: {
if (first3_85882) {
(void)({ const Value t217649 = self; ({ const Value t217650[] = {Value(0.25), Value(1.0), listed({TX(985), TX(1233)}), made(SHAPE(2062), {Value(0.3)})}; invoke(t217649, NM(3345), SITE(137564), t217650, uint32_t(4)); }); });
}
break;
}
case 13: {
(void)({ const Value t217651 = self; ({ const Value t217652[] = {Value(2.0), TX(997), made(SHAPE(2062), {Value(0.8)})}; invoke(t217651, NM(2576), SITE(137565), t217652, uint32_t(3)); }); });
(void)({ const Value t217653 = self; ({ const Value t217654[] = {Value(0.5), Value(2.0), TX(13467), made(SHAPE(2064), {Value(0.9)})}; invoke(t217653, NM(3345), SITE(137566), t217654, uint32_t(4)); }); });
(void)({ const Value t217655 = self; ({ const Value t217656[] = {Value(0.3)}; invoke(t217655, NM(3096), SITE(137567), t217656, uint32_t(1)); }); });
break;
}
case 14: {
(void)({ const Value t217657 = self; ({ const Value t217658[] = {Value(0.6), Value(1.0), listed({TX(13464), TX(13465)}), made(SHAPE(2062), {Value(0.4)})}; invoke(t217657, NM(3345), SITE(137568), t217658, uint32_t(4)); }); });
break;
}
case 15: {
(void)({ const Value t217659 = self; ({ const Value t217660[] = {Value(2.0), Value(0.3)}; invoke(t217659, NM(1971), SITE(137569), t217660, uint32_t(2)); }); });
(void)({ const Value t217661 = self; ({ const Value t217662[] = {Value(3.0), listed({TX(997), TX(13460)}), made(SHAPE(2063), {Value(0.9), Value(true)})}; invoke(t217661, NM(2576), SITE(137570), t217662, uint32_t(3)); }); });
(void)({ const Value t217663 = self; ({ const Value t217664[] = {Value(0.7), Value(2.0), listed({TX(13464), TX(13465)}), made(SHAPE(2066), {Value(2.2), Value(0.7)})}; invoke(t217663, NM(3345), SITE(137571), t217664, uint32_t(4)); }); });
(void)({ const Value t217665 = self; ({ const Value t217666[] = {Value(0.5), Value(2.0), TX(13468), made(SHAPE(2064), {Value(3.0)})}; invoke(t217665, NM(3345), SITE(137572), t217666, uint32_t(4)); }); });
(void)({ const double t217667 = 0.75; set(self, NM(3331), Value(t217667), SITE(137573)); t217667; });
(void)({ const bool t217668 = true; set(n3_85879, NM(1820), Value(t217668), SITE(137574)); t217668; });
break;
}
case 16: {
(void)({ const Value t217669 = self; ({ const Value t217670[] = {Value(1.0), Value(0.4)}; invoke(t217669, NM(1971), SITE(137575), t217670, uint32_t(2)); }); });
(void)({ const Value t217671 = self; ({ const Value t217672[] = {Value(2.0), listed({TX(13464), TX(13460), TX(13465)}), made(SHAPE(2062), {Value(0.6)})}; invoke(t217671, NM(2576), SITE(137576), t217672, uint32_t(3)); }); });
(void)({ const Value t217673 = self; ({ const Value t217674[] = {Value(0.3), Value(2.0), TX(13468), made(SHAPE(2064), {Value(1.4)})}; invoke(t217673, NM(3345), SITE(137577), t217674, uint32_t(4)); }); });
(void)({ const bool t217675 = true; set(n3_85879, NM(1820), Value(t217675), SITE(137578)); t217675; });
break;
}
case 17: {
(void)({ const Value t217676 = self; ({ const Value t217677[] = {Value(2.0), Value(0.3)}; invoke(t217676, NM(1971), SITE(137579), t217677, uint32_t(2)); }); });
(void)({ const Value t217678 = self; ({ const Value t217679[] = {Value(3.0), TX(997), made(SHAPE(2063), {Value(1.0), Value(true)})}; invoke(t217678, NM(2576), SITE(137580), t217679, uint32_t(3)); }); });
(void)({ const Value t217680 = self; ({ const Value t217681[] = {Value(0.5), Value(2.0), TX(13460), made(SHAPE(2066), {Value(1.3), Value(0.7)})}; invoke(t217680, NM(3345), SITE(137581), t217681, uint32_t(4)); }); });
(void)({ const Value t217682 = self; ({ const Value t217683[] = {Value(0.5), Value(2.0), TX(13467), made(SHAPE(2064), {Value(0.8)})}; invoke(t217682, NM(3345), SITE(137582), t217683, uint32_t(4)); }); });
(void)({ const double t217684 = 0.8; set(self, NM(3331), Value(t217684), SITE(137583)); t217684; });
(void)({ const bool t217685 = true; set(n3_85879, NM(930), Value(t217685), SITE(137584)); t217685; });
break;
}
case 18: {
(void)({ const bool t217686 = true; set(n3_85879, NM(1219), Value(t217686), SITE(137585)); t217686; });
(void)({ const bool t217688 = ({ const bool t217687 = false; set(n3_85879, NM(3349), Value(t217687), SITE(137586)); t217687; }); set(n3_85879, NM(2262), Value(t217688), SITE(137587)); t217688; });
if (truthy(get(get(n3_85879, NM(2201), SITE(137588)), NM(2003), SITE(137589)))) {
{
(void)({ const Value t217689 = self; invoke(t217689, NM(1305), SITE(137590), nullptr, uint32_t(0)); });
break;
}
}
(void)({ const Value t217690 = self; ({ const Value t217691[] = {Value(2.0), Value(0.4)}; invoke(t217690, NM(1971), SITE(137591), t217691, uint32_t(2)); }); });
(void)({ const Value t217692 = self; ({ const Value t217693[] = {Value(3.0), TX(997), made(SHAPE(2062), {Value(0.8)})}; invoke(t217692, NM(2576), SITE(137592), t217693, uint32_t(3)); }); });
(void)({ const Value t217694 = self; ({ const Value t217695[] = {Value(0.8), Value(3.0), TX(13467), made(SHAPE(2064), {Value((1.3 + (0.8 * num(({ const Value t217696 = self; invoke(t217696, NM(1282), SITE(137593), nullptr, uint32_t(0)); })))))})}; invoke(t217694, NM(3345), SITE(137594), t217695, uint32_t(4)); }); });
(void)({ const Value t217697 = self; ({ const Value t217698[] = {Value(0.7), Value(3.0), TX(13469), made(SHAPE(2064), {Value((4.0 + (2.0 * num(({ const Value t217699 = self; invoke(t217699, NM(1282), SITE(137595), nullptr, uint32_t(0)); })))))})}; invoke(t217697, NM(3345), SITE(137596), t217698, uint32_t(4)); }); });
(void)({ const double t217700 = 0.5; set(self, NM(3331), Value(t217700), SITE(137597)); t217700; });
(void)({ const bool t217701 = true; set(n3_85879, NM(930), Value(t217701), SITE(137598)); t217701; });
(void)({ const Value t217702 = self; invoke(t217702, NM(3350), SITE(137599), nullptr, uint32_t(0)); });
break;
}
case 19: {
(void)({ const Value t217703 = self; invoke(t217703, NM(2262), SITE(137600), nullptr, uint32_t(0)); });
break;
}
case 20: {
(void)({ const Value t217704 = self; invoke(t217704, NM(3351), SITE(137601), nullptr, uint32_t(0)); });
break;
}
case 21: {
({ const Value t217705 = p_85880; const Value t217707 = get(t217705, NM(3336), SITE(137602)); const double t217708 = (num(t217707) + 1.0); set(t217705, NM(3336), Value(t217708), SITE(137603)); t217708; });
(void)({ const Value t217709 = self; ({ const Value t217710[] = {Value(1.0), (less(get(p_85880, NM(3336), SITE(137604)), Value(1.0), 1) ? TX(742) : listed({TX(13465), TX(13464), TX(742)})), made(SHAPE(2062), {Value(0.4)})}; invoke(t217709, NM(2576), SITE(137605), t217710, uint32_t(3)); }); });
break;
}
case 22: {
(void)({ const Value t217711 = self; invoke(t217711, NM(3352), SITE(137606), nullptr, uint32_t(0)); });
break;
}
case 23: {
(void)({ const Value t217712 = get(self, NM(89), SITE(137607)); set(n3_85879, NM(277), t217712, SITE(137608)); t217712; });
(void)({ const Value t217713 = get(d_85877, NM(80), SITE(137609)); set(n3_85879, NM(1919), t217713, SITE(137610)); t217713; });
(void)({ const Value t217714 = get(d_85877, NM(343), SITE(137611)); set(n3_85879, NM(1871), t217714, SITE(137612)); t217714; });
break;
}
case 24: {
(void)({ const Value t217715 = self; ({ const Value t217716[] = {d_85877}; invoke(t217715, NM(3353), SITE(137613), t217716, uint32_t(1)); }); });
break;
}
case 25: {
(void)({ const Value t217717 = self; ({ const Value t217718[] = {({ const Value t217720 = ({ const Value t217719 = get(d_85877, NM(80), SITE(137614)); !t217719.none() ? t217719 : get(d_85877, NM(1739), SITE(137615)); }); !t217720.none() ? t217720 : Value(100.0); })}; invoke(t217717, NM(3354), SITE(137616), t217718, uint32_t(1)); }); });
break;
}
case 26: {
(void)({ const Value t217721 = self; ({ const Value t217722[] = {d_85877}; invoke(t217721, NM(3355), SITE(137617), t217722, uint32_t(1)); }); });
break;
}
case 27: {
(void)({ const Value t217723 = self; ({ const Value t217724[] = {({ const Value t217725 = get(d_85877, NM(343), SITE(137618)); !t217725.none() ? t217725 : Value(99.0); })}; invoke(t217723, NM(3356), SITE(137619), t217724, uint32_t(1)); }); });
break;
}
} }
return undefined;
}
// function 132928
Value w14862(const Call& c) { (void)c;     Value r_86077 = c[0]; 
return ({ const Value t218601 = r_86077; invoke(t218601, NM(1229), SITE(138458), nullptr, uint32_t(0)); });
}
// function 132946
Value w14867(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_86089 = c.fn->held_()[0];  Value x_86092 = c[0]; 
if (!truthy(x_86092)) {
(void)({ const Value t218627 = get(self, NM(2741), SITE(138485)); ({ const Value t218628[] = {id_86089}; invoke(t218627, NM(611), SITE(138486), t218628, uint32_t(1)); }); });
}
return x_86092;
}
// lim3 133204
Value w14892(const Call& c) { (void)c;     Value x_86178 = c[0]; Value t218993 = c[1]; if (t218993.undef()) t218993 = Value(0.0); Value a2_86179 = t218993; Value t218994 = c[2]; if (t218994.undef()) t218994 = Value(1.0); Value b_86180 = t218994; 
return (less(x_86178, a2_86179, 0) ? a2_86179 : (less(x_86178, b_86180, 1) ? b_86180 : x_86178));
}
// mild 133214
Value w14898(const Call& c) { Globals& G = *now_; (void)c;     Value e_86193 = c[0]; 
return ({ const Value t219012[] = {get(e_86193, NM(294), SITE(138870)), Value(11.0), Value(17.0)}; call(G.up3_3967, undefined, t219012, uint32_t(3)); });
}
// function 133238
Value w14919(const Call& c) { Globals& G = *now_; (void)c;     Value e_86216 = c[0]; 
return Value((({ double t219192 = ({ Value t219189 = ({ const Value t219187[] = {e_86216, TX(13490), TX(13487)}; call(G.at9_3969, undefined, t219187, uint32_t(3)); }); (num(t219189) * num(({ Value t219188 = get(e_86216, NM(3414), SITE(138962)); add(t219188, get(e_86216, NM(437), SITE(138963))); }))); }); (t219192 * num(({ const Value t219190 = e_86216; ({ const Value t219191[] = {Value(130.0), Value(214.0), Value(8.0)}; invoke(t219190, NM(510), SITE(138964), t219191, uint32_t(3)); }); }))); }) * 1.2));
}
// function 133283
Value w14961(const Call& c) { Globals& G = *now_; (void)c;     Value e_86258 = c[0]; 
return Value((({ double t219516 = ({ Value t219513 = ({ const Value t219509[] = {e_86258, TX(13507), TX(13505)}; call(G.at9_3969, undefined, t219509, uint32_t(3)); }); (num(t219513) * num(({ Value t219512 = ({ Value t219511 = ({ Value t219510 = get(e_86258, NM(3413), SITE(139118)); add(t219510, get(e_86258, NM(3414), SITE(139119))); }); add(t219511, Value((0.15 * num(get(e_86258, NM(389), SITE(139120)))))); }); add(t219512, Value((0.1 * num(get(e_86258, NM(437), SITE(139121)))))); }))); }); (t219516 * num(({ const Value t219514 = e_86258; ({ const Value t219515[] = {Value(40.0), Value(215.0)}; invoke(t219514, NM(510), SITE(139122), t219515, uint32_t(2)); }); }))); }) * 0.6));
}
// function 133363
Value w15034(const Call& c) { Globals& G = *now_; (void)c;     Value e_86331 = c[0]; 
return Value((({ Value t220015 = ({ Value t220013 = ({ const Value t220007[] = {e_86331, TX(290), TX(257), TX(258), TX(300), TX(15), TX(13499), TX(1788), TX(13505), TX(2144), TX(13513), TX(13521), TX(1785), TX(451), TX(2171), TX(13534)}; call(G.at9_3969, undefined, t220007, uint32_t(16)); }); add(t220013, ({ const Value t220012 = ({ const Value t220008 = e_86331; ({ const Value t220009[] = {TX(13535), Value(1600.0)}; invoke(t220008, NM(2053), SITE(139349), t220009, uint32_t(2)); }); }); truthy(t220012) ? t220012 : ({ const Value t220010 = e_86331; ({ const Value t220011[] = {TX(7059), Value(1200.0)}; invoke(t220010, NM(2053), SITE(139350), t220011, uint32_t(2)); }); }); })); }); (num(t220015) * num(({ const Value t220014[] = {e_86331}; call(G.work_3972, undefined, t220014, uint32_t(1)); }))); }) * 0.7));
}
// function 133397
Value w15067(const Call& c) { Globals& G = *now_; (void)c;     Value e_86364 = c[0]; 
return Value(({ double t220307 = ({ Value t220305 = ({ Value t220303 = ({ Value t220301 = ({ const Value t220298[] = {e_86364, TX(2019)}; call(G.at9_3969, undefined, t220298, uint32_t(2)); }); add(t220301, ({ const Value t220299 = e_86364; ({ const Value t220300[] = {TX(7132), Value(5000.0)}; invoke(t220299, NM(2053), SITE(139478), t220300, uint32_t(2)); }); })); }); add(t220303, Value((equal(get(e_86364, NM(287), SITE(139479)), TX(12)) ? (0.4 * num(({ const Value t220302[] = {e_86364, TX(13548), TX(7451)}; call(G.at9_3969, undefined, t220302, uint32_t(3)); }))) : 0.0))); }); (num(t220305) * num(({ const Value t220304[] = {e_86364}; call(G.week_3971, undefined, t220304, uint32_t(1)); }))); }); (t220307 * num(({ const Value t220306[] = {e_86364, Value(11.0), Value(15.5)}; call(G.hours_3970, undefined, t220306, uint32_t(3)); }))); }));
}
// function 133514
Value w15125(const Call& c) { (void)c;     Value e_86430 = c[0]; 
return Value((({ double t220504 = ({ Value t220501 = ({ const Value t220497 = e_86430; ({ const Value t220498[] = {TX(1735), TX(1681), TX(253), TX(13486)}; invoke(t220497, NM(6), SITE(139572), t220498, uint32_t(4)); }); }); (num(t220501) * num(({ const Value t220499 = e_86430; ({ const Value t220500[] = {Value((-3.0)), Value(2.0)}; invoke(t220499, NM(493), SITE(139573), t220500, uint32_t(2)); }); }))); }); (t220504 * num(({ const Value t220502 = e_86430; ({ const Value t220503[] = {Value(55.0), Value(250.0)}; invoke(t220502, NM(510), SITE(139574), t220503, uint32_t(2)); }); }))); }) * 0.8));
}
// function 133586
Value w15194(const Call& c) { (void)c;     Value e_86499 = c[0]; 
return Value(({ Value t220999 = ({ double t220995 = (0.25 * num(({ const Value t220991 = e_86499; ({ const Value t220992[] = {TX(320), TX(1681), TX(253)}; invoke(t220991, NM(6), SITE(139836), t220992, uint32_t(3)); }); }))); add(Value(t220995), ({ const Value t220993 = e_86499; ({ const Value t220994[] = {Value(1500.0)}; invoke(t220993, NM(346), SITE(139837), t220994, uint32_t(1)); }); })); }); (num(t220999) * ({ double t220998 = ({ double t220996 = (num(get(e_86499, NM(3413), SITE(139838))) * 1.8); (t220996 + (0.35 * num(get(e_86499, NM(389), SITE(139839))))); }); (t220998 + ({ double t220997 = (equal(get(e_86499, NM(287), SITE(139840)), TX(13528)) ? 0.4 : 0.12); (t220997 * num(get(e_86499, NM(437), SITE(139841)))); })); })); }));
}
// function 133603
Value w15209(const Call& c) { (void)c;     Value e_86514 = c[0]; 
return Value((({ Value t221079 = ({ const Value t221076 = e_86514; ({ const Value t221077[] = {TX(253), TX(320)}; invoke(t221076, NM(6), SITE(139892), t221077, uint32_t(2)); }); }); (num(t221079) * num(({ Value t221078 = get(e_86514, NM(389), SITE(139893)); add(t221078, get(e_86514, NM(3414), SITE(139894))); }))); }) * 0.4));
}
// function 133640
Value w15250(const Call& c) { (void)c;     Value e_86555 = c[0]; 
return Value(({ double t221401 = ({ Value t221398 = ({ Value t221395 = get(e_86555, NM(437), SITE(140061)); add(t221395, Value((0.6 * num(get(e_86555, NM(3414), SITE(140062)))))); }); (num(t221398) * num(({ const Value t221396 = e_86555; ({ const Value t221397[] = {TX(2013)}; invoke(t221396, NM(6), SITE(140063), t221397, uint32_t(1)); }); }))); }); (t221401 * num(add(Value(0.4), ({ const Value t221399 = e_86555; ({ const Value t221400[] = {Value(290.0), Value(110.0), Value(25.0)}; invoke(t221399, NM(510), SITE(140064), t221400, uint32_t(3)); }); })))); }));
}
// function 133949
Value w15306(const Call& c) { (void)c;     Value p_86709 = c[0]; Value q2_86710 = c[1]; 
return Value(({ Value t222129 = element(q2_86710, 0.0); (num(t222129) - num(element(p_86709, 0.0))); }));
}
// constructor 134349
Value w15347(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_86898 = c[0]; Value t222709 = c[1]; if (t222709.undef()) t222709 = Value(object()); const Value t222710 = t222709; needObject(t222710); Value t222711 = get(t222710, NM(1283), SITE(141274)); if (t222711.undef()) t222711 = get(global(NM(39), SITE(141275)), NM(1283), SITE(141276)); Value random_86899 = t222711; Value t222712 = get(t222710, NM(1802), SITE(141277)); if (t222712.undef()) t222712 = null; Value log_86900 = t222712; 
(void)({ const Value t222713 = host4_86898; set(self, NM(103), t222713, SITE(141278)); t222713; });
(void)({ const Value t222714 = random_86899; set(self, NM(1282), t222714, SITE(141279)); t222714; });
(void)({ const Value t222715 = log_86900; set(self, NM(1802), t222715, SITE(141280)); t222715; });
(void)({ const Value t222716 = Value(object()); set(self, NM(3326), t222716, SITE(141281)); t222716; });
(void)({ const Value t222717 = Value(object()); set(self, NM(3458), t222717, SITE(141282)); t222717; });
(void)({ const Value t222718 = construct(global(NM(511), SITE(141283)), nullptr, uint32_t(0)); set(self, NM(2741), t222718, SITE(141284)); t222718; });
(void)({ const Value t222719 = null; set(self, NM(287), t222719, SITE(141285)); t222719; });
(void)({ const double t222720 = 0.8; set(self, NM(2190), Value(t222720), SITE(141286)); t222720; });
(void)({ const double t222721 = 0.8; set(self, NM(308), Value(t222721), SITE(141287)); t222721; });
(void)({ const double t222722 = 1.0; set(self, NM(2188), Value(t222722), SITE(141288)); t222722; });
(void)({ const double t222723 = 0.0; set(self, NM(239), Value(t222723), SITE(141289)); t222723; });
(void)({ const double t222724 = 0.0; set(self, NM(89), Value(t222724), SITE(141290)); t222724; });
(void)({ const Value t222725 = null; set(self, NM(1284), t222725, SITE(141291)); t222725; });
(void)({ const Value t222726 = Value(array()); set(self, NM(1331), t222726, SITE(141292)); t222726; });
(void)({ const Value t222727 = Value(array()); set(self, NM(560), t222727, SITE(141293)); t222727; });
(void)({ const Value t222728 = Value(object()); set(self, NM(413), t222728, SITE(141294)); t222728; });
(void)({ const Value t222729 = Value(object()); set(self, NM(574), t222729, SITE(141295)); t222729; });
(void)({ const double t222730 = 0.0; set(self, NM(346), Value(t222730), SITE(141296)); t222730; });
(void)({ const double t222731 = 0.0; set(self, NM(1739), Value(t222731), SITE(141297)); t222731; });
(void)({ const double t222732 = 0.0; set(self, NM(293), Value(t222732), SITE(141298)); t222732; });
(void)({ const double t222733 = (-9.0); set(self, NM(2728), Value(t222733), SITE(141299)); t222733; });
(void)({ const Value t222734 = Value(array()); set(self, NM(3459), t222734, SITE(141300)); t222734; });
(void)({ const Value t222735 = construct(global(NM(511), SITE(141301)), nullptr, uint32_t(0)); set(self, NM(1371), t222735, SITE(141302)); t222735; });
(void)({ const Value t222736 = null; set(self, NM(3460), t222736, SITE(141303)); t222736; });
(void)({ const Value t222737 = null; set(self, NM(916), t222737, SITE(141304)); t222737; });
(void)({ const Value t222738 = construct(global(NM(511), SITE(141305)), nullptr, uint32_t(0)); set(self, NM(3461), t222738, SITE(141306)); t222738; });
(void)({ const Value t222741 = ({ const Value t222739[] = {made(SHAPE(2112), {Value(function(w15348, "takes", 1, {self}, 2)), Value(function(w15349, "long", 1, {self}, 2)), Value(function(w15350, "sounding", 0, {self}, 2)), Value(function(w15353, "play", 1, {self}, 2)), Value(function(w15354, "stop", 2, {self}, 2)), Value(function(w15355, "warm", 1, {self}, 2)), Value(function(w15356, "cue", 3, {self}, 2))}), made(SHAPE(2113), {random_86899, ({ const Value t222740 = log_86900; !truthy(t222740) ? t222740 : Value(function(w15357, "", 1, {log_86900}, 2)); })})}; construct(G.Surround_4000, t222739, uint32_t(2)); }); set(self, NM(3462), t222741, SITE(141307)); t222741; });
return self;
}
// stopMusic 134749
Value w15397(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t223413 = c[0]; if (t223413.undef()) t223413 = Value(0.3); Value s2_87075 = t223413; 
Value m3_87076 = get(self, NM(916), SITE(141904));
if (!truthy(m3_87076)) {
return undefined;
}
(void)({ const Value t223414 = null; set(self, NM(916), t223414, SITE(141905)); t223414; });
(void)({ const bool t223415 = true; set(m3_87076, NM(1993), Value(t223415), SITE(141906)); t223415; });
(void)({ Value t223417; t223417 = ({ const Value t223418 = self; const Value t223419 = get(t223418, NM(1802), SITE(141907)); if (t223419.none()) goto L223416; ({ const Value t223420[] = {made(SHAPE(2133), {get(self, NM(89), SITE(141908)), get(m3_87076, NM(88), SITE(141909))})}; call(t223419, t223418, t223420, uint32_t(1)); }); }); L223416: t223417; });
if (truthy(get(m3_87076, NM(720), SITE(141910)))) {
{ try {
Value a2_87077 = get(get(self, NM(3374), SITE(141911)), NM(3375), SITE(141912));
(void)({ const Value t223422 = get(get(m3_87076, NM(720), SITE(141913)), NM(720), SITE(141914)); ({ const Value t223423[] = {Value(0.0), a2_87077, Value((num(s2_87075) / 3.0))}; invoke(t223422, NM(3377), SITE(141915), t223423, uint32_t(3)); }); });
(void)({ const Value t223424 = get(m3_87076, NM(823), SITE(141916)); ({ const Value t223425[] = {add(a2_87077, Value((num(s2_87075) * 1.6)))}; invoke(t223424, NM(921), SITE(141917), t223425, uint32_t(1)); }); });
}
 catch (Thrown& t223421) { (void)t223421; 
} }
}
return undefined;
}
// has 135764
Value w15509(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_87538 = c[0]; 
return ({ const Value t224845 = ({ const Value t224843 = global(NM(2), SITE(143298)); ({ const Value t224844[] = {get(self, NM(321), SITE(143299))}; invoke(t224843, NM(1122), SITE(143300), t224844, uint32_t(1)); }); }); ({ const Value t224846[] = {Value(function(w15510, "", 1, {g_87538}, 2))}; invoke(t224845, NM(8), SITE(143301), t224846, uint32_t(1)); }); });
}
// function 135857
Value w15541(const Call& c) { (void)c;     Value x_87619 = c[0]; 
return (equal(Value(kindOf(x_87619)), TX(40)) ? add(TX(13166), x_87619) : x_87619);
}
// function 136012
Value w15556(const Call& c) { (void)c;     Value q2_87659 = c[0]; 
return q2_87659;
}
// function 136188
Value w15569(const Call& c) { Globals& G = *now_; (void)c;     Value q2_87727 = c[0]; 
return ({ const Value t225420[] = {q2_87727}; call(G.evened_127, undefined, t225420, uint32_t(1)); });
}
// tell 137097
Value w15621(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_88115 = c[0]; Value t226659 = c[1]; if (t226659.undef()) t226659 = Value(true); Value strip4_88116 = t226659; 
if ((Jmod(num(get(self, NM(304), SITE(144847))), 60.0) == 1.0)) {
(void)f1820();
}
Value h4_88117 = get(self, NM(309), SITE(144848)); Value own8_88118 = ({ const Value t226660 = strip4_88116; !truthy(t226660) ? t226660 : Value(!truthy(get(self, NM(1175), SITE(144849)))); });
(void)({ const Value t226661 = get(get(self, NM(3274), SITE(144850)), NM(2107), SITE(144851)); ({ const Value t226662[] = {send2_88115, made(SHAPE(747), {({ Obj* t226663 = object(5); copyInto(t226663, h4_88117); t226663->put(NM(301), Value(0.0)); t226663->put(NM(2514), (truthy(strip4_88116) ? get(h4_88117, NM(2514), SITE(144852)) : Value(0.0))); t226663->put(NM(651), (truthy(own8_88118) ? get(h4_88117, NM(398), SITE(144853)) : Value(0.0))); t226663->put(NM(605), (truthy(own8_88118) ? get(h4_88117, NM(294), SITE(144854)) : Value(20.0))); Value{t226663}; })})}; invoke(t226661, NM(1980), SITE(144855), t226662, uint32_t(2)); }); });
return undefined;
}
// today 137799
Value w15678(const Call& c) { (void)c;      
Value d_88496 = construct(global(NM(625), SITE(145746)), nullptr, uint32_t(0));
return Value(Jround(((num(d_88496) - num(({ const Value t227587[] = {({ const Value t227588 = d_88496; invoke(t227588, NM(3532), SITE(145747), nullptr, uint32_t(0)); }), Value(0.0), Value(0.0)}; construct(global(NM(625), SITE(145748)), t227587, uint32_t(3)); }))) / 86400000.0)));
}
// function 138937
Value w15814(const Call& c) { (void)c;      
return undefined;
}
// coatFor 139804
Value w15874(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_89032 = c[0]; Value i_89033 = c[1]; Value id_89034 = c[2]; 
Value q2_89035 = ({ const Value t229272[] = {seed2_89032, id_89034, Value(1.0)}; call(G.die_4202, undefined, t229272, uint32_t(3)); }); Value r_89036 = ({ const Value t229273[] = {seed2_89032, id_89034, Value(2.0)}; call(G.die_4202, undefined, t229273, uint32_t(3)); }); Value l_89037 = ({ const Value t229277 = ({ Value t229275; t229275 = ({ const Value t229276 = element(G.PAINTS_1091, i_89033); if (t229276.none()) goto L229274; lengthOf(t229276, SITE(147664)); }); L229274: t229275; }); truthy(t229277) ? t229277 : Value(1.0); });
return (less(q2_89035, Value(0.86), 0) ? Value(std::floor(({ double t229278 = (((num(r_89036) * num(r_89036)) * 0.55) * num(l_89037)); (t229278 + ((num(r_89036) * 0.45) * num(l_89037))); }))) : (less(q2_89035, Value(0.97), 0) ? get(({ Value t229279 = G.PLAIN3_1095; element(t229279, std::floor((num(r_89036) * num(lengthOf(G.PLAIN3_1095, SITE(147665)))))); }), NM(127), SITE(147666)) : (less(r_89036, Value(0.7), 0) ? TX(2578) : TX(13807))));
}
// title 140360
Value w15964(const Call& c) { (void)c;      
return TX(13838);
}
// ok 140377
Value w16012(const Call& c) { (void)c;     Value s2_89217 = c[0]; 
return ({ const bool t229630 = (!truthy(get(get(s2_89217, NM(1815), SITE(147941)), NM(1945), SITE(147942))) && !truthy(get(get(s2_89217, NM(1815), SITE(147943)), NM(954), SITE(147944)))); !t229630 ? Value(t229630) : lengthOf(get(s2_89217, NM(1371), SITE(147945)), SITE(147946)); });
}
// function 141483
Value w16154(const Call& c) { Globals& G = *now_; (void)c;   const double mine4_89553 = num(c.fn->held_()[0]);  Value i2_89556 = c[0]; 
return ({ const Value t230876 = ({ const Value t230875 = element(G.T3_4140, i2_89556); !truthy(t230875) ? t230875 : Value(((num(element(get(element(G.T3_4140, i2_89556), NM(1774), SITE(148903)), 2.0)) / mine4_89553) > 0.9)); }); !truthy(t230876) ? t230876 : Value(((num(element(get(element(G.T3_4140, i2_89556), NM(1774), SITE(148904)), 2.0)) / mine4_89553) < 1.3)); });
}
// function 142397
Value w16245(const Call& c) { Globals& G = *now_; (void)c;     Value c3_89754 = c[0]; 
return ({ const Value t231611[] = {c3_89754}; call(G.winterCar_4321, undefined, t231611, uint32_t(1)); });
}
// function 142422
Value w16267(const Call& c) { (void)c;   const Value s2_89759 = c.fn->held_()[0];  Value x_89794 = c[0]; Value y_89795 = c[1]; 
return Value(({ const double t231892 = ({ Value t231890 = ({ const Value t231885 = ({ const Value t231884 = get(s2_89759, NM(3596), SITE(149968)); truthy(t231884) ? t231884 : Value(array()); }); ({ const Value t231886[] = {get(y_89795, NM(304), SITE(149969))}; invoke(t231885, NM(401), SITE(149970), t231886, uint32_t(1)); }); }); (num(t231890) - num(({ const Value t231888 = ({ const Value t231887 = get(s2_89759, NM(3596), SITE(149971)); truthy(t231887) ? t231887 : Value(array()); }); ({ const Value t231889[] = {get(x_89794, NM(304), SITE(149972))}; invoke(t231888, NM(401), SITE(149973), t231889, uint32_t(1)); }); }))); }); truthy(t231892) ? t231892 : ({ Value t231891 = get(x_89794, NM(593), SITE(149974)); (num(t231891) - num(get(y_89795, NM(593), SITE(149975)))); }); }));
}
// function 142626
Value w16347(const Call& c) { (void)c;   const Value k_89949 = c.fn->held_()[0];  Value x2_89951 = c[0]; 
return ({ const bool t232425 = !truthy(get(x2_89951, NM(2201), SITE(150615))); !t232425 ? Value(t232425) : ({ const Value t232423 = get(x2_89951, NM(32), SITE(150616)); ({ const Value t232424[] = {k_89949}; invoke(t232423, NM(401), SITE(150617), t232424, uint32_t(1)); }); }); });
}
// function 143397
Value w16418(const Call& c) { (void)c;     Value c2_90097 = c[0]; 
(void)({ const Value t232782 = c2_90097; ({ const Value t232783[] = {TX(3506), Value(function(w16419, "", 1, {c2_90097}, 2))}; invoke(t232782, NM(2073), SITE(151083), t232783, uint32_t(2)); }); });
return undefined;
}
// function 143400
Value w16420(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90097 = c.fn->held_()[0];  Value p2_90099 = c[0]; 
return ({ const Value t232794[] = {p2_90099, made(SHAPE(2328), {get(c2_90097, NM(89), SITE(151100)), ({ const Value t232795 = get(get(c2_90097, NM(283), SITE(151101)), NM(3650), SITE(151102)); truthy(t232795) ? t232795 : Value((Jmod(num(get(c2_90097, NM(89), SITE(151103))), 14.0) > 12.6)); }), ({ const Value t232796 = get(get(c2_90097, NM(283), SITE(151104)), NM(3651), SITE(151105)); truthy(t232796) ? t232796 : Value(0.0); }), (truthy(get(get(c2_90097, NM(283), SITE(151106)), NM(3652), SITE(151107))) ? TX(801) : ({ 0.0; undefined; })), get(get(c2_90097, NM(283), SITE(151108)), NM(3650), SITE(151109)), Value(equal(get(get(c2_90097, NM(283), SITE(151110)), NM(2030), SITE(151111)), TX(527)))})}; call(G.dog2_3752, undefined, t232794, uint32_t(2)); });
}
// constructor 143974
Value w16498(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_90341 = c[0]; Value x_90342 = c[1]; Value t233383 = c[2]; if (t233383.undef()) t233383 = Value(object()); Value o_90343 = t233383; 
(void)({ const Value t233384 = who4_90341; set(self, NM(886), t233384, SITE(151676)); t233384; });
(void)({ const Value t233385 = x_90342; set(self, NM(0), t233385, SITE(151677)); t233385; });
(void)({ const Value t233387 = ({ const Value t233386 = get(o_90343, NM(6), SITE(151678)); truthy(t233386) ? t233386 : Value(0.0); }); set(self, NM(89), t233387, SITE(151679)); t233387; });
(void)({ const Value t233388 = o_90343; set(self, NM(133), t233388, SITE(151680)); t233388; });
(void)({ const Value t233390 = (truthy(({ const bool t233389 = less(get(self, NM(89), SITE(151681)), Value(0.0), 1); !t233389 ? Value(t233389) : get(o_90343, NM(928), SITE(151682)); })) ? listed({listed({Value(0.0), x_90342, TX(208), made(SHAPE(813), {Value(1.0)})})}) : Value(array())); set(self, NM(88), t233390, SITE(151683)); t233390; });
if ((less(get(self, NM(89), SITE(151684)), Value(0.0), 1) && !truthy(get(o_90343, NM(928), SITE(151685))))) {
(void)({ const Value t233391 = get(self, NM(88), SITE(151686)); ({ const Value t233392[] = {listed({Value(0.0), x_90342, TX(208)})}; invoke(t233391, NM(5), SITE(151687), t233392, uint32_t(1)); }); });
}
return self;
}
// function 145137
Value w16670(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90734 = c[0]; 
const Value t234352 = c2_90734; needObject(t234352); Value P14_90735 = get(t234352, NM(99), SITE(152359)); double x_90736 = (num(get(get(get(P14_90735, NM(6), SITE(152360)), NM(3674), SITE(152361)), NM(0), SITE(152362))) - 0.16); Value w_90737 = ({ const Value t234353[] = {TX(2706), get(P14_90735, NM(562), SITE(152363)), made(SHAPE(801), {made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4397, t234353, uint32_t(3)); });
(void)({ const Value t234356 = ({ const Value t234354 = w_90737; ({ const Value t234355[] = {Value(x_90736), Value(1.0)}; invoke(t234354, NM(895), SITE(152364), t234355, uint32_t(2)); }); }); ({ const Value t234357[] = {Value(1.0)}; invoke(t234356, NM(117), SITE(152365), t234357, uint32_t(1)); }); });
Value t0_90738 = get(w_90737, NM(89), SITE(152366));
(void)({ const Value t234364 = ({ const Value t234362 = ({ const Value t234360 = ({ const Value t234358 = w_90737; ({ const Value t234359[] = {TX(3792), Value(3.2), made(SHAPE(793), {made(SHAPE(1115), {listed({Value(0.34), Value((-0.3))}), listed({Value(0.3), Value((-0.36))}), Value(0.4), Value(0.2)})})}; invoke(t234358, NM(899), SITE(152367), t234359, uint32_t(3)); }); }); ({ const Value t234361[] = {TX(773), Value(1.6)}; invoke(t234360, NM(899), SITE(152368), t234361, uint32_t(2)); }); }); ({ const Value t234363[] = {get(P14_90735, NM(562), SITE(152369)), Value(1.0)}; invoke(t234362, NM(895), SITE(152370), t234363, uint32_t(2)); }); }); invoke(t234364, NM(85), SITE(152371), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_90737, NM(89), SITE(152372)), listed({listed({add(t0_90738, Value(2.4)), TX(2706), TX(14733)})}), Value(array()), Value(function(w16671, "at", 1, {t0_90738, w_90737, P14_90735}, 2))});
}
// key 145279
Value w16740(const Call& c) { Globals& G = *now_; (void)c;      
return G.key5_4495;
}
// key5 145333
Value w16754(const Call& c) { (void)c;     Value s2_90815 = c[0]; 
return ({ const Value t234594 = listed({TX(2563), Value(Jround((num(({ const Value t234593 = get(s2_90815, NM(292), SITE(152531)); !t234593.none() ? t234593 : Value(14.0); })) * 3.0))), get(s2_90815, NM(603), SITE(152532)), get(s2_90815, NM(1317), SITE(152533)), get(s2_90815, NM(26), SITE(152534))}); invoke(t234594, NM(42), SITE(152535), nullptr, uint32_t(0)); });
}
// under8 145945
Value w16809(const Call& c) { (void)c;     Value p_90969 = c[0]; 
return ({ const Value t235036 = listed({listed({Value(0.5), TX(3778), TX(14812)}), listed({Value(0.72), TX(14813), TX(14814)}), listed({Value(0.94), TX(3884), TX(14815)})}); ({ const Value t235037[] = {Value(function(w16810, "", 2, {p_90969}, 2))}; invoke(t235036, NM(12), SITE(152896), t235037, uint32_t(1)); }); });
}
// at 146681
Value w16889(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91173 = c.fn->held_()[0]; const Value t0_91175 = c.fn->held_()[1];  Value t_91176 = c[0]; 
return made(SHAPE(2353), {({ const Value t235648 = w_91173; ({ const Value t235649[] = {t_91176}; invoke(t235648, NM(6), SITE(153338), t235649, uint32_t(1)); }); }), made(SHAPE(2364), {({ const Value t235650[] = {t_91176, add(t0_91175, Value(0.2)), add(t0_91175, Value(3.5))}; call(G.on5_4509, undefined, t235650, uint32_t(3)); })})});
}
// function 146722
Value w16905(const Call& c) { (void)c;     Value q2_91211 = c[0]; 
return Value(less(({ Value t235763 = ({ const Value t235757 = ({ Value t235755; t235755 = ({ const Value t235756 = get(q2_91211, NM(562), SITE(153414)); if (t235756.none()) goto L235754; get(t235756, NM(1902), SITE(153415)); }); L235754: t235755; }); truthy(t235757) ? t235757 : Value(0.0); }); add(t235763, ({ const Value t235762 = ({ Value t235759; t235759 = ({ const Value t235761 = ({ const Value t235760 = get(q2_91211, NM(562), SITE(153416)); if (t235760.none()) goto L235758; get(t235760, NM(1334), SITE(153417)); }); if (t235761.none()) goto L235758; lengthOf(t235761, SITE(153418)); }); L235758: t235759; }); truthy(t235762) ? t235762 : Value(0.0); })); }), Value(0.0), 1));
}
// function 147517
Value w17045(const Call& c) { Globals& G = *now_; (void)c;     Value p3_91569 = c[0]; 
(void)({ const Value t236747 = p3_91569; ({ const Value t236748[] = {TX(15022), TX(15023), G.INK14_4555, Value(0.012)}; invoke(t236747, NM(285), SITE(153987), t236748, uint32_t(4)); }); });
{ double n3_91570 = 0.0;
for (; (n3_91570 < 9.0); (n3_91570 = (n3_91570 + 1.0))) {
(void)({ const Value t236750 = p3_91569; ({ const Value t236751[] = {listed({listed({Value(((-0.5) + (n3_91570 * 0.115))), Value((-0.13))}), listed({Value(((-0.46) + (n3_91570 * 0.112))), Value(0.14)})}), TX(15024), Value(0.012)}; invoke(t236750, NM(330), SITE(153988), t236751, uint32_t(3)); }); });
} }
return undefined;
}
// function 149060
Value w17176(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91941 = c[0]; 
const Value t237488 = c2_91941; needObject(t237488); Value P14_91942 = get(t237488, NM(99), SITE(154553)); Value x_91943 = add(get(get(get(P14_91942, NM(6), SITE(154554)), NM(3692), SITE(154555)), NM(0), SITE(154556)), Value(0.2)); Value w_91944 = ({ const Value t237489[] = {TX(2707), get(P14_91942, NM(562), SITE(154557)), made(SHAPE(801), {made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4397, t237489, uint32_t(3)); });
(void)({ const Value t237502 = ({ const Value t237500 = ({ const Value t237498 = ({ const Value t237496 = ({ const Value t237494 = ({ const Value t237492 = ({ const Value t237490 = w_91944; ({ const Value t237491[] = {x_91943, Value(1.0)}; invoke(t237490, NM(895), SITE(154558), t237491, uint32_t(2)); }); }); ({ const Value t237493[] = {Value((-1.0))}; invoke(t237492, NM(117), SITE(154559), t237493, uint32_t(1)); }); }); ({ const Value t237495[] = {TX(773), Value(1.2), made(SHAPE(780), {Value(1.0)})}; invoke(t237494, NM(899), SITE(154560), t237495, uint32_t(3)); }); }); ({ const Value t237497[] = {TX(801), Value(1.8), made(SHAPE(793), {made(SHAPE(1104), {listed({Value(0.14), Value(0.3)}), listed({Value((-0.1)), Value(0.3)}), Value((-0.1))})})}; invoke(t237496, NM(899), SITE(154561), t237497, uint32_t(3)); }); }); ({ const Value t237499[] = {TX(773), Value(1.6)}; invoke(t237498, NM(899), SITE(154562), t237499, uint32_t(2)); }); }); ({ const Value t237501[] = {get(P14_91942, NM(562), SITE(154563)), Value(1.0)}; invoke(t237500, NM(895), SITE(154564), t237501, uint32_t(2)); }); }); invoke(t237502, NM(85), SITE(154565), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_91944, NM(89), SITE(154566)), listed({listed({Value(3.2), TX(2707), TX(15065)})}), Value(array()), Value(function(w17177, "at", 1, {w_91944}, 2))});
}
// function 149065
Value w17178(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91946 = c[0]; 
const Value t237506 = c2_91946; needObject(t237506); Value P14_91947 = get(t237506, NM(99), SITE(154568)); Value g_91948 = ({ const Value t237507[] = {get(c2_91946, NM(887), SITE(154569)), Value((num(get(P14_91947, NM(37), SITE(154570))) - 0.5))}; construct(G.Way2_4397, t237507, uint32_t(2)); }); Value h4_91949 = ({ const Value t237508[] = {TX(2707), get(P14_91947, NM(562), SITE(154571))}; construct(G.Way2_4397, t237508, uint32_t(2)); }); Value a2_91950 = get(P14_91947, NM(3691), SITE(154572));
(void)({ const Value t237511 = ({ const Value t237509 = g_91948; ({ const Value t237510[] = {a2_91950, Value(1.35)}; invoke(t237509, NM(895), SITE(154573), t237510, uint32_t(2)); }); }); ({ const Value t237512[] = {Value(1.0)}; invoke(t237511, NM(117), SITE(154574), t237512, uint32_t(1)); }); });
Value t0_91951 = get(g_91948, NM(89), SITE(154575));
(void)({ const Value t237521 = ({ const Value t237519 = ({ const Value t237517 = ({ const Value t237515 = ({ const Value t237513 = g_91948; ({ const Value t237514[] = {TX(215), Value(3.0)}; invoke(t237513, NM(899), SITE(154576), t237514, uint32_t(2)); }); }); ({ const Value t237516[] = {TX(937), Value(0.8)}; invoke(t237515, NM(899), SITE(154577), t237516, uint32_t(2)); }); }); ({ const Value t237518[] = {TX(758), Value(3.0)}; invoke(t237517, NM(899), SITE(154578), t237518, uint32_t(2)); }); }); ({ const Value t237520[] = {Value((num(get(P14_91947, NM(37), SITE(154579))) - 0.5)), Value(1.35)}; invoke(t237519, NM(895), SITE(154580), t237520, uint32_t(2)); }); }); ({ const Value t237522[] = {Value(1.0)}; invoke(t237521, NM(85), SITE(154581), t237522, uint32_t(1)); }); });
(void)({ const Value t237531 = ({ const Value t237529 = ({ const Value t237527 = ({ const Value t237525 = ({ const Value t237523 = h4_91949; ({ const Value t237524[] = {Value((num(t0_91951) - 0.3))}; invoke(t237523, NM(912), SITE(154582), t237524, uint32_t(1)); }); }); ({ const Value t237526[] = {Value((-1.0))}; invoke(t237525, NM(117), SITE(154583), t237526, uint32_t(1)); }); }); ({ const Value t237528[] = {TX(952), Value(3.0)}; invoke(t237527, NM(899), SITE(154584), t237528, uint32_t(2)); }); }); ({ const Value t237530[] = {TX(931), Value(4.2), made(SHAPE(97), {TX(4026), TX(154)})}; invoke(t237529, NM(899), SITE(154585), t237530, uint32_t(3)); }); }); invoke(t237531, NM(85), SITE(154586), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {({ const Value t237532[] = {g_91948, h4_91949}; call(G.long_4644, undefined, t237532, uint32_t(2)); }), listed({listed({add(t0_91951, Value(0.2)), TX(3060), TX(15041)}), listed({add(t0_91951, Value(3.2)), TX(2707), TX(15066)})}), Value(array()), Value(function(w17179, "at", 1, {h4_91949, g_91948}, 2))});
}
// wideOf 149900
Value w17301(const Call& c) { Globals& G = *now_; (void)c;     Value x_92264 = c[0]; Value text2_92265 = c[1]; 
(void)({ const Value t238451 = ({ const Value t238450[] = {Value(12.0), Value(500.0)}; call(G.F_113, undefined, t238450, uint32_t(2)); }); set(x_92264, NM(48), t238451, SITE(155426)); t238451; });
Value all6_92266 = get(({ const Value t238452 = x_92264; ({ const Value t238453[] = {text2_92265}; invoke(t238452, NM(50), SITE(155427), t238453, uint32_t(1)); }); }), NM(51), SITE(155428));
if (less(all6_92266, Value(118.0), 0)) {
return Value(128.0);
}
Value w_92267 = ({ const Value t238454 = text2_92265; ({ const Value t238455[] = {TX(335)}; invoke(t238454, NM(45), SITE(155429), t238455, uint32_t(1)); }); });
double best2_92268 = 1000000000.0;
{ double i_92269 = 1.0;
for (; ({ double t238457 = i_92269; less(Value(t238457), lengthOf(w_92267, SITE(155430)), 0); }); (i_92269 = (i_92269 + 1.0))) {
(void)(best2_92268 = ({ double t238471 = best2_92268; Jmin(t238471, ({ Value t238470 = get(({ const Value t238458 = x_92264; ({ const Value t238459[] = {({ const Value t238462 = ({ const Value t238460 = w_92267; ({ const Value t238461[] = {Value(0.0), Value(i_92269)}; invoke(t238460, NM(358), SITE(155431), t238461, uint32_t(2)); }); }); ({ const Value t238463[] = {TX(335)}; invoke(t238462, NM(42), SITE(155432), t238463, uint32_t(1)); }); })}; invoke(t238458, NM(50), SITE(155433), t238459, uint32_t(1)); }); }), NM(51), SITE(155434)); Jmax(num(t238470), num(get(({ const Value t238464 = x_92264; ({ const Value t238465[] = {({ const Value t238468 = ({ const Value t238466 = w_92267; ({ const Value t238467[] = {Value(i_92269)}; invoke(t238466, NM(358), SITE(155435), t238467, uint32_t(1)); }); }); ({ const Value t238469[] = {TX(335)}; invoke(t238468, NM(42), SITE(155436), t238469, uint32_t(1)); }); })}; invoke(t238464, NM(50), SITE(155437), t238465, uint32_t(1)); }); }), NM(51), SITE(155438)))); })); }));
} }
return Value((best2_92268 + 1.0));
}
// function 150503
Value w17400(const Call& c) { Globals& G = *now_; (void)c;     Value p3_92586 = c[0]; 
return ({ const Value t239681[] = {p3_92586, TX(15114)}; call(G.brick_3763, undefined, t239681, uint32_t(2)); });
}
// function 150529
Value w17407(const Call& c) { (void)c;     Value p2_92599 = c[0]; 
(void)({ const Value t239703 = p2_92599; ({ const Value t239704[] = {TX(15120), Value(0.0), TX(15121), Value(0.01)}; invoke(t239703, NM(285), SITE(156694), t239704, uint32_t(4)); }); });
(void)({ const Value t239705 = p2_92599; ({ const Value t239706[] = {TX(15122), Value(0.0), Value((-0.015)), Value(0.06), TX(15123)}; invoke(t239705, NM(89), SITE(156695), t239706, uint32_t(5)); }); });
return undefined;
}
// swap 150656
Value w17443(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_92659 = c[0]; Value was_92660 = c[1]; Value next3_92661 = c[2]; 
const Value t239933 = listOf(a2_92659); Value n3_92662 = element(t239933, 0.0); Value id_92663 = element(t239933, 1.0); Value x_92664 = element(t239933, 2.0); Value w_92665 = element(t239933, 3.0); Value b_92666 = ({ const Value t239934 = get(was_92660, NM(1371), SITE(156918)); ({ const Value t239935[] = {Value(function(w17444, "", 1, {id_92663}, 2))}; invoke(t239934, NM(469), SITE(156919), t239935, uint32_t(1)); }); }); Value c2_92667 = ({ const Value t239936 = get(next3_92661, NM(1371), SITE(156920)); ({ const Value t239937[] = {Value(function(w17445, "", 1, {id_92663}, 2))}; invoke(t239936, NM(469), SITE(156921), t239937, uint32_t(1)); }); });
if ((!truthy(b_92666) || !truthy(c2_92667))) {
return ({ 0.0; undefined; });
}
if (equal(n3_92662, TX(210))) {
{
Value k_92680 = ({ const Value t239944 = ({ Value t239939; t239939 = ({ const Value t239940 = get(get(next3_92661, NM(1815), SITE(156922)), NM(1818), SITE(156923)); if (t239940.none()) goto L239938; get(t239940, NM(88), SITE(156924)); }); L239938: t239939; }); truthy(t239944) ? t239944 : ({ Value t239942; t239942 = ({ const Value t239943 = get(get(was_92660, NM(1815), SITE(156925)), NM(1818), SITE(156926)); if (t239943.none()) goto L239941; get(t239943, NM(88), SITE(156927)); }); L239941: t239942; }); }); Value say5_92681 = ({ const Value t239950 = element(({ const Value t239945[] = {x_92664, add(TX(15135), k_92680)}; call(G.about_4636, undefined, t239945, uint32_t(2)); }), 0.0); truthy(t239950) ? t239950 : ({ Value t239947; t239947 = ({ const Value t239949 = ({ const Value t239948 = element(G.DOOMED_159, k_92680); if (t239948.none()) goto L239946; get(t239948, NM(1956), SITE(156928)); }); if (t239949.none()) goto L239946; element(t239949, x_92664); }); L239946: t239947; }); });
return (truthy(({ const Value t239951 = element(G.ROOM12_4685, x_92664); !truthy(t239951) ? t239951 : say5_92681; })) ? Value(function(w17446, "", 0, {x_92664, next3_92661, id_92663, say5_92681, self}, 2)) : null);
}
}
if (equal(n3_92662, TX(1121))) {
return null;
}
Value job3_92668 = (equal(({ Value t239953; t239953 = ({ const Value t239954 = get(b_92666, NM(1804), SITE(156930)); if (t239954.none()) goto L239952; get(t239954, NM(286), SITE(156931)); }); L239952: t239953; }), TX(2562)) ? get(b_92666, NM(1804), SITE(156929)) : null);
if ((!truthy(({ const Value t239955 = listed({TX(2676), TX(293), TX(18), TX(2643)}); ({ const Value t239956[] = {n3_92662}; invoke(t239955, NM(401), SITE(156932), t239956, uint32_t(1)); }); })) && !truthy(({ const bool t239957 = equal(n3_92662, TX(2686)); !t239957 ? Value(t239957) : job3_92668; })))) {
return ({ 0.0; undefined; });
}
if ((equal(n3_92662, TX(293)) && equal(w_92665, TX(2689)))) {
return null;
}
Value build7_92669 = ({ const Value t239958 = get(c2_92667, NM(564), SITE(156933)); truthy(t239958) ? t239958 : get(b_92666, NM(564), SITE(156934)); }); Value kit5_92670 = ({ const Value t239960 = build7_92669; !truthy(t239960) ? t239960 : ({ Value t239959 = G.KITS_158; element(t239959, get(build7_92669, NM(88), SITE(156935))); }); }); Value step3_92671 = (equal(n3_92662, TX(2686)) ? get(job3_92668, NM(512), SITE(156936)) : (equal(n3_92662, TX(2676)) ? ({ const Value t239964 = ({ Value t239962; t239962 = ({ const Value t239963 = get(c2_92667, NM(1804), SITE(156937)); if (t239963.none()) goto L239961; get(t239963, NM(512), SITE(156938)); }); L239961: t239962; }); truthy(t239964) ? t239964 : TX(2563); }) : (equal(n3_92662, TX(293)) ? x_92664 : (equal(n3_92662, TX(18)) ? TX(2570) : TX(203))))); bool done2_92672 = !truthy(({ Value t239966; t239966 = ({ const Value t239967 = get(c2_92667, NM(1804), SITE(156939)); if (t239967.none()) goto L239965; get(t239967, NM(37), SITE(156940)); }); L239965: t239966; })); Value who4_92673 = (equal(n3_92662, TX(293)) ? w_92665 : (equal(n3_92662, TX(18)) ? TX(2707) : TX(2701))); Value act5_92674 = (equal(step3_92671, TX(203)) ? TX(2562) : ({ Value t239969; t239969 = ({ const Value t239973 = ({ const Value t239971 = ({ const Value t239970 = kit5_92670; if (t239970.none()) goto L239968; get(t239970, NM(719), SITE(156941)); }); ({ const Value t239972[] = {Value(function(w17447, "", 1, {step3_92671}, 2))}; invoke(t239971, NM(469), SITE(156942), t239972, uint32_t(1)); }); }); if (t239973.none()) goto L239968; get(t239973, NM(1868), SITE(156943)); }); L239968: t239969; }));
if ((!truthy(act5_92674) || (equal(act5_92674, TX(2562)) && !done2_92672))) {
return null;
}
bool whole2_92675 = (equal(step3_92671, TX(203)) ? ({ Value t239974 = get(b_92666, NM(302), SITE(156944)); !equal(t239974, get(c2_92667, NM(302), SITE(156945))); }) : !!truthy(({ Value t239976; t239976 = ({ const Value t239977 = get(get(build7_92669, NM(1805), SITE(156946)), NM(1074), SITE(156947)); if (t239977.none()) goto L239975; get(t239977, NM(396), SITE(156948)); }); L239975: t239976; }))); Value room7_92676 = ({ const Value t239978 = self; ({ const Value t239979[] = {who4_92673}; invoke(t239978, NM(6), SITE(156949), t239979, uint32_t(1)); }); }); Value last3_92677 = ({ const Value t239980[] = {next3_92661}; call(G.jobShow_4279, undefined, t239980, uint32_t(1)); });
return ({ const Value t239981 = self; ({ const Value t239982[] = {next3_92661, id_92663, room7_92676, act5_92674, made(SHAPE(2444), {Value((equal(act5_92674, TX(2562)) && !whole2_92675)), (equal(step3_92671, TX(203)) ? ({ const Value t239983[] = {get(b_92666, NM(302), SITE(156950))}; call(G.engineOf_156, undefined, t239983, uint32_t(1)); }) : ({ const Value t239984[] = {get(b_92666, NM(302), SITE(156951))}; call(G.bodyOf_155, undefined, t239984, uint32_t(1)); })), (equal(step3_92671, TX(203)) ? ({ const Value t239985[] = {get(b_92666, NM(302), SITE(156952))}; call(G.bodyOf_155, undefined, t239985, uint32_t(1)); }) : get(kit5_92670, NM(1780), SITE(156953))), (equal(({ const Value t239986[] = {room7_92676}; call(G.HOST_4687, undefined, t239986, uint32_t(1)); }), who4_92673) ? null : who4_92673), Value((equal(who4_92673, TX(2705)) && !!truthy(({ Value t239988; t239988 = ({ const Value t239989 = last3_92677; if (t239989.none()) goto L239987; get(t239989, NM(3621), SITE(156954)); }); L239987: t239988; })))), Value(function(w17448, "engine", 1, {next3_92661, c2_92667, self}, 2))})}; invoke(t239981, NM(866), SITE(156955), t239982, uint32_t(5)); }); });
}
// next 151380
Value w17557(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_92940 = ({ const Value t240589 = get(self, NM(3687), SITE(157451)); invoke(t240589, NM(369), SITE(157452), nullptr, uint32_t(0)); });
if (!truthy(q2_92940)) {
return ({ const Value t240590 = self; invoke(t240590, NM(811), SITE(157453), nullptr, uint32_t(0)); });
}
({ const Value t240591 = self; const Value t240593 = get(t240591, NM(1854), SITE(157454)); const double t240594 = (num(t240593) + 1.0); set(t240591, NM(1854), Value(t240594), SITE(157455)); t240594; });
(void)({ Value t240596; t240596 = ({ const Value t240597 = get(self, NM(3282), SITE(157456)); const Value t240598 = get(t240597, NM(1331), SITE(157457)); if (t240598.none()) goto L240595; ({ const Value t240599[] = {get(q2_92940, NM(534), SITE(157458))}; call(t240598, t240597, t240599, uint32_t(1)); }); }); L240595: t240596; });
(void)({ Value t240601; t240601 = ({ const Value t240602 = get(self, NM(879), SITE(157459)); if (t240602.none()) goto L240600; ({ const Value t240603[] = {get(q2_92940, NM(534), SITE(157460)), ({ Value t240604 = get(self, NM(1344), SITE(157461)); element(t240604, get(self, NM(1854), SITE(157462))); })}; invoke(t240602, NM(567), SITE(157463), t240603, uint32_t(2)); }); }); L240600: t240601; });
if (truthy(lengthOf(get(self, NM(3687), SITE(157464)), SITE(157465)))) {
(void)({ Value t240606; t240606 = ({ const Value t240607 = get(self, NM(879), SITE(157466)); if (t240607.none()) goto L240605; ({ const Value t240608[] = {get(element(get(self, NM(3687), SITE(157467)), 0.0), NM(534), SITE(157468)), ({ Value t240609 = get(self, NM(1344), SITE(157469)); element(t240609, add(get(self, NM(1854), SITE(157470)), Value(1.0))); })}; invoke(t240607, NM(567), SITE(157471), t240608, uint32_t(2)); }); }); L240605: t240606; });
}
if (truthy(get(self, NM(879), SITE(157472)))) {
(void)({ Value t240611 = get(self, NM(879), SITE(157474)); ({ const Value t240610 = get(q2_92940, NM(534), SITE(157473)); set(t240611, NM(534), t240610, SITE(157475)); t240610; }); });
}
(void)({ const Value t240613 = ({ const Value t240612[] = {q2_92940}; call(G.dateOf_4744, undefined, t240612, uint32_t(1)); }); set(self, NM(916), t240613, SITE(157476)); t240613; });
(void)({ const double t240614 = 0.0; set(get(self, NM(623), SITE(157477)), NM(834), Value(t240614), SITE(157478)); t240614; });
(void)({ const Value t240615 = get(self, NM(623), SITE(157479)); ({ const Value t240616[] = {({ Obj* t240617 = object(2); t240617->put(NM(3177), ({ const Value t240618 = self; ({ const Value t240619[] = {q2_92940}; invoke(t240618, NM(907), SITE(157480), t240619, uint32_t(1)); }); })); copyInto(t240617, q2_92940); Value{t240617}; }), made(SHAPE(2459), {Value(function(w17558, "done", 0, {self}, 2)), Value(function(w17559, "engine", 1, {q2_92940, self}, 2))})}; invoke(t240615, NM(1012), SITE(157481), t240616, uint32_t(2)); }); });
return undefined;
}
// who3 151474
Value w17573(const Call& c) { Globals& G = *now_; (void)c;     Value p_92971 = c[0]; Value m3_92972 = c[1]; Value look7_92973 = c[2]; Value T4_92974 = c[3]; 
return ({ const Value t240697[] = {p_92971, get(m3_92972, NM(0), SITE(157549)), ({ const Value t240698 = get(m3_92972, NM(33), SITE(157550)); truthy(t240698) ? t240698 : Value(0.0); }), Value(function(w17574, "", 2, {look7_92973, m3_92972, T4_92974}, 2))}; call(G.px2_4761, undefined, t240697, uint32_t(4)); });
}
// hand5 152840
Value f17729(double u_93736, double l_93737, double w_93738, Value c2_93739, double b_93740, Value p2_93728) { Globals& G = *now_; if (missing(b_93740)) b_93740 = 0.0; 
return ({ const Value t242743 = p2_93728; ({ const Value t242744[] = {listed({listed({Value(((-std::sin((u_93736 * num(G.TAU79_4805)))) * b_93740)), Value(((-std::cos((u_93736 * num(G.TAU79_4805)))) * b_93740))}), listed({Value((std::sin((u_93736 * num(G.TAU79_4805))) * l_93737)), Value((std::cos((u_93736 * num(G.TAU79_4805))) * l_93737))})}), c2_93739, Value(w_93738)}; invoke(t242743, NM(330), SITE(159086), t242744, uint32_t(3)); }); });
}
// note 152982
Value w17750(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_93839 = c[0]; Value top2_93840 = c[1]; 
(void)({ const Value t242991 = p_93839; ({ const Value t242992[] = {Value((-0.078)), Value((-0.033)), Value(0.156), Value(0.066), (truthy(top2_93840) ? TX(15488) : TX(15489)), Value(1.0), Value(0.001), Value(0.0008)}; invoke(t242991, NM(313), SITE(159256), t242992, uint32_t(8)); }); });
if (!truthy(top2_93840)) {
return undefined;
}
(void)({ const Value t242993 = p_93839; ({ const Value t242994[] = {Value((-0.072)), Value((-0.028)), Value(0.144), Value(0.056), Value(0.0), TX(15490), Value(0.002), Value(0.0012)}; invoke(t242993, NM(313), SITE(159257), t242994, uint32_t(8)); }); });
(void)({ const Value t242995 = p_93839; ({ const Value t242996[] = {Value(0.0), Value(0.0), Value(0.021), Value(0.023), TX(15491), TX(15492), Value(0.0012)}; invoke(t242995, NM(284), SITE(159258), t242996, uint32_t(7)); }); });
(void)({ const Value t242997 = p_93839; ({ const Value t242998[] = {Value(0.0), Value(0.003), Value(0.009), TX(15493), Value(0.0)}; invoke(t242997, NM(133), SITE(159259), t242998, uint32_t(5)); }); });
(void)({ const Value t242999 = p_93839; ({ const Value t243000[] = {Value(0.0), Value((-0.013)), Value(0.013), Value(0.007), TX(15493), Value(0.0)}; invoke(t242999, NM(284), SITE(159260), t243000, uint32_t(6)); }); });
(void)({ const Value t243001 = p_93839; ({ const Value t243002[] = {TX(4774), Value((-0.05)), Value((-0.008)), Value(0.026), TX(15494)}; invoke(t243001, NM(89), SITE(159261), t243002, uint32_t(5)); }); });
(void)({ const Value t243003 = p_93839; ({ const Value t243004[] = {TX(4774), Value(0.05), Value((-0.008)), Value(0.026), TX(15494)}; invoke(t243003, NM(89), SITE(159262), t243004, uint32_t(5)); }); });
return undefined;
}
// function 153127
Value w17792(const Call& c) { (void)c;   const Value keep4_93969 = c.fn->held_()[0];  Value q2_93978 = c[0]; 
return ({ const Value t243205 = keep4_93969; ({ const Value t243206[] = {q2_93978}; invoke(t243205, NM(10), SITE(159346), t243206, uint32_t(1)); }); });
}
// reach 153333
Value w17811(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94037 = c[0]; Value a2_94038 = c[1]; 
const Value t243372 = listOf(({ const Value t243371 = ({ Value t243370 = G.SLEEVE_4847; element(t243370, get(a2_94038, NM(886), SITE(159503))); }); truthy(t243371) ? t243371 : G.YOU_4848; })); Value cloth4_94039 = element(t243372, 0.0); Value cuff2_94040 = element(t243372, 1.0); Value skin2_94041 = (equal(get(a2_94038, NM(886), SITE(159504)), TX(3283)) ? TX(15532) : TX(3853)); bool oil3_94042 = equal(cloth4_94039, TX(15521));
if (equal(get(a2_94038, NM(98), SITE(159505)), TX(228))) {
(void)({ const Value t243373 = self; ({ const Value t243374[] = {p_94037, Value((num(get(a2_94038, NM(0), SITE(159506))) - 0.03)), Value((num(get(a2_94038, NM(33), SITE(159507))) - 0.018)), Value(0.0), Value(1.0)}; invoke(t243373, NM(137), SITE(159508), t243374, uint32_t(5)); }); });
}
if (equal(get(a2_94038, NM(98), SITE(159509)), TX(2109))) {
(void)({ const Value t243375 = self; ({ const Value t243376[] = {p_94037, Value((num(get(a2_94038, NM(0), SITE(159510))) - 0.03)), Value((num(get(a2_94038, NM(33), SITE(159511))) - 0.06))}; invoke(t243375, NM(918), SITE(159512), t243376, uint32_t(3)); }); });
}
if (equal(get(a2_94038, NM(98), SITE(159513)), TX(4335))) {
{
(void)({ const Value t243377 = p_94037; ({ const Value t243378[] = {Value((num(get(a2_94038, NM(0), SITE(159514))) - 0.004)), Value((num(get(a2_94038, NM(33), SITE(159515))) - 0.008)), Value(0.0125), TX(3993)}; invoke(t243377, NM(133), SITE(159516), t243378, uint32_t(4)); }); });
(void)({ const Value t243379 = p_94037; ({ const Value t243380[] = {Value((num(get(a2_94038, NM(0), SITE(159517))) - 0.004)), Value((num(get(a2_94038, NM(33), SITE(159518))) - 0.008)), Value(0.0085), Value(0.0), TX(15533), Value(0.0014)}; invoke(t243379, NM(133), SITE(159519), t243380, uint32_t(6)); }); });
}
}
(void)({ const Value t243381 = p_94037; ({ const Value t243382[] = {get(a2_94038, NM(0), SITE(159520)), get(a2_94038, NM(33), SITE(159521)), Value(function(w17812, "", 1, {skin2_94041, Value(oil3_94042), cloth4_94039, cuff2_94040, a2_94038}, 2)), Value(0.3)}; invoke(t243381, NM(546), SITE(159522), t243382, uint32_t(4)); }); });
return undefined;
}
// function 153519
Value w17839(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e2_94143 = c[0]; 
return Value(({ Value t243714 = element(e2_94143, 0.0); less(t243714, get(self, NM(89), SITE(159748)), 2); }));
}
// function 153735
Value w17865(const Call& c) { Globals& G = *now_; (void)c;   const Value b_94222 = c.fn->held_()[0];  Value p_94228 = c[0]; 
return ({ const Value t243998 = get(G.PLACES7_4801, NM(2717), SITE(159936)); ({ const Value t243999[] = {p_94228, b_94222}; invoke(t243998, NM(808), SITE(159937), t243999, uint32_t(2)); }); });
}
// function 154083
Value w17914(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94503 = c[0]; 
(void)({ const Value t244517 = p2_94503; ({ const Value t244518[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.12), TX(14556), G.INK21_4878, Value(0.02)}; invoke(t244517, NM(313), SITE(160219), t244518, uint32_t(7)); }); });
(void)({ const Value t244519 = p2_94503; ({ const Value t244520[] = {listed({listed({Value((-0.22)), Value(0.12)}), listed({Value(0.22), Value(0.12)}), listed({Value(0.16), Value(0.3)}), listed({Value((-0.2)), Value(0.3)})}), TX(15663)}; invoke(t244519, NM(702), SITE(160220), t244520, uint32_t(2)); }); });
{ double i_94504 = 0.0;
for (; (i_94504 < 12.0); (i_94504 = (i_94504 + 1.0))) {
(void)({ const Value t244522 = p2_94503; ({ const Value t244523[] = {Value(((-0.15) + (Jmod(i_94504, 4.0) * 0.075))), Value((0.14 + (double(i32((i_94504 / 4.0)) | i32(0.0)) * 0.045))), Value(0.05), Value(0.03), ((i_94504 > 7.0) ? TX(15217) : TX(2404)), Value(0.0)}; invoke(t244522, NM(313), SITE(160221), t244523, uint32_t(6)); }); });
} }
(void)({ const Value t244524 = p2_94503; ({ const Value t244525[] = {Value((-0.1)), Value(0.3), Value(0.2), Value(0.12), TX(13102), G.INK21_4878, Value(0.01)}; invoke(t244524, NM(313), SITE(160222), t244525, uint32_t(7)); }); });
(void)({ const Value t244526 = p2_94503; ({ const Value t244527[] = {TX(15664), Value(0.07), Value(0.325), Value(0.07), TX(15665), TX(32), Value(600.0)}; invoke(t244526, NM(89), SITE(160223), t244527, uint32_t(7)); }); });
return undefined;
}
// function 154586
Value w17989(const Call& c) { (void)c;   const Value c2_94726 = c.fn->held_()[0];  Value x_94729 = c[0]; Value k_94730 = c[1]; 
return ({ const Value t245131 = x_94729; ({ const Value t245132[] = {c2_94726, Value(((-num(get(c2_94726, NM(51), SITE(160488)))) / 2.0)), Value(({ double t245133 = (-num(get(c2_94726, NM(481), SITE(160489)))); (t245133 + (0.06 * num(k_94730))); }))}; invoke(t245131, NM(329), SITE(160490), t245132, uint32_t(3)); }); });
}
// live 155011
Value w18063(const Call& c) { Globals& G = *now_; (void)c;     Value p_94913 = c[0]; Value t_94914 = c[1]; 
for (Walk t245681(listed({listed({Value(1.2), Value(1.0)}), listed({Value(4.2), Value((-1.0))})})); t245681.next();) { const Value t245682 = listOf(t245681.now()); Value a2_94917 = element(t245682, 0.0); Value d_94918 = element(t245682, 1.0);
{
(void)({ const Value t245683 = p_94913; ({ const Value t245684[] = {Value(((num(a2_94917) - (num(d_94918) * 0.2)) - 0.02)), Value(0.36), Value(0.04), Value(0.72), TX(15835)}; invoke(t245683, NM(313), SITE(160668), t245684, uint32_t(5)); }); });
(void)({ const Value t245685 = p_94913; ({ const Value t245686[] = {Value(({ double t245687 = (num(a2_94917) - (num(d_94918) * 0.2)); Jmin(t245687, num(add(a2_94917, Value((num(d_94918) * 0.2))))); })), Value(0.42), Value(0.4), Value(0.05), TX(15666)}; invoke(t245685, NM(313), SITE(160669), t245686, uint32_t(5)); }); });
}
}
(void)({ const Value t245688[] = {p_94913, Value(1.2), TX(2701), made(SHAPE(2494), {t_94914, TX(1020), TX(638), TX(2505)})}; call(G.man2_4888, undefined, t245688, uint32_t(4)); });
Value u_94915 = (less(t_94914, Value(4.4), 0) ? ({ const Value t245689[] = {t_94914, Value(2.2), Value(4.3)}; call(G.st3_4835, undefined, t245689, uint32_t(3)); }) : Value((1.0 - num(({ const Value t245690[] = {t_94914, Value(5.2), Value(6.7)}; call(G.st3_4835, undefined, t245690, uint32_t(3)); }))))); Value X_94916 = ({ const Value t245691[] = {Value(3.36), Value(2.35), u_94915}; call(G.mix37_4880, undefined, t245691, uint32_t(3)); });
(void)({ const Value t245692[] = {p_94913, Value(4.2), TX(2615), ({ Obj* t245693 = object(4); t245693->put(NM(89), t_94914); t245693->put(NM(121), Value((-1.0))); t245693->put(NM(94), TX(1021)); copyInto(t245693, ((less(t_94914, Value(1.8), 1) && less(t_94914, Value(7.0), 0)) ? made(SHAPE(793), {made(SHAPE(1111), {Value(0.47), Value((0.12 + (0.3 * num(u_94915)))), listed({Value(({ double t245695 = ((4.2 - num(X_94916)) - 0.16); (t245695 - (0.52 * num(({ const Value t245694[] = {Value((0.12 + (0.3 * num(u_94915))))}; call(G.sin9_4883, undefined, t245694, uint32_t(1)); })))); })), Value(((0.84 - 0.47) - (0.52 * num(({ const Value t245696[] = {Value((0.12 + (0.3 * num(u_94915))))}; call(G.cos8_4884, undefined, t245696, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.3))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value(0.12)})}) : (less(t_94914, Value(7.0), 3) ? made(SHAPE(793), {made(SHAPE(1111), {Value(0.47), Value((-0.05)), listed({Value(0.32), Value((-0.18))}), listed({Value(0.28), Value((-0.22))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value((-0.06))})}) : Value(0.0)))); Value{t245693}; })}; call(G.man2_4888, undefined, t245692, uint32_t(4)); });
(void)({ const Value t245697 = p_94913; ({ const Value t245698[] = {Value(1.75), Value(0.7), Value(2.0), Value(0.05), TX(4325), G.INK21_4878, Value(0.01)}; invoke(t245697, NM(313), SITE(160670), t245698, uint32_t(7)); }); });
for (Walk t245699(listed({Value(1.85), Value(3.6)})); t245699.next();) { Value a2_94919 = t245699.now();
(void)({ const Value t245700 = p_94913; ({ const Value t245701[] = {a2_94919, Value(0.3), Value(0.06), Value(0.4), TX(15666)}; invoke(t245700, NM(313), SITE(160671), t245701, uint32_t(5)); }); });
}
(void)({ const Value t245702 = p_94913; ({ const Value t245703[] = {Value(2.05), Value(0.75), Value(function(w18064, "", 1, {}, 2))}; invoke(t245702, NM(546), SITE(160672), t245703, uint32_t(3)); }); });
(void)({ const Value t245704 = p_94913; ({ const Value t245705[] = {Value(2.62), Value(0.75), Value(function(w18065, "", 1, {}, 2))}; invoke(t245704, NM(546), SITE(160673), t245705, uint32_t(3)); }); });
(void)({ const Value t245706 = p_94913; ({ const Value t245707[] = {Value(3.55), Value(0.75), Value(function(w18066, "", 1, {}, 2))}; invoke(t245706, NM(546), SITE(160674), t245707, uint32_t(3)); }); });
(void)({ const Value t245708 = p_94913; ({ const Value t245709[] = {X_94916, Value(0.75), Value(function(w18067, "", 1, {t_94914}, 2))}; invoke(t245708, NM(546), SITE(160675), t245709, uint32_t(3)); }); });
if (less(t_94914, Value(6.75), 1)) {
(void)({ const Value t245710 = p_94913; ({ const Value t245711[] = {Value(3.2), Value(0.75), Value(function(w18068, "", 1, {}, 2))}; invoke(t245710, NM(546), SITE(160676), t245711, uint32_t(3)); }); });
}
return undefined;
}
// function 155648
Value w18171(const Call& c) { (void)c;   const Value c2_95131 = c.fn->held_()[0];  Value x_95137 = c[0]; 
return Value(({ Value t246529 = get(x_95137, NM(1), SITE(161366)); equal(t246529, get(c2_95131, NM(527), SITE(161367))); }));
}
// event 155821
Value w18224(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_95251 = c[0]; 
Value s2_95252 = get(self, NM(283), SITE(161855)); Value cars6_95253 = get(v_95251, NM(1847), SITE(161856)); Value out7_95254 = listed({({ const Value t246951 = self; invoke(t246951, NM(1941), SITE(161857), nullptr, uint32_t(0)); }), glue({TX(15999), ({ const Value t246952[] = {get(v_95251, NM(60), SITE(161858))}; call(G.h3_4923, undefined, t246952, uint32_t(1)); }), TX(4446)})}); Value can5_95255 = ({ const Value t246955 = ({ const Value t246953 = cars6_95253; ({ const Value t246954[] = {Value(function(w18225, "", 1, {}, 2))}; invoke(t246953, NM(588), SITE(161859), t246954, uint32_t(1)); }); }); ({ const Value t246956[] = {Value(function(w18226, "", 1, {}, 2))}; invoke(t246955, NM(8), SITE(161860), t246956, uint32_t(1)); }); });
Box* main_95256 = box(null);
for (Walk t246957(cars6_95253); t246957.next();) { Value g_95259 = t246957.now();
{
Value enter2_95260 = ({ const Value t246958 = get(g_95259, NM(1843), SITE(161861)); ({ const Value t246959[] = {Value(function(w18227, "", 1, {}, 2))}; invoke(t246958, NM(469), SITE(161862), t246959, uint32_t(1)); }); }); Value rest5_95261 = ({ const Value t246960 = get(g_95259, NM(1843), SITE(161863)); ({ const Value t246961[] = {Value(function(w18228, "", 1, {enter2_95260}, 2))}; invoke(t246960, NM(4), SITE(161864), t246961, uint32_t(1)); }); });
if (truthy(({ const Value t246963 = ({ const Value t246962 = enter2_95260; !truthy(t246962) ? t246962 : Value(!truthy(main_95256->v)); }); !truthy(t246963) ? t246963 : Value(!truthy(get(enter2_95260, NM(829), SITE(161865)))); }))) {
{
(void)(main_95256->v = enter2_95260);
}
}
if (truthy(({ const bool t246969 = (!truthy(can5_95255) && !truthy(main_95256->v)); !t246969 ? Value(t246969) : ({ const Value t246964 = regex(TX(3367), ""); ({ const Value t246965[] = {({ Value t246967; t246967 = ({ const Value t246968 = enter2_95260; if (t246968.none()) goto L246966; get(t246968, NM(829), SITE(161866)); }); L246966: t246967; })}; invoke(t246964, NM(357), SITE(161867), t246965, uint32_t(1)); }); }); }))) {
(void)(main_95256->v = ({ const Value t246972 = ({ const Value t246970 = get(g_95259, NM(1843), SITE(161868)); ({ const Value t246971[] = {Value(function(w18229, "", 1, {}, 2))}; invoke(t246970, NM(469), SITE(161869), t246971, uint32_t(1)); }); }); truthy(t246972) ? t246972 : null; }));
}
(void)({ const Value t246973 = out7_95254; ({ const Value t246974[] = {glue({TX(15968), (!looseEqual(get(g_95259, NM(302), SITE(161870)), null) ? glue({TX(16007), ({ const Value t246975[] = {g_95259}; call(G.pic_4916, undefined, t246975, uint32_t(1)); }), TX(4392)}) : TX(26)), (truthy(get(g_95259, NM(1829), SITE(161872))) ? glue({TX(16008), ({ const Value t246976[] = {get(g_95259, NM(1829), SITE(161871))}; call(G.h3_4923, undefined, t246976, uint32_t(1)); }), TX(15957)}) : TX(26)), (truthy(get(g_95259, NM(60), SITE(161874))) ? glue({TX(14539), ({ const Value t246977[] = {get(g_95259, NM(60), SITE(161873))}; call(G.h3_4923, undefined, t246977, uint32_t(1)); }), TX(4446)}) : TX(26)), (truthy(({ const Value t246980 = enter2_95260; !truthy(t246980) ? t246980 : Value(!equal(enter2_95260, main_95256->v)); })) ? ({ const Value t246978 = self; ({ const Value t246979[] = {enter2_95260}; invoke(t246978, NM(1353), SITE(161875), t246979, uint32_t(1)); }); }) : TX(26)), ({ const Value t246985 = ({ const Value t246983 = ({ const Value t246981 = rest5_95261; ({ const Value t246982[] = {Value(function(w18230, "", 1, {Value(reinterpret_cast<uint64_t>(main_95256), 0)}, 2))}; invoke(t246981, NM(4), SITE(161876), t246982, uint32_t(1)); }); }); ({ const Value t246984[] = {Value(function(w18231, "", 1, {self}, 2))}; invoke(t246983, NM(41), SITE(161877), t246984, uint32_t(1)); }); }); ({ const Value t246986[] = {TX(26)}; invoke(t246985, NM(42), SITE(161878), t246986, uint32_t(1)); }); }), TX(4392)})}; invoke(t246973, NM(5), SITE(161879), t246974, uint32_t(1)); }); });
}
}
return made(SHAPE(2546), {get(v_95251, NM(1829), SITE(161880)), get(v_95251, NM(1640), SITE(161881)), listed({TX(2713)}), ({ const Value t246987 = out7_95254; ({ const Value t246988[] = {TX(26)}; invoke(t246987, NM(42), SITE(161882), t246988, uint32_t(1)); }); }), (truthy(main_95256->v) ? ({ const Value t246989 = self; ({ const Value t246990[] = {main_95256->v, get(main_95256->v, NM(592), SITE(161883))}; invoke(t246989, NM(1852), SITE(161884), t246990, uint32_t(2)); }); }) : glue({TX(16009)}))});
}
// gained 155901
Value w18262(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_95345 = c[0]; 
Value p_95346 = get(get(self, NM(283), SITE(162075)), NM(1900), SITE(162076)); Value m3_95347 = ({ const Value t247196 = get(p_95346, NM(1914), SITE(162077)); truthy(t247196) ? t247196 : Value(array()); });
if (!truthy(lengthOf(m3_95347, SITE(162078)))) {
return listed({TX(26), get(v_95345, NM(1846), SITE(162079))});
}
bool all6_95348 = ({ Value t247198 = lengthOf(({ const Value t247197[] = {m3_95347}; call(G.slipsOf_4850, undefined, t247197, uint32_t(1)); }), SITE(162080)); equal(t247198, lengthOf(m3_95347, SITE(162081))); }); Value own8_95349 = ({ const Value t247199[] = {({ const Value t247200 = m3_95347; ({ const Value t247201[] = {Value(function(w18263, "", 1, {}, 2))}; invoke(t247200, NM(41), SITE(162082), t247201, uint32_t(1)); }); })}; construct(global(NM(161), SITE(162083)), t247199, uint32_t(1)); });
return listed({({ const Value t247202 = self; ({ const Value t247203[] = {glue({TX(16083), get(get(self, NM(283), SITE(162084)), NM(510), SITE(162085)), TX(335), get(get(self, NM(283), SITE(162086)), NM(1789), SITE(162087)), TX(335), get(get(self, NM(283), SITE(162088)), NM(296), SITE(162089)), TX(335), get(p_95346, NM(18), SITE(162090)), TX(335), lengthOf(get(get(self, NM(283), SITE(162091)), NM(1901), SITE(162092)), SITE(162093))}), m3_95347}; invoke(t247202, NM(845), SITE(162094), t247203, uint32_t(2)); }); }), (all6_95348 ? ({ const Value t247204 = get(v_95345, NM(1846), SITE(162095)); ({ const Value t247205[] = {Value(function(w18264, "", 1, {own8_95349}, 2))}; invoke(t247204, NM(4), SITE(162096), t247205, uint32_t(1)); }); }) : get(v_95345, NM(1846), SITE(162097)))});
}
// function 156567
Value w18342(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t247823 = G.strip3_4950; invoke(t247823, NM(900), SITE(162688), nullptr, uint32_t(0)); }))) {
{
(void)({ const Value t247824 = G.strip3_4950; invoke(t247824, NM(1511), SITE(162689), nullptr, uint32_t(0)); });
if (truthy(get(G.S36_4958, NM(100), SITE(162690)))) {
(void)({ const Value t247826 = get(G.S36_4958, NM(100), SITE(162693)); Value t247825 = get(t247826, NM(831), SITE(162691)); if (truthy(t247825)) { t247825 = Value(1.0); set(t247826, NM(831), t247825, SITE(162692)); } t247825; });
}
}
}
return undefined;
}
// togLights 156775
Value w18372(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(call(G.noLamps_5022, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
(void)({ Value t247937 = G.lamps2_5021; ({ const bool t247936 = !truthy(get(G.lamps2_5021, NM(565), SITE(162793))); set(t247937, NM(2169), Value(t247936), SITE(162794)); t247936; }); });
(void)({ Value t247939 = G.lamps2_5021; ({ const double t247938 = num(get(G.lamps2_5021, NM(2169), SITE(162795))); set(t247939, NM(565), Value(t247938), SITE(162796)); t247938; }); });
(void)({ Value t247942 = G.lamps2_5021; ({ const bool t247941 = ({ Value t247940 = get(G.lamps2_5021, NM(2169), SITE(162797)); equal(t247940, get(G.lamps2_5021, NM(79), SITE(162798))); }); set(t247942, NM(1345), Value(t247941), SITE(162799)); t247941; }); });
(void)({ const Value t247943[] = {Value(15.0)}; call(G.buzz_4986, undefined, t247943, uint32_t(1)); });
(void)({ const Value t247944[] = {(truthy(get(G.lamps2_5021, NM(2169), SITE(162800))) ? TX(16219) : TX(16220)), TX(26), Value(1200.0)}; call(G.say3_6148, undefined, t247944, uint32_t(3)); });
return undefined;
}
// function 156948
Value w18410(const Call& c) { (void)c;   Box* x02_95516 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y02_95517 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* t0_95518 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value e_95519 = c[0]; 
(void)(x02_95516->v = get(e_95519, NM(2390), SITE(162921)));
(void)(y02_95517->v = get(e_95519, NM(2218), SITE(162922)));
(void)(t0_95518->v = ({ const Value t248063 = global(NM(1006), SITE(162923)); invoke(t248063, NM(916), SITE(162924), nullptr, uint32_t(0)); }));
return undefined;
}
// showEar 156979
Value w18418(const Call& c) { Globals& G = *now_; (void)c;     Value t248095 = c[0]; if (t248095.undef()) t248095 = ({ Value t248097 = ({ const Value t248096[] = {Value(1.0)}; call(G.ears3_5055, undefined, t248096, uint32_t(1)); }); element(t248097, get(G.S36_4958, NM(239), SITE(162953))); }); Value s2_95525 = t248095; Value t248098 = c[1]; if (t248098.undef()) t248098 = TX(16228); Value what_95526 = t248098; 
Value e_95527 = ({ const Value t248099[] = {TX(16229)}; call(G.__4931, undefined, t248099, uint32_t(1)); });
(void)({ const Value t248100[] = {Value(function(w18419, "", 0, {e_95527}, 2))}; call(global(NM(2271), SITE(162954)), undefined, t248100, uint32_t(1)); });
(void)({ const Value t248101 = s2_95525; set(e_95527, NM(2172), t248101, SITE(162955)); t248101; });
(void)({ const Value t248102 = e_95527; ({ const Value t248103[] = {TX(4430), glue({what_95526, TX(2585), s2_95525})}; invoke(t248102, NM(2217), SITE(162956), t248103, uint32_t(2)); }); });
(void)({ const Value t248104 = get(e_95527, NM(43), SITE(162957)); ({ const Value t248105[] = {TX(2934)}; invoke(t248104, NM(573), SITE(162958), t248105, uint32_t(1)); }); });
(void)({ const Value t248106[] = {G.earT_5056}; call(global(NM(1227), SITE(162959)), undefined, t248106, uint32_t(1)); });
(void)(G.earT_5056 = ({ const Value t248107[] = {Value(function(w18420, "", 0, {e_95527}, 2)), Value(1300.0)}; call(global(NM(1008), SITE(162960)), undefined, t248107, uint32_t(2)); }));
return undefined;
}
// sideWant 157155
Value w18437(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(get(G.S36_4958, NM(2213), SITE(163058))) ? get(get(G.S36_4958, NM(1012), SITE(163048)), NM(301), SITE(163049)) : ({ const Value t248187 = ({ const Value t248185 = ({ const Value t248184 = get(get(G.S36_4958, NM(1012), SITE(163050)), NM(301), SITE(163051)); truthy(t248184) ? t248184 : G.SIDE_STD_145; }); ({ const Value t248186[] = {Value(function(w18438, "", 1, {}, 2))}; invoke(t248185, NM(4), SITE(163052), t248186, uint32_t(1)); }); }); ({ const Value t248188[] = {Value(0.0), Value((((equal(get(G.S36_4958, NM(433), SITE(163053)), TX(1928)) && !truthy(get(G.flat8_5073, NM(2223), SITE(163054)))) && !truthy(({ const Value t248189 = get(G.body2_4932, NM(43), SITE(163055)); ({ const Value t248190[] = {TX(4360)}; invoke(t248189, NM(2207), SITE(163056), t248190, uint32_t(1)); }); }))) ? 4.0 : 8.0))}; invoke(t248187, NM(358), SITE(163057), t248188, uint32_t(2)); }); }));
}
// sky 157238
Value w18472(const Call& c) { Globals& G = *now_; (void)c;      
Value q2_95595 = get(G.tour_5121, NM(328), SITE(163254)); bool own8_95596 = ({ Value t248372 = get(q2_95595, NM(525), SITE(163255)); equal(t248372, Value(G.MINE_1286)); });
return glue({(truthy(({ Value t248374; t248374 = get(({ const Value t248375 = get(G.tour_5121, NM(308), SITE(163256)); if (t248375.none()) goto L248373; get(t248375, NM(287), SITE(163257)); }), NM(1316), SITE(163258)); L248373: t248374; })) ? TX(16358) : TX(26)), ({ const Value t248376[] = {TX(16328), TX(16329), G.HOURS2_4085, get(q2_95595, NM(292), SITE(163259)), TX(16359)}; call(G.ask_5090, undefined, t248376, uint32_t(5)); }), (looseEqual(get(G.tour_5121, NM(292), SITE(163262)), null) ? TX(26) : ({ const Value t248377[] = {TX(16360), TX(16361), Value(num(({ const Value t248378 = Value(Jmod(num(get(G.tour_5121, NM(292), SITE(163260))), 24.0)); ({ const Value t248379[] = {Value(1.0)}; invoke(t248378, NM(81), SITE(163261), t248379, uint32_t(1)); }); }))), Value(23.9)}; call(G.slide2_5093, undefined, t248377, uint32_t(4)); })), ({ const Value t248380[] = {TX(16362), TX(16363), G.PACES_4086, get(q2_95595, NM(595), SITE(163263))}; call(G.ask_5090, undefined, t248380, uint32_t(4)); }), ({ const Value t248381[] = {TX(16330), TX(16331), G.SKIES2_4087, get(q2_95595, NM(525), SITE(163264)), ({ const Value t248385 = ({ Value t248383; t248383 = ({ const Value t248384 = get(G.tour_5121, NM(2107), SITE(163265)); if (t248384.none()) goto L248382; get(t248384, NM(92), SITE(163266)); }); L248382: t248383; }); truthy(t248385) ? t248385 : TX(26); })}; call(G.ask_5090, undefined, t248381, uint32_t(5)); }), TX(16333), (own8_95596 ? glue({({ const Value t248386[] = {TX(16364), TX(16365), get(q2_95595, NM(825), SITE(163267)), Value(1.0)}; call(G.slide2_5093, undefined, t248386, uint32_t(4)); }), ({ const Value t248387[] = {TX(16366), TX(16367), get(q2_95595, NM(293), SITE(163268)), Value(1.0), TX(16368)}; call(G.slide2_5093, undefined, t248387, uint32_t(5)); }), ({ const Value t248388[] = {TX(16369), TX(16370), get(q2_95595, NM(1162), SITE(163269)), Value(1.0)}; call(G.slide2_5093, undefined, t248388, uint32_t(4)); }), ({ const Value t248389[] = {TX(16371), TX(16271), get(q2_95595, NM(398), SITE(163270)), Value(1.0)}; call(G.slide2_5093, undefined, t248389, uint32_t(4)); }), ({ const Value t248390[] = {TX(16372), TX(16373), get(q2_95595, NM(1195), SITE(163271)), Value(1.0)}; call(G.slide2_5093, undefined, t248390, uint32_t(4)); })}) : TX(16374)), TX(16333), ({ const Value t248391[] = {TX(16375), TX(16376), ({ const Value t248392 = G.KINDS__1288; ({ const Value t248393[] = {Value(function(w18473, "", 1, {}, 2))}; invoke(t248392, NM(41), SITE(163272), t248393, uint32_t(1)); }); }), get(q2_95595, NM(432), SITE(163273)), TX(16377)}; call(G.ask_5090, undefined, t248391, uint32_t(5)); }), ({ const Value t248394[] = {TX(16378), TX(16379), G.SEASONS_4088, get(q2_95595, NM(1317), SITE(163274)), TX(16380)}; call(G.ask_5090, undefined, t248394, uint32_t(5)); })});
}
// road 157329
Value w18511(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248607 = ({ const Value t248605 = global(NM(2), SITE(163457)); ({ const Value t248606[] = {G.TOUR_4081}; invoke(t248605, NM(557), SITE(163458), t248606, uint32_t(1)); }); }); ({ const Value t248608[] = {Value(function(w18512, "", 1, {}, 2))}; invoke(t248607, NM(426), SITE(163459), t248608, uint32_t(1)); }); });
}
// function 157329
Value w18514(const Call& c) { Globals& G = *now_; (void)c;     Value k_95650 = c[0]; 
return Value(({ Value t248615 = element(get(G.tour_5121, NM(328), SITE(163463)), k_95650); equal(t248615, element(G.TOUR_4081, k_95650)); }));
}
// changed 157749
Value w18568(const Call& c) { (void)c;      
(void)f5365(Value(false));
return undefined;
}
// function 157860
Value w18603(const Call& c) { (void)c;     Value e_95725 = c[0]; 
return ({ const Value t249065 = get(e_95725, NM(3796), SITE(163863)); !truthy(t249065) ? t249065 : lengthOf(({ const Value t249064 = e_95725; invoke(t249064, NM(3797), SITE(163864), nullptr, uint32_t(0)); }), SITE(163865)); });
}
void endOf11() {}
extern const Place PLACES11[] = {{(const void*)f20, "draw.js:68 cell3"},
{(const void*)f32, "form.js:58 onto"},
{(const void*)w103, "figure.js:196 skis"},
{(const void*)w119, "figure.js:197 jack"},
{(const void*)f167, "townfolk.js:23 apart"},
{(const void*)f184, "townfolk.js:62 poly2"},
{(const void*)f209, "shadows.js:44 carLies"},
{(const void*)w255, "germanykit.js:33 smoke"},
{(const void*)f316, "germanydom.js:22 cathedral"},
{(const void*)f335, "alpsview.js:27 X"},
{(const void*)f358, "germanyland.js:80 X"}, {(const void*)w358, "germanyland.js:80 X"},
{(const void*)w368, "germanyland.js:115 function"},
{(const void*)f456, "road.js:32 next3"},
{(const void*)f491, "road.js:172 end0"},
{(const void*)f513, "road.js:197 inside9"},
{(const void*)f530, "road.js:223 q2"},
{(const void*)f548, "roadfine.js:66 lower2"},
{(const void*)f592, "massif.js:26 belt2"},
{(const void*)f599, "fauna.js:126 kin"},
{(const void*)w724, "stationroom.js:89 function"},
{(const void*)w755, "roadstop.js:37 function"},
{(const void*)w765, "roadstop.js:53 function"},
{(const void*)g929, "stationlocal.js:110 function"}, {(const void*)w929, "stationlocal.js:110 function"},
{(const void*)g954, "stationlocal.js:123 function"}, {(const void*)w954, "stationlocal.js:123 function"},
{(const void*)w1012, "stationlocal.js:159 function"},
{(const void*)g1013, "stationlocal.js:159 function"}, {(const void*)w1013, "stationlocal.js:159 function"},
{(const void*)g1113, "stationwild.js:49 function"}, {(const void*)w1113, "stationwild.js:49 function"},
{(const void*)w1385, "stationmoon.js:33 function"},
{(const void*)w1415, "stationway.js:57 function"},
{(const void*)f1454, "carlines.js:75 lean"},
{(const void*)w1508, "carart.js:1188 function"},
{(const void*)f1512, "carart.js:1193 cut3"},
{(const void*)f1753, "roadpaint.js:83 grass2"}, {(const void*)w1753, "roadpaint.js:83 grass2"},
{(const void*)f1766, "roadpaint.js:97 one7"},
{(const void*)f1809, "clouds.js:212 h4"},
{(const void*)f1816, "clouds.js:248 h4"},
{(const void*)f1887, "roadview.js:208 top2"},
{(const void*)w1961, "roadview.js:405 function"},
{(const void*)f2028, "roadview.js:555 flush2"},
{(const void*)w2057, "roadview.js:593 function"},
{(const void*)w2106, "roadview.js:150 function"},
{(const void*)w2119, "roadview.js:160 function"},
{(const void*)f2120, "roadview.js:160 frost"}, {(const void*)w2120, "roadview.js:160 frost"},
{(const void*)f2126, "roadview.js:168 kit5"},
{(const void*)w2165, "roadview.js:261 draw"},
{(const void*)w2244, "mould.js:24 function"},
{(const void*)f2269, "mend.js:10 mend"},
{(const void*)f2310, "asiaview.js:95 tower2"},
{(const void*)w2435, "japantokyo.js:57 function"},
{(const void*)f2442, "japantokyo.js:76 half5"},
{(const void*)w2452, "japantokyo.js:100 function"},
{(const void*)f2462, "japantokyo.js:134 flats_"}, {(const void*)w2462, "japantokyo.js:134 flats_"},
{(const void*)f2667, "mooncity.js:117 tram"},
{(const void*)f2711, "mooncity.js:177 t"},
{(const void*)f2739, "mooncity.js:199 P14"},
{(const void*)f2862, "dreamview.js:96 lattice"},
{(const void*)w2882, "dreamview.js:179 function"},
{(const void*)f2884, "dreamview.js:188 rubble"},
{(const void*)w2940, "form3.js:36 function"},
{(const void*)w2988, "form3.js:137 function"},
{(const void*)f3076, "houses.js:27 at11"}, {(const void*)w3076, "houses.js:27 at11"},
{(const void*)w3236, "nevadaview.js:110 function"},
{(const void*)w3276, "nevadaland.js:35 function"},
{(const void*)f3358, "nevadacanyon.js:37 paintOn"},
{(const void*)f3440, "africaview.js:87 name"},
{(const void*)f3513, "asiaplaces.js:40 shrine"},
{(const void*)f3721, "floridacity.js:27 park2"},
{(const void*)w3752, "japansights.js:21 function"},
{(const void*)w3824, "japancars.js:28 function"},
{(const void*)f3897, "solid.js:19 a2"},
{(const void*)f3935, "solid.js:55 card2"},
{(const void*)w4085, "traffic.js:376 function"},
{(const void*)f4117, "clocks.js:203 ringed"},
{(const void*)w4186, "crash.js:141 bag"},
{(const void*)f4219, "rival.js:27 voice"},
{(const void*)f4229, "radio.js:24 much2"},
{(const void*)w4230, "radio.js:24 function"},
{(const void*)f4240, "tilt.js:5 turned2"},
{(const void*)f4297, "builder.js:14 next3"},
{(const void*)w4340, "builder.js:54 function"},
{(const void*)w4350, "builder.js:69 ok"},
{(const void*)w4417, "career.js:339 pcar"},
{(const void*)w4454, "career.js:467 function"},
{(const void*)f4490, "career.js:662 nextRound"},
{(const void*)f4498, "career.js:675 go4"},
{(const void*)w4571, "career.js:842 function"},
{(const void*)w4588, "career.js:848 function"},
{(const void*)w4626, "shoprudy.js:31 function"},
{(const void*)f4706, "shopunder.js:24 boots"},
{(const void*)w4767, "shopollie.js:72 function"},
{(const void*)w4842, "shopdrive.js:41 function"},
{(const void*)w4849, "shopdrive.js:47 function"},
{(const void*)w5121, "shoppaint.js:35 function"},
{(const void*)w5131, "shoppaint.js:56 room5"},
{(const void*)w5280, "shopdeal.js:88 at"},
{(const void*)f5346, "shopfilm.js:51 filmsFor"},
{(const void*)f5367, "main.js:62 loadCar"},
{(const void*)w5499, "ready.js:8 parts"},
{(const void*)w5534, "motion.js:19 lively"},
{(const void*)w5577, "units.js:25 back"},
{(const void*)w5798, "dials2.js:281 function"},
{(const void*)w5799, "dials2.js:284 max"},
{(const void*)w6094, "dials.js:415 back"},
{(const void*)w6144, "form.js:44 setTransform"},
{(const void*)w6161, "figure.js:14 phone"},
{(const void*)f6294, "lineup.js:35 k"},
{(const void*)w6471, "germanydom.js:20 function"},
{(const void*)w6617, "alpsview.js:156 cairn"},
{(const void*)w6635, "germanysights.js:11 afloat"},
{(const void*)w6732, "germanyland.js:28 hops"},
{(const void*)w6761, "germanyland.js:62 has"},
{(const void*)w6848, "germanylittles.js:56 brassband"},
{(const void*)w6986, "roadhorn.js:69 function"},
{(const void*)w6987, "roadhorn.js:69 function"},
{(const void*)w7197, "fauna.js:10 function"},
{(const void*)w7279, "roadside.js:67 fits"},
{(const void*)w7306, "roadyard.js:25 box3"},
{(const void*)w7324, "moonsuit.js:18 hx2"},
{(const void*)w7358, "stationroom.js:52 function"},
{(const void*)g7361, "stationroom.js:58 hand"}, {(const void*)w7361, "stationroom.js:58 hand"},
{(const void*)w7455, "stationlocal.js:25 function"},
{(const void*)g7542, "stationplays.js:97 function"}, {(const void*)w7542, "stationplays.js:97 function"},
{(const void*)w7545, "stationplays.js:99 when"},
{(const void*)w7606, "stationlife.js:26 life"},
{(const void*)w7612, "stationlife.js:45 function"},
{(const void*)w7637, "stationlife.js:87 function"},
{(const void*)w7766, "stationlife.js:239 pen2"},
{(const void*)w7895, "roadherd.js:69 herdsman"},
{(const void*)w8040, "roadage.js:53 function"},
{(const void*)f8067, "roadage.js:88 area5"}, {(const void*)w8067, "roadage.js:88 area5"},
{(const void*)w8131, "cloudpaint.js:6 S4"},
{(const void*)w8158, "cloudpaint.js:123 sc"},
{(const void*)w8167, "cloudpaint.js:147 fall"},
{(const void*)w8393, "weatherview.js:114 mirror"},
{(const void*)w8676, "asiaview.js:13 lines"},
{(const void*)w8783, "asiaview.js:306 noodles"},
{(const void*)f8802, "asiaview.js:336 H5"},
{(const void*)w8822, "asiaview.js:369 function"},
{(const void*)w8890, "japankit.js:84 function"},
{(const void*)w8916, "japankit.js:116 at11"},
{(const void*)w8927, "japankit.js:187 way"},
{(const void*)w8953, "japantokyo.js:136 office"},
{(const void*)w9005, "close.js:22 make"},
{(const void*)w9051, "moonplace.js:33 soundAt"},
{(const void*)w9085, "moonstamp.js:56 terrace"},
{(const void*)w9251, "mooncity.js:127 still4"},
{(const void*)w9281, "mooncity.js:244 get"},
{(const void*)w9299, "moonsights.js:5 standing"},
{(const void*)w9503, "moon.js:28 over"},
{(const void*)w9536, "moon.js:65 function"},
{(const void*)w9641, "moon.js:140 function"},
{(const void*)f9706, "moon.js:161 left"},
{(const void*)w9827, "loose.js:27 wallAt"},
{(const void*)w9837, "loose.js:50 move"},
{(const void*)w9855, "scene.js:26 drop"},
{(const void*)w9860, "scene.js:33 left_"},
{(const void*)w9951, "scene.js:122 function"},
{(const void*)w10189, "alpssights.js:105 sailboats"},
{(const void*)w10345, "alpslittles.js:43 cheesefire"},
{(const void*)w10445, "nevadaview.js:88 dusk"},
{(const void*)w10484, "nevadaview.js:229 pinnacle"},
{(const void*)w10589, "nevadaland.js:31 ponderosa"},
{(const void*)w10636, "nevadaregions.js:6 dry"},
{(const void*)w10720, "nevadasights.js:49 function"},
{(const void*)w10762, "nevadasights.js:100 fireview"},
{(const void*)w10811, "nevadasights.js:155 function"},
{(const void*)w10819, "nevadasights.js:163 dairy"},
{(const void*)w10941, "nevadalittles.js:146 drillrig"},
{(const void*)w11062, "africaplants.js:4 stick3"},
{(const void*)f11074, "africaplants.js:17 h4"},
{(const void*)w11136, "africalittles.js:4 some"},
{(const void*)w11142, "africalittles.js:19 walkOf"},
{(const void*)w11201, "africalittles.js:65 function"},
{(const void*)f11258, "africaview.js:24 X"},
{(const void*)f11346, "stalls.js:16 lift6"},
{(const void*)w11607, "africaplaces.js:150 marabout"},
{(const void*)w11714, "africa.js:86 species"},
{(const void*)w11745, "asiabazaar.js:9 buyers2"},
{(const void*)w11824, "asia.js:13 steep"},
{(const void*)w11850, "asia.js:91 species"},
{(const void*)w11887, "floridaview.js:31 slashpine"},
{(const void*)w12199, "floridaplaces.js:251 pace3"},
{(const void*)w12319, "florida.js:89 function"},
{(const void*)w12433, "japanplaces.js:73 goldhall"},
{(const void*)w12451, "japanplaces.js:87 passhouse"},
{(const void*)w12473, "japanlittles.js:19 at7"},
{(const void*)w12512, "japanlittles.js:69 scarecrow"},
{(const void*)w12602, "japancars.js:34 pumpAt"},
{(const void*)w12677, "sky.js:20 sheet9"},
{(const void*)w12729, "skin.js:8 round8"},
{(const void*)w12732, "solid.js:4 function"},
{(const void*)w12795, "traffic.js:126 nose"},
{(const void*)w12812, "traffic.js:159 rungs"},
{(const void*)w12913, "traffic.js:321 nose"},
{(const void*)w12936, "traffic.js:367 nose"},
{(const void*)w12940, "traffic.js:374 back"},
{(const void*)w12983, "traffic.js:466 back"},
{(const void*)w13007, "traffic.js:497 nose"},
{(const void*)w13060, "traffic.js:600 function"},
{(const void*)w13117, "traffic.js:667 nose"},
{(const void*)f13171, "eight.js:343 k"},
{(const void*)w13343, "street.js:90 dash"},
{(const void*)w13367, "street.js:316 draw"},
{(const void*)w13485, "cars3.js:62 front"},
{(const void*)f13486, "cars3.js:68 g"},
{(const void*)w13547, "cars2.js:170 function"},
{(const void*)w13663, "hoods.js:95 draw"},
{(const void*)w13664, "hoods.js:97 draw"},
{(const void*)w13673, "ends.js:5 COLOUR"},
{(const void*)w13727, "sunmap.js:8 constructor"},
{(const void*)f13775, "fall.js:36 h4"},
{(const void*)w13798, "view.js:27 sure"},
{(const void*)w13915, "clocks.js:210 function"},
{(const void*)w14116, "cab.js:18 state"},
{(const void*)w14197, "shopthings.js:1 drum"},
{(const void*)w14439, "scene.js:150 sweep"},
{(const void*)f14561, "scene.js:602 X"},
{(const void*)w14604, "crash.js:84 crush"},
{(const void*)w14722, "profile.js:17 function"},
{(const void*)w14733, "garage.js:25 dyno"},
{(const void*)w14746, "garage.js:43 function"},
{(const void*)w14772, "garage.js:81 save"},
{(const void*)w14799, "crowd.js:63 on"},
{(const void*)w14862, "crowd.js:256 function"},
{(const void*)w14867, "crowd.js:260 function"},
{(const void*)w14892, "surroundlife.js:6 lim3"},
{(const void*)w14898, "surroundlife.js:9 mild"},
{(const void*)w14919, "surroundlife.js:31 function"},
{(const void*)w14961, "surroundlife.js:75 function"},
{(const void*)w15034, "surroundlife.js:153 function"},
{(const void*)w15067, "surroundlife.js:187 function"},
{(const void*)w15125, "surround.js:38 function"},
{(const void*)w15194, "surround.js:109 function"},
{(const void*)w15209, "surround.js:125 function"},
{(const void*)w15250, "surround.js:163 function"},
{(const void*)w15306, "surround.js:231 function"},
{(const void*)w15347, "station.js:35 constructor"},
{(const void*)w15397, "station.js:130 stopMusic"},
{(const void*)w15509, "announcer.js:49 has"},
{(const void*)w15541, "announcer.js:85 function"},
{(const void*)w15556, "stage.js:35 function"},
{(const void*)w15569, "stage.js:74 function"},
{(const void*)w15621, "venue.js:20 tell"},
{(const void*)w15678, "tour.js:18 today"},
{(const void*)w15814, "rumble.js:39 function"},
{(const void*)w15874, "career.js:200 coatFor"},
{(const void*)w15964, "career.js:447 title"},
{(const void*)w16012, "career.js:461 ok"},
{(const void*)w16154, "career.js:660 function"},
{(const void*)w16245, "career.js:916 function"},
{(const void*)w16267, "career.js:927 function"},
{(const void*)w16347, "careerrun.js:52 function"},
{(const void*)w16418, "shoprudy.js:71 function"},
{(const void*)w16420, "shoprudy.js:71 function"},
{(const void*)w16498, "shopway.js:21 constructor"},
{(const void*)w16670, "shopollie.js:181 function"},
{(const void*)w16740, "shopdrive.js:1 key"},
{(const void*)w16754, "shopdrive.js:25 key5"},
{(const void*)w16809, "shophome.js:30 under8"},
{(const void*)w16889, "shophome.js:133 at"},
{(const void*)w16905, "shophome.js:137 function"},
{(const void*)w17045, "shopshed.js:178 function"},
{(const void*)w17176, "shoplife.js:41 function"},
{(const void*)w17178, "shoplife.js:42 function"},
{(const void*)w17301, "shop.js:12 wideOf"},
{(const void*)w17400, "shop.js:112 function"},
{(const void*)w17407, "shop.js:116 function"},
{(const void*)w17443, "shopview.js:43 swap"},
{(const void*)w17557, "shopfilm.js:44 next"},
{(const void*)w17573, "firstplaces.js:12 who3"},
{(const void*)f17729, "firstevening.js:143 hand5"},
{(const void*)w17750, "firstevening.js:171 note"},
{(const void*)w17792, "tin.js:16 function"},
{(const void*)w17811, "tin.js:59 reach"},
{(const void*)w17839, "tin.js:107 function"},
{(const void*)w17865, "lastweek.js:52 function"},
{(const void*)w17914, "weekcard.js:49 function"},
{(const void*)w17989, "weekcard.js:116 function"},
{(const void*)w18063, "weekcard.js:167 live"},
{(const void*)w18171, "careerview.js:117 function"},
{(const void*)w18224, "careerview.js:181 event"},
{(const void*)w18262, "careerview.js:225 gained"},
{(const void*)w18342, "main.js:175 function"},
{(const void*)w18372, "main.js:217 togLights"},
{(const void*)w18410, "main.js:237 function"},
{(const void*)w18418, "main.js:242 showEar"},
{(const void*)w18437, "main.js:271 sideWant"},
{(const void*)w18472, "main.js:302 sky"},
{(const void*)w18511, "main.js:337 road"},
{(const void*)w18514, "main.js:337 function"},
{(const void*)w18568, "main.js:402 changed"},
{(const void*)w18603, "main.js:420 function"},
{(const void*)endOf11, nullptr}};
extern const size_t PLACED11 = sizeof PLACES11 / sizeof(Place);
