#include "game.hpp"
// plainOf 9408
Value f35(Value sh4_8871, Value far8_8872) { Globals& G = *now_; if (missing(far8_8872)) far8_8872 = Value(false); 
Value kept17_8873 = (truthy(far8_8872) ? G.roughs_286 : G.plains_285);
Value p_8874 = ({ const Value t475 = kept17_8873; ({ const Value t476[] = {sh4_8871}; invoke(t475, NM(75), SITE(241), t476, uint32_t(1)); }); });
if (({ Value t477 = p_8874; !equal(t477, ({ 0.0; undefined; })); })) {
return p_8874;
}
(void)({ const Value t478 = kept17_8873; ({ const Value t479[] = {sh4_8871, (p_8874 = sh4_8871)}; invoke(t478, NM(76), SITE(242), t479, uint32_t(2)); }); });
Value all6_8875 = get(sh4_8871, NM(51), SITE(243));
if ((!truthy(all6_8875) || less(lengthOf(all6_8875, SITE(244)), Value(4.0), 0))) {
return p_8874;
}
const Value t481 = listOf(({ const Value t480[] = {all6_8875}; call(G.box_278, undefined, t480, uint32_t(1)); })); Value x02_8876 = element(t481, 0.0); Value x12_8877 = element(t481, 1.0); Value y02_8878 = element(t481, 2.0); Value y12_8879 = element(t481, 3.0); double G22_8880 = ({ double t483 = ({ double t482 = (num(y12_8879) - num(y02_8878)); Jmax(t482, ((num(x12_8877) - num(x02_8876)) * 0.7)); }); (t483 / (truthy(far8_8872) ? 40.0 : G.FINE__287)); });
if (!(G22_8880 > 0.0)) {
return p_8874;
}
double W9_8881 = (std::ceil(((num(x12_8877) - num(x02_8876)) / G22_8880)) + 2.0); double H7_8882 = (std::ceil(((num(y12_8879) - num(y02_8878)) / G22_8880)) + 2.0); Value M7_8883 = ({ const Value t484[] = {Value((W9_8881 * H7_8882))}; construct(global(NM(77), SITE(245)), t484, uint32_t(1)); });
for (Walk t485(all6_8875); t485.next();) { Value l_8887 = t485.now();
{ double j_8888 = 1.0;
for (; (j_8888 < (H7_8882 - 1.0)); (j_8888 = (j_8888 + 1.0))) {
{
Value y_8889 = add(y02_8878, Value(((j_8888 - 0.5) * G22_8880))); Value c2_8890 = Value(array());
{ double i_8891 = 0.0; double k_8892 = (num(lengthOf(l_8887, SITE(246))) - 1.0);
for (; ({ double t489 = i_8891; less(Value(t489), lengthOf(l_8887, SITE(247)), 0); }); (void)(k_8892 = ({ const double t487 = i_8891; i_8891 = (t487 + 1.0); t487; }))) {
{
Value a2_8893 = element(l_8887, k_8892); Value b_8894 = element(l_8887, i_8891);
if (({ bool t490 = less(element(a2_8893, 1.0), y_8889, 1); !(t490 == less(element(b_8894, 1.0), y_8889, 1)); })) {
(void)({ const Value t491 = c2_8890; ({ const Value t492[] = {({ Value t497 = element(a2_8893, 0.0); add(t497, Value(({ double t496 = ({ double t494 = ({ Value t493 = element(b_8894, 0.0); (num(t493) - num(element(a2_8893, 0.0))); }); (t494 * (num(y_8889) - num(element(a2_8893, 1.0)))); }); (t496 / ({ Value t495 = element(b_8894, 1.0); (num(t495) - num(element(a2_8893, 1.0))); })); }))); })}; invoke(t491, NM(2), SITE(248), t492, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t498 = c2_8890; ({ const Value t499[] = {Value(function(w36, "", 2, {}, 2))}; invoke(t498, NM(78), SITE(249), t499, uint32_t(1)); }); });
{ double e_8897 = 0.0;
for (; ({ double t501 = (e_8897 + 1.0); less(Value(t501), lengthOf(c2_8890, SITE(250)), 0); }); (void)(e_8897 = (e_8897 + 2.0))) {
{
double a2_8898 = (((num(element(c2_8890, e_8897)) - num(x02_8876)) / G22_8880) + 0.5); double b_8899 = (((num(element(c2_8890, (e_8897 + 1.0))) - num(x02_8876)) / G22_8880) + 0.5);
double m3_8900 = std::ceil(a2_8898); double n4_8901 = (std::ceil(b_8899) - 1.0);
if (({ double t502 = n4_8901; (t502 < m3_8900); })) {
(void)(m3_8900 = (n4_8901 = Jround(((a2_8898 + b_8899) / 2.0))));
}
{ double i_8902 = Jmax(1.0, m3_8900);
for (; ({ double t504 = i_8902; (t504 <= Jmin((W9_8881 - 2.0), n4_8901)); }); (i_8902 = (i_8902 + 1.0))) {
(void)({ const double t506 = 1.0; put(M7_8883, Value(({ double t505 = (j_8888 * W9_8881); (t505 + i_8902); })), Value(t506)); t506; });
} }
}
} }
}
} }
}
Value out10_8884 = Value(array());
if (!f39(M7_8883, W9_8881, H7_8882, 1.0, (W9_8881 - 1.0), out10_8884, 0.0)) {
return p_8874;
}
Value n3_8885 = Value(0.0); Value was_8886 = Value(0.0);
for (Walk t507(out10_8884); t507.next();) { Value l_8903 = t507.now();
(void)(n3_8885 = ({ Value t508 = n3_8885; add(t508, add(lengthOf(l_8903, SITE(251)), Value(8.0))); }));
}
for (Walk t509(all6_8875); t509.next();) { Value l_8904 = t509.now();
(void)(was_8886 = ({ Value t510 = was_8886; add(t510, add(lengthOf(l_8904, SITE(252)), Value(8.0))); }));
}
if (({ Value t511 = n3_8885; less(t511, Value((num(was_8886) * 0.8)), 1); })) {
return p_8874;
}
(void)(p_8874 = made(SHAPE(3), {({ const Value t512 = out10_8884; ({ const Value t513[] = {Value(function(w37, "", 1, {x02_8876, Value(G22_8880), y02_8878}, 2))}; invoke(t512, NM(16), SITE(253), t513, uint32_t(1)); }); })}));
for (Walk t514(get(p_8874, NM(51), SITE(254))); t514.next();) { Value l_8908 = t514.now();
{
double a2_8909 = 0.0;
{ double i_8910 = 0.0; double j_8911 = (num(lengthOf(l_8908, SITE(255))) - 1.0);
for (; ({ double t517 = i_8910; less(Value(t517), lengthOf(l_8908, SITE(256)), 0); }); (void)(j_8911 = ({ const double t515 = i_8910; i_8910 = (t515 + 1.0); t515; }))) {
(void)(a2_8909 = ({ double t521 = a2_8909; (t521 + ({ double t520 = ({ Value t518 = element(element(l_8908, j_8911), 0.0); (num(t518) * num(element(element(l_8908, i_8910), 1.0))); }); (t520 - ({ Value t519 = element(element(l_8908, i_8910), 0.0); (num(t519) * num(element(element(l_8908, j_8911), 1.0))); })); })); }));
} }
if ((a2_8909 > 0.0)) {
(void)({ const Value t522 = l_8908; invoke(t522, NM(59), SITE(257), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t523 = kept17_8873; ({ const Value t524[] = {sh4_8871, p_8874}; invoke(t523, NM(76), SITE(258), t524, uint32_t(2)); }); });
return p_8874;
}
// function 9438
Value w37(const Call& c) { (void)c;   const Value x02_8876 = c.fn->held_()[0]; const double G22_8880 = num(c.fn->held_()[1]); const Value y02_8878 = c.fn->held_()[2];  Value l_8905 = c[0]; 
return ({ const Value t525 = l_8905; ({ const Value t526[] = {Value(function(w38, "", 1, {x02_8876, Value(G22_8880), y02_8878}, 2))}; invoke(t525, NM(16), SITE(259), t526, uint32_t(1)); }); });
}
// function 11513
Value w105(const Call& c) { (void)c;   const Value q2_9323 = c.fn->held_()[0]; const Value P15_9339 = c.fn->held_()[1];   
return ({ Value t1192; t1192 = ({ const Value t1193 = q2_9323; const Value t1194 = get(t1193, NM(169), SITE(568)); if (t1194.none()) goto L1191; ({ const Value t1195[] = {P15_9339}; call(t1194, t1193, t1195, uint32_t(1)); }); }); L1191: t1192; });
}
// function 19878
Value w202(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_10044 = c.fn->held_()[0]; const double e_10045 = num(c.fn->held_()[1]);  Value v_10047 = c[0]; Value i_10048 = c[1]; 
Value a2_10049 = element(q2_10044, Jmax(0.0, (num(i_10048) - 1.0))); Value b_10050 = element(q2_10044, Jmin(e_10045, num(add(i_10048, Value(1.0))))); Value t_10051 = ({ const Value t2812[] = {listed({Value(({ Value t2813 = element(b_10050, 0.0); (num(t2813) - num(element(a2_10049, 0.0))); })), Value(({ Value t2814 = element(b_10050, 1.0); (num(t2814) - num(element(a2_10049, 1.0))); })), Value(({ Value t2815 = element(b_10050, 2.0); (num(t2815) - num(element(a2_10049, 2.0))); }))})}; call(G.unit2_630, undefined, t2812, uint32_t(1)); });
Value w_10052 = ({ const Value t2816[] = {listed({Value(0.0), Value(0.0), Value(1.0)}), t_10051, Value((-num(element(t_10051, 2.0))))}; call(G.add_626, undefined, t2816, uint32_t(3)); });
(void)(w_10052 = (less(({ const Value t2820[] = {w_10052}; call(G.len_629, undefined, t2820, uint32_t(1)); }), Value(0.2), 0) ? ({ const Value t2817[] = {({ const Value t2818[] = {listed({Value(1.0), Value(0.0), Value(0.0)}), t_10051, Value((-num(element(t_10051, 0.0))))}; call(G.add_626, undefined, t2818, uint32_t(3)); })}; call(G.unit2_630, undefined, t2817, uint32_t(1)); }) : ({ const Value t2819[] = {w_10052}; call(G.unit2_630, undefined, t2819, uint32_t(1)); })));
return made(SHAPE(26), {v_10047, t_10051, w_10052, ({ const Value t2821[] = {t_10051, w_10052}; call(G.cross_631, undefined, t2821, uint32_t(2)); })});
}
// function 19938
Value w218(const Call& c) { (void)c;     Value h4_10162 = c[0]; Value v_10163 = c[1]; 
return Value((less(v_10163, Value(35.0), 1) || (std::fabs(num(h4_10162)) > (less(v_10163, Value(14.0), 1) ? 50.0 : 95.0))));
}
// spline 23368
Value f237(Value p_10303, Value q2_10304, Value ring7_10305) { Globals& G = *now_; 
double n3_10306 = (num(lengthOf(q2_10304, SITE(1609))) - 1.0); Value h4_10307 = Value(array());
{ double i_10308 = 0.0;
for (; (i_10308 < n3_10306); (i_10308 = (i_10308 + 1.0))) {
(void)({ const Value t3259 = h4_10307; ({ const Value t3260[] = {Value(({ const double t3264 = Jpow(({ double t3263 = ({ Value t3261 = get(element(q2_10304, (i_10308 + 1.0)), NM(7), SITE(1610)); (num(t3261) - num(get(element(q2_10304, i_10308), NM(7), SITE(1611)))); }); Jhypot(t3263, ({ Value t3262 = get(element(q2_10304, (i_10308 + 1.0)), NM(8), SITE(1612)); (num(t3262) - num(get(element(q2_10304, i_10308), NM(8), SITE(1613)))); })); }), 0.7); truthy(t3264) ? t3264 : 0.000001; }))}; invoke(t3259, NM(2), SITE(1614), t3260, uint32_t(1)); }); });
} }
if (truthy(ring7_10305)) {
{
double k_10309 = Jmin(3.0, n3_10306); Value a2_10310 = Value(array());
{ double i_10311 = (-k_10309);
for (; (i_10311 <= (n3_10306 + k_10309)); (i_10311 = (i_10311 + 1.0))) {
(void)({ const Value t3266 = a2_10310; ({ const Value t3267[] = {element(q2_10304, Jmod((i_10311 + (n3_10306 * 4.0)), n3_10306))}; invoke(t3266, NM(2), SITE(1615), t3267, uint32_t(1)); }); });
} }
(void)({ const Value t3268 = G.spline_7289; ({ const Value t3269[] = {p_10303, a2_10310, Value(k_10309), Value((n3_10306 + k_10309))}; invoke(t3268, NM(137), SITE(1616), t3269, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t3270 = G.spline_7289; ({ const Value t3271[] = {p_10303, q2_10304, Value(0.0), Value(n3_10306), h4_10307}; invoke(t3270, NM(137), SITE(1617), t3271, uint32_t(5)); }); });
return undefined;
}
Value w237(const Call& c) { (void)c;  return Value(f237(c[0], c[1], c[2])); }
// sweep2 24228
Value f320(Value q2_10870, double w_10871, double al_10872, double d2_10873, Value lit8_10756, Value ctx_10721, double u_10747, Value topL_10752, Value footL_10753, Value lum2_10742, Value fill_10741, Value d_10728, Value base11_10749) { 
for (Walk t4563(lit8_10756); t4563.next();) { Value l_10874 = t4563.now();
{
if (truthy(({ const Value t4564 = element(l_10874, 5.0); !truthy(t4564) ? t4564 : Value(less(element(l_10874, 2.0), Value(0.15), 0)); }))) {
continue;
}
(void)({ const Value t4565 = ctx_10721; invoke(t4565, NM(35), SITE(2593), nullptr, uint32_t(0)); });
(void)({ const Value t4566 = ctx_10721; ({ const Value t4567[] = {Value(((num(element(l_10874, 0.0)) * d2_10873) / u_10747)), Value(((num(element(l_10874, 1.0)) * d2_10873) / u_10747))}; invoke(t4566, NM(187), SITE(2594), t4567, uint32_t(2)); }); });
(void)({ const Value t4568 = f307(l_10874, listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.35), Value(0.9)}), listed({Value(0.52), Value(0.55)}), listed({Value(0.68), Value(0.24)}), listed({Value(0.84), Value(0.05)}), listed({Value(1.0), Value(0.0)})}), ctx_10721, topL_10752, footL_10753, lum2_10742, fill_10741, d_10728); set(ctx_10721, NM(289), t4568, SITE(2595)); t4568; });
(void)f303(Value(w_10871), Value(({ double t4569 = (al_10872 * num(element(l_10874, 2.0))); (t4569 * (truthy(element(l_10874, 5.0)) ? 0.55 : 1.0)); })), u_10747, ctx_10721, base11_10749);
(void)({ const Value t4570 = ctx_10721; ({ const Value t4571[] = {q2_10870}; invoke(t4570, NM(291), SITE(2596), t4571, uint32_t(1)); }); });
(void)({ const Value t4572 = ctx_10721; invoke(t4572, NM(40), SITE(2597), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 39407
Value w449(const Call& c) { (void)c; Value self = c.self;  const Value O2_11718 = c.fn->held_()[0]; const Value soft9_11720 = c.fn->held_()[1];  Value a2_11733 = restArgs(c, 0); 
Value g_11734 = ({ const Value t6523 = get(O2_11718, NM(44), SITE(4095)); ({ const Value t6524[] = {self, a2_11733}; invoke(t6523, NM(547), SITE(4096), t6524, uint32_t(2)); }); }); Value add11_11735 = get(g_11734, NM(45), SITE(4097));
(void)({ const Value t6525 = Value(function(w450, "", 2, {soft9_11720, add11_11735}, 0)); set(g_11734, NM(45), t6525, SITE(4098)); t6525; });
return g_11734;
}
// text 39865
Value w508(const Call& c) { (void)c;   const double m3_11889 = num(c.fn->held_()[0]); const Value c2_11884 = c.fn->held_()[1]; const Value K2_11881 = c.fn->held_()[2]; const Value css12_11885 = c.fn->held_()[3]; const Value mixc18_11886 = c.fn->held_()[4]; const Value L5_11887 = c.fn->held_()[5]; const Value X_11895 = c.fn->held_()[6]; const Value Y_11896 = c.fn->held_()[7]; const Value x_11891 = c.fn->held_()[8]; Box* ox_11901 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value dir_11890 = c.fn->held_()[10]; const double y_11892 = num(c.fn->held_()[11]);  Value t_12095 = c[0]; Value a2_12096 = c[1]; Value b_12097 = c[2]; Value size2_12098 = c[3]; Value t7072 = c[4]; if (t7072.undef()) t7072 = listed({Value(240.0), Value(234.0), Value(214.0)}); Value q2_12099 = t7072; Value t7073 = c[5]; if (t7073.undef()) t7073 = TX(11); Value align_12100 = t7073; Value t7074 = c[6]; if (t7074.undef()) t7074 = Value(1.0); Value al_12101 = t7074; 
double px3_12102 = (num(size2_12098) * m3_11889);
if ((px3_12102 < 5.0)) {
return undefined;
}
(void)({ const Value t7075 = c2_11884; invoke(t7075, NM(35), SITE(4375), nullptr, uint32_t(0)); });
(void)({ const Value t7078 = ({ const Value t7076 = K2_11881; ({ const Value t7077[] = {Value(px3_12102), Value(700.0)}; invoke(t7076, NM(586), SITE(4376), t7077, uint32_t(2)); }); }); set(c2_11884, NM(26), t7078, SITE(4377)); t7078; });
(void)({ const Value t7079 = align_12100; set(c2_11884, NM(31), t7079, SITE(4378)); t7079; });
(void)({ const Value t7082 = ({ const Value t7080[] = {({ const Value t7081[] = {q2_12099, get(L5_11887, NM(104), SITE(4379)), Value((0.25 * num(get(L5_11887, NM(65), SITE(4380)))))}; call(mixc18_11886, undefined, t7081, uint32_t(3)); }), al_12101}; call(css12_11885, undefined, t7080, uint32_t(2)); }); set(c2_11884, NM(27), t7082, SITE(4381)); t7082; });
(void)({ const Value t7083 = c2_11884; ({ const Value t7084[] = {t_12095, f478(a2_12096, x_11891, ox_11901, m3_11889, dir_11890), Value(f479(b_12097, y_11892, m3_11889))}; invoke(t7083, NM(33), SITE(4382), t7084, uint32_t(3)); }); });
(void)({ const Value t7085 = c2_11884; invoke(t7085, NM(40), SITE(4383), nullptr, uint32_t(0)); });
return undefined;
}
// function 41029
Value w556(const Call& c) { (void)c;   const Value d_12593 = c.fn->held_()[0];  Value v_12617 = c[0]; 
return Value((num(v_12617) * (truthy(d_12593) ? 0.8 : 0.98)));
}
// wordOf 42182
Value f576(Value w_12751, Value i_12752, Value accent_12753) { Globals& G = *now_; 
Value land2_12754 = get(get(w_12751, NM(104), SITE(5199)), NM(80), SITE(5200)); Value k_12755 = ({ const Value t8342[] = {land2_12754, i_12752}; call(G.kindOf2_1303, undefined, t8342, uint32_t(2)); }); Value own9_12756 = element(G.SLABWORD_1320, k_12755); Value t_12757 = ({ const Value t8350 = ({ Value t8344; t8344 = ({ const Value t8345 = own9_12756; if (t8345.none()) goto L8343; get(t8345, NM(174), SITE(5201)); }); L8343: t8344; }); truthy(t8350) ? t8350 : (equal(land2_12754, TX(56)) ? get(i_12752, NM(91), SITE(5202)) : (equal(land2_12754, TX(560)) ? ({ const Value t8346[] = {i_12752}; call(G.larkOf_1315, undefined, t8346, uint32_t(1)); }) : (equal(k_12755, TX(559)) ? TX(548) : (equal(k_12755, TX(558)) ? G.NDEGE_1322 : (equal(land2_12754, TX(48)) ? ({ Value t8348 = G.GAS_1319; element(t8348, Jmod(num(({ const Value t8347 = get(i_12752, NM(492), SITE(5203)); truthy(t8347) ? t8347 : Value(0.0); })), 4.0)); }) : (equal(land2_12754, TX(49)) ? (equal(k_12755, TX(176)) ? TX(549) : (equal(k_12755, TX(25)) ? TX(550) : (equal(get(i_12752, NM(256), SITE(5204)), TX(555)) ? TX(551) : (equal(k_12755, TX(554)) ? TX(552) : TX(553))))) : ((equal(land2_12754, TX(509)) || equal(k_12755, TX(557))) ? ({ const Value t8349[] = {w_12751, get(i_12752, NM(103), SITE(5205)), TX(54)}; call(G.wordAt_998, undefined, t8349, uint32_t(3)); }) : ((equal(land2_12754, TX(47)) && !equal(k_12755, TX(556))) ? TX(548) : TX(2))))))))); });
if (truthy(({ const bool t8351 = !truthy(t_12757); t8351 ? Value(t8351) : get(get(w_12751, NM(104), SITE(5206)), NM(634), SITE(5207)); }))) {
return null;
}
double h4_12758 = (truthy(own9_12756) ? 0.84 : (equal(land2_12754, TX(56)) ? 1.1 : (equal(k_12755, TX(557)) ? 0.94 : 0.8)));
Value look7_12759 = (truthy(own9_12756) ? ({ Obj* t8352 = object(2); copyInto(t8352, own9_12756); t8352->put(NM(174), ({ 0.0; undefined; })); Value{t8352}; }) : (equal(k_12755, TX(558)) ? made(SHAPE(82), {null, listed({Value(128.0), Value(62.0), Value(44.0)}), listed({Value(255.0), Value(206.0), Value(140.0)})}) : (equal(k_12755, TX(563)) ? made(SHAPE(83), {null, listed({Value((num(element(accent_12753, 0.0)) * 0.55)), Value((num(element(accent_12753, 1.0)) * 0.55)), Value((num(element(accent_12753, 2.0)) * 0.55))}), listed({Value(244.0), Value(240.0), Value(226.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}) : ((equal(k_12755, TX(554)) || equal(k_12755, TX(562))) ? made(SHAPE(84), {G.CREAM3_1283, accent_12753, listed({Value(255.0), Value(234.0), Value(190.0)})}) : (equal(land2_12754, TX(56)) ? made(SHAPE(85), {null, listed({Value(238.0), Value(228.0), Value(204.0)})}) : (equal(k_12755, TX(557)) ? made(SHAPE(85), {null, listed({Value(150.0), Value(52.0), Value(36.0)})}) : (equal(k_12755, TX(559)) ? made(SHAPE(82), {listed({Value(84.0), Value(150.0), Value(148.0)}), listed({Value(246.0), Value(240.0), Value(222.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}) : (equal(land2_12754, TX(48)) ? made(SHAPE(82), {listed({Value(70.0), Value(44.0), Value(38.0)}), listed({Value(250.0), Value(214.0), Value(150.0)}), listed({Value(255.0), Value(206.0), Value(120.0)})}) : (equal(k_12755, TX(25)) ? made(SHAPE(82), {accent_12753, listed({Value(240.0), Value(230.0), Value(204.0)}), listed({Value(255.0), Value(234.0), Value(190.0)})}) : (equal(land2_12754, TX(47)) ? made(SHAPE(85), {listed({Value(236.0), Value(236.0), Value(228.0)}), listed({Value(186.0), Value(70.0), Value(62.0)})}) : made(SHAPE(82), {(equal(k_12755, TX(561)) ? G.LARK_1276 : accent_12753), listed({Value(240.0), Value(242.0), Value(238.0)}), listed({Value(255.0), Value(250.0), Value(236.0)})})))))))))));
return ({ Obj* t8353 = object(5); t8353->put(NM(174), t_12757); t8353->put(NM(140), Value(h4_12758)); t8353->put(NM(4), Value(Jmax((h4_12758 * 1.8), Jmin(9.0, (((({ Value t8355 = ({ const Value t8354[] = {t_12757}; call(G.wideOf_1006, undefined, t8354, uint32_t(1)); }); (num(t8355) * (equal(land2_12754, TX(560)) ? 1.95 : 1.0)); }) * h4_12758) * 0.82) + (h4_12758 * 0.9)))))); copyInto(t8353, look7_12759); t8353->put(NM(174), t_12757); Value{t8353}; });
}
// crest3 43450
double f596(double u_12917, double H7_12905, Value i_12892) { Globals& G = *now_; 
return ((u_12917 < 1.0) ? (((H7_12905 * Jpow(Jmax(0.0, u_12917), 1.15)) - 3.0) + ((4.0 * num(({ const Value t8946[] = {get(i_12892, NM(492), SITE(5587)), Value(21.0), Value((u_12917 * 5.0))}; call(G.noise_269, undefined, t8946, uint32_t(3)); }))) * Jmin(1.0, (u_12917 * 4.0)))) : (((H7_12905 - 3.0) * (0.5 + (0.5 * std::cos((M_PI * Jmin(1.0, ((u_12917 - 1.0) / 1.5))))))) + ((5.0 * num(({ const Value t8947[] = {get(i_12892, NM(492), SITE(5588)), Value(21.0), Value((u_12917 * 5.0))}; call(G.noise_269, undefined, t8947, uint32_t(3)); }))) * Jmax(0.0, (1.0 - ((u_12917 - 1.0) / 1.5))))));
}
// ink2 44597
Value f616(Value q2_13133, double up6_13134, Value K2_13119, Value L5_13127, Value on14_13126) { if (missing(up6_13134)) up6_13134 = 0.7; 
return ({ const Value t9321 = K2_13119; ({ const Value t9322[] = {({ const Value t9323 = K2_13119; ({ const Value t9324[] = {({ const Value t9325 = L5_13127; ({ const Value t9326[] = {({ const Value t9327 = q2_13133; ({ const Value t9328[] = {Value(function(w617, "", 2, {}, 2))}; invoke(t9327, NM(16), SITE(5791), t9328, uint32_t(1)); }); })}; invoke(t9325, NM(193), SITE(5792), t9326, uint32_t(1)); }); }), ({ const Value t9329 = q2_13133; ({ const Value t9330[] = {Value(function(w618, "", 1, {Value(up6_13134)}, 2))}; invoke(t9329, NM(16), SITE(5793), t9330, uint32_t(1)); }); }), on14_13126}; invoke(t9323, NM(556), SITE(5794), t9324, uint32_t(3)); }); })}; invoke(t9321, NM(555), SITE(5795), t9322, uint32_t(1)); }); });
}
// h4 46319
Value f624(double q2_13178, Value sd_13161, Value o_13156) { Globals& G = *now_; 
return ({ const Value t9418[] = {sd_13161, Value((763.0 + q2_13178)), get(o_13156, NM(495), SITE(5859)), get(o_13156, NM(126), SITE(5860))}; call(G.hash_268, undefined, t9418, uint32_t(4)); });
}
// could 48600
Value f771(Value j_13929, Value key7_13930, Box* REG_13435, Box* journeys9_13442, Box* JOURNEYS_13436, Box* seed2_13432) { 
return ({ const Value t10827 = f746(j_13929, journeys9_13442, JOURNEYS_13436, seed2_13432); ({ const Value t10828[] = {Value(function(w772, "", 1, {Value(reinterpret_cast<uint64_t>(REG_13435), 0), key7_13930}, 2))}; invoke(t10827, NM(70), SITE(6761), t10828, uint32_t(1)); }); });
}
// kindOf4 49994
Value f852(Value k_14429, Value rear2_14430) { Globals& G = *now_; if (missing(rear2_14430)) rear2_14430 = TX(2); 
Value id_14431 = add(k_14429, rear2_14430);
Value q2_14432 = ({ const Value t11662 = G.kinds2_1597; ({ const Value t11663[] = {id_14431}; invoke(t11662, NM(75), SITE(7395), t11663, uint32_t(1)); }); });
if (!truthy(q2_14432)) {
{
Value p_14433 = (truthy(element(G.JOINT_1595, k_14429)) ? ({ const Value t11664 = G.JOINT_1595; const Value t11665 = element(t11664, k_14429); ({ const Value t11666[] = {({ const Value t11667 = rear2_14430; truthy(t11667) ? t11667 : TX(178); })}; call(t11665, t11664, t11666, uint32_t(1)); }); }) : listed({element(G.CARS_1592, k_14429)})); Value nose2_14434 = get(element(p_14433, 0.0), NM(166), SITE(7396)); Value back6_14435 = (truthy(element(p_14433, 1.0)) ? ({ Value t11668 = element(get(element(p_14433, 0.0), NM(418), SITE(7397)), 0.0); add(t11668, get(element(p_14433, 1.0), NM(158), SITE(7398))); }) : get(element(p_14433, 0.0), NM(158), SITE(7399)));
(void)({ const Value t11669 = G.kinds2_1597; ({ const Value t11670[] = {id_14431, (q2_14432 = made(SHAPE(145), {p_14433, Value((num(nose2_14434) - num(back6_14435))), Value((num(add(nose2_14434, back6_14435)) / 2.0)), ({ const Value t11671 = global(NM(14), SITE(7400)); ({ Arr* t11672 = array(1); spread(t11672, ({ const Value t11673 = p_14433; ({ const Value t11674[] = {Value(function(w853, "", 1, {}, 2))}; invoke(t11673, NM(16), SITE(7401), t11674, uint32_t(1)); }); })); const Value t11672r = invoke(t11671, NM(130), SITE(7402), t11672->a, uint32_t(t11672->n)); keep(t11672); t11672r; }); }), element(p_14433, 0.0)}))}; invoke(t11669, NM(76), SITE(7403), t11670, uint32_t(2)); }); });
}
}
return q2_14432;
}
// shine2 50096
Value f860(Value c2_14470, Value x_14471, Value y_14472, double r4_14473, Value rgb12_14474) { 
Value g_14475 = ({ const Value t11707 = c2_14470; ({ const Value t11708[] = {x_14471, y_14472, Value(0.0), x_14471, y_14472, Value(r4_14473)}; invoke(t11707, NM(44), SITE(7418), t11708, uint32_t(6)); }); });
for (Walk t11709(listed({listed({Value(0.0), Value(0.95)}), listed({Value(0.18), Value(0.7)}), listed({Value(0.42), Value(0.2)}), listed({Value(1.0), Value(0.0)})})); t11709.next();) { const Value t11710 = listOf(t11709.now()); Value q2_14476 = element(t11710, 0.0); Value a2_14477 = element(t11710, 1.0);
(void)({ const Value t11711 = g_14475; ({ const Value t11712[] = {q2_14476, glue({TX(218), rgb12_14474, TX(1), a2_14477, TX(22)})}; invoke(t11711, NM(45), SITE(7419), t11712, uint32_t(2)); }); });
}
(void)({ const Value t11713 = g_14475; set(c2_14470, NM(27), t11713, SITE(7420)); t11713; });
(void)({ const Value t11714 = c2_14470; ({ const Value t11715[] = {Value((num(x_14471) - r4_14473)), Value((num(y_14472) - r4_14473)), Value((2.0 * r4_14473)), Value((2.0 * r4_14473))}; invoke(t11714, NM(46), SITE(7421), t11715, uint32_t(4)); }); });
return undefined;
}
// paintwork 50297
Value f867(Value c2_14557, Value o_14558, Value q2_14559, Value al_14560, double w_14561) { 
Value T6_14562 = ({ const Value t11973 = get(o_14558, NM(372), SITE(7687)); truthy(t11973) ? t11973 : Value(function(w868, "", 1, {}, 2)); }); Value a2_14563 = get(q2_14559, NM(158), SITE(7688)); Value b_14564 = get(q2_14559, NM(166), SITE(7689));
Value word5_14566 = TX(705); Value ink2_14567 = TX(706); double y_14568 = 0.66; double x_14569 = (-0.4); double size2_14570 = 0.24;
(void)({ const Value t11974 = c2_14557; invoke(t11974, NM(35), SITE(7690), nullptr, uint32_t(0)); });
(void)({ const Value t11975 = c2_14557; ({ const Value t11976[] = {get(q2_14559, NM(129), SITE(7691))}; invoke(t11975, NM(121), SITE(7692), t11976, uint32_t(1)); }); });
if (equal(get(o_14558, NM(813), SITE(7693)), TX(707))) {
{
(void)f869(a2_14563, b_14564, 0.56, 0.94, TX(708), MISSING, al_14560, c2_14557, T6_14562);
(void)f869(a2_14563, b_14564, 0.47, 0.56, TX(709), MISSING, al_14560, c2_14557, T6_14562);
(void)f869(a2_14563, add(a2_14563, Value(0.5)), 0.56, 0.94, TX(709), MISSING, al_14560, c2_14557, T6_14562);
(void)f869(Value(1.15), b_14564, 0.9, 1.1, TX(708), MISSING, al_14560, c2_14557, T6_14562);
(void)(word5_14566 = TX(710));
}
} else {
if (equal(get(o_14558, NM(813), SITE(7694)), TX(711))) {
{
(void)f869(a2_14563, b_14564, 0.62, 0.8, TX(712), MISSING, al_14560, c2_14557, T6_14562);
(void)f869(a2_14563, b_14564, 0.53, 0.61, TX(713), MISSING, al_14560, c2_14557, T6_14562);
(void)(word5_14566 = TX(710));
(void)(ink2_14567 = TX(714));
(void)(size2_14570 = 0.19);
(void)(y_14568 = 0.83);
}
} else {
if (equal(get(o_14558, NM(813), SITE(7695)), TX(715))) {
{
(void)f869(Value((-1.03)), Value(0.68), 0.2, 1.6, TX(716), MISSING, al_14560, c2_14557, T6_14562);
(void)(ink2_14567 = TX(717));
(void)(y_14568 = 0.64);
(void)(x_14569 = (-0.2));
}
} else {
if (equal(get(o_14558, NM(813), SITE(7696)), TX(718))) {
{
(void)f869(a2_14563, b_14564, 0.0, 0.74, TX(719), MISSING, al_14560, c2_14557, T6_14562);
(void)(ink2_14567 = TX(716));
(void)(y_14568 = 0.52);
(void)(x_14569 = (-0.3));
}
} else {
if (equal(get(o_14558, NM(813), SITE(7697)), TX(720))) {
{
(void)f869(a2_14563, b_14564, 0.66, 0.92, TX(712), MISSING, al_14560, c2_14557, T6_14562);
(void)f869(a2_14563, b_14564, 0.58, 0.66, TX(721), MISSING, al_14560, c2_14557, T6_14562);
(void)(y_14568 = 0.72);
}
} else {
if (equal(get(o_14558, NM(813), SITE(7698)), TX(722))) {
{
(void)f869(a2_14563, b_14564, 0.55, 0.79, TX(723), MISSING, al_14560, c2_14557, T6_14562);
(void)(word5_14566 = TX(724));
(void)(size2_14570 = 0.165);
(void)(y_14568 = 0.595);
(void)(x_14569 = 0.0);
}
} else {
if (equal(get(o_14558, NM(813), SITE(7699)), TX(725))) {
{
(void)f869(a2_14563, b_14564, 0.95, 2.0, TX(726), MISSING, al_14560, c2_14557, T6_14562);
(void)(y_14568 = 0.62);
(void)(x_14569 = (-0.2));
}
} else {
if (equal(get(o_14558, NM(813), SITE(7700)), TX(727))) {
{
(void)f869(a2_14563, b_14564, 0.52, 0.56, TX(728), MISSING, al_14560, c2_14557, T6_14562);
(void)(y_14568 = 0.66);
(void)(x_14569 = (-0.2));
}
} else {
if (equal(get(o_14558, NM(813), SITE(7701)), TX(729))) {
{
(void)f869(a2_14563, b_14564, 0.4, 0.6, TX(730), MISSING, al_14560, c2_14557, T6_14562);
(void)(word5_14566 = TX(731));
(void)(y_14568 = 0.7);
}
} else {
if (equal(get(o_14558, NM(813), SITE(7702)), TX(732))) {
{
(void)f869(a2_14563, b_14564, 0.56, 0.9, TX(733), MISSING, al_14560, c2_14557, T6_14562);
(void)(word5_14566 = TX(710));
(void)(ink2_14567 = TX(717));
(void)(y_14568 = 0.64);
}
} else {
if (equal(get(o_14558, NM(813), SITE(7703)), TX(734))) {
{
(void)f869(a2_14563, b_14564, 0.0, 0.7, TX(735), MISSING, al_14560, c2_14557, T6_14562);
(void)(y_14568 = 0.5);
}
} else {
if (equal(get(o_14558, NM(813), SITE(7704)), TX(736))) {
{
(void)f869(a2_14563, b_14564, 0.6, 0.74, TX(712), MISSING, al_14560, c2_14557, T6_14562);
(void)f869(a2_14563, b_14564, 0.52, 0.6, TX(713), MISSING, al_14560, c2_14557, T6_14562);
(void)(ink2_14567 = TX(714));
(void)(y_14568 = 0.78);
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
(void)({ const Value t11977 = c2_14557; invoke(t11977, NM(40), SITE(7705), nullptr, uint32_t(0)); });
(void)({ const Value t11978 = al_14560; set(c2_14557, NM(30), t11978, SITE(7706)); t11978; });
(void)({ const double t11979 = w_14561; set(c2_14557, NM(290), Value(t11979), SITE(7707)); t11979; });
(void)({ const Value t11980 = c2_14557; ({ const Value t11981[] = {get(q2_14559, NM(129), SITE(7708))}; invoke(t11980, NM(291), SITE(7709), t11981, uint32_t(1)); }); });
if (truthy(get(q2_14559, NM(146), SITE(7710)))) {
{
const Value t11982 = listOf(get(q2_14559, NM(146), SITE(7711))); Value x02_14578 = element(t11982, 0.0); Value x12_14579 = element(t11982, 1.0); Value h4_14580 = element(t11982, 2.0);
(void)({ const Value t11983 = c2_14557; invoke(t11983, NM(119), SITE(7712), nullptr, uint32_t(0)); });
(void)({ const Value t11984 = c2_14557; ({ const Value t11985[] = {x02_14578, Value((num(h4_14580) - 0.03)), Value((num(x12_14579) - num(x02_14578))), Value(0.12)}; invoke(t11984, NM(120), SITE(7713), t11985, uint32_t(4)); }); });
(void)({ const Value t11986 = TX(737); set(c2_14557, NM(27), t11986, SITE(7714)); t11986; });
(void)({ const Value t11987 = c2_14557; invoke(t11987, NM(204), SITE(7715), nullptr, uint32_t(0)); });
(void)({ const double t11988 = (w_14561 * 0.7); set(c2_14557, NM(290), Value(t11988), SITE(7716)); t11988; });
(void)({ const Value t11989 = c2_14557; invoke(t11989, NM(291), SITE(7717), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t11990 = c2_14557; invoke(t11990, NM(35), SITE(7718), nullptr, uint32_t(0)); });
(void)({ const Value t11991 = c2_14557; ({ const Value t11992[] = {Value(x_14569), Value(y_14568)}; invoke(t11991, NM(187), SITE(7719), t11992, uint32_t(2)); }); });
(void)({ const Value t11993 = c2_14557; ({ const Value t11994[] = {get(o_14558, NM(370), SITE(7720)), Value((-1.0))}; invoke(t11993, NM(188), SITE(7721), t11994, uint32_t(2)); }); });
(void)({ const Value t11995 = glue({TX(738), Value(size2_14570), TX(739)}); set(c2_14557, NM(26), t11995, SITE(7722)); t11995; });
(void)({ const Value t11996 = TX(11); set(c2_14557, NM(31), t11996, SITE(7723)); t11996; });
(void)({ const Value t11998 = ({ const Value t11997[] = {ink2_14567}; call(T6_14562, undefined, t11997, uint32_t(1)); }); set(c2_14557, NM(27), t11998, SITE(7724)); t11998; });
(void)({ const double t11999 = (num(al_14560) * 0.95); set(c2_14557, NM(30), Value(t11999), SITE(7725)); t11999; });
(void)({ const Value t12000 = c2_14557; ({ const Value t12001[] = {word5_14566, Value(0.0), Value(0.0)}; invoke(t12000, NM(33), SITE(7726), t12001, uint32_t(3)); }); });
if (less(get(o_14558, NM(607), SITE(7727)), Value(0.3), 1)) {
{
(void)({ const double t12003 = ({ double t12002 = (num(al_14560) * 0.55); (t12002 * num(get(o_14558, NM(607), SITE(7728)))); }); set(c2_14557, NM(30), Value(t12003), SITE(7729)); t12003; });
(void)({ const Value t12004 = TX(740); set(c2_14557, NM(27), t12004, SITE(7730)); t12004; });
(void)({ const Value t12005 = c2_14557; ({ const Value t12006[] = {word5_14566, Value(0.0), Value(0.0)}; invoke(t12005, NM(33), SITE(7731), t12006, uint32_t(3)); }); });
}
}
(void)({ const Value t12007 = c2_14557; invoke(t12007, NM(40), SITE(7732), nullptr, uint32_t(0)); });
return undefined;
}
// pouch 57332
Value w970(const Call& c) { (void)c;   const Value area6_15332 = c.fn->held_()[0]; const Value x_15337 = c.fn->held_()[1]; const Value y_15338 = c.fn->held_()[2]; const Value it_15339 = c.fn->held_()[3]; const Value S44_15334 = c.fn->held_()[4]; const Value tint4_15329 = c.fn->held_()[5]; const Value c2_15326 = c.fn->held_()[6]; const Value w_15327 = c.fn->held_()[7]; const Value line10_15330 = c.fn->held_()[8];   
(void)({ const Value t13887[] = {listed({listed({Value((num(x_15337) - 0.05)), Value((num(y_15338) - 0.07))}), listed({add(x_15337, Value(0.07)), Value((num(y_15338) - 0.07))}), listed({add(x_15337, Value(0.055)), add(y_15338, Value(0.07))}), listed({add(x_15337, Value(0.025)), add(y_15338, Value(0.1))}), listed({Value((num(x_15337) - 0.005)), add(y_15338, Value(0.1))}), listed({Value((num(x_15337) - 0.035)), add(y_15338, Value(0.07))})}), it_15339}; call(area6_15332, undefined, t13887, uint32_t(2)); });
(void)({ Value t13888 = add(x_15337, Value(0.01)); f966(t13888, add(y_15338, Value(0.1)), S44_15334, tint4_15329, c2_15326, w_15327, line10_15330); });
return undefined;
}
// corn 57385
Value w982(const Call& c) { (void)c;   const Value x_15337 = c.fn->held_()[0]; const Value y_15338 = c.fn->held_()[1]; const Value tint4_15329 = c.fn->held_()[2]; const Value area6_15332 = c.fn->held_()[3];   
return ({ double t13955 = (num(x_15337) - 0.02); double t13956 = (num(y_15338) - 0.02); f963(Value(t13955), Value(t13956), 0.05, 0.2, ({ const Value t13954[] = {TX(815)}; call(tint4_15329, undefined, t13954, uint32_t(1)); }), undefined, area6_15332); });
}
// gascan 57410
Value w989(const Call& c) { (void)c;   const Value x_15337 = c.fn->held_()[0]; const Value y_15338 = c.fn->held_()[1]; const Value tint4_15329 = c.fn->held_()[2]; const Value area6_15332 = c.fn->held_()[3]; const Value line10_15330 = c.fn->held_()[4]; const Value c2_15326 = c.fn->held_()[5]; const Value w_15327 = c.fn->held_()[6];   
(void)({ double t13988 = (num(x_15337) - 0.14); double t13989 = (num(y_15338) - 0.34); f963(Value(t13988), Value(t13989), 0.3, 0.3, ({ const Value t13987[] = {TX(822)}; call(tint4_15329, undefined, t13987, uint32_t(1)); }), undefined, area6_15332); });
(void)f964(listed({listed({Value((num(x_15337) - 0.06)), Value((num(y_15338) - 0.04))}), listed({add(x_15337, Value(0.04)), Value((num(y_15338) - 0.04))})}), 0.03, undefined, line10_15330, c2_15326, w_15327);
return undefined;
}
// limb2 57845
Value f1060(Value c2_15401, Value p_15402, Value w_15403) { Globals& G = *now_; 
Value n3_15404 = lengthOf(p_15402, SITE(9160)); Value L5_15405 = Value(array()); Value R6_15406 = Value(array());
{ double i_15409 = 0.0;
for (; less(Value(i_15409), n3_15404, 0); (i_15409 = (i_15409 + 1.0))) {
{
Value a2_15410 = element(p_15402, ({ const Value t14312[] = {Value(0.0), Value((i_15409 - 1.0))}; call(G.max4_1867, undefined, t14312, uint32_t(2)); })); Value b_15411 = element(p_15402, ({ const Value t14313[] = {Value((num(n3_15404) - 1.0)), Value((i_15409 + 1.0))}; call(G.min4_1866, undefined, t14313, uint32_t(2)); })); Value d_15412 = ({ const Value t14317 = ({ const Value t14314[] = {Value(({ Value t14315 = element(b_15411, 0.0); (num(t14315) - num(element(a2_15410, 0.0))); })), Value(({ Value t14316 = element(b_15411, 1.0); (num(t14316) - num(element(a2_15410, 1.0))); }))}; call(G.hypot3_1871, undefined, t14314, uint32_t(2)); }); truthy(t14317) ? t14317 : Value(0.000001); }); double u_15413 = ({ double t14319 = ((-({ Value t14318 = element(b_15411, 1.0); (num(t14318) - num(element(a2_15410, 1.0))); })) / num(d_15412)); (t14319 * num(element(w_15403, i_15409))); }); double v_15414 = ({ double t14321 = (({ Value t14320 = element(b_15411, 0.0); (num(t14320) - num(element(a2_15410, 0.0))); }) / num(d_15412)); (t14321 * num(element(w_15403, i_15409))); });
(void)({ const Value t14322 = L5_15405; ({ const Value t14323[] = {listed({add(element(element(p_15402, i_15409), 0.0), Value(u_15413)), add(element(element(p_15402, i_15409), 1.0), Value(v_15414))})}; invoke(t14322, NM(2), SITE(9161), t14323, uint32_t(1)); }); });
(void)({ const Value t14324 = R6_15406; ({ const Value t14325[] = {listed({Value((num(element(element(p_15402, i_15409), 0.0)) - u_15413)), Value((num(element(element(p_15402, i_15409), 1.0)) - v_15414))})}; invoke(t14324, NM(2), SITE(9162), t14325, uint32_t(1)); }); });
}
} }
Value q2_15407 = ({ Arr* t14326 = array(2); spread(t14326, L5_15405); spread(t14326, ({ const Value t14327 = R6_15406; invoke(t14327, NM(59), SITE(9163), nullptr, uint32_t(0)); })); Value{t14326}; }); Value k_15408 = lengthOf(q2_15407, SITE(9164));
(void)({ const Value t14328 = c2_15401; ({ const Value t14329[] = {Value((num(({ Value t14330 = element(element(q2_15407, 0.0), 0.0); add(t14330, element(element(q2_15407, (num(k_15408) - 1.0)), 0.0)); })) / 2.0)), Value((num(({ Value t14331 = element(element(q2_15407, 0.0), 1.0); add(t14331, element(element(q2_15407, (num(k_15408) - 1.0)), 1.0)); })) / 2.0))}; invoke(t14328, NM(326), SITE(9165), t14329, uint32_t(2)); }); });
{ double i_15415 = 0.0;
for (; less(Value(i_15415), k_15408, 0); (i_15415 = (i_15415 + 1.0))) {
{
Value a2_15416 = element(q2_15407, i_15415); Value b_15417 = element(q2_15407, Jmod((i_15415 + 1.0), num(k_15408)));
(void)({ const Value t14333 = c2_15401; ({ const Value t14334[] = {element(a2_15416, 0.0), element(a2_15416, 1.0), Value((num(({ Value t14335 = element(a2_15416, 0.0); add(t14335, element(b_15417, 0.0)); })) / 2.0)), Value((num(({ Value t14336 = element(a2_15416, 1.0); add(t14336, element(b_15417, 1.0)); })) / 2.0))}; invoke(t14333, NM(327), SITE(9166), t14334, uint32_t(4)); }); });
}
} }
(void)({ const Value t14337 = c2_15401; invoke(t14337, NM(277), SITE(9167), nullptr, uint32_t(0)); });
return undefined;
}
// horn3 58103
Value f1069(bool far8_15573, Value q2_15424, bool young2_15429, Value o_15423, bool near15_15434, double m3_15427, Box* c2_15418, bool close3_15435, Value face7_15492, Value id_15430) { Globals& G = *now_; 
if ((!truthy(get(q2_15424, NM(1012), SITE(9440))) || (young2_15429 && !equal(get(q2_15424, NM(1012), SITE(9441)), TX(906))))) {
return undefined;
}
Value col_15574 = ({ const Value t14862 = get(o_15423, NM(1012), SITE(9442)); truthy(t14862) ? t14862 : TX(928); }); Value H7_15575 = ({ const Value t14863[] = {col_15574, TX(926), Value(((truthy(get(q2_15424, NM(987), SITE(9447))) ? 0.5 : (truthy(get(o_15423, NM(1012), SITE(9446))) ? 0.0 : (equal(get(q2_15424, NM(1012), SITE(9445)), TX(929)) ? 0.62 : (truthy(({ const Value t14864 = get(q2_15424, NM(506), SITE(9443)); !truthy(t14864) ? t14864 : get(q2_15424, NM(1013), SITE(9444)); })) ? 0.5 : 0.0)))) + (far8_15573 ? 0.3 : 0.0)))}; call(G.blend3_1878, undefined, t14863, uint32_t(3)); }); Value rings4_15577 = Value(array()); double e_15578 = (far8_15573 ? 0.035 : 0.0);
Value F6_15579 = face7_15492; double sg_15580 = (far8_15573 ? (-1.0) : 1.0);
(void)({ const Value t14865 = c2_15418->v; invoke(t14865, NM(119), SITE(9448), nullptr, uint32_t(0)); });
if (equal(get(q2_15424, NM(1012), SITE(9449)), TX(930))) {
{
if (less(({ const Value t14866[] = {id_15430, Value(47.0)}; call(G.hash_268, undefined, t14866, uint32_t(2)); }), Value(0.18), 0)) {
return undefined;
}
double l_15595 = (0.7 + (0.6 * num(({ const Value t14867[] = {id_15430, Value(48.0)}; call(G.hash_268, undefined, t14867, uint32_t(2)); }))));
if (truthy(F6_15579)) { (void)f1070(listed({listed({Value((sg_15580 * 0.035)), Value(0.1)}), listed({Value((sg_15580 * 0.06)), Value((0.1 + (0.14 * l_15595)))}), listed({Value((sg_15580 * 0.15)), Value((0.1 + (0.2 * l_15595)))})}), 0.034, MISSING, near15_15434, m3_15427, c2_15418, close3_15435, q2_15424, rings4_15577);
 } else { (void)f1070(listed({listed({Value((0.035 + e_15578)), Value(0.095)}), listed({Value((0.02 + e_15578)), Value((0.1 + (0.17 * l_15595)))}), listed({Value((((-0.13) * l_15595) + e_15578)), Value((0.1 + (0.2 * l_15595)))})}), 0.038, MISSING, near15_15434, m3_15427, c2_15418, close3_15435, q2_15424, rings4_15577);
 }
}
}
if (equal(get(q2_15424, NM(1012), SITE(9450)), TX(906))) {
{
if (young2_15429) {
return undefined;
}
if (truthy(F6_15579)) { (void)f1070(listed({listed({Value((sg_15580 * 0.085)), Value(0.09)}), listed({Value((sg_15580 * 0.19)), Value(0.1)}), listed({Value((sg_15580 * 0.2)), Value(0.22)})}), 0.036, MISSING, near15_15434, m3_15427, c2_15418, close3_15435, q2_15424, rings4_15577);
 } else { (void)f1070(listed({listed({Value(((-0.01) + e_15578)), Value(0.1)}), listed({Value((0.05 + e_15578)), Value(0.19)}), listed({Value((0.12 + e_15578)), Value(0.2)})}), 0.038, MISSING, near15_15434, m3_15427, c2_15418, close3_15435, q2_15424, rings4_15577);
 }
}
}
if (equal(get(q2_15424, NM(1012), SITE(9451)), TX(931))) {
(void)f1070(listed({listed({Value((0.0 + e_15578)), Value(0.065)}), listed({Value(((-0.085) + e_15578)), Value(0.035)}), listed({Value(((-0.175) + e_15578)), Value((0.125 + e_15578))})}), 0.05, 0.014, near15_15434, m3_15427, c2_15418, close3_15435, q2_15424, rings4_15577);
}
if (equal(get(q2_15424, NM(1012), SITE(9452)), TX(929))) {
if (truthy(F6_15579)) { (void)f1070(listed({listed({Value((sg_15580 * 0.08)), Value(0.09)}), listed({Value((sg_15580 * 0.42)), Value(0.08)}), listed({Value((sg_15580 * 0.34)), Value(0.34)})}), 0.055, 0.014, near15_15434, m3_15427, c2_15418, close3_15435, q2_15424, rings4_15577);
 } else { (void)f1070(listed({listed({Value((0.0 + e_15578)), Value(0.07)}), listed({Value(((-0.34) + e_15578)), Value(0.02)}), listed({Value(((-0.52) + e_15578)), Value(0.2)})}), 0.07, 0.016, near15_15434, m3_15427, c2_15418, close3_15435, q2_15424, rings4_15577);
 }
}
if (equal(get(q2_15424, NM(1012), SITE(9453)), TX(932))) {
if (truthy(F6_15579)) { (void)f1070(listed({listed({Value((sg_15580 * 0.07)), Value(0.1)}), listed({Value((sg_15580 * 0.2)), Value(0.2)}), listed({Value((sg_15580 * 0.1)), Value(0.36)})}), 0.038, MISSING, near15_15434, m3_15427, c2_15418, close3_15435, q2_15424, rings4_15577);
 } else { (void)f1070(listed({listed({Value(((-0.01) + e_15578)), Value(0.1)}), listed({Value(((-0.02) + e_15578)), Value(0.25)}), listed({Value((0.06 + e_15578)), Value(0.34)})}), 0.04, MISSING, near15_15434, m3_15427, c2_15418, close3_15435, q2_15424, rings4_15577);
 }
}
if (equal(get(q2_15424, NM(1012), SITE(9454)), TX(506))) {
if (truthy(F6_15579)) { (void)f1070(listed({listed({Value((sg_15580 * 0.09)), Value(0.09)}), listed({Value((sg_15580 * 0.5)), Value(0.04)}), listed({Value((sg_15580 * 0.62)), Value(0.22)})}), 0.05, MISSING, near15_15434, m3_15427, c2_15418, close3_15435, q2_15424, rings4_15577);
 } else { if (far8_15573) { (void)f1070(listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.12), Value(0.3)}), listed({Value(0.26), Value(0.42)})}), 0.042, MISSING, near15_15434, m3_15427, c2_15418, close3_15435, q2_15424, rings4_15577);
 } else { (void)f1070(listed({listed({Value(0.0), Value(0.09)}), listed({Value((-0.1)), Value(0.1)}), listed({Value((-0.2)), Value(0.02)}), listed({Value((-0.12)), Value(0.2)})}), 0.052, 0.02, near15_15434, m3_15427, c2_15418, close3_15435, q2_15424, rings4_15577);
 }
 }
}
if (equal(get(q2_15424, NM(1012), SITE(9455)), TX(933))) {
if (truthy(F6_15579)) { (void)f1070(listed({listed({Value((sg_15580 * 0.025)), Value(0.09)}), listed({Value((sg_15580 * 0.03)), Value(0.2)}), listed({Value((sg_15580 * 0.035)), Value(0.26)})}), 0.02, MISSING, near15_15434, m3_15427, c2_15418, close3_15435, q2_15424, rings4_15577);
 } else { (void)f1070(listed({listed({Value((0.03 + e_15578)), Value(0.085)}), listed({Value((0.09 + e_15578)), Value(0.24)}), listed({Value((0.06 + e_15578)), Value(0.34)}), listed({Value((0.0 + e_15578)), Value(0.25)})}), 0.022, 0.01, near15_15434, m3_15427, c2_15418, close3_15435, q2_15424, rings4_15577);
 }
}
if (equal(get(q2_15424, NM(1012), SITE(9456)), TX(934))) {
if (truthy(F6_15579)) { (void)f1070(listed({listed({Value((sg_15580 * 0.035)), Value(0.1)}), listed({Value((sg_15580 * 0.1)), Value(0.34)}), listed({Value((sg_15580 * 0.2)), Value(0.52)})}), 0.06, MISSING, near15_15434, m3_15427, c2_15418, close3_15435, q2_15424, rings4_15577);
 } else { (void)f1070(listed({listed({Value((0.05 + e_15578)), Value(0.1)}), listed({Value((0.02 + e_15578)), Value(0.5)}), listed({Value(((-0.34) + e_15578)), Value(0.62)}), listed({Value(((-0.42) + e_15578)), Value(0.34)})}), 0.07, 0.02, near15_15434, m3_15427, c2_15418, close3_15435, q2_15424, rings4_15577);
 }
}
if (equal(get(q2_15424, NM(1012), SITE(9457)), TX(935))) {
if (truthy(F6_15579)) { (void)f1070(listed({listed({Value((sg_15580 * 0.04)), Value(0.1)}), listed({Value((sg_15580 * 0.22)), Value(0.2)}), listed({Value((sg_15580 * 0.26)), Value((-0.08))}), listed({Value((sg_15580 * 0.15)), Value((-0.06))})}), 0.075, 0.02, near15_15434, m3_15427, c2_15418, close3_15435, q2_15424, rings4_15577);
 } else { (void)f1070(listed({listed({Value((0.04 + e_15578)), Value(0.1)}), listed({Value(((-0.16) + e_15578)), Value(0.3)}), listed({Value(((-0.26) + e_15578)), Value((-0.12))}), listed({Value((0.08 + e_15578)), Value((-0.08))})}), 0.085, 0.02, near15_15434, m3_15427, c2_15418, close3_15435, q2_15424, rings4_15577);
 }
}
if (equal(get(q2_15424, NM(1012), SITE(9458)), TX(936))) {
if (truthy(F6_15579)) { (void)f1070(listed({listed({Value((sg_15580 * 0.035)), Value(0.09)}), listed({Value((sg_15580 * 0.06)), Value(0.22)}), listed({Value((sg_15580 * 0.03)), Value(0.3)})}), 0.026, MISSING, near15_15434, m3_15427, c2_15418, close3_15435, q2_15424, rings4_15577);
 } else { (void)f1070(listed({listed({Value((0.05 + e_15578)), Value(0.09)}), listed({Value((0.07 + e_15578)), Value(0.2)}), listed({Value((0.02 + e_15578)), Value(0.3)})}), 0.03, MISSING, near15_15434, m3_15427, c2_15418, close3_15435, q2_15424, rings4_15577);
(void)f1070(listed({listed({Value((0.06 + e_15578)), Value(0.17)}), listed({Value((0.1 + e_15578)), Value(0.19)}), listed({Value((0.12 + e_15578)), Value(0.22)})}), 0.02, MISSING, near15_15434, m3_15427, c2_15418, close3_15435, q2_15424, rings4_15577);
 }
}
if (equal(get(q2_15424, NM(1012), SITE(9459)), TX(937))) {
{
Value A3_15596 = (truthy(F6_15579) ? listed({listed({Value((sg_15580 * 0.03)), Value(0.09)}), listed({Value((sg_15580 * 0.22)), Value(0.26)}), listed({Value((sg_15580 * 0.16)), Value(0.6)})}) : listed({listed({Value((0.01 + e_15578)), Value(0.09)}), listed({Value(((-0.2) + e_15578)), Value(0.34)}), listed({Value(((-0.04) + e_15578)), Value(0.66)})}));
(void)f1070(A3_15596, 0.03, 0.014, near15_15434, m3_15427, c2_15418, close3_15435, q2_15424, rings4_15577);
for (Walk t14868(listed({listed({Value(0.12), Value(0.16), Value(0.07)}), listed({Value(0.3), Value(0.16), Value(0.1)}), listed({Value(0.55), Value(0.15), Value(0.14)}), listed({Value(0.78), Value(0.1), Value(0.14)})})); t14868.next();) { const Value t14869 = listOf(t14868.now()); Value t_15597 = element(t14869, 0.0); Value dx_15598 = element(t14869, 1.0); Value dy_15599 = element(t14869, 2.0);
{
double u_15600 = (1.0 - num(t_15597)); double X_15601 = ({ double t14873 = ({ double t14871 = ((u_15600 * u_15600) * num(element(element(A3_15596, 0.0), 0.0))); (t14871 + ({ double t14870 = ((2.0 * u_15600) * num(t_15597)); (t14870 * num(element(element(A3_15596, 1.0), 0.0))); })); }); (t14873 + ({ double t14872 = (num(t_15597) * num(t_15597)); (t14872 * num(element(element(A3_15596, 2.0), 0.0))); })); }); double Y_15602 = ({ double t14877 = ({ double t14875 = ((u_15600 * u_15600) * num(element(element(A3_15596, 0.0), 1.0))); (t14875 + ({ double t14874 = ((2.0 * u_15600) * num(t_15597)); (t14874 * num(element(element(A3_15596, 1.0), 1.0))); })); }); (t14877 + ({ double t14876 = (num(t_15597) * num(t_15597)); (t14876 * num(element(element(A3_15596, 2.0), 1.0))); })); }); double d_15603 = (truthy(F6_15579) ? ((-sg_15580) * 0.6) : 1.0);
(void)f1070(listed({listed({Value(X_15601), Value(Y_15602)}), listed({Value((X_15601 + ((num(dx_15598) * d_15603) * 0.7))), Value((Y_15602 + (num(dy_15599) * 0.2)))}), listed({Value((X_15601 + (num(dx_15598) * d_15603))), add(Value(Y_15602), dy_15599)})}), 0.02, 0.009, near15_15434, m3_15427, c2_15418, close3_15435, q2_15424, rings4_15577);
}
}
}
}
(void)({ const Value t14878 = H7_15575; set(c2_15418->v, NM(27), t14878, SITE(9460)); t14878; });
(void)({ const Value t14879 = c2_15418->v; invoke(t14879, NM(204), SITE(9461), nullptr, uint32_t(0)); });
if (truthy(lengthOf(rings4_15577, SITE(9462)))) {
{
(void)({ const Value t14880 = c2_15418->v; invoke(t14880, NM(119), SITE(9463), nullptr, uint32_t(0)); });
for (Walk t14881(rings4_15577); t14881.next();) { Value v_15604 = t14881.now();
{
(void)({ const Value t14882 = c2_15418->v; ({ const Value t14883[] = {element(v_15604, 0.0), element(v_15604, 1.0)}; invoke(t14882, NM(326), SITE(9464), t14883, uint32_t(2)); }); });
(void)({ const Value t14884 = c2_15418->v; ({ const Value t14885[] = {element(v_15604, 2.0), element(v_15604, 3.0)}; invoke(t14884, NM(276), SITE(9465), t14885, uint32_t(2)); }); });
}
}
(void)({ Value t14888 = c2_15418->v; ({ const Value t14887 = ({ const Value t14886[] = {col_15574, TX(938), Value(0.45)}; call(G.blend3_1878, undefined, t14886, uint32_t(3)); }); set(t14888, NM(289), t14887, SITE(9466)); t14887; }); });
(void)({ const double t14889 = 0.008; set(c2_15418->v, NM(290), Value(t14889), SITE(9467)); t14889; });
(void)({ const Value t14890 = c2_15418->v; invoke(t14890, NM(291), SITE(9468), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// empty 61693
Value f1190(double light5_16591, Value heap5_16552, Value c2_16510, Value G22_16523, Value css12_16511, Value I2_16526, Value T6_16504, Value n3_16516) { if (missing(light5_16591)) light5_16591 = 1.0; 
return ({ const Value t18689 = heap5_16552; ({ const Value t18690[] = {Value(function(w1191, "", 2, {c2_16510, G22_16523, Value(light5_16591), css12_16511, I2_16526, T6_16504, n3_16516}, 2))}; invoke(t18689, NM(21), SITE(11823), t18690, uint32_t(1)); }); });
}
// function 61774
Value w1196(const Call& c) { Globals& G = *now_; (void)c;   const double f3_16629 = num(c.fn->held_()[0]);  Value v_16630 = c[0]; 
return Value((num(v_16630) * (0.7 + (0.3 * num(({ const Value t18712[] = {Value(f3_16629), Value(2.0)}; call(G.hash2_2057, undefined, t18712, uint32_t(2)); }))))));
}
// rect 62389
Value w1216(const Call& c) { (void)c;   const Value N8_16690 = c.fn->held_()[0]; const double x02_16702 = num(c.fn->held_()[1]); const Value z_16703 = c.fn->held_()[2]; const Value y2_16751 = c.fn->held_()[3];  Value x_16753 = c[0]; Value u_16754 = c[1]; Value w_16755 = c[2]; Value h4_16756 = c[3]; Value f3_16757 = c[4]; Value s2_16758 = c[5]; 
return ({ const Value t18945 = N8_16690; ({ const Value t18946[] = {Value((x02_16702 + (num(x_16753) * num(z_16703)))), add(y2_16751, Value((num(u_16754) * num(z_16703)))), Value((num(w_16755) * num(z_16703))), Value((num(h4_16756) * num(z_16703))), f3_16757, s2_16758}; invoke(t18945, NM(120), SITE(12012), t18946, uint32_t(6)); }); });
}
// trace5 62447
Value f1225(Value z_16820, Value back6_16821, double n3_16809, Value XS_16808, Value c2_16795, Value PX_16800, Value PY_16801, Value world_16796) { 
{ double q2_16822 = 0.0;
for (; (q2_16822 <= n3_16809); (q2_16822 = (q2_16822 + 1.0))) {
{
Value X_16823 = element(XS_16808, (truthy(back6_16821) ? (n3_16809 - q2_16822) : q2_16822)); Value Z7_16824 = ({ const Value t19057[] = {X_16823}; call(z_16820, undefined, t19057, uint32_t(1)); });
(void)({ const Value t19058 = c2_16795; ({ const Value t19059[] = {({ const Value t19060[] = {X_16823, Z7_16824}; call(PX_16800, undefined, t19060, uint32_t(2)); }), ({ const Value t19061[] = {({ const Value t19062 = world_16796; ({ const Value t19063[] = {X_16823}; invoke(t19062, NM(42), SITE(12099), t19063, uint32_t(1)); }); }), Z7_16824}; call(PY_16801, undefined, t19061, uint32_t(2)); })}; invoke(t19058, NM(276), SITE(12100), t19059, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 62622
Value w1256(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_16961 = c.fn->held_()[0]; const Value K2_16946 = c.fn->held_()[1]; const Value i_16947 = c.fn->held_()[2]; const Value B14_16974 = c.fn->held_()[3]; const Value T6_16964 = c.fn->held_()[4]; const double x_16975 = num(c.fn->held_()[5]);   
return ({ const Value t19317 = ({ const Value t19316 = get(look7_16961, NM(743), SITE(12265)); truthy(t19316) ? t19316 : G.price_7474; }); ({ const Value t19318[] = {K2_16946, i_16947, B14_16974, T6_16964, Value(x_16975)}; call(t19317, undefined, t19318, uint32_t(5)); }); });
}
// function 63332
Value w1281(const Call& c) { (void)c;   const Value c2_17099 = c.fn->held_()[0]; const Value K2_17097 = c.fn->held_()[1]; const Value i_17098 = c.fn->held_()[2]; const Value key7_17123 = c.fn->held_()[3]; const Value B14_17130 = c.fn->held_()[4]; const double x_17131 = num(c.fn->held_()[5]); const double w_17132 = num(c.fn->held_()[6]); const double up6_17127 = num(c.fn->held_()[7]); const Value draw5_17128 = c.fn->held_()[8]; const Value ink2_17106 = c.fn->held_()[9]; const Value z_17124 = c.fn->held_()[10];   
(void)({ const Value t19688 = c2_17099; invoke(t19688, NM(35), SITE(12542), nullptr, uint32_t(0)); });
(void)({ const Value t19689 = K2_17097; ({ const Value t19690[] = {glue({TX(55), Value(Jround(num(get(i_17098, NM(103), SITE(12543))))), TX(115), key7_17123}), ({ const Value t19691 = B14_17130; ({ const Value t19692[] = {Value(x_17131)}; invoke(t19691, NM(477), SITE(12544), t19692, uint32_t(1)); }); }), ({ const Value t19693 = B14_17130; ({ const Value t19694[] = {Value(0.0), Value(x_17131)}; invoke(t19693, NM(560), SITE(12545), t19694, uint32_t(2)); }); }), get(B14_17130, NM(302), SITE(12546)), listed({Value((-w_17132)), Value(up6_17127), Value(w_17132), Value(1.6)}), Value(function(w1282, "", 2, {draw5_17128}, 2)), Value(function(w1283, "", 1, {i_17098, ink2_17106, z_17124}, 2))}; invoke(t19689, NM(400), SITE(12547), t19690, uint32_t(7)); }); });
(void)({ const Value t19695 = c2_17099; invoke(t19695, NM(40), SITE(12548), nullptr, uint32_t(0)); });
return undefined;
}
// function 63375
Value w1295(const Call& c) { (void)c;   const Value K2_17097 = c.fn->held_()[0]; const Value P15_17110 = c.fn->held_()[1]; const Value r4_17111 = c.fn->held_()[2];  Value B14_17161 = c[0]; 
return f1320(K2_17097, B14_17161, P15_17110, r4_17111);
}
// function 63377
Value w1297(const Call& c) { (void)c;   const Value P15_17110 = c.fn->held_()[0];  Value B14_17163 = c[0]; 
{ double q2_17164 = 0.0;
for (; (q2_17164 < 14.0); (q2_17164 = (q2_17164 + 1.0))) {
(void)({ const Value t19773 = B14_17163; ({ const Value t19774[] = {Value(((-16.0) + (q2_17164 * 1.62))), Value(0.0), Value(0.12), Value(0.95), ({ const Value t19775[] = {listed({Value(126.0), Value(98.0), Value(70.0)})}; call(P15_17110, undefined, t19775, uint32_t(1)); })}; invoke(t19773, NM(120), SITE(12577), t19774, uint32_t(5)); }); });
} }
(void)({ const Value t19776 = B14_17163; ({ const Value t19777[] = {Value((-16.0)), Value(0.8), Value(21.2), Value(0.12), ({ const Value t19778[] = {listed({Value(138.0), Value(106.0), Value(76.0)})}; call(P15_17110, undefined, t19778, uint32_t(1)); })}; invoke(t19776, NM(120), SITE(12578), t19777, uint32_t(5)); }); });
(void)({ const Value t19779 = B14_17163; ({ const Value t19780[] = {Value((-16.0)), Value(0.42), Value(21.2), Value(0.1), ({ const Value t19781[] = {listed({Value(138.0), Value(106.0), Value(76.0)})}; call(P15_17110, undefined, t19781, uint32_t(1)); })}; invoke(t19779, NM(120), SITE(12579), t19780, uint32_t(5)); }); });
return undefined;
}
// function 63986
static Sleeper g1348(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_17389 = c[0]; 
Value l_17390 = ({ const Value t20697[] = {S44_17389, listed({TX(1399), TX(1165), TX(1119), TX(1168)}), Value(3.0)}; call(G.group2_2133, undefined, t20697, uint32_t(3)); }); Value b_17391 = ({ const Value t20698 = S44_17389; ({ const Value t20699[] = {TX(1400), get(S44_17389, NM(7), SITE(13064)), Value((num(get(S44_17389, NM(493), SITE(13065))) - 0.1))}; invoke(t20698, NM(411), SITE(13066), t20699, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20700 = S44_17389; ({ Arr* t20701 = array(1); spread(t20701, ({ const Value t20702 = l_17390; ({ const Value t20703[] = {Value(function(w1349, "", 2, {S44_17389}, 2))}; invoke(t20702, NM(16), SITE(13067), t20703, uint32_t(1)); }); })); const Value t20701r = invoke(t20700, NM(292), SITE(13068), t20701->a, uint32_t(t20701->n)); keep(t20701); t20701r; }); })});
double at19_17392 = 0.0;
{ double i_17395 = 0.0;
for (; (i_17395 < 9.0); (i_17395 = (i_17395 + 1.0))) {
{
double to2_17396 = Jmod(({ double t20707 = (at19_17392 + 1.0); (t20707 + (truthy(({ const Value t20705 = S44_17389; ({ const Value t20706[] = {Value(0.5)}; invoke(t20705, NM(124), SITE(13069), t20706, uint32_t(1)); }); })) ? 1.0 : 0.0)); }), 3.0); Value p_17397 = element(l_17390, at19_17392); Value q2_17398 = element(l_17390, to2_17396);
(void)(co_await Each{({ const Value t20708 = p_17397; ({ const Value t20709[] = {({ Value t20711 = get(b_17391, NM(7), SITE(13070)); add(t20711, Value((({ Value t20710 = get(q2_17398, NM(7), SITE(13071)); less(t20710, get(p_17397, NM(7), SITE(13072)), 1); }) ? (-0.4) : 0.4))); }), get(S44_17389, NM(493), SITE(13073)), made(SHAPE(281), {Value(true)})}; invoke(t20708, NM(1127), SITE(13074), t20709, uint32_t(3)); }); })});
(void)({ const double t20713 = (({ Value t20712 = get(q2_17398, NM(7), SITE(13075)); less(t20712, get(p_17397, NM(7), SITE(13076)), 1); }) ? 1.0 : (-1.0)); set(p_17397, NM(370), Value(t20713), SITE(13077)); t20713; });
(void)({ const Value t20714 = S44_17389; ({ const Value t20715[] = {TX(1400), Value((-20.0)), p_17397}; invoke(t20714, NM(1113), SITE(13078), t20715, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20716 = p_17397; ({ const Value t20717[] = {TX(1212), Value(0.5)}; invoke(t20716, NM(1131), SITE(13079), t20717, uint32_t(2)); }); })});
Value x02_17399 = get(b_17391, NM(7), SITE(13080));
double t_17400 = 0.0;
while ((t_17400 < 1.0)) {
{
(void)(t_17400 = ({ double t20718 = t_17400; (t20718 + (num((co_await Rest{undefined})) / 0.7)); }));
(void)({ const Value t20721 = add(x02_17399, Value(({ double t20720 = (({ Value t20719 = get(q2_17398, NM(7), SITE(13081)); (num(t20719) - (less(get(q2_17398, NM(7), SITE(13082)), x02_17399, 1) ? 0.4 : (-0.4))); }) - num(x02_17399)); (t20720 * Jmin(1.0, t_17400)); }))); set(b_17391, NM(7), t20721, SITE(13083)); t20721; });
(void)({ const double t20726 = Jmax(0.0, ({ double t20725 = ({ double t20724 = (num(({ const Value t20722 = S44_17389; ({ const Value t20723[] = {Value(0.9), Value(1.0)}; invoke(t20722, NM(126), SITE(13084), t20723, uint32_t(2)); }); })) * 2.2); (t20724 * t_17400); }); (t20725 * (1.0 - t_17400)); })); set(b_17391, NM(145), Value(t20726), SITE(13085)); t20726; });
}
}
(void)({ const double t20727 = 0.0; set(b_17391, NM(145), Value(t20727), SITE(13086)); t20727; });
(void)(at19_17392 = to2_17396);
if (truthy(({ const Value t20728 = S44_17389; ({ const Value t20729[] = {Value(0.12)}; invoke(t20728, NM(124), SITE(13087), t20729, uint32_t(1)); }); }))) {
{
(void)({ const Value t20730 = S44_17389; ({ const Value t20731[] = {TX(1236), Value((-18.0)), q2_17398}; invoke(t20730, NM(1113), SITE(13088), t20731, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20732 = q2_17398; ({ const Value t20733[] = {TX(1236), Value(2.0)}; invoke(t20732, NM(1131), SITE(13089), t20733, uint32_t(2)); }); })});
}
}
}
} }
(void)({ const bool t20734 = true; set(b_17391, NM(1135), Value(t20734), SITE(13090)); t20734; });
(void)(co_await Each{({ const Value t20735 = S44_17389; ({ Arr* t20736 = array(1); spread(t20736, ({ const Value t20737 = l_17390; ({ const Value t20738[] = {Value(function(w1350, "", 1, {}, 2))}; invoke(t20737, NM(16), SITE(13091), t20738, uint32_t(1)); }); })); const Value t20736r = invoke(t20735, NM(292), SITE(13092), t20736->a, uint32_t(t20736->n)); keep(t20736); t20736r; }); })});
co_return undefined;
}
Value w1348(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1348(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64059
Value w1365(const Call& c) { (void)c;     Value S45_17423 = c[0]; 
return ({ Obj* t20867 = object(4); copyInto(t20867, ({ const Value t20868 = S45_17423; ({ const Value t20869[] = {({ const Value t20870 = S45_17423; ({ const Value t20871[] = {TX(1119), TX(1342)}; invoke(t20870, NM(1128), SITE(13174), t20871, uint32_t(2)); }); })}; invoke(t20868, NM(425), SITE(13175), t20869, uint32_t(1)); }); })); t20867->put(NM(510), ({ const Value t20872 = S45_17423; ({ const Value t20873[] = {TX(887), TX(1415)}; invoke(t20872, NM(1128), SITE(13176), t20873, uint32_t(2)); }); })); t20867->put(NM(297), Value(4.0)); t20867->put(NM(469), ({ const Value t20874 = S45_17423; ({ const Value t20875[] = {TX(1283), TX(887)}; invoke(t20874, NM(1128), SITE(13177), t20875, uint32_t(2)); }); })); Value{t20867}; });
}
// function 64428
static Sleeper g1425(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17546 = c[0]; 
Value kind3_17547 = (equal(get(get(S44_17546, NM(219), SITE(13699)), NM(104), SITE(13700)), TX(47)) ? TX(1473) : (equal(get(get(S44_17546, NM(219), SITE(13697)), NM(104), SITE(13698)), TX(48)) ? TX(1474) : TX(1475))); Value t_17548 = ({ const Value t21633 = S44_17546; ({ const Value t21634[] = {kind3_17547, null, made(SHAPE(287), {Value((num(get(S44_17546, NM(7), SITE(13701))) - 1.2)), get(S44_17546, NM(493), SITE(13702))})}; invoke(t21633, NM(1130), SITE(13703), t21634, uint32_t(3)); }); });
(void)({ const double t21635 = 1.0; set(t_17548, NM(370), Value(t21635), SITE(13704)); t21635; });
(void)({ const bool t21636 = true; set(t_17548, NM(735), Value(t21636), SITE(13705)); t21636; });
Value go4_17549 = ({ const Value t21637 = S44_17546; ({ const Value t21638[] = {({ const Value t21639 = t_17548; ({ const Value t21640[] = {add(get(S44_17546, NM(7), SITE(13706)), Value(0.6)), get(S44_17546, NM(493), SITE(13707)), made(SHAPE(270), {Value(0.1)})}; invoke(t21639, NM(1127), SITE(13708), t21640, uint32_t(3)); }); })}; invoke(t21637, NM(453), SITE(13709), t21638, uint32_t(1)); }); });
Value a2_17550 = ({ const Value t21641 = S44_17546; ({ const Value t21642[] = {TX(1131), TX(9)}; invoke(t21641, NM(1129), SITE(13710), t21642, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21643 = a2_17550; ({ const Value t21644[] = {add(get(S44_17546, NM(7), SITE(13711)), Value(1.9)), get(S44_17546, NM(493), SITE(13712))}; invoke(t21643, NM(1127), SITE(13713), t21644, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21645 = a2_17550; ({ const Value t21646[] = {TX(925), Value(2.0), made(SHAPE(272), {Value((-1.0))})}; invoke(t21645, NM(1131), SITE(13714), t21646, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21647 = a2_17550; ({ const Value t21648[] = {add(get(t_17548, NM(7), SITE(13715)), Value(0.6)), get(S44_17546, NM(493), SITE(13716))}; invoke(t21647, NM(1127), SITE(13717), t21648, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21649 = a2_17550; ({ const Value t21650[] = {TX(1235), Value(3.0), made(SHAPE(272), {Value((-1.0))})}; invoke(t21649, NM(1131), SITE(13718), t21650, uint32_t(3)); }); })});
(void)({ const bool t21651 = true; set(go4_17549, NM(1072), Value(t21651), SITE(13719)); t21651; });
(void)({ const Value t21652 = get(go4_17549, NM(1148), SITE(13720)); invoke(t21652, NM(1149), SITE(13721), nullptr, uint32_t(0)); });
(void)({ const Value t21653 = t_17548; invoke(t21653, NM(780), SITE(13722), nullptr, uint32_t(0)); });
(void)({ const double t21654 = 0.75; set(t_17548, NM(145), Value(t21654), SITE(13723)); t21654; });
(void)({ const double t21655 = (num(get(a2_17550, NM(7), SITE(13724))) - 0.3); set(t_17548, NM(7), Value(t21655), SITE(13725)); t21655; });
(void)({ const Value t21657 = ({ const Value t21656 = TX(1375); set(a2_17550, NM(723), t21656, SITE(13726)); t21656; }); set(a2_17550, NM(361), t21657, SITE(13727)); t21657; });
Value carry2_17551 = ({ const Value t21658 = S44_17546; ({ const Value t21659[] = {({ const Value t21660 = Value(function(w1426, "", 0, {t_17548, a2_17550}, 0)); call(t21660, undefined, nullptr, uint32_t(0)); })}; invoke(t21658, NM(453), SITE(13728), t21659, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21661 = a2_17550; ({ const Value t21662[] = {add(get(S44_17546, NM(7), SITE(13729)), Value(3.2)), get(S44_17546, NM(493), SITE(13730)), made(SHAPE(292), {Value(0.8), Value(true)})}; invoke(t21661, NM(1127), SITE(13731), t21662, uint32_t(3)); }); })});
(void)({ const double t21663 = 0.0; set(a2_17550, NM(723), Value(t21663), SITE(13732)); t21663; });
(void)({ const double t21664 = 0.0; set(t_17548, NM(145), Value(t21664), SITE(13733)); t21664; });
(void)({ carry2_17551; undefined; });
(void)(co_await Each{({ const Value t21665 = a2_17550; ({ const Value t21666[] = {TX(1235), Value(1.5)}; invoke(t21665, NM(1131), SITE(13734), t21666, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21667 = a2_17550; ({ const Value t21668[] = {TX(1413), Value(2.0)}; invoke(t21667, NM(1131), SITE(13735), t21668, uint32_t(2)); }); })});
(void)({ const Value t21669 = S44_17546; ({ const Value t21670[] = {({ const Value t21671 = a2_17550; ({ const Value t21672[] = {Value((-1.0))}; invoke(t21671, NM(143), SITE(13736), t21672, uint32_t(1)); }); })}; invoke(t21669, NM(453), SITE(13737), t21670, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21673 = t_17548; ({ const Value t21674[] = {add(element(get(S44_17546, NM(603), SITE(13738)), 1.0), Value(1.0)), get(S44_17546, NM(493), SITE(13739)), made(SHAPE(293), {Value(0.35), Value(function(w1427, "stop", 0, {S44_17546}, 2))})}; invoke(t21673, NM(1127), SITE(13740), t21674, uint32_t(3)); }); })});
(void)({ const bool t21675 = true; set(t_17548, NM(1135), Value(t21675), SITE(13741)); t21675; });
co_return undefined;
}
Value w1425(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1425(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64864
static Sleeper g1505(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_17704 = c.fn->held_()[0]; const Value i_17712 = c.fn->held_()[1]; const Value a2_17711 = c.fn->held_()[2]; const Value p_17709 = c.fn->held_()[3]; const Value d_17710 = c.fn->held_()[4];  
(void)(co_await Each{({ const Value t22621 = S44_17704; ({ const Value t22622[] = {({ double t22625 = (0.12 * num(i_17712)); add(Value(t22625), ({ const Value t22623 = S44_17704; ({ const Value t22624[] = {Value(0.0), Value(0.2)}; invoke(t22623, NM(126), SITE(14390), t22624, uint32_t(2)); }); })); })}; invoke(t22621, NM(1069), SITE(14391), t22622, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22626 = a2_17711; ({ const Value t22627[] = {p_17709, d_17710}; invoke(t22626, NM(1131), SITE(14392), t22627, uint32_t(2)); }); })});
co_return undefined;
}
Value w1505(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1505(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65406
Value w1575(const Call& c) { (void)c;   const Value S44_17870 = c.fn->held_()[0];  Value r4_17876 = c[0]; Value i_17877 = c[1]; 
return ({ const Value t23861 = r4_17876; ({ const Value t23862[] = {Value(({ double t23863 = (num(get(S44_17870, NM(7), SITE(15205))) - 0.3); (t23863 - (num(i_17877) * 0.5)); })), Value((num(get(S44_17870, NM(493), SITE(15206))) - 0.06)), made(SHAPE(270), {Value(1.0)})}; invoke(t23861, NM(1127), SITE(15207), t23862, uint32_t(3)); }); });
}
// function 65416
static Sleeper g1577(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_17870 = c.fn->held_()[0]; const Value l_17873 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t23867 = S44_17870; ({ const Value t23868[] = {Value(1.4)}; invoke(t23867, NM(1069), SITE(15210), t23868, uint32_t(1)); }); })});
(void)({ const Value t23869 = l_17873; ({ const Value t23870[] = {Value(function(w1578, "", 1, {}, 2))}; invoke(t23869, NM(21), SITE(15211), t23870, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23871 = S44_17870; ({ Arr* t23872 = array(1); spread(t23872, ({ const Value t23873 = l_17873; ({ const Value t23874[] = {Value(function(w1579, "", 1, {S44_17870}, 2))}; invoke(t23873, NM(16), SITE(15212), t23874, uint32_t(1)); }); })); const Value t23872r = invoke(t23871, NM(292), SITE(15213), t23872->a, uint32_t(t23872->n)); keep(t23872); t23872r; }); })});
(void)({ const Value t23875 = l_17873; ({ const Value t23876[] = {Value(function(w1580, "", 1, {}, 2))}; invoke(t23875, NM(21), SITE(15214), t23876, uint32_t(1)); }); });
co_return undefined;
}
Value w1577(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1577(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65926
static Sleeper g1631(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_17988 = c.fn->held_()[0]; const Value a2_17994 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t24916 = S44_17988; ({ const Value t24917[] = {Value(6.0)}; invoke(t24916, NM(1069), SITE(15949), t24917, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t24918 = a2_17994; ({ const Value t24919[] = {Value(1.0)}; invoke(t24918, NM(143), SITE(15950), t24919, uint32_t(1)); }); })});
co_return undefined;
}
Value w1631(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1631(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66759
static Sleeper g1731(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18250 = c[0]; 
Value a2_18251 = ({ const Value t26584 = S44_18250; ({ const Value t26585[] = {({ const Value t26586 = S44_18250; ({ const Value t26587[] = {TX(1119), TX(53)}; invoke(t26586, NM(1128), SITE(17026), t26587, uint32_t(2)); }); }), TX(13)}; invoke(t26584, NM(1129), SITE(17027), t26585, uint32_t(2)); }); }); Value b_18252 = ({ const Value t26588 = S44_18250; ({ const Value t26589[] = {TX(1255), get(S44_18250, NM(7), SITE(17028)), get(S44_18250, NM(493), SITE(17029)), made(SHAPE(286), {Value(1.1)})}; invoke(t26588, NM(411), SITE(17030), t26589, uint32_t(4)); }); });
(void)({ const bool t26590 = true; set(b_18252, NM(1158), Value(t26590), SITE(17031)); t26590; });
(void)({ const double t26591 = 0.8; set(a2_18251, NM(507), Value(t26591), SITE(17032)); t26591; });
(void)(co_await Each{({ const Value t26592 = a2_18251; ({ const Value t26593[] = {Value((num(get(S44_18250, NM(7), SITE(17033))) - 0.8)), get(S44_18250, NM(493), SITE(17034))}; invoke(t26592, NM(1127), SITE(17035), t26593, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26594 = a2_18251; ({ const Value t26595[] = {TX(117), Value(2.0)}; invoke(t26594, NM(1131), SITE(17036), t26595, uint32_t(2)); }); })});
(void)({ const bool t26596 = false; set(b_18252, NM(1158), Value(t26596), SITE(17037)); t26596; });
(void)({ const Value t26597 = S44_18250; ({ const Value t26598[] = {TX(1437), Value((-20.0)), b_18252}; invoke(t26597, NM(1113), SITE(17038), t26598, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26599 = a2_18251; ({ const Value t26600[] = {TX(804), Value(3.0)}; invoke(t26599, NM(1131), SITE(17039), t26600, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26601 = a2_18251; ({ const Value t26602[] = {get(S44_18250, NM(7), SITE(17040)), get(S44_18250, NM(493), SITE(17041))}; invoke(t26601, NM(1127), SITE(17042), t26602, uint32_t(2)); }); })});
(void)({ const double t26604 = ({ const double t26603 = 1.0; set(a2_18251, NM(462), Value(t26603), SITE(17043)); t26603; }); set(a2_18251, NM(466), Value(t26604), SITE(17044)); t26604; });
(void)(co_await Each{({ const Value t26605 = a2_18251; ({ const Value t26606[] = {TX(1079), ({ const Value t26607 = S44_18250; ({ const Value t26608[] = {Value(16.0), Value(28.0)}; invoke(t26607, NM(126), SITE(17045), t26608, uint32_t(2)); }); }), made(SHAPE(346), {Value(1.0)})}; invoke(t26605, NM(1131), SITE(17046), t26606, uint32_t(3)); }); })});
(void)({ const Value t26609 = a2_18251; ({ const Value t26610[] = {TX(1659), Value((-20.0))}; invoke(t26609, NM(1173), SITE(17047), t26610, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26611 = a2_18251; ({ const Value t26612[] = {TX(1079), Value(8.0)}; invoke(t26611, NM(1131), SITE(17048), t26612, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26613 = a2_18251; ({ const Value t26614[] = {TX(1154), Value(1.4)}; invoke(t26613, NM(1131), SITE(17049), t26614, uint32_t(2)); }); })});
(void)({ const bool t26615 = true; set(b_18252, NM(1135), Value(t26615), SITE(17050)); t26615; });
(void)(co_await Each{({ const Value t26616 = a2_18251; ({ const Value t26617[] = {Value((-1.0))}; invoke(t26616, NM(143), SITE(17051), t26617, uint32_t(1)); }); })});
co_return undefined;
}
Value w1731(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1731(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67239
static Sleeper g1781(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18416 = c[0]; 
Value l_18417 = ({ const Value t27656[] = {S44_18416, listed({TX(1399), TX(1168)}), Value(3.0)}; call(G.group4_2147, undefined, t27656, uint32_t(3)); });
(void)(co_await Each{({ const Value t27657 = S44_18416; ({ Arr* t27658 = array(1); spread(t27658, ({ const Value t27659 = l_18417; ({ const Value t27660[] = {Value(function(w1782, "", 2, {S44_18416}, 2))}; invoke(t27659, NM(16), SITE(17708), t27660, uint32_t(1)); }); })); const Value t27658r = invoke(t27657, NM(292), SITE(17709), t27658->a, uint32_t(t27658->n)); keep(t27658); t27658r; }); })});
{ double r4_18421 = 0.0;
for (; (r4_18421 < 4.0); (r4_18421 = (r4_18421 + 1.0))) {
{
Value at19_18422 = ({ Value t27664 = get(S44_18416, NM(7), SITE(17710)); add(t27664, ({ const Value t27662 = S44_18416; ({ const Value t27663[] = {Value((-2.2)), Value(2.2)}; invoke(t27662, NM(126), SITE(17711), t27663, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t27665 = S44_18416; ({ Arr* t27666 = array(1); spread(t27666, ({ const Value t27667 = l_18417; ({ const Value t27668[] = {Value(function(w1783, "", 2, {S44_18416, at19_18422}, 2))}; invoke(t27667, NM(16), SITE(17712), t27668, uint32_t(1)); }); })); const Value t27666r = invoke(t27665, NM(292), SITE(17713), t27666->a, uint32_t(t27666->n)); keep(t27666); t27666r; }); })});
if (truthy(({ const Value t27669 = S44_18416; ({ const Value t27670[] = {Value(0.5)}; invoke(t27669, NM(124), SITE(17714), t27670, uint32_t(1)); }); }))) {
(void)({ const Value t27671 = S44_18416; ({ const Value t27672[] = {TX(1412), Value((-21.0)), element(l_18417, Jmod(r4_18421, 3.0))}; invoke(t27671, NM(1113), SITE(17715), t27672, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t27673 = S44_18416; ({ const Value t27674[] = {({ const Value t27675 = element(l_18417, Jmod(r4_18421, 3.0)); ({ const Value t27676[] = {TX(1236), Value(1.4)}; invoke(t27675, NM(1131), SITE(17716), t27676, uint32_t(2)); }); }), ({ const Value t27677 = element(l_18417, Jmod((r4_18421 + 1.0), 3.0)); ({ const Value t27678[] = {TX(1179), Value(1.4)}; invoke(t27677, NM(1131), SITE(17717), t27678, uint32_t(2)); }); })}; invoke(t27673, NM(292), SITE(17718), t27674, uint32_t(2)); }); })});
}
} }
Value m3_18418 = ({ const Value t27679 = S44_18416; ({ const Value t27680[] = {TX(1342), TX(13)}; invoke(t27679, NM(1129), SITE(17719), t27680, uint32_t(2)); }); });
(void)({ const Value t27681 = ({ 0.0; undefined; }); set(m3_18418, NM(84), t27681, SITE(17720)); t27681; });
(void)(co_await Each{({ const Value t27682 = m3_18418; ({ const Value t27683[] = {Value((num(get(S44_18416, NM(7), SITE(17721))) - 4.0)), get(S44_18416, NM(493), SITE(17722)), G.slow2_2145}; invoke(t27682, NM(1127), SITE(17723), t27683, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27684 = m3_18418; ({ const Value t27685[] = {TX(1413), Value(1.8)}; invoke(t27684, NM(1131), SITE(17724), t27685, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27686 = S44_18416; ({ Arr* t27687 = array(2); t27687->push(({ const Value t27688 = m3_18418; ({ const Value t27689[] = {Value((-1.0)), G.slow2_2145}; invoke(t27688, NM(143), SITE(17725), t27689, uint32_t(2)); }); })); spread(t27687, ({ const Value t27690 = l_18417; ({ const Value t27691[] = {Value(function(w1784, "", 1, {}, 2))}; invoke(t27690, NM(16), SITE(17726), t27691, uint32_t(1)); }); })); const Value t27687r = invoke(t27686, NM(292), SITE(17727), t27687->a, uint32_t(t27687->n)); keep(t27687); t27687r; }); })});
co_return undefined;
}
Value w1781(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1781(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68864
static Sleeper g1837(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18627 = c[0]; 
Value r4_18628 = ({ const Value t28867 = S44_18627; ({ const Value t28868[] = {TX(1727), Value((num(element(get(S44_18627, NM(603), SITE(18500)), 0.0)) - 2.0)), get(S44_18627, NM(493), SITE(18501)), made(SHAPE(272), {Value(1.0)})}; invoke(t28867, NM(411), SITE(18502), t28868, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t28869 = S44_18627; ({ const Value t28870[] = {r4_18628, get(S44_18627, NM(7), SITE(18503)), Value(0.9)}; invoke(t28869, NM(1175), SITE(18504), t28870, uint32_t(3)); }); })});
Box* t_18629 = box(Value(0.0));
(void)({ const Value t28871 = S44_18627; ({ const Value t28872[] = {({ const Value t28873 = Value(function(w1838, "", 0, {r4_18628, Value(reinterpret_cast<uint64_t>(t_18629), 0), S44_18627}, 0)); call(t28873, undefined, nullptr, uint32_t(0)); })}; invoke(t28871, NM(453), SITE(18505), t28872, uint32_t(1)); }); });
Value a2_18630 = ({ const Value t28874 = S44_18627; ({ const Value t28875[] = {TX(1126), TX(9)}; invoke(t28874, NM(1129), SITE(18506), t28875, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t28876 = a2_18630; ({ const Value t28877[] = {add(get(S44_18627, NM(7), SITE(18507)), Value(0.9)), get(S44_18627, NM(493), SITE(18508)), G.slow3_2163}; invoke(t28876, NM(1127), SITE(18509), t28877, uint32_t(3)); }); })});
(void)({ const double t28878 = (-1.0); set(a2_18630, NM(370), Value(t28878), SITE(18510)); t28878; });
(void)(co_await Each{({ const Value t28879 = a2_18630; ({ const Value t28880[] = {TX(1209), Value(2.5)}; invoke(t28879, NM(1131), SITE(18511), t28880, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28881 = a2_18630; ({ const Value t28882[] = {TX(1568), Value(5.0)}; invoke(t28881, NM(1131), SITE(18512), t28882, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28883 = a2_18630; ({ const Value t28884[] = {TX(1442), Value(2.0)}; invoke(t28883, NM(1131), SITE(18513), t28884, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28885 = a2_18630; ({ const Value t28886[] = {TX(1600), Value(1.6)}; invoke(t28885, NM(1131), SITE(18514), t28886, uint32_t(2)); }); })});
(void)({ const bool t28887 = true; set(r4_18628, NM(735), Value(t28887), SITE(18515)); t28887; });
(void)(co_await Each{({ const Value t28888 = S44_18627; ({ const Value t28889[] = {({ const Value t28890 = S44_18627; ({ const Value t28891[] = {r4_18628, add(element(get(S44_18627, NM(603), SITE(18516)), 1.0), Value(2.0)), Value(1.5)}; invoke(t28890, NM(1175), SITE(18517), t28891, uint32_t(3)); }); }), ({ const Value t28892 = Value(function(w1839, "", 0, {a2_18630}, 0)); call(t28892, undefined, nullptr, uint32_t(0)); })}; invoke(t28888, NM(292), SITE(18518), t28889, uint32_t(2)); }); })});
(void)({ const bool t28893 = true; set(r4_18628, NM(1135), Value(t28893), SITE(18519)); t28893; });
co_return undefined;
}
Value w1837(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1837(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68996
static Sleeper g1858(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18666 = c[0]; 
Value a2_18667 = ({ const Value t29166 = S44_18666; ({ const Value t29167[] = {TX(1727), Value((num(element(get(S44_18666, NM(603), SITE(18706)), 0.0)) - 2.0)), get(S44_18666, NM(493), SITE(18707)), made(SHAPE(272), {Value(1.0)})}; invoke(t29166, NM(411), SITE(18708), t29167, uint32_t(4)); }); }); Value b_18668 = ({ const Value t29168 = S44_18666; ({ const Value t29169[] = {TX(1727), add(element(get(S44_18666, NM(603), SITE(18709)), 1.0), Value(2.0)), add(get(S44_18666, NM(493), SITE(18710)), Value(0.06)), made(SHAPE(354), {Value((-1.0)), TX(1775)})}; invoke(t29168, NM(411), SITE(18711), t29169, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t29170 = S44_18666; ({ const Value t29171[] = {({ const Value t29172 = S44_18666; ({ const Value t29173[] = {a2_18667, Value((num(get(S44_18666, NM(7), SITE(18712))) - 0.55)), Value(1.3)}; invoke(t29172, NM(1175), SITE(18713), t29173, uint32_t(3)); }); }), ({ const Value t29174 = S44_18666; ({ const Value t29175[] = {b_18668, add(get(S44_18666, NM(7), SITE(18714)), Value(0.55)), Value(1.3)}; invoke(t29174, NM(1175), SITE(18715), t29175, uint32_t(3)); }); })}; invoke(t29170, NM(292), SITE(18716), t29171, uint32_t(2)); }); })});
{ double i_18669 = 0.0;
for (; ({ double t29179 = i_18669; less(Value(t29179), ({ const Value t29177 = S44_18666; ({ const Value t29178[] = {Value(2.0), Value(3.0)}; invoke(t29177, NM(1128), SITE(18717), t29178, uint32_t(2)); }); }), 0); }); (i_18669 = (i_18669 + 1.0))) {
{
(void)(co_await Each{({ const Value t29180 = S44_18666; ({ const Value t29181[] = {Value(0.7)}; invoke(t29180, NM(1069), SITE(18718), t29181, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t29182 = S44_18666; ({ const Value t29183[] = {({ const Value t29184 = S44_18666; ({ const Value t29185[] = {a2_18667, Value((num(get(S44_18666, NM(7), SITE(18719))) - 0.8)), Value(0.8), Value(true)}; invoke(t29184, NM(1175), SITE(18720), t29185, uint32_t(4)); }); }), ({ const Value t29186 = S44_18666; ({ const Value t29187[] = {b_18668, add(get(S44_18666, NM(7), SITE(18721)), Value(0.8)), Value(0.8), Value(true)}; invoke(t29186, NM(1175), SITE(18722), t29187, uint32_t(4)); }); })}; invoke(t29182, NM(292), SITE(18723), t29183, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29188 = S44_18666; ({ const Value t29189[] = {Value(0.5)}; invoke(t29188, NM(1069), SITE(18724), t29189, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t29190 = S44_18666; ({ const Value t29191[] = {({ const Value t29192 = S44_18666; ({ const Value t29193[] = {a2_18667, Value((num(get(S44_18666, NM(7), SITE(18725))) - 0.5)), Value(0.8)}; invoke(t29192, NM(1175), SITE(18726), t29193, uint32_t(3)); }); }), ({ const Value t29194 = S44_18666; ({ const Value t29195[] = {b_18668, add(get(S44_18666, NM(7), SITE(18727)), Value(0.5)), Value(0.8)}; invoke(t29194, NM(1175), SITE(18728), t29195, uint32_t(3)); }); })}; invoke(t29190, NM(292), SITE(18729), t29191, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t29196 = S44_18666; ({ const Value t29197[] = {Value(1.4)}; invoke(t29196, NM(1069), SITE(18730), t29197, uint32_t(1)); }); })});
(void)({ const double t29198 = (num(get(S44_18666, NM(493), SITE(18731))) - 0.2); set(b_18668, NM(493), Value(t29198), SITE(18732)); t29198; });
(void)(co_await Each{({ const Value t29199 = S44_18666; ({ const Value t29200[] = {b_18668, Value((num(element(get(S44_18666, NM(603), SITE(18733)), 0.0)) - 2.0)), Value(1.3)}; invoke(t29199, NM(1175), SITE(18734), t29200, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t29201 = S44_18666; ({ const Value t29202[] = {Value(0.4)}; invoke(t29201, NM(1069), SITE(18735), t29202, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t29203 = S44_18666; ({ const Value t29204[] = {a2_18667, add(element(get(S44_18666, NM(603), SITE(18736)), 1.0), Value(2.0)), Value(1.3)}; invoke(t29203, NM(1175), SITE(18737), t29204, uint32_t(3)); }); })});
(void)({ const bool t29206 = ({ const bool t29205 = true; set(b_18668, NM(1135), Value(t29205), SITE(18738)); t29205; }); set(a2_18667, NM(1135), Value(t29206), SITE(18739)); t29206; });
co_return undefined;
}
Value w1858(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1858(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// hit3 69304
Value f1906(Value X_18831, Value Z7_18832, Value L5_18819, Value a2_18820, Value sit2_18823, Value w_18824, Value d_18825) { Globals& G = *now_; 
Value h4_18833 = ({ const Value t29697[] = {L5_18819, a2_18820, X_18831, Z7_18832, made(SHAPE(366), {Value(true)})}; call(G.touch_7519, undefined, t29697, uint32_t(5)); });
return (truthy(h4_18833) ? (truthy(({ const Value t29698 = sit2_18823; !truthy(t29698) ? t29698 : Value((equal(get(h4_18833, NM(91), SITE(19075)), TX(1779)) || equal(get(h4_18833, NM(91), SITE(19076)), TX(1109)))); })) ? null : h4_18833) : (truthy(({ const Value t29699[] = {L5_18819, X_18831, Z7_18832, Value((num(w_18824) * 0.8)), Value((num(d_18825) * 0.5))}; call(G.deepIn_2184, undefined, t29699, uint32_t(5)); })) ? made(SHAPE(105), {TX(1785)}) : null));
}
// lit8 72436
Value f1951(Value col2_19171, double a2_19172, Value css12_19147, double g_19142, Value mixc18_19148, Value L5_19149, double thin4_19154) { Globals& G = *now_; 
return ({ const Value t30662[] = {((g_19142 > 0.02) ? ({ const Value t30663[] = {({ const Value t30664 = L5_19149; ({ const Value t30665[] = {col2_19171}; invoke(t30664, NM(193), SITE(20029), t30665, uint32_t(1)); }); }), ({ const Value t30666[] = {col2_19171, G.LAMP2_2249, Value(0.35)}; call(mixc18_19148, undefined, t30666, uint32_t(3)); }), Value(Jmin(1.0, g_19142))}; call(mixc18_19148, undefined, t30663, uint32_t(3)); }) : ({ const Value t30667 = L5_19149; ({ const Value t30668[] = {col2_19171}; invoke(t30667, NM(193), SITE(20030), t30668, uint32_t(1)); }); })), Value((a2_19172 * thin4_19154))}; call(css12_19147, undefined, t30662, uint32_t(2)); });
}
// liveAt 75451
Value f2013(Value place9_20242, Value done2_20243, Value get_20244, Value now4_20245) { Globals& G = *now_; if (missing(now4_20245)) now4_20245 = ({ const Value t32499 = global(NM(768), SITE(21039)); invoke(t32499, NM(219), SITE(21040), nullptr, uint32_t(0)); }); 
Value q2_20246 = ({ const Value t32500 = G.asked2_2366; ({ const Value t32501[] = {get(place9_20242, NM(91), SITE(21041))}; invoke(t32500, NM(75), SITE(21042), t32501, uint32_t(1)); }); });
if ((!truthy(q2_20246) || ({ double t32502 = (num(now4_20245) - num(get(q2_20246, NM(81), SITE(21043)))); (t32502 >= G.EVERY4_2349); }))) {
(void)({ const Value t32503 = G.asked2_2366; ({ const Value t32504[] = {get(place9_20242, NM(91), SITE(21044)), (q2_20246 = made(SHAPE(394), {now4_20245, ({ const Value t32505[] = {place9_20242, get_20244}; call(G.fetchLive_7555, undefined, t32505, uint32_t(2)); })}))}; invoke(t32503, NM(76), SITE(21045), t32504, uint32_t(2)); }); });
}
(void)({ const Value t32506 = get(q2_20246, NM(1331), SITE(21046)); ({ const Value t32507[] = {done2_20243}; invoke(t32506, NM(1332), SITE(21047), t32507, uint32_t(1)); }); });
return undefined;
}
// n3 75459
Value f2015(Value x_20262) { 
return (truthy(({ const Value t32527 = global(NM(305), SITE(21073)); ({ const Value t32528[] = {x_20262}; invoke(t32527, NM(1335), SITE(21074), t32528, uint32_t(1)); }); })) ? x_20262 : Value(0.0));
}
// function 75493
Value w2022(const Call& c) { (void)c;     Value d_20286 = c[0]; 
return ({ Value t32562 = ({ const Value t32560 = d_20286; invoke(t32560, NM(1381), SITE(21096), nullptr, uint32_t(0)); }); add(t32562, Value((num(({ const Value t32561 = d_20286; invoke(t32561, NM(1382), SITE(21097), nullptr, uint32_t(0)); })) / 60.0))); });
}
// function 78955
Value w2069(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_20562 = c.fn->held_()[0];  Value X_20589 = c[0]; 
return Value((0.28 + (0.22 * num(({ const Value t33505[] = {sd_20562, Value(1011.0), Value((num(X_20589) / 5.0))}; call(G.noise_269, undefined, t33505, uint32_t(3)); })))));
}
// shape12 78961
Value f2075(Value l_20599, Value c2_20541) { 
return ({ const Value t33517 = l_20599; ({ const Value t33518[] = {Value(function(w2076, "", 2, {c2_20541}, 2))}; invoke(t33517, NM(21), SITE(21550), t33518, uint32_t(1)); }); });
}
// low9 79201
Value f2097(double q3_20832, Value z2_20770, Value world_20778, Value land2_20779) { 
return (less(z2_20770, Value(53.0), 0) ? ({ const Value t33730 = world_20778; ({ const Value t33731[] = {Value(q3_20832)}; invoke(t33730, NM(42), SITE(21653), t33731, uint32_t(1)); }); }) : ({ const Value t33732 = land2_20779; ({ const Value t33733[] = {Value(q3_20832), z2_20770}; invoke(t33732, NM(81), SITE(21654), t33733, uint32_t(2)); }); }));
}
// kAt 79692
Value f2120(Value X_20976, Value parts5_20952) { 
return get(({ const Value t34062 = ({ const Value t34060 = parts5_20952; ({ const Value t34061[] = {Value(function(w2121, "", 1, {X_20976}, 2))}; invoke(t34060, NM(208), SITE(21946), t34061, uint32_t(1)); }); }); truthy(t34062) ? t34062 : element(parts5_20952, 0.0); }), NM(152), SITE(21947));
}
// function 80681
Value w2238(const Call& c) { (void)c;   const Value M22_21598 = c.fn->held_()[0]; const double grey2_21575 = num(c.fn->held_()[1]); const Value land2_21599 = c.fn->held_()[2]; const Value dusty2_21577 = c.fn->held_()[3]; const Value share__21584 = c.fn->held_()[4];  Value o_21736 = c[0]; 
return f2235(o_21736, M22_21598, grey2_21575, land2_21599, dusty2_21577, share__21584);
}
// function 85918
Value w2522(const Call& c) { (void)c;   Box* PX_22057 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PY_22058 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* carX_22052 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* s2_22044 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_22042 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_22034 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* yh_22054 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* H0_22051 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value q2_24295 = c[0]; 
return listed({({ Value t42240 = element(q2_24295, 0.0); f2571(t42240, element(q2_24295, 2.0), carX_22052, s2_22044, f3_22042, dz_22034); }), Value((({ Value t42241 = element(q2_24295, 1.0); f2572(t42241, element(q2_24295, 2.0), yh_22054, H0_22051, f3_22042, dz_22034); }) + 0.6))});
}
// climb 86093
double f2544(double z_24412, Box* PY_22058, Value world_22023, Value X3_24406, Value H02_24407, Box* PX_22057, Value X_24404, Box* yh_22054, Box* H0_22051, Box* f3_22042, Box* dz_22034, Box* carX_22052, Box* s2_22044) { 
return ({ double t42554 = ({ double t42552 = f2572(({ const Value t42550 = world_22023; ({ const Value t42551[] = {X3_24406}; invoke(t42550, NM(42), SITE(26934), t42551, uint32_t(1)); }); }), Value(z_24412), yh_22054, H0_22051, f3_22042, dz_22034); (t42552 - f2572(H02_24407, Value(z_24412), yh_22054, H0_22051, f3_22042, dz_22034)); }); std::atan2(t42554, ({ Value t42553 = f2571(X3_24406, Value(z_24412), carX_22052, s2_22044, f3_22042, dz_22034); (num(t42553) - num(f2571(X_24404, Value(z_24412), carX_22052, s2_22044, f3_22042, dz_22034))); })); });
}
// function 86352
Value w2560(const Call& c) { Globals& G = *now_; (void)c;     Value n4_24566 = c[0]; 
return ({ const Value t43022 = ({ const Value t43020 = ({ const Value t43019[] = {Value(double(i32(num(n4_24566)) | i32(0.0))), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t43019, uint32_t(3)); }); ({ const Value t43021[] = {Value(16.0)}; invoke(t43020, NM(1193), SITE(27188), t43021, uint32_t(1)); }); }); ({ const Value t43023[] = {Value(2.0), TX(10)}; invoke(t43022, NM(1194), SITE(27189), t43023, uint32_t(2)); }); });
}
// PY 81928
double f2572(Value H7_24648, Value z_24649, Box* yh_22054, Box* H0_22051, Box* f3_22042, Box* dz_22034) { 
return (num(yh_22054->v) - ({ double t43069 = ((num(H7_24648) - num(H0_22051->v)) * num(f3_22042->v)); (t43069 / num(add(z_24649, dz_22034->v))); }));
}
Value w2572(const Call& c) { (void)c; Box* yh_22054 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* H0_22051 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_22042 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_22034 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2572(c[0], c[1], yh_22054, H0_22051, f3_22042, dz_22034)); }
// get 81978
Value w2603(const Call& c) { (void)c;   const Value q2_24705 = c.fn->held_()[0]; const Value v2_24706 = c.fn->held_()[1];   
Value w2_24707 = ({ const Value t43143 = ({ const Value t43141 = ({ const Value t43139 = ({ const Value t43137 = get(construct(global(NM(1611), SITE(27240)), nullptr, uint32_t(0)), NM(1612), SITE(27241)); ({ const Value t43138[] = {TX(2063)}; invoke(t43137, NM(20), SITE(27242), t43138, uint32_t(1)); }); }); ({ const Value t43140[] = {Value(2.0), Value(4.0)}; invoke(t43139, NM(74), SITE(27243), t43140, uint32_t(2)); }); }); ({ const Value t43142[] = {Value(function(w2604, "", 1, {}, 2))}; invoke(t43141, NM(16), SITE(27244), t43142, uint32_t(1)); }); }); ({ const Value t43144[] = {TX(2064)}; invoke(t43143, NM(17), SITE(27245), t43144, uint32_t(1)); }); });
(void)({ Value t43148 = global(NM(1609), SITE(27247)); Value t43149 = add(add(q2_24705, TX(67)), w2_24707); ({ const Value t43147 = add(({ const Value t43146 = ({ Value t43145 = global(NM(1609), SITE(27246)); element(t43145, add(add(q2_24705, TX(67)), w2_24707)); }); truthy(t43146) ? t43146 : Value(0.0); }), Value(1.0)); put(t43148, t43149, t43147); t43147; }); });
return v2_24706;
}
// function 81979
Value w2604(const Call& c) { (void)c;     Value l_24708 = c[0]; 
return ({ const Value t43153 = ({ const Value t43151 = ({ const Value t43150 = l_24708; invoke(t43150, NM(328), SITE(27248), nullptr, uint32_t(0)); }); ({ const Value t43152[] = {TX(255)}; invoke(t43151, NM(20), SITE(27249), t43152, uint32_t(1)); }); }); invoke(t43153, NM(79), SITE(27250), nullptr, uint32_t(0)); });
}
// keep4 81993
Value f2605(Value key7_24710, Value x_24711, Value y_24712, Value m3_24713, Value b_24714, Value paint4_24715, Value mk_24716, Value STILL2_22131, Box* c2_22021, Value still_2_22132, Value box11_22022, Value st6_22024, Box* keep4_22133, Box* big4_22126, Box* turn8_22038, Box* sunX_22063, Box* view10_22059, Box* along4_22253, Box* inTunnel_22139, Box* right2_22056, Value world_22023, Box* land2_22039, Box* s2_22044, Box* v_22031, Box* vel_22030, Box* f3_22042, Box* k_22041, Box* dz_22034, Box* PX_22057, Box* PY_22058, Box* H0_22051, Box* yh_22054, Box* bot_22055, Box* X0_22157, Box* X1_22158, Box* L5_22079, Box* line10_22118, Box* pale2_22117, Box* white2_22073, Box* here3_22049, Box* here__22077, Box* time_22036, Box* sky3_22060, Box* lamps4_22092, Box* lampK_22089, Box* glare2_22096, Box* thick_22098, Box* win3_22101, Box* hour_22097, Box* dew_22125, Box* doy_22068, Box* sunEl_22061, Box* bare6_22070, Box* autumn2_22069, Box* snow2_22071, Box* ra_22074, Box* rb_22075, Box* rt_22076, Box* RG_22035, Box* now4_22104, Box* own9_22029, Box* len3_22040, Box* water5_22138, Box* seaNow_22147, Box* FARS2_22152, Box* motor_22153, Box* tone3_22122, Box* across4_22205, Box* airy2_22120, Box* frost_22112, Box* dry6_22113, Box* ground8_22115, Box* rock3_22116, Box* smear_22123, Box* ride6_22290, Box* veh_22292, Box* folk4_22246, Box* lives_22242, Box* herd_22250, Box* animal_22248, Box* stroll2_22247, Box* looks_22245, Box* dust2_22251, Box* blinkOn_22252, Box* headlamp_22294, Box* near15_22173, Box* clearOf_22180, Box* kit__22129) { 

return (truthy(STILL2_22131) ? ({ const Value t43154 = STILL2_22131; ({ const Value t43155[] = {c2_22021->v, key7_24710, x_24711, y_24712, m3_24713, b_24714, still_2_22132, Value(function(w2607, "", 1, {st6_22024, Value(reinterpret_cast<uint64_t>(keep4_22133), 0), Value(reinterpret_cast<uint64_t>(big4_22126), 0), Value(reinterpret_cast<uint64_t>(turn8_22038), 0), Value(reinterpret_cast<uint64_t>(sunX_22063), 0), Value(reinterpret_cast<uint64_t>(view10_22059), 0), Value(reinterpret_cast<uint64_t>(along4_22253), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22139), 0), Value(reinterpret_cast<uint64_t>(c2_22021), 0), box11_22022, Value(reinterpret_cast<uint64_t>(right2_22056), 0), world_22023, Value(reinterpret_cast<uint64_t>(land2_22039), 0), Value(reinterpret_cast<uint64_t>(s2_22044), 0), Value(reinterpret_cast<uint64_t>(v_22031), 0), Value(reinterpret_cast<uint64_t>(vel_22030), 0), Value(reinterpret_cast<uint64_t>(f3_22042), 0), Value(reinterpret_cast<uint64_t>(k_22041), 0), Value(reinterpret_cast<uint64_t>(dz_22034), 0), Value(reinterpret_cast<uint64_t>(PX_22057), 0), Value(reinterpret_cast<uint64_t>(PY_22058), 0), Value(reinterpret_cast<uint64_t>(H0_22051), 0), Value(reinterpret_cast<uint64_t>(yh_22054), 0), Value(reinterpret_cast<uint64_t>(bot_22055), 0), Value(reinterpret_cast<uint64_t>(X0_22157), 0), Value(reinterpret_cast<uint64_t>(X1_22158), 0), Value(reinterpret_cast<uint64_t>(L5_22079), 0), Value(reinterpret_cast<uint64_t>(line10_22118), 0), Value(reinterpret_cast<uint64_t>(pale2_22117), 0), Value(reinterpret_cast<uint64_t>(white2_22073), 0), Value(reinterpret_cast<uint64_t>(here3_22049), 0), Value(reinterpret_cast<uint64_t>(here__22077), 0), Value(reinterpret_cast<uint64_t>(time_22036), 0), Value(reinterpret_cast<uint64_t>(sky3_22060), 0), Value(reinterpret_cast<uint64_t>(lamps4_22092), 0), Value(reinterpret_cast<uint64_t>(lampK_22089), 0), Value(reinterpret_cast<uint64_t>(glare2_22096), 0), Value(reinterpret_cast<uint64_t>(thick_22098), 0), Value(reinterpret_cast<uint64_t>(win3_22101), 0), Value(reinterpret_cast<uint64_t>(hour_22097), 0), Value(reinterpret_cast<uint64_t>(dew_22125), 0), Value(reinterpret_cast<uint64_t>(doy_22068), 0), Value(reinterpret_cast<uint64_t>(sunEl_22061), 0), Value(reinterpret_cast<uint64_t>(bare6_22070), 0), Value(reinterpret_cast<uint64_t>(autumn2_22069), 0), Value(reinterpret_cast<uint64_t>(snow2_22071), 0), Value(reinterpret_cast<uint64_t>(ra_22074), 0), Value(reinterpret_cast<uint64_t>(rb_22075), 0), Value(reinterpret_cast<uint64_t>(rt_22076), 0), Value(reinterpret_cast<uint64_t>(RG_22035), 0), Value(reinterpret_cast<uint64_t>(now4_22104), 0), Value(reinterpret_cast<uint64_t>(own9_22029), 0), Value(reinterpret_cast<uint64_t>(len3_22040), 0), Value(reinterpret_cast<uint64_t>(water5_22138), 0), Value(reinterpret_cast<uint64_t>(seaNow_22147), 0), Value(reinterpret_cast<uint64_t>(FARS2_22152), 0), Value(reinterpret_cast<uint64_t>(motor_22153), 0), Value(reinterpret_cast<uint64_t>(tone3_22122), 0), Value(reinterpret_cast<uint64_t>(across4_22205), 0), Value(reinterpret_cast<uint64_t>(airy2_22120), 0), Value(reinterpret_cast<uint64_t>(frost_22112), 0), Value(reinterpret_cast<uint64_t>(dry6_22113), 0), Value(reinterpret_cast<uint64_t>(ground8_22115), 0), Value(reinterpret_cast<uint64_t>(rock3_22116), 0), Value(reinterpret_cast<uint64_t>(smear_22123), 0), Value(reinterpret_cast<uint64_t>(ride6_22290), 0), Value(reinterpret_cast<uint64_t>(veh_22292), 0), Value(reinterpret_cast<uint64_t>(folk4_22246), 0), Value(reinterpret_cast<uint64_t>(lives_22242), 0), Value(reinterpret_cast<uint64_t>(herd_22250), 0), Value(reinterpret_cast<uint64_t>(animal_22248), 0), Value(reinterpret_cast<uint64_t>(stroll2_22247), 0), Value(reinterpret_cast<uint64_t>(looks_22245), 0), Value(reinterpret_cast<uint64_t>(dust2_22251), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22252), 0), Value(reinterpret_cast<uint64_t>(headlamp_22294), 0), Value(reinterpret_cast<uint64_t>(near15_22173), 0), Value(reinterpret_cast<uint64_t>(clearOf_22180), 0), Value(reinterpret_cast<uint64_t>(kit__22129), 0), paint4_24715, mk_24716}, 2)), Value(function(w2608, "", 1, {mk_24716, st6_22024, Value(reinterpret_cast<uint64_t>(keep4_22133), 0), Value(reinterpret_cast<uint64_t>(big4_22126), 0), Value(reinterpret_cast<uint64_t>(turn8_22038), 0), Value(reinterpret_cast<uint64_t>(sunX_22063), 0), Value(reinterpret_cast<uint64_t>(view10_22059), 0), Value(reinterpret_cast<uint64_t>(along4_22253), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22139), 0), Value(reinterpret_cast<uint64_t>(c2_22021), 0), box11_22022, Value(reinterpret_cast<uint64_t>(right2_22056), 0), world_22023, Value(reinterpret_cast<uint64_t>(land2_22039), 0), Value(reinterpret_cast<uint64_t>(s2_22044), 0), Value(reinterpret_cast<uint64_t>(v_22031), 0), Value(reinterpret_cast<uint64_t>(vel_22030), 0), Value(reinterpret_cast<uint64_t>(f3_22042), 0), Value(reinterpret_cast<uint64_t>(k_22041), 0), Value(reinterpret_cast<uint64_t>(dz_22034), 0), Value(reinterpret_cast<uint64_t>(PX_22057), 0), Value(reinterpret_cast<uint64_t>(PY_22058), 0), Value(reinterpret_cast<uint64_t>(H0_22051), 0), Value(reinterpret_cast<uint64_t>(yh_22054), 0), Value(reinterpret_cast<uint64_t>(bot_22055), 0), Value(reinterpret_cast<uint64_t>(X0_22157), 0), Value(reinterpret_cast<uint64_t>(X1_22158), 0), Value(reinterpret_cast<uint64_t>(L5_22079), 0), Value(reinterpret_cast<uint64_t>(line10_22118), 0), Value(reinterpret_cast<uint64_t>(pale2_22117), 0), Value(reinterpret_cast<uint64_t>(white2_22073), 0), Value(reinterpret_cast<uint64_t>(here3_22049), 0), Value(reinterpret_cast<uint64_t>(here__22077), 0), Value(reinterpret_cast<uint64_t>(time_22036), 0), Value(reinterpret_cast<uint64_t>(sky3_22060), 0), Value(reinterpret_cast<uint64_t>(lamps4_22092), 0), Value(reinterpret_cast<uint64_t>(lampK_22089), 0), Value(reinterpret_cast<uint64_t>(glare2_22096), 0), Value(reinterpret_cast<uint64_t>(thick_22098), 0), Value(reinterpret_cast<uint64_t>(win3_22101), 0), Value(reinterpret_cast<uint64_t>(hour_22097), 0), Value(reinterpret_cast<uint64_t>(dew_22125), 0), Value(reinterpret_cast<uint64_t>(doy_22068), 0), Value(reinterpret_cast<uint64_t>(sunEl_22061), 0), Value(reinterpret_cast<uint64_t>(bare6_22070), 0), Value(reinterpret_cast<uint64_t>(autumn2_22069), 0), Value(reinterpret_cast<uint64_t>(snow2_22071), 0), Value(reinterpret_cast<uint64_t>(ra_22074), 0), Value(reinterpret_cast<uint64_t>(rb_22075), 0), Value(reinterpret_cast<uint64_t>(rt_22076), 0), Value(reinterpret_cast<uint64_t>(RG_22035), 0), Value(reinterpret_cast<uint64_t>(now4_22104), 0), Value(reinterpret_cast<uint64_t>(own9_22029), 0), Value(reinterpret_cast<uint64_t>(len3_22040), 0), Value(reinterpret_cast<uint64_t>(water5_22138), 0), Value(reinterpret_cast<uint64_t>(seaNow_22147), 0), Value(reinterpret_cast<uint64_t>(FARS2_22152), 0), Value(reinterpret_cast<uint64_t>(motor_22153), 0), Value(reinterpret_cast<uint64_t>(tone3_22122), 0), Value(reinterpret_cast<uint64_t>(across4_22205), 0), Value(reinterpret_cast<uint64_t>(airy2_22120), 0), Value(reinterpret_cast<uint64_t>(frost_22112), 0), Value(reinterpret_cast<uint64_t>(dry6_22113), 0), Value(reinterpret_cast<uint64_t>(ground8_22115), 0), Value(reinterpret_cast<uint64_t>(rock3_22116), 0), Value(reinterpret_cast<uint64_t>(smear_22123), 0), Value(reinterpret_cast<uint64_t>(ride6_22290), 0), Value(reinterpret_cast<uint64_t>(veh_22292), 0), Value(reinterpret_cast<uint64_t>(folk4_22246), 0), Value(reinterpret_cast<uint64_t>(lives_22242), 0), Value(reinterpret_cast<uint64_t>(herd_22250), 0), Value(reinterpret_cast<uint64_t>(animal_22248), 0), Value(reinterpret_cast<uint64_t>(stroll2_22247), 0), Value(reinterpret_cast<uint64_t>(looks_22245), 0), Value(reinterpret_cast<uint64_t>(dust2_22251), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22252), 0), Value(reinterpret_cast<uint64_t>(headlamp_22294), 0), Value(reinterpret_cast<uint64_t>(near15_22173), 0), Value(reinterpret_cast<uint64_t>(clearOf_22180), 0), Value(reinterpret_cast<uint64_t>(kit__22129), 0)}, 2)), Value(((num(y_24712) - num(get(box11_22022, NM(8), SITE(27251)))) / num(m3_24713)))}; invoke(t43154, NM(451), SITE(27252), t43155, uint32_t(10)); }); }) : f2606(f2594(st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, c2_22021, box11_22022, right2_22056, world_22023, land2_22039, s2_22044, v_22031, vel_22030, f3_22042, k_22041, dz_22034, PX_22057, PY_22058, H0_22051, yh_22054, bot_22055, X0_22157, X1_22158, L5_22079, line10_22118, pale2_22117, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129), paint4_24715, mk_24716));
}
Value w2605(const Call& c) { (void)c; const Value STILL2_22131 = c.fn->held_()[0]; Box* c2_22021 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value still_2_22132 = c.fn->held_()[2]; const Value box11_22022 = c.fn->held_()[3]; const Value st6_22024 = c.fn->held_()[4]; Box* keep4_22133 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* big4_22126 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* turn8_22038 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* sunX_22063 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* view10_22059 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* along4_22253 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* inTunnel_22139 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* right2_22056 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value world_22023 = c.fn->held_()[13]; Box* land2_22039 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* s2_22044 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* v_22031 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_22030 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* f3_22042 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* k_22041 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* dz_22034 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PX_22057 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* PY_22058 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_22051 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* yh_22054 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bot_22055 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X0_22157 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* X1_22158 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* L5_22079 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* line10_22118 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* pale2_22117 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* white2_22073 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here3_22049 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* here__22077 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* time_22036 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* sky3_22060 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lamps4_22092 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* lampK_22089 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* glare2_22096 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* thick_22098 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* win3_22101 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* hour_22097 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* dew_22125 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* doy_22068 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sunEl_22061 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* bare6_22070 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* autumn2_22069 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* snow2_22071 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* ra_22074 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rb_22075 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* rt_22076 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* RG_22035 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* now4_22104 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* own9_22029 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* len3_22040 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* water5_22138 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* seaNow_22147 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* FARS2_22152 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* motor_22153 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* tone3_22122 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* across4_22205 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* airy2_22120 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* frost_22112 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* dry6_22113 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ground8_22115 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* rock3_22116 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* smear_22123 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* ride6_22290 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* veh_22292 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* folk4_22246 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* lives_22242 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* herd_22250 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* animal_22248 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* stroll2_22247 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* looks_22245 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* dust2_22251 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* blinkOn_22252 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* headlamp_22294 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* near15_22173 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* clearOf_22180 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* kit__22129 = reinterpret_cast<Box*>(c.fn->held_()[80].b); return Value(f2605(c[0], c[1], c[2], c[3], c[4], c[5], c[6], STILL2_22131, c2_22021, still_2_22132, box11_22022, st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, right2_22056, world_22023, land2_22039, s2_22044, v_22031, vel_22030, f3_22042, k_22041, dz_22034, PX_22057, PY_22058, H0_22051, yh_22054, bot_22055, X0_22157, X1_22158, L5_22079, line10_22118, pale2_22117, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129)); }
// clearOf 82519
bool f2629(Value X_24835, Value r4_24836, Box* near15_22173) { 
for (Walk t43364(near15_22173->v); t43364.next();) { Value i_24837 = t43364.now();
if (((({ Value t43366 = get(i_24837, NM(101), SITE(27394)); !equal(t43366, ({ 0.0; undefined; })); }) && !equal(get(i_24837, NM(83), SITE(27395)), TX(492))) ? (less(X_24835, Value((num(get(i_24837, NM(103), SITE(27386))) - num(r4_24836))), 1) && less(X_24835, add(get(i_24837, NM(101), SITE(27387)), r4_24836), 0)) : (((!equal(get(i_24837, NM(83), SITE(27388)), TX(492)) && !equal(get(i_24837, NM(83), SITE(27389)), TX(616))) || less(Value(std::fabs((num(X_24835) - num(get(i_24837, NM(103), SITE(27390)))))), r4_24836, 0)) && ({ double t43365 = std::fabs((num(X_24835) - num(get(i_24837, NM(103), SITE(27391))))); less(Value(t43365), ((equal(get(i_24837, NM(83), SITE(27392)), TX(54)) || equal(get(i_24837, NM(83), SITE(27393)), TX(55))) ? Value(90.0) : r4_24836), 0); })))) {
return false;
}
}
return true;
}
Value w2629(const Call& c) { (void)c; Box* near15_22173 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2629(c[0], c[1], near15_22173)); }
// function 82548
Value w2636(const Call& c) { (void)c;     Value i_24853 = c[0]; 
return Value(less(get(i_24853, NM(493), SITE(27422)), Value(45.0), 1));
}
// function 85153
Value w2667(const Call& c) { (void)c;   Box* c2_22021 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X0_22157 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_22156 = num(c.fn->held_()[2]); const Value A3_22162 = c.fn->held_()[3]; Box* seaNow_22147 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_22023 = c.fn->held_()[5]; Box* PX_22057 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_22058 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value P15_22160 = c.fn->held_()[8]; const Value V5_22161 = c.fn->held_()[9]; Box* carX_22052 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* s2_22044 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* f3_22042 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* dz_22034 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* yh_22054 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* H0_22051 = reinterpret_cast<Box*>(c.fn->held_()[15].b);  Value i_25013 = c[0]; Value k2_25014 = c[1]; 
return ({ const Value t43494 = c2_22021->v; const Value t43495 = element(t43494, (truthy(k2_25014) ? TX(257) : TX(258))); ({ Arr* t43496 = array(1); spread(t43496, f2664(i_25013, X0_22157, dX_22156, A3_22162, seaNow_22147, world_22023, PX_22057, PY_22058, P15_22160, V5_22161, carX_22052, s2_22044, f3_22042, dz_22034, yh_22054, H0_22051)); const Value t43496r = call(t43495, t43494, t43496->a, uint32_t(t43496->n)); keep(t43496); t43496r; }); });
}
// function 85303
Value w2673(const Call& c) { (void)c;   const double M7_22159 = num(c.fn->held_()[0]); Box* X0_22157 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_22156 = num(c.fn->held_()[2]); const Value A3_22162 = c.fn->held_()[3]; Box* PX_22057 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_22058 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value P15_22160 = c.fn->held_()[6]; Box* c2_22021 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* right2_22056 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* bot_22055 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box11_22022 = c.fn->held_()[10]; Box* carX_22052 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* s2_22044 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* f3_22042 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* dz_22034 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* yh_22054 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* H0_22051 = reinterpret_cast<Box*>(c.fn->held_()[16].b);   
{ double i_25068 = 0.0;
for (; (i_25068 <= M7_22159); (i_25068 = (i_25068 + 1.0))) {
{
double X_25069 = num(add(X0_22157->v, Value((i_25068 * dX_22156)))); Value z_25070 = add(element(A3_22162, i_25068), Value(4.6)); Value x_25071 = f2571(Value(X_25069), z_25070, carX_22052, s2_22044, f3_22042, dz_22034); double y_25072 = f2572(element(P15_22160, i_25068), z_25070, yh_22054, H0_22051, f3_22042, dz_22034);
if (truthy(i_25068)) { (void)({ const Value t43506 = c2_22021->v; ({ const Value t43507[] = {x_25071, Value(y_25072)}; invoke(t43506, NM(276), SITE(27473), t43507, uint32_t(2)); }); });
 } else { (void)({ const Value t43508 = c2_22021->v; ({ const Value t43509[] = {x_25071, Value(y_25072)}; invoke(t43508, NM(326), SITE(27474), t43509, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t43510 = c2_22021->v; ({ const Value t43511[] = {add(right2_22056->v, Value(20.0)), add(bot_22055->v, Value(2.0))}; invoke(t43510, NM(276), SITE(27475), t43511, uint32_t(2)); }); });
(void)({ const Value t43512 = c2_22021->v; ({ const Value t43513[] = {Value((num(get(box11_22022, NM(7), SITE(27476))) - 20.0)), add(bot_22055->v, Value(2.0))}; invoke(t43512, NM(276), SITE(27477), t43513, uint32_t(2)); }); });
(void)({ const Value t43514 = c2_22021->v; invoke(t43514, NM(277), SITE(27478), nullptr, uint32_t(0)); });
return undefined;
}
// X 86063
double f2682(Value x_25094, Box* s2_22044, Box* carX_22052, Box* dz_22034, Box* f3_22042, Value at19_25090) { 
return ({ Value t43540 = add(s2_22044->v, Value((({ double t43535 = (num(x_25094) - num(carX_22052->v)); (t43535 * num(add(Value(21.5), dz_22034->v))); }) / num(f3_22042->v)))); (num(t43540) - num(({ const Value t43539 = ({ Value t43537; t43537 = ({ const Value t43538 = at19_25090; if (t43538.none()) goto L43536; get(t43538, NM(103), SITE(27490)); }); L43536: t43537; }); truthy(t43539) ? t43539 : Value(0.0); }))); });
}
// drawAhead 86572
Value f2697(Value c2_25190, Value box11_25191, Value world_25192, Value st6_25193) { Globals& G = *now_; 
const Value t43671 = box11_25191; needObject(t43671); Value x_25194 = get(t43671, NM(7), SITE(27617)); Value y_25195 = get(t43671, NM(8), SITE(27618)); Value w_25196 = get(t43671, NM(4), SITE(27619)); Value h4_25197 = get(t43671, NM(140), SITE(27620)); Value km_25198 = ({ const Value t43672 = get(st6_25193, NM(1620), SITE(27621)); truthy(t43672) ? t43672 : Value(20.0); }); double a2_25199 = ({ Value t43673 = get(st6_25193, NM(103), SITE(27622)); (num(t43673) - (num(km_25198) * 60.0)); }); Value b_25200 = ({ Value t43674 = get(st6_25193, NM(103), SITE(27623)); add(t43674, Value((num(km_25198) * 940.0))); }); double D11_25201 = Jround(({ double t43675 = (num(km_25198) * 1000.0); (t43675 / Jround((num(w_25196) / 3.0))); })); double R6_25202 = (std::ceil((G.CLIMB_2690 / D11_25201)) + 1.0); double i0_25203 = std::floor((a2_25199 / D11_25201)); double i1_25204 = std::ceil((num(b_25200) / D11_25201)); double N8_25205 = ((i1_25204 - i0_25203) + (2.0 * R6_25202)); Value H7_25206 = ({ const Value t43676 = world_25192; ({ const Value t43677[] = {Value(((i0_25203 - R6_25202) * D11_25201)), Value(((i1_25204 + R6_25202) * D11_25201)), Value(N8_25205)}; invoke(t43676, NM(683), SITE(27624), t43677, uint32_t(3)); }); });
Value l_25209 = listed({listed({Value(a2_25199), f2699(Value(a2_25199), D11_25201, H7_25206, i0_25203, R6_25202)})});
{ double i_25246 = (i0_25203 + 1.0);
for (; (i_25246 < i1_25204); (i_25246 = (i_25246 + 1.0))) {
(void)({ const Value t43679 = l_25209; ({ const Value t43680[] = {listed({Value((i_25246 * D11_25201)), f2698(i_25246, H7_25206, i0_25203, R6_25202)})}; invoke(t43679, NM(2), SITE(27625), t43680, uint32_t(1)); }); });
} }
(void)({ const Value t43681 = l_25209; ({ const Value t43682[] = {listed({b_25200, f2699(b_25200, D11_25201, H7_25206, i0_25203, R6_25202)})}; invoke(t43681, NM(2), SITE(27626), t43682, uint32_t(1)); }); });
Box* lo_25210 = box(Value(INFINITY)); Value hi_25211 = Value((-INFINITY));
for (Walk t43683(l_25209); t43683.next();) { Value q2_25247 = t43683.now();
{
if (({ Value t43684 = element(q2_25247, 1.0); less(t43684, lo_25210->v, 0); })) {
(void)(lo_25210->v = element(q2_25247, 1.0));
}
if (({ Value t43685 = element(q2_25247, 1.0); less(t43685, hi_25211, 1); })) {
(void)(hi_25211 = element(q2_25247, 1.0));
}
}
}
Value air_25212 = get(st6_25193, NM(756), SITE(27627)); Value soft9_25213 = (truthy(air_25212) ? call(G.pastel_114, undefined, nullptr, uint32_t(0)) : get(G.C_30, NM(211), SITE(27628))); double span7_25214 = Jmax(120.0, ({ Value t43686 = hi_25211; (num(t43686) - num(lo_25210->v)); })); double base11_25215 = (num(add(y_25195, h4_25197)) - 15.0);

(void)({ const Value t43687 = c2_25190; invoke(t43687, NM(35), SITE(27629), nullptr, uint32_t(0)); });
(void)({ const Value t43688 = c2_25190; invoke(t43688, NM(119), SITE(27630), nullptr, uint32_t(0)); });
(void)f2703(l_25209, c2_25190, x_25194, a2_25199, b_25200, w_25196, base11_25215, lo_25210, span7_25214, h4_25197, air_25212);
(void)({ const Value t43689 = c2_25190; ({ const Value t43690[] = {add(x_25194, w_25196), Value(base11_25215)}; invoke(t43689, NM(276), SITE(27631), t43690, uint32_t(2)); }); });
(void)({ const Value t43691 = c2_25190; ({ const Value t43692[] = {x_25194, Value(base11_25215)}; invoke(t43691, NM(276), SITE(27632), t43692, uint32_t(2)); }); });
(void)({ const Value t43693 = c2_25190; invoke(t43693, NM(277), SITE(27633), nullptr, uint32_t(0)); });
if (truthy(air_25212)) {
{
Value q2_25253 = ({ const Value t43694 = c2_25190; ({ const Value t43695[] = {x_25194, Value(0.0), add(x_25194, w_25196), Value(0.0)}; invoke(t43694, NM(301), SITE(27634), t43695, uint32_t(4)); }); });
for (Walk t43696(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.08), Value(0.42)}), listed({Value(0.92), Value(0.42)}), listed({Value(1.0), Value(0.0)})})); t43696.next();) { const Value t43697 = listOf(t43696.now()); Value p_25254 = element(t43697, 0.0); Value a3_25255 = element(t43697, 1.0);
(void)({ const Value t43698 = q2_25253; ({ const Value t43699[] = {p_25254, glue({TX(21), a3_25255, TX(22)})}; invoke(t43698, NM(45), SITE(27635), t43699, uint32_t(2)); }); });
}
(void)({ const Value t43700 = q2_25253; set(c2_25190, NM(27), t43700, SITE(27636)); t43700; });
}
} else {
(void)({ const Value t43701 = TX(2069); set(c2_25190, NM(27), t43701, SITE(27637)); t43701; });
}
(void)({ const Value t43702 = c2_25190; invoke(t43702, NM(204), SITE(27638), nullptr, uint32_t(0)); });
if (truthy(air_25212)) {
{
(void)({ const Value t43703 = TX(2070); set(c2_25190, NM(37), t43703, SITE(27639)); t43703; });
(void)({ const double t43704 = 4.0; set(c2_25190, NM(25), Value(t43704), SITE(27640)); t43704; });
}
}
(void)({ const Value t43705 = c2_25190; invoke(t43705, NM(119), SITE(27641), nullptr, uint32_t(0)); });
(void)f2703(l_25209, c2_25190, x_25194, a2_25199, b_25200, w_25196, base11_25215, lo_25210, span7_25214, h4_25197, air_25212);
(void)({ const Value t43706 = (truthy(air_25212) ? soft9_25213 : get(G.C_30, NM(215), SITE(27642))); set(c2_25190, NM(289), t43706, SITE(27643)); t43706; });
(void)({ const double t43707 = 1.2; set(c2_25190, NM(290), Value(t43707), SITE(27644)); t43707; });
(void)({ const Value t43708 = c2_25190; invoke(t43708, NM(291), SITE(27645), nullptr, uint32_t(0)); });
(void)({ const Value t43709 = get(G.C_30, NM(1621), SITE(27646)); set(c2_25190, NM(27), t43709, SITE(27647)); t43709; });
(void)({ const Value t43710 = c2_25190; ({ const Value t43711[] = {x_25194, Value(base11_25215), w_25196, Value(1.0)}; invoke(t43710, NM(46), SITE(27648), t43711, uint32_t(4)); }); });
double per_25220 = ((num(b_25200) - a2_25199) / num(w_25196)); Value all6_25221 = ({ const Value t43712 = world_25192; ({ const Value t43713[] = {Value((a2_25199 - 9000.0)), add(b_25200, Value(6000.0))}; invoke(t43712, NM(100), SITE(27649), t43713, uint32_t(2)); }); }); Value lofty_25222 = ({ const Value t43715 = get(get(world_25192, NM(104), SITE(27650)), NM(854), SITE(27651)); !truthy(t43715) ? t43715 : ({ const Value t43714[] = {world_25192}; call(G.landOf_2667, undefined, t43714, uint32_t(1)); }); }); Value eye5_25223 = ({ const Value t43719 = ({ Value t43717; t43717 = ({ const Value t43718 = get(get(world_25192, NM(104), SITE(27652)), NM(1456), SITE(27653)); if (t43718.none()) goto L43716; get(t43718, NM(287), SITE(27654)); }); L43716: t43717; }); truthy(t43719) ? t43719 : get(G.CAM_2619, NM(287), SITE(27655)); }); Value marks5_25225 = Value(array());
for (Walk t43720(all6_25221); t43720.next();) { Value i_25257 = t43720.now();
{
Value K2_25258 = get(i_25257, NM(83), SITE(27656)); Value S_3_25259 = (equal(K2_25258, TX(616)) ? ({ const Value t43721[] = {get(get(world_25192, NM(104), SITE(27657)), NM(80), SITE(27658)), get((truthy(lofty_25222) ? ({ const Value t43722 = lofty_25222; ({ const Value t43723[] = {i_25257, eye5_25223}; invoke(t43722, NM(1613), SITE(27659), t43723, uint32_t(2)); }); }) : i_25257), NM(478), SITE(27660))}; call(G.sightOf_1118, undefined, t43721, uint32_t(2)); }) : null); double id_25260 = (std::fabs(Jmod((num(get(i_25257, NM(103), SITE(27661))) * 7.919), 1000.0)) / 1000.0); double long4_25261 = (truthy(get(i_25257, NM(101), SITE(27664))) ? ({ Value t43724 = get(i_25257, NM(101), SITE(27662)); (num(t43724) - num(get(i_25257, NM(103), SITE(27663)))); }) : 0.0); Value at__25262 = (equal(K2_25258, TX(61)) ? add(get(i_25257, NM(103), SITE(27665)), Value((long4_25261 / 2.0))) : get(i_25257, NM(103), SITE(27666)));
Value m3_25263 = (equal(K2_25258, TX(54)) ? listed({TX(54), Value(5.0), TX(2), Value(0.0)}) : (equal(K2_25258, TX(55)) ? listed({TX(55), Value(4.0), TX(2), Value(0.0)}) : (equal(K2_25258, TX(61)) ? listed({TX(61), Value(3.0), ((long4_25261 > 500.0) ? ({ const Value t43725 = get(i_25257, NM(91), SITE(27667)); truthy(t43725) ? t43725 : TX(2); }) : TX(2)), Value(2.0)}) : (equal(K2_25258, TX(623)) ? listed({TX(623), Value(2.0), TX(2071), Value(1.0)}) : (equal(K2_25258, TX(622)) ? listed({TX(2), Value(0.0), ({ Value t43726 = add(get(i_25257, NM(91), SITE(27668)), TX(67)); add(t43726, f2705(get(i_25257, NM(42), SITE(27669)), st6_25193)); }), Value(9.0)}) : (equal(K2_25258, TX(492)) ? listed({TX(2), Value(0.0), get(i_25257, NM(91), SITE(27670)), Value(7.0)}) : (truthy(({ const Value t43727 = S_3_25259; !truthy(t43727) ? t43727 : Value(!truthy(get(S_3_25259, NM(1623), SITE(27674)))); })) ? listed({get(S_3_25259, NM(1622), SITE(27671)), Value(1.0), (equal(get(S_3_25259, NM(91), SITE(27673)), TX(528)) ? TX(2) : get(S_3_25259, NM(91), SITE(27672))), Value(3.0)}) : null)))))));
if (truthy(m3_25263)) {
(void)({ const Value t43728 = marks5_25225; ({ const Value t43729[] = {made(SHAPE(499), {at__25262, Value(long4_25261), element(m3_25263, 0.0), add(element(m3_25263, 1.0), Value(id_25260)), element(m3_25263, 2.0), add(element(m3_25263, 3.0), Value(id_25260)), Value(0.0)})}; invoke(t43728, NM(2), SITE(27675), t43729, uint32_t(1)); }); });
}
}
}
(void)({ const Value t43731 = ({ const Value t43730[] = {Value(11.0), Value(600.0)}; call(G.F_31, undefined, t43730, uint32_t(2)); }); set(c2_25190, NM(26), t43731, SITE(27676)); t43731; });
for (Walk t43732(marks5_25225); t43732.next();) { Value q2_25264 = t43732.now();
if (truthy(get(q2_25264, NM(91), SITE(27677)))) {
(void)({ const double t43735 = (num(get(({ const Value t43733 = c2_25190; ({ const Value t43734[] = {get(q2_25264, NM(91), SITE(27678))}; invoke(t43733, NM(28), SITE(27679), t43734, uint32_t(1)); }); }), NM(29), SITE(27680))) / 2.0); set(q2_25264, NM(997), Value(t43735), SITE(27681)); t43735; });
}
}
(void)({ const Value t43736 = marks5_25225; ({ const Value t43737[] = {Value(function(w2706, "", 2, {}, 2))}; invoke(t43736, NM(78), SITE(27682), t43737, uint32_t(1)); }); });
Value ax2_25226 = f2700(get(st6_25193, NM(103), SITE(27683)), x_25194, a2_25199, b_25200, w_25196); double ay2_25227 = f2701(({ const Value t43738 = world_25192; ({ const Value t43739[] = {get(st6_25193, NM(103), SITE(27684))}; invoke(t43738, NM(42), SITE(27685), t43739, uint32_t(1)); }); }), base11_25215, lo_25210, span7_25214, h4_25197, air_25212); Value below5_25228 = Value(array());
double own9_25231 = (num(f2700(get(st6_25193, NM(103), SITE(27686)), x_25194, a2_25199, b_25200, w_25196)) - num(x_25194)); double past_25232 = 300.0; Value told5_25233 = ((equal(get(G.NAMES5_2691, NM(500), SITE(27690)), world_25192) && (std::fabs(((num(get(G.NAMES5_2691, NM(1624), SITE(27691))) / per_25220) - 1.0)) < 0.01)) ? G.NAMES5_2691 : ({ const Value t43740 = global(NM(50), SITE(27687)); ({ const Value t43741[] = {G.NAMES5_2691, made(SHAPE(500), {world_25192, Value(per_25220), construct(global(NM(679), SITE(27688)), nullptr, uint32_t(0))})}; invoke(t43740, NM(55), SITE(27689), t43741, uint32_t(2)); }); })); Value T6_25234 = get(told5_25233, NM(302), SITE(27692));
if (less(get(T6_25234, NM(111), SITE(27693)), Value(400.0), 1)) {
{
for (Walk t43742(({ Arr* t43743 = array(1); spread(t43743, ({ const Value t43744 = T6_25234; invoke(t43744, NM(112), SITE(27694), nullptr, uint32_t(0)); })); Value{t43743}; })); t43742.next();) { Value k_25273 = t43742.now();
if (less(k_25273, Value(((a2_25199 - 20000.0) * 10.0)), 0)) {
(void)({ const Value t43745 = T6_25234; ({ const Value t43746[] = {k_25273}; invoke(t43745, NM(115), SITE(27695), t43746, uint32_t(1)); }); });
}
}
}
}
Value named_25236 = ({ const Value t43747 = marks5_25225; ({ const Value t43748[] = {Value(function(w2711, "", 1, {}, 2))}; invoke(t43747, NM(70), SITE(27696), t43748, uint32_t(1)); }); });
for (Walk t43749(named_25236); t43749.next();) { Value q2_25278 = t43749.now();
(void)({ const Value t43752 = ({ const Value t43750 = T6_25234; ({ const Value t43751[] = {Value(f2712(q2_25278))}; invoke(t43750, NM(75), SITE(27697), t43751, uint32_t(1)); }); }); set(q2_25278, NM(174), t43752, SITE(27698)); t43752; });
}
for (Walk t43753(named_25236); t43753.next();) { Value q2_25279 = t43753.now();
if (!truthy(get(q2_25279, NM(174), SITE(27699)))) {
(void)({ const Value t43754 = T6_25234; ({ const Value t43755[] = {Value(f2712(q2_25279)), ({ const Value t43758 = made(SHAPE(501), {({ const Value t43756 = named_25236; ({ const Value t43757[] = {Value(function(w2713, "", 1, {q2_25279, Value(own9_25231), Value(past_25232), Value(per_25220)}, 2))}; invoke(t43756, NM(597), SITE(27700), t43757, uint32_t(1)); }); }), Value((-1000000000.0))}); set(q2_25279, NM(174), t43758, SITE(27701)); t43758; })}; invoke(t43754, NM(76), SITE(27702), t43755, uint32_t(2)); }); });
}
}
for (Walk t43759(named_25236); t43759.next();) { Value q2_25281 = t43759.now();
if (truthy(({ const bool t43763 = (!truthy(get(get(q2_25281, NM(174), SITE(27703)), NM(220), SITE(27704))) && (({ Value t43760 = get(q2_25281, NM(103), SITE(27705)); (num(t43760) - num(get(st6_25193, NM(103), SITE(27706)))); }) > (past_25232 * 3.0))); !t43763 ? Value(t43763) : ({ const Value t43761 = named_25236; ({ const Value t43762[] = {Value(function(w2714, "", 1, {q2_25281, st6_25193, Value(past_25232), Value(own9_25231), Value(per_25220)}, 2))}; invoke(t43761, NM(597), SITE(27707), t43762, uint32_t(1)); }); }); }))) {
{
(void)({ const bool t43764 = true; set(get(q2_25281, NM(174), SITE(27708)), NM(220), Value(t43764), SITE(27709)); t43764; });
(void)({ Value t43766 = get(q2_25281, NM(174), SITE(27711)); ({ const Value t43765 = get(st6_25193, NM(103), SITE(27710)); set(t43766, NM(123), t43765, SITE(27712)); t43765; }); });
}
}
}
Value stops2_25238 = ({ const Value t43767 = marks5_25225; ({ const Value t43768[] = {Value(function(w2715, "", 1, {}, 2))}; invoke(t43767, NM(70), SITE(27713), t43768, uint32_t(1)); }); });
for (Walk t43769(marks5_25225); t43769.next();) { Value q2_25284 = t43769.now();
(void)({ const double t43770 = 0.0; set(q2_25284, NM(1625), Value(t43770), SITE(27714)); t43770; });
}
(void)({ const Value t43771 = stops2_25238; ({ const Value t43772[] = {Value(function(w2716, "", 2, {stops2_25238, Value(per_25220)}, 2))}; invoke(t43771, NM(21), SITE(27715), t43772, uint32_t(1)); }); });
for (Walk t43773(all6_25221); t43773.next();) { Value i_25289 = t43773.now();
{
if ((!equal(get(i_25289, NM(83), SITE(27716)), TX(61)) && !equal(get(i_25289, NM(83), SITE(27717)), TX(495)))) {
continue;
}
Value p_25290 = f2700(get(i_25289, NM(103), SITE(27718)), x_25194, a2_25199, b_25200, w_25196); Value e_25291 = f2700(get(i_25289, NM(101), SITE(27719)), x_25194, a2_25199, b_25200, w_25196);
if ((less(p_25290, add(x_25194, w_25196), 1) || less(e_25291, x_25194, 0))) {
continue;
}
bool t_25292 = equal(get(i_25289, NM(83), SITE(27720)), TX(61));
(void)({ const Value t43774 = (t_25292 ? get(G.C_30, NM(635), SITE(27721)) : get(G.C_30, NM(39), SITE(27722))); set(c2_25190, NM(289), t43774, SITE(27723)); t43774; });
(void)({ const double t43775 = (t_25292 ? 2.4 : 1.4); set(c2_25190, NM(290), Value(t43775), SITE(27724)); t43775; });
double s0_25293 = Jmax(num(get(i_25289, NM(103), SITE(27725))), a2_25199); double s1_25294 = Jmin(num(get(i_25289, NM(101), SITE(27726))), num(b_25200));
(void)({ const Value t43776 = c2_25190; invoke(t43776, NM(119), SITE(27727), nullptr, uint32_t(0)); });
(void)({ const Value t43777 = c2_25190; ({ const Value t43778[] = {f2700(Value(s0_25293), x_25194, a2_25199, b_25200, w_25196), Value(f2701(f2699(Value(s0_25293), D11_25201, H7_25206, i0_25203, R6_25202), base11_25215, lo_25210, span7_25214, h4_25197, air_25212))}; invoke(t43777, NM(326), SITE(27728), t43778, uint32_t(2)); }); });
for (Walk t43779(l_25209); t43779.next();) { Value m3_25295 = t43779.now();
if ((less(element(m3_25295, 0.0), Value(s0_25293), 1) && less(element(m3_25295, 0.0), Value(s1_25294), 0))) {
(void)({ const Value t43780 = c2_25190; ({ const Value t43781[] = {f2700(element(m3_25295, 0.0), x_25194, a2_25199, b_25200, w_25196), Value(f2701(element(m3_25295, 1.0), base11_25215, lo_25210, span7_25214, h4_25197, air_25212))}; invoke(t43780, NM(276), SITE(27729), t43781, uint32_t(2)); }); });
}
}
(void)({ const Value t43782 = c2_25190; ({ const Value t43783[] = {Value(({ Value t43785 = add(x_25194, w_25196); Jmin(num(t43785), ({ Value t43784 = add(f2700(Value(s0_25293), x_25194, a2_25199, b_25200, w_25196), Value(2.0)); Jmax(num(t43784), num(f2700(Value(s1_25294), x_25194, a2_25199, b_25200, w_25196))); })); })), Value(f2701(f2699(Value(s1_25294), D11_25201, H7_25206, i0_25203, R6_25202), base11_25215, lo_25210, span7_25214, h4_25197, air_25212))}; invoke(t43782, NM(276), SITE(27730), t43783, uint32_t(2)); }); });
(void)({ const Value t43786 = c2_25190; invoke(t43786, NM(291), SITE(27731), nullptr, uint32_t(0)); });
}
}
Value signs_25239 = ({ const Value t43789 = ({ const Value t43787 = marks5_25225; ({ const Value t43788[] = {Value(function(w2717, "", 1, {marks5_25225, Value(per_25220)}, 2))}; invoke(t43787, NM(70), SITE(27732), t43788, uint32_t(1)); }); }); ({ const Value t43790[] = {Value(function(w2718, "", 1, {x_25194, Value(a2_25199), b_25200, w_25196}, 2))}; invoke(t43789, NM(16), SITE(27733), t43790, uint32_t(1)); }); });
(void)({ const Value t43791 = TX(11); set(c2_25190, NM(31), t43791, SITE(27734)); t43791; });
for (Walk t43792(marks5_25225); t43792.next();) { Value q2_25298 = t43792.now();
{
Value p_25299 = f2700(get(q2_25298, NM(103), SITE(27735)), x_25194, a2_25199, b_25200, w_25196);
if ((less(p_25299, Value((num(x_25194) - 8.0)), 0) || less(p_25299, add(add(x_25194, w_25196), Value(8.0)), 1))) {
continue;
}
double py2_25300 = f2701(({ const Value t43793 = world_25192; ({ const Value t43794[] = {get(q2_25298, NM(103), SITE(27736))}; invoke(t43793, NM(42), SITE(27737), t43794, uint32_t(1)); }); }), base11_25215, lo_25210, span7_25214, h4_25197, air_25212); double gone2_25301 = (({ Value t43796 = ({ Value t43795 = get(q2_25298, NM(103), SITE(27738)); add(t43795, Value((num(get(q2_25298, NM(282), SITE(27739))) / 2.0))); }); less(t43796, get(st6_25193, NM(103), SITE(27740)), 0); }) ? 0.4 : 1.0);
if (truthy(({ const Value t43797 = get(q2_25298, NM(1622), SITE(27741)); !truthy(t43797) ? t43797 : Value(f2707(q2_25298, marks5_25225, per_25220)); }))) {
{
(void)({ const Value t43798 = c2_25190; invoke(t43798, NM(35), SITE(27742), nullptr, uint32_t(0)); });
(void)({ const Value t43799 = c2_25190; ({ const Value t43800[] = {get(q2_25298, NM(1625), SITE(27743)), Value(0.0)}; invoke(t43799, NM(187), SITE(27744), t43800, uint32_t(2)); }); });
(void)({ const double t43803 = ({ double t43802 = (num(f2702(p_25299, x_25194, w_25196)) * gone2_25301); (t43802 * num(({ double t43801 = (num(add(p_25299, get(q2_25298, NM(1625), SITE(27745)))) - 6.0); f2709(t43801, (py2_25300 - 14.0), add(add(p_25299, get(q2_25298, NM(1625), SITE(27746))), Value(6.0)), (py2_25300 - 1.0), ax2_25226, ay2_25227); }))); }); set(c2_25190, NM(30), Value(t43803), SITE(27747)); t43803; });
if ((equal(get(q2_25298, NM(1622), SITE(27748)), TX(54)) || equal(get(q2_25298, NM(1622), SITE(27749)), TX(55)))) {
{
(void)({ const Value t43804 = get(G.C_30, NM(1110), SITE(27750)); set(c2_25190, NM(27), t43804, SITE(27751)); t43804; });
(void)({ const Value t43805 = c2_25190; invoke(t43805, NM(119), SITE(27752), nullptr, uint32_t(0)); });
(void)({ const Value t43806 = c2_25190; ({ const Value t43807[] = {Value((num(p_25299) - 5.0)), Value((py2_25300 - 13.0)), Value(10.0), Value(11.0), Value(2.0)}; invoke(t43806, NM(1626), SITE(27753), t43807, uint32_t(5)); }); });
(void)({ const Value t43808 = c2_25190; invoke(t43808, NM(204), SITE(27754), nullptr, uint32_t(0)); });
if (equal(get(q2_25298, NM(1622), SITE(27755)), TX(55))) {
{
(void)({ const Value t43809 = TX(200); set(c2_25190, NM(27), t43809, SITE(27756)); t43809; });
(void)({ const Value t43811 = ({ const Value t43810[] = {Value(9.5), Value(700.0)}; call(G.F_31, undefined, t43810, uint32_t(2)); }); set(c2_25190, NM(26), t43811, SITE(27757)); t43811; });
(void)({ const Value t43812 = c2_25190; ({ const Value t43813[] = {TX(304), p_25299, Value((py2_25300 - 4.2))}; invoke(t43812, NM(33), SITE(27758), t43813, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t43814 = TX(200); set(c2_25190, NM(27), t43814, SITE(27759)); t43814; });
(void)({ const Value t43815 = c2_25190; ({ const Value t43816[] = {Value((num(p_25299) - 2.8)), Value((py2_25300 - 11.0)), Value(4.0), Value(7.0)}; invoke(t43815, NM(46), SITE(27760), t43816, uint32_t(4)); }); });
(void)({ const Value t43817 = get(G.C_30, NM(1110), SITE(27761)); set(c2_25190, NM(27), t43817, SITE(27762)); t43817; });
(void)({ const Value t43818 = c2_25190; ({ const Value t43819[] = {Value((num(p_25299) - 1.8)), Value((py2_25300 - 10.0)), Value(2.0), Value(2.0)}; invoke(t43818, NM(46), SITE(27763), t43819, uint32_t(4)); }); });
(void)({ const Value t43820 = TX(200); set(c2_25190, NM(289), t43820, SITE(27764)); t43820; });
(void)({ const double t43821 = 1.0; set(c2_25190, NM(290), Value(t43821), SITE(27765)); t43821; });
(void)({ const Value t43822 = c2_25190; invoke(t43822, NM(119), SITE(27766), nullptr, uint32_t(0)); });
(void)({ const Value t43823 = c2_25190; ({ const Value t43824[] = {add(p_25299, Value(1.4)), Value((py2_25300 - 6.0))}; invoke(t43823, NM(326), SITE(27767), t43824, uint32_t(2)); }); });
(void)({ const Value t43825 = c2_25190; ({ const Value t43826[] = {add(p_25299, Value(3.2)), Value((py2_25300 - 6.0))}; invoke(t43825, NM(276), SITE(27768), t43826, uint32_t(2)); }); });
(void)({ const Value t43827 = c2_25190; ({ const Value t43828[] = {add(p_25299, Value(3.2)), Value((py2_25300 - 9.4))}; invoke(t43827, NM(276), SITE(27769), t43828, uint32_t(2)); }); });
(void)({ const Value t43829 = c2_25190; invoke(t43829, NM(291), SITE(27770), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const Value t43831 = ({ const Value t43830[] = {Value(12.0), Value(700.0)}; call(G.F_31, undefined, t43830, uint32_t(2)); }); set(c2_25190, NM(26), t43831, SITE(27771)); t43831; });
(void)({ Value t43832 = get(q2_25298, NM(1622), SITE(27772)); f427(c2_25190, t43832, p_25299, (py2_25300 - 2.5), (equal(get(q2_25298, NM(1622), SITE(27774)), TX(527)) ? get(G.C_30, NM(32), SITE(27773)) : soft9_25213), TX(2069)); });
}
}
(void)({ const Value t43833 = c2_25190; invoke(t43833, NM(40), SITE(27775), nullptr, uint32_t(0)); });
}
}
double seen4_25302 = (truthy(({ const Value t43842 = get(q2_25298, NM(91), SITE(27782)); !truthy(t43842) ? t43842 : get(get(q2_25298, NM(174), SITE(27783)), NM(220), SITE(27784)); })) ? ({ double t43841 = ({ Value t43838 = ({ const Value t43834[] = {Value((({ double t43835 = (num(add(x_25194, w_25196)) - num(p_25299)); (t43835 - num(get(q2_25298, NM(997), SITE(27776)))); }) / 5.0)), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t43834, uint32_t(3)); }); (num(t43838) * num(({ const Value t43836[] = {Value((1.0 - (({ Value t43837 = get(st6_25193, NM(103), SITE(27777)); (num(t43837) - num(get(q2_25298, NM(103), SITE(27778)))); }) / past_25232))), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t43836, uint32_t(3)); }))); }); (t43841 * num(({ const Value t43839[] = {Value((({ Value t43840 = get(st6_25193, NM(103), SITE(27779)); (num(t43840) - num(get(get(q2_25298, NM(174), SITE(27780)), NM(123), SITE(27781)))); }) / past_25232)), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t43839, uint32_t(3)); }))); }) : 0.0);
if ((seen4_25302 > 0.01)) {
{
(void)({ const double t43843 = seen4_25302; set(c2_25190, NM(30), Value(t43843), SITE(27785)); t43843; });
(void)({ const Value t43845 = (truthy(({ const Value t43844 = air_25212; truthy(t43844) ? t43844 : Value(less(get(q2_25298, NM(126), SITE(27787)), Value(7.0), 1)); })) ? get(G.C_30, NM(39), SITE(27786)) : soft9_25213); set(c2_25190, NM(27), t43845, SITE(27788)); t43845; });
(void)({ const Value t43847 = ({ const Value t43846[] = {Value(11.0), Value(600.0)}; call(G.F_31, undefined, t43846, uint32_t(2)); }); set(c2_25190, NM(26), t43847, SITE(27789)); t43847; });
double mid6_25303 = Jmax(num(p_25299), num(add(x_25194, get(q2_25298, NM(997), SITE(27790)))));
if (truthy(air_25212)) {
{
(void)({ const Value t43848 = below5_25228; ({ const Value t43849[] = {listed({Value(mid6_25303), get(q2_25298, NM(997), SITE(27791))})}; invoke(t43848, NM(2), SITE(27792), t43849, uint32_t(1)); }); });
(void)({ const Value t43850 = c2_25190; ({ const Value t43851[] = {get(q2_25298, NM(91), SITE(27793)), Value(mid6_25303), Value((base11_25215 + 14.0))}; invoke(t43850, NM(33), SITE(27794), t43851, uint32_t(3)); }); });
}
}
(void)({ const Value t43852[] = {c2_25190, get(q2_25298, NM(91), SITE(27795)), Value(mid6_25303), (truthy(air_25212) ? Value((base11_25215 + 14.0)) : add(y_25195, Value(10.0))), Value(2.0)}; call(G.ink_55, undefined, t43852, uint32_t(5)); });
if (((!truthy(air_25212) && !truthy(get(q2_25298, NM(1622), SITE(27796)))) && ((py2_25300 - num(y_25195)) > 20.0))) {
{
(void)({ const Value t43853 = get(G.C_30, NM(1621), SITE(27797)); set(c2_25190, NM(27), t43853, SITE(27798)); t43853; });
(void)({ const Value t43854 = c2_25190; ({ const Value t43855[] = {p_25299, add(y_25195, Value(14.0)), Value(1.0), Value(((py2_25300 - num(y_25195)) - 17.0))}; invoke(t43854, NM(46), SITE(27799), t43855, uint32_t(4)); }); });
}
}
}
}
(void)({ const double t43856 = 1.0; set(c2_25190, NM(30), Value(t43856), SITE(27800)); t43856; });
}
}
double mile2_25240 = (equal(get(st6_25193, NM(1077), SITE(27801)), TX(1106)) ? 1609.344 : 1000.0);
(void)({ const Value t43858 = ({ const Value t43857[] = {Value(11.0)}; call(G.F_31, undefined, t43857, uint32_t(1)); }); set(c2_25190, NM(26), t43858, SITE(27802)); t43858; });
(void)({ const Value t43859 = TX(11); set(c2_25190, NM(31), t43859, SITE(27803)); t43859; });
{ double q2_25304 = 0.0;
for (; ({ double t43861 = (q2_25304 * mile2_25240); (t43861 < (num(b_25200) - num(get(st6_25193, NM(103), SITE(27804))))); }); (q2_25304 = (q2_25304 + 1.0))) {
{
Value p_25305 = f2700(({ Value t43862 = get(st6_25193, NM(103), SITE(27805)); add(t43862, Value((q2_25304 * mile2_25240))); }), x_25194, a2_25199, b_25200, w_25196); bool big4_25306 = (Jmod(q2_25304, 5.0) == 0.0);
(void)({ const Value t43863 = (truthy(air_25212) ? soft9_25213 : (big4_25306 ? get(G.C_30, NM(215), SITE(27806)) : get(G.C_30, NM(1621), SITE(27807)))); set(c2_25190, NM(27), t43863, SITE(27808)); t43863; });
(void)({ const Value t43864 = c2_25190; ({ const Value t43865[] = {p_25305, Value(base11_25215), Value(1.0), Value((big4_25306 ? 5.0 : 3.0))}; invoke(t43864, NM(46), SITE(27809), t43865, uint32_t(4)); }); });
if (truthy(({ const Value t43867 = ({ const bool t43866 = big4_25306; !t43866 ? Value(t43866) : Value(q2_25304); }); !truthy(t43867) ? t43867 : Value(less(p_25305, Value((num(add(x_25194, w_25196)) - 14.0)), 0)); }))) {
{
Value say6_25307 = ({ double t43868 = q2_25304; add(Value(t43868), ((q2_25304 == 5.0) ? (equal(get(st6_25193, NM(1077), SITE(27810)), TX(1106)) ? TX(2035) : TX(2036)) : TX(2))); }); double half6_25308 = (num(get(({ const Value t43869 = c2_25190; ({ const Value t43870[] = {say6_25307}; invoke(t43869, NM(28), SITE(27811), t43870, uint32_t(1)); }); }), NM(29), SITE(27812))) / 2.0);
(void)({ const Value t43873 = ({ const Value t43871 = below5_25228; ({ const Value t43872[] = {Value(function(w2719, "", 2, {p_25305, Value(half6_25308), air_25212}, 2)), Value(1.0)}; invoke(t43871, NM(132), SITE(27813), t43872, uint32_t(2)); }); }); set(c2_25190, NM(30), t43873, SITE(27814)); t43873; });
if (less(get(c2_25190, NM(30), SITE(27815)), Value(0.01), 1)) {
{
if (truthy(air_25212)) {
{
(void)({ const Value t43874 = get(G.C_30, NM(39), SITE(27816)); set(c2_25190, NM(27), t43874, SITE(27817)); t43874; });
(void)({ const Value t43875 = c2_25190; ({ const Value t43876[] = {say6_25307, p_25305, Value((base11_25215 + 14.0))}; invoke(t43875, NM(33), SITE(27818), t43876, uint32_t(3)); }); });
}
}
(void)({ const Value t43877[] = {c2_25190, say6_25307, p_25305, Value((base11_25215 + 14.0)), Value(3.0)}; call(G.ink_55, undefined, t43877, uint32_t(5)); });
}
}
(void)({ const double t43878 = 1.0; set(c2_25190, NM(30), Value(t43878), SITE(27819)); t43878; });
}
}
}
} }
(void)({ const Value t43880 = ({ const Value t43879[] = {Value(11.0)}; call(G.F_31, undefined, t43879, uint32_t(1)); }); set(c2_25190, NM(26), t43880, SITE(27820)); t43880; });
(void)({ const Value t43881 = get(G.C_30, NM(32), SITE(27821)); set(c2_25190, NM(27), t43881, SITE(27822)); t43881; });

{ double i_25312 = i0_25203;
for (; (i_25312 <= i1_25204); (i_25312 = (i_25312 + 1.0))) {
{
double g_25313 = f2720(i_25312, D11_25201, H7_25206, i0_25203, R6_25202); Value p_25314 = f2700(Value((i_25312 * D11_25201)), x_25194, a2_25199, b_25200, w_25196);
if ((((g_25313 <= 0.035) || less(p_25314, x_25194, 0)) || less(p_25314, add(x_25194, w_25196), 1))) {
continue;
}
bool top3_25315 = true;
{ double k_25316 = 1.0;
for (; ((k_25316 < R6_25202) && top3_25315); (k_25316 = (k_25316 + 1.0))) {
(void)(top3_25315 = ((g_25313 > f2720(({ double t43884 = i_25312; (t43884 - k_25316); }), D11_25201, H7_25206, i0_25203, R6_25202)) && (g_25313 >= f2720(({ double t43885 = i_25312; (t43885 + k_25316); }), D11_25201, H7_25206, i0_25203, R6_25202))));
} }
if (top3_25315) {
{
Value say6_25317 = add(({ const Value t43886 = Value((g_25313 * 100.0)); ({ const Value t43887[] = {Value(0.0)}; invoke(t43886, NM(437), SITE(27823), t43887, uint32_t(1)); }); }), TX(2072)); double ly2_25318 = Jmin((base11_25215 - 4.0), (f2701(f2698(i_25312, H7_25206, i0_25203, R6_25202), base11_25215, lo_25210, span7_25214, h4_25197, air_25212) + 13.0)); double half6_25319 = ({ double t43890 = (num(get(({ const Value t43888 = c2_25190; ({ const Value t43889[] = {say6_25317}; invoke(t43888, NM(28), SITE(27824), t43889, uint32_t(1)); }); }), NM(29), SITE(27825))) / 2.0); (t43890 + (truthy(air_25212) ? 5.0 : 0.0)); }); Value m3_25321 = (!truthy(f2721(add(p_25314, Value(12.0)), signs_25239, half6_25319)) ? add(p_25314, Value(12.0)) : Value((!truthy(f2721(Value((num(p_25314) - 12.0)), signs_25239, half6_25319)) ? (num(p_25314) - 12.0) : 0.0)));
if (((!truthy(m3_25321) || less(Value((num(m3_25321) - half6_25319)), x_25194, 0)) || ({ Value t43891 = add(m3_25321, Value(half6_25319)); less(t43891, add(x_25194, w_25196), 1); }))) {
continue;
}
(void)({ const double t43900 = ({ double t43899 = ({ double t43897 = ({ Value t43894 = f2702(p_25314, x_25194, w_25196); Value t43895 = ({ const Value t43892[] = {Value((((num(add(x_25194, w_25196)) - num(m3_25321)) - half6_25319) / 5.0))}; call(G.clamp4_264, undefined, t43892, uint32_t(1)); }); Jmin(Jmin(num(t43894), num(t43895)), num(({ const Value t43893[] = {Value((((num(m3_25321) - half6_25319) - num(x_25194)) / 5.0))}; call(G.clamp4_264, undefined, t43893, uint32_t(1)); }))); }); (t43897 * (({ double t43896 = (i_25312 * D11_25201); less(Value(t43896), get(st6_25193, NM(103), SITE(27826)), 0); }) ? 0.5 : 1.0)); }); (t43899 * num(({ double t43898 = (num(m3_25321) - half6_25319); f2709(t43898, (ly2_25318 - 9.0), add(m3_25321, Value(half6_25319)), (ly2_25318 + 1.0), ax2_25226, ay2_25227); }))); }); set(c2_25190, NM(30), Value(t43900), SITE(27827)); t43900; });
if (less(get(c2_25190, NM(30), SITE(27828)), Value(0.01), 1)) {
{
if (truthy(air_25212)) {
{
double L__25324 = (num(m3_25321) - half6_25319);
(void)({ const Value t43901 = get(G.C_30, NM(32), SITE(27829)); set(c2_25190, NM(27), t43901, SITE(27830)); t43901; });
(void)({ const Value t43902 = c2_25190; invoke(t43902, NM(119), SITE(27831), nullptr, uint32_t(0)); });
(void)({ const Value t43903 = c2_25190; ({ const Value t43904[] = {Value(L__25324), Value(ly2_25318)}; invoke(t43903, NM(326), SITE(27832), t43904, uint32_t(2)); }); });
(void)({ const Value t43905 = c2_25190; ({ const Value t43906[] = {Value((L__25324 + 8.0)), Value(ly2_25318)}; invoke(t43905, NM(276), SITE(27833), t43906, uint32_t(2)); }); });
(void)({ const Value t43907 = c2_25190; ({ const Value t43908[] = {Value((L__25324 + 8.0)), Value((ly2_25318 - 7.0))}; invoke(t43907, NM(276), SITE(27834), t43908, uint32_t(2)); }); });
(void)({ const Value t43909 = c2_25190; invoke(t43909, NM(277), SITE(27835), nullptr, uint32_t(0)); });
(void)({ const Value t43910 = c2_25190; invoke(t43910, NM(204), SITE(27836), nullptr, uint32_t(0)); });
(void)({ const Value t43911 = get(G.C_30, NM(39), SITE(27837)); set(c2_25190, NM(27), t43911, SITE(27838)); t43911; });
(void)({ const Value t43912[] = {c2_25190, say6_25317, add(m3_25321, Value(5.0)), Value(ly2_25318), Value(2.0)}; call(G.ink_55, undefined, t43912, uint32_t(5)); });
}
} else {
(void)({ const Value t43913 = c2_25190; ({ const Value t43914[] = {say6_25317, m3_25321, Value(ly2_25318)}; invoke(t43913, NM(33), SITE(27839), t43914, uint32_t(3)); }); });
}
}
}
}
}
}
} }
(void)({ const double t43915 = 1.0; set(c2_25190, NM(30), Value(t43915), SITE(27840)); t43915; });
(void)({ const Value t43916 = get(G.C_30, NM(1627), SITE(27841)); set(c2_25190, NM(27), t43916, SITE(27842)); t43916; });
(void)({ const Value t43917 = c2_25190; invoke(t43917, NM(119), SITE(27843), nullptr, uint32_t(0)); });
(void)({ const Value t43918 = c2_25190; ({ const Value t43919[] = {ax2_25226, Value((ay2_25227 - 1.0))}; invoke(t43918, NM(326), SITE(27844), t43919, uint32_t(2)); }); });
(void)({ const Value t43920 = c2_25190; ({ const Value t43921[] = {Value((num(ax2_25226) - 4.0)), Value((ay2_25227 - 8.0))}; invoke(t43920, NM(276), SITE(27845), t43921, uint32_t(2)); }); });
(void)({ const Value t43922 = c2_25190; ({ const Value t43923[] = {add(ax2_25226, Value(4.0)), Value((ay2_25227 - 8.0))}; invoke(t43922, NM(276), SITE(27846), t43923, uint32_t(2)); }); });
(void)({ const Value t43924 = c2_25190; invoke(t43924, NM(204), SITE(27847), nullptr, uint32_t(0)); });
(void)({ const Value t43925 = c2_25190; invoke(t43925, NM(40), SITE(27848), nullptr, uint32_t(0)); });
return undefined;
}
// porch 91234
Value f2814(double h4_25894, Value col_25895, Value P15_25867, double W9_25873, Value trim2_25876, Value mat5_25869, Value L5_25871, Value K2_25866, Value c2_25872) { Globals& G = *now_; 
(void)({ const Value t45344 = P15_25867; ({ const Value t45345[] = {listed({listed({Value((-0.4)), Value(h4_25894)}), listed({Value((-0.1)), Value((h4_25894 + 0.75))}), listed({Value((W9_25873 + 0.1)), Value((h4_25894 + 0.75))}), listed({Value((W9_25873 + 0.4)), Value(h4_25894)})}), col_25895}; invoke(t45344, NM(562), SITE(28732), t45345, uint32_t(2)); }); });
Value l_25896 = Value(array());
{ double e_25897 = 0.0;
for (; (e_25897 <= 3.0); (e_25897 = (e_25897 + 1.0))) {
(void)({ const Value t45347 = l_25896; ({ const Value t45348[] = {listed({listed({Value((0.15 + ((e_25897 * (W9_25873 - 0.3)) / 3.0))), Value(0.25)}), listed({Value((0.15 + ((e_25897 * (W9_25873 - 0.3)) / 3.0))), Value(h4_25894)})})}; invoke(t45347, NM(2), SITE(28733), t45348, uint32_t(1)); }); });
} }
(void)({ const Value t45349 = P15_25867; ({ const Value t45350[] = {l_25896, trim2_25876, Value(Jmax(1.3, (0.16 * num(get(P15_25867, NM(302), SITE(28734))))))}; invoke(t45349, NM(210), SITE(28735), t45350, uint32_t(3)); }); });
(void)({ const Value t45351 = P15_25867; ({ const Value t45352[] = {Value((-0.3)), Value(0.0), Value((W9_25873 + 0.6)), Value(0.26), ({ const Value t45353[] = {listed({Value(138.0), Value(112.0), Value(84.0)})}; call(mat5_25869, undefined, t45353, uint32_t(1)); })}; invoke(t45351, NM(476), SITE(28736), t45352, uint32_t(5)); }); });
if (less(get(L5_25871, NM(65), SITE(28737)), Value(0.01), 1)) {
{
(void)({ const Value t45356 = ({ const Value t45354 = K2_25866; ({ const Value t45355[] = {G.WARM12_2819, Value((0.1 * num(get(L5_25871, NM(65), SITE(28738)))))}; invoke(t45354, NM(555), SITE(28739), t45355, uint32_t(2)); }); }); set(c2_25872, NM(27), t45356, SITE(28740)); t45356; });
(void)({ const Value t45357 = c2_25872; ({ const Value t45358[] = {({ const Value t45359 = P15_25867; ({ const Value t45360[] = {Value(0.0)}; invoke(t45359, NM(477), SITE(28741), t45360, uint32_t(1)); }); }), ({ const Value t45361 = P15_25867; ({ const Value t45362[] = {Value(h4_25894)}; invoke(t45361, NM(560), SITE(28742), t45362, uint32_t(1)); }); }), Value((W9_25873 * num(get(P15_25867, NM(302), SITE(28743))))), Value((h4_25894 * num(get(P15_25867, NM(302), SITE(28744)))))}; invoke(t45357, NM(46), SITE(28745), t45358, uint32_t(4)); }); });
}
}
return undefined;
}
// function 92953
Value w2912(const Call& c) { (void)c;   const Value c2_26510 = c.fn->held_()[0];   
return ({ const Value t46776 = c2_26510; invoke(t46776, NM(204), SITE(29547), nullptr, uint32_t(0)); });
}
// h4 93030
Value f2920(double o_26646, Value sd_26516, Value at20_26620, Box* e_26634, Box* g_26639) { Globals& G = *now_; 
return ({ const Value t46795[] = {sd_26516, Value((1690.0 + o_26646)), at20_26620, ({ double t46796 = (num(e_26634->v) * 8.0); add(Value(t46796), g_26639->v); })}; call(G.hash_268, undefined, t46795, uint32_t(4)); });
}
// function 96889
Value w2942(const Call& c) { Globals& G = *now_; (void)c;   const double a2_26808 = num(c.fn->held_()[0]); const double b_26809 = num(c.fn->held_()[1]);  Value v_26817 = c[0]; 
return listed({Value((a2_26808 + (1.3 * std::cos((num(v_26817) * G.TAU8_1155))))), Value(((b_26809 + 8.6) + (1.3 * std::sin((num(v_26817) * G.TAU8_1155)))))});
}
// function 103917
Value w3206(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_28943 = c.fn->held_()[0]; Box* i_28941 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double G22_28934 = num(c.fn->held_()[2]); const double X_28942 = num(c.fn->held_()[3]);  Value K3_28949 = c[0]; Value P15_28950 = c[1]; 
(void)({ const double t51785 = 0.9; set(get(K3_28949, NM(186), SITE(32493)), NM(290), Value(t51785), SITE(32494)); t51785; });
(void)({ Value t51787 = ({ const Value t51786[] = {K3_28949}; call(G.near6_3171, undefined, t51786, uint32_t(1)); }); f3189(K3_28949, P15_28950, r4_28943, t51787, num(i_28941->v), G22_28934, X_28942); });
return undefined;
}
// t 117837
Value f3539(Value q2_31575, Value K2_31557, Value fog_31560, Value z_31559) { 
return ({ const Value t57746 = K2_31557; ({ const Value t57747[] = {({ const Value t57748 = K2_31557; ({ const Value t57749[] = {({ const Value t57750 = K2_31557; ({ const Value t57751[] = {({ const Value t57752 = get(K2_31557, NM(207), SITE(35959)); ({ const Value t57753[] = {q2_31575}; invoke(t57752, NM(193), SITE(35960), t57753, uint32_t(1)); }); }), get(get(K2_31557, NM(207), SITE(35961)), NM(104), SITE(35962)), Value(0.1)}; invoke(t57750, NM(556), SITE(35963), t57751, uint32_t(3)); }); }), fog_31560, Value((num(z_31559) / 1100.0))}; invoke(t57748, NM(556), SITE(35964), t57749, uint32_t(3)); }); })}; invoke(t57746, NM(555), SITE(35965), t57747, uint32_t(1)); }); });
}
// r4 118854
Value f3636(double q3_32297, Value w_32270, Value e_32277, Box* i_32289) { Globals& G = *now_; 
return ({ const Value t59238[] = {get(w_32270, NM(492), SITE(36972)), Value((7995.0 + q3_32297)), ({ double t59239 = (num(get(e_32277, NM(126), SITE(36973))) * 64.0); add(Value(t59239), i_32289->v); })}; call(G.hash_268, undefined, t59238, uint32_t(3)); });
}
// G22 119247
Value f3647(double X_32413, Value K2_32402) { 
return ({ const Value t59549 = get(K2_32402, NM(500), SITE(37131)); ({ const Value t59550[] = {Value(X_32413)}; invoke(t59549, NM(42), SITE(37132), t59550, uint32_t(1)); }); });
}
// r4 120583
Value f3702(double q2_32834, Value sd_32781, Value n3_32754, Box* e_32822, Box* i_32821) { Globals& G = *now_; 
return ({ const Value t60569[] = {sd_32781, add(({ double t60570 = (3020.0 + (num(n3_32754) * 4.0)); add(Value(t60570), e_32822->v); }), Value((q2_32834 * 50.0))), i_32821->v}; call(G.hash_268, undefined, t60569, uint32_t(3)); });
}
// paint4 122224
Value f3750(Value c2_33118, double al_33136, Value x_33129, double u_33130, Value base11_33133, Value css12_33120, Value rock3_33138, Value mixc18_33121, Value L5_33119, Value d_33132, Value snow2_33139, Value far8_33125, Value K2_33117) { Globals& G = *now_; 
(void)({ const Value t61149 = c2_33118; invoke(t61149, NM(35), SITE(38124), nullptr, uint32_t(0)); });
(void)({ const Value t61150 = c2_33118; const Value t61152 = get(t61150, NM(30), SITE(38125)); const double t61153 = (num(t61152) * al_33136); set(t61150, NM(30), Value(t61153), SITE(38126)); t61153; });
double R6_33152 = 24.0; double n3_33153 = 90.0;
(void)({ const Value t61154 = c2_33118; invoke(t61154, NM(119), SITE(38127), nullptr, uint32_t(0)); });
{ double i_33159 = 0.0;
for (; (i_33159 <= n3_33153); (i_33159 = (i_33159 + 1.0))) {
(void)({ const Value t61156 = c2_33118; const Value t61157 = element(t61156, (truthy(i_33159) ? TX(257) : TX(258))); ({ const Value t61158[] = {add(x_33129, Value((f3751(i_33159, n3_33153, R6_33152) * u_33130))), Value(f3748((f3749(Value(f3751(i_33159, n3_33153, R6_33152)), far8_33125) - 380.0), base11_33133, u_33130))}; call(t61157, t61156, t61158, uint32_t(2)); }); });
} }
(void)({ const Value t61159 = c2_33118; ({ const Value t61160[] = {add(x_33129, Value((R6_33152 * u_33130))), add(base11_33133, Value(40.0))}; invoke(t61159, NM(276), SITE(38128), t61160, uint32_t(2)); }); });
(void)({ const Value t61161 = c2_33118; ({ const Value t61162[] = {Value((num(x_33129) - (R6_33152 * u_33130))), add(base11_33133, Value(40.0))}; invoke(t61161, NM(276), SITE(38129), t61162, uint32_t(2)); }); });
(void)({ const Value t61163 = c2_33118; invoke(t61163, NM(277), SITE(38130), nullptr, uint32_t(0)); });
Value g_33155 = ({ const Value t61164 = c2_33118; ({ const Value t61165[] = {Value(0.0), Value(f3748(3400.0, base11_33133, u_33130)), Value(0.0), add(base11_33133, Value(6.0))}; invoke(t61164, NM(301), SITE(38131), t61165, uint32_t(4)); }); });
(void)({ const Value t61166 = g_33155; ({ const Value t61167[] = {Value(0.0), ({ const Value t61168[] = {rock3_33138}; call(css12_33120, undefined, t61168, uint32_t(1)); })}; invoke(t61166, NM(45), SITE(38132), t61167, uint32_t(2)); }); });
(void)({ const Value t61169 = g_33155; ({ const Value t61170[] = {Value(0.6), ({ const Value t61171[] = {({ const Value t61172[] = {rock3_33138, get(L5_33119, NM(579), SITE(38133)), Value(0.12)}; call(mixc18_33121, undefined, t61172, uint32_t(3)); })}; call(css12_33120, undefined, t61171, uint32_t(1)); })}; invoke(t61169, NM(45), SITE(38134), t61170, uint32_t(2)); }); });
(void)({ const Value t61173 = g_33155; ({ const Value t61174[] = {Value(1.0), ({ const Value t61175[] = {({ const Value t61176[] = {rock3_33138, get(L5_33119, NM(579), SITE(38135)), Value(0.55)}; call(mixc18_33121, undefined, t61176, uint32_t(3)); })}; call(css12_33120, undefined, t61175, uint32_t(1)); })}; invoke(t61173, NM(45), SITE(38136), t61174, uint32_t(2)); }); });
(void)({ const Value t61177 = g_33155; set(c2_33118, NM(27), t61177, SITE(38137)); t61177; });
(void)({ const Value t61178 = c2_33118; invoke(t61178, NM(204), SITE(38138), nullptr, uint32_t(0)); });
Value line10_33156 = ({ const Value t61179[] = {d_33132}; call(G.snowOn2_3948, undefined, t61179, uint32_t(1)); });
if (less(line10_33156, Value(3780.0), 0)) {
{
(void)({ const Value t61180 = c2_33118; invoke(t61180, NM(119), SITE(38139), nullptr, uint32_t(0)); });
Value l_33160 = Value(array());
{ double i_33161 = 0.0;
for (; (i_33161 <= n3_33153); (i_33161 = (i_33161 + 1.0))) {
{
double r4_33162 = f3751(i_33161, n3_33153, R6_33152);
if (({ double t61182 = f3749(Value(r4_33162), far8_33125); (t61182 > (num(line10_33156) - 260.0)); })) {
(void)({ const Value t61183 = l_33160; ({ const Value t61184[] = {Value(r4_33162)}; invoke(t61183, NM(2), SITE(38140), t61184, uint32_t(1)); }); });
}
}
} }
if (less(lengthOf(l_33160, SITE(38141)), Value(2.0), 1)) {
{
(void)({ const Value t61185 = l_33160; ({ const Value t61186[] = {Value(function(w3752, "", 2, {c2_33118, x_33129, Value(u_33130), far8_33125, base11_33133}, 2))}; invoke(t61185, NM(21), SITE(38142), t61186, uint32_t(1)); }); });
Value a2_33163 = element(l_33160, 0.0); Value b_33164 = ({ const Value t61187 = l_33160; ({ const Value t61188[] = {Value((-1.0))}; invoke(t61187, NM(81), SITE(38143), t61188, uint32_t(1)); }); }); double k_33165 = 46.0;
{ double i_33168 = k_33165;
for (; (i_33168 >= 0.0); (i_33168 = (i_33168 - 1.0))) {
{
Value r4_33169 = ({ const Value t61190[] = {a2_33163, b_33164, Value((i_33168 / k_33165))}; call(G.mix3_265, undefined, t61190, uint32_t(3)); }); double t_33170 = (truthy(double(i32(i_33168) & i32(1.0))) ? 1.0 : 0.0); double h4_33171 = ({ double t61194 = f3749(r4_33169, far8_33125); Jmin(t61194, num(({ Value t61193 = add(line10_33156, Value(((truthy(t_33170) ? (-240.0) : 210.0) * (0.5 + (0.9 * num(({ const Value t61191[] = {Value(9.0), Value(i_33168)}; call(G.hash_268, undefined, t61191, uint32_t(2)); }))))))); add(t61193, Value((160.0 * num(({ const Value t61192[] = {Value(3.0), Value(8.0), Value((num(r4_33169) * 2.0))}; call(G.noise_269, undefined, t61192, uint32_t(3)); }))))); }))); });
(void)({ const Value t61195 = c2_33118; ({ const Value t61196[] = {add(x_33129, Value(({ double t61198 = (num(r4_33169) * u_33130); (t61198 * num(({ const Value t61197[] = {Value(0.9), Value(1.0), Value(t_33170)}; call(G.mix3_265, undefined, t61197, uint32_t(3)); }))); }))), Value(f3748((h4_33171 - 380.0), base11_33133, u_33130))}; invoke(t61195, NM(276), SITE(38144), t61196, uint32_t(2)); }); });
}
} }
(void)({ const Value t61199 = c2_33118; invoke(t61199, NM(277), SITE(38145), nullptr, uint32_t(0)); });
(void)({ const Value t61201 = ({ const Value t61200[] = {snow2_33139}; call(css12_33120, undefined, t61200, uint32_t(1)); }); set(c2_33118, NM(27), t61201, SITE(38146)); t61201; });
(void)({ const Value t61202 = c2_33118; invoke(t61202, NM(204), SITE(38147), nullptr, uint32_t(0)); });
}
}
}
}
if (!truthy(far8_33125)) {
{
(void)({ const Value t61203[] = {({ const Value t61204[] = {K2_33117}; call(G.sunSide_1153, undefined, t61204, uint32_t(1)); }), Value(function(w3753, "", 2, {c2_33118, x_33129, Value(u_33130), base11_33133, css12_33120, mixc18_33121, rock3_33138, L5_33119, far8_33125}, 2))}; call(G.halves_1154, undefined, t61203, uint32_t(2)); });
(void)({ const Value t61205 = c2_33118; invoke(t61205, NM(119), SITE(38148), nullptr, uint32_t(0)); });
{ double i_33176 = 0.0;
for (; (i_33176 < 13.0); (i_33176 = (i_33176 + 1.0))) {
{
double q2_33177 = (((i_33176 / 12.0) * 2.0) - 1.0); double r0_33178 = (q2_33177 * 0.9); double r12_33179 = (q2_33177 * (2.4 + (1.4 * num(({ const Value t61207[] = {Value(4.0), Value(i_33176)}; call(G.hash_268, undefined, t61207, uint32_t(2)); }))))); double h0_33180 = ({ double t61209 = ((f3749(Value(r0_33178), far8_33125) - 380.0) - 250.0); (t61209 - (300.0 * num(({ const Value t61208[] = {Value(5.0), Value(i_33176)}; call(G.hash_268, undefined, t61208, uint32_t(2)); })))); });
(void)({ const Value t61210 = c2_33118; ({ const Value t61211[] = {add(x_33129, Value((r0_33178 * u_33130))), Value(f3748(Jmin(h0_33180, (f3749(Value(r0_33178), far8_33125) - 420.0)), base11_33133, u_33130))}; invoke(t61210, NM(326), SITE(38149), t61211, uint32_t(2)); }); });
(void)({ const Value t61212 = c2_33118; ({ const Value t61213[] = {add(x_33129, Value((r12_33179 * u_33130))), Value(f3748(({ double t61215 = (f3749(Value(r12_33179), far8_33125) - 520.0); Jmin(t61215, ((h0_33180 - 700.0) - (500.0 * num(({ const Value t61214[] = {Value(6.0), Value(i_33176)}; call(G.hash_268, undefined, t61214, uint32_t(2)); }))))); }), base11_33133, u_33130))}; invoke(t61212, NM(276), SITE(38150), t61213, uint32_t(2)); }); });
}
} }
(void)({ const Value t61218 = ({ const Value t61216[] = {({ const Value t61217[] = {rock3_33138, get(L5_33119, NM(13), SITE(38151)), Value(0.5)}; call(mixc18_33121, undefined, t61217, uint32_t(3)); }), Value(0.22)}; call(css12_33120, undefined, t61216, uint32_t(2)); }); set(c2_33118, NM(289), t61218, SITE(38152)); t61218; });
(void)({ const double t61219 = 0.9; set(c2_33118, NM(290), Value(t61219), SITE(38153)); t61219; });
(void)({ const Value t61220 = c2_33118; invoke(t61220, NM(291), SITE(38154), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t61221 = c2_33118; invoke(t61221, NM(40), SITE(38155), nullptr, uint32_t(0)); });
return undefined;
}
// arcadegate 124339
Value f3946(Value K2_34593, Value i_34594, Value T6_34595) { Globals& G = *now_; 
Value P15_34596 = ({ const Value t64704[] = {K2_34593, T6_34595}; call(G.at10_4012, undefined, t64704, uint32_t(2)); }); Value f3_34597 = ({ const Value t64705[] = {K2_34593}; call(G.near6_3171, undefined, t64705, uint32_t(1)); }); const Value t64706 = K2_34593; needObject(t64706); Value L5_34598 = get(t64706, NM(207), SITE(39889)); Value c2_34599 = get(t64706, NM(186), SITE(39890)); Value s2_34600 = get(i_34594, NM(492), SITE(39891)); Value n3_34601 = ({ const Value t64707[] = {K2_34593}; call(G.eve3_3904, undefined, t64707, uint32_t(1)); }); Value name_34602 = ({ Value t64709 = listed({TX(2483), TX(2484), TX(2485), TX(2486)}); element(t64709, ({ const Value t64708[] = {s2_34600, Value(4.0)}; call(G.mod2_3958, undefined, t64708, uint32_t(2)); })); });
Value signs_34603 = Value(array());
{ Box* q2_34605 = box(Value(0.0));
for (bool t64710 = false;; t64710 = true) { if (t64710) { q2_34605 = box(q2_34605->v); (q2_34605->v = Value((num(q2_34605->v) + 1.0)));
 } if (!less(q2_34605->v, Value(5.0), 2)) break;
{
double k_34606 = (1.0 - (num(q2_34605->v) * 0.13)); double y_34607 = (1.6 * (1.0 - k_34606));
(void)({ const Value t64711 = P15_34596; ({ const Value t64712[] = {listed({listed({Value(((-5.6) * k_34606)), Value(y_34607)}), listed({Value(((-5.6) * k_34606)), Value(((6.0 * k_34606) + y_34607))}), listed({Value(((-5.4) * k_34606)), Value(((9.0 * k_34606) + y_34607)), Value(0.0), Value(((9.2 * k_34606) + y_34607))}), listed({Value((5.4 * k_34606)), Value(((9.0 * k_34606) + y_34607)), Value((5.6 * k_34606)), Value(((6.0 * k_34606) + y_34607))}), listed({Value((5.6 * k_34606)), Value(y_34607)})}), ({ const Value t64713 = K2_34593; ({ const Value t64714[] = {({ const Value t64715 = K2_34593; ({ const Value t64716[] = {({ const Value t64717 = K2_34593; ({ const Value t64718[] = {({ const Value t64719 = L5_34598; ({ const Value t64720[] = {listed({Value(170.0), Value(160.0), Value(144.0)})}; invoke(t64719, NM(193), SITE(39892), t64720, uint32_t(1)); }); }), G.BLACK21_3887, Value((0.1 * num(q2_34605->v)))}; invoke(t64717, NM(556), SITE(39893), t64718, uint32_t(3)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.3 + (0.5 * num(n3_34601))))}; invoke(t64715, NM(556), SITE(39894), t64716, uint32_t(3)); }); })}; invoke(t64713, NM(555), SITE(39895), t64714, uint32_t(1)); }); })}; invoke(t64711, NM(747), SITE(39896), t64712, uint32_t(2)); }); });
for (Walk t64721(listed({Value((-1.0)), Value(1.0)})); t64721.next();) { Value d_34608 = t64721.now();
(void)({ const Value t64722 = signs_34603; ({ const Value t64723[] = {Value(function(w3947, "", 0, {Value(reinterpret_cast<uint64_t>(q2_34605), 0), K2_34593, P15_34596, d_34608, Value(k_34606), Value(y_34607), s2_34600}, 2))}; invoke(t64722, NM(1181), SITE(39897), t64723, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t64724 = P15_34596; ({ const Value t64725[] = {listed({listed({Value((-5.6)), Value(0.0)}), listed({Value(5.6), Value(0.0)}), listed({Value(1.96), Value(1.04)}), listed({Value((-1.96)), Value(1.04)})}), ({ const Value t64726 = K2_34593; ({ const Value t64727[] = {({ const Value t64728 = K2_34593; ({ const Value t64729[] = {({ const Value t64730 = L5_34598; ({ const Value t64731[] = {listed({Value(172.0), Value(164.0), Value(152.0)})}; invoke(t64730, NM(193), SITE(39898), t64731, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.12 + (0.3 * num(n3_34601))))}; invoke(t64728, NM(556), SITE(39899), t64729, uint32_t(3)); }); })}; invoke(t64726, NM(555), SITE(39900), t64727, uint32_t(1)); }); }), Value(false)}; invoke(t64724, NM(562), SITE(39901), t64725, uint32_t(3)); }); });
for (Walk t64732(listed({Value((-1.0)), Value(1.0)})); t64732.next();) { Value d_34610 = t64732.now();
{ double q2_34611 = 0.0;
for (; (q2_34611 < 5.0); (q2_34611 = (q2_34611 + 1.0))) {
{
double k_34612 = (1.0 - (q2_34611 * 0.13)); double k2_34613 = (k_34612 - 0.115); double y_34614 = (1.6 * (1.0 - k_34612)); double y2_34615 = (1.6 * (1.0 - k2_34613));
(void)({ const Value t64734 = P15_34596; ({ const Value t64735[] = {listed({listed({Value(((num(d_34610) * 5.55) * k_34612)), Value(y_34614)}), listed({Value(((num(d_34610) * 5.55) * k2_34613)), Value(y2_34615)}), listed({Value(((num(d_34610) * 5.55) * k2_34613)), Value((y2_34615 + (2.5 * k2_34613)))}), listed({Value(((num(d_34610) * 5.55) * k_34612)), Value((y_34614 + (2.5 * k_34612)))})}), ({ const Value t64736 = K2_34593; ({ const Value t64737[] = {({ const Value t64738 = K2_34593; ({ const Value t64739[] = {({ const Value t64740 = K2_34593; ({ const Value t64741[] = {({ const Value t64742 = L5_34598; ({ const Value t64743[] = {({ Value t64745 = G.BAND_3891; element(t64745, ({ const Value t64744[] = {add(add(s2_34600, Value((q2_34611 * 3.0))), d_34610), Value(8.0)}; call(G.mod2_3958, undefined, t64744, uint32_t(2)); })); })}; invoke(t64742, NM(193), SITE(39902), t64743, uint32_t(1)); }); }), ({ const Value t64746 = K2_34593; ({ const Value t64747[] = {G.WARM25_3885, get(L5_34598, NM(104), SITE(39903)), Value(0.4)}; invoke(t64746, NM(556), SITE(39904), t64747, uint32_t(3)); }); }), Value(0.55)}; invoke(t64740, NM(556), SITE(39905), t64741, uint32_t(3)); }); }), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.75 * num(n3_34601)))}; invoke(t64738, NM(556), SITE(39906), t64739, uint32_t(3)); }); })}; invoke(t64736, NM(555), SITE(39907), t64737, uint32_t(1)); }); }), Value(false)}; invoke(t64734, NM(562), SITE(39908), t64735, uint32_t(3)); }); });
}
} }
}
for (Walk t64748(signs_34603); t64748.next();) { Value g_34616 = t64748.now();
(void)call(g_34616, undefined, nullptr, uint32_t(0));
}
{ double e_34617 = 0.0;
for (; (e_34617 < 5.0); (e_34617 = (e_34617 + 1.0))) {
(void)({ const Value t64750[] = {K2_34593, get(i_34594, NM(103), SITE(39909)), add(get(i_34594, NM(493), SITE(39910)), Value(0.1)), Value(({ double t64751 = (num(s2_34600) * 9.0); (t64751 + e_34617); })), Value(9.0), Value((0.9 + (0.1 * e_34617))), made(SHAPE(229), {Value(0.86)})}; call(G.goes_4016, undefined, t64750, uint32_t(7)); });
} }
for (Walk t64752(listed({Value((-1.0)), Value(1.0)})); t64752.next();) { Value d_34618 = t64752.now();
(void)({ const Value t64753 = P15_34596; ({ const Value t64754[] = {Value(((num(d_34618) * 6.0) - 0.5)), Value(0.0), Value(1.0), Value(7.0), ({ const Value t64755[] = {listed({Value(190.0), Value(70.0), Value(60.0)})}; call(f3_34597, undefined, t64755, uint32_t(1)); })}; invoke(t64753, NM(476), SITE(39911), t64754, uint32_t(5)); }); });
}
(void)({ const Value t64756 = P15_34596; ({ const Value t64757[] = {listed({listed({Value((-6.8)), Value(6.0)}), listed({Value((-6.4)), Value(10.6), Value(0.0), Value(10.9)}), listed({Value(6.4), Value(10.6), Value(6.8), Value(6.0)}), listed({Value(5.6), Value(6.0)}), listed({Value(5.4), Value(9.0), Value(0.0), Value(9.2)}), listed({Value((-5.4)), Value(9.0), Value((-5.6)), Value(6.0)})}), ({ const Value t64758[] = {K2_34593, listed({Value(222.0), Value(66.0), Value(58.0)}), Value(0.5)}; call(G.lit6_3906, undefined, t64758, uint32_t(3)); })}; invoke(t64756, NM(747), SITE(39912), t64757, uint32_t(2)); }); });
(void)({ const Value t64759[] = {K2_34593, P15_34596, Value((-5.0)), Value(9.3), Value(10.0), Value(1.35), name_34602, listed({Value(250.0), Value(240.0), Value(214.0)}), made(SHAPE(613), {Value(0.8), listed({Value(196.0), Value(40.0), Value(40.0)})})}; call(G.plate5_3910, undefined, t64759, uint32_t(9)); });
Value l_34604 = Value(array());
{ double e_34619 = 0.0;
for (; (e_34619 <= 22.0); (e_34619 = (e_34619 + 1.0))) {
{
double a2_34620 = ((M_PI * e_34619) / 22.0);
(void)({ const Value t64761 = l_34604; ({ const Value t64762[] = {listed({Value(((-std::cos(a2_34620)) * 6.7)), Value((6.0 + (std::sin(a2_34620) * 5.0)))})}; invoke(t64761, NM(2), SITE(39913), t64762, uint32_t(1)); }); });
}
} }
(void)({ const Value t64763[] = {K2_34593, P15_34596, l_34604, listed({Value(255.0), Value(206.0), Value(120.0)}), Value(Jmax(0.25, num(n3_34601))), Value(1.2)}; call(G.lampRow_3234, undefined, t64763, uint32_t(6)); });
return undefined;
}
Value w3946(const Call& c) { (void)c;  return Value(f3946(c[0], c[1], c[2])); }
// crowns 129106
Value f4037(Value sc_35405, Value X_35406, Value z_35407, Value side8_35408) { Globals& G = *now_; 
Value w_35409 = get(sc_35405, NM(4), SITE(40942));
if (!equal(get(get(w_35409, NM(104), SITE(40943)), NM(80), SITE(40944)), TX(560))) {
return f1150(listed({Value(62.0), Value(76.0), Value(50.0)}), undefined);
}
Value n3_35410 = ({ const Value t66769[] = {z_35407}; call(G.rowOf2_4165, undefined, t66769, uint32_t(1)); }); Value sd_35411 = get(w_35409, NM(492), SITE(40945)); Value x_35412 = add(X_35406, Value((less(side8_35408, Value(0.0), 1) ? 700000.0 : 0.0))); Value dark5_35413 = ({ Value t66771 = listed({listed({Value(56.0), Value(71.0), Value(45.0)}), listed({Value(66.0), Value(82.0), Value(53.0)})}); element(t66771, (less(({ const Value t66770[] = {sd_35411, Value(80.0), Value(double(i32((num(x_35412) / 20.0)) | i32(0.0)))}; call(G.hash_268, undefined, t66770, uint32_t(3)); }), Value(0.5), 0) ? 0.0 : 1.0)); });
if (less(({ Value t66774 = ({ const Value t66772[] = {sd_35411, add(Value(3585.0), n3_35410), Value((num(x_35412) / 130.0))}; call(G.noise_269, undefined, t66772, uint32_t(3)); }); add(t66774, Value((0.3 * num(({ const Value t66773[] = {sd_35411, add(Value(3586.0), n3_35410), Value((num(x_35412) / 40.0))}; call(G.noise_269, undefined, t66773, uint32_t(3)); }))))); }), Value((-0.05)), 1)) {
return dark5_35413;
}
Value d_35414 = get(sc_35405, NM(614), SITE(40946)); Value r4_35415 = ({ const Value t66775 = G.WHEN_3897; ({ const Value t66776[] = {d_35414}; invoke(t66775, NM(53), SITE(40947), t66776, uint32_t(1)); }); }); double b_35416 = ({ Value t66779 = ({ const Value t66777 = G.WHEN_3897; ({ const Value t66778[] = {d_35414}; invoke(t66777, NM(294), SITE(40948), t66778, uint32_t(1)); }); }); (num(t66779) * (1.0 - num(r4_35415))); });
return ({ const Value t66780[] = {({ const Value t66781[] = {f1150((less(({ const Value t66782[] = {sd_35411, Value(81.0), Value(double(i32((num(x_35412) / 20.0)) | i32(0.0)))}; call(G.hash_268, undefined, t66782, uint32_t(3)); }), Value(0.5), 0) ? listed({Value(76.0), Value(104.0), Value(58.0)}) : listed({Value(92.0), Value(118.0), Value(66.0)})), undefined), (less(({ const Value t66783[] = {sd_35411, Value(82.0), Value(double(i32((num(x_35412) / 20.0)) | i32(0.0)))}; call(G.hash_268, undefined, t66783, uint32_t(3)); }), Value(0.5), 0) ? listed({Value(170.0), Value(106.0), Value(56.0)}) : listed({Value(150.0), Value(76.0), Value(50.0)})), r4_35415}; call(G.mixc6_4162, undefined, t66781, uint32_t(3)); }), listed({Value(114.0), Value(102.0), Value(86.0)}), Value((b_35416 * 0.85))}; call(G.mixc6_4162, undefined, t66780, uint32_t(3)); });
}
// function 129160
Value w4052(const Call& c) { (void)c;     Value v2_35507 = c[0]; 
return Value((num(v2_35507) * 1.14));
}
// pick7 129253
Value f4061(Value l_35600, Value u_35601) { 
return element(l_35600, double(i32((num(u_35601) * num(lengthOf(l_35600, SITE(41136))))) | i32(0.0)));
}
// brush2 130215
Value w4235(const Call& c) { Globals& G = *now_; (void)c;     Value sc_36754 = c[0]; Value out10_36755 = c[1]; Value S03_36756 = c[2]; Value S110_36757 = c[3]; Value all6_36758 = c[4]; const Value t68917 = c[5]; needObject(t68917); Value tun_36759 = get(t68917, NM(1793), SITE(42521)); Value bri_36760 = get(t68917, NM(1810), SITE(42522)); Value town2_36761 = get(t68917, NM(487), SITE(42523)); Value stops2_36762 = get(t68917, NM(1811), SITE(42524)); Value rl2_36763 = c[6]; 
Value w_36764 = get(sc_36754, NM(4), SITE(42525)); Value sd_36765 = get(w_36764, NM(492), SITE(42526)); Value was_36766 = ({ const Value t68918 = get(out10_36755, NM(1806), SITE(42527)); truthy(t68918) ? t68918 : Value(0.0); }); Value keep4_36767 = ({ const Value t68927 = ({ const Value t68921 = ({ const Value t68920 = out10_36755; Value t68919 = get(t68920, NM(400), SITE(42528)); if (!truthy(t68919)) { t68919 = construct(global(NM(679), SITE(42530)), nullptr, uint32_t(0)); set(t68920, NM(400), t68919, SITE(42529)); } t68919; }); ({ const Value t68922[] = {S03_36756}; invoke(t68921, NM(75), SITE(42531), t68922, uint32_t(1)); }); }); truthy(t68927) ? t68927 : ({ const Value t68925 = ({ const Value t68923 = get(out10_36755, NM(400), SITE(42532)); ({ const Value t68924[] = {S03_36756, f4222(sc_36754, S03_36756, S110_36757)}; invoke(t68923, NM(76), SITE(42533), t68924, uint32_t(2)); }); }); ({ const Value t68926[] = {S03_36756}; invoke(t68925, NM(75), SITE(42534), t68926, uint32_t(1)); }); }); }); Value look7_36768 = ({ Value t68929 = (less(get(sc_36754, NM(613), SITE(42535)), Value(0.25), 1) ? TX(2288) : TX(2)); add(t68929, ({ const Value t68928 = get(get(sc_36754, NM(268), SITE(42536)), NM(1460), SITE(42537)); truthy(t68928) ? t68928 : TX(2); })); });
for (Walk t68930(bri_36760); t68930.next();) { Value b_36769 = t68930.now();
{
if (truthy(({ const Value t68933 = ({ const Value t68932 = ({ const Value t68931 = get(b_36769, NM(137), SITE(42538)); truthy(t68931) ? t68931 : Value(less(get(b_36769, NM(718), SITE(42539)), Value(7.0), 0)); }); truthy(t68932) ? t68932 : Value(less(S110_36757, Value((num(get(b_36769, NM(103), SITE(42540))) - 45.0)), 0)); }); truthy(t68933) ? t68933 : Value(less(S03_36756, add(get(b_36769, NM(101), SITE(42541)), Value(45.0)), 1)); }))) {
continue;
}
const Value t68937 = listOf(({ const Value t68934 = w_36764; ({ const Value t68935[] = {Value((num(({ Value t68936 = get(b_36769, NM(103), SITE(42542)); add(t68936, get(b_36769, NM(101), SITE(42543))); })) / 2.0))}; invoke(t68934, NM(684), SITE(42544), t68935, uint32_t(1)); }); })); Value ra_36770 = element(t68937, 0.0); Value rb_36771 = element(t68937, 1.0); Value rt_36772 = element(t68937, 2.0); Value L5_36773 = ({ Value t68940 = G.BRUSH_4243; element(t68940, (truthy(({ const bool t68939 = equal(get(get(w_36764, NM(104), SITE(42547)), NM(80), SITE(42548)), TX(509)); !t68939 ? Value(t68939) : get(({ Value t68938 = get(get(sc_36754, NM(104), SITE(42549)), NM(646), SITE(42550)); element(t68938, (less(rt_36772, Value(0.5), 0) ? ra_36770 : rb_36771)); }), NM(1671), SITE(42551)); })) ? TX(1289) : get(get(w_36764, NM(104), SITE(42545)), NM(80), SITE(42546)))); });
{ Box* j_36774 = box(Value(0.0)); double d_36775 = 3.6;
for (bool t68942 = false;; t68942 = true) { if (t68942) { j_36774 = box(j_36774->v); (j_36774->v = Value((num(j_36774->v) + 1.0)));
(void)(d_36775 = ({ double t68941 = d_36775; (t68941 + (1.8 + (d_36775 * 0.1))); }));
 } if (!(d_36775 < 27.0)) break;
for (Walk t68943(listed({Value((-1.0)), Value(1.0)})); t68943.next();) { Value side8_36776 = t68943.now();
{
double G22_36777 = (1.8 + (d_36775 * 0.07));
{ Box* i_36778 = box(Value(std::ceil((Jmax(num(S03_36756), (num(get(b_36769, NM(103), SITE(42552))) - 45.0)) / G22_36777))));
for (bool t68944 = false;; t68944 = true) { if (t68944) { i_36778 = box(i_36778->v); (i_36778->v = Value((num(i_36778->v) + 1.0)));
 } if (!({ double t68945 = (num(i_36778->v) * G22_36777); (t68945 < Jmin(num(S110_36757), num(add(get(b_36769, NM(101), SITE(42553)), Value(45.0))))); })) break;
{
if (((num(({ const Value t68946 = get(out10_36755, NM(1806), SITE(42554)); truthy(t68946) ? t68946 : Value(0.0); })) - num(was_36766)) > 1000.0)) {
return undefined;
}
Value r4_36779 = Value(function(w4236, "r4", 1, {sd_36765, Value(reinterpret_cast<uint64_t>(i_36778), 0), Value(reinterpret_cast<uint64_t>(j_36774), 0), side8_36776}, 2)); double X_36780 = ({ double t68948 = (num(S110_36757) - 0.01); Jmin(t68948, (num(({ Value t68947 = i_36778->v; add(t68947, Value((0.9 * num(f4236(Value(0.0), sd_36765, i_36778, j_36774, side8_36776))))); })) * G22_36777)); }); double D11_36781 = ({ double t68949 = d_36775; (t68949 + ((num(f4236(Value(1.0), sd_36765, i_36778, j_36774, side8_36776)) - 0.3) * 1.4)); }); double away3_36782 = ({ double t68950 = (num(get(b_36769, NM(103), SITE(42555))) - X_36780); Jmax(t68950, (X_36780 - num(get(b_36769, NM(101), SITE(42556))))); }); double z_36783 = ((less(side8_36776, Value(0.0), 0) ? 36.0 : 49.0) + D11_36781);
if (truthy(({ const Value t68967 = ({ const Value t68965 = ({ const Value t68962 = ({ const bool t68958 = (((away3_36782 < 1.5) && (D11_36781 < 7.0)) || ({ Value t68955 = f4236(Value(2.0), sd_36765, i_36778, j_36774, side8_36776); less(t68955, Value(({ double t68954 = (0.9 * (1.0 - num(({ const Value t68951[] = {Value(away3_36782), Value(25.0), Value(45.0)}; call(G.ease_267, undefined, t68951, uint32_t(3)); })))); (t68954 * num(({ const Value t68952[] = {({ const Value t68953[] = {sd_36765, Value(1731.0), Value((X_36780 / 13.0)), Value((z_36783 / 9.0))}; call(G.noise2_270, undefined, t68953, uint32_t(4)); }), Value((-1.1)), Value((-0.4))}; call(G.ease_267, undefined, t68952, uint32_t(3)); }))); })), 1); })); t68958 ? Value(t68958) : ({ const Value t68956 = tun_36759; ({ const Value t68957[] = {Value(function(w4237, "", 1, {Value(X_36780)}, 2))}; invoke(t68956, NM(73), SITE(42557), t68957, uint32_t(1)); }); }); }); truthy(t68962) ? t68962 : ({ const bool t68961 = less(side8_36776, Value(0.0), 1); !t68961 ? Value(t68961) : ({ const Value t68959 = stops2_36762; ({ const Value t68960[] = {Value(function(w4238, "", 1, {Value(X_36780)}, 2))}; invoke(t68959, NM(73), SITE(42558), t68960, uint32_t(1)); }); }); }); }); truthy(t68965) ? t68965 : ({ const Value t68963 = town2_36761; ({ const Value t68964[] = {Value(function(w4239, "", 1, {Value(X_36780)}, 2))}; invoke(t68963, NM(73), SITE(42559), t68964, uint32_t(1)); }); }); }); truthy(t68967) ? t68967 : ({ const Value t68966[] = {keep4_36767, Value(X_36780), Value(D11_36781), side8_36776}; call(G.held3_4242, undefined, t68966, uint32_t(4)); }); }))) {
continue;
}
Value p_36784 = ({ const Value t68968 = sc_36754; ({ const Value t68969[] = {Value(X_36780), out10_36755}; invoke(t68968, NM(178), SITE(42560), t68969, uint32_t(2)); }); }); Value o_36785 = add((less(side8_36776, Value(0.0), 0) ? get(p_36784, NM(1784), SITE(42561)) : get(p_36784, NM(1785), SITE(42562))), Value(D11_36781)); Value h4_36786 = ({ const Value t68970 = sc_36754; ({ const Value t68971[] = {p_36784, side8_36776, o_36785, Value(X_36780)}; invoke(t68970, NM(1264), SITE(42563), t68971, uint32_t(4)); }); }); double hx7_36787 = (num(({ const Value t68972 = sc_36754; ({ const Value t68973[] = {({ const Value t68974 = sc_36754; ({ const Value t68975[] = {Value((X_36780 + 2.0)), out10_36755}; invoke(t68974, NM(178), SITE(42564), t68975, uint32_t(2)); }); }), side8_36776, o_36785, Value((X_36780 + 2.0))}; invoke(t68972, NM(1264), SITE(42565), t68973, uint32_t(4)); }); })) - num(h4_36786)); double hd_36788 = (num(({ const Value t68976 = sc_36754; ({ const Value t68977[] = {p_36784, side8_36776, add(o_36785, Value(2.0)), Value(X_36780)}; invoke(t68976, NM(1264), SITE(42566), t68977, uint32_t(4)); }); })) - num(h4_36786)); Value at19_36789 = f4086(get(sc_36754, NM(104), SITE(42567)), b_36769, z_36783, side8_36776);
if (truthy(({ const Value t68990 = ({ const bool t68987 = (((Jhypot(hx7_36787, hd_36788) > 3.0) || ((!equal(at19_36789, null) && (std::fabs((X_36780 - num(at19_36789))) < 9.0)) && ({ double t68978 = (num(get(p_36784, NM(542), SITE(42568))) - num(h4_36786)); (t68978 > (num(get(b_36769, NM(718), SITE(42569))) * 0.5)); }))) || !equal(({ const Value t68979 = sc_36754; ({ const Value t68980[] = {Value(X_36780), ({ const Value t68981 = sc_36754; ({ const Value t68982[] = {p_36784, Value((num(side8_36776) * num(o_36785)))}; invoke(t68981, NM(1807), SITE(42570), t68982, uint32_t(2)); }); }), h4_36786}; invoke(t68979, NM(1592), SITE(42571), t68980, uint32_t(3)); }); }), null)); t68987 ? Value(t68987) : ({ const Value t68986 = ({ const bool t68983 = less(side8_36776, Value(0.0), 0); !t68983 ? Value(t68983) : lengthOf(rl2_36763, SITE(42572)); }); !truthy(t68986) ? t68986 : Value(less(({ const Value t68984 = get(sc_36754, NM(342), SITE(42573)); ({ const Value t68985[] = {rl2_36763, Value(X_36780), add(Value(30.0), o_36785)}; invoke(t68984, NM(530), SITE(42574), t68985, uint32_t(3)); }); }), Value(3.0), 0)); }); }); truthy(t68990) ? t68990 : get(({ const Value t68988 = sc_36754; ({ const Value t68989[] = {Value(X_36780), Value(z_36783), h4_36786, side8_36776}; invoke(t68988, NM(1787), SITE(42575), t68989, uint32_t(4)); }); }), NM(586), SITE(42576)); }))) {
continue;
}
Value hb_36790 = ({ const Value t68991 = sc_36754; ({ const Value t68992[] = {p_36784, side8_36776, o_36785, Value(X_36780)}; invoke(t68991, NM(1809), SITE(42577), t68992, uint32_t(4)); }); });
if (equal(hb_36790, null)) {
continue;
}
Value u_36791 = f4236(Value(4.0), sd_36765, i_36778, j_36774, side8_36776); const Value t68995 = listOf(({ const Value t68993 = L5_36773; ({ const Value t68994[] = {Value(function(w4240, "", 1, {u_36791}, 2))}; invoke(t68993, NM(208), SITE(42578), t68994, uint32_t(1)); }); })); Value name_36792 = element(t68995, 0.0); Value low9_36793 = element(t68995, 2.0);
for (Walk t68996(((Jhypot(hx7_36787, hd_36788) < 1.1) ? listed({Value(0.0), Value(1.0)}) : listed({Value(0.0)}))); t68996.next();) { Value cross6_36799 = t68996.now();
(void)({ Value t69001 = get(sc_36754, NM(268), SITE(42579)); double t69002 = ({ double t68998 = (num(low9_36793) * (1.0 + (0.9 * num(f4236(Value(5.0), sd_36765, i_36778, j_36774, side8_36776))))); (t68998 * (0.75 + (0.5 * num(({ const Value t68997[] = {Value(D11_36781), Value(4.0), Value(14.0)}; call(G.ease_267, undefined, t68997, uint32_t(3)); }))))); }); double t69003 = (truthy(({ const Value t68999 = G.SHRUB_4236; ({ const Value t69000[] = {name_36792}; invoke(t68999, NM(84), SITE(42580), t69000, uint32_t(1)); }); })) ? 0.16 : (equal(name_36792, TX(2387)) ? 0.1 : 0.04)); f4226(out10_36755, all6_36758, t69001, p_36784, side8_36776, o_36785, Value(X_36780), hb_36790, (hx7_36787 * 1.5), (hd_36788 * 1.5), name_36792, Value(t69002), Value(t69003), r4_36779, num(i_36778->v), look7_36768, cross6_36799, undefined, undefined); });
}
}
} }
}
}
} }
}
}
return undefined;
}
// function 130505
Value w4292(const Call& c) { (void)c;   const Value X_37159 = c.fn->held_()[0];  Value q2_37169 = c[0]; 
return Value((less(X_37159, Value((num(get(q2_37169, NM(103), SITE(42980))) - 6.0)), 1) && less(X_37159, add(get(q2_37169, NM(101), SITE(42981)), Value(6.0)), 0)));
}
// function 130609
Value w4310(const Call& c) { (void)c;   const bool fresh5_37278 = truthy(c.fn->held_()[0]);  Value v_37299 = c[0]; 
return Value((num(v_37299) * (fresh5_37278 ? 0.5 : 0.62)));
}
// function 131128
Value w4337(const Call& c) { (void)c;   const Value W9_37513 = c.fn->held_()[0];  const Value t70179 = listOf(c[0]); Value x_37518 = element(t70179, 0.0); Value o_37519 = element(t70179, 1.0); 
return ({ const Value t70180 = W9_37513; ({ const Value t70181[] = {x_37518, o_37519}; invoke(t70180, NM(140), SITE(43384), t70181, uint32_t(2)); }); });
}
// function 131164
Value w4341(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_37534 = c.fn->held_()[0];   
Value z_37541 = ({ const Value t70213[] = {S44_37534}; call(G.wordSize_2076, undefined, t70213, uint32_t(1)); }); Value d_37542 = (truthy(get(S44_37534, NM(654), SITE(43416))) ? add(get(S44_37534, NM(174), SITE(43414)), Value(0.12)) : Value((num(get(S44_37534, NM(174), SITE(43415))) - 0.02))); double O2_37543 = (num(({ Value t70214 = get(S44_37534, NM(1085), SITE(43417)); add(t70214, get(S44_37534, NM(1086), SITE(43418))); })) / 2.0);
return listed({listed({Value(0.0), Value((num(get(S44_37534, NM(60), SITE(43419))) - 0.04)), Value(O2_37543), ({ Value t70217 = ({ const Value t70215 = S44_37534; ({ const Value t70216[] = {Value(O2_37543)}; invoke(t70215, NM(140), SITE(43420), t70216, uint32_t(1)); }); }); add(t70217, (truthy(get(S44_37534, NM(654), SITE(43422))) ? get(S44_37534, NM(174), SITE(43421)) : d_37542)); }), z_37541}), listed({Value(1.0), Value((num(({ Value t70218 = get(S44_37534, NM(60), SITE(43423)); add(t70218, get(S44_37534, NM(129), SITE(43424))); })) / 2.0)), Value((num(get(S44_37534, NM(1085), SITE(43425))) - 0.04)), add(({ const Value t70219 = S44_37534; ({ const Value t70220[] = {get(S44_37534, NM(1085), SITE(43426))}; invoke(t70219, NM(140), SITE(43427), t70220, uint32_t(1)); }); }), d_37542), z_37541})});
}
// run9 131175
Value f4344(double x02_37571, double x12_37572, Value m3_37567, Value tar5_37562, Value i_37561, Value up6_37566, Value L5_37560, Value a2_37565, double H7_37568, Value c2_37569) { Globals& G = *now_; 
double N8_37573 = Jmax(1.0, Jround(((x12_37572 - x02_37571) / 13.0)));
{ double n3_37574 = 0.0;
for (; (n3_37574 < N8_37573); (n3_37574 = (n3_37574 + 1.0))) {
{
Value p_37575 = ({ const Value t70228[] = {Value(x02_37571), Value(x12_37572), Value((n3_37574 / N8_37573))}; call(G.mix3_265, undefined, t70228, uint32_t(3)); }); Value q2_37576 = ({ const Value t70229[] = {Value(x02_37571), Value(x12_37572), Value(((n3_37574 + 1.0) / N8_37573))}; call(G.mix3_265, undefined, t70229, uint32_t(3)); }); Value s2_37577 = add(m3_37567, p_37575); Value t_37578 = add(m3_37567, q2_37576); Value o_37579 = add(({ const Value t70230[] = {i_37561, s2_37577}; call(tar5_37562, undefined, t70230, uint32_t(2)); }), Value(2.05)); Value r4_37580 = add(({ const Value t70231[] = {i_37561, t_37578}; call(tar5_37562, undefined, t70231, uint32_t(2)); }), Value(2.05)); double k_37581 = (truthy(double(i32(n3_37574) & i32(1.0))) ? 1.0 : 0.965); double f3_37582 = (({ Value t70234 = ({ const Value t70232[] = {s2_37577, add(o_37579, Value(0.2))}; call(up6_37566, undefined, t70232, uint32_t(2)); }); Jmin(Jmin(num(t70234), num(({ const Value t70233[] = {t_37578, add(r4_37580, Value(0.2))}; call(up6_37566, undefined, t70233, uint32_t(2)); }))), 0.0); }) - 0.3);
(void)({ const Value t70235 = L5_37560; ({ const Value t70236[] = {({ const Value t70237[] = {s2_37577, o_37579, Value((-0.02))}; call(a2_37565, undefined, t70237, uint32_t(3)); }), ({ const Value t70238[] = {t_37578, r4_37580, Value((-0.02))}; call(a2_37565, undefined, t70238, uint32_t(3)); }), ({ const Value t70239[] = {t_37578, r4_37580, Value(H7_37568)}; call(a2_37565, undefined, t70239, uint32_t(3)); }), ({ const Value t70240[] = {s2_37577, o_37579, Value(H7_37568)}; call(a2_37565, undefined, t70240, uint32_t(3)); }), ({ const Value t70241[] = {c2_37569, Value((0.9 * k_37581))}; call(G.dim6_4271, undefined, t70241, uint32_t(2)); }), Value(3.0)}; invoke(t70235, NM(1749), SITE(43435), t70236, uint32_t(6)); }); });
(void)({ const Value t70242 = L5_37560; ({ const Value t70243[] = {({ const Value t70244[] = {t_37578, add(r4_37580, Value(0.18)), Value(f3_37582)}; call(a2_37565, undefined, t70244, uint32_t(3)); }), ({ const Value t70245[] = {s2_37577, add(o_37579, Value(0.18)), Value(f3_37582)}; call(a2_37565, undefined, t70245, uint32_t(3)); }), ({ const Value t70246[] = {s2_37577, add(o_37579, Value(0.18)), Value(H7_37568)}; call(a2_37565, undefined, t70246, uint32_t(3)); }), ({ const Value t70247[] = {t_37578, add(r4_37580, Value(0.18)), Value(H7_37568)}; call(a2_37565, undefined, t70247, uint32_t(3)); }), ({ const Value t70248[] = {c2_37569, Value((0.8 * k_37581))}; call(G.dim6_4271, undefined, t70248, uint32_t(2)); }), Value(3.0)}; invoke(t70242, NM(1749), SITE(43436), t70243, uint32_t(6)); }); });
(void)({ const Value t70249 = L5_37560; ({ const Value t70250[] = {({ const Value t70251[] = {s2_37577, Value((num(o_37579) - 0.04)), Value(H7_37568)}; call(a2_37565, undefined, t70251, uint32_t(3)); }), ({ const Value t70252[] = {t_37578, Value((num(r4_37580) - 0.04)), Value(H7_37568)}; call(a2_37565, undefined, t70252, uint32_t(3)); }), ({ const Value t70253[] = {t_37578, add(r4_37580, Value(0.22)), Value(H7_37568)}; call(a2_37565, undefined, t70253, uint32_t(3)); }), ({ const Value t70254[] = {s2_37577, add(o_37579, Value(0.22)), Value(H7_37568)}; call(a2_37565, undefined, t70254, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(158.0)}), Value(3.0)}; invoke(t70249, NM(1749), SITE(43437), t70250, uint32_t(6)); }); });
if (!truthy(n3_37574)) {
(void)({ const Value t70255 = L5_37560; ({ const Value t70256[] = {({ const Value t70257[] = {s2_37577, o_37579, Value(f3_37582)}; call(a2_37565, undefined, t70257, uint32_t(3)); }), ({ const Value t70258[] = {s2_37577, add(o_37579, Value(0.18)), Value(f3_37582)}; call(a2_37565, undefined, t70258, uint32_t(3)); }), ({ const Value t70259[] = {s2_37577, add(o_37579, Value(0.18)), Value(H7_37568)}; call(a2_37565, undefined, t70259, uint32_t(3)); }), ({ const Value t70260[] = {s2_37577, o_37579, Value(H7_37568)}; call(a2_37565, undefined, t70260, uint32_t(3)); }), c2_37569, Value(3.0)}; invoke(t70255, NM(1749), SITE(43438), t70256, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// glider 134474
Value f4442(Value K2_38420, Value X_38421, double d_38422) { Globals& G = *now_; 
(void)({ const Value t71582 = K2_38420; ({ const Value t71583[] = {add(X_38421, Value(3.0)), Value(d_38422)}; invoke(t71582, NM(81), SITE(44075), t71583, uint32_t(2)); }); });
Value c2_38423 = get(G.C2_4379, NM(613), SITE(44076));
(void)({ const Value t71584 = K2_38420; ({ const Value t71585[] = {listed({listed({X_38421, Value(0.7), Value(d_38422)}), listed({add(X_38421, Value(2.6)), Value(0.5), Value(d_38422)}), listed({add(X_38421, Value(2.6)), Value(1.35), Value(d_38422)}), listed({add(X_38421, Value(0.5)), Value(1.15), Value(d_38422)})}), c2_38423}; invoke(t71584, NM(169), SITE(44077), t71585, uint32_t(2)); }); });
(void)({ const Value t71586 = K2_38420; ({ const Value t71587[] = {listed({listed({add(X_38421, Value(2.6)), Value(0.5), Value(d_38422)}), listed({add(X_38421, Value(7.0)), Value(0.95), Value(d_38422)}), listed({add(X_38421, Value(7.0)), Value(1.2), Value(d_38422)}), listed({add(X_38421, Value(2.6)), Value(1.35), Value(d_38422)})}), ({ const Value t71588[] = {c2_38423, Value(0.94)}; call(G.dim10_4378, undefined, t71588, uint32_t(2)); })}; invoke(t71586, NM(169), SITE(44078), t71587, uint32_t(2)); }); });
(void)({ const Value t71589 = K2_38420; ({ const Value t71590[] = {listed({listed({add(X_38421, Value(6.4)), Value(1.1), Value(d_38422)}), listed({add(X_38421, Value(7.0)), Value(1.1), Value(d_38422)}), listed({add(X_38421, Value(7.1)), Value(2.3), Value(d_38422)}), listed({add(X_38421, Value(6.6)), Value(2.3), Value(d_38422)})}), ({ const Value t71591[] = {c2_38423, Value(0.9)}; call(G.dim10_4378, undefined, t71591, uint32_t(2)); })}; invoke(t71589, NM(169), SITE(44079), t71590, uint32_t(2)); }); });
(void)({ const Value t71592 = K2_38420; ({ const Value t71593[] = {add(X_38421, Value(6.3)), add(X_38421, Value(7.2)), Value(2.25), Value(2.33), Value((d_38422 - 0.8)), c2_38423}; invoke(t71592, NM(621), SITE(44080), t71593, uint32_t(6)); }); });
(void)({ const Value t71594 = K2_38420; ({ const Value t71595[] = {add(X_38421, Value(1.0)), add(X_38421, Value(2.4)), Value(0.98), Value(1.3), Value((d_38422 - 0.02)), get(G.C2_4379, NM(228), SITE(44081))}; invoke(t71594, NM(621), SITE(44082), t71595, uint32_t(6)); }); });
(void)({ const Value t71596 = K2_38420; ({ const Value t71597[] = {add(X_38421, Value(2.2)), add(X_38421, Value(3.0)), Value((d_38422 - 5.5)), Value((d_38422 + 6.0)), Value(1.75), Value(1.4), ({ const Value t71598[] = {c2_38423, Value(1.04)}; call(G.dim10_4378, undefined, t71598, uint32_t(2)); })}; invoke(t71596, NM(700), SITE(44083), t71597, uint32_t(7)); }); });
(void)({ const Value t71599 = K2_38420; ({ const Value t71600[] = {add(X_38421, Value(1.9)), Value(0.25), Value(0.25), Value((d_38422 - 0.02)), get(G.C2_4379, NM(979), SITE(44084))}; invoke(t71599, NM(349), SITE(44085), t71600, uint32_t(5)); }); });
return undefined;
}
// frost 135419
Value f4558(Value q2_39359, Value sc_39328) { 
return ({ const Value t73055 = sc_39328; ({ const Value t73056[] = {q2_39359}; invoke(t73055, NM(584), SITE(44669), t73056, uint32_t(1)); }); });
}
// hold2 137933
Value f4686(Value f3_40043, Value lumps_40044, double near15_40045, double near24_40046) { Globals& G = *now_; 

Value all6_40050 = ({ Arr* t74308 = array(2); spread(t74308, ({ const Value t74309 = get(f3_40043, NM(117), SITE(45946)); ({ const Value t74310[] = {Value(function(w4691, "", 1, {}, 2))}; invoke(t74309, NM(16), SITE(45947), t74310, uint32_t(1)); }); })); spread(t74308, ({ const Value t74311 = lumps_40044; ({ const Value t74312[] = {Value(function(w4692, "", 1, {}, 2))}; invoke(t74311, NM(16), SITE(45948), t74312, uint32_t(1)); }); })); Value{t74308}; });



Value free4_40058 = ({ const Value t74313 = all6_40050; ({ const Value t74314[] = {Value(function(w4700, "", 1, {}, 2))}; invoke(t74313, NM(70), SITE(45949), t74314, uint32_t(1)); }); }); Value T6_40059 = construct(global(NM(679), SITE(45950)), nullptr, uint32_t(0));
for (Walk t74315(free4_40058); t74315.next();) { Value p_40086 = t74315.now();
(void)({ const Value t74316 = T6_40059; ({ const Value t74317[] = {p_40086, Value(array())}; invoke(t74316, NM(76), SITE(45951), t74317, uint32_t(2)); }); });
}
for (Walk t74318(free4_40058); t74318.next();) { Value p_40087 = t74318.now();
for (Walk t74319(all6_40050); t74319.next();) { Value q2_40088 = t74319.now();
if ((!equal(p_40087, q2_40088) && !truthy(({ const Value t74326 = ({ const Value t74320 = T6_40059; ({ const Value t74321[] = {q2_40088}; invoke(t74320, NM(84), SITE(45952), t74321, uint32_t(1)); }); }); !truthy(t74326) ? t74326 : ({ const Value t74324 = ({ const Value t74322 = T6_40059; ({ const Value t74323[] = {q2_40088}; invoke(t74322, NM(75), SITE(45953), t74323, uint32_t(1)); }); }); ({ const Value t74325[] = {Value(function(w4701, "", 1, {p_40087}, 2))}; invoke(t74324, NM(73), SITE(45954), t74325, uint32_t(1)); }); }); })))) {
{
double g_40090 = f4696(p_40087, q2_40088, near24_40046, near15_40045);
if ((g_40090 < 1000000000.0)) {
{
(void)({ const Value t74329 = ({ const Value t74327 = T6_40059; ({ const Value t74328[] = {p_40087}; invoke(t74327, NM(75), SITE(45955), t74328, uint32_t(1)); }); }); ({ const Value t74330[] = {listed({q2_40088, Value(g_40090)})}; invoke(t74329, NM(2), SITE(45956), t74330, uint32_t(1)); }); });
(void)({ Value t74332; t74332 = ({ const Value t74335 = ({ const Value t74333 = T6_40059; ({ const Value t74334[] = {q2_40088}; invoke(t74333, NM(75), SITE(45957), t74334, uint32_t(1)); }); }); if (t74335.none()) goto L74331; ({ const Value t74336[] = {listed({p_40087, Value(g_40090)})}; invoke(t74335, NM(2), SITE(45958), t74336, uint32_t(1)); }); }); L74331: t74332; });
}
}
}
}
}
}
for (Walk t74337(({ const Value t74338 = T6_40059; invoke(t74338, NM(1411), SITE(45959), nullptr, uint32_t(0)); })); t74337.next();) { Value l_40091 = t74337.now();
{
double g_40092 = num(add(({ const Value t74339 = global(NM(14), SITE(45960)); ({ Arr* t74340 = array(1); spread(t74340, ({ const Value t74341 = l_40091; ({ const Value t74342[] = {Value(function(w4702, "", 1, {}, 2))}; invoke(t74341, NM(16), SITE(45961), t74342, uint32_t(1)); }); })); const Value t74340r = invoke(t74339, NM(134), SITE(45962), t74340->a, uint32_t(t74340->n)); keep(t74340); t74340r; }); }), Value(0.8)));
for (Walk t74343(l_40091); t74343.next();) { Value e_40094 = t74343.now();
(void)({ const bool t74344 = less(element(e_40094, 1.0), Value(g_40092), 2); put(e_40094, Value(2.0), Value(t74344)); t74344; });
}
}
}

{ (void)f4703(free4_40058, T6_40059);
for (; ; ) {
{
Value best2_40099 = null;
for (Walk t74346(free4_40058); t74346.next();) { Value p2_40108 = t74346.now();
if (!truthy(get(p2_40108, NM(1328), SITE(45963)))) {
{
for (Walk t74347(({ const Value t74349 = T6_40059; ({ const Value t74350[] = {p2_40108}; invoke(t74349, NM(75), SITE(45964), t74350, uint32_t(1)); }); })); t74347.next();) { const Value t74348 = listOf(t74347.now()); Value q3_40109 = element(t74348, 0.0); Value g_40110 = element(t74348, 1.0);
if (truthy(get(q3_40109, NM(1328), SITE(45965)))) {
{
double k_40111 = ({ Value t74352 = add(g_40110, Value((f4699(p2_40108, q3_40109) * 0.002))); (num(t74352) - Jmin(0.05, (({ Value t74351 = element(get(q3_40109, NM(7), SITE(45966)), 2.0); (num(t74351) - num(element(get(q3_40109, NM(7), SITE(45967)), 0.0))); }) * 0.001))); });
if ((!truthy(best2_40099) || less(Value(k_40111), element(best2_40099, 0.0), 0))) {
(void)(best2_40099 = listed({Value(k_40111), p2_40108, q3_40109}));
}
}
}
}
}
}
}
if (!truthy(best2_40099)) {
break;
}
const Value t74353 = listOf(best2_40099); Value p_40100 = element(t74353, 1.0); Value q2_40101 = element(t74353, 2.0); Value D11_40102 = (truthy(get(p_40100, NM(103), SITE(45970))) ? get(get(p_40100, NM(103), SITE(45968)), NM(1074), SITE(45969)) : Value(0.0)); double y_40103 = (num(({ Value t74354 = element(get(p_40100, NM(7), SITE(45971)), 1.0); add(t74354, element(get(p_40100, NM(7), SITE(45972)), 3.0)); })) / 2.0); Value s2_40104 = get(q2_40101, NM(103), SITE(45973));
Value to2_40105 = undefined;
if (!truthy(s2_40104)) {
(void)(to2_40105 = Value(({ Value t74355 = get(get(q2_40101, NM(302), SITE(45974)), NM(129), SITE(45975)); (num(t74355) - (num(D11_40102) / 2.0)); })));
} else {
if (((equal(get(s2_40104, NM(83), SITE(45976)), TX(143)) || equal(get(s2_40104, NM(83), SITE(45977)), TX(2614))) || ({ Value t74356 = element(get(p_40100, NM(7), SITE(45978)), 1.0); less(t74356, Value((num(element(get(q2_40101, NM(7), SITE(45979)), 3.0)) - near15_40045)), 1); }))) {
(void)(to2_40105 = ({ Value t74357 = get(s2_40104, NM(129), SITE(45980)); add(t74357, Value(((num(get(s2_40104, NM(1074), SITE(45981))) - num(D11_40102)) / 2.0))); }));
} else {
{
Value face7_40112 = ({ const Value t74358[] = {s2_40104, ({ const Value t74359[] = {Value(y_40103), element(get(q2_40101, NM(7), SITE(45982)), 1.0), element(get(q2_40101, NM(7), SITE(45983)), 3.0)}; call(G.clamp4_264, undefined, t74359, uint32_t(3)); })}; call(G.lean2_4511, undefined, t74358, uint32_t(2)); });
(void)(to2_40105 = (truthy(({ const Value t74363 = D11_40102; !truthy(t74363) ? t74363 : Value(({ Value t74362 = ({ const Value t74360[] = {element(get(p_40100, NM(7), SITE(45984)), 0.0), element(get(p_40100, NM(7), SITE(45985)), 2.0), get(s2_40104, NM(321), SITE(45986)), get(s2_40104, NM(322), SITE(45987))}; call(G.cross4_4505, undefined, t74360, uint32_t(4)); }); less(t74362, Value((0.5 * ({ Value t74361 = element(get(p_40100, NM(7), SITE(45988)), 2.0); (num(t74361) - num(element(get(p_40100, NM(7), SITE(45989)), 0.0))); }))), 0); })); })) ? add(face7_40112, Value(0.07)) : Value((num(face7_40112) - (truthy(D11_40102) ? (num(D11_40102) - 0.02) : 0.1)))));
}
}
}
double by3_40106 = ({ Value t74364 = to2_40105; (num(t74364) - num(f4694(p_40100))); }); Value group8_40107 = ({ const Value t74365[] = {listed({p_40100})}; construct(global(NM(306), SITE(45990)), t74365, uint32_t(1)); });
for (Walk t74366(group8_40107); t74366.next();) { Value e_40113 = t74366.now();
for (Walk t74367(({ const Value t74369 = T6_40059; ({ const Value t74370[] = {e_40113}; invoke(t74369, NM(75), SITE(45991), t74370, uint32_t(1)); }); })); t74367.next();) { const Value t74368 = listOf(t74367.now()); Value o_40114 = element(t74368, 0.0);
if ((!truthy(get(o_40114, NM(1328), SITE(45992))) && (f4699(e_40113, o_40114) < 0.7))) {
(void)({ const Value t74371 = group8_40107; ({ const Value t74372[] = {o_40114}; invoke(t74371, NM(307), SITE(45993), t74372, uint32_t(1)); }); });
}
}
}
for (Walk t74373(group8_40107); t74373.next();) { Value e_40115 = t74373.now();
{
(void)({ const bool t74374 = true; set(e_40115, NM(1328), Value(t74374), SITE(45994)); t74374; });
if (truthy(get(e_40115, NM(103), SITE(45995)))) {
{
(void)({ const Value t74375 = get(e_40115, NM(103), SITE(45996)); const Value t74377 = get(t74375, NM(129), SITE(45997)); const Value t74378 = add(t74377, Value(by3_40106)); set(t74375, NM(129), t74378, SITE(45998)); t74378; });
}
} else {
{
(void)({ const Value t74379 = get(e_40115, NM(302), SITE(45999)); const Value t74381 = get(t74379, NM(129), SITE(46000)); const Value t74382 = add(t74381, Value(by3_40106)); set(t74379, NM(129), t74382, SITE(46001)); t74382; });
for (Walk t74383(get(get(e_40115, NM(302), SITE(46002)), NM(117), SITE(46003))); t74383.next();) { Value l_40116 = t74383.now();
(void)({ const Value t74384 = l_40116; const Value t74385 = Value(4.0); const Value t74386 = element(t74384, t74385); const Value t74387 = add(t74386, Value(by3_40106)); put(t74384, t74385, t74387); t74387; });
}
}
}
}
}
(void)f4703(free4_40058, T6_40059);
}
} }
for (Walk t74388(free4_40058); t74388.next();) { Value p_40117 = t74388.now();
if (truthy(({ const Value t74390 = ({ const bool t74389 = !truthy(get(p_40117, NM(1328), SITE(46004))); !t74389 ? Value(t74389) : get(p_40117, NM(103), SITE(46005)); }); !truthy(t74390) ? t74390 : Value(less(get(get(p_40117, NM(103), SITE(46006)), NM(368), SITE(46007)), Value(4.0), 1)); }))) {
(void)({ const bool t74391 = true; set(get(p_40117, NM(103), SITE(46008)), NM(1882), Value(t74391), SITE(46009)); t74391; });
}
}
for (Walk t74392(all6_40050); t74392.next();) { Value p_40118 = t74392.now();
if (truthy(get(p_40118, NM(302), SITE(46010)))) {
{
for (Walk t74393(all6_40050); t74393.next();) { Value q2_40119 = t74393.now();
if (truthy(({ const Value t74396 = ({ const Value t74395 = get(q2_40119, NM(103), SITE(46011)); !truthy(t74395) ? t74395 : Value(less(({ const Value t74394[] = {get(p_40118, NM(7), SITE(46012)), get(q2_40119, NM(7), SITE(46013))}; call(G.apartX_4532, undefined, t74394, uint32_t(2)); }), Value(near15_40045), 0)); }); !truthy(t74396) ? t74396 : Value((f4699(p_40118, q2_40119) < 1.0)); }))) {
for (Walk t74397(get(get(p_40118, NM(302), SITE(46014)), NM(117), SITE(46015))); t74397.next();) { Value l_40120 = t74397.now();
for (Walk t74398(listed({get(get(q2_40119, NM(103), SITE(46016)), NM(124), SITE(46017)), ({ Value t74400; t74400 = ({ const Value t74401 = get(get(q2_40119, NM(103), SITE(46018)), NM(565), SITE(46019)); if (t74401.none()) goto L74399; get(t74401, NM(124), SITE(46020)); }); L74399: t74400; })})); t74398.next();) { Value e_40121 = t74398.now();
{
if (!truthy(e_40121)) {
continue;
}
Value g_40122 = ({ const bool t74404 = equal(element(l_40120, 5.0), null); !t74404 ? Value(t74404) : ({ const Value t74402[] = {e_40121, Value((num(({ Value t74403 = element(l_40120, 1.0); add(t74403, element(l_40120, 3.0)); })) / 2.0))}; call(G.span5_4498, undefined, t74402, uint32_t(2)); }); });
if (truthy(g_40122)) {
{
if ((({ Value t74405 = element(l_40120, 0.0); less(t74405, element(g_40122, 1.0), 3); }) && (({ Value t74406 = element(l_40120, 0.0); (num(t74406) - num(element(g_40122, 1.0))); }) < near15_40045))) {
(void)({ const double t74407 = (num(element(g_40122, 1.0)) - 0.03); put(l_40120, Value(0.0), Value(t74407)); t74407; });
} else {
if ((({ Value t74408 = element(l_40120, 2.0); less(t74408, element(g_40122, 0.0), 2); }) && (({ Value t74409 = element(g_40122, 0.0); (num(t74409) - num(element(l_40120, 2.0))); }) < near15_40045))) {
(void)({ const Value t74410 = add(element(g_40122, 0.0), Value(0.03)); put(l_40120, Value(2.0), t74410); t74410; });
}
}
}
}
Value h4_40123 = ({ const Value t74411[] = {e_40121, ({ const Value t74412[] = {Value((num(({ Value t74413 = element(l_40120, 0.0); add(t74413, element(l_40120, 2.0)); })) / 2.0)), add(element(get(q2_40119, NM(7), SITE(46021)), 0.0), Value(0.02)), Value((num(element(get(q2_40119, NM(7), SITE(46022)), 2.0)) - 0.02))}; call(G.clamp4_264, undefined, t74412, uint32_t(3)); })}; call(G.span22_4499, undefined, t74411, uint32_t(2)); });
if (truthy(h4_40123)) {
{
if ((({ Value t74414 = element(l_40120, 1.0); less(t74414, element(h4_40123, 1.0), 3); }) && (({ Value t74415 = element(l_40120, 1.0); (num(t74415) - num(element(h4_40123, 1.0))); }) < near15_40045))) {
(void)({ const double t74416 = (num(element(h4_40123, 1.0)) - 0.05); put(l_40120, Value(1.0), Value(t74416)); t74416; });
} else {
if ((({ Value t74417 = element(l_40120, 3.0); less(t74417, element(h4_40123, 0.0), 2); }) && (({ Value t74418 = element(h4_40123, 0.0); (num(t74418) - num(element(l_40120, 3.0))); }) < near15_40045))) {
(void)({ const Value t74419 = add(element(h4_40123, 0.0), Value(0.05)); put(l_40120, Value(3.0), t74419); t74419; });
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
(void)({ const Value t74424 = ({ const Value t74420 = global(NM(14), SITE(46023)); ({ Arr* t74421 = array(2); t74421->push(Value(0.0)); spread(t74421, ({ const Value t74422 = get(f3_40043, NM(117), SITE(46024)); ({ const Value t74423[] = {Value(function(w4705, "", 1, {}, 2))}; invoke(t74422, NM(16), SITE(46025), t74423, uint32_t(1)); }); })); const Value t74421r = invoke(t74420, NM(134), SITE(46026), t74421->a, uint32_t(t74421->n)); keep(t74421); t74421r; }); }); set(f3_40043, NM(1871), t74424, SITE(46027)); t74424; });
(void)({ const Value t74429 = ({ const Value t74425 = global(NM(14), SITE(46028)); ({ Arr* t74426 = array(2); t74426->push(Value(0.0)); spread(t74426, ({ const Value t74427 = get(f3_40043, NM(117), SITE(46029)); ({ const Value t74428[] = {Value(function(w4706, "", 1, {}, 2))}; invoke(t74427, NM(16), SITE(46030), t74428, uint32_t(1)); }); })); const Value t74426r = invoke(t74425, NM(130), SITE(46031), t74426->a, uint32_t(t74426->n)); keep(t74426); t74426r; }); }); set(f3_40043, NM(1872), t74429, SITE(46032)); t74429; });
return undefined;
}
// M7 138074
Value f4712(Value v_40203, Value card5_40127, double q2_40139, double k_40133) { 
return ({ Value t74660 = get(card5_40127, NM(321), SITE(46244)); add(t74660, Value(((num(v_40203) * q2_40139) / k_40133))); });
}
// w 139204
Value f4800(double a2_40764, double b_40765, double y02_40766, double y12_40767, Value c2_40768, double z_40769, Value K2_40758, Value X_40759, Value e_40761) { if (missing(z_40769)) z_40769 = 0.0; 
return ({ const Value t75616 = K2_40758; ({ const Value t75617[] = {add(X_40759, Value(a2_40764)), add(X_40759, Value(b_40765)), Value(y02_40766), Value(y12_40767), Value((num(e_40761) - z_40769)), c2_40768}; invoke(t75616, NM(621), SITE(47036), t75617, uint32_t(6)); }); });
}
// lanes 139536
Value w4822(const Call& c) { (void)c;      
return Value(0.0);
}
// on14 139894
Value f4868(Value e_41191, double i_41192, Value c2_41193, Value A3_41174, double X_41179) { 
Value p_41194 = f4867(e_41191, i_41192, A3_41174, X_41179);
(void)({ const Value t76439 = A3_41174; ({ const Value t76440[] = {p_41194, Value(0.38), c2_41193, Value(0.95)}; invoke(t76439, NM(1044), SITE(47471), t76440, uint32_t(4)); }); });
(void)({ const Value t76441 = A3_41174; ({ const Value t76442[] = {p_41194, Value(0.14), listed({Value(1.0), Value(1.0), Value(0.92)}), Value(0.8)}; invoke(t76441, NM(1044), SITE(47472), t76442, uint32_t(4)); }); });
return undefined;
}
// chute 140066
Value f4886(Value A3_41308, Value st6_41309, Value lit8_41310) { if (missing(lit8_41310)) lit8_41310 = listed({Value(1.0), Value(1.0), Value(1.0)}); 
Value q2_41311 = ({ Value t76732; t76732 = ({ const Value t76733 = get(st6_41309, NM(482), SITE(47692)); if (t76733.none()) goto L76731; get(t76733, NM(1929), SITE(47693)); }); L76731: t76732; }); Value me_41312 = get(get(A3_41308, NM(1186), SITE(47694)), NM(1062), SITE(47695));
if (((!truthy(q2_41311) || !less(get(q2_41311, NM(280), SITE(47696)), Value(0.05), 1)) || !truthy(me_41312))) {
return undefined;
}
Value gl_41313 = get(A3_41308, NM(522), SITE(47697)); Value T6_41314 = ({ const Value t76735 = A3_41308; Value t76734 = get(t76735, NM(1775), SITE(47698)); if (!truthy(t76734)) { t76734 = ({ const Value t76736 = Value(function(w4887, "", 0, {gl_41313}, 2)); call(t76736, undefined, nullptr, uint32_t(0)); }); set(t76735, NM(1775), t76734, SITE(47699)); } t76734; }); Value f3_41315 = get(q2_41311, NM(280), SITE(47700)); double r4_41316 = Jmax(0.2, (num(get(q2_41311, NM(61), SITE(47701))) * num(f3_41315))); double s2_41317 = ({ double t76739 = ({ Value t76738 = ({ Value t76737 = get(get(get(A3_41308, NM(4), SITE(47702)), NM(482), SITE(47703)), NM(103), SITE(47704)); add(t76737, get(get(st6_41309, NM(482), SITE(47705)), NM(1911), SITE(47706))); }); (num(t76738) - num(get(st6_41309, NM(85), SITE(47707)))); }); (t76739 - num(get(q2_41311, NM(550), SITE(47708)))); }); Value c2_41318 = ({ const Value t76740 = get(A3_41308, NM(1556), SITE(47709)); ({ const Value t76741[] = {Value(s2_41317), ({ Value t76742 = get(get(A3_41308, NM(1186), SITE(47710)), NM(271), SITE(47711)); add(t76742, Value((std::sin(num(get(q2_41311, NM(60), SITE(47712)))) * 2.0))); }), Value(Jmax((r4_41316 * 0.97), num(({ Value t76743 = add(get(q2_41311, NM(140), SITE(47713)), Value(0.25)); add(t76743, Value((0.35 * num(f3_41315)))); }))))}; invoke(t76740, NM(1044), SITE(47714), t76741, uint32_t(3)); }); }); Value e_41319 = get(A3_41308, NM(287), SITE(47715)); Value X_41320 = get(A3_41308, NM(1591), SITE(47716)); Value b_41321 = Value(array());
Value k_41324 = listed({({ const Value t76744 = get(A3_41308, NM(1556), SITE(47717)); ({ const Value t76745[] = {add(Value(s2_41317), get(q2_41311, NM(550), SITE(47718))), get(get(A3_41308, NM(1186), SITE(47719)), NM(271), SITE(47720)), get(q2_41311, NM(140), SITE(47721))}; invoke(t76744, NM(1044), SITE(47722), t76745, uint32_t(3)); }); })});
{ double i_41340 = 0.0;
for (; (i_41340 < 6.0); (i_41340 = (i_41340 + 1.0))) {
{
double t_41341 = (((i_41340 / 6.0) * M_PI) * 2.0);
(void)f4890(f4889(Value((std::cos(t_41341) * 0.92)), Value((std::sin(t_41341) * 0.92)), c2_41318, X_41320, r4_41316), X_41320, k_41324, b_41321, e_41319);
}
} }
for (Walk t76747(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t76747.next();) { const Value t76748 = listOf(t76747.now()); Value x_41342 = element(t76748, 0.0); Value y_41343 = element(t76748, 1.0);
(void)({ Value t76749 = f4889(x_41342, y_41343, c2_41318, X_41320, r4_41316); double t76750 = (0.5 + (num(x_41342) * 0.463)); f4888(t76749, t76750, (0.5 - (num(y_41343) * 0.463)), b_41321, e_41319); });
}
(void)({ const Value t76751 = gl_41313; ({ const Value t76752[] = {TX(2617), made(SHAPE(727), {Value(0.0), listed({Value(1.0), Value(0.0), Value(1000000.0), Value(0.0)}), ({ const Value t76753 = lit8_41310; ({ const Value t76754[] = {Value(function(w4892, "", 1, {}, 2))}; invoke(t76753, NM(16), SITE(47723), t76754, uint32_t(1)); }); })})}; invoke(t76751, NM(839), SITE(47724), t76752, uint32_t(2)); }); });
(void)({ const Value t76755 = gl_41313; ({ const Value t76756[] = {T6_41314}; invoke(t76755, NM(1128), SITE(47725), t76756, uint32_t(1)); }); });
(void)({ const Value t76757 = get(gl_41313, NM(127), SITE(47726)); ({ const Value t76758[] = {element(get(get(get(get(gl_41313, NM(124), SITE(47727)), NM(1820), SITE(47728)), NM(125), SITE(47729)), NM(81), SITE(47730)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t76757, NM(1828), SITE(47731), t76758, uint32_t(4)); }); });
(void)({ const Value t76759 = gl_41313; ({ const Value t76760[] = {TX(2617), ({ const Value t76761[] = {b_41321}; construct(global(NM(205), SITE(47732)), t76761, uint32_t(1)); }), lengthOf(b_41321, SITE(47733))}; invoke(t76759, NM(1015), SITE(47734), t76760, uint32_t(3)); }); });
return undefined;
}
Value w4886(const Call& c) { (void)c;  return Value(f4886(c[0], c[1], c[2])); }
// spot7 144948
Value f5230(Value k_43400, Value h5_43401, Value names6_43388, Value c2_42481, double S44_42468, double TT_42470) { 
Value i_43402 = ({ const Value t79764 = names6_43388; ({ const Value t79765[] = {Value(function(w5231, "", 1, {h5_43401}, 2))}; invoke(t79764, NM(711), SITE(49443), t79765, uint32_t(1)); }); });
if (less(i_43402, Value(0.0), 0)) {
{
(void)(i_43402 = lengthOf(names6_43388, SITE(49444)));
(void)({ const Value t79766 = names6_43388; ({ const Value t79767[] = {listed({h5_43401})}; invoke(t79766, NM(2), SITE(49445), t79767, uint32_t(1)); }); });
(void)({ const Value t79768 = h5_43401; set(c2_42481, NM(27), t79768, SITE(49446)); t79768; });
(void)({ const Value t79769 = c2_42481; ({ const Value t79770[] = {Value((78.0 + (num(i_43402) * 12.0))), Value((S44_42468 - 12.0)), Value(12.0), Value(12.0)}; invoke(t79769, NM(46), SITE(49447), t79770, uint32_t(4)); }); });
}
}
return listed({Value(((84.0 + (num(i_43402) * 12.0)) / S44_42468)), Value(((S44_42468 - 6.0) / TT_42470))});
}
// function 144993
Value w5251(const Call& c) { (void)c;   const Value liftH_42509 = c.fn->held_()[0]; const double d_43470 = num(c.fn->held_()[1]);  Value x_43471 = c[0]; 
return ({ const Value t79841[] = {x_43471, Value((d_43470 + 14.0))}; call(liftH_42509, undefined, t79841, uint32_t(2)); });
}
// putBack 170659
Value f5543(Value c2_45565, Value kept17_45566, Box* FAULTS2_45480, Box* OWNED2_45537, Box* bodily_45538) { 
Value o_45567 = get(c2_45565, NM(456), SITE(52379)); Value box11_45568 = get(c2_45565, NM(2007), SITE(52380)); Value whine_45569 = ({ const Value t83749 = get(c2_45565, NM(2132), SITE(52381)); ({ const Value t83750[] = {Value(function(w5544, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_45480), 0), o_45567, c2_45565}, 2))}; invoke(t83749, NM(70), SITE(52382), t83750, uint32_t(1)); }); });
for (Walk t83751(OWNED2_45537->v); t83751.next();) { Value f3_45572 = t83751.now();
if (({ Value t83752 = element(o_45567, f3_45572); !equal(t83752, ({ 0.0; undefined; })); })) {
(void)({ const Value t83753 = element(o_45567, f3_45572); put(c2_45565, f3_45572, t83753); t83753; });
} else {
(void)eraseAt(c2_45565, f3_45572);
}
}
(void)({ const Value t83760 = ({ Arr* t83754 = array(2); spread(t83754, ({ const Value t83755 = get(c2_45565, NM(2132), SITE(52383)); ({ const Value t83756[] = {bodily_45538->v}; invoke(t83755, NM(70), SITE(52384), t83756, uint32_t(1)); }); })); spread(t83754, (truthy(kept17_45566) ? ({ Arr* t83757 = array(2); spread(t83757, ({ const Value t83758 = get(o_45567, NM(2132), SITE(52385)); ({ const Value t83759[] = {Value(function(w5546, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_45480), 0)}, 2))}; invoke(t83758, NM(70), SITE(52386), t83759, uint32_t(1)); }); })); spread(t83757, whine_45569); Value{t83757}; }) : get(o_45567, NM(2132), SITE(52387)))); Value{t83754}; }); set(c2_45565, NM(2132), t83760, SITE(52388)); t83760; });
if (truthy(kept17_45566)) {
(void)({ const Value t83761 = box11_45568; set(c2_45565, NM(2007), t83761, SITE(52389)); t83761; });
}
(void)({ const Value t83762 = get(o_45567, NM(2089), SITE(52390)); set(c2_45565, NM(2089), t83762, SITE(52391)); t83762; });
(void)eraseName(get(c2_45565, NM(798), SITE(52392)), NM(2054));
if (truthy(get(get(o_45567, NM(798), SITE(52393)), NM(2054), SITE(52394)))) {
(void)({ Value t83764 = get(c2_45565, NM(798), SITE(52397)); ({ const Value t83763 = get(get(o_45567, NM(798), SITE(52395)), NM(2054), SITE(52396)); set(t83764, NM(2054), t83763, SITE(52398)); t83763; }); });
}
(void)eraseName(c2_45565, NM(456));
(void)eraseName(c2_45565, NM(717));
(void)eraseName(c2_45565, NM(81));
(void)({ const Value t83765 = null; set(c2_45565, NM(2133), t83765, SITE(52399)); t83765; });
return undefined;
}
// function 170676
Value w5549(const Call& c) { (void)c;     Value id_45591 = c[0]; 
return Value((!equal(id_45591, TX(3020)) && !equal(id_45591, TX(3026))));
}
// joining 172054
Value f5669(Value w_45921, Box* SPARE2_45903, Box* TELL_45902, Box* FIXED_45904) { Globals& G = *now_; 
{ double k_45922 = 0.0;
for (; ({ double t84722 = k_45922; less(Value(t84722), lengthOf(SPARE2_45903->v, SITE(53390)), 2); }); (k_45922 = (k_45922 + 1.0))) {
{
Value gone2_45923 = ({ const Value t84725 = ({ const Value t84723 = SPARE2_45903->v; ({ const Value t84724[] = {Value(0.0), Value(k_45922)}; invoke(t84723, NM(74), SITE(53391), t84724, uint32_t(2)); }); }); ({ const Value t84726[] = {Value(function(w5670, "", 1, {}, 2))}; invoke(t84725, NM(206), SITE(53392), t84726, uint32_t(1)); }); }); Value plan9_45924 = Value(object());
Value at19_45925 = w_45921; double room9_45926 = 2.0; bool ok2_45927 = true;
for (Walk t84727(G.ORDER2_5672); t84727.next();) { Value id_45929 = t84727.now();
{
Value c2_45930 = element(G.SCENES_5671, id_45929);
if (truthy(({ const bool t84730 = less(get(c2_45930, NM(126), SITE(53393)), Value(17.0), 1); t84730 ? Value(t84730) : ({ const Value t84728 = gone2_45923; ({ const Value t84729[] = {id_45929}; invoke(t84728, NM(443), SITE(53394), t84729, uint32_t(1)); }); }); }))) {
continue;
}
if (equal(id_45929, TX(769))) {
{
(void)({ const Value t84731 = get(plan9_45924, NM(1709), SITE(53395)); set(plan9_45924, NM(2206), t84731, SITE(53396)); t84731; });
continue;
}
}
if (truthy(({ const Value t84734 = ({ const Value t84732 = TELL_45902->v; ({ const Value t84733[] = {id_45929}; invoke(t84732, NM(443), SITE(53397), t84733, uint32_t(1)); }); }); !truthy(t84734) ? t84734 : Value(!equal(id_45929, element(TELL_45902->v, 0.0))); }))) {
{
(void)({ const Value t84735 = element(plan9_45924, element(TELL_45902->v, 0.0)); put(plan9_45924, id_45929, t84735); t84735; });
continue;
}
}
if (!truthy(room9_45926)) {
{
(at19_45925 = Value((num(at19_45925) + 1.0)));
(void)(room9_45926 = 2.0);
}
}
if (({ Value t84736 = get(c2_45930, NM(126), SITE(53398)); less(t84736, at19_45925, 1); })) {
{
(void)(at19_45925 = get(c2_45930, NM(126), SITE(53399)));
(void)(room9_45926 = 2.0);
}
}
(room9_45926 = (room9_45926 - 1.0));
(void)({ const Value t84737 = at19_45925; put(plan9_45924, id_45929, t84737); t84737; });
if (truthy(({ const bool t84740 = less(at19_45925, Value(17.0), 1); t84740 ? Value(t84740) : ({ const Value t84739 = element(FIXED_45904->v, id_45929); !truthy(t84739) ? t84739 : Value(({ Value t84738 = at19_45925; !equal(t84738, element(FIXED_45904->v, id_45929)); })); }); }))) {
(void)(ok2_45927 = false);
}
}
}
if ((ok2_45927 && !({ Value t84741 = get(plan9_45924, NM(2207), SITE(53400)); less(t84741, Value((num(get(plan9_45924, NM(2208), SITE(53401))) - 3.0)), 1); }))) {
return made(SHAPE(877), {plan9_45924, gone2_45923});
}
}
} }
return null;
}
// function 172041
Value w5690(const Call& c) { (void)c;     Value a2_45997 = c[0]; Value b_45998 = c[1]; 
return Value(({ Value t84911 = element(a2_45997, 1.0); (num(t84911) - num(element(b_45998, 1.0))); }));
}
// roadraces 172283
Value f5706(Value D11_46038) { Globals& G = *now_; 
const Value t84979 = D11_46038; needObject(t84979); Value CARS7_46039 = get(t84979, NM(2091), SITE(53652)); Value RIVALS2_46040 = get(t84979, NM(2095), SITE(53653)); Value stamp3_46041 = get(t84979, NM(1455), SITE(53654)); Value need3_46042 = get(t84979, NM(1320), SITE(53655)); Value note2_46043 = get(t84979, NM(742), SITE(53656)); Value pay3_46044 = get(t84979, NM(1075), SITE(53657)); Value prize2_46045 = get(t84979, NM(2223), SITE(53658)); Value known5_46046 = get(t84979, NM(817), SITE(53659)); Value money2_46047 = get(t84979, NM(2106), SITE(53660)); Value round53_46048 = get(t84979, NM(2107), SITE(53661)); Value worth3_46049 = get(t84979, NM(2109), SITE(53662)); Value simOf2_46050 = get(t84979, NM(2182), SITE(53663)); Value ready7_46051 = get(t84979, NM(2098), SITE(53664)); Value evening3_46052 = get(t84979, NM(2096), SITE(53665)); Value free4_46053 = get(t84979, NM(735), SITE(53666)); Value own9_46054 = get(t84979, NM(484), SITE(53667)); Value cash3_46055 = get(t84979, NM(935), SITE(53668)); Value the2_46056 = get(t84979, NM(2102), SITE(53669)); Value The2_46057 = get(t84979, NM(2103), SITE(53670)); Value cap5_46058 = get(t84979, NM(440), SITE(53671));
Value speedOf_46061 = Value(function(w5709, "speedOf", 1, {D11_46038}, 2));
Value may_46064 = Value(function(w5713, "may", 2, {D11_46038, stamp3_46041, ready7_46051}, 2));
Value wrecks_46065 = Value(function(w5714, "wrecks", 1, {}, 2));
Value terms_46067 = Value(function(w5717, "terms", 2, {round53_46048, speedOf_46061, D11_46038, wrecks_46065, worth3_46049}, 2));

Value day17_46069 = Value(function(w5721, "day17", 1, {stamp3_46041}, 2));


return made(SHAPE(885), {may_46064, terms_46067, speedOf_46061, day17_46069, wrecks_46065, G.SPEED3_5689, Value(G.KEEP9_5700), Value(function(w5725, "week", 1, {stamp3_46041, may_46064, D11_46038, ready7_46051}, 0)), Value(function(w5731, "drop", 1, {free4_46053, need3_46042, stamp3_46041}, 0)), Value(function(w5732, "enter", 2, {free4_46053, own9_46054, need3_46042, may_46064, terms_46067, cash3_46055, evening3_46052, day17_46069, pay3_46044, stamp3_46041, D11_46038, ready7_46051, round53_46048, speedOf_46061, wrecks_46065, worth3_46049, RIVALS2_46040, CARS7_46039}, 0)), Value(function(w5733, "annul", 1, {need3_46042, pay3_46044}, 0)), Value(function(w5734, "hold", 2, {}, 0)), Value(function(w5735, "settle", 2, {need3_46042, own9_46054, CARS7_46039, simOf2_46050, D11_46038, round53_46048, prize2_46045, known5_46046, pay3_46044, stamp3_46041, the2_46056, money2_46047, The2_46057, cap5_46058, note2_46043}, 0)), Value(function(w5740, "home", 1, {note2_46043, money2_46047}, 0)), Value(function(w5741, "card", 1, {may_46064, speedOf_46061, cap5_46058, day17_46069, D11_46038, terms_46067, stamp3_46041, round53_46048, wrecks_46065, worth3_46049, ready7_46051}, 0)), Value(function(w5744, "page", 2, {may_46064, speedOf_46061, D11_46038, terms_46067, day17_46069, wrecks_46065, the2_46056, stamp3_46041, ready7_46051, round53_46048, worth3_46049}, 0)), Value(function(w5752, "grid", 1, {own9_46054, D11_46038}, 0)), Value(function(w5754, "done", 1, {own9_46054, D11_46038, cap5_46058}, 0))});
}
// you 172908
Value f5774(Value k_46308, Value s2_46296, Value out10_46304) { 
if (!truthy(element(get(s2_46296, NM(38), SITE(54330)), k_46308))) {
(void)({ const Value t85703 = out10_46304; ({ const Value t85704[] = {k_46308}; invoke(t85703, NM(2), SITE(54331), t85704, uint32_t(1)); }); });
}
return undefined;
}
// function 172956
Value w5782(const Call& c) { (void)c;     Value l_46345 = c[0]; 
return get(l_46345, NM(126), SITE(54394));
}
// situation 173468
Value f5849(Value s2_46557) { Globals& G = *now_; 
Value seen4_46558 = ({ const Value t86519 = get(s2_46557, NM(2143), SITE(55024)); Value t86518 = get(t86519, NM(363), SITE(55022)); if (!truthy(t86518)) { t86518 = Value(array()); set(t86519, NM(363), t86518, SITE(55023)); } t86518; }); Value free__46559 = ({ const Value t86522 = ({ const Value t86520 = global(NM(50), SITE(55025)); ({ const Value t86521[] = {G.SITS4_5889}; invoke(t86520, NM(112), SITE(55026), t86521, uint32_t(1)); }); }); ({ const Value t86523[] = {Value(function(w5850, "", 1, {seen4_46558, s2_46557}, 2))}; invoke(t86522, NM(70), SITE(55027), t86523, uint32_t(1)); }); });
if (less(lengthOf(seen4_46558, SITE(55028)), Value(13.0), 1)) {
(void)({ const Value t86524 = seen4_46558; ({ const Value t86525[] = {Value(0.0), Value(8.0)}; invoke(t86524, NM(526), SITE(55029), t86525, uint32_t(2)); }); });
}
Value k_46560 = ({ const Value t86526[] = {s2_46557, free__46559}; call(G.pick4_5714, undefined, t86526, uint32_t(2)); });
if (!truthy(k_46560)) {
return null;
}
(void)({ const Value t86527 = seen4_46558; ({ const Value t86528[] = {k_46560}; invoke(t86527, NM(2), SITE(55030), t86528, uint32_t(1)); }); });
Value q2_46561 = element(G.SITS4_5889, k_46560); Value id_46562 = ({ const Value t86534 = get(q2_46561, NM(80), SITE(55031)); truthy(t86534) ? t86534 : (truthy(get(q2_46561, NM(425), SITE(55035))) ? ({ const Value t86529[] = {s2_46557, ({ const Value t86532 = ({ const Value t86530 = global(NM(50), SITE(55032)); ({ const Value t86531[] = {G.RIVALS_5773}; invoke(t86530, NM(112), SITE(55033), t86531, uint32_t(1)); }); }); ({ const Value t86533[] = {Value(function(w5851, "", 1, {s2_46557}, 2))}; invoke(t86532, NM(70), SITE(55034), t86533, uint32_t(1)); }); })}; call(G.pick4_5714, undefined, t86529, uint32_t(2)); }) : null); }); Value r4_46563 = ({ const Value t86535 = element(G.RIVALS_5773, id_46562); truthy(t86535) ? t86535 : s2_46557; });
return made(SHAPE(939), {k_46560, id_46562, ({ const Value t86536 = q2_46561; ({ const Value t86537[] = {r4_46563}; invoke(t86536, NM(107), SITE(55036), t86537, uint32_t(1)); }); }), ({ const Value t86538 = q2_46561; ({ const Value t86539[] = {r4_46563}; invoke(t86538, NM(39), SITE(55037), t86539, uint32_t(1)); }); }), get(q2_46561, NM(60), SITE(55038)), (equal(Value(kindOf(get(q2_46561, NM(129), SITE(55041)))), TX(543)) ? ({ const Value t86540 = q2_46561; ({ const Value t86541[] = {r4_46563}; invoke(t86540, NM(129), SITE(55039), t86541, uint32_t(1)); }); }) : get(q2_46561, NM(129), SITE(55040)))});
}
// function 176230
Value w6007(const Call& c) { Globals& G = *now_; (void)c;   const Value A3_47076 = c.fn->held_()[0]; const double x02_47080 = num(c.fn->held_()[1]); const double W9_47078 = num(c.fn->held_()[2]); const double S44_47077 = num(c.fn->held_()[3]); const double y02_47081 = num(c.fn->held_()[4]); const double H7_47079 = num(c.fn->held_()[5]); const Value i_47073 = c.fn->held_()[6]; const Value coat3_47074 = c.fn->held_()[7]; const Value m3_47071 = c.fn->held_()[8];  Value p2_47086 = c[0]; 
double mid6_47087 = (num(({ Value t88758 = get(A3_47076, NM(394), SITE(57303)); add(t88758, get(A3_47076, NM(166), SITE(57304))); })) / 2.0); double at19_47088 = ((x02_47080 + (W9_47078 / 2.0)) - (mid6_47087 * S44_47077)); double g_47089 = (y02_47081 + 0.052);
if (equal(m3_47071, Value(0.0))) {
{
(void)f6008(TX(4000), TX(4001), p2_47086, x02_47080, y02_47081, W9_47078, H7_47079);
(void)({ const Value t88759 = p2_47086; ({ const Value t88760[] = {glue({TX(89), Value(x02_47080), TX(67), Value((y02_47081 + 0.15)), TX(4002), Value((y02_47081 + 0.21)), TX(4003), Value((y02_47081 + 0.17)), TX(4004), Value((y02_47081 + 0.23)), TX(4005), Value((y02_47081 + 0.18)), TX(4006), Value((y02_47081 + 0.22)), TX(1826), Value(y02_47081), TX(2089), Value(x02_47080), TX(4007)}), TX(4008), Value(0.0)}; invoke(t88759, NM(550), SITE(57305), t88760, uint32_t(3)); }); });
(void)f6010(undefined, p2_47086, i_47073, at19_47088, g_47089, S44_47077, coat3_47074, A3_47076);
(void)({ const Value t88761 = p2_47086; ({ const Value t88762[] = {glue({TX(89), Value(x02_47080), TX(67), Value(y02_47081), TX(1826), Value((g_47089 + ((num(get(A3_47076, NM(42), SITE(57306))) * S44_47077) * 0.23))), TX(4009), Value((g_47089 + ((num(get(A3_47076, NM(42), SITE(57307))) * S44_47077) * 0.33))), TX(4010), Value((g_47089 + ((num(get(A3_47076, NM(42), SITE(57308))) * S44_47077) * 0.24))), TX(4011), Value((g_47089 + ((num(get(A3_47076, NM(42), SITE(57309))) * S44_47077) * 0.33))), TX(4012), Value((g_47089 + ((num(get(A3_47076, NM(42), SITE(57310))) * S44_47077) * 0.25))), TX(1826), Value(y02_47081), TX(4007)}), TX(4013), Value(0.0)}; invoke(t88761, NM(550), SITE(57311), t88762, uint32_t(3)); }); });
{ double n4_47102 = 0.0;
for (; (n4_47102 < 26.0); (n4_47102 = (n4_47102 + 1.0))) {
(void)({ const Value t88764 = p2_47086; ({ const Value t88765[] = {Value((x02_47080 + ((Jmod((n4_47102 * 73.0), 100.0) / 100.0) * W9_47078))), Value((y02_47081 + ((Jmod((n4_47102 * 41.0), 97.0) / 97.0) * H7_47079))), Value(0.003), TX(309), Value(0.0)}; invoke(t88764, NM(171), SITE(57312), t88765, uint32_t(5)); }); });
} }
}
}
if (equal(m3_47071, Value(1.0))) {
{
(void)f6008(TX(4014), TX(2715), p2_47086, x02_47080, y02_47081, W9_47078, H7_47079);
(void)f6009(TX(4015), MISSING, p2_47086, x02_47080, y02_47081, W9_47078);
for (Walk t88766(listed({Value(0.05), Value(0.1), Value(0.34), Value(0.38)})); t88766.next();) { Value a3_47106 = t88766.now();
(void)({ const Value t88767 = p2_47086; ({ const Value t88768[] = {listed({listed({a3_47106, Value(g_47089)}), listed({a3_47106, Value((g_47089 + 0.13))}), listed({Value((num(a3_47106) - 0.02)), Value((g_47089 + 0.17))}), listed({a3_47106, Value((g_47089 + 0.12))}), listed({add(a3_47106, Value(0.02)), Value((g_47089 + 0.18))})}), TX(4016), Value(0.005)}; invoke(t88767, NM(117), SITE(57313), t88768, uint32_t(3)); }); });
}
(void)f6012(p2_47086, x02_47080, W9_47078, g_47089, A3_47076, S44_47077);
(void)f6010(undefined, p2_47086, i_47073, at19_47088, g_47089, S44_47077, coat3_47074, A3_47076);
const Value t88769 = listOf(f6011(Value(1.75), 1.525, at19_47088, S44_47077, g_47089)); Value a2_47103 = element(t88769, 0.0); Value b_47104 = element(t88769, 1.0); const Value t88770 = listOf(f6011(Value(0.35), 1.5, at19_47088, S44_47077, g_47089)); Value c2_47105 = element(t88770, 0.0);
(void)({ const Value t88771 = p2_47086; ({ const Value t88772[] = {c2_47105, Value((num(b_47104) - 0.002)), Value((num(a2_47103) - num(c2_47105))), Value(0.02), TX(4017), Value(0.0)}; invoke(t88771, NM(61), SITE(57314), t88772, uint32_t(6)); }); });
(void)({ const Value t88773 = p2_47086; ({ const Value t88774[] = {c2_47105, add(b_47104, Value(0.002)), Value(0.009), TX(4018)}; invoke(t88773, NM(171), SITE(57315), t88774, uint32_t(4)); }); });
(void)({ const Value t88775 = p2_47086; ({ const Value t88776[] = {c2_47105, add(b_47104, Value(0.002)), Value(0.004), TX(1840)}; invoke(t88775, NM(171), SITE(57316), t88776, uint32_t(4)); }); });
{ double n4_47107 = 0.0;
for (; (n4_47107 < 14.0); (n4_47107 = (n4_47107 + 1.0))) {
(void)({ const Value t88778 = p2_47086; ({ const Value t88779[] = {listed({listed({Value((x02_47080 + (n4_47107 * 0.028))), Value(((y02_47081 + 0.25) - (Jmod(n4_47107, 3.0) * 0.02)))}), listed({Value(((x02_47080 + (n4_47107 * 0.028)) - 0.006)), Value(((y02_47081 + 0.235) - (Jmod(n4_47107, 3.0) * 0.02)))})}), TX(4019), Value(0.002)}; invoke(t88778, NM(117), SITE(57317), t88779, uint32_t(3)); }); });
} }
}
}
if (equal(m3_47071, Value(2.0))) {
{
(void)f6008(TX(4020), TX(4021), p2_47086, x02_47080, y02_47081, W9_47078, H7_47079);
(void)f6009(TX(4022), MISSING, p2_47086, x02_47080, y02_47081, W9_47078);
(void)f6012(p2_47086, x02_47080, W9_47078, g_47089, A3_47076, S44_47077);
(void)f6010(undefined, p2_47086, i_47073, at19_47088, g_47089, S44_47077, coat3_47074, A3_47076);
const Value t88780 = listOf(f6011(add(get(A3_47076, NM(394), SITE(57318)), Value(0.02)), 0.96, at19_47088, S44_47077, g_47089)); Value a2_47108 = element(t88780, 0.0); Value b_47109 = element(t88780, 1.0);
(void)({ const Value t88781 = p2_47086; ({ const Value t88782[] = {listed({listed({a2_47108, b_47109}), listed({Value((num(a2_47108) - 0.036)), add(b_47109, Value(0.012))}), listed({Value((num(a2_47108) - 0.038)), add(b_47109, Value(0.02))}), listed({a2_47108, add(b_47109, Value(0.01))})}), TX(1835)}; invoke(t88781, NM(124), SITE(57319), t88782, uint32_t(2)); }); });
(void)({ const Value t88783 = p2_47086; ({ const Value t88784[] = {Value((num(a2_47108) - 0.003)), Value((num(b_47109) - 0.034)), Value(0.013), Value(0.034), TX(4023), Value(0.0)}; invoke(t88783, NM(61), SITE(57320), t88784, uint32_t(6)); }); });
(void)({ const Value t88785 = p2_47086; ({ const Value t88786[] = {add(a2_47108, Value(0.003)), Value((num(b_47109) - 0.018)), Value(0.008), TX(1835)}; invoke(t88785, NM(171), SITE(57321), t88786, uint32_t(4)); }); });
}
}
if (equal(m3_47071, Value(3.0))) {
{
(void)f6008(TX(4024), TX(4025), p2_47086, x02_47080, y02_47081, W9_47078, H7_47079);
(void)f6009(TX(4026), MISSING, p2_47086, x02_47080, y02_47081, W9_47078);
(void)f6012(p2_47086, x02_47080, W9_47078, g_47089, A3_47076, S44_47077);
(void)f6010(undefined, p2_47086, i_47073, at19_47088, g_47089, S44_47077, coat3_47074, A3_47076);
{ double n4_47110 = 0.0;
for (; (n4_47110 < 46.0); (n4_47110 = (n4_47110 + 1.0))) {
{
double a2_47111 = (x02_47080 + ((Jmod((n4_47110 * 61.0), 100.0) / 100.0) * W9_47078)); double b_47112 = (y02_47081 + ((Jmod((n4_47110 * 37.0), 89.0) / 89.0) * H7_47079));
(void)({ const Value t88788 = p2_47086; ({ const Value t88789[] = {listed({listed({Value(a2_47111), Value(b_47112)}), listed({Value((a2_47111 - 0.006)), Value((b_47112 - 0.022))})}), TX(4027), Value(0.0018)}; invoke(t88788, NM(117), SITE(57322), t88789, uint32_t(3)); }); });
}
} }
}
}
if (equal(m3_47071, Value(4.0))) {
{
(void)f6008(TX(4028), TX(4029), p2_47086, x02_47080, y02_47081, W9_47078, H7_47079);
(void)f6009(TX(4030), MISSING, p2_47086, x02_47080, y02_47081, W9_47078);
(void)f6012(p2_47086, x02_47080, W9_47078, g_47089, A3_47076, S44_47077);
const Value t88790 = listOf(f6011(Value(2.02), 0.0, at19_47088, S44_47077, g_47089)); Value a2_47113 = element(t88790, 0.0); const Value t88791 = listOf(f6011(Value((num(get(A3_47076, NM(166), SITE(57323))) - 0.25)), 0.42, at19_47088, S44_47077, g_47089)); Value n4_47114 = element(t88791, 0.0); Value z_47115 = element(t88791, 1.0); Value x_47116 = get(p2_47086, NM(7), SITE(57324));
(void)({ const Value t88792 = x_47116; invoke(t88792, NM(35), SITE(57325), nullptr, uint32_t(0)); });
(void)({ const Value t88793 = x_47116; invoke(t88793, NM(119), SITE(57326), nullptr, uint32_t(0)); });
(void)({ const Value t88794 = x_47116; ({ const Value t88795[] = {Value(x02_47080), Value(y02_47081), Value((num(a2_47113) - x02_47080)), Value(H7_47079)}; invoke(t88794, NM(120), SITE(57327), t88795, uint32_t(4)); }); });
(void)({ const Value t88796 = x_47116; invoke(t88796, NM(121), SITE(57328), nullptr, uint32_t(0)); });
(void)f6010(undefined, p2_47086, i_47073, at19_47088, g_47089, S44_47077, coat3_47074, A3_47076);
(void)({ const Value t88797 = x_47116; invoke(t88797, NM(40), SITE(57329), nullptr, uint32_t(0)); });
const Value t88800 = listOf(f6011(get(({ const Value t88798 = get(A3_47076, NM(236), SITE(57330)); ({ const Value t88799[] = {Value((-1.0))}; invoke(t88798, NM(81), SITE(57331), t88799, uint32_t(1)); }); }), NM(7), SITE(57332)), 0.32, at19_47088, S44_47077, g_47089)); Value f3_47117 = element(t88800, 0.0); Value q2_47118 = element(t88800, 1.0);
(void)({ const Value t88801 = p2_47086; ({ const Value t88802[] = {a2_47113, Value((num(q2_47118) - 0.004)), Value((num(n4_47114) - num(a2_47113))), Value(0.014), TX(1839), Value(0.0)}; invoke(t88801, NM(61), SITE(57333), t88802, uint32_t(6)); }); });
(void)({ const Value t88803 = p2_47086; ({ const Value t88804[] = {element(f6011(Value(2.2), 0.0, at19_47088, S44_47077, g_47089), 0.0), add(q2_47118, Value(0.01)), Value(function(w6013, "", 1, {}, 2))}; invoke(t88803, NM(664), SITE(57334), t88804, uint32_t(3)); }); });
(void)({ const Value t88805 = p2_47086; ({ const Value t88806[] = {f3_47117, q2_47118, Value(function(w6014, "", 1, {i_47073, A3_47076, Value(S44_47077), coat3_47074}, 2))}; invoke(t88805, NM(664), SITE(57335), t88806, uint32_t(3)); }); });
(void)({ const Value t88807 = x_47116; invoke(t88807, NM(35), SITE(57336), nullptr, uint32_t(0)); });
(void)({ const Value t88808 = x_47116; ({ const Value t88809[] = {n4_47114, z_47115}; invoke(t88808, NM(187), SITE(57337), t88809, uint32_t(2)); }); });
(void)({ const Value t88810 = x_47116; ({ const Value t88811[] = {Value((-0.92))}; invoke(t88810, NM(279), SITE(57338), t88811, uint32_t(1)); }); });
(void)({ const Value t88812 = x_47116; ({ const Value t88813[] = {Value((-num(n4_47114))), Value((-num(z_47115)))}; invoke(t88812, NM(187), SITE(57339), t88813, uint32_t(2)); }); });
(void)({ const Value t88814 = x_47116; invoke(t88814, NM(119), SITE(57340), nullptr, uint32_t(0)); });
(void)({ const Value t88815 = x_47116; ({ const Value t88816[] = {a2_47113, Value((g_47089 + (0.2 * S44_47077))), Value(0.3), Value((1.1 * S44_47077))}; invoke(t88815, NM(120), SITE(57341), t88816, uint32_t(4)); }); });
(void)({ const Value t88817 = x_47116; invoke(t88817, NM(121), SITE(57342), nullptr, uint32_t(0)); });
(void)f6010(made(SHAPE(943), {({ const Value t88818 = get(A3_47076, NM(236), SITE(57343)); ({ const Value t88819[] = {Value(function(w6015, "", 2, {}, 2))}; invoke(t88818, NM(16), SITE(57344), t88819, uint32_t(1)); }); })}), p2_47086, i_47073, at19_47088, g_47089, S44_47077, coat3_47074, A3_47076);
(void)({ const Value t88820 = x_47116; invoke(t88820, NM(40), SITE(57345), nullptr, uint32_t(0)); });
}
}
if (equal(m3_47071, Value(5.0))) {
{
(void)({ const Value t88821 = p2_47086; ({ const Value t88822[] = {Value(x02_47080), Value(y02_47081), Value(W9_47078), Value(H7_47079), TX(4031), Value(0.0)}; invoke(t88821, NM(61), SITE(57346), t88822, uint32_t(6)); }); });
(void)({ const Value t88823 = p2_47086; ({ const Value t88824[] = {Value((x02_47080 + (W9_47078 / 2.0))), Value((g_47089 + 0.07)), Value(0.2), listed({Value(230.0), Value(214.0), Value(180.0)}), Value(0.5), Value(0.13)}; invoke(t88823, NM(524), SITE(57347), t88824, uint32_t(6)); }); });
(void)f6009(TX(4032), 0.055, p2_47086, x02_47080, y02_47081, W9_47078);
(void)f6012(p2_47086, x02_47080, W9_47078, g_47089, A3_47076, S44_47077);
(void)f6010(undefined, p2_47086, i_47073, at19_47088, g_47089, S44_47077, coat3_47074, A3_47076);
double k_47123 = (S44_47077 * 0.33);
(void)({ const Value t88825 = p2_47086; ({ const Value t88826[] = {i_47073, Value(((x02_47080 + 0.05) - (num(get(A3_47076, NM(394), SITE(57348))) * k_47123))), Value((y02_47081 + 0.215)), Value(k_47123), made(SHAPE(984), {coat3_47074, Value(1.0)})}; invoke(t88825, NM(1137), SITE(57349), t88826, uint32_t(5)); }); });
(void)({ const Value t88827 = p2_47086; ({ const Value t88828[] = {i_47073, Value((((x02_47080 + W9_47078) - 0.05) + (num(get(A3_47076, NM(394), SITE(57350))) * k_47123))), Value((y02_47081 + 0.215)), Value(k_47123), made(SHAPE(985), {coat3_47074, Value(1.0), Value((-1.0))})}; invoke(t88827, NM(1137), SITE(57351), t88828, uint32_t(5)); }); });
}
}
if (equal(m3_47071, Value(6.0))) {
{
(void)f6008(TX(4033), TX(4034), p2_47086, x02_47080, y02_47081, W9_47078, H7_47079);
(void)({ const Value t88829 = p2_47086; ({ const Value t88830[] = {Value((x02_47080 + 0.29)), Value((y02_47081 + 0.13)), Value(0.035), TX(4035), Value(0.0)}; invoke(t88829, NM(171), SITE(57352), t88830, uint32_t(5)); }); });
(void)f6009(TX(4036), 0.07, p2_47086, x02_47080, y02_47081, W9_47078);
(void)f6012(p2_47086, x02_47080, W9_47078, g_47089, A3_47076, S44_47077);
(void)f6010(made(SHAPE(986), {Value(true)}), p2_47086, i_47073, at19_47088, g_47089, S44_47077, coat3_47074, A3_47076);
const Value t88831 = listOf(f6011(get(get(element(G.ART2_708, 11.0), NM(826), SITE(57353)), NM(7), SITE(57354)), 0.68, at19_47088, S44_47077, g_47089)); Value a2_47124 = element(t88831, 0.0); Value b_47125 = element(t88831, 1.0);
(void)({ const Value t88832 = p2_47086; ({ const Value t88833[] = {add(a2_47124, Value(0.02)), b_47125, Value(0.045), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.9)}; invoke(t88832, NM(524), SITE(57355), t88833, uint32_t(5)); }); });
(void)({ const Value t88834 = p2_47086; ({ const Value t88835[] = {listed({listed({Value((num(a2_47124) - 0.002)), add(b_47125, Value(0.014))}), listed({add(a2_47124, Value(0.004)), add(b_47125, Value(0.021))})}), G.INK4_2401, Value(0.002)}; invoke(t88834, NM(117), SITE(57356), t88835, uint32_t(3)); }); });
(void)({ const Value t88836 = p2_47086; ({ const Value t88837[] = {listed({listed({add(a2_47124, Value(0.004)), add(b_47125, Value(0.012))}), listed({add(a2_47124, Value(0.012)), add(b_47125, Value(0.019))})}), G.INK4_2401, Value(0.002)}; invoke(t88836, NM(117), SITE(57357), t88837, uint32_t(3)); }); });
}
}
if (equal(m3_47071, Value(7.0))) {
{
(void)f6008(TX(4037), TX(4038), p2_47086, x02_47080, y02_47081, W9_47078, H7_47079);
(void)({ const Value t88838 = p2_47086; ({ const Value t88839[] = {Value(x02_47080), Value((y02_47081 + 0.062)), Value(W9_47078), Value(0.05), TX(4039), Value(0.0)}; invoke(t88838, NM(61), SITE(57358), t88839, uint32_t(6)); }); });
(void)f6009(TX(4040), 0.075, p2_47086, x02_47080, y02_47081, W9_47078);
(void)({ const Value t88840 = p2_47086; ({ const Value t88841[] = {Value(0.36), Value((y02_47081 + 0.24)), Value(0.018), TX(4041), Value(0.0)}; invoke(t88840, NM(171), SITE(57359), t88841, uint32_t(5)); }); });
(void)({ const Value t88842 = p2_47086; ({ const Value t88843[] = {listed({listed({Value(0.075), Value((y02_47081 + 0.04))}), listed({Value(0.085), Value((y02_47081 + 0.19))})}), TX(4042), Value(0.004)}; invoke(t88842, NM(117), SITE(57360), t88843, uint32_t(3)); }); });
(void)({ const Value t88844 = p2_47086; ({ const Value t88845[] = {glue({TX(4043), Value((y02_47081 + 0.175)), TX(4044), Value((y02_47081 + 0.24)), TX(4045), Value((y02_47081 + 0.185)), TX(4007)}), TX(4046)}; invoke(t88844, NM(550), SITE(57361), t88845, uint32_t(2)); }); });
(void)f6012(p2_47086, x02_47080, W9_47078, g_47089, A3_47076, S44_47077);
(void)f6010(undefined, p2_47086, i_47073, at19_47088, g_47089, S44_47077, coat3_47074, A3_47076);
const Value t88846 = listOf(f6011(Value(1.0), 1.43, at19_47088, S44_47077, g_47089)); Value a2_47126 = element(t88846, 0.0); Value b_47127 = element(t88846, 1.0);
(void)({ const Value t88847 = p2_47086; ({ const Value t88848[] = {glue({TX(89), a2_47126, TX(67), b_47127, TX(473), add(a2_47126, Value(0.05)), TX(67), b_47127, TX(473), add(a2_47126, Value(0.047)), TX(67), Value((num(b_47127) - 0.05)), TX(473), add(a2_47126, Value(0.003)), TX(67), Value((num(b_47127) - 0.05)), TX(4007)}), TX(794)}; invoke(t88847, NM(550), SITE(57362), t88848, uint32_t(2)); }); });
for (Walk t88849(listed({Value(0.01), Value(0.024), Value(0.038)})); t88849.next();) { Value q2_47128 = t88849.now();
(void)({ const Value t88850 = p2_47086; ({ const Value t88851[] = {add(a2_47126, q2_47128), Value((num(b_47127) - 0.05)), Value(0.006), Value(0.05), TX(4047), Value(0.0)}; invoke(t88850, NM(61), SITE(57363), t88851, uint32_t(6)); }); });
}
}
}
if (equal(m3_47071, Value(8.0))) {
{
(void)({ const Value t88852 = p2_47086; ({ const Value t88853[] = {Value(x02_47080), Value(y02_47081), Value(W9_47078), Value(H7_47079), TX(4048), Value(0.0)}; invoke(t88852, NM(61), SITE(57364), t88853, uint32_t(6)); }); });
(void)({ const Value t88854 = p2_47086; ({ const Value t88855[] = {glue({TX(4049), Value((y02_47081 + H7_47079)), TX(4050), Value((y02_47081 + H7_47079)), TX(4051), Value((y02_47081 + 0.03)), TX(4052)}), TX(4053), Value(0.0)}; invoke(t88854, NM(550), SITE(57365), t88855, uint32_t(3)); }); });
(void)f6009(TX(4054), 0.055, p2_47086, x02_47080, y02_47081, W9_47078);
(void)f6012(p2_47086, x02_47080, W9_47078, g_47089, A3_47076, S44_47077);
(void)f6010(undefined, p2_47086, i_47073, at19_47088, g_47089, S44_47077, coat3_47074, A3_47076);
const Value t88856 = listOf(f6011(Value(0.0), 0.78, at19_47088, S44_47077, g_47089)); Value a2_47129 = element(t88856, 0.0); Value b_47130 = element(t88856, 1.0);
(void)({ const Value t88857 = p2_47086; ({ const Value t88858[] = {glue({TX(89), Value((num(a2_47129) - 0.035)), TX(67), Value((num(b_47130) - 0.025)), TX(393), a2_47129, TX(67), add(b_47130, Value(0.035)), TX(67), add(a2_47129, Value(0.045)), TX(67), Value((num(b_47130) - 0.01))}), Value(0.0), TX(2050), Value(0.004)}; invoke(t88857, NM(550), SITE(57366), t88858, uint32_t(4)); }); });
}
}
if (equal(m3_47071, Value(9.0))) {
{
(void)({ const Value t88859 = p2_47086; ({ const Value t88860[] = {Value(x02_47080), Value(y02_47081), Value(W9_47078), Value(H7_47079), TX(4055), Value(0.0)}; invoke(t88859, NM(61), SITE(57367), t88860, uint32_t(6)); }); });
(void)f6009(TX(4056), 0.055, p2_47086, x02_47080, y02_47081, W9_47078);
(void)({ const Value t88861 = p2_47086; ({ const Value t88862[] = {Value(0.13), Value((g_47089 + 0.05)), Value(0.15), listed({Value(214.0), Value(190.0), Value(160.0)}), Value(0.3)}; invoke(t88861, NM(524), SITE(57368), t88862, uint32_t(5)); }); });
(void)f6012(p2_47086, x02_47080, W9_47078, g_47089, A3_47076, S44_47077);
(void)f6010(undefined, p2_47086, i_47073, at19_47088, g_47089, S44_47077, coat3_47074, A3_47076);
{ double n4_47131 = 0.0;
for (; (n4_47131 < 7.0); (n4_47131 = (n4_47131 + 1.0))) {
(void)({ const Value t88864 = p2_47086; ({ const Value t88865[] = {Value((0.275 + (n4_47131 * 0.019))), Value(y02_47081), Value(0.0195), Value(H7_47079), (truthy(double(i32(n4_47131) & i32(1.0))) ? TX(4057) : TX(4058)), Value(0.0)}; invoke(t88864, NM(61), SITE(57369), t88865, uint32_t(6)); }); });
} }
(void)({ const Value t88866 = p2_47086; ({ const Value t88867[] = {listed({listed({Value(0.275), Value(y02_47081)}), listed({Value(0.268), Value(y02_47081)}), listed({Value(0.272), Value((y02_47081 + H7_47079))}), listed({Value(0.275), Value((y02_47081 + H7_47079))})}), TX(4059), Value(0.0)}; invoke(t88866, NM(124), SITE(57370), t88867, uint32_t(3)); }); });
}
}
if (equal(m3_47071, Value(10.0))) {
{
(void)({ const Value t88868 = p2_47086; ({ const Value t88869[] = {Value(x02_47080), Value(y02_47081), Value(W9_47078), Value(H7_47079), TX(4060), Value(0.0)}; invoke(t88868, NM(61), SITE(57371), t88869, uint32_t(6)); }); });
{ double n4_47132 = 0.0;
for (; (n4_47132 < 10.0); (n4_47132 = (n4_47132 + 1.0))) {
(void)({ const Value t88871 = p2_47086; ({ const Value t88872[] = {Value((x02_47080 + (n4_47132 * 0.04))), Value(y02_47081), Value(0.018), Value(H7_47079), TX(4061), Value(0.0)}; invoke(t88871, NM(61), SITE(57372), t88872, uint32_t(6)); }); });
} }
(void)f6009(TX(4062), 0.055, p2_47086, x02_47080, y02_47081, W9_47078);
(void)({ const Value t88873 = p2_47086; ({ const Value t88874[] = {Value(0.35), Value((y02_47081 + 0.12)), Value(0.1), listed({Value(255.0), Value(200.0), Value(120.0)}), Value(0.6)}; invoke(t88873, NM(524), SITE(57373), t88874, uint32_t(5)); }); });
(void)f6012(p2_47086, x02_47080, W9_47078, g_47089, A3_47076, S44_47077);
(void)f6010(undefined, p2_47086, i_47073, at19_47088, g_47089, S44_47077, coat3_47074, A3_47076);
(void)({ const Value t88875 = p2_47086; ({ const Value t88876[] = {Value(0.345), Value(g_47089), Value(0.01), Value(0.045), TX(4063)}; invoke(t88875, NM(61), SITE(57374), t88876, uint32_t(5)); }); });
(void)({ const Value t88877 = p2_47086; ({ const Value t88878[] = {TX(4064), TX(4065), Value(0.0)}; invoke(t88877, NM(550), SITE(57375), t88878, uint32_t(3)); }); });
(void)({ const Value t88879 = p2_47086; ({ const Value t88880[] = {TX(4066), TX(4067), TX(4068), Value(0.002)}; invoke(t88879, NM(550), SITE(57376), t88880, uint32_t(4)); }); });
}
}
if (equal(m3_47071, Value(11.0))) {
{
(void)f6008(TX(4069), TX(4070), p2_47086, x02_47080, y02_47081, W9_47078, H7_47079);
(void)f6009(TX(4071), 0.062, p2_47086, x02_47080, y02_47081, W9_47078);
(void)({ const Value t88881 = p2_47086; ({ const Value t88882[] = {listed({listed({Value(0.32), Value(g_47089)}), listed({Value(0.4), Value(g_47089)}), listed({Value(0.36), Value((g_47089 + 0.15))})}), TX(4072)}; invoke(t88881, NM(124), SITE(57377), t88882, uint32_t(2)); }); });
for (Walk t88883(listed({listed({Value(0.345), Value(0.03), TX(4073)}), listed({Value(0.37), Value(0.05), TX(4046)}), listed({Value(0.36), Value(0.09), TX(4073)})})); t88883.next();) { const Value t88884 = listOf(t88883.now()); Value a3_47136 = element(t88884, 0.0); Value b2_47137 = element(t88884, 1.0); Value c3_47138 = element(t88884, 2.0);
(void)({ const Value t88885 = p2_47086; ({ const Value t88886[] = {a3_47136, add(Value(g_47089), b2_47137), Value(0.005), c3_47138, Value(0.0)}; invoke(t88885, NM(171), SITE(57378), t88886, uint32_t(5)); }); });
}
(void)f6012(p2_47086, x02_47080, W9_47078, g_47089, A3_47076, S44_47077);
(void)f6010(undefined, p2_47086, i_47073, at19_47088, g_47089, S44_47077, coat3_47074, A3_47076);
const Value t88887 = listOf(f6011(Value(1.1), 1.13, at19_47088, S44_47077, g_47089)); Value a2_47133 = element(t88887, 0.0); Value b_47134 = element(t88887, 1.0); const Value t88888 = listOf(f6011(Value(1.1), 0.1, at19_47088, S44_47077, g_47089)); Value c2_47135 = element(t88888, 0.0);
(void)({ const Value t88889 = p2_47086; ({ const Value t88890[] = {Value((num(a2_47133) - 0.006)), Value((g_47089 + (0.15 * S44_47077))), Value(0.012), Value(((num(b_47134) - g_47089) - (0.15 * S44_47077))), TX(4074), Value(0.0)}; invoke(t88889, NM(61), SITE(57379), t88890, uint32_t(6)); }); });
(void)({ const Value t88891 = p2_47086; ({ const Value t88892[] = {glue({TX(89), a2_47133, TX(67), b_47134, TX(393), Value((num(a2_47133) - 0.05)), TX(67), add(b_47134, Value(0.045)), TX(67), Value((num(a2_47133) - 0.045)), TX(67), add(b_47134, Value(0.008)), TX(393), Value((num(a2_47133) - 0.04)), TX(67), Value((num(b_47134) - 0.01)), TX(67), a2_47133, TX(67), b_47134, TX(393), add(a2_47133, Value(0.05)), TX(67), add(b_47134, Value(0.045)), TX(67), add(a2_47133, Value(0.045)), TX(67), add(b_47134, Value(0.008)), TX(393), add(a2_47133, Value(0.04)), TX(67), Value((num(b_47134) - 0.01)), TX(67), a2_47133, TX(67), b_47134, TX(4007)}), TX(4075), TX(4076), Value(0.002)}; invoke(t88891, NM(550), SITE(57380), t88892, uint32_t(4)); }); });
(void)({ const Value t88893 = p2_47086; ({ const Value t88894[] = {a2_47133, b_47134, Value(0.008), TX(4077)}; invoke(t88893, NM(171), SITE(57381), t88894, uint32_t(4)); }); });
}
}
return undefined;
}
// function 178400
Value w6208(const Call& c) { Globals& G = *now_; (void)c;   const Value t_47793 = c.fn->held_()[0];  Value p4_47811 = c[0]; 
return ({ const Value t90404[] = {p4_47811, made(SHAPE(1020), {t_47793, Value(1.0)})}; call(G.mouse_2457, undefined, t90404, uint32_t(2)); });
}
// f3 178804
double f6236(double a2_47966, Value u_47964, double W9_47929) { 
return (truthy(u_47964) ? (W9_47929 - a2_47966) : a2_47966);
}
// function 178982
Value w6261(const Call& c) { (void)c;   const Value dim15_47917 = c.fn->held_()[0]; const Value D11_47915 = c.fn->held_()[1]; const Value s2_47906 = c.fn->held_()[2];  Value p2_48026 = c[0]; 
(void)({ const Value t91090 = p2_48026; ({ const Value t91091[] = {Value(0.28), Value(0.34), Value(0.5)}; invoke(t91090, NM(239), SITE(58603), t91091, uint32_t(3)); }); });
(void)({ const Value t91092 = p2_48026; ({ const Value t91093[] = {listed({listed({Value(0.06), Value(0.06)}), listed({Value(0.5), Value(0.06)}), listed({Value(0.55), Value(0.96)}), listed({Value(0.01), Value(0.96)})}), ({ const Value t91094[] = {TX(4475)}; call(dim15_47917, undefined, t91094, uint32_t(1)); })}; invoke(t91092, NM(124), SITE(58604), t91093, uint32_t(2)); }); });
(void)({ const Value t91095 = p2_48026; ({ const Value t91096[] = {listed({listed({Value((-0.02)), Value(0.96)}), listed({Value(0.58), Value(0.96)}), listed({Value(0.52), Value(1.06)}), listed({Value(0.08), Value(1.06)})}), ({ const Value t91097[] = {TX(4476)}; call(dim15_47917, undefined, t91097, uint32_t(1)); })}; invoke(t91095, NM(124), SITE(58605), t91096, uint32_t(2)); }); });
(void)({ const Value t91098 = p2_48026; ({ const Value t91099[] = {Value(0.1), Value(0.08), Value(0.08), TX(1913)}; invoke(t91098, NM(171), SITE(58606), t91099, uint32_t(4)); }); });
(void)({ const Value t91100 = p2_48026; ({ const Value t91101[] = {get(D11_47915, NM(1283), SITE(58607)), Value(0.28), Value(0.5), Value(0.2), ({ const Value t91102[] = {TX(4465)}; call(dim15_47917, undefined, t91102, uint32_t(1)); })}; invoke(t91100, NM(174), SITE(58608), t91101, uint32_t(5)); }); });
(void)({ const Value t91103 = p2_48026; ({ const Value t91104[] = {(truthy(get(s2_47906, NM(2439), SITE(58609))) ? TX(4477) : TX(4478)), Value(0.28), Value(0.38), Value(0.06), ({ const Value t91105[] = {TX(4465)}; call(dim15_47917, undefined, t91105, uint32_t(1)); })}; invoke(t91103, NM(174), SITE(58610), t91104, uint32_t(5)); }); });
return undefined;
}
// function 179693
Value w6310(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_48160 = c.fn->held_()[0];  Value p3_48161 = c[0]; 
return ({ const Value t91590[] = {p3_48161, L5_48160}; call(G.spanner_2439, undefined, t91590, uint32_t(2)); });
}
// at 180869
Value w6395(const Call& c) { Globals& G = *now_; (void)c;   const Value y_48383 = c.fn->held_()[0]; const Value t0_48386 = c.fn->held_()[1]; const Value w_48382 = c.fn->held_()[2]; const Value c3_48389 = c.fn->held_()[3]; const bool v_48384 = truthy(c.fn->held_()[4]); const Value d_48379 = c.fn->held_()[5]; const Value G22_48381 = c.fn->held_()[6]; const double hx7_48392 = num(c.fn->held_()[7]); const double hy2_48393 = num(c.fn->held_()[8]); const Value l_48391 = c.fn->held_()[9]; const Value c22_48388 = c.fn->held_()[10];  Value t_48395 = c[0]; 
Value m3_48396 = ({ const Value t92264 = y_48383; ({ const Value t92265[] = {t_48395}; invoke(t92264, NM(81), SITE(59242), t92265, uint32_t(1)); }); });
if ((({ Value t92266 = get(m3_48396, NM(496), SITE(59243)); equal(t92266, ({ 0.0; undefined; })); }) && less(t_48395, t0_48386, 1))) {
{
(void)({ const double t92267 = 0.0; set(m3_48396, NM(493), Value(t92267), SITE(59244)); t92267; });
if (less(t_48395, add(t0_48386, Value(0.9)), 0)) {
(void)({ Value t92268 = add(element(w_48382, 0.0), Value(0.04)); f6109(m3_48396, t92268, add(element(w_48382, 1.0), Value(0.04)), undefined); });
}
if (less(t_48395, c3_48389, 1)) {
{
(void)({ const Value t92269 = (v_48384 ? TX(1442) : TX(1382)); set(m3_48396, NM(361), t92269, SITE(59245)); t92269; });
}
}
}
}
return made(SHAPE(1049), {({ const Value t92270[] = {d_48379}; call(G.low7_6217, undefined, t92270, uint32_t(1)); }), listed({m3_48396}), listed({({ const Value t92271[] = {d_48379, G22_48381, get(({ const Value t92272[] = {d_48379}; call(G.low7_6217, undefined, t92272, uint32_t(1)); }), NM(380), SITE(59246))}; call(G.ghost_6220, undefined, t92271, uint32_t(3)); })}), listed({Value(function(w6396, "", 1, {t_48395, t0_48386, G22_48381, c3_48389, Value(hx7_48392), Value(hy2_48393), l_48391, c22_48388, d_48379}, 2))})});
}
// view 181056
Value w6441(const Call& c) { (void)c;   const double mid6_48546 = num(c.fn->held_()[0]); const Value G22_48540 = c.fn->held_()[1];  Value t_48547 = c[0]; 
return ((less(t_48547, Value(4.2), 0) || less(t_48547, Value(8.4), 1)) ? listed({Value(mid6_48546), Value(1.2), Value(1.0)}) : listed({Value((num(get(G22_48540, NM(394), SITE(59387))) - 0.1)), Value(0.8), Value(2.6)}));
}
// push 181161
Value f6482(Value t_48665, double hit3_48659) { Globals& G = *now_; 
return (less(t_48665, Value(hit3_48659), 0) ? Value(0.0) : ({ const Value t92674[] = {Value(((f6481(t_48665, hit3_48659) * 1.6) + 0.05))}; call(G.clamp49_6191, undefined, t92674, uint32_t(1)); }));
}
// function 181283
Value w6519(const Call& c) { (void)c;   const Value d1_48766 = c.fn->held_()[0]; const Value d0_48765 = c.fn->held_()[1];  Value q2_48771 = c[0]; 
return Value(({ Value t92937 = get(q2_48771, NM(80), SITE(59710)); equal(t92937, ({ Value t92934; t92934 = ({ const Value t92936 = ({ const Value t92935 = d1_48766; truthy(t92935) ? t92935 : d0_48765; }); if (t92936.none()) goto L92933; get(t92936, NM(80), SITE(59711)); }); L92933: t92934; })); }));
}
// function 181408
Value w6539(const Call& c) { (void)c;   const Value X_48875 = c.fn->held_()[0]; const double py2_48876 = num(c.fn->held_()[1]); const Value hot3_48874 = c.fn->held_()[2];  Value x_48882 = c[0]; Value V5_48883 = c[1]; Value X__48884 = c[2]; 
(void)({ const Value t93044 = x_48882; invoke(t93044, NM(35), SITE(59814), nullptr, uint32_t(0)); });
(void)({ const Value t93045 = TX(742); set(x_48882, NM(517), t93045, SITE(59815)); t93045; });
Value cx_48885 = ({ const Value t93046[] = {Value((num(X_48875) - 1.05))}; call(X__48884, undefined, t93046, uint32_t(1)); }); double y_48886 = ({ Value t93047 = get(V5_48883, NM(8), SITE(59816)); (num(t93047) - ((py2_48876 - 0.3) * num(get(V5_48883, NM(152), SITE(59817))))); });
(void)({ double t93048 = (0.85 * num(get(V5_48883, NM(152), SITE(59818)))); double t93049 = (0.5 * num(get(V5_48883, NM(152), SITE(59819)))); Value t93050 = listed({Value(255.0), Value(96.0), Value(30.0)}); f2028(x_48882, cx_48885, Value(y_48886), Value(t93048), Value(t93049), t93050, Value((0.4 * num(hot3_48874)))); });
(void)({ double t93052 = ({ Value t93051 = get(V5_48883, NM(8), SITE(59820)); (num(t93051) - ((py2_48876 - 0.06) * num(get(V5_48883, NM(152), SITE(59821))))); }); double t93053 = (0.55 * num(get(V5_48883, NM(152), SITE(59822)))); double t93054 = (0.12 * num(get(V5_48883, NM(152), SITE(59823)))); Value t93055 = listed({Value(255.0), Value(170.0), Value(90.0)}); f2028(x_48882, cx_48885, Value(t93052), Value(t93053), Value(t93054), t93055, Value((0.55 * num(hot3_48874)))); });
(void)({ const Value t93056 = x_48882; invoke(t93056, NM(40), SITE(59824), nullptr, uint32_t(0)); });
return undefined;
}
// function 181570
Value w6561(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48995 = c.fn->held_()[0]; const Value old3_48997 = c.fn->held_()[1]; const double fl_48994 = num(c.fn->held_()[2]); const double R6_48991 = num(c.fn->held_()[3]); const Value ox_48999 = c.fn->held_()[4]; const Value oy_49000 = c.fn->held_()[5]; const Value mx_48992 = c.fn->held_()[6]; const Value hx7_48989 = c.fn->held_()[7]; const Value put7_48998 = c.fn->held_()[8]; const Value hy2_48990 = c.fn->held_()[9]; const Value w_48987 = c.fn->held_()[10]; const Value G22_48985 = c.fn->held_()[11]; const Value n3_48986 = c.fn->held_()[12]; const Value c2_48984 = c.fn->held_()[13];  Value p_49002 = c[0]; 
if (less(t_48995, Value(1.4), 3)) {
{
if (less(old3_48997, Value(0.9), 1)) {
(void)({ const Value t93319 = p_49002; ({ const Value t93320[] = {Value(fl_48994), Value(0.0), Value(function(w6562, "", 1, {Value(R6_48991)}, 2))}; invoke(t93319, NM(664), SITE(59957), t93320, uint32_t(3)); }); });
}
(void)({ const Value t93321 = p_49002; ({ const Value t93322[] = {ox_48999, (less(old3_48997, Value(0.97), 1) ? Value(0.02) : oy_49000), Value(function(w6563, "", 1, {Value(R6_48991)}, 2)), Value(0.0), Value(1.0), Value((less(old3_48997, Value(0.97), 1) ? 0.12 : 1.0))}; invoke(t93321, NM(664), SITE(59958), t93322, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t93323[] = {t_48995, Value(2.05), Value(2.7)}; call(G.on9_6254, undefined, t93323, uint32_t(3)); }))) {
(void)({ const Value t93324 = p_49002; ({ const Value t93325[] = {({ const Value t93326[] = {Value((num(mx_48992) - 0.32)), hx7_48989, put7_48998}; call(G.mix26_6249, undefined, t93326, uint32_t(3)); }), ({ const Value t93327[] = {Value(0.5), hy2_48990, put7_48998}; call(G.mix26_6249, undefined, t93327, uint32_t(3)); }), Value(function(w6564, "", 1, {Value(R6_48991)}, 2))}; invoke(t93324, NM(664), SITE(59959), t93325, uint32_t(3)); }); });
}
(void)({ const Value t93328 = p_49002; ({ const Value t93329[] = {Value(((num(hx7_48989) - num(get(w_48987, NM(61), SITE(59960)))) - 1.02)), Value(0.0), Value(function(w6565, "", 1, {w_48987, G22_48985, n3_48986, c2_48984}, 2))}; invoke(t93328, NM(664), SITE(59961), t93329, uint32_t(3)); }); });
if (less(t_48995, Value(4.4), 1)) {
(void)({ const Value t93330 = p_49002; ({ const Value t93331[] = {hx7_48989, hy2_48990, Value((R6_48991 * 0.7)), Value(((-1.0) + (num(t_48995) * 9.0))), Value((1.0 + (num(t_48995) * 9.0))), TX(4808), Value(0.02)}; invoke(t93330, NM(275), SITE(59962), t93331, uint32_t(7)); }); });
}
return undefined;
}
// fx 181817
Value w6625(const Call& c) { Globals& G = *now_; (void)c;   const Value arc2_49206 = c.fn->held_()[0]; const Value wux_49208 = c.fn->held_()[1]; const Value wy_49203 = c.fn->held_()[2]; const Value t_49205 = c.fn->held_()[3]; const Value gr_49210 = c.fn->held_()[4]; const Value gx_49211 = c.fn->held_()[5];  Value x_49214 = c[0]; Value V5_49215 = c[1]; Value X_49216 = c[2]; 
if (truthy(arc2_49206)) {
(void)({ const Value t93674[] = {x_49214, ({ const Value t93675[] = {wux_49208}; call(X_49216, undefined, t93675, uint32_t(1)); }), Value(({ Value t93676 = get(V5_49215, NM(8), SITE(60146)); (num(t93676) - (num(wy_49203) * num(get(V5_49215, NM(152), SITE(60147))))); })), get(V5_49215, NM(152), SITE(60148)), t_49205, Value(22.0), Value(0.7)}; call(G.sparks2_6015, undefined, t93674, uint32_t(7)); });
}
if (truthy(gr_49210)) {
(void)({ const Value t93677[] = {x_49214, ({ const Value t93678[] = {gx_49211}; call(X_49216, undefined, t93678, uint32_t(1)); }), Value(({ Value t93680 = get(V5_49215, NM(8), SITE(60149)); (num(t93680) - ({ Value t93679 = add(wy_49203, Value(0.045)); (num(t93679) * num(get(V5_49215, NM(152), SITE(60150)))); })); })), get(V5_49215, NM(152), SITE(60151)), t_49205, wy_49203}; call(G.stream5_6265, undefined, t93677, uint32_t(6)); });
}
return undefined;
}
// y 184574
double f6746(double u_49740) { 
return (2.5 - (0.34 * std::sin((u_49740 * M_PI))));
}
// function 184653
Value w6753(const Call& c) { (void)c;   const Value show4_49760 = c.fn->held_()[0];  Value c3_49766 = c[0]; 
return Value(({ Value t94655 = get(c3_49766, NM(80), SITE(60896)); equal(t94655, get(show4_49760, NM(80), SITE(60897))); }));
}
// clock7 196974
Value f6901(Value t_50294) { Globals& G = *now_; 
Value time_50295 = ({ const Value t96662 = ({ const Value t96661 = get(get(G.S43_6763, NM(617), SITE(62898)), NM(2090), SITE(62899)); !t96661.none() ? t96661 : get(t_50294, NM(2614), SITE(62900)); }); ({ const Value t96663[] = {Value((truthy(get(get(G.S43_6763, NM(617), SITE(62901)), NM(2090), SITE(62902))) ? 3.0 : 2.0))}; invoke(t96662, NM(437), SITE(62903), t96663, uint32_t(1)); }); }); Value r4_50296 = call(G.rivalData_6796, undefined, nullptr, uint32_t(0)); Value R6_50297 = get(G.HUD_71, NM(617), SITE(62904)); Value up__50298 = call(G.band_82, undefined, nullptr, uint32_t(0));
Value s2_50299 = TX(2);
(void)({ const Value t96664[] = {r4_50296}; call(G.beside7_7163, undefined, t96664, uint32_t(1)); });
if (truthy(({ const Value t96668 = ({ const Value t96666 = ({ const Value t96665 = r4_50296; !truthy(t96665) ? t96665 : Value(less(get(t_50294, NM(1912), SITE(62905)), Value(2.0), 3)); }); !truthy(t96666) ? t96666 : Value(less(get(t_50294, NM(1911), SITE(62906)), Value(1.0), 1)); }); !truthy(t96668) ? t96668 : Value(!truthy(({ const Value t96667 = get(r4_50296, NM(1015), SITE(62907)); !truthy(t96667) ? t96667 : Value(less(lengthOf(get(r4_50296, NM(1911), SITE(62908)), SITE(62909)), Value(2.0), 0)); }))); }))) {
{
Value g_50300 = get(r4_50296, NM(1911), SITE(62910)); Value FIN_50301 = get(get(get(G.S43_6763, NM(1137), SITE(62911)), NM(1556), SITE(62912)), NM(1852), SITE(62913)); double p_50302 = Jmin(num(get(t_50294, NM(1911), SITE(62914))), num(FIN_50301));
if ((looseEqual(get(get(G.S43_6763, NM(617), SITE(62915)), NM(359), SITE(62916)), null) || less(get(t_50294, NM(1911), SITE(62917)), FIN_50301, 0))) {
{
double k_50304 = 1.0;
while ((({ double t96669 = k_50304; (t96669 < (num(lengthOf(g_50300, SITE(62918))) - 1.0)); }) && less(element(g_50300, k_50304), Value(p_50302), 0))) {
(k_50304 = (k_50304 + 1.0));
}
(void)({ Value t96677 = get(G.S43_6763, NM(617), SITE(62921)); ({ const double t96676 = ({ double t96675 = ({ Value t96671 = get(t_50294, NM(97), SITE(62919)); (num(t96671) - num(({ const Value t96670 = get(r4_50296, NM(1069), SITE(62920)); truthy(t96670) ? t96670 : Value(0.0); }))); }); (t96675 - (({ double t96674 = (k_50304 - 1.0); (t96674 + ({ double t96673 = (p_50302 - num(element(g_50300, (k_50304 - 1.0)))); (t96673 / Jmax(0.01, ({ Value t96672 = element(g_50300, k_50304); (num(t96672) - num(element(g_50300, (k_50304 - 1.0)))); }))); })); }) / 10.0)); }); set(t96677, NM(359), Value(t96676), SITE(62922)); t96676; }); });
}
}
Value d_50303 = get(get(G.S43_6763, NM(617), SITE(62923)), NM(359), SITE(62924));
(void)(s2_50299 = glue({(truthy(({ const Value t96680 = get(r4_50296, NM(1015), SITE(62926)); !truthy(t96680) ? t96680 : Value(less(d_50303, Value((-9.99)), 0)); })) ? TX(5246) : glue({({ const Value t96678 = Value(std::fabs(num(d_50303))); ({ const Value t96679[] = {Value(2.0)}; invoke(t96678, NM(437), SITE(62925), t96679, uint32_t(1)); }); }), TX(5075), (less(d_50303, Value(0.0), 0) ? TX(5247) : TX(2906))})), TX(67), ({ const Value t96682 = get(G.S43_6763, NM(617), SITE(62929)); Value t96681 = get(t96682, NM(425), SITE(62927)); if (!truthy(t96681)) { t96681 = (equal(get(r4_50296, NM(91), SITE(62933)), TX(5055)) ? TX(5248) : (truthy(({ const Value t96683 = get(G.S43_6763, NM(680), SITE(62931)); truthy(t96683) ? t96683 : get(r4_50296, NM(1015), SITE(62932)); })) ? get(r4_50296, NM(91), SITE(62930)) : TX(5249))); set(t96682, NM(425), t96681, SITE(62928)); } t96681; })}));
}
}
(void)({ Value t96685 = G.ck_7161; ({ const Value t96684 = (equal(get(t_50294, NM(1912), SITE(62934)), Value(1.0)) ? TX(5250) : (truthy(up__50298) ? TX(2) : time_50295)); set(t96685, NM(109), t96684, SITE(62935)); t96684; }); });
(void)({ Value t96687 = G.cs_7162; ({ const Value t96686 = (truthy(up__50298) ? TX(2) : s2_50299); set(t96687, NM(109), t96686, SITE(62936)); t96686; }); });
(void)({ const Value t96688 = get(G.cs_7162, NM(18), SITE(62937)); ({ const Value t96689[] = {TX(272), Value((!equal(s2_50299, TX(2)) && less(get(get(G.S43_6763, NM(617), SITE(62938)), NM(359), SITE(62939)), Value(0.0), 3)))}; invoke(t96688, NM(19), SITE(62940), t96689, uint32_t(2)); }); });
(void)({ const Value t96690 = time_50295; set(R6_50297, NM(502), t96690, SITE(62941)); t96690; });
(void)({ const Value t96693 = (truthy(s2_50299) ? ({ const Value t96691 = Value(std::fabs(num(get(get(G.S43_6763, NM(617), SITE(62942)), NM(359), SITE(62943))))); ({ const Value t96692[] = {Value(2.0)}; invoke(t96691, NM(437), SITE(62944), t96692, uint32_t(1)); }); }) : TX(2)); set(R6_50297, NM(359), t96693, SITE(62945)); t96693; });
(void)({ const bool t96694 = (!equal(s2_50299, TX(2)) && less(get(get(G.S43_6763, NM(617), SITE(62946)), NM(359), SITE(62947)), Value(0.0), 3)); set(R6_50297, NM(1499), Value(t96694), SITE(62948)); t96694; });
return undefined;
}
// ownOf 791
Value w7039(const Call& c) { Globals& G = *now_; (void)c;     Value car3_50698 = c[0]; Value t_50699 = c[1]; Value calm2_50700 = c[2]; Value but_50701 = c[3]; 
Value L5_50702 = ({ const Value t98435 = ({ const Value t98433 = ({ const Value t98432[] = {car3_50698}; call(G.suits_87, undefined, t98432, uint32_t(1)); }); ({ const Value t98434[] = {Value(function(w7040, "", 1, {but_50701}, 2))}; invoke(t98433, NM(70), SITE(64791), t98434, uint32_t(1)); }); }); ({ const Value t98436[] = {Value(function(w7041, "", 1, {t_50699, calm2_50700}, 2))}; invoke(t98435, NM(16), SITE(64792), t98436, uint32_t(1)); }); });
if (truthy(get(get(G.HUD_71, NM(1173), SITE(64793)), NM(792), SITE(64794)))) {
(void)({ double t98438 = Jmin(num(lengthOf(L5_50702, SITE(64797))), 1.0); ({ const Value t98437 = get(get(G.HUD_71, NM(1173), SITE(64795)), NM(792), SITE(64796)); put(L5_50702, Value(t98438), t98437); t98437; }); });
}
return L5_50702;
}
// setCar 1260
Value w7116(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_51063 = c[0]; 
(void)({ const Value t99215 = car3_51063; set(self, NM(1137), t99215, SITE(65495)); t99215; });
(void)({ const Value t99223 = listed({listed({TX(5464), TX(5467), Value((num(get(car3_51063, NM(2005), SITE(65496))) * 1.1)), get(G.C_30, NM(211), SITE(65497)), Value(0.0), Value(1.0), TX(5429)}), listed({TX(5465), TX(5468), get(car3_51063, NM(2525), SITE(65498)), get(G.C_30, NM(1110), SITE(65499)), Value(0.0), get(G.U_21, NM(152), SITE(65500)), get(G.U_21, NM(126), SITE(65501))}), listed({TX(5466), TX(5282), Value(1.0), get(G.C_30, NM(2026), SITE(65502)), Value(0.0), Value(100.0), TX(5113)}), listed({TX(5217), TX(5469), Value(1.0), get(G.C_30, NM(392), SITE(65503)), Value(0.0), Value(100.0), TX(5113)}), (equal(get(car3_51063, NM(2058), SITE(65519)), TX(1326)) ? (truthy(get(car3_51063, NM(1565), SITE(65510))) ? listed({TX(5387), TX(2825), get(car3_51063, NM(2522), SITE(65504)), get(G.C_30, NM(2054), SITE(65505)), Value(0.0), element(get(get(G.U_21, NM(806), SITE(65506)), NM(2660), SITE(65507)), 0.0), ({ const Value t99216 = G.U_21; ({ const Value t99217[] = {TX(2826)}; invoke(t99216, NM(91), SITE(65508), t99217, uint32_t(1)); }); })}) : listed({TX(199), TX(5470), Value(1.6), get(G.C_30, NM(2054), SITE(65509)), Value((-1.6)), Value(1.0), TX(199)})) : listed({TX(5227), TX(5403), Value((num(get(car3_51063, NM(2054), SITE(65511))) * 1.8)), get(G.C_30, NM(2054), SITE(65512)), Value(0.0), element(get(get(G.U_21, NM(806), SITE(65513)), NM(2054), SITE(65514)), 0.0), ({ const Value t99218 = G.U_21; ({ const Value t99219[] = {TX(5227)}; invoke(t99218, NM(91), SITE(65515), t99219, uint32_t(1)); }); }), ({ const Value t99220 = element(get(get(G.U_21, NM(806), SITE(65516)), NM(2054), SITE(65517)), 2.0); truthy(t99220) ? t99220 : Value(0.0); }), ({ const Value t99221 = G.U_21; ({ const Value t99222[] = {TX(5227), Value(2.0)}; invoke(t99221, NM(2664), SITE(65518), t99222, uint32_t(2)); }); })}))}); set(self, NM(685), t99223, SITE(65520)); t99223; });
(void)({ const Value t99224 = self; invoke(t99224, NM(530), SITE(65521), nullptr, uint32_t(0)); });
(void)({ const bool t99225 = true; set(get(self, NM(103), SITE(65522)), NM(2569), Value(t99225), SITE(65523)); t99225; });
return undefined;
}
// max 2235
Value w7211(const Call& c) { (void)c;     Value r4_51630 = c[0]; 
return Value((std::ceil(((num(r4_51630) * 1.05) / 1000.0)) * 1000.0));
}
// function 2592
Value w7244(const Call& c) { (void)c;   const Value clamp64_51218 = c.fn->held_()[0]; const Value p_51855 = c.fn->held_()[1];  const Value t101155 = listOf(c[0]); Value x_51861 = element(t101155, 0.0); Value f3_51862 = element(t101155, 1.0); Value bad_51863 = element(t101155, 2.0); 
double h4_51864 = (72.0 * num(({ const Value t101156[] = {f3_51862}; call(clamp64_51218, undefined, t101156, uint32_t(1)); })));
(void)({ const Value t101157 = p_51855; ({ const Value t101158[] = {Value((num(x_51861) - 4.0)), Value((49.0 - h4_51864)), Value(8.0), Value(h4_51864), (truthy(bad_51863) ? TX(5729) : TX(5884))}; invoke(t101157, NM(120), SITE(66737), t101158, uint32_t(5)); }); });
return undefined;
}
// function 3333
Value w7307(const Call& c) { (void)c;   const Value clk2_51216 = c.fn->held_()[0]; const Value p_52314 = c.fn->held_()[1]; const Value W9_52317 = c.fn->held_()[2]; const Value st6_52318 = c.fn->held_()[3];  const Value t102295 = listOf(c[0]); Value X_52321 = element(t102295, 0.0); Value y_52322 = element(t102295, 1.0); Value a2_52323 = element(t102295, 2.0); Value b_52324 = element(t102295, 3.0); Value i_52325 = c[1]; 
{ double k_52326 = 0.0;
for (; (k_52326 <= 4.0); (k_52326 = (k_52326 + 1.0))) {
{
Value w_52327 = ({ const Value t102297[] = {Value(((-56.0) + (k_52326 * 28.0)))}; call(clk2_51216, undefined, t102297, uint32_t(1)); }); double c2_52328 = std::cos(num(w_52327)); double s2_52329 = std::sin(num(w_52327));
(void)({ const Value t102298 = p_52314; ({ const Value t102299[] = {W9_52317, Value((truthy(Jmod(k_52326, 2.0)) ? 1.0 : 2.2)), add(X_52321, Value((c2_52328 * 22.0))), add(y_52322, Value((s2_52329 * 22.0))), add(X_52321, Value((c2_52328 * 17.0))), add(y_52322, Value((s2_52329 * 17.0)))}; invoke(t102298, NM(49), SITE(67386), t102299, uint32_t(6)); }); });
}
} }
(void)({ const Value t102300 = p_52314; ({ const Value t102301[] = {a2_52323, Value((num(X_52321) - 15.0)), Value((num(y_52322) - 3.0)), Value(6.4), W9_52317, st6_52318}; invoke(t102300, NM(2732), SITE(67387), t102301, uint32_t(6)); }); });
(void)({ const Value t102302 = p_52314; ({ const Value t102303[] = {b_52324, add(X_52321, Value(15.0)), Value((num(y_52322) - 3.0)), Value(6.4), W9_52317, st6_52318}; invoke(t102302, NM(2732), SITE(67388), t102303, uint32_t(6)); }); });
(void)({ const Value t102304 = p_52314; ({ const Value t102305[] = {element(listed({TX(5491), TX(5492), TX(4146)}), i_52325), X_52321, add(y_52322, Value(13.0)), Value(5.8), TX(6067), made(SHAPE(1299), {Value(26.0)})}; invoke(t102304, NM(440), SITE(67389), t102305, uint32_t(6)); }); });
return undefined;
}
// live 5648
Value w7487(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53354 = c[0]; Value S44_53355 = c[1]; Value D11_53356 = c[2]; Value v_53357 = c[3]; 
Value f3_53358 = ({ const Value t104784[] = {Value(({ Value t104785 = get(v_53357, NM(0), SITE(68968)); (num(t104785) / num(get(S44_53355, NM(130), SITE(68969)))); }))}; call(G.clamp2_136, undefined, t104784, uint32_t(1)); }); double R6_53359 = ({ Value t104786 = get(S44_53355, NM(24), SITE(68970)); (num(t104786) / num(get(S44_53355, NM(130), SITE(68971)))); }); Value t_53360 = get(v_53357, NM(174), SITE(68972));
(void)({ const Value t104787 = self; ({ const Value t104788[] = {p_53354, Value(0.0), Value(Jmin(num(f3_53358), R6_53359)), (truthy(get(v_53357, NM(457), SITE(68973))) ? TX(6366) : TX(309))}; invoke(t104787, NM(417), SITE(68974), t104788, uint32_t(4)); }); });
if (less(f3_53358, Value(R6_53359), 1)) {
(void)({ const Value t104789 = self; ({ const Value t104790[] = {p_53354, Value(R6_53359), f3_53358, TX(6367)}; invoke(t104789, NM(417), SITE(68975), t104790, uint32_t(4)); }); });
}
(void)({ const Value t104791[] = {p_53354, get(v_53357, NM(1110), SITE(68976)), Value(17.0), Value(14.0), Value(50.0), TX(309), Value(74.0), made(SHAPE(1358), {TX(9), Value(700.0), Value(1.0)})}; call(G.num2_173, undefined, t104791, uint32_t(8)); });
(void)({ const Value t104792 = p_53354; ({ const Value t104793[] = {get(v_53357, NM(2740), SITE(68977)), Value(27.0), Value(28.0), Value(9.5), TX(6363), made(SHAPE(1359), {TX(13), Value(1.0), Value(27.0)})}; invoke(t104792, NM(39), SITE(68978), t104793, uint32_t(6)); }); });
if (!truthy(get(p_53354, NM(1890), SITE(68979)))) {
(void)({ const Value t104794 = p_53354; ({ const Value t104795[] = {Value(58.0), Value((-11.0)), Value(44.0), Value(47.0), Value(4.0), ({ const Value t104796 = v_53357; ({ const Value t104797[] = {TX(6368), TX(6369)}; invoke(t104796, NM(190), SITE(68980), t104797, uint32_t(2)); }); })}; invoke(t104794, NM(476), SITE(68981), t104795, uint32_t(6)); }); });
}
(void)({ const Value t104798 = p_53354; ({ const Value t104799[] = {get(v_53357, NM(38), SITE(68982)), Value(80.0), Value(13.5), Value(42.0), TX(309), made(SHAPE(1360), {Value(700.0), Value(1.0), Value(38.0)})}; invoke(t104798, NM(39), SITE(68983), t104799, uint32_t(6)); }); });
Value s2_53361 = ({ const Value t104800[] = {Value((std::fabs(num(({ const Value t104801 = get(t_53360, NM(2207), SITE(68984)); truthy(t104801) ? t104801 : Value(0.0); }))) / 0.3))}; call(G.clamp2_136, undefined, t104800, uint32_t(1)); });
(void)({ const Value t104802 = p_53354; ({ const Value t104803[] = {Value((-74.0)), Value(49.0), Value((68.0 * (1.0 - num(s2_53361)))), Value(7.0), (less(s2_53361, Value(0.66), 1) ? TX(6367) : (less(s2_53361, Value(0.4), 1) ? TX(6370) : TX(6371)))}; invoke(t104802, NM(120), SITE(68985), t104803, uint32_t(5)); }); });
(void)({ const Value t104804 = p_53354; ({ const Value t104805[] = {Value(32.0), Value(49.0), Value((72.0 * num(({ const Value t104806[] = {({ const Value t104807 = get(t_53360, NM(803), SITE(68986)); truthy(t104807) ? t104807 : Value(0.0); })}; call(G.clamp2_136, undefined, t104806, uint32_t(1)); })))), Value(7.0), TX(6372)}; invoke(t104804, NM(120), SITE(68987), t104805, uint32_t(5)); }); });
(void)({ const Value t104808 = p_53354; ({ const Value t104809[] = {Value(0.0), Value((-77.5)), Value(4.6), TX(309), get(v_53357, NM(224), SITE(68988)), TX(6221)}; invoke(t104808, NM(133), SITE(68989), t104809, uint32_t(6)); }); });
for (Walk t104810(listed({listed({Value((-129.0)), Value((-34.0)), TX(6131), Value(equal(get(v_53357, NM(38), SITE(68990)), TX(18)))}), listed({Value((-129.0)), Value((-8.0)), TX(6370), get(t_53360, NM(2761), SITE(68991))}), listed({Value((-129.0)), Value(18.0), TX(6370), get(t_53360, NM(1799), SITE(68992))}), listed({Value(129.0), Value((-34.0)), TX(6130), Value(less(get(t_53360, NM(2695), SITE(68993)), Value(0.7), 0))}), listed({Value(129.0), Value((-8.0)), TX(6130), Value(less(get(t_53360, NM(2694), SITE(68994)), Value(108.0), 1))}), listed({Value(129.0), Value(18.0), TX(6370), Value(less(get(t_53360, NM(2585), SITE(68995)), Value(1.5), 0))})})); t104810.next();) { const Value t104811 = listOf(t104810.now()); Value px3_53362 = element(t104811, 0.0); Value py2_53363 = element(t104811, 1.0); Value c2_53364 = element(t104811, 2.0); Value on14_53365 = element(t104811, 3.0);
(void)({ const Value t104812 = p_53354; ({ const Value t104813[] = {px3_53362, py2_53363, Value(5.0), (truthy(({ const Value t104815 = get(v_53357, NM(220), SITE(68996)); !truthy(t104815) ? t104815 : ({ const Value t104814 = on14_53365; truthy(t104814) ? t104814 : get(v_53357, NM(72), SITE(68997)); }); })) ? c2_53364 : TX(6373))}; invoke(t104812, NM(349), SITE(68998), t104813, uint32_t(4)); }); });
}
return undefined;
}
// function 6440
Value w7559(const Call& c) { (void)c;   const Value p_53712 = c.fn->held_()[0]; const Value f3_53716 = c.fn->held_()[1]; const Value v_53715 = c.fn->held_()[2];  Value i_53719 = c[0]; Value q2_53720 = c[1]; 
return ({ const Value t105945 = p_53712; ({ const Value t105946[] = {Value(104.0), Value((80.0 - (num(i_53719) * 4.8))), Value(24.0), Value(3.2), (truthy(({ const bool t105947 = less(q2_53720, f3_53716, 0); t105947 ? Value(t105947) : get(v_53715, NM(72), SITE(69713)); })) ? TX(6571) : TX(6568))}; invoke(t105945, NM(120), SITE(69714), t105946, uint32_t(5)); }); });
}
// live 6543
Value w7575(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53780 = c[0]; Value S44_53781 = c[1]; Value D11_53782 = c[2]; Value v_53783 = c[3]; 
(void)({ const Value t106085[] = {Value(40.0), Value(function(w7576, "", 2, {v_53783, S44_53781, p_53780, self}, 2))}; call(G.rowOf_175, undefined, t106085, uint32_t(2)); });
if (truthy(get(v_53783, NM(220), SITE(69806)))) {
{
(void)({ const double t106086 = 0.12; set(get(p_53780, NM(7), SITE(69807)), NM(30), Value(t106086), SITE(69808)); t106086; });
(void)({ const Value t106087 = p_53780; ({ const Value t106088[] = {get(v_53783, NM(1110), SITE(69809)), Value(1.5), Value(47.5), Value(44.0), TX(6599), Value(0.0), made(SHAPE(1370), {Value(3.0), Value(0.19), Value(96.0), Value(1.0)})}; invoke(t106087, NM(2739), SITE(69810), t106088, uint32_t(7)); }); });
(void)({ const double t106089 = 1.0; set(get(p_53780, NM(7), SITE(69811)), NM(30), Value(t106089), SITE(69812)); t106089; });
}
}
(void)({ const Value t106090 = p_53780; ({ const Value t106091[] = {get(v_53783, NM(1110), SITE(69813)), Value(0.0), Value(46.0), Value(42.0), TX(6603), TX(6604), made(SHAPE(1300), {Value(3.0), Value(94.0)})}; invoke(t106090, NM(2739), SITE(69814), t106091, uint32_t(7)); }); });
(void)({ const Value t106092 = p_53780; ({ const Value t106093[] = {get(v_53783, NM(2740), SITE(69815)), Value(72.0), Value(60.0), Value(9.6), TX(6600), made(SHAPE(1299), {Value(34.0)})}; invoke(t106092, NM(39), SITE(69816), t106093, uint32_t(6)); }); });
(void)({ const Value t106094 = p_53780; ({ const Value t106095[] = {get(v_53783, NM(38), SITE(69817)), Value((-80.0)), Value(50.0), Value(29.0), ({ const Value t106096 = v_53783; ({ const Value t106097[] = {TX(6603), TX(6605)}; invoke(t106096, NM(190), SITE(69818), t106097, uint32_t(2)); }); }), TX(6604), made(SHAPE(1299), {Value(28.0)})}; invoke(t106094, NM(2739), SITE(69819), t106095, uint32_t(7)); }); });
return undefined;
}
// core 8009
Value w7726(const Call& c) { Globals& G = *now_; (void)c;     Value i_54497 = c[0]; Value C7_54498 = c[1]; Value wide4_54499 = c[2]; 
Value D11_54500 = ({ const Value t107782[] = {i_54497, C7_54498}; call(G.chief_236, undefined, t107782, uint32_t(2)); }); Value l_54501 = ({ const Value t107786 = ({ const Value t107784 = ({ const Value t107783[] = {i_54497}; call(G.norm_225, undefined, t107783, uint32_t(1)); }); ({ const Value t107785[] = {Value(function(w7727, "", 1, {}, 2))}; invoke(t107784, NM(70), SITE(71360), t107785, uint32_t(1)); }); }); ({ const Value t107787[] = {Value(function(w7728, "", 1, {}, 2))}; invoke(t107786, NM(16), SITE(71361), t107787, uint32_t(1)); }); }); Value a2_54503 = f7729(l_54501, D11_54500);
return (less(Value(({ Value t107790 = element(a2_54503, 1.0); (num(t107790) - num(element(a2_54503, 0.0))); })), wide4_54499, 2) ? a2_54503 : f7729(({ const Value t107788 = l_54501; ({ const Value t107789[] = {Value(function(w7732, "", 1, {}, 2))}; invoke(t107788, NM(70), SITE(71362), t107789, uint32_t(1)); }); }), D11_54500));
}
// w 8376
double f7781(double q2_54772, Value r4_54761, Value kc_54765) { 
return ({ double t108398 = (num(r4_54761) * q2_54772); Jmax(t108398, (0.7 / num(kc_54765))); });
}
// line 8786
Value w7829(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(220), SITE(72572)))) {
return undefined;
}
Value G22_54952 = get(self, NM(1421), SITE(72573)); Value n3_54953 = lengthOf(G22_54952, SITE(72574));
if (less(n3_54953, Value(3.0), 1)) {
{
Value s2_54955 = ({ const Value t109021 = G22_54952; ({ const Value t109022[] = {Value(function(w7830, "", 2, {}, 2)), Value(0.0)}; invoke(t109021, NM(132), SITE(72575), t109022, uint32_t(2)); }); });
Value at19_54956 = undefined; Value chip3_54957 = Value(object());
{ try {
(void)(at19_54956 = ({ const Value t109024 = self; invoke(t109024, NM(777), SITE(72576), nullptr, uint32_t(0)); }));
}
 catch (Thrown& t109023) { (void)t109023; 
} }
{ try {
const Value t109027 = ({ const Value t109026 = self; invoke(t109026, NM(2804), SITE(72577), nullptr, uint32_t(0)); }); needObject(t109027); Value F6_54960 = get(t109027, NM(586), SITE(72578)); Value A3_54961 = get(t109027, NM(1502), SITE(72579)); Value ride6_54962 = get(t109027, NM(1595), SITE(72580)); Value pace5_54963 = get(t109027, NM(746), SITE(72581));
double tex2_54964 = 0.0;
if (truthy(F6_54960)) {
for (Walk t109028(({ const Value t109029 = get(F6_54960, NM(1434), SITE(72582)); invoke(t109029, NM(1411), SITE(72583), nullptr, uint32_t(0)); })); t109028.next();) { Value q2_54965 = t109028.now();
(void)(tex2_54964 = ({ double t109032 = tex2_54964; (t109032 + ({ double t109031 = (({ Value t109030 = get(q2_54965, NM(997), SITE(72584)); (num(t109030) * num(get(q2_54965, NM(542), SITE(72585)))); }) * 4.0); (t109031 * (truthy(get(q2_54965, NM(2839), SITE(72586))) ? 1.33 : 1.0)); })); }));
}
}
(void)(chip3_54957 = made(SHAPE(1402), {({ const Value t109033[] = {({ const Value t109034 = pace5_54963; !t109034.none() ? t109034 : Value(0.0); })}; call(G.r1_244, undefined, t109033, uint32_t(1)); }), (truthy(({ Value t109037; t109037 = ({ const Value t109038 = F6_54960; if (t109038.none()) goto L109036; get(t109038, NM(2415), SITE(72597)); }); L109036: t109037; })) ? listed({get(get(F6_54960, NM(872), SITE(72587)), NM(29), SITE(72588)), get(get(F6_54960, NM(872), SITE(72589)), NM(42), SITE(72590)), get(get(F6_54960, NM(2830), SITE(72591)), NM(2670), SITE(72592)), get(get(F6_54960, NM(2830), SITE(72593)), NM(296), SITE(72594)), get(get(F6_54960, NM(1434), SITE(72595)), NM(111), SITE(72596)), ({ const Value t109035[] = {Value((tex2_54964 / 1000000.0))}; call(G.r1_244, undefined, t109035, uint32_t(1)); })}) : Value(0.0)), (truthy(A3_54961) ? listed({get(get(A3_54961, NM(872), SITE(72598)), NM(29), SITE(72599)), get(get(A3_54961, NM(872), SITE(72600)), NM(42), SITE(72601)), get(get(A3_54961, NM(522), SITE(72602)), NM(2840), SITE(72603)), lengthOf(get(get(A3_54961, NM(173), SITE(72604)), NM(806), SITE(72605)), SITE(72606)), get(get(get(A3_54961, NM(173), SITE(72607)), NM(171), SITE(72608)), NM(111), SITE(72609)), get(get(get(A3_54961, NM(173), SITE(72610)), NM(1508), SITE(72611)), NM(111), SITE(72612)), ({ const Value t109039[] = {Value((num(({ const Value t109040 = get(get(A3_54961, NM(522), SITE(72613)), NM(2841), SITE(72614)); truthy(t109040) ? t109040 : Value(0.0); })) / 1000000.0))}; call(G.r1_244, undefined, t109039, uint32_t(1)); }), Value((truthy(({ Value t109042; t109042 = ({ const Value t109043 = ride6_54962; if (t109043.none()) goto L109041; get(t109043, NM(2630), SITE(72615)); }); L109041: t109042; })) ? 1.0 : 0.0))}) : Value(0.0))}));
}
 catch (Thrown& t109025) { (void)t109025; 
} }
(void)({ const Value t109044 = self; ({ const Value t109045[] = {({ Obj* t109046 = object(15); t109046->put(NM(152), TX(4768)); t109046->put(NM(81), at19_54956); t109046->put(NM(2842), ({ const Value t109047[] = {Value(((num(n3_54953) / num(s2_54955)) * 1000.0))}; call(G.r1_244, undefined, t109047, uint32_t(1)); })); t109046->put(NM(1764), lengthOf(({ const Value t109048 = G22_54952; ({ const Value t109049[] = {Value(function(w7831, "", 1, {}, 2))}; invoke(t109048, NM(70), SITE(72616), t109049, uint32_t(1)); }); }), SITE(72617))); t109046->put(NM(126), n3_54953); t109046->put(NM(140), ({ const Value t109050 = listed({Value(21.5), Value(28.0), Value(40.0), Value(60.0), Value(100.0), Value(1000000000.0)}); ({ const Value t109051[] = {Value(function(w7832, "", 3, {G22_54952}, 2))}; invoke(t109050, NM(16), SITE(72618), t109051, uint32_t(1)); }); })); t109046->put(NM(130), Value(Jround(num(({ const Value t109052 = global(NM(14), SITE(72619)); ({ Arr* t109053 = array(1); spread(t109053, G22_54952); const Value t109053r = invoke(t109052, NM(130), SITE(72620), t109053->a, uint32_t(t109053->n)); keep(t109053); t109053r; }); }))))); t109046->put(NM(484), listed({({ const Value t109054[] = {get(self, NM(484), SITE(72621)), Value(0.5)}; call(G.mid_245, undefined, t109054, uint32_t(2)); }), ({ const Value t109055[] = {get(self, NM(484), SITE(72622)), Value(0.95)}; call(G.mid_245, undefined, t109055, uint32_t(2)); }), ({ const Value t109056[] = {get(self, NM(484), SITE(72623)), Value(1.0)}; call(G.mid_245, undefined, t109056, uint32_t(2)); })})); t109046->put(NM(798), ({ const Value t109057 = global(NM(50), SITE(72624)); ({ const Value t109058[] = {({ const Value t109061 = ({ const Value t109059 = global(NM(50), SITE(72625)); ({ const Value t109060[] = {get(self, NM(798), SITE(72626))}; invoke(t109059, NM(71), SITE(72627), t109060, uint32_t(1)); }); }); ({ const Value t109062[] = {Value(function(w7834, "", 1, {self}, 2))}; invoke(t109061, NM(16), SITE(72628), t109062, uint32_t(1)); }); })}; invoke(t109057, NM(1380), SITE(72629), t109058, uint32_t(1)); }); })); t109046->put(NM(2795), (truthy(lengthOf(get(self, NM(2795), SITE(72632)), SITE(72633))) ? listed({({ const Value t109063[] = {get(self, NM(2795), SITE(72630)), Value(0.5)}; call(G.mid_245, undefined, t109063, uint32_t(2)); }), ({ const Value t109064[] = {get(self, NM(2795), SITE(72631)), Value(1.0)}; call(G.mid_245, undefined, t109064, uint32_t(2)); })}) : Value(0.0))); t109046->put(NM(1499), get(self, NM(1499), SITE(72634))); t109046->put(NM(145), ({ const Value t109065[] = {Value((num(get(self, NM(145), SITE(72635))) / 1000000.0))}; call(G.r1_244, undefined, t109065, uint32_t(1)); })); t109046->put(NM(2796), get(self, NM(2796), SITE(72636))); t109046->put(NM(1154), get(self, NM(1154), SITE(72637))); copyInto(t109046, chip3_54957); Value{t109046}; })}; invoke(t109044, NM(2), SITE(72638), t109045, uint32_t(1)); }); });
}
}
Value held6_54954 = get(self, NM(1567), SITE(72639));
(void)({ const Value t109066 = self; invoke(t109066, NM(530), SITE(72640), nullptr, uint32_t(0)); });
(void)({ const Value t109067 = held6_54954; set(self, NM(1567), t109067, SITE(72641)); t109067; });
return undefined;
}
// mix3 9032
Value w7867(const Call& c) { (void)c;     Value a2_55078 = c[0]; Value b_55079 = c[1]; Value t_55080 = c[2]; 
return add(a2_55078, Value(((num(b_55079) - num(a2_55078)) * num(t_55080))));
}
// whirlOf 9979
Value w7924(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_55385 = c[0]; Value r4_55386 = c[1]; 
return (truthy(get(self, NM(1579), SITE(73300))) ? ({ const Value t109961[] = {Value(({ double t109965 = (std::fabs(num(v_55385)) / num(({ const Value t109962 = r4_55386; truthy(t109962) ? t109962 : Value(0.33); }))); (t109965 * num(({ const Value t109963[] = {({ const Value t109964 = get(self, NM(1164), SITE(73299)); truthy(t109964) ? t109964 : Value((1.0 / 60.0)); }), Value((1.0 / 60.0)), Value((1.0 / 30.0))}; call(G.clamp4_264, undefined, t109963, uint32_t(3)); }))); })), Value(0.24), Value(0.72)}; call(G.ease_267, undefined, t109961, uint32_t(3)); }) : Value(0.0));
}
// function 11200
Value w8054(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56061 = c.fn->held_()[0];  Value s2_56076 = c[0]; 
return ({ const Value t111135[] = {K2_56061, Value((-92.0)), Value(21.0), Value((num(s2_56076) * 53.0)), Value(10.0), TX(6928)}; call(G.roll_435, undefined, t111135, uint32_t(6)); });
}
// back 11822
Value w8113(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value P15_56247 = c[0]; 
(void)({ const Value t111629 = P15_56247; ({ const Value t111630[] = {TX(6960), Value(2.6), TX(70), Value(1.0)}; invoke(t111629, NM(128), SITE(74063), t111630, uint32_t(4)); }); });
(void)({ const Value t111631 = P15_56247; ({ const Value t111632[] = {({ const Value t111633[] = {Value(88.0), Value(64.0), Value(118.0), Value(52.6), Value(6.0), Value(0.0), Value(1.6)}; call(G.pan_447, undefined, t111633, uint32_t(7)); }), G.SKY_455, Value(0.28)}; invoke(t111631, NM(116), SITE(74064), t111632, uint32_t(3)); }); });
Value s2_56248 = ({ const Value t111634[] = {P15_56247, self}; call(G.drv_457, undefined, t111634, uint32_t(2)); });
(void)({ const Value t111635[] = {P15_56247, ({ const Value t111636[] = {Value((-80.0)), Value(87.0), Value(80.0), Value(200.0)}; call(G.bx3_445, undefined, t111636, uint32_t(4)); }), Value(function(w8114, "", 0, {P15_56247, s2_56248}, 2))}; call(G.inside3_452, undefined, t111635, uint32_t(3)); });
for (Walk t111637(listed({Value(34.0)})); t111637.next();) { Value x_56249 = t111637.now();
{
(void)({ const Value t111638 = P15_56247; ({ const Value t111639[] = {glue({TX(89), Value((num(x_56249) - 13.0)), TX(6961), Value((num(x_56249) - 13.0)), TX(6962), Value((num(x_56249) - 13.0)), TX(6963), Value((num(x_56249) - 6.0)), TX(6964), add(x_56249, Value(6.0)), TX(6965), add(x_56249, Value(13.0)), TX(6963), add(x_56249, Value(13.0)), TX(6966), add(x_56249, Value(13.0)), TX(6967)}), Value(3.0), TX(119), Value(1.0)}; invoke(t111638, NM(128), SITE(74065), t111639, uint32_t(4)); }); });
(void)({ const Value t111640 = P15_56247; ({ const Value t111641[] = {({ const Value t111642[] = {Value((num(x_56249) - 9.0)), Value(88.0), add(x_56249, Value(9.0)), Value(103.0), Value(4.0)}; call(G.bx3_445, undefined, t111642, uint32_t(5)); }), listed({Value(34.0), Value(36.0), Value(38.0)}), Value(0.95)}; invoke(t111640, NM(129), SITE(74066), t111641, uint32_t(3)); }); });
}
}
(void)({ const Value t111643 = P15_56247; ({ const Value t111644[] = {({ const Value t111645[] = {Value(85.0), Value(62.0), Value(91.6), Value(56.0), Value(4.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t111645, uint32_t(7)); }), TX(119)}; invoke(t111643, NM(116), SITE(74067), t111644, uint32_t(2)); }); });
(void)({ const Value t111646 = P15_56247; ({ const Value t111647[] = {({ const Value t111648[] = {Value(76.0), Value(80.0), Value(88.0), Value(70.0), Value(6.0), Value(1.0), Value(1.0)}; call(G.pan_447, undefined, t111648, uint32_t(7)); }), Value(74.0), Value(90.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.7), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t111646, NM(127), SITE(74068), t111647, uint32_t(4)); }); });
(void)({ const Value t111649[] = {P15_56247, TX(6968)}; call(G.line_468, undefined, t111649, uint32_t(2)); });
(void)({ const Value t111650 = P15_56247; ({ const Value t111651[] = {TX(6969), Value(0.5), TX(123), Value(0.7)}; invoke(t111650, NM(117), SITE(74069), t111651, uint32_t(4)); }); });
(void)({ const Value t111652[] = {P15_56247, listed({listed({Value(52.0), Value(60.0)}), listed({Value(80.0), Value(61.0)}), listed({Value(78.0), Value(73.0)}), listed({Value(54.0), Value(74.0)})}), TX(6970), Value(false), Value(5.0)}; call(G.lam_7231, undefined, t111652, uint32_t(5)); });
(void)({ const Value t111653 = P15_56247; ({ const Value t111654[] = {TX(287), ({ const Value t111655[] = {Value((-8.0)), Value(83.0), Value(8.0), Value(85.0), Value(0.8)}; call(G.bx3_445, undefined, t111655, uint32_t(5)); })}; invoke(t111653, NM(133), SITE(74070), t111654, uint32_t(2)); }); });
(void)({ const Value t111656 = P15_56247; ({ const Value t111657[] = {({ const Value t111658[] = {Value(20.0), Value(46.0), Value(27.0), Value(50.0), Value(3.0)}; call(G.pan_447, undefined, t111658, uint32_t(5)); }), TX(119)}; invoke(t111656, NM(116), SITE(74071), t111657, uint32_t(2)); }); });
return undefined;
}
// first 13951
Value w8271(const Call& c) { (void)c;     Value P15_56610 = c[0]; Value back6_56611 = c[1]; 
Value d_56612 = TX(7094);
if (truthy(back6_56611)) {
{
(void)({ const Value t113824 = P15_56610; ({ const Value t113825[] = {d_56612, listed({Value(122.0), Value(112.0), Value(98.0)})}; invoke(t113824, NM(116), SITE(74692), t113825, uint32_t(2)); }); });
(void)({ const Value t113826 = P15_56610; ({ const Value t113827[] = {d_56612, Value(280.0), Value(306.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t113826, NM(127), SITE(74693), t113827, uint32_t(4)); }); });
}
}
return undefined;
}
// first 14458
Value w8311(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56721 = c[0]; 
(void)({ const Value t114349[] = {P15_56721, Value(118.0), Value(118.0), TX(129)}; call(G.deck_529, undefined, t114349, uint32_t(4)); });
Value O2_56722 = TX(7126);
(void)({ const Value t114350 = P15_56721; ({ const Value t114351[] = {O2_56722, listed({Value(196.0), Value(104.0), Value(26.0)})}; invoke(t114350, NM(116), SITE(74863), t114351, uint32_t(2)); }); });
(void)({ const Value t114352[] = {P15_56721, O2_56722, Value(function(w8312, "", 0, {P15_56721, O2_56722}, 2))}; call(G.inside3_452, undefined, t114352, uint32_t(3)); });
return undefined;
}
// hull 16265
Value w8458(const Call& c) { Globals& G = *now_; (void)c;     Value sec7_57089 = c[0]; Value low9_57090 = c[1]; 
return ({ const Value t116462[] = {({ Value t116467 = add(low9_57090, TX(67)); add(t116467, ({ const Value t116465 = ({ const Value t116463 = sec7_57089; ({ const Value t116464[] = {Value(function(w8459, "", 1, {}, 2))}; invoke(t116463, NM(16), SITE(75591), t116464, uint32_t(1)); }); }); ({ const Value t116466[] = {TX(67)}; invoke(t116465, NM(17), SITE(75592), t116466, uint32_t(1)); }); })); })}; call(G.m_577, undefined, t116462, uint32_t(1)); });
}
// round3 16268
Value w8462(const Call& c) { (void)c;     Value P15_57102 = c[0]; Value d_57103 = c[1]; Value w_57104 = c[2]; Value top3_57105 = c[3]; Value t116471 = c[4]; if (t116471.undef()) t116471 = Value(14.0); Value low9_57106 = t116471; Value t116472 = c[5]; if (t116472.undef()) t116472 = Value(62.0); Value belt2_57107 = t116472; 
(void)({ const Value t116473 = P15_57102; ({ const Value t116474[] = {d_57103, low9_57106, belt2_57107, listed({listed({Value(0.0), TX(1971), Value(0.85)}), listed({Value(0.45), TX(281), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t116473, NM(127), SITE(75593), t116474, uint32_t(4)); }); });
(void)({ const Value t116475 = P15_57102; ({ const Value t116476[] = {d_57103, Value(((-num(w_57104)) / 2.0)), Value((num(w_57104) / 2.0)), listed({listed({Value(0.0), TX(1971), Value(0.75)}), listed({Value(0.05), TX(1971), Value(0.42)}), listed({Value(0.16), TX(1971), Value(0.0)}), listed({Value(0.84), TX(1971), Value(0.0)}), listed({Value(0.95), TX(1971), Value(0.42)}), listed({Value(1.0), TX(1971), Value(0.75)})})}; invoke(t116475, NM(131), SITE(75594), t116476, uint32_t(4)); }); });
(void)({ const Value t116477 = P15_57102; ({ const Value t116478[] = {d_57103, belt2_57107, top3_57105, listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.34)})})}; invoke(t116477, NM(127), SITE(75595), t116478, uint32_t(4)); }); });
return undefined;
}
// function 17252
Value w8494(const Call& c) { (void)c;   const Value k_57339 = c.fn->held_()[0];  Value p_57342 = c[0]; 
if (equal(p_57342, TX(247))) {
return p_57342;
}
Value h4_57343 = ({ const Value t118603 = p_57342; ({ const Value t118604[] = {TX(253)}; invoke(t118603, NM(202), SITE(76318), t118604, uint32_t(1)); }); }); const Value t118611 = listOf(({ const Value t118609 = ({ const Value t118607 = ({ const Value t118605 = p_57342; ({ const Value t118606[] = {TX(253), TX(2)}; invoke(t118605, NM(1654), SITE(76319), t118606, uint32_t(2)); }); }); ({ const Value t118608[] = {TX(1)}; invoke(t118607, NM(20), SITE(76320), t118608, uint32_t(1)); }); }); ({ const Value t118610[] = {global(NM(305), SITE(76321))}; invoke(t118609, NM(16), SITE(76322), t118610, uint32_t(1)); }); })); Value a2_57344 = element(t118611, 0.0); Value b_57345 = element(t118611, 1.0);
return glue({Value((num(a2_57344) * num(k_57339))), TX(1), b_57345, (truthy(h4_57343) ? TX(253) : TX(2))});
}
// at 18511
Value w8531(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t120908 = get(self, NM(806), SITE(77143)); element(t120908, (num(lengthOf(get(self, NM(806), SITE(77144)), SITE(77145))) - 1.0)); });
}
// function 23967
Value w8651(const Call& c) { (void)c;     const Value t121663 = listOf(c[0]); Value x_58029 = element(t121663, 0.0); Value r4_58030 = element(t121663, 1.0); Value rim4_58031 = element(t121663, 2.0); Value style_58032 = element(t121663, 3.0); Value kind3_58033 = element(t121663, 4.0); 
return made(SHAPE(1455), {Value((num(x_58029) / 100.0)), Value((num(r4_58030) / 100.0)), Value((num(r4_58030) / 100.0)), Value((num(rim4_58031) / 100.0)), style_58032, ({ const Value t121664 = kind3_58033; truthy(t121664) ? t121664 : TX(2); })});
}
// rgb4 24037
Value w8682(const Call& c) { (void)c;     Value h4_58087 = c[0]; 
return ({ const Value t121833 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t121834[] = {Value(function(w8683, "", 1, {h4_58087}, 2))}; invoke(t121833, NM(16), SITE(77679), t121834, uint32_t(1)); }); });
}
// fingers 24047
Value w8688(const Call& c) { (void)c;     Value a2_58101 = c[0]; Value on14_58102 = c[1]; 
double x_58103 = ({ Value t121861 = element(get(a2_58101, NM(183), SITE(77688)), 0.0); (num(t121861) - num(element(get(a2_58101, NM(2879), SITE(77689)), 0.0))); }); double y_58104 = ({ Value t121862 = element(get(a2_58101, NM(183), SITE(77690)), 1.0); (num(t121862) - num(element(get(a2_58101, NM(2879), SITE(77691)), 1.0))); }); double g_58105 = ({ const double t121863 = Jhypot(x_58103, y_58104); truthy(t121863) ? t121863 : 1.0; }); double ux_58106 = (x_58103 / g_58105); double uy_58107 = (y_58104 / g_58105);
return ({ const Value t121866 = ({ const Value t121864 = listed({Value((-1.0)), Value(0.0), Value(1.0)}); ({ const Value t121865[] = {Value(function(w8691, "", 1, {on14_58102, a2_58101, Value(ux_58106), Value(uy_58107)}, 2))}; invoke(t121864, NM(16), SITE(77692), t121865, uint32_t(1)); }); }); ({ const Value t121867[] = {f277(glue({f8689((-1.0), (-3.0), 1.6, a2_58101, ux_58106, uy_58107), TX(67), f8689(3.0, (-7.0), 1.4, a2_58101, ux_58106, uy_58107)}))}; invoke(t121866, NM(358), SITE(77693), t121867, uint32_t(1)); }); });
}
// draw 34043
Value w9087(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60290 = c[0]; 
(void)({ const Value t136701[] = {P15_60290, Value(1.4), Value(24.6)}; call(G.stalks_751, undefined, t136701, uint32_t(3)); });
Value c2_60291 = listed({Value(40.0), Value(43.0), Value(47.0)});
for (Walk t136702(listed({Value((-1.0)), Value(1.0)})); t136702.next();) { Value k_60292 = t136702.now();
(void)({ const Value t136703[] = {P15_60290, listed({listed({Value((num(k_60292) * 4.0)), Value(0.4)}), listed({Value((num(k_60292) * 16.6)), Value(3.0)})}), Value(7.4), Value(4.6), c2_60291}; call(G.spoke2_749, undefined, t136703, uint32_t(5)); });
}
(void)({ const Value t136704[] = {P15_60290, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-16.6))})}), Value(6.4), Value(4.2), c2_60291}; call(G.spoke2_749, undefined, t136704, uint32_t(5)); });
(void)({ const Value t136705[] = {P15_60290, Value(18.2), Value(3.0), listed({Value(34.0), Value(37.0), Value(40.0)})}; call(G.rim_748, undefined, t136705, uint32_t(4)); });
(void)({ const Value t136706 = P15_60290; ({ const Value t136707[] = {({ const Value t136708[] = {Value(0.0), Value(0.4), Value(6.6)}; call(G.ov4_741, undefined, t136708, uint32_t(3)); }), Value((-6.4)), Value(7.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(33.0)})}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(83.0)})})})}; invoke(t136706, NM(127), SITE(83183), t136707, uint32_t(4)); }); });
(void)({ const Value t136709 = P15_60290; ({ const Value t136710[] = {({ const Value t136711[] = {Value(0.0), Value(0.4), Value(6.6)}; call(G.ov4_741, undefined, t136711, uint32_t(3)); }), Value(0.35), TX(70), Value(0.7)}; invoke(t136709, NM(117), SITE(83184), t136710, uint32_t(4)); }); });
{ double k_60293 = 0.0;
for (; (k_60293 < 6.0); (k_60293 = (k_60293 + 1.0))) {
(void)({ const Value t136713 = P15_60290; ({ const Value t136714[] = {({ const Value t136715[] = {Value((5.2 * std::cos((k_60293 * 1.047)))), Value((0.4 + (5.2 * std::sin((k_60293 * 1.047))))), Value(0.5)}; call(G.ov4_741, undefined, t136715, uint32_t(3)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t136713, NM(116), SITE(83185), t136714, uint32_t(2)); }); });
} }
(void)({ const Value t136716 = P15_60290; ({ const Value t136717[] = {({ const Value t136718[] = {Value(0.0), Value(0.4), Value(3.6)}; call(G.ov4_741, undefined, t136718, uint32_t(3)); }), TX(70)}; invoke(t136716, NM(116), SITE(83186), t136717, uint32_t(2)); }); });
(void)({ const Value t136719 = P15_60290; ({ const Value t136720[] = {({ const Value t136721[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ov4_741, undefined, t136721, uint32_t(3)); }), listed({Value(216.0), Value(178.0), Value(28.0)})}; invoke(t136719, NM(116), SITE(83187), t136720, uint32_t(2)); }); });
(void)({ const Value t136722 = P15_60290; ({ const Value t136723[] = {({ const Value t136724[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ov4_741, undefined, t136724, uint32_t(3)); }), Value((-2.4)), Value(3.4), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t136722, NM(127), SITE(83188), t136723, uint32_t(4)); }); });
return undefined;
}
// also 36392
Value w9292(const Call& c) { (void)c;     Value P15_61364 = c[0]; Value near15_61365 = c[1]; Value far8_61366 = c[2]; 
(void)({ const Value t140664 = P15_61364; ({ const Value t140665[] = {({ const Value t140666 = far8_61366; ({ const Value t140667[] = {TX(11430)}; invoke(t140666, NM(124), SITE(84587), t140667, uint32_t(1)); }); }), listed({Value(96.0), Value(102.0), Value(107.0)})}; invoke(t140664, NM(116), SITE(84588), t140665, uint32_t(2)); }); });
(void)({ const Value t140668 = P15_61364; ({ const Value t140669[] = {({ const Value t140670 = far8_61366; ({ const Value t140671[] = {TX(11431)}; invoke(t140670, NM(124), SITE(84589), t140671, uint32_t(1)); }); }), TX(70)}; invoke(t140668, NM(116), SITE(84590), t140669, uint32_t(2)); }); });
{ double y_61367 = (-26.4);
for (; (y_61367 > (-33.0)); (void)(y_61367 = (y_61367 - 1.8))) {
(void)({ const Value t140673 = P15_61364; ({ const Value t140674[] = {({ const Value t140675 = far8_61366; ({ const Value t140676[] = {listed({listed({Value(69.0), Value(y_61367)}), listed({Value(76.2), Value((y_61367 - 0.4))})}), Value(false)}; invoke(t140675, NM(124), SITE(84591), t140676, uint32_t(2)); }); }), Value(0.35), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t140673, NM(117), SITE(84592), t140674, uint32_t(4)); }); });
} }
return undefined;
}
// door 37208
Value w9342(const Call& c) { (void)c;     Value D11_61524 = c[0]; 
(void)({ const Value t141684 = D11_61524; ({ const Value t141685[] = {TX(11423), Value(0.4), TX(70), Value(0.8)}; invoke(t141684, NM(117), SITE(85074), t141685, uint32_t(4)); }); });
{ double b_61525 = 4.0;
for (; (b_61525 < 60.0); (void)(b_61525 = (b_61525 + 7.0))) {
(void)({ const Value t141687 = D11_61524; ({ const Value t141688[] = {({ const Value t141689 = D11_61524; ({ const Value t141690[] = {Value(b_61525), Value(1.7), Value(0.5)}; invoke(t141689, NM(15), SITE(85075), t141690, uint32_t(3)); }); }), listed({Value(140.0), Value(146.0), Value(150.0)})}; invoke(t141687, NM(116), SITE(85076), t141688, uint32_t(2)); }); });
} }
(void)({ const Value t141691 = D11_61524; ({ const Value t141692[] = {({ const Value t141693 = D11_61524; ({ const Value t141694[] = {Value(9.0), Value(9.0), Value(19.0), Value(12.4), Value(1.0)}; invoke(t141693, NM(476), SITE(85077), t141694, uint32_t(5)); }); }), TX(70)}; invoke(t141691, NM(116), SITE(85078), t141692, uint32_t(2)); }); });
(void)({ const Value t141695 = D11_61524; ({ const Value t141696[] = {TX(11581), Value(1.2), TX(59), Value(0.9), Value(2.0)}; invoke(t141695, NM(117), SITE(85079), t141696, uint32_t(5)); }); });
(void)({ const Value t141697 = D11_61524; ({ const Value t141698[] = {TX(11582), Value(0.5), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.7)}; invoke(t141697, NM(48), SITE(85080), t141698, uint32_t(4)); }); });
(void)({ const Value t141699 = D11_61524; ({ const Value t141700[] = {({ const Value t141701 = D11_61524; ({ const Value t141702[] = {Value(26.0), Value(16.0), Value(48.0), Value(30.0), Value(2.0)}; invoke(t141701, NM(476), SITE(85081), t141702, uint32_t(5)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t141699, NM(116), SITE(85082), t141700, uint32_t(2)); }); });
(void)({ const Value t141703 = D11_61524; ({ const Value t141704[] = {({ const Value t141705 = D11_61524; ({ const Value t141706[] = {Value(26.0), Value(16.0), Value(48.0), Value(30.0), Value(2.0)}; invoke(t141705, NM(476), SITE(85083), t141706, uint32_t(5)); }); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t141703, NM(48), SITE(85084), t141704, uint32_t(4)); }); });
return undefined;
}
// to 37517
Value w9358(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_61603 = c[0]; Value w_61604 = c[1]; 
Value H7_61605 = get(self, NM(542), SITE(85201)); double d_61606 = (({ double t141925 = (num(element(H7_61605, 6.0)) * num(u_61603)); (t141925 + (num(element(H7_61605, 7.0)) * num(w_61604))); }) + 1.0); double x_61607 = ({ const double t141928 = (num(({ double t141927 = ({ double t141926 = (num(element(H7_61605, 0.0)) * num(u_61603)); (t141926 + (num(element(H7_61605, 1.0)) * num(w_61604))); }); add(Value(t141927), element(H7_61605, 2.0)); })) / d_61606); set(self, NM(477), Value(t141928), SITE(85202)); t141928; }); double y_61608 = ({ const double t141931 = (num(({ double t141930 = ({ double t141929 = (num(element(H7_61605, 3.0)) * num(u_61603)); (t141929 + (num(element(H7_61605, 4.0)) * num(w_61604))); }); add(Value(t141930), element(H7_61605, 5.0)); })) / d_61606); set(self, NM(560), Value(t141931), SITE(85203)); t141931; });
(void)({ const double t141933 = std::fabs((({ Value t141932 = element(H7_61605, 0.0); (num(t141932) - (x_61607 * num(element(H7_61605, 6.0)))); }) / d_61606)); set(self, NM(2898), Value(t141933), SITE(85204)); t141933; });
(void)({ const double t141935 = std::fabs((({ Value t141934 = element(H7_61605, 4.0); (num(t141934) - (y_61608 * num(element(H7_61605, 7.0)))); }) / d_61606)); set(self, NM(2897), Value(t141935), SITE(85205)); t141935; });
return undefined;
}
// put7 37539
Value w9363(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value G22_61622 = c.fn->held_()[0]; const Value L5_61623 = c.fn->held_()[1];  Value u_61625 = c[0]; Value d_61626 = c[1]; Value q2_61627 = c[2]; 
double a0_61628 = ({ Value t141964 = ({ const Value t141963 = get(q2_61627, NM(2730), SITE(85235)); !t141963.none() ? t141963 : Value(2.0); }); (num(t141964) * G.RAD2_974); });
double r12_61629 = (num(d_61626) * 1.27);
double w_61630 = (less(get(q2_61627, NM(2730), SITE(85238)), Value(45.0), 1) ? (-2.0) : ({ Value t141967 = ({ const Value t141965 = self; ({ const Value t141966[] = {u_61625, add(u_61625, Value((r12_61629 * 0.95))), get(q2_61627, NM(433), SITE(85236))}; invoke(t141965, NM(723), SITE(85237), t141966, uint32_t(3)); }); }); (num(t141967) - (0.035 * num(d_61626))); }));
(void)(r12_61629 = ({ double t141969 = r12_61629; Jmin(t141969, ({ double t141968 = ((num(G22_61622) - w_61630) - 1.5); (t141968 / (truthy(get(q2_61627, NM(1535), SITE(85239))) ? 1.06 : 1.0)); })); }));
Value arm3_61631 = made(SHAPE(1505), {u_61625, Value(w_61630), Value(({ double t141970 = r12_61629; (t141970 - Jmin(num(d_61626), (r12_61629 - 5.0))); })), Value(r12_61629), Value(a0_61628), Value(0.0), ({ const Value t141971 = get(q2_61627, NM(1535), SITE(85240)); truthy(t141971) ? t141971 : Value(0.0); }), ({ const Value t141972 = get(q2_61627, NM(2899), SITE(85241)); truthy(t141972) ? t141972 : Value(0.0); }), ({ const Value t141973 = get(q2_61627, NM(1847), SITE(85242)); truthy(t141973) ? t141973 : Value(0.0); }), Value(((num(u_61625) * 0.7) + 50.0))});
Value fits3_61632 = Value(function(w9364, "fits3", 1, {arm3_61631, u_61625, Value(w_61630), self}, 2));
while ((less(get(arm3_61631, NM(1676), SITE(85243)), Value(20.0), 1) && !truthy(({ const Value t141980 = ({ const Value t141978 = ({ const Value t141976 = ({ const Value t141974[] = {Value(a0_61628)}; call(fits3_61632, undefined, t141974, uint32_t(1)); }); !truthy(t141976) ? t141976 : ({ const Value t141975[] = {Value((25.0 * G.RAD2_974))}; call(fits3_61632, undefined, t141975, uint32_t(1)); }); }); !truthy(t141978) ? t141978 : ({ const Value t141977[] = {Value((45.0 * G.RAD2_974))}; call(fits3_61632, undefined, t141977, uint32_t(1)); }); }); !truthy(t141980) ? t141980 : ({ const Value t141979[] = {Value((65.0 * G.RAD2_974))}; call(fits3_61632, undefined, t141979, uint32_t(1)); }); })))) {
{
(void)({ const Value t141981 = arm3_61631; const Value t141983 = get(t141981, NM(1676), SITE(85244)); const double t141984 = (num(t141983) - 1.0); set(t141981, NM(1676), Value(t141984), SITE(85245)); t141984; });
(void)({ const double t141985 = Jmax(5.0, (num(get(arm3_61631, NM(1675), SITE(85246))) - 1.0)); set(arm3_61631, NM(1675), Value(t141985), SITE(85247)); t141985; });
}
}
double most2_61633 = ({ Value t141987 = ({ const Value t141986 = get(q2_61627, NM(2731), SITE(85248)); !t141986.none() ? t141986 : Value(112.0); }); (num(t141987) * G.RAD2_974); });
double a2_61634 = Jmin(most2_61633, (80.0 * G.RAD2_974));
while (truthy(({ const bool t141990 = (a2_61634 < most2_61633); !t141990 ? Value(t141990) : ({ const Value t141988[] = {Value(({ double t141989 = a2_61634; (t141989 + G.RAD2_974); }))}; call(fits3_61632, undefined, t141988, uint32_t(1)); }); }))) {
(void)(a2_61634 = ({ double t141991 = a2_61634; (t141991 + G.RAD2_974); }));
}
(void)({ const double t141992 = a2_61634; set(arm3_61631, NM(2731), Value(t141992), SITE(85249)); t141992; });
(void)({ const Value t141993 = L5_61623; ({ const Value t141994[] = {arm3_61631}; invoke(t141993, NM(2), SITE(85250), t141994, uint32_t(1)); }); });
return undefined;
}
// beginPath 38246
Value w9417(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
(void)(G.has2_1068 = (G.held_1069 = false));
(void)(G.x0_1056 = (G.y0_1057 = Value(1000000000.0)));
(void)(G.x1_1058 = (G.y1_1059 = Value((-1000000000.0))));
(void)({ const Value t142187 = get(G.P_1053, NM(119), SITE(85399)); ({ const Value t142188[] = {self}; invoke(t142187, NM(516), SITE(85400), t142188, uint32_t(1)); }); });
return undefined;
}
// function 38557
Value w9453(const Call& c) { (void)c;     Value i_61894 = c[0]; 
return get(i_61894, NM(103), SITE(85573));
}
// words 39302
Value w9532(const Call& c) { (void)c;     Value t_62290 = c[0]; 
return ({ const Value t143009[] = {({ const Value t143011 = ({ const Value t143010 = t_62290; invoke(t143010, NM(328), SITE(86016), nullptr, uint32_t(0)); }); ({ const Value t143012[] = {regex(TX(244), "")}; invoke(t143011, NM(20), SITE(86017), t143012, uint32_t(1)); }); })}; construct(global(NM(306), SITE(86018)), t143009, uint32_t(1)); });
}
// doyOf 39883
Value w9550(const Call& c) { (void)c;     Value K2_62341 = c[0]; 
return Value(Jmod(num(({ Value t143072 = get(get(K2_62341, NM(500), SITE(86065)), NM(629), SITE(86066)); add(t143072, Value((num(get(get(K2_62341, NM(268), SITE(86067)), NM(174), SITE(86068))) / 24.0))); })), 365.0));
}
// shores 40143
Value w9571(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_62447 = c[0]; Value X_62448 = c[1]; Value t143261 = c[2]; if (t143261.undef()) t143261 = Value(false); Value on14_62449 = t143261; 
double u_62450 = ({ double t143262 = (num(X_62448) - num(get(b_62447, NM(103), SITE(86235)))); (t143262 / num(get(b_62447, NM(295), SITE(86236)))); }); double a2_62451 = Jmin(1.0, std::fabs(u_62450));
if (((a2_62451 >= 1.0) && !truthy(on14_62449))) {
return null;
}
Value sd_62452 = get(get(self, NM(4), SITE(86237)), NM(492), SITE(86238)); double n3_62453 = double(i32(num(get(b_62447, NM(495), SITE(86239)))) & i32(65535.0));
if (truthy(get(get(b_62447, NM(152), SITE(86240)), NM(617), SITE(86241)))) {
{
double away3_62458 = (1.0 + (4.5 * Jpow(num(({ const Value t143263[] = {Value(a2_62451), Value(0.55), Value(1.0)}; call(G.ease_267, undefined, t143263, uint32_t(3)); })), 2.0))); double bend4_62459 = (truthy(get(get(b_62447, NM(152), SITE(86244)), NM(707), SITE(86245))) ? 1.0 : ({ double t143266 = (1.0 + (0.2 * num(add(Value(1.0), ({ const Value t143264[] = {sd_62452, Value((2640.0 + n3_62453)), Value((num(X_62448) / (num(get(b_62447, NM(450), SITE(86242))) * 1.9)))}; call(G.noise_269, undefined, t143264, uint32_t(3)); }))))); (t143266 + (0.05 * num(({ const Value t143265[] = {sd_62452, Value((2641.0 + n3_62453)), Value((num(X_62448) / (num(get(b_62447, NM(450), SITE(86243))) * 0.5)))}; call(G.noise_269, undefined, t143265, uint32_t(3)); })))); })); double z_62460 = ((num(get(b_62447, NM(450), SITE(86246))) * away3_62458) * bend4_62459);
return listed({Value(z_62460), Value((z_62460 + ({ double t143271 = ({ double t143269 = ({ Value t143267 = get(b_62447, NM(57), SITE(86247)); (num(t143267) - num(get(b_62447, NM(450), SITE(86248)))); }); (t143269 * (truthy(get(get(b_62447, NM(152), SITE(86250)), NM(707), SITE(86251))) ? 1.0 : (0.8 + (0.35 * num(({ const Value t143268[] = {sd_62452, Value((2642.0 + n3_62453)), Value((num(X_62448) / (num(get(b_62447, NM(450), SITE(86249))) * 0.8)))}; call(G.noise_269, undefined, t143268, uint32_t(3)); })))))); }); (t143271 * (1.0 - num(({ const Value t143270[] = {Value(a2_62451), Value(0.8), Value(1.0)}; call(G.ease_267, undefined, t143270, uint32_t(3)); })))); })))});
}
}
double v_62454 = (truthy(get(get(b_62447, NM(152), SITE(86252)), NM(707), SITE(86253))) ? (1.0 - num(({ const Value t143272[] = {Value(a2_62451), Value(0.86), Value(1.0)}; call(G.ease_267, undefined, t143272, uint32_t(3)); }))) : Jpow((1.0 - (a2_62451 * a2_62451)), 0.42)); double s1_62455 = (90.0 + (num(get(b_62447, NM(450), SITE(86254))) * 0.5)); double p_62456 = (v_62454 * num(({ const Value t143273[] = {Value(({ double t143276 = (0.86 + (0.14 * num(({ const Value t143274[] = {sd_62452, Value((2643.0 + n3_62453)), Value((num(X_62448) / s1_62455))}; call(G.noise_269, undefined, t143274, uint32_t(3)); })))); (t143276 - (0.05 * std::fabs(num(({ const Value t143275[] = {sd_62452, Value((2645.0 + n3_62453)), Value(((num(X_62448) / s1_62455) * 3.3))}; call(G.noise_269, undefined, t143275, uint32_t(3)); }))))); })), Value(0.5), Value(1.0)}; call(G.clamp4_264, undefined, t143273, uint32_t(3)); }))); double q2_62457 = (v_62454 * num(({ const Value t143277[] = {Value(({ double t143280 = (0.8 + (0.24 * num(({ const Value t143278[] = {sd_62452, Value((2644.0 + n3_62453)), Value((num(X_62448) / (s1_62455 * 1.3)))}; call(G.noise_269, undefined, t143278, uint32_t(3)); })))); (t143280 + (0.07 * num(({ const Value t143279[] = {sd_62452, Value((2646.0 + n3_62453)), Value(((num(X_62448) / s1_62455) * 3.1))}; call(G.noise_269, undefined, t143279, uint32_t(3)); })))); })), Value(0.4), Value(1.05)}; call(G.clamp4_264, undefined, t143277, uint32_t(3)); })));
return listed({Value(({ Value t143282 = get(b_62447, NM(58), SITE(86255)); (num(t143282) * std::exp(({ double t143281 = (-num(get(b_62447, NM(329), SITE(86256)))); (t143281 * (truthy(get(get(b_62447, NM(152), SITE(86257)), NM(707), SITE(86258))) ? v_62454 : p_62456)); }))); })), Value(({ Value t143284 = get(b_62447, NM(58), SITE(86259)); (num(t143284) * std::exp(({ Value t143283 = get(b_62447, NM(329), SITE(86260)); (num(t143283) * (truthy(get(get(b_62447, NM(152), SITE(86261)), NM(707), SITE(86262))) ? v_62454 : q2_62457)); }))); }))});
}
// longRoof 40529
Value w9593(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62537 = c[0]; Value P15_62538 = c[1]; Value a2_62539 = c[2]; Value w_62540 = c[3]; Value eave_62541 = c[4]; Value top3_62542 = c[5]; Value hip_62543 = c[6]; Value col_62544 = c[7]; Value lines7_62545 = c[8]; 
(void)({ const Value t143424 = P15_62538; ({ const Value t143425[] = {listed({listed({Value((num(a2_62539) - 0.6)), eave_62541}), listed({add(a2_62539, hip_62543), top3_62542}), listed({Value((num(add(a2_62539, w_62540)) - num(hip_62543))), top3_62542}), listed({add(add(a2_62539, w_62540), Value(0.6)), eave_62541})}), col_62544}; invoke(t143424, NM(562), SITE(86375), t143425, uint32_t(2)); }); });
if (truthy(lines7_62545)) {
{
Value l_62546 = Value(array());
{ double e_62547 = 1.0;
for (; less(Value(e_62547), lines7_62545, 0); (e_62547 = (e_62547 + 1.0))) {
{
double u_62548 = (e_62547 / num(lines7_62545));
(void)({ const Value t143427 = l_62546; ({ const Value t143428[] = {listed({listed({Value(({ double t143429 = (num(a2_62539) - 0.6); (t143429 + (num(add(hip_62543, Value(0.6))) * u_62548)); })), ({ const Value t143430[] = {eave_62541, top3_62542, Value(u_62548)}; call(G.mix3_265, undefined, t143430, uint32_t(3)); })}), listed({Value(({ Value t143431 = add(add(a2_62539, w_62540), Value(0.6)); (num(t143431) - (num(add(hip_62543, Value(0.6))) * u_62548)); })), ({ const Value t143432[] = {eave_62541, top3_62542, Value(u_62548)}; call(G.mix3_265, undefined, t143432, uint32_t(3)); })})})}; invoke(t143427, NM(2), SITE(86376), t143428, uint32_t(1)); }); });
}
} }
(void)({ const Value t143433 = P15_62538; ({ const Value t143434[] = {l_62546, ({ const Value t143435 = K2_62537; ({ const Value t143436[] = {({ const Value t143437 = K2_62537; ({ const Value t143438[] = {get(get(K2_62537, NM(207), SITE(86377)), NM(104), SITE(86378)), G.BLACK5_1191, Value(0.4)}; invoke(t143437, NM(556), SITE(86379), t143438, uint32_t(3)); }); }), Value(0.3)}; invoke(t143435, NM(555), SITE(86380), t143436, uint32_t(2)); }); }), Value(0.6)}; invoke(t143433, NM(210), SITE(86381), t143434, uint32_t(3)); }); });
}
}
return undefined;
}
// function 40795
Value w9616(const Call& c) { Globals& G = *now_; (void)c;   const Value X_62751 = c.fn->held_()[0]; const Value K2_62750 = c.fn->held_()[1]; const Value h4_62752 = c.fn->held_()[2];  Value a2_62754 = c[0]; 
Value u_62755 = ({ const Value t144065[] = {Value((((num(a2_62754) - num(X_62751)) + 27.0) / 9.0)), Value(0.0), Value(5.999)}; call(G.clamp4_264, undefined, t144065, uint32_t(3)); }); double j_62756 = double(i32(num(u_62755)) | i32(0.0));
return listed({({ const Value t144066 = K2_62750; ({ const Value t144067[] = {a2_62754, Value(54.0)}; invoke(t144066, NM(592), SITE(86787), t144067, uint32_t(2)); }); }), add(({ const Value t144068 = K2_62750; ({ const Value t144069[] = {({ const Value t144070[] = {element(h4_62752, j_62756), element(h4_62752, (j_62756 + 1.0)), Value((num(u_62755) - j_62756))}; call(G.mix3_265, undefined, t144070, uint32_t(3)); }), Value(54.0)}; invoke(t144068, NM(593), SITE(86788), t144069, uint32_t(2)); }); }), Value(1.0))});
}
// function 40896
Value w9631(const Call& c) { Globals& G = *now_; (void)c;   const Value world_62770 = c.fn->held_()[0];  Value q2_62856 = c[0]; 
return ({ const Value t144270[] = {world_62770, element(q2_62856, 2.0)}; call(G.far3_1205, undefined, t144270, uint32_t(2)); });
}
// h4 41616
Value f9684(double q3_63128, Value T6_63118, Box* e_63123) { Globals& G = *now_; 
return ({ const Value t144981[] = {get(T6_63118, NM(127), SITE(87334)), e_63123->v, Value((q3_63128 + 80.0))}; call(G.hash_268, undefined, t144981, uint32_t(3)); });
}
// h 42138
Value w9745(const Call& c) { Globals& G = *now_; (void)c;     Value x_63428 = c[0]; Value o_63429 = c[1]; 
return Value(({ double t145762 = ({ double t145759 = (5.35 - (0.04 * num(x_63428))); (t145759 - (0.06 * (num(o_63429) - 11.8))); }); (t145762 + ({ double t145761 = (0.021 * Jpow(Jmax(0.0, ((-5.5) - num(x_63428))), 2.0)); (t145761 * num(({ const Value t145760[] = {Value(((20.0 - num(o_63429)) / 14.0)), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t145760, uint32_t(3)); }))); })); }));
}
// function 42164
Value w9766(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t145814 = ({ const Value t145812 = G.FLYING_1288; ({ const Value t145813[] = {Value(7.2)}; invoke(t145812, NM(140), SITE(87903), t145813, uint32_t(1)); }); }); add(t145814, get(G.FLYING_1288, NM(174), SITE(87904))); });
}
// cap 43434
Value w9902(const Call& c) { (void)c;     Value K2_64200 = c[0]; Value P15_64201 = c[1]; Value l_64202 = c[2]; Value down5_64203 = c[3]; 
if (less(lengthOf(l_64202, SITE(89180)), Value(3.0), 0)) {
return undefined;
}
Value low9_64204 = Value(array());
{ double e_64205 = (num(lengthOf(l_64202, SITE(89181))) - 1.0);
for (; (e_64205 >= 0.0); (e_64205 = (e_64205 - 1.0))) {
{
(void)({ const Value t147779 = low9_64204; ({ const Value t147780[] = {listed({element(element(l_64202, e_64205), 0.0), ({ const Value t147781[] = {element(l_64202, e_64205)}; call(down5_64203, undefined, t147781, uint32_t(1)); })})}; invoke(t147779, NM(2), SITE(89182), t147780, uint32_t(1)); }); });
if (truthy(e_64205)) {
{
double a2_64206 = (num(({ Value t147782 = element(element(l_64202, e_64205), 0.0); add(t147782, element(element(l_64202, (e_64205 - 1.0)), 0.0)); })) / 2.0);
double y_64207 = (num(({ Value t147783 = element(element(l_64202, e_64205), 1.0); add(t147783, element(element(l_64202, (e_64205 - 1.0)), 1.0)); })) / 2.0);
(void)({ const Value t147784 = low9_64204; ({ const Value t147785[] = {listed({Value(a2_64206), Value(Jmin((y_64207 - 3.0), ((num(({ Value t147788 = ({ const Value t147786[] = {element(l_64202, e_64205)}; call(down5_64203, undefined, t147786, uint32_t(1)); }); add(t147788, ({ const Value t147787[] = {element(l_64202, (e_64205 - 1.0))}; call(down5_64203, undefined, t147787, uint32_t(1)); })); })) / 2.0) + 5.0)))})}; invoke(t147784, NM(2), SITE(89183), t147785, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t147789 = P15_64201; ({ const Value t147790[] = {({ Arr* t147791 = array(2); spread(t147791, l_64202); spread(t147791, low9_64204); Value{t147791}; }), ({ const Value t147792 = K2_64200; ({ const Value t147793[] = {({ const Value t147794 = K2_64200; ({ const Value t147795[] = {get(get(K2_64200, NM(207), SITE(89184)), NM(104), SITE(89185)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.62 * num(get(get(K2_64200, NM(207), SITE(89186)), NM(576), SITE(89187))))))}; invoke(t147794, NM(556), SITE(89188), t147795, uint32_t(3)); }); })}; invoke(t147792, NM(555), SITE(89189), t147793, uint32_t(1)); }); }), Value(false)}; invoke(t147789, NM(562), SITE(89190), t147790, uint32_t(3)); }); });
return undefined;
}
// woodpile 43647
Value w9912(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64246 = c[0]; Value q2_64247 = c[1]; Value T6_64248 = c[2]; 
const Value t147908 = K2_64246; needObject(t147908); Value c2_64249 = get(t147908, NM(186), SITE(89281)); const Value t147909 = T6_64248; needObject(t147909); Value x_64250 = get(t147909, NM(7), SITE(89282)); Value y_64251 = get(t147909, NM(8), SITE(89283)); Value m3_64252 = get(t147909, NM(302), SITE(89284)); Value fill_64253 = get(t147909, NM(204), SITE(89285)); Value ink2_64254 = get(t147909, NM(190), SITE(89286)); double w_64255 = (3.0 + (2.4 * num(({ const Value t147910 = T6_64248; ({ const Value t147911[] = {Value(1.0)}; invoke(t147910, NM(61), SITE(89287), t147911, uint32_t(1)); }); }))));
(void)({ const Value t147912 = T6_64248; ({ const Value t147913[] = {x_64250, y_64251, Value((w_64255 * 0.55))}; invoke(t147912, NM(239), SITE(89288), t147913, uint32_t(3)); }); });
(void)({ const Value t147915 = ({ const Value t147914[] = {listed({Value(120.0), Value(86.0), Value(58.0)})}; call(fill_64253, undefined, t147914, uint32_t(1)); }); set(c2_64249, NM(27), t147915, SITE(89289)); t147915; });
(void)({ const Value t147916 = c2_64249; invoke(t147916, NM(119), SITE(89290), nullptr, uint32_t(0)); });
(void)({ const Value t147917 = c2_64249; ({ const Value t147918[] = {Value((num(x_64250) - ((w_64255 / 2.0) * num(m3_64252)))), y_64251}; invoke(t147917, NM(326), SITE(89291), t147918, uint32_t(2)); }); });
(void)({ const Value t147919 = c2_64249; ({ const Value t147920[] = {Value((num(x_64250) - ((w_64255 / 2.0) * num(m3_64252)))), Value((num(y_64251) - (1.52 * num(m3_64252))))}; invoke(t147919, NM(276), SITE(89292), t147920, uint32_t(2)); }); });
(void)({ const Value t147921 = c2_64249; ({ const Value t147922[] = {add(x_64250, Value(((w_64255 / 2.0) * num(m3_64252)))), Value((num(y_64251) - (1.7 * num(m3_64252))))}; invoke(t147921, NM(276), SITE(89293), t147922, uint32_t(2)); }); });
(void)({ const Value t147923 = c2_64249; ({ const Value t147924[] = {add(x_64250, Value(((w_64255 / 2.0) * num(m3_64252)))), y_64251}; invoke(t147923, NM(276), SITE(89294), t147924, uint32_t(2)); }); });
(void)({ const Value t147925 = c2_64249; invoke(t147925, NM(204), SITE(89295), nullptr, uint32_t(0)); });
(void)({ const Value t147927 = ({ const Value t147926[] = {listed({Value(184.0), Value(146.0), Value(100.0)})}; call(fill_64253, undefined, t147926, uint32_t(1)); }); set(c2_64249, NM(27), t147927, SITE(89296)); t147927; });
(void)({ const Value t147928 = ink2_64254; set(c2_64249, NM(289), t147928, SITE(89297)); t147928; });
(void)({ const double t147929 = 0.5; set(c2_64249, NM(290), Value(t147929), SITE(89298)); t147929; });
{ double b_64256 = 0.0;
for (; (b_64256 < 5.0); (b_64256 = (b_64256 + 1.0))) {
{ double e_64257 = 0.0;
for (; (e_64257 < ((w_64255 / 0.3) - 1.35)); (e_64257 = (e_64257 + 1.0))) {
{
(void)({ const Value t147932 = c2_64249; invoke(t147932, NM(119), SITE(89299), nullptr, uint32_t(0)); });
(void)({ const Value t147933 = c2_64249; ({ const Value t147934[] = {add(x_64250, Value((({ double t147935 = ((((-w_64255) / 2.0) + 0.17) + (e_64257 * 0.3)); (t147935 + (double(i32(b_64256) & i32(1.0)) * 0.12)); }) * num(m3_64252)))), Value((num(y_64251) - ((0.16 + (b_64256 * 0.28)) * num(m3_64252)))), Value((0.13 * num(m3_64252))), Value(0.0), Value(G.TAU12_1338)}; invoke(t147933, NM(275), SITE(89300), t147934, uint32_t(5)); }); });
(void)({ const Value t147936 = c2_64249; invoke(t147936, NM(204), SITE(89301), nullptr, uint32_t(0)); });
}
} }
} }
(void)({ const Value t147938 = ({ const Value t147937[] = {(less(get(K2_64246, NM(613), SITE(89302)), Value(0.4), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : listed({Value(92.0), Value(74.0), Value(60.0)}))}; call(fill_64253, undefined, t147937, uint32_t(1)); }); set(c2_64249, NM(27), t147938, SITE(89303)); t147938; });
(void)({ const Value t147939 = c2_64249; invoke(t147939, NM(119), SITE(89304), nullptr, uint32_t(0)); });
(void)({ const Value t147940 = c2_64249; ({ const Value t147941[] = {Value((num(x_64250) - (((w_64255 / 2.0) + 0.3) * num(m3_64252)))), Value((num(y_64251) - (1.5 * num(m3_64252))))}; invoke(t147940, NM(326), SITE(89305), t147941, uint32_t(2)); }); });
(void)({ const Value t147942 = c2_64249; ({ const Value t147943[] = {add(x_64250, Value((((w_64255 / 2.0) + 0.3) * num(m3_64252)))), Value((num(y_64251) - (1.7 * num(m3_64252))))}; invoke(t147942, NM(276), SITE(89306), t147943, uint32_t(2)); }); });
(void)({ const Value t147944 = c2_64249; ({ const Value t147945[] = {add(x_64250, Value((((w_64255 / 2.0) + 0.3) * num(m3_64252)))), Value((num(y_64251) - (1.86 * num(m3_64252))))}; invoke(t147944, NM(276), SITE(89307), t147945, uint32_t(2)); }); });
(void)({ const Value t147946 = c2_64249; ({ const Value t147947[] = {Value((num(x_64250) - (((w_64255 / 2.0) + 0.3) * num(m3_64252)))), Value((num(y_64251) - (1.68 * num(m3_64252))))}; invoke(t147946, NM(276), SITE(89308), t147947, uint32_t(2)); }); });
(void)({ const Value t147948 = c2_64249; invoke(t147948, NM(277), SITE(89309), nullptr, uint32_t(0)); });
(void)({ const Value t147949 = c2_64249; invoke(t147949, NM(204), SITE(89310), nullptr, uint32_t(0)); });
(void)({ const double t147950 = 0.8; set(c2_64249, NM(290), Value(t147950), SITE(89311)); t147950; });
(void)({ const Value t147951 = c2_64249; invoke(t147951, NM(291), SITE(89312), nullptr, uint32_t(0)); });
return undefined;
}
// heap 44749
Value w9966(const Call& c) { (void)c;     Value K2_64702 = c[0]; Value i_64703 = c[1]; Value T6_64704 = c[2]; 
Value P15_64705 = f477(K2_64702, T6_64704, made(SHAPE(1558), {Value(1.0), Value(0.0)})); double h4_64706 = (62.0 + (26.0 * num(({ const Value t149451 = T6_64704; ({ const Value t149452[] = {Value(1.0)}; invoke(t149451, NM(61), SITE(90434), t149452, uint32_t(1)); }); })))); double W9_64707 = (270.0 + (90.0 * num(({ const Value t149453 = T6_64704; ({ const Value t149454[] = {Value(2.0)}; invoke(t149453, NM(61), SITE(90435), t149454, uint32_t(1)); }); })))); Value l_64708 = listed({listed({Value((-W9_64707)), Value((-14.0))}), listed({Value(((-W9_64707) * 0.72)), Value((h4_64706 * 0.28))}), listed({Value(((-W9_64707) * 0.55)), Value((h4_64706 * 0.3))}), listed({Value(((-W9_64707) * 0.3)), Value((h4_64706 * 0.82))}), listed({Value(((-W9_64707) * 0.2)), Value((h4_64706 * 0.97))}), listed({Value((-20.0)), Value(h4_64706)}), listed({Value((W9_64707 * 0.16)), Value(h4_64706)}), listed({Value((W9_64707 * 0.34)), Value((h4_64706 * 0.7))}), listed({Value((W9_64707 * 0.5)), Value((h4_64706 * 0.66))}), listed({Value((W9_64707 * 0.76)), Value((h4_64706 * 0.2))}), listed({Value(W9_64707), Value((-14.0))})});
(void)({ const Value t149455 = P15_64705; ({ const Value t149456[] = {l_64708, ({ const Value t149457 = K2_64702; ({ const Value t149458[] = {({ const Value t149459 = K2_64702; ({ const Value t149460[] = {({ const Value t149461 = K2_64702; ({ const Value t149462[] = {get(i_64703, NM(493), SITE(90436)), ({ const Value t149463 = K2_64702; ({ const Value t149464[] = {({ const Value t149465 = get(K2_64702, NM(207), SITE(90437)); ({ const Value t149466[] = {listed({Value(98.0), Value(111.0), Value(74.0)})}; invoke(t149465, NM(193), SITE(90438), t149466, uint32_t(1)); }); })}; invoke(t149463, NM(584), SITE(90439), t149464, uint32_t(1)); }); })}; invoke(t149461, NM(372), SITE(90440), t149462, uint32_t(2)); }); }), get(get(K2_64702, NM(207), SITE(90441)), NM(104), SITE(90442)), Value((0.5 * (1.0 - num(get(get(K2_64702, NM(207), SITE(90443)), NM(576), SITE(90444))))))}; invoke(t149459, NM(556), SITE(90445), t149460, uint32_t(3)); }); })}; invoke(t149457, NM(555), SITE(90446), t149458, uint32_t(1)); }); })}; invoke(t149455, NM(562), SITE(90447), t149456, uint32_t(2)); }); });
(void)({ const Value t149467 = P15_64705; ({ const Value t149468[] = {listed({listed({Value((W9_64707 * 0.16)), Value(h4_64706)}), listed({Value((W9_64707 * 0.34)), Value((h4_64706 * 0.7))}), listed({Value((W9_64707 * 0.5)), Value((h4_64706 * 0.66))}), listed({Value((W9_64707 * 0.76)), Value((h4_64706 * 0.2))}), listed({Value(W9_64707), Value((-14.0))}), listed({Value((W9_64707 * 0.2)), Value((-10.0))})}), Value(0.1)}; invoke(t149467, NM(215), SITE(90448), t149468, uint32_t(2)); }); });
(void)({ const Value t149469 = P15_64705; ({ const Value t149470[] = {listed({listed({listed({Value(((-W9_64707) * 0.72)), Value((h4_64706 * 0.2))}), listed({Value(((-W9_64707) * 0.1)), Value((h4_64706 * 0.5))}), listed({Value((W9_64707 * 0.3)), Value((h4_64706 * 0.5))})}), listed({listed({Value((W9_64707 * 0.5)), Value((h4_64706 * 0.4))}), listed({Value(((-W9_64707) * 0.05)), Value((h4_64706 * 0.72))}), listed({Value(((-W9_64707) * 0.2)), Value((h4_64706 * 0.95))})})}), ({ const Value t149471 = K2_64702; ({ const Value t149472[] = {({ const Value t149473 = K2_64702; ({ const Value t149474[] = {get(i_64703, NM(493), SITE(90449)), ({ const Value t149475 = get(K2_64702, NM(207), SITE(90450)); ({ const Value t149476[] = {listed({Value(176.0), Value(164.0), Value(138.0)})}; invoke(t149475, NM(193), SITE(90451), t149476, uint32_t(1)); }); })}; invoke(t149473, NM(372), SITE(90452), t149474, uint32_t(2)); }); }), Value(0.8)}; invoke(t149471, NM(555), SITE(90453), t149472, uint32_t(2)); }); }), Value(Jmax(0.8, (3.0 * num(get(T6_64704, NM(302), SITE(90454))))))}; invoke(t149469, NM(210), SITE(90455), t149470, uint32_t(3)); }); });
double k_64709 = double(i32((num(({ const Value t149477 = T6_64704; ({ const Value t149478[] = {Value(3.0)}; invoke(t149477, NM(61), SITE(90456), t149478, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); double a2_64710 = (-6.0);
if ((k_64709 == 0.0)) {
{
(void)({ const Value t149479 = P15_64705; ({ const Value t149480[] = {listed({listed({Value((a2_64710 - 28.0)), Value(h4_64706)}), listed({Value(a2_64710), Value((h4_64706 + 50.0))})}), listed({listed({Value((a2_64710 + 28.0)), Value(h4_64706)}), listed({Value(a2_64710), Value((h4_64706 + 50.0))})}), Value(5.0), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.0)}; invoke(t149479, NM(571), SITE(90457), t149480, uint32_t(5)); }); });
(void)({ const Value t149481 = P15_64705; ({ const Value t149482[] = {listed({listed({listed({Value((a2_64710 - 28.0)), Value(h4_64706)}), listed({Value(a2_64710), Value((h4_64706 + 50.0))}), listed({Value((a2_64710 + 28.0)), Value(h4_64706)}), listed({Value((a2_64710 - 28.0)), Value(h4_64706)})})}), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(Jmax(1.1, (1.6 * num(get(T6_64704, NM(302), SITE(90458))))))}; invoke(t149481, NM(210), SITE(90459), t149482, uint32_t(3)); }); });
}
} else {
if ((k_64709 == 1.0)) {
{
(void)({ const Value t149483 = P15_64705; ({ const Value t149484[] = {listed({listed({Value((a2_64710 - 8.0)), Value((h4_64706 - 2.0))}), listed({Value((a2_64710 - 8.6)), Value((h4_64706 + 15.0))}), listed({Value((a2_64710 + 8.0)), Value((h4_64706 + 14.0))}), listed({Value((a2_64710 + 8.4)), Value((h4_64706 - 2.0))})}), listed({Value(124.0), Value(74.0), Value(52.0)})}; invoke(t149483, NM(562), SITE(90460), t149484, uint32_t(2)); }); });
}
} else {
{
Value q2_64711 = Value(array());
{ double e_64712 = 0.0;
for (; (e_64712 <= 26.0); (e_64712 = (e_64712 + 1.0))) {
{
double u_64713 = (e_64712 / 26.0);
(void)({ const Value t149486 = q2_64711; ({ const Value t149487[] = {listed({Value(((a2_64710 - 21.0) + (42.0 * u_64713))), Value(((h4_64706 + 3.0) + ((15.0 * std::fabs(std::sin((u_64713 * 7.2)))) * (0.4 + (0.6 * u_64713)))))})}; invoke(t149486, NM(2), SITE(90461), t149487, uint32_t(1)); }); });
}
} }
(void)({ const Value t149488 = P15_64705; ({ const Value t149489[] = {listed({q2_64711, ({ const Value t149490 = q2_64711; ({ const Value t149491[] = {Value(function(w9967, "", 1, {}, 2))}; invoke(t149490, NM(16), SITE(90462), t149491, uint32_t(1)); }); })}), listed({Value(168.0), Value(172.0), Value(174.0)}), Value(Jmax(1.0, (0.8 * num(get(T6_64704, NM(302), SITE(90463))))))}; invoke(t149488, NM(210), SITE(90464), t149489, uint32_t(3)); }); });
(void)({ const Value t149492 = P15_64705; ({ const Value t149493[] = {listed({listed({listed({Value((a2_64710 - 14.0)), Value(h4_64706)}), listed({Value((a2_64710 - 14.0)), Value((h4_64706 + 11.0))})}), listed({listed({Value((a2_64710 + 2.0)), Value(h4_64706)}), listed({Value((a2_64710 + 2.0)), Value((h4_64706 + 10.0))})}), listed({listed({Value((a2_64710 + 17.0)), Value(h4_64706)}), listed({Value((a2_64710 + 17.0)), Value((h4_64706 + 15.0))})})}), get(P15_64705, NM(190), SITE(90465)), Value(0.7)}; invoke(t149492, NM(210), SITE(90466), t149493, uint32_t(3)); }); });
}
}
}
if ((less(get(get(K2_64702, NM(207), SITE(90467)), NM(630), SITE(90468)), Value((-4.0)), 1) && less(get(T6_64704, NM(302), SITE(90469)), Value(0.3), 1))) {
{ double e_64716 = 0.0;
for (; (e_64716 < 5.0); (e_64716 = (e_64716 + 1.0))) {
{
(void)({ Value t149499 = get(K2_64702, NM(186), SITE(90471)); ({ const Value t149498 = ({ const Value t149495 = T6_64704; ({ const Value t149496[] = {({ Value t149497 = listed({listed({Value(60.0), Value(70.0), Value(84.0)}), listed({Value(160.0), Value(70.0), Value(56.0)}), listed({Value(200.0), Value(180.0), Value(130.0)})}); element(t149497, Jmod(e_64716, 3.0)); })}; invoke(t149495, NM(559), SITE(90470), t149496, uint32_t(1)); }); }); set(t149499, NM(27), t149498, SITE(90472)); t149498; }); });
(void)({ const Value t149500 = get(K2_64702, NM(186), SITE(90473)); ({ const Value t149501[] = {({ const Value t149502 = P15_64705; ({ const Value t149503[] = {Value(({ double t149505 = ((-40.0) + (e_64716 * 13.0)); (t149505 + (5.0 * std::sin(({ double t149504 = (num(get(K2_64702, NM(502), SITE(90474))) * 0.05); (t149504 + (e_64716 * 2.0)); })))); }))}; invoke(t149502, NM(477), SITE(90475), t149503, uint32_t(1)); }); }), ({ const Value t149506 = P15_64705; ({ const Value t149507[] = {Value((h4_64706 + 1.8))}; invoke(t149506, NM(560), SITE(90476), t149507, uint32_t(1)); }); }), Value(Jmax(0.9, (0.6 * num(get(T6_64704, NM(302), SITE(90477)))))), Value(Jmax(1.5, (1.8 * num(get(T6_64704, NM(302), SITE(90478))))))}; invoke(t149500, NM(46), SITE(90479), t149501, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t149508 = P15_64705; ({ const Value t149509[] = {Value(a2_64710), Value((h4_64706 + 20.0)), Value(30.0), listed({Value(150.0), Value(190.0), Value(255.0)}), Value(0.3)}; invoke(t149508, NM(572), SITE(90480), t149509, uint32_t(5)); }); });
return undefined;
}
// function 45850
Value w10035(const Call& c) { (void)c;     Value a2_65322 = c[0]; 
return listed({listed({a2_65322, Value(0.0)}), listed({a2_65322, Value(7.0)})});
}
// function 45985
Value w10058(const Call& c) { (void)c;   const Value c2_65445 = c.fn->held_()[0]; const Value p_65462 = c.fn->held_()[1]; const double k_65464 = num(c.fn->held_()[2]);  const Value t151785 = listOf(c[0]); Value a2_65465 = element(t151785, 0.0); Value b_65466 = element(t151785, 1.0); Value e_65467 = c[1]; 
return ({ const Value t151786 = c2_65445; const Value t151787 = element(t151786, (truthy(e_65467) ? TX(257) : TX(258))); ({ const Value t151788[] = {({ Value t151789 = get(p_65462, NM(7), SITE(91787)); add(t151789, Value((num(a2_65465) * k_65464))); }), Value(({ Value t151790 = get(p_65462, NM(8), SITE(91788)); (num(t151790) - (num(b_65466) * k_65464)); }))}; call(t151787, t151786, t151788, uint32_t(2)); }); });
}
// function 46748
Value w10120(const Call& c) { Globals& G = *now_; (void)c;   const Value k_65792 = c.fn->held_()[0];  Value K2_65793 = c[0]; Value i_65794 = c[1]; Value T6_65795 = c[2]; 
if (truthy(({ const Value t152473[] = {K2_65793, i_65794, get(i_65794, NM(493), SITE(92262))}; call(G.wet2_1429, undefined, t152473, uint32_t(3)); }))) {
(void)({ const Value t152474 = G.sights3_1378; const Value t152475 = element(t152474, k_65792); ({ const Value t152476[] = {K2_65793, i_65794, T6_65795}; call(t152475, t152474, t152476, uint32_t(3)); }); });
}
return undefined;
}
// function 46952
Value w10140(const Call& c) { (void)c;     Value e_65839 = c[0]; 
return Value((less(get(e_65839, NM(614), SITE(92316)), Value(255.0), 1) && less(get(e_65839, NM(614), SITE(92317)), Value(290.0), 0)));
}
// function 52164
Value w10482(const Call& c) { (void)c;     Value e_67283 = c[0]; Value n3_67284 = c[1]; Value l_67285 = c[2]; 
Value off3_67286 = (truthy(n3_67284) ? element(get(element(l_67285, 0.0), NM(418), SITE(95168)), 0.0) : Value(0.0)); Value a2_67287 = add(off3_67286, get(e_67283, NM(166), SITE(95169))); Value b_67288 = add(off3_67286, get(e_67283, NM(158), SITE(95170)));
return made(SHAPE(1638), {Value((num(a2_67287) - num(b_67288))), Value((num(add(a2_67287, b_67288)) / 2.0))});
}
// lane 52686
Value w10539(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_67596 = c[0]; 
(void)({ const Value t156747 = null; set(self, NM(152), t156747, SITE(95801)); t156747; });
(void)({ const Value t156748 = x_67596; set(self, NM(117), t156748, SITE(95802)); t156748; });
(void)({ const bool t156749 = false; set(self, NM(3009), Value(t156749), SITE(95803)); t156749; });
return undefined;
}
// hold 54011
Value w10630(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68229 = c[0]; Value gap3_68230 = c[1]; Value need3_68231 = c[2]; 
Value T6_68232 = get(self, NM(790), SITE(97835)); double u_68233 = ({ Value t158689 = get(o_68229, NM(296), SITE(97836)); (num(t158689) - num(get(T6_68232, NM(296), SITE(97837)))); }); double miss_68234 = Jmax(0.0, (num(need3_68231) - num(get(o_68229, NM(81), SITE(97838)))));
if (((equal(get(o_68229, NM(2986), SITE(97839)), Value(2.0)) && less(get(o_68229, NM(296), SITE(97840)), Value(4.0), 1)) && ({ double t158692 = (num(gap3_68230) / Jmax(0.5, u_68233)); less(Value(t158692), add(({ const Value t158690 = self; ({ const Value t158691[] = {o_68229, Value(miss_68234)}; invoke(t158690, NM(2743), SITE(97841), t158691, uint32_t(2)); }); }), Value(1.6)), 1); }))) {
return undefined;
}
(void)({ const Value t158693 = get(o_68229, NM(1136), SITE(97842)); set(o_68229, NM(2207), t158693, SITE(97843)); t158693; });
(void)({ const double t158694 = 0.2; set(o_68229, NM(2984), Value(t158694), SITE(97844)); t158694; });
(void)({ const bool t158695 = false; set(o_68229, NM(1224), Value(t158695), SITE(97845)); t158695; });
return undefined;
}
// want 54851
Value w10711(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68590 = c[0]; Value v_68591 = c[1]; Value st6_68592 = c[2]; Value N8_68593 = c[3]; 
bool moto2_68594 = less(N8_68593, Value(1.0), 1);
if (less(get(self, NM(1154), SITE(99098)), Value((-0.2)), 1)) {
(void)({ const double t159763 = 0.0; set(self, NM(3089), Value(t159763), SITE(99099)); t159763; });
}
(void)({ const double t159764 = 99.0; set(self, NM(1314), Value(t159764), SITE(99100)); t159764; });
(void)({ const Value t159765 = null; set(self, NM(2697), t159765, SITE(99101)); t159765; });
(void)({ const bool t159766 = false; set(self, NM(1155), Value(t159766), SITE(99102)); t159766; });
if (truthy(get(st6_68592, NM(442), SITE(99103)))) {
{
(void)({ const double t159767 = 0.0; set(self, NM(1930), Value(t159767), SITE(99104)); t159767; });
(void)({ const bool t159768 = false; set(self, NM(12), Value(t159768), SITE(99105)); t159768; });
(void)({ const double t159769 = 0.0; set(self, NM(1127), Value(t159769), SITE(99106)); t159769; });
(void)({ const Value t159770 = null; set(self, NM(1634), t159770, SITE(99107)); t159770; });
(void)({ const Value t159771 = null; set(get(self, NM(1512), SITE(99108)), NM(152), t159771, SITE(99109)); t159771; });
(void)({ const double t159772 = 0.0; set(get(self, NM(1512), SITE(99110)), NM(117), Value(t159772), SITE(99111)); t159772; });
return Value(0.0);
}
}
if (truthy(({ const Value t159776 = ({ const Value t159773 = get(get(self, NM(1512), SITE(99112)), NM(220), SITE(99113)); !truthy(t159773) ? t159773 : get(get(self, NM(1512), SITE(99114)), NM(3018), SITE(99115)); }); !truthy(t159776) ? t159776 : Value(!truthy(({ const Value t159774 = get(self, NM(845), SITE(99116)); ({ const Value t159775[] = {s2_68590}; invoke(t159774, NM(2037), SITE(99117), t159775, uint32_t(1)); }); }))); }))) {
{
(void)({ const bool t159777 = false; set(self, NM(271), Value(t159777), SITE(99118)); t159777; });
return ({ const Value t159778 = get(self, NM(1512), SITE(99119)); ({ const Value t159779[] = {({ const Value t159780 = get(self, NM(3010), SITE(99120)); truthy(t159780) ? t159780 : Value(0.0); }), s2_68590, v_68591, N8_68593}; invoke(t159778, NM(2526), SITE(99121), t159779, uint32_t(4)); }); });
}
}
(void)({ const Value t159783 = ({ const Value t159781 = self; ({ const Value t159782[] = {v_68591}; invoke(t159781, NM(3090), SITE(99122), t159782, uint32_t(1)); }); }); set(self, NM(271), t159783, SITE(99123)); t159783; });
if ((less(v_68591, Value((-0.3)), 0) && !truthy(get(self, NM(271), SITE(99124))))) {
return ({ const Value t159784 = get(self, NM(1512), SITE(99125)); ({ const Value t159785[] = {({ const Value t159786 = get(self, NM(3010), SITE(99126)); truthy(t159786) ? t159786 : Value(0.0); }), s2_68590, v_68591, N8_68593}; invoke(t159784, NM(2526), SITE(99127), t159785, uint32_t(4)); }); });
}
if (truthy(({ const Value t159789 = get(self, NM(271), SITE(99128)); !truthy(t159789) ? t159789 : Value(!truthy(({ const Value t159787 = get(self, NM(845), SITE(99129)); ({ const Value t159788[] = {s2_68590}; invoke(t159787, NM(2037), SITE(99130), t159788, uint32_t(1)); }); }))); }))) {
{
if (less(get(self, NM(143), SITE(99131)), Value(0.3), 1)) {
{
for (Walk t159790(get(self, NM(117), SITE(99132))); t159790.next();) { Value o_68603 = t159790.now();
if ((((less(get(o_68603, NM(370), SITE(99133)), Value(0.0), 1) && !truthy(get(o_68603, NM(780), SITE(99134)))) && less(get(o_68603, NM(81), SITE(99135)), Value(0.6), 0)) && ({ double t159793 = std::fabs((num(get(o_68603, NM(103), SITE(99136))) - num(s2_68590))); (t159793 < ({ double t159792 = ((num(({ Value t159791 = get(o_68603, NM(85), SITE(99137)); add(t159791, get(self, NM(85), SITE(99138))); })) / 2.0) + 2.0); (t159792 + (num(get(o_68603, NM(296), SITE(99139))) * 0.4)); })); }))) {
return Value(1.0);
}
}
}
}
Value g_68602 = ({ const Value t159794 = self; ({ const Value t159795[] = {s2_68590, v_68591, ({ const Value t159798 = ({ const Value t159796 = self; ({ const Value t159797[] = {s2_68590, v_68591}; invoke(t159796, NM(640), SITE(99140), t159797, uint32_t(2)); }); }); set(self, NM(3086), t159798, SITE(99141)); t159798; })}; invoke(t159794, NM(3026), SITE(99142), t159795, uint32_t(3)); }); });
if (truthy(get(get(self, NM(1512), SITE(99143)), NM(220), SITE(99144)))) {
(void)({ const Value t159799 = get(self, NM(1512), SITE(99145)); ({ const Value t159800[] = {({ const Value t159801 = get(self, NM(3010), SITE(99146)); truthy(t159801) ? t159801 : Value(0.0); }), s2_68590, v_68591, N8_68593, g_68602}; invoke(t159799, NM(432), SITE(99147), t159800, uint32_t(5)); }); });
}
return g_68602;
}
}
if ((less(get(self, NM(143), SITE(99148)), Value((-0.35)), 0) && !truthy(({ const Value t159802 = get(self, NM(845), SITE(99149)); ({ const Value t159803[] = {s2_68590}; invoke(t159802, NM(2037), SITE(99150), t159803, uint32_t(1)); }); })))) {
{
for (Walk t159804(get(self, NM(117), SITE(99151))); t159804.next();) { Value o_68604 = t159804.now();
if (((less(get(o_68604, NM(370), SITE(99152)), Value(0.0), 1) && !truthy(get(o_68604, NM(780), SITE(99153)))) && (less(get(o_68604, NM(81), SITE(99154)), Value(0.5), 0) || equal(get(o_68604, NM(776), SITE(99155)), Value(0.0))))) {
{
double d_68605 = (num(get(o_68604, NM(103), SITE(99156))) - num(s2_68590)); double g_68606 = (std::fabs(d_68605) - (num(({ Value t159805 = get(o_68604, NM(85), SITE(99157)); add(t159805, get(self, NM(85), SITE(99158))); })) / 2.0));
if (((g_68606 < 3.0) || (((d_68605 < 0.0) && less(get(o_68604, NM(296), SITE(99159)), v_68591, 1)) && ((g_68606 / (num(get(o_68604, NM(296), SITE(99160))) - num(v_68591))) < 3.0)))) {
return Value(({ Value t159808 = get(self, NM(143), SITE(99161)); Jmax(num(t159808), num(({ const Value t159806 = self; ({ const Value t159807[] = {s2_68590, v_68591}; invoke(t159806, NM(640), SITE(99162), t159807, uint32_t(2)); }); }))); }));
}
}
}
}
}
}
if (truthy(({ const Value t159809 = get(get(self, NM(1512), SITE(99163)), NM(220), SITE(99164)); truthy(t159809) ? t159809 : get(self, NM(1140), SITE(99165)); }))) {
return ({ const Value t159810 = get(self, NM(1512), SITE(99166)); ({ const Value t159811[] = {({ const Value t159812 = get(self, NM(3010), SITE(99167)); truthy(t159812) ? t159812 : Value(0.0); }), s2_68590, v_68591, N8_68593}; invoke(t159810, NM(2526), SITE(99168), t159811, uint32_t(4)); }); });
}
bool need3_68595 = false; bool slip3_68596 = less(get(self, NM(143), SITE(99169)), Value(0.6), 0); double t_68597 = 99.0; Value hit3_68598 = null;
for (Walk t159813(get(self, NM(117), SITE(99170))); t159813.next();) { Value o_68607 = t159813.now();
if (((((less(get(o_68607, NM(370), SITE(99171)), Value(0.0), 1) && !truthy(get(o_68607, NM(780), SITE(99172)))) && !less(get(o_68607, NM(2986), SITE(99173)), Value(1.0), 1)) && (less(get(o_68607, NM(81), SITE(99174)), Value(0.7), 0) || ((equal(get(o_68607, NM(776), SITE(99175)), Value(0.0)) && less(get(o_68607, NM(81), SITE(99176)), Value(1.1), 0)) && less(get(o_68607, NM(103), SITE(99177)), s2_68590, 1)))) && ((equal(get(o_68607, NM(776), SITE(99178)), Value(0.0)) || less(get(o_68607, NM(81), SITE(99179)), Value(0.3), 0)) || ((less(get(o_68607, NM(81), SITE(99180)), Value(0.62), 0) && ({ Value t159814 = get(o_68607, NM(103), SITE(99181)); less(t159814, Value((num(s2_68590) - 6.0)), 1); })) && ((num(get(o_68607, NM(103), SITE(99182))) - num(s2_68590)) < 14.0))))) {
{
double half6_68608 = (num(({ Value t159815 = get(o_68607, NM(85), SITE(99183)); add(t159815, get(self, NM(85), SITE(99184))); })) / 2.0); double gap3_68609 = ((num(get(o_68607, NM(103), SITE(99185))) - num(s2_68590)) - half6_68608); double rel_68610 = ({ double t159816 = Jmax(num(v_68591), num(get(self, NM(1224), SITE(99186)))); (t159816 - num(get(o_68607, NM(296), SITE(99187)))); });
if ((gap3_68609 > 0.0)) {
{
if ((rel_68610 > 0.6)) {
{
double q2_68611 = (gap3_68609 / rel_68610);
if (less(Value((q2_68611 - 2.8)), get(self, NM(1314), SITE(99188)), 0)) {
(void)({ const double t159817 = Jmax(0.0, (q2_68611 - 2.8)); set(self, NM(1314), Value(t159817), SITE(99189)); t159817; });
}
if ((gap3_68609 < ({ double t159818 = (rel_68610 * ((less(get(self, NM(1127), SITE(99190)), Value(0.0), 1) && !moto2_68594) ? 5.0 : 2.8)); Jmax(Jmax(13.0, t159818), (truthy(get(self, NM(1224), SITE(99191))) ? (5.0 + (num(v_68591) * 2.2)) : 0.0)); }))) {
{
(void)(need3_68595 = true);
(void)(slip3_68596 = false);
if ((q2_68611 < t_68597)) {
{
(void)(t_68597 = q2_68611);
(void)(hit3_68598 = o_68607);
}
}
}
}
}
} else {
if ((((rel_68610 > 0.02) && (gap3_68609 < 2.5)) || (less(get(self, NM(143), SITE(99192)), Value(0.3), 1) && (gap3_68609 < (2.0 + (num(v_68591) * 0.05)))))) {
{
(void)(need3_68595 = true);
(void)(slip3_68596 = false);
}
}
}
}
} else {
if ((gap3_68609 > ((-2.0) * half6_68608))) {
{
if ((less(get(self, NM(143), SITE(99193)), Value(0.12), 1) || less(get(o_68607, NM(81), SITE(99194)), Value((-0.25)), 0))) {
{
(void)(need3_68595 = true);
(void)(t_68597 = 0.0);
(void)(hit3_68598 = o_68607);
}
}
}
} else {
if ((less(get(self, NM(143), SITE(99195)), Value(0.3), 1) && (gap3_68609 > ((((-2.0) * half6_68608) - 2.0) - (Jmax(0.0, num(v_68591)) * 0.08))))) {
(void)(need3_68595 = true);
}
}
}
}
}
}
if (truthy(({ const bool t159819 = !moto2_68594; t159819 ? Value(t159819) : get(self, NM(271), SITE(99196)); }))) {
(void)({ const bool t159820 = false; set(self, NM(12), Value(t159820), SITE(99197)); t159820; });
}
if ((less(v_68591, Value(3.0), 1) && !less(get(self, NM(1224), SITE(99198)), Value(0.0), 1))) {
{
Value a2_68612 = ({ const Value t159821 = get(self, NM(1049), SITE(99199)); ({ const Value t159822[] = {s2_68590, v_68591, N8_68593}; invoke(t159821, NM(1162), SITE(99200), t159822, uint32_t(3)); }); });
if (!equal(a2_68612, null)) {
return a2_68612;
}
}
}
if ((!need3_68595 && !truthy(get(self, NM(12), SITE(99201))))) {
return Value(0.0);
}
if (truthy(({ const bool t159826 = (need3_68595 && slip3_68596); !t159826 ? Value(t159826) : ({ const bool t159825 = less(get(self, NM(143), SITE(99202)), Value(0.3), 1); t159825 ? Value(t159825) : ({ const Value t159824 = ({ const Value t159823 = hit3_68598; !truthy(t159823) ? t159823 : Value(less(get(hit3_68598, NM(81), SITE(99203)), Value((-0.25)), 0)); }); !truthy(t159824) ? t159824 : Value((t_68597 < 1.3)); }); }); }))) {
{
if (truthy(({ const Value t159827 = hit3_68598; !truthy(t159827) ? t159827 : Value(less(get(hit3_68598, NM(81), SITE(99204)), Value((-0.2)), 0)); }))) {
(void)({ Value t159830 = hit3_68598; ({ const double t159829 = Jmax(num(({ const Value t159828 = get(hit3_68598, NM(2454), SITE(99205)); truthy(t159828) ? t159828 : Value(0.0); })), 0.5); set(t159830, NM(2454), Value(t159829), SITE(99206)); t159829; }); });
}
return Value(0.42);
}
}
bool over25_68599 = less(get(self, NM(143), SITE(99207)), Value(0.75), 1); double more8_68600 = (truthy(hit3_68598) ? Jmax(0.0, (num(({ const Value t159831 = get(get(self, NM(1512), SITE(99208)), NM(846), SITE(99209)); ({ const Value t159832[] = {hit3_68598, Value(1.85)}; invoke(t159831, NM(166), SITE(99210), t159832, uint32_t(2)); }); })) - 1.05)) : 0.0);
bool block8_68601 = false;
for (Walk t159833(get(self, NM(117), SITE(99211))); t159833.next();) { Value q2_68613 = t159833.now();
if (((less(get(q2_68613, NM(370), SITE(99212)), Value(0.0), 1) && !truthy(get(q2_68613, NM(780), SITE(99213)))) && ((less(get(q2_68613, NM(81), SITE(99214)), Value(0.45), 1) && less(get(q2_68613, NM(81), SITE(99215)), Value(1.5), 0)) || equal(get(q2_68613, NM(776), SITE(99216)), Value(1.0))))) {
{
double d_68614 = (num(get(q2_68613, NM(103), SITE(99217))) - num(s2_68590)); double g_68615 = (std::fabs(d_68614) - (num(({ Value t159834 = get(q2_68613, NM(85), SITE(99218)); add(t159834, get(self, NM(85), SITE(99219))); })) / 2.0)); double dv3_68616 = ((d_68614 > 0.0) ? (num(v_68591) - num(get(q2_68613, NM(296), SITE(99220)))) : (num(get(q2_68613, NM(296), SITE(99221))) - num(v_68591)));
if ((over25_68599 ? ((d_68614 > 0.0) && ((g_68615 < 0.8) || ((dv3_68616 > 0.0) && ((g_68615 / dv3_68616) < 1.5)))) : ((g_68615 < 2.5) || ((dv3_68616 > 0.0) && ((g_68615 / dv3_68616) < ((d_68614 > 0.0) ? 2.2 : 1.3)))))) {
(void)(block8_68601 = true);
}
}
}
}
if ((!moto2_68594 && !over25_68599)) {
{
for (Walk t159835(get(self, NM(117), SITE(99222))); t159835.next();) { Value q2_68617 = t159835.now();
if ((((((less(get(q2_68617, NM(370), SITE(99223)), Value(0.0), 0) && !truthy(get(q2_68617, NM(780), SITE(99224)))) && less(get(q2_68617, NM(296), SITE(99225)), Value(4.0), 0)) && less(get(q2_68617, NM(81), SITE(99226)), Value((-1.45)), 1)) && ({ Value t159836 = get(q2_68617, NM(103), SITE(99227)); less(t159836, Value((num(s2_68590) - 6.0)), 1); })) && ({ double t159837 = (num(get(q2_68617, NM(103), SITE(99228))) - num(s2_68590)); (t159837 < (40.0 + (num(v_68591) * 7.0))); }))) {
(void)(block8_68601 = true);
}
}
}
}
if (truthy(({ const Value t159839 = ({ const bool t159838 = (less(get(self, NM(1123), SITE(99229)), Value(0.0), 1) && !moto2_68594); !t159838 ? Value(t159838) : hit3_68598; }); !truthy(t159839) ? t159839 : Value((t_68597 > 1.4)); }))) {
return Value(0.0);
}
if (((((((!moto2_68594 && !over25_68599) && !block8_68601) && need3_68595) && less(get(self, NM(143), SITE(99230)), Value(0.3), 0)) && !less(get(self, NM(1127), SITE(99231)), Value(0.0), 1)) && !truthy(({ const Value t159840 = get(self, NM(1049), SITE(99232)); ({ const Value t159841[] = {s2_68590, (less(get(self, NM(1224), SITE(99234)), v_68591, 1) ? Value((num(add(v_68591, get(self, NM(1224), SITE(99233)))) / 2.0)) : v_68591), hit3_68598, Value(t_68597)}; invoke(t159840, NM(1932), SITE(99235), t159841, uint32_t(4)); }); })))) {
{
if ((t_68597 > 1.3)) {
return Value(0.0);
}
}
}
if (truthy(({ const Value t159848 = ({ const Value t159847 = ({ const Value t159846 = ({ const Value t159844 = ({ const Value t159843 = ({ const bool t159842 = moto2_68594; !t159842 ? Value(t159842) : hit3_68598; }); !truthy(t159843) ? t159843 : Value(less(get(hit3_68598, NM(776), SITE(99236)), Value(0.0), 1)); }); !truthy(t159844) ? t159844 : Value(less(get(hit3_68598, NM(81), SITE(99237)), Value(0.25), 1)); }); !truthy(t159846) ? t159846 : Value(({ Value t159845 = get(hit3_68598, NM(81), SITE(99238)); less(t159845, add(get(self, NM(143), SITE(99239)), Value(0.1)), 1); })); }); !truthy(t159847) ? t159847 : Value(less(get(self, NM(143), SITE(99240)), Value(0.5), 0)); }); !truthy(t159848) ? t159848 : Value((t_68597 < (1.7 + more8_68600))); }))) {
{
(void)({ const bool t159849 = true; set(self, NM(1155), Value(t159849), SITE(99241)); t159849; });
(void)({ const double t159850 = 1.0; set(hit3_68598, NM(2207), Value(t159850), SITE(99242)); t159850; });
(void)({ Value t159853 = hit3_68598; ({ const double t159852 = Jmax(num(({ const Value t159851 = get(hit3_68598, NM(2984), SITE(99243)); truthy(t159851) ? t159851 : Value(0.0); })), 0.5); set(t159853, NM(2984), Value(t159852), SITE(99244)); t159852; }); });
(void)({ const bool t159854 = true; set(hit3_68598, NM(1224), Value(t159854), SITE(99245)); t159854; });
return Value(0.0);
}
}
if (truthy(({ const Value t159856 = ({ const Value t159855 = hit3_68598; !truthy(t159855) ? t159855 : Value((less(get(self, NM(143), SITE(99246)), Value(0.6), 0) || block8_68601)); }); !truthy(t159856) ? t159856 : Value((t_68597 < (1.7 + more8_68600))); }))) {
{
(void)({ const bool t159857 = true; set(self, NM(1155), Value(t159857), SITE(99247)); t159857; });
for (Walk t159858(get(self, NM(117), SITE(99248))); t159858.next();) { Value o_68618 = t159858.now();
if (((((((less(get(o_68618, NM(370), SITE(99249)), Value(0.0), 1) && !truthy(get(o_68618, NM(780), SITE(99250)))) && less(get(o_68618, NM(81), SITE(99251)), Value(0.45), 0)) && less(get(o_68618, NM(81), SITE(99252)), Value((-0.45)), 1)) && less(get(o_68618, NM(103), SITE(99253)), s2_68590, 1)) && less(v_68591, get(o_68618, NM(296), SITE(99254)), 1)) && (({ double t159861 = ({ double t159860 = (num(get(o_68618, NM(103), SITE(99255))) - num(s2_68590)); (t159860 - (num(({ Value t159859 = get(o_68618, NM(85), SITE(99256)); add(t159859, get(self, NM(85), SITE(99257))); })) / 2.0)); }); (t159861 / (num(v_68591) - num(get(o_68618, NM(296), SITE(99258))))); }) < (1.7 + more8_68600)))) {
{
(void)({ const double t159862 = (-0.5); set(o_68618, NM(2207), Value(t159862), SITE(99259)); t159862; });
(void)({ const double t159864 = Jmax(num(({ const Value t159863 = get(o_68618, NM(2984), SITE(99260)); truthy(t159863) ? t159863 : Value(0.0); })), 0.5); set(o_68618, NM(2984), Value(t159864), SITE(99261)); t159864; });
(void)({ const bool t159865 = true; set(o_68618, NM(1224), Value(t159865), SITE(99262)); t159865; });
}
}
}
}
}
if (!block8_68601) {
return ((less(N8_68593, Value(2.0), 1) && need3_68595) ? ({ const Value t159866 = self; ({ const Value t159867[] = {s2_68590, v_68591}; invoke(t159866, NM(3091), SITE(99263), t159867, uint32_t(2)); }); }) : Value(1.0));
}
if ((less(N8_68593, Value(2.0), 1) && less(get(self, NM(143), SITE(99264)), Value(1.4), 1))) {
return ({ const Value t159868 = self; ({ const Value t159869[] = {s2_68590, v_68591}; invoke(t159868, NM(3091), SITE(99265), t159869, uint32_t(2)); }); });
}
if (!need3_68595) {
{
if (over25_68599) {
(void)({ const bool t159870 = false; set(self, NM(12), Value(t159870), SITE(99266)); t159870; });
}
return Value(0.0);
}
}
if (truthy(({ const bool t159877 = !over25_68599; !t159877 ? Value(t159877) : ({ const bool t159876 = (t_68597 > 1.15); t159876 ? Value(t159876) : ({ const Value t159875 = ({ const bool t159871 = less(get(self, NM(1224), SITE(99267)), Value(0.0), 1); !t159871 ? Value(t159871) : hit3_68598; }); !truthy(t159875) ? t159875 : Value(({ double t159874 = ({ double t159873 = (num(get(hit3_68598, NM(103), SITE(99268))) - num(s2_68590)); (t159873 - (num(({ Value t159872 = get(hit3_68598, NM(85), SITE(99269)); add(t159872, get(self, NM(85), SITE(99270))); })) / 2.0)); }); (t159874 > (1.15 * (num(v_68591) - num(get(hit3_68598, NM(296), SITE(99271)))))); })); }); }); }))) {
return Value(0.0);
}
if (over25_68599) {
(void)({ const bool t159878 = true; set(self, NM(1155), Value(t159878), SITE(99272)); t159878; });
}
if (truthy(hit3_68598)) {
{
if (less(get(hit3_68598, NM(81), SITE(99273)), Value(0.45), 0)) {
(void)({ const double t159879 = 0.8; set(hit3_68598, NM(2454), Value(t159879), SITE(99274)); t159879; });
}
(void)({ const Value t159880 = hit3_68598; set(self, NM(2697), t159880, SITE(99275)); t159880; });
for (Walk t159881(get(self, NM(117), SITE(99276))); t159881.next();) { Value o_68619 = t159881.now();
if (((((((less(get(o_68619, NM(370), SITE(99277)), Value(0.0), 1) && !truthy(get(o_68619, NM(780), SITE(99278)))) && less(get(o_68619, NM(81), SITE(99279)), Value(0.45), 0)) && equal(get(o_68619, NM(776), SITE(99280)), Value(0.0))) && less(get(o_68619, NM(103), SITE(99281)), s2_68590, 1)) && less(v_68591, get(o_68619, NM(296), SITE(99282)), 1)) && (({ double t159884 = ({ double t159883 = (num(get(o_68619, NM(103), SITE(99283))) - num(s2_68590)); (t159883 - (num(({ Value t159882 = get(o_68619, NM(85), SITE(99284)); add(t159882, get(self, NM(85), SITE(99285))); })) / 2.0)); }); (t159884 / (num(v_68591) - num(get(o_68619, NM(296), SITE(99286))))); }) < 2.6))) {
(void)({ const double t159886 = Jmax(num(({ const Value t159885 = get(o_68619, NM(2454), SITE(99287)); truthy(t159885) ? t159885 : Value(0.0); })), 0.8); set(o_68619, NM(2454), Value(t159886), SITE(99288)); t159886; });
}
}
}
}
return Value(0.42);
}
// function 56285
Value w10812(const Call& c) { (void)c;   const Value h4_69178 = c.fn->held_()[0]; Box* e_69183 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_69184 = c[0]; 
return ({ const Value t161507[] = {add(q2_69184, Value((20.0 * num(e_69183->v))))}; call(h4_69178, undefined, t161507, uint32_t(1)); });
}
// f3 57717
double f10998(Value v_69648) { 
return num(({ const Value t162311 = v_69648; ({ const Value t162312[] = {Value(4.0)}; invoke(t162311, NM(437), SITE(101056), t162312, uint32_t(1)); }); }));
}
// macaqueWalk 60365
Value w11033(const Call& c) { Globals& G = *now_; (void)c;     Value c2_69839 = c[0]; Value x_69840 = c[1]; Value y_69841 = c[2]; Value m3_69842 = c[3]; Value o_69843 = c[4]; 
return f1121(c2_69839, x_69840, y_69841, m3_69842, o_69843, get(G.KINDS4_1934, NM(3113), SITE(101191)), 1.0);
}
// bikeRow 61929
Value w11187(const Call& c) { (void)c;     Value B14_70372 = c[0]; Value T6_70373 = c[1]; Value x_70374 = c[2]; Value n3_70375 = c[3]; 
{ double e_70376 = 0.0;
for (; less(Value(e_70376), n3_70375, 0); (e_70376 = (e_70376 + 1.0))) {
{
Value u_70377 = add(x_70374, Value((e_70376 * 1.05))); Value q2_70378 = ({ Value t163932 = listed({listed({Value(150.0), Value(52.0), Value(46.0)}), listed({Value(44.0), Value(48.0), Value(54.0)}), listed({Value(96.0), Value(116.0), Value(134.0)})}); element(t163932, Jmod(e_70376, 3.0)); });
for (Walk t163933(listed({Value(0.0), Value(0.82)})); t163933.next();) { Value v_70379 = t163933.now();
(void)({ const Value t163934 = B14_70372; ({ const Value t163935[] = {add(u_70377, v_70379), Value(0.3), Value(0.3), ({ const Value t163936 = T6_70373; ({ const Value t163937[] = {listed({Value(34.0), Value(36.0), Value(40.0)})}; invoke(t163936, NM(876), SITE(102220), t163937, uint32_t(1)); }); })}; invoke(t163934, NM(349), SITE(102221), t163935, uint32_t(4)); }); });
}
(void)({ const Value t163938 = B14_70372; ({ const Value t163939[] = {listed({listed({add(u_70377, Value(0.1)), Value(0.5)}), listed({add(u_70377, Value(0.2)), Value(0.85)}), listed({add(u_70377, Value(0.62)), Value(0.8)}), listed({add(u_70377, Value(0.78)), Value(0.5)})}), ({ const Value t163940 = T6_70373; ({ const Value t163941[] = {q2_70378}; invoke(t163940, NM(876), SITE(102222), t163941, uint32_t(1)); }); })}; invoke(t163938, NM(581), SITE(102223), t163939, uint32_t(2)); }); });
(void)({ const Value t163942 = B14_70372; ({ const Value t163943[] = {listed({listed({listed({add(u_70377, Value(0.7)), Value(0.4)}), listed({add(u_70377, Value(0.5)), Value(1.12)}), listed({add(u_70377, Value(0.34)), Value(1.1)})})}), Value(1.2), Value(0.9), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t163942, NM(210), SITE(102224), t163943, uint32_t(4)); }); });
}
} }
return undefined;
}
// part3 62054
Value f11197(double a2_70454, double b_70455, double y02_70456, double y12_70457, Value c2_70458, Value B14_70426, Value x_70448, double w_70442, Value P15_70428, double t_70443, Value n3_70450) { 
return ({ const Value t164202 = B14_70426; ({ const Value t164203[] = {listed({listed({add(x_70448, Value((w_70442 * a2_70454))), Value((y02_70456 + f11196(a2_70454, t_70443, n3_70450)))}), listed({add(x_70448, Value((w_70442 * b_70455))), Value((y02_70456 + f11196(b_70455, t_70443, n3_70450)))}), listed({add(x_70448, Value((w_70442 * b_70455))), Value((y12_70457 + f11196(b_70455, t_70443, n3_70450)))}), listed({add(x_70448, Value((w_70442 * a2_70454))), Value((y12_70457 + f11196(a2_70454, t_70443, n3_70450)))})}), ({ const Value t164204[] = {c2_70458}; call(P15_70428, undefined, t164204, uint32_t(1)); }), Value(false)}; invoke(t164202, NM(581), SITE(102345), t164203, uint32_t(3)); }); });
}
// function 62238
Value w11214(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_70550 = c.fn->held_()[0]; const Value B14_70552 = c.fn->held_()[1]; const Value T6_70553 = c.fn->held_()[2];  Value t_70568 = c[0]; Value e_70569 = c[1]; 
return ({ const Value t164574[] = {K2_70550, B14_70552, T6_70553, t_70568, Value((-0.5)), Value((8.05 - (num(e_70569) * 1.16))), Value(1.05), listed({Value(255.0), Value(248.0), Value(232.0)}), listed({Value(255.0), Value(150.0), Value(160.0)})}; call(G.say2_2066, undefined, t164574, uint32_t(9)); });
}
// reedy 62403
Value w11222(const Call& c) { (void)c;     Value S44_70628 = c[0]; 
return Value(less(element(get(S44_70628, NM(13), SITE(102575)), 2.0), Value(120.0), 0));
}
// paintOf2 63245
Value w11296(const Call& c) { (void)c;     Value K2_70921 = c[0]; 
return Value(function(w11297, "", 1, {K2_70921}, 2));
}
// function 67777
static Sleeper g11372(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71142 = c[0]; 
Value a2_71143 = ({ const Value t166711 = S44_71142; ({ const Value t166712[] = {TX(1363), TX(78)}; invoke(t166711, NM(1129), SITE(104258), t166712, uint32_t(2)); }); });
(void)({ const Value t166713 = TX(1077); set(a2_71143, NM(84), t166713, SITE(104259)); t166713; });
{ double i_71144 = 0.0;
for (; (i_71144 < 7.0); (i_71144 = (i_71144 + 1.0))) {
{
(void)(co_await Each{({ const Value t166715 = a2_71143; ({ const Value t166716[] = {({ Value t166719 = get(S44_71142, NM(7), SITE(104260)); add(t166719, ({ const Value t166717 = S44_71142; ({ const Value t166718[] = {Value((-3.0)), Value(3.0)}; invoke(t166717, NM(126), SITE(104261), t166718, uint32_t(2)); }); })); }), get(S44_71142, NM(493), SITE(104262)), made(SHAPE(270), {Value(0.7)})}; invoke(t166715, NM(1127), SITE(104263), t166716, uint32_t(3)); }); })});
if (truthy(({ const Value t166720 = S44_71142; ({ const Value t166721[] = {Value(0.5)}; invoke(t166720, NM(124), SITE(104264), t166721, uint32_t(1)); }); }))) {
(void)({ const Value t166722 = S44_71142; ({ const Value t166723[] = {TX(617), Value((-26.0)), a2_71143}; invoke(t166722, NM(1113), SITE(104265), t166723, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t166724 = a2_71143; ({ const Value t166725[] = {TX(617), ({ const Value t166726 = S44_71142; ({ const Value t166727[] = {Value(3.0), Value(7.0)}; invoke(t166726, NM(126), SITE(104266), t166727, uint32_t(2)); }); })}; invoke(t166724, NM(1131), SITE(104267), t166725, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t166728 = a2_71143; ({ const Value t166729[] = {TX(1129), Value(3.0)}; invoke(t166728, NM(1131), SITE(104268), t166729, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t166730 = a2_71143; invoke(t166730, NM(715), SITE(104269), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11372(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11372(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67913
static Sleeper g11382(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71177 = c[0]; 
Value a2_71178 = ({ const Value t166964 = S44_71177; ({ const Value t166965[] = {TX(1131), TX(13)}; invoke(t166964, NM(1129), SITE(104441), t166965, uint32_t(2)); }); }); Value b_71179 = ({ const Value t166966 = S44_71177; ({ const Value t166967[] = {TX(1131), TX(9)}; invoke(t166966, NM(1129), SITE(104442), t166967, uint32_t(2)); }); }); Value d_71180 = ({ const Value t166968 = S44_71177; ({ const Value t166969[] = {({ const Value t166970[] = {S44_71177}; call(G.breed_2154, undefined, t166970, uint32_t(1)); }), a2_71178}; invoke(t166968, NM(1130), SITE(104443), t166969, uint32_t(2)); }); }); Value e_71181 = ({ const Value t166971 = S44_71177; ({ const Value t166972[] = {({ const Value t166973[] = {S44_71177}; call(G.breed_2154, undefined, t166973, uint32_t(1)); }), b_71179}; invoke(t166971, NM(1130), SITE(104444), t166972, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t166974 = S44_71177; ({ const Value t166975[] = {({ const Value t166976 = a2_71178; ({ const Value t166977[] = {Value((num(get(S44_71177, NM(7), SITE(104445))) - 1.4)), get(S44_71177, NM(493), SITE(104446))}; invoke(t166976, NM(1127), SITE(104447), t166977, uint32_t(2)); }); }), ({ const Value t166978 = b_71179; ({ const Value t166979[] = {add(get(S44_71177, NM(7), SITE(104448)), Value(1.4)), get(S44_71177, NM(493), SITE(104449))}; invoke(t166978, NM(1127), SITE(104450), t166979, uint32_t(2)); }); })}; invoke(t166974, NM(292), SITE(104451), t166975, uint32_t(2)); }); })});
(void)({ const bool t166981 = ({ const bool t166980 = true; set(e_71181, NM(1132), Value(t166980), SITE(104452)); t166980; }); set(d_71180, NM(1132), Value(t166981), SITE(104453)); t166981; });
Value D11_71182 = add(({ const Value t166982 = S44_71177; ({ const Value t166983[] = {d_71180}; invoke(t166982, NM(295), SITE(104454), t166983, uint32_t(1)); }); }), Value(0.08)); Value F6_71183 = add(({ const Value t166984 = S44_71177; ({ const Value t166985[] = {e_71181}; invoke(t166984, NM(295), SITE(104455), t166985, uint32_t(1)); }); }), Value(0.08));
(void)(co_await Each{({ const Value t166986 = S44_71177; ({ const Value t166987[] = {({ const Value t166988 = d_71180; ({ const Value t166989[] = {Value((num(get(S44_71177, NM(7), SITE(104456))) - num(D11_71182))), Value((num(get(S44_71177, NM(493), SITE(104457))) - 0.5))}; invoke(t166988, NM(1127), SITE(104458), t166989, uint32_t(2)); }); }), ({ const Value t166990 = e_71181; ({ const Value t166991[] = {add(get(S44_71177, NM(7), SITE(104459)), F6_71183), Value((num(get(S44_71177, NM(493), SITE(104460))) - 0.5))}; invoke(t166990, NM(1127), SITE(104461), t166991, uint32_t(2)); }); })}; invoke(t166986, NM(292), SITE(104462), t166987, uint32_t(2)); }); })});
(void)({ const double t166992 = 1.0; set(d_71180, NM(370), Value(t166992), SITE(104463)); t166992; });
(void)({ const double t166993 = (-1.0); set(e_71181, NM(370), Value(t166993), SITE(104464)); t166993; });
(void)({ const double t166995 = ({ const double t166994 = 0.4; set(e_71181, NM(990), Value(t166994), SITE(104465)); t166994; }); set(d_71180, NM(990), Value(t166995), SITE(104466)); t166995; });
(void)({ const Value t166996[] = {S44_71177, d_71180, Value((-22.0))}; call(G.bark_2155, undefined, t166996, uint32_t(3)); });
Value q2_71184 = ({ const Value t166997 = S44_71177; ({ const Value t166998[] = {({ const Value t166999[] = {S44_71177, a2_71178, b_71179, ({ const Value t167000 = S44_71177; ({ const Value t167001[] = {Value(9.0), Value(18.0)}; invoke(t167000, NM(126), SITE(104467), t167001, uint32_t(2)); }); })}; call(G.chat_7506, undefined, t166999, uint32_t(4)); })}; invoke(t166997, NM(453), SITE(104468), t166998, uint32_t(1)); }); });
{ double i_71185 = 0.0;
for (; (i_71185 < 3.0); (i_71185 = (i_71185 + 1.0))) {
{
(void)(co_await Each{({ const Value t167003 = S44_71177; ({ const Value t167004[] = {({ const Value t167005 = S44_71177; ({ const Value t167006[] = {Value(1.0), Value(3.0)}; invoke(t167005, NM(126), SITE(104469), t167006, uint32_t(2)); }); })}; invoke(t167003, NM(1069), SITE(104470), t167004, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t167007 = S44_71177; ({ const Value t167008[] = {({ const Value t167009 = d_71180; ({ const Value t167010[] = {({ Value t167011 = get(S44_71177, NM(7), SITE(104471)); add(t167011, (truthy(double(i32(i_71185) & i32(1.0))) ? Value((-num(D11_71182))) : D11_71182)); }), Value((num(get(S44_71177, NM(493), SITE(104472))) - 0.5))}; invoke(t167009, NM(1127), SITE(104473), t167010, uint32_t(2)); }); }), ({ const Value t167012 = e_71181; ({ const Value t167013[] = {({ Value t167014 = get(S44_71177, NM(7), SITE(104474)); add(t167014, (truthy(double(i32(i_71185) & i32(1.0))) ? F6_71183 : Value((-num(F6_71183))))); }), Value((num(get(S44_71177, NM(493), SITE(104475))) - 0.9))}; invoke(t167012, NM(1127), SITE(104476), t167013, uint32_t(2)); }); })}; invoke(t167007, NM(292), SITE(104477), t167008, uint32_t(2)); }); })});
(void)({ const double t167016 = (({ Value t167015 = get(d_71180, NM(7), SITE(104478)); less(t167015, get(e_71181, NM(7), SITE(104479)), 0); }) ? 1.0 : (-1.0)); set(d_71180, NM(370), Value(t167016), SITE(104480)); t167016; });
(void)({ const double t167017 = (-num(get(d_71180, NM(370), SITE(104481)))); set(e_71181, NM(370), Value(t167017), SITE(104482)); t167017; });
}
} }
(void)(co_await Each{({ const Value t167018 = S44_71177; ({ const Value t167019[] = {Value(function(w11383, "", 0, {q2_71184}, 2))}; invoke(t167018, NM(1142), SITE(104483), t167019, uint32_t(1)); }); })});
(void)({ const double t167021 = ({ const double t167020 = 0.0; set(e_71181, NM(990), Value(t167020), SITE(104484)); t167020; }); set(d_71180, NM(990), Value(t167021), SITE(104485)); t167021; });
(void)({ const bool t167023 = ({ const bool t167022 = false; set(e_71181, NM(1132), Value(t167022), SITE(104486)); t167022; }); set(d_71180, NM(1132), Value(t167023), SITE(104487)); t167023; });
(void)(co_await Each{({ const Value t167024 = S44_71177; ({ const Value t167025[] = {({ const Value t167026 = a2_71178; ({ const Value t167027[] = {Value(1.0)}; invoke(t167026, NM(143), SITE(104488), t167027, uint32_t(1)); }); }), ({ const Value t167028 = b_71179; ({ const Value t167029[] = {Value((-1.0))}; invoke(t167028, NM(143), SITE(104489), t167029, uint32_t(1)); }); })}; invoke(t167024, NM(292), SITE(104490), t167025, uint32_t(2)); }); })});
co_return undefined;
}
Value w11382(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11382(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68224
static Sleeper g11405(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71249 = c[0]; 
Value a2_71250 = ({ const Value t167588 = S44_71249; ({ const Value t167589[] = {TX(1131), TX(78)}; invoke(t167588, NM(1129), SITE(104889), t167589, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t167590 = a2_71250; ({ const Value t167591[] = {get(S44_71249, NM(7), SITE(104890)), get(S44_71249, NM(493), SITE(104891))}; invoke(t167590, NM(1127), SITE(104892), t167591, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167592 = a2_71250; ({ const Value t167593[] = {TX(1376), ({ const Value t167594 = S44_71249; ({ const Value t167595[] = {Value(4.0), Value(7.0)}; invoke(t167594, NM(126), SITE(104893), t167595, uint32_t(2)); }); }), made(SHAPE(181), {TX(1496)})}; invoke(t167592, NM(1131), SITE(104894), t167593, uint32_t(3)); }); })});
if (truthy(({ const Value t167596 = S44_71249; ({ const Value t167597[] = {Value(0.12)}; invoke(t167596, NM(124), SITE(104895), t167597, uint32_t(1)); }); }))) {
{
(void)({ const Value t167598 = S44_71249; ({ const Value t167599[] = {TX(1236), Value((-18.0)), a2_71250}; invoke(t167598, NM(1113), SITE(104896), t167599, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167600 = a2_71250; ({ const Value t167601[] = {TX(1236), Value(4.0)}; invoke(t167600, NM(1131), SITE(104897), t167601, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167602 = a2_71250; ({ const Value t167603[] = {TX(1427), Value(5.0)}; invoke(t167602, NM(1131), SITE(104898), t167603, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167604 = a2_71250; ({ const Value t167605[] = {TX(1183), Value(5.0), made(SHAPE(181), {TX(498)})}; invoke(t167604, NM(1131), SITE(104899), t167605, uint32_t(3)); }); })});
}
} else {
{
(void)(co_await Each{({ const Value t167606 = a2_71250; ({ const Value t167607[] = {TX(1237), Value(2.6)}; invoke(t167606, NM(1131), SITE(104900), t167607, uint32_t(2)); }); })});
(void)({ const Value t167608 = S44_71249; ({ const Value t167609[] = {TX(1140), get(a2_71250, NM(7), SITE(104901)), get(a2_71250, NM(493), SITE(104902)), Value(1.0)}; invoke(t167608, NM(1140), SITE(104903), t167609, uint32_t(4)); }); });
if (truthy(({ const Value t167610 = S44_71249; ({ const Value t167611[] = {Value(0.3)}; invoke(t167610, NM(124), SITE(104904), t167611, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t167612 = a2_71250; ({ const Value t167613[] = {Value(9.0)}; invoke(t167612, NM(636), SITE(104905), t167613, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t167614 = a2_71250; ({ const Value t167615[] = {get(S44_71249, NM(7), SITE(104906)), get(S44_71249, NM(493), SITE(104907))}; invoke(t167614, NM(1127), SITE(104908), t167615, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167616 = a2_71250; ({ const Value t167617[] = {TX(1376), Value(4.0), made(SHAPE(181), {TX(1496)})}; invoke(t167616, NM(1131), SITE(104909), t167617, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t167618 = a2_71250; ({ const Value t167619[] = {TX(1382), Value(2.0)}; invoke(t167618, NM(1131), SITE(104910), t167619, uint32_t(2)); }); })});
}
}
}
}
(void)(co_await Each{({ const Value t167620 = a2_71250; invoke(t167620, NM(143), SITE(104911), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11405(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11405(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// hx4 69415
Value w11470(const Call& c) { (void)c;     Value s2_71439 = c[0]; 
return ({ const Value t168705 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t168706[] = {Value(function(w11471, "", 1, {s2_71439}, 2))}; invoke(t168705, NM(16), SITE(105675), t168706, uint32_t(1)); }); });
}
// function 71061
Value w11715(const Call& c) { (void)c;     Value q2_72572 = c[0]; Value r4_72573 = c[1]; 
return add(q2_72572, element(r4_72573, 1.0));
}
// hang 71190
Value w11722(const Call& c) { Globals& G = *now_; (void)c;     Value c2_72599 = c[0]; Value x_72600 = c[1]; Value y_72601 = c[2]; Value m3_72602 = c[3]; Value d_72603 = c[4]; Value o_72604 = c[5]; 
double k_72605 = Jmax(num(m3_72602), 0.55);
(void)({ const Value t171437 = ({ const Value t171434 = o_72604; ({ const Value t171435[] = {({ Value t171436 = G.HUES_2219; element(t171436, double(i32((num(get(o_72604, NM(1197), SITE(107880))) * 5.0)) | i32(0.0))); })}; invoke(t171434, NM(178), SITE(107881), t171435, uint32_t(1)); }); }); set(c2_72599, NM(27), t171437, SITE(107882)); t171437; });
(void)({ const Value t171438 = c2_72599; invoke(t171438, NM(119), SITE(107883), nullptr, uint32_t(0)); });
(void)({ const Value t171439 = c2_72599; ({ const Value t171440[] = {add(x_72600, Value(((num(d_72603) * 2.0) * k_72605))), Value((num(y_72601) - (2.3 * k_72605)))}; invoke(t171439, NM(326), SITE(107884), t171440, uint32_t(2)); }); });
(void)({ const Value t171441 = c2_72599; ({ const Value t171442[] = {Value((num(x_72600) - ((num(d_72603) * 2.6) * k_72605))), Value((num(y_72601) - (3.5 * k_72605)))}; invoke(t171441, NM(276), SITE(107885), t171442, uint32_t(2)); }); });
(void)({ const Value t171443 = c2_72599; ({ const Value t171444[] = {Value((num(x_72600) - ((num(d_72603) * 1.5) * k_72605))), Value((num(y_72601) - (2.3 * k_72605)))}; invoke(t171443, NM(276), SITE(107886), t171444, uint32_t(2)); }); });
(void)({ const Value t171445 = c2_72599; invoke(t171445, NM(277), SITE(107887), nullptr, uint32_t(0)); });
(void)({ const Value t171446 = c2_72599; invoke(t171446, NM(204), SITE(107888), nullptr, uint32_t(0)); });
(void)({ const Value t171447 = get(o_72604, NM(190), SITE(107889)); set(c2_72599, NM(289), t171447, SITE(107890)); t171447; });
(void)({ const double t171448 = 0.7; set(c2_72599, NM(290), Value(t171448), SITE(107891)); t171448; });
(void)({ const Value t171449 = c2_72599; invoke(t171449, NM(119), SITE(107892), nullptr, uint32_t(0)); });
(void)({ const Value t171450 = c2_72599; ({ const Value t171451[] = {add(x_72600, Value(((num(d_72603) * 0.3) * k_72605))), Value((num(y_72601) - (2.4 * k_72605)))}; invoke(t171450, NM(326), SITE(107893), t171451, uint32_t(2)); }); });
(void)({ const Value t171452 = c2_72599; ({ const Value t171453[] = {add(x_72600, Value(((num(d_72603) * 0.5) * k_72605))), Value((num(y_72601) - (0.3 * k_72605)))}; invoke(t171452, NM(276), SITE(107894), t171453, uint32_t(2)); }); });
(void)({ const Value t171454 = c2_72599; ({ const Value t171455[] = {Value((num(x_72600) - ((num(d_72603) * 0.1) * k_72605))), Value((num(y_72601) - (0.2 * k_72605)))}; invoke(t171454, NM(276), SITE(107895), t171455, uint32_t(2)); }); });
(void)({ const Value t171456 = c2_72599; ({ const Value t171457[] = {add(x_72600, Value(((num(d_72603) * 0.1) * k_72605))), Value((num(y_72601) - (2.4 * k_72605)))}; invoke(t171456, NM(276), SITE(107896), t171457, uint32_t(2)); }); });
(void)({ const Value t171458 = c2_72599; invoke(t171458, NM(291), SITE(107897), nullptr, uint32_t(0)); });
(void)({ const double t171459 = Jmax(1.0, (0.32 * k_72605)); set(c2_72599, NM(290), Value(t171459), SITE(107898)); t171459; });
(void)({ const Value t171460 = c2_72599; invoke(t171460, NM(119), SITE(107899), nullptr, uint32_t(0)); });
(void)({ const Value t171461 = c2_72599; ({ const Value t171462[] = {Value((num(x_72600) - ((num(d_72603) * 1.2) * k_72605))), Value((num(y_72601) - (0.55 * k_72605)))}; invoke(t171461, NM(326), SITE(107900), t171462, uint32_t(2)); }); });
(void)({ const Value t171463 = c2_72599; ({ const Value t171464[] = {add(x_72600, Value(((num(d_72603) * 0.5) * k_72605))), Value((num(y_72601) - (0.75 * k_72605)))}; invoke(t171463, NM(276), SITE(107901), t171464, uint32_t(2)); }); });
(void)({ const Value t171465 = c2_72599; invoke(t171465, NM(291), SITE(107902), nullptr, uint32_t(0)); });
return undefined;
}
// herd 72242
Value w11751(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_72767 = c[0]; Value dt_72768 = c[1]; Value s2_72769 = c[2]; Value v_72770 = c[3]; Value len3_72771 = c[4]; Value cars6_72772 = c[5]; Value honk_72773 = c[6]; 
(void)({ const Value t171980 = g_72767; const Value t171982 = get(t171980, NM(174), SITE(108281)); const Value t171983 = add(t171982, dt_72768); set(t171980, NM(174), t171983, SITE(108282)); t171983; });
const Value t171984 = g_72767; needObject(t171984); Value K2_72774 = get(t171984, NM(1195), SITE(108283)); double d_72775 = ({ double t171986 = ({ Value t171985 = get(g_72767, NM(103), SITE(108284)); (num(t171985) - num(get(g_72767, NM(295), SITE(108285)))); }); (t171986 - num(add(s2_72769, Value((num(len3_72771) / 2.0))))); });
if ((((std::fabs(d_72775) < 60.0) && (std::fabs(num(v_72770)) < 4.0)) || less(get(g_72767, NM(174), SITE(108286)), Value(150.0), 1))) {
(void)({ const bool t171987 = true; set(g_72767, NM(2211), Value(t171987), SITE(108287)); t171987; });
}
if (truthy(({ const Value t171988 = honk_72773; !truthy(t171988) ? t171988 : Value((std::fabs((num(get(g_72767, NM(103), SITE(108288))) - num(s2_72769))) < 160.0)); }))) {
(void)({ const bool t171990 = ({ const bool t171989 = true; set(g_72767, NM(1224), Value(t171989), SITE(108289)); t171989; }); set(g_72767, NM(2211), Value(t171990), SITE(108290)); t171990; });
}
if (truthy(get(g_72767, NM(2211), SITE(108291)))) {
(void)({ const Value t171991 = g_72767; const Value t171993 = get(t171991, NM(2212), SITE(108292)); const Value t171994 = add(t171993, Value((num(dt_72768) * (truthy(({ const Value t171995 = get(g_72767, NM(1224), SITE(108294)); !truthy(t171995) ? t171995 : honk_72773; })) ? 3.0 : (truthy(get(g_72767, NM(1224), SITE(108293))) ? 1.6 : 1.0))))); set(t171991, NM(2212), t171994, SITE(108295)); t171994; });
}
Value soon2_72776 = Value(function(w11752, "soon2", 2, {s2_72769, v_72770, len3_72771, cars6_72772, self}, 2));
double left_72777 = 0.0; bool ours3_72778 = false; bool other2_72779 = false;
Value all6_72780 = get(g_72767, NM(117), SITE(108296));
for (Walk t171996(all6_72780); t171996.next();) { Value q2_72790 = t171996.now();
{
Value want_72791 = (equal(get(q2_72790, NM(1221), SITE(108302)), TX(11844)) ? get(q2_72790, NM(493), SITE(108297)) : ((equal(get(q2_72790, NM(1221), SITE(108300)), TX(3020)) || equal(get(q2_72790, NM(1221), SITE(108301)), TX(3560))) ? get(q2_72790, NM(143), SITE(108298)) : get(q2_72790, NM(1097), SITE(108299)))); double lane3_72792 = (({ double t172000 = std::fabs(({ Value t171999 = get(q2_72790, NM(493), SITE(108304)); (num(t171999) - G.OURS2_2238); })); (t172000 < G.CLEAR3_2241); }) ? 1.0 : (({ double t171998 = std::fabs(({ Value t171997 = get(q2_72790, NM(493), SITE(108303)); (num(t171997) - G.THEIRS2_2239); })); (t171998 < G.CLEAR3_2241); }) ? 2.0 : 0.0));
Value fast_72793 = Value(({ Value t172002 = get(K2_72774, NM(496), SITE(108305)); (num(t172002) * (truthy(({ const bool t172001 = equal(get(q2_72790, NM(1221), SITE(108306)), TX(3020)); !t172001 ? Value(t172001) : get(g_72767, NM(1224), SITE(108307)); })) ? 2.1 : 1.0)); })); Value goal_72794 = want_72791;
if (((equal(get(q2_72790, NM(1221), SITE(108308)), TX(11844)) && ({ Value t172003 = get(g_72767, NM(174), SITE(108309)); less(t172003, get(q2_72790, NM(81), SITE(108310)), 1); })) && !truthy(get(g_72767, NM(2211), SITE(108311))))) {
(void)({ const Value t172004 = TX(1794); set(q2_72790, NM(1221), t172004, SITE(108312)); t172004; });
}
if ((equal(get(q2_72790, NM(1221), SITE(108313)), TX(1794)) && (std::fabs(({ Value t172005 = get(q2_72790, NM(493), SITE(108314)); (num(t172005) - num(get(q2_72790, NM(1097), SITE(108315)))); })) < 0.15))) {
(void)({ const Value t172006 = TX(500); set(q2_72790, NM(1221), t172006, SITE(108316)); t172006; });
}
if (((({ Value t172007 = get(g_72767, NM(2212), SITE(108317)); less(t172007, get(q2_72790, NM(1127), SITE(108318)), 1); }) && !equal(get(q2_72790, NM(1221), SITE(108319)), TX(3560))) && (!equal(get(q2_72790, NM(1221), SITE(108320)), TX(11844)) || less(get(g_72767, NM(123), SITE(108321)), Value(0.0), 0)))) {
(void)({ const Value t172008 = TX(3020); set(q2_72790, NM(1221), t172008, SITE(108322)); t172008; });
}
if ((equal(get(q2_72790, NM(1221), SITE(108323)), TX(3020)) && (std::fabs(({ Value t172009 = get(q2_72790, NM(493), SITE(108324)); (num(t172009) - num(get(q2_72790, NM(143), SITE(108325)))); })) < 0.2))) {
(void)({ const Value t172010 = TX(3560); set(q2_72790, NM(1221), t172010, SITE(108326)); t172010; });
}
Value a2_72795 = (({ double t172013 = std::fabs(({ Value t172012 = get(q2_72790, NM(493), SITE(108328)); (num(t172012) - G.OURS2_2238); })); (t172013 < (G.CLEAR3_2241 + 1.2)); }) ? ({ const Value t172011[] = {get(q2_72790, NM(477), SITE(108327)), Value(true)}; call(soon2_72776, undefined, t172011, uint32_t(2)); }) : Value(99.0)); Value b_72796 = (({ double t172016 = std::fabs(({ Value t172015 = get(q2_72790, NM(493), SITE(108330)); (num(t172015) - G.THEIRS2_2239); })); (t172016 < (G.CLEAR3_2241 + 1.2)); }) ? ({ const Value t172014[] = {get(q2_72790, NM(477), SITE(108329)), Value(false)}; call(soon2_72776, undefined, t172014, uint32_t(2)); }) : Value(99.0));
(void)({ const double t172017 = 0.0; set(q2_72790, NM(3041), Value(t172017), SITE(108331)); t172017; });
if (truthy(({ const bool t172019 = (Jmin(num(a2_72795), num(b_72796)) < 2.4); !t172019 ? Value(t172019) : ({ const double t172018 = lane3_72792; truthy(t172018) ? Value(t172018) : get(q2_72790, NM(1220), SITE(108332)); }); }))) {
{
(void)({ const double t172020 = 1.0; set(q2_72790, NM(3041), Value(t172020), SITE(108333)); t172020; });
(void)(fast_72793 = get(K2_72774, NM(617), SITE(108334)));
if (!truthy(get(q2_72790, NM(1220), SITE(108335)))) {
{
double T6_72801 = Jmin(num(a2_72795), num(b_72796));
(void)({ const Value t172025 = element(({ const Value t172023 = listed({Value((({ double t172021 = G.OURS2_2238; (t172021 - G.CLEAR3_2241); }) - 0.6)), Value(G.MID2_2242), Value((({ double t172022 = G.THEIRS2_2239; (t172022 + G.CLEAR3_2241); }) + 0.5))}); ({ const Value t172024[] = {Value(function(w11755, "", 2, {q2_72790, a2_72795, b_72796, K2_72774, Value(T6_72801)}, 2))}; invoke(t172023, NM(78), SITE(108336), t172024, uint32_t(1)); }); }), 0.0); set(q2_72790, NM(428), t172025, SITE(108337)); t172025; });
}
}
(void)(goal_72794 = get(q2_72790, NM(428), SITE(108338)));
(void)({ const double t172026 = 1.6; set(q2_72790, NM(1220), Value(t172026), SITE(108339)); t172026; });
}
} else {
if (truthy(get(q2_72790, NM(1220), SITE(108340)))) {
(void)(goal_72794 = get(q2_72790, NM(493), SITE(108341)));
} else {
if (({ Value t172027 = goal_72794; !equal(t172027, get(q2_72790, NM(493), SITE(108342))); })) {
{
double into2_72806 = (({ Value t172028 = goal_72794; less(t172028, get(q2_72790, NM(493), SITE(108343)), 1); }) ? 1.0 : (-1.0)); double stop1_72807 = ({ double t172029 = G.OURS2_2238; (t172029 - (into2_72806 * (G.CLEAR3_2241 + 0.4))); }); double stop2_72808 = ({ double t172030 = G.THEIRS2_2239; (t172030 - (into2_72806 * (G.CLEAR3_2241 + 0.1))); });
if (!truthy(lane3_72792)) {
{
if (((((((num(get(q2_72790, NM(493), SITE(108344))) - stop1_72807) * into2_72806) <= 0.05) && (((num(goal_72794) - stop1_72807) * into2_72806) > 0.0)) && (std::fabs((num(get(q2_72790, NM(493), SITE(108345))) - stop1_72807)) < 0.5)) && less(({ const Value t172031[] = {get(q2_72790, NM(477), SITE(108346)), Value(true)}; call(soon2_72776, undefined, t172031, uint32_t(2)); }), Value(6.0), 0))) {
(void)(goal_72794 = get(q2_72790, NM(493), SITE(108347)));
}
if ((((into2_72806 < 0.0) && (std::fabs((num(get(q2_72790, NM(493), SITE(108348))) - stop2_72808)) < 0.5)) && less(({ const Value t172032[] = {get(q2_72790, NM(477), SITE(108349)), Value(false)}; call(soon2_72776, undefined, t172032, uint32_t(2)); }), Value(6.0), 0))) {
(void)(goal_72794 = get(q2_72790, NM(493), SITE(108350)));
}
}
}
}
}
}
}
(void)({ const double t172034 = Jmax(0.0, (num(({ const Value t172033 = get(q2_72790, NM(1220), SITE(108351)); truthy(t172033) ? t172033 : Value(0.0); })) - num(dt_72768))); set(q2_72790, NM(1220), Value(t172034), SITE(108352)); t172034; });
double dz_72797 = ({ Value t172035 = goal_72794; (num(t172035) - num(get(q2_72790, NM(493), SITE(108353)))); }); double st6_72798 = Jmin(std::fabs(dz_72797), (({ Value t172036 = fast_72793; (num(t172036) * (truthy(get(q2_72790, NM(3041), SITE(108354))) ? 1.0 : 0.72)); }) * num(dt_72768)));
(void)({ const Value t172037 = q2_72790; const Value t172039 = get(t172037, NM(493), SITE(108355)); const Value t172040 = add(t172039, Value((Jsign(dz_72797) * st6_72798))); set(t172037, NM(493), t172040, SITE(108356)); t172040; });
bool on14_72799 = (st6_72798 > 0.00001);
if (on14_72799) {
{
double x_72809 = (truthy(get(q2_72790, NM(3041), SITE(108357))) ? (0.35 * st6_72798) : (0.9 * st6_72798));
(void)({ const Value t172041 = q2_72790; const Value t172043 = get(t172041, NM(477), SITE(108358)); const Value t172044 = add(t172043, Value((num(get(q2_72790, NM(370), SITE(108359))) * x_72809))); set(t172041, NM(477), t172044, SITE(108360)); t172044; });
(void)({ const Value t172045 = q2_72790; const Value t172047 = get(t172045, NM(302), SITE(108361)); const Value t172048 = add(t172047, Value((st6_72798 + x_72809))); set(t172045, NM(302), t172048, SITE(108362)); t172048; });
(void)({ const Value t172051 = ({ const Value t172050 = get(q2_72790, NM(3041), SITE(108363)); truthy(t172050) ? t172050 : ({ const Value t172049 = get(g_72767, NM(1224), SITE(108364)); !truthy(t172049) ? t172049 : get(K2_72774, NM(1222), SITE(108365)); }); }); set(q2_72790, NM(617), t172051, SITE(108366)); t172051; });
}
}
(void)({ const double t172053 = (truthy(({ const bool t172052 = on14_72799; !t172052 ? Value(t172052) : dt_72768; })) ? (st6_72798 / num(dt_72768)) : 0.0); set(q2_72790, NM(296), Value(t172053), SITE(108367)); t172053; });
(void)({ const bool t172054 = on14_72799; set(q2_72790, NM(220), Value(t172054), SITE(108368)); t172054; });
(void)({ const double t172057 = (truthy(get(q2_72790, NM(3041), SITE(108371))) ? Jmin(1.0, num(({ Value t172055 = get(q2_72790, NM(145), SITE(108369)); add(t172055, Value((num(dt_72768) * 7.0))); }))) : Jmax(0.0, ({ Value t172056 = get(q2_72790, NM(145), SITE(108370)); (num(t172056) - (num(dt_72768) * 4.0)); }))); set(q2_72790, NM(145), Value(t172057), SITE(108372)); t172057; });
if (!equal(get(q2_72790, NM(1221), SITE(108373)), TX(3560))) {
(left_72777 = (left_72777 + 1.0));
}

if (f11756(G.OURS2_2238, q2_72790)) {
(void)(ours3_72778 = true);
}
if (f11756(G.THEIRS2_2239, q2_72790)) {
(void)(other2_72779 = true);
}
}
}
if (truthy(get(g_72767, NM(1778), SITE(108374)))) {
{
Value m3_72811 = get(g_72767, NM(1778), SITE(108375)); double last4_72812 = (num(({ const Value t172058 = global(NM(14), SITE(108376)); ({ Arr* t172059 = array(1); spread(t172059, ({ const Value t172060 = all6_72780; ({ const Value t172061[] = {Value(function(w11757, "", 1, {}, 2))}; invoke(t172060, NM(16), SITE(108377), t172061, uint32_t(1)); }); })); const Value t172059r = invoke(t172058, NM(134), SITE(108378), t172059->a, uint32_t(t172059->n)); keep(t172059); t172059r; }); })) - 1.6); Value z_72813 = (truthy(get(g_72767, NM(2211), SITE(108383))) ? ({ const Value t172062[] = {Value((num(({ const Value t172063 = global(NM(14), SITE(108379)); ({ Arr* t172064 = array(1); spread(t172064, ({ const Value t172065 = all6_72780; ({ const Value t172066[] = {Value(function(w11758, "", 1, {}, 2))}; invoke(t172065, NM(16), SITE(108380), t172066, uint32_t(1)); }); })); const Value t172064r = invoke(t172063, NM(134), SITE(108381), t172064->a, uint32_t(t172064->n)); keep(t172064); t172064r; }); })) - 0.8)), Value(25.6), Value(40.0)}; call(G.clamp4_264, undefined, t172062, uint32_t(3)); }) : get(m3_72811, NM(493), SITE(108382))); Value zz_72814 = ((({ double t172067 = std::fabs((num(z_72813) - G.OURS2_2238)); (t172067 < G.CLEAR3_2241); }) && less(({ const Value t172068[] = {Value(last4_72812), Value(true)}; call(soon2_72776, undefined, t172068, uint32_t(2)); }), Value(6.0), 0)) ? Value(26.6) : z_72813); Value dz_72815 = ({ const Value t172069[] = {Value((num(zz_72814) - num(get(m3_72811, NM(493), SITE(108384))))), Value(((-3.0) * num(dt_72768))), Value((3.0 * num(dt_72768)))}; call(G.clamp4_264, undefined, t172069, uint32_t(3)); }); Value dx_72816 = ({ const Value t172070[] = {Value((last4_72812 - num(get(m3_72811, NM(477), SITE(108385))))), Value(((-1.4) * num(dt_72768))), Value((1.4 * num(dt_72768)))}; call(G.clamp4_264, undefined, t172070, uint32_t(3)); });
(void)({ const Value t172071 = m3_72811; const Value t172073 = get(t172071, NM(493), SITE(108386)); const Value t172074 = add(t172073, dz_72815); set(t172071, NM(493), t172074, SITE(108387)); t172074; });
(void)({ const Value t172075 = m3_72811; const Value t172077 = get(t172075, NM(477), SITE(108388)); const Value t172078 = add(t172077, dx_72816); set(t172075, NM(477), t172078, SITE(108389)); t172078; });
(void)({ const Value t172079 = m3_72811; const Value t172081 = get(t172079, NM(302), SITE(108390)); const Value t172082 = add(t172081, Value((std::fabs(num(dz_72815)) + std::fabs(num(dx_72816))))); set(t172079, NM(302), t172082, SITE(108391)); t172082; });
(void)({ const bool t172083 = ((std::fabs(num(dz_72815)) + std::fabs(num(dx_72816))) > (0.2 * num(dt_72768))); set(m3_72811, NM(220), Value(t172083), SITE(108392)); t172083; });
if ((std::fabs(({ Value t172084 = get(m3_72811, NM(493), SITE(108393)); (num(t172084) - G.OURS2_2238); })) < 1.8)) {
(void)(ours3_72778 = true);
}
}
}
(void)({ const double t172085 = left_72777; set(g_72767, NM(12), Value(t172085), SITE(108394)); t172085; });
(void)({ const bool t172086 = ours3_72778; set(g_72767, NM(491), Value(t172086), SITE(108395)); t172086; });
(void)({ const bool t172087 = other2_72779; set(g_72767, NM(1719), Value(t172087), SITE(108396)); t172087; });
if (!truthy(left_72777)) {
(void)({ const bool t172088 = true; set(g_72767, NM(735), Value(t172088), SITE(108397)); t172088; });
}
return undefined;
}
// outside 72555
Value w11771(const Call& c) { Globals& G = *now_; (void)c;      
return G.outside2_2484;
}
// star 72562
Value w11778(const Call& c) { Globals& G = *now_; (void)c;      
return G.star_7567;
}
// boxstand 72580
Value w11791(const Call& c) { Globals& G = *now_; (void)c;      
return G.boxstand_2416;
}
// engine 72593
Value w11804(const Call& c) { Globals& G = *now_; (void)c;      
return G.engine_7566;
}
// function 73247
Value w11894(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_73374 = c.fn->held_()[0]; const Value s1_73375 = c.fn->held_()[1]; const Value ph_73368 = c.fn->held_()[2]; const double ca_73371 = num(c.fn->held_()[3]); const double sa_73372 = num(c.fn->held_()[4]); const Value k_73373 = c.fn->held_()[5]; const Value s2_73367 = c.fn->held_()[6];  Value U2_73376 = c[0]; Value Z7_73377 = c[1]; Value lod_73378 = c[2]; 
Value m3_73379 = ({ const Value t172887[] = {add(Value((num(U2_73376) * 0.12)), s0_73374), ({ Value t172888 = add(Value((num(Z7_73377) * 0.12)), s1_73375); add(t172888, Value((num(ph_73368) * 0.003))); })}; call(G.fb_2264, undefined, t172887, uint32_t(2)); }); Value n3_73380 = ({ const Value t172889[] = {add(Value((num(U2_73376) * 0.5)), s1_73375), Value((num(Z7_73377) * 0.5))}; call(G.fb_2264, undefined, t172889, uint32_t(2)); }); double X_73381 = (({ double t172892 = ({ double t172891 = ({ double t172890 = (num(U2_73376) * ca_73371); (t172890 + (num(Z7_73377) * sa_73372)); }); (t172891 + (0.16 * num(m3_73379))); }); (t172892 + (0.06 * num(n3_73380))); }) * num(k_73373)); double Y_73382 = (({ double t172894 = (({ double t172893 = ((-num(U2_73376)) * sa_73372); (t172893 + (num(Z7_73377) * ca_73371)); }) * 0.62); (t172894 + (0.16 * num(m3_73379))); }) * num(k_73373));
double best2_73383 = 0.0; double foot8_73384 = 9.0;
double i_73385 = std::floor(X_73381); double j_73386 = std::floor(Y_73382);
{ double e_73388 = (-1.0);
for (; (e_73388 < 2.0); (e_73388 = (e_73388 + 1.0))) {
{ double q2_73389 = (-1.0);
for (; (q2_73389 < 2.0); (q2_73389 = (q2_73389 + 1.0))) {
{
double cx_73390 = ({ double t172898 = ((i_73385 + q2_73389) + 0.5); (t172898 + (0.62 * (num(({ const Value t172897[] = {s2_73367, Value(41.0), Value((i_73385 + q2_73389)), Value((j_73386 + e_73388))}; call(G.hash_268, undefined, t172897, uint32_t(4)); })) - 0.5))); }); double cy_73391 = ({ double t172900 = ((j_73386 + e_73388) + 0.5); (t172900 + (0.62 * (num(({ const Value t172899[] = {s2_73367, Value(42.0), Value((i_73385 + q2_73389)), Value((j_73386 + e_73388))}; call(G.hash_268, undefined, t172899, uint32_t(4)); })) - 0.5))); }); double R6_73392 = (0.46 + (0.22 * num(({ const Value t172901[] = {s2_73367, Value(43.0), Value((i_73385 + q2_73389)), Value((j_73386 + e_73388))}; call(G.hash_268, undefined, t172901, uint32_t(4)); })))); double d_73393 = ((Jpow((X_73381 - cx_73390), 2.0) + Jpow((Y_73382 - cy_73391), 2.0)) / (R6_73392 * R6_73392));
if ((d_73393 < foot8_73384)) {
(void)(foot8_73384 = d_73393);
}
double h4_73394 = (1.0 - d_73393);
if ((h4_73394 > 0.0)) {
(void)(best2_73383 = Jmax(best2_73383, (R6_73392 * std::sqrt(h4_73394))));
}
}
} }
} }
Value thick_73387 = ({ const Value t172902[] = {({ Value t172904 = ({ const Value t172903[] = {add(Value((num(U2_73376) * 0.1)), s1_73375), add(Value((num(Z7_73377) * 0.1)), s0_73374)}; call(G.fb_2264, undefined, t172903, uint32_t(2)); }); add(t172904, Value((0.3 * num(n3_73380)))); }), Value((-0.42)), Value(0.12)}; call(G.ease_267, undefined, t172902, uint32_t(3)); });
(void)(G.A_2266 = ({ const Value t172905[] = {Value((num(thick_73387) * (0.86 + (0.2 * num(m3_73379)))))}; call(G.clamp4_264, undefined, t172905, uint32_t(1)); }));
(void)(G.H3_2267 = Value((((0.42 * best2_73383) * num(lod_73378)) * num(thick_73387))));
(void)(G.O_2268 = ({ const Value t172906[] = {Value(({ double t172909 = ({ double t172908 = (0.3 + ((0.42 * num(({ const Value t172907[] = {Value(foot8_73384), Value(0.45), Value(1.5)}; call(G.ease_267, undefined, t172907, uint32_t(3)); }))) * num(lod_73378))); (t172908 - (0.16 * best2_73383)); }); (t172909 + (0.3 * num(m3_73379))); }))}; call(G.clamp4_264, undefined, t172906, uint32_t(1)); }));
return undefined;
}
// share2 75514
Value w12003(const Call& c) { Globals& G = *now_; (void)c;     Value R6_73993 = c[0]; Value name_73994 = c[1]; 
Value m3_73995 = ({ const Value t174794 = G.known2_2377; ({ const Value t174795[] = {R6_73993}; invoke(t174794, NM(75), SITE(110267), t174795, uint32_t(1)); }); });
if (!truthy(m3_73995)) {
(void)({ const Value t174796 = G.known2_2377; ({ const Value t174797[] = {R6_73993, (m3_73995 = Value(object()))}; invoke(t174796, NM(76), SITE(110268), t174797, uint32_t(2)); }); });
}
if (({ Value t174798 = element(m3_73995, name_73994); equal(t174798, ({ 0.0; undefined; })); })) {
{
double n3_73996 = 0.0;
if (truthy(get(R6_73993, NM(1105), SITE(110269)))) {
{ double i_73997 = 0.0;
for (; (i_73997 < 40.0); (i_73997 = (i_73997 + 1.0))) {
{
Value q2_73998 = null;
{ try {
(void)(q2_73998 = ({ const Value t174801 = R6_73993; ({ const Value t174802[] = {Value(((i_73997 + 0.5) / 40.0)), Value(0.0), Value(100.0)}; invoke(t174801, NM(1105), SITE(110270), t174802, uint32_t(3)); }); }));
}
 catch (Thrown& t174800) { (void)t174800; 
} }
if (truthy(({ const Value t174803 = q2_73998; !truthy(t174803) ? t174803 : Value(equal(element(q2_73998, 0.0), name_73994)); }))) {
(n3_73996 = (n3_73996 + 1.0));
}
}
} }
}
(void)({ Value t174805 = m3_73995; ({ const double t174804 = (n3_73996 / 40.0); put(t174805, name_73994, Value(t174804)); t174804; }); });
}
}
return element(m3_73995, name_73994);
}
// pole 78851
Value w12330(const Call& c) { (void)c;     Value x02_75906 = c[0]; Value y02_75907 = c[1]; Value x12_75908 = c[2]; Value y12_75909 = c[3]; Value a2_75910 = c[4]; Value b_75911 = c[5]; 
return listed({listed({Value((num(x02_75906) - num(a2_75910))), y02_75907}), listed({Value((num(x12_75908) - num(b_75911))), y12_75909}), listed({add(x12_75908, b_75911), y12_75909}), listed({add(x02_75906, a2_75910), y02_75907})});
}
// lin1 80298
Value w12401(const Call& c) { (void)c;     Value v_76340 = c[0]; 
return Value((less((v_76340 = Value((num(v_76340) / 255.0))), Value(0.04045), 2) ? (num(v_76340) / 12.92) : Jpow((num(add(v_76340, Value(0.055))) / 1.055), 2.4)));
}
// function 81802
Value w12515(const Call& c) { (void)c;   const Value w_76967 = c.fn->held_()[0];  Value a3_76974 = c[0]; Value b_76975 = c[1]; 
return ({ const Value t181330 = get(w_76967, NM(1507), SITE(114881)); ({ const Value t181331[] = {a3_76974, b_76975}; invoke(t181330, NM(2985), SITE(114882), t181331, uint32_t(2)); }); });
}
// engadinvillage 87333
Value w12570(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77410 = c[0]; Value i_77411 = c[1]; Value T6_77412 = c[2]; 
Value g_77413 = ({ const Value t182457 = K2_77410; ({ const Value t182458[] = {Value(0.7), get(T6_77412, NM(302), SITE(115524))}; invoke(t182457, NM(34), SITE(115525), t182458, uint32_t(2)); }); }); Value P15_77414 = f477(K2_77410, T6_77412, made(SHAPE(963), {g_77413})); double n3_77415 = (8.0 + double(i32((num(({ const Value t182459 = T6_77412; ({ const Value t182460[] = {Value(1.0)}; invoke(t182459, NM(61), SITE(115526), t182460, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double q2_77416 = 1.0;
for (; (q2_77416 >= 0.0); (q2_77416 = (q2_77416 - 1.0))) {
{
if (!truthy(q2_77416)) {
{
double a2_77417 = (10.0 * (num(({ const Value t182462 = T6_77412; ({ const Value t182463[] = {Value(6.0)}; invoke(t182462, NM(61), SITE(115527), t182463, uint32_t(1)); }); })) - 0.5));
(void)({ const Value t182464 = P15_77414; ({ const Value t182465[] = {Value((a2_77417 + 5.0)), Value(2.0), Value(15.0), Value(8.0), Value(5.0), listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.0)}; invoke(t182464, NM(282), SITE(115528), t182465, uint32_t(8)); }); });
(void)({ const Value t182466 = P15_77414; ({ const Value t182467[] = {Value((a2_77417 + 7.0)), Value(5.0), Value(4.0), Value(1.0), Value(3.3), Value(0.0), Value(1.0), Value(2.8), add(get(i_77411, NM(492), SITE(115529)), Value(90.0)), made(SHAPE(510), {Value(1.0), Value(0.5)})}; invoke(t182466, NM(569), SITE(115530), t182467, uint32_t(10)); }); });
(void)({ const Value t182468[] = {P15_77414, Value(a2_77417), Value(2.0), Value(24.0), Value(5.0), get(i_77411, NM(492), SITE(115531)), Value(2.0), listed({Value(230.0), Value(226.0), Value(214.0)})}; call(G.bell3_2706, undefined, t182468, uint32_t(8)); });
}
}
{ double e_77418 = 0.0;
for (; ({ double t182470 = e_77418; (t182470 < (n3_77415 - q2_77416)); }); (e_77418 = (e_77418 + 1.0))) {
{
double a2_77419 = ({ double t182475 = ({ double t182474 = ((e_77418 - (n3_77415 / 2.0)) * 17.0); (t182474 + (6.0 * num(({ const Value t182471 = T6_77412; ({ const Value t182472[] = {Value(2.0), Value(({ double t182473 = e_77418; (t182473 + (q2_77416 * 20.0)); }))}; invoke(t182471, NM(61), SITE(115532), t182472, uint32_t(2)); }); })))); }); (t182475 + (q2_77416 * 8.0)); }); double w_77420 = (13.0 + (4.0 * num(({ const Value t182476 = T6_77412; ({ const Value t182477[] = {Value(3.0), Value(({ double t182478 = e_77418; (t182478 + (q2_77416 * 9.0)); }))}; invoke(t182476, NM(61), SITE(115533), t182477, uint32_t(2)); }); })))); double h4_77421 = (8.0 + (2.6 * num(({ const Value t182479 = T6_77412; ({ const Value t182480[] = {Value(4.0), Value(({ double t182481 = e_77418; (t182481 + (q2_77416 * 7.0)); }))}; invoke(t182479, NM(61), SITE(115534), t182480, uint32_t(2)); }); })))); Value wall6_77422 = ({ Value t182485 = listed({listed({Value(228.0), Value(222.0), Value(206.0)}), listed({Value(226.0), Value(206.0), Value(170.0)}), listed({Value(214.0), Value(190.0), Value(168.0)}), listed({Value(232.0), Value(228.0), Value(218.0)})}); element(t182485, double(i32((num(({ const Value t182482 = T6_77412; ({ const Value t182483[] = {Value(5.0), Value(({ double t182484 = e_77418; (t182484 + (q2_77416 * 5.0)); }))}; invoke(t182482, NM(61), SITE(115535), t182483, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t182486 = P15_77414; ({ const Value t182487[] = {listed({listed({Value(a2_77419), Value(((q2_77416 * 4.0) - 1.0))}), listed({Value(a2_77419), Value(((q2_77416 * 4.0) + h4_77421))}), listed({Value((a2_77419 + (w_77420 / 2.0))), Value((((q2_77416 * 4.0) + h4_77421) + (w_77420 * 0.2)))}), listed({Value((a2_77419 + w_77420)), Value(((q2_77416 * 4.0) + h4_77421))}), listed({Value((a2_77419 + w_77420)), Value(((q2_77416 * 4.0) - 1.0))})}), wall6_77422}; invoke(t182486, NM(562), SITE(115536), t182487, uint32_t(2)); }); });
(void)({ const Value t182488 = P15_77414; ({ const Value t182489[] = {listed({listed({Value((a2_77419 - 0.8)), Value((((q2_77416 * 4.0) + h4_77421) - 0.4))}), listed({Value((a2_77419 + (w_77420 / 2.0))), Value(((((q2_77416 * 4.0) + h4_77421) + (w_77420 * 0.2)) + 0.4))}), listed({Value(((a2_77419 + w_77420) + 0.8)), Value((((q2_77416 * 4.0) + h4_77421) - 0.4))}), listed({Value((a2_77419 + (w_77420 / 2.0))), Value(((((q2_77416 * 4.0) + h4_77421) + (w_77420 * 0.2)) - 0.5))})}), ({ const Value t182490 = P15_77414; ({ const Value t182491[] = {listed({Value(128.0), Value(118.0), Value(108.0)})}; invoke(t182490, NM(565), SITE(115537), t182491, uint32_t(1)); }); })}; invoke(t182488, NM(562), SITE(115538), t182489, uint32_t(2)); }); });
(void)({ const Value t182492 = P15_77414; ({ const Value t182493[] = {Value((a2_77419 + 2.0)), Value(((q2_77416 * 4.0) + 1.4)), Value(3.0), Value(3.0), Value(((w_77420 - 4.4) / 2.0)), Value(2.7), Value(1.0), Value(1.1), ({ Value t182495 = ({ Value t182494 = get(i_77411, NM(492), SITE(115539)); add(t182494, Value(e_77418)); }); add(t182495, Value((q2_77416 * 30.0))); })}; invoke(t182492, NM(569), SITE(115540), t182493, uint32_t(9)); }); });
if (!truthy(q2_77416)) {
(void)({ const Value t182496 = P15_77414; ({ const Value t182497[] = {listed({listed({Value(((a2_77419 + (w_77420 * 0.33)) - 0.9)), Value((-1.0))}), listed({Value(((a2_77419 + (w_77420 * 0.33)) - 0.9)), Value(1.6)}), listed({Value((a2_77419 + (w_77420 * 0.33))), Value(2.4)}), listed({Value(((a2_77419 + (w_77420 * 0.33)) + 0.9)), Value(1.6)}), listed({Value(((a2_77419 + (w_77420 * 0.33)) + 0.9)), Value((-1.0))})}), listed({Value(104.0), Value(76.0), Value(56.0)}), Value(false)}; invoke(t182496, NM(562), SITE(115541), t182497, uint32_t(3)); }); });
}
if (less(get(P15_77414, NM(302), SITE(115542)), Value(1.4), 1)) {
(void)({ const Value t182498 = P15_77414; ({ const Value t182499[] = {listed({listed({listed({Value((a2_77419 + 0.5)), Value((q2_77416 * 4.0))}), listed({Value((a2_77419 + 0.5)), Value((((q2_77416 * 4.0) + h4_77421) - 0.4))})}), listed({listed({Value(((a2_77419 + w_77420) - 0.5)), Value((q2_77416 * 4.0))}), listed({Value(((a2_77419 + w_77420) - 0.5)), Value((((q2_77416 * 4.0) + h4_77421) - 0.4))})})}), listed({Value(150.0), Value(134.0), Value(120.0)}), Value(1.2)}; invoke(t182498, NM(210), SITE(115543), t182499, uint32_t(3)); }); });
}
}
} }
}
} }
return undefined;
}
// paddle 87619
Value w12590(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77585 = c[0]; Value i_77586 = c[1]; Value T6_77587 = c[2]; 
for (Walk t182989(listed({Value(0.0), Value(1.0)})); t182989.next();) { Value e_77588 = t182989.now();
{
(void)({ const Value t182990 = get(K2_77585, NM(186), SITE(115871)); invoke(t182990, NM(35), SITE(115872), nullptr, uint32_t(0)); });
(void)({ const Value t182991 = G.sights3_1378; ({ const Value t182992[] = {K2_77585, i_77586, ({ Obj* t182993 = object(2); copyInto(t182993, T6_77587); t182993->put(NM(61), Value(function(w12591, "r", 1, {T6_77587, e_77588}, 2))); Value{t182993}; })}; invoke(t182991, NM(3270), SITE(115873), t182992, uint32_t(3)); }); });
(void)({ const Value t182994 = get(K2_77585, NM(186), SITE(115874)); invoke(t182994, NM(40), SITE(115875), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// apres 87949
Value w12636(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77784 = c[0]; Value i_77785 = c[1]; Value T6_77786 = c[2]; 
Value P15_77787 = f477(K2_77784, T6_77786, undefined); Value sd_77788 = get(i_77785, NM(492), SITE(116207));
(void)({ Value t183518 = ({ const Value t183514 = P15_77787; ({ const Value t183515[] = {Value((-19.0))}; invoke(t183514, NM(477), SITE(116208), t183515, uint32_t(1)); }); }); Value t183519 = ({ const Value t183516 = P15_77787; ({ const Value t183517[] = {Value(0.0)}; invoke(t183516, NM(560), SITE(116209), t183517, uint32_t(1)); }); }); Value t183520 = get(P15_77787, NM(302), SITE(116210)); f583(K2_77784, t183518, t183519, t183520, made(SHAPE(504), {Value(15.0), Value(1.0), sd_77788, Value(true)})); });
(void)({ const Value t183521 = P15_77787; ({ const Value t183522[] = {Value((-17.8)), Value(2.75), Value(12.6), Value(1.35), listed({Value(70.0), Value(46.0), Value(32.0)})}; invoke(t183521, NM(476), SITE(116211), t183522, uint32_t(5)); }); });
(void)({ const Value t183523 = P15_77787; ({ const Value t183524[] = {(truthy(({ const Value t183525[] = {K2_77784}; call(G.snowy_2718, undefined, t183525, uint32_t(1)); })) ? TX(12336) : TX(12337)), Value((-11.5)), Value(3.02), Value(1.12), listed({Value(255.0), Value(214.0), Value(140.0)})}; invoke(t183523, NM(39), SITE(116212), t183524, uint32_t(5)); }); });
(void)({ const Value t183526 = P15_77787; ({ const Value t183527[] = {Value((-3.0)), Value(0.0), Value(22.0), Value(0.35), listed({Value(140.0), Value(104.0), Value(72.0)})}; invoke(t183526, NM(476), SITE(116213), t183527, uint32_t(5)); }); });
(void)({ const Value t183528 = P15_77787; ({ const Value t183529[] = {listed({listed({Value(1.0), Value(3.0)}), listed({Value(9.0), Value(5.8)}), listed({Value(17.0), Value(3.0)}), listed({Value(16.4), Value(2.5)}), listed({Value(1.6), Value(2.5)})}), G.RED10_2712}; invoke(t183528, NM(562), SITE(116214), t183529, uint32_t(2)); }); });
(void)({ const Value t183530 = P15_77787; ({ const Value t183531[] = {listed({listed({listed({Value(9.0), Value(5.8)}), listed({Value(5.0), Value(2.5)})}), listed({listed({Value(9.0), Value(5.8)}), listed({Value(13.0), Value(2.5)})}), listed({listed({Value(9.0), Value(5.8)}), listed({Value(9.0), Value(6.8)})})}), get(P15_77787, NM(190), SITE(116215)), Value(1.0)}; invoke(t183530, NM(210), SITE(116216), t183531, uint32_t(3)); }); });
(void)({ const Value t183532 = P15_77787; ({ const Value t183533[] = {listed({listed({listed({Value(2.4), Value(0.3)}), listed({Value(2.4), Value(2.6)})}), listed({listed({Value(15.6), Value(0.3)}), listed({Value(15.6), Value(2.6)})})}), listed({Value(90.0), Value(70.0), Value(54.0)}), Value(1.6)}; invoke(t183532, NM(210), SITE(116217), t183533, uint32_t(3)); }); });
(void)({ const Value t183534 = P15_77787; ({ const Value t183535[] = {Value(3.6), Value(0.35), Value(10.8), Value(1.1), listed({Value(120.0), Value(84.0), Value(58.0)})}; invoke(t183534, NM(476), SITE(116218), t183535, uint32_t(5)); }); });
(void)({ const Value t183536 = P15_77787; ({ const Value t183537[] = {Value(3.4), Value(1.42), Value(11.2), Value(0.16), listed({Value(168.0), Value(124.0), Value(84.0)})}; invoke(t183536, NM(476), SITE(116219), t183537, uint32_t(5)); }); });
{ double e_77789 = 0.0;
for (; (e_77789 <= 12.0); (e_77789 = (e_77789 + 1.0))) {
(void)({ const Value t183539 = P15_77787; ({ const Value t183540[] = {Value((1.8 + (e_77789 * 1.2))), Value(2.45), Value(2.0), ({ Value t183541 = listed({listed({Value(255.0), Value(200.0), Value(110.0)}), listed({Value(255.0), Value(120.0), Value(90.0)}), listed({Value(130.0), Value(200.0), Value(255.0)})}); element(t183541, Jmod(e_77789, 3.0)); }), Value(1.0), Value(0.3)}; invoke(t183539, NM(133), SITE(116220), t183540, uint32_t(6)); }); });
} }
(void)({ const Value t183542 = P15_77787; ({ const Value t183543[] = {Value(9.0), Value(2.0), Value(9.0), G.WARM4_1157, Value(0.42), Value(0.3)}; invoke(t183542, NM(572), SITE(116221), t183543, uint32_t(6)); }); });
(void)({ const Value t183544 = P15_77787; ({ const Value t183545[] = {Value((-11.0)), Value(2.0), Value(9.0), G.WARM4_1157, Value(0.3), Value(0.3)}; invoke(t183544, NM(572), SITE(116222), t183545, uint32_t(6)); }); });
if ((less(get(get(K2_77784, NM(501), SITE(116223)), NM(489), SITE(116224)), Value(0.5), 0) && less(get(K2_77784, NM(488), SITE(116225)), Value(9.5), 1))) {
{
double busy3_77790 = (truthy(({ const Value t183546[] = {K2_77784}; call(G.snowy_2718, undefined, t183546, uint32_t(1)); })) ? ((less(get(K2_77784, NM(488), SITE(116226)), Value(14.5), 1) && less(get(K2_77784, NM(488), SITE(116227)), Value(23.0), 0)) ? 15.0 : 7.0) : 8.0);
{ double e_77791 = 0.0;
for (; (e_77791 < busy3_77790); (e_77791 = (e_77791 + 1.0))) {
(void)({ const Value t183548 = K2_77784; ({ const Value t183549[] = {Value(({ double t183552 = ({ double t183550 = (num(get(i_77785, NM(103), SITE(116228))) - 2.0); (t183550 + (e_77791 * 1.45)); }); (t183552 + (0.5 * num(({ const Value t183551[] = {sd_77788, Value(e_77791)}; call(G.hash_268, undefined, t183551, uint32_t(2)); })))); })), Value(({ double t183553 = (num(get(i_77785, NM(493), SITE(116229))) - 1.4); (t183553 - (Jmod(e_77791, 3.0) * 0.7)); })), ({ Obj* t183554 = object(7); copyInto(t183554, ({ const Value t183555 = K2_77784; ({ const Value t183556[] = {Value(double(i32(num(add(sd_77788, Value((e_77791 * 5.0))))) & i32(4095.0)))}; invoke(t183555, NM(631), SITE(116230), t183556, uint32_t(1)); }); })); t183554->put(NM(370), Value((truthy(double(i32(e_77791) & i32(1.0))) ? 1.0 : (-1.0)))); t183554->put(NM(361), (truthy(({ const Value t183559 = ({ const Value t183557[] = {K2_77784}; call(G.snowy_2718, undefined, t183557, uint32_t(1)); }); !truthy(t183559) ? t183559 : Value((std::sin(({ double t183558 = (num(get(K2_77784, NM(502), SITE(116231))) * 3.4); (t183558 + (e_77791 * 1.7)); })) > 0.55)); })) ? TX(1413) : ((Jmod(e_77791, 4.0) == 2.0) ? TX(1320) : TX(500)))); t183554->put(NM(801), TX(1497)); t183554->put(NM(84), (truthy(double(i32(e_77791) & i32(1.0))) ? TX(1074) : ({ 0.0; undefined; }))); t183554->put(NM(297), Value((truthy(({ const Value t183560[] = {K2_77784}; call(G.snowy_2718, undefined, t183560, uint32_t(1)); })) ? 3.0 : 0.0))); t183554->put(NM(469), ({ Value t183561 = G.CAPS_2714; element(t183561, Jmod(e_77791, 6.0)); })); Value{t183554}; })}; invoke(t183548, NM(505), SITE(116232), t183549, uint32_t(3)); }); });
} }
}
}
if (truthy(({ const Value t183562[] = {K2_77784}; call(G.snowy_2718, undefined, t183562, uint32_t(1)); }))) {
(void)({ const Value t183563 = P15_77787; ({ const Value t183564[] = {({ const Value t183565 = global(NM(122), SITE(116233)); ({ const Value t183566[] = {made(SHAPE(6), {Value(16.0)}), Value(function(w12637, "", 2, {}, 2))}; invoke(t183565, NM(123), SITE(116234), t183566, uint32_t(2)); }); }), ({ Value t183567 = listed({listed({Value(200.0), Value(66.0), Value(52.0)}), listed({Value(70.0), Value(120.0), Value(170.0)})}); element(t183567, double(i32(num(sd_77788)) & i32(1.0))); }), Value(1.1)}; invoke(t183563, NM(210), SITE(116235), t183564, uint32_t(3)); }); });
}
return undefined;
}
// skull 90887
Value w12926(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79157 = c[0]; Value q2_79158 = c[1]; Value T6_79159 = c[2]; 
Value P15_79160 = ({ const Value t186840[] = {K2_79157, q2_79158, T6_79159}; call(G.at8_2863, undefined, t186840, uint32_t(3)); }); Value bone2_79161 = ({ const Value t186841 = K2_79157; ({ const Value t186842[] = {({ const Value t186843 = K2_79157; ({ const Value t186844[] = {({ const Value t186845 = get(K2_79157, NM(207), SITE(118237)); ({ const Value t186846[] = {listed({Value(232.0), Value(222.0), Value(200.0)})}; invoke(t186845, NM(193), SITE(118238), t186846, uint32_t(1)); }); }), get(get(K2_79157, NM(207), SITE(118239)), NM(104), SITE(118240)), Value(0.08)}; invoke(t186843, NM(556), SITE(118241), t186844, uint32_t(3)); }); })}; invoke(t186841, NM(555), SITE(118242), t186842, uint32_t(1)); }); });
(void)({ const Value t186847 = T6_79159; ({ const Value t186848[] = {get(T6_79159, NM(7), SITE(118243)), get(T6_79159, NM(8), SITE(118244)), Value(0.8)}; invoke(t186847, NM(239), SITE(118245), t186848, uint32_t(3)); }); });
(void)({ const Value t186849 = P15_79160; ({ const Value t186850[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value((-0.42)), Value(0.16)}), listed({Value((-0.1)), Value(0.1)}), listed({Value(0.4), Value(0.14)}), listed({Value(0.52), Value(0.0)})}), ({ const Value t186851 = T6_79159; ({ const Value t186852[] = {listed({Value(150.0), Value(116.0), Value(86.0)})}; invoke(t186851, NM(204), SITE(118246), t186852, uint32_t(1)); }); })}; invoke(t186849, NM(562), SITE(118247), t186850, uint32_t(2)); }); });
(void)({ const Value t186853 = P15_79160; ({ const Value t186854[] = {listed({listed({listed({Value((-0.62)), Value(0.72)}), listed({Value((-0.5)), Value(0.52)}), listed({Value((-0.24)), Value(0.42)}), listed({Value(0.1), Value(0.42)}), listed({Value(0.36), Value(0.52)}), listed({Value(0.48), Value(0.74)})})}), get(T6_79159, NM(190), SITE(118248)), Value(Jmax(2.6, (0.11 * num(get(T6_79159, NM(302), SITE(118249))))))}; invoke(t186853, NM(210), SITE(118250), t186854, uint32_t(3)); }); });
(void)({ const Value t186855 = P15_79160; ({ const Value t186856[] = {listed({listed({listed({Value((-0.62)), Value(0.72)}), listed({Value((-0.5)), Value(0.52)}), listed({Value((-0.24)), Value(0.42)}), listed({Value(0.1), Value(0.42)}), listed({Value(0.36), Value(0.52)}), listed({Value(0.48), Value(0.74)})})}), bone2_79161, Value(Jmax(1.5, (0.075 * num(get(T6_79159, NM(302), SITE(118251))))))}; invoke(t186855, NM(210), SITE(118252), t186856, uint32_t(3)); }); });
(void)({ const Value t186857 = P15_79160; ({ const Value t186858[] = {listed({listed({Value((-0.22)), Value(0.48)}), listed({Value(0.08), Value(0.48)}), listed({Value(0.1), Value(0.34)}), listed({Value(0.02), Value(0.22)}), listed({Value(0.03), Value(0.06)}), listed({Value((-0.07)), Value(0.02)}), listed({Value((-0.17)), Value(0.06)}), listed({Value((-0.16)), Value(0.22)}), listed({Value((-0.24)), Value(0.34)})}), bone2_79161}; invoke(t186857, NM(562), SITE(118253), t186858, uint32_t(2)); }); });
(void)({ const Value t186859 = P15_79160; ({ const Value t186860[] = {Value((-0.15)), Value(0.34), Value(0.045), ({ const Value t186861 = K2_79157; ({ const Value t186862[] = {G.BLACK9_2820, Value(0.8)}; invoke(t186861, NM(555), SITE(118254), t186862, uint32_t(2)); }); })}; invoke(t186859, NM(349), SITE(118255), t186860, uint32_t(4)); }); });
(void)({ const Value t186863 = P15_79160; ({ const Value t186864[] = {Value(0.02), Value(0.34), Value(0.045), ({ const Value t186865 = K2_79157; ({ const Value t186866[] = {G.BLACK9_2820, Value(0.8)}; invoke(t186865, NM(555), SITE(118256), t186866, uint32_t(2)); }); })}; invoke(t186863, NM(349), SITE(118257), t186864, uint32_t(4)); }); });
if (less(({ const Value t186867 = T6_79159; ({ const Value t186868[] = {Value(3.0)}; invoke(t186867, NM(61), SITE(118258), t186868, uint32_t(1)); }); }), Value(0.5), 0)) {
for (Walk t186869(listed({listed({Value(0.7), Value(0.1)}), listed({Value(0.86), Value(0.16)})})); t186869.next();) { const Value t186870 = listOf(t186869.now()); Value a2_79162 = element(t186870, 0.0); Value b_79163 = element(t186870, 1.0);
{
(void)({ const Value t186871 = P15_79160; ({ const Value t186872[] = {a2_79162, b_79163, Value(0.1), ({ const Value t186873 = T6_79159; ({ const Value t186874[] = {listed({Value(103.0), Value(119.0), Value(79.0)})}; invoke(t186873, NM(204), SITE(118259), t186874, uint32_t(1)); }); }), Value(true)}; invoke(t186871, NM(349), SITE(118260), t186872, uint32_t(5)); }); });
(void)({ const Value t186875 = P15_79160; ({ const Value t186876[] = {a2_79162, add(b_79163, Value(0.1)), Value(0.05), ({ const Value t186877 = T6_79159; ({ const Value t186878[] = {listed({Value(226.0), Value(90.0), Value(130.0)})}; invoke(t186877, NM(204), SITE(118261), t186878, uint32_t(1)); }); })}; invoke(t186875, NM(349), SITE(118262), t186876, uint32_t(4)); }); });
}
}
}
return undefined;
}
// mat5 91414
Value f12982(Value q2_79456, Value K2_79444, Value T6_79447) { 
return ({ const Value t187713 = K2_79444; ({ const Value t187714[] = {({ const Value t187715 = T6_79447; ({ const Value t187716[] = {q2_79456}; invoke(t187715, NM(876), SITE(118829), t187716, uint32_t(1)); }); })}; invoke(t187713, NM(555), SITE(118830), t187714, uint32_t(1)); }); });
}
// function 91523
Value w13010(const Call& c) { (void)c;   const double lean6_79587 = num(c.fn->held_()[0]); const double y_79594 = num(c.fn->held_()[1]);  const Value t187835 = listOf(c[0]); Value a2_79595 = element(t187835, 0.0); Value b_79596 = element(t187835, 1.0); 
return listed({add(a2_79595, Value((lean6_79587 * y_79594))), b_79596});
}
// over10 91806
Value w13021(const Call& c) { (void)c;     Value first4_79613 = c[0]; Value water5_79614 = c[1]; 
return Value(function(w13022, "", 9, {first4_79613, water5_79614}, 2));
}
// function 95748
Value w13369(const Call& c) { (void)c;   const Value K2_81416 = c.fn->held_()[0]; const Value q2_81417 = c.fn->held_()[1];  Value X_81422 = c[0]; 
return ({ const Value t192280 = get(K2_81416, NM(104), SITE(121556)); ({ const Value t192281[] = {X_81422, get(q2_81417, NM(493), SITE(121557))}; invoke(t192280, NM(81), SITE(121558), t192281, uint32_t(2)); }); });
}
// bison 95896
Value w13385(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81516 = c[0]; Value q2_81517 = c[1]; Value T6_81518 = c[2]; 
(void)({ const Value t192511[] = {K2_81516, q2_81517, TX(931), Value((5.0 + double(i32((num(({ const Value t192512 = T6_81518; ({ const Value t192513[] = {Value(1.0)}; invoke(t192512, NM(61), SITE(121704), t192513, uint32_t(1)); }); })) * 5.0)) | i32(0.0)))), Value(24.0), made(SHAPE(2007), {listed({TX(12960), TX(12961)}), TX(12962)})}; call(G.flock_3014, undefined, t192511, uint32_t(6)); });
return undefined;
}
// cattleherd 95963
Value w13394(const Call& c) { (void)c;     Value K2_81571 = c[0]; Value q2_81572 = c[1]; 
(void)({ const Value t192640 = K2_81571; ({ const Value t192641[] = {q2_81572, TX(11685), made(SHAPE(1522), {Value(10.0), Value(26.0), listed({listed({TX(1433)}), listed({TX(12964)}), listed({TX(12965), TX(12540)}), listed({TX(12917)})})})}; invoke(t192640, NM(1570), SITE(121776), t192641, uint32_t(3)); }); });
return undefined;
}
// function 98391
Value w13662(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_82904 = c.fn->held_()[0]; Box* e_82907 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_82910 = c[0]; 
return ({ const Value t195585[] = {({ const Value t195588 = ({ Value t195587 = G.CLOTH4_3099; element(t195587, Jmod(num(({ Value t195586 = get(q2_82904, NM(495), SITE(123464)); add(t195586, e_82907->v); })), 8.0)); }); ({ const Value t195589[] = {n3_82910, add(n3_82910, Value(2.0))}; invoke(t195588, NM(74), SITE(123465), t195589, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(123463)), undefined, t195585, uint32_t(2)); });
}
// kraal 98682
Value w13695(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83103 = c[0]; Value i_83104 = c[1]; Value T6_83105 = c[2]; 
if (!truthy(({ const Value t196077[] = {K2_83103, i_83104, Value((-46.0)), Value(46.0)}; call(G.wide2_3118, undefined, t196077, uint32_t(4)); }))) {
return undefined;
}
double n3_83106 = (3.0 + double(i32((num(({ const Value t196078 = T6_83105; ({ const Value t196079[] = {Value(1.0)}; invoke(t196078, NM(61), SITE(123776), t196079, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value lit8_83107 = ({ const Value t196080[] = {K2_83103}; call(G.lampOn2_3115, undefined, t196080, uint32_t(1)); }); Value wall6_83108 = ({ Value t196083 = G.CLAY3_3089; element(t196083, double(i32((num(({ const Value t196081 = T6_83105; ({ const Value t196082[] = {Value(2.0)}; invoke(t196081, NM(61), SITE(123777), t196082, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); }); bool home2_83109 = (equal(get(get(K2_83103, NM(501), SITE(123778)), NM(650), SITE(123779)), TX(13074)) || equal(get(K2_83103, NM(647), SITE(123780)), TX(13074)));
{
double x_83115 = (f13696((n3_83106 - 1.0), n3_83106, T6_83105) + 15.0); Value P15_83116 = ({ const Value t196084[] = {K2_83103, i_83104, T6_83105, Value(x_83115)}; call(G.at9_3117, undefined, t196084, uint32_t(4)); }); Value R6_83117 = ({ Value t196085 = get(T6_83105, NM(559), SITE(123781)); f2975(K2_83103, P15_83116, t196085, 0.0, 8.5, get(i_83104, NM(492), SITE(123782))); });
(void)({ const Value t196086 = R6_83117; invoke(t196086, NM(158), SITE(123783), nullptr, uint32_t(0)); });
{ double j_83118 = 0.0;
for (; (j_83118 < 4.0); (j_83118 = (j_83118 + 1.0))) {
(void)({ const Value t196088 = K2_83103; ({ const Value t196089[] = {(home2_83109 ? TX(1610) : (less(({ const Value t196090 = T6_83105; ({ const Value t196091[] = {Value(9.0)}; invoke(t196090, NM(61), SITE(123784), t196091, uint32_t(1)); }); }), Value(0.5), 0) ? TX(1610) : TX(1142))), Value(({ double t196092 = (num(add(get(i_83104, NM(103), SITE(123785)), Value(x_83115))) - 5.0); (t196092 + (j_83118 * 3.2)); })), get(i_83104, NM(493), SITE(123786)), made(SHAPE(2051), {Value((truthy(double(i32(j_83118) & i32(1.0))) ? (-1.0) : 1.0)), ({ Value t196093 = get(K2_83103, NM(502), SITE(123787)); add(t196093, Value(j_83118)); }), Value(((j_83118 == 2.0) ? 0.8 : 0.1)), TX(13075), Value(double(i32(j_83118) & i32(3.0)))})}; invoke(t196088, NM(1152), SITE(123788), t196089, uint32_t(4)); }); });
} }
(void)({ const Value t196094 = R6_83117; invoke(t196094, NM(149), SITE(123789), nullptr, uint32_t(0)); });
}
{ double e_83119 = 0.0;
for (; (e_83119 < n3_83106); (e_83119 = (e_83119 + 1.0))) {
{
Value P15_83120 = ({ const Value t196096[] = {K2_83103, i_83104, T6_83105, Value(f13696(e_83119, n3_83106, T6_83105))}; call(G.at9_3117, undefined, t196096, uint32_t(4)); });
if (truthy(({ const bool t196099 = less(({ const Value t196097 = T6_83105; ({ const Value t196098[] = {Value((40.0 + e_83119))}; invoke(t196097, NM(61), SITE(123790), t196098, uint32_t(1)); }); }), Value(0.24), 0); !t196099 ? Value(t196099) : Value(e_83119); }))) { (void)({ const Value t196100[] = {K2_83103, P15_83120, get(T6_83105, NM(559), SITE(123791)), ({ Value t196101 = get(i_83104, NM(492), SITE(123792)); add(t196101, Value(e_83119)); }), made(SHAPE(523), {Value((-3.0)), Value(6.2), lit8_83107, Value(false)})}; call(G.tinhouse_7655, undefined, t196100, uint32_t(5)); });
 } else { (void)({ const Value t196102[] = {K2_83103, P15_83120, get(T6_83105, NM(559), SITE(123793)), ({ Value t196103 = get(i_83104, NM(492), SITE(123794)); add(t196103, Value((e_83119 * 3.0))); }), made(SHAPE(2052), {Value((2.1 + (0.7 * num(({ const Value t196104 = T6_83105; ({ const Value t196105[] = {Value((50.0 + e_83119))}; invoke(t196104, NM(61), SITE(123795), t196105, uint32_t(1)); }); }))))), (less(({ const Value t196106 = T6_83105; ({ const Value t196107[] = {Value((60.0 + e_83119))}; invoke(t196106, NM(61), SITE(123796), t196107, uint32_t(1)); }); }), Value(0.6), 0) ? wall6_83108 : ({ 0.0; undefined; })), lit8_83107})}; call(G.rondavel_7654, undefined, t196102, uint32_t(5)); });
 }
}
} }
Value Q6_83111 = ({ const Value t196108[] = {K2_83103, i_83104, T6_83105, Value((f13696(0.0, n3_83106, T6_83105) - 6.0))}; call(G.at9_3117, undefined, t196108, uint32_t(4)); });
if (less(({ const Value t196109 = T6_83105; ({ const Value t196110[] = {Value(3.0)}; invoke(t196109, NM(61), SITE(123797), t196110, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)f2974(K2_83103, Q6_83111, get(T6_83105, NM(559), SITE(123798)), 0.0, MISSING);
} else {
(void)({ double t196112 = (num(({ Value t196111 = get(i_83104, NM(103), SITE(123799)); add(t196111, Value(f13696(0.0, n3_83106, T6_83105))); })) - 7.0); Value t196113 = get(i_83104, NM(493), SITE(123800)); Value t196114 = get(i_83104, NM(492), SITE(123801)); f2980(K2_83103, TX(13076), Value(t196112), t196113, Value(7.0), t196114, get(T6_83105, NM(559), SITE(123802)), undefined, undefined); });
}
Value W9_83112 = ({ const Value t196115[] = {K2_83103, i_83104, T6_83105, Value((f13696(1.0, n3_83106, T6_83105) - 3.6))}; call(G.at9_3117, undefined, t196115, uint32_t(4)); });
(void)({ const Value t196116[] = {K2_83103, ({ const Value t196117[] = {K2_83103, get(i_83104, NM(492), SITE(123803)), Value(0.0)}; call(G.day10_3080, undefined, t196117, uint32_t(3)); }), Value(function(w13697, "", 0, {W9_83112, T6_83105, i_83104}, 2))}; call(G.show_3082, undefined, t196116, uint32_t(3)); });
Value nite_83113 = ({ const Value t196118[] = {K2_83103, get(i_83104, NM(492), SITE(123804))}; call(G.lamp4_3081, undefined, t196118, uint32_t(2)); });
(void)({ const Value t196119[] = {K2_83103, nite_83113, Value(function(w13698, "", 0, {K2_83103, i_83104, T6_83105, Value(n3_83106)}, 2))}; call(G.show_3082, undefined, t196119, uint32_t(3)); });
(void)({ const Value t196120[] = {K2_83103, Value((1.0 - num(nite_83113))), Value(function(w13699, "", 0, {K2_83103, i_83104, Value(n3_83106), T6_83105}, 2))}; call(G.show_3082, undefined, t196120, uint32_t(3)); });
return undefined;
}
// function 100457
Value w13871(const Call& c) { (void)c;   const Value K2_83872 = c.fn->held_()[0]; const Value i_83873 = c.fn->held_()[1]; const Value z_83876 = c.fn->held_()[2]; const Value P15_83878 = c.fn->held_()[3]; const Value mat5_83877 = c.fn->held_()[4];   
{ Box* e_83884 = box(Value(0.0));
for (bool t198612 = false;; t198612 = true) { if (t198612) { e_83884 = box(e_83884->v); (e_83884->v = Value((num(e_83884->v) + 1.0)));
 } if (!less(e_83884->v, Value(4.0), 0)) break;
(void)({ const Value t198613 = K2_83872; ({ const Value t198614[] = {made(SHAPE(1890), {Value(({ double t198615 = (num(get(i_83873, NM(103), SITE(125438))) - 17.0); (t198615 + (num(e_83884->v) * 11.0)); })), Value(({ double t198616 = (num(z_83876) - 1.2); (t198616 - (0.5 * double(i32(num(e_83884->v)) & i32(1.0)))); })), Value(double(i32(num(({ Value t198617 = get(i_83873, NM(492), SITE(125439)); add(t198617, Value((num(e_83884->v) * 13.0))); }))) & i32(4095.0))), Value(function(w13872, "r", 1, {i_83873, Value(reinterpret_cast<uint64_t>(e_83884), 0)}, 2))}), (equal(e_83884->v, Value(2.0)) ? TX(1685) : TX(1142)), made(SHAPE(1544), {Value(5.0), Value(9.0)})}; invoke(t198613, NM(1570), SITE(125440), t198614, uint32_t(3)); }); });
} }
{ double e_83886 = 0.0;
for (; (e_83886 < 13.0); (e_83886 = (e_83886 + 1.0))) {
{
bool w_83887 = (Jmod(e_83886, 4.0) == 0.0); double u_83888 = ({ double t198619 = (num(get(K2_83872, NM(502), SITE(125441))) * 0.12); (t198619 + (e_83886 * 1.7)); });
(void)({ const Value t198620 = K2_83872; ({ const Value t198621[] = {Value((({ double t198622 = (num(get(i_83873, NM(103), SITE(125442))) - 22.0); (t198622 + (e_83886 * 3.6)); }) + (w_83887 ? (1.5 * std::sin(u_83888)) : 0.0))), Value(({ double t198623 = (num(z_83876) - 2.4); (t198623 - (0.4 * Jmod(e_83886, 3.0))); })), ({ Obj* t198624 = object(7); copyInto(t198624, ({ const Value t198625 = K2_83872; ({ const Value t198626[] = {Value(double(i32(num(({ Value t198627 = get(i_83873, NM(492), SITE(125443)); add(t198627, Value(e_83886)); }))) & i32(1023.0)))}; invoke(t198625, NM(631), SITE(125444), t198626, uint32_t(1)); }); })); t198624->put(NM(370), Value(((std::cos(u_83888) > 0.0) ? 1.0 : (-1.0)))); t198624->put(NM(496), (w_83887 ? Value(((1.5 * std::sin(u_83888)) / 0.23)) : ({ 0.0; undefined; }))); t198624->put(NM(84), ((Jmod(e_83886, 3.0) == 1.0) ? TX(1389) : ({ 0.0; undefined; }))); t198624->put(NM(297), Value((truthy(Jmod(e_83886, 3.0)) ? 2.0 : 0.0))); t198624->put(NM(469), ({ Value t198628 = listed({TX(2172), TX(872), TX(13112)}); element(t198628, Jmod(e_83886, 3.0)); })); t198624->put(NM(361), ((Jmod(e_83886, 5.0) == 2.0) ? TX(498) : TX(500))); Value{t198624}; })}; invoke(t198620, NM(505), SITE(125445), t198621, uint32_t(3)); }); });
}
} }
(void)({ const Value t198629 = P15_83878; ({ const Value t198630[] = {listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.2)), Value(0.4)}), listed({Value((-2.4)), Value(0.4)}), listed({Value((-2.6)), Value(0.0)})}), ({ const Value t198631[] = {listed({Value(128.0), Value(138.0), Value(142.0)})}; call(mat5_83877, undefined, t198631, uint32_t(1)); })}; invoke(t198629, NM(562), SITE(125446), t198630, uint32_t(2)); }); });
(void)({ const Value t198632 = P15_83878; ({ const Value t198633[] = {listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.4), Value(0.8)}), listed({Value(11.0), Value(0.9)}), listed({Value(11.6), Value(0.0)})}), ({ const Value t198634[] = {listed({Value(126.0), Value(145.0), Value(92.0)})}; call(mat5_83877, undefined, t198634, uint32_t(1)); })}; invoke(t198632, NM(562), SITE(125447), t198633, uint32_t(2)); }); });
return undefined;
}
// blob2 100657
Value w13904(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84026 = c[0]; Value x_84027 = c[1]; Value y_84028 = c[2]; Value rx_84029 = c[3]; Value ry_84030 = c[4]; Value n3_84031 = c[5]; Value t198896 = c[6]; if (t198896.undef()) t198896 = Value(0.16); Value rough_84032 = t198896; 
Value l_84033 = Value(array());
if (!truthy(G.FINE2_3185)) {
(void)(n3_84031 = Value(Jmax(5.0, std::ceil((num(n3_84031) * 0.6)))));
} else {
if (((less(rx_84029, Value(1.0), 1) && less(rough_84032, Value(0.28), 3)) && less(n3_84031, Value(20.0), 0))) {
{
(void)(n3_84031 = Value(((num(n3_84031) * 2.0) + 1.0)));
(void)(rough_84032 = Value((num(rough_84032) * 0.62)));
}
}
}
{ double e_84034 = 0.0;
for (; ({ double t198898 = e_84034; less(Value(t198898), n3_84031, 0); }); (e_84034 = (e_84034 + 1.0))) {
{
double a2_84035 = ({ double t198900 = ({ double t198899 = e_84034; (t198899 / num(n3_84031)); }); (t198900 * G.TAU41_3163); }); double k_84036 = ({ double t198903 = (1.0 + (({ Value t198902 = rough_84032; (num(t198902) * (num(({ const Value t198901[] = {s2_84026, Value(e_84034), n3_84031}; call(G.hash_268, undefined, t198901, uint32_t(3)); })) - 0.5)); }) * 2.0)); (t198903 - (truthy(double(i32(e_84034) & i32(1.0))) ? (num(rough_84032) * 0.5) : 0.0)); });
(void)({ const Value t198904 = l_84033; ({ const Value t198905[] = {listed({add(x_84027, Value(((std::cos(a2_84035) * num(rx_84029)) * k_84036))), Value(Jmax(0.01, num(add(y_84028, Value(((std::sin(a2_84035) * num(ry_84030)) * k_84036))))))})}; invoke(t198904, NM(2), SITE(125613), t198905, uint32_t(1)); }); });
}
} }
return l_84033;
}
// stemOf 100742
Value w13912(const Call& c) { Globals& G = *now_; (void)c;     Value x_84103 = c[0]; Value w_84104 = c[1]; Value top3_84105 = c[2]; Value lean6_84106 = c[3]; Value foot8_84107 = c[4]; Value s2_84108 = c[5]; Value t199005 = c[6]; if (t199005.undef()) t199005 = Value(0.12); Value tip2_84109 = t199005; 
double f3_84111 = (num(foot8_84107) * (0.8 + (0.5 * num(({ const Value t199006[] = {s2_84108, Value(91.0)}; call(G.hash_268, undefined, t199006, uint32_t(2)); }))))); double g_84112 = (num(foot8_84107) * (0.8 + (0.5 * num(({ const Value t199007[] = {s2_84108, Value(92.0)}; call(G.hash_268, undefined, t199007, uint32_t(2)); }))))); Value l_84113 = listed({listed({Value((num(x_84103) - f3_84111)), Value(0.0)}), listed({Value(((num(x_84103) - num(w_84104)) - (f3_84111 * 0.28))), Value(0.035)}), listed({Value((num(x_84103) - (num(w_84104) * 1.1))), Value(0.1)})}); Value r4_84114 = listed({listed({add(x_84103, Value((num(w_84104) * 1.1))), Value(0.1)}), listed({add(add(x_84103, w_84104), Value((g_84112 * 0.28))), Value(0.035)}), listed({add(x_84103, Value(g_84112)), Value(0.0)})});
{ double i_84116 = 1.0;
for (; (i_84116 <= 4.0); (i_84116 = (i_84116 + 1.0))) {
{
Value y_84117 = ({ const Value t199009[] = {Value(0.1), top3_84105, Value((i_84116 / 4.0))}; call(G.mix3_265, undefined, t199009, uint32_t(3)); }); double k_84118 = ((i_84116 > 3.0) ? (num(w_84104) * num(tip2_84109)) : (num(w_84104) * (1.0 - ((0.35 * i_84116) / 4.0))));
(void)({ const Value t199010 = l_84113; ({ const Value t199011[] = {listed({Value((num(f13913(y_84117, x_84103, lean6_84106)) - k_84118)), y_84117})}; invoke(t199010, NM(2), SITE(125638), t199011, uint32_t(1)); }); });
(void)({ const Value t199012 = r4_84114; ({ const Value t199013[] = {listed({add(f13913(y_84117, x_84103, lean6_84106), Value(k_84118)), y_84117})}; invoke(t199012, NM(1181), SITE(125639), t199013, uint32_t(1)); }); });
}
} }
return ({ Arr* t199014 = array(2); spread(t199014, l_84113); spread(t199014, r4_84114); Value{t199014}; });
}
// banj 100892
Value w13945(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199226[] = {Value(6.0), ({ const Value t199227[] = {G.banj_3203}; call(G.mid3_3204, undefined, t199227, uint32_t(1)); })}; call(G.set7_3181, undefined, t199226, uint32_t(2)); });
}
// fumaroles 104215
Value w14124(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85647 = c[0]; Value i_85648 = c[1]; Value T6_85649 = c[2]; 
Value P15_85650 = ({ const Value t203336[] = {K2_85647, T6_85649, Value(1.0), Value(2.0)}; call(G.P0_3254, undefined, t203336, uint32_t(4)); }); const Value t203337 = T6_85649; needObject(t203337); Value r4_85651 = get(t203337, NM(61), SITE(128385)); const Value t203338 = K2_85647; needObject(t203338); Value c2_85652 = get(t203338, NM(186), SITE(128386)); Value L5_85653 = get(t203338, NM(207), SITE(128387)); Value time_85654 = get(t203338, NM(502), SITE(128388));
(void)({ const Value t203339 = P15_85650; ({ const Value t203340[] = {listed({listed({Value((-30.0)), Value(0.0)}), listed({Value((-26.0)), Value(2.4)}), listed({Value((-17.0)), Value(3.4)}), listed({Value((-9.0)), Value(2.4)}), listed({Value((-2.0)), Value(4.6)}), listed({Value(8.0), Value(5.4)}), listed({Value(15.0), Value(3.4)}), listed({Value(24.0), Value(3.6)}), listed({Value(31.0), Value(0.0)})}), ({ const Value t203341 = T6_85649; ({ const Value t203342[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; invoke(t203341, NM(559), SITE(128389), t203342, uint32_t(1)); }); })}; invoke(t203339, NM(562), SITE(128390), t203340, uint32_t(2)); }); });
{ double e_85655 = 0.0;
for (; (e_85655 < 7.0); (e_85655 = (e_85655 + 1.0))) {
(void)({ const Value t203344 = P15_85650; ({ const Value t203345[] = {({ const Value t203346[] = {({ Value t203347 = get(i_85648, NM(492), SITE(128391)); add(t203347, Value(e_85655)); }), Value(({ double t203349 = ((-21.0) + (e_85655 * 7.0)); (t203349 + (2.0 * num(({ const Value t203348[] = {Value(e_85655)}; call(r4_85651, undefined, t203348, uint32_t(1)); })))); })), Value((1.4 + (1.8 * num(({ const Value t203350[] = {Value((10.0 + e_85655))}; call(r4_85651, undefined, t203350, uint32_t(1)); }))))), Value(2.6), Value(0.8), Value(11.0), Value(0.4)}; call(G.blob2_3187, undefined, t203346, uint32_t(7)); }), ({ const Value t203351 = T6_85649; ({ const Value t203352[] = {(truthy(double(i32(e_85655) & i32(1.0))) ? listed({Value(206.0), Value(190.0), Value(92.0)}) : listed({Value(222.0), Value(212.0), Value(138.0)}))}; invoke(t203351, NM(559), SITE(128392), t203352, uint32_t(1)); }); }), Value(false)}; invoke(t203344, NM(562), SITE(128393), t203345, uint32_t(3)); }); });
} }
{ double e_85656 = 0.0;
for (; (e_85656 < 14.0); (e_85656 = (e_85656 + 1.0))) {
{
double a2_85657 = ({ double t203355 = ((-30.0) + (e_85656 * 4.6)); (t203355 + (2.0 * num(({ const Value t203354[] = {Value((20.0 + e_85656))}; call(r4_85651, undefined, t203354, uint32_t(1)); })))); }); double s2_85658 = (0.7 + (1.5 * num(({ const Value t203356[] = {Value((40.0 + e_85656))}; call(r4_85651, undefined, t203356, uint32_t(1)); }))));
(void)({ const Value t203357 = P15_85650; ({ const Value t203358[] = {listed({listed({Value((a2_85657 - (s2_85658 * 1.3))), Value((-0.2))}), listed({Value((a2_85657 - (s2_85658 * 0.9))), Value((s2_85658 * 0.5))}), listed({Value((a2_85657 - (s2_85658 * 0.3))), Value((s2_85658 * (0.7 + (0.5 * num(({ const Value t203359[] = {Value((60.0 + e_85656))}; call(r4_85651, undefined, t203359, uint32_t(1)); }))))))}), listed({Value((a2_85657 + (s2_85658 * 0.4))), Value((s2_85658 * 0.8))}), listed({Value((a2_85657 + (s2_85658 * 0.9))), Value((s2_85658 * 0.3))}), listed({Value((a2_85657 + (s2_85658 * 1.4))), Value((-0.2))})}), ({ const Value t203360 = T6_85649; ({ const Value t203361[] = {(truthy(double(i32(e_85656) & i32(1.0))) ? listed({Value(78.0), Value(74.0), Value(74.0)}) : listed({Value(96.0), Value(90.0), Value(86.0)}))}; invoke(t203360, NM(559), SITE(128394), t203361, uint32_t(1)); }); }), Value(false)}; invoke(t203357, NM(562), SITE(128395), t203358, uint32_t(3)); }); });
}
} }
{ double j_85659 = 0.0;
for (; (j_85659 < 4.0); (j_85659 = (j_85659 + 1.0))) {
{ double e_85660 = 0.0;
for (; (e_85660 < 7.0); (e_85660 = (e_85660 + 1.0))) {
{
Value u_85661 = ({ double t203364 = e_85660; f417(time_85654, 0.1, t203364, Value(7.0), Value((j_85659 * 0.13))); });
(void)({ Value t203377 = ({ const Value t203365 = P15_85650; ({ const Value t203366[] = {Value(({ double t203369 = ({ double t203367 = ((-20.0) + (j_85659 * 13.0)); (t203367 + ((9.0 * num(u_85661)) * num(u_85661))); }); (t203369 + (std::sin(({ double t203368 = (num(u_85661) * 6.0); (t203368 + j_85659); })) * 0.8)); }))}; invoke(t203365, NM(477), SITE(128396), t203366, uint32_t(1)); }); }); Value t203378 = ({ const Value t203370 = P15_85650; ({ const Value t203371[] = {Value((3.0 + (14.0 * num(u_85661))))}; invoke(t203370, NM(560), SITE(128397), t203371, uint32_t(1)); }); }); double t203379 = ({ double t203372 = (1.0 + (4.4 * num(u_85661))); (t203372 * num(get(T6_85649, NM(302), SITE(128398)))); }); Value t203380 = ({ const Value t203373 = K2_85647; ({ const Value t203374[] = {get(L5_85653, NM(579), SITE(128399)), G.WHITE15_3250, Value((0.3 + (0.4 * num(get(L5_85653, NM(576), SITE(128400))))))}; invoke(t203373, NM(556), SITE(128401), t203374, uint32_t(3)); }); }); double t203381 = ({ double t203376 = (0.55 * (1.0 - num(u_85661))); (t203376 * num(({ const Value t203375[] = {u_85661, Value(0.0), Value(0.08)}; call(G.ease_267, undefined, t203375, uint32_t(3)); }))); }); f425(c2_85652, t203377, t203378, t203379, t203380, Value(t203381), Value(e_85660)); });
}
} }
} }
return undefined;
}
// function 104423
Value w14145(const Call& c) { (void)c;   const double a2_85817 = num(c.fn->held_()[0]); const double w2_85818 = num(c.fn->held_()[1]); const double y2_85819 = num(c.fn->held_()[2]);  Value __85822 = c[0]; Value e_85823 = c[1]; 
return listed({Value(((a2_85817 - w2_85818) + ((num(e_85823) * w2_85818) / 12.0))), Value((y2_85819 - (truthy(double(i32(num(e_85823)) & i32(1.0))) ? 0.4 : 0.0)))});
}
// function 104597
Value w14157(const Call& c) { (void)c;     Value __85943 = c[0]; Value e_85944 = c[1]; 
return listed({Value(((-22.0) + (num(e_85944) * 4.4))), Value(2.0)});
}
// tukrank 104926
Value w14186(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86178 = c[0]; Value q2_86179 = c[1]; Value T6_86180 = c[2]; 
double n3_86181 = (3.0 + double(i32((num(({ const Value t204915 = T6_86180; ({ const Value t204916[] = {Value(1.0)}; invoke(t204915, NM(61), SITE(129347), t204916, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_86182 = 0.0;
for (; (e_86182 < n3_86181); (e_86182 = (e_86182 + 1.0))) {
(void)({ const Value t204918 = K2_86178; ({ const Value t204919[] = {made(SHAPE(2095), {TX(175), ({ const Value t204920[] = {get(K2_86178, NM(500), SITE(129348)), get(q2_86179, NM(103), SITE(129349))}; call(G.tukAt_993, undefined, t204920, uint32_t(2)); }), ({ Value t204921 = get(q2_86179, NM(495), SITE(129350)); add(t204921, Value(e_86182)); }), ({ Value t204922 = get(q2_86179, NM(103), SITE(129351)); add(t204922, Value(((e_86182 - (n3_86181 / 2.0)) * 4.7))); }), Value(1.0), Value(0.0), Value(4.2), ({ Value t204924 = listed({TX(13121), TX(13133), TX(13134), TX(13132), TX(13187)}); element(t204924, Jmod(double(i32(num(({ Value t204923 = get(q2_86179, NM(495), SITE(129352)); add(t204923, Value(e_86182)); }))) & i32(255.0)), 5.0)); }), Value(0.0), Value(1.0), Value(true)}), get(q2_86179, NM(493), SITE(129353)), ({ const Value t204925[] = {K2_86178, q2_86179}; call(G.verge3_3278, undefined, t204925, uint32_t(2)); })}; invoke(t204918, NM(1596), SITE(129354), t204919, uint32_t(3)); }); });
} }
(void)({ const Value t204926 = K2_86178; ({ const Value t204927[] = {Value(((num(get(q2_86179, NM(103), SITE(129355))) - (n3_86181 * 2.4)) - 1.0)), get(q2_86179, NM(493), SITE(129356)), ({ Obj* t204928 = object(4); copyInto(t204928, ({ const Value t204929 = K2_86178; ({ const Value t204930[] = {get(q2_86179, NM(495), SITE(129357))}; invoke(t204929, NM(631), SITE(129358), t204930, uint32_t(1)); }); })); t204928->put(NM(361), TX(1320)); t204928->put(NM(801), TX(1497)); t204928->put(NM(370), Value(1.0)); Value{t204928}; })}; invoke(t204926, NM(505), SITE(129359), t204927, uint32_t(3)); }); });
(void)({ const Value t204931 = K2_86178; ({ const Value t204932[] = {Value(((num(get(q2_86179, NM(103), SITE(129360))) - (n3_86181 * 2.4)) - 2.6)), get(q2_86179, NM(493), SITE(129361)), ({ Obj* t204933 = object(3); copyInto(t204933, ({ const Value t204934 = K2_86178; ({ const Value t204935[] = {add(get(q2_86179, NM(495), SITE(129362)), Value(1.0))}; invoke(t204934, NM(631), SITE(129363), t204935, uint32_t(1)); }); })); t204933->put(NM(361), TX(498)); t204933->put(NM(370), Value(1.0)); Value{t204933}; })}; invoke(t204931, NM(505), SITE(129364), t204932, uint32_t(3)); }); });
return undefined;
}
// function 105075
Value w14206(const Call& c) { Globals& G = *now_; (void)c;   const Value far8_86286 = c.fn->held_()[0]; const Value high4_86285 = c.fn->held_()[1];  Value X_86287 = c[0]; Value z_86288 = c[1]; Value base11_86289 = c[2]; Value k_86290 = c[3]; Value sd_86291 = c[4]; 
Value shore6_86292 = ({ const Value t205118[] = {sd_86291, X_86287}; call(G.SHORE_3178, undefined, t205118, uint32_t(2)); }); Value n3_86293 = ({ const Value t205119[] = {sd_86291, k_86290, X_86287, z_86288}; call(G.roll2_3297, undefined, t205119, uint32_t(4)); });
if (less(z_86288, shore6_86292, 0)) {
return ({ Value t205124 = ({ const Value t205120[] = {Value((num(base11_86289) - 0.6)), ({ const Value t205121[] = {Value(Jmax(2.2, (num(base11_86289) - 3.4))), Value(0.9), ({ const Value t205122[] = {z_86288, Value(58.0), shore6_86292}; call(G.ease_267, undefined, t205122, uint32_t(3)); })}; call(G.mix3_265, undefined, t205121, uint32_t(3)); }), ({ const Value t205123[] = {z_86288, Value(40.0), Value(57.0)}; call(G.ease_267, undefined, t205123, uint32_t(3)); })}; call(G.mix3_265, undefined, t205120, uint32_t(3)); }); add(t205124, Value((0.2 * num(n3_86293)))); });
}
double c2_86294 = (less(z_86288, far8_86286, 1) ? (num(({ const Value t205125[] = {sd_86291, add(k_86290, Value(200.0)), Value((num(X_86287) / ((num(z_86288) * 0.4) + 900.0)))}; call(G.noise_269, undefined, t205125, uint32_t(3)); })) - 0.22) : (-1.0));
return Value(((c2_86294 > 0.0) ? ({ double t205128 = ((1.0 - std::exp(((-c2_86294) * 3.0))) * num(add(high4_86285, Value(((num(z_86288) * num(high4_86285)) * 0.0003))))); (t205128 * ({ double t205127 = (0.55 + (0.5 * num(({ const Value t205126[] = {sd_86291, add(k_86290, Value(60.0)), Value((num(X_86287) / ((num(z_86288) * 0.1) + 300.0)))}; call(G.ridge4_3298, undefined, t205126, uint32_t(3)); })))); (t205127 + (0.3 * num(n3_86293))); })); }) : (-8.0)));
}
// rift 105086
Value w14210(const Call& c) { Globals& G = *now_; (void)c;     Value X_86301 = c[0]; Value z_86302 = c[1]; Value base11_86303 = c[2]; Value k_86304 = c[3]; Value sd_86305 = c[4]; 
Value n3_86306 = ({ const Value t205138[] = {sd_86305, k_86304, X_86301, z_86302}; call(G.roll2_3297, undefined, t205138, uint32_t(4)); }); double h4_86307 = ({ double t205143 = (num(base11_86303) - ({ double t205140 = G.LAKE_3301; (t205140 * num(({ const Value t205139[] = {z_86302, Value(90.0), Value(900.0)}; call(G.ease_267, undefined, t205139, uint32_t(3)); }))); })); (t205143 + (less(z_86302, Value(700.0), 0) ? ({ double t205142 = (2.6 * num(n3_86306)); (t205142 * num(({ const Value t205141[] = {z_86302, Value(45.0), Value(160.0)}; call(G.ease_267, undefined, t205141, uint32_t(3)); }))); }) : (3.0 * num(n3_86306)))); });
if (less(z_86302, Value(3400.0), 0)) {
return Value(h4_86307);
}
Value w_86308 = ({ const Value t205144[] = {sd_86305, add(k_86304, Value(300.0)), Value((num(X_86301) / ((num(z_86302) * 0.3) + 900.0)))}; call(G.noise_269, undefined, t205144, uint32_t(3)); }); Value cut3_86309 = ({ const Value t205145[] = {sd_86305, add(k_86304, Value(320.0)), Value((num(X_86301) / ((num(z_86302) * 0.06) + 260.0)))}; call(G.noise_269, undefined, t205145, uint32_t(3)); }); Value step5_86310 = ({ const Value t205146[] = {({ const Value t205147[] = {sd_86305, add(k_86304, Value(330.0)), Value((num(X_86301) / 5200.0))}; call(G.noise_269, undefined, t205147, uint32_t(3)); }), Value((-0.45)), Value((-0.1))}; call(G.ease_267, undefined, t205146, uint32_t(3)); }); double wall6_86311 = (less(z_86302, Value(6500.0), 0) ? 0.0 : (less(z_86302, Value(12000.0), 0) ? (num(step5_86310) * ({ double t205150 = (470.0 + (60.0 * num(({ const Value t205148[] = {cut3_86309, Value((-0.1)), Value(0.2)}; call(G.ease_267, undefined, t205148, uint32_t(3)); })))); (t205150 - (210.0 * num(({ const Value t205149[] = {Value((-num(cut3_86309))), Value(0.3), Value(0.5)}; call(G.ease_267, undefined, t205149, uint32_t(3)); })))); })) : ({ double t205153 = (1120.0 - (160.0 * num(({ const Value t205151[] = {Value((-num(cut3_86309))), Value(0.25), Value(0.5)}; call(G.ease_267, undefined, t205151, uint32_t(3)); })))); (t205153 + (70.0 * num(({ const Value t205152[] = {cut3_86309, Value(0.1), Value(0.2)}; call(G.ease_267, undefined, t205152, uint32_t(3)); })))); }))); double cone6_86312 = ((less(z_86302, Value(6000.0), 1) && less(z_86302, Value(9000.0), 0)) ? (520.0 * Jpow(Jmax(0.0, (1.0 - ((std::fabs((Jmod((Jmod(((num(X_86301) / 15000.0) + 0.3), 1.0) + 1.0), 1.0) - 0.5)) * 15000.0) / 2100.0))), 1.25)) : 0.0);
return Value(({ double t205155 = (h4_86307 + Jmax((wall6_86311 * ({ double t205154 = (0.92 + (0.16 * num(w_86308))); (t205154 + (0.06 * num(n3_86306))); })), cone6_86312)); (t205155 + (less(z_86302, Value(6500.0), 0) ? (30.0 * Jmax(0.0, num(n3_86306))) : 0.0)); }));
}
// atlas 105092
Value w14211(const Call& c) { Globals& G = *now_; (void)c;     Value X_86313 = c[0]; Value z_86314 = c[1]; Value base11_86315 = c[2]; Value k_86316 = c[3]; Value sd_86317 = c[4]; 
Value n3_86318 = ({ const Value t205156[] = {sd_86317, k_86316, X_86313, z_86314}; call(G.roll2_3297, undefined, t205156, uint32_t(4)); }); double off3_86319 = Jmax(0.0, (num(z_86314) - 45.0)); double low9_86320 = (({ double t205162 = (num(base11_86315) - ({ double t205159 = (5.0 * num(({ const Value t205157[] = {z_86314, Value(60.0), Value(110.0)}; call(G.ease_267, undefined, t205157, uint32_t(3)); }))); (t205159 * (1.0 - num(({ const Value t205158[] = {z_86314, Value(260.0), Value(420.0)}; call(G.ease_267, undefined, t205158, uint32_t(3)); })))); })); (t205162 + ({ Value t205161 = ({ const Value t205160[] = {z_86314, Value(260.0), Value(900.0)}; call(G.ease_267, undefined, t205160, uint32_t(3)); }); (num(t205161) * (34.0 + (30.0 * num(n3_86318)))); })); }) + (Jmin(off3_86319, 4000.0) * 0.02));
if (less(z_86314, Value(3000.0), 0)) {
return Value((low9_86320 + (less(z_86314, Value(1000.0), 1) ? (60.0 * num(({ const Value t205163[] = {({ const Value t205164[] = {sd_86317, add(k_86316, Value(300.0)), Value((num(X_86313) / ((num(z_86314) * 0.1) + 200.0)))}; call(G.noise_269, undefined, t205164, uint32_t(3)); }), Value(0.05), Value(0.16)}; call(G.ease_267, undefined, t205163, uint32_t(3)); }))) : 0.0)));
}
Value a2_86321 = ({ const Value t205165[] = {sd_86317, k_86316, Value((num(X_86313) / ((num(z_86314) * 0.13) + 900.0)))}; call(G.ridge4_3298, undefined, t205165, uint32_t(3)); }); Value b_86322 = ({ const Value t205166[] = {sd_86317, add(k_86316, Value(40.0)), Value((num(X_86313) / ((num(z_86314) * 0.04) + 260.0)))}; call(G.ridge4_3298, undefined, t205166, uint32_t(3)); });
return Value((low9_86320 + ({ double t205168 = (less(z_86314, Value(7000.0), 0) ? 300.0 : (less(z_86314, Value(13000.0), 0) ? 1150.0 : 2500.0)); (t205168 * ({ double t205167 = (0.3 + (0.55 * Jpow(num(a2_86321), 1.5))); (t205167 + ((0.2 * num(b_86322)) * num(b_86322))); })); })));
}
// u 105604
double f14225(double y_86416) { 
return (2.7 - (0.06 * y_86416));
}
// scarp 106544
Value w14335(const Call& c) { Globals& G = *now_; (void)c;     Value X_87150 = c[0]; Value z_87151 = c[1]; Value base11_87152 = c[2]; Value k_87153 = c[3]; Value sd_87154 = c[4]; 
Value n3_87155 = ({ const Value t207505[] = {sd_87154, k_87153, X_87150, z_87151}; call(G.roll3_3333, undefined, t207505, uint32_t(4)); }); Value side8_87156 = ({ const Value t207506[] = {Value((num(({ const Value t207507[] = {sd_87154, Value(610.0), Value((num(X_87150) / 2300.0))}; call(G.noise_269, undefined, t207507, uint32_t(3)); })) * 1.9)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t207506, uint32_t(3)); }); double off3_87157 = Jmax(0.0, (num(z_87151) - 45.0)); Value near15_87158 = ({ Value t207508 = add(base11_87152, Value((Jmin(off3_87157, 620.0) * (less(side8_87156, Value(0.0), 1) ? (0.3 * num(side8_87156)) : (0.42 * num(side8_87156)))))); add(t207508, Value(((off3_87157 * 0.06) * num(n3_87155)))); });
if (less(z_87151, Value(700.0), 0)) {
return near15_87158;
}
double r4_87159 = (1.0 - std::fabs(num(({ const Value t207509[] = {sd_87154, k_87153, Value((num(X_87150) / ((num(z_87151) * 0.3) + 1500.0)))}; call(G.noise_269, undefined, t207509, uint32_t(3)); })))); double r22_87160 = (1.0 - std::fabs(num(({ const Value t207510[] = {sd_87154, add(k_87153, Value(40.0)), Value((num(X_87150) / ((num(z_87151) * 0.1) + 420.0)))}; call(G.noise_269, undefined, t207510, uint32_t(3)); })))); Value wall6_87161 = ({ const Value t207511[] = {sd_87154, add(k_87153, Value(300.0)), Value((num(X_87150) / ((num(z_87151) * 0.2) + 700.0)))}; call(G.noise_269, undefined, t207511, uint32_t(3)); }); Value top3_87162 = ({ const Value t207512[] = {Value(((760.0 + ((260.0 * r4_87159) * r4_87159)) + (90.0 * num(n3_87155)))), Value((((1500.0 + ((560.0 * r4_87159) * r4_87159)) + ((190.0 * r22_87160) * r22_87160)) + (210.0 * num(({ const Value t207513[] = {wall6_87161, Value(0.05), Value(0.13)}; call(G.ease_267, undefined, t207513, uint32_t(3)); }))))), ({ const Value t207514[] = {({ const Value t207515[] = {Value((num(({ const Value t207516[] = {sd_87154, Value(610.0), Value((num(X_87150) / (1900.0 + (num(z_87151) * 0.6))))}; call(G.noise_269, undefined, t207516, uint32_t(3)); })) * 1.9)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t207515, uint32_t(3)); }), Value((-0.6)), Value(0.1)}; call(G.ease_267, undefined, t207514, uint32_t(3)); })}; call(G.mix3_265, undefined, t207512, uint32_t(3)); });
return ({ const Value t207517[] = {near15_87158, top3_87162, ({ const Value t207518[] = {Value(std::log(num(z_87151))), Value(std::log(700.0)), Value(std::log(6500.0))}; call(G.ease_267, undefined, t207518, uint32_t(3)); })}; call(G.mix3_265, undefined, t207517, uint32_t(3)); });
}
// strand 106550
Value w14336(const Call& c) { Globals& G = *now_; (void)c;     Value X_87163 = c[0]; Value z_87164 = c[1]; Value base11_87165 = c[2]; Value k_87166 = c[3]; Value sd_87167 = c[4]; 
return (less(z_87164, Value(45.0), 0) ? base11_87165 : ({ const Value t207519[] = {base11_87165, Value((1.4 + (0.8 * num(({ const Value t207520[] = {sd_87167, k_87166, X_87163, z_87164}; call(G.roll3_3333, undefined, t207520, uint32_t(4)); }))))), Value(Jpow(num(({ const Value t207521[] = {z_87164, Value(45.0), Value(92.0)}; call(G.ease_267, undefined, t207521, uint32_t(3)); })), 0.6))}; call(G.mix3_265, undefined, t207519, uint32_t(3)); }));
}
// species 107264
Value w14367(const Call& c) { (void)c;     Value r4_87215 = c[0]; 
return (less(r4_87215, Value(0.56), 0) ? listed({TX(13213), Value(1.0), Value(2.6)}) : (less(r4_87215, Value(0.7), 0) ? listed({TX(13073), Value(1.2), Value(2.6)}) : (less(r4_87215, Value(0.84), 0) ? listed({TX(24), Value(0.8), Value(1.8)}) : listed({TX(542), Value(0.6), Value(2.0)}))));
}
// function 108137
Value w14438(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_87393 = c.fn->held_()[0]; const Value sd_87395 = c.fn->held_()[1];  Value i_87396 = c[0]; Value X_87397 = c[1]; Value m3_87398 = c[2]; 
double b_87399 = std::floor((num(i_87396) / 5.0)); double j_87400 = Jmod((Jmod(num(i_87396), 5.0) + 5.0), 5.0);
if (((!truthy(({ const Value t208045[] = {K2_87393, X_87397}; call(G.isTown_3365, undefined, t208045, uint32_t(2)); })) || !truthy(({ const Value t208046[] = {K2_87393, add(X_87397, Value(2.2)), Value(2.4)}; call(G.room3_3368, undefined, t208046, uint32_t(3)); }))) || ((j_87400 == 4.0) && less(({ const Value t208047[] = {sd_87395, Value(3341.0), Value(b_87399)}; call(G.hash_268, undefined, t208047, uint32_t(3)); }), Value(0.4), 0)))) {
{
if (truthy(({ const Value t208050 = ({ const Value t208048[] = {K2_87393, X_87397}; call(G.isTown_3365, undefined, t208048, uint32_t(2)); }); !truthy(t208050) ? t208050 : ({ const Value t208049[] = {K2_87393, add(X_87397, Value(2.2)), Value(3.0)}; call(G.room3_3368, undefined, t208049, uint32_t(3)); }); }))) {
(void)({ const Value t208051[] = {K2_87393, add(X_87397, Value(2.0)), m3_87398, i_87396}; call(G.tree2_3375, undefined, t208051, uint32_t(4)); });
}
return undefined;
}
}
(void)f3257(K2_87393, i_87396, X_87397, m3_87398);
return undefined;
}
// q2 109936
Value f14569(double v_87963, double x_87959, double y_87960) { 
double b_87964 = (M_PI * (1.0 - (v_87963 / 6.0)));
return listed({Value((x_87959 + (std::cos(b_87964) * 5.4))), Value(((y_87960 + 6.6) + (std::sin(b_87964) * 4.0)))});
}
// launch 109946
Value w14570(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87965 = c[0]; Value i_87966 = c[1]; Value T6_87967 = c[2]; 
const Value t209256 = K2_87965; needObject(t209256); Value c2_87968 = get(t209256, NM(186), SITE(131838)); Value css12_87969 = get(t209256, NM(555), SITE(131839)); Value L5_87970 = get(t209256, NM(207), SITE(131840)); Value time_87971 = get(t209256, NM(502), SITE(131841)); Value z_87972 = get(i_87966, NM(493), SITE(131842)); double m3_87973 = (({ Value t209257 = get(K2_87965, NM(116), SITE(131843)); (num(t209257) / num(add(z_87972, get(K2_87965, NM(587), SITE(131844))))); }) * 1.9); Value P15_87974 = ({ const Value t209258[] = {K2_87965, get(T6_87967, NM(477), SITE(131845)), ({ const Value t209259 = K2_87965; ({ const Value t209260[] = {Value(3.0), z_87972}; invoke(t209259, NM(593), SITE(131846), t209260, uint32_t(2)); }); }), Value(m3_87973), get(T6_87967, NM(49), SITE(131847))}; call(G.pen5_3174, undefined, t209258, uint32_t(5)); }); double cyc2_87975 = Jmod(num(add(time_87971, Value(Jmod(num(get(i_87966, NM(492), SITE(131848))), 240.0)))), 240.0); double t_87976 = (cyc2_87975 - 96.0); Value grey2_87977 = ({ const Value t209261 = T6_87967; ({ const Value t209262[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t209261, NM(559), SITE(131849), t209262, uint32_t(1)); }); });
if ((({ Value t209263 = get(T6_87967, NM(477), SITE(131850)); less(t209263, Value((num(get(get(K2_87965, NM(476), SITE(131851)), NM(7), SITE(131852))) - 300.0)), 0); }) || ({ Value t209264 = get(T6_87967, NM(477), SITE(131853)); less(t209264, add(get(K2_87965, NM(595), SITE(131854)), Value(300.0)), 1); }))) {
return undefined;
}
(void)({ const double t209265 = 0.8; set(c2_87968, NM(290), Value(t209265), SITE(131855)); t209265; });
(void)({ const Value t209266 = P15_87974; ({ const Value t209267[] = {listed({listed({Value((-150.0)), Value((-1.0))}), listed({Value((-120.0)), Value(1.4)}), listed({Value(160.0), Value(1.4)}), listed({Value(190.0), Value((-1.0))})}), ({ const Value t209268 = T6_87967; ({ const Value t209269[] = {listed({Value(98.0), Value(114.0), Value(78.0)})}; invoke(t209268, NM(559), SITE(131856), t209269, uint32_t(1)); }); })}; invoke(t209266, NM(562), SITE(131857), t209267, uint32_t(2)); }); });
(void)({ const Value t209270 = P15_87974; ({ const Value t209271[] = {Value((-60.0)), Value(0.0), Value(150.0), Value(1.6), grey2_87977}; invoke(t209270, NM(476), SITE(131858), t209271, uint32_t(5)); }); });
(void)({ const Value t209272 = P15_87974; ({ const Value t209273[] = {Value(30.0), Value(0.0), Value(34.0), Value(36.0), ({ const Value t209274 = T6_87967; ({ const Value t209275[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; invoke(t209274, NM(559), SITE(131859), t209275, uint32_t(1)); }); })}; invoke(t209272, NM(476), SITE(131860), t209273, uint32_t(5)); }); });
(void)({ const Value t209276 = P15_87974; ({ const Value t209277[] = {({ Arr* t209278 = array(4); t209278->push(listed({listed({Value((-13.0)), Value(0.0)}), listed({Value((-13.0)), Value(40.0)})})); t209278->push(listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-17.0)), Value(40.0)})})); spread(t209278, ({ const Value t209279 = listed({Value(6.0), Value(12.0), Value(18.0), Value(24.0), Value(30.0), Value(36.0)}); ({ const Value t209280[] = {Value(function(w14571, "", 1, {}, 2))}; invoke(t209279, NM(16), SITE(131861), t209280, uint32_t(1)); }); })); t209278->push(listed({listed({Value((-13.0)), Value(34.0)}), listed({Value((-6.0)), Value(34.0)})})); Value{t209278}; }), ({ const Value t209281[] = {get(K2_87965, NM(49), SITE(131862)), Value(0.7)}; call(css12_87969, undefined, t209281, uint32_t(2)); })}; invoke(t209276, NM(210), SITE(131863), t209277, uint32_t(2)); }); });

if ((t_87976 < 0.0)) {
{
(void)f14572(1.0, ({ const Value t209282[] = {Value(cyc2_87975), Value(0.0), Value(6.0)}; call(G.ease_267, undefined, t209282, uint32_t(3)); }), MISSING, c2_87968, P15_87974, T6_87967);
if ((t_87976 > (-40.0))) {
{ double e_87989 = 0.0;
for (; (e_87989 < 4.0); (e_87989 = (e_87989 + 1.0))) {
{
Value u_87990 = f417(time_87971, 0.16, e_87989, Value(4.0), undefined);
(void)({ const Value t209284 = P15_87974; ({ const Value t209285[] = {Value(((-3.0) - (num(u_87990) * 14.0))), Value((7.0 + (num(u_87990) * 4.0))), Value((1.5 + (4.0 * num(u_87990)))), ({ const Value t209286[] = {({ const Value t209287 = K2_87965; ({ const Value t209288[] = {get(L5_87970, NM(579), SITE(131864)), G.WHITE17_3410, Value((0.4 * num(get(L5_87970, NM(576), SITE(131865)))))}; invoke(t209287, NM(556), SITE(131866), t209288, uint32_t(3)); }); }), Value(({ double t209290 = (0.3 * (1.0 - num(u_87990))); (t209290 * num(({ const Value t209289[] = {Value(t_87976), Value((-40.0)), Value((-20.0))}; call(G.ease_267, undefined, t209289, uint32_t(3)); }))); }))}; call(css12_87969, undefined, t209286, uint32_t(2)); }), Value(false)}; invoke(t209284, NM(349), SITE(131867), t209285, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t209291[] = {K2_87965, P15_87974, listed({listed({Value((-15.0)), Value(41.0)}), listed({Value((-6.0)), Value(2.0)}), listed({Value(6.0), Value(2.0)}), listed({Value(47.0), Value(37.0)})}), G.WHITE17_3410}; call(G.lampRow_3234, undefined, t209291, uint32_t(4)); });
return undefined;
}
}
double h4_87979 = ((2.2 * t_87976) * t_87976); double X_87980 = (((-t_87976) * t_87976) * 0.16); double live3_87981 = (1.0 - num(({ const Value t209292[] = {Value(t_87976), Value(16.0), Value(26.0)}; call(G.ease_267, undefined, t209292, uint32_t(3)); }))); double glow__87982 = Jmax(num(get(L5_87970, NM(65), SITE(131868))), 0.25); Value smoke6_87983 = ({ const Value t209293 = K2_87965; ({ const Value t209294[] = {get(L5_87970, NM(579), SITE(131869)), G.WHITE17_3410, Value((0.5 * num(get(L5_87970, NM(576), SITE(131870)))))}; invoke(t209293, NM(556), SITE(131871), t209294, uint32_t(3)); }); }); Value hot3_87984 = listed({Value(255.0), Value(196.0), Value(130.0)});
{ double y_87991 = 2.0; double e_87992 = 0.0;
for (; ((y_87991 < Jmin(h4_87979, 540.0)) && (e_87992 < 70.0)); (e_87992 = (e_87992 + 1.0))) {
{
double q2_87993 = std::sqrt((y_87991 / 2.2)); double age2_87994 = (t_87976 - q2_87993); double wide4_87995 = ({ double t209297 = ((2.6 + (1.9 * std::sqrt(Jmax(0.0, age2_87994)))) * (1.0 + (y_87991 / 330.0))); (t209297 * (0.84 + (0.32 * num(({ const Value t209296[] = {get(i_87966, NM(492), SITE(131872)), Value(5.0), Value(e_87992)}; call(G.hash_268, undefined, t209296, uint32_t(3)); }))))); }); double wind_87996 = (0.55 + ({ double t209300 = (1.1 * std::sin(({ double t209298 = (y_87991 / 95.0); (t209298 + Jmod(num(get(i_87966, NM(492), SITE(131873))), 7.0)); }))); (t209300 * num(({ const Value t209299[] = {Value(y_87991), Value(20.0), Value(160.0)}; call(G.ease_267, undefined, t209299, uint32_t(3)); }))); })); double a2_87997 = ({ double t209306 = ({ double t209304 = (0.62 * (1.0 - num(({ const Value t209301[] = {Value(age2_87994), Value((24.0 + (40.0 * num(({ const Value t209302[] = {get(i_87966, NM(492), SITE(131874)), Value(7.0), Value(double(i32(e_87992) >> (u32(1.0) & 31)))}; call(G.hash_268, undefined, t209302, uint32_t(3)); }))))), Value(128.0)}; call(G.ease_267, undefined, t209301, uint32_t(3)); })))); (t209304 * (1.0 - num(({ const Value t209303[] = {Value(y_87991), Value(250.0), Value(540.0)}; call(G.ease_267, undefined, t209303, uint32_t(3)); })))); }); (t209306 * (1.0 - (0.45 * num(({ const Value t209305[] = {Value(wide4_87995), Value(8.0), Value(40.0)}; call(G.ease_267, undefined, t209305, uint32_t(3)); }))))); });
if ((a2_87997 > 0.01)) {
(void)({ Value t209315 = ({ const Value t209307 = P15_87974; ({ const Value t209308[] = {Value((((((-q2_87993) * q2_87993) * 0.16) + ((age2_87994 * wind_87996) * 0.8)) + ((wide4_87995 * 0.35) * (num(({ const Value t209309[] = {get(i_87966, NM(492), SITE(131875)), Value(6.0), Value(e_87992)}; call(G.hash_268, undefined, t209309, uint32_t(3)); })) - 0.5))))}; invoke(t209307, NM(477), SITE(131876), t209308, uint32_t(1)); }); }); Value t209316 = ({ const Value t209310 = P15_87974; ({ const Value t209311[] = {Value(y_87991)}; invoke(t209310, NM(560), SITE(131877), t209311, uint32_t(1)); }); }); double t209317 = (wide4_87995 * num(get(P15_87974, NM(302), SITE(131878)))); Value t209318 = ({ const Value t209312 = K2_87965; ({ const Value t209313[] = {smoke6_87983, hot3_87984, Value(((0.6 * live3_87981) * num(({ const Value t209314[] = {Value(y_87991), Value((h4_87979 - 90.0)), Value(h4_87979)}; call(G.ease_267, undefined, t209314, uint32_t(3)); }))))}; invoke(t209312, NM(556), SITE(131879), t209313, uint32_t(3)); }); }); f425(c2_87968, t209315, t209316, t209317, t209318, Value(a2_87997), Value(Jmod(e_87992, 3.0))); });
}
(void)(y_87991 = (y_87991 + (wide4_87995 * 0.62)));
}
} }
{
double old3_87998 = (1.0 - num(({ const Value t209319[] = {Value(t_87976), Value(40.0), Value(120.0)}; call(G.ease_267, undefined, t209319, uint32_t(3)); })));
{ double e_87999 = 0.0;
for (; (e_87999 < 9.0); (e_87999 = (e_87999 + 1.0))) {
(void)({ Value t209332 = ({ const Value t209321 = P15_87974; ({ const Value t209322[] = {Value((({ double t209324 = (e_87999 - 4.0); (t209324 * (4.0 + (6.0 * num(({ const Value t209323[] = {Value(t_87976), Value(0.0), Value(12.0)}; call(G.ease_267, undefined, t209323, uint32_t(3)); }))))); }) + (0.5 * t_87976)))}; invoke(t209321, NM(477), SITE(131880), t209322, uint32_t(1)); }); }); Value t209333 = ({ const Value t209325 = P15_87974; ({ const Value t209326[] = {Value(((3.0 + (4.0 * num(({ const Value t209327[] = {Value(e_87999), Value(3.0)}; call(G.hash_268, undefined, t209327, uint32_t(2)); })))) + (0.06 * t_87976)))}; invoke(t209325, NM(560), SITE(131881), t209326, uint32_t(1)); }); }); double t209334 = ({ double t209331 = ({ double t209330 = (6.0 + (10.0 * num(({ const Value t209328[] = {Value(t_87976), Value(0.0), Value(14.0)}; call(G.ease_267, undefined, t209328, uint32_t(3)); })))); (t209330 * (0.7 + (0.5 * num(({ const Value t209329[] = {Value(e_87999), Value(4.0)}; call(G.hash_268, undefined, t209329, uint32_t(2)); }))))); }); (t209331 * num(get(P15_87974, NM(302), SITE(131882)))); }); f425(c2_87968, t209332, t209333, t209334, smoke6_87983, Value((0.5 * old3_87998)), Value(Jmod(e_87999, 3.0))); });
} }
}
if ((live3_87981 > 0.01)) {
{
(void)f14572(h4_87979, Value(live3_87981), X_87980, c2_87968, P15_87974, T6_87967);
(void)({ const Value t209335 = c2_87968; invoke(t209335, NM(35), SITE(131883), nullptr, uint32_t(0)); });
(void)({ const double t209336 = live3_87981; set(c2_87968, NM(30), Value(t209336), SITE(131884)); t209336; });
(void)({ const Value t209337 = P15_87974; ({ const Value t209338[] = {listed({listed({Value((X_87980 - 2.0)), Value(h4_87979)}), listed({Value((X_87980 - 1.4)), Value(((h4_87979 - 16.0) - (6.0 * num(({ const Value t209339[] = {Value(double(i32((num(time_87971) * 20.0)) | i32(0.0))), Value(1.0)}; call(G.hash_268, undefined, t209339, uint32_t(2)); })))))}), listed({Value(X_87980), Value(((h4_87979 - 26.0) - (8.0 * num(({ const Value t209340[] = {Value(double(i32((num(time_87971) * 20.0)) | i32(0.0))), Value(2.0)}; call(G.hash_268, undefined, t209340, uint32_t(2)); })))))}), listed({Value((X_87980 + 1.4)), Value((h4_87979 - 16.0))}), listed({Value((X_87980 + 2.0)), Value(h4_87979)})}), ({ const Value t209341[] = {listed({Value(255.0), Value(236.0), Value(186.0)})}; call(css12_87969, undefined, t209341, uint32_t(1)); }), Value(false)}; invoke(t209337, NM(562), SITE(131885), t209338, uint32_t(3)); }); });
(void)({ const Value t209342 = c2_87968; invoke(t209342, NM(40), SITE(131886), nullptr, uint32_t(0)); });
(void)({ const Value t209343[] = {K2_87965, ({ const Value t209344 = P15_87974; ({ const Value t209345[] = {Value(X_87980)}; invoke(t209344, NM(477), SITE(131887), t209345, uint32_t(1)); }); }), ({ const Value t209346 = P15_87974; ({ const Value t209347[] = {Value((h4_87979 - 6.0))}; invoke(t209346, NM(560), SITE(131888), t209347, uint32_t(1)); }); }), Value((70.0 + (60.0 * glow__87982))), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(((0.9 * live3_87981) * glow__87982))}; call(G.glow3_3175, undefined, t209343, uint32_t(6)); });
}
}
return undefined;
}
// volley 110650
Value w14626(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88427 = c[0]; Value q2_88428 = c[1]; Value T6_88429 = c[2]; 
Value P15_88430 = ({ const Value t210954[] = {K2_88427, T6_88429}; call(G.small6_3422, undefined, t210954, uint32_t(2)); }); Value t_88431 = get(K2_88427, NM(502), SITE(132806)); double u_88432 = Jmod((num(t_88431) * 0.55), 1.0); double side8_88433 = double(i32(std::floor((num(t_88431) * 0.55))) & i32(1.0)); Value x_88434 = ({ const Value t210955[] = {Value((-3.4)), Value(3.4), Value((truthy(side8_88433) ? (1.0 - u_88432) : u_88432))}; call(G.mix3_265, undefined, t210955, uint32_t(3)); }); double y_88435 = (2.0 + (((5.4 * u_88432) * (1.0 - u_88432)) * 1.6));
(void)({ const Value t210956 = P15_88430; ({ const Value t210957[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.5)})}), listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(2.6)})})}), ({ const Value t210958 = T6_88429; ({ const Value t210959[] = {listed({Value(212.0), Value(200.0), Value(176.0)})}; invoke(t210958, NM(204), SITE(132807), t210959, uint32_t(1)); }); }), Value(1.4)}; invoke(t210956, NM(210), SITE(132808), t210957, uint32_t(3)); }); });
(void)({ const Value t210960 = P15_88430; ({ const Value t210961[] = {({ Arr* t210962 = array(2); spread(t210962, ({ const Value t210963 = global(NM(122), SITE(132809)); ({ const Value t210964[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w14627, "", 2, {}, 2))}; invoke(t210963, NM(123), SITE(132810), t210964, uint32_t(2)); }); })); spread(t210962, ({ const Value t210965 = global(NM(122), SITE(132811)); ({ const Value t210966[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w14628, "", 2, {}, 2))}; invoke(t210965, NM(123), SITE(132812), t210966, uint32_t(2)); }); })); Value{t210962}; }), ({ const Value t210967 = T6_88429; ({ const Value t210968[] = {listed({Value(236.0), Value(236.0), Value(230.0)})}; invoke(t210967, NM(204), SITE(132813), t210968, uint32_t(1)); }); }), Value(0.7)}; invoke(t210960, NM(210), SITE(132814), t210961, uint32_t(3)); }); });
(void)({ const Value t210969 = P15_88430; ({ const Value t210970[] = {listed({listed({listed({Value((-0.7)), Value(2.5)}), listed({Value(0.0), Value(2.4)})})}), ({ const Value t210971 = T6_88429; ({ const Value t210972[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; invoke(t210971, NM(204), SITE(132815), t210972, uint32_t(1)); }); }), Value(1.6)}; invoke(t210969, NM(210), SITE(132816), t210970, uint32_t(3)); }); });
for (Walk t210973(listed({listed({Value((-4.6)), Value(1.0)}), listed({Value((-2.4)), Value(1.0)}), listed({Value(2.6), Value((-1.0))}), listed({Value(4.8), Value((-1.0))})})); t210973.next();) { const Value t210974 = listOf(t210973.now()); Value a2_88440 = element(t210974, 0.0); Value d_88441 = element(t210974, 1.0);
{
bool hot3_88442 = (std::fabs((num(a2_88440) - num(x_88434))) < 1.6);
(void)({ const Value t210975[] = {K2_88427, ({ Value t210976 = add(get(q2_88428, NM(103), SITE(132817)), a2_88440); add(t210976, Value((0.3 * std::sin(num(add(Value((num(t_88431) * 1.3)), a2_88440)))))); }), get(q2_88428, NM(493), SITE(132818)), Value(({ double t210977 = (double(i32((num(a2_88440) * 10.0)) | i32(0.0)) + 80.0); (t210977 + double(i32(num(get(q2_88428, NM(495), SITE(132819)))) & i32(7.0))); })), made(SHAPE(2117), {d_88441, TX(500), (hot3_88442 ? listed({Value(0.16), Value((0.34 + (0.1 * std::sin((M_PI * u_88432)))))}) : listed({Value(0.2), Value((-0.16))}))})}; call(G.swim_3428, undefined, t210975, uint32_t(5)); });
}
}
(void)({ const Value t210978 = P15_88430; ({ const Value t210979[] = {x_88434, Value(y_88435), Value(0.15), ({ const Value t210980 = T6_88429; ({ const Value t210981[] = {listed({Value(240.0), Value(236.0), Value(214.0)})}; invoke(t210980, NM(204), SITE(132820), t210981, uint32_t(1)); }); })}; invoke(t210978, NM(349), SITE(132821), t210979, uint32_t(4)); }); });
return undefined;
}
// function 112381
Value w14752(const Call& c) { (void)c;     Value __89217 = c[0]; Value e_89218 = c[1]; 
return listed({Value((9.0 + (Jmod(num(e_89218), 4.0) * 5.5))), Value(((num(e_89218) * 3.4) + 2.0))});
}
// function 112594
Value w14771(const Call& c) { (void)c;   const Value K2_89340 = c.fn->held_()[0]; const Value i_89341 = c.fn->held_()[1];  Value X_89356 = c[0]; 
return ({ const Value t213551 = get(K2_89340, NM(104), SITE(134412)); ({ const Value t213552[] = {X_89356, get(i_89341, NM(493), SITE(134413))}; invoke(t213551, NM(81), SITE(134414), t213552, uint32_t(2)); }); });
}
// feedstore 112758
Value w14782(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89449 = c[0]; Value i_89450 = c[1]; Value T6_89451 = c[2]; 
Value P15_89452 = ({ const Value t213870[] = {K2_89449, T6_89451}; call(G.P04_3484, undefined, t213870, uint32_t(2)); }); const Value t213871 = T6_89451; needObject(t213871); Value mat5_89453 = get(t213871, NM(559), SITE(134583)); Value r4_89454 = get(t213871, NM(61), SITE(134584)); double k_89455 = Jmod(num(get(i_89450, NM(492), SITE(134585))), 3.0); Value wall6_89456 = ({ const Value t213872[] = {element(listed({listed({Value(176.0), Value(84.0), Value(66.0)}), listed({Value(226.0), Value(214.0), Value(178.0)}), listed({Value(112.0), Value(136.0), Value(128.0)})}), k_89455)}; call(mat5_89453, undefined, t213872, uint32_t(1)); }); Value w_89457 = ({ const Value t213873[] = {listed({Value(240.0), Value(236.0), Value(224.0)})}; call(mat5_89453, undefined, t213873, uint32_t(1)); });
(void)({ const Value t213874 = P15_89452; ({ const Value t213875[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(5.0), wall6_89456}; invoke(t213874, NM(476), SITE(134586), t213875, uint32_t(5)); }); });
(void)({ const Value t213876 = P15_89452; ({ const Value t213877[] = {Value((-10.0)), Value(4.8), Value(20.0), Value(3.0), wall6_89456}; invoke(t213876, NM(476), SITE(134587), t213877, uint32_t(5)); }); });
(void)({ const Value t213878 = P15_89452; ({ const Value t213879[] = {TX(13473), Value(0.0), Value(5.8), Value(1.5), w_89457}; invoke(t213878, NM(39), SITE(134588), t213879, uint32_t(5)); }); });
(void)({ const Value t213880 = P15_89452; ({ const Value t213881[] = {listed({listed({Value((-14.6)), Value(3.4)}), listed({Value((-13.0)), Value(4.2)}), listed({Value(13.0), Value(4.2)}), listed({Value(14.6), Value(3.4)})}), ({ const Value t213882[] = {G.TIN5_3482}; call(mat5_89453, undefined, t213882, uint32_t(1)); })}; invoke(t213880, NM(562), SITE(134589), t213881, uint32_t(2)); }); });
(void)({ const Value t213883 = P15_89452; ({ const Value t213884[] = {({ const Value t213885 = listed({Value((-14.0)), Value((-7.0)), Value(0.0), Value(7.0), Value(14.0)}); ({ const Value t213886[] = {Value(function(w14783, "", 1, {}, 2))}; invoke(t213885, NM(16), SITE(134590), t213886, uint32_t(1)); }); }), w_89457, Value(1.6)}; invoke(t213883, NM(210), SITE(134591), t213884, uint32_t(3)); }); });
for (Walk t213887(listed({Value((-11.0)), Value(4.4)})); t213887.next();) { Value x_89459 = t213887.now();
(void)({ const Value t213888 = P15_89452; ({ const Value t213889[] = {x_89459, Value(0.9), Value(5.0), Value(1.8), ({ const Value t213890[] = {K2_89449, ({ const Value t213891[] = {add(x_89459, Value(20.0))}; call(r4_89454, undefined, t213891, uint32_t(1)); })}; call(G.pane7_3173, undefined, t213890, uint32_t(2)); })}; invoke(t213888, NM(476), SITE(134592), t213889, uint32_t(5)); }); });
}
(void)({ const Value t213892 = P15_89452; ({ const Value t213893[] = {Value((-1.6)), Value(0.0), Value(3.0), Value(2.7), ({ const Value t213894[] = {listed({Value(84.0), Value(74.0), Value(66.0)})}; call(mat5_89453, undefined, t213894, uint32_t(1)); })}; invoke(t213892, NM(476), SITE(134593), t213893, uint32_t(5)); }); });
{ double e_89460 = 0.0;
for (; (e_89460 < 6.0); (e_89460 = (e_89460 + 1.0))) {
(void)({ const Value t213896 = P15_89452; ({ const Value t213897[] = {Value((14.6 + (Jmod(e_89460, 3.0) * 1.5))), Value((double(i32((e_89460 / 3.0)) | i32(0.0)) * 0.9)), Value(1.4), Value(0.85), ({ const Value t213898[] = {listed({Value(206.0), Value(178.0), Value(104.0)})}; call(mat5_89453, undefined, t213898, uint32_t(1)); })}; invoke(t213896, NM(476), SITE(134594), t213897, uint32_t(5)); }); });
} }
{ double e_89461 = 0.0;
for (; (e_89461 < 4.0); (e_89461 = (e_89461 + 1.0))) {
(void)({ const Value t213900 = P15_89452; ({ const Value t213901[] = {Value(((-6.0) + (e_89461 * 0.9))), Value(0.0), Value(0.8), Value((0.5 + (0.2 * double(i32(e_89461) & i32(1.0))))), ({ const Value t213902[] = {(truthy(double(i32(e_89461) & i32(1.0))) ? listed({Value(214.0), Value(196.0), Value(160.0)}) : listed({Value(186.0), Value(160.0), Value(120.0)}))}; call(mat5_89453, undefined, t213902, uint32_t(1)); })}; invoke(t213900, NM(476), SITE(134595), t213901, uint32_t(5)); }); });
} }
(void)({ const Value t213903 = K2_89449; ({ const Value t213904[] = {TX(1431), get(i_89450, NM(103), SITE(134596)), get(i_89450, NM(493), SITE(134597)), made(SHAPE(2130), {({ const Value t213905 = P15_89452; ({ const Value t213906[] = {Value(7.8)}; invoke(t213905, NM(560), SITE(134598), t213906, uint32_t(1)); }); }), Value(1.0), Value(0.0), TX(11992), TX(13474), Value(0.8)})}; invoke(t213903, NM(1152), SITE(134599), t213904, uint32_t(4)); }); });
(void)({ const Value t213907[] = {K2_89449, made(SHAPE(520), {TX(1735), Value((num(get(i_89450, NM(103), SITE(134600))) - 19.0)), Value(1.0), Value(0.0), Value(5.0), ({ Value t213908 = G.COATS5_3426; element(t213908, Jmod(num(get(i_89450, NM(492), SITE(134601))), 8.0)); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_89450, NM(493), SITE(134602))) - 2.0)), Value(function(w14784, "", 1, {K2_89449, i_89450}, 2))}; call(G.park_3425, undefined, t213907, uint32_t(4)); });
if (truthy(({ const Value t213909[] = {K2_89449}; call(G.day13_3489, undefined, t213909, uint32_t(1)); }))) {
(void)({ const Value t213910 = K2_89449; ({ const Value t213911[] = {add(get(i_89450, NM(103), SITE(134603)), Value(13.6)), Value((num(get(i_89450, NM(493), SITE(134604))) - 1.6)), ({ Obj* t213912 = object(3); copyInto(t213912, ({ const Value t213913 = K2_89449; ({ const Value t213914[] = {get(i_89450, NM(492), SITE(134605))}; invoke(t213913, NM(631), SITE(134606), t213914, uint32_t(1)); }); })); t213912->put(NM(361), TX(1076)); t213912->put(NM(370), Value(1.0)); Value{t213912}; })}; invoke(t213910, NM(505), SITE(134607), t213911, uint32_t(3)); }); });
}
(void)({ const Value t213915[] = {K2_89449, P15_89452, listed({listed({Value((-7.0)), Value(3.2)}), listed({Value(7.0), Value(3.2)})}), G.WARM19_3477, Value(1.0), Value(3.0)}; call(G.lampRow_3234, undefined, t213915, uint32_t(6)); });
return undefined;
}
// function 112899
Value w14803(const Call& c) { (void)c;     const Value t214287 = listOf(c[0]); Value x_89583 = element(t214287, 0.0); Value y_89584 = element(t214287, 1.0); 
return listed({x_89583, add(y_89584, Value(2.0))});
}
// function 114087
Value w14932(const Call& c) { Globals& G = *now_; (void)c;     Value e_90325 = c[0]; 
return ({ const Value t216439 = ({ const Value t216438[] = {e_90325}; call(G.night6_3560, undefined, t216438, uint32_t(1)); }); !truthy(t216439) ? t216439 : Value(less(get(get(e_90325, NM(501), SITE(135980)), NM(489), SITE(135981)), Value(0.05), 0)); });
}
// massifAt 115378
Value w15027(const Call& c) { Globals& G = *now_; (void)c;     Value w_90546 = c[0]; Value X_90547 = c[1]; 
double q2_90548 = 0.0;
for (Walk t216731(listed({X_90547, Value((num(X_90547) - 1500.0)), add(X_90547, Value(1500.0))})); t216731.next();) { Value s2_90549 = t216731.now();
{
Value t_90550 = get(({ const Value t216732[] = {w_90546, s2_90549}; call(G.chapter_3605, undefined, t216732, uint32_t(2)); }), NM(176), SITE(136251));
if (truthy(t_90550)) {
(void)(q2_90548 = ({ double t216736 = q2_90548; Jmax(t216736, ({ Value t216735 = ({ const Value t216733[] = {X_90547, Value((num(get(t_90550, NM(103), SITE(136252))) - 1500.0)), add(get(t_90550, NM(103), SITE(136253)), Value(60.0))}; call(G.ease_267, undefined, t216733, uint32_t(3)); }); (num(t216735) * num(({ const Value t216734[] = {Value((num(add(get(t_90550, NM(101), SITE(136254)), Value(1500.0))) - num(X_90547))), Value(0.0), Value(1560.0)}; call(G.ease_267, undefined, t216734, uint32_t(3)); }))); })); }));
}
}
}
return Value(q2_90548);
}
// function 116752
Value w15186(const Call& c) { (void)c;   const Value h4_91333 = c.fn->held_()[0]; const Value w_91332 = c.fn->held_()[1];   

return made(SHAPE(2172), {h4_91333, add(TX(975), get(h4_91333, NM(492), SITE(137128))), get(h4_91333, NM(492), SITE(137129)), get(h4_91333, NM(83), SITE(137130)), Value(true), f15187(0.0, h4_91333), f15187(1.0, h4_91333), Value(function(w15189, "ground", 1, {w_91332, h4_91333}, 2)), Value(function(w15190, "roof", 2, {h4_91333, w_91332}, 2)), Value(function(w15191, "top", 1, {h4_91333}, 2)), Value(function(w15192, "may", 2, {h4_91333, w_91332}, 2))});
}
// roof 116754
Value w15190(const Call& c) { (void)c;   const Value h4_91333 = c.fn->held_()[0]; const Value w_91332 = c.fn->held_()[1];  Value X_91338 = c[0]; Value z_91339 = c[1]; 
return Value(f3395(h4_91333, X_91338, z_91339, get(w_91332, NM(492), SITE(137136))));
}
// lampPost 117189
Value w15213(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91390 = c[0]; Value X_91391 = c[1]; Value z_91392 = c[2]; Value o_91393 = c[3]; 
const Value t218526 = K2_91390; needObject(t218526); Value c2_91394 = get(t218526, NM(186), SITE(137208)); Value f3_91395 = get(t218526, NM(116), SITE(137209)); Value dz_91396 = get(t218526, NM(587), SITE(137210)); Value L5_91397 = get(t218526, NM(207), SITE(137211)); double m3_91398 = (num(f3_91395) / num(add(z_91392, dz_91396))); Value x_91399 = ({ const Value t218527 = K2_91390; ({ const Value t218528[] = {X_91391, z_91392}; invoke(t218527, NM(592), SITE(137212), t218528, uint32_t(2)); }); }); Value y_91400 = ({ const Value t218529 = K2_91390; ({ const Value t218530[] = {({ const Value t218531 = get(K2_91390, NM(500), SITE(137213)); ({ const Value t218532[] = {X_91391}; invoke(t218531, NM(42), SITE(137214), t218532, uint32_t(1)); }); }), z_91392}; invoke(t218529, NM(593), SITE(137215), t218530, uint32_t(2)); }); }); Value n3_91401 = ({ const Value t218533[] = {Value((num(get(L5_91397, NM(65), SITE(137216))) * 1.1))}; call(G.clamp4_264, undefined, t218533, uint32_t(1)); }); Value st6_91402 = ({ const Value t218534 = K2_91390; ({ const Value t218535[] = {({ const Value t218536 = K2_91390; ({ const Value t218537[] = {({ const Value t218538 = L5_91397; ({ const Value t218539[] = {listed({Value(150.0), Value(158.0), Value(162.0)})}; invoke(t218538, NM(193), SITE(137217), t218539, uint32_t(1)); }); }), get(L5_91397, NM(104), SITE(137218)), Value(0.2)}; invoke(t218536, NM(556), SITE(137219), t218537, uint32_t(3)); }); })}; invoke(t218534, NM(555), SITE(137220), t218535, uint32_t(1)); }); });
if ((less(x_91399, Value((num(get(get(K2_91390, NM(476), SITE(137221)), NM(7), SITE(137222))) - 90.0)), 0) || less(x_91399, add(get(K2_91390, NM(595), SITE(137223)), Value(90.0)), 1))) {
return undefined;
}
(void)({ const Value t218540 = st6_91402; set(c2_91394, NM(289), t218540, SITE(137224)); t218540; });
(void)({ const double t218541 = Jmax(1.2, (0.14 * m3_91398)); set(c2_91394, NM(290), Value(t218541), SITE(137225)); t218541; });
(void)({ const Value t218542 = c2_91394; invoke(t218542, NM(119), SITE(137226), nullptr, uint32_t(0)); });
(void)({ const Value t218543 = c2_91394; ({ const Value t218544[] = {x_91399, y_91400}; invoke(t218543, NM(326), SITE(137227), t218544, uint32_t(2)); }); });
(void)({ const Value t218545 = c2_91394; ({ const Value t218546[] = {x_91399, Value((num(y_91400) - (5.4 * m3_91398)))}; invoke(t218545, NM(276), SITE(137228), t218546, uint32_t(2)); }); });
(void)({ const Value t218547 = c2_91394; ({ const Value t218548[] = {x_91399, Value((num(y_91400) - (6.6 * m3_91398))), add(x_91399, Value((1.7 * m3_91398))), Value((num(y_91400) - (6.6 * m3_91398)))}; invoke(t218547, NM(327), SITE(137229), t218548, uint32_t(4)); }); });
(void)({ const Value t218549 = c2_91394; invoke(t218549, NM(291), SITE(137230), nullptr, uint32_t(0)); });
(void)({ const Value t218556 = ({ const Value t218550 = K2_91390; ({ const Value t218551[] = {({ const Value t218552 = K2_91390; ({ const Value t218553[] = {({ const Value t218554 = L5_91397; ({ const Value t218555[] = {listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t218554, NM(193), SITE(137231), t218555, uint32_t(1)); }); }), get(o_91393, NM(178), SITE(137232)), Value((0.3 + (0.7 * num(n3_91401))))}; invoke(t218552, NM(556), SITE(137233), t218553, uint32_t(3)); }); })}; invoke(t218550, NM(555), SITE(137234), t218551, uint32_t(1)); }); }); set(c2_91394, NM(27), t218556, SITE(137235)); t218556; });
(void)({ const Value t218557 = c2_91394; ({ const Value t218558[] = {add(x_91399, Value((0.5 * m3_91398))), Value((num(y_91400) - (6.7 * m3_91398))), Value((1.5 * m3_91398)), Value(Jmax(1.6, (0.18 * m3_91398)))}; invoke(t218557, NM(46), SITE(137236), t218558, uint32_t(4)); }); });
if (less(n3_91401, Value(0.02), 1)) {
{
(void)({ const Value t218559[] = {K2_91390, add(x_91399, Value((1.2 * m3_91398))), Value((num(y_91400) - (6.5 * m3_91398))), Value((4.2 * m3_91398)), get(o_91393, NM(178), SITE(137237)), Value((0.6 * num(n3_91401)))}; call(G.glow3_3175, undefined, t218559, uint32_t(6)); });
(void)({ const Value t218560 = c2_91394; invoke(t218560, NM(35), SITE(137238), nullptr, uint32_t(0)); });
(void)({ const Value t218561 = c2_91394; ({ const Value t218562[] = {Value(0.0), y_91400}; invoke(t218561, NM(187), SITE(137239), t218562, uint32_t(2)); }); });
(void)({ const Value t218563 = c2_91394; ({ const Value t218564[] = {Value(1.0), Value(0.2)}; invoke(t218563, NM(188), SITE(137240), t218564, uint32_t(2)); }); });
(void)({ const Value t218565 = c2_91394; ({ const Value t218566[] = {Value(0.0), Value((-num(y_91400)))}; invoke(t218565, NM(187), SITE(137241), t218566, uint32_t(2)); }); });
(void)({ const Value t218567[] = {K2_91390, add(x_91399, Value((1.2 * m3_91398))), y_91400, Value((8.0 * m3_91398)), get(o_91393, NM(178), SITE(137242)), Value((0.34 * num(n3_91401)))}; call(G.glow3_3175, undefined, t218567, uint32_t(6)); });
(void)({ const Value t218568 = c2_91394; invoke(t218568, NM(40), SITE(137243), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 117515
Value w15231(const Call& c) { (void)c;   const Value K2_91432 = c.fn->held_()[0]; const Value U2_91434 = c.fn->held_()[1];  Value q2_91438 = c[0]; 
return ({ const Value t218602 = K2_91432; ({ const Value t218603[] = {({ const Value t218604 = U2_91434; ({ const Value t218605[] = {q2_91438}; invoke(t218604, NM(876), SITE(137275), t218605, uint32_t(1)); }); })}; invoke(t218602, NM(555), SITE(137276), t218603, uint32_t(1)); }); });
}
// function 118375
Value w15237(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_91458 = c.fn->held_()[0]; const Value w_91457 = c.fn->held_()[1]; const Value side8_91459 = c.fn->held_()[2];   
bool hall5_91460 = ({ Value t218641 = get(q2_91458, NM(60), SITE(137301)); !equal(t218641, ({ 0.0; undefined; })); }); Value L5_91461 = (hall5_91460 ? ({ const Value t218642[] = {w_91457, q2_91458}; call(G.hallPlace_3688, undefined, t218642, uint32_t(2)); }) : ({ const Value t218643[] = {w_91457, q2_91458}; call(G.domePlace_3689, undefined, t218643, uint32_t(2)); }));
if (less(side8_91459, Value(0.0), 0)) {
return ({ const Value t218644 = global(NM(50), SITE(137302)); ({ const Value t218645[] = {({ const Value t218646 = global(NM(50), SITE(137303)); ({ const Value t218647[] = {L5_91461}; invoke(t218646, NM(1608), SITE(137304), t218647, uint32_t(1)); }); }), made(SHAPE(2179), {Value(function(w15238, "s", 1, {}, 2)), side8_91459, (hall5_91460 ? get(q2_91458, NM(64), SITE(137305)) : ({ Value t218648 = get(q2_91458, NM(1745), SITE(137306)); add(t218648, get(q2_91458, NM(329), SITE(137307))); }))})}; invoke(t218644, NM(55), SITE(137308), t218645, uint32_t(2)); }); });
}
Value sum5_91462 = (hall5_91460 ? ({ Value t218649 = get(q2_91458, NM(60), SITE(137309)); add(t218649, get(q2_91458, NM(129), SITE(137310))); }) : Value((2.0 * num(get(q2_91458, NM(331), SITE(137311)))))); Value s2_91463 = Value(function(w15239, "s2", 1, {sum5_91462}, 2)); Value seed2_91464 = add(get(L5_91461, NM(492), SITE(137312)), Value(7.0));
if (hall5_91460) {
{
Value h4_91468 = ({ Obj* t218650 = object(2); copyInto(t218650, q2_91458); t218650->put(NM(492), seed2_91464); Value{t218650}; });
return ({ Obj* t218651 = object(11); copyInto(t218651, ({ const Value t218652[] = {w_91457, q2_91458}; call(G.hallPlace_3688, undefined, t218652, uint32_t(2)); })); t218651->put(NM(140), h4_91468); t218651->put(NM(80), add(TX(2089), seed2_91464)); t218651->put(NM(492), seed2_91464); t218651->put(NM(1725), get(L5_91461, NM(492), SITE(137313))); t218651->put(NM(271), side8_91459); t218651->put(NM(103), s2_91463); t218651->put(NM(57), get(q2_91458, NM(64), SITE(137314))); t218651->put(NM(640), Value(function(w15240, "ground", 1, {w_91457, s2_91463, q2_91458, sum5_91462}, 2))); t218651->put(NM(565), Value(function(w15241, "roof", 2, {h4_91468, w_91457}, 2))); t218651->put(NM(1306), Value(function(w15242, "may", 2, {h4_91468, w_91457}, 2))); Value{t218651}; });
}
}

return made(SHAPE(2180), {q2_91458, add(TX(392), seed2_91464), seed2_91464, get(L5_91461, NM(492), SITE(137315)), TX(273), side8_91459, s2_91463, ({ double t218653 = (60.0 - num(get(q2_91458, NM(1745), SITE(137316)))); add(Value(t218653), get(q2_91458, NM(329), SITE(137317))); }), Value(function(w15244, "a", 1, {q2_91458}, 2)), Value(function(w15245, "b", 1, {q2_91458}, 2)), Value(function(w15246, "ground", 1, {w_91457, s2_91463, q2_91458, sum5_91462}, 2)), Value(function(w15247, "may", 2, {q2_91458}, 2))});
}
// a 118384
Value w15244(const Call& c) { (void)c;   const Value q2_91458 = c.fn->held_()[0];  Value z_91475 = c[0]; 
return Value((({ Value t218660 = get(q2_91458, NM(331), SITE(137326)); (num(t218660) - f15243(z_91475, q2_91458)); }) + 14.0));
}
// start 118652
Value w15255(const Call& c) { Globals& G = *now_; (void)c;     Value w_91485 = c[0]; Value kind3_91486 = c[1]; Value n3_91487 = c[2]; Value view10_91488 = c[3]; 
Value m3_91489 = ({ const Value t218674 = G.kept10_3743; ({ const Value t218675[] = {w_91485}; invoke(t218674, NM(75), SITE(137339), t218675, uint32_t(1)); }); });
if (!truthy(m3_91489)) {
(void)({ const Value t218676 = G.kept10_3743; ({ const Value t218677[] = {w_91485, (m3_91489 = Value(object()))}; invoke(t218676, NM(76), SITE(137340), t218677, uint32_t(2)); }); });
}
Value q2_91490 = element(m3_91489, kind3_91486);
if ((!truthy(q2_91490) || !equal(get(q2_91490, NM(126), SITE(137341)), n3_91487))) {
(void)({ Value t218679 = m3_91489; ({ const Value t218678 = made(SHAPE(456), {n3_91487, view10_91488}); put(t218679, kind3_91486, t218678); t218678; }); });
}
return get(element(m3_91489, kind3_91486), NM(603), SITE(137342));
}
// F 119514
Value w15295(const Call& c) { (void)c;     Value h4_91671 = c[0]; Value t219113 = c[1]; if (t219113.undef()) t219113 = Value(700.0); Value w2_91672 = t219113; 
return glue({w2_91672, TX(67), h4_91671, TX(5377)});
}
// function 120118
Value w15347(const Call& c) { (void)c;     Value v_91995 = c[0]; 
return Value(Jmin(255.0, (num(v_91995) * 1.25)));
}
// function 121883
Value w15501(const Call& c) { (void)c;   const Value c2_92764 = c.fn->held_()[0];   
return ({ const Value t221959 = c2_92764; invoke(t221959, NM(204), SITE(139219), nullptr, uint32_t(0)); });
}
// function 121967
Value w15511(const Call& c) { (void)c;   const Value x_92860 = c.fn->held_()[0]; const Value w_92862 = c.fn->held_()[1]; const Value y_92861 = c.fn->held_()[2]; const Value h4_92863 = c.fn->held_()[3];  Value u_92870 = c[0]; 
return listed({listed({Value((num(x_92860) - ({ double t222142 = (num(w_92862) * 0.5); (t222142 * std::sqrt((1.0 - (((4.0 * num(u_92870)) * num(u_92870)) * 0.9)))); }))), add(y_92861, Value((num(u_92870) * num(h4_92863))))}), listed({add(x_92860, Value(({ double t222143 = (num(w_92862) * 0.5); (t222143 * std::sqrt((1.0 - (((4.0 * num(u_92870)) * num(u_92870)) * 0.9)))); }))), add(y_92861, Value((num(u_92870) * num(h4_92863))))})});
}
// take 122045
Value w15524(const Call& c) { Globals& G = *now_; (void)c;     Value s2_92951 = c[0]; 
Value m3_92952 = Value(array());
{ double i_92954 = 0.0;
for (; (i_92954 < 7.0); (i_92954 = (i_92954 + 1.0))) {
{
double u_92955 = (((i_92954 / 6.0) * 2.0) - 1.0); double L5_92956 = (0.8 + (0.2 * num(({ const Value t222249[] = {s2_92951, Value(i_92954), Value(2.0)}; call(G.hash_268, undefined, t222249, uint32_t(3)); })))); double a2_92957 = ((u_92955 * 0.1) + (0.05 * (num(({ const Value t222250[] = {s2_92951, Value(i_92954)}; call(G.hash_268, undefined, t222250, uint32_t(2)); })) - 0.5))); double x12_92958 = ((u_92955 * 0.13) + ((std::sin(a2_92957) * L5_92956) * 0.7)); double y12_92959 = (L5_92956 * 0.82); double x2_92960 = (x12_92958 + ((u_92955 >= 0.0) ? 0.1 : (-0.1))); double y2_92961 = L5_92956;
(void)({ const Value t222251 = m3_92952; ({ const Value t222252[] = {({ const Value t222253[] = {Value((u_92955 * 0.13)), Value(0.0), Value(x12_92958), Value(y12_92959), Value(0.007), Value(0.005)}; call(G.stick3_3184, undefined, t222253, uint32_t(6)); }), ({ const Value t222254[] = {Value(x12_92958), Value(y12_92959), Value(x2_92960), Value((y2_92961 - 0.02)), Value(0.005), Value(0.002)}; call(G.stick3_3184, undefined, t222254, uint32_t(6)); })}; invoke(t222251, NM(2), SITE(139340), t222252, uint32_t(2)); }); });
{ double e_92962 = 0.0;
for (; (e_92962 < 6.0); (e_92962 = (e_92962 + 1.0))) {
{
double v_92963 = (0.42 + (0.11 * e_92962));
(void)({ const Value t222256 = m3_92952; ({ const Value t222257[] = {({ const Value t222258[] = {Value(({ double t222260 = ({ double t222259 = (num(s2_92951) * 9.0); (t222259 + (i_92954 * 7.0)); }); (t222260 + e_92962); })), ({ Value t222263 = ({ const Value t222261[] = {Value((u_92955 * 0.13)), Value(x12_92958), Value(v_92963)}; call(G.mix3_265, undefined, t222261, uint32_t(3)); }); add(t222263, Value((0.09 * (num(({ const Value t222262[] = {s2_92951, Value(i_92954), Value((e_92962 + 9.0))}; call(G.hash_268, undefined, t222262, uint32_t(3)); })) - 0.5)))); }), Value(((y12_92959 * v_92963) + 0.05)), Value(0.062), Value(0.036), Value(7.0), Value(0.4)}; call(G.blob2_3187, undefined, t222258, uint32_t(7)); })}; invoke(t222256, NM(2), SITE(139341), t222257, uint32_t(1)); }); });
}
} }
(void)({ const Value t222264 = m3_92952; ({ const Value t222265[] = {({ const Value t222266[] = {Value(({ double t222267 = (num(s2_92951) * 7.0); (t222267 + i_92954); })), Value(x2_92960), Value((y2_92961 - 0.05)), Value(0.07), Value(0.042), Value(8.0), Value(0.4)}; call(G.blob2_3187, undefined, t222266, uint32_t(7)); })}; invoke(t222264, NM(2), SITE(139342), t222265, uint32_t(1)); }); });
}
} }
Value g_92953 = ({ const Value t222268[] = {m3_92952}; call(G.many3_3183, undefined, t222268, uint32_t(1)); });
(void)({ const double t222269 = 16.0; set(g_92953, NM(56), Value(t222269), SITE(139343)); t222269; });
(void)({ const Value t222270 = listed({listed({Value((-0.13)), Value(0.0)}), listed({Value((-0.2)), Value(0.5)}), listed({Value((-0.28)), Value(0.84)}), listed({Value((-0.14)), Value(0.97)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.17), Value(0.96)}), listed({Value(0.27), Value(0.82)}), listed({Value(0.2), Value(0.5)}), listed({Value(0.13), Value(0.0)})}); set(g_92953, NM(57), t222270, SITE(139344)); t222270; });
return g_92953;
}
// high2 122174
Value w15544(const Call& c) { Globals& G = *now_; (void)c;     Value r4_93056 = c[0]; 
(void)(r4_93056 = Value(std::fabs(num(r4_93056))));
{ double i_93057 = 1.0;
for (; ({ double t222445 = i_93057; less(Value(t222445), lengthOf(G.FUJI_3946, SITE(139398)), 0); }); (i_93057 = (i_93057 + 1.0))) {
if (({ Value t222447 = r4_93056; less(t222447, element(({ Value t222446 = G.FUJI_3946; element(t222446, i_93057); }), 0.0), 0); })) {
{
const Value t222449 = listOf(({ Value t222448 = G.FUJI_3946; element(t222448, (i_93057 - 1.0)); })); Value a2_93058 = element(t222449, 0.0); Value h4_93059 = element(t222449, 1.0); const Value t222451 = listOf(({ Value t222450 = G.FUJI_3946; element(t222450, i_93057); })); Value b_93060 = element(t222451, 0.0); Value g_93061 = element(t222451, 1.0);
return ({ const Value t222452[] = {h4_93059, g_93061, Value(({ double t222453 = (num(r4_93056) - num(a2_93058)); (t222453 / (num(b_93060) - num(a2_93058))); }))}; call(G.mix3_265, undefined, t222452, uint32_t(3)); });
}
}
} }
return Value(0.0);
}
// r4 122701
Value f15567(double e_93178, double k_93179, double n3_93180) { Globals& G = *now_; 
return ({ const Value t222670[] = {Value((777.0 + n3_93180)), Value(e_93178), Value(k_93179)}; call(G.hash_268, undefined, t222670, uint32_t(3)); });
}
// runs2 125821
Value w15723(const Call& c) { (void)c;     Value K2_94226 = c[0]; Value S44_94227 = c[1]; Value ok2_94228 = c[2]; 
Value l_94229 = Value(array());
Value a2_94230 = null;
{ Value X_94231 = Value((std::floor(((num(get(K2_94226, NM(498), SITE(140850))) - 30.0) / num(S44_94227))) * num(S44_94227)));
for (; ({ Value t225287 = X_94231; less(t225287, add(add(get(K2_94226, NM(499), SITE(140851)), Value(30.0)), S44_94227), 2); }); (void)(X_94231 = add(X_94231, S44_94227))) {
{
Value q2_94232 = ({ const bool t225291 = ({ Value t225288 = X_94231; less(t225288, add(get(K2_94226, NM(499), SITE(140852)), Value(30.0)), 2); }); !t225291 ? Value(t225291) : ({ const Value t225289[] = {({ Value t225290 = X_94231; add(t225290, Value((num(S44_94227) / 2.0))); })}; call(ok2_94228, undefined, t225289, uint32_t(1)); }); });
if (truthy(({ const Value t225292 = q2_94232; !truthy(t225292) ? t225292 : Value(equal(a2_94230, null)); }))) {
(void)(a2_94230 = X_94231);
}
if ((!truthy(q2_94232) && !equal(a2_94230, null))) {
{
(void)({ const Value t225293 = l_94229; ({ const Value t225294[] = {listed({a2_94230, X_94231})}; invoke(t225293, NM(2), SITE(140853), t225294, uint32_t(1)); }); });
(void)(a2_94230 = null);
}
}
}
} }
return l_94229;
}
// ring3 126072
Value w15740(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94313 = c[0]; Value P15_94314 = c[1]; Value a2_94315 = c[2]; Value b_94316 = c[3]; Value n3_94317 = c[4]; Value t225436 = c[5]; if (t225436.undef()) t225436 = Value(0.3); Value r4_94318 = t225436; 
(void)({ const Value t225437 = P15_94314; ({ const Value t225438[] = {a2_94315, b_94316, r4_94318, ({ const Value t225440 = ({ const Value t225439[] = {K2_94313}; call(G.near6_3171, undefined, t225439, uint32_t(1)); }); ({ const Value t225441[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(t225440, undefined, t225441, uint32_t(1)); }); })}; invoke(t225437, NM(349), SITE(140937), t225438, uint32_t(4)); }); });
(void)({ const Value t225442 = P15_94314; ({ const Value t225443[] = {a2_94315, b_94316, Value((num(r4_94318) * 0.76)), ({ const Value t225445 = ({ const Value t225444[] = {K2_94313}; call(G.near6_3171, undefined, t225444, uint32_t(1)); }); ({ const Value t225446[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(t225445, undefined, t225446, uint32_t(1)); }); }), Value(false)}; invoke(t225442, NM(349), SITE(140938), t225443, uint32_t(5)); }); });
(void)({ const Value t225447 = P15_94314; ({ const Value t225448[] = {Value(toStr(n3_94317)), a2_94315, Value((num(b_94316) - (num(r4_94318) * 0.36))), Value((num(r4_94318) * 0.98)), ({ const Value t225450 = ({ const Value t225449[] = {K2_94313}; call(G.near6_3171, undefined, t225449, uint32_t(1)); }); ({ const Value t225451[] = {listed({Value(32.0), Value(70.0), Value(160.0)})}; call(t225450, undefined, t225451, uint32_t(1)); }); })}; invoke(t225447, NM(39), SITE(140939), t225448, uint32_t(5)); }); });
return undefined;
}
// higanbana 126367
Value w15774(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94514 = c[0]; Value q2_94515 = c[1]; Value T6_94516 = c[2]; 
Value P15_94517 = ({ const Value t226084[] = {K2_94514, T6_94516}; call(G.at11_4051, undefined, t226084, uint32_t(2)); }); Value f3_94518 = ({ const Value t226085[] = {K2_94514}; call(G.near6_3171, undefined, t226085, uint32_t(1)); }); Value a2_94519 = ({ const Value t226086 = G.WHEN_3897; ({ const Value t226087[] = {({ const Value t226088[] = {K2_94514}; call(G.dayOf2_3892, undefined, t226088, uint32_t(1)); })}; invoke(t226086, NM(3355), SITE(141299), t226087, uint32_t(1)); }); }); Value red_94520 = ({ const Value t226089[] = {listed({Value(214.0), Value(44.0), Value(48.0)})}; call(f3_94518, undefined, t226089, uint32_t(1)); }); Value l_94521 = Value(array()); double n3_94522 = 46.0;
if (less(a2_94519, Value(0.05), 0)) {
return ({ const Value t226090 = P15_94517; ({ const Value t226091[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-5.8)), Value(0.3)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.2), Value(0.3)})})}), ({ const Value t226092[] = {listed({Value(104.0), Value(124.0), Value(77.0)})}; call(f3_94518, undefined, t226092, uint32_t(1)); }), Value(1.0)}; invoke(t226090, NM(210), SITE(141300), t226091, uint32_t(3)); }); });
}
{ double e_94523 = 0.0;
for (; (e_94523 < n3_94522); (e_94523 = (e_94523 + 1.0))) {
(void)({ const Value t226094 = l_94521; ({ const Value t226095[] = {listed({listed({Value(((-9.0) + ((18.0 * num(({ double t226097 = e_94523; add(Value(t226097), ({ const Value t226096[] = {get(q2_94515, NM(495), SITE(141301)), Value(e_94523)}; call(G.hash_268, undefined, t226096, uint32_t(2)); })); }))) / n3_94522))), Value(0.0)}), listed({Value(((-9.0) + ((18.0 * num(({ double t226099 = e_94523; add(Value(t226099), ({ const Value t226098[] = {get(q2_94515, NM(495), SITE(141302)), Value(e_94523)}; call(G.hash_268, undefined, t226098, uint32_t(2)); })); }))) / n3_94522))), Value((0.4 + (0.12 * num(({ const Value t226100[] = {get(q2_94515, NM(495), SITE(141303)), Value(e_94523), Value(2.0)}; call(G.hash_268, undefined, t226100, uint32_t(3)); })))))})})}; invoke(t226094, NM(2), SITE(141304), t226095, uint32_t(1)); }); });
} }
(void)({ const Value t226101 = P15_94517; ({ const Value t226102[] = {l_94521, ({ const Value t226103[] = {listed({Value(104.0), Value(124.0), Value(77.0)})}; call(f3_94518, undefined, t226103, uint32_t(1)); }), Value(1.0)}; invoke(t226101, NM(210), SITE(141305), t226102, uint32_t(3)); }); });
for (Walk t226104(l_94521); t226104.next();) { const Value t226105 = listOf(t226104.now()); const Value t226106 = listOf(element(t226105, 0.0)); Value x_94524 = element(t226106, 0.0); const Value t226107 = listOf(element(t226105, 1.0)); Value y_94525 = element(t226107, 1.0);
{
(void)({ const Value t226108 = P15_94517; ({ const Value t226109[] = {listed({listed({Value((num(x_94524) - 0.15)), add(y_94525, Value(0.04))}), listed({Value((num(x_94524) - 0.1)), add(y_94525, Value(0.15))}), listed({x_94524, add(y_94525, Value(0.11))}), listed({add(x_94524, Value(0.1)), add(y_94525, Value(0.15))}), listed({add(x_94524, Value(0.15)), add(y_94525, Value(0.04))}), listed({x_94524, Value((num(y_94525) - 0.02))})}), red_94520, Value(false)}; invoke(t226108, NM(562), SITE(141306), t226109, uint32_t(3)); }); });
}
}
return undefined;
}
// function 128680
Value w15990(const Call& c) { (void)c;   const Value k2_95632 = c.fn->held_()[0]; const Value ox2_95630 = c.fn->held_()[1]; const Value m4_95629 = c.fn->held_()[2];  Value X_95641 = c[0]; 
return Value((((num(X_95641) / num(k2_95632)) - num(ox2_95630)) / num(m4_95629)));
}
// lodge 130747
Value w16092(const Call& c) { Globals& G = *now_; (void)c;     Value T6_96026 = c[0]; Value sc_96027 = c[1]; Value L5_96028 = c[2]; Value i_96029 = c[3]; 
const Value t229299 = T6_96026; needObject(t229299); Value a2_96030 = get(t229299, NM(60), SITE(143292)); Value box11_96031 = get(t229299, NM(476), SITE(143293)); Value m3_96032 = get(i_96029, NM(103), SITE(143294)); Value M7_96033 = get(G.THATCH2_1306, NM(58), SITE(143295)); Value R6_96034 = get(G.THATCH2_1306, NM(541), SITE(143296)); Value reed3_96035 = listed({Value(168.0), Value(138.0), Value(92.0)}); Value wood5_96038 = listed({Value(116.0), Value(86.0), Value(64.0)});
{ double r4_96046 = 0.0;
for (; (r4_96046 < 2.0); (r4_96046 = (r4_96046 + 1.0))) {
{
const Value t229301 = listOf(element(R6_96034, r4_96046)); Value x02_96047 = element(t229301, 0.0); Value o0_96048 = element(t229301, 1.0); Value y02_96049 = element(t229301, 2.0); const Value t229302 = listOf(element(R6_96034, (r4_96046 + 1.0))); Value x12_96050 = element(t229302, 0.0); Value o1_96051 = element(t229302, 1.0); Value y12_96052 = element(t229302, 2.0); double N8_96053 = 6.0;
for (Walk t229303(listed({Value((-1.0)), Value(1.0)})); t229303.next();) { Value e_96054 = t229303.now();
{
{ double n3_96055 = 0.0;
for (; (n3_96055 < N8_96053); (n3_96055 = (n3_96055 + 1.0))) {
{
double u_96056 = (((n3_96055 / N8_96053) * 2.0) - 1.0); double v_96057 = ((((n3_96055 + 1.0) / N8_96053) * 2.0) - 1.0); Value c2_96058 = f16093(({ const Value t229305[] = {reed3_96035, Value(({ double t229308 = f16094(({ double t229307 = ({ double t229306 = n3_96055; (t229306 + (r4_96046 * 7.0)); }); (t229307 + (less(e_96054, Value(0.0), 1) ? 3.0 : 0.0)); })); (t229308 * (less(e_96054, Value(0.0), 0) ? 1.0 : 0.84)); }))}; call(G.dim6_4271, undefined, t229305, uint32_t(2)); }), sc_96027);
(void)({ const Value t229309 = L5_96028; ({ const Value t229310[] = {({ const Value t229311[] = {add(m3_96032, Value((u_96056 * num(x02_96047)))), add(M7_96033, Value((num(e_96054) * num(o0_96048)))), y02_96049}; call(a2_96030, undefined, t229311, uint32_t(3)); }), ({ const Value t229312[] = {add(m3_96032, Value((v_96057 * num(x02_96047)))), add(M7_96033, Value((num(e_96054) * num(o0_96048)))), y02_96049}; call(a2_96030, undefined, t229312, uint32_t(3)); }), ({ const Value t229313[] = {add(m3_96032, Value((v_96057 * num(x12_96050)))), add(M7_96033, Value((num(e_96054) * num(o1_96051)))), y12_96052}; call(a2_96030, undefined, t229313, uint32_t(3)); }), ({ const Value t229314[] = {add(m3_96032, Value((u_96056 * num(x12_96050)))), add(M7_96033, Value((num(e_96054) * num(o1_96051)))), y12_96052}; call(a2_96030, undefined, t229314, uint32_t(3)); }), c2_96058, Value(3.0)}; invoke(t229309, NM(1749), SITE(143297), t229310, uint32_t(6)); }); });
}
} }
{ double n3_96059 = 0.0;
for (; (n3_96059 < 3.0); (n3_96059 = (n3_96059 + 1.0))) {
{
double u_96060 = (((n3_96059 / 3.0) * 2.0) - 1.0); double v_96061 = ((((n3_96059 + 1.0) / 3.0) * 2.0) - 1.0);
(void)({ const Value t229316 = L5_96028; ({ const Value t229317[] = {({ const Value t229318[] = {add(m3_96032, Value((num(e_96054) * num(x02_96047)))), add(M7_96033, Value((u_96060 * num(o0_96048)))), y02_96049}; call(a2_96030, undefined, t229318, uint32_t(3)); }), ({ const Value t229319[] = {add(m3_96032, Value((num(e_96054) * num(x02_96047)))), add(M7_96033, Value((v_96061 * num(o0_96048)))), y02_96049}; call(a2_96030, undefined, t229319, uint32_t(3)); }), ({ const Value t229320[] = {add(m3_96032, Value((num(e_96054) * num(x12_96050)))), add(M7_96033, Value((v_96061 * num(o1_96051)))), y12_96052}; call(a2_96030, undefined, t229320, uint32_t(3)); }), ({ const Value t229321[] = {add(m3_96032, Value((num(e_96054) * num(x12_96050)))), add(M7_96033, Value((u_96060 * num(o1_96051)))), y12_96052}; call(a2_96030, undefined, t229321, uint32_t(3)); }), f16093(({ const Value t229322[] = {reed3_96035, Value(({ double t229324 = f16094((({ double t229323 = n3_96059; (t229323 + (r4_96046 * 5.0)); }) + 2.0)); (t229324 * (less(e_96054, Value(0.0), 0) ? 0.95 : 0.8)); }))}; call(G.dim6_4271, undefined, t229322, uint32_t(2)); }), sc_96027), Value(3.0)}; invoke(t229316, NM(1749), SITE(143298), t229317, uint32_t(6)); }); });
}
} }
}
}
}
} }
const Value t229325 = listOf(element(R6_96034, 0.0)); Value x_96039 = element(t229325, 0.0); Value o_96040 = element(t229325, 1.0); Value y_96041 = element(t229325, 2.0); double f3_96042 = (num(y_96041) - 0.34); Value d_96043 = listed({listed({Value((-num(x_96039))), Value((-num(o_96040)))}), listed({x_96039, Value((-num(o_96040)))}), listed({x_96039, o_96040}), listed({Value((-num(x_96039))), o_96040})});
{ double n3_96062 = 0.0;
for (; (n3_96062 < 4.0); (n3_96062 = (n3_96062 + 1.0))) {
{
Value p_96063 = element(d_96043, n3_96062); Value q2_96064 = element(d_96043, Jmod((n3_96062 + 1.0), 4.0));
(void)({ const Value t229327 = L5_96028; ({ const Value t229328[] = {({ const Value t229329[] = {add(m3_96032, element(p_96063, 0.0)), add(M7_96033, element(p_96063, 1.0)), Value(f3_96042)}; call(a2_96030, undefined, t229329, uint32_t(3)); }), ({ const Value t229330[] = {add(m3_96032, element(q2_96064, 0.0)), add(M7_96033, element(q2_96064, 1.0)), Value(f3_96042)}; call(a2_96030, undefined, t229330, uint32_t(3)); }), ({ const Value t229331[] = {add(m3_96032, element(q2_96064, 0.0)), add(M7_96033, element(q2_96064, 1.0)), y_96041}; call(a2_96030, undefined, t229331, uint32_t(3)); }), ({ const Value t229332[] = {add(m3_96032, element(p_96063, 0.0)), add(M7_96033, element(p_96063, 1.0)), y_96041}; call(a2_96030, undefined, t229332, uint32_t(3)); }), ({ const Value t229333[] = {reed3_96035, Value((truthy(double(i32(n3_96062) & i32(1.0))) ? 0.62 : 0.7))}; call(G.dim6_4271, undefined, t229333, uint32_t(2)); }), Value(3.0)}; invoke(t229327, NM(1749), SITE(143299), t229328, uint32_t(6)); }); });
}
} }
(void)({ const Value t229334[] = {T6_96026, L5_96028, m3_96032, listed({listed({x_96039, Value((num(M7_96033) - num(o_96040)))}), listed({x_96039, add(M7_96033, o_96040)}), listed({Value((-num(x_96039))), add(M7_96033, o_96040)}), listed({Value((-num(x_96039))), Value((num(M7_96033) - num(o_96040)))})}), Value(function(w16095, "", 0, {Value(f3_96042)}, 2)), listed({Value(146.0), Value(114.0), Value(82.0)}), listed({Value((-num(x_96039))), x_96039, Value((num(M7_96033) - num(o_96040))), add(M7_96033, o_96040)}), Value(10.0)}; call(G.soffit_4276, undefined, t229334, uint32_t(8)); });
(void)({ const Value t229335[] = {Value(((num(m3_96032) - num(element(element(R6_96034, 2.0), 0.0))) - 0.3)), add(add(m3_96032, element(element(R6_96034, 2.0), 0.0)), Value(0.3)), Value((num(M7_96033) - 0.5)), add(M7_96033, Value(0.5)), Value((num(element(element(R6_96034, 2.0), 2.0)) - 0.3)), add(element(element(R6_96034, 2.0), 2.0), Value(0.28)), listed({Value(128.0), Value(100.0), Value(68.0)})}; call(box11_96031, undefined, t229335, uint32_t(7)); });
for (Walk t229336(listed({Value((-9.9)), Value((-3.3)), Value(3.3), Value(9.9)})); t229336.next();) { Value s2_96065 = t229336.now();
{
(void)({ const Value t229337[] = {Value((num(add(m3_96032, s2_96065)) - 0.16)), add(add(m3_96032, s2_96065), Value(0.16)), Value((G.P13_4270 - 0.16)), Value((G.P13_4270 + 0.16)), Value(0.15), Value(f3_96042), wood5_96038}; call(box11_96031, undefined, t229337, uint32_t(7)); });
for (Walk t229338(listed({Value((-1.0)), Value(1.0)})); t229338.next();) { Value e_96066 = t229338.now();
(void)({ const Value t229339[] = {L5_96028, a2_96030, listed({add(m3_96032, s2_96065), Value(G.P13_4270), Value(2.6)}), listed({add(m3_96032, s2_96065), Value(({ double t229340 = G.P13_4270; (t229340 + (num(e_96066) * 1.7)); })), Value(f3_96042)}), Value(0.07), wood5_96038}; call(G.strut_4274, undefined, t229339, uint32_t(6)); });
}
}
}
return Value(f3_96042);
}
// flying 130812
Value w16099(const Call& c) { Globals& G = *now_; (void)c;     Value T6_96119 = c[0]; Value sc_96120 = c[1]; Value L5_96121 = c[2]; Value i_96122 = c[3]; 
const Value t229405 = T6_96119; needObject(t229405); Value a2_96123 = get(t229405, NM(60), SITE(143321)); Value box11_96124 = get(t229405, NM(476), SITE(143322)); Value m3_96125 = get(i_96122, NM(103), SITE(143323)); Value W9_96126 = G.FLYING_1288; Value V5_96127 = ({ Arr* t229406 = array(2); spread(t229406, ({ const Value t229409 = ({ const Value t229408 = ({ const Value t229407 = get(W9_96126, NM(68), SITE(143324)); invoke(t229407, NM(74), SITE(143325), nullptr, uint32_t(0)); }); invoke(t229408, NM(59), SITE(143326), nullptr, uint32_t(0)); }); ({ const Value t229410[] = {Value(function(w16100, "", 1, {}, 2))}; invoke(t229409, NM(16), SITE(143327), t229410, uint32_t(1)); }); })); spread(t229406, get(W9_96126, NM(68), SITE(143328))); Value{t229406}; }); Value N8_96129 = lengthOf(V5_96127, SITE(143329)); Value white2_96130 = listed({Value(240.0), Value(236.0), Value(222.0)}); Value neon_96131 = ({ const Value t229411[] = {get(sc_96120, NM(4), SITE(143330)), i_96122}; call(G.capColour_1314, undefined, t229411, uint32_t(2)); }); Value leg3_96132 = listed({Value(236.0), Value(230.0), Value(212.0)}); Value g_96133 = add(m3_96125, get(W9_96126, NM(407), SITE(143331)));
{ double n3_96141 = 1.0;
for (; ({ double t229413 = n3_96141; (t229413 < (num(N8_96129) - 2.0)); }); (void)(n3_96141 = (n3_96141 + 2.0))) {
{
(void)({ const Value t229414 = L5_96121; ({ const Value t229415[] = {({ Value t229416 = element(V5_96127, 0.0); f16101(t229416, get(W9_96126, NM(174), SITE(143332)), a2_96123, m3_96125, W9_96126); }), ({ Value t229417 = element(V5_96127, n3_96141); f16101(t229417, get(W9_96126, NM(174), SITE(143333)), a2_96123, m3_96125, W9_96126); }), ({ Value t229418 = element(V5_96127, (n3_96141 + 1.0)); f16101(t229418, get(W9_96126, NM(174), SITE(143334)), a2_96123, m3_96125, W9_96126); }), ({ Value t229419 = element(V5_96127, (n3_96141 + 2.0)); f16101(t229419, get(W9_96126, NM(174), SITE(143335)), a2_96123, m3_96125, W9_96126); }), ({ const Value t229420 = sc_96120; ({ const Value t229421[] = {white2_96130}; invoke(t229420, NM(584), SITE(143336), t229421, uint32_t(1)); }); }), Value(3.0)}; invoke(t229414, NM(1749), SITE(143337), t229415, uint32_t(6)); }); });
(void)({ const Value t229422[] = {T6_96119, L5_96121, m3_96125, listed({element(V5_96127, (n3_96141 + 2.0)), element(V5_96127, (n3_96141 + 1.0)), element(V5_96127, n3_96141), element(V5_96127, 0.0)}), Value(function(w16102, "", 2, {W9_96126}, 2)), listed({Value(190.0), Value(187.0), Value(176.0)}), listed({Value((-8.0)), Value(8.0), Value(7.2), Value(18.6)}), Value(4.0)}; call(G.soffit_4276, undefined, t229422, uint32_t(8)); });
}
} }
{ double n3_96144 = 0.0;
for (; less(Value(n3_96144), N8_96129, 0); (n3_96144 = (n3_96144 + 1.0))) {
{
Value p_96145 = element(V5_96127, n3_96144); Value q2_96146 = element(V5_96127, Jmod((n3_96144 + 1.0), num(N8_96129)));
(void)({ const Value t229424 = L5_96121; ({ const Value t229425[] = {f16101(p_96145, Value(0.0), a2_96123, m3_96125, W9_96126), f16101(q2_96146, Value(0.0), a2_96123, m3_96125, W9_96126), f16101(q2_96146, get(W9_96126, NM(174), SITE(143338)), a2_96123, m3_96125, W9_96126), f16101(p_96145, get(W9_96126, NM(174), SITE(143339)), a2_96123, m3_96125, W9_96126), ({ const Value t229426[] = {white2_96130, Value(0.88)}; call(G.dim6_4271, undefined, t229426, uint32_t(2)); }), Value(3.0)}; invoke(t229424, NM(1749), SITE(143340), t229425, uint32_t(6)); }); });
(void)({ const Value t229427 = L5_96121; ({ const Value t229428[] = {f16101(f16103(p_96145, 1.0), Value(0.09), a2_96123, m3_96125, W9_96126), f16101(f16103(q2_96146, 1.0), Value(0.09), a2_96123, m3_96125, W9_96126), f16101(f16103(q2_96146, 1.0), Value(0.19), a2_96123, m3_96125, W9_96126), f16101(f16103(p_96145, 1.0), Value(0.19), a2_96123, m3_96125, W9_96126), neon_96131, Value(G.UNDER3_4273)}; invoke(t229427, NM(1749), SITE(143341), t229428, uint32_t(6)); }); });
}
} }
(void)({ const Value t229429[] = {Value((num(g_96133) - 0.22)), add(g_96133, Value(0.22)), Value((G.P13_4270 - 0.22)), Value((G.P13_4270 + 0.22)), Value(0.15), Value(3.7), leg3_96132}; call(box11_96124, undefined, t229429, uint32_t(7)); });
Value y_96134 = add(({ const Value t229430 = W9_96126; ({ const Value t229431[] = {Value(G.P13_4270)}; invoke(t229430, NM(140), SITE(143342), t229431, uint32_t(1)); }); }), Value(0.02)); double r4_96135 = 1.1; Value f3_96136 = listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value((-1.0)), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value((-1.0))})});
{ double n3_96150 = 0.0;
for (; (n3_96150 < 4.0); (n3_96150 = (n3_96150 + 1.0))) {
{
Value p_96151 = element(f3_96136, n3_96150); Value q2_96152 = element(f3_96136, Jmod((n3_96150 + 1.0), 4.0));
(void)({ const Value t229433 = L5_96121; ({ const Value t229434[] = {({ const Value t229435[] = {add(g_96133, Value((num(element(p_96151, 0.0)) * 0.22))), Value(({ double t229436 = G.P13_4270; (t229436 + (num(element(p_96151, 1.0)) * 0.22)); })), Value(3.6)}; call(a2_96123, undefined, t229435, uint32_t(3)); }), ({ const Value t229437[] = {add(g_96133, Value((num(element(q2_96152, 0.0)) * 0.22))), Value(({ double t229438 = G.P13_4270; (t229438 + (num(element(q2_96152, 1.0)) * 0.22)); })), Value(3.6)}; call(a2_96123, undefined, t229437, uint32_t(3)); }), ({ const Value t229439[] = {add(g_96133, Value((num(element(q2_96152, 0.0)) * r4_96135))), Value(({ double t229440 = G.P13_4270; (t229440 + (num(element(q2_96152, 1.0)) * r4_96135)); })), y_96134}; call(a2_96123, undefined, t229439, uint32_t(3)); }), ({ const Value t229441[] = {add(g_96133, Value((num(element(p_96151, 0.0)) * r4_96135))), Value(({ double t229442 = G.P13_4270; (t229442 + (num(element(p_96151, 1.0)) * r4_96135)); })), y_96134}; call(a2_96123, undefined, t229441, uint32_t(3)); }), ({ const Value t229443[] = {leg3_96132, Value((truthy(double(i32(n3_96150) & i32(1.0))) ? 0.7 : 0.8))}; call(G.dim6_4271, undefined, t229443, uint32_t(2)); }), Value(3.0)}; invoke(t229433, NM(1749), SITE(143343), t229434, uint32_t(6)); }); });
}
} }
{
double y2_96153 = 4.17; Value U2_96154 = listed({listed({Value((-5.6)), Value(33.4)}), listed({Value((-5.6)), Value(23.8)}), listed({Value((-4.4)), Value(22.5)}), listed({Value(4.4), Value(22.5)}), listed({Value(5.6), Value(23.8)}), listed({Value(5.6), Value(33.4)})});
for (Walk t229444(listed({listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}), listed({Value(0.0), Value(3.0), Value(4.0), Value(5.0)})})); t229444.next();) { Value l_96158 = t229444.now();
{
Value p_96159 = ({ const Value t229445 = l_96158; ({ const Value t229446[] = {Value(function(w16105, "", 1, {U2_96154}, 2))}; invoke(t229445, NM(16), SITE(143344), t229446, uint32_t(1)); }); });
(void)({ const Value t229447 = L5_96121; ({ const Value t229448[] = {({ Value t229449 = element(p_96159, 0.0); f16104(t229449, get(W9_96126, NM(174), SITE(143345)), a2_96123, m3_96125, y2_96153); }), ({ Value t229450 = element(p_96159, 1.0); f16104(t229450, get(W9_96126, NM(174), SITE(143346)), a2_96123, m3_96125, y2_96153); }), ({ Value t229451 = element(p_96159, 2.0); f16104(t229451, get(W9_96126, NM(174), SITE(143347)), a2_96123, m3_96125, y2_96153); }), ({ Value t229452 = element(p_96159, 3.0); f16104(t229452, get(W9_96126, NM(174), SITE(143348)), a2_96123, m3_96125, y2_96153); }), ({ const Value t229453 = sc_96120; ({ const Value t229454[] = {white2_96130}; invoke(t229453, NM(584), SITE(143349), t229454, uint32_t(1)); }); }), Value(3.0)}; invoke(t229447, NM(1749), SITE(143350), t229448, uint32_t(6)); }); });
(void)({ const Value t229455[] = {T6_96119, L5_96121, m3_96125, listed({element(p_96159, 3.0), element(p_96159, 2.0), element(p_96159, 1.0), element(p_96159, 0.0)}), Value(function(w16106, "", 0, {Value(y2_96153)}, 2)), listed({Value(190.0), Value(187.0), Value(176.0)}), listed({Value((-5.6)), Value(5.6), Value(22.5), Value(33.4)})}; call(G.soffit_4276, undefined, t229455, uint32_t(7)); });
}
}
{ double n3_96161 = 0.0;
for (; (n3_96161 < 5.0); (n3_96161 = (n3_96161 + 1.0))) {
{
Value p_96162 = element(U2_96154, n3_96161); Value q2_96163 = element(U2_96154, (n3_96161 + 1.0));
(void)({ const Value t229457 = L5_96121; ({ const Value t229458[] = {f16104(p_96162, Value(0.0), a2_96123, m3_96125, y2_96153), f16104(q2_96163, Value(0.0), a2_96123, m3_96125, y2_96153), f16104(q2_96163, get(W9_96126, NM(174), SITE(143351)), a2_96123, m3_96125, y2_96153), f16104(p_96162, get(W9_96126, NM(174), SITE(143352)), a2_96123, m3_96125, y2_96153), ({ const Value t229459[] = {white2_96130, Value(0.88)}; call(G.dim6_4271, undefined, t229459, uint32_t(2)); }), Value(3.0)}; invoke(t229457, NM(1749), SITE(143353), t229458, uint32_t(6)); }); });
(void)({ const Value t229460 = L5_96121; ({ const Value t229461[] = {f16104(f16107(p_96162), Value(0.09), a2_96123, m3_96125, y2_96153), f16104(f16107(q2_96163), Value(0.09), a2_96123, m3_96125, y2_96153), f16104(f16107(q2_96163), Value(0.19), a2_96123, m3_96125, y2_96153), f16104(f16107(p_96162), Value(0.19), a2_96123, m3_96125, y2_96153), neon_96131, Value(G.UNDER3_4273)}; invoke(t229460, NM(1749), SITE(143354), t229461, uint32_t(6)); }); });
}
} }
}
return y_96134;
}
// siteOf 134804
Value w16388(const Call& c) { Globals& G = *now_; (void)c;     Value w_97919 = c[0]; 
return (truthy(({ Value t233160; t233160 = ({ const Value t233162 = ({ const Value t233161 = w_97919; if (t233161.none()) goto L233159; get(t233161, NM(1902), SITE(145294)); }); if (t233162.none()) goto L233159; get(t233162, NM(717), SITE(145295)); }); L233159: t233160; })) ? get(w_97919, NM(1902), SITE(145289)) : ({ const Value t233158 = ({ const Value t233157 = ({ Value t233151 = G.SITES_4393; element(t233151, ({ Value t233149; t233149 = ({ const Value t233150 = w_97919; if (t233150.none()) goto L233148; get(t233150, NM(1902), SITE(145290)); }); L233148: t233149; })); }); truthy(t233157) ? t233157 : ({ Value t233156 = G.SITES_4393; element(t233156, ({ Value t233155 = G.LANDS3_4394; element(t233155, ({ Value t233153; t233153 = get(({ const Value t233154 = w_97919; if (t233154.none()) goto L233152; get(t233154, NM(104), SITE(145291)); }), NM(80), SITE(145292)); L233152: t233153; })); })); }); }); truthy(t233158) ? t233158 : get(G.SITES_4393, NM(715), SITE(145293)); }));
}
// list 135004
Value w16395(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_97938 = c[0]; Value K2_97939 = c[1]; Value st6_97940 = c[2]; Value s2_97941 = c[3]; 
Value out10_97942 = Value(array()); const Value t233208 = A3_97938; needObject(t233208); Value T6_97943 = get(t233208, NM(1556), SITE(145319)); Value w_97944 = get(t233208, NM(4), SITE(145320)); Value l_97945 = Value(array());
for (Walk t233209(({ const Value t233210 = get(get(A3_97938, NM(173), SITE(145321)), NM(450), SITE(145322)); invoke(t233210, NM(1411), SITE(145323), nullptr, uint32_t(0)); })); t233209.next();) { Value q2_97946 = t233209.now();
for (Walk t233211(get(q2_97946, NM(663), SITE(145324))); t233211.next();) { Value i_97947 = t233211.now();
if (truthy(({ const Value t233219 = ({ const Value t233217 = ({ const Value t233215 = ({ Value t233213; t233213 = ({ const Value t233214 = i_97947; if (t233214.none()) goto L233212; get(t233214, NM(1015), SITE(145325)); }); L233212: t233213; }); !truthy(t233215) ? t233215 : Value(!truthy(get(get(i_97947, NM(1015), SITE(145326)), NM(763), SITE(145327)))); }); !truthy(t233217) ? t233217 : Value(({ Value t233216 = get(i_97947, NM(477), SITE(145328)); less(t233216, Value((num(s2_97941) - 100.0)), 1); })); }); !truthy(t233219) ? t233219 : Value(({ Value t233218 = get(i_97947, NM(477), SITE(145329)); less(t233218, add(s2_97941, Value(G.FAR8_4419)), 0); })); }))) {
(void)({ const Value t233220 = l_97945; ({ const Value t233221[] = {i_97947}; invoke(t233220, NM(2), SITE(145330), t233221, uint32_t(1)); }); });
}
}
}
(void)({ const Value t233222 = l_97945; ({ const Value t233223[] = {Value(function(w16396, "", 2, {s2_97941}, 2))}; invoke(t233222, NM(78), SITE(145331), t233223, uint32_t(1)); }); });
for (Walk t233224(l_97945); t233224.next();) { const Value t233225 = t233224.now(); needObject(t233225); Value X_97950 = get(t233225, NM(477), SITE(145332)); Value v_97951 = get(t233225, NM(1015), SITE(145333));
{
if (({ Value t233226 = lengthOf(out10_97942, SITE(145334)); less(t233226, Value(G.MOST12_4420), 1); })) {
break;
}
Value q2_97952 = made(SHAPE(2272), {get(v_97951, NM(103), SITE(145335)), get(v_97951, NM(493), SITE(145336)), get(v_97951, NM(495), SITE(145337)), get(v_97951, NM(91), SITE(145338)), get(v_97951, NM(1500), SITE(145339)), Value(function(w16397, "r", 1, {w_97944, v_97951}, 2))}); double turn8_97953 = (truthy(({ const bool t233227 = less(get(v_97951, NM(271), SITE(145340)), Value(0.0), 0); t233227 ? Value(t233227) : get(v_97951, NM(1500), SITE(145341)); })) ? 1.0 : (-1.0));
double n3_97954 = 0.0;
for (Walk t233228(({ const Value t233230 = K2_97939; ({ const Value t233231[] = {q2_97952}; invoke(t233230, NM(1597), SITE(145342), t233231, uint32_t(1)); }); })); t233228.next();) { const Value t233229 = listOf(t233228.now()); Value kind3_97956 = element(t233229, 0.0); Value x_97957 = element(t233229, 1.0); Value z_97958 = element(t233229, 2.0); Value o_97959 = element(t233229, 3.0); Value a2_97960 = element(t233229, 4.0);
{
if (equal(kind3_97956, TX(2052))) {
continue;
}
Value id_97961 = glue({TX(5130), get(v_97951, NM(495), SITE(145343)), TX(254), Value(double(i32(num(get(v_97951, NM(103), SITE(145344)))) | i32(0.0))), TX(254), get(v_97951, NM(271), SITE(145345)), TX(254), Value(({ const double t233232 = n3_97954; n3_97954 = (t233232 + 1.0); t233232; }))}); double d_97962 = ((num(x_97957) - num(get(v_97951, NM(103), SITE(145346)))) * turn8_97953); Value X1_97963 = add(X_97950, Value(d_97962));
if (((less(a2_97960, Value(0.35), 0) || less(X1_97963, Value((num(s2_97941) - 4.0)), 0)) || less(X1_97963, add(s2_97941, Value(G.FAR8_4419)), 1))) {
continue;
}
double across4_97964 = (less(get(v_97951, NM(271), SITE(145349)), Value(0.0), 0) ? (num(get(v_97951, NM(493), SITE(145347))) - num(z_97958)) : (num(z_97958) - num(get(v_97951, NM(493), SITE(145348))))); double foot8_97965 = f4518(v_97951, d_97962, across4_97964);
Value B14_97966 = ({ const bool t233237 = !equal(kind3_97956, TX(2020)); !t233237 ? Value(t233237) : ({ const Value t233236 = ({ Value t233234; t233234 = ({ const Value t233235 = get(get(w_97944, NM(104), SITE(145350)), NM(1219), SITE(145351)); if (t233235.none()) goto L233233; element(t233235, kind3_97956); }); L233233: t233234; }); truthy(t233236) ? t233236 : element(G.BEASTS_1948, kind3_97956); }); }); Value k_97967 = ({ const Value t233238 = get(o_97959, NM(152), SITE(145352)); truthy(t233238) ? t233238 : Value(1.0); }); double up6_97968 = (truthy(B14_97966) ? ((({ Value t233240 = ({ const Value t233239 = get(B14_97966, NM(226), SITE(145353)); truthy(t233239) ? t233239 : Value(0.0); }); Jmax(num(t233240), (num(get(B14_97966, NM(227), SITE(145354))) * 1.35)); }) * num(k_97967)) + 0.3) : (2.55 * num(k_97967))); double wide4_97969 = (truthy(B14_97966) ? ((({ Value t233242 = ({ const Value t233241 = get(B14_97966, NM(62), SITE(145355)); truthy(t233241) ? t233241 : Value(0.0); }); Jmax(Jmax(num(t233242), num(get(B14_97966, NM(227), SITE(145356)))), 0.5); }) * 2.4) * num(k_97967)) : (equal(get(o_97959, NM(84), SITE(145357)), TX(512)) ? 3.0 : 2.3)); Value p_97970 = ({ const Value t233243 = T6_97943; ({ const Value t233244[] = {X1_97963, Value(object())}; invoke(t233243, NM(81), SITE(145358), t233244, uint32_t(2)); }); });
(void)({ const Value t233245 = out10_97942; ({ const Value t233246[] = {made(SHAPE(2273), {id_97961, X1_97963, ({ const Value t233247[] = {({ Obj* t233248 = object(2); copyInto(t233248, p_97970); copyInto(t233248, ({ const Value t233249 = T6_97943; ({ const Value t233250[] = {X1_97963, Value(object())}; invoke(t233249, NM(1188), SITE(145359), t233250, uint32_t(2)); }); })); Value{t233248}; }), add(get(v_97951, NM(677), SITE(145360)), Value(across4_97964))}; call(G.bow2_4151, undefined, t233247, uint32_t(2)); }), Value(foot8_97965), get(K2_97939, NM(103), SITE(145361)), get(v_97951, NM(493), SITE(145362)), Value(wide4_97969), Value(up6_97968), Value(0.25), Value(true), ({ const Value t233251[] = {kind3_97956, k_97967}; call(G.fullAt_1959, undefined, t233251, uint32_t(2)); }), Value(function(w16398, "paint", 0, {K2_97939, B14_97966, kind3_97956, v_97951, o_97959}, 2))})}; invoke(t233245, NM(2), SITE(145363), t233246, uint32_t(1)); }); });
}
}
}
}
return out10_97942;
}
// toFro2 135037
Value w16399(const Call& c) { (void)c;     Value X_97971 = c[0]; 
double m3_97972 = Jmod((Jmod(num(X_97971), 8000.0) + 8000.0), 8000.0);
return Value(((m3_97972 > 4000.0) ? (8000.0 - m3_97972) : m3_97972));
}
// function 135050
Value w16402(const Call& c) { (void)c;     Value R6_97978 = c[0]; 
return Value((equal(get(R6_97978, NM(1633), SITE(145377)), TX(2137)) ? 1.0 : 0.0));
}
// over 135914
Value w16478(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_98294 = c[0]; Value s2_98295 = c[1]; Value z_98296 = c[2]; 
double q2_98297 = 0.0;
for (Walk t233866(get(M7_98294, NM(102), SITE(145815))); t233866.next();) { Value h4_98298 = t233866.now();
{
double d_98299 = (({ double t233867 = (num(s2_98295) - num(get(h4_98298, NM(60), SITE(145816)))); Jmin(t233867, (num(get(h4_98298, NM(129), SITE(145817))) - num(s2_98295))); }) + 18.0);
if (((d_98299 <= 0.0) || less(z_98296, add(get(h4_98298, NM(64), SITE(145818)), Value(60.0)), 1))) {
continue;
}
double u_98300 = Jmin(1.0, (num(z_98296) / num(get(h4_98298, NM(64), SITE(145819))))); double arch4_98301 = (equal(get(h4_98298, NM(83), SITE(145820)), TX(2295)) ? std::sqrt(Jmax(0.12, (1.0 - ((0.86 * u_98300) * u_98300)))) : (1.0 - ((0.28 * u_98300) * u_98300)));
(void)(q2_98297 = ({ double t233869 = q2_98297; Jmax(t233869, ((5.0 + (({ double t233868 = (num(get(h4_98298, NM(227), SITE(145821))) * arch4_98301); (t233868 * (1.0 - std::exp(((-d_98299) / (equal(get(h4_98298, NM(83), SITE(145822)), TX(2295)) ? 46.0 : 62.0))))); }) * 1.17)) + 16.0)); }));
}
}
return Value(q2_98297);
}
// rise 135945
Value w16481(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_98317 = c[0]; Value p_98318 = c[1]; Value d_98319 = c[2]; Value h4_98320 = c[3]; 
Value t_98321 = get(M7_98317, NM(174), SITE(145859));
if ((!truthy(t_98321) || less(d_98319, Value(10.0), 0))) {
return h4_98320;
}
double e_98322 = ({ double t233912 = ({ Value t233910 = get(t_98321, NM(103), SITE(145860)); (num(t233910) - num(get(p_98318, NM(103), SITE(145861)))); }); Jmax(t233912, ({ Value t233911 = get(p_98318, NM(103), SITE(145862)); (num(t233911) - num(get(t_98321, NM(101), SITE(145863)))); })); }); double R6_98323 = (26.0 + (30.0 * num(({ const Value t233913[] = {d_98319, Value(17.0), Value(90.0)}; call(G.ease_267, undefined, t233913, uint32_t(3)); }))));
if (((e_98322 < 0.0) || (e_98322 >= R6_98323))) {
return h4_98320;
}
double T6_98324 = Jmax(num(h4_98320), num(({ Value t233915 = get(p_98318, NM(542), SITE(145864)); add(t233915, Value((10.3 * (1.0 - num(({ const Value t233914[] = {d_98319, Value(40.0), Value(460.0)}; call(G.ease_267, undefined, t233914, uint32_t(3)); })))))); })));
return add(h4_98320, Value(({ double t233917 = (T6_98324 - num(h4_98320)); (t233917 * (1.0 - num(({ const Value t233916[] = {Value(e_98322), Value(0.0), Value(R6_98323)}; call(G.ease_267, undefined, t233916, uint32_t(3)); })))); })));
}
// MOUTH 136066
Value w16508(const Call& c) { (void)c;   Box* _Moon_98270 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value f3_98457 = c[0]; Value t234075 = c[1]; if (t234075.undef()) t234075 = Value(24.0); Value n3_98458 = t234075; 
Value l_98459 = listed({listed({Value((-8.3)), Value((-0.02))})});
{ double j_98460 = 0.0;
for (; less(Value(j_98460), n3_98458, 2); (j_98460 = (j_98460 + 1.0))) {
(void)({ const Value t234077 = l_98459; ({ const Value t234078[] = {({ const Value t234079 = _Moon_98270->v; ({ const Value t234080[] = {f3_98457, Value((j_98460 / num(n3_98458)))}; invoke(t234079, NM(3432), SITE(145994), t234080, uint32_t(2)); }); })}; invoke(t234077, NM(2), SITE(145995), t234078, uint32_t(1)); }); });
} }
(void)({ const Value t234081 = l_98459; ({ const Value t234082[] = {listed({add(get(f3_98457, NM(1788), SITE(145996)), Value(1.4)), Value((-0.02))})}; invoke(t234081, NM(2), SITE(145997), t234082, uint32_t(1)); }); });
return l_98459;
}
// function 136101
Value w16518(const Call& c) { (void)c;   const Value fine2_98474 = c.fn->held_()[0];  Value f3_98507 = c[0]; 
return f16512(f3_98507, listed({Value(84.0), Value(78.0), Value(52.0)}), fine2_98474);
}
// wr 136190
Value f16543(Value e_98632, double o3_98633, Value r4_98634, Value W9_98585) { 
Value v_98635 = ({ const Value t234498[] = {e_98632, Value(o3_98633)}; call(W9_98585, undefined, t234498, uint32_t(2)); });
return listed({({ Value t234499 = element(v_98635, 0.0); add(t234499, Value((num(r4_98634) * 0.55))); }), ({ Value t234500 = element(v_98635, 1.0); add(t234500, Value((num(r4_98634) * 0.5))); })});
}
// function 136605
Value w16667(const Call& c) { (void)c;   const Value k_99224 = c.fn->held_()[0];  Value p_99238 = c[0]; Value o2_99239 = c[1]; Value y_99240 = c[2]; 
return ({ const Value t235180 = k_99224; ({ const Value t235181[] = {p_99238, o2_99239, Value((num(y_99240) - num(get(p_99238, NM(542), SITE(146570)))))}; invoke(t235180, NM(3429), SITE(146571), t235181, uint32_t(3)); }); });
}
// function 137047
Value w16736(const Call& c) { (void)c;   const Value put7_99594 = c.fn->held_()[0]; const Value q2_99588 = c.fn->held_()[1]; const Value sc_99584 = c.fn->held_()[2]; const Value out10_99585 = c.fn->held_()[3]; const double a2_99589 = num(c.fn->held_()[4]); const double b_99590 = num(c.fn->held_()[5]);  Value s2_99636 = c[0]; Value n3_99637 = c[1]; 
Value f3_99638 = f16729(Value((num(s2_99636) - 0.66)), sc_99584, out10_99585);
if (f16733(s2_99636, a2_99589, b_99590)) {
{
(void)f16737(add(TX(13895), n3_99637), (-5.9), 1.5, 5.64, 0.52, put7_99594, f3_99638, out10_99585);
if (equal(n3_99637, Value(0.0))) {
(void)f16737(TX(13892), (-3.1), 3.6, 5.64, 0.52, put7_99594, f3_99638, out10_99585);
}
if (((equal(n3_99637, Value(0.0)) && equal(get(q2_99588, NM(83), SITE(147171)), TX(273))) && less(get(q2_99588, NM(271), SITE(147172)), Value(0.0), 1))) {
{
Value g_99645 = f16729(Value((num(s2_99636) - 1.56)), sc_99584, out10_99585);
(void)({ const Value t235789[] = {TX(13891), f16730(g_99645, Value((-5.8)), Value(10.2), out10_99585), f16730(g_99645, Value(0.6), Value(10.2), out10_99585), f16730(g_99645, Value(0.6), Value(11.25), out10_99585), f16730(g_99645, Value((-5.8)), Value(11.25), out10_99585)}; call(put7_99594, undefined, t235789, uint32_t(5)); });
}
}
}
}
return undefined;
}
// pieces2 137565
Value w16761(const Call& c) { Globals& G = *now_; (void)c;     Value p_99753 = c[0]; 
(void)(p_99753 = ({ const Value t235945[] = {p_99753}; call(G.ccw_4512, undefined, t235945, uint32_t(1)); }));
return (truthy(({ const Value t235946[] = {p_99753}; call(G.convex_4513, undefined, t235946, uint32_t(1)); })) ? listed({p_99753}) : f4601(p_99753));
}
// wall 138515
Value w16809(const Call& c) { Globals& G = *now_; (void)c;      
return G.wall4_8113;
}
// dip 141260
Value w16955(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_100458 = c[0]; Value side8_100459 = c[1]; Value j_100460 = c[2]; Value X_100461 = c[3]; Value z_100462 = c[4]; Value d_100463 = c[5]; 
Value l_100464 = get(self, NM(104), SITE(148516));
if (!truthy(q2_100458)) {
return f16956(l_100464, X_100461, z_100462, side8_100459, d_100463);
}
double n3_100466 = (less(side8_100459, Value(0.0), 0) ? 0.0 : 1.0);
return ({ const Value t237591 = element(get(q2_100458, NM(296), SITE(148517)), n3_100466); const Value t237592 = j_100460; Value t237590 = element(t237591, t237592); if (!truthy(t237590)) { t237590 = f16956(l_100464, X_100461, z_100462, side8_100459, d_100463); put(t237591, t237592, t237590); } t237590; });
}
// at19 141344
Value w16964(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  Box* A3_100531 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value side8_100521 = c.fn->held_()[1]; Box* B14_100532 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double n3_100533 = num(c.fn->held_()[3]); const Value u_100535 = c.fn->held_()[4];  Value j2_100549 = c[0]; 
(void)({ const Value t237742 = self; ({ const Value t237743[] = {A3_100531->v, side8_100521, j2_100549}; invoke(t237742, NM(3478), SITE(148625), t237743, uint32_t(3)); }); });
(void)({ const Value t237744 = self; ({ const Value t237745[] = {B14_100532->v, side8_100521, j2_100549}; invoke(t237744, NM(3478), SITE(148626), t237745, uint32_t(3)); }); });
return ({ const Value t237746[] = {element(element(get(A3_100531->v, NM(61), SITE(148627)), n3_100533), j2_100549), element(element(get(B14_100532->v, NM(61), SITE(148628)), n3_100533), j2_100549), u_100535}; call(G.mix3_265, undefined, t237746, uint32_t(3)); });
}
// function 141817
Value w17049(const Call& c) { (void)c;   const Value X2_100989 = c.fn->held_()[0]; const Value r4_100990 = c.fn->held_()[1];  Value q2_100993 = c[0]; 
return Value((less(X2_100989, Value((num(get(q2_100993, NM(103), SITE(149492))) - num(r4_100990))), 1) && less(X2_100989, add(get(q2_100993, NM(101), SITE(149493)), r4_100990), 0)));
}
// seaOf 141994
Value w17081(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_101103 = c[0]; 
Value W9_101104 = get(get(get(self, NM(4), SITE(149715)), NM(104), SITE(149716)), NM(615), SITE(149717)); const Value t238921 = listOf(({ const Value t238919 = get(self, NM(4), SITE(149718)); ({ const Value t238920[] = {s2_101103}; invoke(t238919, NM(684), SITE(149719), t238920, uint32_t(1)); }); })); Value a2_101105 = element(t238921, 0.0); Value b_101106 = element(t238921, 1.0); Value G22_101107 = get(get(self, NM(104), SITE(149720)), NM(646), SITE(149721)); Value own9_101108 = ({ const Value t238928 = ({ Value t238923; t238923 = ({ const Value t238924 = get(element(G22_101107, a2_101105), NM(701), SITE(149722)); if (t238924.none()) goto L238922; get(t238924, NM(168), SITE(149723)); }); L238922: t238923; }); truthy(t238928) ? t238928 : ({ Value t238926; t238926 = ({ const Value t238927 = get(element(G22_101107, b_101106), NM(701), SITE(149724)); if (t238927.none()) goto L238925; get(t238927, NM(168), SITE(149725)); }); L238925: t238926; }); });
if (truthy(own9_101108)) {
return own9_101108;
}
return (truthy(W9_101104) ? ({ const Value t238931 = ({ const Value t238930 = ({ const Value t238929 = element(W9_101104, a2_101105); truthy(t238929) ? t238929 : element(W9_101104, b_101106); }); truthy(t238930) ? t238930 : element(W9_101104, TX(2)); }); truthy(t238931) ? t238931 : listed({Value(34.0), Value(84.0), Value(104.0)}); }) : (truthy(({ const Value t238932 = get(element(G22_101107, a2_101105), NM(701), SITE(149726)); truthy(t238932) ? t238932 : get(element(G22_101107, b_101106), NM(701), SITE(149727)); })) ? listed({Value(54.0), Value(90.0), Value(94.0)}) : listed({Value(38.0), Value(84.0), Value(100.0)})));
}
// function 142178
Value w17126(const Call& c) { (void)c;   Box* X_101331 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_101333 = c[0]; 
return ({ const Value t239420 = ({ const Value t239418 = get(q2_101333, NM(1134), SITE(150074)); !truthy(t239418) ? t239418 : Value(({ Value t239417 = add(X_101331->v, Value(2.6)); less(t239417, get(q2_101333, NM(60), SITE(150075)), 1); })); }); !truthy(t239420) ? t239420 : Value(({ double t239419 = (num(X_101331->v) - 0.9); less(Value(t239419), get(q2_101333, NM(129), SITE(150076)), 0); })); });
}
// P15 142233
Value f17133(Value X_101390, double k_101391, Value C7_101280, Value at19_101272, Value side8_101292, Value q2_101373) { 
Value p_101392 = ({ const Value t239439[] = {X_101390}; call(C7_101280, undefined, t239439, uint32_t(1)); });
return ({ const Value t239440[] = {p_101392, Value((num(side8_101292) * ({ double t239441 = (num(f17131(p_101392, side8_101292)) - 0.05); (t239441 + ((f17130(X_101390, q2_101373) + 0.05) * k_101391)); }))), add(get(p_101392, NM(542), SITE(150091)), Value(0.015))}; call(at19_101272, undefined, t239440, uint32_t(3)); });
}
// add11 142399
Value f17157(Value o_101625, Value out10_101607) { 
return ({ const Value t239956 = get(out10_101607, NM(663), SITE(150551)); ({ const Value t239957[] = {o_101625}; invoke(t239956, NM(2), SITE(150552), t239957, uint32_t(1)); }); });
}
// function 142629
Value w17191(const Call& c) { (void)c;   const Value i_101712 = c.fn->held_()[0];  Value p2_101773 = c[0]; 
return (less(get(i_101712, NM(271), SITE(151269)), Value(0.0), 0) ? Value(({ double t240490 = (-num(get(p2_101773, NM(1784), SITE(151265)))); (t240490 - num(({ const Value t240489 = get(i_101712, NM(442), SITE(151266)); truthy(t240489) ? t240489 : Value(11.0); }))); })) : ({ Value t240492 = get(p2_101773, NM(1785), SITE(151267)); add(t240492, ({ const Value t240491 = get(i_101712, NM(442), SITE(151268)); truthy(t240491) ? t240491 : Value(11.0); })); }));
}
// function 143569
Value w17278(const Call& c) { (void)c;     Value p2_102426 = c[0]; Value q3_102427 = c[1]; 
return Value(({ Value t241894 = get(p2_102426, NM(126), SITE(152777)); (num(t241894) - num(get(q3_102427, NM(126), SITE(152778)))); }));
}
// function 145060
Value w17335(const Call& c) { (void)c;   const double cr_102637 = num(c.fn->held_()[0]); const Value x02_102640 = c.fn->held_()[1]; const double sr_102638 = num(c.fn->held_()[2]);  Value v_102646 = c[0]; Value i_102647 = c[1]; 
return Value(({ double t242258 = (num(v_102646) * cr_102637); (t242258 - (num(element(x02_102640, i_102647)) * sr_102638)); }));
}
// function 145202
Value w17383(const Call& c) { (void)c;   const double r4_102829 = num(c.fn->held_()[0]);  Value t_102833 = c[0]; 
return Value((num(t_102833) * r4_102829));
}
// skyJob 145558
Value w17424(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102978 = c[0]; 
(void)({ const Value t242897 = made(SHAPE(2379), {get(q2_102978, NM(126), SITE(153566)), ({ const Value t242895 = get(self, NM(602), SITE(153567)); ({ const Value t242896[] = {q2_102978}; invoke(t242895, NM(3519), SITE(153568), t242896, uint32_t(1)); }); })}); set(self, NM(2133), t242897, SITE(153569)); t242897; });
return undefined;
}
// function 145630
Value w17434(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ Value t242969; t242969 = ({ const Value t242970 = get(self, NM(145), SITE(153648)); if (t242970.none()) goto L242968; invoke(t242970, NM(3564), SITE(153649), nullptr, uint32_t(0)); }); L242968: t242969; });
(void)({ const Value t242971 = null; set(self, NM(145), t242971, SITE(153650)); t242971; });
Value s2_102993 = get(self, NM(602), SITE(153651));
if (truthy(s2_102993)) {
(void)({ const double t242972 = 0.0; set(s2_102993, NM(2967), Value(t242972), SITE(153652)); t242972; });
}
return undefined;
}
// stopWay 145921
Value w17458(const Call& c) { (void)c;     Value d_103067 = c[0]; Value chute2_103068 = c[1]; Value t243277 = c[2]; if (t243277.undef()) t243277 = Value(1.0); Value more8_103069 = t243277; Value t243278 = c[3]; if (t243278.undef()) t243278 = Value(1.0); Value hold4_103070 = t243278; 
double v0_103071 = (num(get(d_103067, NM(2022), SITE(153937))) / 3.6); double way4_103072 = (Jmax(5.0, (less(more8_103069, Value(1.03), 1) ? ({ double t243279 = ((num(get(d_103067, NM(2023), SITE(153938))) * num(more8_103069)) - (0.45 * v0_103071)); (t243279 * (0.8 + (0.2 * num(more8_103069)))); }) : (({ double t243280 = (num(get(d_103067, NM(2023), SITE(153939))) - 10.0); (t243280 - ((truthy(chute2_103068) ? 1.2 : 0.4) * v0_103071)); }) / 1.2))) / Jmin(1.0, num(hold4_103070)));
return Value(function(w17459, "", 1, {Value(way4_103072), chute2_103068, Value(v0_103071)}, 2));
}
// shine 148703
Value w17680(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104386 = c[0]; Value r4_104387 = c[1]; Value c2_104388 = c[2]; Value a2_104389 = c[3]; 
Value e_104390 = get(self, NM(287), SITE(156684)); double x_104391 = ({ Value t246507 = element(p_104386, 0.0); (num(t246507) - num(element(e_104390, 0.0))); }); double y_104392 = ({ Value t246508 = element(p_104386, 1.0); (num(t246508) - num(element(e_104390, 1.0))); }); double z_104393 = ({ Value t246509 = element(p_104386, 2.0); (num(t246509) - num(element(e_104390, 2.0))); }); double k_104394 = (1.0 - Jmin(0.12, (0.9 / ({ const double t246510 = Jhypot({x_104391, y_104392, z_104393}); truthy(t246510) ? t246510 : 1.0; }))));
(void)({ const Value t246511 = self; ({ const Value t246512[] = {listed({add(element(e_104390, 0.0), Value((x_104391 * k_104394))), add(element(e_104390, 1.0), Value((y_104392 * k_104394))), add(element(e_104390, 2.0), Value((z_104393 * k_104394)))}), Value((num(r4_104387) * k_104394)), c2_104388, a2_104389}; invoke(t246511, NM(1044), SITE(156685), t246512, uint32_t(4)); }); });
return undefined;
}
// function 149440
Value w17752(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* i_104828 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t248064 = listOf(c[0]); Value x_104839 = element(t248064, 0.0); Value o_104840 = element(t248064, 1.0); 
return ({ const Value t248065 = get(self, NM(1556), SITE(158111)); ({ const Value t248066[] = {add(get(i_104828->v, NM(103), SITE(158112)), x_104839), o_104840}; invoke(t248065, NM(1044), SITE(158113), t248066, uint32_t(2)); }); });
}
// street_ 149595
Value w17769(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_104965 = c[0]; Value L5_104966 = c[1]; Value t248340 = c[2]; if (t248340.undef()) t248340 = Value(0.0); Value v_104967 = t248340; 
Value at19_104968 = ({ const Value t248342 = self; Value t248341 = get(t248342, NM(3688), SITE(158358)); if (!truthy(t248341)) { t248341 = ({ const Value t248343[] = {Value(80.0)}; construct(global(NM(205), SITE(158360)), t248343, uint32_t(1)); }); set(t248342, NM(3688), t248341, SITE(158359)); } t248341; }); Value col_104969 = ({ const Value t248345 = self; Value t248344 = get(t248345, NM(3689), SITE(158361)); if (!truthy(t248344)) { t248344 = ({ const Value t248346[] = {Value(80.0)}; construct(global(NM(205), SITE(158363)), t248346, uint32_t(1)); }); set(t248345, NM(3689), t248344, SITE(158362)); } t248344; }); Value on14_104970 = ({ const Value t248347[] = {get(L5_104966, NM(65), SITE(158364)), Value(0.25), Value(0.6)}; call(G.ease_267, undefined, t248347, uint32_t(3)); }); Value fast_104971 = ({ const Value t248348[] = {Value(std::fabs(num(v_104967))), Value(42.0), Value(62.0)}; call(G.ease_267, undefined, t248348, uint32_t(3)); }); Value l_104972 = Value(array());
if (less(on14_104970, Value(0.01), 1)) {
for (Walk t248349(({ const Value t248350 = get(get(self, NM(173), SITE(158365)), NM(450), SITE(158366)); invoke(t248350, NM(1411), SITE(158367), nullptr, uint32_t(0)); })); t248349.next();) { Value q2_104975 = t248349.now();
{
if ((({ Value t248351 = get(q2_104975, NM(103), SITE(158368)); less(t248351, add(s2_104965, Value(320.0)), 1); }) || ({ Value t248353 = ({ Value t248352 = get(q2_104975, NM(103), SITE(158369)); add(t248352, Value(G.PIECE_4679)); }); less(t248353, Value((num(s2_104965) - 70.0)), 0); }))) {
continue;
}
double x_104976 = ({ Value t248354 = get(q2_104975, NM(7), SITE(158370)); (num(t248354) - num(element(get(self, NM(287), SITE(158371)), 0.0))); }); double y_104977 = ({ Value t248355 = get(q2_104975, NM(8), SITE(158372)); (num(t248355) - num(element(get(self, NM(287), SITE(158373)), 1.0))); }); double z_104978 = ({ Value t248356 = get(q2_104975, NM(493), SITE(158374)); (num(t248356) - num(element(get(self, NM(287), SITE(158375)), 2.0))); });
for (Walk t248357(get(q2_104975, NM(197), SITE(158376))); t248357.next();) { Value e_104979 = t248357.now();
if (truthy(get(e_104979, NM(1816), SITE(158377)))) {
{
Value X_104980 = add(element(get(e_104979, NM(124), SITE(158378)), 0.0), Value(x_104976)); Value Y_104981 = add(element(get(e_104979, NM(124), SITE(158379)), 1.0), Value(y_104977)); Value Z7_104982 = add(element(get(e_104979, NM(124), SITE(158380)), 2.0), Value(z_104978)); double d_104983 = Jhypot(num(X_104980), num(Z7_104982)); double a2_104984 = ({ double t248358 = (num(X_104980) * num(element(get(self, NM(1822), SITE(158381)), 0.0))); (t248358 + (num(Z7_104982) * num(element(get(self, NM(1822), SITE(158382)), 2.0)))); });
(void)({ const Value t248359 = l_104972; ({ const Value t248360[] = {listed({Value(d_104983), e_104979, X_104980, Y_104981, Z7_104982, Value(({ double t248363 = (1.0 - num(({ const Value t248361[] = {Value(d_104983), Value(210.0), Value(300.0)}; call(G.ease_267, undefined, t248361, uint32_t(3)); }))); (t248363 * (1.0 - num(({ const Value t248362[] = {Value((-a2_104984)), Value(30.0), Value(62.0)}; call(G.ease_267, undefined, t248362, uint32_t(3)); })))); }))})}; invoke(t248359, NM(2), SITE(158383), t248360, uint32_t(1)); }); });
}
}
}
}
}
}
(void)({ const Value t248364 = l_104972; ({ const Value t248365[] = {Value(function(w17770, "", 2, {}, 2))}; invoke(t248364, NM(78), SITE(158384), t248365, uint32_t(1)); }); });
Value next3_104973 = ({ const Value t248369 = ({ Value t248367; t248367 = ({ const Value t248368 = element(l_104972, 20.0); if (t248368.none()) goto L248366; element(t248368, 0.0); }); L248366: t248367; }); !t248369.none() ? t248369 : Value(1000000000.0); });
double n3_104974 = 0.0;
for (Walk t248370(l_104972); t248370.next();) { const Value t248371 = listOf(t248370.now()); Value d_104987 = element(t248371, 0.0); Value e_104988 = element(t248371, 1.0); Value X_104989 = element(t248371, 2.0); Value Y_104990 = element(t248371, 3.0); Value Z7_104991 = element(t248371, 4.0); Value w_104992 = element(t248371, 5.0);
{
double k_104993 = ((n3_104974 < 20.0) ? (num(w_104992) * (1.0 - num(({ const Value t248372[] = {d_104987, Value((0.8 * num(next3_104973))), next3_104973}; call(G.ease_267, undefined, t248372, uint32_t(3)); })))) : 0.0);
(void)({ const double t248373 = k_104993; set(e_104988, NM(66), Value(t248373), SITE(158385)); t248373; });
if ((k_104993 < 0.004)) {
continue;
}
(void)({ const Value t248374 = at19_104968; ({ const Value t248375[] = {listed({X_104989, Y_104990, Z7_104991, Value(({ double t248376 = (((1.05 - (0.6 * num(fast_104971))) * num(on14_104970)) * k_104993); (t248376 * num(get(e_104988, NM(1816), SITE(158386)))); }))}), Value((n3_104974 * 4.0))}; invoke(t248374, NM(76), SITE(158387), t248375, uint32_t(2)); }); });
(void)({ const Value t248377 = col_104969; ({ const Value t248378[] = {({ Arr* t248379 = array(2); spread(t248379, get(e_104988, NM(186), SITE(158388))); t248379->push(Value(({ double t248381 = Jpow(({ Value t248380 = element(get(e_104988, NM(124), SITE(158389)), 1.0); (num(t248380) - num(element(get(e_104988, NM(1817), SITE(158390)), 1.0))); }), 2.0); (t248381 * (1.0 + (1.4 * num(fast_104971)))); }))); Value{t248379}; }), Value((({ const double t248382 = n3_104974; n3_104974 = (t248382 + 1.0); t248382; }) * 4.0))}; invoke(t248377, NM(76), SITE(158391), t248378, uint32_t(2)); }); });
}
}
return made(SHAPE(2435), {Value(n3_104974), at19_104968, col_104969});
}
// function 149769
Value w17787(const Call& c) { (void)c;     Value q2_105127 = c[0]; 
return Value((({ Value t248618 = element(q2_105127, 1.0); (num(t248618) - num(element(q2_105127, 0.0))); }) < 16.0));
}
// function 150182
Value w17834(const Call& c) { Globals& G = *now_; (void)c;     Value v_105341 = c[0]; 
return Value(Jround(num(({ const Value t249242[] = {v_105341, Value(0.0), Value(255.0)}; call(G.clamp16_4984, undefined, t249242, uint32_t(3)); }))));
}
// dot 150626
Value w17859(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t249830 = listOf(c[0]); Value low9_105636 = element(t249830, 0.0); Value sky3_105637 = element(t249830, 1.0); Value t249831 = c[1]; if (t249831.undef()) t249831 = ({ const Value t249832 = global(NM(5), SITE(159654)); ({ const Value t249833[] = {TX(19)}; invoke(t249832, NM(41), SITE(159655), t249833, uint32_t(1)); }); }); Value c2_105638 = t249831; 
(void)({ const double t249835 = ({ const double t249834 = 32.0; set(c2_105638, NM(42), Value(t249834), SITE(159656)); t249834; }); set(c2_105638, NM(29), Value(t249835), SITE(159657)); t249835; });
Value x_105639 = ({ const Value t249836 = c2_105638; ({ const Value t249837[] = {TX(20)}; invoke(t249836, NM(43), SITE(159658), t249837, uint32_t(1)); }); });
(void)({ const Value t249839 = ({ const Value t249838[] = {low9_105636, Value(0.45)}; call(G.css7_4986, undefined, t249838, uint32_t(2)); }); set(x_105639, NM(27), t249839, SITE(159659)); t249839; });
(void)({ const Value t249840 = x_105639; invoke(t249840, NM(119), SITE(159660), nullptr, uint32_t(0)); });
(void)({ const Value t249841 = x_105639; ({ const Value t249842[] = {Value(16.0), Value(16.0), Value(15.5), Value(0.0), Value(7.0)}; invoke(t249841, NM(275), SITE(159661), t249842, uint32_t(5)); }); });
(void)({ const Value t249843 = x_105639; invoke(t249843, NM(204), SITE(159662), nullptr, uint32_t(0)); });
(void)({ const Value t249845 = ({ const Value t249844[] = {sky3_105637, Value(0.5)}; call(G.css7_4986, undefined, t249844, uint32_t(2)); }); set(x_105639, NM(27), t249845, SITE(159663)); t249845; });
(void)({ const Value t249846 = x_105639; invoke(t249846, NM(119), SITE(159664), nullptr, uint32_t(0)); });
(void)({ const Value t249847 = x_105639; ({ const Value t249848[] = {Value(16.0), Value((16.0 - (15.5 * 0.3))), Value((15.5 * 0.7)), Value((15.5 * 0.5)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t249847, NM(324), SITE(159665), t249848, uint32_t(7)); }); });
(void)({ const Value t249849 = x_105639; invoke(t249849, NM(204), SITE(159666), nullptr, uint32_t(0)); });
return c2_105638;
}
// function 151212
Value w17900(const Call& c) { (void)c;     Value p_105862 = c[0]; 
return element(p_105862, 0.0);
}
// step 151536
Value w17938(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_105973 = c[0]; 
Value p_105974 = get(self, NM(124), SITE(160074));
if (!truthy(p_105974)) {
{
(void)({ const bool t250544 = true; set(self, NM(1072), Value(t250544), SITE(160075)); t250544; });
return undefined;
}
}
(void)({ const Value t250545 = self; const Value t250547 = get(t250545, NM(174), SITE(160076)); const Value t250548 = add(t250547, dt_105973); set(t250545, NM(174), t250548, SITE(160077)); t250548; });
Value u_105975 = get(self, NM(174), SITE(160078)); Value n3_105976 = get(self, NM(126), SITE(160079)); Value s2_105977 = get(self, NM(103), SITE(160080));
(void)({ const double t250549 = 0.0; put(n3_105976, Value(13.0), Value(t250549)); t250549; });
if (equal(get(p_105974, NM(1127), SITE(160081)), TX(1183))) {
{
(void)({ const Value t250550 = p_105974; ({ const Value t250551[] = {self}; invoke(t250550, NM(116), SITE(160082), t250551, uint32_t(1)); }); });
(void)({ const Value t250552 = self; invoke(t250552, NM(113), SITE(160083), nullptr, uint32_t(0)); });
return ({ const Value t250553 = self; ({ const Value t250554[] = {Value(0.0)}; invoke(t250553, NM(681), SITE(160084), t250554, uint32_t(1)); }); });
}
}
if (equal(get(p_105974, NM(1127), SITE(160085)), TX(143))) {
{
(void)({ const Value t250558 = ({ const Value t250555[] = {get(self, NM(3734), SITE(160086)), Value(({ Value t250556 = get(p_105974, NM(428), SITE(160087)); (num(t250556) * G.D6_5011); })), ({ const Value t250557[] = {Value((num(u_105975) / num(get(p_105974, NM(550), SITE(160088)))))}; call(G.ease10_5017, undefined, t250557, uint32_t(1)); })}; call(G.mix12_5016, undefined, t250555, uint32_t(3)); }); set(self, NM(169), t250558, SITE(160089)); t250558; });
(void)({ const Value t250559 = s2_105977; ({ const Value t250560[] = {get(self, NM(171), SITE(160090))}; invoke(t250559, NM(76), SITE(160091), t250560, uint32_t(1)); }); });
(void)({ const double t250561 = 0.0; put(s2_105977, Value(13.0), Value(t250561)); t250561; });
double l_105978 = (std::sin(({ Value t250563 = ({ const Value t250562[] = {Value((num(u_105975) / num(get(p_105974, NM(550), SITE(160092)))))}; call(G.clamp19_5015, undefined, t250562, uint32_t(1)); }); (num(t250563) * G.TAU63_5010); })) * 0.05);
(void)({ const Value t250564 = add(element(get(self, NM(171), SITE(160093)), 4.0), Value(Jmax(0.0, l_105978))); put(s2_105977, Value(4.0), t250564); t250564; });
(void)({ const Value t250565 = add(element(get(self, NM(171), SITE(160094)), 7.0), Value(Jmax(0.0, (-l_105978)))); put(s2_105977, Value(7.0), t250565); t250565; });
if (less(u_105975, get(p_105974, NM(550), SITE(160095)), 3)) {
(void)({ const Value t250566 = self; invoke(t250566, NM(113), SITE(160096), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (equal(get(p_105974, NM(1127), SITE(160097)), TX(14031))) {
{
(void)({ const Value t250567 = G.DO_5052; const Value t250568 = element(t250567, get(p_105974, NM(126), SITE(160098))); ({ const Value t250569[] = {n3_105976, u_105975, get(p_105974, NM(550), SITE(160099))}; call(t250568, t250567, t250569, uint32_t(3)); }); });
(void)({ const Value t250570 = self; ({ const Value t250571[] = {n3_105976, get(p_105974, NM(126), SITE(160100))}; invoke(t250570, NM(761), SITE(160101), t250571, uint32_t(2)); }); });
(void)({ const Value t250572 = self; ({ const Value t250573[] = {Value((num(u_105975) / 0.3))}; invoke(t250572, NM(684), SITE(160102), t250573, uint32_t(1)); }); });
if (less(u_105975, get(p_105974, NM(550), SITE(160103)), 3)) {
(void)({ const Value t250574 = self; invoke(t250574, NM(113), SITE(160104), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (equal(get(p_105974, NM(1127), SITE(160105)), TX(501))) {
{
double want_105979 = (less(get(p_105974, NM(370), SITE(160106)), Value(0.0), 1) ? 0.0 : 180.0); Value turn8_105980 = ({ const Value t250577 = get(p_105974, NM(3735), SITE(160107)); truthy(t250577) ? t250577 : Value(({ const double t250576 = ((std::fabs(({ Value t250575 = get(self, NM(3734), SITE(160108)); (num(t250575) - (want_105979 * G.D6_5011)); })) > 1.0) ? 0.4 : 0.2); set(p_105974, NM(3735), Value(t250576), SITE(160109)); t250576; })); });
(void)({ const Value t250580 = (less(u_105975, turn8_105980, 0) ? ({ const Value t250578[] = {get(self, NM(3734), SITE(160110)), Value((want_105979 * G.D6_5011)), ({ const Value t250579[] = {Value((num(u_105975) / num(turn8_105980)))}; call(G.ease10_5017, undefined, t250579, uint32_t(1)); })}; call(G.mix12_5016, undefined, t250578, uint32_t(3)); }) : Value((want_105979 * G.D6_5011))); set(self, NM(169), t250580, SITE(160111)); t250580; });
if (less(u_105975, Value((num(turn8_105980) * 0.5)), 0)) {
{
(void)({ const Value t250581 = self; ({ const Value t250582[] = {Value(0.0)}; invoke(t250581, NM(684), SITE(160112), t250582, uint32_t(1)); }); });
return undefined;
}
}
double dp_105981 = (truthy(get(p_105974, NM(617), SITE(160116))) ? ({ double t250585 = ({ double t250583 = (num(get(p_105974, NM(296), SITE(160113))) * num(dt_105973)); (t250583 / G.RUNLONG_5038); }); (t250585 * num(({ const Value t250584[] = {Value((0.25 + ((num(u_105975) - (num(turn8_105980) * 0.5)) * 1.6)))}; call(G.clamp19_5015, undefined, t250584, uint32_t(1)); }))); }) : ({ double t250586 = (num(get(p_105974, NM(296), SITE(160114))) * num(dt_105973)); (t250586 / num(get(p_105974, NM(207), SITE(160115)))); })); double go4_105982 = (truthy(get(p_105974, NM(617), SITE(160118))) ? (G.RUNLONG_5038 * dp_105981) : (num(get(p_105974, NM(207), SITE(160117))) * dp_105981));
(void)({ const Value t250587 = p_105974; const Value t250589 = get(t250587, NM(124), SITE(160119)); const Value t250590 = add(t250589, Value(dp_105981)); set(t250587, NM(124), t250590, SITE(160120)); t250590; });
(void)({ const Value t250591 = p_105974; const Value t250593 = get(t250591, NM(1135), SITE(160121)); const Value t250594 = add(t250593, Value(go4_105982)); set(t250591, NM(1135), t250594, SITE(160122)); t250594; });
(void)({ const Value t250595 = self; const Value t250597 = get(t250595, NM(7), SITE(160123)); const Value t250598 = add(t250597, Value((go4_105982 * num(get(p_105974, NM(370), SITE(160124)))))); set(t250595, NM(7), t250598, SITE(160125)); t250598; });
(void)({ Value t250599 = get(p_105974, NM(124), SITE(160126)); Value t250600 = get(p_105974, NM(739), SITE(160127)); f5355(t250599, t250600, get(p_105974, NM(617), SITE(160128)), n3_105976); });
(void)({ const Value t250601 = self; ({ const Value t250602[] = {n3_105976, TX(501)}; invoke(t250601, NM(761), SITE(160129), t250602, uint32_t(2)); }); });
(void)({ const Value t250603 = self; ({ const Value t250604[] = {Value(((num(u_105975) - (num(turn8_105980) * 0.5)) / 0.28))}; invoke(t250603, NM(684), SITE(160130), t250604, uint32_t(1)); }); });
if ((truthy(get(p_105974, NM(617), SITE(160136))) ? (({ Value t250605 = get(p_105974, NM(1135), SITE(160131)); less(t250605, Value((num(get(p_105974, NM(85), SITE(160132))) - 0.35)), 3); }) && (Jmod((num(get(p_105974, NM(124), SITE(160133))) * 2.0), 1.0) < 0.24)) : ({ Value t250606 = get(p_105974, NM(124), SITE(160134)); less(t250606, Value((0.13 + (num(get(p_105974, NM(869), SITE(160135))) * 0.5))), 3); }))) {
{
double c2_105983 = ({ Value t250607 = get(p_105974, NM(124), SITE(160137)); (num(t250607) - std::floor(num(get(p_105974, NM(124), SITE(160138))))); });
(void)({ const Value t250610 = made(SHAPE(2448), {TX(5330), Value(0.42), ({ Value t250609 = get(self, NM(7), SITE(160139)); add(t250609, Value(({ Value t250608 = get(p_105974, NM(370), SITE(160140)); (num(t250608) * num(element(n3_105976, ((c2_105983 < 0.5) ? 3.0 : 6.0)))); }))); })}); set(self, NM(124), t250610, SITE(160141)); t250610; });
(void)({ const Value t250611 = get(self, NM(171), SITE(160142)); ({ const Value t250612[] = {s2_105977}; invoke(t250611, NM(76), SITE(160143), t250612, uint32_t(1)); }); });
(void)({ const Value t250613 = get(self, NM(7), SITE(160144)); set(self, NM(321), t250613, SITE(160145)); t250613; });
(void)({ const double t250614 = 0.0; set(self, NM(174), Value(t250614), SITE(160146)); t250614; });
}
}
return undefined;
}
}
if (equal(get(p_105974, NM(1127), SITE(160147)), TX(5330))) {
{
(void)({ const Value t250615 = G.DO_5052; ({ const Value t250616[] = {n3_105976, Value(0.0)}; invoke(t250615, NM(875), SITE(160148), t250616, uint32_t(2)); }); });
(void)({ const Value t250617 = self; ({ const Value t250618[] = {n3_105976, TX(500)}; invoke(t250617, NM(761), SITE(160149), t250618, uint32_t(2)); }); });
(void)({ const Value t250621 = ({ const Value t250619[] = {get(self, NM(321), SITE(160150)), get(p_105974, NM(7), SITE(160151)), ({ const Value t250620[] = {Value((num(u_105975) / num(get(p_105974, NM(550), SITE(160152)))))}; call(G.ease10_5017, undefined, t250620, uint32_t(1)); })}; call(G.mix12_5016, undefined, t250619, uint32_t(3)); }); set(self, NM(7), t250621, SITE(160153)); t250621; });
(void)({ const Value t250622 = self; ({ const Value t250623[] = {Value((num(u_105975) / num(get(p_105974, NM(550), SITE(160154)))))}; invoke(t250622, NM(684), SITE(160155), t250623, uint32_t(1)); }); });
(void)({ const Value t250624 = s2_105977; const Value t250625 = Value((({ Value t250628 = element(get(self, NM(171), SITE(160156)), 3.0); less(t250628, element(get(self, NM(171), SITE(160157)), 6.0), 0); }) ? 4.0 : 7.0)); const Value t250626 = element(t250624, t250625); const Value t250627 = add(t250626, Value((std::sin((num(({ const Value t250629[] = {Value((num(u_105975) / num(get(p_105974, NM(550), SITE(160158)))))}; call(G.clamp19_5015, undefined, t250629, uint32_t(1)); })) * M_PI)) * 0.045))); put(t250624, t250625, t250627); t250627; });
if (less(u_105975, get(p_105974, NM(550), SITE(160159)), 3)) {
(void)({ const Value t250630 = self; invoke(t250630, NM(113), SITE(160160), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (equal(get(p_105974, NM(1127), SITE(160161)), TX(14032))) {
{
(void)({ const Value t250631 = self; ({ const Value t250632[] = {p_105974, u_105975}; invoke(t250631, NM(121), SITE(160162), t250632, uint32_t(2)); }); });
if (less(u_105975, get(p_105974, NM(101), SITE(160163)), 3)) {
(void)({ const Value t250633 = self; invoke(t250633, NM(113), SITE(160164), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 153754
Value w18064(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_106908 = c[0]; Value j_106909 = c[1]; 
Value own9_106910 = (truthy(({ const Value t253644 = get(self, NM(86), SITE(162761)); !truthy(t253644) ? t253644 : Value((equal(j_106909, Value(0.0)) || equal(j_106909, Value(5.0)))); })) ? get(self, NM(86), SITE(162760)) : element(m3_106908, 0.0)); Value t_106911 = (truthy(get(self, NM(372), SITE(162763))) ? ({ const Value t253645 = self; ({ const Value t253646[] = {own9_106910}; invoke(t253645, NM(372), SITE(162762), t253646, uint32_t(1)); }); }) : own9_106910);
return ((equal(element(t_106911, 0.0), TX(1788)) && less(lengthOf(t_106911, SITE(162766)), Value(6.0), 1)) ? add(TX(1788), ({ const Value t253649 = ({ const Value t253647 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t253648[] = {Value(function(w18065, "", 1, {t_106911}, 2))}; invoke(t253647, NM(16), SITE(162764), t253648, uint32_t(1)); }); }); ({ const Value t253650[] = {TX(2)}; invoke(t253649, NM(17), SITE(162765), t253650, uint32_t(1)); }); })) : own9_106910);
}
// halfWide 156430
Value w18331(const Call& c) { (void)c;     Value o_108165 = c[0]; 
double a2_108166 = Jmin(0.5, std::fabs(num(({ const Value t257327 = get(o_108165, NM(847), SITE(166390)); truthy(t257327) ? t257327 : Value(0.0); }))));
return Value(({ double t257328 = ((num(get(o_108165, NM(4), SITE(166391))) / 2.0) * std::cos(a2_108166)); (t257328 + ((Jmin(num(get(o_108165, NM(85), SITE(166392))), 5.0) / 2.0) * std::sin(a2_108166))); }));
}
// useCars 157232
Value w18381(const Call& c) { Globals& G = *now_; (void)c;     Value l_108392 = c[0]; 
(void)(G.CARS5_5242 = l_108392);
(void)({ const Value t258114 = G.KNOWN3_5246; invoke(t258114, NM(530), SITE(167091), nullptr, uint32_t(0)); });
return undefined;
}
// start 159191
Value w18562(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_109127 = c[0]; 
if (((less(get(self, NM(3985), SITE(169600)), Value(0.5), 1) && !truthy(get(p_109127, NM(3999), SITE(169601)))) && less(get(p_109127, NM(4010), SITE(169602)), Value(3.0), 0))) {
return undefined;
}
if ((less(get(self, NM(2366), SITE(169603)), Value(0.5), 1) && less(get(p_109127, NM(4010), SITE(169604)), Value(3.0), 0))) {
return undefined;
}
if (truthy(({ const bool t260543 = equal(get(p_109127, NM(4010), SITE(169605)), Value(0.0)); !t260543 ? Value(t260543) : lengthOf(get(self, NM(1474), SITE(169606)), SITE(169607)); }))) {
return undefined;
}
if (truthy(({ const Value t260550 = ({ const Value t260547 = ({ const Value t260544 = get(get(self, NM(219), SITE(169608)), NM(1318), SITE(169609)); !truthy(t260544) ? t260544 : Value(!truthy(get(get(self, NM(219), SITE(169610)), NM(2059), SITE(169611)))); }); !truthy(t260547) ? t260547 : Value(!truthy(({ const Value t260545 = G.SAD_5312; ({ const Value t260546[] = {get(get(p_109127, NM(186), SITE(169612)), NM(2328), SITE(169613))}; invoke(t260545, NM(84), SITE(169614), t260546, uint32_t(1)); }); }))); }); !truthy(t260550) ? t260550 : Value(!truthy(({ const Value t260548 = listed({TX(14409), TX(14411)}); ({ const Value t260549[] = {get(get(p_109127, NM(186), SITE(169615)), NM(2328), SITE(169616))}; invoke(t260548, NM(443), SITE(169617), t260549, uint32_t(1)); }); }))); }))) {
return undefined;
}
if (truthy(({ const Value t260554 = ({ const Value t260551 = get(get(p_109127, NM(186), SITE(169618)), NM(425), SITE(169619)); !truthy(t260551) ? t260551 : Value(less(get(p_109127, NM(4010), SITE(169620)), Value(3.0), 0)); }); !truthy(t260554) ? t260554 : ({ const Value t260552 = self; ({ const Value t260553[] = {get(p_109127, NM(186), SITE(169621))}; invoke(t260552, NM(4024), SITE(169622), t260553, uint32_t(1)); }); }); }))) {
return undefined;
}
(void)({ const Value t260558 = ({ const Value t260556 = ({ const Value t260555 = get(self, NM(4025), SITE(169623)); truthy(t260555) ? t260555 : Value(array()); }); ({ const Value t260557[] = {Value(function(w18563, "", 1, {self}, 2))}; invoke(t260556, NM(70), SITE(169624), t260557, uint32_t(1)); }); }); set(self, NM(4025), t260558, SITE(169625)); t260558; });
if ((less(get(p_109127, NM(4010), SITE(169626)), Value(2.0), 0) && ({ Value t260560 = lengthOf(get(self, NM(4025), SITE(169627)), SITE(169628)); less(t260560, ({ Value t260559 = listed({Value(9.0), Value(13.0)}); element(t260559, get(p_109127, NM(4010), SITE(169629))); }), 3); }))) {
return undefined;
}
Value many4_109128 = element(({ Value t260561 = G.KIND14_5310; element(t260561, get(get(p_109127, NM(186), SITE(169630)), NM(2328), SITE(169631))); }), 3.0); Value out10_109129 = Value(array()); bool shock_109130 = less(get(p_109127, NM(4010), SITE(169632)), Value(2.0), 1); Value young2_109131 = Value(function(w18564, "young2", 1, {Value(shock_109130), self}, 2)); Value same_109132 = ({ const Value t260564 = ({ const Value t260562 = get(self, NM(1474), SITE(169633)); ({ const Value t260563[] = {Value(function(w18565, "", 1, {many4_109128}, 2))}; invoke(t260562, NM(70), SITE(169634), t260563, uint32_t(1)); }); }); ({ const Value t260565[] = {Value(function(w18566, "", 2, {}, 2))}; invoke(t260564, NM(78), SITE(169635), t260565, uint32_t(1)); }); });
if (truthy(many4_109128)) {
for (Walk t260566(same_109132); t260566.next();) { Value v2_109139 = t260566.now();
{
if (({ Value t260571 = ({ const Value t260567 = G.SAD_5312; ({ const Value t260568[] = {get(v2_109139, NM(2328), SITE(169636))}; invoke(t260567, NM(84), SITE(169637), t260568, uint32_t(1)); }); }); !equal(t260571, ({ const Value t260569 = G.SAD_5312; ({ const Value t260570[] = {get(get(p_109127, NM(186), SITE(169638)), NM(2328), SITE(169639))}; invoke(t260569, NM(84), SITE(169640), t260570, uint32_t(1)); }); })); })) {
(void)({ const Value t260572 = out10_109129; ({ const Value t260573[] = {listed({v2_109139, Value(0.6)})}; invoke(t260572, NM(2), SITE(169641), t260573, uint32_t(1)); }); });
} else {
if ((!truthy(get(p_109127, NM(1963), SITE(169642))) && ({ Value t260574 = get(v2_109139, NM(4010), SITE(169643)); less(t260574, get(p_109127, NM(4010), SITE(169644)), 0); }))) {
(void)({ const Value t260575 = out10_109129; ({ const Value t260576[] = {listed({v2_109139, Value((({ Value t260577 = get(v2_109139, NM(2328), SITE(169645)); equal(t260577, get(get(p_109127, NM(186), SITE(169646)), NM(2328), SITE(169647))); }) ? 0.95 : 0.7))})}; invoke(t260575, NM(2), SITE(169648), t260576, uint32_t(1)); }); });
}
}
}
}
}
if (({ double t260579 = ({ Value t260578 = lengthOf(same_109132, SITE(169649)); (num(t260578) - num(lengthOf(out10_109129, SITE(169650)))); }); (t260579 >= (truthy(many4_109128) ? 3.0 : 2.0)); })) {
{
Value v2_109140 = ({ const Value t260580 = same_109132; ({ const Value t260581[] = {Value(function(w18567, "", 1, {out10_109129}, 2))}; invoke(t260580, NM(208), SITE(169651), t260581, uint32_t(1)); }); });
if (({ Value t260582 = get(v2_109140, NM(4010), SITE(169652)); less(t260582, get(p_109127, NM(4010), SITE(169653)), 1); })) {
return undefined;
}
(void)({ const Value t260583 = out10_109129; ({ const Value t260584[] = {listed({v2_109140, Value(0.5)})}; invoke(t260583, NM(2), SITE(169654), t260584, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t260585 = out10_109129; ({ const Value t260586[] = {Value(function(w18569, "", 1, {young2_109131}, 2))}; invoke(t260585, NM(73), SITE(169655), t260586, uint32_t(1)); }); }))) {
{
if (truthy(({ const Value t260589 = get(p_109127, NM(1963), SITE(169656)); truthy(t260589) ? t260589 : Value(less(({ const Value t260588 = add(({ const Value t260587 = get(p_109127, NM(1764), SITE(169657)); truthy(t260587) ? t260587 : Value(0.0); }), Value(1.0)); set(p_109127, NM(1764), t260588, SITE(169658)); t260588; }), Value(3.0), 1)); }))) {
return undefined;
}
(void)({ const Value t260590 = add(get(self, NM(174), SITE(169659)), Value(0.7)); set(p_109127, NM(81), t260590, SITE(169660)); t260590; });
(void)({ const Value t260591 = get(self, NM(142), SITE(169661)); ({ const Value t260592[] = {p_109127}; invoke(t260591, NM(2), SITE(169662), t260592, uint32_t(1)); }); });
return undefined;
}
}
for (Walk t260593(out10_109129); t260593.next();) { const Value t260594 = listOf(t260593.now()); Value v2_109144 = element(t260594, 0.0); Value f3_109145 = element(t260594, 1.0);
(void)({ const Value t260595 = self; ({ const Value t260596[] = {v2_109144, f3_109145}; invoke(t260595, NM(1122), SITE(169663), t260596, uint32_t(2)); }); });
}
Value v_109133 = made(SHAPE(2576), {get(get(p_109127, NM(186), SITE(169664)), NM(80), SITE(169665)), get(get(p_109127, NM(186), SITE(169666)), NM(2328), SITE(169667)), get(p_109127, NM(4010), SITE(169668)), many4_109128, get(self, NM(174), SITE(169669)), ({ Value t260599 = get(self, NM(174), SITE(169670)); add(t260599, Value(({ double t260598 = ({ Value t260597 = get(get(p_109127, NM(186), SITE(169671)), NM(85), SITE(169672)); (num(t260597) / num(get(p_109127, NM(1715), SITE(169673)))); }); Jmin(t260598, num(get(p_109127, NM(1123), SITE(169674)))); }))); }), p_109127});
(void)({ const Value t260600 = get(self, NM(1474), SITE(169675)); ({ const Value t260601[] = {v_109133}; invoke(t260600, NM(2), SITE(169676), t260601, uint32_t(1)); }); });
(void)({ const Value t260602 = get(self, NM(4025), SITE(169677)); ({ const Value t260603[] = {get(self, NM(174), SITE(169678))}; invoke(t260602, NM(2), SITE(169679), t260603, uint32_t(1)); }); });
(void)({ Value t260605 = get(self, NM(3982), SITE(169681)); Value t260606 = get(v_109133, NM(80), SITE(169682)); ({ const Value t260604 = get(self, NM(174), SITE(169680)); put(t260605, t260606, t260604); t260604; }); });
if (truthy(get(get(p_109127, NM(186), SITE(169683)), NM(425), SITE(169684)))) {
{
(void)({ const Value t260607 = get(self, NM(3983), SITE(169685)); ({ const Value t260608[] = {get(self, NM(174), SITE(169686))}; invoke(t260607, NM(2), SITE(169687), t260608, uint32_t(1)); }); });
(void)({ Value t260610 = get(self, NM(2238), SITE(169689)); Value t260611 = get(get(p_109127, NM(186), SITE(169690)), NM(1173), SITE(169691)); ({ const Value t260609 = get(self, NM(174), SITE(169688)); put(t260610, t260611, t260609); t260609; }); });
}
}
(void)({ Value t260613; t260613 = ({ const Value t260614 = self; const Value t260615 = get(t260614, NM(2089), SITE(169692)); if (t260615.none()) goto L260612; ({ const Value t260616[] = {made(SHAPE(2577), {get(self, NM(174), SITE(169693)), get(self, NM(617), SITE(169694)), get(v_109133, NM(80), SITE(169695)), get(v_109133, NM(2328), SITE(169696)), get(v_109133, NM(4010), SITE(169697)), get(get(p_109127, NM(186), SITE(169698)), NM(111), SITE(169699)), get(get(p_109127, NM(186), SITE(169700)), NM(110), SITE(169701)), Value(({ Value t260617 = get(v_109133, NM(428), SITE(169702)); (num(t260617) - num(get(v_109133, NM(123), SITE(169703)))); })), get(p_109127, NM(1114), SITE(169704)), get(self, NM(2861), SITE(169705)), get(self, NM(3985), SITE(169706)), get(self, NM(2366), SITE(169707)), get(p_109127, NM(1963), SITE(169708)), get(get(p_109127, NM(186), SITE(169709)), NM(425), SITE(169710)), get(get(p_109127, NM(186), SITE(169711)), NM(1173), SITE(169712)), get(p_109127, NM(971), SITE(169713)), get(p_109127, NM(57), SITE(169714))})}; call(t260615, t260614, t260616, uint32_t(1)); }); }); L260612: t260613; });
(void)({ const Value t260618 = self; ({ const Value t260619[] = {v_109133}; invoke(t260618, NM(2345), SITE(169715), t260619, uint32_t(1)); }); });
return undefined;
}
// function 159556
Value w18615(const Call& c) { (void)c;     Value e_109283 = c[0]; 
return Value(({ double t261130 = (({ double t261129 = ({ Value t261126 = ({ const Value t261122 = e_109283; ({ const Value t261123[] = {TX(2054), TX(179), TX(496)}; invoke(t261122, NM(81), SITE(170213), t261123, uint32_t(3)); }); }); (num(t261126) * num(({ const Value t261124 = e_109283; ({ const Value t261125[] = {Value((-4.0)), Value(2.0)}; invoke(t261124, NM(651), SITE(170214), t261125, uint32_t(2)); }); }))); }); (t261129 * num(add(({ const Value t261127 = e_109283; ({ const Value t261128[] = {Value(60.0), Value(200.0)}; invoke(t261127, NM(678), SITE(170215), t261128, uint32_t(2)); }); }), Value(0.15)))); }) * 0.8); (t261130 * double(less(get(e_109283, NM(140), SITE(170216)), Value(2000.0), 0))); }));
}
// function 159674
Value w18726(const Call& c) { Globals& G = *now_; (void)c;     Value e_109394 = c[0]; 
return Value((({ double t261929 = ({ Value t261926 = ({ const Value t261923[] = {e_109394, TX(14462), TX(622), TX(14463), TX(2213), TX(14464)}; call(G.at16_5326, undefined, t261923, uint32_t(6)); }); (num(t261926) * num(({ Value t261925 = ({ Value t261924 = get(e_109394, NM(426), SITE(170609)); add(t261924, get(e_109394, NM(607), SITE(170610))); }); add(t261925, Value((0.2 * num(get(e_109394, NM(576), SITE(170611)))))); }))); }); (t261929 * num(({ const Value t261927 = e_109394; ({ const Value t261928[] = {Value(122.0), Value(215.0), Value(8.0)}; invoke(t261927, NM(678), SITE(170612), t261928, uint32_t(3)); }); }))); }) * 1.1));
}
// function 159680
Value w18731(const Call& c) { Globals& G = *now_; (void)c;     Value e_109399 = c[0]; 
return Value((({ double t261970 = ({ double t261967 = ({ Value t261964 = ({ const Value t261961 = e_109399; ({ const Value t261962[] = {TX(2054), TX(3653)}; invoke(t261961, NM(81), SITE(170626), t261962, uint32_t(2)); }); }); (num(t261964) * (truthy(({ const Value t261963[] = {e_109399, TX(2537), TX(14462), TX(2213)}; call(G.at16_5326, undefined, t261963, uint32_t(4)); })) ? 0.0 : 1.0)); }); (t261967 * num(({ const Value t261965 = e_109399; ({ const Value t261966[] = {Value((-2.0)), Value(3.0)}; invoke(t261965, NM(651), SITE(170627), t261966, uint32_t(2)); }); }))); }); (t261970 * num(add(Value(0.15), ({ const Value t261968 = e_109399; ({ const Value t261969[] = {Value(62.0), Value(205.0)}; invoke(t261968, NM(678), SITE(170628), t261969, uint32_t(2)); }); })))); }) * 0.7));
}
// function 159744
Value w18790(const Call& c) { Globals& G = *now_; (void)c;     Value e_109458 = c[0]; 
return Value(({ Value t262417 = ({ const Value t262413[] = {e_109458}; call(G.big2_5335, undefined, t262413, uint32_t(1)); }); (num(t262417) * ({ double t262416 = ({ double t262415 = ({ double t262414 = (0.35 * num(get(e_109458, NM(607), SITE(170827)))); (t262414 + (0.9 * num(get(e_109458, NM(576), SITE(170828))))); }); (t262415 + (0.8 * num(get(e_109458, NM(426), SITE(170829))))); }); (t262416 + (0.5 * num(get(e_109458, NM(4064), SITE(170830))))); })); }));
}
// function 159880
Value w18869(const Call& c) { (void)c;     Value e_109545 = c[0]; 
return Value((({ double t262843 = ({ double t262842 = ({ Value t262839 = ({ const Value t262837 = e_109545; ({ const Value t262838[] = {Value(1100.0)}; invoke(t262837, NM(450), SITE(171029), t262838, uint32_t(1)); }); }); (num(t262839) * double((less(get(e_109545, NM(488), SITE(171030)), Value(13.5), 1) && less(get(e_109545, NM(488), SITE(171031)), Value(19.0), 0)))); }); (t262842 * num(({ const Value t262840 = e_109545; ({ const Value t262841[] = {Value(2.0), Value(8.0)}; invoke(t262840, NM(651), SITE(171032), t262841, uint32_t(2)); }); }))); }); (t262843 * double(less(get(e_109545, NM(490), SITE(171033)), Value(8.0), 1))); }) * 0.7));
}
// function 159967
Value w18949(const Call& c) { (void)c;     Value e_109625 = c[0]; 
return Value((({ Value t263365 = ({ Value t263362 = ({ Value t263361 = get(e_109625, NM(607), SITE(171324)); add(t263361, Value((0.5 * num(get(e_109625, NM(426), SITE(171325)))))); }); add(t263362, Value((0.5 * num(get(e_109625, NM(4064), SITE(171326)))))); }); (num(t263365) * num(({ const Value t263363 = e_109625; ({ const Value t263364[] = {TX(14446)}; invoke(t263363, NM(81), SITE(171327), t263364, uint32_t(1)); }); }))); }) * 0.8));
}
// function 159973
Value w18956(const Call& c) { (void)c;     Value e_109632 = c[0]; 
return Value((truthy(({ const Value t263427 = e_109632; ({ const Value t263428[] = {TX(600)}; invoke(t263427, NM(81), SITE(171362), t263428, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 160230
Value w19012(const Call& c) { (void)c;   const Value g_109771 = c.fn->held_()[0];  Value r5_109772 = c[0]; 
return Value(equal(get(r5_109772, NM(425), SITE(171900)), g_109771));
}
// function 160356
Value w19028(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value v2_109835 = c[0]; 
return ({ const Value t264332 = element(element(G.VOX_5352, v2_109835), 0.0); ({ const Value t264333[] = {get(get(self, NM(549), SITE(172139)), NM(104), SITE(172140))}; invoke(t264332, NM(443), SITE(172141), t264333, uint32_t(1)); }); });
}
// function 160385
Value w19035(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_109860 = c[0]; Value b_109861 = c[1]; 
return Value(({ double t264397 = ({ double t264394 = ({ Value t264393 = get(a2_109860, NM(103), SITE(172189)); (num(t264393) - num(get(self, NM(1911), SITE(172190)))); }); Jhypot(t264394, num(get(a2_109860, NM(493), SITE(172191)))); }); (t264397 - ({ double t264396 = ({ Value t264395 = get(b_109861, NM(103), SITE(172192)); (num(t264395) - num(get(self, NM(1911), SITE(172193)))); }); Jhypot(t264396, num(get(b_109861, NM(493), SITE(172194)))); })); }));
}
// cue 160712
Value w19070(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_109994 = c[0]; Value dB_109995 = c[1]; Value radio3_109996 = c[2]; 
return ({ const Value t264860 = self; ({ const Value t264861[] = {k_109994, Value(0.0), dB_109995, made(SHAPE(2614), {radio3_109996, Value(1.0)})}; invoke(t264860, NM(4023), SITE(172660), t264861, uint32_t(4)); }); });
}
// function 161164
Value w19118(const Call& c) { (void)c;   const Value s2_110189 = c.fn->held_()[0]; const Value f3_110190 = c.fn->held_()[1]; const Value g_110191 = c.fn->held_()[2];   
for (Walk t265627(listed({s2_110189, f3_110190, g_110191})); t265627.next();) { Value q2_110194 = t265627.now();
{ try {
(void)({ const Value t265629 = q2_110194; invoke(t265629, NM(3883), SITE(173367), nullptr, uint32_t(0)); });
}
 catch (Thrown& t265628) { (void)t265628; 
} }
}
return undefined;
}
// shape 161332
Value w19139(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_110240 = ({ Value t265837 = G.HORN_5366; element(t265837, ({ const Value t265836 = get(self, NM(104), SITE(173610)); truthy(t265836) ? t265836 : TX(49); })); }); double n3_110241 = 1025.0; Value w_110242 = ({ const Value t265838[] = {Value(n3_110241)}; construct(global(NM(205), SITE(173611)), t265838, uint32_t(1)); });
(void)({ const Value t265839 = get(self, NM(104), SITE(173612)); set(self, NM(4122), t265839, SITE(173613)); t265839; });
{ double i_110243 = 0.0;
for (; (i_110243 < n3_110241); (i_110243 = (i_110243 + 1.0))) {
{
double x_110244 = (((i_110243 / (n3_110241 - 1.0)) * 2.0) - 1.0);
(void)({ double t265843 = i_110243; ({ const double t265842 = ({ double t265841 = std::tanh((num(get(h4_110240, NM(2008), SITE(173614))) * (x_110244 + ((0.12 * x_110244) * x_110244)))); (t265841 / std::tanh(num(get(h4_110240, NM(2008), SITE(173615))))); }); put(w_110242, Value(t265843), Value(t265842)); t265842; }); });
}
} }
(void)({ const Value t265844 = w_110242; set(get(self, NM(203), SITE(173616)), NM(747), t265844, SITE(173617)); t265844; });
(void)({ Value t265846 = get(get(self, NM(4127), SITE(173619)), NM(4046), SITE(173620)); ({ const Value t265845 = get(h4_110240, NM(319), SITE(173618)); set(t265846, NM(114), t265845, SITE(173621)); t265845; }); });
(void)({ Value t265848 = get(get(self, NM(4128), SITE(173623)), NM(4046), SITE(173624)); ({ const double t265847 = (num(get(h4_110240, NM(319), SITE(173622))) * 0.8); set(t265848, NM(114), Value(t265847), SITE(173625)); t265847; }); });
(void)({ Value t265850 = get(get(self, NM(4123), SITE(173627)), NM(4046), SITE(173628)); ({ const double t265849 = (num(get(h4_110240, NM(319), SITE(173626))) * 1.3); set(t265850, NM(114), Value(t265849), SITE(173629)); t265849; }); });
(void)({ Value t265852 = get(get(self, NM(4130), SITE(173631)), NM(4046), SITE(173632)); ({ const Value t265851 = element(get(h4_110240, NM(58), SITE(173630)), 0.0); set(t265852, NM(114), t265851, SITE(173633)); t265851; }); });
(void)({ Value t265854 = get(get(self, NM(4130), SITE(173635)), NM(870), SITE(173636)); ({ const Value t265853 = element(get(h4_110240, NM(58), SITE(173634)), 1.0); set(t265854, NM(114), t265853, SITE(173637)); t265853; }); });
(void)({ Value t265856 = get(get(self, NM(4131), SITE(173639)), NM(4046), SITE(173640)); ({ const Value t265855 = get(h4_110240, NM(320), SITE(173638)); set(t265856, NM(114), t265855, SITE(173641)); t265855; }); });
(void)({ Value t265858 = get(get(self, NM(4132), SITE(173643)), NM(4046), SITE(173644)); ({ const double t265857 = (num(get(h4_110240, NM(320), SITE(173642))) * 1.15); set(t265858, NM(114), Value(t265857), SITE(173645)); t265857; }); });
(void)({ Value t265860 = get(get(self, NM(4076), SITE(173647)), NM(870), SITE(173648)); ({ const double t265859 = (num(get(h4_110240, NM(4076), SITE(173646))) * 2.0); set(t265860, NM(114), Value(t265859), SITE(173649)); t265859; }); });
return undefined;
}
// hush 162369
Value w19304(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t267595 = get(self, NM(140), SITE(175114)); ({ const Value t267596[] = {TX(3243)}; invoke(t267595, NM(2528), SITE(175115), t267596, uint32_t(1)); }); });
(void)({ const double t267597 = 0.0; set(self, NM(1142), Value(t267597), SITE(175116)); t267597; });
(void)({ const Value t267598 = self; invoke(t267598, NM(180), SITE(175117), nullptr, uint32_t(0)); });
return undefined;
}
// function 164584
Value w19523(const Call& c) { (void)c;     Value q2_112048 = c[0]; 
return element(q2_112048, 1.0);
}
// smoke 166054
Value w19628(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t272270; t272270 = ({ const Value t272272 = ({ const Value t272271 = get(self, NM(790), SITE(179319)); if (t272271.none()) goto L272269; get(t272271, NM(756), SITE(179320)); }); if (t272272.none()) goto L272269; ({ const Value t272273[] = {Value(function(w19629, "", 1, {}, 2))}; invoke(t272272, NM(16), SITE(179321), t272273, uint32_t(1)); }); }); L272269: t272270; });
}
// leaping 166756
Value w19687(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_112815 = c[0]; 
Value L5_112816 = get(self, NM(1222), SITE(180309));
if (!truthy(L5_112816)) {
return undefined;
}
(void)({ const Value t273325 = L5_112816; const Value t273327 = get(t273325, NM(1236), SITE(180310)); const Value t273328 = add(t273327, dt_112815); set(t273325, NM(1236), t273328, SITE(180311)); t273328; });
Value u_112817 = (truthy(({ const Value t273335 = ({ const Value t273334 = get(self, NM(1849), SITE(180317)); !truthy(t273334) ? t273334 : ({ Value t273332; t273332 = ({ const Value t273333 = get(self, NM(1595), SITE(180318)); if (t273333.none()) goto L273331; get(t273333, NM(1502), SITE(180319)); }); L273331: t273332; }); }); !truthy(t273335) ? t273335 : Value(less(get(L5_112816, NM(1236), SITE(180320)), Value(8.0), 0)); })) ? ({ const Value t273329 = get(get(get(self, NM(1595), SITE(180312)), NM(1502), SITE(180313)), NM(602), SITE(180314)); ({ const Value t273330[] = {get(L5_112816, NM(428), SITE(180315))}; invoke(t273329, NM(3070), SITE(180316), t273330, uint32_t(1)); }); }) : Value(1.0));
(void)({ const Value t273338 = ({ Value t273337 = get(L5_112816, NM(123), SITE(180321)); add(t273337, Value((({ Value t273336 = get(L5_112816, NM(428), SITE(180322)); (num(t273336) - num(get(L5_112816, NM(123), SITE(180323)))); }) * num(u_112817)))); }); set(self, NM(488), t273338, SITE(180324)); t273338; });
if (less(u_112817, Value(1.0), 3)) {
(void)({ const Value t273339 = null; set(self, NM(1222), t273339, SITE(180325)); t273339; });
}
return undefined;
}
// board 167563
Value w19760(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_113093 = c[0]; const Value t274592 = c[1]; needObject(t274592); Value f3_113094 = get(t274592, NM(116), SITE(181946)); Value w_113095 = get(t274592, NM(4), SITE(181947)); Value h4_113096 = get(t274592, NM(140), SITE(181948)); Value H7_113097 = get(t274592, NM(542), SITE(181949)); Value y_113098 = get(t274592, NM(8), SITE(181950)); Value l_113099 = get(t274592, NM(117), SITE(181951)); Value e_113100 = get(t274592, NM(549), SITE(181952)); Value t_113101 = get(t274592, NM(174), SITE(181953)); Value i_113102 = get(t274592, NM(495), SITE(181954)); Value much2_113103 = get(t274592, NM(551), SITE(181955)); Value prof_113104 = get(t274592, NM(535), SITE(181956)); Value inside13_113105 = get(t274592, NM(1188), SITE(181957)); Value inCab_113106 = get(t274592, NM(4237), SITE(181958)); Value swift_113107 = get(t274592, NM(832), SITE(181959)); Value L0_113108 = get(t274592, NM(4238), SITE(181960)); Value narrow2_113109 = get(t274592, NM(3504), SITE(181961)); Value over25_113110 = get(t274592, NM(159), SITE(181962)); Value lie2_113111 = get(t274592, NM(2910), SITE(181963)); 
Value Q6_113112 = get(self, NM(2529), SITE(181964)); Value grey2_113113 = (truthy(get(f3_113094, NM(62), SITE(181965))) ? call(G.pastel_114, undefined, nullptr, uint32_t(0)) : TX(2922)); Value cabUp_113114 = ({ const Value t274593 = inside13_113105; !truthy(t274593) ? t274593 : Value(!truthy(get(f3_113094, NM(62), SITE(181966)))); }); Value R_2_113115 = get(self, NM(4203), SITE(181967));
(void)({ const Value t274594 = get(self, NM(2629), SITE(181968)); set(Q6_113112, NM(397), t274594, SITE(181969)); t274594; });
(void)({ const Value t274599 = (truthy(({ const Value t274598 = ({ Value t274596; t274596 = ({ const Value t274597 = R_2_113115; if (t274597.none()) goto L274595; get(t274597, NM(273), SITE(181970)); }); L274595: t274596; }); !truthy(t274598) ? t274598 : get(R_2_113115, NM(2019), SITE(181971)); })) ? Value(function(w19761, "", 1, {R_2_113115}, 2)) : null); set(Q6_113112, NM(2062), t274599, SITE(181972)); t274599; });
(void)({ const Value t274602 = ({ const Value t274601 = ({ const Value t274600 = cabUp_113114; !truthy(t274600) ? t274600 : Value(!truthy(much2_113103)); }); !truthy(t274601) ? t274601 : Value(less(global(NM(10), SITE(181973)), Value(680.0), 2)); }); set(Q6_113112, NM(2697), t274602, SITE(181974)); t274602; });
(void)({ const Value t274610 = ({ double t274607 = (num(w_113095) / 2.0); double t274608 = (truthy(get(f3_113094, NM(13), SITE(181977))) ? ({ Value t274605 = get(f3_113094, NM(13), SITE(181975)); (num(t274605) - (truthy(get(f3_113094, NM(62), SITE(181976))) ? (truthy(({ const Value t274603 = inside13_113105; !truthy(t274603) ? t274603 : Value(less(w_113095, Value(700.0), 0)); })) ? 34.0 : 6.0) : (truthy(({ const Value t274604 = cabUp_113114; !truthy(t274604) ? t274604 : Value(!truthy(much2_113103)); })) ? 47.0 : 42.0))); }) : 12.0); Value t274609 = get(Q6_113112, NM(219), SITE(181978)); f5504(x_113093, t274607, t274608, t274609, (truthy(get(Q6_113112, NM(2697), SITE(181979))) ? 0.8 : (truthy(({ const Value t274606 = cabUp_113114; !truthy(t274606) ? t274606 : Value(!truthy(much2_113103)); })) ? 0.86 : 1.0))); }); set(Q6_113112, NM(4239), t274610, SITE(181980)); t274610; });
{
Value now4_113122 = ({ const Value t274611 = global(NM(218), SITE(181981)); invoke(t274611, NM(219), SITE(181982), nullptr, uint32_t(0)); }); bool kit5_113123 = ({ const bool t274616 = less(({ Value t274613; t274613 = ({ const Value t274615 = get(({ const Value t274614 = get(self, NM(3851), SITE(181983)); invoke(t274614, NM(2431), SITE(181984), nullptr, uint32_t(0)); }), NM(2346), SITE(181985)); if (t274615.none()) goto L274612; get(t274615, NM(2289), SITE(181986)); }); L274612: t274613; }), Value(0.0), 1); set(Q6_113112, NM(391), Value(t274616), SITE(181987)); t274616; });
if ((kit5_113123 && less(get(t_113101, NM(2289), SITE(181988)), Value(0.1), 1))) {
(void)({ const Value t274617 = now4_113122; set(Q6_113112, NM(4240), t274617, SITE(181989)); t274617; });
}
(void)({ const bool t274618 = ((kit5_113123 && less(get(Q6_113112, NM(4240), SITE(181990)), Value(0.0), 1)) && !less(get(t_113101, NM(908), SITE(181991)), Value(0.0), 1)); set(Q6_113112, NM(172), Value(t274618), SITE(181992)); t274618; });
(void)({ const Value t274624 = ((((kit5_113123 && ((num(now4_113122) - num(get(Q6_113112, NM(4240), SITE(181994)))) < 4000.0)) && !truthy(get(G.HUD_71, NM(147), SITE(181995)))) && (less(much2_113103, Value(0.0), 1) || !truthy(({ const Value t274622 = get(G.HUD_71, NM(2236), SITE(181996)); ({ const Value t274623[] = {TX(1259)}; invoke(t274622, NM(443), SITE(181997), t274623, uint32_t(1)); }); })))) ? ({ const Value t274620 = ({ const Value t274619[] = {t_113101}; call(G.nitrous_84, undefined, t274619, uint32_t(1)); }); ({ const Value t274621[] = {Value(function(w19762, "", 2, {t_113101}, 2))}; invoke(t274620, NM(16), SITE(181993), t274621, uint32_t(1)); }); }) : null); set(Q6_113112, NM(2065), t274624, SITE(181998)); t274624; });
(void)({ const Value t274626 = Q6_113112; Value t274625 = get(t274626, NM(4181), SITE(181999)); if (!truthy(t274625)) { t274625 = Value(function(w19763, "", 0, {}, 2)); set(t274626, NM(4181), t274625, SITE(182000)); } t274625; });
}
if (less(much2_113103, Value(2.0), 1)) {
return undefined;
}
Value L5_113116 = ({ Value t274629 = G.HUD_71; ({ const Value t274628 = f5472(Q6_113112, std::fabs(num(({ const Value t274627 = get(t_113101, NM(1519), SITE(182001)); !t274627.none() ? t274627 : Value((num(get(t_113101, NM(1991), SITE(182002))) / 3.6)); })))); set(t274629, NM(2529), t274628, SITE(182003)); t274628; }); });
if (truthy(({ const Value t274630 = get(f3_113094, NM(62), SITE(182004)); !truthy(t274630) ? t274630 : get(Q6_113112, NM(2600), SITE(182005)); }))) {
return undefined;
}
if (truthy(call(G.few_83, undefined, nullptr, uint32_t(0)))) {
{
if (truthy(get(f3_113094, NM(62), SITE(182006)))) {
{
(void)f19764(1.0, x_113093);
(void)({ double t274631 = (num(e_113100) - 166.0); f5482(x_113093, L5_113116, t274631, e_113100, add(y_113098, Value(18.0)), grey2_113113, undefined); });
(void)f19764(0.0, x_113093);
}
} else {
if (truthy(({ const Value t274635 = prof_113104; !truthy(t274635) ? t274635 : ({ const Value t274634 = get(self, NM(530), SITE(182007)); truthy(t274634) ? t274634 : Value(!truthy(({ const Value t274632 = get(get(global(NM(5), SITE(182008)), NM(6), SITE(182009)), NM(18), SITE(182010)); ({ const Value t274633[] = {TX(1949)}; invoke(t274632, NM(2082), SITE(182011), t274633, uint32_t(1)); }); }))); }); }))) {
(void)({ const Value t274636 = self; ({ const Value t274637[] = {x_113093, made(SHAPE(2233), {Value(0.0), Value(({ double t274638 = (num(h4_113096) - num(get(f3_113094, NM(434), SITE(182012)))); (t274638 - num((less(prof_113104, Value(30.0), 0) ? prof_113104 : Value((truthy(get(f3_113094, NM(434), SITE(182013))) ? 70.0 : 62.0))))); })), w_113095, (less(prof_113104, Value(30.0), 0) ? prof_113104 : Value(62.0))}), get(self, NM(500), SITE(182014)), made(SHAPE(342), {(truthy(get(f3_113094, NM(434), SITE(182015))) ? Value(1.0) : ({ 0.0; undefined; }))})}; invoke(t274636, NM(4241), SITE(182016), t274637, uint32_t(4)); }); });
}
}
return undefined;
}
}
if (truthy(get(f3_113094, NM(62), SITE(182017)))) {
{
(void)call(swift_113107, undefined, nullptr, uint32_t(0));
(void)f19764(1.0, x_113093);
if (truthy(inCab_113106)) {
(void)({ const Value t274639[] = {x_113093, L5_113116, L0_113108, e_113100, add(y_113098, Value(17.0)), grey2_113113}; call(G.three2_5452, undefined, t274639, uint32_t(6)); });
} else {
if (truthy(get(f3_113094, NM(137), SITE(182018)))) {
(void)({ const Value t274640[] = {x_113093, L5_113116, L0_113108, e_113100, add(y_113098, Value(18.0)), grey2_113113}; call(G.three2_5452, undefined, t274640, uint32_t(6)); });
} else {
if (truthy(({ const Value t274641 = self; ({ const Value t274642[] = {f3_113094}; invoke(t274641, NM(432), SITE(182019), t274642, uint32_t(1)); }); }))) {
(void)({ double t274643 = (num(e_113100) - 166.0); f5482(x_113093, L5_113116, t274643, e_113100, add(y_113098, Value(18.0)), grey2_113113, Value(1.0)); });
} else {
(void)({ const Value t274644[] = {x_113093, L5_113116, L0_113108, e_113100, add(y_113098, Value(17.0)), grey2_113113}; call(G.three2_5452, undefined, t274644, uint32_t(6)); });
}
}
}
(void)f19764(0.0, x_113093);
return undefined;
}
}
Value hid_113118 = ({ const bool t274647 = !truthy(get(self, NM(530), SITE(182020))); !t274647 ? Value(t274647) : ({ const Value t274645 = get(get(global(NM(5), SITE(182021)), NM(6), SITE(182022)), NM(18), SITE(182023)); ({ const Value t274646[] = {TX(1949)}; invoke(t274645, NM(2082), SITE(182024), t274646, uint32_t(1)); }); }); }); Value strip6_113119 = Value(function(w19765, "strip6", 2, {prof_113104, x_113093, w_113095, self}, 2));
if (truthy(({ const Value t274649 = ({ const Value t274648 = cabUp_113114; !truthy(t274648) ? t274648 : much2_113103; }); !truthy(t274649) ? t274649 : get(G.HUD_71, NM(539), SITE(182025)); }))) {
{
Value says_113130 = (equal(({ Value t274654; t274654 = ({ const Value t274655 = get(self, NM(2323), SITE(182028)); if (t274655.none()) goto L274653; get(t274655, NM(495), SITE(182029)); }); L274653: t274654; }), i_113102) ? get(self, NM(2323), SITE(182026)) : ({ const Value t274652 = ({ Obj* t274650 = object(2); t274650->put(NM(495), i_113102); copyInto(t274650, ({ const Value t274651[] = {i_113102}; call(G.saying_223, undefined, t274651, uint32_t(1)); })); Value{t274650}; }); set(self, NM(2323), t274652, SITE(182027)); t274652; })); Value blind_113131 = ({ const Value t274656 = hid_113118; !truthy(t274656) ? t274656 : Value(less(global(NM(10), SITE(182030)), Value(680.0), 2)); }); double Y_113132 = ((num(h4_113096) - num(get(f3_113094, NM(434), SITE(182031)))) - 10.0);
(void)({ const Value t274657[] = {x_113093, w_113095, Value((((num(h4_113096) - num(get(f3_113094, NM(434), SITE(182032)))) - num(prof_113104)) - 40.0)), h4_113096, Value(0.35)}; call(G.dusk_102, undefined, t274657, uint32_t(5)); });
if (!truthy(blind_113131)) {
{
(void)({ const Value t274658[] = {x_113093, t_113101, l_113099, e_113100, Value(Y_113132), says_113130, Value(array()), Value(0.0), Value(false), Value(0.0), Value(true)}; call(G.footing_99, undefined, t274658, uint32_t(11)); });
(void)({ const Value t274660 = ({ const Value t274659[] = {Value(28.0), Value(600.0)}; call(G.F_31, undefined, t274659, uint32_t(2)); }); set(x_113093, NM(26), t274660, SITE(182033)); t274660; });
Value X2_113133 = ({ Value t274663 = add(l_113099, Value((truthy(get(says_113130, NM(38), SITE(182034))) ? 0.0 : 30.0))); add(t274663, (truthy(get(says_113130, NM(1110), SITE(182037))) ? Value(0.0) : add(get(({ const Value t274661 = x_113093; ({ const Value t274662[] = {TX(5444)}; invoke(t274661, NM(28), SITE(182035), t274662, uint32_t(1)); }); }), NM(29), SITE(182036)), Value(38.0)))); });
(void)f19764(1.0, x_113093);
(void)({ const Value t274664[] = {x_113093, L5_113116, l_113099, X2_113133, e_113100, Value(Y_113132), made(SHAPE(818), {grey2_113113})}; call(G.two10_8217, undefined, t274664, uint32_t(7)); });
(void)f19764(0.0, x_113093);
if (truthy(get(G.HUD_71, NM(147), SITE(182038)))) {
(void)({ const Value t274665[] = {x_113093, t_113101, l_113099, e_113100, Value(((num(h4_113096) - num(get(f3_113094, NM(434), SITE(182039)))) + 25.0)), ({ const Value t274667 = self; Value t274666 = get(t274667, NM(4242), SITE(182040)); if (!truthy(t274666)) { t274666 = construct(G.Calm_59, nullptr, uint32_t(0)); set(t274667, NM(4242), t274666, SITE(182041)); } t274666; }), ({ Arr* t274668 = array(1); spread(t274668, get(says_113130, NM(112), SITE(182042))); Value{t274668}; })}; call(G.second_100, undefined, t274665, uint32_t(7)); });
}
}
}
if (!truthy(hid_113118)) {
(void)({ const Value t274669[] = {Value(({ double t274670 = ((num(h4_113096) - num(get(f3_113094, NM(434), SITE(182043)))) - num(prof_113104)); (t274670 - (less(prof_113104, Value(30.0), 0) ? 74.0 : 0.0)); })), Value(1.0)}; call(strip6_113119, undefined, t274669, uint32_t(2)); });
}
return undefined;
}
}
if (truthy(({ const Value t274671 = hid_113118; !truthy(t274671) ? t274671 : much2_113103; }))) {
return undefined;
}
Value X_113120 = l_113099;
if (truthy(({ const Value t274672 = cabUp_113114; !truthy(t274672) ? t274672 : much2_113103; }))) {
{
if (!truthy(prof_113104)) {
{
Value q2_113134 = ({ const Value t274673 = x_113093; ({ const Value t274674[] = {Value(0.0), Value((num(h4_113096) - 56.0)), Value(0.0), Value((num(h4_113096) - 30.0))}; invoke(t274673, NM(301), SITE(182044), t274674, uint32_t(4)); }); });
(void)({ const Value t274675 = q2_113134; ({ const Value t274676[] = {Value(0.0), TX(5445)}; invoke(t274675, NM(45), SITE(182045), t274676, uint32_t(2)); }); });
(void)({ const Value t274677 = q2_113134; ({ const Value t274678[] = {Value(1.0), TX(14739)}; invoke(t274677, NM(45), SITE(182046), t274678, uint32_t(2)); }); });
(void)({ const Value t274679 = q2_113134; set(x_113093, NM(27), t274679, SITE(182047)); t274679; });
(void)({ const Value t274680 = x_113093; ({ const Value t274681[] = {Value(0.0), Value((num(h4_113096) - 56.0)), w_113095, Value(56.0)}; invoke(t274680, NM(46), SITE(182048), t274681, uint32_t(4)); }); });
}
}
if (!truthy(({ const Value t274684 = hid_113118; !truthy(t274684) ? t274684 : ({ const Value t274682 = get(get(global(NM(5), SITE(182049)), NM(6), SITE(182050)), NM(18), SITE(182051)); ({ const Value t274683[] = {TX(3015)}; invoke(t274682, NM(2082), SITE(182052), t274683, uint32_t(1)); }); }); }))) {
(void)(X_113120 = add(({ const Value t274685[] = {x_113093, t_113101, l_113099, Value((num(h4_113096) - 9.0)), narrow2_113109, Value(1.0)}; call(G.bigSpeed_95, undefined, t274685, uint32_t(6)); }), Value(14.0)));
}
(void)({ const Value t274686[] = {x_113093, L5_113116, l_113099, X_113120, e_113100, Value((num(h4_113096) - 9.0)), made(SHAPE(818), {grey2_113113})}; call(G.two10_8217, undefined, t274686, uint32_t(7)); });
(void)({ const Value t274687[] = {Value((num(h4_113096) - num(prof_113104))), Value(0.0)}; call(strip6_113119, undefined, t274687, uint32_t(2)); });
return undefined;
}
}
if (!truthy(cabUp_113114)) {
{
(void)({ const Value t274688[] = {x_113093, t_113101, l_113099, add(y_113098, Value(14.5)), narrow2_113109}; call(G.bigSpeed_95, undefined, t274688, uint32_t(5)); });
(void)(X_113120 = add(l_113099, Value((truthy(narrow2_113109) ? 72.0 : 80.0))));
}
}
(void)({ const Value t274689[] = {x_113093, L5_113116, l_113099, X_113120, e_113100, add(y_113098, Value(17.0)), made(SHAPE(2757), {grey2_113113, Value((truthy(cabUp_113114) ? 18.0 : 19.0))})}; call(G.two10_8217, undefined, t274689, uint32_t(7)); });
(void)({ const Value t274690[] = {Value((num(h4_113096) - num(prof_113104))), Value(0.0)}; call(strip6_113119, undefined, t274690, uint32_t(2)); });
return undefined;
}
// d 167720
double f19779(Value m4_113253, bool mph_113142) { 
return (num(m4_113253) / (mph_113142 ? 1609.34 : 1000.0));
}
// function 167781
Value w19786(const Call& c) { (void)c;     Value a2_113287 = c[0]; Value b_113288 = c[1]; 
return add(a2_113287, b_113288);
}
// function 167783
Value w19788(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[15];  Box* X0_113278 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double n3_113276 = num(c.fn->held_()[1]); const Value on14_113277 = c.fn->held_()[2]; const Value W9_113274 = c.fn->held_()[3]; Box* done2_113279 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* wedge2_113172 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value inside13_113166 = c.fn->held_()[6]; const Value y2_113270 = c.fn->held_()[7]; const Value soft9_113162 = c.fn->held_()[8]; const Value x_113137 = c.fn->held_()[9]; const double e_113164 = num(c.fn->held_()[10]); Box* pour_113179 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* fuel2_113180 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* level2_113182 = reinterpret_cast<Box*>(c.fn->held_()[13].b); const double free4_113275 = num(c.fn->held_()[14]);  const Value t275438 = listOf(c[0]); Value s2_113290 = element(t275438, 0.0); Value bright3_113291 = element(t275438, 2.0); Value sign4_113292 = element(t275438, 3.0); Value k_113293 = c[1]; 
Value X_113294 = X0_113278->v;
if (truthy(({ const Value t275445 = ({ const Value t275442 = ({ const bool t275439 = (less(k_113293, Value(0.0), 1) && less(k_113293, Value(n3_113276), 0)); !t275439 ? Value(t275439) : s2_113290; }); !truthy(t275442) ? t275442 : ({ const Value t275440[] = {listed({X_113294, ({ Value t275441 = X_113294; add(t275441, element(W9_113274, k_113293)); })})}; call(on14_113277, undefined, t275440, uint32_t(1)); }); }); !truthy(t275445) ? t275445 : Value(!truthy(({ const Value t275443[] = {listed({done2_113279->v, ({ Value t275444 = done2_113279->v; add(t275444, element(W9_113274, k_113293)); })})}; call(on14_113277, undefined, t275443, uint32_t(1)); }))); }))) {
(void)(X_113294 = done2_113279->v);
}
if (truthy(s2_113290)) {
(void)(done2_113279->v = add(({ Value t275446 = X_113294; add(t275446, element(W9_113274, k_113293)); }), Value(12.0)));
}
if (truthy(({ const Value t275451 = ({ const bool t275447 = equal(sign4_113292, wedge2_113172->v); !t275447 ? Value(t275447) : inside13_113166; }); !truthy(t275451) ? t275451 : ({ const Value t275448 = get(self, NM(1595), SITE(182995)); ({ const Value t275449[] = {X_113294, Value((num(y2_113270) - 10.0)), ({ Value t275450 = X_113294; add(t275450, element(W9_113274, k_113293)); }), add(y2_113270, Value(1.0))}; invoke(t275448, NM(176), SITE(182996), t275449, uint32_t(4)); }); }); }))) {
(void)(s2_113290 = TX(2));
}
(void)({ const Value t275452 = (equal(Value(kindOf(bright3_113291)), TX(523)) ? bright3_113291 : (truthy(bright3_113291) ? get(G.C_30, NM(39), SITE(182997)) : soft9_113162)); set(x_113137, NM(27), t275452, SITE(182998)); t275452; });
if (equal(k_113293, Value(n3_113276))) {
{
(void)({ const Value t275453 = TX(9); set(x_113137, NM(31), t275453, SITE(182999)); t275453; });
(void)({ const Value t275454[] = {x_113137, s2_113290, Value(e_113164), y2_113270}; call(G.ink_55, undefined, t275454, uint32_t(4)); });
(void)({ const Value t275455 = TX(13); set(x_113137, NM(31), t275455, SITE(183000)); t275455; });
}
} else {
{
if (truthy(({ const Value t275456 = sign4_113292; !truthy(t275456) ? t275456 : s2_113290; }))) {
(void)({ const Value t275457[] = {X_113294, y2_113270}; call(sign4_113292, undefined, t275457, uint32_t(2)); });
}
if (truthy(({ const Value t275458 = pour_113179->v; !truthy(t275458) ? t275458 : Value(equal(s2_113290, fuel2_113180->v)); }))) {
{
(void)({ const Value t275459[] = {X_113294, y2_113270}; call(level2_113182->v, undefined, t275459, uint32_t(2)); });
(void)({ const Value t275460 = TX(12); set(x_113137, NM(27), t275460, SITE(183001)); t275460; });
}
}
(void)({ const Value t275461[] = {x_113137, s2_113290, ({ Value t275462 = X_113294; add(t275462, Value((truthy(sign4_113292) ? 16.0 : 0.0))); }), y2_113270}; call(G.ink_55, undefined, t275461, uint32_t(4)); });
}
}
(void)(X0_113278->v = ({ Value t275463 = X0_113278->v; add(t275463, add(element(W9_113274, k_113293), Value((free4_113275 / n3_113276)))); }));
return undefined;
}
// peak3 167814
Value f19791(Value X_113301, Value y2_113302, Value x_113137, Value soft9_113162) { 
(void)f19789(listed({listed({Value(0.0), Value(0.0)}), listed({Value(4.6), Value((-9.0))}), listed({Value(7.2), Value((-4.2))}), listed({Value(8.8), Value((-6.6))}), listed({Value(12.6), Value(0.0)}), listed({Value(0.0), Value(0.0)})}), X_113301, y2_113302, x_113137, soft9_113162);
(void)f19789(listed({listed({Value(2.9), Value((-5.6))}), listed({Value(4.4), Value((-4.6))}), listed({Value(6.2), Value((-6.0))})}), X_113301, y2_113302, x_113137, soft9_113162);
return undefined;
}
Value w19791(const Call& c) { (void)c; const Value x_113137 = c.fn->held_()[0]; const Value soft9_113162 = c.fn->held_()[1]; return Value(f19791(c[0], c[1], x_113137, soft9_113162)); }
// function 167865
Value w19795(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113317 = c[0]; 
return listed({glue({element(q2_113317, 0.0), TX(67), element(q2_113317, 1.0), TX(67), element(q2_113317, 2.0)}), glue({element(q2_113317, 0.0), TX(67), element(q2_113317, 4.0), TX(67), element(q2_113317, 2.0)}), Value(2.0), (({ Value t275492 = element(q2_113317, 3.0); equal(t275492, get(G.C_30, NM(39), SITE(183023))); }) ? Value(0.0) : element(q2_113317, 3.0))});
}
// function 167981
Value w19817(const Call& c) { Globals& G = *now_; (void)c;   const Value soft9_113162 = c.fn->held_()[0]; const Value x_113137 = c.fn->held_()[1]; const double n3_113378 = num(c.fn->held_()[2]); const Value range3_113198 = c.fn->held_()[3]; const double e_113164 = num(c.fn->held_()[4]); const double y2_113371 = num(c.fn->held_()[5]); Box* X_113380 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* pour_113179 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* fuel2_113180 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* level2_113182 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value L5_113372 = c.fn->held_()[10]; const double gap3_113379 = num(c.fn->held_()[11]);  const Value t275587 = listOf(c[0]); Value s2_113389 = element(t275587, 0.0); Value c2_113390 = element(t275587, 3.0); Value sign4_113391 = element(t275587, 4.0); Value k_113392 = c[1]; 
(void)({ const Value t275589 = ({ const Value t275588 = c2_113390; truthy(t275588) ? t275588 : soft9_113162; }); set(x_113137, NM(27), t275589, SITE(183088)); t275589; });
if (truthy(({ const bool t275591 = equal(k_113392, Value(n3_113378)); !t275591 ? Value(t275591) : ({ const double t275590 = n3_113378; truthy(t275590) ? Value(t275590) : Value(equal(s2_113389, range3_113198)); }); }))) {
{
(void)({ const Value t275592 = TX(9); set(x_113137, NM(31), t275592, SITE(183089)); t275592; });
(void)({ const Value t275593[] = {x_113137, s2_113389, Value(e_113164), Value(y2_113371), Value((equal(c2_113390, get(G.C_30, NM(32), SITE(183090))) ? 4.0 : 1.0))}; call(G.ink_55, undefined, t275593, uint32_t(5)); });
(void)({ const Value t275594 = TX(13); set(x_113137, NM(31), t275594, SITE(183091)); t275594; });
}
} else {
{
if (truthy(({ const Value t275595 = sign4_113391; !truthy(t275595) ? t275595 : s2_113389; }))) {
(void)({ const Value t275596[] = {X_113380->v, Value(y2_113371)}; call(sign4_113391, undefined, t275596, uint32_t(2)); });
}
if (truthy(({ const Value t275597 = pour_113179->v; !truthy(t275597) ? t275597 : Value(equal(s2_113389, fuel2_113180->v)); }))) {
{
(void)({ const Value t275598[] = {X_113380->v, Value(y2_113371)}; call(level2_113182->v, undefined, t275598, uint32_t(2)); });
(void)({ const Value t275599 = TX(12); set(x_113137, NM(27), t275599, SITE(183092)); t275599; });
}
}
(void)({ const Value t275600[] = {x_113137, s2_113389, ({ Value t275601 = X_113380->v; add(t275601, Value((truthy(sign4_113391) ? 16.0 : 0.0))); }), Value(y2_113371), Value((equal(c2_113390, get(G.C_30, NM(32), SITE(183093))) ? 4.0 : 1.0))}; call(G.ink_55, undefined, t275600, uint32_t(5)); });
}
}
(void)(X_113380->v = ({ Value t275602 = X_113380->v; add(t275602, add(f19812(element(L5_113372, k_113392), x_113137), Value(gap3_113379))); }));
return undefined;
}
// clutch2 169016
Value w19913(const Call& c) { (void)c;     Value v_113830 = c[0]; 
return Value((less(v_113830, Value(0.2), 0) ? (num(v_113830) * 2.25) : (less(v_113830, Value(0.85), 0) ? (0.45 + (((num(v_113830) - 0.2) * 0.35) / 0.65)) : (0.8 + ((num(v_113830) - 0.85) / 0.75)))));
}
// take 169960
Value w19987(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value age2_114142 = c[0]; Value q2_114143 = c[1]; 
(void)f5532(self, age2_114142, q2_114143);
(void)({ const Value t277710 = get(q2_114143, NM(0), SITE(185011)); set(self, NM(4293), t277710, SITE(185012)); t277710; });
(void)({ const Value t277711 = get(q2_114143, NM(847), SITE(185013)); set(self, NM(4294), t277711, SITE(185014)); t277711; });
(void)({ Value t277713 = get(self, NM(302), SITE(185016)); ({ const Value t277712 = get(q2_114143, NM(38), SITE(185015)); set(t277713, NM(38), t277712, SITE(185017)); t277712; }); });
(void)({ const Value t277714 = get(q2_114143, NM(2026), SITE(185018)); set(self, NM(2026), t277714, SITE(185019)); t277714; });
(void)({ const Value t277715 = get(q2_114143, NM(392), SITE(185020)); set(self, NM(392), t277715, SITE(185021)); t277715; });
(void)({ const Value t277716 = get(q2_114143, NM(2033), SITE(185022)); set(self, NM(2033), t277716, SITE(185023)); t277716; });
return undefined;
}
// then 171822
Value w20252(const Call& c) { Globals& G = *now_; (void)c;     Value x_114568 = c[0]; Value k_114569 = c[1]; 
return (equal(k_114569, TX(15728)) ? listed({listed({TX(15695), TX(15732), TX(15226)})}) : (equal(k_114569, TX(3142)) ? listed({listed({TX(15695), TX(15733), TX(15253)})}) : listed({listed({TX(2), (truthy(({ const Value t278640[] = {x_114568}; call(G.moved_5668, undefined, t278640, uint32_t(1)); })) ? TX(15734) : TX(15735))})})));
}
// out7 172008
Value w20312(const Call& c) { (void)c;     Value x_114625 = c[0]; Value id_114626 = c[1]; 
return Value(({ Value t278677 = ({ const Value t278676 = ({ Value t278674; t278674 = ({ const Value t278675 = element(get(get(x_114625, NM(103), SITE(186357)), NM(2166), SITE(186358)), id_114626); if (t278675.none()) goto L278673; get(t278675, NM(143), SITE(186359)); }); L278673: t278674; }); truthy(t278676) ? t278676 : Value(0.0); }); less(t278677, get(x_114625, NM(1455), SITE(186360)), 1); }));
}
// clamp40 172498
Value w20342(const Call& c) { (void)c;     Value x_114660 = c[0]; Value t278716 = c[1]; if (t278716.undef()) t278716 = Value(0.0); Value a2_114661 = t278716; Value t278717 = c[2]; if (t278717.undef()) t278717 = Value(1.0); Value b_114662 = t278717; 
return (less(x_114660, a2_114661, 0) ? a2_114661 : (less(x_114660, b_114662, 1) ? b_114662 : x_114660));
}
// SATURDAY 172699
Value w20382(const Call& c) { (void)c;     Value w_114740 = c[0]; 
return ((Jmod(num(w_114740), 2.0) == 0.0) ? ((equal(w_114740, Value(8.0)) || equal(w_114740, Value(16.0))) ? listed({TX(981), TX(3580)}) : listed({TX(981)})) : ({ const Value t278824 = element(made(SHAPE(2809), {listed({TX(3491)}), listed({TX(3356)}), listed({TX(3491), TX(2646)}), listed({TX(3491), TX(3356)}), listed({TX(3491)}), listed({TX(767), TX(3356)}), listed({TX(3491)}), listed({TX(3491), TX(3356), TX(2646)}), listed({TX(3491), TX(3604)}), listed({TX(3551), TX(767)})}), w_114740); truthy(t278824) ? t278824 : listed({TX(3491)}); }));
}
// low6 172731
Value w20388(const Call& c) { (void)c;     Value t_114748 = c[0]; 
return (truthy(t_114748) ? ({ Value t278836 = ({ const Value t278833 = element(t_114748, 0.0); invoke(t278833, NM(2193), SITE(186456), nullptr, uint32_t(0)); }); add(t278836, ({ const Value t278834 = t_114748; ({ const Value t278835[] = {Value(1.0)}; invoke(t278834, NM(74), SITE(186457), t278835, uint32_t(1)); }); })); }) : t_114748);
}
// function 173269
Value w20496(const Call& c) { Globals& G = *now_; (void)c;     Value q2_114946 = c[0]; 
return ({ const Value t279212 = G.LOWDOWN_5873; ({ const Value t279213[] = {get(q2_114946, NM(495), SITE(186724))}; invoke(t279212, NM(443), SITE(186725), t279213, uint32_t(1)); }); });
}
// beat 173376
Value w20513(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114974 = c[0]; 
Value cls_114975 = ({ const Value t279257[] = {s2_114974}; call(G.classFor_5885, undefined, t279257, uint32_t(1)); }); Value l_114976 = ({ const Value t279260 = ({ const Value t279258 = global(NM(50), SITE(186765)); ({ const Value t279259[] = {G.RIVALS_5773}; invoke(t279258, NM(112), SITE(186766), t279259, uint32_t(1)); }); }); ({ const Value t279261[] = {Value(function(w20514, "", 1, {cls_114975}, 2))}; invoke(t279260, NM(70), SITE(186767), t279261, uint32_t(1)); }); }); Value id_114977 = ({ const Value t279262[] = {s2_114974, l_114976}; call(G.pick4_5714, undefined, t279262, uint32_t(2)); });
return made(SHAPE(2822), {TX(3501), id_114977, Value(2.0), glue({TX(3816), get(element(G.RIVALS_5773, id_114977), NM(126), SITE(186768)), TX(15952)})});
}
// title 173440
Value w20525(const Call& c) { (void)c;     Value r4_114995 = c[0]; 
return glue({get(r4_114995, NM(126), SITE(186797)), TX(15956)});
}
// text 173457
Value w20576(const Call& c) { (void)c;      
return TX(15992);
}
// function 173612
Value w20615(const Call& c) { Globals& G = *now_; (void)c;     Value x_115068 = c[0]; 
return Value(equal(get(({ Value t279442 = G.FAULTS_5742; element(t279442, get(x_115068, NM(116), SITE(186917))); }), NM(1869), SITE(186918)), TX(2385)));
}
// gear 173878
Value w20649(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115184 = c[0]; Value k_115185 = c[1]; Value id_115186 = c[2]; 
(void)({ const Value t279908[] = {s2_115184}; call(G.free2_5897, undefined, t279908, uint32_t(1)); });
Value g_115187 = element(G.GEAR_5825, k_115185);
(void)({ const Value t279909[] = {s2_115184, get(g_115187, NM(743), SITE(187261))}; call(G.cash_5899, undefined, t279909, uint32_t(2)); });
if (equal(get(g_115187, NM(425), SITE(187262)), TX(3154))) {
{
(void)({ const Value t279910[] = {Value(!truthy(element(get(s2_115184, NM(38), SITE(187263)), k_115185))), TX(16080)}; call(G.need2_5896, undefined, t279910, uint32_t(2)); });
if (truthy(get(g_115187, NM(2173), SITE(187264)))) {
(void)({ const Value t279911[] = {s2_115184, get(g_115187, NM(2173), SITE(187265))}; call(G.evening_5898, undefined, t279911, uint32_t(2)); });
}
(void)({ const bool t279912 = true; put(get(s2_115184, NM(38), SITE(187266)), k_115185, Value(t279912)); t279912; });
}
} else {
{
Value c2_115188 = ({ const Value t279913[] = {s2_115184, id_115186}; call(G.own8_5824, undefined, t279913, uint32_t(2)); });
(void)({ const Value t279914[] = {({ const Value t279915 = c2_115188; !truthy(t279915) ? t279915 : Value(!truthy(element(get(c2_115188, NM(2059), SITE(187267)), k_115185))); }), TX(16081)}; call(G.need2_5896, undefined, t279914, uint32_t(2)); });
(void)({ const double t279916 = 1.0; put(get(c2_115188, NM(2059), SITE(187268)), k_115185, Value(t279916)); t279916; });
}
}
(void)f5767(s2_115184, Value((-num(get(g_115187, NM(743), SITE(187269))))), TX(16082));
if (equal(k_115185, TX(3359))) {
(void)({ const Value t279917[] = {s2_115184, TX(16083), TX(3061)}; call(G.note_5786, undefined, t279917, uint32_t(3)); });
}
return undefined;
}
// finalPrice 174384
Value w20708(const Call& c) { Globals& G = *now_; (void)c;     Value i_115340 = c[0]; Value t280589 = c[1]; if (t280589.undef()) t280589 = TX(3154); Value who3_115341 = t280589; 
return ({ const Value t280590[] = {({ Value t280597 = ({ const Value t280591[] = {Value((num(({ Value t280593; t280593 = ({ const Value t280594 = element(G.CARS6_5720, i_115340); if (t280594.none()) goto L280592; get(t280594, NM(476), SITE(187785)); }); L280592: t280593; })) * 0.16)), Value(40.0), Value(1800.0)}; call(G.clamp40_5705, undefined, t280591, uint32_t(3)); }); add(t280597, Value((equal(who3_115341, TX(3154)) ? 0.0 : ({ double t280596 = (truthy(({ const Value t280595[] = {i_115340}; call(G.bikey_5734, undefined, t280595, uint32_t(1)); })) ? 1.0 : 3.0); (t280596 * num(get(element(G.HANDS_5754, who3_115341), NM(1715), SITE(187786)))); })))); })}; call(G.round52_5710, undefined, t280590, uint32_t(1)); });
}
// foeOf 174484
Value w20731(const Call& c) { Globals& G = *now_; (void)c;     Value x_115385 = c[0]; 
Value l_115386 = ({ const Value t280673 = G.GROUPC_5924; ({ const Value t280674[] = {Value(function(w20732, "", 1, {}, 2))}; invoke(t280673, NM(70), SITE(187858), t280674, uint32_t(1)); }); }); Value n3_115387 = ({ const Value t280675 = l_115386; ({ const Value t280676[] = {x_115385}; invoke(t280675, NM(229), SITE(187859), t280676, uint32_t(1)); }); });
return ((less(n3_115387, Value(0.0), 3) && less(lengthOf(l_115386, SITE(187861)), Value(1.0), 1)) ? element(l_115386, ({ Value t280677 = add(n3_115387, Value(1.0)); Jmod(num(t280677), num(lengthOf(l_115386, SITE(187860)))); })) : element(G.SHOWPAIR_5923, x_115385));
}
// function 175652
Value w20852(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115637 = c.fn->held_()[0];  Value k2_115652 = c[0]; 
return Value((equal(get(element(G.GEAR_5825, k2_115652), NM(425), SITE(189059)), TX(3154)) && !truthy(element(get(s2_115637, NM(38), SITE(189060)), k2_115652))));
}
// function 175659
Value w20856(const Call& c) { (void)c;     Value x_115656 = c[0]; 
return get(x_115656, NM(116), SITE(189069));
}
// function 175736
Value w20915(const Call& c) { Globals& G = *now_; (void)c;     Value v_115756 = c[0]; 
return ({ const Value t282206[] = {v_115756, Value(3.0)}; call(G.sec5_5711, undefined, t282206, uint32_t(2)); });
}
// function 176833
Value w21068(const Call& c) { Globals& G = *now_; (void)c;   const double u_116091 = num(c.fn->held_()[0]);  Value p_116094 = c[0]; 
if ((u_116091 < 0.52)) {
(void)({ const Value t283135 = p_116094; ({ const Value t283136[] = {Value(0.0), Value((0.16 - ((4.9 * u_116091) * u_116091))), Value(0.008), Value(0.014), TX(16775), Value(0.0)}; invoke(t283135, NM(549), SITE(190609), t283136, uint32_t(6)); }); });
} else {
if ((u_116091 < 1.1)) {
{
double f3_116095 = ((u_116091 - 0.52) / 0.58);
(void)({ const Value t283137 = p_116094; ({ const Value t283138[] = {Value(0.0), Value(((-G.DEEP5_6001) + 0.2)), Value((0.12 * f3_116095)), Value((0.02 * f3_116095)), Value(0.0), glue({TX(16776), Value((0.6 * (1.0 - f3_116095))), TX(22)})}; invoke(t283137, NM(549), SITE(190610), t283138, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 177281
Value w21118(const Call& c) { (void)c;     Value c2_116256 = c[0]; 
if (truthy(get(get(c2_116256, NM(103), SITE(191041)), NM(4361), SITE(191042)))) {
return undefined;
}
double g_116257 = ({ Value t283601 = get(get(c2_116256, NM(789), SITE(191043)), NM(8), SITE(191044)); (num(t283601) - (0.13 * num(get(get(c2_116256, NM(789), SITE(191045)), NM(152), SITE(191046))))); }); Value a2_116258 = add(get(get(get(get(c2_116256, NM(876), SITE(191047)), NM(81), SITE(191048)), NM(875), SITE(191049)), NM(7), SITE(191050)), Value(0.1)); double L5_116259 = Jmax(1.2, (num(add(get(get(c2_116256, NM(876), SITE(191051)), NM(61), SITE(191052)), Value(0.2))) - num(a2_116258))); double v_116260 = 0.22; double T22_116261 = (((2.0 * L5_116259) / v_116260) + 6.0); double u_116262 = Jmod(num(get(c2_116256, NM(174), SITE(191053))), T22_116261); double d1_116263 = (L5_116259 / v_116260); double dir_116264 = ((u_116262 < (d1_116263 + 3.0)) ? 1.0 : (-1.0)); Value X_116265 = ((u_116262 < d1_116263) ? add(a2_116258, Value((u_116262 * v_116260))) : ((u_116262 < (d1_116263 + 3.0)) ? add(a2_116258, Value(L5_116259)) : ((u_116262 < ((2.0 * d1_116263) + 3.0)) ? Value((num(add(a2_116258, Value(L5_116259))) - (((u_116262 - d1_116263) - 3.0) * v_116260))) : a2_116258)));
(void)({ const Value t283602 = get(c2_116256, NM(124), SITE(191054)); ({ const Value t283603[] = {({ const Value t283604 = c2_116256; ({ const Value t283605[] = {X_116265}; invoke(t283604, NM(477), SITE(191055), t283605, uint32_t(1)); }); }), Value(g_116257), Value(function(w21119, "", 1, {c2_116256, Value(dir_116264)}, 2))}; invoke(t283602, NM(81), SITE(191056), t283603, uint32_t(3)); }); });
(void)({ const Value t283606 = X_116265; set(get(c2_116256, NM(103), SITE(191057)), NM(4362), t283606, SITE(191058)); t283606; });
return undefined;
}
// swing2 177359
Value w21130(const Call& c) { (void)c;     Value t_116287 = c[0]; Value from4_116288 = c[1]; 
return Value((-std::cos(((num(t_116287) - num(from4_116288)) * 9.0))));
}
// function 177790
Value w21214(const Call& c) { Globals& G = *now_; (void)c;   const Value t_116420 = c.fn->held_()[0]; const Value f3_116422 = c.fn->held_()[1]; const Value d_116423 = c.fn->held_()[2]; const Value s2_116421 = c.fn->held_()[3]; const double ear_116425 = num(c.fn->held_()[4]);  Value p2_116429 = c[0]; 
return ({ const Value t284009[] = {p2_116429, t_116420, f3_116422, d_116423, get(s2_116421, NM(145), SITE(191317)), Value(ear_116425)}; call(G.face6_6085, undefined, t284009, uint32_t(6)); });
}
// function 178055
Value w21223(const Call& c) { Globals& G = *now_; (void)c;     Value p3_116458 = c[0]; 
for (Walk t284081(listed({Value((-1.12)), Value(1.16)})); t284081.next();) { Value a2_116459 = t284081.now();
{
(void)({ const Value t284082 = p3_116458; ({ const Value t284083[] = {a2_116459, Value(0.27), Value(0.27), TX(6670)}; invoke(t284082, NM(171), SITE(191362), t284083, uint32_t(4)); }); });
(void)({ const Value t284084 = p3_116458; ({ const Value t284085[] = {a2_116459, Value(0.27), Value(0.14), TX(1840)}; invoke(t284084, NM(171), SITE(191363), t284085, uint32_t(4)); }); });
}
}
(void)({ const Value t284086 = p3_116458; ({ const Value t284087[] = {TX(16878), ({ const Value t284088 = p3_116458; ({ const Value t284089[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.3), listed({Value(0.0), TX(16842)}), listed({Value(1.0), TX(16879)})}; invoke(t284088, NM(127), SITE(191364), t284089, uint32_t(6)); }); })}; invoke(t284086, NM(550), SITE(191365), t284087, uint32_t(2)); }); });
(void)({ const Value t284090[] = {p3_116458, listed({TX(16880), TX(16881), TX(16882), TX(16883), TX(16884)})}; call(G.folds_6081, undefined, t284090, uint32_t(2)); });
(void)({ const Value t284091 = p3_116458; ({ const Value t284092[] = {Value((-0.24)), Value(0.5), Value(0.5), Value(0.16), TX(16848)}; invoke(t284091, NM(61), SITE(191366), t284092, uint32_t(5)); }); });
(void)({ const Value t284093 = p3_116458; ({ const Value t284094[] = {TX(16885), Value(0.01), Value(0.545), Value(0.085), TX(4604)}; invoke(t284093, NM(174), SITE(191367), t284094, uint32_t(5)); }); });
return undefined;
}
// function 178557
Value w21315(const Call& c) { (void)c;     Value q2_116714 = c[0]; 
return Value(!equal(get(q2_116714, NM(2121), SITE(191827)), Value(0.0)));
}
// function 178615
Value w21334(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116761 = c[0]; 
const Value t284846 = c2_116761; needObject(t284846); Value P15_116762 = get(t284846, NM(876), SITE(191936)); Value w_116763 = ({ const Value t284847[] = {TX(3159), get(P15_116762, NM(715), SITE(191937))}; construct(G.Way2_6036, t284847, uint32_t(2)); });
(void)({ const Value t284858 = ({ const Value t284856 = ({ const Value t284854 = ({ const Value t284852 = ({ const Value t284850 = ({ const Value t284848 = w_116763; ({ const Value t284849[] = {Value(1.0)}; invoke(t284848, NM(169), SITE(191938), t284849, uint32_t(1)); }); }); ({ const Value t284851[] = {TX(1381), Value(4.2), made(SHAPE(181), {TX(1139)})}; invoke(t284850, NM(1131), SITE(191939), t284851, uint32_t(3)); }); }); ({ const Value t284853[] = {TX(1442), Value(2.0)}; invoke(t284852, NM(1131), SITE(191940), t284853, uint32_t(2)); }); }); ({ const Value t284855[] = {TX(1376), Value(2.4), made(SHAPE(184), {TX(4620), TX(4377)})}; invoke(t284854, NM(1131), SITE(191941), t284855, uint32_t(3)); }); }); ({ const Value t284857[] = {TX(1261), Value(1.4)}; invoke(t284856, NM(1131), SITE(191942), t284857, uint32_t(2)); }); }); invoke(t284858, NM(101), SITE(191943), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_116763, NM(174), SITE(191944)), listed({listed({Value(5.6), TX(3159), TX(16949)})}), Value(array()), Value(function(w21335, "at", 1, {w_116763}, 2))});
}
// function 179143
Value w21415(const Call& c) { (void)c;     Value c2_116851 = c[0]; 
if (!equal(get(get(c2_116851, NM(876), SITE(192151)), NM(1136), SITE(192152)), TX(179))) {
return undefined;
}
for (Walk t285062(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.9)})})); t285062.next();) { const Value t285063 = listOf(t285062.now()); Value n3_116852 = element(t285063, 0.0); Value z_116853 = element(t285063, 1.0);
{
double u_116854 = ({ double t285064 = (num(get(c2_116851, NM(174), SITE(192153))) * 0.11); (t285064 + (num(n3_116852) * 2.1)); }); Value a2_116855 = add(get(get(c2_116851, NM(876), SITE(192154)), NM(186), SITE(192155)), Value((std::sin(u_116854) * 2.4))); double pk_116856 = ((Jmod(num(({ Value t285065 = get(c2_116851, NM(174), SITE(192157)); add(t285065, Value((num(n3_116852) * 2.0))); })), 4.0) < 1.4) ? (std::fabs(std::sin((num(get(c2_116851, NM(174), SITE(192156))) * 5.0))) * 0.12) : 0.0);
(void)({ const Value t285066 = get(c2_116851, NM(124), SITE(192158)); ({ const Value t285067[] = {({ const Value t285068 = c2_116851; ({ const Value t285069[] = {a2_116855}; invoke(t285068, NM(477), SITE(192159), t285069, uint32_t(1)); }); }), Value(({ Value t285070 = get(get(c2_116851, NM(789), SITE(192160)), NM(8), SITE(192161)); (num(t285070) - (0.3 * num(get(get(c2_116851, NM(789), SITE(192162)), NM(152), SITE(192163))))); })), Value(function(w21416, "", 1, {n3_116852, Value(pk_116856), Value(u_116854), z_116853}, 2))}; invoke(t285066, NM(81), SITE(192164), t285067, uint32_t(3)); }); });
}
}
return undefined;
}
// lift5 179202
Value w21424(const Call& c) { (void)c;      
return undefined;
}
// function 179869
Value w21497(const Call& c) { (void)c;   const Value c2_117056 = c.fn->held_()[0];  Value p_117057 = c[0]; 
(void)({ const Value t285694 = p_117057; ({ const Value t285695[] = {Value(0.0), Value(0.0), Value(0.16), Value(0.085), TX(652), Value(1.0), Value(0.012)}; invoke(t285694, NM(61), SITE(192569), t285695, uint32_t(7)); }); });
if (truthy(get(get(c2_117056, NM(103), SITE(192570)), NM(4384), SITE(192571)))) {
{
Value d_117058 = ({ const Value t285696 = get(get(c2_117056, NM(103), SITE(192572)), NM(2445), SITE(192573)); truthy(t285696) ? t285696 : construct(global(NM(768), SITE(192574)), nullptr, uint32_t(0)); });
(void)({ const Value t285697 = p_117057; ({ const Value t285698[] = {glue({({ const Value t285699 = d_117058; invoke(t285699, NM(1381), SITE(192575), nullptr, uint32_t(0)); }), TX(115), ({ const Value t285701 = Value(toStr(({ const Value t285700 = d_117058; invoke(t285700, NM(1382), SITE(192576), nullptr, uint32_t(0)); }))); ({ const Value t285702[] = {Value(2.0), TX(10)}; invoke(t285701, NM(1194), SITE(192577), t285702, uint32_t(2)); }); })}), Value(0.08), Value(0.022), Value(0.05), TX(17077)}; invoke(t285697, NM(174), SITE(192578), t285698, uint32_t(5)); }); });
}
} else {
if ((Jmod(num(get(c2_117056, NM(174), SITE(192579))), 1.2) < 0.7)) {
(void)({ const Value t285703 = p_117057; ({ const Value t285704[] = {TX(17078), Value(0.08), Value(0.022), Value(0.05), TX(17077)}; invoke(t285703, NM(174), SITE(192580), t285704, uint32_t(5)); }); });
}
}
return undefined;
}
// function 181878
Value w21717(const Call& c) { Globals& G = *now_; (void)c;     Value t_117661 = c[0]; 
return Value((num(t_117661) - G.HALF9_6268));
}
// function 182576
Value w21856(const Call& c) { (void)c;      
return Value(1.0);
}
// function 183905
Value w22038(const Call& c) { Globals& G = *now_; (void)c;     Value p2_118556 = c[0]; 
(void)({ const Value t289984[] = {p2_118556}; call(G.brick_2466, undefined, t289984, uint32_t(1)); });
(void)({ const Value t289985 = p2_118556; ({ const Value t289986[] = {Value(0.04), Value(0.065), Value(function(w22039, "", 1, {}, 2))}; invoke(t289985, NM(664), SITE(196137), t289986, uint32_t(3)); }); });
return undefined;
}
// rooms 184023
Value w22070(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value now4_118604 = ({ const Value t290169 = get(self, NM(1184), SITE(196298)); truthy(t290169) ? t290169 : get(self, NM(673), SITE(196299)); });
return glue({TX(17327), ({ const Value t290174 = ({ const Value t290172 = ({ const Value t290170 = global(NM(50), SITE(196300)); ({ const Value t290171[] = {G.ROOM15_6324}; invoke(t290170, NM(112), SITE(196301), t290171, uint32_t(1)); }); }); ({ const Value t290173[] = {Value(function(w22071, "", 1, {now4_118604, self}, 2))}; invoke(t290172, NM(16), SITE(196302), t290173, uint32_t(1)); }); }); ({ const Value t290175[] = {TX(2)}; invoke(t290174, NM(17), SITE(196303), t290175, uint32_t(1)); }); }), TX(2848)});
}
// carton 184223
Value w22104(const Call& c) { (void)c;     Value p_118702 = c[0]; Value x_118703 = c[1]; Value y_118704 = c[2]; Value w_118705 = c[3]; Value h4_118706 = c[4]; Value s2_118707 = c[5]; 
return ({ const Value t290422 = p_118702; ({ const Value t290423[] = {x_118703, y_118704, Value(function(w22105, "", 1, {w_118705, h4_118706, s2_118707}, 2))}; invoke(t290422, NM(664), SITE(196550), t290423, uint32_t(3)); }); });
}
// function 184615
Value w22163(const Call& c) { Globals& G = *now_; (void)c;   const double w_118849 = num(c.fn->held_()[0]); const double l_118848 = num(c.fn->held_()[1]);  Value p3_118850 = c[0]; 
return ({ const Value t290687 = p3_118850; ({ const Value t290688[] = {Value(0.0), Value(((-w_118849) / 2.0)), Value(l_118848), Value(w_118849), TX(4449), G.INK16_6364, Value((w_118849 / 2.0))}; invoke(t290687, NM(61), SITE(196727), t290688, uint32_t(7)); }); });
}
// close 184814
Value w22202(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(220), SITE(196973)))) {
return undefined;
}
(void)({ const bool t290969 = false; set(self, NM(220), Value(t290969), SITE(196974)); t290969; });
if (truthy(get(get(self, NM(767), SITE(196975)), NM(617), SITE(196976)))) {
(void)({ Value t290971; t290971 = ({ const Value t290972 = get(self, NM(3851), SITE(196977)); const Value t290973 = get(t290972, NM(2335), SITE(196978)); if (t290973.none()) goto L290970; call(t290973, t290972, nullptr, uint32_t(0)); }); L290970: t290971; });
}
(void)({ Value t290975; t290975 = ({ const Value t290976 = get(self, NM(1113), SITE(196979)); if (t290976.none()) goto L290974; invoke(t290976, NM(4401), SITE(196980), nullptr, uint32_t(0)); }); L290974: t290975; });
if (truthy(get(self, NM(2364), SITE(196981)))) {
{
(void)({ const bool t290977 = false; set(self, NM(2364), Value(t290977), SITE(196982)); t290977; });
(void)({ Value t290979; t290979 = ({ const Value t290980 = get(self, NM(3851), SITE(196983)); const Value t290981 = get(t290980, NM(2183), SITE(196984)); if (t290981.none()) goto L290978; ({ const Value t290982[] = {null}; call(t290981, t290980, t290982, uint32_t(1)); }); }); L290978: t290979; });
}
}
(void)({ const Value t290983 = null; set(get(self, NM(767), SITE(196985)), NM(617), t290983, SITE(196986)); t290983; });
(void)({ const Value t290984 = null; set(get(self, NM(767), SITE(196987)), NM(2238), t290984, SITE(196988)); t290984; });
(void)({ const Value t290985 = get(get(self, NM(605), SITE(196989)), NM(18), SITE(196990)); ({ const Value t290986[] = {TX(4924)}; invoke(t290985, NM(2582), SITE(196991), t290986, uint32_t(1)); }); });
(void)({ const Value t290987 = get(self, NM(476), SITE(196992)); invoke(t290987, NM(2582), SITE(196993), nullptr, uint32_t(0)); });
Value d_118927 = get(self, NM(1441), SITE(196994));
(void)({ const Value t290988 = null; set(self, NM(1441), t290988, SITE(196995)); t290988; });
(void)({ Value t290990; t290990 = ({ const Value t290991 = d_118927; if (t290991.none()) goto L290989; call(t290991, undefined, nullptr, uint32_t(0)); }); L290989: t290990; });
return undefined;
}
// live 185185
Value w22249(const Call& c) { Globals& G = *now_; (void)c;     Value p_119152 = c[0]; Value c2_119153 = c[1]; 
const Value t291433 = c2_119153; needObject(t291433); Value t_119154 = get(t291433, NM(174), SITE(197193)); Value T6_119155 = get(t291433, NM(790), SITE(197194)); Value L5_119156 = ({ const Value t291434 = G.barn_6428; ({ const Value t291435[] = {c2_119153}; invoke(t291434, NM(189), SITE(197195), t291435, uint32_t(1)); }); }); Value car3_119157 = ({ const Value t291437 = c2_119153; Value t291436 = get(t291437, NM(1137), SITE(197196)); if (!truthy(t291436)) { t291436 = ({ const Value t291438 = construct(G.ShopCar_6014, nullptr, uint32_t(0)); ({ const Value t291439[] = {get(get(get(c2_119153, NM(550), SITE(197198)), NM(2267), SITE(197199)), NM(495), SITE(197200)), get(get(get(c2_119153, NM(550), SITE(197201)), NM(2267), SITE(197202)), NM(1223), SITE(197203)), ({ const Value t291445 = ({ Value t291441; t291441 = ({ const Value t291442 = get(c2_119153, NM(550), SITE(197204)); const Value t291443 = get(t291442, NM(3741), SITE(197205)); if (t291443.none()) goto L291440; ({ const Value t291444[] = {get(get(get(c2_119153, NM(550), SITE(197206)), NM(2267), SITE(197207)), NM(495), SITE(197208))}; call(t291443, t291442, t291444, uint32_t(1)); }); }); L291440: t291441; }); truthy(t291445) ? t291445 : Value(object()); })}; invoke(t291438, NM(76), SITE(197209), t291439, uint32_t(3)); }); }); set(t291437, NM(1137), t291436, SITE(197197)); } t291436; }); double u_119158 = Jpow(num(({ const Value t291446[] = {t_119154, Value((G.PULL_6416 + 0.1)), Value((G.PULL_6416 + 1.35))}; call(G.st3_6395, undefined, t291446, uint32_t(3)); })), 1.25); Value run9_119159 = get(c2_119153, NM(617), SITE(197210)); Value turn8_119160 = get(c2_119153, NM(4429), SITE(197211)); double jolt_119161 = (truthy(turn8_119160) ? ({ double t291447 = (std::sin((num(T6_119155) * 46.0)) * 0.006); (t291447 + (std::sin((num(T6_119155) * 31.0)) * 0.004)); }) : (truthy(run9_119159) ? ({ double t291449 = (std::sin((num(T6_119155) * 83.0)) * 0.0022); (t291449 * (1.0 + (2.5 * std::exp(((-num(({ const Value t291448 = get(c2_119153, NM(2364), SITE(197212)); truthy(t291448) ? t291448 : Value(0.0); }))) * 1.6))))); }) : 0.0));
(void)({ const Value t291450 = p_119152; ({ const Value t291451[] = {Value(G.D0_6420), Value(G.FLOOR4_6423), Value(({ double t291452 = G.D1_6421; (t291452 - G.D0_6420); })), Value((({ double t291453 = G.DH2_6422; (t291453 - G.FLOOR4_6423); }) + 0.0)), Value(function(w22250, "", 1, {t_119154, Value(jolt_119161), car3_119157, c2_119153, Value(u_119158), T6_119155, L5_119156}, 2))}; invoke(t291450, NM(121), SITE(197213), t291451, uint32_t(5)); }); });
(void)({ const Value t291454[] = {p_119152, c2_119153, Value(true)}; call(G.hens_6427, undefined, t291454, uint32_t(3)); });
return undefined;
}
// function 185362
Value w22283(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_119285 = c.fn->held_()[0];  Value v_119300 = c[0]; Value i_119301 = c[1]; 
return Value(double(i32(num(({ const Value t291775[] = {Value((num(v_119300) * num(element(listed({Value(0.2), Value(0.22), Value(0.3)}), i_119301)))), v_119300, G22_119285}; call(G.mix31_6393, undefined, t291775, uint32_t(3)); }))) | i32(0.0)));
}
// function 186364
Value w22384(const Call& c) { Globals& G = *now_; (void)c;   const Value low9_119792 = c.fn->held_()[0]; const double H7_119799 = num(c.fn->held_()[1]);  Value p2_119800 = c[0]; 
Value A3_119801 = (truthy(low9_119792) ? listed({Value((-1.4)), Value(1.5)}) : listed({Value(1.64), Value(4.54)}));
(void)({ const Value t293255 = p2_119800; ({ Arr* t293256 = array(6); t293256->push(Value((0.05 * H7_119799))); t293256->push(Value(0.05)); t293256->push(Value(0.026)); spread(t293256, A3_119801); t293256->push(G.INK18_6447); t293256->push(Value(0.016)); const Value t293256r = invoke(t293255, NM(275), SITE(198710), t293256->a, uint32_t(t293256->n)); keep(t293256); t293256r; }); });
(void)({ const Value t293257 = p2_119800; ({ Arr* t293258 = array(6); t293258->push(Value((0.05 * H7_119799))); t293258->push(Value(0.05)); t293258->push(Value(0.026)); spread(t293258, A3_119801); t293258->push(TX(17669)); t293258->push(Value(0.01)); const Value t293258r = invoke(t293257, NM(275), SITE(198711), t293258->a, uint32_t(t293258->n)); keep(t293258); t293258r; }); });
(void)({ const Value t293259 = p2_119800; ({ const Value t293260[] = {TX(17670), ({ const Value t293261 = p2_119800; ({ const Value t293262[] = {Value((-0.041)), Value(0.0), Value(0.041), Value(0.0), listed({Value(0.0), TX(17671)}), listed({Value(0.45), TX(17672)}), listed({Value(1.0), TX(17673)})}; invoke(t293261, NM(127), SITE(198712), t293262, uint32_t(7)); }); })}; invoke(t293259, NM(550), SITE(198713), t293260, uint32_t(2)); }); });
(void)({ const Value t293263 = p2_119800; ({ const Value t293264[] = {Value(0.0), Value(0.095), Value(0.041), Value(0.015), TX(17674)}; invoke(t293263, NM(549), SITE(198714), t293264, uint32_t(5)); }); });
(void)({ const Value t293265 = p2_119800; ({ const Value t293266[] = {Value(0.0), Value(0.093), Value(0.035), Value(0.011), TX(17675), Value(0.0)}; invoke(t293265, NM(549), SITE(198715), t293266, uint32_t(6)); }); });
return undefined;
}
// heapOf 186552
Value w22429(const Call& c) { Globals& G = *now_; (void)c;     Value v_119955 = c[0]; 
double n3_119956 = Jmax(0.0, std::floor((num(v_119955) / G.PACK_6478)));
return made(SHAPE(3070), {Value(n3_119956), Value(Jmax(0.0, (num(v_119955) - (n3_119956 * G.PACK_6478)))), v_119955});
}
// busy 186653
Value w22441(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(get(self, NM(876), SITE(198878))) && ({ Value t293584 = get(self, NM(174), SITE(198879)); less(t293584, get(get(self, NM(876), SITE(198880)), NM(101), SITE(198881)), 0); })));
}
// function 187357
Value w22534(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value b_120361 = c.fn->held_()[0]; const Value lit8_120362 = c.fn->held_()[1];  Value p2_120363 = c[0]; 
if (!truthy(b_120361)) {
(void)({ const Value t294624 = p2_120363; ({ const Value t294625[] = {Value(0.0), Value(0.06), Value(0.5), Value(0.007)}; invoke(t294624, NM(239), SITE(199635), t294625, uint32_t(4)); }); });
}
(void)({ const Value t294626[] = {p2_120363, Value(0.215), made(SHAPE(345), {Value(toStr(get(get(self, NM(550), SITE(199636)), NM(3448), SITE(199637))))})}; call(G.trophy_6369, undefined, t294626, uint32_t(3)); });
if (less(lit8_120362, Value(0.02), 1)) {
(void)({ const Value t294627 = p2_120363; ({ const Value t294628[] = {Value((-0.02)), Value(0.14), Value(0.035), listed({Value(255.0), Value(250.0), Value(226.0)}), Value((0.5 * num(lit8_120362)))}; invoke(t294627, NM(524), SITE(199638), t294628, uint32_t(5)); }); });
}
return undefined;
}
// mid5 187410
Value w22539(const Call& c) { Globals& G = *now_; (void)c;     Value q2_120385 = c[0]; 
return Value((num(({ Value t294657 = get(({ Value t294655 = G.ART2_708; element(t294655, get(q2_120385, NM(495), SITE(199651))); }), NM(394), SITE(199652)); add(t294657, get(({ Value t294656 = G.ART2_708; element(t294656, get(q2_120385, NM(495), SITE(199653))); }), NM(166), SITE(199654))); })) / 2.0));
}
// back 187608
Value w22569(const Call& c) { Globals& G = *now_; (void)c;     Value p_120554 = c[0]; Value w_120555 = c[1]; Value h4_120556 = c[2]; 
(void)({ const Value t294989[] = {p_120554, w_120555, h4_120556, TX(17874), TX(17875)}; call(G.night10_6539, undefined, t294989, uint32_t(5)); });
{ double i_120557 = 0.0;
for (; (i_120557 < 16.0); (i_120557 = (i_120557 + 1.0))) {
(void)({ const Value t294991 = p_120554; ({ const Value t294992[] = {Value((i_120557 * 0.8)), Value((0.5 + (0.4 * num(({ const Value t294993[] = {Value(1.0), Value(i_120557)}; call(G.hash_268, undefined, t294993, uint32_t(2)); }))))), Value((0.5 + (0.3 * num(({ const Value t294994[] = {Value(2.0), Value(i_120557)}; call(G.hash_268, undefined, t294994, uint32_t(2)); }))))), TX(17876), Value(0.0)}; invoke(t294991, NM(171), SITE(199782), t294992, uint32_t(5)); }); });
} }
{ double i_120558 = 0.0;
for (; (i_120558 < 9.0); (i_120558 = (i_120558 + 1.0))) {
(void)({ const Value t294996 = p_120554; ({ const Value t294997[] = {Value(({ double t294999 = (0.6 + (i_120558 * 1.2)); (t294999 + (0.5 * num(({ const Value t294998[] = {Value(3.0), Value(i_120558)}; call(G.hash_268, undefined, t294998, uint32_t(2)); })))); })), Value((0.95 + (0.3 * num(({ const Value t295000[] = {Value(4.0), Value(i_120558)}; call(G.hash_268, undefined, t295000, uint32_t(2)); }))))), Value(0.05), Value(0.05), (truthy(Jmod(i_120558, 3.0)) ? TX(4418) : TX(17877)), Value(0.0)}; invoke(t294996, NM(61), SITE(199783), t294997, uint32_t(6)); }); });
} }
(void)({ const Value t295001 = p_120554; ({ const Value t295002[] = {Value((-0.1)), Value(0.3), add(w_120555, Value(0.2)), Value(0.32), TX(17878), Value(0.0)}; invoke(t295001, NM(61), SITE(199784), t295002, uint32_t(6)); }); });
(void)({ const Value t295003[] = {p_120554, w_120555, TX(17879), Value(0.34)}; call(G.tarmac2_6541, undefined, t295003, uint32_t(4)); });
(void)({ const Value t295004 = p_120554; ({ const Value t295005[] = {Value((-0.1)), Value(0.3), add(w_120555, Value(0.2)), Value(0.025), TX(2715), Value(0.0)}; invoke(t295004, NM(61), SITE(199785), t295005, uint32_t(6)); }); });
{ double a2_120559 = 0.3;
for (; less(Value(a2_120559), w_120555, 0); (void)(a2_120559 = (a2_120559 + 1.35))) {
(void)({ const Value t295007 = p_120554; ({ const Value t295008[] = {Value(a2_120559), Value(0.34), Value(0.07), Value(0.44), TX(5023)}; invoke(t295007, NM(61), SITE(199786), t295008, uint32_t(5)); }); });
} }
(void)({ const Value t295009 = p_120554; ({ const Value t295010[] = {Value((-0.1)), Value(0.62), add(w_120555, Value(0.2)), Value(0.17), ({ const Value t295011 = p_120554; ({ const Value t295012[] = {Value(0.0), Value(0.62), Value(0.0), Value(0.79), listed({Value(0.0), TX(5023)}), listed({Value(0.5), TX(4612)}), listed({Value(1.0), TX(1829)})}; invoke(t295011, NM(127), SITE(199787), t295012, uint32_t(7)); }); })}; invoke(t295009, NM(61), SITE(199788), t295010, uint32_t(5)); }); });
(void)({ const Value t295013 = p_120554; ({ const Value t295014[] = {Value((-0.1)), Value(0.695), add(w_120555, Value(0.2)), Value(0.02), TX(1840), Value(0.0)}; invoke(t295013, NM(61), SITE(199789), t295014, uint32_t(6)); }); });
(void)({ const Value t295015 = p_120554; ({ const Value t295016[] = {Value(0.42), Value(0.3), Value(0.07), Value(1.5), TX(4470)}; invoke(t295015, NM(61), SITE(199790), t295016, uint32_t(5)); }); });
(void)({ const Value t295017 = p_120554; ({ const Value t295018[] = {Value(1.12), Value(0.3), Value(0.07), Value(1.5), TX(4470)}; invoke(t295017, NM(61), SITE(199791), t295018, uint32_t(5)); }); });
(void)({ const Value t295019 = p_120554; ({ const Value t295020[] = {Value(0.2), Value(1.35), Value(1.2), Value(0.72), TX(17830), G.INK21_6520, Value(0.04)}; invoke(t295019, NM(61), SITE(199792), t295020, uint32_t(7)); }); });
(void)({ const Value t295021 = p_120554; ({ const Value t295022[] = {Value(0.25), Value(1.4), Value(1.1), Value(0.62), Value(0.0), TX(4473), Value(0.03), Value(0.02)}; invoke(t295021, NM(61), SITE(199793), t295022, uint32_t(8)); }); });
(void)({ const Value t295023 = p_120554; ({ const Value t295024[] = {TX(17880), Value(0.8), Value(1.6), Value(0.3), TX(17881)}; invoke(t295023, NM(174), SITE(199794), t295024, uint32_t(5)); }); });
return undefined;
}
// live 187718
Value w22579(const Call& c) { Globals& G = *now_; (void)c;     Value p_120591 = c[0]; Value t_120592 = c[1]; 
bool dead2_120593 = less(t_120592, Value(1.9), 1); Value on14_120594 = ({ const Value t295141[] = {Value((1.0 - ((num(t_120592) - 1.9) * 6.0)))}; call(G.clamp61_6521, undefined, t295141, uint32_t(1)); }); double hit3_120595 = ({ double t295142 = (1.0 - (std::fabs((num(t_120592) - 3.62)) * 9.0)); Jmax(Jmax(0.0, t295142), (1.0 - (std::fabs((num(t_120592) - 4.37)) * 9.0))); });
(void)({ const Value t295143[] = {p_120591, Value(3.95), TX(2775), made(SHAPE(3081), {t_120592, Value((-1.0)), (less(t_120592, Value(5.0), 0) ? TX(1396) : TX(1381)), (less(t_120592, Value(5.0), 0) ? Value(0.0) : TX(1139))})}; call(G.man2_6530, undefined, t295143, uint32_t(4)); });
(void)({ const Value t295144[] = {p_120591, Value(1.55), TX(17898), made(SHAPE(3082), {TX(4384), TX(17899), TX(16966), Value(1.0), TX(17900), TX(16965), G.L_6528, t_120592, TX(1076), (less(t_120592, Value(3.2), 0) ? made(SHAPE(1694), {Value(0.16), listed({Value(0.42), Value(((-0.3) + ((0.03 * num(({ const Value t295145[] = {Value((num(t_120592) * 13.0))}; call(G.sin10_6525, undefined, t295145, uint32_t(1)); }))) * (dead2_120593 ? 0.0 : 1.0))))}), listed({Value(0.36), Value((-0.32))}), Value(0.2)}) : (less(t_120592, Value(4.9), 0) ? made(SHAPE(1694), {Value(0.2), listed({Value(0.52), Value((0.18 - (0.32 * hit3_120595)))}), listed({Value(0.3), Value((-0.34))}), Value(0.2)}) : made(SHAPE(1694), {Value((-0.04)), listed({Value(0.04), Value((0.2 + (0.015 * num(({ const Value t295146[] = {Value((num(t_120592) * 9.0))}; call(G.sin10_6525, undefined, t295146, uint32_t(1)); })))))}), listed({Value((-0.02)), Value((-0.4))}), Value(0.15)})))})}; call(G.man2_6530, undefined, t295144, uint32_t(4)); });
(void)({ const Value t295147 = p_120591; ({ const Value t295148[] = {Value(1.85), Value(0.0), Value(function(w22580, "", 1, {Value(dead2_120593), Value(hit3_120595), on14_120594}, 2))}; invoke(t295147, NM(664), SITE(199837), t295148, uint32_t(3)); }); });
if (dead2_120593) {
(void)({ const Value t295149[] = {p_120591, t_120592, Value(2.7), Value(1.34), Value(6.0), Value(0.34), Value(0.1), listed({Value(96.0), Value(98.0), Value(100.0)}), Value((0.55 * num(({ const Value t295150[] = {Value(((num(t_120592) - 1.9) * 2.0))}; call(G.clamp61_6521, undefined, t295150, uint32_t(1)); })))), Value(0.22), Value(0.5)}; call(G.smoke5_6537, undefined, t295149, uint32_t(11)); });
}
return undefined;
}
// live 188100
Value w22645(const Call& c) { Globals& G = *now_; (void)c;     Value p_120755 = c[0]; Value t_120756 = c[1]; 
(void)({ const Value t295550[] = {p_120755, made(SHAPE(1199), {Value(15.0), Value(1.0)}), Value(8.2), Value(1.0)}; call(G.auto_6534, undefined, t295550, uint32_t(4)); });
(void)({ const Value t295551[] = {p_120755, Value(2.0), TX(4728), made(SHAPE(3091), {t_120756, Value((less(t_120756, Value(2.0), 0) ? 1.0 : (-1.0))), (less(t_120756, Value(2.0), 0) ? TX(530) : (less(t_120756, Value(4.4), 0) ? TX(1129) : TX(1261)))})}; call(G.man2_6530, undefined, t295551, uint32_t(4)); });
return undefined;
}
// now 188733
Value w22755(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_121024 = get(get(self, NM(704), SITE(200335)), NM(101), SITE(200336)); Value u_121025 = ({ const Value t296401[] = {Value(((num(get(self, NM(174), SITE(200337))) - num(e_121024)) + 0.5))}; call(G.clamp61_6521, undefined, t296401, uint32_t(1)); });
return (({ Value t296403 = get(self, NM(174), SITE(200339)); less(t296403, Value((num(e_121024) - 0.5)), 0); }) ? get(self, NM(174), SITE(200338)) : Value(({ Value t296402 = add(Value((num(e_121024) - 0.5)), u_121025); (num(t296402) - ((num(u_121025) * num(u_121025)) / 2.0)); })));
}
// sleeve 188809
Value w22767(const Call& c) { (void)c;     Value p_121066 = c[0]; Value q2_121067 = c[1]; Value c2_121068 = c[2]; Value w_121069 = c[3]; 
return ({ const Value t296486 = p_121066; ({ const Value t296487[] = {q2_121067, c2_121068, w_121069}; invoke(t296486, NM(570), SITE(200453), t296487, uint32_t(3)); }); });
}
// function 189380
Value w22831(const Call& c) { (void)c;   const Value s2_121342 = c.fn->held_()[0];  Value p2_121344 = c[0]; 
(void)({ const Value t297034 = p2_121344; ({ const Value t297035[] = {s2_121342, Value(0.25), Value(0.02), Value(0.2), TX(18175), TX(11), Value(500.0)}; invoke(t297034, NM(174), SITE(200718), t297035, uint32_t(7)); }); });
return undefined;
}
// kiosk 189607
Value w22871(const Call& c) { (void)c;     Value q2_121439 = c[0]; 
return made(SHAPE(3125), {listed({Value(0.75), Value(0.5), Value(0.34)}), Value(5.4), Value(0.5), listed({Value(224.0), Value(210.0), Value(190.0)}), listed({listed({Value(2.9), Value(1.7), Value(1.7), Value(1.2), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.35)})}), listed({listed({Value(0.5), TX(4897), Value((-20.0)), Value(0.2), Value(0.9)}), listed({Value(1.6), TX(4708), Value((-9.0)), Value(0.6)}), listed({Value(3.2), TX(5030), Value((-17.0)), Value(0.1), Value(0.9)})}), Value(function(w22872, "back", 3, {}, 2)), Value(function(w22874, "live", 3, {}, 2))});
}
// mickrain 189711
Value w22891(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t297492[] = {Value(true)}; call(G.SHED_6607, undefined, t297492, uint32_t(1)); });
}
// hughnear 190605
Value w23044(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121906 = c[0]; 
return ({ const Value t298724[] = {Value(1.8), Value(0.0), Value(function(w23045, "", 4, {}, 2)), made(SHAPE(3187), {listed({Value(126.0), Value(122.0), Value(126.0)}), listed({listed({Value(0.8), Value(0.8), Value(1.0), Value(0.9), listed({Value(255.0), Value(236.0), Value(204.0)}), Value(0.55)}), listed({Value(0.1), Value(0.1), Value(0.8), Value(0.6), listed({Value(255.0), Value(150.0), Value(80.0)}), Value(0.4)})}), listed({listed({Value(1.2), TX(4709), Value((-18.0)), Value(0.8), Value(0.6)})}), Value(function(w23046, "live", 3, {}, 2)), Value(function(w23050, "over", 1, {}, 2))})}; call(G.FLAT3_6618, undefined, t298724, uint32_t(4)); });
}
// way 191711
Value w23261(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_122539 = c[0]; 
Value V5_122540 = get(self, NM(296), SITE(202687)); Value h4_122541 = get(self, NM(140), SITE(202688)); Value t_122542 = get(v_122539, NM(2224), SITE(202689)); Value me_122543 = (truthy(({ const Value t300439 = get(v_122539, NM(1137), SITE(202692)); !truthy(t300439) ? t300439 : t_122542; })) ? ({ const Value t300437 = self; ({ const Value t300438[] = {get(v_122539, NM(1137), SITE(202690))}; invoke(t300437, NM(1062), SITE(202691), t300438, uint32_t(1)); }); }) : null); Value time_122544 = (truthy(me_122543) ? ({ const Value t300440[] = {me_122543, get(({ const Value t300441 = self; ({ const Value t300442[] = {get(get(v_122539, NM(1830), SITE(202693)), NM(80), SITE(202694))}; invoke(t300441, NM(1830), SITE(202695), t300442, uint32_t(1)); }); }), NM(1556), SITE(202696))}; call(G.timeFor_6646, undefined, t300440, uint32_t(2)); }) : Value(0.0)); Value c2_122545 = get(element(get(v_122539, NM(2171), SITE(202697)), 0.0), NM(2168), SITE(202698)); Value enter2_122546 = element(c2_122545, 0.0); Value best2_122547 = get(v_122539, NM(2071), SITE(202699)); Value can5_122548 = ({ const Value t300443 = c2_122545; ({ const Value t300444[] = {Value(1.0)}; invoke(t300443, NM(74), SITE(202700), t300444, uint32_t(1)); }); });
Value body3_122549 = listed({({ const Value t300445 = self; ({ const Value t300446[] = {v_122539, TX(3297)}; invoke(t300445, NM(1961), SITE(202701), t300446, uint32_t(2)); }); }), glue({TX(18673), ({ const Value t300447[] = {get(v_122539, NM(39), SITE(202702))}; call(h4_122541, undefined, t300447, uint32_t(1)); }), TX(2803)}), glue({TX(18668), ({ const Value t300448 = self; ({ const Value t300449[] = {v_122539, time_122544}; invoke(t300448, NM(16), SITE(202703), t300449, uint32_t(2)); }); }), (truthy(t_122542) ? ({ const Value t300450 = self; ({ const Value t300451[] = {get(t_122542, NM(2233), SITE(202704)), get(v_122539, NM(2235), SITE(202705))}; invoke(t300450, NM(2258), SITE(202706), t300451, uint32_t(2)); }); }) : TX(2)), (truthy(t_122542) ? glue({TX(18674), (truthy(get(v_122539, NM(2235), SITE(202707))) ? TX(18675) : TX(18676)), TX(18677), ({ const Value t300452[] = {get(t_122542, NM(87), SITE(202708))}; call(G.___6649, undefined, t300452, uint32_t(1)); }), TX(18678), ({ const Value t300453[] = {Value(G.TOW2_5699)}; call(G.___6649, undefined, t300453, uint32_t(1)); }), TX(18679), (({ Value t300456 = get(get(V5_122540, NM(103), SITE(202709)), NM(2106), SITE(202710)); less(t300456, ({ Value t300455 = get(t_122542, NM(3), SITE(202711)); add(t300455, Value(G.KEEP9_5700)); }), 0); }) ? glue({TX(18680), ({ const Value t300454[] = {Value(G.KEEP9_5700)}; call(G.___6649, undefined, t300454, uint32_t(1)); }), TX(18681)}) : TX(2)), (truthy(get(v_122539, NM(227), SITE(202712))) ? TX(18682) : TX(2)), TX(2803)}) : TX(2)), TX(2848)}), (truthy(best2_122547) ? glue({TX(18683), ({ const Value t300457[] = {element(best2_122547, 0.0)}; call(G.clock6_6651, undefined, t300457, uint32_t(1)); }), TX(18684), ({ const Value t300458[] = {({ const Value t300459[] = {element(best2_122547, 1.0)}; call(G.ours2_5729, undefined, t300459, uint32_t(1)); })}; call(h4_122541, undefined, t300458, uint32_t(1)); }), TX(16746)}) : TX(2)), (truthy(get(v_122539, NM(1305), SITE(202716))) ? glue({TX(18685), ({ const Value t300462 = ({ const Value t300460 = get(v_122539, NM(1305), SITE(202713)); ({ const Value t300461[] = {Value(function(w23262, "", 1, {h4_122541}, 2))}; invoke(t300460, NM(16), SITE(202714), t300461, uint32_t(1)); }); }); ({ const Value t300463[] = {TX(16059)}; invoke(t300462, NM(17), SITE(202715), t300463, uint32_t(1)); }); }), TX(16746)}) : TX(2)), ({ const Value t300464 = self; ({ const Value t300465[] = {get(v_122539, NM(2202), SITE(202717))}; invoke(t300464, NM(2236), SITE(202718), t300465, uint32_t(1)); }); }), (truthy(get(v_122539, NM(1137), SITE(202730))) ? glue({TX(18686), get(get(v_122539, NM(1137), SITE(202719)), NM(80), SITE(202720)), TX(18687), ({ const Value t300466[] = {({ const Value t300467[] = {get(get(v_122539, NM(1137), SITE(202721)), NM(495), SITE(202722))}; call(G.ours2_5729, undefined, t300467, uint32_t(1)); })}; call(h4_122541, undefined, t300466, uint32_t(1)); }), TX(18688), get(v_122539, NM(495), SITE(202723)), TX(18689), get(v_122539, NM(1223), SITE(202724)), TX(18690), (truthy(get(enter2_122546, NM(442), SITE(202726))) ? ({ const Value t300468[] = {get(enter2_122546, NM(442), SITE(202725))}; call(h4_122541, undefined, t300468, uint32_t(1)); }) : TX(18691)), TX(66), ({ const Value t300469 = V5_122540; ({ const Value t300470[] = {({ const Value t300471[] = {get(V5_122540, NM(103), SITE(202727)), get(v_122539, NM(1137), SITE(202728))}; call(G.asLeft_5972, undefined, t300471, uint32_t(2)); })}; invoke(t300469, NM(4457), SITE(202729), t300470, uint32_t(1)); }); }), TX(5149)}) : TX(2)), glue({TX(18668), ({ const Value t300474 = ({ const Value t300472 = can5_122548; ({ const Value t300473[] = {Value(function(w23263, "", 1, {V5_122540}, 2))}; invoke(t300472, NM(16), SITE(202731), t300473, uint32_t(1)); }); }); ({ const Value t300475[] = {TX(2)}; invoke(t300474, NM(17), SITE(202732), t300475, uint32_t(1)); }); }), TX(2848)})});
return made(SHAPE(3222), {get(v_122539, NM(107), SITE(202733)), get(v_122539, NM(1635), SITE(202734)), get(v_122539, NM(158), SITE(202735)), ({ const Value t300476 = body3_122549; ({ const Value t300477[] = {TX(2)}; invoke(t300476, NM(17), SITE(202736), t300477, uint32_t(1)); }); }), ({ const Value t300478 = V5_122540; ({ const Value t300479[] = {enter2_122546, (truthy(get(enter2_122546, NM(442), SITE(202737))) ? TX(2) : TX(18692))}; invoke(t300478, NM(2176), SITE(202738), t300479, uint32_t(2)); }); })});
}
// function 192351
Value w23379(const Call& c) { Globals& G = *now_; (void)c;   const Value i_122963 = c.fn->held_()[0]; const Value coat3_122965 = c.fn->held_()[1]; const double a2_122966 = num(c.fn->held_()[2]);  Value p3_122968 = c[0]; 
return ({ const Value t301383[] = {p3_122968, made(SHAPE(1199), {i_122963, coat3_122965}), Value(0.0), Value(1.0), made(SHAPE(3239), {Value(true), Value((a2_122966 * 3.0)), Value(1.0)}), Value(0.0001)}; call(G.auto_6534, undefined, t301383, uint32_t(6)); });
}
// none 192366
Value w23381(const Call& c) { (void)c;     Value q2_122970 = c[0]; 
return made(SHAPE(3242), {Value(7.6), Value(0.5), listed({Value(150.0), Value(146.0), Value(144.0)}), listed({listed({Value(3.7), Value(1.6), Value(2.6), Value(2.1), listed({Value(255.0), Value(228.0), Value(176.0)}), Value(0.62)}), listed({Value(3.7), Value(0.1), Value(2.4), Value(0.6), listed({Value(255.0), Value(228.0), Value(176.0)}), Value(0.4)})}), Value(6.5), listed({listed({Value(0.8), TX(4709), Value((-12.0)), Value(0.7)}), listed({Value(4.2), TX(4713), Value((-14.0)), Value(0.4)})}), Value(function(w23382, "back", 3, {}, 2)), Value(function(w23384, "live", 2, {}, 2)), Value(function(w23385, "over", 1, {}, 2))});
}
// shelf 192972
Value w23491(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_123176 = c[0]; Value moves_123177 = c[1]; Value to2_123178 = c[2]; 
Value s2_123179 = get(self, NM(103), SITE(204210)); Value car3_123180 = ({ const Value t302329 = ({ const Value t302327 = get(s2_123179, NM(1508), SITE(204211)); ({ const Value t302328[] = {Value(function(w23492, "", 1, {}, 2))}; invoke(t302327, NM(208), SITE(204212), t302328, uint32_t(1)); }); }); truthy(t302329) ? t302329 : element(get(s2_123179, NM(1508), SITE(204213)), 0.0); }); Value l_123181 = ({ const Value t302335 = ({ const Value t302330 = global(NM(50), SITE(204214)); ({ const Value t302331[] = {({ const Value t302333 = ({ const Value t302332 = moves_123177; truthy(t302332) ? t302332 : Value(array()); }); ({ const Value t302334[] = {Value(function(w23493, "", 2, {}, 2)), Value(object())}; invoke(t302333, NM(132), SITE(204215), t302334, uint32_t(2)); }); })}; invoke(t302330, NM(71), SITE(204216), t302331, uint32_t(1)); }); }); ({ const Value t302336[] = {Value(function(w23494, "", 1, {}, 2))}; invoke(t302335, NM(70), SITE(204217), t302336, uint32_t(1)); }); }); Value b_123182 = get(get(self, NM(1898), SITE(204218)), NM(476), SITE(204219));
if (truthy(to2_123178)) {
(void)({ Value t302340 = get(b_123182, NM(105), SITE(204222)); ({ const Value t302339 = ({ const Value t302337 = global(NM(2604), SITE(204220)); ({ const Value t302338[] = {to2_123178}; invoke(t302337, NM(2605), SITE(204221), t302338, uint32_t(1)); }); }); set(t302340, NM(1127), t302339, SITE(204223)); t302339; }); });
} else {
(void)eraseName(get(b_123182, NM(105), SITE(204224)), NM(1127));
}
(void)({ const Value t302341 = b_123182; ({ const Value t302342[] = {TX(17595), (truthy(to2_123178) ? TX(14143) : TX(17792))}; invoke(t302341, NM(106), SITE(204225), t302342, uint32_t(2)); }); });
(void)({ const Value t302343 = get(self, NM(1898), SITE(204226)); ({ const Value t302344[] = {made(SHAPE(3257), {key7_123176, get(s2_123179, NM(2106), SITE(204227)), Value(({ Value t302347 = get(s2_123179, NM(2106), SITE(204228)); (num(t302347) - num(({ const Value t302345 = l_123181; ({ const Value t302346[] = {Value(function(w23495, "", 2, {}, 2)), Value(0.0)}; invoke(t302345, NM(132), SITE(204229), t302346, uint32_t(2)); }); }))); })), l_123181, ({ const Value t302351 = ({ Value t302349; t302349 = ({ const Value t302350 = get(s2_123179, NM(2175), SITE(204230)); if (t302350.none()) goto L302348; get(t302350, NM(12), SITE(204231)); }); L302348: t302349; }); truthy(t302351) ? t302351 : Value(0.0); }), ({ const Value t302353 = car3_123180; !truthy(t302353) ? t302353 : made(SHAPE(1199), {get(car3_123180, NM(495), SITE(204232)), ({ const Value t302352[] = {car3_123180}; call(G.coatOf2_5799, undefined, t302352, uint32_t(1)); })}); }), Value(function(w23496, "words", 1, {}, 2)), G.__2_6723})}; invoke(t302343, NM(716), SITE(204233), t302344, uint32_t(1)); }); });
return TX(18927);
}
// main 193013
Value w23507(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_123218 = c[0]; Value t302427 = c[1]; if (t302427.undef()) t302427 = TX(2); Value small11_123219 = t302427; 
if (!truthy(c2_123218)) {
return TX(2);
}
double n3_123220 = (num(({ const Value t302428 = get(self, NM(100), SITE(204305)); ({ const Value t302429[] = {c2_123218}; invoke(t302428, NM(2), SITE(204306), t302429, uint32_t(1)); }); })) - 1.0);
return glue({TX(18960), Value(n3_123220), TX(14229), (truthy(get(c2_123218, NM(442), SITE(204307))) ? TX(2957) : TX(2)), TX(5143), ({ const Value t302430[] = {get(c2_123218, NM(2169), SITE(204308))}; call(G.h3_6722, undefined, t302430, uint32_t(1)); }), (truthy(({ const Value t302432[] = {c2_123218}; call(G.sum4_6725, undefined, t302432, uint32_t(1)); })) ? glue({TX(18961), ({ const Value t302431[] = {c2_123218}; call(G.sum4_6725, undefined, t302431, uint32_t(1)); }), TX(66)}) : TX(2)), (truthy(({ const Value t302435 = get(c2_123218, NM(442), SITE(204310)); truthy(t302435) ? t302435 : small11_123219; })) ? glue({TX(2963), ({ const Value t302433[] = {({ const Value t302434 = get(c2_123218, NM(442), SITE(204309)); truthy(t302434) ? t302434 : small11_123219; })}; call(G.h3_6722, undefined, t302433, uint32_t(1)); }), TX(2964)}) : TX(2)), TX(5149)});
}
// side8 193110
Value w23557(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_123313 = c.fn->held_()[0];  const Value t302833 = c[0]; needObject(t302833); Value i_123320 = get(t302833, NM(495), SITE(204705)); Value coat3_123321 = get(t302833, NM(1223), SITE(204706)); Value by3_123322 = get(t302833, NM(1625), SITE(204707)); Value name_123323 = c[1]; Value dial_123324 = c[2]; Value wait_123325 = c[3]; Value note2_123326 = c[4]; 
return glue({TX(14813), ({ const Value t302834[] = {made(SHAPE(3263), {i_123320, coat3_123321, by3_123322})}; call(G.pic3_6715, undefined, t302834, uint32_t(1)); }), TX(14161), ({ const Value t302835[] = {name_123323}; call(G.h3_6722, undefined, t302835, uint32_t(1)); }), TX(14815), ({ const Value t302836[] = {note2_123326}; call(G.h3_6722, undefined, t302836, uint32_t(1)); }), TX(66), (truthy(({ const Value t302839 = dial_123324; !truthy(t302839) ? t302839 : get(r4_123313, NM(2290), SITE(204709)); })) ? glue({TX(19021), ({ const Value t302837 = dial_123324; ({ const Value t302838[] = {Value(2.0)}; invoke(t302837, NM(437), SITE(204708), t302838, uint32_t(1)); }); }), TX(19022)}) : TX(2)), TX(17600), ({ const Value t302840[] = {wait_123325}; call(G.h3_6722, undefined, t302840, uint32_t(1)); }), TX(19023)});
}
// function 193154
Value w23574(const Call& c) { Globals& G = *now_; (void)c;     Value x_123376 = c[0]; 
return glue({TX(19087), (truthy(get(x_123376, NM(2307), SITE(204823))) ? TX(14091) : TX(2)), TX(5097), ({ const Value t302954[] = {get(x_123376, NM(174), SITE(204824))}; call(G.h3_6722, undefined, t302954, uint32_t(1)); }), TX(2803)});
}
// here 193183
Value w23601(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123417 = c[0]; 
Value who3_123418 = ({ const Value t303071 = ({ Value t303070 = made(SHAPE(1187), {TX(3154)}); element(t303070, get(get(self, NM(636), SITE(204955)), NM(673), SITE(204956))); }); truthy(t303071) ? t303071 : get(get(self, NM(636), SITE(204957)), NM(673), SITE(204958)); }); Value heard_123419 = ({ const Value t303072 = get(v_123417, NM(2171), SITE(204959)); ({ const Value t303073[] = {Value(function(w23602, "", 1, {}, 2))}; invoke(t303072, NM(208), SITE(204960), t303073, uint32_t(1)); }); }); Value l_123421 = Value(array());
if (!truthy(heard_123419)) {
return TX(2);
}
for (Walk t303074(get(v_123417, NM(2171), SITE(204961))); t303074.next();) { Value g_123432 = t303074.now();
for (Walk t303075(get(g_123432, NM(2168), SITE(204962))); t303075.next();) { Value c2_123433 = t303075.now();
if (truthy(({ const Value t303076 = get(c2_123433, NM(1131), SITE(204963)); !truthy(t303076) ? t303076 : Value(equal(f23603(get(c2_123433, NM(1131), SITE(204964))), who3_123418)); }))) {
{
Value k_123434 = element(get(c2_123433, NM(1131), SITE(204965)), 0.0);
(void)({ const Value t303077 = l_123421; ({ const Value t303078[] = {({ Obj* t303079 = object(3); copyInto(t303079, c2_123433); t303079->put(NM(742), (!equal(k_123434, TX(1076)) ? get(c2_123433, NM(742), SITE(204966)) : (equal(who3_123418, TX(3154)) ? ({ const Value t303080 = get(c2_123433, NM(742), SITE(204967)); ({ const Value t303081[] = {regex(TX(19118), ""), TX(2)}; invoke(t303080, NM(1654), SITE(204968), t303081, uint32_t(2)); }); }) : (truthy(({ const Value t303082 = regex(TX(19120), ""); ({ const Value t303083[] = {get(c2_123433, NM(742), SITE(204969))}; invoke(t303082, NM(72), SITE(204970), t303083, uint32_t(1)); }); })) ? TX(19119) : TX(2))))); t303079->put(NM(2169), (equal(k_123434, TX(1076)) ? get(g_123432, NM(107), SITE(204971)) : (equal(k_123434, TX(4837)) ? glue({element(({ const Value t303084 = get(c2_123433, NM(2169), SITE(204972)); ({ const Value t303085[] = {TX(1)}; invoke(t303084, NM(20), SITE(204973), t303085, uint32_t(1)); }); }), 0.0), TX(19121)}) : (equal(k_123434, TX(4836)) ? element(({ const Value t303086 = get(c2_123433, NM(2169), SITE(204974)); ({ const Value t303087[] = {TX(3850)}; invoke(t303086, NM(20), SITE(204975), t303087, uint32_t(1)); }); }), 0.0) : (equal(k_123434, TX(3139)) ? glue({TX(19122), element(({ const Value t303088 = get(g_123432, NM(39), SITE(204976)); ({ const Value t303089[] = {TX(2883)}; invoke(t303088, NM(20), SITE(204977), t303089, uint32_t(1)); }); }), 0.0)}) : get(c2_123433, NM(2169), SITE(204978))))))); Value{t303079}; })}; invoke(t303077, NM(2), SITE(204979), t303078, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t303092 = ({ const Value t303090 = get(heard_123419, NM(2168), SITE(204980)); ({ const Value t303091[] = {Value(function(w23604, "", 1, {who3_123418}, 2))}; invoke(t303090, NM(70), SITE(204981), t303091, uint32_t(1)); }); }); set(heard_123419, NM(2168), t303092, SITE(204982)); t303092; });
if (equal(who3_123418, TX(3154))) {
(void)({ const Value t303095 = ({ const Value t303093 = get(v_123417, NM(2171), SITE(204983)); ({ const Value t303094[] = {Value(function(w23605, "", 1, {}, 2))}; invoke(t303093, NM(70), SITE(204984), t303094, uint32_t(1)); }); }); set(v_123417, NM(2171), t303095, SITE(204985)); t303095; });
}
(void)({ const Value t303096 = l_123421; ({ const Value t303097[] = {Value(function(w23606, "", 2, {}, 2))}; invoke(t303096, NM(78), SITE(204986), t303097, uint32_t(1)); }); });
Value name_123422 = ({ Value t303099; t303099 = element(({ const Value t303101 = ({ const Value t303100 = element(G.HANDS_5754, who3_123418); if (t303100.none()) goto L303098; get(t303100, NM(91), SITE(204987)); }); ({ const Value t303102[] = {TX(67)}; invoke(t303101, NM(20), SITE(204988), t303102, uint32_t(1)); }); }), 0.0); L303098: t303099; }); Value head6_123423 = (equal(who3_123418, TX(3154)) ? TX(19123) : glue({TX(19124), name_123422, TX(19125)})); Value text2_123424 = get(heard_123419, NM(39), SITE(204989)); Value risk_123425 = ({ Arr* t303103 = array(1); spread(t303103, ({ const Value t303104[] = {({ const Value t303107 = ({ const Value t303105 = l_123421; ({ const Value t303106[] = {Value(function(w23607, "", 1, {}, 2))}; invoke(t303105, NM(70), SITE(204990), t303106, uint32_t(1)); }); }); ({ const Value t303108[] = {Value(function(w23608, "", 1, {}, 2))}; invoke(t303107, NM(16), SITE(204991), t303108, uint32_t(1)); }); })}; construct(global(NM(306), SITE(204992)), t303104, uint32_t(1)); })); Value{t303103}; }); Value once3_123426 = (!equal(who3_123418, TX(3154)) ? get(element(G.HANDS_5754, who3_123418), NM(49), SITE(204993)) : (equal(lengthOf(risk_123425, SITE(204994)), Value(1.0)) ? element(risk_123425, 0.0) : TX(2))); Value mine7_123427 = (truthy(({ const bool t303112 = equal(who3_123418, TX(3154)); !t303112 ? Value(t303112) : once3_123426; })) ? glue({TX(19126), ({ const Value t303109 = element(once3_123426, 0.0); invoke(t303109, NM(2193), SITE(204995), nullptr, uint32_t(0)); }), ({ const Value t303110 = once3_123426; ({ const Value t303111[] = {Value(1.0)}; invoke(t303110, NM(74), SITE(204996), t303111, uint32_t(1)); }); })}) : once3_123426);
if (truthy(({ const bool t303113 = equal(who3_123418, TX(3154)); !t303113 ? Value(t303113) : once3_123426; }))) {
{
for (Walk t303114(l_123421); t303114.next();) { Value c2_123441 = t303114.now();
if (equal(get(c2_123441, NM(742), SITE(204997)), once3_123426)) {
(void)({ const Value t303115 = TX(2); set(c2_123441, NM(742), t303115, SITE(204998)); t303115; });
}
}
}
}
Value first4_123428 = ({ const Value t303116 = l_123421; ({ const Value t303117[] = {Value(0.0), Value(5.0)}; invoke(t303116, NM(74), SITE(204999), t303117, uint32_t(2)); }); }); Value more8_123429 = ({ const Value t303118 = l_123421; ({ const Value t303119[] = {Value(5.0)}; invoke(t303118, NM(74), SITE(205000), t303119, uint32_t(1)); }); });
(void)({ const Value t303120 = TX(2); set(heard_123419, NM(39), t303120, SITE(205001)); t303120; });
(void)({ const Value t303121 = TX(19127); set(heard_123419, NM(107), t303121, SITE(205002)); t303121; });
return glue({TX(19128), ({ const Value t303122[] = {head6_123423}; call(G.h3_6722, undefined, t303122, uint32_t(1)); }), TX(18964), ({ const Value t303123[] = {text2_123424}; call(G.h3_6722, undefined, t303123, uint32_t(1)); }), TX(2803), (truthy(({ const Value t303125 = lengthOf(l_123421, SITE(205003)); !truthy(t303125) ? t303125 : mine7_123427; })) ? glue({TX(2861), ({ const Value t303124[] = {mine7_123427}; call(G.h3_6722, undefined, t303124, uint32_t(1)); }), TX(2803)}) : TX(2)), (truthy(({ const Value t303127 = lengthOf(l_123421, SITE(205004)); truthy(t303127) ? t303127 : Value(equal(who3_123418, TX(3154))); })) ? TX(2) : glue({TX(19129), ({ const Value t303126[] = {name_123422}; call(G.h3_6722, undefined, t303126, uint32_t(1)); }), TX(19130)})), ({ const Value t303130 = ({ const Value t303128 = first4_123428; ({ const Value t303129[] = {Value(function(w23609, "", 1, {self}, 2))}; invoke(t303128, NM(16), SITE(205005), t303129, uint32_t(1)); }); }); ({ const Value t303131[] = {TX(2)}; invoke(t303130, NM(17), SITE(205006), t303131, uint32_t(1)); }); }), (truthy(lengthOf(more8_123429, SITE(205009))) ? ({ const Value t303132 = self; ({ const Value t303133[] = {glue({TX(19131), who3_123418}), TX(19132), Value(toStr(lengthOf(more8_123429, SITE(205007)))), TX(2), Value(function(w23610, "", 0, {more8_123429, self}, 2)), Value(true)}; invoke(t303132, NM(4477), SITE(205008), t303133, uint32_t(6)); }); }) : TX(2)), TX(2848)});
}
// function 193200
Value w23609(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_123442 = c[0]; 
return ({ const Value t303144 = self; ({ const Value t303145[] = {c2_123442}; invoke(t303144, NM(1494), SITE(205025), t303145, uint32_t(1)); }); });
}
// aDown 194735
Value w23781(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.holdA_6917 = (truthy(call(G.off2_6915, undefined, nullptr, uint32_t(0))) ? 4.0 : ((equal(get(G.S43_6763, NM(1221), SITE(206212)), TX(52)) && equal(call(G.phase_6942, undefined, nullptr, uint32_t(0)), Value(0.0))) ? 1.0 : 3.0)));
if ((G.holdA_6917 == 4.0)) {
(void)({ const Value t304394[] = {Value(!less(get(get(G.host4_6744, NM(219), SITE(206213)), NM(449), SITE(206214)), Value(0.0), 1))}; call(G.power_6916, undefined, t304394, uint32_t(1)); });
}
if ((G.holdA_6917 == 1.0)) {
{
if ((equal(get(get(G.host4_6744, NM(219), SITE(206215)), NM(38), SITE(206216)), Value(0.0)) && less(call(G.boxNow_6846, undefined, nullptr, uint32_t(0)), Value(2.0), 0))) {
(void)({ const Value t304395 = G.host4_6744; ({ const Value t304396[] = {TX(5200), made(SHAPE(119), {Value(1.0)})}; invoke(t304395, NM(2528), SITE(206217), t304396, uint32_t(2)); }); });
}
(void)({ const Value t304397 = G.host4_6744; ({ const Value t304398[] = {TX(3009), made(SHAPE(1209), {Value(6.0), Value(1.0)})}; invoke(t304397, NM(2528), SITE(206218), t304398, uint32_t(2)); }); });
(void)({ const Value t304399 = G.pa_6745; ({ const Value t304400[] = {Value(0.0), Value(0.8), TX(14423)}; invoke(t304399, NM(1173), SITE(206219), t304400, uint32_t(3)); }); });
}
}
if (truthy(({ const bool t304402 = (G.holdA_6917 == 3.0); !t304402 ? Value(t304402) : ({ const Value t304401[] = {get(G.host4_6744, NM(219), SITE(206220))}; call(G.isHand_6918, undefined, t304401, uint32_t(1)); }); }))) {
{
(void)(G.holdA_6917 = 5.0);
(void)call(G.handDown_6877, undefined, nullptr, uint32_t(0));
}
} else {
if ((((G.holdA_6917 == 3.0) && !equal(get(G.S43_6763, NM(1221), SITE(206221)), TX(52))) && (({ Value t304404 = ({ const Value t304403 = global(NM(218), SITE(206222)); invoke(t304403, NM(219), SITE(206223), nullptr, uint32_t(0)); }); (num(t304404) - num(G.handAt_6863)); }) > 600.0))) {
(void)({ const Value t304405[] = {Value(false)}; call(G.power_6916, undefined, t304405, uint32_t(1)); });
}
}
return undefined;
}
// RUMBLES 195419
Value w23942(const Call& c) { Globals& G = *now_; (void)c;      
Value c2_123901 = ({ const Value t305235 = G.rum_7150; invoke(t305235, NM(907), SITE(206974), nullptr, uint32_t(0)); });
return (!truthy(get(G.pad2_7151, NM(220), SITE(206976))) ? TX(19563) : (truthy(c2_123901) ? TX(19564) : (equal(c2_123901, null) ? TX(19565) : (truthy(get(G.rum_7150, NM(3851), SITE(206975))) ? TX(19566) : TX(19567)))));
}
// function 195559
Value w23993(const Call& c) { Globals& G = *now_; (void)c;     Value k_123957 = c[0]; 
return Value(({ Value t305520 = element(get(G.S43_6763, NM(829), SITE(207195)), k_123957); equal(t305520, element(G.MIX3_6759, k_123957)); }));
}
// paint 196161
Value w24056(const Call& c) { Globals& G = *now_; (void)c;     Value i_124020 = c[0]; Value v_124021 = c[1]; 
Value p_124022 = ({ const Value t305995 = G.store4_5146; ({ const Value t305996[] = {TX(557), Value(object())}; invoke(t305995, NM(75), SITE(207596), t305996, uint32_t(2)); }); });
(void)({ const Value t305997 = v_124021; put(p_124022, i_124020, t305997); t305997; });
(void)({ const Value t305998 = G.store4_5146; ({ const Value t305999[] = {TX(557), p_124022}; invoke(t305998, NM(76), SITE(207597), t305999, uint32_t(2)); }); });
(void)call(G.dress8_6779, undefined, nullptr, uint32_t(0));
return undefined;
}
// covered 196183
Value w24076(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(G.sheet9_6988));
}
// function 196514
Value w24127(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t306272 = G.held5_7118; invoke(t306272, NM(530), SITE(207865), nullptr, uint32_t(0)); });
(void)({ Value t306274; t306274 = ({ const Value t306275 = get(G.tour_7080, NM(4203), SITE(207866)); if (t306275.none()) goto L306273; invoke(t306275, NM(4191), SITE(207867), nullptr, uint32_t(0)); }); L306273: t306274; });
(void)({ const Value t306276[] = {Value(0.0)}; call(G.setGas_6831, undefined, t306276, uint32_t(1)); });
(void)({ const Value t306277[] = {Value(0.0)}; call(G.setBrake_6832, undefined, t306277, uint32_t(1)); });
(void)call(G.aUp_6920, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_6941, undefined, nullptr, uint32_t(0));
(void)f6851(Value(false));
(void)({ const Value t306278[] = {Value(false)}; call(G.horn2_6889, undefined, t306278, uint32_t(1)); });
(void)call(G.lampUp_6904, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 196685
Value w24180(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306531[] = {Value(false)}; call(G.horn2_6889, undefined, t306531, uint32_t(1)); });
}
// function 196692
Value w24185(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.cycBox_6968, undefined, nullptr, uint32_t(0));
}
void endOf36() {}
extern const Place PLACES36[] = {{(const void*)f35, "leafwork.js:79 plainOf"},
{(const void*)w37, "leafwork.js:84 function"},
{(const void*)w105, "traffic.js:56 function"},
{(const void*)w202, "bones.js:72 function"},
{(const void*)w218, "bones.js:90 function"},
{(const void*)f237, "carart.js:1320 spline"}, {(const void*)w237, "carart.js:1320 spline"},
{(const void*)f320, "carart.js:1543 sweep2"},
{(const void*)w449, "mould.js:24 function"},
{(const void*)w508, "germanykit.js:37 text"},
{(const void*)w556, "germanyview.js:122 function"},
{(const void*)f576, "pumproofs.js:48 wordOf"},
{(const void*)f596, "alpsview.js:115 crest3"},
{(const void*)f616, "window.js:20 ink2"},
{(const void*)f624, "germanyland.js:83 h4"},
{(const void*)f771, "road.js:49 could"},
{(const void*)f852, "roadcars.js:72 kindOf4"},
{(const void*)f860, "roadcars.js:89 shine2"},
{(const void*)f867, "roadcars.js:120 paintwork"},
{(const void*)w970, "figure.js:205 pouch"},
{(const void*)w982, "figure.js:207 corn"},
{(const void*)w989, "figure.js:208 gascan"},
{(const void*)f1060, "fauna.js:101 limb2"},
{(const void*)f1069, "fauna.js:159 horn3"},
{(const void*)f1190, "stationroom.js:83 empty"},
{(const void*)w1196, "stationroom.js:92 function"},
{(const void*)w1216, "stationkinds.js:146 rect"},
{(const void*)f1225, "roadstop.js:16 trace5"},
{(const void*)w1256, "roadstop.js:56 function"},
{(const void*)w1281, "restplace.js:41 function"},
{(const void*)w1295, "restplace.js:48 function"},
{(const void*)w1297, "restplace.js:50 function"},
{(const void*)g1348, "stationlocal.js:62 function"}, {(const void*)w1348, "stationlocal.js:62 function"},
{(const void*)w1365, "stationlocal.js:71 function"},
{(const void*)g1425, "stationlocal.js:114 function"}, {(const void*)w1425, "stationlocal.js:114 function"},
{(const void*)g1505, "stationlocal.js:161 function"}, {(const void*)w1505, "stationlocal.js:161 function"},
{(const void*)w1575, "stationwild.js:33 function"},
{(const void*)g1577, "stationwild.js:33 function"}, {(const void*)w1577, "stationwild.js:33 function"},
{(const void*)g1631, "stationwild.js:56 function"}, {(const void*)w1631, "stationwild.js:56 function"},
{(const void*)g1731, "stationrest.js:68 function"}, {(const void*)w1731, "stationrest.js:68 function"},
{(const void*)g1781, "stationmoonrest.js:38 function"}, {(const void*)w1781, "stationmoonrest.js:38 function"},
{(const void*)g1837, "stationmoon.js:19 function"}, {(const void*)w1837, "stationmoon.js:19 function"},
{(const void*)g1858, "stationmoon.js:28 function"}, {(const void*)w1858, "stationmoon.js:28 function"},
{(const void*)f1906, "stationway.js:44 hit3"},
{(const void*)f1951, "roadposts.js:10 lit8"},
{(const void*)f2013, "weather.js:240 liveAt"},
{(const void*)f2015, "weather.js:242 n3"},
{(const void*)w2022, "weather.js:259 function"},
{(const void*)w2069, "roadcut.js:18 function"},
{(const void*)f2075, "roadcut.js:21 shape12"},
{(const void*)f2097, "groundwork.js:11 low9"},
{(const void*)f2120, "roadpaint.js:22 kAt"},
{(const void*)w2238, "light.js:127 function"},
{(const void*)w2522, "roadview.js:808 function"},
{(const void*)f2544, "roadview.js:848 climb"},
{(const void*)w2560, "roadview.js:889 function"},
{(const void*)f2572, "roadview.js:194 PY"}, {(const void*)w2572, "roadview.js:194 PY"},
{(const void*)w2603, "roadview.js:218 get"},
{(const void*)w2604, "roadview.js:218 function"},
{(const void*)f2605, "roadview.js:220 keep4"}, {(const void*)w2605, "roadview.js:220 keep4"},
{(const void*)f2629, "roadview.js:312 clearOf"}, {(const void*)w2629, "roadview.js:312 clearOf"},
{(const void*)w2636, "roadview.js:320 function"},
{(const void*)w2667, "roadview.js:694 function"},
{(const void*)w2673, "roadview.js:720 function"},
{(const void*)f2682, "roadview.js:836 X"},
{(const void*)f2697, "roadview.js:934 drawAhead"},
{(const void*)f2814, "nevadaview.js:324 porch"},
{(const void*)w2912, "nevadacanyon.js:39 function"},
{(const void*)f2920, "nevadacanyon.js:49 h4"},
{(const void*)w2942, "nevadacity.js:141 function"},
{(const void*)w3206, "asiaplaces.js:137 function"},
{(const void*)f3539, "mooncity.js:177 t"},
{(const void*)f3636, "moonsky.js:87 r4"},
{(const void*)f3647, "moonlockview.js:71 G22"},
{(const void*)f3702, "dreamview.js:38 r4"},
{(const void*)f3750, "japankit.js:128 paint4"},
{(const void*)f3946, "japansights.js:38 arcadegate"}, {(const void*)w3946, "japansights.js:38 arcadegate"},
{(const void*)f4037, "coarse.js:40 crowns"},
{(const void*)w4052, "coarse.js:60 function"},
{(const void*)f4061, "coarse.js:89 pick7"},
{(const void*)w4235, "gorge.js:79 brush2"},
{(const void*)w4292, "sown.js:49 function"},
{(const void*)w4310, "craters.js:12 function"},
{(const void*)w4337, "roofs.js:139 function"},
{(const void*)w4341, "roofs.js:153 function"},
{(const void*)f4344, "roofs.js:157 run9"},
{(const void*)f4442, "sites.js:292 glider"},
{(const void*)f4558, "stop.js:61 frost"},
{(const void*)f4686, "form3.js:171 hold2"},
{(const void*)f4712, "form3.js:201 M7"},
{(const void*)f4800, "storypeople.js:29 w"},
{(const void*)w4822, "meet.js:10 lanes"},
{(const void*)f4868, "meet.js:93 on14"},
{(const void*)f4886, "meet.js:126 chute"}, {(const void*)w4886, "meet.js:126 chute"},
{(const void*)f5230, "solid.js:145 spot7"},
{(const void*)w5251, "solid.js:154 function"},
{(const void*)f5543, "builder.js:22 putBack"},
{(const void*)w5549, "builder.js:28 function"},
{(const void*)f5669, "story.js:541 joining"},
{(const void*)w5690, "story.js:532 function"},
{(const void*)f5706, "careerroad.js:17 roadraces"},
{(const void*)f5774, "career.js:258 you"},
{(const void*)w5782, "career.js:285 function"},
{(const void*)f5849, "career.js:507 situation"},
{(const void*)w6007, "shopcal.js:9 function"},
{(const void*)w6208, "shopollie.js:132 function"},
{(const void*)f6236, "shopdrive.js:36 f3"},
{(const void*)w6261, "shopdrive.js:49 function"},
{(const void*)w6310, "shophome.js:64 function"},
{(const void*)w6395, "shopshed.js:171 at"},
{(const void*)w6441, "shopshed.js:231 view"},
{(const void*)f6482, "shopshed.js:268 push"},
{(const void*)w6519, "shopshed.js:301 function"},
{(const void*)w6539, "shoppaint.js:47 function"},
{(const void*)w6561, "shopacts.js:39 function"},
{(const void*)w6625, "shopacts.js:133 fx"},
{(const void*)f6746, "shopbig.js:54 y"},
{(const void*)w6753, "shopbig.js:72 function"},
{(const void*)f6901, "main.js:666 clock7"},
{(const void*)w7039, "draw.js:210 ownOf"},
{(const void*)w7116, "draw.js:317 setCar"},
{(const void*)w7211, "dials2.js:150 max"},
{(const void*)w7244, "dials2.js:230 function"},
{(const void*)w7307, "dials2.js:386 function"},
{(const void*)w7487, "dials.js:278 live"},
{(const void*)w7559, "dials.js:408 function"},
{(const void*)w7575, "dials.js:422 live"},
{(const void*)w7726, "clocks.js:215 core"},
{(const void*)f7781, "clocks.js:302 w"},
{(const void*)w7829, "report.js:40 line"},
{(const void*)w7867, "noise.js:2 mix3"},
{(const void*)w7924, "motion.js:103 whirlOf"},
{(const void*)w8054, "threewheel.js:49 function"},
{(const void*)w8113, "traffic.js:105 back"},
{(const void*)w8271, "traffic.js:409 first"},
{(const void*)w8311, "traffic.js:470 first"},
{(const void*)w8458, "eight.js:15 hull"},
{(const void*)w8462, "eight.js:19 round3"},
{(const void*)w8494, "eight.js:379 function"},
{(const void*)w8531, "carlines.js:69 at"},
{(const void*)w8651, "carart.js:1472 function"},
{(const void*)w8682, "carart.js:1501 rgb4"},
{(const void*)w8688, "carart.js:1505 fingers"},
{(const void*)w9087, "cars2.js:326 draw"},
{(const void*)w9292, "eight.js:19 also"},
{(const void*)w9342, "cars2.js:47 door"},
{(const void*)w9358, "blades.js:38 to"},
{(const void*)w9363, "blades.js:45 put7"},
{(const void*)w9417, "form.js:37 beginPath"},
{(const void*)w9453, "townside.js:29 function"},
{(const void*)w9532, "many.js:4 words"},
{(const void*)w9550, "germanykit.js:43 doyOf"},
{(const void*)w9571, "water.js:66 shores"},
{(const void*)w9593, "germanyview.js:23 longRoof"},
{(const void*)w9616, "germanyview.js:87 function"},
{(const void*)w9631, "germanyview.js:101 function"},
{(const void*)f9684, "germanydom.js:40 h4"},
{(const void*)w9745, "pumproofs.js:29 h"},
{(const void*)w9766, "pumproofs.js:40 function"},
{(const void*)w9902, "alpsview.js:109 cap"},
{(const void*)w9912, "alpsview.js:135 woodpile"},
{(const void*)w9966, "germanysights.js:31 heap"},
{(const void*)w10035, "germanysights.js:172 function"},
{(const void*)w10058, "germanyland.js:28 function"},
{(const void*)w10120, "germanyland.js:172 function"},
{(const void*)w10140, "germanyregions.js:29 function"},
{(const void*)w10482, "roadsolid.js:17 function"},
{(const void*)w10539, "roadhand.js:15 lane"},
{(const void*)w10630, "roadpast.js:66 hold"},
{(const void*)w10711, "traffic.js:160 want"},
{(const void*)w10812, "roadage.js:118 function"},
{(const void*)f10998, "fauna.js:13 f3"},
{(const void*)w11033, "wildkin.js:137 macaqueWalk"},
{(const void*)w11187, "stationkinds.js:23 bikeRow"},
{(const void*)f11197, "stationkinds.js:57 part3"},
{(const void*)w11214, "stationkinds.js:112 function"},
{(const void*)w11222, "stationkinds.js:152 reedy"},
{(const void*)w11296, "restplace.js:18 paintOf2"},
{(const void*)g11372, "stationplays.js:78 function"}, {(const void*)w11372, "stationplays.js:78 function"},
{(const void*)g11382, "stationplays.js:86 function"}, {(const void*)w11382, "stationplays.js:86 function"},
{(const void*)g11405, "stationplays.js:99 function"}, {(const void*)w11405, "stationplays.js:99 function"},
{(const void*)w11470, "stationlife.js:17 hx4"},
{(const void*)w11715, "roadsky.js:42 function"},
{(const void*)w11722, "roadsky.js:71 hang"},
{(const void*)w11751, "roadherd.js:37 herd"},
{(const void*)w11771, "shopwrecks.js:1 outside"},
{(const void*)w11778, "shopwrecks.js:1 star"},
{(const void*)w11791, "shopthings.js:1 boxstand"},
{(const void*)w11804, "shopthings.js:1 engine"},
{(const void*)w11894, "cloudpaint.js:188 function"},
{(const void*)w12003, "drift.js:7 share2"},
{(const void*)w12330, "cropforms.js:5 pole"},
{(const void*)w12401, "light.js:14 lin1"},
{(const void*)w12515, "roadview.js:166 function"},
{(const void*)w12570, "alpssights.js:74 engadinvillage"},
{(const void*)w12590, "alpssights.js:105 paddle"},
{(const void*)w12636, "alpsvillage.js:72 apres"},
{(const void*)w12926, "nevadaview.js:268 skull"},
{(const void*)f12982, "nevadaview.js:352 mat5"},
{(const void*)w13010, "nevadaland.js:28 function"},
{(const void*)w13021, "nevadaland.js:72 over10"},
{(const void*)w13369, "nevadalittles.js:138 function"},
{(const void*)w13385, "nevadalittles.js:159 bison"},
{(const void*)w13394, "nevadalittles.js:169 cattleherd"},
{(const void*)w13662, "africalittles.js:83 function"},
{(const void*)w13695, "africaview.js:24 kraal"},
{(const void*)w13871, "africamarket.js:77 function"},
{(const void*)w13904, "asiaview.js:38 blob2"},
{(const void*)w13912, "asiaview.js:48 stemOf"},
{(const void*)w13945, "asiaview.js:65 banj"},
{(const void*)w14124, "asiaplaces.js:177 fumaroles"},
{(const void*)w14145, "asiaplaces.js:197 function"},
{(const void*)w14157, "asiaplaces.js:210 function"},
{(const void*)w14186, "asiaplaces.js:246 tukrank"},
{(const void*)w14206, "africaplaces.js:22 function"},
{(const void*)w14210, "africaplaces.js:25 rift"},
{(const void*)w14211, "africaplaces.js:27 atlas"},
{(const void*)f14225, "africaplaces.js:128 u"},
{(const void*)w14335, "africa.js:24 scarp"},
{(const void*)w14336, "africa.js:27 strand"},
{(const void*)w14367, "africa.js:120 species"},
{(const void*)w14438, "asiabazaar.js:57 function"},
{(const void*)f14569, "floridaview.js:154 q2"},
{(const void*)w14570, "floridaview.js:156 launch"},
{(const void*)w14626, "floridaview.js:228 volley"},
{(const void*)w14752, "floridaplaces.js:158 function"},
{(const void*)w14771, "floridaplaces.js:179 function"},
{(const void*)w14782, "floridaplaces.js:194 feedstore"},
{(const void*)w14803, "floridaplaces.js:209 function"},
{(const void*)w14932, "florida.js:21 function"},
{(const void*)w15027, "moonplace.js:48 massifAt"},
{(const void*)w15186, "mooncity.js:15 function"},
{(const void*)w15190, "mooncity.js:15 roof"},
{(const void*)w15213, "mooncity.js:91 lampPost"},
{(const void*)w15231, "mooncity.js:134 function"},
{(const void*)w15237, "mooncity.js:239 function"},
{(const void*)w15244, "mooncity.js:242 a"},
{(const void*)w15255, "moonsky.js:61 start"},
{(const void*)w15295, "moonlockview.js:118 F"},
{(const void*)w15347, "moonstation.js:41 function"},
{(const void*)w15501, "japankit.js:55 function"},
{(const void*)w15511, "japankit.js:82 function"},
{(const void*)w15524, "japankit.js:97 take"},
{(const void*)w15544, "japankit.js:119 high2"},
{(const void*)f15567, "japantokyo.js:26 r4"},
{(const void*)w15723, "japanroad.js:11 runs2"},
{(const void*)w15740, "japanlittles.js:29 ring3"},
{(const void*)w15774, "japanlittles.js:71 higanbana"},
{(const void*)w15990, "stamps.js:24 function"},
{(const void*)w16092, "roofs.js:22 lodge"},
{(const void*)w16099, "roofs.js:42 flying"},
{(const void*)w16388, "sites.js:357 siteOf"},
{(const void*)w16395, "alive.js:10 list"},
{(const void*)w16399, "canyon.js:9 toFro2"},
{(const void*)w16402, "canyon.js:13 function"},
{(const void*)w16478, "moon.js:28 over"},
{(const void*)w16481, "moon.js:34 rise"},
{(const void*)w16508, "moon.js:66 MOUTH"},
{(const void*)w16518, "moon.js:74 function"},
{(const void*)f16543, "moon.js:92 wr"},
{(const void*)w16667, "moon.js:162 function"},
{(const void*)w16736, "moon.js:242 function"},
{(const void*)w16761, "form3.js:93 pieces2"},
{(const void*)w16809, "meet.js:1 wall"},
{(const void*)w16955, "scene.js:131 dip"},
{(const void*)w16964, "scene.js:146 at19"},
{(const void*)w17049, "scene.js:231 function"},
{(const void*)w17081, "scene.js:262 seaOf"},
{(const void*)w17126, "scene.js:297 function"},
{(const void*)f17133, "scene.js:305 P15"},
{(const void*)f17157, "scene.js:348 add11"},
{(const void*)w17191, "scene.js:381 function"},
{(const void*)w17278, "sky.js:73 function"},
{(const void*)w17335, "solid.js:168 function"},
{(const void*)w17383, "out.js:54 function"},
{(const void*)w17424, "maker.js:39 skyJob"},
{(const void*)w17434, "mirror.js:13 function"},
{(const void*)w17458, "rules.js:45 stopWay"},
{(const void*)w17680, "view.js:24 shine"},
{(const void*)w17752, "view.js:138 function"},
{(const void*)w17769, "view.js:177 street_"},
{(const void*)w17787, "cab.js:14 function"},
{(const void*)w17834, "glass.js:7 function"},
{(const void*)w17859, "glass.js:88 dot"},
{(const void*)w17900, "scene.js:87 function"},
{(const void*)w17938, "scene.js:165 step"},
{(const void*)w18064, "scene.js:666 function"},
{(const void*)w18331, "body.js:8 halfWide"},
{(const void*)w18381, "pace.js:9 useCars"},
{(const void*)w18562, "crowd.js:238 start"},
{(const void*)w18615, "surroundlife.js:13 function"},
{(const void*)w18726, "surroundlife.js:129 function"},
{(const void*)w18731, "surroundlife.js:134 function"},
{(const void*)w18790, "surroundlife.js:197 function"},
{(const void*)w18869, "surround.js:68 function"},
{(const void*)w18949, "surround.js:153 function"},
{(const void*)w18956, "surround.js:160 function"},
{(const void*)w19012, "surround.js:222 function"},
{(const void*)w19028, "surround.js:246 function"},
{(const void*)w19035, "surround.js:252 function"},
{(const void*)w19070, "station.js:37 cue"},
{(const void*)w19118, "station.js:142 function"},
{(const void*)w19139, "station.js:169 shape"},
{(const void*)w19304, "announcer.js:118 hush"},
{(const void*)w19523, "board.js:39 function"},
{(const void*)w19628, "reins.js:14 smoke"},
{(const void*)w19687, "tour.js:34 leaping"},
{(const void*)w19760, "tour.js:217 board"},
{(const void*)f19779, "tour.js:245 d"},
{(const void*)w19786, "tour.js:256 function"},
{(const void*)w19788, "tour.js:256 function"},
{(const void*)f19791, "tour.js:258 peak3"}, {(const void*)w19791, "tour.js:258 peak3"},
{(const void*)w19795, "tour.js:269 function"},
{(const void*)w19817, "tour.js:305 function"},
{(const void*)w19913, "pad.js:27 clutch2"},
{(const void*)w19987, "fed.js:23 take"},
{(const void*)w20252, "story.js:384 then"},
{(const void*)w20312, "story.js:502 out7"},
{(const void*)w20342, "career.js:14 clamp40"},
{(const void*)w20382, "career.js:148 SATURDAY"},
{(const void*)w20388, "career.js:172 low6"},
{(const void*)w20496, "career.js:409 function"},
{(const void*)w20513, "career.js:463 beat"},
{(const void*)w20525, "career.js:487 title"},
{(const void*)w20576, "career.js:501 text"},
{(const void*)w20615, "career.js:555 function"},
{(const void*)w20649, "career.js:580 gear"},
{(const void*)w20708, "career.js:644 finalPrice"},
{(const void*)w20731, "career.js:692 foeOf"},
{(const void*)w20852, "career.js:1017 function"},
{(const void*)w20856, "career.js:1019 function"},
{(const void*)w20915, "career.js:1055 function"},
{(const void*)w21068, "shoprudy.js:74 function"},
{(const void*)w21118, "shopmarta.js:41 function"},
{(const void*)w21130, "shopway.js:11 swing2"},
{(const void*)w21214, "shopollie.js:43 function"},
{(const void*)w21223, "shopollie.js:81 function"},
{(const void*)w21315, "shopollie.js:181 function"},
{(const void*)w21334, "shopollie.js:187 function"},
{(const void*)w21415, "shopdrive.js:65 function"},
{(const void*)w21424, "shopdrive.js:70 lift5"},
{(const void*)w21497, "shophome.js:96 function"},
{(const void*)w21717, "shopacts.js:169 function"},
{(const void*)w21856, "shoplife.js:57 function"},
{(const void*)w22038, "shop.js:112 function"},
{(const void*)w22070, "shopview.js:31 rooms"},
{(const void*)w22104, "shopdeal.js:39 carton"},
{(const void*)w22163, "shopbig.js:57 function"},
{(const void*)w22202, "shopfilm.js:45 close"},
{(const void*)w22249, "firstplaces.js:77 live"},
{(const void*)w22283, "firstplaces.js:122 function"},
{(const void*)w22384, "firstevening.js:163 function"},
{(const void*)w22429, "tin.js:14 heapOf"},
{(const void*)w22441, "tin.js:43 busy"},
{(const void*)w22534, "lastweek.js:92 function"},
{(const void*)w22539, "weekcard.js:27 mid5"},
{(const void*)w22569, "weekcard.js:65 back"},
{(const void*)w22579, "weekcard.js:82 live"},
{(const void*)w22645, "weekcard.js:128 live"},
{(const void*)w22755, "weekcard.js:203 now"},
{(const void*)w22767, "storynear.js:23 sleeve"},
{(const void*)w22831, "storyart.js:70 function"},
{(const void*)w22871, "storyart.js:97 kiosk"},
{(const void*)w22891, "storyart.js:106 mickrain"},
{(const void*)w23044, "storyart.js:189 hughnear"},
{(const void*)w23261, "roadpages.js:40 way"},
{(const void*)w23379, "roadcards.js:103 function"},
{(const void*)w23381, "roadcards.js:104 none"},
{(const void*)w23491, "careerview.js:156 shelf"},
{(const void*)w23507, "careerview.js:175 main"},
{(const void*)w23557, "careerview.js:221 side8"},
{(const void*)w23574, "careerview.js:252 function"},
{(const void*)w23601, "careerview.js:267 here"},
{(const void*)w23609, "careerview.js:272 function"},
{(const void*)w23781, "main.js:301 aDown"},
{(const void*)w23942, "main.js:440 RUMBLES"},
{(const void*)w23993, "main.js:473 function"},
{(const void*)w24056, "main.js:547 paint"},
{(const void*)w24076, "main.js:552 covered"},
{(const void*)w24127, "main.js:600 function"},
{(const void*)w24180, "main.js:633 function"},
{(const void*)w24185, "main.js:633 function"},
{(const void*)endOf36, nullptr}};
extern const size_t PLACED36 = sizeof PLACES36 / sizeof(Place);
