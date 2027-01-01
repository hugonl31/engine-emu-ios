#include "game.hpp"
// plainOf 9404
Value f35(Value sh4_8907, Value far8_8908) { Globals& G = *now_; if (missing(far8_8908)) far8_8908 = Value(false); 
Value kept17_8909 = (truthy(far8_8908) ? G.roughs_286 : G.plains_285);
Value p_8910 = ({ const Value t475 = kept17_8909; ({ const Value t476[] = {sh4_8907}; invoke(t475, NM(75), SITE(241), t476, uint32_t(1)); }); });
if (({ Value t477 = p_8910; !equal(t477, ({ 0.0; undefined; })); })) {
return p_8910;
}
(void)({ const Value t478 = kept17_8909; ({ const Value t479[] = {sh4_8907, (p_8910 = sh4_8907)}; invoke(t478, NM(76), SITE(242), t479, uint32_t(2)); }); });
Value all6_8911 = get(sh4_8907, NM(51), SITE(243));
if ((!truthy(all6_8911) || less(lengthOf(all6_8911, SITE(244)), Value(4.0), 0))) {
return p_8910;
}
const Value t481 = listOf(({ const Value t480[] = {all6_8911}; call(G.box_278, undefined, t480, uint32_t(1)); })); Value x02_8912 = element(t481, 0.0); Value x12_8913 = element(t481, 1.0); Value y02_8914 = element(t481, 2.0); Value y12_8915 = element(t481, 3.0); double G23_8916 = ({ double t483 = ({ double t482 = (num(y12_8915) - num(y02_8914)); Jmax(t482, ((num(x12_8913) - num(x02_8912)) * 0.7)); }); (t483 / (truthy(far8_8908) ? 40.0 : G.FINE__287)); });
if (!(G23_8916 > 0.0)) {
return p_8910;
}
double W9_8917 = (std::ceil(((num(x12_8913) - num(x02_8912)) / G23_8916)) + 2.0); double H7_8918 = (std::ceil(((num(y12_8915) - num(y02_8914)) / G23_8916)) + 2.0); Value M7_8919 = ({ const Value t484[] = {Value((W9_8917 * H7_8918))}; construct(global(NM(77), SITE(245)), t484, uint32_t(1)); });
for (Walk t485(all6_8911); t485.next();) { Value l_8923 = t485.now();
{ double j_8924 = 1.0;
for (; (j_8924 < (H7_8918 - 1.0)); (j_8924 = (j_8924 + 1.0))) {
{
Value y_8925 = add(y02_8914, Value(((j_8924 - 0.5) * G23_8916))); Value c2_8926 = Value(array());
{ double i_8927 = 0.0; double k_8928 = (num(lengthOf(l_8923, SITE(246))) - 1.0);
for (; ({ double t489 = i_8927; less(Value(t489), lengthOf(l_8923, SITE(247)), 0); }); (void)(k_8928 = ({ const double t487 = i_8927; i_8927 = (t487 + 1.0); t487; }))) {
{
Value a2_8929 = element(l_8923, k_8928); Value b_8930 = element(l_8923, i_8927);
if (({ bool t490 = less(element(a2_8929, 1.0), y_8925, 1); !(t490 == less(element(b_8930, 1.0), y_8925, 1)); })) {
(void)({ const Value t491 = c2_8926; ({ const Value t492[] = {({ Value t497 = element(a2_8929, 0.0); add(t497, Value(({ double t496 = ({ double t494 = ({ Value t493 = element(b_8930, 0.0); (num(t493) - num(element(a2_8929, 0.0))); }); (t494 * (num(y_8925) - num(element(a2_8929, 1.0)))); }); (t496 / ({ Value t495 = element(b_8930, 1.0); (num(t495) - num(element(a2_8929, 1.0))); })); }))); })}; invoke(t491, NM(2), SITE(248), t492, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t498 = c2_8926; ({ const Value t499[] = {Value(function(w36, "", 2, {}, 2))}; invoke(t498, NM(78), SITE(249), t499, uint32_t(1)); }); });
{ double e_8933 = 0.0;
for (; ({ double t501 = (e_8933 + 1.0); less(Value(t501), lengthOf(c2_8926, SITE(250)), 0); }); (void)(e_8933 = (e_8933 + 2.0))) {
{
double a2_8934 = (((num(element(c2_8926, e_8933)) - num(x02_8912)) / G23_8916) + 0.5); double b_8935 = (((num(element(c2_8926, (e_8933 + 1.0))) - num(x02_8912)) / G23_8916) + 0.5);
double m3_8936 = std::ceil(a2_8934); double n4_8937 = (std::ceil(b_8935) - 1.0);
if (({ double t502 = n4_8937; (t502 < m3_8936); })) {
(void)(m3_8936 = (n4_8937 = Jround(((a2_8934 + b_8935) / 2.0))));
}
{ double i_8938 = Jmax(1.0, m3_8936);
for (; ({ double t504 = i_8938; (t504 <= Jmin((W9_8917 - 2.0), n4_8937)); }); (i_8938 = (i_8938 + 1.0))) {
(void)({ const double t506 = 1.0; put(M7_8919, Value(({ double t505 = (j_8924 * W9_8917); (t505 + i_8938); })), Value(t506)); t506; });
} }
}
} }
}
} }
}
Value out10_8920 = Value(array());
if (!f39(M7_8919, W9_8917, H7_8918, 1.0, (W9_8917 - 1.0), out10_8920, 0.0)) {
return p_8910;
}
Value n3_8921 = Value(0.0); Value was_8922 = Value(0.0);
for (Walk t507(out10_8920); t507.next();) { Value l_8939 = t507.now();
(void)(n3_8921 = ({ Value t508 = n3_8921; add(t508, add(lengthOf(l_8939, SITE(251)), Value(8.0))); }));
}
for (Walk t509(all6_8911); t509.next();) { Value l_8940 = t509.now();
(void)(was_8922 = ({ Value t510 = was_8922; add(t510, add(lengthOf(l_8940, SITE(252)), Value(8.0))); }));
}
if (({ Value t511 = n3_8921; less(t511, Value((num(was_8922) * 0.8)), 1); })) {
return p_8910;
}
(void)(p_8910 = made(SHAPE(3), {({ const Value t512 = out10_8920; ({ const Value t513[] = {Value(function(w37, "", 1, {x02_8912, Value(G23_8916), y02_8914}, 2))}; invoke(t512, NM(16), SITE(253), t513, uint32_t(1)); }); })}));
for (Walk t514(get(p_8910, NM(51), SITE(254))); t514.next();) { Value l_8944 = t514.now();
{
double a2_8945 = 0.0;
{ double i_8946 = 0.0; double j_8947 = (num(lengthOf(l_8944, SITE(255))) - 1.0);
for (; ({ double t517 = i_8946; less(Value(t517), lengthOf(l_8944, SITE(256)), 0); }); (void)(j_8947 = ({ const double t515 = i_8946; i_8946 = (t515 + 1.0); t515; }))) {
(void)(a2_8945 = ({ double t521 = a2_8945; (t521 + ({ double t520 = ({ Value t518 = element(element(l_8944, j_8947), 0.0); (num(t518) * num(element(element(l_8944, i_8946), 1.0))); }); (t520 - ({ Value t519 = element(element(l_8944, i_8946), 0.0); (num(t519) * num(element(element(l_8944, j_8947), 1.0))); })); })); }));
} }
if ((a2_8945 > 0.0)) {
(void)({ const Value t522 = l_8944; invoke(t522, NM(59), SITE(257), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t523 = kept17_8909; ({ const Value t524[] = {sh4_8907, p_8910}; invoke(t523, NM(76), SITE(258), t524, uint32_t(2)); }); });
return p_8910;
}
// lightAt 9656
Value f58(Value i_9081, Value t_9082, Value land2_9083) { 
Value C7_9084 = get(i_9081, NM(95), SITE(340)); double u_9085 = Jmod(num(add(Value(Jmod((num(t_9082) - num(get(i_9081, NM(96), SITE(341)))), num(C7_9084))), C7_9084)), num(C7_9084)); double g_9086 = (num(C7_9084) * num(get(i_9081, NM(97), SITE(342)))); double both2_9087 = (truthy(({ const Value t699 = ({ Value t690; t690 = ({ const Value t692 = ({ const Value t691 = land2_9083; if (t691.none()) goto L689; get(t691, NM(98), SITE(343)); }); if (t692.none()) goto L689; get(t692, NM(99), SITE(344)); }); L689: t690; }); !t699.none() ? t699 : Value((equal(({ Value t694; t694 = ({ const Value t695 = land2_9083; if (t695.none()) goto L693; get(t695, NM(80), SITE(345)); }); L693: t694; }), TX(49)) || equal(({ Value t697; t697 = ({ const Value t698 = land2_9083; if (t698.none()) goto L696; get(t698, NM(80), SITE(346)); }); L696: t697; }), TX(56)))); })) ? 1.0 : 0.0);
return ((u_9085 < g_9086) ? listed({TX(57), Value((g_9086 - u_9085))}) : ((u_9085 < (g_9086 + 3.0)) ? listed({TX(58), Value(((g_9086 + 3.0) - u_9085))}) : ((u_9085 < (num(C7_9084) - both2_9087)) ? listed({TX(59), Value(((num(C7_9084) - both2_9087) - u_9085))}) : listed({TX(60), Value((num(C7_9084) - u_9085))}))));
}
// function 19757
Value w193(const Call& c) { (void)c;   const Value q2_10035 = c.fn->held_()[0]; const double e_10036 = num(c.fn->held_()[1]);  Value __10043 = c[0]; Value i_10044 = c[1]; 
return Value(f192(i_10044, q2_10035, e_10036));
}
// put7 20303
Value f236(double dy_10333, double w_10334, Value col_10335, double a2_10336, Value A3_10322, Value c2_10320, Value tone3_10323, Value l_10326, Value n3_10328) { if (missing(a2_10336)) a2_10336 = 1.0; 
(void)({ const double t3253 = (num(A3_10322) * a2_10336); set(c2_10320, NM(30), Value(t3253), SITE(1605)); t3253; });
(void)({ const Value t3255 = ({ const Value t3254[] = {col_10335}; call(tone3_10323, undefined, t3254, uint32_t(1)); }); set(c2_10320, NM(289), t3255, SITE(1606)); t3255; });
(void)({ const double t3256 = w_10334; set(c2_10320, NM(290), Value(t3256), SITE(1607)); t3256; });
(void)f235(dy_10333, c2_10320, l_10326, n3_10328);
(void)({ const Value t3257 = c2_10320; invoke(t3257, NM(291), SITE(1608), nullptr, uint32_t(0)); });
return undefined;
}
// function 23617
Value w260(const Call& c) { (void)c;     Value t_10557 = c[0]; 
return ({ const Value t3682 = t_10557; invoke(t3682, NM(328), SITE(1891), nullptr, uint32_t(0)); });
}
// coat_ 24209
Value f319(Value q2_10901, double w_10902, double al_10903, Value c2_10904, Value P15_10774, Value fill_10777, Value base11_10785, Value ctx_10757, Value o_10762, Value lv_10770, Value d_10764, Value edge8_10790, Value grey2_10796, Value ink2_10776, double u_10783, Value sun_10779, Value lum2_10778, Value topL_10788, Value footL_10789, Value rgb12_10795) { Globals& G = *now_; 
if (!truthy(P15_10774)) {
return f304(q2_10901, fill_10777, Value(w_10902), Value(al_10903), base11_10785, ctx_10757, P15_10774, grey2_10796, edge8_10790, ink2_10776, u_10783);
}
if (!truthy(q2_10901)) {
return undefined;
}
(void)({ const Value t4550 = base11_10785; set(ctx_10757, NM(30), t4550, SITE(2583)); t4550; });
(void)({ const Value t4552 = ({ const Value t4551 = c2_10904; truthy(t4551) ? t4551 : fill_10777; }); set(ctx_10757, NM(27), t4552, SITE(2584)); t4552; });
(void)({ const Value t4553 = ctx_10757; ({ const Value t4554[] = {q2_10901}; invoke(t4553, NM(204), SITE(2585), t4554, uint32_t(1)); }); });
{
Value m3_10905 = ({ const Value t4557 = ({ const Value t4555 = get(o_10762, NM(233), SITE(2586)); !truthy(t4555) ? t4555 : lv_10770; }); !truthy(t4557) ? t4557 : ({ double t4556 = Jmin(3.0, (1500.0 / num(get(d_10764, NM(85), SITE(2587))))); f183(q2_10901, d_10764, t4556, Value(((less(get(d_10764, NM(85), SITE(2588)), Value(800.0), 1) && !truthy(get(d_10764, NM(244), SITE(2589)))) ? 3.0 : 1.0)), 0.8); }); });
if (truthy(m3_10905)) {
(void)f315(m3_10905, 1.0, ctx_10757, base11_10785, o_10762, P15_10774, sun_10779, lum2_10778);
} else {
(void)f314(q2_10901, MISSING, ctx_10757, topL_10788, footL_10789, P15_10774, o_10762, rgb12_10795, lum2_10778, base11_10785);
}
}
(void)f303(Value(w_10902), Value(al_10903), u_10783, ctx_10757, base11_10785);
(void)({ const Value t4560 = (truthy(({ const Value t4559 = c2_10904; !truthy(t4559) ? t4559 : get(d_10764, NM(189), SITE(2590)); })) ? ({ const Value t4558[] = {c2_10904, TX(359), Value(0.62)}; call(G.mix4_712, undefined, t4558, uint32_t(3)); }) : edge8_10790); set(ctx_10757, NM(289), t4560, SITE(2591)); t4560; });
(void)({ const Value t4561 = ctx_10757; ({ const Value t4562[] = {q2_10901}; invoke(t4561, NM(291), SITE(2592), t4562, uint32_t(1)); }); });
return undefined;
}
// truss 38227
Value w440(const Call& c) { (void)c;   Box* P15_11526 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_11636 = c[0]; Value q2_11637 = c[1]; Value n3_11638 = c[2]; Value colour2_11639 = c[3]; Value t6277 = c[4]; if (t6277.undef()) t6277 = Value(0.8); Value w_11640 = t6277; 
Value l_11641 = listed({p_11636, q2_11637});
{ double e_11647 = 0.0;
for (; less(Value(e_11647), n3_11638, 0); (e_11647 = (e_11647 + 1.0))) {
(void)({ const Value t6279 = l_11641; ({ const Value t6280[] = {listed({f441(p_11636, (e_11647 / num(n3_11638))), f441(q2_11637, ((e_11647 + 1.0) / num(n3_11638)))}), listed({f441(q2_11637, (e_11647 / num(n3_11638))), f441(p_11636, ((e_11647 + 1.0) / num(n3_11638)))})}; invoke(t6279, NM(2), SITE(3776), t6280, uint32_t(2)); }); });
} }
(void)({ const Value t6281 = P15_11526->v; ({ const Value t6282[] = {l_11641, colour2_11639, w_11640}; invoke(t6281, NM(210), SITE(3777), t6282, uint32_t(3)); }); });
return undefined;
}
// wordOf 41196
Value f526(Value w_12432, Value i_12433, Value accent_12434) { Globals& G = *now_; 
Value land2_12435 = get(get(w_12432, NM(104), SITE(4812)), NM(80), SITE(4813)); Value k_12436 = ({ const Value t7885[] = {land2_12435, i_12433}; call(G.kindOf2_1242, undefined, t7885, uint32_t(2)); }); Value own9_12437 = element(G.SLABWORD_1259, k_12436); Value t_12438 = ({ const Value t7893 = ({ Value t7887; t7887 = ({ const Value t7888 = own9_12437; if (t7888.none()) goto L7886; get(t7888, NM(174), SITE(4814)); }); L7886: t7887; }); truthy(t7893) ? t7893 : (equal(land2_12435, TX(56)) ? get(i_12433, NM(91), SITE(4815)) : (equal(land2_12435, TX(531)) ? ({ const Value t7889[] = {i_12433}; call(G.larkOf_1254, undefined, t7889, uint32_t(1)); }) : (equal(k_12436, TX(530)) ? TX(518) : (equal(k_12436, TX(529)) ? G.NDEGE_1261 : (equal(land2_12435, TX(48)) ? ({ Value t7891 = G.GAS_1258; element(t7891, Jmod(num(({ const Value t7890 = get(i_12433, NM(516), SITE(4816)); truthy(t7890) ? t7890 : Value(0.0); })), 4.0)); }) : (equal(land2_12435, TX(49)) ? (equal(k_12436, TX(176)) ? TX(519) : (equal(k_12436, TX(25)) ? TX(520) : (equal(get(i_12433, NM(256), SITE(4817)), TX(525)) ? TX(521) : (equal(k_12436, TX(524)) ? TX(522) : TX(523))))) : ((equal(land2_12435, TX(527)) || equal(k_12436, TX(528))) ? ({ const Value t7892[] = {w_12432, get(i_12433, NM(103), SITE(4818)), TX(54)}; call(G.wordAt_1196, undefined, t7892, uint32_t(3)); }) : ((equal(land2_12435, TX(47)) && !equal(k_12436, TX(526))) ? TX(518) : TX(2))))))))); });
if (truthy(({ const bool t7894 = !truthy(t_12438); t7894 ? Value(t7894) : get(get(w_12432, NM(104), SITE(4819)), NM(601), SITE(4820)); }))) {
return null;
}
double h4_12439 = (truthy(own9_12437) ? 0.84 : (equal(land2_12435, TX(56)) ? 1.1 : (equal(k_12436, TX(528)) ? 0.94 : 0.8)));
Value look7_12440 = (truthy(own9_12437) ? ({ Obj* t7895 = object(2); copyInto(t7895, own9_12437); t7895->put(NM(174), ({ 0.0; undefined; })); Value{t7895}; }) : (equal(k_12436, TX(529)) ? made(SHAPE(68), {null, listed({Value(128.0), Value(62.0), Value(44.0)}), listed({Value(255.0), Value(206.0), Value(140.0)})}) : (equal(k_12436, TX(534)) ? made(SHAPE(69), {null, listed({Value((num(element(accent_12434, 0.0)) * 0.55)), Value((num(element(accent_12434, 1.0)) * 0.55)), Value((num(element(accent_12434, 2.0)) * 0.55))}), listed({Value(244.0), Value(240.0), Value(226.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}) : ((equal(k_12436, TX(524)) || equal(k_12436, TX(533))) ? made(SHAPE(70), {G.CREAM3_1222, accent_12434, listed({Value(255.0), Value(234.0), Value(190.0)})}) : (equal(land2_12435, TX(56)) ? made(SHAPE(71), {null, listed({Value(238.0), Value(228.0), Value(204.0)})}) : (equal(k_12436, TX(528)) ? made(SHAPE(71), {null, listed({Value(150.0), Value(52.0), Value(36.0)})}) : (equal(k_12436, TX(530)) ? made(SHAPE(68), {listed({Value(84.0), Value(150.0), Value(148.0)}), listed({Value(246.0), Value(240.0), Value(222.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}) : (equal(land2_12435, TX(48)) ? made(SHAPE(68), {listed({Value(70.0), Value(44.0), Value(38.0)}), listed({Value(250.0), Value(214.0), Value(150.0)}), listed({Value(255.0), Value(206.0), Value(120.0)})}) : (equal(k_12436, TX(25)) ? made(SHAPE(68), {accent_12434, listed({Value(240.0), Value(230.0), Value(204.0)}), listed({Value(255.0), Value(234.0), Value(190.0)})}) : (equal(land2_12435, TX(47)) ? made(SHAPE(71), {listed({Value(236.0), Value(236.0), Value(228.0)}), listed({Value(186.0), Value(70.0), Value(62.0)})}) : made(SHAPE(68), {(equal(k_12436, TX(532)) ? G.LARK_1215 : accent_12434), listed({Value(240.0), Value(242.0), Value(238.0)}), listed({Value(255.0), Value(250.0), Value(236.0)})})))))))))));
return ({ Obj* t7896 = object(5); t7896->put(NM(174), t_12438); t7896->put(NM(140), Value(h4_12439)); t7896->put(NM(4), Value(Jmax((h4_12439 * 1.8), Jmin(9.0, (((({ Value t7898 = ({ const Value t7897[] = {t_12438}; call(G.wideOf_1204, undefined, t7897, uint32_t(1)); }); (num(t7898) * (equal(land2_12435, TX(531)) ? 1.95 : 1.0)); }) * h4_12439) * 0.82) + (h4_12439 * 0.9)))))); copyInto(t7896, look7_12440); t7896->put(NM(174), t_12438); Value{t7896}; });
}
// function 45473
Value w587(const Call& c) { (void)c;     Value v_12941 = c[0]; 
return Value(Jmin(240.0, num(add(v_12941, Value(26.0)))));
}
// function 45493
Value w590(const Call& c) { (void)c;   const Value w_12917 = c.fn->held_()[0];  const Value t9272 = listOf(c[0]); Value a2_12952 = element(t9272, 0.0); Value b_12953 = element(t9272, 1.0); 
return listed({Value((num(w_12917) - num(a2_12952))), b_12953});
}
// function 45553
Value w591(const Call& c) { (void)c;   const double a2_12969 = num(c.fn->held_()[0]); const double g0_12919 = num(c.fn->held_()[1]); Box* f3_12968 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double f0_12920 = num(c.fn->held_()[3]);  Value e_12970 = c[0]; 
return listed({listed({Value(((a2_12969 + 0.1) + (num(e_12970) * 0.457))), Value(((g0_12919 + ((num(f3_12968->v) - 1.0) * f0_12920)) + 0.2))}), listed({Value(((a2_12969 + 0.1) + (num(e_12970) * 0.457))), Value(((g0_12919 + ((num(f3_12968->v) - 1.0) * f0_12920)) + 1.15))})});
}
// hold4 47706
Value f635(double q2_13298, double m3_13221, double lim9_13209, Value X_13219, Value H7_13225) { Globals& G = *now_; 
{ double i_13299 = 2.0;
for (; (i_13299 < (m3_13221 - 1.0)); (i_13299 = (i_13299 + 1.0))) {
{
double d_13300 = ((lim9_13209 * q2_13298) * ({ Value t10020 = element(X_13219, i_13299); (num(t10020) - num(element(X_13219, (i_13299 - 1.0)))); }));
(void)({ double t10023 = i_13299; ({ const Value t10022 = ({ const Value t10021[] = {element(H7_13225, i_13299), Value((num(element(H7_13225, (i_13299 - 1.0))) - d_13300)), add(element(H7_13225, (i_13299 - 1.0)), Value(d_13300))}; call(G.clamp4_264, undefined, t10021, uint32_t(3)); }); put(H7_13225, Value(t10023), t10022); t10022; }); });
}
} }
{ double i_13301 = (m3_13221 - 2.0);
for (; (i_13301 > 1.0); (i_13301 = (i_13301 - 1.0))) {
{
double d_13302 = ((lim9_13209 * q2_13298) * ({ Value t10025 = element(X_13219, (i_13301 + 1.0)); (num(t10025) - num(element(X_13219, i_13301))); }));
(void)({ double t10028 = i_13301; ({ const Value t10027 = ({ const Value t10026[] = {element(H7_13225, i_13301), Value((num(element(H7_13225, (i_13301 + 1.0))) - d_13302)), add(element(H7_13225, (i_13301 + 1.0)), Value(d_13302))}; call(G.clamp4_264, undefined, t10026, uint32_t(3)); }); put(H7_13225, Value(t10028), t10027); t10027; }); });
}
} }
return undefined;
}
// function 47835
Value w644(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_13201 = c.fn->held_()[0]; Box* REG_13135 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_13387 = c[0]; Value q2_13388 = c[1]; 
return add(a2_13387, Value((({ Value t10094 = get(q2_13388, NM(532), SITE(6152)); less(t10094, get(c2_13201, NM(532), SITE(6153)), 0); }) ? (truthy(f693(q2_13388, TX(594), REG_13135)) ? 2.0 : (truthy(f693(q2_13388, TX(54), REG_13135)) ? Jmax(1.0, Jround((({ double t10093 = ({ Value t10092 = get(q2_13388, NM(207), SITE(6151)); (num(t10092) / G.KM_1410); }); (t10093 / num(f693(q2_13388, TX(54), REG_13135))); }) + 0.15))) : 0.0)) : 0.0)));
}
// kind3 47597
Value f697(Value j_13565, Box* JOURNEYS_13136, Box* seed2_13132) { 
Value n3_13566 = lengthOf(JOURNEYS_13136->v, SITE(6322)); double b_13567 = std::floor((num(j_13565) / num(n3_13566))); Value l_13568 = f695(b_13567, JOURNEYS_13136, seed2_13132); Value last4_13569 = ({ Value t10289 = f695((b_13567 - 1.0), JOURNEYS_13136, seed2_13132); element(t10289, (num(n3_13566) - 1.0)); });
if ((less(n3_13566, Value(2.0), 1) && equal(element(l_13568, 0.0), last4_13569))) {
(void)({ const Value t10290 = listed({element(l_13568, 1.0), element(l_13568, 0.0)}); const Value t10291 = listOf(t10290); ({ const Value t10292 = element(t10291, 0.0); put(l_13568, Value(0.0), t10292); t10292; }); ({ const Value t10293 = element(t10291, 1.0); put(l_13568, Value(1.0), t10293); t10293; }); t10290; });
}
return element(l_13568, (num(j_13565) - (b_13567 * num(n3_13566))));
}
// function 47641
Value w726(const Call& c) { (void)c;   const Value key7_13630 = c.fn->held_()[0];  Value q2_13632 = c[0]; 
return Value(equal(f723(element(q2_13632, 0.0)), key7_13630));
}
// headingAt 47654
double f734(Value c2_13648, Box* seed2_13132) { Globals& G = *now_; 
return ({ double t10421 = (270.0 * G.RAD4_1409); (t10421 + ({ double t10420 = ((num(({ const Value t10419[] = {seed2_13132->v, Value(41.0), get(c2_13648, NM(580), SITE(6409)), get(c2_13648, NM(532), SITE(6410))}; call(G.hash_268, undefined, t10419, uint32_t(4)); })) - 0.5) * 100.0); (t10420 * G.RAD4_1409); })); });
}
// survey 49205
Value f818(Value sc_14103, Value q2_14104) { Globals& G = *now_; 
Value out10_14105 = ({ const Value t10979[] = {Value(({ double t10980 = (G.ROWS2_1525 * 2.0); (t10980 * G.COLS_1526); }))}; construct(global(NM(122), SITE(6826)), t10979, uint32_t(1)); });
{ double i_14106 = 0.0;
for (; ({ double t10982 = i_14106; (t10982 < G.ROWS2_1525); }); (i_14106 = (i_14106 + 1.0))) {
{
Value X_14107 = ({ Value t10983 = get(q2_14104, NM(103), SITE(6827)); add(t10983, Value(Jmin(99.9, (i_14106 * 10.0)))); }); Value p_14108 = ({ const Value t10984 = sc_14103; ({ const Value t10985[] = {X_14107, q2_14104}; invoke(t10984, NM(178), SITE(6828), t10985, uint32_t(2)); }); });
for (Walk t10986(listed({Value((-1.0)), Value(1.0)})); t10986.next();) { Value side8_14109 = t10986.now();
{ double j_14110 = 0.0;
for (; ({ double t10988 = j_14110; (t10988 < G.COLS_1526); }); (j_14110 = (j_14110 + 1.0))) {
{
Value o_14111 = ({ Value t10990 = (less(side8_14109, Value(0.0), 0) ? get(p_14108, NM(768), SITE(6829)) : get(p_14108, NM(774), SITE(6830))); add(t10990, Value(Jmax(0.05, ({ double t10989 = j_14110; (t10989 * G.STEP2_1527); })))); }); Value h4_14112 = ({ const Value t10991 = sc_14103; ({ const Value t10992[] = {p_14108, side8_14109, o_14111, X_14107}; invoke(t10991, NM(775), SITE(6831), t10992, uint32_t(4)); }); }); bool wet7_14113 = ((less(side8_14109, Value(0.0), 0) && (j_14110 > 1.0)) && !equal(({ const Value t10993 = sc_14103; ({ const Value t10994[] = {X_14107, ({ const Value t10995 = sc_14103; ({ const Value t10996[] = {p_14108, Value((num(side8_14109) * num(o_14111)))}; invoke(t10995, NM(776), SITE(6832), t10996, uint32_t(2)); }); }), h4_14112}; invoke(t10993, NM(777), SITE(6833), t10994, uint32_t(3)); }); }), null));
(void)({ double t11001 = ({ double t10999 = ({ double t10998 = ({ double t10997 = (i_14106 * 2.0); (t10997 * G.COLS_1526); }); (t10998 + (less(side8_14109, Value(0.0), 0) ? 0.0 : G.COLS_1526)); }); (t10999 + j_14110); }); ({ const double t11000 = (wet7_14113 ? 99.0 : (Jround(((num(h4_14112) - num(get(p_14108, NM(552), SITE(6834)))) * 100.0)) / 100.0)); put(out10_14105, Value(t11001), Value(t11000)); t11000; }); });
}
} }
}
}
} }
return out10_14105;
}
// paintwork 51113
Value f899(Value c2_14796, Value o_14797, Value q2_14798, Value al_14799, double w_14800) { 
Value T6_14801 = ({ const Value t12278 = get(o_14797, NM(372), SITE(7896)); truthy(t12278) ? t12278 : Value(function(w900, "", 1, {}, 2)); }); Value a2_14802 = get(q2_14798, NM(158), SITE(7897)); Value b_14803 = get(q2_14798, NM(166), SITE(7898));
Value word5_14805 = TX(713); Value ink2_14806 = TX(714); double y_14807 = 0.66; double x_14808 = (-0.4); double size2_14809 = 0.24;
(void)({ const Value t12279 = c2_14796; invoke(t12279, NM(35), SITE(7899), nullptr, uint32_t(0)); });
(void)({ const Value t12280 = c2_14796; ({ const Value t12281[] = {get(q2_14798, NM(129), SITE(7900))}; invoke(t12280, NM(121), SITE(7901), t12281, uint32_t(1)); }); });
if (equal(get(o_14797, NM(829), SITE(7902)), TX(715))) {
{
(void)f901(a2_14802, b_14803, 0.56, 0.94, TX(716), MISSING, al_14799, c2_14796, T6_14801);
(void)f901(a2_14802, b_14803, 0.47, 0.56, TX(717), MISSING, al_14799, c2_14796, T6_14801);
(void)f901(a2_14802, add(a2_14802, Value(0.5)), 0.56, 0.94, TX(717), MISSING, al_14799, c2_14796, T6_14801);
(void)f901(Value(1.15), b_14803, 0.9, 1.1, TX(716), MISSING, al_14799, c2_14796, T6_14801);
(void)(word5_14805 = TX(718));
}
} else {
if (equal(get(o_14797, NM(829), SITE(7903)), TX(719))) {
{
(void)f901(a2_14802, b_14803, 0.62, 0.8, TX(720), MISSING, al_14799, c2_14796, T6_14801);
(void)f901(a2_14802, b_14803, 0.53, 0.61, TX(721), MISSING, al_14799, c2_14796, T6_14801);
(void)(word5_14805 = TX(718));
(void)(ink2_14806 = TX(722));
(void)(size2_14809 = 0.19);
(void)(y_14807 = 0.83);
}
} else {
if (equal(get(o_14797, NM(829), SITE(7904)), TX(723))) {
{
(void)f901(Value((-1.03)), Value(0.68), 0.2, 1.6, TX(724), MISSING, al_14799, c2_14796, T6_14801);
(void)(ink2_14806 = TX(725));
(void)(y_14807 = 0.64);
(void)(x_14808 = (-0.2));
}
} else {
if (equal(get(o_14797, NM(829), SITE(7905)), TX(726))) {
{
(void)f901(a2_14802, b_14803, 0.0, 0.74, TX(727), MISSING, al_14799, c2_14796, T6_14801);
(void)(ink2_14806 = TX(724));
(void)(y_14807 = 0.52);
(void)(x_14808 = (-0.3));
}
} else {
if (equal(get(o_14797, NM(829), SITE(7906)), TX(728))) {
{
(void)f901(a2_14802, b_14803, 0.66, 0.92, TX(720), MISSING, al_14799, c2_14796, T6_14801);
(void)f901(a2_14802, b_14803, 0.58, 0.66, TX(729), MISSING, al_14799, c2_14796, T6_14801);
(void)(y_14807 = 0.72);
}
} else {
if (equal(get(o_14797, NM(829), SITE(7907)), TX(730))) {
{
(void)f901(a2_14802, b_14803, 0.55, 0.79, TX(731), MISSING, al_14799, c2_14796, T6_14801);
(void)(word5_14805 = TX(732));
(void)(size2_14809 = 0.165);
(void)(y_14807 = 0.595);
(void)(x_14808 = 0.0);
}
} else {
if (equal(get(o_14797, NM(829), SITE(7908)), TX(733))) {
{
(void)f901(a2_14802, b_14803, 0.95, 2.0, TX(734), MISSING, al_14799, c2_14796, T6_14801);
(void)(y_14807 = 0.62);
(void)(x_14808 = (-0.2));
}
} else {
if (equal(get(o_14797, NM(829), SITE(7909)), TX(735))) {
{
(void)f901(a2_14802, b_14803, 0.52, 0.56, TX(736), MISSING, al_14799, c2_14796, T6_14801);
(void)(y_14807 = 0.66);
(void)(x_14808 = (-0.2));
}
} else {
if (equal(get(o_14797, NM(829), SITE(7910)), TX(737))) {
{
(void)f901(a2_14802, b_14803, 0.4, 0.6, TX(738), MISSING, al_14799, c2_14796, T6_14801);
(void)(word5_14805 = TX(739));
(void)(y_14807 = 0.7);
}
} else {
if (equal(get(o_14797, NM(829), SITE(7911)), TX(740))) {
{
(void)f901(a2_14802, b_14803, 0.56, 0.9, TX(741), MISSING, al_14799, c2_14796, T6_14801);
(void)(word5_14805 = TX(718));
(void)(ink2_14806 = TX(725));
(void)(y_14807 = 0.64);
}
} else {
if (equal(get(o_14797, NM(829), SITE(7912)), TX(742))) {
{
(void)f901(a2_14802, b_14803, 0.0, 0.7, TX(743), MISSING, al_14799, c2_14796, T6_14801);
(void)(y_14807 = 0.5);
}
} else {
if (equal(get(o_14797, NM(829), SITE(7913)), TX(744))) {
{
(void)f901(a2_14802, b_14803, 0.6, 0.74, TX(720), MISSING, al_14799, c2_14796, T6_14801);
(void)f901(a2_14802, b_14803, 0.52, 0.6, TX(721), MISSING, al_14799, c2_14796, T6_14801);
(void)(ink2_14806 = TX(722));
(void)(y_14807 = 0.78);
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
(void)({ const Value t12282 = c2_14796; invoke(t12282, NM(40), SITE(7914), nullptr, uint32_t(0)); });
(void)({ const Value t12283 = al_14799; set(c2_14796, NM(30), t12283, SITE(7915)); t12283; });
(void)({ const double t12284 = w_14800; set(c2_14796, NM(290), Value(t12284), SITE(7916)); t12284; });
(void)({ const Value t12285 = c2_14796; ({ const Value t12286[] = {get(q2_14798, NM(129), SITE(7917))}; invoke(t12285, NM(291), SITE(7918), t12286, uint32_t(1)); }); });
if (truthy(get(q2_14798, NM(146), SITE(7919)))) {
{
const Value t12287 = listOf(get(q2_14798, NM(146), SITE(7920))); Value x02_14817 = element(t12287, 0.0); Value x12_14818 = element(t12287, 1.0); Value h4_14819 = element(t12287, 2.0);
(void)({ const Value t12288 = c2_14796; invoke(t12288, NM(119), SITE(7921), nullptr, uint32_t(0)); });
(void)({ const Value t12289 = c2_14796; ({ const Value t12290[] = {x02_14817, Value((num(h4_14819) - 0.03)), Value((num(x12_14818) - num(x02_14817))), Value(0.12)}; invoke(t12289, NM(120), SITE(7922), t12290, uint32_t(4)); }); });
(void)({ const Value t12291 = TX(745); set(c2_14796, NM(27), t12291, SITE(7923)); t12291; });
(void)({ const Value t12292 = c2_14796; invoke(t12292, NM(204), SITE(7924), nullptr, uint32_t(0)); });
(void)({ const double t12293 = (w_14800 * 0.7); set(c2_14796, NM(290), Value(t12293), SITE(7925)); t12293; });
(void)({ const Value t12294 = c2_14796; invoke(t12294, NM(291), SITE(7926), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t12295 = c2_14796; invoke(t12295, NM(35), SITE(7927), nullptr, uint32_t(0)); });
(void)({ const Value t12296 = c2_14796; ({ const Value t12297[] = {Value(x_14808), Value(y_14807)}; invoke(t12296, NM(187), SITE(7928), t12297, uint32_t(2)); }); });
(void)({ const Value t12298 = c2_14796; ({ const Value t12299[] = {get(o_14797, NM(370), SITE(7929)), Value((-1.0))}; invoke(t12298, NM(188), SITE(7930), t12299, uint32_t(2)); }); });
(void)({ const Value t12300 = glue({TX(746), Value(size2_14809), TX(747)}); set(c2_14796, NM(26), t12300, SITE(7931)); t12300; });
(void)({ const Value t12301 = TX(11); set(c2_14796, NM(31), t12301, SITE(7932)); t12301; });
(void)({ const Value t12303 = ({ const Value t12302[] = {ink2_14806}; call(T6_14801, undefined, t12302, uint32_t(1)); }); set(c2_14796, NM(27), t12303, SITE(7933)); t12303; });
(void)({ const double t12304 = (num(al_14799) * 0.95); set(c2_14796, NM(30), Value(t12304), SITE(7934)); t12304; });
(void)({ const Value t12305 = c2_14796; ({ const Value t12306[] = {word5_14805, Value(0.0), Value(0.0)}; invoke(t12305, NM(33), SITE(7935), t12306, uint32_t(3)); }); });
if (less(get(o_14797, NM(549), SITE(7936)), Value(0.3), 1)) {
{
(void)({ const double t12308 = ({ double t12307 = (num(al_14799) * 0.55); (t12307 * num(get(o_14797, NM(549), SITE(7937)))); }); set(c2_14796, NM(30), Value(t12308), SITE(7938)); t12308; });
(void)({ const Value t12309 = TX(748); set(c2_14796, NM(27), t12309, SITE(7939)); t12309; });
(void)({ const Value t12310 = c2_14796; ({ const Value t12311[] = {word5_14805, Value(0.0), Value(0.0)}; invoke(t12310, NM(33), SITE(7940), t12311, uint32_t(3)); }); });
}
}
(void)({ const Value t12312 = c2_14796; invoke(t12312, NM(40), SITE(7941), nullptr, uint32_t(0)); });
return undefined;
}
// function 57648
Value w978(const Call& c) { (void)c;   const Value kit5_15354 = c.fn->held_()[0]; const Value o_15324 = c.fn->held_()[1]; const Value Rh_15369 = c.fn->held_()[2]; const Value L5_15360 = c.fn->held_()[3];   
return f982(kit5_15354, get(o_15324, NM(84), SITE(8955)), Rh_15369, false, L5_15360);
}
// head2 57690
Value f981(Value K2_15459, Value o_15460, double R6_15461, Value skin4_15462, Value tint4_15463) { Globals& G = *now_; 
const Value t13785 = K2_15459; needObject(t13785); Value c2_15464 = get(t13785, NM(186), SITE(8977)); Value w_15465 = get(t13785, NM(4), SITE(8978)); Value line10_15466 = get(t13785, NM(49), SITE(8979)); Value disc2_15467 = get(t13785, NM(349), SITE(8980)); Value area6_15468 = get(t13785, NM(487), SITE(8981)); Value hair_15469 = ({ const Value t13787 = ({ const Value t13786 = get(o_15460, NM(169), SITE(8982)); truthy(t13786) ? t13786 : tint4_15463; }); ({ const Value t13788[] = {({ const Value t13789 = get(o_15460, NM(283), SITE(8983)); truthy(t13789) ? t13789 : TX(652); })}; call(t13787, undefined, t13788, uint32_t(1)); }); }); Value hc_15470 = ({ const Value t13790[] = {({ const Value t13791 = get(o_15460, NM(597), SITE(8984)); truthy(t13791) ? t13791 : TX(779); })}; call(tint4_15463, undefined, t13790, uint32_t(1)); });
if (truthy(get(o_15460, NM(282), SITE(8985)))) {
{
(void)({ const Value t13792 = hair_15469; set(c2_15464, NM(27), t13792, SITE(8986)); t13792; });
(void)({ const Value t13793 = c2_15464; invoke(t13793, NM(119), SITE(8987), nullptr, uint32_t(0)); });
(void)({ const Value t13794 = c2_15464; ({ const Value t13795[] = {Value(((-R6_15461) * 0.55)), Value(((-R6_15461) * 0.75)), Value((R6_15461 * 0.62)), Value((R6_15461 * 1.5)), Value(0.0), Value(0.0), Value(G.TAU16_1886)}; invoke(t13794, NM(324), SITE(8988), t13795, uint32_t(7)); }); });
(void)({ const Value t13796 = c2_15464; invoke(t13796, NM(204), SITE(8989), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_15460, NM(394), SITE(8990)))) {
{
(void)({ const Value t13797 = hair_15469; set(c2_15464, NM(289), t13797, SITE(8991)); t13797; });
(void)({ const double t13798 = (R6_15461 * 0.5); set(c2_15464, NM(290), Value(t13798), SITE(8992)); t13798; });
(void)({ const Value t13799 = c2_15464; invoke(t13799, NM(119), SITE(8993), nullptr, uint32_t(0)); });
(void)({ const Value t13800 = c2_15464; ({ const Value t13801[] = {Value(((-R6_15461) * 0.8)), Value((R6_15461 * 0.3))}; invoke(t13800, NM(326), SITE(8994), t13801, uint32_t(2)); }); });
(void)({ const Value t13802 = c2_15464; ({ const Value t13803[] = {Value(((-R6_15461) * 1.9)), Value(0.0), Value(((-R6_15461) * 1.5)), Value(((-R6_15461) * 1.2))}; invoke(t13802, NM(327), SITE(8995), t13803, uint32_t(4)); }); });
(void)({ const Value t13804 = c2_15464; invoke(t13804, NM(291), SITE(8996), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_15460, NM(793), SITE(8997)))) {
{
(void)({ const Value t13805 = hair_15469; set(c2_15464, NM(27), t13805, SITE(8998)); t13805; });
(void)({ const Value t13806 = c2_15464; invoke(t13806, NM(119), SITE(8999), nullptr, uint32_t(0)); });
(void)({ const Value t13807 = c2_15464; ({ const Value t13808[] = {Value(((-R6_15461) * 0.5)), Value(((-R6_15461) * 0.32)), Value((R6_15461 * 0.66)), Value((R6_15461 * 0.98)), Value(0.0), Value(0.0), Value(G.TAU16_1886)}; invoke(t13807, NM(324), SITE(9000), t13808, uint32_t(7)); }); });
(void)({ const Value t13809 = c2_15464; invoke(t13809, NM(204), SITE(9001), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_15460, NM(794), SITE(9002)))) {
(void)({ const Value t13810[] = {Value(((-R6_15461) * 0.9)), Value((R6_15461 * 0.7)), Value((R6_15461 * 0.5)), hair_15469, Value(false)}; call(disc2_15467, undefined, t13810, uint32_t(5)); });
}
bool near14_15471 = less(w_15465, Value((1.0 / G.NEAR4_1905)), 0); bool open11_15472 = (((!truthy(get(o_15460, NM(907), SITE(9003))) && !truthy(get(o_15460, NM(908), SITE(9004)))) && !truthy(get(o_15460, NM(909), SITE(9005)))) && !truthy(get(o_15460, NM(910), SITE(9006))));
if ((near14_15471 && open11_15472)) {
{
(void)({ const Value t13811 = c2_15464; invoke(t13811, NM(119), SITE(9007), nullptr, uint32_t(0)); });
(void)({ const Value t13812 = c2_15464; ({ const Value t13813[] = {Value((R6_15461 * 0.9)), Value((R6_15461 * 0.12))}; invoke(t13812, NM(326), SITE(9008), t13813, uint32_t(2)); }); });
(void)({ const Value t13814 = c2_15464; ({ const Value t13815[] = {Value((R6_15461 * 1.12)), Value(((-R6_15461) * 0.1)), Value((R6_15461 * 1.17)), Value(((-R6_15461) * 0.24))}; invoke(t13814, NM(327), SITE(9009), t13815, uint32_t(4)); }); });
(void)({ const Value t13816 = c2_15464; ({ const Value t13817[] = {Value((R6_15461 * 1.1)), Value(((-R6_15461) * 0.36)), Value((R6_15461 * 0.9)), Value(((-R6_15461) * 0.34))}; invoke(t13816, NM(327), SITE(9010), t13817, uint32_t(4)); }); });
(void)({ const Value t13818 = skin4_15462; set(c2_15464, NM(27), t13818, SITE(9011)); t13818; });
(void)({ const Value t13819 = c2_15464; invoke(t13819, NM(204), SITE(9012), nullptr, uint32_t(0)); });
(void)({ const Value t13820 = line10_15466; set(c2_15464, NM(289), t13820, SITE(9013)); t13820; });
(void)({ const double t13821 = (0.8 * num(w_15465)); set(c2_15464, NM(290), Value(t13821), SITE(9014)); t13821; });
(void)({ const Value t13822 = c2_15464; invoke(t13822, NM(291), SITE(9015), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t13823[] = {Value(0.0), Value(0.0), Value(R6_15461), skin4_15462}; call(disc2_15467, undefined, t13823, uint32_t(4)); });
if ((near14_15471 && open11_15472)) {
{
(void)({ const Value t13824 = c2_15464; invoke(t13824, NM(119), SITE(9016), nullptr, uint32_t(0)); });
(void)({ const Value t13825 = c2_15464; ({ const Value t13826[] = {Value((R6_15461 * 0.92)), Value((R6_15461 * 0.02))}; invoke(t13825, NM(326), SITE(9017), t13826, uint32_t(2)); }); });
(void)({ const Value t13827 = c2_15464; ({ const Value t13828[] = {Value((R6_15461 * 0.92)), Value(((-R6_15461) * 0.3))}; invoke(t13827, NM(276), SITE(9018), t13828, uint32_t(2)); }); });
(void)({ const Value t13829 = skin4_15462; set(c2_15464, NM(289), t13829, SITE(9019)); t13829; });
(void)({ const double t13830 = (R6_15461 * 0.16); set(c2_15464, NM(290), Value(t13830), SITE(9020)); t13830; });
(void)({ const Value t13831 = c2_15464; invoke(t13831, NM(291), SITE(9021), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_15460, NM(911), SITE(9022)))) {
{
(void)({ const Value t13832 = hair_15469; set(c2_15464, NM(27), t13832, SITE(9023)); t13832; });
(void)({ const Value t13833 = c2_15464; invoke(t13833, NM(119), SITE(9024), nullptr, uint32_t(0)); });
(void)({ const Value t13834 = c2_15464; ({ const Value t13835[] = {Value((-0.01)), Value(0.01), Value((R6_15461 * 1.07)), Value(0.35), ({ Value t13839 = G.PI3_1892; add(t13839, Value((truthy(({ const Value t13838 = ({ const Value t13837 = ({ const Value t13836 = get(o_15460, NM(282), SITE(9025)); truthy(t13836) ? t13836 : get(o_15460, NM(794), SITE(9026)); }); truthy(t13837) ? t13837 : get(o_15460, NM(394), SITE(9027)); }); truthy(t13838) ? t13838 : get(o_15460, NM(793), SITE(9028)); })) ? 0.75 : 0.55))); })}; invoke(t13834, NM(275), SITE(9029), t13835, uint32_t(5)); }); });
(void)({ const Value t13840 = c2_15464; invoke(t13840, NM(204), SITE(9030), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t13841 = hair_15469; set(c2_15464, NM(289), t13841, SITE(9031)); t13841; });
(void)({ const double t13842 = (R6_15461 * 0.3); set(c2_15464, NM(290), Value(t13842), SITE(9032)); t13842; });
(void)({ const Value t13843 = c2_15464; invoke(t13843, NM(119), SITE(9033), nullptr, uint32_t(0)); });
(void)({ const Value t13844 = c2_15464; ({ const Value t13845[] = {Value(0.0), Value(0.0), Value((R6_15461 * 0.92)), Value((num(G.PI3_1892) * 0.8)), Value((num(G.PI3_1892) * 1.2))}; invoke(t13844, NM(275), SITE(9034), t13845, uint32_t(5)); }); });
(void)({ const Value t13846 = c2_15464; invoke(t13846, NM(291), SITE(9035), nullptr, uint32_t(0)); });
}
}
if ((near14_15471 && open11_15472)) {
{
double y_15474 = (truthy(get(o_15460, NM(297), SITE(9036))) ? (-0.13) : 0.06); Value dark5_15475 = TX(787); bool shut3_15476 = (Jmod(num(add(get(K2_15459, NM(507), SITE(9037)), Value((R6_15461 * 40.0)))), 4.7) < 0.13);
if (((!truthy(get(o_15460, NM(282), SITE(9038))) && !truthy(get(o_15460, NM(793), SITE(9039)))) && !equal(get(o_15460, NM(297), SITE(9040)), Value(8.0)))) {
{
(void)({ const Value t13847 = c2_15464; invoke(t13847, NM(119), SITE(9041), nullptr, uint32_t(0)); });
(void)({ const Value t13848 = c2_15464; ({ const Value t13849[] = {Value(((-R6_15461) * 0.1)), Value(((-R6_15461) * 0.2)), Value((R6_15461 * 0.14)), Value((R6_15461 * 0.2)), Value(0.15), Value(0.0), Value(G.TAU16_1886)}; invoke(t13848, NM(324), SITE(9042), t13849, uint32_t(7)); }); });
(void)({ const Value t13850 = skin4_15462; set(c2_15464, NM(27), t13850, SITE(9043)); t13850; });
(void)({ const Value t13851 = c2_15464; invoke(t13851, NM(204), SITE(9044), nullptr, uint32_t(0)); });
(void)({ const Value t13852 = line10_15466; set(c2_15464, NM(289), t13852, SITE(9045)); t13852; });
(void)({ const double t13853 = (0.8 * num(w_15465)); set(c2_15464, NM(290), Value(t13853), SITE(9046)); t13853; });
(void)({ const Value t13854 = c2_15464; invoke(t13854, NM(291), SITE(9047), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_15460, NM(286), SITE(9048)))) {
{
if (!shut3_15476) {
{
(void)({ const Value t13855 = c2_15464; invoke(t13855, NM(119), SITE(9049), nullptr, uint32_t(0)); });
(void)({ const Value t13856 = c2_15464; ({ const Value t13857[] = {Value((R6_15461 * 0.64)), Value((R6_15461 * y_15474)), Value((R6_15461 * 0.13)), Value((R6_15461 * 0.085)), Value(0.0), Value(0.0), Value(G.TAU16_1886)}; invoke(t13856, NM(324), SITE(9050), t13857, uint32_t(7)); }); });
(void)({ const Value t13859 = ({ const Value t13858[] = {TX(788)}; call(tint4_15463, undefined, t13858, uint32_t(1)); }); set(c2_15464, NM(27), t13859, SITE(9051)); t13859; });
(void)({ const Value t13860 = c2_15464; invoke(t13860, NM(204), SITE(9052), nullptr, uint32_t(0)); });
(void)({ const Value t13861 = c2_15464; invoke(t13861, NM(119), SITE(9053), nullptr, uint32_t(0)); });
(void)({ const Value t13862 = c2_15464; ({ const Value t13863[] = {Value((R6_15461 * 0.69)), Value((R6_15461 * y_15474)), Value((R6_15461 * 0.07)), Value(0.0), Value(G.TAU16_1886)}; invoke(t13862, NM(275), SITE(9054), t13863, uint32_t(5)); }); });
(void)({ const Value t13864 = TX(789); set(c2_15464, NM(27), t13864, SITE(9055)); t13864; });
(void)({ const Value t13865 = c2_15464; invoke(t13865, NM(204), SITE(9056), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t13866 = c2_15464; invoke(t13866, NM(119), SITE(9057), nullptr, uint32_t(0)); });
(void)({ const Value t13867 = c2_15464; ({ const Value t13868[] = {Value((R6_15461 * 0.5)), Value((R6_15461 * (y_15474 + (shut3_15476 ? 0.0 : 0.09))))}; invoke(t13867, NM(326), SITE(9058), t13868, uint32_t(2)); }); });
(void)({ const Value t13869 = c2_15464; ({ const Value t13870[] = {Value((R6_15461 * 0.64)), Value((R6_15461 * (y_15474 + (shut3_15476 ? (-0.03) : 0.13)))), Value((R6_15461 * 0.8)), Value((R6_15461 * (y_15474 + (shut3_15476 ? 0.0 : 0.06))))}; invoke(t13869, NM(327), SITE(9059), t13870, uint32_t(4)); }); });
(void)({ const Value t13871 = dark5_15475; set(c2_15464, NM(289), t13871, SITE(9060)); t13871; });
(void)({ const double t13872 = (R6_15461 * 0.045); set(c2_15464, NM(290), Value(t13872), SITE(9061)); t13872; });
(void)({ const Value t13873 = c2_15464; invoke(t13873, NM(291), SITE(9062), nullptr, uint32_t(0)); });
(void)({ const Value t13874 = c2_15464; invoke(t13874, NM(119), SITE(9063), nullptr, uint32_t(0)); });
(void)({ const Value t13875 = c2_15464; ({ const Value t13876[] = {Value((R6_15461 * 0.46)), Value((R6_15461 * (y_15474 + 0.24)))}; invoke(t13875, NM(326), SITE(9064), t13876, uint32_t(2)); }); });
(void)({ const Value t13877 = c2_15464; ({ const Value t13878[] = {Value((R6_15461 * 0.64)), Value((R6_15461 * (y_15474 + 0.33))), Value((R6_15461 * 0.84)), Value((R6_15461 * (y_15474 + 0.24)))}; invoke(t13877, NM(327), SITE(9065), t13878, uint32_t(4)); }); });
(void)({ const Value t13879 = hair_15469; set(c2_15464, NM(289), t13879, SITE(9066)); t13879; });
(void)({ const double t13880 = (R6_15461 * 0.08); set(c2_15464, NM(290), Value(t13880), SITE(9067)); t13880; });
(void)({ const Value t13881 = c2_15464; invoke(t13881, NM(291), SITE(9068), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_15460, NM(786), SITE(9069)))) {
{
(void)({ const Value t13882 = c2_15464; invoke(t13882, NM(119), SITE(9070), nullptr, uint32_t(0)); });
(void)({ const Value t13883 = c2_15464; ({ const Value t13884[] = {Value((R6_15461 * 0.56)), Value(((-R6_15461) * 0.55))}; invoke(t13883, NM(326), SITE(9071), t13884, uint32_t(2)); }); });
(void)({ const Value t13885 = c2_15464; ({ const Value t13886[] = {Value((R6_15461 * 0.7)), Value(((-R6_15461) * 0.59)), Value((R6_15461 * 0.82)), Value(((-R6_15461) * 0.53))}; invoke(t13885, NM(327), SITE(9072), t13886, uint32_t(4)); }); });
(void)({ const Value t13887 = dark5_15475; set(c2_15464, NM(289), t13887, SITE(9073)); t13887; });
(void)({ const double t13888 = (R6_15461 * 0.055); set(c2_15464, NM(290), Value(t13888), SITE(9074)); t13888; });
(void)({ const Value t13889 = c2_15464; invoke(t13889, NM(291), SITE(9075), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(get(o_15460, NM(786), SITE(9076)))) {
{
(void)({ const Value t13890 = hair_15469; set(c2_15464, NM(27), t13890, SITE(9077)); t13890; });
(void)({ const Value t13891 = c2_15464; invoke(t13891, NM(119), SITE(9078), nullptr, uint32_t(0)); });
(void)({ const Value t13892 = c2_15464; ({ const Value t13893[] = {Value((R6_15461 * 0.1)), Value(((-R6_15461) * 0.1)), Value((R6_15461 * 1.05)), Value((-1.75)), Value(0.05)}; invoke(t13892, NM(275), SITE(9079), t13893, uint32_t(5)); }); });
(void)({ const Value t13894 = c2_15464; invoke(t13894, NM(204), SITE(9080), nullptr, uint32_t(0)); });
if (less(get(o_15460, NM(786), SITE(9081)), Value(1.0), 1)) {
(void)({ const Value t13895[] = {listed({listed({Value((R6_15461 * 0.9)), Value(((-R6_15461) * 0.4))}), listed({Value((R6_15461 * 0.5)), Value(((-R6_15461) * 2.4))}), listed({Value(((-R6_15461) * 0.1)), Value(((-R6_15461) * 0.9))})}), hair_15469, Value(false)}; call(area6_15468, undefined, t13895, uint32_t(3)); });
}
}
}
if (truthy(get(o_15460, NM(286), SITE(9082)))) {
{
(void)({ const Value t13896 = TX(790); set(c2_15464, NM(289), t13896, SITE(9083)); t13896; });
(void)({ const double t13897 = (R6_15461 * 0.34); set(c2_15464, NM(290), Value(t13897), SITE(9084)); t13897; });
(void)({ const Value t13898 = c2_15464; invoke(t13898, NM(119), SITE(9085), nullptr, uint32_t(0)); });
(void)({ const Value t13899 = c2_15464; ({ const Value t13900[] = {Value((R6_15461 * 0.25)), Value((R6_15461 * 0.18))}; invoke(t13899, NM(326), SITE(9086), t13900, uint32_t(2)); }); });
(void)({ const Value t13901 = c2_15464; ({ const Value t13902[] = {Value((R6_15461 * 0.95)), Value((R6_15461 * 0.18))}; invoke(t13901, NM(276), SITE(9087), t13902, uint32_t(2)); }); });
(void)({ const Value t13903 = c2_15464; invoke(t13903, NM(291), SITE(9088), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_15460, NM(912), SITE(9089)))) {
{
(void)({ const Value t13904 = hair_15469; set(c2_15464, NM(289), t13904, SITE(9090)); t13904; });
(void)({ const double t13905 = (R6_15461 * 0.3); set(c2_15464, NM(290), Value(t13905), SITE(9091)); t13905; });
(void)({ const Value t13906 = c2_15464; invoke(t13906, NM(119), SITE(9092), nullptr, uint32_t(0)); });
(void)({ const Value t13907 = c2_15464; ({ const Value t13908[] = {Value((R6_15461 * 0.5)), Value(((-R6_15461) * 0.35))}; invoke(t13907, NM(326), SITE(9093), t13908, uint32_t(2)); }); });
(void)({ const Value t13909 = c2_15464; ({ const Value t13910[] = {Value((R6_15461 * 1.05)), Value(((-R6_15461) * 0.42))}; invoke(t13909, NM(276), SITE(9094), t13910, uint32_t(2)); }); });
(void)({ const Value t13911 = c2_15464; invoke(t13911, NM(291), SITE(9095), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_15460, NM(908), SITE(9096)))) {
{
(void)({ const Value t13913 = ({ const Value t13912[] = {TX(791)}; call(tint4_15463, undefined, t13912, uint32_t(1)); }); set(c2_15464, NM(27), t13913, SITE(9097)); t13913; });
(void)({ const Value t13914 = line10_15466; set(c2_15464, NM(289), t13914, SITE(9098)); t13914; });
(void)({ const double t13915 = (0.7 * num(w_15465)); set(c2_15464, NM(290), Value(t13915), SITE(9099)); t13915; });
(void)({ const Value t13916 = c2_15464; invoke(t13916, NM(119), SITE(9100), nullptr, uint32_t(0)); });
(void)({ const Value t13917 = c2_15464; ({ const Value t13918[] = {Value(((-R6_15461) * 0.2)), Value((R6_15461 * 1.2))}; invoke(t13917, NM(326), SITE(9101), t13918, uint32_t(2)); }); });
(void)({ const Value t13919 = c2_15464; ({ const Value t13920[] = {Value((R6_15461 * 0.9)), Value((R6_15461 * 1.05))}; invoke(t13919, NM(276), SITE(9102), t13920, uint32_t(2)); }); });
(void)({ const Value t13921 = c2_15464; ({ const Value t13922[] = {Value((R6_15461 * 1.35)), Value(((-R6_15461) * 0.2))}; invoke(t13921, NM(276), SITE(9103), t13922, uint32_t(2)); }); });
(void)({ const Value t13923 = c2_15464; ({ const Value t13924[] = {Value((R6_15461 * 0.8)), Value(((-R6_15461) * 1.45))}; invoke(t13923, NM(276), SITE(9104), t13924, uint32_t(2)); }); });
(void)({ const Value t13925 = c2_15464; ({ const Value t13926[] = {Value(((-R6_15461) * 0.1)), Value(((-R6_15461) * 0.8))}; invoke(t13925, NM(276), SITE(9105), t13926, uint32_t(2)); }); });
(void)({ const Value t13927 = c2_15464; invoke(t13927, NM(277), SITE(9106), nullptr, uint32_t(0)); });
(void)({ const Value t13928 = c2_15464; invoke(t13928, NM(204), SITE(9107), nullptr, uint32_t(0)); });
(void)({ const Value t13929 = c2_15464; invoke(t13929, NM(291), SITE(9108), nullptr, uint32_t(0)); });
(void)({ const Value t13930 = TX(792); set(c2_15464, NM(27), t13930, SITE(9109)); t13930; });
(void)({ const Value t13931 = c2_15464; ({ const Value t13932[] = {Value((R6_15461 * 0.82)), Value((R6_15461 * 0.05)), Value((R6_15461 * 0.36)), Value((R6_15461 * 0.5))}; invoke(t13931, NM(46), SITE(9110), t13932, uint32_t(4)); }); });
}
}
if (truthy(get(o_15460, NM(910), SITE(9111)))) {
{
(void)({ const Value t13933[] = {listed({listed({Value((R6_15461 * 0.55)), Value((R6_15461 * 0.12))}), listed({Value((R6_15461 * 1.12)), Value(((-R6_15461) * 0.1))}), listed({Value((R6_15461 * 1.2)), Value(((-R6_15461) * 0.42))}), listed({Value((R6_15461 * 0.5)), Value(((-R6_15461) * 0.82))})}), ({ const Value t13934[] = {TX(793)}; call(tint4_15463, undefined, t13934, uint32_t(1)); })}; call(area6_15468, undefined, t13933, uint32_t(2)); });
(void)({ const Value t13936 = ({ const Value t13935[] = {TX(794)}; call(tint4_15463, undefined, t13935, uint32_t(1)); }); set(c2_15464, NM(289), t13936, SITE(9112)); t13936; });
(void)({ const double t13937 = (0.8 * num(w_15465)); set(c2_15464, NM(290), Value(t13937), SITE(9113)); t13937; });
(void)({ const Value t13938 = c2_15464; invoke(t13938, NM(119), SITE(9114), nullptr, uint32_t(0)); });
(void)({ const Value t13939 = c2_15464; ({ const Value t13940[] = {Value((R6_15461 * 0.5)), Value(((-R6_15461) * 0.3))}; invoke(t13939, NM(326), SITE(9115), t13940, uint32_t(2)); }); });
(void)({ const Value t13941 = c2_15464; ({ const Value t13942[] = {Value(((-R6_15461) * 0.85)), Value((R6_15461 * 0.1))}; invoke(t13941, NM(276), SITE(9116), t13942, uint32_t(2)); }); });
(void)({ const Value t13943 = c2_15464; invoke(t13943, NM(291), SITE(9117), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_15460, NM(909), SITE(9118)))) {
{
(void)({ const Value t13944[] = {listed({listed({Value((R6_15461 * 0.5)), Value((R6_15461 * 0.1))}), listed({Value((R6_15461 * 1.05)), Value((R6_15461 * 0.02))}), listed({Value((R6_15461 * 1.25)), Value(((-R6_15461) * 0.5))}), listed({Value((R6_15461 * 0.4)), Value(((-R6_15461) * 0.9))})}), ({ const Value t13945[] = {TX(795)}; call(tint4_15463, undefined, t13945, uint32_t(1)); })}; call(area6_15468, undefined, t13944, uint32_t(2)); });
(void)({ const Value t13946[] = {Value((R6_15461 * 0.72)), Value(((-R6_15461) * 0.5)), Value((R6_15461 * 0.36)), ({ const Value t13947[] = {TX(796)}; call(tint4_15463, undefined, t13947, uint32_t(1)); })}; call(disc2_15467, undefined, t13946, uint32_t(4)); });
(void)({ const Value t13948[] = {Value((R6_15461 * 0.72)), Value(((-R6_15461) * 0.5)), Value((R6_15461 * 0.17)), ({ const Value t13949[] = {TX(797)}; call(tint4_15463, undefined, t13949, uint32_t(1)); }), Value(false)}; call(disc2_15467, undefined, t13948, uint32_t(5)); });
}
}
if (truthy(get(o_15460, NM(907), SITE(9119)))) {
{
(void)({ const Value t13950 = TX(798); set(c2_15464, NM(27), t13950, SITE(9120)); t13950; });
(void)({ const Value t13951 = c2_15464; invoke(t13951, NM(119), SITE(9121), nullptr, uint32_t(0)); });
(void)({ const Value t13952 = c2_15464; ({ const Value t13953[] = {Value(0.0), Value(0.0), Value((R6_15461 * 1.1)), Value(0.0), Value(G.TAU16_1886)}; invoke(t13952, NM(275), SITE(9122), t13953, uint32_t(5)); }); });
(void)({ const Value t13954 = c2_15464; invoke(t13954, NM(204), SITE(9123), nullptr, uint32_t(0)); });
(void)({ const Value t13955 = skin4_15462; set(c2_15464, NM(27), t13955, SITE(9124)); t13955; });
(void)({ const Value t13956 = c2_15464; ({ const Value t13957[] = {Value((R6_15461 * 0.3)), Value((R6_15461 * 0.05)), Value((R6_15461 * 0.8)), Value((R6_15461 * 0.35))}; invoke(t13956, NM(46), SITE(9125), t13957, uint32_t(4)); }); });
}
}
if (truthy(get(o_15460, NM(913), SITE(9126)))) {
{
bool u_15477 = less(get(o_15460, NM(913), SITE(9127)), Value(1.0), 1);
(void)({ const Value t13958 = TX(799); set(c2_15464, NM(289), t13958, SITE(9128)); t13958; });
(void)({ const Value t13960 = ({ const Value t13959[] = {Value((R6_15461 * 0.22)), Value((1.1 * num(w_15465)))}; call(G.max3_1890, undefined, t13959, uint32_t(2)); }); set(c2_15464, NM(290), t13960, SITE(9129)); t13960; });
(void)({ const Value t13961 = c2_15464; invoke(t13961, NM(119), SITE(9130), nullptr, uint32_t(0)); });
if (u_15477) {
(void)({ const Value t13962 = c2_15464; ({ const Value t13963[] = {Value(0.0), Value(0.0), Value((R6_15461 * 1.14)), Value(0.25), Value((num(G.PI3_1892) * 0.97))}; invoke(t13962, NM(275), SITE(9131), t13963, uint32_t(5)); }); });
} else {
(void)({ const Value t13964 = c2_15464; ({ const Value t13965[] = {Value((R6_15461 * 0.05)), Value(((-R6_15461) * 1.35)), Value((R6_15461 * 0.75)), Value((num(G.PI3_1892) * 0.95)), Value((G.TAU16_1886 * 0.99))}; invoke(t13964, NM(275), SITE(9132), t13965, uint32_t(5)); }); });
}
(void)({ const Value t13966 = c2_15464; invoke(t13966, NM(291), SITE(9133), nullptr, uint32_t(0)); });
(void)({ const Value t13967[] = {Value((u_15477 ? ((-R6_15461) * 0.22) : ((-R6_15461) * 0.55))), Value((u_15477 ? ((-R6_15461) * 0.06) : ((-R6_15461) * 1.45))), Value((R6_15461 * 0.36)), TX(799)}; call(disc2_15467, undefined, t13967, uint32_t(4)); });
}
}
Value H7_15473 = get(o_15460, NM(297), SITE(9134));
if (!truthy(H7_15473)) {
return undefined;
}
(void)({ const Value t13968 = hc_15470; set(c2_15464, NM(27), t13968, SITE(9135)); t13968; });
(void)({ const Value t13969 = line10_15466; set(c2_15464, NM(289), t13969, SITE(9136)); t13969; });
(void)({ const double t13970 = (0.7 * num(w_15465)); set(c2_15464, NM(290), Value(t13970), SITE(9137)); t13970; });
(void)({ const Value t13971 = c2_15464; invoke(t13971, NM(119), SITE(9138), nullptr, uint32_t(0)); });
if ((equal(H7_15473, Value(5.0)) || equal(H7_15473, Value(9.0)))) {
{
double W9_15478 = (equal(H7_15473, Value(9.0)) ? 3.1 : 2.05); double T6_15479 = (equal(H7_15473, Value(9.0)) ? 1.9 : 1.6);
(void)({ const Value t13972 = c2_15464; ({ const Value t13973[] = {Value(((-R6_15461) * W9_15478)), Value((R6_15461 * 0.75))}; invoke(t13972, NM(326), SITE(9139), t13973, uint32_t(2)); }); });
(void)({ const Value t13974 = c2_15464; ({ const Value t13975[] = {Value(((-R6_15461) * 1.2)), Value((R6_15461 * 0.35)), Value(0.0), Value((R6_15461 * 0.4))}; invoke(t13974, NM(327), SITE(9140), t13975, uint32_t(4)); }); });
(void)({ const Value t13976 = c2_15464; ({ const Value t13977[] = {Value((R6_15461 * 1.2)), Value((R6_15461 * 0.35)), Value((R6_15461 * W9_15478)), Value((R6_15461 * 0.75))}; invoke(t13976, NM(327), SITE(9141), t13977, uint32_t(4)); }); });
(void)({ const Value t13978 = c2_15464; ({ const Value t13979[] = {Value((R6_15461 * 1.2)), Value((R6_15461 * 0.7)), Value((R6_15461 * 0.8)), Value((R6_15461 * 0.75))}; invoke(t13978, NM(327), SITE(9142), t13979, uint32_t(4)); }); });
(void)({ const Value t13980 = c2_15464; ({ const Value t13981[] = {Value((R6_15461 * 0.55)), Value((R6_15461 * T6_15479))}; invoke(t13980, NM(276), SITE(9143), t13981, uint32_t(2)); }); });
(void)({ const Value t13982 = c2_15464; ({ const Value t13983[] = {Value(0.0), Value((R6_15461 * (T6_15479 - 0.25))), Value(((-R6_15461) * 0.55)), Value((R6_15461 * T6_15479))}; invoke(t13982, NM(327), SITE(9144), t13983, uint32_t(4)); }); });
(void)({ const Value t13984 = c2_15464; ({ const Value t13985[] = {Value(((-R6_15461) * 0.8)), Value((R6_15461 * 0.75))}; invoke(t13984, NM(276), SITE(9145), t13985, uint32_t(2)); }); });
(void)({ const Value t13986 = c2_15464; invoke(t13986, NM(277), SITE(9146), nullptr, uint32_t(0)); });
}
} else {
if (equal(H7_15473, Value(6.0))) {
{
(void)({ const Value t13987 = c2_15464; ({ const Value t13988[] = {Value(((-R6_15461) * 2.0)), Value((R6_15461 * 0.2))}; invoke(t13987, NM(326), SITE(9147), t13988, uint32_t(2)); }); });
(void)({ const Value t13989 = c2_15464; ({ const Value t13990[] = {Value(0.0), Value((R6_15461 * 1.75))}; invoke(t13989, NM(276), SITE(9148), t13990, uint32_t(2)); }); });
(void)({ const Value t13991 = c2_15464; ({ const Value t13992[] = {Value((R6_15461 * 2.0)), Value((R6_15461 * 0.2))}; invoke(t13991, NM(276), SITE(9149), t13992, uint32_t(2)); }); });
(void)({ const Value t13993 = c2_15464; invoke(t13993, NM(277), SITE(9150), nullptr, uint32_t(0)); });
}
} else {
if (equal(H7_15473, Value(7.0))) {
{
(void)({ const Value t13994 = c2_15464; ({ const Value t13995[] = {Value(0.0), Value((R6_15461 * 0.7)), Value((R6_15461 * 1.25)), Value((R6_15461 * 0.72)), Value(0.0), Value(0.0), Value(G.TAU16_1886)}; invoke(t13994, NM(324), SITE(9151), t13995, uint32_t(7)); }); });
}
} else {
if (equal(H7_15473, Value(8.0))) {
{
(void)({ const Value t13996 = c2_15464; ({ const Value t13997[] = {Value((-0.01)), Value(0.01), Value((R6_15461 * 1.13)), Value(0.3), add(G.PI3_1892, Value(1.1))}; invoke(t13996, NM(275), SITE(9152), t13997, uint32_t(5)); }); });
(void)({ const Value t13998 = c2_15464; ({ const Value t13999[] = {Value(((-R6_15461) * 0.9)), Value(((-R6_15461) * 1.5))}; invoke(t13998, NM(276), SITE(9153), t13999, uint32_t(2)); }); });
(void)({ const Value t14000 = c2_15464; invoke(t14000, NM(277), SITE(9154), nullptr, uint32_t(0)); });
}
} else {
if (equal(H7_15473, Value(4.0))) {
{
(void)({ const Value t14001 = c2_15464; ({ const Value t14002[] = {Value(0.0), Value((R6_15461 * 0.1)), Value((R6_15461 * 1.25)), Value((-0.35)), add(G.PI3_1892, Value(0.3))}; invoke(t14001, NM(275), SITE(9155), t14002, uint32_t(5)); }); });
(void)({ const Value t14003 = c2_15464; invoke(t14003, NM(277), SITE(9156), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t14004 = c2_15464; ({ const Value t14005[] = {Value(0.0), Value(0.02), Value((R6_15461 * 1.08)), Value(0.0), G.PI3_1892}; invoke(t14004, NM(275), SITE(9157), t14005, uint32_t(5)); }); });
}
}
}
}
}
(void)({ const Value t14006 = c2_15464; invoke(t14006, NM(204), SITE(9158), nullptr, uint32_t(0)); });
if (equal(H7_15473, Value(2.0))) {
(void)({ const Value t14007 = c2_15464; ({ const Value t14008[] = {Value(((-R6_15461) * 1.8)), Value(0.02), Value((R6_15461 * 3.6)), Value(0.035)}; invoke(t14007, NM(46), SITE(9159), t14008, uint32_t(4)); }); });
}
if (equal(H7_15473, Value(1.0))) {
(void)({ const Value t14009 = c2_15464; ({ const Value t14010[] = {Value(0.0), Value(0.02), Value((R6_15461 * 1.8)), Value(0.03)}; invoke(t14009, NM(46), SITE(9160), t14010, uint32_t(4)); }); });
}
if (equal(H7_15473, Value(3.0))) {
{
(void)({ const Value t14011 = c2_15464; invoke(t14011, NM(119), SITE(9161), nullptr, uint32_t(0)); });
(void)({ const Value t14012 = c2_15464; ({ const Value t14013[] = {Value(0.0), Value((R6_15461 + 0.05)), Value(0.045), Value(0.0), Value(G.TAU16_1886)}; invoke(t14012, NM(275), SITE(9162), t14013, uint32_t(5)); }); });
(void)({ const Value t14014 = c2_15464; invoke(t14014, NM(204), SITE(9163), nullptr, uint32_t(0)); });
}
}
if ((less(H7_15473, Value(3.0), 1) && less(w_15465, Value(0.12), 0))) {
(void)({ const Value t14015 = c2_15464; invoke(t14015, NM(291), SITE(9164), nullptr, uint32_t(0)); });
}
if ((near14_15471 && equal(H7_15473, Value(3.0)))) {
{
(void)({ const Value t14016 = c2_15464; invoke(t14016, NM(119), SITE(9165), nullptr, uint32_t(0)); });
(void)({ const Value t14017 = c2_15464; ({ const Value t14018[] = {Value(0.0), Value(0.02), Value((R6_15461 * 1.08)), Value(0.0), G.PI3_1892}; invoke(t14017, NM(275), SITE(9166), t14018, uint32_t(5)); }); });
(void)({ const Value t14019 = c2_15464; invoke(t14019, NM(277), SITE(9167), nullptr, uint32_t(0)); });
(void)({ const Value t14020 = c2_15464; invoke(t14020, NM(291), SITE(9168), nullptr, uint32_t(0)); });
(void)({ const Value t14021 = c2_15464; ({ const Value t14022[] = {Value(((-R6_15461) * 1.14)), Value(((-R6_15461) * 0.06)), Value((R6_15461 * 2.28)), Value((R6_15461 * 0.34))}; invoke(t14021, NM(46), SITE(9169), t14022, uint32_t(4)); }); });
(void)({ const Value t14023 = c2_15464; ({ const Value t14024[] = {Value(((-R6_15461) * 1.14)), Value(((-R6_15461) * 0.06)), Value((R6_15461 * 2.28)), Value((R6_15461 * 0.34))}; invoke(t14023, NM(607), SITE(9170), t14024, uint32_t(4)); }); });
}
}
return undefined;
}
// torch 58160
Value w1042(const Call& c) { (void)c;   const Value x_15496 = c.fn->held_()[0]; const Value y_15497 = c.fn->held_()[1]; const Value tint4_15488 = c.fn->held_()[2]; const Value c2_15485 = c.fn->held_()[3]; const Value area6_15491 = c.fn->held_()[4]; const Value line10_15489 = c.fn->held_()[5]; const Value w_15486 = c.fn->held_()[6];   
(void)({ Value t14313 = listed({listed({x_15496, y_15497}), listed({add(x_15496, Value(0.13)), add(y_15497, Value(0.01))})}); f984(t14313, 0.045, ({ const Value t14312[] = {TX(860)}; call(tint4_15488, undefined, t14312, uint32_t(1)); }), line10_15489, c2_15485, w_15486); });
(void)({ const Value t14314 = c2_15485; invoke(t14314, NM(35), SITE(9252), nullptr, uint32_t(0)); });
(void)({ const double t14315 = 0.13; set(c2_15485, NM(30), Value(t14315), SITE(9253)); t14315; });
(void)({ const Value t14316[] = {listed({listed({add(x_15496, Value(0.14)), add(y_15497, Value(0.03))}), listed({add(x_15496, Value(1.6)), add(y_15497, Value(0.3))}), listed({add(x_15496, Value(1.6)), Value((num(y_15497) - 0.5))}), listed({add(x_15496, Value(0.14)), Value((num(y_15497) - 0.02))})}), ({ const Value t14317[] = {TX(861)}; call(tint4_15488, undefined, t14317, uint32_t(1)); }), Value(false)}; call(area6_15491, undefined, t14316, uint32_t(3)); });
(void)({ const Value t14318 = c2_15485; invoke(t14318, NM(40), SITE(9254), nullptr, uint32_t(0)); });
return undefined;
}
// R6 59747
Value f1124(Value u_16029, Value v_16030, Value bx4_15969, Value ct_15978, Value st6_15979, double by3_15976) { 
return listed({Value(({ Value t16499 = add(bx4_15969, Value((num(u_16029) * num(ct_15978)))); (num(t16499) - (num(v_16030) * num(st6_15979))); })), Value(({ double t16500 = (by3_15976 + (num(u_16029) * num(st6_15979))); (t16500 + (num(v_16030) * num(ct_15978))); }))});
}
// at22 60745
Value f1157(double X_16306, double Y_16307, Value N8_16272, double turn8_16273) { Globals& G = *now_; 
return listed({Value(({ Value t17533 = ({ Value t17531 = element(N8_16272, 0.0); add(t17531, Value((X_16306 * num(({ const Value t17530[] = {Value(turn8_16273)}; call(G.cos4_1962, undefined, t17530, uint32_t(1)); }))))); }); (num(t17533) - (Y_16307 * num(({ const Value t17532[] = {Value(turn8_16273)}; call(G.sin5_1961, undefined, t17532, uint32_t(1)); })))); })), ({ Value t17537 = ({ Value t17535 = element(N8_16272, 1.0); add(t17535, Value((X_16306 * num(({ const Value t17534[] = {Value(turn8_16273)}; call(G.sin5_1961, undefined, t17534, uint32_t(1)); }))))); }); add(t17537, Value((Y_16307 * num(({ const Value t17536[] = {Value(turn8_16273)}; call(G.cos4_1962, undefined, t17536, uint32_t(1)); }))))); })});
}
// function 61395
Value w1176(const Call& c) { (void)c;     Value q2_16516 = c[0]; 
return (less(lengthOf(q2_16516, SITE(11478)), Value(4.0), 1) ? ({ Arr* t18117 = array(3); spread(t18117, ({ const Value t18118 = q2_16516; ({ const Value t18119[] = {Value(0.0), Value(4.0)}; invoke(t18118, NM(74), SITE(11476), t18119, uint32_t(2)); }); })); t18117->push(f1171(element(q2_16516, 4.0), true)); spread(t18117, ({ const Value t18120 = q2_16516; ({ const Value t18121[] = {Value(5.0)}; invoke(t18120, NM(74), SITE(11477), t18121, uint32_t(1)); }); })); Value{t18117}; }) : q2_16516);
}
// function 64480
static Sleeper g1404(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17599 = c[0]; 
Value o_17600 = ({ const Value t21211 = S44_17599; ({ const Value t21212[] = {TX(1209), TX(13)}; invoke(t21211, NM(1138), SITE(13405), t21212, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21213 = o_17600; ({ const Value t21214[] = {Value((num(get(S44_17599, NM(7), SITE(13406))) - 2.0)), get(S44_17599, NM(522), SITE(13407))}; invoke(t21213, NM(1136), SITE(13408), t21214, uint32_t(2)); }); })});
(void)({ const double t21215 = 1.0; set(o_17600, NM(370), Value(t21215), SITE(13409)); t21215; });
Value c2_17601 = ({ const Value t21216 = S44_17599; ({ const Value t21217[] = {TX(1001), add(get(S44_17599, NM(7), SITE(13410)), Value(1.4)), get(S44_17599, NM(522), SITE(13411))}; invoke(t21216, NM(411), SITE(13412), t21217, uint32_t(3)); }); });
{ double i_17602 = 0.0;
for (; (i_17602 < 3.0); (i_17602 = (i_17602 + 1.0))) {
{
(void)(co_await Each{({ const Value t21219 = o_17600; ({ const Value t21220[] = {TX(1416), Value(3.0), made(SHAPE(182), {TX(1130)})}; invoke(t21219, NM(1140), SITE(13413), t21220, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21221 = o_17600; ({ const Value t21222[] = {TX(1393), Value(1.2), made(SHAPE(182), {TX(1130)})}; invoke(t21221, NM(1140), SITE(13414), t21222, uint32_t(3)); }); })});
if ((i_17602 == 2.0)) {
{
(void)({ const Value t21223 = S44_17599; ({ const Value t21224[] = {TX(1239), Value((-20.0)), o_17600}; invoke(t21223, NM(1122), SITE(13415), t21224, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21225 = o_17600; ({ const Value t21226[] = {TX(1239), Value(2.0)}; invoke(t21225, NM(1140), SITE(13416), t21226, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t21227 = o_17600; ({ const Value t21228[] = {TX(1385), Value(1.3)}; invoke(t21227, NM(1140), SITE(13417), t21228, uint32_t(2)); }); })});
}
}
} }
(void)({ const bool t21229 = true; set(c2_17601, NM(1144), Value(t21229), SITE(13418)); t21229; });
(void)(co_await Each{({ const Value t21230 = o_17600; ({ const Value t21231[] = {Value((-1.0))}; invoke(t21230, NM(143), SITE(13419), t21231, uint32_t(1)); }); })});
co_return undefined;
}
Value w1404(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1404(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64499
static Sleeper g1406(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17604 = c[0]; 
Value s2_17605 = ({ const Value t21234 = S44_17604; ({ const Value t21235[] = {TX(1442), null, made(SHAPE(288), {add(get(S44_17604, NM(7), SITE(13421)), Value(1.2)), get(S44_17604, NM(522), SITE(13422))})}; invoke(t21234, NM(1139), SITE(13423), t21235, uint32_t(3)); }); }); Value a2_17606 = ({ const Value t21236 = S44_17604; ({ const Value t21237[] = {TX(1134), TX(13)}; invoke(t21236, NM(1138), SITE(13424), t21237, uint32_t(2)); }); });
(void)({ const double t21238 = (-1.0); set(s2_17605, NM(370), Value(t21238), SITE(13425)); t21238; });
(void)(co_await Each{({ const Value t21239 = a2_17606; ({ const Value t21240[] = {get(S44_17604, NM(7), SITE(13426)), get(S44_17604, NM(522), SITE(13427))}; invoke(t21239, NM(1136), SITE(13428), t21240, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21241 = S44_17604; ({ const Value t21242[] = {Value(0.5)}; invoke(t21241, NM(1079), SITE(13429), t21242, uint32_t(1)); }); })});
(void)({ const Value t21243 = S44_17604; ({ const Value t21244[] = {TX(1443), Value((-14.0)), a2_17606}; invoke(t21243, NM(1122), SITE(13430), t21244, uint32_t(3)); }); });
(void)({ const Value t21245 = TX(1407); set(a2_17606, NM(361), t21245, SITE(13431)); t21245; });
(void)(co_await Each{({ const Value t21246 = S44_17604; ({ const Value t21247[] = {Value(1.3)}; invoke(t21246, NM(1079), SITE(13432), t21247, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21248 = a2_17606; ({ const Value t21249[] = {Value((num(get(S44_17604, NM(7), SITE(13433))) - 1.6)), get(S44_17604, NM(522), SITE(13434)), made(SHAPE(282), {Value(true)})}; invoke(t21248, NM(1136), SITE(13435), t21249, uint32_t(3)); }); })});
(void)({ const double t21250 = 1.0; set(a2_17606, NM(370), Value(t21250), SITE(13436)); t21250; });
(void)(co_await Each{({ const Value t21251 = a2_17606; ({ const Value t21252[] = {TX(928), Value(2.0)}; invoke(t21251, NM(1140), SITE(13437), t21252, uint32_t(2)); }); })});
Value b_17607 = ({ const Value t21253 = S44_17604; ({ const Value t21254[] = {TX(1209), TX(9)}; invoke(t21253, NM(1138), SITE(13438), t21254, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21255 = b_17607; ({ const Value t21256[] = {add(get(S44_17604, NM(7), SITE(13439)), Value(2.3)), get(S44_17604, NM(522), SITE(13440))}; invoke(t21255, NM(1136), SITE(13441), t21256, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21257 = b_17607; ({ const Value t21258[] = {TX(1238), Value(2.5), made(SHAPE(273), {Value((-1.0))})}; invoke(t21257, NM(1140), SITE(13442), t21258, uint32_t(3)); }); })});
(void)({ const bool t21259 = true; set(s2_17605, NM(1144), Value(t21259), SITE(13443)); t21259; });
(void)({ const Value t21260 = TX(1130); set(b_17607, NM(84), t21260, SITE(13444)); t21260; });
(void)(co_await Each{({ const Value t21261 = S44_17604; ({ const Value t21262[] = {({ const Value t21263 = b_17607; ({ const Value t21264[] = {TX(1212), Value(3.0)}; invoke(t21263, NM(1140), SITE(13445), t21264, uint32_t(2)); }); }), ({ const Value t21265 = a2_17606; ({ const Value t21266[] = {TX(1385), Value(3.0)}; invoke(t21265, NM(1140), SITE(13446), t21266, uint32_t(2)); }); })}; invoke(t21261, NM(292), SITE(13447), t21262, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21267 = b_17607; ({ const Value t21268[] = {Value(1.0)}; invoke(t21267, NM(143), SITE(13448), t21268, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21269 = a2_17606; ({ const Value t21270[] = {TX(1136), Value(1.5)}; invoke(t21269, NM(1140), SITE(13449), t21270, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21271 = a2_17606; ({ const Value t21272[] = {Value((-1.0))}; invoke(t21271, NM(143), SITE(13450), t21272, uint32_t(1)); }); })});
co_return undefined;
}
Value w1406(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1406(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64894
static Sleeper g1473(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17737 = c[0]; 
Value s2_17738 = ({ const Value t22085 = S44_17737; ({ const Value t22086[] = {Value((-1.0)), Value(1.0)}; invoke(t22085, NM(1137), SITE(14020), t22086, uint32_t(2)); }); }); Value h4_17739 = ({ const Value t22087 = S44_17737; ({ const Value t22088[] = {TX(1485), null, made(SHAPE(288), {(less(s2_17738, Value(0.0), 1) ? Value((num(element(get(S44_17737, NM(545), SITE(14021)), 0.0)) - 1.0)) : add(element(get(S44_17737, NM(545), SITE(14022)), 1.0), Value(1.0))), get(S44_17737, NM(522), SITE(14023))})}; invoke(t22087, NM(1139), SITE(14024), t22088, uint32_t(3)); }); }); Value l_17740 = listed({h4_17739});
(void)({ const Value t22089 = s2_17738; set(h4_17739, NM(370), t22089, SITE(14025)); t22089; });
{ double i_17741 = 0.0;
for (; (i_17741 < 5.0); (i_17741 = (i_17741 + 1.0))) {
(void)({ const Value t22091 = l_17740; ({ const Value t22092[] = {({ const Value t22093 = S44_17737; ({ const Value t22094[] = {TX(1485), null, made(SHAPE(297), {Value(({ Value t22095 = get(h4_17739, NM(7), SITE(14026)); (num(t22095) - (num(s2_17738) * (0.5 + (i_17741 * 0.28)))); })), Value((num(get(S44_17737, NM(522), SITE(14027))) - 0.03)), Value(0.24), TX(990)})}; invoke(t22093, NM(1139), SITE(14028), t22094, uint32_t(3)); }); })}; invoke(t22091, NM(2), SITE(14029), t22092, uint32_t(1)); }); });
} }
if (truthy(({ const Value t22096 = S44_17737; ({ const Value t22097[] = {Value(0.5)}; invoke(t22096, NM(124), SITE(14030), t22097, uint32_t(1)); }); }))) {
(void)({ const Value t22098 = S44_17737; ({ const Value t22099[] = {TX(1495), Value((-22.0)), h4_17739}; invoke(t22098, NM(1122), SITE(14031), t22099, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t22100 = S44_17737; ({ Arr* t22101 = array(1); spread(t22101, ({ const Value t22102 = l_17740; ({ const Value t22103[] = {Value(function(w1474, "", 2, {S44_17737, s2_17738}, 2))}; invoke(t22102, NM(16), SITE(14032), t22103, uint32_t(1)); }); })); const Value t22101r = invoke(t22100, NM(292), SITE(14033), t22101->a, uint32_t(t22101->n)); keep(t22101); t22101r; }); })});
{ double i_17744 = 0.0;
for (; (i_17744 < 4.0); (i_17744 = (i_17744 + 1.0))) {
{
(void)({ const Value t22105 = l_17740; ({ const Value t22106[] = {Value(function(w1475, "", 1, {S44_17737}, 2))}; invoke(t22105, NM(21), SITE(14034), t22106, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22107 = S44_17737; ({ const Value t22108[] = {({ const Value t22109 = S44_17737; ({ const Value t22110[] = {Value(1.5), Value(3.0)}; invoke(t22109, NM(126), SITE(14035), t22110, uint32_t(2)); }); })}; invoke(t22107, NM(1079), SITE(14036), t22108, uint32_t(1)); }); })});
}
} }
(void)({ const Value t22111 = l_17740; ({ const Value t22112[] = {Value(function(w1476, "", 1, {}, 2))}; invoke(t22111, NM(21), SITE(14037), t22112, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22113 = S44_17737; ({ Arr* t22114 = array(1); spread(t22114, ({ const Value t22115 = l_17740; ({ const Value t22116[] = {Value(function(w1477, "", 1, {s2_17738, S44_17737}, 2))}; invoke(t22115, NM(16), SITE(14038), t22116, uint32_t(1)); }); })); const Value t22114r = invoke(t22113, NM(292), SITE(14039), t22114->a, uint32_t(t22114->n)); keep(t22114); t22114r; }); })});
co_return undefined;
}
Value w1473(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1473(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65195
static Sleeper g1525(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value KIMONO_17466 = c.fn->held_()[0]; Value S44_17851 = c[0]; 
Value l_17852 = ({ const Value t22788 = listed({Value(0.0), Value(1.0)}); ({ const Value t22789[] = {Value(function(w1526, "", 1, {S44_17851, KIMONO_17466}, 2))}; invoke(t22788, NM(16), SITE(14495), t22789, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22790 = S44_17851; ({ const Value t22791[] = {({ const Value t22792 = element(l_17852, 0.0); ({ const Value t22793[] = {add(get(S44_17851, NM(7), SITE(14496)), Value(0.5)), get(S44_17851, NM(522), SITE(14497))}; invoke(t22792, NM(1136), SITE(14498), t22793, uint32_t(2)); }); }), ({ const Value t22794 = element(l_17852, 1.0); ({ const Value t22795[] = {Value((num(get(S44_17851, NM(7), SITE(14499))) - 0.5)), get(S44_17851, NM(522), SITE(14500))}; invoke(t22794, NM(1136), SITE(14501), t22795, uint32_t(2)); }); })}; invoke(t22790, NM(292), SITE(14502), t22791, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22796 = element(l_17852, 0.0); ({ const Value t22797[] = {TX(1074), Value(3.0)}; invoke(t22796, NM(1140), SITE(14503), t22797, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22798 = S44_17851; ({ const Value t22799[] = {({ const Value t22800 = element(l_17852, 0.0); ({ const Value t22801[] = {TX(1448), Value(4.0)}; invoke(t22800, NM(1140), SITE(14504), t22801, uint32_t(2)); }); }), ({ const Value t22802 = element(l_17852, 1.0); ({ const Value t22803[] = {TX(1416), Value(4.0)}; invoke(t22802, NM(1140), SITE(14505), t22803, uint32_t(2)); }); })}; invoke(t22798, NM(292), SITE(14506), t22799, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22804[] = {S44_17851, element(l_17852, 0.0), element(l_17852, 1.0), Value(8.0)}; call(G.chat_7542, undefined, t22804, uint32_t(4)); })});
(void)(co_await Each{({ const Value t22805 = S44_17851; ({ const Value t22806[] = {({ const Value t22807 = element(l_17852, 0.0); ({ const Value t22808[] = {Value(1.0)}; invoke(t22807, NM(143), SITE(14507), t22808, uint32_t(1)); }); }), ({ const Value t22809 = element(l_17852, 1.0); ({ const Value t22810[] = {Value(1.0)}; invoke(t22809, NM(143), SITE(14508), t22810, uint32_t(1)); }); })}; invoke(t22805, NM(292), SITE(14509), t22806, uint32_t(2)); }); })});
co_return undefined;
}
Value w1525(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1525(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66397
Value w1663(const Call& c) { (void)c;   const Value S44_18159 = c.fn->held_()[0];  Value m3_18164 = c[0]; Value i_18165 = c[1]; 
return ({ const Value t25400 = m3_18164; ({ const Value t25401[] = {Value(({ double t25402 = (num(get(S44_18159, NM(7), SITE(16288))) - 0.3); (t25402 + (num(i_18165) * 0.5)); })), get(m3_18164, NM(522), SITE(16289)), made(SHAPE(271), {Value(3.2)})}; invoke(t25400, NM(1136), SITE(16290), t25401, uint32_t(3)); }); });
}
// function 66673
Value w1695(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_18237 = c.fn->held_()[0]; const Value k_18240 = c.fn->held_()[1]; const Value T6_18239 = c.fn->held_()[2];  Value i_18242 = c[0]; 
return ({ const Value t25836 = S44_18237; ({ const Value t25837[] = {k_18240, null, made(SHAPE(275), {({ Value t25838 = add(get(T6_18239, NM(7), SITE(16545)), Value(2.4)); add(t25838, Value((num(i_18242) * 0.5))); }), Value(({ double t25839 = (G.TZ_2128 - 0.5); (t25839 + (num(i_18242) * 0.12)); })), Value((equal(k_18240, TX(1454)) ? 0.8 : 0.85))})}; invoke(t25836, NM(1139), SITE(16546), t25837, uint32_t(3)); }); });
}
// function 67509
Value w1792(const Call& c) { Globals& G = *now_; (void)c;     Value a2_18537 = c[0]; 
return ({ const Value t27647 = a2_18537; ({ const Value t27648[] = {Value((-1.0)), G.slow2_2167}; invoke(t27647, NM(143), SITE(17710), t27648, uint32_t(2)); }); });
}
// function 72210
Value w1955(const Call& c) { (void)c;   const double W9_19203 = num(c.fn->held_()[0]); const Value c2_19117 = c.fn->held_()[1]; const Value q2_19123 = c.fn->held_()[2]; const Value o_19122 = c.fn->held_()[3]; const Value wag_19129 = c.fn->held_()[4]; const bool moving_19130 = truthy(c.fn->held_()[5]); const double ph_19134 = num(c.fn->held_()[6]);   
(void)({ const double t30455 = W9_19203; set(c2_19117, NM(290), Value(t30455), SITE(19721)); t30455; });
(void)({ const Value t30456 = c2_19117; ({ const Value t30457[] = {get(q2_19123, NM(140), SITE(19722))}; invoke(t30456, NM(291), SITE(19723), t30457, uint32_t(1)); }); });
if (truthy(get(q2_19123, NM(52), SITE(19724)))) {
{
(void)f1950(0.0, q2_19123, o_19122, wag_19129, moving_19130, ph_19134, c2_19117);
(void)({ const double t30458 = W9_19203; set(c2_19117, NM(290), Value(t30458), SITE(19725)); t30458; });
(void)({ const Value t30459 = c2_19117; invoke(t30459, NM(291), SITE(19726), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_19123, NM(1217), SITE(19727)))) {
(void)({ const Value t30460 = c2_19117; ({ const Value t30461[] = {get(q2_19123, NM(1217), SITE(19728))}; invoke(t30460, NM(291), SITE(19729), t30461, uint32_t(1)); }); });
}
if (truthy(({ const Value t30462 = get(q2_19123, NM(1218), SITE(19730)); !truthy(t30462) ? t30462 : get(o_19122, NM(1219), SITE(19731)); }))) {
(void)({ const Value t30463 = c2_19117; ({ const Value t30464[] = {get(q2_19123, NM(1218), SITE(19732))}; invoke(t30463, NM(291), SITE(19733), t30464, uint32_t(1)); }); });
}
return undefined;
}
// shines 72743
Value f1968(Value col2_19302, Value mixc18_19285, Value L5_19286, double g_19279) { 
return ({ const Value t30814[] = {({ const Value t30815 = L5_19286; ({ const Value t30816[] = {col2_19302}; invoke(t30815, NM(193), SITE(20126), t30816, uint32_t(1)); }); }), ({ const Value t30817[] = {col2_19302, listed({Value(5.0), Value(7.0), Value(8.0)}), Value(((0.4 * num(get(L5_19286, NM(549), SITE(20127)))) * (1.0 - Jmin(1.0, g_19279))))}; call(mixc18_19285, undefined, t30817, uint32_t(3)); }), Value(Jmax(num(get(L5_19286, NM(549), SITE(20128))), Jmin(1.0, g_19279)))}; call(mixc18_19285, undefined, t30814, uint32_t(3)); });
}
Value w1968(const Call& c) { (void)c; const Value mixc18_19285 = c.fn->held_()[0]; const Value L5_19286 = c.fn->held_()[1]; const double g_19279 = num(c.fn->held_()[2]); return Value(f1968(c[0], mixc18_19285, L5_19286, g_19279)); }
// function 79404
Value w2105(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_20699 = c.fn->held_()[0]; const Value S44_20827 = c.fn->held_()[1];  Value X_20836 = c[0]; Value t_20837 = c[1]; Value i_20838 = c[2]; 
double r4_20839 = (0.06 + (0.32 * Jpow(num(({ const Value t33737[] = {sd_20699, Value(1042.0), i_20838}; call(G.hash_268, undefined, t33737, uint32_t(3)); })), 3.0)));
(void)({ const Value t33738 = S44_20827; ({ const Value t33739[] = {listed({X_20836, Value((0.3 + ({ double t33741 = (num(t_20837) - 1.0); (t33741 * num(({ const Value t33740[] = {sd_20699, Value(1043.0), i_20838}; call(G.hash_268, undefined, t33740, uint32_t(3)); }))); }))), Value(r4_20839), add(i_20838, Value(7000000.0))})}; invoke(t33738, NM(2), SITE(21665), t33739, uint32_t(1)); }); });
return undefined;
}
// hem 83654
Value f2347(Value z_23024, Value world_22160, Box* land2_22176, Box* f3_22179, Box* dz_22171, Box* s2_22181, Box* carX_22189, Value box11_22159, Box* right2_22193, Box* c2_22158, Box* PX_22194, Box* PY_22195, Box* tone3_22259, Box* frost_22249, Box* L5_22216, Box* yh_22191, Box* H0_22188, Box* snowy7_22248, Box* white2_22210, Box* ground8_22252, Box* airy2_22257, Value st6_22161, Box* here3_22186) { Globals& G = *now_; 
Value col_23025 = ({ Value t38588 = G.HEM_1489; element(t38588, get(get(world_22160, NM(104), SITE(24612)), NM(80), SITE(24613))); }); Value C7_23026 = ({ const Value t38590 = land2_22176->v; Value t38589 = get(t38590, NM(1541), SITE(24614)); if (!truthy(t38589)) { t38589 = construct(global(NM(653), SITE(24616)), nullptr, uint32_t(0)); set(t38590, NM(1541), t38589, SITE(24615)); } t38589; });
for (Walk t38591((less(z_23024, Value(100.0), 1) ? listed({Value(150.0), Value(126.0), Value(109.0)}) : (less(z_23024, Value(80.0), 1) ? listed({Value(95.0), Value(84.0), Value(75.0)}) : listed({Value(68.0), Value(62.0), Value(57.0)})))); t38591.next();) { Value zz_23027 = t38591.now();
{
double m3_23028 = (num(f3_22179->v) / num(add(zz_23027, dz_22171->v))); double w2_23029 = ((G.STEP8_2647 * num(zz_23027)) / num(f3_22179->v)); double W9_23030 = (w2_23029 * 24.0);
Value K2_23031 = ({ const Value t38592 = C7_23026; ({ const Value t38593[] = {zz_23027}; invoke(t38592, NM(75), SITE(24617), t38593, uint32_t(1)); }); });
if ((!truthy(K2_23031) || !equal(get(K2_23031, NM(4), SITE(24618)), Value(w2_23029)))) {
(void)({ const Value t38594 = C7_23026; ({ const Value t38595[] = {zz_23027, (K2_23031 = made(SHAPE(465), {Value(w2_23029), ({ const Value t38597 = ({ const Value t38596[] = {Value(64.0)}; construct(global(NM(1411), SITE(24619)), t38596, uint32_t(1)); }); ({ const Value t38598[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t38597, NM(204), SITE(24620), t38598, uint32_t(1)); }); }), Value(array())}))}; invoke(t38594, NM(76), SITE(24621), t38595, uint32_t(2)); }); });
}
double a2_23032 = std::floor(((num(s2_22181->v) - (((num(carX_22189->v) - num(get(box11_22159, NM(7), SITE(24622)))) + 12.0) / m3_23028)) / W9_23030)); double b_23033 = std::floor((num(add(s2_22181->v, Value((((num(right2_22193->v) - num(carX_22189->v)) + 12.0) / m3_23028)))) / W9_23030));
{ Box* e_23034 = box(Value(0.0));
for (bool t38599 = false;; t38599 = true) { if (t38599) { e_23034 = box(e_23034->v); (e_23034->v = Value((num(e_23034->v) + 1.0)));
 } if (!less(e_23034->v, Value(2.0), 0)) break;
{
bool any2_23035 = false;
(void)({ const Value t38600 = c2_22158->v; invoke(t38600, NM(119), SITE(24623), nullptr, uint32_t(0)); });
{ double g_23036 = a2_23032;
for (; (g_23036 <= b_23033); (g_23036 = (g_23036 + 1.0))) {
{
double at19_23037 = double(i32(g_23036) & i32(63.0));
if (({ Value t38602 = element(get(K2_23031, NM(532), SITE(24624)), at19_23037); !equal(t38602, Value(g_23036)); })) {
{
(void)({ Value t38604 = get(K2_23031, NM(532), SITE(24625)); ({ const double t38603 = g_23036; put(t38604, Value(at19_23037), Value(t38603)); t38603; }); });
(void)({ Value t38606 = get(K2_23031, NM(296), SITE(24626)); ({ const Value t38605 = f2349(z_23024, zz_23027, (g_23036 * 24.0), w2_23029, m3_23028, world_22160, land2_22176); put(t38606, Value(at19_23037), t38605); t38605; }); });
}
}
Value o_23038 = element(get(K2_23031, NM(296), SITE(24627)), at19_23037);
if (truthy(lengthOf(({ Value t38607 = get(o_23038, NM(117), SITE(24628)); element(t38607, e_23034->v); }), SITE(24629)))) {
{
(void)(any2_23035 = true);
(void)({ const Value t38608[] = {c2_22158->v, ({ Value t38609 = get(o_23038, NM(302), SITE(24630)); element(t38609, e_23034->v); }), f2590(Value((g_23036 * W9_23030)), zz_23027, carX_22189, s2_22181, f3_22179, dz_22171), Value(f2591(get(o_23038, NM(552), SITE(24631)), zz_23027, yh_22191, H0_22188, f3_22179, dz_22171)), Value(m3_23028)}; call(G.area4_2693, undefined, t38608, uint32_t(5)); });
}
}
}
} }
if (any2_23035) {
{
(void)({ Value t38616 = c2_22158->v; ({ const Value t38615 = ({ const Value t38610[] = {f2611(zz_23027, f2607(({ const Value t38611 = L5_22216->v; ({ const Value t38612[] = {({ const Value t38613 = col_23025; ({ const Value t38614[] = {Value(function(w2348, "", 1, {Value(reinterpret_cast<uint64_t>(e_23034), 0)}, 2))}; invoke(t38613, NM(16), SITE(24632), t38614, uint32_t(1)); }); })}; invoke(t38611, NM(193), SITE(24633), t38612, uint32_t(1)); }); }), Value(0.5), snowy7_22248, white2_22210), ground8_22252, L5_22216, airy2_22257, st6_22161, here3_22186)}; call(G.css2_2576, undefined, t38610, uint32_t(1)); }); set(t38616, NM(27), t38615, SITE(24634)); t38615; }); });
(void)({ const Value t38617 = c2_22158->v; invoke(t38617, NM(204), SITE(24635), nullptr, uint32_t(0)); });
}
}
}
} }
}
}
return undefined;
}
// function 84191
Value w2399(const Call& c) { (void)c;   Box* c2_22158 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t39422 = c2_22158->v; invoke(t39422, NM(204), SITE(25064), nullptr, uint32_t(0)); });
}
// flat12 84281
Value f2403(Value sh4_23472, Value T7_23473, Value whole3_23469) { 
return (truthy(({ const Value t39693 = whole3_23469; !truthy(t39693) ? t39693 : Value(less(T7_23473, Value(80.0), 0)); })) ? ({ const Value t39692 = sh4_23472; Value t39691 = get(t39692, NM(424), SITE(25242)); if (!truthy(t39691)) { t39691 = f35(sh4_23472, undefined); set(t39692, NM(424), t39691, SITE(25243)); } t39691; }) : sh4_23472);
}
// function 84420
Value w2419(const Call& c) { (void)c;     Value w2_23542 = c[0]; 
return get(w2_23542, NM(68), SITE(25313));
}
// red 84550
Value f2440(Value x_23665, Value yy_23666, Value a2_23667, Box* L5_22216, double m3_23638, double haze2_23642, Box* c2_22158, Box* X_23639, Box* y_23640) { Globals& G = *now_; if (missing(a2_23667)) a2_23667 = Value(1.0); 
if (less(get(L5_22216->v, NM(65), SITE(25767)), Value(0.02), 0)) {
return undefined;
}
Value q2_23668 = ({ const Value t40601[] = {Value(((1.6 * m3_23638) * 2.0)), Value(1.4), Value(2.6)}; call(G.clamp4_264, undefined, t40601, uint32_t(3)); });
(void)({ Value t40604 = c2_22158->v; ({ const Value t40603 = ({ const Value t40602[] = {G.RED9_2654, Value(((num(get(L5_22216->v, NM(65), SITE(25768))) * num(a2_23667)) * (0.9 - (0.5 * haze2_23642))))}; call(G.css2_2576, undefined, t40602, uint32_t(2)); }); set(t40604, NM(27), t40603, SITE(25769)); t40603; }); });
(void)({ const Value t40605 = c2_22158->v; ({ const Value t40606[] = {Value(({ Value t40608 = ({ Value t40607 = X_23639->v; add(t40607, Value((num(x_23665) * m3_23638))); }); (num(t40608) - (num(q2_23668) / 2.0)); })), Value(({ double t40610 = ({ Value t40609 = y_23640->v; (num(t40609) - (num(yy_23666) * m3_23638)); }); (t40610 - (num(q2_23668) / 2.0)); })), q2_23668, q2_23668}; invoke(t40605, NM(46), SITE(25770), t40606, uint32_t(4)); }); });
return undefined;
}
Value w2440(const Call& c) { (void)c; Box* L5_22216 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_23638 = num(c.fn->held_()[1]); const double haze2_23642 = num(c.fn->held_()[2]); Box* c2_22158 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* X_23639 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* y_23640 = reinterpret_cast<Box*>(c.fn->held_()[5].b); return Value(f2440(c[0], c[1], c[2], L5_22216, m3_23638, haze2_23642, c2_22158, X_23639, y_23640)); }
// top3 85348
double f2479(Value X_24039, Value q2_24022, Value world_22160) { Globals& G = *now_; 
return (({ double t41429 = ({ Value t41428 = get(q2_24022, NM(227), SITE(26256)); (num(t41428) * num(({ const Value t41426[] = {Value(({ double t41427 = (num(X_24039) - num(get(q2_24022, NM(60), SITE(26257)))); Jmin(t41427, (num(get(q2_24022, NM(129), SITE(26258))) - num(X_24039))); })), Value(0.0), Value(26.0)}; call(G.ease_267, undefined, t41426, uint32_t(3)); }))); }); (t41429 * (1.0 + (0.3 * f2478(X_24039, MISSING, world_22160)))); }) + 0.15);
}
Value w2479(const Call& c) { (void)c; const Value q2_24022 = c.fn->held_()[0]; const Value world_22160 = c.fn->held_()[1]; return Value(f2479(c[0], q2_24022, world_22160)); }
// function 85666
Value w2487(const Call& c) { (void)c;   const double X_24092 = num(c.fn->held_()[0]);  Value i_24093 = c[0]; 
return Value(((equal(get(i_24093, NM(83), SITE(26276)), TX(486)) && less(Value(X_24092), get(i_24093, NM(103), SITE(26277)), 1)) && less(Value(X_24092), get(i_24093, NM(101), SITE(26278)), 0)));
}
// function 86272
Value w2543(const Call& c) { (void)c;   Box* c2_22158 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_24442 = c[0]; Value i_24443 = c[1]; 
return (truthy(i_24443) ? ({ const Value t42415 = c2_22158->v; ({ Arr* t42416 = array(1); spread(t42416, q2_24442); const Value t42416r = invoke(t42415, NM(276), SITE(26844), t42416->a, uint32_t(t42416->n)); keep(t42416); t42416r; }); }) : ({ const Value t42417 = c2_22158->v; ({ Arr* t42418 = array(1); spread(t42418, q2_24442); const Value t42418r = invoke(t42417, NM(326), SITE(26845), t42418->a, uint32_t(t42418->n)); keep(t42418); t42418r; }); }));
}
// paved3 86555
Value f2573(double X_24620, double z2_24621, bool town2_24589, Value side__24592) { 
return ({ const Value t43180 = ({ const bool t43172 = town2_24589; !t43172 ? Value(t43172) : ({ const Value t43170 = side__24592; ({ const Value t43171[] = {Value(X_24620)}; invoke(t43170, NM(220), SITE(27297), t43171, uint32_t(1)); }); }); }); !truthy(t43180) ? t43180 : Value(!truthy(({ const Value t43179 = ({ const Value t43174 = ({ const double t43173 = z2_24621; !truthy(t43173) ? Value(t43173) : get(side__24592, NM(211), SITE(27298)); }); !truthy(t43174) ? t43174 : Value((Jmod((X_24620 * 5.7), 1.0) > 0.7)); }); !truthy(t43179) ? t43179 : ({ const Value t43175 = side__24592; ({ const Value t43176[] = {Value(X_24620), Value((num(({ const Value t43177 = side__24592; ({ const Value t43178[] = {Value(X_24620)}; invoke(t43177, NM(452), SITE(27299), t43178, uint32_t(1)); }); })) - z2_24621))}; invoke(t43175, NM(1189), SITE(27300), t43176, uint32_t(2)); }); }); }))); });
}
// function 87003
Value w2739(const Call& c) { (void)c;   const Value x_25341 = c.fn->held_()[0]; const double a2_25346 = num(c.fn->held_()[1]); const Value b_25347 = c.fn->held_()[2]; const Value w_25343 = c.fn->held_()[3];  Value q2_25444 = c[0]; 
return ({ Value t44153 = f2721(get(q2_25444, NM(103), SITE(28010)), x_25341, a2_25346, b_25347, w_25343); add(t44153, get(q2_25444, NM(1633), SITE(28011))); });
}
// function 88134
Value w2751(const Call& c) { (void)c;   const Value R6_25478 = c.fn->held_()[0]; Box* u_25498 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_25475 = c.fn->held_()[2]; const Value K2_25472 = c.fn->held_()[3];  Value z_25499 = c[0]; Value n3_25500 = c[1]; 
Value X_25501 = ({ Value t44367 = ({ const Value t44362 = R6_25478; ({ const Value t44363[] = {z_25499}; invoke(t44362, NM(481), SITE(28132), t44363, uint32_t(1)); }); }); add(t44367, Value((({ Value t44366 = u_25498->v; (num(t44366) * num(({ const Value t44364 = R6_25478; ({ const Value t44365[] = {z_25499}; invoke(t44364, NM(4), SITE(28133), t44365, uint32_t(1)); }); }))); }) / 8.0))); });
(void)({ const Value t44368 = c2_25475; const Value t44369 = element(t44368, (truthy(n3_25500) ? TX(257) : TX(258))); ({ const Value t44370[] = {({ const Value t44371 = K2_25472; ({ const Value t44372[] = {X_25501, z_25499}; invoke(t44371, NM(523), SITE(28134), t44372, uint32_t(2)); }); }), ({ const Value t44373 = K2_25472; ({ const Value t44374[] = {({ const Value t44375 = get(K2_25472, NM(104), SITE(28135)); ({ const Value t44376[] = {X_25501, z_25499}; invoke(t44375, NM(81), SITE(28136), t44376, uint32_t(2)); }); }), z_25499}; invoke(t44373, NM(524), SITE(28137), t44374, uint32_t(2)); }); })}; call(t44369, t44368, t44370, uint32_t(2)); }); });
return undefined;
}
// chimney2 90228
Value f2782(Value K2_25668, Value x_25669, Value y_25670, double w_25671, double h4_25672, Value o_25673) { Globals& G = *now_; 
const Value t44650 = K2_25668; needObject(t44650); Value c2_25674 = get(t44650, NM(186), SITE(28340)); Value L5_25675 = get(t44650, NM(207), SITE(28341)); Value css12_25676 = get(t44650, NM(479), SITE(28342)); Value mixc18_25677 = get(t44650, NM(480), SITE(28343)); Value l_25679 = ({ Value t44651 = G.PROFILE_2875; element(t44651, get(o_25673, NM(83), SITE(28344))); }); Value z_25680 = get(o_25673, NM(522), SITE(28345)); Value face7_25681 = get(o_25673, NM(169), SITE(28346)); Value glowK_25683 = get(o_25673, NM(470), SITE(28347)); Value Q6_25686 = ({ const Value t44652 = l_25679; ({ const Value t44653[] = {Value(function(w2787, "", 2, {x_25669, Value(w_25671), y_25670, Value(h4_25672), o_25673}, 2))}; invoke(t44652, NM(16), SITE(28348), t44653, uint32_t(1)); }); });

(void)({ const Value t44654 = c2_25674; invoke(t44654, NM(35), SITE(28349), nullptr, uint32_t(0)); });
(void)f2788(c2_25674, Q6_25686, o_25673, y_25670);
(void)({ const Value t44656 = ({ const Value t44655[] = {f2785(face7_25681, mixc18_25677, L5_25675, glowK_25683, K2_25668, z_25680)}; call(css12_25676, undefined, t44655, uint32_t(1)); }); set(c2_25674, NM(27), t44656, SITE(28350)); t44656; });
(void)({ const Value t44657 = c2_25674; invoke(t44657, NM(204), SITE(28351), nullptr, uint32_t(0)); });
(void)({ const Value t44658 = c2_25674; invoke(t44658, NM(121), SITE(28352), nullptr, uint32_t(0)); });
Value X0_25688 = element(element(Q6_25686, 0.0), 0.0); double W9_25689 = (num(element(({ const Value t44659 = Q6_25686; ({ const Value t44660[] = {Value((-1.0))}; invoke(t44659, NM(81), SITE(28353), t44660, uint32_t(1)); }); }), 0.0)) - num(X0_25688)); double foot8_25690 = (equal(get(o_25673, NM(83), SITE(28354)), TX(2083)) ? 0.48 : 0.44);
(void)({ const Value t44662 = ({ const Value t44661[] = {f2785(listed({Value(146.0), Value(84.0), Value(62.0)}), mixc18_25677, L5_25675, glowK_25683, K2_25668, z_25680)}; call(css12_25676, undefined, t44661, uint32_t(1)); }); set(c2_25674, NM(27), t44662, SITE(28355)); t44662; });
(void)({ const Value t44663 = c2_25674; invoke(t44663, NM(119), SITE(28356), nullptr, uint32_t(0)); });
(void)({ const Value t44664 = c2_25674; ({ const Value t44665[] = {X0_25688, add(y_25670, Value(6.0))}; invoke(t44664, NM(326), SITE(28357), t44665, uint32_t(2)); }); });
(void)({ const Value t44666 = c2_25674; ({ const Value t44667[] = {X0_25688, Value((num(y_25670) - ((h4_25672 * foot8_25690) * 0.9)))}; invoke(t44666, NM(276), SITE(28358), t44667, uint32_t(2)); }); });
double n3_25691 = 14.0;
{ double i_25704 = 0.0;
for (; (i_25704 <= n3_25691); (i_25704 = (i_25704 + 1.0))) {
(void)({ const Value t44669 = c2_25674; ({ const Value t44670[] = {add(X0_25688, Value(((W9_25689 * i_25704) / n3_25691))), Value((num(y_25670) - (h4_25672 * ((foot8_25690 - 0.03) + (0.07 * num(({ const Value t44671[] = {get(o_25673, NM(516), SITE(28359)), Value((60.0 + i_25704))}; call(G.hash_268, undefined, t44671, uint32_t(2)); })))))))}; invoke(t44669, NM(276), SITE(28360), t44670, uint32_t(2)); }); });
} }
(void)({ const Value t44672 = c2_25674; ({ const Value t44673[] = {add(X0_25688, Value(W9_25689)), add(y_25670, Value(6.0))}; invoke(t44672, NM(276), SITE(28361), t44673, uint32_t(2)); }); });
(void)({ const Value t44674 = c2_25674; invoke(t44674, NM(204), SITE(28362), nullptr, uint32_t(0)); });
(void)({ const Value t44675 = c2_25674; invoke(t44675, NM(119), SITE(28363), nullptr, uint32_t(0)); });
{ double i_25705 = 0.0;
for (; (i_25705 < 4.0); (i_25705 = (i_25705 + 1.0))) {
{
double b_25706 = (foot8_25690 * ({ double t44677 = (0.2 + (0.2 * i_25705)); (t44677 + (0.06 * num(f2783((70.0 + i_25705), o_25673)))); }));
(void)({ const Value t44678 = c2_25674; ({ const Value t44679[] = {X0_25688, Value((num(y_25670) - (h4_25672 * b_25706)))}; invoke(t44678, NM(326), SITE(28364), t44679, uint32_t(2)); }); });
{ double e_25707 = 1.0;
for (; (e_25707 <= 9.0); (e_25707 = (e_25707 + 1.0))) {
(void)({ const Value t44681 = c2_25674; ({ const Value t44682[] = {add(X0_25688, Value(((W9_25689 * e_25707) / 9.0))), Value((num(y_25670) - (h4_25672 * (b_25706 + (0.016 * (num(({ const Value t44683[] = {get(o_25673, NM(516), SITE(28365)), Value((80.0 + i_25705)), Value(e_25707)}; call(G.hash_268, undefined, t44683, uint32_t(3)); })) - 0.5))))))}; invoke(t44681, NM(276), SITE(28366), t44682, uint32_t(2)); }); });
} }
}
} }
(void)({ const Value t44685 = ({ const Value t44684[] = {f2785(listed({Value(112.0), Value(62.0), Value(48.0)}), mixc18_25677, L5_25675, glowK_25683, K2_25668, z_25680), Value(0.55)}; call(css12_25676, undefined, t44684, uint32_t(2)); }); set(c2_25674, NM(289), t44685, SITE(28367)); t44685; });
(void)({ const double t44686 = Jmax(0.7, (h4_25672 * 0.016)); set(c2_25674, NM(290), Value(t44686), SITE(28368)); t44686; });
(void)({ const Value t44687 = c2_25674; invoke(t44687, NM(291), SITE(28369), nullptr, uint32_t(0)); });
(void)({ const Value t44688 = c2_25674; invoke(t44688, NM(119), SITE(28370), nullptr, uint32_t(0)); });
{ double i_25708 = 0.0;
for (; (i_25708 < 3.0); (i_25708 = (i_25708 + 1.0))) {
(void)({ const Value t44690 = c2_25674; ({ const Value t44691[] = {X0_25688, Value((num(y_25670) - (h4_25672 * ({ double t44692 = (0.6 + (0.13 * i_25708)); (t44692 + (0.05 * num(f2783((90.0 + i_25708), o_25673)))); })))), Value(W9_25689), Value(Jmax(0.6, (h4_25672 * 0.018)))}; invoke(t44690, NM(120), SITE(28371), t44691, uint32_t(4)); }); });
} }
(void)({ const Value t44693 = c2_25674; ({ const Value t44694[] = {X0_25688, Value((num(y_25670) - (h4_25672 * 1.02))), Value(W9_25689), Value((h4_25672 * 0.075))}; invoke(t44693, NM(120), SITE(28372), t44694, uint32_t(4)); }); });
(void)({ const Value t44696 = ({ const Value t44695[] = {f2785(listed({Value(128.0), Value(66.0), Value(50.0)}), mixc18_25677, L5_25675, glowK_25683, K2_25668, z_25680), Value(0.5)}; call(css12_25676, undefined, t44695, uint32_t(2)); }); set(c2_25674, NM(27), t44696, SITE(28373)); t44696; });
(void)({ const Value t44697 = c2_25674; invoke(t44697, NM(204), SITE(28374), nullptr, uint32_t(0)); });
Value shade10_25692 = f2785(({ const Value t44698[] = {listed({Value(70.0), Value(44.0), Value(50.0)}), face7_25681, Value(0.18)}; call(mixc18_25677, undefined, t44698, uint32_t(3)); }), mixc18_25677, L5_25675, glowK_25683, K2_25668, z_25680); double hard_25693 = ({ double t44700 = ({ double t44699 = (0.24 + (0.66 * num(get(L5_25675, NM(501), SITE(28375))))); (t44699 * (0.3 + (0.7 * num(get(L5_25675, NM(502), SITE(28376)))))); }); double t44701 = (0.7 * num(glowK_25683)); Jmax(Jmax(t44700, t44701), (0.5 * num(get(L5_25675, NM(502), SITE(28377))))); });
(void)({ const Value t44702[] = {Value((-num(get(o_25673, NM(501), SITE(28378))))), Value(function(w2790, "", 2, {c2_25674, x_25669, Value(w_25671), y_25670, Value(h4_25672), Value(foot8_25690), css12_25676, shade10_25692, Value(hard_25693), o_25673}, 2))}; call(G.halves_1028, undefined, t44702, uint32_t(2)); });
(void)({ const Value t44703[] = {Value((-num(get(o_25673, NM(501), SITE(28379))))), Value(function(w2791, "", 2, {c2_25674, Value(w_25671), x_25669, y_25670, Value(h4_25672), Value(foot8_25690), css12_25676, shade10_25692, Value(hard_25693), o_25673}, 2))}; call(G.halves_1028, undefined, t44703, uint32_t(2)); });
(void)({ const Value t44704 = c2_25674; invoke(t44704, NM(119), SITE(28380), nullptr, uint32_t(0)); });
{ double i_25721 = 0.0;
for (; (i_25721 < 7.0); (i_25721 = (i_25721 + 1.0))) {
{
double a2_25722 = ((-1.0) + ((2.0 * num(({ double t44706 = i_25721; add(Value(t44706), f2783((190.0 + i_25721), o_25673)); }))) / 7.0)); Value xx_25723 = add(x_25669, Value(((a2_25722 * w_25671) * 0.5))); double y02_25724 = (num(y_25670) - ((h4_25672 * foot8_25690) * (1.0 - (0.5 * std::fabs(a2_25722)))));
(void)({ const Value t44707 = c2_25674; ({ const Value t44708[] = {xx_25723, Value(y02_25724)}; invoke(t44707, NM(326), SITE(28381), t44708, uint32_t(2)); }); });
(void)({ const Value t44709 = c2_25674; ({ const Value t44710[] = {add(xx_25723, Value(((a2_25722 * w_25671) * 0.09))), Value((y02_25724 + (h4_25672 * 0.14)))}; invoke(t44709, NM(276), SITE(28382), t44710, uint32_t(2)); }); });
(void)({ const Value t44711 = c2_25674; ({ const Value t44712[] = {add(add(xx_25723, Value(((a2_25722 * w_25671) * 0.2))), Value(2.0)), Value((y02_25724 + (h4_25672 * 0.34)))}; invoke(t44711, NM(276), SITE(28383), t44712, uint32_t(2)); }); });
(void)({ const Value t44713 = c2_25674; ({ const Value t44714[] = {add(xx_25723, Value(((a2_25722 * w_25671) * 0.1))), Value((y02_25724 + (h4_25672 * 0.2)))}; invoke(t44713, NM(276), SITE(28384), t44714, uint32_t(2)); }); });
(void)({ const Value t44715 = c2_25674; invoke(t44715, NM(277), SITE(28385), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t44717 = ({ const Value t44716[] = {shade10_25692, Value((0.42 * hard_25693))}; call(css12_25676, undefined, t44716, uint32_t(2)); }); set(c2_25674, NM(27), t44717, SITE(28386)); t44717; });
(void)({ const Value t44718 = c2_25674; invoke(t44718, NM(204), SITE(28387), nullptr, uint32_t(0)); });
if (truthy(({ const bool t44719 = less(get(K2_25668, NM(559), SITE(28388)), Value(0.15), 1); t44719 ? Value(t44719) : get(o_25673, NM(486), SITE(28389)); }))) {
{
(void)({ const Value t44720 = c2_25674; invoke(t44720, NM(119), SITE(28390), nullptr, uint32_t(0)); });
{ double i_25725 = 0.0;
for (; (i_25725 < 9.0); (i_25725 = (i_25725 + 1.0))) {
{
Value xx_25726 = add(X0_25688, Value(((W9_25689 * num(({ double t44722 = i_25725; add(Value(t44722), f2783((210.0 + i_25725), o_25673)); }))) / 9.0)));
(void)({ const Value t44723 = c2_25674; ({ const Value t44724[] = {xx_25726, Value((num(y_25670) - (h4_25672 * (foot8_25690 * num(f2783((220.0 + i_25725), o_25673)))))), Value((W9_25689 * 0.09)), Value(1.0)}; invoke(t44723, NM(120), SITE(28391), t44724, uint32_t(4)); }); });
}
} }
(void)({ const Value t44725 = c2_25674; ({ const Value t44726[] = {X0_25688, Value((num(y_25670) - (h4_25672 * 1.02))), Value(W9_25689), Value((h4_25672 * 0.05))}; invoke(t44725, NM(120), SITE(28392), t44726, uint32_t(4)); }); });
(void)({ const Value t44729 = ({ const Value t44727[] = {({ const Value t44728[] = {get(L5_25675, NM(104), SITE(28393)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.3 + (0.6 * num(get(L5_25675, NM(502), SITE(28394))))))}; call(mixc18_25677, undefined, t44728, uint32_t(3)); }), Value(0.85)}; call(css12_25676, undefined, t44727, uint32_t(2)); }); set(c2_25674, NM(27), t44729, SITE(28395)); t44729; });
(void)({ const Value t44730 = c2_25674; invoke(t44730, NM(204), SITE(28396), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t44731 = c2_25674; invoke(t44731, NM(40), SITE(28397), nullptr, uint32_t(0)); });
(void)f2788(c2_25674, Q6_25686, o_25673, y_25670);
(void)({ const Value t44736 = ({ const Value t44732[] = {({ const Value t44733[] = {get(K2_25668, NM(49), SITE(28398)), get(L5_25675, NM(506), SITE(28399)), Value(((num(({ const Value t44734 = K2_25668; ({ const Value t44735[] = {z_25680}; invoke(t44734, NM(519), SITE(28400), t44735, uint32_t(1)); }); })) * 0.8) + 0.15))}; call(mixc18_25677, undefined, t44733, uint32_t(3)); }), Value(0.7)}; call(css12_25676, undefined, t44732, uint32_t(2)); }); set(c2_25674, NM(289), t44736, SITE(28401)); t44736; });
(void)({ const double t44737 = 0.9; set(c2_25674, NM(290), Value(t44737), SITE(28402)); t44737; });
(void)({ const Value t44738 = c2_25674; invoke(t44738, NM(291), SITE(28403), nullptr, uint32_t(0)); });
return undefined;
}
// ledges 90494
Value f2810(Value K2_25868, Value n3_25869, Value z_25870, Value i0_25871, Value N8_25872, Value x02_25873, Value dx_25874, Value SP_25875, Value Y_25876) { Globals& G = *now_; 
const Value t45051 = K2_25868; needObject(t45051); Value c2_25877 = get(t45051, NM(186), SITE(28606)); Value css12_25878 = get(t45051, NM(479), SITE(28607)); Value mixc18_25879 = get(t45051, NM(480), SITE(28608)); Value L5_25880 = get(t45051, NM(207), SITE(28609)); Value sd_25881 = get(get(K2_25868, NM(515), SITE(28610)), NM(516), SITE(28611)); double m3_25882 = ({ Value t45052 = get(K2_25868, NM(116), SITE(28612)); (num(t45052) / num(add(z_25870, get(K2_25868, NM(517), SITE(28613))))); }); Value lit8_25883 = Value(array()); Value dark5_25884 = Value(array()); Value q2_25885 = ({ const Value t45053 = K2_25868; ({ const Value t45054[] = {z_25870, ({ const Value t45055 = L5_25880; ({ const Value t45056[] = {listed({Value(128.0), Value(92.0), Value(76.0)})}; invoke(t45055, NM(193), SITE(28614), t45056, uint32_t(1)); }); })}; invoke(t45053, NM(372), SITE(28615), t45054, uint32_t(2)); }); });
{ double i_25889 = ((-std::ceil(((28.0 * Jpow(m3_25882, 0.72)) / num(SP_25875)))) - 1.0);
for (; less(Value(i_25889), N8_25872, 0); (i_25889 = (i_25889 + 1.0))) {
{
Value j_25890 = add(i0_25871, Value(i_25889)); Value h4_25891 = ({ const Value t45058[] = {sd_25881, add(Value(1770.0), n3_25869), j_25890}; call(G.hash_268, undefined, t45058, uint32_t(3)); });
if (less(h4_25891, Value(0.11), 1)) {
continue;
}
Value x_25892 = add(x02_25873, Value((i_25889 * num(SP_25875)))); double w_25893 = (((5.0 + (60.0 * num(h4_25891))) * 2.4) * Jpow(m3_25882, 0.72)); double up6_25894 = (w_25893 * (0.16 + (0.2 * num(({ const Value t45059[] = {sd_25881, add(Value(1771.0), n3_25869), j_25890}; call(G.hash_268, undefined, t45059, uint32_t(3)); }))))); double e_25895 = Jround(({ double t45060 = i_25889; (t45060 + (w_25893 / num(SP_25875))); })); double tilt2_25896 = ({ double t45063 = (({ Value t45061 = f2811(e_25895, Y_25876, K2_25868, i0_25871, dx_25874, z_25870, n3_25869); (num(t45061) - num(f2811(i_25889, Y_25876, K2_25868, i0_25871, dx_25874, z_25870, n3_25869))); }) * 0.8); (t45063 + ((w_25893 * 0.1) * (num(({ const Value t45062[] = {sd_25881, add(Value(1773.0), n3_25869), j_25890}; call(G.hash_268, undefined, t45062, uint32_t(3)); })) - 0.5))); });
Box* y_25897 = box(({ Value t45065 = f2811(i_25889, Y_25876, K2_25868, i0_25871, dx_25874, z_25870, n3_25869); add(t45065, Value(((6.0 + (46.0 * num(({ const Value t45064[] = {sd_25881, add(Value(1772.0), n3_25869), j_25890}; call(G.hash_268, undefined, t45064, uint32_t(3)); })))) * Jpow(m3_25882, 0.6)))); }));
{ double k_25899 = i_25889;
for (; (k_25899 <= e_25895); (k_25899 = (k_25899 + 1.0))) {
(void)(y_25897->v = Value(({ Value t45070 = y_25897->v; Jmax(num(t45070), ({ Value t45069 = add(f2811(k_25899, Y_25876, K2_25868, i0_25871, dx_25874, z_25870, n3_25869), Value((up6_25894 * 0.45))); (num(t45069) - ({ double t45068 = (tilt2_25896 * ({ double t45067 = k_25899; (t45067 - i_25889); })); (t45068 / Jmax(1.0, (e_25895 - i_25889))); })); })); })));
} }
Value l_25898 = ({ const Value t45071 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.06), Value(((-up6_25894) * 0.7))}), listed({Value(0.3), Value((-up6_25894))}), listed({Value(0.46), Value(((-up6_25894) * 0.82))}), listed({Value(0.72), Value(((-up6_25894) * 0.95))}), listed({Value(0.9), Value(((-up6_25894) * 0.4))}), listed({Value(1.0), Value(0.0)})}); ({ const Value t45072[] = {Value(function(w2812, "", 1, {x_25892, Value(w_25893), Value(reinterpret_cast<uint64_t>(y_25897), 0), Value(tilt2_25896)}, 2))}; invoke(t45071, NM(16), SITE(28616), t45072, uint32_t(1)); }); });
(void)({ const Value t45073 = lit8_25883; ({ const Value t45074[] = {l_25898}; invoke(t45073, NM(2), SITE(28617), t45074, uint32_t(1)); }); });
(void)({ const Value t45075 = dark5_25884; ({ const Value t45076[] = {listed({element(l_25898, 0.0), element(l_25898, 1.0), listed({add(x_25892, Value((0.3 * w_25893))), Value((num(add(y_25897->v, Value((0.3 * tilt2_25896)))) - (up6_25894 * 0.5)))}), listed({add(x_25892, Value((0.46 * w_25893))), Value((num(add(y_25897->v, Value((0.46 * tilt2_25896)))) - (up6_25894 * 0.34)))}), listed({add(x_25892, Value((0.72 * w_25893))), Value((num(add(y_25897->v, Value((0.72 * tilt2_25896)))) - (up6_25894 * 0.5)))}), element(l_25898, 5.0), element(l_25898, 6.0)})}; invoke(t45075, NM(2), SITE(28618), t45076, uint32_t(1)); }); });
}
} }

(void)({ Value t45079 = ({ const Value t45077[] = {q2_25885}; call(css12_25878, undefined, t45077, uint32_t(1)); }); f2813(lit8_25883, t45079, ({ const Value t45078[] = {get(K2_25868, NM(49), SITE(28619)), Value(0.28)}; call(css12_25878, undefined, t45078, uint32_t(2)); }), c2_25877); });
(void)f2813(dark5_25884, ({ const Value t45080[] = {({ const Value t45081[] = {q2_25885, get(L5_25880, NM(104), SITE(28620)), Value(0.45)}; call(mixc18_25879, undefined, t45081, uint32_t(3)); }), Value(0.8)}; call(css12_25878, undefined, t45080, uint32_t(2)); }), undefined, c2_25877);
return undefined;
}
// function 91694
Value w2840(const Call& c) { (void)c;     Value e_26086 = c[0]; 
return listed({listed({Value(((-5.0) - (std::cos((num(e_26086) * 0.785)) * 0.7))), Value((0.7 - (std::sin((num(e_26086) * 0.785)) * 0.7)))}), listed({Value(((-5.0) + (std::cos((num(e_26086) * 0.785)) * 0.7))), Value((0.7 + (std::sin((num(e_26086) * 0.785)) * 0.7)))})});
}
// rounds 92026
Value f2859(Value K2_26212, Value n3_26213, Value z_26214, Value i0_26215, Value N8_26216, Value x02_26217, Value dx_26218, Value SP_26219, Value Y_26220) { Globals& G = *now_; 
const Value t45778 = K2_26212; needObject(t45778); Value c2_26221 = get(t45778, NM(186), SITE(29021)); Value css12_26222 = get(t45778, NM(479), SITE(29022)); Value L5_26223 = get(t45778, NM(207), SITE(29023)); Value sd_26224 = get(get(K2_26212, NM(515), SITE(29024)), NM(516), SITE(29025)); Value z2_26225 = element(made(SHAPE(510), {Value(900.0), Value(480.0), Value(260.0), Value(150.0), Value(95.0)}), z_26214); Value G23_26226 = element(made(SHAPE(510), {Value(1500.0), Value(900.0), Value(620.0), Value(420.0), Value(330.0)}), z_26214);
if (!truthy(z2_26225)) {
return undefined;
}
Value on14_26227 = ({ const Value t45779[] = {K2_26212, TX(2100)}; call(G.share3_2915, undefined, t45779, uint32_t(2)); }); double zc_26228 = (num(add(z_26214, z2_26225)) / 2.0); double m3_26229 = ({ Value t45780 = get(K2_26212, NM(116), SITE(29026)); (num(t45780) / num(add(Value(zc_26228), get(K2_26212, NM(517), SITE(29027))))); }); Value green5_26230 = ({ const Value t45781[] = {({ double t45782 = (num(get(get(K2_26212, NM(268), SITE(29028)), NM(174), SITE(29029))) / 24.0); add(Value(t45782), get(get(K2_26212, NM(515), SITE(29030)), NM(576), SITE(29031))); }), Value(90.0), Value(130.0)}; call(G.ease_267, undefined, t45781, uint32_t(3)); });
(void)({ green5_26230; undefined; });
{ Box* j_26231 = box(Value((std::floor(((num(i0_26215) * num(dx_26218)) / num(G23_26226))) - 1.0)));
for (bool t45783 = false;; t45783 = true) { if (t45783) { j_26231 = box(j_26231->v); (j_26231->v = Value((num(j_26231->v) + 1.0)));
 } if (!({ Value t45784 = j_26231->v; less(t45784, Value((std::ceil(((num(add(i0_26215, N8_26216)) * num(dx_26218)) / num(G23_26226))) + 1.0)), 2); })) break;
{
double X_26233 = (num(({ Value t45785 = add(j_26231->v, Value(0.5)); add(t45785, Value((0.3 * (num(f2860(1.0, sd_26224, j_26231, n3_26213)) - 0.5)))); })) * num(G23_26226));
if ((less(f2860(0.0, sd_26224, j_26231, n3_26213), Value(0.74), 1) || less(({ const Value t45786[] = {Value(X_26233)}; call(on14_26227, undefined, t45786, uint32_t(1)); }), Value(0.9), 0))) {
continue;
}
double R6_26234 = (num(G23_26226) * 0.42); Value x_26235 = ({ const Value t45787 = K2_26212; ({ const Value t45788[] = {Value(X_26233), Value(zc_26228)}; invoke(t45787, NM(523), SITE(29032), t45788, uint32_t(2)); }); }); Value y02_26236 = ({ const Value t45789 = K2_26212; ({ const Value t45790[] = {({ const Value t45791 = get(K2_26212, NM(104), SITE(29033)); ({ const Value t45792[] = {Value(X_26233), z_26214}; invoke(t45791, NM(81), SITE(29034), t45792, uint32_t(2)); }); }), z_26214}; invoke(t45789, NM(524), SITE(29035), t45790, uint32_t(2)); }); }); Value y12_26237 = ({ const Value t45793 = K2_26212; ({ const Value t45794[] = {({ const Value t45795 = get(K2_26212, NM(104), SITE(29036)); ({ const Value t45796[] = {Value(X_26233), z2_26225}; invoke(t45795, NM(81), SITE(29037), t45796, uint32_t(2)); }); }), z2_26225}; invoke(t45793, NM(524), SITE(29038), t45794, uint32_t(2)); }); }); double ry_26238 = Jmax(1.2, ((num(y12_26237) - num(y02_26236)) * 0.44)); double y_26239 = (num(add(y02_26236, y12_26237)) / 2.0);
if ((({ Value t45797 = add(x_26235, Value((R6_26234 * m3_26229))); less(t45797, get(get(K2_26212, NM(488), SITE(29039)), NM(7), SITE(29040)), 0); }) || ({ double t45798 = (num(x_26235) - (R6_26234 * m3_26229)); less(Value(t45798), get(K2_26212, NM(526), SITE(29041)), 1); }))) {
continue;
}
Value q2_26240 = ({ Value t45799 = listed({listed({Value(96.0), Value(142.0), Value(58.0)}), listed({Value(116.0), Value(152.0), Value(62.0)}), listed({Value(150.0), Value(156.0), Value(84.0)}), listed({Value(84.0), Value(128.0), Value(54.0)})}); element(t45799, double(i32((num(f2860(2.0, sd_26224, j_26231, n3_26213)) * 4.0)) | i32(0.0))); });
(void)({ const Value t45800 = c2_26221; invoke(t45800, NM(35), SITE(29042), nullptr, uint32_t(0)); });
(void)({ const Value t45801 = c2_26221; invoke(t45801, NM(119), SITE(29043), nullptr, uint32_t(0)); });
(void)({ const Value t45802 = c2_26221; ({ const Value t45803[] = {x_26235, Value(y_26239), Value((R6_26234 * m3_26229)), Value(ry_26238), Value(0.0), Value(0.0), Value(G.TAU7_1029)}; invoke(t45802, NM(324), SITE(29044), t45803, uint32_t(7)); }); });
(void)({ const Value t45811 = ({ const Value t45804[] = {({ const Value t45805 = K2_26212; ({ const Value t45806[] = {Value(zc_26228), ({ const Value t45807 = K2_26212; ({ const Value t45808[] = {({ const Value t45809 = L5_26223; ({ const Value t45810[] = {q2_26240}; invoke(t45809, NM(193), SITE(29045), t45810, uint32_t(1)); }); }), Value(0.8)}; invoke(t45807, NM(512), SITE(29046), t45808, uint32_t(2)); }); })}; invoke(t45805, NM(372), SITE(29047), t45806, uint32_t(2)); }); }), Value(0.9)}; call(css12_26222, undefined, t45804, uint32_t(2)); }); set(c2_26221, NM(27), t45811, SITE(29048)); t45811; });
(void)({ const Value t45812 = c2_26221; invoke(t45812, NM(204), SITE(29049), nullptr, uint32_t(0)); });
if ((less(f2860(3.0, sd_26224, j_26231, n3_26213), Value(0.5), 0) && (ry_26238 > 3.0))) {
{
(void)({ const Value t45813 = c2_26221; invoke(t45813, NM(121), SITE(29050), nullptr, uint32_t(0)); });
(void)({ const Value t45814 = c2_26221; invoke(t45814, NM(119), SITE(29051), nullptr, uint32_t(0)); });
{ double e_26242 = 1.0;
for (; (e_26242 < 6.0); (e_26242 = (e_26242 + 1.0))) {
{
double yy_26243 = ((y_26239 - ry_26238) + (((2.0 * ry_26238) * e_26242) / 6.0));
(void)({ const Value t45816 = c2_26221; ({ const Value t45817[] = {Value((num(x_26235) - (R6_26234 * m3_26229))), Value(yy_26243), Value(((2.0 * R6_26234) * m3_26229)), Value(Jmax(0.7, (ry_26238 * 0.12)))}; invoke(t45816, NM(120), SITE(29052), t45817, uint32_t(4)); }); });
}
} }
(void)({ const Value t45825 = ({ const Value t45818[] = {({ const Value t45819 = K2_26212; ({ const Value t45820[] = {Value(zc_26228), ({ const Value t45821 = K2_26212; ({ const Value t45822[] = {({ const Value t45823 = L5_26223; ({ const Value t45824[] = {listed({Value(171.0), Value(171.0), Value(115.0)})}; invoke(t45823, NM(193), SITE(29053), t45824, uint32_t(1)); }); }), Value(0.8)}; invoke(t45821, NM(512), SITE(29054), t45822, uint32_t(2)); }); })}; invoke(t45819, NM(372), SITE(29055), t45820, uint32_t(2)); }); }), Value(0.5)}; call(css12_26222, undefined, t45818, uint32_t(2)); }); set(c2_26221, NM(27), t45825, SITE(29056)); t45825; });
(void)({ const Value t45826 = c2_26221; invoke(t45826, NM(204), SITE(29057), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t45827 = c2_26221; invoke(t45827, NM(40), SITE(29058), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// h4 93379
Value f2941(double o_26793, Value sd_26663, Value at20_26767, Box* e_26781, Box* g_26786) { Globals& G = *now_; 
return ({ const Value t46980[] = {sd_26663, Value((1690.0 + o_26793)), at20_26767, ({ double t46981 = (num(e_26781->v) * 8.0); add(Value(t46981), g_26786->v); })}; call(G.hash_268, undefined, t46980, uint32_t(4)); });
}
// woman 98298
Value f3005(Value K2_27251, Value X_27252, Value z_27253, Value i_27254, Value o_27255) { Globals& G = *now_; if (missing(o_27255)) o_27255 = Value(object()); 
Value lk_27256 = ({ const Value t48002 = K2_27251; ({ const Value t48003[] = {i_27254}; invoke(t48002, NM(578), SITE(30324), t48003, uint32_t(1)); }); }); Value cl_27257 = ({ const Value t48004[] = {K2_27251, i_27254}; call(G.shirtOf_3123, undefined, t48004, uint32_t(2)); }); Value P15_27258 = ({ const Value t48005[] = {K2_27251, X_27252, z_27253, get(K2_27251, NM(190), SITE(30325)), ({ const Value t48006 = get(o_27255, NM(370), SITE(30326)); truthy(t48006) ? t48006 : Value(1.0); })}; call(G.spot_3113, undefined, t48005, uint32_t(5)); }); Value walk6_27259 = get(o_27255, NM(784), SITE(30327)); double s2_27260 = (equal(walk6_27259, ({ 0.0; undefined; })) ? 0.0 : (std::sin(num(walk6_27259)) * 0.07));
(void)({ const Value t48007 = K2_27251; ({ const Value t48008[] = {X_27252, z_27253, ({ Obj* t48009 = object(6); copyInto(t48009, lk_27256); t48009->put(NM(588), cl_27257); t48009->put(NM(258), cl_27257); t48009->put(NM(297), Value(1.0)); t48009->put(NM(597), ({ Value t48011 = G.CLOTH4_3121; element(t48011, double(i32((num(({ const Value t48010[] = {i_27254, Value(502.0)}; call(G.hash_268, undefined, t48010, uint32_t(2)); })) * 8.0)) | i32(0.0))); })); copyInto(t48009, o_27255); Value{t48009}; })}; invoke(t48007, NM(579), SITE(30328), t48008, uint32_t(3)); }); });
Value mat5_27261 = get(K2_27251, NM(450), SITE(30329));
(void)({ mat5_27261; undefined; });
Value rgb12_27262 = ({ const Value t48012 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t48013[] = {Value(function(w3006, "", 1, {cl_27257}, 2))}; invoke(t48012, NM(16), SITE(30330), t48013, uint32_t(1)); }); }); Value col_27263 = ({ const Value t48014 = K2_27251; ({ const Value t48015[] = {({ const Value t48016 = K2_27251; ({ const Value t48017[] = {({ const Value t48018 = K2_27251; ({ const Value t48019[] = {z_27253, ({ const Value t48020 = get(K2_27251, NM(207), SITE(30331)); ({ const Value t48021[] = {rgb12_27262}; invoke(t48020, NM(193), SITE(30332), t48021, uint32_t(1)); }); })}; invoke(t48018, NM(372), SITE(30333), t48019, uint32_t(2)); }); }), get(get(K2_27251, NM(207), SITE(30334)), NM(104), SITE(30335)), Value((0.35 * num(get(get(K2_27251, NM(207), SITE(30336)), NM(65), SITE(30337)))))}; invoke(t48016, NM(480), SITE(30338), t48017, uint32_t(3)); }); })}; invoke(t48014, NM(479), SITE(30339), t48015, uint32_t(1)); }); });
(void)({ const Value t48022 = P15_27258; ({ const Value t48023[] = {listed({listed({Value((-0.16)), Value(0.98)}), listed({Value(((-0.25) - s2_27260)), Value(0.16)}), listed({Value((0.24 + s2_27260)), Value(0.16)}), listed({Value(0.17), Value(0.98)})}), col_27263}; invoke(t48022, NM(487), SITE(30340), t48023, uint32_t(2)); }); });
(void)({ const Value t48024 = P15_27258; ({ const Value t48025[] = {listed({listed({listed({Value((-0.23)), Value(0.42)}), listed({Value(0.23), Value(0.42)})})}), ({ const Value t48026 = K2_27251; ({ const Value t48027[] = {G.WHITE12_3107, Value(0.35)}; invoke(t48026, NM(479), SITE(30341), t48027, uint32_t(2)); }); }), Value(0.8)}; invoke(t48024, NM(210), SITE(30342), t48025, uint32_t(3)); }); });
return P15_27258;
}
// function 101686
Value w3132(const Call& c) { (void)c;   const Value tall2_28199 = c.fn->held_()[0];  Value q2_28221 = c[0]; 
return Value(({ Value t50097 = element(q2_28221, 2.0); less(t50097, Value((num(element(tall2_28199, 0.0)) * 0.5)), 1); }));
}
// function 104147
Value w3214(const Call& c) { Globals& G = *now_; (void)c;   const double i_28918 = num(c.fn->held_()[0]);  Value K3_28979 = c[0]; Value P16_28980 = c[1]; 
const Value t51765 = K3_28979; needObject(t51765); Value c3_28981 = get(t51765, NM(186), SITE(32487)); Value L6_28982 = get(t51765, NM(207), SITE(32488)); Value time_28983 = get(t51765, NM(507), SITE(32489)); double T6_28984 = ((num(time_28983) / 6.0) + i_28918); double k_28985 = Jmod((Jmod(std::floor(T6_28984), 3.0) + 3.0), 3.0); double v_28986 = (T6_28984 - std::floor(T6_28984)); Value q2_28987 = ({ Value t51766 = G.NEON3_3191; element(t51766, element(G.COLS4_3192, Jmod(double(i32(i_28918) & i32(255.0)), 7.0))); }); Value q22_28988 = ({ Value t51767 = G.NEON3_3191; element(t51767, element(G.COLS4_3192, Jmod(double(i32((i_28918 + 2.0)) & i32(255.0)), 7.0))); }); double on14_28989 = (0.4 + (0.6 * num(get(L6_28982, NM(65), SITE(32490)))));
(void)({ const Value t51768 = c3_28981; invoke(t51768, NM(35), SITE(32491), nullptr, uint32_t(0)); });
(void)({ const Value t51769 = c3_28981; invoke(t51769, NM(119), SITE(32492), nullptr, uint32_t(0)); });
(void)({ const Value t51770 = c3_28981; ({ const Value t51771[] = {({ const Value t51772 = P16_28980; ({ const Value t51773[] = {Value(0.9)}; invoke(t51772, NM(481), SITE(32493), t51773, uint32_t(1)); }); }), ({ const Value t51774 = P16_28980; ({ const Value t51775[] = {Value(18.7)}; invoke(t51774, NM(485), SITE(32494), t51775, uint32_t(1)); }); }), Value((9.8 * num(get(P16_28980, NM(302), SITE(32495))))), Value((12.4 * num(get(P16_28980, NM(302), SITE(32496)))))}; invoke(t51770, NM(120), SITE(32497), t51771, uint32_t(4)); }); });
(void)({ const Value t51776 = c3_28981; invoke(t51776, NM(121), SITE(32498), nullptr, uint32_t(0)); });
(void)({ const Value t51777 = P16_28980; ({ const Value t51778[] = {Value(0.9), Value(6.3), Value(9.8), Value(12.4), ({ const Value t51779 = K3_28979; ({ const Value t51780[] = {({ const Value t51781 = K3_28979; ({ const Value t51782[] = {G.BLACK13_3274, q2_28987, Value((0.3 * on14_28989))}; invoke(t51781, NM(480), SITE(32499), t51782, uint32_t(3)); }); })}; invoke(t51779, NM(479), SITE(32500), t51780, uint32_t(1)); }); }), Value(false)}; invoke(t51777, NM(488), SITE(32501), t51778, uint32_t(6)); }); });
if ((k_28985 == 0.0)) {
{ double e_28990 = 0.0;
for (; (e_28990 < 7.0); (e_28990 = (e_28990 + 1.0))) {
(void)({ const Value t51784 = P16_28980; ({ const Value t51785[] = {Value((1.6 + (e_28990 * 1.4))), Value((6.3 + Jmod(((v_28986 * 14.0) + (e_28990 * 5.3)), 14.0))), Value(0.8), ({ const Value t51786 = K3_28979; ({ const Value t51787[] = {(truthy(double(i32(e_28990) & i32(1.0))) ? q2_28987 : q22_28988), Value((0.8 * on14_28989))}; invoke(t51786, NM(479), SITE(32502), t51787, uint32_t(2)); }); }), Value(false)}; invoke(t51784, NM(349), SITE(32503), t51785, uint32_t(5)); }); });
} }
} else {
if ((k_28985 == 1.0)) {
{ double e_28991 = 0.0;
for (; (e_28991 < 5.0); (e_28991 = (e_28991 + 1.0))) {
(void)({ const Value t51789 = P16_28980; ({ const Value t51790[] = {listed({listed({Value((((-6.0) + (v_28986 * 8.0)) + (e_28991 * 4.0))), Value(6.3)}), listed({Value((((-2.0) + (v_28986 * 8.0)) + (e_28991 * 4.0))), Value(18.7)}), listed({Value(((v_28986 * 8.0) + (e_28991 * 4.0))), Value(18.7)}), listed({Value((((-4.0) + (v_28986 * 8.0)) + (e_28991 * 4.0))), Value(6.3)})}), ({ const Value t51791 = K3_28979; ({ const Value t51792[] = {q22_28988, Value((0.5 * on14_28989))}; invoke(t51791, NM(479), SITE(32504), t51792, uint32_t(2)); }); }), Value(false)}; invoke(t51789, NM(487), SITE(32505), t51790, uint32_t(3)); }); });
} }
} else {
{
(void)({ const Value t51793 = P16_28980; ({ const Value t51794[] = {Value(5.8), Value(12.4), Value((1.0 + (3.4 * v_28986))), null, Value(true)}; invoke(t51793, NM(349), SITE(32506), t51794, uint32_t(5)); }); });
(void)({ const Value t51795 = P16_28980; ({ const Value t51796[] = {Value(5.8), Value(12.4), Value((3.6 * (1.0 - std::fabs(((2.0 * v_28986) - 1.0))))), ({ const Value t51797 = K3_28979; ({ const Value t51798[] = {q2_28987, Value((0.8 * on14_28989))}; invoke(t51797, NM(479), SITE(32507), t51798, uint32_t(2)); }); }), Value(false)}; invoke(t51795, NM(349), SITE(32508), t51796, uint32_t(5)); }); });
(void)({ const Value t51799 = P16_28980; ({ const Value t51800[] = {TX(2206), Value(5.8), Value(11.4), Value(2.4), ({ const Value t51801 = K3_28979; ({ const Value t51802[] = {G.WHITE15_3272, Value(on14_28989)}; invoke(t51801, NM(479), SITE(32509), t51802, uint32_t(2)); }); })}; invoke(t51799, NM(39), SITE(32510), t51800, uint32_t(5)); }); });
}
}
}
(void)({ const Value t51803 = c3_28981; invoke(t51803, NM(40), SITE(32511), nullptr, uint32_t(0)); });
(void)({ const Value t51804[] = {K3_28979, ({ const Value t51805 = P16_28980; ({ const Value t51806[] = {Value(5.8)}; invoke(t51805, NM(481), SITE(32512), t51806, uint32_t(1)); }); }), ({ const Value t51807 = P16_28980; ({ const Value t51808[] = {Value(12.4)}; invoke(t51807, NM(485), SITE(32513), t51808, uint32_t(1)); }); }), Value((11.0 * num(get(P16_28980, NM(302), SITE(32514))))), q2_28987, Value((0.3 * num(get(L6_28982, NM(65), SITE(32515)))))}; call(G.glow3_3197, undefined, t51804, uint32_t(6)); });
return undefined;
}
// H7 112152
double f3350(double X_30244, Value sd_30232, Value F6_30231, Value n3_30214) { Globals& G = *now_; 
Value q2_30245 = f3349(X_30244, sd_30232, n3_30214, F6_30231);
return (less(q2_30245, Value(0.56), 0) ? (3.1 + (0.5 * num(({ const Value t54313[] = {sd_30232, Value(1767.0), Value(std::floor((X_30244 / num(F6_30231))))}; call(G.hash_268, undefined, t54313, uint32_t(3)); })))) : (less(q2_30245, Value(0.74), 0) ? 0.5 : 0.0));
}
// function 112346
Value w3362(const Call& c) { (void)c;     Value __30384 = c[0]; Value e_30385 = c[1]; 
return listed({Value((3.0 + (num(e_30385) * 1.4))), Value((4.4 - (0.5 * std::sin((num(e_30385) * 1.6)))))});
}
// much2 115300
Value w3389(const Call& c) { (void)c;      
return Value(1.0);
}
// function 117714
Value w3500(const Call& c) { (void)c;   const Value K2_31287 = c.fn->held_()[0]; const Value Q6_31288 = c.fn->held_()[1]; const double S44_31303 = num(c.fn->held_()[2]); const Value st6_31289 = c.fn->held_()[3];   
return f3469(K2_31287, Q6_31288, 51.0, 1.15, 9.0, (0.5 * S44_31303), 1.0, st6_31289);
}
// function 117717
Value w3503(const Call& c) { (void)c;   const Value K2_31287 = c.fn->held_()[0]; const Value Q6_31288 = c.fn->held_()[1]; const double S44_31303 = num(c.fn->held_()[2]); const Value st6_31289 = c.fn->held_()[3];   
return f3469(K2_31287, Q6_31288, 39.7, (-2.9), 90.0, (0.5 * S44_31303), 4.0, ({ Obj* t57080 = object(4); copyInto(t57080, st6_31289); t57080->put(NM(563), Value(true)); t57080->put(NM(1736), Value(0.2)); t57080->put(NM(1737), Value(0.1)); Value{t57080}; }));
}
// flood 117912
Value f3537(Value K2_31543, Value Q6_31544, Value U2_31545, Value X_31546, Value r4_31547) { Globals& G = *now_; 
if (truthy(get(K2_31543, NM(1728), SITE(35811)))) {
return ({ const Value t57439[] = {K2_31543, Q6_31544, TX(2331), G.flood_7844, X_31546, Value(57.6), Value((less(r4_31547, Value(0.5), 0) ? 0.0 : 1.0)), Value(36.0), Value(18.0)}; call(G.still6_3736, undefined, t57439, uint32_t(9)); });
}
const Value t57441 = listOf(({ const Value t57440[] = {K2_31543, Q6_31544, U2_31545, X_31546, Value(57.6)}; call(G.spot3_3737, undefined, t57440, uint32_t(5)); })); Value P15_31548 = element(t57441, 0.0); Value m3_31549 = element(t57441, 1.0); Value t_31550 = element(t57441, 2.0); const Value t57442 = K2_31543; needObject(t57442); Value c2_31551 = get(t57442, NM(186), SITE(35812)); Value time_31552 = get(t57442, NM(507), SITE(35813)); double d_31553 = (less(r4_31547, Value(0.5), 0) ? 1.0 : (-1.0)); double y_31554 = 11.0;
(void)({ const Value t57443 = P15_31548; ({ const Value t57444[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(y_31554)})})}), ({ const Value t57445[] = {listed({Value(112.0), Value(118.0), Value(124.0)})}; call(t_31550, undefined, t57445, uint32_t(1)); }), Value(Jmax(1.6, (0.24 * num(m3_31549))))}; invoke(t57443, NM(210), SITE(35814), t57444, uint32_t(3)); }); });
(void)({ const Value t57446 = P15_31548; ({ const Value t57447[] = {Value((-1.1)), Value((y_31554 - 0.1)), Value(2.2), Value(0.7), ({ const Value t57448[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(t_31550, undefined, t57448, uint32_t(1)); }), Value(true)}; invoke(t57446, NM(488), SITE(35815), t57447, uint32_t(6)); }); });
Value g_31555 = ({ const Value t57449 = c2_31551; ({ const Value t57450[] = {({ const Value t57451 = P15_31548; ({ const Value t57452[] = {Value(0.0)}; invoke(t57451, NM(481), SITE(35816), t57452, uint32_t(1)); }); }), ({ const Value t57453 = P15_31548; ({ const Value t57454[] = {Value(y_31554)}; invoke(t57453, NM(485), SITE(35817), t57454, uint32_t(1)); }); }), ({ const Value t57455 = P15_31548; ({ const Value t57456[] = {Value((d_31553 * 8.0))}; invoke(t57455, NM(481), SITE(35818), t57456, uint32_t(1)); }); }), ({ const Value t57457 = P15_31548; ({ const Value t57458[] = {Value(0.0)}; invoke(t57457, NM(485), SITE(35819), t57458, uint32_t(1)); }); })}; invoke(t57449, NM(301), SITE(35820), t57450, uint32_t(4)); }); });
(void)({ const Value t57459 = g_31555; ({ const Value t57460[] = {Value(0.0), ({ const Value t57461 = K2_31543; ({ const Value t57462[] = {listed({Value(255.0), Value(250.0), Value(232.0)}), Value(0.42)}; invoke(t57461, NM(479), SITE(35821), t57462, uint32_t(2)); }); })}; invoke(t57459, NM(45), SITE(35822), t57460, uint32_t(2)); }); });
(void)({ const Value t57463 = g_31555; ({ const Value t57464[] = {Value(1.0), ({ const Value t57465 = K2_31543; ({ const Value t57466[] = {listed({Value(255.0), Value(240.0), Value(214.0)}), Value(0.03)}; invoke(t57465, NM(479), SITE(35823), t57466, uint32_t(2)); }); })}; invoke(t57463, NM(45), SITE(35824), t57464, uint32_t(2)); }); });
(void)({ const Value t57467 = g_31555; set(c2_31551, NM(27), t57467, SITE(35825)); t57467; });
(void)({ const Value t57468 = c2_31551; invoke(t57468, NM(119), SITE(35826), nullptr, uint32_t(0)); });
(void)({ const Value t57469 = c2_31551; ({ const Value t57470[] = {({ const Value t57471 = P15_31548; ({ const Value t57472[] = {Value((-0.9))}; invoke(t57471, NM(481), SITE(35827), t57472, uint32_t(1)); }); }), ({ const Value t57473 = P15_31548; ({ const Value t57474[] = {Value(y_31554)}; invoke(t57473, NM(485), SITE(35828), t57474, uint32_t(1)); }); })}; invoke(t57469, NM(326), SITE(35829), t57470, uint32_t(2)); }); });
(void)({ const Value t57475 = c2_31551; ({ const Value t57476[] = {({ const Value t57477 = P15_31548; ({ const Value t57478[] = {Value(0.9)}; invoke(t57477, NM(481), SITE(35830), t57478, uint32_t(1)); }); }), ({ const Value t57479 = P15_31548; ({ const Value t57480[] = {Value(y_31554)}; invoke(t57479, NM(485), SITE(35831), t57480, uint32_t(1)); }); })}; invoke(t57475, NM(276), SITE(35832), t57476, uint32_t(2)); }); });
(void)({ const Value t57481 = c2_31551; ({ const Value t57482[] = {({ const Value t57483 = P15_31548; ({ const Value t57484[] = {Value(((d_31553 * 8.0) + 5.0))}; invoke(t57483, NM(481), SITE(35833), t57484, uint32_t(1)); }); }), ({ const Value t57485 = P15_31548; ({ const Value t57486[] = {Value(0.0)}; invoke(t57485, NM(485), SITE(35834), t57486, uint32_t(1)); }); })}; invoke(t57481, NM(276), SITE(35835), t57482, uint32_t(2)); }); });
(void)({ const Value t57487 = c2_31551; ({ const Value t57488[] = {({ const Value t57489 = P15_31548; ({ const Value t57490[] = {Value(((d_31553 * 8.0) - 5.0))}; invoke(t57489, NM(481), SITE(35836), t57490, uint32_t(1)); }); }), ({ const Value t57491 = P15_31548; ({ const Value t57492[] = {Value(0.0)}; invoke(t57491, NM(485), SITE(35837), t57492, uint32_t(1)); }); })}; invoke(t57487, NM(276), SITE(35838), t57488, uint32_t(2)); }); });
(void)({ const Value t57493 = c2_31551; invoke(t57493, NM(204), SITE(35839), nullptr, uint32_t(0)); });
(void)({ const Value t57494 = TX(2332); set(c2_31551, NM(27), t57494, SITE(35840)); t57494; });
for (Walk t57495(listed({Value((-0.7)), Value(0.1)})); t57495.next();) { Value x_31556 = t57495.now();
(void)({ const Value t57496 = c2_31551; ({ const Value t57497[] = {({ const Value t57498 = P15_31548; ({ const Value t57499[] = {x_31556}; invoke(t57498, NM(481), SITE(35841), t57499, uint32_t(1)); }); }), ({ const Value t57500 = P15_31548; ({ const Value t57501[] = {Value((y_31554 + 0.4))}; invoke(t57500, NM(485), SITE(35842), t57501, uint32_t(1)); }); }), Value((0.6 * num(m3_31549))), Value((0.32 * num(m3_31549)))}; invoke(t57496, NM(46), SITE(35843), t57497, uint32_t(4)); }); });
}
(void)({ const Value t57502[] = {K2_31543, ({ const Value t57503 = P15_31548; ({ const Value t57504[] = {Value(0.0)}; invoke(t57503, NM(481), SITE(35844), t57504, uint32_t(1)); }); }), ({ const Value t57505 = P15_31548; ({ const Value t57506[] = {Value((y_31554 + 0.2))}; invoke(t57505, NM(485), SITE(35845), t57506, uint32_t(1)); }); }), Value((3.4 * num(m3_31549))), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.8)}; call(G.glow3_3197, undefined, t57502, uint32_t(6)); });
(void)({ const Value t57509 = ({ const Value t57507 = K2_31543; ({ const Value t57508[] = {listed({Value(255.0), Value(240.0), Value(214.0)}), Value(0.5)}; invoke(t57507, NM(479), SITE(35846), t57508, uint32_t(2)); }); }); set(c2_31551, NM(27), t57509, SITE(35847)); t57509; });
{ double i_31557 = 0.0;
for (; (i_31557 < 16.0); (i_31557 = (i_31557 + 1.0))) {
{
const Value t57511 = listOf(f380(time_31552, Value(0.03), Value(i_31557), Value(19.0))); Value u_31558 = element(t57511, 0.0); Value r5_31559 = element(t57511, 1.0); double Y_31560 = (y_31554 * (1.0 - num(u_31558))); double w_31561 = (1.0 + ((1.0 - (Y_31560 / y_31554)) * 5.0));
(void)({ const Value t57512 = c2_31551; ({ const Value t57513[] = {({ const Value t57514 = P15_31548; ({ const Value t57515[] = {Value(({ double t57517 = ((d_31553 * 8.0) * num(u_31558)); (t57517 + (((num(({ const Value t57516[] = {Value(1.0)}; call(r5_31559, undefined, t57516, uint32_t(1)); })) - 0.5) * 1.6) * w_31561)); }))}; invoke(t57514, NM(481), SITE(35848), t57515, uint32_t(1)); }); }), ({ const Value t57518 = P15_31548; ({ const Value t57519[] = {Value(Y_31560)}; invoke(t57518, NM(485), SITE(35849), t57519, uint32_t(1)); }); }), Value(1.4), Value(1.4)}; invoke(t57512, NM(46), SITE(35850), t57513, uint32_t(4)); }); });
}
} }
return undefined;
}
Value w3537(const Call& c) { (void)c;  return Value(f3537(c[0], c[1], c[2], c[3], c[4])); }
// function 118453
Value w3587(const Call& c) { (void)c;   const double X_31920 = num(c.fn->held_()[0]);  Value h4_31921 = c[0]; 
return Value(((X_31920 > (num(get(h4_31921, NM(60), SITE(36431))) - 1.0)) && less(Value(X_31920), add(get(h4_31921, NM(129), SITE(36432)), Value(1.0)), 0)));
}
// folk2 119813
Value f3685(Value q2_32689, double i_32690) { 
(void)({ const Value t60069 = q2_32689; Value t60068 = get(t60069, NM(579), SITE(37417)); if (!truthy(t60068)) { t60068 = Value(array()); set(t60069, NM(579), t60068, SITE(37418)); } t60068; });
return ({ const Value t60071 = get(q2_32689, NM(579), SITE(37419)); const Value t60072 = Value(i_32690); Value t60070 = element(t60071, t60072); if (!truthy(t60070)) { t60070 = ({ const Value t60073 = Value(function(w3686, "", 0, {q2_32689, Value(i_32690)}, 2)); call(t60073, undefined, nullptr, uint32_t(0)); }); put(t60071, t60072, t60070); } t60070; });
}
// function 122954
Value w3807(const Call& c) { (void)c;     Value q2_33624 = c[0]; 
return ({ const Value t61996 = get(q2_33624, NM(1690), SITE(38608)); truthy(t61996) ? t61996 : Value(0.0); });
}
// function 124108
Value w3921(const Call& c) { (void)c;     Value q3_34446 = c[0]; 
return Value(((equal(get(q3_34446, NM(256), SITE(39620)), TX(2110)) || equal(get(q3_34446, NM(256), SITE(39621)), TX(2393))) ? 1.0 : 0.0));
}
// function 124562
Value w3963(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_34680 = c.fn->held_()[0]; const double a2_34681 = num(c.fn->held_()[1]); const double h4_34691 = num(c.fn->held_()[2]); const double bh_34694 = num(c.fn->held_()[3]); const double w_34682 = num(c.fn->held_()[4]); const Value K2_34679 = c.fn->held_()[5]; const double on14_34693 = num(c.fn->held_()[6]);  Value q2_34701 = c[0]; Value e_34702 = c[1]; 
return ({ const Value t64717 = P15_34680; ({ const Value t64718[] = {Value((a2_34681 - 0.1)), Value(((h4_34691 - 0.06) - ((num(add(e_34702, Value(1.0))) * bh_34694) / 3.0))), Value((w_34682 + 0.2)), Value(((bh_34694 / 3.0) + 0.02)), ({ const Value t64719[] = {K2_34679, q2_34701, Value(on14_34693)}; call(G.lit6_3928, undefined, t64719, uint32_t(3)); }), Value(false)}; invoke(t64717, NM(488), SITE(39938), t64718, uint32_t(6)); }); });
}
// arcadegate 124688
Value f3967(Value K2_34740, Value i_34741, Value T6_34742) { Globals& G = *now_; 
Value P15_34743 = ({ const Value t64889[] = {K2_34740, T6_34742}; call(G.at10_4034, undefined, t64889, uint32_t(2)); }); Value f3_34744 = ({ const Value t64890[] = {K2_34740}; call(G.near6_3193, undefined, t64890, uint32_t(1)); }); const Value t64891 = K2_34740; needObject(t64891); Value L5_34745 = get(t64891, NM(207), SITE(40013)); Value c2_34746 = get(t64891, NM(186), SITE(40014)); Value s2_34747 = get(i_34741, NM(516), SITE(40015)); Value n3_34748 = ({ const Value t64892[] = {K2_34740}; call(G.eve3_3926, undefined, t64892, uint32_t(1)); }); Value name_34749 = ({ Value t64894 = listed({TX(2484), TX(2485), TX(2486), TX(2487)}); element(t64894, ({ const Value t64893[] = {s2_34747, Value(4.0)}; call(G.mod2_3980, undefined, t64893, uint32_t(2)); })); });
Value signs_34750 = Value(array());
{ Box* q2_34752 = box(Value(0.0));
for (bool t64895 = false;; t64895 = true) { if (t64895) { q2_34752 = box(q2_34752->v); (q2_34752->v = Value((num(q2_34752->v) + 1.0)));
 } if (!less(q2_34752->v, Value(5.0), 2)) break;
{
double k_34753 = (1.0 - (num(q2_34752->v) * 0.13)); double y_34754 = (1.6 * (1.0 - k_34753));
(void)({ const Value t64896 = P15_34743; ({ const Value t64897[] = {listed({listed({Value(((-5.6) * k_34753)), Value(y_34754)}), listed({Value(((-5.6) * k_34753)), Value(((6.0 * k_34753) + y_34754))}), listed({Value(((-5.4) * k_34753)), Value(((9.0 * k_34753) + y_34754)), Value(0.0), Value(((9.2 * k_34753) + y_34754))}), listed({Value((5.4 * k_34753)), Value(((9.0 * k_34753) + y_34754)), Value((5.6 * k_34753)), Value(((6.0 * k_34753) + y_34754))}), listed({Value((5.6 * k_34753)), Value(y_34754)})}), ({ const Value t64898 = K2_34740; ({ const Value t64899[] = {({ const Value t64900 = K2_34740; ({ const Value t64901[] = {({ const Value t64902 = K2_34740; ({ const Value t64903[] = {({ const Value t64904 = L5_34745; ({ const Value t64905[] = {listed({Value(170.0), Value(160.0), Value(144.0)})}; invoke(t64904, NM(193), SITE(40016), t64905, uint32_t(1)); }); }), G.BLACK21_3909, Value((0.1 * num(q2_34752->v)))}; invoke(t64902, NM(480), SITE(40017), t64903, uint32_t(3)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.3 + (0.5 * num(n3_34748))))}; invoke(t64900, NM(480), SITE(40018), t64901, uint32_t(3)); }); })}; invoke(t64898, NM(479), SITE(40019), t64899, uint32_t(1)); }); })}; invoke(t64896, NM(722), SITE(40020), t64897, uint32_t(2)); }); });
for (Walk t64906(listed({Value((-1.0)), Value(1.0)})); t64906.next();) { Value d_34755 = t64906.now();
(void)({ const Value t64907 = signs_34750; ({ const Value t64908[] = {Value(function(w3968, "", 0, {Value(reinterpret_cast<uint64_t>(q2_34752), 0), K2_34740, P15_34743, d_34755, Value(k_34753), Value(y_34754), s2_34747}, 2))}; invoke(t64907, NM(1190), SITE(40021), t64908, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t64909 = P15_34743; ({ const Value t64910[] = {listed({listed({Value((-5.6)), Value(0.0)}), listed({Value(5.6), Value(0.0)}), listed({Value(1.96), Value(1.04)}), listed({Value((-1.96)), Value(1.04)})}), ({ const Value t64911 = K2_34740; ({ const Value t64912[] = {({ const Value t64913 = K2_34740; ({ const Value t64914[] = {({ const Value t64915 = L5_34745; ({ const Value t64916[] = {listed({Value(172.0), Value(164.0), Value(152.0)})}; invoke(t64915, NM(193), SITE(40022), t64916, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.12 + (0.3 * num(n3_34748))))}; invoke(t64913, NM(480), SITE(40023), t64914, uint32_t(3)); }); })}; invoke(t64911, NM(479), SITE(40024), t64912, uint32_t(1)); }); }), Value(false)}; invoke(t64909, NM(487), SITE(40025), t64910, uint32_t(3)); }); });
for (Walk t64917(listed({Value((-1.0)), Value(1.0)})); t64917.next();) { Value d_34757 = t64917.now();
{ double q2_34758 = 0.0;
for (; (q2_34758 < 5.0); (q2_34758 = (q2_34758 + 1.0))) {
{
double k_34759 = (1.0 - (q2_34758 * 0.13)); double k2_34760 = (k_34759 - 0.115); double y_34761 = (1.6 * (1.0 - k_34759)); double y2_34762 = (1.6 * (1.0 - k2_34760));
(void)({ const Value t64919 = P15_34743; ({ const Value t64920[] = {listed({listed({Value(((num(d_34757) * 5.55) * k_34759)), Value(y_34761)}), listed({Value(((num(d_34757) * 5.55) * k2_34760)), Value(y2_34762)}), listed({Value(((num(d_34757) * 5.55) * k2_34760)), Value((y2_34762 + (2.5 * k2_34760)))}), listed({Value(((num(d_34757) * 5.55) * k_34759)), Value((y_34761 + (2.5 * k_34759)))})}), ({ const Value t64921 = K2_34740; ({ const Value t64922[] = {({ const Value t64923 = K2_34740; ({ const Value t64924[] = {({ const Value t64925 = K2_34740; ({ const Value t64926[] = {({ const Value t64927 = L5_34745; ({ const Value t64928[] = {({ Value t64930 = G.BAND_3913; element(t64930, ({ const Value t64929[] = {add(add(s2_34747, Value((q2_34758 * 3.0))), d_34757), Value(8.0)}; call(G.mod2_3980, undefined, t64929, uint32_t(2)); })); })}; invoke(t64927, NM(193), SITE(40026), t64928, uint32_t(1)); }); }), ({ const Value t64931 = K2_34740; ({ const Value t64932[] = {G.WARM25_3907, get(L5_34745, NM(104), SITE(40027)), Value(0.4)}; invoke(t64931, NM(480), SITE(40028), t64932, uint32_t(3)); }); }), Value(0.55)}; invoke(t64925, NM(480), SITE(40029), t64926, uint32_t(3)); }); }), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.75 * num(n3_34748)))}; invoke(t64923, NM(480), SITE(40030), t64924, uint32_t(3)); }); })}; invoke(t64921, NM(479), SITE(40031), t64922, uint32_t(1)); }); }), Value(false)}; invoke(t64919, NM(487), SITE(40032), t64920, uint32_t(3)); }); });
}
} }
}
for (Walk t64933(signs_34750); t64933.next();) { Value g_34763 = t64933.now();
(void)call(g_34763, undefined, nullptr, uint32_t(0));
}
{ double e_34764 = 0.0;
for (; (e_34764 < 5.0); (e_34764 = (e_34764 + 1.0))) {
(void)({ const Value t64935[] = {K2_34740, get(i_34741, NM(103), SITE(40033)), add(get(i_34741, NM(522), SITE(40034)), Value(0.1)), Value(({ double t64936 = (num(s2_34747) * 9.0); (t64936 + e_34764); })), Value(9.0), Value((0.9 + (0.1 * e_34764))), made(SHAPE(230), {Value(0.86)})}; call(G.goes_4038, undefined, t64935, uint32_t(7)); });
} }
for (Walk t64937(listed({Value((-1.0)), Value(1.0)})); t64937.next();) { Value d_34765 = t64937.now();
(void)({ const Value t64938 = P15_34743; ({ const Value t64939[] = {Value(((num(d_34765) * 6.0) - 0.5)), Value(0.0), Value(1.0), Value(7.0), ({ const Value t64940[] = {listed({Value(190.0), Value(70.0), Value(60.0)})}; call(f3_34744, undefined, t64940, uint32_t(1)); })}; invoke(t64938, NM(488), SITE(40035), t64939, uint32_t(5)); }); });
}
(void)({ const Value t64941 = P15_34743; ({ const Value t64942[] = {listed({listed({Value((-6.8)), Value(6.0)}), listed({Value((-6.4)), Value(10.6), Value(0.0), Value(10.9)}), listed({Value(6.4), Value(10.6), Value(6.8), Value(6.0)}), listed({Value(5.6), Value(6.0)}), listed({Value(5.4), Value(9.0), Value(0.0), Value(9.2)}), listed({Value((-5.4)), Value(9.0), Value((-5.6)), Value(6.0)})}), ({ const Value t64943[] = {K2_34740, listed({Value(222.0), Value(66.0), Value(58.0)}), Value(0.5)}; call(G.lit6_3928, undefined, t64943, uint32_t(3)); })}; invoke(t64941, NM(722), SITE(40036), t64942, uint32_t(2)); }); });
(void)({ const Value t64944[] = {K2_34740, P15_34743, Value((-5.0)), Value(9.3), Value(10.0), Value(1.35), name_34749, listed({Value(250.0), Value(240.0), Value(214.0)}), made(SHAPE(614), {Value(0.8), listed({Value(196.0), Value(40.0), Value(40.0)})})}; call(G.plate5_3932, undefined, t64944, uint32_t(9)); });
Value l_34751 = Value(array());
{ double e_34766 = 0.0;
for (; (e_34766 <= 22.0); (e_34766 = (e_34766 + 1.0))) {
{
double a2_34767 = ((M_PI * e_34766) / 22.0);
(void)({ const Value t64946 = l_34751; ({ const Value t64947[] = {listed({Value(((-std::cos(a2_34767)) * 6.7)), Value((6.0 + (std::sin(a2_34767) * 5.0)))})}; invoke(t64946, NM(2), SITE(40037), t64947, uint32_t(1)); }); });
}
} }
(void)({ const Value t64948[] = {K2_34740, P15_34743, l_34751, listed({Value(255.0), Value(206.0), Value(120.0)}), Value(Jmax(0.25, num(n3_34748))), Value(1.2)}; call(G.lampRow_3256, undefined, t64948, uint32_t(6)); });
return undefined;
}
Value w3967(const Call& c) { (void)c;  return Value(f3967(c[0], c[1], c[2])); }
// function 129476
Value w4063(const Call& c) { (void)c;   const Value kind3_35577 = c.fn->held_()[0];  Value q2_35593 = c[0]; 
return ({ const Value t67005 = element(q2_35593, kind3_35577); truthy(t67005) ? t67005 : Value(0.0); });
}
// function 129509
Value w4073(const Call& c) { (void)c;     Value v2_35654 = c[0]; 
return Value((num(v2_35654) * 1.14));
}
// function 130032
Value w4141(const Call& c) { (void)c;     Value e_36207 = c[0]; 
return get(get(e_36207, NM(1204), SITE(41762)), NM(1413), SITE(41763));
}
// damp 130216
Value f4200(Value e_36395, Value o_36370, Value sc_36366) { Globals& G = *now_; 
return ({ const Value t68311[] = {(truthy(get(o_36370, NM(48), SITE(42138))) ? ({ const Value t68312 = sc_36366; ({ const Value t68313[] = {listed({Value(204.0), Value(192.0), Value(172.0)})}; invoke(t68312, NM(512), SITE(42134), t68313, uint32_t(1)); }); }) : ({ const Value t68314 = sc_36366; ({ const Value t68315[] = {({ const Value t68316[] = {get(get(e_36395, NM(1204), SITE(42135)), NM(186), SITE(42136)), listed({Value(96.0), Value(88.0), Value(70.0)}), Value(0.5)}; call(G.mixc7_4212, undefined, t68316, uint32_t(3)); }), Value(0.4)}; invoke(t68314, NM(512), SITE(42137), t68315, uint32_t(2)); }); })), get(get(e_36395, NM(1204), SITE(42139)), NM(259), SITE(42140))}; call(G.dim6_4213, undefined, t68311, uint32_t(2)); });
}
Value w4200(const Call& c) { (void)c; const Value o_36370 = c.fn->held_()[0]; const Value sc_36366 = c.fn->held_()[1]; return Value(f4200(c[0], o_36370, sc_36366)); }
// r4 130767
Value f4289(Value e_37188, Value sd_37168, Value P15_37158, Box* i_37172) { Globals& G = *now_; 
return ({ const Value t69596[] = {sd_37168, add(Value(1850.0), e_37188), ({ double t69597 = (num(get(P15_37158, NM(532), SITE(42966))) * 64.0); add(Value(t69597), i_37172->v); })}; call(G.hash_268, undefined, t69596, uint32_t(3)); });
}
Value w4289(const Call& c) { (void)c; const Value sd_37168 = c.fn->held_()[0]; const Value P15_37158 = c.fn->held_()[1]; Box* i_37172 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f4289(c[0], sd_37168, P15_37158, i_37172)); }
// function 131374
Value w4352(const Call& c) { (void)c;   const Value a2_37595 = c.fn->held_()[0]; const Value dock_37592 = c.fn->held_()[1]; const double o_37616 = num(c.fn->held_()[2]);  const Value t70278 = listOf(c[0]); Value x_37618 = element(t70278, 0.0); Value y_37619 = element(t70278, 1.0); 
return ({ const Value t70279[] = {add(dock_37592, x_37618), Value(o_37616), y_37619}; call(a2_37595, undefined, t70279, uint32_t(3)); });
}
// under8 135263
double f4523(Value v_38965, double d_38966, Value across4_38967) { Globals& G = *now_; 
double W9_38968 = ((2.0 * G.ROWS8_4428) + 1.0); double u_38969 = Jmax(0.0, ({ double t72359 = ((2.0 * G.FEET_4426) - 0.001); Jmin(t72359, ({ double t72358 = (d_38966 / G.STEP11_4427); (t72358 + G.FEET_4426); })); })); double q2_38970 = Jmax(0.0, ({ double t72361 = ((2.0 * G.ROWS8_4428) - 0.001); Jmin(t72361, ({ double t72360 = (num(across4_38967) / G.APART4_4429); (t72360 + G.ROWS8_4428); })); })); double i_38971 = std::floor(u_38969); double j_38972 = std::floor(q2_38970); double a2_38973 = (u_38969 - i_38971); double b_38974 = (q2_38970 - j_38972); Value F6_38975 = get(v_38965, NM(1854), SITE(44379)); double n3_38976 = ((i_38971 * W9_38968) + j_38972);
return ({ double t72364 = (({ double t72362 = (num(element(F6_38975, n3_38976)) * (1.0 - b_38974)); (t72362 + (num(element(F6_38975, (n3_38976 + 1.0))) * b_38974)); }) * (1.0 - a2_38973)); (t72364 + (({ double t72363 = (num(element(F6_38975, (n3_38976 + W9_38968))) * (1.0 - b_38974)); (t72363 + (num(element(F6_38975, ((n3_38976 + W9_38968) + 1.0))) * b_38974)); }) * a2_38973)); });
}
// function 135549
Value w4551(const Call& c) { Globals& G = *now_; (void)c;   const Value i_39218 = c.fn->held_()[0]; const bool fuel2_39227 = truthy(c.fn->held_()[1]); const Value sc_39216 = c.fn->held_()[2]; const Value out10_39220 = c.fn->held_()[3];  Value s2_39264 = c[0]; 
double d_39265 = (num(s2_39264) - num(get(i_39218, NM(103), SITE(44620)))); double z_39266 = (30.0 - num(({ const Value t72781[] = {Value(d_39265)}; call(G.tarmac_2032, undefined, t72781, uint32_t(1)); })));
return ((less(Value(z_39266), add(f4547(s2_39264, sc_39216, out10_39220), Value(0.3)), 0) || (fuel2_39227 && less(({ const Value t72782[] = {Value(d_39265)}; call(G.abs9_4455, undefined, t72782, uint32_t(1)); }), Value(64.0), 0))) ? null : Value((z_39266 - 0.35)));
}
// topAt3 137446
Value f4578(double x_39548, Value l_39522) { Globals& G = *now_; 
Value y_39549 = Value(0.0); Value s2_39550 = null;
for (Walk t73494(l_39522); t73494.next();) { Value q2_39551 = t73494.now();
{
if (((x_39548 < (num(get(q2_39551, NM(321), SITE(45164))) - 0.05)) || less(Value(x_39548), add(get(q2_39551, NM(322), SITE(45165)), Value(0.05)), 1))) {
continue;
}
Value a2_39552 = ({ const Value t73495[] = {get(q2_39551, NM(124), SITE(45166)), Value(0.0)}; call(G.span5_4509, undefined, t73495, uint32_t(2)); }); Value t_39553 = (truthy(({ const Value t73497 = ({ const Value t73496 = get(q2_39551, NM(491), SITE(45170)); !truthy(t73496) ? t73496 : Value(less(Value(x_39548), get(get(q2_39551, NM(491), SITE(45171)), NM(321), SITE(45172)), 1)); }); !truthy(t73497) ? t73497 : Value(less(Value(x_39548), get(get(q2_39551, NM(491), SITE(45173)), NM(322), SITE(45174)), 0)); })) ? get(get(q2_39551, NM(491), SITE(45167)), NM(369), SITE(45168)) : get(q2_39551, NM(369), SITE(45169)));
(void)({ a2_39552; undefined; });
if (less(t_39553, y_39549, 1)) {
{
(void)(y_39549 = t_39553);
(void)(s2_39550 = q2_39551);
}
}
}
}
return listed({y_39549, s2_39550});
}
// U2 137928
Value f4626(Value x_39742, Value y_39743, Value card5_39723, double W9_39732, double T6_39733) { 
return listed({Value(((num(x_39742) - num(get(card5_39723, NM(321), SITE(45806)))) / W9_39732)), Value(((num(get(card5_39723, NM(369), SITE(45807))) - num(y_39743)) / T6_39733))});
}
Value w4626(const Call& c) { (void)c; const Value card5_39723 = c.fn->held_()[0]; const double W9_39732 = num(c.fn->held_()[1]); const double T6_39733 = num(c.fn->held_()[2]); return Value(f4626(c[0], c[1], card5_39723, W9_39732, T6_39733)); }
// flanks3 138697
Value f4768(Value l_40571, Value f3_40572, Value c2_40573, Value P15_40574, Value V5_40575) { Globals& G = *now_; 
for (Walk t75059(l_40571); t75059.next();) { Value q2_40576 = t75059.now();
{
Value x_40577 = get(q2_40576, NM(7), SITE(46613)); Value m3_40578 = ({ Value t75060 = get(q2_40576, NM(129), SITE(46614)); add(t75060, Value((num(get(q2_40576, NM(4), SITE(46615))) / 2.0))); }); Value y_40579 = ({ Value t75061 = get(q2_40576, NM(8), SITE(46616)); add(t75061, Value((num(get(q2_40576, NM(140), SITE(46617))) / 2.0))); });
Value s2_40580 = null; double d_40581 = 1.5;
for (Walk t75062(get(f3_40572, NM(117), SITE(46618))); t75062.next();) { Value e_40589 = t75062.now();
{
double g_40590 = std::fabs((num(get(e_40589, NM(322), SITE(46619))) - num(x_40577)));
if (((((((g_40590 < d_40581) && equal(get(e_40589, NM(83), SITE(46620)), TX(2614))) && less(m3_40578, Value((num(get(e_40589, NM(129), SITE(46621))) - 0.3)), 1)) && less(m3_40578, add(({ Value t75063 = get(e_40589, NM(129), SITE(46622)); add(t75063, get(e_40589, NM(1084), SITE(46623))); }), Value(0.3)), 0)) && less(y_40579, Value((num(get(e_40589, NM(368), SITE(46624))) - 0.3)), 1)) && less(y_40579, add((truthy(get(e_40589, NM(491), SITE(46628))) ? get(get(e_40589, NM(491), SITE(46625)), NM(369), SITE(46626)) : get(e_40589, NM(369), SITE(46627))), Value(0.3)), 0))) {
{
(void)(d_40581 = g_40590);
(void)(s2_40580 = e_40589);
}
}
}
}
if (!truthy(s2_40580)) {
continue;
}
const Value t75066 = ({ const Value t75064 = P15_40574; ({ const Value t75065[] = {s2_40580}; invoke(t75064, NM(6), SITE(46629), t75065, uint32_t(1)); }); }); needObject(t75066); Value at19_40582 = get(t75066, NM(81), SITE(46630)); Value ex_40583 = get(t75066, NM(1880), SITE(46631)); Value a2_40584 = ({ const Value t75067[] = {s2_40580, c2_40573, get(c2_40573, NM(372), SITE(46632))}; call(G.lamplit_4532, undefined, t75067, uint32_t(3)); }); Value o_40585 = ({ const Value t75071 = ({ const Value t75068 = get(get(c2_40573, NM(372), SITE(46633)), NM(549), SITE(46634)); !truthy(t75068) ? t75068 : get(s2_40580, NM(1886), SITE(46635)); }); !truthy(t75071) ? t75071 : ({ const Value t75069 = c2_40573; ({ const Value t75070[] = {get(s2_40580, NM(1886), SITE(46636))}; invoke(t75069, NM(1206), SITE(46637), t75070, uint32_t(1)); }); }); }); Value n3_40586 = listed({element(ex_40583, 0.0), Value(0.0), element(ex_40583, 1.0)}); Value col_40587 = ({ const Value t75074 = ({ const Value t75072 = c2_40573; ({ const Value t75073[] = {get(q2_40576, NM(186), SITE(46638))}; invoke(t75072, NM(1206), SITE(46639), t75073, uint32_t(1)); }); }); ({ const Value t75075[] = {Value(function(w4769, "", 2, {a2_40584, o_40585}, 2))}; invoke(t75074, NM(16), SITE(46640), t75075, uint32_t(1)); }); }); Value p_40588 = ({ const Value t75082 = (truthy(get(q2_40576, NM(494), SITE(46660))) ? listed({listed({get(q2_40576, NM(129), SITE(46641)), get(q2_40576, NM(8), SITE(46642))}), listed({({ Value t75076 = get(q2_40576, NM(129), SITE(46643)); add(t75076, get(q2_40576, NM(4), SITE(46644))); }), get(q2_40576, NM(8), SITE(46645))}), listed({m3_40578, ({ Value t75077 = get(q2_40576, NM(8), SITE(46646)); add(t75077, get(q2_40576, NM(140), SITE(46647))); })})}) : listed({listed({get(q2_40576, NM(129), SITE(46648)), get(q2_40576, NM(8), SITE(46649))}), listed({({ Value t75078 = get(q2_40576, NM(129), SITE(46650)); add(t75078, get(q2_40576, NM(4), SITE(46651))); }), get(q2_40576, NM(8), SITE(46652))}), listed({({ Value t75079 = get(q2_40576, NM(129), SITE(46653)); add(t75079, get(q2_40576, NM(4), SITE(46654))); }), ({ Value t75080 = get(q2_40576, NM(8), SITE(46655)); add(t75080, get(q2_40576, NM(140), SITE(46656))); })}), listed({get(q2_40576, NM(129), SITE(46657)), ({ Value t75081 = get(q2_40576, NM(8), SITE(46658)); add(t75081, get(q2_40576, NM(140), SITE(46659))); })})})); ({ const Value t75083[] = {Value(function(w4770, "", 1, {at19_40582, x_40577, q2_40576}, 2))}; invoke(t75082, NM(16), SITE(46661), t75083, uint32_t(1)); }); });
for (Walk t75084((truthy(get(q2_40576, NM(494), SITE(46662))) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}))); t75084.next();) { Value k_40595 = t75084.now();
(void)({ const Value t75085 = V5_40575; ({ const Value t75086[] = {element(p_40588, k_40595), listed({Value(0.0), Value(0.0)}), col_40587, Value(G.PLAIN6_4537), n3_40586}; invoke(t75085, NM(691), SITE(46663), t75086, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 138727
Value w4773(const Call& c) { (void)c;   const Value s2_40613 = c.fn->held_()[0];  Value e_40614 = c[0]; 
return Value((equal(get(e_40614, NM(176), SITE(46745)), s2_40613) && ({ Value t75161 = get(e_40614, NM(369), SITE(46746)); less(t75161, add(get(s2_40613, NM(369), SITE(46747)), Value(2.0)), 1); })));
}
// heading 139809
Value w4823(const Call& c) { (void)c;   const Value a0_40927 = c.fn->held_()[0];   
return a0_40927;
}
// doors3 140257
Value f4886(Value A3_41334, Value st6_41335) { Globals& G = *now_; 
Value c2_41336 = ({ Value t76684; t76684 = ({ const Value t76685 = get(st6_41335, NM(457), SITE(47678)); if (t76685.none()) goto L76683; get(t76685, NM(234), SITE(47679)); }); L76683: t76684; }); Value m3_41337 = get(get(A3_41334, NM(4), SITE(47680)), NM(457), SITE(47681));
if ((((!truthy(c2_41336) || !equal(get(c2_41336, NM(1145), SITE(47682)), TX(609))) || (({ Value t76686 = add(get(m3_41337, NM(103), SITE(47683)), Value(47.0)); (num(t76686) - num(get(st6_41335, NM(103), SITE(47684)))); }) > 160.0)) || ({ Value t76687 = add(get(m3_41337, NM(103), SITE(47685)), Value(47.0)); less(t76687, get(st6_41335, NM(103), SITE(47686)), 0); }))) {
return undefined;
}
Value H7_41338 = ({ const Value t76689 = A3_41334; Value t76688 = get(t76689, NM(1923), SITE(47687)); if (!truthy(t76688)) { t76688 = ({ const Value t76690[] = {Value(8.0)}; construct(G.Heap_4725, t76690, uint32_t(1)); }); set(t76689, NM(1923), t76688, SITE(47688)); } t76688; }); Value e_41339 = get(A3_41334, NM(287), SITE(47689)); double o_41340 = ((G.ER2_4612 + 0.15) + 13.94);
(void)({ const double t76691 = 0.0; set(H7_41338, NM(126), Value(t76691), SITE(47690)); t76691; });
double w_41342 = (1.0 - num(({ const Value t76692[] = {get(c2_41336, NM(1083), SITE(47691)), Value(0.0), Value(1.0)}; call(G.ease_267, undefined, t76692, uint32_t(3)); })));
if ((w_41342 > 0.02)) {
for (Walk t76693(listed({listed({Value(46.0), Value((46.0 + w_41342)), Value(0.0)}), listed({Value((48.0 - w_41342)), Value(48.0), Value(1.0)})})); t76693.next();) { const Value t76694 = listOf(t76693.now()); Value x02_41346 = element(t76694, 0.0); Value x12_41347 = element(t76694, 1.0); Value k_41348 = element(t76694, 2.0);
(void)({ const Value t76695 = H7_41338; ({ const Value t76696[] = {f4887(x02_41346, 0.0, A3_41334, m3_41337, o_41340, e_41339), f4887(x12_41347, 0.0, A3_41334, m3_41337, o_41340, e_41339), f4887(x12_41347, 2.25, A3_41334, m3_41337, o_41340, e_41339), f4887(x02_41346, 2.25, A3_41334, m3_41337, o_41340, e_41339), (truthy(k_41348) ? listed({Value(150.0), Value(156.0), Value(156.0)}) : listed({Value(142.0), Value(148.0), Value(148.0)})), Value(3.0)}; invoke(t76695, NM(767), SITE(47692), t76696, uint32_t(6)); }); });
}
}
if (truthy(get(H7_41338, NM(126), SITE(47693)))) {
{
(void)({ const Value t76697 = get(A3_41334, NM(537), SITE(47694)); ({ const Value t76698[] = {TX(624), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t76697, NM(76), SITE(47695), t76698, uint32_t(2)); }); });
(void)({ const Value t76699 = get(A3_41334, NM(537), SITE(47696)); ({ const Value t76700[] = {TX(1970), get(H7_41338, NM(116), SITE(47697)), Value((num(get(H7_41338, NM(126), SITE(47698))) * 7.0))}; invoke(t76699, NM(779), SITE(47699), t76700, uint32_t(3)); }); });
}
}
return undefined;
}
Value w4886(const Call& c) { (void)c;  return Value(f4886(c[0], c[1])); }
// own9 140430
bool f4906(Value X_41475, Value a2_41447, Value b_41448) { 
return (less(X_41475, a2_41447, 3) && less(X_41475, b_41448, 0));
}
// floodOf 140555
Value f4920(Value w_41599, Value s2_41600, Value dark5_41601) { Globals& G = *now_; 
Value g_41602 = get(w_41599, NM(1933), SITE(47947)); Value e_41603 = (({ double t77108 = std::fabs((num(s2_41600) - num(get(g_41602, NM(103), SITE(47950))))); (t77108 < std::fabs((num(s2_41600) - num(get(g_41602, NM(101), SITE(47951)))))); }) ? get(g_41602, NM(103), SITE(47948)) : get(g_41602, NM(101), SITE(47949))); Value far8_41604 = ({ const Value t77109[] = {w_41599, e_41603}; call(G.lonely_4655, undefined, t77109, uint32_t(2)); }); double a2_41605 = ((num(e_41603) - (truthy(far8_41604) ? 12.0 : 50.0)) - num(s2_41600)); double b_41606 = (num(add(e_41603, Value((truthy(far8_41604) ? 20.0 : 36.0)))) - num(s2_41600));
return (((b_41606 < (-60.0)) || (a2_41605 > 700.0)) ? listed({Value(0.0), Value(0.0), Value(0.0)}) : listed({Value((0.5 * num(dark5_41601))), Value(a2_41605), Value(b_41606)}));
}
// mean 144169
Value f5030(Value l_42248, Value p_42249, Value least_42250, Value D11_42205) { 
double a2_42251 = 0.0; double b_42252 = 0.0; double g_42253 = 0.0; double w_42254 = 0.0;
for (Walk t78036(l_42248); t78036.next();) { Value i_42255 = t78036.now();
{
double k_42256 = f5028(i_42255, p_42249, least_42250, D11_42205);
(void)(w_42254 = (w_42254 + k_42256));
(void)(a2_42251 = ({ double t78037 = a2_42251; (t78037 + (num(element(D11_42205, i_42255)) * k_42256)); }));
(void)(b_42252 = ({ double t78038 = b_42252; (t78038 + (num(element(D11_42205, add(i_42255, Value(1.0)))) * k_42256)); }));
(void)(g_42253 = ({ double t78039 = g_42253; (t78039 + (num(element(D11_42205, add(i_42255, Value(2.0)))) * k_42256)); }));
}
}
return (({ double t78043 = w_42254; (t78043 > (num(lengthOf(l_42248, SITE(48481))) * 0.4)); }) ? listed({Value(({ double t78040 = a2_42251; (t78040 / w_42254); })), Value(({ double t78041 = b_42252; (t78041 / w_42254); })), Value(({ double t78042 = g_42253; (t78042 / w_42254); }))}) : null);
}
// function 144367
Value w5066(const Call& c) { (void)c;   const Value n3_42422 = c.fn->held_()[0]; const Value o_42414 = c.fn->held_()[1];  const Value t78181 = listOf(c[0]); Value J4_42449 = element(t78181, 0.0); Value z_42450 = element(t78181, 1.0); Value i_42451 = element(t78181, 2.0); Value wear6_42452 = element(t78181, 3.0); Value hat3_42453 = element(t78181, 4.0); 
Value q2_42454 = add(n3_42422, Value((num(i_42451) * 5.0))); Value sk_42455 = (truthy(({ const Value t78184 = listed({TX(687), TX(175)}); ({ const Value t78185[] = {get(o_42414, NM(83), SITE(48620))}; invoke(t78184, NM(443), SITE(48621), t78185, uint32_t(1)); }); })) ? ({ Value t78182 = listed({TX(2712), TX(2713), TX(2714)}); element(t78182, Jmod(num(q2_42454), 3.0)); }) : ({ Value t78183 = listed({TX(2707), TX(2714), TX(2715)}); element(t78183, Jmod(num(q2_42454), 3.0)); }));
return made(SHAPE(757), {J4_42449, z_42450, ({ const Value t78186 = hat3_42453; !t78186.none() ? t78186 : Value((truthy(wear6_42452) ? 2.0 : 0.0)); }), Value(7.0), ({ const Value t78191 = wear6_42452; truthy(t78191) ? t78191 : made(SHAPE(758), {({ Value t78187 = listed({TX(2716), TX(2717), TX(2718)}); element(t78187, Jmod(num(q2_42454), 3.0)); }), TX(2694), ({ Value t78188 = listed({TX(2702), TX(2703), TX(2704), TX(2705), TX(2719), TX(2706)}); element(t78188, Jmod(num(q2_42454), 6.0)); }), ({ Value t78189 = listed({TX(2720), TX(2721), TX(2722)}); element(t78189, Jmod(num(q2_42454), 3.0)); }), TX(684), sk_42455, sk_42455, sk_42455, (truthy(Jmod(num(q2_42454), 3.0)) ? sk_42455 : TX(686)), ({ Value t78190 = listed({TX(2708), TX(2723), TX(2709)}); element(t78190, Jmod(num(q2_42454), 3.0)); })}); })});
}
// function 144880
Value w5159(const Call& c) { (void)c;     Value q2_42963 = c[0]; 
return element(get(q2_42963, NM(124), SITE(49399)), 2.0);
}
// stride2 151605
Value f5360(Value p_44321, Value amp_44322, Value run9_44323, Value o_44324) { Globals& G = *now_; 
double L5_44325 = ((truthy(run9_44323) ? G.RUNLONG_5050 : G.LONG8_5049) * num(amp_44322));
(void)({ const Value t81410 = (truthy(run9_44323) ? Value((0.855 - (0.03 * std::cos(({ double t81407 = ((num(p_44321) - 0.14) * 2.0); (t81407 * G.TAU63_5022); }))))) : ({ const Value t81408[] = {Value(0.918), Value((0.902 + (0.016 * std::cos(({ double t81409 = ((num(p_44321) - 0.3) * 2.0); (t81409 * G.TAU63_5022); }))))), Value(Jmin(1.0, num(amp_44322)))}; call(G.mix12_5028, undefined, t81408, uint32_t(3)); })); put(o_44324, Value(0.0), t81410); t81410; });
{ double s2_44326 = 0.0;
for (; (s2_44326 < 2.0); (s2_44326 = (s2_44326 + 1.0))) {
{
Value c2_44327 = add(p_44321, Value((s2_44326 * 0.5))); double b_44328 = (3.0 + (s2_44326 * 3.0));
(void)f5358(c2_44327, Value(L5_44325), amp_44322, run9_44323);
(void)({ const Value t81412 = element(G._f_5061, 0.0); put(o_44324, Value(b_44328), t81412); t81412; });
(void)({ const Value t81413 = element(G._f_5061, 1.0); put(o_44324, Value((b_44328 + 1.0)), t81413); t81413; });
(void)({ const Value t81414 = element(G._f_5061, 2.0); put(o_44324, Value((b_44328 + 2.0)), t81414); t81414; });
double w_44329 = std::cos(({ Value t81415 = add(c2_44327, Value(0.53)); (num(t81415) * G.TAU63_5022); })); double ua_44330 = ({ double t81416 = (truthy(run9_44323) ? (5.0 + (34.0 * w_44329)) : ((-4.0) + ((17.0 * w_44329) * num(amp_44322)))); (t81416 * G.D6_5023); }); double el2_44331 = ({ double t81417 = (truthy(run9_44323) ? (88.0 + (14.0 * w_44329)) : (20.0 + ((11.0 * w_44329) * num(amp_44322)))); (t81417 * G.D6_5023); }); double h4_44332 = (9.0 + (s2_44326 * 2.0));
(void)({ const double t81419 = ({ double t81418 = (G.UA_5043 * std::sin(ua_44330)); (t81418 + (G.FA_5044 * std::sin((ua_44330 + el2_44331)))); }); put(o_44324, Value(h4_44332), Value(t81419)); t81419; });
(void)({ const double t81421 = ({ double t81420 = ((-G.UA_5043) * std::cos(ua_44330)); (t81420 - (G.FA_5044 * std::cos((ua_44330 + el2_44331)))); }); put(o_44324, Value((h4_44332 + 1.0)), Value(t81421)); t81421; });
}
} }
(void)({ const double t81423 = ({ double t81422 = (truthy(run9_44323) ? 12.0 : 2.5); (t81422 * G.D6_5023); }); put(o_44324, Value(1.0), Value(t81423)); t81423; });
(void)({ const double t81424 = 0.0; put(o_44324, Value(2.0), Value(t81424)); t81424; });
return undefined;
}
Value w5360(const Call& c) { (void)c;  return Value(f5360(c[0], c[1], c[2], c[3])); }
// lean4 156947
Value f5446(Value m3_44916, Value o_44917, double ox_44918, double oy_44919, Value S44_44920) { 
if (truthy(S44_44920)) {
{
double d_44921 = (Jmin(0.1, ox_44918) * 0.6);
(void)({ const Value t82631 = m3_44916; const Value t82633 = get(t82631, NM(296), SITE(51398)); const Value t82634 = add(t82633, Value((({ Value t82635 = get(m3_44916, NM(103), SITE(51400)); less(t82635, get(o_44917, NM(103), SITE(51401)), 1); }) ? d_44921 : (-Jmin(d_44921, Jmax(0.0, num(get(m3_44916, NM(296), SITE(51399))))))))); set(t82631, NM(296), t82634, SITE(51402)); t82634; });
}
} else {
{
double x_44922 = (Jmin(0.03, (oy_44919 / 2.0)) * (({ Value t82636 = get(m3_44916, NM(8), SITE(51403)); less(t82636, get(o_44917, NM(8), SITE(51404)), 3); }) ? 1.0 : (-1.0)));
(void)({ const Value t82637 = m3_44916; const Value t82639 = get(t82637, NM(8), SITE(51405)); const Value t82640 = add(t82639, Value(x_44922)); set(t82637, NM(8), t82640, SITE(51406)); t82640; });
(void)({ const Value t82642 = add(({ const Value t82641 = get(m3_44916, NM(2048), SITE(51407)); truthy(t82641) ? t82641 : Value(0.0); }), Value(x_44922)); set(m3_44916, NM(2048), t82642, SITE(51408)); t82642; });
}
}
return undefined;
}
// carry 170732
Value f5540(Value o_45591, Value dt_45592) { Globals& G = *now_; 
Value g_45593 = get(o_45591, NM(127), SITE(52482));
(void)({ const Value t83945 = o_45591; const Value t83947 = get(t83945, NM(2100), SITE(52483)); const Value t83948 = add(t83947, Value(({ Value t83949 = get(o_45591, NM(296), SITE(52484)); (num(t83949) - num(get(o_45591, NM(2098), SITE(52485)))); }))); set(t83945, NM(2100), t83948, SITE(52486)); t83948; });
(void)({ const Value t83950 = o_45591; const Value t83952 = get(t83950, NM(2101), SITE(52487)); const Value t83953 = add(t83952, Value(({ Value t83954 = get(o_45591, NM(861), SITE(52488)); (num(t83954) - num(get(o_45591, NM(2099), SITE(52489)))); }))); set(t83950, NM(2101), t83953, SITE(52490)); t83953; });
(void)({ const Value t83955[] = {g_45593, dt_45592}; call(G.on3_5656, undefined, t83955, uint32_t(2)); });
double e_45594 = std::exp(({ double t83956 = (-num(dt_45592)); (t83956 / G.KEEP8_5652); }));
(void)({ const Value t83957 = o_45591; const Value t83959 = get(t83957, NM(2100), SITE(52491)); const double t83960 = (num(t83959) * e_45594); set(t83957, NM(2100), Value(t83960), SITE(52492)); t83960; });
(void)({ const Value t83961 = o_45591; const Value t83963 = get(t83961, NM(2101), SITE(52493)); const double t83964 = (num(t83963) * e_45594); set(t83961, NM(2101), Value(t83964), SITE(52494)); t83964; });
(void)({ const Value t83966 = ({ Value t83965 = get(g_45593, NM(296), SITE(52495)); add(t83965, get(o_45591, NM(2100), SITE(52496))); }); set(o_45591, NM(296), t83966, SITE(52497)); t83966; });
if ((less(get(g_45593, NM(296), SITE(52498)), Value(0.0), 3) && less(get(o_45591, NM(296), SITE(52499)), Value(0.0), 0))) {
(void)({ const double t83967 = 0.0; set(o_45591, NM(296), Value(t83967), SITE(52500)); t83967; });
}
(void)({ const Value t83969 = ({ Value t83968 = get(g_45593, NM(861), SITE(52501)); add(t83968, get(o_45591, NM(2101), SITE(52502))); }); set(o_45591, NM(861), t83969, SITE(52503)); t83969; });
Value s0_45595 = get(o_45591, NM(103), SITE(52504)); Value k_45596 = ({ const Value t83970[] = {dt_45592, Value(G.SOFT8_5651)}; call(G.near12_5654, undefined, t83970, uint32_t(2)); });
(void)({ const Value t83971 = o_45591; const Value t83973 = get(t83971, NM(103), SITE(52505)); const Value t83974 = add(t83973, Value((num(get(o_45591, NM(296), SITE(52506))) * num(dt_45592)))); set(t83971, NM(103), t83974, SITE(52507)); t83974; });
(void)({ const Value t83975 = o_45591; const Value t83977 = get(t83975, NM(8), SITE(52508)); const Value t83978 = add(t83977, Value((num(get(o_45591, NM(861), SITE(52509))) * num(dt_45592)))); set(t83975, NM(8), t83978, SITE(52510)); t83978; });
double ds_45597 = ({ Value t83979 = get(g_45593, NM(103), SITE(52511)); (num(t83979) - num(get(o_45591, NM(103), SITE(52512)))); });
if ((std::fabs(ds_45597) > G.FAR14_5653)) {
{
(void)({ const Value t83980 = get(g_45593, NM(103), SITE(52513)); set(o_45591, NM(103), t83980, SITE(52514)); t83980; });
(void)({ const Value t83981 = get(g_45593, NM(8), SITE(52515)); set(o_45591, NM(8), t83981, SITE(52516)); t83981; });
}
} else {
{
(void)({ const Value t83982 = o_45591; const Value t83984 = get(t83982, NM(103), SITE(52517)); const Value t83985 = add(t83984, Value((ds_45597 * num(k_45596)))); set(t83982, NM(103), t83985, SITE(52518)); t83985; });
if ((less(get(g_45593, NM(296), SITE(52519)), Value(1.0), 1) && less(get(o_45591, NM(103), SITE(52520)), s0_45595, 0))) {
(void)({ const Value t83986 = s0_45595; set(o_45591, NM(103), t83986, SITE(52521)); t83986; });
}
(void)({ const Value t83987 = o_45591; const Value t83989 = get(t83987, NM(8), SITE(52522)); const Value t83990 = add(t83989, Value((({ Value t83991 = get(g_45593, NM(8), SITE(52523)); (num(t83991) - num(get(o_45591, NM(8), SITE(52524)))); }) * num(k_45596)))); set(t83987, NM(8), t83990, SITE(52525)); t83990; });
}
}
(void)({ const Value t83992 = get(o_45591, NM(296), SITE(52526)); set(o_45591, NM(2098), t83992, SITE(52527)); t83992; });
(void)({ const Value t83993 = get(o_45591, NM(861), SITE(52528)); set(o_45591, NM(2099), t83993, SITE(52529)); t83993; });
return undefined;
}
// function 171660
Value w5640(const Call& c) { (void)c;   const Value c2_45980 = c.fn->held_()[0];  Value x2_45985 = c[0]; 
return Value(!truthy(({ const Value t84864 = get(get(c2_45980, NM(692), SITE(53470)), NM(1082), SITE(53471)); ({ const Value t84865[] = {get(x2_45985, NM(80), SITE(53472))}; invoke(t84864, NM(443), SITE(53473), t84865, uint32_t(1)); }); })));
}
// price 171910
Value w5670(const Call& c) { Globals& G = *now_; (void)c;     Value s2_46042 = c[0]; 
return Value((equal(({ Value t85015; t85015 = ({ const Value t85016 = get(s2_46042, NM(244), SITE(53607)); if (t85016.none()) goto L85014; get(t85016, NM(152), SITE(53608)); }); L85014: t85015; }), TX(3045)) ? (-num(get(({ Value t85013 = G.DOOMED_131; element(t85013, get(get(get(s2_46042, NM(2158), SITE(53603)), NM(2161), SITE(53604)), NM(152), SITE(53605))); }), NM(718), SITE(53606)))) : 0.0));
}
// hear2 172989
Value f5683(Value s2_46113, Box* ctx_46057, Box* n3_46056, Value D11_46055) { Globals& G = *now_; 
Value st6_46114 = get(s2_46113, NM(2212), SITE(53730));
if (!truthy(st6_46114)) {
return undefined;
}
Value x_46115 = f5695(s2_46113, n3_46056, D11_46055);
(void)({ const Value t85135 = TX(2); set(st6_46114, NM(1182), t85135, SITE(53731)); t85135; });
if (less(({ const Value t85136[] = {({ const Value t85137 = get(s2_46113, NM(516), SITE(53732)); truthy(t85137) ? t85137 : Value(1.0); }), get(x_46115, NM(1463), SITE(53733)), get(s2_46113, NM(2188), SITE(53734)), Value(77.0)}; call(G.hash_268, undefined, t85136, uint32_t(4)); }), Value(0.62), 1)) {
return undefined;
}
Value l_46116 = ({ const Value t85138 = G.TALK2_5707; ({ const Value t85139[] = {Value(function(w5684, "", 1, {st6_46114, x_46115}, 2))}; invoke(t85138, NM(70), SITE(53735), t85139, uint32_t(1)); }); });
if (!truthy(lengthOf(l_46116, SITE(53736)))) {
{
if (less(get(x_46115, NM(126), SITE(53737)), Value(40.0), 1)) {
(void)({ const Value t85140 = Value(array()); set(st6_46114, NM(2131), t85140, SITE(53738)); t85140; });
}
return undefined;
}
}
Value near14_46117 = ({ const Value t85141 = l_46116; ({ const Value t85142[] = {Value(function(w5685, "", 1, {}, 2))}; invoke(t85141, NM(70), SITE(53739), t85142, uint32_t(1)); }); }); Value from4_46118 = (truthy(({ const Value t85145 = lengthOf(near14_46117, SITE(53740)); !truthy(t85145) ? t85145 : Value(less(({ const Value t85143[] = {({ const Value t85144 = get(s2_46113, NM(516), SITE(53741)); truthy(t85144) ? t85144 : Value(1.0); }), get(x_46115, NM(1463), SITE(53742)), get(s2_46113, NM(2188), SITE(53743)), Value(78.0)}; call(G.hash_268, undefined, t85143, uint32_t(4)); }), Value(0.7), 0)); })) ? near14_46117 : l_46116); Value t_46119 = element(from4_46118, std::floor(({ Value t85148 = ({ const Value t85146[] = {({ const Value t85147 = get(s2_46113, NM(516), SITE(53744)); truthy(t85147) ? t85147 : Value(1.0); }), get(x_46115, NM(1463), SITE(53745)), get(s2_46113, NM(2188), SITE(53746)), Value(79.0)}; call(G.hash_268, undefined, t85146, uint32_t(4)); }); (num(t85148) * num(lengthOf(from4_46118, SITE(53747)))); })));
(void)({ const Value t85149 = element(t_46119, 0.0); set(st6_46114, NM(1182), t85149, SITE(53748)); t85149; });
(void)({ const Value t85150 = get(st6_46114, NM(2131), SITE(53749)); ({ const Value t85151[] = {element(t_46119, 0.0)}; invoke(t85150, NM(2), SITE(53750), t85151, uint32_t(1)); }); });
return undefined;
}
Value w5683(const Call& c) { (void)c; Box* ctx_46057 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_46056 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D11_46055 = c.fn->held_()[2]; return Value(f5683(c[0], ctx_46057, n3_46056, D11_46055)); }
// short 173053
Value w5709(const Call& c) { (void)c;     Value s2_46191 = c[0]; 
return Value(!truthy(({ Value t85296; t85296 = ({ const Value t85297 = get(s2_46191, NM(2212), SITE(53901)); if (t85297.none()) goto L85295; get(t85297, NM(49), SITE(53902)); }); L85295: t85296; })));
}
// keeps 173053
Value w5710(const Call& c) { (void)c;   Box* n3_46056 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D11_46055 = c.fn->held_()[1];  Value s2_46192 = c[0]; Value id_46193 = c[1]; 
return Value(((equal(id_46193, TX(3235)) && (f5694(s2_46192, D11_46055) > 2.0)) && ({ double t85302 = f5694(s2_46192, D11_46055); less(Value(t85302), add(({ const Value t85301 = ({ Value t85299; t85299 = ({ const Value t85300 = get(get(s2_46192, NM(2212), SITE(53903)), NM(142), SITE(53904)); if (t85300.none()) goto L85298; get(t85300, NM(2223), SITE(53905)); }); L85298: t85299; }); !t85301.none() ? t85301 : Value(11.0); }), Value(1.0)), 0); })));
}
// gradeOf 173112
Value f5717(Value c2_46239, Value speedOf_46220, Value D11_46197) { Globals& G = *now_; 
return ({ const Value t85318 = G.GRADES_5719; ({ const Value t85319[] = {Value(function(w5718, "", 1, {speedOf_46220, c2_46239, D11_46197}, 2))}; invoke(t85318, NM(686), SITE(53936), t85319, uint32_t(1)); }); });
}
// function 173129
Value w5730(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_46267 = c.fn->held_()[0]; const Value when2_46265 = c.fn->held_()[1]; const Value q2_46268 = c.fn->held_()[2];  Value k2_46270 = c[0]; 
return ({ const bool t85396 = (!truthy(element(get(W9_46267, NM(2251), SITE(53995)), k2_46270)) && equal(get(element(G.BEATS_5717, k2_46270), NM(1126), SITE(53996)), when2_46265)); !t85396 ? Value(t85396) : ({ const Value t85394 = element(G.BEATS_5717, k2_46270); ({ const Value t85395[] = {q2_46268}; invoke(t85394, NM(1336), SITE(53997), t85395, uint32_t(1)); }); }); });
}
// function 173283
Value w5755(const Call& c) { (void)c;   const Value D11_46197 = c.fn->held_()[0];  Value c3_46367 = c[0]; 
return ({ const Value t85710 = D11_46197; ({ const Value t85711[] = {get(c3_46367, NM(532), SITE(54296))}; invoke(t85710, NM(2247), SITE(54297), t85711, uint32_t(1)); }); });
}
// function 173780
Value w5789(const Call& c) { (void)c;     Value l_46504 = c[0]; 
return get(l_46504, NM(126), SITE(54651));
}
// function 173897
Value w5800(const Call& c) { (void)c;   const Value i2_46537 = c.fn->held_()[0];  Value c2_46538 = c[0]; 
return Value(equal(get(c2_46538, NM(532), SITE(54705)), i2_46537));
}
// function 175435
Value w5890(const Call& c) { Globals& G = *now_; (void)c;     Value x_46841 = c[0]; Value k_46842 = c[1]; Value l2_46843 = c[2]; 
return Value((!truthy(({ const Value t87385[] = {get(x_46841, NM(532), SITE(55784))}; call(G.noRoof_5956, undefined, t87385, uint32_t(1)); })) && equal(({ const Value t87386 = l2_46843; ({ const Value t87387[] = {x_46841}; invoke(t87386, NM(229), SITE(55785), t87387, uint32_t(1)); }); }), k_46842)));
}
// function 176303
Value w5992(const Call& c) { (void)c;     Value r4_47188 = c[0]; 
return Value((equal(get(get(r4_47188, NM(780), SITE(57409)), NM(83), SITE(57410)), TX(3555)) && !truthy(get(r4_47188, NM(442), SITE(57411)))));
}
// function 177414
Value w6051(const Call& c) { (void)c;   const Value p2_47436 = c.fn->held_()[0]; const Value s2_47389 = c.fn->held_()[1];  const Value t89534 = listOf(c[0]); Value a2_47437 = element(t89534, 0.0); Value b_47438 = element(t89534, 1.0); Value u_47439 = element(t89534, 2.0); Value v_47440 = element(t89534, 3.0); Value r4_47441 = element(t89534, 4.0); Value n3_47442 = c[1]; 
return ({ const Value t89535 = p2_47436; ({ const Value t89536[] = {a2_47437, b_47438, Value(function(w6052, "", 1, {u_47439, v_47440, n3_47442, s2_47389}, 2)), r4_47441}; invoke(t89535, NM(638), SITE(57819), t89536, uint32_t(4)); }); });
}
// function 177526
Value w6087(const Call& c) { Globals& G = *now_; (void)c;   const Value b_47483 = c.fn->held_()[0]; const Value a2_47482 = c.fn->held_()[1];  Value p2_47506 = c[0]; 
double L5_47507 = (num(b_47483) - num(a2_47482)); double D11_47508 = G.DEEP5_6030;
(void)({ const Value t89695 = p2_47506; ({ const Value t89696[] = {Value((-0.12)), Value(((-D11_47508) - 0.12)), Value((L5_47507 + 0.24)), Value((D11_47508 + 0.12)), TX(4185)}; invoke(t89695, NM(61), SITE(57900), t89696, uint32_t(5)); }); });
(void)({ const Value t89697 = p2_47506; ({ const Value t89698[] = {Value(0.0), Value((-D11_47508)), Value(L5_47507), Value(D11_47508), ({ const Value t89699 = p2_47506; ({ const Value t89700[] = {Value(0.0), Value(0.0), Value(0.0), Value((-D11_47508)), listed({Value(0.0), TX(4186)}), listed({Value(0.5), TX(4187)}), listed({Value(1.0), TX(4188)})}; invoke(t89699, NM(127), SITE(57901), t89700, uint32_t(7)); }); })}; invoke(t89697, NM(61), SITE(57902), t89698, uint32_t(5)); }); });
{ double n3_47509 = 0.0;
for (; (n3_47509 < 5.0); (n3_47509 = (n3_47509 + 1.0))) {
(void)({ const Value t89702 = p2_47506; ({ const Value t89703[] = {listed({listed({Value(0.0), Value((((-0.3) * n3_47509) - 0.15))}), listed({Value(L5_47507), Value((((-0.3) * n3_47509) - 0.15))})}), TX(4189), Value(0.01)}; invoke(t89702, NM(117), SITE(57903), t89703, uint32_t(3)); }); });
} }
(void)({ const Value t89704 = p2_47506; ({ const Value t89705[] = {Value((L5_47507 * 0.72)), Value(((-D11_47508) + 0.012)), Value(0.42), Value(0.02), TX(4190), Value(0.0)}; invoke(t89704, NM(472), SITE(57904), t89705, uint32_t(6)); }); });
(void)({ const Value t89706 = p2_47506; ({ const Value t89707[] = {listed({listed({Value((L5_47507 * 0.62)), Value(((-D11_47508) + 0.016))}), listed({Value((L5_47507 * 0.74)), Value(((-D11_47508) + 0.016))})}), TX(4191), Value(0.006)}; invoke(t89706, NM(117), SITE(57905), t89707, uint32_t(3)); }); });
{ double n3_47510 = 0.0;
for (; (n3_47510 < 5.0); (n3_47510 = (n3_47510 + 1.0))) {
(void)({ const Value t89709 = p2_47506; ({ const Value t89710[] = {listed({listed({Value(0.06), Value(((-0.25) - (n3_47510 * 0.27)))}), listed({Value(0.06), Value(((-0.2) - (n3_47510 * 0.27)))}), listed({Value(0.3), Value(((-0.2) - (n3_47510 * 0.27)))}), listed({Value(0.3), Value(((-0.25) - (n3_47510 * 0.27)))})}), TX(4192), Value(0.022)}; invoke(t89709, NM(117), SITE(57906), t89710, uint32_t(3)); }); });
} }
(void)({ const Value t89711 = p2_47506; ({ const Value t89712[] = {TX(4193), Value((L5_47507 * 0.5)), Value((-0.36)), Value(0.1), TX(4194)}; invoke(t89711, NM(174), SITE(57907), t89712, uint32_t(5)); }); });
(void)({ const Value t89713 = p2_47506; ({ const Value t89714[] = {Value((L5_47507 * 0.28)), Value((-D11_47508)), Value(function(w6088, "", 1, {}, 2))}; invoke(t89713, NM(638), SITE(57908), t89714, uint32_t(3)); }); });
(void)({ const Value t89715 = p2_47506; ({ const Value t89716[] = {Value((L5_47507 - 0.5)), Value((-1.02)), Value(0.5), Value(0.03), TX(4145)}; invoke(t89715, NM(61), SITE(57909), t89716, uint32_t(5)); }); });
(void)({ const Value t89717 = p2_47506; ({ const Value t89718[] = {Value((L5_47507 - 0.42)), Value((-0.99)), Value(function(w6089, "", 1, {}, 2))}; invoke(t89717, NM(638), SITE(57910), t89718, uint32_t(3)); }); });
return undefined;
}
// function 179250
Value w6219(const Call& c) { Globals& G = *now_; (void)c;   const Value y_47983 = c.fn->held_()[0];  Value p2_47991 = c[0]; 
return ({ const Value t90769[] = {p2_47991, y_47983}; call(G.boxjack_2455, undefined, t90769, uint32_t(2)); });
}
// function 179595
Value w6236(const Call& c) { (void)c;     Value q2_48102 = c[0]; 
return Value((num(q2_48102) * 0.8));
}
// function 180423
Value w6294(const Call& c) { (void)c;   const Value H7_48235 = c.fn->held_()[0]; Box* n3_48285 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p2_48286 = c[0]; 
return ({ const Value t91776 = p2_48286; ({ const Value t91777[] = {Value(0.065), Value(0.0), Value(function(w6295, "", 1, {H7_48235, Value(reinterpret_cast<uint64_t>(n3_48285), 0)}, 2))}; invoke(t91776, NM(638), SITE(59068), t91777, uint32_t(3)); }); });
}
// act4 180849
Value f6346(Value id_48384, Value c2_48385, Value ACTS3_48386) { Globals& G = *now_; 
Value G23_48387 = get(c2_48385, NM(678), SITE(59252)); Value me_48388 = ({ Obj* t92106 = object(3); copyInto(t92106, c2_48385); t92106->put(NM(425), TX(3155)); t92106->put(NM(1481), TX(4645)); Value{t92106}; });
Value own9_48389 = ({ const bool t92107 = !truthy(get(G23_48387, NM(589), SITE(59253))); !t92107 ? Value(t92107) : f6117(id_48384, me_48388, ACTS3_48386); });
if (truthy(own9_48389)) {
return ({ const Value t92108[] = {own9_48389}; call(G.talk_6213, undefined, t92108, uint32_t(1)); });
}
if (truthy(({ const Value t92109 = get(G23_48387, NM(589), SITE(59254)); truthy(t92109) ? t92109 : Value(!truthy(element(ACTS3_48386, id_48384))); }))) {
return (truthy(({ const Value t92110 = get(G23_48387, NM(589), SITE(59255)); !truthy(t92110) ? t92110 : Value(equal(id_48384, TX(3020))); })) ? null : null);
}
Value a2_48390 = ({ const Value t92111 = ACTS3_48386; const Value t92112 = element(t92111, id_48384); ({ const Value t92113[] = {me_48388}; call(t92112, t92111, t92113, uint32_t(1)); }); });
return (truthy(get(a2_48390, NM(621), SITE(59258))) ? null : ({ const Value t92114[] = {({ const Value t92115[] = {a2_48390, ({ Value t92117; t92117 = ({ const Value t92118 = get(c2_48385, NM(780), SITE(59256)); if (t92118.none()) goto L92116; get(t92118, NM(690), SITE(59257)); }); L92116: t92117; })}; call(G.hired_6214, undefined, t92115, uint32_t(2)); })}; call(G.talk_6213, undefined, t92114, uint32_t(1)); }));
}
Value w6346(const Call& c) { (void)c;  return Value(f6346(c[0], c[1], c[2])); }
// view 181925
Value w6465(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_48754 = c.fn->held_()[0];  Value t_48763 = c[0]; 
return listed({({ const Value t92886[] = {add(get(P15_48754, NM(186), SITE(59712)), Value(0.6)), Value((num(get(P15_48754, NM(186), SITE(59713))) - 0.1)), ({ const Value t92887[] = {t_48763, Value(1.0), Value(3.0)}; call(G.S37_6224, undefined, t92887, uint32_t(3)); })}; call(G.mix24_6219, undefined, t92886, uint32_t(3)); }), Value(1.05), Value(1.5)});
}
// at 181987
Value w6491(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_48816 = c.fn->held_()[0]; const Value G23_48817 = c.fn->held_()[1]; const double hit3_48818 = num(c.fn->held_()[2]); const Value d_48822 = c.fn->held_()[3];  Value t_48826 = c[0]; 
double dx_48827 = f6488(t_48826, hit3_48818); Value a2_48828 = ({ Value t93005 = listed({listed({Value(0.0), add(get(P15_48816, NM(526), SITE(59806)), Value(0.4)), TX(509)}), listed({Value(3.0), add(get(P15_48816, NM(526), SITE(59807)), Value(0.4)), TX(509)}), listed({Value(5.4), add(get(G23_48817, NM(166), SITE(59808)), Value(0.85)), TX(1212)}), listed({Value(8.0), add(get(G23_48817, NM(166), SITE(59809)), Value(0.85)), TX(1384)})}); f6115(t_48826, TX(2776), t93005, made(SHAPE(273), {Value((-1.0))})); }); Value b_48829 = ({ Value t93006 = listed({listed({Value(0.0), add(get(P15_48816, NM(526), SITE(59810)), Value(1.1)), TX(509)}), listed({Value(3.4), add(get(P15_48816, NM(526), SITE(59811)), Value(1.1)), TX(509)}), listed({Value(6.2), add(get(G23_48817, NM(166), SITE(59812)), Value(1.45)), TX(4670)})}); f6115(t_48826, TX(4725), t93006, made(SHAPE(273), {Value((-1.0))})); }); Value r4_48830 = ({ Value t93007 = listed({listed({Value(0.0), Value((num(get(P15_48816, NM(12), SITE(59813))) - 0.6)), TX(509)}), listed({Value(5.8), Value((num(get(P15_48816, NM(12), SITE(59814))) - 0.6)), TX(509)}), listed({Value(7.2), Value((num(get(G23_48817, NM(394), SITE(59815))) - 1.35)), TX(1212)})}); f6115(t_48826, TX(3052), t93007, made(SHAPE(273), {Value(1.0)})); }); double q2_48831 = (1.0 - std::exp(((-Jmax(0.0, (num(t_48826) - hit3_48818))) * 2.4)));
Value w_48832 = ({ const Value t93008[] = {Value(((num(t_48826) - hit3_48818) / 0.9))}; call(G.clamp51_6220, undefined, t93008, uint32_t(1)); });
return made(SHAPE(1081), {made(SHAPE(1087), {Value(dx_48827), Value(({ double t93009 = ((-0.09) * num(w_48832)); (t93009 * (1.0 - num(w_48832))); })), Value((dx_48827 / 0.4)), Value((dx_48827 / 0.4)), Value(0.0), Value(false), Value((less(t_48826, Value(4.0), 0) ? 1.0 : 0.0))}), ({ const Value t93012 = listed({({ const Value t93010 = d_48822; ({ const Value t93011[] = {t_48826}; invoke(t93010, NM(81), SITE(59816), t93011, uint32_t(1)); }); }), a2_48828, b_48829, r4_48830}); ({ const Value t93013[] = {Value(function(w6492, "", 1, {P15_48816}, 2))}; invoke(t93012, NM(70), SITE(59817), t93013, uint32_t(1)); }); }), listed({Value(function(w6493, "", 1, {P15_48816, t_48826, Value(hit3_48818)}, 2))}), listed({Value(function(w6494, "", 1, {P15_48816, t_48826, Value(dx_48827), G23_48817, Value(hit3_48818), Value(q2_48831)}, 2))}), Value(function(w6497, "fx", 2, {Value(hit3_48818), t_48826}, 2))});
}
// ribbon 182076
Value f6515(Value c2_48894, Value d_48895) { Globals& G = *now_; 
const Value t93126 = c2_48894; needObject(t93126); Value P15_48896 = get(t93126, NM(887), SITE(59884)); Value G23_48897 = get(t93126, NM(678), SITE(59885)); Value v_48898 = ({ const Value t93127[] = {d_48895}; call(G.kin4_6228, undefined, t93127, uint32_t(1)); }); Value who3_48899 = (truthy(v_48898) ? TX(3071) : TX(3052)); Value m3_48900 = f6392(G23_48897); Value X_48901 = add(get(G23_48897, NM(166), SITE(59886)), Value(0.45)); double c1_48902 = 4.6; double c22_48903 = 8.2; double len3_48904 = (truthy(v_48898) ? 16.0 : 14.6); Value z_48905 = ({ const Value t93128[] = {who3_48899, add(X_48901, Value(0.7))}; construct(G.Way2_6065, t93128, uint32_t(2)); }); Value y_48906 = ({ const Value t93129[] = {TX(3155), add(X_48901, Value(0.02))}; construct(G.Way2_6065, t93129, uint32_t(2)); });
(void)({ const Value t93142 = ({ const Value t93140 = ({ const Value t93138 = ({ const Value t93136 = ({ const Value t93134 = ({ const Value t93132 = ({ const Value t93130 = z_48905; ({ const Value t93131[] = {Value(1.0)}; invoke(t93130, NM(169), SITE(59887), t93131, uint32_t(1)); }); }); ({ const Value t93133[] = {TX(509), Value(2.4)}; invoke(t93132, NM(1140), SITE(59888), t93133, uint32_t(2)); }); }); ({ const Value t93135[] = {Value((-1.0))}; invoke(t93134, NM(169), SITE(59889), t93135, uint32_t(1)); }); }); ({ const Value t93137[] = {TX(634), Value(2.4)}; invoke(t93136, NM(1140), SITE(59890), t93137, uint32_t(2)); }); }); ({ const Value t93139[] = {TX(509), Value(3.4)}; invoke(t93138, NM(1140), SITE(59891), t93139, uint32_t(2)); }); }); ({ const Value t93141[] = {TX(634), Value(40.0)}; invoke(t93140, NM(1140), SITE(59892), t93141, uint32_t(2)); }); }); invoke(t93142, NM(101), SITE(59893), nullptr, uint32_t(0)); });
(void)({ const Value t93155 = ({ const Value t93153 = ({ const Value t93151 = ({ const Value t93149 = ({ const Value t93147 = ({ const Value t93145 = ({ const Value t93143 = y_48906; ({ const Value t93144[] = {Value(1.0)}; invoke(t93143, NM(169), SITE(59894), t93144, uint32_t(1)); }); }); ({ const Value t93146[] = {TX(1399), Value(2.4)}; invoke(t93145, NM(1140), SITE(59895), t93146, uint32_t(2)); }); }); ({ const Value t93148[] = {Value((-1.0))}; invoke(t93147, NM(169), SITE(59896), t93148, uint32_t(1)); }); }); ({ const Value t93150[] = {TX(509), Value(3.0)}; invoke(t93149, NM(1140), SITE(59897), t93150, uint32_t(2)); }); }); ({ const Value t93152[] = {TX(1212), Value(5.0)}; invoke(t93151, NM(1140), SITE(59898), t93152, uint32_t(2)); }); }); ({ const Value t93154[] = {TX(1445), Value(40.0)}; invoke(t93153, NM(1140), SITE(59899), t93154, uint32_t(2)); }); }); invoke(t93155, NM(101), SITE(59900), nullptr, uint32_t(0)); });
return made(SHAPE(1052), {Value(len3_48904), listed({Value(c1_48902), Value(c22_48903)}), (truthy(v_48898) ? listed({Value(9.2)}) : null), Value((len3_48904 - 0.3)), Value(function(w6516, "view", 1, {Value(c1_48902), Value(c22_48903), v_48898, m3_48900, G23_48897, P15_48896}, 2)), (truthy(v_48898) ? listed({listed({Value(0.8), TX(3071), TX(4752)}), listed({Value(5.0), TX(3071), TX(4753)}), listed({Value(11.0), TX(3071), TX(4754)})}) : ({ Arr* t93156 = array(2); spread(t93156, (equal(get(d_48895, NM(152), SITE(59901)), TX(769)) ? listed({listed({Value(0.8), TX(3052), TX(4755)})}) : Value(array()))); t93156->push(listed({Value(9.0), TX(3052), TX(4756)})); Value{t93156}; })), listed({listed({Value(0.1), TX(4705), Value(0.0), Value(0.5), Value((truthy(v_48898) ? 8.7 : len3_48904))})}), Value(function(w6517, "at", 1, {v_48898, z_48905, y_48906, d_48895, Value(c22_48903), G23_48897, m3_48900, X_48901}, 0))});
}
// function 182098
Value w6523(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48917 = c[0]; 
return ({ const Value t93190 = p2_48917; ({ const Value t93191[] = {listed({listed({Value((-0.05)), Value(0.0)}), listed({Value(0.06), Value((-0.01))}), listed({Value((-0.03)), Value(0.07)})}), TX(4761), G.INK14_6223, Value(0.005)}; invoke(t93190, NM(124), SITE(59927), t93191, uint32_t(4)); }); });
}
// fit3 182564
Value f6619(Value c2_49319) { Globals& G = *now_; 
const Value t93916 = c2_49319; needObject(t93916); Value G23_49320 = get(t93916, NM(678), SITE(60351)); Value d_49321 = ({ const Value t93917[] = {G23_49320}; call(G.side7_6289, undefined, t93917, uint32_t(1)); }); Value mx_49322 = ({ const Value t93918[] = {G23_49320}; call(G.lean5_6290, undefined, t93918, uint32_t(1)); }); bool gas_49323 = equal(get(c2_49319, NM(1398), SITE(60352)), TX(4821)); Value y_49324 = get(G23_49320, NM(2419), SITE(60353));
if (truthy(({ const bool t93919 = gas_49323; !t93919 ? Value(t93919) : get(G23_49320, NM(1083), SITE(60354)); }))) {
return f6615(c2_49319);
}
return made(SHAPE(1005), {TX(4818), listed({Value((num(mx_49322) - (num(d_49321) * 0.2))), Value(1.1), Value(1.8)}), Value(4.0), listed({Value(0.6), Value(3.0)}), listed({listed({Value(1.0), get(c2_49319, NM(425), SITE(60355)), TX(4818)})}), ({ Arr* t93920 = array(3); t93920->push(listed({Value(0.06), TX(4817)})); spread(t93920, ({ const Value t93921[] = {({ const Value t93922[] = {Value(1.72), Value(3.2)}; call(G.backs2_6060, undefined, t93922, uint32_t(2)); }), TX(4242)}; call(G.cue_6064, undefined, t93921, uint32_t(2)); })); t93920->push(listed({Value(3.83), TX(4812)})); Value{t93920}; }), Value(function(w6620, "at", 1, {c2_49319, mx_49322, d_49321, y_49324, Value(gas_49323)}, 0))});
}
Value w6619(const Call& c) { (void)c;  return Value(f6619(c[0])); }
// look4 182647
Value f6633(Value c2_49376) { Globals& G = *now_; 
const Value t94009 = c2_49376; needObject(t94009); Value G23_49377 = get(t94009, NM(678), SITE(60409)); Value d_49378 = ({ const Value t94010[] = {G23_49377}; call(G.side7_6289, undefined, t94010, uint32_t(1)); }); double mx_49379 = ({ Value t94012 = ({ const Value t94011[] = {G23_49377}; call(G.lean5_6290, undefined, t94011, uint32_t(1)); }); (num(t94012) - (num(d_49378) * 0.05)); }); bool mix_2_49380 = equal(get(c2_49376, NM(1398), SITE(60410)), TX(2558));
return made(SHAPE(1005), {TX(597), listed({Value((mx_49379 - (num(d_49378) * 0.2))), Value(1.1), Value(1.6)}), Value(3.8), listed({Value(0.6), Value(2.6)}), listed({listed({Value(1.0), get(c2_49376, NM(425), SITE(60411)), (mix_2_49380 ? TX(2558) : TX(2583))})}), listed({listed({Value(0.06), TX(4817)}), listed({Value(3.63), TX(4812)})}), Value(function(w6634, "at", 1, {c2_49376, Value(mix_2_49380), Value(mx_49379), d_49378, G23_49377}, 0))});
}
Value w6633(const Call& c) { (void)c;  return Value(f6633(c[0])); }
// at19 183471
Value f6665(double k_49527, Value v_49528, Value s2_49529) { 
return (truthy(Jmod(k_49527, 2.0)) ? Value((((k_49527 + 1.0) * num(s2_49529)) - num(v_49528))) : add(Value((k_49527 * num(s2_49529))), v_49528));
}
// go4 183714
Value f6670(double wait_49560, Value id_49554, Value st6_49553, Value q2_49555) { Globals& G = *now_; 
Value len3_49561 = ({ const Value t94300 = G.voice2_6330; ({ const Value t94301[] = {id_49554, made(SHAPE(1160), {get(st6_49553, NM(647), SITE(60579)), Value(wait_49560), (truthy(({ const Value t94305 = regex(TX(4846), ""); ({ const Value t94306[] = {get(q2_49555, NM(425), SITE(60583))}; invoke(t94305, NM(72), SITE(60584), t94306, uint32_t(1)); }); })) ? get(q2_49555, NM(425), SITE(60580)) : ({ Value t94303; t94303 = ({ const Value t94304 = get(st6_49553, NM(296), SITE(60581)); if (t94304.none()) goto L94302; get(t94304, NM(1128), SITE(60582)); }); L94302: t94303; }))})}; invoke(t94300, NM(1182), SITE(60585), t94301, uint32_t(2)); }); });
if (truthy(len3_49561)) {
{
(void)(G.until_6331 = add(add(call(G.clock4_6333, undefined, nullptr, uint32_t(0)), Value(wait_49560)), len3_49561));
(void)({ const double t94308 = ({ Value t94307 = get(q2_49555, NM(103), SITE(60586)); Jmax(num(t94307), num(add(len3_49561, Value(0.5)))); }); set(q2_49555, NM(103), Value(t94308), SITE(60587)); t94308; });
}
}
return undefined;
}
// planOf2 187386
Value f6772(Value from4_49958, Value moves_49959) { Globals& G = *now_; 
Value P15_49960 = made(SHAPE(1190), {Value(array()), listed({listed({Value((-1.0)), from4_49958})}), listed({listed({Value((-1.0)), from4_49958})}), Value(array()), Value(array()), Value(array()), listed({listed({Value((-1.0)), Value((less(from4_49958, Value(0.0), 2) ? 1.0 : 0.0))})}), Value(0.0)});
Value T6_49961 = Value(0.35); Value v_49962 = from4_49958;
for (Walk t95030(moves_49959); t95030.next();) { const Value t95031 = listOf(t95030.now()); Value what_49964 = element(t95031, 0.0); Value d_49965 = element(t95031, 1.0);
{
Value a2_49966 = ({ const Value t95032[] = {v_49962}; call(G.heapOf_6520, undefined, t95032, uint32_t(1)); }); Value b_49967 = ({ const Value t95033[] = {add(v_49962, d_49965)}; call(G.heapOf_6520, undefined, t95033, uint32_t(1)); }); Value H7_49968 = get(P15_49960, NM(1520), SITE(61194)); bool big4_49969 = (std::fabs(num(d_49965)) >= G.PACK_6507); double cross6_49970 = ({ Value t95034 = get(b_49967, NM(2512), SITE(61195)); (num(t95034) - num(get(a2_49966, NM(2512), SITE(61196)))); }); double notes_49971 = Jmin(5.0, std::ceil((std::fabs(num(d_49965)) / 400.0))); Value some2_49972 = ((std::fabs(num(d_49965)) < 100.0) ? TX(4927) : Value(notes_49971)); Value half6_49973 = ((std::fabs(cross6_49970) > 4.0) ? TX(2212) : TX(510)); Value stack4_49974 = (equal(half6_49973, TX(2212)) ? listed({Value(0.33), Value(0.13)}) : listed({Value(0.55), Value((0.06 + (0.021 * Jmin(4.0, Jmod(num(get(((cross6_49970 > 0.0) ? b_49967 : a2_49966), NM(2512), SITE(61197))), 10.0)))))})); Value t0_49975 = T6_49961;
Box* t_49976 = box(T6_49961);
if ((less(v_49962, Value(0.0), 2) && less(add(v_49962, d_49965), Value(0.0), 1))) {
{
(void)({ const Value t95035 = get(P15_49960, NM(278), SITE(61198)); ({ const Value t95036[] = {listed({t_49976->v, Value(0.0)})}; invoke(t95035, NM(2), SITE(61199), t95036, uint32_t(1)); }); });
(void)({ const Value t95037 = get(P15_49960, NM(2358), SITE(61200)); ({ const Value t95038[] = {listed({add(t_49976->v, Value(0.3)), TX(4709), Value((-6.0)), Value(0.8)})}; invoke(t95037, NM(2), SITE(61201), t95038, uint32_t(1)); }); });
(void)(t_49976->v = add(t_49976->v, Value(0.25)));
}
}
Value go4_49977 = Value(function(w6773, "go4", 3, {Value(reinterpret_cast<uint64_t>(t_49976), 0), H7_49968}, 2));
(void)({ const Value t95039 = H7_49968; ({ const Value t95040[] = {({ Arr* t95041 = array(3); t95041->push(t_49976->v); spread(t95041, G.OFF5_6513); t95041->push((less(d_49965, Value(0.0), 1) ? (((cross6_49970 > 0.0) && big4_49969) ? half6_49973 : some2_49972) : Value(0.0))); Value{t95041}; })}; invoke(t95039, NM(2), SITE(61202), t95040, uint32_t(1)); }); });
if ((less(d_49965, Value(0.0), 1) && big4_49969)) {
{
if ((cross6_49970 > 0.0)) {
{
(void)({ Arr* t95042 = array(3); spread(t95042, stack4_49974); t95042->push(Value(0.0)); t95042->push(Value(0.5)); const Value t95042r = call(go4_49977, undefined, t95042->a, uint32_t(t95042->n)); keep(t95042); t95042r; });
(void)f6774(Value(({ Value t95043 = get(b_49967, NM(2512), SITE(61203)); (num(t95043) * G.PACK_6507); })), TX(1123), P15_49960, t_49976);
}
}
(void)({ const Value t95044[] = {Value(G.TIN6_6511), Value(0.25), Value(0.0), Value(0.3)}; call(go4_49977, undefined, t95044, uint32_t(4)); });
(void)f6774(add(v_49962, d_49965), TX(1142), P15_49960, t_49976);
}
} else {
if (less(d_49965, Value(0.0), 1)) {
{
(void)({ const Value t95045[] = {Value(G.TIN6_6511), Value(0.27), some2_49972}; call(go4_49977, undefined, t95045, uint32_t(3)); });
(void)({ const Value t95046[] = {Value(G.TIN6_6511), Value(0.215), Value(0.0), Value(0.14)}; call(go4_49977, undefined, t95046, uint32_t(4)); });
(void)({ Value t95048 = ((cross6_49970 > 0.0) ? Value((({ Value t95047 = get(b_49967, NM(2512), SITE(61204)); (num(t95047) * G.PACK_6507); }) - 1.0)) : add(v_49962, d_49965)); f6774(t95048, (equal(some2_49972, TX(4927)) ? TX(1408) : TX(1142)), P15_49960, t_49976); });
if ((cross6_49970 > 0.0)) {
{
(void)({ const Value t95049[] = {Value(G.TIN6_6511), Value(0.2), TX(510), Value(0.16)}; call(go4_49977, undefined, t95049, uint32_t(4)); });
(void)f6774(({ double t95051 = ({ Value t95050 = get(a2_49966, NM(2512), SITE(61205)); (num(t95050) * G.PACK_6507); }); add(Value(t95051), get(b_49967, NM(1538), SITE(61206))); }), TX(1142), P15_49960, t_49976);
(void)({ Arr* t95052 = array(3); spread(t95052, stack4_49974); t95052->push(Value(0.0)); t95052->push(Value(0.34)); const Value t95052r = call(go4_49977, undefined, t95052->a, uint32_t(t95052->n)); keep(t95052); t95052r; });
(void)f6774(add(v_49962, d_49965), TX(1123), P15_49960, t_49976);
}
}
}
} else {
if (truthy(({ const bool t95053 = (cross6_49970 < 0.0); !t95053 ? Value(t95053) : get(a2_49966, NM(2512), SITE(61207)); }))) {
{
(void)({ Arr* t95054 = array(3); spread(t95054, stack4_49974); t95054->push((big4_49969 ? half6_49973 : TX(510))); t95054->push(Value(0.5)); const Value t95054r = call(go4_49977, undefined, t95054->a, uint32_t(t95054->n)); keep(t95054); t95054r; });
(void)f6774(({ Value t95056 = get(a2_49966, NM(1538), SITE(61208)); add(t95056, Value(({ Value t95055 = get(b_49967, NM(2512), SITE(61209)); (num(t95055) * G.PACK_6507); }))); }), TX(1123), P15_49960, t_49976);
(void)({ const Value t95057[] = {Value(G.TIN6_6511), Value(0.24), (big4_49969 ? half6_49973 : Value(notes_49971)), Value(0.34)}; call(go4_49977, undefined, t95057, uint32_t(4)); });
(void)f6774(add(v_49962, d_49965), TX(1142), P15_49960, t_49976);
}
} else {
{
(void)({ const Value t95058[] = {Value(G.TIN6_6511), Value(0.27), Value(0.0)}; call(go4_49977, undefined, t95058, uint32_t(3)); });
(void)({ const Value t95059[] = {Value(G.TIN6_6511), Value(0.205), (less(get(a2_49966, NM(296), SITE(61210)), Value(0.0), 1) ? some2_49972 : Value(0.0)), Value(0.14)}; call(go4_49977, undefined, t95059, uint32_t(4)); });
(void)({ Value t95060 = add(v_49962, d_49965); f6774(t95060, (equal(some2_49972, TX(4927)) ? TX(1408) : TX(1142)), P15_49960, t_49976); });
(void)({ const Value t95061[] = {Value(G.TIN6_6511), Value(0.27), (less(get(a2_49966, NM(296), SITE(61211)), Value(0.0), 1) ? some2_49972 : Value(0.0)), Value(0.12)}; call(go4_49977, undefined, t95061, uint32_t(4)); });
}
}
}
}
(void)({ const Value t95062 = get(P15_49960, NM(2350), SITE(61212)); ({ const Value t95063[] = {listed({element(({ const Value t95064 = get(P15_49960, NM(754), SITE(61213)); ({ const Value t95065[] = {Value((-1.0))}; invoke(t95064, NM(81), SITE(61214), t95065, uint32_t(1)); }); }), 0.0), add(v_49962, d_49965)})}; invoke(t95062, NM(2), SITE(61215), t95063, uint32_t(1)); }); });
(void)({ Arr* t95066 = array(3); spread(t95066, G.OFF5_6513); t95066->push(Value(0.0)); t95066->push(Value(0.4)); const Value t95066r = call(go4_49977, undefined, t95066->a, uint32_t(t95066->n)); keep(t95066); t95066r; });
(void)({ const Value t95067 = get(P15_49960, NM(425), SITE(61216)); ({ const Value t95068[] = {listed({t0_49975, what_49964})}; invoke(t95067, NM(2), SITE(61217), t95068, uint32_t(1)); }); });
(void)({ const Value t95069 = get(P15_49960, NM(2222), SITE(61218)); ({ const Value t95070[] = {listed({add(t0_49975, Value(0.1)), what_49964, d_49965})}; invoke(t95069, NM(2), SITE(61219), t95070, uint32_t(1)); }); });
(void)({ const Value t95071 = get(P15_49960, NM(2358), SITE(61220)); ({ const Value t95072[] = {listed({add(t0_49975, Value(0.2)), TX(4714), Value((-9.0)), Value(0.4)})}; invoke(t95071, NM(2), SITE(61221), t95072, uint32_t(1)); }); });
(void)(v_49962 = add(v_49962, d_49965));
if ((less(v_49962, Value(0.0), 2) && ((num(v_49962) - num(d_49965)) > 0.0))) {
{
(void)({ const Value t95073 = get(P15_49960, NM(278), SITE(61222)); ({ const Value t95074[] = {listed({t_49976->v, Value(1.0)})}; invoke(t95073, NM(2), SITE(61223), t95074, uint32_t(1)); }); });
(void)({ const Value t95075 = get(P15_49960, NM(2358), SITE(61224)); ({ const Value t95076[] = {listed({add(t_49976->v, Value(0.36)), TX(4709), Value((-2.0)), Value(0.85)})}; invoke(t95075, NM(2), SITE(61225), t95076, uint32_t(1)); }); });
(void)({ const Value t95077 = add(t_49976->v, Value(0.45)); set(P15_49960, NM(2513), t95077, SITE(61226)); t95077; });
}
}
(void)(T6_49961 = add(t_49976->v, Value(0.04)));
}
}
double f3_49963 = Jmin(1.0, (6.4 / num(T6_49961)));
for (Walk t95078(listed({TX(4928), TX(4929), TX(4930), TX(3025), TX(4931), TX(4932), TX(4933)})); t95078.next();) { Value k_49985 = t95078.now();
for (Walk t95079(element(P15_49960, k_49985)); t95079.next();) { Value q2_49986 = t95079.now();
if (less(element(q2_49986, 0.0), Value(0.0), 1)) {
(void)({ const Value t95080 = q2_49986; const Value t95081 = Value(0.0); const Value t95082 = element(t95080, t95081); const double t95083 = (num(t95082) * f3_49963); put(t95080, t95081, Value(t95083)); t95083; });
}
}
}
if (truthy(get(P15_49960, NM(2513), SITE(61227)))) {
(void)({ const Value t95084 = P15_49960; const Value t95086 = get(t95084, NM(2513), SITE(61228)); const double t95087 = (num(t95086) * f3_49963); set(t95084, NM(2513), Value(t95087), SITE(61229)); t95087; });
}
(void)({ const double t95089 = ({ double t95088 = (num(T6_49961) * f3_49963); (t95088 + (truthy(get(P15_49960, NM(2513), SITE(61230))) ? 3.0 : 0.9)); }); set(P15_49960, NM(101), Value(t95089), SITE(61231)); t95089; });
return P15_49960;
}
// function 194903
Value w6847(const Call& c) { Globals& G = *now_; (void)c;     Value s2_50273 = c[0]; 
return Value(({ Value t96017 = element(s2_50273, 1.0); less(t96017, add(get(get(get(G.S43_6792, NM(1146), SITE(62118)), NM(1565), SITE(62119)), NM(1853), SITE(62120)), Value(3.0)), 2); }));
}
// byKey 744
Value w7036(const Call& c) { Globals& G = *now_; (void)c;     Value car3_50818 = c[0]; 
return ({ const Value t98675 = global(NM(50), SITE(64981)); ({ const Value t98676[] = {({ const Value t98680 = ({ const Value t98678 = ({ const Value t98677[] = {car3_50818}; call(G.channels_63, undefined, t98677, uint32_t(1)); }); ({ const Value t98679[] = {Value(function(w7037, "", 1, {}, 2))}; invoke(t98678, NM(206), SITE(64982), t98679, uint32_t(1)); }); }); ({ const Value t98681[] = {Value(function(w7038, "", 1, {}, 2))}; invoke(t98680, NM(16), SITE(64983), t98681, uint32_t(1)); }); })}; invoke(t98675, NM(1388), SITE(64984), t98676, uint32_t(1)); }); });
}
// bend 1615
Value w7178(const Call& c) { (void)c;     Value r4_51514 = c[0]; 
double m3_51515 = ((std::ceil(((num(r4_51514) * 1.12) / 1000.0)) * 1000.0) + 1000.0);
return listed({listed({Value(0.0), Value((-140.0))}), listed({Value(3000.0), Value((-96.0))}), listed({Value(m3_51515), Value(118.0)})});
}
// function 3432
Value w7326(const Call& c) { (void)c;   const Value clk2_51378 = c.fn->held_()[0]; const Value p_52547 = c.fn->held_()[1]; const Value W9_52550 = c.fn->held_()[2];  const Value t102772 = listOf(c[0]); Value x_52553 = element(t102772, 0.0); Value y_52554 = element(t102772, 1.0); Value i_52555 = c[1]; 
{ double k_52556 = 0.0;
for (; (k_52556 <= 4.0); (k_52556 = (k_52556 + 1.0))) {
{
Value a2_52557 = ({ const Value t102774[] = {Value(((-58.0) + (k_52556 * 29.0)))}; call(clk2_51378, undefined, t102774, uint32_t(1)); }); double c2_52558 = std::cos(num(a2_52557)); double s2_52559 = std::sin(num(a2_52557));
(void)({ const Value t102775 = p_52547; ({ const Value t102776[] = {((equal(i_52555, Value(1.0)) ? (k_52556 == 0.0) : (less(i_52555, Value(1.0), 1) && (k_52556 == 4.0))) ? TX(5868) : W9_52550), Value((truthy(Jmod(k_52556, 2.0)) ? 1.1 : 2.0)), add(x_52553, Value((c2_52558 * 24.0))), add(add(y_52554, Value(9.0)), Value((s2_52559 * 24.0))), add(x_52553, Value((c2_52558 * 18.0))), add(add(y_52554, Value(9.0)), Value((s2_52559 * 18.0)))}; invoke(t102775, NM(49), SITE(67719), t102776, uint32_t(6)); }); });
}
} }
(void)({ const Value t102777 = p_52547; ({ const Value t102778[] = {element(listed({TX(4147), TX(5491), TX(5487), TX(5495)}), i_52555), x_52553, add(y_52554, Value(23.0)), Value(7.0), TX(5533), made(SHAPE(1311), {Value(5.4), Value(44.0)})}; invoke(t102777, NM(440), SITE(67720), t102778, uint32_t(6)); }); });
return undefined;
}
// oilP 5004
Value w7444(const Call& c) { (void)c;     Value t_53268 = c[0]; 
return Value((num(({ const Value t104104 = get(t_53268, NM(2711), SITE(68582)); truthy(t104104) ? t104104 : Value(0.0); })) / 8.0));
}
// front 5831
Value w7510(const Call& c) { (void)c;     Value p_53594 = c[0]; Value S44_53595 = c[1]; 
Value a2_53596 = ({ const Value t105383 = p_53594; ({ const Value t105384[] = {S44_53595, get(S44_53595, NM(24), SITE(69388))}; invoke(t105383, NM(1510), SITE(69389), t105384, uint32_t(2)); }); }); double c2_53597 = std::cos(num(a2_53596)); double s2_53598 = std::sin(num(a2_53596));
(void)({ const Value t105385 = p_53594; ({ const Value t105386[] = {TX(6410), Value(3.4), Value((c2_53597 * 75.0)), Value(((-11.0) + (s2_53598 * 75.0))), Value((c2_53597 * 86.0)), Value(((-11.0) + (s2_53598 * 86.0)))}; invoke(t105385, NM(49), SITE(69390), t105386, uint32_t(6)); }); });
return undefined;
}
// v 7503
Value w7681(const Call& c) { (void)c;     Value t_54449 = c[0]; 
return ({ const Value t107743 = get(t_54449, NM(2070), SITE(71306)); truthy(t107743) ? t107743 : Value(0.0); });
}
// function 8014
Value w7742(const Call& c) { (void)c;   const Value D11_54675 = c.fn->held_()[0];  Value c2_54676 = c[0]; Value j_54677 = c[1]; 
return Value(((((!equal(j_54677, get(D11_54675, NM(1131), SITE(71622))) && !truthy(get(c2_54676, NM(150), SITE(71623)))) && !truthy(get(c2_54676, NM(2191), SITE(71624)))) && (!equal(get(c2_54676, NM(152), SITE(71625)), TX(6760)) || (({ Value t108127 = get(c2_54676, NM(4), SITE(71626)); (num(t108127) * num(get(c2_54676, NM(140), SITE(71627)))); }) < 260.0))) && (equal(get(c2_54676, NM(152), SITE(71628)), TX(6760)) || ({ double t108131 = ({ double t108130 = ({ Value t108128 = get(c2_54676, NM(7), SITE(71629)); (num(t108128) - num(get(D11_54675, NM(7), SITE(71630)))); }); Jhypot(t108130, ({ Value t108129 = get(c2_54676, NM(8), SITE(71631)); (num(t108129) - num(get(D11_54675, NM(8), SITE(71632)))); })); }); (t108131 > (num(get(D11_54675, NM(61), SITE(71633))) * 0.95)); }))));
}
// function 8393
Value w7792(const Call& c) { (void)c;   const Value v_54958 = c.fn->held_()[0];  Value q2_54961 = c[0]; 
return Value(equal(element(q2_54961, 0.0), v_54958));
}
// zero 9737
Value w7917(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t109902 = false; set(self, NM(220), Value(t109902), SITE(73208)); t109902; });
(void)({ const double t109913 = ({ const double t109912 = ({ const double t109911 = ({ const double t109910 = ({ const double t109909 = ({ const double t109908 = ({ const double t109907 = ({ const double t109906 = ({ const double t109905 = ({ const double t109904 = ({ const double t109903 = 0.0; set(self, NM(2874), Value(t109903), SITE(73209)); t109903; }); set(self, NM(296), Value(t109904), SITE(73210)); t109904; }); set(self, NM(412), Value(t109905), SITE(73211)); t109905; }); set(self, NM(2), Value(t109906), SITE(73212)); t109906; }); set(self, NM(698), Value(t109907), SITE(73213)); t109907; }); set(self, NM(448), Value(t109908), SITE(73214)); t109908; }); set(self, NM(452), Value(t109909), SITE(73215)); t109909; }); set(self, NM(483), Value(t109910), SITE(73216)); t109910; }); set(self, NM(482), Value(t109911), SITE(73217)); t109911; }); set(self, NM(158), Value(t109912), SITE(73218)); t109912; }); set(self, NM(124), Value(t109913), SITE(73219)); t109913; });
(void)({ const double t109914 = 1.0; set(self, NM(57), Value(t109914), SITE(73220)); t109914; });
(void)({ const Value t109916 = ({ const Value t109915 = get(self, NM(2875), SITE(73221)); truthy(t109915) ? t109915 : Value(0.0); }); set(self, NM(2875), t109916, SITE(73222)); t109916; });
(void)({ const double t109917 = 9.0; set(self, NM(1245), Value(t109917), SITE(73223)); t109917; });
(void)({ const Value t109918 = null; set(self, NM(2594), t109918, SITE(73224)); t109918; });
(void)({ const double t109919 = 0.0; set(get(self, NM(117), SITE(73225)), NM(82), Value(t109919), SITE(73226)); t109919; });
return undefined;
}
// pace 9864
Value w7923(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pos_55449 = c[0]; Value dt_55450 = c[1]; 
Value v_55451 = ((less(dt_55450, Value(0.0), 1) && !looseEqual(get(self, NM(2878), SITE(73398)), null)) ? ({ const Value t110118[] = {Value(((num(pos_55449) - num(get(self, NM(2878), SITE(73397)))) / num(dt_55450))), Value((-20.0)), Value(160.0)}; call(G.clamp4_264, undefined, t110118, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t110119 = pos_55449; set(self, NM(2878), t110119, SITE(73399)); t110119; });
(void)({ const Value t110124 = ({ Value t110123 = ({ const Value t110120 = get(self, NM(2301), SITE(73400)); truthy(t110120) ? t110120 : Value(0.0); }); add(t110123, Value(({ double t110122 = (num(v_55451) - num(({ const Value t110121 = get(self, NM(2301), SITE(73401)); truthy(t110121) ? t110121 : Value(0.0); }))); (t110122 * (1.0 - std::exp(((-num(dt_55450)) * 12.0)))); }))); }); set(self, NM(2301), t110124, SITE(73402)); t110124; });
return get(self, NM(2301), SITE(73403));
}
// constructor 10238
Value w7953(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t110602 = 0.0; set(self, NM(1230), Value(t110602), SITE(73792)); t110602; });
(void)({ const bool t110603 = false; set(self, NM(1892), Value(t110603), SITE(73793)); t110603; });
(void)({ const double t110604 = 0.0; set(self, NM(81), Value(t110604), SITE(73794)); t110604; });
(void)({ const bool t110605 = false; set(self, NM(158), Value(t110605), SITE(73795)); t110605; });
(void)({ const double t110606 = 0.0; set(self, NM(174), Value(t110606), SITE(73796)); t110606; });
(void)({ const double t110607 = 0.0; set(self, NM(1136), Value(t110607), SITE(73797)); t110607; });
(void)({ const double t110608 = 0.0; set(self, NM(698), Value(t110608), SITE(73798)); t110608; });
(void)({ const double t110609 = 0.0; set(self, NM(729), Value(t110609), SITE(73799)); t110609; });
(void)({ const double t110610 = 0.0; set(self, NM(1804), Value(t110610), SITE(73800)); t110610; });
(void)({ const double t110611 = 0.0; set(self, NM(2880), Value(t110611), SITE(73801)); t110611; });
(void)({ const Value t110612 = element(G.WAY_358, 2.0); set(self, NM(762), t110612, SITE(73802)); t110612; });
(void)({ const double t110613 = 9.0; set(self, NM(2251), Value(t110613), SITE(73803)); t110613; });
(void)({ const double t110614 = 99.0; set(self, NM(446), Value(t110614), SITE(73804)); t110614; });
return self;
}
// draw 10510
Value w7974(const Call& c) { (void)c;     Value x_55883 = c[0]; Value w_55884 = c[1]; Value h4_55885 = c[2]; 
Value g_55886 = ({ const Value t110850 = x_55883; ({ const Value t110851[] = {Value(0.0), Value(0.0), Value(0.0), h4_55885}; invoke(t110850, NM(301), SITE(73959), t110851, uint32_t(4)); }); });
(void)({ const Value t110852 = listed({listed({TX(6878), Value(0.0)}), listed({TX(6879), Value(0.34)}), listed({TX(6880), Value(0.47)}), listed({TX(6881), Value(0.53)}), listed({TX(6882), Value(0.75)}), listed({TX(6883), Value(1.0)})}); ({ const Value t110853[] = {Value(function(w7975, "", 1, {g_55886}, 2))}; invoke(t110852, NM(21), SITE(73960), t110853, uint32_t(1)); }); });
(void)({ const Value t110854 = g_55886; set(x_55883, NM(27), t110854, SITE(73961)); t110854; });
(void)({ const Value t110855 = x_55883; ({ const Value t110856[] = {Value(0.0), Value(0.0), w_55884, h4_55885}; invoke(t110855, NM(46), SITE(73962), t110856, uint32_t(4)); }); });
return undefined;
}
// lid 11630
Value w8108(const Call& c) { (void)c;     Value P15_56388 = c[0]; 
(void)({ const Value t111765 = P15_56388; ({ const Value t111766[] = {TX(6941), Value(36.0), Value(88.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.6), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t111765, NM(135), SITE(74249), t111766, uint32_t(4)); }); });
(void)({ const Value t111767 = P15_56388; ({ const Value t111768[] = {TX(6942), Value(0.7), TX(123), Value(0.8)}; invoke(t111767, NM(128), SITE(74250), t111768, uint32_t(4)); }); });
return undefined;
}
// back 11992
Value w8137(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56445 = c[0]; 
(void)({ const Value t112106 = P15_56445; ({ const Value t112107[] = {TX(6979), Value(0.5), TX(123), Value(0.7)}; invoke(t112106, NM(117), SITE(74353), t112107, uint32_t(4)); }); });
(void)({ const Value t112108[] = {P15_56445, TX(6980)}; call(G.line_468, undefined, t112108, uint32_t(2)); });
(void)({ const Value t112109 = P15_56445; ({ const Value t112110[] = {({ const Value t112111[] = {Value((-97.0)), Value(44.0), Value(97.0), Value(47.0)}; call(G.bx3_445, undefined, t112111, uint32_t(4)); }), TX(119), Value(0.8)}; invoke(t112109, NM(116), SITE(74354), t112110, uint32_t(3)); }); });
(void)({ const Value t112112[] = {P15_56445, listed({listed({Value(52.0), Value(70.0)}), listed({Value(92.0), Value(70.0)}), listed({Value(94.0), Value(91.0)}), listed({Value(62.0), Value(91.0)})}), TX(6981), Value(false), Value(4.0)}; call(G.lam_7263, undefined, t112112, uint32_t(5)); });
(void)({ const Value t112113 = P15_56445; ({ const Value t112114[] = {({ const Value t112115[] = {Value((-46.0)), Value(86.0), Value(46.0), Value(88.0), Value(0.8)}; call(G.bx3_445, undefined, t112115, uint32_t(5)); }), TX(119), Value(0.8)}; invoke(t112113, NM(116), SITE(74355), t112114, uint32_t(3)); }); });
(void)({ const Value t112116 = P15_56445; ({ const Value t112117[] = {TX(287), ({ const Value t112118[] = {Value((-12.0)), Value(105.4), Value(12.0), Value(107.6), Value(0.8)}; call(G.bx3_445, undefined, t112118, uint32_t(5)); })}; invoke(t112116, NM(133), SITE(74356), t112117, uint32_t(2)); }); });
(void)({ const Value t112119 = P15_56445; ({ const Value t112120[] = {({ const Value t112121[] = {Value(47.0), Value(106.8), Value(2.4), Value(1.2)}; call(G.ov3_446, undefined, t112121, uint32_t(4)); }), TX(59), Value(0.9)}; invoke(t112119, NM(129), SITE(74357), t112120, uint32_t(3)); }); });
return undefined;
}
// first 12558
Value w8177(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56559 = c[0]; Value back6_56560 = c[1]; 
if (truthy(back6_56560)) {
(void)({ const Value t112729[] = {P15_56559, Value(82.0), Value(134.0), Value(22.0), Value(20.0), TX(119), Value(true)}; call(G.ears_461, undefined, t112729, uint32_t(7)); });
}
double y_56561 = 211.0;
(void)({ const Value t112730 = P15_56559; ({ const Value t112731[] = {({ const Value t112732[] = {Value((-77.0)), Value(205.0), Value(77.0), Value(209.6), Value(1.0)}; call(G.bx3_445, undefined, t112732, uint32_t(5)); }), TX(119)}; invoke(t112730, NM(116), SITE(74530), t112731, uint32_t(2)); }); });
(void)({ const Value t112733 = P15_56559; ({ const Value t112734[] = {({ const Value t112735[] = {Value(62.0), Value(196.0), Value(66.0), Value(206.0)}; call(G.bx3_445, undefined, t112735, uint32_t(4)); }), TX(119)}; invoke(t112733, NM(129), SITE(74531), t112734, uint32_t(2)); }); });
Value t_56562 = ({ const Value t112736[] = {Value(y_56561), Value(62.0), Value(246.0), Value(60.0), Value(4.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t112736, uint32_t(7)); });
(void)({ const Value t112737 = P15_56559; ({ const Value t112738[] = {t_56562, listed({Value(92.0), Value(94.0), Value(84.0)})}; invoke(t112737, NM(116), SITE(74532), t112738, uint32_t(2)); }); });
(void)({ const Value t112739 = P15_56559; ({ const Value t112740[] = {t_56562, Value(y_56561), Value(248.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t112739, NM(127), SITE(74533), t112740, uint32_t(4)); }); });
(void)({ const Value t112741 = P15_56559; ({ const Value t112742[] = {glue({TX(7015)}), Value(1.0), TX(70), Value(0.5)}; invoke(t112741, NM(117), SITE(74534), t112742, uint32_t(4)); }); });
for (Walk t112743(listed({Value(36.0)})); t112743.next();) { Value x_56564 = t112743.now();
(void)({ const Value t112744 = P15_56559; ({ const Value t112745[] = {glue({TX(89), x_56564, TX(1), Value(y_56561), TX(69), x_56564, TX(7016)}), Value(1.8), TX(119), Value(1.0)}; invoke(t112744, NM(128), SITE(74535), t112745, uint32_t(4)); }); });
}
double sd_56563 = (truthy(back6_56560) ? 1.0 : (-1.0));
(void)({ const Value t112746 = P15_56559; ({ const Value t112747[] = {({ const Value t112748[] = {Value((82.0 * sd_56563)), Value(208.0), Value(6.4)}; call(G.ov3_446, undefined, t112748, uint32_t(3)); }), listed({Value(120.0), Value(116.0), Value(100.0)})}; invoke(t112746, NM(116), SITE(74536), t112747, uint32_t(2)); }); });
(void)({ const Value t112749 = P15_56559; ({ const Value t112750[] = {({ const Value t112751[] = {Value((82.0 * sd_56563)), Value(208.0), Value(6.4)}; call(G.ov3_446, undefined, t112751, uint32_t(3)); }), Value(0.6), TX(70), Value(0.6)}; invoke(t112749, NM(117), SITE(74537), t112750, uint32_t(4)); }); });
return undefined;
}
// lid 12821
Value w8194(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56590 = c[0]; 
(void)({ const Value t113031 = P15_56590; ({ const Value t113032[] = {({ const Value t113033[] = {Value((-101.0)), Value(74.0), Value(101.0), Value(100.0)}; call(G.bx3_445, undefined, t113033, uint32_t(4)); }), TX(165)}; invoke(t113031, NM(116), SITE(74613), t113032, uint32_t(2)); }); });
(void)({ const Value t113034 = P15_56590; ({ const Value t113035[] = {({ const Value t113036[] = {Value((-101.0)), Value(240.0), Value(101.0), Value(246.0)}; call(G.bx3_445, undefined, t113036, uint32_t(4)); }), TX(165), Value(0.8)}; invoke(t113034, NM(116), SITE(74614), t113035, uint32_t(3)); }); });
return undefined;
}
// function 12917
Value w8202(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56605 = c.fn->held_()[0]; const Value back6_56606 = c.fn->held_()[1]; const Value hats_56609 = c.fn->held_()[2];  const Value t113150 = listOf(c[0]); Value x_56610 = element(t113150, 0.0); Value y_56611 = element(t113150, 1.0); Value col_56612 = element(t113150, 2.0); Value i_56613 = c[1]; 
if (truthy(get(get(P15_56605, NM(171), SITE(74650)), NM(172), SITE(74651)))) {
return undefined;
}
(void)({ Value t113151 = element(listed({listed({Value(186.0), Value(142.0), Value(112.0)}), listed({Value(112.0), Value(78.0), Value(56.0)}), listed({Value(176.0), Value(130.0), Value(102.0)})}), i_56613); Value t113152 = ({ 0.0; undefined; }); f108(P15_56605, x_56610, y_56611, 1.0, col_56612, t113151, t113152, Value(!truthy(back6_56606))); });
Value h4_56614 = element(hats_56609, i_56613);
(void)({ const Value t113153 = P15_56605; ({ const Value t113154[] = {({ const Value t113155[] = {x_56610, add(y_56611, Value(5.0)), Value(14.0), Value(2.6)}; call(G.ov3_446, undefined, t113155, uint32_t(4)); }), h4_56614}; invoke(t113153, NM(116), SITE(74652), t113154, uint32_t(2)); }); });
(void)({ const Value t113156 = P15_56605; ({ const Value t113157[] = {glue({TX(89), Value((num(x_56610) - 8.6)), TX(1), add(y_56611, Value(5.0)), TX(124), Value((num(x_56610) - 8.0)), TX(1), add(y_56611, Value(15.0)), TX(67), add(x_56610, Value(8.0)), TX(1), add(y_56611, Value(15.0)), TX(67), add(x_56610, Value(8.6)), TX(1), add(y_56611, Value(5.0)), TX(91)}), h4_56614}; invoke(t113156, NM(116), SITE(74653), t113157, uint32_t(2)); }); });
(void)({ const Value t113158 = P15_56605; ({ const Value t113159[] = {glue({TX(89), Value((num(x_56610) - 8.6)), TX(1), add(y_56611, Value(5.0)), TX(124), Value((num(x_56610) - 8.0)), TX(1), add(y_56611, Value(15.0)), TX(67), add(x_56610, Value(8.0)), TX(1), add(y_56611, Value(15.0)), TX(67), add(x_56610, Value(8.6)), TX(1), add(y_56611, Value(5.0)), TX(91)}), add(y_56611, Value(5.0)), add(y_56611, Value(13.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t113158, NM(127), SITE(74654), t113159, uint32_t(4)); }); });
return undefined;
}
// back 13954
Value w8280(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56775 = c[0]; 
Value g_56776 = ({ const Value t114142[] = {listed({Value((-116.0)), Value(118.0), Value(2.0)}), listed({Value(116.0), Value(118.0), Value(2.0)}), listed({Value(118.0), Value(276.0), Value(3.0)}), listed({Value((-118.0)), Value(276.0), Value(3.0)})}; call(G.pp_444, undefined, t114142, uint32_t(4)); });
(void)({ const Value t114143 = P15_56775; ({ const Value t114144[] = {g_56776, Value(1.4), TX(123), Value(0.85)}; invoke(t114143, NM(117), SITE(74931), t114144, uint32_t(4)); }); });
(void)({ const Value t114145 = P15_56775; ({ const Value t114146[] = {g_56776, Value(118.0), Value(276.0), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(0.7), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t114145, NM(127), SITE(74932), t114146, uint32_t(4)); }); });
for (Walk t114147(listed({Value(0.0), Value(58.0)})); t114147.next();) { Value x_56777 = t114147.now();
{
(void)({ const Value t114148 = P15_56775; ({ const Value t114149[] = {({ const Value t114150[] = {Value((num(x_56777) - (truthy(x_56777) ? 4.0 : 0.0))), Value(120.0), add(x_56777, Value(4.0)), Value(274.0), Value(1.0)}; call(G.bx3_445, undefined, t114150, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t114148, NM(129), SITE(74933), t114149, uint32_t(3)); }); });
(void)({ const Value t114151 = P15_56775; ({ const Value t114152[] = {glue({TX(89), add(x_56777, Value(4.0)), TX(7095), add(x_56777, Value(4.0)), TX(7096)}), Value(0.7), TX(70), Value(0.5)}; invoke(t114151, NM(128), SITE(74934), t114152, uint32_t(4)); }); });
}
}
for (Walk t114153(listed({Value(158.0), Value(214.0)})); t114153.next();) { Value y_56778 = t114153.now();
{
(void)({ const Value t114154 = P15_56775; ({ const Value t114155[] = {({ const Value t114156[] = {Value((-114.0)), y_56778, Value(114.0), add(y_56778, Value(7.0)), Value(1.0)}; call(G.bx3_445, undefined, t114156, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t114154, NM(116), SITE(74935), t114155, uint32_t(3)); }); });
(void)({ const Value t114157 = P15_56775; ({ const Value t114158[] = {glue({TX(7097), y_56778, TX(7098), y_56778}), Value(0.8), TX(70), Value(0.45)}; invoke(t114157, NM(117), SITE(74936), t114158, uint32_t(4)); }); });
(void)({ const Value t114159 = P15_56775; ({ const Value t114160[] = {glue({TX(7097), add(y_56778, Value(7.0)), TX(7098), add(y_56778, Value(7.0))}), Value(0.6), TX(113), Value(0.6)}; invoke(t114159, NM(117), SITE(74937), t114160, uint32_t(4)); }); });
}
}
(void)({ const Value t114161 = P15_56775; ({ const Value t114162[] = {({ const Value t114163[] = {Value(116.0), Value(282.0), Value(6.0)}; call(G.ov3_446, undefined, t114163, uint32_t(3)); }), TX(128)}; invoke(t114161, NM(129), SITE(74938), t114162, uint32_t(2)); }); });
(void)({ const Value t114164 = P15_56775; ({ const Value t114165[] = {({ const Value t114166[] = {Value(116.0), Value(282.0), Value(2.6)}; call(G.ov3_446, undefined, t114166, uint32_t(3)); }), TX(70)}; invoke(t114164, NM(129), SITE(74939), t114165, uint32_t(2)); }); });
(void)({ const Value t114167 = P15_56775; ({ const Value t114168[] = {({ const Value t114169[] = {Value(98.0), Value(110.0), Value(108.0), Value(124.0), Value(2.0)}; call(G.bx3_445, undefined, t114169, uint32_t(5)); }), TX(128)}; invoke(t114167, NM(129), SITE(74940), t114168, uint32_t(2)); }); });
(void)({ const Value t114170 = P15_56775; ({ const Value t114171[] = {({ const Value t114172[] = {Value((-120.0)), Value(106.0), Value(120.0), Value(150.0)}; call(G.bx3_445, undefined, t114172, uint32_t(4)); }), Value(106.0), Value(150.0), listed({listed({Value(0.0), listed({Value(110.0), Value(96.0), Value(78.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(110.0), Value(96.0), Value(78.0)}), Value(0.0)})})}; invoke(t114170, NM(127), SITE(74941), t114171, uint32_t(4)); }); });
(void)f131(P15_56775, 104.0, undefined);
return undefined;
}
// function 14573
Value w8333(const Call& c) { (void)c;   const Value dx_56914 = c.fn->held_()[0]; const Value y_56915 = c.fn->held_()[1];  Value p_56921 = c[0]; 
return glue({add(element(p_56921, 0.0), dx_56914), TX(1), add(element(p_56921, 1.0), y_56915)});
}
// function 16258
Value w8465(const Call& c) { (void)c;     Value v_57250 = c[0]; 
return ({ Obj* t116775 = object(2); copyInto(t116775, v_57250); t116775->put(NM(7), Value((-num(get(v_57250, NM(7), SITE(75827)))))); Value{t116775}; });
}
// bonnet 16562
Value w8479(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57331 = c[0]; 
Value d_57332 = ({ const Value t117391[] = {TX(7408)}; call(G.s_576, undefined, t117391, uint32_t(1)); });
(void)({ const Value t117392 = P15_57331; ({ const Value t117393[] = {d_57332}; invoke(t117392, NM(116), SITE(76036), t117393, uint32_t(1)); }); });
(void)({ const Value t117394 = P15_57331; ({ const Value t117395[] = {d_57332, Value((-30.0)), Value((-14.0)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.52)})})}; invoke(t117394, NM(127), SITE(76037), t117395, uint32_t(4)); }); });
(void)({ const Value t117396 = P15_57331; ({ const Value t117397[] = {({ const Value t117398[] = {TX(7409)}; call(G.s_576, undefined, t117398, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t117396, NM(117), SITE(76038), t117397, uint32_t(4)); }); });
(void)({ const Value t117399 = P15_57331; ({ const Value t117400[] = {({ const Value t117401[] = {TX(7410)}; call(G.s_576, undefined, t117401, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t117399, NM(117), SITE(76039), t117400, uint32_t(4)); }); });
return undefined;
}
// rear 16793
Value w8487(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57365 = c[0]; 
Value B14_57366 = ({ const Value t117889[] = {G.S3_586, TX(7522)}; call(G.hull_578, undefined, t117889, uint32_t(2)); });
(void)({ const Value t117890 = P15_57365; ({ const Value t117891[] = {Value(78.6), Value(34.6), Value(30.5)}; invoke(t117890, NM(150), SITE(76210), t117891, uint32_t(3)); }); });
(void)({ const Value t117892 = P15_57365; ({ const Value t117893[] = {({ const Value t117894[] = {TX(7523)}; call(G.m_577, undefined, t117894, uint32_t(1)); }), TX(70)}; invoke(t117892, NM(116), SITE(76211), t117893, uint32_t(2)); }); });
(void)({ const Value t117895 = P15_57365; ({ const Value t117896[] = {B14_57366}; invoke(t117895, NM(116), SITE(76212), t117896, uint32_t(1)); }); });
(void)({ const Value t117897[] = {P15_57365, B14_57366, Value(192.4), Value(116.5), Value(30.0), Value(66.0)}; call(G.round3_581, undefined, t117897, uint32_t(6)); });
(void)({ const Value t117898[] = {P15_57365, B14_57366, Value(100.0), Value(117.0), TX(113), Value(0.12)}; call(G.band2_582, undefined, t117898, uint32_t(6)); });
(void)({ const Value t117899 = P15_57365; ({ const Value t117900[] = {({ const Value t117901[] = {TX(7524)}; call(G.s_576, undefined, t117901, uint32_t(1)); }), Value(90.0), Value(113.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.5), TX(281), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.32)})})}; invoke(t117899, NM(135), SITE(76213), t117900, uint32_t(4)); }); });
Value K2_57367 = ({ const Value t117902[] = {TX(7525)}; call(G.m_577, undefined, t117902, uint32_t(1)); });
(void)({ const Value t117903 = P15_57365; ({ const Value t117904[] = {K2_57367, listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t117903, NM(116), SITE(76214), t117904, uint32_t(2)); }); });
(void)({ const Value t117905 = P15_57365; ({ const Value t117906[] = {K2_57367, Value(89.0), Value(109.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.35)})})}; invoke(t117905, NM(127), SITE(76215), t117906, uint32_t(4)); }); });
(void)({ const Value t117907 = P15_57365; ({ const Value t117908[] = {K2_57367, Value(0.4), TX(123), Value(0.8)}; invoke(t117907, NM(117), SITE(76216), t117908, uint32_t(4)); }); });
{ double i_57373 = 0.0;
for (; (i_57373 < 5.0); (i_57373 = (i_57373 + 1.0))) {
{
double y_57374 = (91.8 + (i_57373 * 2.9)); double a2_57375 = (34.4 - (i_57373 * 1.5)); Value L6_57376 = ({ const Value t117910[] = {glue({Value(a2_57375), TX(1), Value((y_57374 + 1.6)), TX(7305), Value(({ double t117911 = (45.6 + (i_57373 * 0.2)); (t117911 - ((i_57373 > 3.0) ? 1.6 : 0.0)); })), TX(1), Value(y_57374), TX(7305), Value(({ double t117912 = (45.8 + (i_57373 * 0.2)); (t117912 - ((i_57373 > 3.0) ? 2.6 : 0.0)); })), TX(1), Value((y_57374 + 1.2)), TX(7305), Value((a2_57375 - 0.6)), TX(1), Value((y_57374 + 3.0)), TX(7306)})}; call(G.s_576, undefined, t117910, uint32_t(1)); });
(void)({ const Value t117913 = P15_57365; ({ const Value t117914[] = {L6_57376, TX(70)}; invoke(t117913, NM(129), SITE(76217), t117914, uint32_t(2)); }); });
(void)({ const Value t117915 = P15_57365; ({ const Value t117916[] = {glue({TX(89), Value(a2_57375), TX(1), Value((y_57374 + 1.5)), TX(69), Value(({ double t117917 = (45.4 + (i_57373 * 0.2)); (t117917 - ((i_57373 > 3.0) ? 1.8 : 0.0)); })), TX(1), Value((y_57374 - 0.1))}), Value(0.35), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.7)}; invoke(t117915, NM(128), SITE(76218), t117916, uint32_t(4)); }); });
}
} }
Value A3_57368 = ({ const Value t117918[] = {TX(7526)}; call(G.m_577, undefined, t117918, uint32_t(1)); });
(void)({ const Value t117919 = P15_57365; ({ const Value t117920[] = {A3_57368, listed({Value(14.0), Value(16.0), Value(18.0)})}; invoke(t117919, NM(116), SITE(76219), t117920, uint32_t(2)); }); });
(void)({ const Value t117921 = P15_57365; ({ const Value t117922[] = {A3_57368, Value(91.0), Value(108.0), listed({listed({Value(0.0), listed({Value(30.0), Value(36.0), Value(40.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(66.0), Value(78.0), Value(86.0)}), Value(0.8)})})}; invoke(t117921, NM(127), SITE(76220), t117922, uint32_t(4)); }); });
(void)({ const Value t117923 = P15_57365; ({ const Value t117924[] = {({ const Value t117925[] = {TX(7527)}; call(G.m_577, undefined, t117925, uint32_t(1)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t117923, NM(116), SITE(76221), t117924, uint32_t(2)); }); });
{ double x_57377 = (-20.0);
for (; (x_57377 < 21.0); (void)(x_57377 = (x_57377 + 3.2))) {
(void)({ const Value t117927 = P15_57365; ({ const Value t117928[] = {glue({TX(89), Value(x_57377), TX(7528), Value((x_57377 * 0.94)), TX(7529)}), Value(0.35), TX(70), Value(0.6)}; invoke(t117927, NM(117), SITE(76222), t117928, uint32_t(4)); }); });
} }
(void)({ const Value t117929 = P15_57365; ({ const Value t117930[] = {({ const Value t117931[] = {TX(7530)}; call(G.m_577, undefined, t117931, uint32_t(1)); }), listed({Value(98.0), Value(103.0), Value(107.0)})}; invoke(t117929, NM(116), SITE(76223), t117930, uint32_t(2)); }); });
(void)({ const Value t117932 = P15_57365; ({ const Value t117933[] = {({ const Value t117934[] = {TX(7530)}; call(G.m_577, undefined, t117934, uint32_t(1)); }), Value(97.6), Value(101.8), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t117932, NM(127), SITE(76224), t117933, uint32_t(4)); }); });
(void)({ const Value t117935 = P15_57365; ({ const Value t117936[] = {TX(7531), Value(0.4), TX(70), Value(0.7)}; invoke(t117935, NM(128), SITE(76225), t117936, uint32_t(4)); }); });
(void)({ const Value t117937 = P15_57365; ({ const Value t117938[] = {TX(7532), Value(1.1), listed({Value(38.0), Value(42.0), Value(45.0)}), Value(1.0)}; invoke(t117937, NM(128), SITE(76226), t117938, uint32_t(4)); }); });
(void)({ const Value t117939 = P15_57365; ({ const Value t117940[] = {({ const Value t117941[] = {TX(7533)}; call(G.m_577, undefined, t117941, uint32_t(1)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t117939, NM(116), SITE(76227), t117940, uint32_t(2)); }); });
(void)({ const Value t117942 = P15_57365; ({ const Value t117943[] = {A3_57368, Value(0.5), TX(70), Value(0.9)}; invoke(t117942, NM(117), SITE(76228), t117943, uint32_t(4)); }); });
(void)({ const Value t117944 = P15_57365; ({ const Value t117945[] = {({ const Value t117946[] = {TX(7534)}; call(G.s_576, undefined, t117946, uint32_t(1)); }), Value(66.0), Value(91.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.12)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t117944, NM(135), SITE(76229), t117945, uint32_t(4)); }); });
Value L5_57369 = ({ const Value t117947[] = {TX(7535)}; call(G.m_577, undefined, t117947, uint32_t(1)); });
(void)({ const Value t117948 = P15_57365; ({ const Value t117949[] = {L5_57369}; invoke(t117948, NM(116), SITE(76230), t117949, uint32_t(1)); }); });
(void)({ const Value t117950 = P15_57365; ({ const Value t117951[] = {L5_57369, Value(79.0), Value(91.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.7), TX(281), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t117950, NM(127), SITE(76231), t117951, uint32_t(4)); }); });
(void)({ const Value t117952 = P15_57365; ({ const Value t117953[] = {TX(7536), Value(0.5), TX(123), Value(0.85)}; invoke(t117952, NM(128), SITE(76232), t117953, uint32_t(4)); }); });
(void)({ const Value t117954 = P15_57365; ({ const Value t117955[] = {({ const Value t117956[] = {TX(7537)}; call(G.s_576, undefined, t117956, uint32_t(1)); }), Value(0.3), TX(123), Value(0.5)}; invoke(t117954, NM(117), SITE(76233), t117955, uint32_t(4)); }); });
(void)({ const Value t117957 = P15_57365; ({ const Value t117958[] = {({ const Value t117959[] = {TX(7538)}; call(G.m_577, undefined, t117959, uint32_t(1)); }), TX(70)}; invoke(t117957, NM(116), SITE(76234), t117958, uint32_t(2)); }); });
(void)({ const Value t117960 = P15_57365; ({ const Value t117961[] = {TX(287), ({ const Value t117962[] = {TX(7539)}; call(G.m_577, undefined, t117962, uint32_t(1)); }), listed({Value(168.0), Value(26.0), Value(28.0)})}; invoke(t117960, NM(133), SITE(76235), t117961, uint32_t(3)); }); });
Value G23_57370 = ({ const Value t117963[] = {TX(7540)}; call(G.m_577, undefined, t117963, uint32_t(1)); });
(void)({ const Value t117964 = P15_57365; ({ const Value t117965[] = {G23_57370, TX(70)}; invoke(t117964, NM(116), SITE(76236), t117965, uint32_t(2)); }); });
(void)({ const Value t117966 = P15_57365; ({ const Value t117967[] = {G23_57370, Value(0.4), TX(123), Value(0.8)}; invoke(t117966, NM(117), SITE(76237), t117967, uint32_t(4)); }); });
{ double r4_57378 = 0.0;
for (; (r4_57378 < 4.0); (r4_57378 = (r4_57378 + 1.0))) {
{ double q2_57379 = 0.0;
for (; (q2_57379 < 18.0); (q2_57379 = (q2_57379 + 1.0))) {
{
double x_57380 = (q2_57379 * 4.4); double y_57381 = ({ double t117970 = (68.4 + (r4_57378 * 2.7)); (t117970 + (truthy(double(i32(q2_57379) & i32(1.0))) ? 1.35 : 0.0)); });
if ((((y_57381 < (70.8 - (Jmax(0.0, (x_57380 - 40.0)) * 0.27))) || (x_57380 > (74.5 - (Jmax(0.0, (y_57381 - 70.0)) * 1.1)))) || (y_57381 > (77.4 - (Jmax(0.0, (x_57380 - 44.0)) * 0.1))))) {
continue;
}
(void)({ const Value t117971 = P15_57365; const Value t117972 = element(t117971, (truthy(x_57380) ? TX(7381) : TX(2563))); ({ const Value t117973[] = {glue({TX(89), Value((x_57380 - 1.6)), TX(1), Value((y_57381 + 1.35)), TX(69), Value((x_57380 + 1.6)), TX(1), Value((y_57381 + 1.35)), TX(69), Value((x_57380 + 2.8)), TX(1), Value(y_57381), TX(69), Value((x_57380 + 1.6)), TX(1), Value((y_57381 - 1.35)), TX(69), Value((x_57380 - 1.6)), TX(1), Value((y_57381 - 1.35)), TX(69), Value((x_57380 - 2.8)), TX(1), Value(y_57381), TX(91)}), Value(0.32), listed({Value(64.0), Value(70.0), Value(74.0)}), Value(0.8)}; call(t117972, t117971, t117973, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t117974 = P15_57365; ({ const Value t117975[] = {({ const Value t117976[] = {TX(7541)}; call(G.s_576, undefined, t117976, uint32_t(1)); }), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t117974, NM(128), SITE(76238), t117975, uint32_t(4)); }); });
(void)({ const Value t117977 = P15_57365; ({ const Value t117978[] = {({ const Value t117979[] = {TX(7542)}; call(G.s_576, undefined, t117979, uint32_t(1)); }), listed({Value(30.0), Value(26.0), Value(29.0)})}; invoke(t117977, NM(129), SITE(76239), t117978, uint32_t(2)); }); });
(void)({ const Value t117980 = P15_57365; ({ const Value t117981[] = {({ const Value t117982[] = {TX(7542)}; call(G.s_576, undefined, t117982, uint32_t(1)); }), Value(66.0), Value(85.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(105.0)}), Value(0.3)})})}; invoke(t117980, NM(135), SITE(76240), t117981, uint32_t(4)); }); });
(void)({ const Value t117983 = P15_57365; ({ const Value t117984[] = {TX(144), ({ const Value t117985[] = {TX(7543)}; call(G.s_576, undefined, t117985, uint32_t(1)); }), listed({Value(92.0), Value(96.0), Value(101.0)})}; invoke(t117983, NM(133), SITE(76241), t117984, uint32_t(3)); }); });
(void)({ const Value t117986 = P15_57365; ({ const Value t117987[] = {TX(143), ({ const Value t117988[] = {TX(7544)}; call(G.s_576, undefined, t117988, uint32_t(1)); }), listed({Value(92.0), Value(90.0), Value(90.0)})}; invoke(t117986, NM(133), SITE(76242), t117987, uint32_t(3)); }); });
(void)({ const Value t117989 = P15_57365; ({ const Value t117990[] = {TX(60), ({ const Value t117991[] = {TX(7545)}; call(G.s_576, undefined, t117991, uint32_t(1)); }), listed({Value(206.0), Value(32.0), Value(34.0)})}; invoke(t117989, NM(133), SITE(76243), t117990, uint32_t(3)); }); });
(void)({ const Value t117992 = P15_57365; ({ const Value t117993[] = {({ const Value t117994[] = {TX(7545)}; call(G.s_576, undefined, t117994, uint32_t(1)); }), Value(67.0), Value(81.0), listed({listed({Value(0.0), TX(6947), Value(0.35)}), listed({Value(0.5), TX(6947), Value(0.0)})})}; invoke(t117992, NM(135), SITE(76244), t117993, uint32_t(4)); }); });
(void)({ const Value t117995 = P15_57365; ({ const Value t117996[] = {({ const Value t117997[] = {TX(7546)}; call(G.s_576, undefined, t117997, uint32_t(1)); }), Value(46.0), Value(66.4), listed({listed({Value(0.0), TX(281), Value(0.02)}), listed({Value(1.0), TX(281), Value(0.16)})})}; invoke(t117995, NM(135), SITE(76245), t117996, uint32_t(4)); }); });
(void)({ const Value t117998 = P15_57365; ({ const Value t117999[] = {({ const Value t118000[] = {TX(7547)}; call(G.s_576, undefined, t118000, uint32_t(1)); }), Value(48.0), Value(69.0), listed({listed({Value(0.0), TX(281), Value(0.06)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t117998, NM(135), SITE(76246), t117999, uint32_t(4)); }); });
(void)({ const Value t118001[] = {P15_57365, B14_57366, Value(55.0), Value(68.0), TX(113), Value(0.22)}; call(G.band2_582, undefined, t118001, uint32_t(6)); });
(void)({ const Value t118002 = P15_57365; ({ const Value t118003[] = {({ const Value t118004[] = {TX(7548)}; call(G.s_576, undefined, t118004, uint32_t(1)); }), Value(0.4), TX(113), Value(0.55)}; invoke(t118002, NM(117), SITE(76247), t118003, uint32_t(4)); }); });
(void)({ const Value t118005 = P15_57365; ({ const Value t118006[] = {({ const Value t118007[] = {TX(7549)}; call(G.s_576, undefined, t118007, uint32_t(1)); }), TX(6947)}; invoke(t118005, NM(129), SITE(76248), t118006, uint32_t(2)); }); });
(void)({ const Value t118008 = P15_57365; ({ const Value t118009[] = {({ const Value t118010[] = {TX(7549)}; call(G.s_576, undefined, t118010, uint32_t(1)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t118008, NM(128), SITE(76249), t118009, uint32_t(4)); }); });
Value D11_57371 = ({ const Value t118011[] = {TX(7550)}; call(G.m_577, undefined, t118011, uint32_t(1)); });
(void)({ const Value t118012 = P15_57365; ({ const Value t118013[] = {D11_57371, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t118012, NM(116), SITE(76250), t118013, uint32_t(2)); }); });
(void)({ const Value t118014 = P15_57365; ({ const Value t118015[] = {D11_57371, Value(20.0), Value(48.6), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.55), TX(70), Value(0.15)}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(87.0)}), Value(0.55)})})}; invoke(t118014, NM(127), SITE(76251), t118015, uint32_t(4)); }); });
(void)({ const Value t118016 = P15_57365; ({ const Value t118017[] = {({ const Value t118018[] = {TX(7551)}; call(G.s_576, undefined, t118018, uint32_t(1)); }), Value(0.5), TX(123), Value(0.85)}; invoke(t118016, NM(117), SITE(76252), t118017, uint32_t(4)); }); });
(void)({ const Value t118019 = P15_57365; ({ const Value t118020[] = {({ const Value t118021[] = {TX(7552)}; call(G.s_576, undefined, t118021, uint32_t(1)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t118019, NM(128), SITE(76253), t118020, uint32_t(4)); }); });
(void)({ const Value t118022 = P15_57365; ({ const Value t118023[] = {({ const Value t118024[] = {TX(7553)}; call(G.m_577, undefined, t118024, uint32_t(1)); }), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t118022, NM(116), SITE(76254), t118023, uint32_t(2)); }); });
(void)({ const Value t118025 = P15_57365; ({ const Value t118026[] = {({ const Value t118027[] = {TX(7554)}; call(G.m_577, undefined, t118027, uint32_t(1)); }), Value(31.0), Value(41.0), listed({listed({Value(0.0), listed({Value(54.0), Value(58.0), Value(62.0)})}), listed({Value(1.0), listed({Value(34.0), Value(37.0), Value(40.0)})})})}; invoke(t118025, NM(127), SITE(76255), t118026, uint32_t(4)); }); });
(void)({ const Value t118028 = P15_57365; ({ const Value t118029[] = {Value(0.0), Value(36.2), Value(52.0), Value(11.0)}; invoke(t118028, NM(136), SITE(76256), t118029, uint32_t(4)); }); });
(void)({ const Value t118030 = P15_57365; ({ const Value t118031[] = {({ const Value t118032[] = {TX(7555)}; call(G.s_576, undefined, t118032, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t118030, NM(129), SITE(76257), t118031, uint32_t(2)); }); });
(void)({ const Value t118033 = P15_57365; ({ const Value t118034[] = {({ const Value t118035[] = {TX(7555)}; call(G.s_576, undefined, t118035, uint32_t(1)); }), Value(23.0), Value(43.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.7)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t118033, NM(135), SITE(76258), t118034, uint32_t(4)); }); });
(void)({ const Value t118036 = P15_57365; ({ const Value t118037[] = {({ const Value t118038[] = {TX(7556)}; call(G.s_576, undefined, t118038, uint32_t(1)); }), TX(70)}; invoke(t118036, NM(129), SITE(76259), t118037, uint32_t(2)); }); });
(void)({ const Value t118039 = P15_57365; ({ const Value t118040[] = {({ const Value t118041[] = {TX(7557)}; call(G.s_576, undefined, t118041, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t118039, NM(128), SITE(76260), t118040, uint32_t(4)); }); });
(void)({ const Value t118042 = P15_57365; ({ const Value t118043[] = {Value(74.4), Value(36.0), Value(4.9), Value(4.9)}; invoke(t118042, NM(153), SITE(76261), t118043, uint32_t(4)); }); });
(void)({ const Value t118044 = P15_57365; ({ const Value t118045[] = {Value(62.6), Value(36.8), Value(5.4), Value(5.4)}; invoke(t118044, NM(153), SITE(76262), t118045, uint32_t(4)); }); });
(void)({ const Value t118046 = P15_57365; ({ const Value t118047[] = {({ const Value t118048[] = {Value(74.4), Value(36.0), Value(4.5), Value(4.5)}; call(G.ring_579, undefined, t118048, uint32_t(4)); }), Value(0.7), TX(116), Value(0.9)}; invoke(t118046, NM(128), SITE(76263), t118047, uint32_t(4)); }); });
(void)({ const Value t118049 = P15_57365; ({ const Value t118050[] = {({ const Value t118051[] = {Value(62.6), Value(36.8), Value(5.0), Value(5.0)}; call(G.ring_579, undefined, t118051, uint32_t(4)); }), Value(0.7), TX(116), Value(0.9)}; invoke(t118049, NM(128), SITE(76264), t118050, uint32_t(4)); }); });
Value U2_57372 = ({ const Value t118052[] = {TX(7558)}; call(G.m_577, undefined, t118052, uint32_t(1)); });
(void)({ const Value t118053 = P15_57365; ({ const Value t118054[] = {U2_57372, listed({Value(22.0), Value(24.0), Value(27.0)})}; invoke(t118053, NM(116), SITE(76265), t118054, uint32_t(2)); }); });
(void)({ const Value t118055 = P15_57365; ({ const Value t118056[] = {U2_57372, Value(15.0), Value(24.0), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.8), TX(70), Value(0.1)}), listed({Value(1.0), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.5)})})}; invoke(t118055, NM(127), SITE(76266), t118056, uint32_t(4)); }); });
for (Walk t118057(listed({listed({Value(31.0), Value(28.6)}), listed({Value(60.0), Value(45.6)})})); t118057.next();) { const Value t118058 = listOf(t118057.now()); Value x_57382 = element(t118058, 0.0); Value y_57383 = element(t118058, 1.0);
{
(void)({ const Value t118059 = P15_57365; ({ const Value t118060[] = {glue({TX(89), x_57382, TX(1), y_57383, TX(7559)}), Value(1.5), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t118059, NM(128), SITE(76267), t118060, uint32_t(4)); }); });
(void)({ const Value t118061 = P15_57365; ({ const Value t118062[] = {glue({TX(89), add(x_57382, Value(0.8)), TX(1), y_57383, TX(7559)}), Value(0.5), TX(70), Value(0.9)}; invoke(t118061, NM(128), SITE(76268), t118062, uint32_t(4)); }); });
(void)({ const Value t118063 = P15_57365; ({ const Value t118064[] = {glue({TX(89), Value((num(x_57382) - 0.7)), TX(1), y_57383, TX(7559)}), Value(0.35), listed({Value(86.0), Value(92.0), Value(96.0)}), Value(0.7)}; invoke(t118063, NM(128), SITE(76269), t118064, uint32_t(4)); }); });
}
}
for (Walk t118065(listed({listed({Value(28.6), Value(56.0)}), listed({Value(80.0), Value(52.6)})})); t118065.next();) { const Value t118066 = listOf(t118065.now()); Value x_57384 = element(t118066, 0.0); Value y_57385 = element(t118066, 1.0);
(void)({ const Value t118067 = P15_57365; ({ const Value t118068[] = {({ const Value t118069[] = {x_57384, y_57385, Value(0.9)}; call(G.ring_579, undefined, t118069, uint32_t(3)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t118067, NM(128), SITE(76270), t118068, uint32_t(4)); }); });
}
return undefined;
}
// q2 17658
Value f8513(double r4_57589, double w_57590, double c2_57585, double t_57586) { Globals& G = *now_; 
return glue({({ const Value t119763[] = {Value(((c2_57585 * r4_57589) - (t_57586 * w_57590)))}; call(G.n2_574, undefined, t119763, uint32_t(1)); }), TX(1), ({ const Value t119764[] = {Value(((t_57586 * r4_57589) + (c2_57585 * w_57590)))}; call(G.n2_574, undefined, t119764, uint32_t(1)); }), TX(253)});
}
// VISOR2 23847
Value w8651(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t121925 = G.visor_697; if (t121925.none()) { t121925 = ({ const Value t121926[] = {TX(8169)}; call(G.make2_690, undefined, t121926, uint32_t(1)); }); G.visor_697 = t121925; } t121925; });
}
// function 24004
Value w8676(const Call& c) { (void)c;   const Value h4_58223 = c.fn->held_()[0];  Value n3_58224 = c[0]; 
return ({ const Value t122053[] = {({ const Value t122054 = h4_58223; ({ const Value t122055[] = {n3_58224, add(n3_58224, Value(2.0))}; invoke(t122054, NM(74), SITE(77869), t122055, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(77868)), undefined, t122053, uint32_t(2)); });
}
// CHROME2 25494
Value w8733(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58414 = c[0]; Value x_58415 = c[1]; Value y_58416 = c[2]; Value w_58417 = c[3]; Value h4_58418 = c[4]; 
(void)({ const Value t122382 = P15_58414; ({ const Value t122383[] = {({ const Value t122384[] = {x_58415, y_58416, w_58417, h4_58418}; call(G.box4_742, undefined, t122384, uint32_t(4)); }), x_58415, add(x_58415, w_58417), G.SHINE_754}; invoke(t122382, NM(131), SITE(77989), t122383, uint32_t(4)); }); });
(void)({ const Value t122385 = P15_58414; ({ const Value t122386[] = {({ const Value t122387[] = {Value(((-num(x_58415)) - num(w_58417))), y_58416, w_58417, h4_58418}; call(G.box4_742, undefined, t122387, uint32_t(4)); }), Value(((-num(x_58415)) - num(w_58417))), Value((-num(x_58415))), G.SHINE_754}; invoke(t122385, NM(131), SITE(77990), t122386, uint32_t(4)); }); });
return undefined;
}
// bonnet 26705
Value w8772(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58620 = c[0]; 
(void)({ const Value t124951[] = {P15_58620, get(get(P15_58620, NM(171), SITE(78832)), NM(328), SITE(78833)), Value(function(w8773, "", 0, {P15_58620}, 2))}; call(G.dress2_747, undefined, t124951, uint32_t(3)); });
return undefined;
}
// corner 27351
Value w8804(const Call& c) { (void)c;     Value t_58742 = c[0]; 
return (truthy(({ const Value t126152 = t_58742; ({ const Value t126153[] = {TX(253)}; invoke(t126152, NM(202), SITE(79242), t126153, uint32_t(1)); }); })) ? t_58742 : add(t_58742, TX(253)));
}
// rear 30615
Value w8970(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59572 = c[0]; 
(void)({ const Value t130955 = P15_59572; ({ const Value t130956[] = {Value(73.0), Value(31.0), Value(22.0)}; invoke(t130955, NM(150), SITE(81120), t130956, uint32_t(3)); }); });
(void)({ const Value t130957 = P15_59572; ({ const Value t130958[] = {TX(9819), TX(70)}; invoke(t130957, NM(116), SITE(81121), t130958, uint32_t(2)); }); });
(void)({ const Value t130959 = P15_59572; ({ const Value t130960[] = {TX(9820), Value(2.6), listed({Value(24.0), Value(27.0), Value(29.0)}), Value(1.0)}; invoke(t130959, NM(117), SITE(81122), t130960, uint32_t(4)); }); });
(void)({ const Value t130961 = P15_59572; ({ const Value t130962[] = {TX(9821), Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t130961, NM(117), SITE(81123), t130962, uint32_t(4)); }); });
(void)({ const Value t130963[] = {P15_59572, ({ const Value t130964[] = {G.S29_858}; call(G.hull2_835, undefined, t130964, uint32_t(1)); }), Value(87.5), Value(111.0), made(SHAPE(1474), {Value(0.3), Value(0.45)})}; call(G.shell2_839, undefined, t130963, uint32_t(5)); });
Value W9_59573 = ({ const Value t130965[] = {listed({listed({Value(0.0), Value(88.0)}), listed({Value(46.6), Value(88.0), Value(1.0)}), listed({Value(33.6), Value(104.4), Value(1.0)}), listed({Value(30.0), Value(105.6)}), listed({Value(0.0), Value(106.0)})})}; call(G.hull2_835, undefined, t130965, uint32_t(1)); });
(void)({ const Value t130966 = P15_59572; ({ const Value t130967[] = {W9_59573, TX(70)}; invoke(t130966, NM(116), SITE(81124), t130967, uint32_t(2)); }); });
(void)({ const Value t130968 = P15_59572; ({ const Value t130969[] = {W9_59573, Value(88.0), Value(106.0), listed({listed({Value(0.0), listed({Value(18.0), Value(22.0), Value(25.0)})}), listed({Value(1.0), listed({Value(52.0), Value(66.0), Value(74.0)})})})}; invoke(t130968, NM(127), SITE(81125), t130969, uint32_t(4)); }); });
for (Walk t130970(listed({listed({Value(88.4), Value(46.4), Value(43.2)}), listed({Value(92.6), Value(43.0), Value(40.0)}), listed({Value(96.6), Value(39.8), Value(36.8)}), listed({Value(100.6), Value(36.6), Value(34.0)})})); t130970.next();) { const Value t130971 = listOf(t130970.now()); Value y_59575 = element(t130971, 0.0); Value a2_59576 = element(t130971, 1.0); Value b_59577 = element(t130971, 2.0);
{
Value d_59578 = glue({TX(89), Value((-num(a2_59576))), TX(1), y_59575, TX(69), a2_59576, TX(1), y_59575, TX(69), b_59577, TX(1), add(y_59575, Value(2.9)), TX(69), Value((-num(b_59577))), TX(1), add(y_59575, Value(2.9)), TX(91)});
(void)({ const Value t130972 = P15_59572; ({ const Value t130973[] = {d_59578, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t130972, NM(116), SITE(81126), t130973, uint32_t(2)); }); });
(void)({ const Value t130974 = P15_59572; ({ const Value t130975[] = {d_59578, y_59575, add(y_59575, Value(2.9)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.75)})})}; invoke(t130974, NM(127), SITE(81127), t130975, uint32_t(4)); }); });
}
}
(void)({ const Value t130976 = P15_59572; ({ const Value t130977[] = {TX(9822), Value(0.5), TX(70), Value(0.7)}; invoke(t130976, NM(128), SITE(81128), t130977, uint32_t(4)); }); });
(void)({ const Value t130978 = P15_59572; ({ const Value t130979[] = {W9_59573, Value(0.5), TX(123), Value(0.7)}; invoke(t130978, NM(117), SITE(81129), t130979, uint32_t(4)); }); });
(void)({ const Value t130980 = P15_59572; ({ const Value t130981[] = {TX(9823), Value(88.0), Value(109.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t130980, NM(135), SITE(81130), t130981, uint32_t(4)); }); });
(void)({ const Value t130982 = P15_59572; ({ const Value t130983[] = {({ const Value t130984[] = {listed({listed({Value(0.0), Value(60.0)}), listed({Value(84.0), Value(60.0), Value(1.0)}), listed({Value(87.4), Value(71.0), Value(1.0)}), listed({Value(0.0), Value(71.0)})})}; call(G.hull2_835, undefined, t130984, uint32_t(1)); }), Value(60.0), Value(71.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.22)})})}; invoke(t130982, NM(127), SITE(81131), t130983, uint32_t(4)); }); });
(void)({ const Value t130985 = P15_59572; ({ const Value t130986[] = {TX(9824), TX(281), Value(0.8)}; invoke(t130985, NM(116), SITE(81132), t130986, uint32_t(3)); }); });
(void)({ const Value t130987 = P15_59572; ({ const Value t130988[] = {TX(9824), Value(45.0), Value(62.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(1.0), TX(1973), Value(0.75)})})}; invoke(t130987, NM(127), SITE(81133), t130988, uint32_t(4)); }); });
(void)({ const Value t130989 = P15_59572; ({ const Value t130990[] = {TX(9825), Value(0.4), TX(123), Value(0.6)}; invoke(t130989, NM(117), SITE(81134), t130990, uint32_t(4)); }); });
(void)({ const Value t130991 = P15_59572; ({ const Value t130992[] = {({ const Value t130993[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(52.0), Value(37.0), Value(1.0)}), listed({Value(66.0), Value(36.6), Value(1.0)}), listed({Value(75.0), Value(41.6)}), listed({Value(81.0), Value(50.0), Value(1.0)}), listed({Value(53.0), Value(45.6), Value(1.0)}), listed({Value(0.0), Value(45.0)})})}; call(G.hull2_835, undefined, t130993, uint32_t(1)); }), Value(36.0), Value(50.0), listed({listed({Value(0.0), TX(1973), Value(0.85)}), listed({Value(1.0), TX(1973), Value(0.25)})})}; invoke(t130991, NM(127), SITE(81135), t130992, uint32_t(4)); }); });
(void)({ const Value t130994 = P15_59572; ({ const Value t130995[] = {TX(9826), Value(0.4), TX(123), Value(0.5)}; invoke(t130994, NM(128), SITE(81136), t130995, uint32_t(4)); }); });
(void)({ const Value t130996 = P15_59572; ({ const Value t130997[] = {Value(0.0), Value(52.4), Value(52.0), Value(11.0)}; invoke(t130996, NM(136), SITE(81137), t130997, uint32_t(4)); }); });
(void)({ const Value t130998 = P15_59572; ({ const Value t130999[] = {({ const Value t131000[] = {Value((-15.0)), Value(58.8), Value(30.0), Value(1.8), Value(0.6)}; call(G.rr_837, undefined, t131000, uint32_t(5)); }), TX(70)}; invoke(t130998, NM(116), SITE(81138), t130999, uint32_t(2)); }); });
(void)({ const Value t131001 = P15_59572; ({ const Value t131002[] = {({ const Value t131003[] = {Value((-15.0)), Value(58.8), Value(30.0), Value(1.8), Value(0.6)}; call(G.rr_837, undefined, t131003, uint32_t(5)); }), Value(58.8), Value(60.6), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), TX(129), Value(0.6)})})}; invoke(t131001, NM(127), SITE(81139), t131002, uint32_t(4)); }); });
Value lip_59574 = TX(9827);
(void)({ const Value t131004 = P15_59572; ({ const Value t131005[] = {lip_59574, listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t131004, NM(116), SITE(81140), t131005, uint32_t(2)); }); });
(void)({ const Value t131006 = P15_59572; ({ const Value t131007[] = {lip_59574, Value(66.0), Value(88.4), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.5), TX(70), Value(0.1)}), listed({Value(0.9), listed({Value(66.0), Value(72.0), Value(77.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(120.0), Value(127.0), Value(132.0)}), Value(0.8)})})}; invoke(t131006, NM(127), SITE(81141), t131007, uint32_t(4)); }); });
(void)({ const Value t131008 = P15_59572; ({ const Value t131009[] = {lip_59574, Value(0.4), TX(70), Value(0.8)}; invoke(t131008, NM(117), SITE(81142), t131009, uint32_t(4)); }); });
(void)({ const Value t131010 = P15_59572; ({ const Value t131011[] = {({ const Value t131012[] = {Value(69.6), Value(66.0), Value(12.8)}; call(G.el_838, undefined, t131012, uint32_t(3)); }), TX(70)}; invoke(t131010, NM(129), SITE(81143), t131011, uint32_t(2)); }); });
(void)({ const Value t131013 = P15_59572; ({ const Value t131014[] = {({ const Value t131015[] = {Value(69.6), Value(66.0), Value(12.4)}; call(G.el_838, undefined, t131015, uint32_t(3)); }), Value(53.6), Value(78.4), listed({listed({Value(0.0), listed({Value(26.0), Value(29.0), Value(31.0)})}), listed({Value(1.0), listed({Value(60.0), Value(65.0), Value(69.0)})})})}; invoke(t131013, NM(135), SITE(81144), t131014, uint32_t(4)); }); });
(void)({ const Value t131016 = P15_59572; ({ const Value t131017[] = {({ const Value t131018[] = {Value(69.6), Value(66.0), Value(8.8)}; call(G.el_838, undefined, t131018, uint32_t(3)); }), Value(0.8), TX(70), Value(0.8)}; invoke(t131016, NM(128), SITE(81145), t131017, uint32_t(4)); }); });
(void)({ const Value t131019 = P15_59572; ({ const Value t131020[] = {({ const Value t131021[] = {Value(69.6), Value(66.0), Value(7.8)}; call(G.el_838, undefined, t131021, uint32_t(3)); }), TX(70)}; invoke(t131019, NM(129), SITE(81146), t131020, uint32_t(2)); }); });
(void)({ const Value t131022 = P15_59572; ({ const Value t131023[] = {TX(143), TX(9828)}; invoke(t131022, NM(133), SITE(81147), t131023, uint32_t(2)); }); });
(void)({ const Value t131024 = P15_59572; ({ const Value t131025[] = {TX(60), TX(9829)}; invoke(t131024, NM(133), SITE(81148), t131025, uint32_t(2)); }); });
if (!truthy(({ const Value t131026[] = {P15_59572, TX(279)}; call(G.on_841, undefined, t131026, uint32_t(2)); }))) {
{
(void)({ const Value t131027 = P15_59572; ({ const Value t131028[] = {({ const Value t131029[] = {Value(64.0), Value(64.0), Value(11.2), Value(2.7), Value(0.3)}; call(G.rr_837, undefined, t131029, uint32_t(5)); }), listed({Value(178.0), Value(44.0), Value(38.0)})}; invoke(t131027, NM(129), SITE(81149), t131028, uint32_t(2)); }); });
(void)({ const Value t131030 = P15_59572; ({ const Value t131031[] = {({ const Value t131032[] = {Value(64.0), Value(64.0), Value(11.2), Value(2.7), Value(0.3)}; call(G.rr_837, undefined, t131032, uint32_t(5)); }), Value(0.25), TX(70), Value(0.5)}; invoke(t131030, NM(128), SITE(81150), t131031, uint32_t(4)); }); });
}
}
(void)({ const Value t131033 = P15_59572; ({ const Value t131034[] = {TX(9830), TX(92), Value(0.4)}; invoke(t131033, NM(129), SITE(81151), t131034, uint32_t(3)); }); });
(void)({ const Value t131035 = P15_59572; ({ const Value t131036[] = {({ const Value t131037[] = {Value(37.2), Value(61.4), Value(13.8), Value(8.2), Value(1.0)}; call(G.rr_837, undefined, t131037, uint32_t(5)); }), TX(70)}; invoke(t131035, NM(129), SITE(81152), t131036, uint32_t(2)); }); });
(void)({ const Value t131038 = P15_59572; ({ const Value t131039[] = {TX(144), ({ const Value t131040[] = {Value(38.2), Value(62.4), Value(11.8), Value(6.2), Value(0.7)}; call(G.rr_837, undefined, t131040, uint32_t(5)); }), listed({Value(198.0), Value(206.0), Value(208.0)})}; invoke(t131038, NM(133), SITE(81153), t131039, uint32_t(3)); }); });
{ double i_59579 = 0.0;
for (; (i_59579 < 6.0); (i_59579 = (i_59579 + 1.0))) {
(void)({ const Value t131042 = P15_59572; ({ const Value t131043[] = {glue({TX(89), Value((39.6 + (i_59579 * 1.8))), TX(9831), Value((39.6 + (i_59579 * 1.8))), TX(9832)}), Value(0.22), TX(70), Value(0.3)}; invoke(t131042, NM(128), SITE(81154), t131043, uint32_t(4)); }); });
} }
for (Walk t131044(listed({Value(64.0), Value(65.6), Value(67.2)})); t131044.next();) { Value y_59580 = t131044.now();
(void)({ const Value t131045 = P15_59572; ({ const Value t131046[] = {glue({TX(9833), y_59580, TX(9834), y_59580}), Value(0.22), TX(70), Value(0.3)}; invoke(t131045, NM(128), SITE(81155), t131046, uint32_t(4)); }); });
}
(void)({ const Value t131047 = P15_59572; ({ const Value t131048[] = {TX(9835), listed({Value(104.0), Value(88.0), Value(76.0)})}; invoke(t131047, NM(116), SITE(81156), t131048, uint32_t(2)); }); });
(void)({ const Value t131049 = P15_59572; ({ const Value t131050[] = {TX(9836), Value(24.6), Value(31.0), listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(0.5), TX(70), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.6)})})}; invoke(t131049, NM(127), SITE(81157), t131050, uint32_t(4)); }); });
(void)({ const Value t131051 = P15_59572; ({ const Value t131052[] = {TX(9837), listed({Value(148.0), Value(152.0), Value(158.0)})}; invoke(t131051, NM(116), SITE(81158), t131052, uint32_t(2)); }); });
(void)({ const Value t131053 = P15_59572; ({ const Value t131054[] = {TX(9837), Value(30.4), Value(42.4), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.45), listed({Value(186.0), Value(190.0), Value(196.0)}), Value(0.55)}), listed({Value(1.0), TX(70), Value(0.35)})})}; invoke(t131053, NM(127), SITE(81159), t131054, uint32_t(4)); }); });
(void)({ const Value t131055 = P15_59572; ({ const Value t131056[] = {TX(9838), Value(0.5), TX(70), Value(0.8)}; invoke(t131055, NM(117), SITE(81160), t131056, uint32_t(4)); }); });
(void)({ const Value t131057 = P15_59572; ({ const Value t131058[] = {TX(9839), Value(3.0), listed({Value(92.0), Value(92.0), Value(90.0)}), Value(1.0)}; invoke(t131057, NM(128), SITE(81161), t131058, uint32_t(4)); }); });
(void)({ const Value t131059 = P15_59572; ({ const Value t131060[] = {Value(40.4), Value(27.0), Value(4.2)}; invoke(t131059, NM(153), SITE(81162), t131060, uint32_t(3)); }); });
return undefined;
}
// draw 35521
Value w9202(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61096 = c[0]; Value L5_61097 = c[1]; Value X_61098 = c[2]; 
Value q2_61099 = ({ const Value t139723[] = {Value((num(L5_61097) * 0.5))}; call(X_61098, undefined, t139723, uint32_t(1)); });
(void)({ const Value t139724 = P15_61096; ({ const Value t139725[] = {({ const Value t139726[] = {Value(((-num(q2_61099)) * 0.05)), Value((num(L5_61097) * 0.36)), Value((num(q2_61099) * 0.05)), Value((num(L5_61097) * 0.56)), Value(3.0)}; call(G.box6_932, undefined, t139726, uint32_t(5)); }), Value((num(L5_61097) * 0.34)), Value((num(L5_61097) * 0.56)), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), TX(70), Value(0.8)})})}; invoke(t139724, NM(127), SITE(84236), t139725, uint32_t(4)); }); });
(void)({ const Value t139727 = P15_61096; ({ const Value t139728[] = {glue({TX(89), ({ const Value t139729[] = {Value(((-num(q2_61099)) * 0.5))}; call(G.N3_922, undefined, t139729, uint32_t(1)); }), TX(1), ({ const Value t139730[] = {Value((num(L5_61097) * 0.3))}; call(G.N3_922, undefined, t139730, uint32_t(1)); }), TX(69), ({ const Value t139731[] = {Value((num(q2_61099) * 0.5))}; call(G.N3_922, undefined, t139731, uint32_t(1)); }), TX(1), ({ const Value t139732[] = {Value((num(L5_61097) * 0.3))}; call(G.N3_922, undefined, t139732, uint32_t(1)); })}), Value(0.5), TX(70), Value(0.5)}; invoke(t139727, NM(117), SITE(84237), t139728, uint32_t(4)); }); });
for (Walk t139733(listed({Value((-1.0)), Value(1.0)})); t139733.next();) { Value s2_61100 = t139733.now();
{
(void)({ const Value t139734 = P15_61096; ({ const Value t139735[] = {({ const Value t139736[] = {Value((less(s2_61100, Value(0.0), 1) ? (num(q2_61099) * 0.6) : ((-num(q2_61099)) * 0.98))), Value(0.0), Value((less(s2_61100, Value(0.0), 1) ? (num(q2_61099) * 0.98) : ((-num(q2_61099)) * 0.6))), Value((num(L5_61097) * 0.84)), Value(9.0)}; call(G.box6_932, undefined, t139736, uint32_t(5)); }), Value(0.0), Value((num(L5_61097) * 0.84)), listed({listed({Value(0.0), TX(92), Value(0.06)}), listed({Value(0.5), TX(92), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.04)})})}; invoke(t139734, NM(127), SITE(84238), t139735, uint32_t(4)); }); });
(void)({ const Value t139737 = P15_61096; ({ const Value t139738[] = {glue({TX(89), ({ const Value t139739[] = {Value(((num(s2_61100) * num(q2_61099)) * 0.56))}; call(G.N3_922, undefined, t139739, uint32_t(1)); }), TX(1), ({ const Value t139740[] = {Value((num(L5_61097) * 0.06))}; call(G.N3_922, undefined, t139740, uint32_t(1)); }), TX(90), ({ const Value t139741[] = {Value(((num(s2_61100) * num(q2_61099)) * 0.52))}; call(G.N3_922, undefined, t139741, uint32_t(1)); }), TX(1), ({ const Value t139742[] = {Value((num(L5_61097) * 0.5))}; call(G.N3_922, undefined, t139742, uint32_t(1)); }), TX(67), ({ const Value t139743[] = {Value(((num(s2_61100) * num(q2_61099)) * 0.44))}; call(G.N3_922, undefined, t139743, uint32_t(1)); }), TX(1), ({ const Value t139744[] = {Value((num(L5_61097) * 0.86))}; call(G.N3_922, undefined, t139744, uint32_t(1)); })}), Value(3.4), TX(70), Value(0.12)}; invoke(t139737, NM(117), SITE(84239), t139738, uint32_t(4)); }); });
}
}
return undefined;
}
// tan 35620
Value f9224(double i_61184, Value shut3_61175, Value n3_61176, Value a2_61174) { 
Value p_61185 = f9222(i_61184, shut3_61175, a2_61174, n3_61176); Value u_61186 = f9222((i_61184 - 1.0), shut3_61175, a2_61174, n3_61176); Value v_61187 = f9222((i_61184 + 1.0), shut3_61175, a2_61174, n3_61176); double l_61188 = ({ double t139895 = f9223(p_61185, u_61186); (t139895 + f9223(v_61187, p_61185)); });
return (truthy(({ const Value t139898 = element(p_61185, 2.0); truthy(t139898) ? t139898 : Value((!truthy(shut3_61175) && ((i_61184 == 0.0) || (i_61184 == (num(n3_61176) - 1.0))))); })) ? null : listed({Value((({ Value t139896 = element(v_61187, 0.0); (num(t139896) - num(element(u_61186, 0.0))); }) / l_61188)), Value((({ Value t139897 = element(v_61187, 1.0); (num(t139897) - num(element(u_61186, 1.0))); }) / l_61188))}));
}
// door 36174
Value w9288(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61488 = c[0]; 
(void)({ const Value t140723 = D11_61488; ({ const Value t140724[] = {TX(11392), Value(0.45), TX(70), Value(0.7)}; invoke(t140723, NM(117), SITE(84708), t140724, uint32_t(4)); }); });
Value I2_61489 = TX(11393);
(void)({ const Value t140725 = D11_61488; ({ const Value t140726[] = {I2_61489, listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t140725, NM(116), SITE(84709), t140726, uint32_t(2)); }); });
(void)({ const Value t140727 = D11_61488; ({ const Value t140728[] = {I2_61489, listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.12)})})}; invoke(t140727, NM(127), SITE(84710), t140728, uint32_t(2)); }); });
for (Walk t140729(listed({Value(9.8), Value(11.6), Value(13.4), Value(15.2)})); t140729.next();) { Value h4_61490 = t140729.now();
(void)({ const Value t140730 = D11_61488; ({ const Value t140731[] = {listed({listed({Value(25.0), h4_61490}), listed({Value(70.0), h4_61490})}), Value(0.35), TX(70), Value(0.45)}; invoke(t140730, NM(117), SITE(84711), t140731, uint32_t(4)); }); });
}
(void)({ const Value t140732 = D11_61488; ({ const Value t140733[] = {I2_61489, Value(0.4), TX(70), Value(0.7)}; invoke(t140732, NM(48), SITE(84712), t140733, uint32_t(4)); }); });
(void)({ const Value t140734 = D11_61488; ({ const Value t140735[] = {({ const Value t140736 = D11_61488; ({ const Value t140737[] = {Value(4.0), Value(8.6), Value(18.0), Value(26.0), Value(3.0)}; invoke(t140736, NM(488), SITE(84713), t140737, uint32_t(5)); }); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t140734, NM(116), SITE(84714), t140735, uint32_t(2)); }); });
(void)({ const Value t140738 = D11_61488; ({ const Value t140739[] = {({ const Value t140740 = D11_61488; ({ const Value t140741[] = {Value(4.0), Value(8.6), Value(18.0), Value(26.0), Value(3.0)}; invoke(t140740, NM(488), SITE(84715), t140741, uint32_t(5)); }); }), Value(0.4), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.6)}; invoke(t140738, NM(48), SITE(84716), t140739, uint32_t(4)); }); });
(void)({ const Value t140742 = D11_61488; ({ const Value t140743[] = {({ const Value t140744 = D11_61488; ({ const Value t140745[] = {Value(7.0), Value(10.6), Value(15.6), Value(13.4), Value(1.2)}; invoke(t140744, NM(488), SITE(84717), t140745, uint32_t(5)); }); }), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(1.0), Value(1.0)}; invoke(t140742, NM(116), SITE(84718), t140743, uint32_t(4)); }); });
(void)({ const Value t140746 = D11_61488; ({ const Value t140747[] = {TX(11394), listed({Value(46.0), Value(49.0), Value(52.0)}), Value(1.0), Value(5.0)}; invoke(t140746, NM(116), SITE(84719), t140747, uint32_t(4)); }); });
(void)({ const Value t140748 = D11_61488; ({ const Value t140749[] = {TX(11395), Value(0.6), listed({Value(116.0), Value(121.0), Value(125.0)}), Value(0.55), Value(5.0)}; invoke(t140748, NM(117), SITE(84720), t140749, uint32_t(5)); }); });
(void)({ const Value t140750[] = {D11_61488, Value(9.0), Value(34.0), Value(6.4)}; call(G.speaker2_956, undefined, t140750, uint32_t(4)); });
return undefined;
}
// after 36536
Value w9308(const Call& c) { (void)c;     Value D11_61543 = c[0]; Value P15_61544 = c[1]; Value far8_61545 = c[2]; 
if (truthy(get(D11_61543, NM(294), SITE(84912)))) {
return undefined;
}
double m3_61546 = (truthy(far8_61545) ? 28.0 : 0.0); Value F6_61547 = ({ const Value t141158 = D11_61543; ({ const Value t141159[] = {({ const Value t141160 = listed({listed({Value(50.0), Value(48.0), Value(true)}), listed({Value(45.0), Value(24.0)}), listed({Value(42.0), Value(6.0)}), listed({Value(42.0), Value((-8.0))}), listed({Value(46.0), Value((-16.0)), Value(true)}), listed({Value(52.0), Value((-20.0)), Value(true)}), listed({Value(60.0), Value((-20.4)), Value(true)}), listed({Value(60.0), Value((-17.0)), Value(true)}), listed({Value(57.0), Value((-9.0))}), listed({Value(57.0), Value(6.0)}), listed({Value(60.0), Value(20.0)}), listed({Value(69.0), Value(48.0), Value(true)})}); ({ const Value t141161[] = {Value(function(w9309, "", 1, {Value(m3_61546)}, 2))}; invoke(t141160, NM(16), SITE(84913), t141161, uint32_t(1)); }); })}; invoke(t141158, NM(124), SITE(84914), t141159, uint32_t(1)); }); });
(void)({ const Value t141162 = P15_61544; ({ const Value t141163[] = {F6_61547, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t141162, NM(116), SITE(84915), t141163, uint32_t(2)); }); });
(void)({ const Value t141164 = P15_61544; ({ const Value t141165[] = {F6_61547, Value((num(get(D11_61543, NM(103), SITE(84916))) * (42.0 + m3_61546))), Value((num(get(D11_61543, NM(103), SITE(84917))) * (62.0 + m3_61546))), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.2)})})}; invoke(t141164, NM(131), SITE(84918), t141165, uint32_t(4)); }); });
(void)({ const Value t141166 = P15_61544; ({ const Value t141167[] = {({ const Value t141168 = D11_61543; ({ const Value t141169[] = {listed({listed({Value((50.0 + m3_61546)), Value(46.0)}), listed({Value((45.0 + m3_61546)), Value(24.0)}), listed({Value((42.0 + m3_61546)), Value(6.0)}), listed({Value((42.0 + m3_61546)), Value((-8.0))}), listed({Value((46.0 + m3_61546)), Value((-16.0))})}), Value(false)}; invoke(t141168, NM(124), SITE(84919), t141169, uint32_t(2)); }); }), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t141166, NM(117), SITE(84920), t141167, uint32_t(4)); }); });
for (Walk t141170(listed({listed({Value(46.8), Value(24.0)}), listed({Value(44.6), Value(14.0)}), listed({Value(43.8), Value(4.0)}), listed({Value(44.0), Value((-6.0))})})); t141170.next();) { const Value t141171 = listOf(t141170.now()); Value x_61552 = element(t141171, 0.0); Value y_61553 = element(t141171, 1.0);
(void)({ const Value t141172 = P15_61544; ({ const Value t141173[] = {({ const Value t141174 = D11_61543; ({ const Value t141175[] = {({ const Value t141178 = ({ const Value t141176 = D11_61543; ({ const Value t141177[] = {Value(0.0), Value(0.0), Value(0.7)}; invoke(t141176, NM(15), SITE(84921), t141177, uint32_t(3)); }); }); ({ const Value t141179[] = {Value(function(w9310, "", 1, {x_61552, Value(m3_61546), y_61553}, 2))}; invoke(t141178, NM(16), SITE(84922), t141179, uint32_t(1)); }); })}; invoke(t141174, NM(124), SITE(84923), t141175, uint32_t(1)); }); }), TX(152)}; invoke(t141172, NM(116), SITE(84924), t141173, uint32_t(2)); }); });
}
if (truthy(far8_61545)) {
return undefined;
}

(void)f9311(listed({listed({Value(72.0), Value(48.0)}), listed({Value(63.0), Value(14.0)}), listed({Value(60.6), Value((-14.0))}), listed({Value(61.0), Value((-64.0))})}), 3.4, P15_61544, D11_61543);
(void)f9311(listed({({ const Value t141180 = D11_61543; ({ const Value t141181[] = {Value(12.0), Value(13.0), Value(8.0)}; invoke(t141180, NM(81), SITE(84925), t141181, uint32_t(3)); }); }), ({ const Value t141182 = D11_61543; ({ const Value t141183[] = {Value(56.0), Value(24.0), Value(8.0)}; invoke(t141182, NM(81), SITE(84926), t141183, uint32_t(3)); }); })}), 3.4, P15_61544, D11_61543);
(void)f9311(listed({({ const Value t141184 = D11_61543; ({ const Value t141185[] = {Value(12.0), Value(30.0), Value(8.0)}; invoke(t141184, NM(81), SITE(84927), t141185, uint32_t(3)); }); }), ({ const Value t141186 = D11_61543; ({ const Value t141187[] = {Value(50.0), Value(18.0), Value(8.0)}; invoke(t141186, NM(81), SITE(84928), t141187, uint32_t(3)); }); })}), 3.2, P15_61544, D11_61543);
return undefined;
}
// tube8 36544
Value f9311(Value t_61556, double w_61557, Value P15_61544, Value D11_61543) { 
(void)({ const Value t141190 = P15_61544; ({ const Value t141191[] = {({ const Value t141192 = D11_61543; ({ const Value t141193[] = {t_61556, Value(false)}; invoke(t141192, NM(124), SITE(84929), t141193, uint32_t(2)); }); }), Value((w_61557 + 0.7)), TX(70), Value(0.6)}; invoke(t141190, NM(117), SITE(84930), t141191, uint32_t(4)); }); });
(void)({ const Value t141194 = P15_61544; ({ const Value t141195[] = {({ const Value t141196 = D11_61543; ({ const Value t141197[] = {t_61556, Value(false)}; invoke(t141196, NM(124), SITE(84931), t141197, uint32_t(2)); }); }), Value(w_61557), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(1.0)}; invoke(t141194, NM(117), SITE(84932), t141195, uint32_t(4)); }); });
(void)({ const Value t141198 = P15_61544; ({ const Value t141199[] = {({ const Value t141200 = D11_61543; ({ const Value t141201[] = {({ const Value t141202 = t_61556; ({ const Value t141203[] = {Value(function(w9312, "", 1, {Value(w_61557)}, 2))}; invoke(t141202, NM(16), SITE(84933), t141203, uint32_t(1)); }); }), Value(false)}; invoke(t141200, NM(124), SITE(84934), t141201, uint32_t(2)); }); }), Value((w_61557 * 0.3)), listed({Value(158.0), Value(165.0), Value(170.0)}), Value(0.7)}; invoke(t141198, NM(117), SITE(84935), t141199, uint32_t(4)); }); });
return undefined;
}
// door 37204
Value w9350(const Call& c) { (void)c;     Value D11_61686 = c[0]; 
(void)({ const Value t141998 = D11_61686; ({ const Value t141999[] = {TX(11423), Value(0.4), TX(70), Value(0.8)}; invoke(t141998, NM(117), SITE(85311), t141999, uint32_t(4)); }); });
{ double b_61687 = 4.0;
for (; (b_61687 < 60.0); (void)(b_61687 = (b_61687 + 7.0))) {
(void)({ const Value t142001 = D11_61686; ({ const Value t142002[] = {({ const Value t142003 = D11_61686; ({ const Value t142004[] = {Value(b_61687), Value(1.7), Value(0.5)}; invoke(t142003, NM(15), SITE(85312), t142004, uint32_t(3)); }); }), listed({Value(140.0), Value(146.0), Value(150.0)})}; invoke(t142001, NM(116), SITE(85313), t142002, uint32_t(2)); }); });
} }
(void)({ const Value t142005 = D11_61686; ({ const Value t142006[] = {({ const Value t142007 = D11_61686; ({ const Value t142008[] = {Value(9.0), Value(9.0), Value(19.0), Value(12.4), Value(1.0)}; invoke(t142007, NM(488), SITE(85314), t142008, uint32_t(5)); }); }), TX(70)}; invoke(t142005, NM(116), SITE(85315), t142006, uint32_t(2)); }); });
(void)({ const Value t142009 = D11_61686; ({ const Value t142010[] = {TX(11581), Value(1.2), TX(59), Value(0.9), Value(2.0)}; invoke(t142009, NM(117), SITE(85316), t142010, uint32_t(5)); }); });
(void)({ const Value t142011 = D11_61686; ({ const Value t142012[] = {TX(11582), Value(0.5), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.7)}; invoke(t142011, NM(48), SITE(85317), t142012, uint32_t(4)); }); });
(void)({ const Value t142013 = D11_61686; ({ const Value t142014[] = {({ const Value t142015 = D11_61686; ({ const Value t142016[] = {Value(26.0), Value(16.0), Value(48.0), Value(30.0), Value(2.0)}; invoke(t142015, NM(488), SITE(85318), t142016, uint32_t(5)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t142013, NM(116), SITE(85319), t142014, uint32_t(2)); }); });
(void)({ const Value t142017 = D11_61686; ({ const Value t142018[] = {({ const Value t142019 = D11_61686; ({ const Value t142020[] = {Value(26.0), Value(16.0), Value(48.0), Value(30.0), Value(2.0)}; invoke(t142019, NM(488), SITE(85320), t142020, uint32_t(5)); }); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t142017, NM(48), SITE(85321), t142018, uint32_t(4)); }); });
return undefined;
}
// near 39297
Value w9469(const Call& c) { (void)c;     Value K2_62177 = c[0]; 
return ({ const Value t142928 = global(NM(50), SITE(86033)); ({ const Value t142929[] = {Value(function(w9470, "", 1, {K2_62177}, 2)), made(SHAPE(587), {Value(function(w9471, "sun", 1, {K2_62177}, 2))})}; invoke(t142928, NM(55), SITE(86034), t142929, uint32_t(2)); }); });
}
// PX0 39629
Value w9502(const Call& c) { (void)c;     Value K2_62424 = c[0]; Value X_62425 = c[1]; 
return ({ const Value t143616 = K2_62424; ({ const Value t143617[] = {X_62425, Value(54.0)}; invoke(t143616, NM(523), SITE(86480), t143617, uint32_t(2)); }); });
}
// function 39648
Value w9508(const Call& c) { (void)c;   const double X_62471 = num(c.fn->held_()[0]);  Value q2_62473 = c[0]; 
return Value(((equal(get(q2_62473, NM(83), SITE(86614)), TX(486)) && (X_62471 > (num(get(q2_62473, NM(103), SITE(86615))) - 40.0))) && less(Value(X_62471), add(get(q2_62473, NM(101), SITE(86616)), Value(40.0)), 0)));
}
// function 39671
Value w9516(const Call& c) { (void)c;   const Value c2_62444 = c.fn->held_()[0];   
return ({ const Value t143824 = c2_62444; invoke(t143824, NM(204), SITE(86632), nullptr, uint32_t(0)); });
}
// function 40196
Value w9552(const Call& c) { (void)c;   const Value l_62708 = c.fn->held_()[0]; const double at19_62709 = num(c.fn->held_()[1]);  Value __62713 = c[0]; Value e_62714 = c[1]; 
return element(l_62708, ({ Value t144320 = add(Value(at19_62709), e_62714); Jmod(num(t144320), num(lengthOf(l_62708, SITE(86888)))); }));
}
// people 40488
Value w9583(const Call& c) { (void)c;     Value K2_62833 = c[0]; Value i_62834 = c[1]; Value z_62835 = c[2]; Value l_62836 = c[3]; 
if (less(get(get(K2_62833, NM(207), SITE(87078)), NM(577), SITE(87079)), Value((-14.0)), 0)) {
return undefined;
}
for (Walk t144578(l_62836); t144578.next();) { const Value t144579 = listOf(t144578.now()); Value a2_62837 = element(t144579, 0.0); Value o_62838 = element(t144579, 1.0); Value t144580 = element(t144579, 2.0); if (t144580.undef()) t144580 = Value(0.0); Value e_62839 = t144580;
(void)({ const Value t144581 = K2_62833; ({ const Value t144582[] = {add(get(i_62834, NM(103), SITE(87080)), a2_62837), z_62835, ({ Obj* t144583 = object(3); copyInto(t144583, ({ const Value t144584 = K2_62833; ({ const Value t144585[] = {Value(double(i32(num(add(Value(double(i32(num(({ Value t144586 = get(i_62834, NM(516), SITE(87081)); add(t144586, Value((num(a2_62837) * 7.0))); }))) | i32(0.0))), e_62839))) & i32(4095.0)))}; invoke(t144584, NM(578), SITE(87082), t144585, uint32_t(1)); }); })); t144583->put(NM(370), Value((truthy(double(i32(num(a2_62837)) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t144583, o_62838); Value{t144583}; })}; invoke(t144581, NM(579), SITE(87083), t144582, uint32_t(3)); }); });
}
return undefined;
}
// warm16 41217
Value f9689(Value q3_63225, Value K2_63205, Value P15_63213, Value L5_63210) { 
return ({ const Value t145523 = K2_63205; ({ const Value t145524[] = {({ const Value t145525[] = {q3_63225}; call(P15_63213, undefined, t145525, uint32_t(1)); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.5 * num(get(L5_63210, NM(65), SITE(87677)))))}; invoke(t145523, NM(480), SITE(87678), t145524, uint32_t(3)); }); });
}
// function 42171
Value w9796(const Call& c) { Globals& G = *now_; (void)c;   const Value green5_63722 = c.fn->held_()[0]; const Value lo_63751 = c.fn->held_()[1]; const Value hi_63752 = c.fn->held_()[2]; const Value i_63710 = c.fn->held_()[3]; const Value k_63753 = c.fn->held_()[4]; const Value K2_63709 = c.fn->held_()[5]; const Value P15_63712 = c.fn->held_()[6]; const double h4_63713 = num(c.fn->held_()[7]); const double peak3_63715 = num(c.fn->held_()[8]); const double W9_63714 = num(c.fn->held_()[9]);  Value a3_63754 = c[0]; 
return Value(({ double t146963 = f9787(a3_63754, K2_63709, i_63710, P15_63712); (t146963 + ({ double t146962 = ({ double t146958 = f9793(a3_63754, h4_63713, i_63710, K2_63709, P15_63712, peak3_63715, W9_63714); (t146958 - f9787(a3_63754, K2_63709, i_63710, P15_63712)); }); (t146962 * num(({ const Value t146959[] = {add(lo_63751, Value(({ double t146961 = (num(hi_63752) - num(lo_63751)); (t146961 * (0.5 + (0.9 * num(({ const Value t146960[] = {get(i_63710, NM(516), SITE(88590)), k_63753, Value((num(a3_63754) / 60.0))}; call(G.noise_269, undefined, t146960, uint32_t(3)); }))))); })))}; call(G.clamp4_264, undefined, t146959, uint32_t(1)); }))); })); }));
}
// function 42175
Value w9798(const Call& c) { (void)c;   const Value top4_63759 = c.fn->held_()[0]; const Value T6_63711 = c.fn->held_()[1]; const Value k_63757 = c.fn->held_()[2]; const double peak3_63715 = num(c.fn->held_()[3]); const double W9_63714 = num(c.fn->held_()[4]); const double h4_63713 = num(c.fn->held_()[5]); const Value i_63710 = c.fn->held_()[6]; const Value K2_63709 = c.fn->held_()[7]; const Value P15_63712 = c.fn->held_()[8];  Value a3_63762 = c[0]; Value e_63763 = c[1]; 
return ({ Value t146989 = ({ const Value t146985[] = {a3_63762}; call(top4_63759, undefined, t146985, uint32_t(1)); }); add(t146989, Value(({ double t146988 = (truthy(double(i32(num(e_63763)) & i32(1.0))) ? 0.0 : (7.0 + (5.0 * num(({ const Value t146986 = T6_63711; ({ const Value t146987[] = {add(Value(20.0), k_63757), e_63763}; invoke(t146986, NM(61), SITE(88602), t146987, uint32_t(2)); }); }))))); (t146988 * Jmin(1.0, (f9792(a3_63762, peak3_63715, W9_63714, h4_63713, i_63710, K2_63709, P15_63712) / 40.0))); }))); });
}
// sag 42186
Value f9800(Value p_63767, Value q2_63768, double u2_63769, double d_63770) { Globals& G = *now_; 
return listed({({ const Value t146990[] = {element(p_63767, 0.0), element(q2_63768, 0.0), Value(u2_63769)}; call(G.mix3_265, undefined, t146990, uint32_t(3)); }), Value((num(({ const Value t146991[] = {element(p_63767, 1.0), element(q2_63768, 1.0), Value(u2_63769)}; call(G.mix3_265, undefined, t146991, uint32_t(3)); })) - (((d_63770 * 4.0) * u2_63769) * (1.0 - u2_63769))))});
}
// band 43030
Value w9854(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64150 = c[0]; Value q2_64151 = c[1]; Value T6_64152 = c[2]; 
const Value t148154 = K2_64150; needObject(t148154); Value c2_64153 = get(t148154, NM(186), SITE(89472)); const Value t148155 = T6_64152; needObject(t148155); Value m3_64154 = get(t148155, NM(302), SITE(89473));
{ double j_64155 = 0.0;
for (; (j_64155 < 9.0); (j_64155 = (j_64155 + 1.0))) {
{
Value X_64156 = ({ Value t148157 = get(q2_64151, NM(103), SITE(89474)); add(t148157, Value(((j_64155 - 4.0) * 1.35))); }); const Value t148160 = listOf(({ const Value t148158 = T6_64152; ({ const Value t148159[] = {X_64156}; invoke(t148158, NM(81), SITE(89475), t148159, uint32_t(1)); }); })); Value x_64157 = element(t148160, 0.0); Value y_64158 = element(t148160, 1.0);
(void)({ const Value t148161 = K2_64150; ({ const Value t148162[] = {X_64156, get(q2_64151, NM(522), SITE(89476)), made(SHAPE(1549), {TX(11709), TX(11710), Value(2.0), TX(11711), Value(1.0), TX(1077)})}; invoke(t148161, NM(579), SITE(89477), t148162, uint32_t(3)); }); });
(void)({ const Value t148166 = ({ const Value t148165 = ({ const Value t148163 = T6_64152; ({ const Value t148164[] = {listed({Value(214.0), Value(174.0), Value(84.0)})}; invoke(t148163, NM(204), SITE(89478), t148164, uint32_t(1)); }); }); set(c2_64153, NM(27), t148165, SITE(89479)); t148165; }); set(c2_64153, NM(289), t148166, SITE(89480)); t148166; });
if ((Jmod(j_64155, 4.0) == 3.0)) {
{
(void)({ const Value t148169 = ({ const Value t148167 = T6_64152; ({ const Value t148168[] = {listed({Value(210.0), Value(60.0), Value(50.0)})}; invoke(t148167, NM(204), SITE(89481), t148168, uint32_t(1)); }); }); set(c2_64153, NM(27), t148169, SITE(89482)); t148169; });
(void)({ const Value t148170 = c2_64153; invoke(t148170, NM(119), SITE(89483), nullptr, uint32_t(0)); });
(void)({ const Value t148171 = c2_64153; ({ const Value t148172[] = {add(x_64157, Value((0.4 * num(m3_64154)))), Value((num(y_64158) - (1.05 * num(m3_64154)))), Value((0.2 * num(m3_64154))), Value((0.42 * num(m3_64154))), Value(0.0), Value(0.0), Value(G.TAU11_1281)}; invoke(t148171, NM(324), SITE(89484), t148172, uint32_t(7)); }); });
(void)({ const Value t148173 = c2_64153; invoke(t148173, NM(204), SITE(89485), nullptr, uint32_t(0)); });
(void)({ const Value t148174 = get(T6_64152, NM(190), SITE(89486)); set(c2_64153, NM(289), t148174, SITE(89487)); t148174; });
(void)({ const double t148175 = 0.7; set(c2_64153, NM(290), Value(t148175), SITE(89488)); t148175; });
(void)({ const Value t148176 = c2_64153; invoke(t148176, NM(291), SITE(89489), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const double t148177 = Jmax(1.0, (0.07 * num(m3_64154))); set(c2_64153, NM(290), Value(t148177), SITE(89490)); t148177; });
(void)({ const Value t148178 = c2_64153; invoke(t148178, NM(119), SITE(89491), nullptr, uint32_t(0)); });
(void)({ const Value t148179 = c2_64153; ({ const Value t148180[] = {add(x_64157, Value((0.16 * num(m3_64154)))), Value((num(y_64158) - (1.5 * num(m3_64154))))}; invoke(t148179, NM(326), SITE(89492), t148180, uint32_t(2)); }); });
(void)({ const Value t148181 = c2_64153; ({ const Value t148182[] = {add(x_64157, Value((0.7 * num(m3_64154)))), Value((num(y_64158) - (1.46 * num(m3_64154))))}; invoke(t148181, NM(276), SITE(89493), t148182, uint32_t(2)); }); });
(void)({ const Value t148183 = c2_64153; invoke(t148183, NM(291), SITE(89494), nullptr, uint32_t(0)); });
(void)({ const Value t148184 = c2_64153; invoke(t148184, NM(119), SITE(89495), nullptr, uint32_t(0)); });
(void)({ const Value t148185 = c2_64153; ({ const Value t148186[] = {add(x_64157, Value((0.66 * num(m3_64154)))), Value((num(y_64158) - (1.47 * num(m3_64154))))}; invoke(t148185, NM(326), SITE(89496), t148186, uint32_t(2)); }); });
(void)({ const Value t148187 = c2_64153; ({ const Value t148188[] = {add(x_64157, Value((0.92 * num(m3_64154)))), Value((num(y_64158) - (1.64 * num(m3_64154))))}; invoke(t148187, NM(276), SITE(89497), t148188, uint32_t(2)); }); });
(void)({ const Value t148189 = c2_64153; ({ const Value t148190[] = {add(x_64157, Value((0.92 * num(m3_64154)))), Value((num(y_64158) - (1.3 * num(m3_64154))))}; invoke(t148189, NM(276), SITE(89498), t148190, uint32_t(2)); }); });
(void)({ const Value t148191 = c2_64153; invoke(t148191, NM(204), SITE(89499), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t148192 = K2_64150; ({ const Value t148193[] = {add(get(q2_64151, NM(103), SITE(89500)), Value(7.4)), get(q2_64151, NM(522), SITE(89501)), ({ Obj* t148194 = object(5); copyInto(t148194, ({ const Value t148195 = K2_64150; ({ const Value t148196[] = {get(q2_64151, NM(532), SITE(89502))}; invoke(t148195, NM(578), SITE(89503), t148196, uint32_t(1)); }); })); t148194->put(NM(361), TX(1416)); t148194->put(NM(370), Value((-1.0))); t148194->put(NM(297), Value(2.0)); t148194->put(NM(597), TX(11711)); Value{t148194}; })}; invoke(t148192, NM(579), SITE(89504), t148193, uint32_t(3)); }); });
return undefined;
}
// snowpoles 43279
Value w9867(const Call& c) { (void)c;     Value K2_64260 = c[0]; Value q2_64261 = c[1]; Value T6_64262 = c[2]; 
const Value t148607 = K2_64260; needObject(t148607); Value c2_64263 = get(t148607, NM(186), SITE(89823)); const Value t148608 = T6_64262; needObject(t148608); Value m3_64264 = get(t148608, NM(302), SITE(89824));
{ double j_64265 = 0.0;
for (; (j_64265 < 12.0); (j_64265 = (j_64265 + 1.0))) {
{
const Value t148613 = listOf(({ const Value t148610 = T6_64262; ({ const Value t148611[] = {({ Value t148612 = get(q2_64261, NM(103), SITE(89825)); add(t148612, Value(((j_64265 - 6.0) * 12.0))); })}; invoke(t148610, NM(81), SITE(89826), t148611, uint32_t(1)); }); })); Value x_64266 = element(t148613, 0.0); Value y_64267 = element(t148613, 1.0);
(void)({ const double t148614 = Jmax(1.2, (0.09 * num(m3_64264))); set(c2_64263, NM(290), Value(t148614), SITE(89827)); t148614; });
{ double e_64268 = 0.0;
for (; (e_64268 < 5.0); (e_64268 = (e_64268 + 1.0))) {
{
(void)({ const Value t148618 = ({ const Value t148616 = T6_64262; ({ const Value t148617[] = {(truthy(double(i32(e_64268) & i32(1.0))) ? listed({Value(226.0), Value(226.0), Value(220.0)}) : listed({Value(200.0), Value(64.0), Value(44.0)}))}; invoke(t148616, NM(204), SITE(89828), t148617, uint32_t(1)); }); }); set(c2_64263, NM(289), t148618, SITE(89829)); t148618; });
(void)({ const Value t148619 = c2_64263; invoke(t148619, NM(119), SITE(89830), nullptr, uint32_t(0)); });
(void)({ const Value t148620 = c2_64263; ({ const Value t148621[] = {x_64266, Value((num(y_64267) - ((e_64268 * 0.6) * num(m3_64264))))}; invoke(t148620, NM(326), SITE(89831), t148621, uint32_t(2)); }); });
(void)({ const Value t148622 = c2_64263; ({ const Value t148623[] = {x_64266, Value((num(y_64267) - (((e_64268 + 1.0) * 0.6) * num(m3_64264))))}; invoke(t148622, NM(276), SITE(89832), t148623, uint32_t(2)); }); });
(void)({ const Value t148624 = c2_64263; invoke(t148624, NM(291), SITE(89833), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// hull3 43694
Value w9884(const Call& c) { (void)c;     Value P15_64371 = c[0]; Value len3_64372 = c[1]; Value up6_64373 = c[2]; Value col_64374 = c[3]; Value low9_64375 = c[4]; 
double h4_64376 = (num(len3_64372) / 2.0);
(void)({ const Value t148933 = P15_64371; ({ const Value t148934[] = {listed({listed({Value((-h4_64376)), Value(0.0)}), listed({Value(((-h4_64376) - (num(len3_64372) * 0.004))), up6_64373}), listed({Value((h4_64376 - (num(len3_64372) * 0.03))), Value((num(up6_64373) * 1.02))}), listed({Value((h4_64376 + (num(len3_64372) * 0.02))), Value((num(up6_64373) * 1.25))}), listed({Value((h4_64376 - (num(len3_64372) * 0.035))), Value(0.0)})}), col_64374}; invoke(t148933, NM(487), SITE(90073), t148934, uint32_t(2)); }); });
if (truthy(low9_64375)) {
(void)({ const Value t148935 = P15_64371; ({ const Value t148936[] = {listed({listed({Value((-h4_64376)), Value(0.0)}), listed({Value((-h4_64376)), Value((num(up6_64373) * 0.16))}), listed({Value((h4_64376 - (num(len3_64372) * 0.03))), Value((num(up6_64373) * 0.16))}), listed({Value((h4_64376 - (num(len3_64372) * 0.035))), Value(0.0)})}), low9_64375, Value(false)}; invoke(t148935, NM(487), SITE(90074), t148936, uint32_t(3)); }); });
}
return undefined;
}
// heap 43790
Value w9891(const Call& c) { (void)c;     Value K2_64447 = c[0]; Value i_64448 = c[1]; Value T6_64449 = c[2]; 
Value P15_64450 = f419(K2_64447, T6_64449, made(SHAPE(1553), {Value(1.0), Value(0.0)})); double h4_64451 = (62.0 + (26.0 * num(({ const Value t149094 = T6_64449; ({ const Value t149095[] = {Value(1.0)}; invoke(t149094, NM(61), SITE(90162), t149095, uint32_t(1)); }); })))); double W9_64452 = (270.0 + (90.0 * num(({ const Value t149096 = T6_64449; ({ const Value t149097[] = {Value(2.0)}; invoke(t149096, NM(61), SITE(90163), t149097, uint32_t(1)); }); })))); Value l_64453 = listed({listed({Value((-W9_64452)), Value((-14.0))}), listed({Value(((-W9_64452) * 0.72)), Value((h4_64451 * 0.28))}), listed({Value(((-W9_64452) * 0.55)), Value((h4_64451 * 0.3))}), listed({Value(((-W9_64452) * 0.3)), Value((h4_64451 * 0.82))}), listed({Value(((-W9_64452) * 0.2)), Value((h4_64451 * 0.97))}), listed({Value((-20.0)), Value(h4_64451)}), listed({Value((W9_64452 * 0.16)), Value(h4_64451)}), listed({Value((W9_64452 * 0.34)), Value((h4_64451 * 0.7))}), listed({Value((W9_64452 * 0.5)), Value((h4_64451 * 0.66))}), listed({Value((W9_64452 * 0.76)), Value((h4_64451 * 0.2))}), listed({Value(W9_64452), Value((-14.0))})});
(void)({ const Value t149098 = P15_64450; ({ const Value t149099[] = {l_64453, ({ const Value t149100 = K2_64447; ({ const Value t149101[] = {({ const Value t149102 = K2_64447; ({ const Value t149103[] = {({ const Value t149104 = K2_64447; ({ const Value t149105[] = {get(i_64448, NM(522), SITE(90164)), ({ const Value t149106 = K2_64447; ({ const Value t149107[] = {({ const Value t149108 = get(K2_64447, NM(207), SITE(90165)); ({ const Value t149109[] = {listed({Value(98.0), Value(111.0), Value(74.0)})}; invoke(t149108, NM(193), SITE(90166), t149109, uint32_t(1)); }); })}; invoke(t149106, NM(512), SITE(90167), t149107, uint32_t(1)); }); })}; invoke(t149104, NM(372), SITE(90168), t149105, uint32_t(2)); }); }), get(get(K2_64447, NM(207), SITE(90169)), NM(104), SITE(90170)), Value((0.5 * (1.0 - num(get(get(K2_64447, NM(207), SITE(90171)), NM(502), SITE(90172))))))}; invoke(t149102, NM(480), SITE(90173), t149103, uint32_t(3)); }); })}; invoke(t149100, NM(479), SITE(90174), t149101, uint32_t(1)); }); })}; invoke(t149098, NM(487), SITE(90175), t149099, uint32_t(2)); }); });
(void)({ const Value t149110 = P15_64450; ({ const Value t149111[] = {listed({listed({Value((W9_64452 * 0.16)), Value(h4_64451)}), listed({Value((W9_64452 * 0.34)), Value((h4_64451 * 0.7))}), listed({Value((W9_64452 * 0.5)), Value((h4_64451 * 0.66))}), listed({Value((W9_64452 * 0.76)), Value((h4_64451 * 0.2))}), listed({Value(W9_64452), Value((-14.0))}), listed({Value((W9_64452 * 0.2)), Value((-10.0))})}), Value(0.1)}; invoke(t149110, NM(215), SITE(90176), t149111, uint32_t(2)); }); });
(void)({ const Value t149112 = P15_64450; ({ const Value t149113[] = {listed({listed({listed({Value(((-W9_64452) * 0.72)), Value((h4_64451 * 0.2))}), listed({Value(((-W9_64452) * 0.1)), Value((h4_64451 * 0.5))}), listed({Value((W9_64452 * 0.3)), Value((h4_64451 * 0.5))})}), listed({listed({Value((W9_64452 * 0.5)), Value((h4_64451 * 0.4))}), listed({Value(((-W9_64452) * 0.05)), Value((h4_64451 * 0.72))}), listed({Value(((-W9_64452) * 0.2)), Value((h4_64451 * 0.95))})})}), ({ const Value t149114 = K2_64447; ({ const Value t149115[] = {({ const Value t149116 = K2_64447; ({ const Value t149117[] = {get(i_64448, NM(522), SITE(90177)), ({ const Value t149118 = get(K2_64447, NM(207), SITE(90178)); ({ const Value t149119[] = {listed({Value(176.0), Value(164.0), Value(138.0)})}; invoke(t149118, NM(193), SITE(90179), t149119, uint32_t(1)); }); })}; invoke(t149116, NM(372), SITE(90180), t149117, uint32_t(2)); }); }), Value(0.8)}; invoke(t149114, NM(479), SITE(90181), t149115, uint32_t(2)); }); }), Value(Jmax(0.8, (3.0 * num(get(T6_64449, NM(302), SITE(90182))))))}; invoke(t149112, NM(210), SITE(90183), t149113, uint32_t(3)); }); });
double k_64454 = double(i32((num(({ const Value t149120 = T6_64449; ({ const Value t149121[] = {Value(3.0)}; invoke(t149120, NM(61), SITE(90184), t149121, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); double a2_64455 = (-6.0);
if ((k_64454 == 0.0)) {
{
(void)({ const Value t149122 = P15_64450; ({ const Value t149123[] = {listed({listed({Value((a2_64455 - 28.0)), Value(h4_64451)}), listed({Value(a2_64455), Value((h4_64451 + 50.0))})}), listed({listed({Value((a2_64455 + 28.0)), Value(h4_64451)}), listed({Value(a2_64455), Value((h4_64451 + 50.0))})}), Value(5.0), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.0)}; invoke(t149122, NM(497), SITE(90185), t149123, uint32_t(5)); }); });
(void)({ const Value t149124 = P15_64450; ({ const Value t149125[] = {listed({listed({listed({Value((a2_64455 - 28.0)), Value(h4_64451)}), listed({Value(a2_64455), Value((h4_64451 + 50.0))}), listed({Value((a2_64455 + 28.0)), Value(h4_64451)}), listed({Value((a2_64455 - 28.0)), Value(h4_64451)})})}), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(Jmax(1.1, (1.6 * num(get(T6_64449, NM(302), SITE(90186))))))}; invoke(t149124, NM(210), SITE(90187), t149125, uint32_t(3)); }); });
}
} else {
if ((k_64454 == 1.0)) {
{
(void)({ const Value t149126 = P15_64450; ({ const Value t149127[] = {listed({listed({Value((a2_64455 - 8.0)), Value((h4_64451 - 2.0))}), listed({Value((a2_64455 - 8.6)), Value((h4_64451 + 15.0))}), listed({Value((a2_64455 + 8.0)), Value((h4_64451 + 14.0))}), listed({Value((a2_64455 + 8.4)), Value((h4_64451 - 2.0))})}), listed({Value(124.0), Value(74.0), Value(52.0)})}; invoke(t149126, NM(487), SITE(90188), t149127, uint32_t(2)); }); });
}
} else {
{
Value q2_64456 = Value(array());
{ double e_64457 = 0.0;
for (; (e_64457 <= 26.0); (e_64457 = (e_64457 + 1.0))) {
{
double u_64458 = (e_64457 / 26.0);
(void)({ const Value t149129 = q2_64456; ({ const Value t149130[] = {listed({Value(((a2_64455 - 21.0) + (42.0 * u_64458))), Value(((h4_64451 + 3.0) + ((15.0 * std::fabs(std::sin((u_64458 * 7.2)))) * (0.4 + (0.6 * u_64458)))))})}; invoke(t149129, NM(2), SITE(90189), t149130, uint32_t(1)); }); });
}
} }
(void)({ const Value t149131 = P15_64450; ({ const Value t149132[] = {listed({q2_64456, ({ const Value t149133 = q2_64456; ({ const Value t149134[] = {Value(function(w9892, "", 1, {}, 2))}; invoke(t149133, NM(16), SITE(90190), t149134, uint32_t(1)); }); })}), listed({Value(168.0), Value(172.0), Value(174.0)}), Value(Jmax(1.0, (0.8 * num(get(T6_64449, NM(302), SITE(90191))))))}; invoke(t149131, NM(210), SITE(90192), t149132, uint32_t(3)); }); });
(void)({ const Value t149135 = P15_64450; ({ const Value t149136[] = {listed({listed({listed({Value((a2_64455 - 14.0)), Value(h4_64451)}), listed({Value((a2_64455 - 14.0)), Value((h4_64451 + 11.0))})}), listed({listed({Value((a2_64455 + 2.0)), Value(h4_64451)}), listed({Value((a2_64455 + 2.0)), Value((h4_64451 + 10.0))})}), listed({listed({Value((a2_64455 + 17.0)), Value(h4_64451)}), listed({Value((a2_64455 + 17.0)), Value((h4_64451 + 15.0))})})}), get(P15_64450, NM(190), SITE(90193)), Value(0.7)}; invoke(t149135, NM(210), SITE(90194), t149136, uint32_t(3)); }); });
}
}
}
if ((less(get(get(K2_64447, NM(207), SITE(90195)), NM(577), SITE(90196)), Value((-4.0)), 1) && less(get(T6_64449, NM(302), SITE(90197)), Value(0.3), 1))) {
{ double e_64461 = 0.0;
for (; (e_64461 < 5.0); (e_64461 = (e_64461 + 1.0))) {
{
(void)({ Value t149142 = get(K2_64447, NM(186), SITE(90199)); ({ const Value t149141 = ({ const Value t149138 = T6_64449; ({ const Value t149139[] = {({ Value t149140 = listed({listed({Value(60.0), Value(70.0), Value(84.0)}), listed({Value(160.0), Value(70.0), Value(56.0)}), listed({Value(200.0), Value(180.0), Value(130.0)})}); element(t149140, Jmod(e_64461, 3.0)); })}; invoke(t149138, NM(484), SITE(90198), t149139, uint32_t(1)); }); }); set(t149142, NM(27), t149141, SITE(90200)); t149141; }); });
(void)({ const Value t149143 = get(K2_64447, NM(186), SITE(90201)); ({ const Value t149144[] = {({ const Value t149145 = P15_64450; ({ const Value t149146[] = {Value(({ double t149148 = ((-40.0) + (e_64461 * 13.0)); (t149148 + (5.0 * std::sin(({ double t149147 = (num(get(K2_64447, NM(507), SITE(90202))) * 0.05); (t149147 + (e_64461 * 2.0)); })))); }))}; invoke(t149145, NM(481), SITE(90203), t149146, uint32_t(1)); }); }), ({ const Value t149149 = P15_64450; ({ const Value t149150[] = {Value((h4_64451 + 1.8))}; invoke(t149149, NM(485), SITE(90204), t149150, uint32_t(1)); }); }), Value(Jmax(0.9, (0.6 * num(get(T6_64449, NM(302), SITE(90205)))))), Value(Jmax(1.5, (1.8 * num(get(T6_64449, NM(302), SITE(90206))))))}; invoke(t149143, NM(46), SITE(90207), t149144, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t149151 = P15_64450; ({ const Value t149152[] = {Value(a2_64455), Value((h4_64451 + 20.0)), Value(30.0), listed({Value(150.0), Value(190.0), Value(255.0)}), Value(0.3)}; invoke(t149151, NM(498), SITE(90208), t149152, uint32_t(5)); }); });
return undefined;
}
// manor 44509
Value w9935(const Call& c) { (void)c;     Value K2_64864 = c[0]; Value i_64865 = c[1]; Value T6_64866 = c[2]; 
Value P15_64867 = f419(K2_64864, T6_64866, made(SHAPE(1523), {Value(1.0)})); Value wall6_64868 = ({ Value t150399 = listed({listed({Value(226.0), Value(218.0), Value(196.0)}), listed({Value(228.0), Value(204.0), Value(150.0)}), listed({Value(216.0), Value(206.0), Value(200.0)})}); element(t150399, double(i32((num(({ const Value t150397 = T6_64866; ({ const Value t150398[] = {Value(1.0)}; invoke(t150397, NM(61), SITE(90943), t150398, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t150400 = P15_64867; ({ const Value t150401[] = {Value((-27.0)), Value((-0.3)), Value(54.0), Value(9.4), Value(5.4), wall6_64868, listed({Value(132.0), Value(76.0), Value(60.0)}), Value(4.0)}; invoke(t150400, NM(282), SITE(90944), t150401, uint32_t(8)); }); });
(void)({ const Value t150402 = P15_64867; ({ const Value t150403[] = {Value((-25.4)), Value(1.1), Value(17.0), Value(2.0), Value(3.1), Value(4.0), Value(1.3), Value(2.3), get(i_64865, NM(516), SITE(90945)), made(SHAPE(1561), {listed({Value(234.0), Value(232.0), Value(222.0)}), Value(0.97)})}; invoke(t150402, NM(495), SITE(90946), t150403, uint32_t(10)); }); });
(void)({ const Value t150404 = P15_64867; ({ const Value t150405[] = {Value((-7.4)), Value((-0.3)), Value(14.8), Value(10.4), wall6_64868}; invoke(t150404, NM(488), SITE(90947), t150405, uint32_t(5)); }); });
(void)({ const Value t150406 = P15_64867; ({ const Value t150407[] = {listed({listed({Value((-8.4)), Value(10.0)}), listed({Value(0.0), Value(14.6)}), listed({Value(8.4), Value(10.0)})}), listed({Value(234.0), Value(230.0), Value(218.0)})}; invoke(t150406, NM(487), SITE(90948), t150407, uint32_t(2)); }); });
{ double e_64869 = 0.0;
for (; (e_64869 < 5.0); (e_64869 = (e_64869 + 1.0))) {
(void)({ const Value t150409 = P15_64867; ({ const Value t150410[] = {Value(((-6.9) + (e_64869 * 3.2))), Value(0.0), Value(1.0), Value(10.0), listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t150409, NM(488), SITE(90949), t150410, uint32_t(5)); }); });
} }
(void)({ const Value t150411 = P15_64867; ({ const Value t150412[] = {Value((-5.4)), Value(1.1), Value(4.0), Value(2.0), Value(3.2), Value(4.2), Value(1.5), Value(2.6), add(get(i_64865, NM(516), SITE(90950)), Value(1.0))}; invoke(t150411, NM(495), SITE(90951), t150412, uint32_t(9)); }); });
(void)({ const Value t150413 = P15_64867; ({ const Value t150414[] = {Value((-9.0)), Value((-0.3)), Value(18.0), Value(0.7), listed({Value(190.0), Value(184.0), Value(172.0)})}; invoke(t150413, NM(488), SITE(90952), t150414, uint32_t(5)); }); });
(void)({ const Value t150415 = P15_64867; ({ const Value t150416[] = {Value(0.0), Value(11.8), Value(0.9), listed({Value(120.0), Value(128.0), Value(128.0)})}; invoke(t150415, NM(349), SITE(90953), t150416, uint32_t(4)); }); });
for (Walk t150417(listed({Value((-16.0)), Value(14.0)})); t150417.next();) { Value a2_64870 = t150417.now();
(void)({ const Value t150418 = P15_64867; ({ const Value t150419[] = {a2_64870, Value(13.0), Value(1.5), Value(2.6), listed({Value(160.0), Value(110.0), Value(92.0)})}; invoke(t150418, NM(488), SITE(90954), t150419, uint32_t(5)); }); });
}
(void)({ const Value t150420 = P15_64867; ({ const Value t150421[] = {Value((-38.0)), Value(0.0), Value(19.0), TX(225), Value(2.0)}; invoke(t150420, NM(500), SITE(90955), t150421, uint32_t(5)); }); });
(void)({ const Value t150422 = P15_64867; ({ const Value t150423[] = {Value(38.0), Value(0.0), Value(21.0), TX(225), Value(4.0)}; invoke(t150422, NM(500), SITE(90956), t150423, uint32_t(5)); }); });
(void)({ const Value t150424 = P15_64867; ({ const Value t150425[] = {Value((-49.0)), Value(0.0), Value(15.0), TX(225), Value(5.0)}; invoke(t150424, NM(500), SITE(90957), t150425, uint32_t(5)); }); });
(void)({ const Value t150426 = P15_64867; ({ const Value t150427[] = {listed({listed({Value((-27.0)), Value(0.0)}), listed({Value((-27.0)), Value(9.0)}), listed({Value(27.0), Value(9.0)}), listed({Value(27.0), Value(0.0)})}), Value(0.25), Value(0.4)}; invoke(t150426, NM(493), SITE(90958), t150427, uint32_t(3)); }); });
if (less(get(T6_64866, NM(302), SITE(90959)), Value(1.2), 1)) {
(void)({ const Value t150428 = P15_64867; ({ const Value t150429[] = {Value(0.0), Value((-0.9)), Value(8.0), Value(0.5), (less(get(K2_64864, NM(559), SITE(90960)), Value(0.4), 1) ? listed({Value(214.0), Value(221.0), Value(228.0)}) : listed({Value(96.0), Value(124.0), Value(66.0)}))}; invoke(t150428, NM(490), SITE(90961), t150429, uint32_t(5)); }); });
}
return undefined;
}
// function 45825
Value w10050(const Call& c) { Globals& G = *now_; (void)c;   const Value k_65566 = c.fn->held_()[0];  Value K2_65567 = c[0]; Value i_65568 = c[1]; Value T6_65569 = c[2]; 
if ((!truthy(({ const Value t152172[] = {K2_65567}; call(G.dug_1374, undefined, t152172, uint32_t(1)); })) || less(({ const Value t152173[] = {K2_65567, i_65568}; call(G.inPit_1373, undefined, t152173, uint32_t(2)); }), Value(0.08), 0))) {
(void)({ const Value t152174 = G.sights3_1321; const Value t152175 = element(t152174, k_65566); ({ const Value t152176[] = {K2_65567, i_65568, T6_65569}; call(t152175, t152174, t152176, uint32_t(3)); }); });
} else {
if (less(({ const Value t152177[] = {K2_65567, i_65568}; call(G.inPit_1373, undefined, t152177, uint32_t(2)); }), Value(0.8), 1)) {
(void)({ const Value t152178 = G.sights3_1321; ({ Arr* t152179 = array(2); t152179->push(K2_65567); spread(t152179, ({ const Value t152180[] = {K2_65567, i_65568, T6_65569, Value((520.0 + (90.0 * num(({ const Value t152181 = T6_65569; ({ const Value t152182[] = {Value(40.0)}; invoke(t152181, NM(61), SITE(92030), t152182, uint32_t(1)); }); })))))}; call(G.move_1371, undefined, t152180, uint32_t(4)); })); const Value t152179r = invoke(t152178, NM(2934), SITE(92031), t152179->a, uint32_t(t152179->n)); keep(t152179); t152179r; }); });
}
}
return undefined;
}
// lanterns 46974
Value w10138(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66019 = c[0]; Value q2_66020 = c[1]; Value T6_66021 = c[2]; 
Value doy_66022 = ({ const Value t153345[] = {K2_66019}; call(G.doyOf_1039, undefined, t153345, uint32_t(1)); }); bool nov_66023 = (less(doy_66022, Value(304.0), 1) && less(doy_66022, Value(322.0), 0)); Value g_66024 = ({ const Value t153346[] = {K2_66019, Value(60.0), Value(0.8), Value((num(({ const Value t153347 = T6_66021; ({ const Value t153348[] = {Value(1.0)}; invoke(t153347, NM(61), SITE(92778), t153348, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t153346, uint32_t(4)); });
if ((!nov_66023 && !truthy(({ const Value t153349[] = {K2_66019}; call(G.out_1386, undefined, t153349, uint32_t(1)); })))) {
return undefined;
}
if ((nov_66023 && less(get(get(K2_66019, NM(207), SITE(92779)), NM(577), SITE(92780)), Value((-11.0)), 0))) {
return undefined;
}
Value P15_66025 = f419(K2_66019, ({ Obj* t153350 = object(3); copyInto(t153350, T6_66021); t153350->put(NM(7), element(({ const Value t153351 = T6_66021; ({ const Value t153352[] = {({ Value t153353 = get(q2_66020, NM(103), SITE(92781)); add(t153353, get(g_66024, NM(7), SITE(92782))); })}; invoke(t153351, NM(81), SITE(92783), t153352, uint32_t(1)); }); }), 0.0)); t153350->put(NM(8), element(({ const Value t153354 = T6_66021; ({ const Value t153355[] = {({ Value t153356 = get(q2_66020, NM(103), SITE(92784)); add(t153356, get(g_66024, NM(7), SITE(92785))); })}; invoke(t153354, NM(81), SITE(92786), t153355, uint32_t(1)); }); }), 1.0)); Value{t153350}; }), undefined);
{ double e_66026 = 0.0;
for (; (e_66026 < 8.0); (e_66026 = (e_66026 + 1.0))) {
{
double a2_66027 = (({ double t153358 = (-num(get(g_66024, NM(370), SITE(92787)))); (t153358 * e_66026); }) * 1.05);
(void)({ const Value t153359 = K2_66019; ({ const Value t153360[] = {add(({ Value t153361 = get(q2_66020, NM(103), SITE(92788)); add(t153361, get(g_66024, NM(7), SITE(92789))); }), Value(a2_66027)), get(q2_66020, NM(522), SITE(92790)), ((Jmod(e_66026, 4.0) == 0.0) ? ({ Obj* t153362 = object(3); copyInto(t153362, ({ const Value t153363 = K2_66019; ({ const Value t153364[] = {({ Value t153365 = get(q2_66020, NM(532), SITE(92791)); add(t153365, Value(e_66026)); })}; invoke(t153363, NM(578), SITE(92792), t153364, uint32_t(1)); }); })); t153362->put(NM(784), Value(({ double t153366 = (num(get(g_66024, NM(762), SITE(92793))) * 4.4); (t153366 + e_66026); }))); t153362->put(NM(370), get(g_66024, NM(370), SITE(92794))); Value{t153362}; }) : ({ const Value t153367[] = {K2_66019, ({ Value t153368 = get(q2_66020, NM(532), SITE(92795)); add(t153368, Value(e_66026)); }), made(SHAPE(1591), {Value(({ double t153369 = (num(get(g_66024, NM(762), SITE(92796))) * 6.0); (t153369 + e_66026); })), get(g_66024, NM(370), SITE(92797)), (nov_66023 ? ({ 0.0; undefined; }) : TX(510)), ({ Value t153370 = listed({TX(11694), TX(1418), TX(11748)}); element(t153370, Jmod(e_66026, 3.0)); }), Value((nov_66023 ? 3.0 : 1.0)), ({ Value t153371 = listed({TX(11777), TX(688), TX(11778)}); element(t153371, Jmod(e_66026, 3.0)); })})}; call(G.kids_1040, undefined, t153367, uint32_t(3)); }))}; invoke(t153359, NM(579), SITE(92798), t153360, uint32_t(3)); }); });
if (truthy(({ const bool t153372 = nov_66023; !t153372 ? Value(t153372) : Value(Jmod(e_66026, 4.0)); }))) {
{
double lx2_66028 = (a2_66027 + (num(get(g_66024, NM(370), SITE(92799))) * 0.5));
(void)({ const Value t153373 = P15_66025; ({ const Value t153374[] = {listed({listed({listed({Value((lx2_66028 - (num(get(g_66024, NM(370), SITE(92800))) * 0.2))), Value(0.9)}), listed({Value(lx2_66028), Value(1.25)}), listed({Value(lx2_66028), Value(1.0)})})}), get(P15_66025, NM(190), SITE(92801)), Value(0.7)}; invoke(t153373, NM(210), SITE(92802), t153374, uint32_t(3)); }); });
{
Value q1_66029 = ({ Value t153375 = listed({listed({Value(230.0), Value(150.0), Value(60.0)}), listed({Value(220.0), Value(90.0), Value(80.0)}), listed({Value(240.0), Value(210.0), Value(100.0)})}); element(t153375, Jmod(e_66026, 3.0)); }); Value on14_66030 = ({ const Value t153376 = get(K2_66019, NM(207), SITE(92803)); ({ const Value t153377[] = {Value(0.7), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t153376, NM(220), SITE(92804), t153377, uint32_t(4)); }); });
(void)({ const Value t153378 = P15_66025; ({ const Value t153379[] = {Value(lx2_66028), Value(0.85), Value(2.2), listed({Value(255.0), Value(180.0), Value(90.0)}), Value(0.16), Value(0.7)}; invoke(t153378, NM(498), SITE(92805), t153379, uint32_t(6)); }); });
(void)({ const Value t153380 = P15_66025; ({ const Value t153381[] = {Value(lx2_66028), Value(0.85), Value(0.17), (less(on14_66030, Value(0.02), 1) ? ({ const Value t153382 = K2_66019; ({ const Value t153383[] = {({ const Value t153384 = K2_66019; ({ const Value t153385[] = {({ const Value t153386 = get(K2_66019, NM(207), SITE(92806)); ({ const Value t153387[] = {q1_66029}; invoke(t153386, NM(193), SITE(92807), t153387, uint32_t(1)); }); }), ({ const Value t153388 = K2_66019; ({ const Value t153389[] = {q1_66029, listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.4)}; invoke(t153388, NM(480), SITE(92808), t153389, uint32_t(3)); }); }), on14_66030}; invoke(t153384, NM(480), SITE(92809), t153385, uint32_t(3)); }); })}; invoke(t153382, NM(479), SITE(92810), t153383, uint32_t(1)); }); }) : q1_66029), Value(false)}; invoke(t153380, NM(349), SITE(92811), t153381, uint32_t(5)); }); });
}
}
}
}
} }
return undefined;
}
// function 47563
Value w10173(const Call& c) { (void)c;   const Value r4_66144 = c.fn->held_()[0]; const Value a2_66140 = c.fn->held_()[1]; const Value b_66141 = c.fn->held_()[2]; const Value c2_66142 = c.fn->held_()[3]; Box* n3_66143 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value x_66145 = c[0]; Value y_66146 = c[1]; 
return add(x_66145, Value(({ double t153613 = (num(y_66146) - num(x_66145)); (t153613 * num(f10172(a2_66140, b_66141, c2_66142, n3_66143))); })));
}
// function 49584
Value w10297(const Call& c) { (void)c;     Value p_66700 = c[0]; Value q2_66701 = c[1]; 
return Value(({ Value t154674 = element(p_66700, 0.0); (num(t154674) - num(element(q2_66701, 0.0))); }));
}
// plot 49631
Value w10313(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_66733 = c[0]; 
Value keep4_66734 = ({ const Value t154689 = get(get(self, NM(1204), SITE(93687)), NM(104), SITE(93688)); Value t154688 = get(t154689, NM(2950), SITE(93685)); if (!truthy(t154688)) { t154688 = construct(global(NM(653), SITE(93689)), nullptr, uint32_t(0)); set(t154689, NM(2950), t154688, SITE(93686)); } t154688; });
Value p_66735 = ({ const Value t154690 = keep4_66734; ({ const Value t154691[] = {i_66733}; invoke(t154690, NM(75), SITE(93690), t154691, uint32_t(1)); }); });
if (({ Value t154692 = p_66735; !equal(t154692, ({ 0.0; undefined; })); })) {
return p_66735;
}
Value h4_66736 = Value(function(w10314, "h4", 1, {i_66733, self}, 2)); Value edge8_66737 = Value(function(w10315, "edge8", 1, {self}, 2));
Box* a2_66738 = box(({ const Value t154693[] = {i_66733}; call(edge8_66737, undefined, t154693, uint32_t(1)); })); Box* b_66739 = box(({ const Value t154694[] = {add(i_66733, Value(1.0))}; call(edge8_66737, undefined, t154694, uint32_t(1)); }));
double mid6_66740 = (num(({ Value t154695 = a2_66738->v; add(t154695, b_66739->v); })) / 2.0); Value r4_66741 = ({ const Value t154696 = get(self, NM(329), SITE(93691)); ({ const Value t154697[] = {Value(function(w10316, "", 1, {Value(reinterpret_cast<uint64_t>(b_66739), 0), Value(reinterpret_cast<uint64_t>(a2_66738), 0)}, 2))}; invoke(t154696, NM(208), SITE(93692), t154697, uint32_t(1)); }); });
if (truthy(r4_66741)) {
{
(void)(a2_66738->v = Value(({ Value t154698 = a2_66738->v; Jmax(num(t154698), num(add(element(r4_66741, 0.0), Value(0.3)))); })));
(void)(b_66739->v = Value(({ Value t154699 = b_66739->v; Jmin(num(t154699), (num(element(r4_66741, 1.0)) - 0.3)); })));
for (Walk t154700(get(self, NM(98), SITE(93693))); t154700.next();) { Value s2_66746 = t154700.now();
if ((({ Value t154701 = add(s2_66746, Value(5.4)); less(t154701, a2_66738->v, 1); }) && ({ double t154702 = (num(s2_66746) - 5.4); less(Value(t154702), b_66739->v, 0); }))) {
{
if (less(s2_66746, Value((num(({ Value t154703 = a2_66738->v; add(t154703, b_66739->v); })) / 2.0)), 1)) {
(void)(b_66739->v = Value(({ Value t154704 = b_66739->v; Jmin(num(t154704), (num(s2_66746) - 5.4)); })));
} else {
(void)(a2_66738->v = Value(({ Value t154705 = a2_66738->v; Jmax(num(t154705), num(add(s2_66746, Value(5.4)))); })));
}
}
}
}
for (Walk t154706(get(self, NM(1291), SITE(93694))); t154706.next();) { Value q2_66747 = t154706.now();
if ((({ Value t154707 = b_66739->v; less(t154707, element(q2_66747, 0.0), 1); }) && ({ Value t154708 = a2_66738->v; less(t154708, element(q2_66747, 1.0), 0); }))) {
(void)(b_66739->v = a2_66738->v);
}
}
}
}
if ((!truthy(r4_66741) || (({ Value t154709 = b_66739->v; (num(t154709) - num(a2_66738->v)); }) < 3.0))) {
(void)(p_66735 = null);
} else {
{
Value K2_66748 = get(self, NM(1204), SITE(93695)); const Value t154710 = K2_66748; needObject(t154710); Value world_66749 = get(t154710, NM(515), SITE(93696)); Value type_66750 = get(({ const Value t154711 = world_66749; ({ const Value t154712[] = {Value(mid6_66740), Value(12.0)}; invoke(t154711, NM(81), SITE(93697), t154712, uint32_t(2)); }); }), NM(623), SITE(93698)); Value L5_66751 = get(self, NM(256), SITE(93699)); double big4_66752 = (truthy(({ const Value t154713 = G.CITY3_1572; ({ const Value t154714[] = {type_66750}; invoke(t154713, NM(84), SITE(93700), t154714, uint32_t(1)); }); })) ? 0.45 : 1.0); Value u_66753 = ({ const Value t154715[] = {Value(0.0)}; call(h4_66736, undefined, t154715, uint32_t(1)); }); Value kind3_66754 = (less(u_66753, Value((num(get(L5_66751, NM(1109), SITE(93703))) * big4_66752)), 0) ? TX(11806) : (less(u_66753, ({ double t154716 = (num(get(L5_66751, NM(1109), SITE(93701))) * big4_66752); add(Value(t154716), get(L5_66751, NM(835), SITE(93702))); }), 0) ? TX(11807) : TX(11808))); Value l_66755 = Value(array()); double W9_66756 = ({ Value t154717 = b_66739->v; (num(t154717) - num(a2_66738->v)); });
(void)(p_66735 = made(SHAPE(1609), {i_66733, a2_66738->v, b_66739->v, kind3_66754, l_66755, (less(({ const Value t154720[] = {Value(2.0)}; call(h4_66736, undefined, t154720, uint32_t(1)); }), Value(0.55), 0) ? ({ Value t154719 = a2_66738->v; add(t154719, Value(((0.25 + (0.5 * num(({ const Value t154718[] = {Value(3.0)}; call(h4_66736, undefined, t154718, uint32_t(1)); })))) * W9_66756))); }) : null)}));
{ Value X_66764 = add(a2_66738->v, Value(0.9)); double n3_66765 = 0.0;
for (; ({ Value t154724 = X_66764; less(t154724, Value((num(b_66739->v) - 0.8)), 0); }); (void)(X_66764 = ({ Value t154722 = X_66764; add(t154722, Value((1.1 + (1.5 * num(({ const Value t154721[] = {Value(4.0), Value(n3_66765)}; call(h4_66736, undefined, t154721, uint32_t(2)); })))))); })), (n3_66765 = (n3_66765 + 1.0))) {
if ((({ Value t154726 = ({ const Value t154725[] = {Value(5.0), Value(n3_66765)}; call(h4_66736, undefined, t154725, uint32_t(2)); }); less(t154726, Value((equal(kind3_66754, TX(11808)) ? 0.5 : 0.62)), 0); }) && !truthy(({ const Value t154728 = get(p_66735, NM(1933), SITE(93704)); !truthy(t154728) ? t154728 : Value((std::fabs(({ Value t154727 = X_66764; (num(t154727) - num(get(p_66735, NM(1933), SITE(93705)))); })) < 1.5)); })))) {
(void)({ Value t154734 = (less(({ const Value t154729[] = {Value(6.0), Value(n3_66765)}; call(h4_66736, undefined, t154729, uint32_t(2)); }), Value(0.24), 0) ? TX(11809) : TX(24)); Value t154735 = X_66764; double t154736 = ({ double t154731 = (G.WALK_1565 + 0.9); (t154731 + (0.9 * num(({ const Value t154730[] = {Value(7.0), Value(n3_66765)}; call(h4_66736, undefined, t154730, uint32_t(2)); })))); }); double t154737 = (0.34 + (0.34 * num(({ const Value t154732[] = {Value(8.0), Value(n3_66765)}; call(h4_66736, undefined, t154732, uint32_t(2)); })))); f10317(t154734, t154735, t154736, t154737, (0.45 + (0.4 * num(({ const Value t154733[] = {Value(9.0), Value(n3_66765)}; call(h4_66736, undefined, t154733, uint32_t(2)); })))), undefined, l_66755, h4_66736); });
}
} }
if (equal(kind3_66754, TX(11806))) {
{
if (truthy(({ const Value t154739 = get(L5_66751, NM(2951), SITE(93706)); !truthy(t154739) ? t154739 : Value(less(({ const Value t154738[] = {Value(10.0)}; call(h4_66736, undefined, t154738, uint32_t(1)); }), Value(0.8), 0)); }))) {
{
for (Walk t154740((truthy(get(p_66735, NM(1933), SITE(93709))) ? listed({listed({add(a2_66738->v, Value(0.3)), Value((num(get(p_66735, NM(1933), SITE(93707))) - 0.9))}), listed({add(get(p_66735, NM(1933), SITE(93708)), Value(0.9)), Value((num(b_66739->v) - 0.3))})}) : listed({listed({add(a2_66738->v, Value(0.3)), Value((num(b_66739->v) - 0.3))})}))); t154740.next();) { const Value t154741 = listOf(t154740.now()); Value x_66766 = element(t154741, 0.0); Value y_66767 = element(t154741, 1.0);
if (((num(y_66767) - num(x_66766)) > 1.0)) {
(void)({ double t154743 = (G.STRIP_1566 + 0.1); double t154744 = (num(y_66767) - num(x_66766)); f10317(TX(1191), x_66766, t154743, t154744, (0.46 + (0.24 * num(({ const Value t154742[] = {Value(11.0)}; call(h4_66736, undefined, t154742, uint32_t(1)); })))), Value(0.7), l_66755, h4_66736); });
}
}
}
}
{ double n3_66768 = 0.0;
for (; (n3_66768 < 4.0); (n3_66768 = (n3_66768 + 1.0))) {
{
bool tree6_66769 = less(({ const Value t154746[] = {Value(12.0), Value(n3_66768)}; call(h4_66736, undefined, t154746, uint32_t(2)); }), Value(0.4), 0); double d_66770 = (10.0 + (7.0 * num(({ const Value t154747[] = {Value(13.0), Value(n3_66768)}; call(h4_66736, undefined, t154747, uint32_t(2)); }))));
(void)({ Value t154755 = (tree6_66769 ? TX(11805) : (less(({ const Value t154748[] = {Value(12.0), Value(n3_66768)}; call(h4_66736, undefined, t154748, uint32_t(2)); }), Value(0.8), 1) ? TX(11809) : TX(24))); Value t154756 = ({ Value t154751 = a2_66738->v; add(t154751, Value(((W9_66756 * ({ double t154750 = (n3_66768 + 0.2); (t154750 + (0.6 * num(({ const Value t154749[] = {Value(14.0), Value(n3_66768)}; call(h4_66736, undefined, t154749, uint32_t(2)); })))); })) / 4.0))); }); double t154757 = (tree6_66769 ? (0.9 + (0.5 * num(({ const Value t154752[] = {Value(15.0), Value(n3_66768)}; call(h4_66736, undefined, t154752, uint32_t(2)); })))) : (0.4 + (0.5 * num(({ const Value t154753[] = {Value(15.0), Value(n3_66768)}; call(h4_66736, undefined, t154753, uint32_t(2)); }))))); f10317(t154755, t154756, d_66770, t154757, (tree6_66769 ? 2.4 : (0.5 + (0.5 * num(({ const Value t154754[] = {Value(16.0), Value(n3_66768)}; call(h4_66736, undefined, t154754, uint32_t(2)); }))))), undefined, l_66755, h4_66736); });
}
} }
}
}
if (equal(kind3_66754, TX(11807))) {
{ double n3_66771 = 0.0; double d_66772 = (G.STRIP_1566 + 1.0);
for (; (d_66772 < 18.0); (void)(d_66772 = ({ double t154759 = d_66772; (t154759 + (1.5 + (0.5 * num(({ const Value t154758[] = {Value(17.0), Value(n3_66771)}; call(h4_66736, undefined, t154758, uint32_t(2)); }))))); })), (n3_66771 = (n3_66771 + 1.0))) {
{ Value X_66773 = ({ Value t154766 = add(a2_66738->v, Value(0.9)); add(t154766, Value((1.1 * num(({ const Value t154765[] = {Value(18.0), Value(n3_66771)}; call(h4_66736, undefined, t154765, uint32_t(2)); }))))); }); double j_66774 = 0.0;
for (; ({ Value t154767 = X_66773; less(t154767, Value((num(b_66739->v) - 0.8)), 0); }); (void)(X_66773 = ({ Value t154763 = X_66773; add(t154763, Value((1.5 + (1.5 * num(({ const Value t154761[] = {Value(19.0), Value(({ double t154762 = (n3_66771 * 16.0); (t154762 + j_66774); }))}; call(h4_66736, undefined, t154761, uint32_t(2)); })))))); })), (j_66774 = (j_66774 + 1.0))) {
{
Value q2_66775 = ({ const Value t154768[] = {Value(20.0), Value(({ double t154769 = (n3_66771 * 16.0); (t154769 + j_66774); }))}; call(h4_66736, undefined, t154768, uint32_t(2)); });
if (truthy(({ const bool t154772 = less(q2_66775, Value(0.24), 0); t154772 ? Value(t154772) : ({ const Value t154771 = get(p_66735, NM(1933), SITE(93710)); !truthy(t154771) ? t154771 : Value((std::fabs(({ Value t154770 = X_66773; (num(t154770) - num(get(p_66735, NM(1933), SITE(93711)))); })) < 1.3)); }); }))) {
continue;
}
(void)({ Value t154781 = (less(q2_66775, Value(0.78), 1) ? TX(11809) : (truthy(({ const Value t154773 = get(L5_66751, NM(2952), SITE(93712)); !truthy(t154773) ? t154773 : Value(less(q2_66775, Value(0.4), 0)); })) ? TX(25) : TX(24))); Value t154782 = X_66773; double t154783 = ({ double t154776 = d_66772; (t154776 + (0.7 * num(({ const Value t154774[] = {Value(21.0), Value(({ double t154775 = (n3_66771 * 16.0); (t154775 + j_66774); }))}; call(h4_66736, undefined, t154774, uint32_t(2)); })))); }); double t154784 = (0.36 + (0.5 * Jpow(num(({ const Value t154777[] = {Value(22.0), Value(({ double t154778 = (n3_66771 * 16.0); (t154778 + j_66774); }))}; call(h4_66736, undefined, t154777, uint32_t(2)); })), 1.5))); f10317(t154781, t154782, t154783, t154784, (0.4 + (0.7 * num(({ const Value t154779[] = {Value(23.0), Value(({ double t154780 = (n3_66771 * 16.0); (t154780 + j_66774); }))}; call(h4_66736, undefined, t154779, uint32_t(2)); })))), undefined, l_66755, h4_66736); });
}
} }
} }
}
if (equal(kind3_66754, TX(11808))) {
{
double n3_66776 = Jmax(1.0, Jround((W9_66756 / 5.0)));
{ double j_66777 = 0.0;
for (; (j_66777 < n3_66776); (j_66777 = (j_66777 + 1.0))) {
{
Value X_66778 = ({ Value t154788 = a2_66738->v; add(t154788, Value(((W9_66756 * ({ double t154787 = (j_66777 + 0.5); (t154787 + (0.3 * (num(({ const Value t154786[] = {Value(24.0), Value(j_66777)}; call(h4_66736, undefined, t154786, uint32_t(2)); })) - 0.5))); })) / n3_66776))); }); double d_66779 = (9.0 + (5.5 * num(({ const Value t154789[] = {Value(25.0), Value(j_66777)}; call(h4_66736, undefined, t154789, uint32_t(2)); })))); Value q2_66780 = ({ const Value t154790[] = {Value(26.0), Value(j_66777)}; call(h4_66736, undefined, t154790, uint32_t(2)); });
if (less(q2_66780, Value(0.42), 0)) {
{
(void)f10317(TX(178), Value((num(X_66778) - 0.9)), d_66779, 1.8, 0.5, Value(0.8), l_66755, h4_66736);
(void)({ Value t154791 = (less(q2_66780, Value(0.2), 0) ? TX(11809) : TX(24)); f10317(t154791, Value((num(X_66778) - 0.4)), (d_66779 + 0.35), 0.46, 1.0, undefined, l_66755, h4_66736); });
(void)f10317(TX(24), add(X_66778, Value(0.42)), (d_66779 + 0.42), 0.42, 0.95, undefined, l_66755, h4_66736);
}
} else {
if (less(q2_66780, Value(0.72), 0)) {
{
(void)f10317(TX(2765), Value((num(X_66778) - 0.75)), (d_66779 + 2.0), 1.5, 0.06, Value(1.5), l_66755, h4_66736);
(void)f10317(TX(11805), X_66778, (d_66779 + 2.75), (0.9 + (0.4 * num(({ const Value t154792[] = {Value(27.0), Value(j_66777)}; call(h4_66736, undefined, t154792, uint32_t(2)); })))), 2.4, undefined, l_66755, h4_66736);
}
} else {
(void)f10317(TX(2020), Value((num(X_66778) - 0.9)), d_66779, 1.8, 0.46, Value(0.5), l_66755, h4_66736);
}
}
}
} }
}
}
if (less(({ const Value t154793[] = {Value(28.0)}; call(h4_66736, undefined, t154793, uint32_t(1)); }), Value(0.6), 0)) {
{ double d_66781 = (G.STRIP_1566 + 0.9); double n3_66782 = 0.0;
for (; (d_66781 < 18.0); (void)(d_66781 = (d_66781 + 3.4)), (n3_66782 = (n3_66782 + 1.0))) {
{
(void)({ Value t154797 = (truthy(({ const Value t154796 = get(L5_66751, NM(2951), SITE(93713)); !truthy(t154796) ? t154796 : Value(less(({ const Value t154795[] = {Value(29.0)}; call(h4_66736, undefined, t154795, uint32_t(1)); }), Value(0.6), 0)); })) ? TX(1191) : TX(1534)); double t154798 = (num(a2_66738->v) - 0.05); f10317(t154797, Value(t154798), d_66781, 0.5, 0.8, Value(3.42), l_66755, h4_66736); });
Value o_66783 = ({ const Value t154799 = l_66755; ({ const Value t154800[] = {Value((-1.0))}; invoke(t154799, NM(81), SITE(93714), t154800, uint32_t(1)); }); });
(void)({ const double t154801 = n3_66782; set(o_66783, NM(563), Value(t154801), SITE(93715)); t154801; });
(void)({ const bool t154802 = ((d_66781 + 3.4) >= 18.0); set(o_66783, NM(1294), Value(t154802), SITE(93716)); t154802; });
}
} }
}
(void)({ const Value t154803 = l_66755; ({ const Value t154804[] = {Value(function(w10318, "", 2, {}, 2))}; invoke(t154803, NM(78), SITE(93717), t154804, uint32_t(1)); }); });
}
}
if (less(get(keep4_66734, NM(111), SITE(93718)), Value(90.0), 1)) {
(void)({ const Value t154805 = keep4_66734; invoke(t154805, NM(478), SITE(93719), nullptr, uint32_t(0)); });
}
(void)({ const Value t154806 = keep4_66734; ({ const Value t154807[] = {i_66733, p_66735}; invoke(t154806, NM(76), SITE(93720), t154807, uint32_t(2)); }); });
return p_66735;
}
// function 49686
Value w10318(const Call& c) { (void)c;     Value p2_66784 = c[0]; Value q2_66785 = c[1]; 
return Value(({ Value t154817 = get(p2_66784, NM(473), SITE(93725)); (num(t154817) - num(get(q2_66785, NM(473), SITE(93726)))); }));
}
// tree 50873
Value w10434(const Call& c) { (void)c;     Value c2_67243 = c[0]; Value a2_67244 = c[1]; Value b_67245 = c[2]; Value y_67246 = c[3]; 
double A3_67247 = (num(a2_67244) - 0.5); Value B14_67248 = add(b_67245, Value(0.45)); double n3_67249 = 7.0; double w_67250 = (num(B14_67248) - A3_67247);
(void)({ const Value t155536 = c2_67243; ({ const Value t155537[] = {B14_67248, add(y_67246, Value(0.1))}; invoke(t155536, NM(326), SITE(94187), t155537, uint32_t(2)); }); });
(void)({ const Value t155538 = c2_67243; ({ const Value t155539[] = {B14_67248, add(y_67246, Value(0.24))}; invoke(t155538, NM(276), SITE(94188), t155539, uint32_t(2)); }); });
{ double i_67251 = 0.0;
for (; (i_67251 < n3_67249); (i_67251 = (i_67251 + 1.0))) {
{
double x_67252 = ({ double t155541 = (num(B14_67248) - 0.12); (t155541 - ((i_67251 * w_67250) / n3_67249)); }); double t_67253 = (0.3 * (1.0 - (i_67251 / n3_67249)));
(void)({ const Value t155542 = c2_67243; ({ const Value t155543[] = {Value(x_67252), add(add(y_67246, Value(0.22)), Value(t_67253))}; invoke(t155542, NM(276), SITE(94189), t155543, uint32_t(2)); }); });
(void)({ const Value t155544 = c2_67243; ({ const Value t155545[] = {Value((x_67252 - ((w_67250 / n3_67249) * 0.5))), add(add(y_67246, Value(0.2)), Value((t_67253 * 0.62)))}; invoke(t155544, NM(276), SITE(94190), t155545, uint32_t(2)); }); });
}
} }
(void)({ const Value t155546 = c2_67243; ({ const Value t155547[] = {Value((A3_67247 - 0.1)), add(y_67246, Value(0.16))}; invoke(t155546, NM(276), SITE(94191), t155547, uint32_t(2)); }); });
(void)({ const Value t155548 = c2_67243; ({ const Value t155549[] = {Value((num(B14_67248) - 0.1)), add(y_67246, Value(0.04))}; invoke(t155548, NM(276), SITE(94192), t155549, uint32_t(2)); }); });
(void)({ const Value t155550 = c2_67243; invoke(t155550, NM(277), SITE(94193), nullptr, uint32_t(0)); });
return Value(true);
}
// hunt 52044
Value w10498(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67479 = c[0]; Value v_67480 = c[1]; Value here3_67481 = c[2]; Value st6_67482 = c[3]; 
Value T6_67483 = get(self, NM(807), SITE(94890)); Value Q6_67484 = get(T6_67483, NM(807), SITE(94891)); Value P15_67485 = get(Q6_67484, NM(2982), SITE(94892)); Value S44_67486 = get(Q6_67484, NM(3001), SITE(94893)); Value e_67487 = ({ const Value t156225 = self; ({ const Value t156226[] = {S44_67486}; invoke(t156225, NM(1146), SITE(94894), t156226, uint32_t(1)); }); }); Value k0_67488 = element(e_67487, 0.0);
if ((equal(k0_67488, Value(12.0)) || equal(k0_67488, Value(1.0)))) {
return Value(false);
}
double top3_67489 = ((({ Value t156227 = get(P15_67485, NM(13), SITE(94895)); Jmin(num(t156227), num(element(element(G.CAN_1714, k0_67488), 1.0))); }) / 3.6) * 0.97); double lim9_67490 = (num(get(here3_67481, NM(708), SITE(94896))) / 3.6); Value moto2_67491 = get(T6_67483, NM(346), SITE(94897)); bool ours3_67492 = (({ Value t156229 = ({ const Value t156228 = self; invoke(t156228, NM(1391), SITE(94898), nullptr, uint32_t(0)); }); less(t156229, get(get(Q6_67484, NM(2992), SITE(94899)), NM(736), SITE(94900)), 1); }) && less(add(v_67480, Value(15.0)), Value(top3_67489), 0)); double base11_67493 = (truthy(moto2_67491) ? ({ double t156233 = ({ const double t156230 = lim9_67490; truthy(t156230) ? t156230 : 47.0; }); (t156233 * num(({ const Value t156231 = self; ({ const Value t156232[] = {Value(1.42), Value(1.62)}; invoke(t156231, NM(638), SITE(94901), t156232, uint32_t(2)); }); }))); }) : ({ Value t156238 = ({ const Value t156234 = T6_67483; ({ const Value t156235[] = {here3_67481}; invoke(t156234, NM(721), SITE(94902), t156235, uint32_t(1)); }); }); (num(t156238) * num(({ const Value t156236 = self; ({ const Value t156237[] = {Value(1.45), Value(1.6)}; invoke(t156236, NM(638), SITE(94903), t156237, uint32_t(2)); }); }))); })); Value V5_67494 = ({ const Value t156239[] = {Value((ours3_67492 ? Jmax(base11_67493, num(add(v_67480, ({ const Value t156240 = self; ({ const Value t156241[] = {Value(14.0), Value(20.0)}; invoke(t156240, NM(638), SITE(94904), t156241, uint32_t(2)); }); })))) : base11_67493)), Value(30.0), Value(top3_67489)}; call(G.clamp4_264, undefined, t156239, uint32_t(3)); }); double dir_67495 = (ours3_67492 ? 1.0 : (-1.0));
Value D11_67496 = (ours3_67492 ? ({ const Value t156242[] = {Value(((num(V5_67494) - num(v_67480)) * 15.0)), Value(280.0), Value(640.0)}; call(G.clamp4_264, undefined, t156242, uint32_t(3)); }) : ({ const Value t156243[] = {Value((num(add(V5_67494, v_67480)) * 9.0)), Value(460.0), Value(900.0)}; call(G.clamp4_264, undefined, t156243, uint32_t(3)); })); Value at19_67497 = (ours3_67492 ? Value((num(s2_67479) - num(D11_67496))) : add(s2_67479, D11_67496)); double n3_67498 = (({ Value t156246 = ({ const Value t156244 = self; invoke(t156244, NM(1391), SITE(94905), nullptr, uint32_t(0)); }); less(t156246, ({ const Value t156245 = get(P15_67485, NM(736), SITE(94906)); !t156245.none() ? t156245 : Value(0.5); }), 0); }) ? 2.0 : 1.0); Value gaps_67499 = listed({Value(0.0), ({ const Value t156247 = self; ({ const Value t156248[] = {Value(30.0), Value(42.0)}; invoke(t156247, NM(638), SITE(94907), t156248, uint32_t(2)); }); })});
(void)({ const Value t156249 = gaps_67499; ({ const Value t156250[] = {({ Value t156253 = element(gaps_67499, 1.0); add(t156253, ({ const Value t156251 = self; ({ const Value t156252[] = {Value(24.0), Value(34.0)}; invoke(t156251, NM(638), SITE(94908), t156252, uint32_t(2)); }); })); })}; invoke(t156249, NM(2), SITE(94909), t156250, uint32_t(1)); }); });
{ double i_67504 = (num(lengthOf(get(T6_67483, NM(117), SITE(94910)), SITE(94911))) - 1.0);
for (; (i_67504 >= 0.0); (i_67504 = (i_67504 - 1.0))) {
{
Value o_67505 = ({ Value t156255 = get(T6_67483, NM(117), SITE(94912)); element(t156255, i_67504); }); double x_67506 = (num(get(o_67505, NM(103), SITE(94913))) - num(s2_67479));
if ((!truthy(get(o_67505, NM(765), SITE(94914))) && (((equal(get(o_67505, NM(370), SITE(94915)), Value(dir_67495)) && (std::fabs(x_67506) > 130.0)) && ((std::fabs((num(get(o_67505, NM(103), SITE(94916))) - num(at19_67497))) < 190.0) || (!ours3_67492 && !truthy(moto2_67491)))) || (((!truthy(moto2_67491) && ours3_67492) && less(get(o_67505, NM(370), SITE(94917)), Value(0.0), 0)) && (x_67506 > 200.0))))) {
(void)({ const Value t156256 = get(T6_67483, NM(117), SITE(94918)); ({ const Value t156257[] = {Value(i_67504), Value(1.0)}; invoke(t156256, NM(540), SITE(94919), t156257, uint32_t(2)); }); });
}
}
} }
Value L5_67500 = Value(array());
Value a2_67502 = f10499(k0_67488, at19_67497, Value(function(w10501, "", 1, {k0_67488, e_67487, S44_67486, self}, 2)), T6_67483, dir_67495, moto2_67491, st6_67482, L5_67500, V5_67494);
bool ok2_67503 = !!truthy(a2_67502);
{ double i_67513 = 1.0;
for (; (ok2_67503 && (i_67513 <= n3_67498)); (i_67513 = (i_67513 + 1.0))) {
(void)(ok2_67503 = !!truthy(({ Value t156260 = element(({ Value t156259 = get(P15_67485, NM(1516), SITE(94920)); element(t156259, (i_67513 - 1.0)); }), 0.0); double t156261 = (num(at19_67497) - (dir_67495 * num(element(gaps_67499, i_67513)))); f10499(t156260, Value(t156261), Value(function(w10502, "", 1, {P15_67485, self}, 2)), T6_67483, dir_67495, moto2_67491, st6_67482, L5_67500, V5_67494); })));
} }
if (!ok2_67503) {
{
for (Walk t156262(L5_67500); t156262.next();) { Value o_67515 = t156262.now();
(void)({ const Value t156263 = get(T6_67483, NM(117), SITE(94921)); ({ const Value t156264[] = {({ const Value t156265 = get(T6_67483, NM(117), SITE(94922)); ({ const Value t156266[] = {o_67515}; invoke(t156265, NM(229), SITE(94923), t156266, uint32_t(1)); }); }), Value(1.0)}; invoke(t156263, NM(540), SITE(94924), t156264, uint32_t(2)); }); });
}
return Value(false);
}
}
(void)({ const Value t156267 = made(SHAPE(1630), {L5_67500, Value(dir_67495), V5_67494, Value(top3_67489), Value(0.0), Value(0.0)}); set(self, NM(2992), t156267, SITE(94925)); t156267; });
({ const Value t156268 = get(self, NM(1973), SITE(94926)); const Value t156270 = get(t156268, NM(2992), SITE(94927)); const double t156271 = (num(t156270) + 1.0); set(t156268, NM(2992), Value(t156271), SITE(94928)); t156271; });
return Value(true);
}
// flee 53907
Value w10676(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68476 = c[0]; Value r4_68477 = c[1]; Value t_68478 = c[2]; Value why_68479 = c[3]; Value how_68480 = c[4]; 
Value T6_68481 = get(self, NM(807), SITE(97420)); Value S44_68482 = get(self, NM(857), SITE(97421)); bool first4_68483 = ({ Value t158721 = get(o_68476, NM(3008), SITE(97422)); equal(t158721, ({ 0.0; undefined; })); });
if (truthy(get(r4_68477, NM(453), SITE(97423)))) {
{
Value q2_68485 = get(r4_68477, NM(453), SITE(97424)); Value was_68486 = get(q2_68485, NM(3008), SITE(97425));
(void)({ const Value t158722 = ({ 0.0; undefined; }); set(q2_68485, NM(2222), t158722, SITE(97426)); t158722; });
(void)({ const double t158723 = 0.0; set(q2_68485, NM(3005), Value(t158723), SITE(97427)); t158723; });
(void)({ const Value t158726 = ({ const Value t158724 = S44_68482; ({ const Value t158725[] = {q2_68485, get(r4_68477, NM(428), SITE(97428))}; invoke(t158724, NM(2222), SITE(97429), t158725, uint32_t(2)); }); }); set(q2_68485, NM(3008), t158726, SITE(97430)); t158726; });
(void)({ const Value t158727 = get(T6_68481, NM(1059), SITE(97431)); ({ const Value t158728[] = {q2_68485, get(q2_68485, NM(3008), SITE(97432)), Value(1.1), Value(true)}; invoke(t158727, NM(2222), SITE(97433), t158728, uint32_t(4)); }); });
if (truthy(({ const bool t158729 = equal(was_68486, ({ 0.0; undefined; })); t158729 ? Value(t158729) : get(r4_68477, NM(762), SITE(97434)); }))) {
{
({ const Value t158730 = get(self, NM(1973), SITE(97435)); const Value t158731 = (truthy(get(r4_68477, NM(762), SITE(97436))) ? TX(11853) : TX(11854)); const Value t158732 = element(t158730, t158731); const double t158733 = (num(t158732) + 1.0); put(t158730, t158731, Value(t158733)); t158733; });
(void)({ const Value t158734 = self; ({ const Value t158735[] = {q2_68485, Value(G.LONG3_1708), TX(11852), Value(0.15)}; invoke(t158734, NM(2356), SITE(97437), t158735, uint32_t(4)); }); });
}
}
if (truthy(get(r4_68477, NM(762), SITE(97438)))) {
(void)({ const Value t158736 = get(get(r4_68477, NM(762), SITE(97439)), NM(442), SITE(97440)); set(q2_68485, NM(3058), t158736, SITE(97441)); t158736; });
}
(void)({ const Value t158737 = add(get(T6_68481, NM(507), SITE(97442)), Value(1.2)); set(q2_68485, NM(3059), t158737, SITE(97443)); t158737; });
(void)({ Value t158739; t158739 = ({ const Value t158740 = self; const Value t158741 = get(t158740, NM(2104), SITE(97444)); if (t158741.none()) goto L158738; ({ const Value t158742[] = {made(SHAPE(1664), {q2_68485, (truthy(get(r4_68477, NM(762), SITE(97445))) ? Value(9.0) : t_68478), ({ const Value t158743 = get(r4_68477, NM(762), SITE(97446)); truthy(t158743) ? t158743 : made(SHAPE(1665), {get(r4_68477, NM(428), SITE(97447)), Value(false)}); }), (truthy(get(r4_68477, NM(762), SITE(97448))) ? TX(11853) : TX(11854))})}; call(t158741, t158740, t158742, uint32_t(1)); }); }); L158738: t158739; });
}
}
Value l_68484 = ({ const Value t158744 = S44_68482; ({ const Value t158745[] = {o_68476, get(r4_68477, NM(522), SITE(97449))}; invoke(t158744, NM(2222), SITE(97450), t158745, uint32_t(2)); }); });
(void)({ const Value t158746 = ({ 0.0; undefined; }); set(o_68476, NM(2222), t158746, SITE(97451)); t158746; });
(void)({ const double t158747 = 0.0; set(o_68476, NM(3005), Value(t158747), SITE(97452)); t158747; });
(void)({ const Value t158748 = l_68484; set(o_68476, NM(3008), t158748, SITE(97453)); t158748; });
(void)({ const Value t158749 = get(r4_68477, NM(442), SITE(97454)); set(o_68476, NM(3058), t158749, SITE(97455)); t158749; });
(void)({ const Value t158750 = (truthy(get(r4_68477, NM(1294), SITE(97457))) ? get(r4_68477, NM(522), SITE(97456)) : ({ 0.0; undefined; })); set(o_68476, NM(3054), t158750, SITE(97458)); t158750; });
(void)({ const Value t158751 = get(T6_68481, NM(1059), SITE(97459)); ({ const Value t158752[] = {o_68476, l_68484, Value(Jmax(0.7, Jmin(3.0, num(add(t_68478, Value(0.5)))))), Value(true)}; invoke(t158751, NM(2222), SITE(97460), t158752, uint32_t(4)); }); });
if ((((!truthy(get(r4_68477, NM(442), SITE(97461))) && (std::fabs((num(l_68484) - Jround(num(l_68484)))) < 0.2)) && less(l_68484, Value((-0.2)), 1)) && less(l_68484, Value((num(({ const Value t158753[] = {get(o_68476, NM(780), SITE(97462)), get(o_68476, NM(370), SITE(97463))}; call(G.lanesOf_300, undefined, t158753, uint32_t(2)); })) - 0.5)), 0))) {
{
(void)({ const double t158754 = Jround(num(l_68484)); set(o_68476, NM(753), Value(t158754), SITE(97464)); t158754; });
(void)({ const double t158755 = 0.0; set(o_68476, NM(2055), Value(t158755), SITE(97465)); t158755; });
}
}
(void)({ Value t158757; t158757 = ({ const Value t158758 = self; const Value t158759 = get(t158758, NM(2104), SITE(97466)); if (t158759.none()) goto L158756; ({ const Value t158760[] = {made(SHAPE(1664), {o_68476, t_68478, r4_68477, why_68479})}; call(t158759, t158758, t158760, uint32_t(1)); }); }); L158756: t158757; });
if (!first4_68483) {
return undefined;
}
({ const Value t158761 = get(self, NM(1973), SITE(97467)); const Value t158762 = why_68479; const Value t158763 = element(t158761, t158762); const double t158764 = (num(t158763) + 1.0); put(t158761, t158762, Value(t158764)); t158764; });
(void)({ const double t158765 = 1.0; set(self, NM(2450), Value(t158765), SITE(97468)); t158765; });
(void)({ const Value t158766 = why_68479; set(self, NM(1294), t158766, SITE(97469)); t158766; });
if (!equal(how_68480, ({ 0.0; undefined; }))) {
(void)({ const Value t158767 = self; ({ const Value t158768[] = {o_68476, how_68480, TX(11852)}; invoke(t158767, NM(2356), SITE(97470), t158768, uint32_t(3)); }); });
}
return undefined;
}
// around 55179
Value w10778(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_69031 = c[0]; Value A3_69032 = c[1]; Value a2_69033 = c[2]; Value gap3_69034 = c[3]; Value m3_69035 = c[4]; Value stands5_69036 = c[5]; 
Value was_69037 = get(o_69031, NM(3087), SITE(99355));
(void)({ const double t160536 = 0.0; set(o_69031, NM(3087), Value(t160536), SITE(99356)); t160536; });
if (truthy(({ const bool t160537 = !truthy(m3_69035); t160537 ? Value(t160537) : get(o_69031, NM(3007), SITE(99357)); }))) {
return ({ const Value t160538 = get(self, NM(3034), SITE(99358)); ({ const Value t160539[] = {o_69031, a2_69033, gap3_69034, A3_69032, was_69037}; invoke(t160538, NM(2027), SITE(99359), t160539, uint32_t(5)); }); });
}
if (truthy(({ const Value t160546 = ({ const Value t160544 = ({ const Value t160542 = ({ const bool t160541 = (((((!truthy(stands5_69036) || less(get(o_69031, NM(370), SITE(99360)), Value(0.0), 0)) || less(get(o_69031, NM(296), SITE(99361)), Value(2.4), 1)) || less(gap3_69034, Value(9.0), 1)) || !((({ Value t160540 = get(o_69031, NM(428), SITE(99362)); (num(t160540) - num(get(o_69031, NM(81), SITE(99363)))); }) > 0.1) || less(get(o_69031, NM(81), SITE(99364)), Value(0.4), 1))) || !equal(get(A3_69032, NM(425), SITE(99365)), self)); t160541 ? Value(t160541) : get(o_69031, NM(1579), SITE(99366)); }); truthy(t160542) ? t160542 : get(o_69031, NM(1144), SITE(99367)); }); truthy(t160544) ? t160544 : Value(({ Value t160543 = get(o_69031, NM(2707), SITE(99368)); !equal(t160543, ({ 0.0; undefined; })); })); }); truthy(t160546) ? t160546 : Value(({ Value t160545 = get(o_69031, NM(568), SITE(99369)); less(t160545, get(self, NM(507), SITE(99370)), 1); })); }))) {
return a2_69033;
}
Value miss_69039 = ({ const Value t160547 = self; ({ const Value t160548[] = {o_69031}; invoke(t160547, NM(2467), SITE(99371), t160548, uint32_t(1)); }); }); Value to2_69040 = (truthy(m3_69035) ? get(o_69031, NM(428), SITE(99372)) : Value(1.0)); bool room9_69041 = ({ Value t160549 = get(A3_69032, NM(158), SITE(99373)); less(t160549, Value((2.0 + (3.0 * num(get(A3_69032, NM(3094), SITE(99374)))))), 1); }); Value near14_69042 = Value(function(w10780, "near14", 3, {o_69031, self}, 2));
if (less(miss_69039, Value(0.03), 0)) {
return (truthy(({ const Value t160550 = get(self, NM(117), SITE(99375)); ({ const Value t160551[] = {Value(function(w10782, "", 1, {o_69031, near14_69042}, 2))}; invoke(t160550, NM(73), SITE(99376), t160551, uint32_t(1)); }); })) ? a2_69033 : Value(f10779(o_69031, a2_69033)));
}
if (truthy(({ const bool t160557 = (!truthy(m3_69035) && ({ Value t160552 = get(o_69031, NM(81), SITE(99377)); less(t160552, Value(G.OUT__1818), 0); })); !t160557 ? Value(t160557) : ({ const Value t160553 = self; ({ const Value t160554[] = {o_69031, ({ const Value t160555 = self; ({ const Value t160556[] = {o_69031, gap3_69034, miss_69039}; invoke(t160555, NM(3100), SITE(99378), t160556, uint32_t(3)); }); })}; invoke(t160553, NM(2200), SITE(99379), t160554, uint32_t(2)); }); }); }))) {
{
(void)({ const double t160558 = 0.0; set(o_69031, NM(3096), Value(t160558), SITE(99380)); t160558; });
return Value(Jmin(num(a2_69033), (less(get(o_69031, NM(296), SITE(99381)), Value(0.1), 1) ? (-2.5) : 0.0)));
}
}
if (truthy(({ const bool t160561 = less(gap3_69034, Value((-0.2)), 0); t160561 ? Value(t160561) : ({ const Value t160559 = get(self, NM(117), SITE(99382)); ({ const Value t160560[] = {Value(function(w10783, "", 1, {near14_69042, to2_69040, o_69031}, 2))}; invoke(t160559, NM(73), SITE(99383), t160560, uint32_t(1)); }); }); }))) {
return a2_69033;
}
double need3_69044 = (0.9 + (num(miss_69039) / (G.LOCK2_1819 * 0.8)));
if ((room9_69041 && (equal(was_69037, Value(2.0)) ? less(gap3_69034, Value((need3_69044 + 0.3)), 0) : ((less(get(o_69031, NM(296), SITE(99384)), Value(0.1), 0) && less(gap3_69034, Value(need3_69044), 0)) && (!equal(was_69037, Value(1.0)) || less(gap3_69034, Value(0.8), 0)))))) {
{
(void)({ const double t160562 = 2.0; set(o_69031, NM(3087), Value(t160562), SITE(99385)); t160562; });
return Value(Jmin(num(a2_69033), 0.0));
}
}
return (less(gap3_69034, Value(0.65), 1) ? Value(f10779(o_69031, a2_69033)) : a2_69033);
}
// function 56876
Value w10894(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const double S03_69599 = num(c.fn->held_()[0]); const Value someLane_69613 = c.fn->held_()[1]; const Value on14_69625 = c.fn->held_()[2]; const Value k0_69617 = c.fn->held_()[3]; const Value area6_69605 = c.fn->held_()[4]; const Value w_69597 = c.fn->held_()[5]; const Value free4_69607 = c.fn->held_()[6]; const Value N8_69600 = c.fn->held_()[7]; const Value out10_69596 = c.fn->held_()[8];  Value h4_69709 = c[0]; 
double X_69710 = (S03_69599 + (5.0 * num(({ const Value t162610[] = {Value((10.0 * num(({ const Value t162611[] = {Value(0.0)}; call(h4_69709, undefined, t162611, uint32_t(1)); }))))}; call(G.floor_1865, undefined, t162610, uint32_t(1)); })))); double o_69711 = f10886(Value(X_69710), ({ const Value t162612[] = {Value(1.0)}; call(h4_69709, undefined, t162612, uint32_t(1)); }), w_69597);
if ((!truthy(f10893(Value(X_69710), Value((X_69710 + 5.0)), free4_69607, N8_69600)) || ({ Value t162615 = get(({ const Value t162613 = self; ({ const Value t162614[] = {Value(X_69710)}; invoke(t162613, NM(256), SITE(101699), t162614, uint32_t(1)); }); }), NM(93), SITE(101700)); !equal(t162615, get(k0_69617, NM(93), SITE(101701))); }))) {
return undefined;
}
double n3_69712 = (less(({ const Value t162616[] = {Value(2.0)}; call(h4_69709, undefined, t162616, uint32_t(1)); }), Value(0.2), 0) ? 2.0 : 1.0); Value new__69713 = ({ const Value t162617[] = {Value(3.0)}; call(h4_69709, undefined, t162617, uint32_t(1)); });
(void)({ Value t162618 = listed({listed({Value((X_69710 + 0.05)), Value((o_69711 - 1.8))}), listed({Value(((X_69710 + (5.0 * n3_69712)) - 0.05)), Value((o_69711 - 1.8))}), listed({Value(((X_69710 + (5.0 * n3_69712)) - 0.05)), Value((o_69711 + 1.8))}), listed({Value((X_69710 + 0.05)), Value((o_69711 + 1.8))})}); Value t162619 = (less(new__69713, Value(0.34), 0) ? listed({Value(0.7), Value(0.72), Value(0.75)}) : Value((less(new__69713, Value(0.7), 0) ? 1.1 : 0.9))); f10876(t162618, t162619, made(SHAPE(1691), {Value((less(new__69713, Value(0.34), 0) ? 0.5 : 0.25))}), out10_69596); });
return undefined;
}
// spines 60642
Value w11114(const Call& c) { Globals& G = *now_; (void)c;     Value from4_70379 = c[0]; Value to2_70380 = c[1]; Value n3_70381 = c[2]; Value h4_70382 = c[3]; Value y_70383 = c[4]; 
Value s2_70384 = TX(2);
{ double i_70385 = 0.0;
for (; less(Value(i_70385), n3_70381, 0); (i_70385 = (i_70385 + 1.0))) {
{
double u_70386 = ({ double t163746 = i_70385; (t163746 / (num(n3_70381) - 1.0)); }); Value X_70387 = ({ const Value t163747[] = {from4_70379, to2_70380, Value(u_70386)}; call(G.mix3_265, undefined, t163747, uint32_t(3)); }); Value Y_70388 = ({ const Value t163748[] = {X_70387}; call(y_70383, undefined, t163748, uint32_t(1)); }); double H7_70389 = ({ Value t163751 = ({ const Value t163749[] = {Value(u_70386)}; call(h4_70382, undefined, t163749, uint32_t(1)); }); (num(t163751) * (0.8 + (0.4 * num(({ const Value t163750[] = {Value(i_70385), Value(77.0)}; call(G.hash_268, undefined, t163750, uint32_t(2)); }))))); }); double w_70390 = ((num(({ const Value t163752[] = {Value((num(to2_70380) - num(from4_70379)))}; call(G.abs4_1965, undefined, t163752, uint32_t(1)); })) / num(n3_70381)) * 0.62);
(void)(s2_70384 = ({ Value t163773 = s2_70384; add(t163773, glue({TX(89), ({ const Value t163753 = add(X_70387, Value(w_70390)); ({ const Value t163754[] = {Value(4.0)}; invoke(t163753, NM(437), SITE(102004), t163754, uint32_t(1)); }); }), TX(67), ({ const Value t163755 = Value((num(Y_70388) - 0.008)); ({ const Value t163756[] = {Value(4.0)}; invoke(t163755, NM(437), SITE(102005), t163756, uint32_t(1)); }); }), TX(393), ({ const Value t163757 = add(X_70387, Value(0.002)); ({ const Value t163758[] = {Value(4.0)}; invoke(t163757, NM(437), SITE(102006), t163758, uint32_t(1)); }); }), TX(67), ({ const Value t163759 = add(Y_70388, Value((H7_70389 * 0.6))); ({ const Value t163760[] = {Value(4.0)}; invoke(t163759, NM(437), SITE(102007), t163760, uint32_t(1)); }); }), TX(67), ({ const Value t163761 = Value((num(X_70387) - (H7_70389 * 0.62))); ({ const Value t163762[] = {Value(4.0)}; invoke(t163761, NM(437), SITE(102008), t163762, uint32_t(1)); }); }), TX(67), ({ const Value t163763 = add(Y_70388, Value(H7_70389)); ({ const Value t163764[] = {Value(4.0)}; invoke(t163763, NM(437), SITE(102009), t163764, uint32_t(1)); }); }), TX(393), ({ const Value t163765 = Value((num(X_70387) - (w_70390 * 0.9))); ({ const Value t163766[] = {Value(4.0)}; invoke(t163765, NM(437), SITE(102010), t163766, uint32_t(1)); }); }), TX(67), ({ const Value t163767 = add(Y_70388, Value((H7_70389 * 0.3))); ({ const Value t163768[] = {Value(4.0)}; invoke(t163767, NM(437), SITE(102011), t163768, uint32_t(1)); }); }), TX(67), ({ const Value t163769 = Value((num(X_70387) - w_70390)); ({ const Value t163770[] = {Value(4.0)}; invoke(t163769, NM(437), SITE(102012), t163770, uint32_t(1)); }); }), TX(67), ({ const Value t163771 = Value((num(Y_70388) - 0.008)); ({ const Value t163772[] = {Value(4.0)}; invoke(t163771, NM(437), SITE(102013), t163772, uint32_t(1)); }); }), TX(4008)})); }));
}
} }
return s2_70384;
}
// step 61741
Value w11194(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_70618 = c[0]; 
Value D11_70619 = get(get(self, NM(124), SITE(102337)), NM(1084), SITE(102338)); Value near14_70620 = (truthy(get(get(self, NM(1093), SITE(102345)), NM(1135), SITE(102346))) ? ({ const Value t164211 = ({ const Value t164210 = get(self, NM(1093), SITE(102339)); invoke(t164210, NM(292), SITE(102340), nullptr, uint32_t(0)); }); ({ const Value t164212[] = {Value(function(w11195, "", 1, {}, 2))}; invoke(t164211, NM(73), SITE(102341), t164212, uint32_t(1)); }); }) : ({ const Value t164214 = ({ const Value t164213 = get(self, NM(1093), SITE(102342)); invoke(t164213, NM(292), SITE(102343), nullptr, uint32_t(0)); }); ({ const Value t164215[] = {Value(function(w11196, "", 1, {D11_70619}, 2))}; invoke(t164214, NM(73), SITE(102344), t164215, uint32_t(1)); }); }));
(void)({ const Value t164218 = ({ const Value t164216[] = {({ Value t164217 = get(self, NM(137), SITE(102347)); add(t164217, Value((truthy(near14_70620) ? (num(dt_70618) / 0.45) : ((-num(dt_70618)) / 0.7)))); })}; call(G.clamp7_2076, undefined, t164216, uint32_t(1)); }); set(self, NM(137), t164218, SITE(102348)); t164218; });
(void)({ const Value t164221 = ({ const Value t164219 = get(self, NM(780), SITE(102349)); ({ const Value t164220[] = {Value(function(w11197, "", 1, {}, 2))}; invoke(t164219, NM(70), SITE(102350), t164220, uint32_t(1)); }); }); set(self, NM(780), t164221, SITE(102351)); t164221; });
if (truthy(({ Value t164223; t164223 = ({ const Value t164224 = get(self, NM(3136), SITE(102352)); if (t164224.none()) goto L164222; get(t164224, NM(1144), SITE(102353)); }); L164222: t164223; }))) {
(void)({ const Value t164225 = null; set(self, NM(3136), t164225, SITE(102354)); t164225; });
}
(void)({ const Value t164228 = ({ const Value t164226 = get(self, NM(1174), SITE(102355)); ({ const Value t164227[] = {Value(function(w11198, "", 1, {}, 2))}; invoke(t164226, NM(16), SITE(102356), t164227, uint32_t(1)); }); }); set(self, NM(1174), t164228, SITE(102357)); t164228; });
(void)({ const Value t164231 = ({ const Value t164229[] = {Value(0.0), Value((num(({ const Value t164230 = get(self, NM(3137), SITE(102358)); truthy(t164230) ? t164230 : Value(0.0); })) - num(dt_70618)))}; call(G.max7_2070, undefined, t164229, uint32_t(2)); }); set(self, NM(3137), t164231, SITE(102359)); t164231; });
return undefined;
}
// stream 62547
Value w11248(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70896 = c[0]; Value i_70897 = c[1]; Value B14_70898 = c[2]; Value T6_70899 = c[3]; 
Value P15_70900 = get(T6_70899, NM(887), SITE(102973)); const Value t165231 = K2_70896; needObject(t165231); Value L5_70901 = get(t165231, NM(207), SITE(102974)); Value cream_70902 = listed({Value(241.0), Value(231.0), Value(210.0)}); Value sea_70903 = listed({Value(125.0), Value(181.0), Value(174.0)}); Value coral_70904 = listed({Value(217.0), Value(137.0), Value(114.0)});
(void)({ const Value t165232 = B14_70898; ({ const Value t165233[] = {Value(5.8), Value(0.0), Value(6.4), Value(3.2), ({ const Value t165234[] = {({ const Value t165235 = cream_70902; ({ const Value t165236[] = {Value(function(w11250, "", 1, {}, 2))}; invoke(t165235, NM(16), SITE(102975), t165236, uint32_t(1)); }); })}; call(P15_70900, undefined, t165234, uint32_t(1)); })}; invoke(t165232, NM(120), SITE(102976), t165233, uint32_t(5)); }); });
(void)({ const Value t165237 = B14_70898; ({ const Value t165238[] = {Value(6.6), Value(0.0), Value(4.8), Value(2.6), ({ const Value t165239[] = {sea_70903}; call(P15_70900, undefined, t165239, uint32_t(1)); })}; invoke(t165237, NM(120), SITE(102977), t165238, uint32_t(5)); }); });
(void)({ const Value t165240 = B14_70898; ({ const Value t165241[] = {({ const Value t165242[] = {Value(6.6), Value(11.4), listed({Value(0.65), Value(1.3), Value(1.95)})}; call(G.rows3_2089, undefined, t165242, uint32_t(3)); }), Value(0.8), Value(0.5)}; invoke(t165240, NM(210), SITE(102978), t165241, uint32_t(3)); }); });
(void)({ const Value t165243 = B14_70898; ({ const Value t165244[] = {Value((-7.8)), Value(0.0), Value(13.6), Value(4.1), ({ const Value t165245[] = {cream_70902}; call(P15_70900, undefined, t165245, uint32_t(1)); })}; invoke(t165243, NM(120), SITE(102979), t165244, uint32_t(5)); }); });
(void)({ const Value t165246 = B14_70898; ({ const Value t165247[] = {Value((-7.8)), Value(0.0), Value(13.6), Value(0.42), ({ const Value t165248[] = {sea_70903}; call(P15_70900, undefined, t165248, uint32_t(1)); }), Value(false)}; invoke(t165246, NM(120), SITE(102980), t165247, uint32_t(6)); }); });
for (Walk t165249(listed({listed({Value((-7.8)), Value(0.32), Value(0.72)}), listed({Value((-7.48)), Value(0.36), Value(0.86)})})); t165249.next();) { const Value t165250 = listOf(t165249.now()); Value x_70909 = element(t165250, 0.0); Value w_70910 = element(t165250, 1.0); Value k_70911 = element(t165250, 2.0);
(void)({ const Value t165251 = B14_70898; ({ const Value t165252[] = {x_70909, Value(0.42), w_70910, Value(3.68), ({ const Value t165253[] = {({ const Value t165254 = cream_70902; ({ const Value t165255[] = {Value(function(w11251, "", 1, {k_70911}, 2))}; invoke(t165254, NM(16), SITE(102981), t165255, uint32_t(1)); }); })}; call(P15_70900, undefined, t165253, uint32_t(1)); }), Value(false)}; invoke(t165251, NM(120), SITE(102982), t165252, uint32_t(6)); }); });
}
(void)({ const Value t165256 = T6_70899; ({ const Value t165257[] = {B14_70898}; invoke(t165256, NM(647), SITE(102983), t165257, uint32_t(1)); }); });
(void)({ const Value t165258 = B14_70898; ({ const Value t165259[] = {Value((-8.3)), Value(2.86), Value(7.0), Value(0.16), ({ const Value t165260[] = {cream_70902}; call(P15_70900, undefined, t165260, uint32_t(1)); })}; invoke(t165258, NM(120), SITE(102984), t165259, uint32_t(5)); }); });
(void)({ const Value t165261 = B14_70898; ({ const Value t165262[] = {Value(1.2), Value(2.86), Value(5.0), Value(0.16), ({ const Value t165263[] = {cream_70902}; call(P15_70900, undefined, t165263, uint32_t(1)); })}; invoke(t165261, NM(120), SITE(102985), t165262, uint32_t(5)); }); });
{ double e_70913 = 0.0;
for (; (e_70913 < 3.0); (e_70913 = (e_70913 + 1.0))) {
(void)({ const Value t165265 = B14_70898; ({ const Value t165266[] = {Value((-7.8)), Value((3.26 + (e_70913 * 0.24))), Value(13.6), Value(0.1), ({ const Value t165267[] = {(truthy(double(i32(e_70913) & i32(1.0))) ? sea_70903 : coral_70904)}; call(P15_70900, undefined, t165267, uint32_t(1)); }), Value(false)}; invoke(t165265, NM(120), SITE(102986), t165266, uint32_t(6)); }); });
} }
(void)({ const Value t165268 = B14_70898; ({ const Value t165269[] = {listed({listed({Value(0.2), Value(2.7)}), listed({Value(0.2), Value(8.0)}), listed({Value(0.7), Value(7.7)}), listed({Value(1.1), Value(6.6)}), listed({Value(1.1), Value(2.7)})}), ({ const Value t165270[] = {cream_70902}; call(P15_70900, undefined, t165270, uint32_t(1)); })}; invoke(t165268, NM(509), SITE(102987), t165269, uint32_t(2)); }); });
(void)({ const Value t165271 = B14_70898; ({ const Value t165272[] = {listed({listed({Value((-1.2)), Value(2.7)}), listed({Value((-1.2)), Value(8.1)}), listed({Value((-0.6)), Value(9.2)}), listed({Value(0.2), Value(9.5)}), listed({Value(0.2), Value(2.7)})}), ({ const Value t165273[] = {coral_70904}; call(P15_70900, undefined, t165273, uint32_t(1)); })}; invoke(t165271, NM(509), SITE(102988), t165272, uint32_t(2)); }); });
(void)({ const Value t165276 = ({ const Value t165274 = TX(518); ({ const Value t165275[] = {TX(2)}; invoke(t165274, NM(20), SITE(102989), t165275, uint32_t(1)); }); }); ({ const Value t165277[] = {Value(function(w11252, "", 2, {K2_70896, B14_70898, T6_70899}, 2))}; invoke(t165276, NM(21), SITE(102990), t165277, uint32_t(1)); }); });
(void)({ Value t165278 = listed({Value(255.0), Value(120.0), Value(150.0)}); f11249(t165278, listed({listed({listed({Value((-1.3)), Value(4.2)}), listed({Value((-1.3)), Value(8.15)}), listed({Value((-0.65)), Value(9.33)}), listed({Value(0.25), Value(9.62)})})}), L5_70901, B14_70898); });
(void)({ Value t165279 = listed({Value(120.0), Value(230.0), Value(220.0)}); f11249(t165279, listed({listed({listed({Value((-7.8)), Value(4.18)}), listed({Value((-1.2)), Value(4.18)})}), listed({listed({Value(1.0), Value(4.18)}), listed({Value(5.8), Value(4.18)})})}), L5_70901, B14_70898); });
if (!truthy(get(T6_70899, NM(656), SITE(102991)))) {
for (Walk t165280(listed({listed({Value((-10.6)), Value(7.6)}), listed({Value(14.0), Value(6.6)})})); t165280.next();) { const Value t165281 = listOf(t165280.now()); Value x_70916 = element(t165281, 0.0); Value h4_70917 = element(t165281, 1.0);
{
(void)({ const Value t165282[] = {B14_70898, T6_70899, x_70916, h4_70917, add(get(K2_70896, NM(507), SITE(102992)), x_70916)}; call(G.palm_2096, undefined, t165282, uint32_t(5)); });
(void)({ const Value t165283 = B14_70898; ({ const Value t165284[] = {Value((num(x_70916) - 0.7)), Value(0.0), Value(1.5), Value(0.3), ({ const Value t165285[] = {cream_70902}; call(P15_70900, undefined, t165285, uint32_t(1)); })}; invoke(t165283, NM(120), SITE(102993), t165284, uint32_t(5)); }); });
}
}
}
return undefined;
}
// x 70206
Value w11559(const Call& c) { (void)c;   const Value g_71966 = c.fn->held_()[0]; const Value L5_71967 = c.fn->held_()[1];   
return Value(({ Value t170026 = get(g_71966, NM(103), SITE(106687)); (num(t170026) - num(get(get(L5_71967, NM(1145), SITE(106688)), NM(103), SITE(106689)))); }));
}
// snd 70242
Value w11569(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_71976 = c[0]; Value t170074 = c[1]; if (t170074.undef()) t170074 = Value((-14.0)); Value dB_71977 = t170074; Value t170075 = c[2]; if (t170075.undef()) t170075 = self; Value at19_71978 = t170075; Value t170076 = c[3]; if (t170076.undef()) t170076 = Value(0.0); Value wait_71979 = t170076; 
double dull_71980 = 0.0;
if (truthy(get(get(self, NM(1093), SITE(106723)), NM(1135), SITE(106724)))) {
{
(void)(dull_71980 = (truthy(({ const Value t170082 = ({ Value t170078; t170078 = ({ const Value t170079 = get(self, NM(1112), SITE(106725)); if (t170079.none()) goto L170077; get(t170079, NM(459), SITE(106726)); }); L170077: t170078; }); !truthy(t170082) ? t170082 : ({ const Value t170080 = G.DULL_2223; ({ const Value t170081[] = {k_71976}; invoke(t170080, NM(84), SITE(106727), t170081, uint32_t(1)); }); }); })) ? 1.0 : 0.0));
if ((!truthy(dull_71980) && !truthy(({ const Value t170083 = G.RADIO_2224; ({ const Value t170084[] = {k_71976}; invoke(t170083, NM(84), SITE(106728), t170084, uint32_t(1)); }); })))) {
return undefined;
}
(void)(dB_71977 = Value(({ Value t170085 = dB_71977; (num(t170085) - (truthy(dull_71980) ? 4.0 : 7.0)); })));
}
}
(void)({ const Value t170086 = get(get(self, NM(1093), SITE(106729)), NM(143), SITE(106730)); ({ const Value t170087[] = {made(SHAPE(1790), {k_71976, dB_71977, ({ const Value t170091 = ({ Value t170089; t170089 = ({ const Value t170090 = at19_71978; if (t170090.none()) goto L170088; get(t170090, NM(7), SITE(106731)); }); L170088: t170089; }); !t170091.none() ? t170091 : get(self, NM(7), SITE(106732)); }), ({ const Value t170095 = ({ Value t170093; t170093 = ({ const Value t170094 = at19_71978; if (t170094.none()) goto L170092; get(t170094, NM(522), SITE(106733)); }); L170092: t170093; }); !t170095.none() ? t170095 : get(self, NM(522), SITE(106734)); }), wait_71979, Value(dull_71980)})}; invoke(t170086, NM(2), SITE(106735), t170087, uint32_t(1)); }); });
return undefined;
}
// function 70502
Value w11598(const Call& c) { (void)c;     Value S44_72083 = c[0]; 
return Value(!truthy(get(get(S44_72083, NM(1112), SITE(107179)), NM(459), SITE(107180))));
}
// function 70600
Value w11625(const Call& c) { (void)c;   const Value late3_72136 = c.fn->held_()[0];  Value q2_72151 = c[0]; 
return Value(!truthy(({ const Value t170722 = late3_72136; ({ const Value t170723[] = {q2_72151}; invoke(t170722, NM(84), SITE(107377), t170723, uint32_t(1)); }); })));
}
// trolley 71160
Value w11728(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72729 = c[0]; Value a2_72730 = c[1]; Value x_72731 = c[2]; Value y_72732 = c[3]; Value m3_72733 = c[4]; Value t_72734 = c[5]; Value line10_72735 = c[6]; 
Value P15_72736 = ({ const Value t171638[] = {K2_72729, a2_72730, x_72731, y_72732, m3_72733, line10_72735}; call(G.pen2_2234, undefined, t171638, uint32_t(6)); });
(void)({ const Value t171639 = P15_72736; ({ const Value t171640[] = {listed({listed({Value((-0.5)), Value(1.02)}), listed({Value((-0.4)), Value(0.3)}), listed({Value(0.4), Value(0.3)})}), ({ const Value t171641[] = {TX(854)}; call(t_72734, undefined, t171641, uint32_t(1)); }), Value(0.035)}; invoke(t171639, NM(49), SITE(107975), t171640, uint32_t(3)); }); });
(void)({ const Value t171642 = P15_72736; ({ const Value t171643[] = {listed({listed({Value((-0.44)), Value(0.92)}), listed({Value(0.5), Value(0.92)}), listed({Value(0.38), Value(0.46)}), listed({Value((-0.38)), Value(0.46)})}), (truthy(get(a2_72730, NM(280), SITE(107976))) ? ({ const Value t171644[] = {TX(889)}; call(t_72734, undefined, t171644, uint32_t(1)); }) : null)}; invoke(t171642, NM(509), SITE(107977), t171643, uint32_t(2)); }); });
(void)({ const Value t171645[] = {P15_72736, t_72734, Value((-0.32)), Value(0.08)}; call(G.wheel3_2235, undefined, t171645, uint32_t(4)); });
(void)({ const Value t171646[] = {P15_72736, t_72734, Value(0.32), Value(0.08)}; call(G.wheel3_2235, undefined, t171646, uint32_t(4)); });
return undefined;
}
// hubclock 72927
Value w11851(const Call& c) { Globals& G = *now_; (void)c;      
return G.hubclock_2475;
}
// tins 72947
Value w11871(const Call& c) { Globals& G = *now_; (void)c;      
return G.tins_2474;
}
// function 73389
Value w11907(const Call& c) { Globals& G = *now_; (void)c;   const double mid6_73436 = num(c.fn->held_()[0]); const Value W9_73431 = c.fn->held_()[1]; const Value s2_73435 = c.fn->held_()[2]; const Value ph_73433 = c.fn->held_()[3]; const Value bow4_73437 = c.fn->held_()[4]; const Value tilt2_73438 = c.fn->held_()[5]; const Value steps3_73439 = c.fn->held_()[6];  Value x_73440 = c[0]; Value y_73441 = c[1]; 
double u_73442 = ({ double t173269 = (num(x_73440) - mid6_73436); (t173269 / (num(W9_73431) * 0.5)); }); Value m3_73443 = ({ const Value t173270[] = {add(Value((num(x_73440) * 0.22)), s2_73435), Value(({ double t173271 = (num(y_73441) * 0.3); (t173271 + (num(ph_73433) * 0.01)); }))}; call(G.fb_2286, undefined, t173270, uint32_t(2)); }); Value n3_73444 = ({ const Value t173272[] = {({ Value t173273 = add(Value((num(x_73440) * 0.9)), s2_73435); add(t173273, Value((0.2 * num(m3_73443)))); }), Value((num(y_73441) * 1.1))}; call(G.fb_2286, undefined, t173272, uint32_t(2)); }); Value f3_73445 = ({ const Value t173274[] = {Value(({ double t173275 = (num(x_73440) * 2.6); (t173275 + (0.3 * num(n3_73444))); })), add(Value((num(y_73441) * 2.2)), s2_73435)}; call(G.fb_2286, undefined, t173274, uint32_t(2)); }); Value e_73446 = ({ const Value t173276[] = {Value((num(x_73440) * 6.5)), add(Value((num(y_73441) * 4.0)), s2_73435)}; call(G.fb_2286, undefined, t173276, uint32_t(2)); }); double base11_73447 = ({ double t173278 = ({ double t173277 = (0.44 - (num(bow4_73437) * Jpow(std::fabs(u_73442), 1.7))); (t173277 + (num(tilt2_73438) * u_73442)); }); (t173278 + (0.05 * num(m3_73443))); }); double rag_73448 = ({ double t173283 = ({ double t173280 = ({ double t173279 = (0.044 * num(n3_73444)); (t173279 + (0.04 * num(f3_73445))); }); (t173280 + (0.008 * num(e_73446))); }); (t173283 * (1.0 + (1.1 * num(({ const Value t173281[] = {Value((0.5 + (1.6 * num(({ const Value t173282[] = {add(Value((num(x_73440) * 0.35)), s2_73435), Value(3.3)}; call(G.fb_2286, undefined, t173282, uint32_t(2)); })))))}; call(G.clamp4_264, undefined, t173281, uint32_t(1)); }))))); }); double d_73449 = ((num(y_73441) - base11_73447) - rag_73448); Value t_73450 = ({ const Value t173284[] = {Value(((num(y_73441) - base11_73447) / Jmax(0.1, (0.92 - base11_73447))))}; call(G.clamp4_264, undefined, t173284, uint32_t(1)); }); double w_73451 = ({ double t173286 = ({ double t173285 = (((num(steps3_73439) * M_PI) * 2.0) * Jpow(num(t_73450), 0.8)); (t173285 + (1.8 * num(m3_73443))); }); (t173286 + (0.8 * num(n3_73444))); }); double step5_73452 = (0.5 + (0.5 * std::sin(w_73451)));
(void)(G.A_2288 = Value((({ Value t173290 = ({ const Value t173287[] = {Value(d_73449), Value((-0.03)), Value(0.06)}; call(G.ease_267, undefined, t173287, uint32_t(3)); }); (num(t173290) * (1.0 - num(({ const Value t173288[] = {({ Value t173289 = add(y_73441, Value((0.1 * num(m3_73443)))); add(t173289, Value((0.05 * num(n3_73444)))); }), Value(0.62), Value(0.98)}; call(G.ease_267, undefined, t173288, uint32_t(3)); })))); }) * (0.8 + (0.2 * step5_73452)))));
(void)(G.A_2288 = Value(({ Value t173296 = G.A_2288; Jmax(num(t173296), ({ double t173295 = ({ double t173293 = (0.3 * num(({ const Value t173291[] = {Value(d_73449), Value((-0.16)), Value(0.02)}; call(G.ease_267, undefined, t173291, uint32_t(3)); }))); (t173293 * num(({ const Value t173292[] = {Value((0.4 + (1.6 * num(f3_73445))))}; call(G.clamp4_264, undefined, t173292, uint32_t(1)); }))); }); (t173295 * (1.0 - num(({ const Value t173294[] = {y_73441, Value(0.5), Value(0.9)}; call(G.ease_267, undefined, t173294, uint32_t(3)); })))); })); })));
(void)(G.H3_2289 = Value(({ double t173298 = ({ double t173297 = ((0.055 * step5_73452) * (1.0 - (0.5 * num(t_73450)))); (t173297 + (0.02 * num(n3_73444))); }); (t173298 + (0.012 * num(f3_73445))); })));
(void)(G.O_2290 = ({ const Value t173299[] = {Value(({ double t173303 = (({ double t173302 = (1.05 - (0.8 * num(({ const Value t173300[] = {t_73450, Value(0.06), Value(0.4)}; call(G.ease_267, undefined, t173300, uint32_t(3)); })))); (t173302 + (0.5 * num(({ const Value t173301[] = {t_73450, Value(0.5), Value(1.0)}; call(G.ease_267, undefined, t173301, uint32_t(3)); })))); }) + (0.2 * (0.5 - step5_73452))); (t173303 + (0.12 * num(n3_73444))); }))}; call(G.clamp4_264, undefined, t173299, uint32_t(1)); }));
return undefined;
}
// wipe2 73740
Value w11945(const Call& c) { Globals& G = *now_; (void)c;     Value q2_73839 = c[0]; 
(void)(G.held2_2308 = Value(({ Value t173743 = G.held2_2308; (num(t173743) - num(({ const Value t173742[] = {q2_73839}; call(G.size_2310, undefined, t173742, uint32_t(1)); }))); })));
(void)({ Value t173746 = get(q2_73839, NM(918), SITE(109031)); ({ const double t173745 = ({ const double t173744 = 0.0; set(get(q2_73839, NM(918), SITE(109029)), NM(42), Value(t173744), SITE(109030)); t173744; }); set(t173746, NM(29), Value(t173745), SITE(109032)); t173745; }); });
return undefined;
}
// function 76394
Value w12093(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value st6_74541 = c.fn->held_()[0]; const Value h4_74540 = c.fn->held_()[1]; const Value X_74571 = c.fn->held_()[2]; const Value c2_74533 = c.fn->held_()[3]; const double side8_74551 = num(c.fn->held_()[4]); const Value P15_74538 = c.fn->held_()[5];   
Value f3_74572 = ({ const Value t176288[] = {st6_74541, Value((0.24 + (0.08 * num(({ const Value t176289[] = {add(Value(30.0), X_74571)}; call(h4_74540, undefined, t176289, uint32_t(1)); }))))), Value((0.36 + (0.08 * num(({ const Value t176290[] = {add(Value(30.0), X_74571)}; call(h4_74540, undefined, t176290, uint32_t(1)); })))))}; call(G.ease_267, undefined, t176288, uint32_t(3)); });
(void)({ const Value t176291 = c2_74533; ({ const Value t176292[] = {Value(((side8_74551 * num(f3_74572)) * 1.5))}; invoke(t176291, NM(279), SITE(111349), t176292, uint32_t(1)); }); });
(void)({ const Value t176293 = c2_74533; ({ const Value t176294[] = {Value(0.0), Value((num(f3_74572) * 0.2))}; invoke(t176293, NM(187), SITE(111350), t176294, uint32_t(2)); }); });
(void)({ const Value t176295 = c2_74533; ({ const Value t176296[] = {Value((less(X_74571, Value(6.0), 1) ? (-1.0) : 1.0)), Value(1.0)}; invoke(t176295, NM(188), SITE(111351), t176296, uint32_t(2)); }); });
(void)({ const Value t176297 = self; ({ const Value t176298[] = {c2_74533, ({ const Value t176299[] = {listed({Value(230.0), Value(230.0), Value(224.0)})}; call(P15_74538, undefined, t176299, uint32_t(1)); }), Value(0.0)}; invoke(t176297, NM(818), SITE(111352), t176298, uint32_t(3)); }); });
return undefined;
}
// pieces 76616
Value w12106(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74619 = c[0]; Value A3_74620 = c[1]; 
Value out10_74621 = Value(array()); const Value t176601 = K2_74619; needObject(t176601); Value here3_74622 = get(t176601, NM(504), SITE(111572)); Value world_74623 = get(t176601, NM(515), SITE(111573)); Value time_74624 = get(t176601, NM(507), SITE(111574));
if (truthy(get(here3_74622, NM(695), SITE(111575)))) {
return out10_74621;
}
for (Walk t176602(get(self, NM(117), SITE(111576))); t176602.next();) { Value e_74625 = t176602.now();
if (less(get(e_74625, NM(522), SITE(111577)), Value(45.0), 0)) {
(void)({ const Value t176603 = out10_74621; ({ const Value t176604[] = {listed({get(e_74625, NM(522), SITE(111578)), Value(function(w12107, "", 0, {K2_74619, e_74625, self}, 2))})}; invoke(t176603, NM(2), SITE(111579), t176604, uint32_t(1)); }); });
}
}
for (Walk t176605(get(A3_74620, NM(1195), SITE(111580))); t176605.next();) { Value o_74626 = t176605.now();
if (!truthy(get(o_74626, NM(442), SITE(111581)))) {
{
Value z_74627 = ({ const Value t176606 = A3_74620; ({ const Value t176607[] = {o_74626}; invoke(t176606, NM(1525), SITE(111582), t176607, uint32_t(1)); }); });
(void)({ const Value t176608 = out10_74621; ({ const Value t176609[] = {listed({Value((num(z_74627) - 0.015)), Value(function(w12108, "", 0, {K2_74619, o_74626, z_74627, self}, 2))})}; invoke(t176608, NM(2), SITE(111583), t176609, uint32_t(1)); }); });
}
}
}
(void)({ const Value t176610 = self; ({ const Value t176611[] = {K2_74619, out10_74621}; invoke(t176610, NM(3235), SITE(111584), t176611, uint32_t(2)); }); });
(void)({ const Value t176612 = self; ({ const Value t176613[] = {K2_74619, out10_74621}; invoke(t176612, NM(3236), SITE(111585), t176613, uint32_t(2)); }); });
return out10_74621;
}
// in 77882
Value w12203(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_75698 = c[0]; Value b_75699 = c[1]; Value f3_75700 = c[2]; Value t178573 = c[3]; if (t178573.undef()) t178573 = Value(0.0); Value rot_75701 = t178573; Value t178574 = c[4]; if (t178574.undef()) t178574 = Value(1.0); Value sx_75702 = t178574; Value t178575 = c[5]; if (t178575.undef()) t178575 = sx_75702; Value sy_75703 = t178575; 
Value x_75704 = get(self, NM(7), SITE(113283));
(void)({ const Value t178576 = x_75704; invoke(t178576, NM(35), SITE(113284), nullptr, uint32_t(0)); });
(void)({ const Value t178577 = x_75704; ({ const Value t178578[] = {a2_75698, b_75699}; invoke(t178577, NM(187), SITE(113285), t178578, uint32_t(2)); }); });
if (truthy(rot_75701)) {
(void)({ const Value t178579 = x_75704; ({ const Value t178580[] = {rot_75701}; invoke(t178579, NM(279), SITE(113286), t178580, uint32_t(1)); }); });
}
if ((!equal(sx_75702, Value(1.0)) || !equal(sy_75703, Value(1.0)))) {
(void)({ const Value t178581 = x_75704; ({ const Value t178582[] = {sx_75702, sy_75703}; invoke(t178581, NM(188), SITE(113287), t178582, uint32_t(2)); }); });
}
Value was_75705 = get(self, NM(152), SITE(113288));
(void)({ const Value t178583 = self; const Value t178585 = get(t178583, NM(152), SITE(113289)); const double t178586 = (num(t178585) * std::fabs(num(sx_75702))); set(t178583, NM(152), Value(t178586), SITE(113290)); t178586; });
(void)({ const Value t178587[] = {self}; call(f3_75700, undefined, t178587, uint32_t(1)); });
(void)({ const Value t178588 = was_75705; set(self, NM(152), t178588, SITE(113291)); t178588; });
(void)({ const Value t178589 = x_75704; invoke(t178589, NM(40), SITE(113292), nullptr, uint32_t(0)); });
return undefined;
}
// function 77977
Value w12217(const Call& c) { (void)c;   const Value q2_75769 = c.fn->held_()[0];  const Value t178670 = listOf(c[0]); Value u_75770 = element(t178670, 0.0); Value v_75771 = element(t178670, 1.0); 
return ({ const Value t178671 = q2_75769; ({ const Value t178672[] = {u_75770, v_75771}; invoke(t178671, NM(45), SITE(113351), t178672, uint32_t(2)); }); });
}
// key 78894
Value w12334(const Call& c) { (void)c;     Value s2_76141 = c[0]; 
return ({ const Value t179726 = listed({TX(3654), Value(Jround(num(get(s2_76141, NM(633), SITE(113945)))))}); invoke(t179726, NM(17), SITE(113946), nullptr, uint32_t(0)); });
}
// due2 79721
double f12397(double i_76382, Value e_76379, Value rnd5_76376) { 
double n3_76383 = 0.0;
while (less(element(e_76379, i_76382), Value(0.0), 1)) {
{
(void)({ const Value t180145 = e_76379; const Value t180146 = Value(i_76382); const Value t180147 = element(t180145, t180146); const double t180148 = (num(t180147) - (0.3 - (0.72 * std::log((1.0 - (0.985 * num(call(rnd5_76376, undefined, nullptr, uint32_t(0))))))))); put(t180145, t180146, Value(t180148)); t180148; });
(n3_76383 = (n3_76383 + 1.0));
}
}
return Jmin(n3_76383, 12.0);
}
// constructor 81071
Value w12465(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t180920 = 0.0; set(self, NM(60), Value(t180920), SITE(114632)); t180920; });
(void)({ const double t180921 = 0.0; set(self, NM(103), Value(t180921), SITE(114633)); t180921; });
(void)({ const double t180922 = 0.0; set(self, NM(174), Value(t180922), SITE(114634)); t180922; });
return self;
}
// boulder 81968
Value w12524(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77188 = c[0]; 
Value l_77189 = Value(array()); Value c2_77190 = Value(array());
{ double i_77191 = 0.0;
for (; (i_77191 <= 7.0); (i_77191 = (i_77191 + 1.0))) {
{
double a2_77192 = (M_PI * (1.0 - (i_77191 / 7.0))); double r4_77193 = (0.84 + (0.22 * num(({ const Value t181813[] = {s2_77188, Value(i_77191)}; call(G.hash_268, undefined, t181813, uint32_t(2)); })))); Value p_77194 = listed({Value(((std::cos(a2_77192) * r4_77193) * (1.0 + (0.3 * num(({ const Value t181814[] = {s2_77188, Value(20.0)}; call(G.hash_268, undefined, t181814, uint32_t(2)); })))))), Value(Jmax(0.0, ((Jpow(std::sin(a2_77192), 0.72) * r4_77193) * (0.7 + (0.2 * num(({ const Value t181815[] = {s2_77188, Value(21.0)}; call(G.hash_268, undefined, t181815, uint32_t(2)); })))))))});
(void)({ const Value t181816 = l_77189; ({ const Value t181817[] = {p_77194}; invoke(t181816, NM(2), SITE(115268), t181817, uint32_t(1)); }); });
if (((i_77191 > 1.0) && (i_77191 < 7.0))) {
(void)({ const Value t181818 = c2_77190; ({ const Value t181819[] = {p_77194}; invoke(t181818, NM(2), SITE(115269), t181819, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t181825 = listed({({ Arr* t181820 = array(2); spread(t181820, c2_77190); spread(t181820, ({ const Value t181823 = ({ const Value t181822 = ({ const Value t181821 = c2_77190; invoke(t181821, NM(74), SITE(115270), nullptr, uint32_t(0)); }); invoke(t181822, NM(59), SITE(115271), nullptr, uint32_t(0)); }); ({ const Value t181824[] = {Value(function(w12525, "", 2, {s2_77188}, 2))}; invoke(t181823, NM(16), SITE(115272), t181824, uint32_t(1)); }); })); Value{t181820}; })}); set(l_77189, NM(486), t181825, SITE(115273)); t181825; });
return l_77189;
}
// palm2 87171
Value w12569(const Call& c) { Globals& G = *now_; (void)c;     Value P15_77411 = c[0]; Value a2_77412 = c[1]; Value b_77413 = c[2]; Value h4_77414 = c[3]; Value t182231 = c[4]; if (t182231.undef()) t182231 = Value(0.0); Value n3_77415 = t182231; 
double lean6_77416 = ((num(({ const Value t182232[] = {n3_77415, Value(71.0)}; call(G.hash_268, undefined, t182232, uint32_t(2)); })) - 0.5) * 0.5); Value X_77417 = add(a2_77412, Value(lean6_77416)); Value Y_77418 = add(b_77413, h4_77414); bool near14_77419 = less(get(P15_77411, NM(302), SITE(115486)), Value(3.0), 1); Value bark2_77420 = listed({Value(124.0), Value(102.0), Value(78.0)});
(void)({ const Value t182233 = P15_77411; ({ const Value t182234[] = {listed({listed({Value((num(a2_77412) - 0.27)), b_77413}), listed({Value((num(add(a2_77412, Value((lean6_77416 * 0.5)))) - 0.19)), add(b_77413, Value((num(h4_77414) * 0.5)))}), listed({Value((num(X_77417) - 0.17)), Y_77418}), listed({add(X_77417, Value(0.17)), Y_77418}), listed({add(add(a2_77412, Value((lean6_77416 * 0.5))), Value(0.19)), add(b_77413, Value((num(h4_77414) * 0.5)))}), listed({add(a2_77412, Value(0.27)), b_77413})}), bark2_77420, Value(near14_77419)}; invoke(t182233, NM(487), SITE(115487), t182234, uint32_t(3)); }); });
if (less(get(P15_77411, NM(302), SITE(115488)), Value(9.0), 1)) {
(void)({ const Value t182235 = P15_77411; ({ const Value t182236[] = {({ const Value t182237 = global(NM(122), SITE(115489)); ({ const Value t182238[] = {made(SHAPE(6), {Value(double(i32((num(h4_77414) * 2.2)) | i32(0.0)))}), Value(function(w12570, "", 2, {h4_77414, a2_77412, Value(lean6_77416), b_77413}, 2))}; invoke(t182237, NM(123), SITE(115490), t182238, uint32_t(2)); }); }), ({ const Value t182239 = get(P15_77411, NM(1204), SITE(115491)); ({ const Value t182240[] = {G.BLACK3_1032, Value(0.28)}; invoke(t182239, NM(479), SITE(115492), t182240, uint32_t(2)); }); }), Value(0.8)}; invoke(t182235, NM(210), SITE(115493), t182236, uint32_t(3)); }); });
}

{ double e_77438 = 0.0;
for (; (e_77438 < 8.0); (e_77438 = (e_77438 + 1.0))) {
(void)({ double t182245 = ((-0.2) + ((1.4 * ({ double t182243 = e_77438; (t182243 + (0.5 * num(({ const Value t182242[] = {n3_77415, Value(e_77438), Value(3.0)}; call(G.hash_268, undefined, t182242, uint32_t(3)); })))); })) / 7.5)); double t182246 = (1.7 + (0.35 * num(({ const Value t182244[] = {n3_77415, Value(e_77438)}; call(G.hash_268, undefined, t182244, uint32_t(2)); })))); f12571(t182245, t182246, listed({Value(58.0), Value(84.0), Value(50.0)}), X_77417, Y_77418, P15_77411); });
} }
(void)({ const Value t182247 = P15_77411; ({ const Value t182248[] = {listed({listed({Value((num(X_77417) - 0.18)), Value((num(Y_77418) - 1.05))}), listed({Value((num(X_77417) - 0.42)), Value((num(Y_77418) - 0.3))}), listed({Value((num(X_77417) - 0.3)), add(Y_77418, Value(0.12))}), listed({add(X_77417, Value(0.3)), add(Y_77418, Value(0.12))}), listed({add(X_77417, Value(0.42)), Value((num(Y_77418) - 0.3))}), listed({add(X_77417, Value(0.18)), Value((num(Y_77418) - 1.05))})}), listed({Value(134.0), Value(108.0), Value(76.0)}), Value(near14_77419)}; invoke(t182247, NM(487), SITE(115494), t182248, uint32_t(3)); }); });
{ double e_77439 = 0.0;
for (; (e_77439 < 9.0); (e_77439 = (e_77439 + 1.0))) {
(void)({ double t182253 = ((-0.12) + ((1.24 * ({ double t182251 = e_77439; (t182251 + (0.5 * num(({ const Value t182250[] = {n3_77415, Value(e_77439), Value(4.0)}; call(G.hash_268, undefined, t182250, uint32_t(3)); })))); })) / 8.5)); double t182254 = (1.9 + (0.4 * num(({ const Value t182252[] = {n3_77415, Value(e_77439), Value(1.0)}; call(G.hash_268, undefined, t182252, uint32_t(3)); })))); f12571(t182253, t182254, listed({Value(78.0), Value(108.0), Value(62.0)}), X_77417, Y_77418, P15_77411); });
} }
return undefined;
}
// icefall 87580
Value w12601(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77680 = c[0]; Value i_77681 = c[1]; Value T6_77682 = c[2]; 
Value g_77683 = ({ const Value t182958 = K2_77680; ({ const Value t182959[] = {Value(0.34), get(T6_77682, NM(302), SITE(115894))}; invoke(t182958, NM(34), SITE(115895), t182959, uint32_t(2)); }); }); Value P15_77684 = f419(K2_77680, T6_77682, made(SHAPE(1560), {g_77683, Value((less(({ const Value t182960 = T6_77682; ({ const Value t182961[] = {Value(1.0)}; invoke(t182960, NM(61), SITE(115896), t182961, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); const Value t182962 = K2_77680; needObject(t182962); Value c2_77685 = get(t182962, NM(186), SITE(115897)); Value css12_77686 = get(t182962, NM(479), SITE(115898)); Value mixc18_77687 = get(t182962, NM(480), SITE(115899)); Value L5_77688 = get(t182962, NM(207), SITE(115900)); double w_77689 = 330.0; double h4_77690 = 190.0; Value ice_77691 = ({ const Value t182963 = L5_77688; ({ const Value t182964[] = {listed({Value(206.0), Value(220.0), Value(228.0)})}; invoke(t182963, NM(193), SITE(115901), t182964, uint32_t(1)); }); }); Value snow2_77692 = ({ const Value t182965[] = {({ const Value t182966 = K2_77680; ({ const Value t182967[] = {get(i_77681, NM(522), SITE(115902)), ({ const Value t182968 = K2_77680; ({ const Value t182969[] = {({ const Value t182970 = L5_77688; ({ const Value t182971[] = {listed({Value(226.0), Value(233.0), Value(238.0)})}; invoke(t182970, NM(193), SITE(115903), t182971, uint32_t(1)); }); }), Value(1.0)}; invoke(t182968, NM(512), SITE(115904), t182969, uint32_t(2)); }); })}; invoke(t182966, NM(372), SITE(115905), t182967, uint32_t(2)); }); })}; call(css12_77686, undefined, t182965, uint32_t(1)); }); Value firn_77693 = listed({listed({Value((-250.0)), Value((h4_77690 - 60.0))}), listed({Value((-196.0)), Value((h4_77690 + 40.0))}), listed({Value((-150.0)), Value((h4_77690 + 66.0))}), listed({Value((-104.0)), Value((h4_77690 + 118.0))}), listed({Value((-64.0)), Value((h4_77690 + 128.0))}), listed({Value((-22.0)), Value((h4_77690 + 172.0))}), listed({Value(16.0), Value((h4_77690 + 146.0))}), listed({Value(58.0), Value((h4_77690 + 134.0))}), listed({Value(104.0), Value((h4_77690 + 92.0))}), listed({Value(160.0), Value((h4_77690 + 70.0))}), listed({Value(214.0), Value((h4_77690 + 22.0))}), listed({Value(250.0), Value((h4_77690 - 60.0))})});
(void)({ const Value t182972 = P15_77684; ({ const Value t182973[] = {firn_77693, snow2_77692}; invoke(t182972, NM(487), SITE(115906), t182973, uint32_t(2)); }); });
(void)({ const Value t182974 = P15_77684; ({ const Value t182975[] = {listed({listed({Value((-22.0)), Value((h4_77690 + 172.0))}), listed({Value(16.0), Value((h4_77690 + 146.0))}), listed({Value(58.0), Value((h4_77690 + 134.0))}), listed({Value(104.0), Value((h4_77690 + 92.0))}), listed({Value(160.0), Value((h4_77690 + 70.0))}), listed({Value(214.0), Value((h4_77690 + 22.0))}), listed({Value(250.0), Value((h4_77690 - 60.0))}), listed({Value(60.0), Value((h4_77690 - 40.0))}), listed({Value(34.0), Value((h4_77690 + 60.0))}), listed({Value((-4.0)), Value((h4_77690 + 108.0))})}), Value(0.1)}; invoke(t182974, NM(215), SITE(115907), t182975, uint32_t(2)); }); });
for (Walk t182976(listed({Value((-1.0)), Value(1.0)})); t182976.next();) { Value d_77696 = t182976.now();
{
Value at19_77697 = listed({listed({Value(60.0), Value((-190.0))}), listed({Value(84.0), Value((-30.0))}), listed({Value(104.0), Value(50.0)}), listed({Value(90.0), Value(116.0)}), listed({Value(116.0), Value((h4_77690 + 4.0))}), listed({Value(150.0), Value(((h4_77690 + 46.0) + (30.0 * num(({ const Value t182977 = T6_77682; ({ const Value t182978[] = {Value(3.0), d_77696}; invoke(t182977, NM(61), SITE(115908), t182978, uint32_t(2)); }); })))))}), listed({Value(196.0), Value((h4_77690 + 14.0))}), listed({Value(236.0), Value((h4_77690 + (34.0 * num(({ const Value t182979 = T6_77682; ({ const Value t182980[] = {Value(4.0), d_77696}; invoke(t182979, NM(61), SITE(115909), t182980, uint32_t(2)); }); })))))}), listed({Value(290.0), Value((h4_77690 * 0.74))}), listed({Value(360.0), Value((h4_77690 * 0.56))}), listed({Value(430.0), Value((h4_77690 * 0.3))}), listed({Value(520.0), Value((h4_77690 * 0.12))}), listed({Value(600.0), Value((-30.0))}), listed({Value(700.0), Value((-190.0))})}); Value l_77698 = Value(array());
(void)({ const Value t182981 = at19_77697; ({ const Value t182982[] = {Value(function(w12602, "", 2, {at19_77697, l_77698, d_77696, i_77681}, 2))}; invoke(t182981, NM(21), SITE(115910), t182982, uint32_t(1)); }); });
(void)({ const Value t182983 = P15_77684; ({ const Value t182984[] = {l_77698, ({ const Value t182985 = K2_77680; ({ const Value t182986[] = {listed({Value(124.0), Value(118.0), Value(114.0)}), Value(0.4)}; invoke(t182985, NM(512), SITE(115911), t182986, uint32_t(2)); }); })}; invoke(t182983, NM(487), SITE(115912), t182984, uint32_t(2)); }); });
Value top3_77699 = ({ const Value t182987 = l_77698; ({ const Value t182988[] = {Value(14.0), Value(34.0)}; invoke(t182987, NM(74), SITE(115913), t182988, uint32_t(2)); }); });
(void)({ const Value t182989 = P15_77684; ({ const Value t182990[] = {({ Arr* t182991 = array(4); spread(t182991, ({ const Value t182992 = top3_77699; ({ const Value t182993[] = {Value(function(w12603, "", 1, {}, 2))}; invoke(t182992, NM(16), SITE(115914), t182993, uint32_t(1)); }); })); t182991->push(listed({Value((num(d_77696) * 470.0)), Value((-30.0))})); t182991->push(listed({Value((num(d_77696) * (less(d_77696, Value(0.0), 1) ? 190.0 : 330.0))), Value((-30.0))})); t182991->push(listed({Value((num(d_77696) * 176.0)), Value(100.0)})); Value{t182991}; }), Value(0.13)}; invoke(t182989, NM(215), SITE(115915), t182990, uint32_t(2)); }); });
Value cap5_77700 = ({ const Value t182994 = l_77698; ({ const Value t182995[] = {Value(16.0), Value(48.0)}; invoke(t182994, NM(74), SITE(115916), t182995, uint32_t(2)); }); }); double deep4_77701 = (12.0 + (52.0 * num(get(K2_77680, NM(559), SITE(115917)))));
(void)({ const Value t182996 = P15_77684; ({ const Value t182997[] = {({ Arr* t182998 = array(2); spread(t182998, cap5_77700); spread(t182998, ({ const Value t183001 = ({ const Value t183000 = ({ const Value t182999 = cap5_77700; invoke(t182999, NM(74), SITE(115918), nullptr, uint32_t(0)); }); invoke(t183000, NM(59), SITE(115919), nullptr, uint32_t(0)); }); ({ const Value t183002[] = {Value(function(w12604, "", 2, {d_77696, i_77681, Value(deep4_77701), Value(h4_77690)}, 2))}; invoke(t183001, NM(16), SITE(115920), t183002, uint32_t(1)); }); })); Value{t182998}; }), snow2_77692, Value(false)}; invoke(t182996, NM(487), SITE(115921), t182997, uint32_t(3)); }); });
Value v_77702 = Value(array()); Value s__77703 = Value(array());
{ double e_77716 = 0.0;
for (; (e_77716 < 16.0); (e_77716 = (e_77716 + 1.0))) {
{
double x_77717 = (130.0 + (330.0 * num(({ const Value t183004[] = {get(i_77681, NM(516), SITE(115922)), Value(e_77716), add(d_77696, Value(3.0))}; call(G.hash_268, undefined, t183004, uint32_t(3)); })))); double y_77718 = ({ Value t183007 = ({ const Value t183005[] = {Value((h4_77690 * 0.95)), Value(26.0), Value(((x_77717 - 130.0) / 370.0))}; call(G.mix3_265, undefined, t183005, uint32_t(3)); }); (num(t183007) * (0.4 + (0.55 * num(({ const Value t183006[] = {get(i_77681, NM(516), SITE(115923)), Value(e_77716), add(d_77696, Value(4.0))}; call(G.hash_268, undefined, t183006, uint32_t(3)); }))))); });
(void)({ const Value t183008 = v_77702; ({ const Value t183009[] = {listed({listed({Value((num(d_77696) * x_77717)), Value(y_77718)}), listed({Value((num(d_77696) * (x_77717 + 7.0))), Value((y_77718 - 22.0))})})}; invoke(t183008, NM(2), SITE(115924), t183009, uint32_t(1)); }); });
if ((e_77716 < 11.0)) {
(void)({ const Value t183010 = s__77703; ({ const Value t183011[] = {listed({Value((num(d_77696) * x_77717)), Value(y_77718)})}; invoke(t183010, NM(2), SITE(115925), t183011, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t183012 = P15_77684; ({ const Value t183013[] = {v_77702, ({ const Value t183014[] = {G.BLACK3_1032, Value(0.3)}; call(css12_77686, undefined, t183014, uint32_t(2)); }), Value(0.8)}; invoke(t183012, NM(210), SITE(115926), t183013, uint32_t(3)); }); });
for (Walk t183015(s__77703); t183015.next();) { const Value t183016 = listOf(t183015.now()); Value x_77719 = element(t183016, 0.0); Value y_77720 = element(t183016, 1.0);
{
double k_77721 = ({ double t183018 = (0.7 + (0.9 * num(({ const Value t183017[] = {get(i_77681, NM(516), SITE(115927)), Value(double(i32(num(x_77719)) | i32(0.0)))}; call(G.hash_268, undefined, t183017, uint32_t(2)); })))); (t183018 * (1.0 + (0.8 * num(get(K2_77680, NM(559), SITE(115928)))))); });
(void)({ const Value t183019 = P15_77684; ({ const Value t183020[] = {listed({listed({Value((num(x_77719) - ((num(d_77696) * 15.0) * k_77721))), add(y_77720, Value((11.0 * k_77721)))}), listed({Value((num(x_77719) - ((num(d_77696) * 2.0) * k_77721))), add(y_77720, Value((9.0 * k_77721)))}), listed({add(x_77719, Value(((num(d_77696) * 13.0) * k_77721))), Value((num(y_77720) - (3.0 * k_77721)))}), listed({add(x_77719, Value(((num(d_77696) * 7.0) * k_77721))), Value((num(y_77720) - (3.5 * k_77721)))}), listed({Value((num(x_77719) - ((num(d_77696) * 4.0) * k_77721))), add(y_77720, Value((4.0 * k_77721)))})}), snow2_77692, Value(false)}; invoke(t183019, NM(487), SITE(115929), t183020, uint32_t(3)); }); });
}
}
}
}
Value I2_77694 = listed({listed({Value((-150.0)), Value((-20.0))}), listed({Value((-164.0)), Value(24.0)}), listed({Value((-122.0)), Value(66.0)}), listed({Value((-100.0)), Value(120.0)}), listed({Value((-128.0)), Value((h4_77690 + 6.0))}), listed({Value((-96.0)), Value((h4_77690 + 20.0))}), listed({Value((-50.0)), Value((h4_77690 + 31.0))}), listed({Value(10.0), Value((h4_77690 + 27.0))}), listed({Value(64.0), Value((h4_77690 + 33.0))}), listed({Value(104.0), Value((h4_77690 + 18.0))}), listed({Value(130.0), Value((h4_77690 + 4.0))}), listed({Value(98.0), Value(126.0)}), listed({Value(124.0), Value(70.0)}), listed({Value(172.0), Value(26.0)}), listed({Value(158.0), Value((-20.0))})});
(void)({ const Value t183021 = P15_77684; ({ const Value t183022[] = {I2_77694}; invoke(t183021, NM(314), SITE(115930), t183022, uint32_t(1)); }); });
Value G23_77695 = ({ const Value t183023 = c2_77685; ({ const Value t183024[] = {Value(0.0), ({ const Value t183025 = P15_77684; ({ const Value t183026[] = {Value((h4_77690 + 20.0))}; invoke(t183025, NM(485), SITE(115931), t183026, uint32_t(1)); }); }), Value(0.0), ({ const Value t183027 = P15_77684; ({ const Value t183028[] = {Value((-8.0))}; invoke(t183027, NM(485), SITE(115932), t183028, uint32_t(1)); }); })}; invoke(t183023, NM(301), SITE(115933), t183024, uint32_t(4)); }); });
(void)({ const Value t183029 = G23_77695; ({ const Value t183030[] = {Value(0.0), ({ const Value t183031[] = {({ const Value t183032 = K2_77680; ({ const Value t183033[] = {({ const Value t183034[] = {ice_77691, ({ const Value t183035 = get(L5_77688, NM(57), SITE(115934)); truthy(t183035) ? t183035 : get(L5_77688, NM(506), SITE(115935)); }), Value(0.28)}; call(mixc18_77687, undefined, t183034, uint32_t(3)); }), Value(0.8)}; invoke(t183032, NM(512), SITE(115936), t183033, uint32_t(2)); }); })}; call(css12_77686, undefined, t183031, uint32_t(1)); })}; invoke(t183029, NM(45), SITE(115937), t183030, uint32_t(2)); }); });
(void)({ const Value t183036 = G23_77695; ({ const Value t183037[] = {Value(0.6), ({ const Value t183038[] = {({ const Value t183039 = K2_77680; ({ const Value t183040[] = {({ const Value t183041[] = {({ const Value t183042 = L5_77688; ({ const Value t183043[] = {listed({Value(182.0), Value(206.0), Value(220.0)})}; invoke(t183042, NM(193), SITE(115938), t183043, uint32_t(1)); }); }), get(L5_77688, NM(506), SITE(115939)), Value(0.16)}; call(mixc18_77687, undefined, t183041, uint32_t(3)); }), Value(0.75)}; invoke(t183039, NM(512), SITE(115940), t183040, uint32_t(2)); }); })}; call(css12_77686, undefined, t183038, uint32_t(1)); })}; invoke(t183036, NM(45), SITE(115941), t183037, uint32_t(2)); }); });
(void)({ const Value t183044 = G23_77695; ({ const Value t183045[] = {Value(1.0), ({ const Value t183046[] = {({ const Value t183047 = K2_77680; ({ const Value t183048[] = {({ const Value t183049 = L5_77688; ({ const Value t183050[] = {listed({Value(134.0), Value(160.0), Value(174.0)})}; invoke(t183049, NM(193), SITE(115942), t183050, uint32_t(1)); }); }), Value(0.65)}; invoke(t183047, NM(512), SITE(115943), t183048, uint32_t(2)); }); })}; call(css12_77686, undefined, t183046, uint32_t(1)); })}; invoke(t183044, NM(45), SITE(115944), t183045, uint32_t(2)); }); });
(void)({ const Value t183051 = G23_77695; set(c2_77685, NM(27), t183051, SITE(115945)); t183051; });
(void)({ const Value t183052 = c2_77685; invoke(t183052, NM(204), SITE(115946), nullptr, uint32_t(0)); });
(void)({ const Value t183053 = get(P15_77684, NM(190), SITE(115947)); set(c2_77685, NM(289), t183053, SITE(115948)); t183053; });
(void)({ const double t183054 = 0.8; set(c2_77685, NM(290), Value(t183054), SITE(115949)); t183054; });
(void)({ const Value t183055 = c2_77685; invoke(t183055, NM(291), SITE(115950), nullptr, uint32_t(0)); });
{
Value l_77722 = Value(array()); double al_77723 = (1.0 - (0.75 * num(get(K2_77680, NM(559), SITE(115951)))));
{ double e_77725 = 0.0;
for (; (e_77725 < 15.0); (e_77725 = (e_77725 + 1.0))) {
{
double b_77726 = (6.0 + (e_77725 * 13.4)); double u_77727 = (b_77726 / h4_77690); double W9_77728 = ((150.0 - (62.0 * std::sin(((Jmin(1.0, u_77727) * M_PI) * 0.5)))) + 6.0);
{ double q2_77729 = 0.0;
for (; (q2_77729 < 4.0); (q2_77729 = (q2_77729 + 1.0))) {
{
double a2_77730 = ((-W9_77728) + (((2.0 * W9_77728) * ({ double t183059 = (q2_77729 + 0.2); (t183059 + (0.6 * num(({ const Value t183058[] = {get(i_77681, NM(516), SITE(115952)), Value(e_77725), Value(q2_77729)}; call(G.hash_268, undefined, t183058, uint32_t(3)); })))); })) / 4.0)); double s2_77731 = (W9_77728 * 0.2);
(void)({ const Value t183060 = l_77722; ({ const Value t183061[] = {listed({listed({Value((a2_77730 - s2_77731)), Value((b_77726 - 3.0))}), listed({Value(a2_77730), Value(((b_77726 + 3.0) + (3.0 * num(({ const Value t183062[] = {Value(e_77725), Value(q2_77729)}; call(G.hash_268, undefined, t183062, uint32_t(2)); })))))}), listed({Value((a2_77730 + s2_77731)), Value((b_77726 - 2.0))})})}; invoke(t183060, NM(2), SITE(115953), t183061, uint32_t(1)); }); });
}
} }
}
} }
(void)({ const Value t183063 = P15_77684; ({ const Value t183064[] = {l_77722, ({ const Value t183065[] = {({ const Value t183066 = L5_77688; ({ const Value t183067[] = {listed({Value(92.0), Value(136.0), Value(162.0)})}; invoke(t183066, NM(193), SITE(115954), t183067, uint32_t(1)); }); }), Value((0.75 * al_77723))}; call(css12_77686, undefined, t183065, uint32_t(2)); }), Value(0.9)}; invoke(t183063, NM(210), SITE(115955), t183064, uint32_t(3)); }); });
Value m22_77724 = Value(array());
for (Walk t183068(listed({Value((-0.32)), Value(0.3)})); t183068.next();) { Value d_77732 = t183068.now();
(void)({ const Value t183069 = m22_77724; ({ const Value t183070[] = {listed({listed({Value((num(d_77732) * 60.0)), Value((h4_77690 + 20.0))}), listed({Value((num(d_77732) * 150.0)), Value(120.0)}), listed({Value((num(d_77732) * 170.0)), Value(60.0)}), listed({Value((num(d_77732) * 260.0)), Value(4.0)})})}; invoke(t183069, NM(2), SITE(115956), t183070, uint32_t(1)); }); });
}
(void)({ const Value t183071 = P15_77684; ({ const Value t183072[] = {m22_77724, ({ const Value t183073[] = {({ const Value t183074 = L5_77688; ({ const Value t183075[] = {listed({Value(104.0), Value(102.0), Value(100.0)})}; invoke(t183074, NM(193), SITE(115957), t183075, uint32_t(1)); }); }), Value((0.7 * al_77723))}; call(css12_77686, undefined, t183073, uint32_t(2)); }), Value(Jmax(1.0, (3.0 * num(get(P15_77684, NM(302), SITE(115958))))))}; invoke(t183071, NM(210), SITE(115959), t183072, uint32_t(3)); }); });
}
(void)({ const Value t183076 = P15_77684; ({ const Value t183077[] = {listed({listed({Value((-26.0)), Value((-8.0))}), listed({Value((-22.0)), Value(8.0)}), listed({Value((-8.0)), Value(17.0)}), listed({Value(10.0), Value(16.0)}), listed({Value(22.0), Value(7.0)}), listed({Value(27.0), Value((-8.0))})}), ({ const Value t183078[] = {({ const Value t183079 = L5_77688; ({ const Value t183080[] = {listed({Value(48.0), Value(84.0), Value(106.0)})}; invoke(t183079, NM(193), SITE(115960), t183080, uint32_t(1)); }); })}; call(css12_77686, undefined, t183078, uint32_t(1)); })}; invoke(t183076, NM(487), SITE(115961), t183077, uint32_t(2)); }); });
(void)({ const Value t183081[] = {K2_77680, P15_77684, Value((w_77689 + 60.0)), Value(12.0), add(get(i_77681, NM(516), SITE(115962)), Value(3.0)), listed({Value(138.0), Value(134.0), Value(128.0)})}; call(G.scree_2730, undefined, t183081, uint32_t(6)); });
(void)({ const Value t183082 = P15_77684; ({ const Value t183083[] = {listed({listed({listed({Value(0.0), Value((-2.0))}), listed({Value(8.0), Value((-8.0))}), listed({Value((-6.0)), Value((-14.0))})})}), ({ const Value t183084[] = {({ const Value t183085[] = {get(L5_77688, NM(506), SITE(115963)), G.WHITE3_1030, Value(0.4)}; call(mixc18_77687, undefined, t183085, uint32_t(3)); }), Value(0.8)}; call(css12_77686, undefined, t183084, uint32_t(2)); }), Value(Jmax(1.4, (5.0 * num(get(P15_77684, NM(302), SITE(115964))))))}; invoke(t183082, NM(210), SITE(115965), t183083, uint32_t(3)); }); });
return undefined;
}
// way4 87823
Value f12620(double e_77857, double v_77858, Value o_77859, Value M7_77845) { Globals& G = *now_; 
Value a2_77860 = element(M7_77845, e_77857); Value b_77861 = element(M7_77845, (e_77857 + 1.0)); double k_77862 = (1.0 - v_77858);
return listed({Value(({ double t183547 = ({ double t183543 = (num(get(a2_77860, NM(7), SITE(116264))) * k_77862); (t183543 + (num(get(b_77861, NM(7), SITE(116265))) * v_77858)); }); (t183547 + (num(o_77859) * num(({ const Value t183544[] = {Value(({ Value t183545 = get(a2_77860, NM(4), SITE(116266)); (num(t183545) * num(get(a2_77860, NM(302), SITE(116267)))); })), Value(({ Value t183546 = get(b_77861, NM(4), SITE(116268)); (num(t183546) * num(get(b_77861, NM(302), SITE(116269)))); })), Value(v_77858)}; call(G.mix3_265, undefined, t183544, uint32_t(3)); })))); })), ({ Value t183554 = ({ const Value t183548[] = {Value(({ Value t183550 = get(a2_77860, NM(8), SITE(116270)); (num(t183550) - ({ Value t183549 = get(a2_77860, NM(140), SITE(116271)); (num(t183549) * num(get(a2_77860, NM(302), SITE(116272)))); })); })), Value(({ Value t183552 = get(b_77861, NM(8), SITE(116273)); (num(t183552) - ({ Value t183551 = get(b_77861, NM(140), SITE(116274)); (num(t183551) * num(get(b_77861, NM(302), SITE(116275)))); })); })), Value(v_77858)}; call(G.mix3_265, undefined, t183548, uint32_t(3)); }); add(t183554, Value(((((4.0 * v_77858) * k_77862) * 2.2) * num(({ const Value t183553[] = {get(a2_77860, NM(302), SITE(116276)), get(b_77861, NM(302), SITE(116277)), Value(v_77858)}; call(G.mix3_265, undefined, t183553, uint32_t(3)); }))))); })});
}
// sailboats 87963
Value w12627(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77930 = c[0]; Value i_77931 = c[1]; Value T6_77932 = c[2]; 
(void)({ const Value t183712 = get(K2_77930, NM(186), SITE(116365)); invoke(t183712, NM(35), SITE(116366), nullptr, uint32_t(0)); });
(void)({ const Value t183713 = G.sights3_1321; ({ const Value t183714[] = {K2_77930, i_77931, T6_77932}; invoke(t183713, NM(3284), SITE(116367), t183714, uint32_t(3)); }); });
(void)({ const Value t183715 = get(K2_77930, NM(186), SITE(116368)); invoke(t183715, NM(40), SITE(116369), nullptr, uint32_t(0)); });
return undefined;
}
// function 88025
Value w12649(const Call& c) { (void)c;   const Value K2_77995 = c.fn->held_()[0]; const Value X_77998 = c.fn->held_()[1]; const Value i_77996 = c.fn->held_()[2]; const double dir_77997 = num(c.fn->held_()[3]);  const Value t183802 = listOf(c[0]); Value z_78001 = element(t183802, 0.0); Value h4_78002 = element(t183802, 1.0); 
return listed({z_78001, add(({ const Value t183803 = get(K2_77995, NM(104), SITE(116450)); ({ const Value t183804[] = {f12648(z_78001, i_77996, dir_77997), z_78001}; invoke(t183803, NM(81), SITE(116451), t183804, uint32_t(2)); }); }), h4_78002)});
}
// lake2 88394
Value w12690(const Call& c) { (void)c;     Value V5_78184 = c[0]; Value low9_78185 = c[1]; Value more8_78186 = c[2]; Value soft9_78187 = c[3]; 
return Value(function(w12691, "", 6, {V5_78184, soft9_78187, low9_78185, more8_78186}, 2));
}
// function 89515
Value w12823(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_78764 = c.fn->held_()[0]; const Value down5_78765 = c.fn->held_()[1]; const Value flat12_78766 = c.fn->held_()[2]; const Value tall2_78767 = c.fn->held_()[3];  Value X_78768 = c[0]; Value z_78769 = c[1]; Value base11_78770 = c[2]; Value k_78771 = c[3]; Value sd_78772 = c[4]; 
double off3_78773 = Jmax(0.0, (num(z_78769) - 36.0)); double n3_78774 = ({ double t185491 = ({ double t185489 = (num(({ const Value t185487[] = {sd_78772, k_78771, Value((num(X_78768) / ((num(z_78769) * 0.42) + 230.0)))}; call(G.noise_269, undefined, t185487, uint32_t(3)); })) * 0.6); (t185489 + (num(({ const Value t185488[] = {sd_78772, add(k_78771, Value(40.0)), Value((num(X_78768) / ((num(z_78769) * 0.15) + 70.0)))}; call(G.noise_269, undefined, t185488, uint32_t(3)); })) * 0.28)); }); (t185491 + (num(({ const Value t185490[] = {sd_78772, add(k_78771, Value(80.0)), Value((num(X_78768) / ((num(z_78769) * 0.05) + 22.0)))}; call(G.noise_269, undefined, t185490, uint32_t(3)); })) * 0.12)); }); Value side8_78775 = ({ const Value t185492[] = {Value(((num(({ const Value t185493[] = {sd_78772, Value(610.0), Value((num(X_78768) / 2600.0))}; call(G.noise_269, undefined, t185493, uint32_t(3)); })) * 1.7) - 0.16)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t185492, uint32_t(3)); }); Value near14_78776 = add(add(base11_78770, Value(({ double t185495 = ((Jmin(off3_78773, 620.0) * num((less(side8_78775, Value(0.0), 1) ? up6_78764 : down5_78765))) * num(side8_78775)); (t185495 * num(({ const Value t185494[] = {Value(off3_78773), Value(0.0), flat12_78766}; call(G.ease_267, undefined, t185494, uint32_t(3)); }))); }))), Value(((off3_78773 * 0.035) * n3_78774)));
if (less(z_78769, Value(500.0), 0)) {
return near14_78776;
}
Value open11_78777 = ({ const Value t185496[] = {({ const Value t185497[] = {sd_78772, add(Value(614.0), k_78771), Value((num(X_78768) / (num(z_78769) * 1.5)))}; call(G.noise_269, undefined, t185497, uint32_t(3)); }), Value((-0.5)), Value(0.35)}; call(G.ease_267, undefined, t185496, uint32_t(3)); }); double r4_78778 = (1.0 - std::fabs(num(({ const Value t185498[] = {sd_78772, k_78771, Value((num(X_78768) / ((num(z_78769) * 0.55) + 300.0)))}; call(G.noise_269, undefined, t185498, uint32_t(3)); })))); double far8_78779 = ({ Value t185501 = add(base11_78770, Value((({ double t185499 = (num(z_78769) * num(tall2_78767)); (t185499 * (0.28 + (0.72 * num(open11_78777)))); }) * ((0.45 + ((0.55 * r4_78778) * r4_78778)) + (0.22 * n3_78774))))); (num(t185501) - (less(side8_78775, Value(0.0), 0) ? ({ double t185500 = (num(down5_78765) * 260.0); (t185500 * (-num(side8_78775))); }) : 0.0)); });
return ({ const Value t185502[] = {near14_78776, Value(far8_78779), ({ const Value t185503[] = {Value(std::log(num(z_78769))), Value(std::log(470.0)), Value(std::log(1500.0))}; call(G.ease_267, undefined, t185503, uint32_t(3)); })}; call(G.mix3_265, undefined, t185502, uint32_t(3)); });
}
// wood5 90711
Value f12918(Value q2_79175, Value T6_79168) { 
return ({ const Value t186390 = T6_79168; ({ const Value t186391[] = {({ Value t186392 = listed({listed({Value(150.0), Value(132.0), Value(112.0)}), listed({Value(128.0), Value(112.0), Value(98.0)}), listed({Value(166.0), Value(146.0), Value(120.0)}), listed({Value(140.0), Value(104.0), Value(82.0)})}); element(t186392, double(i32((num(q2_79175) * 4.0)) | i32(0.0))); })}; invoke(t186390, NM(484), SITE(117959), t186391, uint32_t(1)); }); });
}
// shop 91730
Value w13014(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79777 = c[0]; Value i_79778 = c[1]; Value B14_79779 = c[2]; Value T6_79780 = c[3]; 
if (equal(({ const Value t188300[] = {TX(48), i_79778}; call(G.kindOf2_1242, undefined, t188300, uint32_t(2)); }), TX(530))) {
{
(void)({ const Value t188301[] = {K2_79777, i_79778, B14_79779, T6_79780}; call(G.sweptShop_2902, undefined, t188301, uint32_t(4)); });
return undefined;
}
}
Value P15_79781 = ({ const Value t188302[] = {K2_79777, ({ const Value t188303 = B14_79779; ({ const Value t188304[] = {Value(0.0)}; invoke(t188303, NM(481), SITE(119234), t188304, uint32_t(1)); }); }), ({ const Value t188305 = B14_79779; ({ const Value t188306[] = {Value(0.0)}; invoke(t188305, NM(485), SITE(119235), t188306, uint32_t(1)); }); }), get(B14_79779, NM(302), SITE(119236)), get(T6_79780, NM(190), SITE(119237))}; call(G.pen4_2847, undefined, t188302, uint32_t(5)); }); Value acc_79784 = ({ const Value t188307 = K2_79777; ({ const Value t188308[] = {({ const Value t188309 = T6_79780; ({ const Value t188310[] = {get(T6_79780, NM(1089), SITE(119238))}; invoke(t188309, NM(887), SITE(119239), t188310, uint32_t(1)); }); })}; invoke(t188307, NM(479), SITE(119240), t188308, uint32_t(1)); }); }); const Value t188311 = K2_79777; needObject(t188311); Value c2_79785 = get(t188311, NM(186), SITE(119241)); Value L5_79786 = get(t188311, NM(207), SITE(119242));
(void)({ const double t188312 = 1.0; set(c2_79785, NM(290), Value(t188312), SITE(119243)); t188312; });
(void)({ const Value t188313 = P15_79781; ({ const Value t188314[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.4), f13016(listed({Value(214.0), Value(194.0), Value(160.0)}), K2_79777, T6_79780)}; invoke(t188313, NM(488), SITE(119244), t188314, uint32_t(5)); }); });
(void)({ const Value t188315 = P15_79781; ({ const Value t188316[] = {Value((-7.4)), Value(3.4), Value(15.8), Value(1.7), f13016(listed({Value(164.0), Value(82.0), Value(60.0)}), K2_79777, T6_79780)}; invoke(t188315, NM(488), SITE(119245), t188316, uint32_t(5)); }); });
(void)({ const Value t188317 = P15_79781; ({ const Value t188318[] = {Value((-6.4)), Value(3.24), Value(9.4), Value(0.92), f13016(listed({Value(70.0), Value(44.0), Value(38.0)}), K2_79777, T6_79780)}; invoke(t188317, NM(488), SITE(119246), t188318, uint32_t(5)); }); });
(void)({ const Value t188319[] = {K2_79777, P15_79781, ({ const Value t188320 = get(i_79778, NM(91), SITE(119247)); truthy(t188320) ? t188320 : TX(5468); }), Value((-1.7)), Value(3.42), Value(Jmin(0.74, (15.0 / num(lengthOf(({ const Value t188321 = get(i_79778, NM(91), SITE(119248)); truthy(t188321) ? t188321 : TX(5468); }), SITE(119249)))))), get(G.NEON2_2844, NM(1116), SITE(119250)), ({ const Value t188322[] = {K2_79777, get(i_79778, NM(516), SITE(119251))}; call(G.flick2_2851, undefined, t188322, uint32_t(2)); })}; call(G.neonText_2850, undefined, t188319, uint32_t(8)); });
(void)({ const Value t188323 = T6_79780; ({ const Value t188324[] = {B14_79779}; invoke(t188323, NM(647), SITE(119252), t188324, uint32_t(1)); }); });
(void)({ const Value t188325 = P15_79781; ({ const Value t188326[] = {listed({listed({Value((-8.4)), Value(2.7)}), listed({Value((-8.0)), Value(3.2)}), listed({Value(9.0), Value(3.2)}), listed({Value(9.4), Value(2.7)})}), f13016(listed({Value(132.0), Value(98.0), Value(76.0)}), K2_79777, T6_79780)}; invoke(t188325, NM(487), SITE(119253), t188326, uint32_t(2)); }); });
(void)({ const Value t188327 = P15_79781; ({ const Value t188328[] = {({ const Value t188329 = listed({Value((-8.1)), Value((-4.4)), Value(1.6), Value(5.4), Value(9.1)}); ({ const Value t188330[] = {Value(function(w13017, "", 1, {}, 2))}; invoke(t188329, NM(16), SITE(119254), t188330, uint32_t(1)); }); }), f13016(listed({Value(140.0), Value(108.0), Value(84.0)}), K2_79777, T6_79780), Value(Jmax(1.5, (0.14 * num(get(B14_79779, NM(302), SITE(119255))))))}; invoke(t188327, NM(210), SITE(119256), t188328, uint32_t(3)); }); });
(void)({ const Value t188331 = P15_79781; ({ const Value t188332[] = {Value((-8.5)), Value(0.0), Value(18.0), Value(0.2), f13016(listed({Value(140.0), Value(112.0), Value(86.0)}), K2_79777, T6_79780)}; invoke(t188331, NM(488), SITE(119257), t188332, uint32_t(5)); }); });
(void)({ const Value t188333 = P15_79781; ({ const Value t188334[] = {Value(6.5), Value(0.2), Value(1.3), Value(1.5), f13016(listed({Value(222.0), Value(226.0), Value(226.0)}), K2_79777, T6_79780)}; invoke(t188333, NM(488), SITE(119258), t188334, uint32_t(5)); }); });
(void)({ const Value t188335 = P15_79781; ({ const Value t188336[] = {TX(11894), Value(7.15), Value(0.8), Value(0.56), ({ const Value t188337 = K2_79777; ({ const Value t188338[] = {listed({Value(52.0), Value(92.0), Value(150.0)}), Value(0.95)}; invoke(t188337, NM(479), SITE(119259), t188338, uint32_t(2)); }); })}; invoke(t188335, NM(39), SITE(119260), t188336, uint32_t(5)); }); });
(void)({ const Value t188339 = P15_79781; ({ const Value t188340[] = {Value(9.9), Value(0.0), Value(0.9), Value(1.9), f13016(listed({Value(176.0), Value(56.0), Value(46.0)}), K2_79777, T6_79780)}; invoke(t188339, NM(488), SITE(119261), t188340, uint32_t(5)); }); });
(void)({ const Value t188341 = P15_79781; ({ const Value t188342[] = {TX(12604), Value(10.35), Value(1.2), Value(0.38), ({ const Value t188343 = K2_79777; ({ const Value t188344[] = {G.WHITE11_2840, Value(0.9)}; invoke(t188343, NM(479), SITE(119262), t188344, uint32_t(2)); }); })}; invoke(t188341, NM(39), SITE(119263), t188342, uint32_t(5)); }); });
Value Q6_79787 = ({ Obj* t188345 = object(2); copyInto(t188345, P15_79781); t188345->put(NM(485), Value(function(w13018, "Y", 1, {P15_79781}, 2))); Value{t188345}; });
if (less(f13015(3.0, i_79778), Value(0.75), 0)) {
(void)({ const Value t188346[] = {K2_79777, ({ Obj* t188347 = object(3); copyInto(t188347, Q6_79787); t188347->put(NM(210), get(P15_79781, NM(210), SITE(119264))); t188347->put(NM(487), get(P15_79781, NM(487), SITE(119265))); Value{t188347}; }), Value((-6.2)), Value(double(i32(num(get(i_79778, NM(516), SITE(119266)))) & i32(63.0)))}; call(G.sleeper_2890, undefined, t188346, uint32_t(4)); });
}
(void)({ const Value t188348[] = {K2_79777, P15_79781, Value(1.9), get(i_79778, NM(516), SITE(119267))}; call(G.lyingDog_2891, undefined, t188348, uint32_t(4)); });
(void)({ const Value t188349 = P15_79781; ({ const Value t188350[] = {listed({listed({listed({Value((-10.4)), Value(0.0)}), listed({Value((-10.4)), Value(1.6)}), listed({Value((-10.9)), Value(1.4)}), listed({Value((-10.9)), Value(1.0)})}), listed({listed({Value((-10.4)), Value(0.8)}), listed({Value((-9.9)), Value(1.0)}), listed({Value((-9.9)), Value(1.6)})})}), f13016(listed({Value(101.0), Value(119.0), Value(80.0)}), K2_79777, T6_79780), Value(Jmax(2.4, (0.3 * num(get(B14_79779, NM(302), SITE(119268))))))}; invoke(t188349, NM(210), SITE(119269), t188350, uint32_t(3)); }); });
if (less(get(L5_79786, NM(65), SITE(119270)), Value(0.01), 1)) {
{
(void)({ const Value t188353 = ({ const Value t188351 = K2_79777; ({ const Value t188352[] = {G.WARM12_2841, Value((0.12 * num(get(L5_79786, NM(65), SITE(119271)))))}; invoke(t188351, NM(479), SITE(119272), t188352, uint32_t(2)); }); }); set(c2_79785, NM(27), t188353, SITE(119273)); t188353; });
(void)({ const Value t188354 = c2_79785; ({ const Value t188355[] = {({ const Value t188356 = P15_79781; ({ const Value t188357[] = {Value((-8.0))}; invoke(t188356, NM(481), SITE(119274), t188357, uint32_t(1)); }); }), ({ const Value t188358 = P15_79781; ({ const Value t188359[] = {Value(2.7)}; invoke(t188358, NM(485), SITE(119275), t188359, uint32_t(1)); }); }), Value((17.0 * num(get(B14_79779, NM(302), SITE(119276))))), Value((2.7 * num(get(B14_79779, NM(302), SITE(119277)))))}; invoke(t188354, NM(46), SITE(119278), t188355, uint32_t(4)); }); });
}
}
return undefined;
}
// regions6 93514
Value w13136(const Call& c) { Globals& G = *now_; (void)c;     Value R6_80191 = c[0]; Value plain12_80192 = c[1]; 
const Value t188959 = R6_80191; needObject(t188959); Value basin2_80193 = get(t188959, NM(3302), SITE(119584)); Value mojave_80194 = get(t188959, NM(1811), SITE(119585)); Value town2_80195 = get(t188959, NM(462), SITE(119586)); Value interstate_80196 = get(t188959, NM(3298), SITE(119587)); Value strip6_80197 = get(t188959, NM(1274), SITE(119588)); Value suburb_80198 = get(t188959, NM(1775), SITE(119589));
return made(SHAPE(1947), {({ Obj* t188960 = object(27); copyInto(t188960, interstate_80196); t188960->put(NM(91), TX(12815)); t188960->put(NM(677), Value(640.0)); t188960->put(NM(96), Value(9000.0)); t188960->put(NM(714), Value(30.0)); t188960->put(NM(655), listed({Value(700.0), Value(1100.0)})); t188960->put(NM(715), Value(3.0)); t188960->put(NM(130), Value(4.0)); t188960->put(NM(342), Value(false)); t188960->put(NM(685), Value(12.0)); t188960->put(NM(1665), Value(3600.0)); t188960->put(NM(192), get(G.SHAPE3_2913, NM(635), SITE(119590))); t188960->put(NM(611), listed({Value(170.0), Value(142.0), Value(106.0)})); t188960->put(NM(1076), listed({listed({Value(182.0), Value(154.0), Value(118.0)}), listed({Value(156.0), Value(130.0), Value(98.0)})})); t188960->put(NM(454), Value(0.16)); t188960->put(NM(475), Value(0.3)); t188960->put(NM(1480), Value(0.0)); t188960->put(NM(450), listed({listed({TX(12632), Value(0.5), Value(1.0), Value(0.12)})})); t188960->put(NM(359), Value(900.0)); t188960->put(NM(697), Value(1500.0)); t188960->put(NM(845), TX(593)); t188960->put(NM(692), listed({listed({TX(592), Value(0.5), Value(60.0), Value(140.0), Value(8.0), Value(18.0)})})); t188960->put(NM(1114), Value(function(w13137, "species", 1, {}, 2))); t188960->put(NM(696), listed({listed({TX(12816), Value(62.0), Value(66.0), Value(1.0)}), listed({TX(12685), Value(180.0), Value(320.0), Value(1.0)}), listed({TX(12817), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(12617), Value(1700.0), Value(2700.0)}), listed({TX(12818), Value(100.0), Value(150.0), Value(1.0)}), listed({TX(12816), Value(62.0), Value(66.0), Value(1.0)}), listed({TX(12684), Value(80.0), Value(110.0), Value(1.0)})})); t188960->put(NM(732), listed({listed({TX(12010), Value(3.0)}), listed({TX(12011), Value(1.6)}), listed({TX(12368), Value(1.0)}), listed({TX(11634), Value(1.0)})})); t188960->put(NM(589), listed({listed({TX(2013), Value(5.0), Value(58.0), Value(64.0)}), listed({TX(1823), Value(0.6), Value(200.0), Value(360.0), Value(0.0), G.dry2_2985}), listed({TX(12593), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(2015), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1424), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(12819), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(12820), Value(0.8), Value(0.0), Value(0.0)}), listed({TX(12821), Value(1.0), Value(0.0), Value(0.0)})})); t188960->put(NM(1563), listed({listed({TX(12754), Value(1.0), Value(60.0), Value(70.0), Value(0.0), G.day5_2982})})); Value{t188960}; }), ({ Obj* t188961 = object(14); copyInto(t188961, strip6_80197); t188961->put(NM(91), TX(12822)); t188961->put(NM(689), TX(52)); t188961->put(NM(3320), Value(true)); t188961->put(NM(837), Value(false)); t188961->put(NM(2403), Value(false)); t188961->put(NM(677), Value(610.0)); t188961->put(NM(682), Value(0.9)); t188961->put(NM(177), listed({Value(350.0), Value(600.0)})); t188961->put(NM(87), Value(1.7)); t188961->put(NM(1665), Value(480.0)); t188961->put(NM(696), listed({listed({TX(12823), Value(63.0), Value(68.0), Value(1.0)}), listed({TX(11732), Value(420.0), Value(470.0), Value(1.0)}), listed({TX(12824), Value(74.0), Value(90.0), Value(1.0)}), listed({TX(12825), Value(180.0), Value(240.0), Value(1.0)}), listed({TX(12823), Value(63.0), Value(68.0), Value(1.0)})})); t188961->put(NM(589), listed({listed({TX(4898), Value(7.0), Value(0.0), Value(0.0)}), listed({TX(12673), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(11642), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(12675), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(12676), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(12677), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(12678), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(2015), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(12593), Value(0.6), Value(0.0), Value(0.0)}), listed({TX(1074), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(12353), Value(1.4), Value(0.0), Value(0.0)})})); t188961->put(NM(1563), listed({listed({TX(12680), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(12679), Value(1.0), Value(0.0), Value(0.0)})})); Value{t188961}; }), ({ Obj* t188962 = object(53); t188962->put(NM(3274), Value(true)); copyInto(t188962, basin2_80193); t188962->put(NM(91), TX(12826)); t188962->put(NM(737), Value(0.2)); t188962->put(NM(719), Value(false)); t188962->put(NM(677), Value(G.RIM2_2971)); t188962->put(NM(96), Value(5200.0)); t188962->put(NM(714), Value(9.0)); t188962->put(NM(655), listed({Value(420.0), Value(640.0)})); t188962->put(NM(715), Value(2.0)); t188962->put(NM(130), Value(4.4)); t188962->put(NM(672), Value(60.0)); t188962->put(NM(673), Value(30.0)); t188962->put(NM(61), listed({Value(320.0), Value(1900.0)})); t188962->put(NM(682), Value(0.34)); t188962->put(NM(685), Value(16.0)); t188962->put(NM(505), Value(4.4)); t188962->put(NM(575), Value((-0.1))); t188962->put(NM(1597), Value(0.0)); t188962->put(NM(1641), TX(2139)); t188962->put(NM(192), get(G.SHAPE4_2979, NM(68), SITE(119591))); t188962->put(NM(708), Value(72.0)); t188962->put(NM(1098), TX(623)); t188962->put(NM(701), Value(false)); t188962->put(NM(1538), Value(false)); t188962->put(NM(1555), Value(true)); t188962->put(NM(342), Value(false)); t188962->put(NM(565), Value(false)); t188962->put(NM(175), Value(1500.0)); t188962->put(NM(676), made(SHAPE(1226), {Value(600.0)})); t188962->put(NM(1554), Value(3600.0)); t188962->put(NM(702), Value(true)); t188962->put(NM(138), Value(0.0)); t188962->put(NM(1469), listed({Value(128.0), Value(118.0), Value(92.0)})); t188962->put(NM(611), listed({Value(156.0), Value(142.0), Value(108.0)})); t188962->put(NM(1076), listed({listed({Value(146.0), Value(134.0), Value(100.0)}), listed({Value(166.0), Value(148.0), Value(112.0)})})); t188962->put(NM(1539), Value(0.0)); t188962->put(NM(566), listed({Value(206.0), Value(190.0), Value(160.0)})); t188962->put(NM(104), listed({Value(0.004), Value(60.0)})); t188962->put(NM(450), listed({listed({TX(26), Value(0.3), Value(0.7), Value(0.12)}), listed({TX(12633), Value(0.3), Value(0.6), Value(0.05)})})); t188962->put(NM(475), Value(1.15)); t188962->put(NM(454), Value(0.0)); t188962->put(NM(1480), Value(0.0)); t188962->put(NM(1537), listed({Value(170.0), Value(160.0), Value(108.0)})); t188962->put(NM(692), Value(array())); t188962->put(NM(1114), Value(function(w13138, "species", 3, {}, 2))); t188962->put(NM(732), ({ const Value t188963 = listed({listed({TX(12665), Value(0.0)}), listed({TX(12368), Value(2.0)}), listed({TX(12647), Value(1.6)}), listed({TX(11634), Value(2.0)}), listed({TX(12011), Value(0.6)}), listed({TX(11633), Value(1.4)})}); ({ const Value t188964[] = {Value(1.0)}; invoke(t188963, NM(74), SITE(119592), t188964, uint32_t(1)); }); })); t188962->put(NM(696), listed({listed({TX(12827), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(12828), Value(42.0), Value(43.0), Value(1.0)}), listed({TX(12827), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(12829), Value(42.0), Value(43.0), Value(1.0)}), listed({TX(12827), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(12830), Value(42.0), Value(43.0), Value(1.0)})})); t188962->put(NM(177), listed({Value(900.0), Value(1500.0)})); t188962->put(NM(359), Value(1100.0)); t188962->put(NM(697), Value(1300.0)); t188962->put(NM(589), listed({listed({TX(12718), Value(2.4), Value(42.0), Value(43.0), Value(0.0), G.day5_2982}), listed({TX(12719), Value(1.4), Value(42.0), Value(43.0)}), listed({TX(12665), Value(2.0), Value(54.0), Value(64.0), Value(0.0), G.dry2_2985}), listed({TX(1074), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_2985}), listed({TX(12782), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry2_2985}), listed({TX(12353), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.day5_2982}), listed({TX(2015), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12626), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.night2_2983}), listed({TX(12821), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_2985}), listed({TX(12648), Value(0.5), Value(0.0), Value(0.0), Value(1.0), G.dry2_2985})})); t188962->put(NM(1563), listed({listed({TX(12675), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_2985})})); Value{t188962}; }), ({ Obj* t188965 = object(49); copyInto(t188965, mojave_80194); t188965->put(NM(91), TX(12831)); t188965->put(NM(737), Value(1.5)); t188965->put(NM(677), Value((G.RIVER_2972 + 5.4))); t188965->put(NM(96), Value(2400.0)); t188965->put(NM(714), Value(0.8)); t188965->put(NM(655), listed({Value(320.0), Value(460.0)})); t188965->put(NM(715), Value(1.6)); t188965->put(NM(130), Value(6.0)); t188965->put(NM(672), Value(50.0)); t188965->put(NM(673), Value(26.0)); t188965->put(NM(61), listed({Value(240.0), Value(1500.0)})); t188965->put(NM(682), Value(0.22)); t188965->put(NM(685), Value(20.0)); t188965->put(NM(505), Value(3.0)); t188965->put(NM(175), Value((G.RIVER_2972 + 4.5))); t188965->put(NM(575), Value((-0.5))); t188965->put(NM(676), made(SHAPE(1226), {Value(G.RIVER_2972)})); t188965->put(NM(567), G.BANK4_2980); t188965->put(NM(1641), TX(2102)); t188965->put(NM(192), get(G.SHAPE4_2979, NM(676), SITE(119593))); t188965->put(NM(708), Value(72.0)); t188965->put(NM(1098), TX(623)); t188965->put(NM(701), Value(false)); t188965->put(NM(342), Value(false)); t188965->put(NM(565), Value(false)); t188965->put(NM(702), Value(true)); t188965->put(NM(692), Value(array())); t188965->put(NM(478), listed({Value(50.0), Value(220.0)})); t188965->put(NM(1597), Value(0.0)); t188965->put(NM(1469), listed({Value(160.0), Value(100.0), Value(78.0)})); t188965->put(NM(1555), Value(true)); t188965->put(NM(359), Value(1000.0)); t188965->put(NM(697), Value(1500.0)); t188965->put(NM(611), listed({Value(178.0), Value(128.0), Value(98.0)})); t188965->put(NM(1076), listed({listed({Value(190.0), Value(142.0), Value(110.0)}), listed({Value(164.0), Value(112.0), Value(86.0)})})); t188965->put(NM(1539), Value(0.0)); t188965->put(NM(566), listed({Value(164.0), Value(96.0), Value(74.0)})); t188965->put(NM(104), listed({Value(0.01), Value(60.0)})); t188965->put(NM(450), listed({listed({TX(12632), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(12634), Value(0.3), Value(0.7), Value(0.08)})})); t188965->put(NM(475), Value(0.5)); t188965->put(NM(454), Value(0.0)); t188965->put(NM(1480), Value(0.1)); t188965->put(NM(1537), listed({Value(170.0), Value(150.0), Value(96.0)})); t188965->put(NM(1114), Value(function(w13139, "species", 1, {}, 2))); t188965->put(NM(732), listed({listed({TX(12368), Value(2.0)}), listed({TX(12647), Value(1.4)}), listed({TX(11633), Value(2.0)}), listed({TX(11634), Value(1.0)})})); t188965->put(NM(696), listed({listed({TX(12832), Value(110.0), Value(130.0)}), listed({TX(12833), Value(43.0), Value(44.0)}), listed({TX(12832), Value(110.0), Value(130.0)}), listed({TX(12833), Value(43.0), Value(44.0)})})); t188965->put(NM(589), listed({listed({TX(12834), Value(4.0), Value(84.0), Value(120.0), Value(0.0), G.day5_2982}), listed({TX(12645), Value(1.8), Value(0.0), Value(0.0), Value(0.0), G.day5_2982}), listed({TX(12664), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry2_2985}), listed({TX(12705), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.day5_2982}), listed({TX(12659), Value(0.8), Value(0.0), Value(0.0)}), listed({TX(1074), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry2_2985}), listed({TX(12644), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dusk4_2984}), listed({TX(12626), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.night2_2983}), listed({TX(2015), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1227), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm9_2986})})); t188965->put(NM(1563), listed({listed({TX(12665), Value(1.0), Value(60.0), Value(70.0), Value(0.0), G.dry2_2985})})); Value{t188965}; })});
}
// function 93776
Value w13159(const Call& c) { (void)c;     Value p_80307 = c[0]; 
return element(p_80307, 0.0);
}
// balanced 94111
Value w13195(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80540 = c[0]; Value i_80541 = c[1]; Value T6_80542 = c[2]; 
Value P15_80543 = ({ const Value t189717[] = {K2_80540, T6_80542, made(SHAPE(273), {Value((less(({ const Value t189718 = T6_80542; ({ const Value t189719[] = {Value(1.0)}; invoke(t189718, NM(61), SITE(119998), t189719, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3000, undefined, t189717, uint32_t(3)); }); Value R_2_80544 = ({ const Value t189726 = ({ Value t189721; t189721 = ({ const Value t189725 = ({ Value t189724 = get(K2_80540, NM(619), SITE(119999)); element(t189724, get(({ const Value t189722 = get(K2_80540, NM(515), SITE(120000)); ({ const Value t189723[] = {get(i_80541, NM(103), SITE(120001)), Value(12.0)}; invoke(t189722, NM(81), SITE(120002), t189723, uint32_t(2)); }); }), NM(623), SITE(120003))); }); if (t189725.none()) goto L189720; get(t189725, NM(566), SITE(120004)); }); L189720: t189721; }); truthy(t189726) ? t189726 : G.RED11_3002; }); Value q0_80545 = ({ const Value t189727 = K2_80540; ({ const Value t189728[] = {R_2_80544, listed({Value(190.0), Value(110.0), Value(80.0)}), Value(0.3)}; invoke(t189727, NM(480), SITE(120005), t189728, uint32_t(3)); }); }); Value q1_80546 = ({ const Value t189729 = q0_80545; ({ const Value t189730[] = {Value(function(w13196, "", 1, {}, 2))}; invoke(t189729, NM(16), SITE(120006), t189730, uint32_t(1)); }); });
(void)({ const Value t189731[] = {K2_80540, P15_80543, listed({listed({Value((-22.0)), Value((-3.0))}), listed({Value((-13.0)), Value(4.0)}), listed({Value((-6.0)), Value(7.0)}), listed({Value((-3.0)), Value(13.0)}), listed({Value((-2.2)), Value(18.0)}), listed({Value(2.4), Value(18.0)}), listed({Value(3.4), Value(12.0)}), listed({Value(7.0), Value(7.0)}), listed({Value(14.0), Value(3.4)}), listed({Value(24.0), Value((-3.0))})}), q0_80545, Value(6.0), Value(0.3)}; call(G.beds_3012, undefined, t189731, uint32_t(6)); });
(void)({ const Value t189732 = P15_80543; ({ const Value t189733[] = {listed({listed({Value(0.6), Value(18.0)}), listed({Value(2.4), Value(18.0)}), listed({Value(3.4), Value(12.0)}), listed({Value(7.0), Value(7.0)}), listed({Value(14.0), Value(3.4)}), listed({Value(24.0), Value((-3.0))}), listed({Value(6.0), Value((-3.0))}), listed({Value(3.0), Value(7.0)})}), Value(0.16)}; invoke(t189732, NM(215), SITE(120007), t189733, uint32_t(2)); }); });
(void)({ const Value t189734[] = {K2_80540, P15_80543, Value(0.5), Value(17.4), Value(12.0), Value(13.0), get(i_80541, NM(516), SITE(120008)), q1_80546}; call(G.block3_3011, undefined, t189734, uint32_t(8)); });
{ double e_80548 = 0.0;
for (; (e_80548 < 3.0); (e_80548 = (e_80548 + 1.0))) {
(void)({ const Value t189736[] = {K2_80540, P15_80543, ({ Value t189737 = listed({Value((-17.0)), Value(12.0), Value(19.0)}); element(t189737, e_80548); }), Value((-1.0)), Value(5.0), Value(3.4), ({ Value t189738 = get(i_80541, NM(516), SITE(120009)); add(t189738, Value(e_80548)); }), q1_80546}; call(G.block3_3011, undefined, t189736, uint32_t(8)); });
} }
(void)({ const Value t189739[] = {K2_80540, i_80541, Value((num(get(i_80541, NM(522), SITE(120010))) - 1.0)), listed({listed({Value((-8.0)), made(SHAPE(299), {TX(1078), Value(1.0)})}), listed({Value(9.0), made(SHAPE(124), {TX(1416), Value((-1.0))})})})}; call(G.people3_3006, undefined, t189739, uint32_t(4)); });
return undefined;
}
// wob 94884
double f13264(double q2_80988, Value s2_80969, Box* e_80978) { Globals& G = *now_; 
return (14.0 * (num(({ const Value t191070[] = {s2_80969, e_80978->v, Value(q2_80988)}; call(G.hash_268, undefined, t191070, uint32_t(3)); })) - 0.5));
}
// r 95328
Value w13322(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_81314 = c.fn->held_()[0]; Box* e_81318 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value k_81319 = c[0]; 
return ({ const Value t191888[] = {get(q2_81314, NM(532), SITE(121363)), e_81318->v, add(k_81319, Value(40.0))}; call(G.hash_268, undefined, t191888, uint32_t(3)); });
}
// goldcar 95720
Value w13362(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81540 = c[0]; Value q2_81541 = c[1]; Value T6_81542 = c[2]; 
Value P15_81543 = f419(K2_81540, T6_81542, made(SHAPE(273), {Value((less(({ const Value t192422 = T6_81542; ({ const Value t192423[] = {Value(1.0)}; invoke(t192422, NM(61), SITE(121720), t192423, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t192424 = T6_81542; ({ const Value t192425[] = {get(T6_81542, NM(7), SITE(121721)), get(T6_81542, NM(8), SITE(121722)), Value(2.4)}; invoke(t192424, NM(239), SITE(121723), t192425, uint32_t(3)); }); });
(void)({ const Value t192426 = P15_81543; ({ const Value t192427[] = {listed({listed({Value((-2.3)), Value(0.28)}), listed({Value((-2.35)), Value(0.8)}), listed({Value((-1.6)), Value(0.95)}), listed({Value((-0.9)), Value(1.16)}), listed({Value(0.1), Value(1.14)}), listed({Value(1.2), Value(0.72)}), listed({Value(2.3), Value(0.5)}), listed({Value(2.3), Value(0.28)})}), listed({Value(214.0), Value(170.0), Value(70.0)})}; invoke(t192426, NM(487), SITE(121724), t192427, uint32_t(2)); }); });
(void)({ const Value t192428 = P15_81543; ({ const Value t192429[] = {listed({listed({Value((-1.0)), Value(1.0)}), listed({Value((-0.8)), Value(1.1)}), listed({Value(0.05), Value(1.08)}), listed({Value(0.7), Value(0.84)})}), listed({Value(50.0), Value(54.0), Value(60.0)})}; invoke(t192428, NM(487), SITE(121725), t192429, uint32_t(2)); }); });
for (Walk t192430(listed({Value((-1.4)), Value(1.4)})); t192430.next();) { Value a2_81544 = t192430.now();
(void)({ const Value t192431 = P15_81543; ({ const Value t192432[] = {a2_81544, Value(0.34), Value(0.34), listed({Value(40.0), Value(40.0), Value(42.0)})}; invoke(t192431, NM(349), SITE(121726), t192432, uint32_t(4)); }); });
}
{ double e_81545 = 0.0;
for (; (e_81545 < 5.0); (e_81545 = (e_81545 + 1.0))) {
(void)({ const Value t192434[] = {K2_81540, q2_81541, Value(((e_81545 < 3.0) ? ((-4.4) + (e_81545 * 0.8)) : (1.2 + (e_81545 * 0.8)))), made(SHAPE(1984), {Value(((e_81545 < 3.0) ? 1.0 : (-1.0))), (truthy(double(i32(e_81545) & i32(1.0))) ? TX(1078) : ({ 0.0; undefined; })), ((e_81545 == 2.0) ? TX(635) : ({ 0.0; undefined; }))}), Value(e_81545)}; call(G.one7_3026, undefined, t192434, uint32_t(5)); });
} }
return undefined;
}
// shades 95848
Value w13376(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81618 = c[0]; Value q2_81619 = c[1]; Value T6_81620 = c[2]; 
if (!truthy(({ const Value t192639[] = {K2_81618, q2_81619}; call(G.byWater_3021, undefined, t192639, uint32_t(2)); }))) {
return undefined;
}
Value P15_81621 = f419(K2_81618, T6_81620, undefined);
if ((less(get(get(K2_81618, NM(504), SITE(121839)), NM(542), SITE(121840)), Value(0.3), 1) || !truthy(({ const Value t192640[] = {K2_81618}; call(G.day7_3025, undefined, t192640, uint32_t(1)); })))) {
return undefined;
}
{ double e_81622 = 0.0;
for (; (e_81622 < 3.0); (e_81622 = (e_81622 + 1.0))) {
{
(void)({ const Value t192642[] = {P15_81621, Value(((-5.0) + (e_81622 * 4.6))), Value(2.3), Value(1.4), ({ Value t192644 = listed({listed({Value(214.0), Value(90.0), Value(70.0)}), listed({Value(70.0), Value(130.0), Value(160.0)}), listed({Value(236.0), Value(196.0), Value(90.0)})}); element(t192644, Jmod(double(i32(num(({ double t192643 = e_81622; add(Value(t192643), get(q2_81619, NM(532), SITE(121841))); }))) & i32(3.0)), 3.0)); })}; call(G.umbrella3_3033, undefined, t192642, uint32_t(5)); });
(void)({ const Value t192645[] = {K2_81618, q2_81619, Value(((-5.6) + (e_81622 * 4.6))), made(SHAPE(1593), {TX(1323), Value(1.0), TX(12911)}), Value(e_81622)}; call(G.one7_3026, undefined, t192645, uint32_t(5)); });
(void)({ const Value t192646 = P15_81621; ({ const Value t192647[] = {Value(((-4.2) + (e_81622 * 4.6))), Value(0.0), Value(0.6), Value(0.4), listed({Value(230.0), Value(230.0), Value(226.0)})}; invoke(t192646, NM(488), SITE(121842), t192647, uint32_t(5)); }); });
}
} }
(void)({ const Value t192648 = K2_81618; ({ const Value t192649[] = {add(get(q2_81619, NM(103), SITE(121843)), Value(7.0)), get(q2_81619, NM(522), SITE(121844)), ({ const Value t192650[] = {K2_81618, get(q2_81619, NM(532), SITE(121845)), made(SHAPE(1574), {Value((-1.0)), TX(1079)})}; call(G.kids_1040, undefined, t192650, uint32_t(3)); })}; invoke(t192648, NM(579), SITE(121846), t192649, uint32_t(3)); }); });
return undefined;
}
// orecarts 96122
Value w13411(const Call& c) { (void)c;     Value K2_81786 = c[0]; Value q2_81787 = c[1]; Value T6_81788 = c[2]; 
Value P15_81789 = f419(K2_81786, T6_81788, undefined);
(void)({ const Value t193046 = P15_81789; ({ const Value t193047[] = {listed({listed({listed({Value((-4.6)), Value(0.08)}), listed({Value(4.6), Value(0.08)})})}), listed({Value(120.0), Value(100.0), Value(86.0)}), Value(1.6)}; invoke(t193046, NM(210), SITE(122084), t193047, uint32_t(3)); }); });
{ double e_81790 = 0.0;
for (; (e_81790 < 3.0); (e_81790 = (e_81790 + 1.0))) {
{
double a2_81791 = ((-2.8) + (e_81790 * 2.3));
(void)({ const Value t193049 = P15_81789; ({ const Value t193050[] = {listed({listed({Value((a2_81791 - 0.9)), Value(0.5)}), listed({Value((a2_81791 - 1.0)), Value(1.4)}), listed({Value((a2_81791 + 1.0)), Value(1.4)}), listed({Value((a2_81791 + 0.9)), Value(0.5)})}), listed({Value(150.0), Value(92.0), Value(66.0)})}; invoke(t193049, NM(487), SITE(122085), t193050, uint32_t(2)); }); });
(void)({ const Value t193051 = P15_81789; ({ const Value t193052[] = {listed({listed({Value((a2_81791 - 0.9)), Value(1.4)}), listed({Value((a2_81791 - 0.3)), Value(1.8)}), listed({Value((a2_81791 + 0.5)), Value(1.7)}), listed({Value((a2_81791 + 0.9)), Value(1.4)})}), ({ Value t193053 = listed({listed({Value(116.0), Value(150.0), Value(134.0)}), listed({Value(176.0), Value(116.0), Value(84.0)}), listed({Value(150.0), Value(130.0), Value(116.0)})}); element(t193053, e_81790); })}; invoke(t193051, NM(487), SITE(122086), t193052, uint32_t(2)); }); });
for (Walk t193054(listed({Value((-0.5)), Value(0.5)})); t193054.next();) { Value b_81792 = t193054.now();
(void)({ const Value t193055 = P15_81789; ({ const Value t193056[] = {add(Value(a2_81791), b_81792), Value(0.3), Value(0.24), listed({Value(70.0), Value(66.0), Value(64.0)})}; invoke(t193055, NM(349), SITE(122087), t193056, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// function 96940
Value w13492(const Call& c) { (void)c;   const Value K2_82310 = c.fn->held_()[0]; const Value i_82311 = c.fn->held_()[1];  Value X_82322 = c[0]; 
return Value((num(({ const Value t194499 = get(K2_82310, NM(104), SITE(122967)); ({ const Value t194500[] = {X_82322, get(i_82311, NM(522), SITE(122968))}; invoke(t194499, NM(81), SITE(122969), t194500, uint32_t(2)); }); })) - 2.4));
}
// h4 97889
Value f13554(double n4_82639, Value s2_82633) { Globals& G = *now_; 
return ({ const Value t195055[] = {s2_82633, Value(n4_82639)}; call(G.hash_268, undefined, t195055, uint32_t(2)); });
}
// lala 98005
Value w13586(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t195186[] = {Value(6.0), G.palm3_3089}; call(G.set6_3075, undefined, t195186, uint32_t(2)); });
}
// spot 98046
Value w13601(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82791 = c[0]; Value X_82792 = c[1]; Value z_82793 = c[2]; Value t195226 = c[3]; if (t195226.undef()) t195226 = get(K2_82791, NM(190), SITE(123301)); Value ink2_82794 = t195226; Value t195227 = c[4]; if (t195227.undef()) t195227 = Value(1.0); Value dir_82795 = t195227; Value y_82796 = c[5]; 
return ({ const Value t195228[] = {K2_82791, ({ const Value t195229 = K2_82791; ({ const Value t195230[] = {X_82792, z_82793}; invoke(t195229, NM(523), SITE(123302), t195230, uint32_t(2)); }); }), ({ const Value t195232 = y_82796; !t195232.none() ? t195232 : ({ const Value t195231[] = {K2_82791, X_82792, z_82793}; call(G.floor5_3112, undefined, t195231, uint32_t(3)); }); }), Value(({ Value t195233 = get(K2_82791, NM(116), SITE(123303)); (num(t195233) / num(add(z_82793, get(K2_82791, NM(517), SITE(123304))))); })), ink2_82794, dir_82795}; call(G.pen4_2847, undefined, t195228, uint32_t(6)); });
}
// sackOf 98313
Value w13617(const Call& c) { (void)c;     Value P15_82873 = c[0]; Value col_82874 = c[1]; Value up6_82875 = c[2]; 
return ({ const Value t195355 = P15_82873; ({ const Value t195356[] = {listed({listed({Value((-0.3)), up6_82875}), listed({Value((-0.34)), add(up6_82875, Value(0.16))}), listed({Value((-0.24)), add(up6_82875, Value(0.3))}), listed({Value(0.24), add(up6_82875, Value(0.3))}), listed({Value(0.34), add(up6_82875, Value(0.16))}), listed({Value(0.3), up6_82875})}), col_82874}; invoke(t195355, NM(487), SITE(123360), t195356, uint32_t(2)); }); });
}
// zebras 98350
Value w13624(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82916 = c[0]; Value q2_82917 = c[1]; Value T6_82918 = c[2]; 
(void)f3002(K2_82916, q2_82917, T6_82918, TX(1794), ({ const Value t195398[] = {T6_82918, Value(1.0), Value(4.0), Value(8.0)}; call(G.some_3120, undefined, t195398, uint32_t(4)); }), 24.0, undefined);
return undefined;
}
// brassband 98706
Value w13696(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83229 = c[0]; Value q2_83230 = c[1]; Value T6_83231 = c[2]; 
{ double j_83234 = 0.0;
for (; (j_83234 < 5.0); (j_83234 = (j_83234 + 1.0))) {
(void)({ const Value t196199 = K2_83229; ({ const Value t196200[] = {({ Value t196201 = get(q2_83230, NM(103), SITE(123882)); add(t196201, Value((j_83234 * 1.3))); }), get(q2_83230, NM(522), SITE(123883)), ({ Obj* t196202 = object(8); copyInto(t196202, ({ const Value t196203 = K2_83229; ({ const Value t196204[] = {({ Value t196205 = get(q2_83230, NM(532), SITE(123884)); add(t196205, Value(j_83234)); })}; invoke(t196203, NM(578), SITE(123885), t196204, uint32_t(1)); }); })); t196202->put(NM(588), TX(13067)); t196202->put(NM(258), TX(12930)); t196202->put(NM(297), Value(1.0)); t196202->put(NM(597), TX(13067)); t196202->put(NM(84), TX(777)); t196202->put(NM(784), Value(({ double t196206 = (num(get(K2_83229, NM(507), SITE(123886))) * 3.0); (t196206 + j_83234); }))); t196202->put(NM(370), Value(1.0)); Value{t196202}; })}; invoke(t196199, NM(579), SITE(123887), t196200, uint32_t(3)); }); });
} }
Value P15_83232 = ({ const Value t196207[] = {K2_83229, add(get(q2_83230, NM(103), SITE(123888)), Value(6.6)), get(q2_83230, NM(522), SITE(123889)), get(T6_83231, NM(190), SITE(123890))}; call(G.spot_3113, undefined, t196207, uint32_t(4)); }); Value g_83233 = ({ const Value t196208 = K2_83229; ({ const Value t196209[] = {({ const Value t196210 = K2_83229; ({ const Value t196211[] = {({ const Value t196212 = get(K2_83229, NM(207), SITE(123891)); ({ const Value t196213[] = {listed({Value(222.0), Value(176.0), Value(70.0)})}; invoke(t196212, NM(193), SITE(123892), t196213, uint32_t(1)); }); }), get(get(K2_83229, NM(207), SITE(123893)), NM(104), SITE(123894)), Value(0.1)}; invoke(t196210, NM(480), SITE(123895), t196211, uint32_t(3)); }); })}; invoke(t196208, NM(479), SITE(123896), t196209, uint32_t(1)); }); });
{ double j_83235 = 0.0;
for (; (j_83235 < 4.0); (j_83235 = (j_83235 + 1.0))) {
{
Value Q6_83236 = ({ const Value t196215[] = {K2_83229, ({ Value t196216 = get(q2_83230, NM(103), SITE(123897)); add(t196216, Value((j_83235 * 1.3))); }), get(q2_83230, NM(522), SITE(123898)), get(T6_83231, NM(190), SITE(123899))}; call(G.spot_3113, undefined, t196215, uint32_t(4)); });
(void)({ const Value t196217 = Q6_83236; ({ const Value t196218[] = {listed({listed({listed({Value(0.12), Value(1.36)}), listed({Value(0.55), Value(1.42)})})}), g_83233, Value(Jmax(1.6, (0.06 * num(get(Q6_83236, NM(302), SITE(123900))))))}; invoke(t196217, NM(210), SITE(123901), t196218, uint32_t(3)); }); });
(void)({ const Value t196219 = Q6_83236; ({ const Value t196220[] = {Value(0.62), Value(1.43), Value(0.12), g_83233, Value(true)}; invoke(t196219, NM(349), SITE(123902), t196220, uint32_t(5)); }); });
}
} }
(void)({ const Value t196221 = P15_83232; ({ const Value t196222[] = {Value((-0.3)), Value(0.95), Value(0.36), ({ const Value t196223 = T6_83231; ({ const Value t196224[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t196223, NM(204), SITE(123903), t196224, uint32_t(1)); }); }), Value(true)}; invoke(t196221, NM(349), SITE(123904), t196222, uint32_t(5)); }); });
(void)({ const Value t196225 = K2_83229; ({ const Value t196226[] = {add(get(q2_83230, NM(103), SITE(123905)), Value(6.1)), add(get(q2_83230, NM(522), SITE(123906)), Value(0.1)), ({ Obj* t196227 = object(4); copyInto(t196227, ({ const Value t196228 = K2_83229; ({ const Value t196229[] = {add(get(q2_83230, NM(532), SITE(123907)), Value(9.0))}; invoke(t196228, NM(578), SITE(123908), t196229, uint32_t(1)); }); })); t196227->put(NM(588), TX(13067)); t196227->put(NM(258), TX(12930)); t196227->put(NM(784), Value((num(get(K2_83229, NM(507), SITE(123909))) * 3.0))); Value{t196227}; })}; invoke(t196225, NM(579), SITE(123910), t196226, uint32_t(3)); }); });
return undefined;
}
// function 99053
Value w13736(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_83451 = c.fn->held_()[0]; const Value i_83452 = c.fn->held_()[1]; const Value T6_83453 = c.fn->held_()[2]; const double n3_83454 = num(c.fn->held_()[3]);   
Value F6_83470 = ({ const Value t196859[] = {K2_83451, i_83452, T6_83453, Value((f13734(1.0, n3_83454, T6_83453) + 3.6))}; call(G.at9_3139, undefined, t196859, uint32_t(4)); });
(void)f3000(K2_83451, F6_83470, 0.0, 0.9);
(void)({ const Value t196860 = K2_83451; ({ const Value t196861[] = {add(({ Value t196862 = get(i_83452, NM(103), SITE(124310)); add(t196862, Value(f13734(1.0, n3_83454, T6_83453))); }), Value(5.0)), Value((num(get(i_83452, NM(522), SITE(124311))) - 1.0)), ({ Obj* t196863 = object(4); copyInto(t196863, ({ const Value t196864 = K2_83451; ({ const Value t196865[] = {Value(Jmod(num(get(i_83452, NM(516), SITE(124312))), 83.0))}; invoke(t196864, NM(578), SITE(124313), t196865, uint32_t(1)); }); })); t196863->put(NM(361), TX(1323)); t196863->put(NM(818), TX(2172)); t196863->put(NM(370), Value((-1.0))); Value{t196863}; })}; invoke(t196860, NM(579), SITE(124314), t196861, uint32_t(3)); }); });
(void)({ const Value t196866 = K2_83451; ({ const Value t196867[] = {add(({ Value t196868 = get(i_83452, NM(103), SITE(124315)); add(t196868, Value(f13734(1.0, n3_83454, T6_83453))); }), Value(2.2)), Value((num(get(i_83452, NM(522), SITE(124316))) - 1.0)), ({ Obj* t196869 = object(3); copyInto(t196869, ({ const Value t196870 = K2_83451; ({ const Value t196871[] = {Value(Jmod(num(get(i_83452, NM(516), SITE(124317))), 79.0))}; invoke(t196870, NM(578), SITE(124318), t196871, uint32_t(1)); }); })); t196869->put(NM(361), TX(1323)); t196869->put(NM(818), TX(2172)); Value{t196869}; })}; invoke(t196866, NM(579), SITE(124319), t196867, uint32_t(3)); }); });
(void)({ const Value t196872[] = {K2_83451, F6_83470, Value(0.0), Value(1.0), Value(12.0), Value(0.14)}; call(G.smoke2_3115, undefined, t196872, uint32_t(6)); });
return undefined;
}
// function 100081
Value w13809(const Call& c) { (void)c;     Value a2_83900 = c[0]; 
return listed({listed({a2_83900, Value(0.0)}), listed({a2_83900, Value(2.8)})});
}
// craft 100575
Value w13885(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84151 = c[0]; 
const Value t199079 = S44_84151; needObject(t199079); Value P15_84152 = get(t199079, NM(887), SITE(125792)); Value mat5_84153 = get(t199079, NM(484), SITE(125793)); Value r4_84154 = get(t199079, NM(61), SITE(125794));
(void)({ const Value t199080[] = {S44_84151, Value(0.0), Value(4.2), Value(2.2), listed({Value(190.0), Value(160.0), Value(108.0)})}; call(G.tarp_7711, undefined, t199080, uint32_t(5)); });
(void)({ const Value t199081 = S44_84151; ({ const Value t199082[] = {Value(function(w13886, "", 0, {S44_84151, P15_84152, mat5_84153}, 2))}; invoke(t199081, NM(233), SITE(125795), t199082, uint32_t(1)); }); });
(void)({ const Value t199083[] = {S44_84151, Value(0.5)}; call(G.seller_3174, undefined, t199083, uint32_t(2)); });
(void)({ const Value t199084[] = {S44_84151, listed({Value((-2.6)), Value(2.6)})}; call(G.buyers_3175, undefined, t199084, uint32_t(2)); });
(void)({ r4_84154; undefined; });
return undefined;
}
// function 100621
Value w13890(const Call& c) { (void)c;   const Value S44_84168 = c.fn->held_()[0];   
(void)f3066(S44_84168, (-1.2), 0.0, 1.6, 0.74, listed({Value(124.0), Value(142.0), Value(70.0)}), 5.0, MISSING);
(void)f3066(S44_84168, 1.1, 1.0, 1.5, 0.36, listed({Value(136.0), Value(150.0), Value(76.0)}), 4.0, 9.0);
(void)({ const Value t199140 = S44_84168; ({ const Value t199141[] = {Value(2.4), made(SHAPE(2072), {Value(0.1), TX(1079), Value((-1.0))})}; invoke(t199140, NM(579), SITE(125821), t199141, uint32_t(2)); }); });
return undefined;
}
// r 100807
Value w13910(const Call& c) { Globals& G = *now_; (void)c;   const Value i_84221 = c.fn->held_()[0]; Box* e_84232 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_84233 = c[0]; 
return ({ const Value t199362[] = {get(i_84221, NM(516), SITE(125947)), n3_84233, e_84232->v}; call(G.hash_268, undefined, t199362, uint32_t(3)); });
}
// tw 102224
Value f14026(double a2_84871, double w_84872, double h4_84873, double u_84874, Value r4_84863, Value P15_84865, Value st6_84866, Value K2_84860, Value T6_84862) { Globals& G = *now_; 
Value l_84875 = listed({listed({Value((a2_84871 - w_84872)), Value(0.0)})}); double n3_84876 = 6.0;
{ double e_84878 = 0.0;
for (; (e_84878 <= n3_84876); (e_84878 = (e_84878 + 1.0))) {
{
double v_84879 = (e_84878 / n3_84876); double x_84880 = ((w_84872 * Jpow((1.0 - v_84879), 0.55)) * (1.0 - (0.06 * num(({ const Value t200724[] = {Value((u_84874 + e_84878))}; call(r4_84863, undefined, t200724, uint32_t(1)); })))));
(void)({ const Value t200725 = l_84875; ({ const Value t200726[] = {listed({Value(((a2_84871 - x_84880) - 0.25)), Value(((h4_84873 * (0.3 + (0.7 * v_84879))) - 0.5))}), listed({Value((a2_84871 - x_84880)), Value((h4_84873 * (0.3 + (0.7 * v_84879))))})}; invoke(t200725, NM(2), SITE(126698), t200726, uint32_t(2)); }); });
}
} }
{ double e_84881 = n3_84876;
for (; (e_84881 >= 0.0); (e_84881 = (e_84881 - 1.0))) {
{
double v_84882 = (e_84881 / n3_84876); double x_84883 = ((w_84872 * Jpow((1.0 - v_84882), 0.55)) * (1.0 - (0.06 * num(({ const Value t200728[] = {Value(((u_84874 + 9.0) + e_84881))}; call(r4_84863, undefined, t200728, uint32_t(1)); })))));
(void)({ const Value t200729 = l_84875; ({ const Value t200730[] = {listed({Value((a2_84871 + x_84883)), Value((h4_84873 * (0.3 + (0.7 * v_84882))))}), listed({Value(((a2_84871 + x_84883) + 0.25)), Value(((h4_84873 * (0.3 + (0.7 * v_84882))) - 0.5))})}; invoke(t200729, NM(2), SITE(126699), t200730, uint32_t(2)); }); });
}
} }
(void)({ const Value t200731 = l_84875; ({ const Value t200732[] = {listed({Value((a2_84871 + w_84872)), Value(0.0)})}; invoke(t200731, NM(2), SITE(126700), t200732, uint32_t(1)); }); });
(void)({ const Value t200733 = P15_84865; ({ const Value t200734[] = {l_84875, st6_84866}; invoke(t200733, NM(487), SITE(126701), t200734, uint32_t(2)); }); });
Value b_84877 = Value(array());
{ double e_84884 = 1.0;
for (; (e_84884 < 9.0); (e_84884 = (e_84884 + 1.0))) {
(void)({ const Value t200736 = b_84877; ({ const Value t200737[] = {listed({listed({Value((a2_84871 - ((w_84872 * 0.9) * Jpow((1.0 - (Jmax(0.0, ((e_84884 / 9.0) - 0.3)) / 0.7)), 0.55)))), Value(((h4_84873 * e_84884) / 9.0))}), listed({Value((a2_84871 + ((w_84872 * 0.9) * Jpow((1.0 - (Jmax(0.0, ((e_84884 / 9.0) - 0.3)) / 0.7)), 0.55)))), Value(((h4_84873 * e_84884) / 9.0))})})}; invoke(t200736, NM(2), SITE(126702), t200737, uint32_t(1)); }); });
} }
(void)({ const Value t200738 = P15_84865; ({ const Value t200739[] = {b_84877, ({ const Value t200740 = K2_84860; ({ const Value t200741[] = {G.BLACK12_3188, Value(0.2)}; invoke(t200740, NM(479), SITE(126703), t200741, uint32_t(2)); }); }), Value(0.7)}; invoke(t200738, NM(210), SITE(126704), t200739, uint32_t(3)); }); });
if (((h4_84873 > 11.0) && less(get(T6_84862, NM(302), SITE(126705)), Value(1.6), 1))) {
{
(void)({ const Value t200742 = P15_84865; ({ const Value t200743[] = {listed({listed({Value((a2_84871 - 1.5)), Value((h4_84873 * 0.62))}), listed({Value((a2_84871 - 1.0)), Value((h4_84873 * 0.56)), Value((a2_84871 - 0.5)), Value((h4_84873 * 0.6))})}), null, ({ const Value t200744 = K2_84860; ({ const Value t200745[] = {G.BLACK12_3188, Value(0.5)}; invoke(t200744, NM(479), SITE(126706), t200745, uint32_t(2)); }); })}; invoke(t200742, NM(722), SITE(126707), t200743, uint32_t(3)); }); });
(void)({ const Value t200746 = P15_84865; ({ const Value t200747[] = {listed({listed({Value((a2_84871 + 0.5)), Value((h4_84873 * 0.6))}), listed({Value((a2_84871 + 1.0)), Value((h4_84873 * 0.56)), Value((a2_84871 + 1.5)), Value((h4_84873 * 0.62))})}), null, ({ const Value t200748 = K2_84860; ({ const Value t200749[] = {G.BLACK12_3188, Value(0.5)}; invoke(t200748, NM(479), SITE(126708), t200749, uint32_t(2)); }); })}; invoke(t200746, NM(722), SITE(126709), t200747, uint32_t(3)); }); });
(void)({ const Value t200750 = P15_84865; ({ const Value t200751[] = {listed({listed({Value((a2_84871 - 1.1)), Value((h4_84873 * 0.45))}), listed({Value(a2_84871), Value((h4_84873 * 0.41)), Value((a2_84871 + 1.1)), Value((h4_84873 * 0.45))})}), null, ({ const Value t200752 = K2_84860; ({ const Value t200753[] = {G.BLACK12_3188, Value(0.5)}; invoke(t200752, NM(479), SITE(126710), t200753, uint32_t(2)); }); })}; invoke(t200750, NM(722), SITE(126711), t200751, uint32_t(3)); }); });
(void)({ const Value t200754 = P15_84865; ({ const Value t200755[] = {listed({listed({listed({Value((a2_84871 - 0.1)), Value((h4_84873 * 0.58))}), listed({Value((a2_84871 - 0.35)), Value((h4_84873 * 0.5))}), listed({Value((a2_84871 + 0.3)), Value((h4_84873 * 0.5))})})}), ({ const Value t200756 = K2_84860; ({ const Value t200757[] = {G.BLACK12_3188, Value(0.4)}; invoke(t200756, NM(479), SITE(126712), t200757, uint32_t(2)); }); }), Value(0.8)}; invoke(t200754, NM(210), SITE(126713), t200755, uint32_t(3)); }); });
}
}
return undefined;
}
// plain5 103682
Value w14132(const Call& c) { Globals& G = *now_; (void)c;     Value X_85750 = c[0]; Value z_85751 = c[1]; Value base11_85752 = c[2]; Value k_85753 = c[3]; Value sd_85754 = c[4]; 
double n3_85755 = ({ double t203270 = (num(({ const Value t203268[] = {sd_85754, k_85753, Value((num(X_85750) / ((num(z_85751) * 0.4) + 220.0)))}; call(G.noise_269, undefined, t203268, uint32_t(3)); })) * 0.7); (t203270 + (num(({ const Value t203269[] = {sd_85754, add(k_85753, Value(40.0)), Value((num(X_85750) / ((num(z_85751) * 0.14) + 60.0)))}; call(G.noise_269, undefined, t203269, uint32_t(3)); })) * 0.3)); }); double r4_85756 = (1.06 - Jhypot(num(({ const Value t203271[] = {sd_85754, add(k_85753, Value(100.0)), Value((num(X_85750) / ((num(z_85751) * 0.3) + 800.0)))}; call(G.noise_269, undefined, t203271, uint32_t(3)); })), 0.16));
return Value(({ double t203272 = ((num(base11_85752) - 0.8) + ((Jmin(num(z_85751), 900.0) * 0.004) * n3_85755)); (t203272 + (less(z_85751, Value(5000.0), 0) ? 0.0 : ((less(z_85751, Value(9000.0), 0) ? 90.0 : (less(z_85751, Value(20000.0), 0) ? 330.0 : 720.0)) * ((0.2 + ((0.6 * r4_85756) * r4_85756)) + (0.3 * n3_85755))))); }));
}
// function 104403
Value w14147(const Call& c) { (void)c;     const Value t203687 = listOf(c[0]); Value a2_85886 = element(t203687, 0.0); 
return listed({listed({a2_85886, Value(0.9)}), listed({a2_85886, Value(2.3)})});
}
// hotsprings 106069
Value w14275(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86841 = c[0]; Value i_86842 = c[1]; Value T6_86843 = c[2]; 
Value P15_86844 = ({ const Value t206347[] = {K2_86841, T6_86843, Value(1.0), Value(2.0)}; call(G.P02_3312, undefined, t206347, uint32_t(4)); }); const Value t206348 = K2_86841; needObject(t206348); Value c2_86845 = get(t206348, NM(186), SITE(130237)); Value L5_86846 = get(t206348, NM(207), SITE(130238)); Value time_86847 = get(t206348, NM(507), SITE(130239)); const Value t206349 = T6_86843; needObject(t206349); Value r4_86848 = get(t206349, NM(61), SITE(130240));
(void)({ const Value t206350 = P15_86844; ({ const Value t206351[] = {listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-24.0)), Value(0.9)}), listed({Value((-8.0)), Value(1.3)}), listed({Value(10.0), Value(1.1)}), listed({Value(26.0), Value(0.8)}), listed({Value(36.0), Value(0.0)})}), ({ const Value t206352 = T6_86843; ({ const Value t206353[] = {listed({Value(216.0), Value(206.0), Value(182.0)})}; invoke(t206352, NM(484), SITE(130241), t206353, uint32_t(1)); }); })}; invoke(t206350, NM(487), SITE(130242), t206351, uint32_t(2)); }); });
{ double e_86849 = 0.0;
for (; (e_86849 < 5.0); (e_86849 = (e_86849 + 1.0))) {
(void)({ const Value t206355 = P15_86844; ({ const Value t206356[] = {listed({listed({Value(((-26.0) + (e_86849 * 12.0))), Value(0.5)}), listed({Value(((-22.0) + (e_86849 * 12.0))), Value(1.0), Value(((-18.0) + (e_86849 * 12.0))), Value(0.5)}), listed({Value(((-22.0) + (e_86849 * 12.0))), Value(0.3), Value(((-26.0) + (e_86849 * 12.0))), Value(0.5)})}), ({ const Value t206357 = K2_86841; ({ const Value t206358[] = {({ const Value t206359 = K2_86841; ({ const Value t206360[] = {get(L5_86846, NM(506), SITE(130243)), ({ const Value t206361 = L5_86846; ({ const Value t206362[] = {listed({Value(96.0), Value(156.0), Value(160.0)})}; invoke(t206361, NM(193), SITE(130244), t206362, uint32_t(1)); }); }), Value(0.6)}; invoke(t206359, NM(480), SITE(130245), t206360, uint32_t(3)); }); })}; invoke(t206357, NM(479), SITE(130246), t206358, uint32_t(1)); }); })}; invoke(t206355, NM(722), SITE(130247), t206356, uint32_t(2)); }); });
} }
{ double j_86850 = 0.0;
for (; (j_86850 < 3.0); (j_86850 = (j_86850 + 1.0))) {
{
double x_86851 = ({ double t206365 = ((-20.0) + (j_86850 * 19.0)); (t206365 + (5.0 * num(({ const Value t206364[] = {Value(j_86850)}; call(r4_86848, undefined, t206364, uint32_t(1)); })))); }); double p_86852 = (0.55 + (0.45 * std::sin(({ double t206366 = (num(time_86847) * (0.5 + (0.1 * j_86850))); (t206366 + (j_86850 * 2.0)); })))); double h4_86853 = ((2.4 + (3.4 * num(({ const Value t206367[] = {Value((j_86850 + 5.0))}; call(r4_86848, undefined, t206367, uint32_t(1)); })))) * (0.5 + p_86852));
{ double e_86854 = 0.0;
for (; (e_86854 < 7.0); (e_86854 = (e_86854 + 1.0))) {
(void)({ const Value t206369 = P15_86844; ({ const Value t206370[] = {listed({listed({listed({Value(x_86851), Value(1.0)}), listed({Value((x_86851 + ((e_86854 - 3.0) * 0.22))), Value((h4_86853 * (1.0 - (std::fabs((e_86854 - 3.0)) * 0.13))))}), listed({Value((x_86851 + ((e_86854 - 3.0) * 0.42))), Value((h4_86853 * 0.5))})})}), ({ const Value t206371 = K2_86841; ({ const Value t206372[] = {G.WHITE16_3307, Value(((0.5 * num(get(L5_86846, NM(502), SITE(130248)))) + 0.16))}; invoke(t206371, NM(479), SITE(130249), t206372, uint32_t(2)); }); }), Value(1.1)}; invoke(t206369, NM(210), SITE(130250), t206370, uint32_t(3)); }); });
} }
{ double e_86855 = 0.0;
for (; (e_86855 < 8.0); (e_86855 = (e_86855 + 1.0))) {
{
Value u_86856 = ({ double t206374 = e_86855; f379(time_86847, 0.11, t206374, Value(8.0), Value((j_86850 * 0.2))); });
(void)({ Value t206384 = ({ const Value t206375 = P15_86844; ({ const Value t206376[] = {Value((x_86851 + ((11.0 * num(u_86856)) * num(u_86856))))}; invoke(t206375, NM(481), SITE(130251), t206376, uint32_t(1)); }); }); Value t206385 = ({ const Value t206377 = P15_86844; ({ const Value t206378[] = {Value(((h4_86853 * 0.7) + (13.0 * num(u_86856))))}; invoke(t206377, NM(485), SITE(130252), t206378, uint32_t(1)); }); }); double t206386 = ({ double t206379 = (1.0 + (4.6 * num(u_86856))); (t206379 * num(get(T6_86843, NM(302), SITE(130253)))); }); Value t206387 = ({ const Value t206380 = K2_86841; ({ const Value t206381[] = {get(L5_86846, NM(506), SITE(130254)), G.WHITE16_3307, Value((0.3 + (0.4 * num(get(L5_86846, NM(502), SITE(130255))))))}; invoke(t206380, NM(480), SITE(130256), t206381, uint32_t(3)); }); }); double t206388 = ({ double t206383 = (0.6 * (1.0 - num(u_86856))); (t206383 * num(({ const Value t206382[] = {u_86856, Value(0.0), Value(0.08)}; call(G.ease_267, undefined, t206382, uint32_t(3)); }))); }); f417(c2_86845, t206384, t206385, t206386, t206387, Value(t206388), Value(e_86855)); });
}
} }
}
} }
if ((less(({ const Value t206389[] = {K2_86841, get(i_86842, NM(516), SITE(130257))}; call(G.day10_3102, undefined, t206389, uint32_t(2)); }), Value(0.4), 1) && less(get(T6_86843, NM(302), SITE(130258)), Value(2.0), 1))) {
{
(void)({ const Value t206390 = K2_86841; ({ const Value t206391[] = {Value((num(get(i_86842, NM(103), SITE(130259))) - 29.0)), Value((num(get(i_86842, NM(522), SITE(130260))) - 1.5)), ({ Obj* t206392 = object(3); copyInto(t206392, ({ const Value t206393 = K2_86841; ({ const Value t206394[] = {get(i_86842, NM(516), SITE(130261))}; invoke(t206393, NM(578), SITE(130262), t206394, uint32_t(1)); }); })); t206392->put(NM(84), TX(1078)); t206392->put(NM(370), Value(1.0)); Value{t206392}; })}; invoke(t206390, NM(579), SITE(130263), t206391, uint32_t(3)); }); });
(void)({ const Value t206395 = K2_86841; ({ const Value t206396[] = {Value((num(get(i_86842, NM(103), SITE(130264))) - 30.6)), Value((num(get(i_86842, NM(522), SITE(130265))) - 1.5)), ({ Obj* t206397 = object(2); copyInto(t206397, ({ const Value t206398 = K2_86841; ({ const Value t206399[] = {add(get(i_86842, NM(516), SITE(130266)), Value(3.0))}; invoke(t206398, NM(578), SITE(130267), t206399, uint32_t(1)); }); })); t206397->put(NM(370), Value(1.0)); Value{t206397}; })}; invoke(t206395, NM(579), SITE(130268), t206396, uint32_t(3)); }); });
}
}
return undefined;
}
// teeth 106235
Value f14292(double a2_86976, double b_86977, double y_86978, Value P15_86971, Value col_86973) { 
{ double x_86979 = a2_86976;
for (; (x_86979 < (b_86977 - 0.4)); (void)(x_86979 = (x_86979 + 1.25))) {
(void)({ const Value t206790 = P15_86971; ({ const Value t206791[] = {listed({listed({Value(x_86979), Value(y_86978)}), listed({Value(x_86979), Value((y_86978 + 0.7))}), listed({Value((x_86979 + 0.35)), Value((y_86978 + 1.1))}), listed({Value((x_86979 + 0.7)), Value((y_86978 + 0.7))}), listed({Value((x_86979 + 0.7)), Value(y_86978)})}), col_86973}; invoke(t206790, NM(487), SITE(130479), t206791, uint32_t(2)); }); });
} }
return undefined;
}
// seaweed 106381
Value w14306(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87080 = c[0]; Value i_87081 = c[1]; Value T6_87082 = c[2]; 
const Value t207149 = K2_87080; needObject(t207149); Value c2_87083 = get(t207149, NM(186), SITE(130698));
{ double j_87084 = 0.0;
for (; (j_87084 < 4.0); (j_87084 = (j_87084 + 1.0))) {
{
Value z_87085 = ({ Value t207151 = get(i_87081, NM(522), SITE(130699)); add(t207151, Value((j_87084 * 9.0))); }); double m3_87086 = ({ Value t207152 = get(K2_87080, NM(116), SITE(130700)); (num(t207152) / num(add(z_87085, get(K2_87080, NM(517), SITE(130701))))); }); Value y_87087 = ({ const Value t207153 = K2_87080; ({ const Value t207154[] = {Value(0.0), z_87085}; invoke(t207153, NM(524), SITE(130702), t207154, uint32_t(2)); }); });
(void)({ const Value t207155 = c2_87083; invoke(t207155, NM(119), SITE(130703), nullptr, uint32_t(0)); });
{ double e_87088 = (-14.0);
for (; (e_87088 <= 14.0); (e_87088 = (e_87088 + 1.0))) {
{
Value x_87089 = ({ const Value t207157 = K2_87080; ({ const Value t207158[] = {({ Value t207160 = ({ Value t207159 = get(i_87081, NM(103), SITE(130704)); add(t207159, Value((e_87088 * 3.0))); }); add(t207160, Value((double(i32(j_87084) & i32(1.0)) * 1.5))); }), z_87085}; invoke(t207157, NM(523), SITE(130705), t207158, uint32_t(2)); }); });
(void)({ const Value t207161 = c2_87083; ({ const Value t207162[] = {x_87089, y_87087}; invoke(t207161, NM(326), SITE(130706), t207162, uint32_t(2)); }); });
(void)({ const Value t207163 = c2_87083; ({ const Value t207164[] = {x_87089, Value((num(y_87087) - (0.7 * m3_87086)))}; invoke(t207163, NM(276), SITE(130707), t207164, uint32_t(2)); }); });
}
} }
(void)({ const Value t207167 = ({ const Value t207165 = T6_87082; ({ const Value t207166[] = {listed({Value(110.0), Value(88.0), Value(70.0)})}; invoke(t207165, NM(484), SITE(130708), t207166, uint32_t(1)); }); }); set(c2_87083, NM(289), t207167, SITE(130709)); t207167; });
(void)({ const double t207168 = Jmax(0.8, (0.08 * m3_87086)); set(c2_87083, NM(290), Value(t207168), SITE(130710)); t207168; });
(void)({ const Value t207169 = c2_87083; invoke(t207169, NM(291), SITE(130711), nullptr, uint32_t(0)); });
(void)({ const Value t207170 = c2_87083; invoke(t207170, NM(119), SITE(130712), nullptr, uint32_t(0)); });
(void)({ const Value t207171 = c2_87083; ({ const Value t207172[] = {({ const Value t207173 = K2_87080; ({ const Value t207174[] = {Value((num(get(i_87081, NM(103), SITE(130713))) - 42.0)), z_87085}; invoke(t207173, NM(523), SITE(130714), t207174, uint32_t(2)); }); }), Value((num(y_87087) - (0.3 * m3_87086)))}; invoke(t207171, NM(326), SITE(130715), t207172, uint32_t(2)); }); });
(void)({ const Value t207175 = c2_87083; ({ const Value t207176[] = {({ const Value t207177 = K2_87080; ({ const Value t207178[] = {add(get(i_87081, NM(103), SITE(130716)), Value(42.0)), z_87085}; invoke(t207177, NM(523), SITE(130717), t207178, uint32_t(2)); }); }), Value((num(y_87087) - (0.3 * m3_87086)))}; invoke(t207175, NM(276), SITE(130718), t207176, uint32_t(2)); }); });
(void)({ const Value t207181 = ({ const Value t207179 = T6_87082; ({ const Value t207180[] = {listed({Value(117.0), Value(127.0), Value(83.0)})}; invoke(t207179, NM(484), SITE(130719), t207180, uint32_t(1)); }); }); set(c2_87083, NM(289), t207181, SITE(130720)); t207181; });
(void)({ const double t207182 = Jmax(1.0, (0.24 * m3_87086)); set(c2_87083, NM(290), Value(t207182), SITE(130721)); t207182; });
(void)({ const Value t207183 = c2_87083; invoke(t207183, NM(291), SITE(130722), nullptr, uint32_t(0)); });
if ((less(({ const Value t207184[] = {K2_87080, ({ Value t207185 = get(i_87081, NM(516), SITE(130723)); add(t207185, Value(j_87084)); })}; call(G.day10_3102, undefined, t207184, uint32_t(2)); }), Value(0.4), 1) && (m3_87086 > 2.0))) {
{
double X_87090 = ({ double t207186 = (num(get(i_87081, NM(103), SITE(130724))) - 24.0); (t207186 + (j_87084 * 15.0)); }); Value q2_87091 = ({ const Value t207187 = T6_87082; ({ const Value t207188[] = {({ Value t207190 = G.STRONG_3110; element(t207190, Jmod(num(({ double t207189 = (j_87084 * 2.0); add(Value(t207189), get(i_87081, NM(516), SITE(130725))); })), 7.0)); })}; invoke(t207187, NM(484), SITE(130726), t207188, uint32_t(1)); }); }); Value P15_87092 = ({ const Value t207191[] = {K2_87080, ({ const Value t207192 = K2_87080; ({ const Value t207193[] = {Value(X_87090), z_87085}; invoke(t207192, NM(523), SITE(130727), t207193, uint32_t(2)); }); }), y_87087, Value(m3_87086), get(T6_87082, NM(49), SITE(130728)), Value((truthy(double(i32(j_87084) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_3196, undefined, t207191, uint32_t(6)); });
(void)({ const Value t207194 = P15_87092; ({ const Value t207195[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value((-0.24)), Value(0.8)}), listed({Value(0.22), Value(0.84)}), listed({Value(0.4), Value(0.0)})}), q2_87091}; invoke(t207194, NM(487), SITE(130729), t207195, uint32_t(2)); }); });
(void)({ const Value t207196 = P15_87092; ({ const Value t207197[] = {listed({listed({Value((-0.24)), Value(0.8)}), listed({Value(0.2), Value(1.24)}), listed({Value(0.5), Value(1.1)}), listed({Value(0.24), Value(0.74)})}), ({ const Value t207198 = T6_87082; ({ const Value t207199[] = {({ Value t207201 = G.STRONG_3110; element(t207201, Jmod(num(({ double t207200 = ((j_87084 * 2.0) + 3.0); add(Value(t207200), get(i_87081, NM(516), SITE(130730))); })), 7.0)); })}; invoke(t207198, NM(484), SITE(130731), t207199, uint32_t(1)); }); })}; invoke(t207196, NM(487), SITE(130732), t207197, uint32_t(2)); }); });
(void)({ const Value t207202 = P15_87092; ({ const Value t207203[] = {Value(0.5), Value(1.24), Value(0.15), ({ const Value t207204 = T6_87082; ({ const Value t207205[] = {({ Value t207206 = G.STRONG_3110; element(t207206, Jmod((j_87084 + 5.0), 7.0)); })}; invoke(t207204, NM(484), SITE(130733), t207205, uint32_t(1)); }); })}; invoke(t207202, NM(349), SITE(130734), t207203, uint32_t(4)); }); });
(void)({ const Value t207207 = P15_87092; ({ const Value t207208[] = {listed({listed({listed({Value(0.36), Value(1.06)}), listed({Value(0.66), Value(0.4)})})}), ({ const Value t207209 = T6_87082; ({ const Value t207210[] = {listed({Value(96.0), Value(68.0), Value(52.0)})}; invoke(t207209, NM(484), SITE(130735), t207210, uint32_t(1)); }); }), Value(1.2)}; invoke(t207207, NM(210), SITE(130736), t207208, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// function 106639
Value w14334(const Call& c) { (void)c;   const double n3_87265 = num(c.fn->held_()[0]); const Value K2_87259 = c.fn->held_()[1]; const Value q2_87260 = c.fn->held_()[2]; const double dir_87262 = num(c.fn->held_()[3]); const Value u_87263 = c.fn->held_()[4]; const Value S44_87266 = c.fn->held_()[5];   
{ double j_87267 = 0.0;
for (; (j_87267 < n3_87265); (j_87267 = (j_87267 + 1.0))) {
(void)({ const Value t207721 = K2_87259; ({ const Value t207722[] = {({ Value t207723 = get(q2_87260, NM(103), SITE(131042)); add(t207723, Value((dir_87262 * (num(u_87263) - (j_87267 * 1.5))))); }), ({ Value t207724 = get(q2_87260, NM(522), SITE(131043)); add(t207724, Value((double(i32(j_87267) & i32(1.0)) * 0.8))); }), ({ Obj* t207725 = object(7); copyInto(t207725, ({ const Value t207726 = K2_87259; ({ const Value t207727[] = {({ Value t207728 = get(q2_87260, NM(532), SITE(131044)); add(t207728, Value(j_87267)); })}; invoke(t207726, NM(578), SITE(131045), t207727, uint32_t(1)); }); })); t207725->put(NM(588), element(S44_87266, Jmod(double(i32(num(({ Value t207729 = get(q2_87260, NM(532), SITE(131046)); add(t207729, Value(j_87267)); }))) & i32(255.0)), 5.0))); t207725->put(NM(258), TX(1436)); t207725->put(NM(370), Value(dir_87262)); t207725->put(NM(784), Value(({ double t207730 = (num(u_87263) * 2.4); (t207730 + (j_87267 * 0.6)); }))); t207725->put(NM(563), Value(true)); t207725->put(NM(152), Value(0.98)); Value{t207725}; })}; invoke(t207721, NM(579), SITE(131047), t207722, uint32_t(3)); }); });
} }
return undefined;
}
// griot 106750
Value w14346(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87343 = c[0]; Value q2_87344 = c[1]; Value T6_87345 = c[2]; 
Value P15_87346 = ({ const Value t207939[] = {K2_87343, get(T6_87345, NM(7), SITE(131203)), get(T6_87345, NM(8), SITE(131204)), get(T6_87345, NM(302), SITE(131205)), get(T6_87345, NM(190), SITE(131206))}; call(G.pen5_3196, undefined, t207939, uint32_t(5)); }); Value f3_87347 = get(T6_87345, NM(204), SITE(131207));
(void)({ const Value t207940 = K2_87343; ({ const Value t207941[] = {get(q2_87344, NM(103), SITE(131208)), get(q2_87344, NM(522), SITE(131209)), ({ Obj* t207942 = object(4); copyInto(t207942, ({ const Value t207943 = K2_87343; ({ const Value t207944[] = {get(q2_87344, NM(532), SITE(131210))}; invoke(t207943, NM(578), SITE(131211), t207944, uint32_t(1)); }); })); t207942->put(NM(361), TX(1323)); t207942->put(NM(818), TX(1500)); t207942->put(NM(370), Value(1.0)); Value{t207942}; })}; invoke(t207940, NM(579), SITE(131212), t207941, uint32_t(3)); }); });
(void)({ const Value t207945 = P15_87346; ({ const Value t207946[] = {Value(0.46), Value(0.72), Value(0.27), ({ const Value t207947[] = {listed({Value(196.0), Value(142.0), Value(82.0)})}; call(f3_87347, undefined, t207947, uint32_t(1)); })}; invoke(t207945, NM(349), SITE(131213), t207946, uint32_t(4)); }); });
(void)({ const Value t207948 = P15_87346; ({ const Value t207949[] = {listed({listed({listed({Value(0.42), Value(0.7)}), listed({Value(0.3), Value(1.62)})})}), ({ const Value t207950[] = {listed({Value(112.0), Value(80.0), Value(56.0)})}; call(f3_87347, undefined, t207950, uint32_t(1)); }), Value(Jmax(1.4, (0.08 * num(get(T6_87345, NM(302), SITE(131214))))))}; invoke(t207948, NM(210), SITE(131215), t207949, uint32_t(3)); }); });
if (less(get(T6_87345, NM(302), SITE(131216)), Value(5.0), 1)) {
(void)({ const Value t207951 = P15_87346; ({ const Value t207952[] = {listed({listed({listed({Value(0.5), Value(0.74)}), listed({Value(0.36), Value(1.4)})}), listed({listed({Value(0.54), Value(0.74)}), listed({Value(0.36), Value(1.52)})})}), ({ const Value t207953 = K2_87343; ({ const Value t207954[] = {G.WHITE16_3307, Value(0.7)}; invoke(t207953, NM(479), SITE(131217), t207954, uint32_t(2)); }); }), Value(0.6)}; invoke(t207951, NM(210), SITE(131218), t207952, uint32_t(3)); }); });
}
{ double j_87348 = 0.0;
for (; (j_87348 < 4.0); (j_87348 = (j_87348 + 1.0))) {
(void)({ const Value t207956 = K2_87343; ({ const Value t207957[] = {({ Value t207958 = add(get(q2_87344, NM(103), SITE(131219)), Value(1.8)); add(t207958, Value((j_87348 * 0.7))); }), ({ Value t207959 = get(q2_87344, NM(522), SITE(131220)); add(t207959, Value((double(i32(j_87348) & i32(1.0)) * 0.5))); }), ({ Obj* t207960 = object(4); copyInto(t207960, ({ const Value t207961 = K2_87343; ({ const Value t207962[] = {({ Value t207963 = add(get(q2_87344, NM(532), SITE(131221)), Value(3.0)); add(t207963, Value(j_87348)); })}; invoke(t207961, NM(578), SITE(131222), t207962, uint32_t(1)); }); })); t207960->put(NM(152), Value((0.62 + (0.1 * Jmod(j_87348, 3.0))))); t207960->put(NM(370), Value((-1.0))); t207960->put(NM(361), ((std::sin(({ double t207964 = (num(get(K2_87343, NM(507), SITE(131223))) * 3.0); (t207964 + j_87348); })) > 0.2) ? TX(1416) : TX(509))); Value{t207960}; })}; invoke(t207956, NM(579), SITE(131224), t207957, uint32_t(3)); }); });
} }
return undefined;
}
// species 107557
Value w14403(const Call& c) { (void)c;     Value r4_87561 = c[0]; 
return (less(r4_87561, Value(0.36), 0) ? listed({TX(1982), Value(7.0), Value(13.0)}) : (less(r4_87561, Value(0.6), 0) ? listed({TX(13083), Value(12.0), Value(22.0)}) : (less(r4_87561, Value(0.72), 0) ? listed({TX(13213), Value(1.0), Value(2.2)}) : (less(r4_87561, Value(0.9), 0) ? listed({TX(24), Value(1.0), Value(2.4)}) : listed({TX(13073), Value(1.2), Value(2.4)})))));
}
// clouds 108676
Value w14508(const Call& c) { Globals& G = *now_; (void)c;     Value X_87896 = c[0]; Value z_87897 = c[1]; Value base11_87898 = c[2]; Value k_87899 = c[3]; Value sd_87900 = c[4]; 
Value n3_87901 = ({ const Value t209131[] = {sd_87900, k_87899, X_87896, Value(((num(z_87897) * 0.42) + 230.0)), Value(((num(z_87897) * 0.15) + 70.0)), Value(((num(z_87897) * 0.05) + 22.0))}; call(G.N32_3411, undefined, t209131, uint32_t(6)); }); double off3_87902 = Jmax(0.0, (num(z_87897) - 38.0)); Value open11_87903 = ({ const Value t209132[] = {z_87897, Value(function(w14509, "", 1, {sd_87900, X_87896}, 2))}; call(G.softly_3417, undefined, t209132, uint32_t(2)); }); Value r4_87904 = ({ const Value t209133[] = {sd_87900, add(k_87899, Value(100.0)), X_87896, Value(((num(z_87897) * 0.28) + 700.0))}; call(G.ridge5_3412, undefined, t209133, uint32_t(4)); });
if (less(z_87897, Value(60.0), 0)) {
return Value((num(base11_87898) - ((off3_87902 * 0.5) * num(open11_87903))));
}
Value hill2_87905 = ({ Value t209134 = add(base11_87898, Value(((Jmin(off3_87902, 1100.0) * 0.36) * (0.75 + (0.7 * num(n3_87901)))))); add(t209134, Value((Jmax(0.0, (num(z_87897) - 2200.0)) * 0.02))); }); double cape2_87906 = (num(({ const Value t209135[] = {sd_87900, add(k_87899, Value(200.0)), Value((num(X_87896) / ((num(z_87897) * 0.5) + 800.0)))}; call(G.noise_269, undefined, t209135, uint32_t(3)); })) - 0.06); Value out10_87907 = (less(z_87897, Value(2000.0), 0) ? Value(({ Value t209137 = ({ const Value t209136[] = {Value(20.0), z_87897}; call(G.deep2_3416, undefined, t209136, uint32_t(2)); }); Jmax(num(t209137), (num(base11_87898) - (off3_87902 * (0.62 + (0.35 * num(n3_87901)))))); })) : ((cape2_87906 > 0.0) ? Value(({ double t209138 = ((1.0 - std::exp(((-cape2_87906) * 4.2))) * (less(z_87897, Value(20000.0), 1) ? 900.0 : 620.0)); (t209138 * (0.55 + (0.6 * num(r4_87904)))); })) : ({ const Value t209139[] = {Value(25.0), z_87897}; call(G.deep2_3416, undefined, t209139, uint32_t(2)); })));
return ({ const Value t209140[] = {hill2_87905, out10_87907, open11_87903}; call(G.mix3_265, undefined, t209140, uint32_t(3)); });
}
// function 108699
Value w14513(const Call& c) { Globals& G = *now_; (void)c;     Value e_87927 = c[0]; 
return ({ const Value t209163 = ({ const Value t209162[] = {e_87927}; call(G.day12_3405, undefined, t209162, uint32_t(1)); }); !truthy(t209163) ? t209163 : Value(less(get(get(e_87927, NM(504), SITE(131834)), NM(729), SITE(131835)), Value(0.1), 0)); });
}
// species 109381
Value w14540(const Call& c) { (void)c;     Value r4_87951 = c[0]; 
return (less(r4_87951, Value(0.4), 0) ? listed({TX(13321), Value(8.0), Value(12.0)}) : (less(r4_87951, Value(0.6), 0) ? listed({TX(1493), Value(2.6), Value(4.6)}) : (less(r4_87951, Value(0.8), 0) ? listed({TX(12610), Value(8.0), Value(14.0)}) : listed({TX(34), Value(9.0), Value(15.0)}))));
}
// speedway 110786
Value w14649(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88660 = c[0]; Value i_88661 = c[1]; Value T6_88662 = c[2]; 
const Value t211275 = T6_88662; needObject(t211275); Value r4_88663 = get(t211275, NM(61), SITE(133081)); const Value t211276 = K2_88660; needObject(t211276); Value c2_88664 = get(t211276, NM(186), SITE(133082)); Value css12_88665 = get(t211276, NM(479), SITE(133083)); Value L5_88666 = get(t211276, NM(207), SITE(133084)); Value time_88667 = get(t211276, NM(507), SITE(133085)); Value P15_88668 = ({ const Value t211277[] = {K2_88660, i_88661, T6_88662}; call(G.begin_3443, undefined, t211277, uint32_t(3)); }); Value q2_88669 = ({ const Value t211278 = T6_88662; ({ const Value t211279[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t211278, NM(484), SITE(133086), t211279, uint32_t(1)); }); });
(void)({ const Value t211280 = P15_88668; ({ const Value t211281[] = {listed({listed({Value((-92.0)), Value(0.0)}), listed({Value((-96.0)), Value(26.0)}), listed({Value(96.0), Value(26.0)}), listed({Value(92.0), Value(0.0)})}), q2_88669}; invoke(t211280, NM(487), SITE(133087), t211281, uint32_t(2)); }); });
Value rows6_88670 = Value(array());
{ double e_88671 = 1.0;
for (; (e_88671 < 8.0); (e_88671 = (e_88671 + 1.0))) {
(void)({ const Value t211283 = rows6_88670; ({ const Value t211284[] = {listed({listed({Value(((-92.0) - (e_88671 * 0.5))), Value((e_88671 * 3.2))}), listed({Value((92.0 + (e_88671 * 0.5))), Value((e_88671 * 3.2))})})}; invoke(t211283, NM(2), SITE(133088), t211284, uint32_t(1)); }); });
} }
(void)({ const Value t211285 = P15_88668; ({ const Value t211286[] = {rows6_88670, ({ const Value t211287[] = {get(K2_88660, NM(49), SITE(133089)), Value(0.4)}; call(css12_88665, undefined, t211287, uint32_t(2)); }), Value(0.7)}; invoke(t211285, NM(210), SITE(133090), t211286, uint32_t(3)); }); });
if (less(get(P15_88668, NM(302), SITE(133091)), Value(0.4), 1)) {
{ double e_88672 = 0.0;
for (; (e_88672 < 130.0); (e_88672 = (e_88672 + 1.0))) {
{
(void)({ const Value t211292 = ({ const Value t211289 = T6_88662; ({ const Value t211290[] = {({ Value t211291 = G.SHADE_3439; element(t211291, Jmod(e_88672, 6.0)); })}; invoke(t211289, NM(484), SITE(133092), t211290, uint32_t(1)); }); }); set(c2_88664, NM(27), t211292, SITE(133093)); t211292; });
(void)({ const Value t211293 = c2_88664; ({ const Value t211294[] = {({ const Value t211295 = P15_88668; ({ const Value t211296[] = {Value(((-88.0) + (176.0 * num(({ const Value t211297[] = {Value(e_88672), Value(1.0)}; call(G.hash_268, undefined, t211297, uint32_t(2)); })))))}; invoke(t211295, NM(481), SITE(133094), t211296, uint32_t(1)); }); }), ({ const Value t211298 = P15_88668; ({ const Value t211299[] = {Value((2.0 + (21.0 * num(({ const Value t211300[] = {Value(e_88672), Value(2.0)}; call(G.hash_268, undefined, t211300, uint32_t(2)); })))))}; invoke(t211298, NM(485), SITE(133095), t211299, uint32_t(1)); }); }), Value(1.3), Value(1.3)}; invoke(t211293, NM(46), SITE(133096), t211294, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t211301 = P15_88668; ({ const Value t211302[] = {Value((-40.0)), Value(26.0), Value(80.0), Value(7.0), ({ const Value t211303 = T6_88662; ({ const Value t211304[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t211303, NM(484), SITE(133097), t211304, uint32_t(1)); }); })}; invoke(t211301, NM(488), SITE(133098), t211302, uint32_t(5)); }); });
(void)({ const Value t211305 = P15_88668; ({ const Value t211306[] = {Value((-38.0)), Value(27.6), Value(76.0), Value(3.4), ({ const Value t211307[] = {K2_88660, ({ const Value t211308[] = {Value(1.0)}; call(r4_88663, undefined, t211308, uint32_t(1)); }), listed({Value(190.0), Value(220.0), Value(255.0)})}; call(G.pane7_3195, undefined, t211307, uint32_t(3)); }), Value(false)}; invoke(t211305, NM(488), SITE(133099), t211306, uint32_t(6)); }); });
(void)({ const Value t211309 = P15_88668; ({ const Value t211310[] = {TX(13388), Value(0.0), Value(34.0), Value(5.0), ({ const Value t211311[] = {({ const Value t211312 = K2_88660; ({ const Value t211313[] = {({ const Value t211314 = L5_88666; ({ const Value t211315[] = {listed({Value(180.0), Value(56.0), Value(52.0)})}; invoke(t211314, NM(193), SITE(133100), t211315, uint32_t(1)); }); }), get(L5_88666, NM(104), SITE(133101)), Value(0.05)}; invoke(t211312, NM(480), SITE(133102), t211313, uint32_t(3)); }); })}; call(css12_88665, undefined, t211311, uint32_t(1)); })}; invoke(t211309, NM(39), SITE(133103), t211310, uint32_t(5)); }); });
for (Walk t211316(listed({Value((-78.0)), Value((-30.0)), Value(30.0), Value(78.0)})); t211316.next();) { Value x_88673 = t211316.now();
{
(void)({ const Value t211317 = P15_88668; ({ const Value t211318[] = {listed({listed({listed({x_88673, Value(26.0)}), listed({x_88673, Value(48.0)})})}), ({ const Value t211319 = T6_88662; ({ const Value t211320[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t211319, NM(484), SITE(133104), t211320, uint32_t(1)); }); }), Value(1.1)}; invoke(t211317, NM(210), SITE(133105), t211318, uint32_t(3)); }); });
(void)({ const Value t211321 = P15_88668; ({ const Value t211322[] = {Value((num(x_88673) - 4.0)), Value(47.0), Value(8.0), Value(3.0), ({ const Value t211323 = T6_88662; ({ const Value t211324[] = {listed({Value(190.0), Value(194.0), Value(196.0)})}; invoke(t211323, NM(484), SITE(133106), t211324, uint32_t(1)); }); })}; invoke(t211321, NM(488), SITE(133107), t211322, uint32_t(5)); }); });
if (less(get(L5_88666, NM(65), SITE(133108)), Value(0.02), 1)) {
{
(void)({ const Value t211325[] = {K2_88660, ({ const Value t211326 = P15_88668; ({ const Value t211327[] = {x_88673}; invoke(t211326, NM(481), SITE(133109), t211327, uint32_t(1)); }); }), ({ const Value t211328 = P15_88668; ({ const Value t211329[] = {Value(48.0)}; invoke(t211328, NM(485), SITE(133110), t211329, uint32_t(1)); }); }), Value(((40.0 * num(get(P15_88668, NM(302), SITE(133111)))) + 8.0)), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.5 * num(get(L5_88666, NM(65), SITE(133112)))))}; call(G.glow3_3197, undefined, t211325, uint32_t(6)); });
(void)({ const Value t211331 = ({ const Value t211330[] = {listed({Value(246.0), Value(250.0), Value(255.0)}), get(L5_88666, NM(65), SITE(133113))}; call(css12_88665, undefined, t211330, uint32_t(2)); }); set(c2_88664, NM(27), t211331, SITE(133114)); t211331; });
(void)({ const Value t211332 = c2_88664; ({ const Value t211333[] = {({ const Value t211334 = P15_88668; ({ const Value t211335[] = {Value((num(x_88673) - 3.6))}; invoke(t211334, NM(481), SITE(133115), t211335, uint32_t(1)); }); }), ({ const Value t211336 = P15_88668; ({ const Value t211337[] = {Value(49.4)}; invoke(t211336, NM(485), SITE(133116), t211337, uint32_t(1)); }); }), Value((7.2 * num(get(P15_88668, NM(302), SITE(133117))))), Value((1.8 * num(get(P15_88668, NM(302), SITE(133118)))))}; invoke(t211332, NM(46), SITE(133119), t211333, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t211338 = P15_88668; ({ const Value t211339[] = {Value((-110.0)), Value(0.0), Value(220.0), Value(3.4), ({ const Value t211340 = T6_88662; ({ const Value t211341[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t211340, NM(484), SITE(133120), t211341, uint32_t(1)); }); })}; invoke(t211338, NM(488), SITE(133121), t211339, uint32_t(5)); }); });
{ double e_88674 = 0.0;
for (; (e_88674 < 7.0); (e_88674 = (e_88674 + 1.0))) {
{
double x_88675 = (Jmod(({ double t211348 = ({ double t211346 = ({ double t211344 = (num(time_88667) * (59.0 + (6.0 * num(({ const Value t211343[] = {Value(e_88674), Value(61.0)}; call(G.hash_268, undefined, t211343, uint32_t(2)); }))))); (t211344 + (e_88674 * 17.0)); }); (t211346 + (12.0 * num(({ const Value t211345[] = {Value(e_88674), Value(62.0)}; call(G.hash_268, undefined, t211345, uint32_t(2)); })))); }); (t211348 + (num(({ const Value t211347[] = {Value(3.0)}; call(r4_88663, undefined, t211347, uint32_t(1)); })) * 100.0)); }), 260.0) - 130.0);
if ((std::fabs(x_88675) < 108.0)) {
(void)({ const Value t211349 = P15_88668; ({ const Value t211350[] = {listed({listed({Value((x_88675 - 2.4)), Value(3.4)}), listed({Value((x_88675 - 2.0)), Value(4.3)}), listed({Value((x_88675 - 0.6)), Value(5.0)}), listed({Value((x_88675 + 0.9)), Value(4.9)}), listed({Value((x_88675 + 2.4)), Value(4.2)}), listed({Value((x_88675 + 2.6)), Value(3.4)})}), ({ const Value t211351 = T6_88662; ({ const Value t211352[] = {({ Value t211353 = G.SHADE_3439; element(t211353, Jmod(e_88674, 6.0)); })}; invoke(t211351, NM(484), SITE(133122), t211352, uint32_t(1)); }); }), Value(false)}; invoke(t211349, NM(487), SITE(133123), t211350, uint32_t(3)); }); });
}
}
} }
{ double e_88676 = 0.0;
for (; (e_88676 < 8.0); (e_88676 = (e_88676 + 1.0))) {
{
double x_88677 = ((-90.0) + (e_88676 * 25.6));
(void)({ const Value t211355 = P15_88668; ({ const Value t211356[] = {listed({listed({listed({Value(x_88677), Value(33.0)}), listed({Value(x_88677), Value(38.0)})})}), ({ const Value t211357[] = {get(K2_88660, NM(49), SITE(133124)), Value(0.5)}; call(css12_88665, undefined, t211357, uint32_t(2)); }), Value(0.7)}; invoke(t211355, NM(210), SITE(133125), t211356, uint32_t(3)); }); });
(void)({ const Value t211358 = P15_88668; ({ const Value t211359[] = {listed({listed({Value(x_88677), Value(38.0)}), listed({Value((x_88677 + 4.0)), Value((37.4 + (0.5 * std::sin(({ double t211360 = (num(time_88667) * 4.0); (t211360 + e_88676); })))))}), listed({Value(x_88677), Value(35.6)})}), ({ const Value t211361 = T6_88662; ({ const Value t211362[] = {({ Value t211363 = G.SHADE_3439; element(t211363, Jmod(e_88676, 6.0)); })}; invoke(t211361, NM(484), SITE(133126), t211362, uint32_t(1)); }); }), Value(false)}; invoke(t211358, NM(487), SITE(133127), t211359, uint32_t(3)); }); });
}
} }
return undefined;
}
// crawler 113514
Value w14862(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90106 = c[0]; Value i_90107 = c[1]; Value T6_90108 = c[2]; 
const Value t215628 = T6_90108; needObject(t215628); Value mat5_90109 = get(t215628, NM(484), SITE(135600)); Value r4_90110 = get(t215628, NM(61), SITE(135601)); Value m3_90111 = get(t215628, NM(302), SITE(135602)); Value u_90112 = element(({ const Value t215629[] = {({ Value t215631 = get(K2_90106, NM(507), SITE(135603)); add(t215631, Value((num(({ const Value t215630[] = {Value(1.0)}; call(r4_90110, undefined, t215630, uint32_t(1)); })) * 300.0))); }), Value(0.45), Value(60.0)}; call(G.turn_3475, undefined, t215629, uint32_t(3)); }), 0.0); Value P15_90113 = ({ const Value t215632[] = {K2_90106, ({ Value t215633 = get(T6_90108, NM(481), SITE(135604)); add(t215633, Value((num(u_90112) * num(m3_90111)))); }), add(get(T6_90108, NM(8), SITE(135605)), Value(1.0)), m3_90111, get(T6_90108, NM(49), SITE(135606))}; call(G.pen5_3196, undefined, t215632, uint32_t(5)); }); Value st6_90114 = ({ const Value t215634[] = {listed({Value(150.0), Value(158.0), Value(162.0)})}; call(mat5_90109, undefined, t215634, uint32_t(1)); }); Value or_90115 = ({ const Value t215635[] = {listed({Value(206.0), Value(116.0), Value(64.0)})}; call(mat5_90109, undefined, t215635, uint32_t(1)); }); Value w_90116 = ({ const Value t215636[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_90109, undefined, t215636, uint32_t(1)); });
for (Walk t215637(listed({Value((-17.0)), Value(9.0)})); t215637.next();) { Value x_90117 = t215637.now();
{
(void)({ const Value t215638 = P15_90113; ({ const Value t215639[] = {x_90117, Value(0.4), Value(9.0), Value(3.0), ({ const Value t215640[] = {listed({Value(88.0), Value(88.0), Value(86.0)})}; call(mat5_90109, undefined, t215640, uint32_t(1)); })}; invoke(t215638, NM(488), SITE(135607), t215639, uint32_t(5)); }); });
(void)({ const Value t215641 = P15_90113; ({ const Value t215642[] = {listed({listed({listed({add(x_90117, Value(0.6)), Value(1.9)}), listed({add(x_90117, Value(8.4)), Value(1.9)})})}), ({ const Value t215643[] = {listed({Value(60.0), Value(60.0), Value(60.0)})}; call(mat5_90109, undefined, t215643, uint32_t(1)); }), Value(1.4)}; invoke(t215641, NM(210), SITE(135608), t215642, uint32_t(3)); }); });
}
}
(void)({ const Value t215644 = P15_90113; ({ const Value t215645[] = {Value((-20.0)), Value(3.4), Value(40.0), Value(4.0), st6_90114}; invoke(t215644, NM(488), SITE(135609), t215645, uint32_t(5)); }); });
(void)({ const Value t215646 = P15_90113; ({ const Value t215647[] = {Value((-24.0)), Value(7.4), Value(48.0), Value(7.6), st6_90114}; invoke(t215646, NM(488), SITE(135610), t215647, uint32_t(5)); }); });
if (less(m3_90111, Value(0.7), 1)) {
(void)({ const Value t215648 = P15_90113; ({ const Value t215649[] = {({ const Value t215650[] = {P15_90113, Value((-24.0)), Value(24.0), Value(8.0), Value(7.4), Value(15.0)}; call(G.rows__3546, undefined, t215650, uint32_t(6)); }), ({ const Value t215651[] = {K2_90106, Value(0.2)}; call(G.dark3_3508, undefined, t215651, uint32_t(2)); }), Value(0.8)}; invoke(t215648, NM(210), SITE(135611), t215649, uint32_t(3)); }); });
}
(void)({ const Value t215652 = P15_90113; ({ const Value t215653[] = {({ Arr* t215654 = array(4); t215654->push(listed({listed({Value((-18.0)), Value(15.0)}), listed({Value((-18.0)), Value(112.0)})})); t215654->push(listed({listed({Value((-9.0)), Value(15.0)}), listed({Value((-9.0)), Value(112.0)})})); spread(t215654, ({ const Value t215655 = global(NM(122), SITE(135612)); ({ const Value t215656[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w14863, "", 2, {}, 2))}; invoke(t215655, NM(123), SITE(135613), t215656, uint32_t(2)); }); })); spread(t215654, ({ const Value t215657 = global(NM(122), SITE(135614)); ({ const Value t215658[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w14864, "", 2, {}, 2))}; invoke(t215657, NM(123), SITE(135615), t215658, uint32_t(2)); }); })); Value{t215654}; }), st6_90114, Value(Jmax(1.1, (0.9 * num(m3_90111))))}; invoke(t215652, NM(210), SITE(135616), t215653, uint32_t(3)); }); });
(void)({ const Value t215659 = P15_90113; ({ const Value t215660[] = {listed({listed({listed({Value((-9.0)), Value(86.0)}), listed({Value(3.0), Value(86.0)})}), listed({listed({Value((-9.0)), Value(60.0)}), listed({Value(2.0), Value(60.0)})}), listed({listed({Value((-9.0)), Value(38.0)}), listed({Value(2.0), Value(38.0)})})}), st6_90114, Value(Jmax(1.1, (1.2 * num(m3_90111))))}; invoke(t215659, NM(210), SITE(135617), t215660, uint32_t(3)); }); });
(void)({ const Value t215661 = P15_90113; ({ const Value t215662[] = {listed({listed({Value(1.5), Value(15.0)}), listed({Value(1.5), Value(74.0)}), listed({Value(2.6), Value(80.0)}), listed({Value(10.6), Value(80.0)}), listed({Value(11.7), Value(74.0)}), listed({Value(11.7), Value(15.0)})}), or_90115}; invoke(t215661, NM(487), SITE(135618), t215662, uint32_t(2)); }); });
(void)({ const Value t215663 = P15_90113; ({ const Value t215664[] = {listed({listed({Value(2.6), Value(80.0)}), listed({Value(3.6), Value(92.0)}), listed({Value(5.2), Value(98.0)}), listed({Value(8.0), Value(98.0)}), listed({Value(9.6), Value(92.0)}), listed({Value(10.6), Value(80.0)})}), w_90116}; invoke(t215663, NM(487), SITE(135619), t215664, uint32_t(2)); }); });
(void)({ const Value t215665 = P15_90113; ({ const Value t215666[] = {listed({listed({Value(5.2), Value(98.0)}), listed({Value(6.1), Value(106.0)}), listed({Value(6.6), Value(113.0)}), listed({Value(7.1), Value(106.0)}), listed({Value(8.0), Value(98.0)})}), w_90116}; invoke(t215665, NM(487), SITE(135620), t215666, uint32_t(2)); }); });
for (Walk t215667(listed({Value((-2.6)), Value(11.9)})); t215667.next();) { Value x_90122 = t215667.now();
{
(void)({ const Value t215668 = P15_90113; ({ const Value t215669[] = {x_90122, Value(15.0), Value(3.9), Value(50.0), w_90116}; invoke(t215668, NM(488), SITE(135621), t215669, uint32_t(5)); }); });
(void)({ const Value t215670 = P15_90113; ({ const Value t215671[] = {listed({listed({x_90122, Value(65.0)}), listed({add(x_90122, Value(1.95)), Value(71.0)}), listed({add(x_90122, Value(3.9)), Value(65.0)})}), w_90116}; invoke(t215670, NM(487), SITE(135622), t215671, uint32_t(2)); }); });
(void)({ const Value t215672 = P15_90113; ({ const Value t215673[] = {x_90122, Value(40.0), Value(3.9), Value(1.4), ({ const Value t215674[] = {listed({Value(70.0), Value(74.0), Value(78.0)})}; call(mat5_90109, undefined, t215674, uint32_t(1)); }), Value(false)}; invoke(t215672, NM(488), SITE(135623), t215673, uint32_t(6)); }); });
}
}
(void)({ const Value t215675 = P15_90113; ({ const Value t215676[] = {listed({listed({Value(8.6), Value(15.0)}), listed({Value(8.6), Value(80.0)}), listed({Value(10.6), Value(80.0)}), listed({Value(11.7), Value(74.0)}), listed({Value(11.7), Value(15.0)})}), ({ const Value t215677[] = {K2_90106, Value(0.1)}; call(G.dark3_3508, undefined, t215677, uint32_t(2)); }), Value(false)}; invoke(t215675, NM(487), SITE(135624), t215676, uint32_t(3)); }); });
(void)({ const Value t215678 = P15_90113; ({ const Value t215679[] = {listed({listed({Value((-60.0)), Value((-1.0))}), listed({Value((-54.0)), Value(0.5)}), listed({Value(54.0), Value(0.5)}), listed({Value(60.0), Value((-1.0))})}), ({ const Value t215680[] = {listed({Value(190.0), Value(178.0), Value(152.0)})}; call(mat5_90109, undefined, t215680, uint32_t(1)); }), Value(false)}; invoke(t215678, NM(487), SITE(135625), t215679, uint32_t(3)); }); });
if (less(get(get(K2_90106, NM(207), SITE(135626)), NM(65), SITE(135627)), Value(0.01), 1)) {
{
(void)({ const Value t215681[] = {K2_90106, ({ const Value t215682 = P15_90113; ({ const Value t215683[] = {Value(5.0)}; invoke(t215682, NM(481), SITE(135628), t215683, uint32_t(1)); }); }), ({ const Value t215684 = P15_90113; ({ const Value t215685[] = {Value(50.0)}; invoke(t215684, NM(485), SITE(135629), t215685, uint32_t(1)); }); }), Value((56.0 * num(m3_90111))), listed({Value(240.0), Value(240.0), Value(226.0)}), Value((0.5 * num(get(get(K2_90106, NM(207), SITE(135630)), NM(65), SITE(135631)))))}; call(G.glow3_3197, undefined, t215681, uint32_t(6)); });
(void)({ const Value t215686[] = {K2_90106, P15_90113, listed({listed({Value((-18.0)), Value(113.0)}), listed({Value((-24.0)), Value(15.0)}), listed({Value(24.0), Value(15.0)}), listed({Value((-13.5)), Value(60.0)})}), G.RED15_3501}; call(G.lampRow_3256, undefined, t215686, uint32_t(4)); });
}
}
return undefined;
}
// inTown 114133
Value w14928(const Call& c) { (void)c;     Value K2_90520 = c[0]; Value X_90521 = c[1]; Value t216838 = c[2]; if (t216838.undef()) t216838 = Value(60.0); Value e_90522 = t216838; 
return ({ const Value t216839 = get(K2_90520, NM(450), SITE(136286)); ({ const Value t216840[] = {Value(function(w14929, "", 1, {X_90521, e_90522}, 2))}; invoke(t216839, NM(73), SITE(136287), t216840, uint32_t(1)); }); });
}
// function 114194
Value w14935(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_90538 = c.fn->held_()[0];  Value i_90540 = c[0]; Value X_90541 = c[1]; Value m3_90542 = c[2]; 
double b_90543 = std::floor(({ Value t216865 = add(X_90541, Value(18.0)); (num(t216865) / G.BLOCK_3561); })); Value kind3_90544 = ({ const Value t216866[] = {get(get(K2_90538, NM(515), SITE(136312)), NM(516), SITE(136313)), Value(b_90543)}; call(G.kindOf6_3563, undefined, t216866, uint32_t(2)); });
if (((((!truthy(({ const Value t216867[] = {K2_90538, add(X_90541, Value(18.0))}; call(G.isCity_3565, undefined, t216867, uint32_t(2)); })) || !truthy(({ const Value t216868[] = {K2_90538, add(X_90541, Value(18.0)), Value(130.0)}; call(G.inTown_3564, undefined, t216868, uint32_t(3)); }))) || equal(kind3_90544, TX(13492))) || ({ Value t216869 = f14936(1.0, K2_90538, i_90540); less(t216869, Value((equal(kind3_90544, TX(32)) ? 0.94 : 0.72)), 1); })) || !truthy(({ const Value t216870[] = {K2_90538, add(X_90541, Value(18.0)), Value(10.0)}; call(G.free_3567, undefined, t216870, uint32_t(3)); })))) {
return undefined;
}
double w_90546 = (17.0 + (10.0 * num(f14936(2.0, K2_90538, i_90540))));
(void)({ const double t216871 = 0.9; set(get(K2_90538, NM(186), SITE(136314)), NM(290), Value(t216871), SITE(136315)); t216871; });
(void)({ Value t216884 = ({ const Value t216872[] = {K2_90538, ({ const Value t216873 = K2_90538; ({ const Value t216874[] = {add(X_90541, Value((4.0 * num(f14936(3.0, K2_90538, i_90540))))), Value(88.0)}; invoke(t216873, NM(523), SITE(136316), t216874, uint32_t(2)); }); }), add(({ const Value t216875 = K2_90538; ({ const Value t216876[] = {({ const Value t216877 = get(K2_90538, NM(104), SITE(136317)); ({ const Value t216878[] = {add(X_90541, Value(18.0)), Value(88.0)}; invoke(t216877, NM(81), SITE(136318), t216878, uint32_t(2)); }); }), Value(88.0)}; invoke(t216875, NM(524), SITE(136319), t216876, uint32_t(2)); }); }), Value(1.0)), m3_90542, ({ const Value t216879 = K2_90538; ({ const Value t216880[] = {({ const Value t216881 = K2_90538; ({ const Value t216882[] = {get(K2_90538, NM(49), SITE(136320)), get(get(K2_90538, NM(207), SITE(136321)), NM(506), SITE(136322)), Value(0.12)}; invoke(t216881, NM(480), SITE(136323), t216882, uint32_t(3)); }); }), Value(0.6)}; invoke(t216879, NM(479), SITE(136324), t216880, uint32_t(2)); }); })}; call(G.pen5_3196, undefined, t216872, uint32_t(5)); }); double t216885 = double(i32(num(i_90540)) & i32(4095.0)); f3381(K2_90538, t216884, t216885, w_90546, (8.0 + double(i32(({ double t216883 = Jpow(num(f14936(4.0, K2_90538, i_90540)), 1.3); (t216883 * (equal(kind3_90544, TX(32)) ? 33.0 : 24.0)); })) | i32(0.0)))); });
return undefined;
}
// airNow 115694
Value w15058(const Call& c) { Globals& G = *now_; (void)c;     Value w_90858 = c[0]; Value s2_90859 = c[1]; 
return f3392(w_90858, s2_90859, G.airAt_3632);
}
// r4 115997
Value f15094(double i_91041, Value sd_91038) { Globals& G = *now_; 
return ({ const Value t217723[] = {sd_91038, Value(3.0), Value(i_91041)}; call(G.hash_268, undefined, t217723, uint32_t(3)); });
}
// tiles2 116257
Value w15127(const Call& c) { (void)c;     Value B14_91243 = c[0]; Value l_91244 = c[1]; Value q2_91245 = c[2]; 
(void)({ const Value t218094 = B14_91243; ({ const Value t218095[] = {l_91244, q2_91245, Value(0.5)}; invoke(t218094, NM(487), SITE(137044), t218095, uint32_t(3)); }); });
const Value t218096 = B14_91243; needObject(t218096); Value c2_91246 = get(t218096, NM(186), SITE(137045)); Value xs_91247 = ({ const Value t218097 = l_91244; ({ const Value t218098[] = {Value(function(w15128, "", 1, {}, 2))}; invoke(t218097, NM(16), SITE(137046), t218098, uint32_t(1)); }); }); Value ys_91248 = ({ const Value t218099 = l_91244; ({ const Value t218100[] = {Value(function(w15129, "", 1, {}, 2))}; invoke(t218099, NM(16), SITE(137047), t218100, uint32_t(1)); }); }); double x02_91249 = num(({ const Value t218101 = global(NM(14), SITE(137048)); ({ Arr* t218102 = array(1); spread(t218102, xs_91247); const Value t218102r = invoke(t218101, NM(134), SITE(137049), t218102->a, uint32_t(t218102->n)); keep(t218102); t218102r; }); })); double x12_91250 = num(({ const Value t218103 = global(NM(14), SITE(137050)); ({ Arr* t218104 = array(1); spread(t218104, xs_91247); const Value t218104r = invoke(t218103, NM(130), SITE(137051), t218104->a, uint32_t(t218104->n)); keep(t218104); t218104r; }); })); double y02_91251 = num(({ const Value t218105 = global(NM(14), SITE(137052)); ({ Arr* t218106 = array(1); spread(t218106, ys_91248); const Value t218106r = invoke(t218105, NM(134), SITE(137053), t218106->a, uint32_t(t218106->n)); keep(t218106); t218106r; }); })); double y12_91252 = num(({ const Value t218107 = global(NM(14), SITE(137054)); ({ Arr* t218108 = array(1); spread(t218108, ys_91248); const Value t218108r = invoke(t218107, NM(130), SITE(137055), t218108->a, uint32_t(t218108->n)); keep(t218108); t218108r; }); }));
(void)({ const Value t218109 = c2_91246; invoke(t218109, NM(35), SITE(137056), nullptr, uint32_t(0)); });
(void)({ const Value t218110 = B14_91243; ({ const Value t218111[] = {l_91244}; invoke(t218110, NM(314), SITE(137057), t218111, uint32_t(1)); }); });
(void)({ const Value t218112 = c2_91246; invoke(t218112, NM(277), SITE(137058), nullptr, uint32_t(0)); });
(void)({ const Value t218113 = c2_91246; invoke(t218113, NM(121), SITE(137059), nullptr, uint32_t(0)); });
{ double y_91255 = (y02_91251 + 0.34);
for (; (y_91255 < y12_91252); (void)(y_91255 = (y_91255 + 0.34))) {
(void)({ const Value t218115 = B14_91243; ({ const Value t218116[] = {listed({listed({Value(x02_91249), Value(y_91255)}), listed({Value(x12_91250), Value(y_91255)})}), null, Value(0.0), Value(0.22)}; invoke(t218115, NM(49), SITE(137060), t218116, uint32_t(4)); }); });
} }
(void)({ const Value t218117 = c2_91246; invoke(t218117, NM(40), SITE(137061), nullptr, uint32_t(0)); });
return undefined;
}
// old 116309
Value w15133(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91284 = c[0]; Value w_91285 = c[1]; Value h4_91286 = c[2]; Value sd_91287 = c[3]; Value n3_91288 = c[4]; 
for (Walk t218162(listed({Value(0.0), Value(1.0)})); t218162.next();) { Value s2_91289 = t218162.now();
{
double W9_91291 = 7.0; double x_91292 = ((-7.1) + (num(s2_91289) * 7.15)); double H7_91293 = ({ double t218163 = (num(h4_91286) - 2.6); (t218163 - (num(f15134(1.0, sd_91287, s2_91289)) * 1.4)); }); Value wall6_91294 = ({ Value t218164 = G.PLASTER3_3676; element(t218164, std::floor((6.0 * num(f15134(2.0, sd_91287, s2_91289))))); }); Value roof6_91295 = ({ Value t218165 = G.ROOFS4_3677; element(t218165, std::floor((4.0 * num(f15134(3.0, sd_91287, s2_91289))))); }); bool timber2_91296 = less(f15134(4.0, sd_91287, s2_91289), Value(0.45), 0);
if (less(f15134(5.0, sd_91287, s2_91289), Value(0.55), 0)) {
(void)({ const Value t218166[] = {B14_91284, listed({listed({Value((x_91292 - 0.2)), Value(H7_91293)}), listed({Value((x_91292 + (W9_91291 / 2.0))), Value((H7_91293 + 3.6))}), listed({Value(((x_91292 + W9_91291) + 0.2)), Value(H7_91293)})}), roof6_91295}; call(G.tiles2_3675, undefined, t218166, uint32_t(3)); });
} else {
{
(void)({ const Value t218167 = B14_91284; ({ const Value t218168[] = {listed({listed({Value(x_91292), Value(H7_91293)}), listed({Value(x_91292), Value((H7_91293 + 1.0))}), listed({Value((x_91292 + 1.1)), Value((H7_91293 + 1.0))}), listed({Value((x_91292 + 1.1)), Value((H7_91293 + 2.0))}), listed({Value((x_91292 + 2.2)), Value((H7_91293 + 2.0))}), listed({Value((x_91292 + 2.2)), Value((H7_91293 + 3.0))}), listed({Value(((x_91292 + W9_91291) - 2.2)), Value((H7_91293 + 3.0))}), listed({Value(((x_91292 + W9_91291) - 2.2)), Value((H7_91293 + 2.0))}), listed({Value(((x_91292 + W9_91291) - 1.1)), Value((H7_91293 + 2.0))}), listed({Value(((x_91292 + W9_91291) - 1.1)), Value((H7_91293 + 1.0))}), listed({Value((x_91292 + W9_91291)), Value((H7_91293 + 1.0))}), listed({Value((x_91292 + W9_91291)), Value(H7_91293)})}), wall6_91294}; invoke(t218167, NM(487), SITE(137074), t218168, uint32_t(2)); }); });
}
}
(void)({ const Value t218169 = B14_91284; ({ const Value t218170[] = {Value(x_91292), Value(0.0), Value(W9_91291), Value(H7_91293), wall6_91294}; invoke(t218169, NM(488), SITE(137075), t218170, uint32_t(5)); }); });
(void)({ const Value t218171[] = {B14_91284, Value(((x_91292 + (W9_91291 / 2.0)) - 0.55)), Value((H7_91293 + 0.6)), Value(1.1), Value(1.2), G.WARM21_3646, Value(less(f15134(6.0, sd_91287, s2_91289), Value(0.5), 0))}; call(G.win2_3673, undefined, t218171, uint32_t(7)); });
double f3_91297 = Jmax(1.0, Jround(((H7_91293 - 3.6) / 2.9))); double hh_91298 = ((H7_91293 - 3.6) / f3_91297);
{ double i_91300 = 0.0;
for (; (i_91300 < f3_91297); (i_91300 = (i_91300 + 1.0))) {
{ double e_91301 = 0.0;
for (; (e_91301 < 3.0); (e_91301 = (e_91301 + 1.0))) {
{
double X_91302 = ((x_91292 + 0.75) + (e_91301 * 2.1)); double Y_91303 = (4.3 + (i_91300 * hh_91298));
(void)({ const Value t218174[] = {B14_91284, Value(X_91302), Value(Y_91303), Value(1.25), Value(1.5), G.WARM21_3646, Value(less(f15134(({ double t218175 = (20.0 + (i_91300 * 3.0)); (t218175 + e_91301); }), sd_91287, s2_91289), Value(0.62), 0))}; call(G.win2_3673, undefined, t218174, uint32_t(7)); });
if (!timber2_91296) {
for (Walk t218176(listed({Value((-0.55)), Value(1.32)})); t218176.next();) { Value q2_91304 = t218176.now();
(void)({ const Value t218177 = B14_91284; ({ const Value t218178[] = {add(Value(X_91302), q2_91304), Value((Y_91303 - 0.05)), Value(0.42), Value(1.6), ({ Value t218179 = listed({listed({Value(86.0), Value(122.0), Value(110.0)}), listed({Value(146.0), Value(74.0), Value(60.0)}), listed({Value(88.0), Value(104.0), Value(132.0)})}); element(t218179, std::floor((3.0 * num(f15134(7.0, sd_91287, s2_91289))))); }), Value(0.4)}; invoke(t218177, NM(488), SITE(137076), t218178, uint32_t(6)); }); });
}
}
if (less(f15134(({ double t218180 = (40.0 + (i_91300 * 3.0)); (t218180 + e_91301); }), sd_91287, s2_91289), Value(0.4), 0)) {
(void)({ const Value t218181 = B14_91284; ({ const Value t218182[] = {Value((X_91302 - 0.1)), Value((Y_91303 - 0.4)), Value(1.5), Value(0.45), add(sd_91287, Value(e_91301)), Value(1.3)}; invoke(t218181, NM(97), SITE(137077), t218182, uint32_t(6)); }); });
}
}
} }
} }
if (timber2_91296) {
{
{ double i_91305 = 0.0;
for (; (i_91305 <= f3_91297); (i_91305 = (i_91305 + 1.0))) {
(void)({ const Value t218184 = B14_91284; ({ const Value t218185[] = {Value(x_91292), Value(((3.6 + (i_91305 * hh_91298)) - 0.1)), Value(W9_91291), Value(0.22), G.TIMBER_3678, Value(0.3)}; invoke(t218184, NM(488), SITE(137078), t218185, uint32_t(6)); }); });
} }
{ double e_91306 = 0.0;
for (; (e_91306 < 4.0); (e_91306 = (e_91306 + 1.0))) {
(void)({ const Value t218187 = B14_91284; ({ const Value t218188[] = {Value((x_91292 + (e_91306 * 2.27))), Value(3.6), Value(0.2), Value((H7_91293 - 3.6)), G.TIMBER_3678, Value(0.3)}; invoke(t218187, NM(488), SITE(137079), t218188, uint32_t(6)); }); });
} }
(void)({ const Value t218189 = B14_91284; ({ const Value t218190[] = {listed({listed({Value((x_91292 + 0.2)), Value(3.7)}), listed({Value((x_91292 + 2.0)), Value((3.6 + hh_91298))})}), G.TIMBER_3678, Value(0.18)}; invoke(t218189, NM(49), SITE(137080), t218190, uint32_t(3)); }); });
(void)({ const Value t218191 = B14_91284; ({ const Value t218192[] = {listed({listed({Value(((x_91292 + W9_91291) - 0.2)), Value(3.7)}), listed({Value(((x_91292 + W9_91291) - 2.0)), Value((3.6 + hh_91298))})}), G.TIMBER_3678, Value(0.18)}; invoke(t218191, NM(49), SITE(137081), t218192, uint32_t(3)); }); });
}
}
if (less(f15134(8.0, sd_91287, s2_91289), Value(0.5), 0)) {
{
(void)({ const Value t218193 = B14_91284; ({ const Value t218194[] = {Value(x_91292), Value(0.0), Value(W9_91291), Value(3.6), listed({Value(196.0), Value(184.0), Value(164.0)}), Value(0.3)}; invoke(t218193, NM(488), SITE(137082), t218194, uint32_t(6)); }); });
{ double e_91307 = 0.0;
for (; (e_91307 < 3.0); (e_91307 = (e_91307 + 1.0))) {
{
double X_91308 = ((x_91292 + 0.5) + (e_91307 * 2.15));
(void)({ const Value t218196 = B14_91284; ({ const Value t218197[] = {listed({listed({Value(X_91308), Value(0.0)}), listed({Value(X_91308), Value(2.0)}), listed({Value(X_91308), Value(3.1), Value((X_91308 + 0.85)), Value(3.1)}), listed({Value((X_91308 + 1.7)), Value(3.1), Value((X_91308 + 1.7)), Value(2.0)}), listed({Value((X_91308 + 1.7)), Value(0.0)})}), ({ const Value t218198 = B14_91284; ({ const Value t218199[] = {listed({Value(255.0), Value(220.0), Value(160.0)}), Value(0.75), Value(0.22)}; invoke(t218198, NM(220), SITE(137083), t218199, uint32_t(3)); }); }), Value(0.6)}; invoke(t218196, NM(487), SITE(137084), t218197, uint32_t(3)); }); });
}
} }
}
} else {
{
(void)({ const Value t218200 = B14_91284; ({ const Value t218201[] = {Value((x_91292 + 0.5)), Value(0.5), Value(3.9), Value(2.4), ({ const Value t218202 = B14_91284; ({ const Value t218203[] = {G.WARM21_3646, Value(0.95), Value(0.45)}; invoke(t218202, NM(220), SITE(137085), t218203, uint32_t(3)); }); }), Value(0.7)}; invoke(t218200, NM(488), SITE(137086), t218201, uint32_t(6)); }); });
{ double e_91309 = 0.0;
for (; (e_91309 < 7.0); (e_91309 = (e_91309 + 1.0))) {
(void)({ const Value t218205 = B14_91284; ({ const Value t218206[] = {Value(((x_91292 + 0.7) + (e_91309 * 0.52))), Value(0.55), Value(0.4), Value((0.4 + (0.6 * num(f15134((60.0 + e_91309), sd_91287, s2_91289))))), ({ const Value t218207[] = {B14_91284, ({ Value t218208 = listed({listed({Value(178.0), Value(70.0), Value(54.0)}), listed({Value(206.0), Value(166.0), Value(70.0)}), listed({Value(84.0), Value(124.0), Value(86.0)}), listed({Value(82.0), Value(110.0), Value(146.0)})}); element(t218208, Jmod(e_91309, 4.0)); })}; call(G.dim4_3672, undefined, t218207, uint32_t(2)); }), Value(0.0)}; invoke(t218205, NM(488), SITE(137087), t218206, uint32_t(6)); }); });
} }
(void)({ const Value t218209[] = {B14_91284, Value((x_91292 + 5.1)), Value(1.1), Value(2.3), G.TIMBER_3678}; call(G.door2_3674, undefined, t218209, uint32_t(5)); });
(void)({ const Value t218210 = B14_91284; ({ const Value t218211[] = {listed({listed({Value((x_91292 + 0.3)), Value(3.1)}), listed({Value((x_91292 + 0.1)), Value(2.6)}), listed({Value((x_91292 + 4.7)), Value(2.6)}), listed({Value((x_91292 + 4.5)), Value(3.1)})}), ({ Value t218212 = listed({listed({Value(166.0), Value(70.0), Value(54.0)}), listed({Value(72.0), Value(112.0), Value(92.0)}), listed({Value(196.0), Value(152.0), Value(80.0)})}); element(t218212, std::floor((3.0 * num(f15134(9.0, sd_91287, s2_91289))))); })}; invoke(t218210, NM(487), SITE(137088), t218211, uint32_t(2)); }); });
(void)({ const Value t218213 = B14_91284; ({ const Value t218214[] = {({ const Value t218215[] = {G.OLD2_3680, add(Value((num(n3_91288) * 2.0)), s2_91289)}; call(G.nameAt_3679, undefined, t218215, uint32_t(2)); }), Value((x_91292 + 2.4)), Value(3.16), Value(0.4), (truthy(get(B14_91284, NM(126), SITE(137089))) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(74.0), Value(58.0), Value(46.0)}))}; invoke(t218213, NM(39), SITE(137090), t218214, uint32_t(5)); }); });
}
}
(void)({ const Value t218216 = B14_91284; ({ const Value t218217[] = {listed({listed({Value((x_91292 + 6.7)), Value(3.0)}), listed({Value((x_91292 + 7.0)), Value(3.3)})}), listed({Value(60.0), Value(60.0), Value(62.0)}), Value(0.06)}; invoke(t218216, NM(49), SITE(137091), t218217, uint32_t(3)); }); });
(void)({ const Value t218218 = B14_91284; ({ const Value t218219[] = {Value((x_91292 + 6.55)), Value(2.5), Value(0.3), Value(0.5), ({ const Value t218220 = B14_91284; ({ const Value t218221[] = {G.WARM21_3646, Value(1.0), Value(0.7)}; invoke(t218220, NM(220), SITE(137092), t218221, uint32_t(3)); }); }), Value(0.5)}; invoke(t218218, NM(488), SITE(137093), t218219, uint32_t(6)); }); });
if (truthy(get(B14_91284, NM(126), SITE(137094)))) {
(void)({ const Value t218222 = B14_91284; ({ const Value t218223[] = {Value((x_91292 + 6.7)), Value(2.7), Value(2.0), G.WARM21_3646, Value(0.5)}; invoke(t218222, NM(470), SITE(137095), t218223, uint32_t(5)); }); });
}
}
}
return undefined;
}
// boat 116600
Value w15165(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91444 = c[0]; Value w_91445 = c[1]; Value h4_91446 = c[2]; Value sd_91447 = c[3]; 
Value q2_91448 = ({ Value t218599 = listed({listed({Value(196.0), Value(84.0), Value(60.0)}), listed({Value(62.0), Value(116.0), Value(142.0)}), listed({Value(230.0), Value(224.0), Value(210.0)}), listed({Value(214.0), Value(164.0), Value(72.0)})}); element(t218599, double(i32(num(sd_91447)) & i32(3.0))); });
(void)({ const Value t218600 = B14_91444; ({ const Value t218601[] = {listed({listed({Value((-3.2)), Value(0.9)}), listed({Value((-2.7)), Value(0.1)}), listed({Value(2.4), Value(0.1)}), listed({Value(3.4), Value(1.15)})}), q2_91448}; invoke(t218600, NM(487), SITE(137241), t218601, uint32_t(2)); }); });
(void)({ const Value t218602 = B14_91444; ({ const Value t218603[] = {listed({listed({Value((-3.2)), Value(0.86)}), listed({Value(3.4), Value(1.1)})}), G.WHITE19_3666, Value(0.12)}; invoke(t218602, NM(49), SITE(137242), t218603, uint32_t(3)); }); });
(void)({ const Value t218604 = B14_91444; ({ const Value t218605[] = {listed({listed({Value(0.2), Value(0.9)}), listed({Value(0.2), Value(6.0)})}), G.POST2_3686, Value(0.11)}; invoke(t218604, NM(49), SITE(137243), t218605, uint32_t(3)); }); });
(void)({ const Value t218606 = B14_91444; ({ const Value t218607[] = {listed({listed({Value(0.35), Value(1.6)}), listed({Value(0.35), Value(5.8)}), listed({Value(2.6), Value(1.8)})}), listed({Value(240.0), Value(236.0), Value(224.0)}), Value(0.5)}; invoke(t218606, NM(487), SITE(137244), t218607, uint32_t(3)); }); });
return undefined;
}
// s 118726
Value w15276(const Call& c) { (void)c;     Value X_91814 = c[0]; 
return X_91814;
}
// half6 118732
double f15281(Value z_91822, Value q2_91806) { 
return std::sqrt(Jmax(0.0, ({ double t219386 = ({ Value t219384 = get(q2_91806, NM(329), SITE(137822)); (num(t219384) * num(get(q2_91806, NM(329), SITE(137823)))); }); (t219386 - Jpow(({ double t219385 = (60.0 - num(z_91822)); (t219385 - num(get(q2_91806, NM(1753), SITE(137824)))); }), 2.0)); })));
}
// function 119960
Value w15352(const Call& c) { Globals& G = *now_; (void)c;   const Value k_92079 = c.fn->held_()[0]; const double wm_92081 = num(c.fn->held_()[1]); const double hm_92080 = num(c.fn->held_()[2]); Box* e_92074 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value B14_92082 = c[0]; 
return ({ const Value t219962 = G.TOWER2_3663; const Value t219963 = element(t219962, k_92079); ({ const Value t219964[] = {B14_92082, Value(wm_92081), Value(hm_92080), Value((11.0 + Jmod(num(e_92074->v), 5.0)))}; call(t219963, t219962, t219964, uint32_t(4)); }); });
}
// sacks 120661
Value w15403(const Call& c) { Globals& G = *now_; (void)c;     Value B14_92461 = c[0]; Value P15_92462 = c[1]; Value line10_92463 = c[2]; Value h4_92464 = c[3]; Value sd_92465 = c[4]; 
Value p_92466 = line10_92463; Value up6_92467 = ({ const Value t221222 = p_92466; ({ const Value t221223[] = {Value(function(w15404, "", 2, {h4_92464, p_92466}, 2))}; invoke(t221222, NM(16), SITE(138833), t221223, uint32_t(1)); }); });
(void)({ const Value t221224 = B14_92461; ({ const Value t221225[] = {({ Arr* t221226 = array(2); spread(t221226, p_92466); spread(t221226, ({ const Value t221228 = ({ const Value t221227 = up6_92467; invoke(t221227, NM(74), SITE(138834), nullptr, uint32_t(0)); }); invoke(t221228, NM(59), SITE(138835), nullptr, uint32_t(0)); })); Value{t221226}; }), ({ const Value t221229[] = {G.GREY3_3839}; call(P15_92462, undefined, t221229, uint32_t(1)); })}; invoke(t221224, NM(509), SITE(138836), t221225, uint32_t(2)); }); });
Value l_92468 = Value(array());
for (Walk t221230(listed({Value(0.36), Value(0.68)})); t221230.next();) { Value u_92472 = t221230.now();
(void)({ const Value t221231 = l_92468; ({ const Value t221232[] = {({ const Value t221233 = p_92466; ({ const Value t221234[] = {Value(function(w15405, "", 2, {up6_92467, u_92472}, 2))}; invoke(t221233, NM(16), SITE(138837), t221234, uint32_t(1)); }); })}; invoke(t221231, NM(2), SITE(138838), t221232, uint32_t(1)); }); });
}
{ double i_92476 = 1.0;
for (; ({ double t221236 = i_92476; (t221236 < (num(lengthOf(p_92466, SITE(138839))) - 1.0)); }); (i_92476 = (i_92476 + 1.0))) {
{ double r4_92477 = 0.0;
for (; (r4_92477 < 3.0); (r4_92477 = (r4_92477 + 1.0))) {
{
double v_92478 = ({ double t221240 = ({ double t221239 = ({ double t221238 = i_92476; (t221238 + (double(i32(r4_92477) & i32(1.0)) * 0.5)); }); (t221239 / (num(lengthOf(p_92466, SITE(138840))) - 1.0)); }); (t221240 * (num(lengthOf(p_92466, SITE(138841))) - 1.0)); }); double a2_92479 = Jmin((num(lengthOf(p_92466, SITE(138842))) - 2.0), std::floor(v_92478)); double f3_92480 = (v_92478 - a2_92479); Value x_92481 = ({ Value t221242 = element(element(p_92466, a2_92479), 0.0); add(t221242, Value((({ Value t221241 = element(element(p_92466, (a2_92479 + 1.0)), 0.0); (num(t221241) - num(element(element(p_92466, a2_92479), 0.0))); }) * f3_92480))); }); Value y_92482 = ({ Value t221244 = element(element(p_92466, a2_92479), 1.0); add(t221244, Value((({ Value t221243 = element(element(p_92466, (a2_92479 + 1.0)), 1.0); (num(t221243) - num(element(element(p_92466, a2_92479), 1.0))); }) * f3_92480))); }); double H7_92483 = ({ Value t221245 = element(element(up6_92467, a2_92479), 1.0); (num(t221245) - num(element(element(p_92466, a2_92479), 1.0))); });
(void)({ const Value t221246 = l_92468; ({ const Value t221247[] = {listed({listed({x_92481, add(y_92482, Value((H7_92483 * num(({ Value t221248 = listed({Value(0.0), Value(0.36), Value(0.68)}); element(t221248, r4_92477); })))))}), listed({add(x_92481, Value((0.02 * (num(({ const Value t221249[] = {sd_92465, Value(i_92476)}; call(G.hash_268, undefined, t221249, uint32_t(2)); })) - 0.5)))), add(y_92482, Value((H7_92483 * num(({ Value t221250 = listed({Value(0.36), Value(0.68), Value(1.0)}); element(t221250, r4_92477); })))))})})}; invoke(t221246, NM(2), SITE(138843), t221247, uint32_t(1)); }); });
}
} }
} }
(void)({ const Value t221251 = B14_92461; ({ const Value t221252[] = {l_92468, Value(0.7), Value(0.42)}; invoke(t221251, NM(210), SITE(138844), t221252, uint32_t(3)); }); });
return undefined;
}
// begin2 120836
Value w15412(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92503 = c[0]; Value i_92504 = c[1]; Value T6_92505 = c[2]; 
(void)({ const double t221287 = 0.9; set(get(K2_92503, NM(186), SITE(138880)), NM(290), Value(t221287), SITE(138881)); t221287; });
return ({ const Value t221288[] = {K2_92503, get(T6_92505, NM(481), SITE(138882)), add(get(T6_92505, NM(8), SITE(138883)), Value(1.0)), get(T6_92505, NM(302), SITE(138884)), get(T6_92505, NM(49), SITE(138885))}; call(G.pen5_3196, undefined, t221288, uint32_t(5)); });
}
// ropeway 121409
Value w15450(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92701 = c[0]; Value i_92702 = c[1]; Value T6_92703 = c[2]; 
Value P15_92704 = ({ const Value t221812[] = {K2_92701, i_92702, T6_92703}; call(G.begin2_3860, undefined, t221812, uint32_t(3)); }); Value mat5_92705 = ({ const Value t221813[] = {K2_92701, T6_92703}; call(G.matOf_3877, undefined, t221813, uint32_t(2)); }); bool red_92706 = false; Value A3_92707 = listed({Value((-88.0)), Value(22.0)}); Value B14_92708 = listed({Value(92.0), Value(50.0)});
for (Walk t221814(listed({A3_92707, B14_92708})); t221814.next();) { const Value t221815 = listOf(t221814.now()); Value x_92710 = element(t221815, 0.0); Value h4_92711 = element(t221815, 1.0);
{
(void)({ const Value t221816 = P15_92704; ({ const Value t221817[] = {f3745(P15_92704, x_92710, 4.0, 2.0, h4_92711, 6.0), null, Value(1.0)}; invoke(t221816, NM(210), SITE(139199), t221817, uint32_t(3)); }); });
(void)({ const Value t221818 = P15_92704; ({ const Value t221819[] = {Value((num(x_92710) - 5.0)), h4_92711, Value(10.0), Value(2.4), ({ const Value t221820[] = {listed({Value(170.0), Value(172.0), Value(172.0)})}; call(mat5_92705, undefined, t221820, uint32_t(1)); })}; invoke(t221818, NM(488), SITE(139200), t221819, uint32_t(5)); }); });
(void)({ const Value t221821[] = {K2_92701, P15_92704, x_92710, add(h4_92711, Value(3.0)), ({ 0.0; undefined; }), Value(3.0), x_92710}; call(G.blinker_3878, undefined, t221821, uint32_t(7)); });
}
}

(void)({ const Value t221822 = P15_92704; ({ const Value t221823[] = {listed({({ const Value t221824 = global(NM(122), SITE(139201)); ({ const Value t221825[] = {made(SHAPE(6), {Value(17.0)}), Value(function(w15452, "", 2, {A3_92707, B14_92708}, 2))}; invoke(t221824, NM(123), SITE(139202), t221825, uint32_t(2)); }); }), listed({listed({Value((-150.0)), Value(0.0)}), listed({element(A3_92707, 0.0), add(element(A3_92707, 1.0), Value(1.0))})}), listed({listed({Value(140.0), Value(0.0)}), listed({element(B14_92708, 0.0), add(element(B14_92708, 1.0), Value(1.0))})})}), null, Value(0.9)}; invoke(t221822, NM(210), SITE(139203), t221823, uint32_t(3)); }); });
for (Walk t221826(listed({Value(0.0), Value(1.0)})); t221826.next();) { Value o_92715 = t221826.now();
{
const Value t221829 = listOf(({ const Value t221827[] = {({ Value t221828 = get(K2_92701, NM(507), SITE(139204)); add(t221828, Value((num(o_92715) * 60.0))); }), Value((1.0 / 60.0)), Value(0.46)}; call(G.turn2_3863, undefined, t221827, uint32_t(3)); })); Value d_92716 = element(t221829, 0.0); const Value t221830 = listOf(f15451(add(Value(0.5), (truthy(o_92715) ? Value((-num(d_92716))) : d_92716)), A3_92707, B14_92708)); Value x_92717 = element(t221830, 0.0); Value y_92718 = element(t221830, 1.0); Value c2_92719 = get(K2_92701, NM(186), SITE(139205));
(void)({ const Value t221831 = P15_92704; ({ const Value t221832[] = {listed({listed({listed({x_92717, y_92718}), listed({x_92717, Value((num(y_92718) - 3.4))})})}), null, Value(1.0)}; invoke(t221831, NM(210), SITE(139206), t221832, uint32_t(3)); }); });
(void)({ const Value t221833 = P15_92704; ({ const Value t221834[] = {listed({listed({Value((num(x_92717) - 4.0)), Value((num(y_92718) - 8.0))}), listed({Value((num(x_92717) - 4.4)), Value((num(y_92718) - 4.6))}), listed({Value((num(x_92717) - 3.6)), Value((num(y_92718) - 3.4)), x_92717, Value((num(y_92718) - 3.4))}), listed({add(x_92717, Value(3.6)), Value((num(y_92718) - 3.4)), add(x_92717, Value(4.4)), Value((num(y_92718) - 4.6))}), listed({add(x_92717, Value(4.0)), Value((num(y_92718) - 8.0))})}), ({ const Value t221835[] = {(red_92706 ? listed({Value(84.0), Value(128.0), Value(140.0)}) : listed({Value(196.0), Value(98.0), Value(62.0)}))}; call(mat5_92705, undefined, t221835, uint32_t(1)); })}; invoke(t221833, NM(722), SITE(139207), t221834, uint32_t(2)); }); });
(void)({ const Value t221837 = ({ const Value t221836[] = {K2_92701, Value((0.3 + (0.2 * num(o_92715))))}; call(G.pane7_3195, undefined, t221836, uint32_t(2)); }); set(c2_92719, NM(27), t221837, SITE(139208)); t221837; });
(void)({ const Value t221838 = c2_92719; ({ const Value t221839[] = {({ const Value t221840 = P15_92704; ({ const Value t221841[] = {Value((num(x_92717) - 3.4))}; invoke(t221840, NM(481), SITE(139209), t221841, uint32_t(1)); }); }), ({ const Value t221842 = P15_92704; ({ const Value t221843[] = {Value((num(y_92718) - 4.4))}; invoke(t221842, NM(485), SITE(139210), t221843, uint32_t(1)); }); }), Value((6.8 * num(get(P15_92704, NM(302), SITE(139211))))), Value((1.9 * num(get(P15_92704, NM(302), SITE(139212)))))}; invoke(t221838, NM(46), SITE(139213), t221839, uint32_t(4)); }); });
}
}
return undefined;
}
// bigdome 121427
Value w15453(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92720 = c[0]; Value i_92721 = c[1]; Value T6_92722 = c[2]; 
Value P15_92723 = ({ const Value t221848[] = {K2_92720, i_92721, T6_92722}; call(G.begin2_3860, undefined, t221848, uint32_t(3)); }); Value mat5_92724 = ({ const Value t221849[] = {K2_92720, T6_92722}; call(G.matOf_3877, undefined, t221849, uint32_t(2)); }); const Value t221850 = K2_92720; needObject(t221850); Value c2_92725 = get(t221850, NM(186), SITE(139214)); Value L5_92726 = get(t221850, NM(207), SITE(139215)); double R6_92727 = 52.0; Value r4_92728 = get(T6_92722, NM(61), SITE(139216));
(void)f3739(K2_92720, P15_92723, Value(0.0), Value(R6_92727), made(SHAPE(2196), {mat5_92724, get(i_92721, NM(516), SITE(139217)), Value(0.72), listed({Value(116.0), Value(150.0), Value(146.0)}), (false ? listed({Value(255.0), Value(206.0), Value(150.0)}) : listed({Value(190.0), Value(236.0), Value(214.0)}))}));
{ double e_92729 = 0.0;
for (; (e_92729 < 7.0); (e_92729 = (e_92729 + 1.0))) {
{
double x_92730 = ({ double t221853 = ((e_92729 - 3.0) * 12.0); (t221853 + (4.0 * (num(({ const Value t221852[] = {Value(e_92729)}; call(r4_92728, undefined, t221852, uint32_t(1)); })) - 0.5))); }); double h4_92731 = (12.0 + ({ double t221855 = (20.0 * num(({ const Value t221854[] = {Value((e_92729 + 9.0))}; call(r4_92728, undefined, t221854, uint32_t(1)); }))); (t221855 * (1.0 - (std::fabs((e_92729 - 3.0)) / 4.4))); })); double w_92732 = (3.4 + (2.0 * num(({ const Value t221856[] = {Value((e_92729 + 20.0))}; call(r4_92728, undefined, t221856, uint32_t(1)); }))));
(void)({ const Value t221857 = P15_92723; ({ const Value t221858[] = {Value((x_92730 - w_92732)), Value(1.0), Value((2.0 * w_92732)), Value(h4_92731), ({ const Value t221859[] = {({ Value t221860 = listed({listed({Value(196.0), Value(196.0), Value(188.0)}), listed({Value(176.0), Value(188.0), Value(192.0)}), listed({Value(204.0), Value(186.0), Value(160.0)})}); element(t221860, Jmod(e_92729, 3.0)); })}; call(mat5_92724, undefined, t221859, uint32_t(1)); })}; invoke(t221857, NM(488), SITE(139218), t221858, uint32_t(5)); }); });
if (less(get(P15_92723, NM(302), SITE(139219)), Value(0.7), 1)) {
{ double y_92733 = 3.0;
for (; (y_92733 < (h4_92731 - 1.0)); (void)(y_92733 = (y_92733 + 3.4))) {
{ double q2_92734 = (-1.0);
for (; (q2_92734 <= 1.0); (q2_92734 = (q2_92734 + 1.0))) {
{
(void)({ const Value t221866 = ({ const Value t221863[] = {K2_92720, ({ const Value t221864[] = {({ Value t221865 = get(i_92721, NM(516), SITE(139220)); add(t221865, Value(e_92729)); }), Value(double(i32(y_92733) | i32(0.0))), Value((q2_92734 + 2.0))}; call(G.hash_268, undefined, t221864, uint32_t(3)); })}; call(G.pane7_3195, undefined, t221863, uint32_t(2)); }); set(c2_92725, NM(27), t221866, SITE(139221)); t221866; });
(void)({ const Value t221867 = c2_92725; ({ const Value t221868[] = {({ const Value t221869 = P15_92723; ({ const Value t221870[] = {Value(((x_92730 + ((q2_92734 * w_92732) * 0.6)) - 0.7))}; invoke(t221869, NM(481), SITE(139222), t221870, uint32_t(1)); }); }), ({ const Value t221871 = P15_92723; ({ const Value t221872[] = {Value((y_92733 + 1.8))}; invoke(t221871, NM(485), SITE(139223), t221872, uint32_t(1)); }); }), Value((1.4 * num(get(P15_92723, NM(302), SITE(139224))))), Value((1.7 * num(get(P15_92723, NM(302), SITE(139225)))))}; invoke(t221867, NM(46), SITE(139226), t221868, uint32_t(4)); }); });
}
} }
} }
}
}
} }
for (Walk t221873(listed({Value(((-R6_92727) - 15.0)), Value((R6_92727 + 15.0))})); t221873.next();) { Value x_92735 = t221873.now();
(void)f3739(K2_92720, P15_92723, x_92735, Value(13.0), made(SHAPE(2197), {mat5_92724, add(get(i_92721, NM(516), SITE(139227)), x_92735), Value(0.66)}));
}
return undefined;
}
// lit6 122163
Value w15531(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93053 = c[0]; Value q2_93054 = c[1]; Value t222540 = c[2]; if (t222540.undef()) t222540 = Value(1.0); Value on14_93055 = t222540; Value t222541 = c[3]; if (t222541.undef()) t222541 = Value(1.0); Value a2_93056 = t222541; 
const Value t222542 = K2_93053; needObject(t222542); Value L5_93057 = get(t222542, NM(207), SITE(139638)); Value n3_93058 = ({ const Value t222543[] = {Value((num(({ const Value t222544[] = {K2_93053}; call(G.eve3_3926, undefined, t222544, uint32_t(1)); })) * num(on14_93055)))}; call(G.clamp4_264, undefined, t222543, uint32_t(1)); });
return ({ const Value t222545 = K2_93053; ({ const Value t222546[] = {({ const Value t222547 = K2_93053; ({ const Value t222548[] = {({ const Value t222549 = K2_93053; ({ const Value t222550[] = {({ const Value t222551 = L5_93057; ({ const Value t222552[] = {q2_93054}; invoke(t222551, NM(193), SITE(139639), t222552, uint32_t(1)); }); }), get(L5_93057, NM(104), SITE(139640)), Value(0.1)}; invoke(t222549, NM(480), SITE(139641), t222550, uint32_t(3)); }); }), ({ const Value t222553 = K2_93053; ({ const Value t222554[] = {q2_93054, G.WHITE25_3906, Value(0.16)}; invoke(t222553, NM(480), SITE(139642), t222554, uint32_t(3)); }); }), n3_93058}; invoke(t222547, NM(480), SITE(139643), t222548, uint32_t(3)); }); }), a2_93056}; invoke(t222545, NM(479), SITE(139644), t222546, uint32_t(2)); }); });
}
// add8 126355
Value w15766(const Call& c) { Globals& G = *now_; (void)c;     Value o_94612 = c[0]; 
for (Keys t226075(o_94612); t226075.next();) { Value k_94613 = t226075.now();
(void)({ const Value t226077 = G.BEASTS_1993; const Value t226078 = k_94613; Value t226076 = element(t226077, t226078); if (!truthy(t226076)) { t226076 = ({ const Value t226079[] = {element(o_94612, k_94613)}; call(G.P28_4070, undefined, t226079, uint32_t(1)); }); put(t226077, t226078, t226076); } t226076; });
}
return undefined;
}
// rgbOf 126370
Value f15768(Value q2_94624) { 
return ({ const Value t226096 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t226097[] = {Value(function(w15769, "", 1, {q2_94624}, 2))}; invoke(t226096, NM(16), SITE(141402), t226097, uint32_t(1)); }); });
}
// tetrapods 127192
Value w15864(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95227 = c[0]; Value q2_95228 = c[1]; Value T6_95229 = c[2]; 
if (less(({ const Value t227893 = get(K2_95227, NM(104), SITE(142456)); ({ const Value t227894[] = {get(q2_95228, NM(103), SITE(142457)), Value(92.0)}; invoke(t227893, NM(81), SITE(142458), t227894, uint32_t(2)); }); }), Value(0.6), 1)) {
return undefined;
}
Value P15_95230 = ({ const Value t227895[] = {K2_95227, T6_95229}; call(G.at11_4073, undefined, t227895, uint32_t(2)); }); Value f3_95231 = ({ const Value t227896[] = {K2_95227}; call(G.near6_3193, undefined, t227896, uint32_t(1)); });
{ double e_95232 = 0.0;
for (; (e_95232 < 13.0); (e_95232 = (e_95232 + 1.0))) {
(void)({ const Value t227898[] = {P15_95230, Value(((-8.0) + (e_95232 * 1.35))), Value((0.3 + (0.7 * double(i32(e_95232) & i32(1.0))))), ({ const Value t227899[] = {({ const Value t227900[] = {listed({Value(172.0), Value(170.0), Value(160.0)}), listed({Value(140.0), Value(138.0), Value(130.0)}), ({ const Value t227901[] = {get(q2_95228, NM(532), SITE(142459)), Value(e_95232)}; call(G.hash_268, undefined, t227901, uint32_t(2)); })}; call(G.rgb9_3921, undefined, t227900, uint32_t(3)); })}; call(f3_95231, undefined, t227899, uint32_t(1)); }), Value(1.1)}; call(G.tetra_4055, undefined, t227898, uint32_t(5)); });
} }
return undefined;
}
// at 128732
Value w15984(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95751 = c[0]; Value t229076 = c[1]; if (t229076.undef()) t229076 = Value(object()); Value o_95752 = t229076; 
double u_95753 = ({ double t229077 = (num(s2_95751) - num(get(self, NM(461), SITE(143045)))); (t229077 / G.STEP10_4152); });
double n3_95754 = std::floor(u_95753);
if (less(Value((n3_95754 + 2.0)), get(self, NM(126), SITE(143046)), 1)) {
(void)({ const Value t229078 = self; ({ const Value t229079[] = {Value((n3_95754 + 60.0))}; invoke(t229078, NM(1552), SITE(143047), t229079, uint32_t(1)); }); });
}
if (less(Value(n3_95754), get(self, NM(302), SITE(143048)), 2)) {
(void)({ const Value t229080 = self; ({ const Value t229081[] = {Value((n3_95754 - 60.0))}; invoke(t229080, NM(158), SITE(143049), t229081, uint32_t(1)); }); });
}
(void)(u_95753 = (u_95753 - n3_95754));
Value i_95755 = add(Value(n3_95754), get(self, NM(171), SITE(143050)));
(void)({ const Value t229086 = ({ Value t229085 = element(get(self, NM(481), SITE(143051)), i_95755); add(t229085, Value(({ double t229084 = ({ Value t229083 = ({ Value t229082 = get(self, NM(481), SITE(143052)); element(t229082, add(i_95755, Value(1.0))); }); (num(t229083) - num(element(get(self, NM(481), SITE(143053)), i_95755))); }); (t229084 * u_95753); }))); }); set(o_95752, NM(7), t229086, SITE(143054)); t229086; });
(void)({ const Value t229091 = ({ Value t229090 = element(get(self, NM(878), SITE(143055)), i_95755); add(t229090, Value(({ double t229089 = ({ Value t229088 = ({ Value t229087 = get(self, NM(878), SITE(143056)); element(t229087, add(i_95755, Value(1.0))); }); (num(t229088) - num(element(get(self, NM(878), SITE(143057)), i_95755))); }); (t229089 * u_95753); }))); }); set(o_95752, NM(522), t229091, SITE(143058)); t229091; });
(void)({ const Value t229096 = ({ Value t229095 = element(get(self, NM(1510), SITE(143059)), i_95755); add(t229095, Value(({ double t229094 = ({ Value t229093 = ({ Value t229092 = get(self, NM(1510), SITE(143060)); element(t229092, add(i_95755, Value(1.0))); }); (num(t229093) - num(element(get(self, NM(1510), SITE(143061)), i_95755))); }); (t229094 * u_95753); }))); }); set(o_95752, NM(60), t229096, SITE(143062)); t229096; });
(void)({ const Value t229097 = element(get(self, NM(1204), SITE(143063)), i_95755); set(o_95752, NM(152), t229097, SITE(143064)); t229097; });
if (truthy(get(self, NM(1754), SITE(143065)))) {
{
double b_95756 = ({ double t229102 = ({ double t229101 = ({ double t229100 = ({ double t229099 = ((-0.5) * num(({ Value t229098 = get(self, NM(1204), SITE(143066)); element(t229098, add(i_95755, Value(1.0))); }))); (t229099 * G.STEP10_4152); }); (t229100 * G.STEP10_4152); }); (t229101 * u_95753); }); (t229102 * (1.0 - u_95753)); });
(void)({ const Value t229103 = o_95752; const Value t229105 = get(t229103, NM(7), SITE(143067)); const Value t229106 = add(t229105, Value((std::cos(num(get(o_95752, NM(60), SITE(143068)))) * b_95756))); set(t229103, NM(7), t229106, SITE(143069)); t229106; });
(void)({ const Value t229107 = o_95752; const Value t229109 = get(t229107, NM(522), SITE(143070)); const Value t229110 = add(t229109, Value((std::sin(num(get(o_95752, NM(60), SITE(143071)))) * b_95756))); set(t229107, NM(522), t229110, SITE(143072)); t229110; });
}
}
(void)({ const Value t229113 = ({ const Value t229111 = get(self, NM(4), SITE(143073)); ({ const Value t229112[] = {s2_95751}; invoke(t229111, NM(42), SITE(143074), t229112, uint32_t(1)); }); }); set(o_95752, NM(8), t229113, SITE(143075)); t229113; });
return o_95752;
}
// function 129256
Value w16058(const Call& c) { (void)c;   const Value faces3_96093 = c.fn->held_()[0];  Value g_96102 = c[0]; Value i_96103 = c[1]; 
if (truthy(get(g_96102, NM(1970), SITE(143575)))) {
(void)({ const Value t229701 = get(g_96102, NM(1970), SITE(143576)); put(faces3_96093, i_96103, t229701); t229701; });
}
return undefined;
}
// function 129272
Value w16059(const Call& c) { (void)c;   const Value faces3_96093 = c.fn->held_()[0];  Value g_96108 = c[0]; Value i_96109 = c[1]; 
(void)({ const Value t229702 = g_96108; put(faces3_96093, i_96109, t229702); t229702; });
return undefined;
}
// at12 129697
Value w16077(const Call& c) { Globals& G = *now_; (void)c;     Value w_96156 = c[0]; Value X_96157 = c[1]; 
return ({ const Value t229759 = ({ const Value t229758[] = {w_96156, X_96157}; call(G.near8_4209, undefined, t229758, uint32_t(2)); }); ({ const Value t229760[] = {Value(function(w16078, "", 1, {X_96157}, 2))}; invoke(t229759, NM(208), SITE(143633), t229760, uint32_t(1)); }); });
}
// function 130990
Value w16120(const Call& c) { (void)c;   const Value k_96297 = c.fn->held_()[0];  Value v_96298 = c[0]; 
return Value((num(v_96298) * num(k_96297)));
}
// frost 131788
Value f16206(Value q2_96861, Value c2_96854) { 
return ({ const Value t230868 = c2_96854; ({ const Value t230869[] = {q2_96861}; invoke(t230868, NM(512), SITE(144248), t230869, uint32_t(1)); }); });
}
// slope 132938
Value w16263(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X0_97188 = c[0]; Value X1_97189 = c[1]; Value d0_97190 = c[2]; Value d1_97191 = c[3]; Value y02_97192 = c[4]; Value y12_97193 = c[5]; Value c2_97194 = c[6]; Value t231144 = c[7]; if (t231144.undef()) t231144 = Value(3.0); Value k_97195 = t231144; 
(void)({ const Value t231145 = self; ({ const Value t231146[] = {listed({listed({X0_97188, y02_97192, d0_97190}), listed({X0_97188, y12_97193, d1_97191}), listed({X1_97189, y12_97193, d1_97191}), listed({X1_97189, y02_97192, d0_97190})}), c2_97194, k_97195, Value(1.0)}; invoke(t231145, NM(169), SITE(144447), t231146, uint32_t(4)); }); });
return undefined;
}
// build 134089
Value w16382(const Call& c) { Globals& G = *now_; (void)c;     Value K2_98047 = c[0]; Value X_98048 = c[1]; Value near14_98049 = c[2]; Value s2_98050 = c[3]; 
Value n3_98051 = get(K2_98047, NM(126), SITE(145293));
(void)({ const Value t232944 = K2_98047; ({ const Value t232945[] = {add(X_98048, Value(12.0)), Value(3.0)}; invoke(t232944, NM(81), SITE(145294), t232945, uint32_t(2)); }); });
if (less(near14_98049, Value(0.05), 1)) {
(void)({ const Value t232946[] = {K2_98047, Value((num(X_98048) - 4.0)), add(X_98048, Value(30.0)), Value(3.0)}; call(G.reeds_4403, undefined, t232946, uint32_t(4)); });
}
(void)({ const Value t232947 = near14_98049; set(K2_98047, NM(280), t232947, SITE(145295)); t232947; });
(void)({ const Value t232948 = K2_98047; ({ const Value t232949[] = {Value((num(X_98048) - 3.0)), add(X_98048, Value(28.0)), Value(3.2), Value(0.8)}; invoke(t232948, NM(1838), SITE(145296), t232949, uint32_t(4)); }); });
(void)({ const Value t232950 = K2_98047; ({ const Value t232951[] = {Value((num(X_98048) - 3.0)), add(X_98048, Value(28.0)), Value(3.9), Value(1.1), Value(0.46)}; invoke(t232950, NM(1838), SITE(145297), t232951, uint32_t(5)); }); });
(void)({ const double t232952 = 1.0; set(K2_98047, NM(280), Value(t232952), SITE(145298)); t232952; });
Value x_98052 = X_98048;
if (equal(n3_98051, Value((less(s2_98050, Value(0.0), 0) ? 0.0 : 1.0)))) {
{
(void)({ const Value t232953 = K2_98047; ({ const Value t232954[] = {add(x_98052, Value(6.0)), Value(8.0)}; invoke(t232953, NM(81), SITE(145299), t232954, uint32_t(2)); }); });
for (Walk t232955(listed({Value(0.6), Value(6.0), Value(11.4)})); t232955.next();) { Value a2_98053 = t232955.now();
for (Walk t232956(listed({Value(8.0), Value(13.0)})); t232956.next();) { Value d_98054 = t232956.now();
(void)({ const Value t232957 = K2_98047; ({ const Value t232958[] = {add(x_98052, a2_98053), d_98054, Value(0.0), Value(2.6), Value(0.2), get(G.C2_4390, NM(52), SITE(145300))}; invoke(t232957, NM(700), SITE(145301), t232958, uint32_t(6)); }); });
}
}
(void)({ const Value t232959 = K2_98047; ({ const Value t232960[] = {Value((num(x_98052) - 0.6)), add(x_98052, Value(12.6)), Value(7.0), Value(10.5), Value(2.0), Value(4.7), listed({Value(150.0), Value(128.0), Value(86.0)})}; invoke(t232959, NM(675), SITE(145302), t232960, uint32_t(7)); }); });
(void)({ const Value t232961 = K2_98047; ({ const Value t232962[] = {Value((num(x_98052) - 0.6)), add(x_98052, Value(12.6)), Value(14.0), Value(10.5), Value(2.0), Value(4.7), ({ const Value t232963[] = {listed({Value(150.0), Value(128.0), Value(86.0)}), Value(0.8)}; call(G.dim10_4389, undefined, t232963, uint32_t(2)); })}; invoke(t232961, NM(675), SITE(145303), t232962, uint32_t(7)); }); });
{ double i_98055 = 0.0;
for (; (i_98055 < 12.0); (i_98055 = (i_98055 + 1.0))) {
(void)({ const Value t232965 = K2_98047; ({ const Value t232966[] = {Value(({ double t232967 = (num(x_98052) - 0.6); (t232967 + (i_98055 * 1.1)); })), Value(({ double t232968 = (num(x_98052) - 0.1); (t232968 + (i_98055 * 1.1)); })), Value(1.8), Value(2.05), Value(6.98), ({ const Value t232969[] = {listed({Value(150.0), Value(128.0), Value(86.0)}), Value(0.8)}; call(G.dim10_4389, undefined, t232969, uint32_t(2)); })}; invoke(t232965, NM(568), SITE(145304), t232966, uint32_t(6)); }); });
} }
(void)({ const Value t232970 = K2_98047; ({ const Value t232971[] = {add(x_98052, Value(1.0)), add(x_98052, Value(11.0)), Value(8.6), Value(9.4), Value(0.0), Value(1.0), ({ const Value t232972[] = {get(G.C2_4390, NM(53), SITE(145305)), Value(0.9)}; call(G.dim10_4389, undefined, t232972, uint32_t(2)); })}; invoke(t232970, NM(488), SITE(145306), t232971, uint32_t(7)); }); });
{ double i_98056 = 0.0;
for (; (i_98056 < 5.0); (i_98056 = (i_98056 + 1.0))) {
(void)({ const Value t232974 = K2_98047; ({ const Value t232975[] = {({ Value t232976 = add(x_98052, Value(1.6)); add(t232976, Value((i_98056 * 2.1))); }), Value(9.8), Value(0.4)}; invoke(t232974, NM(1785), SITE(145307), t232975, uint32_t(3)); }); });
} }
(void)({ const Value t232977 = get(K2_98047, NM(197), SITE(145308)); ({ const Value t232978[] = {made(SHAPE(2253), {add(x_98052, Value(6.0)), Value(8.0), Value(2.3), Value(3.0), listed({Value(1.0), Value(0.82), Value(0.54)}), Value(0.42), Value(1.4), Value(1.0)})}; invoke(t232977, NM(2), SITE(145309), t232978, uint32_t(1)); }); });
(void)({ const Value t232979 = K2_98047; ({ const Value t232980[] = {add(x_98052, Value(1.0)), add(x_98052, Value(11.0)), Value(2.2), Value(2.25), Value(8.2), get(G.C2_4390, NM(133), SITE(145310)), Value(2.0)}; invoke(t232979, NM(568), SITE(145311), t232980, uint32_t(7)); }); });
(void)(x_98052 = add(x_98052, Value(14.0)));
}
}
if (equal(n3_98051, Value((less(s2_98050, Value(0.0), 0) ? 2.0 : 4.0)))) {
{
(void)({ const Value t232981 = K2_98047; ({ const Value t232982[] = {add(X_98048, Value(10.0)), Value(13.0)}; invoke(t232981, NM(81), SITE(145312), t232982, uint32_t(2)); }); });
(void)f4448(K2_98047, add(X_98048, Value(5.0)), 13.0);
(void)(x_98052 = add(x_98052, Value(14.0)));
}
}
if (equal(n3_98051, Value((less(s2_98050, Value(0.0), 0) ? (-1.0) : 3.0)))) {
{
(void)({ const Value t232983 = K2_98047; ({ const Value t232984[] = {add(X_98048, Value(4.0)), Value(9.0)}; invoke(t232983, NM(81), SITE(145313), t232984, uint32_t(2)); }); });
for (Walk t232985(listed({Value(0.0), Value(2.4)})); t232985.next();) { Value a2_98057 = t232985.now();
for (Walk t232986(listed({Value(9.0), Value(11.4)})); t232986.next();) { Value d_98058 = t232986.now();
(void)({ const Value t232987 = K2_98047; ({ const Value t232988[] = {add(add(X_98048, Value(2.0)), a2_98057), d_98058, Value(0.0), Value(5.4), Value(0.16), get(G.C2_4390, NM(2491), SITE(145314))}; invoke(t232987, NM(700), SITE(145315), t232988, uint32_t(6)); }); });
}
}
(void)({ const Value t232989 = K2_98047; ({ const Value t232990[] = {add(X_98048, Value(1.7)), add(X_98048, Value(4.7)), Value(8.8), Value(11.6), Value(5.4), Value(7.4), listed({Value(96.0), Value(104.0), Value(100.0)})}; invoke(t232989, NM(488), SITE(145316), t232990, uint32_t(7)); }); });
(void)(x_98052 = add(x_98052, Value(7.0)));
}
}
while (({ Value t232991 = x_98052; less(t232991, add(X_98048, Value(23.0)), 0); })) {
{
Value q2_98059 = ({ const Value t232992 = K2_98047; invoke(t232992, NM(61), SITE(145317), nullptr, uint32_t(0)); });
if (({ Value t232994 = ({ const Value t232993 = K2_98047; invoke(t232993, NM(61), SITE(145318), nullptr, uint32_t(0)); }); less(t232994, Value((0.3 + (0.7 * num(near14_98049)))), 1); })) {
{
(void)(x_98052 = add(x_98052, Value(7.0)));
continue;
}
}
if (less(q2_98059, Value(0.4), 0)) {
{
(void)({ const Value t232995 = K2_98047; ({ const Value t232996[] = {x_98052, Value(6.4)}; invoke(t232995, NM(81), SITE(145319), t232996, uint32_t(2)); }); });
(void)({ const Value t232997 = K2_98047; ({ const Value t232998[] = {x_98052, Value(6.4), ({ const Value t232999 = K2_98047; ({ const Value t233000[] = {G.CARS3_4393}; invoke(t232999, NM(1137), SITE(145320), t233000, uint32_t(1)); }); }), Value(3.0)}; invoke(t232997, NM(1847), SITE(145321), t232998, uint32_t(4)); }); });
(void)({ const Value t233001 = K2_98047; ({ const Value t233002[] = {add(x_98052, Value(2.8)), Value(7.2), Value(1.84), Value(1.0)}; invoke(t233001, NM(1785), SITE(145322), t233002, uint32_t(4)); }); });
(void)(x_98052 = add(x_98052, Value(6.4)));
}
} else {
if (less(q2_98059, Value(0.62), 0)) {
{
(void)({ const Value t233003 = K2_98047; ({ const Value t233004[] = {x_98052, Value(6.0), Value(3.0), ({ const Value t233005 = K2_98047; ({ const Value t233006[] = {listed({get(G.C2_4390, NM(1841), SITE(145323)), get(G.C2_4390, NM(97), SITE(145324)), listed({Value(142.0), Value(74.0), Value(52.0)})})}; invoke(t233005, NM(1137), SITE(145325), t233006, uint32_t(1)); }); }), made(SHAPE(679), {listed({listed({Value(142.0), Value(86.0), Value(44.0)}), listed({Value(176.0), Value(140.0), Value(62.0)}), listed({Value(96.0), Value(108.0), Value(54.0)}), listed({Value(120.0), Value(56.0), Value(40.0)})})})}; invoke(t233003, NM(1840), SITE(145326), t233004, uint32_t(5)); }); });
(void)(x_98052 = add(x_98052, Value(4.0)));
}
} else {
if (less(q2_98059, Value(0.8), 0)) {
{
(void)({ const Value t233007 = K2_98047; ({ const Value t233008[] = {x_98052, Value(8.0), ({ const Value t233009 = K2_98047; ({ const Value t233010[] = {listed({listed({Value(178.0), Value(172.0), Value(156.0)}), listed({Value(150.0), Value(120.0), Value(74.0)}), listed({Value(96.0), Value(112.0), Value(112.0)})})}; invoke(t233009, NM(1137), SITE(145327), t233010, uint32_t(1)); }); }), Value(4.8), Value(2.2)}; invoke(t233007, NM(1843), SITE(145328), t233008, uint32_t(5)); }); });
{ double i_98060 = 0.0;
for (; (i_98060 < 4.0); (i_98060 = (i_98060 + 1.0))) {
(void)({ const Value t233012 = K2_98047; ({ const Value t233013[] = {({ Value t233014 = add(x_98052, Value(0.5)); add(t233014, Value((i_98060 * 0.75))); }), Value(8.8), Value(2.24), Value(1.0)}; invoke(t233012, NM(1785), SITE(145329), t233013, uint32_t(4)); }); });
} }
(void)(x_98052 = add(x_98052, Value(6.0)));
}
} else {
{
(void)({ const Value t233015 = K2_98047; ({ const Value t233016[] = {x_98052, Value(6.0)}; invoke(t233015, NM(81), SITE(145330), t233016, uint32_t(2)); }); });
(void)({ const Value t233017 = K2_98047; ({ const Value t233018[] = {add(x_98052, Value(1.4)), Value(6.0), ({ const Value t233019 = K2_98047; ({ const Value t233020[] = {listed({get(G.C2_4390, NM(24), SITE(145331)), get(G.C2_4390, NM(1841), SITE(145332)), get(G.C2_4390, NM(1664), SITE(145333))})}; invoke(t233019, NM(1137), SITE(145334), t233020, uint32_t(1)); }); })}; invoke(t233017, NM(1842), SITE(145335), t233018, uint32_t(3)); }); });
(void)({ const Value t233021 = K2_98047; ({ const Value t233022[] = {add(x_98052, Value(0.8)), add(x_98052, Value(2.2)), Value(6.0), Value(6.6), Value(0.0), Value(0.7), listed({Value(92.0), Value(74.0), Value(58.0)})}; invoke(t233021, NM(488), SITE(145336), t233022, uint32_t(7)); }); });
(void)({ const Value t233023 = K2_98047; ({ const Value t233024[] = {add(x_98052, Value(1.4)), Value(6.9), Value(0.4)}; invoke(t233023, NM(1785), SITE(145337), t233024, uint32_t(3)); }); });
(void)(x_98052 = add(x_98052, Value(4.0)));
}
}
}
}
}
}
if (((Jmod(num(n3_98051), 3.0) == 0.0) && less(X_98048, Value(420.0), 0))) {
(void)({ const Value t233025 = K2_98047; ({ const Value t233026[] = {Value((num(X_98048) - 2.4)), Value(2.6)}; invoke(t233025, NM(3414), SITE(145338), t233026, uint32_t(2)); }); });
}
if ((Jmod(num(n3_98051), 3.0) == 1.0)) {
(void)({ const Value t233027 = K2_98047; ({ const Value t233028[] = {Value((num(X_98048) - 2.5)), Value(3.2), Value(4.6), ({ const Value t233029 = K2_98047; ({ const Value t233030[] = {listed({get(G.C2_4390, NM(1841), SITE(145339)), get(G.C2_4390, NM(97), SITE(145340)), get(G.C2_4390, NM(24), SITE(145341))})}; invoke(t233029, NM(1137), SITE(145342), t233030, uint32_t(1)); }); })}; invoke(t233027, NM(3415), SITE(145343), t233028, uint32_t(4)); }); });
}
return undefined;
}
// seamOn 135102
Value w16425(const Call& c) { (void)c;     Value f3_98263 = c[0]; 
return Value(Jmin(0.8, Jmax(0.56, (0.52 / num(f3_98263)))));
}
// function 136176
Value w16503(const Call& c) { (void)c;   const Value a2_98622 = c.fn->held_()[0]; const Value b_98623 = c.fn->held_()[1];  Value d_98632 = c[0]; 
return Value((({ Value t234572 = ({ Value t234571 = get(d_98632, NM(331), SITE(146286)); add(t234571, get(d_98632, NM(329), SITE(146287))); }); less(t234572, Value((num(a2_98622) - 60.0)), 1); }) && ({ double t234574 = ({ Value t234573 = get(d_98632, NM(331), SITE(146288)); (num(t234573) - num(get(d_98632, NM(329), SITE(146289)))); }); less(Value(t234574), add(b_98623, Value(60.0)), 0); })));
}
// function 136378
Value w16550(const Call& c) { (void)c;     Value f3_98854 = c[0]; 
return Value(((-num(get(f3_98854, NM(768), SITE(146548)))) - 0.5));
}
// lp 136692
Value f16625(Value a3_99291, Value b2_99292, Value t_99293) { Globals& G = *now_; 
return listed({({ const Value t235553[] = {element(a3_99291, 0.0), element(b2_99292, 0.0), t_99293}; call(G.mix3_265, undefined, t235553, uint32_t(3)); }), ({ const Value t235554[] = {element(a3_99291, 1.0), element(b2_99292, 1.0), t_99293}; call(G.mix3_265, undefined, t235554, uint32_t(3)); }), ({ const Value t235555[] = {element(a3_99291, 2.0), element(b2_99292, 2.0), t_99293}; call(G.mix3_265, undefined, t235555, uint32_t(3)); })});
}
// function 136926
Value w16710(const Call& c) { (void)c;   const Value o_99668 = c.fn->held_()[0]; const Value e_99677 = c.fn->held_()[1];  Value f3_99678 = c[0]; 
return add(({ const Value t236013[] = {f3_99678}; call(o_99668, undefined, t236013, uint32_t(1)); }), e_99677);
}
// function 142164
Value w17102(const Call& c) { (void)c;     Value i_101393 = c[0]; 
return Value((equal(get(i_101393, NM(83), SITE(150087)), TX(486)) && !truthy(get(i_101393, NM(459), SITE(150088)))));
}
// e 144078
Value f17353(Value a2_102947, Value q2_102948, Value x_102940, Value y_102941) { 
return glue({TX(89), Value((num(x_102940) - num(a2_102947))), TX(1), y_102941, TX(6931), a2_102947, TX(1), q2_102948, TX(2758), Value((2.0 * num(a2_102947))), TX(6932), a2_102947, TX(1), q2_102948, TX(2758), Value(((-2.0) * num(a2_102947))), TX(6905)});
}
// function 145401
Value w17386(const Call& c) { Globals& G = *now_; (void)c;     Value a2_103051 = c[0]; Value b_103052 = c[1]; 
return ({ const Value t243091[] = {a2_103051, b_103052}; call(G.add10_4768, undefined, t243091, uint32_t(2)); });
}
// function 145412
Value w17392(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_103065 = c.fn->held_()[0];  Value a2_103068 = c[0]; Value p_103069 = c[1]; 
return ({ const Value t243144[] = {a2_103068, p_103069, Value((1.0 / num(m3_103065)))}; call(G.add10_4768, undefined, t243144, uint32_t(3)); });
}
// function 145458
Value w17409(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_103135 = c.fn->held_()[0]; const Value top3_103131 = c.fn->held_()[1]; const Value H7_103134 = c.fn->held_()[2];  Value z_103137 = c[0]; Value i_103138 = c[1]; 
return ({ const Value t243218[] = {element(W9_103135, i_103138), Value((num(({ const Value t243219[] = {z_103137}; call(top3_103131, undefined, t243219, uint32_t(1)); })) - 7.0)), ({ Value t243221 = ({ const Value t243220[] = {z_103137}; call(top3_103131, undefined, t243220, uint32_t(1)); }); add(t243221, element(H7_103134, i_103138)); }), z_103137, Value(0.32)}; call(G.rounded_4776, undefined, t243218, uint32_t(5)); });
}
// hex9 145599
Value w17429(const Call& c) { (void)c;     Value s2_103244 = c[0]; 
Value q2_103245 = ({ const Value t243343 = regex(TX(13933), "i"); ({ const Value t243344[] = {({ const Value t243345 = s2_103244; truthy(t243345) ? t243345 : TX(2); })}; invoke(t243343, NM(476), SITE(153711), t243344, uint32_t(1)); }); });
return (truthy(q2_103245) ? ({ const Value t243346 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t243347[] = {Value(function(w17430, "", 1, {q2_103245}, 2))}; invoke(t243346, NM(16), SITE(153712), t243347, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
}
// free 145680
Value w17442(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_103280 = c[0]; 
if (truthy(m3_103280)) {
(void)({ const Value t243426 = get(self, NM(3569), SITE(153780)); ({ const Value t243427[] = {listed({TX(5045), get(m3_103280, NM(80), SITE(153781))})}; invoke(t243426, NM(2), SITE(153782), t243427, uint32_t(1)); }); });
}
return undefined;
}
// P15 146454
Value f17532(Value u_103599, Value T6_103570, Value side8_103578, Value z_103584, Value w_103563, Value off3_103589, Value E2_103571, Value H7_103585) { Globals& G = *now_; 
Value p_103600 = ({ const Value t244416 = T6_103570; ({ const Value t244417[] = {u_103599, Value(object())}; invoke(t244416, NM(81), SITE(154817), t244417, uint32_t(2)); }); }); Value o_103601 = ({ const Value t244418 = T6_103570; ({ const Value t244419[] = {p_103600, u_103599, add(Value((less(side8_103578, Value(0.0), 0) ? (30.0 - num(z_103584)) : (num(add(Value((30.0 - num(({ const Value t244420[] = {({ const Value t244421 = w_103563; ({ const Value t244422[] = {u_103599}; invoke(t244421, NM(661), SITE(154818), t244422, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t244420, uint32_t(1)); })))), z_103584)) - 35.6))), off3_103589)}; invoke(t244418, NM(2467), SITE(154819), t244419, uint32_t(3)); }); });
return listed({Value(({ Value t244424 = ({ Value t244423 = get(p_103600, NM(7), SITE(154820)); add(t244423, element(o_103601, 0.0)); }); (num(t244424) - num(element(E2_103571, 0.0))); })), Value(({ Value t244427 = add(({ const Value t244425 = w_103563; ({ const Value t244426[] = {u_103599}; invoke(t244425, NM(42), SITE(154821), t244426, uint32_t(1)); }); }), H7_103585); (num(t244427) - num(element(E2_103571, 1.0))); })), Value(({ Value t244429 = ({ Value t244428 = get(p_103600, NM(522), SITE(154822)); add(t244428, element(o_103601, 1.0)); }); (num(t244429) - num(element(E2_103571, 2.0))); }))});
}
// function 148461
Value w17677(const Call& c) { (void)c;   const double X_104615 = num(c.fn->held_()[0]);  Value t_104616 = c[0]; 
return Value(((X_104615 > (num(get(t_104616, NM(60), SITE(156988))) - 8.0)) && less(Value(X_104615), add(get(t_104616, NM(129), SITE(156989)), Value(8.0)), 0)));
}
// glassOf 148540
Value w17678(const Call& c) { (void)c;     Value G23_104617 = c[0]; 
Value p_104618 = ({ const Value t246970[] = {({ const Value t246971 = get(G23_104617, NM(473), SITE(156990)); truthy(t246971) ? t246971 : get(G23_104617, NM(267), SITE(156991)); })}; construct(global(NM(274), SITE(156992)), t246970, uint32_t(1)); });
if (truthy(get(G23_104617, NM(473), SITE(156993)))) {
return p_104618;
}
Value m3_104619 = construct(global(NM(274), SITE(156994)), nullptr, uint32_t(0));
(void)({ const Value t246972 = m3_104619; ({ const Value t246973[] = {p_104618, ({ const Value t246974[] = {listed({Value((-1.0)), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)})}; construct(global(NM(3636), SITE(156995)), t246974, uint32_t(1)); })}; invoke(t246972, NM(379), SITE(156996), t246973, uint32_t(2)); }); });
return m3_104619;
}
// function 149374
Value w17747(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value gl_104849 = c.fn->held_()[0]; const Value sc_104893 = c.fn->held_()[1]; const Value s2_104848 = c.fn->held_()[2]; const Value eye5_104876 = c.fn->held_()[3]; const Value lit8_104894 = c.fn->held_()[4];  Value w2_104975 = c[0]; 
(void)({ const Value t248298 = gl_104849; ({ const Value t248299[] = {TX(13956), listed({Value(0.0), Value(0.0), Value(1000000.0), w2_104975})}; invoke(t248298, NM(76), SITE(158159), t248299, uint32_t(2)); }); });
for (Walk t248300(({ const Value t248305 = ({ const Value t248303 = ({ Arr* t248301 = array(1); spread(t248301, ({ const Value t248302 = get(sc_104893, NM(57), SITE(158160)); invoke(t248302, NM(1419), SITE(158161), nullptr, uint32_t(0)); })); Value{t248301}; }); ({ const Value t248304[] = {Value(function(w17748, "", 1, {s2_104848}, 2))}; invoke(t248303, NM(70), SITE(158162), t248304, uint32_t(1)); }); }); ({ const Value t248306[] = {Value(function(w17749, "", 2, {}, 2))}; invoke(t248305, NM(78), SITE(158163), t248306, uint32_t(1)); }); })); t248300.next();) { Value q2_104979 = t248300.now();
{
(void)({ const Value t248307 = gl_104849; ({ const Value t248308[] = {get(q2_104979, NM(174), SITE(158164))}; invoke(t248307, NM(1137), SITE(158165), t248308, uint32_t(1)); }); });
(void)f17744(q2_104979, gl_104849, lit8_104894);
Value e_104980 = ({ const Value t248309 = self; ({ const Value t248310[] = {q2_104979, eye5_104876}; invoke(t248309, NM(3680), SITE(158166), t248310, uint32_t(2)); }); }); double d_104981 = ({ const double t248312 = ({ Value t248311 = element(e_104980, 0.0); Jhypot(num(t248311), num(element(e_104980, 2.0))); }); truthy(t248312) ? t248312 : 1.0; });
(void)({ const Value t248313 = gl_104849; ({ const Value t248314[] = {TX(624), e_104980}; invoke(t248313, NM(76), SITE(158167), t248314, uint32_t(2)); }); });
(void)({ const Value t248315 = gl_104849; ({ const Value t248316[] = {TX(964), (truthy(get(q2_104979, NM(1194), SITE(158171))) ? listed({Value(0.0), Value(0.0)}) : (truthy(get(q2_104979, NM(212), SITE(158170))) ? listed({Value(std::sin(num(get(q2_104979, NM(60), SITE(158168))))), Value((-std::cos(num(get(q2_104979, NM(60), SITE(158169))))))}) : listed({Value(((-num(element(e_104980, 2.0))) / d_104981)), Value((num(element(e_104980, 0.0)) / d_104981))})))}; invoke(t248315, NM(76), SITE(158172), t248316, uint32_t(2)); }); });
(void)({ const Value t248317 = gl_104849; ({ const Value t248318[] = {get(q2_104979, NM(302), SITE(158173))}; invoke(t248317, NM(451), SITE(158174), t248318, uint32_t(1)); }); });
}
}
return undefined;
}
// call2 152289
Value w17987(const Call& c) { (void)c;     Value f3_106420 = c[0]; 
return made(SHAPE(2457), {TX(1186), f3_106420});
}
// leaves 152638
Value w18020(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value why_106559 = c[0]; Value t_106560 = c[1]; 
if (!truthy(get(self, NM(677), SITE(161336)))) {
return undefined;
}
Value g_106561 = get(self, NM(3463), SITE(161337)); Value X_106562 = get(self, NM(321), SITE(161338)); Value c2_106563 = get(self, NM(2210), SITE(161339)); Value hot3_106564 = ({ const Value t252058 = ({ const Value t252056 = self; ({ const Value t252057[] = {t_106560}; invoke(t252056, NM(3791), SITE(161340), t252057, uint32_t(1)); }); }); truthy(t252058) ? t252058 : Value(less(get(t_106560, NM(1326), SITE(161341)), Value(0.02), 1)); }); double w_106565 = (truthy(hot3_106564) ? 1.35 : (truthy(({ const Value t252059 = c2_106563; !truthy(t252059) ? t252059 : Value(equal(get(c2_106563, NM(2178), SITE(161342)), Value(2.0))); })) ? 0.9 : 1.05)); Value d_106567 = get(self, NM(1083), SITE(161343)); bool wing4_106568 = equal(get(get(self, NM(186), SITE(161344)), NM(143), SITE(161345)), TX(280)); const Value t252062 = listOf((wing4_106568 ? ({ const Value t252060 = self; ({ const Value t252061[] = {element(get(self, NM(818), SITE(161346)), 0.0), element(get(self, NM(818), SITE(161347)), 1.0)}; invoke(t252060, NM(245), SITE(161348), t252061, uint32_t(2)); }); }) : get(self, NM(818), SITE(161349)))); Value sx_106569 = element(t252062, 0.0); Value sy_106570 = element(t252062, 1.0); Value how_106571 = (truthy(({ const Value t252068 = ({ const Value t252067 = ({ const Value t252066 = ({ const bool t252065 = equal(get(get(self, NM(186), SITE(161352)), NM(143), SITE(161353)), TX(2689)); !t252065 ? Value(t252065) : ({ const Value t252063 = G.LOOSE2_5039; ({ const Value t252064[] = {get(self, NM(532), SITE(161354))}; invoke(t252063, NM(84), SITE(161355), t252064, uint32_t(1)); }); }); }); !truthy(t252066) ? t252066 : Value(less(get(self, NM(677), SITE(161356)), Value(1.0), 1)); }); !truthy(t252067) ? t252067 : Value(!truthy(c2_106563)); }); !truthy(t252068) ? t252068 : Value(less(call(G.rnd2_4574, undefined, nullptr, uint32_t(0)), Value(0.6), 0)); })) ? TX(78) : get(get(self, NM(186), SITE(161350)), NM(143), SITE(161351))); Value q2_106572 = Value(array()); Value F6_106573 = listed({Value(0.0), Value(G.AN_5042), Value(0.0)}); Value loose3_106574 = ({ const Value t252075 = ({ const Value t252074 = ({ const Value t252073 = ({ const Value t252072 = ({ const Value t252071 = ({ const Value t252069 = G.LOOSE2_5039; ({ const Value t252070[] = {get(self, NM(532), SITE(161357))}; invoke(t252069, NM(84), SITE(161358), t252070, uint32_t(1)); }); }); !truthy(t252071) ? t252071 : Value(less(get(self, NM(677), SITE(161359)), Value(1.0), 1)); }); !truthy(t252072) ? t252072 : Value(!truthy(c2_106563)); }); !truthy(t252073) ? t252073 : Value(!truthy(hot3_106564)); }); !truthy(t252074) ? t252074 : Value(!equal(how_106571, TX(2689))); }); !truthy(t252075) ? t252075 : Value(!!truthy(get(self, NM(1077), SITE(161360)))); }); bool jam_106575 = (equal(how_106571, TX(137)) || (((!!truthy(c2_106563) && equal(get(c2_106563, NM(2178), SITE(161361)), Value(2.0))) && (equal(how_106571, TX(2689)) || equal(how_106571, TX(78)))) && less(call(G.rnd2_4574, undefined, nullptr, uint32_t(0)), Value(0.45), 0))); bool far8_106576 = (equal(how_106571, TX(2689)) && !jam_106575);
Value a2_106577 = ({ const Value t252076 = self; ({ const Value t252077[] = {add(X_106562, sx_106569), Value((((equal(how_106571, TX(13995)) || equal(how_106571, TX(280))) || far8_106576) ? 0.0 : 1.0))}; invoke(t252076, NM(362), SITE(161362), t252077, uint32_t(2)); }); });
(void)({ const bool t252078 = false; set(get(self, NM(2040), SITE(161363)), NM(362), Value(t252078), SITE(161364)); t252078; });
double floor9_106578 = Jmax(0.1, (num(sy_106570) - 0.34));
if (equal(how_106571, TX(4198))) {
(void)({ const Value t252079 = q2_106572; ({ const Value t252080[] = {({ const Value t252081[] = {X_106562, listed({({ const Value t252082[] = {Value(0.0), sx_106569, sy_106570, Value((-12.0)), Value(5.0), listed({Value(0.62), Value((num(sy_106570) - 0.06)), Value(20.0)}), listed({Value(0.56), Value((num(sy_106570) - 0.06)), Value(20.0)}), TX(13072), TX(13072), Value(0.0)}; call(G.key3_5068, undefined, t252082, uint32_t(10)); }), ({ const Value t252083[] = {Value(f18021(0.5, w_106565)), add(sx_106569, Value(0.05)), add(sy_106570, Value(0.05)), Value(30.0), Value(10.0), listed({Value(0.25), Value(0.3), Value(0.0)}), listed({Value(0.2), Value(0.3), Value(0.0)}), TX(14029), TX(14029), Value(0.0)}; call(G.key3_5068, undefined, t252083, uint32_t(10)); }), ({ const Value t252084[] = {Value(f18021(1.1, w_106565)), add(sx_106569, Value(0.12)), Value(0.92), Value(26.0), Value(10.0), listed({Value(0.05), Value(0.3), Value(0.0)}), listed({Value(0.05), Value(0.3), Value(0.0)}), TX(14027), TX(14027), Value(20.0)}; call(G.key3_5068, undefined, t252084, uint32_t(10)); }), ({ const Value t252085[] = {Value(f18021(1.7, w_106565)), add(sx_106569, Value(0.1)), Value((G.STAND2_5046 + 0.22)), Value(0.0), Value(5.0), listed({Value(0.0), Value(0.29), Value(0.0)}), listed({Value(0.0), Value(0.29), Value(0.0)}), TX(2300), TX(2300), Value(60.0)}; call(G.key3_5068, undefined, t252085, uint32_t(10)); }), ({ const Value t252086[] = {Value(f18021(2.05, w_106565)), add(sx_106569, Value(0.04)), Value((G.STAND2_5046 + 0.05)), Value(6.0), Value(14.0), listed({Value(0.05), Value(0.14), Value((-10.0))}), listed({Value(0.0), Value(0.28), Value(0.0)}), TX(3021), TX(3021), Value(90.0)}; call(G.key3_5068, undefined, t252086, uint32_t(10)); }), ({ const Value t252087[] = {Value(f18021(2.4, w_106565)), sx_106569, Value(G.STAND2_5046), Value(0.0), Value(5.0), F6_106573, F6_106573, TX(2300), TX(2300), Value(90.0)}; call(G.key3_5068, undefined, t252087, uint32_t(10)); })}), Value(true)}; call(G.clip_5083, undefined, t252081, uint32_t(3)); })}; invoke(t252079, NM(2), SITE(161365), t252080, uint32_t(1)); }); });
} else {
if (equal(how_106571, TX(13995))) {
{
double fl_106580 = Jmax(0.08, (num(sy_106570) - 0.22)); Value e_106581 = get(get(self, NM(186), SITE(161366)), NM(13), SITE(161367)); Value st6_106582 = add(sx_106569, Value(0.3));
(void)({ const Value t252088 = q2_106572; ({ const Value t252089[] = {({ const Value t252090[] = {X_106562, listed({({ const Value t252091[] = {Value(0.0), sx_106569, sy_106570, Value((-32.0)), Value(20.0), listed({Value(0.74), Value((fl_106580 + 0.14)), Value(20.0)}), listed({Value(0.68), Value((fl_106580 + 0.14)), Value(20.0)}), TX(13072), TX(13072), Value(0.0), Value(0.0)}; call(G.key3_5068, undefined, t252091, uint32_t(11)); }), ({ const Value t252092[] = {Value(f18021(0.8, w_106565)), add(sx_106569, Value(0.08)), add(sy_106570, Value(0.1)), Value((-6.0)), Value(0.0), listed({Value(0.42), Value((fl_106580 + G.AN_5042)), Value(0.0)}), listed({Value(0.36), Value((fl_106580 + G.AN_5042)), Value(0.0)}), TX(14029), TX(14029), Value(0.0), Value(0.0)}; call(G.key3_5068, undefined, t252092, uint32_t(11)); }), ({ const Value t252093[] = {Value(f18021(1.5, w_106565)), add(sx_106569, Value(0.25)), Value((fl_106580 + 0.62)), Value(24.0), Value(6.0), listed({Value(0.05), Value((fl_106580 + G.AN_5042)), Value(0.0)}), listed({Value(0.08), Value((fl_106580 + G.AN_5042)), Value(0.0)}), TX(14027), TX(14027), Value(0.0), Value(0.0)}; call(G.key3_5068, undefined, t252093, uint32_t(11)); }), ({ const Value t252094[] = {Value(f18021(2.0, w_106565)), add(sx_106569, Value(0.29)), Value((fl_106580 + G.STAND2_5046)), Value(4.0), Value(6.0), listed({Value(0.0), Value((fl_106580 + G.AN_5042)), Value(0.0)}), listed({Value(0.0), Value((fl_106580 + G.AN_5042)), Value(0.0)}), TX(2300), TX(2300), Value(20.0), Value(0.0)}; call(G.key3_5068, undefined, t252094, uint32_t(11)); }), ({ const Value t252095[] = {Value(f18021(2.6, w_106565)), add(sx_106569, Value(0.26)), add(e_106581, Value(0.12)), Value(18.0), Value(12.0), listed({Value(0.3), Value((num(e_106581) - 0.26)), Value(0.0)}), listed({Value(0.22), Value((num(e_106581) - 0.2)), Value(0.0)}), TX(14029), TX(14029), Value(88.0)}; call(G.key3_5068, undefined, t252095, uint32_t(10)); }), ({ const Value t252096[] = {Value(f18021(3.1, w_106565)), st6_106582, Value(0.7), Value(26.0), Value(12.0), listed({Value(0.16), Value(G.AN_5042), Value(0.0)}), listed({Value(0.1), Value(0.12), Value((-10.0))}), TX(272), TX(272), Value(90.0)}; call(G.key3_5068, undefined, t252096, uint32_t(10)); }), ({ const Value t252097[] = {Value(f18021(3.7, w_106565)), st6_106582, Value(G.STAND2_5046), Value(0.0), Value(4.0), F6_106573, F6_106573, TX(2300), TX(2300), Value(90.0)}; call(G.key3_5068, undefined, t252097, uint32_t(10)); })}), Value(true)}; call(G.clip_5083, undefined, t252090, uint32_t(3)); })}; invoke(t252088, NM(2), SITE(161368), t252089, uint32_t(1)); }); });
}
} else {
if ((equal(how_106571, TX(177)) || equal(how_106571, TX(280)))) {
{
const Value t252101 = listOf((wing4_106568 ? ({ const Value t252098 = self; ({ const Value t252099[] = {Value((num(element(d_106567, 0.0)) - 0.35)), element(d_106567, 2.0)}; invoke(t252098, NM(245), SITE(161369), t252099, uint32_t(2)); }); }) : listed({Value((num(({ Value t252100 = element(d_106567, 0.0); add(t252100, element(d_106567, 1.0)); })) / 2.0)), element(d_106567, 2.0)}))); Value wx_106583 = element(t252101, 0.0); Value wy_106584 = element(t252101, 1.0); Value f3_106585 = wy_106584; double n3_106586 = Jmax(1.0, Jround(((num(f3_106585) - 0.1) / 0.4))); Value x_106587 = wx_106583; Value k0_106588 = (equal(how_106571, TX(280)) ? listed({({ const Value t252102[] = {Value(0.0), sx_106569, add(sy_106570, Value(0.1)), Value((-8.0)), Value(5.0), listed({Value(0.4), add(f3_106585, Value(0.1)), Value(0.0)}), listed({Value(0.36), add(f3_106585, Value(0.1)), Value(0.0)}), TX(13072), TX(13072), Value(0.0), Value(0.0)}; call(G.key3_5068, undefined, t252102, uint32_t(11)); }), ({ const Value t252103[] = {Value(f18021(0.7, w_106565)), sx_106569, add(sy_106570, Value(0.12)), Value((-4.0)), Value((-6.0)), listed({Value(0.4), add(f3_106585, Value(0.1)), Value(0.0)}), listed({Value(0.36), add(f3_106585, Value(0.1)), Value(0.0)}), TX(2393), TX(2393), Value(0.0), Value(0.0)}; call(G.key3_5068, undefined, t252103, uint32_t(11)); }), ({ const Value t252104[] = {Value(f18021(1.5, w_106565)), Value((num(sx_106569) - 0.05)), add(add(f3_106585, Value(G.STAND2_5046)), Value(0.12)), Value(6.0), Value(6.0), listed({Value(0.02), add(f3_106585, Value(0.19)), Value(0.0)}), listed({Value(0.0), add(f3_106585, Value(0.19)), Value(0.0)}), TX(14027), TX(14027), Value(0.0), Value(0.0)}; call(G.key3_5068, undefined, t252104, uint32_t(11)); }), ({ const Value t252105[] = {Value(f18021(2.1, w_106565)), Value((num(sx_106569) - 0.1)), add(add(f3_106585, Value(G.STAND2_5046)), Value(0.25)), Value(6.0), Value(10.0), listed({Value(0.02), add(f3_106585, Value(0.32)), Value(0.0)}), listed({Value(0.02), add(f3_106585, Value(0.32)), Value(0.0)}), TX(2300), TX(2300), Value(60.0), Value(0.0)}; call(G.key3_5068, undefined, t252105, uint32_t(11)); }), ({ const Value t252106[] = {Value(f18021(2.7, w_106565)), Value((num(sx_106569) - 0.12)), Value((num(add(f3_106585, Value(G.STAND2_5046))) - 0.08)), Value(14.0), Value(14.0), listed({Value(0.05), add(f3_106585, Value(G.AN_5042)), Value(0.0)}), listed({Value(0.05), add(f3_106585, Value(G.AN_5042)), Value(0.0)}), TX(3021), TX(3021), Value(90.0), Value(1.0)}; call(G.key3_5068, undefined, t252106, uint32_t(11)); }), ({ const Value t252107[] = {Value(f18021(3.4, w_106565)), x_106587, Value((num(add(f3_106585, Value(G.STAND2_5046))) - 0.03)), Value(6.0), Value(14.0), listed({Value(0.0), add(f3_106585, Value(G.AN_5042)), Value(0.0)}), listed({Value(0.0), add(f3_106585, Value(G.AN_5042)), Value(0.0)}), TX(3021), TX(3021), Value(180.0), Value(1.0)}; call(G.key3_5068, undefined, t252107, uint32_t(11)); }), ({ const Value t252108[] = {Value(f18021(3.9, w_106565)), x_106587, Value((num(add(f3_106585, Value(G.STAND2_5046))) - 0.06)), Value(14.0), Value(14.0), listed({Value(0.0), add(f3_106585, Value(G.AN_5042)), Value(0.0)}), listed({Value(0.0), add(f3_106585, Value(G.AN_5042)), Value(0.0)}), TX(3021), TX(3021), Value(268.0), Value(1.0)}; call(G.key3_5068, undefined, t252108, uint32_t(11)); })}) : listed({({ const Value t252109[] = {Value(0.0), sx_106569, sy_106570, Value((-4.0)), Value(5.0), listed({Value(0.42), add(f3_106585, Value(0.1)), Value(0.0)}), listed({Value(0.38), add(f3_106585, Value(0.1)), Value(0.0)}), TX(13072), TX(13072), Value(0.0)}; call(G.key3_5068, undefined, t252109, uint32_t(10)); }), ({ const Value t252110[] = {Value(f18021(0.8, w_106565)), add(sx_106569, Value(0.05)), sy_106570, Value(0.0), Value(5.0), listed({Value(0.4), add(f3_106585, Value(0.1)), Value(0.0)}), listed({Value(0.36), add(f3_106585, Value(0.1)), Value(0.0)}), TX(78), TX(78), Value(45.0)}; call(G.key3_5068, undefined, t252110, uint32_t(10)); }), ({ const Value t252111[] = {Value(f18021(1.5, w_106565)), x_106587, add(f3_106585, Value(0.78)), Value(14.0), Value(10.0), listed({Value(0.1), add(f3_106585, Value(G.AN_5042)), Value(0.0)}), listed({Value(0.06), add(f3_106585, Value(G.AN_5042)), Value(0.0)}), TX(2393), TX(3021), Value(180.0)}; call(G.key3_5068, undefined, t252111, uint32_t(10)); }), ({ const Value t252112[] = {Value(f18021(2.0, w_106565)), x_106587, Value((num(add(f3_106585, Value(G.STAND2_5046))) - 0.06)), Value(6.0), Value(14.0), listed({Value(0.0), add(f3_106585, Value(G.AN_5042)), Value(0.0)}), listed({Value(0.0), add(f3_106585, Value(G.AN_5042)), Value(0.0)}), TX(2393), TX(2393), Value(268.0)}; call(G.key3_5068, undefined, t252112, uint32_t(10)); })}));
double tt_106589 = (equal(how_106571, TX(280)) ? 3.9 : 2.0);
{ double i_106590 = 1.0;
for (; (i_106590 <= n3_106586); (i_106590 = (i_106590 + 1.0))) {
{
double y_106591 = (num(f3_106585) * (1.0 - (i_106590 / n3_106586))); double yy_106592 = (num(f3_106585) * (1.0 - ((i_106590 - 1.0) / n3_106586))); Value dn_106593 = listed({Value(0.0), Value((y_106591 + G.AN_5042)), Value((-8.0))}); Value st6_106594 = listed({Value(0.12), Value((yy_106592 + G.AN_5042)), Value((-8.0))}); double o_106595 = Jmod(i_106590, 2.0);
(void)(tt_106589 = (tt_106589 + 0.42));
(void)({ const Value t252114 = k0_106588; ({ const Value t252115[] = {({ const Value t252116[] = {Value(f18021(tt_106589, w_106565)), x_106587, Value(((y_106591 + G.STAND2_5046) - 0.1)), Value(9.0), Value(18.0), (truthy(o_106595) ? dn_106593 : st6_106594), (truthy(o_106595) ? st6_106594 : dn_106593), (truthy(o_106595) ? TX(2393) : TX(278)), (truthy(o_106595) ? TX(278) : TX(2393)), Value(270.0)}; call(G.key3_5068, undefined, t252116, uint32_t(10)); })}; invoke(t252114, NM(2), SITE(161370), t252115, uint32_t(1)); }); });
(void)(tt_106589 = (tt_106589 + 0.32));
(void)({ const Value t252117 = k0_106588; ({ const Value t252118[] = {({ const Value t252119[] = {Value(f18021(tt_106589, w_106565)), x_106587, Value(((y_106591 + G.STAND2_5046) - 0.03)), Value(5.0), Value(14.0), listed({Value(0.0), Value((y_106591 + G.AN_5042)), Value(0.0)}), listed({Value(0.0), Value((y_106591 + G.AN_5042)), Value(0.0)}), TX(2393), TX(2393), Value(270.0)}; call(G.key3_5068, undefined, t252119, uint32_t(10)); })}; invoke(t252117, NM(2), SITE(161371), t252118, uint32_t(1)); }); });
}
} }
(void)({ const Value t252120 = k0_106588; ({ const Value t252121[] = {({ const Value t252122[] = {Value(f18021((tt_106589 + 0.5), w_106565)), x_106587, Value(G.STAND2_5046), Value(0.0), Value(4.0), F6_106573, F6_106573, TX(2300), TX(2300), Value(270.0)}; call(G.key3_5068, undefined, t252122, uint32_t(10)); })}; invoke(t252120, NM(2), SITE(161372), t252121, uint32_t(1)); }); });
(void)({ const Value t252123 = q2_106572; ({ const Value t252124[] = {({ const Value t252125[] = {X_106562, k0_106588, Value(true)}; call(G.clip_5083, undefined, t252125, uint32_t(3)); }), ({ const Value t252126[] = {Value(180.0), Value(0.5)}; call(G.turn5_5080, undefined, t252126, uint32_t(2)); })}; invoke(t252123, NM(2), SITE(161373), t252124, uint32_t(2)); }); });
if (equal(how_106571, TX(177))) {
(void)({ const double t252127 = 1.0; set(self, NM(3765), Value(t252127), SITE(161374)); t252127; });
} else {
(void)({ const bool t252128 = true; set(self, NM(137), Value(t252128), SITE(161375)); t252128; });
}
(void)({ const double t252129 = 0.25; set(a2_106577, NM(3750), Value(t252129), SITE(161376)); t252129; });
}
} else {
if (equal(how_106571, TX(775))) {
{
Value S44_106596 = sy_106570; Value x_106597 = sx_106569; Value l_106598 = get(get(self, NM(186), SITE(161377)), NM(245), SITE(161378)); Value W9_106599 = get(get(self, NM(186), SITE(161379)), NM(214), SITE(161380));
(void)({ const Value t252130 = q2_106572; ({ const Value t252131[] = {({ const Value t252132[] = {X_106562, listed({({ const Value t252133[] = {Value(0.0), x_106597, S44_106596, l_106598, Value(((-num(l_106598)) * 0.4)), listed({Value(0.2), Value((num(S44_106596) - 0.55)), Value((-10.0))}), listed({Value(0.14), Value((num(S44_106596) - 0.53)), Value((-10.0))}), W9_106599, W9_106599, Value(0.0)}; call(G.key3_5068, undefined, t252133, uint32_t(10)); }), ({ const Value t252134[] = {Value(0.6), add(x_106597, Value(0.06)), S44_106596, Value((num(l_106598) * 0.4)), Value(5.0), listed({Value(0.1), Value(G.AN_5042), Value((-10.0))}), listed({Value(0.08), Value(G.AN_5042), Value((-10.0))}), TX(13072), TX(13072), Value(0.0)}; call(G.key3_5068, undefined, t252134, uint32_t(10)); }), ({ const Value t252135[] = {Value(1.2), add(x_106597, Value(0.1)), Value(({ double t252136 = G.STAND2_5046; Jmax(t252136, num(add(S44_106596, Value(0.05)))); })), Value(24.0), Value(8.0), listed({Value(0.02), Value(G.AN_5042), Value(0.0)}), listed({Value((-0.1)), Value((G.AN_5042 + 0.1)), Value((-30.0))}), TX(13072), TX(14029), Value(0.0)}; call(G.key3_5068, undefined, t252135, uint32_t(10)); }), ({ const Value t252137[] = {Value(1.75), add(x_106597, Value(0.08)), Value((G.STAND2_5046 + 0.01)), Value(34.0), Value(8.0), listed({Value(0.02), Value(G.AN_5042), Value(0.0)}), listed({Value((-0.66)), Value(0.62), Value((-70.0))}), TX(13072), TX(14029), Value(0.0)}; call(G.key3_5068, undefined, t252137, uint32_t(10)); }), ({ const Value t252138[] = {Value(2.25), add(x_106597, Value(0.04)), Value((G.STAND2_5046 - 0.02)), Value(16.0), Value(8.0), listed({Value(0.04), Value(G.AN_5042), Value(0.0)}), listed({Value((-0.28)), Value(0.16), Value((-30.0))}), TX(13072), TX(2300), Value(0.0)}; call(G.key3_5068, undefined, t252138, uint32_t(10)); }), ({ const Value t252139[] = {Value(2.7), add(x_106597, Value(0.02)), Value(G.STAND2_5046), Value(0.0), Value(4.0), listed({Value(0.02), Value(G.AN_5042), Value(0.0)}), F6_106573, TX(2300), TX(2300), Value(0.0)}; call(G.key3_5068, undefined, t252139, uint32_t(10)); })}), Value(true)}; call(G.clip_5083, undefined, t252132, uint32_t(3)); })}; invoke(t252130, NM(2), SITE(161381), t252131, uint32_t(1)); }); });
}
} else {
if (jam_106575) {
{
double y_106600 = ({ Value t252140 = element(d_106567, 3.0); (num(t252140) - (equal(how_106571, TX(137)) ? 0.18 : 0.3)); }); double m3_106601 = ((num(({ Value t252141 = element(d_106567, 0.0); add(t252141, element(d_106567, 1.0)); })) / 2.0) - 0.1);
(void)({ const Value t252142 = q2_106572; ({ const Value t252143[] = {({ const Value t252144[] = {TX(509), Value(0.7)}; call(G.act_5081, undefined, t252144, uint32_t(2)); }), ({ const Value t252145[] = {X_106562, listed({({ const Value t252146[] = {Value(0.0), Value(m3_106601), Value(y_106600), Value((-30.0)), Value(10.0), listed({Value(0.1), Value((y_106600 + 0.02)), Value(60.0)}), listed({Value(0.06), Value((y_106600 + 0.04)), Value(60.0)}), TX(14029), TX(14029), Value(90.0)}; call(G.key3_5068, undefined, t252146, uint32_t(10)); }), ({ const Value t252147[] = {Value(f18021(0.6, w_106565)), Value(m3_106601), Value((y_106600 + 0.05)), Value((-10.0)), Value(10.0), listed({Value(0.4), Value((y_106600 - 0.22)), Value(20.0)}), listed({Value(0.36), Value((y_106600 - 0.18)), Value(20.0)}), TX(14029), TX(14029), Value(90.0)}; call(G.key3_5068, undefined, t252147, uint32_t(10)); }), ({ const Value t252148[] = {Value(f18021(1.3, w_106565)), Value(m3_106601), Value((y_106600 + 0.03)), Value(14.0), Value(14.0), listed({Value(0.24), Value(Jmax(0.2, (y_106600 - 0.52))), Value(0.0)}), listed({Value(0.18), Value(Jmax(0.2, (y_106600 - 0.48))), Value(0.0)}), TX(14029), TX(14029), Value(90.0)}; call(G.key3_5068, undefined, t252148, uint32_t(10)); }), ({ const Value t252149[] = {Value(f18021(1.75, w_106565)), Value(m3_106601), Value(0.72), Value(24.0), Value(10.0), listed({Value(0.08), Value(G.AN_5042), Value(0.0)}), listed({Value(0.02), Value(G.AN_5042), Value(0.0)}), TX(3021), TX(3021), Value(90.0)}; call(G.key3_5068, undefined, t252149, uint32_t(10)); }), ({ const Value t252150[] = {Value(f18021(2.4, w_106565)), Value(m3_106601), Value(G.STAND2_5046), Value(0.0), Value(4.0), F6_106573, F6_106573, TX(2300), TX(2300), Value(90.0)}; call(G.key3_5068, undefined, t252150, uint32_t(10)); })}), Value(true)}; call(G.clip_5083, undefined, t252145, uint32_t(3)); })}; invoke(t252142, NM(2), SITE(161382), t252143, uint32_t(2)); }); });
(void)({ const double t252151 = 0.7; set(a2_106577, NM(1079), Value(t252151), SITE(161383)); t252151; });
(void)({ const double t252152 = 0.35; set(a2_106577, NM(3750), Value(t252152), SITE(161384)); t252152; });
}
} else {
{
double f3_106602 = (far8_106576 ? (-90.0) : 90.0); double L5_106603 = (far8_106576 ? 0.0 : 1.0); Value x_106604 = add(element(d_106567, 0.0), Value(0.42)); Value fe_106605 = listed({Value(0.62), Value(floor9_106578), Value(20.0)}); Value fr_106606 = listed({Value(0.56), Value(floor9_106578), Value(20.0)});
(void)({ const Value t252153 = q2_106572; ({ const Value t252154[] = {({ const Value t252155[] = {X_106562, listed({({ const Value t252156[] = {Value(0.0), sx_106569, sy_106570, Value((-16.0)), Value(6.0), fe_106605, fr_106606, TX(13072), TX(13072), Value(0.0), Value(L5_106603)}; call(G.key3_5068, undefined, t252156, uint32_t(11)); }), ({ const Value t252157[] = {Value(f18021(0.6, w_106565)), sx_106569, sy_106570, Value((-10.0)), Value(4.0), fe_106605, fr_106606, TX(13072), TX(78), Value((f3_106602 * 0.17)), Value(L5_106603)}; call(G.key3_5068, undefined, t252157, uint32_t(11)); }), ({ const Value t252158[] = {Value(f18021(1.3, w_106565)), add(sx_106569, Value(0.04)), sy_106570, Value(4.0), Value(6.0), listed({Value(0.42), Value(0.16), Value(0.0)}), listed({Value(0.44), Value((G.AN_5042 + 0.02)), Value(0.0)}), TX(78), TX(78), Value((f3_106602 * 0.9)), Value(L5_106603)}; call(G.key3_5068, undefined, t252158, uint32_t(11)); }), ({ const Value t252159[] = {Value(f18021(1.9, w_106565)), ({ const Value t252160[] = {sx_106569, x_106604, Value(0.4)}; call(G.mix12_5028, undefined, t252160, uint32_t(3)); }), add(sy_106570, Value(0.06)), Value(38.0), Value((-8.0)), listed({Value(0.3), Value(G.AN_5042), Value(0.0)}), listed({Value(0.32), Value(G.AN_5042), Value(0.0)}), TX(14026), TX(14029), Value(f3_106602), Value(L5_106603)}; call(G.key3_5068, undefined, t252159, uint32_t(11)); }), ({ const Value t252161[] = {Value(f18021(2.45, w_106565)), x_106604, Value(0.74), Value(28.0), Value((-4.0)), listed({Value(0.1), Value(G.AN_5042), Value(0.0)}), listed({Value(0.1), Value(G.AN_5042), Value(0.0)}), TX(14026), TX(3021), Value(f3_106602), Value(L5_106603)}; call(G.key3_5068, undefined, t252161, uint32_t(11)); }), ({ const Value t252162[] = {Value(f18021(3.0, w_106565)), x_106604, Value(G.STAND2_5046), Value(0.0), Value(4.0), F6_106573, F6_106573, TX(2300), TX(2300), Value(f3_106602), Value(L5_106603)}; call(G.key3_5068, undefined, t252162, uint32_t(11)); })}), Value(true)}; call(G.clip_5083, undefined, t252155, uint32_t(3)); })}; invoke(t252153, NM(2), SITE(161385), t252154, uint32_t(1)); }); });
(void)({ const double t252163 = f18021(1.25, w_106565); set(a2_106577, NM(1197), Value(t252163), SITE(161386)); t252163; });
if (!far8_106576) {
(void)({ const double t252164 = 1.0; set(self, NM(3765), Value(t252164), SITE(161387)); t252164; });
} else {
{
Value end2_106607 = (truthy(({ const Value t252165 = c2_106563; truthy(t252165) ? t252165 : Value(less(call(G.rnd2_4574, undefined, nullptr, uint32_t(0)), Value(0.75), 0)); })) ? Value((num(get(g_106561, NM(394), SITE(161388))) - 0.55)) : add(get(g_106561, NM(166), SITE(161389)), Value(0.55)));
(void)({ const Value t252166 = q2_106572; ({ const Value t252167[] = {({ const Value t252168[] = {Value(function(w18022, "", 1, {}, 2))}; call(G.call2_5082, undefined, t252168, uint32_t(1)); }), (truthy(hot3_106564) ? ({ const Value t252169[] = {add(X_106562, end2_106607), Value(3.2)}; call(G.run5_5079, undefined, t252169, uint32_t(2)); }) : ({ const Value t252170[] = {add(X_106562, end2_106607)}; call(G.walk3_5077, undefined, t252170, uint32_t(1)); })), ({ const Value t252171[] = {Value(function(w18023, "", 1, {}, 2))}; call(G.call2_5082, undefined, t252171, uint32_t(1)); })}; invoke(t252166, NM(2), SITE(161390), t252167, uint32_t(3)); }); });
}
}
}
}
}
}
}
}
if (truthy(loose3_106574)) {
{
(void)({ const bool t252172 = true; set(self, NM(1538), Value(t252172), SITE(161391)); t252172; });
(void)({ const Value t252173 = q2_106572; ({ const Value t252174[] = {({ const Value t252175[] = {TX(509), Value(0.5)}; call(G.act_5081, undefined, t252175, uint32_t(2)); }), ({ const Value t252176[] = {TX(597), Value(1.3)}; call(G.act_5081, undefined, t252176, uint32_t(2)); }), ({ const Value t252177[] = {(less(call(G.rnd2_4574, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(14034) : TX(1445)), Value(1.5)}; call(G.act_5081, undefined, t252177, uint32_t(2)); })}; invoke(t252173, NM(2), SITE(161392), t252174, uint32_t(3)); }); });
}
}
(void)({ const Value t252178 = a2_106577; ({ const Value t252179[] = {({ Arr* t252180 = array(2); spread(t252180, q2_106572); spread(t252180, ({ const Value t252181 = self; ({ const Value t252182[] = {why_106559, t_106560, hot3_106564}; invoke(t252181, NM(1449), SITE(161393), t252182, uint32_t(3)); }); })); Value{t252180}; })}; invoke(t252178, NM(3793), SITE(161394), t252179, uint32_t(1)); }); });
if (truthy(hot3_106564)) {
(void)({ const Value t252183 = self; ({ const Value t252184[] = {X_106562}; invoke(t252183, NM(3794), SITE(161395), t252184, uint32_t(1)); }); });
} else {
if (truthy(({ const Value t252186 = ({ const Value t252185 = c2_106563; !truthy(t252185) ? t252185 : Value(equal(get(c2_106563, NM(2178), SITE(161396)), Value(2.0))); }); !truthy(t252186) ? t252186 : Value(less(get(self, NM(677), SITE(161397)), Value(1.0), 1)); }))) {
(void)({ const Value t252187 = self; ({ const Value t252188[] = {X_106562, Value(true)}; invoke(t252187, NM(3794), SITE(161398), t252188, uint32_t(2)); }); });
}
}
return undefined;
}
// brigade 152784
Value w18038(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_106666 = c[0]; Value spare4_106667 = c[1]; 
if (truthy(get(self, NM(1092), SITE(161523)))) {
return undefined;
}
double near14_106668 = ({ Value t252451 = add(X_106666, get(get(self, NM(186), SITE(161524)), NM(2149), SITE(161525))); (num(t252451) - (truthy(get(self, NM(2210), SITE(161526))) ? 1.55 : 1.9)); }); Value a2_106669 = ({ const Value t252452 = self; ({ const Value t252453[] = {Value((near14_106668 - (truthy(spare4_106667) ? 15.0 : 13.0)))}; invoke(t252452, NM(3805), SITE(161527), t252453, uint32_t(1)); }); });
(void)({ const Value t252454 = TX(2786); set(a2_106669, NM(84), t252454, SITE(161528)); t252454; });
(void)({ const Value t252455 = a2_106669; ({ const Value t252456[] = {(truthy(spare4_106667) ? listed({({ const Value t252457[] = {TX(509), Value(1.6)}; call(G.act_5081, undefined, t252457, uint32_t(2)); }), ({ const Value t252458[] = {Value((near14_106668 - 0.8)), made(SHAPE(2475), {Value(1.35)})}; call(G.walk3_5077, undefined, t252458, uint32_t(2)); }), ({ const Value t252459[] = {TX(509), Value(2.5)}; call(G.act_5081, undefined, t252459, uint32_t(2)); }), ({ const Value t252460[] = {TX(597), Value(3.0)}; call(G.act_5081, undefined, t252460, uint32_t(2)); }), ({ const Value t252461[] = {Value(180.0), Value(0.4)}; call(G.turn5_5080, undefined, t252461, uint32_t(2)); }), ({ const Value t252462[] = {Value((near14_106668 - 40.0))}; call(G.walk3_5077, undefined, t252462, uint32_t(1)); })}) : listed({({ const Value t252463[] = {TX(509), Value(0.8)}; call(G.act_5081, undefined, t252463, uint32_t(2)); }), ({ const Value t252464[] = {Value(near14_106668), Value(4.2)}; call(G.run5_5079, undefined, t252464, uint32_t(2)); }), ({ const Value t252465[] = {TX(1216), Value(9.0)}; call(G.act_5081, undefined, t252465, uint32_t(2)); }), ({ const Value t252466[] = {TX(509), Value(1.5)}; call(G.act_5081, undefined, t252466, uint32_t(2)); }), ({ const Value t252467[] = {TX(597), Value(3.0)}; call(G.act_5081, undefined, t252467, uint32_t(2)); }), ({ const Value t252468[] = {Value(180.0), Value(0.4)}; call(G.turn5_5080, undefined, t252468, uint32_t(2)); }), ({ const Value t252469[] = {Value((near14_106668 - 40.0))}; call(G.walk3_5077, undefined, t252469, uint32_t(1)); })}))}; invoke(t252455, NM(3793), SITE(161529), t252456, uint32_t(1)); }); });
if (!truthy(spare4_106667)) {
(void)({ const Value t252470 = a2_106669; set(self, NM(940), t252470, SITE(161530)); t252470; });
}
return undefined;
}
// function 154132
Value w18109(const Call& c) { (void)c;   const Value q2_107318 = c.fn->held_()[0];  Value i_107319 = c[0]; 
return ({ const Value t254518[] = {({ const Value t254519 = element(q2_107318, 1.0); ({ const Value t254520[] = {i_107319, add(i_107319, Value(2.0))}; invoke(t254519, NM(74), SITE(163397), t254520, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(163396)), undefined, t254518, uint32_t(2)); });
}
// side8 155706
Value f18234(Value n3_108206) { 
return ({ Value t257197; t257197 = ({ const Value t257200 = ({ const Value t257198 = global(NM(5), SITE(166066)); ({ const Value t257199[] = {n3_108206}; invoke(t257198, NM(2586), SITE(166067), t257199, uint32_t(1)); }); }); if (t257200.none()) goto L257196; invoke(t257200, NM(11), SITE(166068), nullptr, uint32_t(0)); }); L257196: t257197; });
}
// rename 156057
Value w18282(const Call& c) { (void)c; Value self = c.self;    Value name_108330 = c[0]; 
Value n3_108331 = ({ const Value t257505 = ({ const Value t257504 = ({ const Value t257503 = name_108330; truthy(t257503) ? t257503 : TX(2); }); invoke(t257504, NM(328), SITE(166322), nullptr, uint32_t(0)); }); ({ const Value t257506[] = {Value(0.0), Value(18.0)}; invoke(t257505, NM(74), SITE(166323), t257506, uint32_t(2)); }); });
if (truthy(n3_108331)) {
{
(void)({ const Value t257507 = n3_108331; set(get(self, NM(219), SITE(166324)), NM(91), t257507, SITE(166325)); t257507; });
(void)({ const Value t257508 = self; invoke(t257508, NM(35), SITE(166326), nullptr, uint32_t(0)); });
}
}
return get(get(self, NM(219), SITE(166327)), NM(91), SITE(166328));
}
// settle5 156259
Value f18305(Box* land2_108369) { 
if (!truthy(land2_108369->v)) {
return undefined;
}
(void)({ const Value t257671[] = {get(land2_108369->v, NM(174), SITE(166507))}; call(global(NM(1335), SITE(166506)), undefined, t257671, uint32_t(1)); });
Value f3_108389 = get(land2_108369->v, NM(116), SITE(166508));
(void)(land2_108369->v = null);
(void)call(f3_108389, undefined, nullptr, uint32_t(0));
return undefined;
}
Value w18305(const Call& c) { (void)c; Box* land2_108369 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f18305(land2_108369)); }
// open 156322
Value w18313(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_108401 = c[0]; 
(void)({ const Value t257706 = i_108401; set(self, NM(532), t257706, SITE(166534)); t257706; });
const Value t257707 = get(self, NM(3871), SITE(166535)); needObject(t257707); Value cars6_108402 = get(t257707, NM(1516), SITE(166536)); Value best2_108403 = get(t257707, NM(2086), SITE(166537));
Value by3_108404 = ({ const Value t257708 = get(get(self, NM(3871), SITE(166538)), NM(1645), SITE(166539)); ({ const Value t257709[] = {TX(14144), TX(2863)}; invoke(t257708, NM(75), SITE(166540), t257709, uint32_t(2)); }); });
(void)({ Value t257725 = get(self, NM(100), SITE(166547)); ({ const Value t257724 = ({ Value t257723 = glue({TX(14152), ({ const Value t257712 = ({ const Value t257710 = G.SORTS_5145; ({ const Value t257711[] = {Value(function(w18314, "", 1, {by3_108404}, 2))}; invoke(t257710, NM(16), SITE(166541), t257711, uint32_t(1)); }); }); ({ const Value t257713[] = {TX(2)}; invoke(t257712, NM(17), SITE(166542), t257713, uint32_t(1)); }); }), TX(2849)}); add(t257723, ({ const Value t257721 = ({ const Value t257719 = f5397(({ const Value t257718 = ({ Value t257715; t257715 = ({ const Value t257716 = get(self, NM(3871), SITE(166543)); const Value t257717 = get(t257716, NM(100), SITE(166544)); if (t257717.none()) goto L257714; call(t257717, t257716, nullptr, uint32_t(0)); }); L257714: t257715; }); truthy(t257718) ? t257718 : cars6_108402; }), by3_108404); ({ const Value t257720[] = {Value(function(w18315, "", 1, {best2_108403, i_108401, self}, 2))}; invoke(t257719, NM(16), SITE(166545), t257720, uint32_t(1)); }); }); ({ const Value t257722[] = {TX(2)}; invoke(t257721, NM(17), SITE(166546), t257722, uint32_t(1)); }); })); }); set(t257725, NM(108), t257724, SITE(166548)); t257724; }); });
(void)({ const Value t257728 = ({ const Value t257726 = get(self, NM(100), SITE(166549)); ({ const Value t257727[] = {TX(14153)}; invoke(t257726, NM(2590), SITE(166550), t257727, uint32_t(1)); }); }); ({ const Value t257729[] = {Value(function(w18317, "", 1, {i_108401}, 2))}; invoke(t257728, NM(21), SITE(166551), t257729, uint32_t(1)); }); });
(void)({ const Value t257730 = G.U_21; ({ const Value t257731[] = {null, element(cars6_108402, i_108401)}; invoke(t257730, NM(76), SITE(166552), t257731, uint32_t(2)); }); });
(void)({ Value t257733; t257733 = ({ const Value t257736 = ({ const Value t257734 = get(self, NM(100), SITE(166553)); ({ const Value t257735[] = {TX(14154)}; invoke(t257734, NM(2586), SITE(166554), t257735, uint32_t(1)); }); }); if (t257736.none()) goto L257732; ({ const Value t257737[] = {made(SHAPE(2528), {TX(14155), TX(11)})}; invoke(t257736, NM(3897), SITE(166555), t257737, uint32_t(1)); }); }); L257732: t257733; });
Value c2_108405 = element(cars6_108402, i_108401); Value s2_108406 = get(c2_108405, NM(1274), SITE(166556)); Value t_108407 = ({ const Value t257740 = ({ const Value t257738 = get(self, NM(3871), SITE(166557)); ({ const Value t257739[] = {i_108401}; invoke(t257738, NM(3898), SITE(166558), t257739, uint32_t(1)); }); }); set(self, NM(174), t257740, SITE(166559)); t257740; }); Value b_108408 = ({ const Value t257741[] = {i_108401}; call(best2_108403, undefined, t257741, uint32_t(1)); }); bool na_108409 = equal(get(s2_108406, NM(2073), SITE(166560)), TX(1329));
Value open11_108410 = get(get(get(get(self, NM(3871), SITE(166561)), NM(3891), SITE(166562)), NM(2548), SITE(166563)), NM(2359), SITE(166564)); Value fuel2_108411 = get(get(get(get(self, NM(3871), SITE(166565)), NM(3891), SITE(166566)), NM(2548), SITE(166567)), NM(685), SITE(166568));
(void)({ Value t257816 = get(self, NM(488), SITE(166648)); ({ const Value t257815 = glue({TX(14156), ({ const Value t257744 = ({ const Value t257742 = element(G.PAINTS_371, i_108401); ({ const Value t257743[] = {Value(function(w18319, "", 2, {i_108401}, 2))}; invoke(t257742, NM(16), SITE(166569), t257743, uint32_t(1)); }); }); ({ const Value t257745[] = {TX(2)}; invoke(t257744, NM(17), SITE(166570), t257745, uint32_t(1)); }); }), TX(14157), ({ const Value t257746[] = {get(({ const Value t257747[] = {i_108401}; call(G.worn_383, undefined, t257747, uint32_t(1)); }), NM(126), SITE(166571))}; call(G.h_5166, undefined, t257746, uint32_t(1)); }), TX(14158), ({ const Value t257748[] = {({ const Value t257749[] = {c2_108405}; call(G.called_5165, undefined, t257749, uint32_t(1)); })}; call(G.h_5166, undefined, t257748, uint32_t(1)); }), TX(14159), ({ const Value t257750[] = {({ const Value t257751[] = {c2_108405}; call(G.called_5165, undefined, t257751, uint32_t(1)); })}; call(G.h_5166, undefined, t257750, uint32_t(1)); }), TX(14160), (truthy(({ const Value t257753[] = {i_108401}; call(G.own7_5164, undefined, t257753, uint32_t(1)); })) ? glue({TX(14161), ({ const Value t257752[] = {get(s2_108406, NM(91), SITE(166572))}; call(G.h_5166, undefined, t257752, uint32_t(1)); }), TX(14162)}) : TX(2)), ({ const Value t257754[] = {get(s2_108406, NM(1994), SITE(166573))}; call(G.h_5166, undefined, t257754, uint32_t(1)); }), TX(2804), (truthy(({ const Value t257755[] = {i_108401}; call(G.has7_5136, undefined, t257755, uint32_t(1)); })) ? TX(14163) : TX(2)), TX(14164), ({ const Value t257756 = G.U_21; ({ const Value t257757[] = {TX(2824), get(c2_108405, NM(2003), SITE(166574))}; invoke(t257756, NM(103), SITE(166575), t257757, uint32_t(2)); }); }), TX(14165), ({ const Value t257758 = G.U_21; ({ const Value t257759[] = {TX(2836), get(s2_108406, NM(2529), SITE(166576))}; invoke(t257758, NM(103), SITE(166577), t257759, uint32_t(2)); }); }), TX(14166), get(({ Value t257760 = G.DIST2_24; element(t257760, get(get(get(self, NM(3871), SITE(166578)), NM(3891), SITE(166579)), NM(1458), SITE(166580))); }), NM(91), SITE(166581)), TX(2856), ({ const Value t257762 = get(({ Value t257761 = get(c2_108405, NM(1458), SITE(166582)); element(t257761, get(get(get(self, NM(3871), SITE(166583)), NM(3891), SITE(166584)), NM(1458), SITE(166585))); }), NM(2022), SITE(166586)); ({ const Value t257763[] = {Value(2.0)}; invoke(t257762, NM(437), SITE(166587), t257763, uint32_t(1)); }); }), TX(14167), (truthy(b_108408) ? add(({ const Value t257764 = get(b_108408, NM(2105), SITE(166588)); ({ const Value t257765[] = {Value(2.0)}; invoke(t257764, NM(437), SITE(166589), t257765, uint32_t(1)); }); }), TX(2838)) : TX(14168)), TX(14169), (truthy(open11_108410) ? TX(2) : glue({TX(14170)})), TX(14171), (na_108409 ? TX(2) : f18318(TX(5228), (equal(get(s2_108406, NM(2073), SITE(166590)), TX(2876)) ? TX(14172) : TX(14173)), 0.6, Value(1.8), 0.01, TX(14174), open11_108410)), TX(14175), f18318(TX(4821), TX(14176), 0.0, Value(0.8), 0.05, TX(14177), open11_108410), TX(14175), f18318(TX(14178), TX(14179), 0.9, Value(1.2), 0.01, TX(14180), open11_108410), TX(14175), (!truthy(fuel2_108411) ? TX(2) : ({ Value t257771 = get(({ const Value t257766[] = {s2_108406}; call(G.tankOf_27, undefined, t257766, uint32_t(1)); }), NM(130), SITE(166591)); f18318(TX(54), TX(14181), 0.1, t257771, 0.1, glue({(!equal(({ const Value t257769 = G.U_21; ({ const Value t257770[] = {TX(5324)}; invoke(t257769, NM(91), SITE(166593), t257770, uint32_t(1)); }); }), TX(473)) ? glue({TX(14182), (equal(({ const Value t257767 = G.U_21; ({ const Value t257768[] = {TX(2836)}; invoke(t257767, NM(91), SITE(166592), t257768, uint32_t(1)); }); }), TX(7381)) ? TX(14183) : TX(14184))}) : TX(14185)), TX(14186)}), open11_108410); })), TX(14175), f18318(TX(2351), TX(14187), 0.1, Value(0.8), 0.01, TX(14188), open11_108410), TX(14175), (truthy(get(s2_108406, NM(411), SITE(166599))) ? TX(2) : glue({TX(14189), get(f5282(({ const Value t257772 = G.TYRES_5167; ({ const Value t257773[] = {Value(function(w18320, "", 2, {}, 2))}; invoke(t257772, NM(16), SITE(166594), t257773, uint32_t(1)); }); }), MISSING), NM(22), SITE(166595)), TX(5098), ({ const Value t257776 = ({ const Value t257774 = G.TYRES_5167; ({ const Value t257775[] = {Value(function(w18321, "", 2, {t_108407, open11_108410}, 2))}; invoke(t257774, NM(16), SITE(166596), t257775, uint32_t(1)); }); }); ({ const Value t257777[] = {TX(2)}; invoke(t257776, NM(17), SITE(166597), t257777, uint32_t(1)); }); }), TX(14190), element(({ Value t257779 = G.TYRES_5167; element(t257779, ({ const Value t257778 = get(t_108407, NM(990), SITE(166598)); truthy(t257778) ? t257778 : Value(0.0); })); }), 1.0), TX(14191), f18318(TX(4836), TX(14192), 0.7, Value(1.5), 0.05, TX(14193), open11_108410)})), TX(14194), (truthy(open11_108410) ? TX(14195) : TX(2)), (truthy(({ const Value t257780 = get(self, NM(3871), SITE(166600)); invoke(t257780, NM(3899), SITE(166601), nullptr, uint32_t(0)); })) ? TX(14196) : TX(2)), TX(14197), f18318(TX(4837), TX(14198), 0.6, Value(1.8), 0.01, TX(14199), open11_108410), ({ const Value t257783 = ({ const Value t257781 = get(s2_108406, NM(2026), SITE(166602)); ({ const Value t257782[] = {Value(function(w18322, "", 2, {open11_108410}, 2))}; invoke(t257781, NM(16), SITE(166603), t257782, uint32_t(1)); }); }); ({ const Value t257784[] = {TX(2)}; invoke(t257783, NM(17), SITE(166604), t257784, uint32_t(1)); }); }), TX(14200), ({ const Value t257785 = G.U_21; ({ const Value t257786[] = {TX(2836), get(s2_108406, NM(2529), SITE(166605))}; invoke(t257785, NM(103), SITE(166606), t257786, uint32_t(2)); }); }), TX(14166), get(({ Value t257787 = G.DIST2_24; element(t257787, get(get(get(self, NM(3871), SITE(166607)), NM(3891), SITE(166608)), NM(1458), SITE(166609))); }), NM(91), SITE(166610)), TX(2856), ({ const Value t257789 = get(({ Value t257788 = get(c2_108405, NM(1458), SITE(166611)); element(t257788, get(get(get(self, NM(3871), SITE(166612)), NM(3891), SITE(166613)), NM(1458), SITE(166614))); }), NM(2022), SITE(166615)); ({ const Value t257790[] = {Value(3.0)}; invoke(t257789, NM(437), SITE(166616), t257790, uint32_t(1)); }); }), TX(14201), ({ const Value t257791 = G.U_21; ({ const Value t257792[] = {get(({ Value t257793 = get(c2_108405, NM(1458), SITE(166617)); element(t257793, get(get(get(self, NM(3871), SITE(166618)), NM(3891), SITE(166619)), NM(1458), SITE(166620))); }), NM(2023), SITE(166621))}; invoke(t257791, NM(296), SITE(166622), t257792, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(166623)), TX(14202), ({ const Value t257794 = get(self, NM(3871), SITE(166624)); invoke(t257794, NM(3900), SITE(166625), nullptr, uint32_t(0)); }), TX(2856), (truthy(b_108408) ? ({ Value t257800 = add(({ Value t257799 = add(({ const Value t257795 = get(b_108408, NM(2105), SITE(166626)); ({ const Value t257796[] = {Value(3.0)}; invoke(t257795, NM(437), SITE(166627), t257796, uint32_t(1)); }); }), TX(14201)); add(t257799, ({ const Value t257797 = G.U_21; ({ const Value t257798[] = {get(b_108408, NM(2023), SITE(166628))}; invoke(t257797, NM(296), SITE(166629), t257798, uint32_t(1)); }); })); }), TX(67)); add(t257800, get(G.U_21, NM(126), SITE(166630))); }) : TX(14168)), TX(2857), (truthy(lengthOf(({ const Value t257807 = get(self, NM(3871), SITE(166635)); ({ const Value t257808[] = {i_108401}; invoke(t257807, NM(3901), SITE(166636), t257808, uint32_t(1)); }); }), SITE(166637))) ? glue({TX(14203), ({ const Value t257805 = ({ const Value t257803 = ({ const Value t257801 = get(self, NM(3871), SITE(166631)); ({ const Value t257802[] = {i_108401}; invoke(t257801, NM(3901), SITE(166632), t257802, uint32_t(1)); }); }); ({ const Value t257804[] = {Value(function(w18323, "", 1, {}, 2))}; invoke(t257803, NM(16), SITE(166633), t257804, uint32_t(1)); }); }); ({ const Value t257806[] = {TX(2835)}; invoke(t257805, NM(17), SITE(166634), t257806, uint32_t(1)); }); }), TX(14204)}) : TX(2)), TX(14205), ({ const Value t257809 = G.U_21; ({ const Value t257810[] = {TX(2639), get(({ Value t257811 = get(c2_108405, NM(1458), SITE(166638)); element(t257811, get(get(get(self, NM(3871), SITE(166639)), NM(3891), SITE(166640)), NM(1458), SITE(166641))); }), NM(2024), SITE(166642))}; invoke(t257809, NM(103), SITE(166643), t257810, uint32_t(2)); }); }), TX(14206), (truthy(get(c2_108405, NM(2628), SITE(166647))) ? ({ Value t257814 = add(add(TX(14207), ({ const Value t257812 = G.U_21; ({ const Value t257813[] = {get(c2_108405, NM(2628), SITE(166644))}; invoke(t257812, NM(296), SITE(166645), t257813, uint32_t(1)); }); })), TX(67)); add(t257814, get(G.U_21, NM(126), SITE(166646))); }) : TX(305)), TX(14208), f5392(i_108401)}); set(t257816, NM(108), t257815, SITE(166649)); t257815; }); });
(void)({ const Value t257817 = self; invoke(t257817, NM(271), SITE(166650), nullptr, uint32_t(0)); });
{
Value t2_108434 = ({ const Value t257818 = get(self, NM(488), SITE(166651)); ({ const Value t257819[] = {TX(14147)}; invoke(t257818, NM(2586), SITE(166652), t257819, uint32_t(1)); }); });
Box* was_108435 = box(({ Value t257820 = add(get(t2_108434, NM(3860), SITE(166653)), TX(2687)); add(t257820, get(t2_108434, NM(3902), SITE(166654))); }));
(void)({ Value t257822; t257822 = ({ const Value t257823 = get(self, NM(287), SITE(166655)); if (t257823.none()) goto L257821; invoke(t257823, NM(3903), SITE(166656), nullptr, uint32_t(0)); }); L257821: t257822; });
(void)({ const Value t257825 = ({ const Value t257824[] = {Value(function(w18324, "", 0, {t2_108434, Value(reinterpret_cast<uint64_t>(was_108435), 0), self}, 2))}; construct(global(NM(2700), SITE(166657)), t257824, uint32_t(1)); }); set(self, NM(287), t257825, SITE(166658)); t257825; });
(void)({ const Value t257826 = get(self, NM(287), SITE(166659)); ({ const Value t257827[] = {t2_108434}; invoke(t257826, NM(2701), SITE(166660), t257827, uint32_t(1)); }); });
}
(void)({ const Value t257831 = ({ const Value t257828[] = {({ const Value t257829 = get(self, NM(488), SITE(166661)); ({ const Value t257830[] = {TX(14209)}; invoke(t257829, NM(2586), SITE(166662), t257830, uint32_t(1)); }); })}; construct(G.Curve_123, t257828, uint32_t(1)); }); set(self, NM(722), t257831, SITE(166663)); t257831; });
(void)({ const Value t257835 = ({ const Value t257832[] = {({ const Value t257833 = get(self, NM(488), SITE(166664)); ({ const Value t257834[] = {TX(14210)}; invoke(t257833, NM(2586), SITE(166665), t257834, uint32_t(1)); }); })}; construct(G.Gears_124, t257832, uint32_t(1)); }); set(self, NM(2068), t257835, SITE(166666)); t257835; });
(void)({ Value t257837 = get(get(self, NM(2068), SITE(166667)), NM(103), SITE(166668)); ({ const Value t257836 = Value(function(w18325, "", 0, {self}, 2)); set(t257837, NM(2699), t257836, SITE(166669)); t257836; }); });
(void)({ const Value t257840 = ({ const Value t257838 = get(self, NM(488), SITE(166670)); ({ const Value t257839[] = {TX(14211)}; invoke(t257838, NM(2590), SITE(166671), t257839, uint32_t(1)); }); }); ({ const Value t257841[] = {Value(function(w18326, "", 1, {t_108407, self}, 2))}; invoke(t257840, NM(21), SITE(166672), t257841, uint32_t(1)); }); });
(void)({ Value t257843 = get(self, NM(488), SITE(166673)); ({ const Value t257842 = Value(function(w18328, "", 1, {i_108401, t_108407, self}, 2)); set(t257843, NM(3888), t257842, SITE(166674)); t257842; }); });
(void)({ const Value t257844 = self; invoke(t257844, NM(3892), SITE(166675), nullptr, uint32_t(0)); });
(void)({ const Value t257845 = self; ({ const Value t257846[] = {i_108401, t_108407}; invoke(t257845, NM(2066), SITE(166676), t257846, uint32_t(2)); }); });
return undefined;
}
// function 156373
Value w18328(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value i_108401 = c.fn->held_()[0]; const Value t_108407 = c.fn->held_()[1];  Value e_108440 = c[0]; 
Value u_108441 = ({ const Value t257898 = get(e_108440, NM(3890), SITE(166732)); ({ const Value t257899[] = {TX(14235)}; invoke(t257898, NM(2614), SITE(166733), t257899, uint32_t(1)); }); });
if (truthy(u_108441)) {
{
(void)({ const Value t257900 = get(self, NM(3871), SITE(166734)); ({ const Value t257901[] = {i_108401, Value(num(get(get(u_108441, NM(105), SITE(166735)), NM(1206), SITE(166736))))}; invoke(t257900, NM(193), SITE(166737), t257901, uint32_t(2)); }); });
(void)({ const Value t257904 = ({ const Value t257902 = get(self, NM(488), SITE(166738)); ({ const Value t257903[] = {TX(14235)}; invoke(t257902, NM(2590), SITE(166739), t257903, uint32_t(1)); }); }); ({ const Value t257905[] = {Value(function(w18329, "", 1, {u_108441}, 2))}; invoke(t257904, NM(21), SITE(166740), t257905, uint32_t(1)); }); });
(void)({ Value t257910 = ({ const Value t257907 = get(self, NM(488), SITE(166742)); ({ const Value t257908[] = {TX(14236)}; invoke(t257907, NM(2586), SITE(166743), t257908, uint32_t(1)); }); }); ({ const Value t257909 = get(({ const Value t257906[] = {i_108401}; call(G.worn_383, undefined, t257906, uint32_t(1)); }), NM(126), SITE(166741)); set(t257910, NM(109), t257909, SITE(166744)); t257909; }); });
(void)({ const Value t257911 = self; invoke(t257911, NM(271), SITE(166745), nullptr, uint32_t(0)); });
Value c3_108444 = ({ const Value t257912 = get(self, NM(100), SITE(166746)); ({ const Value t257913[] = {glue({TX(14237), i_108401, TX(14238)})}; invoke(t257912, NM(2586), SITE(166747), t257913, uint32_t(1)); }); });
if (truthy(c3_108444)) {
(void)f5412(c3_108444, i_108401, made(SHAPE(809), {Value(17.0), get(G.C_30, NM(39), SITE(166748))}));
}
return undefined;
}
}
Value k_108442 = ({ Value t257915; t257915 = ({ const Value t257916 = get(get(e_108440, NM(3890), SITE(166749)), NM(105), SITE(166750)); if (t257916.none()) goto L257914; get(t257916, NM(174), SITE(166751)); }); L257914: t257915; });
if (!looseEqual(k_108442, null)) {
{
(void)({ const double t257917 = num(k_108442); set(t_108407, NM(990), Value(t257917), SITE(166752)); t257917; });
(void)({ const Value t257918 = self; invoke(t257918, NM(35), SITE(166753), nullptr, uint32_t(0)); });
(void)({ const Value t257921 = ({ const Value t257919 = get(self, NM(488), SITE(166754)); ({ const Value t257920[] = {TX(14239)}; invoke(t257919, NM(2590), SITE(166755), t257920, uint32_t(1)); }); }); ({ const Value t257922[] = {Value(function(w18330, "", 1, {k_108442}, 2))}; invoke(t257921, NM(21), SITE(166756), t257922, uint32_t(1)); }); });
(void)({ Value t257926 = ({ const Value t257923 = get(self, NM(488), SITE(166757)); ({ const Value t257924[] = {TX(14240)}; invoke(t257923, NM(2586), SITE(166758), t257924, uint32_t(1)); }); }); ({ const Value t257925 = element(element(G.TYRES_5167, k_108442), 1.0); set(t257926, NM(109), t257925, SITE(166759)); t257925; }); });
return undefined;
}
}
Value x_108443 = ({ Value t257928; t257928 = get(({ const Value t257932 = ({ const Value t257929 = get(e_108440, NM(3890), SITE(166760)); const Value t257930 = get(t257929, NM(2614), SITE(166761)); if (t257930.none()) goto L257927; ({ const Value t257931[] = {TX(14241)}; call(t257930, t257929, t257931, uint32_t(1)); }); }); if (t257932.none()) goto L257927; get(t257932, NM(105), SITE(166762)); }), NM(7), SITE(166763)); L257927: t257928; });
if (!truthy(x_108443)) {
return undefined;
}
if (equal(x_108443, TX(13891))) {
return ({ const Value t257933 = self; invoke(t257933, NM(3906), SITE(166764), nullptr, uint32_t(0)); });
}
if (equal(x_108443, TX(14242))) {
return ({ Value t257935; t257935 = ({ const Value t257938 = ({ const Value t257936 = get(self, NM(488), SITE(166765)); ({ const Value t257937[] = {TX(14243)}; invoke(t257936, NM(2586), SITE(166766), t257937, uint32_t(1)); }); }); if (t257938.none()) goto L257934; ({ const Value t257939[] = {made(SHAPE(2529), {TX(3027), TX(14244)})}; invoke(t257938, NM(3897), SITE(166767), t257939, uint32_t(1)); }); }); L257934: t257935; });
}
if (((equal(x_108443, TX(2386)) || equal(x_108443, TX(3063))) || equal(x_108443, TX(52)))) {
(void)({ const Value t257940 = get(self, NM(3871), SITE(166768)); ({ const Value t257941[] = {x_108443}; invoke(t257940, NM(1136), SITE(166769), t257941, uint32_t(1)); }); });
}
if (equal(x_108443, TX(3356))) {
(void)({ const Value t257942 = get(self, NM(3871), SITE(166770)); ({ const Value t257943[] = {TX(3027)}; invoke(t257942, NM(3908), SITE(166771), t257943, uint32_t(1)); }); });
}
if (equal(x_108443, TX(14245))) {
{
(void)({ const Value t257944 = get(self, NM(3871), SITE(166772)); invoke(t257944, NM(2483), SITE(166773), nullptr, uint32_t(0)); });
(void)({ const Value t257945 = TX(14246); set(get(e_108440, NM(3890), SITE(166774)), NM(109), t257945, SITE(166775)); t257945; });
}
}
if (equal(x_108443, TX(5102))) {
{
(void)({ const Value t257946 = get(get(self, NM(3871), SITE(166776)), NM(1645), SITE(166777)); ({ const Value t257947[] = {add(TX(14247), i_108401), null}; invoke(t257946, NM(76), SITE(166778), t257947, uint32_t(2)); }); });
(void)({ const Value t257948 = get(get(self, NM(3871), SITE(166779)), NM(1645), SITE(166780)); ({ const Value t257949[] = {add(TX(14145), i_108401), null}; invoke(t257948, NM(76), SITE(166781), t257949, uint32_t(2)); }); });
(void)({ const Value t257950 = get(self, NM(3871), SITE(166782)); invoke(t257950, NM(3893), SITE(166783), nullptr, uint32_t(0)); });
(void)({ const Value t257951 = self; ({ const Value t257952[] = {i_108401}; invoke(t257951, NM(137), SITE(166784), t257952, uint32_t(1)); }); });
}
}
if (equal(x_108443, TX(3249))) {
(void)({ const Value t257953 = get(self, NM(3871), SITE(166785)); ({ const Value t257954[] = {TX(3249)}; invoke(t257953, NM(3908), SITE(166786), t257954, uint32_t(1)); }); });
}
return undefined;
}
// places 157154
Value w18391(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108616 = c[0]; Value a2_108617 = c[1]; 
if (truthy(({ const Value t258388 = ({ const bool t258387 = ({ Value t258386 = element(a2_108617, 0.0); !equal(t258386, get(self, NM(80), SITE(167192))); }); t258387 ? Value(t258387) : get(self, NM(2428), SITE(167193)); }); truthy(t258388) ? t258388 : Value(!truthy(get(get(H7_108616, NM(1195), SITE(167194)), NM(304), SITE(167195)))); }))) {
return undefined;
}
Value age2_108618 = ({ const Value t258389 = self; ({ const Value t258390[] = {element(a2_108617, 1.0)}; invoke(t258389, NM(1245), SITE(167196), t258390, uint32_t(1)); }); });
if ((!less(age2_108618, Value(5.0), 0) || less(age2_108618, Value((-0.5)), 0))) {
return undefined;
}
{ double i_108619 = 3.0; double n3_108620 = 0.0;
for (; ((({ double t258392 = n3_108620; less(Value(t258392), element(a2_108617, 2.0), 0); }) && (n3_108620 < 40.0)) && ({ double t258393 = (i_108619 + 6.0); less(Value(t258393), lengthOf(a2_108617, SITE(167197)), 2); })); (n3_108620 = (n3_108620 + 1.0)), (void)(i_108619 = (i_108619 + 6.0))) {
(void)({ const Value t258394 = get(H7_108616, NM(1195), SITE(167198)); ({ const Value t258395[] = {element(a2_108617, i_108619), age2_108618, made(SHAPE(2534), {({ const Value t258396 = self; ({ const Value t258397[] = {element(a2_108617, (i_108619 + 1.0))}; invoke(t258396, NM(81), SITE(167199), t258397, uint32_t(1)); }); }), ({ const Value t258398[] = {a2_108617, Value((i_108619 + 2.0)), Value((-30.0)), Value(30.0), Value(100.0)}; call(G.num5_5234, undefined, t258398, uint32_t(5)); }), ({ const Value t258399[] = {a2_108617, Value((i_108619 + 3.0)), Value(0.0), Value(90.0), Value(100.0)}; call(G.num5_5234, undefined, t258399, uint32_t(5)); }), ({ const Value t258400[] = {a2_108617, Value((i_108619 + 4.0)), Value((-5.0)), Value(5.0), Value(100.0)}; call(G.num5_5234, undefined, t258400, uint32_t(5)); }), Value(0.0), Value((double(i32(num(element(a2_108617, (i_108619 + 5.0)))) & i32(3.0)) - 1.0)), Value((double(i32(double(i32(num(element(a2_108617, (i_108619 + 5.0)))) >> (u32(2.0) & 31))) & i32(1.0)) == 1.0)), Value((double(i32(double(i32(num(element(a2_108617, (i_108619 + 5.0)))) >> (u32(3.0) & 31))) & i32(15.0)) / 15.0))})}; invoke(t258394, NM(304), SITE(167200), t258395, uint32_t(3)); }); });
} }
return undefined;
}
// step 157402
Value w18406(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value want_108695 = c[0]; Value dt_108696 = c[1]; Value v_108697 = c[2]; 
double a2_108698 = std::fabs(num(v_108697)); double to2_108699 = (num(want_108695) * (1.0 - (0.26 * num(({ const Value t258698[] = {Value(a2_108698), Value(8.0), Value(26.0)}; call(G.ease13_5239, undefined, t258698, uint32_t(3)); }))))); bool back6_108700 = (((num(get(self, NM(7), SITE(167529))) * to2_108699) <= 0.0) && !equal(get(self, NM(7), SITE(167530)), Value(0.0))); double rate_108701 = ((back6_108700 ? 9.0 : 4.2) * num(dt_108696));
(void)({ const Value t258699 = self; const Value t258701 = get(t258699, NM(7), SITE(167531)); const Value t258702 = add(t258701, ({ const Value t258703[] = {Value((to2_108699 - num(get(self, NM(7), SITE(167532))))), Value((-rate_108701)), Value(rate_108701)}; call(G.clamp25_5238, undefined, t258703, uint32_t(3)); })); set(t258699, NM(7), t258702, SITE(167533)); t258702; });
return get(self, NM(7), SITE(167534));
}
// function 159663
Value w18596(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value S44_109499 = c.fn->held_()[0];  Value e_109511 = c[0]; 
return Value((((({ Value t261400 = get(e_109511, NM(110), SITE(170207)); less(t261400, Value((0.36 + (0.7 * num(get(self, NM(110), SITE(170208)))))), 2); }) && less(get(e_109511, NM(111), SITE(170209)), Value(0.0), 1)) && ({ Value t261401 = get(e_109511, NM(111), SITE(170210)); less(t261401, add(S44_109499, Value(1.0)), 2); })) && ({ double t261405 = ({ Value t261404 = get(self, NM(563), SITE(170211)); (num(t261404) - num(({ const Value t261403 = ({ Value t261402 = get(self, NM(3183), SITE(170212)); element(t261402, get(e_109511, NM(80), SITE(170213))); }); !t261403.none() ? t261403 : Value((-99.0)); }))); }); (t261405 > (G.AGAIN2_5344 / 2.0)); })));
}
// work 160073
Value w18659(const Call& c) { Globals& G = *now_; (void)c;     Value e_109703 = c[0]; 
return Value(({ double t262073 = (equal(get(e_109703, NM(2136), SITE(170903)), Value(6.0)) ? (0.35 * num(({ const Value t262066[] = {e_109703, Value(8.0), Value(13.0)}; call(G.hours_5354, undefined, t262066, uint32_t(3)); }))) : ({ Value t262071 = ({ const Value t262067[] = {e_109703}; call(G.week_5355, undefined, t262067, uint32_t(1)); }); (num(t262071) * num(({ Value t262070 = ({ const Value t262068[] = {e_109703, Value(7.2), Value(11.9)}; call(G.hours_5354, undefined, t262068, uint32_t(3)); }); add(t262070, ({ const Value t262069[] = {e_109703, Value(13.0), Value(16.9)}; call(G.hours_5354, undefined, t262069, uint32_t(3)); })); }))); })); (t262073 * num(({ const Value t262072[] = {get(e_109703, NM(501), SITE(170904)), Value(0.0), Value(4.0)}; call(G.up3_5351, undefined, t262072, uint32_t(3)); }))); }));
}
// function 160154
Value w18733(const Call& c) { Globals& G = *now_; (void)c;     Value e_109779 = c[0]; 
return Value((({ Value t262641 = ({ const Value t262638[] = {e_109779, TX(2102), TX(13074), TX(594), TX(14453)}; call(G.at16_5353, undefined, t262638, uint32_t(5)); }); (num(t262641) * num(({ const Value t262639 = e_109779; ({ const Value t262640[] = {Value((-2.0)), Value(3.0)}; invoke(t262639, NM(624), SITE(171183), t262640, uint32_t(2)); }); }))); }) * 0.9));
}
// function 160184
Value w18761(const Call& c) { (void)c;     Value e_109807 = c[0]; 
return Value((({ Value t262807 = ({ const Value t262803 = e_109807; ({ const Value t262804[] = {TX(486), TX(600), TX(3654)}; invoke(t262803, NM(81), SITE(171267), t262804, uint32_t(3)); }); }); (num(t262807) * num(({ const Value t262805 = e_109807; ({ const Value t262806[] = {Value((-1.0)), Value(4.0)}; invoke(t262805, NM(624), SITE(171268), t262806, uint32_t(2)); }); }))); }) * 0.9));
}
// function 160243
Value w18816(const Call& c) { Globals& G = *now_; (void)c;     Value e_109862 = c[0]; 
return Value((({ double t263268 = ({ Value t263265 = (equal(get(e_109862, NM(104), SITE(171459)), TX(487)) ? ({ const Value t263261[] = {e_109862, TX(2230), TX(13074), TX(14452), TX(14481), TX(13105), TX(14482)}; call(G.at16_5353, undefined, t263261, uint32_t(7)); }) : Value((0.5 * num(({ const Value t263262[] = {e_109862, TX(14457), TX(14459), TX(2102)}; call(G.at16_5353, undefined, t263262, uint32_t(4)); }))))); (num(t263265) * num(add(({ const Value t263263 = e_109862; ({ const Value t263264[] = {Value(1300.0)}; invoke(t263263, NM(450), SITE(171460), t263264, uint32_t(1)); }); }), Value(0.3)))); }); (t263268 * num(({ Value t263267 = ({ Value t263266 = get(e_109862, NM(4081), SITE(171461)); add(t263266, get(e_109862, NM(426), SITE(171462))); }); add(t263267, Value((0.3 * num(get(e_109862, NM(502), SITE(171463)))))); }))); }) * 0.7));
}
// function 160483
Value w18989(const Call& c) { (void)c;     Value e_110043 = c[0]; 
return Value((({ Value t264279 = ({ const Value t264275 = e_110043; ({ const Value t264276[] = {TX(618), TX(14446)}; invoke(t264275, NM(81), SITE(172002), t264276, uint32_t(2)); }); }); (num(t264279) * num(({ const Value t264277 = e_110043; ({ const Value t264278[] = {Value(1.0), Value(6.0)}; invoke(t264277, NM(624), SITE(172003), t264278, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160491
Value w18997(const Call& c) { (void)c;     Value e_110051 = c[0]; 
return Value((({ Value t264330 = ({ Value t264327 = ({ Value t264326 = get(e_110051, NM(549), SITE(172025)); add(t264326, Value((0.5 * num(get(e_110051, NM(426), SITE(172026)))))); }); add(t264327, Value((0.5 * num(get(e_110051, NM(4081), SITE(172027)))))); }); (num(t264330) * num(({ const Value t264328 = e_110051; ({ const Value t264329[] = {TX(14446)}; invoke(t264328, NM(81), SITE(172028), t264329, uint32_t(1)); }); }))); }) * 0.8));
}
// function 160497
Value w19001(const Call& c) { (void)c;     Value e_110055 = c[0]; 
return Value(({ double t264364 = ({ double t264363 = ({ Value t264360 = ({ const Value t264356 = e_110055; ({ const Value t264357[] = {Value(75.0), Value(195.0)}; invoke(t264356, NM(652), SITE(172046), t264357, uint32_t(2)); }); }); (num(t264360) * num(({ const Value t264358 = e_110055; ({ const Value t264359[] = {Value((-3.0)), Value(3.0)}; invoke(t264358, NM(624), SITE(172047), t264359, uint32_t(2)); }); }))); }); (t264363 * num(({ const Value t264361 = e_110055; ({ const Value t264362[] = {TX(2056), TX(179), TX(14434), TX(265)}; invoke(t264361, NM(81), SITE(172048), t264362, uint32_t(4)); }); }))); }); (t264364 * (truthy(get(e_110055, NM(1886), SITE(172049))) ? 0.5 : 1.0)); }));
}
// function 161484
Value w19142(const Call& c) { (void)c;     Value p_110538 = c[0]; 
return Value(!equal(get(p_110538, NM(2342), SITE(173791)), TX(622)));
}
// shape 161856
Value w19187(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_110666 = ({ Value t266802 = G.HORN_5393; element(t266802, ({ const Value t266801 = get(self, NM(104), SITE(174311)); truthy(t266801) ? t266801 : TX(49); })); }); double n3_110667 = 1025.0; Value w_110668 = ({ const Value t266803[] = {Value(n3_110667)}; construct(global(NM(205), SITE(174312)), t266803, uint32_t(1)); });
(void)({ const Value t266804 = get(self, NM(104), SITE(174313)); set(self, NM(4139), t266804, SITE(174314)); t266804; });
{ double i_110669 = 0.0;
for (; (i_110669 < n3_110667); (i_110669 = (i_110669 + 1.0))) {
{
double x_110670 = (((i_110669 / (n3_110667 - 1.0)) * 2.0) - 1.0);
(void)({ double t266808 = i_110669; ({ const double t266807 = ({ double t266806 = std::tanh((num(get(h4_110666, NM(2009), SITE(174315))) * (x_110670 + ((0.12 * x_110670) * x_110670)))); (t266806 / std::tanh(num(get(h4_110666, NM(2009), SITE(174316))))); }); put(w_110668, Value(t266808), Value(t266807)); t266807; }); });
}
} }
(void)({ const Value t266809 = w_110668; set(get(self, NM(203), SITE(174317)), NM(722), t266809, SITE(174318)); t266809; });
(void)({ Value t266811 = get(get(self, NM(4144), SITE(174320)), NM(4063), SITE(174321)); ({ const Value t266810 = get(h4_110666, NM(319), SITE(174319)); set(t266811, NM(114), t266810, SITE(174322)); t266810; }); });
(void)({ Value t266813 = get(get(self, NM(4145), SITE(174324)), NM(4063), SITE(174325)); ({ const double t266812 = (num(get(h4_110666, NM(319), SITE(174323))) * 0.8); set(t266813, NM(114), Value(t266812), SITE(174326)); t266812; }); });
(void)({ Value t266815 = get(get(self, NM(4140), SITE(174328)), NM(4063), SITE(174329)); ({ const double t266814 = (num(get(h4_110666, NM(319), SITE(174327))) * 1.3); set(t266815, NM(114), Value(t266814), SITE(174330)); t266814; }); });
(void)({ Value t266817 = get(get(self, NM(4147), SITE(174332)), NM(4063), SITE(174333)); ({ const Value t266816 = element(get(h4_110666, NM(58), SITE(174331)), 0.0); set(t266817, NM(114), t266816, SITE(174334)); t266816; }); });
(void)({ Value t266819 = get(get(self, NM(4147), SITE(174336)), NM(881), SITE(174337)); ({ const Value t266818 = element(get(h4_110666, NM(58), SITE(174335)), 1.0); set(t266819, NM(114), t266818, SITE(174338)); t266818; }); });
(void)({ Value t266821 = get(get(self, NM(4148), SITE(174340)), NM(4063), SITE(174341)); ({ const Value t266820 = get(h4_110666, NM(320), SITE(174339)); set(t266821, NM(114), t266820, SITE(174342)); t266820; }); });
(void)({ Value t266823 = get(get(self, NM(4149), SITE(174344)), NM(4063), SITE(174345)); ({ const double t266822 = (num(get(h4_110666, NM(320), SITE(174343))) * 1.15); set(t266823, NM(114), Value(t266822), SITE(174346)); t266822; }); });
(void)({ Value t266825 = get(get(self, NM(4093), SITE(174348)), NM(881), SITE(174349)); ({ const double t266824 = (num(get(h4_110666, NM(4093), SITE(174347))) * 2.0); set(t266825, NM(114), Value(t266824), SITE(174350)); t266824; }); });
return undefined;
}
// pick 162738
Value w19298(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_111114 = c[0]; Box* g_111115 = box(c[1]); 
if (truthy(({ Value t268161; t268161 = ({ const Value t268162 = get(self, NM(887), SITE(175515)); if (t268162.none()) goto L268160; get(t268162, NM(459), SITE(175516)); }); L268160: t268161; }))) {
return ({ const Value t268172 = ({ const Value t268163 = self; ({ const Value t268164[] = {g_111115->v}; invoke(t268163, NM(3579), SITE(175517), t268164, uint32_t(1)); }); }); truthy(t268172) ? t268172 : (truthy(({ const Value t268171 = ({ Value t268168 = G.ELSE_5419; element(t268168, g_111115->v); }); !truthy(t268171) ? t268171 : Value(!truthy(({ const Value t268169 = G.NOELSE_5425; ({ const Value t268170[] = {g_111115->v}; invoke(t268169, NM(84), SITE(175519), t268170, uint32_t(1)); }); }))); })) ? ({ const Value t268165 = self; ({ const Value t268166[] = {({ Value t268167 = G.ELSE_5419; element(t268167, g_111115->v); })}; invoke(t268165, NM(3579), SITE(175518), t268166, uint32_t(1)); }); }) : null); });
}
Value V5_111116 = element(get(self, NM(296), SITE(175520)), who3_111114);
if (!truthy(V5_111116)) {
return null;
}
if (truthy(({ const Value t268173 = g_111115->v; ({ const Value t268174[] = {TX(2884)}; invoke(t268173, NM(443), SITE(175521), t268174, uint32_t(1)); }); }))) {
{
const Value t268177 = listOf(({ const Value t268175 = g_111115->v; ({ const Value t268176[] = {TX(2884)}; invoke(t268175, NM(20), SITE(175522), t268176, uint32_t(1)); }); })); Value grp_111131 = element(t268177, 0.0); Value c2_111132 = ({ Value t268179; t268179 = ({ const Value t268180 = element(V5_111116, grp_111131); if (t268180.none()) goto L268178; ({ const Value t268181[] = {Value(function(w19299, "", 1, {Value(reinterpret_cast<uint64_t>(g_111115), 0)}, 2))}; invoke(t268180, NM(208), SITE(175523), t268181, uint32_t(1)); }); }); L268178: t268179; });
if (truthy(c2_111132)) {
return c2_111132;
}
(void)(g_111115->v = grp_111131);
}
}
Value l_111117 = element(V5_111116, g_111115->v);
if (!truthy(l_111117)) {
return (truthy(({ Value t268185 = G.ELSE_5419; element(t268185, g_111115->v); })) ? ({ const Value t268182 = self; ({ const Value t268183[] = {who3_111114, ({ Value t268184 = G.ELSE_5419; element(t268184, g_111115->v); })}; invoke(t268182, NM(1137), SITE(175524), t268183, uint32_t(2)); }); }) : null);
}
{
Value q2_111134 = ({ const Value t268186 = l_111117; ({ const Value t268187[] = {Value(function(w19300, "", 1, {who3_111114, self}, 2))}; invoke(t268186, NM(70), SITE(175525), t268187, uint32_t(1)); }); });
if (truthy(lengthOf(q2_111134, SITE(175526)))) {
(void)(l_111117 = q2_111134);
}
}
Value lim9_111118 = ({ Value t268188 = G.LIMIT_5418; element(t268188, get(get(self, NM(76), SITE(175527)), NM(110), SITE(175528))); }); Value tame2_111119 = ({ const Value t268189 = l_111117; ({ const Value t268190[] = {Value(function(w19301, "", 1, {lim9_111118}, 2))}; invoke(t268189, NM(70), SITE(175529), t268190, uint32_t(1)); }); }); double low9_111120 = num(({ const Value t268191 = global(NM(14), SITE(175530)); ({ Arr* t268192 = array(1); spread(t268192, ({ const Value t268193 = l_111117; ({ const Value t268194[] = {Value(function(w19302, "", 1, {}, 2))}; invoke(t268193, NM(16), SITE(175531), t268194, uint32_t(1)); }); })); const Value t268192r = invoke(t268191, NM(134), SITE(175532), t268192->a, uint32_t(t268192->n)); keep(t268192); t268192r; }); }));
(void)(l_111117 = (truthy(lengthOf(tame2_111119, SITE(175534))) ? tame2_111119 : ({ const Value t268195 = l_111117; ({ const Value t268196[] = {Value(function(w19303, "", 1, {Value(low9_111120)}, 2))}; invoke(t268195, NM(70), SITE(175533), t268196, uint32_t(1)); }); })));
Value past_111121 = ({ const Value t268198 = get(self, NM(3034), SITE(175535)); const Value t268199 = add(who3_111114, g_111115->v); Value t268197 = element(t268198, t268199); if (!truthy(t268197)) { t268197 = Value(array()); put(t268198, t268199, t268197); } t268197; }); double rare4_111122 = Jmin(1.0, ({ Value t268206 = lengthOf(l_111117, SITE(175536)); (num(t268206) / num(({ const Value t268205 = ({ Value t268201; t268201 = lengthOf(({ const Value t268203 = ({ const Value t268202 = get(self, NM(292), SITE(175537)); if (t268202.none()) goto L268200; element(t268202, add(who3_111114, g_111115->v)); }); if (t268203.none()) goto L268200; ({ const Value t268204[] = {Value(function(w19304, "", 1, {lim9_111118}, 2))}; invoke(t268203, NM(70), SITE(175538), t268204, uint32_t(1)); }); }), SITE(175539)); L268200: t268201; }); truthy(t268205) ? t268205 : Value(1.0); }))); })); Value ago_111123 = Value(function(w19305, "ago", 1, {past_111121, Value(rare4_111122)}, 2)); Value old3_111124 = ({ Value t268211 = ({ const Value t268209 = ({ const Value t268207 = l_111117; ({ const Value t268208[] = {ago_111123}; invoke(t268207, NM(16), SITE(175540), t268208, uint32_t(1)); }); }); ({ const Value t268210[] = {Value(function(w19306, "", 2, {}, 2))}; invoke(t268209, NM(78), SITE(175541), t268210, uint32_t(1)); }); }); element(t268211, Jmax(0.0, (std::ceil((num(lengthOf(l_111117, SITE(175542))) * 0.3)) - 1.0))); }); Value pool4_111125 = ({ const Value t268212 = l_111117; ({ const Value t268213[] = {Value(function(w19307, "", 1, {ago_111123, old3_111124, past_111121, Value(rare4_111122)}, 2))}; invoke(t268212, NM(70), SITE(175543), t268213, uint32_t(1)); }); }); Value w_111126 = ({ const Value t268214 = pool4_111125; ({ const Value t268215[] = {Value(function(w19308, "", 1, {self}, 2))}; invoke(t268214, NM(16), SITE(175544), t268215, uint32_t(1)); }); });
double r4_111127 = ({ Value t268219 = ({ const Value t268216 = self; invoke(t268216, NM(1391), SITE(175545), nullptr, uint32_t(0)); }); (num(t268219) * num(({ const Value t268217 = w_111126; ({ const Value t268218[] = {Value(function(w19309, "", 2, {}, 2)), Value(0.0)}; invoke(t268217, NM(132), SITE(175546), t268218, uint32_t(2)); }); }))); }); double k_111128 = 0.0;
while ((({ double t268220 = k_111128; (t268220 < (num(lengthOf(pool4_111125, SITE(175547))) - 1.0)); }) && ((r4_111127 = ({ double t268221 = r4_111127; (t268221 - num(element(w_111126, k_111128))); })) > 0.0))) {
(k_111128 = (k_111128 + 1.0));
}
Value id_111129 = get(element(pool4_111125, k_111128), NM(80), SITE(175548)); Value n3_111130 = ({ const Value t268222 = past_111121; ({ const Value t268223[] = {id_111129}; invoke(t268222, NM(229), SITE(175549), t268223, uint32_t(1)); }); });
if (less(n3_111130, Value(0.0), 3)) {
(void)({ const Value t268224 = past_111121; ({ const Value t268225[] = {n3_111130, Value(1.0)}; invoke(t268224, NM(540), SITE(175550), t268225, uint32_t(2)); }); });
}
(void)({ const Value t268226 = past_111121; ({ const Value t268227[] = {id_111129}; invoke(t268226, NM(1190), SITE(175551), t268227, uint32_t(1)); }); });
(void)({ const double t268228 = Jmin(num(lengthOf(past_111121, SITE(175552))), 40.0); set(past_111121, NM(82), Value(t268228), SITE(175553)); t268228; });
(void)({ const Value t268229 = self; invoke(t268229, NM(400), SITE(175554), nullptr, uint32_t(0)); });
return element(pool4_111125, k_111128);
}
// q_ 164511
double f19485(Value v_112005) { 
return (Jround((num(v_112005) / 10.0)) * 10.0);
}
Value w19485(const Call& c) { (void)c;  return Value(f19485(c[0])); }
// front 164998
Value w19553(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_112417 = c[0]; Value Y_112418 = c[1]; Value k_112419 = c[2]; Value len3_112420 = c[3]; Value t271651 = c[4]; if (t271651.undef()) t271651 = Value(0.0); Value lamps4_112421 = t271651; 
Value K2_112422 = get(self, NM(1204), SITE(178420));
if (!truthy(K2_112422)) {
return undefined;
}
(void)({ const Value t271652 = self; invoke(t271652, NM(470), SITE(178421), nullptr, uint32_t(0)); });
(void)({ const Value t271653 = get(self, NM(545), SITE(178422)); ({ const Value t271654[] = {K2_112422, made(SHAPE(2695), {X_112417, Y_112418, k_112419, len3_112420, lamps4_112421, Value(array()), Value(function(w19554, "laneZ", 0, {}, 2))})}; invoke(t271653, NM(149), SITE(178423), t271654, uint32_t(2)); }); });
return undefined;
}
// pass 165627
Value w19607(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t272016 = false; set(self, NM(610), Value(t272016), SITE(178822)); t272016; });
(void)({ const bool t272017 = true; set(self, NM(3177), Value(t272017), SITE(178823)); t272017; });
return undefined;
}
// function 165634
Value w19611(const Call& c) { (void)c;     Value p_112625 = c[0]; Value q2_112626 = c[1]; 
return Value(({ Value t272179 = get(p_112625, NM(103), SITE(179015)); (num(t272179) - num(get(q2_112626, NM(103), SITE(179016)))); }));
}
// step 166031
Value w19632(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t272552 = c[0]; needObject(t272552); Value v_112740 = get(t272552, NM(296), SITE(179362)); Value dt_112741 = get(t272552, NM(2648), SITE(179363)); Value red_112742 = get(t272552, NM(24), SITE(179364)); Value t272553 = get(t272552, NM(2027), SITE(179365)); if (t272553.undef()) t272553 = Value(0.0); Value gas_112743 = t272553; Value t272554 = get(t272552, NM(191), SITE(179366)); if (t272554.undef()) t272554 = Value(0.0); Value foot8_112744 = t272554; Value t272555 = get(t272552, NM(2621), SITE(179367)); if (t272555.undef()) t272555 = Value(0.0); Value cruise_112745 = t272555; Value t272556 = get(t272552, NM(488), SITE(179368)); if (t272556.undef()) t272556 = Value(0.0); Value box11_112746 = t272556; Value t272557 = get(t272552, NM(38), SITE(179369)); if (t272557.undef()) t272557 = Value(1.0); Value gear_112747 = t272557; Value t272558 = get(t272552, NM(0), SITE(179370)); if (t272558.undef()) t272558 = Value(2000.0); Value rpm_112748 = t272558; Value t272559 = get(t272552, NM(2025), SITE(179371)); if (t272559.undef()) t272559 = Value(800.0); Value idle5_112749 = t272559; Value t272560 = get(t272552, NM(2006), SITE(179372)); if (t272560.undef()) t272560 = Value(6000.0); Value redline_112750 = t272560; Value t272561 = get(t272552, NM(2607), SITE(179373)); if (t272561.undef()) t272561 = Value(0.0); Value shifting_112751 = t272561; 
if (!less(dt_112741, Value(0.0), 1)) {
return (truthy(get(self, NM(220), SITE(179375))) ? get(self, NM(143), SITE(179374)) : null);
}
(void)({ const Value t272562 = self; const Value t272564 = get(t272562, NM(1079), SITE(179376)); const Value t272565 = add(t272564, dt_112741); set(t272562, NM(1079), t272565, SITE(179377)); t272565; });
(void)({ const Value t272566 = self; const Value t272568 = get(t272566, NM(174), SITE(179378)); const Value t272569 = add(t272568, dt_112741); set(t272566, NM(174), t272569, SITE(179379)); t272569; });
if (equal(get(self, NM(1313), SITE(179380)), null)) {
(void)({ const Value t272570 = v_112740; set(self, NM(1313), t272570, SITE(179381)); t272570; });
}
if (less(get(self, NM(1079), SITE(179382)), Value(0.2), 1)) {
{
(void)({ const Value t272571 = self; const Value t272573 = get(t272571, NM(2680), SITE(179383)); const Value t272574 = add(t272573, Value((({ Value t272577 = ({ const Value t272575[] = {Value(({ double t272576 = (num(get(self, NM(1313), SITE(179384))) - num(v_112740)); (t272576 / num(get(self, NM(1079), SITE(179385)))); })), Value((-9.0)), Value(12.0)}; call(G.clamp31_5506, undefined, t272575, uint32_t(3)); }); (num(t272577) - num(get(self, NM(2680), SITE(179386)))); }) * 0.6))); set(t272571, NM(2680), t272574, SITE(179387)); t272574; });
(void)({ const Value t272578 = v_112740; set(self, NM(1313), t272578, SITE(179388)); t272578; });
(void)({ const double t272579 = 0.0; set(self, NM(1079), Value(t272579), SITE(179389)); t272579; });
}
}
if (((((!truthy(red_112742) || less(gas_112743, Value(0.05), 1)) || less(cruise_112745, Value(0.0), 1)) || less(v_112740, Value((-0.2)), 0)) || (less(foot8_112744, Value(0.05), 1) && !truthy(get(self, NM(220), SITE(179390)))))) {
{
(void)({ const bool t272580 = false; set(self, NM(220), Value(t272580), SITE(179391)); t272580; });
(void)({ const double t272581 = 0.0; set(self, NM(129), Value(t272581), SITE(179392)); t272581; });
return null;
}
}
double dv3_112752 = Jmax(0.0, (num(v_112740) - num(get(red_112742, NM(296), SITE(179393))))); double need3_112753 = ((dv3_112752 * dv3_112752) / (2.0 * Jmax(0.4, num(get(red_112742, NM(473), SITE(179394))))));
if (!truthy(get(self, NM(220), SITE(179395)))) {
{
if (((((need3_112753 < 1.0) || (need3_112753 > 5.0)) || less(get(red_112742, NM(473), SITE(179396)), Value(1.0), 0)) || less(v_112740, Value(1.0), 0))) {
return null;
}
(void)({ const bool t272582 = true; set(self, NM(220), Value(t272582), SITE(179397)); t272582; });
(void)({ const double t272583 = 0.0; set(self, NM(129), Value(t272583), SITE(179398)); t272583; });
}
}
if (less(v_112740, Value(0.15), 0)) {
(void)({ const double t272584 = 0.35; set(self, NM(129), Value(t272584), SITE(179399)); t272584; });
} else {
{
double want_112755 = Jmin(4.5, ((less(get(red_112742, NM(473), SITE(179400)), Value(1.5), 0) && less(v_112740, Value(2.0), 0)) ? 1.6 : need3_112753));
(void)({ const Value t272588 = ({ const Value t272585[] = {({ Value t272587 = get(self, NM(129), SITE(179401)); add(t272587, Value((num(({ const Value t272586[] = {Value(((want_112755 - num(get(self, NM(2680), SITE(179402)))) * 0.22)), Value((-1.2)), Value(0.7)}; call(G.clamp31_5506, undefined, t272586, uint32_t(3)); })) * num(dt_112741)))); }), Value(0.0), Value(0.7)}; call(G.clamp31_5506, undefined, t272585, uint32_t(3)); }); set(self, NM(129), t272588, SITE(179403)); t272588; });
}
}
Value act5_112754 = Value(array());
if (truthy(({ const Value t272593 = ({ const Value t272591 = ({ const Value t272590 = ({ const Value t272589 = box11_112746; !truthy(t272589) ? t272589 : Value(less(gear_112747, Value(1.0), 1)); }); !truthy(t272590) ? t272590 : Value(!truthy(shifting_112751)); }); !truthy(t272591) ? t272591 : Value(less(get(self, NM(174), SITE(179404)), Value(0.45), 1)); }); !truthy(t272593) ? t272593 : Value(less(rpm_112748, Value(({ double t272592 = (num(idle5_112749) * 1.7); Jmax(t272592, (num(redline_112750) * 0.24)); })), 0)); }))) {
{
(void)({ const double t272594 = 0.0; set(self, NM(174), Value(t272594), SITE(179405)); t272594; });
(void)({ const Value t272595 = act5_112754; ({ const Value t272596[] = {TX(3003)}; invoke(t272595, NM(2), SITE(179406), t272596, uint32_t(1)); }); });
}
}
return ({ const Value t272597 = made(SHAPE(2705), {get(self, NM(129), SITE(179407)), Value(0.0), Value(true), act5_112754}); set(self, NM(143), t272597, SITE(179408)); t272597; });
}
// function 167807
Value w19776(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value m3_113410 = c[0]; 
(void)({ const Value t274972 = null; set(self, NM(2976), t274972, SITE(181793)); t274972; });
if (!truthy(({ const Value t274973 = m3_113410; invoke(t274973, NM(3866), SITE(181794), nullptr, uint32_t(0)); }))) {
(void)({ const Value t274974 = G.CANNOT_255; set(self, NM(2603), t274974, SITE(181795)); t274974; });
} else {
if (truthy(get(self, NM(1850), SITE(181796)))) {
(void)({ const Value t274976 = ({ const Value t274975[] = {self}; construct(get(m3_113410, NM(3868), SITE(181797)), t274975, uint32_t(1)); }); set(self, NM(1603), t274976, SITE(181798)); t274976; });
}
}
return undefined;
}
// manual 167831
Value w19781(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t275002 = ({ const Value t274998 = ({ const Value t274997 = ({ const Value t274996 = ({ const Value t274995 = ({ const Value t274991 = ({ const bool t274990 = !truthy(get(self, NM(2540), SITE(181821))); !t274990 ? Value(t274990) : get(self, NM(2652), SITE(181822)); }); !truthy(t274991) ? t274991 : get(self, NM(1850), SITE(181823)); }); !truthy(t274995) ? t274995 : Value(!!truthy(({ Value t274993; t274993 = ({ const Value t274994 = get(self, NM(1603), SITE(181824)); if (t274994.none()) goto L274992; get(t274994, NM(2641), SITE(181825)); }); L274992: t274993; }))); }); !truthy(t274996) ? t274996 : Value(!!truthy(get(self, NM(515), SITE(181826)))); }); !truthy(t274997) ? t274997 : Value(!truthy(get(get(self, NM(515), SITE(181827)), NM(457), SITE(181828)))); }); !truthy(t274998) ? t274998 : Value(!truthy(get(self, NM(143), SITE(181829)))); }); !truthy(t275002) ? t275002 : Value(!truthy(({ Value t275000; t275000 = ({ const Value t275001 = get(self, NM(2653), SITE(181830)); if (t275001.none()) goto L274999; get(t275001, NM(4207), SITE(181831)); }); L274999: t275000; }))); });
}
// filling 168656
Value f19860(Value X_113868, double Y_113869, Value x_113697, Box* fuel2_113740, Box* level2_113742) { Globals& G = *now_; 
(void)({ const Value t276893 = TX(12); set(x_113697, NM(27), t276893, SITE(184168)); t276893; });
(void)({ const Value t276894[] = {x_113697, fuel2_113740->v, X_113868, Value(Y_113869)}; call(G.ink_55, undefined, t276894, uint32_t(4)); });
(void)({ const Value t276895[] = {X_113868, Value(Y_113869)}; call(level2_113742->v, undefined, t276895, uint32_t(2)); });
return undefined;
}
// lean 169889
Value w19989(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_114403 = ({ const Value t278078 = get(self, NM(220), SITE(185174)); !truthy(t278078) ? t278078 : ({ const Value t278077 = self; invoke(t278077, NM(208), SITE(185175), nullptr, uint32_t(0)); }); });
if (!truthy(p_114403)) {
return Value(0.0);
}
double a2_114404 = ({ Value t278083 = ({ const Value t278079 = self; ({ const Value t278080[] = {p_114403, get(get(self, NM(16), SITE(185176)), NM(526), SITE(185177))}; invoke(t278079, NM(1757), SITE(185178), t278080, uint32_t(2)); }); }); (num(t278083) - num(({ const Value t278081 = self; ({ const Value t278082[] = {p_114403, get(get(self, NM(16), SITE(185179)), NM(12), SITE(185180))}; invoke(t278081, NM(1757), SITE(185181), t278082, uint32_t(2)); }); }))); }); double b_114405 = std::fabs(a2_114404);
return Value(((b_114405 < 0.1) ? 0.0 : (Jsign(a2_114404) * Jpow(num(({ const Value t278084[] = {Value(((b_114405 - 0.1) / 0.85))}; call(G.clamp39_5627, undefined, t278084, uint32_t(1)); })), 1.5))));
}
// cued 171019
Value w20080(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_114792 = c[0]; 
Value W9_114793 = get(self, NM(219), SITE(186555)); Value L5_114794 = get(self, NM(2608), SITE(186556)); Value m3_114795 = get(self, NM(1072), SITE(186557));
if (equal(get(L5_114794, NM(3917), SITE(186558)), null)) {
{
(void)({ const Value t279433 = TX(2397); set(W9_114793, NM(1913), t279433, SITE(186559)); t279433; });
(void)({ const double t279434 = 0.0; set(W9_114793, NM(197), Value(t279434), SITE(186560)); t279434; });
(void)({ const bool t279435 = false; set(W9_114793, NM(2268), Value(t279435), SITE(186561)); t279435; });
return undefined;
}
}
Value c2_114796 = ({ const Value t279436 = L5_114794; const Value t279438 = get(t279436, NM(533), SITE(186562)); const Value t279439 = add(t279438, Value((num(dt_114792) * 1000.0))); set(t279436, NM(533), t279439, SITE(186563)); t279439; });
if (less(c2_114796, get(L5_114794, NM(123), SITE(186564)), 0)) {
{
(void)({ const Value t279440 = TX(2397); set(W9_114793, NM(1913), t279440, SITE(186565)); t279440; });
(void)({ const double t279441 = 0.0; set(W9_114793, NM(197), Value(t279441), SITE(186566)); t279441; });
return undefined;
}
}
if (equal(get(W9_114793, NM(1913), SITE(186567)), TX(2397))) {
{
(void)({ const Value t279442 = TX(616); set(W9_114793, NM(1913), t279442, SITE(186568)); t279442; });
(void)({ const Value t279443 = get(m3_114795, NM(103), SITE(186569)); set(self, NM(123), t279443, SITE(186570)); t279443; });
(void)({ const bool t279444 = false; set(W9_114793, NM(2268), Value(t279444), SITE(186571)); t279444; });
}
}
(void)({ const double t279446 = ({ double t279445 = G.LAMPS8_5667; Jmin(t279445, double(i32(((num(c2_114796) - num(get(L5_114794, NM(123), SITE(186572)))) / 900.0)) | i32(0.0))); }); set(W9_114793, NM(197), Value(t279446), SITE(186573)); t279446; });
if ((!truthy(get(W9_114793, NM(2268), SITE(186574))) && (({ Value t279447 = get(m3_114795, NM(103), SITE(186575)); (num(t279447) - num(get(self, NM(123), SITE(186576)))); }) > 0.4))) {
(void)({ const bool t279448 = true; set(W9_114793, NM(2268), Value(t279448), SITE(186577)); t279448; });
}
if (less(c2_114796, get(L5_114794, NM(3917), SITE(186578)), 3)) {
{
(void)({ const Value t279449 = TX(2897); set(W9_114793, NM(1913), t279449, SITE(186579)); t279449; });
(void)({ const double t279450 = 0.0; set(W9_114793, NM(197), Value(t279450), SITE(186580)); t279450; });
(void)({ const double t279451 = ((num(c2_114796) - num(get(L5_114794, NM(3917), SITE(186581)))) / 1000.0); set(W9_114793, NM(174), Value(t279451), SITE(186582)); t279451; });
(void)({ const bool t279452 = true; set(self, NM(1136), Value(t279452), SITE(186583)); t279452; });
}
}
return undefined;
}
// lines 172298
Value w20220(const Call& c) { Globals& G = *now_; (void)c;     Value x_115034 = c[0]; 
return ({ Arr* t279958 = array(7); t279958->push(listed({TX(2652), TX(14984), TX(577)})); t279958->push(listed({TX(2), glue({TX(15362), ({ const Value t279959[] = {G.FOOT4_5692}; call(G.cap2_5694, undefined, t279959, uint32_t(1)); }), TX(2884)})})); t279958->push(listed({TX(2), TX(15363)})); t279958->push(listed({TX(2652), TX(15286), TX(15104)})); t279958->push(listed({TX(2652), TX(15364), TX(15104)})); spread(t279958, (equal(get(get(x_115034, NM(473), SITE(187250)), NM(1597), SITE(187251)), TX(14994)) ? listed({listed({TX(2652), TX(15365), TX(6779)})}) : listed({listed({TX(2652), TX(15366), TX(6779)})}))); t279958->push(listed({TX(2652), TX(15367), TX(6779)})); Value{t279958}; });
}
// log 172359
Value w20240(const Call& c) { (void)c;     Value x_115049 = c[0]; Value k_115050 = c[1]; 
return glue({TX(15415), (equal(k_115050, TX(2897)) ? TX(15416) : TX(15417))});
}
// only 172364
Value w20242(const Call& c) { Globals& G = *now_; (void)c;     Value x_115051 = c[0]; 
return ({ const Value t279972 = ({ const Value t279969[] = {x_115051}; call(G.know_5698, undefined, t279969, uint32_t(1)); }); !truthy(t279972) ? t279972 : Value(!truthy(({ const Value t279970 = listed({TX(2652), TX(2650), TX(3493)}); ({ const Value t279971[] = {get(get(x_115051, NM(473), SITE(187264)), NM(4328), SITE(187265))}; invoke(t279970, NM(443), SITE(187266), t279971, uint32_t(1)); }); }))); });
}
// none 172443
Value w20272(const Call& c) { (void)c;     Value x_115078 = c[0]; 
(void)({ const double t279991 = 1.0; set(get(x_115078, NM(116), SITE(187285)), NM(2233), Value(t279991), SITE(187286)); t279991; });
return TX(15524);
}
// foreign 173441
Value w20430(const Call& c) { (void)c;     Value e_115272 = c[0]; Value car3_115273 = c[1]; 
return Value(!!truthy(({ const Value t280167 = ({ const Value t280166 = get(car3_115273, NM(2182), SITE(187562)); truthy(t280166) ? t280166 : ({ Value t280164; t280164 = ({ const Value t280165 = e_115272; if (t280165.none()) goto L280163; get(t280165, NM(87), SITE(187563)); }); L280163: t280164; }); }); truthy(t280167) ? t280167 : Value(!less(get(car3_115273, NM(80), SITE(187564)), Value(0.0), 3)); })));
}
// flatK 173696
Value w20486(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115372 = c[0]; Value e_115373 = c[1]; Value i_115374 = c[2]; Value dist_115375 = c[3]; 
return (truthy(({ const Value t280347[] = {s2_115372, e_115373, dist_115375}; call(G.flat10_5843, undefined, t280347, uint32_t(3)); })) ? ({ const Value t280346[] = {i_115374}; call(G.shortK_5841, undefined, t280346, uint32_t(1)); }) : Value(1.0));
}
// text 174281
Value w20642(const Call& c) { (void)c;      
return TX(15992);
}
// function 175054
Value w20748(const Call& c) { (void)c;     Value x_115839 = c[0]; 
return Value(!truthy(get(x_115839, NM(2131), SITE(188761))));
}
// buildPrice 176142
Value w20820(const Call& c) { Globals& G = *now_; (void)c;     Value c2_115997 = c[0]; 
return ({ const Value t282171[] = {Value(({ double t282176 = ({ double t282174 = (num(get(({ Value t282172 = G.CARS6_5749; element(t282172, get(c2_115997, NM(532), SITE(189083))); }), NM(2149), SITE(189084))) * 0.18); (t282174 + (num(get(({ Value t282173 = G.CARS6_5749; element(t282173, get(c2_115997, NM(532), SITE(189085))); }), NM(488), SITE(189086))) * 0.1)); }); (t282176 + (num(get(({ Value t282175 = G.CARS6_5749; element(t282175, get(c2_115997, NM(532), SITE(189087))); }), NM(2279), SITE(189088))) * 0.25)); }))}; call(G.round52_5739, undefined, t282171, uint32_t(1)); });
}
// function 176384
Value w20866(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116089 = c[0]; 
return ({ const Value t282458[] = {glue({TX(16309), ({ const Value t282459[] = {get(c2_116089, NM(532), SITE(189417))}; call(G.the_5759, undefined, t282459, uint32_t(1)); })}), listed({TX(3140), get(c2_116089, NM(80), SITE(189418))}), made(SHAPE(2852), {glue({get(get(c2_116089, NM(2148), SITE(189419)), NM(12), SITE(189420)), TX(3223), (less(get(get(c2_116089, NM(2148), SITE(189421)), NM(12), SITE(189422)), Value(1.0), 1) ? TX(295) : TX(2)), TX(3138)}), Value(1.0)})}; call(G.ch_5995, undefined, t282458, uint32_t(3)); });
}
// function 176460
Value w20896(const Call& c) { Globals& G = *now_; (void)c;     Value x_116167 = c[0]; 
return ({ const Value t282895[] = {glue({TX(3333), ({ const Value t282896[] = {get(x_116167, NM(532), SITE(189855))}; call(G.the_5759, undefined, t282896, uint32_t(1)); })}), listed({TX(3063), get(x_116167, NM(80), SITE(189856))})}; call(G.go_5996, undefined, t282895, uint32_t(2)); });
}
// slip 176463
Value w20899(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116171 = c[0]; 
Value p_116172 = get(s2_116171, NM(2222), SITE(189861));
if (truthy(get(p_116172, NM(670), SITE(189862)))) {
return made(SHAPE(2876), {TX(3025), get(p_116172, NM(91), SITE(189863)), ({ const Value t282909 = ({ const Value t282907 = ({ Arr* t282903 = array(2); t282903->push(({ Value t282905; t282905 = ({ const Value t282906 = get(p_116172, NM(2329), SITE(189864)); if (t282906.none()) goto L282904; get(t282906, NM(174), SITE(189865)); }); L282904: t282905; })); spread(t282903, get(p_116172, NM(210), SITE(189866))); Value{t282903}; }); ({ const Value t282908[] = {global(NM(332), SITE(189867))}; invoke(t282907, NM(70), SITE(189868), t282908, uint32_t(1)); }); }); ({ const Value t282910[] = {TX(67)}; invoke(t282909, NM(17), SITE(189869), t282910, uint32_t(1)); }); }), (looseEqual(get(p_116172, NM(2201), SITE(189872)), null) ? null : made(SHAPE(2877), {get(p_116172, NM(2201), SITE(189870)), get(p_116172, NM(2328), SITE(189871))})), ({ Arr* t282911 = array(4); t282911->push(listed({TX(16479), ({ const Value t282912[] = {get(p_116172, NM(57), SITE(189873))}; call(G.kms_5993, undefined, t282912, uint32_t(1)); })})); spread(t282911, (truthy(get(p_116172, NM(267), SITE(189878))) ? listed({listed({TX(16480), ({ const Value t282913[] = {get(p_116172, NM(267), SITE(189874))}; call(G.kms_5993, undefined, t282913, uint32_t(1)); })})}) : (({ Value t282915 = get(p_116172, NM(762), SITE(189876)); less(t282915, add(get(p_116172, NM(57), SITE(189877)), Value(0.5)), 1); }) ? listed({listed({TX(16481), ({ const Value t282914[] = {get(p_116172, NM(762), SITE(189875))}; call(G.kms_5993, undefined, t282914, uint32_t(1)); })})}) : Value(array())))); spread(t282911, ({ const Value t282917 = ({ const Value t282916 = get(p_116172, NM(2254), SITE(189879)); truthy(t282916) ? t282916 : Value(array()); }); ({ const Value t282918[] = {Value(function(w20900, "", 1, {}, 2))}; invoke(t282917, NM(16), SITE(189880), t282918, uint32_t(1)); }); })); spread(t282911, (truthy(({ const Value t282921 = get(p_116172, NM(2164), SITE(189884)); !truthy(t282921) ? t282921 : Value(!looseEqual(get(p_116172, NM(2201), SITE(189885)), null)); })) ? listed({listed({TX(16475), ({ const Value t282919[] = {get(p_116172, NM(2164), SITE(189881))}; call(G.kms_5993, undefined, t282919, uint32_t(1)); })}), listed({TX(16482), (truthy(get(p_116172, NM(441), SITE(189883))) ? add(TX(5096), ({ const Value t282920[] = {get(p_116172, NM(441), SITE(189882))}; call(G.money_5738, undefined, t282920, uint32_t(1)); })) : TX(16483))})}) : Value(array()))); Value{t282911}; }), get(p_116172, NM(1339), SITE(189886)), ({ const Value t282922 = G.ROADDO_5879; ({ const Value t282923[] = {Value(function(w20901, "", 1, {p_116172}, 2))}; invoke(t282922, NM(16), SITE(189887), t282923, uint32_t(1)); }); }), listed({made(SHAPE(850), {TX(2), TX(2), listed({({ const Value t282924[] = {(truthy(get(p_116172, NM(2226), SITE(189888))) ? TX(16484) : TX(3342)), listed({TX(2613)}), made(SHAPE(903), {Value(true)})}; call(G.ch_5995, undefined, t282924, uint32_t(3)); })})})})});
}
return made(SHAPE(2878), {TX(3025), (truthy(get(p_116172, NM(2266), SITE(189890))) ? TX(16485) : get(p_116172, NM(91), SITE(189889))), ({ const Value t282928 = ({ const Value t282926 = ({ Arr* t282925 = array(2); t282925->push(get(p_116172, NM(2374), SITE(189891))); spread(t282925, get(p_116172, NM(1884), SITE(189892))); Value{t282925}; }); ({ const Value t282927[] = {global(NM(332), SITE(189893))}; invoke(t282926, NM(70), SITE(189894), t282927, uint32_t(1)); }); }); ({ const Value t282929[] = {TX(67)}; invoke(t282928, NM(17), SITE(189895), t282929, uint32_t(1)); }); }), ({ Arr* t282930 = array(2); spread(t282930, ({ const Value t282932 = ({ const Value t282931 = get(p_116172, NM(2254), SITE(189896)); truthy(t282931) ? t282931 : Value(array()); }); ({ const Value t282933[] = {Value(function(w20902, "", 1, {}, 2))}; invoke(t282932, NM(16), SITE(189897), t282933, uint32_t(1)); }); })); spread(t282930, (less(({ Value t282939; t282939 = ({ const Value t282940 = get(p_116172, NM(2254), SITE(189900)); if (t282940.none()) goto L282938; lengthOf(t282940, SITE(189901)); }); L282938: t282939; }), Value(1.0), 1) ? listed({listed({TX(16486), ({ const Value t282934[] = {({ const Value t282935[] = {({ const Value t282936 = get(p_116172, NM(2254), SITE(189898)); ({ const Value t282937[] = {Value(function(w20903, "", 1, {}, 2))}; invoke(t282936, NM(16), SITE(189899), t282937, uint32_t(1)); }); })}; call(G.sum3_5737, undefined, t282935, uint32_t(1)); })}; call(G.plus_5817, undefined, t282934, uint32_t(1)); })})}) : Value(array()))); Value{t282930}; }), get(p_116172, NM(2104), SITE(189902)), listed({made(SHAPE(850), {TX(2), ({ const Value t282946 = ({ Value t282942; t282942 = ({ const Value t282945 = ({ const Value t282943 = get(s2_116171, NM(2293), SITE(189903)); ({ const Value t282944[] = {Value((-1.0))}; invoke(t282943, NM(81), SITE(189904), t282944, uint32_t(1)); }); }); if (t282945.none()) goto L282941; get(t282945, NM(174), SITE(189905)); }); L282941: t282942; }); truthy(t282946) ? t282946 : TX(2); }), listed({({ const Value t282947[] = {TX(3342), listed({TX(2613)}), made(SHAPE(903), {Value(true)})}; call(G.ch_5995, undefined, t282947, uint32_t(3)); })})})})});
}
// run 176639
Value w21022(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t283726; t283726 = ({ const Value t283727 = get(get(get(self, NM(3871), SITE(190685)), NM(857), SITE(190686)), NM(654), SITE(190687)); if (t283727.none()) goto L283725; get(t283727, NM(563), SITE(190688)); }); L283725: t283726; });
}
// plan 177039
Value w21086(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan4_8354;
}
// function 177655
Value w21133(const Call& c) { (void)c;     Value c2_116650 = c[0]; 
double u_116651 = Jmod(num(get(c2_116650, NM(174), SITE(191740))), 3.4); Value a2_116652 = add(element(get(get(c2_116650, NM(887), SITE(191741)), NM(621), SITE(191742)), 0.0), Value((3.3 * 0.28))); Value k_116653 = get(get(c2_116650, NM(806), SITE(191743)), NM(152), SITE(191744));
if (!truthy(({ Value t284529; t284529 = ({ const Value t284530 = get(get(c2_116650, NM(103), SITE(191745)), NM(1146), SITE(191746)); if (t284530.none()) goto L284528; get(t284530, NM(4380), SITE(191747)); }); L284528: t284529; }))) {
(void)({ const Value t284531 = get(c2_116650, NM(124), SITE(191748)); ({ const Value t284532[] = {({ const Value t284533 = c2_116650; ({ const Value t284534[] = {a2_116652}; invoke(t284533, NM(481), SITE(191749), t284534, uint32_t(1)); }); }), get(get(c2_116650, NM(806), SITE(191750)), NM(8), SITE(191751)), Value(function(w21134, "", 1, {Value(u_116651)}, 2))}; invoke(t284531, NM(81), SITE(191752), t284532, uint32_t(3)); }); });
}
return undefined;
}
// still 178276
Value w21241(const Call& c) { Globals& G = *now_; (void)c;      
return G.still9_8374;
}
// function 178935
Value w21296(const Call& c) { (void)c;   const Value up6_117045 = c.fn->held_()[0]; const Value deck4_117047 = c.fn->held_()[1]; const Value G23_117044 = c.fn->held_()[2];  Value p2_117049 = c[0]; 
Value h4_117050 = ({ double t285574 = (num(up6_117045) - num(deck4_117047)); add(Value(t285574), get(G23_117044, NM(813), SITE(192549))); });
(void)({ const Value t285575 = p2_117049; ({ const Value t285576[] = {Value((-0.13)), Value((-0.01)), Value(0.26), Value(0.05), TX(16900)}; invoke(t285575, NM(61), SITE(192550), t285576, uint32_t(5)); }); });
(void)({ const Value t285577 = p2_117049; ({ const Value t285578[] = {Value((-0.035)), Value(0.03), Value(0.07), Value((num(h4_117050) * 0.55)), TX(4290)}; invoke(t285577, NM(61), SITE(192551), t285578, uint32_t(5)); }); });
(void)({ const Value t285579 = p2_117049; ({ const Value t285580[] = {Value((-0.02)), Value((num(h4_117050) * 0.5)), Value(0.04), Value(((num(h4_117050) * 0.5) - 0.03)), TX(16901)}; invoke(t285579, NM(61), SITE(192552), t285580, uint32_t(5)); }); });
(void)({ const Value t285581 = p2_117049; ({ const Value t285582[] = {Value((-0.06)), Value((num(h4_117050) - 0.035)), Value(0.12), Value(0.035), TX(357)}; invoke(t285581, NM(61), SITE(192553), t285582, uint32_t(5)); }); });
return undefined;
}
// function 179047
Value w21313(const Call& c) { (void)c;     Value c2_117092 = c[0]; 
return ({ const Value t285688 = c2_117092; ({ const Value t285689[] = {TX(4257), Value(function(w21314, "", 1, {c2_117092}, 2))}; invoke(t285688, NM(2445), SITE(192642), t285689, uint32_t(2)); }); });
}
// function 179082
Value w21328(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_117119 = c.fn->held_()[0];  Value p2_117121 = c[0]; 
return ({ const Value t285736[] = {p2_117121, get(c2_117119, NM(174), SITE(192695)), made(SHAPE(1021), {get(get(c2_117119, NM(103), SITE(192696)), NM(2423), SITE(192697)), get(get(c2_117119, NM(103), SITE(192698)), NM(2423), SITE(192699))})}; call(G.cat2_6113, undefined, t285736, uint32_t(3)); });
}
// haul3 179264
Value w21355(const Call& c) { (void)c;     Value m3_117222 = c[0]; Value x_117223 = c[1]; Value t_117224 = c[2]; 
return ({ double t285930 = (1.42 + (0.24 * std::sin((num(t_117224) * 7.0)))); f6116(m3_117222, x_117223, Value(t285930), made(SHAPE(1101), {Value(1.0), Value((-0.26))})); });
}
// LOW 179475
Value w21419(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW14_6181);
}
// function 179956
Value w21479(const Call& c) { (void)c;     Value c2_117403 = c[0]; 
const Value t286447 = c2_117403; needObject(t286447); Value P15_117404 = get(t286447, NM(887), SITE(193271)); double u_117405 = Jmod(num(get(c2_117403, NM(174), SITE(193272))), 31.0);
if (((u_117405 > 14.0) || equal(get(P15_117404, NM(1145), SITE(193273)), TX(3638)))) {
return undefined;
}
Value a2_117406 = add(get(P15_117404, NM(2343), SITE(193274)), Value(0.3)); double y_117407 = (truthy(({ const bool t286448 = equal(get(P15_117404, NM(1145), SITE(193275)), TX(3336)); t286448 ? Value(t286448) : get(get(get(c2_117403, NM(887), SITE(193276)), NM(81), SITE(193277)), NM(2469), SITE(193278)); })) ? 2.42 : 2.78); double fly3_117408 = ((u_117405 > 11.0) ? ((u_117405 - 11.0) / 3.0) : 0.0); double hop2_117409 = (std::floor((u_117405 / 2.4)) * 0.09);
(void)({ const Value t286449 = get(c2_117403, NM(124), SITE(193279)); ({ const Value t286450[] = {({ const Value t286451 = c2_117403; ({ const Value t286452[] = {add(add((truthy(get(get(get(c2_117403, NM(887), SITE(193281)), NM(81), SITE(193282)), NM(2469), SITE(193283))) ? a2_117406 : add(get(P15_117404, NM(186), SITE(193280)), Value(0.4))), Value(hop2_117409)), Value((fly3_117408 * 1.6)))}; invoke(t286451, NM(481), SITE(193284), t286452, uint32_t(1)); }); }), Value(({ Value t286453 = get(get(c2_117403, NM(806), SITE(193285)), NM(456), SITE(193286)); (num(t286453) - ((y_117407 + (fly3_117408 * 1.6)) * num(get(get(c2_117403, NM(806), SITE(193287)), NM(152), SITE(193288))))); })), Value(function(w21480, "", 1, {Value(fly3_117408), c2_117403}, 2))}; invoke(t286449, NM(81), SITE(193289), t286450, uint32_t(3)); }); });
return undefined;
}
// function 179985
Value w21485(const Call& c) { (void)c;   const Value u_117421 = c.fn->held_()[0]; const Value c2_117419 = c.fn->held_()[1]; Box* n3_117420 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value p_117422 = c[0]; 
return ({ const Value t286496 = p_117422; ({ const Value t286497[] = {Value(({ double t286499 = (num(u_117421) * 0.5); (t286499 + (0.05 * std::sin(num(({ Value t286498 = get(c2_117419, NM(174), SITE(193331)); add(t286498, Value((num(n3_117420->v) * 2.0))); }))))); })), Value(0.0), Value((0.08 + (num(u_117421) * 0.2))), listed({Value(210.0), Value(214.0), Value(216.0)}), Value((0.3 * (1.0 - num(u_117421))))}; invoke(t286496, NM(470), SITE(193332), t286497, uint32_t(5)); }); });
}
// lift5 180026
Value w21490(const Call& c) { (void)c;      
return undefined;
}
// function 180630
Value w21541(const Call& c) { (void)c;   const Value f3_117572 = c.fn->held_()[0];  Value c2_117573 = c[0]; 
if (truthy(get(get(c2_117573, NM(887), SITE(193615)), NM(143), SITE(193616)))) {
(void)({ const Value t286991[] = {c2_117573}; call(f3_117572, undefined, t286991, uint32_t(1)); });
}
return undefined;
}
// function 180676
Value w21557(const Call& c) { (void)c;   const Value c2_117605 = c.fn->held_()[0]; const double u_117606 = num(c.fn->held_()[1]);  Value p_117608 = c[0]; 
if (truthy(get(get(c2_117605, NM(103), SITE(193699)), NM(4406), SITE(193700)))) {
return undefined;
}
(void)({ const Value t287070 = p_117608; ({ const Value t287071[] = {Value(0.0), Value((-0.0 - ((u_117606 * u_117606) * 0.22))), Value(0.006), Value(0.011), TX(17070), Value(0.0)}; invoke(t287070, NM(472), SITE(193701), t287071, uint32_t(6)); }); });
return undefined;
}
// function 180915
Value w21598(const Call& c) { (void)c;   const Value P15_117708 = c.fn->held_()[0];  Value p_117711 = c[0]; 
return ({ const Value t287372 = p_117711; ({ const Value t287373[] = {add(get(P15_117708, NM(690), SITE(193941)), Value(0.52)), Value(1.5), Value(function(w21599, "", 1, {}, 2))}; invoke(t287372, NM(638), SITE(193942), t287373, uint32_t(3)); }); });
}
// rgb11 182131
Value w21764(const Call& c) { (void)c;     Value c2_118143 = c[0]; 
return ({ const Value t288501 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t288502[] = {Value(function(w21765, "", 1, {c2_118143}, 2))}; invoke(t288501, NM(16), SITE(194600), t288502, uint32_t(1)); }); });
}
// function 183250
Value w21868(const Call& c) { (void)c;     Value c2_118434 = c[0]; 
return get(get(c2_118434, NM(678), SITE(195064)), NM(1146), SITE(195065));
}
// at 183364
Value w21901(const Call& c) { (void)c;   const Value w_118530 = c.fn->held_()[0];  Value t_118531 = c[0]; 
return made(SHAPE(2944), {({ const Value t289343 = w_118530; ({ const Value t289344[] = {t_118531}; invoke(t289343, NM(81), SITE(195271), t289344, uint32_t(1)); }); })});
}
// function 183392
Value w21914(const Call& c) { (void)c;     Value c2_118562 = c[0]; 
return Value((less(get(c2_118562, NM(633), SITE(195318)), Value(1.0), 3) && less(get(c2_118562, NM(633), SITE(195319)), Value(4.0), 0)));
}
// function 183397
Value w21919(const Call& c) { (void)c;     Value c2_118564 = c[0]; 
return Value(!looseEqual(get(c2_118564, NM(177), SITE(195321)), null));
}
// function 183399
Value w21921(const Call& c) { (void)c;      
return Value(1.0);
}
// get 183871
static Sleeper g21973(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value u_118692 = c[0]; Value how_118693 = c[1]; 
Value r4_118694 = (co_await Wait{({ const Value t289819[] = {({ const Value t289820[] = {u_118692, TX(13947)}; construct(global(NM(3575), SITE(195704)), t289820, uint32_t(2)); })}; call(global(NM(1329), SITE(195703)), undefined, t289819, uint32_t(1)); })});
if (!truthy(get(r4_118694, NM(1336), SITE(195705)))) {
throw Thrown{({ const Value t289821[] = {u_118692}; construct(global(NM(1619), SITE(195706)), t289821, uint32_t(1)); })};
}
co_return ({ const Value t289822 = r4_118694; const Value t289823 = element(t289822, how_118693); call(t289823, t289822, nullptr, uint32_t(0)); });
}
Value w21973(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g21973(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 184409
Value w22051(const Call& c) { (void)c;   const double m3_118894 = num(c.fn->held_()[0]);  Value q2_118899 = c[0]; 
return Value(less(element(q2_118899, 2.0), Value(m3_118894), 0));
}
// tick 185587
Value w22257(const Call& c) { (void)c;   const Value snd_119471 = c.fn->held_()[0];  Value l_119475 = c[0]; 
return ({ Value t292244; t292244 = ({ const Value t292245 = snd_119471; if (t292245.none()) goto L292243; ({ const Value t292246[] = {l_119475}; invoke(t292245, NM(1315), SITE(198019), t292246, uint32_t(1)); }); }); L292243: t292244; });
}
// function 186363
Value w22366(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_119936 = c.fn->held_()[0]; const double a2_119934 = num(c.fn->held_()[1]); const Value c2_119931 = c.fn->held_()[2]; const Value w_119932 = c.fn->held_()[3];  Value x_119940 = c[0]; Value k_119941 = c[1]; 
(void)({ const Value t293435 = x_119940; ({ const Value t293436[] = {Value(0.0), Value(((-num(r4_119936)) * num(k_119941)))}; invoke(t293435, NM(187), SITE(198702), t293436, uint32_t(2)); }); });
(void)({ const Value t293437 = x_119940; ({ const Value t293438[] = {Value((-a2_119934))}; invoke(t293437, NM(279), SITE(198703), t293438, uint32_t(1)); }); });
(void)({ const Value t293439 = x_119940; ({ const Value t293440[] = {Value(0.0), Value((num(r4_119936) * num(k_119941)))}; invoke(t293439, NM(187), SITE(198704), t293440, uint32_t(2)); }); });
Value q2_119942 = ({ const Value t293441[] = {x_119940, k_119941}; construct(G.Pen2_2427, t293441, uint32_t(2)); });
(void)({ const Value t293442 = x_119940; ({ const Value t293443[] = {k_119941, Value((-num(k_119941)))}; invoke(t293442, NM(188), SITE(198705), t293443, uint32_t(2)); }); });
(void)({ const Value t293444 = q2_119942; ({ const Value t293445[] = {get(get(get(c2_119931, NM(473), SITE(198706)), NM(2190), SITE(198707)), NM(532), SITE(198708)), Value(0.0), Value(0.0), Value(1.0), made(SHAPE(1873), {get(get(get(c2_119931, NM(473), SITE(198709)), NM(2190), SITE(198710)), NM(1232), SITE(198711)), Value(2.0), Value(((-({ Value t293446 = (truthy(get(w_119932, NM(710), SITE(198714))) ? get(w_119932, NM(614), SITE(198712)) : get(w_119932, NM(481), SITE(198713))); (num(t293446) - num(get(w_119932, NM(613), SITE(198715)))); })) / num(r4_119936)))})}; invoke(t293444, NM(1146), SITE(198716), t293445, uint32_t(5)); }); });
return undefined;
}
// function 186620
Value w22403(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_120015 = c[0]; 
return Value(({ Value t293746 = get(q2_120015, NM(80), SITE(198974)); equal(t293746, get(self, NM(220), SITE(198975))); }));
}
// function 187780
Value w22551(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W9_120691 = num(c.fn->held_()[0]); const Value tip2_120690 = c.fn->held_()[1]; const double H7_120692 = num(c.fn->held_()[2]); const double r4_120693 = num(c.fn->held_()[3]); const Value q2_120683 = c.fn->held_()[4]; const Value arm3_120684 = c.fn->held_()[5];  Value p2_120696 = c[0]; 
return ({ const Value t295462 = p2_120696; ({ const Value t295463[] = {Value(((-W9_120691) * num(tip2_120690))), Value(0.0), Value(function(w22552, "", 1, {Value(W9_120691), Value(H7_120692), Value(r4_120693), q2_120683, tip2_120690, arm3_120684, self}, 2))}; invoke(t295462, NM(638), SITE(200400), t295463, uint32_t(3)); }); });
}
// splash 188251
Value w22608(const Call& c) { (void)c;     Value p_120964 = c[0]; Value t_120965 = c[1]; Value w_120966 = c[2]; Value n3_120967 = c[3]; Value t296087 = c[4]; if (t296087.undef()) t296087 = Value(5.0); Value seed2_120968 = t296087; 
{ double i_120969 = 0.0;
for (; less(Value(i_120969), n3_120967, 0); (i_120969 = (i_120969 + 1.0))) {
{
const Value t296089 = listOf(f380(t_120965, Value(2.1), Value(i_120969), seed2_120968)); Value u_120970 = element(t296089, 0.0); Value r4_120971 = element(t296089, 1.0);
(void)({ const Value t296090 = p_120964; ({ const Value t296091[] = {Value((num(({ const Value t296092[] = {Value(1.0)}; call(r4_120971, undefined, t296092, uint32_t(1)); })) * num(w_120966))), Value(((-0.02) - (0.24 * num(({ const Value t296093[] = {Value(2.0)}; call(r4_120971, undefined, t296093, uint32_t(1)); }))))), Value((0.015 + (0.06 * num(u_120970)))), Value((0.004 + (0.012 * num(u_120970)))), Value(0.0), glue({TX(17814), Value((0.42 * (1.0 - num(u_120970)))), TX(22)}), Value(0.006)}; invoke(t296090, NM(472), SITE(200813), t296091, uint32_t(7)); }); });
}
} }
return undefined;
}
// night10 188264
Value w22612(const Call& c) { (void)c;     Value p_120994 = c[0]; Value w_120995 = c[1]; Value h4_120996 = c[2]; Value a2_120997 = c[3]; Value b_120998 = c[4]; 
(void)({ const Value t296109 = p_120994; ({ const Value t296110[] = {Value((-0.1)), Value((-0.1)), add(w_120995, Value(0.2)), add(h4_120996, Value(0.2)), ({ const Value t296111 = p_120994; ({ const Value t296112[] = {Value(0.0), Value(0.0), Value(0.0), h4_120996, listed({Value(0.0), b_120998}), listed({Value(1.0), a2_120997})}; invoke(t296111, NM(127), SITE(200814), t296112, uint32_t(6)); }); }), Value(0.0)}; invoke(t296109, NM(61), SITE(200815), t296110, uint32_t(6)); }); });
return undefined;
}
// live 188522
Value w22642(const Call& c) { Globals& G = *now_; (void)c;     Value p_121146 = c[0]; Value t_121147 = c[1]; 
Value x_121148 = ({ const Value t296529[] = {Value(4.6), Value(6.7), ({ const Value t296530[] = {t_121147, Value(0.9), Value(4.4)}; call(G.st5_6506, undefined, t296530, uint32_t(3)); })}; call(G.mix37_6551, undefined, t296529, uint32_t(3)); });
(void)({ const Value t296531[] = {p_121146, made(SHAPE(1201), {Value(0.0), Value(2.0)}), x_121148, Value(1.0), made(SHAPE(1203), {Value((num(x_121148) * 3.0)), Value(1.0)})}; call(G.auto_6563, undefined, t296531, uint32_t(5)); });
(void)({ const Value t296532[] = {p_121146, Value(9.15), TX(2776), ({ Obj* t296533 = object(4); t296533->put(NM(174), t_121147); t296533->put(NM(370), Value((-1.0))); t296533->put(NM(361), (less(t_121147, Value(4.5), 0) ? TX(1416) : TX(286))); copyInto(t296533, (less(t_121147, Value(4.5), 0) ? made(SHAPE(1041), {made(SHAPE(161), {listed({Value(0.3), Value((0.1 + (0.16 * num(({ const Value t296534[] = {Value((num(t_121147) * 5.0))}; call(G.sin10_6554, undefined, t296534, uint32_t(1)); })))))}), listed({Value(0.26), Value((0.06 + (0.16 * num(({ const Value t296535[] = {Value(((num(t_121147) * 5.0) + 0.4))}; call(G.sin10_6554, undefined, t296535, uint32_t(1)); })))))})})}) : Value(0.0))); Value{t296533}; })}; call(G.man2_6559, undefined, t296532, uint32_t(4)); });
(void)({ const Value t296536[] = {p_121146, t_121147, TX(4725), listed({listed({Value(0.0), Value(1.2)}), listed({Value(2.2), Value(1.2)}), listed({Value(2.9), Value(1.75)}), listed({Value(4.5), Value(1.75)}), listed({Value(5.2), Value(2.3)}), listed({Value(9.0), Value(2.3)})}), made(SHAPE(3086), {TX(1080), TX(588)})}; call(G.walk4_6560, undefined, t296536, uint32_t(5)); });
(void)({ const Value t296537 = p_121146; ({ const Value t296538[] = {Value(1.6), Value(0.1), Value(0.22), Value(0.15), TX(17103), G.INK21_6549}; invoke(t296537, NM(472), SITE(200979), t296538, uint32_t(6)); }); });
return undefined;
}
// function 189503
Value w22811(const Call& c) { Globals& G = *now_; (void)c;   const double W9_121545 = num(c.fn->held_()[0]); const double H7_121546 = num(c.fn->held_()[1]);  Value p3_121563 = c[0]; 
(void)({ const Value t297747 = p3_121563; ({ const Value t297748[] = {TX(18067), Value((W9_121545 / 2.0)), Value((H7_121546 - 0.064)), Value(0.044), TX(18049)}; invoke(t297747, NM(174), SITE(201443), t297748, uint32_t(5)); }); });
(void)({ const Value t297749 = p3_121563; ({ const Value t297750[] = {Value(0.02), Value((H7_121546 - 0.078)), Value((W9_121545 - 0.04)), Value(0.002), TX(17863), Value(0.0)}; invoke(t297749, NM(61), SITE(201444), t297750, uint32_t(6)); }); });
(void)({ const Value t297751 = p3_121563; ({ const Value t297752[] = {Value(0.02), Value(0.13), Value(0.29), Value(0.155), TX(18068), TX(17863), Value(0.0), Value(0.002)}; invoke(t297751, NM(61), SITE(201445), t297752, uint32_t(8)); }); });
(void)({ const Value t297753 = p3_121563; ({ const Value t297754[] = {listed({listed({Value(0.02), Value(0.13)}), listed({Value(0.31), Value(0.13)}), listed({Value(0.31), Value(0.18)}), listed({Value(0.2), Value(0.2)}), listed({Value(0.02), Value(0.165)})}), TX(18069), Value(0.0)}; invoke(t297753, NM(124), SITE(201446), t297754, uint32_t(3)); }); });
(void)({ const Value t297755 = p3_121563; ({ const Value t297756[] = {Value(0.1), Value(0.165), Value(0.045), Value(0.06), TX(18070), G.INK21_6549, Value(0.0), Value(0.002)}; invoke(t297755, NM(61), SITE(201447), t297756, uint32_t(8)); }); });
(void)({ const Value t297757 = p3_121563; ({ const Value t297758[] = {listed({listed({Value(0.093), Value(0.225)}), listed({Value(0.152), Value(0.225)}), listed({Value(0.122), Value(0.25)})}), TX(17834), G.INK21_6549, Value(0.002)}; invoke(t297757, NM(124), SITE(201448), t297758, uint32_t(4)); }); });
(void)({ const Value t297759 = p3_121563; ({ const Value t297760[] = {TX(18071), Value(0.165), Value(0.1), Value(0.026), TX(18049)}; invoke(t297759, NM(174), SITE(201449), t297760, uint32_t(5)); }); });
(void)({ const Value t297761[] = {p3_121563, Value(0.02), Value(0.085), Value(0.29), Value(6.0)}; call(G.lines6_6583, undefined, t297761, uint32_t(5)); });
(void)({ const Value t297762[] = {p3_121563, Value(0.335), Value((H7_121546 - 0.1)), Value(0.165), Value(25.0)}; call(G.lines6_6583, undefined, t297762, uint32_t(5)); });
return undefined;
}
// function 190504
Value w22950(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_122026 = c.fn->held_()[0];  Value p2_122027 = c[0]; 
return ({ const Value t298864[] = {p2_122027, q2_122026, Value(59.0)}; call(G.under11_6638, undefined, t298864, uint32_t(3)); });
}
// over 191110
Value w23052(const Call& c) { (void)c;     Value p_122271 = c[0]; 
for (Walk t299678(listed({Value(2.6), Value(5.0)})); t299678.next();) { Value a2_122272 = t299678.now();
{
(void)({ const Value t299679 = p_122271; ({ const Value t299680[] = {listed({listed({a2_122272, Value(5.0)}), listed({a2_122272, Value(2.62)})}), TX(5932), Value(0.015)}; invoke(t299679, NM(117), SITE(202394), t299680, uint32_t(3)); }); });
(void)({ const Value t299681 = p_122271; ({ const Value t299682[] = {listed({listed({Value((num(a2_122272) - 0.25)), Value(2.48)}), listed({add(a2_122272, Value(0.25)), Value(2.48)}), listed({add(a2_122272, Value(0.11)), Value(2.66)}), listed({Value((num(a2_122272) - 0.11)), Value(2.66)})}), TX(17415)}; invoke(t299681, NM(124), SITE(202395), t299682, uint32_t(2)); }); });
(void)({ const Value t299683 = p_122271; ({ const Value t299684[] = {a2_122272, Value(2.46), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.8)}; invoke(t299683, NM(470), SITE(202396), t299684, uint32_t(5)); }); });
}
}
return undefined;
}
// function 191232
Value w23063(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_122311 = c.fn->held_()[0]; const Value r4_122313 = c.fn->held_()[1]; const Value b_122312 = c.fn->held_()[2];  Value __122315 = c[0]; Value i_122316 = c[1]; 
return listed({add(a2_122311, Value((num(r4_122313) * num(({ const Value t299770[] = {Value(({ double t299771 = ((num(i_122316) * num(G.TAU88_6603)) / 6.0); (t299771 + (num(a2_122311) * 9.0)); }))}; call(G.cos11_6608, undefined, t299770, uint32_t(1)); }))))), add(b_122312, Value((num(r4_122313) * num(({ const Value t299772[] = {Value(({ double t299773 = ((num(i_122316) * num(G.TAU88_6603)) / 6.0); (t299773 + (num(a2_122311) * 9.0)); }))}; call(G.sin12_6607, undefined, t299772, uint32_t(1)); })))))});
}
// function 191308
Value w23088(const Call& c) { Globals& G = *now_; (void)c;     Value p_122387 = c[0]; Value w_122388 = c[1]; Value h4_122389 = c[2]; 
(void)({ const Value t299895[] = {p_122387, w_122388, h4_122389, made(SHAPE(3191), {Value(0.5), Value(0.17), listed({TX(18426), TX(18427)}), listed({TX(18428), TX(18429)}), TX(18430), TX(18431), TX(18432)})}; call(G.FAR15_6656, undefined, t299895, uint32_t(4)); });
{ double i_122390 = 0.0;
for (; (i_122390 < 5.0); (i_122390 = (i_122390 + 1.0))) {
(void)({ const Value t299897 = p_122387; ({ const Value t299898[] = {Value((0.1 + (0.17 * i_122390))), Value(((num(h4_122389) * 0.5) + 0.015)), Value(0.012), Value(0.012), TX(18433), Value(0.0)}; invoke(t299897, NM(61), SITE(202508), t299898, uint32_t(6)); }); });
} }
return undefined;
}
// function 191640
Value w23158(const Call& c) { Globals& G = *now_; (void)c;     Value p_122613 = c[0]; Value w_122614 = c[1]; Value h4_122615 = c[2]; 
(void)({ const Value t300470[] = {p_122613, Value((-0.1)), add(w_122614, Value(0.2)), add(h4_122615, Value(0.2)), TX(18183), Value(0.16)}; call(G.planks3_6580, undefined, t300470, uint32_t(6)); });
(void)({ const Value t300471 = p_122613; ({ const Value t300472[] = {Value(1.02), Value((num(h4_122615) * 0.4)), Value(0.9), Value((num(h4_122615) * 0.5)), ({ const Value t300473 = p_122613; ({ const Value t300474[] = {Value(0.0), Value((num(h4_122615) * 0.4)), Value(0.0), Value((num(h4_122615) * 0.9)), listed({Value(0.0), TX(18184)}), listed({Value(1.0), TX(18313)})}; invoke(t300473, NM(127), SITE(202776), t300474, uint32_t(6)); }); }), TX(18135), Value(0.0), Value(0.05)}; invoke(t300471, NM(61), SITE(202777), t300472, uint32_t(8)); }); });
{ double i_122616 = 0.0;
for (; (i_122616 < 6.0); (i_122616 = (i_122616 + 1.0))) {
(void)({ const Value t300476 = p_122613; ({ const Value t300477[] = {Value((1.1 + (i_122616 * 0.13))), Value(({ double t300479 = (num(h4_122615) * 0.56); (t300479 + (0.015 * num(({ const Value t300478[] = {Value(i_122616)}; call(G.sin12_6607, undefined, t300478, uint32_t(1)); })))); })), Value(0.011), TX(4427), Value(0.0)}; invoke(t300476, NM(171), SITE(202778), t300477, uint32_t(5)); }); });
} }
(void)({ const Value t300480 = p_122613; ({ const Value t300481[] = {Value((-0.1)), Value((-0.1)), add(w_122614, Value(0.2)), Value(((num(h4_122615) * 0.22) + 0.1)), ({ const Value t300482 = p_122613; ({ const Value t300483[] = {Value(0.0), Value(0.0), Value(0.0), Value((num(h4_122615) * 0.22)), listed({Value(0.0), TX(17723)}), listed({Value(1.0), TX(18530)})}; invoke(t300482, NM(127), SITE(202779), t300483, uint32_t(6)); }); }), G.INK22_6604, Value(0.0), Value(0.004)}; invoke(t300480, NM(61), SITE(202780), t300481, uint32_t(8)); }); });
return undefined;
}
// counter 191933
Value w23219(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122799 = c[0]; 
return ({ const Value t300923[] = {Value(0.72), Value(0.0), Value(function(w23220, "", 3, {}, 2)), made(SHAPE(3184), {listed({Value(226.0), Value(226.0), Value(222.0)}), listed({listed({Value(0.2), TX(4714), Value((-5.0)), Value(0.5)}), listed({Value(0.7), TX(4714), Value((-5.0)), Value(0.5)}), listed({Value(1.2), TX(4714), Value((-5.0)), Value(0.5)}), listed({Value(1.7), TX(4714), Value((-5.0)), Value(0.5)}), listed({Value(2.2), TX(4714), Value((-5.0)), Value(0.5)}), listed({Value(2.8), TX(4714), Value((-5.0)), Value(0.5)}), listed({Value(3.6), TX(4714), Value((-4.0)), Value(0.5)})}), Value(function(w23221, "live", 3, {}, 2))})}; call(G.FLAT3_6647, undefined, t300923, uint32_t(4)); });
}
// constructor 192043
Value w23244(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_122880 = c[0]; Value name_122881 = c[1]; Value t301081 = c[2]; if (t301081.undef()) t301081 = Value(0.62); Value high4_122882 = t301081; 
(void)({ const Value t301082[] = {app_122880, name_122881, Value(array())}; superCall(self, c.fn, t301082, uint32_t(3), fresh); });
(void)({ const Value t301083 = high4_122882; set(self, NM(227), t301083, SITE(203060)); t301083; });
(void)({ const Value t301084 = made(SHAPE(3219), {Value(0.0), Value(array())}); set(self, NM(887), t301084, SITE(203061)); t301084; });
(void)({ const double t301085 = 0.0; set(self, NM(174), Value(t301085), SITE(203062)); t301085; });
return self;
}
// function 192076
Value w23249(const Call& c) { (void)c;     Value q2_122889 = c[0]; 
return element(q2_122889, 1.0);
}
// PTS 192473
Value w23302(const Call& c) { (void)c;     Value l_123028 = c[0]; 
return ({ const Value t301671 = ({ const Value t301669 = l_123028; ({ const Value t301670[] = {Value(function(w23303, "", 1, {}, 2))}; invoke(t301669, NM(16), SITE(203675), t301670, uint32_t(1)); }); }); ({ const Value t301672[] = {TX(67)}; invoke(t301671, NM(17), SITE(203676), t301672, uint32_t(1)); }); });
}
// card 192531
Value w23326(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_123096 = c[0]; 
double n3_123097 = (num(({ const Value t301830 = get(get(self, NM(296), SITE(203820)), NM(100), SITE(203821)); ({ const Value t301831[] = {made(SHAPE(3228), {listed({TX(3298)})})}; invoke(t301830, NM(2), SITE(203822), t301831, uint32_t(1)); }); })) - 1.0); Value h4_123098 = get(self, NM(140), SITE(203823));
return glue({TX(18668), ({ const Value t301832 = get(g_123096, NM(4478), SITE(203824)); truthy(t301832) ? t301832 : TX(2); }), TX(18669), Value(n3_123097), TX(18625), ({ const Value t301833[] = {get(g_123096, NM(107), SITE(203825))}; call(h4_123098, undefined, t301833, uint32_t(1)); }), TX(17597), (truthy(get(g_123096, NM(2248), SITE(203827))) ? glue({TX(16110), ({ const Value t301834[] = {get(g_123096, NM(2248), SITE(203826))}; call(G.___6678, undefined, t301834, uint32_t(1)); })}) : TX(2)), TX(18670), ({ const Value t301835[] = {get(g_123096, NM(39), SITE(203828))}; call(h4_123098, undefined, t301835, uint32_t(1)); }), TX(67), ({ const Value t301836[] = {get(g_123096, NM(654), SITE(203829))}; call(h4_123098, undefined, t301836, uint32_t(1)); }), TX(18671), get(g_123096, NM(502), SITE(203830)), TX(18672)});
}
// shownCup 192809
Value w23368(const Call& c) { (void)c;     Value p_123300 = c[0]; Value land2_123301 = c[1]; Value a2_123302 = c[2]; Value y_123303 = c[3]; Value t302319 = c[4]; if (t302319.undef()) t302319 = Value(1.0); Value s2_123304 = t302319; 
return ({ const Value t302320 = p_123300; ({ const Value t302321[] = {a2_123302, y_123303, Value(function(w23369, "", 1, {land2_123301}, 2)), Value(0.0), s2_123304}; invoke(t302320, NM(638), SITE(204153), t302321, uint32_t(5)); }); });
}
// paid 192967
Value w23408(const Call& c) { Globals& G = *now_; (void)c;     Value q2_123428 = c[0]; 
Value W9_123429 = ({ const Value t302546[] = {q2_123428, Value(9.2)}; call(G.fit4_6735, undefined, t302546, uint32_t(2)); }); double c2_123430 = (0.4 + (num(({ const Value t302547[] = {get(q2_123428, NM(1072), SITE(204246))}; call(G.long3_6561, undefined, t302547, uint32_t(1)); })) / 2.0)); Value e_123431 = add(Value(0.4), ({ const Value t302548[] = {get(q2_123428, NM(1072), SITE(204247))}; call(G.long3_6561, undefined, t302548, uint32_t(1)); }));
return ({ const Value t302549[] = {q2_123428, W9_123429, made(SHAPE(3240), {Value(6.5), listed({listed({Value(0.4), TX(4705), Value((-16.0)), Value(0.2), Value(0.6)}), listed({Value(1.8), TX(1142), Value((-5.0)), Value(0.6)})}), Value(function(w23409, "live", 2, {q2_123428, W9_123429, e_123431, Value(c2_123430)}, 2))})}; call(G.base10_6738, undefined, t302549, uint32_t(3)); });
}
// constructor 193225
Value w23452(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_123544 = c[0]; 
(void)({ const Value t302839[] = {app_123544, TX(18860), Value(array())}; superCall(self, c.fn, t302839, uint32_t(3), fresh); });
(void)({ const Value t302840 = get(self, NM(488), SITE(204366)); ({ const Value t302841[] = {TX(17595), TX(17792)}; invoke(t302840, NM(106), SITE(204367), t302841, uint32_t(2)); }); });
(void)({ const Value t302842 = self; invoke(t302842, NM(1973), SITE(204368), nullptr, uint32_t(0)); });
return self;
}
// function 193343
Value w23482(const Call& c) { Globals& G = *now_; (void)c;     Value l_123600 = c[0]; 
return ({ const Value t303028 = l_123600; !truthy(t303028) ? t303028 : ({ const Value t303027[] = {l_123600}; call(G.useHorns2_5864, undefined, t303027, uint32_t(1)); }); });
}
// function 193797
Value w23558(const Call& c) { (void)c;     Value c2_123743 = c[0]; 
return Value(!truthy(get(c2_123743, NM(2161), SITE(205378))));
}
// season 193994
Value w23652(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123959 = c[0]; 
Value g_123960 = element(get(v_123959, NM(2186), SITE(206038)), 0.0); Value main_123961 = ({ const Value t304401 = get(g_123960, NM(2183), SITE(206039)); ({ const Value t304402[] = {Value(function(w23653, "", 1, {}, 2))}; invoke(t304401, NM(208), SITE(206040), t304402, uint32_t(1)); }); });
return made(SHAPE(3230), {get(v_123959, NM(107), SITE(206041)), TX(19105), glue({({ const Value t304403 = self; invoke(t304403, NM(568), SITE(206042), nullptr, uint32_t(0)); }), TX(18982), ({ const Value t304404[] = {get(v_123959, NM(39), SITE(206043))}; call(G.h3_6751, undefined, t304404, uint32_t(1)); }), TX(19084), ({ const Value t304405 = self; ({ const Value t304406[] = {g_123960, ({ const Value t304407 = get(g_123960, NM(2183), SITE(206044)); ({ const Value t304408[] = {Value(function(w23654, "", 1, {main_123961}, 2))}; invoke(t304407, NM(70), SITE(206045), t304408, uint32_t(1)); }); })}; invoke(t304405, NM(488), SITE(206046), t304406, uint32_t(2)); }); }), TX(19094), ({ const Value t304411 = ({ const Value t304409 = get(v_123959, NM(1998), SITE(206047)); ({ const Value t304410[] = {Value(function(w23655, "", 1, {}, 2))}; invoke(t304409, NM(16), SITE(206048), t304410, uint32_t(1)); }); }); ({ const Value t304412[] = {TX(2)}; invoke(t304411, NM(17), SITE(206049), t304412, uint32_t(1)); }); }), TX(2860)}), (truthy(main_123961) ? ({ const Value t304413 = self; ({ const Value t304414[] = {main_123961, get(main_123961, NM(717), SITE(206050))}; invoke(t304413, NM(2191), SITE(206051), t304414, uint32_t(2)); }); }) : TX(2))});
}
// function 194001
Value w23658(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_123969 = c[0]; 
return ({ const Value t304436 = self; ({ const Value t304437[] = {add(TX(19108), get(g_123969, NM(107), SITE(206064))), get(g_123969, NM(107), SITE(206065)), Value(toStr(lengthOf(get(g_123969, NM(100), SITE(206066)), SITE(206067)))), TX(2), Value(function(w23659, "", 0, {g_123969}, 2))}; invoke(t304436, NM(4499), SITE(206068), t304437, uint32_t(5)); }); });
}
// foot7 195241
Value w23798(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t305539 = G.S43_6792; ({ const double t305538 = ({ double t305535 = G.byUp_6881; double t305536 = G.byDown_6882; Value t305537 = G.byPad_6883; Jmax(Jmax(Jmax(t305535, t305536), num(t305537)), G.byKey2_6884); }); set(t305539, NM(2152), Value(t305538), SITE(207122)); t305538; }); });
(void)call(G.pedals_6847, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 195732
Value w23896(const Call& c) { Globals& G = *now_; (void)c;   const Value e_124275 = c.fn->held_()[0]; const Value s2_124273 = c.fn->held_()[1];   
return ({ const bool t305969 = equal(get(e_124275, NM(109), SITE(207512)), s2_124273); !t305969 ? Value(t305969) : ({ const Value t305968[] = {e_124275}; call(G.atLine_6979, undefined, t305968, uint32_t(1)); }); });
}
// function 196181
Value w23965(const Call& c) { (void)c;     Value c2_124394 = c[0]; 
return glue({TX(14136), ({ const Value t306337 = c2_124394; ({ const Value t306338[] = {Value(0.0)}; invoke(t306337, NM(738), SITE(207846), t306338, uint32_t(1)); }); }), TX(243)});
}
// function 196185
Value w23972(const Call& c) { (void)c;     Value l_124404 = c[0]; 
return get(l_124404, NM(91), SITE(207902));
}
// put6 196323
Value w24036(const Call& c) { Globals& G = *now_; (void)c;     Value o_124500 = c[0]; 
for (Walk t306821(({ const Value t306823 = global(NM(50), SITE(208273)); ({ const Value t306824[] = {o_124500}; invoke(t306823, NM(71), SITE(208274), t306824, uint32_t(1)); }); })); t306821.next();) { const Value t306822 = listOf(t306821.now()); Value k_124501 = element(t306822, 0.0); Value v_124502 = element(t306822, 1.0);
{
(void)({ const Value t306825 = v_124502; put(G.S43_6792, k_124501, t306825); t306825; });
(void)({ const Value t306826 = G.store4_5158; ({ const Value t306827[] = {k_124501, v_124502}; invoke(t306826, NM(76), SITE(208275), t306827, uint32_t(2)); }); });
}
}
return undefined;
}
// function 196924
Value w24117(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(3296), {get(G.S43_6792, NM(967), SITE(208748))});
}
// function 197457
Value w24209(const Call& c) { Globals& G = *now_; (void)c;     Value e_124685 = c[0]; 
return ({ const bool t307834 = !truthy(({ const Value t307832[] = {e_124685}; call(G.still__7167, undefined, t307832, uint32_t(1)); })); !t307834 ? Value(t307834) : ({ const Value t307833[] = {e_124685}; call(G.inSight_7157, undefined, t307833, uint32_t(1)); }); });
}
// function 198810
Value w24348(const Call& c) { (void)c;     Value r4_124835 = c[0]; 
return ({ const Value t308453[] = {r4_124835, Value(0.0)}; call(global(NM(223), SITE(209699)), undefined, t308453, uint32_t(2)); });
}
void endOf56() {}
extern const Place PLACES56[] = {{(const void*)f35, "leafwork.js:79 plainOf"},
{(const void*)f58, "roadshape.js:73 lightAt"},
{(const void*)w193, "bones.js:31 function"},
{(const void*)f236, "carpipes.js:44 put7"},
{(const void*)w260, "carart.js:1394 function"},
{(const void*)f319, "carart.js:1540 coat_"},
{(const void*)w440, "germanykit.js:28 truss"},
{(const void*)f526, "pumproofs.js:48 wordOf"},
{(const void*)w587, "germanyland.js:114 function"},
{(const void*)w590, "germanyland.js:119 function"},
{(const void*)w591, "germanyland.js:128 function"},
{(const void*)f635, "road.js:76 hold4"},
{(const void*)w644, "road.js:127 function"},
{(const void*)f697, "road.js:24 kind3"},
{(const void*)w726, "road.js:49 function"},
{(const void*)f734, "road.js:53 headingAt"},
{(const void*)f818, "openland.js:40 survey"},
{(const void*)f899, "roadcars.js:120 paintwork"},
{(const void*)w978, "figure.js:175 function"},
{(const void*)f981, "figure.js:184 head2"},
{(const void*)w1042, "figure.js:212 torch"},
{(const void*)f1124, "fauna.js:276 R6"},
{(const void*)f1157, "wildkin.js:104 at22"},
{(const void*)w1176, "nature.js:22 function"},
{(const void*)g1404, "stationlocal.js:85 function"}, {(const void*)w1404, "stationlocal.js:85 function"},
{(const void*)g1406, "stationlocal.js:89 function"}, {(const void*)w1406, "stationlocal.js:89 function"},
{(const void*)g1473, "stationlocal.js:128 function"}, {(const void*)w1473, "stationlocal.js:128 function"},
{(const void*)g1525, "stationlocal.js:162 function"}, {(const void*)w1525, "stationlocal.js:162 function"},
{(const void*)w1663, "stationwild.js:61 function"},
{(const void*)w1695, "stationrest.js:45 function"},
{(const void*)w1792, "stationmoonrest.js:32 function"},
{(const void*)w1955, "africabeasts.js:102 function"},
{(const void*)f1968, "roadposts.js:6 shines"}, {(const void*)w1968, "roadposts.js:6 shines"},
{(const void*)w2105, "roadcut.js:39 function"},
{(const void*)f2347, "roadview.js:441 hem"},
{(const void*)w2399, "roadview.js:532 function"},
{(const void*)f2403, "roadview.js:554 flat12"},
{(const void*)w2419, "roadview.js:571 function"},
{(const void*)f2440, "roadview.js:590 red"}, {(const void*)w2440, "roadview.js:590 red"},
{(const void*)f2479, "roadview.js:671 top3"}, {(const void*)w2479, "roadview.js:671 top3"},
{(const void*)w2487, "roadview.js:725 function"},
{(const void*)w2543, "roadview.js:811 function"},
{(const void*)f2573, "roadview.js:877 paved3"},
{(const void*)w2739, "roadview.js:957 function"},
{(const void*)w2751, "alpsvillage.js:37 function"},
{(const void*)f2782, "nevadaview.js:80 chimney2"},
{(const void*)f2810, "nevadaview.js:129 ledges"},
{(const void*)w2840, "nevadaview.js:339 function"},
{(const void*)f2859, "nevadaland.js:56 rounds"},
{(const void*)f2941, "nevadacanyon.js:49 h4"},
{(const void*)f3005, "africalittles.js:16 woman"},
{(const void*)w3132, "asiaview.js:172 function"},
{(const void*)w3214, "asiaplaces.js:118 function"},
{(const void*)f3350, "floridaplaces.js:70 H7"},
{(const void*)w3362, "floridaplaces.js:98 function"},
{(const void*)w3389, "grains.js:7 much2"},
{(const void*)w3500, "mooncity.js:110 function"},
{(const void*)w3503, "mooncity.js:110 function"},
{(const void*)f3537, "mooncity.js:140 flood"}, {(const void*)w3537, "mooncity.js:140 flood"},
{(const void*)w3587, "mooncity.js:199 function"},
{(const void*)f3685, "moonlockview.js:107 folk2"},
{(const void*)w3807, "japankit.js:184 function"},
{(const void*)w3921, "japantokyo.js:222 function"},
{(const void*)w3963, "japansights.js:21 function"},
{(const void*)f3967, "japansights.js:38 arcadegate"}, {(const void*)w3967, "japansights.js:38 arcadegate"},
{(const void*)w4063, "coarse.js:49 function"},
{(const void*)w4073, "coarse.js:60 function"},
{(const void*)w4141, "earth.js:47 function"},
{(const void*)f4200, "earth.js:100 damp"}, {(const void*)w4200, "earth.js:100 damp"},
{(const void*)f4289, "sown.js:29 r4"}, {(const void*)w4289, "sown.js:29 r4"},
{(const void*)w4352, "roofs.js:106 function"},
{(const void*)f4523, "alive.js:8 under8"},
{(const void*)w4551, "stop.js:23 function"},
{(const void*)f4578, "form3.js:22 topAt3"},
{(const void*)f4626, "form3.js:114 U2"}, {(const void*)w4626, "form3.js:114 U2"},
{(const void*)f4768, "houses.js:51 flanks3"},
{(const void*)w4773, "houses.js:56 function"},
{(const void*)w4823, "meet.js:10 heading"},
{(const void*)f4886, "meet.js:113 doors3"}, {(const void*)w4886, "meet.js:113 doors3"},
{(const void*)f4906, "gate.js:26 own9"},
{(const void*)f4920, "gate.js:47 floodOf"},
{(const void*)f5030, "skin.js:22 mean"},
{(const void*)w5066, "solid.js:12 function"},
{(const void*)w5159, "solid.js:80 function"},
{(const void*)f5360, "scene.js:112 stride2"}, {(const void*)w5360, "scene.js:112 stride2"},
{(const void*)f5446, "body.js:52 lean4"},
{(const void*)f5540, "fed.js:12 carry"},
{(const void*)w5640, "builder.js:51 function"},
{(const void*)w5670, "builder.js:136 price"},
{(const void*)f5683, "story.js:566 hear2"}, {(const void*)w5683, "story.js:566 hear2"},
{(const void*)w5709, "story.js:588 short"},
{(const void*)w5710, "story.js:588 keeps"},
{(const void*)f5717, "careerroad.js:19 gradeOf"},
{(const void*)w5730, "careerroad.js:26 function"},
{(const void*)w5755, "careerroad.js:66 function"},
{(const void*)w5789, "career.js:285 function"},
{(const void*)w5800, "career.js:353 function"},
{(const void*)w5890, "career.js:722 function"},
{(const void*)w5992, "career.js:934 function"},
{(const void*)w6051, "shoprudy.js:33 function"},
{(const void*)w6087, "shoprudy.js:53 function"},
{(const void*)w6219, "shopollie.js:144 function"},
{(const void*)w6236, "shopdrive.js:33 function"},
{(const void*)w6294, "shophome.js:56 function"},
{(const void*)f6346, "shophome.js:124 act4"}, {(const void*)w6346, "shophome.js:124 act4"},
{(const void*)w6465, "shopshed.js:251 view"},
{(const void*)w6491, "shopshed.js:269 at"},
{(const void*)f6515, "shopshed.js:292 ribbon"},
{(const void*)w6523, "shopshed.js:296 function"},
{(const void*)f6619, "shopacts.js:101 fit3"}, {(const void*)w6619, "shopacts.js:101 fit3"},
{(const void*)f6633, "shopacts.js:137 look4"}, {(const void*)w6633, "shopacts.js:137 look4"},
{(const void*)f6665, "shopvoice.js:21 at19"},
{(const void*)f6670, "shopvoice.js:78 go4"},
{(const void*)f6772, "tin.js:18 planOf2"},
{(const void*)w6847, "main.js:196 function"},
{(const void*)w7036, "draw.js:195 byKey"},
{(const void*)w7178, "dials2.js:32 bend"},
{(const void*)w7326, "dials2.js:411 function"},
{(const void*)w7444, "dials.js:151 oilP"},
{(const void*)w7510, "dials.js:312 front"},
{(const void*)w7681, "clocks.js:20 v"},
{(const void*)w7742, "clocks.js:217 function"},
{(const void*)w7792, "clocks.js:308 function"},
{(const void*)w7917, "motion.js:39 zero"},
{(const void*)w7923, "motion.js:75 pace"},
{(const void*)w7953, "wipers.js:8 constructor"},
{(const void*)w7974, "paint.js:85 draw"},
{(const void*)w8108, "traffic.js:82 lid"},
{(const void*)w8137, "traffic.js:136 back"},
{(const void*)w8177, "traffic.js:226 first"},
{(const void*)w8194, "traffic.js:258 lid"},
{(const void*)w8202, "traffic.js:267 function"},
{(const void*)w8280, "traffic.js:410 back"},
{(const void*)w8333, "traffic.js:493 function"},
{(const void*)w8465, "eight.js:13 function"},
{(const void*)w8479, "eight.js:142 bonnet"},
{(const void*)w8487, "eight.js:224 rear"},
{(const void*)f8513, "eight.js:510 q2"},
{(const void*)w8651, "carart.js:1445 VISOR2"},
{(const void*)w8676, "carart.js:1494 function"},
{(const void*)w8733, "young.js:34 CHROME2"},
{(const void*)w8772, "young.js:481 bonnet"},
{(const void*)w8804, "bikes.js:11 corner"},
{(const void*)w8970, "icons.js:380 rear"},
{(const void*)w9202, "hoods.js:99 draw"},
{(const void*)f9224, "room.js:13 tan"},
{(const void*)w9288, "street.js:23 door"},
{(const void*)w9308, "eight.js:74 after"},
{(const void*)f9311, "eight.js:76 tube8"},
{(const void*)w9350, "cars2.js:47 door"},
{(const void*)w9469, "germanyview.js:5 near"},
{(const void*)w9502, "germanyview.js:87 PX0"},
{(const void*)w9508, "germanyview.js:89 function"},
{(const void*)w9516, "germanyview.js:93 function"},
{(const void*)w9552, "germanchurches.js:62 function"},
{(const void*)w9583, "germanydom.js:52 people"},
{(const void*)f9689, "pumproofs.js:63 warm16"},
{(const void*)w9796, "alpsview.js:63 function"},
{(const void*)w9798, "alpsview.js:66 function"},
{(const void*)f9800, "alpsview.js:70 sag"},
{(const void*)w9854, "alpsview.js:151 band"},
{(const void*)w9867, "alpsview.js:164 snowpoles"},
{(const void*)w9884, "germanysights.js:9 hull3"},
{(const void*)w9891, "germanysights.js:31 heap"},
{(const void*)w9935, "germanysights.js:114 manor"},
{(const void*)w10050, "germanyland.js:178 function"},
{(const void*)w10138, "germanylittles.js:107 lanterns"},
{(const void*)w10173, "road.js:7 function"},
{(const void*)w10297, "townside.js:26 function"},
{(const void*)w10313, "townside.js:38 plot"},
{(const void*)w10318, "townside.js:49 function"},
{(const void*)w10434, "roadcars.js:83 tree"},
{(const void*)w10498, "roadfast.js:46 hunt"},
{(const void*)w10676, "roadhand.js:124 flee"},
{(const void*)w10778, "traffic.js:99 around"},
{(const void*)w10894, "roadage.js:108 function"},
{(const void*)w11114, "wildkin.js:90 spines"},
{(const void*)w11194, "stationroom.js:24 step"},
{(const void*)w11248, "stationkinds.js:108 stream"},
{(const void*)w11559, "stationlife.js:106 x"},
{(const void*)w11569, "stationlife.js:108 snd"},
{(const void*)w11598, "stationlife.js:151 function"},
{(const void*)w11625, "stationlife.js:178 function"},
{(const void*)w11728, "stationlife.js:264 trolley"},
{(const void*)w11851, "shopthings.js:1 hubclock"},
{(const void*)w11871, "shopthings.js:1 tins"},
{(const void*)w11907, "cloudpaint.js:139 function"},
{(const void*)w11945, "leaf.js:5 wipe2"},
{(const void*)w12093, "wild.js:90 function"},
{(const void*)w12106, "wild.js:118 pieces"},
{(const void*)w12203, "shopthings.js:22 in"},
{(const void*)w12217, "shopthings.js:33 function"},
{(const void*)w12334, "shopwrecks.js:83 key"},
{(const void*)f12397, "roaddust.js:30 due2"},
{(const void*)w12465, "light.js:160 constructor"},
{(const void*)w12524, "roadview.js:138 boulder"},
{(const void*)w12569, "alpssights.js:12 palm2"},
{(const void*)w12601, "alpssights.js:62 icefall"},
{(const void*)f12620, "alpssights.js:92 way4"},
{(const void*)w12627, "alpssights.js:105 sailboats"},
{(const void*)w12649, "alpsvillage.js:18 function"},
{(const void*)w12690, "alpsland.js:12 lake2"},
{(const void*)w12823, "alps.js:9 function"},
{(const void*)f12918, "nevadaview.js:182 wood5"},
{(const void*)w13014, "nevadaview.js:350 shop"},
{(const void*)w13136, "nevadathird.js:5 regions6"},
{(const void*)w13159, "nevadasights.js:17 function"},
{(const void*)w13195, "nevadasights.js:55 balanced"},
{(const void*)f13264, "nevadasights.js:133 wob"},
{(const void*)w13322, "nevadalittles.js:27 r"},
{(const void*)w13362, "nevadalittles.js:90 goldcar"},
{(const void*)w13376, "nevadalittles.js:105 shades"},
{(const void*)w13411, "nevadalittles.js:142 orecarts"},
{(const void*)w13492, "nevadacity.js:84 function"},
{(const void*)f13554, "africaplants.js:20 h4"},
{(const void*)w13586, "africaplants.js:35 lala"},
{(const void*)w13601, "africahouses.js:10 spot"},
{(const void*)w13617, "africalittles.js:18 sackOf"},
{(const void*)w13624, "africalittles.js:31 zebras"},
{(const void*)w13696, "africalittles.js:80 brassband"},
{(const void*)w13736, "africaview.js:27 function"},
{(const void*)w13809, "africaview.js:158 function"},
{(const void*)w13885, "africamarket.js:35 craft"},
{(const void*)w13890, "africamarket.js:38 function"},
{(const void*)w13910, "africamarket.js:77 r"},
{(const void*)f14026, "asiaview.js:280 tw"},
{(const void*)w14132, "asiaplaces.js:27 plain5"},
{(const void*)w14147, "asiaplaces.js:162 function"},
{(const void*)w14275, "africaplaces.js:140 hotsprings"},
{(const void*)f14292, "africaplaces.js:158 teeth"},
{(const void*)w14306, "africaplaces.js:174 seaweed"},
{(const void*)w14334, "africaplaces.js:209 function"},
{(const void*)w14346, "africaplaces.js:225 griot"},
{(const void*)w14403, "africa.js:114 species"},
{(const void*)w14508, "asia.js:18 clouds"},
{(const void*)w14513, "asia.js:25 function"},
{(const void*)w14540, "asia.js:109 species"},
{(const void*)w14649, "floridaview.js:208 speedway"},
{(const void*)w14862, "floridaplaces.js:231 crawler"},
{(const void*)w14928, "floridacity.js:8 inTown"},
{(const void*)w14935, "floridacity.js:23 function"},
{(const void*)w15058, "moonplace.js:35 airNow"},
{(const void*)f15094, "moonstamp.js:58 r4"},
{(const void*)w15127, "moontown.js:16 tiles2"},
{(const void*)w15133, "moontown.js:30 old"},
{(const void*)w15165, "moontown.js:66 boat"},
{(const void*)w15276, "mooncity.js:240 s"},
{(const void*)f15281, "mooncity.js:242 half6"},
{(const void*)w15352, "moonsights.js:11 function"},
{(const void*)w15403, "moonrest.js:9 sacks"},
{(const void*)w15412, "dreamview.js:8 begin2"},
{(const void*)w15450, "dreamview.js:122 ropeway"},
{(const void*)w15453, "dreamview.js:124 bigdome"},
{(const void*)w15531, "japankit.js:45 lit6"},
{(const void*)w15766, "japanlittles.js:5 add8"},
{(const void*)f15768, "japanlittles.js:18 rgbOf"},
{(const void*)w15864, "japanlittles.js:122 tetrapods"},
{(const void*)w15984, "track.js:32 at"},
{(const void*)w16058, "stamps.js:59 function"},
{(const void*)w16059, "stamps.js:59 function"},
{(const void*)w16077, "bridges.js:8 at12"},
{(const void*)w16120, "shuto.js:4 function"},
{(const void*)f16206, "rails.js:28 frost"},
{(const void*)w16263, "sites.js:25 slope"},
{(const void*)w16382, "sites.js:194 build"},
{(const void*)w16425, "mend.js:8 seamOn"},
{(const void*)w16503, "moon.js:23 function"},
{(const void*)w16550, "moon.js:74 function"},
{(const void*)f16625, "moon.js:133 lp"},
{(const void*)w16710, "moon.js:167 function"},
{(const void*)w17102, "scene.js:242 function"},
{(const void*)f17353, "pen.js:50 e"},
{(const void*)w17386, "out.js:17 function"},
{(const void*)w17392, "out.js:21 function"},
{(const void*)w17409, "out.js:40 function"},
{(const void*)w17429, "fleet.js:6 hex9"},
{(const void*)w17442, "maker.js:10 free"},
{(const void*)f17532, "moonview.js:11 P15"},
{(const void*)w17677, "rear.js:15 function"},
{(const void*)w17678, "rear.js:34 glassOf"},
{(const void*)w17747, "view.js:79 function"},
{(const void*)w17987, "scene.js:250 call2"},
{(const void*)w18020, "scene.js:358 leaves"},
{(const void*)w18038, "scene.js:406 brigade"},
{(const void*)w18109, "crash.js:9 function"},
{(const void*)f18234, "strip.js:95 side8"},
{(const void*)w18282, "profile.js:16 rename"},
{(const void*)f18305, "garage.js:35 settle5"}, {(const void*)w18305, "garage.js:35 settle5"},
{(const void*)w18313, "garage.js:44 open"},
{(const void*)w18328, "garage.js:66 function"},
{(const void*)w18391, "link.js:40 places"},
{(const void*)w18406, "manual.js:13 step"},
{(const void*)w18596, "crowd.js:217 function"},
{(const void*)w18659, "surroundlife.js:8 work"},
{(const void*)w18733, "surroundlife.js:86 function"},
{(const void*)w18761, "surroundlife.js:115 function"},
{(const void*)w18816, "surroundlife.js:173 function"},
{(const void*)w18989, "surround.js:145 function"},
{(const void*)w18997, "surround.js:153 function"},
{(const void*)w19001, "surround.js:160 function"},
{(const void*)w19142, "station.js:98 function"},
{(const void*)w19187, "station.js:169 shape"},
{(const void*)w19298, "announcer.js:76 pick"},
{(const void*)f19485, "venue.js:107 q_"}, {(const void*)w19485, "venue.js:107 q_"},
{(const void*)w19553, "venue.js:180 front"},
{(const void*)w19607, "roaddock.js:30 pass"},
{(const void*)w19611, "roaddock.js:33 function"},
{(const void*)w19632, "roadaid.js:47 step"},
{(const void*)w19776, "tour.js:77 function"},
{(const void*)w19781, "tour.js:84 manual"},
{(const void*)f19860, "tour.js:267 filling"},
{(const void*)w19989, "pad.js:38 lean"},
{(const void*)w20080, "heat.js:47 cued"},
{(const void*)w20220, "story.js:229 lines"},
{(const void*)w20240, "story.js:260 log"},
{(const void*)w20242, "story.js:264 only"},
{(const void*)w20272, "story.js:308 none"},
{(const void*)w20430, "career.js:81 foreign"},
{(const void*)w20486, "career.js:239 flatK"},
{(const void*)w20642, "career.js:501 text"},
{(const void*)w20748, "career.js:620 function"},
{(const void*)w20820, "career.js:887 buildPrice"},
{(const void*)w20866, "career.js:974 function"},
{(const void*)w20896, "career.js:1011 function"},
{(const void*)w20899, "career.js:1014 slip"},
{(const void*)w21022, "careerrun.js:19 run"},
{(const void*)w21086, "shoprudy.js:1 plan"},
{(const void*)w21133, "shoprudy.js:74 function"},
{(const void*)w21241, "shopollie.js:1 still"},
{(const void*)w21296, "shopollie.js:85 function"},
{(const void*)w21313, "shopollie.js:104 function"},
{(const void*)w21328, "shopollie.js:109 function"},
{(const void*)w21355, "shopollie.js:149 haul3"},
{(const void*)w21419, "shophome.js:1 LOW"},
{(const void*)w21479, "shopdrive.js:64 function"},
{(const void*)w21485, "shopdrive.js:66 function"},
{(const void*)w21490, "shopdrive.js:70 lift5"},
{(const void*)w21541, "shophome.js:85 function"},
{(const void*)w21557, "shophome.js:94 function"},
{(const void*)w21598, "shophome.js:134 function"},
{(const void*)w21764, "shoppaint.js:8 rgb11"},
{(const void*)w21868, "shoplife.js:36 function"},
{(const void*)w21901, "shoplife.js:47 at"},
{(const void*)w21914, "shoplife.js:55 function"},
{(const void*)w21919, "shoplife.js:56 function"},
{(const void*)w21921, "shoplife.js:56 function"},
{(const void*)g21973, "shopsound.js:30 get"}, {(const void*)w21973, "shopsound.js:30 get"},
{(const void*)w22051, "shop.js:59 function"},
{(const void*)w22257, "shopfilm.js:37 tick"},
{(const void*)w22366, "firstplaces.js:158 function"},
{(const void*)w22403, "firstevening.js:57 function"},
{(const void*)w22551, "tin.js:109 function"},
{(const void*)w22608, "weekcard.js:29 splash"},
{(const void*)w22612, "weekcard.js:32 night10"},
{(const void*)w22642, "weekcard.js:78 live"},
{(const void*)w22811, "weekcard.js:192 function"},
{(const void*)w22950, "storyart.js:102 function"},
{(const void*)w23052, "storyart.js:151 over"},
{(const void*)w23063, "storyart.js:166 function"},
{(const void*)w23088, "storyart.js:180 function"},
{(const void*)w23158, "storyart.js:205 function"},
{(const void*)w23219, "storyart.js:226 counter"},
{(const void*)w23244, "storyart.js:244 constructor"},
{(const void*)w23249, "storyart.js:247 function"},
{(const void*)w23302, "roadpages.js:19 PTS"},
{(const void*)w23326, "roadpages.js:39 card"},
{(const void*)w23368, "roadcards.js:48 shownCup"},
{(const void*)w23408, "roadcards.js:78 paid"},
{(const void*)w23452, "roadcards.js:110 constructor"},
{(const void*)w23482, "careerview.js:70 function"},
{(const void*)w23558, "careerview.js:157 function"},
{(const void*)w23652, "careerview.js:263 season"},
{(const void*)w23658, "careerview.js:264 function"},
{(const void*)w23798, "main.js:265 foot7"},
{(const void*)w23896, "main.js:320 function"},
{(const void*)w23965, "main.js:410 function"},
{(const void*)w23972, "main.js:414 function"},
{(const void*)w24036, "main.js:462 put6"},
{(const void*)w24117, "main.js:538 function"},
{(const void*)w24209, "main.js:620 function"},
{(const void*)w24348, "dyno.worker.js:8 function"},
{(const void*)endOf56, nullptr}};
extern const size_t PLACED56 = sizeof PLACES56 / sizeof(Place);
