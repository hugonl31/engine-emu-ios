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
// disc 9435
Value f52(Value x_7371, Value y_7372, double rx_7373, double ry_7374, Value col_7375, Value L3_7354) { 
return ({ const Value t528 = L3_7354; ({ const Value t529[] = {listed({Value(1.0), listed({x_7371, y_7372, Value(rx_7373), Value(ry_7374)}), Value(0.0), col_7375})}; invoke(t528, NM(2), SITE(424), t529, uint32_t(1)); }); });
}
// carLies 9919
Value f84(Value D9_7578, Value ground5_7579, Value X_7580, Value z_7581, double len2_7582, Value dir_7583, double near13_7584, double soft9_7585, double foot8_7586) { Globals& G = *now_; if (missing(soft9_7585)) soft9_7585 = 0.0; if (missing(foot8_7586)) foot8_7586 = 0.0; 
double high4_7587 = ((len2_7582 > 7.0) ? 3.4 : ((len2_7582 < 3.0) ? 0.95 : 1.0)); Value o_7588 = Value(array());
for (Walk t763(listed({Value((-0.82)), Value(0.82)})); t763.next();) { Value side7_7589 = t763.now();
{
for (Walk t764(((len2_7582 > 7.0) ? listed({Value((-0.48)), Value(0.48)}) : listed({Value((-0.48)), Value((-0.42)), Value(0.42), Value(0.48)}))); t764.next();) { Value e_7590 = t764.now();
{
double dz_7591 = ((num(side7_7589) * (((len2_7582 > 7.0) || (std::fabs(num(e_7590)) < 0.45)) ? 1.0 : 0.55)) + (Jsign(num(side7_7589)) * foot8_7586)); Value a2_7592 = add(add(X_7580, Value((num(e_7590) * len2_7582))), Value((Jsign(num(e_7590)) * foot8_7586)));
(void)({ const Value t765 = o_7588; ({ const Value t766[] = {listed({a2_7592, ({ const Value t767[] = {a2_7592, add(z_7581, Value(dz_7591))}; call(ground5_7579, undefined, t767, uint32_t(2)); }), Value(Jmax(near13_7584, num(add(z_7581, Value(dz_7591)))))})}; invoke(t765, NM(2), SITE(601), t766, uint32_t(1)); }); });
}
}
for (Walk t768(((len2_7582 > 7.0) ? G.BOX2_363 : G.CAR_362)); t768.next();) { const Value t769 = listOf(t768.now()); Value u_7593 = element(t769, 0.0); Value h4_7594 = element(t769, 1.0);
{
double dz_7595 = (num(side7_7589) * (((len2_7582 > 7.0) || (std::fabs(num(u_7593)) < 0.45)) ? 1.0 : 0.55));
double T4_7596 = (num(h4_7594) * high4_7587); double r_7597 = (foot8_7586 + ((soft9_7585 * T4_7596) * Jhypot(1.0, num(get(D9_7578, NM(183), SITE(602)))))); Value a2_7598 = ({ Value t771 = ({ Value t770 = add(X_7580, Value(((num(u_7593) * len2_7582) * num(dir_7583)))); add(t770, Value((num(get(D9_7578, NM(7), SITE(603))) * T4_7596))); }); add(t771, Value((Jsign((num(u_7593) * num(dir_7583))) * r_7597))); }); double b_7599 = Jmax(near13_7584, num(add(({ Value t772 = add(z_7581, Value(dz_7595)); add(t772, Value((num(get(D9_7578, NM(108), SITE(604))) * T4_7596))); }), Value((Jsign(num(side7_7589)) * r_7597)))));
(void)({ const Value t773 = o_7588; ({ const Value t774[] = {listed({a2_7598, ({ const Value t775[] = {a2_7598, Value(b_7599)}; call(ground5_7579, undefined, t775, uint32_t(2)); }), Value(b_7599)})}; invoke(t773, NM(2), SITE(605), t774, uint32_t(1)); }); });
}
}
}
}
return o_7588;
}
// at14 10566
Value f148(Value g_8056, double u_8057) { Globals& G = *now_; 
double j_8058 = ({ double t1362 = (num(lengthOf(g_8056, SITE(883))) - 2.0); Jmin(t1362, double(i32((u_8057 * (num(lengthOf(g_8056, SITE(884))) - 1.0))) | i32(0.0))); }); double v_8059 = ((u_8057 * (num(lengthOf(g_8056, SITE(885))) - 1.0)) - j_8058);
return listed({({ const Value t1363[] = {element(element(g_8056, j_8058), 0.0), element(element(g_8056, (j_8058 + 1.0)), 0.0), Value(v_8059)}; call(G.mix3_223, undefined, t1363, uint32_t(3)); }), ({ const Value t1364[] = {element(element(g_8056, j_8058), 1.0), element(element(g_8056, (j_8058 + 1.0)), 1.0), Value(v_8059)}; call(G.mix3_223, undefined, t1364, uint32_t(3)); })});
}
// function 10781
Value w162(const Call& c) { (void)c;   const double A3_8220 = num(c.fn->held_()[0]); const Value G16_8215 = c.fn->held_()[1];  Value q2_8228 = c[0]; 
return Value(((equal(get(q2_8228, NM(56), SITE(1128)), TX(52)) && ({ Value t1770 = add(Value(A3_8220), G16_8215); less(t1770, Value((num(get(q2_8228, NM(77), SITE(1129))) - 60.0)), 1); })) && less(Value(A3_8220), add(get(q2_8228, NM(75), SITE(1130)), Value(60.0)), 0)));
}
// done 11144
Value f169() { Globals& G = *now_; 
if (!truthy(G.c_408)) {
return Value(0.0);
}
if (equal(get(G.c_408, NM(312), SITE(1199)), Value(true))) {
{
(void)(G.n_415 = ({ const Value t1849 = global(NM(316), SITE(1200)); ({ const Value t1850[] = {G.c_408}; invoke(t1849, NM(75), SITE(1201), t1850, uint32_t(1)); }); }));
(void)(G.c_408 = null);
return G.n_415;
}
}
(void)call(G.flush_433, undefined, nullptr, uint32_t(0));
for (Walk t1851(G.NAMES_407); t1851.next();) { Value k_8267 = t1851.now();
(void)eraseAt(G.c_408, k_8267);
}
(void)(G.c_408 = null);
return G.n_415;
}
// lane 11397
Value f172(Value K_8282) { Globals& G = *now_; 
if (truthy(get(K_8282, NM(320), SITE(1213)))) {
return get(K_8282, NM(320), SITE(1214));
}
const Value t1876 = K_8282; needObject(t1876); Value sky2_8283 = get(t1876, NM(321), SITE(1215)); Value here3_8284 = get(t1876, NM(120), SITE(1216)); Value L3_8285 = get(t1876, NM(171), SITE(1217)); Value box10_8286 = get(t1876, NM(82), SITE(1218)); Value right_8287 = get(t1876, NM(300), SITE(1219)); Value f3_8288 = get(t1876, NM(181), SITE(1220)); Value view10_8289 = get(t1876, NM(322), SITE(1221)); Value sunEl_8290 = get(t1876, NM(323), SITE(1222)); double w_8291 = (num(right_8287) - num(get(box10_8286, NM(7), SITE(1223)))); Value s2_8293 = ({ Value t1879 = get(sky2_8283, NM(262), SITE(1224)); f173(t1879, (0.8 * num(({ const Value t1877[] = {Value(({ Value t1878 = get(get(sky2_8283, NM(262), SITE(1225)), NM(324), SITE(1226)); (num(t1878) / G.RAD_453); })), Value((-0.6)), Value(1.0)}; call(G.ease_225, undefined, t1877, uint32_t(3)); }))), view10_8289, box10_8286, w_8291, f3_8288, K_8282, here3_8284); }); Value m3_8294 = ({ Value t1883 = get(sky2_8283, NM(325), SITE(1227)); f173(t1883, ({ double t1882 = ({ Value t1880 = get(get(sky2_8283, NM(325), SITE(1228)), NM(204), SITE(1229)); (num(t1880) * num(get(L3_8285, NM(326), SITE(1230)))); }); (t1882 * num(({ const Value t1881[] = {get(get(sky2_8283, NM(325), SITE(1231)), NM(324), SITE(1232)), Value(0.0), Value(0.06)}; call(G.ease_225, undefined, t1881, uint32_t(3)); }))); }), view10_8289, box10_8286, w_8291, f3_8288, K_8282, here3_8284); });
return ({ const Value t1884 = made(SHAPE(25), {s2_8293, m3_8294}); set(K_8282, NM(320), t1884, SITE(1233)); t1884; });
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
// hold4 19137
Value f316(double q2_9586, double m3_9514, double lim9_9502, Value X_9512, Value H6_9518) { Globals& G = *now_; 
{ double i_9587 = 2.0;
for (; (i_9587 < (m3_9514 - 1.0)); (i_9587 = (i_9587 + 1.0))) {
{
double d_9588 = ((lim9_9502 * q2_9586) * ({ Value t4796 = element(X_9512, i_9587); (num(t4796) - num(element(X_9512, (i_9587 - 1.0)))); }));
(void)({ double t4799 = i_9587; ({ const Value t4798 = ({ const Value t4797[] = {element(H6_9518, i_9587), Value((num(element(H6_9518, (i_9587 - 1.0))) - d_9588)), add(element(H6_9518, (i_9587 - 1.0)), Value(d_9588))}; call(G.clamp4_222, undefined, t4797, uint32_t(3)); }); put(H6_9518, Value(t4799), t4798); t4798; }); });
}
} }
{ double i_9589 = (m3_9514 - 2.0);
for (; (i_9589 > 1.0); (i_9589 = (i_9589 - 1.0))) {
{
double d_9590 = ((lim9_9502 * q2_9586) * ({ Value t4801 = element(X_9512, (i_9589 + 1.0)); (num(t4801) - num(element(X_9512, i_9589))); }));
(void)({ double t4804 = i_9589; ({ const Value t4803 = ({ const Value t4802[] = {element(H6_9518, i_9589), Value((num(element(H6_9518, (i_9589 + 1.0))) - d_9590)), add(element(H6_9518, (i_9589 + 1.0)), Value(d_9590))}; call(G.clamp4_222, undefined, t4802, uint32_t(3)); }); put(H6_9518, Value(t4804), t4803); t4803; }); });
}
} }
return undefined;
}
// prev 19049
Value f376(Value c2_9846, Box* journeys9_9436, Box* JOURNEYS_9430, Box* seed2_9426) { 
return (truthy(get(c2_9846, NM(110), SITE(3194))) ? ({ Value t5055 = f368(get(c2_9846, NM(356), SITE(3190)), journeys9_9436, JOURNEYS_9430, seed2_9426); element(t5055, (num(get(c2_9846, NM(110), SITE(3191))) - 1.0)); }) : ({ const Value t5056 = f368(Value((num(get(c2_9846, NM(356), SITE(3192))) - 1.0)), journeys9_9436, JOURNEYS_9430, seed2_9426); ({ const Value t5057[] = {Value((-1.0))}; invoke(t5056, NM(53), SITE(3193), t5057, uint32_t(1)); }); }));
}
// could 19072
Value f393(Value j_9883, Value key7_9884, Box* REG_9429, Box* journeys9_9436, Box* JOURNEYS_9430, Box* seed2_9426) { 
return ({ const Value t5115 = f368(j_9883, journeys9_9436, JOURNEYS_9430, seed2_9426); ({ const Value t5116[] = {Value(function(w394, "", 1, {Value(reinterpret_cast<uint64_t>(REG_9429), 0), key7_9884}, 2))}; invoke(t5115, NM(52), SITE(3232), t5116, uint32_t(1)); }); });
}
// function 25321
Value w551(const Call& c) { (void)c;   const Value kit5_10849 = c.fn->held_()[0]; const Value Rh_10864 = c.fn->held_()[1];   
return f554(kit5_10849, TX(321), listed({Value((num(element(Rh_10864, 0.0)) - 0.02)), element(Rh_10864, 1.0)}), false, undefined);
}
// map 25755
Value w592(const Call& c) { (void)c;   const Value area5_10986 = c.fn->held_()[0]; const Value x_10991 = c.fn->held_()[1]; const Value y_10992 = c.fn->held_()[2]; const Value tint4_10983 = c.fn->held_()[3];   
return ({ const Value t7925[] = {listed({listed({Value((num(x_10991) - 0.06)), Value((num(y_10992) - 0.06))}), listed({add(x_10991, Value(0.16)), add(y_10992, Value(0.04))}), listed({add(x_10991, Value(0.18)), add(y_10992, Value(0.3))}), listed({Value((num(x_10991) - 0.06)), add(y_10992, Value(0.2))})}), ({ const Value t7926[] = {TX(374)}; call(tint4_10983, undefined, t7926, uint32_t(1)); })}; call(area5_10986, undefined, t7925, uint32_t(2)); });
}
// hits 29372
bool f755(Value p_12052, Value q2_12053, Value m3_12054, Value n3_12055) { Globals& G = *now_; if (missing(m3_12054)) m3_12054 = Value(0.0); if (missing(n3_12055)) n3_12055 = m3_12054; 
double X_12056 = ({ Value t11896 = get(q2_12053, NM(7), SITE(7631)); (num(t11896) - num(get(p_12052, NM(7), SITE(7632)))); }); double Y_12057 = ({ Value t11897 = get(q2_12053, NM(8), SITE(7633)); (num(t11897) - num(get(p_12052, NM(8), SITE(7634)))); }); Value a2_12058 = add(get(p_12052, NM(95), SITE(7635)), n3_12055); Value b_12059 = add(get(p_12052, NM(96), SITE(7636)), m3_12054);
if ((((X_12056 * X_12056) + (Y_12057 * Y_12057)) > Jpow(num(({ Value t11899 = ({ Value t11898 = add(a2_12058, b_12059); add(t11898, get(q2_12053, NM(95), SITE(7637))); }); add(t11899, get(q2_12053, NM(96), SITE(7638))); })), 2.0))) {
return false;
}
Value C5_12060 = ({ const Value t11900[] = {Value(({ double t11903 = ({ Value t11901 = get(p_12052, NM(128), SITE(7639)); (num(t11901) * num(get(q2_12053, NM(128), SITE(7640)))); }); (t11903 + ({ Value t11902 = get(p_12052, NM(77), SITE(7641)); (num(t11902) * num(get(q2_12053, NM(77), SITE(7642)))); })); }))}; call(G.abs4_994, undefined, t11900, uint32_t(1)); }); Value S37_12061 = ({ const Value t11904[] = {Value(({ double t11907 = ({ Value t11905 = get(p_12052, NM(128), SITE(7643)); (num(t11905) * num(get(q2_12053, NM(77), SITE(7644)))); }); (t11907 - ({ Value t11906 = get(p_12052, NM(77), SITE(7645)); (num(t11906) * num(get(q2_12053, NM(128), SITE(7646)))); })); }))}; call(G.abs4_994, undefined, t11904, uint32_t(1)); });
return (((({ Value t11911 = ({ const Value t11908[] = {Value(({ double t11909 = (X_12056 * num(get(p_12052, NM(128), SITE(7647)))); (t11909 + (Y_12057 * num(get(p_12052, NM(77), SITE(7648))))); }))}; call(G.abs4_994, undefined, t11908, uint32_t(1)); }); less(t11911, ({ Value t11910 = add(a2_12058, Value((num(get(q2_12053, NM(95), SITE(7649))) * num(C5_12060)))); add(t11910, Value((num(get(q2_12053, NM(96), SITE(7650))) * num(S37_12061)))); }), 0); }) && ({ Value t11915 = ({ const Value t11912[] = {Value(({ double t11913 = ((-X_12056) * num(get(p_12052, NM(77), SITE(7651)))); (t11913 + (Y_12057 * num(get(p_12052, NM(128), SITE(7652))))); }))}; call(G.abs4_994, undefined, t11912, uint32_t(1)); }); less(t11915, ({ Value t11914 = add(b_12059, Value((num(get(q2_12053, NM(95), SITE(7653))) * num(S37_12061)))); add(t11914, Value((num(get(q2_12053, NM(96), SITE(7654))) * num(C5_12060)))); }), 0); })) && ({ Value t11920 = ({ const Value t11916[] = {Value(({ double t11917 = (X_12056 * num(get(q2_12053, NM(128), SITE(7655)))); (t11917 + (Y_12057 * num(get(q2_12053, NM(77), SITE(7656))))); }))}; call(G.abs4_994, undefined, t11916, uint32_t(1)); }); less(t11920, ({ Value t11919 = ({ Value t11918 = get(q2_12053, NM(95), SITE(7657)); add(t11918, Value((num(a2_12058) * num(C5_12060)))); }); add(t11919, Value((num(b_12059) * num(S37_12061)))); }), 0); })) && ({ Value t11925 = ({ const Value t11921[] = {Value(({ double t11922 = ((-X_12056) * num(get(q2_12053, NM(77), SITE(7658)))); (t11922 + (Y_12057 * num(get(q2_12053, NM(128), SITE(7659))))); }))}; call(G.abs4_994, undefined, t11921, uint32_t(1)); }); less(t11925, ({ Value t11924 = ({ Value t11923 = get(q2_12053, NM(96), SITE(7660)); add(t11923, Value((num(a2_12058) * num(S37_12061)))); }); add(t11924, Value((num(b_12059) * num(C5_12060)))); }), 0); }));
}
// function 30161
Value w801(const Call& c) { (void)c;   const Value near13_12351 = c.fn->held_()[0]; const Value i_12335 = c.fn->held_()[1];  Value X_12372 = c[0]; 
return add(f797(X_12372, i_12335), Value(0.25));
}
// function 31011
Value w869(const Call& c) { (void)c;   const Value look7_12638 = c.fn->held_()[0]; const Value K_12626 = c.fn->held_()[1]; const Value P14_12639 = c.fn->held_()[2]; const Value r_12640 = c.fn->held_()[3];  Value B12_12691 = c[0]; 
return ({ const Value t13377 = look7_12638; ({ const Value t13378[] = {K_12626, B12_12691, P14_12639, r_12640}; invoke(t13377, NM(565), SITE(8594), t13378, uint32_t(4)); }); });
}
// fill 31079
Value f882(Value list5_12773, Value col_12774, double al_12775, Value c2_12728, Value K_12722, Value X_12736, Value Y_12737, double T4_12733, Value css12_12729) { if (missing(al_12775)) al_12775 = 1.0; 
if ((!truthy(({ Value t13533; t13533 = ({ const Value t13534 = list5_12773; if (t13534.none()) goto L13532; lengthOf(t13534, SITE(8703)); }); L13532: t13533; })) || (al_12775 < 0.02))) {
return undefined;
}
(void)({ const Value t13535 = c2_12728; invoke(t13535, NM(159), SITE(8704), nullptr, uint32_t(0)); });
for (Walk t13536(list5_12773); t13536.next();) { Value q2_12776 = t13536.now();
(void)({ const Value t13537 = K_12722; ({ const Value t13538[] = {c2_12728, q2_12776, X_12736, Y_12737, Value(T4_12733)}; invoke(t13537, NM(278), SITE(8705), t13538, uint32_t(5)); }); });
}
(void)({ const Value t13540 = ({ const Value t13539[] = {col_12774, Value(al_12775)}; call(css12_12729, undefined, t13539, uint32_t(2)); }); set(c2_12728, NM(25), t13540, SITE(8706)); t13540; });
(void)({ const Value t13541 = c2_12728; invoke(t13541, NM(161), SITE(8707), nullptr, uint32_t(0)); });
return undefined;
}
// function 31667
static Sleeper g931(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12938 = c[0]; 
Value o_12939 = ({ const Value t14396 = S37_12938; ({ const Value t14397[] = {TX(672), ({ const Value t14398 = S37_12938; ({ const Value t14399[] = {TX(12), TX(9)}; invoke(t14398, NM(919), SITE(9152), t14399, uint32_t(2)); }); })}; invoke(t14396, NM(920), SITE(9153), t14397, uint32_t(2)); }); }); Value d_12940 = ({ const Value t14400 = S37_12938; ({ const Value t14401[] = {TX(956), o_12939, made(SHAPE(193), {TX(685), TX(957), Value(1.45)})}; invoke(t14400, NM(921), SITE(9154), t14401, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14402 = o_12939; ({ const Value t14403[] = {get(S37_12938, NM(7), SITE(9155)), get(S37_12938, NM(108), SITE(9156))}; invoke(t14402, NM(918), SITE(9157), t14403, uint32_t(2)); }); })});
(void)({ const Value t14404[] = {S37_12938, d_12940, Value((-14.0))}; call(G.bark_1131, undefined, t14404, uint32_t(3)); });
(void)({ const bool t14405 = true; set(d_12940, NM(923), Value(t14405), SITE(9158)); t14405; });
(void)({ const bool t14406 = true; set(d_12940, NM(764), Value(t14406), SITE(9159)); t14406; });
Value k_12941 = ({ const Value t14407[] = {S37_12938, listed({TX(944), TX(721)}), Value(2.0), TX(9), Value(0.7)}; call(G.group_1109, undefined, t14407, uint32_t(5)); });
(void)(co_await Each{({ const Value t14408 = S37_12938; ({ Arr* t14409 = array(1); spread(t14409, ({ const Value t14410 = k_12941; ({ const Value t14411[] = {Value(function(w932, "", 2, {d_12940, S37_12938}, 2))}; invoke(t14410, NM(16), SITE(9160), t14411, uint32_t(1)); }); })); const Value t14409r = invoke(t14408, NM(270), SITE(9161), t14409->a, uint32_t(t14409->n)); keep(t14409); t14409r; }); })});
(void)({ const Value t14412 = k_12941; ({ const Value t14413[] = {Value(function(w933, "", 1, {}, 2))}; invoke(t14412, NM(21), SITE(9162), t14413, uint32_t(1)); }); });
(void)({ const Value t14414 = S37_12938; ({ const Value t14415[] = {TX(958), Value((-18.0)), element(k_12941, 0.0)}; invoke(t14414, NM(902), SITE(9163), t14415, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14416 = S37_12938; ({ Arr* t14417 = array(1); spread(t14417, ({ const Value t14418 = k_12941; ({ const Value t14419[] = {Value(function(w934, "", 1, {S37_12938}, 2))}; invoke(t14418, NM(16), SITE(9164), t14419, uint32_t(1)); }); })); const Value t14417r = invoke(t14416, NM(270), SITE(9165), t14417->a, uint32_t(t14417->n)); keep(t14417); t14417r; }); })});
(void)({ const bool t14420 = false; set(d_12940, NM(764), Value(t14420), SITE(9166)); t14420; });
(void)({ const bool t14421 = false; set(d_12940, NM(923), Value(t14421), SITE(9167)); t14421; });
(void)(co_await Each{({ const Value t14422 = S37_12938; ({ Arr* t14423 = array(1); spread(t14423, ({ const Value t14424 = k_12941; ({ const Value t14425[] = {Value(function(w935, "", 1, {}, 2))}; invoke(t14424, NM(16), SITE(9168), t14425, uint32_t(1)); }); })); const Value t14423r = invoke(t14422, NM(270), SITE(9169), t14423->a, uint32_t(t14423->n)); keep(t14423); t14423r; }); })});
(void)({ const Value t14426 = S37_12938; ({ const Value t14427[] = {({ const Value t14428 = element(k_12941, 0.0); ({ const Value t14429[] = {Value(1.0)}; invoke(t14428, NM(924), SITE(9170), t14429, uint32_t(1)); }); })}; invoke(t14426, NM(317), SITE(9171), t14427, uint32_t(1)); }); });
(void)({ const Value t14430 = S37_12938; ({ const Value t14431[] = {({ const Value t14432 = element(k_12941, 1.0); ({ const Value t14433[] = {Value(1.0)}; invoke(t14432, NM(924), SITE(9172), t14433, uint32_t(1)); }); })}; invoke(t14430, NM(317), SITE(9173), t14431, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14434 = o_12939; ({ const Value t14435[] = {Value((-1.0))}; invoke(t14434, NM(924), SITE(9174), t14435, uint32_t(1)); }); })});
co_return undefined;
}
Value w931(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g931(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32162
Value w1022(const Call& c) { (void)c;   const Value p_13117 = c.fn->held_()[0]; const Value d_13118 = c.fn->held_()[1];  Value a2_13119 = c[0]; 
return ({ const Value t15476 = a2_13119; ({ const Value t15477[] = {p_13117, Value(4.4), made(SHAPE(183), {d_13118})}; invoke(t15476, NM(922), SITE(9891), t15477, uint32_t(3)); }); });
}
// function 32166
static Sleeper g1024(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13121 = c[0]; 
Value a2_13122 = ({ const Value t15480 = S37_13121; ({ const Value t15481[] = {TX(684), TX(12)}; invoke(t15480, NM(920), SITE(9893), t15481, uint32_t(2)); }); });
(void)({ const Value t15482 = TX(1036); set(a2_13122, NM(57), t15482, SITE(9894)); t15482; });
(void)(co_await Each{({ const Value t15483 = a2_13122; ({ const Value t15484[] = {get(S37_13121, NM(7), SITE(9895)), get(S37_13121, NM(108), SITE(9896))}; invoke(t15483, NM(918), SITE(9897), t15484, uint32_t(2)); }); })});
(void)({ const double t15485 = 1.0; set(a2_13122, NM(114), Value(t15485), SITE(9898)); t15485; });
(void)({ const Value t15486 = S37_13121; ({ const Value t15487[] = {({ const Value t15488 = a2_13122; ({ const Value t15489[] = {TX(675), Value(6.0), made(SHAPE(104), {TX(1036)})}; invoke(t15488, NM(922), SITE(9899), t15489, uint32_t(3)); }); })}; invoke(t15486, NM(317), SITE(9900), t15487, uint32_t(1)); }); });
Value m3_13123 = ({ const Value t15490 = S37_13121; ({ const Value t15491[] = {TX(1037), null, made(SHAPE(206), {add(element(get(S37_13121, NM(322), SITE(9901)), 1.0), Value(1.0)), Value((num(get(S37_13121, NM(108), SITE(9902))) - 0.1)), Value((-1.0))})}; invoke(t15490, NM(921), SITE(9903), t15491, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15492 = m3_13123; ({ const Value t15493[] = {add(get(S37_13121, NM(7), SITE(9904)), Value(1.0)), Value((num(get(S37_13121, NM(108), SITE(9905))) - 0.1)), made(SHAPE(181), {Value(2.6)})}; invoke(t15492, NM(918), SITE(9906), t15493, uint32_t(3)); }); })});
(void)({ const Value t15494 = TX(581); set(m3_13123, NM(946), t15494, SITE(9907)); t15494; });
(void)({ const Value t15495 = S37_13121; ({ const Value t15496[] = {TX(580), Value((-14.0)), m3_13123}; invoke(t15495, NM(902), SITE(9908), t15496, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15497 = S37_13121; ({ const Value t15498[] = {Value(2.0)}; invoke(t15497, NM(856), SITE(9909), t15498, uint32_t(1)); }); })});
(void)({ const Value t15499 = TX(1037); set(m3_13123, NM(946), t15499, SITE(9910)); t15499; });
(void)(co_await Each{({ const Value t15500 = m3_13123; ({ const Value t15501[] = {add(get(S37_13121, NM(7), SITE(9911)), Value(0.3)), Value((num(get(S37_13121, NM(108), SITE(9912))) - 0.1)), made(SHAPE(181), {Value(3.0)})}; invoke(t15500, NM(918), SITE(9913), t15501, uint32_t(3)); }); })});
(void)({ const Value t15502 = ({ 0.0; undefined; }); set(a2_13122, NM(57), t15502, SITE(9914)); t15502; });
(void)({ const Value t15503 = S37_13121; ({ const Value t15504[] = {TX(986), Value((-14.0)), a2_13122}; invoke(t15503, NM(902), SITE(9915), t15504, uint32_t(3)); }); });
(void)({ const Value t15505 = S37_13121; ({ const Value t15506[] = {({ const Value t15507 = a2_13122; ({ const Value t15508[] = {TX(926), Value(2.0)}; invoke(t15507, NM(922), SITE(9916), t15508, uint32_t(2)); }); })}; invoke(t15505, NM(317), SITE(9917), t15506, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15509 = m3_13123; ({ const Value t15510[] = {add(get(S37_13121, NM(7), SITE(9918)), Value(3.4)), Value((num(get(S37_13121, NM(108), SITE(9919))) - 0.1)), made(SHAPE(181), {Value(3.4)})}; invoke(t15509, NM(918), SITE(9920), t15510, uint32_t(3)); }); })});
(void)({ const Value t15511 = TX(581); set(m3_13123, NM(946), t15511, SITE(9921)); t15511; });
(void)({ const double t15512 = 1.0; set(m3_13123, NM(761), Value(t15512), SITE(9922)); t15512; });
(void)(co_await Each{({ const Value t15513 = S37_13121; ({ const Value t15514[] = {({ const Value t15515 = S37_13121; ({ const Value t15516[] = {Value(4.0), Value(8.0)}; invoke(t15515, NM(115), SITE(9923), t15516, uint32_t(2)); }); })}; invoke(t15513, NM(856), SITE(9924), t15514, uint32_t(1)); }); })});
(void)({ const double t15517 = 0.0; set(m3_13123, NM(761), Value(t15517), SITE(9925)); t15517; });
(void)(co_await Each{({ const Value t15518 = a2_13122; ({ const Value t15519[] = {TX(731), Value(2.4)}; invoke(t15518, NM(922), SITE(9926), t15519, uint32_t(2)); }); })});
(void)({ const Value t15520 = TX(1037); set(m3_13123, NM(946), t15520, SITE(9927)); t15520; });
(void)({ const Value t15521 = S37_13121; ({ const Value t15522[] = {({ const Value t15523 = Value(function(w1025, "", 0, {m3_13123, S37_13121}, 0)); call(t15523, undefined, nullptr, uint32_t(0)); })}; invoke(t15521, NM(317), SITE(9928), t15522, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15524 = a2_13122; ({ const Value t15525[] = {Value((-1.0))}; invoke(t15524, NM(924), SITE(9929), t15525, uint32_t(1)); }); })});
co_return undefined;
}
Value w1024(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1024(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32205
Value w1029(const Call& c) { (void)c;     Value c2_13133 = c[0]; 
return Value(({ const double t15567 = 0.0; set(c2_13133, NM(761), Value(t15567), SITE(9959)); t15567; }));
}
// function 32395
Value w1061(const Call& c) { (void)c;   const Value S37_13192 = c.fn->held_()[0];  Value a2_13196 = c[0]; Value i_13197 = c[1]; 
return ({ const Value t15999 = a2_13196; ({ const Value t16000[] = {add(Value((num(get(S37_13192, NM(7), SITE(10265))) - 1.0)), i_13197), get(S37_13192, NM(108), SITE(10266))}; invoke(t15999, NM(918), SITE(10267), t16000, uint32_t(2)); }); });
}
// function 32688
Value w1104(const Call& c) { (void)c;     Value a2_13295 = c[0]; 
return Value(({ const Value t16686 = a2_13295; const Value t16688 = get(t16686, NM(7), SITE(10676)); const double t16689 = (num(t16688) - 1.6); set(t16686, NM(7), Value(t16689), SITE(10677)); t16689; }));
}
// function 34555
static Sleeper g1321(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_13818 = c.fn->held_()[0]; const Value S37_13810 = c.fn->held_()[1]; const Value i_13819 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t20562 = a2_13818; ({ const Value t20563[] = {Value(({ Value t20564 = add(get(S37_13810, NM(7), SITE(13302)), Value(3.0)); (num(t20564) - (num(i_13819) * 0.8)); })), get(a2_13818, NM(108), SITE(13303)), made(SHAPE(181), {Value(0.8)})}; invoke(t20562, NM(918), SITE(13304), t20563, uint32_t(3)); }); })});
(void)({ const double t20565 = 1.0; set(a2_13818, NM(761), Value(t20565), SITE(13305)); t20565; });
(void)(co_await Each{({ const Value t20566 = S37_13810; ({ const Value t20567[] = {({ const Value t20568 = S37_13810; ({ const Value t20569[] = {Value(12.0), Value(20.0)}; invoke(t20568, NM(115), SITE(13306), t20569, uint32_t(2)); }); })}; invoke(t20566, NM(856), SITE(13307), t20567, uint32_t(1)); }); })});
(void)({ const double t20570 = 0.0; set(a2_13818, NM(761), Value(t20570), SITE(13308)); t20570; });
(void)(co_await Each{({ const Value t20571 = a2_13818; ({ const Value t20572[] = {Value(1.0), made(SHAPE(181), {Value(0.8)})}; invoke(t20571, NM(924), SITE(13309), t20572, uint32_t(2)); }); })});
co_return undefined;
}
Value w1321(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1321(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36456
static Sleeper g1407(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14138 = c[0]; 
const Value t22438 = listOf(({ const Value t22437[] = {S37_14138, TX(672), Value(2.0)}; call(G.group4_1138, undefined, t22437, uint32_t(3)); })); Value a2_14139 = element(t22438, 0.0); Value b_14140 = element(t22438, 1.0); Value g_14141 = ({ const Value t22439 = S37_14138; ({ const Value t22440[] = {TX(763), add(get(S37_14138, NM(7), SITE(14486)), Value(0.4)), get(S37_14138, NM(108), SITE(14487)), made(SHAPE(247), {Value(0.9)})}; invoke(t22439, NM(927), SITE(14488), t22440, uint32_t(4)); }); });
(void)({ const bool t22441 = true; set(g_14141, NM(952), Value(t22441), SITE(14489)); t22441; });
(void)(co_await Each{({ const Value t22442 = S37_14138; ({ const Value t22443[] = {({ const Value t22444 = a2_14139; ({ const Value t22445[] = {add(get(S37_14138, NM(7), SITE(14490)), Value(0.2)), get(S37_14138, NM(108), SITE(14491)), G.slow3_1137}; invoke(t22444, NM(918), SITE(14492), t22445, uint32_t(3)); }); }), ({ const Value t22446 = b_14140; ({ const Value t22447[] = {Value((num(get(S37_14138, NM(7), SITE(14493))) - 1.0)), get(S37_14138, NM(108), SITE(14494)), G.slow3_1137}; invoke(t22446, NM(918), SITE(14495), t22447, uint32_t(3)); }); })}; invoke(t22442, NM(270), SITE(14496), t22443, uint32_t(2)); }); })});
(void)({ const bool t22448 = false; set(g_14141, NM(952), Value(t22448), SITE(14497)); t22448; });
(void)(co_await Each{({ const Value t22449 = a2_14139; ({ const Value t22450[] = {TX(926), Value(1.2)}; invoke(t22449, NM(922), SITE(14498), t22450, uint32_t(2)); }); })});
(void)({ const double t22451 = 1.0; set(b_14140, NM(114), Value(t22451), SITE(14499)); t22451; });
(void)(co_await Each{({ const Value t22452 = S37_14138; ({ const Value t22453[] = {({ const Value t22454 = a2_14139; ({ const Value t22455[] = {TX(790), Value(2.0)}; invoke(t22454, NM(922), SITE(14500), t22455, uint32_t(2)); }); }), ({ const Value t22456 = b_14140; ({ const Value t22457[] = {Value((num(get(S37_14138, NM(7), SITE(14501))) - 0.45)), get(S37_14138, NM(108), SITE(14502)), made(SHAPE(191), {Value(true)})}; invoke(t22456, NM(918), SITE(14503), t22457, uint32_t(3)); }); })}; invoke(t22452, NM(270), SITE(14504), t22453, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22458 = S37_14138; ({ const Value t22459[] = {({ const Value t22460 = a2_14139; ({ const Value t22461[] = {TX(60), Value(6.0)}; invoke(t22460, NM(922), SITE(14505), t22461, uint32_t(2)); }); }), ({ const Value t22462 = b_14140; ({ const Value t22463[] = {TX(789), Value(6.0)}; invoke(t22462, NM(922), SITE(14506), t22463, uint32_t(2)); }); })}; invoke(t22458, NM(270), SITE(14507), t22459, uint32_t(2)); }); })});
(void)({ const bool t22464 = true; set(g_14141, NM(928), Value(t22464), SITE(14508)); t22464; });
(void)(co_await Each{({ const Value t22465 = S37_14138; ({ const Value t22466[] = {({ const Value t22467 = a2_14139; ({ const Value t22468[] = {TX(682), Value(2.0)}; invoke(t22467, NM(922), SITE(14509), t22468, uint32_t(2)); }); }), ({ const Value t22469 = b_14140; ({ const Value t22470[] = {TX(762), Value(2.0)}; invoke(t22469, NM(922), SITE(14510), t22470, uint32_t(2)); }); })}; invoke(t22465, NM(270), SITE(14511), t22466, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22471 = S37_14138; ({ const Value t22472[] = {({ const Value t22473 = a2_14139; ({ const Value t22474[] = {TX(1111), Value(2.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t22473, NM(922), SITE(14512), t22474, uint32_t(3)); }); }), ({ const Value t22475 = b_14140; ({ const Value t22476[] = {TX(1111), Value(2.0)}; invoke(t22475, NM(922), SITE(14513), t22476, uint32_t(2)); }); })}; invoke(t22471, NM(270), SITE(14514), t22472, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22477 = S37_14138; ({ const Value t22478[] = {({ const Value t22479 = a2_14139; ({ const Value t22480[] = {G.slow3_1137}; invoke(t22479, NM(447), SITE(14515), t22480, uint32_t(1)); }); }), ({ const Value t22481 = b_14140; ({ const Value t22482[] = {G.slow3_1137}; invoke(t22481, NM(447), SITE(14516), t22482, uint32_t(1)); }); })}; invoke(t22477, NM(270), SITE(14517), t22478, uint32_t(2)); }); })});
co_return undefined;
}
Value w1407(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1407(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40116
Value w1520(const Call& c) { (void)c;     Value f3_14661 = c[0]; 
return ({ const Value t24268 = get(f3_14661, NM(246), SITE(16015)); ({ const Value t24269[] = {Value(function(w1521, "", 1, {f3_14661}, 2))}; invoke(t24268, NM(16), SITE(16016), t24269, uint32_t(1)); }); });
}
// function 40118
Value w1523(const Call& c) { (void)c;   const Value f3_14665 = c.fn->held_()[0]; const Value x_14666 = c.fn->held_()[1]; const Value y_14667 = c.fn->held_()[2];  Value q2_14669 = c[0]; 
return Value(((((({ Value t24274 = get(q2_14669, NM(135), SITE(16023)); (num(t24274) * num(get(f3_14665, NM(135), SITE(16024)))); }) > 0.0) && ({ Value t24275 = get(q2_14669, NM(1025), SITE(16025)); equal(t24275, get(f3_14665, NM(1025), SITE(16026))); })) && (std::fabs((num(element(({ Value t24276 = get(q2_14669, NM(171), SITE(16027)); element(t24276, (num(lengthOf(get(q2_14669, NM(171), SITE(16028)), SITE(16029))) - 1.0)); }), 0.0)) - num(x_14666))) < 26.0)) && (std::fabs((num(element(({ Value t24277 = get(q2_14669, NM(171), SITE(16030)); element(t24277, (num(lengthOf(get(q2_14669, NM(171), SITE(16031)), SITE(16032))) - 1.0)); }), 1.0)) - num(y_14667))) < 5.0)));
}
// function 40867
Value w1535(const Call& c) { (void)c;     Value q2_14784 = c[0]; 
return element(q2_14784, 1.0);
}
// function 44664
Value w1619(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_15506 = c.fn->held_()[0];  Value q2_15522 = c[0]; 
Value P14_15523 = construct(G.Points_1225, nullptr, uint32_t(0));
(void)f1570(P14_15523, get(q2_15522, NM(244), SITE(16916)), ax2_15506, undefined);
Value n3_15524 = ({ const Value t25836 = get(P14_15523, NM(270), SITE(16917)); invoke(t25836, NM(637), SITE(16918), nullptr, uint32_t(0)); }); Value X_15525 = ({ const Value t25837 = n3_15524; ({ const Value t25838[] = {Value(function(w1620, "", 1, {}, 2))}; invoke(t25837, NM(16), SITE(16919), t25838, uint32_t(1)); }); }); Value Y_15526 = ({ const Value t25839 = n3_15524; ({ const Value t25840[] = {Value(function(w1621, "", 1, {}, 2))}; invoke(t25839, NM(16), SITE(16920), t25840, uint32_t(1)); }); }); Value b_15527 = listed({({ const Value t25841 = global(NM(14), SITE(16921)); ({ Arr* t25842 = array(1); spread(t25842, X_15525); const Value t25842r = invoke(t25841, NM(287), SITE(16922), t25842->a, uint32_t(t25842->n)); keep(t25842); t25842r; }); }), ({ const Value t25843 = global(NM(14), SITE(16923)); ({ Arr* t25844 = array(1); spread(t25844, Y_15526); const Value t25844r = invoke(t25843, NM(287), SITE(16924), t25844->a, uint32_t(t25844->n)); keep(t25844); t25844r; }); }), ({ const Value t25845 = global(NM(14), SITE(16925)); ({ Arr* t25846 = array(1); spread(t25846, X_15525); const Value t25846r = invoke(t25845, NM(288), SITE(16926), t25846->a, uint32_t(t25846->n)); keep(t25846); t25846r; }); }), ({ const Value t25847 = global(NM(14), SITE(16927)); ({ Arr* t25848 = array(1); spread(t25848, Y_15526); const Value t25848r = invoke(t25847, NM(288), SITE(16928), t25848->a, uint32_t(t25848->n)); keep(t25848); t25848r; }); })}); Value p_15528 = f1614(get(q2_15522, NM(244), SITE(16929)), ax2_15506); Value o_15529 = ({ const Value t25849[] = {p_15528}; construct(global(NM(369), SITE(16930)), t25849, uint32_t(1)); });
(void)({ const Value t25850 = o_15529; ({ const Value t25851[] = {Value((num(element(b_15527, 0.0)) - 60.0)), Value((num(element(b_15527, 1.0)) - 60.0)), Value((({ Value t25852 = element(b_15527, 2.0); (num(t25852) - num(element(b_15527, 0.0))); }) + 120.0)), Value((({ Value t25853 = element(b_15527, 3.0); (num(t25853) - num(element(b_15527, 1.0))); }) + 120.0))}; invoke(t25850, NM(214), SITE(16931), t25851, uint32_t(4)); }); });
return ({ Obj* t25854 = object(4); copyInto(t25854, q2_15522); t25854->put(NM(221), p_15528); t25854->put(NM(112), o_15529); t25854->put(NM(96), b_15527); Value{t25854}; });
}
// function 44676
Value w1622(const Call& c) { (void)c;     Value t_15536 = c[0]; 
return ({ const Value t25855 = t_15536; ({ const Value t25856[] = {TX(1387)}; invoke(t25855, NM(20), SITE(16932), t25856, uint32_t(1)); }); });
}
// crease 45004
Value f1654(Value q2_15717, double al_15718, Value lit6_15598, Value ctx_15563, Value lum2_15584, double u_15589, Value base10_15591, Value topL_15594, Value footL_15595, Value fill_15583, Value d_15570) { 
if ((!truthy(q2_15717) || !truthy(lengthOf(lit6_15598, SITE(17443))))) {
return undefined;
}
(void)({ const Value t26415 = TX(1497); set(ctx_15563, NM(158), t26415, SITE(17444)); t26415; });
(void)f1635(Value(1.0), Value((al_15718 * 0.8)), u_15589, ctx_15563, base10_15591);
(void)({ const Value t26416 = ctx_15563; ({ const Value t26417[] = {q2_15717}; invoke(t26416, NM(163), SITE(17445), t26417, uint32_t(1)); }); });
(void)f1652(q2_15717, 0.9, (al_15718 * (less(lum2_15584, Value(0.16), 0) ? 0.4 : 0.5)), 0.0, lit6_15598, ctx_15563, u_15589, topL_15594, footL_15595, lum2_15584, fill_15583, d_15570, base10_15591);
return undefined;
}
// function 45940
Value w1691(const Call& c) { (void)c;   const Value ctx_15563 = c.fn->held_()[0]; const Value rgb10_15601 = c.fn->held_()[1]; const Value base10_15591 = c.fn->held_()[2]; const double fin2_15578 = num(c.fn->held_()[3]); const double u_15589 = num(c.fn->held_()[4]);  Value q2_15939 = c[0]; 
return f1655(q2_15939, 0.0, ctx_15563, rgb10_15601, base10_15591, fin2_15578, u_15589);
}
// anvil 47013
Value w1707(const Call& c) { Globals& G = *now_; (void)c;     Value body3_16177 = c[0]; Value W8_16178 = c[1]; Value seed2_16179 = c[2]; Value ph_16180 = c[3]; Value p_16181 = c[4]; const Value t27764 = c[5]; needObject(t27764); Value cx_16182 = get(t27764, NM(7), SITE(18296)); Value wa_16183 = get(t27764, NM(1135), SITE(18297)); Value k_16184 = get(t27764, NM(135), SITE(18298)); Value foot8_16185 = get(t27764, NM(188), SITE(18299)); 
Value r_16186 = ({ const Value t27765[] = {seed2_16179, Value(32.0)}; call(G.dice3_1384, undefined, t27765, uint32_t(2)); }); Value age2_16187 = ({ const Value t27769 = ({ Value t27767; t27767 = ({ const Value t27768 = p_16181; if (t27768.none()) goto L27766; get(t27768, NM(1136), SITE(18300)); }); L27766: t27767; }); !t27769.none() ? t27769 : Value(1.0); }); Value s1_16188 = ({ const Value t27770[] = {seed2_16179, Value(21.0)}; call(G.hash_226, undefined, t27770, uint32_t(2)); }); Value s2_16189 = ({ const Value t27771[] = {seed2_16179, Value(22.0)}; call(G.hash_226, undefined, t27771, uint32_t(2)); }); Value ice_16190 = ({ const Value t27772[] = {age2_16187, Value(0.3), Value(0.8)}; call(G.ease_225, undefined, t27772, uint32_t(3)); }); Value gone2_16191 = ({ const Value t27773[] = {age2_16187, Value(1.25), Value(1.9)}; call(G.ease_225, undefined, t27773, uint32_t(3)); }); double al_16192 = ({ double t27775 = (num(cx_16182) - (num(W8_16178) * 0.05)); Jmin(t27775, (num(W8_16178) * num(({ const Value t27774[] = {Value(0.4), Value(0.54)}; call(r_16186, undefined, t27774, uint32_t(2)); })))); }); double ar_16193 = ({ double t27777 = ((num(W8_16178) * 0.94) - num(cx_16182)); Jmin(t27777, (num(wa_16183) * num(({ const Value t27776[] = {Value(1.5), Value(2.1)}; call(r_16186, undefined, t27776, uint32_t(2)); })))); }); Value top0_16194 = ({ const Value t27778[] = {Value(0.885), Value(0.915)}; call(r_16186, undefined, t27778, uint32_t(2)); }); double dome3_16195 = ({ Value t27780 = ({ const Value t27779[] = {Value(0.018), Value(0.05)}; call(r_16186, undefined, t27779, uint32_t(2)); }); (num(t27780) * (1.0 - num(gone2_16191))); }); Value droop_16196 = ({ const Value t27781[] = {Value(0.02), Value(0.06)}; call(r_16186, undefined, t27781, uint32_t(2)); }); Value thin2_16197 = ({ const Value t27782[] = {Value(0.03), Value(0.05)}; call(r_16186, undefined, t27782, uint32_t(2)); }); double rain2_16198 = ({ Value t27787 = ({ const Value t27786 = ({ Value t27784; t27784 = ({ const Value t27785 = p_16181; if (t27785.none()) goto L27783; get(t27785, NM(103), SITE(18301)); }); L27783: t27784; }); !t27786.none() ? t27786 : Value(1.0); }); (num(t27787) * (1.0 - (0.5 * num(gone2_16191)))); }); double rx_16199 = (num(cx_16182) - (num(wa_16183) * num(({ const Value t27788[] = {Value(0.1), Value(0.5)}; call(r_16186, undefined, t27788, uint32_t(2)); })))); double rw_16200 = (num(wa_16183) * num(({ const Value t27789[] = {Value(0.6), Value(0.95)}; call(r_16186, undefined, t27789, uint32_t(2)); })));
return Value(function(w1708, "", 3, {body3_16177, cx_16182, Value(ar_16193), Value(al_16192), ice_16190, s1_16188, s2_16189, k_16184, gone2_16191, ph_16180, wa_16183, top0_16194, Value(dome3_16195), thin2_16197, droop_16196, foot8_16185, Value(rain2_16198), Value(rx_16199), Value(rw_16200)}, 2));
}
// valley2 48449
Value f1742(Value K_16864, Value H6_16865, Value a2_16866, Value was_16867, Value z_16868) { Globals& G = *now_; 
if ((less(z_16868, Value(480.0), 0) || less(was_16867, Value(16000.0), 1))) {
return undefined;
}
const Value t28985 = K_16864; needObject(t28985); Value c2_16869 = get(t28985, NM(128), SITE(18948)); Value css12_16870 = get(t28985, NM(233), SITE(18949)); Value mixc16_16871 = get(t28985, NM(234), SITE(18950)); Value L3_16872 = get(t28985, NM(171), SITE(18951)); Value box10_16873 = get(t28985, NM(82), SITE(18952)); Value right_16874 = get(t28985, NM(300), SITE(18953)); Value s2_16875 = get(t28985, NM(77), SITE(18954)); Value PX_16876 = get(t28985, NM(296), SITE(18955)); Value PY_16877 = get(t28985, NM(297), SITE(18956)); Value f3_16878 = get(t28985, NM(181), SITE(18957)); Value dz_16879 = get(t28985, NM(285), SITE(18958)); Value world_16880 = get(t28985, NM(119), SITE(18959)); Value land_16881 = get(t28985, NM(78), SITE(18960)); Value here3_16882 = get(t28985, NM(120), SITE(18961)); Value bot_16883 = get(t28985, NM(294), SITE(18962)); double zz_16884 = std::sqrt((num(was_16867) * num(z_16868))); double m3_16885 = (num(f3_16878) / num(add(Value(zz_16884), dz_16879))); double G16_16886 = 2600.0; Value eye4_16887 = ({ const Value t28986 = get(K_16864, NM(613), SITE(18963)); !t28986.none() ? t28986 : get(here3_16882, NM(40), SITE(18964)); }); Value x02_16888 = ({ const Value t28987[] = {s2_16875, Value(zz_16884)}; call(PX_16876, undefined, t28987, uint32_t(2)); });

Value P14_16891 = Value(array());
double y02_16892 = 1000000000.0; double y12_16893 = (-1000000000.0);
{ double x_16908 = (num(get(box10_16873, NM(7), SITE(18965))) - 20.0);
for (; ({ double t28989 = x_16908; less(Value(t28989), add(right_16874, Value(40.0)), 2); }); (void)(x_16908 = (x_16908 + 20.0))) {
{
Value X_16909 = add(s2_16875, Value(((x_16908 - num(x02_16888)) / m3_16885))); Value y_16910 = ({ const Value t28990[] = {Value(({ double t28992 = f1744(X_16909, G16_16886, zz_16884, H6_16865, z_16868, eye4_16887, land_16881); (t28992 + ((2.2 + (zz_16884 * 0.0006)) * num(({ const Value t28991[] = {get(H6_16865, NM(106), SITE(18966)), Value(3451.0), Value((num(X_16909) / 170.0)), z_16868}; call(G.noise_227, undefined, t28991, uint32_t(4)); })))); })), Value(zz_16884)}; call(PY_16877, undefined, t28990, uint32_t(2)); });
(void)({ const Value t28993 = P14_16891; ({ const Value t28994[] = {Value(x_16908), y_16910}; invoke(t28993, NM(2), SITE(18967), t28994, uint32_t(2)); }); });
(void)(y02_16892 = Jmin(y02_16892, num(y_16910)));
(void)(y12_16893 = Jmax(y12_16893, num(y_16910)));
}
} }
if (({ double t28996 = y02_16892; less(Value(t28996), ({ const Value t28995 = bot_16883; !t28995.none() ? t28995 : Value(1000000000.0); }), 1); })) {
return undefined;
}
Value col_16894 = ({ const Value t28997[] = {({ const Value t28998[] = {get(L3_16872, NM(274), SITE(18968)), get(L3_16872, NM(337), SITE(18969)), Value(0.3)}; call(mixc16_16871, undefined, t28998, uint32_t(3)); }), listed({Value(228.0), Value(233.0), Value(238.0)}), Value((0.1 + (0.42 * num(get(L3_16872, NM(263), SITE(18970))))))}; call(mixc16_16871, undefined, t28997, uint32_t(3)); }); double soft9_16895 = Jmax(3.0, (16.0 * m3_16885)); Value g_16896 = ({ const Value t28999 = c2_16869; ({ const Value t29000[] = {Value(0.0), Value(y02_16892), Value(0.0), Value((y12_16893 + soft9_16895))}; invoke(t28999, NM(265), SITE(18971), t29000, uint32_t(4)); }); }); double k_16897 = ({ double t29004 = (0.9 * num(({ const Value t29001[] = {a2_16866, Value(0.05), Value(0.6)}; call(G.ease_225, undefined, t29001, uint32_t(3)); }))); (t29004 * (1.0 - num(({ const Value t29002[] = {({ const Value t29003 = get(here3_16882, NM(1147), SITE(18972)); truthy(t29003) ? t29003 : Value(0.0); }), Value(0.3), Value(0.8)}; call(G.ease_225, undefined, t29002, uint32_t(3)); })))); });
(void)({ const Value t29005 = g_16896; ({ const Value t29006[] = {Value(0.0), ({ const Value t29007[] = {({ const Value t29008[] = {col_16894, element(({ const Value t29009 = L3_16872; ({ const Value t29010[] = {Value(0.0), Value(1.0), Value(0.0)}; invoke(t29009, NM(186), SITE(18973), t29010, uint32_t(3)); }); }), 1.0), Value(0.35)}; call(mixc16_16871, undefined, t29008, uint32_t(3)); }), Value((0.55 * k_16897))}; call(css12_16870, undefined, t29007, uint32_t(2)); })}; invoke(t29005, NM(43), SITE(18974), t29006, uint32_t(2)); }); });
(void)({ const Value t29011 = g_16896; ({ const Value t29012[] = {Value(1.0), ({ const Value t29013[] = {col_16894, Value(k_16897)}; call(css12_16870, undefined, t29013, uint32_t(2)); })}; invoke(t29011, NM(43), SITE(18975), t29012, uint32_t(2)); }); });
(void)({ const Value t29014 = g_16896; set(c2_16869, NM(25), t29014, SITE(18976)); t29014; });
(void)({ const Value t29015 = c2_16869; invoke(t29015, NM(159), SITE(18977), nullptr, uint32_t(0)); });
(void)({ const Value t29016 = c2_16869; ({ const Value t29017[] = {element(P14_16891, 0.0), element(P14_16891, 1.0)}; invoke(t29016, NM(166), SITE(18978), t29017, uint32_t(2)); }); });
{ double i_16911 = 2.0;
for (; ({ double t29019 = i_16911; less(Value(t29019), lengthOf(P14_16891, SITE(18979)), 0); }); (void)(i_16911 = (i_16911 + 2.0))) {
(void)({ const Value t29020 = c2_16869; ({ const Value t29021[] = {element(P14_16891, i_16911), element(P14_16891, (i_16911 + 1.0))}; invoke(t29020, NM(165), SITE(18980), t29021, uint32_t(2)); }); });
} }
double foot8_16898 = ({ Value t29023 = ({ const Value t29022 = bot_16883; !t29022.none() ? t29022 : Value(1000000000.0); }); Jmin(num(t29023), ((y12_16893 + (90.0 * m3_16885)) + 12.0)); });
(void)({ const Value t29024 = c2_16869; ({ const Value t29025[] = {add(right_16874, Value(40.0)), Value(foot8_16898)}; invoke(t29024, NM(165), SITE(18981), t29025, uint32_t(2)); }); });
(void)({ const Value t29026 = c2_16869; ({ const Value t29027[] = {Value((num(get(box10_16873, NM(7), SITE(18982))) - 20.0)), Value(foot8_16898)}; invoke(t29026, NM(165), SITE(18983), t29027, uint32_t(2)); }); });
(void)({ const Value t29028 = c2_16869; invoke(t29028, NM(164), SITE(18984), nullptr, uint32_t(0)); });
(void)({ const Value t29029 = c2_16869; invoke(t29029, NM(161), SITE(18985), nullptr, uint32_t(0)); });
return undefined;
}
// function 53227
Value w1891(const Call& c) { (void)c;   Box* l_17831 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_17832 = c[0]; 
return Value(({ Value t30802 = get(q2_17832, NM(115), SITE(20033)); less(t30802, add(l_17831->v, Value(0.55)), 1); }));
}
// function 53255
Value w1908(const Call& c) { (void)c;   const Value Q2_17733 = c.fn->held_()[0];  Value i_17870 = c[0]; 
return Value(f1905(element(Q2_17733, i_17870)));
}
// paintSky 53998
Value f1959(Value c2_18378, Value L3_18379, Value x_18380, Value y_18381, Value w_18382, double h4_18383, Value fine_18384) { Globals& G = *now_; 
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return undefined;
}
Value k_18385 = ({ const Value t31787 = G.cans_1673; ({ const Value t31788[] = {get(L3_18379, NM(1321), SITE(20380))}; invoke(t31787, NM(176), SITE(20381), t31788, uint32_t(1)); }); });
if (!truthy(k_18385)) {
(void)({ const Value t31789 = G.cans_1673; ({ const Value t31790[] = {get(L3_18379, NM(1321), SITE(20382)), (k_18385 = Value(object()))}; invoke(t31789, NM(179), SITE(20383), t31790, uint32_t(2)); }); });
}
double W8_18386 = (truthy(fine_18384) ? Jmax(1.0, Jround(num(w_18382))) : (G.TX_1659 * 6.0)); double H6_18387 = (truthy(fine_18384) ? Jmax(1.0, Jround(h4_18383)) : (G.TY_1660 * 6.0));
Value q2_18388 = (truthy(fine_18384) ? get(k_18385, NM(832), SITE(20384)) : get(k_18385, NM(1133), SITE(20385)));
if (((!truthy(q2_18388) || !equal(get(q2_18388, NM(770), SITE(20386)), Value(W8_18386))) || !equal(get(q2_18388, NM(200), SITE(20387)), Value(H6_18387)))) {
{
const Value t31791 = f1715(Value(W8_18386), Value(H6_18387), undefined, undefined); needObject(t31791); Value el2_18390 = get(t31791, NM(675), SITE(20388)); Value g_18391 = get(t31791, NM(236), SITE(20389));
(void)(q2_18388 = made(SHAPE(342), {el2_18390, g_18391, Value(W8_18386), Value(H6_18387), ({ const Value t31792 = g_18391; ({ const Value t31793[] = {Value(W8_18386), Value(H6_18387)}; invoke(t31792, NM(628), SITE(20390), t31793, uint32_t(2)); }); }), Value((-1.0))}));
if (truthy(fine_18384)) {
(void)({ Value t31795 = k_18385; ({ const Value t31794 = q2_18388; set(t31795, NM(832), t31794, SITE(20391)); t31794; }); });
} else {
(void)({ Value t31797 = k_18385; ({ const Value t31796 = q2_18388; set(t31797, NM(1133), t31796, SITE(20392)); t31796; }); });
}
}
}
if (!truthy(get(q2_18388, NM(1149), SITE(20393)))) {
return undefined;
}
if ((({ Value t31798 = get(q2_18388, NM(115), SITE(20394)); !equal(t31798, get(L3_18379, NM(115), SITE(20395))); }) || ({ Value t31799 = get(L3_18379, NM(115), SITE(20396)); equal(t31799, ({ 0.0; undefined; })); }))) {
{
(void)({ Value t31801 = q2_18388; ({ const Value t31800 = get(L3_18379, NM(115), SITE(20397)); set(t31801, NM(115), t31800, SITE(20398)); t31800; }); });
(void)({ Value t31802 = get(L3_18379, NM(1321), SITE(20399)); f1957(t31802, get(get(q2_18388, NM(1149), SITE(20400)), NM(629), SITE(20401)), W8_18386, H6_18387); });
if (truthy(get(q2_18388, NM(329), SITE(20402)))) {
(void)({ const Value t31803 = ({ Value t31807 = get(q2_18388, NM(324), SITE(20407)); f1715(Value(W8_18386), Value(H6_18387), t31807, get(q2_18388, NM(236), SITE(20408))); }); const Value t31804 = t31803; needObject(t31804); ({ const Value t31805 = get(t31804, NM(675), SITE(20403)); set(q2_18388, NM(324), t31805, SITE(20404)); t31805; }); ({ const Value t31806 = get(t31804, NM(236), SITE(20405)); set(q2_18388, NM(236), t31806, SITE(20406)); t31806; }); t31803; });
}
(void)({ const bool t31808 = true; set(q2_18388, NM(329), Value(t31808), SITE(20409)); t31808; });
(void)({ const Value t31809 = get(q2_18388, NM(236), SITE(20410)); ({ const Value t31810[] = {get(q2_18388, NM(1149), SITE(20411)), Value(0.0), Value(0.0)}; invoke(t31809, NM(630), SITE(20412), t31810, uint32_t(3)); }); });
}
}
(void)({ const bool t31811 = true; set(c2_18378, NM(1155), Value(t31811), SITE(20413)); t31811; });
if (truthy(fine_18384)) {
{
(void)({ const Value t31812 = c2_18378; ({ const Value t31813[] = {get(q2_18388, NM(324), SITE(20414)), x_18380, y_18381, w_18382, Value(h4_18383)}; invoke(t31812, NM(46), SITE(20415), t31813, uint32_t(5)); }); });
return undefined;
}
}
Value n3_18389 = ({ const bool t31815 = equal(get(c2_18378, NM(45), SITE(20416)), Value(1.0)); !t31815 ? Value(t31815) : ({ const Value t31814[] = {c2_18378}; call(G.speck_1675, undefined, t31814, uint32_t(1)); }); });
if (truthy(n3_18389)) {
{
Value m3_18392 = ({ Value t31817; t31817 = ({ const Value t31818 = c2_18378; const Value t31819 = get(t31818, NM(215), SITE(20417)); if (t31819.none()) goto L31816; call(t31819, t31818, nullptr, uint32_t(0)); }); L31816: t31817; });
if (truthy(({ const Value t31823 = ({ Value t31821; t31821 = ({ const Value t31822 = m3_18392; if (t31822.none()) goto L31820; get(t31822, NM(95), SITE(20418)); }); L31820: t31821; }); !truthy(t31823) ? t31823 : get(n3_18389, NM(1039), SITE(20419)); }))) {
(void)({ const Value t31824 = n3_18389; ({ const Value t31825[] = {made(SHAPE(343), {Value((1.0 / num(get(m3_18392, NM(95), SITE(20420))))), Value(0.0), Value(0.0), Value((1.0 / num(get(m3_18392, NM(217), SITE(20421))))), Value(0.0), Value(0.0)})}; invoke(t31824, NM(1039), SITE(20422), t31825, uint32_t(1)); }); });
}
(void)({ const Value t31826 = n3_18389; set(c2_18378, NM(25), t31826, SITE(20423)); t31826; });
(void)({ const Value t31827 = c2_18378; ({ const Value t31828[] = {x_18380, y_18381, w_18382, Value(h4_18383)}; invoke(t31827, NM(44), SITE(20424), t31828, uint32_t(4)); }); });
(void)({ const double t31829 = (254.0 / 255.0); set(c2_18378, NM(45), Value(t31829), SITE(20425)); t31829; });
}
}
(void)({ const Value t31830 = c2_18378; ({ const Value t31831[] = {get(q2_18388, NM(324), SITE(20426)), Value(0.5), Value(0.5), Value((W8_18386 - 1.0)), Value((H6_18387 - 1.0)), x_18380, y_18381, w_18382, Value(h4_18383)}; invoke(t31830, NM(46), SITE(20427), t31831, uint32_t(9)); }); });
if (truthy(n3_18389)) {
(void)({ const double t31832 = 1.0; set(c2_18378, NM(45), Value(t31832), SITE(20428)); t31832; });
}
return undefined;
}
// mouth2 55928
Value f1999(Value X_19066, Value za_19067, Value zb_19068, Value Ha_19069, Value Hb_19070, Box* PX_18609, Box* PY_18610, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586, Box* yh_18606, Box* H0_18603) { 

return listed({f2000((-3.4), za_19067, ({ const Value t33953[] = {Value((num(X_19066) - 3.4))}; call(Ha_19069, undefined, t33953, uint32_t(1)); }), PX_18609, X_19066, PY_18610, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603), f2000(3.4, za_19067, ({ const Value t33954[] = {add(X_19066, Value(3.4))}; call(Ha_19069, undefined, t33954, uint32_t(1)); }), PX_18609, X_19066, PY_18610, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603), f2000(3.4, zb_19068, ({ const Value t33955[] = {add(X_19066, Value(3.4))}; call(Hb_19070, undefined, t33955, uint32_t(1)); }), PX_18609, X_19066, PY_18610, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603), f2000((-3.4), zb_19068, ({ const Value t33956[] = {Value((num(X_19066) - 3.4))}; call(Hb_19070, undefined, t33956, uint32_t(1)); }), PX_18609, X_19066, PY_18610, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603)});
}
// face5 56067
Value f2012(double a3_19169, double b_19170, double m3_19165, Box* B12_18732, Box* Y_18731, Value RIM3_18735, Box* RG_18587, Box* ra_18625, Box* rb_18626, Value world_18575, double n3_19159, double i0_19162, Box* c2_18573, Value x02_19164, Box* SP_18674, Value r_19166, Value z_19160, Box* airy2_18670, Box* time_18588, Box* L3_18630, Value st4_18576, Box* here3_18601) { Globals& G = *now_; 
if (((b_19170 - a3_19169) < 2.0)) {
return undefined;
}
Value cap5_19171 = ({ const Value t34159[] = {Value((3.4 * m3_19165)), Value(1.0), Value(9.0)}; call(G.clamp4_222, undefined, t34159, uint32_t(3)); });
(void)({ const Value t34160 = c2_18573->v; invoke(t34160, NM(159), SITE(22037), nullptr, uint32_t(0)); });
{ double i_19175 = a3_19169;
for (; (i_19175 <= b_19170); (i_19175 = (i_19175 + 1.0))) {
(void)({ const Value t34162 = c2_18573->v; ({ const Value t34163[] = {add(x02_19164, Value(({ double t34164 = i_19175; (t34164 * num(SP_18674->v)); }))), f2013(i_19175, B12_18732, Y_18731, RIM3_18735, cap5_19171, RG_18587, ra_18625, rb_18626, world_18575, n3_19159, i0_19162)}; invoke(t34162, NM(165), SITE(22038), t34163, uint32_t(2)); }); });
} }
{ double i_19176 = b_19170;
for (; (i_19176 >= a3_19169); (i_19176 = (i_19176 - 1.0))) {
(void)({ const Value t34166 = c2_18573->v; ({ const Value t34167[] = {add(x02_19164, Value(({ double t34168 = i_19176; (t34168 * num(SP_18674->v)); }))), element(B12_18732->v, i_19176)}; invoke(t34166, NM(165), SITE(22039), t34167, uint32_t(2)); }); });
} }
(void)({ const Value t34169 = c2_18573->v; invoke(t34169, NM(164), SITE(22040), nullptr, uint32_t(0)); });
(void)({ Value t34172 = c2_18573->v; ({ const Value t34171 = ({ const Value t34170[] = {r_19166}; call(G.css2_1628, undefined, t34170, uint32_t(1)); }); set(t34172, NM(25), t34171, SITE(22041)); t34171; }); });
(void)({ const Value t34173[] = {Value(function(w2014, "", 0, {Value(reinterpret_cast<uint64_t>(c2_18573), 0)}, 2))}; call(G.row_437, undefined, t34173, uint32_t(1)); });
(void)({ const Value t34174 = c2_18573->v; invoke(t34174, NM(159), SITE(22042), nullptr, uint32_t(0)); });
{ double e_19177 = 1.0;
for (; (e_19177 < 6.0); (e_19177 = (e_19177 + 1.0))) {
{
bool pen7_19178 = false;
{ double i_19179 = a3_19169;
for (; (i_19179 <= b_19170); (i_19179 = (i_19179 + 1.0))) {
{
double hh_19180 = ({ Value t34177 = element(B12_18732->v, i_19179); (num(t34177) - num(f2013(i_19179, B12_18732, Y_18731, RIM3_18735, cap5_19171, RG_18587, ra_18625, rb_18626, world_18575, n3_19159, i0_19162))); }); double d_19181 = ({ double t34180 = ({ double t34178 = ((e_19177 / 6.0) * 34.0); (t34178 * (less(z_19160, Value(900.0), 0) ? 1.0 : ((900.0 / num(z_19160)) + 0.25))); }); (t34180 + (3.0 * num(({ const Value t34179[] = {get(world_18575, NM(106), SITE(22043)), Value((744.0 + e_19177)), Value(((i0_19162 + i_19179) / 6.0))}; call(G.noise_227, undefined, t34179, uint32_t(3)); })))); });
if (((d_19181 > (hh_19180 - 1.5)) || less(({ const Value t34181[] = {get(world_18575, NM(106), SITE(22044)), Value((750.0 + e_19177)), Value((((i0_19162 + i_19179) / 7.0) + (n3_19159 * 9.0)))}; call(G.noise_227, undefined, t34181, uint32_t(3)); }), Value((-0.3)), 0))) {
{
(void)(pen7_19178 = false);
continue;
}
}
if (pen7_19178) { (void)({ const Value t34182 = c2_18573->v; ({ const Value t34183[] = {add(x02_19164, Value(({ double t34184 = i_19179; (t34184 * num(SP_18674->v)); }))), add(f2013(i_19179, B12_18732, Y_18731, RIM3_18735, cap5_19171, RG_18587, ra_18625, rb_18626, world_18575, n3_19159, i0_19162), Value(d_19181))}; invoke(t34182, NM(165), SITE(22045), t34183, uint32_t(2)); }); });
 } else { (void)({ const Value t34185 = c2_18573->v; ({ const Value t34186[] = {add(x02_19164, Value(({ double t34187 = i_19179; (t34187 * num(SP_18674->v)); }))), add(f2013(i_19179, B12_18732, Y_18731, RIM3_18735, cap5_19171, RG_18587, ra_18625, rb_18626, world_18575, n3_19159, i0_19162), Value(d_19181))}; invoke(t34185, NM(166), SITE(22046), t34186, uint32_t(2)); }); });
 }
(void)(pen7_19178 = true);
}
} }
}
} }
{ double i_19182 = (a3_19169 + 1.0);
for (; (i_19182 < b_19170); (i_19182 = (i_19182 + 1.0))) {
if (less(({ const Value t34189[] = {get(world_18575, NM(106), SITE(22047)), Value(757.0), Value((i0_19162 + i_19182)), Value(n3_19159)}; call(G.hash_226, undefined, t34189, uint32_t(4)); }), Value(0.15), 0)) {
{
double hh_19183 = ({ Value t34190 = element(B12_18732->v, i_19182); (num(t34190) - num(f2013(i_19182, B12_18732, Y_18731, RIM3_18735, cap5_19171, RG_18587, ra_18625, rb_18626, world_18575, n3_19159, i0_19162))); });
(void)({ const Value t34191 = c2_18573->v; ({ const Value t34192[] = {add(x02_19164, Value(({ double t34193 = i_19182; (t34193 * num(SP_18674->v)); }))), add(f2013(i_19182, B12_18732, Y_18731, RIM3_18735, cap5_19171, RG_18587, ra_18625, rb_18626, world_18575, n3_19159, i0_19162), Value((hh_19183 * 0.1)))}; invoke(t34191, NM(166), SITE(22048), t34192, uint32_t(2)); }); });
(void)({ const Value t34194 = c2_18573->v; ({ const Value t34195[] = {add(add(x02_19164, Value(({ double t34196 = i_19182; (t34196 * num(SP_18674->v)); }))), Value(2.0)), ({ Value t34198 = f2013(i_19182, B12_18732, Y_18731, RIM3_18735, cap5_19171, RG_18587, ra_18625, rb_18626, world_18575, n3_19159, i0_19162); add(t34198, Value((hh_19183 * (0.3 + (0.5 * num(({ const Value t34197[] = {get(world_18575, NM(106), SITE(22049)), Value(758.0), Value((i0_19162 + i_19182))}; call(G.hash_226, undefined, t34197, uint32_t(3)); }))))))); })}; invoke(t34194, NM(165), SITE(22050), t34195, uint32_t(2)); }); });
}
}
} }
(void)({ Value t34202 = c2_18573->v; ({ const Value t34201 = ({ const Value t34199[] = {({ const Value t34200[] = {r_19166, G.BLACK7_1705, Value(0.55)}; call(G.mixc2_1629, undefined, t34200, uint32_t(3)); }), Value((0.5 * (1.0 - f2234(z_19160, st4_18576, here3_18601))))}; call(G.css2_1628, undefined, t34199, uint32_t(2)); }); set(t34202, NM(158), t34201, SITE(22051)); t34201; }); });
(void)({ const double t34203 = 0.8; set(c2_18573->v, NM(162), Value(t34203), SITE(22052)); t34203; });
(void)({ const Value t34204 = c2_18573->v; invoke(t34204, NM(163), SITE(22053), nullptr, uint32_t(0)); });
(void)({ const Value t34205 = c2_18573->v; invoke(t34205, NM(159), SITE(22054), nullptr, uint32_t(0)); });

{ double i_19185 = a3_19169;
for (; (i_19185 <= b_19170); (i_19185 = (i_19185 + 1.0))) {
(void)({ const Value t34207 = c2_18573->v; ({ const Value t34208[] = {add(x02_19164, Value(({ double t34209 = i_19185; (t34209 * num(SP_18674->v)); }))), Value(({ Value t34210 = element(B12_18732->v, i_19185); (num(t34210) - (f2015(i_19185, world_18575, n3_19159, i0_19162, time_18588, z_19160) * 1.5)); }))}; invoke(t34207, NM(165), SITE(22055), t34208, uint32_t(2)); }); });
} }
{ double i_19186 = b_19170;
for (; (i_19186 >= a3_19169); (i_19186 = (i_19186 - 1.0))) {
(void)({ const Value t34212 = c2_18573->v; ({ const Value t34213[] = {add(x02_19164, Value(({ double t34214 = i_19186; (t34214 * num(SP_18674->v)); }))), ({ Value t34215 = element(B12_18732->v, i_19186); add(t34215, Value((f2015(i_19186, world_18575, n3_19159, i0_19162, time_18588, z_19160) * 0.5))); })}; invoke(t34212, NM(165), SITE(22056), t34213, uint32_t(2)); }); });
} }
(void)({ const Value t34216 = c2_18573->v; invoke(t34216, NM(164), SITE(22057), nullptr, uint32_t(0)); });
(void)({ Value t34220 = c2_18573->v; ({ const Value t34219 = ({ const Value t34217[] = {({ const Value t34218[] = {get(L3_18630->v, NM(48), SITE(22058)), G.WHITE8_1702, Value((0.8 * num(get(L3_18630->v, NM(263), SITE(22059)))))}; call(G.mixc2_1629, undefined, t34218, uint32_t(3)); }), Value((0.22 + (0.48 * num(get(L3_18630->v, NM(263), SITE(22060))))))}; call(G.css2_1628, undefined, t34217, uint32_t(2)); }); set(t34220, NM(25), t34219, SITE(22061)); t34219; }); });
(void)({ const Value t34221 = c2_18573->v; invoke(t34221, NM(161), SITE(22062), nullptr, uint32_t(0)); });
return undefined;
}
// function 56479
Value w2041(const Call& c) { Globals& G = *now_; (void)c;   const Value l_19392 = c.fn->held_()[0]; const Value name_19393 = c.fn->held_()[1]; Box* WX_18631 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value i_19418 = c[0]; 
Value T5_19419 = element(l_19392, add(i_19418, Value(3.0))); double w2_19420 = Jmax(0.6, (num(T5_19419) * 0.024));
if (truthy(({ const bool t34947 = less(T5_19419, Value(13.0), 0); t34947 ? Value(t34947) : ({ const Value t34946 = ({ const bool t34945 = !truthy(get(element(l_19392, i_19418), NM(209), SITE(22503))); !t34945 ? Value(t34945) : element(G.STEM_1720, name_19393); }); !truthy(t34946) ? t34946 : Value(!equal(name_19393, TX(106))); }); }))) {
return undefined;
}
Value up6_19421 = (equal(name_19393, TX(106)) ? Value(0.64) : ({ const Value t34948[] = {element(l_19392, i_19418)}; call(G.topOf_1730, undefined, t34948, uint32_t(1)); })); double h5_19422 = ((w2_19420 / 2.0) / num(T5_19419));
if (truthy(WX_18631->v)) {
(void)(G.BEND_1741 = ({ const Value t34949 = WX_18631->v; ({ const Value t34950[] = {element(l_19392, add(i_19418, Value(1.0))), element(l_19392, add(i_19418, Value(4.0))), name_19393}; invoke(t34949, NM(438), SITE(22504), t34950, uint32_t(3)); }); }));
}
(void)({ const Value t34951[] = {c2_18573->v, ({ const Value t34952 = get(element(l_19392, i_19418), NM(209), SITE(22505)); truthy(t34952) ? t34952 : listed({listed({Value((-h5_19422)), Value(0.0)}), listed({Value((-h5_19422)), up6_19421}), listed({Value(h5_19422), up6_19421}), listed({Value(h5_19422), Value(0.0)})}); }), element(l_19392, add(i_19418, Value(1.0))), element(l_19392, add(i_19418, Value(2.0))), T5_19419}; call(G.poly_1742, undefined, t34951, uint32_t(5)); });
return undefined;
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
// r 56684
Value f2066(Value n3_19584, Value a2_19585, Value i_19567) { Globals& G = *now_; if (missing(a2_19585)) a2_19585 = Value(0.0); 
return ({ const Value t35798[] = {get(i_19567, NM(106), SITE(22991)), n3_19584, a2_19585}; call(G.hash_226, undefined, t35798, uint32_t(3)); });
}
Value w2066(const Call& c) { (void)c; const Value i_19567 = c.fn->held_()[0]; return Value(f2066(c[0], c[1], i_19567)); }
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
// X 58540
double f2320(Value x_21136, Box* s2_18596, Box* carX_18604, Box* dz_18586, Box* f3_18594, Value at14_21132) { 
return ({ Value t38952 = add(s2_18596->v, Value((({ double t38947 = (num(x_21136) - num(carX_18604->v)); (t38947 * num(add(Value(21.5), dz_18586->v))); }) / num(f3_18594->v)))); (num(t38952) - num(({ const Value t38951 = ({ Value t38949; t38949 = ({ const Value t38950 = at14_21132; if (t38950.none()) goto L38948; get(t38950, NM(77), SITE(24829)); }); L38948: t38949; }); truthy(t38951) ? t38951 : Value(0.0); }))); });
}
// function 59016
Value w2332(const Call& c) { (void)c;   const Value T5_21182 = c.fn->held_()[0]; const double y_21174 = num(c.fn->held_()[1]); const double up6_21184 = num(c.fn->held_()[2]);  Value a2_21206 = c[0]; 
return ({ const Value t39079 = listed({get(T5_21182, NM(224), SITE(24951)), get(T5_21182, NM(225), SITE(24952))}); ({ const Value t39080[] = {Value(function(w2333, "", 1, {Value(y_21174), Value(up6_21184), a2_21206}, 2))}; invoke(t39079, NM(16), SITE(24953), t39080, uint32_t(1)); }); });
}
// path4 62533
Value f2421(double up6_21748, Box* pen__21744, Value N8_21713, Value i0_21712, Value dx_21715, Value c2_21720, Value x02_21714, Value SP_21716, Value Y_21717, double m3_21742, Value K_21709) { 
(void)(pen__21744->v = Value(false));
{ double i_21749 = 0.0;
for (; less(Value(i_21749), N8_21713, 0); (i_21749 = (i_21749 + 1.0))) {
{
if (!f2419((num(add(i0_21712, Value(i_21749))) * num(dx_21715)), K_21709)) {
{
(void)(pen__21744->v = Value(false));
continue;
}
}
(void)({ const Value t40242 = c2_21720; const Value t40243 = element(t40242, (truthy(pen__21744->v) ? TX(102) : TX(103))); ({ const Value t40244[] = {add(x02_21714, Value((i_21749 * num(SP_21716)))), Value((num(element(Y_21717, i_21749)) - (up6_21748 * m3_21742)))}; call(t40243, t40242, t40244, uint32_t(2)); }); });
(void)(pen__21744->v = Value(true));
}
} }
return undefined;
}
// piece2 65315
Value f2542(double a3_22558, double b_22559, Value K_22532, Value D9_22553, double sh3_22554, Value z_22534, double m3_22549, Value sd_22548, Value i0_22535, Value dx_22538, Value on13_22550, Value css12_22543, Value c2_22542, Value x02_22537, Value SP_22539, Value Y_22540, double st4_22551, Value tone3_22547, Value L3_22545, Value mixc16_22544, Value n3_22533) { Globals& G = *now_; 
double X02_22561 = (num(add(i0_22535, Value(a3_22558))) * num(dx_22538)); double X12_22562 = (num(add(i0_22535, Value(b_22559))) * num(dx_22538)); Value w0_22563 = ({ const Value t41903[] = {Value(X02_22561)}; call(on13_22550, undefined, t41903, uint32_t(1)); }); Value w1_22564 = ({ const Value t41904[] = {Value(X12_22562)}; call(on13_22550, undefined, t41904, uint32_t(1)); }); bool whole3_22565 = (less(w0_22563, Value(0.98), 1) && less(w1_22564, Value(0.98), 1));
double hi_22567 = 1000000000.0;
{ double i_22578 = a3_22558;
for (; (i_22578 <= b_22559); (i_22578 = (i_22578 + 1.0))) {
(void)(hi_22567 = ({ double t41906 = hi_22567; Jmin(t41906, num(element(Y_22540, i_22578))); }));
} }
(void)({ const Value t41907 = c2_22542; invoke(t41907, NM(31), SITE(26764), nullptr, uint32_t(0)); });
(void)({ const Value t41908 = c2_22542; invoke(t41908, NM(159), SITE(26765), nullptr, uint32_t(0)); });
(void)({ const Value t41909 = c2_22542; ({ const Value t41910[] = {add(x02_22537, Value((a3_22558 * num(SP_22539)))), element(Y_22540, a3_22558)}; invoke(t41909, NM(166), SITE(26766), t41910, uint32_t(2)); }); });
{ double i_22579 = (a3_22558 + 1.0);
for (; (i_22579 <= b_22559); (i_22579 = (i_22579 + 1.0))) {
(void)({ const Value t41912 = c2_22542; ({ const Value t41913[] = {add(x02_22537, Value((i_22579 * num(SP_22539)))), element(Y_22540, i_22579)}; invoke(t41912, NM(165), SITE(26767), t41913, uint32_t(2)); }); });
} }
(void)({ const Value t41914 = c2_22542; ({ const Value t41915[] = {add(x02_22537, Value((b_22559 * num(SP_22539)))), add(get(K_22532, NM(294), SITE(26768)), Value(4.0))}; invoke(t41914, NM(165), SITE(26769), t41915, uint32_t(2)); }); });
(void)({ const Value t41916 = c2_22542; ({ const Value t41917[] = {add(x02_22537, Value((a3_22558 * num(SP_22539)))), add(get(K_22532, NM(294), SITE(26770)), Value(4.0))}; invoke(t41916, NM(165), SITE(26771), t41917, uint32_t(2)); }); });
(void)({ const Value t41918 = c2_22542; invoke(t41918, NM(164), SITE(26772), nullptr, uint32_t(0)); });
(void)({ const Value t41919 = c2_22542; invoke(t41919, NM(290), SITE(26773), nullptr, uint32_t(0)); });
{ double e_22580 = 0.0;
for (; ({ double t41921 = e_22580; less(Value(t41921), lengthOf(G.LAYERS2_2015, SITE(26774)), 0); }); (e_22580 = (e_22580 + 1.0))) {
{
const Value t41923 = listOf(({ Value t41922 = G.LAYERS2_2015; element(t41922, e_22580); })); Value h4_22581 = element(t41923, 0.0); Value q2_22582 = element(t41923, 1.0); Value h1_22583 = ({ const Value t41928 = ({ Value t41925; t41925 = ({ const Value t41927 = ({ Value t41926 = G.LAYERS2_2015; element(t41926, (e_22580 + 1.0)); }); if (t41927.none()) goto L41924; element(t41927, 0.0); }); L41924: t41925; }); !t41928.none() ? t41928 : Value(0.0); }); Value y02_22584 = ({ const Value t41929 = K_22532; ({ const Value t41930[] = {add(h4_22581, D9_22553), z_22534}; invoke(t41929, NM(297), SITE(26775), t41930, uint32_t(2)); }); }); Value y12_22585 = ({ const Value t41931 = K_22532; ({ const Value t41932[] = {add(h1_22583, D9_22553), z_22534}; invoke(t41931, NM(297), SITE(26776), t41932, uint32_t(2)); }); });
if (((less(y12_22585, Value((hi_22567 - 6.0)), 0) && ({ double t41933 = e_22580; (t41933 < (num(lengthOf(G.LAYERS2_2015, SITE(26777))) - 1.0)); })) || less(y02_22584, add(get(K_22532, NM(294), SITE(26778)), Value(6.0)), 1))) {
continue;
}
(void)({ const Value t41934 = c2_22542; invoke(t41934, NM(159), SITE(26779), nullptr, uint32_t(0)); });
{ double i_22586 = a3_22558;
for (; (i_22586 <= (b_22559 + st4_22551)); (void)(i_22586 = (i_22586 + st4_22551))) {
{
double p_22587 = Jmin(i_22586, b_22559);
(void)({ const Value t41936 = c2_22542; ({ const Value t41937[] = {add(x02_22537, Value((p_22587 * num(SP_22539)))), (truthy(e_22580) ? f2543(p_22587, h4_22581, K_22532, D9_22553, sh3_22554, z_22534, m3_22549, sd_22548, i0_22535, dx_22538) : Value((hi_22567 - 4.0)))}; invoke(t41936, NM(165), SITE(26780), t41937, uint32_t(2)); }); });
}
} }
(void)({ const Value t41938 = c2_22542; ({ const Value t41939[] = {add(x02_22537, Value((b_22559 * num(SP_22539)))), add(get(K_22532, NM(294), SITE(26781)), Value(6.0))}; invoke(t41938, NM(165), SITE(26782), t41939, uint32_t(2)); }); });
(void)({ const Value t41940 = c2_22542; ({ const Value t41941[] = {add(x02_22537, Value((a3_22558 * num(SP_22539)))), add(get(K_22532, NM(294), SITE(26783)), Value(6.0))}; invoke(t41940, NM(165), SITE(26784), t41941, uint32_t(2)); }); });
(void)({ const Value t41942 = c2_22542; invoke(t41942, NM(164), SITE(26785), nullptr, uint32_t(0)); });
(void)({ const Value t41949 = f2544(({ const Value t41943[] = {z_22534, ({ const Value t41944 = K_22532; ({ const Value t41945[] = {({ const Value t41946 = L3_22545; ({ const Value t41947[] = {q2_22582}; invoke(t41946, NM(267), SITE(26786), t41947, uint32_t(1)); }); }), Value((truthy(element(({ Value t41948 = G.LAYERS2_2015; element(t41948, e_22580); }), 2.0)) ? 0.22 : 0.85))}; invoke(t41944, NM(281), SITE(26787), t41945, uint32_t(2)); }); })}; call(tone3_22547, undefined, t41943, uint32_t(2)); }), MISSING, whole3_22565, css12_22543, c2_22542, x02_22537, a3_22558, SP_22539, b_22559, on13_22550, X02_22561, X12_22562); set(c2_22542, NM(25), t41949, SITE(26788)); t41949; });
(void)({ const Value t41950[] = {Value(function(w2545, "", 0, {c2_22542}, 2))}; call(G.row_437, undefined, t41950, uint32_t(1)); });
if (truthy(({ const bool t41952 = ((num(y12_22585) - num(y02_22584)) > 7.0); !t41952 ? Value(t41952) : element(({ Value t41951 = G.LAYERS2_2015; element(t41951, e_22580); }), 2.0); }))) {
{
(void)({ const Value t41953 = c2_22542; invoke(t41953, NM(159), SITE(26789), nullptr, uint32_t(0)); });
for (Walk t41954(listed({Value(0.36), Value(0.7)})); t41954.next();) { Value v_22588 = t41954.now();
{
bool pen7_22589 = false;
{ double i_22590 = a3_22558;
for (; (i_22590 <= (b_22559 + st4_22551)); (void)(i_22590 = (i_22590 + st4_22551))) {
{
double p_22591 = Jmin(i_22590, b_22559);
if (less(({ const Value t41956[] = {sd_22548, Value(({ double t41957 = (1720.0 + e_22580); (t41957 + (num(v_22588) * 10.0)); })), Value(({ double t41958 = (num(add(i0_22535, Value(p_22591))) * num(dx_22538)); (t41958 / (num(z_22534) * 0.06)); }))}; call(G.noise_227, undefined, t41956, uint32_t(3)); }), Value((-0.2)), 0)) {
{
(void)(pen7_22589 = false);
continue;
}
}
Value x_22592 = add(x02_22537, Value((p_22591 * num(SP_22539)))); Value y_22593 = ({ const Value t41959[] = {f2543(p_22591, h4_22581, K_22532, D9_22553, sh3_22554, z_22534, m3_22549, sd_22548, i0_22535, dx_22538), y12_22585, v_22588}; call(G.mix3_223, undefined, t41959, uint32_t(3)); });
if (pen7_22589) { (void)({ const Value t41960 = c2_22542; ({ const Value t41961[] = {x_22592, y_22593}; invoke(t41960, NM(165), SITE(26790), t41961, uint32_t(2)); }); });
 } else { (void)({ const Value t41962 = c2_22542; ({ const Value t41963[] = {x_22592, y_22593}; invoke(t41962, NM(166), SITE(26791), t41963, uint32_t(2)); }); });
 }
(void)(pen7_22589 = true);
}
} }
}
}
(void)({ const Value t41971 = ({ Value t41970 = ({ const Value t41964[] = {({ const Value t41965[] = {z_22534, ({ const Value t41966 = L3_22545; ({ const Value t41967[] = {q2_22582}; invoke(t41966, NM(267), SITE(26792), t41967, uint32_t(1)); }); })}; call(tone3_22547, undefined, t41965, uint32_t(2)); }), G.BLACK2_395, Value(0.34)}; call(mixc16_22544, undefined, t41964, uint32_t(3)); }); f2544(t41970, (0.34 * (1.0 - num(({ const Value t41968 = K_22532; ({ const Value t41969[] = {z_22534}; invoke(t41968, NM(292), SITE(26793), t41969, uint32_t(1)); }); })))), whole3_22565, css12_22543, c2_22542, x02_22537, a3_22558, SP_22539, b_22559, on13_22550, X02_22561, X12_22562); }); set(c2_22542, NM(158), t41971, SITE(26794)); t41971; });
(void)({ const double t41972 = 0.8; set(c2_22542, NM(162), Value(t41972), SITE(26795)); t41972; });
(void)({ const Value t41973 = c2_22542; invoke(t41973, NM(163), SITE(26796), nullptr, uint32_t(0)); });
}
}
}
} }
Value sun_22568 = ({ const Value t41975 = ({ const Value t41974[] = {K_22532}; call(G.sunSide_1918, undefined, t41974, uint32_t(1)); }); truthy(t41975) ? t41975 : Value(1.0); }); double day17_22569 = (0.25 + (0.75 * num(get(L3_22545, NM(263), SITE(26797))))); double hard_22570 = ({ double t41978 = (1.0 - (0.6 * num(({ const Value t41976 = K_22532; ({ const Value t41977[] = {z_22534}; invoke(t41976, NM(292), SITE(26798), t41977, uint32_t(1)); }); })))); (t41978 * (0.35 + (0.65 * num(get(L3_22545, NM(282), SITE(26799)))))); }); Value bound2_22571 = ({ const Value t41979 = G.LAYERS2_2015; ({ const Value t41980[] = {Value(function(w2546, "", 2, {}, 2))}; invoke(t41979, NM(16), SITE(26800), t41980, uint32_t(1)); }); });
(void)({ bound2_22571; undefined; });
for (Walk t41981(listed({listed({Value(((num(z_22534) * 0.05) + 16.0)), Value(0.0), Value(0.2), G.BLACK2_395}), listed({Value(((num(z_22534) * 0.017) + 5.0)), Value(0.0), Value(0.15), G.BLACK2_395}), listed({Value(((num(z_22534) * 0.03) + 9.0)), Value(1.0), Value(0.12), listed({Value(255.0), Value(224.0), Value(178.0)})})})); t41981.next();) { const Value t41982 = listOf(t41981.now()); Value w_22596 = element(t41982, 0.0); Value k_22597 = element(t41982, 1.0); Value al_22598 = element(t41982, 2.0); Value col_22599 = element(t41982, 3.0);
{
if (((num(w_22596) * m3_22549) < 3.0)) {
continue;
}

(void)({ const Value t41983 = c2_22542; invoke(t41983, NM(159), SITE(26801), nullptr, uint32_t(0)); });
double p0_22601 = (-1.0);

{ double i_22605 = a3_22558;
for (; (i_22605 <= (b_22559 + 1.0)); (i_22605 = (i_22605 + 1.0))) {
{
bool q2_22606 = ((i_22605 <= b_22559) && (f2548(i_22605, i0_22535, dx_22538, w_22596, sun_22568, k_22597, sd_22548, n3_22533) > 0.16));
if ((q2_22606 && (p0_22601 < 0.0))) {
(void)(p0_22601 = i_22605);
}
if ((q2_22606 || (p0_22601 < 0.0))) {
continue;
}
Value xa_22607 = add(x02_22537, Value((p0_22601 * num(SP_22539)))); Value xb_22608 = add(x02_22537, Value(((i_22605 - 1.0) * num(SP_22539)))); Value r_22609 = ({ const Value t41985[] = {sd_22548, Value(1738.0), add(i0_22535, Value(p0_22601))}; call(G.hash_226, undefined, t41985, uint32_t(3)); }); Value r22_22610 = ({ const Value t41986[] = {sd_22548, Value(1739.0), add(i0_22535, Value(p0_22601))}; call(G.hash_226, undefined, t41986, uint32_t(3)); }); double len2_22611 = ({ double t41987 = (((num(z_22534) * 0.05) + 26.0) * m3_22549); (t41987 * (0.5 + ((1.3 * num(r_22609)) * num(r_22609)))); }); double W8_22612 = (num(xb_22608) - num(xa_22607)); double up6_22613 = (len2_22611 * (less(w_22596, Value(((num(z_22534) * 0.02) + 6.0)), 1) ? 0.0 : (0.5 * num(r22_22610))));
if ((W8_22612 > 1.0)) {
{
(void)({ const Value t41988 = c2_22542; ({ const Value t41989[] = {xa_22607, Value(((num(element(Y_22540, p0_22601)) - 1.0) + up6_22613))}; invoke(t41988, NM(166), SITE(26802), t41989, uint32_t(2)); }); });
(void)({ const Value t41990 = c2_22542; ({ const Value t41991[] = {xb_22608, Value(((num(element(Y_22540, (i_22605 - 1.0))) - 1.0) + up6_22613))}; invoke(t41990, NM(165), SITE(26803), t41991, uint32_t(2)); }); });
(void)({ const Value t41992 = c2_22542; ({ const Value t41993[] = {add(xb_22608, Value(((W8_22612 * 0.22) * num(sun_22568)))), add(add(element(Y_22540, (i_22605 - 1.0)), Value(up6_22613)), Value((len2_22611 * 0.42)))}; invoke(t41992, NM(165), SITE(26804), t41993, uint32_t(2)); }); });
(void)({ const Value t41994 = c2_22542; ({ const Value t41995[] = {Value((num(xb_22608) - (W8_22612 * 0.1))), ({ Value t41996 = add(element(Y_22540, (i_22605 - 1.0)), Value(up6_22613)); add(t41996, Value((len2_22611 * (0.7 + (0.3 * num(r22_22610)))))); })}; invoke(t41994, NM(165), SITE(26805), t41995, uint32_t(2)); }); });
(void)({ const Value t41997 = c2_22542; ({ const Value t41998[] = {Value(({ double t41999 = (num(add(xa_22607, xb_22608)) / 2.0); (t41999 + ((W8_22612 * 0.3) * (num(r22_22610) - 0.5))); })), add(add(element(Y_22540, p0_22601), Value(up6_22613)), Value((len2_22611 * 1.12)))}; invoke(t41997, NM(165), SITE(26806), t41998, uint32_t(2)); }); });
(void)({ const Value t42000 = c2_22542; ({ const Value t42001[] = {add(xa_22607, Value((W8_22612 * 0.06))), ({ Value t42002 = add(element(Y_22540, p0_22601), Value(up6_22613)); add(t42002, Value((len2_22611 * (0.6 + (0.3 * num(r_22609)))))); })}; invoke(t42000, NM(165), SITE(26807), t42001, uint32_t(2)); }); });
(void)({ const Value t42003 = c2_22542; invoke(t42003, NM(164), SITE(26808), nullptr, uint32_t(0)); });
}
}
(void)(p0_22601 = (-1.0));
}
} }
(void)({ const Value t42005 = f2544(col_22599, ({ double t42004 = (num(al_22598) * day17_22569); (t42004 * (truthy(k_22597) ? (hard_22570 * num(get(L3_22545, NM(263), SITE(26809)))) : (0.4 + (0.6 * hard_22570)))); }), whole3_22565, css12_22543, c2_22542, x02_22537, a3_22558, SP_22539, b_22559, on13_22550, X02_22561, X12_22562); set(c2_22542, NM(25), t42005, SITE(26810)); t42005; });
(void)({ const Value t42006 = c2_22542; invoke(t42006, NM(161), SITE(26811), nullptr, uint32_t(0)); });
}
}
if (less(z_22534, Value(5000.0), 0)) {
{
(void)({ const Value t42007 = c2_22542; invoke(t42007, NM(159), SITE(26812), nullptr, uint32_t(0)); });
double G16_22614 = ((num(z_22534) * 0.012) + 3.0);
{ double j_22615 = std::floor((X02_22561 / G16_22614));
for (; (j_22615 < (X12_22562 / G16_22614)); (j_22615 = (j_22615 + 1.0))) {
{
Value r_22616 = ({ const Value t42009[] = {sd_22548, add(Value(1741.0), n3_22533), Value(j_22615)}; call(G.hash_226, undefined, t42009, uint32_t(3)); });
if (less(r_22616, Value(0.7), 1)) {
continue;
}
double X_22617 = (num(add(Value(j_22615), r_22616)) * G16_22614); double i_22618 = Jround(((X_22617 / num(dx_22538)) - num(i0_22535))); Value e_22619 = ({ Value t42011 = listed({Value(0.0), Value(2.0), Value(4.0), Value(6.0), Value(8.0), Value(11.0)}); element(t42011, double(i32((num(({ const Value t42010[] = {sd_22548, add(Value(1742.0), n3_22533), Value(j_22615)}; call(G.hash_226, undefined, t42010, uint32_t(3)); })) * 6.0)) | i32(0.0))); });
if (((i_22618 <= a3_22558) || (i_22618 >= b_22559))) {
continue;
}
double y02_22620 = ({ Value t42012 = element(Y_22540, i_22618); Jmax(num(t42012), num(f2543(i_22618, element(element(G.LAYERS2_2015, e_22619), 0.0), K_22532, D9_22553, sh3_22554, z_22534, m3_22549, sd_22548, i0_22535, dx_22538))); }); Value y12_22621 = ({ const Value t42013 = K_22532; ({ const Value t42014[] = {add(element(({ Value t42015 = G.LAYERS2_2015; element(t42015, add(e_22619, Value(1.0))); }), 0.0), D9_22553), z_22534}; invoke(t42013, NM(297), SITE(26813), t42014, uint32_t(2)); }); });
if (((num(y12_22621) - y02_22620) < 5.0)) {
continue;
}
Value x_22622 = add(x02_22537, Value((i_22618 * num(SP_22539))));
(void)({ const Value t42016 = c2_22542; ({ const Value t42017[] = {x_22622, Value((y02_22620 + 1.0))}; invoke(t42016, NM(166), SITE(26814), t42017, uint32_t(2)); }); });
(void)({ const Value t42018 = c2_22542; ({ const Value t42019[] = {add(x_22622, Value(((num(r_22616) - 0.35) * 3.0))), ({ const Value t42020[] = {Value(y02_22620), y12_22621, Value((0.5 + (0.4 * num(r_22616))))}; call(G.mix3_223, undefined, t42020, uint32_t(3)); })}; invoke(t42018, NM(165), SITE(26815), t42019, uint32_t(2)); }); });
}
} }
(void)({ const Value t42022 = f2544(({ const Value t42021[] = {get(L3_22545, NM(78), SITE(26816)), G.BLACK2_395, Value(0.3)}; call(mixc16_22544, undefined, t42021, uint32_t(3)); }), (0.3 * day17_22569), whole3_22565, css12_22543, c2_22542, x02_22537, a3_22558, SP_22539, b_22559, on13_22550, X02_22561, X12_22562); set(c2_22542, NM(158), t42022, SITE(26817)); t42022; });
(void)({ const double t42023 = 0.8; set(c2_22542, NM(162), Value(t42023), SITE(26818)); t42023; });
(void)({ const Value t42024 = c2_22542; invoke(t42024, NM(163), SITE(26819), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t42025 = c2_22542; invoke(t42025, NM(38), SITE(26820), nullptr, uint32_t(0)); });
return undefined;
}
// function 69298
Value w2590(const Call& c) { Globals& G = *now_; (void)c;   const double a2_22869 = num(c.fn->held_()[0]); const double b_22870 = num(c.fn->held_()[1]);  Value u_22886 = c[0]; 
return ({ const Value t42705[] = {Value(a2_22869), Value(b_22870), u_22886}; call(G.mix3_223, undefined, t42705, uint32_t(3)); });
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
// function 72783
Value w2701(const Call& c) { (void)c;   const Value z_23693 = c.fn->held_()[0]; const double X_23706 = num(c.fn->held_()[1]);  Value q2_23711 = c[0]; 
return Value((((equal(get(q2_23711, NM(56), SITE(28321)), TX(172)) && less(get(q2_23711, NM(108), SITE(28322)), Value(55.0), 1)) && ({ Value t44389 = get(q2_23711, NM(108), SITE(28323)); less(t44389, add(z_23693, Value(30.0)), 0); })) && (std::fabs((num(get(q2_23711, NM(77), SITE(28324))) - X_23706)) < 34.0)));
}
// function 75582
Value w2797(const Call& c) { (void)c;     Value q2_24539 = c[0]; 
return ({ const Value t46265 = get(q2_24539, NM(1569), SITE(29424)); truthy(t46265) ? t46265 : Value(0.0); });
}
// function 77619
Value w2870(const Call& c) { (void)c;   const double a2_25249 = num(c.fn->held_()[0]);  Value __25251 = c[0]; Value k_25252 = c[1]; 
return listed({listed({Value(((a2_25249 + 0.3) + (num(k_25252) * 0.4))), Value(0.2)}), listed({Value(((a2_25249 + 0.3) + (num(k_25252) * 0.4))), Value(2.6)})});
}
// put 88938
Value f3043(Value K_26788, Value Q2_26789, Value D9_26790, Value X_26791, Value z_26792, Value g_26793, Value o_26794) { Globals& G = *now_; if (missing(o_26794)) o_26794 = Value(object()); 
double pad3_26795 = ({ Value t51135 = get(D9_26790, NM(4), SITE(32170)); (num(t51135) * num(({ const Value t51134 = ({ Value t51133 = G.PAD2_2752; element(t51133, get(D9_26790, NM(56), SITE(32171))); }); truthy(t51134) ? t51134 : Value(1.06); }))); }); double m3_26796 = ({ Value t51136 = get(K_26788, NM(181), SITE(32172)); (num(t51136) / num(add(z_26792, get(K_26788, NM(285), SITE(32173))))); }); double hi_26797 = ({ Value t51138 = add(get(D9_26790, NM(182), SITE(32174)), Value(18.0)); Jmin(num(t51138), num(({ const Value t51137[] = {K_26788, z_26792}; call(G.up2_2753, undefined, t51137, uint32_t(2)); }))); });
(void)({ const Value t51139[] = {K_26788, glue({get(D9_26790, NM(56), SITE(32175)), TX(488), get(D9_26790, NM(4), SITE(32176)), TX(488), get(D9_26790, NM(182), SITE(32177)), TX(488), get(D9_26790, NM(1599), SITE(32178)), TX(488), Value(hi_26797)}), Value(pad3_26795), Value((-2.0)), Value(hi_26797), ({ const Value t51140 = K_26788; ({ const Value t51141[] = {X_26791, z_26792}; invoke(t51140, NM(296), SITE(32179), t51141, uint32_t(2)); }); }), ({ const Value t51142 = K_26788; ({ const Value t51143[] = {g_26793, z_26792}; invoke(t51142, NM(297), SITE(32180), t51143, uint32_t(2)); }); }), Value(m3_26796), Value(function(w3044, "", 1, {D9_26790}, 2)), ({ const Value t51144 = get(o_26794, NM(115), SITE(32181)); !t51144.none() ? t51144 : get(get(K_26788, NM(171), SITE(32182)), NM(203), SITE(32183)); }), o_26794}; call(G.lay_6361, undefined, t51139, uint32_t(11)); });
return undefined;
}
// street4 89371
Value f3083(Value K_27113, Value Q2_27114) { Globals& G = *now_; 
Value st4_27115 = ({ const Value t51817[] = {K_27113, Q2_27114}; call(G.lookOf5_2770, undefined, t51817, uint32_t(2)); });
const Value t51818 = K_27113; needObject(t51818); Value c2_27116 = get(t51818, NM(128), SITE(32631)); Value L3_27117 = get(t51818, NM(171), SITE(32632)); Value time_27118 = get(t51818, NM(123), SITE(32633)); double late3_27119 = ({ double t51821 = (1.0 - (0.7 * (1.0 - num(({ const Value t51819[] = {get(K_27113, NM(102), SITE(32634)), Value(5.5), Value(8.0)}; call(G.ease_225, undefined, t51819, uint32_t(3)); }))))); (t51821 - (0.5 * num(({ const Value t51820[] = {get(K_27113, NM(102), SITE(32635)), Value(21.5), Value(24.0)}; call(G.ease_225, undefined, t51820, uint32_t(3)); })))); }); Value busy3_27120 = ({ const Value t51822[] = {Value(late3_27119), Value(0.12), Value(1.0)}; call(G.clamp4_222, undefined, t51822, uint32_t(3)); }); Value P14_27121 = Value(function(w3084, "P14", 1, {K_27113, L3_27117}, 2)); bool rock3_27122 = !!truthy(get(Q2_27114, NM(339), SITE(32636))); Value seen2_27123 = Value(function(w3085, "seen2", 2, {K_27113, Q2_27114}, 2)); Value cells3_27124 = Value(function(w3086, "cells3", 3, {K_27113, Q2_27114}, 2)); Value thing2_27125 = Value(function(w3088, "thing2", 7, {seen2_27123, K_27113, Q2_27114}, 2));
if (((!truthy(get(K_27113, NM(1595), SITE(32637))) && !truthy(get(K_27113, NM(1607), SITE(32638)))) && (equal(get(Q2_27114, NM(56), SITE(32639)), TX(156)) || equal(get(Q2_27114, NM(56), SITE(32640)), TX(1410))))) {
(void)f3038(K_27113, Q2_27114, 82.0);
}
if (truthy(({ const Value t51823 = get(st4_27115, NM(1367), SITE(32641)); !truthy(t51823) ? t51823 : Value(!truthy(get(K_27113, NM(1595), SITE(32642)))); }))) {
{
double z_27150 = 60.0;
(void)f3086(Value(z_27150), Value(15.0), Value(function(w3090, "", 2, {seen2_27123, Value(z_27150), thing2_27125, Value(rock3_27122), Q2_27114, K_27113, busy3_27120, time_27118}, 2)), K_27113, Q2_27114);
}
}
if (truthy(get(K_27113, NM(1607), SITE(32643)))) {
return undefined;
}
(void)f3054(K_27113, Q2_27114, Value(58.5), f3084(({ const Value t51824 = get(st4_27115, NM(887), SITE(32644)); truthy(t51824) ? t51824 : listed({Value(120.0), Value(120.0), Value(116.0)}); }), K_27113, L3_27117), MISSING);
if (truthy(get(st4_27115, NM(1608), SITE(32645)))) {
(void)f3054(K_27113, Q2_27114, Value(53.0), f3084(get(st4_27115, NM(1608), SITE(32646)), K_27113, L3_27117), MISSING);
}
(void)f3054(K_27113, Q2_27114, Value(50.5), f3084(get(st4_27115, NM(1609), SITE(32647)), K_27113, L3_27117), MISSING);
{
double z_27174 = 50.4; const Value t51826 = listOf(({ const Value t51825[] = {K_27113, Value(z_27174), Value(4.0)}; call(G.span3_2740, undefined, t51825, uint32_t(3)); })); Value x02_27175 = element(t51826, 0.0); Value x12_27176 = element(t51826, 1.0); double a2_27177 = Jmax(num(x02_27175), num(({ const Value t51827 = Q2_27114; ({ const Value t51828[] = {Value(z_27174)}; invoke(t51827, NM(95), SITE(32648), t51828, uint32_t(1)); }); }))); double b_27178 = Jmin(num(x12_27176), num(({ const Value t51829 = Q2_27114; ({ const Value t51830[] = {Value(z_27174)}; invoke(t51829, NM(96), SITE(32649), t51830, uint32_t(1)); }); })));
if ((b_27178 > a2_27177)) {
{
(void)({ const Value t51831 = c2_27116; invoke(t51831, NM(159), SITE(32650), nullptr, uint32_t(0)); });
double J4_27179 = (truthy(get(st4_27115, NM(1610), SITE(32651))) ? 1.6 : 4.0);
{ double X_27180 = (std::ceil((a2_27177 / J4_27179)) * J4_27179);
for (; (X_27180 < b_27178); (void)(X_27180 = (X_27180 + J4_27179))) {
{
(void)({ const Value t51833 = c2_27116; ({ const Value t51834[] = {({ const Value t51835 = K_27113; ({ const Value t51836[] = {Value(X_27180), Value(50.4)}; invoke(t51835, NM(296), SITE(32652), t51836, uint32_t(2)); }); }), ({ const Value t51837 = K_27113; ({ const Value t51838[] = {add(({ const Value t51839 = Q2_27114; ({ const Value t51840[] = {Value(X_27180)}; invoke(t51839, NM(364), SITE(32653), t51840, uint32_t(1)); }); }), Value(0.02)), Value(50.4)}; invoke(t51837, NM(297), SITE(32654), t51838, uint32_t(2)); }); })}; invoke(t51833, NM(166), SITE(32655), t51834, uint32_t(2)); }); });
(void)({ const Value t51841 = c2_27116; ({ const Value t51842[] = {({ const Value t51843 = K_27113; ({ const Value t51844[] = {Value(X_27180), Value(38.6)}; invoke(t51843, NM(296), SITE(32656), t51844, uint32_t(2)); }); }), ({ const Value t51845 = K_27113; ({ const Value t51846[] = {add(({ const Value t51847 = Q2_27114; ({ const Value t51848[] = {Value(X_27180)}; invoke(t51847, NM(364), SITE(32657), t51848, uint32_t(1)); }); }), Value(0.02)), Value(38.6)}; invoke(t51845, NM(297), SITE(32658), t51846, uint32_t(2)); }); })}; invoke(t51841, NM(165), SITE(32659), t51842, uint32_t(2)); }); });
}
} }
(void)({ const Value t51854 = ({ const Value t51849 = K_27113; ({ const Value t51850[] = {({ const Value t51851 = K_27113; ({ const Value t51852[] = {f3084(get(st4_27115, NM(1609), SITE(32660)), K_27113, L3_27117), get(L3_27117, NM(48), SITE(32661)), Value(0.4)}; invoke(t51851, NM(234), SITE(32662), t51852, uint32_t(3)); }); }), Value((0.3 * (1.0 - (0.8 * num(({ const Value t51853[] = {Value((num(get(K_27113, NM(370), SITE(32663))) / 1.4))}; call(G.clamp4_222, undefined, t51853, uint32_t(1)); }))))))}; invoke(t51849, NM(233), SITE(32664), t51850, uint32_t(2)); }); }); set(c2_27116, NM(158), t51854, SITE(32665)); t51854; });
(void)({ const double t51855 = 0.8; set(c2_27116, NM(162), Value(t51855), SITE(32666)); t51855; });
(void)({ const Value t51856 = c2_27116; invoke(t51856, NM(163), SITE(32667), nullptr, uint32_t(0)); });
}
}
}
Value row7_27126 = Value(array());
Value at14_27127 = Value(function(w3094, "at14", 2, {row7_27126}, 2)); Value U2_27128 = made(SHAPE(473), {at14_27127, seen2_27123, cells3_27124, thing2_27125, busy3_27120, P14_27121});
if (truthy(get(K_27113, NM(1595), SITE(32668)))) {
{
if (truthy(get(st4_27115, NM(1612), SITE(32669)))) {
(void)({ const Value t51857 = K_27113; ({ const Value t51858[] = {TX(1793), made(SHAPE(474), {Value(47.6)})}; invoke(t51857, NM(1595), SITE(32670), t51858, uint32_t(2)); }); });
}
if (truthy(get(st4_27115, NM(1613), SITE(32671)))) {
(void)({ const Value t51859 = K_27113; ({ const Value t51860[] = {TX(2124), made(SHAPE(474), {Value(46.3)})}; invoke(t51859, NM(1595), SITE(32672), t51860, uint32_t(2)); }); });
}
(void)({ const Value t51861 = K_27113; ({ const Value t51862[] = {TX(178), st4_27115}; invoke(t51861, NM(1595), SITE(32673), t51862, uint32_t(2)); }); });
}
} else {
if (truthy(get(st4_27115, NM(1612), SITE(32674)))) {
{
double z_27183 = 47.6; Value a2_27184 = ({ const Value t51863 = Q2_27114; ({ const Value t51864[] = {Value(z_27183)}; invoke(t51863, NM(95), SITE(32675), t51864, uint32_t(1)); }); }); double m3_27185 = ({ Value t51865 = get(K_27113, NM(181), SITE(32676)); (num(t51865) / num(add(Value(z_27183), get(K_27113, NM(285), SITE(32677))))); });
(void)({ const Value t51866 = c2_27116; invoke(t51866, NM(159), SITE(32678), nullptr, uint32_t(0)); });
for (Walk t51867(listed({Value((-0.7)), Value(0.7)})); t51867.next();) { Value e_27186 = t51867.now();
{
const Value t51869 = listOf(({ const Value t51868[] = {K_27113, add(Value(z_27183), e_27186), Value(4.0)}; call(G.span3_2740, undefined, t51868, uint32_t(3)); })); Value x02_27187 = element(t51869, 0.0); Value x12_27188 = element(t51869, 1.0); double p_27189 = Jmax(num(x02_27187), num(a2_27184)); double q2_27190 = Jmin(num(x12_27188), num(({ const Value t51870 = Q2_27114; ({ const Value t51871[] = {Value(z_27183)}; invoke(t51870, NM(96), SITE(32679), t51871, uint32_t(1)); }); })));
if ((q2_27190 > p_27189)) {
{
(void)({ const Value t51872 = c2_27116; ({ const Value t51873[] = {({ const Value t51874 = K_27113; ({ const Value t51875[] = {Value(p_27189), add(Value(z_27183), e_27186)}; invoke(t51874, NM(296), SITE(32680), t51875, uint32_t(2)); }); }), ({ const Value t51876 = K_27113; ({ const Value t51877[] = {add(({ const Value t51878 = Q2_27114; ({ const Value t51879[] = {Value(p_27189)}; invoke(t51878, NM(364), SITE(32681), t51879, uint32_t(1)); }); }), Value(0.04)), add(Value(z_27183), e_27186)}; invoke(t51876, NM(297), SITE(32682), t51877, uint32_t(2)); }); })}; invoke(t51872, NM(166), SITE(32683), t51873, uint32_t(2)); }); });
{ double X_27191 = (std::ceil((p_27189 / 20.0)) * 20.0);
for (; (X_27191 < q2_27190); (void)(X_27191 = (X_27191 + 20.0))) {
(void)({ const Value t51881 = c2_27116; ({ const Value t51882[] = {({ const Value t51883 = K_27113; ({ const Value t51884[] = {Value(X_27191), add(Value(z_27183), e_27186)}; invoke(t51883, NM(296), SITE(32684), t51884, uint32_t(2)); }); }), ({ const Value t51885 = K_27113; ({ const Value t51886[] = {add(({ const Value t51887 = Q2_27114; ({ const Value t51888[] = {Value(X_27191)}; invoke(t51887, NM(364), SITE(32685), t51888, uint32_t(1)); }); }), Value(0.04)), add(Value(z_27183), e_27186)}; invoke(t51885, NM(297), SITE(32686), t51886, uint32_t(2)); }); })}; invoke(t51881, NM(165), SITE(32687), t51882, uint32_t(2)); }); });
} }
(void)({ const Value t51889 = c2_27116; ({ const Value t51890[] = {({ const Value t51891 = K_27113; ({ const Value t51892[] = {Value(q2_27190), add(Value(z_27183), e_27186)}; invoke(t51891, NM(296), SITE(32688), t51892, uint32_t(2)); }); }), ({ const Value t51893 = K_27113; ({ const Value t51894[] = {add(({ const Value t51895 = Q2_27114; ({ const Value t51896[] = {Value(q2_27190)}; invoke(t51895, NM(364), SITE(32689), t51896, uint32_t(1)); }); }), Value(0.04)), add(Value(z_27183), e_27186)}; invoke(t51893, NM(297), SITE(32690), t51894, uint32_t(2)); }); })}; invoke(t51889, NM(165), SITE(32691), t51890, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t51899 = ({ const Value t51897 = K_27113; ({ const Value t51898[] = {f3084(listed({Value(176.0), Value(184.0), Value(188.0)}), K_27113, L3_27117), Value(0.8)}; invoke(t51897, NM(233), SITE(32692), t51898, uint32_t(2)); }); }); set(c2_27116, NM(158), t51899, SITE(32693)); t51899; });
(void)({ const double t51900 = 1.0; set(c2_27116, NM(162), Value(t51900), SITE(32694)); t51900; });
(void)({ const Value t51901 = c2_27116; invoke(t51901, NM(163), SITE(32695), nullptr, uint32_t(0)); });
for (Walk t51902(({ const Value t51904[] = {Q2_27114, Value(z_27183), time_27118}; call(G.tramsAt_2743, undefined, t51904, uint32_t(3)); })); t51902.next();) { const Value t51903 = t51902.now(); needObject(t51903); Value X_27192 = get(t51903, NM(83), SITE(32696)); Value d_27193 = get(t51903, NM(217), SITE(32697)); Value j_27194 = get(t51903, NM(356), SITE(32698));
{
double zz_27195 = (z_27183 + (truthy(j_27194) ? 1.3 : (-1.3)));
(void)f3094(Value(zz_27195), Value(function(w3095, "", 0, {X_27192, d_27193, a2_27184, Q2_27114, Value(z_27183), K_27113, j_27194, Value(zz_27195), L3_27117, Value(m3_27185)}, 2)), row7_27126);
}
}
}
}
}
(void)f3086(Value(54.0), Value(9.0), Value(function(w3097, "", 2, {st4_27115, seen2_27123, at14_27127, K_27113, Q2_27114, U2_27128, thing2_27125, busy3_27120, time_27118, c2_27116, row7_27126}, 2)), K_27113, Q2_27114);
double S37_27129 = (num(get(st4_27115, NM(129), SITE(32699))) * num(busy3_27120));
if (!equal(get(Q2_27114, NM(56), SITE(32700)), TX(1784))) {
(void)f3094(Value(51.0), Value(function(w3107, "", 0, {K_27113, Q2_27114, Value(S37_27129), st4_27115}, 2)), row7_27126);
}
(void)f3094(Value(45.2), Value(function(w3108, "", 0, {K_27113, Q2_27114, Value(S37_27129), st4_27115}, 2)), row7_27126);
(void)f3094(Value(41.4), Value(function(w3109, "", 0, {K_27113, Q2_27114, Value(S37_27129), st4_27115}, 2)), row7_27126);
(void)f3094(Value(39.7), Value(function(w3110, "", 0, {K_27113, Q2_27114, Value(S37_27129), st4_27115}, 2)), row7_27126);
if (truthy(get(st4_27115, NM(1614), SITE(32701)))) {
(void)f3094(Value(40.4), Value(function(w3111, "", 0, {K_27113, Q2_27114, st4_27115}, 2)), row7_27126);
}
for (Walk t51905(({ const Value t51911 = ({ Value t51907; t51907 = ({ const Value t51908 = st4_27115; const Value t51909 = get(t51908, NM(1615), SITE(32702)); if (t51909.none()) goto L51906; ({ const Value t51910[] = {K_27113, Q2_27114, U2_27128}; call(t51909, t51908, t51910, uint32_t(3)); }); }); L51906: t51907; }); truthy(t51911) ? t51911 : Value(array()); })); t51905.next();) { Value q2_27220 = t51905.now();
(void)({ const Value t51912 = row7_27126; ({ const Value t51913[] = {q2_27220}; invoke(t51912, NM(2), SITE(32703), t51913, uint32_t(1)); }); });
}
if (truthy(get(st4_27115, NM(1616), SITE(32704)))) {
for (Walk t51914(listed({listed({Value(4.6), Value(46.0), Value(6.0)}), listed({Value((-5.2)), Value(58.0), Value(7.0)})})); t51914.next();) { const Value t51915 = listOf(t51914.now()); Value v_27221 = element(t51915, 0.0); Value G16_27222 = element(t51915, 1.0); Value k_27223 = element(t51915, 2.0);
(void)({ double t51916 = (less(v_27221, Value(0.0), 1) ? 44.2 : (48.9 + (truthy(get(st4_27115, NM(1612), SITE(32705))) ? 1.0 : 0.0))); f3094(Value(t51916), Value(function(w3112, "", 0, {K_27113, Q2_27114, v_27221, st4_27115, G16_27222, busy3_27120, k_27223}, 2)), row7_27126); });
}
}
if (truthy(get(st4_27115, NM(1617), SITE(32706)))) {
{ Box* e_27224 = box(Value(0.0));
for (bool t51917 = false;; t51917 = true) { if (t51917) { e_27224 = box(e_27224->v); (e_27224->v = Value((num(e_27224->v) + 1.0)));
 } if (!({ Value t51918 = e_27224->v; less(t51918, get(st4_27115, NM(1617), SITE(32707)), 0); })) break;
(void)({ double t51919 = (40.0 + (num(e_27224->v) * 0.7)); f3094(Value(t51919), Value(function(w3113, "", 0, {K_27113, Q2_27114, Value(reinterpret_cast<uint64_t>(e_27224), 0), busy3_27120}, 2)), row7_27126); });
} }
}
if (truthy(({ const Value t51920 = get(st4_27115, NM(1613), SITE(32708)); !truthy(t51920) ? t51920 : Value(!truthy(get(K_27113, NM(1595), SITE(32709)))); }))) {
(void)f3094(Value(46.3), Value(function(w3115, "", 0, {K_27113, Q2_27114}, 2)), row7_27126);
}
(void)({ const Value t51921 = row7_27126; ({ const Value t51922[] = {Value(function(w3116, "", 2, {}, 2))}; invoke(t51921, NM(67), SITE(32710), t51922, uint32_t(1)); }); });
for (Walk t51923(row7_27126); t51923.next();) { Value q2_27228 = t51923.now();
(void)({ const Value t51924 = q2_27228; const Value t51925 = element(t51924, Value(1.0)); call(t51925, t51924, nullptr, uint32_t(0)); });
}
return undefined;
}
// function 89396
Value w3091(const Call& c) { Globals& G = *now_; (void)c;   const Value Q2_27114 = c.fn->held_()[0]; const Value own8_27156 = c.fn->held_()[1]; const double sd_27155 = num(c.fn->held_()[2]); const Value i_27151 = c.fn->held_()[3];  Value B12_27158 = c[0]; 
return ({ const Value t52047 = G.FRONT_2720; const Value t52048 = element(t52047, get(Q2_27114, NM(1153), SITE(32771))); ({ const Value t52049[] = {B12_27158, Value(14.4), get(own8_27156, NM(182), SITE(32772)), Value(sd_27155), i_27151}; call(t52048, t52047, t52049, uint32_t(5)); }); });
}
// function 89525
Value w3108(const Call& c) { (void)c;   const Value K_27113 = c.fn->held_()[0]; const Value Q2_27114 = c.fn->held_()[1]; const double S37_27129 = num(c.fn->held_()[2]); const Value st4_27115 = c.fn->held_()[3];   
return f3076(K_27113, Q2_27114, 45.2, (-1.25), 7.0, (0.55 * S37_27129), 2.0, st4_27115);
}
// el2 92836
Value f3337(Value l2_28854, double k_28855, Value c2_28749) { Globals& G = *now_; 
(void)({ const Value t55869 = c2_28749; invoke(t55869, NM(159), SITE(35066), nullptr, uint32_t(0)); });
{ double i_28856 = 0.0;
for (; ({ double t55871 = i_28856; less(Value(t55871), lengthOf(l2_28854, SITE(35067)), 0); }); (void)(i_28856 = (i_28856 + 3.0))) {
{
(void)({ const Value t55872 = c2_28749; ({ const Value t55873[] = {({ Value t55874 = element(l2_28854, i_28856); add(t55874, element(l2_28854, (i_28856 + 2.0))); }), element(l2_28854, (i_28856 + 1.0))}; invoke(t55872, NM(166), SITE(35068), t55873, uint32_t(2)); }); });
(void)({ const Value t55875 = c2_28749; ({ const Value t55876[] = {element(l2_28854, i_28856), element(l2_28854, (i_28856 + 1.0)), element(l2_28854, (i_28856 + 2.0)), Value(Jmax(0.5, (num(element(l2_28854, (i_28856 + 2.0))) * k_28855))), Value(0.0), Value(0.0), Value(G.TAU52_2888)}; invoke(t55875, NM(160), SITE(35069), t55876, uint32_t(7)); }); });
}
} }
(void)({ const Value t55877 = c2_28749; invoke(t55877, NM(161), SITE(35070), nullptr, uint32_t(0)); });
return undefined;
}
// W8 93034
Value f3356(double y_28992, double w0_28983, double w1_28984, Value h4_28985) { Globals& G = *now_; 
return ({ const Value t56138[] = {Value(w0_28983), Value(w1_28984), Value((y_28992 / num(h4_28985)))}; call(G.mix3_223, undefined, t56138, uint32_t(3)); });
}
// r 95701
Value f3510(double n3_30119, double s2_30113) { Globals& G = *now_; 
return ({ const Value t58820[] = {Value(s2_30113), Value(n3_30119), Value(71.0)}; call(G.hash_226, undefined, t58820, uint32_t(3)); });
}
// function 96151
Value w3553(const Call& c) { (void)c;   const double x_30383 = num(c.fn->held_()[0]); const double w_30384 = num(c.fn->held_()[1]); const double y_30392 = num(c.fn->held_()[2]);  Value __30397 = c[0]; Value e_30398 = c[1]; 
return listed({listed({Value(((x_30383 - (w_30384 * 0.43)) + ((num(e_30398) * w_30384) * 0.172))), Value(y_30392)}), listed({Value(((x_30383 - (w_30384 * 0.43)) + ((num(e_30398) * w_30384) * 0.172))), Value((y_30392 + (w_30384 * 0.13)))})});
}
// store3 96363
Value f3569(Value K_30509, Value P14_30510, double a2_30511, double w_30512, Value s2_30513, Value X_30514, Value z_30515) { Globals& G = *now_; 
Value f3_30516 = ({ const Value t59708[] = {K_30509}; call(G.near6_2238, undefined, t59708, uint32_t(1)); }); const Value t59709 = K_30509; needObject(t59709); Value L3_30517 = get(t59709, NM(171), SITE(37112)); Value c2_30518 = get(t59709, NM(128), SITE(37113)); const Value t59712 = listOf(({ Value t59711 = G.KONBINI_3079; element(t59711, ({ const Value t59710[] = {s2_30513, Value(4.0)}; call(G.mod2_3019, undefined, t59710, uint32_t(2)); })); })); Value name_30519 = element(t59712, 0.0); Value st4_30520 = element(t59712, 1.0); double h4_30521 = 3.7; Value n3_30522 = ({ const Value t59713[] = {K_30509}; call(G.eve3_2965, undefined, t59713, uint32_t(1)); }); double on13_30523 = (0.25 + (0.75 * num(n3_30522)));
(void)({ const Value t59714 = P14_30510; ({ const Value t59715[] = {Value(a2_30511), Value(0.0), Value(w_30512), Value(h4_30521), ({ const Value t59716[] = {listed({Value(232.0), Value(232.0), Value(228.0)})}; call(f3_30516, undefined, t59716, uint32_t(1)); })}; invoke(t59714, NM(82), SITE(37114), t59715, uint32_t(5)); }); });
if (less(n3_30522, Value(0.03), 1)) {
{
(void)({ const Value t59717 = c2_30518; invoke(t59717, NM(31), SITE(37115), nullptr, uint32_t(0)); });
(void)({ const Value t59718 = c2_30518; ({ const Value t59719[] = {({ const Value t59720 = P14_30510; ({ const Value t59721[] = {Value((a2_30511 + (w_30512 / 2.0)))}; invoke(t59720, NM(83), SITE(37116), t59721, uint32_t(1)); }); }), ({ const Value t59722 = P14_30510; ({ const Value t59723[] = {Value(0.0)}; invoke(t59722, NM(241), SITE(37117), t59723, uint32_t(1)); }); })}; invoke(t59718, NM(180), SITE(37118), t59719, uint32_t(2)); }); });
(void)({ const Value t59724 = c2_30518; ({ const Value t59725[] = {Value(1.0), Value(0.2)}; invoke(t59724, NM(155), SITE(37119), t59725, uint32_t(2)); }); });
(void)({ const Value t59726[] = {K_30509, Value(0.0), Value(0.0), Value(((w_30512 * 0.75) * num(get(P14_30510, NM(235), SITE(37120))))), listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.5 * num(n3_30522)))}; call(G.glow2_2242, undefined, t59726, uint32_t(6)); });
(void)({ const Value t59727 = c2_30518; invoke(t59727, NM(38), SITE(37121), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t59728 = P14_30510; ({ const Value t59729[] = {Value((a2_30511 + 0.3)), Value(0.1), Value((w_30512 - 0.6)), Value(2.5), ({ const Value t59730 = K_30509; ({ const Value t59731[] = {({ const Value t59732 = K_30509; ({ const Value t59733[] = {({ const Value t59734 = K_30509; ({ const Value t59735[] = {({ const Value t59736 = L3_30517; ({ const Value t59737[] = {listed({Value(112.0), Value(128.0), Value(136.0)})}; invoke(t59736, NM(267), SITE(37122), t59737, uint32_t(1)); }); }), get(L3_30517, NM(274), SITE(37123)), Value(0.2)}; invoke(t59734, NM(234), SITE(37124), t59735, uint32_t(3)); }); }), listed({Value(246.0), Value(250.0), Value(255.0)}), Value((0.25 + (0.72 * num(n3_30522))))}; invoke(t59732, NM(234), SITE(37125), t59733, uint32_t(3)); }); })}; invoke(t59730, NM(233), SITE(37126), t59731, uint32_t(1)); }); })}; invoke(t59728, NM(82), SITE(37127), t59729, uint32_t(5)); }); });
if (less(get(P14_30510, NM(235), SITE(37128)), Value(4.0), 1)) {
{
{ double e_30525 = 0.0;
for (; (e_30525 < 26.0); (e_30525 = (e_30525 + 1.0))) {
{
double x_30526 = ((a2_30511 + 0.6) + ((Jmod(e_30525, 13.0) * (w_30512 - 1.2)) / 13.0)); double y_30527 = (0.5 + (0.62 * double(i32((e_30525 / 13.0)) | i32(0.0))));
(void)({ const Value t59739 = P14_30510; ({ const Value t59740[] = {Value(x_30526), Value(y_30527), Value((((w_30512 - 1.2) / 13.0) * 0.8)), Value(0.42), ({ const Value t59741 = K_30509; ({ const Value t59742[] = {({ const Value t59743 = K_30509; ({ const Value t59744[] = {({ const Value t59745 = L3_30517; ({ const Value t59746[] = {({ Value t59747 = G.BAND_2952; element(t59747, Jmod(double(i32(num(add(Value((e_30525 * 5.0)), s2_30513))) & i32(255.0)), 9.0)); })}; invoke(t59745, NM(267), SITE(37129), t59746, uint32_t(1)); }); }), ({ Value t59748 = G.BAND_2952; element(t59748, Jmod(double(i32(num(add(Value((e_30525 * 5.0)), s2_30513))) & i32(255.0)), 9.0)); }), n3_30522}; invoke(t59743, NM(234), SITE(37130), t59744, uint32_t(3)); }); }), Value(0.75)}; invoke(t59741, NM(233), SITE(37131), t59742, uint32_t(2)); }); }), Value(false)}; invoke(t59739, NM(82), SITE(37132), t59740, uint32_t(6)); }); });
}
} }
{ double e_30528 = 0.0;
for (; (e_30528 < 5.0); (e_30528 = (e_30528 + 1.0))) {
(void)({ const Value t59750 = P14_30510; ({ const Value t59751[] = {Value((a2_30511 + (w_30512 * (0.06 + (0.13 * e_30528))))), Value(1.7), Value((w_30512 * 0.1)), Value(0.74), ({ const Value t59752 = K_30509; ({ const Value t59753[] = {({ const Value t59754 = K_30509; ({ const Value t59755[] = {({ const Value t59756 = L3_30517; ({ const Value t59757[] = {({ Value t59758 = listed({listed({Value(240.0), Value(206.0), Value(90.0)}), listed({Value(236.0), Value(120.0), Value(110.0)}), listed({Value(250.0), Value(250.0), Value(246.0)}), listed({Value(140.0), Value(200.0), Value(220.0)}), listed({Value(240.0), Value(190.0), Value(150.0)})}); element(t59758, Jmod(double(i32(num(add(Value(e_30528), s2_30513))) & i32(7.0)), 5.0)); })}; invoke(t59756, NM(267), SITE(37133), t59757, uint32_t(1)); }); }), G.WHITE23_2945, Value((0.4 * num(n3_30522)))}; invoke(t59754, NM(234), SITE(37134), t59755, uint32_t(3)); }); })}; invoke(t59752, NM(233), SITE(37135), t59753, uint32_t(1)); }); }), Value(false)}; invoke(t59750, NM(82), SITE(37136), t59751, uint32_t(6)); }); });
} }
(void)({ const Value t59759 = P14_30510; ({ const Value t59760[] = {({ const Value t59761 = global(NM(154), SITE(37137)); ({ const Value t59762[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w3570, "", 2, {Value(a2_30511), Value(w_30512)}, 2))}; invoke(t59761, NM(100), SITE(37138), t59762, uint32_t(2)); }); }), ({ const Value t59763[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(f3_30516, undefined, t59763, uint32_t(1)); }), Value(1.0)}; invoke(t59759, NM(246), SITE(37139), t59760, uint32_t(3)); }); });
}
}
(void)({ const Value t59764 = P14_30510; ({ const Value t59765[] = {Value((a2_30511 + (w_30512 * 0.72))), Value(0.1), Value(2.0), Value(2.4), ({ const Value t59766 = K_30509; ({ const Value t59767[] = {({ const Value t59768 = K_30509; ({ const Value t59769[] = {({ const Value t59770 = L3_30517; ({ const Value t59771[] = {listed({Value(150.0), Value(164.0), Value(170.0)})}; invoke(t59770, NM(267), SITE(37140), t59771, uint32_t(1)); }); }), listed({Value(252.0), Value(254.0), Value(255.0)}), Value((0.3 + (0.7 * num(n3_30522))))}; invoke(t59768, NM(234), SITE(37141), t59769, uint32_t(3)); }); })}; invoke(t59766, NM(233), SITE(37142), t59767, uint32_t(1)); }); }), Value(true)}; invoke(t59764, NM(82), SITE(37143), t59765, uint32_t(6)); }); });
double bh_30524 = 0.98;
(void)({ const Value t59772 = st4_30520; ({ const Value t59773[] = {Value(function(w3571, "", 2, {P14_30510, Value(a2_30511), Value(h4_30521), Value(bh_30524), Value(w_30512), K_30509, Value(on13_30523)}, 2))}; invoke(t59772, NM(21), SITE(37144), t59773, uint32_t(1)); }); });
(void)({ const Value t59774 = P14_30510; ({ const Value t59775[] = {Value((a2_30511 + (w_30512 * 0.1))), Value((h4_30521 - 1.02)), Value((w_30512 * 0.4)), Value(0.94), ({ const Value t59776[] = {K_30509, element(st4_30520, 1.0), Value(on13_30523)}; call(G.lit5_2967, undefined, t59776, uint32_t(3)); }), Value(false)}; invoke(t59774, NM(82), SITE(37145), t59775, uint32_t(6)); }); });
(void)({ const Value t59777 = P14_30510; ({ const Value t59778[] = {name_30519, Value((a2_30511 + (w_30512 * 0.3))), Value((h4_30521 - 0.84)), Value(0.7), ({ const Value t59779 = K_30509; ({ const Value t59780[] = {element(st4_30520, 0.0), Value(0.98)}; invoke(t59779, NM(233), SITE(37146), t59780, uint32_t(2)); }); })}; invoke(t59777, NM(37), SITE(37147), t59778, uint32_t(5)); }); });
(void)({ const Value t59781[] = {K_30509, P14_30510, Value(a2_30511), Value((h4_30521 - 1.0)), Value(w_30512), Value(1.0), element(st4_30520, 0.0), Value(0.5)}; call(G.halo4_2970, undefined, t59781, uint32_t(8)); });
(void)({ const Value t59782 = P14_30510; ({ const Value t59783[] = {Value((a2_30511 - 0.1)), Value((h4_30521 - 0.06)), Value((w_30512 + 0.2)), Value(0.16), ({ const Value t59784[] = {listed({Value(210.0), Value(210.0), Value(206.0)})}; call(f3_30516, undefined, t59784, uint32_t(1)); })}; invoke(t59782, NM(82), SITE(37148), t59783, uint32_t(5)); }); });
{ double e_30533 = 0.0;
for (; (e_30533 < 4.0); (e_30533 = (e_30533 + 1.0))) {
(void)({ const Value t59786 = P14_30510; ({ const Value t59787[] = {Value(((a2_30511 + 0.5) + (e_30533 * 0.62))), Value(0.0), Value(0.55), Value(0.95), ({ const Value t59788[] = {({ Value t59789 = listed({listed({Value(98.0), Value(124.0), Value(83.0)}), listed({Value(70.0), Value(110.0), Value(170.0)}), listed({Value(196.0), Value(150.0), Value(60.0)}), listed({Value(150.0), Value(154.0), Value(158.0)})}); element(t59789, e_30533); })}; call(f3_30516, undefined, t59788, uint32_t(1)); }), Value(true)}; invoke(t59786, NM(82), SITE(37149), t59787, uint32_t(6)); }); });
} }
(void)f3454(K_30509, P14_30510, Value((a2_30511 - 1.2)), s2_30513, MISSING);
if (!equal(z_30515, ({ 0.0; undefined; }))) {
{
if (less(({ const Value t59790[] = {s2_30513, Value(5.0)}; call(G.hash_226, undefined, t59790, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ const Value t59791[] = {K_30509, add(add(X_30514, Value(a2_30511)), Value((w_30512 * 0.86))), Value((num(z_30515) - 0.4)), Value(1.0), s2_30513, Value(1.4), made(SHAPE(551), {TX(59)})}; call(G.crowd_3074, undefined, t59791, uint32_t(7)); });
}
if (less(({ const Value t59792[] = {s2_30513, Value(6.0)}; call(G.hash_226, undefined, t59792, uint32_t(2)); }), Value(0.5), 0)) {
if (truthy(get(K_30509, NM(1487), SITE(37150)))) { (void)({ const Value t59793 = P14_30510; ({ const Value t59794[] = {listed({listed({listed({Value((a2_30511 + 3.4)), Value(0.34)}), listed({Value((a2_30511 + 3.8)), Value(0.9)}), listed({Value((a2_30511 + 4.4)), Value(0.9)}), listed({Value((a2_30511 + 4.7)), Value(0.34)})})}), ({ const Value t59795[] = {listed({Value(80.0), Value(84.0), Value(90.0)})}; call(f3_30516, undefined, t59795, uint32_t(1)); }), Value(1.2)}; invoke(t59793, NM(246), SITE(37151), t59794, uint32_t(3)); }); });
 }
}
}
}
return undefined;
}
// shrines 96674
Value f3591(Value K_30703, Value i_30704, Value T4_30705) { Globals& G = *now_; 
Value P14_30706 = ({ const Value t60326[] = {K_30703, T4_30705}; call(G.at6_3072, undefined, t60326, uint32_t(2)); }); Value s2_30707 = get(i_30704, NM(106), SITE(37376)); Value f3_30708 = ({ const Value t60327[] = {K_30703}; call(G.near6_2238, undefined, t60327, uint32_t(1)); }); bool red_30709 = less(({ const Value t60328 = T4_30705; ({ const Value t60329[] = {Value(1.0)}; invoke(t60328, NM(126), SITE(37377), t60329, uint32_t(1)); }); }), Value(0.4), 0); double w_30710 = (8.0 + (3.0 * num(({ const Value t60330 = T4_30705; ({ const Value t60331[] = {Value(2.0)}; invoke(t60330, NM(126), SITE(37378), t60331, uint32_t(1)); }); }))));
(void)({ const Value t60332[] = {K_30703, P14_30706, listed({listed({Value((-12.0)), Value(16.0), TX(2330)}), listed({Value((-8.0)), Value(13.0), TX(2261)}), listed({Value(9.0), Value(15.0), TX(2330)}), listed({Value(13.0), Value(18.0), TX(2330)}), listed({Value(17.0), Value(11.0), TX(2261)})}), s2_30707}; call(G.trees_3077, undefined, t60332, uint32_t(4)); });
(void)f3554(K_30703, P14_30706, 2.0, w_30710, made(SHAPE(559), {s2_30707, Value(red_30709)}));
(void)({ const Value t60333[] = {K_30703, P14_30706, Value((-7.6)), Value(5.4), (red_30709 ? G.VERM_2950 : listed({Value(150.0), Value(146.0), Value(136.0)})), made(SHAPE(560), {(less(({ const Value t60336 = T4_30705; ({ const Value t60337[] = {Value(3.0)}; invoke(t60336, NM(126), SITE(37379), t60337, uint32_t(1)); }); }), Value(0.5), 0) ? ({ Value t60335 = listed({TX(2334), TX(2335), TX(2336), TX(2337)}); element(t60335, ({ const Value t60334[] = {s2_30707, Value(4.0)}; call(G.mod2_3019, undefined, t60334, uint32_t(2)); })); }) : null), Value(1.0), Value(!red_30709)})}; call(G.torii_2976, undefined, t60333, uint32_t(6)); });
for (Walk t60338(listed({Value((-11.6)), Value((-4.0))})); t60338.next();) { Value a2_30711 = t60338.now();
(void)({ const Value t60339[] = {K_30703, P14_30706, a2_30711, Value(1.9)}; call(G.lantern_3066, undefined, t60339, uint32_t(4)); });
}
(void)({ const Value t60340 = P14_30706; ({ const Value t60341[] = {Value(12.0), Value(0.0), Value(3.0), Value(0.8), ({ const Value t60342[] = {listed({Value(160.0), Value(156.0), Value(146.0)})}; call(f3_30708, undefined, t60342, uint32_t(1)); })}; invoke(t60340, NM(82), SITE(37380), t60341, uint32_t(5)); }); });
(void)({ const Value t60343 = P14_30706; ({ const Value t60344[] = {listed({listed({listed({Value(11.8), Value(0.0)}), listed({Value(11.8), Value(2.5)})}), listed({listed({Value(15.2), Value(0.0)}), listed({Value(15.2), Value(2.5)})})}), ({ const Value t60345[] = {element(G.WOOD4_3061, 0.0)}; call(f3_30708, undefined, t60345, uint32_t(1)); }), Value(1.6)}; invoke(t60343, NM(246), SITE(37381), t60344, uint32_t(3)); }); });
(void)({ const Value t60346 = P14_30706; ({ const Value t60347[] = {listed({listed({Value(11.2), Value(2.4)}), listed({Value(13.5), Value(3.5)}), listed({Value(15.8), Value(2.4)})}), ({ const Value t60348[] = {element(G.TILE5_3060, 0.0)}; call(f3_30708, undefined, t60348, uint32_t(1)); })}; invoke(t60346, NM(245), SITE(37382), t60347, uint32_t(2)); }); });
if (((less(({ const Value t60349 = T4_30705; ({ const Value t60350[] = {Value(5.0)}; invoke(t60349, NM(126), SITE(37383), t60350, uint32_t(1)); }); }), Value(0.6), 0) && less(({ const Value t60351[] = {K_30703}; call(G.hourOf_2954, undefined, t60351, uint32_t(1)); }), Value(6.0), 1)) && less(({ const Value t60352[] = {K_30703}; call(G.hourOf_2954, undefined, t60352, uint32_t(1)); }), Value(18.0), 0))) {
(void)({ const Value t60353 = K_30703; ({ const Value t60354[] = {add(get(i_30704, NM(77), SITE(37384)), Value(1.0)), Value((num(get(i_30704, NM(108), SITE(37385))) - 0.3)), ({ Obj* t60355 = object(2); copyInto(t60355, ({ const Value t60356 = K_30703; ({ const Value t60357[] = {s2_30707}; invoke(t60356, NM(353), SITE(37386), t60357, uint32_t(1)); }); })); t60355->put(NM(114), Value(1.0)); Value{t60355}; })}; invoke(t60353, NM(125), SITE(37387), t60354, uint32_t(3)); }); });
}
return undefined;
}
Value w3591(const Call& c) { (void)c;  return Value(f3591(c[0], c[1], c[2])); }
// W8 100997
Value f3673(double a2_31402, double y_31403, double wide4_31369, Value seed2_31370) { 
return listed({Value((((a2_31402 * wide4_31369) * 0.33) + Jmod(num(seed2_31370), 97.0))), Value((y_31403 * 1.6))});
}
// pool4 101974
double f3737(Value s2_31937, Value t_31890) { Globals& G = *now_; 
return (0.74 + (0.3 * std::cos(((({ double t63274 = (num(s2_31937) - num(get(t_31890, NM(77), SITE(38838)))); (t63274 / G.LAMPS2_299); }) * 2.0) * M_PI))));
}
// marks3 102312
Value f3770(Value w_32251, Value a2_32252, Value b_32253) { Globals& G = *now_; 
Value l_32254 = Value(array());
for (Walk t63347((truthy(get(w_32251, NM(92), SITE(38886))) ? G.NONE4_3275 : ({ const Value t63348 = w_32251; ({ const Value t63349[] = {Value((num(a2_32252) - 90.0)), add(b_32253, Value(90.0)), TX(56)}; invoke(t63348, NM(74), SITE(38885), t63349, uint32_t(3)); }); }))); t63347.next();) { Value q2_32255 = t63347.now();
{
for (Walk t63350(listed({listed({get(q2_32255, NM(77), SITE(38887)), Value(1.0)}), listed({get(q2_32255, NM(75), SITE(38888)), Value((-1.0))})})); t63350.next();) { const Value t63351 = listOf(t63350.now()); Value m3_32256 = element(t63351, 0.0); Value dir_32257 = element(t63351, 1.0);
for (Walk t63352(listed({Value((-0.01)), Value(0.01), Value(1.99), Value(2.01), Value(7.0), Value(15.0), Value(25.0)})); t63352.next();) { Value e_32258 = t63352.now();
(void)({ const Value t63353 = l_32254; ({ const Value t63354[] = {add(m3_32256, Value((num(dir_32257) * num(e_32258))))}; invoke(t63353, NM(2), SITE(38889), t63354, uint32_t(1)); }); });
}
}
if ((({ Value t63355 = get(q2_32255, NM(75), SITE(38890)); (num(t63355) - num(get(q2_32255, NM(77), SITE(38891)))); }) < 160.0)) {
{ Value X_32259 = add(get(q2_32255, NM(77), SITE(38892)), Value(10.0));
for (; ({ Value t63357 = X_32259; less(t63357, Value((num(get(q2_32255, NM(75), SITE(38893))) - 5.0)), 0); }); (void)(X_32259 = add(X_32259, Value(5.0)))) {
(void)({ const Value t63358 = l_32254; ({ const Value t63359[] = {X_32259}; invoke(t63358, NM(2), SITE(38894), t63359, uint32_t(1)); }); });
} }
}
}
}
return l_32254;
}
// put6 104984
Value f3873(Value p_32959, double nx_32960, double nz_32961, double h4_32962, Value c2_32963, Value V3_32942) { 
return ({ const Value t64393 = V3_32942; ({ const Value t64394[] = {element(p_32959, 0.0), element(p_32959, 1.0), element(p_32959, 2.0), Value(nx_32960), Value(nz_32961), Value(h4_32962), c2_32963}; invoke(t64393, NM(2), SITE(39359), t64394, uint32_t(7)); }); });
}
// h4 105414
double f3915(double o_33358, double top2_33311, double o0_33308) { 
return (top2_33311 + ((o_33358 - o0_33308) * 0.055));
}
// faces2 107530
Value f3956(Value f3_33566, Value card3_33567, Value put6_33568, Value tone3_33569, Value V3_33570, Value cut3_33571) { Globals& G = *now_; if (missing(V3_33570)) V3_33570 = construct(G.Walls_3426, nullptr, uint32_t(0)); if (missing(cut3_33571)) cut3_33571 = null; 
Value c0_33572 = (truthy(cut3_33571) ? element(cut3_33571, 0.0) : Value((-1000000000.0))); Value c1_33573 = (truthy(cut3_33571) ? element(cut3_33571, 1.0) : Value(1000000000.0));
double W8_33576 = ({ Value t65712 = get(card3_33567, NM(223), SITE(40450)); (num(t65712) - num(get(card3_33567, NM(222), SITE(40451)))); }); double T4_33577 = ({ Value t65713 = get(card3_33567, NM(225), SITE(40452)); (num(t65713) - num(get(card3_33567, NM(224), SITE(40453)))); }); Value U2_33578 = Value(function(w3961, "U2", 2, {card3_33567, Value(W8_33576), Value(T4_33577)}, 2));
for (Walk t65714(get(f3_33566, NM(183), SITE(40454))); t65714.next();) { Value s2_33588 = t65714.now();
{
Box* at14_33594 = box();
Box* ex_33595 = box();
Box* eb_33596 = box();
Box* col_33599 = box();
Box* B12_33600 = box();
Box* D9_33601 = box();
Box* over21_33606 = box();
Value roof4_33589 = Value(function(w3962, "roof4", 2, {c0_33572, c1_33573, s2_33588, Value(reinterpret_cast<uint64_t>(D9_33601), 0), Value(reinterpret_cast<uint64_t>(B12_33600), 0), Value(reinterpret_cast<uint64_t>(col_33599), 0), tone3_33569, Value(reinterpret_cast<uint64_t>(over21_33606), 0), cut3_33571, Value(reinterpret_cast<uint64_t>(ex_33595), 0), Value(reinterpret_cast<uint64_t>(eb_33596), 0), U2_33578, V3_33570, Value(reinterpret_cast<uint64_t>(at14_33594), 0), f3_33566}, 0)); Value hull32_33590 = Value(function(w3972, "hull32", 0, {Value(reinterpret_cast<uint64_t>(B12_33600), 0), Value(reinterpret_cast<uint64_t>(D9_33601), 0), s2_33588, Value(reinterpret_cast<uint64_t>(col_33599), 0), U2_33578, Value(reinterpret_cast<uint64_t>(ex_33595), 0), Value(reinterpret_cast<uint64_t>(eb_33596), 0), V3_33570, Value(reinterpret_cast<uint64_t>(at14_33594), 0)}, 0)); Value ring6_33591 = Value(function(w3978, "ring6", 4, {s2_33588, Value(reinterpret_cast<uint64_t>(B12_33600), 0), Value(reinterpret_cast<uint64_t>(D9_33601), 0), Value(reinterpret_cast<uint64_t>(ex_33595), 0), Value(reinterpret_cast<uint64_t>(eb_33596), 0), V3_33570, Value(reinterpret_cast<uint64_t>(at14_33594), 0)}, 0)); Value round13_33592 = Value(function(w3980, "round13", 3, {Value(reinterpret_cast<uint64_t>(B12_33600), 0), Value(reinterpret_cast<uint64_t>(D9_33601), 0), tone3_33569, U2_33578, card3_33567, V3_33570, Value(reinterpret_cast<uint64_t>(at14_33594), 0), Value(W8_33576), Value(T4_33577), Value(reinterpret_cast<uint64_t>(ex_33595), 0), Value(reinterpret_cast<uint64_t>(eb_33596), 0)}, 0));
if ((less(get(s2_33588, NM(222), SITE(40455)), c1_33573, 3) || less(get(s2_33588, NM(223), SITE(40456)), c0_33572, 2))) {
continue;
}
Value P14_33593 = ({ const Value t65715[] = {s2_33588}; call(put6_33568, undefined, t65715, uint32_t(1)); });
if (!truthy(P14_33593)) {
continue;
}
const Value t65716 = P14_33593; needObject(t65716); at14_33594->v = get(t65716, NM(53), SITE(40457)); ex_33595->v = get(t65716, NM(1723), SITE(40458)); eb_33596->v = get(t65716, NM(1724), SITE(40459)); col_33599->v = ({ const Value t65721 = f3993(get(s2_33588, NM(128), SITE(40460)), tone3_33569); truthy(t65721) ? t65721 : (truthy(get(tone3_33569, NM(326), SITE(40467))) ? get(tone3_33569, NM(341), SITE(40461)) : ({ const Value t65717 = tone3_33569; ({ const Value t65718[] = {({ Value t65719 = get(s2_33588, NM(222), SITE(40462)); add(t65719, Value((0.12 * num(get(s2_33588, NM(4), SITE(40463)))))); }), ({ Value t65720 = get(s2_33588, NM(224), SITE(40464)); add(t65720, Value((0.4 * num(get(s2_33588, NM(182), SITE(40465)))))); })}; invoke(t65717, NM(919), SITE(40466), t65718, uint32_t(2)); }); })); }); B12_33600->v = get(s2_33588, NM(96), SITE(40468)); D9_33601->v = get(s2_33588, NM(862), SITE(40469)); Value r_33602 = get(s2_33588, NM(249), SITE(40470)); Value side7_33603 = ({ const Value t65722[] = {s2_33588, col_33599->v, tone3_33569}; call(G.flank3_3427, undefined, t65722, uint32_t(3)); }); Value rc_33604 = (truthy(r_33602) ? ({ const Value t65727 = f3993(get(r_33602, NM(128), SITE(40471)), tone3_33569); truthy(t65727) ? t65727 : ({ const Value t65723 = tone3_33569; ({ const Value t65724[] = {Value((num(({ Value t65725 = get(r_33602, NM(222), SITE(40472)); add(t65725, get(r_33602, NM(223), SITE(40473))); })) / 2.0)), ({ Value t65726 = get(r_33602, NM(224), SITE(40474)); add(t65726, Value((0.3 * num(get(r_33602, NM(182), SITE(40475)))))); })}; invoke(t65723, NM(919), SITE(40476), t65724, uint32_t(2)); }); }); }) : ({ const Value t65737 = ({ Value t65729; t65729 = ({ const Value t65730 = get(s2_33588, NM(1169), SITE(40477)); if (t65730.none()) goto L65728; get(t65730, NM(128), SITE(40478)); }); L65728: t65729; }); truthy(t65737) ? t65737 : (truthy(({ const Value t65736 = ({ const Value t65732 = get(s2_33588, NM(1720), SITE(40480)); !truthy(t65732) ? t65732 : get(tone3_33569, NM(1652), SITE(40481)); }); !truthy(t65736) ? t65736 : Value(({ Value t65735 = ({ const Value t65733[] = {col_33599->v}; call(G.lum_3409, undefined, t65733, uint32_t(1)); }); less(t65735, Value((1.3 * num(({ const Value t65734[] = {get(tone3_33569, NM(1652), SITE(40482))}; call(G.lum_3409, undefined, t65734, uint32_t(1)); })))), 1); })); })) ? get(tone3_33569, NM(1652), SITE(40479)) : ({ const Value t65731[] = {col_33599->v, Value(0.72)}; call(G.dark3_3434, undefined, t65731, uint32_t(2)); })); }));

over21_33606->v = Value(array());

if (truthy(({ const Value t65738 = cut3_33571; !truthy(t65738) ? t65738 : Value(!equal(get(s2_33588, NM(56), SITE(40483)), TX(2416))); }))) {
{
double m3_33791 = (num(({ Value t65739 = get(s2_33588, NM(222), SITE(40484)); add(t65739, get(s2_33588, NM(223), SITE(40485))); })) / 2.0);
if ((less(Value(m3_33791), c0_33572, 0) || less(Value(m3_33791), c1_33573, 3))) {
continue;
}
}
}
if (equal(get(s2_33588, NM(56), SITE(40486)), TX(1857))) {
{
(void)({ const Value t65740[] = {get(s2_33588, NM(221), SITE(40487)), s2_33588, get(s2_33588, NM(255), SITE(40488))}; call(round13_33592, undefined, t65740, uint32_t(3)); });
if (truthy(get(P14_33593, NM(913), SITE(40489)))) {
{
Value g_33792 = ({ const Value t65741[] = {get(s2_33588, NM(221), SITE(40490)), add(get(s2_33588, NM(224), SITE(40491)), Value(0.1))}; call(G.span5_3406, undefined, t65741, uint32_t(2)); });
if (truthy(g_33792)) {
(void)({ const Value t65742[] = {Value(({ Value t65743 = element(g_33792, 1.0); (num(t65743) - num(element(g_33792, 0.0))); })), Value(({ Value t65744 = get(s2_33588, NM(224), SITE(40492)); (num(t65744) - num(get(P14_33593, NM(913), SITE(40493)))); })), get(s2_33588, NM(224), SITE(40494)), (truthy(get(P14_33593, NM(339), SITE(40498))) ? ({ const Value t65745[] = {({ const Value t65746 = get(s2_33588, NM(128), SITE(40495)); truthy(t65746) ? t65746 : get(tone3_33569, NM(891), SITE(40496)); }), Value(0.8)}; call(G.dark3_3434, undefined, t65745, uint32_t(2)); }) : get(tone3_33569, NM(891), SITE(40497)))}; call(ring6_33591, undefined, t65742, uint32_t(4)); });
}
}
}
}
} else {
if (equal(get(s2_33588, NM(56), SITE(40499)), TX(2417))) {
(void)call(hull32_33590, undefined, nullptr, uint32_t(0));
} else {
if (equal(get(s2_33588, NM(56), SITE(40500)), TX(631))) {
{
Value g_33793 = ({ const Value t65747[] = {({ const double t65749 = (({ Value t65748 = get(s2_33588, NM(4), SITE(40501)); (num(t65748) - num(get(s2_33588, NM(13), SITE(40502)))); }) / 2.0); truthy(t65749) ? Value(t65749) : get(s2_33588, NM(4), SITE(40503)); }), Value(0.0), Value((num(D9_33601->v) / 2.0))}; call(G.clamp4_222, undefined, t65747, uint32_t(3)); });
(void)({ const Value t65750[] = {({ Obj* t65751 = object(4); copyInto(t65751, s2_33588); t65751->put(NM(194), Value(({ Value t65752 = get(s2_33588, NM(194), SITE(40504)); Jmax(num(t65752), (0.36 * num(get(s2_33588, NM(182), SITE(40505))))); }))); t65751->put(NM(1709), Value(({ Value t65753 = get(s2_33588, NM(1709), SITE(40506)); Jmax(num(t65753), (0.36 * num(get(s2_33588, NM(182), SITE(40507))))); }))); t65751->put(NM(533), g_33793); Value{t65751}; }), null}; call(roof4_33589, undefined, t65750, uint32_t(2)); });
Value e_33794 = ({ const Value t65756 = ({ const Value t65754 = f3957(get(s2_33588, NM(221), SITE(40508)), cut3_33571, c0_33572, c1_33573); !truthy(t65754) ? t65754 : Value(less(get(P14_33593, NM(913), SITE(40509)), Value(0.3), 1)); }); !truthy(t65756) ? t65756 : ({ const Value t65755[] = {get(s2_33588, NM(221), SITE(40510)), add(get(s2_33588, NM(224), SITE(40511)), Value(0.15))}; call(G.span5_3406, undefined, t65755, uint32_t(2)); }); });
if (truthy(e_33794)) {
{
Value d_33795 = get(P14_33593, NM(913), SITE(40512)); double w_33796 = (0.8 * num(d_33795)); Value y12_33797 = add(get(s2_33588, NM(224), SITE(40513)), Value(0.05)); double y_33798 = (num(y12_33797) - num(d_33795)); Value c2_33799 = ({ const Value t65757 = get(tone3_33569, NM(243), SITE(40514)); truthy(t65757) ? t65757 : col_33599->v; }); double k_33800 = 0.62; double h4_33801 = 0.78; Value l_33802 = listed({listed({element(e_33794, 0.0), B12_33600->v}), listed({element(e_33794, 1.0), B12_33600->v}), listed({element(e_33794, 1.0), add(B12_33600->v, D9_33601->v)}), listed({element(e_33794, 0.0), add(B12_33600->v, D9_33601->v)})}); Value o_33803 = listed({listed({Value((num(element(e_33794, 0.0)) - w_33796)), Value((num(B12_33600->v) - w_33796))}), listed({add(element(e_33794, 1.0), Value(w_33796)), Value((num(B12_33600->v) - w_33796))}), listed({add(element(e_33794, 1.0), Value(w_33796)), add(add(B12_33600->v, D9_33601->v), Value(w_33796))}), listed({Value((num(element(e_33794, 0.0)) - w_33796)), add(add(B12_33600->v, D9_33601->v), Value(w_33796))})}); Value N8_33804 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)})});
{ Box* i_33805 = box(Value(0.0));
for (bool t65758 = false;; t65758 = true) { if (t65758) { i_33805 = box(i_33805->v); (i_33805->v = Value((num(i_33805->v) + 1.0)));
 } if (!less(i_33805->v, Value(4.0), 0)) break;
{
double j_33806 = Jmod(num(add(i_33805->v, Value(1.0))), 4.0);
(void)({ Value t65760 = listed({listed({element(element(l_33802, i_33805->v), 0.0), y12_33797, element(element(l_33802, i_33805->v), 1.0)}), listed({element(element(l_33802, j_33806), 0.0), y12_33797, element(element(l_33802, j_33806), 1.0)}), listed({element(element(o_33803, j_33806), 0.0), Value(y_33798), element(element(o_33803, j_33806), 1.0)}), listed({element(element(o_33803, i_33805->v), 0.0), Value(y_33798), element(element(o_33803, i_33805->v), 1.0)})}); double t65761 = G.ROOF6_3430; Value t65762 = ({ double t65759 = (num(element(element(N8_33804, i_33805->v), 0.0)) * h4_33801); f3991(Value(t65759), k_33800, (num(element(element(N8_33804, i_33805->v), 1.0)) * h4_33801), ex_33595, eb_33596); }); f3994(t65760, t65761, c2_33799, t65762, Value(function(w3998, "", 3, {Value(reinterpret_cast<uint64_t>(i_33805), 0)}, 2)), undefined, V3_33570, at14_33594); });
}
} }
}
}
}
} else {
{
Box* blind_33822 = box();
Value p0_33810 = f3957(get(s2_33588, NM(221), SITE(40515)), cut3_33571, c0_33572, c1_33573);
if (!truthy(p0_33810)) {
continue;
}
Value p_33811 = ({ const Value t65763[] = {p0_33810}; call(G.ccw_3420, undefined, t65763, uint32_t(1)); });
if (!truthy(get(s2_33588, NM(1720), SITE(40516)))) {
(void)({ Value t65764 = Value(function(w3999, "", 0, {Value(reinterpret_cast<uint64_t>(B12_33600), 0)}, 2)); f3996(p0_33810, t65764, f3991(Value(0.0), 0.0, (-1.0), ex_33595, eb_33596), col_33599->v, U2_33578, over21_33606, f3_33566, s2_33588, V3_33570, at14_33594); });
}
for (Walk t65765(({ const Value t65766[] = {p_33811}; call(G.pieces2_3424, undefined, t65766, uint32_t(1)); })); t65765.next();) { Value e2_33824 = t65765.now();
(void)({ Value t65770 = ({ const Value t65767 = e2_33824; ({ const Value t65768[] = {Value(function(w4000, "", 1, {Value(reinterpret_cast<uint64_t>(B12_33600), 0), Value(reinterpret_cast<uint64_t>(D9_33601), 0)}, 2))}; invoke(t65767, NM(16), SITE(40517), t65768, uint32_t(1)); }); }); double t65771 = G.PLAIN4_3431; Value t65772 = ({ const Value t65769[] = {col_33599->v, Value(0.9)}; call(G.dark3_3434, undefined, t65769, uint32_t(2)); }); f3994(t65770, t65771, t65772, f3991(Value(0.0), 0.0, 1.0, ex_33595, eb_33596), undefined, undefined, V3_33570, at14_33594); });
}
Value e_33812 = get(s2_33588, NM(254), SITE(40518)); bool tall2_33813 = (equal(get(s2_33588, NM(1714), SITE(40519)), TX(1779)) || (!truthy(get(s2_33588, NM(107), SITE(40520))) && (((less(get(s2_33588, NM(838), SITE(40521)), Value(2.0), 1) && less(get(s2_33588, NM(4), SITE(40522)), Value(4.0), 1)) && less(D9_33601->v, Value(3.0), 1)) || (((((!truthy(r_33602) && !truthy(get(s2_33588, NM(1169), SITE(40523)))) && ({ Value t65773 = get(s2_33588, NM(13), SITE(40524)); less(t65773, Value((0.8 * num(get(s2_33588, NM(450), SITE(40525))))), 1); })) && ((less(lengthOf(e_33812, SITE(40526)), Value(9.0), 1) || (less(get(s2_33588, NM(182), SITE(40527)), Value(14.0), 1) && less(get(s2_33588, NM(1583), SITE(40528)), Value(6.0), 1))) || (less(get(s2_33588, NM(182), SITE(40529)), Value(30.0), 1) && less(get(s2_33588, NM(4), SITE(40530)), Value(10.0), 1)))) && less(get(s2_33588, NM(4), SITE(40531)), Value(4.0), 1)) && !truthy(({ const Value t65774 = get(f3_33566, NM(183), SITE(40532)); ({ const Value t65775[] = {Value(function(w4001, "", 1, {s2_33588, Value(reinterpret_cast<uint64_t>(B12_33600), 0)}, 2))}; invoke(t65774, NM(55), SITE(40533), t65775, uint32_t(1)); }); }))))));
Box* win3_33814 = box(null); Box* y02_33815 = box(Value(0.0)); Box* dy_33816 = box(Value(3.0)); Box* nc_33817 = box(Value(1.0));
if (((!tall2_33813 && less(lengthOf(e_33812, SITE(40534)), Value(1.0), 1)) && less(D9_33601->v, Value(3.0), 1))) {
{
Value w_33827 = ({ const Value t65776[] = {({ const Value t65777 = e_33812; ({ const Value t65778[] = {Value(function(w4002, "", 1, {}, 2))}; invoke(t65777, NM(16), SITE(40535), t65778, uint32_t(1)); }); })}; call(G.mid22_3433, undefined, t65776, uint32_t(1)); }); Value h4_33828 = ({ const Value t65779[] = {({ const Value t65780 = e_33812; ({ const Value t65781[] = {Value(function(w4003, "", 1, {}, 2))}; invoke(t65780, NM(16), SITE(40536), t65781, uint32_t(1)); }); })}; call(G.mid22_3433, undefined, t65779, uint32_t(1)); }); Value ys_33829 = ({ const Value t65788 = ({ Arr* t65782 = array(1); spread(t65782, ({ const Value t65783[] = {({ const Value t65786 = ({ const Value t65784 = e_33812; ({ const Value t65785[] = {Value(function(w4004, "", 1, {h4_33828}, 2))}; invoke(t65784, NM(52), SITE(40537), t65785, uint32_t(1)); }); }); ({ const Value t65787[] = {Value(function(w4005, "", 1, {}, 2))}; invoke(t65786, NM(16), SITE(40538), t65787, uint32_t(1)); }); })}; construct(global(NM(454), SITE(40539)), t65783, uint32_t(1)); })); Value{t65782}; }); ({ const Value t65789[] = {Value(function(w4006, "", 2, {}, 2))}; invoke(t65788, NM(67), SITE(40540), t65789, uint32_t(1)); }); }); Value st4_33830 = ({ const Value t65790 = ys_33829; ({ const Value t65791[] = {Value(function(w4007, "", 2, {ys_33829}, 2))}; invoke(t65790, NM(52), SITE(40541), t65791, uint32_t(1)); }); }); Value xs_33831 = ({ const Value t65794 = ({ const Value t65792 = e_33812; ({ const Value t65793[] = {Value(function(w4008, "", 1, {}, 2))}; invoke(t65792, NM(16), SITE(40542), t65793, uint32_t(1)); }); }); ({ const Value t65795[] = {Value(function(w4009, "", 2, {}, 2))}; invoke(t65794, NM(67), SITE(40543), t65795, uint32_t(1)); }); }); Value g_33832 = ({ const Value t65798 = ({ const Value t65796 = xs_33831; ({ const Value t65797[] = {Value(function(w4010, "", 2, {xs_33831}, 2))}; invoke(t65796, NM(16), SITE(40544), t65797, uint32_t(1)); }); }); ({ const Value t65799[] = {Value(function(w4011, "", 1, {w_33827}, 2))}; invoke(t65798, NM(52), SITE(40545), t65799, uint32_t(1)); }); });
(void)(dy_33816->v = ({ const Value t65800[] = {(less(lengthOf(st4_33830, SITE(40548)), Value(1.0), 1) ? ({ const Value t65801[] = {({ const Value t65804 = ({ const Value t65802 = st4_33830; ({ const Value t65803[] = {Value(1.0)}; invoke(t65802, NM(211), SITE(40546), t65803, uint32_t(1)); }); }); ({ const Value t65805[] = {Value(function(w4012, "", 2, {st4_33830}, 2))}; invoke(t65804, NM(16), SITE(40547), t65805, uint32_t(1)); }); })}; call(G.mid22_3433, undefined, t65801, uint32_t(1)); }) : Value(3.0)), Value(Jmax(2.3, (num(h4_33828) * 1.5))), Value(6.0)}; call(G.clamp4_222, undefined, t65800, uint32_t(3)); }));
Value dx_33833 = ({ const Value t65806[] = {(truthy(lengthOf(g_33832, SITE(40549))) ? ({ const Value t65807[] = {g_33832}; call(G.mid22_3433, undefined, t65807, uint32_t(1)); }) : Value(3.0)), Value((num(w_33827) * 1.5)), Value(6.0)}; call(G.clamp4_222, undefined, t65806, uint32_t(3)); });
(void)(nc_33817->v = Value(Jmax(1.0, Jround(((num(D9_33601->v) - 0.8) / num(dx_33833))))));
(void)(y02_33815->v = Value(({ Value t65808 = element(ys_33829, 0.0); (num(t65808) - (0.3 * num(dy_33816->v))); })));
(void)(win3_33814->v = listed({Value((255.0 * Jmin(0.8, ((num(w_33827) * num(nc_33817->v)) / num(D9_33601->v))))), Value((255.0 * Jmin(0.66, (num(h4_33828) / num(dy_33816->v))))), Value(Jmax(1.0, Jmin(200.0, Jround(({ double t65810 = ({ Value t65809 = get(s2_33588, NM(225), SITE(40550)); (num(t65809) - num(y02_33815->v)); }); (t65810 / num(dy_33816->v)); }))))), Value((num(({ const Value t65811[] = {get(s2_33588, NM(115), SITE(40551)), Value(Jround((num(get(s2_33588, NM(4), SITE(40552))) * 9.0)))}; call(G.hash_226, undefined, t65811, uint32_t(2)); })) * 255.0))}));
}
}
Value mute_33818 = Value(array());
if (tall2_33813) {
{
for (Walk t65812(({ const Value t65814 = get(f3_33566, NM(230), SITE(40553)); truthy(t65814) ? t65814 : Value(array()); })); t65812.next();) { const Value t65813 = listOf(t65812.now()); Value x_33850 = element(t65813, 0.0); Value y_33851 = element(t65813, 1.0); Value h4_33852 = element(t65813, 2.0);
if ((((less(x_33850, Value((num(get(s2_33588, NM(222), SITE(40554))) - 0.2)), 1) && less(x_33850, add(get(s2_33588, NM(223), SITE(40555)), Value(0.2)), 0)) && less(y_33851, Value((num(get(s2_33588, NM(224), SITE(40556))) - 0.2)), 1)) && less(y_33851, add(get(s2_33588, NM(225), SITE(40557)), Value(0.2)), 0))) {
(void)({ const Value t65815 = mute_33818; ({ const Value t65816[] = {listed({Value((less(y_33851, add(get(s2_33588, NM(224), SITE(40558)), Value(6.5)), 0) ? (-1000000.0) : ((num(y_33851) - (1.1 * num(h4_33852))) - 0.15))), add(add(y_33851, Value((1.1 * num(h4_33852)))), Value(0.15))})}; invoke(t65815, NM(2), SITE(40559), t65816, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t65817 = mute_33818; ({ const Value t65818[] = {Value(function(w4013, "", 2, {}, 2))}; invoke(t65817, NM(67), SITE(40560), t65818, uint32_t(1)); }); });

Value wall4_33820 = Value(function(w4015, "wall4", 3, {side7_33603, mute_33818, Value(reinterpret_cast<uint64_t>(blind_33822), 0), Value(reinterpret_cast<uint64_t>(D9_33601), 0), Value(reinterpret_cast<uint64_t>(ex_33595), 0), Value(reinterpret_cast<uint64_t>(eb_33596), 0), Value(tall2_33813), Value(reinterpret_cast<uint64_t>(B12_33600), 0), s2_33588, U2_33578, c0_33572, c1_33573, Value(reinterpret_cast<uint64_t>(win3_33814), 0), Value(reinterpret_cast<uint64_t>(nc_33817), 0), Value(reinterpret_cast<uint64_t>(y02_33815), 0), Value(reinterpret_cast<uint64_t>(dy_33816), 0), V3_33570, Value(reinterpret_cast<uint64_t>(at14_33594), 0), tone3_33569, card3_33567, Value(W8_33576), Value(T4_33577)}, 2));

blind_33822->v = Value((((((((((((!truthy(win3_33814->v) && !tall2_33813) && !truthy(get(s2_33588, NM(1720), SITE(40561)))) && !truthy(get(P14_33593, NM(339), SITE(40562)))) && less(get(s2_33588, NM(1583), SITE(40563)), Value(3.0), 1)) && less(get(s2_33588, NM(224), SITE(40564)), Value(1.0), 0)) && less(get(s2_33588, NM(182), SITE(40565)), Value(2.6), 1)) && less(get(s2_33588, NM(182), SITE(40566)), Value(8.5), 0)) && less(get(s2_33588, NM(4), SITE(40567)), Value(4.0), 1)) && less(get(s2_33588, NM(4), SITE(40568)), Value(30.0), 0)) && less(D9_33601->v, Value(5.0), 1)) && less(D9_33601->v, Value(30.0), 0)));
{ double i_33917 = 0.0;
for (; ({ double t65820 = i_33917; less(Value(t65820), lengthOf(p_33811, SITE(40569)), 0); }); (i_33917 = (i_33917 + 1.0))) {
{
Value a2_33918 = element(p_33811, i_33917); Value b_33919 = element(p_33811, ({ double t65821 = (i_33917 + 1.0); Jmod(t65821, num(lengthOf(p_33811, SITE(40570)))); })); double dx_33920 = ({ Value t65822 = element(b_33919, 0.0); (num(t65822) - num(element(a2_33918, 0.0))); }); double dy__33921 = ({ Value t65823 = element(b_33919, 1.0); (num(t65823) - num(element(a2_33918, 1.0))); }); double g_33922 = Jhypot(dx_33920, dy__33921);
if (truthy(({ const bool t65824 = (g_33922 < 0.03); t65824 ? Value(t65824) : f3960(a2_33918, b_33919, cut3_33571, c0_33572, c1_33573); }))) {
continue;
}
double nx_33923 = (dy__33921 / g_33922); double ny_33924 = ((-dx_33920) / g_33922); Value q2_33925 = listed({listed({element(a2_33918, 0.0), element(a2_33918, 1.0), B12_33600->v}), listed({element(a2_33918, 0.0), element(a2_33918, 1.0), add(B12_33600->v, D9_33601->v)}), listed({element(b_33919, 0.0), element(b_33919, 1.0), add(B12_33600->v, D9_33601->v)}), listed({element(b_33919, 0.0), element(b_33919, 1.0), B12_33600->v})});
if (less(({ const Value t65825[] = {Value(nx_33923)}; call(G.abs10_3404, undefined, t65825, uint32_t(1)); }), Value(0.86), 1)) {
(void)f4015(q2_33925, element(a2_33918, 0.0), Value(Jsign(nx_33923)), side7_33603, mute_33818, blind_33822, D9_33601, ex_33595, eb_33596, tall2_33813, B12_33600, s2_33588, U2_33578, c0_33572, c1_33573, win3_33814, nc_33817, y02_33815, dy_33816, V3_33570, at14_33594, tone3_33569, card3_33567, W8_33576, T4_33577);
} else {
if ((ny_33924 < 0.0)) {
{
if ((less(({ const Value t65826[] = {Value(nx_33923)}; call(G.abs10_3404, undefined, t65826, uint32_t(1)); }), Value(0.25), 1) || (less(get(s2_33588, NM(224), SITE(40571)), Value(1.4), 1) && !truthy(get(s2_33588, NM(1290), SITE(40572)))))) {
(void)({ double t65828 = G.PLAIN4_3431; Value t65829 = ({ const Value t65827[] = {col_33599->v, Value(0.5)}; call(G.dark3_3434, undefined, t65827, uint32_t(2)); }); f3994(q2_33925, t65828, t65829, f3991(Value(nx_33923), ny_33924, 0.0, ex_33595, eb_33596), undefined, undefined, V3_33570, at14_33594); });
}
}
} else {
if (truthy(({ const Value t65830 = r_33602; !truthy(t65830) ? t65830 : Value((ny_33924 > 0.9)); }))) {
continue;
} else {
if (truthy(get(s2_33588, NM(1169), SITE(40573)))) {
continue;
} else {
(void)({ double t65833 = ((ny_33924 > 0.97) ? G.PLAIN4_3431 : G.ROOF6_3430); Value t65834 = ({ const Value t65832 = get(tone3_33569, NM(243), SITE(40574)); truthy(t65832) ? t65832 : ((ny_33924 > 0.97) ? (less(get(s2_33588, NM(4), SITE(40576)), Value(2.0), 0) ? ({ const Value t65831[] = {col_33599->v, Value(0.8)}; call(G.dark3_3434, undefined, t65831, uint32_t(2)); }) : get(tone3_33569, NM(637), SITE(40575))) : rc_33604); }); Value t65835 = f3991(Value(nx_33923), ny_33924, 0.0, ex_33595, eb_33596); f3994(q2_33925, t65833, t65834, t65835, Value(function(w4024, "", 3, {Value(reinterpret_cast<uint64_t>(B12_33600), 0)}, 2)), undefined, V3_33570, at14_33594); });
}
}
}
}
}
} }
if (truthy(get(s2_33588, NM(1169), SITE(40577)))) {
{
Value t_33929 = get(s2_33588, NM(1169), SITE(40578)); double o_33930 = 0.45; double xm_33932 = (num(({ Value t65836 = get(s2_33588, NM(222), SITE(40579)); add(t65836, get(s2_33588, NM(223), SITE(40580))); })) / 2.0); Value top2_33933 = get(t_33929, NM(225), SITE(40581)); Value C5_33934 = ({ const Value t65837 = get(tone3_33569, NM(243), SITE(40582)); truthy(t65837) ? t65837 : rc_33604; });
Value ax2_33935 = Value(xm_33932);
for (Walk t65838(get(t_33929, NM(221), SITE(40583))); t65838.next();) { Value q2_33941 = t65838.now();
if (({ Value t65839 = element(q2_33941, 1.0); less(t65839, Value((num(top2_33933) - 0.02)), 1); })) {
(void)(ax2_33935 = element(q2_33941, 0.0));
}
}
Value ax0_33936 = ax2_33935;
for (Walk t65840(listed({listed({get(t_33929, NM(222), SITE(40584)), Value((-1.0))}), listed({get(t_33929, NM(223), SITE(40585)), Value(1.0)})})); t65840.next();) { const Value t65841 = listOf(t65840.now()); Value xx_33942 = element(t65841, 0.0); Value sx_33943 = element(t65841, 1.0);
{
Box* x_33944 = box(xx_33942); Value ax3_33945 = ax0_33936; Value top3_33946 = get(t_33929, NM(225), SITE(40586)); Box* y_33947 = box(Value(f4025(x_33944->v, true, t_33929)));

if ((less(Value(({ Value t65842 = x_33944->v; Jmax(num(t65842), num(ax3_33945)); })), c0_33572, 2) || less(Value(({ Value t65843 = x_33944->v; Jmin(num(t65843), num(ax3_33945)); })), c1_33573, 3))) {
continue;
}
{
Value v_33953 = ({ const Value t65844[] = {ax3_33945, c0_33572, c1_33573}; call(G.clamp4_222, undefined, t65844, uint32_t(3)); }); Value w_33954 = ({ const Value t65845[] = {x_33944->v, c0_33572, c1_33573}; call(G.clamp4_222, undefined, t65845, uint32_t(3)); });
(void)(top3_33946 = f4026(v_33953, xx_33942, t_33929, ax0_33936));
(void)(y_33947->v = f4026(w_33954, xx_33942, t_33929, ax0_33936));
(void)(ax3_33945 = v_33953);
(void)(x_33944->v = w_33954);
}
double g_33949 = ({ const double t65849 = ({ double t65848 = ({ Value t65846 = top3_33946; (num(t65846) - num(y_33947->v)); }); Jhypot(t65848, ({ Value t65847 = ax3_33945; (num(t65847) - num(x_33944->v)); })); }); truthy(t65849) ? t65849 : 1.0; }); Value n3_33950 = ({ double t65853 = ((num(sx_33943) * ({ Value t65850 = top3_33946; (num(t65850) - num(y_33947->v)); })) / g_33949); f3991(Value(t65853), (num(({ const Value t65851[] = {Value(({ Value t65852 = ax3_33945; (num(t65852) - num(x_33944->v)); }))}; call(G.abs10_3404, undefined, t65851, uint32_t(1)); })) / g_33949), 0.0, ex_33595, eb_33596); }); double th2_33951 = 0.22;
(void)({ Value t65854 = listed({listed({x_33944->v, y_33947->v, Value((num(B12_33600->v) - o_33930))}), listed({x_33944->v, y_33947->v, add(add(B12_33600->v, D9_33601->v), Value(o_33930))}), listed({ax3_33945, top3_33946, add(add(B12_33600->v, D9_33601->v), Value(o_33930))}), listed({ax3_33945, top3_33946, Value((num(B12_33600->v) - o_33930))})}); double t65855 = G.ROOF6_3430; f3994(t65854, t65855, C5_33934, n3_33950, Value(function(w4027, "", 3, {Value(reinterpret_cast<uint64_t>(B12_33600), 0), Value(reinterpret_cast<uint64_t>(x_33944), 0), Value(reinterpret_cast<uint64_t>(y_33947), 0)}, 2)), undefined, V3_33570, at14_33594); });
(void)({ Value t65857 = listed({listed({x_33944->v, Value((num(y_33947->v) - th2_33951)), Value((num(B12_33600->v) - o_33930))}), listed({x_33944->v, Value((num(y_33947->v) - th2_33951)), add(add(B12_33600->v, D9_33601->v), Value(o_33930))}), listed({ax3_33945, Value((num(top3_33946) - th2_33951)), add(add(B12_33600->v, D9_33601->v), Value(o_33930))}), listed({ax3_33945, Value((num(top3_33946) - th2_33951)), Value((num(B12_33600->v) - o_33930))})}); double t65858 = G.PLAIN4_3431; Value t65859 = ({ const Value t65856[] = {rc_33604, Value(0.5)}; call(G.dark3_3434, undefined, t65856, uint32_t(2)); }); f3994(t65857, t65858, t65859, f3991(Value(0.0), (-1.0), 0.0, ex_33595, eb_33596), undefined, undefined, V3_33570, at14_33594); });
(void)({ Value t65861 = listed({listed({x_33944->v, Value((num(y_33947->v) - th2_33951)), Value((num(B12_33600->v) - o_33930))}), listed({x_33944->v, y_33947->v, Value((num(B12_33600->v) - o_33930))}), listed({x_33944->v, y_33947->v, add(add(B12_33600->v, D9_33601->v), Value(o_33930))}), listed({x_33944->v, Value((num(y_33947->v) - th2_33951)), add(add(B12_33600->v, D9_33601->v), Value(o_33930))})}); double t65862 = G.PLAIN4_3431; Value t65863 = ({ const Value t65860[] = {rc_33604, Value(0.8)}; call(G.dark3_3434, undefined, t65860, uint32_t(2)); }); f3994(t65861, t65862, t65863, f3991(sx_33943, 0.0, 0.0, ex_33595, eb_33596), undefined, undefined, V3_33570, at14_33594); });
}
}
{
Value q2_33958 = f3957(get(t_33929, NM(221), SITE(40587)), cut3_33571, c0_33572, c1_33573);
if (truthy(q2_33958)) {
(void)({ Value t65864 = Value(function(w4028, "", 0, {Value(reinterpret_cast<uint64_t>(B12_33600), 0), Value(o_33930)}, 2)); f3996(q2_33958, t65864, f3991(Value(0.0), 0.0, (-1.0), ex_33595, eb_33596), rc_33604, U2_33578, over21_33606, f3_33566, s2_33588, V3_33570, at14_33594); });
}
}
if ((less(get(t_33929, NM(222), SITE(40588)), c0_33572, 1) && less(get(t_33929, NM(223), SITE(40589)), c1_33573, 0))) {
(void)({ Value t65868 = ({ const Value t65866 = ({ const Value t65865[] = {listed({listed({get(t_33929, NM(222), SITE(40590)), Value(f4025(get(t_33929, NM(222), SITE(40591)), true, t_33929))}), listed({ax2_33935, top2_33933}), listed({get(t_33929, NM(223), SITE(40592)), Value(f4025(get(t_33929, NM(223), SITE(40593)), true, t_33929))}), listed({ax2_33935, Value((num(top2_33933) - 0.3))})})}; call(G.ccw_3420, undefined, t65865, uint32_t(1)); }); ({ const Value t65867[] = {Value(function(w4029, "", 1, {Value(reinterpret_cast<uint64_t>(B12_33600), 0), Value(reinterpret_cast<uint64_t>(D9_33601), 0), Value(o_33930)}, 2))}; invoke(t65866, NM(16), SITE(40594), t65867, uint32_t(1)); }); }); double t65869 = G.PLAIN4_3431; f3994(t65868, t65869, rc_33604, f3991(Value(0.0), 0.0, 1.0, ex_33595, eb_33596), undefined, undefined, V3_33570, at14_33594); });
}
}
}
if (truthy(r_33602)) {
(void)({ const Value t65870[] = {r_33602, wall4_33820}; call(roof4_33589, undefined, t65870, uint32_t(2)); });
}
if (less(get(P14_33593, NM(913), SITE(40595)), Value(0.05), 1)) {
{
Value y12_33960 = add(get(s2_33588, NM(224), SITE(40596)), Value(0.02)); double y_33961 = (num(y12_33960) - num(get(P14_33593, NM(913), SITE(40597)))); Value c2_33962 = (truthy(get(P14_33593, NM(339), SITE(40601))) ? ({ const Value t65871[] = {({ const Value t65872 = get(s2_33588, NM(128), SITE(40598)); truthy(t65872) ? t65872 : get(tone3_33569, NM(891), SITE(40599)); }), Value(0.8)}; call(G.dark3_3434, undefined, t65871, uint32_t(2)); }) : get(tone3_33569, NM(891), SITE(40600))); Value g_33963 = ({ const Value t65875 = ({ const Value t65874 = ({ const Value t65873[] = {get(s2_33588, NM(221), SITE(40602)), add(get(s2_33588, NM(224), SITE(40603)), Value(0.15))}; call(G.span5_3406, undefined, t65873, uint32_t(2)); }); truthy(t65874) ? t65874 : listed({get(s2_33588, NM(222), SITE(40604)), get(s2_33588, NM(223), SITE(40605))}); }); ({ const Value t65876[] = {Value(function(w4030, "", 1, {c0_33572, c1_33573}, 2))}; invoke(t65875, NM(16), SITE(40606), t65876, uint32_t(1)); }); });
(void)({ Value t65877 = listed({listed({element(g_33963, 0.0), Value(y_33961), B12_33600->v}), listed({element(g_33963, 1.0), Value(y_33961), B12_33600->v}), listed({element(g_33963, 1.0), y12_33960, B12_33600->v}), listed({element(g_33963, 0.0), y12_33960, B12_33600->v})}); double t65878 = G.PLAIN4_3431; f3994(t65877, t65878, c2_33962, f3991(Value(0.0), 0.0, (-1.0), ex_33595, eb_33596), undefined, undefined, V3_33570, at14_33594); });
for (Walk t65879(listed({listed({element(g_33963, 0.0), Value((-1.0))}), listed({element(g_33963, 1.0), Value(1.0)})})); t65879.next();) { const Value t65880 = listOf(t65879.now()); Value x_33965 = element(t65880, 0.0); Value sx_33966 = element(t65880, 1.0);
if ((less(x_33965, c0_33572, 1) && less(x_33965, c1_33573, 0))) {
(void)({ Value t65881 = listed({listed({x_33965, Value(y_33961), B12_33600->v}), listed({x_33965, Value(y_33961), add(B12_33600->v, D9_33601->v)}), listed({x_33965, y12_33960, add(B12_33600->v, D9_33601->v)}), listed({x_33965, y12_33960, B12_33600->v})}); double t65882 = G.PLAIN4_3431; f3994(t65881, t65882, c2_33962, f3991(sx_33966, 0.0, 0.0, ex_33595, eb_33596), undefined, undefined, V3_33570, at14_33594); });
}
}
(void)({ Value t65883 = listed({listed({element(g_33963, 0.0), Value(y_33961), add(B12_33600->v, D9_33601->v)}), listed({element(g_33963, 1.0), Value(y_33961), add(B12_33600->v, D9_33601->v)}), listed({element(g_33963, 1.0), y12_33960, add(B12_33600->v, D9_33601->v)}), listed({element(g_33963, 0.0), y12_33960, add(B12_33600->v, D9_33601->v)})}); double t65884 = G.PLAIN4_3431; f3994(t65883, t65884, c2_33962, f3991(Value(0.0), 0.0, 1.0, ex_33595, eb_33596), undefined, undefined, V3_33570, at14_33594); });
}
}
}
}
}
}
if (truthy(({ const Value t65885 = r_33602; !truthy(t65885) ? t65885 : Value(equal(get(r_33602, NM(56), SITE(40607)), TX(1857))); }))) {
{
(void)({ const double t65886 = 0.0; set(over21_33606->v, NM(54), Value(t65886), SITE(40608)); t65886; });
(void)({ const Value t65887[] = {get(r_33602, NM(221), SITE(40609)), r_33602, Value(false)}; call(round13_33592, undefined, t65887, uint32_t(3)); });
}
}
}
}
return V3_33570;
}
// r 107935
double f4056(Value z_34089, Value card3_34051, double k_34057, double q2_34063) { 
return Jround((((num(get(card3_34051, NM(225), SITE(41091))) - num(z_34089)) * k_34057) / q2_34063));
}
// function 109763
Value w4215(const Call& c) { (void)c;     Value v_35116 = c[0]; 
return Value((num(v_35116) / 255.0));
}
// w 109953
double f4240(double y_35258) { 
return (3.4 - ((2.7 * y_35258) / 30.0));
}
// function 112755
Value w4326(const Call& c) { Globals& G = *now_; (void)c;   const Value r_35764 = c.fn->held_()[0]; const double k_35767 = num(c.fn->held_()[1]);  Value e_35769 = c[0]; Value j_35770 = c[1]; 
return ({ const Value t69228[] = {e_35769, element(get(r_35764, NM(221), SITE(42891)), j_35770), Value(k_35767)}; call(G.mix3_223, undefined, t69228, uint32_t(3)); });
}
// fade 112874
Value f4349(double t_35928, Value W22_35909) { 
return ((t_35928 <= 0.0) ? Value(0.5) : ((t_35928 >= 1.0) ? Value(0.0) : element(W22_35909, double(i32((t_35928 * 256.0)) | i32(0.0)))));
}
// dim12 112981
Value f4368(Value c2_36027, double k_36028) { Globals& G = *now_; 
return ({ const Value t69558[] = {({ const Value t69560 = ({ const Value t69559[] = {c2_36027}; call(G.hex6_3620, undefined, t69559, uint32_t(1)); }); ({ const Value t69561[] = {Value(function(w4369, "", 1, {Value(k_36028)}, 2))}; invoke(t69560, NM(16), SITE(43102), t69561, uint32_t(1)); }); })}; call(G.css5_3619, undefined, t69558, uint32_t(1)); });
}
// function 113219
Value w4410(const Call& c) { (void)c;   const Value wide0_36142 = c.fn->held_()[0];  Value __36221 = c[0]; Value i_36222 = c[1]; 
double r_36223 = Jmin(Jmin(9.0, num(i_36222)), ((num(lengthOf(wide0_36142, SITE(43678))) - 1.0) - num(i_36222)));
Value s2_36224 = Value(0.0);
{ double e_36225 = (-r_36223);
for (; (e_36225 <= r_36223); (e_36225 = (e_36225 + 1.0))) {
(void)(s2_36224 = ({ Value t70593 = s2_36224; add(t70593, element(wide0_36142, add(i_36222, Value(e_36225)))); }));
} }
return Value((num(s2_36224) / ((2.0 * r_36223) + 1.0)));
}
// hub2 113379
Value f4440(double z_36433, double y_36434, Value open11_36363) { 
return ({ const Value t70741 = open11_36363; ({ const Value t70742[] = {Value(function(w4441, "", 1, {Value(z_36433), Value(y_36434)}, 2))}; invoke(t70741, NM(355), SITE(43747), t70742, uint32_t(1)); }); });
}
// round9 113948
Value f4551(Value P14_37067, Value s2_37068, Value k_37069) { Globals& G = *now_; if (missing(k_37069)) k_37069 = Value(1.0); 
Value d_37070 = ({ const Value t71148[] = {s2_37068}; call(G.shell2_3633, undefined, t71148, uint32_t(1)); }); Value h4_37071 = element(element(s2_37068, (num(lengthOf(s2_37068, SITE(43931))) - 1.0)), 1.0); Value y_37072 = element(element(s2_37068, 0.0), 1.0); double w_37073 = num(({ const Value t71149 = global(NM(14), SITE(43932)); ({ Arr* t71150 = array(1); spread(t71150, ({ const Value t71151 = s2_37068; ({ const Value t71152[] = {Value(function(w4552, "", 1, {}, 2))}; invoke(t71151, NM(16), SITE(43933), t71152, uint32_t(1)); }); })); const Value t71150r = invoke(t71149, NM(288), SITE(43934), t71150->a, uint32_t(t71150->n)); keep(t71150); t71150r; }); }));
(void)({ const Value t71153 = P14_37067; ({ const Value t71154[] = {d_37070, y_37072, h4_37071, listed({listed({Value(0.0), G.SH_3636, Value(0.55)}), listed({Value(0.14), G.SH_3636, Value(0.27)}), listed({Value(0.4), G.SH_3636, Value(0.0)})})}; invoke(t71153, NM(236), SITE(43935), t71154, uint32_t(4)); }); });
(void)({ const Value t71155 = P14_37067; ({ const Value t71156[] = {d_37070, y_37072, h4_37071, listed({listed({Value(0.7), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value((0.25 + (0.2 * num(k_37069))))})})}; invoke(t71155, NM(236), SITE(43936), t71156, uint32_t(4)); }); });
double a2_37074 = (0.15 + (0.2 * num(k_37069)));
(void)({ const Value t71157 = P14_37067; ({ const Value t71158[] = {d_37070, Value((-w_37073)), Value(w_37073), listed({listed({Value(0.0), G.SH_3636, Value(a2_37074)}), listed({Value(0.05), G.SH_3636, Value((a2_37074 * 0.45))}), listed({Value((0.05 + (0.1 * num(k_37069)))), G.SH_3636, Value(0.0)}), listed({Value((0.95 - (0.1 * num(k_37069)))), G.SH_3636, Value(0.0)}), listed({Value(0.95), G.SH_3636, Value((a2_37074 * 0.45))}), listed({Value(1.0), G.SH_3636, Value(a2_37074)})})}; invoke(t71157, NM(1804), SITE(43937), t71158, uint32_t(4)); }); });
return undefined;
}
// function 114672
Value w4580(const Call& c) { (void)c;     Value p_37191 = c[0]; 
return element(p_37191, 0.0);
}
// bikehat 117869
Value f4612(Value P14_37362, double y_37363, double front6_37364) { Globals& G = *now_; 
Value d_37365 = glue({TX(2554), Value((y_37363 - 1.0)), TX(2555), Value((y_37363 + 11.0)), TX(2556), Value((y_37363 + 13.0)), TX(2557), Value((y_37363 + 13.0)), TX(2558), Value((y_37363 + 13.0)), TX(2559), Value((y_37363 + 11.0)), TX(2560), Value((y_37363 - 1.0)), TX(2528), Value((y_37363 - (truthy(front6_37364) ? (-2.0) : 4.0))), TX(2561), Value((y_37363 - 1.0)), TX(2503)});
if (!truthy(front6_37364)) {
(void)({ const Value t72129 = P14_37362; ({ const Value t72130[] = {({ const Value t72131[] = {Value(0.0), Value((y_37363 - 4.0)), Value(7.8), Value(8.0)}; call(G.ov_3629, undefined, t72131, uint32_t(4)); }), listed({Value(50.0), Value(38.0), Value(30.0)})}; invoke(t72129, NM(181), SITE(44346), t72130, uint32_t(2)); }); });
}
(void)({ const Value t72132 = P14_37362; ({ const Value t72133[] = {d_37365, listed({Value(228.0), Value(230.0), Value(228.0)})}; invoke(t72132, NM(181), SITE(44347), t72133, uint32_t(2)); }); });
(void)({ const Value t72134 = P14_37362; ({ const Value t72135[] = {d_37365, Value((y_37363 - 3.0)), Value((y_37363 + 13.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t72134, NM(236), SITE(44348), t72135, uint32_t(4)); }); });
for (Walk t72136(listed({Value(3.6)})); t72136.next();) { Value x_37366 = t72136.now();
(void)({ const Value t72137 = P14_37362; ({ const Value t72138[] = {glue({TX(1643), x_37366, TX(1), Value((y_37363 + 1.0)), TX(2502), Value((num(x_37366) * 0.7)), TX(1), Value((y_37363 + 10.0))}), Value(1.8), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0)}; invoke(t72137, NM(1805), SITE(44349), t72138, uint32_t(4)); }); });
}
(void)({ const Value t72139 = P14_37362; ({ const Value t72140[] = {({ const Value t72141[] = {Value((-0.9)), Value((y_37363 + 1.0)), Value(0.9), Value((y_37363 + 11.0)), Value(0.8)}; call(G.bx_3628, undefined, t72141, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t72139, NM(181), SITE(44350), t72140, uint32_t(2)); }); });
(void)({ const Value t72142 = P14_37362; ({ const Value t72143[] = {d_37365, Value(0.4), TX(1424), Value(0.6)}; invoke(t72142, NM(183), SITE(44351), t72143, uint32_t(4)); }); });
return undefined;
}
// s2 131237
Value f4630(Value q2_37477) { 
return glue({({ const Value t72454 = element(q2_37477, 0.0); ({ const Value t72455[] = {Value(2.0)}; invoke(t72454, NM(174), SITE(44493), t72455, uint32_t(1)); }); }), TX(1), ({ const Value t72456 = element(q2_37477, 1.0); ({ const Value t72457[] = {Value(2.0)}; invoke(t72456, NM(174), SITE(44494), t72457, uint32_t(1)); }); })});
}
// function 142557
Value w4776(const Call& c) { (void)c;     Value a2_38401 = c[0]; Value v_38402 = c[1]; 
return add(a2_38401, Value((num(v_38402) * num(v_38402))));
}
// buildable 151131
Value f4880(Value s2_38855, Value c2_38856, Value k_38857, Value need3_38574, Box* stamp3_38577) { Globals& G = *now_; 
Value q2_38858 = element(G.KITS_92, k_38857);
(void)({ const Value t75158[] = {({ const Value t75159 = q2_38858; !truthy(t75159) ? t75159 : element(f4861(s2_38855), k_38857); }), TX(2909)}; call(need3_38574, undefined, t75158, uint32_t(2)); });
(void)({ const Value t75160[] = {({ const Value t75163 = ({ const Value t75162 = c2_38856; !truthy(t75162) ? t75162 : Value(({ Value t75161 = get(c2_38856, NM(110), SITE(46615)); equal(t75161, get(q2_38858, NM(6), SITE(46616))); })); }); !truthy(t75163) ? t75163 : Value(!truthy(get(c2_38856, NM(385), SITE(46617)))); }), TX(2910)}; call(need3_38574, undefined, t75160, uint32_t(2)); });
(void)({ const Value t75164[] = {f4858(s2_38855, c2_38856, stamp3_38577), TX(2811)}; call(need3_38574, undefined, t75164, uint32_t(2)); });
return q2_38858;
}
// cheese2 152562
Value f4937(Value s2_39036, Value x_39037, Value D9_38983) { 
Value r_39038 = get(get(x_39037, NM(181), SITE(47033)), NM(63), SITE(47034));
(void)({ const double t75630 = 0.0; set(get(x_39037, NM(181), SITE(47035)), NM(1997), Value(t75630), SITE(47036)); t75630; });
if (equal(r_39038, ({ 0.0; undefined; }))) {
(void)({ const Value t75631 = D9_38983; ({ const Value t75632[] = {s2_39036, TX(2979)}; invoke(t75631, NM(476), SITE(47037), t75632, uint32_t(2)); }); });
} else {
if (less(r_39038, Value(0.0), 1)) {
{
(void)({ const Value t75633 = D9_38983; ({ const Value t75634[] = {s2_39036, TX(2980), TX(2981)}; invoke(t75633, NM(936), SITE(47038), t75634, uint32_t(3)); }); });
(void)({ const Value t75635 = D9_38983; ({ const Value t75636[] = {s2_39036, TX(2982), TX(2786)}; invoke(t75635, NM(476), SITE(47039), t75636, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t75637 = D9_38983; ({ const Value t75638[] = {s2_39036, Value((-18.0)), TX(2775)}; invoke(t75637, NM(863), SITE(47040), t75638, uint32_t(3)); }); });
(void)({ const Value t75639 = D9_38983; ({ const Value t75640[] = {s2_39036, TX(2983), TX(2754)}; invoke(t75639, NM(476), SITE(47041), t75640, uint32_t(3)); }); });
}
}
}
return undefined;
}
// n3 152456
double f4950(Value s2_39076, Value D9_38983) { 
return (truthy(get(s2_39076, NM(1984), SITE(47144))) ? (({ Value t75731 = ({ const Value t75729 = D9_38983; ({ const Value t75730[] = {s2_39076}; invoke(t75729, NM(1342), SITE(47141), t75730, uint32_t(1)); }); }); (num(t75731) - num(get(get(s2_39076, NM(1984), SITE(47142)), NM(53), SITE(47143)))); }) + 1.0) : 0.0);
}
Value w4950(const Call& c) { (void)c; const Value D9_38983 = c.fn->held_()[0]; return Value(f4950(c[0], D9_38983)); }
// function 152901
Value w4980(const Call& c) { (void)c;   const Value s2_39153 = c.fn->held_()[0];  Value c2_39164 = c[0]; 
return ({ Value t75936 = get(s2_39153, NM(2031), SITE(47331)); ({ const Value t75935 = Value(object()); put(t75936, c2_39164, t75935); t75935; }); });
}
// function 155312
Value w5143(const Call& c) { (void)c;     Value x_39782 = c[0]; 
return ({ const Value t78383 = regex(TX(3502), ""); ({ const Value t78384[] = {x_39782}; invoke(t78383, NM(210), SITE(49697), t78384, uint32_t(1)); }); });
}
// function 155609
Value w5182(const Call& c) { (void)c;   const Value s2_39882 = c.fn->held_()[0]; const Value q2_39904 = c.fn->held_()[1];  Value r_39908 = c[0]; 
return f5086(s2_39882, get(q2_39904, NM(193), SITE(50247)), r_39908);
}
// rick 156513
Value f5237(Value p_40088, double g_40089, bool out10_40090, Value dim12_40091) { Globals& G = *now_; 
double k_40092 = 0.13; double x_40093 = ((out10_40090 ? 0.17 : 0.05) - (num(get(element(G.ART_1315, 22.0), NM(534), SITE(50569))) * k_40092)); double y_40094 = (g_40089 * 0.55); double tail3_40095 = (x_40093 + (num(get(element(G.ART_1315, 22.0), NM(534), SITE(50570))) * k_40092));
(void)({ const Value t79423 = p_40088; ({ const Value t79424[] = {Value(22.0), Value(x_40093), Value(y_40094), Value(k_40092), made(SHAPE(829), {Value(0.0), Value(1.0)})}; invoke(t79423, NM(930), SITE(50571), t79424, uint32_t(5)); }); });
if (!out10_40090) {
return undefined;
}
(void)({ const Value t79425 = p_40088; ({ const Value t79426[] = {listed({listed({Value((tail3_40095 - 0.002)), Value((y_40094 + 0.034))}), listed({Value((tail3_40095 + 0.012)), Value((y_40094 + 0.034))}), listed({Value((tail3_40095 + 0.01)), Value((y_40094 + 0.088))}), listed({Value((tail3_40095 + 0.002)), Value((y_40094 + 0.092))})}), TX(1534), Value(0.0)}; invoke(t79425, NM(221), SITE(50572), t79426, uint32_t(3)); }); });
(void)({ const Value t79427 = p_40088; ({ const Value t79428[] = {listed({listed({Value((tail3_40095 + 0.003)), Value((y_40094 + 0.092))}), listed({Value((tail3_40095 - 0.05)), Value((y_40094 + 0.112))})}), ({ const Value t79429[] = {listed({Value(168.0), Value(46.0), Value(38.0)})}; call(dim12_40091, undefined, t79429, uint32_t(1)); }), Value(0.008)}; invoke(t79427, NM(183), SITE(50573), t79428, uint32_t(3)); }); });
(void)({ const Value t79430 = p_40088; ({ const Value t79431[] = {listed({listed({Value((tail3_40095 + 0.012)), Value((y_40094 + 0.088))}), listed({Value((tail3_40095 - 0.03)), Value((y_40094 + 0.105))})}), TX(1549), Value(0.003)}; invoke(t79430, NM(183), SITE(50574), t79431, uint32_t(3)); }); });
(void)({ const Value t79432 = p_40088; ({ const Value t79433[] = {Value((tail3_40095 - 0.115)), Value((y_40094 - 0.004)), Value(0.085), Value(0.012), ({ const Value t79434[] = {listed({Value(150.0), Value(116.0), Value(74.0)})}; call(dim12_40091, undefined, t79434, uint32_t(1)); }), Value(0.0)}; invoke(t79432, NM(126), SITE(50575), t79433, uint32_t(6)); }); });
(void)({ const Value t79435 = p_40088; ({ const Value t79436[] = {Value((tail3_40095 - 0.073)), Value((y_40094 + 0.008)), Value(function(w5238, "", 1, {}, 2)), Value(0.0), Value(k_40092)}; invoke(t79435, NM(431), SITE(50576), t79436, uint32_t(5)); }); });
return undefined;
}
// function 156701
Value w5272(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_40132 = c.fn->held_()[0];  Value p2_40200 = c[0]; 
return ({ const Value t79649[] = {p2_40200, made(SHAPE(842), {get(s2_40132, NM(2177), SITE(50711))})}; call(G.drum_1535, undefined, t79649, uint32_t(2)); });
}
// leaves3 161124
Value f5654(Value c2_41439, Value d_41440) { 
const Value t82844 = c2_41439; needObject(t82844); Value P14_41441 = get(t82844, NM(633), SITE(52502)); Value G16_41442 = get(t82844, NM(425), SITE(52503)); Value X_41443 = add(get(G16_41442, NM(532), SITE(52504)), Value(0.42)); double t0_41444 = 5.0; double t1_41445 = 5.55; double len2_41446 = 15.0; double x02_41447 = (num(get(G16_41442, NM(534), SITE(52505))) - 0.3); double mid5_41448 = (num(add(add(Value((num(get(G16_41442, NM(534), SITE(52506))) - 1.2)), X_41443), Value(1.1))) / 2.0);
return made(SHAPE(894), {Value(len2_41446), listed({Value(4.2), Value(8.4)}), listed({Value(0.7)}), Value((len2_41446 - 0.1)), Value(function(w5655, "view", 1, {Value(mid5_41448), G16_41442}, 2)), listed({listed({Value(1.4), TX(2776), TX(4401)}), listed({Value(9.4), TX(2776), TX(4402)})}), listed({listed({Value(0.8), TX(4403), Value(0.0), Value(0.3)}), listed({Value(2.0), TX(4403), Value(0.0), Value(0.3)}), listed({Value((t0_41444 - 0.5)), TX(4404), Value(4.0), Value(0.4), Value((t0_41444 - 0.2))}), listed({Value(t0_41444), TX(1406), Value(5.0), Value(0.3)}), listed({Value(t1_41445), TX(4405), Value(4.0), Value(0.7)}), listed({Value((t1_41445 + 0.02)), TX(3937), Value(2.0), Value(0.7)})}), Value(function(w5656, "at", 1, {Value(t0_41444), Value(t1_41445), X_41443, d_41440, G16_41442, Value(x02_41447)}, 0))});
}
Value w5654(const Call& c) { (void)c;  return Value(f5654(c[0], c[1])); }
// function 161608
Value w5767(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_41833 = c.fn->held_()[0]; const Value n3_41834 = c.fn->held_()[1]; const Value ox_41855 = c.fn->held_()[2]; const Value hx7_41837 = c.fn->held_()[3]; const Value r_41839 = c.fn->held_()[4]; const Value c2_41832 = c.fn->held_()[5];  Value p2_41870 = c[0]; 
return ({ const Value t83641[] = {p2_41870, get(G16_41833, NM(110), SITE(53041)), n3_41834, Value(((-(num(ox_41855) - num(hx7_41837))) / num(r_41839))), get(c2_41832, NM(1021), SITE(53042))}; call(G.wheel3_1504, undefined, t83641, uint32_t(5)); });
}
// at 161732
Value w5802(const Call& c) { Globals& G = *now_; (void)c;   const double y02_41980 = num(c.fn->held_()[0]); const Value clear2_41981 = c.fn->held_()[1]; const Value c2_41978 = c.fn->held_()[2]; const Value G16_41979 = c.fn->held_()[3]; const Value d_41982 = c.fn->held_()[4]; const Value i_41983 = c.fn->held_()[5];  Value t_41984 = c[0]; 
Value y_41985 = ({ const Value t83843[] = {Value(y02_41980), clear2_41981, ({ const Value t83844[] = {t_41984, Value(0.25), Value(2.5)}; call(G.S21_5146, undefined, t83844, uint32_t(3)); })}; call(G.mix27_5142, undefined, t83843, uint32_t(3)); }); double dx_41986 = (1.05 * num(({ const Value t83845[] = {t_41984, Value(2.9), Value(4.3)}; call(G.S21_5146, undefined, t83845, uint32_t(3)); }))); Value h4_41987 = f5797(c2_41978, G16_41979, y_41985, dx_41986, (less(t_41984, Value(2.5), 0) ? (0.5 + (0.5 * std::sin((num(t_41984) * 9.0)))) : 0.0)); double swing3_41988 = (less(t_41984, Value(2.9), 1) ? ({ double t83846 = (0.05 * std::sin(((num(t_41984) - 2.9) * 5.0))); (t83846 * std::exp(((-(num(t_41984) - 2.9)) * 0.7))); }) : 0.0); Value m3_41989 = ({ Value t83850 = get(c2_41978, NM(909), SITE(53151)); Value t83851 = listed({listed({Value(0.0), ({ Value t83849 = get(h4_41987, NM(83), SITE(53152)); add(t83849, Value((num(d_41982) * num(({ const Value t83847[] = {Value(0.72), Value(0.62), ({ const Value t83848[] = {t_41984, Value(2.5), Value(2.9)}; call(G.S21_5146, undefined, t83848, uint32_t(3)); })}; call(G.mix27_5142, undefined, t83847, uint32_t(3)); }))))); }), (less(t_41984, Value(2.6), 0) ? TX(204) : TX(927))})}); f5322(t_41984, t83850, t83851, made(SHAPE(183), {Value((-num(d_41982)))})); });
if (less(t_41984, Value(2.6), 0)) {
(void)({ Value t83853 = ({ Value t83852 = get(h4_41987, NM(83), SITE(53153)); add(t83852, Value((num(d_41982) * 0.42))); }); f5323(m3_41989, t83853, Value((0.72 + (0.22 * (0.5 + (0.5 * std::sin((num(t_41984) * 9.0))))))), undefined); });
} else {
{
(void)({ const Value t83854 = ((less(t_41984, Value(2.9), 1) && less(t_41984, Value(4.3), 0)) ? Value(((-num(t_41984)) * 6.0)) : ({ 0.0; undefined; })); set(m3_41989, NM(111), t83854, SITE(53154)); t83854; });
if (less(t_41984, Value(4.4), 1)) {
{
(void)({ const Value t83855 = TX(762); set(m3_41989, NM(113), t83855, SITE(53155)); t83855; });
}
}
}
}
return made(SHAPE(976), {made(SHAPE(868), {Value(1.0), Value(1.0)}), Value(1.0), listed({TX(797)}), listed({m3_41989}), listed({Value(function(w5803, "", 1, {h4_41987, i_41983, Value(swing3_41988), c2_41978}, 2))}), Value(less(y_41985, Value((num(clear2_41981) - 0.02)), 0))});
}
// function 161910
Value w5845(const Call& c) { Globals& G = *now_; (void)c;   const Value all6_42138 = c.fn->held_()[0]; const double u_42140 = num(c.fn->held_()[1]);  Value q2_42141 = c[0]; Value i_42142 = c[1]; 
return ({ const Value t84094[] = {element(all6_42138, i_42142), q2_42141, Value(u_42140)}; call(G.mix27_5142, undefined, t84094, uint32_t(3)); });
}
// function 164503
Value w5917(const Call& c) { (void)c;   const Value n3_42491 = c.fn->held_()[0];  Value l2_42496 = c[0]; 
return Value(!truthy(({ const Value t84788 = get(n3_42491, NM(1730), SITE(53801)); ({ const Value t84789[] = {Value(function(w5918, "", 1, {l2_42496}, 2))}; invoke(t84788, NM(55), SITE(53802), t84789, uint32_t(1)); }); })));
}
// function 164505
Value w5919(const Call& c) { (void)c;   const Value s2_42490 = c.fn->held_()[0];  Value q3_42500 = c[0]; 
return ({ const Value t84796 = get(q3_42500, NM(2082), SITE(53805)); !truthy(t84796) ? t84796 : Value(!truthy(({ Value t84792; t84792 = ({ const Value t84795 = ({ const Value t84793 = get(s2_42490, NM(1730), SITE(53806)); ({ const Value t84794[] = {Value(function(w5920, "", 1, {q3_42500}, 2))}; invoke(t84793, NM(355), SITE(53807), t84794, uint32_t(1)); }); }); if (t84795.none()) goto L84791; get(t84795, NM(2082), SITE(53808)); }); L84791: t84792; }))); });
}
// clear 444
Value w6158(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t87770 = Value(object()); set(self, NM(235), t87770, SITE(56894)); t87770; });
return undefined;
}
// function 556
Value w6179(const Call& c) { Globals& G = *now_; (void)c;   const Value out10_43363 = c.fn->held_()[0]; const Value cw_43361 = c.fn->held_()[1]; const double pad3_43364 = num(c.fn->held_()[2]); const Value row7_43362 = c.fn->held_()[3]; const double base10_43369 = num(c.fn->held_()[4]); const Value small11_43367 = c.fn->held_()[5]; const double foot8_43368 = num(c.fn->held_()[6]);  Value b_43370 = c[0]; 
for (Walk t87950(out10_43363); t87950.next();) { Value i_43371 = t87950.now();
{
double px3_43372 = ((num(get(i_43371, NM(173), SITE(57046))) * num(cw_43361)) + pad3_43364); double W8_43373 = (num(cw_43361) - (pad3_43364 * 2.0)); Value y_43374 = get(i_43371, NM(8), SITE(57047));
if (truthy(get(i_43371, NM(115), SITE(57048)))) {
{
(void)({ const Value t87951[] = {b_43370, get(i_43371, NM(115), SITE(57049)), Value(px3_43372), Value((num(add(y_43374, Value((num(row7_43362) * 0.72)))) - 6.0)), Value(12.0), get(G.C_30, NM(37), SITE(57050)), TX(12), Value(600.0)}; call(G.label_52, undefined, t87951, uint32_t(8)); });
continue;
}
}
(void)({ const Value t87952[] = {b_43370, element(get(i_43371, NM(128), SITE(57051)), 1.0), Value(px3_43372), Value((num(add(y_43374, row7_43362)) - base10_43369)), small11_43367, get(G.C_30, NM(250), SITE(57052))}; call(G.label_52, undefined, t87952, uint32_t(6)); });
(void)({ const Value t87954 = ({ const Value t87953[] = {Value(Jmin(11.0, num(small11_43367))), Value(500.0)}; call(G.F_31, undefined, t87953, uint32_t(2)); }); set(b_43370, NM(24), t87954, SITE(57053)); t87954; });
(void)({ const Value t87955 = get(G.C_30, NM(250), SITE(57054)); set(b_43370, NM(25), t87955, SITE(57055)); t87955; });
(void)({ const Value t87956 = TX(9); set(b_43370, NM(28), t87956, SITE(57056)); t87956; });
(void)({ const Value t87957 = b_43370; ({ const Value t87958[] = {element(get(i_43371, NM(128), SITE(57057)), 2.0), Value((px3_43372 + W8_43373)), Value((num(add(y_43374, row7_43362)) - base10_43369))}; invoke(t87957, NM(29), SITE(57058), t87958, uint32_t(3)); }); });
(void)({ const Value t87959 = TX(12); set(b_43370, NM(28), t87959, SITE(57059)); t87959; });
(void)({ const Value t87960 = get(G.C_30, NM(48), SITE(57060)); set(b_43370, NM(25), t87960, SITE(57061)); t87960; });
(void)({ const Value t87961 = b_43370; ({ const Value t87962[] = {Value(px3_43372), Value((num(add(y_43374, row7_43362)) - foot8_43368)), Value(W8_43373), Value(2.0)}; invoke(t87961, NM(44), SITE(57062), t87962, uint32_t(4)); }); });
{ double k_43375 = 0.0;
for (; (k_43375 <= 10.0); (k_43375 = (k_43375 + 1.0))) {
{
(void)({ const Value t87964 = (truthy(Jmod(k_43375, 5.0)) ? TX(5095) : TX(5096)); set(b_43370, NM(25), t87964, SITE(57063)); t87964; });
(void)({ const Value t87965 = b_43370; ({ const Value t87966[] = {Value((px3_43372 + (((W8_43373 - 1.0) * k_43375) / 10.0))), Value(((num(add(y_43374, row7_43362)) - foot8_43368) + 2.0)), Value(1.0), Value((truthy(Jmod(k_43375, 5.0)) ? 1.0 : 2.0))}; invoke(t87965, NM(44), SITE(57064), t87966, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// function 990
Value w6242(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const double H6_43626 = num(c.fn->held_()[0]); const Value b_43633 = c.fn->held_()[1]; const Value w_43623 = c.fn->held_()[2]; const Value X_43627 = c.fn->held_()[3]; const Value hi_43628 = c.fn->held_()[4]; const Value best2_43629 = c.fn->held_()[5];  Value n3_43637 = c[0]; Value k_43638 = c[1]; 
double y02_43639 = (H6_43626 * num(add(k_43638, Value(1.0)))); Value Y_43640 = Value(function(w6243, "Y", 1, {Value(y02_43639), k_43638, Value(H6_43626), self}, 2));
(void)({ const Value t88536 = get(G.C_30, NM(48), SITE(57594)); set(b_43633, NM(25), t88536, SITE(57595)); t88536; });
(void)({ const Value t88537 = b_43633; ({ const Value t88538[] = {Value(0.0), Value(y02_43639), w_43623, Value(1.0)}; invoke(t88537, NM(44), SITE(57596), t88538, uint32_t(4)); }); });


if (truthy(get(self, NM(2312), SITE(57597)))) {
(void)({ Value t88539 = get(self, NM(2478), SITE(57598)); Value t88540 = f6246(get(self, NM(2478), SITE(57599)), k_43638); f6244(t88539, t88540, TX(5119), 1.2, listed({Value(3.0), Value(3.0)}), b_43633, X_43627, Y_43640); });
}
Value ys_43643 = f6246(hi_43628, k_43638);
(void)({ Value t88541 = (truthy(k_43638) ? get(G.C_30, NM(899), SITE(57600)) : get(G.C_30, NM(1509), SITE(57601))); f6244(hi_43628, ys_43643, t88541, 2.0, Value(array()), b_43633, X_43627, Y_43640); });
(void)({ const Value t88542[] = {b_43633, n3_43637, Value(0.0), Value(((H6_43626 * num(k_43638)) + 14.0)), Value(12.5)}; call(G.label_52, undefined, t88542, uint32_t(5)); });
(void)({ const Value t88543[] = {b_43633, glue({({ const Value t88544 = G.U_21; ({ const Value t88545[] = {(truthy(k_43638) ? TX(2672) : TX(2669)), element(element(best2_43629, k_43638), 1.0)}; invoke(t88544, NM(77), SITE(57602), t88545, uint32_t(2)); }); }), TX(2706), element(element(best2_43629, k_43638), 0.0)}), Value(44.0), Value(((H6_43626 * num(k_43638)) + 14.0)), Value(13.0), get(G.C_30, NM(37), SITE(57603)), TX(12), Value(600.0)}; call(G.label_52, undefined, t88543, uint32_t(8)); });
return undefined;
}
// Q2 1553
Value f6301(double m3_43991, Value f3_43992, Value clk2_43698, Value clamp52_43700, Value p_43984, Value R3_43989) { 
Value w_43993 = ({ const Value t89339[] = {Value(((m3_43991 - 34.0) + (68.0 * num(({ const Value t89340[] = {f3_43992}; call(clamp52_43700, undefined, t89340, uint32_t(1)); })))))}; call(clk2_43698, undefined, t89339, uint32_t(1)); });
(void)({ const Value t89341 = p_43984; ({ const Value t89342[] = {R3_43989, Value(2.2), Value(((-108.0) + (std::cos(num(w_43993)) * 27.0))), Value(((-38.0) + (std::sin(num(w_43993)) * 27.0))), Value(((-108.0) + (std::cos(num(w_43993)) * 36.0))), Value(((-38.0) + (std::sin(num(w_43993)) * 36.0)))}; invoke(t89341, NM(48), SITE(58088), t89342, uint32_t(6)); }); });
return undefined;
}
// function 2393
Value w6364(const Call& c) { (void)c;   const Value p_44454 = c.fn->held_()[0]; const Value l_44460 = c.fn->held_()[1]; const Value m3_44461 = c.fn->held_()[2];  const Value t90568 = listOf(c[0]); Value c2_44466 = element(t90568, 0.0); Value on13_44467 = element(t90568, 1.0); Value i_44468 = c[1]; 
return ({ const Value t90569 = p_44454; ({ const Value t90570[] = {Value(({ double t90571 = (num(l_44460) - 15.0); (t90571 + (num(i_44468) * 15.0)); })), Value((num(m3_44461) - 28.0)), Value(4.8), (truthy(on13_44467) ? c2_44466 : TX(210))}; invoke(t90569, NM(231), SITE(58811), t90570, uint32_t(4)); }); });
}
// function 2815
Value w6401(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_44736 = c.fn->held_()[0]; const Value clk2_43698 = c.fn->held_()[1]; const Value clamp52_43700 = c.fn->held_()[2]; const Value N8_44741 = c.fn->held_()[3]; const Value hub2_44742 = c.fn->held_()[4];  Value f3_44743 = c[0]; Value i_44744 = c[1]; 
const Value t91226 = listOf(element(get(self, NM(1154), SITE(59179)), i_44744)); Value X_44745 = element(t91226, 0.0); Value y_44746 = element(t91226, 1.0);
(void)({ const Value t91227 = p_44736; ({ const Value t91228[] = {X_44745, y_44746, ({ const Value t91229[] = {Value(((-120.0) + (240.0 * num(({ const Value t91230[] = {f3_44743, Value((-0.02)), Value(1.02)}; call(clamp52_43700, undefined, t91230, uint32_t(3)); })))))}; call(clk2_43698, undefined, t91229, uint32_t(1)); }), TX(5178), Value(22.0), Value(2.0), N8_44741, Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t91227, NM(552), SITE(59180), t91228, uint32_t(9)); }); });
(void)({ const Value t91231 = p_44736; ({ const Value t91232[] = {X_44745, y_44746, Value(5.0), hub2_44742}; invoke(t91231, NM(231), SITE(59181), t91232, uint32_t(4)); }); });
(void)({ const Value t91233 = p_44736; ({ const Value t91234[] = {X_44745, y_44746, Value(5.0), Value(0.7), TX(5596)}; invoke(t91233, NM(47), SITE(59182), t91234, uint32_t(5)); }); });
return undefined;
}
// alias 3223
Value w6442(const Call& c) { Globals& G = *now_; (void)c;     Value t_45006 = c[0]; 
for (Keys t91828(G.ROWS_88); t91828.next();) { Value i_45007 = t91828.now();
if (({ Value t91829 = element(t_45006, element(element(G.ROWS_88, i_45007), 0.0)); !equal(t91829, ({ 0.0; undefined; })); })) {
(void)({ const Value t91830 = global(NM(50), SITE(59528)); ({ const Value t91831[] = {t_45006, i_45007, made(SHAPE(1150), {element(t_45006, element(element(G.ROWS_88, i_45007), 0.0)), Value(false), Value(true), Value(true)})}; invoke(t91830, NM(1490), SITE(59529), t91831, uint32_t(3)); }); });
}
}
return t_45006;
}
// has9 4057
double f6471(Value k_45210, Value ch2_45201) { Globals& G = *now_; 
return (truthy(({ Value t92134; t92134 = ({ const Value t92135 = element(G.STAR_105, ch2_45201); if (t92135.none()) goto L92133; ({ const Value t92136[] = {k_45210}; invoke(t92135, NM(277), SITE(59732), t92136, uint32_t(1)); }); }); L92133: t92134; })) ? 1.0 : 0.0);
}
// point 4392
Value w6507(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_45441 = c[0]; Value py2_45442 = c[1]; Value r_45443 = c[2]; Value a0_45444 = c[3]; Value a1_45445 = c[4]; Value f3_45446 = c[5]; Value c2_45447 = c[6]; Value t92565 = c[7]; if (t92565.undef()) t92565 = Value(0.09); Value w_45448 = t92565; Value t92566 = c[8]; if (t92566.undef()) t92566 = Value(object()); Value o_45449 = t92566; 
(void)({ const Value t92567 = self; ({ const Value t92568[] = {px3_45441, py2_45442, ({ const Value t92569[] = {({ const Value t92570[] = {a0_45444, a1_45445, ({ const Value t92571[] = {f3_45446, Value((-0.02)), Value(1.02)}; call(G.clamp2_98, undefined, t92571, uint32_t(3)); })}; call(G.mix_100, undefined, t92570, uint32_t(3)); })}; call(G.clk_99, undefined, t92569, uint32_t(1)); }), ({ const Value t92572 = get(o_45449, NM(135), SITE(60037)); truthy(t92572) ? t92572 : TX(5178); }), Value((num(r_45443) * 0.76)), Value(((num(r_45443) * num(w_45448)) * 1.5)), c2_45447, Value((num(r_45443) * 0.16)), made(SHAPE(1124), {Value(less(r_45443, Value(24.0), 0))})}; invoke(t92567, NM(552), SITE(60038), t92568, uint32_t(9)); }); });
(void)({ const Value t92573 = self; ({ const Value t92574[] = {px3_45441, py2_45442, Value((num(r_45443) * 0.13)), ({ const Value t92575 = get(o_45449, NM(1073), SITE(60039)); truthy(t92575) ? t92575 : TX(5308); })}; invoke(t92573, NM(231), SITE(60040), t92574, uint32_t(4)); }); });
return undefined;
}
// screw 4487
Value w6530(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// function 4573
Value w6547(const Call& c) { Globals& G = *now_; (void)c;   const Value p_45581 = c.fn->held_()[0];  Value f3_45586 = c[0]; Value i_45587 = c[1]; 
double x_45588 = (82.0 + (double(i32(num(i_45587)) & i32(1.0)) * 40.0)); double y_45589 = ((-31.0) + (double(i32(num(i_45587)) >> (u32(1.0) & 31)) * 48.0));
(void)({ const Value t92837 = p_45581; ({ const Value t92838[] = {Value(x_45588), Value(y_45589), ({ const Value t92839[] = {Value(((-58.0) + (116.0 * num(({ const Value t92840[] = {f3_45586}; call(G.clamp2_98, undefined, t92840, uint32_t(1)); })))))}; call(G.clk_99, undefined, t92839, uint32_t(1)); }), TX(5207), Value(16.0), Value(2.6), TX(5804), Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t92837, NM(552), SITE(60209), t92838, uint32_t(9)); }); });
(void)({ const Value t92841 = p_45581; ({ const Value t92842[] = {Value(x_45588), Value(y_45589), Value(3.4), TX(5809)}; invoke(t92841, NM(231), SITE(60210), t92842, uint32_t(4)); }); });
return undefined;
}
// pos 4764
Value w6563(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_45654 = c[0]; Value r_45655 = c[1]; 
return listed({({ const Value t93130 = self; ({ const Value t93131[] = {({ const Value t93132[] = {Value((num(r_45655) / num(get(S37_45654, NM(288), SITE(60389)))))}; call(G.clamp2_98, undefined, t93132, uint32_t(1)); })}; invoke(t93130, NM(83), SITE(60390), t93131, uint32_t(1)); }); }), Value((-52.0)), Value(0.0), Value((-1.0))});
}
// band 5120
Value w6584(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_45783 = c[0]; Value f0_45784 = c[1]; Value f1_45785 = c[2]; Value c2_45786 = c[3]; 
Value x_45787 = get(p_45783, NM(7), SITE(60734));
if (less(f1_45785, f0_45784, 2)) {
return undefined;
}
(void)({ const Value t93691 = x_45787; invoke(t93691, NM(159), SITE(60735), nullptr, uint32_t(0)); });
double n3_45788 = Jmax(2.0, std::ceil(((num(f1_45785) - num(f0_45784)) * 34.0)));
{ double i_45789 = 0.0;
for (; (i_45789 <= n3_45788); (i_45789 = (i_45789 + 1.0))) {
{
Value f3_45790 = ({ const Value t93693[] = {f0_45784, f1_45785, Value((i_45789 / n3_45788))}; call(G.mix_100, undefined, t93693, uint32_t(3)); });
(void)({ const Value t93694 = x_45787; ({ const Value t93695[] = {({ const Value t93696 = self; ({ const Value t93697[] = {f3_45790}; invoke(t93696, NM(83), SITE(60736), t93697, uint32_t(1)); }); }), ({ const Value t93698 = self; ({ const Value t93699[] = {f3_45790}; invoke(t93698, NM(13), SITE(60737), t93699, uint32_t(1)); }); })}; invoke(t93694, NM(165), SITE(60738), t93695, uint32_t(2)); }); });
}
} }
{ double i_45791 = n3_45788;
for (; (i_45791 >= 0.0); (i_45791 = (i_45791 - 1.0))) {
{
Value f3_45792 = ({ const Value t93701[] = {f0_45784, f1_45785, Value((i_45791 / n3_45788))}; call(G.mix_100, undefined, t93701, uint32_t(3)); });
(void)({ const Value t93702 = x_45787; ({ const Value t93703[] = {Value((num(({ const Value t93704 = self; ({ const Value t93705[] = {f3_45792}; invoke(t93704, NM(83), SITE(60739), t93705, uint32_t(1)); }); })) - 3.0)), ({ Value t93709 = add(({ const Value t93706 = self; ({ const Value t93707[] = {f3_45792}; invoke(t93706, NM(13), SITE(60740), t93707, uint32_t(1)); }); }), Value(11.0)); add(t93709, Value((9.0 * num(({ const Value t93708[] = {Value((num(f3_45792) * 3.0))}; call(G.clamp2_98, undefined, t93708, uint32_t(1)); }))))); })}; invoke(t93702, NM(165), SITE(60741), t93703, uint32_t(2)); }); });
}
} }
(void)({ const Value t93710 = x_45787; invoke(t93710, NM(164), SITE(60742), nullptr, uint32_t(0)); });
(void)({ const Value t93711 = c2_45786; set(x_45787, NM(25), t93711, SITE(60743)); t93711; });
(void)({ const Value t93712 = x_45787; invoke(t93712, NM(161), SITE(60744), nullptr, uint32_t(0)); });
return undefined;
}
// front 5322
Value w6600(const Call& c) { (void)c;     Value p_45871 = c[0]; Value S37_45872 = c[1]; 
Value a2_45873 = ({ const Value t93997 = p_45871; ({ const Value t93998[] = {S37_45872, get(S37_45872, NM(1097), SITE(60924))}; invoke(t93997, NM(1385), SITE(60925), t93998, uint32_t(2)); }); }); double c2_45874 = std::cos(num(a2_45873)); double s2_45875 = std::sin(num(a2_45873));
(void)({ const Value t93999 = p_45871; ({ const Value t94000[] = {TX(6034), Value(3.4), Value((c2_45874 * 75.0)), Value(((-11.0) + (s2_45875 * 75.0))), Value((c2_45874 * 86.0)), Value(((-11.0) + (s2_45875 * 86.0)))}; invoke(t93999, NM(48), SITE(60926), t94000, uint32_t(6)); }); });
return undefined;
}
// back 5707
Value w6628(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46047 = c[0]; Value S37_46048 = c[1]; 
(void)({ const Value t94538 = p_46047; ({ const Value t94539[] = {row({-150.0, 4.0, -30.0, -99.0, 146.0, -99.0, 150.0, -30.0, 34.0, 99.0, -146.0, 99.0}), Value(9.0), TX(5254), TX(5523), Value(1.4)}; invoke(t94538, NM(278), SITE(61266), t94539, uint32_t(5)); }); });
(void)({ const Value t94540 = p_46047; ({ const Value t94541[] = {row({-141.0, 9.0, -27.0, -90.0, 137.0, -90.0, 141.0, -33.0, 30.0, 90.0, -137.0, 90.0}), Value(6.0), TX(6145), TX(3825)}; invoke(t94540, NM(278), SITE(61267), t94541, uint32_t(4)); }); });
(void)({ const Value t94542[] = {Value(34.0), Value(function(w6629, "", 2, {p_46047, S37_46048, self}, 2))}; call(G.rowOf_137, undefined, t94542, uint32_t(2)); });
(void)({ const Value t94543[] = {Value(20.0), Value(function(w6630, "", 2, {p_46047, self}, 2))}; call(G.rowOf_137, undefined, t94543, uint32_t(2)); });
double n3_46049 = ({ Value t94544 = get(S37_46048, NM(288), SITE(61268)); (num(t94544) / num(get(S37_46048, NM(2534), SITE(61269)))); });
Value e_46050 = ({ const Value t94545 = p_46047; ({ const Value t94546[] = {S37_46048, Value((206.0 / n3_46049)), Value(10.0)}; invoke(t94545, NM(304), SITE(61270), t94546, uint32_t(3)); }); });
{ Value i_46055 = Value(0.0);
for (; less(i_46055, Value(n3_46049), 2); (void)(i_46055 = add(i_46055, e_46050))) {
{
double f3_46056 = (num(i_46055) / n3_46049); bool r_46057 = ({ double t94549 = ({ Value t94548 = i_46055; (num(t94548) * num(get(S37_46048, NM(2534), SITE(61271)))); }); less(Value(t94549), get(S37_46048, NM(1097), SITE(61272)), 3); });
(void)({ const Value t94550 = p_46047; ({ const Value t94551[] = {Value(({ double t94553 = ({ Value t94552 = i_46055; (num(t94552) * num(get(S37_46048, NM(2534), SITE(61273)))); }); (t94553 / num(get(S37_46048, NM(2511), SITE(61274)))); })), Value((num(({ const Value t94554 = self; ({ const Value t94555[] = {Value(f3_46056)}; invoke(t94554, NM(83), SITE(61275), t94555, uint32_t(1)); }); })) - 6.0)), Value((num(({ const Value t94556 = self; ({ const Value t94557[] = {Value(f3_46056)}; invoke(t94556, NM(241), SITE(61276), t94557, uint32_t(1)); }); })) - 36.0)), Value(Jmin(12.0, (105.0 / n3_46049))), (r_46057 ? TX(5295) : TX(6146)), ({ Obj* t94558 = object(2); copyInto(t94558, G.SQUARE_131); t94558->put(NM(2485), Value(0.2)); Value{t94558}; })}; invoke(t94550, NM(2508), SITE(61277), t94551, uint32_t(6)); }); });
}
} }
(void)({ const Value t94559 = p_46047; ({ const Value t94560[] = {add(TX(5242), get(S37_46048, NM(2511), SITE(61278))), Value((-88.0)), Value(78.0), Value(7.6), TX(6147)}; invoke(t94559, NM(596), SITE(61279), t94560, uint32_t(5)); }); });
return undefined;
}
// function 6270
Value w6703(const Call& c) { Globals& G = *now_; (void)c;   const Value p_46323 = c.fn->held_()[0]; const double x_46332 = num(c.fn->held_()[1]); const Value g_46328 = c.fn->held_()[2]; const Value G16_46327 = c.fn->held_()[3];  const Value t95385 = listOf(c[0]); Value n3_46334 = element(t95385, 0.0); Value s2_46335 = element(t95385, 1.0); Value q2_46336 = element(t95385, 2.0); Value i_46337 = c[1]; 
double y_46338 = ((-51.0) + (num(i_46337) * 32.5));
(void)({ const Value t95386 = p_46323; ({ const Value t95387[] = {n3_46334, Value((x_46332 - 27.0)), Value(y_46338), Value(7.6), g_46328, made(SHAPE(1187), {TX(5618), TX(12), Value(500.0), Value(29.0)})}; invoke(t95386, NM(37), SITE(61844), t95387, uint32_t(6)); }); });
(void)({ const Value t95388 = p_46323; ({ const Value t95389[] = {s2_46335, Value((x_46332 + 27.0)), Value(y_46338), Value(8.4), G16_46327, made(SHAPE(1187), {TX(5618), TX(9), Value(700.0), Value(22.0)})}; invoke(t95388, NM(37), SITE(61845), t95389, uint32_t(6)); }); });
(void)({ const Value t95390 = p_46323; ({ const Value t95391[] = {Value((x_46332 - 27.0)), Value((y_46338 + 8.0)), Value(54.0), Value(5.0), TX(6292)}; invoke(t95390, NM(214), SITE(61846), t95391, uint32_t(5)); }); });
(void)({ const Value t95392 = p_46323; ({ const Value t95393[] = {Value((x_46332 - 27.0)), Value((y_46338 + 8.0)), Value((54.0 * num(({ const Value t95394[] = {q2_46336}; call(G.clamp2_98, undefined, t95394, uint32_t(1)); })))), Value(5.0), G16_46327}; invoke(t95392, NM(214), SITE(61847), t95393, uint32_t(5)); }); });
return undefined;
}
// at14 6695
Value f6739(Value r_46542, Value D9_46532, Value S37_46533, Value rpm_46536, Value p_46531, Value rim4_46538, double size2_46540) { 
if (truthy(get(D9_46532, NM(1755), SITE(62434)))) {
return ({ const Value t95987 = D9_46532; ({ const Value t95988[] = {S37_46533, r_46542, rpm_46536}; invoke(t95987, NM(1755), SITE(62435), t95988, uint32_t(3)); }); });
}
Value a2_46543 = ({ const Value t95989 = p_46531; ({ const Value t95990[] = {S37_46533, r_46542}; invoke(t95989, NM(1385), SITE(62436), t95990, uint32_t(2)); }); }); double c2_46544 = std::cos(num(a2_46543)); double s2_46545 = std::sin(num(a2_46543)); Value R3_46546 = (truthy(rim4_46538) ? Value(({ Value t95992 = ({ const Value t95991 = get(D9_46532, NM(757), SITE(62437)); truthy(t95991) ? t95991 : add(get(S37_46533, NM(126), SITE(62438)), Value(3.0)); }); Jmin(num(t95992), (num(rim4_46538) - (size2_46540 * 1.6))); })) : ({ const Value t95993 = get(D9_46532, NM(757), SITE(62439)); truthy(t95993) ? t95993 : add(get(S37_46533, NM(126), SITE(62440)), Value(3.0)); }));
return listed({({ Value t95994 = get(S37_46533, NM(7), SITE(62441)); add(t95994, Value((c2_46544 * num(R3_46546)))); }), ({ Value t95995 = get(S37_46533, NM(8), SITE(62442)); add(t95995, Value((s2_46545 * num(R3_46546)))); }), Value(c2_46544), Value(s2_46545)});
}
// on 7073
Value w6789(const Call& c) { Globals& G = *now_; (void)c;     Value p_46762 = c[0]; Value v_46763 = c[1]; Value t_46764 = c[2]; 
Value f3_46765 = ({ const Value t96348[] = {Value(((({ Value t96349 = get(v_46763, NM(0), SITE(62774)); (num(t96349) / num(get(v_46763, NM(2007), SITE(62775)))); }) - 0.8) / 0.2))}; call(G.clamp3_150, undefined, t96348, uint32_t(1)); }); Value I2_46766 = TX(5936);
{ double i_46767 = 0.0;
for (; (i_46767 < 10.0); (i_46767 = (i_46767 + 1.0))) {
{
bool on13_46768 = ({ double t96351 = (num(f3_46765) * 10.0); (t96351 > i_46767); }); Value c2_46769 = ((i_46767 < 4.0) ? TX(6355) : ((i_46767 < 8.0) ? TX(6356) : TX(6357)));
if (on13_46768) {
{
(void)({ const double t96352 = 0.25; set(get(p_46762, NM(7), SITE(62776)), NM(45), Value(t96352), SITE(62777)); t96352; });
(void)({ const Value t96353 = p_46762; ({ const Value t96354[] = {Value(((-5.4) + (i_46767 * 1.2))), Value((-5.0)), Value(0.8), c2_46769}; invoke(t96353, NM(231), SITE(62778), t96354, uint32_t(4)); }); });
(void)({ const double t96355 = 1.0; set(get(p_46762, NM(7), SITE(62779)), NM(45), Value(t96355), SITE(62780)); t96355; });
}
}
(void)({ const Value t96356 = p_46762; ({ const Value t96357[] = {Value(((-5.4) + (i_46767 * 1.2))), Value((-5.0)), Value(0.42), (on13_46768 ? c2_46769 : TX(210))}; invoke(t96356, NM(231), SITE(62781), t96357, uint32_t(4)); }); });
}
} }
(void)({ const Value t96358 = p_46762; ({ const Value t96359[] = {get(v_46763, NM(35), SITE(62782)), Value(0.0), Value(0.2), Value(4.6), I2_46766, made(SHAPE(1085), {Value(0.6), Value(0.17), Value(0.5)})}; invoke(t96358, NM(2438), SITE(62783), t96359, uint32_t(6)); }); });
(void)({ const Value t96360 = p_46762; ({ const Value t96361[] = {Value((Jround((num(get(v_46763, NM(0), SITE(62784))) / 100.0)) * 100.0)), Value(3.8), Value((-2.0)), Value(1.15), I2_46766, G.TALL2_164}; invoke(t96360, NM(2438), SITE(62785), t96361, uint32_t(6)); }); });
(void)({ const Value t96362 = p_46762; ({ const Value t96363[] = {get(v_46763, NM(899), SITE(62786)), Value((-4.0)), Value((-2.0)), Value(1.3), I2_46766, G.TALL2_164}; invoke(t96362, NM(2438), SITE(62787), t96363, uint32_t(6)); }); });
(void)({ const Value t96364 = p_46762; ({ const Value t96365[] = {Value(Jround(num(get(v_46763, NM(1472), SITE(62788))))), Value((-4.0)), Value(2.0), Value(1.1), I2_46766, G.TALL2_164}; invoke(t96364, NM(2438), SITE(62789), t96365, uint32_t(6)); }); });
(void)({ const Value t96366 = p_46762; ({ const Value t96367[] = {Value(Jround(num(get(v_46763, NM(2323), SITE(62790))))), Value(4.0), Value(2.0), Value(1.1), I2_46766, G.TALL2_164}; invoke(t96366, NM(2438), SITE(62791), t96367, uint32_t(6)); }); });
(void)({ const Value t96368[] = {p_46762, Value((-5.8)), Value((-3.45)), Value(11.6), Value(0.5), Value(({ Value t96369 = get(v_46763, NM(0), SITE(62792)); (num(t96369) / num(get(v_46763, NM(288), SITE(62793)))); })), I2_46766, TX(6358)}; call(G.bar_176, undefined, t96368, uint32_t(8)); });
return undefined;
}
// function 7455
Value w6831(const Call& c) { (void)c;   const Value put6_46921 = c.fn->held_()[0];  Value c3_46925 = c[0]; 
return Value(({ Value t96650 = get(c3_46925, NM(135), SITE(63067)); equal(t96650, element(put6_46921, 3.0)); }));
}
// function 7685
Value w6859(const Call& c) { (void)c;   const Value a2_47035 = c.fn->held_()[0]; const Value b_47036 = c.fn->held_()[1]; const Value f3_47037 = c.fn->held_()[2];  Value c2_47038 = c[0]; Value i_47039 = c[1]; 
Value p_47040 = element(a2_47035, i_47039); Value q2_47041 = ({ Value t96965; t96965 = ({ const Value t96966 = b_47036; if (t96966.none()) goto L96964; element(t96966, i_47039); }); L96964: t96965; });
if (!truthy(p_47040)) {
return undefined;
}
Value l_47042 = (((!truthy(q2_47041) || ({ Value t96969 = lengthOf(q2_47041, SITE(63361)); !equal(t96969, lengthOf(p_47040, SITE(63362))); })) || less(f3_47037, Value(0.004), 2)) ? p_47040 : ({ const Value t96967 = p_47040; ({ const Value t96968[] = {Value(function(w6860, "", 2, {q2_47041, f3_47037}, 2))}; invoke(t96967, NM(16), SITE(63360), t96968, uint32_t(1)); }); }));
Box* n3_47043 = box(Value(0.0));
if (truthy(get(c2_47038, NM(1183), SITE(63363)))) {
(void)({ const Value t96972 = ({ const Value t96970 = get(c2_47038, NM(1183), SITE(63364)); ({ const Value t96971[] = {Value(function(w6861, "", 0, {l_47042, Value(reinterpret_cast<uint64_t>(n3_47043), 0)}, 2))}; invoke(t96970, NM(16), SITE(63365), t96971, uint32_t(1)); }); }); set(c2_47038, NM(1183), t96972, SITE(63366)); t96972; });
}
Value col_47044 = element(l_47042, ({ const double t96973 = num(n3_47043->v); n3_47043->v = Value((t96973 + 1.0)); t96973; })); Value win3_47045 = element(l_47042, ({ const double t96974 = num(n3_47043->v); n3_47043->v = Value((t96974 + 1.0)); t96974; }));
if (truthy(get(c2_47038, NM(173), SITE(63367)))) {
(void)({ const Value t96975 = col_47044; set(c2_47038, NM(173), t96975, SITE(63368)); t96975; });
}
if (truthy(({ Value t96977; t96977 = ({ const Value t96978 = get(c2_47038, NM(269), SITE(63369)); if (t96978.none()) goto L96976; get(t96978, NM(173), SITE(63370)); }); L96976: t96977; }))) {
(void)({ const Value t96979 = win3_47045; set(get(c2_47038, NM(269), SITE(63371)), NM(173), t96979, SITE(63372)); t96979; });
}
if (truthy(({ Value t96981; t96981 = ({ const Value t96982 = get(c2_47038, NM(2563), SITE(63373)); if (t96982.none()) goto L96980; get(t96982, NM(173), SITE(63374)); }); L96980: t96981; }))) {
(void)({ Value t96986 = get(c2_47038, NM(2563), SITE(63378)); ({ const Value t96985 = ({ const Value t96983 = get(get(c2_47038, NM(2563), SITE(63375)), NM(173), SITE(63376)); ({ const Value t96984[] = {Value(function(w6862, "", 0, {l_47042, Value(reinterpret_cast<uint64_t>(n3_47043), 0)}, 2))}; invoke(t96983, NM(16), SITE(63377), t96984, uint32_t(1)); }); }); set(t96986, NM(173), t96985, SITE(63379)); t96985; }); });
}
return undefined;
}
// depth 7698
Value w6863(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_47048 = c[0]; Value c2_47049 = c[1]; 
Value g_47050 = ({ const Value t96990 = x_47048; ({ const Value t96991[] = {Value(0.0), Value(({ Value t96992 = get(c2_47049, NM(241), SITE(63380)); (num(t96992) - num(get(c2_47049, NM(126), SITE(63381)))); })), Value(0.0), Value(({ Value t96993 = get(c2_47049, NM(241), SITE(63382)); (num(t96993) - (num(get(c2_47049, NM(126), SITE(63383))) * 0.35)); }))}; invoke(t96990, NM(265), SITE(63384), t96991, uint32_t(4)); }); });
(void)({ const Value t96994 = g_47050; ({ const Value t96995[] = {Value(0.0), TX(6402)}; invoke(t96994, NM(43), SITE(63385), t96995, uint32_t(2)); }); });
(void)({ const Value t96996 = g_47050; ({ const Value t96997[] = {Value(1.0), TX(1443)}; invoke(t96996, NM(43), SITE(63386), t96997, uint32_t(2)); }); });
(void)({ const Value t96998 = g_47050; set(x_47048, NM(25), t96998, SITE(63387)); t96998; });
(void)({ const Value t96999 = x_47048; invoke(t96999, NM(159), SITE(63388), nullptr, uint32_t(0)); });
(void)({ const Value t97000 = x_47048; ({ const Value t97001[] = {get(c2_47049, NM(7), SITE(63389)), get(c2_47049, NM(241), SITE(63390)), get(c2_47049, NM(126), SITE(63391)), Value(0.0), Value(G.TAU3_149)}; invoke(t97000, NM(175), SITE(63392), t97001, uint32_t(5)); }); });
(void)({ const Value t97002 = x_47048; invoke(t97002, NM(161), SITE(63393), nullptr, uint32_t(0)); });
return undefined;
}
// lcd 7780
Value w6870(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_47129 = c[0]; Value c2_47130 = c[1]; Value ink_47131 = c[2]; Value on13_47132 = c[3]; 
const Value t97146 = c2_47130; needObject(t97146); Value X_47133 = get(t97146, NM(7), SITE(63510)); Value Y_47134 = get(t97146, NM(241), SITE(63511)); Value w_47135 = get(t97146, NM(4), SITE(63512)); Value h4_47136 = get(t97146, NM(182), SITE(63513));
(void)({ const Value t97147 = p_47129; ({ const Value t97148[] = {Value((num(X_47133) - (num(w_47135) / 2.0))), Value((num(Y_47134) - (num(h4_47136) / 2.0))), w_47135, h4_47136, Value(0.3), (truthy(get(c2_47130, NM(204), SITE(63517))) ? ({ const Value t97149[] = {get(c2_47130, NM(1507), SITE(63514))}; call(ink_47131, undefined, t97149, uint32_t(1)); }) : (truthy(on13_47132) ? ({ const Value t97150[] = {get(c2_47130, NM(1507), SITE(63515)), get(c2_47130, NM(2561), SITE(63516))}; call(ink_47131, undefined, t97150, uint32_t(2)); }) : ({ const Value t97151[] = {TX(6416)}; call(ink_47131, undefined, t97151, uint32_t(1)); })))}; invoke(t97147, NM(82), SITE(63518), t97148, uint32_t(6)); }); });
(void)({ Value t97154 = get(p_47129, NM(7), SITE(63519)); ({ const Value t97153 = ({ const Value t97152[] = {TX(5158)}; call(ink_47131, undefined, t97152, uint32_t(1)); }); set(t97154, NM(158), t97153, SITE(63520)); t97153; }); });
(void)({ const double t97155 = 0.2; set(get(p_47129, NM(7), SITE(63521)), NM(162), Value(t97155), SITE(63522)); t97155; });
(void)({ const Value t97156 = get(p_47129, NM(7), SITE(63523)); invoke(t97156, NM(163), SITE(63524), nullptr, uint32_t(0)); });
(void)({ const Value t97160 = (truthy(get(c2_47130, NM(204), SITE(63527))) ? ({ const Value t97157[] = {({ const Value t97158[] = {get(c2_47130, NM(204), SITE(63525))}; call(G.rgb_154, undefined, t97158, uint32_t(1)); })}; call(G.css_155, undefined, t97157, uint32_t(1)); }) : ({ const Value t97159[] = {get(c2_47130, NM(2567), SITE(63526))}; call(ink_47131, undefined, t97159, uint32_t(1)); })); set(c2_47130, NM(173), t97160, SITE(63528)); t97160; });
return undefined;
}
// function 8333
Value w6940(const Call& c) { (void)c;   const Value v_47389 = c.fn->held_()[0];  const Value t97970 = listOf(c[0]); Value w_47390 = element(t97970, 0.0); Value g_47391 = element(t97970, 1.0); Value i_47392 = c[1]; 
return listed({(equal(i_47392, Value(1.0)) ? TX(6452) : (equal(i_47392, Value(2.0)) ? TX(6453) : w_47390)), element(v_47389, i_47392), g_47391});
}
// step 8389
Value w6953(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value want_47415 = c[0]; Value ride5_47416 = c[1]; Value v_47417 = c[2]; Value dt_47418 = c[3]; 
double u_47419 = std::fabs(num(v_47417));
if (!truthy(({ Value t98039; t98039 = ({ const Value t98040 = ride5_47416; if (t98040.none()) goto L98038; get(t98040, NM(2075), SITE(64406)); }); L98038: t98039; }))) {
(void)({ const double t98041 = 0.0; set(self, NM(635), Value(t98041), SITE(64407)); t98041; });
}
if (!truthy(want_47415)) {
(void)({ const double t98042 = 0.0; set(self, NM(135), Value(t98042), SITE(64408)); t98042; });
} else {
if (truthy(({ Value t98044; t98044 = ({ const Value t98045 = ride5_47416; if (t98045.none()) goto L98043; get(t98045, NM(2075), SITE(64409)); }); L98043: t98044; }))) {
{
if ((({ const Value t98046 = self; const double t98048 = num(get(t98046, NM(635), SITE(64410))); const double t98049 = (t98048 + 1.0); set(t98046, NM(635), Value(t98049), SITE(64411)); t98048; }) > 1.0)) {
(void)({ const double t98050 = Jmax(0.0, (num(get(self, NM(135), SITE(64412))) - (Jmin(num(dt_47418), 0.05) / 0.35))); set(self, NM(135), Value(t98050), SITE(64413)); t98050; });
}
}
} else {
(void)({ const double t98051 = (((u_47419 < 2.0) || (less(get(self, NM(135), SITE(64414)), Value(0.0), 1) && (u_47419 < 8.0))) ? 1.0 : 0.0); set(self, NM(135), Value(t98051), SITE(64415)); t98051; });
}
}
return get(self, NM(135), SITE(64416));
}
// n 9578
Value w7045(const Call& c) { (void)c;     Value r_47988 = c[0]; 
return Value((70.0 + double(i32((num(({ const Value t99113[] = {Value(4.0)}; call(r_47988, undefined, t99113, uint32_t(1)); })) * 50.0)) | i32(0.0))));
}
// make 9604
Value w7051(const Call& c) { Globals& G = *now_; (void)c;     Value r_47994 = c[0]; Value g_47995 = c[1]; Value b_47996 = c[2]; Value n3_47997 = c[3]; 
Value cv_47998 = ({ const Value t99117 = global(NM(5), SITE(65265)); ({ const Value t99118[] = {TX(18)}; invoke(t99117, NM(39), SITE(65266), t99118, uint32_t(1)); }); });
(void)({ const double t99120 = ({ const double t99119 = G.S3_341; set(cv_47998, NM(40), Value(t99119), SITE(65267)); t99119; }); set(cv_47998, NM(27), Value(t99120), SITE(65268)); t99120; });
Value c2_47999 = ({ const Value t99121 = cv_47998; ({ const Value t99122[] = {TX(19)}; invoke(t99121, NM(41), SITE(65269), t99122, uint32_t(1)); }); });
if (!truthy(({ Value t99124; t99124 = ({ const Value t99125 = c2_47999; if (t99125.none()) goto L99123; get(t99125, NM(42), SITE(65270)); }); L99123: t99124; }))) {
return null;
}
double turn5_48000 = (num(n3_47997) * 2.1); double q2_48001 = (1.0 + (0.12 * (num(n3_47997) - 1.0)));
for (Walk t99126(({ const Value t99129 = G.LOBES_342; invoke(t99129, NM(51), SITE(65271), nullptr, uint32_t(0)); })); t99126.next();) { const Value t99127 = listOf(t99126.now()); Value i_48002 = element(t99127, 0.0); const Value t99128 = listOf(element(t99127, 1.0)); Value x_48003 = element(t99128, 0.0); Value y_48004 = element(t99128, 1.0); Value w_48005 = element(t99128, 2.0);
{
double X_48006 = ({ double t99132 = (G.S3_341 / 2.0); (t99132 + ((({ double t99131 = ({ double t99130 = (num(x_48003) * std::cos(turn5_48000)); (t99130 - (num(y_48004) * std::sin(turn5_48000))); }); (t99131 * G.S3_341); }) / 2.0) * q2_48001)); }); double Y_48007 = ({ double t99135 = (G.S3_341 / 2.0); (t99135 + (({ double t99134 = ({ double t99133 = (num(x_48003) * std::sin(turn5_48000)); (t99133 + (num(y_48004) * std::cos(turn5_48000))); }); (t99134 * G.S3_341); }) / 2.0)); }); double R3_48008 = ({ double t99137 = ((num(w_48005) * G.S3_341) / 2.0); (t99137 * (1.0 + (0.1 * (Jmod(({ double t99136 = (num(i_48002) * 7.0); (t99136 + (num(n3_47997) * 3.0)); }), 3.0) - 1.0)))); }); Value t_48009 = ({ const Value t99138 = c2_47999; ({ const Value t99139[] = {Value(X_48006), Value(Y_48007), Value(0.0), Value(X_48006), Value(Y_48007), Value(R3_48008)}; invoke(t99138, NM(42), SITE(65272), t99139, uint32_t(6)); }); });
(void)({ const Value t99140 = t_48009; ({ const Value t99141[] = {Value(0.0), glue({TX(85), r_47994, TX(1), g_47995, TX(1), b_47996, TX(6458)})}; invoke(t99140, NM(43), SITE(65273), t99141, uint32_t(2)); }); });
(void)({ const Value t99142 = t_48009; ({ const Value t99143[] = {Value(0.55), glue({TX(85), r_47994, TX(1), g_47995, TX(1), b_47996, TX(1364)})}; invoke(t99142, NM(43), SITE(65274), t99143, uint32_t(2)); }); });
(void)({ const Value t99144 = t_48009; ({ const Value t99145[] = {Value(1.0), glue({TX(85), r_47994, TX(1), g_47995, TX(1), b_47996, TX(254)})}; invoke(t99144, NM(43), SITE(65275), t99145, uint32_t(2)); }); });
(void)({ const Value t99146 = t_48009; set(c2_47999, NM(25), t99146, SITE(65276)); t99146; });
(void)({ const Value t99147 = c2_47999; ({ const Value t99148[] = {Value(0.0), Value(0.0), Value(G.S3_341), Value(G.S3_341)}; invoke(t99147, NM(44), SITE(65277), t99148, uint32_t(4)); }); });
}
}
return cv_47998;
}
// draw 12383
Value w7217(const Call& c) { Globals& G = *now_; (void)c;     Value P14_48862 = c[0]; Value r_48863 = c[1]; Value s2_48864 = c[2]; 
(void)({ const Value t100906 = P14_48862; ({ const Value t100907[] = {Value(2.0), Value((-2.0)), Value(42.0), Value(17.0), G.CREAM_483}; invoke(t100906, NM(82), SITE(66490), t100907, uint32_t(5)); }); });
(void)({ const Value t100908 = P14_48862; ({ const Value t100909[] = {Value(1.4), Value(14.6), Value(43.2), Value(1.4), listed({Value(206.0), Value(188.0), Value(148.0)})}; invoke(t100908, NM(82), SITE(66491), t100909, uint32_t(5)); }); });
(void)({ const Value t100910 = P14_48862; ({ const Value t100911[] = {listed({listed({Value(1.4), Value(15.8)}), listed({Value(5.0), Value(20.0)}), listed({Value(41.0), Value(20.0)}), listed({Value(44.6), Value(15.8)})}), ({ const Value t100912 = P14_48862; ({ const Value t100913[] = {G.COPPER_486}; invoke(t100912, NM(249), SITE(66492), t100913, uint32_t(1)); }); })}; invoke(t100910, NM(245), SITE(66493), t100911, uint32_t(2)); }); });
(void)({ const Value t100914[] = {P14_48862, Value(5.0), Value(3.0), Value(3.0), Value(4.0), Value(1.8), Value(7.0), s2_48864, Value(0.3)}; call(G.win_491, undefined, t100914, uint32_t(9)); });
(void)({ const Value t100915[] = {P14_48862, Value(31.6), Value(3.0), Value(3.0), Value(4.0), Value(1.8), Value(7.0), add(s2_48864, Value(1.0)), Value(0.3)}; call(G.win_491, undefined, t100915, uint32_t(9)); });
(void)({ const Value t100916 = P14_48862; ({ const Value t100917[] = {Value(12.0), Value(17.0), Value(22.0), Value(13.0), G.CREAM_483}; invoke(t100916, NM(82), SITE(66494), t100917, uint32_t(5)); }); });
(void)({ const Value t100918[] = {P14_48862, Value(14.0), Value(20.0), Value(6.0), Value(3.3), Value(1.6), Value(6.0), add(s2_48864, Value(2.0)), Value(0.3)}; call(G.win_491, undefined, t100918, uint32_t(9)); });
(void)({ const Value t100919 = P14_48862; ({ const Value t100920[] = {Value(11.4), Value(28.6), Value(23.2), Value(1.2), listed({Value(206.0), Value(188.0), Value(148.0)})}; invoke(t100919, NM(82), SITE(66495), t100920, uint32_t(5)); }); });
Value l_48865 = Value(array());
{ double e_48866 = 0.0;
for (; (e_48866 <= 12.0); (e_48866 = (e_48866 + 1.0))) {
{
double t_48867 = (M_PI * (1.0 - (e_48866 / 12.0)));
(void)({ const Value t100922 = l_48865; ({ const Value t100923[] = {listed({Value((23.0 + (11.0 * std::cos(t_48867)))), Value((29.6 + (13.0 * std::sin(t_48867))))})}; invoke(t100922, NM(2), SITE(66496), t100923, uint32_t(1)); }); });
}
} }
(void)({ const Value t100924 = P14_48862; ({ const Value t100925[] = {l_48865, ({ const Value t100926 = P14_48862; ({ const Value t100927[] = {G.COPPER_486}; invoke(t100926, NM(249), SITE(66497), t100927, uint32_t(1)); }); })}; invoke(t100924, NM(245), SITE(66498), t100925, uint32_t(2)); }); });
for (Walk t100928(listed({Value((-5.6)), Value(0.0), Value(5.6)})); t100928.next();) { Value a2_48868 = t100928.now();
(void)({ const Value t100929 = P14_48862; ({ const Value t100930[] = {listed({listed({listed({Value((23.0 + (num(a2_48868) * 1.5))), Value(31.0)}), listed({Value((23.0 + (num(a2_48868) * 0.5))), Value(42.0)})})}), listed({Value(92.0), Value(122.0), Value(108.0)}), Value(1.0)}; invoke(t100929, NM(246), SITE(66499), t100930, uint32_t(3)); }); });
}
(void)({ const Value t100931 = P14_48862; ({ const Value t100932[] = {Value(20.6), Value(41.6), Value(4.8), Value(5.0), G.CREAM_483}; invoke(t100931, NM(82), SITE(66500), t100932, uint32_t(5)); }); });
(void)({ const Value t100933[] = {P14_48862, Value(22.0), Value(42.6), Value(1.0), Value(0.0), Value(2.0), Value(2.8), s2_48864, Value(0.4)}; call(G.win_491, undefined, t100933, uint32_t(9)); });
(void)({ const Value t100934[] = {P14_48862, Value(20.6), Value(46.4), Value(4.8), Value(4.6), G.COPPER_486, Value(0.3)}; call(G.tri_490, undefined, t100934, uint32_t(7)); });
(void)({ const Value t100935[] = {P14_48862, Value(23.0), Value(51.0)}; call(G.cross_492, undefined, t100935, uint32_t(3)); });
(void)({ const Value t100936 = P14_48862; ({ const Value t100937[] = {Value(14.0), Value((-2.0)), Value(18.0), Value(20.0), G.CREAM_483}; invoke(t100936, NM(82), SITE(66501), t100937, uint32_t(5)); }); });
(void)({ const Value t100938 = P14_48862; ({ const Value t100939[] = {listed({listed({Value(13.4), Value(17.8)}), listed({Value(23.0), Value(23.4)}), listed({Value(32.6), Value(17.8)})}), G.CREAM_483}; invoke(t100938, NM(245), SITE(66502), t100939, uint32_t(2)); }); });
for (Walk t100940(listed({Value(14.6), Value(19.0), Value(25.6), Value(30.0)})); t100940.next();) { Value a2_48869 = t100940.now();
(void)({ const Value t100941 = P14_48862; ({ const Value t100942[] = {a2_48869, Value(0.0), Value(1.4), Value(17.0), listed({Value(238.0), Value(228.0), Value(200.0)})}; invoke(t100941, NM(82), SITE(66503), t100942, uint32_t(5)); }); });
}
(void)({ const Value t100943 = P14_48862; ({ const Value t100944[] = {Value(21.0), Value(0.0), Value(4.0), Value(7.0), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t100943, NM(82), SITE(66504), t100944, uint32_t(5)); }); });
(void)({ const Value t100945[] = {P14_48862, Value(21.6), Value(9.4), Value(1.0), Value(0.0), Value(2.8), Value(5.0), add(s2_48864, Value(3.0)), Value(0.3)}; call(G.win_491, undefined, t100945, uint32_t(9)); });
return undefined;
}
// X 13476
Value f7295(Value a2_49327, Value x_49316, Value m3_49318) { 
return add(x_49316, Value((num(a2_49327) * num(m3_49318))));
}
// crest2 13690
double f7318(double a3_49481, double peak3_49466, double W8_49465, double h4_49464, Value i_49461, Value K_49460, Value P14_49463) { Globals& G = *now_; 
double u2_49482 = ((a3_49481 - peak3_49466) / W8_49465);
return ((std::fabs(u2_49482) >= 1.0) ? f7317(Value(a3_49481), K_49460, i_49461, P14_49463) : ({ double t102557 = f7317(Value(a3_49481), K_49460, i_49461, P14_49463); Jmax(t102557, (((h4_49464 * Jpow((1.0 - std::fabs(u2_49482)), 1.25)) + (((34.0 * num(({ const Value t102556[] = {get(i_49461, NM(106), SITE(67569)), Value(4.0), Value((a3_49481 / 38.0))}; call(G.noise_227, undefined, t102556, uint32_t(3)); }))) * Jmin(1.0, (4.0 * (1.0 - std::fabs(u2_49482))))) * Jmin(1.0, (std::fabs(u2_49482) * 6.0)))) - 4.0)); }));
}
// marterl 14162
Value w7358(const Call& c) { Globals& G = *now_; (void)c;     Value K_49705 = c[0]; Value q2_49706 = c[1]; Value T4_49707 = c[2]; 
const Value t103054 = K_49705; needObject(t103054); Value c2_49708 = get(t103054, NM(128), SITE(67925)); Value L3_49709 = get(t103054, NM(171), SITE(67926)); Value css12_49710 = get(t103054, NM(233), SITE(67927)); const Value t103055 = T4_49707; needObject(t103055); Value x_49711 = get(t103055, NM(7), SITE(67928)); Value y_49712 = get(t103055, NM(8), SITE(67929)); Value m3_49713 = get(t103055, NM(235), SITE(67930)); Value fill_49714 = get(t103055, NM(161), SITE(67931)); Value ink_49715 = get(t103055, NM(239), SITE(67932));
(void)({ const Value t103056 = ink_49715; set(c2_49708, NM(158), t103056, SITE(67933)); t103056; });
(void)({ const double t103057 = 1.0; set(c2_49708, NM(162), Value(t103057), SITE(67934)); t103057; });
(void)({ const Value t103058 = T4_49707; ({ const Value t103059[] = {x_49711, y_49712, Value(0.5)}; invoke(t103058, NM(315), SITE(67935), t103059, uint32_t(3)); }); });
(void)({ const Value t103061 = ({ const Value t103060[] = {listed({Value(112.0), Value(82.0), Value(56.0)})}; call(fill_49714, undefined, t103060, uint32_t(1)); }); set(c2_49708, NM(25), t103061, SITE(67936)); t103061; });
(void)({ const Value t103062 = c2_49708; invoke(t103062, NM(159), SITE(67937), nullptr, uint32_t(0)); });
(void)({ const Value t103063 = c2_49708; ({ const Value t103064[] = {Value((num(x_49711) - (0.1 * num(m3_49713)))), Value((num(y_49712) - (2.95 * num(m3_49713)))), Value((0.2 * num(m3_49713))), Value((2.95 * num(m3_49713)))}; invoke(t103063, NM(214), SITE(67938), t103064, uint32_t(4)); }); });
(void)({ const Value t103065 = c2_49708; invoke(t103065, NM(161), SITE(67939), nullptr, uint32_t(0)); });
(void)({ const Value t103066 = c2_49708; invoke(t103066, NM(159), SITE(67940), nullptr, uint32_t(0)); });
(void)({ const Value t103067 = c2_49708; ({ const Value t103068[] = {Value((num(x_49711) - (0.62 * num(m3_49713)))), Value((num(y_49712) - (2.35 * num(m3_49713))))}; invoke(t103067, NM(166), SITE(67941), t103068, uint32_t(2)); }); });
(void)({ const Value t103069 = c2_49708; ({ const Value t103070[] = {x_49711, Value((num(y_49712) - (2.9 * num(m3_49713))))}; invoke(t103069, NM(165), SITE(67942), t103070, uint32_t(2)); }); });
(void)({ const Value t103071 = c2_49708; ({ const Value t103072[] = {add(x_49711, Value((0.62 * num(m3_49713)))), Value((num(y_49712) - (2.35 * num(m3_49713))))}; invoke(t103071, NM(165), SITE(67943), t103072, uint32_t(2)); }); });
(void)({ const Value t103073 = c2_49708; ({ const Value t103074[] = {add(x_49711, Value((0.5 * num(m3_49713)))), Value((num(y_49712) - (1.3 * num(m3_49713))))}; invoke(t103073, NM(165), SITE(67944), t103074, uint32_t(2)); }); });
(void)({ const Value t103075 = c2_49708; ({ const Value t103076[] = {Value((num(x_49711) - (0.5 * num(m3_49713)))), Value((num(y_49712) - (1.3 * num(m3_49713))))}; invoke(t103075, NM(165), SITE(67945), t103076, uint32_t(2)); }); });
(void)({ const Value t103077 = c2_49708; invoke(t103077, NM(164), SITE(67946), nullptr, uint32_t(0)); });
(void)({ const Value t103078 = c2_49708; invoke(t103078, NM(161), SITE(67947), nullptr, uint32_t(0)); });
(void)({ const Value t103079 = c2_49708; invoke(t103079, NM(163), SITE(67948), nullptr, uint32_t(0)); });
(void)({ const Value t103080 = c2_49708; invoke(t103080, NM(159), SITE(67949), nullptr, uint32_t(0)); });
(void)({ const Value t103081 = c2_49708; ({ const Value t103082[] = {Value((num(x_49711) - (0.85 * num(m3_49713)))), Value((num(y_49712) - (2.3 * num(m3_49713))))}; invoke(t103081, NM(166), SITE(67950), t103082, uint32_t(2)); }); });
(void)({ const Value t103083 = c2_49708; ({ const Value t103084[] = {x_49711, Value((num(y_49712) - (3.1 * num(m3_49713))))}; invoke(t103083, NM(165), SITE(67951), t103084, uint32_t(2)); }); });
(void)({ const Value t103085 = c2_49708; ({ const Value t103086[] = {add(x_49711, Value((0.85 * num(m3_49713)))), Value((num(y_49712) - (2.3 * num(m3_49713))))}; invoke(t103085, NM(165), SITE(67952), t103086, uint32_t(2)); }); });
(void)({ const Value t103087 = c2_49708; ({ const Value t103088[] = {add(x_49711, Value((0.74 * num(m3_49713)))), Value((num(y_49712) - (2.16 * num(m3_49713))))}; invoke(t103087, NM(165), SITE(67953), t103088, uint32_t(2)); }); });
(void)({ const Value t103089 = c2_49708; ({ const Value t103090[] = {x_49711, Value((num(y_49712) - (2.86 * num(m3_49713))))}; invoke(t103089, NM(165), SITE(67954), t103090, uint32_t(2)); }); });
(void)({ const Value t103091 = c2_49708; ({ const Value t103092[] = {Value((num(x_49711) - (0.74 * num(m3_49713)))), Value((num(y_49712) - (2.16 * num(m3_49713))))}; invoke(t103091, NM(165), SITE(67955), t103092, uint32_t(2)); }); });
(void)({ const Value t103093 = c2_49708; invoke(t103093, NM(164), SITE(67956), nullptr, uint32_t(0)); });
(void)({ const Value t103096 = (less(get(K_49705, NM(332), SITE(67957)), Value(0.4), 1) ? ({ const Value t103094[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(fill_49714, undefined, t103094, uint32_t(1)); }) : ({ const Value t103095[] = {listed({Value(96.0), Value(72.0), Value(54.0)})}; call(fill_49714, undefined, t103095, uint32_t(1)); })); set(c2_49708, NM(25), t103096, SITE(67958)); t103096; });
(void)({ const Value t103097 = c2_49708; invoke(t103097, NM(161), SITE(67959), nullptr, uint32_t(0)); });
(void)({ const Value t103098 = c2_49708; invoke(t103098, NM(163), SITE(67960), nullptr, uint32_t(0)); });
(void)({ const Value t103100 = ({ const Value t103099[] = {listed({Value(214.0), Value(198.0), Value(170.0)})}; call(fill_49714, undefined, t103099, uint32_t(1)); }); set(c2_49708, NM(158), t103100, SITE(67961)); t103100; });
(void)({ const double t103101 = Jmax(1.0, (0.1 * num(m3_49713))); set(c2_49708, NM(162), Value(t103101), SITE(67962)); t103101; });
(void)({ const Value t103102 = c2_49708; invoke(t103102, NM(159), SITE(67963), nullptr, uint32_t(0)); });
(void)({ const Value t103103 = c2_49708; ({ const Value t103104[] = {x_49711, Value((num(y_49712) - (1.35 * num(m3_49713))))}; invoke(t103103, NM(166), SITE(67964), t103104, uint32_t(2)); }); });
(void)({ const Value t103105 = c2_49708; ({ const Value t103106[] = {x_49711, Value((num(y_49712) - (2.3 * num(m3_49713))))}; invoke(t103105, NM(165), SITE(67965), t103106, uint32_t(2)); }); });
(void)({ const Value t103107 = c2_49708; ({ const Value t103108[] = {Value((num(x_49711) - (0.36 * num(m3_49713)))), Value((num(y_49712) - (2.1 * num(m3_49713))))}; invoke(t103107, NM(166), SITE(67966), t103108, uint32_t(2)); }); });
(void)({ const Value t103109 = c2_49708; ({ const Value t103110[] = {add(x_49711, Value((0.36 * num(m3_49713)))), Value((num(y_49712) - (2.1 * num(m3_49713))))}; invoke(t103109, NM(165), SITE(67967), t103110, uint32_t(2)); }); });
(void)({ const Value t103111 = c2_49708; invoke(t103111, NM(163), SITE(67968), nullptr, uint32_t(0)); });
if (less(get(K_49705, NM(332), SITE(67969)), Value(0.4), 0)) {
{
(void)({ const Value t103113 = ({ const Value t103112[] = {listed({Value(206.0), Value(70.0), Value(66.0)})}; call(fill_49714, undefined, t103112, uint32_t(1)); }); set(c2_49708, NM(25), t103113, SITE(67970)); t103113; });
{ double e_49716 = (-2.0);
for (; (e_49716 < 3.0); (e_49716 = (e_49716 + 1.0))) {
{
(void)({ const Value t103115 = c2_49708; invoke(t103115, NM(159), SITE(67971), nullptr, uint32_t(0)); });
(void)({ const Value t103116 = c2_49708; ({ const Value t103117[] = {add(x_49711, Value(((e_49716 * 0.13) * num(m3_49713)))), Value((num(y_49712) - ((1.2 + (double(i32(e_49716) & i32(1.0)) * 0.1)) * num(m3_49713)))), Value((0.09 * num(m3_49713))), Value(0.0), Value(G.TAU11_539)}; invoke(t103116, NM(175), SITE(67972), t103117, uint32_t(5)); }); });
(void)({ const Value t103118 = c2_49708; invoke(t103118, NM(161), SITE(67973), nullptr, uint32_t(0)); });
}
} }
}
}
if (less(get(L3_49709, NM(203), SITE(67974)), Value(0.01), 1)) {
{
(void)({ const Value t103122 = ({ const Value t103119[] = {listed({Value(255.0), Value(90.0), Value(60.0)}), Value((0.9 * num(({ const Value t103120 = L3_49709; ({ const Value t103121[] = {Value(0.5), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t103120, NM(101), SITE(67975), t103121, uint32_t(4)); }); }))))}; call(css12_49710, undefined, t103119, uint32_t(2)); }); set(c2_49708, NM(25), t103122, SITE(67976)); t103122; });
(void)({ const Value t103123 = c2_49708; ({ const Value t103124[] = {Value((num(x_49711) - 1.0)), Value((num(y_49712) - (1.5 * num(m3_49713)))), Value(2.0), Value(2.0)}; invoke(t103123, NM(44), SITE(67977), t103124, uint32_t(4)); }); });
}
}
return undefined;
}
// paddle 15948
Value w7452(const Call& c) { Globals& G = *now_; (void)c;     Value K_50542 = c[0]; Value i_50543 = c[1]; Value T4_50544 = c[2]; 
Value A3_50545 = ({ const Value t105805[] = {K_50542, i_50543, T4_50544, Value(4.0), Value(520.0)}; call(G.afloat_576, undefined, t105805, uint32_t(5)); });
if (!truthy(A3_50545)) {
return undefined;
}
Value P14_50546 = ({ Value t105806 = get(A3_50545, NM(830), SITE(69811)); f126(K_50542, t105806, made(SHAPE(183), {get(A3_50545, NM(114), SITE(69812))})); });
(void)({ const Value t105807[] = {K_50542, P14_50546, Value((-31.0)), Value(34.0)}; call(G.wake2_575, undefined, t105807, uint32_t(4)); });
(void)({ const Value t105808 = P14_50546; ({ const Value t105809[] = {listed({listed({Value((-31.0)), Value(0.1)}), listed({Value((-32.0)), Value(1.9)}), listed({Value(27.0), Value(1.9)}), listed({Value(33.0), Value(2.9)}), listed({Value(30.0), Value(0.1)})}), listed({Value(222.0), Value(222.0), Value(214.0)})}; invoke(t105808, NM(245), SITE(69813), t105809, uint32_t(2)); }); });
(void)({ const Value t105810 = P14_50546; ({ const Value t105811[] = {listed({listed({listed({Value((-32.0)), Value(1.5)}), listed({Value(31.0), Value(2.1)})})}), listed({Value(70.0), Value(120.0), Value(84.0)}), Value(Jmax(1.0, (0.3 * num(get(A3_50545, NM(235), SITE(69814))))))}; invoke(t105810, NM(246), SITE(69815), t105811, uint32_t(3)); }); });
(void)({ const Value t105812 = P14_50546; ({ const Value t105813[] = {Value((-25.0)), Value(1.9), Value(42.0), Value(2.3), listed({Value(230.0), Value(226.0), Value(212.0)})}; invoke(t105812, NM(82), SITE(69816), t105813, uint32_t(5)); }); });
(void)({ const Value t105814 = P14_50546; ({ const Value t105815[] = {Value((-23.6)), Value(2.4), Value(14.0), Value(1.0), Value(2.9), Value(0.0), Value(1.8), Value(1.1), get(i_50543, NM(106), SITE(69817)), made(SHAPE(427), {Value(1.0)})}; invoke(t105814, NM(254), SITE(69818), t105815, uint32_t(10)); }); });
(void)({ const Value t105816 = P14_50546; ({ const Value t105817[] = {Value((-26.0)), Value(4.2), Value(44.0), Value(0.4), listed({Value(150.0), Value(104.0), Value(66.0)})}; invoke(t105816, NM(82), SITE(69819), t105817, uint32_t(5)); }); });
(void)({ const Value t105818 = P14_50546; ({ const Value t105819[] = {listed({listed({listed({Value((-25.0)), Value(6.8)}), listed({Value(15.0), Value(6.8)})}), listed({listed({Value((-25.0)), Value(4.4)}), listed({Value((-25.0)), Value(6.8)})}), listed({listed({Value((-12.0)), Value(4.4)}), listed({Value((-12.0)), Value(6.8)})}), listed({listed({Value(15.0), Value(4.4)}), listed({Value(15.0), Value(6.8)})})}), get(P14_50546, NM(239), SITE(69820)), Value(0.8)}; invoke(t105818, NM(246), SITE(69821), t105819, uint32_t(3)); }); });
(void)({ const Value t105820 = P14_50546; ({ const Value t105821[] = {listed({listed({Value((-26.0)), Value(6.8)}), listed({Value((-25.0)), Value(7.4)}), listed({Value((-10.0)), Value(7.4)}), listed({Value((-9.0)), Value(6.8)})}), listed({Value(214.0), Value(206.0), Value(184.0)})}; invoke(t105820, NM(245), SITE(69822), t105821, uint32_t(2)); }); });
(void)({ const Value t105822 = P14_50546; ({ const Value t105823[] = {listed({listed({Value((-6.0)), Value(0.1)}), listed({Value((-6.0)), Value(3.6)}), listed({Value((-3.4)), Value(5.6)}), listed({Value(2.4), Value(5.6)}), listed({Value(5.0), Value(3.6)}), listed({Value(5.0), Value(0.1)})}), listed({Value(216.0), Value(210.0), Value(194.0)})}; invoke(t105822, NM(245), SITE(69823), t105823, uint32_t(2)); }); });
Value l_50547 = Value(array());
{ double e_50548 = 0.0;
for (; (e_50548 < 7.0); (e_50548 = (e_50548 + 1.0))) {
{
double u_50549 = ((e_50548 / 6.0) * M_PI);
(void)({ const Value t105825 = l_50547; ({ const Value t105826[] = {listed({listed({Value((-0.5)), Value(1.2)}), listed({Value(((-0.5) + (std::cos(u_50549) * 4.2))), Value((1.2 + (std::sin(u_50549) * 3.6)))})})}; invoke(t105825, NM(2), SITE(69824), t105826, uint32_t(1)); }); });
}
} }
(void)({ const Value t105827 = P14_50546; ({ const Value t105828[] = {l_50547, listed({Value(150.0), Value(62.0), Value(50.0)}), Value(0.8)}; invoke(t105827, NM(246), SITE(69825), t105828, uint32_t(3)); }); });
(void)({ const Value t105829 = P14_50546; ({ const Value t105830[] = {Value(5.6), Value(4.6), Value(4.0), Value(2.6), listed({Value(226.0), Value(220.0), Value(204.0)})}; invoke(t105829, NM(82), SITE(69826), t105830, uint32_t(5)); }); });
(void)({ const Value t105831 = P14_50546; ({ const Value t105832[] = {Value((-1.4)), Value(5.6), Value(1.9), Value(9.0), listed({Value(66.0), Value(68.0), Value(72.0)})}; invoke(t105831, NM(82), SITE(69827), t105832, uint32_t(5)); }); });
(void)({ const Value t105833 = P14_50546; ({ const Value t105834[] = {Value((-1.4)), Value(11.4), Value(1.9), Value(1.2), listed({Value(206.0), Value(188.0), Value(130.0)}), Value(false)}; invoke(t105833, NM(82), SITE(69828), t105834, uint32_t(6)); }); });
(void)({ const Value t105835 = P14_50546; ({ const Value t105836[] = {Value((-0.4)), Value(15.0), Value(0.7), Value(3.4), Value(13.0), Value(0.42), Value(9.0), listed({Value(120.0), Value(118.0), Value(116.0)})}; invoke(t105835, NM(260), SITE(69829), t105836, uint32_t(8)); }); });
{ double e_50550 = 0.0;
for (; (e_50550 < 13.0); (e_50550 = (e_50550 + 1.0))) {
if (((less(({ const Value t105838 = T4_50544; ({ const Value t105839[] = {Value(5.0), Value(e_50550)}; invoke(t105838, NM(126), SITE(69830), t105839, uint32_t(2)); }); }), Value(0.75), 0) && less(get(get(K_50542, NM(120), SITE(69831)), NM(103), SITE(69832)), Value(0.1), 0)) && less(get(get(K_50542, NM(171), SITE(69833)), NM(352), SITE(69834)), Value((-3.0)), 1))) {
(void)({ const Value t105840 = P14_50546; ({ const Value t105841[] = {Value(((-23.0) + (e_50550 * 1.4))), Value(4.6), Value(0.55), Value(1.4), ({ Value t105842 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)}), listed({Value(92.0), Value(122.0), Value(86.0)})}); element(t105842, Jmod(e_50550, 4.0)); }), Value(false)}; invoke(t105840, NM(82), SITE(69835), t105841, uint32_t(6)); }); });
}
} }
(void)({ const Value t105843 = P14_50546; ({ const Value t105844[] = {listed({listed({listed({Value((-31.0)), Value(2.0)}), listed({Value((-31.0)), Value(5.0)})})}), get(P14_50546, NM(239), SITE(69836)), Value(0.8)}; invoke(t105843, NM(246), SITE(69837), t105844, uint32_t(3)); }); });
(void)({ const Value t105845[] = {K_50542, P14_50546, Value((-31.0)), Value(31.0), Value(2.4)}; call(G.mirror_405, undefined, t105845, uint32_t(5)); });
return undefined;
}
// mesa 16466
Value w7492(const Call& c) { Globals& G = *now_; (void)c;     Value sd_50834 = c[0]; Value X_50835 = c[1]; Value z_50836 = c[2]; 
return ({ const Value t106827[] = {({ Value t106830 = ({ const Value t106828[] = {sd_50834, Value((1660.0 + double(i32((num(z_50836) / 700.0)) | i32(0.0)))), Value((num(X_50835) / ((num(z_50836) * 0.5) + 260.0)))}; call(G.noise_227, undefined, t106828, uint32_t(3)); }); add(t106830, Value((0.12 * num(({ const Value t106829[] = {sd_50834, Value(1661.0), Value((num(X_50835) / ((num(z_50836) * 0.06) + 40.0)))}; call(G.noise_227, undefined, t106829, uint32_t(3)); }))))); }), Value(0.0), Value(0.07)}; call(G.ease_225, undefined, t106827, uint32_t(3)); });
}
// quay 16812
Value w7528(const Call& c) { Globals& G = *now_; (void)c;     Value K_51106 = c[0]; Value l_51107 = c[1]; Value T4_51108 = c[2]; 
Value P14_51109 = f126(K_51106, made(SHAPE(33), {get(element(l_51107, 0.0), NM(7), SITE(70746)), get(element(l_51107, 0.0), NM(8), SITE(70747)), get(T4_51108, NM(235), SITE(70748)), ({ const Value t107381[] = {K_51106, get(T4_51108, NM(108), SITE(70749))}; call(G.near22_602, undefined, t107381, uint32_t(2)); }), get(T4_51108, NM(239), SITE(70750)), get(T4_51108, NM(126), SITE(70751))}), undefined);
double a2_51110 = ({ get(element(l_51107, 0.0), NM(7), SITE(70752)); (0.0); }); double w_51111 = ({ double t107385 = ({ Value t107384 = get(({ const Value t107382 = l_51107; ({ const Value t107383[] = {Value((-1.0))}; invoke(t107382, NM(53), SITE(70753), t107383, uint32_t(1)); }); }), NM(7), SITE(70754)); (num(t107384) - num(get(element(l_51107, 0.0), NM(7), SITE(70755)))); }); (t107385 / num(get(T4_51108, NM(235), SITE(70756)))); });
(void)({ a2_51110; undefined; });
(void)({ const Value t107386 = P14_51109; ({ const Value t107387[] = {({ Arr* t107388 = array(3); t107388->push(listed({listed({Value(0.0), Value(1.0)}), listed({Value(w_51111), Value(1.0)})})); t107388->push(listed({listed({Value(0.0), Value(0.55)}), listed({Value(w_51111), Value(0.55)})})); spread(t107388, ({ const Value t107389 = l_51107; ({ const Value t107390[] = {Value(function(w7529, "", 1, {l_51107, T4_51108}, 2))}; invoke(t107389, NM(16), SITE(70757), t107390, uint32_t(1)); }); })); Value{t107388}; }), listed({Value(96.0), Value(104.0), Value(108.0)}), Value(1.0)}; invoke(t107386, NM(246), SITE(70758), t107387, uint32_t(3)); }); });
for (Walk t107391(l_51107); t107391.next();) { Value p_51113 = t107391.now();
if ((Jmod(num(get(p_51113, NM(110), SITE(70759))), 6.0) == 2.0)) {
{
double u_51114 = ({ double t107393 = ({ Value t107392 = get(p_51113, NM(7), SITE(70760)); (num(t107392) - num(get(element(l_51107, 0.0), NM(7), SITE(70761)))); }); (t107393 / num(get(T4_51108, NM(235), SITE(70762)))); });
(void)({ const Value t107394 = P14_51109; ({ const Value t107395[] = {listed({listed({listed({Value(u_51114), Value(0.0)}), listed({Value(u_51114), Value(6.0)})}), listed({listed({Value(u_51114), Value(6.0)}), listed({Value((u_51114 + 1.1)), Value(6.3)})})}), listed({Value(84.0), Value(92.0), Value(96.0)}), Value(1.6)}; invoke(t107394, NM(246), SITE(70763), t107395, uint32_t(3)); }); });
(void)({ const Value t107396 = P14_51109; ({ const Value t107397[] = {Value((u_51114 + 0.8)), Value(6.0), Value(1.0), Value(0.3), listed({Value(120.0), Value(126.0), Value(128.0)})}; invoke(t107396, NM(82), SITE(70764), t107397, uint32_t(5)); }); });
(void)({ const Value t107398 = P14_51109; ({ const Value t107399[] = {Value((u_51114 + 1.3)), Value(5.9), Value(2.6), G.WARM4_394, Value(1.0), Value(0.4)}; invoke(t107398, NM(257), SITE(70765), t107399, uint32_t(6)); }); });
(void)({ const Value t107400 = P14_51109; ({ const Value t107401[] = {Value((u_51114 + 1.3)), Value(5.9), Value(3.0), G.WARM4_394, Value(0.26), Value(0.4)}; invoke(t107400, NM(259), SITE(70766), t107401, uint32_t(6)); }); });
}
}
}
return undefined;
}
// wheelmonument 18354
Value w7647(const Call& c) { Globals& G = *now_; (void)c;     Value K_51660 = c[0]; Value q2_51661 = c[1]; Value T4_51662 = c[2]; 
Value P14_51663 = f126(K_51660, T4_51662, undefined); double R3_51664 = 4.6; Value q1_51665 = listed({Value(176.0), Value(84.0), Value(56.0)});
(void)({ const Value t108645 = T4_51662; ({ const Value t108646[] = {get(T4_51662, NM(7), SITE(71576)), get(T4_51662, NM(8), SITE(71577)), Value(4.0)}; invoke(t108645, NM(315), SITE(71578), t108646, uint32_t(3)); }); });
(void)({ const Value t108647 = P14_51663; ({ const Value t108648[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(0.8), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t108647, NM(82), SITE(71579), t108648, uint32_t(5)); }); });
(void)({ const Value t108649 = P14_51663; ({ const Value t108650[] = {Value(0.0), Value((R3_51664 + 0.7)), Value(R3_51664), null}; invoke(t108649, NM(231), SITE(71580), t108650, uint32_t(4)); }); });
(void)({ const Value t108651 = P14_51663; ({ const Value t108652[] = {Value(0.0), Value((R3_51664 + 0.7)), Value((R3_51664 * 0.86)), null}; invoke(t108651, NM(231), SITE(71581), t108652, uint32_t(4)); }); });
(void)({ const Value t108653 = P14_51663; ({ const Value t108654[] = {Value(0.0), Value((R3_51664 + 0.7)), Value(0.8), q1_51665}; invoke(t108653, NM(231), SITE(71582), t108654, uint32_t(4)); }); });
(void)({ const Value t108655 = P14_51663; ({ const Value t108656[] = {({ const Value t108657 = global(NM(154), SITE(71583)); ({ const Value t108658[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w7648, "", 2, {Value(R3_51664)}, 2))}; invoke(t108657, NM(100), SITE(71584), t108658, uint32_t(2)); }); }), q1_51665, Value(Jmax(1.4, (0.2 * num(get(T4_51662, NM(235), SITE(71585))))))}; invoke(t108655, NM(246), SITE(71586), t108656, uint32_t(3)); }); });
{ double e_51669 = 0.0;
for (; (e_51669 < 10.0); (e_51669 = (e_51669 + 1.0))) {
{
double u_51670 = ((({ double t108660 = e_51669; (t108660 * G.TAU7_392); }) / 10.0) + 0.3);
(void)({ const Value t108661 = P14_51663; ({ const Value t108662[] = {listed({listed({Value((std::cos(u_51670) * R3_51664)), Value(((R3_51664 + 0.7) + (std::sin(u_51670) * R3_51664)))}), listed({Value((std::cos(u_51670) * (R3_51664 + 1.1))), Value(((R3_51664 + 0.7) + (std::sin(u_51670) * (R3_51664 + 1.1))))}), listed({Value((std::cos((u_51670 + 0.22)) * (R3_51664 + 1.0))), Value(((R3_51664 + 0.7) + (std::sin((u_51670 + 0.22)) * (R3_51664 + 1.0))))}), listed({Value((std::cos((u_51670 + 0.24)) * R3_51664)), Value(((R3_51664 + 0.7) + (std::sin((u_51670 + 0.24)) * R3_51664)))})}), q1_51665}; invoke(t108661, NM(245), SITE(71587), t108662, uint32_t(2)); }); });
}
} }
if (truthy(({ const Value t108666 = ({ const Value t108663[] = {K_51660}; call(G.out_642, undefined, t108663, uint32_t(1)); }); !truthy(t108666) ? t108666 : Value(less(({ const Value t108664 = T4_51662; ({ const Value t108665[] = {Value(2.0)}; invoke(t108664, NM(126), SITE(71588), t108665, uint32_t(1)); }); }), Value(0.6), 0)); }))) {
{
(void)({ const Value t108667[] = {K_51660, q2_51661, Value(6.0), made(SHAPE(187), {Value((-1.0)), TX(624)})}; call(G.one2_644, undefined, t108667, uint32_t(4)); });
(void)({ const Value t108668 = K_51660; ({ const Value t108669[] = {Value((num(get(q2_51661, NM(77), SITE(71589))) - 2.4)), get(q2_51661, NM(108), SITE(71590)), ({ const Value t108670[] = {K_51660, add(get(q2_51661, NM(110), SITE(71591)), Value(2.0)), made(SHAPE(551), {TX(959)})}; call(G.kids_403, undefined, t108670, uint32_t(3)); })}; invoke(t108668, NM(125), SITE(71592), t108669, uint32_t(3)); }); });
}
}
return undefined;
}
// step 20871
Value w7750(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_52012 = c[0]; Value s2_52013 = c[1]; Value v_52014 = c[2]; Value here3_52015 = c[3]; const Value t109461 = c[4]; needObject(t109461); Value off3_52016 = get(t109461, NM(854), SITE(72060)); Value special_52017 = get(t109461, NM(1395), SITE(72061)); Value odd3_52018 = get(t109461, NM(2689), SITE(72062)); Value idler_52019 = get(t109461, NM(2690), SITE(72063)); 
const Value t109462 = self; needObject(t109462); Value Q2_52020 = get(t109462, NM(1154), SITE(72064)); Value T4_52021 = get(t109462, NM(830), SITE(72065)); Value t_52022 = get(T4_52021, NM(123), SITE(72066)); double kmh_52023 = (num(v_52014) * 3.6); double me_52024 = (num(get(T4_52021, NM(58), SITE(72067))) / 2.0);
(void)({ const double t109464 = Jmax(0.0, ({ Value t109463 = get(self, NM(2012), SITE(72068)); (num(t109463) - (num(dt_52012) / 13.0)); })); set(self, NM(2012), Value(t109464), SITE(72069)); t109464; });
(void)({ const double t109466 = Jmax(0.0, ({ Value t109465 = get(self, NM(2191), SITE(72070)); (num(t109465) - (num(dt_52012) / 9.0)); })); set(self, NM(2191), Value(t109466), SITE(72071)); t109466; });
{ double i_52029 = (num(lengthOf(get(self, NM(1947), SITE(72072)), SITE(72073))) - 1.0);
for (; (i_52029 >= 0.0); (i_52029 = (i_52029 - 1.0))) {
{
Value q2_52030 = ({ Value t109468 = get(self, NM(1947), SITE(72074)); element(t109468, i_52029); });
if ((({ const Value t109469 = q2_52030; const Value t109471 = get(t109469, NM(122), SITE(72075)); const double t109472 = (num(t109471) - num(dt_52012)); set(t109469, NM(122), Value(t109472), SITE(72076)); t109472; }) <= 0.0)) {
{
(void)({ const Value t109473 = get(self, NM(1947), SITE(72077)); ({ const Value t109474[] = {Value(i_52029), Value(1.0)}; invoke(t109473, NM(318), SITE(72078), t109474, uint32_t(2)); }); });
if (truthy(({ const Value t109475 = get(T4_52021, NM(183), SITE(72079)); ({ const Value t109476[] = {get(q2_52030, NM(112), SITE(72080))}; invoke(t109475, NM(277), SITE(72081), t109476, uint32_t(1)); }); }))) {
(void)({ const Value t109477 = q2_52030; ({ const Value t109478[] = {get(q2_52030, NM(112), SITE(72082))}; invoke(t109477, NM(922), SITE(72083), t109478, uint32_t(1)); }); });
}
}
}
}
} }
(void)({ const Value t109480 = self; Value t109479 = get(t109480, NM(2687), SITE(72084)); if (t109479.none()) { t109479 = Value(({ Value t109484 = ({ const Value t109481 = self; invoke(t109481, NM(1269), SITE(72086), nullptr, uint32_t(0)); }); (num(t109484) * num(({ const Value t109482 = self; ({ const Value t109483[] = {get(Q2_52020, NM(899), SITE(72087))}; invoke(t109482, NM(856), SITE(72088), t109483, uint32_t(1)); }); }))); })); set(t109480, NM(2687), t109479, SITE(72085)); } t109479; });
(void)({ const Value t109486 = self; Value t109485 = get(t109486, NM(2686), SITE(72089)); if (t109485.none()) { t109485 = Value(({ Value t109490 = ({ const Value t109487 = self; invoke(t109487, NM(1269), SITE(72091), nullptr, uint32_t(0)); }); (num(t109490) * num(({ const Value t109488 = self; ({ const Value t109489[] = {get(Q2_52020, NM(1745), SITE(72092))}; invoke(t109488, NM(856), SITE(72093), t109489, uint32_t(1)); }); }))); })); set(t109486, NM(2686), t109485, SITE(72090)); } t109485; });
(void)({ const Value t109492 = self; Value t109491 = get(t109492, NM(2685), SITE(72094)); if (t109491.none()) { t109491 = Value(0.0); set(t109492, NM(2685), t109491, SITE(72095)); } t109491; });
(void)({ const Value t109493 = self; const Value t109495 = get(t109493, NM(2685), SITE(72096)); const double t109496 = (num(t109495) - num(dt_52012)); set(t109493, NM(2685), Value(t109496), SITE(72097)); t109496; });
bool fast_52025 = ((less(Value(kmh_52023), get(get(Q2_52020, NM(899), SITE(72098)), NM(2691), SITE(72099)), 1) && !truthy(off3_52016)) && !equal(get(here3_52015, NM(468), SITE(72100)), Value(0.0)));
if (fast_52025) {
(void)({ const Value t109497 = self; const Value t109499 = get(t109497, NM(2687), SITE(72101)); const double t109500 = (num(t109499) - num(dt_52012)); set(t109497, NM(2687), Value(t109500), SITE(72102)); t109500; });
}
Value known4_52026 = ({ const Value t109503 = ({ const Value t109502 = ({ const Value t109501 = special_52017; !truthy(t109501) ? t109501 : Value((kmh_52023 > 25.0)); }); !truthy(t109502) ? t109502 : Value((kmh_52023 < 190.0)); }); !truthy(t109503) ? t109503 : Value(!truthy(off3_52016)); });
if (truthy(known4_52026)) {
(void)({ const Value t109504 = self; const Value t109506 = get(t109504, NM(2686), SITE(72103)); const double t109507 = (num(t109506) - num(dt_52012)); set(t109504, NM(2686), Value(t109507), SITE(72104)); t109507; });
}
Value tear_52027 = ({ const Value t109510 = ({ const Value t109509 = ({ const Value t109508 = get(here3_52015, NM(99), SITE(72105)); !truthy(t109508) ? t109508 : Value(!truthy(off3_52016)); }); !truthy(t109509) ? t109509 : Value(less(get(here3_52015, NM(468), SITE(72106)), Value(0.0), 1)); }); !truthy(t109510) ? t109510 : Value((kmh_52023 > Jmax(75.0, (1.5 * num(get(here3_52015, NM(468), SITE(72107))))))); });
(void)({ const Value t109512 = self; Value t109511 = get(t109512, NM(2692), SITE(72108)); if (t109511.none()) { t109511 = Value((2.0 + (3.0 * num(({ const Value t109513 = self; invoke(t109513, NM(1269), SITE(72110), nullptr, uint32_t(0)); }))))); set(t109512, NM(2692), t109511, SITE(72109)); } t109511; });
if (truthy(tear_52027)) {
(void)({ const Value t109514 = self; const Value t109516 = get(t109514, NM(2692), SITE(72111)); const double t109517 = (num(t109516) - num(dt_52012)); set(t109514, NM(2692), Value(t109517), SITE(72112)); t109517; });
}
Value way3_52028 = ({ const Value t109519 = self; Value t109518 = get(t109519, NM(80), SITE(72113)); if (t109518.none()) { t109518 = ({ const Value t109520[] = {get(get(Q2_52020, NM(899), SITE(72115)), NM(2688), SITE(72116)), ({ const Value t109521 = self; invoke(t109521, NM(1269), SITE(72117), nullptr, uint32_t(0)); })}; call(G.pickWay_754, undefined, t109520, uint32_t(2)); }); set(t109519, NM(80), t109518, SITE(72114)); } t109518; });
for (Walk t109522(get(T4_52021, NM(183), SITE(72118))); t109522.next();) { Value o_52031 = t109522.now();
{
if (truthy(({ const Value t109523 = get(o_52031, NM(523), SITE(72119)); truthy(t109523) ? t109523 : get(o_52031, NM(578), SITE(72120)); }))) {
continue;
}
double d_52032 = (num(get(o_52031, NM(77), SITE(72121))) - num(s2_52013)); double rel_52033 = (({ Value t109524 = get(o_52031, NM(167), SITE(72122)); (num(t109524) * num(get(o_52031, NM(114), SITE(72123)))); }) - num(v_52014)); double ttc_52034 = (((rel_52033 * d_52032) < 0.0) ? ((-d_52032) / rel_52033) : 99.0); Value was_52035 = ({ const Value t109525 = get(o_52031, NM(2693), SITE(72124)); !t109525.none() ? t109525 : Value(99.0); });
(void)({ const double t109526 = ttc_52034; set(o_52031, NM(2693), Value(t109526), SITE(72125)); t109526; });
if (truthy(({ const Value t109530 = ({ const Value t109527 = get(T4_52021, NM(2694), SITE(72126)); !truthy(t109527) ? t109527 : Value(less(v_52014, Value(3.0), 1)); }); !truthy(t109530) ? t109530 : Value(!truthy(({ const Value t109528 = G.SILENT_745; ({ const Value t109529[] = {get(o_52031, NM(135), SITE(72127))}; invoke(t109528, NM(57), SITE(72128), t109529, uint32_t(1)); }); }))); }))) {
{
bool first3_52037 = ((({ Value t109531 = get(o_52031, NM(2193), SITE(72129)); equal(t109531, ({ 0.0; undefined; })); }) && (ttc_52034 < 1.7)) && (less(get(o_52031, NM(114), SITE(72130)), Value(0.0), 0) ? (d_52032 > 0.0) : (d_52032 < 0.0)));
if ((first3_52037 || (((less(get(o_52031, NM(114), SITE(72131)), Value(0.0), 1) && (d_52032 < (-4.0))) && (d_52032 > ((-30.0) - (num(v_52014) * 0.5)))) && (({ const double t109534 = (num(({ const Value t109533 = get(o_52031, NM(2193), SITE(72132)); !t109533.none() ? t109533 : Value((0.4 + (2.0 * num(({ const Value t109532 = self; invoke(t109532, NM(1269), SITE(72133), nullptr, uint32_t(0)); }))))); })) - num(dt_52012)); set(o_52031, NM(2193), Value(t109534), SITE(72134)); t109534; }) < 0.0)))) {
{
(void)({ const double t109536 = (9.0 + (22.0 * num(({ const Value t109535 = self; invoke(t109535, NM(1269), SITE(72135), nullptr, uint32_t(0)); })))); set(o_52031, NM(2193), Value(t109536), SITE(72136)); t109536; });
(void)({ const Value t109537 = self; ({ const Value t109538[] = {o_52031, Value(true)}; invoke(t109537, NM(876), SITE(72137), t109538, uint32_t(2)); }); });
}
}
}
}
if (truthy(({ const Value t109539 = off3_52016; truthy(t109539) ? t109539 : Value(less(t_52022, get(self, NM(2103), SITE(72138)), 0)); }))) {
continue;
}

if (truthy(({ const Value t109543 = ({ const Value t109541 = ({ const Value t109540 = tear_52027; !truthy(t109540) ? t109540 : Value(less(get(self, NM(2692), SITE(72139)), Value(0.0), 0)); }); !truthy(t109541) ? t109541 : Value(f7751(element(G.LEAD3_755, way3_52028), was_52035, ttc_52034)); }); !truthy(t109543) ? t109543 : Value((less(get(o_52031, NM(114), SITE(72140)), Value(0.0), 0) || less(({ const Value t109542 = self; invoke(t109542, NM(1269), SITE(72141), nullptr, uint32_t(0)); }), Value(0.5), 0))); }))) {
{
if (truthy(({ const Value t109544 = self; ({ const Value t109545[] = {o_52031, ({ const Value t109546 = self; ({ const Value t109547[] = {way3_52028}; invoke(t109546, NM(1324), SITE(72142), t109547, uint32_t(1)); }); }), TX(52)}; invoke(t109544, NM(2684), SITE(72143), t109545, uint32_t(3)); }); }))) {
{
(void)({ const double t109551 = ({ double t109550 = (4.0 + (9.0 * num(({ const Value t109548 = self; invoke(t109548, NM(1269), SITE(72144), nullptr, uint32_t(0)); })))); (t109550 * num(({ const Value t109549[] = {Value((90.0 / kmh_52023)), Value(0.5), Value(1.2)}; call(G.clamp4_222, undefined, t109549, uint32_t(3)); }))); }); set(self, NM(2692), Value(t109551), SITE(72145)); t109551; });
(void)({ const Value t109552 = null; set(self, NM(80), t109552, SITE(72146)); t109552; });
(void)({ const Value t109553 = add(t_52022, Value(2.5)); set(self, NM(2103), t109553, SITE(72147)); t109553; });
return undefined;
}
}
}
}
if (((((fast_52025 && less(get(self, NM(2687), SITE(72148)), Value(0.0), 0)) && f7751(element(G.LEAD3_755, way3_52028), was_52035, ttc_52034)) && less(get(o_52031, NM(114), SITE(72149)), Value(0.0), 0)) && !truthy(get(here3_52015, NM(99), SITE(72150))))) {
{
if (truthy(({ const Value t109554 = self; ({ const Value t109555[] = {o_52031, way3_52028, TX(5079)}; invoke(t109554, NM(2684), SITE(72151), t109555, uint32_t(3)); }); }))) {
{
(void)({ const Value t109558 = ({ const Value t109556 = self; ({ const Value t109557[] = {get(Q2_52020, NM(899), SITE(72152))}; invoke(t109556, NM(856), SITE(72153), t109557, uint32_t(1)); }); }); set(self, NM(2687), t109558, SITE(72154)); t109558; });
(void)({ const Value t109559 = null; set(self, NM(80), t109559, SITE(72155)); t109559; });
(void)({ const Value t109560 = add(t_52022, Value(20.0)); set(self, NM(2103), t109560, SITE(72156)); t109560; });
return undefined;
}
}
}
}
if (truthy(({ const Value t109565 = ({ const Value t109563 = ({ const Value t109562 = ({ const Value t109561 = known4_52026; !truthy(t109561) ? t109561 : Value(less(get(o_52031, NM(114), SITE(72157)), Value(0.0), 0)); }); !truthy(t109562) ? t109562 : Value(less(get(self, NM(2686), SITE(72158)), Value(0.0), 0)); }); !truthy(t109563) ? t109563 : Value(f7751(Value(0.7), was_52035, ttc_52034)); }); !truthy(t109565) ? t109565 : Value(less(({ const Value t109564 = self; invoke(t109564, NM(1269), SITE(72159), nullptr, uint32_t(0)); }), Value(0.4), 0)); }))) {
{
if (truthy(({ const Value t109566 = self; ({ const Value t109567[] = {o_52031, Value((less(({ const Value t109568 = self; invoke(t109568, NM(1269), SITE(72160), nullptr, uint32_t(0)); }), Value(0.6), 0) ? G.DOUBLE_752 : G.TAP_749)), TX(6654)}; invoke(t109566, NM(2684), SITE(72161), t109567, uint32_t(3)); }); }))) {
{
if (less(({ const Value t109569 = self; invoke(t109569, NM(1269), SITE(72162), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const double t109570 = 0.8; set(o_52031, NM(204), Value(t109570), SITE(72163)); t109570; });
}
(void)({ const Value t109573 = ({ const Value t109571 = self; ({ const Value t109572[] = {get(Q2_52020, NM(1745), SITE(72164))}; invoke(t109571, NM(856), SITE(72165), t109572, uint32_t(1)); }); }); set(self, NM(2686), t109573, SITE(72166)); t109573; });
(void)({ const Value t109574 = add(t_52022, Value(20.0)); set(self, NM(2103), t109574, SITE(72167)); t109574; });
return undefined;
}
}
}
}
}
}
return undefined;
}
// W0 21334
double f7787(Value moto2_52157, Box* free4_52159, Value T4_52147, Value here3_52145, double wild3_52160, double lim9_52156, Box* over21_52158, double cap4_52153) { 
return ({ Value t109904 = (truthy(moto2_52157) ? free4_52159->v : Value((num(({ const Value t109902 = T4_52147; ({ const Value t109903[] = {here3_52145}; invoke(t109902, NM(480), SITE(72524), t109903, uint32_t(1)); }); })) * wild3_52160))); Jmin(Jmin(num(t109904), (truthy(lim9_52156) ? (lim9_52156 * num(over21_52158->v)) : 1000000000.0)), cap4_52153); });
}
// ahead 21744
Value w7832(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_52377 = c[0]; Value s2_52378 = c[1]; Value v_52379 = c[2]; Value st4_52380 = c[3]; Value open11_52381 = c[4]; Value time_52382 = c[5]; 
Value T4_52383 = get(self, NM(830), SITE(73204)); Value l_52384 = get(T4_52383, NM(183), SITE(73205));
Value hit2_52385 = null; double gap3_52386 = 0.0; double half5_52387 = 0.0;
for (Walk t110522(l_52384); t110522.next();) { Value o_52391 = t110522.now();
if ((((less(get(o_52391, NM(114), SITE(73206)), Value(0.0), 1) && !truthy(get(o_52391, NM(523), SITE(73207)))) && less(get(o_52391, NM(53), SITE(73208)), Value(0.7), 0)) && less(v_52379, add(get(o_52391, NM(167), SITE(73209)), Value(0.6)), 1))) {
{
double h4_52392 = (num(({ Value t110523 = get(o_52391, NM(58), SITE(73210)); add(t110523, get(T4_52383, NM(58), SITE(73211))); })) / 2.0); double g_52393 = ((num(get(o_52391, NM(77), SITE(73212))) - num(s2_52378)) - h4_52392);
if ((((g_52393 > ((-2.0) * h4_52392)) && (g_52393 < Jmax(16.0, ((num(v_52379) - num(get(o_52391, NM(167), SITE(73213)))) * 4.0)))) && (!truthy(hit2_52385) || (g_52393 < gap3_52386)))) {
{
(void)(hit2_52385 = o_52391);
(void)(gap3_52386 = g_52393);
(void)(half5_52387 = h4_52392);
}
}
}
}
}
if (truthy(get(self, NM(1146), SITE(73214)))) {
{
Value c2_52394 = get(self, NM(1146), SITE(73215)); Value o_52395 = get(c2_52394, NM(112), SITE(73216));
if (truthy(({ const bool t110530 = ((!truthy(({ const Value t110524 = l_52384; ({ const Value t110525[] = {o_52395}; invoke(t110524, NM(277), SITE(73217), t110525, uint32_t(1)); }); })) || ({ Value t110526 = get(o_52395, NM(77), SITE(73218)); less(t110526, Value((num(s2_52378) - 25.0)), 0); })) || less(time_52382, add(get(c2_52394, NM(1138), SITE(73219)), Value(3.0)), 1)); t110530 ? Value(t110530) : ({ const Value t110529 = get(c2_52394, NM(858), SITE(73220)); !truthy(t110529) ? t110529 : Value(!truthy(({ const Value t110527 = l_52384; ({ const Value t110528[] = {get(c2_52394, NM(858), SITE(73221))}; invoke(t110527, NM(277), SITE(73222), t110528, uint32_t(1)); }); }))); }); }))) {
{
(void)({ const Value t110531 = null; set(self, NM(1146), t110531, SITE(73223)); t110531; });
(void)({ const Value t110532 = ({ 0.0; undefined; }); set(o_52395, NM(2737), t110532, SITE(73224)); t110532; });
if (truthy(get(c2_52394, NM(2470), SITE(73225)))) {
(void)({ const double t110533 = 0.0; set(get(c2_52394, NM(2470), SITE(73226)), NM(2738), Value(t110533), SITE(73227)); t110533; });
}
}
} else {
{
double r_52396 = (num(get(c2_52394, NM(1138), SITE(73228))) - num(time_52382)); double d_52397 = ({ double t110535 = (num(get(o_52395, NM(77), SITE(73229))) - num(s2_52378)); (t110535 - (num(({ Value t110534 = get(o_52395, NM(58), SITE(73230)); add(t110534, get(T4_52383, NM(58), SITE(73231))); })) / 2.0)); });
if ((r_52396 > 0.8)) {
{
(void)({ const Value t110538 = ({ const Value t110536[] = {Value(((d_52397 / r_52396) - num(v_52379))), Value((num(get(c2_52394, NM(167), SITE(73232))) * 0.72)), Value(({ Value t110537 = get(c2_52394, NM(13), SITE(73233)); Jmin(num(t110537), (num(get(c2_52394, NM(167), SITE(73234))) * 1.25)); }))}; call(G.clamp4_222, undefined, t110536, uint32_t(3)); }); set(o_52395, NM(2737), t110538, SITE(73235)); t110538; });
if (truthy(get(c2_52394, NM(2470), SITE(73236)))) {
(void)({ Value t110541 = get(c2_52394, NM(2470), SITE(73239)); ({ const Value t110540 = ({ Value t110539 = get(o_52395, NM(2737), SITE(73237)); add(t110539, get(c2_52394, NM(2739), SITE(73238))); }); set(t110541, NM(2737), t110540, SITE(73240)); t110540; }); });
}
}
}
}
}
if (truthy(get(self, NM(1146), SITE(73241)))) {
return undefined;
}
}
}
double rel_52388 = (truthy(hit2_52385) ? (num(v_52379) - num(get(hit2_52385, NM(167), SITE(73242)))) : 0.0); Value tail3_52389 = (truthy(hit2_52385) ? ({ const Value t110542 = self; ({ const Value t110543[] = {Value(gap3_52386), Value(half5_52387), Value(rel_52388)}; invoke(t110542, NM(534), SITE(73243), t110543, uint32_t(3)); }); }) : Value(0.0)); Value busy3_52390 = ({ const Value t110544 = hit2_52385; !truthy(t110544) ? t110544 : Value(((gap3_52386 < (rel_52388 * 3.6)) || less(get(T4_52383, NM(924), SITE(73244)), Value(0.1), 1))); });
if (truthy(busy3_52390)) {
{
Value due2_52398 = ({ const Value t110550 = ({ const Value t110549 = ({ const Value t110548 = ({ const Value t110547 = ({ const Value t110546 = ({ const Value t110545 = open11_52381; !truthy(t110545) ? t110545 : Value(less(get(self, NM(494), SITE(73245)), Value(0.0), 0)); }); !truthy(t110546) ? t110546 : Value(equal(get(T4_52383, NM(1463), SITE(73246)), Value(1.0))); }); !truthy(t110547) ? t110547 : Value(less(get(T4_52383, NM(924), SITE(73247)), Value(0.6), 0)); }); !truthy(t110548) ? t110548 : Value((rel_52388 > 2.5)); }); !truthy(t110549) ? t110549 : Value(less(tail3_52389, Value(9.0), 0)); }); !truthy(t110550) ? t110550 : Value(less(tail3_52389, Value(1.0), 1)); });
if (truthy(due2_52398)) {
{
Value p_52399 = ({ const Value t110551 = get(T4_52383, NM(80), SITE(73248)); ({ const Value t110552[] = {add(s2_52378, Value(60.0))}; invoke(t110551, NM(53), SITE(73249), t110552, uint32_t(1)); }); }); bool three_52400 = less(({ const Value t110553 = self; invoke(t110553, NM(1269), SITE(73250), nullptr, uint32_t(0)); }), Value(0.4), 0);
if (truthy(({ const Value t110554 = self; ({ const Value t110555[] = {s2_52378, v_52379, st4_52380, hit2_52385, tail3_52389, Value(three_52400)}; invoke(t110554, NM(1493), SITE(73251), t110555, uint32_t(6)); }); }))) {
return undefined;
}
(void)({ p_52399; undefined; });
}
}
{ double i_52401 = (num(lengthOf(l_52384, SITE(73252))) - 1.0);
for (; (i_52401 >= 0.0); (i_52401 = (i_52401 - 1.0))) {
{
Value o_52402 = element(l_52384, i_52401); double d_52403 = (num(get(o_52402, NM(77), SITE(73253))) - num(s2_52378));
if ((((((less(get(o_52402, NM(114), SITE(73254)), Value(0.0), 0) && !truthy(get(o_52402, NM(523), SITE(73255)))) && !truthy(get(o_52402, NM(147), SITE(73256)))) && !truthy(get(o_52402, NM(578), SITE(73257)))) && (d_52403 > ({ double t110557 = G.FAR_777; (t110557 + (num(v_52379) * 0.3)); }))) && ({ double t110558 = (d_52403 / num(add(v_52379, get(o_52402, NM(167), SITE(73258))))); less(Value(t110558), add(tail3_52389, Value(1.6)), 0); }))) {
(void)({ const Value t110559 = l_52384; ({ const Value t110560[] = {Value(i_52401), Value(1.0)}; invoke(t110559, NM(318), SITE(73259), t110560, uint32_t(2)); }); });
}
}
} }
}
} else {
if (truthy(({ const Value t110566 = ({ const Value t110563 = ({ const Value t110562 = ({ const Value t110561 = open11_52381; !truthy(t110561) ? t110561 : Value(less(get(self, NM(1431), SITE(73260)), Value(0.0), 0)); }); !truthy(t110562) ? t110562 : Value(less(get(T4_52383, NM(924), SITE(73261)), Value(0.1), 0)); }); !truthy(t110563) ? t110563 : Value(less(get(T4_52383, NM(924), SITE(73262)), Value((-0.1)), 1)); }); !truthy(t110566) ? t110566 : Value(!truthy(({ const Value t110564 = l_52384; ({ const Value t110565[] = {Value(function(w7833, "", 1, {s2_52378, v_52379}, 2))}; invoke(t110564, NM(55), SITE(73263), t110565, uint32_t(1)); }); }))); }))) {
(void)({ const Value t110567 = self; ({ const Value t110568[] = {s2_52378, v_52379, st4_52380}; invoke(t110567, NM(2740), SITE(73264), t110568, uint32_t(3)); }); });
}
}
return undefined;
}
// function 22532
Value w7908(const Call& c) { (void)c;   const Value z0_52811 = c.fn->held_()[0]; const Value to_52814 = c.fn->held_()[1]; const Value h4_52810 = c.fn->held_()[2];  Value e_52817 = c[0]; 
return Value((({ Value t111494 = get(e_52817, NM(96), SITE(74181)); less(t111494, Value((Jmin(num(z0_52811), num(to_52814)) - num(h4_52810))), 1); }) && ({ Value t111495 = get(e_52817, NM(95), SITE(74182)); less(t111495, add(Value(Jmax(num(z0_52811), num(to_52814))), h4_52810), 0); })));
}
// flee 22920
Value w7948(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53013 = c[0]; Value r_53014 = c[1]; Value t_53015 = c[2]; Value why_53016 = c[3]; Value how_53017 = c[4]; 
Value T4_53018 = get(self, NM(830), SITE(74700)); Value S37_53019 = get(self, NM(601), SITE(74701)); bool first3_53020 = ({ Value t112001 = get(o_53013, NM(2731), SITE(74702)); equal(t112001, ({ 0.0; undefined; })); });
if (truthy(get(r_53014, NM(317), SITE(74703)))) {
{
Value q2_53022 = get(r_53014, NM(317), SITE(74704)); Value was_53023 = get(q2_53022, NM(2731), SITE(74705));
(void)({ const Value t112002 = ({ 0.0; undefined; }); set(q2_53022, NM(1994), t112002, SITE(74706)); t112002; });
(void)({ const double t112003 = 0.0; set(q2_53022, NM(2729), Value(t112003), SITE(74707)); t112003; });
(void)({ const Value t112006 = ({ const Value t112004 = S37_53019; ({ const Value t112005[] = {q2_53022, get(r_53014, NM(504), SITE(74708))}; invoke(t112004, NM(1994), SITE(74709), t112005, uint32_t(2)); }); }); set(q2_53022, NM(2731), t112006, SITE(74710)); t112006; });
(void)({ const Value t112007 = get(T4_53018, NM(833), SITE(74711)); ({ const Value t112008[] = {q2_53022, get(q2_53022, NM(2731), SITE(74712)), Value(1.1), Value(true)}; invoke(t112007, NM(1994), SITE(74713), t112008, uint32_t(4)); }); });
if (truthy(({ const bool t112009 = equal(was_53023, ({ 0.0; undefined; })); t112009 ? Value(t112009) : get(r_53014, NM(80), SITE(74714)); }))) {
{
({ const Value t112010 = get(self, NM(2278), SITE(74715)); const Value t112011 = (truthy(get(r_53014, NM(80), SITE(74716))) ? TX(6676) : TX(6677)); const Value t112012 = element(t112010, t112011); const double t112013 = (num(t112012) + 1.0); put(t112010, t112011, Value(t112013)); t112013; });
(void)({ const Value t112014 = self; ({ const Value t112015[] = {q2_53022, Value(G.LONG_751), TX(6675), Value(0.15)}; invoke(t112014, NM(2112), SITE(74717), t112015, uint32_t(4)); }); });
}
}
if (truthy(get(r_53014, NM(80), SITE(74718)))) {
(void)({ const Value t112016 = get(get(r_53014, NM(80), SITE(74719)), NM(854), SITE(74720)); set(q2_53022, NM(2773), t112016, SITE(74721)); t112016; });
}
(void)({ const Value t112017 = add(get(T4_53018, NM(123), SITE(74722)), Value(1.2)); set(q2_53022, NM(2774), t112017, SITE(74723)); t112017; });
(void)({ Value t112019; t112019 = ({ const Value t112020 = self; const Value t112021 = get(t112020, NM(1913), SITE(74724)); if (t112021.none()) goto L112018; ({ const Value t112022[] = {made(SHAPE(1348), {q2_53022, (truthy(get(r_53014, NM(80), SITE(74725))) ? Value(9.0) : t_53015), ({ const Value t112023 = get(r_53014, NM(80), SITE(74726)); truthy(t112023) ? t112023 : made(SHAPE(1349), {get(r_53014, NM(504), SITE(74727)), Value(false)}); }), (truthy(get(r_53014, NM(80), SITE(74728))) ? TX(6676) : TX(6677))})}; call(t112021, t112020, t112022, uint32_t(1)); }); }); L112018: t112019; });
}
}
Value l_53021 = ({ const Value t112024 = S37_53019; ({ const Value t112025[] = {o_53013, get(r_53014, NM(108), SITE(74729))}; invoke(t112024, NM(1994), SITE(74730), t112025, uint32_t(2)); }); });
(void)({ const Value t112026 = ({ 0.0; undefined; }); set(o_53013, NM(1994), t112026, SITE(74731)); t112026; });
(void)({ const double t112027 = 0.0; set(o_53013, NM(2729), Value(t112027), SITE(74732)); t112027; });
(void)({ const Value t112028 = l_53021; set(o_53013, NM(2731), t112028, SITE(74733)); t112028; });
(void)({ const Value t112029 = get(r_53014, NM(854), SITE(74734)); set(o_53013, NM(2773), t112029, SITE(74735)); t112029; });
(void)({ const Value t112030 = (truthy(get(r_53014, NM(1271), SITE(74737))) ? get(r_53014, NM(108), SITE(74736)) : ({ 0.0; undefined; })); set(o_53013, NM(2769), t112030, SITE(74738)); t112030; });
(void)({ const Value t112031 = get(T4_53018, NM(833), SITE(74739)); ({ const Value t112032[] = {o_53013, l_53021, Value(Jmax(0.7, Jmin(3.0, num(add(t_53015, Value(0.5)))))), Value(true)}; invoke(t112031, NM(1994), SITE(74740), t112032, uint32_t(4)); }); });
if ((((!truthy(get(r_53014, NM(854), SITE(74741))) && (std::fabs((num(l_53021) - Jround(num(l_53021)))) < 0.2)) && less(l_53021, Value((-0.2)), 1)) && less(l_53021, Value((num(({ const Value t112033[] = {get(o_53013, NM(554), SITE(74742)), get(o_53013, NM(114), SITE(74743))}; call(G.lanesOf_241, undefined, t112033, uint32_t(2)); })) - 0.5)), 0))) {
{
(void)({ const double t112034 = Jround(num(l_53021)); set(o_53013, NM(519), Value(t112034), SITE(74744)); t112034; });
(void)({ const double t112035 = 0.0; set(o_53013, NM(2303), Value(t112035), SITE(74745)); t112035; });
}
}
(void)({ Value t112037; t112037 = ({ const Value t112038 = self; const Value t112039 = get(t112038, NM(1913), SITE(74746)); if (t112039.none()) goto L112036; ({ const Value t112040[] = {made(SHAPE(1348), {o_53013, t_53015, r_53014, why_53016})}; call(t112039, t112038, t112040, uint32_t(1)); }); }); L112036: t112037; });
if (!first3_53020) {
return undefined;
}
({ const Value t112041 = get(self, NM(2278), SITE(74747)); const Value t112042 = why_53016; const Value t112043 = element(t112041, t112042); const double t112044 = (num(t112043) + 1.0); put(t112041, t112042, Value(t112044)); t112044; });
(void)({ const double t112045 = 1.0; set(self, NM(2217), Value(t112045), SITE(74748)); t112045; });
(void)({ const Value t112046 = why_53016; set(self, NM(1271), t112046, SITE(74749)); t112046; });
if (!equal(how_53017, ({ 0.0; undefined; }))) {
(void)({ const Value t112047 = self; ({ const Value t112048[] = {o_53013, how_53017, TX(6675)}; invoke(t112047, NM(2112), SITE(74750), t112048, uint32_t(3)); }); });
}
return undefined;
}
// jump 23016
Value w7956(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53070 = c[0]; Value v_53071 = c[1]; Value N8_53072 = c[2]; Value t_53073 = c[3]; Value me_53074 = c[4]; Value rel_53075 = c[5]; 
Value T4_53076 = get(self, NM(830), SITE(74870));
if (({ Value t112159 = get(o_53070, NM(2774), SITE(74871)); less(t112159, get(T4_53076, NM(123), SITE(74872)), 1); })) {
return undefined;
}
Value soon2_53077 = ({ const Value t112160 = self; invoke(t112160, NM(2606), SITE(74873), nullptr, uint32_t(0)); }); Value nerve_53078 = ({ Value t112164 = ({ Value t112163 = ({ const Value t112161 = self; ({ const Value t112162[] = {o_53070}; invoke(t112161, NM(2772), SITE(74874), t112162, uint32_t(1)); }); }); add(t112163, Value((less(get(o_53070, NM(58), SITE(74875)), Value(7.0), 1) ? G.SOONER_811 : 0.0))); }); add(t112164, Value((1.9 * num(soon2_53077)))); }); double g_53079 = Jmax(0.0, ({ double t112167 = ({ Value t112165 = get(o_53070, NM(77), SITE(74876)); (num(t112165) - num(get(T4_53076, NM(77), SITE(74877)))); }); (t112167 - (num(({ Value t112166 = get(o_53070, NM(58), SITE(74878)); add(t112166, get(T4_53076, NM(58), SITE(74879))); })) / 2.0)); })); double W8_53080 = Jmin(9.0, num(add(add(t_53073, Value((num(add(({ Value t112168 = get(o_53070, NM(58), SITE(74880)); add(t112168, get(T4_53076, NM(58), SITE(74881))); }), Value(6.0))) / Jmax(2.0, num(rel_53075))))), Value(1.0)))); double lazy_53081 = ((equal(N8_53072, Value(1.0)) && !truthy(({ const Value t112169 = self; ({ const Value t112170[] = {({ Value t112171 = get(T4_53076, NM(77), SITE(74882)); add(t112171, Value((num(v_53071) * 1.5))); })}; invoke(t112169, NM(857), SITE(74883), t112170, uint32_t(1)); }); }))) ? 0.6 : 0.0);
if (((less(rel_53075, Value(5.0), 0) && less(t_53073, add(Value(0.8), nerve_53078), 0)) && ({ Value t112172 = get(o_53070, NM(760), SITE(74884)); equal(t112172, ({ 0.0; undefined; })); }))) {
(void)({ const bool t112174 = less(({ const Value t112173 = T4_53076; invoke(t112173, NM(1269), SITE(74885), nullptr, uint32_t(0)); }), Value(0.45), 0); set(o_53070, NM(760), Value(t112174), SITE(74886)); t112174; });
}
if (truthy(({ const Value t112181 = ({ const Value t112176 = ({ const bool t112175 = less(rel_53075, Value(5.0), 0); !t112175 ? Value(t112175) : get(o_53070, NM(760), SITE(74887)); }); !truthy(t112176) ? t112176 : Value(less(t_53073, add(Value(0.8), nerve_53078), 0)); }); !truthy(t112181) ? t112181 : Value(less(get(({ const Value t112177 = T4_53076; ({ const Value t112178[] = {o_53070, get(o_53070, NM(53), SITE(74888)), ({ const Value t112180 = self; Value t112179 = get(t112180, NM(126), SITE(74889)); if (!truthy(t112179)) { t112179 = Value(object()); set(t112180, NM(126), t112179, SITE(74890)); } t112179; })}; invoke(t112177, NM(91), SITE(74891), t112178, uint32_t(3)); }); }), NM(359), SITE(74892)), Value(26.0), 1)); }))) {
{
(void)({ const Value t112182 = add(get(T4_53076, NM(123), SITE(74893)), Value(2.4)); set(o_53070, NM(2774), t112182, SITE(74894)); t112182; });
(void)({ const double t112183 = 2.4; set(o_53070, NM(2764), Value(t112183), SITE(74895)); t112183; });
({ const Value t112184 = get(self, NM(2278), SITE(74896)); const Value t112186 = get(t112184, NM(2764), SITE(74897)); const double t112187 = (num(t112186) + 1.0); set(t112184, NM(2764), Value(t112187), SITE(74898)); t112187; });
(void)({ const Value t112188 = self; ({ const Value t112189[] = {o_53070, Value(G.DOUBLE_752), TX(6675)}; invoke(t112188, NM(2112), SITE(74899), t112189, uint32_t(3)); }); });
return undefined;
}
}
if (((((((less(soon2_53077, Value(0.0), 1) && less(rel_53075, Value(7.0), 0)) && less(t_53073, add(Value(2.6), nerve_53078), 0)) && less(({ const Value t112190 = get(o_53070, NM(2778), SITE(74900)); truthy(t112190) ? t112190 : Value(0.0); }), Value(2.0), 0)) && !equal(get(o_53070, NM(135), SITE(74901)), TX(1969))) && !truthy(get(o_53070, NM(593), SITE(74902)))) && ({ Value t112195 = get(({ const Value t112191 = T4_53076; ({ const Value t112192[] = {o_53070, get(o_53070, NM(53), SITE(74903)), ({ const Value t112194 = self; Value t112193 = get(t112194, NM(126), SITE(74904)); if (!truthy(t112193)) { t112193 = Value(object()); set(t112194, NM(126), t112193, SITE(74905)); } t112193; })}; invoke(t112191, NM(91), SITE(74906), t112192, uint32_t(3)); }); }), NM(359), SITE(74907)); less(t112195, add(Value(22.0), get(o_53070, NM(167), SITE(74908))), 1); }))) {
{
(void)({ const Value t112196 = add(get(T4_53076, NM(123), SITE(74909)), Value(3.0)); set(o_53070, NM(2774), t112196, SITE(74910)); t112196; });
(void)({ const double t112197 = 2.6; set(o_53070, NM(2764), Value(t112197), SITE(74911)); t112197; });
(void)({ const bool t112198 = true; set(o_53070, NM(2779), Value(t112198), SITE(74912)); t112198; });
(void)({ const Value t112200 = add(({ const Value t112199 = get(o_53070, NM(2778), SITE(74913)); truthy(t112199) ? t112199 : Value(0.0); }), Value(1.0)); set(o_53070, NM(2778), t112200, SITE(74914)); t112200; });
return undefined;
}
}
(void)({ const Value t112201 = soon2_53077; set(get(self, NM(601), SITE(74915)), NM(760), t112201, SITE(74916)); t112201; });
Value r_53082 = ({ const Value t112202 = self; ({ const Value t112203[] = {o_53070, t_53073, me_53074, Value(W8_53080)}; invoke(t112202, NM(80), SITE(74917), t112203, uint32_t(4)); }); });
(void)({ const double t112204 = 0.0; set(get(self, NM(601), SITE(74918)), NM(760), Value(t112204), SITE(74919)); t112204; });
if (truthy(r_53082)) {
{
if (((({ Value t112205 = get(r_53082, NM(2760), SITE(74920)); less(t112205, add(nerve_53078, Value(lazy_53081)), 1); }) && (g_53079 > 1.6)) || less(get(r_53082, NM(856), SITE(74921)), Value(0.0), 1))) {
return undefined;
}
(void)({ const Value t112206 = add(get(T4_53076, NM(123), SITE(74922)), Value(1.6)); set(o_53070, NM(2774), t112206, SITE(74923)); t112206; });
Value why_53083 = (truthy(get(r_53082, NM(854), SITE(74929))) ? TX(6678) : (truthy(get(r_53082, NM(2761), SITE(74928))) ? TX(2775) : (truthy(({ const Value t112207[] = {get(r_53082, NM(108), SITE(74924)), ({ const Value t112208 = get(T4_53076, NM(4), SITE(74925)); ({ const Value t112209[] = {get(o_53070, NM(77), SITE(74926))}; invoke(t112208, NM(116), SITE(74927), t112209, uint32_t(1)); }); })}; call(G.S__815, undefined, t112207, uint32_t(2)); })) ? TX(2141) : TX(950))));
(void)({ const Value t112210 = self; ({ const Value t112211[] = {o_53070, r_53082, t_53073, why_53083, ((less(get(r_53082, NM(2760), SITE(74931)), Value(0.7), 1) && less(soon2_53077, Value(0.0), 1)) ? ({ 0.0; undefined; }) : Value((equal(why_53083, TX(950)) ? (less(({ const Value t112212 = T4_53076; invoke(t112212, NM(1269), SITE(74930), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.SHORT3_750 : G.DOUBLE_752) : G.LONG_751)))}; invoke(t112210, NM(2775), SITE(74932), t112211, uint32_t(5)); }); });
return undefined;
}
}
if (less(t_53073, add(Value(1.35), ({ const Value t112213 = self; ({ const Value t112214[] = {o_53070}; invoke(t112213, NM(2772), SITE(74933), t112214, uint32_t(1)); }); })), 1)) {
return undefined;
}
(void)({ const Value t112215 = add(get(T4_53076, NM(123), SITE(74934)), Value(2.4)); set(o_53070, NM(2774), t112215, SITE(74935)); t112215; });
if (((((!truthy(get(T4_53076, NM(933), SITE(74936))) && less(rel_53075, Value(5.0), 1)) && (std::fabs(({ Value t112218 = get(o_53070, NM(53), SITE(74937)); (num(t112218) - num(({ const Value t112216 = self; ({ const Value t112217[] = {get(self, NM(519), SITE(74938))}; invoke(t112216, NM(8), SITE(74939), t112217, uint32_t(1)); }); }))); })) < 0.5)) && less(get(o_53070, NM(53), SITE(74940)), Value(0.5), 0)) && less(get(T4_53076, NM(924), SITE(74941)), Value(0.6), 0))) {
return ({ const Value t112219 = self; ({ const Value t112220[] = {o_53070, rel_53075, Value(g_53079)}; invoke(t112219, NM(1377), SITE(74942), t112220, uint32_t(3)); }); });
}
(void)({ const double t112221 = 2.6; set(o_53070, NM(2764), Value(t112221), SITE(74943)); t112221; });
({ const Value t112222 = get(self, NM(2278), SITE(74944)); const Value t112224 = get(t112222, NM(2764), SITE(74945)); const double t112225 = (num(t112224) + 1.0); set(t112222, NM(2764), Value(t112225), SITE(74946)); t112225; });
(void)({ const Value t112226 = self; ({ const Value t112227[] = {o_53070, Value(G.LONG_751), TX(6675)}; invoke(t112226, NM(2112), SITE(74947), t112227, uint32_t(3)); }); });
return undefined;
}
// squat 24905
Value w8069(const Call& c) { Globals& G = *now_; (void)c;     Value t_53774 = c[0]; 
return made(SHAPE(1373), {Value(0.26), Value((-0.14)), Value(0.4), listed({Value(0.34), Value((-0.22))}), listed({Value(0.3), Value((-0.26))}), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.04)), Value(0.0)})}), Value((0.08 * num(({ const Value t114622[] = {Value((num(t_53774) * 0.6))}; call(G.sin2_846, undefined, t114622, uint32_t(1)); }))))});
}
// flute 24961
Value w8094(const Call& c) { Globals& G = *now_; (void)c;     Value t_53809 = c[0]; 
return made(SHAPE(1367), {listed({Value(0.26), Value((0.12 + (0.01 * num(({ const Value t114686[] = {Value((num(t_53809) * 9.0))}; call(G.sin2_846, undefined, t114686, uint32_t(1)); })))))}), listed({Value(0.16), Value(0.1)}), Value((0.05 * num(({ const Value t114687[] = {Value((num(t_53809) * 2.0))}; call(G.sin2_846, undefined, t114687, uint32_t(1)); }))))});
}
// skate 25040
Value w8149(const Call& c) { Globals& G = *now_; (void)c;     Value t_53867 = c[0]; 
return made(SHAPE(1401), {Value(0.74), Value(0.14), listed({Value(0.36), Value(((-0.1) + (0.05 * num(({ const Value t114785[] = {Value((num(t_53867) * 2.0))}; call(G.sin2_846, undefined, t114785, uint32_t(1)); })))))}), listed({Value((-0.34)), Value((-0.06))}), listed({listed({Value(0.26), Value(0.1)}), listed({Value((-0.24)), Value(0.1)})})});
}
// laneZ 30125
Value w8346(const Call& c) { Globals& G = *now_; (void)c;     Value d_54572 = c[0]; Value off3_54573 = c[1]; 
return Value((30.0 - num(({ const Value t116340[] = {d_54572, off3_54573}; call(G.lat_1007, undefined, t116340, uint32_t(2)); }))));
}
// function 30691
Value w8395(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value g_54735 = c.fn->held_()[0]; const Value i_54736 = c.fn->held_()[1]; Box* r_54786 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q3_54788 = c[0]; 
return ({ const Value t117254 = ({ const Value t117250 = ({ const Value t117249 = ({ const bool t117248 = ((!equal(q3_54788, g_54735) && !truthy(get(q3_54788, NM(2824), SITE(79611)))) && !truthy(get(q3_54788, NM(363), SITE(79612)))); !t117248 ? Value(t117248) : ({ const bool t117247 = less(get(q3_54788, NM(122), SITE(79613)), Value(0.0), 0); t117247 ? Value(t117247) : get(q3_54788, NM(928), SITE(79614)); }); }); !truthy(t117249) ? t117249 : Value((std::fabs(num(get(q3_54788, NM(167), SITE(79615)))) < 0.1)); }); !truthy(t117250) ? t117250 : Value(!less(get(q3_54788, NM(533), SITE(79616)), Value(0.0), 1)); }); !truthy(t117254) ? t117254 : Value(({ Value t117253 = get(q3_54788, NM(82), SITE(79617)); f755(t117253, ({ const Value t117251 = self; ({ const Value t117252[] = {g_54735, i_54736, add(r_54786->v, Value(0.5))}; invoke(t117251, NM(555), SITE(79618), t117252, uint32_t(3)); }); }), Value(0.05), Value(0.05)); })); });
}
// function 36102
static Sleeper g8552(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55254 = c[0]; 
Value a2_55255 = ({ const Value t119683 = S37_55254; ({ const Value t119684[] = {TX(684), ({ const Value t119685 = S37_55254; ({ const Value t119686[] = {TX(12), TX(9)}; invoke(t119685, NM(919), SITE(81401), t119686, uint32_t(2)); }); })}; invoke(t119683, NM(920), SITE(81402), t119684, uint32_t(2)); }); });
(void)({ const Value t119687 = TX(780); set(a2_55255, NM(458), t119687, SITE(81403)); t119687; });
(void)({ const Value t119688 = TX(780); set(a2_55255, NM(113), t119688, SITE(81404)); t119688; });
(void)({ const Value t119691 = (truthy(({ const Value t119689 = S37_55254; ({ const Value t119690[] = {Value(0.5)}; invoke(t119689, NM(221), SITE(81405), t119690, uint32_t(1)); }); })) ? TX(693) : ({ 0.0; undefined; })); set(a2_55255, NM(57), t119691, SITE(81406)); t119691; });
(void)({ const Value t119692 = S37_55254; ({ const Value t119693[] = {TX(1162), Value((-24.0)), a2_55255}; invoke(t119692, NM(902), SITE(81407), t119693, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t119694 = a2_55255; ({ const Value t119695[] = {get(get(S37_55254, NM(929), SITE(81408)), NM(861), SITE(81409)), get(G.Z_1127, NM(341), SITE(81410)), made(SHAPE(216), {Value(true), Value(true)})}; invoke(t119694, NM(918), SITE(81411), t119695, uint32_t(3)); }); })});
(void)({ const double t119696 = 0.0; set(a2_55255, NM(458), Value(t119696), SITE(81412)); t119696; });
(void)(co_await Each{({ const Value t119697 = a2_55255; ({ const Value t119698[] = {TX(686), Value(2.6)}; invoke(t119697, NM(922), SITE(81413), t119698, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119699 = a2_55255; invoke(t119699, NM(447), SITE(81414), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8552(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8552(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37858
Value w8690(const Call& c) { (void)c;     Value S37_55695 = c[0]; 
return get(S37_55695, NM(299), SITE(82886));
}
// deep4 37960
Value f8720(Value a2_55807, Value c2_55808, Value P14_55790, Value b_55804) { Globals& G = *now_; 
double X_55809 = ({ Value t121677 = add(a2_55807, P14_55790); (num(t121677) - num(get(b_55804, NM(7), SITE(83141)))); }); double Y_55810 = ({ double t121678 = (30.0 - num(c2_55808)); (t121678 - num(get(b_55804, NM(8), SITE(83142)))); });
return ({ const Value t121679[] = {Value(({ Value t121682 = ({ const Value t121680[] = {Value(({ double t121681 = (X_55809 * num(get(b_55804, NM(128), SITE(83143)))); (t121681 + (Y_55810 * num(get(b_55804, NM(77), SITE(83144))))); }))}; call(G.abs7_1164, undefined, t121680, uint32_t(1)); }); (num(t121682) - num(get(b_55804, NM(95), SITE(83145)))); })), Value(({ Value t121685 = ({ const Value t121683[] = {Value(({ double t121684 = (Y_55810 * num(get(b_55804, NM(128), SITE(83146)))); (t121684 - (X_55809 * num(get(b_55804, NM(77), SITE(83147))))); }))}; call(G.abs7_1164, undefined, t121683, uint32_t(1)); }); (num(t121685) - num(get(b_55804, NM(96), SITE(83148)))); }))}; call(G.max8_1163, undefined, t121679, uint32_t(2)); });
}
// foldtable 38273
Value w8775(const Call& c) { Globals& G = *now_; (void)c;     Value K_56060 = c[0]; Value a2_56061 = c[1]; Value x_56062 = c[2]; Value y_56063 = c[3]; Value m3_56064 = c[4]; Value t_56065 = c[5]; Value line8_56066 = c[6]; 
Value P14_56067 = ({ const Value t122145[] = {K_56060, a2_56061, x_56062, y_56063, m3_56064, line8_56066}; call(G.pen2_1186, undefined, t122145, uint32_t(6)); });
(void)({ const Value t122146 = P14_56067; ({ const Value t122147[] = {Value((-0.45)), Value(0.66), Value(0.9), Value(0.04), ({ const Value t122148[] = {TX(6805)}; call(t_56065, undefined, t122148, uint32_t(1)); })}; invoke(t122146, NM(82), SITE(83439), t122147, uint32_t(5)); }); });
(void)({ const Value t122149 = P14_56067; ({ const Value t122150[] = {listed({listed({Value((-0.35)), Value(0.66)}), listed({Value(0.35), Value(0.0)})}), ({ const Value t122151[] = {TX(394)}; call(t_56065, undefined, t122151, uint32_t(1)); })}; invoke(t122149, NM(48), SITE(83440), t122150, uint32_t(2)); }); });
(void)({ const Value t122152 = P14_56067; ({ const Value t122153[] = {listed({listed({Value(0.35), Value(0.66)}), listed({Value((-0.35)), Value(0.0)})}), ({ const Value t122154[] = {TX(394)}; call(t_56065, undefined, t122154, uint32_t(1)); })}; invoke(t122152, NM(48), SITE(83441), t122153, uint32_t(2)); }); });
for (Walk t122155(listed({listed({Value((-0.3)), TX(6803), Value(0.07)}), listed({Value((-0.08)), TX(430), Value(0.12)}), listed({Value(0.16), TX(80), Value(0.16)})})); t122155.next();) { const Value t122156 = listOf(t122155.now()); Value u_56068 = element(t122156, 0.0); Value q2_56069 = element(t122156, 1.0); Value h4_56070 = element(t122156, 2.0);
(void)({ const Value t122157 = P14_56067; ({ const Value t122158[] = {u_56068, Value(0.7), Value(0.11), h4_56070, ({ const Value t122159[] = {q2_56069}; call(t_56065, undefined, t122159, uint32_t(1)); })}; invoke(t122157, NM(82), SITE(83442), t122158, uint32_t(5)); }); });
}
return undefined;
}
// box 38318
Value w8785(const Call& c) { Globals& G = *now_; (void)c;     Value K_56143 = c[0]; Value a2_56144 = c[1]; Value x_56145 = c[2]; Value y_56146 = c[3]; Value m3_56147 = c[4]; Value t_56148 = c[5]; Value line8_56149 = c[6]; 
return ({ const Value t122226 = ({ const Value t122225[] = {K_56143, a2_56144, x_56145, y_56146, m3_56147, line8_56149}; call(G.pen2_1186, undefined, t122225, uint32_t(6)); }); ({ const Value t122227[] = {Value((-0.22)), Value(0.0), Value(0.44), Value(0.32), ({ const Value t122228[] = {TX(428)}; call(t_56148, undefined, t122228, uint32_t(1)); })}; invoke(t122226, NM(82), SITE(83469), t122227, uint32_t(5)); }); });
}
// dust 38476
Value w8809(const Call& c) { Globals& G = *now_; (void)c;     Value K_56339 = c[0]; Value a2_56340 = c[1]; Value x_56341 = c[2]; Value y_56342 = c[3]; Value m3_56343 = c[4]; Value t_56344 = c[5]; 
Value P14_56345 = ({ const Value t122523[] = {K_56339, a2_56340, x_56341, y_56342, m3_56343}; call(G.pen2_1186, undefined, t122523, uint32_t(5)); }); double al_56346 = (1.0 - num(({ const Value t122524[] = {Value(({ Value t122526 = get(a2_56340, NM(122), SITE(83616)); (num(t122526) / num(({ const Value t122525 = get(a2_56340, NM(479), SITE(83617)); truthy(t122525) ? t122525 : Value(1.6); }))); }))}; call(G.clamp6_1168, undefined, t122524, uint32_t(1)); })));
(void)({ const Value t122527 = get(K_56339, NM(128), SITE(83618)); invoke(t122527, NM(31), SITE(83619), nullptr, uint32_t(0)); });
{ double i_56347 = 0.0;
for (; (i_56347 < 7.0); (i_56347 = (i_56347 + 1.0))) {
{
(void)({ const double t122529 = (0.34 * al_56346); set(get(K_56339, NM(128), SITE(83620)), NM(45), Value(t122529), SITE(83621)); t122529; });
(void)({ const Value t122530 = P14_56345; ({ const Value t122531[] = {Value(({ double t122534 = ({ double t122532 = ((i_56347 - 3.0) * 0.22); (t122532 * (1.0 + (num(get(a2_56340, NM(122), SITE(83622))) * 0.5))); }); (t122534 + (0.06 * std::sin(({ double t122533 = (num(get(K_56339, NM(123), SITE(83623))) * 20.0); (t122533 + i_56347); })))); })), Value(({ double t122535 = (0.16 + (0.12 * Jmod(i_56347, 3.0))); (t122535 + (num(get(a2_56340, NM(122), SITE(83624))) * 0.1)); })), Value((0.16 + (0.12 * num(get(a2_56340, NM(122), SITE(83625)))))), ({ const Value t122536[] = {TX(6818)}; call(t_56344, undefined, t122536, uint32_t(1)); }), Value(false)}; invoke(t122530, NM(231), SITE(83626), t122531, uint32_t(5)); }); });
}
} }
(void)({ const Value t122537 = get(K_56339, NM(128), SITE(83627)); invoke(t122537, NM(38), SITE(83628), nullptr, uint32_t(0)); });
return undefined;
}
// cost 39867
double f8869(Value z_56720, Value q2_56707, Value a2_56712, Value b_56713, Value K_56691, double T4_56718) { Globals& G = *now_; 
return ({ double t123611 = ({ double t123609 = ({ double t123606 = ({ double t123603 = std::fabs((num(z_56720) - num(get(q2_56707, NM(108), SITE(84489))))); (t123603 + (equal(z_56720, Value(G.MID_1216)) ? 1.2 : 0.0)); }); (t123606 + ((less(a2_56712, Value(2.4), 0) && (({ double t123605 = (num(z_56720) - G.OURS2_1212); (t123605 * ({ Value t123604 = get(q2_56707, NM(108), SITE(84490)); (num(t123604) - G.OURS2_1212); })); }) < 0.0)) ? 1.5 : 0.0)); }); (t123609 + ((less(b_56713, Value(2.4), 0) && (({ double t123608 = (num(z_56720) - G.THEIRS_1213); (t123608 * ({ Value t123607 = get(q2_56707, NM(108), SITE(84491)); (num(t123607) - G.THEIRS_1213); })); }) < 0.0)) ? 1.5 : 0.0)); }); (t123611 + (({ double t123610 = std::fabs((num(z_56720) - num(get(q2_56707, NM(108), SITE(84492))))); (t123610 > (num(get(K_56691, NM(336), SITE(84493))) * (T4_56718 - 0.15))); }) ? 9.0 : 0.0)); });
}
// bezierCurveTo 40080
Value w8887(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_56768 = c[0]; Value b_56769 = c[1]; Value c2_56770 = c[2]; Value d_56771 = c[3]; Value x_56772 = c[4]; Value y_56773 = c[5]; 
const Value t123692 = listOf(get(self, NM(53), SITE(84594))); Value X_56774 = element(t123692, 0.0); Value Y_56775 = element(t123692, 1.0);
{ double e_56776 = 1.0;
for (; (e_56776 <= 16.0); (e_56776 = (e_56776 + 1.0))) {
{
double t_56777 = (e_56776 / 16.0); double u_56778 = (1.0 - t_56777);
(void)({ const Value t123694 = get(self, NM(554), SITE(84595)); ({ const Value t123695[] = {listed({Value(({ double t123698 = ({ double t123697 = ({ double t123696 = (((u_56778 * u_56778) * u_56778) * num(X_56774)); (t123696 + ((((3.0 * u_56778) * u_56778) * t_56777) * num(a2_56768))); }); (t123697 + ((((3.0 * u_56778) * t_56777) * t_56777) * num(c2_56770))); }); (t123698 + (((t_56777 * t_56777) * t_56777) * num(x_56772))); })), Value(({ double t123701 = ({ double t123700 = ({ double t123699 = (((u_56778 * u_56778) * u_56778) * num(Y_56775)); (t123699 + ((((3.0 * u_56778) * u_56778) * t_56777) * num(b_56769))); }); (t123700 + ((((3.0 * u_56778) * t_56777) * t_56777) * num(d_56771))); }); (t123701 + (((t_56777 * t_56777) * t_56777) * num(y_56773))); }))})}; invoke(t123694, NM(2), SITE(84596), t123695, uint32_t(1)); }); });
}
} }
return undefined;
}
// Pen 46152
Value w9036(const Call& c) { Globals& G = *now_; (void)c;      
return G.Pen2_1496;
}
// kind 48619
Value w9300(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t126898 = ({ Value t126895; t126895 = ({ const Value t126897 = ({ Value t126896 = G.KINDS__1447; element(t126896, get(get(self, NM(94), SITE(86154)), NM(321), SITE(86155))); }); if (t126897.none()) goto L126894; element(t126897, 0.0); }); L126894: t126895; }); truthy(t126898) ? t126898 : TX(2); });
}
// when 49164
Value w9341(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58716 = c[0]; 
return ({ const Value t127705[] = {get(q2_58716, NM(121), SITE(86892)), Value(0.6), Value(0.95)}; call(G.ease_225, undefined, t127705, uint32_t(3)); });
}
// pizza 51609
Value w9549(const Call& c) { (void)c;     Value p_60266 = c[0]; Value t131276 = c[1]; if (t131276.undef()) t131276 = Value(object()); Value s2_60267 = t131276; 
(void)({ const Value t131277 = p_60266; ({ const Value t131278[] = {Value(0.0), Value(0.0), Value(0.33), Value(0.036), TX(7030)}; invoke(t131277, NM(126), SITE(89678), t131278, uint32_t(5)); }); });
if (truthy(get(s2_60267, NM(371), SITE(89679)))) {
{
(void)({ const Value t131279 = p_60266; ({ const Value t131280[] = {Value(0.33), Value(0.036), Value(function(w9550, "", 1, {}, 2)), Value(1.92)}; invoke(t131279, NM(431), SITE(89680), t131280, uint32_t(4)); }); });
Value n3_60268 = ({ const Value t131281 = get(s2_60267, NM(12), SITE(89681)); !t131281.none() ? t131281 : Value(3.0); });
{ double i_60270 = 0.0;
for (; less(Value(i_60270), n3_60268, 0); (i_60270 = (i_60270 + 1.0))) {
{
(void)({ const Value t131283 = p_60266; ({ const Value t131284[] = {listed({listed({Value((0.03 + (i_60270 * 0.09))), Value(0.036)}), listed({Value((0.12 + (i_60270 * 0.09))), Value(0.036)}), listed({Value((0.075 + (i_60270 * 0.09))), Value(0.055)})}), TX(7031)}; invoke(t131283, NM(221), SITE(89682), t131284, uint32_t(2)); }); });
(void)({ const Value t131285 = p_60266; ({ const Value t131286[] = {Value((0.075 + (i_60270 * 0.09))), Value(0.046), Value(0.007), TX(7032), Value(0.0)}; invoke(t131285, NM(112), SITE(89683), t131286, uint32_t(5)); }); });
}
} }
}
} else {
(void)({ const Value t131287 = p_60266; ({ const Value t131288[] = {TX(7033), Value(0.165), Value(0.008), Value(0.026), TX(3684)}; invoke(t131287, NM(122), SITE(89684), t131288, uint32_t(5)); }); });
}
return undefined;
}
// doomed 52292
Value w9653(const Call& c) { Globals& G = *now_; (void)c;     Value place9_60570 = c[0]; 
return Value(!!truthy(({ const Value t132074 = element(G.OUT2_1583, place9_60570); !truthy(t132074) ? t132074 : ({ Value t132073 = G.DOOM_1584; element(t132073, element(element(G.OUT2_1583, place9_60570), 0.0)); }); })));
}
// dustOf 52726
Value w9660(const Call& c) { Globals& G = *now_; (void)c;     Value w_60582 = c[0]; 
Value d_60583 = ({ const Value t132086 = G.all_1602; ({ const Value t132087[] = {w_60582}; invoke(t132086, NM(176), SITE(90125), t132087, uint32_t(1)); }); });
if (!truthy(d_60583)) {
(void)({ const Value t132088 = G.all_1602; ({ const Value t132089[] = {w_60582, (d_60583 = construct(G.Dust_1606, nullptr, uint32_t(0)))}; invoke(t132088, NM(179), SITE(90126), t132089, uint32_t(2)); }); });
}
return d_60583;
}
// function 52880
Value w9676(const Call& c) { (void)c;   const Value l_60722 = c.fn->held_()[0]; const Value f3_60709 = c.fn->held_()[1]; const Value dz_60710 = c.fn->held_()[2]; const Value PX_60706 = c.fn->held_()[3]; const Value PY_60707 = c.fn->held_()[4]; const Value H6_60717 = c.fn->held_()[5]; const Value box10_60704 = c.fn->held_()[6]; const Value right_60705 = c.fn->held_()[7]; const Value c2_60714 = c.fn->held_()[8]; const Value css12_60711 = c.fn->held_()[9]; const Value mixc16_60712 = c.fn->held_()[10]; const Value K_60703 = c.fn->held_()[11]; const Value L3_60713 = c.fn->held_()[12]; const Value WHITE32_60715 = c.fn->held_()[13]; const Value BLACK22_60716 = c.fn->held_()[14];   
for (Walk t132360(l_60722); t132360.next();) { Value p_60723 = t132360.now();
{
double m3_60724 = (num(f3_60709) / num(add(get(p_60723, NM(108), SITE(90358)), dz_60710))); Value x_60725 = ({ const Value t132361[] = {get(p_60723, NM(83), SITE(90359)), get(p_60723, NM(108), SITE(90360))}; call(PX_60706, undefined, t132361, uint32_t(2)); }); Value y_60726 = ({ const Value t132362[] = {({ Value t132364 = ({ const Value t132363[] = {get(p_60723, NM(83), SITE(90361))}; call(H6_60717, undefined, t132363, uint32_t(1)); }); add(t132364, get(p_60723, NM(182), SITE(90362))); }), get(p_60723, NM(108), SITE(90363))}; call(PY_60707, undefined, t132362, uint32_t(2)); });
if ((less(x_60725, Value((num(get(box10_60704, NM(7), SITE(90364))) - 40.0)), 0) || less(x_60725, add(right_60705, Value(40.0)), 1))) {
continue;
}
if (!truthy(get(p_60723, NM(1307), SITE(90365)))) {
{
double u_60727 = ({ Value t132365 = get(p_60723, NM(122), SITE(90366)); (num(t132365) / num(get(p_60723, NM(75), SITE(90367)))); });
(void)({ double t132367 = (num(y_60726) - ((num(get(p_60723, NM(126), SITE(90368))) * m3_60724) * 0.3)); double t132368 = (num(get(p_60723, NM(126), SITE(90369))) * m3_60724); Value t132369 = get(p_60723, NM(173), SITE(90370)); double t132370 = (({ Value t132366 = get(p_60723, NM(135), SITE(90371)); (num(t132366) * Jmin(1.0, (num(get(p_60723, NM(122), SITE(90372))) * 14.0))); }) * Jpow((1.0 - u_60727), 1.3)); f66(c2_60714, x_60725, Value(t132367), t132368, t132369, Value(t132370), get(p_60723, NM(115), SITE(90373))); });
}
} else {
{
bool blade_60728 = (equal(get(p_60723, NM(56), SITE(90374)), TX(669)) && less(get(p_60723, NM(236), SITE(90375)), Value(0.4), 0)); double r_60729 = (equal(get(p_60723, NM(56), SITE(90378)), TX(1577)) ? Jmax(0.6, ((num(get(p_60723, NM(126), SITE(90376))) * 0.45) * m3_60724)) : Jmax(0.55, (num(get(p_60723, NM(126), SITE(90377))) * m3_60724)));
(void)({ const Value t132377 = ({ const Value t132371[] = {(blade_60728 ? ({ const Value t132372[] = {({ const Value t132373 = get(K_60703, NM(171), SITE(90379)); ({ const Value t132374[] = {listed({Value(104.0), Value(142.0), Value(62.0)})}; invoke(t132373, NM(267), SITE(90380), t132374, uint32_t(1)); }); }), get(L3_60713, NM(78), SITE(90381)), Value(0.1)}; call(mixc16_60712, undefined, t132372, uint32_t(3)); }) : (less(get(p_60723, NM(236), SITE(90386)), Value(0.75), 1) ? ({ const Value t132375[] = {get(p_60723, NM(173), SITE(90382)), WHITE32_60715, Value(0.2)}; call(mixc16_60712, undefined, t132375, uint32_t(3)); }) : ({ const Value t132376[] = {get(p_60723, NM(173), SITE(90383)), BLACK22_60716, Value((equal(get(p_60723, NM(56), SITE(90385)), TX(1577)) ? 0.05 : (0.3 + (0.25 * num(get(p_60723, NM(236), SITE(90384)))))))}; call(mixc16_60712, undefined, t132376, uint32_t(3)); }))), Value(0.92)}; call(css12_60711, undefined, t132371, uint32_t(2)); }); set(c2_60714, NM(25), t132377, SITE(90387)); t132377; });
if (blade_60728) {
{
double a2_60730 = ({ double t132379 = (num(get(p_60723, NM(236), SITE(90388))) * 40.0); (t132379 + ({ double t132378 = (num(get(p_60723, NM(122), SITE(90389))) * 13.0); (t132378 * num(get(p_60723, NM(77), SITE(90390)))); })); }); double q2_60731 = (0.1 * m3_60724);
(void)({ const Value t132380 = c2_60714; invoke(t132380, NM(159), SITE(90391), nullptr, uint32_t(0)); });
(void)({ const Value t132381 = c2_60714; ({ const Value t132382[] = {Value((num(x_60725) - (q2_60731 * std::cos(a2_60730)))), Value((num(y_60726) - (q2_60731 * std::sin(a2_60730))))}; invoke(t132381, NM(166), SITE(90392), t132382, uint32_t(2)); }); });
(void)({ const Value t132383 = c2_60714; ({ const Value t132384[] = {add(x_60725, Value((q2_60731 * std::cos(a2_60730)))), add(y_60726, Value((q2_60731 * std::sin(a2_60730))))}; invoke(t132383, NM(165), SITE(90393), t132384, uint32_t(2)); }); });
(void)({ const double t132385 = 1.0; set(c2_60714, NM(162), Value(t132385), SITE(90394)); t132385; });
(void)({ const Value t132386 = get(c2_60714, NM(25), SITE(90395)); set(c2_60714, NM(158), t132386, SITE(90396)); t132386; });
(void)({ const Value t132387 = c2_60714; invoke(t132387, NM(163), SITE(90397), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t132388 = c2_60714; ({ const Value t132389[] = {Value((num(x_60725) - r_60729)), Value((num(y_60726) - (r_60729 * 0.8))), Value((2.0 * r_60729)), Value((1.6 * r_60729))}; invoke(t132388, NM(44), SITE(90398), t132389, uint32_t(4)); }); });
}
}
}
}
}
return undefined;
}
// scree 59383
Value w9819(const Call& c) { Globals& G = *now_; (void)c;     Value K_61511 = c[0]; Value P14_61512 = c[1]; Value w_61513 = c[2]; Value h4_61514 = c[3]; Value s2_61515 = c[4]; Value t133877 = c[5]; if (t133877.undef()) t133877 = listed({Value(172.0), Value(164.0), Value(150.0)}); Value col_61516 = t133877; 
Value l_61517 = listed({listed({Value((((-num(w_61513)) * 1.25) - 260.0)), Value((-190.0))}), listed({Value(((-num(w_61513)) - 30.0)), Value((-20.0))}), listed({Value((-num(w_61513))), Value((-8.0))})});
{ double e_61518 = 0.0;
for (; (e_61518 <= 16.0); (e_61518 = (e_61518 + 1.0))) {
{
double u_61519 = (e_61518 / 16.0);
(void)({ const Value t133879 = l_61517; ({ const Value t133880[] = {listed({Value(({ double t133881 = (-num(w_61513)); (t133881 + ((2.0 * num(w_61513)) * u_61519)); })), Value(({ double t133883 = (num(h4_61514) * Jpow(std::sin((M_PI * u_61519)), 0.7)); (t133883 * (0.7 + (0.5 * num(({ const Value t133882[] = {s2_61515, Value((70.0 + e_61518))}; call(G.hash_226, undefined, t133882, uint32_t(2)); }))))); }))})}; invoke(t133879, NM(2), SITE(91270), t133880, uint32_t(1)); }); });
}
} }
(void)({ const Value t133884 = l_61517; ({ const Value t133885[] = {listed({w_61513, Value((-8.0))}), listed({add(w_61513, Value(30.0)), Value((-20.0))}), listed({Value(((num(w_61513) * 1.25) + 260.0)), Value((-190.0))})}; invoke(t133884, NM(2), SITE(91271), t133885, uint32_t(3)); }); });
(void)({ const Value t133886 = P14_61512; ({ const Value t133887[] = {l_61517, ({ const Value t133888 = K_61511; ({ const Value t133889[] = {col_61516, Value(0.7)}; invoke(t133888, NM(281), SITE(91272), t133889, uint32_t(2)); }); }), Value(false)}; invoke(t133886, NM(245), SITE(91273), t133887, uint32_t(3)); }); });
return undefined;
}
// single 60554
Value w9940(const Call& c) { (void)c;     Value f3_62255 = c[0]; 
return Value(function(w9941, "", 3, {f3_62255}, 2));
}
// vintage 61305
Value w10024(const Call& c) { Globals& G = *now_; (void)c;     Value K_62583 = c[0]; Value q2_62584 = c[1]; Value T4_62585 = c[2]; 
Value P14_62586 = f126(K_62583, T4_62585, undefined);
(void)({ const Value t136523 = P14_62586; ({ const Value t136524[] = {listed({listed({listed({Value((-9.0)), Value(0.1)}), listed({Value((-6.0)), Value(3.0)}), listed({Value((-3.0)), Value(4.4)})}), listed({listed({Value((-9.0)), Value(0.3)}), listed({Value((-6.0)), Value(3.2)}), listed({Value((-3.0)), Value(4.6)})})}), listed({Value(130.0), Value(126.0), Value(120.0)}), Value(1.1)}; invoke(t136523, NM(246), SITE(92930), t136524, uint32_t(3)); }); });
double u_62587 = ((std::sin(num(({ double t136525 = (num(get(K_62583, NM(123), SITE(92931))) * 0.12); add(Value(t136525), get(q2_62584, NM(110), SITE(92932))); }))) + 1.0) / 2.0); double a2_62588 = ((-9.0) + (5.6 * u_62587)); double b_62589 = ((u_62587 < 0.53) ? (0.3 + ((2.9 * u_62587) / 0.53)) : (3.2 + ((1.2 * (u_62587 - 0.53)) / 0.47)));
(void)({ const Value t136526 = P14_62586; ({ const Value t136527[] = {Value((a2_62588 - 0.7)), Value((b_62589 + 0.1)), Value(1.4), Value(0.7), listed({Value(188.0), Value(70.0), Value(54.0)})}; invoke(t136526, NM(82), SITE(92933), t136527, uint32_t(5)); }); });
(void)({ const Value t136528 = P14_62586; ({ const Value t136529[] = {Value((a2_62588 - 0.6)), Value((b_62589 + 0.8)), Value(1.2), Value(0.3), listed({Value(84.0), Value(54.0), Value(96.0)}), Value(false)}; invoke(t136528, NM(82), SITE(92934), t136529, uint32_t(6)); }); });
(void)({ const Value t136530 = P14_62586; ({ const Value t136531[] = {Value(0.0), Value(0.5), Value(3.2), Value(0.16), listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t136530, NM(82), SITE(92935), t136531, uint32_t(5)); }); });
for (Walk t136532(listed({Value(0.7), Value(2.5)})); t136532.next();) { Value e_62590 = t136532.now();
(void)({ const Value t136533 = P14_62586; ({ const Value t136534[] = {e_62590, Value(0.32), Value(0.32), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t136533, NM(231), SITE(92936), t136534, uint32_t(4)); }); });
}
{ double e_62591 = 0.0;
for (; (e_62591 < 3.0); (e_62591 = (e_62591 + 1.0))) {
{
(void)({ const Value t136536 = P14_62586; ({ const Value t136537[] = {Value((0.1 + (e_62591 * 1.05))), Value(0.66), Value(0.95), Value(0.8), listed({Value(214.0), Value(178.0), Value(84.0)})}; invoke(t136536, NM(255), SITE(92937), t136537, uint32_t(5)); }); });
(void)({ const Value t136538 = P14_62586; ({ const Value t136539[] = {Value((0.57 + (e_62591 * 1.05))), Value(1.48), Value(0.44), Value(0.14), (truthy(double(i32(e_62591) & i32(1.0))) ? listed({Value(84.0), Value(54.0), Value(96.0)}) : listed({Value(160.0), Value(170.0), Value(84.0)})), Value(false)}; invoke(t136538, NM(248), SITE(92938), t136539, uint32_t(6)); }); });
}
} }
if (!truthy(({ const Value t136540[] = {K_62583}; call(G.out4_1856, undefined, t136540, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t136541[] = {K_62583, q2_62584, Value(4.0), made(SHAPE(1601), {TX(625), Value((-1.0)), TX(72), TX(7366)})}; call(G.one3_1859, undefined, t136541, uint32_t(4)); });
(void)({ const Value t136542[] = {K_62583, q2_62584, Value(5.4), made(SHAPE(1602), {Value((-1.0)), TX(72), TX(7367), Value(2.0), TX(6609)}), Value(1.0)}; call(G.one3_1859, undefined, t136542, uint32_t(5)); });
(void)({ const Value t136543[] = {K_62583, q2_62584, Value((-1.4)), made(SHAPE(4), {TX(959), Value(1.0)}), Value(2.0)}; call(G.one3_1859, undefined, t136543, uint32_t(5)); });
return undefined;
}
// creosote 62243
Value w10122(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63030 = c[0]; 
Value m3_63031 = Value(array());
{ double i_63032 = 0.0;
for (; (i_63032 < 9.0); (i_63032 = (i_63032 + 1.0))) {
{
double a2_63033 = ({ double t137438 = ((-1.05) + ((2.1 * i_63032) / 8.0)); (t137438 + (0.14 * (num(({ const Value t137437[] = {s2_63030, Value(i_63032)}; call(G.hash_226, undefined, t137437, uint32_t(2)); })) - 0.5))); }); double L3_63034 = (0.7 + (0.3 * num(({ const Value t137439[] = {s2_63030, Value(i_63032), Value(2.0)}; call(G.hash_226, undefined, t137439, uint32_t(3)); })))); double x_63035 = (std::sin(a2_63033) * L3_63034); double y_63036 = (std::cos(a2_63033) * L3_63034);
(void)({ const Value t137440 = m3_63031; ({ const Value t137441[] = {({ const Value t137442[] = {Value(0.0), Value(0.0), Value((x_63035 * 0.9)), Value((y_63036 * 0.9)), Value(0.011), Value(0.005)}; call(G.stick_1900, undefined, t137442, uint32_t(6)); })}; invoke(t137440, NM(2), SITE(93457), t137441, uint32_t(1)); }); });
for (Walk t137443(listed({listed({Value(0.72), Value(0.07)}), listed({Value(1.0), Value(0.09)})})); t137443.next();) { const Value t137444 = listOf(t137443.now()); Value u_63037 = element(t137444, 0.0); Value r_63038 = element(t137444, 1.0);
(void)({ const Value t137445 = m3_63031; ({ const Value t137446[] = {({ const Value t137447[] = {add(s2_63030, Value(i_63032)), Value(({ double t137449 = (x_63035 * num(u_63037)); (t137449 + (0.05 * (num(({ const Value t137448[] = {s2_63030, Value(i_63032), Value(double(i32((5.0 + (num(u_63037) * 9.0))) | i32(0.0)))}; call(G.hash_226, undefined, t137448, uint32_t(3)); })) - 0.5))); })), Value((y_63036 * num(u_63037))), Value((num(r_63038) * (0.8 + (0.5 * num(({ const Value t137450[] = {s2_63030, Value(i_63032), Value(3.0)}; call(G.hash_226, undefined, t137450, uint32_t(3)); })))))), Value(6.0)}; call(G.head3_1907, undefined, t137447, uint32_t(5)); })}; invoke(t137445, NM(2), SITE(93458), t137446, uint32_t(1)); }); });
}
}
} }
return ({ const Value t137451[] = {({ const Value t137452[] = {m3_63031}; call(G.many_1898, undefined, t137452, uint32_t(1)); }), Value(0.8)}; call(G.low3_1899, undefined, t137451, uint32_t(2)); });
}
// lights 63556
Value w10233(const Call& c) { Globals& G = *now_; (void)c;     Value K_63683 = c[0]; Value q2_63684 = c[1]; Value T4_63685 = c[2]; 
const Value t139586 = K_63683; needObject(t139586); Value c2_63686 = get(t139586, NM(128), SITE(94842)); const Value t139587 = T4_63685; needObject(t139587); Value x_63687 = get(t139587, NM(7), SITE(94843)); Value y_63688 = get(t139587, NM(8), SITE(94844)); Value m3_63689 = get(t139587, NM(235), SITE(94845)); double t_63690 = Jmod(num(get(K_63683, NM(123), SITE(94846))), 40.0); double n3_63691 = 3.0; Value go4_63692 = ({ const Value t139588[] = {Value(t_63690), Value(30.0), Value(31.2)}; call(G.ease_225, undefined, t139588, uint32_t(3)); }); double a2_63693 = ({ double t139591 = ({ Value t139589 = get(get(K_63683, NM(171), SITE(94847)), NM(326), SITE(94848)); (num(t139589) * (1.0 - num(go4_63692))); }); (t139591 * num(({ const Value t139590[] = {Value(t_63690), Value(0.0), Value(4.0)}; call(G.ease_225, undefined, t139590, uint32_t(3)); }))); });
if ((a2_63693 < 0.02)) {
return undefined;
}
{ double j_63694 = 0.0;
for (; (j_63694 < n3_63691); (j_63694 = (j_63694 + 1.0))) {
{
Value X_63695 = ({ Value t139595 = ({ Value t139594 = add(x_63687, Value(((j_63694 - 1.0) * 13.0))); add(t139594, Value((5.0 * std::sin(({ double t139593 = (num(get(K_63683, NM(123), SITE(94849))) * 0.4); (t139593 + j_63694); }))))); }); add(t139595, Value((num(go4_63692) * 300.0))); }); double Y_63696 = ({ double t139598 = ({ double t139597 = (num(y_63688) - 34.0); (t139597 - (8.0 * std::sin(({ double t139596 = (num(get(K_63683, NM(123), SITE(94850))) * 0.3); (t139596 + (j_63694 * 2.0)); })))); }); (t139598 - (num(go4_63692) * 60.0)); });
(void)({ const Value t139599[] = {K_63683, X_63695, Value(Y_63696), Value(15.0), listed({Value(150.0), Value(236.0), Value(220.0)}), Value((0.55 * a2_63693))}; call(G.glow_1893, undefined, t139599, uint32_t(6)); });
(void)({ const Value t139602 = ({ const Value t139600 = K_63683; ({ const Value t139601[] = {listed({Value(226.0), Value(255.0), Value(246.0)}), Value(a2_63693)}; invoke(t139600, NM(233), SITE(94851), t139601, uint32_t(2)); }); }); set(c2_63686, NM(25), t139602, SITE(94852)); t139602; });
(void)({ const Value t139603 = c2_63686; invoke(t139603, NM(159), SITE(94853), nullptr, uint32_t(0)); });
(void)({ const Value t139604 = c2_63686; ({ const Value t139605[] = {X_63695, Value(Y_63696), Value(1.7), Value(0.0), Value(G.TAU34_1884)}; invoke(t139604, NM(175), SITE(94854), t139605, uint32_t(5)); }); });
(void)({ const Value t139606 = c2_63686; invoke(t139606, NM(161), SITE(94855), nullptr, uint32_t(0)); });
}
} }
(void)({ m3_63689; undefined; });
return undefined;
}
// strat 65245
Value w10351(const Call& c) { Globals& G = *now_; (void)c;     Value u_64108 = c[0]; 
if (less(u_64108, Value(1.0), 3)) {
return Value(2240.0);
}
{ double i_64109 = 1.0;
for (; ({ double t140285 = i_64109; less(Value(t140285), lengthOf(G.WAY2_2016, SITE(95256)), 0); }); (i_64109 = (i_64109 + 1.0))) {
if (less(u_64108, element(({ Value t140286 = G.WAY2_2016; element(t140286, i_64109); }), 0.0), 3)) {
{
const Value t140288 = listOf(({ Value t140287 = G.WAY2_2016; element(t140287, (i_64109 - 1.0)); })); Value a2_64110 = element(t140288, 0.0); Value h4_64111 = element(t140288, 1.0); const Value t140290 = listOf(({ Value t140289 = G.WAY2_2016; element(t140289, i_64109); })); Value b_64112 = element(t140290, 0.0); Value g_64113 = element(t140290, 1.0);
return ({ const Value t140291[] = {g_64113, h4_64111, Value(({ double t140292 = (num(u_64108) - num(b_64112)); (t140292 / (num(a2_64110) - num(b_64112))); }))}; call(G.mix3_223, undefined, t140291, uint32_t(3)); });
}
}
} }
return Value(760.0);
}
// function 66021
Value w10420(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_64462 = c.fn->held_()[0];  Value __64465 = c[0]; Value e_64466 = c[1]; 
return listed({Value(({ double t141036 = ((-26.0) + (num(e_64466) * 5.2)); (t141036 + (2.4 * num(({ const Value t141035[] = {s2_64462, e_64466}; call(G.hash_226, undefined, t141035, uint32_t(2)); })))); })), Value((9.0 + ({ double t141038 = (13.0 * num(({ const Value t141037[] = {s2_64462, e_64466, Value(1.0)}; call(G.hash_226, undefined, t141037, uint32_t(3)); }))); (t141038 * (1.0 - (std::fabs((num(e_64466) - 5.0)) / 9.0))); }))), Value((2.4 + (1.5 * num(({ const Value t141039[] = {s2_64462, e_64466, Value(2.0)}; call(G.hash_226, undefined, t141039, uint32_t(3)); }))))), e_64466});
}
// marina 66401
Value w10451(const Call& c) { Globals& G = *now_; (void)c;     Value K_64678 = c[0]; Value i_64679 = c[1]; Value T4_64680 = c[2]; 
Value o_64681 = ({ const Value t141676[] = {K_64678, i_64679, T4_64680, Value(0.0), Value(1.0)}; call(G.afloat2_1770, undefined, t141676, uint32_t(5)); });
if (!truthy(o_64681)) {
return undefined;
}
Value P14_64682 = ({ const Value t141677[] = {K_64678, get(o_64681, NM(830), SITE(96057)), made(SHAPE(807), {Value(Jmax(1.0, (2.6 / num(get(o_64681, NM(235), SITE(96058))))))})}; call(G.kit3_2042, undefined, t141677, uint32_t(3)); });
(void)({ const Value t141678 = P14_64682; ({ const Value t141679[] = {Value((-46.0)), Value((-0.1)), Value(92.0), Value(0.55), listed({Value(186.0), Value(176.0), Value(158.0)})}; invoke(t141678, NM(82), SITE(96059), t141679, uint32_t(5)); }); });
{ double e_64683 = 0.0;
for (; (e_64683 < 3.0); (e_64683 = (e_64683 + 1.0))) {
{
double a2_64684 = ((-44.0) + (e_64683 * 19.0));
(void)({ const Value t141681 = P14_64682; ({ const Value t141682[] = {({ const Value t141683 = listed({Value(0.0), Value(5.6), Value(11.2), Value(16.8)}); ({ const Value t141684[] = {Value(function(w10452, "", 1, {Value(a2_64684)}, 2))}; invoke(t141683, NM(16), SITE(96060), t141684, uint32_t(1)); }); }), get(P14_64682, NM(239), SITE(96061)), Value(1.0)}; invoke(t141681, NM(246), SITE(96062), t141682, uint32_t(3)); }); });
(void)({ const Value t141685 = P14_64682; ({ const Value t141686[] = {listed({listed({Value((a2_64684 - 1.0)), Value(4.0)}), listed({Value((a2_64684 + 8.4)), Value(5.2)}), listed({Value((a2_64684 + 17.8)), Value(4.0)}), listed({Value((a2_64684 + 17.8)), Value(3.6)}), listed({Value((a2_64684 - 1.0)), Value(3.6)})}), ({ const Value t141687 = P14_64682; ({ const Value t141688[] = {listed({Value(202.0), Value(206.0), Value(206.0)})}; invoke(t141687, NM(249), SITE(96063), t141688, uint32_t(1)); }); })}; invoke(t141685, NM(245), SITE(96064), t141686, uint32_t(2)); }); });
{ double q2_64686 = 0.0;
for (; (q2_64686 < 3.0); (q2_64686 = (q2_64686 + 1.0))) {
{
double b_64687 = ((a2_64684 + 0.6) + (q2_64686 * 5.7)); double h4_64688 = (0.9 + (0.3 * num(({ const Value t141690[] = {get(i_64679, NM(106), SITE(96065)), Value(e_64683), Value(q2_64686)}; call(G.hash_226, undefined, t141690, uint32_t(3)); }))));
(void)({ const Value t141691 = P14_64682; ({ const Value t141692[] = {listed({listed({Value(b_64687), Value(0.1)}), listed({Value((b_64687 - 0.2)), Value(h4_64688)}), listed({Value((b_64687 + 3.4)), Value(h4_64688)}), listed({Value((b_64687 + 4.8)), Value(0.8)}), listed({Value((b_64687 + 4.2)), Value(0.1)})}), listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t141691, NM(245), SITE(96066), t141692, uint32_t(2)); }); });
(void)({ const Value t141693 = P14_64682; ({ const Value t141694[] = {listed({listed({Value((b_64687 + 0.9)), Value(h4_64688)}), listed({Value((b_64687 + 1.3)), Value((h4_64688 + 0.8))}), listed({Value((b_64687 + 2.8)), Value((h4_64688 + 0.7))}), listed({Value((b_64687 + 3.4)), Value(h4_64688)})}), listed({Value(70.0), Value(96.0), Value(116.0)})}; invoke(t141693, NM(245), SITE(96067), t141694, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t141695 = P14_64682; ({ const Value t141696[] = {Value(17.0), Value(0.4), Value(15.0), Value(3.4), listed({Value(222.0), Value(206.0), Value(176.0)})}; invoke(t141695, NM(82), SITE(96068), t141696, uint32_t(5)); }); });
(void)({ const Value t141697 = P14_64682; ({ const Value t141698[] = {Value(16.4), Value(3.8), Value(16.2), Value(0.5), listed({Value(70.0), Value(120.0), Value(140.0)})}; invoke(t141697, NM(82), SITE(96069), t141698, uint32_t(5)); }); });
(void)({ const Value t141699 = P14_64682; ({ const Value t141700[] = {Value(18.0), Value(1.2), Value(4.0), Value(1.0), Value(3.5), Value(0.0), Value(2.6), Value(1.7), get(i_64679, NM(106), SITE(96070)), made(SHAPE(432), {Value(0.9)})}; invoke(t141699, NM(254), SITE(96071), t141700, uint32_t(10)); }); });
(void)({ const Value t141701 = P14_64682; ({ const Value t141702[] = {TX(7777), Value(24.5), Value(4.5), Value(1.0), listed({Value(70.0), Value(60.0), Value(56.0)})}; invoke(t141701, NM(37), SITE(96072), t141702, uint32_t(5)); }); });
{ double e_64689 = 0.0;
for (; (e_64689 < 6.0); (e_64689 = (e_64689 + 1.0))) {
(void)({ const Value t141704 = P14_64682; ({ const Value t141705[] = {Value((17.0 + (e_64689 * 2.7))), Value(3.9), Value(1.7), listed({Value(255.0), Value(220.0), Value(150.0)})}; invoke(t141704, NM(257), SITE(96073), t141705, uint32_t(4)); }); });
} }
for (Walk t141706(listed({Value(36.0), Value(41.0)})); t141706.next();) { Value a2_64690 = t141706.now();
(void)({ const Value t141707 = P14_64682; ({ const Value t141708[] = {listed({listed({listed({a2_64690, Value(0.0)}), listed({a2_64690, Value(11.0)})}), listed({listed({a2_64690, Value(2.0)}), listed({add(a2_64690, Value(3.4)), Value(2.0)})})}), listed({Value(206.0), Value(206.0), Value(200.0)}), Value(1.0)}; invoke(t141707, NM(246), SITE(96074), t141708, uint32_t(3)); }); });
}
(void)({ const Value t141709 = P14_64682; ({ const Value t141710[] = {listed({listed({Value(34.6), Value(0.0)}), listed({Value(34.0), Value(1.0)}), listed({Value(39.0), Value(1.0)}), listed({Value(39.6), Value(0.1)})}), listed({Value(70.0), Value(96.0), Value(140.0)})}; invoke(t141709, NM(245), SITE(96075), t141710, uint32_t(2)); }); });
(void)({ const Value t141711 = P14_64682; ({ const Value t141712[] = {listed({listed({Value(40.0), Value(0.0)}), listed({Value(39.6), Value(1.0)}), listed({Value(44.4), Value(1.0)}), listed({Value(45.0), Value(0.1)})}), listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t141711, NM(245), SITE(96076), t141712, uint32_t(2)); }); });
(void)({ const Value t141713[] = {K_64678, P14_64682, Value((-46.0)), Value(46.0), Value(1.6)}; call(G.mirror_405, undefined, t141713, uint32_t(5)); });
(void)({ const double t141714 = 1.0; set(get(K_64678, NM(128), SITE(96077)), NM(45), Value(t141714), SITE(96078)); t141714; });
return undefined;
}
// chipmunk 67981
Value w10624(const Call& c) { Globals& G = *now_; (void)c;     Value K_65677 = c[0]; Value q2_65678 = c[1]; Value T4_65679 = c[2]; 
double u_65680 = Jmod((num(get(K_65677, NM(123), SITE(97671))) * 0.3), 1.0); double a2_65681 = ((-2.0) + (4.0 * num(({ const Value t144283[] = {Value(u_65680), Value(0.3), Value(0.55)}; call(G.ease_225, undefined, t144283, uint32_t(3)); }))));
Value P14_65682 = f126(K_65677, T4_65679, undefined); double h4_65683 = (((u_65680 > 0.3) && (u_65680 < 0.55)) ? (0.04 * std::fabs(std::sin((num(get(K_65677, NM(123), SITE(97672))) * 20.0)))) : 0.0); double up6_65684 = ((u_65680 > 0.55) ? 0.05 : 0.0);
(void)({ const Value t144284 = T4_65679; ({ const Value t144285[] = {({ Value t144286 = get(T4_65679, NM(7), SITE(97673)); add(t144286, Value((a2_65681 * num(get(T4_65679, NM(235), SITE(97674)))))); }), get(T4_65679, NM(8), SITE(97675)), Value(0.16)}; invoke(t144284, NM(315), SITE(97676), t144285, uint32_t(3)); }); });
(void)({ const Value t144287 = P14_65682; ({ const Value t144288[] = {Value(a2_65681), Value(function(w10625, "", 0, {P14_65682, Value(h4_65683), T4_65679, Value(up6_65684)}, 2))}; invoke(t144287, NM(242), SITE(97677), t144288, uint32_t(2)); }); });
return undefined;
}
// species 69446
Value w10749(const Call& c) { (void)c;     Value r_66435 = c[0]; 
return (less(r_66435, Value(0.34), 0) ? listed({TX(7717), Value(4.0), Value(9.0)}) : (less(r_66435, Value(0.84), 0) ? listed({TX(7539), Value(1.0), Value(2.4)}) : listed({TX(7540), Value(0.8), Value(1.8)})));
}
// lamp4 69967
Value w10821(const Call& c) { Globals& G = *now_; (void)c;     Value K_66693 = c[0]; Value t146569 = c[1]; if (t146569.undef()) t146569 = Value(0.0); Value s2_66694 = t146569; 
return ({ const Value t146570 = get(K_66693, NM(171), SITE(98962)); ({ const Value t146571[] = {({ const Value t146572[] = {s2_66694, Value(772.0)}; call(G.hash_226, undefined, t146572, uint32_t(2)); }), Value(0.8), Value((-2.6)), Value(1.2)}; invoke(t146570, NM(101), SITE(98963), t146571, uint32_t(4)); }); });
}
// each 70379
Value w10874(const Call& c) { (void)c;     Value j_66932 = c[0]; 
return made(SHAPE(1723), {Value(!(Jmod(num(j_66932), 3.0) == 0.0))});
}
// tailor 70676
Value w10923(const Call& c) { Globals& G = *now_; (void)c;     Value K_67174 = c[0]; Value q2_67175 = c[1]; Value T4_67176 = c[2]; 
Value P14_67177 = ({ const Value t147650[] = {K_67174, q2_67175, T4_67176}; call(G.straight2_2161, undefined, t147650, uint32_t(3)); });
(void)({ const Value t147651[] = {K_67174, P14_67177, Value(0.0), Value(3.4), Value(2.2), ({ const Value t147652 = T4_67176; ({ const Value t147653[] = {listed({Value(92.0), Value(128.0), Value(146.0)})}; invoke(t147652, NM(161), SITE(99623), t147653, uint32_t(1)); }); })}; call(G.shade4_2171, undefined, t147651, uint32_t(6)); });
(void)({ const Value t147654 = P14_67177; ({ const Value t147655[] = {listed({listed({listed({Value((-1.6)), Value(1.8)}), listed({Value(1.6), Value(1.86)})})}), get(T4_67176, NM(239), SITE(99624)), Value(0.9)}; invoke(t147654, NM(246), SITE(99625), t147655, uint32_t(3)); }); });
{ Box* e_67178 = box(Value(0.0));
for (bool t147656 = false;; t147656 = true) { if (t147656) { e_67178 = box(e_67178->v); (e_67178->v = Value((num(e_67178->v) + 1.0)));
 } if (!less(e_67178->v, Value(4.0), 0)) break;
{
double a2_67179 = ((-1.5) + (num(e_67178->v) * 0.8)); Value col_67180 = ({ const Value t147657 = T4_67176; ({ const Value t147658[] = {({ const Value t147659 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t147660[] = {Value(function(w10924, "", 1, {q2_67175, Value(reinterpret_cast<uint64_t>(e_67178), 0)}, 2))}; invoke(t147659, NM(16), SITE(99626), t147660, uint32_t(1)); }); })}; invoke(t147657, NM(161), SITE(99627), t147658, uint32_t(1)); }); });
(void)({ const Value t147661 = P14_67177; ({ const Value t147662[] = {listed({listed({Value(a2_67179), Value(1.84)}), listed({Value((a2_67179 - 0.12)), Value(1.6)}), listed({Value((a2_67179 + 0.02)), Value(1.55)}), listed({Value((a2_67179 - 0.08)), Value(0.95)}), listed({Value((a2_67179 + 0.5)), Value(0.95)}), listed({Value((a2_67179 + 0.4)), Value(1.55)}), listed({Value((a2_67179 + 0.54)), Value(1.6)}), listed({Value((a2_67179 + 0.42)), Value(1.84)})}), col_67180}; invoke(t147661, NM(245), SITE(99628), t147662, uint32_t(2)); }); });
}
} }
(void)({ const Value t147663[] = {K_67174, P14_67177, T4_67176, Value(0.5), Value(1.2), ({ const Value t147664 = T4_67176; ({ const Value t147665[] = {listed({Value(132.0), Value(98.0), Value(72.0)})}; invoke(t147664, NM(161), SITE(99629), t147665, uint32_t(1)); }); })}; call(G.table6_2170, undefined, t147663, uint32_t(6)); });
(void)({ const Value t147666 = P14_67177; ({ const Value t147667[] = {listed({listed({Value(0.2), Value(0.72)}), listed({Value(0.2), Value(1.02)}), listed({Value(0.8), Value(1.06)}), listed({Value(0.86), Value(0.72)}), listed({Value(0.7), Value(0.72)}), listed({Value(0.68), Value(0.9)}), listed({Value(0.36), Value(0.9)}), listed({Value(0.36), Value(0.72)})}), ({ const Value t147668 = T4_67176; ({ const Value t147669[] = {listed({Value(44.0), Value(46.0), Value(50.0)})}; invoke(t147668, NM(161), SITE(99630), t147669, uint32_t(1)); }); })}; invoke(t147666, NM(245), SITE(99631), t147667, uint32_t(2)); }); });
(void)({ const Value t147670 = P14_67177; ({ const Value t147671[] = {Value(0.94), Value(0.9), Value(0.1), ({ const Value t147672 = T4_67176; ({ const Value t147673[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; invoke(t147672, NM(161), SITE(99632), t147673, uint32_t(1)); }); }), Value(true)}; invoke(t147670, NM(231), SITE(99633), t147671, uint32_t(5)); }); });
(void)({ const Value t147674 = K_67174; ({ const Value t147675[] = {Value((num(get(q2_67175, NM(77), SITE(99634))) - 0.5)), get(q2_67175, NM(108), SITE(99635)), ({ Obj* t147676 = object(3); copyInto(t147676, ({ const Value t147677 = K_67174; ({ const Value t147678[] = {get(q2_67175, NM(110), SITE(99636))}; invoke(t147677, NM(353), SITE(99637), t147678, uint32_t(1)); }); })); t147676->put(NM(113), TX(866)); t147676->put(NM(538), TX(1044)); Value{t147676}; })}; invoke(t147674, NM(125), SITE(99638), t147675, uint32_t(3)); }); });
return undefined;
}
// function 72145
Value w11060(const Call& c) { (void)c;   const Value X_67913 = c.fn->held_()[0]; const Value z_67914 = c.fn->held_()[1]; const Value n3_67912 = c.fn->held_()[2]; const Value o_67915 = c.fn->held_()[3];  Value K2_67916 = c[0]; 
return f11055(K2_67916, X_67913, z_67914, Value(function(w11061, "", 0, {K2_67916, n3_67912, X_67913, z_67914, o_67915}, 2)));
}
// text 72864
Value w11151(const Call& c) { (void)c;   const Value m3_68171 = c.fn->held_()[0]; const Value K_68168 = c.fn->held_()[1]; const Value c2_68174 = c.fn->held_()[2]; const Value X_68175 = c.fn->held_()[3]; const Value Y_68176 = c.fn->held_()[4]; const Value x_68169 = c.fn->held_()[5]; const Value dir_68173 = c.fn->held_()[6]; const Value y_68170 = c.fn->held_()[7];  Value t_68205 = c[0]; Value a2_68206 = c[1]; Value b_68207 = c[2]; Value h4_68208 = c[3]; Value col_68209 = c[4]; Value t150787 = c[5]; if (t150787.undef()) t150787 = TX(11); Value al_68210 = t150787; Value t150788 = c[6]; if (t150788.undef()) t150788 = Value(700.0); Value w_68211 = t150788; 
if (((num(h4_68208) * num(m3_68171)) < 3.4)) {
return undefined;
}
(void)({ const Value t150791 = ({ const Value t150789 = K_68168; ({ const Value t150790[] = {Value((num(h4_68208) * num(m3_68171))), w_68211}; invoke(t150789, NM(283), SITE(101680), t150790, uint32_t(2)); }); }); set(c2_68174, NM(24), t150791, SITE(101681)); t150791; });
(void)({ const Value t150792 = al_68210; set(c2_68174, NM(28), t150792, SITE(101682)); t150792; });
(void)({ const Value t150793 = col_68209; set(c2_68174, NM(25), t150793, SITE(101683)); t150793; });
(void)({ const Value t150794 = c2_68174; ({ const Value t150795[] = {t_68205, f11144(a2_68206, x_68169, m3_68171, dir_68173), Value(f11145(b_68207, y_68170, m3_68171))}; invoke(t150794, NM(29), SITE(101684), t150795, uint32_t(3)); }); });
(void)({ const Value t150796 = TX(12); set(c2_68174, NM(28), t150796, SITE(101685)); t150796; });
return undefined;
}
// blob2 72938
Value w11165(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68281 = c[0]; Value x_68282 = c[1]; Value y_68283 = c[2]; Value rx_68284 = c[3]; Value ry_68285 = c[4]; Value n3_68286 = c[5]; Value t150915 = c[6]; if (t150915.undef()) t150915 = Value(0.16); Value rough_68287 = t150915; 
Value l_68288 = Value(array());
if (!truthy(G.FINE2_2253)) {
(void)(n3_68286 = Value(Jmax(5.0, std::ceil((num(n3_68286) * 0.6)))));
} else {
if (((less(rx_68284, Value(1.0), 1) && less(rough_68287, Value(0.28), 3)) && less(n3_68286, Value(20.0), 0))) {
{
(void)(n3_68286 = Value(((num(n3_68286) * 2.0) + 1.0)));
(void)(rough_68287 = Value((num(rough_68287) * 0.62)));
}
}
}
{ double e_68289 = 0.0;
for (; ({ double t150917 = e_68289; less(Value(t150917), n3_68286, 0); }); (e_68289 = (e_68289 + 1.0))) {
{
double a2_68290 = ({ double t150919 = ({ double t150918 = e_68289; (t150918 / num(n3_68286)); }); (t150919 * G.TAU39_2230); }); double k_68291 = ({ double t150922 = (1.0 + (({ Value t150921 = rough_68287; (num(t150921) * (num(({ const Value t150920[] = {s2_68281, Value(e_68289), n3_68286}; call(G.hash_226, undefined, t150920, uint32_t(3)); })) - 0.5)); }) * 2.0)); (t150922 - (truthy(double(i32(e_68289) & i32(1.0))) ? (num(rough_68287) * 0.5) : 0.0)); });
(void)({ const Value t150923 = l_68288; ({ const Value t150924[] = {listed({add(x_68282, Value(((std::cos(a2_68290) * num(rx_68284)) * k_68291))), Value(Jmax(0.01, num(add(y_68283, Value(((std::sin(a2_68290) * num(ry_68285)) * k_68291))))))})}; invoke(t150923, NM(2), SITE(101755), t150924, uint32_t(1)); }); });
}
} }
return l_68288;
}
// express 74175
Value w11226(const Call& c) { Globals& G = *now_; (void)c;     Value K_68739 = c[0]; Value i_68740 = c[1]; Value T4_68741 = c[2]; 
const Value t152154 = T4_68741; needObject(t152154); Value r_68742 = get(t152154, NM(126), SITE(102498)); const Value t152155 = f63(i_68740, get(K_68739, NM(123), SITE(102499))); needObject(t152155); Value X02_68743 = get(t152155, NM(7), SITE(102500)); Value dir_68744 = get(t152155, NM(114), SITE(102501)); Value n3_68745 = get(t152155, NM(115), SITE(102502)); Value span7_68746 = get(t152155, NM(168), SITE(102503)); Value z_68747 = get(i_68740, NM(108), SITE(102504)); double m3_68748 = ({ Value t152156 = get(K_68739, NM(181), SITE(102505)); (num(t152156) / num(add(z_68747, get(K_68739, NM(285), SITE(102506))))); }); double L1_68749 = 20.0; const Value t152157 = K_68739; needObject(t152157); Value c2_68750 = get(t152157, NM(128), SITE(102507)); Value css12_68751 = get(t152157, NM(233), SITE(102508)); Value L3_68752 = get(t152157, NM(171), SITE(102509)); Value blue2_68753 = ({ const Value t152158 = T4_68741; ({ const Value t152159[] = {listed({Value(54.0), Value(86.0), Value(140.0)})}; invoke(t152158, NM(240), SITE(102510), t152159, uint32_t(1)); }); }); Value red_68754 = ({ const Value t152160 = T4_68741; ({ const Value t152161[] = {listed({Value(176.0), Value(62.0), Value(50.0)})}; invoke(t152160, NM(240), SITE(102511), t152161, uint32_t(1)); }); }); Value pale2_68755 = ({ const Value t152162 = T4_68741; ({ const Value t152163[] = {listed({Value(206.0), Value(204.0), Value(192.0)})}; invoke(t152162, NM(240), SITE(102512), t152163, uint32_t(1)); }); }); Value dark5_68756 = ({ const Value t152164 = T4_68741; ({ const Value t152165[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t152164, NM(240), SITE(102513), t152165, uint32_t(1)); }); });
(void)({ const double t152166 = 0.8; set(c2_68750, NM(162), Value(t152166), SITE(102514)); t152166; });
{ double j_68757 = 0.0;
for (; less(Value(j_68757), n3_68745, 0); (j_68757 = (j_68757 + 1.0))) {
{
double wx_68758 = (num(X02_68743) - ((num(dir_68744) * j_68757) * (L1_68749 + 0.8))); Value x_68759 = ({ const Value t152168 = K_68739; ({ const Value t152169[] = {Value(wx_68758), z_68747}; invoke(t152168, NM(296), SITE(102515), t152169, uint32_t(2)); }); }); double W8_68760 = (L1_68749 * m3_68748);
if (((less(x_68759, Value((num(get(get(K_68739, NM(82), SITE(102516)), NM(7), SITE(102517))) - W8_68760)), 0) || less(x_68759, add(get(K_68739, NM(300), SITE(102518)), Value(W8_68760)), 1)) || ({ double t152170 = std::fabs((wx_68758 - num(get(i_68740, NM(77), SITE(102519))))); (t152170 > ((num(span7_68746) / 2.0) - 40.0)); }))) {
continue;
}
if (less(({ const Value t152171 = get(K_68739, NM(119), SITE(102520)); ({ const Value t152172[] = {Value(wx_68758), Value(function(w11227, "", 1, {}, 2))}; invoke(t152171, NM(302), SITE(102521), t152172, uint32_t(2)); }); }), Value(0.5), 0)) {
continue;
}
(void)({ const double t152174 = (1.0 - num(({ const Value t152173[] = {Value(std::fabs((wx_68758 - num(get(i_68740, NM(77), SITE(102522)))))), Value(((num(span7_68746) / 2.0) - 440.0)), Value(((num(span7_68746) / 2.0) - 40.0))}; call(G.ease_225, undefined, t152173, uint32_t(3)); }))); set(c2_68750, NM(45), Value(t152174), SITE(102523)); t152174; });
Value P14_68761 = ({ const Value t152175[] = {K_68739, x_68759, Value((num(({ const Value t152176 = K_68739; ({ const Value t152177[] = {({ const Value t152178 = get(K_68739, NM(78), SITE(102524)); ({ const Value t152179[] = {Value(wx_68758), z_68747}; invoke(t152178, NM(53), SITE(102525), t152179, uint32_t(2)); }); }), z_68747}; invoke(t152176, NM(297), SITE(102526), t152177, uint32_t(2)); }); })) - (0.8 * m3_68748))), Value(m3_68748), get(T4_68741, NM(48), SITE(102527)), dir_68744}; call(G.pen5_2241, undefined, t152175, uint32_t(6)); }); double h4_68762 = (L1_68749 / 2.0);
(void)({ const Value t152180 = P14_68761; ({ const Value t152181[] = {Value(((-h4_68762) + 0.4)), Value(0.3), Value((L1_68749 - 0.8)), Value(0.7), dark5_68756, Value(false)}; invoke(t152180, NM(82), SITE(102528), t152181, uint32_t(6)); }); });
if (!truthy(j_68757)) {
{
(void)({ const Value t152182 = P14_68761; ({ const Value t152183[] = {listed({listed({Value((-h4_68762)), Value(1.0)}), listed({Value((-h4_68762)), Value(3.9)}), listed({Value((h4_68762 - 2.6)), Value(3.9)}), listed({Value((h4_68762 - 0.9)), Value(3.0)}), listed({Value(h4_68762), Value(2.4)}), listed({Value(h4_68762), Value(1.0)})}), red_68754}; invoke(t152182, NM(245), SITE(102529), t152183, uint32_t(2)); }); });
(void)({ const Value t152184 = P14_68761; ({ const Value t152185[] = {Value((-h4_68762)), Value(1.5), Value(L1_68749), Value(0.5), ({ const Value t152186 = T4_68741; ({ const Value t152187[] = {listed({Value(222.0), Value(186.0), Value(84.0)})}; invoke(t152186, NM(240), SITE(102530), t152187, uint32_t(1)); }); }), Value(false)}; invoke(t152184, NM(82), SITE(102531), t152185, uint32_t(6)); }); });
(void)({ const Value t152188 = P14_68761; ({ const Value t152189[] = {Value((h4_68762 - 3.4)), Value(2.7), Value(1.6), Value(0.8), ({ const Value t152190[] = {G.BLACK11_2233, Value(0.7)}; call(css12_68751, undefined, t152190, uint32_t(2)); }), Value(false)}; invoke(t152188, NM(82), SITE(102532), t152189, uint32_t(6)); }); });
(void)({ const Value t152192 = ({ const Value t152191[] = {listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.5 + (0.5 * num(get(L3_68752, NM(203), SITE(102533))))))}; call(css12_68751, undefined, t152191, uint32_t(2)); }); set(c2_68750, NM(25), t152192, SITE(102534)); t152192; });
(void)({ const Value t152193 = c2_68750; ({ const Value t152194[] = {Value((num(({ const Value t152195 = P14_68761; ({ const Value t152196[] = {Value((h4_68762 - 0.2))}; invoke(t152195, NM(83), SITE(102535), t152196, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t152197 = P14_68761; ({ const Value t152198[] = {Value(2.0)}; invoke(t152197, NM(241), SITE(102536), t152198, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t152193, NM(44), SITE(102537), t152194, uint32_t(4)); }); });
if (less(get(L3_68752, NM(203), SITE(102538)), Value(0.01), 1)) {
(void)({ const Value t152199[] = {K_68739, ({ const Value t152200 = P14_68761; ({ const Value t152201[] = {Value(h4_68762)}; invoke(t152200, NM(83), SITE(102539), t152201, uint32_t(1)); }); }), ({ const Value t152202 = P14_68761; ({ const Value t152203[] = {Value(2.0)}; invoke(t152202, NM(241), SITE(102540), t152203, uint32_t(1)); }); }), Value(24.0), listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.5 * num(get(L3_68752, NM(203), SITE(102541)))))}; call(G.glow2_2242, undefined, t152199, uint32_t(6)); });
}
continue;
}
}
(void)({ const Value t152204 = P14_68761; ({ const Value t152205[] = {Value((-h4_68762)), Value(1.0), Value(L1_68749), Value(2.7), blue2_68753}; invoke(t152204, NM(82), SITE(102542), t152205, uint32_t(5)); }); });
(void)({ const Value t152206 = P14_68761; ({ const Value t152207[] = {Value((-h4_68762)), Value(2.05), Value(L1_68749), Value(1.0), pale2_68755, Value(false)}; invoke(t152206, NM(82), SITE(102543), t152207, uint32_t(6)); }); });
(void)({ const Value t152208 = P14_68761; ({ const Value t152209[] = {Value((-h4_68762)), Value(1.2), Value(L1_68749), Value(0.22), red_68754, Value(false)}; invoke(t152208, NM(82), SITE(102544), t152209, uint32_t(6)); }); });
(void)({ const Value t152210 = P14_68761; ({ const Value t152211[] = {listed({listed({Value((-h4_68762)), Value(3.7)}), listed({Value(((-h4_68762) + 0.6)), Value(4.1)}), listed({Value((h4_68762 - 0.6)), Value(4.1)}), listed({Value(h4_68762), Value(3.7)})}), dark5_68756}; invoke(t152210, NM(245), SITE(102545), t152211, uint32_t(2)); }); });
Value win3_68763 = ({ const Value t152212[] = {({ const Value t152213 = K_68739; ({ const Value t152214[] = {({ const Value t152215 = K_68739; ({ const Value t152216[] = {({ const Value t152217 = L3_68752; ({ const Value t152218[] = {listed({Value(54.0), Value(62.0), Value(70.0)})}; invoke(t152217, NM(267), SITE(102546), t152218, uint32_t(1)); }); }), get(L3_68752, NM(78), SITE(102547)), Value(0.3)}; invoke(t152215, NM(234), SITE(102548), t152216, uint32_t(3)); }); }), G.WARM12_2232, Value((0.9 * num(get(L3_68752, NM(203), SITE(102549)))))}; invoke(t152213, NM(234), SITE(102550), t152214, uint32_t(3)); }); })}; call(css12_68751, undefined, t152212, uint32_t(1)); });
{ double e_68765 = 0.0;
for (; (e_68765 < 8.0); (e_68765 = (e_68765 + 1.0))) {
(void)({ const Value t152220 = P14_68761; ({ const Value t152221[] = {Value((((-h4_68762) + 1.4) + (e_68765 * 2.24))), Value(2.15), Value(1.35), Value(0.8), win3_68763, Value(false)}; invoke(t152220, NM(82), SITE(102551), t152221, uint32_t(6)); }); });
} }
if ((m3_68748 > 2.6)) {
{
{ double e_68766 = 0.0;
for (; (e_68766 < 8.0); (e_68766 = (e_68766 + 1.0))) {
if (less(({ const Value t152223[] = {Value(({ double t152224 = (40.0 + e_68766); (t152224 + (j_68757 * 8.0)); }))}; call(r_68742, undefined, t152223, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t152225 = P14_68761; ({ const Value t152226[] = {Value((((-h4_68762) + 2.1) + (e_68766 * 2.24))), Value(2.4), Value(0.2), ({ const Value t152227 = T4_68741; ({ const Value t152228[] = {listed({Value(140.0), Value(104.0), Value(80.0)})}; invoke(t152227, NM(240), SITE(102552), t152228, uint32_t(1)); }); }), Value(false)}; invoke(t152225, NM(231), SITE(102553), t152226, uint32_t(5)); }); });
}
} }
}
}
}
} }
(void)({ const double t152229 = 1.0; set(c2_68750, NM(45), Value(t152229), SITE(102554)); t152229; });
return undefined;
}
// squid 74285
Value w11234(const Call& c) { Globals& G = *now_; (void)c;     Value K_68830 = c[0]; Value i_68831 = c[1]; Value T4_68832 = c[2]; 
const Value t152429 = K_68830; needObject(t152429); Value c2_68833 = get(t152429, NM(128), SITE(102673)); Value css12_68834 = get(t152429, NM(233), SITE(102674)); Value L3_68835 = get(t152429, NM(171), SITE(102675)); const Value t152430 = T4_68832; needObject(t152430); Value r_68836 = get(t152430, NM(126), SITE(102676)); Value y_68837 = ({ const Value t152431 = K_68830; ({ const Value t152432[] = {Value(0.0), get(i_68831, NM(108), SITE(102677))}; invoke(t152431, NM(297), SITE(102678), t152432, uint32_t(2)); }); }); double n3_68838 = 6.0;
{ double j_68839 = 0.0;
for (; (j_68839 < n3_68838); (j_68839 = (j_68839 + 1.0))) {
{
Value x_68840 = ({ Value t152437 = get(T4_68832, NM(83), SITE(102679)); add(t152437, Value(({ double t152436 = ({ double t152435 = ((j_68839 - (n3_68838 / 2.0)) * 240.0); (t152435 + (160.0 * num(({ const Value t152434[] = {Value(j_68839)}; call(r_68836, undefined, t152434, uint32_t(1)); })))); }); (t152436 * num(get(T4_68832, NM(235), SITE(102680)))); }))); });
if (less(get(L3_68835, NM(203), SITE(102681)), Value(0.9), 0)) {
{
(void)({ const Value t152440 = ({ const Value t152438 = T4_68832; ({ const Value t152439[] = {listed({Value(86.0), Value(100.0), Value(110.0)})}; invoke(t152438, NM(240), SITE(102682), t152439, uint32_t(1)); }); }); set(c2_68833, NM(25), t152440, SITE(102683)); t152440; });
(void)({ const Value t152441 = c2_68833; ({ const Value t152442[] = {Value((num(x_68840) - 2.4)), Value((num(y_68837) - 1.6)), Value(4.8), Value(1.8)}; invoke(t152441, NM(44), SITE(102684), t152442, uint32_t(4)); }); });
(void)({ const Value t152443 = c2_68833; ({ const Value t152444[] = {Value((num(x_68840) - 1.0)), Value((num(y_68837) - 3.4)), Value(1.0), Value(2.0)}; invoke(t152443, NM(44), SITE(102685), t152444, uint32_t(4)); }); });
}
}
if (less(get(L3_68835, NM(203), SITE(102686)), Value(0.01), 0)) {
continue;
}
(void)({ const Value t152445[] = {K_68830, x_68840, Value((num(y_68837) - 2.0)), Value(30.0), (less(({ const Value t152446[] = {Value((10.0 + j_68839))}; call(r_68836, undefined, t152446, uint32_t(1)); }), Value(0.7), 0) ? listed({Value(120.0), Value(255.0), Value(190.0)}) : listed({Value(220.0), Value(240.0), Value(255.0)})), Value((0.5 * num(get(L3_68835, NM(203), SITE(102687)))))}; call(G.glow2_2242, undefined, t152445, uint32_t(6)); });
(void)({ const Value t152448 = ({ const Value t152447[] = {listed({Value(226.0), Value(255.0), Value(240.0)}), get(L3_68835, NM(203), SITE(102688))}; call(css12_68834, undefined, t152447, uint32_t(2)); }); set(c2_68833, NM(25), t152448, SITE(102689)); t152448; });
(void)({ const Value t152449 = c2_68833; ({ const Value t152450[] = {Value((num(x_68840) - 1.8)), Value((num(y_68837) - 2.4)), Value(3.6), Value(1.8)}; invoke(t152449, NM(44), SITE(102690), t152450, uint32_t(4)); }); });
(void)({ const Value t152452 = ({ const Value t152451[] = {listed({Value(120.0), Value(255.0), Value(190.0)}), Value((0.26 * num(get(L3_68835, NM(203), SITE(102691)))))}; call(css12_68834, undefined, t152451, uint32_t(2)); }); set(c2_68833, NM(25), t152452, SITE(102692)); t152452; });
(void)({ const Value t152453 = c2_68833; ({ const Value t152454[] = {Value((num(x_68840) - 0.8)), add(y_68837, Value(0.6)), Value(1.6), Value(9.0)}; invoke(t152453, NM(44), SITE(102693), t152454, uint32_t(4)); }); });
}
} }
return undefined;
}
// glow 74803
Value w11275(const Call& c) { Globals& G = *now_; (void)c;     Value K_69213 = c[0]; Value q2_69214 = c[1]; Value T4_69215 = c[2]; 
const Value t153586 = K_69213; needObject(t153586); Value c2_69216 = get(t153586, NM(128), SITE(103452)); Value css12_69217 = get(t153586, NM(233), SITE(103453)); Value L3_69218 = get(t153586, NM(171), SITE(103454)); Value time_69219 = get(t153586, NM(123), SITE(103455));
if (less(get(get(K_69213, NM(120), SITE(103456)), NM(103), SITE(103457)), Value(0.3), 1)) {
return undefined;
}
{ double j_69220 = 0.0;
for (; (j_69220 < 26.0); (j_69220 = (j_69220 + 1.0))) {
{
double p_69221 = Jpow(Jmax(0.0, std::sin(({ double t153591 = ({ double t153588 = (num(time_69219) * 1.9); (t153588 + (truthy(Jmod(j_69220, 5.0)) ? 0.0 : 1.6)); }); (t153591 + (0.3 * num(({ const Value t153589 = T4_69215; ({ const Value t153590[] = {Value((60.0 + j_69220))}; invoke(t153589, NM(126), SITE(103458), t153590, uint32_t(1)); }); })))); }))), 3.0);
if ((p_69221 < 0.05)) {
continue;
}
const Value t153599 = listOf(({ const Value t153592 = T4_69215; ({ const Value t153593[] = {({ Value t153598 = ({ Value t153596 = get(q2_69214, NM(77), SITE(103459)); add(t153596, Value(((num(({ const Value t153594 = T4_69215; ({ const Value t153595[] = {Value((3.0 + j_69220))}; invoke(t153594, NM(126), SITE(103460), t153595, uint32_t(1)); }); })) - 0.5) * 34.0))); }); add(t153598, Value((0.8 * std::sin(({ double t153597 = (num(time_69219) * 0.3); (t153597 + j_69220); }))))); })}; invoke(t153592, NM(53), SITE(103461), t153593, uint32_t(1)); }); })); Value x_69222 = element(t153599, 0.0); Value y_69223 = element(t153599, 1.0); double h4_69224 = ({ double t153604 = ({ double t153602 = (0.6 + (5.5 * num(({ const Value t153600 = T4_69215; ({ const Value t153601[] = {Value((30.0 + j_69220))}; invoke(t153600, NM(126), SITE(103462), t153601, uint32_t(1)); }); })))); (t153602 * num(get(T4_69215, NM(235), SITE(103463)))); }); (t153604 + (std::sin(({ double t153603 = (num(time_69219) * 0.5); (t153603 + (j_69220 * 2.0)); })) * 2.0)); });
(void)({ const Value t153606 = ({ const Value t153605[] = {listed({Value(206.0), Value(255.0), Value(130.0)}), Value(((0.16 * p_69221) * num(get(L3_69218, NM(203), SITE(103464)))))}; call(css12_69217, undefined, t153605, uint32_t(2)); }); set(c2_69216, NM(25), t153606, SITE(103465)); t153606; });
(void)({ const Value t153607 = c2_69216; invoke(t153607, NM(159), SITE(103466), nullptr, uint32_t(0)); });
(void)({ const Value t153608 = c2_69216; ({ const Value t153609[] = {x_69222, Value((num(y_69223) - h4_69224)), Value(2.8), Value(0.0), Value(G.TAU39_2230)}; invoke(t153608, NM(175), SITE(103467), t153609, uint32_t(5)); }); });
(void)({ const Value t153610 = c2_69216; invoke(t153610, NM(161), SITE(103468), nullptr, uint32_t(0)); });
(void)({ const Value t153612 = ({ const Value t153611[] = {listed({Value(230.0), Value(255.0), Value(170.0)}), Value(((0.95 * p_69221) * num(get(L3_69218, NM(203), SITE(103469)))))}; call(css12_69217, undefined, t153611, uint32_t(2)); }); set(c2_69216, NM(25), t153612, SITE(103470)); t153612; });
(void)({ const Value t153613 = c2_69216; ({ const Value t153614[] = {Value((num(x_69222) - 0.7)), Value(((num(y_69223) - h4_69224) - 0.7)), Value(1.4), Value(1.4)}; invoke(t153613, NM(44), SITE(103471), t153614, uint32_t(4)); }); });
}
} }
return undefined;
}
// longtails 76200
Value w11340(const Call& c) { Globals& G = *now_; (void)c;     Value K_69656 = c[0]; Value i_69657 = c[1]; Value T4_69658 = c[2]; 
const Value t154746 = T4_69658; needObject(t154746); Value r_69659 = get(t154746, NM(126), SITE(104235)); const Value t154747 = K_69656; needObject(t154747); Value c2_69660 = get(t154747, NM(128), SITE(104236)); double n3_69661 = (3.0 + double(i32((num(({ const Value t154748[] = {Value(1.0)}; call(r_69659, undefined, t154748, uint32_t(1)); })) * 3.0)) | i32(0.0)));
{ double j_69662 = 0.0;
for (; (j_69662 < n3_69661); (j_69662 = (j_69662 + 1.0))) {
{
Value z_69663 = ({ Value t154750 = get(i_69657, NM(108), SITE(104237)); add(t154750, Value((Jmod(j_69662, 2.0) * 9.0))); }); double m3_69664 = ({ Value t154751 = get(K_69656, NM(181), SITE(104238)); (num(t154751) / num(add(z_69663, get(K_69656, NM(285), SITE(104239))))); }); Value P14_69665 = ({ const Value t154752[] = {K_69656, ({ const Value t154753 = K_69656; ({ const Value t154754[] = {({ Value t154755 = get(i_69657, NM(77), SITE(104240)); add(t154755, Value(((j_69662 - (n3_69661 / 2.0)) * 12.5))); }), z_69663}; invoke(t154753, NM(296), SITE(104241), t154754, uint32_t(2)); }); }), ({ Value t154759 = ({ const Value t154756 = K_69656; ({ const Value t154757[] = {Value(0.0), z_69663}; invoke(t154756, NM(297), SITE(104242), t154757, uint32_t(2)); }); }); add(t154759, Value((0.5 * std::sin(({ double t154758 = (num(get(K_69656, NM(123), SITE(104243))) * 0.9); (t154758 + (j_69662 * 2.0)); }))))); }), Value(m3_69664), get(T4_69658, NM(48), SITE(104244)), Value((less(({ const Value t154760[] = {Value(9.0)}; call(r_69659, undefined, t154760, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2241, undefined, t154752, uint32_t(6)); }); Value q2_69666 = ({ const Value t154761 = T4_69658; ({ const Value t154762[] = {({ Value t154764 = listed({listed({Value(134.0), Value(92.0), Value(62.0)}), listed({Value(116.0), Value(82.0), Value(60.0)}), listed({Value(92.0), Value(122.0), Value(118.0)}), listed({Value(150.0), Value(104.0), Value(70.0)})}); element(t154764, double(i32((num(({ const Value t154763[] = {Value((10.0 + j_69662))}; call(r_69659, undefined, t154763, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t154761, NM(240), SITE(104245), t154762, uint32_t(1)); }); });
(void)({ const double t154765 = 0.9; set(c2_69660, NM(162), Value(t154765), SITE(104246)); t154765; });
(void)({ const Value t154766[] = {K_69656, ({ const Value t154767 = P14_69665; ({ const Value t154768[] = {Value(0.0)}; invoke(t154767, NM(83), SITE(104247), t154768, uint32_t(1)); }); }), ({ const Value t154769 = P14_69665; ({ const Value t154770[] = {Value(0.0)}; invoke(t154769, NM(241), SITE(104248), t154770, uint32_t(1)); }); }), Value((9.0 * m3_69664)), Value((0.7 * m3_69664))}; call(G.mirrorOf_2289, undefined, t154766, uint32_t(5)); });
(void)({ const Value t154771 = P14_69665; ({ const Value t154772[] = {listed({listed({Value((-5.4)), Value(1.0)}), listed({Value((-4.6)), Value((-0.05)), Value((-3.0)), Value((-0.1))}), listed({Value(2.6), Value((-0.1))}), listed({Value(5.2), Value(0.3), Value(6.3), Value(3.4)}), listed({Value(5.9), Value(3.4)}), listed({Value(4.8), Value(1.3), Value(2.6), Value(0.95)}), listed({Value((-5.4)), Value(1.0)})}), q2_69666}; invoke(t154771, NM(481), SITE(104249), t154772, uint32_t(2)); }); });
(void)({ const Value t154773 = P14_69665; ({ const Value t154774[] = {listed({listed({listed({Value((-5.2)), Value(0.8)}), listed({Value(2.8), Value(0.75)}), listed({Value(5.0), Value(1.6)})})}), ({ const Value t154775 = T4_69658; ({ const Value t154776[] = {({ Value t154777 = listed({listed({Value(206.0), Value(74.0), Value(60.0)}), listed({Value(70.0), Value(122.0), Value(160.0)}), listed({Value(214.0), Value(176.0), Value(84.0)})}); element(t154777, Jmod(j_69662, 3.0)); })}; invoke(t154775, NM(240), SITE(104250), t154776, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * m3_69664)))}; invoke(t154773, NM(246), SITE(104251), t154774, uint32_t(3)); }); });
(void)({ const Value t154778 = P14_69665; ({ const Value t154779[] = {({ const Value t154780 = listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-1.4)), Value(0.0)}), listed({Value(0.8), Value(0.0)})}); ({ const Value t154781[] = {Value(function(w11341, "", 1, {}, 2))}; invoke(t154780, NM(16), SITE(104252), t154781, uint32_t(1)); }); }), ({ const Value t154782 = T4_69658; ({ const Value t154783[] = {listed({Value(150.0), Value(126.0), Value(94.0)})}; invoke(t154782, NM(240), SITE(104253), t154783, uint32_t(1)); }); }), Value(Jmax(1.0, (0.07 * m3_69664)))}; invoke(t154778, NM(246), SITE(104254), t154779, uint32_t(3)); }); });
(void)({ const Value t154784 = P14_69665; ({ const Value t154785[] = {listed({listed({Value((-3.9)), Value(2.25)}), listed({Value((-1.4)), Value(2.75), Value(1.4), Value(2.25)}), listed({Value(1.4), Value(2.4)}), listed({Value((-1.4)), Value(2.95), Value((-3.9)), Value(2.4)})}), ({ const Value t154786 = T4_69658; ({ const Value t154787[] = {({ Value t154789 = listed({listed({Value(206.0), Value(198.0), Value(176.0)}), listed({Value(84.0), Value(128.0), Value(152.0)}), listed({Value(190.0), Value(96.0), Value(72.0)})}); element(t154789, double(i32((num(({ const Value t154788[] = {Value((20.0 + j_69662))}; call(r_69659, undefined, t154788, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t154786, NM(240), SITE(104255), t154787, uint32_t(1)); }); })}; invoke(t154784, NM(481), SITE(104256), t154785, uint32_t(2)); }); });
(void)({ const Value t154790 = P14_69665; ({ const Value t154791[] = {listed({listed({listed({Value((-4.8)), Value(1.2)}), listed({Value((-9.2)), Value(0.1)})})}), get(T4_69658, NM(48), SITE(104257)), Value(1.1)}; invoke(t154790, NM(246), SITE(104258), t154791, uint32_t(3)); }); });
(void)({ const Value t154792 = P14_69665; ({ const Value t154793[] = {Value((-5.1)), Value(1.0), Value(0.8), Value(0.5), ({ const Value t154794 = T4_69658; ({ const Value t154795[] = {listed({Value(88.0), Value(92.0), Value(96.0)})}; invoke(t154794, NM(240), SITE(104259), t154795, uint32_t(1)); }); })}; invoke(t154792, NM(82), SITE(104260), t154793, uint32_t(5)); }); });
{ double e_69668 = 0.0;
for (; (e_69668 < 3.0); (e_69668 = (e_69668 + 1.0))) {
(void)({ const Value t154797 = P14_69665; ({ const Value t154798[] = {listed({listed({Value((5.8 - (e_69668 * 0.16))), Value((2.9 - (e_69668 * 0.34)))}), listed({Value(5.5), Value((2.3 - (e_69668 * 0.3))), Value((5.3 + (0.12 * std::sin(({ double t154800 = ({ double t154799 = (num(get(K_69656, NM(123), SITE(104261))) * 2.2); (t154799 + e_69668); }); (t154800 + j_69662); }))))), Value((1.7 - (e_69668 * 0.2)))}), listed({Value(5.6), Value((1.8 - (e_69668 * 0.2)))}), listed({Value((6.1 - (e_69668 * 0.16))), Value((2.9 - (e_69668 * 0.34)))})}), ({ const Value t154801 = T4_69658; ({ const Value t154802[] = {({ Value t154803 = listed({listed({Value(204.0), Value(58.0), Value(60.0)}), listed({Value(226.0), Value(186.0), Value(74.0)}), listed({Value(120.0), Value(152.0), Value(102.0)})}); element(t154803, e_69668); })}; invoke(t154801, NM(240), SITE(104262), t154802, uint32_t(1)); }); }), Value(false)}; invoke(t154797, NM(481), SITE(104263), t154798, uint32_t(3)); }); });
} }
if ((less(get(get(K_69656, NM(171), SITE(104264)), NM(203), SITE(104265)), Value(0.01), 1) && (Jmod(j_69662, 2.0) == 0.0))) {
(void)({ const Value t154804[] = {K_69656, P14_69665, listed({listed({Value((-1.2)), Value(2.1)})}), G.WARM13_2309, Value(0.8), Value(1.8)}; call(G.lampRow_2292, undefined, t154804, uint32_t(6)); });
}
}
} }
return undefined;
}
// coveredbridge 76245
Value w11343(const Call& c) { Globals& G = *now_; (void)c;     Value K_69686 = c[0]; Value i_69687 = c[1]; Value T4_69688 = c[2]; 
Value P14_69689 = ({ const Value t154878[] = {K_69686, i_69687, ({ Obj* t154879 = object(2); copyInto(t154879, T4_69688); t154879->put(NM(235), Value((num(get(T4_69688, NM(235), SITE(104310))) * 0.82))); Value{t154879}; })}; call(G.PT_2314, undefined, t154878, uint32_t(3)); }); const Value t154880 = K_69686; needObject(t154880); Value c2_69690 = get(t154880, NM(128), SITE(104311)); Value L3_69691 = get(t154880, NM(171), SITE(104312)); Value st4_69692 = ({ const Value t154881 = T4_69688; ({ const Value t154882[] = {listed({Value(176.0), Value(160.0), Value(136.0)})}; invoke(t154881, NM(240), SITE(104313), t154882, uint32_t(1)); }); }); Value pink_69693 = ({ const Value t154883 = T4_69688; ({ const Value t154884[] = {listed({Value(206.0), Value(142.0), Value(116.0)})}; invoke(t154883, NM(240), SITE(104314), t154884, uint32_t(1)); }); }); Value tile_69694 = ({ const Value t154885 = T4_69688; ({ const Value t154886[] = {listed({Value(124.0), Value(100.0), Value(84.0)})}; invoke(t154885, NM(240), SITE(104315), t154886, uint32_t(1)); }); }); Value wood4_69695 = ({ const Value t154887 = T4_69688; ({ const Value t154888[] = {listed({Value(112.0), Value(58.0), Value(48.0)})}; invoke(t154887, NM(240), SITE(104316), t154888, uint32_t(1)); }); });
(void)({ const Value t154889 = P14_69689; ({ const Value t154890[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-24.0)), Value(1.2)}), listed({Value((-14.0)), Value(1.4)}), listed({Value((-11.0)), Value(3.2)}), listed({Value(11.0), Value(3.2)}), listed({Value(14.0), Value(1.4)}), listed({Value(24.0), Value(1.2)}), listed({Value(24.0), Value(0.0)})}), st4_69692}; invoke(t154889, NM(245), SITE(104317), t154890, uint32_t(2)); }); });
for (Walk t154891(listed({Value((-5.2)), Value(5.2)})); t154891.next();) { Value a2_69696 = t154891.now();
{
(void)({ const Value t154892 = P14_69689; ({ const Value t154893[] = {listed({listed({Value((num(a2_69696) - 3.6)), Value(0.0)}), listed({Value((num(a2_69696) - 3.6)), Value(2.3), a2_69696, Value(2.6)}), listed({add(a2_69696, Value(3.6)), Value(2.3), add(a2_69696, Value(3.6)), Value(0.0)})}), ({ const Value t154894 = K_69686; ({ const Value t154895[] = {({ const Value t154896 = K_69686; ({ const Value t154897[] = {G.BLACK12_2310, get(L3_69691, NM(78), SITE(104318)), Value(0.4)}; invoke(t154896, NM(234), SITE(104319), t154897, uint32_t(3)); }); }), Value(0.8)}; invoke(t154894, NM(233), SITE(104320), t154895, uint32_t(2)); }); })}; invoke(t154892, NM(481), SITE(104321), t154893, uint32_t(2)); }); });
(void)({ const Value t154898 = P14_69689; ({ const Value t154899[] = {Value((num(a2_69696) - 4.6)), Value(0.0), Value(9.2), Value(1.1), st4_69692}; invoke(t154898, NM(82), SITE(104322), t154899, uint32_t(5)); }); });
(void)({ const Value t154900 = P14_69689; ({ const Value t154901[] = {Value((num(a2_69696) - 4.8)), Value(1.05), Value(9.6), Value(0.22), st4_69692}; invoke(t154900, NM(82), SITE(104323), t154901, uint32_t(5)); }); });
if (less(get(T4_69688, NM(235), SITE(104324)), Value(3.0), 1)) {
(void)({ const Value t154902 = P14_69689; ({ const Value t154903[] = {({ const Value t154904 = global(NM(154), SITE(104325)); ({ const Value t154905[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w11344, "", 2, {a2_69696}, 2))}; invoke(t154904, NM(100), SITE(104326), t154905, uint32_t(2)); }); }), ({ const Value t154906[] = {K_69686, Value(0.2)}; call(G.shade5_2313, undefined, t154906, uint32_t(2)); }), Value(0.8)}; invoke(t154902, NM(246), SITE(104327), t154903, uint32_t(3)); }); });
}
}
}
(void)({ const Value t154907 = P14_69689; ({ const Value t154908[] = {Value((-11.0)), Value(3.2), Value(22.0), Value(3.0), pink_69693}; invoke(t154907, NM(82), SITE(104328), t154908, uint32_t(5)); }); });
{ double e_69699 = 0.0;
for (; (e_69699 < 7.0); (e_69699 = (e_69699 + 1.0))) {
{
double a2_69700 = ((-9.4) + (e_69699 * 2.9));
(void)({ const Value t154910 = P14_69689; ({ const Value t154911[] = {Value(a2_69700), Value(3.9), Value(1.5), Value(1.7), ({ const Value t154912[] = {K_69686, Value((0.1 + (0.1 * e_69699))), G.KEROSENE_2278}; call(G.pane3_2240, undefined, t154912, uint32_t(3)); })}; invoke(t154910, NM(82), SITE(104329), t154911, uint32_t(5)); }); });
(void)({ const Value t154913 = P14_69689; ({ const Value t154914[] = {({ const Value t154915 = listed({Value(0.5), Value(1.0)}); ({ const Value t154916[] = {Value(function(w11345, "", 1, {Value(a2_69700)}, 2))}; invoke(t154915, NM(16), SITE(104330), t154916, uint32_t(1)); }); }), wood4_69695, Value(1.0)}; invoke(t154913, NM(246), SITE(104331), t154914, uint32_t(3)); }); });
}
} }
(void)({ const Value t154917 = P14_69689; ({ const Value t154918[] = {listed({listed({Value((-12.6)), Value(6.0)}), listed({Value((-11.4)), Value(6.2), Value((-10.6)), Value(8.2)}), listed({Value((-4.0)), Value(8.0)}), listed({Value((-3.4)), Value(9.4)}), listed({Value(3.4), Value(9.4)}), listed({Value(4.0), Value(8.0)}), listed({Value(10.6), Value(8.2)}), listed({Value(11.4), Value(6.2), Value(12.6), Value(6.0)})}), tile_69694}; invoke(t154917, NM(481), SITE(104332), t154918, uint32_t(2)); }); });
if (less(get(T4_69688, NM(235), SITE(104333)), Value(3.0), 1)) {
(void)({ const Value t154919 = P14_69689; ({ const Value t154920[] = {({ const Value t154921 = global(NM(154), SITE(104334)); ({ const Value t154922[] = {made(SHAPE(11), {Value(16.0)}), Value(function(w11346, "", 2, {}, 2))}; invoke(t154921, NM(100), SITE(104335), t154922, uint32_t(2)); }); }), ({ const Value t154923[] = {K_69686, Value(0.18)}; call(G.shade5_2313, undefined, t154923, uint32_t(2)); }), Value(0.6)}; invoke(t154919, NM(246), SITE(104336), t154920, uint32_t(3)); }); });
}
for (Walk t154924(listed({Value((-1.0)), Value(1.0)})); t154924.next();) { Value d_69704 = t154924.now();
(void)({ const Value t154925 = P14_69689; ({ const Value t154926[] = {listed({listed({Value((num(d_69704) * 10.6)), Value(8.2)}), listed({Value((num(d_69704) * 11.6)), Value(8.2), Value((num(d_69704) * 11.8)), Value(9.2)})}), null, wood4_69695}; invoke(t154925, NM(481), SITE(104337), t154926, uint32_t(3)); }); });
}
(void)({ const Value t154927 = P14_69689; ({ const Value t154928[] = {Value((-2.6)), Value(3.2), Value(5.2), Value(3.8), pink_69693}; invoke(t154927, NM(82), SITE(104338), t154928, uint32_t(5)); }); });
(void)({ const Value t154929 = P14_69689; ({ const Value t154930[] = {Value((-1.9)), Value(5.7), Value(3.8), Value(0.8), ({ const Value t154931 = T4_69688; ({ const Value t154932[] = {listed({Value(70.0), Value(40.0), Value(34.0)})}; invoke(t154931, NM(240), SITE(104339), t154932, uint32_t(1)); }); })}; invoke(t154929, NM(82), SITE(104340), t154930, uint32_t(5)); }); });
(void)({ const Value t154933 = P14_69689; ({ const Value t154934[] = {Value((-0.9)), Value(3.3), Value(1.8), Value(2.3), ({ const Value t154935[] = {K_69686, Value(0.05), G.KEROSENE_2278}; call(G.pane3_2240, undefined, t154935, uint32_t(3)); })}; invoke(t154933, NM(82), SITE(104341), t154934, uint32_t(5)); }); });
for (Walk t154936(listed({Value((-10.0)), Value((-6.6)), Value(6.6), Value(10.0)})); t154936.next();) { Value a2_69705 = t154936.now();
(void)({ const Value t154937[] = {K_69686, P14_69689, a2_69705, Value(5.4), ({ Value t154938 = G.NEON3_2236; element(t154938, (less(a2_69705, Value(0.0), 0) ? TX(45) : TX(1983))); }), Value(0.34)}; call(G.silk_2332, undefined, t154937, uint32_t(6)); });
}
for (Walk t154939(listed({Value((-1.0)), Value(1.0)})); t154939.next();) { Value d_69706 = t154939.now();
(void)({ const Value t154940 = P14_69689; ({ const Value t154941[] = {listed({listed({Value((num(d_69706) * 13.0)), Value(1.4)}), listed({Value((num(d_69706) * 13.0)), Value(2.5)}), listed({Value((num(d_69706) * 24.0)), Value(2.2)}), listed({Value((num(d_69706) * 24.0)), Value(1.2)})}), st4_69692}; invoke(t154940, NM(245), SITE(104342), t154941, uint32_t(2)); }); });
}
if (less(get(T4_69688, NM(235), SITE(104343)), Value(3.0), 1)) {
(void)({ const Value t154942 = K_69686; ({ const Value t154943[] = {add(get(i_69687, NM(77), SITE(104344)), Value(17.0)), Value((num(get(i_69687, NM(108), SITE(104345))) - 2.0)), ({ Obj* t154944 = object(3); copyInto(t154944, ({ const Value t154945 = K_69686; ({ const Value t154946[] = {get(i_69687, NM(106), SITE(104346))}; invoke(t154945, NM(353), SITE(104347), t154946, uint32_t(1)); }); })); t154944->put(NM(114), Value((-1.0))); t154944->put(NM(57), TX(624)); Value{t154944}; })}; invoke(t154942, NM(125), SITE(104348), t154943, uint32_t(3)); }); });
}
if (less(get(L3_69691, NM(203), SITE(104349)), Value(0.01), 1)) {
(void)({ const Value t154947[] = {K_69686, ({ const Value t154948 = P14_69689; ({ const Value t154949[] = {Value(0.0)}; invoke(t154948, NM(83), SITE(104350), t154949, uint32_t(1)); }); }), ({ const Value t154950 = P14_69689; ({ const Value t154951[] = {Value(5.0)}; invoke(t154950, NM(241), SITE(104351), t154951, uint32_t(1)); }); }), Value((12.0 * num(get(T4_69688, NM(235), SITE(104352))))), G.WARM13_2309, Value((0.22 * num(get(L3_69691, NM(203), SITE(104353)))))}; call(G.glow2_2242, undefined, t154947, uint32_t(6)); });
}
(void)({ c2_69690; undefined; });
return undefined;
}
// hallgate 76273
Value w11347(const Call& c) { Globals& G = *now_; (void)c;     Value K_69707 = c[0]; Value i_69708 = c[1]; Value T4_69709 = c[2]; 
Value P14_69710 = ({ const Value t154952[] = {K_69707, i_69708, T4_69709}; call(G.PT_2314, undefined, t154952, uint32_t(3)); }); const Value t154953 = T4_69709; needObject(t154953); Value r_69711 = get(t154953, NM(126), SITE(104354)); Value wall4_69712 = ({ const Value t154954 = T4_69709; ({ const Value t154955[] = {({ Value t154957 = listed({listed({Value(214.0), Value(140.0), Value(112.0)}), listed({Value(222.0), Value(186.0), Value(104.0)}), listed({Value(196.0), Value(110.0), Value(88.0)})}); element(t154957, double(i32((num(({ const Value t154956[] = {Value(1.0)}; call(r_69711, undefined, t154956, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t154954, NM(240), SITE(104355), t154955, uint32_t(1)); }); }); Value green4_69713 = ({ const Value t154958 = T4_69709; ({ const Value t154959[] = {listed({Value(72.0), Value(124.0), Value(98.0)})}; invoke(t154958, NM(240), SITE(104356), t154959, uint32_t(1)); }); }); Value pale2_69714 = ({ const Value t154960 = T4_69709; ({ const Value t154961[] = {listed({Value(232.0), Value(222.0), Value(196.0)})}; invoke(t154960, NM(240), SITE(104357), t154961, uint32_t(1)); }); }); Value dk_69715 = ({ const Value t154962 = K_69707; ({ const Value t154963[] = {({ const Value t154964 = K_69707; ({ const Value t154965[] = {({ const Value t154966 = get(K_69707, NM(171), SITE(104358)); ({ const Value t154967[] = {listed({Value(54.0), Value(34.0), Value(30.0)})}; invoke(t154966, NM(267), SITE(104359), t154967, uint32_t(1)); }); }), G.WARM13_2309, Value((0.5 * num(get(get(K_69707, NM(171), SITE(104360)), NM(203), SITE(104361)))))}; invoke(t154964, NM(234), SITE(104362), t154965, uint32_t(3)); }); })}; invoke(t154962, NM(233), SITE(104363), t154963, uint32_t(1)); }); });
(void)({ const Value t154968 = P14_69710; ({ const Value t154969[] = {Value((-12.0)), Value(0.0), Value(24.0), Value(0.5), ({ const Value t154970 = T4_69709; ({ const Value t154971[] = {listed({Value(186.0), Value(178.0), Value(160.0)})}; invoke(t154970, NM(240), SITE(104364), t154971, uint32_t(1)); }); })}; invoke(t154968, NM(82), SITE(104365), t154969, uint32_t(5)); }); });
(void)({ const Value t154972 = P14_69710; ({ const Value t154973[] = {Value((-11.0)), Value(0.5), Value(22.0), Value(4.6), wall4_69712}; invoke(t154972, NM(82), SITE(104366), t154973, uint32_t(5)); }); });
(void)({ const Value t154974 = P14_69710; ({ const Value t154975[] = {Value((-4.4)), Value(0.5), Value(8.8), Value(6.8), wall4_69712}; invoke(t154974, NM(82), SITE(104367), t154975, uint32_t(5)); }); });
for (Walk t154976(listed({listed({Value((-7.4)), Value(1.4), Value(2.9)}), listed({Value(0.0), Value(2.0), Value(4.0)}), listed({Value(7.4), Value(1.4), Value(2.9)})})); t154976.next();) { const Value t154977 = listOf(t154976.now()); Value a2_69717 = element(t154977, 0.0); Value w_69718 = element(t154977, 1.0); Value h4_69719 = element(t154977, 2.0);
{
(void)({ const Value t154978 = P14_69710; ({ const Value t154979[] = {listed({listed({Value((num(a2_69717) - num(w_69718))), Value(0.5)}), listed({Value((num(a2_69717) - num(w_69718))), Value((num(h4_69719) - 0.8))}), listed({Value((num(a2_69717) - num(w_69718))), h4_69719, a2_69717, add(h4_69719, Value(0.1))}), listed({add(a2_69717, w_69718), h4_69719, add(a2_69717, w_69718), Value((num(h4_69719) - 0.8))}), listed({add(a2_69717, w_69718), Value(0.5)})}), dk_69715}; invoke(t154978, NM(481), SITE(104368), t154979, uint32_t(2)); }); });
(void)({ const Value t154980 = P14_69710; ({ const Value t154981[] = {listed({listed({Value(((num(a2_69717) - num(w_69718)) - 0.3)), Value(0.5)}), listed({Value(((num(a2_69717) - num(w_69718)) - 0.3)), Value((num(h4_69719) - 0.7))}), listed({Value(((num(a2_69717) - num(w_69718)) - 0.2)), add(h4_69719, Value(0.5)), a2_69717, add(h4_69719, Value(0.6))}), listed({add(add(a2_69717, w_69718), Value(0.2)), add(h4_69719, Value(0.5)), add(add(a2_69717, w_69718), Value(0.3)), Value((num(h4_69719) - 0.7))}), listed({add(add(a2_69717, w_69718), Value(0.3)), Value(0.5)})}), null, pale2_69714}; invoke(t154980, NM(481), SITE(104369), t154981, uint32_t(3)); }); });
}
}

(void)f11348((-7.6), 4.6, 5.3, 1.5, P14_69710, green4_69713, T4_69709);
(void)f11348(7.6, 4.6, 5.3, 1.5, P14_69710, green4_69713, T4_69709);
(void)f11348(0.0, 6.2, 7.5, 2.0, P14_69710, green4_69713, T4_69709);
(void)({ const Value t154982 = P14_69710; ({ const Value t154983[] = {Value((-2.6)), Value(5.2), Value(5.2), Value(1.2), ({ const Value t154984 = T4_69709; ({ const Value t154985[] = {listed({Value(150.0), Value(44.0), Value(38.0)})}; invoke(t154984, NM(240), SITE(104370), t154985, uint32_t(1)); }); })}; invoke(t154982, NM(82), SITE(104371), t154983, uint32_t(5)); }); });
(void)({ const Value t154986 = P14_69710; ({ const Value t154987[] = {Value((-2.2)), Value(5.4), Value(4.4), Value(0.8), ({ const Value t154988 = T4_69709; ({ const Value t154989[] = {listed({Value(226.0), Value(180.0), Value(78.0)})}; invoke(t154988, NM(240), SITE(104372), t154989, uint32_t(1)); }); }), Value(false)}; invoke(t154986, NM(82), SITE(104373), t154987, uint32_t(6)); }); });
for (Walk t154990(listed({Value((-3.4)), Value(3.4)})); t154990.next();) { Value a2_69725 = t154990.now();
(void)({ const Value t154991[] = {K_69707, P14_69710, a2_69725, Value(3.6), get(G.NEON3_2236, NM(1097), SITE(104374)), Value(0.5)}; call(G.silk_2332, undefined, t154991, uint32_t(6)); });
}
for (Walk t154992(listed({Value((-1.0)), Value(1.0)})); t154992.next();) { Value d_69726 = t154992.now();
{
(void)({ const Value t154993 = P14_69710; ({ const Value t154994[] = {({ const Value t154995[] = {add(get(i_69708, NM(106), SITE(104375)), d_69726), Value((num(d_69726) * 14.4)), Value(3.0), Value(2.0), Value(2.4), Value(13.0), Value(0.3)}; call(G.blob2_2255, undefined, t154995, uint32_t(7)); }), ({ const Value t154996 = T4_69709; ({ const Value t154997[] = {listed({Value(89.0), Value(106.0), Value(66.0)})}; invoke(t154996, NM(240), SITE(104376), t154997, uint32_t(1)); }); })}; invoke(t154993, NM(245), SITE(104377), t154994, uint32_t(2)); }); });
(void)({ const Value t154998 = P14_69710; ({ const Value t154999[] = {listed({listed({listed({Value((num(d_69726) * 14.4)), Value(0.0)}), listed({Value((num(d_69726) * 14.4)), Value(1.4)})})}), ({ const Value t155000 = T4_69709; ({ const Value t155001[] = {listed({Value(110.0), Value(94.0), Value(76.0)})}; invoke(t155000, NM(240), SITE(104378), t155001, uint32_t(1)); }); }), Value(Jmax(1.4, (0.3 * num(get(T4_69709, NM(235), SITE(104379))))))}; invoke(t154998, NM(246), SITE(104380), t154999, uint32_t(3)); }); });
}
}
return undefined;
}
// S8 77136
Value w11421(const Call& c) { (void)c;     Value w_70359 = c[0]; Value d_70360 = c[1]; Value h4_70361 = c[2]; Value at14_70362 = c[3]; Value m3_70363 = restArgs(c, 4); 
return made(SHAPE(1786), {listed({w_70359, d_70360, h4_70361}), at14_70362, m3_70363});
}
// backhouse 78635
Value w11545(const Call& c) { Globals& G = *now_; (void)c;     Value K_71189 = c[0]; Value P14_71190 = c[1]; Value mat5_71191 = c[2]; Value look7_71192 = c[3]; Value i_71193 = c[4]; Value r_71194 = c[5]; 
if (equal(look7_71192, TX(1982))) {
{
(void)({ Value t159248 = ({ const Value t159239[] = {K_71189, ({ const Value t159240 = P14_71190; ({ const Value t159241[] = {Value(4.0)}; invoke(t159240, NM(83), SITE(106930), t159241, uint32_t(1)); }); }), ({ const Value t159242 = P14_71190; ({ const Value t159243[] = {Value(0.0)}; invoke(t159242, NM(241), SITE(106931), t159243, uint32_t(1)); }); }), get(P14_71190, NM(235), SITE(106932)), get(P14_71190, NM(239), SITE(106933))}; call(G.pen5_2241, undefined, t159239, uint32_t(5)); }); double t159249 = (6.0 + (4.0 * num(({ const Value t159244[] = {Value(5.0)}; call(r_71194, undefined, t159244, uint32_t(1)); })))); double t159250 = (3.0 + (2.4 * num(({ const Value t159245[] = {Value(6.0)}; call(r_71194, undefined, t159245, uint32_t(1)); })))); Value t159251 = ({ Value t159247 = G.MUD_2367; element(t159247, double(i32((num(({ const Value t159246[] = {Value(20.0)}; call(r_71194, undefined, t159246, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); f2855(K_71189, t159248, mat5_71191, r_71194, Value(t159249), Value(t159250), t159251, less(get(P14_71190, NM(235), SITE(106934)), Value(3.0), 1)); });
return undefined;
}
}
(void)({ const Value t159252[] = {K_71189, P14_71190, mat5_71191, i_71193, made(SHAPE(1803), {Value(0.0), Value((6.0 + (4.0 * num(({ const Value t159253[] = {Value(5.0)}; call(r_71194, undefined, t159253, uint32_t(1)); }))))), Value((2.6 + (0.5 * num(({ const Value t159254[] = {Value(6.0)}; call(r_71194, undefined, t159254, uint32_t(1)); }))))), get(get(K_71189, NM(171), SITE(106935)), NM(203), SITE(106936)), Value(false)})}; call(G.tinhouse_6242, undefined, t159252, uint32_t(5)); });
return undefined;
}
// rainNorth 78707
Value w11568(const Call& c) { Globals& G = *now_; (void)c;     Value d_71305 = c[0]; 
return Value(({ Value t159373 = ({ const Value t159371[] = {d_71305, Value(175.0), Value(215.0)}; call(G.ease_225, undefined, t159371, uint32_t(3)); }); (num(t159373) * (1.0 - num(({ const Value t159372[] = {d_71305, Value(262.0), Value(310.0)}; call(G.ease_225, undefined, t159372, uint32_t(3)); })))); }));
}
// species 78928
Value w11581(const Call& c) { (void)c;     Value r_71323 = c[0]; 
return (less(r_71323, Value(0.8), 0) ? listed({TX(8125), Value(0.4), Value(1.0)}) : (less(r_71323, Value(0.9), 0) ? listed({TX(1742), Value(0.4), Value(0.9)}) : (less(r_71323, Value(0.94), 0) ? listed({TX(7988), Value(1.2), Value(2.6)}) : (less(r_71323, Value(0.98), 0) ? listed({TX(2037), Value(1.8), Value(3.6)}) : listed({TX(8013), Value(3.0), Value(5.5)})))));
}
// bread 80098
Value w11637(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71428 = c[0]; 
const Value t159646 = S37_71428; needObject(t159646); Value P14_71429 = get(t159646, NM(633), SITE(107107)); Value mat5_71430 = get(t159646, NM(240), SITE(107108)); Value K_71431 = get(t159646, NM(988), SITE(107109)); Value q2_71432 = ({ Value t159647 = listed({listed({Value(214.0), Value(164.0), Value(60.0)}), listed({Value(196.0), Value(62.0), Value(54.0)}), listed({Value(62.0), Value(120.0), Value(150.0)})}); element(t159647, Jmod(num(get(S37_71428, NM(110), SITE(107110))), 3.0)); });
(void)({ const Value t159648[] = {S37_71428, Value(0.0), Value(1.7), q2_71432}; call(G.cart_2421, undefined, t159648, uint32_t(4)); });
(void)({ const Value t159649 = P14_71429; ({ const Value t159650[] = {Value((-0.8)), Value(1.12), Value(1.6), Value(0.7), ({ const Value t159651 = K_71431; ({ const Value t159652[] = {({ const Value t159653 = K_71431; ({ const Value t159654[] = {({ const Value t159655 = get(K_71431, NM(171), SITE(107111)); ({ const Value t159656[] = {listed({Value(166.0), Value(184.0), Value(186.0)})}; invoke(t159655, NM(267), SITE(107112), t159656, uint32_t(1)); }); }), G.WARM11_2200, Value(({ double t159657 = (0.75 * num(get(S37_71428, NM(204), SITE(107113)))); (t159657 * num(get(S37_71428, NM(924), SITE(107114)))); }))}; invoke(t159653, NM(234), SITE(107115), t159654, uint32_t(3)); }); }), Value(0.75)}; invoke(t159651, NM(233), SITE(107116), t159652, uint32_t(2)); }); })}; invoke(t159649, NM(82), SITE(107117), t159650, uint32_t(5)); }); });
(void)({ const Value t159658 = P14_71429; ({ const Value t159659[] = {Value((-0.95)), Value(1.82), Value(1.9), Value(0.42), ({ const Value t159660[] = {q2_71432}; call(mat5_71430, undefined, t159660, uint32_t(1)); })}; invoke(t159658, NM(82), SITE(107118), t159659, uint32_t(5)); }); });
(void)({ const Value t159661 = P14_71429; ({ const Value t159662[] = {(truthy(get(S37_71428, NM(3031), SITE(107119))) ? TX(8130) : TX(8131)), Value(0.0), Value(1.91), Value(0.27), ({ const Value t159663 = K_71431; ({ const Value t159664[] = {G.WHITE11_2201, Value(0.95)}; invoke(t159663, NM(233), SITE(107120), t159664, uint32_t(2)); }); })}; invoke(t159661, NM(37), SITE(107121), t159662, uint32_t(5)); }); });
(void)({ const Value t159665 = S37_71428; ({ const Value t159666[] = {Value(function(w11638, "", 0, {P14_71429, mat5_71430, S37_71428}, 2))}; invoke(t159665, NM(1034), SITE(107122), t159666, uint32_t(1)); }); });
(void)({ const Value t159667[] = {S37_71428, listed({Value(0.9), Value(1.8)})}; call(G.buyers2_2419, undefined, t159667, uint32_t(2)); });
(void)({ const Value t159668 = S37_71428; ({ const Value t159669[] = {Value(0.0), Value(1.7), Value(2.4)}; invoke(t159668, NM(1548), SITE(107123), t159669, uint32_t(3)); }); });
return undefined;
}
// beach2 80484
Value w11701(const Call& c) { Globals& G = *now_; (void)c;     Value X_71684 = c[0]; Value z_71685 = c[1]; Value base10_71686 = c[2]; Value k_71687 = c[3]; Value sd_71688 = c[4]; 
Value shore5_71689 = ({ const Value t160257[] = {sd_71688, X_71684}; call(G.SHORE_2246, undefined, t160257, uint32_t(2)); }); Value n3_71690 = ({ const Value t160258[] = {sd_71688, k_71687, X_71684, Value(((num(z_71685) * 0.42) + 230.0)), Value(((num(z_71685) * 0.15) + 70.0)), Value(((num(z_71685) * 0.05) + 22.0))}; call(G.N3_2449, undefined, t160258, uint32_t(6)); });
if (less(z_71685, shore5_71689, 0)) {
return ({ Value t160263 = ({ const Value t160259[] = {Value((num(base10_71686) - 0.6)), ({ const Value t160260[] = {Value(Jmax(2.2, (num(base10_71686) - 3.4))), Value(0.9), ({ const Value t160261[] = {z_71685, Value(58.0), shore5_71689}; call(G.ease_225, undefined, t160261, uint32_t(3)); })}; call(G.mix3_223, undefined, t160260, uint32_t(3)); }), ({ const Value t160262[] = {z_71685, Value(40.0), Value(57.0)}; call(G.ease_225, undefined, t160262, uint32_t(3)); })}; call(G.mix3_223, undefined, t160259, uint32_t(3)); }); add(t160263, Value((0.2 * num(n3_71690)))); });
}
double cape2_71691 = (less(z_71685, Value(700.0), 1) ? (num(({ const Value t160264[] = {sd_71688, add(k_71687, Value(200.0)), Value((num(X_71684) / ((num(z_71685) * 0.5) + 700.0)))}; call(G.noise_227, undefined, t160264, uint32_t(3)); })) - 0.3) : (-1.0));
return ((cape2_71691 > 0.0) ? Value(({ double t160265 = ((1.0 - std::exp(((-cape2_71691) * 3.0))) * (90.0 + (num(z_71685) * 0.03))); (t160265 * (0.7 + (0.5 * num(n3_71690)))); })) : ({ const Value t160266[] = {Value(8.0), z_71685}; call(G.deep2_2454, undefined, t160266, uint32_t(2)); }));
}
// cars4 81338
Value w11739(const Call& c) { Globals& G = *now_; (void)c;     Value K_71762 = c[0]; Value i_71763 = c[1]; Value z_71764 = c[2]; Value l_71765 = c[3]; 
for (Walk t160355(l_71765); t160355.next();) { const Value t160356 = listOf(t160355.now()); Value x_71766 = element(t160356, 0.0); Value k_71767 = element(t160356, 1.0); Value col_71768 = element(t160356, 2.0); Value dir_71769 = element(t160356, 3.0);
(void)({ const Value t160357[] = {K_71762, made(SHAPE(434), {k_71767, add(get(i_71763, NM(77), SITE(107518)), x_71766), ({ const Value t160358 = dir_71769; truthy(t160358) ? t160358 : Value(1.0); }), Value(0.0), Value(5.0), col_71768, Value(0.0), Value(1.0), Value(true)}), z_71764, Value(function(w11740, "", 1, {z_71764, K_71762}, 2))}; call(G.park_2483, undefined, t160357, uint32_t(4)); });
}
return undefined;
}
// sawgrass 81472
Value w11753(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71868 = c[0]; 
Value m3_71869 = Value(array());
{ double i_71870 = 0.0;
for (; (i_71870 < 12.0); (i_71870 = (i_71870 + 1.0))) {
{
double a2_71871 = ({ double t160520 = ((-0.5) + (i_71870 / 11.0)); (t160520 + (0.12 * (num(({ const Value t160519[] = {s2_71868, Value(i_71870)}; call(G.hash_226, undefined, t160519, uint32_t(2)); })) - 0.5))); }); double L3_71872 = (0.66 + (0.34 * num(({ const Value t160521[] = {s2_71868, Value(i_71870), Value(2.0)}; call(G.hash_226, undefined, t160521, uint32_t(3)); })))); double x_71873 = (std::sin(a2_71871) * L3_71872); double y_71874 = (std::cos(a2_71871) * L3_71872);
(void)({ const Value t160522 = m3_71869; ({ const Value t160523[] = {listed({listed({Value(((a2_71871 * 0.12) - 0.011)), Value(0.0)}), listed({Value(((x_71873 * 0.5) - 0.008)), Value((y_71874 * 0.62))}), listed({Value((x_71873 * 1.05)), Value(y_71874)}), listed({Value(((x_71873 * 0.5) + 0.012)), Value((y_71874 * 0.6))}), listed({Value(((a2_71871 * 0.12) + 0.012)), Value(0.0)})})}; invoke(t160522, NM(2), SITE(107590), t160523, uint32_t(1)); }); });
}
} }
return ({ const Value t160524[] = {m3_71869}; call(G.many3_2251, undefined, t160524, uint32_t(1)); });
}
// w 81986
Value f11786(double y_72006, double H6_72001) { Globals& G = *now_; 
return ({ const Value t160929[] = {Value(3.4), Value(2.1), Value((y_72006 / H6_72001))}; call(G.mix3_223, undefined, t160929, uint32_t(3)); });
}
// shades 82794
Value w11848(const Call& c) { Globals& G = *now_; (void)c;     Value K_72547 = c[0]; Value q2_72548 = c[1]; Value T4_72549 = c[2]; 
const Value t162765 = T4_72549; needObject(t162765); Value r_72550 = get(t162765, NM(126), SITE(108890)); Value m3_72551 = get(t162765, NM(235), SITE(108891)); Value f3_72552 = get(T4_72549, NM(161), SITE(108892)); Value two7_72553 = ({ Value t162767 = G.SHADE_2475; element(t162767, double(i32((num(({ const Value t162766[] = {Value(1.0)}; call(r_72550, undefined, t162766, uint32_t(1)); })) * 6.0)) | i32(0.0))); }); Value P14_72554 = ({ const Value t162768[] = {K_72547, T4_72549}; call(G.small6_2480, undefined, t162768, uint32_t(2)); });
{ double j_72556 = 0.0;
for (; (j_72556 < 7.0); (j_72556 = (j_72556 + 1.0))) {
{
double a2_72557 = ((-9.0) + (j_72556 * 3.0)); Value col_72558 = (less(({ const Value t162773[] = {Value(2.0)}; call(r_72550, undefined, t162773, uint32_t(1)); }), Value(0.6), 0) ? two7_72553 : ({ Value t162772 = G.SHADE_2475; element(t162772, Jmod(({ double t162771 = j_72556; (t162771 + double(i32((num(({ const Value t162770[] = {Value(3.0)}; call(r_72550, undefined, t162770, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), 6.0)); }));
if (less(({ const Value t162774[] = {Value((10.0 + j_72556))}; call(r_72550, undefined, t162774, uint32_t(1)); }), Value(0.86), 1)) {
continue;
}
(void)({ const Value t162775 = T4_72549; ({ const Value t162776[] = {({ const Value t162777 = P14_72554; ({ const Value t162778[] = {Value((a2_72557 + 0.8))}; invoke(t162777, NM(83), SITE(108893), t162778, uint32_t(1)); }); }), get(T4_72549, NM(8), SITE(108894)), Value(1.3)}; invoke(t162775, NM(315), SITE(108895), t162776, uint32_t(3)); }); });
(void)({ const Value t162779[] = {P14_72554, Value((a2_72557 - 0.7)), ({ const Value t162780[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_72552, undefined, t162780, uint32_t(1)); }), Value(true)}; call(G.lounger_2515, undefined, t162779, uint32_t(4)); });
(void)({ const Value t162781[] = {P14_72554, Value((a2_72557 + 1.5)), ({ const Value t162782[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_72552, undefined, t162782, uint32_t(1)); }), Value(less(({ const Value t162783[] = {Value((20.0 + j_72556))}; call(r_72550, undefined, t162783, uint32_t(1)); }), Value(0.5), 0))}; call(G.lounger_2515, undefined, t162781, uint32_t(4)); });
(void)({ const Value t162784[] = {K_72547, P14_72554, Value(a2_72557), Value(2.1), ({ const Value t162785[] = {col_72558}; call(f3_72552, undefined, t162785, uint32_t(1)); })}; call(G.parasol2_2516, undefined, t162784, uint32_t(5)); });
if (less(({ const Value t162786[] = {Value((30.0 + j_72556))}; call(r_72550, undefined, t162786, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t162787 = P14_72554; ({ const Value t162788[] = {Value((a2_72557 + 0.3)), Value(0.92), Value(0.13), ({ const Value t162789[] = {listed({Value(190.0), Value(140.0), Value(108.0)})}; call(f3_72552, undefined, t162789, uint32_t(1)); }), Value(false)}; invoke(t162787, NM(231), SITE(108896), t162788, uint32_t(5)); }); });
(void)({ const Value t162790 = P14_72554; ({ const Value t162791[] = {listed({listed({listed({Value((a2_72557 - 1.4)), Value(0.42)}), listed({Value((a2_72557 - 0.4)), Value(0.46)}), listed({Value((a2_72557 + 0.2)), Value(0.8)})})}), ({ const Value t162792[] = {listed({Value(196.0), Value(146.0), Value(112.0)})}; call(f3_72552, undefined, t162792, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(m3_72551))))}; invoke(t162790, NM(246), SITE(108897), t162791, uint32_t(3)); }); });
(void)({ const Value t162793 = P14_72554; ({ const Value t162794[] = {listed({listed({listed({Value((a2_72557 - 0.7)), Value(0.46)}), listed({Value((a2_72557 - 0.3)), Value(0.48)})})}), ({ const Value t162795[] = {({ Value t162796 = G.SHADE_2475; element(t162796, Jmod(((j_72556 * 2.0) + 1.0), 6.0)); })}; call(f3_72552, undefined, t162795, uint32_t(1)); }), Value(Jmax(1.4, (0.24 * num(m3_72551))))}; invoke(t162793, NM(246), SITE(108898), t162794, uint32_t(3)); }); });
}
}
}
} }
double n3_72555 = double(i32((3.0 + (num(({ const Value t162797[] = {Value(5.0)}; call(r_72550, undefined, t162797, uint32_t(1)); })) * 3.0))) | i32(0.0));
{ double j_72559 = 0.0;
for (; (j_72559 < n3_72555); (j_72559 = (j_72559 + 1.0))) {
(void)({ const Value t162799[] = {K_72547, Value(({ double t162803 = ({ double t162801 = (num(get(q2_72548, NM(77), SITE(108899))) - 14.0); (t162801 + (30.0 * num(({ const Value t162800[] = {Value((40.0 + j_72559))}; call(r_72550, undefined, t162800, uint32_t(1)); })))); }); (t162803 + std::sin(({ double t162802 = (num(get(K_72547, NM(123), SITE(108900))) * 0.2); (t162802 + j_72559); }))); })), Value((124.0 + (30.0 * num(({ const Value t162804[] = {Value((50.0 + j_72559))}; call(r_72550, undefined, t162804, uint32_t(1)); }))))), Value(j_72559)}; call(G.swimmer_2517, undefined, t162799, uint32_t(4)); });
} }
return undefined;
}
// r 83563
Value f11922(Value n3_73035, Value i_73025) { Globals& G = *now_; 
return ({ const Value t164161[] = {get(i_73025, NM(106), SITE(109856)), n3_73035}; call(G.hash_226, undefined, t164161, uint32_t(2)); });
}
Value w11922(const Call& c) { (void)c; const Value i_73025 = c.fn->held_()[0]; return Value(f11922(c[0], i_73025)); }
// function 83731
Value w11935(const Call& c) { (void)c;   const Value K_73073 = c.fn->held_()[0]; const Value i_73075 = c.fn->held_()[1];  Value u_73080 = c[0]; 
return ({ const Value t164273 = get(K_73073, NM(78), SITE(109939)); ({ const Value t164274[] = {add(get(i_73075, NM(77), SITE(109940)), u_73080), get(i_73075, NM(108), SITE(109941))}; invoke(t164273, NM(53), SITE(109942), t164274, uint32_t(2)); }); });
}
// f3 84786
Value f11997(Value q2_73504, Value mat5_73497) { 
return ({ const Value t165456[] = {q2_73504}; call(mat5_73497, undefined, t165456, uint32_t(1)); });
}
// warm11 86218
Value w12146(const Call& c) { Globals& G = *now_; (void)c;     Value e_74413 = c[0]; 
return ({ const Value t168245 = ({ const Value t168244[] = {e_74413}; call(G.fair3_2620, undefined, t168244, uint32_t(1)); }); !truthy(t168245) ? t168245 : Value(less(get(get(e_74413, NM(120), SITE(112067)), NM(104), SITE(112068)), Value(19.0), 1)); });
}
// function 87007
Value w12199(const Call& c) { (void)c;     Value e_74501 = c[0]; 
return Value(less(get(get(e_74501, NM(120), SITE(112119)), NM(103), SITE(112120)), Value(0.2), 0));
}
// step2 87705
Value w12268(const Call& c) { (void)c;     Value q2_74783 = c[0]; 
return Value(Jpow(1.22, std::ceil(((std::log(num(q2_74783)) / std::log(1.22)) - 0.02))));
}
// low 87907
Value w12290(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74893 = c[0]; Value w_74894 = c[1]; Value h4_74895 = c[2]; Value sd_74896 = c[3]; 
double x_74897 = ((-num(w_74894)) / 2.0); Box* i_74898 = box(Value(0.0));
while (({ double t168970 = x_74897; (t168970 < ((num(w_74894) / 2.0) - 5.0)); })) {
{
double W8_74900 = ({ double t168972 = (7.0 + (7.0 * num(f12291(1.0, sd_74896, i_74898)))); Jmin(t168972, ({ double t168971 = (num(w_74894) / 2.0); (t168971 - x_74897); })); }); double hh_74901 = (num(h4_74895) * (0.4 + (0.6 * num(f12291(2.0, sd_74896, i_74898))))); Value st4_74902 = ({ Value t168973 = listed({element(G.STONE3_2690, 0.0), element(G.STONE3_2690, 2.0), listed({Value(178.0), Value(134.0), Value(108.0)}), listed({Value(140.0), Value(152.0), Value(152.0)})}); element(t168973, double(i32((num(f12291(3.0, sd_74896, i_74898)) * 4.0)) | i32(0.0))); });
if (less(f12291(4.0, sd_74896, i_74898), Value(0.22), 0)) {
{
(void)({ const Value t168974 = B12_74893; ({ const Value t168975[] = {listed({listed({Value(x_74897), Value(0.0)}), listed({Value(x_74897), Value((hh_74901 * 0.3))}), listed({Value(x_74897), Value((hh_74901 * 0.8)), Value((x_74897 + (W8_74900 / 2.0))), Value((hh_74901 * 0.8))}), listed({Value((x_74897 + W8_74900)), Value((hh_74901 * 0.8)), Value((x_74897 + W8_74900)), Value((hh_74901 * 0.3))}), listed({Value((x_74897 + W8_74900)), Value(0.0)})}), st4_74902}; invoke(t168974, NM(245), SITE(112546), t168975, uint32_t(2)); }); });
(void)({ const Value t168976 = B12_74893; ({ const Value t168977[] = {Value((x_74897 + 1.0)), Value(((x_74897 + W8_74900) - 1.0)), Value(1.0), Value((hh_74901 * 0.4)), Value(2.6), Value(3.2), Value(0.6), Value(0.5), add(sd_74896, i_74898->v), Value(0.7)}; invoke(t168976, NM(1606), SITE(112547), t168977, uint32_t(10)); }); });
}
} else {
{
(void)({ const Value t168978 = B12_74893; ({ const Value t168979[] = {Value(x_74897), Value(0.0), Value(W8_74900), Value(hh_74901), st4_74902}; invoke(t168978, NM(82), SITE(112548), t168979, uint32_t(5)); }); });
(void)({ const Value t168980 = B12_74893; ({ const Value t168981[] = {Value((x_74897 + 0.6)), Value(((x_74897 + W8_74900) - 0.6)), Value(0.6), Value((hh_74901 - 0.6)), Value(2.7), Value(3.4), Value(0.6), Value(0.54), add(sd_74896, i_74898->v), Value(0.68)}; invoke(t168980, NM(1606), SITE(112549), t168981, uint32_t(10)); }); });
(void)({ const Value t168982 = B12_74893; ({ const Value t168983[] = {Value(x_74897), Value(hh_74901), Value(W8_74900), Value(1.6), add(sd_74896, i_74898->v)}; invoke(t168982, NM(71), SITE(112550), t168983, uint32_t(5)); }); });
}
}
(void)(x_74897 = (x_74897 + (W8_74900 + 0.4)));
(i_74898->v = Value((num(i_74898->v) + 1.0)));
}
}
return undefined;
}
// tree 88018
Value w12300(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74981 = c[0]; Value w_74982 = c[1]; Value h4_74983 = c[2]; Value sd_74984 = c[3]; 
double k_74986 = Jmod(num(sd_74984), 3.0); Value tr_74987 = listed({Value(104.0), Value(84.0), Value(64.0)});
(void)({ const Value t169138 = B12_74981; ({ const Value t169139[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(((0.1 * (num(f12301(1.0, sd_74984)) - 0.5)) * num(w_74982))), Value((num(h4_74983) * 0.5))})}), tr_74987, Value((num(h4_74983) * 0.045))}; invoke(t169138, NM(48), SITE(112601), t169139, uint32_t(3)); }); });
if ((k_74986 == 2.0)) {
{
{ double i_74989 = 0.0;
for (; (i_74989 < 7.0); (i_74989 = (i_74989 + 1.0))) {
{
double y_74990 = (num(h4_74983) * (0.2 + (0.11 * i_74989))); double W8_74991 = ({ double t169141 = (num(w_74982) * 0.42); (t169141 * (1.0 - (i_74989 / 8.0))); });
(void)({ const Value t169142 = B12_74981; ({ const Value t169143[] = {listed({listed({Value((-W8_74991)), Value(y_74990)}), listed({Value(((-W8_74991) * 0.3)), Value((y_74990 + (num(h4_74983) * 0.2)))}), listed({Value((W8_74991 * 0.3)), Value((y_74990 + (num(h4_74983) * 0.2)))}), listed({Value(W8_74991), Value(y_74990)})}), element(G.LEAFS_2689, 2.0), Value(0.16)}; invoke(t169142, NM(245), SITE(112602), t169143, uint32_t(3)); }); });
}
} }
return undefined;
}
}
for (Walk t169144(listed({Value((-0.2)), Value(0.22)})); t169144.next();) { Value x_74992 = t169144.now();
(void)({ const Value t169145 = B12_74981; ({ const Value t169146[] = {listed({listed({Value(0.0), Value((num(h4_74983) * 0.34))}), listed({Value((num(x_74992) * num(w_74982))), Value((num(h4_74983) * 0.6))})}), tr_74987, Value((num(h4_74983) * 0.025))}; invoke(t169145, NM(48), SITE(112603), t169146, uint32_t(3)); }); });
}
{ double e_74993 = 0.0;
for (; (e_74993 < 3.0); (e_74993 = (e_74993 + 1.0))) {
{
Value c2_74994 = get(B12_74981, NM(128), SITE(112604));
(void)({ const Value t169148 = c2_74994; invoke(t169148, NM(159), SITE(112605), nullptr, uint32_t(0)); });
{ double i_74995 = 0.0;
for (; (i_74995 < 9.0); (i_74995 = (i_74995 + 1.0))) {
{
double a2_74996 = ({ double t169150 = (i_74995 / 9.0); (t169150 * G.TAU45_2679); }); double R3_74997 = (num(w_74982) * (0.13 + (0.07 * num(f12301(({ double t169151 = i_74995; (t169151 + (e_74993 * 9.0)); }), sd_74984))))); double X_74998 = ({ double t169153 = ({ double t169152 = (std::cos(a2_74996) * num(w_74982)); (t169152 * (0.27 - (0.06 * e_74993))); }); (t169153 + (((e_74993 - 1.0) * 0.04) * num(w_74982))); }); double Y_74999 = ({ double t169155 = (num(h4_74983) * (0.66 + (0.03 * e_74993))); (t169155 + ({ double t169154 = (std::sin(a2_74996) * num(h4_74983)); (t169154 * (0.19 - (0.05 * e_74993))); })); });
(void)({ const Value t169156 = c2_74994; ({ const Value t169157[] = {Value((X_74998 + R3_74997)), Value(Y_74999)}; invoke(t169156, NM(166), SITE(112606), t169157, uint32_t(2)); }); });
(void)({ const Value t169158 = c2_74994; ({ const Value t169159[] = {Value(X_74998), Value(Y_74999), Value(R3_74997), Value(0.0), Value(G.TAU45_2679)}; invoke(t169158, NM(175), SITE(112607), t169159, uint32_t(5)); }); });
}
} }
(void)({ const Value t169164 = ({ const Value t169160 = B12_74981; ({ const Value t169161[] = {({ const Value t169162[] = {({ Value t169163 = G.LEAFS_2689; element(t169163, double(i32(num(add(sd_74984, Value(k_74986)))) & i32(3.0))); }), (truthy(e_74993) ? listed({Value(186.0), Value(196.0), Value(120.0)}) : listed({Value(36.0), Value(60.0), Value(42.0)})), Value((truthy(e_74993) ? (0.1 * e_74993) : 0.3))}; call(G.mixc3_2682, undefined, t169162, uint32_t(3)); })}; invoke(t169160, NM(554), SITE(112608), t169161, uint32_t(1)); }); }); set(c2_74994, NM(25), t169164, SITE(112609)); t169164; });
(void)({ const Value t169165 = c2_74994; invoke(t169165, NM(161), SITE(112610), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// r 88162
Value f12320(double i_75107, Value sd_75097) { Globals& G = *now_; 
return ({ const Value t169403[] = {sd_75097, Value(62.0), Value(i_75107)}; call(G.hash_226, undefined, t169403, uint32_t(3)); });
}
// still5 89619
Value w12441(const Call& c) { (void)c;     Value K_75545 = c[0]; Value Q2_75546 = c[1]; Value name_75547 = c[2]; Value f3_75548 = c[3]; Value X_75549 = c[4]; Value z_75550 = c[5]; Value i_75551 = c[6]; Value w_75552 = c[7]; Value h4_75553 = c[8]; 
double v_75554 = Jmod(std::fabs(num(i_75551)), 3.0);
(void)({ const Value t170426 = K_75545; ({ const Value t170427[] = {TX(2108), made(SHAPE(1868), {glue({TX(8507), name_75547, TX(488), Value(v_75554)}), w_75552, Value((-0.4)), h4_75553, X_75549, z_75550, add(({ const Value t170428 = Q2_75546; ({ const Value t170429[] = {X_75549}; invoke(t170428, NM(364), SITE(113352), t170429, uint32_t(1)); }); }), Value(0.3)), Value(function(w12442, "paint", 1, {f3_75548, z_75550, Value(v_75554), name_75547}, 2))})}; invoke(t170426, NM(1595), SITE(113353), t170427, uint32_t(2)); }); });
return undefined;
}
// function 91032
Value w12482(const Call& c) { Globals& G = *now_; (void)c;   const Value tint4_75640 = c.fn->held_()[0];  Value v_75642 = c[0]; Value i_75643 = c[1]; 
return Value((num(v_75642) * num(({ const Value t170554[] = {Value(1.0), Value((num(element(tint4_75640, i_75643)) / 255.0)), Value(0.55)}; call(G.mix3_223, undefined, t170554, uint32_t(3)); }))));
}
// q2 93246
Value f12631(double p_76472, double w_76473, double u_76469, double v_76470) { 
return listed({Value(((3.6 + (p_76472 * u_76469)) - (w_76473 * v_76470))), Value(((14.0 + (p_76472 * v_76470)) + (w_76473 * u_76469)))});
}
// golfer 93398
Value w12645(const Call& c) { Globals& G = *now_; (void)c;     Value K_76580 = c[0]; Value q2_76581 = c[1]; Value T4_76582 = c[2]; 
const Value t173146 = K_76580; needObject(t173146); Value c2_76583 = get(t173146, NM(128), SITE(114924)); Value time_76584 = get(t173146, NM(123), SITE(114925)); double C5_76585 = 17.0; double u_76586 = Jmod(num(add(time_76584, Value((40.0 * num(({ const Value t173147 = q2_76581; ({ const Value t173148[] = {Value(1.0)}; invoke(t173147, NM(126), SITE(114926), t173148, uint32_t(1)); }); })))))), C5_76585); Value a2_76587 = ((u_76586 < 1.6) ? Value(2.6) : ((u_76586 < 1.9) ? ({ const Value t173149[] = {Value(2.6), Value((-1.0)), Value(((u_76586 - 1.6) / 0.3))}; call(G.mix3_223, undefined, t173149, uint32_t(3)); }) : ((u_76586 < 4.0) ? Value((-1.0)) : ({ const Value t173150[] = {Value((-1.0)), Value(2.6), ({ const Value t173151[] = {Value(u_76586), Value(12.0), Value(14.0)}; call(G.ease_225, undefined, t173151, uint32_t(3)); })}; call(G.mix3_223, undefined, t173150, uint32_t(3)); })))); double dir_76588 = (less(({ const Value t173152 = q2_76581; ({ const Value t173153[] = {Value(2.0)}; invoke(t173152, NM(126), SITE(114927), t173153, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t173154[] = {K_76580, get(q2_76581, NM(77), SITE(114928)), get(q2_76581, NM(108), SITE(114929)), made(SHAPE(1810), {Value(dir_76588), TX(1337), listed({Value((0.42 * std::cos((num(a2_76587) - 1.2)))), Value(((-0.3) + (0.3 * std::sin((num(a2_76587) - 1.2)))))})})}; call(G.who_2910, undefined, t173154, uint32_t(4)); });
Value P14_76589 = ({ const Value t173155[] = {K_76580, get(T4_76582, NM(7), SITE(114930)), get(T4_76582, NM(8), SITE(114931)), get(T4_76582, NM(235), SITE(114932)), get(T4_76582, NM(239), SITE(114933)), Value(dir_76588)}; call(G.pen5_2241, undefined, t173155, uint32_t(6)); }); Value h4_76590 = listed({Value((0.42 * std::cos((num(a2_76587) - 1.2)))), Value((1.1 + (0.3 * std::sin((num(a2_76587) - 1.2)))))}); Value e_76591 = (less(a2_76587, Value(0.0), 1) ? listed({Value((num(element(h4_76590, 0.0)) - 1.0)), add(element(h4_76590, 1.0), Value(0.5))}) : (((u_76586 < 1.9) || (u_76586 > 13.0)) ? listed({Value(0.7), Value(0.1)}) : listed({add(element(h4_76590, 0.0), Value(0.9)), add(element(h4_76590, 1.0), Value(0.6))})));
(void)({ const Value t173156 = P14_76589; ({ const Value t173157[] = {listed({listed({h4_76590, (((u_76586 > 14.0) || (u_76586 < 0.5)) ? listed({Value(0.66), Value(0.06)}) : e_76591)})}), null, Value(1.0)}; invoke(t173156, NM(246), SITE(114934), t173157, uint32_t(3)); }); });
(void)({ const Value t173160 = ({ const Value t173158 = K_76580; ({ const Value t173159[] = {G.WHITE22_2890, Value(0.95)}; invoke(t173158, NM(233), SITE(114935), t173159, uint32_t(2)); }); }); set(c2_76583, NM(25), t173160, SITE(114936)); t173160; });
if (((u_76586 < 1.8) || (u_76586 > 13.4))) {
(void)({ const Value t173161 = c2_76583; ({ const Value t173162[] = {Value((num(({ const Value t173163 = P14_76589; ({ const Value t173164[] = {Value(0.72)}; invoke(t173163, NM(83), SITE(114937), t173164, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t173165 = P14_76589; ({ const Value t173166[] = {Value(0.1)}; invoke(t173165, NM(241), SITE(114938), t173166, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t173161, NM(44), SITE(114939), t173162, uint32_t(4)); }); });
} else {
{
double t_76592 = (u_76586 - 1.8); double x_76593 = (0.7 + (11.0 * t_76592)); double y_76594 = ((9.0 * t_76592) - ((0.81 * t_76592) * t_76592));
if ((y_76594 > 0.0)) {
(void)({ const Value t173167 = c2_76583; ({ const Value t173168[] = {Value((num(({ const Value t173169 = P14_76589; ({ const Value t173170[] = {Value(x_76593)}; invoke(t173169, NM(83), SITE(114940), t173170, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t173171 = P14_76589; ({ const Value t173172[] = {Value(y_76594)}; invoke(t173171, NM(241), SITE(114941), t173172, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t173167, NM(44), SITE(114942), t173168, uint32_t(4)); }); });
}
}
}
{
double y_76595 = ({ Value t173177 = ({ const Value t173173 = get(K_76580, NM(78), SITE(114943)); ({ const Value t173174[] = {add(get(q2_76581, NM(77), SITE(114944)), Value((24.0 * dir_76588))), get(q2_76581, NM(108), SITE(114945))}; invoke(t173173, NM(53), SITE(114946), t173174, uint32_t(2)); }); }); (num(t173177) - num(({ const Value t173175 = get(K_76580, NM(78), SITE(114947)); ({ const Value t173176[] = {get(q2_76581, NM(77), SITE(114948)), get(q2_76581, NM(108), SITE(114949))}; invoke(t173175, NM(53), SITE(114950), t173176, uint32_t(2)); }); }))); });
(void)({ const Value t173178 = P14_76589; ({ const Value t173179[] = {listed({listed({listed({Value(24.0), Value(y_76595)}), listed({Value(24.0), Value((y_76595 + 2.6))})})}), null, Value(1.0)}; invoke(t173178, NM(246), SITE(114951), t173179, uint32_t(3)); }); });
(void)({ const Value t173180 = P14_76589; ({ const Value t173181[] = {listed({listed({Value(24.0), Value((y_76595 + 2.6))}), listed({Value(25.4), Value((y_76595 + 2.2))}), listed({Value(24.0), Value((y_76595 + 1.8))})}), ({ const Value t173182 = T4_76582; ({ const Value t173183[] = {listed({Value(196.0), Value(84.0), Value(66.0)})}; invoke(t173182, NM(161), SITE(114952), t173183, uint32_t(1)); }); })}; invoke(t173180, NM(245), SITE(114953), t173181, uint32_t(2)); }); });
}
return undefined;
}
// probe 93544
Value w12660(const Call& c) { Globals& G = *now_; (void)c;     Value K_76687 = c[0]; Value q2_76688 = c[1]; Value T4_76689 = c[2]; 
Value P14_76690 = ({ const Value t173458[] = {K_76687, T4_76689}; call(G.small8_2901, undefined, t173458, uint32_t(2)); }); Value f3_76691 = get(T4_76689, NM(161), SITE(115165));
(void)({ const Value t173459 = T4_76689; ({ const Value t173460[] = {get(T4_76689, NM(7), SITE(115166)), get(T4_76689, NM(8), SITE(115167)), Value(1.3)}; invoke(t173459, NM(315), SITE(115168), t173460, uint32_t(3)); }); });
(void)({ const Value t173461 = P14_76690; ({ const Value t173462[] = {listed({listed({listed({Value((-0.7)), Value(0.8)}), listed({Value((-1.3)), Value(0.0)})}), listed({listed({Value(0.7), Value(0.8)}), listed({Value(1.3), Value(0.0)})}), listed({listed({Value(0.0), Value(0.8)}), listed({Value(0.0), Value(0.0)})})}), null, Value(1.2)}; invoke(t173461, NM(246), SITE(115169), t173462, uint32_t(3)); }); });
(void)({ const Value t173463 = P14_76690; ({ const Value t173464[] = {listed({listed({Value((-0.9)), Value(0.8)}), listed({Value((-0.7)), Value(1.5)}), listed({Value(0.7), Value(1.5)}), listed({Value(0.9), Value(0.8)})}), ({ const Value t173465[] = {G.GOLD3_2898}; call(f3_76691, undefined, t173465, uint32_t(1)); })}; invoke(t173463, NM(245), SITE(115170), t173464, uint32_t(2)); }); });
(void)f3353(K_76687, P14_76690, 0.0, Value(1.9), Value(0.8), Value(1.0), ({ const Value t173466[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(f3_76691, undefined, t173466, uint32_t(1)); }), undefined);
(void)({ const Value t173467 = P14_76690; ({ const Value t173468[] = {listed({listed({listed({Value(0.9), Value(1.1)}), listed({Value(1.9), Value(1.4)}), listed({Value(2.3), Value(0.2)})})}), null, Value(1.0)}; invoke(t173467, NM(246), SITE(115171), t173468, uint32_t(3)); }); });
(void)({ const Value t173469[] = {K_76687, P14_76690, Value((-0.5)), Value(1.62), G.CYAN2_2892, Value(((Jmod(num(({ Value t173470 = get(K_76687, NM(123), SITE(115172)); add(t173470, get(q2_76688, NM(110), SITE(115173))); })), 1.7) < 0.25) ? 1.0 : 0.15))}; call(G.c4_2919, undefined, t173469, uint32_t(6)); });
return undefined;
}
// polar 93692
Value w12673(const Call& c) { Globals& G = *now_; (void)c;     Value X_76729 = c[0]; Value z_76730 = c[1]; Value base10_76731 = c[2]; Value k_76732 = c[3]; Value sd_76733 = c[4]; 
Value n3_76734 = ({ const Value t173516[] = {sd_76733, k_76732, X_76729, Value(((num(z_76730) * 0.42) + 230.0)), Value(((num(z_76730) * 0.15) + 70.0)), Value(((num(z_76730) * 0.05) + 22.0))}; call(G.N33_2929, undefined, t173516, uint32_t(6)); }); double r_76735 = (1.0 - std::fabs(num(({ const Value t173517[] = {sd_76733, add(k_76732, Value(120.0)), Value((num(X_76729) / ((num(z_76730) * 0.4) + 300.0)))}; call(G.noise_227, undefined, t173517, uint32_t(3)); })))); Value far7_76736 = ({ const Value t173518[] = {z_76730, Value(700.0), Value(3000.0)}; call(G.ease_225, undefined, t173518, uint32_t(3)); });
return Value(({ double t173535 = ({ double t173529 = ({ double t173523 = ({ double t173522 = (num(base10_76731) - 0.5); (t173522 - ({ double t173521 = (11.0 * num(({ const Value t173519[] = {z_76730, Value(62.0), Value(230.0)}; call(G.ease_225, undefined, t173519, uint32_t(3)); }))); (t173521 * (1.0 - num(({ const Value t173520[] = {z_76730, Value(500.0), Value(1400.0)}; call(G.ease_225, undefined, t173520, uint32_t(3)); })))); })); }); (t173523 + (Jmin(5.0, (num(z_76730) * 0.013)) * num(n3_76734))); }); (t173529 + ({ double t173528 = ((({ double t173525 = (1.0 - num(far7_76736)); (t173525 * num(({ const Value t173524[] = {z_76730, Value(200.0), Value(480.0)}; call(G.ease_225, undefined, t173524, uint32_t(3)); }))); }) * num(z_76730)) * 0.06); (t173528 * num(({ const Value t173526[] = {({ const Value t173527[] = {sd_76733, add(k_76732, Value(260.0)), Value((num(X_76729) / ((num(z_76730) * 0.5) + 500.0)))}; call(G.noise_227, undefined, t173527, uint32_t(3)); }), Value(0.05), Value(0.5)}; call(G.ease_225, undefined, t173526, uint32_t(3)); }))); })); }); (t173535 + (num(far7_76736) * ({ double t173534 = (num(z_76730) * 0.02); (t173534 + ({ double t173533 = ((num(({ const Value t173530[] = {z_76730}; call(G.upTo_2933, undefined, t173530, uint32_t(1)); })) * 0.85) * (0.2 + ((0.8 * r_76735) * r_76735))); (t173533 * num(({ const Value t173531[] = {({ const Value t173532[] = {add(n3_76734, Value(0.35)), Value((-0.2)), Value(0.75)}; call(G.ease_225, undefined, t173532, uint32_t(3)); })}; call(G.S12_2930, undefined, t173531, uint32_t(1)); }))); })); }))); }));
}
// grow2 94347
Value w12758(const Call& c) { Globals& G = *now_; (void)c;     Value K_77147 = c[0]; Value P14_77148 = c[1]; Value a2_77149 = c[2]; Value h4_77150 = c[3]; Value name_77151 = c[4]; Value s2_77152 = c[5]; Value q2_77153 = c[6]; Value t174231 = c[7]; if (t174231.undef()) t174231 = Value(0.0); Value y02_77154 = t174231; Value t174232 = c[8]; if (t174232.undef()) t174232 = Value(1.0); Value w_77155 = t174232; 
const Value t174233 = K_77147; needObject(t174233); Value c2_77156 = get(t174233, NM(128), SITE(115462)); Value g_77157 = ({ const Value t174234[] = {name_77151, s2_77152}; call(G.treeOf_3002, undefined, t174234, uint32_t(2)); }); Value l_77158 = (truthy(({ const Value t174236 = get(g_77157, NM(208), SITE(115467)); !truthy(t174236) ? t174236 : Value(((num(h4_77150) * num(get(P14_77148, NM(235), SITE(115468)))) > 16.0)); })) ? get(g_77157, NM(208), SITE(115463)) : (truthy(get(g_77157, NM(337), SITE(115466))) ? listed({get(g_77157, NM(337), SITE(115464))}) : ({ const Value t174235 = get(g_77157, NM(208), SITE(115465)); truthy(t174235) ? t174235 : listed({g_77157}); }))); Value at14_77159 = Value(function(w12759, "at14", 1, {P14_77148, a2_77149, h4_77150, w_77155, y02_77154}, 2));
Value col_77161 = ({ const Value t174244 = ({ const Value t174243 = ({ const Value t174240 = q2_77153; truthy(t174240) ? t174240 : ({ Value t174238; t174238 = ({ const Value t174239 = get(K_77147, NM(3064), SITE(115469)); if (t174239.none()) goto L174237; element(t174239, name_77151); }); L174237: t174238; }); }); truthy(t174243) ? t174243 : element(({ const Value t174241[] = {get(get(K_77147, NM(78), SITE(115470)), NM(851), SITE(115471)), ({ const Value t174242[] = {K_77147}; call(G.dayOf2_2953, undefined, t174242, uint32_t(1)); })}; call(G.season3_3005, undefined, t174241, uint32_t(2)); }), name_77151); }); truthy(t174244) ? t174244 : listed({Value(80.0), Value(110.0), Value(60.0)}); });
(void)({ const Value t174245 = c2_77156; invoke(t174245, NM(159), SITE(115472), nullptr, uint32_t(0)); });
for (Walk t174246(l_77158); t174246.next();) { Value e_77167 = t174246.now();
if (less(lengthOf(e_77167, SITE(115473)), Value(2.0), 1)) {
(void)f12760(e_77167, c2_77156, at14_77159);
}
}
(void)({ const Value t174252 = (equal(Value(kindOf(col_77161)), TX(100)) ? col_77161 : ({ const Value t174248 = ({ const Value t174247[] = {K_77147}; call(G.near6_2238, undefined, t174247, uint32_t(1)); }); ({ const Value t174249[] = {(truthy(get(K_77147, NM(281), SITE(115475))) ? ({ const Value t174250 = K_77147; ({ const Value t174251[] = {col_77161, Value(0.7)}; invoke(t174250, NM(281), SITE(115474), t174251, uint32_t(2)); }); }) : col_77161)}; call(t174248, undefined, t174249, uint32_t(1)); }); })); set(c2_77156, NM(25), t174252, SITE(115476)); t174252; });
(void)({ const Value t174253 = c2_77156; invoke(t174253, NM(161), SITE(115477), nullptr, uint32_t(0)); });
if (truthy(({ const Value t174254 = get(g_77157, NM(209), SITE(115478)); !truthy(t174254) ? t174254 : Value(((num(h4_77150) * num(get(P14_77148, NM(235), SITE(115479)))) > 16.0)); }))) {
{
(void)({ const Value t174255 = c2_77156; invoke(t174255, NM(159), SITE(115480), nullptr, uint32_t(0)); });
(void)f12760(get(g_77157, NM(209), SITE(115481)), c2_77156, at14_77159);
(void)({ const Value t174259 = ({ const Value t174257 = ({ const Value t174256[] = {K_77147}; call(G.near6_2238, undefined, t174256, uint32_t(1)); }); ({ const Value t174258[] = {listed({Value(96.0), Value(80.0), Value(66.0)})}; call(t174257, undefined, t174258, uint32_t(1)); }); }); set(c2_77156, NM(25), t174259, SITE(115482)); t174259; });
(void)({ const Value t174260 = c2_77156; invoke(t174260, NM(161), SITE(115483), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// office 95381
Value w12797(const Call& c) { Globals& G = *now_; (void)c;     Value l_77375 = restArgs(c, 0); 
return ({ Arr* t174598 = array(3); t174598->push(TX(8561)); t174598->push(G.office__6492); spread(t174598, l_77375); const Value t174598r = call(G.whole_3023, undefined, t174598->a, uint32_t(t174598->n)); keep(t174598); t174598r; });
}
// function 95488
Value w12803(const Call& c) { Globals& G = *now_; (void)c;   const Value K_77382 = c.fn->held_()[0]; const Value P14_77383 = c.fn->held_()[1]; const Value G16_77386 = c.fn->held_()[2]; const double w_77392 = num(c.fn->held_()[3]); const double n3_77389 = num(c.fn->held_()[4]); const Value X_77387 = c.fn->held_()[5];   
return ({ const Value t174610[] = {K_77382, P14_77383, Value((num(G16_77386) * w_77392)), Value((num(G16_77386) * (1.0 - w_77392))), Value((n3_77389 + 2.0)), X_77387, f12801(2.0, n3_77389)}; call(G.pencil_3043, undefined, t174610, uint32_t(7)); });
}
// function 95938
Value w12822(const Call& c) { (void)c;   const Value X_77441 = c.fn->held_()[0]; const Value q2_77442 = c.fn->held_()[1]; const Value k_77443 = c.fn->held_()[2];  Value K2_77444 = c[0]; 
return ({ const Value t174660 = ({ const Value t174659 = K2_77444; Value t174658 = get(t174659, NM(1646), SITE(115683)); if (!truthy(t174658)) { t174658 = Value(array()); set(t174659, NM(1646), t174658, SITE(115684)); } t174658; }); ({ const Value t174661[] = {listed({X_77441, q2_77442, k_77443})}; invoke(t174660, NM(2), SITE(115685), t174661, uint32_t(1)); }); });
}
// campers 97516
Value w12894(const Call& c) { Globals& G = *now_; (void)c;     Value K_78004 = c[0]; Value i_78005 = c[1]; Value T4_78006 = c[2]; 
Value P14_78007 = ({ const Value t176103[] = {K_78004, T4_78006}; call(G.at6_3072, undefined, t176103, uint32_t(2)); }); Value f3_78008 = ({ const Value t176104[] = {K_78004}; call(G.near6_2238, undefined, t176104, uint32_t(1)); }); Value s2_78009 = get(i_78005, NM(106), SITE(116412)); const Value t176105 = K_78004; needObject(t176105); Value L3_78010 = get(t176105, NM(171), SITE(116413));
{ double e_78011 = 0.0;
for (; (e_78011 < 4.0); (e_78011 = (e_78011 + 1.0))) {
{
double a2_78012 = ({ double t176109 = ((-14.0) + (e_78011 * 8.0)); (t176109 + (2.0 * num(({ const Value t176107 = T4_78006; ({ const Value t176108[] = {Value(e_78011)}; invoke(t176107, NM(126), SITE(116414), t176108, uint32_t(1)); }); })))); }); Value q2_78013 = ({ Value t176111 = listed({listed({Value(214.0), Value(178.0), Value(110.0)}), listed({Value(120.0), Value(142.0), Value(110.0)}), listed({Value(206.0), Value(96.0), Value(60.0)}), listed({Value(110.0), Value(140.0), Value(170.0)})}); element(t176111, ({ const Value t176110[] = {add(Value(e_78011), s2_78009), Value(4.0)}; call(G.mod2_3019, undefined, t176110, uint32_t(2)); })); });
(void)({ const Value t176112 = P14_78007; ({ const Value t176113[] = {listed({listed({Value((a2_78012 - 2.3)), Value(0.0)}), listed({Value(a2_78012), Value(2.3)}), listed({Value((a2_78012 + 2.6)), Value(0.0)})}), ({ const Value t176114 = K_78004; ({ const Value t176115[] = {({ const Value t176116 = K_78004; ({ const Value t176117[] = {({ const Value t176118 = K_78004; ({ const Value t176119[] = {({ const Value t176120 = L3_78010; ({ const Value t176121[] = {q2_78013}; invoke(t176120, NM(267), SITE(116415), t176121, uint32_t(1)); }); }), get(L3_78010, NM(78), SITE(116416)), Value(0.14)}; invoke(t176118, NM(234), SITE(116417), t176119, uint32_t(3)); }); }), listed({Value(255.0), Value(200.0), Value(120.0)}), Value((0.55 * num(({ const Value t176122[] = {K_78004}; call(G.eve3_2965, undefined, t176122, uint32_t(1)); }))))}; invoke(t176116, NM(234), SITE(116418), t176117, uint32_t(3)); }); })}; invoke(t176114, NM(233), SITE(116419), t176115, uint32_t(1)); }); })}; invoke(t176112, NM(245), SITE(116420), t176113, uint32_t(2)); }); });
(void)({ const Value t176123 = P14_78007; ({ const Value t176124[] = {listed({listed({Value((a2_78012 - 0.7)), Value(0.0)}), listed({Value(a2_78012), Value(1.5)}), listed({Value((a2_78012 + 0.6)), Value(0.0)})}), ({ const Value t176125[] = {({ const Value t176126 = K_78004; ({ const Value t176127[] = {q2_78013, G.BLACK20_2948, Value(0.3)}; invoke(t176126, NM(234), SITE(116421), t176127, uint32_t(3)); }); })}; call(f3_78008, undefined, t176125, uint32_t(1)); }), Value(false)}; invoke(t176123, NM(245), SITE(116422), t176124, uint32_t(3)); }); });
if (less(({ const Value t176128[] = {K_78004}; call(G.eve3_2965, undefined, t176128, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t176129[] = {K_78004, ({ const Value t176130 = P14_78007; ({ const Value t176131[] = {Value(a2_78012)}; invoke(t176130, NM(83), SITE(116423), t176131, uint32_t(1)); }); }), ({ const Value t176132 = P14_78007; ({ const Value t176133[] = {Value(1.0)}; invoke(t176132, NM(241), SITE(116424), t176133, uint32_t(1)); }); }), Value((3.0 * num(get(P14_78007, NM(235), SITE(116425))))), listed({Value(255.0), Value(190.0), Value(110.0)}), Value((0.35 * num(({ const Value t176134[] = {K_78004}; call(G.eve3_2965, undefined, t176134, uint32_t(1)); }))))}; call(G.glow2_2242, undefined, t176129, uint32_t(6)); });
}
}
} }
(void)({ const Value t176135[] = {K_78004, P14_78007, Value(1.4), s2_78009}; call(G.fire3_3097, undefined, t176135, uint32_t(4)); });
(void)({ const Value t176136[] = {K_78004, add(get(i_78005, NM(77), SITE(116426)), Value(1.6)), Value((num(get(i_78005, NM(108), SITE(116427))) - 0.5)), Value(3.0), s2_78009, Value(5.0), made(SHAPE(1290), {TX(866), TX(928)})}; call(G.crowd_3074, undefined, t176136, uint32_t(7)); });
(void)({ const Value t176137[] = {K_78004, P14_78007, listed({listed({Value((-19.0)), Value(9.0), TX(2254)}), listed({Value(18.0), Value(8.0), TX(2293)}), listed({Value(22.0), Value(10.0), TX(2254)})}), s2_78009}; call(G.trees_3077, undefined, t176137, uint32_t(4)); });
(void)({ const Value t176138[] = {K_78004, add(get(i_78005, NM(77), SITE(116428)), Value(12.0)), get(i_78005, NM(108), SITE(116429)), TX(2253), Value((-1.0)), s2_78009}; call(G.park3_3075, undefined, t176138, uint32_t(6)); });
return undefined;
}
// function 97698
Value w12910(const Call& c) { (void)c;   const double w_78129 = num(c.fn->held_()[0]);  Value __78132 = c[0]; Value e_78133 = c[1]; 
return listed({listed({Value((((-w_78129) / 2.0) + ((num(e_78133) * w_78129) / 5.0))), Value(0.4)}), listed({Value((((-w_78129) / 2.0) + ((num(e_78133) * w_78129) / 5.0))), Value(3.8)})});
}
// stand4 98179
Value w12954(const Call& c) { Globals& G = *now_; (void)c;     Value K_78404 = c[0]; Value P14_78405 = c[1]; Value w_78406 = c[2]; Value t_78407 = c[3]; Value q2_78408 = c[4]; Value goods2_78409 = c[5]; Value s2_78410 = c[6]; Value t177212 = c[7]; if (t177212.undef()) t177212 = Value(1.0); Value open11_78411 = t177212; 
Value f3_78412 = ({ const Value t177213[] = {K_78404}; call(G.near6_2238, undefined, t177213, uint32_t(1)); });
(void)({ const Value t177214 = P14_78405; ({ const Value t177215[] = {listed({listed({listed({Value(((-num(w_78406)) / 2.0)), Value(0.0)}), listed({Value(((-num(w_78406)) / 2.0)), Value(2.4)})}), listed({listed({Value((num(w_78406) / 2.0)), Value(0.0)}), listed({Value((num(w_78406) / 2.0)), Value(2.4)})})}), ({ const Value t177216[] = {listed({Value(170.0), Value(150.0), Value(120.0)})}; call(f3_78412, undefined, t177216, uint32_t(1)); }), Value(Jmax(1.1, (0.09 * num(get(P14_78405, NM(235), SITE(117014))))))}; invoke(t177214, NM(246), SITE(117015), t177215, uint32_t(3)); }); });
(void)({ const Value t177217 = P14_78405; ({ const Value t177218[] = {Value(((-num(w_78406)) / 2.0)), Value(0.0), w_78406, Value(0.85), ({ const Value t177219[] = {listed({Value(186.0), Value(152.0), Value(108.0)})}; call(f3_78412, undefined, t177219, uint32_t(1)); })}; invoke(t177217, NM(82), SITE(117016), t177218, uint32_t(5)); }); });
{ double e_78414 = 0.0;
for (; ({ double t177221 = e_78414; (t177221 < Jround((num(w_78406) * 3.0))); }); (e_78414 = (e_78414 + 1.0))) {
(void)({ const Value t177222 = P14_78405; ({ const Value t177223[] = {Value(({ double t177224 = (((-num(w_78406)) / 2.0) + 0.06); (t177224 + (e_78414 / 3.0)); })), Value(0.86), Value(0.27), Value((0.12 + (0.12 * num(({ const Value t177225[] = {s2_78410, Value(e_78414)}; call(G.hash_226, undefined, t177225, uint32_t(2)); }))))), ({ const Value t177226[] = {element(goods2_78409, ({ double t177227 = e_78414; Jmod(t177227, num(lengthOf(goods2_78409, SITE(117017)))); }))}; call(f3_78412, undefined, t177226, uint32_t(1)); }), Value(false)}; invoke(t177222, NM(82), SITE(117018), t177223, uint32_t(6)); }); });
} }
double n3_78413 = Jround((num(w_78406) / 0.5));
{ double e_78415 = 0.0;
for (; (e_78415 < n3_78413); (e_78415 = (e_78415 + 1.0))) {
(void)({ const Value t177229 = P14_78405; ({ const Value t177230[] = {listed({listed({Value(({ double t177232 = (((-num(w_78406)) / 2.0) - 0.2); (t177232 + (({ double t177231 = e_78415; (t177231 * num(add(w_78406, Value(0.4)))); }) / n3_78413)); })), Value(2.05)}), listed({Value(({ double t177233 = ((-num(w_78406)) / 2.0); (t177233 + ((e_78415 * num(w_78406)) / n3_78413)); })), Value(2.62)}), listed({Value(({ double t177234 = ((-num(w_78406)) / 2.0); (t177234 + (((e_78415 + 1.0) * num(w_78406)) / n3_78413)); })), Value(2.62)}), listed({Value(({ double t177236 = (((-num(w_78406)) / 2.0) - 0.2); (t177236 + (({ double t177235 = (e_78415 + 1.0); (t177235 * num(add(w_78406, Value(0.4)))); }) / n3_78413)); })), Value(2.05)})}), ({ const Value t177237[] = {(truthy(double(i32(e_78415) & i32(1.0))) ? listed({Value(240.0), Value(236.0), Value(224.0)}) : q2_78408)}; call(f3_78412, undefined, t177237, uint32_t(1)); }), Value(false)}; invoke(t177229, NM(245), SITE(117019), t177230, uint32_t(3)); }); });
} }
if (truthy(t_78407)) {
(void)({ const Value t177238[] = {K_78404, P14_78405, Value(((-num(w_78406)) * 0.36)), Value(2.62), Value((num(w_78406) * 0.72)), Value(0.56), t_78407, q2_78408, made(SHAPE(528), {open11_78411})}; call(G.plate3_2971, undefined, t177238, uint32_t(9)); });
}
if (less(({ const Value t177239[] = {K_78404}; call(G.eve3_2965, undefined, t177239, uint32_t(1)); }), Value(0.05), 1)) {
{
(void)({ const Value t177240[] = {K_78404, ({ const Value t177241 = P14_78405; ({ const Value t177242[] = {Value(0.0)}; invoke(t177241, NM(83), SITE(117020), t177242, uint32_t(1)); }); }), ({ const Value t177243 = P14_78405; ({ const Value t177244[] = {Value(1.6)}; invoke(t177243, NM(241), SITE(117021), t177244, uint32_t(1)); }); }), Value((2.8 * num(get(P14_78405, NM(235), SITE(117022))))), G.WARM22_2946, Value(((0.6 * num(({ const Value t177245[] = {K_78404}; call(G.eve3_2965, undefined, t177245, uint32_t(1)); }))) * num(open11_78411)))}; call(G.glow2_2242, undefined, t177240, uint32_t(6)); });
}
}
return undefined;
}
// routesign 98382
Value w12982(const Call& c) { Globals& G = *now_; (void)c;     Value K_78551 = c[0]; Value q2_78552 = c[1]; Value T4_78553 = c[2]; 
Value P14_78554 = ({ const Value t177647[] = {K_78551, T4_78553}; call(G.at7_3111, undefined, t177647, uint32_t(2)); }); Value f3_78555 = ({ const Value t177648[] = {K_78551}; call(G.near6_2238, undefined, t177648, uint32_t(1)); }); const Value t177651 = listOf(({ Value t177650 = G.ROUTES_3125; element(t177650, ({ const Value t177649[] = {get(q2_78552, NM(110), SITE(117243)), Value(8.0)}; call(G.mod2_3019, undefined, t177649, uint32_t(2)); })); })); Value near1_78556 = element(t177651, 0.0); Value far1_78557 = element(t177651, 1.0); Value gap3_78558 = element(t177651, 2.0); Value no_78559 = element(t177651, 3.0); Value n3_78560 = ({ Value t177653; t177653 = ({ const Value t177657 = ({ Value t177656 = get(get(get(K_78551, NM(119), SITE(117244)), NM(78), SITE(117245)), NM(392), SITE(117246)); element(t177656, get(({ const Value t177654 = get(K_78551, NM(119), SITE(117247)); ({ const Value t177655[] = {get(q2_78552, NM(77), SITE(117248))}; invoke(t177654, NM(53), SITE(117249), t177655, uint32_t(1)); }); }), NM(376), SITE(117250))); }); if (t177657.none()) goto L177652; get(t177657, NM(414), SITE(117251)); }); L177652: t177653; });
double w_78561 = 3.4; Value col_78562 = (truthy(n3_78560) ? listed({Value(18.0), Value(110.0), Value(72.0)}) : listed({Value(28.0), Value(82.0), Value(160.0)})); Value W8_78563 = ({ const Value t177658[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_78555, undefined, t177658, uint32_t(1)); });
(void)({ const Value t177659 = P14_78554; ({ const Value t177660[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(4.0)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(4.0)})})}), ({ const Value t177661[] = {listed({Value(180.0), Value(184.0), Value(184.0)})}; call(f3_78555, undefined, t177661, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(get(P14_78554, NM(235), SITE(117252))))))}; invoke(t177659, NM(246), SITE(117253), t177660, uint32_t(3)); }); });
(void)({ const Value t177662[] = {K_78551, P14_78554, Value(((-w_78561) / 2.0)), Value(2.3), Value(w_78561), Value(1.7), col_78562}; call(G.blue_3122, undefined, t177662, uint32_t(7)); });
{ double e_78564 = 0.0;
for (; (e_78564 < 2.0); (e_78564 = (e_78564 + 1.0))) {
{
const Value t177665 = listOf(({ Value t177664 = G.PLACES4_3124; element(t177664, (truthy(e_78564) ? far1_78557 : near1_78556)); })); Value jp_78565 = element(t177665, 0.0); Value en_78566 = element(t177665, 1.0); double y_78567 = (3.32 - (e_78564 * 0.74)); double km_78568 = ({ double t177667 = (3.0 + double(i32((num(({ const Value t177666[] = {get(q2_78552, NM(110), SITE(117254)), Value(8.0)}; call(G.hash_226, undefined, t177666, uint32_t(2)); })) * 40.0)) | i32(0.0))); (t177667 + (e_78564 * num(gap3_78558))); });
(void)({ const Value t177668 = P14_78554; ({ const Value t177669[] = {jp_78565, Value((-1.5)), Value(y_78567), Value(0.42), W8_78563, TX(12)}; invoke(t177668, NM(37), SITE(117255), t177669, uint32_t(6)); }); });
(void)({ const Value t177670 = P14_78554; ({ const Value t177671[] = {en_78566, Value((-0.42)), Value((y_78567 + 0.04)), Value(0.22), W8_78563, TX(12)}; invoke(t177670, NM(37), SITE(117256), t177671, uint32_t(6)); }); });
(void)({ const Value t177672 = P14_78554; ({ const Value t177673[] = {add(Value(km_78568), TX(2)), Value(1.52), Value(y_78567), Value(0.36), W8_78563, TX(9)}; invoke(t177672, NM(37), SITE(117257), t177673, uint32_t(6)); }); });
}
} }
(void)({ const Value t177674 = P14_78554; ({ const Value t177675[] = {listed({listed({listed({Value((-1.2)), Value(2.02)}), listed({Value(1.2), Value(2.02)})})}), ({ const Value t177676[] = {listed({Value(180.0), Value(184.0), Value(184.0)})}; call(f3_78555, undefined, t177676, uint32_t(1)); }), Value(Jmax(1.2, (0.07 * num(get(P14_78554, NM(235), SITE(117258))))))}; invoke(t177674, NM(246), SITE(117259), t177675, uint32_t(3)); }); });
(void)({ const Value t177677 = P14_78554; ({ const Value t177678[] = {listed({listed({Value((-0.36)), Value(2.16)}), listed({Value(0.36), Value(2.16)}), listed({Value(0.3), Value(1.8)}), listed({Value(0.0), Value(1.5)}), listed({Value((-0.3)), Value(1.8)})}), ({ const Value t177679[] = {listed({Value(28.0), Value(82.0), Value(160.0)})}; call(f3_78555, undefined, t177679, uint32_t(1)); })}; invoke(t177677, NM(245), SITE(117260), t177678, uint32_t(2)); }); });
(void)({ const Value t177680 = P14_78554; ({ const Value t177681[] = {Value(toStr(no_78559)), Value(0.0), Value(1.78), Value(0.27), W8_78563}; invoke(t177680, NM(37), SITE(117261), t177681, uint32_t(5)); }); });
return undefined;
}
// function 98423
Value w12984(const Call& c) { (void)c;     Value p_78581 = c[0]; 
return (equal(lengthOf(p_78581, SITE(117304)), Value(4.0)) ? p_78581 : p_78581);
}
// yen 99395
Value f13087(Value q2_79255) { 
return Value(toStr(Value(Jround((num(q2_79255) * 100.0)))));
}
// bar 102830
Value w13302(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_80201 = c[0]; Value y02_80202 = c[1]; Value d0_80203 = c[2]; Value X12_80204 = c[3]; Value y12_80205 = c[4]; Value d1_80206 = c[5]; Value w_80207 = c[6]; Value c2_80208 = c[7]; Value k_80209 = c[8]; 
(void)({ const Value t181048 = self; ({ const Value t181049[] = {listed({listed({X02_80201, y02_80202, d0_80203}), listed({X12_80204, y12_80205, d1_80206}), listed({X12_80204, add(y12_80205, w_80207), d1_80206}), listed({X02_80201, add(y02_80202, w_80207), d0_80203})}), c2_80208, k_80209}; invoke(t181048, NM(644), SITE(119353), t181049, uint32_t(3)); }); });
return undefined;
}
// function 105734
Value w13516(const Call& c) { (void)c;   Box* k_81528 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value K_81529 = c[0]; 
(void)(k_81528->v = made(SHAPE(1968), {get(K_81529, NM(275), SITE(121063)), get(K_81529, NM(278), SITE(121064)), get(K_81529, NM(1374), SITE(121065)), get(K_81529, NM(276), SITE(121066)), get(K_81529, NM(280), SITE(121067))}));
return Value(1.0);
}
// ground 106400
Value w13664(const Call& c) { (void)c;   const Value g_82326 = c.fn->held_()[0];   
return Value((num(g_82326) - 0.6));
}
// function 106466
Value w13698(const Call& c) { (void)c;   const Value o_82445 = c.fn->held_()[0];  Value f3_82449 = c[0]; 
return Value((num(({ const Value t185623[] = {f3_82449}; call(o_82445, undefined, t185623, uint32_t(1)); })) - 3.0));
}
// cross3 107017
Value w13804(const Call& c) { (void)c;     Value a0_82976 = c[0]; Value a1_82977 = c[1]; Value b0_82978 = c[2]; Value b1_82979 = c[3]; 
return Value((Jmin(num(a1_82977), num(b1_82979)) - Jmax(num(a0_82976), num(b0_82978))));
}
// without2 107459
Value w13815(const Call& c) { Globals& G = *now_; (void)c;     Value l_83025 = c[0]; Value q2_83026 = c[1]; 
Value left_83027 = Value(array()); Value gone2_83028 = Value(array());
for (Walk t186439(l_83025); t186439.next();) { Value p_83029 = t186439.now();
{
{ double i_83030 = 0.0;
for (; truthy(({ const bool t186442 = ({ double t186441 = i_83030; less(Value(t186441), lengthOf(q2_83026, SITE(122611)), 0); }); !t186442 ? Value(t186442) : p_83029; })); (i_83030 = (i_83030 + 1.0))) {
{
Value a2_83031 = element(q2_83026, i_83030); Value b_83032 = element(q2_83026, ({ double t186443 = (i_83030 + 1.0); Jmod(t186443, num(lengthOf(q2_83026, SITE(122612)))); })); Value o_83033 = ({ const Value t186444[] = {p_83029, a2_83031, b_83032, Value((-1.0))}; call(G.half_3422, undefined, t186444, uint32_t(4)); });
if (truthy(o_83033)) {
(void)({ const Value t186445 = left_83027; ({ const Value t186446[] = {o_83033}; invoke(t186445, NM(2), SITE(122613), t186446, uint32_t(1)); }); });
}
(void)(p_83029 = ({ const Value t186447[] = {p_83029, a2_83031, b_83032, Value(1.0)}; call(G.half_3422, undefined, t186447, uint32_t(4)); }));
}
} }
if (truthy(p_83029)) {
(void)({ const Value t186448 = gone2_83028; ({ const Value t186449[] = {p_83029}; invoke(t186448, NM(2), SITE(122614), t186449, uint32_t(1)); }); });
}
}
}
return listed({left_83027, gone2_83028});
}
// function 108063
Value w13838(const Call& c) { (void)c;     Value s2_83100 = c[0]; 
return Value(!f13837(s2_83100));
}
// clamp13 108623
Value w13875(const Call& c) { (void)c;     Value x_83143 = c[0]; Value t186659 = c[1]; if (t186659.undef()) t186659 = Value(0.0); Value a2_83144 = t186659; Value t186660 = c[2]; if (t186660.undef()) t186660 = Value(1.0); Value b_83145 = t186660; 
return (less(x_83143, a2_83144, 0) ? a2_83144 : (less(x_83143, b_83145, 1) ? b_83145 : x_83143));
}
// function 109205
Value w13905(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value A3_83298 = c.fn->held_()[0]; const Value l_83296 = c.fn->held_()[1];  Value q2_83303 = c[0]; Value i_83304 = c[1]; 
Value m3_83305 = ({ const Value t187146 = self; ({ const Value t187147[] = {q2_83303}; invoke(t187146, NM(479), SITE(123074), t187147, uint32_t(1)); }); }); bool moves_83306 = (less(m3_83305, Value(0.0), 1) && less(m3_83305, Value(G.WAY3_3499), 0));
double u_83307 = (1.0 - ({ Value t187151 = ({ const Value t187148[] = {m3_83305, Value(0.2), Value((G.OUT3_3493 - 0.5))}; call(G.ease_225, undefined, t187148, uint32_t(3)); }); (num(t187151) * (1.0 - num(({ const Value t187149[] = {m3_83305, Value((({ double t187150 = G.WAY3_3499; (t187150 - G.OUT3_3493); }) + 0.5)), Value((G.WAY3_3499 - 0.2))}; call(G.ease_225, undefined, t187149, uint32_t(3)); })))); })); Value sd_83308 = (less(m3_83305, Value((G.WAY3_3499 / 2.0)), 0) ? get(A3_83298, NM(100), SITE(123075)) : Value((-num(get(A3_83298, NM(100), SITE(123076)))))); Value so_83309 = (less(sd_83308, Value(0.0), 1) ? ({ double t187152 = G.ER_3491; add(Value(t187152), element(get(q2_83303, NM(77), SITE(123077)), 1.0)); }) : Value(({ double t187153 = G.EL_3490; (t187153 - num(element(get(q2_83303, NM(77), SITE(123078)), 1.0))); })));
(void)({ const Value t187154 = l_83296; ({ const Value t187155[] = {({ Obj* t187156 = object(8); copyInto(t187156, q2_83303); t187156->put(NM(49), ({ const Value t187157 = get(q2_83303, NM(49), SITE(123079)); !t187157.none() ? t187157 : i_83304; })); t187156->put(NM(83), ({ const Value t187158[] = {Value(({ double t187162 = ({ Value t187161 = ({ Value t187160 = get(self, NM(53), SITE(123080)); add(t187160, ({ const Value t187159 = get(q2_83303, NM(237), SITE(123081)); truthy(t187159) ? t187159 : Value(0.0); })); }); (num(t187161) - (num(i_83304) * 0.5)); }); (t187162 + (num(m3_83305) * 0.06)); })), ({ Value t187163 = get(self, NM(53), SITE(123082)); add(t187163, element(get(q2_83303, NM(77), SITE(123083)), 0.0)); }), Value(u_83307)}; call(G.mix3_223, undefined, t187158, uint32_t(3)); })); t187156->put(NM(112), ({ const Value t187164[] = {({ const Value t187165 = self; ({ const Value t187166[] = {q2_83303}; invoke(t187165, NM(2011), SITE(123084), t187166, uint32_t(1)); }); }), so_83309, Value(u_83307)}; call(G.mix3_223, undefined, t187164, uint32_t(3)); })); t187156->put(NM(918), Value((-num(get(A3_83298, NM(100), SITE(123085)))))); t187156->put(NM(111), (moves_83306 ? Value((({ double t187168 = (num(m3_83305) * 2.0); (t187168 / num(({ const Value t187167[] = {get(q2_83303, NM(135), SITE(123086))}; call(G.stride_3500, undefined, t187167, uint32_t(1)); }))); }) * M_PI)) : ({ 0.0; undefined; }))); t187156->put(NM(336), Value((({ Value t187169 = get(q2_83303, NM(167), SITE(123087)); (num(t187169) * (1.0 + (0.35 * num(get(A3_83298, NM(1022), SITE(123088)))))); }) > 2.4))); t187156->put(NM(70), get(q2_83303, NM(3165), SITE(123089))); Value{t187156}; })}; invoke(t187154, NM(2), SITE(123090), t187155, uint32_t(1)); }); });
return undefined;
}
// nevada 110180
Value w13927(const Call& c) { (void)c;     Value K_83372 = c[0]; Value n3_83373 = c[1]; Value z_83374 = c[2]; 
return f2573(K_83372, z_83374);
}
// function 110720
Value w13991(const Call& c) { (void)c;     Value i_83696 = c[0]; 
return Value((equal(get(i_83696, NM(56), SITE(124058)), TX(40)) || (equal(get(i_83696, NM(56), SITE(124059)), TX(41)) && ({ Value t188230 = get(i_83696, NM(106), SITE(124060)); !equal(t188230, ({ 0.0; undefined; })); }))));
}
// function 112955
Value w14300(const Call& c) { (void)c;     Value v_85400 = c[0]; 
return Value(Jround(num(v_85400)));
}
// seat 113964
Value w14328(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85508 = c[0]; Value x_85509 = c[1]; Value y_85510 = c[2]; Value t191775 = c[3]; if (t191775.undef()) t191775 = Value(1.0); Value s2_85511 = t191775; Value t191776 = c[4]; if (t191776.undef()) t191776 = Value(0.45); Value a2_85512 = t191776; 
return ({ const Value t191777 = P14_85508; ({ const Value t191778[] = {({ const Value t191779[] = {listed({Value((num(x_85509) - (11.0 * num(s2_85511)))), Value((num(y_85510) - (14.0 * num(s2_85511)))), Value(3.0)}), listed({add(x_85509, Value((11.0 * num(s2_85511)))), Value((num(y_85510) - (14.0 * num(s2_85511)))), Value(3.0)}), listed({add(x_85509, Value((9.0 * num(s2_85511)))), add(y_85510, Value((7.0 * num(s2_85511)))), Value(5.0)}), listed({Value((num(x_85509) - (9.0 * num(s2_85511)))), add(y_85510, Value((7.0 * num(s2_85511)))), Value(5.0)})}; call(G.pp_3627, undefined, t191779, uint32_t(4)); }), listed({Value(14.0), Value(18.0), Value(21.0)}), a2_85512}; invoke(t191777, NM(96), SITE(127536), t191778, uint32_t(3)); }); });
}
// nose 114959
Value w14397(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85691 = c[0]; 
Value roof4_85692 = ({ const Value t192600[] = {Value(208.0), Value(90.0), Value(264.0), Value(100.0), Value(20.0), Value(0.0), Value(3.0)}; call(G.pan2_3630, undefined, t192600, uint32_t(7)); });
(void)({ const Value t192601 = P14_85691; ({ const Value t192602[] = {roof4_85692, Value(208.0), Value(268.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.4), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t192601, NM(236), SITE(127776), t192602, uint32_t(4)); }); });
(void)({ const Value t192603[] = {P14_85691, ({ const Value t192604[] = {Value(226.0), Value(40.0), Value(246.0), Value(44.0), Value(7.0), Value(0.0), Value(1.0)}; call(G.pan2_3630, undefined, t192604, uint32_t(7)); }), Value(226.0), Value(248.0), Value(2.0)}; call(G.one6_3671, undefined, t192603, uint32_t(5)); });
Value c2_85693 = ({ const Value t192605[] = {listed({Value((-86.0)), Value(40.0), Value(5.0)}), listed({Value(86.0), Value(40.0), Value(5.0)}), listed({Value(99.0), Value(62.0), Value(14.0)}), listed({Value(98.0), Value(138.0), Value(10.0)}), listed({Value(87.0), Value(206.0), Value(10.0)}), listed({Value((-87.0)), Value(206.0), Value(10.0)}), listed({Value((-98.0)), Value(138.0), Value(10.0)}), listed({Value((-99.0)), Value(62.0), Value(14.0)})}; call(G.pp_3627, undefined, t192605, uint32_t(8)); });
(void)({ const Value t192606 = P14_85691; ({ const Value t192607[] = {TX(8896), Value(1.4), TX(1424), Value(0.35)}; invoke(t192606, NM(1805), SITE(127777), t192607, uint32_t(4)); }); });
(void)({ const Value t192608 = P14_85691; ({ const Value t192609[] = {c2_85693, Value(40.0), Value(206.0), listed({listed({Value(0.0), G.SH_3636, Value(0.45)}), listed({Value(0.3), G.SH_3636, Value(0.0)})})}; invoke(t192608, NM(236), SITE(127778), t192609, uint32_t(4)); }); });
(void)({ Value t192610 = listed({Value(138.0), Value(86.0), Value(204.0), Value(78.0), Value(9.0), Value((-1.4)), Value(1.6)}); f4585(P14_85691, t192610, TX(12), made(SHAPE(2053), {Value(174.0), Value(42.0), Value(0.95)})); });
(void)({ const Value t192611 = P14_85691; ({ const Value t192612[] = {({ const Value t192613[] = {Value(100.0), Value(62.0), Value(135.0), Value(80.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_3630, undefined, t192613, uint32_t(7)); }), Value(100.0), Value(135.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(0.5), TX(1355), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t192611, NM(236), SITE(127779), t192612, uint32_t(4)); }); });
(void)({ const Value t192614[] = {P14_85691, TX(8897), TX(8898)}; call(G.line5_3651, undefined, t192614, uint32_t(3)); });
(void)({ const Value t192615[] = {P14_85691, Value(90.0)}; call(G.vanface_3681, undefined, t192615, uint32_t(2)); });
(void)({ const Value t192616[] = {P14_85691, ({ const Value t192617[] = {Value(76.0), Value(48.0), Value(96.0), Value(53.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3630, undefined, t192617, uint32_t(7)); }), Value(76.0), Value(96.0)}; call(G.hole2_3653, undefined, t192616, uint32_t(4)); });
(void)({ const Value t192618[] = {P14_85691, Value(77.0), Value(96.0), Value(3.0), Value(47.0), Value(52.0), TX(2549), Value(0.7), Value(1.2)}; call(G.slats_3652, undefined, t192618, uint32_t(9)); });
(void)({ const Value t192619[] = {P14_85691, Value(38.0), Value(70.0), TX(2510), Value(97.0), Value(88.0), Value(1.0)}; call(G.bump2_6676, undefined, t192619, uint32_t(7)); });
(void)({ const Value t192620[] = {P14_85691, Value(56.0), TX(1830)}; call(G.plate4_6677, undefined, t192620, uint32_t(3)); });
return undefined;
}
// lid 115349
Value w14421(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85755 = c[0]; 
(void)({ const Value t193090 = P14_85755; ({ const Value t193091[] = {({ const Value t193092[] = {Value((-86.0)), Value(84.0), Value(86.0), Value(91.0)}; call(G.bx_3628, undefined, t193092, uint32_t(4)); }), listed({Value(206.0), Value(164.0), Value(44.0)}), Value(0.9)}; invoke(t193090, NM(181), SITE(127906), t193091, uint32_t(3)); }); });
(void)({ const Value t193093 = P14_85755; ({ const Value t193094[] = {({ const Value t193095[] = {Value((-86.0)), Value(92.5), Value(86.0), Value(95.0)}; call(G.bx_3628, undefined, t193095, uint32_t(4)); }), listed({Value(52.0), Value(60.0), Value(66.0)}), Value(0.8)}; invoke(t193093, NM(181), SITE(127907), t193094, uint32_t(3)); }); });
return undefined;
}
// nose 115365
Value w14425(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85759 = c[0]; 
(void)({ Value t193111 = ({ const Value t193110[] = {listed({Value(48.0), Value(70.0), Value(3.0)}), listed({Value(80.0), Value(72.0), Value(6.0)}), listed({Value(82.0), Value(92.0), Value(8.0)}), listed({Value(54.0), Value(88.0), Value(4.0)})}; call(G.pp_3627, undefined, t193110, uint32_t(4)); }); f4565(P14_85759, t193111, Value(70.0), Value(92.0), Value(63.0), Value(79.0), 6.0, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t193112 = P14_85759; ({ const Value t193113[] = {TX(1857), ({ const Value t193114[] = {listed({Value(79.0), Value(73.0), Value(2.0)}), listed({Value(84.4), Value(74.0), Value(3.0)}), listed({Value(83.6), Value(93.0), Value(4.0)}), listed({Value(80.0), Value(91.0), Value(2.0)})}; call(G.pp_3627, undefined, t193114, uint32_t(4)); })}; invoke(t193112, NM(257), SITE(127911), t193113, uint32_t(2)); }); });
Value d_85760 = ({ const Value t193115[] = {Value(72.0), Value(44.0), Value(86.0), Value(48.0), Value(3.0), Value(0.0), Value(0.8)}; call(G.pan2_3630, undefined, t193115, uint32_t(7)); });
(void)({ const Value t193116[] = {P14_85759, d_85760, Value(72.0), Value(86.0)}; call(G.hole2_3653, undefined, t193116, uint32_t(4)); });
(void)({ const Value t193117[] = {P14_85759, Value(73.0), Value(85.0), Value(2.0), Value(43.0), Value(46.0), TX(2549), Value(0.7), Value(1.6)}; call(G.slats_3652, undefined, t193117, uint32_t(9)); });
(void)({ const Value t193118 = P14_85759; ({ const Value t193119[] = {({ const Value t193120[] = {Value(66.0), Value(42.0), Value(6.0), Value(4.4)}; call(G.ov_3629, undefined, t193120, uint32_t(4)); }), TX(1424)}; invoke(t193118, NM(96), SITE(127912), t193119, uint32_t(2)); }); });
(void)f4577(P14_85759, 66.0, 42.0, 3.8);
return undefined;
}
// function 118055
Value w14623(const Call& c) { (void)c;     Value __86269 = c[0]; Value i_86270 = c[1]; 
return Value(double(i32(num(i_86270)) & i32(1.0)));
}
// bonnet 120273
Value w14753(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86750 = c[0]; 
(void)({ const Value t199847 = P14_86750; ({ const Value t199848[] = {({ const Value t199849[] = {TX(9771)}; call(G.s_3757, undefined, t199849, uint32_t(1)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t199847, NM(181), SITE(130097), t199848, uint32_t(2)); }); });
(void)({ const Value t199850 = P14_86750; ({ const Value t199851[] = {({ const Value t199852[] = {TX(9771)}; call(G.s_3757, undefined, t199852, uint32_t(1)); }), Value((-20.0)), Value((-8.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t199850, NM(236), SITE(130098), t199851, uint32_t(4)); }); });
{ double x_86753 = 6.0;
for (; (x_86753 < 31.0); (void)(x_86753 = (x_86753 + 3.2))) {
(void)({ const Value t199854 = P14_86750; ({ const Value t199855[] = {glue({TX(1643), Value(x_86753), TX(9772)}), Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.9)}; invoke(t199854, NM(183), SITE(130099), t199855, uint32_t(4)); }); });
} }
Value Z6_86751 = ({ const Value t199856[] = {TX(9773)}; call(G.s_3757, undefined, t199856, uint32_t(1)); });
(void)({ const Value t199857 = P14_86750; ({ const Value t199858[] = {Z6_86751}; invoke(t199857, NM(181), SITE(130100), t199858, uint32_t(1)); }); });
(void)({ const Value t199859 = P14_86750; ({ const Value t199860[] = {Z6_86751, Value((-8.4)), Value(3.0), listed({listed({Value(0.0), TX(1416), Value(0.45)}), listed({Value(0.5), TX(1416), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t199859, NM(236), SITE(130101), t199860, uint32_t(4)); }); });
(void)({ const Value t199861 = P14_86750; ({ const Value t199862[] = {Z6_86751, Value(0.35), TX(2505), Value(0.7)}; invoke(t199861, NM(183), SITE(130102), t199862, uint32_t(4)); }); });
(void)({ const Value t199863 = P14_86750; ({ const Value t199864[] = {TX(9774), Value(0.8), TX(2549), Value(0.9)}; invoke(t199863, NM(183), SITE(130103), t199864, uint32_t(4)); }); });
Value d_86752 = ({ const Value t199865[] = {TX(9775)}; call(G.s_3757, undefined, t199865, uint32_t(1)); });
(void)({ const Value t199866 = P14_86750; ({ const Value t199867[] = {d_86752}; invoke(t199866, NM(181), SITE(130104), t199867, uint32_t(1)); }); });
(void)({ const Value t199868 = P14_86750; ({ const Value t199869[] = {d_86752, Value((-30.0)), Value((-9.8)), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.55), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t199868, NM(236), SITE(130105), t199869, uint32_t(4)); }); });
(void)({ const Value t199870 = P14_86750; ({ const Value t199871[] = {({ const Value t199872[] = {TX(9776)}; call(G.s_3757, undefined, t199872, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t199870, NM(183), SITE(130106), t199871, uint32_t(4)); }); });
return undefined;
}
// bonnet 122583
Value w14859(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87365 = c[0]; 
Value b_87366 = ({ const Value t204617[] = {TX(10657)}; call(G.shut_3784, undefined, t204617, uint32_t(1)); });
(void)({ const Value t204618 = P14_87365; ({ const Value t204619[] = {b_87366, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t204618, NM(236), SITE(131704), t204619, uint32_t(4)); }); });
(void)({ const Value t204620 = P14_87365; ({ const Value t204621[] = {({ const Value t204622[] = {TX(10658)}; call(G.run4_3785, undefined, t204622, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t204620, NM(183), SITE(131705), t204621, uint32_t(4)); }); });
(void)({ const Value t204623 = P14_87365; ({ const Value t204624[] = {({ const Value t204625[] = {TX(10659)}; call(G.run4_3785, undefined, t204625, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t204623, NM(183), SITE(131706), t204624, uint32_t(4)); }); });
(void)({ const Value t204626 = P14_87365; ({ const Value t204627[] = {({ const Value t204628[] = {TX(10660)}; call(G.run4_3785, undefined, t204628, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t204626, NM(183), SITE(131707), t204627, uint32_t(4)); }); });
return undefined;
}
// bonnet 124176
Value w14923(const Call& c) { (void)c;     Value P14_87725 = c[0]; 
(void)({ const Value t207396 = P14_87725; ({ const Value t207397[] = {TX(11188), Value((-20.0)), Value((-11.6)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t207396, NM(236), SITE(132709), t207397, uint32_t(4)); }); });
(void)({ const Value t207398 = P14_87725; ({ const Value t207399[] = {TX(11189), Value(0.4), TX(2505), Value(0.6)}; invoke(t207398, NM(183), SITE(132710), t207399, uint32_t(4)); }); });
(void)({ const Value t207400 = P14_87725; ({ const Value t207401[] = {TX(11190), Value(0.4), TX(2505), Value(0.35)}; invoke(t207400, NM(183), SITE(132711), t207401, uint32_t(4)); }); });
(void)({ const Value t207402 = P14_87725; ({ const Value t207403[] = {TX(11191), Value(0.9), TX(1424), Value(1.0)}; invoke(t207402, NM(183), SITE(132712), t207403, uint32_t(4)); }); });
(void)({ const Value t207404 = P14_87725; ({ const Value t207405[] = {TX(11192), Value(0.9), TX(1424), Value(1.0)}; invoke(t207404, NM(183), SITE(132713), t207405, uint32_t(4)); }); });
return undefined;
}
// bonnet 124803
Value w14947(const Call& c) { (void)c;     Value P14_87849 = c[0]; 
Value N8_87850 = TX(11430);
(void)({ const Value t208490 = P14_87849; ({ const Value t208491[] = {N8_87850, Value((-20.0)), Value((-10.3)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t208490, NM(236), SITE(133146), t208491, uint32_t(4)); }); });
(void)({ const Value t208492 = P14_87849; ({ const Value t208493[] = {TX(11431), Value(0.4), TX(2505), Value(0.6)}; invoke(t208492, NM(183), SITE(133147), t208493, uint32_t(4)); }); });
(void)({ const Value t208494 = P14_87849; ({ const Value t208495[] = {TX(11432)}; invoke(t208494, NM(181), SITE(133148), t208495, uint32_t(1)); }); });
(void)({ const Value t208496 = P14_87849; ({ const Value t208497[] = {TX(11432), Value((-15.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t208496, NM(236), SITE(133149), t208497, uint32_t(4)); }); });
(void)({ const Value t208498 = P14_87849; ({ const Value t208499[] = {TX(11433), Value(0.9), TX(1424), Value(1.0)}; invoke(t208498, NM(183), SITE(133150), t208499, uint32_t(4)); }); });
(void)({ const Value t208500 = P14_87849; ({ const Value t208501[] = {TX(11434), Value(0.9), TX(1424), Value(1.0)}; invoke(t208500, NM(183), SITE(133151), t208501, uint32_t(4)); }); });
return undefined;
}
// draw 125751
Value w15001(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88135 = c[0]; 

for (Walk t210186(listed({Value(14.0), Value(166.0), Value(270.0)})); t210186.next();) { Value a2_88146 = t210186.now();
(void)f15002(a2_88146, undefined, P14_88135);
}
(void)({ const Value t210187[] = {P14_88135, Value(19.8), Value(2.1), listed({Value(150.0), Value(92.0), Value(40.0)}), listed({Value(214.0), Value(160.0), Value(92.0)})}; call(G.rim3_3878, undefined, t210187, uint32_t(5)); });
(void)({ const Value t210188 = P14_88135; ({ const Value t210189[] = {({ const Value t210190[] = {Value(0.0), Value(0.0), Value(19.8)}; call(G.el_3868, undefined, t210190, uint32_t(3)); }), Value(0.3), listed({Value(60.0), Value(32.0), Value(14.0)}), Value(0.8)}; invoke(t210188, NM(183), SITE(133798), t210189, uint32_t(4)); }); });
(void)({ const Value t210191 = P14_88135; ({ const Value t210192[] = {({ const Value t210193[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.el_3868, undefined, t210193, uint32_t(3)); }), TX(1423)}; invoke(t210191, NM(181), SITE(133799), t210192, uint32_t(2)); }); });
(void)({ const Value t210194 = P14_88135; ({ const Value t210195[] = {({ const Value t210196[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.el_3868, undefined, t210196, uint32_t(3)); }), Value((-5.4)), Value(5.4), listed({listed({Value(0.0), TX(2531)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t210194, NM(236), SITE(133800), t210195, uint32_t(4)); }); });
(void)({ const Value t210197 = P14_88135; ({ const Value t210198[] = {({ const Value t210199[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.el_3868, undefined, t210199, uint32_t(3)); }), Value(0.35), TX(1424), Value(0.7)}; invoke(t210197, NM(183), SITE(133801), t210198, uint32_t(4)); }); });
(void)({ const Value t210200 = P14_88135; ({ const Value t210201[] = {({ const Value t210202[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.el_3868, undefined, t210202, uint32_t(3)); }), TX(1424)}; invoke(t210200, NM(181), SITE(133802), t210201, uint32_t(2)); }); });
(void)({ const Value t210203 = P14_88135; ({ const Value t210204[] = {({ const Value t210205[] = {Value(0.0), Value(0.0), Value(2.9)}; call(G.el_3868, undefined, t210205, uint32_t(3)); }), listed({Value(58.0), Value(54.0), Value(40.0)})}; invoke(t210203, NM(181), SITE(133803), t210204, uint32_t(2)); }); });
return undefined;
}
// rear 127141
Value w15063(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88514 = c[0]; 
Value D9_88515 = ({ const Value t212456[] = {G.B37_3903}; call(G.sym_3833, undefined, t212456, uint32_t(1)); });
(void)({ const Value t212457 = P14_88514; ({ const Value t212458[] = {Value(68.0), Value(30.75), Value(19.4)}; invoke(t212457, NM(539), SITE(134689), t212458, uint32_t(3)); }); });
(void)({ const Value t212459[] = {P14_88514, Value(118.0), Value(14.0), Value(30.0)}; call(G.under7_3839, undefined, t212459, uint32_t(4)); });
Value X_88516 = TX(12192);
(void)({ const Value t212460 = P14_88514; ({ const Value t212461[] = {X_88516, Value(22.0), Value(27.0), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), TX(2532)})})}; invoke(t212460, NM(236), SITE(134690), t212461, uint32_t(4)); }); });
(void)({ const Value t212462 = P14_88514; ({ const Value t212463[] = {Value((-48.0)), Value(24.4), Value(2.6), Value(2.6), Value(false)}; invoke(t212462, NM(743), SITE(134691), t212463, uint32_t(5)); }); });
(void)({ const Value t212464 = P14_88514; ({ const Value t212465[] = {D9_88515}; invoke(t212464, NM(181), SITE(134692), t212465, uint32_t(1)); }); });
(void)({ const Value t212466[] = {P14_88514, D9_88515, Value(83.2), Value(30.0), Value(133.0)}; call(G.round11_3837, undefined, t212466, uint32_t(5)); });
(void)({ const Value t212467 = P14_88514; ({ const Value t212468[] = {TX(12193), listed({Value(16.0), Value(20.0), Value(23.0)}), Value(0.9)}; invoke(t212467, NM(96), SITE(134693), t212468, uint32_t(3)); }); });
Value V3_88517 = TX(12194);
(void)({ const Value t212469 = P14_88514; ({ const Value t212470[] = {V3_88517, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t212469, NM(96), SITE(134694), t212470, uint32_t(2)); }); });
for (Walk t212471(listed({Value(87.0), Value(89.6), Value(92.2)})); t212471.next();) { Value y_88523 = t212471.now();
(void)({ const Value t212472 = P14_88514; ({ const Value t212473[] = {glue({TX(12195), y_88523, TX(2502), Value((69.4 - ((num(y_88523) - 87.0) * 0.56))), TX(1), y_88523}), Value(0.5), TX(1424), Value(0.9)}; invoke(t212472, NM(1805), SITE(134695), t212473, uint32_t(4)); }); });
}
(void)({ const Value t212474 = P14_88514; ({ const Value t212475[] = {V3_88517, Value(0.35), TX(2505), Value(0.7)}; invoke(t212474, NM(1805), SITE(134696), t212475, uint32_t(4)); }); });
(void)({ const Value t212476 = P14_88514; ({ const Value t212477[] = {TX(12196), Value(89.0), Value(127.0), listed({listed({Value(0.0), TX(1416), Value(0.2)}), listed({Value(0.6), TX(1416), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t212476, NM(1806), SITE(134697), t212477, uint32_t(4)); }); });
(void)({ const Value t212478 = P14_88514; ({ const Value t212479[] = {TX(12197), Value(0.5), TX(2505), Value(0.8)}; invoke(t212478, NM(1805), SITE(134698), t212479, uint32_t(4)); }); });
(void)({ const Value t212480 = P14_88514; ({ const Value t212481[] = {TX(12198), Value(0.5), TX(2505), Value(0.7)}; invoke(t212480, NM(183), SITE(134699), t212481, uint32_t(4)); }); });
Value W8_88518 = TX(12199);
(void)({ const Value t212482[] = {P14_88514, W8_88518, TX(12200), Value(100.0), Value(125.0), listed({listed({Value(25.0), Value(106.0), Value(19.0), Value(9.0)})})}; call(G.pane6_3840, undefined, t212482, uint32_t(6)); });
(void)({ const Value t212483 = P14_88514; ({ const Value t212484[] = {W8_88518, Value(0.5), TX(2510), Value(0.8)}; invoke(t212483, NM(183), SITE(134700), t212484, uint32_t(4)); }); });
{ double y_88524 = 103.0;
for (; (y_88524 < 124.0); (void)(y_88524 = (y_88524 + 3.0))) {
(void)({ const Value t212486 = P14_88514; ({ const Value t212487[] = {glue({TX(12201), Value(y_88524), TX(2528), Value((y_88524 + 1.4)), TX(12202), Value(y_88524)}), Value(0.16), listed({Value(120.0), Value(90.0), Value(60.0)}), Value(0.3)}; invoke(t212486, NM(183), SITE(134701), t212487, uint32_t(4)); }); });
} }
Value L3_88519 = TX(12203);
(void)({ const Value t212488 = P14_88514; ({ const Value t212489[] = {L3_88519, Value(83.0), Value(92.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.5), TX(1416), Value(0.02)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t212488, NM(236), SITE(134702), t212489, uint32_t(4)); }); });
(void)({ const Value t212490 = P14_88514; ({ const Value t212491[] = {TX(12204), Value(0.35), TX(1355), Value(0.7)}; invoke(t212490, NM(183), SITE(134703), t212491, uint32_t(4)); }); });
(void)({ const Value t212492 = P14_88514; ({ const Value t212493[] = {TX(12205), Value(0.55), TX(2505), Value(0.85)}; invoke(t212492, NM(183), SITE(134704), t212493, uint32_t(4)); }); });
(void)({ const Value t212494 = P14_88514; ({ const Value t212495[] = {({ const Value t212496[] = {Value(0.0), Value(95.0), Value(2.6), Value(1.7)}; call(G.ell_3835, undefined, t212496, uint32_t(4)); }), TX(2549)}; invoke(t212494, NM(181), SITE(134705), t212495, uint32_t(2)); }); });
(void)({ const Value t212497 = P14_88514; ({ const Value t212498[] = {({ const Value t212499[] = {Value(0.0), Value(95.0), Value(1.9), Value(1.2)}; call(G.ell_3835, undefined, t212499, uint32_t(4)); }), listed({Value(40.0), Value(60.0), Value(96.0)})}; invoke(t212497, NM(181), SITE(134706), t212498, uint32_t(2)); }); });
(void)({ const Value t212500 = P14_88514; ({ const Value t212501[] = {({ const Value t212502[] = {Value(0.0), Value(87.4), Value(1.1)}; call(G.ell_3835, undefined, t212502, uint32_t(3)); }), TX(1424)}; invoke(t212500, NM(181), SITE(134707), t212501, uint32_t(2)); }); });
(void)({ const Value t212503 = P14_88514; ({ const Value t212504[] = {({ const Value t212505[] = {Value(0.0), Value(87.4), Value(1.1)}; call(G.ell_3835, undefined, t212505, uint32_t(3)); }), Value(0.3), TX(2549), Value(0.8)}; invoke(t212503, NM(183), SITE(134708), t212504, uint32_t(4)); }); });
(void)({ const Value t212506 = P14_88514; ({ const Value t212507[] = {({ const Value t212508[] = {Value(42.0), Value(87.0), Value(19.0), Value(3.4), Value(0.3)}; call(G.box7_3836, undefined, t212508, uint32_t(5)); }), TX(2549), Value(0.9)}; invoke(t212506, NM(181), SITE(134709), t212507, uint32_t(3)); }); });
(void)({ const Value t212509 = P14_88514; ({ const Value t212510[] = {({ const Value t212511[] = {Value(38.6), Value(87.0), Value(11.4), Value(2.7), Value(0.2)}; call(G.box7_3836, undefined, t212511, uint32_t(5)); }), listed({Value(20.0), Value(23.0), Value(26.0)})}; invoke(t212509, NM(181), SITE(134710), t212510, uint32_t(2)); }); });
(void)({ const Value t212512 = P14_88514; ({ const Value t212513[] = {TX(12206), Value(79.0), Value(84.0), listed({listed({Value(0.0), TX(1766), Value(0.1)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t212512, NM(236), SITE(134711), t212513, uint32_t(4)); }); });
Value R3_88520 = TX(12207);
(void)({ const Value t212514 = P14_88514; ({ const Value t212515[] = {R3_88520, Value(59.0), Value(82.0), listed({listed({Value(0.0), TX(1416), Value(0.12)}), listed({Value(0.7), TX(1416), Value(0.26)}), listed({Value(1.0), TX(1766), Value(0.75)})})}; invoke(t212514, NM(236), SITE(134712), t212515, uint32_t(4)); }); });
(void)({ const Value t212516 = P14_88514; ({ const Value t212517[] = {TX(12208), Value(60.0), Value(82.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1766), Value(0.7)})})}; invoke(t212516, NM(1806), SITE(134713), t212517, uint32_t(4)); }); });
(void)({ const Value t212518 = P14_88514; ({ const Value t212519[] = {R3_88520, Value(0.35), TX(2505), Value(0.5)}; invoke(t212518, NM(183), SITE(134714), t212519, uint32_t(4)); }); });
(void)({ const Value t212520 = P14_88514; ({ const Value t212521[] = {({ const Value t212522[] = {Value(0.0), Value(81.3), Value(24.0), Value(1.6), Value(0.4)}; call(G.box7_3836, undefined, t212522, uint32_t(5)); }), TX(1424)}; invoke(t212520, NM(181), SITE(134715), t212521, uint32_t(2)); }); });
Value T4_88521 = TX(12209);
(void)({ const Value t212523 = P14_88514; ({ const Value t212524[] = {T4_88521, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t212523, NM(96), SITE(134716), t212524, uint32_t(2)); }); });
(void)({ const Value t212525 = P14_88514; ({ const Value t212526[] = {T4_88521, Value(0.4), TX(2505), Value(0.8)}; invoke(t212525, NM(1805), SITE(134717), t212526, uint32_t(4)); }); });
(void)({ const Value t212527 = P14_88514; ({ const Value t212528[] = {TX(46), TX(12210), listed({Value(118.0), Value(20.0), Value(24.0)})}; invoke(t212527, NM(257), SITE(134718), t212528, uint32_t(3)); }); });
(void)({ const Value t212529 = P14_88514; ({ const Value t212530[] = {TX(12211), listed({Value(186.0), Value(44.0), Value(42.0)}), Value(0.8)}; invoke(t212529, NM(96), SITE(134719), t212530, uint32_t(3)); }); });
for (Walk t212531(listed({Value(44.8), Value(57.6)})); t212531.next();) { Value x_88525 = t212531.now();
(void)({ const Value t212532 = P14_88514; ({ const Value t212533[] = {glue({TX(1643), x_88525, TX(12212), x_88525, TX(12213)}), Value(0.4), listed({Value(44.0), Value(10.0), Value(12.0)}), Value(0.8)}; invoke(t212532, NM(1805), SITE(134720), t212533, uint32_t(4)); }); });
}
{ double y_88526 = 70.0;
for (; (y_88526 < 78.0); (void)(y_88526 = (y_88526 + 1.3))) {
(void)({ const Value t212535 = P14_88514; ({ const Value t212536[] = {glue({TX(12214), Value(y_88526), TX(2502), Value((70.0 - (Jmax(0.0, (y_88526 - 70.0)) * 0.95))), TX(1), Value(y_88526)}), Value(0.2), TX(1424), Value(0.35)}; invoke(t212535, NM(1805), SITE(134721), t212536, uint32_t(4)); }); });
} }
(void)({ const Value t212537 = P14_88514; ({ const Value t212538[] = {TX(1857), TX(12215), listed({Value(214.0), Value(112.0), Value(34.0)})}; invoke(t212537, NM(257), SITE(134722), t212538, uint32_t(3)); }); });
(void)({ const Value t212539 = P14_88514; ({ const Value t212540[] = {TX(2524), TX(12216), listed({Value(186.0), Value(188.0), Value(184.0)})}; invoke(t212539, NM(257), SITE(134723), t212540, uint32_t(3)); }); });
(void)({ const Value t212541 = P14_88514; ({ const Value t212542[] = {TX(12217), Value(60.0), Value(68.0), listed({listed({Value(0.0), TX(1424), Value(0.24)}), listed({Value(0.7), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t212541, NM(1806), SITE(134724), t212542, uint32_t(4)); }); });
(void)({ const Value t212543 = P14_88514; ({ const Value t212544[] = {TX(12218), Value(0.7), TX(1424), Value(0.9)}; invoke(t212543, NM(1805), SITE(134725), t212544, uint32_t(4)); }); });
(void)({ const Value t212545 = P14_88514; ({ const Value t212546[] = {Value(0.0), Value(69.6), Value(52.0), Value(11.0)}; invoke(t212545, NM(573), SITE(134726), t212546, uint32_t(4)); }); });
(void)({ const Value t212547 = P14_88514; ({ const Value t212548[] = {TX(12219), Value(50.0), Value(58.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t212547, NM(236), SITE(134727), t212548, uint32_t(4)); }); });
Value U2_88522 = ({ const Value t212549[] = {TX(12220)}; call(G.sym_3833, undefined, t212549, uint32_t(1)); });
(void)({ const Value t212550 = P14_88514; ({ const Value t212551[] = {U2_88522, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t212550, NM(181), SITE(134728), t212551, uint32_t(2)); }); });
(void)({ const Value t212552 = P14_88514; ({ const Value t212553[] = {U2_88522, Value(24.0), Value(50.0), listed({listed({Value(0.0), TX(1424), Value(0.7)}), listed({Value(0.3), TX(1424), Value(0.2)}), listed({Value(0.42), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.5)}), listed({Value(0.56), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.3)}), listed({Value(0.92), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(130.0), Value(136.0), Value(140.0)}), Value(0.7)})})}; invoke(t212552, NM(236), SITE(134729), t212553, uint32_t(4)); }); });
(void)({ const Value t212554 = P14_88514; ({ const Value t212555[] = {TX(12221), Value(0.5), TX(1424), Value(0.9)}; invoke(t212554, NM(183), SITE(134730), t212555, uint32_t(4)); }); });
(void)({ const Value t212556 = P14_88514; ({ const Value t212557[] = {TX(12222), Value(0.4), TX(2549), Value(0.55)}; invoke(t212556, NM(183), SITE(134731), t212557, uint32_t(4)); }); });
(void)({ const Value t212558 = P14_88514; ({ const Value t212559[] = {TX(12223), Value(0.9), TX(1424), Value(0.95)}; invoke(t212558, NM(183), SITE(134732), t212559, uint32_t(4)); }); });
(void)({ const Value t212560 = P14_88514; ({ const Value t212561[] = {TX(12224), Value(0.4), TX(2532), Value(0.8)}; invoke(t212560, NM(183), SITE(134733), t212561, uint32_t(4)); }); });
(void)({ const Value t212562 = P14_88514; ({ const Value t212563[] = {TX(12225), TX(1424), Value(0.45)}; invoke(t212562, NM(96), SITE(134734), t212563, uint32_t(3)); }); });
(void)({ const Value t212564 = P14_88514; ({ const Value t212565[] = {TX(12226), Value(0.35), TX(2532), Value(0.55)}; invoke(t212564, NM(1805), SITE(134735), t212565, uint32_t(4)); }); });
(void)({ const Value t212566 = P14_88514; ({ const Value t212567[] = {U2_88522, Value(0.35), TX(2505), Value(0.8)}; invoke(t212566, NM(183), SITE(134736), t212567, uint32_t(4)); }); });
(void)({ const Value t212568 = P14_88514; ({ const Value t212569[] = {({ const Value t212570[] = {Value(16.4), Value(51.4), Value(4.0), Value(1.8), Value(0.4)}; call(G.box7_3836, undefined, t212570, uint32_t(5)); }), TX(1424)}; invoke(t212568, NM(96), SITE(134737), t212569, uint32_t(2)); }); });
return undefined;
}
// dash 129165
Value w15129(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89003 = c[0]; 
(void)({ const Value t216203 = P14_89003; ({ const Value t216204[] = {({ const Value t216205[] = {Value(26.0), Value(23.4), Value(24.0), Value(7.0), Value(2.4)}; call(G.box6_3787, undefined, t216205, uint32_t(5)); }), TX(1424)}; invoke(t216203, NM(181), SITE(136093), t216204, uint32_t(2)); }); });
(void)({ const Value t216206 = P14_89003; ({ const Value t216207[] = {({ const Value t216208[] = {Value(27.3), Value(24.6), Value(21.4), Value(4.6), Value(1.4)}; call(G.box6_3787, undefined, t216208, uint32_t(5)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t216206, NM(236), SITE(136094), t216207, uint32_t(4)); }); });
(void)({ const Value t216209 = P14_89003; ({ const Value t216210[] = {({ const Value t216211[] = {Value(36.8), Value(30.2), Value(2.6), Value(20.0)}; call(G.box6_3787, undefined, t216211, uint32_t(4)); }), TX(1424)}; invoke(t216209, NM(181), SITE(136095), t216210, uint32_t(2)); }); });
Value d_89004 = ({ const Value t216212[] = {TX(12948)}; call(G.shut_3784, undefined, t216212, uint32_t(1)); });
(void)({ const Value t216213 = P14_89003; ({ const Value t216214[] = {d_89004, listed({Value(32.0), Value(34.0), Value(36.0)})}; invoke(t216213, NM(181), SITE(136096), t216214, uint32_t(2)); }); });
(void)({ const Value t216215 = P14_89003; ({ const Value t216216[] = {d_89004, Value((-33.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(32.0), Value(34.0), Value(36.0)}), Value(0.0)}), listed({Value(0.55), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.95)})})}; invoke(t216215, NM(236), SITE(136097), t216216, uint32_t(4)); }); });
(void)({ const Value t216217 = P14_89003; ({ const Value t216218[] = {({ const Value t216219[] = {TX(12949)}; call(G.shut_3784, undefined, t216219, uint32_t(1)); }), listed({Value(15.0), Value(16.0), Value(17.0)})}; invoke(t216217, NM(181), SITE(136098), t216218, uint32_t(2)); }); });
(void)({ const Value t216220 = P14_89003; ({ const Value t216221[] = {({ const Value t216222[] = {TX(12950)}; call(G.shut_3784, undefined, t216222, uint32_t(1)); }), Value((-40.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(13.0), Value(14.0), Value(15.0)})}), listed({Value(1.0), listed({Value(6.0), Value(7.0), Value(8.0)})})})}; invoke(t216220, NM(236), SITE(136099), t216221, uint32_t(4)); }); });
(void)({ const Value t216223 = P14_89003; ({ const Value t216224[] = {({ const Value t216225[] = {TX(12951)}; call(G.shut_3784, undefined, t216225, uint32_t(1)); }), Value((-37.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(25.0)})}), listed({Value(1.0), listed({Value(34.0), Value(37.0), Value(39.0)})})})}; invoke(t216223, NM(236), SITE(136100), t216224, uint32_t(4)); }); });
{ double k_89006 = 0.0;
for (; (k_89006 < 6.0); (k_89006 = (k_89006 + 1.0))) {
{
double y_89007 = ((-21.8) - (k_89006 * 2.6)); Value e_89008 = ({ Value t216227 = listed({Value(43.0), Value(53.0), Value(59.6), Value(63.6), Value(64.2), Value(57.6)}); element(t216227, k_89006); });
(void)({ const Value t216228 = P14_89003; ({ const Value t216229[] = {glue({TX(12952), Value(y_89007), TX(2502), e_89008, TX(1), Value((y_89007 - 0.5))}), Value(1.1), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.95)}; invoke(t216228, NM(183), SITE(136101), t216229, uint32_t(4)); }); });
(void)({ const Value t216230 = P14_89003; ({ const Value t216231[] = {glue({TX(12952), Value((y_89007 - 0.9)), TX(2502), e_89008, TX(1), Value((y_89007 - 1.4))}), Value(0.5), TX(1424), Value(0.9)}; invoke(t216230, NM(183), SITE(136102), t216231, uint32_t(4)); }); });
}
} }
(void)({ const Value t216232 = P14_89003; ({ const Value t216233[] = {TX(12953), Value(1.1), listed({Value(15.0), Value(16.0), Value(17.0)}), Value(1.0)}; invoke(t216232, NM(183), SITE(136103), t216233, uint32_t(4)); }); });
(void)({ const Value t216234 = P14_89003; ({ const Value t216235[] = {({ const Value t216236[] = {TX(12954)}; call(G.run4_3785, undefined, t216236, uint32_t(1)); }), Value(0.6), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.55)}; invoke(t216234, NM(183), SITE(136104), t216235, uint32_t(4)); }); });
(void)({ const Value t216237 = P14_89003; ({ const Value t216238[] = {({ const Value t216239[] = {Value(104.0), Value((-34.0)), Value(13.0), Value(9.6), Value(1.2)}; call(G.box6_3787, undefined, t216239, uint32_t(5)); }), TX(1424)}; invoke(t216237, NM(181), SITE(136105), t216238, uint32_t(2)); }); });
(void)({ const Value t216240[] = {P14_89003, Value(105.0), Value((-33.0)), Value(11.0), Value(7.6), Value(3.0), Value(1.0)}; call(G.vent3_3795, undefined, t216240, uint32_t(7)); });
(void)({ const Value t216241 = P14_89003; ({ const Value t216242[] = {({ const Value t216243[] = {TX(12955)}; call(G.run4_3785, undefined, t216243, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t216241, NM(183), SITE(136106), t216242, uint32_t(4)); }); });
(void)({ const Value t216244 = P14_89003; ({ const Value t216245[] = {({ const Value t216246[] = {TX(12956)}; call(G.shut_3784, undefined, t216246, uint32_t(1)); }), Value((-49.0)), Value((-37.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)})})})}; invoke(t216244, NM(236), SITE(136107), t216245, uint32_t(4)); }); });
(void)({ const Value t216247 = P14_89003; ({ const Value t216248[] = {({ const Value t216249[] = {Value(31.0), Value((-45.6)), Value(26.0), Value(5.0), Value(0.6)}; call(G.box6_3787, undefined, t216249, uint32_t(5)); }), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t216247, NM(181), SITE(136108), t216248, uint32_t(2)); }); });
(void)({ const Value t216250 = P14_89003; ({ const Value t216251[] = {({ const Value t216252[] = {Value(35.0), Value((-43.2)), Value(1.6)}; call(G.ov2_3786, undefined, t216252, uint32_t(3)); }), listed({Value(64.0), Value(69.0), Value(73.0)})}; invoke(t216250, NM(181), SITE(136109), t216251, uint32_t(2)); }); });
(void)({ const Value t216253 = P14_89003; ({ const Value t216254[] = {({ const Value t216255[] = {Value(53.4), Value((-43.2)), Value(1.6)}; call(G.ov2_3786, undefined, t216255, uint32_t(3)); }), listed({Value(64.0), Value(69.0), Value(73.0)})}; invoke(t216253, NM(181), SITE(136110), t216254, uint32_t(2)); }); });
(void)({ const Value t216256 = P14_89003; ({ const Value t216257[] = {TX(12957), Value(0.7), listed({Value(150.0), Value(60.0), Value(46.0)}), Value(0.9)}; invoke(t216256, NM(183), SITE(136111), t216257, uint32_t(4)); }); });
(void)({ const Value t216258 = P14_89003; ({ const Value t216259[] = {({ const Value t216260[] = {Value(43.6), Value((-44.3)), Value(1.6), Value(2.2), Value(0.3)}; call(G.box6_3787, undefined, t216260, uint32_t(5)); }), TX(2549)}; invoke(t216258, NM(181), SITE(136112), t216259, uint32_t(2)); }); });
for (Walk t216261(listed({Value(60.0), Value(64.4), Value(80.0)})); t216261.next();) { Value x_89009 = t216261.now();
(void)({ const Value t216262 = P14_89003; ({ const Value t216263[] = {({ const Value t216264[] = {x_89009, Value((-41.6)), Value(1.4)}; call(G.ov2_3786, undefined, t216264, uint32_t(3)); }), TX(1424)}; invoke(t216262, NM(181), SITE(136113), t216263, uint32_t(2)); }); });
}
(void)({ const Value t216265 = P14_89003; ({ const Value t216266[] = {({ const Value t216267[] = {Value(83.6), Value((-43.4)), Value(7.0), Value(2.6), Value(0.4)}; call(G.box6_3787, undefined, t216267, uint32_t(5)); }), listed({Value(48.0), Value(82.0), Value(74.0)}), Value(0.8)}; invoke(t216265, NM(181), SITE(136114), t216266, uint32_t(3)); }); });
for (Walk t216268(listed({listed({Value((-38.0)), listed({Value(40.0), Value(43.0), Value(45.0)})}), listed({Value((-44.0)), listed({Value(40.0), Value(43.0), Value(45.0)})})})); t216268.next();) { const Value t216269 = listOf(t216268.now()); Value x_89010 = element(t216269, 0.0); Value c3_89011 = element(t216269, 1.0);
{
(void)({ const Value t216270 = P14_89003; ({ const Value t216271[] = {({ const Value t216272[] = {x_89010, Value((-45.0)), Value(1.9)}; call(G.ov2_3786, undefined, t216272, uint32_t(3)); }), TX(1424)}; invoke(t216270, NM(181), SITE(136115), t216271, uint32_t(2)); }); });
(void)({ const Value t216273 = P14_89003; ({ const Value t216274[] = {({ const Value t216275[] = {x_89010, Value((-45.0)), Value(1.4)}; call(G.ov2_3786, undefined, t216275, uint32_t(3)); }), c3_89011}; invoke(t216273, NM(181), SITE(136116), t216274, uint32_t(2)); }); });
}
}
Value c2_89005 = ({ const Value t216276[] = {TX(12958)}; call(G.shut_3784, undefined, t216276, uint32_t(1)); });
(void)({ const Value t216277 = P14_89003; ({ const Value t216278[] = {c2_89005, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t216277, NM(181), SITE(136117), t216278, uint32_t(2)); }); });
(void)({ const Value t216279 = P14_89003; ({ const Value t216280[] = {c2_89005, Value((-74.0)), Value((-50.0)), listed({listed({Value(0.0), listed({Value(18.0), Value(19.0), Value(20.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t216279, NM(236), SITE(136118), t216280, uint32_t(4)); }); });
(void)({ const Value t216281 = P14_89003; ({ const Value t216282[] = {({ const Value t216283[] = {Value(41.6), Value((-58.4)), Value(21.0), Value(6.4), Value(0.5)}; call(G.box6_3787, undefined, t216283, uint32_t(5)); }), listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t216281, NM(181), SITE(136119), t216282, uint32_t(2)); }); });
(void)({ const Value t216284 = P14_89003; ({ const Value t216285[] = {({ const Value t216286[] = {Value(47.6), Value((-56.4)), Value(9.0), Value(2.6), Value(0.3)}; call(G.box6_3787, undefined, t216286, uint32_t(5)); }), listed({Value(150.0), Value(60.0), Value(40.0)}), Value(0.75)}; invoke(t216284, NM(181), SITE(136120), t216285, uint32_t(3)); }); });
for (Walk t216287(listed({Value(44.4), Value(60.0)})); t216287.next();) { Value x_89012 = t216287.now();
(void)({ const Value t216288 = P14_89003; ({ const Value t216289[] = {({ const Value t216290[] = {x_89012, Value((-55.2)), Value(1.4)}; call(G.ov2_3786, undefined, t216290, uint32_t(3)); }), listed({Value(76.0), Value(81.0), Value(85.0)})}; invoke(t216288, NM(181), SITE(136121), t216289, uint32_t(2)); }); });
}
(void)({ const Value t216291 = P14_89003; ({ const Value t216292[] = {({ const Value t216293[] = {Value(41.6), Value((-66.0)), Value(21.0), Value(5.8), Value(0.5)}; call(G.box6_3787, undefined, t216293, uint32_t(5)); }), TX(1424)}; invoke(t216291, NM(181), SITE(136122), t216292, uint32_t(2)); }); });
(void)({ const Value t216294 = P14_89003; ({ const Value t216295[] = {({ const Value t216296[] = {TX(12959)}; call(G.shut_3784, undefined, t216296, uint32_t(1)); }), Value((-76.0)), Value((-62.0)), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t216294, NM(236), SITE(136123), t216295, uint32_t(4)); }); });
(void)({ const Value t216297 = P14_89003; ({ const Value t216298[] = {TX(12960), Value(1.8), listed({Value(38.0), Value(41.0), Value(43.0)}), Value(1.0)}; invoke(t216297, NM(183), SITE(136124), t216298, uint32_t(4)); }); });
(void)({ const Value t216299 = P14_89003; ({ const Value t216300[] = {({ const Value t216301[] = {TX(12961)}; call(G.shut_3784, undefined, t216301, uint32_t(1)); }), Value((-56.0)), Value((-47.0)), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})})})}; invoke(t216299, NM(236), SITE(136125), t216300, uint32_t(4)); }); });
return undefined;
}
// function 129784
Value w15150(const Call& c) { (void)c;     Value v_89155 = c[0]; 
return Value(Jmin(255.0, num(add(v_89155, Value(60.0)))));
}
// draw 130534
Value w15197(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89463 = c[0]; Value L3_89464 = c[1]; Value X_89465 = c[2]; 
const Value t218833 = listOf(({ const Value t218832[] = {P14_89463, L3_89464, X_89465, made(SHAPE(2086), {Value(0.5), Value(0.4), Value(16.0), Value(4.0), Value(9.0)})}; call(G.gap2_3956, undefined, t218832, uint32_t(4)); })); Value x_89466 = element(t218833, 0.0); Value y_89467 = element(t218833, 1.0);
(void)({ const Value t218834[] = {P14_89463, ({ const Value t218835[] = {Value((num(x_89466) * 0.72)), Value(0.0), Value((num(x_89466) * 0.22)), y_89467}; call(G.between4_3967, undefined, t218835, uint32_t(4)); }), Value(0.0), y_89467, Value(0.04)}; call(G.raise_3959, undefined, t218834, uint32_t(5)); });
(void)({ const Value t218836[] = {P14_89463, glue({TX(1643), ({ const Value t218837[] = {Value((num(x_89466) * 0.72))}; call(G.N5_3952, undefined, t218837, uint32_t(1)); }), TX(8819), ({ const Value t218838[] = {Value((num(x_89466) * 0.52))}; call(G.N5_3952, undefined, t218838, uint32_t(1)); }), TX(1), ({ const Value t218839[] = {Value((num(y_89467) * 0.4))}; call(G.N5_3952, undefined, t218839, uint32_t(1)); }), TX(2502), ({ const Value t218840[] = {Value((num(x_89466) * 0.22))}; call(G.N5_3952, undefined, t218840, uint32_t(1)); }), TX(1), ({ const Value t218841[] = {y_89467}; call(G.N5_3952, undefined, t218841, uint32_t(1)); })}), Value(0.5), Value(1.3)}; call(G.fold_3958, undefined, t218836, uint32_t(4)); });
(void)({ const Value t218842[] = {P14_89463, Value((num(x_89466) * 1.95)), Value((num(x_89466) * 1.8)), Value(0.0), add(L3_89464, Value(20.0)), Value(1.6), Value(30.0), made(SHAPE(2082), {Value(3.0)})}; call(G.wing2_3954, undefined, t218842, uint32_t(8)); });
(void)({ const Value t218843[] = {P14_89463, glue({TX(1643), ({ const Value t218844[] = {Value((num(x_89466) * 1.62))}; call(G.N5_3952, undefined, t218844, uint32_t(1)); }), TX(8819), ({ const Value t218845[] = {Value((num(x_89466) * 1.32))}; call(G.N5_3952, undefined, t218845, uint32_t(1)); }), TX(1), ({ const Value t218846[] = {y_89467}; call(G.N5_3952, undefined, t218846, uint32_t(1)); })}), Value(0.35), Value(1.3)}; call(G.fold_3958, undefined, t218843, uint32_t(4)); });
return undefined;
}
// function 131076
Value w15276(const Call& c) { (void)c;   const Value m3_89825 = c.fn->held_()[0];  Value r_89827 = c[0]; 
return ({ const Value t219653 = r_89827; ({ const Value t219654[] = {Value(function(w15277, "", 2, {m3_89825}, 2)), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t219653, NM(498), SITE(137162), t219654, uint32_t(2)); }); });
}
// blown 131176
Value w15305(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89959 = c[0]; const Value t219809 = c[1]; needObject(t219809); Value top2_89960 = get(t219809, NM(13), SITE(137242)); Value tail3_89961 = c[2]; 
(void)({ top2_89960; undefined; });
double y_89962 = 38.0;
(void)f15307((-13.0), 13.0, 0.0, 14.0, (-0.34), 0.3, TX(13378), s2_89959, y_89962);
(void)f15307((-17.0), 17.0, 13.0, 32.0, (-0.36), 0.3, TX(151), s2_89959, y_89962);
for (Walk t219810(listed({Value((-1.0)), Value(1.0)})); t219810.next();) { Value d_89977 = t219810.now();
{
double C5_89978 = std::cos((M_PI / 4.0));
(void)({ const Value t219811 = s2_89959; ({ const Value t219812[] = {listed({f15309((-9.0), 9.0, (-12.0), 7.0, (-0.33), d_89977, C5_89978, y_89962), f15309((-9.0), 9.0, (-12.0), 7.0, 0.28, d_89977, C5_89978, y_89962)}), TX(2531)}; invoke(t219811, NM(3249), SITE(137243), t219812, uint32_t(2)); }); });
(void)({ const Value t219813 = s2_89959; ({ const Value t219814[] = {listed({f15309((-7.0), 7.0, 7.0, 14.0, (-0.31), d_89977, C5_89978, y_89962), f15309((-7.0), 7.0, 7.0, 14.0, 0.26, d_89977, C5_89978, y_89962)}), TX(2549)}; invoke(t219813, NM(3249), SITE(137244), t219814, uint32_t(2)); }); });
{ double q3_89989 = 0.0;
for (; (q3_89989 < 4.0); (q3_89989 = (q3_89989 + 1.0))) {
{
double u_89990 = ((-0.24) + (q3_89989 * 0.13));
(void)({ const Value t219816 = s2_89959; ({ const Value t219817[] = {listed({listed({Value((num(d_89977) * 30.0)), Value((y_89962 + 30.0)), Value(f15306(Value(u_89990)))}), listed({Value((num(d_89977) * 40.0)), Value((y_89962 + 24.0)), Value(f15306(Value((u_89990 + 0.03))))}), listed({Value((num(d_89977) * 48.0)), Value((y_89962 + 28.0)), Value(f15306(Value((u_89990 + 0.08))))}), listed({Value((num(d_89977) * 53.0)), Value((y_89962 + 46.0)), Value(f15306(Value((u_89990 + 0.13))))})}), Value(2.5), TX(2549), made(SHAPE(2111), {TX(1416)})}; invoke(t219816, NM(715), SITE(137245), t219817, uint32_t(4)); }); });
}
} }
}
}
(void)f15307((-13.0), 13.0, 44.0, 52.0, (-0.28), 0.24, TX(151), s2_89959, y_89962);
(void)f15307((-15.0), 15.0, 50.0, 70.0, (-0.3), 0.24, TX(2549), s2_89959, y_89962);
{ double e_89991 = 0.0;
for (; (e_89991 < 8.0); (e_89991 = (e_89991 + 1.0))) {
for (Walk t219819(listed({Value((-1.0)), Value(1.0)})); t219819.next();) { Value d_89992 = t219819.now();
(void)({ double t219820 = ((num(d_89992) * 15.6) - 0.7); double t219821 = ((num(d_89992) * 15.6) + 0.7); double t219822 = ((-0.27) + (e_89991 * 0.062)); f15307(t219820, t219821, 52.0, 68.0, t219822, ((-0.25) + (e_89991 * 0.062)), TX(13378), s2_89959, y_89962); });
}
} }
(void)f15307((-13.0), 13.0, 70.0, 74.0, (-0.24), 0.18, TX(13378), s2_89959, y_89962);
(void)({ const Value t219823 = s2_89959; ({ const Value t219824[] = {({ const Value t219825 = listed({listed({Value((-0.22)), Value(74.0)}), listed({Value(0.2), Value(74.0)})}); ({ const Value t219826[] = {Value(function(w15310, "", 1, {Value(y_89962)}, 2))}; invoke(t219825, NM(16), SITE(137246), t219826, uint32_t(1)); }); }), TX(45)}; invoke(t219823, NM(3249), SITE(137247), t219824, uint32_t(2)); }); });
for (Walk t219827(listed({Value((-8.4)), Value(0.0), Value(8.4)})); t219827.next();) { Value x_89994 = t219827.now();
(void)({ const Value t219828 = s2_89959; ({ const Value t219829[] = {listed({listed({x_89994, Value((y_89962 + 85.0)), Value(f15306(Value(0.19)))}), listed({x_89994, Value((y_89962 + 85.0)), Value(f15306(Value(0.215)))})}), Value(3.6), TX(1416), made(SHAPE(959), {Value(10.0)})}; invoke(t219828, NM(715), SITE(137248), t219829, uint32_t(4)); }); });
}
for (Walk t219830(listed({listed({Value(17.0), Value(8.0)}), listed({Value(60.0), Value(6.0)})})); t219830.next();) { const Value t219831 = listOf(t219830.now()); Value h4_89995 = element(t219831, 0.0); Value r_89996 = element(t219831, 1.0);
(void)({ const Value t219832 = s2_89959; ({ const Value t219833[] = {listed({listed({Value(0.0), add(Value(y_89962), h4_89995), Value(f15306(Value(0.3)))}), listed({Value(0.0), add(Value(y_89962), h4_89995), Value(f15306(Value(0.42)))})}), r_89996, TX(2549), made(SHAPE(959), {Value(14.0)})}; invoke(t219832, NM(715), SITE(137249), t219833, uint32_t(4)); }); });
}
for (Walk t219834(listed({Value((-1.0)), Value(1.0)})); t219834.next();) { Value d_89997 = t219834.now();
(void)({ const Value t219835 = s2_89959; ({ const Value t219836[] = {Value(((num(d_89997) * 6.8) - 0.6)), Value(((num(d_89997) * 6.8) + 0.6)), Value((y_89962 + 17.0)), Value((y_89962 + 60.0)), Value(f15306(Value(0.41))), Value(f15306(Value(0.345))), TX(1424)}; invoke(t219835, NM(82), SITE(137250), t219836, uint32_t(7)); }); });
}
(void)({ const Value t219837 = s2_89959; ({ const Value t219838[] = {listed({listed({Value((-14.0)), Value((y_89962 + 22.0)), Value(24.0)}), listed({Value((-14.0)), Value((y_89962 + 22.0)), Value(f15306(Value((-0.36))))})}), Value(9.0), TX(151), made(SHAPE(959), {Value(10.0)})}; invoke(t219837, NM(715), SITE(137251), t219838, uint32_t(4)); }); });
Value a2_89965 = listed({Value(2.0), Value(118.0)}); Value b_89966 = listed({Value((-50.0)), Value(152.0)}); Value N8_89967 = ({ const Value t219839[] = {listed({Value(0.0), Value(({ Value t219840 = element(a2_89965, 0.0); (num(t219840) - num(element(b_89966, 0.0))); })), Value(({ Value t219841 = element(b_89966, 1.0); (num(t219841) - num(element(a2_89965, 1.0))); }))})}; call(G.unit_3979, undefined, t219839, uint32_t(1)); });
(void)({ const Value t219842 = s2_89959; ({ const Value t219843[] = {listed({listed({f15311((-50.0), a2_89965, 0.0, N8_89967), f15311(50.0, a2_89965, 0.0, N8_89967), f15311(50.0, a2_89965, 3.4, N8_89967), f15311((-50.0), a2_89965, 3.4, N8_89967)}), listed({f15311((-47.0), b_89966, 0.0, N8_89967), f15311(47.0, b_89966, 0.0, N8_89967), f15311(47.0, b_89966, 3.4, N8_89967), f15311((-47.0), b_89966, 3.4, N8_89967)})}), TX(1446)}; invoke(t219842, NM(3249), SITE(137252), t219843, uint32_t(2)); }); });
return undefined;
}
// changed 131859
Value w15369(const Call& c) { Globals& G = *now_; (void)c;     Value level2_90171 = c[0]; Value r_90172 = c[1]; 
Value l_90173 = element(G.LEVELS3_4009, level2_90171);
return ({ const Value t220481 = ({ const Value t220479 = G.RULES_4006; ({ const Value t220480[] = {Value(function(w15370, "", 1, {}, 2))}; invoke(t220479, NM(16), SITE(137944), t220480, uint32_t(1)); }); }); ({ const Value t220482[] = {Value(function(w15371, "", 1, {l_90173, r_90172}, 2))}; invoke(t220481, NM(52), SITE(137945), t220482, uint32_t(1)); }); });
}
// draw 131905
Value w15390(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_90205 = c[0]; Value K_90206 = c[1]; Value s2_90207 = c[2]; Value t220532 = c[3]; if (t220532.undef()) t220532 = Value(array()); Value more7_90208 = t220532; 
Value live3_90209 = ({ Value t220534; t220534 = ({ const Value t220535 = get(get(A3_90205, NM(4), SITE(137991)), NM(1390), SITE(137992)); if (t220535.none()) goto L220533; get(t220535, NM(790), SITE(137993)); }); L220533: t220534; });
(void)({ const Value t220536 = null; set(self, NM(924), t220536, SITE(137994)); t220536; });
if (((!truthy(({ Value t220538; t220538 = ({ const Value t220539 = live3_90209; if (t220539.none()) goto L220537; get(t220539, NM(177), SITE(137995)); }); L220537: t220538; })) && !truthy(get(get(self, NM(554), SITE(137996)), NM(177), SITE(137997)))) && !truthy(lengthOf(more7_90208, SITE(137998))))) {
return Value(0.0);
}
({ const Value t220540 = self; const Value t220542 = get(t220540, NM(115), SITE(137999)); const double t220543 = (num(t220542) + 1.0); set(t220540, NM(115), Value(t220543), SITE(138000)); t220543; });
const Value t220544 = A3_90205; needObject(t220544); Value T4_90210 = get(t220544, NM(1433), SITE(138001)); Value eye4_90211 = get(t220544, NM(805), SITE(138002)); Value w_90212 = get(t220544, NM(4), SITE(138003)); Value l_90213 = Value(array());
Value add10_90214 = Value(function(w15391, "add10", 8, {s2_90207, T4_90210, w_90212, eye4_90211, A3_90205, l_90213, self}, 2));
for (Walk t220545(more7_90208); t220545.next();) { Value m3_90231 = t220545.now();
{
Value q2_90232 = ({ const Value t220546[] = {get(m3_90231, NM(49), SITE(138004)), get(m3_90231, NM(83), SITE(138005)), Value((30.0 - num(get(m3_90231, NM(112), SITE(138006))))), get(m3_90231, NM(299), SITE(138007)), get(m3_90231, NM(635), SITE(138008)), get(m3_90231, NM(764), SITE(138009)), get(m3_90231, NM(267), SITE(138010))}; call(add10_90214, undefined, t220546, uint32_t(7)); });
if (truthy(q2_90232)) {
{
(void)({ const Value t220547 = get(m3_90231, NM(948), SITE(138011)); set(q2_90232, NM(948), t220547, SITE(138012)); t220547; });
if (({ Value t220548 = get(m3_90231, NM(188), SITE(138013)); !equal(t220548, ({ 0.0; undefined; })); })) {
(void)({ const Value t220549 = get(m3_90231, NM(188), SITE(138014)); set(q2_90232, NM(8), t220549, SITE(138015)); t220549; });
}
(void)({ const Value t220550 = get(m3_90231, NM(1759), SITE(138016)); set(q2_90232, NM(1759), t220550, SITE(138017)); t220550; });
(void)({ const Value t220551 = get(m3_90231, NM(1760), SITE(138018)); set(q2_90232, NM(1760), t220551, SITE(138019)); t220551; });
}
}
}
}
for (Walk t220552(({ const Value t220556 = ({ Value t220554; t220554 = ({ const Value t220555 = live3_90209; if (t220555.none()) goto L220553; invoke(t220555, NM(1296), SITE(138020), nullptr, uint32_t(0)); }); L220553: t220554; }); truthy(t220556) ? t220556 : Value(array()); })); t220552.next();) { Value g_90233 = t220552.now();
{
for (Walk t220557(get(g_90233, NM(183), SITE(138021))); t220557.next();) { Value b_90235 = t220557.now();
{
Value p_90236 = f1516(g_90233, b_90235, K_90206);
if (!truthy(p_90236)) {
continue;
}
Value k_90237 = get(b_90235, NM(177), SITE(138022)); Value B12_90238 = get(p_90236, NM(799), SITE(138023)); double half5_90239 = ((({ Value t220559 = ({ const Value t220558 = get(B12_90238, NM(299), SITE(138024)); truthy(t220558) ? t220558 : Value(0.0); }); Jmax(Jmax(num(t220559), (num(get(B12_90238, NM(428), SITE(138025))) * 0.85)), 0.6); }) * 1.3) * num(k_90237)); Value up6_90240 = add(({ double t220563 = ((({ Value t220561 = ({ const Value t220560 = get(B12_90238, NM(1001), SITE(138026)); truthy(t220560) ? t220560 : Value(0.0); }); Jmax(num(t220561), (num(get(B12_90238, NM(428), SITE(138027))) * 1.25)); }) * 1.12) * num(k_90237)); add(Value(t220563), ({ const Value t220562 = get(get(p_90236, NM(112), SITE(138028)), NM(996), SITE(138029)); !t220562.none() ? t220562 : Value(0.0); })); }), Value(0.15));
Value id_90241 = ({ Value t220564 = add(get(g_90233, NM(115), SITE(138030)), TX(115)); add(t220564, get(b_90235, NM(356), SITE(138031))); });
(void)({ const Value t220565[] = {id_90241, get(b_90235, NM(83), SITE(138032)), get(b_90235, NM(108), SITE(138033)), Value((half5_90239 * 2.0)), up6_90240, Value(0.3), Value(function(w15392, "", 0, {K_90206, p_90236, b_90235, id_90241, g_90233, self}, 2))}; call(add10_90214, undefined, t220565, uint32_t(7)); });
}
}
if (truthy(get(g_90233, NM(1659), SITE(138034)))) {
{
Value m3_90242 = get(g_90233, NM(1659), SITE(138035)); Value id_90243 = add(get(g_90233, NM(115), SITE(138036)), TX(13399));
(void)({ const Value t220566[] = {id_90243, get(m3_90242, NM(83), SITE(138037)), get(m3_90242, NM(108), SITE(138038)), Value(2.2), Value(2.3), Value(0.2), Value(function(w15393, "", 0, {K_90206, m3_90242, id_90243, self}, 2))}; call(add10_90214, undefined, t220566, uint32_t(7)); });
}
}
Value e_90234 = ({ const Value t220567 = w_90212; ({ const Value t220568[] = {Value(({ Value t220569 = get(g_90233, NM(77), SITE(138039)); (num(t220569) - G.SIGN2_1214); }))}; invoke(t220567, NM(116), SITE(138040), t220568, uint32_t(1)); }); });
(void)({ const Value t220570[] = {add(get(g_90233, NM(115), SITE(138041)), TX(13400)), Value(({ Value t220571 = get(g_90233, NM(77), SITE(138042)); (num(t220571) - G.SIGN2_1214); })), Value(((30.0 - num(({ const Value t220572 = get(e_90234, NM(345), SITE(138043)); !t220572.none() ? t220572 : Value(3.7); }))) - 1.6)), Value(3.4), Value(4.2), Value(0.2), Value(function(w15394, "", 0, {K_90206, g_90233}, 2)), Value(true)}; call(add10_90214, undefined, t220570, uint32_t(8)); });
}
}
for (Walk t220573(get(self, NM(554), SITE(138044))); t220573.next();) { const Value t220574 = listOf(t220573.now()); Value k_90244 = element(t220574, 0.0); Value q2_90245 = element(t220574, 1.0);
if (({ Value t220575 = get(q2_90245, NM(939), SITE(138045)); !equal(t220575, get(self, NM(115), SITE(138046))); })) {
(void)({ const Value t220576 = self; ({ const Value t220577[] = {k_90244}; invoke(t220576, NM(913), SITE(138047), t220577, uint32_t(1)); }); });
}
}
if (!truthy(lengthOf(l_90213, SITE(138048)))) {
return Value(0.0);
}
Value due2_90215 = ({ const Value t220580 = ({ const Value t220578 = l_90213; ({ const Value t220579[] = {Value(function(w15395, "", 1, {}, 2))}; invoke(t220578, NM(52), SITE(138049), t220579, uint32_t(1)); }); }); ({ const Value t220581[] = {Value(function(w15396, "", 2, {}, 2))}; invoke(t220580, NM(67), SITE(138050), t220581, uint32_t(1)); }); });
double n3_90216 = 0.0;
for (Walk t220582(due2_90215); t220582.next();) { Value q2_90249 = t220582.now();
{
if (({ double t220584 = ({ const double t220583 = n3_90216; n3_90216 = (t220583 + 1.0); t220583; }); (t220584 >= G.BUDGET_4018); })) {
break;
}
(void)({ const Value t220585 = self; ({ const Value t220586[] = {K_90206, q2_90249}; invoke(t220585, NM(267), SITE(138051), t220586, uint32_t(2)); }); });
}
}
const Value t220587 = self; needObject(t220587); Value gl_90217 = get(t220587, NM(312), SITE(138052)); Value d_90218 = get(t220587, NM(217), SITE(138053));
(void)({ const Value t220588 = l_90213; set(self, NM(924), t220588, SITE(138054)); t220588; });
(void)({ const Value t220589 = gl_90217; ({ const Value t220590[] = {TX(2491), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t220589, NM(179), SITE(138055), t220590, uint32_t(2)); }); });
(void)({ const Value t220591 = gl_90217; ({ const Value t220592[] = {TX(13401), listed({Value(0.0), Value(1.0), Value((G.FAR10_4019 * 1.25)), Value(0.0)})}; invoke(t220591, NM(179), SITE(138056), t220592, uint32_t(2)); }); });
(void)({ const Value t220593 = l_90213; ({ const Value t220594[] = {Value(function(w15397, "", 2, {}, 2))}; invoke(t220593, NM(67), SITE(138057), t220594, uint32_t(1)); }); });
for (Walk t220595(l_90213); t220595.next();) { Value q2_90252 = t220595.now();
{
if (!truthy(get(q2_90252, NM(122), SITE(138058)))) {
continue;
}
double S37_90253 = ({ Value t220596 = get(get(q2_90252, NM(122), SITE(138059)), NM(4), SITE(138060)); (num(t220596) / num(get(q2_90252, NM(1302), SITE(138061)))); }); double x02_90254 = ((-S37_90253) / 2.0); double x12_90255 = (S37_90253 / 2.0); double y02_90256 = (-num(get(q2_90252, NM(3268), SITE(138062)))); double y12_90257 = (S37_90253 - num(get(q2_90252, NM(3268), SITE(138063)))); double x_90258 = ({ Value t220597 = get(q2_90252, NM(7), SITE(138064)); (num(t220597) - num(element(eye4_90211, 0.0))); }); double y_90259 = ({ Value t220598 = get(q2_90252, NM(8), SITE(138065)); (num(t220598) - num(element(eye4_90211, 1.0))); }); double z_90260 = ({ Value t220599 = get(q2_90252, NM(4), SITE(138066)); (num(t220599) - num(element(eye4_90211, 2.0))); }); double a2_90261 = ({ const double t220600 = Jhypot(x_90258, z_90260); truthy(t220600) ? t220600 : 1.0; }); double cx_90262 = ((-z_90260) / a2_90261); double cz_90263 = (x_90258 / a2_90261);
double j_90264 = 0.0;
for (Walk t220601(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t220601.next();) { const Value t220602 = listOf(t220601.now()); Value u_90265 = element(t220602, 0.0); Value v_90266 = element(t220602, 1.0);
{
double X_90267 = (truthy(u_90265) ? x12_90255 : x02_90254);
(void)({ const double t220604 = (x_90258 + (cx_90262 * X_90267)); put(d_90218, Value(({ const double t220603 = j_90264; j_90264 = (t220603 + 1.0); t220603; })), Value(t220604)); t220604; });
(void)({ double t220607 = ({ const double t220605 = j_90264; j_90264 = (t220605 + 1.0); t220605; }); ({ const double t220606 = (y_90259 + (truthy(v_90266) ? y02_90256 : y12_90257)); put(d_90218, Value(t220607), Value(t220606)); t220606; }); });
(void)({ const double t220609 = (z_90260 + (cz_90263 * X_90267)); put(d_90218, Value(({ const double t220608 = j_90264; j_90264 = (t220608 + 1.0); t220608; })), Value(t220609)); t220609; });
(void)({ const Value t220611 = u_90265; put(d_90218, Value(({ const double t220610 = j_90264; j_90264 = (t220610 + 1.0); t220610; })), t220611); t220611; });
(void)({ const Value t220613 = v_90266; put(d_90218, Value(({ const double t220612 = j_90264; j_90264 = (t220612 + 1.0); t220612; })), t220613); t220613; });
}
}
(void)({ const Value t220614 = gl_90217; ({ const Value t220615[] = {get(q2_90252, NM(122), SITE(138067))}; invoke(t220614, NM(919), SITE(138068), t220615, uint32_t(1)); }); });
(void)({ const Value t220616 = gl_90217; ({ const Value t220617[] = {TX(2420), d_90218, Value(30.0)}; invoke(t220616, NM(790), SITE(138069), t220617, uint32_t(3)); }); });
}
}
(void)({ const Value t220618 = gl_90217; ({ const Value t220619[] = {TX(13401), listed({Value(0.0), Value(0.0), Value(2352.0), Value(0.0)})}; invoke(t220618, NM(179), SITE(138070), t220619, uint32_t(2)); }); });
return lengthOf(l_90213, SITE(138071));
}
// throws 131989
Value w15398(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value eye4_90268 = c[0]; Value far7_90269 = c[1]; 
const Value t220685 = self; needObject(t220685); Value gl_90270 = get(t220685, NM(312), SITE(138134)); Value S37_90271 = ({ const Value t220687 = self; Value t220686 = get(t220687, NM(77), SITE(138135)); if (!truthy(t220686)) { t220686 = ({ const Value t220688[] = {Value(54.0)}; construct(global(NM(510), SITE(138137)), t220688, uint32_t(1)); }); set(t220687, NM(77), t220686, SITE(138136)); } t220686; });
if (truthy(get(self, NM(924), SITE(138138)))) {
for (Walk t220689(get(self, NM(924), SITE(138139))); t220689.next();) { Value q2_90272 = t220689.now();
{
if ((!truthy(get(q2_90272, NM(122), SITE(138140))) || less(get(q2_90272, NM(337), SITE(138141)), far7_90269, 1))) {
continue;
}
double W8_90273 = ({ Value t220690 = get(get(q2_90272, NM(122), SITE(138142)), NM(4), SITE(138143)); (num(t220690) / num(get(q2_90272, NM(1302), SITE(138144)))); });
double j_90274 = 0.0;
for (Walk t220691(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t220691.next();) { const Value t220692 = listOf(t220691.now()); Value u_90275 = element(t220692, 0.0); Value v_90276 = element(t220692, 1.0);
{
(void)({ double t220696 = ({ const double t220694 = j_90274; j_90274 = (t220694 + 1.0); t220694; }); ({ const double t220695 = ({ Value t220693 = get(q2_90272, NM(7), SITE(138145)); (num(t220693) - num(element(eye4_90268, 0.0))); }); put(S37_90271, Value(t220696), Value(t220695)); t220695; }); });
(void)({ double t220700 = ({ const double t220698 = j_90274; j_90274 = (t220698 + 1.0); t220698; }); ({ const double t220699 = ({ Value t220697 = get(q2_90272, NM(8), SITE(138146)); (num(t220697) - num(element(eye4_90268, 1.0))); }); put(S37_90271, Value(t220700), Value(t220699)); t220699; }); });
(void)({ double t220704 = ({ const double t220702 = j_90274; j_90274 = (t220702 + 1.0); t220702; }); ({ const double t220703 = ({ Value t220701 = get(q2_90272, NM(4), SITE(138147)); (num(t220701) - num(element(eye4_90268, 2.0))); }); put(S37_90271, Value(t220704), Value(t220703)); t220703; }); });
(void)({ const Value t220706 = u_90275; put(S37_90271, Value(({ const double t220705 = j_90274; j_90274 = (t220705 + 1.0); t220705; })), t220706); t220706; });
(void)({ double t220709 = ({ const double t220707 = j_90274; j_90274 = (t220707 + 1.0); t220707; }); ({ const double t220708 = (truthy(v_90276) ? (1.0 - (num(get(q2_90272, NM(3268), SITE(138148))) / W8_90273)) : 0.0); put(S37_90271, Value(t220709), Value(t220708)); t220708; }); });
(void)({ double t220712 = ({ const double t220710 = j_90274; j_90274 = (t220710 + 1.0); t220710; }); ({ const double t220711 = ((num(u_90275) - 0.5) * W8_90273); put(S37_90271, Value(t220712), Value(t220711)); t220711; }); });
(void)({ double t220715 = ({ const double t220713 = j_90274; j_90274 = (t220713 + 1.0); t220713; }); ({ const double t220714 = (truthy(v_90276) ? 0.0 : (W8_90273 - num(get(q2_90272, NM(3268), SITE(138149))))); put(S37_90271, Value(t220715), Value(t220714)); t220714; }); });
(void)({ const double t220717 = 0.0; put(S37_90271, Value(({ const double t220716 = j_90274; j_90274 = (t220716 + 1.0); t220716; })), Value(t220717)); t220717; });
(void)({ const double t220719 = 0.0; put(S37_90271, Value(({ const double t220718 = j_90274; j_90274 = (t220718 + 1.0); t220718; })), Value(t220719)); t220719; });
}
}
(void)({ const Value t220720 = gl_90270; ({ const Value t220721[] = {TX(2491), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t220720, NM(179), SITE(138150), t220721, uint32_t(2)); }); });
(void)({ const Value t220722 = gl_90270; ({ const Value t220723[] = {get(q2_90272, NM(122), SITE(138151))}; invoke(t220722, NM(919), SITE(138152), t220723, uint32_t(1)); }); });
(void)({ const Value t220724 = gl_90270; ({ const Value t220725[] = {TX(1354), S37_90271, Value(54.0)}; invoke(t220724, NM(790), SITE(138153), t220725, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 133522
Value w15530(const Call& c) { (void)c;     Value s2_91244 = c[0]; 
return Value((num(s2_91244) - std::floor(num(s2_91244))));
}
// snowy 134013
Value w15567(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_91387 = c[0]; Value L3_91388 = c[1]; Value here3_91389 = c[2]; 
Value W8_91390 = (equal(get(get(get(self, NM(4), SITE(140454)), NM(78), SITE(140455)), NM(49), SITE(140456)), TX(55)) ? Value(0.0) : ({ const Value t223398 = get(K_91387, NM(332), SITE(140453)); truthy(t223398) ? t223398 : Value(0.0); }));
if (less(W8_91390, Value(0.01), 0)) {
return listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
}
Value S37_91391 = ({ const Value t223399 = listed({Value(208.0), Value(214.0), Value(219.0)}); ({ const Value t223400[] = {Value(function(w15568, "", 2, {here3_91389}, 2))}; invoke(t223399, NM(16), SITE(140457), t223400, uint32_t(1)); }); }); Value a2_91392 = ({ const Value t223401 = K_91387; ({ const Value t223402[] = {get(L3_91388, NM(78), SITE(140458)), S37_91391, Value(({ double t223404 = (0.22 + (0.16 * num(({ const Value t223403 = get(L3_91388, NM(325), SITE(140459)); truthy(t223403) ? t223403 : Value(0.0); })))); (t223404 + (0.62 * num(get(L3_91388, NM(263), SITE(140460))))); }))}; invoke(t223401, NM(234), SITE(140461), t223402, uint32_t(3)); }); }); Value b_91393 = ({ const Value t223405 = K_91387; ({ const Value t223406[] = {get(L3_91388, NM(13), SITE(140462)), get(L3_91388, NM(274), SITE(140463)), Value(0.6)}; invoke(t223405, NM(234), SITE(140464), t223406, uint32_t(3)); }); });
return ({ Arr* t223407 = array(2); spread(t223407, ({ const Value t223410 = ({ const Value t223408 = K_91387; ({ const Value t223409[] = {a2_91392, b_91393, Value((0.34 * (1.0 - num(get(L3_91388, NM(263), SITE(140465))))))}; invoke(t223408, NM(234), SITE(140466), t223409, uint32_t(3)); }); }); ({ const Value t223411[] = {Value(function(w15569, "", 1, {}, 2))}; invoke(t223410, NM(16), SITE(140467), t223411, uint32_t(1)); }); })); t223407->push(Value(Jmin(1.0, num(W8_91390)))); Value{t223407}; });
}
// function 134402
Value w15608(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_91524 = c.fn->held_()[0]; const Value st4_91490 = c.fn->held_()[1]; const Value s2_91493 = c.fn->held_()[2];   
return ({ const Value t224349 = get(self, NM(125), SITE(141305)); ({ const Value t224350[] = {self, K_91524, st4_91490, s2_91493}; invoke(t224349, NM(307), SITE(141306), t224350, uint32_t(4)); }); });
}
// function 135019
Value w15693(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_92126 = c.fn->held_()[0];  Value p_92129 = c[0]; Value i_92130 = c[1]; 
return listed({Value(({ Value t225408 = element(p_92129, 0.0); (num(t225408) * num(get(self, NM(77), SITE(142109)))); })), element(p_92129, 1.0), Value((equal(i_92130, Value(0.0)) || equal(i_92130, Value((num(lengthOf(b_92126, SITE(142110))) - 1.0)))))});
}
// door 135394
Value w15721(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92259 = c[0]; 
(void)({ const Value t225896 = D9_92259; ({ const Value t225897[] = {TX(13502), Value(0.5), TX(1424), Value(0.7)}; invoke(t225896, NM(183), SITE(142379), t225897, uint32_t(4)); }); });
Value I2_92260 = TX(13503);
(void)({ const Value t225898 = D9_92259; ({ const Value t225899[] = {I2_92260, listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t225898, NM(181), SITE(142380), t225899, uint32_t(2)); }); });
(void)({ const Value t225900 = D9_92259; ({ const Value t225901[] = {I2_92260, listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t225900, NM(236), SITE(142381), t225901, uint32_t(2)); }); });
(void)({ const Value t225902 = D9_92259; ({ const Value t225903[] = {I2_92260, Value(0.4), TX(1424), Value(0.7)}; invoke(t225902, NM(47), SITE(142382), t225903, uint32_t(4)); }); });
(void)({ const Value t225904[] = {D9_92259, Value(5.0), Value(10.0)}; call(G.opener_4135, undefined, t225904, uint32_t(3)); });
(void)({ const Value t225905 = D9_92259; ({ const Value t225906[] = {TX(13504), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0), Value(5.0)}; invoke(t225905, NM(181), SITE(142383), t225906, uint32_t(4)); }); });
(void)({ const Value t225907 = D9_92259; ({ const Value t225908[] = {TX(13505), Value(0.6), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.55), Value(5.0)}; invoke(t225907, NM(183), SITE(142384), t225908, uint32_t(5)); }); });
(void)({ const Value t225909 = D9_92259; ({ const Value t225910[] = {({ const Value t225911 = D9_92259; ({ const Value t225912[] = {Value(24.0), Value(20.6), Value(34.0), Value(22.6), Value(0.8)}; invoke(t225911, NM(82), SITE(142385), t225912, uint32_t(5)); }); }), TX(1424), Value(0.8), Value(5.4)}; invoke(t225909, NM(181), SITE(142386), t225910, uint32_t(4)); }); });
(void)({ const Value t225913[] = {D9_92259, Value(9.0), Value(31.0), Value(7.0)}; call(G.speaker2_4134, undefined, t225913, uint32_t(4)); });
return undefined;
}
// exhale 138554
Value w15964(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_93200 = c[0]; Value life_93201 = c[1]; Value size2_93202 = c[2]; Value t229171 = c[3]; if (t229171.undef()) t229171 = Value(1.0); Value push_93203 = t229171; 
if (truthy(get(self, NM(1199), SITE(144562)))) {
{
double f3_93208 = (1.0 - num(({ const Value t229172[] = {Value(((num(({ const Value t229173 = get(self, NM(2136), SITE(144563)); truthy(t229173) ? t229173 : Value(0.0); })) - 0.5) / 1.8))}; call(G.clamp18_4206, undefined, t229172, uint32_t(1)); })));
if (((f3_93208 <= 0.0) || less(call(G.rnd2_3467, undefined, nullptr, uint32_t(0)), Value(f3_93208), 1))) {
return undefined;
}
(void)(life_93201 = Value((num(life_93201) * (0.3 + (0.25 * f3_93208)))));
(void)(size2_93202 = Value((num(size2_93202) * (0.5 + (0.25 * f3_93208)))));
(void)(push_93203 = Value(1.6));
}
}
Value g_93204 = get(self, NM(3159), SITE(144564)); Value x_93205 = get(self, NM(222), SITE(144565)); bool up6_93206 = equal(get(self, NM(56), SITE(144566)), TX(1285)); Value n3_93207 = lengthOf(get(g_93204, NM(1723), SITE(144567)), SITE(144568));
{ double i_93209 = (less(n3_93207, Value(2.0), 1) ? double(i32((num(call(G.rnd2_3467, undefined, nullptr, uint32_t(0))) * num(n3_93207))) | i32(0.0)) : 0.0); double k_93210 = 0.0;
for (; (k_93210 < Jmin(num(n3_93207), 2.0)); (k_93210 = (k_93210 + 1.0)), (void)(i_93209 = Jmod((i_93209 + 1.0), num(n3_93207)))) {
{
Value q2_93211 = ({ Value t229175 = get(g_93204, NM(1723), SITE(144569)); element(t229175, i_93209); });
(void)({ const Value t229176 = self; ({ const Value t229177[] = {get(q2_93211, NM(7), SITE(144570)), get(q2_93211, NM(8), SITE(144571))}; invoke(t229176, NM(929), SITE(144572), t229177, uint32_t(2)); }); });
(void)({ const Value t229178 = self; ({ const Value t229179[] = {type_93200, add(x_93205, get(self, NM(1819), SITE(144573))), get(self, NM(3406), SITE(144574)), Value(({ Value t229182 = get(self, NM(167), SITE(144575)); (num(t229182) - ({ Value t229181 = (up6_93206 ? Value(0.3) : ({ const Value t229180[] = {Value(0.6), Value(1.6)}; call(G.between3_3469, undefined, t229180, uint32_t(2)); })); (num(t229181) * num(push_93203)); })); })), (up6_93206 ? Value(({ Value t229184 = ({ const Value t229183[] = {Value(1.2), Value(2.4)}; call(G.between3_3469, undefined, t229183, uint32_t(2)); }); (num(t229184) * num(push_93203)); })) : ({ const Value t229185[] = {Value(0.0), Value(0.35)}; call(G.between3_3469, undefined, t229185, uint32_t(2)); })), Value(({ Value t229187 = life_93201; (num(t229187) * num(({ const Value t229186[] = {Value(0.8), Value(1.2)}; call(G.between3_3469, undefined, t229186, uint32_t(2)); }))); })), size2_93202}; invoke(t229178, NM(795), SITE(144576), t229179, uint32_t(7)); }); });
}
} }
return undefined;
}
// broken 139031
Value w16002(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_93459 = c[0]; Value dt_93460 = c[1]; Value v_93461 = c[2]; 
Value g_93462 = get(self, NM(3159), SITE(145334)); Value x_93463 = get(self, NM(222), SITE(145335)); Value e_93464 = add(x_93463, get(get(self, NM(128), SITE(145336)), NM(1916), SITE(145337))); Value c2_93465 = get(self, NM(1982), SITE(145338));
if (truthy(get(self, NM(2021), SITE(145339)))) {
{
Value b_93467 = get(self, NM(2021), SITE(145340));
(void)({ const Value t230233 = b_93467; const Value t230235 = get(t230233, NM(122), SITE(145341)); const Value t230236 = add(t230235, dt_93460); set(t230233, NM(122), t230236, SITE(145342)); t230236; });
double s3_93468 = std::exp(({ double t230237 = (-num(get(b_93467, NM(122), SITE(145343)))); (t230237 * (equal(get(b_93467, NM(1019), SITE(145344)), Value(3.0)) ? 0.9 : 0.32)); }));
if ((s3_93468 > 0.04)) {
{ Value n3_93469 = ({ const Value t230239 = self; ({ const Value t230240[] = {Value(0.0), Value(((equal(get(b_93467, NM(1019), SITE(145345)), Value(3.0)) ? 12.0 : 34.0) * s3_93468)), dt_93460}; invoke(t230239, NM(2797), SITE(145346), t230240, uint32_t(3)); }); });
for (; truthy(({ const double t230241 = num(n3_93469); n3_93469 = Value((t230241 - 1.0)); t230241; })); ) {
(void)({ const Value t230242 = self; ({ const Value t230243[] = {Value((less(call(G.rnd2_3467, undefined, nullptr, uint32_t(0)), Value(0.7), 0) ? 3.0 : 1.0)), add(e_93464, Value((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 0.4))), Value(({ Value t230245 = get(g_93462, NM(428), SITE(145347)); (num(t230245) * num(({ const Value t230244[] = {Value(0.3), Value(0.7)}; call(G.between3_3469, undefined, t230244, uint32_t(2)); }))); })), Value(({ double t230246 = (num(v_93461) * 0.8); (t230246 + (num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 0.6)); })), ({ const Value t230247[] = {Value(0.6), Value(1.8)}; call(G.between3_3469, undefined, t230247, uint32_t(2)); }), ({ const Value t230248[] = {Value(1.2), Value(2.6)}; call(G.between3_3469, undefined, t230248, uint32_t(2)); }), Value((0.8 + (s3_93468 * 0.5)))}; invoke(t230242, NM(795), SITE(145348), t230243, uint32_t(7)); }); });
} }
}
if (((((equal(get(b_93467, NM(1019), SITE(145349)), Value(1.0)) && less(v_93461, Value(2.0), 1)) && less(get(b_93467, NM(122), SITE(145350)), Value(0.15), 1)) && less(get(b_93467, NM(122), SITE(145351)), Value(2.6), 0)) && ({ Value t230249 = call(G.rnd2_3467, undefined, nullptr, uint32_t(0)); less(t230249, Value(((16.0 * std::exp(((-num(get(b_93467, NM(122), SITE(145352)))) * 0.9))) * num(dt_93460))), 0); }))) {
(void)({ const Value t230250 = self; ({ const Value t230251[] = {get(G.BIT_3475, NM(3161), SITE(145353)), e_93464, Value(0.25), Value((num(v_93461) * num(({ const Value t230252[] = {Value(0.7), Value(1.0)}; call(G.between3_3469, undefined, t230252, uint32_t(2)); })))), ({ const Value t230253[] = {Value((-0.5)), Value(1.5)}; call(G.between3_3469, undefined, t230253, uint32_t(2)); }), ({ const Value t230254[] = {Value(0.02), Value(0.05)}; call(G.between3_3469, undefined, t230254, uint32_t(2)); }), Value(0.03)}; invoke(t230250, NM(3160), SITE(145354), t230251, uint32_t(7)); }); });
}
}
}
if ((less(get(self, NM(2196), SITE(145355)), Value(0.0), 1) && less(v_93461, Value(0.5), 1))) {
{
(void)({ const Value t230257 = ({ const Value t230255 = self; ({ const Value t230256[] = {get(self, NM(3438), SITE(145356)), e_93464, Value((0.35 + (0.5 * num(get(self, NM(2196), SITE(145357)))))), Value(1.0)}; invoke(t230255, NM(757), SITE(145358), t230256, uint32_t(4)); }); }); set(self, NM(3438), t230257, SITE(145359)); t230257; });
(void)({ const double t230259 = Jmax(0.0, ({ Value t230258 = get(self, NM(2196), SITE(145360)); (num(t230258) - (num(dt_93460) * 0.12)); })); set(self, NM(2196), Value(t230259), SITE(145361)); t230259; });
if ((less(get(self, NM(2196), SITE(145362)), Value(0.3), 1) && ({ Value t230260 = call(G.rnd2_3467, undefined, nullptr, uint32_t(0)); less(t230260, Value((num(dt_93460) * 20.0)), 0); }))) {
(void)({ const Value t230261 = self; ({ const Value t230262[] = {Value(3.0), Value((num(e_93464) - 0.5)), Value(0.1), Value((num(v_93461) * 0.5)), Value(0.5), Value(1.1), Value(0.7)}; invoke(t230261, NM(795), SITE(145363), t230262, uint32_t(7)); }); });
}
}
}
if (truthy(get(self, NM(82), SITE(145364)))) {
{
Value b_93470 = get(self, NM(82), SITE(145365));
(void)({ const Value t230263 = b_93470; const Value t230265 = get(t230263, NM(122), SITE(145366)); const Value t230266 = add(t230265, dt_93460); set(t230263, NM(122), t230266, SITE(145367)); t230266; });
if ((((equal(get(b_93470, NM(1019), SITE(145368)), Value(2.0)) && !truthy(get(b_93470, NM(3450), SITE(145369)))) && less(get(b_93470, NM(122), SITE(145370)), Value(3.0), 0)) && less(v_93461, Value(1.5), 1))) {
{
double a2_93471 = (num(get(self, NM(123), SITE(145371))) * 26.0);
(void)({ const double t230267 = (0.06 + (0.1 * std::fabs(std::sin(a2_93471)))); set(b_93470, NM(8), Value(t230267), SITE(145372)); t230267; });
if ((std::sin(a2_93471) < 0.3)) {
{ Value n3_93472 = ({ const Value t230269 = self; ({ const Value t230270[] = {Value(1.0), Value(90.0), dt_93460}; invoke(t230269, NM(2797), SITE(145373), t230270, uint32_t(3)); }); });
for (; truthy(({ const double t230271 = num(n3_93472); n3_93472 = Value((t230271 - 1.0)); t230271; })); ) {
(void)({ const Value t230272 = self; ({ const Value t230273[] = {add(x_93463, Value((num(get(self, NM(1118), SITE(145374))) * 0.62))), Value(0.03), Value((num(v_93461) * num(({ const Value t230274[] = {Value(0.5), Value(0.9)}; call(G.between3_3469, undefined, t230274, uint32_t(2)); })))), ({ const Value t230275[] = {Value(0.5), Value(3.2)}; call(G.between3_3469, undefined, t230275, uint32_t(2)); }), ({ const Value t230276[] = {Value(0.2), Value(0.5)}; call(G.between3_3469, undefined, t230276, uint32_t(2)); })}; invoke(t230272, NM(3164), SITE(145375), t230273, uint32_t(5)); }); });
} }
}
(void)({ const Value t230279 = ({ const Value t230277 = self; ({ const Value t230278[] = {get(self, NM(1811), SITE(145376)), add(x_93463, Value((num(get(self, NM(1118), SITE(145377))) * 0.6))), Value(0.6), Value(2.0)}; invoke(t230277, NM(757), SITE(145378), t230278, uint32_t(4)); }); }); set(self, NM(1811), t230279, SITE(145379)); t230279; });
}
} else {
(void)({ const double t230280 = 0.05; set(b_93470, NM(8), Value(t230280), SITE(145380)); t230280; });
}
}
}
if (less(get(self, NM(3425), SITE(145381)), Value(0.0), 1)) {
{
(void)({ const Value t230281 = self; const Value t230283 = get(t230281, NM(3425), SITE(145382)); const double t230284 = (num(t230283) - (num(dt_93460) * 0.5)); set(t230281, NM(3425), Value(t230284), SITE(145383)); t230284; });
{ Value n3_93473 = ({ const Value t230286 = self; ({ const Value t230287[] = {Value(2.0), Value((46.0 * Jmax(0.0, num(get(self, NM(3425), SITE(145384)))))), dt_93460}; invoke(t230286, NM(2797), SITE(145385), t230287, uint32_t(3)); }); });
for (; truthy(({ const double t230288 = num(n3_93473); n3_93473 = Value((t230288 - 1.0)); t230288; })); ) {
(void)({ const Value t230289 = self; ({ const Value t230290[] = {Value((less(call(G.rnd2_3467, undefined, nullptr, uint32_t(0)), Value(0.7), 0) ? 5.0 : 2.0)), ({ Value t230292 = add(x_93463, Value(({ Value t230291 = get(self, NM(1118), SITE(145386)); (num(t230291) * (equal(get(self, NM(1848), SITE(145387)), Value(1.0)) ? 0.95 : 0.72)); }))); add(t230292, Value((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 0.3))); }), Value(0.2), Value(({ double t230293 = (num(v_93461) * 0.7); (t230293 + (num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 1.6)); })), ({ const Value t230294[] = {Value(0.1), Value(0.9)}; call(G.between3_3469, undefined, t230294, uint32_t(2)); }), ({ const Value t230295[] = {Value(1.2), Value(2.2)}; call(G.between3_3469, undefined, t230295, uint32_t(2)); }), Value(1.1)}; invoke(t230289, NM(795), SITE(145388), t230290, uint32_t(7)); }); });
} }
}
}
if (truthy(get(self, NM(2071), SITE(145389)))) {
{
Value b_93474 = get(self, NM(2071), SITE(145390));
(void)({ const Value t230296 = b_93474; const Value t230298 = get(t230296, NM(122), SITE(145391)); const Value t230299 = add(t230298, dt_93460); set(t230296, NM(122), t230299, SITE(145392)); t230299; });
if ((less(v_93461, Value(1.5), 1) && !truthy(c2_93465))) {
{
Value wx_93475 = add(x_93463, (truthy(get(b_93474, NM(53), SITE(145395))) ? get(g_93462, NM(359), SITE(145393)) : get(g_93462, NM(555), SITE(145394))));
{ Value n3_93476 = ({ const Value t230301 = self; ({ const Value t230302[] = {Value(2.0), Value((num(({ const Value t230303[] = {Value((num(v_93461) / 25.0))}; call(G.clamp18_4206, undefined, t230303, uint32_t(1)); })) * 70.0)), dt_93460}; invoke(t230301, NM(2797), SITE(145396), t230302, uint32_t(3)); }); });
for (; truthy(({ const double t230304 = num(n3_93476); n3_93476 = Value((t230304 - 1.0)); t230304; })); ) {
(void)({ const Value t230305 = self; ({ const Value t230306[] = {Value((num(wx_93475) - 0.05)), Value(0.03), Value((num(v_93461) * num(({ const Value t230307[] = {Value(0.4), Value(0.85)}; call(G.between3_3469, undefined, t230307, uint32_t(2)); })))), ({ const Value t230308[] = {Value(0.4), Value(4.0)}; call(G.between3_3469, undefined, t230308, uint32_t(2)); }), ({ const Value t230309[] = {Value(0.2), Value(0.55)}; call(G.between3_3469, undefined, t230309, uint32_t(2)); })}; invoke(t230305, NM(3164), SITE(145397), t230306, uint32_t(5)); }); });
} }
if (({ Value t230311 = call(G.rnd2_3467, undefined, nullptr, uint32_t(0)); less(t230311, Value(((num(dt_93460) * num(({ const Value t230310[] = {Value((num(v_93461) / 15.0))}; call(G.clamp18_4206, undefined, t230310, uint32_t(1)); }))) * 3.0)), 0); })) {
(void)({ const Value t230312 = self; ({ const Value t230313[] = {get(G.BIT_3475, NM(1169), SITE(145398)), wx_93475, Value(0.3), Value((num(v_93461) * num(({ const Value t230314[] = {Value(0.4), Value(0.9)}; call(G.between3_3469, undefined, t230314, uint32_t(2)); })))), ({ const Value t230315[] = {Value(1.0), Value(4.0)}; call(G.between3_3469, undefined, t230315, uint32_t(2)); }), ({ const Value t230316[] = {Value(0.06), Value(0.26)}; call(G.between3_3469, undefined, t230316, uint32_t(2)); }), Value(0.045)}; invoke(t230312, NM(3160), SITE(145399), t230313, uint32_t(7)); }); });
}
{ Value n3_93477 = ({ const Value t230318 = self; ({ const Value t230319[] = {Value(3.0), Value(14.0), dt_93460}; invoke(t230318, NM(2797), SITE(145400), t230319, uint32_t(3)); }); });
for (; truthy(({ const double t230320 = num(n3_93477); n3_93477 = Value((t230320 - 1.0)); t230320; })); ) {
(void)({ const Value t230321 = self; ({ const Value t230322[] = {Value(0.0), wx_93475, Value(0.08), Value((num(v_93461) * 0.5)), Value(0.4), Value(1.1), Value(0.8)}; invoke(t230321, NM(795), SITE(145401), t230322, uint32_t(7)); }); });
} }
(void)({ const Value t230325 = ({ const Value t230323 = self; ({ const Value t230324[] = {get(self, NM(3437), SITE(145402)), wx_93475, Value(0.7), Value(2.0)}; invoke(t230323, NM(757), SITE(145403), t230324, uint32_t(4)); }); }); set(self, NM(3437), t230325, SITE(145404)); t230325; });
}
}
}
}
if (less(get(self, NM(3423), SITE(145405)), Value(0.0), 3)) {
{
(void)({ const Value t230326 = self; const Value t230328 = get(t230326, NM(3423), SITE(145406)); const Value t230329 = add(t230328, dt_93460); set(t230326, NM(3423), t230329, SITE(145407)); t230329; });
double s3_93478 = std::exp(((-num(get(self, NM(3423), SITE(145408)))) * 0.3));
if (((s3_93478 > 0.08) && less(get(t_93459, NM(2322), SITE(145409)), Value(0.0), 1))) {
{ Value n3_93479 = ({ const Value t230331 = self; ({ const Value t230332[] = {Value(6.0), Value((42.0 * s3_93478)), dt_93460}; invoke(t230331, NM(2797), SITE(145410), t230332, uint32_t(3)); }); });
for (; truthy(({ const double t230333 = num(n3_93479); n3_93479 = Value((t230333 - 1.0)); t230333; })); ) {
(void)({ const Value t230334 = self; ({ const Value t230335[] = {Value(3.0), Value((1.6 + s3_93478)), Value(1.1), Value(1.3)}; invoke(t230334, NM(3447), SITE(145411), t230335, uint32_t(4)); }); });
} }
}
}
}
if (((less(get(t_93459, NM(2515), SITE(145412)), Value(114.0), 1) && !truthy(({ const Value t230336 = G.AIR_4; ({ const Value t230337[] = {get(self, NM(110), SITE(145413))}; invoke(t230336, NM(57), SITE(145414), t230337, uint32_t(1)); }); }))) && !truthy(c2_93465))) {
{ Value n3_93480 = ({ const Value t230339 = self; ({ const Value t230340[] = {Value(6.0), Value((10.0 + ((num(get(t_93459, NM(2515), SITE(145415))) - 114.0) * 2.0))), dt_93460}; invoke(t230339, NM(2797), SITE(145416), t230340, uint32_t(3)); }); });
for (; truthy(({ const double t230341 = num(n3_93480); n3_93480 = Value((t230341 - 1.0)); t230341; })); ) {
(void)({ const Value t230342 = self; ({ const Value t230343[] = {Value(1.0), add(x_93463, (({ Value t230344 = get(get(self, NM(128), SITE(145420)), NM(1916), SITE(145421)); less(t230344, Value((num(get(self, NM(1118), SITE(145422))) * 0.45)), 1); }) ? Value((num(get(g_93462, NM(532), SITE(145417))) - 0.35)) : get(get(self, NM(128), SITE(145418)), NM(1916), SITE(145419)))), Value((num(get(g_93462, NM(428), SITE(145423))) * 0.55)), add(v_93461, Value((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 0.4))), ({ const Value t230345[] = {Value(1.5), Value(3.0)}; call(G.between3_3469, undefined, t230345, uint32_t(2)); }), Value(1.5), Value(0.8)}; invoke(t230342, NM(795), SITE(145424), t230343, uint32_t(7)); }); });
} }
}
if (less(get(self, NM(911), SITE(145425)), Value(0.0), 1)) {
{
(void)({ const Value t230346 = self; const Value t230348 = get(t230346, NM(911), SITE(145426)); const double t230349 = (num(t230348) - (num(dt_93460) * 0.3)); set(t230346, NM(911), Value(t230349), SITE(145427)); t230349; });
{ Value n3_93481 = ({ const Value t230351 = self; ({ const Value t230352[] = {Value(0.0), Value((30.0 * Jmax(0.0, num(get(self, NM(911), SITE(145428)))))), dt_93460}; invoke(t230351, NM(2797), SITE(145429), t230352, uint32_t(3)); }); });
for (; truthy(({ const double t230353 = num(n3_93481); n3_93481 = Value((t230353 - 1.0)); t230353; })); ) {
(void)({ const Value t230354 = self; ({ const Value t230355[] = {Value((less(call(G.rnd2_3467, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 1.0 : 3.0)), add(e_93464, Value((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 0.3))), Value((num(get(g_93462, NM(428), SITE(145430))) * 0.6)), Value((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 0.5)), ({ const Value t230356[] = {Value(1.5), Value(3.0)}; call(G.between3_3469, undefined, t230356, uint32_t(2)); }), Value(1.8), Value(1.0)}; invoke(t230354, NM(795), SITE(145431), t230355, uint32_t(7)); }); });
} }
}
}
if (!truthy(get(self, NM(3434), SITE(145432)))) {
(void)({ const Value t230358 = ({ const Value t230357 = get(t_93459, NM(1206), SITE(145433)); truthy(t230357) ? t230357 : Value(0.0); }); set(self, NM(1318), t230358, SITE(145434)); t230358; });
}
double s2_93466 = ({ const double t230362 = ({ Value t230361 = ({ const Value t230359 = get(t_93459, NM(1206), SITE(145435)); truthy(t230359) ? t230359 : Value(0.0); }); Jmin(num(t230361), ({ Value t230360 = get(self, NM(1318), SITE(145436)); (num(t230360) * (1.0 - num(get(self, NM(3434), SITE(145437))))); })); }); set(self, NM(1206), Value(t230362), SITE(145438)); t230362; });
if ((s2_93466 > 0.02)) {
{
{ Value n3_93482 = ({ const Value t230364 = self; ({ const Value t230365[] = {Value(7.0), Value((8.0 + (34.0 * s2_93466))), dt_93460}; invoke(t230364, NM(2797), SITE(145439), t230365, uint32_t(3)); }); });
for (; truthy(({ const double t230366 = num(n3_93482); n3_93482 = Value((t230366 - 1.0)); t230366; })); ) {
(void)({ const Value t230367 = self; ({ const Value t230368[] = {Value(2.0), add(e_93464, Value((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * (0.3 + (0.7 * s2_93466))))), Value((num(get(g_93462, NM(428), SITE(145440))) * (0.5 + (0.4 * s2_93466)))), Value(({ double t230369 = (num(v_93461) * 0.6); (t230369 + (num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 0.4)); })), ({ const Value t230370[] = {Value(1.6), Value(3.2)}; call(G.between3_3469, undefined, t230370, uint32_t(2)); }), ({ const Value t230371[] = {Value(1.6), Value(3.0)}; call(G.between3_3469, undefined, t230371, uint32_t(2)); }), Value((0.7 + s2_93466))}; invoke(t230367, NM(795), SITE(145441), t230368, uint32_t(7)); }); });
} }
if (((!truthy(get(self, NM(698), SITE(145442))) && less(v_93461, Value(0.5), 0)) && less(get(t_93459, NM(1756), SITE(145443)), Value(4.0), 3))) {
(void)({ const Value t230372 = self; ({ const Value t230373[] = {x_93463}; invoke(t230372, NM(3457), SITE(145444), t230373, uint32_t(1)); }); });
}
}
} else {
if (truthy(({ const Value t230379 = ({ const bool t230374 = less(get(self, NM(3434), SITE(145445)), Value(0.9), 1); !t230374 ? Value(t230374) : get(self, NM(698), SITE(145446)); }); !truthy(t230379) ? t230379 : Value(less(({ const Value t230375 = self; const Value t230377 = get(t230375, NM(3433), SITE(145447)); const Value t230378 = add(t230377, dt_93460); set(t230375, NM(3433), t230378, SITE(145448)); t230378; }), Value(14.0), 0)); }))) {
{ Value n3_93483 = ({ const Value t230381 = self; ({ const Value t230382[] = {Value(7.0), Value((9.0 * std::exp(((-num(get(self, NM(3433), SITE(145449)))) / 4.5)))), dt_93460}; invoke(t230381, NM(2797), SITE(145450), t230382, uint32_t(3)); }); });
for (; truthy(({ const double t230383 = num(n3_93483); n3_93483 = Value((t230383 - 1.0)); t230383; })); ) {
(void)({ const Value t230384 = self; ({ const Value t230385[] = {Value(1.0), add(e_93464, Value((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 0.5))), Value((num(get(g_93462, NM(428), SITE(145451))) * 0.6)), Value((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 0.2)), ({ const Value t230386[] = {Value(0.8), Value(1.6)}; call(G.between3_3469, undefined, t230386, uint32_t(2)); }), Value(2.2), Value(0.9)}; invoke(t230384, NM(795), SITE(145452), t230385, uint32_t(7)); }); });
} }
}
}
return undefined;
}
// function 140052
Value w16060(const Call& c) { (void)c;     Value h4_93959 = c[0]; 
return h4_93959;
}
// function 140229
Value w16072(const Call& c) { (void)c;   const Value q2_94046 = c.fn->held_()[0];  Value i_94047 = c[0]; 
return ({ const Value t231910[] = {({ const Value t231911 = element(q2_94046, 1.0); ({ const Value t231912[] = {i_94047, add(i_94047, Value(2.0))}; invoke(t231911, NM(211), SITE(146838), t231912, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(146837)), undefined, t231910, uint32_t(2)); });
}
// busy 141248
Value w16162(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(1989), SITE(148274)), NM(923), SITE(148275));
}
// settle3 142190
Value f16258(Box* land_94998) { 
if (!truthy(land_94998->v)) {
return undefined;
}
(void)({ const Value t234663[] = {get(land_94998->v, NM(122), SITE(149541))}; call(global(NM(1214), SITE(149540)), undefined, t234663, uint32_t(1)); });
Value f3_95018 = get(land_94998->v, NM(181), SITE(149542));
(void)(land_94998->v = null);
(void)call(f3_95018, undefined, nullptr, uint32_t(0));
return undefined;
}
Value w16258(const Call& c) { (void)c; Box* land_94998 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f16258(land_94998)); }
// wetShare 142471
Value w16300(const Call& c) { Globals& G = *now_; (void)c;     Value v_95127 = c[0]; Value h4_95128 = c[1]; 
double mm_95129 = Jmin(60.0, num(h4_95128)); double vf_95130 = (22.2 * Jpow((Jmax(mm_95129, 0.3) / 7.0), (-0.259))); double swim2_95131 = ({ Value t235090 = ({ const Value t235088[] = {Value(mm_95129), Value(0.6), Value(1.8)}; call(G.ease_225, undefined, t235088, uint32_t(3)); }); (num(t235090) * num(({ const Value t235089[] = {v_95127, Value((0.66 * vf_95130)), Value((1.21 * vf_95130))}; call(G.ease_225, undefined, t235089, uint32_t(3)); }))); });
return Value((((1.0 - (((0.35 * Jmin(1.0, mm_95129)) * Jmin(num(v_95127), 36.0)) / 36.0)) * (1.0 - ({ double t235092 = (0.09 * num(({ const Value t235091[] = {Value(mm_95129), Value(1.0), Value(2.5)}; call(G.ease_225, undefined, t235091, uint32_t(3)); }))); (t235092 * Jmin(1.0, (num(v_95127) / 14.0))); }))) * (1.0 - (0.9 * swim2_95131))));
}
// sound 143553
static Sleeper g16404(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value v_95435 = c[0]; 
if (!truthy(({ const Value t236417 = self; invoke(t236417, NM(3630), SITE(151248), nullptr, uint32_t(0)); }))) {
co_return undefined;
}
(void)({ const Value t236418 = self; invoke(t236418, NM(3450), SITE(151249), nullptr, uint32_t(0)); });
Value c2_95436 = get(self, NM(1992), SITE(151250)); Value p_95437 = get(v_95435, NM(221), SITE(151251)); Value t0_95438 = get(self, NM(122), SITE(151252)); Value buf2_95439 = (co_await Wait{({ const Value t236419 = self; ({ const Value t236420[] = {get(v_95435, NM(49), SITE(151253))}; invoke(t236419, NM(3648), SITE(151254), t236420, uint32_t(1)); }); })});
if (truthy(({ const Value t236425 = ({ const Value t236424 = ({ const Value t236422 = ({ const bool t236421 = (!truthy(buf2_95439) || !equal(c2_95436, get(self, NM(1992), SITE(151255)))); t236421 ? Value(t236421) : get(v_95435, NM(2132), SITE(151256)); }); truthy(t236422) ? t236422 : Value(((num(get(self, NM(122), SITE(151257))) - num(t0_95438)) > 1.3)); }); truthy(t236424) ? t236424 : Value(!truthy(({ const Value t236423 = self; invoke(t236423, NM(3593), SITE(151258), nullptr, uint32_t(0)); }))); }); truthy(t236425) ? t236425 : Value(!equal(get(c2_95436, NM(520), SITE(151259)), TX(13999))); }))) {
co_return undefined;
}
Value over21_95440 = ({ const Value t236428 = get(get(p_95437, NM(128), SITE(151260)), NM(909), SITE(151261)); !truthy(t236428) ? t236428 : ({ const Value t236426 = get(self, NM(1358), SITE(151262)); ({ const Value t236427[] = {Value(function(w16405, "", 1, {}, 2))}; invoke(t236426, NM(55), SITE(151263), t236427, uint32_t(1)); }); }); });
Value s2_95441 = ({ const Value t236429 = c2_95436; invoke(t236429, NM(3649), SITE(151264), nullptr, uint32_t(0)); }); Value f3_95442 = ({ const Value t236430 = c2_95436; invoke(t236430, NM(3645), SITE(151265), nullptr, uint32_t(0)); }); Value g_95443 = ({ const Value t236431 = c2_95436; invoke(t236431, NM(3644), SITE(151266), nullptr, uint32_t(0)); }); Value at14_95444 = add(get(c2_95436, NM(3626), SITE(151267)), Value(0.01));
(void)({ const Value t236432 = buf2_95439; set(s2_95441, NM(1662), t236432, SITE(151268)); t236432; });
(void)({ Value t236434 = get(s2_95441, NM(3650), SITE(151270)); ({ const Value t236433 = get(p_95437, NM(1590), SITE(151269)); set(t236434, NM(495), t236433, SITE(151271)); t236433; }); });
(void)({ const Value t236435 = TX(13997); set(f3_95442, NM(89), t236435, SITE(151272)); t236435; });
(void)({ Value t236438 = get(f3_95442, NM(3646), SITE(151277)); ({ const double t236437 = (truthy(get(get(p_95437, NM(128), SITE(151275)), NM(909), SITE(151276))) ? ({ double t236436 = (2600.0 * (1.0 - num(get(p_95437, NM(337), SITE(151273))))); (t236436 + (truthy(over21_95440) ? 2600.0 : 900.0)); }) : ((15000.0 * Jpow((1.0 - num(get(p_95437, NM(337), SITE(151274)))), 1.5)) + 1700.0)); set(t236438, NM(495), Value(t236437), SITE(151278)); t236437; }); });
(void)({ const Value t236439 = get(g_95443, NM(627), SITE(151279)); ({ const Value t236440[] = {Value(0.0), at14_95444}; invoke(t236439, NM(3651), SITE(151280), t236440, uint32_t(2)); }); });
(void)({ const Value t236441 = get(g_95443, NM(627), SITE(151281)); ({ const Value t236442[] = {({ const Value t236443[] = {({ Value t236444 = get(p_95437, NM(903), SITE(151282)); add(t236444, Value((truthy(over21_95440) ? 12.0 : 0.0))); })}; call(G.db_4384, undefined, t236443, uint32_t(1)); }), add(at14_95444, Value(0.008))}; invoke(t236441, NM(3652), SITE(151283), t236442, uint32_t(2)); }); });
(void)({ const Value t236445 = s2_95441; ({ const Value t236446[] = {f3_95442}; invoke(t236445, NM(3636), SITE(151284), t236446, uint32_t(1)); }); });
(void)({ const Value t236447 = f3_95442; ({ const Value t236448[] = {g_95443}; invoke(t236447, NM(3636), SITE(151285), t236448, uint32_t(1)); }); });
(void)({ const Value t236449 = s2_95441; set(v_95435, NM(845), t236449, SITE(151286)); t236449; });
(void)({ const Value t236450 = g_95443; set(v_95435, NM(627), t236450, SITE(151287)); t236450; });
double len2_95445 = ({ Value t236451 = get(buf2_95439, NM(3653), SITE(151288)); (num(t236451) / num(get(p_95437, NM(1590), SITE(151289)))); }); double held5_95446 = Jmin(len2_95445, num(get(p_95437, NM(914), SITE(151290))));
(void)({ const Value t236452 = add(get(self, NM(122), SITE(151291)), Value(held5_95446)); set(v_95435, NM(504), t236452, SITE(151292)); t236452; });
Value till2_95447 = add(at14_95444, Value(held5_95446));
Box* end_95448 = box(g_95443);
if (truthy(({ const Value t236453 = get(c2_95436, NM(3654), SITE(151293)); !truthy(t236453) ? t236453 : Value((std::fabs(num(get(p_95437, NM(741), SITE(151294)))) > 0.05)); }))) {
{
(void)(end_95448->v = ({ const Value t236454 = c2_95436; invoke(t236454, NM(3654), SITE(151295), nullptr, uint32_t(0)); }));
(void)({ Value t236456 = get(end_95448->v, NM(741), SITE(151297)); ({ const Value t236455 = get(p_95437, NM(741), SITE(151296)); set(t236456, NM(495), t236455, SITE(151298)); t236455; }); });
(void)({ const Value t236457 = g_95443; ({ const Value t236458[] = {end_95448->v}; invoke(t236457, NM(3636), SITE(151299), t236458, uint32_t(1)); }); });
}
}
(void)({ const Value t236459 = end_95448->v; ({ const Value t236460[] = {(truthy(({ const Value t236462 = ({ const Value t236461 = get(v_95435, NM(208), SITE(151302)); !truthy(t236461) ? t236461 : Value(equal(get(buf2_95439, NM(3655), SITE(151303)), Value(1.0))); }); !truthy(t236462) ? t236462 : Value(less(get(get(p_95437, NM(128), SITE(151304)), NM(177), SITE(151305)), Value(1.0), 1)); })) ? get(self, NM(299), SITE(151300)) : get(self, NM(197), SITE(151301)))}; invoke(t236459, NM(3636), SITE(151306), t236460, uint32_t(1)); }); });
(void)({ const Value t236463 = Value(function(w16406, "", 0, {Value(reinterpret_cast<uint64_t>(end_95448), 0), g_95443, f3_95442, s2_95441}, 2)); set(s2_95441, NM(3656), t236463, SITE(151307)); t236463; });
(void)({ const Value t236464 = s2_95441; ({ const Value t236465[] = {at14_95444}; invoke(t236464, NM(932), SITE(151308), t236465, uint32_t(1)); }); });
if ((held5_95446 < (len2_95445 - 0.3))) {
{
(void)({ const Value t236466 = get(g_95443, NM(627), SITE(151309)); ({ const Value t236467[] = {Value(0.0), Value((num(till2_95447) - 1.8)), Value(0.5)}; invoke(t236466, NM(3628), SITE(151310), t236467, uint32_t(3)); }); });
(void)({ const Value t236468 = s2_95441; ({ const Value t236469[] = {add(till2_95447, Value(0.3))}; invoke(t236468, NM(944), SITE(151311), t236469, uint32_t(1)); }); });
}
} else {
(void)({ const Value t236470 = get(g_95443, NM(627), SITE(151312)); ({ const Value t236471[] = {Value(0.0), Value((num(add(at14_95444, Value(len2_95445))) - 0.025)), Value(0.006)}; invoke(t236470, NM(3628), SITE(151313), t236471, uint32_t(3)); }); });
}
co_return undefined;
}
Value w16404(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g16404(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 143775
Value w16472(const Call& c) { Globals& G = *now_; (void)c;     Value e_95554 = c[0]; 
return Value(({ double t237080 = (equal(get(e_95554, NM(78), SITE(151706)), TX(34)) ? (num(({ const Value t237075[] = {e_95554, TX(14015), TX(14016), TX(14017)}; call(G.at12_4391, undefined, t237075, uint32_t(4)); })) * 0.5) : (num(({ const Value t237076 = e_95554; ({ const Value t237077[] = {TX(182)}; invoke(t237076, NM(53), SITE(151705), t237077, uint32_t(1)); }); })) * 0.5)); (t237080 * num(({ Value t237079 = ({ Value t237078 = get(e_95554, NM(263), SITE(151707)); add(t237078, get(e_95554, NM(3665), SITE(151708))); }); add(t237079, Value((0.3 * num(get(e_95554, NM(326), SITE(151709)))))); }))); }));
}
// function 143791
Value w16486(const Call& c) { Globals& G = *now_; (void)c;     Value e_95568 = c[0]; 
return Value((({ double t237177 = ({ Value t237174 = ({ const Value t237171 = e_95568; ({ const Value t237172[] = {TX(199)}; invoke(t237171, NM(53), SITE(151754), t237172, uint32_t(1)); }); }); (num(t237174) * (truthy(({ const Value t237173[] = {e_95568, TX(2055), TX(54)}; call(G.at12_4391, undefined, t237173, uint32_t(3)); })) ? 0.5 : 1.0)); }); (t237177 * num(({ const Value t237175 = e_95568; ({ const Value t237176[] = {Value((-3.0)), Value(3.0)}; invoke(t237175, NM(377), SITE(151755), t237176, uint32_t(2)); }); }))); }) * 0.8));
}
// function 143855
Value w16545(const Call& c) { Globals& G = *now_; (void)c;     Value e_95627 = c[0]; 
return Value((({ double t237558 = ({ Value t237555 = ({ const Value t237552[] = {e_95627, TX(14040), TX(175), TX(14038), TX(2022), TX(14039)}; call(G.at12_4391, undefined, t237552, uint32_t(6)); }); (num(t237555) * num(({ const Value t237553 = e_95627; ({ const Value t237554[] = {Value((-2.0)), Value(3.0)}; invoke(t237553, NM(377), SITE(151937), t237554, uint32_t(2)); }); }))); }); (t237558 * num(({ const Value t237556 = e_95627; ({ const Value t237557[] = {Value(112.0), Value(206.0)}; invoke(t237556, NM(395), SITE(151938), t237557, uint32_t(2)); }); }))); }) * 1.1));
}
// function 143865
Value w16554(const Call& c) { Globals& G = *now_; (void)c;     Value e_95636 = c[0]; 
return Value(({ double t237636 = (({ double t237635 = ({ double t237634 = ({ Value t237632 = get(e_95636, NM(847), SITE(151963)); (num(t237632) * (truthy(({ const Value t237631 = ({ const Value t237628 = e_95636; ({ const Value t237629[] = {TX(1854)}; invoke(t237628, NM(53), SITE(151964), t237629, uint32_t(1)); }); }); truthy(t237631) ? t237631 : ({ const Value t237630[] = {e_95636, TX(1907), TX(1908), TX(2355)}; call(G.at12_4391, undefined, t237630, uint32_t(4)); }); })) ? 1.0 : 0.0)); }); (t237634 * num(({ const Value t237633[] = {get(e_95636, NM(104), SITE(151965)), Value((-9.0)), Value((-2.0))}; call(G.up3_4389, undefined, t237633, uint32_t(3)); }))); }); (t237635 * (0.4 + (0.8 * num(get(e_95636, NM(263), SITE(151966)))))); }) * 0.7); (t237636 * double(less(get(e_95636, NM(182), SITE(151967)), Value(2100.0), 0))); }));
}
// function 143888
Value w16576(const Call& c) { Globals& G = *now_; (void)c;     Value e_95658 = c[0]; 
return Value(({ double t237844 = ({ double t237843 = ({ double t237841 = (truthy(({ const Value t237838[] = {e_95658, TX(14009), TX(14056)}; call(G.at12_4391, undefined, t237838, uint32_t(3)); })) ? 0.0 : 1.0); (t237841 * num(({ const Value t237839 = e_95658; ({ const Value t237840[] = {Value(8.0), Value(16.0)}; invoke(t237839, NM(377), SITE(152050), t237840, uint32_t(2)); }); }))); }); (t237843 * (1.0 - num(({ const Value t237842[] = {get(e_95658, NM(273), SITE(152051)), Value(6.0), Value(9.0)}; call(G.up3_4389, undefined, t237842, uint32_t(3)); })))); }); (t237844 * ((equal(get(e_95658, NM(1901), SITE(152052)), Value(6.0)) || equal(get(e_95658, NM(1901), SITE(152053)), Value(0.0))) ? 0.3 : 0.16)); }));
}
// function 143937
Value w16622(const Call& c) { Globals& G = *now_; (void)c;     Value e_95707 = c[0]; 
return ({ const Value t238087[] = {get(e_95707, NM(104), SITE(152185)), Value(2.0), Value(6.0)}; call(G.up3_4389, undefined, t238087, uint32_t(3)); });
}
// function 144090
Value w16715(const Call& c) { (void)c;     Value e_95805 = c[0]; 
return Value((({ double t238634 = ({ double t238633 = ({ Value t238630 = ({ const bool t238628 = equal(get(e_95805, NM(376), SITE(152457)), TX(14027)); t238628 ? Value(t238628) : Value((0.8 * double(equal(get(e_95805, NM(376), SITE(152458)), TX(14045))))); }); (num(t238630) * ({ double t238629 = (num(get(e_95805, NM(3665), SITE(152459))) * 2.2); (t238629 + (0.5 * num(get(e_95805, NM(326), SITE(152460))))); })); }); (t238633 * num(({ const Value t238631 = e_95805; ({ const Value t238632[] = {Value(255.0), Value(90.0), Value(20.0)}; invoke(t238631, NM(395), SITE(152461), t238632, uint32_t(3)); }); }))); }); (t238634 * double(less(get(e_95805, NM(104), SITE(152462)), Value(14.0), 1))); }) * 1.6));
}
// function 144093
Value w16718(const Call& c) { (void)c;     Value e_95808 = c[0]; 
return Value(({ Value t238653 = ({ double t238649 = (0.25 * num(({ const Value t238645 = e_95808; ({ const Value t238646[] = {TX(182), TX(1799), TX(52)}; invoke(t238645, NM(53), SITE(152467), t238646, uint32_t(3)); }); }))); add(Value(t238649), ({ const Value t238647 = e_95808; ({ const Value t238648[] = {Value(1500.0)}; invoke(t238647, NM(197), SITE(152468), t238648, uint32_t(1)); }); })); }); (num(t238653) * ({ double t238652 = ({ double t238650 = (num(get(e_95808, NM(3664), SITE(152469))) * 1.8); (t238650 + (0.35 * num(get(e_95808, NM(263), SITE(152470))))); }); (t238652 + ({ double t238651 = (equal(get(e_95808, NM(78), SITE(152471)), TX(2403)) ? 0.4 : 0.12); (t238651 * num(get(e_95808, NM(326), SITE(152472)))); })); })); }));
}
// C5 145201
Value w16909(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double side7_96343 = num(c.fn->held_()[0]);  Value k_96353 = c[0]; Value w_96354 = c[1]; Value d_96355 = c[2]; 
return ({ const Value t240974 = self; ({ const Value t240975[] = {k_96353, w_96354, Value((num(d_96355) - 3.0)), made(SHAPE(2332), {Value(side7_96343), Value(0.3), TX(3315)})}; invoke(t240974, NM(3623), SITE(154455), t240975, uint32_t(4)); }); });
}
// tune 145212
Value w16910(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value state4_96356 = c[0]; 
bool close3_96357 = less(get(self, NM(197), SITE(154456)), Value(0.02), 1); Value soon2_96358 = ({ const bool t240978 = close3_96357; t240978 ? Value(t240978) : ({ const Value t240976 = listed({TX(206), TX(205), TX(2748), TX(26), TX(204), TX(656), TX(657), TX(658)}); ({ const Value t240977[] = {state4_96356}; invoke(t240976, NM(277), SITE(154457), t240977, uint32_t(1)); }); }); }); Value m3_96359 = get(self, NM(939), SITE(154458));
if (less(get(self, NM(2331), SITE(154459)), Value(0.004), 0)) {
return undefined;
}
if (truthy(({ const Value t240982 = ({ const bool t240979 = !truthy(m3_96359); !t240979 ? Value(t240979) : soon2_96358; }); !truthy(t240982) ? t240982 : Value(({ Value t240981 = get(self, NM(122), SITE(154460)); less(t240981, ({ const Value t240980 = get(self, NM(3723), SITE(154461)); !t240980.none() ? t240980 : Value((-1.0)); }), 1); })); }))) {
{
Value k_96360 = ({ const Value t240983 = self; invoke(t240983, NM(919), SITE(154462), nullptr, uint32_t(0)); });
if (!truthy(k_96360)) {
return undefined;
}
Value l_96361 = ({ const Value t240984 = get(element(get(self, NM(3708), SITE(154463)), k_96360), NM(431), SITE(154464)); truthy(t240984) ? t240984 : listed({Value(0.0)}); });
(void)({ const Value t240987 = made(SHAPE(2333), {k_96360, (truthy(get(self, NM(1328), SITE(154467))) ? Value(0.0) : element(l_96361, double(i32(({ Value t240986 = ({ const Value t240985 = self; invoke(t240985, NM(1269), SITE(154465), nullptr, uint32_t(0)); }); (num(t240986) * num(lengthOf(l_96361, SITE(154466)))); })) | i32(0.0)))), Value(true)}); set(self, NM(939), t240987, SITE(154468)); t240987; });
(void)({ const bool t240988 = false; set(self, NM(1328), Value(t240988), SITE(154469)); t240988; });
if (truthy(({ const Value t240989 = self; invoke(t240989, NM(3630), SITE(154470), nullptr, uint32_t(0)); }))) {
(void)({ const Value t240990 = self; ({ const Value t240991[] = {add(TX(14115), k_96360)}; invoke(t240990, NM(1208), SITE(154471), t240991, uint32_t(1)); }); });
}
}
} else {
if (truthy(({ const Value t240992 = m3_96359; !truthy(t240992) ? t240992 : Value(close3_96357); }))) {
{
(void)({ const Value t240993 = null; set(self, NM(928), t240993, SITE(154472)); t240993; });
if (truthy(get(m3_96359, NM(856), SITE(154473)))) {
{
if (truthy(({ const Value t240995 = get(self, NM(182), SITE(154474)); !truthy(t240995) ? t240995 : Value(!truthy(({ const Value t240994 = self; invoke(t240994, NM(790), SITE(154475), nullptr, uint32_t(0)); }))); }))) {
return undefined;
}
(void)({ const bool t240996 = false; set(m3_96359, NM(856), Value(t240996), SITE(154476)); t240996; });
(void)({ const Value t240997 = get(self, NM(122), SITE(154477)); set(m3_96359, NM(100), t240997, SITE(154478)); t240997; });
(void)({ const double t241001 = ({ Value t241000 = ({ Value t240999 = get(self, NM(122), SITE(154479)); add(t240999, get(({ Value t240998 = get(self, NM(3708), SITE(154480)); element(t240998, get(m3_96359, NM(135), SITE(154481))); }), NM(77), SITE(154482))); }); (num(t241000) - num(get(m3_96359, NM(53), SITE(154483)))); }); set(m3_96359, NM(504), Value(t241001), SITE(154484)); t241001; });
(void)({ Value t241003; t241003 = ({ const Value t241004 = self; const Value t241005 = get(t241004, NM(1913), SITE(154485)); if (t241005.none()) goto L241002; ({ const Value t241006[] = {made(SHAPE(2334), {get(self, NM(122), SITE(154486)), get(m3_96359, NM(135), SITE(154487)), get(m3_96359, NM(53), SITE(154488))})}; call(t241005, t241004, t241006, uint32_t(1)); }); }); L241002: t241003; });
(void)({ const Value t241007 = self; ({ const Value t241008[] = {m3_96359}; invoke(t241007, NM(915), SITE(154489), t241008, uint32_t(1)); }); });
}
} else {
if (({ Value t241009 = get(self, NM(122), SITE(154490)); less(t241009, add(get(m3_96359, NM(504), SITE(154491)), Value(1.4)), 1); })) {
{
(void)({ const Value t241010 = null; set(self, NM(939), t241010, SITE(154492)); t241010; });
(void)({ const bool t241011 = true; set(self, NM(1328), Value(t241011), SITE(154493)); t241011; });
}
}
}
}
} else {
if (truthy(({ const Value t241013 = ({ const Value t241012 = m3_96359; !truthy(t241012) ? t241012 : Value(!close3_96357); }); !truthy(t241013) ? t241013 : Value(!truthy(get(m3_96359, NM(856), SITE(154494)))); }))) {
{
(void)({ const Value t241015 = self; Value t241014 = get(t241015, NM(928), SITE(154495)); if (t241014.none()) { t241014 = get(self, NM(122), SITE(154497)); set(t241015, NM(928), t241014, SITE(154496)); } t241014; });
if ((({ Value t241016 = get(self, NM(122), SITE(154498)); (num(t241016) - num(get(self, NM(928), SITE(154499)))); }) > 2.5)) {
{
(void)({ const Value t241017 = self; ({ const Value t241018[] = {Value(0.5)}; invoke(t241017, NM(3713), SITE(154500), t241018, uint32_t(1)); }); });
(void)({ const Value t241019 = null; set(self, NM(928), t241019, SITE(154501)); t241019; });
}
}
}
}
}
}
return undefined;
}
// pick 145245
Value w16911(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H6_96362 = ({ const Value t241021 = self; Value t241020 = get(t241021, NM(1896), SITE(154502)); if (!truthy(t241020)) { t241020 = Value(object()); set(t241021, NM(1896), t241020, SITE(154503)); } t241020; }); Value L3_96363 = ({ const Value t241024 = ({ const Value t241022 = global(NM(50), SITE(154504)); ({ const Value t241023[] = {get(self, NM(3708), SITE(154505))}; invoke(t241022, NM(442), SITE(154506), t241023, uint32_t(1)); }); }); ({ const Value t241025[] = {Value(function(w16912, "", 1, {self}, 2))}; invoke(t241024, NM(52), SITE(154507), t241025, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_96363, SITE(154508)))) {
return null;
}
Value old3_96364 = ({ const Value t241026 = L3_96363; ({ const Value t241027[] = {Value(function(w16913, "", 1, {H6_96362}, 2))}; invoke(t241026, NM(52), SITE(154509), t241027, uint32_t(1)); }); }); double base10_96365 = num((truthy(lengthOf(old3_96364, SITE(154513))) ? ({ const Value t241028 = global(NM(14), SITE(154510)); ({ Arr* t241029 = array(1); spread(t241029, ({ const Value t241030 = old3_96364; ({ const Value t241031[] = {Value(function(w16914, "", 1, {H6_96362}, 2))}; invoke(t241030, NM(16), SITE(154511), t241031, uint32_t(1)); }); })); const Value t241029r = invoke(t241028, NM(287), SITE(154512), t241029->a, uint32_t(t241029->n)); keep(t241029); t241029r; }); }) : Value(0.0)));
for (Walk t241032(L3_96363); t241032.next();) { Value k2_96376 = t241032.now();
(void)({ const Value t241034 = H6_96362; const Value t241035 = k2_96376; Value t241033 = element(t241034, t241035); if (!truthy(t241033)) { t241033 = listed({Value(base10_96365), Value(0.0)}); put(t241034, t241035, t241033); } t241033; });
}
double few_96366 = num(({ const Value t241036 = global(NM(14), SITE(154514)); ({ Arr* t241037 = array(1); spread(t241037, ({ const Value t241038 = L3_96363; ({ const Value t241039[] = {Value(function(w16915, "", 1, {H6_96362}, 2))}; invoke(t241038, NM(16), SITE(154515), t241039, uint32_t(1)); }); })); const Value t241037r = invoke(t241036, NM(287), SITE(154516), t241037->a, uint32_t(t241037->n)); keep(t241037); t241037r; }); })); Value late3_96367 = ({ const Value t241045 = ({ const Value t241043 = ({ const Value t241041 = ({ Arr* t241040 = array(1); spread(t241040, L3_96363); Value{t241040}; }); ({ const Value t241042[] = {Value(function(w16916, "", 1, {H6_96362}, 2))}; invoke(t241041, NM(52), SITE(154517), t241042, uint32_t(1)); }); }); ({ const Value t241044[] = {Value(function(w16917, "", 2, {H6_96362}, 2))}; invoke(t241043, NM(67), SITE(154518), t241044, uint32_t(1)); }); }); ({ const Value t241046[] = {Value(0.0), Value(Jmax(1.0, double(i32((num(lengthOf(L3_96363, SITE(154519))) / 3.0)) | i32(0.0))))}; invoke(t241045, NM(211), SITE(154520), t241046, uint32_t(2)); }); }); Value F6_96368 = ({ const Value t241047 = L3_96363; ({ const Value t241048[] = {Value(function(w16918, "", 1, {H6_96362, Value(few_96366)}, 2))}; invoke(t241047, NM(52), SITE(154521), t241048, uint32_t(1)); }); }); Value G16_96369 = ({ const Value t241049 = F6_96368; ({ const Value t241050[] = {Value(function(w16919, "", 1, {late3_96367}, 2))}; invoke(t241049, NM(52), SITE(154522), t241050, uint32_t(1)); }); }); Value N8_96370 = ({ const Value t241051 = F6_96368; ({ const Value t241052[] = {Value(function(w16920, "", 1, {late3_96367}, 2))}; invoke(t241051, NM(52), SITE(154523), t241052, uint32_t(1)); }); });
Value from3_96371 = (truthy(lengthOf(G16_96369, SITE(154525))) ? G16_96369 : (truthy(lengthOf(N8_96370, SITE(154524))) ? N8_96370 : F6_96368)); Value k_96372 = element(from3_96371, double(i32(({ Value t241054 = ({ const Value t241053 = self; invoke(t241053, NM(1269), SITE(154526), nullptr, uint32_t(0)); }); (num(t241054) * num(lengthOf(from3_96371, SITE(154527)))); })) | i32(0.0)));
(void)({ const Value t241057 = listed({Value((few_96366 + 1.0)), ({ const Value t241056 = add(({ const Value t241055 = get(H6_96362, NM(53), SITE(154528)); truthy(t241055) ? t241055 : Value(0.0); }), Value(1.0)); set(H6_96362, NM(53), t241056, SITE(154529)); t241056; })}); put(H6_96362, k_96372, t241057); t241057; });
(void)({ Value t241059; t241059 = ({ const Value t241060 = self; const Value t241061 = get(t241060, NM(2854), SITE(154530)); if (t241061.none()) goto L241058; ({ const Value t241062[] = {H6_96362}; call(t241061, t241060, t241062, uint32_t(1)); }); }); L241058: t241059; });
return k_96372;
}
// airs 145808
Value w16973(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_96616 = c[0]; 
Box* r_96617 = box(Value(271.0));

Value out10_96622 = Value(function(w16978, "out10", 1, {self}, 2));
Value air_96623 = f16975(7.0, Value(function(w16979, "", 2, {Value(reinterpret_cast<uint64_t>(r_96617), 0)}, 2)), c2_96616); Value dry6_96624 = f16975(11.3, Value(function(w16980, "", 2, {c2_96616, Value(reinterpret_cast<uint64_t>(r_96617), 0)}, 2)), c2_96616);
Value hi_96625 = f16976(TX(13998), 260.0, c2_96616); Value lo_96626 = f16976(TX(13997), 1150.0, c2_96616); Value split4_96627 = ({ const Value t241896 = c2_96616; ({ const Value t241897[] = {Value(2.0)}; invoke(t241896, NM(3753), SITE(155372), t241897, uint32_t(1)); }); }); Value join2_96628 = ({ const Value t241898 = c2_96616; ({ const Value t241899[] = {Value(2.0)}; invoke(t241898, NM(3643), SITE(155373), t241899, uint32_t(1)); }); }); Value l_96629 = f16977(c2_96616); Value R3_96630 = f16977(c2_96616);
(void)({ const Value t241900 = air_96623; ({ const Value t241901[] = {hi_96625}; invoke(t241900, NM(3636), SITE(155374), t241901, uint32_t(1)); }); });
(void)({ const Value t241902 = hi_96625; ({ const Value t241903[] = {lo_96626}; invoke(t241902, NM(3636), SITE(155375), t241903, uint32_t(1)); }); });
(void)({ const Value t241904 = lo_96626; ({ const Value t241905[] = {split4_96627}; invoke(t241904, NM(3636), SITE(155376), t241905, uint32_t(1)); }); });
(void)({ const Value t241906 = split4_96627; ({ const Value t241907[] = {l_96629, Value(0.0)}; invoke(t241906, NM(3636), SITE(155377), t241907, uint32_t(2)); }); });
(void)({ const Value t241908 = split4_96627; ({ const Value t241909[] = {R3_96630, Value(1.0)}; invoke(t241908, NM(3636), SITE(155378), t241909, uint32_t(2)); }); });
(void)({ const Value t241910 = l_96629; ({ const Value t241911[] = {join2_96628, Value(0.0), Value(0.0)}; invoke(t241910, NM(3636), SITE(155379), t241911, uint32_t(3)); }); });
(void)({ const Value t241912 = R3_96630; ({ const Value t241913[] = {join2_96628, Value(0.0), Value(1.0)}; invoke(t241912, NM(3636), SITE(155380), t241913, uint32_t(3)); }); });
(void)({ const Value t241914 = join2_96628; ({ const Value t241915[] = {get(self, NM(2152), SITE(155381))}; invoke(t241914, NM(3636), SITE(155382), t241915, uint32_t(1)); }); });
Value deep4_96631 = f16976(TX(13998), 42.0, c2_96616); Value deeper_96632 = f16976(TX(13997), 150.0, c2_96616); Value low9_96633 = ({ const Value t241916[] = {f16977(c2_96616)}; call(out10_96622, undefined, t241916, uint32_t(1)); });
(void)({ const Value t241917 = air_96623; ({ const Value t241918[] = {deep4_96631}; invoke(t241917, NM(3636), SITE(155383), t241918, uint32_t(1)); }); });
(void)({ const Value t241919 = deep4_96631; ({ const Value t241920[] = {deeper_96632}; invoke(t241919, NM(3636), SITE(155384), t241920, uint32_t(1)); }); });
(void)({ const Value t241921 = deeper_96632; ({ const Value t241922[] = {low9_96633}; invoke(t241921, NM(3636), SITE(155385), t241922, uint32_t(1)); }); });
Value top2_96634 = f16976(TX(13998), 1900.0, c2_96616); Value soft9_96635 = f16976(TX(13997), 6200.0, c2_96616); Value g_96636 = ({ const Value t241923[] = {f16977(c2_96616)}; call(out10_96622, undefined, t241923, uint32_t(1)); });
(void)({ const Value t241924 = dry6_96624; ({ const Value t241925[] = {top2_96634}; invoke(t241924, NM(3636), SITE(155386), t241925, uint32_t(1)); }); });
(void)({ const Value t241926 = top2_96634; ({ const Value t241927[] = {soft9_96635}; invoke(t241926, NM(3636), SITE(155387), t241927, uint32_t(1)); }); });
(void)({ const Value t241928 = soft9_96635; ({ const Value t241929[] = {g_96636}; invoke(t241928, NM(3636), SITE(155388), t241929, uint32_t(1)); }); });
return made(SHAPE(2346), {c2_96616, hi_96625, lo_96626, l_96629, R3_96630, low9_96633, g_96636});
}
// ago 146402
double f17067(Value c2_96938, Value past_96919, double rare4_96920) { 
Value n4_96939 = ({ const Value t242827 = past_96919; ({ const Value t242828[] = {get(c2_96938, NM(49), SITE(156157))}; invoke(t242827, NM(357), SITE(156158), t242828, uint32_t(1)); }); });
return (less(n4_96939, Value(0.0), 0) ? 1000.0 : (num(n4_96939) * (truthy(get(c2_96938, NM(88), SITE(156159))) ? rare4_96920 : 1.0)));
}
Value w17067(const Call& c) { (void)c; const Value past_96919 = c.fn->held_()[0]; const double rare4_96920 = num(c.fn->held_()[1]); return Value(f17067(c[0], past_96919, rare4_96920)); }
// function 146483
Value w17095(const Call& c) { (void)c;     Value c2_96999 = c[0]; 
return (equal(Value(kindOf(c2_96999)), TX(1754)) ? c2_96999 : get(c2_96999, NM(49), SITE(156309)));
}
// function 146495
Value w17099(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value w_97003 = c.fn->held_()[0];   
return ({ const Value t243039 = ({ Value t243031; t243031 = ({ const Value t243032 = self; const Value t243033 = get(t243032, NM(1448), SITE(156318)); if (t243033.none()) goto L243030; call(t243033, t243032, nullptr, uint32_t(0)); }); L243030: t243031; }); truthy(t243039) ? t243039 : ({ Value t243035; t243035 = ({ const Value t243036 = self; const Value t243037 = get(t243036, NM(3763), SITE(156319)); if (t243037.none()) goto L243034; ({ Arr* t243038 = array(1); spread(t243038, w_97003); const Value t243038r = call(t243037, t243036, t243038->a, uint32_t(t243038->n)); keep(t243038); t243038r; }); }); L243034: t243035; }); });
}
// step 148727
Value w17325(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t246317 = c[0]; needObject(t246317); Value s2_98243 = get(t246317, NM(77), SITE(159125)); Value v_98244 = get(t246317, NM(167), SITE(159126)); Value dt_98245 = get(t246317, NM(2413), SITE(159127)); Value t246318 = get(t246317, NM(499), SITE(159128)); if (t246318.undef()) t246318 = Value(0.92); Value hold4_98246 = t246318; Value t246319 = get(t246317, NM(517), SITE(159129)); if (t246319.undef()) t246319 = Value(false); Value ask2_98247 = t246319; Value t246320 = get(t246317, NM(552), SITE(159130)); if (t246320.undef()) t246320 = Value(1.0); Value hand7_98248 = t246320; Value t246321 = get(t246317, NM(419), SITE(159131)); if (t246321.undef()) t246321 = Value(0.0); Value room8_98249 = t246321; Value t246322 = get(t246317, NM(518), SITE(159132)); if (t246322.undef()) t246322 = Value(60.0); Value tank3_98250 = t246322; Value t246323 = get(t246317, NM(1019), SITE(159133)); if (t246323.undef()) t246323 = Value(1.0); Value mode_98251 = t246323; Value t246324 = get(t246317, NM(450), SITE(159134)); if (t246324.undef()) t246324 = Value(false); Value low9_98252 = t246324; Value t246325 = get(t246317, NM(58), SITE(159135)); if (t246325.undef()) t246325 = Value(4.5); Value len2_98253 = t246325; Value t246326 = get(t246317, NM(1361), SITE(159136)); if (t246326.undef()) t246326 = Value(array()); Value things20_98254 = t246326; 
Value w_98255 = get(self, NM(4), SITE(159137)); Value tap_98256 = ({ const Value t246327 = ask2_98247; !truthy(t246327) ? t246327 : Value(!truthy(get(self, NM(1200), SITE(159138)))); }); Value span7_98257 = ({ const Value t246331 = ({ const Value t246328 = w_98255; ({ const Value t246329[] = {Value((num(s2_98243) - 1600.0)), ({ Value t246330 = add(s2_98243, get(G.FUEL_681, NM(379), SITE(159139))); add(t246330, get(G.STOP_674, NM(100), SITE(159140))); })}; invoke(t246328, NM(74), SITE(159141), t246329, uint32_t(2)); }); }); ({ const Value t246332[] = {Value(function(w17326, "", 1, {}, 2))}; invoke(t246331, NM(52), SITE(159142), t246332, uint32_t(1)); }); });
(void)({ const Value t246333 = ask2_98247; set(self, NM(1200), t246333, SITE(159143)); t246333; });
Value ahead3_98258 = ({ const Value t246338 = element(({ const Value t246336 = ({ const Value t246334 = span7_98257; ({ const Value t246335[] = {Value(function(w17327, "", 1, {s2_98243}, 2))}; invoke(t246334, NM(52), SITE(159144), t246335, uint32_t(1)); }); }); ({ const Value t246337[] = {Value(function(w17328, "", 2, {}, 2))}; invoke(t246336, NM(67), SITE(159145), t246337, uint32_t(1)); }); }), 0.0); truthy(t246338) ? t246338 : null; }); Value behind6_98259 = ({ const Value t246344 = ({ const Value t246343 = ({ const Value t246341 = ({ const Value t246339 = span7_98257; ({ const Value t246340[] = {Value(function(w17329, "", 1, {s2_98243}, 2))}; invoke(t246339, NM(52), SITE(159146), t246340, uint32_t(1)); }); }); ({ const Value t246342[] = {Value(function(w17330, "", 2, {}, 2))}; invoke(t246341, NM(67), SITE(159147), t246342, uint32_t(1)); }); }); invoke(t246343, NM(202), SITE(159148), nullptr, uint32_t(0)); }); truthy(t246344) ? t246344 : null; }); Value here3_98260 = ({ const Value t246347 = ({ const Value t246345 = span7_98257; ({ const Value t246346[] = {Value(function(w17331, "", 1, {s2_98243}, 2))}; invoke(t246345, NM(355), SITE(159149), t246346, uint32_t(1)); }); }); truthy(t246347) ? t246347 : null; });
Value back5_98261 = (truthy(({ const Value t246353 = ({ const Value t246350 = ({ const Value t246349 = ({ const Value t246348 = tap_98256; !truthy(t246348) ? t246348 : Value(less(v_98244, Value(0.3), 0)); }); !truthy(t246349) ? t246349 : behind6_98259; }); !truthy(t246350) ? t246350 : Value(((num(s2_98243) - num(get(behind6_98259, NM(77), SITE(159150)))) < 1500.0)); }); !truthy(t246353) ? t246353 : Value(!truthy(({ const Value t246352 = ahead3_98258; !truthy(t246352) ? t246352 : Value(({ double t246351 = (num(get(ahead3_98258, NM(77), SITE(159151))) - num(s2_98243)); (t246351 < (num(s2_98243) - num(get(behind6_98259, NM(77), SITE(159152))))); })); }))); })) ? behind6_98259 : null);
Value i_98262 = ({ const Value t246363 = ({ const Value t246356 = ({ const Value t246355 = here3_98260; truthy(t246355) ? t246355 : ({ const bool t246354 = less(v_98244, Value((-0.3)), 0); !t246354 ? Value(t246354) : behind6_98259; }); }); truthy(t246356) ? t246356 : back5_98261; }); truthy(t246363) ? t246363 : (truthy(({ const Value t246362 = ({ const Value t246360 = ({ const Value t246357 = behind6_98259; !truthy(t246357) ? t246357 : Value(equal(behind6_98259, get(self, NM(1271), SITE(159153)))); }); !truthy(t246360) ? t246360 : ({ const Value t246359 = get(self, NM(363), SITE(159154)); truthy(t246359) ? t246359 : ({ const Value t246358 = low9_98252; !truthy(t246358) ? t246358 : Value(equal(get(behind6_98259, NM(56), SITE(159155)), TX(40))); }); }); }); !truthy(t246362) ? t246362 : Value(({ double t246361 = (num(s2_98243) - num(get(behind6_98259, NM(77), SITE(159156)))); (t246361 < (truthy(ahead3_98258) ? 500.0 : 1500.0)); })); })) ? behind6_98259 : ahead3_98258); });
if (truthy(({ const Value t246364 = i_98262; !truthy(t246364) ? t246364 : Value(!equal(i_98262, get(self, NM(1271), SITE(159157)))); }))) {
{
(void)({ const Value t246365 = i_98262; set(self, NM(1271), t246365, SITE(159158)); t246365; });
(void)({ const Value t246370 = ({ const Value t246369 = ({ const bool t246367 = less(v_98244, Value((-0.3)), 0); !t246367 ? Value(t246367) : ({ const Value t246366 = get(self, NM(363), SITE(159159)); truthy(t246366) ? t246366 : get(self, NM(2871), SITE(159160)); }); }); truthy(t246369) ? t246369 : Value(({ Value t246368 = get(self, NM(494), SITE(159161)); equal(t246368, get(i_98262, NM(56), SITE(159162))); })); }); set(self, NM(363), t246370, SITE(159163)); t246370; });
(void)({ const bool t246371 = false; set(self, NM(2871), Value(t246371), SITE(159164)); t246371; });
if (truthy(get(self, NM(363), SITE(159165)))) {
(void)({ const Value t246372 = null; set(self, NM(494), t246372, SITE(159166)); t246372; });
}
}
}
if (equal(({ Value t246374; t246374 = ({ const Value t246375 = i_98262; if (t246375.none()) goto L246373; get(t246375, NM(56), SITE(159167)); }); L246373: t246374; }), TX(41))) {
(void)(mode_98251 = Value(1.0));
}
if (!truthy(i_98262)) {
{
if (truthy(tap_98256)) {
(void)({ const Value t246376 = null; set(self, NM(494), t246376, SITE(159168)); t246376; });
}
(void)({ const bool t246377 = false; set(self, NM(431), Value(t246377), SITE(159169)); t246377; });
(void)({ const Value t246378 = self; ({ const Value t246379[] = {Value(0.0), v_98244, dt_98245, hold4_98246, s2_98243, Value(false)}; invoke(t246378, NM(1192), SITE(159170), t246379, uint32_t(6)); }); });
(void)({ const bool t246380 = false; set(self, NM(363), Value(t246380), SITE(159171)); t246380; });
return ({ const Value t246381 = made(SHAPE(2398), {TX(203), Value(0.0), Value(0.0), Value(false), Value((-1.0)), Value(0.0), Value(0.0), null}); set(self, NM(441), t246381, SITE(159172)); t246381; });
}
}
double d_98263 = (num(s2_98243) - num(get(i_98262, NM(77), SITE(159173)))); double a2_98264 = std::fabs(d_98263); double gate3_98265 = (-Jmax(95.0, ({ double t246382 = (num(get(G.STOP_674, NM(100), SITE(159174))) - 12.0); Jmin(t246382, (26.0 + (num(v_98244) * 2.6))); })));
if (truthy(({ const Value t246383 = tap_98256; !truthy(t246383) ? t246383 : Value(!truthy(get(self, NM(431), SITE(159175)))); }))) {
{
if (truthy(({ const Value t246386 = ({ const Value t246385 = ({ const bool t246384 = !truthy(get(self, NM(363), SITE(159176))); !t246384 ? Value(t246384) : get(self, NM(494), SITE(159177)); }); !truthy(t246385) ? t246385 : Value((d_98263 > gate3_98265)); }); !truthy(t246386) ? t246386 : Value(less(v_98244, Value(1.0), 1)); }))) {
(void)({ const Value t246387 = null; set(self, NM(494), t246387, SITE(159178)); t246387; });
} else {
{
(void)({ const bool t246388 = !truthy(get(self, NM(363), SITE(159179))); set(self, NM(363), Value(t246388), SITE(159180)); t246388; });
(void)({ const Value t246389 = null; set(self, NM(494), t246389, SITE(159181)); t246389; });
if (truthy(({ const Value t246391 = ({ const Value t246390 = get(self, NM(363), SITE(159182)); !truthy(t246390) ? t246390 : Value(less(v_98244, Value(1.0), 1)); }); !truthy(t246391) ? t246391 : Value((d_98263 > gate3_98265)); }))) {
(void)({ const Value t246392 = self; invoke(t246392, NM(417), SITE(159183), nullptr, uint32_t(0)); });
}
}
}
if (!truthy(get(self, NM(494), SITE(159184)))) {
(void)({ const bool t246393 = false; set(self, NM(2871), Value(t246393), SITE(159185)); t246393; });
}
}
}
if (truthy(({ const Value t246396 = ({ const Value t246395 = ({ const Value t246394 = get(self, NM(363), SITE(159186)); !truthy(t246394) ? t246394 : Value(!truthy(get(self, NM(431), SITE(159187)))); }); !truthy(t246395) ? t246395 : Value(less(v_98244, Value(1.0), 1)); }); !truthy(t246396) ? t246396 : Value((d_98263 > gate3_98265)); }))) {
(void)({ const Value t246397 = self; invoke(t246397, NM(417), SITE(159188), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t246398 = get(self, NM(2871), SITE(159189)); !truthy(t246398) ? t246398 : Value(less(v_98244, Value((-0.3)), 0)); }))) {
{
(void)({ const bool t246399 = true; set(self, NM(363), Value(t246399), SITE(159190)); t246399; });
(void)({ const bool t246400 = false; set(self, NM(2871), Value(t246400), SITE(159191)); t246400; });
(void)({ const Value t246401 = null; set(self, NM(494), t246401, SITE(159192)); t246401; });
}
}
if (truthy(get(self, NM(431), SITE(159193)))) {
(void)({ const Value t246402 = null; set(self, NM(494), t246402, SITE(159194)); t246402; });
}
Value wants_98266 = ({ const Value t246403 = get(self, NM(363), SITE(159195)); truthy(t246403) ? t246403 : get(self, NM(2871), SITE(159196)); });
if (less(Value(a2_98264), get(G.STOP_674, NM(100), SITE(159197)), 1)) {
{
if (truthy(({ const Value t246404 = get(self, NM(431), SITE(159198)); !truthy(t246404) ? t246404 : Value(less(v_98244, Value(0.0), 1)); }))) {
(void)({ const bool t246405 = false; set(self, NM(363), Value(t246405), SITE(159199)); t246405; });
}
(void)({ const bool t246406 = false; set(self, NM(431), Value(t246406), SITE(159200)); t246406; });
}
} else {
if (!truthy(get(self, NM(431), SITE(159201)))) {
{
if (((less(v_98244, Value(0.0), 1) && (d_98263 < gate3_98265)) && !truthy(get(self, NM(1186), SITE(159202))))) {
{
if (truthy(({ const Value t246409 = get(self, NM(363), SITE(159203)); truthy(t246409) ? t246409 : ({ const Value t246408 = ({ const Value t246407 = mode_98251; !truthy(t246407) ? t246407 : Value(less(v_98244, Value(8.0), 0)); }); !truthy(t246408) ? t246408 : Value((d_98263 > (-180.0))); }); }))) {
(void)({ const bool t246410 = true; set(self, NM(431), Value(t246410), SITE(159204)); t246410; });
}
}
} else {
if (truthy(({ const bool t246413 = (less(v_98244, Value(0.0), 0) && (d_98263 > 95.0)); !t246413 ? Value(t246413) : ({ const Value t246412 = wants_98266; truthy(t246412) ? t246412 : ({ const Value t246411 = low9_98252; !truthy(t246411) ? t246411 : Value(equal(get(i_98262, NM(56), SITE(159205)), TX(40))); }); }); }))) {
(void)({ const bool t246414 = true; set(self, NM(431), Value(t246414), SITE(159206)); t246414; });
}
}
}
}
}
if (truthy(({ const Value t246416 = ({ const Value t246415 = get(self, NM(431), SITE(159207)); !truthy(t246415) ? t246415 : Value((d_98263 > (num(get(G.STOP_674, NM(100), SITE(159208))) - 8.0))); }); !truthy(t246416) ? t246416 : Value(less(v_98244, Value(0.0), 1)); }))) {
{
(void)({ const bool t246417 = false; set(self, NM(363), Value(t246417), SITE(159209)); t246417; });
}
}
(void)({ const Value t246418 = self; ({ const Value t246419[] = {Value(d_98263), v_98244, dt_98245, hold4_98246, s2_98243, ({ const Value t246423 = get(self, NM(431), SITE(159210)); truthy(t246423) ? t246423 : ({ const Value t246422 = ({ const Value t246421 = ({ const Value t246420 = get(self, NM(363), SITE(159211)); !truthy(t246420) ? t246420 : Value(!truthy(get(self, NM(1186), SITE(159212)))); }); !truthy(t246421) ? t246421 : Value(less(v_98244, Value(0.0), 1)); }); !truthy(t246422) ? t246422 : Value((d_98263 < gate3_98265)); }); })}; invoke(t246418, NM(1192), SITE(159213), t246419, uint32_t(6)); }); });
(void)({ const Value t246424 = self; ({ const Value t246425[] = {s2_98243, v_98244, dt_98245, Value(d_98263), len2_98253, things20_98254, get(i_98262, NM(56), SITE(159214))}; invoke(t246424, NM(2758), SITE(159215), t246425, uint32_t(7)); }); });
double near13_98267 = (truthy(({ const Value t246426 = get(self, NM(431), SITE(159217)); truthy(t246426) ? t246426 : Value((a2_98264 < 250.0)); })) ? (Jmax(0.0, (1.0 - (Jmax(0.0, (a2_98264 - 20.0)) / 230.0))) * (truthy(get(self, NM(431), SITE(159216))) ? 1.0 : 0.6)) : 0.0); Value out10_98268 = made(SHAPE(2398), {TX(203), Value(0.0), Value(near13_98267), Value(false), Value((-1.0)), Value(0.0), Value((num(get(i_98262, NM(77), SITE(159218))) - num(s2_98243))), i_98262});
(void)({ const Value t246427 = out10_98268; set(self, NM(441), t246427, SITE(159219)); t246427; });
if (equal(mode_98251, Value(0.0))) {
{
Value at14_98278 = ({ const bool t246428 = less(Value(std::fabs(num(v_98244))), get(G.FUEL_681, NM(523), SITE(159220)), 0); !t246428 ? Value(t246428) : get(self, NM(431), SITE(159221)); });
(void)({ const Value t246429 = (truthy(at14_98278) ? add(get(self, NM(122), SITE(159222)), dt_98245) : Value(0.0)); set(self, NM(122), t246429, SITE(159223)); t246429; });
Value f3_98279 = ({ const Value t246430[] = {w_98255, Value((num(s2_98243) - (num(v_98244) * num(dt_98245)))), s2_98243, dt_98245, made(SHAPE(2399), {({ const Value t246431 = at14_98278; !truthy(t246431) ? t246431 : Value(less(get(self, NM(122), SITE(159224)), Value(0.7), 1)); }), room8_98249, tank3_98250})}; call(G.fuelStop_5981, undefined, t246430, uint32_t(5)); });
(void)({ const Value t246435 = (truthy(({ const Value t246434 = get(self, NM(431), SITE(159227)); !truthy(t246434) ? t246434 : Value((d_98263 < (-num(get(G.FUEL_681, NM(519), SITE(159228)))))); })) ? TX(2748) : (truthy(({ const Value t246433 = ({ const Value t246432 = wants_98266; !truthy(t246432) ? t246432 : Value(!truthy(get(self, NM(431), SITE(159226)))); }); !truthy(t246433) ? t246433 : Value((d_98263 > gate3_98265)); })) ? TX(13966) : get(f3_98279, NM(520), SITE(159225)))); set(out10_98268, NM(520), t246435, SITE(159229)); t246435; });
(void)({ const Value t246436 = get(f3_98279, NM(521), SITE(159230)); set(out10_98268, NM(521), t246436, SITE(159231)); t246436; });
(void)({ const bool t246437 = less(get(f3_98279, NM(521), SITE(159232)), Value(0.0), 1); set(out10_98268, NM(3714), Value(t246437), SITE(159233)); t246437; });
if (!equal(get(f3_98279, NM(520), SITE(159234)), TX(203))) {
(void)({ const Value t246438 = get(f3_98279, NM(12), SITE(159235)); set(out10_98268, NM(12), t246438, SITE(159236)); t246438; });
}
(void)({ const Value t246442 = (truthy(({ const bool t246441 = (equal(get(out10_98268, NM(520), SITE(159239)), TX(205)) || equal(get(out10_98268, NM(520), SITE(159240)), TX(206))); t246441 ? Value(t246441) : ({ const Value t246440 = ({ const Value t246439 = get(self, NM(363), SITE(159241)); !truthy(t246439) ? t246439 : Value(!truthy(get(self, NM(431), SITE(159242)))); }); !truthy(t246440) ? t246440 : Value((d_98263 < (-num(get(G.STOP_674, NM(100), SITE(159243)))))); }); })) ? Value(Jmax(0.0, ((-num(get(G.STOP_674, NM(100), SITE(159237)))) - d_98263))) : get(f3_98279, NM(12), SITE(159238))); set(out10_98268, NM(3788), t246442, SITE(159244)); t246442; });
(void)({ const Value t246443 = get(f3_98279, NM(525), SITE(159245)); set(out10_98268, NM(525), t246443, SITE(159246)); t246443; });
if (truthy(get(f3_98279, NM(522), SITE(159247)))) {
(void)({ const Value t246444 = get(f3_98279, NM(522), SITE(159248)); set(out10_98268, NM(522), t246444, SITE(159249)); t246444; });
}
return out10_98268;
}
}
if (truthy(({ const Value t246445 = get(self, NM(431), SITE(159250)); !truthy(t246445) ? t246445 : Value(equal(get(i_98262, NM(56), SITE(159251)), TX(41))); }))) {
{
(void)({ const double t246446 = 0.0; set(out10_98268, NM(883), Value(t246446), SITE(159252)); t246446; });
{ double q2_98280 = 1.0;
for (; ({ double t246448 = q2_98280; less(Value(t246448), get(G.STOP_674, NM(875), SITE(159253)), 0); }); (q2_98280 = (q2_98280 + 1.0))) {
if (({ double t246451 = std::fabs((num(({ const Value t246449[] = {i_98262, Value(q2_98280)}; call(G.dockAt_680, undefined, t246449, uint32_t(2)); })) - num(s2_98243))); (t246451 < std::fabs((num(({ const Value t246450[] = {i_98262, get(out10_98268, NM(883), SITE(159254))}; call(G.dockAt_680, undefined, t246450, uint32_t(2)); })) - num(s2_98243)))); })) {
(void)({ const double t246452 = q2_98280; set(out10_98268, NM(883), Value(t246452), SITE(159255)); t246452; });
}
} }
(void)({ const Value t246453 = ((d_98263 < (-num(get(G.STOP_674, NM(504), SITE(159259))))) ? TX(2748) : (less(Value(d_98263), get(G.STOP_674, NM(504), SITE(159258)), 1) ? TX(4726) : ((((std::fabs(num(v_98244)) < 0.3) && less(Value(std::fabs(d_98263)), get(G.REST4_4495, NM(197), SITE(159256)), 2)) && less(get(self, NM(854), SITE(159257)), Value(12.0), 1)) ? TX(41) : TX(26)))); set(out10_98268, NM(520), t246453, SITE(159260)); t246453; });
(void)({ const double t246454 = ((d_98263 < (-num(get(G.REST4_4495, NM(197), SITE(159264))))) ? ((-num(get(G.REST4_4495, NM(197), SITE(159261)))) - d_98263) : (less(Value(d_98263), get(G.REST4_4495, NM(197), SITE(159263)), 1) ? (num(get(G.REST4_4495, NM(197), SITE(159262))) - d_98263) : 0.0)); set(out10_98268, NM(3788), Value(t246454), SITE(159265)); t246454; });
return out10_98268;
}
}
if (truthy(get(self, NM(431), SITE(159266)))) {
{
double n3_98281 = (-1.0); double best2_98282 = 1000000000.0;
{ double q2_98285 = 0.0;
for (; ({ double t246456 = q2_98285; less(Value(t246456), get(G.STOP_674, NM(875), SITE(159267)), 0); }); (q2_98285 = (q2_98285 + 1.0))) {
{
double e_98286 = (num(({ const Value t246457[] = {i_98262, Value(q2_98285)}; call(G.dockAt_680, undefined, t246457, uint32_t(2)); })) - num(s2_98243));
if (((e_98286 > (-num(get(G.STOP_674, NM(197), SITE(159268))))) && (e_98286 < best2_98282))) {
{
(void)(best2_98282 = e_98286);
(void)(n3_98281 = q2_98285);
}
}
}
} }
if ((n3_98281 < 0.0)) {
{
(void)(n3_98281 = (num(get(G.STOP_674, NM(875), SITE(159269))) - 1.0));
(void)(best2_98282 = (num(({ const Value t246458[] = {i_98262, Value(n3_98281)}; call(G.dockAt_680, undefined, t246458, uint32_t(2)); })) - num(s2_98243)));
}
}
(void)({ const double t246459 = n3_98281; set(out10_98268, NM(883), Value(t246459), SITE(159270)); t246459; });
(void)({ const double t246460 = best2_98282; set(out10_98268, NM(3788), Value(t246460), SITE(159271)); t246460; });
bool still12_98283 = (std::fabs(num(v_98244)) < 0.15); bool on13_98284 = ((still12_98283 && ({ double t246461 = std::fabs(best2_98282); less(Value(t246461), get(G.STOP_674, NM(197), SITE(159272)), 2); })) && (std::fabs(({ Value t246462 = get(self, NM(854), SITE(159273)); (num(t246462) - num(get(G.STOP_674, NM(854), SITE(159274)))); })) < 0.7));
(void)({ const Value t246463 = ((d_98263 < (-num(get(G.STOP_674, NM(504), SITE(159276))))) ? TX(2748) : (less(Value(d_98263), get(G.STOP_674, NM(504), SITE(159275)), 1) ? TX(4726) : TX(26))); set(out10_98268, NM(520), t246463, SITE(159277)); t246463; });
if (on13_98284) {
{
(void)({ const Value t246464 = (less(hand7_98248, Value(0.5), 1) ? (less(room8_98249, Value(0.05), 0) ? TX(658) : TX(657)) : TX(656)); set(out10_98268, NM(520), t246464, SITE(159278)); t246464; });
(void)({ const Value t246465 = (less(hand7_98248, Value(0.5), 1) ? add(get(self, NM(122), SITE(159279)), dt_98245) : Value(0.0)); set(self, NM(122), t246465, SITE(159280)); t246465; });
if ((equal(get(out10_98268, NM(520), SITE(159281)), TX(657)) && ({ Value t246466 = get(self, NM(122), SITE(159282)); less(t246466, get(G.STOP_674, NM(932), SITE(159283)), 1); }))) {
{
(void)({ const double t246467 = Jmin(num(room8_98249), (num(get(G.FUEL_681, NM(948), SITE(159284))) * num(dt_98245))); set(out10_98268, NM(521), Value(t246467), SITE(159285)); t246467; });
(void)({ const bool t246468 = true; set(out10_98268, NM(3714), Value(t246468), SITE(159286)); t246468; });
(void)({ const double t246470 = ({ Value t246469 = get(out10_98268, NM(521), SITE(159287)); (num(t246469) * num(get(i_98262, NM(477), SITE(159288)))); }); set(out10_98268, NM(525), Value(t246470), SITE(159289)); t246470; });
}
}
}
} else {
(void)({ const double t246471 = 0.0; set(self, NM(122), Value(t246471), SITE(159290)); t246471; });
}
return out10_98268;
}
}
(void)({ const double t246472 = 0.0; set(self, NM(122), Value(t246472), SITE(159291)); t246472; });
double to_98269 = ((-num(get(G.STOP_674, NM(100), SITE(159292)))) - d_98263);
if (((d_98263 > gate3_98265) && (d_98263 < 1500.0))) {
{
(void)({ const Value t246474 = (truthy(({ const bool t246473 = (d_98263 > 0.0); t246473 ? Value(t246473) : wants_98266; })) ? TX(13966) : TX(203)); set(out10_98268, NM(520), t246474, SITE(159293)); t246474; });
(void)({ const double t246475 = (d_98263 - gate3_98265); set(out10_98268, NM(3788), Value(t246475), SITE(159294)); t246475; });
if ((((d_98263 > 0.0) && (!truthy(low9_98252) || equal(get(i_98262, NM(56), SITE(159295)), TX(41)))) && !truthy(wants_98266))) {
(void)({ const Value t246476 = TX(203); set(out10_98268, NM(520), t246476, SITE(159296)); t246476; });
}
}
} else {
if (less(Value(to_98269), (equal(get(i_98262, NM(56), SITE(159299)), TX(41)) ? get(G.REST4_4495, NM(379), SITE(159297)) : get(G.FUEL_681, NM(379), SITE(159298))), 0)) {
{
(void)({ const Value t246477 = (less(Value(to_98269), get(G.FUEL_681, NM(371), SITE(159300)), 0) ? TX(205) : TX(206)); set(out10_98268, NM(520), t246477, SITE(159301)); t246477; });
(void)({ const double t246478 = Jmax(0.0, to_98269); set(out10_98268, NM(3788), Value(t246478), SITE(159302)); t246478; });
}
}
}
return out10_98268;
}
// fades 148892
Value w17336(const Call& c) { Globals& G = *now_; (void)c;     Value len2_98323 = c[0]; Value wide4_98324 = c[1]; Value high4_98325 = c[2]; Value t246537 = c[3]; if (t246537.undef()) t246537 = Value(G.WALL5_4500); Value wall4_98326 = t246537; 
return Value((13.8 / ({ double t246541 = ({ double t246540 = ((({ double t246538 = G.C4_4499; (t246538 * (-std::log((1.0 - num(wall4_98326))))); }) * 2.0) / M_PI); (t246540 * ({ double t246539 = (1.0 / num(wide4_98324)); (t246539 + (1.0 / num(high4_98325))); })); }); (t246541 + (G.SPREAD_4501 * Jpow((M_PI / Jmax(20.0, num(len2_98323))), 2.0))); })));
}
// horn 149654
Value w17408(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_98553 = c[0]; 
if (truthy(({ const Value t247446 = ({ const Value t247445 = on13_98553; !truthy(t247445) ? t247445 : Value(!truthy(get(self, NM(2406), SITE(160374)))); }); !truthy(t247446) ? t247446 : get(self, NM(119), SITE(160375)); }))) {
(void)({ Value t247447 = get(self, NM(119), SITE(160376)); f1970(t247447, (truthy(get(self, NM(203), SITE(160377))) ? 1.0 : 0.0)); });
}
(void)({ const bool t247448 = !!truthy(on13_98553); set(self, NM(2406), Value(t247448), SITE(160378)); t247448; });
return undefined;
}
// floor 150017
Value w17440(const Call& c) { (void)c;   const Value f3_98710 = c.fn->held_()[0];   
return Value((truthy(get(f3_98710, NM(1972), SITE(161726))) ? 0.797 : 0.715));
}
// function 150904
Value w17542(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value h4_99099 = c[0]; 
return Value(({ Value t249338 = get(h4_99099, NM(96), SITE(162421)); less(t249338, get(self, NM(830), SITE(162422)), 1); }));
}
// then 151616
Value w17577(const Call& c) { (void)c;     Value x_99143 = c[0]; Value k_99144 = c[1]; 
return (equal(k_99144, TX(8782)) ? listed({listed({TX(2453), TX(14431), TX(13737)}), listed({TX(2453), TX(14432), TX(13737)}), listed({TX(2), TX(14433)})}) : listed({listed({TX(2), TX(14434)}), listed({TX(2453), TX(14435), TX(14436)}), listed({TX(2453), TX(14437), TX(14438)})}));
}
// tease 151645
Value w17587(const Call& c) { (void)c;      
return TX(14470);
}
// then 151862
Value w17650(const Call& c) { (void)c;     Value x_99211 = c[0]; Value k_99212 = c[1]; 
return ({ Arr* t249424 = array(2); spread(t249424, (equal(k_99212, TX(14428)) ? listed({listed({TX(2452), TX(14761), TX(6407)}), listed({TX(14362), TX(14762), TX(14763)})}) : listed({listed({TX(2), TX(14764)}), listed({TX(2452), TX(14765), TX(2379)})}))); t249424->push(listed({TX(2452), (truthy(get(get(x_99211, NM(181), SITE(162541)), NM(1194), SITE(162542))) ? TX(14766) : TX(14767)), TX(3950)})); Value{t249424}; });
}
// ask 151900
Value w17663(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(2452), TX(14803), TX(14804)}), listed({TX(14805), TX(14806), TX(14807)})})});
}
// ask 152093
Value w17726(const Call& c) { (void)c;     Value x_99275 = c[0]; 
return (truthy(get(get(x_99275, NM(181), SITE(162598)), NM(1742), SITE(162599))) ? listed({TX(15020), listed({listed({TX(205), TX(15021), TX(15022)}), listed({TX(2868), TX(15023), TX(15024)})})}) : null);
}
// a 152782
Value w17867(const Call& c) { Globals& G = *now_; (void)c;     Value i_99456 = c[0]; 
return ({ Value t249652 = (truthy(({ const Value t249648 = regex(TX(15340), ""); ({ const Value t249649[] = {({ const Value t249650[] = {i_99456}; call(G.carName_4621, undefined, t249650, uint32_t(1)); })}; invoke(t249648, NM(210), SITE(162852), t249649, uint32_t(1)); }); })) ? TX(15335) : TX(15336)); add(t249652, ({ const Value t249651[] = {i_99456}; call(G.carName_4621, undefined, t249651, uint32_t(1)); })); });
}
// ok 153608
Value w18045(const Call& c) { (void)c;      
return Value(true);
}
// ok 153613
Value w18063(const Call& c) { (void)c;     Value s2_99753 = c[0]; 
return ({ const Value t250201 = get(s2_99753, NM(1391), SITE(163256)); ({ const Value t250202[] = {Value(function(w18064, "", 1, {s2_99753}, 2))}; invoke(t250201, NM(55), SITE(163257), t250202, uint32_t(1)); }); });
}
// function 153877
Value w18133(const Call& c) { (void)c;   const Value c2_99857 = c.fn->held_()[0];  Value g_99860 = c[0]; 
return Value(({ Value t250520 = get(g_99860, NM(930), SITE(163502)); !equal(t250520, get(c2_99857, NM(49), SITE(163503))); }));
}
// foeOf 154634
Value w18226(const Call& c) { Globals& G = *now_; (void)c;     Value x_100117 = c[0]; 
Value l_100118 = ({ const Value t251535 = G.GROUPC_4819; ({ const Value t251536[] = {Value(function(w18227, "", 1, {}, 2))}; invoke(t251535, NM(52), SITE(164284), t251536, uint32_t(1)); }); }); Value n3_100119 = ({ const Value t251537 = l_100118; ({ const Value t251538[] = {x_100117}; invoke(t251537, NM(357), SITE(164285), t251538, uint32_t(1)); }); });
return ((less(n3_100119, Value(0.0), 3) && less(lengthOf(l_100118, SITE(164287)), Value(1.0), 1)) ? element(l_100118, ({ Value t251539 = add(n3_100119, Value(1.0)); Jmod(num(t251539), num(lengthOf(l_100118, SITE(164286)))); })) : element(G.SHOWPAIR_4818, x_100117));
}
// noRoof 154694
Value w18230(const Call& c) { Globals& G = *now_; (void)c;     Value i_100124 = c[0]; 
return ({ const Value t251558 = ({ const Value t251556 = ({ const Value t251550 = listed({TX(3025), TX(1285)}); ({ const Value t251551[] = {({ Value t251553; t251553 = ({ const Value t251554 = element(G.CARS4_4615, i_100124); if (t251554.none()) goto L251552; get(t251554, NM(56), SITE(164294)); }); L251552: t251553; })}; invoke(t251550, NM(277), SITE(164295), t251551, uint32_t(1)); }); }); truthy(t251556) ? t251556 : Value(equal(({ const Value t251555[] = {i_100124}; call(G.bodyOf_89, undefined, t251555, uint32_t(1)); }), Value(15.0))); }); truthy(t251558) ? t251558 : Value(equal(({ const Value t251557[] = {i_100124}; call(G.bodyOf_89, undefined, t251557, uint32_t(1)); }), Value(22.0))); });
}
// function 155738
Value w18306(const Call& c) { Globals& G = *now_; (void)c;     Value x_100300 = c[0]; 
return ({ const Value t252231[] = {x_100300}; call(G.sec5_4606, undefined, t252231, uint32_t(1)); });
}
// function 155770
Value w18326(const Call& c) { Globals& G = *now_; (void)c;   const Value k_100337 = c.fn->held_()[0];  Value x_100339 = c[0]; 
return ({ const Value t252353 = get(({ Value t252352 = G.FAULTS_4637; element(t252352, get(x_100339, NM(181), SITE(165128))); }), NM(907), SITE(165129)); ({ const Value t252354[] = {k_100337}; invoke(t252353, NM(277), SITE(165130), t252354, uint32_t(1)); }); });
}
// set7 156162
Value f18471(double k_100629, Value v_100630, Value host4_100626) { 
return ({ const Value t253518 = host4_100626; ({ const Value t253519[] = {TX(2732), made(SHAPE(1052), {Value(k_100629), v_100630})}; invoke(t253518, NM(2318), SITE(166406), t253519, uint32_t(2)); }); });
}
// function 156846
Value w18526(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100743 = c.fn->held_()[0];  Value p2_100745 = c[0]; 
return ({ const Value t253796[] = {p2_100745, made(SHAPE(2565), {Value((num(get(c2_100743, NM(122), SITE(166757))) * 13.0)), get(c2_100743, NM(122), SITE(166758))})}; call(G.wallfan_1538, undefined, t253796, uint32_t(2)); });
}
// function 156883
Value w18539(const Call& c) { Globals& G = *now_; (void)c;     Value c2_100767 = c[0]; 
double a2_100768 = ({ double t253842 = (std::sin((num(get(c2_100767, NM(122), SITE(166816))) * 1.1)) * 0.05); (t253842 + (({ Value t253841 = ({ const Value t253840 = get(get(c2_100767, NM(77), SITE(166817)), NM(1703), SITE(166818)); truthy(t253840) ? t253840 : Value(0.0); }); (num(t253841) * std::sin((num(get(c2_100767, NM(122), SITE(166819))) * 5.0))); }) * 0.4)); }); double L3_100769 = 1.05; double top2_100770 = Jmax(0.0, ({ Value t253844 = get(get(c2_100767, NM(2206), SITE(166820)), NM(88), SITE(166821)); (num(t253844) - ({ double t253843 = G.HIGH5_4895; (t253843 * num(get(get(c2_100767, NM(2206), SITE(166822)), NM(135), SITE(166823)))); })); })); Value X02_100771 = ({ const Value t253845 = c2_100767; ({ const Value t253846[] = {get(get(c2_100767, NM(633), SITE(166824)), NM(1548), SITE(166825))}; invoke(t253845, NM(83), SITE(166826), t253846, uint32_t(1)); }); });
(void)({ const Value t253847 = get(c2_100767, NM(221), SITE(166827)); ({ const Value t253848[] = {X02_100771, Value(top2_100770), Value(function(w18540, "", 1, {Value(L3_100769), c2_100767, Value(a2_100768)}, 2))}; invoke(t253847, NM(53), SITE(166828), t253848, uint32_t(3)); }); });
(void)({ Value t253851 = get(c2_100767, NM(77), SITE(166835)); ({ const Value t253850 = listed({add(get(get(c2_100767, NM(633), SITE(166829)), NM(1548), SITE(166830)), Value((std::sin(a2_100768) * 1.2))), Value(((({ double t253849 = (num(get(get(c2_100767, NM(2206), SITE(166831)), NM(88), SITE(166832))) - top2_100770); (t253849 / num(get(get(c2_100767, NM(2206), SITE(166833)), NM(135), SITE(166834)))); }) - L3_100769) - 0.2))}); set(t253851, NM(3921), t253850, SITE(166836)); t253850; }); });
return undefined;
}
// LIVE 156918
Value w18548(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE6_4915;
}
// lies2 157556
Value w18665(const Call& c) { (void)c;     Value t_101039 = c[0]; Value who4_101040 = c[1]; Value x_101041 = c[2]; Value d_101042 = c[3]; Value t254485 = c[4]; if (t254485.undef()) t254485 = Value(object()); Value o_101043 = t254485; 
return ({ Obj* t254486 = object(7); t254486->put(NM(909), who4_101040); t254486->put(NM(7), x_101041); t254486->put(NM(114), d_101042); t254486->put(NM(113), TX(16247)); t254486->put(NM(122), t_101039); t254486->put(NM(1290), Value(1.0)); copyInto(t254486, o_101043); Value{t254486}; });
}
// lift4 158161
Value w18702(const Call& c) { Globals& G = *now_; (void)c;     Value floor9_101161 = c[0]; Value G16_101162 = c[1]; Value up6_101163 = c[2]; Value near13_101164 = c[3]; Value P14_101165 = c[4]; Value s2_101166 = c[5]; 
if (!truthy(get(P14_101165, NM(645), SITE(167645)))) {
return undefined;
}
double deck4_101167 = ({ double t254876 = G.DECK3_4958; Jmax(t254876, num(({ const Value t254875 = ({ Value t254873; t254873 = ({ const Value t254874 = get(s2_101166, NM(930), SITE(167646)); if (t254874.none()) goto L254872; get(t254874, NM(1145), SITE(167647)); }); L254872: t254873; }); !t254875.none() ? t254875 : up6_101163; }))); }); Value c2_101168 = get(P14_101165, NM(128), SITE(167648)); Value R3_101169 = get(P14_101165, NM(336), SITE(167649));
(void)({ const Value t254877[] = {Value(function(w18703, "", 1, {c2_101168, near13_101164, R3_101169, Value(deck4_101167)}, 2))}; call(floor9_101161, undefined, t254877, uint32_t(1)); });
return undefined;
}
// css10 158198
Value w18712(const Call& c) { (void)c;     Value c2_101191 = c[0]; Value t254937 = c[1]; if (t254937.undef()) t254937 = Value(1.0); Value a2_101192 = t254937; 
return glue({TX(85), element(c2_101191, 0.0), TX(1), element(c2_101191, 1.0), TX(1), element(c2_101191, 2.0), TX(1), a2_101192, TX(21)});
}
// function 158249
Value w18713(const Call& c) { (void)c;     Value c2_101193 = c[0]; 
return ({ const Value t254938 = c2_101193; ({ const Value t254939[] = {TX(3942), Value(function(w18714, "", 1, {c2_101193}, 2))}; invoke(t254938, NM(2212), SITE(167678), t254939, uint32_t(2)); }); });
}
// function 158301
Value w18731(const Call& c) { (void)c;   const Value c2_101230 = c.fn->held_()[0];  Value p_101232 = c[0]; 
(void)({ const Value t255048 = p_101232; ({ const Value t255049[] = {Value(0.02), Value(0.0), Value(function(w18732, "", 1, {}, 2))}; invoke(t255048, NM(431), SITE(167787), t255049, uint32_t(3)); }); });
{ double n3_101234 = 0.0;
for (; (n3_101234 < 3.0); (n3_101234 = (n3_101234 + 1.0))) {
{
Value f3_101235 = ({ Value t255051 = get(c2_101230, NM(122), SITE(167788)); f58(t255051, 0.3, n3_101234, Value(3.0), undefined); });
(void)({ const Value t255052 = p_101232; ({ const Value t255053[] = {Value((0.02 + (0.02 * std::sin(({ double t255054 = (num(get(c2_101230, NM(122), SITE(167789))) * 1.6); (t255054 + (n3_101234 * 2.0)); }))))), Value((0.11 + (num(f3_101235) * 0.3))), Value((0.025 + (num(f3_101235) * 0.05))), listed({Value(236.0), Value(238.0), Value(236.0)}), Value((0.3 * std::sin((num(f3_101235) * M_PI))))}; invoke(t255052, NM(314), SITE(167790), t255053, uint32_t(5)); }); });
}
} }
return undefined;
}
// things 158738
Value w18847(const Call& c) { Globals& G = *now_; (void)c;      
return G.things18_5074;
}
// key5 158807
Value w18871(const Call& c) { (void)c;     Value s2_101476 = c[0]; 
return ({ const Value t255638 = listed({TX(2743), Value(Jround((num(({ const Value t255637 = get(s2_101476, NM(102), SITE(168238)); !t255637.none() ? t255637 : Value(14.0); })) * 3.0))), get(s2_101476, NM(488), SITE(168239)), get(s2_101476, NM(1346), SITE(168240)), get(s2_101476, NM(72), SITE(168241))}); invoke(t255638, NM(17), SITE(168242), nullptr, uint32_t(0)); });
}
// still 160380
Value w19057(const Call& c) { Globals& G = *now_; (void)c;     Value x_101929 = c[0]; Value V3_101930 = c[1]; Value P14_101931 = c[2]; Value s2_101932 = c[3]; Value shop2_101933 = c[4]; 
const Value t256963 = V3_101930; needObject(t256963); Value k_101934 = get(t256963, NM(135), SITE(169217)); Value X_101935 = get(t256963, NM(83), SITE(169218)); Value g_101936 = get(t256963, NM(8), SITE(169219)); Value w_101937 = get(t256963, NM(4), SITE(169220)); Value h4_101938 = get(t256963, NM(182), SITE(169221)); Value B12_101939 = get(V3_101930, NM(88), SITE(169222)); Value R3_101940 = ({ const Value t256964[] = {Value(23.0)}; call(G.rng6_5090, undefined, t256964, uint32_t(1)); }); Value p_101941 = ({ const Value t256965[] = {x_101929, k_101934}; construct(G.Pen2_1496, t256965, uint32_t(2)); }); double L3_101942 = ({ Value t256966 = get(P14_101931, NM(128), SITE(169223)); (num(t256966) - G.HALL3_5096); }); Value E2_101943 = ({ Value t256967 = get(P14_101931, NM(128), SITE(169224)); add(t256967, Value(G.HALL3_5096)); }); Value day17_101944 = ({ const Value t256968[] = {get(s2_101932, NM(102), SITE(169225))}; call(G.dayOf4_4888, undefined, t256968, uint32_t(1)); }); bool truck3_101945 = equal(get(get(shop2_101933, NM(554), SITE(169226)), NM(1929), SITE(169227)), TX(1285)); Value out10_101946 = glue({TX(2404), Value(double(i32(num(({ const Value t256969[] = {Value(16.0), Value(150.0), day17_101944}; call(G.mix25_5083, undefined, t256969, uint32_t(3)); }))) | i32(0.0))), TX(1), Value(double(i32(num(({ const Value t256970[] = {Value(22.0), Value(178.0), day17_101944}; call(G.mix25_5083, undefined, t256970, uint32_t(3)); }))) | i32(0.0))), TX(1), Value(double(i32(num(({ const Value t256971[] = {Value(34.0), Value(190.0), day17_101944}; call(G.mix25_5083, undefined, t256971, uint32_t(3)); }))) | i32(0.0))), TX(21)});
(void)({ const Value t256972 = TX(16550); set(x_101929, NM(25), t256972, SITE(169228)); t256972; });
(void)({ const Value t256973 = x_101929; ({ const Value t256974[] = {Value(0.0), Value(0.0), w_101937, h4_101938}; invoke(t256973, NM(44), SITE(169229), t256974, uint32_t(4)); }); });
(void)({ const Value t256975 = out10_101946; set(x_101929, NM(25), t256975, SITE(169230)); t256975; });
(void)({ const Value t256976 = x_101929; ({ const Value t256977[] = {Value(({ Value t256979 = ({ const Value t256978[] = {Value(L3_101942)}; call(X_101935, undefined, t256978, uint32_t(1)); }); (num(t256979) - (0.6 * num(k_101934))); })), Value(0.0), Value((((num(E2_101943) - L3_101942) + 1.2) * num(k_101934))), B12_101939}; invoke(t256976, NM(44), SITE(169231), t256977, uint32_t(4)); }); });
(void)({ const Value t256980 = p_101941; ({ const Value t256981[] = {({ const Value t256982[] = {Value(L3_101942)}; call(X_101935, undefined, t256982, uint32_t(1)); }), B12_101939, Value(function(w19058, "", 1, {E2_101943, Value(L3_101942), R3_101940, Value(truck3_101945), day17_101944, shop2_101933}, 2))}; invoke(t256980, NM(53), SITE(169232), t256981, uint32_t(3)); }); });
(void)({ const Value t256983 = p_101941; ({ const Value t256984[] = {({ const Value t256985[] = {get(P14_101931, NM(128), SITE(169233))}; call(X_101935, undefined, t256985, uint32_t(1)); }), B12_101939, Value(function(w19064, "", 1, {Value(truck3_101945), shop2_101933}, 2))}; invoke(t256983, NM(53), SITE(169234), t256984, uint32_t(3)); }); });
Value G16_101947 = ({ const Value t256986 = x_101929; ({ const Value t256987[] = {Value(0.0), B12_101939, Value(0.0), g_101936}; invoke(t256986, NM(265), SITE(169235), t256987, uint32_t(4)); }); });
(void)({ const Value t256988 = G16_101947; ({ const Value t256989[] = {Value(0.0), TX(16551)}; invoke(t256988, NM(43), SITE(169236), t256989, uint32_t(2)); }); });
(void)({ const Value t256990 = G16_101947; ({ const Value t256991[] = {Value(1.0), TX(16552)}; invoke(t256990, NM(43), SITE(169237), t256991, uint32_t(2)); }); });
(void)({ const Value t256992 = G16_101947; set(x_101929, NM(25), t256992, SITE(169238)); t256992; });
(void)({ const Value t256993 = x_101929; ({ const Value t256994[] = {({ const Value t256995[] = {Value(L3_101942)}; call(X_101935, undefined, t256995, uint32_t(1)); }), B12_101939, Value(((num(E2_101943) - L3_101942) * num(k_101934))), Value((num(g_101936) - num(B12_101939)))}; invoke(t256993, NM(44), SITE(169239), t256994, uint32_t(4)); }); });
{ double n3_101984 = 0.0;
for (; (n3_101984 < 160.0); (n3_101984 = (n3_101984 + 1.0))) {
{
(void)({ const Value t256997 = (less(call(R3_101940, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(16553) : TX(16554)); set(x_101929, NM(25), t256997, SITE(169240)); t256997; });
(void)({ const Value t256998 = x_101929; ({ const Value t256999[] = {({ Value t257002 = ({ const Value t257000[] = {Value(L3_101942)}; call(X_101935, undefined, t257000, uint32_t(1)); }); add(t257002, Value((({ Value t257001 = call(R3_101940, undefined, nullptr, uint32_t(0)); (num(t257001) * (num(E2_101943) - L3_101942)); }) * num(k_101934)))); }), add(B12_101939, Value(({ Value t257003 = call(R3_101940, undefined, nullptr, uint32_t(0)); (num(t257003) * (num(g_101936) - num(B12_101939))); }))), Value(5.0), Value(1.2)}; invoke(t256998, NM(44), SITE(169241), t256999, uint32_t(4)); }); });
}
} }
(void)({ const Value t257004 = TX(16555); set(x_101929, NM(25), t257004, SITE(169242)); t257004; });
(void)({ const Value t257005 = x_101929; ({ const Value t257006[] = {Value(0.0), g_101936, w_101937, Value((num(h4_101938) - num(g_101936)))}; invoke(t257005, NM(44), SITE(169243), t257006, uint32_t(4)); }); });
(void)({ const Value t257007 = TX(16556); set(x_101929, NM(25), t257007, SITE(169244)); t257007; });
(void)({ const Value t257008 = x_101929; ({ const Value t257009[] = {({ const Value t257010[] = {Value(L3_101942)}; call(X_101935, undefined, t257010, uint32_t(1)); }), g_101936, Value(((num(E2_101943) - L3_101942) * num(k_101934))), Value(1.0)}; invoke(t257008, NM(44), SITE(169245), t257009, uint32_t(4)); }); });
(void)({ const Value t257011 = p_101941; ({ const Value t257012[] = {({ const Value t257013[] = {get(P14_101931, NM(128), SITE(169246))}; call(X_101935, undefined, t257013, uint32_t(1)); }), g_101936, Value(function(w19072, "", 1, {shop2_101933, Value(truck3_101945)}, 2))}; invoke(t257011, NM(53), SITE(169247), t257012, uint32_t(3)); }); });
return undefined;
}
// function 160767
Value w19117(const Call& c) { (void)c;     Value a3_102144 = c[0]; Value b_102145 = c[1]; 
return (({ Value t257614 = element(b_102145, 0.0); less(t257614, element(a3_102144, 0.0), 1); }) ? b_102145 : a3_102144);
}
// function 161948
Value w19194(const Call& c) { Globals& G = *now_; (void)c;     Value t_102353 = c[0]; 
return Value((num(t_102353) - G.HALF8_5161));
}
// function 162651
Value w19338(const Call& c) { (void)c;      
return Value(1.0);
}
// part 162806
Value w19355(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_102731 = c[0]; 
return ({ const Value t258843 = get(self, NM(923), SITE(170536)); const Value t258844 = k_102731; Value t258842 = element(t258843, t258844); if (!truthy(t258842)) { t258842 = ({ const Value t258845 = self; ({ const Value t258846[] = {get(self, NM(16), SITE(170537)), element(get(get(self, NM(16), SITE(170538)), NM(531), SITE(170539)), k_102731), k_102731}; invoke(t258845, NM(1042), SITE(170540), t258846, uint32_t(3)); }); }); put(t258843, t258844, t258842); } t258842; });
}
// read6 163121
Value f19385(Value b_102827, Value c2_102810) { 
return ({ const Value t259169[] = {Value(function(w19386, "", 2, {c2_102810, b_102827}, 2))}; construct(global(NM(2950), SITE(170826)), t259169, uint32_t(1)); });
}
// function 163632
Value w19456(const Call& c) { (void)c;     Value q2_103017 = c[0]; 
return Value(!truthy(({ const Value t259998 = listed({TX(150), TX(3795), TX(3902), TX(151)}); ({ const Value t259999[] = {get(q2_103017, NM(49), SITE(171648))}; invoke(t259998, NM(277), SITE(171649), t259999, uint32_t(1)); }); })));
}
// bonnet 163942
Value w19507(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_103208 = c[0]; Value V3_103209 = c[1]; Value G16_103210 = c[2]; Value rudy_103211 = c[3]; Value R3_103212 = c[4]; 
Value L3_103213 = get(get(get(self, NM(930), SITE(172302)), NM(1146), SITE(172303)), NM(851), SITE(172304)); Value q2_103214 = ({ const Value t260645 = L3_103213; !truthy(t260645) ? t260645 : (truthy(get(G16_103210, NM(555), SITE(172307))) ? get(L3_103213, NM(776), SITE(172305)) : get(L3_103213, NM(1279), SITE(172306))); });
if ((!truthy(q2_103214) || less(lengthOf(q2_103214, SITE(172308)), Value(3.0), 0))) {
return undefined;
}
double w_103215 = ({ Value t260648 = element(({ const Value t260646 = q2_103214; ({ const Value t260647[] = {Value((-1.0))}; invoke(t260646, NM(53), SITE(172309), t260647, uint32_t(1)); }); }), 0.0); (num(t260648) - num(element(element(q2_103214, 0.0), 0.0))); }); Value m3_103216 = (truthy(R3_103212) ? get(get(self, NM(445), SITE(172310)), NM(670), SITE(172311)) : (truthy(rudy_103211) ? Value((num(get(get(get(get(self, NM(445), SITE(172312)), NM(53), SITE(172313)), NM(1492), SITE(172314)), NM(7), SITE(172315))) - 0.02)) : add(get(get(get(get(self, NM(445), SITE(172316)), NM(53), SITE(172317)), NM(632), SITE(172318)), NM(7), SITE(172319)), Value(0.1))));
(void)({ const Value t260649 = p_103208; ({ const Value t260650[] = {({ const Value t260651 = V3_103209; ({ const Value t260652[] = {m3_103216}; invoke(t260651, NM(83), SITE(172320), t260652, uint32_t(1)); }); }), ({ Value t260653 = get(V3_103209, NM(88), SITE(172321)); add(t260653, Value((0.05 * num(get(V3_103209, NM(135), SITE(172322)))))); }), Value(function(w19508, "", 1, {Value(w_103215), self}, 2))}; invoke(t260649, NM(53), SITE(172323), t260650, uint32_t(3)); }); });
return undefined;
}
// S24 164195
Value w19569(const Call& c) { Globals& G = *now_; (void)c;     Value t_103356 = c[0]; Value a2_103357 = c[1]; Value b_103358 = c[2]; 
return ({ const Value t261111[] = {Value(({ double t261112 = (num(t_103356) - num(a2_103357)); (t261112 / (num(b_103358) - num(a2_103357))); }))}; call(G.ease21_5230, undefined, t261111, uint32_t(1)); });
}
// function 164629
Value w19636(const Call& c) { (void)c;     Value p3_103529 = c[0]; 
(void)({ const Value t261396 = p3_103529; ({ const Value t261397[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.2)})}), TX(210), Value(0.022)}; invoke(t261396, NM(255), SITE(172975), t261397, uint32_t(3)); }); });
(void)({ const Value t261398 = p3_103529; ({ const Value t261399[] = {listed({listed({Value((-0.006)), Value((-0.006))}), listed({Value(0.02), Value(0.012)}), listed({Value(0.008), Value(0.022)})}), TX(3852), Value(0.0)}; invoke(t261398, NM(221), SITE(172976), t261399, uint32_t(3)); }); });
return undefined;
}
// function 165389
Value w19746(const Call& c) { (void)c;   const Value p_103937 = c.fn->held_()[0];  Value q2_103955 = c[0]; Value n3_103956 = c[1]; 
(void)({ const Value t262415 = p_103937; ({ const Value t262416[] = {get(q2_103955, NM(235), SITE(173587)), Value((num(lengthOf(get(q2_103955, NM(1385), SITE(173588)), SITE(173589))) * 0.54)), Value(0.6), Value(0.09)}; invoke(t262415, NM(315), SITE(173590), t262416, uint32_t(4)); }); });
(void)({ const Value t262417 = p_103937; ({ const Value t262418[] = {get(q2_103955, NM(110), SITE(173591)), get(q2_103955, NM(7), SITE(173592)), Value(0.0), Value(1.0), made(SHAPE(829), {get(q2_103955, NM(1021), SITE(173593)), Value(2.0)})}; invoke(t262417, NM(930), SITE(173594), t262418, uint32_t(5)); }); });
return undefined;
}
// function 165718
Value w19797(const Call& c) { (void)c;   const Value a2_104122 = c.fn->held_()[0]; const Value n3_104128 = c.fn->held_()[1]; const Value z_104124 = c.fn->held_()[2]; const Value b_104123 = c.fn->held_()[3];  Value q2_104129 = c[0]; 
return ({ const Value t262893 = q2_104129; !truthy(t262893) ? t262893 : listed({({ Value t262891 = add(a2_104122, Value((({ double t262890 = ({ Value t262889 = ({ double t262888 = (num(n3_104128) * 0.74); add(Value(t262888), element(q2_104129, 0.0)); }); (num(t262889) - (less(n3_104128, Value(1.0), 1) ? 0.22 : 0.0)); }); (t262890 - (less(n3_104128, Value(2.0), 1) ? 0.1 : 0.0)); }) * num(z_104124)))); add(t262891, Value(((num(element(q2_104129, 1.0)) * num(z_104124)) * 0.18))); }), add(b_104123, Value((num(({ Value t262892 = element(q2_104129, 1.0); add(t262892, Value((0.05 * std::sin((num(n3_104128) * 3.0))))); })) * num(z_104124))))}); });
}
// function 167654
Value w20044(const Call& c) { Globals& G = *now_; (void)c;   const double w_105220 = num(c.fn->held_()[0]); const Value k_105218 = c.fn->held_()[1];  Value p2_105230 = c[0]; 
double W8_105231 = (w_105220 / num(k_105218));
{ double i_105232 = 0.0;
for (; (i_105232 < 15.0); (i_105232 = (i_105232 + 1.0))) {
{
double a2_105233 = (0.3 + ((W8_105231 - 0.6) * num(({ const Value t265725[] = {Value(i_105232), Value(2.0)}; call(G.hash_226, undefined, t265725, uint32_t(2)); })))); double l_105234 = (0.25 + (0.7 * num(({ const Value t265726[] = {Value(i_105232), Value(3.0)}; call(G.hash_226, undefined, t265726, uint32_t(2)); }))));
(void)({ const Value t265727 = p2_105230; ({ const Value t265728[] = {listed({listed({Value(a2_105233), Value(0.05)}), listed({Value((a2_105233 + (0.16 * (num(({ const Value t265729[] = {Value(i_105232), Value(4.0)}; call(G.hash_226, undefined, t265729, uint32_t(2)); })) - 0.5)))), Value(l_105234)})}), (truthy(Jmod(i_105232, 2.0)) ? TX(17315) : TX(17316)), Value(0.025)}; invoke(t265727, NM(183), SITE(176033), t265728, uint32_t(3)); }); });
}
} }
(void)({ const Value t265730 = p2_105230; ({ const Value t265731[] = {Value(0.0), Value(0.02), Value(W8_105231), Value(0.02), TX(17317), Value(0.0)}; invoke(t265730, NM(126), SITE(176034), t265731, uint32_t(6)); }); });
return undefined;
}
// over 168670
Value w20206(const Call& c) { (void)c;     Value p_105656 = c[0]; 
(void)({ const Value t266980 = p_105656; ({ const Value t266981[] = {listed({listed({Value(3.3), Value(3.0)}), listed({Value(3.3), Value(2.02)})}), TX(1710), Value(0.015)}; invoke(t266980, NM(183), SITE(176508), t266981, uint32_t(3)); }); });
(void)({ const Value t266982 = p_105656; ({ const Value t266983[] = {Value(3.3), Value(1.93), Value(0.7), listed({Value(255.0), Value(226.0), Value(160.0)}), Value(0.6)}; invoke(t266982, NM(314), SITE(176509), t266983, uint32_t(5)); }); });
(void)({ const Value t266984 = p_105656; ({ const Value t266985[] = {Value(3.3), Value(1.94), Value(0.055), TX(17487), Value(0.0)}; invoke(t266984, NM(112), SITE(176510), t266985, uint32_t(5)); }); });
return undefined;
}
// photo 168707
Value w20212(const Call& c) { (void)c;     Value q2_105665 = c[0]; 
return made(SHAPE(2763), {Value(1.5), Value(0.0), Value(7.0), listed({Value(240.0), Value(228.0), Value(204.0)}), listed({listed({Value(0.4), Value(1.8), Value(0.3), Value(0.0)}), listed({Value(1.1), Value(1.24), Value(0.19), Value(0.0)}), listed({Value(2.3), Value(0.28), Value(0.2), Value(0.0)}), listed({Value(2.7), Value(0.3), Value(0.24), Value(0.0)}), listed({Value(3.6), Value(0.9), Value(0.3), TX(17490)}), listed({Value(4.1), Value(1.115), Value(0.27), TX(17490)}), listed({Value(4.35), Value(1.115), Value(0.13), TX(17490)}), listed({Value(4.65), Value(0.87), Value(0.12), TX(17490)}), listed({Value(4.95), Value(0.865), Value(0.265), TX(17490)}), listed({Value(5.2), Value(1.11), Value(0.28), TX(17490)}), listed({Value(6.2), Value(1.8), Value(0.32), TX(17490)})}), listed({listed({Value(1.1), TX(693), Value(2.0), Value(0.7)}), listed({Value(1.7), TX(693), Value(0.0), Value(0.4)}), listed({Value(4.1), TX(4520), Value((-1.0)), Value(0.7), Value(0.0), Value(5.2)}), listed({Value(0.3), TX(4403), Value((-11.0)), Value(0.1)})}), Value(function(w20213, "back", 1, {}, 2)), Value(function(w20215, "live", 2, {}, 2))});
}
// ridge7 169162
Value f20254(double n3_105809, double hi_105810, Value c3_105811, double k_105812, Value y_105805, Value w_105804, Value p_105803) { Globals& G = *now_; 
Value l_105813 = listed({listed({Value((-0.2)), Value((num(y_105805) - 0.3))})});
{ double i_105814 = 0.0;
for (; (i_105814 <= n3_105809); (i_105814 = (i_105814 + 1.0))) {
(void)({ const Value t267301 = l_105813; ({ const Value t267302[] = {listed({Value((({ double t267303 = (i_105814 / n3_105809); (t267303 * num(add(w_105804, Value(0.4)))); }) - 0.2)), add(y_105805, Value((hi_105810 * (0.35 + (0.65 * num(({ const Value t267304[] = {Value(k_105812), Value(i_105814)}; call(G.hash_226, undefined, t267304, uint32_t(2)); })))))))})}; invoke(t267301, NM(2), SITE(176740), t267302, uint32_t(1)); }); });
} }
(void)({ const Value t267305 = l_105813; ({ const Value t267306[] = {listed({add(w_105804, Value(0.2)), Value((num(y_105805) - 0.3))})}; invoke(t267305, NM(2), SITE(176741), t267306, uint32_t(1)); }); });
(void)({ const Value t267307 = p_105803; ({ const Value t267308[] = {l_105813, c3_105811, Value(0.0)}; invoke(t267307, NM(221), SITE(176742), t267308, uint32_t(3)); }); });
return undefined;
}
// table9 169288
Value w20279(const Call& c) { (void)c;     Value p_105935 = c[0]; Value a2_105936 = c[1]; Value w_105937 = c[2]; Value t267512 = c[3]; if (t267512.undef()) t267512 = Value(0.74); Value y_105938 = t267512; Value t267513 = c[4]; if (t267513.undef()) t267513 = TX(17303); Value c2_105939 = t267513; 
(void)({ const Value t267514 = p_105935; ({ const Value t267515[] = {a2_105936, Value((num(y_105938) - 0.05)), w_105937, Value(0.05), ({ const Value t267516 = p_105935; ({ const Value t267517[] = {Value(0.0), Value((num(y_105938) - 0.05)), Value(0.0), y_105938, listed({Value(0.0), TX(17168)}), listed({Value(1.0), TX(17166)})}; invoke(t267516, NM(236), SITE(176826), t267517, uint32_t(6)); }); })}; invoke(t267514, NM(126), SITE(176827), t267515, uint32_t(5)); }); });
for (Walk t267518(listed({Value(0.06), Value((num(w_105937) - 0.13))})); t267518.next();) { Value x_105940 = t267518.now();
(void)({ const Value t267519 = p_105935; ({ const Value t267520[] = {add(a2_105936, x_105940), Value(0.0), Value(0.07), Value((num(y_105938) - 0.05)), c2_105939}; invoke(t267519, NM(126), SITE(176828), t267520, uint32_t(5)); }); });
}
return undefined;
}
// live 169967
Value w20398(const Call& c) { Globals& G = *now_; (void)c;     Value p_106233 = c[0]; Value t_106234 = c[1]; Value q2_106235 = c[2]; 
(void)({ const Value t268503[] = {p_106233, Value(3.55), Value(1.0)}; call(G.bike_5509, undefined, t268503, uint32_t(3)); });
(void)({ const Value t268504 = q2_106235; ({ const Value t268505[] = {p_106233, t_106234, TX(2960), Value(1.95), made(SHAPE(2799), {Value(1.0), TX(60)})}; invoke(t268504, NM(1977), SITE(177284), t268505, uint32_t(5)); }); });
(void)({ const Value t268506[] = {p_106233, t_106234, Value(5.4), Value(3.0), Value(70.0)}; call(G.drops_5490, undefined, t268506, uint32_t(5)); });
return undefined;
}
// over 169971
Value w20399(const Call& c) { (void)c;     Value p_106236 = c[0]; 
(void)({ const Value t268507 = p_106236; ({ const Value t268508[] = {Value(1.45), Value(2.6), Value(0.8), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.7)}; invoke(t268507, NM(314), SITE(177285), t268508, uint32_t(5)); }); });
(void)({ const Value t268509 = p_106236; ({ const Value t268510[] = {Value(4.4), Value(2.3), Value(0.8), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.3)}; invoke(t268509, NM(314), SITE(177286), t268510, uint32_t(5)); }); });
return undefined;
}
// function 170069
Value w20417(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106278 = c[0]; 
return ({ const Value t268635[] = {p2_106278}; call(G.pegboard_1531, undefined, t268635, uint32_t(1)); });
}
// live 171099
Value w20610(const Call& c) { Globals& G = *now_; (void)c;     Value p_106871 = c[0]; Value t_106872 = c[1]; Value q3_106873 = c[2]; 
double y_106874 = ((num(get(q3_106873, NM(200), SITE(178039))) / 2.0) - 0.15); Value u_106875 = ({ const Value t270145[] = {q3_106873, t_106872, Value(0.6), Value(0.5)}; call(G.since_5516, undefined, t270145, uint32_t(4)); }); Value v_106876 = ({ const Value t270146[] = {q3_106873, t_106872, Value(1.4), Value(1.2)}; call(G.since_5516, undefined, t270146, uint32_t(4)); });
(void)({ const Value t270147 = p_106871; ({ const Value t270148[] = {Value(0.13), Value(y_106874), Value(function(w20611, "", 1, {u_106875, v_106876}, 2)), Value(0.03)}; invoke(t270147, NM(431), SITE(178040), t270148, uint32_t(4)); }); });
(void)f5993(p_106871, TX(4712), Value(0.02), Value((y_106874 + 0.08)), Value(0.15), 0.8, get(G.CUFF_5520, NM(58), SITE(178041)));
(void)({ double t270151 = ((y_106874 + 0.16) + (0.004 * num(({ const Value t270149[] = {t_106872}; call(G.sin11_5471, undefined, t270149, uint32_t(1)); })))); f5993(p_106871, TX(4712), Value(0.53), Value(t270151), Value(0.1), 0.75, ({ Obj* t270150 = object(2); copyInto(t270150, get(G.CUFF_5520, NM(4022), SITE(178042))); t270150->put(NM(114), Value((-1.0))); Value{t270150}; })); });
return undefined;
}
// function 171114
Value w20615(const Call& c) { Globals& G = *now_; (void)c;   const Value who4_106883 = c.fn->held_()[0]; const Value a2_106884 = c.fn->held_()[1]; const Value o_106885 = c.fn->held_()[2];  Value p2_106886 = c[0]; 
return ({ const Value t270172[] = {p2_106886, Value(0.0), who4_106883, ({ Obj* t270173 = object(6); copyInto(t270173, ({ const Value t270174[] = {who4_106883}; call(G.LOOK7_5475, undefined, t270174, uint32_t(1)); })); t270173->put(NM(113), TX(60)); t270173->put(NM(122), Value((num(a2_106884) * 7.0))); t270173->put(NM(114), Value((less(a2_106884, Value(1.05), 0) ? 1.0 : (-1.0)))); t270173->put(NM(315), Value(0.0)); copyInto(t270173, o_106885); Value{t270173}; })}; call(G.man2_5423, undefined, t270172, uint32_t(4)); });
}
// perGal 171685
Value w20714(const Call& c) { Globals& G = *now_; (void)c;     Value t_107147 = c[0]; 
return (equal(element(get(get(G.U_21, NM(554), SITE(178784)), NM(2330), SITE(178785)), 1.0), TX(18107)) ? ({ const Value t271000 = t_107147; ({ const Value t271001[] = {regex(TX(18106), "g"), Value(function(w20715, "", 2, {}, 2))}; invoke(t271000, NM(1537), SITE(178783), t271001, uint32_t(2)); }); }) : t_107147);
}
// function 172138
Value w20774(const Call& c) { (void)c;   const Value s2_107242 = c.fn->held_()[0];  Value __107243 = c[0]; Value k_107244 = c[1]; 
return glue({TX(18150), (less(k_107244, get(s2_107242, NM(1958), SITE(179462)), 0) ? TX(2415) : TX(2)), TX(13836)});
}
// function 172173
Value w20794(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_107289 = c[0]; 
return ({ const Value t271736 = self; ({ const Value t271737[] = {c2_107289}; invoke(t271736, NM(1380), SITE(179606), t271737, uint32_t(1)); }); });
}
// function 172351
Value w20883(const Call& c) { (void)c;   const Value g_107496 = c.fn->held_()[0];   
return glue({TX(18346), ({ const Value t272362 = ({ const Value t272360 = get(g_107496, NM(74), SITE(180240)); ({ const Value t272361[] = {Value(function(w20884, "", 1, {}, 2))}; invoke(t272360, NM(16), SITE(180241), t272361, uint32_t(1)); }); }); ({ const Value t272363[] = {TX(2)}; invoke(t272362, NM(17), SITE(180242), t272363, uint32_t(1)); }); }), TX(2694)});
}
// hand7 172358
Value f20893(Value a2_107518) { 
return (equal(element(a2_107518, 0.0), TX(2733)) ? TX(2886) : (truthy(({ const Value t272458 = listed({TX(178), TX(2865)}); ({ const Value t272459[] = {element(a2_107518, 0.0)}; invoke(t272458, NM(277), SITE(180327), t272459, uint32_t(1)); }); })) ? TX(2880) : (truthy(({ const Value t272456 = listed({TX(625), TX(4532), TX(4533)}); ({ const Value t272457[] = {element(a2_107518, 0.0)}; invoke(t272456, NM(277), SITE(180326), t272457, uint32_t(1)); }); })) ? element(a2_107518, 3.0) : (equal(element(a2_107518, 0.0), TX(2385)) ? element(a2_107518, 2.0) : null))));
}
// function 172737
Value w20955(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t272832 = G.fresh3_5603; invoke(t272832, NM(2410), SITE(180697), nullptr, uint32_t(0)); });
}
// function 173269
Value w20991(const Call& c) { (void)c;     Value p_107675 = c[0]; 
return Value(({ Value t273229 = global(NM(10), SITE(181033)); (num(t273229) - num(get(({ const Value t273228 = p_107675; invoke(t273228, NM(11), SITE(181034), nullptr, uint32_t(0)); }), NM(13), SITE(181035)))); }));
}
// handUp 173575
Value w21027(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.pulled_5678 = false);
if (((!truthy(G.handOff_5675) && !G.handSelf_5676) && (({ Value t273430 = ({ const Value t273429 = global(NM(1028), SITE(181269)); invoke(t273429, NM(939), SITE(181270), nullptr, uint32_t(0)); }); (num(t273430) - num(G.handAt_5674)); }) > 350.0))) {
(void)({ const Value t273431[] = {Value(false)}; call(G.hand6_5677, undefined, t273431, uint32_t(1)); });
}
return undefined;
}
// function 174444
Value w21236(const Call& c) { Globals& G = *now_; (void)c;     Value q2_107950 = c[0]; 
return Value(!equal(q2_107950, G.chosen_5799));
}
// race 174835
Value w21281(const Call& c) { Globals& G = *now_; (void)c;     Value run9_107978 = c[0]; Value o_107979 = c[1]; 
return ({ const Value t274724 = G.runs4_5837; ({ const Value t274725[] = {run9_107978, o_107979}; invoke(t274724, NM(1784), SITE(182498), t274725, uint32_t(2)); }); });
}
// alive 174841
Value w21291(const Call& c) { Globals& G = *now_; (void)c;      
return Value(equal(({ Value t274750; t274750 = ({ const Value t274751 = get(G.host3_5565, NM(1992), SITE(182516)); if (t274751.none()) goto L274749; get(t274751, NM(520), SITE(182517)); }); L274749: t274750; }), TX(13999)));
}
// still11 174949
Value w21313(const Call& c) { Globals& G = *now_; (void)c;      
return Value((less(get(get(G.host3_5565, NM(939), SITE(182592)), NM(1830), SITE(182593)), Value(3.0), 0) && !((equal(get(G.S36_5584, NM(1019), SITE(182594)), TX(38)) && less(call(G.phase_5745, undefined, nullptr, uint32_t(0)), Value(1.0), 3)) && less(call(G.phase_5745, undefined, nullptr, uint32_t(0)), Value(3.0), 2))));
}
void endOf35() {}
extern const Place PLACES35[] = {{(const void*)f26, "tunnelwall.js:20 fittings"},
{(const void*)f52, "townfolk.js:65 disc"},
{(const void*)f84, "shadows.js:44 carLies"},
{(const void*)f148, "germanykit.js:28 at14"},
{(const void*)w162, "germanykit.js:64 function"},
{(const void*)f169, "form.js:56 done"},
{(const void*)f172, "waterface.js:8 lane"},
{(const void*)w181, "waterface.js:32 function"},
{(const void*)f316, "road.js:76 hold4"},
{(const void*)f376, "road.js:32 prev"},
{(const void*)f393, "road.js:49 could"},
{(const void*)w551, "figure.js:175 function"},
{(const void*)w592, "figure.js:211 map"},
{(const void*)f755, "roadyard.js:26 hits"},
{(const void*)w801, "roadstop.js:20 function"},
{(const void*)w869, "restplace.js:46 function"},
{(const void*)f882, "restplace.js:64 fill"},
{(const void*)g931, "stationlocal.js:69 function"}, {(const void*)w931, "stationlocal.js:69 function"},
{(const void*)w1022, "stationlocal.js:123 function"},
{(const void*)g1024, "stationlocal.js:124 function"}, {(const void*)w1024, "stationlocal.js:124 function"},
{(const void*)w1029, "stationlocal.js:125 function"},
{(const void*)w1061, "stationlocal.js:147 function"},
{(const void*)w1104, "stationwild.js:17 function"},
{(const void*)g1321, "stationrest.js:74 function"}, {(const void*)w1321, "stationrest.js:74 function"},
{(const void*)g1407, "stationmoon.js:18 function"}, {(const void*)w1407, "stationmoon.js:18 function"},
{(const void*)w1520, "carlines.js:78 function"},
{(const void*)w1523, "carlines.js:79 function"},
{(const void*)w1535, "carforms.js:393 function"},
{(const void*)w1619, "carart.js:1297 function"},
{(const void*)w1622, "carart.js:1300 function"},
{(const void*)f1654, "carart.js:1386 crease"},
{(const void*)w1691, "carart.js:1473 function"},
{(const void*)w1707, "cloudpaint.js:98 anvil"},
{(const void*)f1742, "clouds.js:255 valley2"},
{(const void*)w1891, "roadpaint.js:69 function"},
{(const void*)w1908, "roadpaint.js:81 function"},
{(const void*)f1959, "light.js:176 paintSky"},
{(const void*)f1999, "roadview.js:334 mouth2"},
{(const void*)f2012, "roadview.js:354 face5"},
{(const void*)w2041, "roadview.js:413 function"},
{(const void*)f2042, "roadview.js:419 eachTree"},
{(const void*)f2066, "roadview.js:445 r"}, {(const void*)w2066, "roadview.js:445 r"},
{(const void*)f2255, "roadview.js:191 coastOf"},
{(const void*)f2320, "roadview.js:689 X"},
{(const void*)w2332, "roadview.js:763 function"},
{(const void*)f2421, "nevadaview.js:115 path4"},
{(const void*)f2542, "nevadacanyon.js:36 piece2"},
{(const void*)w2590, "nevadacity.js:161 function"},
{(const void*)f2640, "africaview.js:100 mat5"}, {(const void*)w2640, "africaview.js:100 mat5"},
{(const void*)f2686, "africamarket.js:64 word3"},
{(const void*)w2701, "africamarket.js:91 function"},
{(const void*)w2797, "asiaplaces.js:59 function"},
{(const void*)w2870, "africaplaces.js:101 function"},
{(const void*)f3043, "mooncity.js:28 put"},
{(const void*)f3083, "mooncity.js:93 street4"},
{(const void*)w3091, "mooncity.js:97 function"},
{(const void*)w3108, "mooncity.js:110 function"},
{(const void*)f3337, "dreamview.js:43 el2"},
{(const void*)f3356, "dreamview.js:98 W8"},
{(const void*)f3510, "japantokyo.js:193 r"},
{(const void*)w3553, "japantowns.js:24 function"},
{(const void*)f3569, "japansights.js:18 store3"},
{(const void*)f3591, "japansights.js:60 shrines"}, {(const void*)w3591, "japansights.js:60 shrines"},
{(const void*)f3673, "coarse.js:47 W8"},
{(const void*)f3737, "borewall.js:8 pool4"},
{(const void*)f3770, "bridges.js:10 marks3"},
{(const void*)f3873, "mend.js:15 put6"},
{(const void*)f3915, "stop.js:67 h4"},
{(const void*)f3956, "form3.js:105 faces2"},
{(const void*)f4056, "form3.js:192 r"},
{(const void*)w4215, "meet.js:103 function"},
{(const void*)f4240, "lines.js:10 w"},
{(const void*)w4326, "skin.js:15 function"},
{(const void*)f4349, "skin.js:30 fade"},
{(const void*)f4368, "solid.js:10 dim12"},
{(const void*)w4410, "solid.js:47 function"},
{(const void*)f4440, "solid.js:67 hub2"},
{(const void*)f4551, "traffic.js:19 round9"},
{(const void*)w4580, "traffic.js:151 function"},
{(const void*)f4612, "traffic.js:563 bikehat"},
{(const void*)f4630, "out.js:79 s2"},
{(const void*)w4776, "rival.js:13 function"},
{(const void*)f4880, "builder.js:35 buildable"},
{(const void*)f4937, "story.js:562 cheese2"},
{(const void*)f4950, "story.js:530 n3"}, {(const void*)w4950, "story.js:530 n3"},
{(const void*)w4980, "career.js:180 function"},
{(const void*)w5143, "career.js:841 function"},
{(const void*)w5182, "career.js:923 function"},
{(const void*)f5237, "shopyard.js:23 rick"},
{(const void*)w5272, "shoprudy.js:39 function"},
{(const void*)f5654, "shopshed.js:229 leaves3"}, {(const void*)w5654, "shopshed.js:229 leaves3"},
{(const void*)w5767, "shopacts.js:23 function"},
{(const void*)w5802, "shopacts.js:65 at"},
{(const void*)w5845, "shopacts.js:147 function"},
{(const void*)w5917, "shopdeal.js:112 function"},
{(const void*)w5919, "shopdeal.js:113 function"},
{(const void*)w6158, "draw.js:86 clear"},
{(const void*)w6179, "draw.js:132 function"},
{(const void*)w6242, "draw.js:257 function"},
{(const void*)f6301, "dials2.js:100 Q2"},
{(const void*)w6364, "dials2.js:276 function"},
{(const void*)w6401, "dials2.js:364 function"},
{(const void*)w6442, "swaps.js:9 alias"},
{(const void*)f6471, "dials.js:68 has9"},
{(const void*)w6507, "dials.js:125 point"},
{(const void*)w6530, "dials.js:148 screw"},
{(const void*)w6547, "dials.js:172 function"},
{(const void*)w6563, "dials.js:211 pos"},
{(const void*)w6584, "dials.js:277 band"},
{(const void*)w6600, "dials.js:312 front"},
{(const void*)w6628, "dials.js:378 back"},
{(const void*)w6703, "dials.js:453 function"},
{(const void*)f6739, "dials.js:553 at14"},
{(const void*)w6789, "clocks.js:70 on"},
{(const void*)w6831, "clocks.js:220 function"},
{(const void*)w6859, "clocks.js:268 function"},
{(const void*)w6863, "clocks.js:271 depth"},
{(const void*)w6870, "clocks.js:292 lcd"},
{(const void*)w6940, "ready.js:12 function"},
{(const void*)w6953, "ready.js:30 step"},
{(const void*)w7045, "trains.js:7 n"},
{(const void*)w7051, "puff.js:3 make"},
{(const void*)w7217, "germanchurches.js:29 draw"},
{(const void*)f7295, "alpsview.js:33 X"},
{(const void*)f7318, "alpsview.js:60 crest2"},
{(const void*)w7358, "alpsview.js:127 marterl"},
{(const void*)w7452, "germanysights.js:106 paddle"},
{(const void*)w7492, "germanyland.js:8 mesa"},
{(const void*)w7528, "germanyland.js:59 quay"},
{(const void*)w7647, "germanylittles.js:96 wheelmonument"},
{(const void*)w7750, "roadhorn.js:28 step"},
{(const void*)f7787, "roadfast.js:29 W0"},
{(const void*)w7832, "roadclose.js:34 ahead"},
{(const void*)w7908, "roadroom.js:61 function"},
{(const void*)w7948, "roadhand.js:78 flee"},
{(const void*)w7956, "roadhand.js:97 jump"},
{(const void*)w8069, "figure.js:38 squat"},
{(const void*)w8094, "figure.js:64 flute"},
{(const void*)w8149, "figure.js:119 skate"},
{(const void*)w8346, "roadstop.js:11 laneZ"},
{(const void*)w8395, "roadstop.js:160 function"},
{(const void*)g8552, "stationplays.js:109 function"}, {(const void*)w8552, "stationplays.js:109 function"},
{(const void*)w8690, "stationlife.js:173 function"},
{(const void*)f8720, "stationlife.js:200 deep4"},
{(const void*)w8775, "stationlife.js:260 foldtable"},
{(const void*)w8785, "stationlife.js:262 box"},
{(const void*)w8809, "stationlife.js:266 dust"},
{(const void*)f8869, "roadherd.js:47 cost"},
{(const void*)w8887, "carlines.js:70 bezierCurveTo"},
{(const void*)w9036, "shopthings.js:1 Pen"},
{(const void*)w9300, "weather.js:67 kind"},
{(const void*)w9341, "wild.js:17 when"},
{(const void*)w9549, "shopthings.js:106 pizza"},
{(const void*)w9653, "outside.js:14 doomed"},
{(const void*)w9660, "roaddust.js:7 dustOf"},
{(const void*)w9676, "roaddust.js:53 function"},
{(const void*)w9819, "alpssights.js:25 scree"},
{(const void*)w9940, "alpsland.js:18 single"},
{(const void*)w10024, "alpslittles.js:34 vintage"},
{(const void*)w10122, "nevadaview.js:38 creosote"},
{(const void*)w10233, "nevadaview.js:296 lights"},
{(const void*)w10351, "nevadacanyon.js:9 strat"},
{(const void*)w10420, "nevadasights.js:49 function"},
{(const void*)w10451, "nevadasights.js:88 marina"},
{(const void*)w10624, "nevadalittles.js:129 chipmunk"},
{(const void*)w10749, "nevada.js:32 species"},
{(const void*)w10821, "africahouses.js:6 lamp4"},
{(const void*)w10874, "africalittles.js:44 each"},
{(const void*)w10923, "africalittles.js:83 tailor"},
{(const void*)w11060, "stalls.js:22 function"},
{(const void*)w11151, "asiaview.js:17 text"},
{(const void*)w11165, "asiaview.js:38 blob2"},
{(const void*)w11226, "asiaview.js:261 express"},
{(const void*)w11234, "asiaview.js:281 squid"},
{(const void*)w11275, "asiaview.js:340 glow"},
{(const void*)w11340, "asiaplaces.js:164 longtails"},
{(const void*)w11343, "asiaplaces.js:168 coveredbridge"},
{(const void*)w11347, "asiaplaces.js:170 hallgate"},
{(const void*)w11421, "asiaplaces.js:260 S8"},
{(const void*)w11545, "africaplaces.js:237 backhouse"},
{(const void*)w11568, "africa.js:32 rainNorth"},
{(const void*)w11581, "africa.js:65 species"},
{(const void*)w11637, "asiabazaar.js:25 bread"},
{(const void*)w11701, "asia.js:20 beach2"},
{(const void*)w11739, "floridaview.js:13 cars4"},
{(const void*)w11753, "floridaview.js:28 sawgrass"},
{(const void*)f11786, "floridaview.js:147 w"},
{(const void*)w11848, "floridaview.js:228 shades"},
{(const void*)f11922, "floridaview.js:353 r"}, {(const void*)w11922, "floridaview.js:353 r"},
{(const void*)w11935, "floridaplaces.js:11 function"},
{(const void*)f11997, "floridaplaces.js:181 f3"},
{(const void*)w12146, "florida.js:5 warm11"},
{(const void*)w12199, "florida.js:109 function"},
{(const void*)w12268, "moonstamp.js:35 step2"},
{(const void*)w12290, "moonstamp.js:70 low"},
{(const void*)w12300, "moonstamp.js:82 tree"},
{(const void*)f12320, "moontown.js:36 r"},
{(const void*)w12441, "mooncity.js:127 still5"},
{(const void*)w12482, "moonlockview.js:9 function"},
{(const void*)f12631, "dreamview.js:119 q2"},
{(const void*)w12645, "dreamview.js:143 golfer"},
{(const void*)w12660, "dreamview.js:164 probe"},
{(const void*)w12673, "dream.js:14 polar"},
{(const void*)w12758, "japankit.js:116 grow2"},
{(const void*)w12797, "japantokyo.js:137 office"},
{(const void*)w12803, "japantokyo.js:153 function"},
{(const void*)w12822, "japantokyo.js:224 function"},
{(const void*)w12894, "japanplaces.js:57 campers"},
{(const void*)w12910, "japanplaces.js:74 function"},
{(const void*)w12954, "japanlittles.js:27 stand4"},
{(const void*)w12982, "japanlittles.js:64 routesign"},
{(const void*)w12984, "japanlittles.js:65 function"},
{(const void*)f13087, "japancars.js:40 yen"},
{(const void*)w13302, "sites.js:31 bar"},
{(const void*)w13516, "close.js:41 function"},
{(const void*)w13664, "moon.js:150 ground"},
{(const void*)w13698, "moon.js:158 function"},
{(const void*)w13804, "form3.js:12 cross3"},
{(const void*)w13815, "form3.js:92 without2"},
{(const void*)w13838, "houses.js:8 function"},
{(const void*)w13875, "loose.js:4 clamp13"},
{(const void*)w13905, "cast.js:34 function"},
{(const void*)w13927, "skyline.js:8 nevada"},
{(const void*)w13991, "scene.js:99 function"},
{(const void*)w14300, "solid.js:4 function"},
{(const void*)w14328, "traffic.js:23 seat"},
{(const void*)w14397, "traffic.js:192 nose"},
{(const void*)w14421, "traffic.js:248 lid"},
{(const void*)w14425, "traffic.js:250 nose"},
{(const void*)w14623, "traffic.js:588 function"},
{(const void*)w14753, "eight.js:489 bonnet"},
{(const void*)w14859, "young.js:524 bonnet"},
{(const void*)w14923, "street.js:246 bonnet"},
{(const void*)w14947, "street.js:463 bonnet"},
{(const void*)w15001, "icons.js:307 draw"},
{(const void*)w15063, "cars3.js:106 rear"},
{(const void*)w15129, "cars2.js:247 dash"},
{(const void*)w15150, "groupc.js:5 function"},
{(const void*)w15197, "hoods.js:39 draw"},
{(const void*)w15276, "out.js:21 function"},
{(const void*)w15305, "out.js:59 blown"},
{(const void*)w15369, "rules.js:38 changed"},
{(const void*)w15390, "herd.js:12 draw"},
{(const void*)w15398, "herd.js:29 throws"},
{(const void*)w15530, "fall.js:36 function"},
{(const void*)w15567, "view.js:16 snowy"},
{(const void*)w15608, "view.js:73 function"},
{(const void*)w15693, "room.js:52 function"},
{(const void*)w15721, "street.js:11 door"},
{(const void*)w15964, "scene.js:314 exhale"},
{(const void*)w16002, "scene.js:464 broken"},
{(const void*)w16060, "scene.js:657 function"},
{(const void*)w16072, "crash.js:9 function"},
{(const void*)w16162, "strip.js:17 busy"},
{(const void*)f16258, "garage.js:35 settle3"}, {(const void*)w16258, "garage.js:35 settle3"},
{(const void*)w16300, "ground.js:22 wetShare"},
{(const void*)g16404, "crowd.js:280 sound"}, {(const void*)w16404, "crowd.js:280 sound"},
{(const void*)w16472, "surroundlife.js:61 function"},
{(const void*)w16486, "surroundlife.js:76 function"},
{(const void*)w16545, "surroundlife.js:138 function"},
{(const void*)w16554, "surroundlife.js:148 function"},
{(const void*)w16576, "surroundlife.js:171 function"},
{(const void*)w16622, "surroundlife.js:208 function"},
{(const void*)w16715, "surround.js:106 function"},
{(const void*)w16718, "surround.js:109 function"},
{(const void*)w16909, "station.js:112 C5"},
{(const void*)w16910, "station.js:117 tune"},
{(const void*)w16911, "station.js:125 pick"},
{(const void*)w16973, "station.js:224 airs"},
{(const void*)f17067, "announcer.js:82 ago"}, {(const void*)w17067, "announcer.js:82 ago"},
{(const void*)w17095, "announcer.js:104 function"},
{(const void*)w17099, "announcer.js:107 function"},
{(const void*)w17325, "roaddock.js:22 step"},
{(const void*)w17336, "echo.js:5 fades"},
{(const void*)w17408, "tour.js:88 horn"},
{(const void*)w17440, "tour.js:183 floor"},
{(const void*)w17542, "rumble.js:35 function"},
{(const void*)w17577, "story.js:68 then"},
{(const void*)w17587, "story.js:86 tease"},
{(const void*)w17650, "story.js:209 then"},
{(const void*)w17663, "story.js:233 ask"},
{(const void*)w17726, "story.js:332 ask"},
{(const void*)w17867, "career.js:82 a"},
{(const void*)w18045, "career.js:492 ok"},
{(const void*)w18063, "career.js:497 ok"},
{(const void*)w18133, "career.js:562 function"},
{(const void*)w18226, "career.js:687 foeOf"},
{(const void*)w18230, "career.js:701 noRoof"},
{(const void*)w18306, "career.js:989 function"},
{(const void*)w18326, "career.js:1004 function"},
{(const void*)f18471, "careerrun.js:85 set7"},
{(const void*)w18526, "shoprudy.js:67 function"},
{(const void*)w18539, "shoprudy.js:72 function"},
{(const void*)w18548, "shopmarta.js:1 LIVE"},
{(const void*)w18665, "shopunder.js:14 lies2"},
{(const void*)w18702, "shopollie.js:84 lift4"},
{(const void*)w18712, "shopollie.js:87 css10"},
{(const void*)w18713, "shopollie.js:100 function"},
{(const void*)w18731, "shopollie.js:107 function"},
{(const void*)w18847, "shophome.js:1 things"},
{(const void*)w18871, "shopdrive.js:25 key5"},
{(const void*)w19057, "shopshed.js:41 still"},
{(const void*)w19117, "shopshed.js:101 function"},
{(const void*)w19194, "shopacts.js:169 function"},
{(const void*)w19338, "shoplife.js:57 function"},
{(const void*)w19355, "shopvoice.js:44 part"},
{(const void*)f19385, "shopsound.js:30 read6"},
{(const void*)w19456, "shop.js:57 function"},
{(const void*)w19507, "shop.js:107 bonnet"},
{(const void*)w19569, "shopdeal.js:6 S24"},
{(const void*)w19636, "shopbig.js:48 function"},
{(const void*)w19746, "firstplaces.js:113 function"},
{(const void*)w19797, "firstevening.js:32 function"},
{(const void*)w20044, "weekcard.js:58 function"},
{(const void*)w20206, "weekcard.js:184 over"},
{(const void*)w20212, "weekcard.js:188 photo"},
{(const void*)f20254, "storyart.js:21 ridge7"},
{(const void*)w20279, "storyart.js:42 table9"},
{(const void*)w20398, "storyart.js:121 live"},
{(const void*)w20399, "storyart.js:121 over"},
{(const void*)w20417, "storyart.js:131 function"},
{(const void*)w20610, "storyart.js:216 live"},
{(const void*)w20615, "storyart.js:218 function"},
{(const void*)w20714, "careerview.js:13 perGal"},
{(const void*)w20774, "careerview.js:137 function"},
{(const void*)w20794, "careerview.js:157 function"},
{(const void*)w20883, "careerview.js:251 function"},
{(const void*)f20893, "careerview.js:255 hand7"},
{(const void*)w20955, "main.js:85 function"},
{(const void*)w20991, "main.js:206 function"},
{(const void*)w21027, "main.js:262 handUp"},
{(const void*)w21236, "main.js:425 function"},
{(const void*)w21281, "main.js:479 race"},
{(const void*)w21291, "main.js:479 alive"},
{(const void*)w21313, "main.js:497 still11"},
{(const void*)endOf35, nullptr}};
extern const size_t PLACED35 = sizeof PLACES35 / sizeof(Place);
