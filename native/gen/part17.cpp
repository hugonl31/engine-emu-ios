#include "game.hpp"
// function 8560
Value w13(const Call& c) { (void)c;   const Value i_7519 = c.fn->held_()[0];  Value e_7520 = c[0]; 
return Value((({ Value t161 = get(i_7519, NM(7), SITE(101)); less(t161, add(e_7520, Value(260.0)), 0); }) && ({ Value t164 = ({ Value t163 = get(i_7519, NM(7), SITE(102)); add(t163, ({ const Value t162 = get(i_7519, NM(58), SITE(103)); truthy(t162) ? t162 : Value(0.0); })); }); less(t164, Value((num(e_7520) - 260.0)), 1); })));
}
// fittings 9369
Value f28(Value w_7613, Value t_7614, double a2_7615, double b_7616, Value K_7617) { Globals& G = *now_; if (missing(K_7617)) K_7617 = ({ const Value t331[] = {w_7613, t_7614}; call(G.kitOf2_326, undefined, t331, uint32_t(2)); }); 
Value l_7618 = Value(array()); double len2_7619 = ({ Value t332 = get(t_7614, NM(75), SITE(230)); (num(t332) - num(get(t_7614, NM(77), SITE(231)))); });
if ((len2_7619 > 180.0)) {
(void)({ Value t333 = get(K_7617, NM(104), SITE(232)); double t334 = Jmin((num(get(K_7617, NM(104), SITE(233))) * 0.5), (len2_7619 * 0.5)); f29(t333, t334, listed({get(K_7617, NM(105), SITE(234))}), TX(53), a2_7615, t_7614, len2_7619, b_7616, l_7618); });
}
(void)({ Value t335 = get(K_7617, NM(106), SITE(235)); f29(t335, Jmin(64.0, (len2_7619 * 0.32)), listed({Value((-1.0)), Value(1.0)}), TX(54), a2_7615, t_7614, len2_7619, b_7616, l_7618); });
(void)({ Value t336 = get(K_7617, NM(107), SITE(236)); f29(t336, 25.0, listed({Value((-1.0)), Value(1.0)}), TX(55), a2_7615, t_7614, len2_7619, b_7616, l_7618); });
return l_7618;
}
// apart 9489
Value f34(Value l_7666) { Globals& G = *now_; 
(void)({ const Value t395 = l_7666; ({ const Value t396[] = {Value(function(w35, "", 2, {}, 2))}; invoke(t395, NM(67), SITE(303), t396, uint32_t(1)); }); });
for (Walk t397(l_7666); t397.next();) { Value p_7669 = t397.now();
(void)({ const Value t398 = get(p_7669, NM(133), SITE(304)); set(p_7669, NM(134), t398, SITE(305)); t398; });
}
{ double k_7670 = 0.0;
for (; (k_7670 < 3.0); (k_7670 = (k_7670 + 1.0))) {
{ double i_7671 = 0.0;
for (; ({ double t401 = i_7671; less(Value(t401), lengthOf(l_7666, SITE(306)), 0); }); (i_7671 = (i_7671 + 1.0))) {
{ double j_7672 = (i_7671 + 1.0);
for (; (({ double t403 = j_7672; less(Value(t403), lengthOf(l_7666, SITE(307)), 0); }) && ({ double t405 = ({ Value t404 = get(element(l_7666, j_7672), NM(108), SITE(308)); (num(t404) - num(get(element(l_7666, i_7671), NM(108), SITE(309)))); }); (t405 < G.SOON_350); })); (j_7672 = (j_7672 + 1.0))) {
{
Value p_7673 = element(l_7666, i_7671); Value q2_7674 = element(l_7666, j_7672);
if ((({ Value t406 = get(p_7673, NM(109), SITE(310)); !equal(t406, get(q2_7674, NM(109), SITE(311))); }) || ({ double t407 = std::floor(num(get(p_7673, NM(135), SITE(312)))); (t407 == std::floor(num(get(q2_7674, NM(135), SITE(313))))); }))) {
continue;
}
double e_7675 = ({ Value t408 = get(q2_7674, NM(134), SITE(314)); (num(t408) - num(get(p_7673, NM(134), SITE(315)))); }); double g_7676 = ((std::fabs(e_7675) > 0.000001) ? Jsign(e_7675) : (({ Value t409 = get(p_7673, NM(135), SITE(316)); less(t409, get(q2_7674, NM(135), SITE(317)), 0); }) ? 1.0 : (-1.0))); double d_7677 = (({ Value t410 = get(q2_7674, NM(133), SITE(318)); (num(t410) - num(get(p_7673, NM(133), SITE(319)))); }) * g_7676); double need3_7678 = ({ double t414 = G.ROOM_349; (t414 * num(({ const Value t411[] = {Value(({ double t413 = G.SOON_350; (t413 - std::fabs(({ Value t412 = get(q2_7674, NM(108), SITE(320)); (num(t412) - num(get(p_7673, NM(108), SITE(321)))); }))); })), Value(0.0), Value((G.SOON_350 - 0.6))}; call(G.ease_227, undefined, t411, uint32_t(3)); }))); });
if ((d_7677 >= need3_7678)) {
continue;
}
double m3_7679 = ((need3_7678 - d_7677) * g_7676); double a2_7680 = (({ Value t416 = get(p_7673, NM(136), SITE(323)); equal(t416, ({ 0.0; undefined; })); }) ? 0.0 : (({ Value t415 = get(q2_7674, NM(136), SITE(322)); equal(t415, ({ 0.0; undefined; })); }) ? 1.0 : 0.5));
(void)({ const Value t417 = p_7673; const Value t419 = get(t417, NM(133), SITE(324)); const double t420 = (num(t419) - (m3_7679 * a2_7680)); set(t417, NM(133), Value(t420), SITE(325)); t420; });
(void)({ const Value t421 = p_7673; const Value t423 = get(t421, NM(137), SITE(326)); const double t424 = (num(t423) - ((num(get(p_7673, NM(109), SITE(327))) * m3_7679) * a2_7680)); set(t421, NM(137), Value(t424), SITE(328)); t424; });
(void)({ const Value t425 = q2_7674; const Value t427 = get(t425, NM(133), SITE(329)); const Value t428 = add(t427, Value((m3_7679 * (1.0 - a2_7680)))); set(t425, NM(133), t428, SITE(330)); t428; });
(void)({ const Value t429 = q2_7674; const Value t431 = get(t429, NM(137), SITE(331)); const Value t432 = add(t431, Value(((num(get(q2_7674, NM(109), SITE(332))) * m3_7679) * (1.0 - a2_7680)))); set(t429, NM(137), t432, SITE(333)); t432; });
}
} }
} }
} }
return l_7666;
}
// function 9490
Value w35(const Call& c) { (void)c;     Value p_7667 = c[0]; Value q2_7668 = c[1]; 
return Value(({ const double t435 = ({ Value t433 = get(p_7667, NM(108), SITE(334)); (num(t433) - num(get(q2_7668, NM(108), SITE(335)))); }); truthy(t435) ? t435 : ({ Value t434 = get(p_7667, NM(135), SITE(336)); (num(t434) - num(get(q2_7668, NM(135), SITE(337)))); }); }));
}
// function 10550
Value w124(const Call& c) { (void)c; Value self = c.self;  Box* cur_8224 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* subs_8223 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* M7_8222 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value x_8322 = c[0]; Value y_8323 = c[1]; Value r_8324 = c[2]; Value s2_8325 = c[3]; Value t_8326 = c[4]; Value a2_8327 = c[5]; Value b_8328 = c[6]; Value q2_8329 = c[7]; 
double d_8330 = (num(b_8328) - num(a2_8327));
if (truthy(({ const Value t1234 = q2_8329; !truthy(t1234) ? t1234 : Value((d_8330 > 0.0)); }))) {
(void)(d_8330 = (d_8330 - (2.0 * M_PI)));
}
if ((!truthy(q2_8329) && (d_8330 < 0.0))) {
(void)(d_8330 = (d_8330 + (2.0 * M_PI)));
}
if ((std::fabs(d_8330) > (2.0 * M_PI))) {
(void)(d_8330 = (2.0 * M_PI));
}
double N8_8331 = Jmax(3.0, std::ceil((std::fabs(d_8330) / 0.5))); double ct_8332 = std::cos(num(t_8326)); double st4_8333 = std::sin(num(t_8326));
if (!truthy(cur_8224->v)) {
(void)({ const Value t1235 = subs_8223->v; ({ const Value t1236[] = {(cur_8224->v = Value(array()))}; invoke(t1235, NM(2), SITE(841), t1236, uint32_t(1)); }); });
}
{ double i_8334 = 0.0;
for (; (i_8334 <= N8_8331); (i_8334 = (i_8334 + 1.0))) {
{
Value e_8335 = add(a2_8327, Value((({ double t1238 = d_8330; (t1238 * i_8334); }) / N8_8331))); double u_8336 = (num(r_8324) * std::cos(num(e_8335))); double v_8337 = (num(s2_8325) * std::sin(num(e_8335)));
(void)({ double t1239 = (num(add(x_8322, Value((u_8336 * ct_8332)))) - (v_8337 * st4_8333)); f107(self, Value(t1239), add(add(y_8323, Value((u_8336 * st4_8333))), Value((v_8337 * ct_8332))), Value(1.0), cur_8224, subs_8223, M7_8222); });
}
} }
if ((less(r_8324, Value(0.0), 1) && (std::fabs(d_8330) > 6.2))) {
(void)({ const double t1240 = 1.0; set(cur_8224->v, NM(246), Value(t1240), SITE(842)); t1240; });
}
return undefined;
}
// plate 13547
Value f233(Value K_9262, Value B13_9263, Value q2_9264) { Globals& G = *now_; 
Value n3_9265 = get(get(K_9262, NM(186), SITE(1929)), NM(218), SITE(1930)); Value size2_9267 = ({ const Value t2978[] = {get(q2_9264, NM(147), SITE(1931)), Value((num(get(q2_9264, NM(4), SITE(1932))) - 0.5)), Value((num(get(q2_9264, NM(197), SITE(1933))) * 0.78))}; call(G.fitOf_316, undefined, t2978, uint32_t(3)); });
if (truthy(get(q2_9264, NM(375), SITE(1934)))) {
(void)({ const Value t2979 = B13_9263; ({ const Value t2980[] = {Value(((-num(get(q2_9264, NM(4), SITE(1935)))) / 2.0)), Value(0.0), get(q2_9264, NM(4), SITE(1936)), get(q2_9264, NM(197), SITE(1937)), (less(n3_9265, Value(0.01), 1) ? ({ const Value t2981 = K_9262; ({ const Value t2982[] = {f234(get(q2_9264, NM(375), SITE(1938)), K_9262), ({ const Value t2983 = get(q2_9264, NM(107), SITE(1939)); truthy(t2983) ? t2983 : get(q2_9264, NM(375), SITE(1940)); }), Value(((truthy(get(q2_9264, NM(107), SITE(1941))) ? 0.9 : 0.5) * num(n3_9265)))}; invoke(t2981, NM(249), SITE(1942), t2982, uint32_t(3)); }); }) : f234(get(q2_9264, NM(375), SITE(1943)), K_9262)), Value(false)}; invoke(t2979, NM(229), SITE(1944), t2980, uint32_t(6)); }); });
}
if (truthy(({ const Value t2984 = get(q2_9264, NM(202), SITE(1945)); !truthy(t2984) ? t2984 : Value(less(n3_9265, Value(0.3), 0)); }))) {
(void)({ const Value t2985[] = {B13_9263, get(q2_9264, NM(147), SITE(1946)), Value(0.0), Value((({ Value t2986 = get(q2_9264, NM(197), SITE(1947)); (num(t2986) - (num(size2_9267) * 0.72)); }) / 2.0)), size2_9267, ({ const Value t2987 = K_9262; ({ const Value t2988[] = {f234(get(q2_9264, NM(202), SITE(1948)), K_9262)}; invoke(t2987, NM(248), SITE(1949), t2988, uint32_t(1)); }); })}; call(G.edged_621, undefined, t2985, uint32_t(6)); });
}
(void)({ const Value t2989 = B13_9263; ({ const Value t2990[] = {get(q2_9264, NM(147), SITE(1950)), Value(0.0), Value((({ Value t2991 = get(q2_9264, NM(197), SITE(1951)); (num(t2991) - (num(size2_9267) * 0.72)); }) / 2.0)), size2_9267, ({ const Value t2992 = K_9262; ({ const Value t2993[] = {(less(n3_9265, Value(0.01), 1) ? ({ const Value t2994 = K_9262; ({ const Value t2995[] = {f234(get(q2_9264, NM(254), SITE(1952)), K_9262), ({ const Value t2996 = get(q2_9264, NM(219), SITE(1953)); truthy(t2996) ? t2996 : get(q2_9264, NM(254), SITE(1954)); }), Value((0.85 * num(n3_9265)))}; invoke(t2994, NM(249), SITE(1955), t2995, uint32_t(3)); }); }) : f234(get(q2_9264, NM(254), SITE(1956)), K_9262)), Value(1.0)}; invoke(t2992, NM(248), SITE(1957), t2993, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t2989, NM(37), SITE(1958), t2990, uint32_t(7)); }); });
return undefined;
}
// r 15744
Value f259(double n3_9482, Value world_9462, Box* i_9472) { Globals& G = *now_; 
return ({ const Value t3628[] = {get(world_9462, NM(131), SITE(2360)), Value((940.0 + n3_9482)), i_9472->v}; call(G.hash_228, undefined, t3628, uint32_t(3)); });
}
// vary 19918
Value f319(Value x2_10036, Box* seed2_9883, Value id_9950) { Globals& G = *now_; 
return ({ const Value t4966[] = {Value(0.35), Value(1.55), ({ const Value t4967[] = {({ const Value t4968[] = {seed2_9883->v, add(Value(51.0), id_9950), Value((num(x2_10036) / 6500.0))}; call(G.noise_229, undefined, t4968, uint32_t(3)); }), Value((-0.7)), Value(0.7)}; call(G.ease_227, undefined, t4967, uint32_t(3)); })}; call(G.mix3_225, undefined, t4966, uint32_t(3)); });
}
// has9 19819
Value f374(Value c2_10274, Value k_10275, Box* REG_9886) { 
return element(element(REG_9886->v, get(c2_10274, NM(114), SITE(3326))), k_10275);
}
// under3 21636
Value f508(Value c2_10976, Value o_10977, Value x_10978, double y_10979, double m3_10980, double a2_10981, Value dark5_10982, Value time_10983, bool lit7_10984) { Globals& G = *now_; 
if ((!truthy(get(o_10977, NM(604), SITE(4413))) && !truthy(({ const Value t6548 = get(o_10977, NM(605), SITE(4414)); !truthy(t6548) ? t6548 : get(o_10977, NM(72), SITE(4415)); })))) {
return undefined;
}
(void)({ const Value t6549 = c2_10976; invoke(t6549, NM(31), SITE(4416), nullptr, uint32_t(0)); });
(void)({ const Value t6550 = c2_10976; ({ const Value t6551[] = {x_10978, Value(y_10979)}; invoke(t6550, NM(195), SITE(4417), t6551, uint32_t(2)); }); });
(void)({ const Value t6552 = c2_10976; ({ const Value t6553[] = {Value((-a2_10981))}; invoke(t6552, NM(583), SITE(4418), t6553, uint32_t(1)); }); });
(void)({ const Value t6554 = TX(332); set(c2_10976, NM(235), t6554, SITE(4419)); t6554; });

if (truthy(get(o_10977, NM(604), SITE(4420)))) {
{
(void)({ const Value t6555 = TX(101); set(c2_10976, NM(235), t6555, SITE(4421)); t6555; });
Value q2_10993 = ({ const Value t6556[] = {get(o_10977, NM(604), SITE(4422))}; call(G.hexOf_869, undefined, t6556, uint32_t(1)); }); double A3_10994 = (0.1 + (0.62 * num(dark5_10982))); double L3_10995 = (num(get(o_10977, NM(58), SITE(4423))) * m3_10980);
(void)f509(0.0, (0.1 * m3_10980), (L3_10995 * 0.62), (0.85 * m3_10980), q2_10993, A3_10994, c2_10976);
(void)({ const Value t6558 = ({ const Value t6557[] = {q2_10993, Value((0.25 + (0.7 * num(dark5_10982))))}; call(G.rgba_868, undefined, t6557, uint32_t(2)); }); set(c2_10976, NM(25), t6558, SITE(4424)); t6558; });
(void)({ const Value t6559 = c2_10976; ({ const Value t6560[] = {Value(((-L3_10995) * 0.27)), Value(((-0.17) * m3_10980)), Value((L3_10995 * 0.54)), Value(Jmax(1.2, (0.05 * m3_10980)))}; invoke(t6559, NM(44), SITE(4425), t6560, uint32_t(4)); }); });
(void)({ const Value t6561 = TX(332); set(c2_10976, NM(235), t6561, SITE(4426)); t6561; });
}
}
if (truthy(({ const Value t6562 = get(o_10977, NM(605), SITE(4427)); !truthy(t6562) ? t6562 : get(o_10977, NM(72), SITE(4428)); }))) {
{
Value C22_10996 = ({ Value t6563 = G.COLS_867; element(t6563, get(o_10977, NM(72), SITE(4429))); }); double t_10997 = ({ double t6564 = (num(time_10983) * 2.0); (t6564 * G.TAU13_843); }); double s2_10998 = (0.5 + (0.5 * std::sin(num(add(Value(t_10997), ({ const Value t6565 = get(o_10977, NM(49), SITE(4430)); truthy(t6565) ? t6565 : Value(0.0); })))))); double A3_10999 = (0.05 + ((lit7_10984 ? 0.13 : (truthy(get(o_10977, NM(541), SITE(4431))) ? 0.2 : 0.32)) * num(dark5_10982)));
(void)({ double t6566 = (((-num(get(o_10977, NM(139), SITE(4432)))) * 1.2) * m3_10980); f509(t6566, ((-0.2) * m3_10980), (9.0 * m3_10980), (2.6 * m3_10980), element(C22_10996, 0.0), (A3_10999 * (0.35 + (0.65 * s2_10998))), c2_10976); });
(void)({ double t6567 = ((num(get(o_10977, NM(139), SITE(4433))) * 1.2) * m3_10980); f509(t6567, ((-0.2) * m3_10980), (9.0 * m3_10980), (2.6 * m3_10980), element(C22_10996, 1.0), (A3_10999 * (1.0 - (0.65 * s2_10998))), c2_10976); });
}
}
(void)({ const Value t6568 = c2_10976; invoke(t6568, NM(38), SITE(4434), nullptr, uint32_t(0)); });
return undefined;
}
// function 26425
Value w553(const Call& c) { (void)c;     Value q2_11479 = c[0]; 
return element(q2_11479, 2.0);
}
// wrench 27095
Value w635(const Call& c) { (void)c;   const Value x_11580 = c.fn->held_()[0]; const Value y_11581 = c.fn->held_()[1]; const Value tint4_11572 = c.fn->held_()[2]; const Value line8_11573 = c.fn->held_()[3]; const Value c2_11569 = c.fn->held_()[4]; const Value w_11570 = c.fn->held_()[5];   
return ({ Value t8443 = listed({listed({Value((num(x_11580) - 0.02)), Value((num(y_11581) - 0.03))}), listed({add(x_11580, Value(0.2)), add(y_11581, Value(0.1))})}); f580(t8443, 0.045, ({ const Value t8442[] = {TX(436)}; call(tint4_11572, undefined, t8442, uint32_t(1)); }), line8_11573, c2_11569, w_11570); });
}
// tail3 28850
Value f725(Value q2_12027, Value flare_12059, Value fly3_12040, Value a2_12055, Value b_12056, Value w_12039, Value tilt2_12061, Value c2_12021, Value name_12022, Value base10_12047, Value tipc_12049, Value back5_12048, bool near13_12035, double lw_12037, Value bx2_12053, Value ct_12062, Value st4_12063, double by3_12060, bool fine_12034, Value al_12077, Value line8_12038) { Globals& G = *now_; 
const Value t10873 = listOf(get(q2_12027, NM(563), SITE(7124))); Value tl_12150 = element(t10873, 0.0); Value tw_12151 = element(t10873, 1.0); double fan3_12152 = (num(tw_12151) * ({ double t10874 = (1.0 + (1.5 * num(flare_12059))); (t10874 + (0.4 * num(fly3_12040))); })); Value p_12153 = ({ double t10875 = ((-num(a2_12055)) * 0.85); f720(Value(t10875), Value((num(b_12056) * 0.15)), bx2_12053, ct_12062, st4_12063, by3_12060); }); double up6_12154 = (truthy(({ const Value t10878 = get(q2_12027, NM(665), SITE(7127)); !truthy(t10878) ? t10878 : Value(!truthy(w_12039)); })) ? 0.9 : (truthy(({ const Value t10877 = ({ const Value t10876 = get(q2_12027, NM(589), SITE(7125)); !truthy(t10876) ? t10876 : Value(!truthy(get(q2_12027, NM(849), SITE(7126)))); }); !truthy(t10877) ? t10877 : Value(!truthy(w_12039)); })) ? 0.5 : 0.0)); double d_12155 = ({ double t10880 = ({ double t10879 = ((num(add(tilt2_12061, G.PI4_1037)) - ((up6_12154 * (-1.0)) * (-1.0))) - 0.05); (t10879 + (truthy(get(q2_12027, NM(849), SITE(7128))) ? 0.1 : 0.0)); }); (t10880 + (truthy(flare_12059) ? (((-0.35) * num(flare_12059)) * (-1.0)) : 0.0)); }); Value ux_12156 = ({ const Value t10881[] = {Value(d_12155)}; call(G.cos3_1029, undefined, t10881, uint32_t(1)); }); Value uy_12157 = ({ const Value t10882[] = {Value(d_12155)}; call(G.sin3_1028, undefined, t10882, uint32_t(1)); }); Value e_12158 = listed({({ Value t10883 = element(p_12153, 0.0); add(t10883, Value((num(ux_12156) * num(tl_12150)))); }), ({ Value t10884 = element(p_12153, 1.0); add(t10884, Value((num(uy_12157) * num(tl_12150)))); })});
(void)({ const Value t10885 = c2_12021; invoke(t10885, NM(174), SITE(7129), nullptr, uint32_t(0)); });
(void)({ const Value t10886 = c2_12021; ({ const Value t10887[] = {Value(({ Value t10888 = element(p_12153, 0.0); (num(t10888) - ((num(uy_12157) * num(b_12056)) * 0.3)); })), ({ Value t10889 = element(p_12153, 1.0); add(t10889, Value((((num(ux_12156) * num(b_12056)) * 0.3) * 1.0))); })}; invoke(t10886, NM(181), SITE(7130), t10887, uint32_t(2)); }); });
(void)({ const Value t10890 = c2_12021; ({ const Value t10891[] = {Value(({ Value t10892 = element(e_12158, 0.0); (num(t10892) - (num(uy_12157) * fan3_12152)); })), ({ Value t10893 = element(e_12158, 1.0); add(t10893, Value((num(ux_12156) * fan3_12152))); })}; invoke(t10890, NM(180), SITE(7131), t10891, uint32_t(2)); }); });
(void)({ const Value t10894[] = {c2_12021, ({ Value t10895 = element(e_12158, 0.0); add(t10895, Value(((num(ux_12156) * num(tw_12151)) * 0.5))); }), ({ Value t10896 = element(e_12158, 1.0); add(t10896, Value(((num(uy_12157) * num(tw_12151)) * 0.5))); }), listed({({ Value t10897 = element(e_12158, 0.0); add(t10897, Value((num(uy_12157) * fan3_12152))); }), Value(({ Value t10898 = element(e_12158, 1.0); (num(t10898) - (num(ux_12156) * fan3_12152)); }))})}; call(G.curveTo_1078, undefined, t10894, uint32_t(4)); });
(void)({ const Value t10899 = c2_12021; ({ const Value t10900[] = {({ Value t10901 = element(p_12153, 0.0); add(t10901, Value(((num(uy_12157) * num(b_12056)) * 0.4))); }), Value(({ Value t10902 = element(p_12153, 1.0); (num(t10902) - ((num(ux_12156) * num(b_12056)) * 0.4)); }))}; invoke(t10899, NM(180), SITE(7132), t10900, uint32_t(2)); }); });
(void)({ const Value t10903 = c2_12021; invoke(t10903, NM(179), SITE(7133), nullptr, uint32_t(0)); });
(void)f722(2.0, fine_12034, al_12077, c2_12021, line8_12038, lw_12037);
(void)({ const Value t10908 = (truthy(({ const Value t10907 = get(q2_12027, NM(853), SITE(7137)); truthy(t10907) ? t10907 : Value(equal(name_12022, TX(604))); })) ? base10_12047 : (truthy(({ const Value t10906 = ({ const Value t10905 = get(q2_12027, NM(851), SITE(7134)); truthy(t10905) ? t10905 : get(q2_12027, NM(665), SITE(7135)); }); truthy(t10906) ? t10906 : get(q2_12027, NM(852), SITE(7136)); })) ? tipc_12049 : ({ const Value t10904[] = {back5_12048, tipc_12049, Value(0.35)}; call(G.blend3_1042, undefined, t10904, uint32_t(3)); }))); set(c2_12021, NM(25), t10908, SITE(7138)); t10908; });
(void)({ const Value t10909 = c2_12021; invoke(t10909, NM(176), SITE(7139), nullptr, uint32_t(0)); });
if (truthy(({ const bool t10912 = near13_12035; !t10912 ? Value(t10912) : ({ const Value t10911 = ({ const Value t10910 = flare_12059; truthy(t10910) ? t10910 : get(q2_12027, NM(665), SITE(7140)); }); truthy(t10911) ? t10911 : get(q2_12027, NM(852), SITE(7141)); }); }))) {
{
(void)({ const Value t10913 = c2_12021; invoke(t10913, NM(174), SITE(7142), nullptr, uint32_t(0)); });
for (Walk t10914(listed({Value((-0.5)), Value(0.0), Value(0.5)})); t10914.next();) { Value s2_12159 = t10914.now();
{
(void)({ const Value t10915 = c2_12021; ({ const Value t10916[] = {element(p_12153, 0.0), element(p_12153, 1.0)}; invoke(t10915, NM(181), SITE(7143), t10916, uint32_t(2)); }); });
(void)({ const Value t10917 = c2_12021; ({ const Value t10918[] = {Value(({ Value t10919 = element(e_12158, 0.0); (num(t10919) - ((num(uy_12157) * fan3_12152) * num(s2_12159))); })), ({ Value t10920 = element(e_12158, 1.0); add(t10920, Value(((num(ux_12156) * fan3_12152) * num(s2_12159)))); })}; invoke(t10917, NM(180), SITE(7144), t10918, uint32_t(2)); }); });
}
}
(void)({ const Value t10921 = TX(605); set(c2_12021, NM(173), t10921, SITE(7145)); t10921; });
(void)({ const double t10922 = lw_12037; set(c2_12021, NM(177), Value(t10922), SITE(7146)); t10922; });
(void)({ const Value t10923 = c2_12021; invoke(t10923, NM(178), SITE(7147), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t10924 = get(q2_12027, NM(856), SITE(7148)); !truthy(t10924) ? t10924 : Value(!truthy(w_12039)); }))) {
{
(void)({ const Value t10925 = c2_12021; invoke(t10925, NM(174), SITE(7149), nullptr, uint32_t(0)); });
(void)({ const Value t10926 = c2_12021; ({ const Value t10927[] = {Value((num(element(p_12153, 0.0)) - 0.03)), Value((num(element(p_12153, 1.0)) - 0.03)), Value(0.14), Value(0.07), Value((-1.0)), Value(0.0), Value(G.TAU16_1027)}; invoke(t10926, NM(175), SITE(7150), t10927, uint32_t(7)); }); });
(void)({ const Value t10928 = back5_12048; set(c2_12021, NM(25), t10928, SITE(7151)); t10928; });
(void)({ const Value t10929 = c2_12021; invoke(t10929, NM(176), SITE(7152), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// nk2 28882
Value f726(Value q2_12027, Value eat_12066, Value fly3_12040, Value N1_12097, Value ends4_12099, Value H6_12030, Value c2_12021, Value a2_12055, Value b_12056, Value bx2_12053, Value ct_12062, Value st4_12063, double by3_12060) { Globals& G = *now_; 
double e_12160 = (truthy(({ const Value t10930 = get(q2_12027, NM(849), SITE(7153)); !truthy(t10930) ? t10930 : Value(less(eat_12066, Value(0.5), 0)); })) ? (1.0 - num(fly3_12040)) : 0.0); Value mxx_12161 = ({ const Value t10931[] = {element(N1_12097, 0.0), element(ends4_12099, 0.0), Value(0.5)}; call(G.mix3_225, undefined, t10931, uint32_t(3)); }); Value myy_12162 = ({ const Value t10932[] = {element(N1_12097, 1.0), element(ends4_12099, 1.0), Value(0.5)}; call(G.mix3_225, undefined, t10932, uint32_t(3)); }); Value p_12163 = (truthy(({ const Value t10939 = get(q2_12027, NM(849), SITE(7154)); !truthy(t10939) ? t10939 : Value(less(eat_12066, Value(0.5), 0)); })) ? listed({N1_12097, listed({({ Value t10933 = element(N1_12097, 0.0); add(t10933, Value(((((0.13 * e_12160) + (0.06 * num(fly3_12040))) * num(H6_12030)) * 0.9))); }), ({ const Value t10934[] = {element(N1_12097, 1.0), element(ends4_12099, 1.0), ({ const Value t10935[] = {Value((-0.12)), Value(0.22), Value(e_12160)}; call(G.mix3_225, undefined, t10935, uint32_t(3)); })}; call(G.mix3_225, undefined, t10934, uint32_t(3)); })}), listed({Value(({ double t10936 = (num(mxx_12161) - ((0.05 * num(H6_12030)) * e_12160)); (t10936 - ((0.02 * num(fly3_12040)) * num(H6_12030))); })), ({ const Value t10937[] = {element(N1_12097, 1.0), element(ends4_12099, 1.0), Value(0.62)}; call(G.mix3_225, undefined, t10937, uint32_t(3)); })}), ends4_12099}) : listed({N1_12097, listed({add(mxx_12161, Value(({ double t10938 = (0.035 * num(H6_12030)); (t10938 * (1.0 - num(fly3_12040))); }))), myy_12162}), ends4_12099}));
(void)({ Value t10947 = ({ Arr* t10940 = array(2); t10940->push(f720(Value((num(a2_12055) * 0.2)), Value(0.0), bx2_12053, ct_12062, st4_12063, by3_12060)); spread(t10940, p_12163); Value{t10940}; }); f676(c2_12021, t10947, ({ Arr* t10941 = array(4); t10941->push(Value((num(b_12056) * 0.8))); t10941->push(({ const Value t10942[] = {Value((num(get(q2_12027, NM(140), SITE(7155))) * 1.7)), Value((num(b_12056) * 0.5))}; call(G.max3_1031, undefined, t10942, uint32_t(2)); })); spread(t10941, ({ const Value t10945 = ({ const Value t10943 = p_12163; ({ const Value t10944[] = {Value(2.0)}; invoke(t10943, NM(226), SITE(7156), t10944, uint32_t(1)); }); }); ({ const Value t10946[] = {Value(function(w727, "", 0, {q2_12027}, 2))}; invoke(t10945, NM(16), SITE(7157), t10946, uint32_t(1)); }); })); t10941->push(Value((num(get(q2_12027, NM(140), SITE(7158))) * 0.95))); Value{t10941}; })); });
return undefined;
}
// function 33407
Value w954(const Call& c) { (void)c;   const Value S37_13604 = c.fn->held_()[0];  Value a2_13607 = c[0]; Value i_13608 = c[1]; 
return ({ const Value t14907 = a2_13607; ({ const Value t14908[] = {Value(({ Value t14909 = get(S37_13604, NM(7), SITE(9580)); (num(t14909) - (num(i_13608) * 0.9)); })), get(S37_13604, NM(133), SITE(9581)), made(SHAPE(207), {Value(1.7)})}; invoke(t14907, NM(945), SITE(9582), t14908, uint32_t(3)); }); });
}
// function 33504
static Sleeper g971(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_13650 = c.fn->held_()[0]; const Value S37_13644 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t15127 = a2_13650; ({ const Value t15128[] = {TX(1011), ({ const Value t15129 = S37_13644; ({ const Value t15130[] = {Value(8.0), Value(14.0)}; invoke(t15129, NM(140), SITE(9732), t15130, uint32_t(2)); }); })}; invoke(t15127, NM(949), SITE(9733), t15128, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15131 = a2_13650; ({ const Value t15132[] = {Value(1.0)}; invoke(t15131, NM(951), SITE(9734), t15132, uint32_t(1)); }); })});
co_return undefined;
}
Value w971(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g971(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34122
static Sleeper g1086(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13872 = c[0]; 
Value a2_13873 = ({ const Value t16442 = S37_13872; ({ const Value t16443[] = {TX(714), ({ const Value t16444 = S37_13872; ({ const Value t16445[] = {TX(12), TX(9)}; invoke(t16444, NM(946), SITE(10649), t16445, uint32_t(2)); }); })}; invoke(t16442, NM(947), SITE(10650), t16443, uint32_t(2)); }); });
(void)({ const Value t16446 = TX(1097); set(a2_13873, NM(57), t16446, SITE(10651)); t16446; });
(void)({ const Value t16448 = ({ const Value t16447 = TX(976); set(a2_13873, NM(138), t16447, SITE(10652)); t16447; }); set(a2_13873, NM(476), t16448, SITE(10653)); t16448; });
(void)(co_await Each{({ const Value t16449 = a2_13873; ({ const Value t16450[] = {get(S37_13872, NM(7), SITE(10654)), get(S37_13872, NM(133), SITE(10655)), made(SHAPE(212), {Value(true), Value(0.8)})}; invoke(t16449, NM(945), SITE(10656), t16450, uint32_t(3)); }); })});
Value b_13874 = ({ const Value t16451 = S37_13872; ({ const Value t16452[] = {TX(727)}; invoke(t16451, NM(947), SITE(10657), t16452, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16453 = b_13874; ({ const Value t16454[] = {add(get(S37_13872, NM(7), SITE(10658)), Value(1.0)), get(S37_13872, NM(133), SITE(10659))}; invoke(t16453, NM(945), SITE(10660), t16454, uint32_t(2)); }); })});
(void)({ const double t16455 = 1.0; set(a2_13873, NM(139), Value(t16455), SITE(10661)); t16455; });
(void)({ const double t16456 = (-1.0); set(b_13874, NM(139), Value(t16456), SITE(10662)); t16456; });
(void)(co_await Each{({ const Value t16457 = b_13874; ({ const Value t16458[] = {TX(511), Value(2.0)}; invoke(t16457, NM(949), SITE(10663), t16458, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16459 = b_13874; ({ const Value t16460[] = {TX(1044), Value(3.0)}; invoke(t16459, NM(949), SITE(10664), t16460, uint32_t(2)); }); })});
(void)({ const Value t16461 = S37_13872; ({ const Value t16462[] = {TX(1007), Value((-24.0)), b_13874}; invoke(t16461, NM(930), SITE(10665), t16462, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16463 = b_13874; ({ const Value t16464[] = {TX(976), Value(1.5), made(SHAPE(118), {TX(1098)})}; invoke(t16463, NM(949), SITE(10666), t16464, uint32_t(3)); }); })});
Value hi_13875 = (equal(get(get(S37_13872, NM(896), SITE(10667)), NM(155), SITE(10668)), TX(874)) ? TX(861) : TX(1082));
(void)(co_await Each{({ const Value t16465 = S37_13872; ({ const Value t16466[] = {({ const Value t16467 = a2_13873; ({ const Value t16468[] = {hi_13875, Value(2.0), made(SHAPE(118), {({ 0.0; undefined; })})}; invoke(t16467, NM(949), SITE(10669), t16468, uint32_t(3)); }); }), ({ const Value t16469 = b_13874; ({ const Value t16470[] = {hi_13875, Value(2.0)}; invoke(t16469, NM(949), SITE(10670), t16470, uint32_t(2)); }); })}; invoke(t16465, NM(285), SITE(10671), t16466, uint32_t(2)); }); })});
(void)({ const Value t16471 = S37_13872; ({ const Value t16472[] = {({ const Value t16473 = b_13874; invoke(t16473, NM(951), SITE(10672), nullptr, uint32_t(0)); })}; invoke(t16471, NM(332), SITE(10673), t16472, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16474 = a2_13873; ({ const Value t16475[] = {Value(0.0), made(SHAPE(212), {Value(true), Value(0.8)})}; invoke(t16474, NM(951), SITE(10674), t16475, uint32_t(2)); }); })});
co_return undefined;
}
Value w1086(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1086(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34259
static Sleeper g1111(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13921 = c[0]; 
Value a2_13922 = ({ const Value t16751 = S37_13921; ({ const Value t16752[] = {TX(762), TX(12)}; invoke(t16751, NM(947), SITE(10861), t16752, uint32_t(2)); }); }); Value b_13923 = ({ const Value t16753 = S37_13921; ({ const Value t16754[] = {TX(969), TX(9)}; invoke(t16753, NM(947), SITE(10862), t16754, uint32_t(2)); }); }); Value t_13924 = ({ const Value t16755 = S37_13921; ({ const Value t16756[] = {TX(1099), add(get(S37_13921, NM(7), SITE(10863)), Value(0.5)), add(get(S37_13921, NM(133), SITE(10864)), Value(0.03)), made(SHAPE(216), {TX(52)})}; invoke(t16755, NM(954), SITE(10865), t16756, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t16757 = S37_13921; ({ const Value t16758[] = {({ const Value t16759 = a2_13922; ({ const Value t16760[] = {Value((num(get(S37_13921, NM(7), SITE(10866))) - 0.1)), get(S37_13921, NM(133), SITE(10867))}; invoke(t16759, NM(945), SITE(10868), t16760, uint32_t(2)); }); }), ({ const Value t16761 = b_13923; ({ const Value t16762[] = {add(get(S37_13921, NM(7), SITE(10869)), Value(0.5)), get(S37_13921, NM(133), SITE(10870))}; invoke(t16761, NM(945), SITE(10871), t16762, uint32_t(2)); }); })}; invoke(t16757, NM(285), SITE(10872), t16758, uint32_t(2)); }); })});
(void)({ const double t16763 = (-1.0); set(b_13923, NM(139), Value(t16763), SITE(10873)); t16763; });
(void)({ const Value t16765 = ({ const Value t16764 = TX(921); set(b_13923, NM(138), t16764, SITE(10874)); t16764; }); set(b_13923, NM(476), t16765, SITE(10875)); t16765; });
(void)({ const double t16766 = 1.0; set(a2_13922, NM(139), Value(t16766), SITE(10876)); t16766; });
{ double i_13925 = 0.0;
for (; (i_13925 < 4.0); (i_13925 = (i_13925 + 1.0))) {
{
(void)(co_await Each{({ const Value t16768 = S37_13921; ({ const Value t16769[] = {({ const Value t16770 = a2_13922; ({ const Value t16771[] = {TX(834), Value(5.0), made(SHAPE(118), {TX(826)})}; invoke(t16770, NM(949), SITE(10877), t16771, uint32_t(3)); }); }), ({ const Value t16772 = b_13923; ({ const Value t16773[] = {({ const Value t16774 = S37_13921; ({ const Value t16775[] = {TX(921), TX(1066)}; invoke(t16774, NM(946), SITE(10878), t16775, uint32_t(2)); }); }), Value(5.0), made(SHAPE(118), {TX(736)})}; invoke(t16772, NM(949), SITE(10879), t16773, uint32_t(3)); }); })}; invoke(t16768, NM(285), SITE(10880), t16769, uint32_t(2)); }); })});
}
} }
(void)({ const double t16776 = 0.0; set(b_13923, NM(476), Value(t16776), SITE(10881)); t16776; });
(void)({ const Value t16777 = S37_13921; ({ const Value t16778[] = {TX(1007), Value((-24.0)), b_13923}; invoke(t16777, NM(930), SITE(10882), t16778, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16779 = S37_13921; ({ const Value t16780[] = {({ const Value t16781 = a2_13922; ({ const Value t16782[] = {TX(861), Value(2.0)}; invoke(t16781, NM(949), SITE(10883), t16782, uint32_t(2)); }); }), ({ const Value t16783 = b_13923; ({ const Value t16784[] = {TX(202), Value(1.0)}; invoke(t16783, NM(949), SITE(10884), t16784, uint32_t(2)); }); })}; invoke(t16779, NM(285), SITE(10885), t16780, uint32_t(2)); }); })});
(void)({ const bool t16785 = true; set(t_13924, NM(955), Value(t16785), SITE(10886)); t16785; });
(void)(co_await Each{({ const Value t16786 = S37_13921; ({ const Value t16787[] = {({ const Value t16788 = a2_13922; ({ const Value t16789[] = {Value((-1.0))}; invoke(t16788, NM(951), SITE(10887), t16789, uint32_t(1)); }); }), ({ const Value t16790 = b_13923; ({ const Value t16791[] = {Value(1.0)}; invoke(t16790, NM(951), SITE(10888), t16791, uint32_t(1)); }); })}; invoke(t16786, NM(285), SITE(10889), t16787, uint32_t(2)); }); })});
co_return undefined;
}
Value w1111(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1111(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34345
Value w1122(const Call& c) { (void)c;   const Value S37_13945 = c.fn->held_()[0];  Value a2_13954 = c[0]; 
return ({ const Value t16970 = a2_13954; ({ const Value t16971[] = {({ const Value t16972 = S37_13945; ({ const Value t16973[] = {Value((-1.0)), Value(1.0)}; invoke(t16972, NM(946), SITE(10999), t16973, uint32_t(2)); }); })}; invoke(t16970, NM(951), SITE(11000), t16971, uint32_t(1)); }); });
}
// function 35485
Value w1255(const Call& c) { (void)c;   const Value S37_14246 = c.fn->held_()[0];  Value a2_14252 = c[0]; Value i_14253 = c[1]; 
return ({ const Value t19467 = a2_14252; ({ const Value t19468[] = {({ Value t19469 = add(get(S37_14246, NM(7), SITE(12703)), Value(3.4)); add(t19469, Value((num(i_14253) * 0.8))); }), get(S37_14246, NM(133), SITE(12704))}; invoke(t19467, NM(945), SITE(12705), t19468, uint32_t(2)); }); });
}
// trip2 35685
static Sleeper g1285(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14312 = c[0]; Value kind3_14313 = c[1]; 
Value me_14314 = get(S37_14312, NM(872), SITE(12956)); Value z_14315 = ({ Value t19834 = get(me_14314, NM(133), SITE(12957)); add(t19834, Value((truthy(({ const Value t19832 = G.RIGHT_1294; ({ const Value t19833[] = {get(get(S37_14312, NM(966), SITE(12958)), NM(78), SITE(12959))}; invoke(t19832, NM(292), SITE(12960), t19833, uint32_t(1)); }); })) ? (-1.3) : 1.3))); }); Value x_14316 = add(get(me_14314, NM(7), SITE(12961)), Value(0.25));
(void)({ const Value t19835 = S37_14312; ({ const Value t19836[] = {TX(1182), Value((-13.0)), me_14314}; invoke(t19835, NM(930), SITE(12962), t19836, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19837 = S37_14312; ({ const Value t19838[] = {Value(0.75)}; invoke(t19837, NM(881), SITE(12963), t19838, uint32_t(1)); }); })});
Value a2_14317 = ({ const Value t19842 = ({ const Value t19839 = S37_14312; ({ const Value t19840[] = {({ Obj* t19841 = object(2); copyInto(t19841, G.DRIVER_1257); t19841->put(NM(56), TX(674)); Value{t19841}; }), x_14316, z_14315}; invoke(t19839, NM(466), SITE(12964), t19840, uint32_t(3)); }); }); set(S37_14312, NM(120), t19842, SITE(12965)); t19842; });
(void)({ const double t19843 = 1.0; set(a2_14317, NM(139), Value(t19843), SITE(12966)); t19843; });
(void)({ const Value t19844 = S37_14312; ({ const Value t19845[] = {TX(1121), Value((-13.0)), me_14314, Value(0.7)}; invoke(t19844, NM(930), SITE(12967), t19845, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t19846 = S37_14312; ({ const Value t19847[] = {Value(1.0)}; invoke(t19846, NM(881), SITE(12968), t19847, uint32_t(1)); }); })});
if (equal(kind3_14313, TX(707))) {
{
(void)(co_await Each{({ const Value t19848 = a2_14317; ({ const Value t19849[] = {get(G.WC_1262, NM(886), SITE(12969)), get(G.Z_1307, NM(356), SITE(12970))}; invoke(t19848, NM(945), SITE(12971), t19849, uint32_t(2)); }); })});
(void)({ const Value t19850 = S37_14312; ({ const Value t19851[] = {TX(1182), Value((-22.0)), a2_14317}; invoke(t19850, NM(930), SITE(12972), t19851, uint32_t(3)); }); });
(void)({ const bool t19852 = true; set(a2_14317, NM(979), Value(t19852), SITE(12973)); t19852; });
(void)({ const Value t19853 = S37_14312; ({ const Value t19854[] = {TX(1219), Value((-24.0)), made(SHAPE(224), {get(G.WC_1262, NM(886), SITE(12974)), Value(25.0)}), Value(9.0)}; invoke(t19853, NM(930), SITE(12975), t19854, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t19855 = S37_14312; ({ const Value t19856[] = {({ const Value t19857 = S37_14312; ({ const Value t19858[] = {Value(15.0), Value(26.0)}; invoke(t19857, NM(140), SITE(12976), t19858, uint32_t(2)); }); })}; invoke(t19855, NM(881), SITE(12977), t19856, uint32_t(1)); }); })});
(void)({ const Value t19859 = S37_14312; ({ const Value t19860[] = {TX(1220), Value((-20.0)), a2_14317}; invoke(t19859, NM(930), SITE(12978), t19860, uint32_t(3)); }); });
(void)({ const bool t19861 = false; set(a2_14317, NM(979), Value(t19861), SITE(12979)); t19861; });
(void)(co_await Each{({ const Value t19862 = a2_14317; ({ const Value t19863[] = {TX(729), Value(1.8), made(SHAPE(209), {Value((-1.0))})}; invoke(t19862, NM(949), SITE(12980), t19863, uint32_t(3)); }); })});
}
} else {
{
Value T5_14318 = ({ const Value t19864 = get(S37_14312, NM(896), SITE(12981)); ({ const Value t19865[] = {S37_14312, x_14316}; invoke(t19864, NM(986), SITE(12982), t19865, uint32_t(2)); }); }); Value left_14319 = (truthy(T5_14318) ? Value(({ Value t19866 = get(a2_14317, NM(7), SITE(12983)); less(t19866, get(T5_14318, NM(7), SITE(12984)), 0); })) : Value(1.0)); Value X_14320 = (truthy(T5_14318) ? ({ Value t19867 = get(T5_14318, NM(7), SITE(12985)); add(t19867, Value((truthy(left_14319) ? (-G.SEAT_1260) : G.SEAT_1260))); }) : get(a2_14317, NM(7), SITE(12986))); Value back5_14321 = Value(function(w1286, "back5", 0, {S37_14312}, 2));
(void)(co_await Each{({ const Value t19868 = a2_14317; ({ const Value t19869[] = {X_14320, Value((G.TZ_1261 - 0.04)), made(SHAPE(271), {back5_14321})}; invoke(t19868, NM(945), SITE(12987), t19869, uint32_t(3)); }); })});
if (!truthy(get(S37_14312, NM(562), SITE(12988)))) {
{
(void)({ const double t19870 = (truthy(left_14319) ? 1.0 : (-1.0)); set(a2_14317, NM(139), Value(t19870), SITE(12989)); t19870; });

(void)({ const Value t19872 = ({ const Value t19871 = (truthy(T5_14318) ? TX(921) : TX(670)); set(a2_14317, NM(138), t19871, SITE(12990)); t19871; }); set(a2_14317, NM(476), t19872, SITE(12991)); t19872; });
(void)({ const bool t19873 = true; set(S37_14312, NM(987), Value(t19873), SITE(12992)); t19873; });
Value cup4_14323 = ({ const Value t19874 = S37_14312; ({ const Value t19875[] = {TX(664), (truthy(T5_14318) ? ({ Value t19876 = get(T5_14318, NM(7), SITE(12993)); add(t19876, Value((truthy(left_14319) ? (-0.2) : 0.2))); }) : add(get(a2_14317, NM(7), SITE(12994)), Value(0.4))), Value((G.TZ_1261 - 0.06)), made(SHAPE(272), {Value((truthy(T5_14318) ? 0.77 : 0.0))})}; invoke(t19874, NM(954), SITE(12995), t19875, uint32_t(4)); }); });
if (truthy(T5_14318)) {
{
(void)(co_await Each{f1287(TX(921), Value(3.0), undefined, S37_14312, a2_14317)});
while (!truthy(get(S37_14312, NM(562), SITE(12996)))) {
{
Value t_14328 = get(S37_14312, NM(147), SITE(12997)); Value L3_14329 = listed({TX(921), TX(921), TX(1065), TX(1065), TX(1221), TX(1066), TX(921), (less(t_14328, Value(110.0), 1) ? TX(1067) : TX(921)), (less(t_14328, Value(200.0), 1) ? TX(1067) : TX(1065))}); Value p_14330 = ({ const Value t19877 = S37_14312; ({ const Value t19878[] = {L3_14329}; invoke(t19877, NM(946), SITE(12998), t19878, uint32_t(1)); }); });
(void)({ const bool t19879 = equal(p_14330, TX(1065)); set(cup4_14323, NM(979), Value(t19879), SITE(12999)); t19879; });
(void)(co_await Each{({ Value t19884 = (equal(p_14330, TX(1067)) ? ({ const Value t19880 = S37_14312; ({ const Value t19881[] = {Value(18.0), Value(40.0)}; invoke(t19880, NM(140), SITE(13000), t19881, uint32_t(2)); }); }) : ({ const Value t19882 = S37_14312; ({ const Value t19883[] = {Value(5.0), Value(12.0)}; invoke(t19882, NM(140), SITE(13001), t19883, uint32_t(2)); }); })); f1287(p_14330, t19884, made(SHAPE(121), {(equal(p_14330, TX(1065)) ? TX(664) : (equal(p_14330, TX(1221)) ? TX(719) : (equal(p_14330, TX(1066)) ? TX(63) : ({ 0.0; undefined; })))), (equal(p_14330, TX(1221)) ? TX(1222) : ({ 0.0; undefined; }))}), S37_14312, a2_14317); })});
(void)({ const bool t19885 = false; set(cup4_14323, NM(979), Value(t19885), SITE(13002)); t19885; });
}
}
}
} else {
while (!truthy(get(S37_14312, NM(562), SITE(13003)))) {
(void)(co_await Each{f1287(TX(670), Value(8.0), undefined, S37_14312, a2_14317)});
}
}
(void)({ const bool t19886 = true; set(cup4_14323, NM(955), Value(t19886), SITE(13004)); t19886; });
(void)({ const double t19887 = 0.0; set(a2_14317, NM(476), Value(t19887), SITE(13005)); t19887; });
(void)({ const Value t19888 = TX(65); set(a2_14317, NM(138), t19888, SITE(13006)); t19888; });
(void)({ const bool t19889 = false; set(S37_14312, NM(987), Value(t19889), SITE(13007)); t19889; });
(void)(co_await Each{({ const Value t19890 = a2_14317; ({ const Value t19891[] = {TX(775), Value(1.9)}; invoke(t19890, NM(949), SITE(13008), t19891, uint32_t(2)); }); })});
}
}
}
}
(void)({ const bool t19892 = true; set(S37_14312, NM(988), Value(t19892), SITE(13009)); t19892; });
(void)(co_await Each{({ const Value t19893 = a2_14317; ({ const Value t19894[] = {x_14316, z_14315}; invoke(t19893, NM(945), SITE(13010), t19894, uint32_t(2)); }); })});
(void)({ const double t19895 = 1.0; set(a2_14317, NM(139), Value(t19895), SITE(13011)); t19895; });
(void)({ const Value t19896 = S37_14312; ({ const Value t19897[] = {TX(1182), Value((-13.0)), me_14314}; invoke(t19896, NM(930), SITE(13012), t19897, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19898 = S37_14312; ({ const Value t19899[] = {Value(0.8)}; invoke(t19898, NM(881), SITE(13013), t19899, uint32_t(1)); }); })});
(void)({ const bool t19900 = true; set(a2_14317, NM(955), Value(t19900), SITE(13014)); t19900; });
(void)({ const Value t19901 = S37_14312; ({ const Value t19902[] = {TX(1121), Value((-12.0)), me_14314, Value(0.15)}; invoke(t19901, NM(930), SITE(13015), t19902, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t19903 = S37_14312; ({ const Value t19904[] = {Value(0.5)}; invoke(t19903, NM(881), SITE(13016), t19904, uint32_t(1)); }); })});
co_return undefined;
}
Value w1285(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1285(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35709
Value w1288(const Call& c) { (void)c;   const Value S37_14312 = c.fn->held_()[0]; const Value t0_14327 = c.fn->held_()[1]; const Value secs2_14325 = c.fn->held_()[2];   
return ({ const Value t19908 = get(S37_14312, NM(562), SITE(13020)); truthy(t19908) ? t19908 : Value(less(Value((num(get(S37_14312, NM(147), SITE(13021))) - num(t0_14327))), secs2_14325, 1)); });
}
// function 36074
static Sleeper g1329(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14443 = c[0]; 
Value o_14444 = ({ const Value t20583 = S37_14443; ({ const Value t20584[] = {TX(727), TX(12)}; invoke(t20583, NM(947), SITE(13400), t20584, uint32_t(2)); }); }); Value d_14445 = ({ const Value t20585 = S37_14443; ({ const Value t20586[] = {({ const Value t20587[] = {S37_14443}; call(G.breed_1310, undefined, t20587, uint32_t(1)); }), o_14444, made(SHAPE(210), {Value(false)})}; invoke(t20585, NM(948), SITE(13401), t20586, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20588 = o_14444; ({ const Value t20589[] = {Value((num(get(S37_14443, NM(7), SITE(13402))) - 2.0)), get(S37_14443, NM(133), SITE(13403))}; invoke(t20588, NM(945), SITE(13404), t20589, uint32_t(2)); }); })});
(void)({ const bool t20590 = true; set(d_14445, NM(950), Value(t20590), SITE(13405)); t20590; });
(void)({ const Value t20591 = TX(807); set(o_14444, NM(138), t20591, SITE(13406)); t20591; });
{ double i_14446 = 0.0;
for (; (i_14446 < 4.0); (i_14446 = (i_14446 + 1.0))) {
{
(void)(co_await Each{({ const Value t20593 = d_14445; ({ const Value t20594[] = {({ Value t20597 = get(S37_14443, NM(7), SITE(13407)); add(t20597, ({ const Value t20595 = S37_14443; ({ const Value t20596[] = {Value((-3.0)), Value(4.0)}; invoke(t20595, NM(140), SITE(13408), t20596, uint32_t(2)); }); })); }), ({ Value t20600 = get(S37_14443, NM(133), SITE(13409)); add(t20600, ({ const Value t20598 = S37_14443; ({ const Value t20599[] = {Value((-0.3)), Value(0.3)}; invoke(t20598, NM(140), SITE(13410), t20599, uint32_t(2)); }); })); }), made(SHAPE(207), {({ const Value t20601 = S37_14443; ({ const Value t20602[] = {Value(2.5), Value(5.0)}; invoke(t20601, NM(140), SITE(13411), t20602, uint32_t(2)); }); })})}; invoke(t20593, NM(945), SITE(13412), t20594, uint32_t(3)); }); })});
if (truthy(({ const Value t20603 = S37_14443; ({ const Value t20604[] = {Value(0.5)}; invoke(t20603, NM(236), SITE(13413), t20604, uint32_t(1)); }); }))) {
(void)({ const Value t20605[] = {S37_14443, d_14445, Value((-17.0))}; call(G.bark_1311, undefined, t20605, uint32_t(3)); });
}
(void)(co_await Each{({ const Value t20606[] = {S37_14443, d_14445, Value(1.0)}; call(G.sniff_6432, undefined, t20606, uint32_t(3)); })});
(void)({ const bool t20607 = true; set(d_14445, NM(950), Value(t20607), SITE(13414)); t20607; });
}
} }
(void)({ const Value t20608 = S37_14443; ({ const Value t20609[] = {TX(1274), Value((-20.0)), o_14444}; invoke(t20608, NM(930), SITE(13415), t20609, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20610 = o_14444; ({ const Value t20611[] = {TX(834), Value(1.4)}; invoke(t20610, NM(949), SITE(13416), t20611, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20612 = d_14445; ({ const Value t20613[] = {add(get(o_14444, NM(7), SITE(13417)), Value(0.7)), Value((num(get(S37_14443, NM(133), SITE(13418))) - 0.1)), made(SHAPE(207), {Value(5.0)})}; invoke(t20612, NM(945), SITE(13419), t20613, uint32_t(3)); }); })});
(void)({ const bool t20614 = false; set(d_14445, NM(950), Value(t20614), SITE(13420)); t20614; });
(void)(co_await Each{({ const Value t20615 = o_14444; ({ const Value t20616[] = {TX(1171), Value(1.4)}; invoke(t20615, NM(949), SITE(13421), t20616, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20617 = o_14444; ({ const Value t20618[] = {Value((-1.0))}; invoke(t20617, NM(951), SITE(13422), t20618, uint32_t(1)); }); })});
co_return undefined;
}
Value w1329(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1329(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36148
Value w1341(const Call& c) { (void)c;     Value q2_14466 = c[0]; 
return Value(({ const bool t20731 = true; set(q2_14466, NM(955), Value(t20731), SITE(13499)); t20731; }));
}
// r 38697
Value f1510(Value n3_15001, Value P15_14986) { Globals& G = *now_; 
return ({ const Value t23922[] = {({ const Value t23923 = get(P15_14986, NM(131), SITE(15596)); truthy(t23923) ? t23923 : Value(1.0); }), n3_15001}; call(G.hash_228, undefined, t23922, uint32_t(2)); });
}
// parts3 46663
Value f1665(Value i_16310) { Globals& G = *now_; 
if (truthy(element(G.cache_1498, i_16310))) {
return element(G.cache_1498, i_16310);
}
Value d_16311 = element(G.D4_1477, i_16310); Value a2_16312 = element(G.ART_1499, i_16310); Value ax2_16313 = get(a2_16312, NM(610), SITE(17557)); Value voids_16314 = construct(global(NM(386), SITE(17558)), nullptr, uint32_t(0)); Value c2_16316 = made(SHAPE(332), {voids_16314}); Value V4_16317 = ({ const Value t26656[] = {i_16310, d_16311}; call(G.ventsOf_1462, undefined, t26656, uint32_t(2)); }); Value E2_16318 = f1607(i_16310, d_16311);
for (Keys t26657(get(E2_16318, NM(951), SITE(17559))); t26657.next();) { Value k_16322 = t26657.now();
(void)({ Value t26662 = get(V4_16317, NM(951), SITE(17563)); ({ const Value t26661 = ({ const Value t26658[] = {({ Arr* t26659 = array(2); spread(t26659, ({ const Value t26660 = element(get(V4_16317, NM(951), SITE(17560)), k_16322); truthy(t26660) ? t26660 : Value(array()); })); spread(t26659, element(get(E2_16318, NM(951), SITE(17561)), k_16322)); Value{t26659}; })}; construct(global(NM(472), SITE(17562)), t26658, uint32_t(1)); }); put(t26662, k_16322, t26661); t26661; }); });
}
(void)({ const Value t26665 = ({ const Value t26663 = get(E2_16318, NM(1078), SITE(17564)); ({ const Value t26664[] = {Value(function(w1667, "", 1, {ax2_16313}, 2))}; invoke(t26663, NM(16), SITE(17565), t26664, uint32_t(1)); }); }); set(c2_16316, NM(1078), t26665, SITE(17566)); t26665; });
(void)({ const Value t26666 = get(E2_16318, NM(1074), SITE(17567)); set(c2_16316, NM(1074), t26666, SITE(17568)); t26666; });
(void)({ const Value t26667 = ({ const Value t26672 = listed({({ const Value t26671[] = {get(d_16311, NM(1077), SITE(17571)), get(get(V4_16317, NM(951), SITE(17572)), NM(1077), SITE(17573))}; call(G.without_1463, undefined, t26671, uint32_t(2)); }), get(d_16311, NM(1085), SITE(17574))}); ({ const Value t26673[] = {Value(function(w1668, "", 1, {ax2_16313}, 2))}; invoke(t26672, NM(16), SITE(17575), t26673, uint32_t(1)); }); }); const Value t26668 = listOf(t26667); ({ const Value t26669 = element(t26668, 0.0); set(c2_16316, NM(1105), t26669, SITE(17569)); t26669; }); ({ const Value t26670 = element(t26668, 1.0); set(c2_16316, NM(1106), t26670, SITE(17570)); t26670; }); t26667; });
if (truthy(lengthOf(get(V4_16317, NM(198), SITE(17576)), SITE(17577)))) {
(void)({ const Value t26676 = ({ const Value t26674 = get(V4_16317, NM(198), SITE(17578)); ({ const Value t26675[] = {Value(function(w1671, "", 1, {ax2_16313}, 2))}; invoke(t26674, NM(16), SITE(17579), t26675, uint32_t(1)); }); }); set(c2_16316, NM(1107), t26676, SITE(17580)); t26676; });
}
(void)({ const Value t26678 = ({ const Value t26677[] = {get(d_16311, NM(951), SITE(17581)), ax2_16313, voids_16314}; call(G.make3_1482, undefined, t26677, uint32_t(3)); }); set(c2_16316, NM(951), t26678, SITE(17582)); t26678; });
for (Walk t26679(listed({TX(702), TX(1464), TX(1465), TX(1466), TX(1467), TX(1468), TX(825), TX(182), TX(1469), TX(1470), TX(1471), TX(1472), TX(1473), TX(1474), TX(835), TX(1475), TX(894), TX(1476), TX(1477), TX(1478), TX(1479), TX(1480), TX(1481), TX(45), TX(1482), TX(1483), TX(1484), TX(1485)})); t26679.next();) { Value k_16339 = t26679.now();
(void)({ const Value t26681 = f1666((truthy(element(get(V4_16317, NM(951), SITE(17584)), k_16339)) ? ({ const Value t26680[] = {element(d_16311, k_16339), element(get(V4_16317, NM(951), SITE(17583)), k_16339)}; call(G.without_1463, undefined, t26680, uint32_t(2)); }) : element(d_16311, k_16339)), ax2_16313); put(c2_16316, k_16339, t26681); t26681; });
}
Value K_16319 = ({ const Value t26682[] = {i_16310}; call(G.kindsOf_1408, undefined, t26682, uint32_t(1)); }); Value S37_16320 = ({ const Value t26683 = made(SHAPE(333), {Value(array()), Value(array()), Value(array())}); set(c2_16316, NM(1064), t26683, SITE(17585)); t26683; });
for (Walk t26684(listed({listed({TX(1467), TX(535)}), listed({TX(1465), TX(1486)}), listed({TX(1466), TX(613)})})); t26684.next();) { const Value t26685 = listOf(t26684.now()); Value k_16340 = element(t26685, 0.0); Value z_16341 = element(t26685, 1.0);
{
Value real3_16342 = Value(array());
(void)({ const Value t26693 = ({ const Value t26691 = ({ const Value t26689 = ({ const Value t26686 = Value(array()); ({ const Value t26687[] = {({ const Value t26688 = element(d_16311, k_16340); truthy(t26688) ? t26688 : Value(array()); })}; invoke(t26686, NM(402), SITE(17586), t26687, uint32_t(1)); }); }); ({ const Value t26690[] = {Value(function(w1674, "", 1, {}, 2))}; invoke(t26689, NM(490), SITE(17587), t26690, uint32_t(1)); }); }); ({ const Value t26692[] = {Value(function(w1675, "", 1, {}, 2))}; invoke(t26691, NM(52), SITE(17588), t26692, uint32_t(1)); }); }); ({ const Value t26694[] = {Value(function(w1676, "", 2, {V4_16317, k_16340, K_16319, z_16341, d_16311, real3_16342, ax2_16313, S37_16320}, 2))}; invoke(t26693, NM(21), SITE(17589), t26694, uint32_t(1)); }); });
(void)({ const Value t26695 = (truthy(lengthOf(real3_16342, SITE(17590))) ? f1666(real3_16342, ax2_16313) : null); put(S37_16320, k_16340, t26695); t26695; });
}
}
{
Value F6_16352 = ({ const Value t26696[] = {i_16310}; call(G.formsOf_1415, undefined, t26696, uint32_t(1)); });
(void)({ const Value t26701 = ({ const Value t26699 = ({ const Value t26697 = F6_16352; ({ const Value t26698[] = {Value(function(w1681, "", 1, {}, 2))}; invoke(t26697, NM(52), SITE(17591), t26698, uint32_t(1)); }); }); ({ const Value t26700[] = {Value(function(w1682, "", 1, {ax2_16313}, 2))}; invoke(t26699, NM(16), SITE(17592), t26700, uint32_t(1)); }); }); set(S37_16320, NM(1065), t26701, SITE(17593)); t26701; });
(void)({ const Value t26702 = (truthy(lengthOf(f1678(TX(1487), F6_16352), SITE(17594))) ? f1666(f1678(TX(1487), F6_16352), ax2_16313) : null); set(S37_16320, NM(318), t26702, SITE(17595)); t26702; });
(void)({ const Value t26703 = (truthy(lengthOf(f1678(TX(1488), F6_16352), SITE(17596))) ? f1666(f1678(TX(1488), F6_16352), ax2_16313) : null); set(S37_16320, NM(1110), t26703, SITE(17597)); t26703; });
}
if (truthy(get(d_16311, NM(596), SITE(17598)))) {
(void)({ const Value t26710 = ({ const Value t26704 = global(NM(50), SITE(17599)); ({ const Value t26705[] = {({ const Value t26708 = ({ const Value t26706 = global(NM(50), SITE(17600)); ({ const Value t26707[] = {get(d_16311, NM(596), SITE(17601))}; invoke(t26706, NM(51), SITE(17602), t26707, uint32_t(1)); }); }); ({ const Value t26709[] = {Value(function(w1683, "", 1, {}, 2))}; invoke(t26708, NM(16), SITE(17603), t26709, uint32_t(1)); }); })}; invoke(t26704, NM(1111), SITE(17604), t26705, uint32_t(1)); }); }); set(c2_16316, NM(596), t26710, SITE(17605)); t26710; });
}
for (Walk t26711(listed({TX(1489), TX(1490), TX(1491), TX(1492)})); t26711.next();) { Value k_16362 = t26711.now();
(void)({ const Value t26713 = ({ const Value t26712[] = {element(d_16311, k_16362), ax2_16313}; call(G.kitOf4_1485, undefined, t26712, uint32_t(2)); }); put(c2_16316, k_16362, t26713); t26713; });
}
if (truthy(element(G.MOTOR_1484, i_16310))) {
{
const Value t26714 = listOf(element(G.MOTOR_1484, i_16310)); Value a3_16363 = element(t26714, 0.0); Value b_16364 = element(t26714, 1.0); Value e_16365 = element(t26714, 2.0); Value f3_16366 = element(t26714, 3.0);
for (Walk t26715(listed({TX(1489), TX(1490), TX(1491)})); t26715.next();) { Value k_16367 = t26715.now();
for (Walk t26716(({ const Value t26717 = element(c2_16316, k_16367); truthy(t26717) ? t26717 : Value(array()); })); t26716.next();) { Value q2_16368 = t26716.now();
(void)({ const bool t26718 = ((((!equal(get(q2_16368, NM(1112), SITE(17606)), TX(1493)) && less(element(get(q2_16368, NM(826), SITE(17607)), 0.0), a3_16363, 3)) && less(element(get(q2_16368, NM(826), SITE(17608)), 1.0), b_16364, 3)) && less(element(get(q2_16368, NM(826), SITE(17609)), 2.0), e_16365, 2)) && less(element(get(q2_16368, NM(826), SITE(17610)), 3.0), f3_16366, 2)); set(q2_16368, NM(430), Value(t26718), SITE(17611)); t26718; });
}
}
}
}
(void)({ const Value t26721 = ({ const Value t26719 = ax2_16313; ({ const Value t26720[] = {Value(function(w1684, "", 1, {}, 2))}; invoke(t26719, NM(16), SITE(17612), t26720, uint32_t(1)); }); }); set(c2_16316, NM(1113), t26721, SITE(17613)); t26721; });
return ({ const Value t26722 = c2_16316; put(G.cache_1498, i_16310, t26722); t26722; });
}
// function 46678
Value w1672(const Call& c) { (void)c;     Value e_16337 = c[0]; 
return element(e_16337, 0.0);
}
// of3 46705
Value f1678(Value k_16354, Value F6_16352) { 
return ({ const Value t26778 = ({ const Value t26776 = F6_16352; ({ const Value t26777[] = {Value(function(w1679, "", 1, {k_16354}, 2))}; invoke(t26776, NM(52), SITE(17662), t26777, uint32_t(1)); }); }); ({ const Value t26779[] = {Value(function(w1680, "", 1, {}, 2))}; invoke(t26778, NM(16), SITE(17663), t26779, uint32_t(1)); }); });
}
// coat_ 46982
Value f1703(Value q2_16511, double w_16512, double al_16513, Value c2_16514, Value P15_16387, Value fill_16390, Value base10_16398, Value ctx_16370, Value o_16375, Value lv_16383, Value d_16377, Value edge5_16403, Value grey2_16409, Value ink_16389, double u_16396, Value sun_16392, Value lum2_16391, Value topL_16401, Value footL_16402, Value rgb10_16408) { 
if (!truthy(P15_16387)) {
return f1688(q2_16511, fill_16390, Value(w_16512), Value(al_16513), base10_16398, ctx_16370, P15_16387, grey2_16409, edge5_16403, ink_16389, u_16396);
}
if (!truthy(q2_16511)) {
return undefined;
}
(void)({ const Value t27289 = base10_16398; set(ctx_16370, NM(45), t27289, SITE(18132)); t27289; });
(void)({ const Value t27291 = ({ const Value t27290 = c2_16514; truthy(t27290) ? t27290 : fill_16390; }); set(ctx_16370, NM(25), t27291, SITE(18133)); t27291; });
(void)({ const Value t27292 = ctx_16370; ({ const Value t27293[] = {q2_16511}; invoke(t27292, NM(176), SITE(18134), t27293, uint32_t(1)); }); });
{
Value m3_16515 = ({ const Value t27296 = ({ const Value t27294 = get(o_16375, NM(1064), SITE(18135)); !truthy(t27294) ? t27294 : lv_16383; }); !truthy(t27296) ? t27296 : ({ double t27295 = Jmin(3.0, (1500.0 / num(get(d_16377, NM(58), SITE(18136))))); f1600(q2_16511, d_16377, t27295, Value(((less(get(d_16377, NM(58), SITE(18137)), Value(800.0), 1) && !truthy(get(d_16377, NM(798), SITE(18138)))) ? 3.0 : 1.0)), 0.8); }); });
if (truthy(m3_16515)) {
(void)f1699(m3_16515, 1.0, ctx_16370, base10_16398, o_16375, P15_16387, sun_16392, lum2_16391);
} else {
(void)f1698(q2_16511, MISSING, ctx_16370, topL_16401, footL_16402, P15_16387, o_16375, rgb10_16408, lum2_16391, base10_16398);
}
}
(void)f1687(Value(w_16512), Value(al_16513), u_16396, ctx_16370, base10_16398);
(void)({ const Value t27297 = edge5_16403; set(ctx_16370, NM(173), t27297, SITE(18139)); t27297; });
(void)({ const Value t27298 = ctx_16370; ({ const Value t27299[] = {q2_16511}; invoke(t27298, NM(178), SITE(18140), t27299, uint32_t(1)); }); });
return undefined;
}
// function 50384
Value w1788(const Call& c) { (void)c;   const Value z_17535 = c.fn->held_()[0]; const Value f3_17428 = c.fn->held_()[1]; const Value dz_17429 = c.fn->held_()[2]; const Value r_17530 = c.fn->held_()[3]; const double id_17554 = num(c.fn->held_()[4]); const double seed2_17555 = num(c.fn->held_()[5]); const Value stay_17442 = c.fn->held_()[6]; const Value X_17552 = c.fn->held_()[7]; const double m3_17536 = num(c.fn->held_()[8]); const Value carX_17435 = c.fn->held_()[9]; const double at15_17549 = num(c.fn->held_()[10]); const double dr_17540 = num(c.fn->held_()[11]); const Value s2_17430 = c.fn->held_()[12]; const double come_17553 = num(c.fn->held_()[13]); const Value yh_17427 = c.fn->held_()[14]; const Value box10_17424 = c.fn->held_()[15]; const double soon2_17447 = num(c.fn->held_()[16]); const Value right_17425 = c.fn->held_()[17]; const Value here3_17433 = c.fn->held_()[18]; const double clear2_17440 = num(c.fn->held_()[19]); const Value L3_17423 = c.fn->held_()[20]; const Value H6_17436 = c.fn->held_()[21]; const Value K_17421 = c.fn->held_()[22]; const Value cx_17438 = c.fn->held_()[23]; const Value rain2_17441 = c.fn->held_()[24]; Box* SPOT2_17456 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* drawn2_17451 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value time_17432 = c.fn->held_()[27]; const Value c2_17422 = c.fn->held_()[28];  Value q2_17572 = c[0]; Value n3_17573 = c[1]; 
if (less(element(q2_17572, 2.0), Value(0.0), 1)) {
(void)f1787(q2_17572, n3_17573, z_17535, f3_17428, dz_17429, r_17530, id_17554, seed2_17555, stay_17442, X_17552, m3_17536, carX_17435, at15_17549, dr_17540, s2_17430, come_17553, yh_17427, box10_17424, soon2_17447, right_17425, here3_17433, clear2_17440, L3_17423, H6_17436, K_17421, cx_17438, rain2_17441, SPOT2_17456, drawn2_17451, time_17432, c2_17422);
}
return undefined;
}
// weatherOn 52256
Value f1819(Value world_17819, Value here3_17820, Value L3_17821, Value time_17822, Value s2_17823) { Globals& G = *now_; 
Value W9_17824 = get(world_17819, NM(426), SITE(19807));
if ((!truthy(get(world_17819, NM(510), SITE(19808))) || !truthy(({ Value t30089; t30089 = ({ const Value t30090 = W9_17824; if (t30090.none()) goto L30088; get(t30090, NM(1297), SITE(19809)); }); L30088: t30089; })))) {
return null;
}
Value q2_17825 = ({ const Value t30091 = G.views_1672; ({ const Value t30092[] = {world_17819}; invoke(t30091, NM(191), SITE(19810), t30092, uint32_t(1)); }); });
if (!truthy(q2_17825)) {
(void)({ const Value t30093 = G.views_1672; ({ const Value t30094[] = {world_17819, (q2_17825 = ({ const Value t30095[] = {world_17819}; construct(G.View_1675, t30095, uint32_t(1)); }))}; invoke(t30093, NM(194), SITE(19811), t30094, uint32_t(2)); }); });
}
(void)({ const Value t30096 = q2_17825; ({ const Value t30097[] = {here3_17820, L3_17821, time_17822, s2_17823}; invoke(t30096, NM(1215), SITE(19812), t30097, uint32_t(4)); }); });
return q2_17825;
}
// shape11 54437
Value f1853(Value l_18008, Value c2_17950) { 
return ({ const Value t30839 = l_18008; ({ const Value t30840[] = {Value(function(w1854, "", 2, {c2_17950}, 2))}; invoke(t30839, NM(21), SITE(20155), t30840, uint32_t(1)); }); });
}
// list5 54530
Value f1862(double gap3_18081, double k_18082, double share8_18083, Value fn_18084, Value a2_17962, Value b_17963, Value sd_17971, Value top3_17964, Value q2_17948) { Globals& G = *now_; 
{ double i_18085 = std::floor((num(a2_17962) / gap3_18081));
for (; ({ double t30877 = i_18085; (t30877 < (num(b_17963) / gap3_18081)); }); (i_18085 = (i_18085 + 1.0))) {
if (less(({ const Value t30878[] = {sd_17971, Value(k_18082), Value(i_18085)}; call(G.hash_228, undefined, t30878, uint32_t(3)); }), Value(share8_18083), 0)) {
{
double X_18086 = (num(({ double t30880 = i_18085; add(Value(t30880), ({ const Value t30879[] = {sd_17971, Value((k_18082 + 1.0)), Value(i_18085)}; call(G.hash_228, undefined, t30879, uint32_t(3)); })); })) * gap3_18081); Value t_18087 = ({ const Value t30881[] = {Value(X_18086)}; call(top3_17964, undefined, t30881, uint32_t(1)); });
if (((less(Value(X_18086), add(get(q2_17948, NM(120), SITE(20162)), Value(1.0)), 1) && (X_18086 < (num(get(q2_17948, NM(121), SITE(20163))) - 1.0))) && less(t_18087, Value(1.0), 1))) {
(void)({ const Value t30882[] = {Value(X_18086), t_18087, Value(i_18085)}; call(fn_18084, undefined, t30882, uint32_t(3)); });
}
}
}
} }
return undefined;
}
// col 55038
Value f1893(Value q2_18366, Value K_18338) { Globals& G = *now_; 
return ({ const Value t31326[] = {K_18338, q2_18366}; call(G.tarCol_1800, undefined, t31326, uint32_t(2)); });
}
// col 55902
Value f2000(Value x_19062, Value out10_19063, double o_19064, Value SL__19065, Value az_18886, Value angle_18880, double D10_18879) { Globals& G = *now_; if (missing(SL__19065)) SL__19065 = G.SL_1848; 
double da_19066 = ({ double t32561 = std::fabs((num(az_18886) - num(({ const Value t32560[] = {x_19062}; call(angle_18880, undefined, t32560, uint32_t(1)); })))); Jmod(t32561, G.TAU32_1817); });
if ((da_19066 > M_PI)) {
(void)(da_19066 = ({ double t32562 = G.TAU32_1817; (t32562 - da_19066); }));
}
Value i_19067 = ({ const Value t32563[] = {G.VA_1809, Value((da_19066 / D10_18879)), G.W4_1830}; call(G.near4_1829, undefined, t32563, uint32_t(3)); });
{ double v_19068 = 0.0;
for (; ({ double t32565 = v_19068; less(Value(t32565), G.NV_1820, 0); }); (v_19068 = (v_19068 + 1.0))) {
{
double l_19069 = 0.0; double a2_19070 = 0.0; double b_19071 = 0.0;
{ double k_19072 = 0.0;
for (; (k_19072 < 4.0); (k_19072 = (k_19072 + 1.0))) {
{
Value w_19073 = ({ Value t32567 = G.W4_1830; element(t32567, k_19072); });
if (!truthy(w_19073)) {
continue;
}
double j_19074 = (({ double t32569 = (num(add(Value(({ double t32568 = v_19068; (t32568 * num(G.NA_1821)); })), i_19067)) - 1.0); (t32569 + k_19072); }) * 3.0);
(void)(l_19069 = ({ double t32570 = l_19069; (t32570 + (num(w_19073) * num(element(SL__19065, j_19074)))); }));
(void)(a2_19070 = ({ double t32571 = a2_19070; (t32571 + (num(w_19073) * num(element(SL__19065, (j_19074 + 1.0))))); }));
(void)(b_19071 = ({ double t32572 = b_19071; (t32572 + (num(w_19073) * num(element(SL__19065, (j_19074 + 2.0))))); }));
}
} }
(void)({ double t32574 = (o_19064 + (v_19068 * 3.0)); ({ const double t32573 = l_19069; put(out10_19063, Value(t32574), Value(t32573)); t32573; }); });
(void)({ double t32576 = ((o_19064 + (v_19068 * 3.0)) + 1.0); ({ const double t32575 = a2_19070; put(out10_19063, Value(t32576), Value(t32575)); t32575; }); });
(void)({ double t32578 = ((o_19064 + (v_19068 * 3.0)) + 2.0); ({ const double t32577 = b_19071; put(out10_19063, Value(t32578), Value(t32577)); t32577; }); });
}
} }
return undefined;
}
// function 58901
Value w2136(const Call& c) { (void)c;      
return made(SHAPE(360), {({ const Value t36312 = ({ const Value t36311[] = {Value(512.0)}; construct(global(NM(1311), SITE(23375)), t36311, uint32_t(1)); }); ({ const Value t36313[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t36312, NM(176), SITE(23376), t36313, uint32_t(1)); }); }), Value(array())});
}
// function 58986
Value w2139(const Call& c) { (void)c;   Box* c2_19412 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t36392 = c2_19412->v; invoke(t36392, NM(176), SITE(23430), nullptr, uint32_t(0)); });
}
// footLow 59211
Value f2166(Value what_20690, Value X_20691, Value z_20692, Value st4_19415, Box* land2_19430) { Globals& G = *now_; 
Value w2_20693 = (truthy(get(st4_19415, NM(257), SITE(23569))) ? Value(0.0) : element(G.SPAN2_1922, what_20690));
if (!truthy(w2_20693)) {
return ({ const Value t36634 = land2_19430->v; ({ const Value t36635[] = {X_20691, z_20692}; invoke(t36634, NM(53), SITE(23570), t36635, uint32_t(2)); }); });
}
double low9_20694 = 1000000000.0;
{ double e_20695 = (-4.0);
for (; (e_20695 <= 4.0); (e_20695 = (e_20695 + 1.0))) {
(void)(low9_20694 = ({ double t36639 = low9_20694; Jmin(t36639, num(({ const Value t36637 = land2_19430->v; ({ const Value t36638[] = {add(X_20691, Value(((e_20695 * num(w2_20693)) / 4.0))), z_20692}; invoke(t36637, NM(53), SITE(23571), t36638, uint32_t(2)); }); }))); }));
} }
return Value(low9_20694);
}
// bed3 60546
double f2254(double y_21298, double X_21299, Box* PY_19449, Value world_19414, double TZ2_21271, Value a2_21272, Box* yh_19445, Box* H0_19442, Box* f3_19433, Box* dz_19425) { Globals& G = *now_; 
return f2319(Value(({ double t38627 = ({ double t38625 = ((f2255(Value(X_21299), world_19414, a2_21272) - 7.0) + (y_21298 * 1.15)); (t38625 + (1.9 * num(({ const Value t38624[] = {get(world_19414, NM(131), SITE(24712)), Value(680.0), Value(((X_21299 / 60.0) + (y_21298 * 0.13)))}; call(G.noise_229, undefined, t38624, uint32_t(3)); })))); }); (t38627 + (0.5 * num(({ const Value t38626[] = {get(world_19414, NM(131), SITE(24713)), Value((684.0 + y_21298)), Value((X_21299 / 11.0))}; call(G.noise_229, undefined, t38626, uint32_t(3)); })))); })), Value(TZ2_21271), yh_19445, H0_19442, f3_19433, dz_19425);
}
// PX 57226
Value f2318(Value X_21840, Value z_21841, Box* carX_19443, Box* s2_19435, Box* f3_19433, Box* dz_19425) { 
return add(carX_19443->v, Value(({ double t39936 = ((num(X_21840) - num(s2_19435->v)) * num(f3_19433->v)); (t39936 / num(add(z_21841, dz_19425->v))); })));
}
Value w2318(const Call& c) { (void)c; Box* carX_19443 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* s2_19435 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_19433 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_19425 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2318(c[0], c[1], carX_19443, s2_19435, f3_19433, dz_19425)); }
// farAt 57719
Value f2362(Value X_21996, Value world_19414) { Globals& G = *now_; 
return ({ const Value t40187[] = {({ const Value t40188 = world_19414; ({ const Value t40189[] = {X_21996}; invoke(t40188, NM(141), SITE(25644), t40189, uint32_t(1)); }); })}; call(G.farOf_243, undefined, t40187, uint32_t(1)); });
}
// function 71855
Value w2687(const Call& c) { (void)c;   const double Xa_23996 = num(c.fn->held_()[0]); const Value Xb_23997 = c.fn->held_()[1];  Value q3_24011 = c[0]; 
return Value((((equal(get(q3_24011, NM(56), SITE(28205)), TX(56)) && !truthy(get(q3_24011, NM(119), SITE(28206)))) && less(get(q3_24011, NM(75), SITE(28207)), Value(Xa_23996), 1)) && less(get(q3_24011, NM(77), SITE(28208)), Xb_23997, 0)));
}
// at15 74373
Value f2755(double a2_24449, double b_24450, Value k_24451, Value x02_24394, Value SP_24396, Value Y_24397, Value K_24389, Value n3_24390, Value i0_24392) { Globals& G = *now_; 
return (less(k_24451, Value(0.0), 1) ? listed({add(x02_24394, Value((num(({ const Value t45142[] = {Value(a2_24449), Value(b_24450), k_24451}; call(G.mix3_225, undefined, t45142, uint32_t(3)); })) * num(SP_24396)))), ({ const Value t45143[] = {element(Y_24397, a2_24449), element(Y_24397, b_24450), k_24451}; call(G.mix3_225, undefined, t45143, uint32_t(3)); }), ({ const Value t45144[] = {Value(f2753(a2_24449, K_24389, n3_24390, i0_24392)), Value(f2753(b_24450, K_24389, n3_24390, i0_24392)), k_24451}; call(G.mix3_225, undefined, t45144, uint32_t(3)); })}) : listed({add(x02_24394, Value((a2_24449 * num(SP_24396)))), element(Y_24397, a2_24449), Value(f2753(a2_24449, K_24389, n3_24390, i0_24392))}));
}
// at15 79982
Value f2947(double j_26131, Value i0_26098, Value dx_26101, Value sd_26109, Box* e_26125, Value z_26097, Value K_26095, double H6_26126, Value Y_26103, double thick_26127, double m3_26112) { Globals& G = *now_; 
double X_26132 = (num(add(i0_26098, Value(j_26131))) * num(dx_26101)); Value on13_26133 = ({ const Value t48616[] = {({ Value t48619 = ({ const Value t48617[] = {sd_26109, add(Value(2572.0), e_26125->v), Value((X_26132 / (num(z_26097) * 0.06)))}; call(G.noise_229, undefined, t48617, uint32_t(3)); }); add(t48619, Value((0.35 * num(({ const Value t48618[] = {sd_26109, add(Value(2580.0), e_26125->v), Value((X_26132 / (num(z_26097) * 0.015)))}; call(G.noise_229, undefined, t48618, uint32_t(3)); }))))); }), Value((-0.05)), Value(0.3)}; call(G.ease_227, undefined, t48616, uint32_t(3)); }); Value y_26134 = ({ const Value t48620 = K_26095; ({ const Value t48621[] = {Value((H6_26126 + (26.0 * num(({ const Value t48622[] = {sd_26109, add(Value(2590.0), e_26125->v), Value((X_26132 / (num(z_26097) * 0.05)))}; call(G.noise_229, undefined, t48622, uint32_t(3)); }))))), z_26097}; invoke(t48620, NM(312), SITE(30840), t48621, uint32_t(2)); }); }); double hi_26135 = Jmax(num(element(Y_26103, j_26131)), num(y_26134));
return listed({Value(hi_26135), Value(Jmax(hi_26135, num(add(y_26134, Value(((thick_26127 * num(on13_26133)) * m3_26112))))))});
}
// over12 80098
Value f2955(Value K_26222, Value n3_26223, Value z_26224, Value i0_26225, Value N8_26226, Value x02_26227, Value dx_26228, Value SP_26229, Value Y_26230) { Globals& G = *now_; 
(void)({ const Value t48732 = G.view4_2387; ({ const Value t48733[] = {K_26222, n3_26223, z_26224, i0_26225, N8_26226, x02_26227, dx_26228, SP_26229, Y_26230}; invoke(t48732, NM(499), SITE(30905), t48733, uint32_t(9)); }); });
(void)f2800(K_26222, z_26224, i0_26225, N8_26226, dx_26228, G.backhouse_2573);
Value A3_26231 = ({ Value t48734 = get(K_26222, NM(389), SITE(30906)); element(t48734, get(K_26222, NM(390), SITE(30907))); }); Value B13_26232 = ({ Value t48735 = get(K_26222, NM(389), SITE(30908)); element(t48735, get(K_26222, NM(392), SITE(30909))); });
if (truthy(({ const bool t48736 = less(z_26224, Value(7000.0), 3); !t48736 ? Value(t48736) : f2956(TX(2063), A3_26231, B13_26232); }))) {
(void)f2944(K_26222, n3_26223, z_26224, i0_26225, N8_26226, x02_26227, dx_26228, SP_26229, Y_26230);
}
if (truthy(({ const bool t48737 = equal(z_26224, Value(1800.0)); !t48737 ? Value(t48737) : f2956(TX(2064), A3_26231, B13_26232); }))) {
(void)f2940(K_26222);
}
if (truthy(({ const bool t48738 = less(z_26224, Value(260.0), 2); !t48738 ? Value(t48738) : f2956(TX(2065), A3_26231, B13_26232); }))) {
(void)f2951(K_26222, z_26224, i0_26225, N8_26226, x02_26227, dx_26228, SP_26229, Y_26230);
}
if (truthy(({ const bool t48739 = (equal(z_26224, Value(95.0)) || equal(z_26224, Value(68.0))); !t48739 ? Value(t48739) : f2956(TX(2066), A3_26231, B13_26232); }))) {
(void)f2853(K_26222, z_26224, i0_26225, N8_26226, x02_26227, dx_26228, SP_26229, Y_26230, undefined);
}
if (truthy(({ const bool t48740 = (((equal(z_26224, Value(1800.0)) || equal(z_26224, Value(900.0))) || equal(z_26224, Value(480.0))) || equal(z_26224, Value(260.0))); !t48740 ? Value(t48740) : f2956(TX(1833), A3_26231, B13_26232); }))) {
(void)({ const Value t48741[] = {K_26222, z_26224, i0_26225, N8_26226, x02_26227, dx_26228, SP_26229, Y_26230}; call(G.skyline3_6657, undefined, t48741, uint32_t(8)); });
}
return undefined;
}
Value w2955(const Call& c) { (void)c;  return Value(f2955(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// capehouse 80110
Value f2957(Value K_26235, Value P15_26236, Value mat5_26237, Value r_26238, double w_26239, double kind3_26240) { Globals& G = *now_; 
Value white2_26241 = ({ const Value t48743[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; call(mat5_26237, undefined, t48743, uint32_t(1)); }); Value th2_26242 = ({ const Value t48744[] = {listed({Value(116.0), Value(100.0), Value(80.0)})}; call(mat5_26237, undefined, t48744, uint32_t(1)); }); Value sh3_26243 = ({ const Value t48745[] = {listed({Value(72.0), Value(106.0), Value(88.0)})}; call(mat5_26237, undefined, t48745, uint32_t(1)); }); bool big3_26244 = less(get(P15_26236, NM(250), SITE(30910)), Value(3.0), 1);
(void)({ const Value t48746 = P15_26236; ({ const Value t48747[] = {Value(((-w_26239) / 2.0)), Value(0.0), Value(w_26239), Value(3.2), white2_26241}; invoke(t48746, NM(107), SITE(30911), t48747, uint32_t(5)); }); });
(void)({ const Value t48748 = P15_26236; ({ const Value t48749[] = {listed({listed({Value((((-w_26239) / 2.0) - 0.4)), Value(3.0)}), listed({Value((((-w_26239) / 2.0) + 0.6)), Value(6.6)}), listed({Value(((w_26239 / 2.0) - 0.6)), Value(6.6)}), listed({Value(((w_26239 / 2.0) + 0.4)), Value(3.0)})}), th2_26242}; invoke(t48748, NM(260), SITE(30912), t48749, uint32_t(2)); }); });
Value G17_26245 = ((kind3_26240 == 1.0) ? listed({listed({Value((-2.7)), Value(0.0)}), listed({Value((-2.7)), Value(4.0)}), listed({Value((-2.1)), Value(4.1)}), listed({Value((-2.1)), Value(5.3)}), listed({Value((-1.3)), Value(5.4)}), listed({Value((-1.3)), Value(6.6)}), listed({Value((-0.6)), Value(6.8)}), listed({Value((-0.5)), Value(7.5)}), listed({Value(0.5), Value(7.5)}), listed({Value(0.6), Value(6.8)}), listed({Value(1.3), Value(6.6)}), listed({Value(1.3), Value(5.4)}), listed({Value(2.1), Value(5.3)}), listed({Value(2.1), Value(4.1)}), listed({Value(2.7), Value(4.0)}), listed({Value(2.7), Value(0.0)})}) : ((kind3_26240 == 2.0) ? listed({listed({Value((-2.7)), Value(0.0)}), listed({Value((-2.7)), Value(3.9)}), listed({Value((-2.0)), Value(4.9)}), listed({Value((-1.3)), Value(5.6)}), listed({Value((-1.3)), Value(6.3)}), listed({Value(0.0), Value(7.7)}), listed({Value(1.3), Value(6.3)}), listed({Value(1.3), Value(5.6)}), listed({Value(2.0), Value(4.9)}), listed({Value(2.7), Value(3.9)}), listed({Value(2.7), Value(0.0)})}) : listed({listed({Value((-2.7)), Value(0.0)}), listed({Value((-2.7)), Value(3.9)}), listed({Value((-2.9)), Value(4.4)}), listed({Value((-2.2)), Value(4.8)}), listed({Value((-2.0)), Value(5.5)}), listed({Value((-1.4)), Value(5.9)}), listed({Value((-1.3)), Value(6.7)}), listed({Value((-0.8)), Value(7.3)}), listed({Value(0.0), Value(7.5)}), listed({Value(0.8), Value(7.3)}), listed({Value(1.3), Value(6.7)}), listed({Value(1.4), Value(5.9)}), listed({Value(2.0), Value(5.5)}), listed({Value(2.2), Value(4.8)}), listed({Value(2.9), Value(4.4)}), listed({Value(2.7), Value(3.9)}), listed({Value(2.7), Value(0.0)})})));
for (Walk t48750(listed({Value((-1.0)), Value(1.0)})); t48750.next();) { Value d_26247 = t48750.now();
(void)({ const Value t48751 = P15_26236; ({ const Value t48752[] = {listed({listed({Value(((num(d_26247) * w_26239) / 2.0)), Value(0.0)}), listed({Value(((num(d_26247) * w_26239) / 2.0)), Value(3.2)}), listed({Value((num(d_26247) * ((w_26239 / 2.0) - 0.2))), Value(5.0)}), listed({Value((num(d_26247) * ((w_26239 / 2.0) - 0.8))), Value(7.0)}), listed({Value((num(d_26247) * ((w_26239 / 2.0) - 1.3))), Value(6.8)}), listed({Value((num(d_26247) * ((w_26239 / 2.0) - 1.2))), Value(3.0)})}), white2_26241}; invoke(t48751, NM(260), SITE(30913), t48752, uint32_t(2)); }); });
}
(void)({ const Value t48753 = P15_26236; ({ const Value t48754[] = {G17_26245, white2_26241}; invoke(t48753, NM(260), SITE(30914), t48754, uint32_t(2)); }); });
(void)({ const Value t48755 = P15_26236; ({ const Value t48756[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(2.3), ({ const Value t48757[] = {listed({Value(92.0), Value(68.0), Value(52.0)})}; call(mat5_26237, undefined, t48757, uint32_t(1)); })}; invoke(t48755, NM(107), SITE(30915), t48756, uint32_t(5)); }); });
(void)({ const Value t48758 = P15_26236; ({ const Value t48759[] = {Value((-0.5)), Value(4.5), Value(1.0), Value(1.1), ({ const Value t48760[] = {K_26235, ({ const Value t48761[] = {Value(40.0)}; call(r_26238, undefined, t48761, uint32_t(1)); })}; call(G.pane3_2428, undefined, t48760, uint32_t(2)); })}; invoke(t48758, NM(107), SITE(30916), t48759, uint32_t(5)); }); });
double nw_26246 = std::floor((((w_26239 / 2.0) - 3.4) / 2.4));
for (Walk t48762(listed({Value((-1.0)), Value(1.0)})); t48762.next();) { Value d_26248 = t48762.now();
{ double e_26249 = 0.0;
for (; (e_26249 < nw_26246); (e_26249 = (e_26249 + 1.0))) {
{
double x_26250 = (num(d_26248) * (4.0 + (e_26249 * 2.4)));
(void)({ const Value t48764 = P15_26236; ({ const Value t48765[] = {Value((x_26250 - 0.5)), Value(1.0), Value(1.0), Value(1.5), ({ const Value t48766[] = {K_26235, ({ const Value t48767[] = {Value(({ double t48768 = (41.0 + e_26249); (t48768 + (less(d_26248, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(r_26238, undefined, t48767, uint32_t(1)); })}; call(G.pane3_2428, undefined, t48766, uint32_t(2)); })}; invoke(t48764, NM(107), SITE(30917), t48765, uint32_t(5)); }); });
if (big3_26244) {
{
(void)({ const Value t48769 = P15_26236; ({ const Value t48770[] = {Value((x_26250 - 0.95)), Value(1.0), Value(0.45), Value(1.5), sh3_26243}; invoke(t48769, NM(107), SITE(30918), t48770, uint32_t(5)); }); });
(void)({ const Value t48771 = P15_26236; ({ const Value t48772[] = {Value((x_26250 + 0.5)), Value(1.0), Value(0.45), Value(1.5), sh3_26243}; invoke(t48771, NM(107), SITE(30919), t48772, uint32_t(5)); }); });
(void)({ const Value t48773 = P15_26236; ({ const Value t48774[] = {listed({listed({listed({Value(x_26250), Value(1.0)}), listed({Value(x_26250), Value(2.5)})}), listed({listed({Value((x_26250 - 0.5)), Value(1.75)}), listed({Value((x_26250 + 0.5)), Value(1.75)})})}), white2_26241, Value(0.7)}; invoke(t48773, NM(261), SITE(30920), t48774, uint32_t(3)); }); });
}
}
}
} }
}
(void)({ const Value t48775 = P15_26236; ({ const Value t48776[] = {Value((((-w_26239) / 2.0) - 0.8)), Value(0.0), Value((w_26239 + 1.6)), Value(0.3), ({ const Value t48777[] = {listed({Value(170.0), Value(156.0), Value(136.0)})}; call(mat5_26237, undefined, t48777, uint32_t(1)); })}; invoke(t48775, NM(107), SITE(30921), t48776, uint32_t(5)); }); });
return undefined;
}
// done2 84351
Value f3005(Box* l_26672, Value c2_26653, Value PX_26657, double z1_26665, Value PY_26658, double z0_26666, Value css12_26654, Value mixc17_26655, Value water5_26673, Value L3_26656, Value K_26652, Value world_26659) { 
if (less(lengthOf(l_26672->v, SITE(31445)), Value(2.0), 0)) {
{
(void)(l_26672->v = Value(array()));
return undefined;
}
}
(void)({ const Value t49735 = c2_26653; invoke(t49735, NM(174), SITE(31446), nullptr, uint32_t(0)); });
(void)({ const Value t49736 = l_26672->v; ({ const Value t49737[] = {Value(function(w3006, "", 2, {c2_26653, PX_26657, Value(z1_26665), PY_26658, K_26652, world_26659}, 2))}; invoke(t49736, NM(21), SITE(31447), t49737, uint32_t(1)); }); });
for (Walk t49738(({ const Value t49740 = ({ const Value t49739 = l_26672->v; invoke(t49739, NM(226), SITE(31448), nullptr, uint32_t(0)); }); invoke(t49740, NM(216), SITE(31449), nullptr, uint32_t(0)); })); t49738.next();) { Value X_26681 = t49738.now();
(void)({ const Value t49741 = c2_26653; ({ const Value t49742[] = {({ const Value t49743[] = {X_26681, Value(z0_26666)}; call(PX_26657, undefined, t49743, uint32_t(2)); }), add(({ const Value t49744[] = {f3003(X_26681, K_26652, world_26659), Value(z0_26666)}; call(PY_26658, undefined, t49744, uint32_t(2)); }), Value(1.0))}; invoke(t49741, NM(180), SITE(31450), t49742, uint32_t(2)); }); });
}
(void)({ const Value t49745 = c2_26653; invoke(t49745, NM(179), SITE(31451), nullptr, uint32_t(0)); });
Value y02_26677 = ({ const Value t49746[] = {f3003(element(l_26672->v, 0.0), K_26652, world_26659), Value(z1_26665)}; call(PY_26658, undefined, t49746, uint32_t(2)); }); Value g_26678 = ({ const Value t49747 = c2_26653; ({ const Value t49748[] = {Value(0.0), y02_26677, Value(0.0), ({ const Value t49749[] = {f3003(element(l_26672->v, 0.0), K_26652, world_26659), Value(z0_26666)}; call(PY_26658, undefined, t49749, uint32_t(2)); })}; invoke(t49747, NM(280), SITE(31452), t49748, uint32_t(4)); }); });
(void)({ const Value t49750 = g_26678; ({ const Value t49751[] = {Value(0.0), ({ const Value t49752[] = {({ const Value t49753[] = {water5_26673, get(L3_26656, NM(78), SITE(31453)), Value(0.62)}; call(mixc17_26655, undefined, t49753, uint32_t(3)); })}; call(css12_26654, undefined, t49752, uint32_t(1)); })}; invoke(t49750, NM(43), SITE(31454), t49751, uint32_t(2)); }); });
(void)({ const Value t49754 = g_26678; ({ const Value t49755[] = {Value(0.35), ({ const Value t49756[] = {({ const Value t49757[] = {water5_26673, get(L3_26656, NM(78), SITE(31455)), Value(0.3)}; call(mixc17_26655, undefined, t49757, uint32_t(3)); })}; call(css12_26654, undefined, t49756, uint32_t(1)); })}; invoke(t49754, NM(43), SITE(31456), t49755, uint32_t(2)); }); });
(void)({ const Value t49758 = g_26678; ({ const Value t49759[] = {Value(1.0), ({ const Value t49760[] = {({ const Value t49761[] = {water5_26673, get(L3_26656, NM(78), SITE(31457)), Value(0.42)}; call(mixc17_26655, undefined, t49761, uint32_t(3)); })}; call(css12_26654, undefined, t49760, uint32_t(1)); })}; invoke(t49758, NM(43), SITE(31458), t49759, uint32_t(2)); }); });
(void)({ const Value t49762 = g_26678; set(c2_26653, NM(25), t49762, SITE(31459)); t49762; });
(void)({ const Value t49763 = c2_26653; invoke(t49763, NM(176), SITE(31460), nullptr, uint32_t(0)); });
(void)({ const Value t49765 = ({ const Value t49764[] = {get(K_26652, NM(48), SITE(31461)), Value(0.45)}; call(css12_26654, undefined, t49764, uint32_t(2)); }); set(c2_26653, NM(173), t49765, SITE(31462)); t49765; });
(void)({ const double t49766 = 0.8; set(c2_26653, NM(177), Value(t49766), SITE(31463)); t49766; });
(void)({ const Value t49767 = c2_26653; invoke(t49767, NM(178), SITE(31464), nullptr, uint32_t(0)); });
(void)(l_26672->v = Value(array()));
return undefined;
}
// since2 89968
double f3114(Value o_27704, Value W9_27655, Value now4_27656) { 
return (truthy(({ const Value t52252 = W9_27655; ({ const Value t52253[] = {o_27704}; invoke(t52252, NM(57), SITE(32876), t52253, uint32_t(1)); }); })) ? (num(now4_27656) - num(({ const Value t52250 = W9_27655; ({ const Value t52251[] = {o_27704}; invoke(t52250, NM(191), SITE(32875), t52251, uint32_t(1)); }); }))) : 0.0);
}
// function 91647
Value w3155(const Call& c) { Globals& G = *now_; (void)c;   const Value D10_27982 = c.fn->held_()[0];  Value B13_27984 = c[0]; 
return ({ const Value t52676 = G.TOWER2_2894; const Value t52677 = element(t52676, get(D10_27982, NM(56), SITE(33184))); ({ const Value t52678[] = {B13_27984, get(D10_27982, NM(4), SITE(33185)), get(D10_27982, NM(197), SITE(33186)), get(D10_27982, NM(1623), SITE(33187))}; call(t52677, t52676, t52678, uint32_t(4)); }); });
}
// dog2 91887
Value f3175(Value K_28166, double X_28167, double z_28168, double dir_28169, double walk6_28170, Value r_28171) { Globals& G = *now_; 
Value k_28172 = ({ Value t53105 = G.dogs_2954; element(t53105, double(i32((num(r_28171) * num(lengthOf(G.dogs_2954, SITE(33479))))) | i32(0.0))); });
if (!truthy(k_28172)) {
return undefined;
}
Value x_28173 = ({ const Value t53106 = K_28166; ({ const Value t53107[] = {Value(X_28167), Value(z_28168)}; invoke(t53106, NM(311), SITE(33480), t53107, uint32_t(2)); }); }); double m3_28174 = ({ Value t53108 = get(K_28166, NM(196), SITE(33481)); (num(t53108) / num(add(Value(z_28168), get(K_28166, NM(300), SITE(33482))))); }); Value B13_28176 = element(G.BEASTS_1112, k_28172); Value o_28177 = made(SHAPE(497), {Value(dir_28169), Value((walk6_28170 * 1.8)), Value((num(get(K_28166, NM(148), SITE(33483))) * 6.0)), Value(0.75), ({ const Value t53109 = K_28166; ({ const Value t53110[] = {get(K_28166, NM(48), SITE(33484)), Value(0.6)}; invoke(t53109, NM(248), SITE(33485), t53110, uint32_t(2)); }); }), get(K_28166, NM(148), SITE(33486))});
if (truthy(get(B13_28176, NM(322), SITE(33487)))) {
(void)({ const Value t53111 = B13_28176; ({ const Value t53112[] = {get(K_28166, NM(154), SITE(33488)), x_28173, ({ const Value t53113 = K_28166; ({ const Value t53114[] = {({ const Value t53115 = get(K_28166, NM(144), SITE(33489)); ({ const Value t53116[] = {Value(X_28167)}; invoke(t53115, NM(40), SITE(33490), t53116, uint32_t(1)); }); }), Value(z_28168)}; invoke(t53113, NM(312), SITE(33491), t53114, uint32_t(2)); }); }), Value(m3_28174), ({ Obj* t53117 = object(2); copyInto(t53117, o_28177); t53117->put(NM(299), Value(function(w3177, "tone", 1, {K_28166}, 2))); Value{t53117}; })}; invoke(t53111, NM(322), SITE(33492), t53112, uint32_t(5)); }); });
} else {
(void)({ Value t53123 = get(K_28166, NM(154), SITE(33493)); Value t53124 = ({ const Value t53118 = K_28166; ({ const Value t53119[] = {({ const Value t53120 = get(K_28166, NM(144), SITE(33494)); ({ const Value t53121[] = {Value(X_28167)}; invoke(t53120, NM(40), SITE(33495), t53121, uint32_t(1)); }); }), Value(z_28168)}; invoke(t53118, NM(312), SITE(33496), t53119, uint32_t(2)); }); }); f761(t53123, k_28172, x_28173, t53124, Value(m3_28174), ({ Obj* t53122 = object(4); copyInto(t53122, o_28177); t53122->put(NM(176), f3176(listed({Value(138.0), Value(106.0), Value(72.0)}), K_28166)); t53122->put(NM(330), f3176(listed({Value(90.0), Value(70.0), Value(50.0)}), K_28166)); t53122->put(NM(815), f3176(listed({Value(200.0), Value(188.0), Value(164.0)}), K_28166)); Value{t53122}; })); });
}
return undefined;
}
// function 92173
Value w3208(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_28257 = c.fn->held_()[0]; const double X_28333 = num(c.fn->held_()[1]); const double z_28335 = num(c.fn->held_()[2]); const Value K_28245 = c.fn->held_()[3]; const Value c2_28248 = c.fn->held_()[4]; const Value time_28250 = c.fn->held_()[5]; const Value Q5_28246 = c.fn->held_()[6]; const Value seen2_28255 = c.fn->held_()[7];   
(void)f3191(TX(2171), Value(X_28333), Value(z_28335), Value(5.0), Value(3.0), Value(1.0), G.FOUNTAIN_2961, seen2_28255, K_28245, Q5_28246);
double m3_28347 = ({ Value t53537 = get(K_28245, NM(196), SITE(33737)); (num(t53537) / num(add(Value(z_28335), get(K_28245, NM(300), SITE(33738))))); });
(void)({ const Value t53540 = ({ const Value t53538 = K_28245; ({ const Value t53539[] = {listed({Value(214.0), Value(236.0), Value(244.0)}), Value(0.75)}; invoke(t53538, NM(248), SITE(33739), t53539, uint32_t(2)); }); }); set(c2_28248, NM(173), t53540, SITE(33740)); t53540; });
(void)({ const double t53541 = 1.0; set(c2_28248, NM(177), Value(t53541), SITE(33741)); t53541; });
(void)({ const Value t53542 = c2_28248; invoke(t53542, NM(174), SITE(33742), nullptr, uint32_t(0)); });
{ double e_28348 = 0.0;
for (; (e_28348 < 7.0); (e_28348 = (e_28348 + 1.0))) {
{
double a2_28349 = ({ double t53545 = ((e_28348 - 3.0) * 0.4); (t53545 * (0.9 + (0.1 * std::sin(({ double t53544 = (num(time_28250) * 3.0); (t53544 + e_28348); }))))); }); Value x_28350 = ({ const Value t53546 = K_28245; ({ const Value t53547[] = {Value(X_28333), Value(z_28335)}; invoke(t53546, NM(311), SITE(33743), t53547, uint32_t(2)); }); }); Value y_28351 = ({ const Value t53548 = K_28245; ({ const Value t53549[] = {add(({ const Value t53550 = Q5_28246; ({ const Value t53551[] = {Value(X_28333)}; invoke(t53550, NM(381), SITE(33744), t53551, uint32_t(1)); }); }), Value(2.3)), Value(z_28335)}; invoke(t53548, NM(312), SITE(33745), t53549, uint32_t(2)); }); });
(void)({ const Value t53552 = c2_28248; ({ const Value t53553[] = {x_28350, y_28351}; invoke(t53552, NM(181), SITE(33746), t53553, uint32_t(2)); }); });
(void)({ const Value t53554 = c2_28248; ({ const Value t53555[] = {add(x_28350, Value(((a2_28349 * 0.7) * m3_28347))), Value((num(y_28351) - (1.3 * m3_28347))), add(x_28350, Value(((a2_28349 * 1.9) * m3_28347))), add(y_28351, Value((1.6 * m3_28347)))}; invoke(t53554, NM(227), SITE(33747), t53555, uint32_t(4)); }); });
}
} }
(void)({ const Value t53556 = c2_28248; invoke(t53556, NM(178), SITE(33748), nullptr, uint32_t(0)); });
return undefined;
}
// G17 92892
Value f3289(Value X_28847, Value world_28833) { 
return ({ const Value t54875 = world_28833; ({ const Value t54876[] = {X_28847}; invoke(t54875, NM(40), SITE(34488), t54876, uint32_t(1)); }); });
}
// apron 92976
Value f3299(Value K_28892, Value t_28893) { 
for (Walk t54979(get(t_28893, NM(76), SITE(34546))); t54979.next();) { Value h4_28894 = t54979.now();
(void)f3300(K_28892, h4_28894);
}
return undefined;
}
Value w3299(const Call& c) { (void)c;  return Value(f3299(c[0], c[1])); }
// nebula 93443
Value f3356(Value sd_29226) { Globals& G = *now_; 
if (!equal(({ Value t55638; t55638 = ({ const Value t55639 = G.cloudy2_2992; if (t55639.none()) goto L55637; get(t55639, NM(1623), SITE(35017)); }); L55637: t55638; }), sd_29226)) {
{
(void)(G.cloudy2_2992 = null);
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
Value el2_29230 = ({ const Value t55640 = global(NM(5), SITE(35018)); ({ const Value t55641[] = {TX(18)}; invoke(t55640, NM(39), SITE(35019), t55641, uint32_t(1)); }); });
(void)({ const double t55642 = G.NW_2993; set(el2_29230, NM(27), Value(t55642), SITE(35020)); t55642; });
(void)({ const double t55643 = G.NT_2995; set(el2_29230, NM(40), Value(t55643), SITE(35021)); t55643; });
Value g_29231 = ({ const Value t55644 = el2_29230; ({ const Value t55645[] = {TX(19)}; invoke(t55644, NM(41), SITE(35022), t55645, uint32_t(1)); }); }); Value im2_29232 = ({ Value t55647; t55647 = ({ const Value t55648 = g_29231; if (t55648.none()) goto L55646; const Value t55649 = get(t55648, NM(658), SITE(35023)); if (t55649.none()) goto L55646; ({ const Value t55650[] = {Value(G.NW_2993), Value(G.NT_2995)}; call(t55649, t55648, t55650, uint32_t(2)); }); }); L55646: t55647; });
if (!truthy(({ Value t55652; t55652 = ({ const Value t55653 = im2_29232; if (t55653.none()) goto L55651; get(t55653, NM(659), SITE(35024)); }); L55651: t55652; }))) {
return null;
}
(void)(G.cloudy2_2992 = made(SHAPE(525), {sd_29226, el2_29230, g_29231, im2_29232, Value(0.0)}));
}
}
Value q2_29227 = G.cloudy2_2992;
if (({ Value t55654 = get(q2_29227, NM(371), SITE(35025)); less(t55654, Value(G.NT_2995), 3); })) {
return get(q2_29227, NM(339), SITE(35026));
}
Value im_29229 = get(q2_29227, NM(1649), SITE(35027));
{ double n3_29242 = 0.0;
for (; ((n3_29242 < 6.0) && ({ Value t55660 = get(q2_29227, NM(371), SITE(35030)); less(t55660, Value(G.NT_2995), 0); })); (n3_29242 = (n3_29242 + 1.0)), ({ const Value t55655 = q2_29227; const Value t55657 = get(t55655, NM(371), SITE(35028)); const double t55658 = (num(t55657) + 1.0); set(t55655, NM(371), Value(t55658), SITE(35029)); t55658; })) {
{ double i_29243 = 0.0;
for (; ({ double t55662 = i_29243; (t55662 < G.NW_2993); }); (i_29243 = (i_29243 + 1.0))) {
{
Value j_29244 = get(q2_29227, NM(371), SITE(35031)); double x_29245 = ({ double t55664 = ({ double t55663 = i_29243; (t55663 / G.NW_2993); }); (t55664 * G.TAU49_2979); }); double y_29246 = (((num(j_29244) / G.NH_2994) - 0.5) * 2.0); double line8_29247 = ((y_29246 + 0.42) - (0.52 * std::sin((x_29245 + 1.0)))); double o_29248 = (({ double t55665 = (num(j_29244) * G.NW_2993); (t55665 + i_29243); }) * 4.0);
if ((std::fabs(line8_29247) > 0.75)) {
{
(void)({ const double t55666 = 0.0; put(get(im_29229, NM(659), SITE(35032)), Value((o_29248 + 3.0)), Value(t55666)); t55666; });
continue;
}
}
double f1_29249 = f3357(3300.0, (x_29245 * 1.4), (y_29246 * 2.4), sd_29226); double f22_29250 = f3357(3330.0, ((x_29245 * 2.0) + 2.0), (y_29246 * 3.0), sd_29226); double w_29251 = (line8_29247 + (0.07 * f1_29249)); double band6_29252 = ((0.62 * std::exp((-Jpow((w_29251 / 0.1), 2.0)))) + (0.16 * std::exp((-Jpow((line8_29247 / 0.3), 2.0))))); double core2_29253 = (std::exp((-Jpow((w_29251 / 0.075), 2.0))) * std::exp((-Jpow((std::sin(((x_29245 - 1.2) / 2.0)) / 0.3), 2.0)))); double dust2_29254 = (num(({ const Value t55667[] = {Value((f22_29250 + (0.3 * f1_29249))), Value((-0.2)), Value(0.35)}; call(G.ease_227, undefined, t55667, uint32_t(3)); })) * std::exp((-Jpow(((line8_29247 - (0.06 * f22_29250)) / 0.07), 2.0)))); double k_29255 = (((band6_29252 + (0.45 * core2_29253)) * ({ double t55670 = (0.22 + (0.55 * num(({ const Value t55668[] = {Value(f1_29249), Value((-0.5)), Value(0.6)}; call(G.ease_227, undefined, t55668, uint32_t(3)); })))); (t55670 + (0.5 * num(({ const Value t55669[] = {Value(f22_29250), Value((-0.1)), Value(0.6)}; call(G.ease_227, undefined, t55669, uint32_t(3)); })))); })) * (1.0 - (0.8 * dust2_29254)));
(void)({ const double t55671 = 150.0; put(get(im_29229, NM(659), SITE(35033)), Value(o_29248), Value(t55671)); t55671; });
(void)({ const double t55672 = (152.0 - (6.0 * core2_29253)); put(get(im_29229, NM(659), SITE(35034)), Value((o_29248 + 1.0)), Value(t55672)); t55672; });
(void)({ const double t55673 = (170.0 - (40.0 * core2_29253)); put(get(im_29229, NM(659), SITE(35035)), Value((o_29248 + 2.0)), Value(t55673)); t55673; });
(void)({ const double t55674 = (215.0 * (1.0 - std::exp(((-1.3) * k_29255)))); put(get(im_29229, NM(659), SITE(35036)), Value((o_29248 + 3.0)), Value(t55674)); t55674; });
}
} }
} }
if (({ Value t55675 = get(q2_29227, NM(371), SITE(35037)); less(t55675, Value(G.NT_2995), 3); })) {
(void)({ const Value t55676 = get(q2_29227, NM(251), SITE(35038)); ({ const Value t55677[] = {im_29229, Value(0.0), Value(0.0)}; invoke(t55676, NM(660), SITE(35039), t55677, uint32_t(3)); }); });
}
return null;
}
// at15 94211
Value f3391(double z0_29601, double h0_29602, Value z1_29603, double h1_29604, Value col_29605, Value c2_29589, Value PX_29590, double a2_29595, Value PY_29591, double b_29596, Value K_29587) { 
(void)({ const Value t56456 = c2_29589; invoke(t56456, NM(174), SITE(35480), nullptr, uint32_t(0)); });
(void)({ const Value t56457 = c2_29589; ({ const Value t56458[] = {({ const Value t56459[] = {Value(a2_29595), Value(z0_29601)}; call(PX_29590, undefined, t56459, uint32_t(2)); }), ({ const Value t56460[] = {add(f3390(a2_29595, K_29587), Value(h0_29602)), Value(z0_29601)}; call(PY_29591, undefined, t56460, uint32_t(2)); })}; invoke(t56457, NM(181), SITE(35481), t56458, uint32_t(2)); }); });
(void)({ const Value t56461 = c2_29589; ({ const Value t56462[] = {({ const Value t56463[] = {Value(b_29596), Value(z0_29601)}; call(PX_29590, undefined, t56463, uint32_t(2)); }), ({ const Value t56464[] = {add(f3390(b_29596, K_29587), Value(h0_29602)), Value(z0_29601)}; call(PY_29591, undefined, t56464, uint32_t(2)); })}; invoke(t56461, NM(180), SITE(35482), t56462, uint32_t(2)); }); });
(void)({ const Value t56465 = c2_29589; ({ const Value t56466[] = {({ const Value t56467[] = {Value(b_29596), z1_29603}; call(PX_29590, undefined, t56467, uint32_t(2)); }), ({ const Value t56468[] = {add(f3390(b_29596, K_29587), Value(h1_29604)), z1_29603}; call(PY_29591, undefined, t56468, uint32_t(2)); })}; invoke(t56465, NM(180), SITE(35483), t56466, uint32_t(2)); }); });
(void)({ const Value t56469 = c2_29589; ({ const Value t56470[] = {({ const Value t56471[] = {Value(a2_29595), z1_29603}; call(PX_29590, undefined, t56471, uint32_t(2)); }), ({ const Value t56472[] = {add(f3390(a2_29595, K_29587), Value(h1_29604)), z1_29603}; call(PY_29591, undefined, t56472, uint32_t(2)); })}; invoke(t56469, NM(180), SITE(35484), t56470, uint32_t(2)); }); });
(void)({ const Value t56473 = c2_29589; invoke(t56473, NM(179), SITE(35485), nullptr, uint32_t(0)); });
(void)({ const Value t56474 = col_29605; set(c2_29589, NM(25), t56474, SITE(35486)); t56474; });
(void)({ const Value t56475 = c2_29589; invoke(t56475, NM(176), SITE(35487), nullptr, uint32_t(0)); });
return undefined;
}
// function 94385
Value w3408(const Call& c) { (void)c;     Value v_29725 = c[0]; 
return Value((num(v_29725) * 0.8));
}
// top3 98282
Value f3600(Value X_31166, Value z_31167, Value h4_31168, Value PY_31136, Value world_31134) { 
return ({ const Value t60034[] = {add(({ const Value t60035 = world_31134; ({ const Value t60036[] = {X_31166}; invoke(t60035, NM(40), SITE(37480), t60036, uint32_t(1)); }); }), Value(Jmax(0.0, num(h4_31168)))), z_31167}; call(PY_31136, undefined, t60034, uint32_t(2)); });
}
// function 101997
Value w3746(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_32310 = c.fn->held_()[0]; const Value b_32311 = c.fn->held_()[1]; const Value n3_32312 = c.fn->held_()[2]; const Value yy_32309 = c.fn->held_()[3];  Value __32314 = c[0]; Value e_32315 = c[1]; 
return listed({({ const Value t63204[] = {a2_32310, b_32311, Value((num(e_32315) / (num(n3_32312) - 1.0)))}; call(G.mix3_225, undefined, t63204, uint32_t(3)); }), yy_32309});
}
// function 104588
Value w3915(const Call& c) { (void)c;     Value e_33586 = c[0]; 
return Value(Jmax(0.004, num(get(get(e_33586, NM(1016), SITE(40399)), NM(152), SITE(40400)))));
}
// function 104664
Value w3951(const Call& c) { (void)c;     Value e_33682 = c[0]; 
return ({ const Value t65349 = get(e_33682, NM(580), SITE(40566)); truthy(t65349) ? t65349 : Value(equal(get(e_33682, NM(508), SITE(40567)), null)); });
}
// mouths 105915
Value f4012(Value sc_34191, Value L3_34192, Value out10_34193) { Globals& G = *now_; 
Value w_34194 = get(sc_34191, NM(4), SITE(41024));
for (Walk t66122(({ const Value t66123[] = {w_34194, ({ Value t66124 = get(out10_34193, NM(77), SITE(41025)); add(t66124, Value((num(get(out10_34193, NM(58), SITE(41026))) / 2.0))); })}; call(G.near10_3537, undefined, t66123, uint32_t(2)); })); t66122.next();) { Value t_34195 = t66122.now();
for (Walk t66125(listed({listed({get(t_34195, NM(77), SITE(41027)), Value(1.0)}), listed({get(t_34195, NM(75), SITE(41028)), Value((-1.0))})})); t66125.next();) { const Value t66126 = listOf(t66125.now()); Value m3_34196 = element(t66126, 0.0); Value dir_34197 = element(t66126, 1.0);
if ((less(m3_34196, get(out10_34193, NM(77), SITE(41029)), 3) && less(m3_34196, ({ Value t66127 = get(out10_34193, NM(77), SITE(41030)); add(t66127, get(out10_34193, NM(58), SITE(41031))); }), 0))) {
(void)f4013(sc_34191, L3_34192, out10_34193, t_34195, m3_34196, dir_34197);
}
}
}
return undefined;
}
// function 106284
Value w4062(const Call& c) { (void)c;   const Value e_34626 = c.fn->held_()[0]; const Value s2_34627 = c.fn->held_()[1];  Value h4_34628 = c[0]; 
return Value((equal(get(h4_34628, NM(109), SITE(41414)), e_34626) && (std::fabs((num(get(h4_34628, NM(108), SITE(41415))) - num(s2_34627))) < 2.6)));
}
// glider 108503
Value f4087(Value K_34863, Value X_34864, double d_34865) { Globals& G = *now_; 
(void)({ const Value t67191 = K_34863; ({ const Value t67192[] = {add(X_34864, Value(3.0)), Value(d_34865)}; invoke(t67191, NM(53), SITE(41542), t67192, uint32_t(2)); }); });
Value c2_34866 = get(G.C2_3574, NM(347), SITE(41543));
(void)({ const Value t67193 = K_34863; ({ const Value t67194[] = {listed({listed({X_34864, Value(0.7), Value(d_34865)}), listed({add(X_34864, Value(2.6)), Value(0.5), Value(d_34865)}), listed({add(X_34864, Value(2.6)), Value(1.35), Value(d_34865)}), listed({add(X_34864, Value(0.5)), Value(1.15), Value(d_34865)})}), c2_34866}; invoke(t67193, NM(674), SITE(41544), t67194, uint32_t(2)); }); });
(void)({ const Value t67195 = K_34863; ({ const Value t67196[] = {listed({listed({add(X_34864, Value(2.6)), Value(0.5), Value(d_34865)}), listed({add(X_34864, Value(7.0)), Value(0.95), Value(d_34865)}), listed({add(X_34864, Value(7.0)), Value(1.2), Value(d_34865)}), listed({add(X_34864, Value(2.6)), Value(1.35), Value(d_34865)})}), ({ const Value t67197[] = {c2_34866, Value(0.94)}; call(G.dim8_3573, undefined, t67197, uint32_t(2)); })}; invoke(t67195, NM(674), SITE(41545), t67196, uint32_t(2)); }); });
(void)({ const Value t67198 = K_34863; ({ const Value t67199[] = {listed({listed({add(X_34864, Value(6.4)), Value(1.1), Value(d_34865)}), listed({add(X_34864, Value(7.0)), Value(1.1), Value(d_34865)}), listed({add(X_34864, Value(7.1)), Value(2.3), Value(d_34865)}), listed({add(X_34864, Value(6.6)), Value(2.3), Value(d_34865)})}), ({ const Value t67200[] = {c2_34866, Value(0.9)}; call(G.dim8_3573, undefined, t67200, uint32_t(2)); })}; invoke(t67198, NM(674), SITE(41546), t67199, uint32_t(2)); }); });
(void)({ const Value t67201 = K_34863; ({ const Value t67202[] = {add(X_34864, Value(6.3)), add(X_34864, Value(7.2)), Value(2.25), Value(2.33), Value((d_34865 - 0.8)), c2_34866}; invoke(t67201, NM(356), SITE(41547), t67202, uint32_t(6)); }); });
(void)({ const Value t67203 = K_34863; ({ const Value t67204[] = {add(X_34864, Value(1.0)), add(X_34864, Value(2.4)), Value(0.98), Value(1.3), Value((d_34865 - 0.02)), get(G.C2_3574, NM(281), SITE(41548))}; invoke(t67203, NM(356), SITE(41549), t67204, uint32_t(6)); }); });
(void)({ const Value t67205 = K_34863; ({ const Value t67206[] = {add(X_34864, Value(2.2)), add(X_34864, Value(3.0)), Value((d_34865 - 5.5)), Value((d_34865 + 6.0)), Value(1.75), Value(1.4), ({ const Value t67207[] = {c2_34866, Value(1.04)}; call(G.dim8_3573, undefined, t67207, uint32_t(2)); })}; invoke(t67205, NM(434), SITE(41550), t67206, uint32_t(7)); }); });
(void)({ const Value t67208 = K_34863; ({ const Value t67209[] = {add(X_34864, Value(1.9)), Value(0.25), Value(0.25), Value((d_34865 - 0.02)), get(G.C2_3574, NM(779), SITE(41551))}; invoke(t67208, NM(246), SITE(41552), t67209, uint32_t(5)); }); });
return undefined;
}
// over22 108890
Value f4144(Value f3_35212, double s2_35213, Value A3_35184, Value w_35178) { Globals& G = *now_; 
const Value t67753 = ({ const Value t67751 = A3_35184; ({ const Value t67752[] = {Value(s2_35213)}; invoke(t67751, NM(116), SITE(41736), t67752, uint32_t(1)); }); }); needObject(t67753); Value t_35214 = get(t67753, NM(306), SITE(41737)); Value paint4_35215 = get(t67753, NM(282), SITE(41738)); Value c2_35216 = ({ const Value t67755 = ({ Value t67754 = G.PAINT3_3599; element(t67754, get(f519(w_35178, Value(s2_35213)), NM(202), SITE(41739))); }); truthy(t67755) ? t67755 : get(G.PAINT3_3599, NM(347), SITE(41740)); }); double k_35217 = ((0.36 + (0.64 * num(({ const Value t67756[] = {Value(1.0), paint4_35215}; call(G.min10_3600, undefined, t67756, uint32_t(2)); })))) * 0.87);
return ({ const Value t67757 = f3_35212; ({ const Value t67758[] = {Value(function(w4145, "", 2, {t_35214, Value(k_35217), c2_35216}, 2))}; invoke(t67757, NM(16), SITE(41741), t67758, uint32_t(1)); }); });
}
// on_ 109001
Value f4159(Value l_35331, Value w_35178) { 
return ({ const Value t67869 = l_35331; ({ const Value t67870[] = {Value(function(w4160, "", 1, {w_35178}, 2))}; invoke(t67869, NM(16), SITE(41769), t67870, uint32_t(1)); }); });
}
// a2 109071
double f4164(double n3_35355, Value sd_35349) { Globals& G = *now_; 
return ({ double t67883 = (n3_35355 + (0.34 * num(({ const Value t67882[] = {sd_35349, Value(2006.0), Value(n3_35355)}; call(G.hash_228, undefined, t67882, uint32_t(3)); })))); (t67883 * G.WIDE9_3627); });
}
// function 111259
Value w4221(const Call& c) { (void)c;     Value s2_35933 = c[0]; 
return get(s2_35933, NM(900), SITE(42621));
}
// function 111787
Value w4296(const Call& c) { (void)c;   const Value ys_36308 = c.fn->held_()[0];  Value y_36319 = c[0]; Value i_36320 = c[1]; 
return Value((!truthy(i_36320) || ((num(y_36319) - num(element(ys_36308, (num(i_36320) - 1.0)))) > 1.6)));
}
// function 111836
Value w4308(const Call& c) { Globals& G = *now_; (void)c;   const Value U2_36057 = c.fn->held_()[0]; const Value s2_36067 = c.fn->held_()[1]; const Value c0_36051 = c.fn->held_()[2]; const Value c1_36052 = c.fn->held_()[3]; const Value b0_36367 = c.fn->held_()[4]; const Value b1_36368 = c.fn->held_()[5]; const Value card4_36046 = c.fn->held_()[6]; const double W9_36055 = num(c.fn->held_()[7]); const double T5_36056 = num(c.fn->held_()[8]);  Value a2_36373 = c[0]; Value y_36374 = c[1]; Value b_36375 = c[2]; 
return f4250(({ const Value t69809[] = {Value(Jmax(num(get(s2_36067, NM(237), SITE(43349))), num(c0_36051))), Value(Jmin(num(get(s2_36067, NM(238), SITE(43350))), num(c1_36052))), Value(({ double t69810 = (num(b_36375) - num(b0_36367)); (t69810 / (num(b1_36368) - num(b0_36367))); }))}; call(G.mix3_225, undefined, t69809, uint32_t(3)); }), y_36374, card4_36046, W9_36055, T5_36056);
}
// function 112810
Value w4417(const Call& c) { (void)c;     Value a2_37051 = c[0]; Value b_37052 = c[1]; 
return Value(({ Value t70893 = element(b_37052, 0.0); (num(t70893) - num(element(a2_37051, 0.0))); }));
}
// at 113473
Value w4457(const Call& c) { (void)c; Value self = c.self;  const Value w_37221 = c.fn->held_()[0]; const Value height_37228 = c.fn->held_()[1]; const Value a0_37226 = c.fn->held_()[2]; const Value H0_37225 = c.fn->held_()[3]; const Value m3_37222 = c.fn->held_()[4];  Value s2_37239 = c[0]; Value t_37240 = c[1]; 
Value q2_37241 = ({ Obj* t71303 = object(13); copyInto(t71303, ({ const Value t71304 = w_37221; ({ const Value t71305[] = {s2_37239, t_37240}; invoke(t71304, NM(53), SITE(44522), t71305, uint32_t(2)); }); })); t71303->put(NM(40), f4446(s2_37239, H0_37225, w_37221, m3_37222)); t71303->put(NM(407), Value(0.0)); t71303->put(NM(454), Value(0.0)); t71303->put(NM(501), Value(0.0)); t71303->put(NM(427), a0_37226); t71303->put(NM(428), TX(196)); t71303->put(NM(503), TX(29)); t71303->put(NM(66), TX(38)); t71303->put(NM(65), Value(0.1)); t71303->put(NM(471), null); t71303->put(NM(505), null); t71303->put(NM(124), null); Value{t71303}; });
if (truthy(({ const Value t71306 = global(NM(50), SITE(44523)); ({ const Value t71307[] = {self, TX(2528)}; invoke(t71306, NM(1798), SITE(44524), t71307, uint32_t(2)); }); }))) {
(void)({ const Value t71308 = self; ({ const Value t71309[] = {q2_37241, s2_37239, t_37240}; invoke(t71308, NM(510), SITE(44525), t71309, uint32_t(3)); }); });
}
return q2_37241;
}
// hall5 113528
double f4484(double n3_37404, Value s2_37405) { Globals& G = *now_; 
return ((less(s2_37405, Value(0.0), 0) && (n3_37404 == 1.0)) ? 0.0 : ((less(s2_37405, Value(0.0), 0) && (n3_37404 == 0.0)) ? 1.0 : ((less(({ const Value t71745[] = {Value(5.0), Value(n3_37404), add(s2_37405, Value(2.0))}; call(G.hash_228, undefined, t71745, uint32_t(3)); }), Value(0.3), 0) && ((n3_37404 * G.G13_3799) < 330.0)) ? 2.0 : 1.0)));
}
// at15 113939
Value f4513(Value u_37667, Value v_37668, Value p_37658, Value e_37659, Value X_37660, double w_37661, double m3_37657) { Globals& G = *now_; 
return listed({Value(({ double t72176 = ({ Value t72175 = element(p_37658, 0.0); (num(t72175) - num(element(e_37659, 0.0))); }); (t72176 + ((num(element(X_37660, 0.0)) * num(u_37667)) * w_37661)); })), Value((({ double t72178 = ({ Value t72177 = element(p_37658, 1.0); (num(t72177) - num(element(e_37659, 1.0))); }); (t72178 + (num(v_37668) * G.TALL7_3818)); }) - (6.0 / m3_37657))), Value(({ double t72180 = ({ Value t72179 = element(p_37658, 2.0); (num(t72179) - num(element(e_37659, 2.0))); }); (t72180 + ((num(element(X_37660, 2.0)) * num(u_37667)) * w_37661)); })), Value((0.5 + (num(u_37667) * 0.5))), Value((1.0 - num(v_37668)))});
}
// quad2 114346
Value f4578(Value P42_38052, Value C42_38053, double k_38054, Value W42_38055, Value side7_37984, Value L3_37972) { 
for (Walk t72687((less(side7_37984, Value(0.0), 0) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(1.0), Value(0.0), Value(3.0), Value(1.0), Value(3.0), Value(2.0)}))); t72687.next();) { Value v_38056 = t72687.now();
(void)({ const Value t72688 = L3_37972; ({ const Value t72689[] = {element(P42_38052, v_38056), element(C42_38053, v_38056), Value(k_38054), element(element(W42_38055, v_38056), 0.0), element(element(W42_38055, v_38056), 1.0)}; invoke(t72688, NM(466), SITE(45342), t72689, uint32_t(5)); }); });
}
return undefined;
}
// function 117291
Value w4607(const Call& c) { Globals& G = *now_; (void)c;   const Value corner4_38214 = c.fn->held_()[0]; const Value from3_38210 = c.fn->held_()[1]; const Value len2_38209 = c.fn->held_()[2]; const Value turn5_38218 = c.fn->held_()[3]; const Value W9_38206 = c.fn->held_()[4]; const double reach7_38217 = num(c.fn->held_()[5]); const Value X_38207 = c.fn->held_()[6];  Value y_38241 = c[0]; 
return Value(({ Value t72872 = f4605(y_38241, 1.0, from3_38210, len2_38209, corner4_38214, turn5_38218, W9_38206, reach7_38217, X_38207); Jmax(num(t72872), (truthy(corner4_38214) ? ({ Value t72871 = ({ const Value t72869[] = {corner4_38214, y_38241}; call(G.round9_3912, undefined, t72869, uint32_t(2)); }); (num(t72871) * num(({ const Value t72870 = get(corner4_38214, NM(504), SITE(45428)); !t72870.none() ? t72870 : element(element(get(corner4_38214, NM(53), SITE(45429)), 0.0), 0.0); }))); }) : 0.0)); }));
}
// function 117598
Value w4676(const Call& c) { (void)c;     Value p_38584 = c[0]; 
return listed({Value((-num(element(p_38584, 0.0)))), element(p_38584, 1.0)});
}
// edge5 118034
Value f4759(Value z_39034, Value n3_38849, Value us_39022, Value kind3_38861, Value Hd_38622, double zH_38624, Value own9_38598, Value bay4_38840, Value skin3_38860, Value O2_38834, Value len2_38603, Box* topH_38638, Value base10_38838, Value E2_38591, Box* hem_38843, Value roof5_38839) { 
double i_39035 = 0.0;
while ((({ double t74574 = i_39035; (t74574 < (num(n3_38849) - 2.0)); }) && less(element(us_39022, (i_39035 + 1.0)), z_39034, 0))) {
(i_39035 = (i_39035 + 1.0));
}
return (truthy(({ const Value t74581 = ({ const Value t74578 = ({ const bool t74575 = less(z_39034, element(us_39022, 0.0), 0); t74575 ? Value(t74575) : element(kind3_38861, i_39035); }); truthy(t74578) ? t74578 : ({ const Value t74577 = ({ const Value t74576 = Hd_38622; !truthy(t74576) ? t74576 : Value(less(z_39034, Value(zH_38624), 1)); }); !truthy(t74577) ? t74577 : Value(!truthy(own9_38598)); }); }); truthy(t74581) ? t74581 : ({ const Value t74580 = ({ const Value t74579 = bay4_38840; !truthy(t74579) ? t74579 : Value(less(z_39034, Value((num(element(bay4_38840, 0.0)) - 2.0)), 1)); }); !truthy(t74580) ? t74580 : Value(less(z_39034, element(bay4_38840, 1.0), 0)); }); })) ? null : Value(f4757(z_39034, skin3_38860, O2_38834, len2_38603, topH_38638, base10_38838, E2_38591, hem_38843, roof5_38839, bay4_38840)));
}
Value w4759(const Call& c) { (void)c; const Value n3_38849 = c.fn->held_()[0]; const Value us_39022 = c.fn->held_()[1]; const Value kind3_38861 = c.fn->held_()[2]; const Value Hd_38622 = c.fn->held_()[3]; const double zH_38624 = num(c.fn->held_()[4]); const Value own9_38598 = c.fn->held_()[5]; const Value bay4_38840 = c.fn->held_()[6]; const Value skin3_38860 = c.fn->held_()[7]; const Value O2_38834 = c.fn->held_()[8]; const Value len2_38603 = c.fn->held_()[9]; Box* topH_38638 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value base10_38838 = c.fn->held_()[11]; const Value E2_38591 = c.fn->held_()[12]; Box* hem_38843 = reinterpret_cast<Box*>(c.fn->held_()[13].b); const Value roof5_38839 = c.fn->held_()[14]; return Value(f4759(c[0], n3_38849, us_39022, kind3_38861, Hd_38622, zH_38624, own9_38598, bay4_38840, skin3_38860, O2_38834, len2_38603, topH_38638, base10_38838, E2_38591, hem_38843, roof5_38839)); }
// function 118040
Value w4760(const Call& c) { (void)c;   const Value base10_38838 = c.fn->held_()[0];  Value __39036 = c[0]; Value i_39037 = c[1]; 
return add(base10_38838, i_39037);
}
// function 118124
Value w4780(const Call& c) { Globals& G = *now_; (void)c;   const Value len2_38603 = c.fn->held_()[0]; const Value E2_38591 = c.fn->held_()[1]; const Value wheelsF_38618 = c.fn->held_()[2]; const Value wheels2_38617 = c.fn->held_()[3]; const Value w_38601 = c.fn->held_()[4]; const Value skin3_38860 = c.fn->held_()[5]; const Value X__38859 = c.fn->held_()[6]; const Value big3_38594 = c.fn->held_()[7]; const Value feet4_38614 = c.fn->held_()[8]; const Value put7_38643 = c.fn->held_()[9]; const Value W9_38835 = c.fn->held_()[10]; const Value V4_38642 = c.fn->held_()[11]; const double kS_38605 = num(c.fn->held_()[12]); const double S37_38597 = num(c.fn->held_()[13]); const double sideY_38606 = num(c.fn->held_()[14]); const double TT_38599 = num(c.fn->held_()[15]);  Value a2_39137 = c[0]; 
bool rear2_39138 = ({ Value t74635 = get(a2_39137, NM(7), SITE(46402)); less(t74635, Value((num(len2_38603) / 2.0)), 0); }); Value pl_39139 = ({ const Value t74636[] = {get(E2_38591, NM(463), SITE(46403)), Value((num(get(a2_39137, NM(7), SITE(46404))) / num(len2_38603)))}; call(G.line4_3916, undefined, t74636, uint32_t(2)); }); bool out10_39140 = less(pl_39139, Value(0.8), 0); Value from3_39141 = (truthy(({ const bool t74637 = !rear2_39138; !t74637 ? Value(t74637) : lengthOf(wheelsF_38618, SITE(46405)); })) ? wheelsF_38618 : wheels2_38617); double near13_39142 = num(({ const Value t74638 = global(NM(14), SITE(46406)); ({ Arr* t74639 = array(1); spread(t74639, ({ const Value t74640 = from3_39141; ({ const Value t74641[] = {Value(function(w4781, "", 1, {a2_39137}, 2))}; invoke(t74640, NM(16), SITE(46407), t74641, uint32_t(1)); }); })); const Value t74639r = invoke(t74638, NM(302), SITE(46408), t74639->a, uint32_t(t74639->n)); keep(t74639); t74639r; }); })); Value all6_39143 = ({ const Value t74642 = from3_39141; ({ const Value t74643[] = {Value(function(w4782, "", 1, {a2_39137, Value(near13_39142)}, 2))}; invoke(t74642, NM(52), SITE(46409), t74643, uint32_t(1)); }); }); Value one9_39144 = ({ const Value t74646 = ({ const Value t74644 = all6_39143; ({ const Value t74645[] = {Value(function(w4783, "", 2, {}, 2)), null}; invoke(t74644, NM(459), SITE(46410), t74645, uint32_t(2)); }); }); truthy(t74646) ? t74646 : listed({Value(((num(w_38601) / 2.0) - 13.0)), Value(32.0), Value(22.0)}); });
for (Walk t74647((truthy(({ const bool t74648 = (out10_39140 && rear2_39138); !t74648 ? Value(t74648) : lengthOf(all6_39143, SITE(46411)); })) ? all6_39143 : listed({one9_39144}))); t74647.next();) { Value wr_39149 = t74647.now();
{
Value tyre2_39150 = element(wr_39149, 2.0); double o_39151 = ({ double t74652 = (({ double t74650 = ((num(w_38601) / 2.0) - 1.5); Jmin(t74650, num(({ Value t74649 = element(wr_39149, 0.0); add(t74649, Value((num(element(wr_39149, 2.0)) / 2.0))); }))); }) * num((out10_39140 ? Value(1.0) : pl_39139))); Jmax(t74652, (truthy(skin3_38860) ? (num(({ double t74651 = (num(get(a2_39137, NM(152), SITE(46412))) * 1.3); f4742(Value(t74651), get(a2_39137, NM(7), SITE(46413)), W9_38835, E2_38591, len2_38603); })) - 1.5) : 0.0)); }); Value r_39152 = get(a2_39137, NM(152), SITE(46414)); double G17_39153 = (truthy(({ const Value t74653 = big3_38594; !truthy(t74653) ? t74653 : Value(out10_39140); })) ? 40.0 : 14.0);
(void)({ const Value t74654 = feet4_38614; ({ const Value t74655[] = {listed({Value((({ Value t74656 = get(a2_39137, NM(7), SITE(46415)); (num(t74656) - (num(len2_38603) / 2.0)); }) / 100.0)), Value(((o_39151 - (num(tyre2_39150) / 2.0)) / 100.0)), Value((num(tyre2_39150) / 100.0))})}; invoke(t74654, NM(2), SITE(46416), t74655, uint32_t(1)); }); });
for (Walk t74657(listed({Value(1.0), Value((-1.0))})); t74657.next();) { Value sx_39154 = t74657.now();
{ double e_39155 = 0.0;
for (; (e_39155 < G17_39153); (e_39155 = (e_39155 + 1.0))) {
{
double A3_39156 = (((e_39155 / G17_39153) * 2.0) * M_PI); double B13_39157 = ((((e_39155 + 1.0) / G17_39153) * 2.0) * M_PI); Value q2_39159 = listed({f4784(A3_39156, o_39151, sx_39154, r_39152, a2_39137), f4784(B13_39157, o_39151, sx_39154, r_39152, a2_39137), f4784(B13_39157, (o_39151 - num(tyre2_39150)), sx_39154, r_39152, a2_39137), f4784(A3_39156, (o_39151 - num(tyre2_39150)), sx_39154, r_39152, a2_39137)}); Value l_39161 = listed({listed({element(q2_39159, 0.0), f4785(A3_39156)}), listed({element(q2_39159, 1.0), f4785(B13_39157)}), listed({element(q2_39159, 2.0), f4785(B13_39157)}), listed({element(q2_39159, 0.0), f4785(A3_39156)}), listed({element(q2_39159, 2.0), f4785(B13_39157)}), listed({element(q2_39159, 3.0), f4785(A3_39156)})});
for (Walk t74659(l_39161); t74659.next();) { const Value t74660 = listOf(t74659.now()); Value p_39165 = element(t74660, 0.0); Value nn_39166 = element(t74660, 1.0);
(void)f4712(p_39165, listed({Value(0.0), Value(0.0)}), Value(3.0), Value(0.0), nn_39166, V4_38642, len2_38603);
}
for (Walk t74661(listed({f4784(A3_39156, o_39151, sx_39154, r_39152, a2_39137), f4784(B13_39157, o_39151, sx_39154, r_39152, a2_39137), listed({Value((num(sx_39154) * o_39151)), r_39152, get(a2_39137, NM(7), SITE(46417))})})); t74661.next();) { Value p_39167 = t74661.now();
(void)({ Value t74663 = ({ Value t74662 = element(p_39167, 2.0); f4710(t74662, element(p_39167, 1.0), kS_38605, S37_38597, sideY_38606, TT_38599); }); f4712(p_39167, t74663, Value(0.0), Value(0.0), listed({sx_39154, Value(0.0), Value(0.0)}), V4_38642, len2_38603); });
}
for (Walk t74664(listed({f4784(A3_39156, (o_39151 - num(tyre2_39150)), sx_39154, r_39152, a2_39137), f4784(B13_39157, (o_39151 - num(tyre2_39150)), sx_39154, r_39152, a2_39137), listed({Value((num(sx_39154) * (o_39151 - num(tyre2_39150)))), r_39152, get(a2_39137, NM(7), SITE(46418))})})); t74664.next();) { Value p_39168 = t74664.now();
(void)({ Value t74665 = listed({Value(0.0), Value(0.0)}); f4712(p_39168, t74665, Value(4.0), Value(0.0), listed({Value((-num(sx_39154))), Value(0.0), Value(0.0)}), V4_38642, len2_38603); });
}
}
} }
}
}
}
return undefined;
}
// N8 118130
Value f4785(double t_39164) { 
return listed({Value(0.0), Value(std::sin(t_39164)), Value(std::cos(t_39164))});
}
// U2 118189
Value f4796(Value q2_39258, Value H6_39247, Value z0_39249, double kS_38605, double S37_38597, double sideY_38606, double TT_38599) { 
return ({ Value t74714 = ({ Value t74711 = get(H6_39247, NM(133), SITE(46438)); add(t74711, Value(((num(element(q2_39258, 2.0)) - num(z0_39249)) * 0.84))); }); f4710(t74714, ({ Value t74713 = get(H6_39247, NM(8), SITE(46439)); add(t74713, Value((({ Value t74712 = element(q2_39258, 1.0); (num(t74712) - num(get(H6_39247, NM(8), SITE(46440)))); }) * 0.84))); }), kS_38605, S37_38597, sideY_38606, TT_38599); });
}
// rack 120961
Value f4889(Value P15_39755, double back5_39756) { Globals& G = *now_; 
(void)({ const Value t75476[] = {P15_39755, ({ const Value t75477[] = {Value((-125.0)), Value(100.0), Value(125.0), Value(400.0)}; call(G.bx_3923, undefined, t75477, uint32_t(4)); }), Value(function(w4890, "", 0, {P15_39755}, 2))}; call(G.inside10_3930, undefined, t75476, uint32_t(3)); });
Value B13_39757 = (truthy(back5_39756) ? listed({listed({Value(138.0), Value(42.0), Value(38.0)}), listed({Value(58.0), Value(88.0), Value(132.0)})}) : listed({listed({Value(176.0), Value(182.0), Value(184.0)}), listed({Value(184.0), Value(138.0), Value(52.0)})}));
(void)f4881(P15_39755, (truthy(back5_39756) ? TX(2297) : TX(2099)), 0.0, 112.0, 1.0, element(B13_39757, 0.0), !truthy(back5_39756));
(void)({ const Value t75478[] = {P15_39755, Value(262.0), Value(122.0), TX(1499)}; call(G.deck3_4007, undefined, t75478, uint32_t(4)); });
(void)f4881(P15_39755, (truthy(back5_39756) ? TX(2006) : TX(2297)), 0.0, 270.0, 0.84, element(B13_39757, 1.0), !truthy(back5_39756));
(void)({ const Value t75479[] = {P15_39755, Value(104.0), Value(124.0), TX(1499)}; call(G.deck3_4007, undefined, t75479, uint32_t(4)); });
for (Walk t75480(listed({listed({Value(106.0), Value(396.0)})})); t75480.next();) { const Value t75481 = listOf(t75480.now()); Value y02_39758 = element(t75481, 0.0); Value y12_39759 = element(t75481, 1.0);
{
Value p_39760 = ({ const Value t75482[] = {Value(112.0), y02_39758, Value(125.0), y12_39759, Value(2.0)}; call(G.bx_3923, undefined, t75482, uint32_t(5)); });
(void)({ const Value t75483 = P15_39755; ({ const Value t75484[] = {p_39760, TX(1499)}; invoke(t75483, NM(121), SITE(46778), t75484, uint32_t(2)); }); });
(void)({ const Value t75485 = P15_39755; ({ const Value t75486[] = {p_39760, y02_39758, y12_39759, listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.5), TX(1477), Value(0.05)}), listed({Value(1.0), TX(1628), Value(0.14)})})}; invoke(t75485, NM(1856), SITE(46779), t75486, uint32_t(4)); }); });
(void)({ const Value t75487 = P15_39755; ({ const Value t75488[] = {p_39760, Value(0.6), TX(2550), Value(0.7)}; invoke(t75487, NM(1855), SITE(46780), t75488, uint32_t(4)); }); });
{ double y_39761 = 128.0;
for (; (y_39761 < 390.0); (void)(y_39761 = (y_39761 + 18.0))) {
(void)({ const Value t75490 = P15_39755; ({ const Value t75491[] = {({ const Value t75492[] = {Value(118.4), Value(y_39761), Value(3.2)}; call(G.ov_3924, undefined, t75492, uint32_t(3)); }), TX(1477), Value(0.8)}; invoke(t75490, NM(121), SITE(46781), t75491, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t75493 = P15_39755; ({ const Value t75494[] = {TX(2585), Value(4.0), TX(2576), Value(1.0)}; invoke(t75493, NM(1855), SITE(46782), t75494, uint32_t(4)); }); });
if (truthy(back5_39756)) {
for (Walk t75495(listed({Value(58.0)})); t75495.next();) { Value x_39762 = t75495.now();
{
Value r_39763 = ({ const Value t75496[] = {Value((num(x_39762) - 20.0)), Value(92.0), add(x_39762, Value(20.0)), Value(118.0), Value(1.0)}; call(G.bx_3923, undefined, t75496, uint32_t(5)); });
(void)({ const Value t75497 = P15_39755; ({ const Value t75498[] = {r_39763, TX(2577)}; invoke(t75497, NM(121), SITE(46783), t75498, uint32_t(2)); }); });
{ double q2_39764 = (-14.0);
for (; (q2_39764 < 18.0); (void)(q2_39764 = (q2_39764 + 8.0))) {
(void)({ const Value t75500 = P15_39755; ({ const Value t75501[] = {glue({TX(1694), add(x_39762, Value(q2_39764)), TX(2586), add(x_39762, Value(q2_39764)), TX(2587)}), Value(2.0), TX(1477), Value(0.7)}; invoke(t75500, NM(1855), SITE(46784), t75501, uint32_t(4)); }); });
} }
}
}
}
return undefined;
}
// over19 135762
Value f4916(Value P15_39938, Value place9_39939) { Globals& G = *now_; 
Value w_39940 = ({ Value t76042; t76042 = ({ const Value t76043 = element(G.OUT2_1771, place9_39939); if (t76043.none()) goto L76041; element(t76043, 0.0); }); L76041: t76042; });
if (equal(w_39940, TX(2085))) {
{
Value top3_39941 = TX(2626);
(void)({ const Value t76044 = P15_39938; ({ const Value t76045[] = {add(top3_39941, TX(2627)), Value((-21.0)), Value((-12.0)), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(0.6), listed({Value(27.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(70.0), Value(77.0), Value(80.0)})})})}; invoke(t76044, NM(251), SITE(47022), t76045, uint32_t(4)); }); });
(void)({ const Value t76046 = P15_39938; ({ const Value t76047[] = {top3_39941, Value(0.35), TX(1477), Value(0.9)}; invoke(t76046, NM(198), SITE(47023), t76047, uint32_t(4)); }); });
(void)({ const Value t76048 = P15_39938; ({ const Value t76049[] = {TX(2628), Value(0.3), listed({Value(96.0), Value(104.0), Value(108.0)}), Value(0.5)}; invoke(t76048, NM(198), SITE(47024), t76049, uint32_t(4)); }); });
}
}
if (equal(w_39940, TX(2629))) {
{
(void)({ const Value t76050 = P15_39938; ({ const Value t76051[] = {TX(2630), listed({Value(44.0), Value(50.0), Value(54.0)})}; invoke(t76050, NM(196), SITE(47025), t76051, uint32_t(2)); }); });
{ double q2_39943 = (-2.0);
for (; (q2_39943 <= 2.0); (q2_39943 = (q2_39943 + 1.0))) {
{
double a2_39944 = (q2_39943 * 0.7); double X_39945 = (30.0 + (std::sin(a2_39944) * 34.0)); double Y_39946 = ((-13.0) + (std::cos(a2_39944) * 34.0)); double S37_39947 = std::sin(a2_39944); double C6_39948 = std::cos(a2_39944);
(void)({ const Value t76053 = P15_39938; ({ const Value t76054[] = {glue({TX(1694), f4917(12.0, (-6.4), S37_39947, C6_39948), TX(2547), f4917(34.0, (-6.4), S37_39947, C6_39948), TX(2547), f4917(34.0, 6.4, S37_39947, C6_39948), TX(2547), f4917(12.0, 6.4, S37_39947, C6_39948), TX(2548)}), TX(2576)}; invoke(t76053, NM(196), SITE(47026), t76054, uint32_t(2)); }); });
{ double e_39952 = 14.0;
for (; (e_39952 < 34.0); (void)(e_39952 = (e_39952 + 2.4))) {
(void)({ const Value t76056 = P15_39938; ({ const Value t76057[] = {glue({TX(1694), f4917(e_39952, (-6.6), S37_39947, C6_39948), TX(2547), f4917(e_39952, 6.6, S37_39947, C6_39948)}), Value(0.8), TX(1477), Value(0.6)}; invoke(t76056, NM(198), SITE(47027), t76057, uint32_t(4)); }); });
} }
(void)({ const Value t76058 = P15_39938; ({ const Value t76059[] = {glue({TX(1694), f4917(33.0, (-6.0), S37_39947, C6_39948), TX(2547), f4917(43.0, (-7.6), S37_39947, C6_39948), TX(2547), f4917(43.0, 7.6, S37_39947, C6_39948), TX(2547), f4917(33.0, 6.0, S37_39947, C6_39948), TX(2548)}), TX(2577)}; invoke(t76058, NM(196), SITE(47028), t76059, uint32_t(2)); }); });
(void)({ const Value t76060 = P15_39938; ({ const Value t76061[] = {glue({TX(1694), f4917(33.0, (-6.0), S37_39947, C6_39948), TX(2547), f4917(43.0, (-7.6), S37_39947, C6_39948), TX(2547), f4917(43.0, 7.6, S37_39947, C6_39948), TX(2547), f4917(33.0, 6.0, S37_39947, C6_39948), TX(2548)}), Value(0.4), TX(1477), Value(0.8)}; invoke(t76060, NM(198), SITE(47029), t76061, uint32_t(4)); }); });
(void)({ X_39945; undefined; });
(void)({ Y_39946; undefined; });
}
} }

(void)f4918(14.6, TX(1477), P15_39938);
(void)f4918(13.8, listed({Value(92.0), Value(101.0), Value(107.0)}), P15_39938);
(void)f4918(9.0, listed({Value(70.0), Value(78.0), Value(83.0)}), P15_39938);
{ double q2_39955 = 0.0;
for (; (q2_39955 < 12.0); (q2_39955 = (q2_39955 + 1.0))) {
{
double a2_39956 = (({ double t76063 = q2_39955; (t76063 * G.TAU59_4269); }) / 12.0); double u_39957 = (30.0 + (std::sin(a2_39956) * 11.4)); double v_39958 = ((-13.0) + (std::cos(a2_39956) * 11.4));
(void)({ const Value t76064 = P15_39938; ({ const Value t76065[] = {glue({TX(1694), Value((u_39957 - 0.6)), TX(1), Value(v_39958), TX(2631), Value((u_39957 + 0.6)), TX(1), Value(v_39958), TX(2631), Value((u_39957 - 0.6)), TX(1), Value(v_39958), TX(2548)}), TX(2594)}; invoke(t76064, NM(196), SITE(47030), t76065, uint32_t(2)); }); });
}
} }
}
}
if (equal(w_39940, TX(2632))) {
{
(void)({ const Value t76066 = P15_39938; ({ const Value t76067[] = {TX(2633), TX(1477), Value(0.9)}; invoke(t76066, NM(196), SITE(47031), t76067, uint32_t(3)); }); });
(void)({ const Value t76068 = P15_39938; ({ const Value t76069[] = {TX(2634), Value((-9.0)), Value((-5.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(46.0), Value(49.0)})}), listed({Value(1.0), listed({Value(104.0), Value(113.0), Value(118.0)})})})}; invoke(t76068, NM(251), SITE(47032), t76069, uint32_t(4)); }); });
double far7_39959 = 0.46; Value ring7_39960 = listed({listed({Value((-7.0)), Value((-7.0))}), listed({Value((-7.2)), Value(1.0)}), listed({Value((-5.8)), Value(3.6)}), listed({Value((-3.4)), Value(4.6)}), listed({Value(3.4), Value(4.6)}), listed({Value(5.8), Value(3.6)}), listed({Value(7.2), Value(1.0)}), listed({Value(7.0), Value((-7.0))})});
for (Walk t76070(listed({listed({Value(41.0), Value(1.0)}), listed({Value(11.0), Value((-1.0))})})); t76070.next();) { const Value t76071 = listOf(t76070.now()); Value x_39961 = element(t76071, 0.0); Value d_39962 = element(t76071, 1.0);
{
Value at15_39963 = Value(function(w4919, "at15", 2, {x_39961, d_39962}, 2));
{ double n3_39970 = (less(d_39962, Value(0.0), 0) ? 5.0 : 0.0);
for (; (n3_39970 >= 0.0); (n3_39970 = (n3_39970 - 1.0))) {
{
double k_39971 = (1.0 / (1.0 + ((n3_39970 + 0.4) * 0.2))); double X_39972 = (num(add(x_39961, Value((num(d_39962) * 8.6)))) * k_39971); double Y_39973 = ((-9.6) * k_39971);
(void)({ const Value t76073 = P15_39938; ({ const Value t76074[] = {glue({TX(1694), Value((X_39972 - ((num(d_39962) * 2.8) * k_39971))), TX(1), Value((Y_39973 - (2.8 * k_39971))), TX(2547), Value(X_39972), TX(1), Value(Y_39973), TX(2547), Value((X_39972 + ((num(d_39962) * 1.4) * k_39971))), TX(1), Value((Y_39973 + (2.2 * k_39971)))}), Value((2.6 * k_39971)), listed({Value(92.0), Value(72.0), Value(58.0)}), Value(1.0)}; invoke(t76073, NM(198), SITE(47033), t76074, uint32_t(4)); }); });
(void)({ const Value t76075 = P15_39938; ({ const Value t76076[] = {glue({TX(1694), Value((X_39972 + ((num(d_39962) * 0.2) * k_39971))), TX(1), Value((Y_39973 + (2.3 * k_39971))), TX(2547), Value((X_39972 + ((num(d_39962) * 2.7) * k_39971))), TX(1), Value((Y_39973 + (1.7 * k_39971))), TX(2547), Value((X_39972 + ((num(d_39962) * 2.4) * k_39971))), TX(1), Value((Y_39973 + (2.9 * k_39971))), TX(2547), Value((X_39972 + ((num(d_39962) * 0.5) * k_39971))), TX(1), Value((Y_39973 + (3.1 * k_39971))), TX(2548)}), TX(1477)}; invoke(t76075, NM(196), SITE(47034), t76076, uint32_t(2)); }); });
}
} }
{
Value l_39974 = listed({({ const Value t76077[] = {Value((-7.0)), Value((-7.0)), Value(far7_39959)}; call(at15_39963, undefined, t76077, uint32_t(3)); }), ({ const Value t76078[] = {Value(7.0), Value((-7.0)), Value(far7_39959)}; call(at15_39963, undefined, t76078, uint32_t(3)); }), ({ const Value t76079[] = {Value((-7.0)), Value((-7.0))}; call(at15_39963, undefined, t76079, uint32_t(2)); }), ({ const Value t76080[] = {Value(7.0), Value((-7.0))}; call(at15_39963, undefined, t76080, uint32_t(2)); })}); Value xs_39975 = ({ const Value t76081 = l_39974; ({ const Value t76082[] = {Value(function(w4921, "", 1, {}, 2))}; invoke(t76081, NM(16), SITE(47035), t76082, uint32_t(1)); }); }); double a2_39976 = num(({ const Value t76083 = global(NM(14), SITE(47036)); ({ Arr* t76084 = array(1); spread(t76084, xs_39975); const Value t76084r = invoke(t76083, NM(302), SITE(47037), t76084->a, uint32_t(t76084->n)); keep(t76084); t76084r; }); })); double b_39977 = num(({ const Value t76085 = global(NM(14), SITE(47038)); ({ Arr* t76086 = array(1); spread(t76086, xs_39975); const Value t76086r = invoke(t76085, NM(303), SITE(47039), t76086->a, uint32_t(t76086->n)); keep(t76086); t76086r; }); })); Value hi_39978 = (({ Value t76087 = element(element(l_39974, 0.0), 0.0); less(t76087, element(element(l_39974, 1.0), 0.0), 0); }) ? listed({element(l_39974, 0.0), element(l_39974, 1.0)}) : listed({element(l_39974, 1.0), element(l_39974, 0.0)}));
(void)({ const Value t76088 = P15_39938; ({ const Value t76089[] = {glue({TX(1694), Value(a2_39976), TX(2635), f4920((less(element(element(hi_39978, 0.0), 0.0), Value((a2_39976 + 0.01)), 2) ? element(hi_39978, 0.0) : listed({Value(a2_39976), Value((-9.0))}))), TX(2547), f4920(element(hi_39978, 0.0)), TX(2547), f4920(element(hi_39978, 1.0)), TX(2547), f4920((less(element(element(hi_39978, 1.0), 0.0), Value((b_39977 - 0.01)), 3) ? element(hi_39978, 1.0) : listed({Value(b_39977), Value((-9.0))}))), TX(2547), Value(b_39977), TX(2636)}), listed({Value(14.0), Value(16.0), Value(17.0)})}; invoke(t76088, NM(196), SITE(47040), t76089, uint32_t(2)); }); });
}
{ double j_39980 = 0.0;
for (; (j_39980 < 7.0); (j_39980 = (j_39980 + 1.0))) {
{
const Value t76091 = listOf(listed({element(ring7_39960, j_39980), element(ring7_39960, (j_39980 + 1.0))})); Value a2_39981 = element(t76091, 0.0); Value b_39982 = element(t76091, 1.0); double top3_39983 = ({ double t76094 = (num(({ Value t76092 = element(a2_39981, 1.0); add(t76092, element(b_39982, 1.0)); })) / 2.0); (t76094 - (num(({ Value t76093 = element(a2_39981, 0.0); add(t76093, element(b_39982, 0.0)); })) * 0.18)); });
(void)({ const Value t76095 = P15_39938; ({ const Value t76096[] = {glue({TX(1694), f4920(({ Arr* t76097 = array(1); spread(t76097, a2_39981); const Value t76097r = call(at15_39963, undefined, t76097->a, uint32_t(t76097->n)); keep(t76097); t76097r; })), TX(2547), f4920(({ Arr* t76098 = array(1); spread(t76098, b_39982); const Value t76098r = call(at15_39963, undefined, t76098->a, uint32_t(t76098->n)); keep(t76098); t76098r; })), TX(2547), f4920(({ Arr* t76099 = array(2); spread(t76099, b_39982); t76099->push(Value(far7_39959)); const Value t76099r = call(at15_39963, undefined, t76099->a, uint32_t(t76099->n)); keep(t76099); t76099r; })), TX(2547), f4920(({ Arr* t76100 = array(2); spread(t76100, a2_39981); t76100->push(Value(far7_39959)); const Value t76100r = call(at15_39963, undefined, t76100->a, uint32_t(t76100->n)); keep(t76100); t76100r; })), TX(2548)}), ({ const Value t76101 = listed({Value(22.0), Value(25.0), Value(27.0)}); ({ const Value t76102[] = {Value(function(w4922, "", 1, {Value(top3_39983)}, 2))}; invoke(t76101, NM(16), SITE(47041), t76102, uint32_t(1)); }); })}; invoke(t76095, NM(196), SITE(47042), t76096, uint32_t(2)); }); });
}
} }
Value f3_39965 = add(add(TX(1694), ({ const Value t76105 = ({ const Value t76103 = ring7_39960; ({ const Value t76104[] = {Value(function(w4923, "", 1, {at15_39963}, 2))}; invoke(t76103, NM(16), SITE(47043), t76104, uint32_t(1)); }); }); ({ const Value t76106[] = {TX(2547)}; invoke(t76105, NM(17), SITE(47044), t76106, uint32_t(1)); }); })), TX(2548));
(void)({ const Value t76107 = P15_39938; ({ const Value t76108[] = {f3_39965, Value((-12.0)), Value((-1.0)), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(0.6), listed({Value(36.0), Value(40.0), Value(43.0)})}), listed({Value(1.0), listed({Value(66.0), Value(73.0), Value(77.0)})})})}; invoke(t76107, NM(251), SITE(47045), t76108, uint32_t(4)); }); });
(void)({ const Value t76109 = P15_39938; ({ const Value t76110[] = {f3_39965, Value(0.35), TX(1477), Value(0.9)}; invoke(t76109, NM(198), SITE(47046), t76110, uint32_t(4)); }); });
for (Walk t76111(listed({listed({Value((-5.4)), Value(1.6)}), listed({Value(0.0), Value(3.0)}), listed({Value(5.4), Value(1.6)}), listed({Value((-5.6)), Value((-2.6))}), listed({Value(5.6), Value((-2.6))})})); t76111.next();) { Value q2_39986 = t76111.now();
{
const Value t76113 = listOf(({ Arr* t76112 = array(1); spread(t76112, q2_39986); const Value t76112r = call(at15_39963, undefined, t76112->a, uint32_t(t76112->n)); keep(t76112); t76112r; })); Value X_39987 = element(t76113, 0.0); Value Y_39988 = element(t76113, 1.0);
(void)({ const Value t76114 = P15_39938; ({ const Value t76115[] = {glue({TX(1694), Value((num(X_39987) - 0.4)), TX(1), Y_39988, TX(2637), add(X_39987, Value(0.4)), TX(1), Y_39988, TX(2637), Value((num(X_39987) - 0.4)), TX(1), Y_39988, TX(2548)}), TX(2594)}; invoke(t76114, NM(196), SITE(47047), t76115, uint32_t(2)); }); });
}
}
}
}
}
}
return undefined;
}
// function 138718
Value w4977(const Call& c) { (void)c;     Value n3_40381 = c[0]; 
return Value((num(n3_40381) * 0.92));
}
// begin4 158169
Value f5234(Value s2_41702, Box* CATCH_41672, Value D10_41667, Box* SPARE_41674, Box* TELL_41673, Box* FIXED_41675) { 
if (truthy(get(s2_41702, NM(2047), SITE(49769)))) {
return undefined;
}
bool early2_41703 = less(get(s2_41702, NM(1965), SITE(49770)), CATCH_41672->v, 2);
(void)({ const Value t79606 = made(SHAPE(779), {Value((({ Value t79605 = (early2_41703 ? Value((num(get(s2_41702, NM(411), SITE(49771))) - 1.0)) : get(s2_41702, NM(411), SITE(49772))); (num(t79605) * num(get(D10_41667, NM(2059), SITE(49773)))); }) + 1.0)), Value(object()), Value(object()), TX(2), Value(0.0), Value(array()), TX(2), Value(object())}); set(s2_41702, NM(2047), t79606, SITE(49774)); t79606; });
if ((early2_41703 && less(get(s2_41702, NM(1965), SITE(49775)), Value(1.0), 1))) {
{
const Value t79607 = f5232(get(s2_41702, NM(1965), SITE(49776)), SPARE_41674, TELL_41673, FIXED_41675); needObject(t79607); Value plan9_41704 = get(t79607, NM(463), SITE(49777)); Value gone2_41705 = get(t79607, NM(955), SITE(49778));
(void)({ const Value t79608 = plan9_41704; set(get(s2_41702, NM(2047), SITE(49779)), NM(463), t79608, SITE(49780)); t79608; });
for (Walk t79609(gone2_41705); t79609.next();) { Value id_41706 = t79609.now();
(void)({ const Value t79610 = TX(2); put(get(get(s2_41702, NM(2047), SITE(49781)), NM(1967), SITE(49782)), id_41706, t79610); t79610; });
}
if (truthy(({ const Value t79611 = gone2_41705; ({ const Value t79612[] = {TX(3017)}; invoke(t79611, NM(292), SITE(49783), t79612, uint32_t(1)); }); }))) {
(void)({ const double t79613 = 0.0; set(get(get(s2_41702, NM(2047), SITE(49784)), NM(196), SITE(49785)), NM(284), Value(t79613), SITE(49786)); t79613; });
}
}
}
if (!early2_41703) {
{
(void)({ const Value t79614 = D10_41667; ({ const Value t79615[] = {s2_41702, TX(3023)}; invoke(t79614, NM(495), SITE(49787), t79615, uint32_t(2)); }); });
}
}
return undefined;
}
Value w5234(const Call& c) { (void)c; Box* CATCH_41672 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D10_41667 = c.fn->held_()[1]; Box* SPARE_41674 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* TELL_41673 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* FIXED_41675 = reinterpret_cast<Box*>(c.fn->held_()[4].b); return Value(f5234(c[0], CATCH_41672, D10_41667, SPARE_41674, TELL_41673, FIXED_41675)); }
// function 159022
Value w5329(const Call& c) { (void)c;   const Value j_41989 = c.fn->held_()[0];  Value x_42033 = c[0]; 
return Value(!equal(x_42033, j_41989));
}
// function 159141
Value w5349(const Call& c) { (void)c;     Value h4_42086 = c[0]; 
return Value(less(get(h4_42086, NM(278), SITE(50819)), Value(90.0), 2));
}
// function 159217
Value w5358(const Call& c) { (void)c;   const Value n3_42124 = c.fn->held_()[0];  Value x_42125 = c[0]; 
return Value(equal(get(x_42125, NM(1531), SITE(50884)), n3_42124));
}
// mk 159219
Value f5359(Value by3_42126, Value g_42127, double base10_42128, Value s2_42118, double k_42119) { Globals& G = *now_; 
Value o_42129 = ({ const Value t80881 = G.GOALS_5116; const Value t80882 = element(t80881, g_42127); ({ const Value t80883[] = {s2_42118}; call(t80882, t80881, t80883, uint32_t(1)); }); });
return ({ Obj* t80884 = object(6); t80884->put(NM(1531), by3_42126); copyInto(t80884, o_42129); t80884->put(NM(966), Value(0.0)); t80884->put(NM(888), ({ const Value t80885[] = {Value((base10_42128 * k_42119))}; call(G.round52_4942, undefined, t80885, uint32_t(1)); })); t80884->put(NM(665), ({ const Value t80886[] = {Value(((base10_42128 * k_42119) * 0.2))}; call(G.round52_4942, undefined, t80886, uint32_t(1)); })); t80884->put(NM(894), Value(({ double t80888 = G.LAST_RACE_4998; Jmin(t80888, num(({ Value t80887 = get(s2_42118, NM(1965), SITE(50885)); add(t80887, Value((equal(g_42127, TX(3216)) ? 9.0 : 8.0))); }))); }))); Value{t80884}; });
}
// clear2 159338
Value f5370(Value p_42186, Value car3_42174) { 
return ({ const Value t81076 = ({ const Value t81074 = get(car3_42174, NM(1976), SITE(51063)); ({ const Value t81075[] = {Value(function(w5371, "", 1, {p_42186}, 2))}; invoke(t81074, NM(52), SITE(51064), t81075, uint32_t(1)); }); }); set(car3_42174, NM(1976), t81076, SITE(51065)); t81076; });
}
// function 160428
Value w5396(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42246 = c.fn->held_()[0]; const bool low__42264 = truthy(c.fn->held_()[1]);  Value id_42268 = c[0]; 
return Value((({ Value t81478 = get(element(get(s2_42246, NM(2014), SITE(51448)), id_42268), NM(951), SITE(51449)); less(t81478, ({ const Value t81477[] = {s2_42246}; call(G.stamp2_5055, undefined, t81477, uint32_t(1)); }), 2); }) && !truthy(({ const bool t81481 = low__42264; !t81481 ? Value(t81481) : ({ const Value t81480 = ({ const Value t81479[] = {get(element(G.RIVALS_5005, id_42268), NM(135), SITE(51450))}; call(G.noRoof_5159, undefined, t81479, uint32_t(1)); }); truthy(t81480) ? t81480 : Value(equal(id_42268, TX(2499))); }); }))));
}
// function 160812
Value w5431(const Call& c) { (void)c;   const Value car3_42400 = c.fn->held_()[0];  Value x_42417 = c[0]; 
return Value(!equal(x_42417, car3_42400));
}
// work 161130
Value w5461(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42531 = c.fn->held_()[0];   
(void)f5281(s2_42531, Value(G.WINTERPAY_5002), TX(3646));
(void)({ const Value t82694[] = {s2_42531, ({ const Value t82695[] = {s2_42531, TX(3647), listed({TX(3648), TX(3649), glue({TX(3650), (truthy(lengthOf(get(s2_42531, NM(1417), SITE(52789)), SITE(52790))) ? glue({TX(2980), ({ const Value t82696[] = {get(element(get(s2_42531, NM(1417), SITE(52787)), 0.0), NM(135), SITE(52788))}; call(G.ride5_4967, undefined, t82696, uint32_t(1)); })}) : TX(3651)), TX(3652)})})}; call(G.say3_4950, undefined, t82695, uint32_t(3)); })}; call(G.note_5018, undefined, t82694, uint32_t(2)); });
return undefined;
}
// function 161134
Value w5463(const Call& c) { Globals& G = *now_; (void)c;     Value c3_42536 = c[0]; 
return ({ const Value t82721[] = {c3_42536}; call(G.winterCar_5180, undefined, t82721, uint32_t(1)); });
}
// hint 161309
Value w5510(const Call& c) { Globals& G = *now_; (void)c;     Value s2_42631 = c[0]; Value screen5_42632 = c[1]; Value arg_42633 = c[2]; 
if ((!equal(screen5_42632, TX(3664)) && (less(get(get(s2_42631, NM(1977), SITE(53095)), NM(989), SITE(53096)), Value(2.0), 1) || less(get(s2_42631, NM(411), SITE(53097)), Value(1.0), 1)))) {
return TX(2);
}
Value e_42634 = get(s2_42631, NM(2098), SITE(53098));
if (truthy(e_42634)) {
return (equal(get(e_42634, NM(1807), SITE(53109)), TX(553)) ? (truthy(get(e_42634, NM(1789), SITE(53099))) ? TX(3710) : TX(3711)) : ((!equal(get(e_42634, NM(1807), SITE(53107)), TX(3360)) || !truthy(get(e_42634, NM(2116), SITE(53108)))) ? TX(2) : ((less(get(e_42634, NM(2154), SITE(53104)), Value(0.0), 1) && !truthy(lengthOf(({ const Value t83060[] = {({ const Value t83062 = ({ const Value t83061[] = {s2_42631}; call(G.carOf_5152, undefined, t83061, uint32_t(1)); }); truthy(t83062) ? t83062 : made(SHAPE(869), {Value(array())}); }), get(e_42634, NM(1360), SITE(53105)), ({ const Value t83063[] = {e_42634}; call(G.groundOf_5042, undefined, t83063, uint32_t(1)); })}; call(G.lastRuns_5048, undefined, t83060, uint32_t(3)); }), SITE(53106)))) ? (truthy(get(e_42634, NM(882), SITE(53101))) ? TX(3712) : glue({TX(3713), ({ const Value t83058[] = {get(e_42634, NM(135), SITE(53100))}; call(G.marked_4968, undefined, t83058, uint32_t(1)); }), TX(2846)})) : (truthy(get(e_42634, NM(882), SITE(53103))) ? TX(2) : glue({TX(3714), ({ const Value t83059[] = {get(e_42634, NM(135), SITE(53102))}; call(G.marked_4968, undefined, t83059, uint32_t(1)); }), TX(3715)})))));
}
if (equal(screen5_42632, TX(2937))) {
return (truthy(({ const Value t83068 = get(s2_42631, NM(2089), SITE(53120)); truthy(t83068) ? t83068 : get(s2_42631, NM(2057), SITE(53121)); })) ? TX(2) : ((!truthy(lengthOf(get(s2_42631, NM(1417), SITE(53117)), SITE(53118))) && !truthy(get(s2_42631, NM(2090), SITE(53119)))) ? TX(3716) : (truthy(({ const Value t83067 = ({ const Value t83066 = get(get(s2_42631, NM(1977), SITE(53110)), NM(989), SITE(53111)); truthy(t83066) ? t83066 : Value((!truthy(get(s2_42631, NM(2090), SITE(53112))) && !truthy(({ const Value t83064 = get(s2_42631, NM(1417), SITE(53113)); ({ const Value t83065[] = {Value(function(w5511, "", 1, {s2_42631}, 2))}; invoke(t83064, NM(55), SITE(53114), t83065, uint32_t(1)); }); })))); }); truthy(t83067) ? t83067 : Value(!truthy(get(element(get(f5477(s2_42631), NM(2222), SITE(53115)), 1.0), NM(2070), SITE(53116)))); })) ? TX(2) : f5507(s2_42631))));
}
if (equal(screen5_42632, TX(3677))) {
return (truthy(lengthOf(get(s2_42631, NM(1417), SITE(53122)), SITE(53123))) ? TX(2) : TX(3717));
}
if (equal(screen5_42632, TX(3664))) {
{
Value q2_42636 = f5378(s2_42631, arg_42633); Value c2_42637 = ({ const Value t83071 = get(s2_42631, NM(2090), SITE(53124)); truthy(t83071) ? t83071 : element(({ const Value t83069 = get(s2_42631, NM(1417), SITE(53125)); ({ const Value t83070[] = {Value(function(w5512, "", 1, {q2_42636}, 2))}; invoke(t83069, NM(52), SITE(53126), t83070, uint32_t(1)); }); }), 0.0); }); double late3_42638 = (truthy(({ const Value t83078 = c2_42637; !truthy(t83078) ? t83078 : get(q2_42636, NM(2156), SITE(53131)); })) ? ({ Value t83077 = ({ const Value t83072[] = {c2_42637}; call(G.expected_5049, undefined, t83072, uint32_t(1)); }); (num(t83077) - num(({ const Value t83073 = global(NM(14), SITE(53127)); ({ Arr* t83074 = array(1); spread(t83074, ({ const Value t83075 = get(q2_42636, NM(1417), SITE(53128)); ({ const Value t83076[] = {Value(function(w5513, "", 1, {}, 2))}; invoke(t83075, NM(16), SITE(53129), t83076, uint32_t(1)); }); })); const Value t83074r = invoke(t83073, NM(302), SITE(53130), t83074->a, uint32_t(t83074->n)); keep(t83074); t83074r; }); }))); }) : 0.0);
if ((late3_42638 > 0.4)) {
return glue({TX(3718), ((late3_42638 > 1.5) ? add(Value(Jround(late3_42638)), TX(3719)) : TX(3720)), TX(3721)});
}
return (truthy(({ const Value t83084 = ({ const Value t83083 = ({ const bool t83082 = !truthy(({ Value t83080; t83080 = ({ const Value t83081 = q2_42636; if (t83081.none()) goto L83079; get(t83081, NM(2116), SITE(53132)); }); L83079: t83080; })); t83082 ? Value(t83082) : get(q2_42636, NM(882), SITE(53133)); }); truthy(t83083) ? t83083 : Value(less(get(get(s2_42631, NM(1977), SITE(53134)), NM(989), SITE(53135)), Value(2.0), 1)); }); truthy(t83084) ? t83084 : Value(less(get(s2_42631, NM(411), SITE(53136)), Value(1.0), 1)); })) ? TX(2) : TX(3722));
}
}
return TX(2);
}
// d 161554
double f5517(Value i_42649) { Globals& G = *now_; 
return (truthy(element(G.T4_4957, i_42649)) ? ({ double t83136 = G.SHORT4_5043; (t83136 / (num(element(get(element(G.T4_4957, i_42649), NM(1923), SITE(53186)), 2.0)) / 3.6)); }) : 0.0);
}
// function 162409
Value w5589(const Call& c) { (void)c;     Value p2_42922 = c[0]; 
(void)({ const Value t83761 = p2_42922; ({ const Value t83762[] = {listed({listed({Value((-0.11)), Value(0.0)}), listed({Value(0.11), Value(0.0)})}), TX(3913), Value(0.035)}; invoke(t83761, NM(198), SITE(53545), t83762, uint32_t(3)); }); });
for (Walk t83763(listed({Value((-0.12)), Value(0.12)})); t83763.next();) { Value q2_42923 = t83763.now();
for (Walk t83764(listed({Value((-0.022)), Value(0.022)})); t83764.next();) { Value e_42924 = t83764.now();
(void)({ const Value t83765 = p2_42922; ({ const Value t83766[] = {q2_42923, e_42924, Value(0.024), TX(3913), Value(0.0)}; invoke(t83765, NM(137), SITE(53546), t83766, uint32_t(5)); }); });
}
}
return undefined;
}
// put7 162878
Value f5605(Value id_43007, Value x_43008, double y_43009, Value on13_43010, Value more7_43011, Value W9_42998) { Globals& G = *now_; 
const Value t83958 = listOf(({ const Value t83957 = ({ const Value t83956 = ({ Value t83949; t83949 = ({ const Value t83950 = more7_43011; if (t83950.none()) goto L83948; get(t83950, NM(192), SITE(53696)); }); L83948: t83949; }); truthy(t83956) ? t83956 : ({ Value t83955 = G.SIZE4_5250; element(t83955, ({ const Value t83954 = ({ Value t83952; t83952 = ({ const Value t83953 = more7_43011; if (t83953.none()) goto L83951; get(t83953, NM(2230), SITE(53697)); }); L83951: t83952; }); truthy(t83954) ? t83954 : id_43007; })); }); }); truthy(t83957) ? t83957 : listed({Value(0.3), Value(0.3)}); })); Value w_43012 = element(t83958, 0.0); Value h4_43013 = element(t83958, 1.0);
(void)({ const Value t83959 = W9_42998; ({ const Value t83960[] = {({ Obj* t83961 = object(7); t83961->put(NM(49), id_43007); t83961->put(NM(7), x_43008); t83961->put(NM(8), Value(y_43009)); t83961->put(NM(4), w_43012); t83961->put(NM(197), h4_43013); t83961->put(NM(126), on13_43010); copyInto(t83961, more7_43011); Value{t83961}; })}; invoke(t83959, NM(2), SITE(53698), t83960, uint32_t(1)); }); });
return undefined;
}
// function 163264
Value w5635(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_43108 = c.fn->held_()[0];  Value p2_43117 = c[0]; 
return ({ const Value t84151[] = {p2_43117, made(SHAPE(891), {get(G17_43108, NM(141), SITE(53830)), Value(1.0)})}; call(G.gearbox_1705, undefined, t84151, uint32_t(2)); });
}
// pipe3 163286
Value f5643(Value c2_43139) { Globals& G = *now_; 
const Value t84186 = c2_43139; needObject(t84186); Value G17_43140 = get(t84186, NM(441), SITE(53850)); Value up6_43141 = ({ const Value t84187[] = {G17_43140}; call(G.heightFor_5277, undefined, t84187, uint32_t(1)); }); double X_43142 = ({ Value t84189 = add(get(G17_43140, NM(563), SITE(53851)), Value(0.5)); Jmax(num(t84189), (({ Value t84188 = get(get(G17_43140, NM(562), SITE(53852)), NM(7), SITE(53853)); (num(t84188) - num(get(get(G17_43140, NM(562), SITE(53854)), NM(152), SITE(53855)))); }) - 0.02)); }); double y02_43143 = (num(add(up6_43141, get(G17_43140, NM(557), SITE(53856)))) - 0.08); double d_43144 = 1.0; double x_43145 = (X_43142 + 0.86); double fl_43146 = (num(get(G17_43140, NM(563), SITE(53857))) - 0.5); Value HITS_43147 = listed({Value(0.16), Value(0.56)});
return made(SHAPE(889), {TX(3974), listed({Value((X_43142 + 0.1)), Value(0.72), Value(1.8)}), Value(4.8), listed({Value(0.8), Value(3.6)}), listed({listed({Value(1.2), ({ const Value t84190 = get(c2_43139, NM(1381), SITE(53858)); truthy(t84190) ? t84190 : get(c2_43139, NM(936), SITE(53859)); }), TX(3974)})}), ({ Arr* t84191 = array(3); spread(t84191, ({ const Value t84192[] = {HITS_43147, TX(3979)}; call(G.cue_5265, undefined, t84192, uint32_t(2)); })); t84191->push(listed({Value(1.08), TX(3980)})); spread(t84191, ({ const Value t84193[] = {({ const Value t84194[] = {Value(2.95), Value(4.8)}; call(G.backs2_5261, undefined, t84194, uint32_t(2)); }), TX(3975)}; call(G.cue_5265, undefined, t84193, uint32_t(2)); })); Value{t84191}; }), Value(function(w5644, "at", 1, {c2_43139, Value(x_43145), Value(d_43144), Value(y02_43143), Value(X_43142), HITS_43147, up6_43141, Value(fl_43146)}, 0))});
}
// function 164136
Value w5721(const Call& c) { (void)c;   const Value t_43379 = c.fn->held_()[0];  Value p3_43396 = c[0]; 
(void)({ const Value t84812 = p3_43396; ({ const Value t84813[] = {Value(0.0), Value(0.0), Value(function(w5722, "", 1, {t_43379}, 2)), Value(0.0), Value(1.1)}; invoke(t84812, NM(447), SITE(54179), t84813, uint32_t(5)); }); });
(void)({ const Value t84814 = p3_43396; ({ const Value t84815[] = {Value(0.0), Value(0.02), Value(0.16), listed({Value(255.0), Value(220.0), Value(140.0)}), Value(0.5)}; invoke(t84814, NM(329), SITE(54180), t84815, uint32_t(5)); }); });
return undefined;
}
// function 165417
Value w5822(const Call& c) { (void)c;     Value p3_43743 = c[0]; 
(void)({ const Value t85994 = p3_43743; ({ const Value t85995[] = {Value((-0.018)), Value(0.16), Value(0.036), Value(0.13), TX(4115), Value(1.0), Value(0.012)}; invoke(t85994, NM(152), SITE(54784), t85995, uint32_t(7)); }); });
(void)({ const Value t85996 = p3_43743; ({ const Value t85997[] = {listed({listed({Value(0.0), Value(0.16)}), listed({Value(0.0), Value(0.0)})}), TX(1748), Value(0.012)}; invoke(t85996, NM(198), SITE(54785), t85997, uint32_t(3)); }); });
return undefined;
}
// view 166778
Value w5949(const Call& c) { (void)c;   const Value P15_44105 = c.fn->held_()[0];  Value t_44113 = c[0]; 
return listed({add(get(P15_44105, NM(154), SITE(55273)), Value(0.3)), Value(1.15), Value(1.3)});
}
// view 166866
Value w5982(const Call& c) { Globals& G = *now_; (void)c;   const double half__44215 = num(c.fn->held_()[0]); const Value P15_44211 = c.fn->held_()[1];  Value t_44219 = c[0]; 
return (less(t_44219, Value(half__44215), 0) ? listed({({ const Value t87025[] = {Value((num(get(P15_44211, NM(154), SITE(55415))) - 0.5)), Value((num(get(P15_44211, NM(154), SITE(55416))) - 0.3)), ({ const Value t87026[] = {t_44219, Value(1.0), Value(4.0)}; call(G.S19_5425, undefined, t87026, uint32_t(3)); })}; call(G.mix25_5420, undefined, t87025, uint32_t(3)); }), Value(1.05), Value(1.3)}) : listed({add(get(P15_44211, NM(154), SITE(55417)), Value(0.1)), Value(1.2), Value(1.2)}));
}
// function 166941
Value w6012(const Call& c) { (void)c;   const bool second3_44283 = truthy(c.fn->held_()[0]); const Value lx2_44287 = c.fn->held_()[1]; const Value t_44282 = c.fn->held_()[2]; const Value up6_44288 = c.fn->held_()[3]; const double s2_44284 = num(c.fn->held_()[4]); const Value P15_44272 = c.fn->held_()[5]; const Value wheels2_44286 = c.fn->held_()[6];  Value p_44298 = c[0]; 
if (second3_44283) {
(void)({ const Value t87152 = p_44298; ({ const Value t87153[] = {lx2_44287, Value(0.0), Value(function(w6013, "", 1, {t_44282, up6_44288, Value(s2_44284)}, 2))}; invoke(t87152, NM(447), SITE(55507), t87153, uint32_t(3)); }); });
}
(void)({ const Value t87154 = p_44298; ({ const Value t87155[] = {Value((num(get(P15_44272, NM(154), SITE(55508))) - 2.0)), Value(0.1), Value(function(w6014, "", 1, {}, 2))}; invoke(t87154, NM(447), SITE(55509), t87155, uint32_t(3)); }); });
for (Walk t87156(wheels2_44286); t87156.next();) { const Value t87157 = listOf(t87156.now()); Value x_44301 = element(t87157, 0.0); Value n3_44302 = element(t87157, 1.0);
(void)({ const Value t87158 = p_44298; ({ const Value t87159[] = {x_44301, Value(0.28), Value(function(w6015, "", 1, {}, 2)), Value(((-num(x_44301)) / 0.28))}; invoke(t87158, NM(447), SITE(55510), t87159, uint32_t(4)); }); });
}
{ Value a2_44304 = get(P15_44272, NM(12), SITE(55511));
for (; ({ Value t87161 = a2_44304; less(t87161, get(P15_44272, NM(315), SITE(55512)), 0); }); (void)(a2_44304 = add(a2_44304, Value(0.11)))) {
(void)({ const Value t87162 = p_44298; ({ const Value t87163[] = {listed({listed({a2_44304, Value((-0.06))}), listed({({ Value t87164 = a2_44304; add(t87164, Value((0.03 * std::sin((num(a2_44304) * 40.0))))); }), Value((0.1 + (0.08 * std::fabs(std::sin((num(a2_44304) * 17.0))))))})}), TX(4479), Value(0.014)}; invoke(t87162, NM(198), SITE(55513), t87163, uint32_t(3)); }); });
} }
return undefined;
}
// function 167119
Value w6047(const Call& c) { (void)c;   const double dy_44405 = num(c.fn->held_()[0]); const Value run9_44410 = c.fn->held_()[1]; const Value G17_44395 = c.fn->held_()[2]; const Value drip2_44404 = c.fn->held_()[3]; const Value deep4_44412 = c.fn->held_()[4]; const Value lit7_44413 = c.fn->held_()[5];  Value p_44429 = c[0]; 
for (Walk t87417(listed({listed({Value(0.0), Value(0.3), Value(0.016)}), listed({Value(0.07), Value(0.17), Value(0.012)}), listed({Value((-0.055)), Value(0.11), Value(0.011)})})); t87417.next();) { const Value t87418 = listOf(t87417.now()); Value dx_44430 = element(t87418, 0.0); Value l_44431 = element(t87418, 1.0); Value w_44432 = element(t87418, 2.0);
{
double y_44433 = (dy_44405 - ({ double t87419 = (num(l_44431) * num(run9_44410)); (t87419 * (truthy(get(G17_44395, NM(87), SITE(55694))) ? 0.36 : 1.0)); }));
(void)({ const Value t87420 = p_44429; ({ const Value t87421[] = {listed({listed({add(drip2_44404, dx_44430), Value(dy_44405)}), listed({add(drip2_44404, dx_44430), Value(y_44433)})}), deep4_44412, w_44432}; invoke(t87420, NM(198), SITE(55695), t87421, uint32_t(3)); }); });
(void)({ const Value t87422 = p_44429; ({ const Value t87423[] = {add(drip2_44404, dx_44430), Value(y_44433), Value((num(w_44432) * 0.95)), deep4_44412, Value(0.0)}; invoke(t87422, NM(137), SITE(55696), t87423, uint32_t(5)); }); });
(void)({ const Value t87424 = p_44429; ({ const Value t87425[] = {Value(({ Value t87426 = add(drip2_44404, dx_44430); (num(t87426) - (num(w_44432) * 0.3)); })), Value((y_44433 + (num(w_44432) * 0.2))), Value((num(w_44432) * 0.3)), lit7_44413, Value(0.0)}; invoke(t87424, NM(137), SITE(55697), t87425, uint32_t(5)); }); });
}
}
return undefined;
}
// pads 167285
Value f6070(Value c2_44557) { Globals& G = *now_; 
Value w_44558 = get(get(c2_44557, NM(441), SITE(55835)), NM(376), SITE(55836)); Value cx_44559 = ({ Value t87670 = get(w_44558, NM(7), SITE(55837)); add(t87670, Value((equal(get(get(c2_44557, NM(441), SITE(55838)), NM(56), SITE(55839)), TX(1279)) ? 0.1 : (-0.06)))); }); Value cy_44560 = add(get(w_44558, NM(152), SITE(55840)), Value(0.1)); Value mx_44561 = add(({ Value t87671 = get(w_44558, NM(7), SITE(55841)); add(t87671, get(w_44558, NM(152), SITE(55842))); }), Value(0.26));
return made(SHAPE(889), {TX(4128), listed({Value((num(get(w_44558, NM(7), SITE(55843))) - 0.1)), Value(0.75), Value(2.4)}), Value(4.4), listed({Value(0.8), Value(3.4)}), listed({listed({Value(0.8), get(c2_44557, NM(936), SITE(55844)), TX(4128)})}), ({ Arr* t87672 = array(3); spread(t87672, ({ const Value t87673[] = {({ const Value t87674[] = {Value(0.02), Value(0.7)}; call(G.backs2_5261, undefined, t87674, uint32_t(2)); }), TX(3975)}; call(G.cue_5265, undefined, t87673, uint32_t(2)); })); t87672->push(listed({Value(1.72), TX(4541)})); spread(t87672, ({ const Value t87675[] = {({ const Value t87676[] = {Value(3.12), Value(3.9)}; call(G.backs2_5261, undefined, t87676, uint32_t(2)); }), TX(3975)}; call(G.cue_5265, undefined, t87675, uint32_t(2)); })); Value{t87672}; }), Value(function(w6071, "at", 1, {cx_44559, cy_44560, c2_44557, mx_44561}, 0))});
}
// y 170311
double f6260(double u_45326) { 
return (2.5 - (0.34 * std::sin((u_45326 * M_PI))));
}
// function 178283
Value w6316(const Call& c) { (void)c;   const Value d_45565 = c.fn->held_()[0];  Value r_45572 = c[0]; Value k_45573 = c[1]; 
return Value((((num(element(get(d_45565, NM(1), SITE(57208)), k_45573)) * num(r_45572)) * M_PI) / 30000.0));
}
// keys 658
Value w6494(const Call& c) { (void)c;      
return Value((truthy(({ const Value t92055 = get(get(global(NM(5), SITE(59938)), NM(6), SITE(59939)), NM(18), SITE(59940)); ({ const Value t92056[] = {TX(4795)}; invoke(t92055, NM(2401), SITE(59941), t92056, uint32_t(1)); }); })) ? 0.0 : 38.0));
}
// push 874
Value w6531(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value row7_46245 = c[0]; Value idx_46246 = c[1]; Value still12_46247 = c[2]; 
double i_46248 = ({ double t92403 = ({ const Value t92399 = self; const double t92401 = num(get(t92399, NM(135), SITE(60269))); const double t92402 = (t92401 + 1.0); set(t92399, NM(135), Value(t92402), SITE(60270)); t92401; }); Jmod(t92403, num(get(self, NM(140), SITE(60271)))); });
for (Keys t92404(get(self, NM(2534), SITE(60272))); t92404.next();) { Value k_46249 = t92404.now();
(void)({ Value t92407 = element(get(self, NM(2534), SITE(60273)), k_46249); ({ const Value t92406 = (truthy(({ const Value t92405 = still12_46247; !truthy(t92405) ? t92405 : Value(equal(k_46249, TX(1410))); })) ? Value(0.0) : element(row7_46245, element(idx_46246, k_46249))); put(t92407, Value(i_46248), t92406); t92406; }); });
}
return undefined;
}
// constructor 916
Value w6536(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_46282 = c[0]; 
(void)({ const Value t92461 = ({ const Value t92460[] = {el2_46282}; construct(G.Surface_48, t92460, uint32_t(1)); }); set(self, NM(77), t92461, SITE(60314)); t92461; });
(void)({ const double t92462 = 60.0; set(self, NM(13), Value(t92462), SITE(60315)); t92462; });
(void)({ const Value t92463 = construct(G.Calm_51, nullptr, uint32_t(0)); set(self, NM(789), t92463, SITE(60316)); t92463; });
return self;
}
// constructor 969
Value w6543(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_46310 = c[0]; 
(void)({ const Value t92552 = ({ const Value t92551[] = {el2_46310}; construct(G.Surface_48, t92551, uint32_t(1)); }); set(self, NM(77), t92552, SITE(60374)); t92552; });
return self;
}
// live 4993
Value w6884(const Call& c) { Globals& G = *now_; (void)c;     Value p_48440 = c[0]; Value S37_48441 = c[1]; Value D10_48442 = c[2]; Value v_48443 = c[3]; 
Value x_48444 = get(p_48440, NM(7), SITE(63446));
(void)({ const Value t97548 = x_48444; invoke(t97548, NM(31), SITE(63447), nullptr, uint32_t(0)); });
(void)({ const Value t97549 = x_48444; invoke(t97549, NM(174), SITE(63448), nullptr, uint32_t(0)); });
(void)({ const Value t97550 = x_48444; ({ const Value t97551[] = {Value((-140.0)), Value((-20.0)), Value(280.0), Value(120.0)}; invoke(t97550, NM(229), SITE(63449), t97551, uint32_t(4)); }); });
(void)({ const Value t97552 = x_48444; ({ const Value t97553[] = {Value(91.0), Value((-8.0))}; invoke(t97552, NM(181), SITE(63450), t97553, uint32_t(2)); }); });
(void)({ const Value t97554 = x_48444; ({ const Value t97555[] = {Value(0.0), Value((-8.0)), Value(91.0), Value(0.0), Value(G.TAU2_99), Value(true)}; invoke(t97554, NM(190), SITE(63451), t97555, uint32_t(6)); }); });
(void)({ const Value t97556 = x_48444; ({ const Value t97557[] = {TX(230)}; invoke(t97556, NM(305), SITE(63452), t97557, uint32_t(1)); }); });
(void)({ const Value t97558 = p_48440; ({ const Value t97559[] = {Value(84.0), Value(40.0), ({ const Value t97560[] = {Value((160.0 - (132.0 * (1.0 - num(({ const Value t97561[] = {Value(({ Value t97562 = get(v_48443, NM(1891), SITE(63453)); (num(t97562) / num(get(get(D10_48442, NM(957), SITE(63454)), NM(2367), SITE(63455)))); }))}; call(G.clamp2_100, undefined, t97561, uint32_t(1)); }))))))}; call(G.clk_101, undefined, t97560, uint32_t(1)); }), TX(5223), Value(40.0), Value(4.4), TX(5995), Value(0.0), made(SHAPE(1169), {Value(1.0)})}; invoke(t97558, NM(579), SITE(63456), t97559, uint32_t(9)); }); });
(void)({ const Value t97563 = p_48440; ({ const Value t97564[] = {Value((-84.0)), Value(40.0), ({ const Value t97565[] = {Value((200.0 + (132.0 * num(({ const Value t97566[] = {get(v_48443, NM(147), SITE(63457)), D10_48442}; call(G.fuel_121, undefined, t97566, uint32_t(2)); })))))}; call(G.clk_101, undefined, t97565, uint32_t(1)); }), TX(5223), Value(40.0), Value(4.4), TX(5995), Value(0.0), made(SHAPE(1169), {Value(1.0)})}; invoke(t97563, NM(579), SITE(63458), t97564, uint32_t(9)); }); });
(void)({ const Value t97567 = x_48444; invoke(t97567, NM(38), SITE(63459), nullptr, uint32_t(0)); });
(void)({ const Value t97568 = p_48440; ({ const Value t97569[] = {Value(43.0), Value(57.0), Value(4.6), TX(5989), get(v_48443, NM(257), SITE(63460)), TX(5996)}; invoke(t97568, NM(272), SITE(63461), t97569, uint32_t(6)); }); });
(void)({ const Value t97570 = p_48440; ({ const Value t97571[] = {get(v_48443, NM(35), SITE(63462)), Value((-17.0)), Value(55.5), Value(18.0), ({ const Value t97572 = v_48443; ({ const Value t97573[] = {TX(5312), TX(5997)}; invoke(t97572, NM(254), SITE(63463), t97573, uint32_t(2)); }); }), TX(5998), made(SHAPE(1160), {Value(18.0)})}; invoke(t97570, NM(2573), SITE(63464), t97571, uint32_t(7)); }); });
(void)({ const Value t97574 = p_48440; ({ const Value t97575[] = {get(v_48443, NM(927), SITE(63465)), Value(13.0), Value(52.0), Value(13.5), TX(5312), TX(5998), made(SHAPE(1161), {Value(3.0), Value(34.0)})}; invoke(t97574, NM(2573), SITE(63466), t97575, uint32_t(7)); }); });
(void)({ const Value t97576 = p_48440; ({ const Value t97577[] = {get(v_48443, NM(2574), SITE(63467)), Value(13.0), Value(64.0), Value(6.4), TX(5999), made(SHAPE(1162), {Value(1.0), Value(34.0)})}; invoke(t97576, NM(37), SITE(63468), t97577, uint32_t(6)); }); });
(void)({ const Value t97578 = p_48440; ({ const Value t97579[] = {Value(0.0), Value((-8.0)), ({ const Value t97580 = p_48440; ({ const Value t97581[] = {S37_48441, get(v_48443, NM(0), SITE(63469))}; invoke(t97580, NM(1411), SITE(63470), t97581, uint32_t(2)); }); }), TX(5223), Value(78.0), Value(5.4), TX(6000), Value(0.0)}; invoke(t97578, NM(579), SITE(63471), t97579, uint32_t(8)); }); });
(void)({ const Value t97582 = p_48440; ({ const Value t97583[] = {Value(0.0), Value((-8.0)), Value(16.0), TX(6001)}; invoke(t97582, NM(246), SITE(63472), t97583, uint32_t(4)); }); });
(void)({ const Value t97584 = p_48440; ({ const Value t97585[] = {Value(0.0), Value((-8.0)), Value(16.0), Value(1.0), TX(6002)}; invoke(t97584, NM(47), SITE(63473), t97585, uint32_t(5)); }); });
return undefined;
}
// live 5690
Value w6934(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_48737 = c[0]; Value S37_48738 = c[1]; Value D10_48739 = c[2]; Value v_48740 = c[3]; 
(void)({ const Value t98595 = self; ({ const Value t98596[] = {p_48737, S37_48738, Value(function(w6935, "", 1, {v_48740}, 2))}; invoke(t98595, NM(190), SITE(64101), t98596, uint32_t(3)); }); });
(void)({ const Value t98597 = p_48737; ({ const Value t98598[] = {get(v_48740, NM(35), SITE(64102)), Value(0.0), Value(20.0), Value(46.0), ({ const Value t98599 = v_48740; ({ const Value t98600[] = {TX(6176), TX(6186)}; invoke(t98599, NM(254), SITE(64103), t98600, uint32_t(2)); }); }), TX(6187), made(SHAPE(1191), {Value(40.0), Value(0.06)})}; invoke(t98597, NM(2573), SITE(64104), t98598, uint32_t(7)); }); });
(void)({ const Value t98601 = p_48737; ({ const Value t98602[] = {get(v_48740, NM(927), SITE(64105)), Value((-64.0)), Value(36.0), Value(21.0), TX(6176), TX(6187), made(SHAPE(1190), {Value(3.0), Value(54.0), Value(0.06)})}; invoke(t98601, NM(2573), SITE(64106), t98602, uint32_t(7)); }); });
(void)({ const Value t98603 = p_48737; ({ const Value t98604[] = {get(v_48740, NM(2574), SITE(64107)), Value((-39.0)), Value(17.0), Value(7.4), TX(6176), made(SHAPE(1200), {TX(5663), Value(700.0), Value(25.0)})}; invoke(t98603, NM(37), SITE(64108), t98604, uint32_t(6)); }); });
(void)({ const Value t98605 = p_48737; ({ const Value t98606[] = {get(v_48740, NM(2596), SITE(64109)), Value(64.0), Value(36.0), Value(17.0), TX(6176), TX(6187), made(SHAPE(1190), {Value(5.0), Value(62.0), Value(0.06)})}; invoke(t98605, NM(2573), SITE(64110), t98606, uint32_t(7)); }); });
(void)({ const Value t98607 = p_48737; ({ const Value t98608[] = {TX(5218), Value(39.0), Value(17.0), Value(7.4), TX(6176), made(SHAPE(1200), {TX(5663), Value(700.0), Value(25.0)})}; invoke(t98607, NM(37), SITE(64111), t98608, uint32_t(6)); }); });
(void)({ const Value t98609 = p_48737; ({ const Value t98610[] = {(truthy(get(v_48740, NM(126), SITE(64115))) ? Value(Jround(num(({ const Value t98611 = G.U_21; ({ const Value t98612[] = {TX(5006), get(get(v_48740, NM(147), SITE(64112)), NM(2572), SITE(64113))}; invoke(t98611, NM(317), SITE(64114), t98612, uint32_t(2)); }); })))) : TX(2)), Value((-46.0)), Value(60.5), Value(13.0), TX(6176), TX(6187), made(SHAPE(1190), {Value(3.0), Value(34.0), Value(0.06)})}; invoke(t98609, NM(2573), SITE(64116), t98610, uint32_t(7)); }); });
(void)({ const Value t98613 = p_48737; ({ const Value t98614[] = {(truthy(get(v_48740, NM(126), SITE(64120))) ? Value(Jround(num(({ const Value t98615 = G.U_21; ({ const Value t98616[] = {TX(5006), get(get(v_48740, NM(147), SITE(64117)), NM(2379), SITE(64118))}; invoke(t98615, NM(317), SITE(64119), t98616, uint32_t(2)); }); })))) : TX(2)), Value(60.0), Value(60.5), Value(13.0), TX(6176), TX(6187), made(SHAPE(1190), {Value(3.0), Value(34.0), Value(0.06)})}; invoke(t98613, NM(2573), SITE(64121), t98614, uint32_t(7)); }); });
for (Walk t98617(listed({Value((-1.0)), Value(1.0)})); t98617.next();) { Value m3_48742 = t98617.now();
(void)({ const Value t98618 = p_48737; ({ const Value t98619[] = {Value((num(m3_48742) * 118.0)), Value((-58.0)), Value(8.0), TX(6188), get(v_48740, NM(257), SITE(64122)), TX(6189)}; invoke(t98618, NM(272), SITE(64123), t98619, uint32_t(6)); }); });
}
return undefined;
}
// low 5738
Value w6943(const Call& c) { (void)c; Value self = c.self;    Value p_48764 = c[0]; Value f3_48765 = c[1]; Value c2_48766 = c[2]; 
Value x_48767 = add(({ const Value t98660 = self; ({ const Value t98661[] = {f3_48765}; invoke(t98660, NM(108), SITE(64150), t98661, uint32_t(1)); }); }), Value(8.0)); Value y_48768 = add(({ const Value t98662 = self; ({ const Value t98663[] = {f3_48765}; invoke(t98662, NM(256), SITE(64151), t98663, uint32_t(1)); }); }), Value(7.0));
(void)({ const Value t98664 = p_48764; ({ const Value t98665[] = {listed({Value((num(x_48767) - 4.0)), add(y_48768, Value(1.6)), add(x_48767, Value(4.2)), Value((num(y_48768) - 3.0)), add(x_48767, Value(2.8)), add(y_48768, Value(3.0)), Value((num(x_48767) - 5.4)), add(y_48768, Value(7.6))})}; invoke(t98664, NM(259), SITE(64152), t98665, uint32_t(1)); }); });
(void)({ const Value t98666 = c2_48766; set(get(p_48764, NM(7), SITE(64153)), NM(25), t98666, SITE(64154)); t98666; });
(void)({ const Value t98667 = get(p_48764, NM(7), SITE(64155)); invoke(t98667, NM(176), SITE(64156), nullptr, uint32_t(0)); });
return undefined;
}
// function 7577
Value w7157(const Call& c) { (void)c;   const Value n3_49688 = c.fn->held_()[0]; const Value glow4_49677 = c.fn->held_()[1];  Value a2_49689 = c[0]; Value i_49690 = c[1]; 
return Value(Jmax(num(a2_49689), ((num(element(n3_49688, i_49690)) * num(glow4_49677)) * 0.92)));
}
// function 8215
Value w7230(const Call& c) { (void)c;     Value a2_50038 = c[0]; Value b_50039 = c[1]; 
return add(a2_50038, b_50039);
}
// edges 9090
Value w7322(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_50554 = c[0]; 
Value e_50555 = get(self, NM(202), SITE(67916));
if (less(e_50555, Value(0.02), 0)) {
return undefined;
}
const Value t102997 = K_50554; needObject(t102997); Value c2_50556 = get(t102997, NM(154), SITE(67917)); Value f3_50557 = get(t102997, NM(196), SITE(67918)); Value dz_50558 = get(t102997, NM(300), SITE(67919)); Value PX_50559 = get(t102997, NM(311), SITE(67920)); Value world_50560 = get(t102997, NM(144), SITE(67921)); Value s2_50561 = get(t102997, NM(77), SITE(67922)); Value L3_50562 = get(t102997, NM(186), SITE(67923)); Value css12_50563 = get(t102997, NM(248), SITE(67924)); Value mixc17_50564 = get(t102997, NM(249), SITE(67925)); Value bot_50565 = get(t102997, NM(309), SITE(67926)); Value box10_50566 = get(t102997, NM(107), SITE(67927)); Value right_50567 = get(t102997, NM(315), SITE(67928)); Value yh_50568 = get(t102997, NM(642), SITE(67929)); double w_50569 = (num(right_50567) - num(get(box10_50566, NM(7), SITE(67930)))); double B13_50570 = Jmin(110.0, (w_50569 * 0.2)); Value leaf4_50571 = (truthy(get(get(K_50554, NM(145), SITE(67939)), NM(471), SITE(67940))) ? listed({Value(60.0), Value(60.0), Value(58.0)}) : ({ const Value t102998[] = {({ const Value t102999 = L3_50562; ({ const Value t103000[] = {({ const Value t103001 = K_50554; ({ const Value t103002[] = {({ const Value t103006 = ({ const Value t103003 = K_50554; ({ const Value t103004[] = {get(({ Value t103005 = get(K_50554, NM(389), SITE(67931)); element(t103005, get(get(K_50554, NM(145), SITE(67932)), NM(393), SITE(67933))); }), NM(1433), SITE(67934))}; invoke(t103003, NM(966), SITE(67935), t103004, uint32_t(1)); }); }); truthy(t103006) ? t103006 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t103001, NM(365), SITE(67936), t103002, uint32_t(1)); }); })}; invoke(t102999, NM(282), SITE(67937), t103000, uint32_t(1)); }); }), get(L3_50562, NM(78), SITE(67938)), Value(0.2)}; call(mixc17_50564, undefined, t102998, uint32_t(3)); })); double sm_50572 = (std::fabs(num(get(K_50554, NM(182), SITE(67941)))) * 0.06);
for (Walk t103007(listed({Value(0.0), Value(1.0)})); t103007.next();) { Value sd_50573 = t103007.now();
{
Value x02_50574 = (truthy(sd_50573) ? right_50567 : get(box10_50566, NM(7), SITE(67942))); Value x12_50575 = (truthy(sd_50573) ? Value((num(right_50567) - B13_50570)) : add(get(box10_50566, NM(7), SITE(67943)), Value(B13_50570)));
for (Walk t103008(listed({Value(0.0), Value(1.0)})); t103008.next();) { Value pass2_50576 = t103008.now();
{
Value g_50577 = ({ const Value t103009 = c2_50556; ({ const Value t103010[] = {x02_50574, Value(0.0), x12_50575, Value(0.0)}; invoke(t103009, NM(280), SITE(67944), t103010, uint32_t(4)); }); }); Value col_50578 = (truthy(pass2_50576) ? ({ const Value t103011[] = {leaf4_50571, G.WHITE_263, Value(((0.22 * num(get(L3_50562, NM(278), SITE(67945)))) + 0.06))}; call(mixc17_50564, undefined, t103011, uint32_t(3)); }) : ({ const Value t103012[] = {leaf4_50571, G.BLACK_262, Value(0.6)}; call(mixc17_50564, undefined, t103012, uint32_t(3)); }));
(void)({ const Value t103013 = g_50577; ({ const Value t103014[] = {Value(0.0), ({ const Value t103015[] = {col_50578, Value((0.34 * num(e_50555)))}; call(css12_50563, undefined, t103015, uint32_t(2)); })}; invoke(t103013, NM(43), SITE(67946), t103014, uint32_t(2)); }); });
(void)({ const Value t103016 = g_50577; ({ const Value t103017[] = {Value(1.0), ({ const Value t103018[] = {col_50578, Value(0.0)}; call(css12_50563, undefined, t103018, uint32_t(2)); })}; invoke(t103016, NM(43), SITE(67947), t103017, uint32_t(2)); }); });
(void)({ const Value t103019 = g_50577; set(c2_50556, NM(173), t103019, SITE(67948)); t103019; });
(void)({ const double t103020 = (truthy(pass2_50576) ? 1.2 : 2.0); set(c2_50556, NM(177), Value(t103020), SITE(67949)); t103020; });
(void)({ const Value t103021 = c2_50556; invoke(t103021, NM(174), SITE(67950), nullptr, uint32_t(0)); });
{ Value n3_50579 = pass2_50576;
for (; less(n3_50579, Value(22.0), 0); (void)(n3_50579 = add(n3_50579, Value(2.0)))) {
{
Value y_50580 = ({ const Value t103023[] = {add(yh_50568, Value(10.0)), bot_50565, Value(({ double t103025 = (num(add(n3_50579, Value(0.5))) / 22.0); (t103025 + (0.02 * num(({ const Value t103024[] = {Value(5.0), n3_50579}; call(G.hash_228, undefined, t103024, uint32_t(2)); })))); }))}; call(G.mix3_225, undefined, t103023, uint32_t(3)); }); double z_50581 = Jmax(9.0, (({ double t103026 = (4.6 * num(f3_50557)); (t103026 / (num(y_50580) - num(yh_50568))); }) - num(dz_50558))); double m3_50582 = (num(f3_50557) / num(add(Value(z_50581), dz_50558))); double gap3_50583 = (7.0 + (sm_50572 * 1.6)); double i0_50584 = (std::floor((num(add(s2_50561, Value((truthy(sd_50573) ? ((num(x12_50575) - num(({ const Value t103027[] = {s2_50561, Value(z_50581)}; call(PX_50559, undefined, t103027, uint32_t(2)); }))) / m3_50582) : ((num(x02_50574) - num(({ const Value t103028[] = {s2_50561, Value(z_50581)}; call(PX_50559, undefined, t103028, uint32_t(2)); }))) / m3_50582))))) / gap3_50583)) - 1.0);
{ double i_50585 = i0_50584;
for (; (i_50585 <= ((i0_50584 + std::ceil(((B13_50570 / m3_50582) / gap3_50583))) + 2.0)); (i_50585 = (i_50585 + 1.0))) {
{
Value r_50586 = ({ const Value t103030[] = {get(world_50560, NM(131), SITE(67951)), add(Value(1560.0), n3_50579), Value(i_50585)}; call(G.hash_228, undefined, t103030, uint32_t(3)); });
if (less(r_50586, Value(0.7), 1)) {
continue;
}
double X_50587 = (({ double t103031 = i_50585; (t103031 + (num(r_50586) / 0.7)); }) * gap3_50583); Value a2_50588 = ({ const Value t103032[] = {Value(X_50587), Value(z_50581)}; call(PX_50559, undefined, t103032, uint32_t(2)); }); Value b_50589 = add(a2_50588, Value(((1.5 + (sm_50572 * (0.5 + (0.7 * num(({ const Value t103033[] = {get(world_50560, NM(131), SITE(67952)), Value((1561.0 + (30.0 * num(n3_50579)))), Value(i_50585)}; call(G.hash_228, undefined, t103033, uint32_t(3)); })))))) * m3_50582))); double d_50590 = ({ Value t103038 = ({ const Value t103034 = world_50560; ({ const Value t103035[] = {Value(X_50587)}; invoke(t103034, NM(40), SITE(67953), t103035, uint32_t(1)); }); }); (num(t103038) - num(({ const Value t103036 = world_50560; ({ const Value t103037[] = {s2_50561}; invoke(t103036, NM(40), SITE(67954), t103037, uint32_t(1)); }); }))); }); double yy_50591 = (num(y_50580) - (d_50590 * m3_50582));
if (less(Value(yy_50591), add(yh_50568, Value(6.0)), 0)) {
continue;
}
(void)({ const Value t103039 = c2_50556; ({ const Value t103040[] = {({ const Value t103041[] = {a2_50588, Value(Jmin(num(x02_50574), num(x12_50575))), Value(Jmax(num(x02_50574), num(x12_50575)))}; call(G.clamp4_224, undefined, t103041, uint32_t(3)); }), Value(yy_50591)}; invoke(t103039, NM(181), SITE(67955), t103040, uint32_t(2)); }); });
(void)({ const Value t103042 = c2_50556; ({ const Value t103043[] = {({ const Value t103044[] = {b_50589, Value(Jmin(num(x02_50574), num(x12_50575))), Value(Jmax(num(x02_50574), num(x12_50575)))}; call(G.clamp4_224, undefined, t103044, uint32_t(3)); }), Value(yy_50591)}; invoke(t103042, NM(180), SITE(67956), t103043, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t103045 = c2_50556; invoke(t103045, NM(178), SITE(67957), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// beginPath 11129
Value w7430(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
(void)(G.has_449 = (G.held_450 = false));
(void)(G.x0_437 = (G.y0_438 = Value(1000000000.0)));
(void)(G.x1_439 = (G.y1_440 = Value((-1000000000.0))));
(void)({ const Value t103553 = get(G.P2_434, NM(174), SITE(68304)); ({ const Value t103554[] = {self}; invoke(t103553, NM(241), SITE(68305), t103554, uint32_t(1)); }); });
return undefined;
}
// stroke 11192
Value w7439(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value q2_50994 = c[0]; 
if (G.held_450) {
(void)call(G.flush_461, undefined, nullptr, uint32_t(0));
}
if (equal(q2_50994, ({ 0.0; undefined; }))) { (void)({ const Value t103586 = get(G.P2_434, NM(178), SITE(68324)); ({ const Value t103587[] = {self}; invoke(t103586, NM(241), SITE(68325), t103587, uint32_t(1)); }); });
 } else { (void)({ const Value t103588 = get(G.P2_434, NM(178), SITE(68326)); ({ const Value t103589[] = {self, q2_50994}; invoke(t103588, NM(241), SITE(68327), t103589, uint32_t(2)); }); });
 }
return undefined;
}
// apse 12457
Value w7543(const Call& c) { Globals& G = *now_; (void)c;     Value P15_51576 = c[0]; Value a2_51577 = c[1]; Value w_51578 = c[2]; Value h4_51579 = c[3]; Value q2_51580 = c[4]; Value roof5_51581 = c[5]; Value s2_51582 = c[6]; 
(void)({ const Value t104881 = P15_51576; ({ const Value t104882[] = {a2_51577, Value((-2.0)), w_51578, add(h4_51579, Value(2.0)), q2_51580}; invoke(t104881, NM(270), SITE(69295), t104882, uint32_t(5)); }); });
(void)({ const Value t104883 = P15_51576; ({ const Value t104884[] = {listed({listed({Value((num(a2_51577) - 0.4)), Value((num(h4_51579) - 0.2))}), listed({add(a2_51577, Value((num(w_51578) * 0.2))), add(h4_51579, Value((num(w_51578) * 0.26)))}), listed({add(a2_51577, Value((num(w_51578) / 2.0))), add(h4_51579, Value((num(w_51578) * 0.36)))}), listed({add(a2_51577, Value((num(w_51578) * 0.8))), add(h4_51579, Value((num(w_51578) * 0.26)))}), listed({add(add(a2_51577, w_51578), Value(0.4)), Value((num(h4_51579) - 0.2))})}), ({ const Value t104885 = P15_51576; ({ const Value t104886[] = {roof5_51581}; invoke(t104885, NM(264), SITE(69296), t104886, uint32_t(1)); }); })}; invoke(t104883, NM(260), SITE(69297), t104884, uint32_t(2)); }); });
(void)({ const Value t104887[] = {P15_51576, add(a2_51577, Value((num(w_51578) * 0.2))), Value((num(h4_51579) * 0.42)), Value(2.0), Value((num(w_51578) * 0.36)), Value((num(w_51578) * 0.18)), Value((num(h4_51579) * 0.36)), s2_51582}; call(G.win_519, undefined, t104887, uint32_t(8)); });
return undefined;
}
// function 12666
Value w7560(const Call& c) { (void)c;     Value __51664 = c[0]; Value e_51665 = c[1]; 
return listed({Value((3.4 + (num(e_51665) * 4.8))), Value(2.0), Value(2.2), Value(6.0)});
}
// function 13511
Value w7656(const Call& c) { Globals& G = *now_; (void)c;     Value x_52103 = c[0]; 
return add(({ Value t106314 = get(G.PLANE_605, NM(900), SITE(70169)); add(t106314, ({ const Value t106312 = G.PLANE_605; ({ const Value t106313[] = {x_52103}; invoke(t106312, NM(1028), SITE(70170), t106313, uint32_t(1)); }); })); }), Value(0.02));
}
// function 13514
Value w7661(const Call& c) { (void)c;      
return Value(4.97);
}
// kites 15659
Value w7847(const Call& c) { Globals& G = *now_; (void)c;     Value K_53212 = c[0]; Value q2_53213 = c[1]; Value T5_53214 = c[2]; 
const Value t109628 = K_53212; needObject(t109628); Value c2_53215 = get(t109628, NM(154), SITE(72499));
{ double j_53216 = 0.0;
for (; (j_53216 < 4.0); (j_53216 = (j_53216 + 1.0))) {
{
Value a2_53217 = ({ const Value t109630[] = {K_53212, Value(0.0), Value(120.0), Value((8.0 + (3.0 * num(({ const Value t109631 = T5_53214; ({ const Value t109632[] = {Value(j_53216)}; invoke(t109631, NM(152), SITE(72500), t109632, uint32_t(1)); }); }))))), Value((num(({ const Value t109633 = T5_53214; ({ const Value t109634[] = {Value((j_53216 + 4.0))}; invoke(t109633, NM(152), SITE(72501), t109634, uint32_t(1)); }); })) * 2.0))}; call(G.loop_647, undefined, t109630, uint32_t(5)); }); Value X_53218 = ({ Value t109635 = get(q2_53213, NM(77), SITE(72502)); add(t109635, get(a2_53217, NM(7), SITE(72503))); }); const Value t109638 = listOf(({ const Value t109636 = T5_53214; ({ const Value t109637[] = {X_53218}; invoke(t109636, NM(53), SITE(72504), t109637, uint32_t(1)); }); })); Value x_53219 = element(t109638, 0.0); Value y_53220 = element(t109638, 1.0); Value m3_53221 = get(T5_53214, NM(250), SITE(72505));
if ((less(x_53219, Value((-40.0)), 0) || less(x_53219, add(get(K_53212, NM(315), SITE(72506)), Value(40.0)), 1))) {
continue;
}
(void)({ const Value t109639 = K_53212; ({ const Value t109640[] = {X_53218, get(q2_53213, NM(133), SITE(72507)), ({ Obj* t109641 = object(3); copyInto(t109641, ({ const Value t109642 = K_53212; ({ const Value t109643[] = {({ Value t109644 = get(q2_53213, NM(135), SITE(72508)); add(t109644, Value(j_53216)); })}; invoke(t109642, NM(368), SITE(72509), t109643, uint32_t(1)); }); })); t109641->put(NM(139), get(a2_53217, NM(139), SITE(72510))); t109641->put(NM(138), TX(696)); Value{t109641}; })}; invoke(t109639, NM(151), SITE(72511), t109640, uint32_t(3)); }); });
Value kx2_53222 = add(x_53219, Value(((num(get(a2_53217, NM(139), SITE(72512))) * 9.0) * num(m3_53221)))); double ky2_53223 = (num(y_53220) - ((15.0 + (2.0 * std::sin(({ double t109645 = (num(get(K_53212, NM(148), SITE(72513))) * 0.8); (t109645 + j_53216); })))) * num(m3_53221))); double R4_53224 = Jmax(3.0, (3.6 * num(m3_53221)));
(void)({ const Value t109649 = ({ const Value t109646 = T5_53214; ({ const Value t109647[] = {({ Value t109648 = listed({listed({Value(206.0), Value(62.0), Value(50.0)}), listed({Value(74.0), Value(140.0), Value(186.0)}), listed({Value(226.0), Value(180.0), Value(60.0)}), listed({Value(122.0), Value(149.0), Value(95.0)})}); element(t109648, j_53216); })}; invoke(t109646, NM(176), SITE(72514), t109647, uint32_t(1)); }); }); set(c2_53215, NM(25), t109649, SITE(72515)); t109649; });
(void)({ const Value t109650 = c2_53215; invoke(t109650, NM(174), SITE(72516), nullptr, uint32_t(0)); });
(void)({ const Value t109651 = c2_53215; ({ const Value t109652[] = {Value((num(kx2_53222) - R4_53224)), Value((ky2_53223 + (R4_53224 * 0.5)))}; invoke(t109651, NM(181), SITE(72517), t109652, uint32_t(2)); }); });
(void)({ const Value t109653 = c2_53215; ({ const Value t109654[] = {kx2_53222, Value((ky2_53223 - R4_53224)), add(kx2_53222, Value(R4_53224)), Value((ky2_53223 + (R4_53224 * 0.5)))}; invoke(t109653, NM(227), SITE(72518), t109654, uint32_t(4)); }); });
(void)({ const Value t109655 = c2_53215; ({ const Value t109656[] = {kx2_53222, Value((ky2_53223 - (R4_53224 * 0.3))), Value((num(kx2_53222) - R4_53224)), Value((ky2_53223 + (R4_53224 * 0.5)))}; invoke(t109655, NM(227), SITE(72519), t109656, uint32_t(4)); }); });
(void)({ const Value t109657 = c2_53215; invoke(t109657, NM(176), SITE(72520), nullptr, uint32_t(0)); });
(void)({ const Value t109658 = get(T5_53214, NM(254), SITE(72521)); set(c2_53215, NM(173), t109658, SITE(72522)); t109658; });
(void)({ const double t109659 = 0.5; set(c2_53215, NM(177), Value(t109659), SITE(72523)); t109659; });
(void)({ const Value t109660 = c2_53215; invoke(t109660, NM(174), SITE(72524), nullptr, uint32_t(0)); });
(void)({ const Value t109661 = c2_53215; ({ const Value t109662[] = {Value((num(kx2_53222) - R4_53224)), Value((ky2_53223 + (R4_53224 * 0.5)))}; invoke(t109661, NM(181), SITE(72525), t109662, uint32_t(2)); }); });
(void)({ const Value t109663 = c2_53215; ({ const Value t109664[] = {x_53219, Value((num(y_53220) - num(m3_53221)))}; invoke(t109663, NM(180), SITE(72526), t109664, uint32_t(2)); }); });
(void)({ const Value t109665 = c2_53215; ({ const Value t109666[] = {add(kx2_53222, Value(R4_53224)), Value((ky2_53223 + (R4_53224 * 0.5)))}; invoke(t109665, NM(180), SITE(72527), t109666, uint32_t(2)); }); });
(void)({ const Value t109667 = c2_53215; invoke(t109667, NM(31), SITE(72528), nullptr, uint32_t(0)); });
(void)({ const double t109668 = 0.5; set(c2_53215, NM(45), Value(t109668), SITE(72529)); t109668; });
(void)({ const Value t109669 = c2_53215; invoke(t109669, NM(178), SITE(72530), nullptr, uint32_t(0)); });
(void)({ const Value t109670 = c2_53215; invoke(t109670, NM(38), SITE(72531), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 16996
Value w7919(const Call& c) { (void)c;   const double W9_53862 = num(c.fn->held_()[0]);  Value __53865 = c[0]; Value e_53866 = c[1]; 
return listed({listed({Value(((-W9_53862) + (num(e_53866) * 8.7))), Value(0.0)}), listed({Value(((-W9_53862) + (num(e_53866) * 8.7))), Value(10.4)})});
}
// function 17044
Value w7922(const Call& c) { Globals& G = *now_; (void)c;     Value K_53885 = c[0]; Value i_53886 = c[1]; Value T5_53887 = c[2]; 
if (less(({ const Value t111667 = get(K_53885, NM(78), SITE(73735)); ({ const Value t111668[] = {get(i_53886, NM(77), SITE(73736)), get(i_53886, NM(133), SITE(73737))}; invoke(t111667, NM(53), SITE(73738), t111668, uint32_t(2)); }); }), Value(20.0), 0)) {
return undefined;
}
Value P15_53888 = f128(K_53885, T5_53887, made(SHAPE(848), {({ const Value t111669 = K_53885; ({ const Value t111670[] = {Value(0.8), get(T5_53887, NM(250), SITE(73739))}; invoke(t111669, NM(30), SITE(73740), t111670, uint32_t(2)); }); })})); Value w_53889 = listed({Value(150.0), Value(74.0), Value(58.0)}); Value on13_53890 = ({ const Value t111671 = get(K_53885, NM(186), SITE(73741)); ({ const Value t111672[] = {Value(0.5), Value(0.0), Value((-3.0)), Value(1.4)}; invoke(t111671, NM(126), SITE(73742), t111672, uint32_t(4)); }); });
(void)({ const Value t111673 = P15_53888; ({ const Value t111674[] = {Value((-13.0)), Value((-1.0)), Value(8.0), Value(15.0), listed({Value(206.0), Value(188.0), Value(160.0)})}; invoke(t111673, NM(107), SITE(73743), t111674, uint32_t(5)); }); });
(void)({ const Value t111675 = P15_53888; ({ const Value t111676[] = {Value((-14.0)), Value(14.0), Value(10.0), Value(1.2), listed({Value(120.0), Value(124.0), Value(124.0)})}; invoke(t111675, NM(107), SITE(73744), t111676, uint32_t(5)); }); });
(void)({ const Value t111677 = P15_53888; ({ const Value t111678[] = {Value((-11.0)), Value(15.0), Value(4.0), Value(3.4), listed({Value(70.0), Value(84.0), Value(90.0)})}; invoke(t111677, NM(107), SITE(73745), t111678, uint32_t(5)); }); });
(void)({ const Value t111679 = P15_53888; ({ const Value t111680[] = {Value(4.0), Value((-1.0)), Value(7.4), Value(28.0), w_53889, Value(5.4)}; invoke(t111679, NM(270), SITE(73746), t111680, uint32_t(6)); }); });
(void)({ const Value t111681 = P15_53888; ({ const Value t111682[] = {Value(4.0), Value(26.6), Value(7.4), Value(1.0), listed({Value(214.0), Value(210.0), Value(198.0)})}; invoke(t111681, NM(107), SITE(73747), t111682, uint32_t(5)); }); });
(void)({ const Value t111683 = P15_53888; ({ const Value t111684[] = {Value(5.6), Value(27.6), Value(4.2), Value(3.6), ({ const Value t111685 = K_53885; ({ const Value t111686[] = {({ const Value t111687 = K_53885; ({ const Value t111688[] = {({ const Value t111689 = get(K_53885, NM(186), SITE(73748)); ({ const Value t111690[] = {listed({Value(90.0), Value(110.0), Value(116.0)})}; invoke(t111689, NM(282), SITE(73749), t111690, uint32_t(1)); }); }), G.WARM4_422, on13_53890}; invoke(t111687, NM(249), SITE(73750), t111688, uint32_t(3)); }); })}; invoke(t111685, NM(248), SITE(73751), t111686, uint32_t(1)); }); })}; invoke(t111683, NM(107), SITE(73752), t111684, uint32_t(5)); }); });
(void)({ const Value t111691 = P15_53888; ({ const Value t111692[] = {listed({listed({Value(5.0), Value(31.2)}), listed({Value(7.7), Value(34.0)}), listed({Value(10.4), Value(31.2)})}), listed({Value(80.0), Value(90.0), Value(92.0)})}; invoke(t111691, NM(260), SITE(73753), t111692, uint32_t(2)); }); });
(void)({ const Value t111693 = P15_53888; ({ const Value t111694[] = {Value(14.0), Value((-1.0)), Value(14.0), Value(5.0), Value(4.0), listed({Value(222.0), Value(218.0), Value(206.0)}), G.TILE_426, Value(1.0)}; invoke(t111693, NM(90), SITE(73754), t111694, uint32_t(8)); }); });
(void)({ const Value t111695 = P15_53888; ({ const Value t111696[] = {Value(16.0), Value(1.0), Value(4.0), Value(1.0), Value(3.0), Value(0.0), Value(1.2), Value(1.6), get(i_53886, NM(131), SITE(73755))}; invoke(t111695, NM(269), SITE(73756), t111696, uint32_t(9)); }); });
if (less(on13_53890, Value(0.02), 1)) {
{
Value a2_53891 = ({ double t111698 = (({ Value t111697 = get(K_53885, NM(148), SITE(73757)); (num(t111697) * G.TAU7_420); }) / 12.0); add(Value(t111698), get(i_53886, NM(131), SITE(73758))); });
for (Walk t111699(listed({Value(0.0), Value(M_PI)})); t111699.next();) { Value q2_53892 = t111699.now();
{
double u_53893 = std::cos(num(add(a2_53891, q2_53892))); double len2_53894 = ((150.0 * std::fabs(u_53893)) + 6.0); Value x_53895 = ({ const Value t111700 = P15_53888; ({ const Value t111701[] = {Value(7.7)}; invoke(t111700, NM(108), SITE(73759), t111701, uint32_t(1)); }); }); Value y_53896 = ({ const Value t111702 = P15_53888; ({ const Value t111703[] = {Value(29.4)}; invoke(t111702, NM(256), SITE(73760), t111703, uint32_t(1)); }); }); Value g_53897 = ({ const Value t111704 = get(K_53885, NM(154), SITE(73761)); ({ const Value t111705[] = {x_53895, Value(0.0), add(x_53895, Value((Jsign(u_53893) * len2_53894))), Value(0.0)}; invoke(t111704, NM(280), SITE(73762), t111705, uint32_t(4)); }); });
(void)({ const Value t111706 = g_53897; ({ const Value t111707[] = {Value(0.0), ({ const Value t111708 = K_53885; ({ const Value t111709[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value((0.5 * num(on13_53890)))}; invoke(t111708, NM(248), SITE(73763), t111709, uint32_t(2)); }); })}; invoke(t111706, NM(43), SITE(73764), t111707, uint32_t(2)); }); });
(void)({ const Value t111710 = g_53897; ({ const Value t111711[] = {Value(1.0), ({ const Value t111712 = K_53885; ({ const Value t111713[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.0)}; invoke(t111712, NM(248), SITE(73765), t111713, uint32_t(2)); }); })}; invoke(t111710, NM(43), SITE(73766), t111711, uint32_t(2)); }); });
(void)({ const Value t111714 = g_53897; set(get(K_53885, NM(154), SITE(73767)), NM(25), t111714, SITE(73768)); t111714; });
(void)({ const Value t111715 = get(K_53885, NM(154), SITE(73769)); invoke(t111715, NM(174), SITE(73770), nullptr, uint32_t(0)); });
(void)({ const Value t111716 = get(K_53885, NM(154), SITE(73771)); ({ const Value t111717[] = {x_53895, y_53896}; invoke(t111716, NM(181), SITE(73772), t111717, uint32_t(2)); }); });
(void)({ const Value t111718 = get(K_53885, NM(154), SITE(73773)); ({ const Value t111719[] = {add(x_53895, Value((Jsign(u_53893) * len2_53894))), Value((num(y_53896) - 5.0))}; invoke(t111718, NM(180), SITE(73774), t111719, uint32_t(2)); }); });
(void)({ const Value t111720 = get(K_53885, NM(154), SITE(73775)); ({ const Value t111721[] = {add(x_53895, Value((Jsign(u_53893) * len2_53894))), add(y_53896, Value(5.0))}; invoke(t111720, NM(180), SITE(73776), t111721, uint32_t(2)); }); });
(void)({ const Value t111722 = get(K_53885, NM(154), SITE(73777)); invoke(t111722, NM(176), SITE(73778), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t111723 = P15_53888; ({ const Value t111724[] = {Value(7.7), Value(29.4), Value(9.0), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.7), Value(0.5)}; invoke(t111723, NM(274), SITE(73779), t111724, uint32_t(6)); }); });
}
}
return undefined;
}
// kirk 17076
Value w7924(const Call& c) { Globals& G = *now_; (void)c;     Value P15_53900 = c[0]; Value k_53901 = c[1]; Value wall5_53902 = c[2]; Value roof5_53903 = c[3]; 
double h4_53904 = (13.0 + (Jmod(num(k_53901), 5.0) * 1.4)); double w_53905 = 5.6; double t_53906 = Jmod(num(k_53901), 4.0);
(void)({ const Value t111727 = P15_53900; ({ const Value t111728[] = {Value((w_53905 - 0.3)), Value((-1.0)), Value(15.5), Value(7.4), Value(6.4), wall5_53902, roof5_53903, Value(1.6)}; invoke(t111727, NM(90), SITE(73784), t111728, uint32_t(8)); }); });
(void)({ const Value t111729 = P15_53900; ({ const Value t111730[] = {Value((w_53905 + 2.2)), Value(1.6), Value(4.0), Value(1.0), Value(3.4), Value(0.0), Value(1.1), Value(3.2), k_53901, made(SHAPE(450), {Value(1.0), Value(0.5)})}; invoke(t111729, NM(269), SITE(73785), t111730, uint32_t(10)); }); });
(void)({ const Value t111731 = P15_53900; ({ const Value t111732[] = {Value(0.0), Value((-1.0)), Value(w_53905), Value((h4_53904 + 1.0)), wall5_53902}; invoke(t111731, NM(107), SITE(73786), t111732, uint32_t(5)); }); });
(void)({ const Value t111733 = P15_53900; ({ const Value t111734[] = {Value(1.9), Value((h4_53904 - 4.4)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.8), Value(2.8), add(k_53901, Value(1.0)), made(SHAPE(450), {Value(1.0), Value(0.2)})}; invoke(t111733, NM(269), SITE(73787), t111734, uint32_t(10)); }); });
(void)({ const Value t111735 = P15_53900; ({ const Value t111736[] = {Value(2.0), Value(0.0), Value(1.6), Value(2.5), listed({Value(92.0), Value(70.0), Value(54.0)}), Value(false)}; invoke(t111735, NM(107), SITE(73788), t111736, uint32_t(6)); }); });
if ((t_53906 == 0.0)) {
(void)({ const Value t111737 = P15_53900; ({ const Value t111738[] = {listed({listed({Value((-0.4)), Value((h4_53904 - 0.2))}), listed({Value((w_53905 / 2.0)), Value((h4_53904 + 14.0))}), listed({Value((w_53905 + 0.4)), Value((h4_53904 - 0.2))})}), ({ const Value t111739 = P15_53900; ({ const Value t111740[] = {G.SLATE_425}; invoke(t111739, NM(264), SITE(73789), t111740, uint32_t(1)); }); })}; invoke(t111737, NM(260), SITE(73790), t111738, uint32_t(2)); }); });
} else {
if ((t_53906 == 1.0)) {
(void)({ const Value t111741 = P15_53900; ({ const Value t111742[] = {listed({listed({Value((-0.4)), Value((h4_53904 - 0.2))}), listed({Value(0.5), Value((h4_53904 + 2.0))}), listed({Value((-0.1)), Value((h4_53904 + 4.0))}), listed({Value(1.6), Value((h4_53904 + 6.4))}), listed({Value((w_53905 / 2.0)), Value((h4_53904 + 10.0))}), listed({Value((w_53905 - 1.6)), Value((h4_53904 + 6.4))}), listed({Value((w_53905 + 0.1)), Value((h4_53904 + 4.0))}), listed({Value((w_53905 - 0.5)), Value((h4_53904 + 2.0))}), listed({Value((w_53905 + 0.4)), Value((h4_53904 - 0.2))})}), ({ const Value t111743 = P15_53900; ({ const Value t111744[] = {G.COPPER2_675}; invoke(t111743, NM(264), SITE(73791), t111744, uint32_t(1)); }); })}; invoke(t111741, NM(260), SITE(73792), t111742, uint32_t(2)); }); });
} else {
if ((t_53906 == 2.0)) {
{
(void)({ const Value t111745 = P15_53900; ({ const Value t111746[] = {listed({listed({Value(0.0), Value((h4_53904 - 0.1))}), listed({Value((w_53905 / 2.0)), Value((h4_53904 + 5.0))}), listed({Value(w_53905), Value((h4_53904 - 0.1))})}), wall5_53902}; invoke(t111745, NM(260), SITE(73793), t111746, uint32_t(2)); }); });
(void)({ const Value t111747 = P15_53900; ({ const Value t111748[] = {listed({listed({Value((-0.5)), Value((h4_53904 - 0.6))}), listed({Value((w_53905 / 2.0)), Value((h4_53904 + 5.6))}), listed({Value((w_53905 + 0.5)), Value((h4_53904 - 0.6))}), listed({Value((w_53905 + 0.5)), Value(h4_53904)}), listed({Value((w_53905 / 2.0)), Value((h4_53904 + 6.4))}), listed({Value((-0.5)), Value(h4_53904)})}), ({ const Value t111749 = P15_53900; ({ const Value t111750[] = {roof5_53903}; invoke(t111749, NM(264), SITE(73794), t111750, uint32_t(1)); }); })}; invoke(t111747, NM(260), SITE(73795), t111748, uint32_t(2)); }); });
}
} else {
(void)({ const Value t111751 = P15_53900; ({ const Value t111752[] = {listed({listed({Value((-0.5)), Value((h4_53904 - 0.2))}), listed({Value(1.2), Value((h4_53904 + 4.0))}), listed({Value((w_53905 / 2.0)), Value((h4_53904 + 12.0))}), listed({Value((w_53905 - 1.2)), Value((h4_53904 + 4.0))}), listed({Value((w_53905 + 0.5)), Value((h4_53904 - 0.2))})}), ({ const Value t111753 = P15_53900; ({ const Value t111754[] = {roof5_53903}; invoke(t111753, NM(264), SITE(73796), t111754, uint32_t(1)); }); })}; invoke(t111751, NM(260), SITE(73797), t111752, uint32_t(2)); }); });
}
}
}
Value top3_53907 = add(Value(h4_53904), element(listed({Value(14.0), Value(10.0), Value(6.0), Value(12.0)}), t_53906));
(void)({ const Value t111755 = P15_53900; ({ const Value t111756[] = {listed({listed({listed({Value((w_53905 / 2.0)), top3_53907}), listed({Value((w_53905 / 2.0)), add(top3_53907, Value(1.8))})}), listed({listed({Value(((w_53905 / 2.0) - 0.5)), add(top3_53907, Value(1.2))}), listed({Value(((w_53905 / 2.0) + 0.5)), add(top3_53907, Value(1.2))})})}), get(P15_53900, NM(254), SITE(73798)), Value(0.9)}; invoke(t111755, NM(261), SITE(73799), t111756, uint32_t(3)); }); });
if (less(get(P15_53900, NM(250), SITE(73800)), Value(0.9), 1)) {
{
(void)({ const Value t111757 = P15_53900; ({ const Value t111758[] = {Value((w_53905 / 2.0)), Value((h4_53904 - 6.4)), Value(1.1), listed({Value(226.0), Value(220.0), Value(200.0)})}; invoke(t111757, NM(246), SITE(73801), t111758, uint32_t(4)); }); });
}
}
(void)({ const Value t111759 = P15_53900; ({ const Value t111760[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(h4_53904)}), listed({Value(w_53905), Value(h4_53904)}), listed({Value(w_53905), Value(0.0)})}), Value(0.45), Value(0.3)}; invoke(t111759, NM(267), SITE(73802), t111760, uint32_t(3)); }); });
return undefined;
}
// shed 17545
Value w7970(const Call& c) { (void)c;     Value P15_54241 = c[0]; Value r_54242 = c[1]; Value s2_54243 = c[2]; 
double w_54244 = (60.0 + (50.0 * num(({ const Value t112597[] = {Value(2.0)}; call(r_54242, undefined, t112597, uint32_t(1)); })))); Value q2_54245 = ({ Value t112599 = listed({listed({Value(176.0), Value(180.0), Value(180.0)}), listed({Value(160.0), Value(96.0), Value(78.0)}), listed({Value(196.0), Value(190.0), Value(176.0)}), listed({Value(120.0), Value(142.0), Value(156.0)})}); element(t112599, double(i32((num(({ const Value t112598[] = {Value(3.0)}; call(r_54242, undefined, t112598, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t112600 = P15_54241; ({ const Value t112601[] = {Value(((-w_54244) / 2.0)), Value((-1.0)), Value(w_54244), Value(10.0), Value(2.4), q2_54245, listed({Value(116.0), Value(120.0), Value(122.0)}), Value(0.0)}; invoke(t112600, NM(90), SITE(74269), t112601, uint32_t(8)); }); });
(void)({ const Value t112602 = P15_54241; ({ const Value t112603[] = {Value((((-w_54244) / 2.0) + 3.0)), Value(0.0), Value(double(i32((w_54244 / 9.0)) | i32(0.0))), Value(1.0), Value(9.0), Value(0.0), Value(5.0), Value(5.0), s2_54243, made(SHAPE(1325), {listed({Value(92.0), Value(96.0), Value(98.0)}), Value(0.35)})}; invoke(t112602, NM(269), SITE(74270), t112603, uint32_t(10)); }); });
if (less(({ const Value t112604[] = {Value(4.0)}; call(r_54242, undefined, t112604, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t112605 = P15_54241; ({ const Value t112606[] = {Value(((w_54244 / 2.0) + 4.0)), Value((-1.0)), Value(3.0), Value(38.0), listed({Value(176.0), Value(172.0), Value(162.0)}), Value(2.0)}; invoke(t112605, NM(270), SITE(74271), t112606, uint32_t(6)); }); });
}
return undefined;
}
// function 17597
Value w7979(const Call& c) { (void)c;   const Value K_54278 = c.fn->held_()[0]; const Value mat5_54284 = c.fn->held_()[1]; const Value css12_54280 = c.fn->held_()[2]; const Value mixc17_54281 = c.fn->held_()[3]; const Value z_54279 = c.fn->held_()[4]; const Value L3_54282 = c.fn->held_()[5]; const double dark5_54283 = num(c.fn->held_()[6]);  Value q2_54287 = c[0]; 
return (less(get(K_54278, NM(347), SITE(74336)), Value(0.3), 1) ? f7978(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css12_54280, mixc17_54281, K_54278, z_54279, L3_54282, dark5_54283) : ({ const Value t112684[] = {({ const Value t112685[] = {({ const Value t112686 = K_54278; ({ const Value t112687[] = {z_54279, ({ const Value t112688 = L3_54282; ({ const Value t112689[] = {q2_54287}; invoke(t112688, NM(394), SITE(74333), t112689, uint32_t(1)); }); })}; invoke(t112686, NM(299), SITE(74334), t112687, uint32_t(2)); }); }), get(L3_54282, NM(78), SITE(74335)), Value(dark5_54283)}; call(mixc17_54281, undefined, t112685, uint32_t(3)); })}; call(css12_54280, undefined, t112684, uint32_t(1)); }));
}
// function 18104
Value w8020(const Call& c) { Globals& G = *now_; (void)c;   const Value k_54449 = c.fn->held_()[0];  Value K_54450 = c[0]; Value i_54451 = c[1]; Value T5_54452 = c[2]; 
if (truthy(({ const Value t113003[] = {K_54450, i_54451, Value(200.0)}; call(G.wet2_728, undefined, t113003, uint32_t(3)); }))) {
(void)({ const Value t113004 = G.sights3_677; const Value t113005 = element(t113004, k_54449); ({ const Value t113006[] = {K_54450, i_54451, T5_54452}; call(t113005, t113004, t113006, uint32_t(3)); }); });
}
return undefined;
}
// species 18426
Value w8043(const Call& c) { (void)c;     Value r_54496 = c[0]; 
return (less(r_54496, Value(0.5), 0) ? listed({TX(86), Value(9.0), Value(18.0)}) : (less(r_54496, Value(0.72), 0) ? listed({TX(111), Value(11.0), Value(19.0)}) : (less(r_54496, Value(0.86), 0) ? listed({TX(6642), Value(9.0), Value(15.0)}) : listed({TX(92), Value(1.5), Value(3.5)}))));
}
// fruitstall 18809
Value w8073(const Call& c) { Globals& G = *now_; (void)c;     Value K_54645 = c[0]; Value q2_54646 = c[1]; Value T5_54647 = c[2]; 
Value P15_54648 = f128(K_54645, T5_54647, undefined); Value doy_54649 = ({ const Value t113397[] = {K_54645}; call(G.doyOf_430, undefined, t113397, uint32_t(1)); }); Value what_54650 = ((less(doy_54649, Value(140.0), 1) && less(doy_54649, Value(176.0), 0)) ? listed({TX(6668), listed({Value(200.0), Value(40.0), Value(44.0)})}) : ((less(doy_54649, Value(215.0), 0) && less(doy_54649, Value(140.0), 1)) ? listed({TX(6669), listed({Value(130.0), Value(24.0), Value(40.0)})}) : ((less(doy_54649, Value(245.0), 0) && less(doy_54649, Value(140.0), 1)) ? listed({TX(6670), listed({Value(84.0), Value(60.0), Value(110.0)})}) : ((less(doy_54649, Value(90.0), 1) && less(doy_54649, Value(141.0), 0)) ? listed({TX(6671), listed({Value(226.0), Value(220.0), Value(196.0)})}) : listed({TX(6672), listed({Value(196.0), Value(66.0), Value(50.0)})})))));
(void)({ const Value t113398 = T5_54647; ({ const Value t113399[] = {get(T5_54647, NM(7), SITE(74817)), get(T5_54647, NM(8), SITE(74818)), Value(2.0)}; invoke(t113398, NM(330), SITE(74819), t113399, uint32_t(3)); }); });
(void)({ const Value t113400 = P15_54648; ({ const Value t113401[] = {Value((-1.8)), Value(0.0), Value(3.6), Value(0.85), listed({Value(150.0), Value(112.0), Value(76.0)})}; invoke(t113400, NM(107), SITE(74820), t113401, uint32_t(5)); }); });
{ double e_54651 = 0.0;
for (; (e_54651 < 6.0); (e_54651 = (e_54651 + 1.0))) {
{
(void)({ const Value t113403 = P15_54648; ({ const Value t113404[] = {Value(((-1.7) + (e_54651 * 0.58))), Value(0.85), Value(0.5), Value(0.2), listed({Value(186.0), Value(156.0), Value(110.0)}), Value(false)}; invoke(t113403, NM(107), SITE(74821), t113404, uint32_t(6)); }); });
(void)({ const Value t113405 = P15_54648; ({ const Value t113406[] = {Value(((-1.45) + (e_54651 * 0.58))), Value(1.06), Value(0.23), Value(0.13), element(what_54650, 1.0), Value(false)}; invoke(t113405, NM(263), SITE(74822), t113406, uint32_t(6)); }); });
}
} }
(void)({ const Value t113407 = P15_54648; ({ const Value t113408[] = {listed({listed({listed({Value((-1.8)), Value(0.8)}), listed({Value((-1.8)), Value(2.3)})}), listed({listed({Value(1.8), Value(0.8)}), listed({Value(1.8), Value(2.3)})})}), get(P15_54648, NM(254), SITE(74823)), Value(1.2)}; invoke(t113407, NM(261), SITE(74824), t113408, uint32_t(3)); }); });
(void)({ const Value t113409[] = {P15_54648, Value((-1.8)), Value(2.1), Value(3.6), Value(0.3), Value(0.6), Value(8.0), listed({Value(70.0), Value(128.0), Value(84.0)}), listed({Value(232.0), Value(230.0), Value(220.0)})}; call(G.stripes_746, undefined, t113409, uint32_t(9)); });
(void)({ const Value t113410 = P15_54648; ({ const Value t113411[] = {listed({listed({listed({Value(2.8), Value(0.0)}), listed({Value(2.8), Value(0.5)})}), listed({listed({Value(4.3), Value(0.0)}), listed({Value(4.3), Value(0.5)})})}), listed({Value(112.0), Value(90.0), Value(66.0)}), Value(Jmax(1.0, (0.08 * num(get(P15_54648, NM(250), SITE(74825))))))}; invoke(t113410, NM(261), SITE(74826), t113411, uint32_t(3)); }); });
(void)({ const Value t113412 = P15_54648; ({ const Value t113413[] = {Value(2.5), Value(0.5), Value(2.1), Value(1.1), listed({Value(58.0), Value(70.0), Value(62.0)})}; invoke(t113412, NM(107), SITE(74827), t113413, uint32_t(5)); }); });
(void)({ const Value t113414 = P15_54648; ({ const Value t113415[] = {element(what_54650, 0.0), Value(3.55), Value(0.88), Value(0.4)}; invoke(t113414, NM(37), SITE(74828), t113415, uint32_t(4)); }); });
if (truthy(({ const bool t113419 = less(({ const Value t113416 = T5_54647; ({ const Value t113417[] = {Value(3.0)}; invoke(t113416, NM(152), SITE(74829), t113417, uint32_t(1)); }); }), Value(0.6), 0); !t113419 ? Value(t113419) : ({ const Value t113418[] = {K_54645}; call(G.out_742, undefined, t113418, uint32_t(1)); }); }))) {
{
(void)({ const Value t113420[] = {K_54645, q2_54646, Value((-2.6)), made(SHAPE(209), {Value(1.0)})}; call(G.one2_744, undefined, t113420, uint32_t(4)); });
if (less(({ const Value t113421 = T5_54647; ({ const Value t113422[] = {Value(4.0)}; invoke(t113421, NM(152), SITE(74830), t113422, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t113423 = K_54645; ({ const Value t113424[] = {Value((num(get(q2_54646, NM(77), SITE(74831))) - 3.5)), get(q2_54646, NM(133), SITE(74832)), ({ const Value t113425[] = {K_54645, add(get(q2_54646, NM(135), SITE(74833)), Value(3.0)), made(SHAPE(209), {Value(1.0)})}; call(G.kids_431, undefined, t113425, uint32_t(3)); })}; invoke(t113423, NM(151), SITE(74834), t113424, uint32_t(3)); }); });
}
}
}
return undefined;
}
// species 19582
Value w8135(const Call& c) { (void)c;     Value r_55034 = c[0]; 
return (less(r_55034, Value(0.74), 0) ? listed({TX(109), Value(13.0), Value(25.0)}) : (less(r_55034, Value(0.93), 0) ? listed({TX(86), Value(11.0), Value(19.0)}) : listed({TX(92), Value(1.5), Value(3.5)})));
}
// function 22065
Value w8236(const Call& c) { (void)c;     Value q2_55359 = c[0]; 
(void)({ const double t115132 = 0.9; set(q2_55359, NM(219), Value(t115132), SITE(75948)); t115132; });
return undefined;
}
// function 22630
Value w8270(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value P15_55475 = c.fn->held_()[0];  Value o_55504 = c[0]; 
(void)({ const Value t115534 = self; ({ const Value t115535[] = {o_55504}; invoke(t115534, NM(687), SITE(76360), t115535, uint32_t(1)); }); });
(void)({ const Value t115536 = TX(346); set(o_55504, NM(630), t115536, SITE(76361)); t115536; });
(void)({ const bool t115537 = true; set(o_55504, NM(605), Value(t115537), SITE(76362)); t115537; });
(void)({ const Value t115538 = get(P15_55475, NM(605), SITE(76363)); set(o_55504, NM(930), t115538, SITE(76364)); t115538; });
return undefined;
}
// function 22758
Value w8291(const Call& c) { (void)c;   const Value T5_55561 = c.fn->held_()[0];  Value a2_55582 = c[0]; Value b2_55583 = c[1]; 
return Value(({ double t115770 = std::fabs(({ Value t115768 = get(b2_55583, NM(77), SITE(76609)); (num(t115768) - num(get(T5_55561, NM(77), SITE(76610)))); })); (t115770 - std::fabs(({ Value t115769 = get(a2_55582, NM(77), SITE(76611)); (num(t115769) - num(get(T5_55561, NM(77), SITE(76612)))); }))); }));
}
// lane 22838
Value w8303(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_55619 = c[0]; 
return (equal(o_55619, get(self, NM(550), SITE(76692))) ? Value(({ Value t115855 = get(o_55619, NM(951), SITE(76684)); Jmax(num(t115855), num((less(get(o_55619, NM(951), SITE(76686)), Value(0.0), 0) ? get(o_55619, NM(951), SITE(76685)) : Value(0.0)))); })) : (less(get(o_55619, NM(139), SITE(76691)), Value(0.0), 1) ? get(o_55619, NM(53), SITE(76687)) : ({ Value t115856 = get(o_55619, NM(53), SITE(76688)); add(t115856, get(get(o_55619, NM(581), SITE(76689)), NM(250), SITE(76690))); })));
}
// function 22964
Value w8309(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_55661 = c.fn->held_()[0]; const Value v_55662 = c.fn->held_()[1];  Value o_55687 = c[0]; 
return Value((((!truthy(get(o_55687, NM(541), SITE(76913))) && ({ Value t116021 = get(o_55687, NM(77), SITE(76914)); less(t116021, Value((num(s2_55661) - 30.0)), 1); })) && ({ double t116023 = (num(get(o_55687, NM(77), SITE(76915))) - num(s2_55661)); (t116023 < ({ double t116022 = G.FAR_935; (t116022 + (num(v_55662) * 9.0)); })); })) && (less(get(o_55687, NM(139), SITE(76918)), Value(0.0), 1) ? ({ double t116024 = (num(get(o_55687, NM(77), SITE(76916))) - num(s2_55661)); (t116024 < (num(v_55662) * 9.0)); }) : ((num(get(o_55687, NM(77), SITE(76917))) - num(s2_55661)) > 0.0))));
}
// other 22980
Value w8312(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_55696 = c[0]; 
return ({ const Value t116033 = get(get(self, NM(550), SITE(76927)), NM(198), SITE(76928)); ({ const Value t116034[] = {Value(function(w8313, "", 1, {s2_55696}, 2))}; invoke(t116033, NM(55), SITE(76929), t116034, uint32_t(1)); }); });
}
// function 23181
Value w8333(const Call& c) { (void)c;   const Value w_55799 = c.fn->held_()[0]; const Value T5_55798 = c.fn->held_()[1];  Value s2_55800 = c[0]; 
Value i_55801 = element(({ const Value t116320 = w_55799; ({ const Value t116321[] = {Value((num(s2_55800) - 150.0)), add(s2_55800, Value(150.0)), TX(219)}; invoke(t116320, NM(74), SITE(77229), t116321, uint32_t(3)); }); }), 0.0);
return (truthy(i_55801) ? ({ const Value t116325 = ({ Value t116324 = made(SHAPE(1382), {Value(0.0), Value(1.0)}); element(t116324, element(({ Value t116323 = ({ const Value t116322 = get(T5_55798, NM(148), SITE(77230)); truthy(t116322) ? t116322 : Value(0.0); }); f23(i_55801, t116323, get(w_55799, NM(78), SITE(77231))); }), 0.0)); }); !t116325.none() ? t116325 : Value(2.0); }) : Value(0.0));
}
// past 23556
Value w8364(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_55953 = c[0]; Value d_55954 = c[1]; Value dz_55955 = c[2]; 
(void)(d_55954 = Value(({ double t116702 = Jmax(0.0, std::fabs(num(d_55954))); (t116702 / G.LANE_232); })));
double D10_55956 = ({ Value t116703 = d_55954; Jmax(num(t116703), (std::fabs(num(dz_55955)) / G.LANE_232)); }); double a2_55957 = ({ double t116707 = ({ Value t116705 = ({ const Value t116704[] = {o_55953, Value(2.0)}; call(G.sway_962, undefined, t116704, uint32_t(2)); }); (num(t116705) * num(get(self, NM(672), SITE(77620)))); }); (t116707 * num(({ const Value t116706 = self; invoke(t116706, NM(2813), SITE(77621), nullptr, uint32_t(0)); }))); }); double k_55958 = 0.98;
if (truthy(({ const Value t116711 = ({ const Value t116708[] = {o_55953}; call(G.two2_806, undefined, t116708, uint32_t(1)); }); !truthy(t116711) ? t116711 : Value(({ Value t116710 = get(o_55953, NM(182), SITE(77622)); less(t116710, ({ const Value t116709[] = {o_55953}; call(G.walk_812, undefined, t116709, uint32_t(1)); }), 3); })); }))) {
return ({ const Value t116712 = self; ({ const Value t116713[] = {o_55953, Value(({ double t116714 = Jmin(num(d_55954), (D10_55956 * 0.97)); (t116714 * G.LANE_232); })), dz_55955, Value(a2_55957)}; invoke(t116712, NM(2814), SITE(77623), t116713, uint32_t(4)); }); });
}
double V4_55959 = Jmin(num(({ const Value t116715 = self; ({ const Value t116716[] = {o_55953}; invoke(t116715, NM(1614), SITE(77624), t116716, uint32_t(1)); }); })), std::sqrt(((D10_55956 * a2_55957) / k_55958))); double A3_55960 = (((V4_55959 * V4_55959) / 2.0) / a2_55957); double B13_55961 = ((((k_55958 * V4_55959) * V4_55959) / a2_55957) - A3_55960); double back5_55962 = (D10_55956 - num(d_55954));
return add(({ Value t116719 = ({ const Value t116717 = self; ({ const Value t116718[] = {o_55953, dz_55955, Value(a2_55957)}; invoke(t116717, NM(985), SITE(77625), t116718, uint32_t(3)); }); }); add(t116719, Value((less(d_55954, Value(A3_55960), 0) ? std::sqrt(((2.0 * num(d_55954)) / a2_55957)) : ((back5_55962 >= B13_55961) ? ((V4_55959 / a2_55957) + ((num(d_55954) - A3_55960) / V4_55959)) : (((V4_55959 / a2_55957) + (((D10_55956 - A3_55960) - B13_55961) / V4_55959)) + ((((V4_55959 - std::sqrt((((V4_55959 * V4_55959) * Jmax(0.0, back5_55962)) / Jmax(0.000001, B13_55961)))) * 2.0) * B13_55961) / (V4_55959 * V4_55959))))))); }), Value(0.04));
}
// between 24099
Value w8424(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56291 = c[0]; Value rel_56292 = c[1]; Value g_56293 = c[2]; 
Value T5_56294 = get(self, NM(550), SITE(78311)); double at15_56295 = Jmax((-0.82), num(({ const Value t117434 = T5_56294; ({ const Value t117435[] = {o_56291}; invoke(t117434, NM(435), SITE(78312), t117435, uint32_t(1)); }); }))); Value E2_56296 = ({ const Value t117436 = get(self, NM(631), SITE(78313)); ({ const Value t117437[] = {o_56291, Value(1.0)}; invoke(t117436, NM(1328), SITE(78314), t117437, uint32_t(2)); }); }); double z_56297 = ({ double t117438 = G.OURS_233; (t117438 + (G.LANE_232 * at15_56295)); }); double far7_56298 = Jmin((num(add(get(E2_56296, NM(654), SITE(78315)), Value(0.2))) - 0.95), (z_56297 + 6.0)); Value gap3_56299 = made(SHAPE(1396), {o_56291, get(self, NM(537), SITE(78316)), ({ Value t117443 = get(self, NM(537), SITE(78317)); add(t117443, ({ const Value t117439[] = {Value(({ double t117442 = ({ double t117441 = ({ double t117440 = (less(get(get(T5_56294, NM(485), SITE(78318)), NM(140), SITE(78319)), Value(1.5), 0) ? ((z_56297 + far7_56298) / 2.0) : (z_56297 + 2.4)); (t117440 - G.OURS_233); }); (t117441 / G.LANE_232); }); (t117442 - num(get(self, NM(537), SITE(78320)))); })), Value(0.0), Value(0.6)}; call(G.clamp4_224, undefined, t117439, uint32_t(3)); })); }), add(({ Value t117445 = get(T5_56294, NM(148), SITE(78321)); add(t117445, Value((num(add(({ Value t117444 = add(g_56293, get(o_56291, NM(58), SITE(78322))); add(t117444, get(T5_56294, NM(58), SITE(78323))); }), Value(4.0))) / Jmax(3.0, num(rel_56292))))); }), Value(0.3))});
(void)({ const Value t117446 = gap3_56299; set(self, NM(318), t117446, SITE(78324)); t117446; });
(void)({ const double t117447 = at15_56295; set(o_56291, NM(2788), Value(t117447), SITE(78325)); t117447; });
(void)({ const Value t117448 = get(T5_56294, NM(859), SITE(78326)); ({ const Value t117449[] = {o_56291, Value(at15_56295), Value(({ Value t117450 = get(gap3_56299, NM(894), SITE(78327)); (num(t117450) - num(get(T5_56294, NM(148), SITE(78328)))); })), Value(true)}; invoke(t117448, NM(2057), SITE(78329), t117449, uint32_t(4)); }); });
(void)({ const double t117451 = 0.0; set(o_56291, NM(1984), Value(t117451), SITE(78330)); t117451; });
({ const Value t117452 = get(self, NM(1875), SITE(78331)); const Value t117454 = get(t117452, NM(318), SITE(78332)); const double t117455 = (num(t117454) + 1.0); set(t117452, NM(318), Value(t117455), SITE(78333)); t117455; });
(void)({ const double t117456 = 1.0; set(self, NM(2277), Value(t117456), SITE(78334)); t117456; });
(void)({ const Value t117457 = TX(1487); set(self, NM(1297), t117457, SITE(78335)); t117457; });
(void)({ const Value t117458 = self; ({ const Value t117459[] = {o_56291, Value(G.LONG_882), TX(6744), Value(0.05)}; invoke(t117458, NM(2175), SITE(78336), t117459, uint32_t(4)); }); });
if (less(get(get(T5_56294, NM(485), SITE(78337)), NM(140), SITE(78338)), Value(1.5), 0)) {
{
for (Walk t117460(get(T5_56294, NM(198), SITE(78339))); t117460.next();) { Value e_56300 = t117460.now();
if ((((less(get(e_56300, NM(139), SITE(78340)), Value(0.0), 0) && !truthy(get(e_56300, NM(541), SITE(78341)))) && ({ Value t117461 = get(e_56300, NM(77), SITE(78342)); less(t117461, Value((num(get(T5_56294, NM(77), SITE(78343))) - 10.0)), 1); })) && ({ double t117466 = ({ Value t117462 = get(e_56300, NM(77), SITE(78344)); (num(t117462) - num(get(T5_56294, NM(77), SITE(78345)))); }); (t117466 < ({ Value t117465 = ({ Value t117463 = get(T5_56294, NM(182), SITE(78346)); add(t117463, get(e_56300, NM(182), SITE(78347))); }); (num(t117465) * (({ Value t117464 = get(gap3_56299, NM(894), SITE(78348)); (num(t117464) - num(get(T5_56294, NM(148), SITE(78349)))); }) + 0.5)); })); }))) {
(void)({ const Value t117467 = get(T5_56294, NM(859), SITE(78350)); ({ const Value t117468[] = {e_56300, Value((-0.32)), Value((({ Value t117469 = get(gap3_56299, NM(894), SITE(78351)); (num(t117469) - num(get(T5_56294, NM(148), SITE(78352)))); }) + 0.3)), Value(true)}; invoke(t117467, NM(2057), SITE(78353), t117468, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// call 26133
Value w8539(const Call& c) { Globals& G = *now_; (void)c;     Value t_57080 = c[0]; 
return made(SHAPE(1417), {listed({Value(0.1), Value(0.14)}), listed({Value((0.05 + (0.15 * num(({ const Value t120194[] = {Value(0.0), ({ const Value t120195[] = {Value((num(t_57080) * 1.3))}; call(G.sin2_1006, undefined, t120195, uint32_t(1)); })}; call(G.max2_1009, undefined, t120194, uint32_t(2)); }))))), Value((-0.42))}), Value((0.05 * num(({ const Value t120196[] = {Value((num(t_57080) * 0.6))}; call(G.sin2_1006, undefined, t120196, uint32_t(1)); })))), Value(0.03)});
}
// fan 26212
Value w8575(const Call& c) { Globals& G = *now_; (void)c;     Value t_57131 = c[0]; 
return made(SHAPE(1427), {listed({Value(0.24), Value((0.08 + (0.05 * num(({ const Value t120277[] = {Value((num(t_57131) * 13.0))}; call(G.sin2_1006, undefined, t120277, uint32_t(1)); })))))}), G.E_1020, Value((-0.04)), Value((-0.12))});
}
// creep 26333
Value w8650(const Call& c) { Globals& G = *now_; (void)c;     Value t_57216 = c[0]; 
return made(SHAPE(1455), {Value(0.2), Value(((-num(G.PI3_1011)) / 2.0)), Value(1.0), listed({Value(0.3), Value((0.16 + (0.05 * num(({ const Value t120432[] = {Value((num(t_57216) * 5.0))}; call(G.sin2_1006, undefined, t120432, uint32_t(1)); })))))}), listed({Value(0.26), Value(0.04)}), listed({listed({Value(0.12), Value((-0.74))}), listed({Value((-0.02)), Value((-0.72))})}), Value((-0.1))});
}
// joint 26350
Value w8660(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57228 = c[0]; Value b_57229 = c[1]; Value p_57230 = c[2]; Value q2_57231 = c[3]; Value s2_57232 = c[4]; 
double dx_57233 = ({ Value t120439 = element(b_57229, 0.0); (num(t120439) - num(element(a2_57228, 0.0))); }); double dy_57234 = ({ Value t120440 = element(b_57229, 1.0); (num(t120440) - num(element(a2_57228, 1.0))); }); Value d_57235 = ({ const Value t120442 = ({ const Value t120441[] = {Value(dx_57233), Value(dy_57234)}; call(G.hypot2_1012, undefined, t120441, uint32_t(2)); }); truthy(t120442) ? t120442 : Value(0.000001); });
double top3_57236 = (num(add(p_57230, q2_57231)) * 0.999);
if (less(d_57235, Value(top3_57236), 1)) {
{
(void)(dx_57233 = ({ double t120443 = dx_57233; (t120443 * (top3_57236 / num(d_57235))); }));
(void)(dy_57234 = ({ double t120444 = dy_57234; (t120444 * (top3_57236 / num(d_57235))); }));
(void)(d_57235 = Value(top3_57236));
(void)(b_57229 = listed({({ Value t120445 = element(a2_57228, 0.0); add(t120445, Value(dx_57233)); }), ({ Value t120446 = element(a2_57228, 1.0); add(t120446, Value(dy_57234)); })}));
}
}
double u_57237 = ({ double t120450 = ({ double t120449 = ({ double t120447 = (num(p_57230) * num(p_57230)); (t120447 - (num(q2_57231) * num(q2_57231))); }); (t120449 + ({ Value t120448 = d_57235; (num(t120448) * num(d_57235)); })); }); (t120450 / (2.0 * num(d_57235))); }); Value v_57238 = ({ const Value t120451[] = {({ const Value t120452[] = {Value(0.0), Value(((num(p_57230) * num(p_57230)) - (u_57237 * u_57237)))}; call(G.max2_1009, undefined, t120452, uint32_t(2)); })}; call(G.sqrt2_1013, undefined, t120451, uint32_t(1)); });
return listed({listed({Value(({ Value t120456 = ({ Value t120454 = element(a2_57228, 0.0); add(t120454, Value((({ double t120453 = dx_57233; (t120453 / num(d_57235)); }) * u_57237))); }); (num(t120456) - ((({ double t120455 = dy_57234; (t120455 / num(d_57235)); }) * num(v_57238)) * num(s2_57232))); })), ({ Value t120460 = ({ Value t120458 = element(a2_57228, 1.0); add(t120458, Value((({ double t120457 = dy_57234; (t120457 / num(d_57235)); }) * u_57237))); }); add(t120460, Value(((({ double t120459 = dx_57233; (t120459 / num(d_57235)); }) * num(v_57238)) * num(s2_57232)))); })}), b_57229});
}
// kind 27361
Value w8670(const Call& c) { Globals& G = *now_; (void)c;     Value b_57281 = c[0]; Value h4_57282 = c[1]; Value o_57283 = c[2]; 
return ({ Obj* t120560 = object(5); t120560->put(NM(6), element(G.BODY_1049, b_57281)); copyInto(t120560, ({ Value t120561 = G.LEGS3_1050; element(t120561, (truthy(get(element(G.HEAD_1051, h4_57282), NM(795), SITE(81569))) ? TX(6758) : TX(6759))); })); copyInto(t120560, element(G.HEAD_1051, h4_57282)); t120560->put(NM(413), Value(0.24)); copyInto(t120560, o_57283); Value{t120560}; });
}
// postOff 30359
Value w8725(const Call& c) { Globals& G = *now_; (void)c;     Value q2_57517 = c[0]; Value side7_57518 = c[1]; 
return Value(Jmax(0.8, (2.4 - num(({ const Value t120925[] = {q2_57517, side7_57518}; call(G.paved_1142, undefined, t120925, uint32_t(2)); })))));
}
// on 30465
Value w8742(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_57591 = c[0]; Value side7_57592 = c[1]; 
double m3_57593 = ({ double t121048 = G.CELL5_1134; (t121048 / G.STEP3_1135); }); double n3_57594 = std::floor((num(i_57591) / m3_57593));
return ({ Value t121051 = ({ const Value t121049 = self; ({ const Value t121050[] = {Value(n3_57594), side7_57592}; invoke(t121049, NM(1626), SITE(81858), t121050, uint32_t(2)); }); }); element(t121051, (num(i_57591) - (n3_57594 * m3_57593))); });
}
// tarmac 30629
Value w8774(const Call& c) { Globals& G = *now_; (void)c;     Value d_57733 = c[0]; 
return ({ const Value t121369[] = {d_57733, Value(({ double t121372 = G.SIDE3_1163; (t121372 * (1.0 - (0.54 * num(({ const Value t121370[] = {({ const Value t121371[] = {d_57733}; call(G.abs4_1154, undefined, t121371, uint32_t(1)); }), add(get(G.STOP_774, NM(522), SITE(82069)), Value(6.0)), add(get(G.STOP_774, NM(522), SITE(82070)), Value(40.0))}; call(G.ease_227, undefined, t121370, uint32_t(3)); }))))); }))}; call(G.edge_1168, undefined, t121369, uint32_t(2)); });
}
// function 30781
Value w8787(const Call& c) { (void)c;   const double mid5_57773 = num(c.fn->held_()[0]);  Value t_57789 = c[0]; 
return ({ Obj* t121485 = object(2); copyInto(t121485, t_57789); t121485->put(NM(107), ({ Obj* t121486 = object(3); copyInto(t121486, get(t_57789, NM(107), SITE(82168))); t121486->put(NM(7), Value(((2.0 * mid5_57773) - num(get(get(t_57789, NM(107), SITE(82169)), NM(7), SITE(82170)))))); t121486->put(NM(77), Value((-num(get(get(t_57789, NM(107), SITE(82171)), NM(77), SITE(82172)))))); Value{t121486}; })); Value{t121485}; });
}
// diner 31485
Value w8845(const Call& c) { Globals& G = *now_; (void)c;     Value K_57969 = c[0]; Value i_57970 = c[1]; Value B13_57971 = c[2]; Value T5_57972 = c[3]; 
Value P15_57973 = get(T5_57972, NM(663), SITE(82659)); const Value t122114 = K_57969; needObject(t122114); Value L3_57974 = get(t122114, NM(186), SITE(82660)); Value red_57975 = listed({Value(178.0), Value(58.0), Value(51.0)}); Value sky2_57976 = listed({Value(204.0), Value(214.0), Value(218.0)}); Value low9_57977 = listed({Value(158.0), Value(156.0), Value(150.0)});
(void)({ const Value t122115 = B13_57971; ({ const Value t122116[] = {Value(7.4), Value(0.0), Value(5.4), Value(3.1), ({ const Value t122117[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; call(P15_57973, undefined, t122117, uint32_t(1)); })}; invoke(t122115, NM(229), SITE(82661), t122116, uint32_t(5)); }); });
(void)({ const Value t122118 = B13_57971; ({ const Value t122119[] = {Value(7.4), Value(2.5), Value(5.4), Value(0.24), ({ const Value t122120[] = {red_57975}; call(P15_57973, undefined, t122120, uint32_t(1)); }), Value(false)}; invoke(t122118, NM(229), SITE(82662), t122119, uint32_t(6)); }); });
(void)({ const Value t122121 = B13_57971; ({ const Value t122122[] = {Value(9.2), Value(0.0), Value(1.1), Value(2.1), ({ const Value t122123[] = {listed({Value(96.0), Value(112.0), Value(116.0)})}; call(P15_57973, undefined, t122123, uint32_t(1)); })}; invoke(t122121, NM(229), SITE(82663), t122122, uint32_t(5)); }); });
(void)({ const Value t122124 = B13_57971; ({ const Value t122125[] = {Value((-7.6)), Value(0.0), Value(15.2), Value(3.7), ({ const Value t122126[] = {sky2_57976}; call(P15_57973, undefined, t122126, uint32_t(1)); })}; invoke(t122124, NM(229), SITE(82664), t122125, uint32_t(5)); }); });
(void)({ const Value t122127 = B13_57971; ({ const Value t122128[] = {Value((-7.6)), Value(0.0), Value(15.2), Value(0.62), ({ const Value t122129[] = {listed({Value(134.0), Value(78.0), Value(62.0)})}; call(P15_57973, undefined, t122129, uint32_t(1)); }), Value(false)}; invoke(t122127, NM(229), SITE(82665), t122128, uint32_t(6)); }); });
(void)({ const Value t122130 = B13_57971; ({ const Value t122131[] = {Value((-7.6)), Value(0.62), Value(15.2), Value(0.56), ({ const Value t122132[] = {low9_57977}; call(P15_57973, undefined, t122132, uint32_t(1)); }), Value(false)}; invoke(t122130, NM(229), SITE(82666), t122131, uint32_t(6)); }); });
(void)({ const Value t122133 = B13_57971; ({ const Value t122134[] = {Value((-7.6)), Value(0.8), Value(15.2), Value(0.22), ({ const Value t122135[] = {red_57975}; call(P15_57973, undefined, t122135, uint32_t(1)); }), Value(false)}; invoke(t122133, NM(229), SITE(82667), t122134, uint32_t(6)); }); });
(void)({ const Value t122136 = B13_57971; ({ const Value t122137[] = {Value((-7.6)), Value(2.75), Value(15.2), Value(0.24), ({ const Value t122138[] = {red_57975}; call(P15_57973, undefined, t122138, uint32_t(1)); }), Value(false)}; invoke(t122136, NM(229), SITE(82668), t122137, uint32_t(6)); }); });
for (Walk t122139(listed({listed({Value((-7.6)), Value(0.3), Value(0.62)}), listed({Value((-7.3)), Value(0.35), Value(0.8)}), listed({Value(7.3), Value(0.3), Value(0.62)}), listed({Value(6.95), Value(0.35), Value(0.8)})})); t122139.next();) { const Value t122140 = listOf(t122139.now()); Value x_57978 = element(t122140, 0.0); Value w_57979 = element(t122140, 1.0); Value k_57980 = element(t122140, 2.0);
(void)({ const Value t122141 = B13_57971; ({ const Value t122142[] = {x_57978, Value(0.62), w_57979, Value(3.05), ({ const Value t122143[] = {({ const Value t122144 = sky2_57976; ({ const Value t122145[] = {Value(function(w8846, "", 1, {k_57980}, 2))}; invoke(t122144, NM(16), SITE(82669), t122145, uint32_t(1)); }); })}; call(P15_57973, undefined, t122143, uint32_t(1)); }), Value(false)}; invoke(t122141, NM(229), SITE(82670), t122142, uint32_t(6)); }); });
}
if (less(get(B13_57971, NM(250), SITE(82671)), Value(6.0), 1)) {
(void)({ const Value t122146 = B13_57971; ({ const Value t122147[] = {({ Arr* t122148 = array(1); spread(t122148, ({ const Value t122149[] = {Value((-7.6)), Value(7.6), listed({Value(0.7), Value(1.1), Value(3.1), Value(3.22), Value(3.34), Value(3.46)})}; call(G.rows_1222, undefined, t122149, uint32_t(3)); })); Value{t122148}; }), Value(0.6), Value(0.35)}; invoke(t122146, NM(261), SITE(82672), t122147, uint32_t(3)); }); });
}
(void)({ const Value t122150 = B13_57971; ({ const Value t122151[] = {listed({listed({Value((-7.8)), Value(3.6)}), listed({Value((-7.2)), Value(4.05)}), listed({Value((-5.4)), Value(4.3)}), listed({Value(5.4), Value(4.3)}), listed({Value(7.2), Value(4.05)}), listed({Value(7.8), Value(3.6)})}), ({ const Value t122152[] = {K_57969, T5_57972, listed({Value(186.0), Value(194.0), Value(196.0)})}; call(G.top_1224, undefined, t122152, uint32_t(3)); })}; invoke(t122150, NM(293), SITE(82673), t122151, uint32_t(2)); }); });
(void)({ const Value t122153 = T5_57972; ({ const Value t122154[] = {B13_57971}; invoke(t122153, NM(435), SITE(82674), t122154, uint32_t(1)); }); });
(void)({ const Value t122155 = B13_57971; ({ const Value t122156[] = {Value((-1.1)), Value(0.0), Value(2.4), Value(0.3), ({ const Value t122157[] = {listed({Value(176.0), Value(170.0), Value(160.0)})}; call(P15_57973, undefined, t122157, uint32_t(1)); })}; invoke(t122155, NM(229), SITE(82675), t122156, uint32_t(5)); }); });
(void)({ const Value t122158 = B13_57971; ({ const Value t122159[] = {Value((-0.8)), Value(0.3), Value(1.8), Value(0.3), ({ const Value t122160[] = {listed({Value(190.0), Value(184.0), Value(172.0)})}; call(P15_57973, undefined, t122160, uint32_t(1)); })}; invoke(t122158, NM(229), SITE(82676), t122159, uint32_t(5)); }); });
(void)({ const Value t122161 = B13_57971; ({ const Value t122162[] = {({ const Value t122163 = listed({Value((-3.2)), Value(0.0), Value(3.2)}); ({ const Value t122164[] = {Value(function(w8847, "", 1, {}, 2))}; invoke(t122163, NM(16), SITE(82677), t122164, uint32_t(1)); }); }), Value(Jmax(1.4, (0.12 * num(get(B13_57971, NM(250), SITE(82678)))))), Value(1.0), listed({Value(120.0), Value(116.0), Value(112.0)})}; invoke(t122161, NM(261), SITE(82679), t122162, uint32_t(4)); }); });
(void)({ const Value t122165 = B13_57971; ({ const Value t122166[] = {Value((-4.0)), Value(5.9), Value(8.0), Value(2.2), ({ const Value t122167[] = {listed({Value(72.0), Value(40.0), Value(42.0)})}; call(P15_57973, undefined, t122167, uint32_t(1)); })}; invoke(t122165, NM(229), SITE(82680), t122166, uint32_t(5)); }); });
(void)({ const Value t122168[] = {K_57969, B13_57971, T5_57972, TX(6793), Value(0.0), Value(6.24), Value(1.8), listed({Value(246.0), Value(120.0), Value(96.0)}), listed({Value(255.0), Value(110.0), Value(84.0)})}; call(G.say2_1221, undefined, t122168, uint32_t(9)); });
(void)({ const Value t122169 = B13_57971; ({ const Value t122170[] = {listed({listed({listed({Value((-3.85)), Value(6.05)}), listed({Value(3.85), Value(6.05)}), listed({Value(3.85), Value(7.95)}), listed({Value((-3.85)), Value(7.95)}), listed({Value((-3.85)), Value(6.05)})})}), Value(Jmax(1.2, (0.07 * num(get(B13_57971, NM(250), SITE(82681)))))), Value(1.0), (less(get(L3_57974, NM(218), SITE(82682)), Value(0.2), 1) ? listed({Value(120.0), Value(230.0), Value(220.0)}) : listed({Value(150.0), Value(206.0), Value(200.0)}))}; invoke(t122169, NM(261), SITE(82683), t122170, uint32_t(4)); }); });
if (!truthy(get(T5_57972, NM(414), SITE(82684)))) {
{
double h4_57983 = Jmod(num(({ const Value t122171 = get(get(K_57969, NM(146), SITE(82685)), NM(147), SITE(82686)); truthy(t122171) ? t122171 : Value(12.0); })), 24.0); double a2_57984 = (((h4_57983 / 12.0) * 2.0) * M_PI); double b_57985 = ((Jmod(h4_57983, 1.0) * 2.0) * M_PI);
(void)({ const Value t122172 = B13_57971; ({ const Value t122173[] = {Value(5.7), Value(5.1), Value(0.72), ({ const Value t122174[] = {red_57975}; call(P15_57973, undefined, t122174, uint32_t(1)); })}; invoke(t122172, NM(246), SITE(82687), t122173, uint32_t(4)); }); });
(void)({ const Value t122175 = B13_57971; ({ const Value t122176[] = {Value(5.7), Value(5.1), Value(0.58), ({ const Value t122177 = K_57969; ({ const Value t122178[] = {({ const Value t122179 = K_57969; ({ const Value t122180[] = {({ const Value t122181[] = {G.CREAM3_1217}; call(P15_57973, undefined, t122181, uint32_t(1)); }), listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.8 * num(get(L3_57974, NM(218), SITE(82688)))))}; invoke(t122179, NM(249), SITE(82689), t122180, uint32_t(3)); }); })}; invoke(t122177, NM(248), SITE(82690), t122178, uint32_t(1)); }); })}; invoke(t122175, NM(246), SITE(82691), t122176, uint32_t(4)); }); });
(void)({ const Value t122182 = B13_57971; ({ const Value t122183[] = {listed({listed({listed({Value(5.7), Value(5.1)}), listed({Value((5.7 + (0.24 * std::sin(a2_57984)))), Value((5.1 + (0.24 * std::cos(a2_57984))))})}), listed({listed({Value(5.7), Value(5.1)}), listed({Value((5.7 + (0.4 * std::sin(b_57985)))), Value((5.1 + (0.4 * std::cos(b_57985))))})})}), Value(1.3), Value(1.0), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t122182, NM(261), SITE(82692), t122183, uint32_t(4)); }); });
(void)({ const Value t122184[] = {B13_57971, T5_57972, Value((-14.0)), Value(5.0)}; call(G.bikeRow_1225, undefined, t122184, uint32_t(4)); });
(void)({ const Value t122185 = B13_57971; ({ const Value t122186[] = {Value(13.6), Value(0.0), Value(0.3), Value(2.6), ({ const Value t122187[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(P15_57973, undefined, t122187, uint32_t(1)); }), Value(false)}; invoke(t122185, NM(229), SITE(82693), t122186, uint32_t(6)); }); });
(void)({ const Value t122188 = B13_57971; ({ const Value t122189[] = {Value(12.9), Value(2.5), Value(1.7), Value(1.0), ({ const Value t122190[] = {listed({Value(84.0), Value(150.0), Value(148.0)})}; call(P15_57973, undefined, t122190, uint32_t(1)); })}; invoke(t122188, NM(229), SITE(82694), t122189, uint32_t(5)); }); });
(void)({ const Value t122191[] = {K_57969, B13_57971, T5_57972, TX(6794), Value(13.75), Value(2.76), Value(0.62), G.CREAM3_1217}; call(G.say2_1221, undefined, t122191, uint32_t(8)); });
}
}
return undefined;
}
// function 31558
Value w8852(const Call& c) { (void)c;   const Value B13_57988 = c.fn->held_()[0]; const Value x_58010 = c.fn->held_()[1]; const double w_58004 = num(c.fn->held_()[2]); const Value P15_57990 = c.fn->held_()[3]; const double t_58005 = num(c.fn->held_()[4]); const Value n3_58012 = c.fn->held_()[5];  Value c2_58021 = c[0]; Value e_58022 = c[1]; 
return ({ double t122270 = (num(e_58022) * 0.6); f8851(t122270, ((num(e_58022) * 0.6) + 0.6), 6.05, 7.25, c2_58021, B13_57988, x_58010, w_58004, P15_57990, t_58005, n3_58012); });
}
// past 32530
bool f8929(Value q2_58416, Value hit2_58387, Value g_58366) { 
return (!truthy(get(q2_58416, NM(883), SITE(83799))) || ({ Value t123724 = get(q2_58416, NM(488), SITE(83800)); less(t123724, Value(({ double t123723 = ({ double t123722 = (truthy(hit2_58387) ? ({ Value t123721 = ({ Value t123720 = get(get(hit2_58387, NM(107), SITE(83801)), NM(7), SITE(83802)); add(t123720, get(get(hit2_58387, NM(107), SITE(83803)), NM(120), SITE(83804))); }); (num(t123721) - num(get(g_58366, NM(77), SITE(83805)))); }) : 5.0); (t123722 + (num(get(g_58366, NM(58), SITE(83806))) / 2.0)); }); (t123723 + (truthy(get(get(q2_58416, NM(883), SITE(83807)), NM(356), SITE(83808))) ? 4.0 : 1.0)); })), 1); }));
}
// function 33263
Value w8988(const Call& c) { (void)c;   const Value S37_58589 = c.fn->held_()[0];  Value a2_58608 = c[0]; 
return ({ const Value t124429 = a2_58608; ({ const Value t124430[] = {({ const Value t124431 = S37_58589; ({ const Value t124432[] = {TX(775), TX(729), TX(64)}; invoke(t124431, NM(946), SITE(84359), t124432, uint32_t(3)); }); }), Value(3.0)}; invoke(t124429, NM(949), SITE(84360), t124430, uint32_t(2)); }); });
}
// function 37474
static Sleeper g9041(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value x02_58760 = c.fn->held_()[0]; const Value X_58759 = c.fn->held_()[1]; const Value b_58757 = c.fn->held_()[2];  
double t_58761 = 0.0;
while ((t_58761 < 1.0)) {
{
(void)(t_58761 = ({ double t125192 = t_58761; (t125192 + (num((co_await Rest{undefined})) / 0.8)); }));
(void)({ const Value t125194 = add(x02_58760, Value(({ double t125193 = (num(X_58759) - num(x02_58760)); (t125193 * Jmin(1.0, t_58761)); }))); set(b_58757, NM(7), t125194, SITE(84928)); t125194; });
(void)({ const double t125197 = (((({ double t125196 = (4.0 * t_58761); (t125196 * (1.0 - t_58761)); }) * 1.5) > 0.0) ? (({ double t125195 = (4.0 * t_58761); (t125195 * (1.0 - t_58761)); }) * 1.5) : 0.0); set(b_58757, NM(665), Value(t125197), SITE(84929)); t125197; });
}
}
(void)({ const double t125198 = 0.0; set(b_58757, NM(665), Value(t125198), SITE(84930)); t125198; });
co_return undefined;
}
Value w9041(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9041(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38200
static Sleeper g9113(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_58953 = c[0]; 
Value s2_58954 = ({ const Value t126669 = S37_58953; ({ const Value t126670[] = {TX(12), TX(9)}; invoke(t126669, NM(946), SITE(85953), t126670, uint32_t(2)); }); }); Value a2_58955 = ({ const Value t126671 = S37_58953; ({ const Value t126672[] = {({ const Value t126673 = S37_58953; ({ const Value t126674[] = {TX(969), TX(943), TX(715)}; invoke(t126673, NM(946), SITE(85954), t126674, uint32_t(3)); }); }), s2_58954}; invoke(t126671, NM(947), SITE(85955), t126672, uint32_t(2)); }); });
(void)({ const Value t126675 = TX(173); set(a2_58955, NM(57), t126675, SITE(85956)); t126675; });
(void)({ const Value t126678 = ({ const Value t126676 = S37_58953; ({ const Value t126677[] = {TX(912), TX(78), TX(6831)}; invoke(t126676, NM(946), SITE(85957), t126677, uint32_t(3)); }); }); set(a2_58955, NM(165), t126678, SITE(85958)); t126678; });
(void)(co_await Each{({ const Value t126679 = a2_58955; ({ const Value t126680[] = {get(S37_58953, NM(7), SITE(85959)), get(S37_58953, NM(133), SITE(85960))}; invoke(t126679, NM(945), SITE(85961), t126680, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126681 = a2_58955; ({ const Value t126682[] = {TX(63), Value(6.0), made(SHAPE(118), {TX(63)})}; invoke(t126681, NM(949), SITE(85962), t126682, uint32_t(3)); }); })});
if (truthy(({ const Value t126683 = S37_58953; ({ const Value t126684[] = {Value(0.3)}; invoke(t126683, NM(236), SITE(85963), t126684, uint32_t(1)); }); }))) {
{
Value c2_58956 = ({ const Value t126685 = S37_58953; ({ const Value t126686[] = {TX(173), add(get(S37_58953, NM(7), SITE(85964)), Value(0.4)), get(S37_58953, NM(133), SITE(85965))}; invoke(t126685, NM(954), SITE(85966), t126686, uint32_t(3)); }); });
(void)({ const Value t126687 = S37_58953; ({ const Value t126688[] = {TX(1040), Value((-18.0)), c2_58956}; invoke(t126687, NM(930), SITE(85967), t126688, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t126689 = a2_58955; ({ const Value t126690[] = {TX(983), Value(1.6), made(SHAPE(118), {({ 0.0; undefined; })})}; invoke(t126689, NM(949), SITE(85968), t126690, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t126691 = a2_58955; ({ const Value t126692[] = {TX(834), Value(4.0), made(SHAPE(118), {({ 0.0; undefined; })})}; invoke(t126691, NM(949), SITE(85969), t126692, uint32_t(3)); }); })});
(void)({ const bool t126693 = true; set(c2_58956, NM(955), Value(t126693), SITE(85970)); t126693; });
}
}
(void)(co_await Each{({ const Value t126694 = a2_58955; ({ const Value t126695[] = {Value((equal(s2_58954, TX(12)) ? 1.0 : (-1.0)))}; invoke(t126694, NM(951), SITE(85971), t126695, uint32_t(1)); }); })});
co_return undefined;
}
Value w9113(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9113(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// start 39380
Value w9181(const Call& c) { (void)c; Value self = c.self;  const Value L3_59177 = c.fn->held_()[0];   
(void)({ const Value t127387 = L3_59177; ({ const Value t127388[] = {TX(1199), Value((-16.0)), self}; invoke(t127387, NM(930), SITE(86557), t127388, uint32_t(3)); }); });
return undefined;
}
// courier 40095
Value w9303(const Call& c) { Globals& G = *now_; (void)c;     Value K_59612 = c[0]; Value a2_59613 = c[1]; Value x_59614 = c[2]; Value y_59615 = c[3]; Value m3_59616 = c[4]; Value t_59617 = c[5]; Value line8_59618 = c[6]; 
Value P15_59619 = ({ const Value t128548[] = {K_59612, a2_59613, x_59614, y_59615, m3_59616, line8_59618}; call(G.pen2_1368, undefined, t128548, uint32_t(6)); });
(void)({ const Value t128549 = P15_59619; ({ const Value t128550[] = {Value(0.0), Value(0.02), Value(0.5), Value(0.05), TX(6866)}; invoke(t128549, NM(263), SITE(87634), t128550, uint32_t(5)); }); });
for (Walk t128551(listed({Value((-0.3)), Value(0.0), Value(0.3)})); t128551.next();) { Value q2_59620 = t128551.now();
(void)({ const Value t128552[] = {P15_59619, t_59617, q2_59620, Value(0.12)}; call(G.wheel3_1369, undefined, t128552, uint32_t(4)); });
}
(void)({ const Value t128553 = P15_59619; ({ const Value t128554[] = {listed({listed({Value((-0.42)), Value(0.18)}), listed({Value((-0.44)), Value(0.5)}), listed({Value((-0.36)), Value(0.62)}), listed({Value(0.34), Value(0.62)}), listed({Value(0.44), Value(0.46)}), listed({Value(0.42), Value(0.18)})}), ({ const Value t128555[] = {({ const Value t128556 = get(a2_59613, NM(165), SITE(87635)); truthy(t128556) ? t128556 : TX(6867); })}; call(t_59617, undefined, t128555, uint32_t(1)); })}; invoke(t128553, NM(293), SITE(87636), t128554, uint32_t(2)); }); });
(void)({ const Value t128557 = P15_59619; ({ const Value t128558[] = {listed({listed({Value(0.2), Value(0.3)}), listed({Value(0.2), Value(0.52)}), listed({Value(0.33), Value(0.52)}), listed({Value(0.41), Value(0.42)}), listed({Value(0.41), Value(0.3)})}), ({ const Value t128559[] = {TX(6868)}; call(t_59617, undefined, t128559, uint32_t(1)); })}; invoke(t128557, NM(293), SITE(87637), t128558, uint32_t(2)); }); });
(void)({ const Value t128560 = P15_59619; ({ const Value t128561[] = {listed({listed({Value((-0.36)), Value(0.4)}), listed({Value(0.12), Value(0.4)})}), ({ const Value t128562[] = {TX(6869)}; call(t_59617, undefined, t128562, uint32_t(1)); }), Value(0.05)}; invoke(t128560, NM(48), SITE(87638), t128561, uint32_t(3)); }); });
(void)({ const Value t128563 = P15_59619; ({ const Value t128564[] = {listed({listed({Value((-0.34)), Value(0.62)}), listed({Value((-0.34)), Value(1.16)})}), line8_59618, Value(0.014)}; invoke(t128563, NM(48), SITE(87639), t128564, uint32_t(3)); }); });
(void)({ const Value t128565 = P15_59619; ({ const Value t128566[] = {listed({listed({Value((-0.34)), Value(1.16)}), listed({Value((-0.12)), Value(1.09)}), listed({Value((-0.34)), Value(1.02)})}), ({ const Value t128567[] = {TX(1102)}; call(t_59617, undefined, t128567, uint32_t(1)); })}; invoke(t128565, NM(293), SITE(87640), t128566, uint32_t(2)); }); });
(void)({ const Value t128568 = P15_59619; ({ const Value t128569[] = {Value(0.4), Value(0.36), Value(0.03), TX(6870), Value(false)}; invoke(t128568, NM(246), SITE(87641), t128569, uint32_t(5)); }); });
return undefined;
}
// function 43322
Value w9440(const Call& c) { (void)c;     Value l_60476 = c[0]; 
return ({ const Value t130327 = l_60476; ({ const Value t130328[] = {Value(function(w9441, "", 1, {}, 2))}; invoke(t130327, NM(16), SITE(88885), t130328, uint32_t(1)); }); });
}
// panes2 46757
Value w9509(const Call& c) { Globals& G = *now_; (void)c;     Value i_60787 = c[0]; 
return (truthy(get(element(G.D4_1477, i_60787), NM(281), SITE(89190))) ? made(SHAPE(1548), {get(f1665(i_60787), NM(281), SITE(89186)), Value(function(w9510, "one", 1, {i_60787}, 2)), ({ const Value t130916 = ({ const Value t130914 = Value(array()); ({ const Value t130915[] = {get(element(G.D4_1477, i_60787), NM(281), SITE(89187))}; invoke(t130914, NM(402), SITE(89188), t130915, uint32_t(1)); }); }); ({ const Value t130917[] = {Value(function(w9512, "", 1, {}, 2))}; invoke(t130916, NM(16), SITE(89189), t130917, uint32_t(1)); }); })}) : null);
}
// ridge 48150
Value w9566(const Call& c) { Globals& G = *now_; (void)c;      
return G.ridge2_1766;
}
// spud 48152
Value w9568(const Call& c) { Globals& G = *now_; (void)c;      
return G.spud_1758;
}
// creeper 48179
Value w9590(const Call& c) { Globals& G = *now_; (void)c;      
return G.creeper_1699;
}
// pizza 48204
Value w9615(const Call& c) { Globals& G = *now_; (void)c;      
return G.pizza_1722;
}
// function 48307
Value w9643(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k_60932 = c.fn->held_()[0];   
Value l_60933 = ({ const Value t131233 = get(self, NM(4), SITE(89370)); ({ const Value t131234[] = {Value(((num(k_60932) * 1000.0) - 260.0)), Value(((num(k_60932) * 1000.0) + 1260.0))}; invoke(t131233, NM(74), SITE(89371), t131234, uint32_t(2)); }); });
return made(SHAPE(1553), {f9644(Value(function(w9645, "", 1, {}, 2)), l_60933), f9644(Value(function(w9646, "", 1, {}, 2)), l_60933), f9644(Value(function(w9647, "", 1, {}, 2)), l_60933), f9644(Value(function(w9648, "", 1, {}, 2)), l_60933), f9644(Value(function(w9649, "", 1, {}, 2)), l_60933)});
}
// S5 48705
Value w9735(const Call& c) { (void)c;     Value t_61369 = c[0]; 
return Value(({ double t132070 = (num(t_61369) * num(t_61369)); (t132070 * (3.0 - (2.0 * num(t_61369)))); }));
}
// put 50635
Value w9838(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value choice_62168 = c[0]; Value t133418 = c[1]; if (t133418.undef()) t133418 = Value(false); Value at15_62169 = t133418; 
(void)({ const Value t133419 = (truthy(element(G.WEATHERS_1626, choice_62168)) ? choice_62168 : Value(0.0)); set(self, NM(2946), t133419, SITE(90394)); t133419; });
if (({ Value t133420 = get(self, NM(2946), SITE(90395)); equal(t133420, Value(G.RANDOM_1628)); })) {
{
(void)({ const double t133421 = 0.0; set(self, NM(2953), Value(t133421), SITE(90396)); t133421; });
(void)({ const double t133422 = 3.0; set(self, NM(514), Value(t133422), SITE(90397)); t133422; });
if (truthy(at15_62169)) {
(void)({ const Value t133423 = self; ({ const Value t133424[] = {TX(7017), Value(0.0)}; invoke(t133423, NM(380), SITE(90398), t133424, uint32_t(2)); }); });
}
(void)({ const double t133425 = (truthy(at15_62169) ? 1.0 : 20.0); set(self, NM(2954), Value(t133425), SITE(90399)); t133425; });
return undefined;
}
}
(void)({ const Value t133426 = self; ({ const Value t133427[] = {(({ Value t133429 = get(self, NM(2946), SITE(90402)); equal(t133429, Value(G.LIVE2_1627)); }) ? (truthy(get(self, NM(818), SITE(90400))) ? TX(7018) : TX(3267)) : ({ Value t133428 = G.WEATHERS_1626; element(t133428, get(self, NM(2946), SITE(90401))); })), Value((truthy(at15_62169) ? 0.0 : 9.0))}; invoke(t133426, NM(380), SITE(90403), t133427, uint32_t(2)); }); });
return undefined;
}
// function 52545
Value w10000(const Call& c) { (void)c;   const Value R4_63021 = c.fn->held_()[0];  Value i_63078 = c[0]; 
return Value((num(element(get(R4_63021, NM(1411), SITE(92799)), i_63078)) - 0.7));
}
// l 53208
Value w10041(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_63751 = c[0]; Value s2_63752 = c[1]; Value w_63753 = c[2]; 
Value x_63754 = get(self, NM(7), SITE(93676));
(void)({ const Value t137370 = x_63754; invoke(t137370, NM(174), SITE(93677), nullptr, uint32_t(0)); });
(void)({ const Value t137371 = q2_63751; ({ const Value t137372[] = {Value(function(w10042, "", 2, {x_63754}, 2))}; invoke(t137371, NM(21), SITE(93678), t137372, uint32_t(1)); }); });
(void)({ const Value t137373 = self; ({ const Value t137374[] = {s2_63752, w_63753}; invoke(t137373, NM(254), SITE(93679), t137374, uint32_t(2)); }); });
return undefined;
}
// gearbox 53512
Value w10072(const Call& c) { Globals& G = *now_; (void)c;     Value p_63889 = c[0]; Value t137620 = c[1]; if (t137620.undef()) t137620 = Value(object()); Value s2_63890 = t137620; 
if (truthy(get(s2_63890, NM(141), SITE(93833)))) {
{
(void)({ const Value t137621 = p_63889; ({ const Value t137622[] = {TX(7081), ({ const Value t137623 = p_63889; ({ const Value t137624[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.36), listed({Value(0.0), TX(7082)}), listed({Value(1.0), TX(1683)})}; invoke(t137623, NM(251), SITE(93834), t137624, uint32_t(6)); }); })}; invoke(t137621, NM(232), SITE(93835), t137622, uint32_t(2)); }); });
(void)({ const Value t137625 = p_63889; ({ const Value t137626[] = {Value((-0.1)), Value(0.14), Value(0.085), TX(1676)}; invoke(t137625, NM(137), SITE(93836), t137626, uint32_t(4)); }); });
(void)({ const Value t137627 = p_63889; ({ const Value t137628[] = {Value((-0.1)), Value(0.14), Value(0.035), TX(1680)}; invoke(t137627, NM(137), SITE(93837), t137628, uint32_t(4)); }); });
(void)({ const Value t137629 = p_63889; ({ const Value t137630[] = {Value((-0.02)), Value(0.33), Value(0.07), Value(0.05), TX(1687)}; invoke(t137629, NM(152), SITE(93838), t137630, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t137631 = p_63889; ({ const Value t137632[] = {TX(7083), ({ const Value t137633 = p_63889; ({ const Value t137634[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.38), listed({Value(0.0), TX(7082)}), listed({Value(1.0), TX(1683)})}; invoke(t137633, NM(251), SITE(93839), t137634, uint32_t(6)); }); })}; invoke(t137631, NM(232), SITE(93840), t137632, uint32_t(2)); }); });
(void)({ const Value t137635 = p_63889; ({ const Value t137636[] = {Value((-0.4)), Value(0.15), Value(0.07), Value(0.06), G.STEEL3_1685}; invoke(t137635, NM(152), SITE(93841), t137636, uint32_t(5)); }); });
for (Walk t137637(listed({Value((-0.18)), Value((-0.06)), Value(0.06)})); t137637.next();) { Value a2_63891 = t137637.now();
(void)({ const Value t137638 = p_63889; ({ const Value t137639[] = {listed({listed({a2_63891, Value(0.09)}), listed({a2_63891, Value(0.28)})}), TX(7084), Value(0.01)}; invoke(t137638, NM(198), SITE(93842), t137639, uint32_t(3)); }); });
}
(void)({ const Value t137640 = p_63889; ({ const Value t137641[] = {Value((-0.13)), Value(0.28), Value(0.09), Value(0.035), TX(1687)}; invoke(t137640, NM(152), SITE(93843), t137641, uint32_t(5)); }); });
(void)({ const Value t137642 = p_63889; ({ const Value t137643[] = {listed({listed({Value((-0.09)), Value(0.3)}), listed({Value((-0.12)), Value(0.43)})}), G.STEEL3_1685, Value(0.016)}; invoke(t137642, NM(270), SITE(93844), t137643, uint32_t(3)); }); });
(void)({ const Value t137644 = p_63889; ({ const Value t137645[] = {Value((-0.12)), Value(0.44), Value(0.02), G.BLACK5_1690}; invoke(t137644, NM(137), SITE(93845), t137645, uint32_t(4)); }); });
}
}
if (truthy(get(s2_63890, NM(388), SITE(93846)))) {
{
double X_63892 = (truthy(get(s2_63890, NM(141), SITE(93847))) ? 0.2 : 0.3);
(void)({ const Value t137646 = p_63889; ({ const Value t137647[] = {Value(X_63892), Value(0.16), Value(0.045), Value(0.035), G.STEEL3_1685}; invoke(t137646, NM(152), SITE(93848), t137647, uint32_t(5)); }); });
}
}
return undefined;
}
// hoist 53559
Value w10078(const Call& c) { Globals& G = *now_; (void)c;     Value p_63907 = c[0]; Value t137690 = c[1]; if (t137690.undef()) t137690 = Value(object()); Value s2_63908 = t137690; 
Value a2_63909 = ({ const Value t137691 = get(s2_63908, NM(1027), SITE(93874)); truthy(t137691) ? t137691 : Value(0.0); }); Value L3_63910 = ({ const Value t137692 = get(s2_63908, NM(951), SITE(93875)); !t137692.none() ? t137692 : Value(1.05); }); Value e_63911 = listed({Value(((-num(add(L3_63910, Value(0.2)))) * std::cos(num(a2_63909)))), Value((1.42 + (num(add(L3_63910, Value(0.2))) * std::sin(num(a2_63909)))))}); Value Y_63912 = TX(4115);
(void)({ const Value t137693 = p_63907; ({ const Value t137694[] = {Value((-0.5)), Value(0.9), Value(0.4)}; invoke(t137693, NM(330), SITE(93876), t137694, uint32_t(3)); }); });
(void)({ const Value t137695 = p_63907; ({ const Value t137696[] = {listed({listed({Value((-1.3)), Value(0.1)}), listed({Value(0.22), Value(0.1)})}), Y_63912, Value(0.07)}; invoke(t137695, NM(270), SITE(93877), t137696, uint32_t(3)); }); });
(void)({ const Value t137697 = p_63907; ({ const Value t137698[] = {listed({listed({Value(0.18), Value(0.1)}), listed({Value(0.0), Value(1.42)})}), Y_63912, Value(0.075)}; invoke(t137697, NM(270), SITE(93878), t137698, uint32_t(3)); }); });
(void)({ const Value t137699 = p_63907; ({ const Value t137700[] = {listed({listed({Value(0.24), Value(0.1)}), listed({Value(0.02), Value(0.8)})}), Y_63912, Value(0.04)}; invoke(t137699, NM(270), SITE(93879), t137700, uint32_t(3)); }); });
for (Walk t137701(listed({Value((-1.27)), Value(0.2)})); t137701.next();) { Value q2_63914 = t137701.now();
(void)({ const Value t137702 = p_63907; ({ const Value t137703[] = {q2_63914, Value(0.045), Value(0.045), TX(233)}; invoke(t137702, NM(137), SITE(93880), t137703, uint32_t(4)); }); });
}
Value m3_63913 = listed({Value(((-0.62) * std::cos(num(a2_63909)))), Value(((1.42 + (0.62 * std::sin(num(a2_63909)))) - 0.04))});
(void)({ const Value t137704 = p_63907; ({ const Value t137705[] = {listed({listed({Value(0.06), Value(0.62)}), listed({({ const Value t137706[] = {Value(0.06), element(m3_63913, 0.0), Value(0.62)}; call(G.mix6_1678, undefined, t137706, uint32_t(3)); }), ({ const Value t137707[] = {Value(0.62), element(m3_63913, 1.0), Value(0.62)}; call(G.mix6_1678, undefined, t137707, uint32_t(3)); })})}), TX(4163), Value(0.075)}; invoke(t137704, NM(270), SITE(93881), t137705, uint32_t(3)); }); });
(void)({ const Value t137708 = p_63907; ({ const Value t137709[] = {listed({listed({({ const Value t137710[] = {Value(0.06), element(m3_63913, 0.0), Value(0.55)}; call(G.mix6_1678, undefined, t137710, uint32_t(3)); }), ({ const Value t137711[] = {Value(0.62), element(m3_63913, 1.0), Value(0.55)}; call(G.mix6_1678, undefined, t137711, uint32_t(3)); })}), m3_63913}), TX(7094), Value(0.032)}; invoke(t137708, NM(270), SITE(93882), t137709, uint32_t(3)); }); });
(void)({ const Value t137712 = p_63907; ({ const Value t137713[] = {listed({listed({Value(0.06), Value(1.415)}), listed({Value(((-0.62) * std::cos(num(a2_63909)))), Value((1.42 + (0.62 * std::sin(num(a2_63909)))))})}), Y_63912, Value(0.085)}; invoke(t137712, NM(270), SITE(93883), t137713, uint32_t(3)); }); });
(void)({ const Value t137714 = p_63907; ({ const Value t137715[] = {listed({listed({Value(((-0.6) * std::cos(num(a2_63909)))), Value((1.42 + (0.6 * std::sin(num(a2_63909)))))}), e_63911}), TX(7095), Value(0.06)}; invoke(t137714, NM(270), SITE(93884), t137715, uint32_t(3)); }); });
(void)({ const Value t137716 = p_63907; ({ const Value t137717[] = {Value(0.0), Value(1.42), Value(0.035), TX(1687)}; invoke(t137716, NM(137), SITE(93885), t137717, uint32_t(4)); }); });
if (({ Value t137718 = get(s2_63908, NM(909), SITE(93886)); !equal(t137718, ({ 0.0; undefined; })); })) {
(void)({ const Value t137719 = p_63907; ({ const Value t137720[] = {listed({listed({Value(0.1), Value(0.66)}), listed({Value(0.42), Value((0.72 + (0.22 * num(get(s2_63908, NM(909), SITE(93887))))))})}), G.STEEL3_1685, Value(0.022)}; invoke(t137719, NM(270), SITE(93888), t137720, uint32_t(3)); }); });
}
return e_63911;
}
// function 53891
Value w10120(const Call& c) { Globals& G = *now_; (void)c;     Value p2_64063 = c[0]; 
return ({ const Value t138251[] = {p2_64063, Value(0.14), TX(3801)}; call(G.spanner_1718, undefined, t138251, uint32_t(3)); });
}
// pen3 54179
Value w10166(const Call& c) { Globals& G = *now_; (void)c;     Value x_64168 = c[0]; Value k_64169 = c[1]; 
return ({ const Value t138487[] = {x_64168, k_64169}; construct(G.Pen2_1684, t138487, uint32_t(2)); });
}
// packed 54352
Value w10190(const Call& c) { Globals& G = *now_; (void)c;     Value p_64258 = c[0]; Value t138686 = c[1]; if (t138686.undef()) t138686 = Value(0.34); Value w_64259 = t138686; 
(void)({ const Value t138687 = p_64258; ({ const Value t138688[] = {Value(((-num(w_64259)) / 2.0)), Value(0.0), w_64259, Value((num(w_64259) * 0.72)), TX(7287), G.INK5_1749, Value(0.05)}; invoke(t138687, NM(152), SITE(94418), t138688, uint32_t(7)); }); });
(void)({ const Value t138689 = p_64258; ({ const Value t138690[] = {listed({listed({Value(((-num(w_64259)) / 2.0)), Value((num(w_64259) * 0.5))}), listed({Value((num(w_64259) / 2.0)), Value((num(w_64259) * 0.5))})}), TX(7311), Value(0.012)}; invoke(t138689, NM(198), SITE(94419), t138690, uint32_t(3)); }); });
for (Walk t138691(listed({Value((-0.28)), Value(0.28)})); t138691.next();) { Value a2_64260 = t138691.now();
(void)({ const Value t138692 = p_64258; ({ const Value t138693[] = {Value(((num(a2_64260) * num(w_64259)) - 0.012)), Value(0.0), Value(0.024), Value((num(w_64259) * 0.72)), TX(7311), Value(0.0)}; invoke(t138692, NM(152), SITE(94420), t138693, uint32_t(6)); }); });
}
(void)({ const Value t138694 = p_64258; ({ const Value t138695[] = {Value(((-num(w_64259)) * 0.2)), Value((num(w_64259) * 0.16)), Value((num(w_64259) * 0.4)), Value((num(w_64259) * 0.2)), TX(4436), G.INK5_1749, Value(0.004)}; invoke(t138694, NM(152), SITE(94421), t138695, uint32_t(7)); }); });
(void)({ const Value t138696 = p_64258; ({ const Value t138697[] = {TX(7312), Value(0.0), Value((num(w_64259) * 0.2)), Value((num(w_64259) * 0.13)), TX(1679)}; invoke(t138696, NM(147), SITE(94422), t138697, uint32_t(5)); }); });
(void)({ const Value t138698 = p_64258; ({ const Value t138699[] = {glue({TX(1694), Value((num(w_64259) * 0.5)), TX(220), Value((num(w_64259) * 0.3)), TX(7313)}), Value(0.0), TX(1770), Value(0.012)}; invoke(t138698, NM(232), SITE(94423), t138699, uint32_t(4)); }); });
return undefined;
}
// soil 54945
Value w10215(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_64382 = c[0]; Value s2_64383 = c[1]; 
const Value t138953 = K_64382; needObject(t138953); Value L3_64384 = get(t138953, NM(186), SITE(94611)); Value mixc17_64385 = get(t138953, NM(249), SITE(94612)); Value world_64386 = get(t138953, NM(144), SITE(94613)); Value S37_64387 = ({ const Value t138957 = ({ Value t138955; t138955 = ({ const Value t138956 = get(world_64386, NM(1797), SITE(94614)); if (t138956.none()) goto L138954; get(t138956, NM(66), SITE(94615)); }); L138954: t138955; }); !truthy(t138957) ? t138957 : get(world_64386, NM(1797), SITE(94616)); }); Value c2_64388 = ({ const Value t138958[] = {({ const Value t138959[] = {({ const Value t138960 = L3_64384; ({ const Value t138961[] = {(truthy(S37_64387) ? get(S37_64387, NM(306), SITE(94617)) : ({ const Value t138962[] = {get(world_64386, NM(78), SITE(94618)), ({ const Value t138963 = world_64386; ({ const Value t138964[] = {s2_64383}; invoke(t138963, NM(422), SITE(94619), t138964, uint32_t(1)); }); })}; call(G.soilOf_256, undefined, t138962, uint32_t(2)); }))}; invoke(t138960, NM(282), SITE(94620), t138961, uint32_t(1)); }); }), get(L3_64384, NM(78), SITE(94621)), Value((0.15 * num(get(L3_64384, NM(218), SITE(94622)))))}; call(mixc17_64385, undefined, t138959, uint32_t(3)); }), ({ const Value t138965[] = {get(L3_64384, NM(289), SITE(94623)), listed({Value(255.0), Value(236.0), Value(208.0)}), Value((0.3 * num(get(L3_64384, NM(278), SITE(94624)))))}; call(mixc17_64385, undefined, t138965, uint32_t(3)); }), Value((0.32 + (equal(({ Value t138967; t138967 = ({ const Value t138968 = S37_64387; if (t138968.none()) goto L138966; get(t138968, NM(503), SITE(94626)); }); L138966: t138967; }), TX(2454)) ? (0.3 * num(get(L3_64384, NM(278), SITE(94625)))) : 0.0)))}; call(mixc17_64385, undefined, t138958, uint32_t(3)); });
return (truthy(S37_64387) ? ({ const Value t138969[] = {c2_64388, ({ const Value t138970 = get(S37_64387, NM(306), SITE(94627)); ({ const Value t138971[] = {Value(function(w10216, "", 1, {}, 2))}; invoke(t138970, NM(16), SITE(94628), t138971, uint32_t(1)); }); }), Value((0.85 * num(get(L3_64384, NM(218), SITE(94629)))))}; call(mixc17_64385, undefined, t138969, uint32_t(3)); }) : c2_64388);
}
// near4 55639
Value w10241(const Call& c) { Globals& G = *now_; (void)c;     Value X_64540 = c[0]; Value x_64541 = c[1]; Value w_64542 = c[2]; 
Value n3_64543 = lengthOf(X_64540, SITE(94770));
(void)(x_64541 = ({ const Value t139147[] = {x_64541, element(X_64540, 0.0), element(X_64540, (num(n3_64543) - 1.0))}; call(G.clamp4_224, undefined, t139147, uint32_t(3)); }));
double i_64544 = 0.0;
while ((({ double t139148 = i_64544; (t139148 < (num(n3_64543) - 2.0)); }) && ({ Value t139149 = x_64541; less(t139149, element(X_64540, (i_64544 + 1.0)), 1); }))) {
(i_64544 = (i_64544 + 1.0));
}
double h4_64545 = ({ Value t139150 = element(X_64540, (i_64544 + 1.0)); (num(t139150) - num(element(X_64540, i_64544))); }); double t_64546 = (({ Value t139151 = x_64541; (num(t139151) - num(element(X_64540, i_64544))); }) / h4_64545); double t2_64547 = (t_64546 * t_64546); double t3_64548 = (t2_64547 * t_64546); double a2_64549 = (((2.0 * t3_64548) - (3.0 * t2_64547)) + 1.0); double b_64550 = ((t3_64548 - (2.0 * t2_64547)) + t_64546); double c2_64551 = (((-2.0) * t3_64548) + (3.0 * t2_64547)); double d_64552 = (t3_64548 - t2_64547);
(void)({ const double t139153 = ({ const double t139152 = 0.0; put(w_64542, Value(3.0), Value(t139152)); t139152; }); put(w_64542, Value(0.0), Value(t139153)); t139153; });
(void)({ const double t139154 = a2_64549; put(w_64542, Value(1.0), Value(t139154)); t139154; });
(void)({ const double t139155 = c2_64551; put(w_64542, Value(2.0), Value(t139155)); t139155; });
double p_64553 = ((i_64544 > 0.0) ? (h4_64545 / ({ Value t139156 = element(X_64540, (i_64544 + 1.0)); (num(t139156) - num(element(X_64540, (i_64544 - 1.0)))); })) : 0.0); double q2_64554 = (({ double t139158 = i_64544; (t139158 < (num(n3_64543) - 2.0)); }) ? (h4_64545 / ({ Value t139157 = element(X_64540, (i_64544 + 2.0)); (num(t139157) - num(element(X_64540, i_64544))); })) : 0.0);
if (truthy(p_64553)) {
{
(void)({ const Value t139159 = w_64542; const Value t139160 = Value(0.0); const Value t139161 = element(t139159, t139160); const double t139162 = (num(t139161) - (b_64550 * p_64553)); put(t139159, t139160, Value(t139162)); t139162; });
(void)({ const Value t139163 = w_64542; const Value t139164 = Value(2.0); const Value t139165 = element(t139163, t139164); const Value t139166 = add(t139165, Value((b_64550 * p_64553))); put(t139163, t139164, t139166); t139166; });
}
} else {
{
(void)({ const Value t139167 = w_64542; const Value t139168 = Value(1.0); const Value t139169 = element(t139167, t139168); const double t139170 = (num(t139169) - b_64550); put(t139167, t139168, Value(t139170)); t139170; });
(void)({ const Value t139171 = w_64542; const Value t139172 = Value(2.0); const Value t139173 = element(t139171, t139172); const Value t139174 = add(t139173, Value(b_64550)); put(t139171, t139172, t139174); t139174; });
}
}
if (truthy(q2_64554)) {
{
(void)({ const Value t139175 = w_64542; const Value t139176 = Value(1.0); const Value t139177 = element(t139175, t139176); const double t139178 = (num(t139177) - (d_64552 * q2_64554)); put(t139175, t139176, Value(t139178)); t139178; });
(void)({ const Value t139179 = w_64542; const Value t139180 = Value(3.0); const Value t139181 = element(t139179, t139180); const Value t139182 = add(t139181, Value((d_64552 * q2_64554))); put(t139179, t139180, t139182); t139182; });
}
} else {
{
(void)({ const Value t139183 = w_64542; const Value t139184 = Value(1.0); const Value t139185 = element(t139183, t139184); const double t139186 = (num(t139185) - d_64552); put(t139183, t139184, Value(t139186)); t139186; });
(void)({ const Value t139187 = w_64542; const Value t139188 = Value(2.0); const Value t139189 = element(t139187, t139188); const Value t139190 = add(t139189, Value(d_64552)); put(t139187, t139188, t139190); t139190; });
}
}
return Value(i_64544);
}
// window_ 56049
Value w10259(const Call& c) { Globals& G = *now_; (void)c;     Value L3_64607 = c[0]; Value h4_64608 = c[1]; Value r_64609 = c[2]; Value p_64610 = c[3]; 
(void)(h4_64608 = Value(Jmod((Jmod(num(h4_64608), 24.0) + 24.0), 24.0)));
Value d_64611 = ({ const Value t139280[] = {get(L3_64607, NM(367), SITE(94782)), p_64610, Value(1.5), Value((-3.5)), Value(0.3)}; call(G.lampAt_1851, undefined, t139280, uint32_t(5)); });
if (less(d_64611, Value(0.0), 2)) {
return Value(0.0);
}
if (less(r_64609, Value(0.968), 1)) {
return d_64611;
}
if (less(r_64609, Value(0.8), 1)) {
return Value(0.0);
}
double w_64612 = (1.0 / 50.0); double on13_64613 = (16.4 + (3.6 * num(({ const Value t139281[] = {Value(({ double t139282 = (num(r_64609) * 7.31); (t139282 + (num(p_64610) * 0.37)); }))}; call(G.frac3_1857, undefined, t139281, uint32_t(1)); })))); double off3_64614 = (21.0 + (3.1 * num(({ const Value t139283[] = {({ const Value t139284[] = {Value(({ double t139285 = (num(p_64610) * 5.17); (t139285 + (num(r_64609) * 2.3)); }))}; call(G.frac3_1857, undefined, t139284, uint32_t(1)); })}; call(G.S6_1852, undefined, t139283, uint32_t(1)); })))); double e_64615 = ({ double t139292 = ({ Value t139288 = ({ const Value t139286[] = {Value(((num(h4_64608) - on13_64613) / w_64612))}; call(G.clamp4_224, undefined, t139286, uint32_t(1)); }); (num(t139288) * num(({ const Value t139287[] = {Value(((off3_64614 - num(h4_64608)) / w_64612))}; call(G.clamp4_224, undefined, t139287, uint32_t(1)); }))); }); (t139292 + ({ Value t139291 = ({ const Value t139289[] = {Value(((num(add(h4_64608, Value(24.0))) - on13_64613) / w_64612))}; call(G.clamp4_224, undefined, t139289, uint32_t(1)); }); (num(t139291) * num(({ const Value t139290[] = {Value((((off3_64614 - num(h4_64608)) - 24.0) / w_64612))}; call(G.clamp4_224, undefined, t139290, uint32_t(1)); }))); })); }); double m0_64616 = (4.9 + (2.2 * num(({ const Value t139293[] = {Value((num(r_64609) * 13.7))}; call(G.frac3_1857, undefined, t139293, uint32_t(1)); })))); double m3_64617 = ((Jmod((num(r_64609) * 10.0), 1.0) < 0.62) ? ({ Value t139297 = ({ const Value t139294[] = {Value(((num(h4_64608) - m0_64616) / w_64612))}; call(G.clamp4_224, undefined, t139294, uint32_t(1)); }); (num(t139297) * num(({ const Value t139295[] = {Value((({ double t139296 = ((m0_64616 + 0.5) + (1.4 * num(p_64610))); (t139296 - num(h4_64608)); }) / w_64612))}; call(G.clamp4_224, undefined, t139295, uint32_t(1)); }))); }) : 0.0);
return Value((num(d_64611) * Jmax(e_64615, m3_64617)));
}
// height 56740
Value w10304(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_64864 = c[0]; Value z_64865 = c[1]; Value k_64866 = c[2]; 
Value w_64867 = get(self, NM(4), SITE(95191)); Value B0_64868 = ({ const Value t139867 = w_64867; ({ const Value t139868[] = {X_64864}; invoke(t139867, NM(416), SITE(95192), t139868, uint32_t(1)); }); }); Value dp_64869 = ({ const Value t139873 = ({ const Value t139869 = get(get(w_64867, NM(78), SITE(95193)), NM(153), SITE(95194)); !truthy(t139869) ? t139869 : Value(less(element(B0_64868, 2.0), Value(0.0), 1)); }); !truthy(t139873) ? t139873 : Value(({ bool t139872 = !!truthy(get(({ Value t139870 = get(self, NM(389), SITE(95195)); element(t139870, element(B0_64868, 0.0)); }), NM(153), SITE(95196))); !(t139872 == !!truthy(get(({ Value t139871 = get(self, NM(389), SITE(95197)); element(t139871, element(B0_64868, 1.0)); }), NM(153), SITE(95198)))); })); }); const Value t139882 = listOf((truthy(({ const Value t139881 = ({ const Value t139877 = get(get(w_64867, NM(78), SITE(95202)), NM(153), SITE(95203)); !truthy(t139877) ? t139877 : Value(less(z_64865, Value(1500.0), 1)); }); !truthy(t139881) ? t139881 : get(({ Value t139880 = get(self, NM(389), SITE(95204)); element(t139880, get(({ const Value t139878 = w_64867; ({ const Value t139879[] = {X_64864}; invoke(t139878, NM(112), SITE(95205), t139879, uint32_t(1)); }); }), NM(114), SITE(95206))); }), NM(153), SITE(95207)); })) ? ({ const Value t139874 = self; ({ const Value t139875[] = {X_64864}; invoke(t139874, NM(1006), SITE(95199), t139875, uint32_t(1)); }); }) : (truthy(dp_64869) ? (truthy(get(({ Value t139876 = get(self, NM(389), SITE(95200)); element(t139876, element(B0_64868, 0.0)); }), NM(153), SITE(95201))) ? listed({element(B0_64868, 1.0), element(B0_64868, 1.0), Value(0.0)}) : listed({element(B0_64868, 0.0), element(B0_64868, 0.0), Value(0.0)})) : B0_64868))); Value a2_64870 = element(t139882, 0.0); Value b_64871 = element(t139882, 1.0); Value t_64872 = element(t139882, 2.0); double r_64873 = Jmin((num(z_64865) * 0.5), 2600.0); Value base10_64874 = (less(z_64865, Value(100.0), 0) ? ({ const Value t139883 = w_64867; ({ const Value t139884[] = {X_64864}; invoke(t139883, NM(40), SITE(95208), t139884, uint32_t(1)); }); }) : Value((num(({ Value t139892 = ({ Value t139889 = ({ const Value t139885 = w_64867; ({ const Value t139886[] = {Value((num(X_64864) - r_64873))}; invoke(t139885, NM(40), SITE(95209), t139886, uint32_t(1)); }); }); add(t139889, ({ const Value t139887 = w_64867; ({ const Value t139888[] = {add(X_64864, Value(r_64873))}; invoke(t139887, NM(40), SITE(95210), t139888, uint32_t(1)); }); })); }); add(t139892, Value((2.0 * num(({ const Value t139890 = w_64867; ({ const Value t139891[] = {X_64864}; invoke(t139890, NM(40), SITE(95211), t139891, uint32_t(1)); }); }))))); })) / 4.0)));
Value h4_64875 = ({ const Value t139893 = self; ({ const Value t139894[] = {a2_64870, X_64864, z_64865, base10_64874, k_64866}; invoke(t139893, NM(629), SITE(95212), t139894, uint32_t(5)); }); });
if (less(t_64872, Value(0.002), 1)) {
(void)(h4_64875 = ({ const Value t139895[] = {h4_64875, ({ const Value t139896 = self; ({ const Value t139897[] = {b_64871, X_64864, z_64865, base10_64874, k_64866}; invoke(t139896, NM(629), SITE(95213), t139897, uint32_t(5)); }); }), t_64872}; call(G.mix3_225, undefined, t139895, uint32_t(3)); }));
}
Value A3_64876 = element(get(self, NM(389), SITE(95214)), a2_64870); Value B13_64877 = element(get(self, NM(389), SITE(95215)), b_64871); Value sea_64878 = (truthy(({ const bool t139901 = equal(get(self, NM(3027), SITE(95219)), Value(false)); t139901 ? Value(t139901) : get(get(w_64867, NM(78), SITE(95220)), NM(153), SITE(95221)); })) ? ({ double t139898 = (truthy(get(A3_64876, NM(477), SITE(95216))) ? (1.0 - num(t_64872)) : 0.0); add(Value(t139898), (truthy(get(B13_64877, NM(477), SITE(95217))) ? t_64872 : Value(0.0))); }) : ({ const Value t139899 = self; ({ const Value t139900[] = {X_64864, z_64865}; invoke(t139899, NM(3028), SITE(95218), t139900, uint32_t(2)); }); }));
double water5_64879 = 0.0;
Value rv_64880 = ({ const Value t139902 = get(A3_64876, NM(437), SITE(95222)); truthy(t139902) ? t139902 : get(B13_64877, NM(437), SITE(95223)); });
if ((less(z_64865, Value(2600.0), 0) && !truthy(get(get(w_64867, NM(78), SITE(95224)), NM(874), SITE(95225))))) {
{
Value road6_64881 = ({ const Value t139903 = w_64867; ({ const Value t139904[] = {X_64864}; invoke(t139903, NM(40), SITE(95226), t139904, uint32_t(1)); }); }); Value high4_64882 = (truthy(rv_64880) ? ({ const Value t139905[] = {Value((num(road6_64881) - num(({ const Value t139906 = get(rv_64880, NM(438), SITE(95227)); truthy(t139906) ? t139906 : Value(0.0); })))), Value(14.0), Value(40.0)}; call(G.ease_227, undefined, t139905, uint32_t(3)); }) : Value(1.0)); double tw_64883 = (num(({ const Value t139907[] = {({ double t139908 = (truthy(get(A3_64876, NM(124), SITE(95228))) ? (1.0 - num(t_64872)) : 0.0); add(Value(t139908), (truthy(get(B13_64877, NM(124), SITE(95229))) ? t_64872 : Value(0.0))); }), Value(0.25), Value(0.6)}; call(G.ease_227, undefined, t139907, uint32_t(3)); })) * num(high4_64882));
if (((tw_64883 > 0.0) && ({ Value t139909 = h4_64875; less(t139909, Value((num(road6_64881) - 2.0)), 0); }))) {
(void)(h4_64875 = Value(({ Value t139912 = h4_64875; Jmax(num(t139912), num(({ const Value t139910[] = {h4_64875, Value(({ double t139911 = (num(road6_64881) - 2.0); (t139911 - (num(z_64865) * 0.035)); })), Value(tw_64883)}; call(G.mix3_225, undefined, t139910, uint32_t(3)); }))); })));
}
if (truthy(({ const Value t139917 = ({ const Value t139916 = ({ const Value t139915 = ({ const Value t139914 = ({ const Value t139913 = rv_64880; !truthy(t139913) ? t139913 : Value(less(high4_64882, Value(0.0), 1)); }); !truthy(t139914) ? t139914 : Value(!truthy(get(A3_64876, NM(433), SITE(95230)))); }); !truthy(t139915) ? t139915 : Value(!truthy(get(B13_64877, NM(433), SITE(95231)))); }); !truthy(t139916) ? t139916 : Value(!truthy(get(A3_64876, NM(3029), SITE(95232)))); }); !truthy(t139917) ? t139917 : Value(!truthy(get(B13_64877, NM(3029), SITE(95233)))); }))) {
(void)(h4_64875 = Value(({ Value t139919 = h4_64875; Jmax(num(t139919), num(({ const Value t139918[] = {h4_64875, Value((num(road6_64881) - (Jmax(0.0, (num(z_64865) - 44.0)) * 0.4))), high4_64882}; call(G.mix3_225, undefined, t139918, uint32_t(3)); }))); })));
}
}
}
if (truthy(rv_64880)) {
{
Value u_64884 = (truthy(get(A3_64876, NM(437), SITE(95235))) ? Value((truthy(get(B13_64877, NM(437), SITE(95234))) ? 1.0 : (1.0 - num(t_64872)))) : t_64872);
if (less(u_64884, Value(0.5), 0)) {
(void)(h4_64875 = ({ const Value t139920[] = {h4_64875, Value(({ Value t139923 = h4_64875; Jmax(num(t139923), ({ Value t139922 = add(get(rv_64880, NM(438), SITE(95236)), Value(3.0)); (num(t139922) - (9.0 * num(({ const Value t139921[] = {u_64884, Value(0.36), Value(0.5)}; call(G.ease_227, undefined, t139921, uint32_t(3)); })))); })); })), ({ const Value t139924[] = {u_64884, Value(0.1), Value(0.34)}; call(G.ease_227, undefined, t139924, uint32_t(3)); })}; call(G.mix3_225, undefined, t139920, uint32_t(3)); }));
}
double up6_64885 = ({ Value t139927 = add(get(rv_64880, NM(438), SITE(95237)), Value(0.5)); (num(t139927) - num(({ const Value t139925 = w_64867; ({ const Value t139926[] = {X_64864}; invoke(t139925, NM(40), SITE(95238), t139926, uint32_t(1)); }); }))); });
if ((up6_64885 > 0.0)) {
(void)(h4_64875 = ({ const Value t139928[] = {h4_64875, Value(({ Value t139932 = h4_64875; Jmin(num(t139932), num(({ Value t139931 = add(({ const Value t139929 = w_64867; ({ const Value t139930[] = {X_64864}; invoke(t139929, NM(40), SITE(95239), t139930, uint32_t(1)); }); }), Value(2.0)); add(t139931, Value((num(z_64865) * 0.025))); }))); })), ({ const Value t139933[] = {Value(up6_64885), Value(0.0), Value(5.0)}; call(G.ease_227, undefined, t139933, uint32_t(3)); })}; call(G.mix3_225, undefined, t139928, uint32_t(3)); }));
}
if (truthy(({ const Value t139934 = get(rv_64880, NM(438), SITE(95240)); !truthy(t139934) ? t139934 : Value((up6_64885 > (-7.0))); }))) {
(void)(h4_64875 = Value(({ Value t139941 = h4_64875; Jmax(num(t139941), num(({ const Value t139935[] = {h4_64875, Value(({ Value t139939 = add(get(rv_64880, NM(438), SITE(95241)), Value(0.8)); (num(t139939) - (1.6 * Jmax(0.0, ({ double t139938 = (((-up6_64885) - 0.5) - (num(z_64865) * 0.008)); (t139938 - (0.7 * num(({ const Value t139936[] = {get(w_64867, NM(131), SITE(95242)), Value(1710.0), Value(({ double t139937 = (num(X_64864) / 90.0); (t139937 + (num(z_64865) * 0.01)); }))}; call(G.noise_229, undefined, t139936, uint32_t(3)); })))); })))); })), Value((1.0 - num(({ const Value t139940[] = {Value(up6_64885), Value(1.0), Value(6.0)}; call(G.ease_227, undefined, t139940, uint32_t(3)); }))))}; call(G.mix3_225, undefined, t139935, uint32_t(3)); }))); })));
}
return listed({h4_64875, Value((((({ Value t139942 = h4_64875; less(t139942, get(rv_64880, NM(438), SITE(95243)), 0); }) && less(u_64884, Value(0.36), 1)) && (up6_64885 <= 0.0)) ? 2.0 : 0.0))});
}
}
if (less(sea_64878, Value(0.02), 1)) {
{
Value cliff_64886 = ({ double t139943 = (truthy(get(A3_64876, NM(3030), SITE(95244))) ? (1.0 - num(t_64872)) : 0.0); add(Value(t139943), (truthy(get(B13_64877, NM(3030), SITE(95245))) ? t_64872 : Value(0.0))); }); Value shore6_64887 = (truthy(({ const Value t139947 = get(A3_64876, NM(63), SITE(95247)); truthy(t139947) ? t139947 : get(B13_64877, NM(63), SITE(95248)); })) ? Value(120.0) : ({ const Value t139944[] = {Value((110.0 + (90.0 * num(({ const Value t139945[] = {get(w_64867, NM(131), SITE(95246)), Value(620.0), Value((num(X_64864) / 900.0))}; call(G.noise_229, undefined, t139945, uint32_t(3)); }))))), Value(46.0), ({ const Value t139946[] = {cliff_64886, Value(0.0), Value(0.6)}; call(G.ease_227, undefined, t139946, uint32_t(3)); })}; call(G.mix3_225, undefined, t139944, uint32_t(3)); }));
if (less(sea_64878, Value(0.5), 1)) {
(void)(water5_64879 = 1.0);
}
if (less(z_64865, Value((num(shore6_64887) - 20.0)), 1)) {
{
Value wind_64888 = ({ const Value t139948[] = {z_64865, Value(150.0), Value(900.0)}; call(G.ease_227, undefined, t139948, uint32_t(3)); }); double cape2_64889 = ({ double t139961 = ({ double t139955 = (num(({ const Value t139949[] = {get(w_64867, NM(131), SITE(95249)), add(k_64866, Value(200.0)), Value(({ double t139953 = (num(X_64864) / ((num(z_64865) * 0.55) + 500.0)); (t139953 + ({ double t139952 = (num(wind_64888) * 0.45); (t139952 * num(({ const Value t139950[] = {get(w_64867, NM(131), SITE(95250)), Value(629.0), Value(({ double t139951 = (num(z_64865) / 520.0); (t139951 + (num(X_64864) / 2600.0)); }))}; call(G.noise_229, undefined, t139950, uint32_t(3)); }))); })); }))}; call(G.noise_229, undefined, t139949, uint32_t(3)); })) - 0.28); (t139955 + (0.1 * num(({ const Value t139954[] = {get(w_64867, NM(131), SITE(95251)), add(k_64866, Value(240.0)), Value((num(X_64864) / ((num(z_64865) * 0.1) + 60.0)))}; call(G.noise_229, undefined, t139954, uint32_t(3)); })))); }); (t139961 + (num(wind_64888) * ({ double t139960 = (0.16 * num(({ const Value t139956[] = {get(w_64867, NM(131), SITE(95252)), Value(631.0), Value(({ double t139957 = (num(z_64865) / 170.0); (t139957 + (num(X_64864) / 410.0)); }))}; call(G.noise_229, undefined, t139956, uint32_t(3)); }))); (t139960 + (0.08 * num(({ const Value t139958[] = {get(w_64867, NM(131), SITE(95253)), Value(632.0), Value(({ double t139959 = (num(z_64865) / 61.0); (t139959 - (num(X_64864) / 130.0)); }))}; call(G.noise_229, undefined, t139958, uint32_t(3)); })))); }))); }); double H6_64890 = ((cape2_64889 > 0.0) ? ({ double t139966 = ({ double t139965 = ((1.0 - std::exp(((-cape2_64889) * 2.6))) * num(({ const Value t139962[] = {Value((truthy(({ const Value t139963 = get(A3_64876, NM(63), SITE(95254)); truthy(t139963) ? t139963 : get(B13_64877, NM(63), SITE(95255)); })) ? (3.0 + (num(z_64865) * 0.0022)) : (22.0 + (num(z_64865) * 0.035)))), Value((60.0 + (num(z_64865) * 0.085))), ({ const Value t139964[] = {cliff_64886, Value(0.3), Value(0.7)}; call(G.ease_227, undefined, t139964, uint32_t(3)); })}; call(G.mix3_225, undefined, t139962, uint32_t(3)); }))); (t139965 * (less(z_64865, Value(6000.0), 1) ? 0.55 : 1.0)); }); (t139966 * (less(z_64865, Value(200.0), 0) ? 0.5 : 1.0)); }) : (-30.0));
(void)(h4_64875 = ({ const Value t139967[] = {h4_64875, Value(H6_64890), Value(({ Value t139970 = ({ const Value t139968[] = {sea_64878, Value(0.2), Value(0.5)}; call(G.ease_227, undefined, t139968, uint32_t(3)); }); (num(t139970) * num(({ const Value t139969[] = {Value((num(z_64865) - num(shore6_64887))), Value((-20.0)), Value(6.0)}; call(G.ease_227, undefined, t139969, uint32_t(3)); }))); }))}; call(G.mix3_225, undefined, t139967, uint32_t(3)); }));
}
}
if (truthy(({ const bool t139972 = less(z_64865, Value(200.0), 0); !t139972 ? Value(t139972) : ({ const Value t139971 = get(A3_64876, NM(63), SITE(95256)); truthy(t139971) ? t139971 : get(B13_64877, NM(63), SITE(95257)); }); }))) {
{
double D10_64891 = ({ Value t139976 = ({ const Value t139973 = self; ({ const Value t139974[] = {X_64864}; invoke(t139973, NM(63), SITE(95258), t139974, uint32_t(1)); }); }); (num(t139976) * num(({ const Value t139975[] = {sea_64878, Value(0.7), Value(1.0)}; call(G.ease_227, undefined, t139975, uint32_t(3)); }))); });
if (less(z_64865, Value(120.0), 1)) {
{
(void)(h4_64875 = ({ const Value t139977[] = {h4_64875, ({ Value t139980 = ({ const Value t139978 = get(A3_64876, NM(63), SITE(95259)); truthy(t139978) ? t139978 : get(B13_64877, NM(63), SITE(95260)); }); add(t139980, Value((0.25 * num(({ const Value t139979[] = {get(w_64867, NM(131), SITE(95261)), Value(626.0), Value((num(X_64864) / 160.0))}; call(G.noise_229, undefined, t139979, uint32_t(3)); }))))); }), Value(D10_64891)}; call(G.mix3_225, undefined, t139977, uint32_t(3)); }));
if ((D10_64891 > 0.3)) {
(void)(water5_64879 = 0.0);
}
}
} else {
(void)(h4_64875 = ({ const Value t139981[] = {h4_64875, Value(({ Value t139985 = h4_64875; Jmin(num(t139985), num(({ Value t139984 = ({ const Value t139982[] = {Value(Jmax(2.4, (num(base10_64874) - 3.3))), Value(2.6), Value(D10_64891)}; call(G.mix3_225, undefined, t139982, uint32_t(3)); }); add(t139984, Value((0.5 * num(({ const Value t139983[] = {get(w_64867, NM(131), SITE(95262)), Value(627.0), add(Value((num(X_64864) / 60.0)), k_64866)}; call(G.noise_229, undefined, t139983, uint32_t(3)); }))))); }))); })), Value(({ Value t139988 = ({ const Value t139986[] = {sea_64878, Value(0.7), Value(1.0)}; call(G.ease_227, undefined, t139986, uint32_t(3)); }); (num(t139988) * num(({ const Value t139987[] = {z_64865, Value(56.0), Value(90.0)}; call(G.ease_227, undefined, t139987, uint32_t(3)); }))); }))}; call(G.mix3_225, undefined, t139981, uint32_t(3)); }));
}
}
}
if ((less(h4_64875, Value(0.0), 0) && less(z_64865, Value((num(shore6_64887) - 20.0)), 1))) {
(void)(water5_64879 = 1.0);
}
}
} else {
(void)(h4_64875 = ({ const Value t139989 = get(self, NM(349), SITE(95263)); ({ const Value t139990[] = {X_64864, z_64865, Value(Jmax(num(h4_64875), 1.0))}; invoke(t139989, NM(381), SITE(95264), t139990, uint32_t(3)); }); }));
}
return listed({Value(({ Value t139995 = ({ const Value t139991 = self; ({ const Value t139992[] = {X_64864, z_64865, h4_64875}; invoke(t139991, NM(357), SITE(95265), t139992, uint32_t(3)); }); }); (num(t139995) - num(({ const Value t139993 = self; ({ const Value t139994[] = {X_64864, z_64865}; invoke(t139993, NM(321), SITE(95266), t139994, uint32_t(2)); }); }))); })), Value(water5_64879)});
}
// jeffrey 66471
Value w10832(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67701 = c[0]; 
double lean5_67702 = ((num(({ const Value t146846[] = {s2_67701, Value(1.0)}; call(G.hash_228, undefined, t146846, uint32_t(2)); })) - 0.5) * 0.03); Value m3_67703 = listed({({ const Value t146847[] = {Value(0.0), Value(0.0), Value(lean5_67702), Value(0.97), Value(0.017), Value(0.004)}; call(G.stem_2150, undefined, t146847, uint32_t(6)); })});
{ double e_67705 = 0.0;
for (; (e_67705 < 9.0); (e_67705 = (e_67705 + 1.0))) {
{
double u_67706 = (e_67705 / 8.0); double w_67707 = ((0.155 - (0.115 * u_67706)) * (0.75 + (0.5 * num(({ const Value t146849[] = {s2_67701, Value(e_67705), Value(3.0)}; call(G.hash_228, undefined, t146849, uint32_t(3)); }))))); double d_67708 = (truthy(double(i32(e_67705) & i32(1.0))) ? 1.0 : (-1.0)); double y_67709 = (0.36 + (0.6 * u_67706));
(void)({ const Value t146850 = m3_67703; ({ const Value t146851[] = {({ const Value t146852 = listed({listed({Value(((d_67708 * w_67707) * 0.06)), Value((y_67709 + 0.045))}), listed({Value(((d_67708 * w_67707) * 0.6)), Value((y_67709 + 0.05))}), listed({Value(((d_67708 * w_67707) * 1.02)), Value((y_67709 + 0.012))}), listed({Value(((d_67708 * w_67707) * 0.84)), Value((y_67709 - 0.028))}), listed({Value(((d_67708 * w_67707) * 0.3)), Value((y_67709 - 0.034))}), listed({Value((((-d_67708) * w_67707) * 0.5)), Value((y_67709 - 0.02))}), listed({Value((((-d_67708) * w_67707) * 0.62)), Value((y_67709 + 0.014))}), listed({Value((((-d_67708) * w_67707) * 0.3)), Value((y_67709 + 0.04))})}); ({ const Value t146853[] = {Value(function(w10833, "", 1, {Value(lean5_67702), Value(y_67709)}, 2))}; invoke(t146852, NM(16), SITE(99471), t146853, uint32_t(1)); }); })}; invoke(t146850, NM(2), SITE(99472), t146851, uint32_t(1)); }); });
}
} }
(void)({ const Value t146854 = m3_67703; ({ const Value t146855[] = {listed({listed({Value(((-0.03) + lean5_67702)), Value(0.93)}), listed({Value(lean5_67702), Value(1.0)}), listed({Value((0.03 + lean5_67702)), Value(0.93)})})}; invoke(t146854, NM(2), SITE(99473), t146855, uint32_t(1)); }); });
Value g_67704 = ({ const Value t146856[] = {m3_67703}; call(G.group5_2151, undefined, t146856, uint32_t(1)); });
(void)({ const Value t146859 = listed({({ const Value t146857[] = {Value(0.0), Value(0.0), Value((lean5_67702 * 0.5)), Value(0.52), Value(0.019), Value(0.011)}; call(G.stem_2150, undefined, t146857, uint32_t(6)); }), ({ const Value t146858[] = {Value((lean5_67702 * 0.5)), Value(0.51), Value(lean5_67702), Value(0.95), Value(0.011), Value(0.003)}; call(G.stem_2150, undefined, t146858, uint32_t(6)); })}); set(g_67704, NM(651), t146859, SITE(99474)); t146859; });
return g_67704;
}
// signName 67092
Value w10873(const Call& c) { Globals& G = *now_; (void)c;     Value n3_67863 = c[0]; 
(void)(n3_67863 = Value(Jmod((Jmod(num(n3_67863), 144.0) + 144.0), 144.0)));
return ({ Value t147122 = add(({ Value t147119 = G.FIRST2_2181; element(t147119, Jmod(num(n3_67863), 12.0)); }), TX(220)); add(t147122, ({ Value t147121 = G.SECOND_2182; element(t147121, Jmod(({ double t147120 = (num(n3_67863) * 5.0); (t147120 + double(i32((num(n3_67863) / 12.0)) | i32(0.0))); }), 12.0)); })); });
}
// regions5 67291
Value w10887(const Call& c) { Globals& G = *now_; (void)c;     Value old3_67885 = c[0]; Value plain11_67886 = c[1]; 
const Value t147163 = old3_67885; needObject(t147163); Value basin2_67887 = get(t147163, NM(3058), SITE(99666)); Value mojave_67888 = get(t147163, NM(1698), SITE(99667)); Value buttes2_67889 = get(t147163, NM(1539), SITE(99668)); Value town2_67890 = get(t147163, NM(124), SITE(99669)); Value wild3_67891 = get(mojave_67888, NM(87), SITE(99670)); Value water5_67892 = made(SHAPE(1685), {Value(0.0), Value(true), Value(false), Value(false), Value(false), Value(array()), listed({Value(70.0), Value(262.0)})}); Value only2_67893 = Value(function(w10888, "only2", 1, {}, 2));
return made(SHAPE(1686), {({ Obj* t147164 = object(36); copyInto(t147164, basin2_67887); t147164->put(NM(64), TX(7598)); t147164->put(NM(438), Value(1284.0)); t147164->put(NM(70), Value(14000.0)); t147164->put(NM(492), Value(1.4)); t147164->put(NM(413), listed({Value(1300.0), Value(2100.0)})); t147164->put(NM(493), Value(0.3)); t147164->put(NM(303), Value(3.0)); t147164->put(NM(152), listed({Value(6000.0), Value(20000.0)})); t147164->put(NM(453), Value(0.92)); t147164->put(NM(457), Value(30.0)); t147164->put(NM(288), Value(5.6)); t147164->put(NM(3010), Value(true)); t147164->put(NM(1435), Value(true)); t147164->put(NM(353), Value(false)); t147164->put(NM(1493), Value(0.0)); t147164->put(NM(566), get(G.SHAPE3_2145, NM(3059), SITE(99671))); t147164->put(NM(318), Value(2300.0)); t147164->put(NM(474), Value(3400.0)); t147164->put(NM(1371), listed({Value(124.0), Value(112.0), Value(112.0)})); t147164->put(NM(467), Value(array())); t147164->put(NM(381), listed({Value(244.0), Value(242.0), Value(236.0)})); t147164->put(NM(876), listed({listed({Value(250.0), Value(249.0), Value(245.0)}), listed({Value(232.0), Value(228.0), Value(218.0)})})); t147164->put(NM(1436), Value(0.1)); t147164->put(NM(354), listed({Value(198.0), Value(190.0), Value(180.0)})); t147164->put(NM(212), Value(array())); t147164->put(NM(234), Value(0.02)); t147164->put(NM(111), Value(0.0)); t147164->put(NM(1380), Value(0.0)); t147164->put(NM(1433), listed({Value(190.0), Value(178.0), Value(136.0)})); t147164->put(NM(921), Value(function(w10890, "species", 1, {}, 2))); t147164->put(NM(473), listed({listed({TX(7599), Value(300.0), Value(520.0), Value(1.0)}), listed({TX(7600), Value(170.0), Value(300.0), Value(1.0)}), listed({TX(7601), Value(90.0), Value(160.0), Value(1.0)}), listed({TX(7602), Value(259.0), Value(259.0)}), listed({TX(7599), Value(340.0), Value(560.0), Value(1.0)}), listed({TX(1829), Value(1400.0), Value(2600.0)}), listed({TX(7603), Value(120.0), Value(200.0), Value(1.0)}), listed({TX(7604), Value(1700.0), Value(2700.0)})})); t147164->put(NM(1096), Value(true)); t147164->put(NM(510), listed({listed({TX(6548), Value(1.0)}), listed({TX(6551), Value(1.0)}), listed({TX(6907), Value(1.4)}), listed({TX(7605), Value(0.8)}), listed({TX(7354), Value(0.6)})})); t147164->put(NM(87), listed({listed({TX(7606), Value(2.4), Value(60.0), Value(120.0), Value(0.0), G.dry_2194}), listed({TX(7607), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2194}), listed({TX(7608), Value(1.6), Value(56.0), Value(70.0), Value(0.0), G.dry_2194}), listed({TX(7609), Value(1.0), Value(58.0), Value(80.0)}), listed({TX(7610), Value(2.0), Value(54.0), Value(66.0)}), listed({TX(7611), Value(1.2), Value(56.0), Value(72.0)}), listed({TX(7612), Value(1.6), Value(300.0), Value(700.0), Value(0.0), Value(function(w10891, "", 1, {}, 2))}), listed({TX(1844), Value(1.4), Value(200.0), Value(380.0), Value(0.0), G.dry_2194}), listed({TX(1859), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7339), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_2191}), listed({TX(661), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2194}), listed({TX(7613), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.night_2192}), listed({TX(7614), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7580), Value(0.6), Value(0.0), Value(0.0), Value(1.0)})})); t147164->put(NM(1457), listed({listed({TX(219), Value(1.6), Value(300.0), Value(600.0), Value(0.0), G.night_2192}), listed({TX(7615), Value(1.0), Value(56.0), Value(62.0)}), listed({TX(7616), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_2194}), listed({TX(7617), Value(1.4), Value(200.0), Value(300.0), Value(0.0), G.day4_2191})})); Value{t147164}; }), ({ Obj* t147165 = object(29); copyInto(t147165, mojave_67888); t147165->put(NM(64), TX(7618)); t147165->put(NM(438), Value(1180.0)); t147165->put(NM(70), Value(7000.0)); t147165->put(NM(492), Value(44.0)); t147165->put(NM(413), listed({Value(600.0), Value(980.0)})); t147165->put(NM(493), Value(6.0)); t147165->put(NM(152), listed({Value(1100.0), Value(5200.0)})); t147165->put(NM(453), Value(0.52)); t147165->put(NM(457), Value(24.0)); t147165->put(NM(288), Value(4.0)); t147165->put(NM(1096), Value(false)); t147165->put(NM(353), Value(false)); t147165->put(NM(3067), Value(true)); t147165->put(NM(566), ({ const Value t147166[] = {made(SHAPE(1687), {Value(420.0), Value(1100.0), Value(0.018), Value(7000.0), Value(2.4)})}; call(plain11_67886, undefined, t147166, uint32_t(1)); })); t147165->put(NM(318), Value(1700.0)); t147165->put(NM(474), Value(2600.0)); t147165->put(NM(1371), listed({Value(150.0), Value(120.0), Value(98.0)})); t147165->put(NM(381), listed({Value(180.0), Value(152.0), Value(114.0)})); t147165->put(NM(876), listed({listed({Value(190.0), Value(164.0), Value(126.0)}), listed({Value(170.0), Value(142.0), Value(104.0)})})); t147165->put(NM(354), listed({Value(186.0), Value(154.0), Value(124.0)})); t147165->put(NM(212), listed({listed({TX(7619), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(7620), Value(0.4), Value(0.9), Value(0.12)}), listed({TX(7621), Value(0.3), Value(0.7), Value(0.05)})})); t147165->put(NM(234), Value(1.5)); t147165->put(NM(1380), Value(0.12)); t147165->put(NM(60), Value(0.5)); t147165->put(NM(921), Value(function(w10892, "species", 1, {}, 2))); t147165->put(NM(473), listed({listed({TX(7622), Value(130.0), Value(230.0)}), listed({TX(7623), Value(300.0), Value(560.0)}), listed({TX(7622), Value(160.0), Value(300.0)}), listed({TX(7624), Value(92.0), Value(140.0), Value(1.0)}), listed({TX(7623), Value(340.0), Value(620.0)}), listed({TX(7625), Value(130.0), Value(240.0)}), listed({TX(7626), Value(74.0), Value(100.0), Value(1.0)}), listed({TX(7627), Value(260.0), Value(460.0)})})); t147165->put(NM(87), ({ Arr* t147167 = array(10); t147167->push(listed({TX(7628), Value(4.0), Value(54.0), Value(72.0)})); t147167->push(listed({TX(7629), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2194})); t147167->push(listed({TX(7630), Value(1.6), Value(56.0), Value(66.0), Value(0.0), G.dry_2194})); t147167->push(listed({TX(7631), Value(1.4), Value(56.0), Value(66.0), Value(0.0), G.dusk2_2193})); t147167->push(listed({TX(7613), Value(2.4), Value(0.0), Value(0.0), Value(1.0), G.night_2192})); t147167->push(listed({TX(1076), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm8_2195})); t147167->push(listed({TX(7632), Value(1.2), Value(58.0), Value(110.0), Value(0.0), G.day4_2191})); t147167->push(listed({TX(7633), Value(1.2), Value(53.0), Value(58.0), Value(0.0), G.day4_2191})); spread(t147167, ({ const Value t147168[] = {wild3_67891, TX(821), TX(822), TX(6819), TX(7634), TX(661), TX(1859), TX(7339), TX(7635), TX(997), TX(1862)}; call(only2_67893, undefined, t147168, uint32_t(11)); })); t147167->push(listed({TX(1350), Value(0.9), Value(0.0), Value(0.0), Value(1.0), G.warm8_2195})); Value{t147167}; })); t147165->put(NM(1457), listed({listed({TX(7636), Value(1.0), Value(57.0), Value(64.0)}), listed({TX(219), Value(1.4), Value(300.0), Value(600.0), Value(0.0), G.night_2192}), listed({TX(798), Value(1.4), Value(54.0), Value(58.0), Value(0.0), G.dry_2194})})); Value{t147165}; }), ({ Obj* t147169 = object(35); copyInto(t147169, buttes2_67889); t147169->put(NM(64), TX(7637)); t147169->put(NM(518), Value(0.06)); t147169->put(NM(438), Value(1480.0)); t147169->put(NM(70), Value(5200.0)); t147169->put(NM(492), Value(60.0)); t147169->put(NM(413), listed({Value(420.0), Value(700.0)})); t147169->put(NM(493), Value(7.0)); t147169->put(NM(303), Value(7.6)); t147169->put(NM(431), Value(44.0)); t147169->put(NM(432), Value(24.0)); t147169->put(NM(152), listed({Value(280.0), Value(2200.0)})); t147169->put(NM(453), Value(0.34)); t147169->put(NM(457), Value(24.0)); t147169->put(NM(288), Value(3.2)); t147169->put(NM(1539), Value(0.0)); t147169->put(NM(1885), Value(true)); t147169->put(NM(486), Value(90.0)); t147169->put(NM(566), get(G.SHAPE3_2145, NM(3061), SITE(99672))); t147169->put(NM(318), Value(1500.0)); t147169->put(NM(474), Value(2400.0)); t147169->put(NM(1371), listed({Value(172.0), Value(104.0), Value(78.0)})); t147169->put(NM(1449), Value(true)); t147169->put(NM(1493), Value(0.1)); t147169->put(NM(381), listed({Value(184.0), Value(116.0), Value(80.0)})); t147169->put(NM(876), listed({listed({Value(196.0), Value(132.0), Value(94.0)}), listed({Value(172.0), Value(106.0), Value(72.0)}), listed({Value(200.0), Value(150.0), Value(112.0)})})); t147169->put(NM(354), listed({Value(190.0), Value(104.0), Value(70.0)})); t147169->put(NM(212), listed({listed({TX(1879), Value(0.3), Value(0.7), Value(0.22)}), listed({TX(7620), Value(0.4), Value(0.8), Value(0.08)})})); t147169->put(NM(234), Value(0.72)); t147169->put(NM(1380), Value(0.5)); t147169->put(NM(921), Value(function(w10893, "species", 1, {}, 2))); t147169->put(NM(467), listed({listed({TX(60), Value(1.4), Value(60.0), Value(150.0), Value(14.0), Value(46.0)}), listed({TX(47), Value(0.5), Value(120.0), Value(420.0)})})); t147169->put(NM(473), listed({listed({TX(7638), Value(300.0), Value(520.0)}), listed({TX(7639), Value(150.0), Value(260.0)}), listed({TX(7640), Value(96.0), Value(102.0), Value(1.0)}), listed({TX(7641), Value(330.0), Value(560.0)}), listed({TX(7642), Value(151.0), Value(168.0)}), listed({TX(7643), Value(74.0), Value(92.0), Value(1.0)}), listed({TX(7639), Value(180.0), Value(320.0)}), listed({TX(7644), Value(420.0), Value(760.0)}), listed({TX(7641), Value(330.0), Value(560.0)}), listed({TX(7638), Value(340.0), Value(600.0)})})); t147169->put(NM(87), listed({listed({TX(7645), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2194}), listed({TX(7646), Value(1.8), Value(53.0), Value(56.0)}), listed({TX(7647), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2194}), listed({TX(7648), Value(1.6), Value(56.0), Value(74.0), Value(0.0), G.dry_2194}), listed({TX(7649), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2194}), listed({TX(7628), Value(2.4), Value(54.0), Value(74.0)}), listed({TX(7650), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7651), Value(1.2), Value(56.0), Value(72.0), Value(0.0), G.dry_2194}), listed({TX(7632), Value(1.6), Value(58.0), Value(110.0), Value(0.0), G.day4_2191}), listed({TX(7652), Value(1.0), Value(54.0), Value(64.0), Value(0.0), G.day4_2191}), listed({TX(661), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2194}), listed({TX(7653), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2194}), listed({TX(804), Value(1.0), Value(56.0), Value(84.0), Value(0.0), G.dry_2194}), listed({TX(821), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(6819), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night_2192}), listed({TX(7339), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_2191}), listed({TX(1859), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7631), Value(1.0), Value(56.0), Value(66.0), Value(0.0), G.dusk2_2193}), listed({TX(7613), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.night_2192})})); t147169->put(NM(1457), listed({listed({TX(7654), Value(1.6), Value(54.0), Value(60.0), Value(0.0), G.dry_2194}), listed({TX(7616), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_2194}), listed({TX(7655), Value(2.0), Value(180.0), Value(340.0), Value(0.0), G.dry_2194})})); Value{t147169}; }), ({ Obj* t147170 = object(28); copyInto(t147170, town2_67890); t147170->put(NM(64), TX(7656)); t147170->put(NM(464), TX(38)); t147170->put(NM(1096), Value(false)); t147170->put(NM(604), Value(true)); t147170->put(NM(438), Value(620.0)); t147170->put(NM(453), Value(0.84)); t147170->put(NM(152), listed({Value(1600.0), Value(5000.0)})); t147170->put(NM(457), Value(5.0)); t147170->put(NM(288), Value(2.2)); t147170->put(NM(479), Value(false)); t147170->put(NM(903), TX(226)); t147170->put(NM(566), get(G.SHAPE3_2145, NM(405), SITE(99673))); t147170->put(NM(475), listed({Value(500.0), Value(900.0)})); t147170->put(NM(381), listed({Value(150.0), Value(136.0), Value(118.0)})); t147170->put(NM(876), listed({listed({Value(158.0), Value(146.0), Value(128.0)})})); t147170->put(NM(1436), Value(0.0)); t147170->put(NM(234), Value(0.02)); t147170->put(NM(111), Value(0.0)); t147170->put(NM(212), Value(array())); t147170->put(NM(60), Value(1.6)); t147170->put(NM(615), TX(38)); t147170->put(NM(500), Value(13.0)); t147170->put(NM(473), listed({listed({TX(7657), Value(300.0), Value(380.0), Value(1.0)}), listed({TX(7658), Value(150.0), Value(170.0), Value(1.0)}), listed({TX(6649), Value(420.0), Value(470.0), Value(1.0)}), listed({TX(7659), Value(140.0), Value(165.0), Value(1.0)}), listed({TX(7657), Value(320.0), Value(400.0), Value(1.0)}), listed({TX(7660), Value(210.0), Value(260.0), Value(1.0)})})); t147170->put(NM(921), Value(function(w10894, "species", 1, {}, 2))); t147170->put(NM(510), listed({listed({TX(6549), Value(2.0)}), listed({TX(6908), Value(1.6)}), listed({TX(6907), Value(1.0)}), listed({TX(6551), Value(0.6)})})); t147170->put(NM(87), listed({listed({TX(4634), Value(7.0), Value(0.0), Value(0.0)}), listed({TX(7661), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(7662), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(7663), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(7664), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(7665), Value(1.8), Value(0.0), Value(0.0)}), listed({TX(7666), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(6559), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(1859), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(7580), Value(0.6), Value(0.0), Value(0.0)}), listed({TX(661), Value(1.0), Value(0.0), Value(0.0)})})); t147170->put(NM(1457), listed({listed({TX(7667), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(7668), Value(1.6), Value(0.0), Value(0.0)})})); Value{t147170}; }), ({ Obj* t147171 = object(30); copyInto(t147171, town2_67890); t147171->put(NM(64), TX(7669)); t147171->put(NM(464), TX(1953)); t147171->put(NM(1096), Value(false)); t147171->put(NM(2225), Value(true)); t147171->put(NM(1564), Value(1800.0)); t147171->put(NM(438), Value(690.0)); t147171->put(NM(413), listed({Value(460.0), Value(620.0)})); t147171->put(NM(453), Value(0.5)); t147171->put(NM(152), listed({Value(600.0), Value(2400.0)})); t147171->put(NM(457), Value(5.0)); t147171->put(NM(288), Value(2.6)); t147171->put(NM(479), Value(false)); t147171->put(NM(903), TX(226)); t147171->put(NM(566), get(G.SHAPE3_2145, NM(405), SITE(99674))); t147171->put(NM(475), listed({Value(500.0), Value(1000.0)})); t147171->put(NM(381), listed({Value(166.0), Value(142.0), Value(112.0)})); t147171->put(NM(876), listed({listed({Value(176.0), Value(154.0), Value(124.0)}), listed({Value(112.0), Value(138.0), Value(72.0)})})); t147171->put(NM(1436), Value(0.22)); t147171->put(NM(234), Value(0.3)); t147171->put(NM(111), Value(0.62)); t147171->put(NM(212), Value(array())); t147171->put(NM(60), Value(1.2)); t147171->put(NM(615), TX(56)); t147171->put(NM(500), Value(15.0)); t147171->put(NM(473), listed({listed({TX(7670), Value(90.0), Value(130.0), Value(1.0)}), listed({TX(7671), Value(72.0), Value(84.0), Value(1.0)}), listed({TX(2432), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(7672), Value(72.0), Value(92.0), Value(1.0)}), listed({TX(7673), Value(180.0), Value(300.0), Value(1.0)}), listed({TX(7674), Value(130.0), Value(200.0), Value(1.0)}), listed({TX(7671), Value(72.0), Value(84.0), Value(1.0)}), listed({TX(7670), Value(90.0), Value(130.0), Value(1.0)})})); t147171->put(NM(921), Value(function(w10895, "species", 1, {}, 2))); t147171->put(NM(510), listed({listed({TX(6549), Value(2.0)}), listed({TX(2099), Value(2.0)}), listed({TX(6551), Value(1.0)}), listed({TX(6908), Value(0.6)}), listed({TX(6907), Value(0.8)})})); t147171->put(NM(87), listed({listed({TX(7675), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.day4_2191}), listed({TX(7676), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2194}), listed({TX(7677), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.day4_2191}), listed({TX(7678), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.dry_2194}), listed({TX(7679), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.warm8_2195}), listed({TX(7680), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry_2194}), listed({TX(7681), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_2191}), listed({TX(7682), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.warm8_2195}), listed({TX(1859), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(7683), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7633), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.day4_2191}), listed({TX(7684), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.day4_2191})})); t147171->put(NM(1457), listed({listed({TX(821), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7667), Value(1.0), Value(0.0), Value(0.0)})})); Value{t147171}; }), ({ Obj* t147172 = object(38); copyInto(t147172, mojave_67888); copyInto(t147172, water5_67892); t147172->put(NM(64), TX(7685)); t147172->put(NM(438), add(get(G.LEVEL5_2136, NM(1548), SITE(99675)), Value(10.0))); t147172->put(NM(70), Value(2600.0)); t147172->put(NM(492), Value(5.0)); t147172->put(NM(413), listed({Value(340.0), Value(480.0)})); t147172->put(NM(493), Value(2.6)); t147172->put(NM(303), Value(7.0)); t147172->put(NM(431), Value(55.0)); t147172->put(NM(432), Value(26.0)); t147172->put(NM(152), listed({Value(260.0), Value(1700.0)})); t147172->put(NM(453), Value(0.24)); t147172->put(NM(457), Value(13.0)); t147172->put(NM(288), Value(4.0)); t147172->put(NM(439), add(get(G.LEVEL5_2136, NM(1548), SITE(99676)), Value(6.0))); t147172->put(NM(365), Value((-0.5))); t147172->put(NM(437), made(SHAPE(1644), {get(G.LEVEL5_2136, NM(1548), SITE(99677)), listed({Value(36.0), Value(88.0), Value(116.0)})})); t147172->put(NM(355), get(G.BANK3_2137, NM(1548), SITE(99678))); t147172->put(NM(47), Value(true)); t147172->put(NM(566), get(G.SHAPE3_2145, NM(1548), SITE(99679))); t147172->put(NM(1371), listed({Value(146.0), Value(98.0), Value(78.0)})); t147172->put(NM(318), Value(900.0)); t147172->put(NM(474), Value(1700.0)); t147172->put(NM(1493), Value(0.0)); t147172->put(NM(486), Value(90.0)); t147172->put(NM(381), listed({Value(172.0), Value(128.0), Value(96.0)})); t147172->put(NM(876), listed({listed({Value(182.0), Value(140.0), Value(106.0)}), listed({Value(160.0), Value(114.0), Value(86.0)})})); t147172->put(NM(1436), Value(0.2)); t147172->put(NM(354), listed({Value(152.0), Value(98.0), Value(76.0)})); t147172->put(NM(234), Value(0.34)); t147172->put(NM(111), Value(0.0)); t147172->put(NM(212), listed({listed({TX(7619), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(1879), Value(0.3), Value(0.5), Value(0.08)})})); t147172->put(NM(921), Value(function(w10896, "species", 1, {}, 2))); t147172->put(NM(473), listed({listed({TX(7686), Value(260.0), Value(300.0)}), listed({TX(7687), Value(160.0), Value(235.0)}), listed({TX(7688), Value(130.0), Value(170.0)}), listed({TX(7689), Value(108.0), Value(126.0)}), listed({TX(7690), Value(152.0), Value(210.0)}), listed({TX(7691), Value(108.0), Value(124.0)}), listed({TX(7687), Value(160.0), Value(252.0)}), listed({TX(7688), Value(130.0), Value(170.0)})})); t147172->put(NM(510), listed({listed({TX(6548), Value(2.4)}), listed({TX(7354), Value(1.6)}), listed({TX(7634), Value(1.4)}), listed({TX(6908), Value(0.6)})})); t147172->put(NM(87), listed({listed({TX(7692), Value(1.8), Value(0.0), Value(0.0), Value(0.0), G.day4_2191}), listed({TX(7693), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.day4_2191}), listed({TX(2135), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm8_2195}), listed({TX(7694), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(815), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.day4_2191}), listed({TX(7632), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_2191}), listed({TX(1859), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(661), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2194}), listed({TX(7339), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.day4_2191}), listed({TX(822), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm8_2195}), listed({TX(7695), Value(1.8), Value(0.0), Value(0.0), Value(0.0), Value(function(w10897, "", 1, {}, 2))}), listed({TX(7631), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dusk2_2193}), listed({TX(7580), Value(0.5), Value(0.0), Value(0.0), Value(1.0)})})); t147172->put(NM(1457), listed({listed({TX(7696), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(219), Value(1.0), Value(300.0), Value(420.0), Value(0.0), G.night_2192})})); Value{t147172}; }), ({ Obj* t147173 = object(46); copyInto(t147173, basin2_67887); t147173->put(NM(64), TX(7697)); t147173->put(NM(518), Value(0.15)); t147173->put(NM(497), Value(false)); t147173->put(NM(482), Value(true)); t147173->put(NM(438), Value(2360.0)); t147173->put(NM(70), Value(4200.0)); t147173->put(NM(492), Value(46.0)); t147173->put(NM(413), listed({Value(360.0), Value(540.0)})); t147173->put(NM(493), Value(7.0)); t147173->put(NM(303), Value(7.4)); t147173->put(NM(431), Value(44.0)); t147173->put(NM(432), Value(24.0)); t147173->put(NM(152), listed({Value(220.0), Value(1700.0)})); t147173->put(NM(453), Value(0.3)); t147173->put(NM(457), Value(22.0)); t147173->put(NM(288), Value(4.0)); t147173->put(NM(365), Value(0.1)); t147173->put(NM(486), Value(90.0)); t147173->put(NM(566), get(G.SHAPE3_2145, NM(3068), SITE(99680))); t147173->put(NM(318), Value(1500.0)); t147173->put(NM(474), Value(2400.0)); t147173->put(NM(1371), listed({Value(112.0), Value(118.0), Value(92.0)})); t147173->put(NM(1493), Value(0.4)); t147173->put(NM(1449), Value(true)); t147173->put(NM(439), Value(1200.0)); t147173->put(NM(615), TX(7596)); t147173->put(NM(903), TX(350)); t147173->put(NM(1434), Value(false)); t147173->put(NM(685), listed({Value(2000.0), Value(3050.0), ({ const Value t147174[] = {listed({Value(84.0), Value(106.0), Value(68.0)}), listed({Value(176.0), Value(142.0), Value(66.0)})}; call(G.golden_2138, undefined, t147174, uint32_t(2)); })})); t147173->put(NM(381), ({ const Value t147175[] = {listed({Value(118.0), Value(128.0), Value(74.0)}), listed({Value(156.0), Value(136.0), Value(82.0)})}; call(G.golden_2138, undefined, t147175, uint32_t(2)); })); t147173->put(NM(876), listed({listed({Value(128.0), Value(138.0), Value(80.0)}), listed({Value(112.0), Value(122.0), Value(72.0)})})); t147173->put(NM(1436), Value(0.2)); t147173->put(NM(354), listed({Value(150.0), Value(132.0), Value(116.0)})); t147173->put(NM(212), listed({listed({TX(1879), Value(0.3), Value(0.7), Value(0.1)})})); t147173->put(NM(234), Value(0.74)); t147173->put(NM(111), Value(0.01)); t147173->put(NM(1380), Value(0.24)); t147173->put(NM(1433), listed({Value(156.0), Value(158.0), Value(92.0)})); t147173->put(NM(1448), Value(3000.0)); t147173->put(NM(921), Value(function(w10898, "species", 3, {}, 2))); t147173->put(NM(473), listed({listed({TX(7698), Value(151.0), Value(164.0)}), listed({TX(7699), Value(96.0), Value(103.0), Value(1.0)}), listed({TX(7700), Value(300.0), Value(460.0)}), listed({TX(7701), Value(151.0), Value(164.0)}), listed({TX(7702), Value(96.0), Value(103.0), Value(1.0)}), listed({TX(7703), Value(151.0), Value(170.0)}), listed({TX(7698), Value(151.0), Value(164.0)}), listed({TX(7704), Value(420.0), Value(760.0)})})); t147173->put(NM(510), listed({listed({TX(7705), Value(2.4)}), listed({TX(7354), Value(1.8)}), listed({TX(6551), Value(1.4)}), listed({TX(2099), Value(2.0)})})); t147173->put(NM(467), listed({listed({TX(60), Value(1.6), Value(40.0), Value(110.0), Value(8.0), Value(24.0)})})); t147173->put(NM(87), listed({listed({TX(7706), Value(3.0), Value(60.0), Value(120.0), Value(0.0), G.day4_2191}), listed({TX(7707), Value(2.0), Value(54.0), Value(80.0)}), listed({TX(7708), Value(1.0), Value(56.0), Value(76.0), Value(0.0), G.warm8_2195}), listed({TX(7709), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.fall_2197}), listed({TX(7710), Value(1.4), Value(53.0), Value(55.0)}), listed({TX(7711), Value(2.0), Value(54.0), Value(64.0), Value(0.0), G.snowy5_2196}), listed({TX(7712), Value(1.0), Value(58.0), Value(80.0), Value(0.0), G.snowy5_2196}), listed({TX(7713), Value(1.4), Value(54.0), Value(60.0), Value(0.0), G.summer2_2198}), listed({TX(7714), Value(1.6), Value(54.0), Value(60.0)}), listed({TX(7631), Value(1.4), Value(56.0), Value(66.0), Value(0.0), G.dusk2_2193}), listed({TX(804), Value(1.4), Value(56.0), Value(80.0), Value(0.0), G.dry_2194}), listed({TX(7715), Value(1.0), Value(58.0), Value(100.0), Value(0.0), G.day4_2191}), listed({TX(1859), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(661), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2194}), listed({TX(7716), Value(1.0), Value(62.0), Value(120.0), Value(0.0), G.day4_2191}), listed({TX(7649), Value(1.2), Value(0.0), Value(0.0), Value(1.0), G.dry_2194})})); t147173->put(NM(1457), listed({listed({TX(798), Value(1.0), Value(54.0), Value(58.0), Value(0.0), G.dry_2194}), listed({TX(7717), Value(2.0), Value(54.0), Value(57.0), Value(0.0), G.day4_2191}), listed({TX(7655), Value(1.0), Value(180.0), Value(340.0), Value(0.0), G.dry_2194})})); Value{t147173}; }), ({ Obj* t147176 = object(47); copyInto(t147176, basin2_67887); copyInto(t147176, water5_67892); t147176->put(NM(64), TX(7718)); t147176->put(NM(518), Value(1.01)); t147176->put(NM(497), Value(false)); t147176->put(NM(482), Value(false)); t147176->put(NM(438), add(get(G.LEVEL5_2136, NM(1554), SITE(99681)), Value(9.0))); t147176->put(NM(70), Value(2600.0)); t147176->put(NM(492), Value(5.0)); t147176->put(NM(413), listed({Value(340.0), Value(470.0)})); t147176->put(NM(493), Value(2.6)); t147176->put(NM(303), Value(6.0)); t147176->put(NM(431), Value(55.0)); t147176->put(NM(432), Value(26.0)); t147176->put(NM(152), listed({Value(240.0), Value(1600.0)})); t147176->put(NM(453), Value(0.24)); t147176->put(NM(457), Value(14.0)); t147176->put(NM(288), Value(3.0)); t147176->put(NM(439), add(get(G.LEVEL5_2136, NM(1554), SITE(99682)), Value(5.0))); t147176->put(NM(365), Value(0.1)); t147176->put(NM(486), Value(80.0)); t147176->put(NM(437), made(SHAPE(1644), {get(G.LEVEL5_2136, NM(1554), SITE(99683)), listed({Value(30.0), Value(98.0), Value(122.0)})})); t147176->put(NM(355), get(G.BANK3_2137, NM(1554), SITE(99684))); t147176->put(NM(3069), Value(true)); t147176->put(NM(566), get(G.SHAPE3_2145, NM(1554), SITE(99685))); t147176->put(NM(1371), listed({Value(122.0), Value(122.0), Value(116.0)})); t147176->put(NM(318), Value(900.0)); t147176->put(NM(474), Value(1700.0)); t147176->put(NM(1493), Value(0.1)); t147176->put(NM(615), TX(7596)); t147176->put(NM(1434), Value(false)); t147176->put(NM(903), TX(350)); t147176->put(NM(381), listed({Value(128.0), Value(118.0), Value(86.0)})); t147176->put(NM(876), listed({listed({Value(118.0), Value(116.0), Value(76.0)}), listed({Value(142.0), Value(130.0), Value(100.0)})})); t147176->put(NM(1436), Value(0.16)); t147176->put(NM(354), listed({Value(168.0), Value(162.0), Value(152.0)})); t147176->put(NM(685), listed({add(get(G.LEVEL5_2136, NM(1554), SITE(99686)), Value(20.0)), Value(2560.0), listed({Value(62.0), Value(82.0), Value(58.0)})})); t147176->put(NM(234), Value(0.52)); t147176->put(NM(111), Value(0.05)); t147176->put(NM(212), Value(array())); t147176->put(NM(1433), listed({Value(150.0), Value(148.0), Value(92.0)})); t147176->put(NM(1448), Value(2700.0)); t147176->put(NM(921), Value(function(w10899, "species", 1, {}, 2))); t147176->put(NM(473), listed({listed({TX(7719), Value(500.0), Value(900.0)}), listed({TX(7720), Value(175.0), Value(250.0)}), listed({TX(7721), Value(151.0), Value(170.0)}), listed({TX(7722), Value(160.0), Value(250.0)}), listed({TX(7723), Value(500.0), Value(900.0)}), listed({TX(7720), Value(170.0), Value(252.0)}), listed({TX(7724), Value(500.0), Value(900.0)}), listed({TX(7719), Value(500.0), Value(900.0)}), listed({TX(7704), Value(700.0), Value(1200.0)})})); t147176->put(NM(510), listed({listed({TX(6548), Value(1.6)}), listed({TX(7705), Value(1.8)}), listed({TX(7354), Value(1.2)}), listed({TX(6551), Value(1.4)}), listed({TX(2099), Value(1.4)})})); t147176->put(NM(87), listed({listed({TX(7725), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm8_2195}), listed({TX(7726), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm8_2195}), listed({TX(1157), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(7727), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2194}), listed({TX(7628), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(7728), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snowy5_2196}), listed({TX(7711), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.snowy5_2196}), listed({TX(1859), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(661), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2194}), listed({TX(7339), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_2191}), listed({TX(7707), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7693), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_2191}), listed({TX(7695), Value(1.2), Value(0.0), Value(0.0), Value(0.0), Value(function(w10900, "", 1, {}, 2))}), listed({TX(7729), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.day4_2191}), listed({TX(7631), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dusk2_2193})})); t147176->put(NM(1457), listed({listed({TX(7663), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2194}), listed({TX(798), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2194})})); Value{t147176}; }), ({ Obj* t147177 = object(32); copyInto(t147177, mojave_67888); t147177->put(NM(64), TX(7730)); t147177->put(NM(438), Value(700.0)); t147177->put(NM(70), Value(12000.0)); t147177->put(NM(492), Value(8.0)); t147177->put(NM(413), listed({Value(900.0), Value(1500.0)})); t147177->put(NM(493), Value(1.4)); t147177->put(NM(303), Value(3.4)); t147177->put(NM(152), listed({Value(3500.0), Value(12000.0)})); t147177->put(NM(453), Value(0.8)); t147177->put(NM(457), Value(24.0)); t147177->put(NM(288), Value(5.0)); t147177->put(NM(1096), Value(false)); t147177->put(NM(353), Value(true)); t147177->put(NM(1493), Value(1.0)); t147177->put(NM(566), get(G.SHAPE3_2145, NM(3070), SITE(99687))); t147177->put(NM(318), Value(1500.0)); t147177->put(NM(474), Value(2300.0)); t147177->put(NM(903), TX(350)); t147177->put(NM(1371), listed({Value(142.0), Value(112.0), Value(94.0)})); t147177->put(NM(467), Value(array())); t147177->put(NM(381), listed({Value(192.0), Value(168.0), Value(132.0)})); t147177->put(NM(876), listed({listed({Value(204.0), Value(184.0), Value(150.0)}), listed({Value(180.0), Value(154.0), Value(118.0)})})); t147177->put(NM(234), Value(0.26)); t147177->put(NM(111), Value(0.0)); t147177->put(NM(1380), Value(0.0)); t147177->put(NM(212), listed({listed({TX(7619), Value(0.5), Value(1.1), Value(0.08)}), listed({TX(1879), Value(0.3), Value(0.5), Value(0.08)})})); t147177->put(NM(921), Value(function(w10901, "species", 1, {}, 2))); t147177->put(NM(473), listed({listed({TX(7731), Value(230.0), Value(380.0), Value(1.0)}), listed({TX(7732), Value(260.0), Value(420.0), Value(1.0)}), listed({TX(7733), Value(300.0), Value(460.0), Value(1.0)}), listed({TX(7734), Value(420.0), Value(760.0)}), listed({TX(7731), Value(260.0), Value(420.0), Value(1.0)}), listed({TX(7735), Value(200.0), Value(340.0), Value(1.0)}), listed({TX(7736), Value(380.0), Value(620.0), Value(1.0)}), listed({TX(7604), Value(1700.0), Value(2700.0)})})); t147177->put(NM(510), listed({listed({TX(6907), Value(2.4)}), listed({TX(7605), Value(1.4)}), listed({TX(7354), Value(1.0)}), listed({TX(7634), Value(1.4)}), listed({TX(6908), Value(1.0)})})); t147177->put(NM(87), listed({listed({TX(7737), Value(2.4), Value(0.0), Value(0.0), Value(1.0), G.day4_2191}), listed({TX(7738), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7617), Value(3.0), Value(200.0), Value(300.0), Value(0.0), G.day4_2191}), listed({TX(7739), Value(1.4), Value(56.0), Value(64.0)}), listed({TX(7740), Value(1.4), Value(56.0), Value(62.0)}), listed({TX(7741), Value(1.0), Value(60.0), Value(80.0), Value(0.0), G.dry_2194}), listed({TX(1023), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(822), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm8_2195}), listed({TX(821), Value(1.0), Value(54.0), Value(74.0)}), listed({TX(7580), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1862), Value(0.8), Value(57.0), Value(74.0)}), listed({TX(1844), Value(1.4), Value(200.0), Value(380.0), Value(0.0), G.dry_2194}), listed({TX(7612), Value(1.4), Value(300.0), Value(700.0), Value(0.0), Value(function(w10902, "", 1, {}, 2))}), listed({TX(1859), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6819), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night_2192}), listed({TX(7613), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.night_2192})})); t147177->put(NM(1457), listed({listed({TX(219), Value(4.0), Value(300.0), Value(600.0), Value(0.0), G.night_2192}), listed({TX(7742), Value(1.6), Value(60.0), Value(70.0), Value(0.0), G.day4_2191}), listed({TX(7743), Value(1.6), Value(180.0), Value(300.0), Value(0.0), G.dry_2194})})); Value{t147177}; }), ({ Obj* t147178 = object(35); copyInto(t147178, get(old3_67885, NM(3071), SITE(99688))); t147178->put(NM(64), TX(7744)); t147178->put(NM(518), Value(0.15)); t147178->put(NM(438), Value(1420.0)); t147178->put(NM(70), Value(5000.0)); t147178->put(NM(492), Value(60.0)); t147178->put(NM(413), listed({Value(420.0), Value(680.0)})); t147178->put(NM(493), Value(7.0)); t147178->put(NM(303), Value(7.4)); t147178->put(NM(431), Value(44.0)); t147178->put(NM(432), Value(24.0)); t147178->put(NM(152), listed({Value(300.0), Value(2400.0)})); t147178->put(NM(453), Value(0.36)); t147178->put(NM(457), Value(20.0)); t147178->put(NM(288), Value(4.0)); t147178->put(NM(3072), Value(true)); t147178->put(NM(486), Value(90.0)); t147178->put(NM(566), ({ const Value t147179[] = {made(SHAPE(1687), {Value(700.0), Value(1200.0), Value(0.034), Value(5200.0), Value(4.0)})}; call(plain11_67886, undefined, t147179, uint32_t(1)); })); t147178->put(NM(318), Value(1300.0)); t147178->put(NM(474), Value(2100.0)); t147178->put(NM(1371), listed({Value(148.0), Value(104.0), Value(84.0)})); t147178->put(NM(1449), Value(true)); t147178->put(NM(903), TX(350)); t147178->put(NM(365), Value((-0.44))); t147178->put(NM(381), listed({Value(162.0), Value(120.0), Value(90.0)})); t147178->put(NM(876), listed({listed({Value(174.0), Value(134.0), Value(102.0)}), listed({Value(148.0), Value(106.0), Value(80.0)}), listed({Value(150.0), Value(132.0), Value(104.0)})})); t147178->put(NM(354), listed({Value(166.0), Value(104.0), Value(78.0)})); t147178->put(NM(234), Value(0.6)); t147178->put(NM(111), Value(0.03)); t147178->put(NM(1380), Value(0.42)); t147178->put(NM(921), Value(function(w10903, "species", 1, {}, 2))); t147178->put(NM(473), listed({listed({TX(7745), Value(1810.0), Value(1900.0)}), listed({TX(7746), Value(520.0), Value(900.0)}), listed({TX(7747), Value(260.0), Value(460.0)}), listed({TX(7748), Value(151.0), Value(164.0)}), listed({TX(7749), Value(700.0), Value(1200.0)}), listed({TX(7627), Value(170.0), Value(340.0)}), listed({TX(7745), Value(1810.0), Value(1900.0)}), listed({TX(7746), Value(560.0), Value(900.0)}), listed({TX(7747), Value(280.0), Value(480.0)}), listed({TX(7750), Value(100.0), Value(180.0), Value(1.0)})})); t147178->put(NM(467), listed({listed({TX(60), Value(1.0), Value(50.0), Value(140.0), Value(10.0), Value(30.0)}), listed({TX(47), Value(0.5), Value(120.0), Value(340.0)})})); t147178->put(NM(87), listed({listed({TX(7751), Value(2.0), Value(56.0), Value(62.0), Value(0.0), G.day4_2191}), listed({TX(7752), Value(2.0), Value(54.0), Value(58.0)}), listed({TX(7753), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7754), Value(1.8), Value(0.0), Value(0.0), Value(1.0), G.day4_2191}), listed({TX(7755), Value(1.4), Value(58.0), Value(76.0)}), listed({TX(7756), Value(1.6), Value(53.0), Value(58.0)}), listed({TX(815), Value(1.6), Value(54.0), Value(90.0), Value(0.0), G.day4_2191}), listed({TX(1859), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(997), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1862), Value(1.2), Value(57.0), Value(74.0)}), listed({TX(1857), Value(1.0), Value(58.0), Value(68.0)}), listed({TX(7757), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_2191}), listed({TX(821), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(7634), Value(0.8), Value(54.0), Value(64.0), Value(0.0), G.day4_2191}), listed({TX(7580), Value(0.5), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7758), Value(1.4), Value(54.0), Value(58.0), Value(0.0), G.dry_2194}), listed({TX(661), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.dry_2194})})); t147178->put(NM(1457), listed({listed({TX(7759), Value(2.0), Value(700.0), Value(1200.0), Value(0.0), G.dry_2194}), listed({TX(7760), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7761), Value(1.0), Value(54.0), Value(60.0)})})); Value{t147178}; }), ({ Obj* t147180 = object(32); copyInto(t147180, buttes2_67889); t147180->put(NM(64), TX(7762)); t147180->put(NM(438), Value(1660.0)); t147180->put(NM(70), Value(6000.0)); t147180->put(NM(492), Value(36.0)); t147180->put(NM(413), listed({Value(480.0), Value(800.0)})); t147180->put(NM(493), Value(5.0)); t147180->put(NM(152), listed({Value(700.0), Value(3600.0)})); t147180->put(NM(453), Value(0.46)); t147180->put(NM(457), Value(25.0)); t147180->put(NM(288), Value(5.0)); t147180->put(NM(1539), Value(0.0)); t147180->put(NM(1186), Value(true)); t147180->put(NM(566), get(G.SHAPE3_2145, NM(3065), SITE(99689))); t147180->put(NM(318), Value(1700.0)); t147180->put(NM(474), Value(2700.0)); t147180->put(NM(1371), listed({Value(156.0), Value(108.0), Value(100.0)})); t147180->put(NM(1493), Value(0.1)); t147180->put(NM(381), listed({Value(186.0), Value(162.0), Value(140.0)})); t147180->put(NM(876), listed({listed({Value(196.0), Value(174.0), Value(154.0)}), listed({Value(170.0), Value(138.0), Value(122.0)}), listed({Value(160.0), Value(134.0), Value(128.0)})})); t147180->put(NM(354), listed({Value(172.0), Value(128.0), Value(116.0)})); t147180->put(NM(212), listed({listed({TX(1879), Value(0.2), Value(0.5), Value(0.07)})})); t147180->put(NM(234), Value(0.16)); t147180->put(NM(1380), Value(0.0)); t147180->put(NM(111), Value(0.0)); t147180->put(NM(1433), listed({Value(176.0), Value(156.0), Value(104.0)})); t147180->put(NM(921), Value(function(w10904, "species", 1, {}, 2))); t147180->put(NM(467), listed({listed({TX(60), Value(0.8), Value(50.0), Value(120.0), Value(8.0), Value(18.0)})})); t147180->put(NM(473), listed({listed({TX(7763), Value(130.0), Value(220.0)}), listed({TX(7764), Value(96.0), Value(104.0), Value(1.0)}), listed({TX(7765), Value(96.0), Value(103.0)}), listed({TX(7766), Value(110.0), Value(180.0), Value(1.0)}), listed({TX(7763), Value(150.0), Value(260.0)}), listed({TX(7767), Value(151.0), Value(166.0)}), listed({TX(7642), Value(151.0), Value(168.0)})})); t147180->put(NM(510), listed({listed({TX(7354), Value(2.0)}), listed({TX(7634), Value(1.6)}), listed({TX(7705), Value(1.4)}), listed({TX(6551), Value(1.6)})})); t147180->put(NM(87), listed({listed({TX(7768), Value(4.0), Value(53.0), Value(62.0)}), listed({TX(7769), Value(2.0), Value(54.0), Value(62.0), Value(0.0), G.dry_2194}), listed({TX(7770), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2194}), listed({TX(7771), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2194}), listed({TX(7772), Value(2.0), Value(53.0), Value(58.0), Value(0.0), G.warm8_2195}), listed({TX(517), Value(2.0), Value(60.0), Value(120.0), Value(0.0), G.day4_2191}), listed({TX(7545), Value(2.0), Value(64.0), Value(130.0), Value(0.0), G.day4_2191}), listed({TX(661), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2194}), listed({TX(7653), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2194}), listed({TX(7716), Value(1.0), Value(62.0), Value(120.0), Value(0.0), G.day4_2191}), listed({TX(1859), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7760), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6819), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night_2192}), listed({TX(1023), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(821), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(7339), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.day4_2191})})); t147180->put(NM(1457), listed({listed({TX(7636), Value(2.4), Value(57.0), Value(64.0)}), listed({TX(7616), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_2194}), listed({TX(7655), Value(1.0), Value(180.0), Value(340.0), Value(0.0), G.dry_2194})})); Value{t147180}; }), ({ Obj* t147181 = object(38); copyInto(t147181, basin2_67887); t147181->put(NM(64), TX(7773)); t147181->put(NM(497), Value(false)); t147181->put(NM(365), Value(0.1)); t147181->put(NM(438), Value(1500.0)); t147181->put(NM(70), Value(9000.0)); t147181->put(NM(492), Value(10.0)); t147181->put(NM(413), listed({Value(760.0), Value(1200.0)})); t147181->put(NM(493), Value(1.6)); t147181->put(NM(303), Value(4.0)); t147181->put(NM(152), listed({Value(1800.0), Value(8000.0)})); t147181->put(NM(453), Value(0.74)); t147181->put(NM(457), Value(18.0)); t147181->put(NM(288), Value(3.4)); t147181->put(NM(60), Value(0.6)); t147181->put(NM(1493), Value(0.8)); t147181->put(NM(3073), Value(true)); t147181->put(NM(566), get(G.SHAPE3_2145, NM(3070), SITE(99690))); t147181->put(NM(318), Value(1200.0)); t147181->put(NM(474), Value(2000.0)); t147181->put(NM(903), TX(350)); t147181->put(NM(1434), Value(false)); t147181->put(NM(1371), listed({Value(128.0), Value(108.0), Value(94.0)})); t147181->put(NM(615), TX(1849)); t147181->put(NM(486), Value(100.0)); t147181->put(NM(381), listed({Value(146.0), Value(138.0), Value(96.0)})); t147181->put(NM(876), listed({listed({Value(104.0), Value(138.0), Value(60.0)}), listed({Value(118.0), Value(148.0), Value(66.0)}), listed({Value(168.0), Value(154.0), Value(104.0)}), listed({Value(92.0), Value(126.0), Value(58.0)})})); t147181->put(NM(1436), Value(0.72)); t147181->put(NM(234), Value(0.22)); t147181->put(NM(111), Value(0.1)); t147181->put(NM(1380), Value(0.0)); t147181->put(NM(212), listed({listed({TX(1879), Value(0.3), Value(0.7), Value(0.05)})})); t147181->put(NM(1433), listed({Value(146.0), Value(156.0), Value(84.0)})); t147181->put(NM(921), Value(function(w10905, "species", 1, {}, 2))); t147181->put(NM(473), listed({listed({TX(7774), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(7775), Value(90.0), Value(140.0), Value(1.0)}), listed({TX(7776), Value(150.0), Value(230.0), Value(1.0)}), listed({TX(7777), Value(110.0), Value(180.0), Value(1.0)}), listed({TX(7778), Value(90.0), Value(130.0), Value(1.0)}), listed({TX(7774), Value(120.0), Value(190.0), Value(1.0)}), listed({TX(7779), Value(160.0), Value(260.0), Value(1.0)}), listed({TX(7780), Value(92.0), Value(150.0), Value(1.0)})})); t147181->put(NM(510), listed({listed({TX(6551), Value(2.0)}), listed({TX(7354), Value(2.0)}), listed({TX(6550), Value(1.6)}), listed({TX(7781), Value(1.4)}), listed({TX(7383), Value(1.4)})})); t147181->put(NM(87), listed({listed({TX(7782), Value(1.8), Value(60.0), Value(90.0), Value(0.0), G.dry_2194}), listed({TX(7783), Value(1.6), Value(64.0), Value(100.0), Value(0.0), G.summer2_2198}), listed({TX(7784), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.summer2_2198}), listed({TX(7785), Value(1.6), Value(58.0), Value(80.0), Value(0.0), G.dry_2194}), listed({TX(7786), Value(2.0), Value(58.0), Value(90.0), Value(0.0), G.day4_2191}), listed({TX(7787), Value(2.4), Value(60.0), Value(120.0), Value(0.0), G.day4_2191}), listed({TX(7788), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_2191}), listed({TX(7789), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.warm8_2195}), listed({TX(7790), Value(2.0), Value(54.0), Value(66.0)}), listed({TX(7791), Value(1.2), Value(54.0), Value(58.0)}), listed({TX(7683), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1859), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7792), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7793), Value(1.6), Value(58.0), Value(100.0), Value(0.0), G.day4_2191}), listed({TX(1855), Value(1.6), Value(70.0), Value(140.0)}), listed({TX(7794), Value(1.0), Value(54.0), Value(60.0), Value(0.0), G.warm8_2195})})); t147181->put(NM(1457), listed({listed({TX(1842), Value(2.0), Value(120.0), Value(200.0), Value(0.0), G.dry_2194}), listed({TX(7795), Value(1.6), Value(54.0), Value(57.0), Value(0.0), G.day4_2191}), listed({TX(7796), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry_2194})})); Value{t147181}; })});
}
// people3 68258
Value w10935(const Call& c) { Globals& G = *now_; (void)c;     Value K_68019 = c[0]; Value i_68020 = c[1]; Value z_68021 = c[2]; Value l_68022 = c[3]; 
if (!truthy(({ const Value t147305[] = {K_68019}; call(G.day6_2234, undefined, t147305, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t147306 = l_68022; ({ const Value t147307[] = {Value(function(w10936, "", 2, {K_68019, i_68020, z_68021}, 2))}; invoke(t147306, NM(21), SITE(99735), t147307, uint32_t(1)); }); });
return undefined;
}
// function 68398
Value w10957(const Call& c) { (void)c;   const double x_68146 = num(c.fn->held_()[0]); const double d_68145 = num(c.fn->held_()[1]);  const Value t147609 = listOf(c[0]); Value a2_68154 = element(t147609, 0.0); Value b_68155 = element(t147609, 1.0); 
return listed({Value((x_68146 + (num(a2_68154) * d_68145))), Value((num(b_68155) - 0.4))});
}
// function 68462
Value w10962(const Call& c) { (void)c;     Value p_68194 = c[0]; Value q2_68195 = c[1]; 
return Value(({ Value t147699 = element(q2_68195, 1.0); (num(t147699) - num(element(p_68194, 1.0))); }));
}
// function 69129
Value w11020(const Call& c) { (void)c;   const Value a2_68580 = c.fn->held_()[0];  Value e_68581 = c[0]; 
return listed({listed({Value((num(a2_68580) - (0.6 * std::cos((num(e_68581) * 1.047))))), Value((0.6 - (0.6 * std::sin((num(e_68581) * 1.047)))))}), listed({add(a2_68580, Value((0.6 * std::cos((num(e_68581) * 1.047))))), Value((0.6 + (0.6 * std::sin((num(e_68581) * 1.047)))))})});
}
// haulroad 69462
Value w11051(const Call& c) { Globals& G = *now_; (void)c;     Value K_68785 = c[0]; Value i_68786 = c[1]; Value T5_68787 = c[2]; 
Value P15_68788 = ({ const Value t149453[] = {K_68785, T5_68787, made(SHAPE(209), {Value((less(({ const Value t149454 = T5_68787; ({ const Value t149455[] = {Value(1.0)}; invoke(t149454, NM(152), SITE(101010), t149455, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2233, undefined, t149453, uint32_t(3)); });
(void)({ const Value t149456 = P15_68788; ({ const Value t149457[] = {listed({listed({Value((-90.0)), Value((-4.0))}), listed({Value((-84.0)), Value(3.6)}), listed({Value(84.0), Value(5.6)}), listed({Value(92.0), Value((-4.0))})}), ({ const Value t149458 = K_68785; ({ const Value t149459[] = {listed({Value(186.0), Value(146.0), Value(112.0)}), Value(0.7)}; invoke(t149458, NM(296), SITE(101011), t149459, uint32_t(2)); }); })}; invoke(t149456, NM(260), SITE(101012), t149457, uint32_t(2)); }); });
(void)({ const Value t149460 = P15_68788; ({ const Value t149461[] = {listed({listed({listed({Value((-84.0)), Value(3.6)}), listed({Value(84.0), Value(5.6)})})}), ({ const Value t149462 = K_68785; ({ const Value t149463[] = {({ const Value t149464 = get(K_68785, NM(186), SITE(101013)); ({ const Value t149465[] = {listed({Value(140.0), Value(100.0), Value(76.0)})}; invoke(t149464, NM(282), SITE(101014), t149465, uint32_t(1)); }); }), Value(0.6)}; invoke(t149462, NM(248), SITE(101015), t149463, uint32_t(2)); }); }), Value(1.0)}; invoke(t149460, NM(261), SITE(101016), t149461, uint32_t(3)); }); });
{ double e_68789 = 0.0;
for (; (e_68789 < 2.0); (e_68789 = (e_68789 + 1.0))) {
{
double d_68790 = (truthy(e_68789) ? (-1.0) : 1.0); Value x_68791 = ({ const Value t149467[] = {K_68785, Value(250.0), Value(6.0), ({ const Value t149468 = T5_68787; ({ const Value t149469[] = {Value((3.0 + e_68789))}; invoke(t149468, NM(152), SITE(101017), t149469, uint32_t(1)); }); }), Value(d_68790)}; call(G.run_428, undefined, t149467, uint32_t(5)); });
if ((std::fabs(num(x_68791)) > 82.0)) {
continue;
}
double al_68792 = (1.0 - num(({ const Value t149470[] = {Value(std::fabs(num(x_68791))), Value(66.0), Value(82.0)}; call(G.ease_227, undefined, t149470, uint32_t(3)); })));
(void)({ const Value t149471 = get(K_68785, NM(154), SITE(101018)); const Value t149473 = get(t149471, NM(45), SITE(101019)); const double t149474 = (num(t149473) * al_68792); set(t149471, NM(45), Value(t149474), SITE(101020)); t149474; });
(void)({ double t149475 = (4.6 + (num(x_68791) * 0.012)); f2657(P15_68788, x_68791, t149475, d_68790, !truthy(e_68789)); });
(void)({ const Value t149476 = get(K_68785, NM(154), SITE(101021)); const Value t149478 = get(t149476, NM(45), SITE(101022)); const double t149479 = (num(t149478) / ({ const double t149480 = al_68792; truthy(t149480) ? t149480 : 1.0; })); set(t149476, NM(45), Value(t149479), SITE(101023)); t149479; });
}
} }
(void)({ const Value t149481 = P15_68788; ({ const Value t149482[] = {Value(58.0), Value(5.0), Value(3.0), Value(3.4), listed({Value(206.0), Value(200.0), Value(184.0)})}; invoke(t149481, NM(107), SITE(101024), t149482, uint32_t(5)); }); });
(void)({ const Value t149483 = P15_68788; ({ const Value t149484[] = {Value(59.5), Value(9.0), Value(2.4), listed({Value(250.0), Value(240.0), Value(210.0)})}; invoke(t149483, NM(272), SITE(101025), t149484, uint32_t(4)); }); });
return undefined;
}
// function 69685
Value w11074(const Call& c) { (void)c;   const double a2_68928 = num(c.fn->held_()[0]);  Value __68929 = c[0]; Value e_68930 = c[1]; 
return listed({listed({Value((a2_68928 + (num(e_68930) * 4.86))), Value(0.0)}), listed({Value((a2_68928 + (num(e_68930) * 4.86))), Value(4.4)})});
}
// function 70153
Value w11136(const Call& c) { (void)c;     Value a2_69265 = c[0]; 
return listed({listed({a2_69265, Value(1.02)}), listed({a2_69265, Value(1.36)})});
}
// bearbin 70512
Value w11174(const Call& c) { (void)c;     Value K_69472 = c[0]; Value q2_69473 = c[1]; Value T5_69474 = c[2]; 
Value P15_69475 = f128(K_69472, T5_69474, undefined);
(void)({ const Value t151161 = P15_69475; ({ const Value t151162[] = {Value((-1.0)), Value(0.0), Value(2.0), Value(1.4), listed({Value(110.0), Value(84.0), Value(64.0)})}; invoke(t151161, NM(107), SITE(102099), t151162, uint32_t(5)); }); });
(void)({ const Value t151163 = P15_69475; ({ const Value t151164[] = {Value((-1.1)), Value(1.4), Value(2.2), Value(0.14), listed({Value(88.0), Value(68.0), Value(54.0)})}; invoke(t151163, NM(107), SITE(102100), t151164, uint32_t(5)); }); });
(void)({ const Value t151165 = P15_69475; ({ const Value t151166[] = {TX(7919), Value((-0.3)), Value(0.72), Value(0.44), listed({Value(236.0), Value(206.0), Value(110.0)})}; invoke(t151165, NM(37), SITE(102101), t151166, uint32_t(5)); }); });
(void)({ const Value t151167 = P15_69475; ({ const Value t151168[] = {listed({listed({listed({Value((-1.0)), Value(0.5)}), listed({Value(1.0), Value(0.5)})})}), listed({Value(88.0), Value(68.0), Value(54.0)}), Value(1.0)}; invoke(t151167, NM(261), SITE(102102), t151168, uint32_t(3)); }); });
{ double e_69476 = 0.0;
for (; (e_69476 < 3.0); (e_69476 = (e_69476 + 1.0))) {
(void)({ const Value t151170 = P15_69475; ({ const Value t151171[] = {listed({listed({listed({Value((0.5 + (e_69476 * 0.13))), Value(1.2)}), listed({Value((0.42 + (e_69476 * 0.13))), Value(0.6)})})}), listed({Value(190.0), Value(160.0), Value(130.0)}), Value(0.8)}; invoke(t151170, NM(261), SITE(102103), t151171, uint32_t(3)); }); });
} }
return undefined;
}
// roadcyclists 70520
Value w11175(const Call& c) { Globals& G = *now_; (void)c;     Value K_69477 = c[0]; Value q2_69478 = c[1]; Value T5_69479 = c[2]; 
Value P15_69480 = f128(K_69477, T5_69479, undefined);
(void)({ const Value t151172 = P15_69480; ({ const Value t151173[] = {({ Arr* t151174 = array(2); t151174->push(listed({listed({Value((-3.6)), Value(0.96)}), listed({Value(3.2), Value(0.96)})})); spread(t151174, ({ const Value t151175 = listed({Value((-3.4)), Value((-1.2)), Value(1.0), Value(3.0)}); ({ const Value t151176[] = {Value(function(w11176, "", 1, {}, 2))}; invoke(t151175, NM(16), SITE(102104), t151176, uint32_t(1)); }); })); Value{t151174}; }), listed({Value(134.0), Value(108.0), Value(84.0)}), Value(Jmax(1.4, (0.09 * num(get(T5_69479, NM(250), SITE(102105))))))}; invoke(t151172, NM(261), SITE(102106), t151173, uint32_t(3)); }); });
{ double e_69482 = 0.0;
for (; (e_69482 < 3.0); (e_69482 = (e_69482 + 1.0))) {
{
double a2_69483 = ((-2.4) + (e_69482 * 2.2));
(void)({ const Value t151178 = P15_69480; ({ const Value t151179[] = {Value((a2_69483 - 0.5)), Value(0.34), Value(0.34), null}; invoke(t151178, NM(246), SITE(102107), t151179, uint32_t(4)); }); });
(void)({ const Value t151180 = P15_69480; ({ const Value t151181[] = {Value((a2_69483 + 0.5)), Value(0.34), Value(0.34), null}; invoke(t151180, NM(246), SITE(102108), t151181, uint32_t(4)); }); });
(void)({ const Value t151182 = P15_69480; ({ const Value t151183[] = {listed({listed({listed({Value((a2_69483 - 0.5)), Value(0.34)}), listed({Value((a2_69483 - 0.15)), Value(0.85)}), listed({Value((a2_69483 + 0.38)), Value(0.85)}), listed({Value((a2_69483 + 0.5)), Value(0.34)})}), listed({listed({Value((a2_69483 - 0.15)), Value(0.85)}), listed({Value(a2_69483), Value(0.32)}), listed({Value((a2_69483 + 0.38)), Value(0.85)})})}), ({ Value t151184 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(120.0), Value(170.0)}), listed({Value(230.0), Value(180.0), Value(60.0)})}); element(t151184, e_69482); }), Value(1.4)}; invoke(t151182, NM(261), SITE(102109), t151183, uint32_t(3)); }); });
(void)({ const Value t151185 = P15_69480; ({ const Value t151186[] = {listed({listed({listed({Value((a2_69483 - 0.15)), Value(0.85)}), listed({Value((a2_69483 - 0.19)), Value(0.98)})}), listed({listed({Value((a2_69483 - 0.3)), Value(0.98)}), listed({Value((a2_69483 - 0.06)), Value(0.99)})}), listed({listed({Value((a2_69483 + 0.38)), Value(0.85)}), listed({Value((a2_69483 + 0.36)), Value(0.98)}), listed({Value((a2_69483 + 0.54)), Value(0.96)}), listed({Value((a2_69483 + 0.52)), Value(0.84)})})}), get(P15_69480, NM(254), SITE(102110)), Value(1.1)}; invoke(t151185, NM(261), SITE(102111), t151186, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t151187[] = {K_69477}; call(G.out5_2256, undefined, t151187, uint32_t(1)); }))) {
{
(void)({ const Value t151188[] = {K_69477, q2_69478, Value(4.0), made(SHAPE(1740), {Value((-1.0)), TX(664), Value(4.0), TX(7920), TX(7468)})}; call(G.one4_2259, undefined, t151188, uint32_t(4)); });
(void)({ const Value t151189[] = {K_69477, q2_69478, Value(4.9), made(SHAPE(1741), {Value((-1.0)), Value(4.0), TX(7921), TX(7922)}), Value(1.0)}; call(G.one4_2259, undefined, t151189, uint32_t(5)); });
(void)({ const Value t151190[] = {K_69477, q2_69478, Value((-4.0)), made(SHAPE(1742), {Value(1.0), TX(63), Value(4.0), TX(6694)}), Value(2.0)}; call(G.one4_2259, undefined, t151190, uint32_t(5)); });
}
}
return undefined;
}
// hardhats 70667
Value w11194(const Call& c) { Globals& G = *now_; (void)c;     Value K_69564 = c[0]; Value q2_69565 = c[1]; Value T5_69566 = c[2]; 
(void)({ const Value t151368[] = {K_69564, q2_69565, Value((-4.4)), TX(1338), Value(5.6), TX(2139)}; call(G.lying2_2264, undefined, t151368, uint32_t(6)); });
{ double e_69567 = 0.0;
for (; (e_69567 < 4.0); (e_69567 = (e_69567 + 1.0))) {
(void)({ const Value t151370[] = {K_69564, q2_69565, Value((0.4 + (e_69567 * 1.1))), made(SHAPE(1745), {Value((truthy(double(i32(e_69567) & i32(1.0))) ? (-1.0) : 1.0)), Value(4.0), ({ Value t151371 = listed({TX(7941), TX(7850), TX(7938), TX(7941)}); element(t151371, e_69567); }), ({ Value t151372 = listed({TX(7938), TX(7939)}); element(t151372, double(i32(e_69567) & i32(1.0))); }), ((e_69567 == 1.0) ? TX(664) : ({ 0.0; undefined; })), ((e_69567 == 3.0) ? TX(63) : ({ 0.0; undefined; }))}), Value(e_69567)}; call(G.one4_2259, undefined, t151370, uint32_t(5)); });
} }
return undefined;
}
// cropduster 70890
Value w11220(const Call& c) { Globals& G = *now_; (void)c;     Value K_69720 = c[0]; Value q2_69721 = c[1]; Value T5_69722 = c[2]; 
Value D10_69723 = ({ const Value t151749[] = {({ Value t151752 = get(K_69720, NM(148), SITE(102447)); add(t151752, Value((num(({ const Value t151750 = T5_69722; ({ const Value t151751[] = {Value(1.0)}; invoke(t151750, NM(152), SITE(102448), t151751, uint32_t(1)); }); })) * 60.0))); })}; call(G.duster_2230, undefined, t151749, uint32_t(1)); }); Value z_69724 = ({ Value t151753 = get(q2_69721, NM(133), SITE(102449)); add(t151753, get(D10_69723, NM(879), SITE(102450))); }); Value x_69725 = ({ const Value t151754 = K_69720; ({ const Value t151755[] = {({ Value t151756 = get(q2_69721, NM(77), SITE(102451)); add(t151756, get(D10_69723, NM(7), SITE(102452))); }), z_69724}; invoke(t151754, NM(311), SITE(102453), t151755, uint32_t(2)); }); }); Value y_69726 = ({ const Value t151757 = K_69720; ({ const Value t151758[] = {({ Value t151760 = ({ const Value t151759[] = {K_69720, get(q2_69721, NM(77), SITE(102454)), z_69724}; call(G.floorOf_2231, undefined, t151759, uint32_t(3)); }); add(t151760, get(D10_69723, NM(665), SITE(102455))); }), z_69724}; invoke(t151757, NM(312), SITE(102456), t151758, uint32_t(2)); }); }); Value k_69727 = ({ const Value t151761[] = {get(D10_69723, NM(197), SITE(102457)), Value(0.3)}; call(G.broad_2229, undefined, t151761, uint32_t(2)); }); Value P15_69728 = ({ Value t151763 = ({ Obj* t151762 = object(3); copyInto(t151762, T5_69722); t151762->put(NM(7), Value(0.0)); t151762->put(NM(8), Value(0.0)); Value{t151762}; }); f128(K_69720, t151763, made(SHAPE(209), {k_69727})); });
if ((less(x_69725, Value(({ Value t151764 = get(get(K_69720, NM(107), SITE(102458)), NM(7), SITE(102459)); (num(t151764) - (60.0 * num(get(T5_69722, NM(250), SITE(102460))))); })), 0) || less(x_69725, ({ Value t151765 = get(K_69720, NM(315), SITE(102461)); add(t151765, Value((60.0 * num(get(T5_69722, NM(250), SITE(102462)))))); }), 1))) {
return undefined;
}
(void)({ const Value t151766 = get(K_69720, NM(154), SITE(102463)); invoke(t151766, NM(31), SITE(102464), nullptr, uint32_t(0)); });
(void)({ const Value t151767 = get(K_69720, NM(154), SITE(102465)); ({ const Value t151768[] = {x_69725, y_69726}; invoke(t151767, NM(195), SITE(102466), t151768, uint32_t(2)); }); });
(void)({ const Value t151769 = get(K_69720, NM(154), SITE(102467)); ({ const Value t151770[] = {Value(({ double t151771 = (less(k_69727, Value(0.0), 0) ? 1.0 : (-1.0)); (t151771 * num(get(D10_69723, NM(1054), SITE(102468)))); }))}; invoke(t151769, NM(583), SITE(102469), t151770, uint32_t(1)); }); });
if (less(get(D10_69723, NM(1216), SITE(102470)), Value(0.02), 1)) {
{ double e_69729 = 12.0;
for (; (e_69729 > 0.0); (e_69729 = (e_69729 - 1.0))) {
(void)({ Value t151781 = get(K_69720, NM(154), SITE(102471)); Value t151782 = ({ const Value t151773 = P15_69728; ({ const Value t151774[] = {Value(((-4.0) - (e_69729 * 3.4)))}; invoke(t151773, NM(108), SITE(102472), t151774, uint32_t(1)); }); }); Value t151783 = ({ const Value t151775 = P15_69728; ({ const Value t151776[] = {Value(((-0.6) - (e_69729 * 0.06)))}; invoke(t151775, NM(256), SITE(102473), t151776, uint32_t(1)); }); }); double t151784 = ({ double t151777 = (1.0 + (e_69729 * 0.22)); (t151777 * num(get(P15_69728, NM(250), SITE(102474)))); }); Value t151785 = ({ const Value t151778 = K_69720; ({ const Value t151779[] = {get(get(K_69720, NM(186), SITE(102475)), NM(289), SITE(102476)), G.WHITE2_421, Value((0.3 * num(get(get(K_69720, NM(186), SITE(102477)), NM(278), SITE(102478)))))}; invoke(t151778, NM(249), SITE(102479), t151779, uint32_t(3)); }); }); double t151786 = ({ double t151780 = (0.3 * num(get(D10_69723, NM(1216), SITE(102480)))); (t151780 * (1.0 - (e_69729 / 13.0))); }); f68(t151781, t151782, t151783, t151784, t151785, Value(t151786), Value(e_69729)); });
} }
}
(void)({ const Value t151787 = P15_69728; ({ const Value t151788[] = {listed({listed({Value((-5.0)), Value(0.4)}), listed({Value((-4.8)), Value(1.1)}), listed({Value((-1.0)), Value(1.5)}), listed({Value(2.6), Value(1.5)}), listed({Value(4.0), Value(0.9)}), listed({Value(3.8), Value(0.2)}), listed({Value((-1.0)), Value((-0.1))})}), listed({Value(226.0), Value(186.0), Value(60.0)})}; invoke(t151787, NM(260), SITE(102481), t151788, uint32_t(2)); }); });
(void)({ const Value t151789 = P15_69728; ({ const Value t151790[] = {listed({listed({Value((-5.0)), Value(0.8)}), listed({Value((-5.6)), Value(2.4)}), listed({Value((-4.5)), Value(2.4)}), listed({Value((-3.6)), Value(1.1)})}), listed({Value(226.0), Value(186.0), Value(60.0)})}; invoke(t151789, NM(260), SITE(102482), t151790, uint32_t(2)); }); });
(void)({ const Value t151791 = P15_69728; ({ const Value t151792[] = {listed({listed({Value((-0.8)), Value(1.4)}), listed({Value((-0.5)), Value(2.2)}), listed({Value(0.5), Value(2.2)}), listed({Value(1.0), Value(1.45)})}), listed({Value(80.0), Value(98.0), Value(108.0)})}; invoke(t151791, NM(260), SITE(102483), t151792, uint32_t(2)); }); });
(void)({ const Value t151793 = P15_69728; ({ const Value t151794[] = {Value((-1.6)), Value(0.1), Value(3.6), Value(0.24), listed({Value(206.0), Value(90.0), Value(50.0)})}; invoke(t151793, NM(107), SITE(102484), t151794, uint32_t(5)); }); });
(void)({ const Value t151795 = P15_69728; ({ const Value t151796[] = {Value(1.4), Value((-0.5)), Value(0.36), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t151795, NM(246), SITE(102485), t151796, uint32_t(4)); }); });
(void)({ const Value t151797 = P15_69728; ({ const Value t151798[] = {Value(4.15), Value(0.6), Value(0.08), Value(1.3), ({ const Value t151799 = K_69720; ({ const Value t151800[] = {get(get(K_69720, NM(186), SITE(102486)), NM(78), SITE(102487)), Value(0.35)}; invoke(t151799, NM(248), SITE(102488), t151800, uint32_t(2)); }); }), Value(false)}; invoke(t151797, NM(263), SITE(102489), t151798, uint32_t(6)); }); });
(void)({ const Value t151801 = get(K_69720, NM(154), SITE(102490)); invoke(t151801, NM(38), SITE(102491), nullptr, uint32_t(0)); });
return undefined;
}
// r 70916
Value w11223(const Call& c) { (void)c;   const Value d_69740 = c.fn->held_()[0];   
return Value((less(d_69740, Value(0.0), 1) ? 0.0 : 0.9));
}
// neonyard 71395
Value w11266(const Call& c) { Globals& G = *now_; (void)c;     Value K_70044 = c[0]; Value i_70045 = c[1]; Value T5_70046 = c[2]; 
Value P15_70047 = ({ const Value t152679[] = {K_70044, T5_70046}; call(G.kit4_2275, undefined, t152679, uint32_t(2)); }); Value d_70048 = get(get(K_70044, NM(186), SITE(103019)), NM(218), SITE(103020));
(void)({ const Value t152680 = P15_70047; ({ const Value t152681[] = {listed({listed({Value((-32.0)), Value((-0.5))}), listed({Value((-30.0)), Value(0.3)}), listed({Value(30.0), Value(0.3)}), listed({Value(32.0), Value((-0.5))})}), listed({Value(156.0), Value(140.0), Value(116.0)}), Value(false)}; invoke(t152680, NM(260), SITE(103021), t152681, uint32_t(3)); }); });

(void)f11267(TX(7971), (-26.0), 0.2, 6.0, listed({Value(206.0), Value(74.0), Value(58.0)}), 1.0, (-0.08), K_70044, P15_70047, d_70048);
(void)f11267(TX(1938), (-20.6), 0.0, 5.0, listed({Value(222.0), Value(196.0), Value(120.0)}), 0.0, 0.1, K_70044, P15_70047, d_70048);
(void)({ const Value t152682 = P15_70047; ({ const Value t152683[] = {listed({listed({listed({Value((-14.0)), Value(0.0)}), listed({Value((-14.0)), Value(13.0)})})}), listed({Value(130.0), Value(126.0), Value(122.0)}), Value(2.4)}; invoke(t152682, NM(261), SITE(103022), t152683, uint32_t(3)); }); });
(void)({ const Value t152684 = P15_70047; ({ const Value t152685[] = {listed({listed({Value((-18.6)), Value(8.0)}), listed({Value((-18.6)), Value(12.0)}), listed({Value((-14.0)), Value(15.4)}), listed({Value((-8.0)), Value(14.0)}), listed({Value((-6.6)), Value(9.6)}), listed({Value((-11.0)), Value(7.0)})}), listed({Value(70.0), Value(98.0), Value(124.0)})}; invoke(t152684, NM(260), SITE(103023), t152685, uint32_t(2)); }); });
(void)({ const Value t152686[] = {K_70044, P15_70047, TX(7972), Value((-12.6)), Value(10.2), Value(1.9), get(G.NEON2_2078, NM(1562), SITE(103024)), ({ const Value t152687[] = {K_70044, Value(3.0)}; call(G.flick_2085, undefined, t152687, uint32_t(2)); })}; call(G.word2_2282, undefined, t152686, uint32_t(8)); });
Value st4_70050 = ({ const Value t152688[] = {Value(16.0), Value(function(w11268, "", 1, {}, 2))}; call(G.ring_2284, undefined, t152688, uint32_t(2)); });
(void)({ const Value t152689 = P15_70047; ({ const Value t152690[] = {st4_70050, listed({Value(230.0), Value(196.0), Value(92.0)})}; invoke(t152689, NM(260), SITE(103025), t152690, uint32_t(2)); }); });
(void)({ const Value t152691[] = {K_70044, P15_70047, listed({st4_70050}), get(G.NEON2_2078, NM(924), SITE(103026)), Value(1.4)}; call(G.tube3_2083, undefined, t152691, uint32_t(5)); });
(void)f11267(TX(7114), 3.0, 0.4, 4.2, listed({Value(236.0), Value(178.0), Value(74.0)}), 1.0, MISSING, K_70044, P15_70047, d_70048);
(void)({ const Value t152692 = P15_70047; ({ const Value t152693[] = {listed({listed({Value(12.0), Value(0.0)}), listed({Value(12.6), Value(7.0)}), listed({Value(15.0), Value(10.0)}), listed({Value(19.0), Value(10.6)}), listed({Value(23.0), Value(9.0)}), listed({Value(24.4), Value(5.0)}), listed({Value(23.0), Value(0.0)})}), listed({Value(176.0), Value(62.0), Value(66.0)})}; invoke(t152692, NM(260), SITE(103027), t152693, uint32_t(2)); }); });
(void)({ const Value t152694 = P15_70047; ({ const Value t152695[] = {listed({listed({Value(14.0), Value(1.0)}), listed({Value(14.4), Value(6.0)}), listed({Value(16.4), Value(8.0)}), listed({Value(20.6), Value(7.6)}), listed({Value(22.0), Value(1.0)})}), listed({Value(232.0), Value(220.0), Value(196.0)})}; invoke(t152694, NM(260), SITE(103028), t152695, uint32_t(2)); }); });
(void)({ const Value t152696[] = {K_70044, P15_70047, TX(1933), Value(18.2), Value(3.6), Value(1.9), get(G.NEON2_2078, NM(1126), SITE(103029)), ({ const Value t152697[] = {K_70044, Value(9.0)}; call(G.flick_2085, undefined, t152697, uint32_t(2)); })}; call(G.word2_2282, undefined, t152696, uint32_t(8)); });
(void)({ const Value t152698 = P15_70047; ({ const Value t152699[] = {listed({listed({listed({Value(26.0), Value(0.0)}), listed({Value(26.0), Value(9.0)})})}), listed({Value(140.0), Value(136.0), Value(130.0)}), Value(2.0)}; invoke(t152698, NM(261), SITE(103030), t152699, uint32_t(3)); }); });
(void)({ const Value t152700 = P15_70047; ({ const Value t152701[] = {listed({listed({Value(22.8), Value(9.0)}), listed({Value(26.0), Value(12.4)}), listed({Value(31.0), Value(9.4)}), listed({Value(29.0), Value(9.2)}), listed({Value(29.0), Value(6.8)}), listed({Value(27.6), Value(6.8)}), listed({Value(27.6), Value(9.0)})}), listed({Value(216.0), Value(160.0), Value(66.0)})}; invoke(t152700, NM(260), SITE(103031), t152701, uint32_t(2)); }); });
{ double e_70062 = 0.0;
for (; (e_70062 < 8.0); (e_70062 = (e_70062 + 1.0))) {
(void)({ const Value t152703 = P15_70047; ({ const Value t152704[] = {Value((23.8 + (e_70062 * 0.82))), Value((9.6 + (1.9 * std::sin(((e_70062 / 7.0) * M_PI))))), Value(1.8), listed({Value(255.0), Value(226.0), Value(150.0)}), Value((0.6 + (0.4 * std::sin(({ double t152705 = (num(get(K_70044, NM(148), SITE(103032))) * 2.6); (t152705 - e_70062); })))))}; invoke(t152703, NM(272), SITE(103033), t152704, uint32_t(5)); }); });
} }
(void)({ const Value t152706 = P15_70047; ({ const Value t152707[] = {({ Arr* t152708 = array(2); t152708->push(listed({listed({Value((-32.0)), Value(1.8)}), listed({Value(32.0), Value(1.8)})})); spread(t152708, ({ const Value t152709 = global(NM(169), SITE(103034)); ({ const Value t152710[] = {made(SHAPE(12), {Value(17.0)}), Value(function(w11269, "", 2, {}, 2))}; invoke(t152709, NM(125), SITE(103035), t152710, uint32_t(2)); }); })); Value{t152708}; }), ({ const Value t152711 = K_70044; ({ const Value t152712[] = {get(get(K_70044, NM(186), SITE(103036)), NM(48), SITE(103037)), Value(0.4)}; invoke(t152711, NM(248), SITE(103038), t152712, uint32_t(2)); }); }), Value(0.8)}; invoke(t152706, NM(261), SITE(103039), t152707, uint32_t(3)); }); });
(void)({ const Value t152713[] = {K_70044, i_70045, Value((num(get(i_70045, NM(133), SITE(103040))) - 1.0)), listed({listed({Value((-6.0)), made(SHAPE(213), {Value(1.0), TX(665)})}), listed({Value((-4.6)), made(SHAPE(1335), {Value((-1.0)), TX(1015)})}), listed({Value(9.0), made(SHAPE(209), {Value(1.0)})})})}; call(G.people4_2278, undefined, t152713, uint32_t(4)); });
return undefined;
}
// snow 71922
Value w11301(const Call& c) { (void)c;     Value d_70245 = c[0]; 
return Value((2900.0 + (950.0 * std::cos(((((num(d_70245) - 212.0) / 365.0) * 2.0) * M_PI)))));
}
// marula 72513
Value w11352(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t153457[] = {Value(5.0), Value(function(w11353, "", 1, {}, 2))}; call(G.set6_2308, undefined, t153457, uint32_t(2)); });
}
// hipponight 73002
Value w11442(const Call& c) { Globals& G = *now_; (void)c;     Value K_70800 = c[0]; Value q2_70801 = c[1]; Value T5_70802 = c[2]; 
(void)({ Value t153939 = ({ const Value t153938[] = {T5_70802, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2353, undefined, t153938, uint32_t(4)); }); f2712(K_70800, q2_70801, T5_70802, TX(8035), t153939, 14.0, made(SHAPE(1786), {Value(1.2)})); });
return undefined;
}
// wide2 73432
Value w11497(const Call& c) { (void)c;     Value K_71085 = c[0]; Value i_71086 = c[1]; Value a2_71087 = c[2]; Value b_71088 = c[3]; 
return Value((({ Value t154869 = ({ const Value t154867 = K_71085; ({ const Value t154868[] = {add(get(i_71086, NM(77), SITE(104249)), b_71088), get(i_71086, NM(133), SITE(104250))}; invoke(t154867, NM(311), SITE(104251), t154868, uint32_t(2)); }); }); less(t154869, Value((num(get(get(K_71085, NM(107), SITE(104252)), NM(7), SITE(104253))) - 40.0)), 1); }) && ({ Value t154872 = ({ const Value t154870 = K_71085; ({ const Value t154871[] = {add(get(i_71086, NM(77), SITE(104254)), a2_71087), get(i_71086, NM(133), SITE(104255))}; invoke(t154870, NM(311), SITE(104256), t154871, uint32_t(2)); }); }); less(t154872, add(get(K_71085, NM(315), SITE(104257)), Value(40.0)), 0); })));
}
// rocks2 73459
Value w11501(const Call& c) { Globals& G = *now_; (void)c;     Value K_71111 = c[0]; Value P15_71112 = c[1]; Value mat5_71113 = c[2]; Value l_71114 = c[3]; Value s2_71115 = c[4]; Value t154922 = c[5]; if (t154922.undef()) t154922 = listed({Value(170.0), Value(130.0), Value(104.0)}); Value col_71116 = t154922; 
for (Walk t154923(l_71114); t154923.next();) { const Value t154924 = listOf(t154923.now()); Value x_71117 = element(t154924, 0.0); Value y_71118 = element(t154924, 1.0); Value r_71119 = element(t154924, 2.0); Value t154925 = element(t154924, 3.0); if (t154925.undef()) t154925 = Value(0.8); Value k_71120 = t154925;
{
double n3_71121 = 11.0; Value g_71122 = Value(array());
{ double e_71123 = 0.0;
for (; (e_71123 < n3_71121); (e_71123 = (e_71123 + 1.0))) {
{
double a2_71124 = ({ double t154927 = (e_71123 / n3_71121); (t154927 * G.TAU38_2339); }); double q2_71125 = (num(r_71119) * (0.9 + (0.2 * num(({ const Value t154928[] = {s2_71115, Value(e_71123), Value(Jround(({ double t154929 = (num(x_71117) * 7.0); (t154929 + (num(y_71118) * 13.0)); })))}; call(G.hash_228, undefined, t154928, uint32_t(3)); })))));
(void)({ const Value t154930 = g_71122; ({ const Value t154931[] = {listed({add(x_71117, Value((std::cos(a2_71124) * q2_71125))), Value(Jmax((-0.2), num(add(y_71118, Value(((std::sin(a2_71124) * q2_71125) * num(k_71120)))))))})}; invoke(t154930, NM(2), SITE(104301), t154931, uint32_t(1)); }); });
}
} }
(void)({ const Value t154932 = P15_71112; ({ const Value t154933[] = {g_71122, ({ const Value t154934[] = {({ const Value t154935 = K_71111; ({ const Value t154936[] = {col_71116, listed({Value(120.0), Value(92.0), Value(84.0)}), Value((0.4 * num(({ const Value t154937[] = {s2_71115, Value(Jround(({ double t154938 = (num(x_71117) * 5.0); (t154938 + (num(r_71119) * 9.0)); })))}; call(G.hash_228, undefined, t154937, uint32_t(2)); }))))}; invoke(t154935, NM(249), SITE(104302), t154936, uint32_t(3)); }); })}; call(mat5_71113, undefined, t154934, uint32_t(1)); })}; invoke(t154932, NM(260), SITE(104303), t154933, uint32_t(2)); }); });
(void)({ const Value t154939 = P15_71112; ({ const Value t154940[] = {listed({listed({add(x_71117, Value((num(r_71119) * 0.15))), add(y_71118, Value(((num(r_71119) * 0.75) * num(k_71120))))}), listed({add(x_71117, Value((num(r_71119) * 0.7))), add(y_71118, Value(((num(r_71119) * 0.55) * num(k_71120))))}), listed({add(x_71117, Value((num(r_71119) * 0.95))), y_71118}), listed({add(x_71117, Value((num(r_71119) * 0.7))), Value(Jmax((-0.2), (num(y_71118) - ((num(r_71119) * 0.6) * num(k_71120)))))}), listed({add(x_71117, Value((num(r_71119) * 0.1))), Value(Jmax((-0.2), (num(y_71118) - ((num(r_71119) * 0.8) * num(k_71120)))))}), listed({add(x_71117, Value((num(r_71119) * 0.45))), y_71118})}), ({ const Value t154941 = K_71111; ({ const Value t154942[] = {G.BLACK9_2342, Value(0.15)}; invoke(t154941, NM(248), SITE(104304), t154942, uint32_t(2)); }); }), Value(false)}; invoke(t154939, NM(260), SITE(104305), t154940, uint32_t(3)); }); });
}
}
return undefined;
}
// arm3 73517
Value f11509(double x_71173, double y_71174, Value a2_71175, double L3_71176, double t_71177, double d_71178, Value P15_71166, Value bark2_71169, Value T5_71165, Value ends4_71171) { 
double X_71179 = (x_71173 + (std::sin(num(a2_71175)) * L3_71176)); double Y_71180 = (y_71174 + (std::cos(num(a2_71175)) * L3_71176));
(void)({ const Value t155077 = P15_71166; ({ const Value t155078[] = {listed({listed({Value((x_71173 - t_71177)), Value((y_71174 - 0.2))}), listed({Value((x_71173 + t_71177)), Value((y_71174 - 0.2))}), listed({Value((X_71179 + (t_71177 * 0.45))), Value(Y_71180)}), listed({Value((X_71179 - (t_71177 * 0.45))), Value(Y_71180)})}), bark2_71169, Value(false)}; invoke(t155077, NM(260), SITE(104389), t155078, uint32_t(3)); }); });
(void)({ const Value t155079 = P15_71166; ({ const Value t155080[] = {listed({listed({listed({Value((x_71173 - t_71177)), Value(y_71174)}), listed({Value((X_71179 - (t_71177 * 0.45))), Value(Y_71180)})}), listed({listed({Value((x_71173 + t_71177)), Value(y_71174)}), listed({Value((X_71179 + (t_71177 * 0.45))), Value(Y_71180)})})}), get(T5_71165, NM(48), SITE(104390)), Value(0.7)}; invoke(t155079, NM(261), SITE(104391), t155080, uint32_t(3)); }); });
(void)({ const Value t155081 = ends4_71171; ({ const Value t155082[] = {listed({Value(X_71179), Value(Y_71180)})}; invoke(t155081, NM(2), SITE(104392), t155082, uint32_t(1)); }); });
if (truthy(d_71178)) {
for (Walk t155083(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t155083.next();) { Value e_71181 = t155083.now();
(void)f11509(X_71179, (Y_71180 - 0.05), Value(({ double t155086 = (num(a2_71175) * 0.7); (t155086 + (num(e_71181) * (0.55 + (0.2 * num(({ const Value t155084 = T5_71165; ({ const Value t155085[] = {lengthOf(ends4_71171, SITE(104393))}; invoke(t155084, NM(152), SITE(104394), t155085, uint32_t(1)); }); })))))); })), (L3_71176 * 0.56), (t_71177 * 0.46), (d_71178 - 1.0), P15_71166, bark2_71169, T5_71165, ends4_71171);
}
}
return undefined;
}
// function 73638
Value w11527(const Call& c) { Globals& G = *now_; (void)c;   const Value i_71246 = c.fn->held_()[0]; Box* e_71249 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_71252 = c[0]; 
return ({ const Value t155336[] = {({ Value t155337 = get(i_71246, NM(131), SITE(104570)); add(t155337, Value((num(e_71249->v) * 11.0))); }), n3_71252}; call(G.hash_228, undefined, t155336, uint32_t(2)); });
}
// gate 73688
Value w11533(const Call& c) { Globals& G = *now_; (void)c;     Value K_71277 = c[0]; Value i_71278 = c[1]; Value T5_71279 = c[2]; 
if (!truthy(({ const Value t155422[] = {K_71277, i_71278, Value((-14.0)), Value(14.0)}; call(G.wide2_2373, undefined, t155422, uint32_t(4)); }))) {
return undefined;
}
Value P15_71280 = ({ const Value t155423[] = {K_71277, i_71278, T5_71279}; call(G.at6_2372, undefined, t155423, uint32_t(3)); }); Value w_71281 = ({ const Value t155424 = T5_71279; ({ const Value t155425[] = {listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t155424, NM(255), SITE(104643), t155425, uint32_t(1)); }); });
(void)({ const Value t155426[] = {K_71277, P15_71280, get(T5_71279, NM(255), SITE(104644)), get(i_71278, NM(131), SITE(104645)), made(SHAPE(1801), {Value((-9.0)), Value(5.4), listed({Value(226.0), Value(218.0), Value(196.0)}), ({ const Value t155427[] = {K_71277}; call(G.lampOn2_2370, undefined, t155427, uint32_t(1)); })})}; call(G.tinhouse_6606, undefined, t155426, uint32_t(5)); });
(void)({ const Value t155428 = P15_71280; ({ const Value t155429[] = {Value((-8.3)), Value(3.5), Value(4.0), Value(1.0), ({ const Value t155430 = T5_71279; ({ const Value t155431[] = {listed({Value(70.0), Value(96.0), Value(84.0)})}; invoke(t155430, NM(255), SITE(104646), t155431, uint32_t(1)); }); })}; invoke(t155428, NM(107), SITE(104647), t155429, uint32_t(5)); }); });
(void)({ const Value t155432 = P15_71280; ({ const Value t155433[] = {TX(8072), Value((-6.3)), Value(3.75), Value(0.7), ({ const Value t155434 = K_71277; ({ const Value t155435[] = {G.WHITE11_2340, Value(0.9)}; invoke(t155434, NM(248), SITE(104648), t155435, uint32_t(2)); }); })}; invoke(t155432, NM(37), SITE(104649), t155433, uint32_t(5)); }); });
for (Walk t155436(listed({Value(0.0), Value(7.0)})); t155436.next();) { Value a2_71282 = t155436.now();
{
(void)({ const Value t155437 = P15_71280; ({ const Value t155438[] = {Value((num(a2_71282) - 0.35)), Value(0.0), Value(0.7), Value(2.4), w_71281}; invoke(t155437, NM(107), SITE(104650), t155438, uint32_t(5)); }); });
(void)({ const Value t155439 = P15_71280; ({ const Value t155440[] = {Value((num(a2_71282) - 0.45)), Value(2.4), Value(0.9), Value(0.25), ({ const Value t155441 = T5_71279; ({ const Value t155442[] = {listed({Value(176.0), Value(66.0), Value(50.0)})}; invoke(t155441, NM(255), SITE(104651), t155442, uint32_t(1)); }); })}; invoke(t155439, NM(107), SITE(104652), t155440, uint32_t(5)); }); });
}
}
(void)({ const Value t155443 = P15_71280; ({ const Value t155444[] = {listed({listed({listed({Value(7.0), Value(1.1)}), listed({Value(11.6), Value(4.2)})})}), w_71281, Value(Jmax(1.6, (0.14 * num(get(P15_71280, NM(250), SITE(104653))))))}; invoke(t155443, NM(261), SITE(104654), t155444, uint32_t(3)); }); });
(void)({ const Value t155445 = P15_71280; ({ const Value t155446[] = {listed({listed({listed({Value(8.4), Value(2.05)}), listed({Value(9.4), Value(2.7)})}), listed({listed({Value(10.4), Value(3.4)}), listed({Value(11.2), Value(3.95)})})}), ({ const Value t155447 = T5_71279; ({ const Value t155448[] = {listed({Value(190.0), Value(60.0), Value(48.0)})}; invoke(t155447, NM(255), SITE(104655), t155448, uint32_t(1)); }); }), Value(Jmax(1.6, (0.14 * num(get(P15_71280, NM(250), SITE(104656))))))}; invoke(t155445, NM(261), SITE(104657), t155446, uint32_t(3)); }); });
(void)({ const Value t155449 = K_71277; ({ const Value t155450[] = {Value((num(get(i_71278, NM(77), SITE(104658))) - 2.0)), Value((num(get(i_71278, NM(133), SITE(104659))) - 0.6)), ({ Obj* t155451 = object(6); copyInto(t155451, ({ const Value t155452 = K_71277; ({ const Value t155453[] = {Value(Jmod(num(get(i_71278, NM(131), SITE(104660))), 61.0))}; invoke(t155452, NM(368), SITE(104661), t155453, uint32_t(1)); }); })); t155451->put(NM(86), TX(8073)); t155451->put(NM(92), TX(8074)); t155451->put(NM(98), Value(1.0)); t155451->put(NM(99), TX(8074)); t155451->put(NM(138), ((std::fabs(({ Value t155454 = get(i_71278, NM(77), SITE(104662)); (num(t155454) - num(get(K_71277, NM(77), SITE(104663)))); })) < 60.0) ? TX(1015) : TX(65))); Value{t155451}; })}; invoke(t155449, NM(151), SITE(104664), t155450, uint32_t(3)); }); });
(void)({ const Value t155455 = K_71277; ({ const Value t155456[] = {Value((num(get(i_71278, NM(77), SITE(104665))) - 7.0)), Value((num(get(i_71278, NM(133), SITE(104666))) - 0.6)), ({ Obj* t155457 = object(3); copyInto(t155457, ({ const Value t155458 = K_71277; ({ const Value t155459[] = {Value(Jmod(num(get(i_71278, NM(131), SITE(104667))), 59.0))}; invoke(t155458, NM(368), SITE(104668), t155459, uint32_t(1)); }); })); t155457->put(NM(138), TX(921)); t155457->put(NM(567), TX(985)); Value{t155457}; })}; invoke(t155455, NM(151), SITE(104669), t155456, uint32_t(3)); }); });
return undefined;
}
// bank3 74689
Value w11594(const Call& c) { (void)c;     Value K_71675 = c[0]; Value i_71676 = c[1]; Value T5_71677 = c[2]; Value w_71678 = c[3]; 
const Value t156780 = K_71675; needObject(t156780); Value c2_71679 = get(t156780, NM(154), SITE(105547)); Value m3_71680 = get(T5_71677, NM(250), SITE(105548)); double n3_71681 = 8.0; Value low9_71683 = ({ const Value t156781 = global(NM(169), SITE(105549)); ({ const Value t156782[] = {made(SHAPE(12), {Value((n3_71681 + 1.0))}), Value(function(w11596, "", 2, {K_71675, i_71676, T5_71677, w_71678, Value(n3_71681)}, 2))}; invoke(t156781, NM(125), SITE(105550), t156782, uint32_t(2)); }); });
if (({ Value t156785 = ({ const Value t156783 = global(NM(14), SITE(105551)); ({ Arr* t156784 = array(1); spread(t156784, low9_71683); const Value t156784r = invoke(t156783, NM(303), SITE(105552), t156784->a, uint32_t(t156784->n)); keep(t156784); t156784r; }); }); less(t156785, Value((0.35 * num(m3_71680))), 0); })) {
return undefined;
}
double l_71684 = (Jmax(0.0, num(element(low9_71683, 0.0))) / num(m3_71680)); double r_71685 = (Jmax(0.0, num(element(low9_71683, n3_71681))) / num(m3_71680));
(void)({ const Value t156786 = c2_71679; invoke(t156786, NM(174), SITE(105553), nullptr, uint32_t(0)); });
(void)({ const Value t156787 = c2_71679; ({ const Value t156788[] = {Value(({ Value t156789 = get(T5_71677, NM(108), SITE(105554)); (num(t156789) - (num(w_71678) * num(m3_71680))); })), get(T5_71677, NM(8), SITE(105555))}; invoke(t156787, NM(181), SITE(105556), t156788, uint32_t(2)); }); });
(void)({ const Value t156790 = c2_71679; ({ const Value t156791[] = {({ Value t156792 = get(T5_71677, NM(108), SITE(105557)); add(t156792, Value((num(w_71678) * num(m3_71680)))); }), get(T5_71677, NM(8), SITE(105558))}; invoke(t156790, NM(180), SITE(105559), t156791, uint32_t(2)); }); });
(void)({ const Value t156793 = c2_71679; ({ const Value t156794[] = {({ Value t156795 = get(T5_71677, NM(108), SITE(105560)); add(t156795, Value((num(add(w_71678, Value((1.4 * (r_71685 + 8.0))))) * num(m3_71680)))); }), ({ Value t156796 = get(T5_71677, NM(8), SITE(105561)); add(t156796, Value(((r_71685 + 8.0) * num(m3_71680)))); })}; invoke(t156793, NM(180), SITE(105562), t156794, uint32_t(2)); }); });
{ double e_71689 = n3_71681;
for (; (e_71689 >= 0.0); (e_71689 = (e_71689 - 1.0))) {
(void)({ const Value t156798 = c2_71679; ({ const Value t156799[] = {({ Value t156801 = get(T5_71677, NM(108), SITE(105563)); add(t156801, Value((({ double t156800 = f11595(Value(e_71689), i_71676, w_71678, n3_71681); (t156800 - num(get(i_71676, NM(77), SITE(105564)))); }) * num(m3_71680)))); }), ({ Value t156803 = ({ Value t156802 = get(T5_71677, NM(8), SITE(105565)); add(t156802, Value(Jmax(0.0, num(element(low9_71683, e_71689))))); }); add(t156803, Value((8.0 * num(m3_71680)))); })}; invoke(t156798, NM(180), SITE(105566), t156799, uint32_t(2)); }); });
} }
(void)({ const Value t156804 = c2_71679; ({ const Value t156805[] = {Value(({ Value t156806 = get(T5_71677, NM(108), SITE(105567)); (num(t156806) - (num(add(w_71678, Value((1.4 * (l_71684 + 8.0))))) * num(m3_71680))); })), ({ Value t156807 = get(T5_71677, NM(8), SITE(105568)); add(t156807, Value(((l_71684 + 8.0) * num(m3_71680)))); })}; invoke(t156804, NM(180), SITE(105569), t156805, uint32_t(2)); }); });
(void)({ const Value t156808 = c2_71679; invoke(t156808, NM(179), SITE(105570), nullptr, uint32_t(0)); });
(void)({ const Value t156809 = get(T5_71677, NM(1313), SITE(105571)); set(c2_71679, NM(25), t156809, SITE(105572)); t156809; });
(void)({ const Value t156810 = c2_71679; invoke(t156810, NM(176), SITE(105573), nullptr, uint32_t(0)); });
(void)({ const Value t156813 = ({ const Value t156811 = K_71675; ({ const Value t156812[] = {listed({Value(30.0), Value(34.0), Value(24.0)}), Value(0.06)}; invoke(t156811, NM(248), SITE(105574), t156812, uint32_t(2)); }); }); set(c2_71679, NM(25), t156813, SITE(105575)); t156813; });
(void)({ const Value t156814 = c2_71679; invoke(t156814, NM(176), SITE(105576), nullptr, uint32_t(0)); });
return undefined;
}
// function 74746
Value w11620(const Call& c) { (void)c;   const Value heap5_71756 = c.fn->held_()[0]; const Value land2_71750 = c.fn->held_()[1]; const Value k_71752 = c.fn->held_()[2];   
return ({ const Value t156954 = ({ const Value t156950 = ({ const Value t156945 = heap5_71756; !truthy(t156945) ? t156945 : Value(!truthy(({ Value t156942; t156942 = ({ const Value t156943 = get(land2_71750, NM(1455), SITE(105663)); if (t156943.none()) goto L156941; ({ const Value t156944[] = {k_71752}; invoke(t156943, NM(57), SITE(105664), t156944, uint32_t(1)); }); }); L156941: t156942; }))); }); !truthy(t156950) ? t156950 : Value(!truthy(({ Value t156947; t156947 = ({ const Value t156948 = get(land2_71750, NM(1451), SITE(105665)); if (t156948.none()) goto L156946; ({ const Value t156949[] = {k_71752}; invoke(t156948, NM(57), SITE(105666), t156949, uint32_t(1)); }); }); L156946: t156947; }))); }); !truthy(t156954) ? t156954 : Value(!truthy(({ Value t156952; t156952 = ({ const Value t156953 = get(land2_71750, NM(1519), SITE(105667)); if (t156953.none()) goto L156951; element(t156953, k_71752); }); L156951: t156952; }))); });
}
// function 75063
Value w11657(const Call& c) { (void)c;   const Value P15_71863 = c.fn->held_()[0]; const Value K_71865 = c.fn->held_()[1]; const Value S37_71862 = c.fn->held_()[2]; const Value mat5_71864 = c.fn->held_()[3];   
(void)({ const Value t157301 = P15_71863; ({ const Value t157302[] = {Value((-0.82)), Value(0.78), Value(1.64), Value(0.06), ({ const Value t157303 = K_71865; ({ const Value t157304[] = {({ const Value t157305 = K_71865; ({ const Value t157306[] = {listed({Value(176.0), Value(66.0), Value(36.0)}), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.5 + (0.3 * std::sin(num(({ double t157307 = (num(get(K_71865, NM(148), SITE(105880))) * 5.0); add(Value(t157307), get(S37_71862, NM(135), SITE(105881))); }))))))}; invoke(t157305, NM(249), SITE(105882), t157306, uint32_t(3)); }); }), Value(0.9)}; invoke(t157303, NM(248), SITE(105883), t157304, uint32_t(2)); }); }), Value(false)}; invoke(t157301, NM(107), SITE(105884), t157302, uint32_t(6)); }); });
{ double e_71866 = 0.0;
for (; (e_71866 < 6.0); (e_71866 = (e_71866 + 1.0))) {
(void)({ const Value t157309 = P15_71863; ({ const Value t157310[] = {listed({listed({Value(((-0.75) + (e_71866 * 0.26))), Value(0.84)}), listed({Value(((-0.75) + (e_71866 * 0.26))), Value(0.93)}), listed({Value(((-0.54) + (e_71866 * 0.26))), Value(0.93)}), listed({Value(((-0.54) + (e_71866 * 0.26))), Value(0.84)})}), ({ const Value t157311[] = {(truthy(double(i32(num(get(S37_71862, NM(135), SITE(105885)))) & i32(1.0))) ? listed({Value(222.0), Value(176.0), Value(72.0)}) : listed({Value(140.0), Value(78.0), Value(50.0)}))}; call(mat5_71864, undefined, t157311, uint32_t(1)); }), get(S37_71862, NM(30), SITE(105886))}; invoke(t157309, NM(260), SITE(105887), t157310, uint32_t(3)); }); });
} }
return undefined;
}
// coconuts 75139
Value w11667(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71901 = c[0]; 
const Value t157404 = S37_71901; needObject(t157404); Value P15_71902 = get(t157404, NM(663), SITE(105932)); Value mat5_71903 = get(t157404, NM(255), SITE(105933)); Value K_71904 = get(t157404, NM(1016), SITE(105934));
(void)({ const Value t157405[] = {S37_71901, Value((-0.5)), ({ const Value t157406 = S37_71901; ({ const Value t157407[] = {G.CLOTHS_2393, Value(2.0)}; invoke(t157406, NM(946), SITE(105935), t157407, uint32_t(2)); }); })}; call(G.sunshade_6628, undefined, t157405, uint32_t(3)); });
(void)({ const Value t157408 = P15_71902; ({ const Value t157409[] = {Value(0.2), Value(0.5), Value(1.8), Value(0.5), ({ const Value t157410[] = {listed({Value(64.0), Value(118.0), Value(140.0)})}; call(mat5_71903, undefined, t157410, uint32_t(1)); })}; invoke(t157408, NM(107), SITE(105936), t157409, uint32_t(5)); }); });
(void)({ const Value t157411 = P15_71902; ({ const Value t157412[] = {Value(0.6), Value(0.3), Value(0.3), ({ const Value t157413[] = {listed({Value(60.0), Value(58.0), Value(60.0)})}; call(mat5_71903, undefined, t157413, uint32_t(1)); })}; invoke(t157411, NM(246), SITE(105937), t157412, uint32_t(4)); }); });
(void)({ const Value t157414 = P15_71902; ({ const Value t157415[] = {Value(1.6), Value(0.3), Value(0.3), ({ const Value t157416[] = {listed({Value(60.0), Value(58.0), Value(60.0)})}; call(mat5_71903, undefined, t157416, uint32_t(1)); })}; invoke(t157414, NM(246), SITE(105938), t157415, uint32_t(4)); }); });
(void)({ const Value t157417 = S37_71901; ({ const Value t157418[] = {Value(function(w11668, "", 0, {S37_71901}, 2))}; invoke(t157417, NM(1064), SITE(105939), t157418, uint32_t(1)); }); });
(void)({ const Value t157419[] = {S37_71901, listed({Value(0.0)})}; call(G.buyers_2408, undefined, t157419, uint32_t(2)); });
(void)({ K_71904; undefined; });
return undefined;
}
// function 75158
Value w11670(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_71905 = c.fn->held_()[0]; const Value P15_71906 = c.fn->held_()[1]; const Value mat5_71907 = c.fn->held_()[2];   
{ double e_71908 = 0.0;
for (; (e_71908 < 7.0); (e_71908 = (e_71908 + 1.0))) {
{
double x_71909 = ((-1.5) + (e_71908 * 0.5)); Value q2_71910 = ({ Value t157435 = G.SPICE_2405; element(t157435, Jmod(double(i32(num(({ double t157434 = e_71908; add(Value(t157434), get(S37_71905, NM(135), SITE(105947))); }))) & i32(15.0)), 5.0)); });
(void)({ const Value t157436 = P15_71906; ({ const Value t157437[] = {listed({listed({Value((x_71909 - 0.22)), Value(0.62)}), listed({Value(x_71909), Value(1.12)}), listed({Value((x_71909 + 0.22)), Value(0.62)})}), ({ const Value t157438[] = {q2_71910}; call(mat5_71907, undefined, t157438, uint32_t(1)); })}; invoke(t157436, NM(260), SITE(105948), t157437, uint32_t(2)); }); });
(void)({ const Value t157439 = P15_71906; ({ const Value t157440[] = {listed({listed({Value((x_71909 - 0.24)), Value(0.6)}), listed({Value((x_71909 - 0.24)), Value(0.72)}), listed({Value((x_71909 + 0.24)), Value(0.72)}), listed({Value((x_71909 + 0.24)), Value(0.6)})}), ({ const Value t157441[] = {listed({Value(206.0), Value(190.0), Value(156.0)})}; call(mat5_71907, undefined, t157441, uint32_t(1)); }), Value(false)}; invoke(t157439, NM(260), SITE(105949), t157440, uint32_t(3)); }); });
}
} }
{ double e_71911 = 0.0;
for (; (e_71911 < 4.0); (e_71911 = (e_71911 + 1.0))) {
(void)({ double t157445 = ((-1.4) + (e_71911 * 0.9)); f2780(S37_71905, t157445, ({ Value t157444 = G.SPICE_2405; element(t157444, Jmod(double(i32(num(({ double t157443 = (e_71911 * 2.0); add(Value(t157443), get(S37_71905, NM(135), SITE(105950))); }))) & i32(15.0)), 5.0)); }), 0.6, 0.42); });
} }
return undefined;
}
// rice 75505
Value w11712(const Call& c) { Globals& G = *now_; (void)c;     Value d_72067 = c[0]; Value t157861 = c[1]; if (t157861.undef()) t157861 = Value(0.0); Value shift_72068 = t157861; Value t157862 = c[2]; if (t157862.undef()) t157862 = Value(0.0); Value high4_72069 = t157862; 
Value a2_72070 = ({ Value t157863 = G.RICE2_2435; element(t157863, element(f2805(Value(((num(d_72067) - 9.0) - num(shift_72068))), high4_72069), 0.0)); }); Value b_72071 = ({ Value t157864 = G.RICE2_2435; element(t157864, element(f2805(Value((num(add(d_72067, Value(9.0))) - num(shift_72068))), high4_72069), 0.0)); }); Value m3_72072 = ({ const Value t157865 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t157866[] = {Value(function(w11713, "", 1, {a2_72070, b_72071}, 2))}; invoke(t157865, NM(16), SITE(106222), t157866, uint32_t(1)); }); });
return listed({({ const Value t157867[] = {element(m3_72072, 0.0), Value(98.0), Value(0.6)}; call(G.mix3_225, undefined, t157867, uint32_t(3)); }), ({ const Value t157868[] = {element(m3_72072, 1.0), Value(124.0), Value(0.6)}; call(G.mix3_225, undefined, t157868, uint32_t(3)); }), ({ const Value t157869[] = {element(m3_72072, 2.0), Value(62.0), Value(0.6)}; call(G.mix3_225, undefined, t157869, uint32_t(3)); })});
}
// washing 77502
Value w11850(const Call& c) { Globals& G = *now_; (void)c;     Value K_73142 = c[0]; Value q2_73143 = c[1]; Value T5_73144 = c[2]; 
Value P15_73145 = ({ const Value t160777[] = {K_73142, get(T5_73144, NM(7), SITE(108040)), get(T5_73144, NM(8), SITE(108041)), get(T5_73144, NM(250), SITE(108042)), get(T5_73144, NM(254), SITE(108043))}; call(G.pen5_2429, undefined, t160777, uint32_t(5)); });
(void)({ const double t160778 = 0.9; set(get(K_73142, NM(154), SITE(108044)), NM(177), Value(t160778), SITE(108045)); t160778; });
(void)({ const Value t160779[] = {K_73142, P15_73145, Value((-3.0)), Value((3.0 + (2.0 * num(({ const Value t160780 = T5_73144; ({ const Value t160781[] = {Value(1.0)}; invoke(t160780, NM(152), SITE(108046), t160781, uint32_t(1)); }); }))))), Value(1.9), get(q2_73143, NM(135), SITE(108047)), get(T5_73144, NM(176), SITE(108048))}; call(G.washing_2479, undefined, t160779, uint32_t(7)); });
if (less(({ const Value t160782 = T5_73144; ({ const Value t160783[] = {Value(2.0)}; invoke(t160782, NM(152), SITE(108049), t160783, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t160784 = K_73142; ({ const Value t160785[] = {Value((num(get(q2_73143, NM(77), SITE(108050))) - 3.8)), get(q2_73143, NM(133), SITE(108051)), ({ Obj* t160786 = object(3); copyInto(t160786, ({ const Value t160787 = K_73142; ({ const Value t160788[] = {get(q2_73143, NM(135), SITE(108052))}; invoke(t160787, NM(368), SITE(108053), t160788, uint32_t(1)); }); })); t160786->put(NM(138), TX(666)); t160786->put(NM(139), Value(1.0)); Value{t160786}; })}; invoke(t160784, NM(151), SITE(108054), t160785, uint32_t(3)); }); });
}
return undefined;
}
// S7 77997
Value w11880(const Call& c) { (void)c;     Value w_73347 = c[0]; Value d_73348 = c[1]; Value h4_73349 = c[2]; Value at15_73350 = c[3]; Value m3_73351 = restArgs(c, 4); 
return made(SHAPE(1836), {listed({w_73347, d_73348, h4_73349}), at15_73350, m3_73351});
}
// brickshrines 79178
Value w11941(const Call& c) { Globals& G = *now_; (void)c;     Value K_73787 = c[0]; Value i_73788 = c[1]; Value T5_73789 = c[2]; 
const Value t162644 = T5_73789; needObject(t162644); Value r_73790 = get(t162644, NM(152), SITE(109193)); Value P15_73791 = ({ const Value t162645[] = {K_73787, T5_73789, Value((less(({ const Value t162646[] = {Value(1.0)}; call(r_73790, undefined, t162646, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(2.0)}; call(G.P0_2504, undefined, t162645, uint32_t(4)); }); double n3_73792 = (3.0 + double(i32((num(({ const Value t162647[] = {Value(2.0)}; call(r_73790, undefined, t162647, uint32_t(1)); })) * 3.0)) | i32(0.0)));
{ double e_73793 = (n3_73792 - 1.0);
for (; (e_73793 >= 0.0); (e_73793 = (e_73793 - 1.0))) {
(void)({ double t162656 = ({ double t162650 = ((e_73793 - ((n3_73792 - 1.0) / 2.0)) * 10.5); (t162650 + (2.0 * num(({ const Value t162649[] = {Value((3.0 + e_73793))}; call(r_73790, undefined, t162649, uint32_t(1)); })))); }); double t162657 = ((e_73793 == 1.0) ? (13.0 + (4.0 * num(({ const Value t162651[] = {Value(10.0)}; call(r_73790, undefined, t162651, uint32_t(1)); })))) : (5.5 + (4.5 * num(({ const Value t162652[] = {Value((11.0 + e_73793))}; call(r_73790, undefined, t162652, uint32_t(1)); }))))); Value t162658 = ((e_73793 == 1.0) ? Value((less(({ const Value t162653[] = {Value(12.0)}; call(r_73790, undefined, t162653, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : 0.0)) : ({ Value t162655 = listed({Value(2.0), Value(0.0), Value(4.0), Value(2.0), Value(1.0)}); element(t162655, Jmod(num(({ double t162654 = e_73793; add(Value(t162654), get(i_73788, NM(131), SITE(109194))); })), 5.0)); })); Value t162659 = get(T5_73789, NM(255), SITE(109195)); f2887(K_73787, P15_73791, t162656, Value(t162657), t162658, t162659, r_73790, (20.0 + (e_73793 * 3.0)), true); });
} }
if (((less(get(T5_73789, NM(250), SITE(109196)), Value(3.0), 1) && less(get(get(K_73787, NM(186), SITE(109197)), NM(218), SITE(109198)), Value(0.7), 0)) && less(({ const Value t162660[] = {Value(5.0)}; call(r_73790, undefined, t162660, uint32_t(1)); }), Value(0.7), 0))) {
{
Value X_73794 = ({ Value t162661 = get(i_73788, NM(77), SITE(109199)); add(t162661, Value((num(get(P15_73791, NM(139), SITE(109200))) * 16.0))); });
(void)({ const Value t162662 = K_73787; ({ const Value t162663[] = {X_73794, Value((num(get(i_73788, NM(133), SITE(109201))) - 1.5)), ({ Obj* t162664 = object(3); copyInto(t162664, ({ const Value t162665 = K_73787; ({ const Value t162666[] = {get(i_73788, NM(131), SITE(109202))}; invoke(t162665, NM(368), SITE(109203), t162666, uint32_t(1)); }); })); t162664->put(NM(139), Value((-num(get(P15_73791, NM(139), SITE(109204)))))); t162664->put(NM(57), TX(665)); Value{t162664}; })}; invoke(t162662, NM(151), SITE(109205), t162663, uint32_t(3)); }); });
(void)({ const Value t162667[] = {K_73787, add(X_73794, Value(3.0)), Value((num(get(i_73788, NM(133), SITE(109206))) - 1.5)), Value(double(i32(num(get(i_73788, NM(131), SITE(109207)))) & i32(7.0)))}; call(G.scoot_2491, undefined, t162667, uint32_t(4)); });
}
}
return undefined;
}
// rosehouses 80612
Value w12047(const Call& c) { Globals& G = *now_; (void)c;     Value K_74567 = c[0]; Value i_74568 = c[1]; Value T5_74569 = c[2]; 
Value P15_74570 = ({ const Value t164760[] = {K_74567, T5_74569}; call(G.P02_2542, undefined, t164760, uint32_t(2)); }); const Value t164761 = K_74567; needObject(t164761); Value L3_74571 = get(t164761, NM(186), SITE(110464));
{ double y_74572 = 1.0;
for (; (y_74572 >= 0.0); (y_74572 = (y_74572 - 1.0))) {
{ double e_74573 = 0.0;
for (; (e_74573 < 11.0); (e_74573 = (e_74573 + 1.0))) {
{
double a2_74574 = ({ double t164764 = ((-46.0) + (e_74573 * 8.4)); (t164764 + (y_74572 * 3.0)); }); double b_74575 = (y_74572 * 2.6);
(void)({ const Value t164765 = P15_74570; ({ const Value t164766[] = {listed({listed({Value(a2_74574), Value(b_74575)}), listed({Value(a2_74574), Value((b_74575 + 2.6))}), listed({Value((a2_74574 + 1.0)), Value((b_74575 + 4.6)), Value((a2_74574 + 4.2)), Value((b_74575 + 4.7))}), listed({Value((a2_74574 + 7.4)), Value((b_74575 + 4.6)), Value((a2_74574 + 8.4)), Value((b_74575 + 2.6))}), listed({Value((a2_74574 + 8.4)), Value(b_74575)})}), ({ const Value t164767 = K_74567; ({ const Value t164768[] = {({ const Value t164769 = K_74567; ({ const Value t164770[] = {({ const Value t164771 = K_74567; ({ const Value t164772[] = {({ const Value t164773 = L3_74571; ({ const Value t164774[] = {listed({Value(222.0), Value(224.0), Value(214.0)})}; invoke(t164773, NM(282), SITE(110465), t164774, uint32_t(1)); }); }), get(L3_74571, NM(289), SITE(110466)), Value(0.2)}; invoke(t164771, NM(249), SITE(110467), t164772, uint32_t(3)); }); }), listed({Value(255.0), Value(214.0), Value(190.0)}), Value(({ double t164778 = (0.5 * num(get(L3_74571, NM(218), SITE(110468)))); (t164778 * num(({ const Value t164775 = L3_74571; ({ const Value t164776[] = {({ const Value t164777[] = {Value(e_74573), Value(y_74572), get(i_74568, NM(131), SITE(110469))}; call(G.hash_228, undefined, t164777, uint32_t(3)); }), Value(0.4)}; invoke(t164775, NM(284), SITE(110470), t164776, uint32_t(2)); }); }))); }))}; invoke(t164769, NM(249), SITE(110471), t164770, uint32_t(3)); }); })}; invoke(t164767, NM(248), SITE(110472), t164768, uint32_t(1)); }); })}; invoke(t164765, NM(501), SITE(110473), t164766, uint32_t(2)); }); });
}
} }
} }
{ double e_74576 = 0.0;
for (; (e_74576 < 11.0); (e_74576 = (e_74576 + 1.0))) {
{
double a2_74577 = ((-46.0) + (e_74576 * 8.4));
(void)({ const Value t164780 = P15_74570; ({ const Value t164781[] = {Value((a2_74577 + 0.9)), Value(0.1), Value(6.6), Value(1.9), ({ const Value t164782 = T5_74569; ({ const Value t164783[] = {listed({Value(101.0), Value(119.0), Value(80.0)})}; invoke(t164782, NM(255), SITE(110474), t164783, uint32_t(1)); }); }), Value(false)}; invoke(t164780, NM(107), SITE(110475), t164781, uint32_t(6)); }); });
{ double k_74578 = 0.0;
for (; (k_74578 < 11.0); (k_74578 = (k_74578 + 1.0))) {
(void)({ const Value t164785 = P15_74570; ({ const Value t164786[] = {Value(((a2_74577 + 1.3) + (k_74578 * 0.58))), Value((1.5 + (0.25 * double(i32(k_74578) & i32(1.0))))), Value(0.2), ({ const Value t164787 = T5_74569; ({ const Value t164788[] = {({ Value t164789 = listed({listed({Value(206.0), Value(66.0), Value(84.0)}), listed({Value(232.0), Value(156.0), Value(156.0)}), listed({Value(222.0), Value(198.0), Value(96.0)})}); element(t164789, Jmod(e_74576, 3.0)); })}; invoke(t164787, NM(255), SITE(110476), t164788, uint32_t(1)); }); }), Value(false)}; invoke(t164785, NM(246), SITE(110477), t164786, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t164790 = K_74567; ({ const Value t164791[] = {made(SHAPE(460), {TX(7935), Value((num(get(i_74568, NM(77), SITE(110478))) - 54.0)), Value(1.0), Value(0.0), Value(6.0), TX(8061), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_74568, NM(133), SITE(110479))) - 1.0)), Value(function(w12048, "", 1, {K_74567, i_74568}, 2))}; invoke(t164790, NM(1501), SITE(110480), t164791, uint32_t(3)); }); });
return undefined;
}
// function 82708
Value w12202(const Call& c) { (void)c;   const Value P15_75299 = c.fn->held_()[0]; const Value mat5_75300 = c.fn->held_()[1]; const Value S37_75298 = c.fn->held_()[2]; const Value K_75301 = c.fn->held_()[3];   
{ double e_75302 = 0.0;
for (; (e_75302 < 4.0); (e_75302 = (e_75302 + 1.0))) {
{
double x_75303 = ((-1.5) + e_75302);
(void)({ const Value t166650 = P15_75299; ({ const Value t166651[] = {listed({listed({Value((x_75303 - 0.38)), Value(0.0)}), listed({Value((x_75303 - 0.46)), Value(0.26)}), listed({Value((x_75303 + 0.46)), Value(0.26)}), listed({Value((x_75303 + 0.38)), Value(0.0)})}), ({ const Value t166652[] = {({ Value t166654 = listed({listed({Value(196.0), Value(200.0), Value(202.0)}), listed({Value(196.0), Value(62.0), Value(58.0)}), listed({Value(72.0), Value(130.0), Value(178.0)})}); element(t166654, Jmod(num(({ double t166653 = e_75302; add(Value(t166653), get(S37_75298, NM(135), SITE(111567))); })), 3.0)); })}; call(mat5_75300, undefined, t166652, uint32_t(1)); })}; invoke(t166650, NM(260), SITE(111568), t166651, uint32_t(2)); }); });
(void)({ const Value t166655 = P15_75299; ({ const Value t166656[] = {Value((x_75303 - 0.42)), Value(0.22), Value(0.84), Value(0.05), ({ const Value t166657 = K_75301; ({ const Value t166658[] = {({ const Value t166659 = K_75301; ({ const Value t166660[] = {get(get(K_75301, NM(186), SITE(111569)), NM(289), SITE(111570)), ({ const Value t166661 = get(K_75301, NM(186), SITE(111571)); ({ const Value t166662[] = {listed({Value(70.0), Value(100.0), Value(110.0)})}; invoke(t166661, NM(282), SITE(111572), t166662, uint32_t(1)); }); }), Value(0.5)}; invoke(t166659, NM(249), SITE(111573), t166660, uint32_t(3)); }); })}; invoke(t166657, NM(248), SITE(111574), t166658, uint32_t(1)); }); }), Value(false)}; invoke(t166655, NM(107), SITE(111575), t166656, uint32_t(6)); }); });
{ double k_75304 = 0.0;
for (; (k_75304 < 3.0); (k_75304 = (k_75304 + 1.0))) {
{
double a2_75305 = ({ double t166666 = ((x_75303 - 0.22) + (k_75304 * 0.2)); (t166666 + (0.03 * std::sin(({ double t166665 = ({ double t166664 = (num(get(K_75301, NM(148), SITE(111576))) * 2.0); (t166664 + k_75304); }); (t166665 + e_75302); })))); }); double y_75306 = 0.27;
(void)({ const Value t166667 = P15_75299; ({ const Value t166668[] = {listed({listed({Value((a2_75305 - 0.1)), Value(y_75306)}), listed({Value(a2_75305), Value((y_75306 + 0.07))}), listed({Value((a2_75305 + 0.1)), Value((y_75306 + 0.01))}), listed({Value((a2_75305 + 0.15)), Value((y_75306 + 0.07))}), listed({Value((a2_75305 + 0.15)), Value((y_75306 - 0.02))})}), ({ const Value t166669[] = {listed({Value(146.0), Value(156.0), Value(162.0)})}; call(mat5_75300, undefined, t166669, uint32_t(1)); }), Value(false)}; invoke(t166667, NM(260), SITE(111577), t166668, uint32_t(3)); }); });
}
} }
}
} }
return undefined;
}
// species 83564
Value w12298(const Call& c) { (void)c;     Value r_75613 = c[0]; 
return (less(r_75613, Value(0.4), 0) ? listed({TX(7597), Value(7.0), Value(13.0)}) : (less(r_75613, Value(0.7), 0) ? listed({TX(1092), Value(2.6), Value(4.4)}) : listed({TX(8310), Value(7.0), Value(13.0)})));
}
// watertank 85147
Value w12404(const Call& c) { Globals& G = *now_; (void)c;     Value K_76243 = c[0]; Value i_76244 = c[1]; Value T5_76245 = c[2]; 
Value P15_76246 = ({ const Value t169204[] = {K_76243, i_76244, T5_76245}; call(G.begin_2673, undefined, t169204, uint32_t(3)); }); Value q2_76247 = ({ const Value t169205 = T5_76245; ({ const Value t169206[] = {(truthy(double(i32(num(get(i_76244, NM(131), SITE(113015)))) & i32(1.0))) ? listed({Value(206.0), Value(220.0), Value(222.0)}) : listed({Value(232.0), Value(214.0), Value(180.0)}))}; invoke(t169205, NM(255), SITE(113016), t169206, uint32_t(1)); }); }); const Value t169207 = K_76243; needObject(t169207); Value c2_76248 = get(t169207, NM(154), SITE(113017));
(void)({ const Value t169208 = P15_76246; ({ const Value t169209[] = {listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-4.4)), Value(26.0)})}), listed({listed({Value(7.0), Value(0.0)}), listed({Value(4.4), Value(26.0)})}), listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-1.6)), Value(26.0)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(1.6), Value(26.0)})}), listed({listed({Value((-6.2)), Value(8.0)}), listed({Value(6.2), Value(8.0)})}), listed({listed({Value((-5.4)), Value(17.0)}), listed({Value(5.4), Value(17.0)})}), listed({listed({Value((-6.2)), Value(8.0)}), listed({Value(5.4), Value(17.0)})}), listed({listed({Value(6.2), Value(8.0)}), listed({Value((-5.4)), Value(17.0)})})}), ({ const Value t169210 = T5_76245; ({ const Value t169211[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t169210, NM(255), SITE(113018), t169211, uint32_t(1)); }); }), Value(Jmax(1.0, (0.4 * num(get(P15_76246, NM(250), SITE(113019))))))}; invoke(t169208, NM(261), SITE(113020), t169209, uint32_t(3)); }); });
(void)({ const Value t169212 = P15_76246; ({ const Value t169213[] = {listed({listed({Value((-7.0)), Value(28.0)}), listed({Value((-7.0)), Value(24.4), Value(0.0), Value(24.0)}), listed({Value(7.0), Value(24.4), Value(7.0), Value(28.0)}), listed({Value(7.0), Value(34.0)}), listed({Value(6.0), Value(38.4), Value(0.0), Value(39.0)}), listed({Value((-6.0)), Value(38.4), Value((-7.0)), Value(34.0)})}), q2_76247}; invoke(t169212, NM(501), SITE(113021), t169213, uint32_t(2)); }); });
(void)({ const Value t169214 = P15_76246; ({ const Value t169215[] = {listed({listed({listed({Value((-7.6)), Value(28.4)}), listed({Value(7.6), Value(28.4)})})}), get(P15_76246, NM(254), SITE(113022)), Value(1.1)}; invoke(t169214, NM(261), SITE(113023), t169215, uint32_t(3)); }); });
(void)({ const Value t169216 = P15_76246; ({ const Value t169217[] = {({ const Value t169220 = ({ const Value t169219 = get(i_76244, NM(64), SITE(113024)); truthy(t169219) ? t169219 : ({ Value t169218 = listed({TX(8365), TX(8366), TX(8367)}); element(t169218, Jmod(num(get(i_76244, NM(131), SITE(113025))), 3.0)); }); }); invoke(t169220, NM(1588), SITE(113026), nullptr, uint32_t(0)); }), Value(0.0), Value(30.6), Value(2.0), ({ const Value t169221 = K_76243; ({ const Value t169222[] = {({ const Value t169223 = K_76243; ({ const Value t169224[] = {({ const Value t169225 = get(K_76243, NM(186), SITE(113027)); ({ const Value t169226[] = {listed({Value(54.0), Value(104.0), Value(130.0)})}; invoke(t169225, NM(282), SITE(113028), t169226, uint32_t(1)); }); }), get(get(K_76243, NM(186), SITE(113029)), NM(78), SITE(113030)), Value(0.1)}; invoke(t169223, NM(249), SITE(113031), t169224, uint32_t(3)); }); })}; invoke(t169221, NM(248), SITE(113032), t169222, uint32_t(1)); }); })}; invoke(t169216, NM(37), SITE(113033), t169217, uint32_t(5)); }); });
if ((Jmod(num(get(i_76244, NM(131), SITE(113034))), 5.0) < 2.0)) {
{
(void)({ const Value t169227 = P15_76246; ({ const Value t169228[] = {Value(0.0), Value(35.0), Value(1.5), ({ const Value t169229 = T5_76245; ({ const Value t169230[] = {listed({Value(228.0), Value(146.0), Value(66.0)})}; invoke(t169229, NM(255), SITE(113035), t169230, uint32_t(1)); }); })}; invoke(t169227, NM(246), SITE(113036), t169228, uint32_t(4)); }); });
}
}
(void)({ const Value t169231[] = {K_76243, P15_76246, listed({listed({Value(0.0), Value(39.6)})}), listed({Value(255.0), Value(70.0), Value(60.0)}), Value((0.5 + (0.5 * std::sin((num(get(K_76243, NM(148), SITE(113037))) * 1.9)))))}; call(G.lampRow_2484, undefined, t169231, uint32_t(5)); });
(void)({ c2_76248; undefined; });
return undefined;
}
// funpark 85216
Value w12410(const Call& c) { Globals& G = *now_; (void)c;     Value K_76292 = c[0]; Value i_76293 = c[1]; Value T5_76294 = c[2]; 
const Value t169371 = T5_76294; needObject(t169371); Value r_76295 = get(t169371, NM(152), SITE(113130)); const Value t169372 = K_76292; needObject(t169372); Value c2_76296 = get(t169372, NM(154), SITE(113131)); Value css12_76297 = get(t169372, NM(248), SITE(113132)); Value L3_76298 = get(t169372, NM(186), SITE(113133)); Value time_76299 = get(t169372, NM(148), SITE(113134)); Value P15_76300 = ({ const Value t169373[] = {K_76292, i_76293, T5_76294}; call(G.begin_2673, undefined, t169373, uint32_t(3)); }); Value l_76302 = Value(array()); Value q2_76303 = ({ const Value t169374 = T5_76294; ({ const Value t169375[] = {listed({Value(232.0), Value(226.0), Value(212.0)})}; invoke(t169374, NM(255), SITE(113135), t169375, uint32_t(1)); }); }); Value lat__76304 = Value(array());
{ double x_76312 = (-62.0);
for (; (x_76312 <= 22.0); (void)(x_76312 = (x_76312 + 2.0))) {
(void)({ const Value t169377 = l_76302; ({ const Value t169378[] = {listed({Value(x_76312), Value(f12411(x_76312))})}; invoke(t169377, NM(2), SITE(113136), t169378, uint32_t(1)); }); });
} }
{ double x_76313 = (-62.0);
for (; (x_76313 <= 22.0); (void)(x_76313 = (x_76313 + 6.0))) {
(void)({ const Value t169380 = lat__76304; ({ const Value t169381[] = {listed({listed({Value(x_76313), Value(0.0)}), listed({Value(x_76313), Value(f12411(x_76313))})}), listed({listed({Value(x_76313), Value(0.0)}), listed({Value((x_76313 + 6.0)), Value(Jmin(f12411((x_76313 + 6.0)), 8.0))})})}; invoke(t169380, NM(2), SITE(113137), t169381, uint32_t(2)); }); });
} }
(void)({ const Value t169382 = P15_76300; ({ const Value t169383[] = {lat__76304, ({ const Value t169384[] = {({ const Value t169385 = K_76292; ({ const Value t169386[] = {({ const Value t169387 = L3_76298; ({ const Value t169388[] = {listed({Value(200.0), Value(188.0), Value(164.0)})}; invoke(t169387, NM(282), SITE(113138), t169388, uint32_t(1)); }); }), get(L3_76298, NM(78), SITE(113139)), Value(0.1)}; invoke(t169385, NM(249), SITE(113140), t169386, uint32_t(3)); }); }), Value(0.8)}; call(css12_76297, undefined, t169384, uint32_t(2)); }), Value(0.8)}; invoke(t169382, NM(261), SITE(113141), t169383, uint32_t(3)); }); });
(void)({ const Value t169389 = P15_76300; ({ const Value t169390[] = {listed({l_76302}), ({ const Value t169391 = T5_76294; ({ const Value t169392[] = {listed({Value(196.0), Value(74.0), Value(66.0)})}; invoke(t169391, NM(255), SITE(113142), t169392, uint32_t(1)); }); }), Value(1.6)}; invoke(t169389, NM(261), SITE(113143), t169390, uint32_t(3)); }); });
double u_76305 = Jmod(num(({ double t169394 = (num(time_76299) * 0.16); add(Value(t169394), ({ const Value t169393[] = {Value(1.0)}; call(r_76295, undefined, t169393, uint32_t(1)); })); })), 1.0); double X_76306 = ((-62.0) + (84.0 * u_76305));
{ double e_76314 = 0.0;
for (; (e_76314 < 5.0); (e_76314 = (e_76314 + 1.0))) {
{
double x_76315 = (X_76306 - (e_76314 * 2.4));
if ((x_76315 > (-62.0))) {
(void)({ const Value t169396 = P15_76300; ({ const Value t169397[] = {Value((x_76315 - 1.0)), Value((f12411(x_76315) + 0.3)), Value(2.0), Value(1.3), ({ const Value t169398 = T5_76294; ({ const Value t169399[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; invoke(t169398, NM(255), SITE(113144), t169399, uint32_t(1)); }); })}; invoke(t169396, NM(107), SITE(113145), t169397, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t169400 = P15_76300; ({ const Value t169401[] = {listed({listed({listed({Value(44.0), Value(0.0)}), listed({Value(50.0), Value(27.0)}), listed({Value(56.0), Value(0.0)})})}), q2_76303, Value(1.3)}; invoke(t169400, NM(261), SITE(113146), t169401, uint32_t(3)); }); });
double R4_76307 = 24.0; Value rim4_76308 = Value(array());
{ double e_76316 = 0.0;
for (; (e_76316 <= 32.0); (e_76316 = (e_76316 + 1.0))) {
(void)({ const Value t169403 = rim4_76308; ({ const Value t169404[] = {listed({Value((50.0 + (R4_76307 * std::cos(({ double t169405 = (e_76316 / 32.0); (t169405 * G.TAU43_2661); }))))), Value((27.0 + (R4_76307 * std::sin(({ double t169406 = (e_76316 / 32.0); (t169406 * G.TAU43_2661); })))))})}; invoke(t169403, NM(2), SITE(113147), t169404, uint32_t(1)); }); });
} }
(void)({ const Value t169407 = P15_76300; ({ const Value t169408[] = {({ Arr* t169409 = array(2); t169409->push(rim4_76308); spread(t169409, ({ const Value t169410 = global(NM(169), SITE(113148)); ({ const Value t169411[] = {made(SHAPE(12), {Value(8.0)}), Value(function(w12412, "", 2, {time_76299, Value(R4_76307)}, 2))}; invoke(t169410, NM(125), SITE(113149), t169411, uint32_t(2)); }); })); Value{t169409}; }), ({ const Value t169412[] = {({ const Value t169413 = K_76292; ({ const Value t169414[] = {({ const Value t169415 = L3_76298; ({ const Value t169416[] = {listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t169415, NM(282), SITE(113150), t169416, uint32_t(1)); }); }), get(K_76292, NM(48), SITE(113151)), Value(0.2)}; invoke(t169413, NM(249), SITE(113152), t169414, uint32_t(3)); }); }), Value(0.9)}; call(css12_76297, undefined, t169412, uint32_t(2)); }), Value(0.9)}; invoke(t169407, NM(261), SITE(113153), t169408, uint32_t(3)); }); });
{ double e_76320 = 0.0;
for (; (e_76320 < 16.0); (e_76320 = (e_76320 + 1.0))) {
{
double a2_76321 = ({ double t169419 = ({ double t169418 = (e_76320 / 16.0); (t169418 * G.TAU43_2661); }); (t169419 + (num(time_76299) * 0.06)); }); double x_76322 = (50.0 + (R4_76307 * std::cos(a2_76321))); double y_76323 = (27.0 + (R4_76307 * std::sin(a2_76321)));
(void)({ const Value t169420 = P15_76300; ({ const Value t169421[] = {Value((x_76322 - 1.2)), Value((y_76323 - 2.6)), Value(2.4), Value(2.0), ({ const Value t169422 = T5_76294; ({ const Value t169423[] = {({ Value t169424 = G.SHADE_2669; element(t169424, Jmod(e_76320, 6.0)); })}; invoke(t169422, NM(255), SITE(113154), t169423, uint32_t(1)); }); }), Value(false)}; invoke(t169420, NM(107), SITE(113155), t169421, uint32_t(6)); }); });
if (less(get(L3_76298, NM(218), SITE(113156)), Value(0.02), 1)) {
{
(void)({ const Value t169429 = ({ const Value t169425[] = {({ Value t169428 = G.NEON3_2424; element(t169428, ({ Value t169427 = G.TUBES_2668; element(t169427, Jmod(({ double t169426 = e_76320; (t169426 + double(i32((num(time_76299) * 2.0)) | i32(0.0))); }), 7.0)); })); }), Value((0.95 * num(get(L3_76298, NM(218), SITE(113157)))))}; call(css12_76297, undefined, t169425, uint32_t(2)); }); set(c2_76296, NM(25), t169429, SITE(113158)); t169429; });
(void)({ const Value t169430 = c2_76296; ({ const Value t169431[] = {Value((num(({ const Value t169432 = P15_76300; ({ const Value t169433[] = {Value(x_76322)}; invoke(t169432, NM(108), SITE(113159), t169433, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t169434 = P15_76300; ({ const Value t169435[] = {Value(y_76323)}; invoke(t169434, NM(256), SITE(113160), t169435, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t169430, NM(44), SITE(113161), t169431, uint32_t(4)); }); });
}
}
}
} }
for (Walk t169436(listed({listed({Value((-6.0)), Value(5.0), Value(22.0)}), listed({Value(2.0), Value(7.0), Value(30.0)}), listed({Value(11.0), Value(5.0), Value(24.0)})})); t169436.next();) { const Value t169437 = listOf(t169436.now()); Value x_76324 = element(t169437, 0.0); Value w_76325 = element(t169437, 1.0); Value h5_76326 = element(t169437, 2.0);
{
(void)({ const Value t169438 = P15_76300; ({ const Value t169439[] = {x_76324, Value(0.0), w_76325, h5_76326, ({ const Value t169440 = T5_76294; ({ const Value t169441[] = {listed({Value(222.0), Value(206.0), Value(214.0)})}; invoke(t169440, NM(255), SITE(113162), t169441, uint32_t(1)); }); })}; invoke(t169438, NM(107), SITE(113163), t169439, uint32_t(5)); }); });
(void)({ const Value t169442 = P15_76300; ({ const Value t169443[] = {listed({listed({Value((num(x_76324) - 1.0)), h5_76326}), listed({add(x_76324, Value((num(w_76325) / 2.0))), add(h5_76326, Value(12.0))}), listed({add(add(x_76324, w_76325), Value(1.0)), h5_76326})}), ({ const Value t169444 = T5_76294; ({ const Value t169445[] = {listed({Value(96.0), Value(122.0), Value(168.0)})}; invoke(t169444, NM(255), SITE(113164), t169445, uint32_t(1)); }); })}; invoke(t169442, NM(260), SITE(113165), t169443, uint32_t(2)); }); });
(void)({ const Value t169446 = P15_76300; ({ const Value t169447[] = {add(x_76324, Value((num(w_76325) * 0.35))), Value((num(h5_76326) * 0.6)), Value((num(w_76325) * 0.3)), Value(3.0), ({ const Value t169448[] = {K_76292, ({ const Value t169449[] = {x_76324, Value(3.0)}; call(G.hash_228, undefined, t169449, uint32_t(2)); })}; call(G.pane3_2428, undefined, t169448, uint32_t(2)); }), Value(false)}; invoke(t169446, NM(107), SITE(113166), t169447, uint32_t(6)); }); });
}
}
(void)({ const Value t169450 = P15_76300; ({ const Value t169451[] = {Value((-8.0)), Value(0.0), Value(28.0), Value(12.0), ({ const Value t169452 = T5_76294; ({ const Value t169453[] = {listed({Value(232.0), Value(216.0), Value(222.0)})}; invoke(t169452, NM(255), SITE(113167), t169453, uint32_t(1)); }); })}; invoke(t169450, NM(107), SITE(113168), t169451, uint32_t(5)); }); });
{ double e_76327 = 0.0;
for (; (e_76327 < 7.0); (e_76327 = (e_76327 + 1.0))) {
(void)({ const Value t169455 = P15_76300; ({ const Value t169456[] = {Value(((-8.0) + (e_76327 * 4.2))), Value(12.0), Value(2.2), Value(1.8), ({ const Value t169457 = T5_76294; ({ const Value t169458[] = {listed({Value(232.0), Value(216.0), Value(222.0)})}; invoke(t169457, NM(255), SITE(113169), t169458, uint32_t(1)); }); }), Value(false)}; invoke(t169455, NM(107), SITE(113170), t169456, uint32_t(6)); }); });
} }
if (less(get(L3_76298, NM(218), SITE(113171)), Value(0.05), 1)) {
{
(void)({ const Value t169459[] = {K_76292, P15_76300, listed({l_76302}), get(G.NEON3_2424, NM(835), SITE(113172)), Value(1.2)}; call(G.tube4_2431, undefined, t169459, uint32_t(5)); });
(void)({ const Value t169460[] = {K_76292, P15_76300, listed({rim4_76308}), get(G.NEON3_2424, NM(1562), SITE(113173)), Value(1.2)}; call(G.tube4_2431, undefined, t169460, uint32_t(5)); });
(void)({ const Value t169461[] = {K_76292, ({ const Value t169462 = P15_76300; ({ const Value t169463[] = {Value(6.0)}; invoke(t169462, NM(108), SITE(113174), t169463, uint32_t(1)); }); }), ({ const Value t169464 = P15_76300; ({ const Value t169465[] = {Value(16.0)}; invoke(t169464, NM(256), SITE(113175), t169465, uint32_t(1)); }); }), Value((90.0 * num(get(P15_76300, NM(250), SITE(113176))))), listed({Value(255.0), Value(180.0), Value(140.0)}), Value((0.22 * num(get(L3_76298, NM(218), SITE(113177)))))}; call(G.glow3_2430, undefined, t169461, uint32_t(6)); });
}
}
double h4_76309 = Jmod(num(get(get(K_76292, NM(146), SITE(113178)), NM(147), SITE(113179))), 24.0); double show4_76310 = ({ Value t169468 = ({ const Value t169466[] = {Value(h4_76309), Value(21.0), Value(21.05)}; call(G.ease_227, undefined, t169466, uint32_t(3)); }); (num(t169468) * (1.0 - num(({ const Value t169467[] = {Value(h4_76309), Value(21.45), Value(21.5)}; call(G.ease_227, undefined, t169467, uint32_t(3)); })))); });
if (((show4_76310 > 0.01) && less(get(get(K_76292, NM(145), SITE(113180)), NM(128), SITE(113181)), Value(0.3), 0))) {
{ double e_76328 = 0.0;
for (; (e_76328 < 4.0); (e_76328 = (e_76328 + 1.0))) {
{
const Value t169470 = listOf(f61(time_76299, Value(0.45), Value(e_76328), Value(17.0))); Value t_76329 = element(t169470, 0.0); Value r4_76330 = element(t169470, 1.0); double n3_76331 = double(i32((num(({ const Value t169471[] = {Value(4.0)}; call(r4_76330, undefined, t169471, uint32_t(1)); })) * 9999.0)) | i32(0.0)); double a2_76332 = ((num(({ const Value t169472[] = {Value(1.0)}; call(r4_76330, undefined, t169472, uint32_t(1)); })) - 0.5) * 90.0); double b_76333 = (62.0 + (34.0 * num(({ const Value t169473[] = {Value(2.0)}; call(r4_76330, undefined, t169473, uint32_t(1)); })))); Value col_76334 = ({ Value t169476 = G.NEON3_2424; element(t169476, ({ Value t169475 = G.TUBES_2668; element(t169475, double(i32((num(({ const Value t169474[] = {Value(3.0)}; call(r4_76330, undefined, t169474, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); double R1_76335 = (22.0 * num(({ const Value t169477[] = {t_76329, Value(0.05), Value(0.7)}; call(G.ease_227, undefined, t169477, uint32_t(3)); })));
{ double v_76336 = 0.0;
for (; (v_76336 < 22.0); (v_76336 = (v_76336 + 1.0))) {
{
double g_76337 = (v_76336 * 2.4); double R22_76338 = (R1_76335 * (0.35 + (0.65 * std::sqrt(num(({ const Value t169479[] = {Value(n3_76331), Value(v_76336), Value(e_76328)}; call(G.hash_228, undefined, t169479, uint32_t(3)); })))))); Value x_76339 = ({ const Value t169480 = P15_76300; ({ const Value t169481[] = {Value((a2_76332 + (std::cos(g_76337) * R22_76338)))}; invoke(t169480, NM(108), SITE(113182), t169481, uint32_t(1)); }); }); Value y_76340 = ({ const Value t169482 = P15_76300; ({ const Value t169483[] = {Value(((b_76333 + (std::sin(g_76337) * R22_76338)) - ((12.0 * num(t_76329)) * num(t_76329))))}; invoke(t169482, NM(256), SITE(113183), t169483, uint32_t(1)); }); });
(void)({ const Value t169485 = ({ const Value t169484[] = {col_76334, Value(((show4_76310 * (1.0 - num(t_76329))) * 0.95))}; call(css12_76297, undefined, t169484, uint32_t(2)); }); set(c2_76296, NM(25), t169485, SITE(113184)); t169485; });
(void)({ const Value t169486 = c2_76296; ({ const Value t169487[] = {x_76339, y_76340, Value(1.5), Value(1.5)}; invoke(t169486, NM(44), SITE(113185), t169487, uint32_t(4)); }); });
}
} }
if (less(t_76329, Value(0.12), 0)) {
(void)({ const Value t169488[] = {K_76292, ({ const Value t169489 = P15_76300; ({ const Value t169490[] = {Value(a2_76332)}; invoke(t169489, NM(108), SITE(113186), t169490, uint32_t(1)); }); }), ({ const Value t169491 = P15_76300; ({ const Value t169492[] = {Value(b_76333)}; invoke(t169491, NM(256), SITE(113187), t169492, uint32_t(1)); }); }), Value((40.0 * num(get(P15_76300, NM(250), SITE(113188))))), col_76334, Value((0.6 * show4_76310))}; call(G.glow3_2430, undefined, t169488, uint32_t(6)); });
}
}
} }
}
return undefined;
}
// mat5 86230
Value f12500(Value q2_76930, Value K_76920, Value T5_76923) { 
return ({ const Value t171252 = K_76920; ({ const Value t171253[] = {({ const Value t171254 = T5_76923; ({ const Value t171255[] = {q2_76930}; invoke(t171254, NM(663), SITE(114366), t171255, uint32_t(1)); }); })}; invoke(t171252, NM(248), SITE(114367), t171253, uint32_t(1)); }); });
}
Value w12500(const Call& c) { (void)c; const Value K_76920 = c.fn->held_()[0]; const Value T5_76923 = c.fn->held_()[1]; return Value(f12500(c[0], K_76920, T5_76923)); }
// stonefort 87314
Value w12566(const Call& c) { Globals& G = *now_; (void)c;     Value K_77313 = c[0]; Value i_77314 = c[1]; Value T5_77315 = c[2]; 
Value P15_77316 = ({ const Value t172225[] = {K_77313, T5_77315}; call(G.P04_2737, undefined, t172225, uint32_t(2)); }); const Value t172226 = T5_77315; needObject(t172226); Value mat5_77317 = get(t172226, NM(255), SITE(114889)); Value r_77318 = get(t172226, NM(152), SITE(114890)); Value st4_77319 = ({ const Value t172227[] = {listed({Value(188.0), Value(178.0), Value(156.0)})}; call(mat5_77317, undefined, t172227, uint32_t(1)); }); Value dk_77320 = ({ const Value t172228[] = {listed({Value(150.0), Value(142.0), Value(124.0)})}; call(mat5_77317, undefined, t172228, uint32_t(1)); }); Value g_77321 = ({ const Value t172229[] = {listed({Value(126.0), Value(141.0), Value(94.0)})}; call(mat5_77317, undefined, t172229, uint32_t(1)); });
(void)({ const Value t172230 = P15_77316; ({ const Value t172231[] = {listed({listed({Value((-64.0)), Value((-1.2))}), listed({Value((-58.0)), Value(1.6)}), listed({Value(58.0), Value(1.6)}), listed({Value(64.0), Value((-1.2))})}), g_77321, Value(false)}; invoke(t172230, NM(260), SITE(114891), t172231, uint32_t(3)); }); });
(void)({ const Value t172232 = P15_77316; ({ const Value t172233[] = {listed({listed({Value((-46.0)), Value(0.6)}), listed({Value((-44.0)), Value(9.6)}), listed({Value(44.0), Value(9.6)}), listed({Value(46.0), Value(0.6)})}), dk_77320}; invoke(t172232, NM(260), SITE(114892), t172233, uint32_t(2)); }); });
for (Walk t172234(listed({Value((-1.0)), Value(1.0)})); t172234.next();) { Value d_77323 = t172234.now();
{
(void)({ const Value t172235 = P15_77316; ({ const Value t172236[] = {listed({listed({Value((num(d_77323) * 24.0)), Value(0.4)}), listed({Value((num(d_77323) * 27.0)), Value(10.0)}), listed({Value((num(d_77323) * 50.0)), Value(10.0)}), listed({Value((num(d_77323) * 55.0)), Value(0.4)})}), st4_77319}; invoke(t172235, NM(260), SITE(114893), t172236, uint32_t(2)); }); });
(void)({ const Value t172237 = P15_77316; ({ const Value t172238[] = {listed({listed({Value((num(d_77323) * 50.0)), Value(10.0)}), listed({Value((num(d_77323) * 55.0)), Value(0.4)}), listed({Value((num(d_77323) * 58.0)), Value(0.4)}), listed({Value((num(d_77323) * 53.0)), Value(10.0)})}), dk_77320}; invoke(t172237, NM(260), SITE(114894), t172238, uint32_t(2)); }); });
(void)({ const Value t172239 = P15_77316; ({ const Value t172240[] = {Value((less(d_77323, Value(0.0), 1) ? 27.0 : (-50.0))), Value(9.8), Value(23.0), Value(0.5), dk_77320}; invoke(t172239, NM(107), SITE(114895), t172240, uint32_t(5)); }); });
(void)({ const Value t172241 = P15_77316; ({ const Value t172242[] = {({ const Value t172243[] = {P15_77316, Value((num(d_77323) * 29.0)), Value((num(d_77323) * 48.0)), Value(5.0), Value(9.9), Value(11.0)}; call(G.rows__2777, undefined, t172243, uint32_t(6)); }), st4_77319, Value(Jmax(1.6, (1.8 * num(get(P15_77316, NM(250), SITE(114896))))))}; invoke(t172241, NM(261), SITE(114897), t172242, uint32_t(3)); }); });
double x_77324 = (num(d_77323) * 50.6);
(void)({ const Value t172244 = P15_77316; ({ const Value t172245[] = {Value((x_77324 - 1.5)), Value(9.4), Value(3.0), Value(3.6), st4_77319}; invoke(t172244, NM(107), SITE(114898), t172245, uint32_t(5)); }); });
(void)({ const Value t172246 = P15_77316; ({ const Value t172247[] = {Value((x_77324 - 0.3)), Value(11.0), Value(0.6), Value(0.9), ({ const Value t172248[] = {listed({Value(62.0), Value(58.0), Value(54.0)})}; call(mat5_77317, undefined, t172248, uint32_t(1)); }), Value(false)}; invoke(t172246, NM(107), SITE(114899), t172247, uint32_t(6)); }); });
(void)({ const Value t172249 = P15_77316; ({ const Value t172250[] = {listed({listed({Value((x_77324 - 1.8)), Value(13.0)}), listed({Value((x_77324 - 1.4)), Value(15.0), Value(x_77324), Value(15.2)}), listed({Value((x_77324 + 1.4)), Value(15.0), Value((x_77324 + 1.8)), Value(13.0)})}), st4_77319}; invoke(t172249, NM(501), SITE(114900), t172250, uint32_t(2)); }); });
(void)({ const Value t172251 = P15_77316; ({ const Value t172252[] = {Value(x_77324), Value(15.5), Value(0.35), st4_77319}; invoke(t172251, NM(246), SITE(114901), t172252, uint32_t(4)); }); });
}
}
(void)({ const Value t172253 = P15_77316; ({ const Value t172254[] = {({ const Value t172255[] = {P15_77316, Value((-21.0)), Value(21.0), Value(8.0), Value(9.6), Value(10.9)}; call(G.rows__2777, undefined, t172255, uint32_t(6)); }), dk_77320, Value(Jmax(1.6, (1.8 * num(get(P15_77316, NM(250), SITE(114902))))))}; invoke(t172253, NM(261), SITE(114903), t172254, uint32_t(3)); }); });
if (less(get(P15_77316, NM(250), SITE(114904)), Value(1.0), 1)) {
{ double e_77325 = 0.0;
for (; (e_77325 < 22.0); (e_77325 = (e_77325 + 1.0))) {
{
double x_77326 = ((num(({ const Value t172257[] = {Value(e_77325)}; call(r_77318, undefined, t172257, uint32_t(1)); })) - 0.5) * 96.0);
(void)({ const Value t172258 = P15_77316; ({ const Value t172259[] = {listed({listed({listed({Value(x_77326), Value((1.0 + (7.0 * num(({ const Value t172260[] = {Value((e_77325 + 30.0))}; call(r_77318, undefined, t172260, uint32_t(1)); })))))}), listed({Value((x_77326 + 2.4)), Value((1.0 + (7.0 * num(({ const Value t172261[] = {Value((e_77325 + 30.0))}; call(r_77318, undefined, t172261, uint32_t(1)); })))))})})}), ({ const Value t172262[] = {K_77313, Value(0.12)}; call(G.dark2_2739, undefined, t172262, uint32_t(2)); }), Value(0.9)}; invoke(t172258, NM(261), SITE(114905), t172259, uint32_t(3)); }); });
}
} }
}
(void)({ const Value t172263 = P15_77316; ({ const Value t172264[] = {Value((-3.0)), Value(0.4), Value(6.0), Value(5.4), ({ const Value t172265[] = {listed({Value(96.0), Value(84.0), Value(72.0)})}; call(mat5_77317, undefined, t172265, uint32_t(1)); })}; invoke(t172263, NM(107), SITE(114906), t172264, uint32_t(5)); }); });
(void)({ const Value t172266 = P15_77316; ({ const Value t172267[] = {listed({listed({Value((-3.6)), Value(5.8)}), listed({Value(0.0), Value(7.8)}), listed({Value(3.6), Value(5.8)})}), st4_77319}; invoke(t172266, NM(260), SITE(114907), t172267, uint32_t(2)); }); });
(void)({ const Value t172268 = P15_77316; ({ const Value t172269[] = {Value((-5.0)), Value(0.2), Value(10.0), Value(0.5), ({ const Value t172270[] = {listed({Value(140.0), Value(112.0), Value(84.0)})}; call(mat5_77317, undefined, t172270, uint32_t(1)); })}; invoke(t172268, NM(107), SITE(114908), t172269, uint32_t(5)); }); });
(void)({ const Value t172271 = P15_77316; ({ const Value t172272[] = {listed({listed({listed({Value(12.0), Value(9.6)}), listed({Value(12.0), Value(21.0)})})}), ({ const Value t172273[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_77317, undefined, t172273, uint32_t(1)); }), Value(1.5)}; invoke(t172271, NM(261), SITE(114909), t172272, uint32_t(3)); }); });
double s2_77322 = (0.3 * std::sin((num(get(K_77313, NM(148), SITE(114910))) * 2.2)));
(void)({ const Value t172274 = P15_77316; ({ const Value t172275[] = {listed({listed({Value(12.0), Value(20.8)}), listed({Value(15.0), Value((20.8 + s2_77322))}), listed({Value(18.0), Value((20.8 - (s2_77322 * 0.4)))}), listed({Value(18.0), Value((17.0 - (s2_77322 * 0.4)))}), listed({Value(15.0), Value((17.0 + s2_77322))}), listed({Value(12.0), Value(17.0)})}), ({ const Value t172276[] = {listed({Value(242.0), Value(238.0), Value(226.0)})}; call(mat5_77317, undefined, t172276, uint32_t(1)); })}; invoke(t172274, NM(260), SITE(114911), t172275, uint32_t(2)); }); });
(void)({ const Value t172277 = P15_77316; ({ const Value t172278[] = {listed({listed({listed({Value(12.3), Value(20.5)}), listed({Value(17.7), Value(17.2)})}), listed({listed({Value(12.3), Value(17.3)}), listed({Value(17.7), Value(20.5)})})}), ({ const Value t172279[] = {listed({Value(184.0), Value(60.0), Value(52.0)})}; call(mat5_77317, undefined, t172279, uint32_t(1)); }), Value(Jmax(1.0, (0.5 * num(get(P15_77316, NM(250), SITE(114912))))))}; invoke(t172277, NM(261), SITE(114913), t172278, uint32_t(3)); }); });
for (Walk t172280(listed({Value((-34.0)), Value((-30.0)), Value(33.0)})); t172280.next();) { Value x_77327 = t172280.now();
(void)({ const Value t172281 = P15_77316; ({ const Value t172282[] = {listed({listed({listed({x_77327, Value(10.6)}), listed({add(x_77327, Value(2.6)), Value(11.2)})})}), ({ const Value t172283[] = {listed({Value(74.0), Value(80.0), Value(78.0)})}; call(mat5_77317, undefined, t172283, uint32_t(1)); }), Value(Jmax(1.6, (0.6 * num(get(P15_77316, NM(250), SITE(114914))))))}; invoke(t172281, NM(261), SITE(114915), t172282, uint32_t(3)); }); });
}
(void)({ const Value t172284[] = {K_77313, P15_77316, listed({listed({Value((-3.4)), Value(4.6)}), listed({Value(3.4), Value(4.6)})}), G.WARM18_2730, Value(1.0), Value(3.0)}; call(G.lampRow_2484, undefined, t172284, uint32_t(6)); });
if (less(get(get(K_77313, NM(186), SITE(114916)), NM(218), SITE(114917)), Value(0.01), 1)) {
for (Walk t172285(listed({Value((-38.0)), Value(0.0), Value(38.0)})); t172285.next();) { Value x_77328 = t172285.now();
(void)({ const Value t172286[] = {K_77313, ({ const Value t172287 = P15_77316; ({ const Value t172288[] = {x_77328}; invoke(t172287, NM(108), SITE(114918), t172288, uint32_t(1)); }); }), ({ const Value t172289 = P15_77316; ({ const Value t172290[] = {Value(4.0)}; invoke(t172289, NM(256), SITE(114919), t172290, uint32_t(1)); }); }), Value((16.0 * num(get(P15_77316, NM(250), SITE(114920))))), listed({Value(255.0), Value(190.0), Value(120.0)}), Value((0.26 * num(get(get(K_77313, NM(186), SITE(114921)), NM(218), SITE(114922)))))}; call(G.glow3_2430, undefined, t172286, uint32_t(6)); });
}
}
if (truthy(({ const Value t172291[] = {K_77313}; call(G.day13_2742, undefined, t172291, uint32_t(1)); }))) {
{ double e_77329 = 0.0;
for (; (e_77329 < 5.0); (e_77329 = (e_77329 + 1.0))) {
(void)({ const Value t172293 = K_77313; ({ const Value t172294[] = {Value(({ double t172297 = (num(get(i_77314, NM(77), SITE(114923))) - 14.0); (t172297 + ({ double t172296 = (e_77329 * 6.0); (t172296 * num(({ const Value t172295[] = {Value((70.0 + e_77329))}; call(r_77318, undefined, t172295, uint32_t(1)); }))); })); })), Value(({ double t172298 = (num(get(i_77314, NM(133), SITE(114924))) - 3.0); (t172298 - e_77329); })), ({ Obj* t172299 = object(3); copyInto(t172299, ({ const Value t172300 = K_77313; ({ const Value t172301[] = {({ Value t172302 = get(i_77314, NM(131), SITE(114925)); add(t172302, Value(e_77329)); })}; invoke(t172300, NM(368), SITE(114926), t172301, uint32_t(1)); }); })); t172299->put(NM(139), Value((less(({ const Value t172303[] = {Value((80.0 + e_77329))}; call(r_77318, undefined, t172303, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); t172299->put(NM(57), ((e_77329 == 2.0) ? TX(665) : ({ 0.0; undefined; }))); Value{t172299}; })}; invoke(t172293, NM(151), SITE(114927), t172294, uint32_t(3)); }); });
} }
}
return undefined;
}
// posthouses 87418
Value w12571(const Call& c) { Globals& G = *now_; (void)c;     Value K_77369 = c[0]; Value i_77370 = c[1]; Value T5_77371 = c[2]; 
Value P15_77372 = ({ const Value t172449[] = {K_77369, T5_77371}; call(G.P04_2737, undefined, t172449, uint32_t(2)); }); Value mat5_77373 = get(T5_77371, NM(255), SITE(115000)); Value pale2_77374 = ({ const Value t172450[] = {listed({Value(246.0), Value(244.0), Value(238.0)})}; call(mat5_77373, undefined, t172450, uint32_t(1)); });
{ Box* e_77375 = box(Value(0.0));
for (bool t172451 = false;; t172451 = true) { if (t172451) { e_77375 = box(e_77375->v); (e_77375->v = Value((num(e_77375->v) + 1.0)));
 } if (!less(e_77375->v, Value(5.0), 0)) break;
{
double a2_77377 = ((-46.0) + (num(e_77375->v) * 19.0)); double w_77378 = (11.0 + (3.0 * num(f12572(1.0, T5_77371, e_77375)))); Value wall5_77379 = ({ const Value t172452[] = {({ Value t172454 = listed({listed({Value(244.0), Value(206.0), Value(170.0)}), listed({Value(168.0), Value(214.0), Value(204.0)}), listed({Value(246.0), Value(232.0), Value(162.0)}), listed({Value(214.0), Value(196.0), Value(226.0)}), listed({Value(186.0), Value(212.0), Value(236.0)}), listed({Value(240.0), Value(178.0), Value(170.0)})}); element(t172454, Jmod(num(({ Value t172453 = get(i_77370, NM(131), SITE(115001)); add(t172453, Value((num(e_77375->v) * 5.0))); })), 6.0)); })}; call(mat5_77373, undefined, t172452, uint32_t(1)); }); Value roof5_77380 = ({ const Value t172455[] = {({ Value t172456 = listed({listed({Value(206.0), Value(212.0), Value(214.0)}), listed({Value(120.0), Value(150.0), Value(160.0)}), listed({Value(176.0), Value(92.0), Value(78.0)})}); element(t172456, double(i32((num(f12572(2.0, T5_77371, e_77375)) * 2.6)) | i32(0.0))); })}; call(mat5_77373, undefined, t172455, uint32_t(1)); }); bool three_77381 = less(f12572(3.0, T5_77371, e_77375), Value(0.4), 0); double y02_77382 = 3.0;
(void)({ const Value t172457 = P15_77372; ({ const Value t172458[] = {({ const Value t172459[] = {P15_77372, Value((a2_77377 + 0.3)), Value(((a2_77377 + w_77378) - 0.3)), Value(4.0), Value(0.0), Value(y02_77382)}; call(G.rows__2777, undefined, t172459, uint32_t(6)); }), ({ const Value t172460[] = {listed({Value(196.0), Value(186.0), Value(166.0)})}; call(mat5_77373, undefined, t172460, uint32_t(1)); }), Value(Jmax(1.6, (0.34 * num(get(P15_77372, NM(250), SITE(115002))))))}; invoke(t172457, NM(261), SITE(115003), t172458, uint32_t(3)); }); });
if (less(f12572(4.0, T5_77371, e_77375), Value(0.7), 0)) {
(void)({ const Value t172461[] = {K_77369, made(SHAPE(460), {({ Value t172462 = listed({TX(2098), TX(228), TX(1338)}); element(t172462, double(i32((num(f12572(5.0, T5_77371, e_77375)) * 3.0)) | i32(0.0))); }), add(add(get(i_77370, NM(77), SITE(115004)), Value(a2_77377)), Value((w_77378 / 2.0))), Value(1.0), Value(0.0), Value(5.0), ({ Value t172463 = G.COATS4_2678; element(t172463, double(i32((num(f12572(6.0, T5_77371, e_77375)) * 8.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), get(i_77370, NM(133), SITE(115005)), Value(function(w12573, "", 1, {K_77369, i_77370}, 2))}; call(G.park_2677, undefined, t172461, uint32_t(4)); });
}
double h4_77383 = (three_77381 ? 9.0 : 6.0);
(void)({ const Value t172464 = P15_77372; ({ const Value t172465[] = {Value(a2_77377), Value(y02_77382), Value(w_77378), Value(h4_77383), wall5_77379}; invoke(t172464, NM(107), SITE(115006), t172465, uint32_t(5)); }); });
(void)({ const Value t172466 = P15_77372; ({ const Value t172467[] = {listed({listed({Value((a2_77377 - 0.8)), Value(((y02_77382 + h4_77383) - 0.1))}), listed({Value((a2_77377 + (w_77378 * 0.28))), Value(((y02_77382 + h4_77383) + 2.6))}), listed({Value((a2_77377 + (w_77378 * 0.72))), Value(((y02_77382 + h4_77383) + 2.6))}), listed({Value(((a2_77377 + w_77378) + 0.8)), Value(((y02_77382 + h4_77383) - 0.1))})}), roof5_77380}; invoke(t172466, NM(260), SITE(115007), t172467, uint32_t(2)); }); });
if (less(f12572(7.0, T5_77371, e_77375), Value(0.6), 0)) {
{
(void)({ const Value t172468 = P15_77372; ({ const Value t172469[] = {Value((a2_77377 + (w_77378 * 0.34))), Value(((y02_77382 + h4_77383) + 1.8)), Value((w_77378 * 0.32)), Value(2.8), wall5_77379}; invoke(t172468, NM(107), SITE(115008), t172469, uint32_t(5)); }); });
(void)({ const Value t172470 = P15_77372; ({ const Value t172471[] = {Value((a2_77377 + (w_77378 * 0.37))), Value(((y02_77382 + h4_77383) + 2.4)), Value((w_77378 * 0.26)), Value(1.3), ({ const Value t172472[] = {K_77369, f12572(8.0, T5_77371, e_77375)}; call(G.pane3_2428, undefined, t172472, uint32_t(2)); })}; invoke(t172470, NM(107), SITE(115009), t172471, uint32_t(5)); }); });
(void)({ const Value t172473 = P15_77372; ({ const Value t172474[] = {listed({listed({Value((a2_77377 + (w_77378 * 0.28))), Value(((y02_77382 + h4_77383) + 4.5))}), listed({Value((a2_77377 + (w_77378 * 0.5))), Value(((y02_77382 + h4_77383) + 6.2))}), listed({Value((a2_77377 + (w_77378 * 0.72))), Value(((y02_77382 + h4_77383) + 4.5))})}), roof5_77380}; invoke(t172473, NM(260), SITE(115010), t172474, uint32_t(2)); }); });
}
}
{ double f3_77386 = 0.0;
for (; (f3_77386 < (h4_77383 / 3.0)); (f3_77386 = (f3_77386 + 1.0))) {
{
double y_77387 = (y02_77382 + (f3_77386 * 3.0));
for (Walk t172476(listed({Value(0.1), Value(0.4), Value(0.7)})); t172476.next();) { Value u_77388 = t172476.now();
(void)({ const Value t172477 = P15_77372; ({ const Value t172478[] = {Value((a2_77377 + (w_77378 * num(u_77388)))), Value((y_77387 + 0.4)), Value((w_77378 * 0.18)), Value(1.9), ({ const Value t172479[] = {K_77369, ({ const Value t172480[] = {get(i_77370, NM(131), SITE(115011)), Value(({ double t172481 = (num(e_77375->v) * 9.0); (t172481 + f3_77386); })), Value(double(i32((num(u_77388) * 9.0)) | i32(0.0)))}; call(G.hash_228, undefined, t172480, uint32_t(3)); })}; call(G.pane3_2428, undefined, t172479, uint32_t(2)); })}; invoke(t172477, NM(107), SITE(115012), t172478, uint32_t(5)); }); });
}
(void)({ const Value t172482 = P15_77372; ({ const Value t172483[] = {Value((a2_77377 - 0.9)), Value((y_77387 - 0.1)), Value((w_77378 + 1.8)), Value(0.24), pale2_77374}; invoke(t172482, NM(107), SITE(115013), t172483, uint32_t(5)); }); });
(void)({ const Value t172484 = P15_77372; ({ const Value t172485[] = {({ Arr* t172486 = array(3); t172486->push(listed({listed({Value((a2_77377 - 0.8)), Value((y_77387 + 1.0))}), listed({Value(((a2_77377 + w_77378) + 0.8)), Value((y_77387 + 1.0))})})); spread(t172486, ({ const Value t172487[] = {P15_77372, Value((a2_77377 - 0.8)), Value(((a2_77377 + w_77378) + 0.8)), Value(4.0), Value(y_77387), Value((y_77387 + 2.7))}; call(G.rows__2777, undefined, t172487, uint32_t(6)); })); spread(t172486, (less(get(P15_77372, NM(250), SITE(115014)), Value(2.4), 1) ? ({ const Value t172488[] = {P15_77372, Value((a2_77377 - 0.8)), Value(((a2_77377 + w_77378) + 0.8)), Value(20.0), Value(y_77387), Value((y_77387 + 1.0))}; call(G.rows__2777, undefined, t172488, uint32_t(6)); }) : Value(array()))); Value{t172486}; }), pale2_77374, Value(1.0)}; invoke(t172484, NM(261), SITE(115015), t172485, uint32_t(3)); }); });
}
} }
(void)({ const Value t172489 = P15_77372; ({ const Value t172490[] = {listed({listed({listed({Value(((a2_77377 + w_77378) + 0.8)), Value(y02_77382)}), listed({Value(((a2_77377 + w_77378) + 4.0)), Value(0.0)})}), listed({listed({Value(((a2_77377 + w_77378) + 0.8)), Value((y02_77382 + 1.0))}), listed({Value(((a2_77377 + w_77378) + 4.0)), Value(1.0)})})}), pale2_77374, Value(1.3)}; invoke(t172489, NM(261), SITE(115016), t172490, uint32_t(3)); }); });
if (less(f12572(9.0, T5_77371, e_77375), Value(0.7), 0)) {
(void)({ double t172493 = (6.0 + (3.0 * num(f12572(10.0, T5_77371, e_77375)))); Value t172494 = ({ Value t172491 = get(i_77370, NM(131), SITE(115017)); add(t172491, e_77375->v); }); f3015(K_77369, P15_77372, Value(((a2_77377 + w_77378) + 4.6)), Value(t172493), t172494, ({ const Value t172492[] = {G.LEAF2_2733}; call(mat5_77373, undefined, t172492, uint32_t(1)); }), TX(2101)); });
}
}
} }
return undefined;
}
// w 87704
Value f12595(double y_77582, double H6_77580) { Globals& G = *now_; 
return ({ const Value t173139[] = {Value(4.4), Value(1.7), Value((y_77582 / H6_77580))}; call(G.mix3_225, undefined, t173139, uint32_t(3)); });
}
// front2 88761
Value w12710(const Call& c) { Globals& G = *now_; (void)c;     Value K_78255 = c[0]; 
Value sd_78256 = get(get(K_78255, NM(144), SITE(116482)), NM(131), SITE(116483)); double z_78257 = 60.0;
(void)({ const Value t175166[] = {K_78255, Value(64.0), Value(G.BLOCK_2792), Value(function(w12711, "", 2, {K_78255, sd_78256}, 2))}; call(G.each3_2799, undefined, t175166, uint32_t(4)); });
(void)({ const Value t175167[] = {K_78255, Value(z_78257), Value(18.0), Value(function(w12712, "", 3, {sd_78256, K_78255, Value(z_78257)}, 2))}; call(G.each3_2799, undefined, t175167, uint32_t(4)); });
return undefined;
}
// plain5 88911
Value w12732(const Call& c) { Globals& G = *now_; (void)c;     Value X_78347 = c[0]; Value z_78348 = c[1]; Value base10_78349 = c[2]; Value k_78350 = c[3]; Value sd_78351 = c[4]; 
Value n3_78352 = ({ const Value t175380[] = {sd_78351, k_78350, X_78347, Value(((num(z_78348) * 0.42) + 230.0)), Value(((num(z_78348) * 0.15) + 70.0)), Value(((num(z_78348) * 0.05) + 22.0))}; call(G.N32_2817, undefined, t175380, uint32_t(6)); });
return Value(({ double t175383 = ({ double t175381 = (num(base10_78349) - 0.8); (t175381 + ((Jmin(num(z_78348), 1400.0) * 0.0011) * num(n3_78352))); }); (t175383 + (less(z_78348, Value(1500.0), 1) ? (4.0 + ({ double t175382 = (0.0009 * num(z_78348)); (t175382 * num(add(Value(1.0), n3_78352))); })) : 0.0)); }));
}
// species 89170
Value w12749(const Call& c) { (void)c;     Value r_78368 = c[0]; 
return (less(r_78368, Value(0.4), 0) ? listed({TX(2090), Value(7.0), Value(12.0)}) : (less(r_78368, Value(0.6), 0) ? listed({TX(2092), Value(8.0), Value(12.0)}) : (less(r_78368, Value(0.8), 0) ? listed({TX(2137), Value(2.0), Value(4.0)}) : listed({TX(2101), Value(5.0), Value(9.0)}))));
}
// species 89629
Value w12777(const Call& c) { (void)c;     Value r_78396 = c[0]; 
return (less(r_78396, Value(0.6), 0) ? listed({TX(2101), Value(6.0), Value(11.0)}) : (less(r_78396, Value(0.8), 0) ? listed({TX(2091), Value(10.0), Value(15.0)}) : listed({TX(2092), Value(7.0), Value(11.0)})));
}
// roomAt 89867
Value w12797(const Call& c) { (void)c;     Value q2_78457 = c[0]; Value s2_78458 = c[1]; 
{ double i_78459 = 0.0;
for (; ({ double t175485 = i_78459; less(Value(t175485), get(q2_78457, NM(1610), SITE(116700)), 0); }); (i_78459 = (i_78459 + 1.0))) {
if ((less(s2_78458, ({ Value t175486 = get(q2_78457, NM(1609), SITE(116701)); element(t175486, i_78459); }), 3) && less(s2_78458, ({ Value t175487 = get(q2_78457, NM(1609), SITE(116702)); element(t175487, (i_78459 + 1.0)); }), 0))) {
return Value(i_78459);
}
} }
return (less(s2_78458, element(get(q2_78457, NM(1609), SITE(116704)), 0.0), 0) ? Value((-1.0)) : get(q2_78457, NM(1610), SITE(116703)));
}
// man4 90901
Value f12905(Value x_79048, Value y_79049, double a2_79050, Value B13_79036, Value F6_79046) { if (missing(a2_79050)) a2_79050 = 0.0; 
(void)({ const Value t176618 = B13_79036; ({ const Value t176619[] = {x_79048, add(y_79049, Value(1.5)), Value(0.14), F6_79046}; invoke(t176618, NM(246), SITE(117269), t176619, uint32_t(4)); }); });
(void)({ const Value t176620 = B13_79036; ({ const Value t176621[] = {listed({listed({x_79048, add(y_79049, Value(1.35))}), listed({add(x_79048, Value((a2_79050 * 0.2))), add(y_79049, Value(0.7))})}), F6_79046, Value(0.26)}; invoke(t176620, NM(48), SITE(117270), t176621, uint32_t(3)); }); });
(void)({ const Value t176622 = B13_79036; ({ const Value t176623[] = {listed({listed({add(x_79048, Value((a2_79050 * 0.2))), add(y_79049, Value(0.7))}), listed({Value((num(x_79048) - 0.2)), y_79049})}), F6_79046, Value(0.13)}; invoke(t176622, NM(48), SITE(117271), t176623, uint32_t(3)); }); });
(void)({ const Value t176624 = B13_79036; ({ const Value t176625[] = {listed({listed({add(x_79048, Value((a2_79050 * 0.2))), add(y_79049, Value(0.7))}), listed({add(x_79048, Value(0.25)), add(y_79049, Value(0.05))})}), F6_79046, Value(0.13)}; invoke(t176624, NM(48), SITE(117272), t176625, uint32_t(3)); }); });
(void)({ const Value t176626 = B13_79036; ({ const Value t176627[] = {listed({listed({x_79048, add(y_79049, Value(1.25))}), listed({add(x_79048, Value(0.45)), add(add(y_79049, Value(1.5)), Value((a2_79050 * 0.2)))})}), F6_79046, Value(0.1)}; invoke(t176626, NM(48), SITE(117273), t176627, uint32_t(3)); }); });
return undefined;
}
// tea 91159
Value w12943(const Call& c) { Globals& G = *now_; (void)c;     Value E2_79182 = c[0]; 
(void)({ const Value t176941 = get(E2_79182, NM(663), SITE(117425)); ({ const Value t176942[] = {Value((-1.0)), Value(0.7), Value(2.0), Value(0.07), ({ const Value t176943 = E2_79182; ({ const Value t176944[] = {listed({Value(190.0), Value(150.0), Value(110.0)})}; invoke(t176943, NM(188), SITE(117426), t176944, uint32_t(1)); }); }), Value(true)}; invoke(t176941, NM(107), SITE(117427), t176942, uint32_t(6)); }); });
for (Walk t176945(listed({Value((-0.8)), Value(0.75)})); t176945.next();) { Value x_79183 = t176945.now();
(void)({ const Value t176946 = get(E2_79182, NM(663), SITE(117428)); ({ const Value t176947[] = {listed({listed({listed({x_79183, Value(0.0)}), listed({x_79183, Value(0.7)})})}), ({ const Value t176948 = E2_79182; ({ const Value t176949[] = {G.POST2_2917}; invoke(t176948, NM(188), SITE(117429), t176949, uint32_t(1)); }); }), Value(Jmax(1.0, (0.07 * num(get(E2_79182, NM(250), SITE(117430))))))}; invoke(t176946, NM(261), SITE(117431), t176947, uint32_t(3)); }); });
}
if (less(get(E2_79182, NM(950), SITE(117432)), Value(0.25), 1)) {
for (Walk t176950(listed({listed({Value(1.0), Value((-1.5)), Value(1.0), TX(1065)}), listed({Value(2.0), Value(1.5), Value((-1.0)), TX(1066)})})); t176950.next();) { const Value t176951 = listOf(t176950.now()); Value k_79184 = element(t176951, 0.0); Value x_79185 = element(t176951, 1.0); Value d_79186 = element(t176951, 2.0); Value p_79187 = element(t176951, 3.0);
{
(void)({ const Value t176952 = get(E2_79182, NM(663), SITE(117433)); ({ const Value t176953[] = {Value((num(x_79185) - 0.25)), Value(0.0), Value(0.5), Value(0.45), ({ const Value t176954 = E2_79182; ({ const Value t176955[] = {listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t176954, NM(188), SITE(117434), t176955, uint32_t(1)); }); }), Value(true)}; invoke(t176952, NM(107), SITE(117435), t176953, uint32_t(6)); }); });
(void)({ const Value t176956 = E2_79182; ({ const Value t176957[] = {k_79184, x_79185, ({ Obj* t176958 = object(4); t176958->put(NM(138), p_79187); t176958->put(NM(139), d_79186); t176958->put(NM(161), Value(0.0)); copyInto(t176958, (equal(k_79184, Value(1.0)) ? made(SHAPE(1892), {TX(7909)}) : Value(0.0))); Value{t176958}; })}; invoke(t176956, NM(936), SITE(117436), t176957, uint32_t(3)); }); });
}
}
}
return undefined;
}
// set 93216
Value w13053(const Call& c) { (void)c;      
return Value(true);
}
// mystery 94650
Value w13127(const Call& c) { Globals& G = *now_; (void)c;     Value K_79870 = c[0]; Value i_79871 = c[1]; Value T5_79872 = c[2]; 
const Value t178600 = K_79870; needObject(t178600); Value c2_79873 = get(t178600, NM(154), SITE(118479)); Value L3_79874 = get(t178600, NM(186), SITE(118480)); Value time_79875 = get(t178600, NM(148), SITE(118481)); Value box10_79876 = get(t178600, NM(107), SITE(118482)); Value m3_79877 = get(T5_79872, NM(250), SITE(118483)); Value X_79878 = get(T5_79872, NM(108), SITE(118484)); Value y_79879 = get(T5_79872, NM(8), SITE(118485)); double k_79880 = Jmod(num(get(i_79871, NM(131), SITE(118486))), 5.0); double W9_79881 = (130.0 * num(m3_79877)); double q2_79882 = (0.34 + (0.66 * num(get(L3_79874, NM(218), SITE(118487))))); Value col_79883 = element(listed({listed({Value(150.0), Value(226.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(150.0)}), listed({Value(196.0), Value(170.0), Value(255.0)}), listed({Value(170.0), Value(255.0), Value(214.0)}), listed({Value(255.0), Value(170.0), Value(130.0)})}), k_79880);
if ((less(X_79878, Value((num(get(box10_79876, NM(7), SITE(118488))) - (W9_79881 * 2.4))), 0) || less(X_79878, add(get(K_79870, NM(315), SITE(118489)), Value((W9_79881 * 2.4))), 1))) {
return undefined;
}
Value foot8_79885 = add(y_79879, Value((14.0 * num(m3_79877))));
if ((k_79880 == 0.0)) {
{
double a2_79890 = ((Jpow(Jmax(0.0, std::sin((num(time_79875) * 0.8))), 3.0) * 0.8) + 0.2);
(void)({ const Value t178601[] = {K_79870, X_79878, foot8_79885, Value((W9_79881 * 1.6)), col_79883, Value(((0.85 * q2_79882) * a2_79890))}; call(G.glow3_2430, undefined, t178601, uint32_t(6)); });
(void)({ const Value t178602[] = {K_79870, X_79878, foot8_79885, Value((W9_79881 * 0.6)), G.WHITE21_3038, Value(((0.5 * q2_79882) * a2_79890))}; call(G.glow3_2430, undefined, t178602, uint32_t(6)); });
}
} else {
if ((k_79880 == 1.0)) {
{
double a2_79891 = f13128(5.0, 34.0, 46.0, time_79875, i_79871);
(void)({ const Value t178603[] = {K_79870, X_79878, foot8_79885, Value((W9_79881 * 1.4)), col_79883, Value((0.5 * q2_79882))}; call(G.glow3_2430, undefined, t178603, uint32_t(6)); });
Value g_79892 = ({ const Value t178604 = c2_79873; ({ const Value t178605[] = {Value(0.0), foot8_79885, Value(0.0), get(box10_79876, NM(8), SITE(118490))}; invoke(t178604, NM(280), SITE(118491), t178605, uint32_t(4)); }); });
(void)({ const Value t178606 = g_79892; ({ const Value t178607[] = {Value(0.0), ({ const Value t178608 = K_79870; ({ const Value t178609[] = {col_79883, Value(((0.5 * a2_79891) * q2_79882))}; invoke(t178608, NM(248), SITE(118492), t178609, uint32_t(2)); }); })}; invoke(t178606, NM(43), SITE(118493), t178607, uint32_t(2)); }); });
(void)({ const Value t178610 = g_79892; ({ const Value t178611[] = {Value(1.0), ({ const Value t178612 = K_79870; ({ const Value t178613[] = {col_79883, Value(0.0)}; invoke(t178612, NM(248), SITE(118494), t178613, uint32_t(2)); }); })}; invoke(t178610, NM(43), SITE(118495), t178611, uint32_t(2)); }); });
(void)({ const Value t178614 = g_79892; set(c2_79873, NM(25), t178614, SITE(118496)); t178614; });
(void)({ const Value t178615 = c2_79873; invoke(t178615, NM(174), SITE(118497), nullptr, uint32_t(0)); });
(void)({ const Value t178616 = c2_79873; ({ const Value t178617[] = {Value((num(X_79878) - (5.0 * num(m3_79877)))), foot8_79885}; invoke(t178616, NM(181), SITE(118498), t178617, uint32_t(2)); }); });
(void)({ const Value t178618 = c2_79873; ({ const Value t178619[] = {add(X_79878, Value((5.0 * num(m3_79877)))), foot8_79885}; invoke(t178618, NM(180), SITE(118499), t178619, uint32_t(2)); }); });
(void)({ const Value t178620 = c2_79873; ({ const Value t178621[] = {add(X_79878, Value((12.0 * num(m3_79877)))), get(box10_79876, NM(8), SITE(118500))}; invoke(t178620, NM(180), SITE(118501), t178621, uint32_t(2)); }); });
(void)({ const Value t178622 = c2_79873; ({ const Value t178623[] = {Value((num(X_79878) - (12.0 * num(m3_79877)))), get(box10_79876, NM(8), SITE(118502))}; invoke(t178622, NM(180), SITE(118503), t178623, uint32_t(2)); }); });
(void)({ const Value t178624 = c2_79873; invoke(t178624, NM(176), SITE(118504), nullptr, uint32_t(0)); });
}
} else {
if ((k_79880 == 2.0)) {
{
(void)({ const Value t178625[] = {K_79870, X_79878, foot8_79885, Value((W9_79881 * 1.7)), col_79883, Value((0.7 * q2_79882))}; call(G.glow3_2430, undefined, t178625, uint32_t(6)); });
(void)({ const Value t178628 = ({ const Value t178626 = K_79870; ({ const Value t178627[] = {G.BLACK18_3039, Value(0.8)}; invoke(t178626, NM(248), SITE(118505), t178627, uint32_t(2)); }); }); set(c2_79873, NM(25), t178628, SITE(118506)); t178628; });
{ double e_79893 = 0.0;
for (; (e_79893 < 3.0); (e_79893 = (e_79893 + 1.0))) {
{
double u_79894 = ((Jmod(({ double t178630 = (num(time_79875) * 0.012); (t178630 + (e_79893 / 3.0)); }), 1.0) * 2.0) - 1.0); Value x_79895 = add(X_79878, Value(((u_79894 * W9_79881) * 1.1))); double h4_79896 = ((30.0 + (16.0 * e_79893)) * num(m3_79877)); Value a2_79897 = ({ const Value t178631[] = {Value((1.0 - std::fabs(u_79894))), Value(0.0), Value(0.3)}; call(G.ease_227, undefined, t178631, uint32_t(3)); });
(void)({ const double t178632 = (num(a2_79897) * 0.85); set(c2_79873, NM(45), Value(t178632), SITE(118507)); t178632; });
(void)({ const Value t178633 = c2_79873; invoke(t178633, NM(174), SITE(118508), nullptr, uint32_t(0)); });
(void)({ const Value t178634 = c2_79873; ({ const Value t178635[] = {Value((num(x_79895) - (7.0 * num(m3_79877)))), foot8_79885}; invoke(t178634, NM(181), SITE(118509), t178635, uint32_t(2)); }); });
(void)({ const Value t178636 = c2_79873; ({ const Value t178637[] = {Value((num(x_79895) - (6.0 * num(m3_79877)))), Value((num(foot8_79885) - (h4_79896 * 0.8))), Value((num(x_79895) - (1.6 * num(m3_79877)))), Value((num(foot8_79885) - h4_79896))}; invoke(t178636, NM(227), SITE(118510), t178637, uint32_t(4)); }); });
(void)({ const Value t178638 = c2_79873; ({ const Value t178639[] = {x_79895, Value((num(foot8_79885) - (h4_79896 * 1.12))), add(x_79895, Value((1.6 * num(m3_79877)))), Value((num(foot8_79885) - h4_79896))}; invoke(t178638, NM(227), SITE(118511), t178639, uint32_t(4)); }); });
(void)({ const Value t178640 = c2_79873; ({ const Value t178641[] = {add(x_79895, Value((6.0 * num(m3_79877)))), Value((num(foot8_79885) - (h4_79896 * 0.8))), add(x_79895, Value((7.0 * num(m3_79877)))), foot8_79885}; invoke(t178640, NM(227), SITE(118512), t178641, uint32_t(4)); }); });
(void)({ const Value t178642 = c2_79873; invoke(t178642, NM(176), SITE(118513), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t178643 = 1.0; set(c2_79873, NM(45), Value(t178643), SITE(118514)); t178643; });
}
} else {
if ((k_79880 == 3.0)) {
{
{ double e_79898 = 0.0;
for (; (e_79898 < 5.0); (e_79898 = (e_79898 + 1.0))) {
{
double u_79899 = Jmod(std::floor((num(time_79875) * 0.9)), 8.0); double on13_79900 = (({ Value t178645 = element(listed({Value(0.0), Value(2.0), Value(4.0), Value(2.0), Value(1.0), Value(3.0), Value(3.0), Value(0.0)}), u_79899); equal(t178645, Value(e_79898)); }) ? 1.0 : 0.16); Value x_79901 = add(X_79878, Value((((e_79898 - 2.0) * 22.0) * num(m3_79877))));
(void)({ const Value t178646[] = {K_79870, x_79901, foot8_79885, Value((W9_79881 * 0.5)), ({ Value t178647 = listed({listed({Value(170.0), Value(255.0), Value(214.0)}), listed({Value(255.0), Value(226.0), Value(150.0)}), listed({Value(255.0), Value(160.0), Value(160.0)}), listed({Value(170.0), Value(200.0), Value(255.0)}), listed({Value(220.0), Value(170.0), Value(255.0)})}); element(t178647, e_79898); }), Value(((0.85 * on13_79900) * q2_79882))}; call(G.glow3_2430, undefined, t178646, uint32_t(6)); });
}
} }
}
} else {
{
(void)({ const Value t178648[] = {K_79870, X_79878, foot8_79885, Value(W9_79881), col_79883, Value((0.45 * q2_79882))}; call(G.glow3_2430, undefined, t178648, uint32_t(6)); });
Value d_79902 = ({ const Value t178649 = L3_79874; ({ const Value t178650[] = {listed({Value(196.0), Value(194.0), Value(188.0)})}; invoke(t178649, NM(282), SITE(118515), t178650, uint32_t(1)); }); });
{ double e_79903 = 0.0;
for (; (e_79903 < 46.0); (e_79903 = (e_79903 + 1.0))) {
{
const Value t178653 = listOf(({ double t178652 = e_79903; f61(time_79875, Value(0.035), Value(t178652), get(i_79871, NM(131), SITE(118516))); })); Value u_79904 = element(t178653, 0.0); Value r_79905 = element(t178653, 1.0); double a2_79906 = ({ double t178656 = ({ Value t178655 = ({ const Value t178654[] = {Value(1.0)}; call(r_79905, undefined, t178654, uint32_t(1)); }); (num(t178655) * G.TAU50_3037); }); (t178656 + (num(time_79875) * 0.16)); }); double R4_79907 = (({ double t178658 = (6.0 + (8.0 * num(({ const Value t178657[] = {Value(2.0)}; call(r_79905, undefined, t178657, uint32_t(1)); })))); (t178658 + (46.0 * num(u_79904))); }) * num(m3_79877));
(void)({ const Value t178663 = ({ const Value t178659 = K_79870; ({ const Value t178660[] = {({ const Value t178661 = K_79870; ({ const Value t178662[] = {d_79902, col_79883, Value(0.3)}; invoke(t178661, NM(249), SITE(118517), t178662, uint32_t(3)); }); }), Value((0.6 * std::sin((M_PI * num(u_79904)))))}; invoke(t178659, NM(248), SITE(118518), t178660, uint32_t(2)); }); }); set(c2_79873, NM(25), t178663, SITE(118519)); t178663; });
(void)({ const Value t178664 = c2_79873; ({ const Value t178665[] = {add(X_79878, Value((std::cos(a2_79906) * R4_79907))), Value(((num(foot8_79885) - ((150.0 * num(m3_79877)) * num(u_79904))) + ((std::sin(a2_79906) * R4_79907) * 0.2))), Value(1.6), Value(1.6)}; invoke(t178664, NM(44), SITE(118520), t178665, uint32_t(4)); }); });
}
} }
}
}
}
}
}
return undefined;
}
// wisteria 96630
Value w13273(const Call& c) { Globals& G = *now_; (void)c;     Value d_80688 = c[0]; 
return ({ const Value t180696[] = {d_80688, Value(108.0), Value(116.0), Value(126.0), Value(134.0)}; call(G.span4_3151, undefined, t180696, uint32_t(5)); });
}
// function 96795
Value w13306(const Call& c) { (void)c;   const Value x_80842 = c.fn->held_()[0]; const Value R4_80843 = c.fn->held_()[1]; const Value k_80846 = c.fn->held_()[2]; const Value y_80844 = c.fn->held_()[3];  Value d_80848 = c[0]; 
return listed({listed({listed({Value(({ Value t180989 = add(x_80842, Value((num(d_80848) * num(R4_80843)))); (num(t180989) - (0.5 * num(k_80846))); })), Value((num(y_80844) - 0.1))}), listed({({ Value t180990 = add(x_80842, Value((num(d_80848) * num(R4_80843)))); add(t180990, Value((0.5 * num(k_80846)))); }), add(y_80844, Value((1.3 * num(k_80846))))})}), listed({listed({({ Value t180991 = add(x_80842, Value((num(d_80848) * num(R4_80843)))); add(t180991, Value((0.5 * num(k_80846)))); }), Value((num(y_80844) - 0.1))}), listed({Value(({ Value t180992 = add(x_80842, Value((num(d_80848) * num(R4_80843)))); (num(t180992) - (0.5 * num(k_80846))); })), add(y_80844, Value((1.3 * num(k_80846))))})})});
}
// function 97070
Value w13348(const Call& c) { (void)c;   const Value mid5_81097 = c.fn->held_()[0];  Value a3_81103 = c[0]; Value b_81104 = c[1]; 
return Value(({ double t181440 = std::fabs((num(get(a3_81103, NM(77), SITE(120038))) - num(mid5_81097))); (t181440 - std::fabs((num(get(b_81104, NM(77), SITE(120039))) - num(mid5_81097)))); }));
}
// fl 98164
Value f13383(double q2_81302, double n3_81300) { Globals& G = *now_; 
return made(SHAPE(1949), {Value((5.0 + double(i32((num(({ const Value t181722[] = {Value(n3_81300), Value(q2_81302)}; call(G.hash_228, undefined, t181722, uint32_t(2)); })) * 8.0)) | i32(0.0))))});
}
// function 98197
Value w13394(const Call& c) { Globals& G = *now_; (void)c;   const Value K_81319 = c.fn->held_()[0]; const Value P15_81320 = c.fn->held_()[1]; const Value G17_81323 = c.fn->held_()[2]; const double n3_81326 = num(c.fn->held_()[3]); const Value X_81324 = c.fn->held_()[4];   
return ({ const Value t181752[] = {K_81319, P15_81320, Value((num(G17_81323) * 0.5)), Value((num(G17_81323) * 0.5)), Value((n3_81326 + 1.0)), X_81324}; call(G.townhouse2_3244, undefined, t181752, uint32_t(6)); });
}
// mikan 100111
Value w13469(const Call& c) { Globals& G = *now_; (void)c;     Value K_81847 = c[0]; Value i_81848 = c[1]; Value T5_81849 = c[2]; 
Value P15_81850 = ({ const Value t183007[] = {K_81847, T5_81849}; call(G.at7_3266, undefined, t183007, uint32_t(2)); }); Value f3_81851 = ({ const Value t183008[] = {K_81847}; call(G.near6_2426, undefined, t183008, uint32_t(1)); }); Value s2_81852 = get(i_81848, NM(131), SITE(120827)); Value d_81853 = ({ const Value t183009[] = {K_81847}; call(G.dayOf2_3147, undefined, t183009, uint32_t(1)); }); double ripe_81854 = ({ double t183013 = ({ Value t183012 = ({ const Value t183010[] = {d_81853, Value(285.0), Value(320.0)}; call(G.ease_227, undefined, t183010, uint32_t(3)); }); (num(t183012) * (1.0 - num(({ const Value t183011[] = {d_81853, Value(350.0), Value(364.0)}; call(G.ease_227, undefined, t183011, uint32_t(3)); })))); }); (t183013 + (less(d_81853, Value(25.0), 0) ? (1.0 - (num(d_81853) / 25.0)) : 0.0)); });
{ double y2_81860 = 2.0;
for (; (y2_81860 >= 0.0); (y2_81860 = (y2_81860 - 1.0))) {
{
(void)({ const Value t183015 = P15_81850; ({ const Value t183016[] = {Value(((-22.0) + (y2_81860 * 2.0))), Value(((y2_81860 * 3.0) - 0.9)), Value((44.0 - (y2_81860 * 4.0))), Value(1.1), ({ const Value t183017[] = {listed({Value(150.0), Value(146.0), Value(134.0)})}; call(f3_81851, undefined, t183017, uint32_t(1)); })}; invoke(t183015, NM(107), SITE(120828), t183016, uint32_t(5)); }); });
{ double e_81861 = 0.0;
for (; ({ double t183019 = e_81861; (t183019 < (10.0 - y2_81860)); }); (e_81861 = (e_81861 + 1.0))) {
{
Value a3_81862 = ({ double t183022 = ({ double t183020 = ((-20.0) + (y2_81860 * 2.0)); (t183020 + (e_81861 * 4.4)); }); add(Value(t183022), ({ const Value t183021[] = {s2_81852, Value(e_81861), Value(y2_81860)}; call(G.hash_228, undefined, t183021, uint32_t(3)); })); });
(void)({ const Value t183023 = P15_81850; ({ const Value t183024[] = {({ const Value t183025[] = {({ Value t183026 = add(s2_81852, Value((e_81861 * 3.0))); add(t183026, Value(y2_81860)); }), a3_81862, Value(((y2_81860 * 3.0) + 1.7)), Value(1.7), Value(1.5), Value(13.0), Value(0.2)}; call(G.blob2_2443, undefined, t183025, uint32_t(7)); }), ({ const Value t183027[] = {listed({Value(74.0), Value(91.0), Value(55.0)})}; call(f3_81851, undefined, t183027, uint32_t(1)); })}; invoke(t183023, NM(260), SITE(120829), t183024, uint32_t(2)); }); });
if ((ripe_81854 > 0.05)) {
{
{ double k_81863 = 0.0;
for (; (k_81863 < 9.0); (k_81863 = (k_81863 + 1.0))) {
if (less(({ const Value t183029[] = {s2_81852, Value(({ double t183030 = (e_81861 * 9.0); (t183030 + k_81863); })), Value(y2_81860)}; call(G.hash_228, undefined, t183029, uint32_t(3)); }), Value(ripe_81854), 0)) {
(void)({ const Value t183031 = P15_81850; ({ const Value t183032[] = {add(a3_81862, Value((2.6 * (num(({ const Value t183033[] = {s2_81852, Value(k_81863), Value(e_81861)}; call(G.hash_228, undefined, t183033, uint32_t(3)); })) - 0.5)))), Value(({ double t183035 = ((y2_81860 * 3.0) + 0.9); (t183035 + (1.7 * num(({ const Value t183034[] = {s2_81852, Value((k_81863 + 9.0)), Value(e_81861)}; call(G.hash_228, undefined, t183034, uint32_t(3)); })))); })), Value(0.17), ({ const Value t183036[] = {listed({Value(238.0), Value(140.0), Value(36.0)})}; call(f3_81851, undefined, t183036, uint32_t(1)); }), Value(false)}; invoke(t183031, NM(246), SITE(120830), t183032, uint32_t(5)); }); });
}
} }
}
}
}
} }
}
} }
(void)({ const Value t183037 = P15_81850; ({ const Value t183038[] = {listed({listed({listed({Value((-24.0)), Value(0.4)}), listed({Value(24.0), Value(8.6)})})}), ({ const Value t183039[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(f3_81851, undefined, t183039, uint32_t(1)); }), Value(1.4)}; invoke(t183037, NM(261), SITE(120831), t183038, uint32_t(3)); }); });
double u_81855 = Jmod(num(({ double t183042 = (num(get(K_81847, NM(148), SITE(120832))) * 0.02); add(Value(t183042), ({ const Value t183040 = T5_81849; ({ const Value t183041[] = {Value(2.0)}; invoke(t183040, NM(152), SITE(120833), t183041, uint32_t(1)); }); })); })), 1.0); double a2_81856 = Jmin(Jmin(1.0, (u_81855 * 9.0)), ((1.0 - u_81855) * 9.0)); Value g_81857 = get(get(K_81847, NM(154), SITE(120834)), NM(45), SITE(120835));
(void)({ Value t183044 = get(K_81847, NM(154), SITE(120836)); ({ const double t183043 = (num(g_81857) * a2_81856); set(t183044, NM(45), Value(t183043), SITE(120837)); t183043; }); });
double x_81858 = ((-23.0) + (46.0 * u_81855)); double y_81859 = (0.4 + ((8.2 * (x_81858 + 24.0)) / 48.0));
(void)({ const Value t183045 = P15_81850; ({ const Value t183046[] = {Value((x_81858 - 1.0)), Value((y_81859 + 0.15)), Value(2.0), Value(0.8), ({ const Value t183047[] = {listed({Value(200.0), Value(70.0), Value(50.0)})}; call(f3_81851, undefined, t183047, uint32_t(1)); })}; invoke(t183045, NM(107), SITE(120838), t183046, uint32_t(5)); }); });
(void)({ const Value t183048 = P15_81850; ({ const Value t183049[] = {Value((x_81858 - 3.4)), Value((y_81859 - 0.25)), Value(2.0), Value(0.7), ({ const Value t183050[] = {listed({Value(236.0), Value(150.0), Value(50.0)})}; call(f3_81851, undefined, t183050, uint32_t(1)); })}; invoke(t183048, NM(107), SITE(120839), t183049, uint32_t(5)); }); });
(void)({ const Value t183051 = g_81857; set(get(K_81847, NM(154), SITE(120840)), NM(45), t183051, SITE(120841)); t183051; });
return undefined;
}
// campers 100195
Value w13476(const Call& c) { Globals& G = *now_; (void)c;     Value K_81915 = c[0]; Value i_81916 = c[1]; Value T5_81917 = c[2]; 
Value P15_81918 = ({ const Value t183217[] = {K_81915, T5_81917}; call(G.at7_3266, undefined, t183217, uint32_t(2)); }); Value f3_81919 = ({ const Value t183218[] = {K_81915}; call(G.near6_2426, undefined, t183218, uint32_t(1)); }); Value s2_81920 = get(i_81916, NM(131), SITE(120929)); const Value t183219 = K_81915; needObject(t183219); Value L3_81921 = get(t183219, NM(186), SITE(120930));
{ double e_81922 = 0.0;
for (; (e_81922 < 4.0); (e_81922 = (e_81922 + 1.0))) {
{
double a2_81923 = ({ double t183223 = ((-14.0) + (e_81922 * 8.0)); (t183223 + (2.0 * num(({ const Value t183221 = T5_81917; ({ const Value t183222[] = {Value(e_81922)}; invoke(t183221, NM(152), SITE(120931), t183222, uint32_t(1)); }); })))); }); Value q2_81924 = ({ Value t183225 = listed({listed({Value(214.0), Value(178.0), Value(110.0)}), listed({Value(120.0), Value(142.0), Value(110.0)}), listed({Value(206.0), Value(96.0), Value(60.0)}), listed({Value(110.0), Value(140.0), Value(170.0)})}); element(t183225, ({ const Value t183224[] = {add(Value(e_81922), s2_81920), Value(4.0)}; call(G.mod2_3213, undefined, t183224, uint32_t(2)); })); });
(void)({ const Value t183226 = P15_81918; ({ const Value t183227[] = {listed({listed({Value((a2_81923 - 2.3)), Value(0.0)}), listed({Value(a2_81923), Value(2.3)}), listed({Value((a2_81923 + 2.6)), Value(0.0)})}), ({ const Value t183228 = K_81915; ({ const Value t183229[] = {({ const Value t183230 = K_81915; ({ const Value t183231[] = {({ const Value t183232 = K_81915; ({ const Value t183233[] = {({ const Value t183234 = L3_81921; ({ const Value t183235[] = {q2_81924}; invoke(t183234, NM(282), SITE(120932), t183235, uint32_t(1)); }); }), get(L3_81921, NM(78), SITE(120933)), Value(0.14)}; invoke(t183232, NM(249), SITE(120934), t183233, uint32_t(3)); }); }), listed({Value(255.0), Value(200.0), Value(120.0)}), Value((0.55 * num(({ const Value t183236[] = {K_81915}; call(G.eve3_3159, undefined, t183236, uint32_t(1)); }))))}; invoke(t183230, NM(249), SITE(120935), t183231, uint32_t(3)); }); })}; invoke(t183228, NM(248), SITE(120936), t183229, uint32_t(1)); }); })}; invoke(t183226, NM(260), SITE(120937), t183227, uint32_t(2)); }); });
(void)({ const Value t183237 = P15_81918; ({ const Value t183238[] = {listed({listed({Value((a2_81923 - 0.7)), Value(0.0)}), listed({Value(a2_81923), Value(1.5)}), listed({Value((a2_81923 + 0.6)), Value(0.0)})}), ({ const Value t183239[] = {({ const Value t183240 = K_81915; ({ const Value t183241[] = {q2_81924, G.BLACK20_3142, Value(0.3)}; invoke(t183240, NM(249), SITE(120938), t183241, uint32_t(3)); }); })}; call(f3_81919, undefined, t183239, uint32_t(1)); }), Value(false)}; invoke(t183237, NM(260), SITE(120939), t183238, uint32_t(3)); }); });
if (less(({ const Value t183242[] = {K_81915}; call(G.eve3_3159, undefined, t183242, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t183243[] = {K_81915, ({ const Value t183244 = P15_81918; ({ const Value t183245[] = {Value(a2_81923)}; invoke(t183244, NM(108), SITE(120940), t183245, uint32_t(1)); }); }), ({ const Value t183246 = P15_81918; ({ const Value t183247[] = {Value(1.0)}; invoke(t183246, NM(256), SITE(120941), t183247, uint32_t(1)); }); }), Value((3.0 * num(get(P15_81918, NM(250), SITE(120942))))), listed({Value(255.0), Value(190.0), Value(110.0)}), Value((0.35 * num(({ const Value t183248[] = {K_81915}; call(G.eve3_3159, undefined, t183248, uint32_t(1)); }))))}; call(G.glow3_2430, undefined, t183243, uint32_t(6)); });
}
}
} }
(void)({ const Value t183249[] = {K_81915, P15_81918, Value(1.4), s2_81920}; call(G.fire3_3291, undefined, t183249, uint32_t(4)); });
(void)({ const Value t183250[] = {K_81915, add(get(i_81916, NM(77), SITE(120943)), Value(1.6)), Value((num(get(i_81916, NM(133), SITE(120944))) - 0.5)), Value(3.0), s2_81920, Value(5.0), made(SHAPE(1337), {TX(921), TX(985)})}; call(G.crowd_3268, undefined, t183250, uint32_t(7)); });
(void)({ const Value t183251[] = {K_81915, P15_81918, listed({listed({Value((-19.0)), Value(9.0), TX(2296)}), listed({Value(18.0), Value(8.0), TX(2335)}), listed({Value(22.0), Value(10.0), TX(2296)})}), s2_81920}; call(G.trees_3271, undefined, t183251, uint32_t(4)); });
(void)({ const Value t183252[] = {K_81915, add(get(i_81916, NM(77), SITE(120945)), Value(12.0)), get(i_81916, NM(133), SITE(120946)), TX(2295), Value((-1.0)), s2_81920}; call(G.park3_3269, undefined, t183252, uint32_t(6)); });
return undefined;
}
// function 100399
Value w13496(const Call& c) { (void)c;     Value __82058 = c[0]; Value e_82059 = c[1]; 
return listed({listed({Value(((-20.0) + (num(e_82059) * 4.0))), Value(13.6)}), listed({Value(((-20.0) + (num(e_82059) * 4.0))), Value(14.8)})});
}
// yatai 101438
Value w13602(const Call& c) { Globals& G = *now_; (void)c;     Value K_82746 = c[0]; Value q2_82747 = c[1]; Value T5_82748 = c[2]; 
Value P15_82749 = ({ const Value t185644[] = {K_82746, T5_82748}; call(G.at8_3305, undefined, t185644, uint32_t(2)); }); Value f3_82750 = ({ const Value t185645[] = {K_82746}; call(G.near6_2426, undefined, t185645, uint32_t(1)); }); Value red_82751 = ({ Value t185647 = listed({listed({Value(196.0), Value(48.0), Value(42.0)}), listed({Value(40.0), Value(66.0), Value(120.0)}), listed({Value(230.0), Value(150.0), Value(50.0)})}); element(t185647, ({ const Value t185646[] = {get(q2_82747, NM(135), SITE(122266)), Value(3.0)}; call(G.mod2_3213, undefined, t185646, uint32_t(2)); })); }); const Value t185650 = listOf(({ Value t185649 = listed({listed({TX(2259), Value(1.0)}), listed({TX(8782), Value(0.0)}), listed({TX(2261), Value(1.0)}), listed({TX(8783), Value(0.0)})}); element(t185649, ({ const Value t185648[] = {get(q2_82747, NM(135), SITE(122267)), Value(4.0)}; call(G.mod2_3213, undefined, t185648, uint32_t(2)); })); })); Value name_82752 = element(t185650, 0.0); Value big3_82753 = element(t185650, 1.0);
(void)({ const Value t185651 = T5_82748; ({ const Value t185652[] = {get(T5_82748, NM(7), SITE(122268)), get(T5_82748, NM(8), SITE(122269)), Value(2.4)}; invoke(t185651, NM(330), SITE(122270), t185652, uint32_t(3)); }); });
(void)({ const Value t185653 = P15_82749; ({ const Value t185654[] = {listed({listed({listed({Value((-2.1)), Value(0.0)}), listed({Value((-2.1)), Value(2.7)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.1), Value(2.7)})})}), ({ const Value t185655[] = {listed({Value(150.0), Value(116.0), Value(80.0)})}; call(f3_82750, undefined, t185655, uint32_t(1)); }), Value(1.6)}; invoke(t185653, NM(261), SITE(122271), t185654, uint32_t(3)); }); });
(void)({ const Value t185656 = P15_82749; ({ const Value t185657[] = {Value((-2.1)), Value(0.1), Value(4.2), Value(0.85), ({ const Value t185658[] = {listed({Value(140.0), Value(100.0), Value(70.0)})}; call(f3_82750, undefined, t185658, uint32_t(1)); })}; invoke(t185656, NM(107), SITE(122272), t185657, uint32_t(5)); }); });
(void)({ const Value t185659 = P15_82749; ({ const Value t185660[] = {listed({listed({Value((-2.6)), Value(2.6)}), listed({Value((-2.3)), Value(3.1)}), listed({Value(2.3), Value(3.1)}), listed({Value(2.6), Value(2.6)})}), ({ const Value t185661[] = {listed({Value(110.0), Value(80.0), Value(62.0)})}; call(f3_82750, undefined, t185661, uint32_t(1)); })}; invoke(t185659, NM(260), SITE(122273), t185660, uint32_t(2)); }); });
(void)({ const Value t185662[] = {K_82746, P15_82749, Value((-2.0)), Value(2.6), Value(4.0), Value(0.75), red_82751, name_82752}; call(G.noren_3173, undefined, t185662, uint32_t(8)); });
for (Walk t185663(listed({Value((-2.5)), Value(2.5)})); t185663.next();) { Value a2_82754 = t185663.now();
(void)({ const Value t185664[] = {K_82746, P15_82749, a2_82754, Value(2.0), Value(0.5), Value(0.8), TX(2)}; call(G.chochin_3172, undefined, t185664, uint32_t(7)); });
}
if (less(({ const Value t185665[] = {K_82746}; call(G.eve3_3159, undefined, t185665, uint32_t(1)); }), Value(0.04), 1)) {
(void)({ const Value t185666[] = {K_82746, ({ const Value t185667 = P15_82749; ({ const Value t185668[] = {Value(0.0)}; invoke(t185667, NM(108), SITE(122274), t185668, uint32_t(1)); }); }), ({ const Value t185669 = P15_82749; ({ const Value t185670[] = {Value(1.5)}; invoke(t185669, NM(256), SITE(122275), t185670, uint32_t(1)); }); }), Value((3.6 * num(get(P15_82749, NM(250), SITE(122276))))), G.WARM24_3140, Value((0.75 * num(({ const Value t185671[] = {K_82746}; call(G.eve3_3159, undefined, t185671, uint32_t(1)); }))))}; call(G.glow3_2430, undefined, t185666, uint32_t(6)); });
}
(void)({ const Value t185672[] = {K_82746, P15_82749, Value(0.5), Value(1.2), Value(0.6), Value(2.2), Value(1.1), get(q2_82747, NM(135), SITE(122277))}; call(G.steam_3208, undefined, t185672, uint32_t(8)); });
(void)({ const Value t185673 = K_82746; ({ const Value t185674[] = {add(get(q2_82747, NM(77), SITE(122278)), Value(0.4)), add(get(q2_82747, NM(133), SITE(122279)), Value(0.5)), ({ Obj* t185675 = object(6); copyInto(t185675, ({ const Value t185676 = K_82746; ({ const Value t185677[] = {get(q2_82747, NM(135), SITE(122280))}; invoke(t185676, NM(368), SITE(122281), t185677, uint32_t(1)); }); })); t185675->put(NM(86), TX(7458)); t185675->put(NM(98), Value(1.0)); t185675->put(NM(99), TX(2139)); t185675->put(NM(138), TX(666)); t185675->put(NM(148), get(K_82746, NM(148), SITE(122282))); Value{t185675}; })}; invoke(t185673, NM(151), SITE(122283), t185674, uint32_t(3)); }); });
{ double e_82755 = 0.0;
for (; (e_82755 < 3.0); (e_82755 = (e_82755 + 1.0))) {
(void)({ const Value t185679 = K_82746; ({ const Value t185680[] = {Value(({ double t185681 = (num(get(q2_82747, NM(77), SITE(122284))) - 1.4); (t185681 + (e_82755 * 1.2)); })), Value((num(get(q2_82747, NM(133), SITE(122285))) - 0.35)), ({ Obj* t185682 = object(4); copyInto(t185682, ({ const Value t185683 = K_82746; ({ const Value t185684[] = {({ Value t185685 = add(get(q2_82747, NM(135), SITE(122286)), Value(3.0)); add(t185685, Value(e_82755)); })}; invoke(t185683, NM(368), SITE(122287), t185684, uint32_t(1)); }); })); t185682->put(NM(138), (truthy(big3_82753) ? TX(921) : TX(65))); t185682->put(NM(567), (truthy(big3_82753) ? TX(1099) : ({ 0.0; undefined; }))); t185682->put(NM(139), Value((truthy(double(i32(e_82755) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t185682}; })}; invoke(t185679, NM(151), SITE(122288), t185680, uint32_t(3)); }); });
} }
return undefined;
}
// function 103215
Value w13748(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_83432 = c[0]; 
if (less(get(self, NM(873), SITE(123177)), Value(0.02), 1)) {
(void)({ const double t187236 = ({ Value t187235 = ({ const Value t187234 = get(o_83432, NM(873), SITE(123178)); truthy(t187234) ? t187234 : Value(0.0); }); Jmax(num(t187235), num(get(self, NM(873), SITE(123179)))); }); set(o_83432, NM(873), Value(t187236), SITE(123180)); t187236; });
}
return undefined;
}
// grown2 104009
Value w13808(const Call& c) { Globals& G = *now_; (void)c;     Value name_83676 = c[0]; Value r_83677 = c[1]; Value steep3_83678 = c[2]; Value d_83679 = c[3]; 
if (truthy(({ const Value t187622 = G.SHRUB_3427; ({ const Value t187623[] = {name_83676}; invoke(t187622, NM(57), SITE(123528), t187623, uint32_t(1)); }); }))) {
return Value((2.2 + (1.7 * num(r_83677))));
}
const Value t187625 = listOf(({ const Value t187624 = element(G.SPAN3_3425, name_83676); truthy(t187624) ? t187624 : listed({Value(6.6), Value(11.4)}); })); Value a2_83680 = element(t187625, 0.0); Value b_83681 = element(t187625, 1.0);
return ({ const Value t187626[] = {Value((3.0 + (2.0 * num(r_83677)))), Value(({ double t187631 = ({ double t187630 = ({ Value t187628 = ({ const Value t187627[] = {a2_83680, b_83681, r_83677}; call(G.mix3_225, undefined, t187627, uint32_t(3)); }); (num(t187628) * (1.0 + (0.8 * num(element(G.SINK_3424, name_83676))))); }); (t187630 * (1.0 - (0.5 * num(({ const Value t187629[] = {steep3_83678, Value(0.8), Value(2.4)}; call(G.ease_227, undefined, t187629, uint32_t(3)); }))))); }); (t187631 * (1.0 + (num(d_83679) * 0.003))); })), ({ const Value t187632[] = {d_83679, Value(24.0), Value(46.0)}; call(G.ease_227, undefined, t187632, uint32_t(3)); })}; call(G.mix3_225, undefined, t187626, uint32_t(3)); });
}
// lerp32 104696
Value w13837(const Call& c) { (void)c;     Value a2_83766 = c[0]; Value b_83767 = c[1]; Value t_83768 = c[2]; 
return listed({({ Value t187759 = element(a2_83766, 0.0); add(t187759, Value((({ Value t187758 = element(b_83767, 0.0); (num(t187758) - num(element(a2_83766, 0.0))); }) * num(t_83768)))); }), ({ Value t187761 = element(a2_83766, 1.0); add(t187761, Value((({ Value t187760 = element(b_83767, 1.0); (num(t187760) - num(element(a2_83766, 1.0))); }) * num(t_83768)))); }), ({ Value t187763 = element(a2_83766, 2.0); add(t187763, Value((({ Value t187762 = element(b_83767, 2.0); (num(t187762) - num(element(a2_83766, 2.0))); }) * num(t_83768)))); })});
}
// constructor 105476
Value w13896(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value scene3_84209 = c[0]; 
(void)({ const Value t188444 = scene3_84209; set(self, NM(154), t188444, SITE(123927)); t188444; });
(void)({ const Value t188445 = construct(global(NM(412), SITE(123928)), nullptr, uint32_t(0)); set(self, NM(250), t188445, SITE(123929)); t188445; });
return self;
}
// mix33 105628
Value w13922(const Call& c) { (void)c;     Value a2_84373 = c[0]; Value b_84374 = c[1]; Value t_84375 = c[2]; 
return ({ const Value t188710 = a2_84373; ({ const Value t188711[] = {Value(function(w13923, "", 2, {b_84374, t_84375}, 2))}; invoke(t188710, NM(16), SITE(124108), t188711, uint32_t(1)); }); });
}
// mobile 106939
Value w13995(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_84819 = c[0]; Value d_84820 = c[1]; 
(void)({ const Value t189357 = self; ({ const Value t189358[] = {X_84819, d_84820}; invoke(t189357, NM(53), SITE(124502), t189358, uint32_t(2)); }); });
(void)({ const Value t189359 = self; ({ const Value t189360[] = {Value((num(X_84819) - 1.0)), add(X_84819, Value(1.0)), Value((num(d_84820) - 0.5)), add(d_84820, Value(0.6)), Value(0.4), Value(1.5), get(G.C2_3574, NM(1741), SITE(124503))}; invoke(t189359, NM(107), SITE(124504), t189360, uint32_t(7)); }); });
(void)({ const Value t189361 = self; ({ const Value t189362[] = {listed({X_84819}), Value((num(d_84820) - 0.53)), Value(0.32)}; invoke(t189361, NM(1458), SITE(124505), t189362, uint32_t(3)); }); });
(void)({ const Value t189363 = self; ({ const Value t189364[] = {Value((num(X_84819) - 0.06)), add(X_84819, Value(0.06)), Value((num(d_84820) - 0.06)), add(d_84820, Value(0.06)), Value(1.5), Value(7.6), get(G.C2_3574, NM(1748), SITE(124506))}; invoke(t189363, NM(107), SITE(124507), t189364, uint32_t(7)); }); });
for (Walk t189365(listed({Value(7.1), Value(7.7)})); t189365.next();) { Value y_84821 = t189365.now();
(void)({ const Value t189366 = self; ({ const Value t189367[] = {Value((num(X_84819) - 0.75)), add(X_84819, Value(0.75)), Value((num(d_84820) - 0.3)), Value((num(d_84820) - 0.08)), y_84821, add(y_84821, Value(0.45)), listed({Value(188.0), Value(192.0), Value(192.0)})}; invoke(t189366, NM(107), SITE(124508), t189367, uint32_t(7)); }); });
}
(void)({ const Value t189368 = self; ({ const Value t189369[] = {X_84819, Value((num(d_84820) - 0.4)), Value(7.7), made(SHAPE(1992), {Value(4.0), ({ const Value t189370 = get(get(self, NM(1797), SITE(124509)), NM(1354), SITE(124510)); truthy(t189370) ? t189370 : Value(0.8); }), Value(3.4)})}; invoke(t189368, NM(272), SITE(124511), t189369, uint32_t(4)); }); });
return undefined;
}
// plant 109684
Value w14178(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_85855 = c[0]; Value name_85856 = c[1]; Value pick7_85857 = c[2]; 
Value G17_85858 = element(get(K_85855, NM(290), SITE(125843)), name_85856);
if (!truthy(G17_85858)) {
return null;
}
return ({ const Value t192002 = ({ const Value t191998 = self; ({ const Value t191999[] = {add(TX(2440), name_85856), pick7_85857, Value(function(w14179, "", 1, {G17_85858, pick7_85857, K_85855, name_85856, self}, 2))}; invoke(t191998, NM(1626), SITE(125844), t191999, uint32_t(3)); }); }); !truthy(t192002) ? t192002 : ({ const Value t192000 = self; ({ const Value t192001[] = {name_85856, pick7_85857}; invoke(t192000, NM(2178), SITE(125845), t192001, uint32_t(2)); }); }); });
}
// function 109900
Value w14206(const Call& c) { (void)c;   const Value a2_86028 = c.fn->held_()[0]; const Value b_86029 = c.fn->held_()[1];  Value d_86038 = c[0]; 
return Value((({ Value t192331 = ({ Value t192330 = get(d_86038, NM(1088), SITE(126106)); add(t192330, get(d_86038, NM(115), SITE(126107))); }); less(t192331, Value((num(a2_86028) - 60.0)), 1); }) && ({ double t192333 = ({ Value t192332 = get(d_86038, NM(1088), SITE(126108)); (num(t192332) - num(get(d_86038, NM(115), SITE(126109)))); }); less(Value(t192333), add(b_86029, Value(60.0)), 0); })));
}
// bore2 110014
Value w14234(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value M7_86105 = c.fn->held_()[0]; Box* kit5_86120 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_86168 = c[0]; Value b_86169 = c[1]; 
Value x_86170 = a2_86168;
for (Walk t192515(({ const Value t192517 = ({ Arr* t192516 = array(1); spread(t192516, get(M7_86105, NM(3104), SITE(126286))); Value{t192516}; }); ({ const Value t192518[] = {Value(function(w14235, "", 2, {}, 2))}; invoke(t192517, NM(67), SITE(126287), t192518, uint32_t(1)); }); })); t192515.next();) { Value q2_86173 = t192515.now();
if (((!equal(get(q2_86173, NM(56), SITE(126288)), TX(1464)) && ({ Value t192519 = get(q2_86173, NM(121), SITE(126289)); less(t192519, x_86170, 1); })) && less(get(q2_86173, NM(120), SITE(126290)), b_86169, 0))) {
{
(void)({ const Value t192520 = self; ({ const Value t192521[] = {kit5_86120->v, get(M7_86105, NM(147), SITE(126291)), x_86170, Value(Jmin(num(b_86169), num(get(q2_86173, NM(120), SITE(126292)))))}; invoke(t192520, NM(1887), SITE(126293), t192521, uint32_t(4)); }); });
(void)(x_86170 = Value(({ Value t192522 = x_86170; Jmax(num(t192522), num(get(q2_86173, NM(121), SITE(126294)))); })));
}
}
}
(void)({ const Value t192523 = self; ({ const Value t192524[] = {kit5_86120->v, get(M7_86105, NM(147), SITE(126295)), x_86170, b_86169}; invoke(t192523, NM(1887), SITE(126296), t192524, uint32_t(4)); }); });
return undefined;
}
// wr 110191
Value f14279(Value e_86386, double o3_86387, Value r_86388, Value W9_86339) { 
Value v_86389 = ({ const Value t192983[] = {e_86386, Value(o3_86387)}; call(W9_86339, undefined, t192983, uint32_t(2)); });
return listed({({ Value t192984 = element(v_86389, 0.0); add(t192984, Value((num(r_86388) * 0.55))); }), ({ Value t192985 = element(v_86389, 1.0); add(t192985, Value((num(r_86388) * 0.5))); })});
}
// function 110210
Value w14282(const Call& c) { (void)c;     Value p_86406 = c[0]; Value q2_86407 = c[1]; 
return Value((num(p_86406) - num(q2_86407)));
}
// function 110474
Value w14342(const Call& c) { (void)c;   Box* s2_86783 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e_86785 = c[0]; 
return Value((({ Value t193409 = s2_86783->v; less(t193409, Value((num(get(e_86785, NM(120), SITE(126695))) - 2.0)), 1); }) && ({ Value t193410 = s2_86783->v; less(t193410, add(get(e_86785, NM(121), SITE(126696)), Value(2.0)), 0); })));
}
// lit32 111302
Value w14486(const Call& c) { (void)c;     Value L3_87453 = c[0]; Value r_87454 = c[1]; 
double n3_87455 = 0.0;
for (Walk t194328(L3_87453); t194328.next();) { Value q2_87456 = t194328.now();
if (((((((((!equal(q2_87456, r_87454) && ({ Value t194329 = get(q2_87456, NM(237), SITE(127512)); less(t194329, get(r_87454, NM(237), SITE(127513)), 1); })) && ({ Value t194330 = get(q2_87456, NM(238), SITE(127514)); less(t194330, get(r_87454, NM(238), SITE(127515)), 0); })) && ({ Value t194331 = get(q2_87456, NM(239), SITE(127516)); less(t194331, add(get(r_87454, NM(239), SITE(127517)), Value(0.3)), 1); })) && ({ Value t194332 = get(q2_87456, NM(240), SITE(127518)); less(t194332, get(r_87454, NM(240), SITE(127519)), 0); })) && less(get(q2_87456, NM(4), SITE(127520)), Value(0.5), 1)) && less(get(q2_87456, NM(4), SITE(127521)), Value(3.0), 0)) && less(get(q2_87456, NM(197), SITE(127522)), Value(0.7), 1)) && less(get(q2_87456, NM(197), SITE(127523)), Value(3.0), 0))) {
(n3_87455 = (n3_87455 + 1.0));
}
}
return Value(n3_87455);
}
// function 112147
Value w14516(const Call& c) { (void)c;     Value s2_87569 = c[0]; 
return Value((less(get(s2_87569, NM(4), SITE(127719)), Value(1.6), 1) && less(get(s2_87569, NM(197), SITE(127720)), Value(1.4), 1)));
}
// call 112580
Value w14548(const Call& c) { Globals& G = *now_; (void)c;     Value pos_87593 = c[0]; Value phase2_87594 = c[1]; 
return (less(phase2_87594, Value(1.0), 3) ? TX(2494) : (less(pos_87593, Value(G.WIDE10_3736), 3) ? TX(702) : (less(pos_87593, Value((-G.EARLY_3737)), 3) ? TX(2493) : (less(pos_87593, Value((-1.5)), 1) ? TX(721) : TX(1402)))));
}
// boards9 113736
Value w14591(const Call& c) { (void)c;     Value m3_87791 = c[0]; Value a2_87792 = c[1]; Value b_87793 = c[2]; 
Value l_87794 = Value(array());
{ double X_87795 = 100.0;
for (; ({ double t195165 = X_87795; (t195165 < (num(get(m3_87791, NM(1753), SITE(128092))) - 20.0)); }); (void)(X_87795 = (X_87795 + 100.0))) {
(void)({ const Value t195166 = l_87794; ({ const Value t195167[] = {listed({Value(X_87795), add(Value(X_87795), TX(1809)), Value(0.0)})}; invoke(t195166, NM(2), SITE(128093), t195167, uint32_t(1)); }); });
} }
for (Walk t195168(listed({Value(100.0), Value(50.0)})); t195168.next();) { Value q2_87796 = t195168.now();
if (({ double t195169 = (num(get(m3_87791, NM(75), SITE(128094))) - num(q2_87796)); less(Value(t195169), add(get(m3_87791, NM(1753), SITE(128095)), Value(20.0)), 1); })) {
(void)({ const Value t195170 = l_87794; ({ const Value t195171[] = {listed({Value((num(get(m3_87791, NM(75), SITE(128096))) - num(q2_87796))), add(q2_87796, TX(1809)), Value(1.0)})}; invoke(t195170, NM(2), SITE(128097), t195171, uint32_t(1)); }); });
}
}
return ({ const Value t195172 = l_87794; ({ const Value t195173[] = {Value(function(w14592, "", 1, {m3_87791, a2_87792, b_87793}, 2))}; invoke(t195172, NM(52), SITE(128098), t195173, uint32_t(1)); }); });
}
// C6 115700
Value w14821(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value cols2_88888 = c.fn->held_()[0]; const Value out10_88882 = c.fn->held_()[1];  Value X_88894 = c[0]; 
Value p_88895 = ({ const Value t197534 = cols2_88888; ({ const Value t197535[] = {X_88894}; invoke(t197534, NM(191), SITE(130145), t197535, uint32_t(1)); }); });
if (!truthy(p_88895)) {
(void)({ const Value t197536 = cols2_88888; ({ const Value t197537[] = {X_88894, (p_88895 = ({ const Value t197538 = self; ({ const Value t197539[] = {X_88894, out10_88882}; invoke(t197538, NM(188), SITE(130146), t197539, uint32_t(2)); }); }))}; invoke(t197536, NM(194), SITE(130147), t197537, uint32_t(2)); }); });
}
return p_88895;
}
// nose 120465
Value w15202(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90633 = c[0]; 
(void)f4855(P15_90633, TX(9072), Value(65.0), Value(87.0), Value(60.0), Value(76.0), 6.4, listed({Value(130.0), Value(142.0), Value(148.0)}));
(void)({ const Value t202424 = P15_90633; ({ const Value t202425[] = {TX(1905), TX(9073)}; invoke(t202424, NM(272), SITE(133607), t202425, uint32_t(2)); }); });
(void)({ const Value t202426[] = {P15_90633, ({ const Value t202427[] = {Value(66.0), Value(32.0), Value(74.0), Value(35.0), Value(2.5)}; call(G.pan2_3925, undefined, t202427, uint32_t(5)); }), Value(66.0), Value(74.0)}; call(G.hole2_3948, undefined, t202426, uint32_t(4)); });
(void)({ const Value t202428[] = {P15_90633, ({ const Value t202429[] = {Value(29.0), Value(36.0), Value(37.0), Value(39.0), Value(3.0)}; call(G.pan2_3925, undefined, t202429, uint32_t(5)); }), Value(29.0), Value(37.0)}; call(G.hole2_3948, undefined, t202428, uint32_t(4)); });
(void)({ const Value t202430[] = {P15_90633, Value(51.0)}; call(G.keip_3994, undefined, t202430, uint32_t(2)); });
(void)({ const Value t202431 = P15_90633; ({ const Value t202432[] = {({ const Value t202433[] = {Value(57.0), Value(37.0), Value(4.6), Value(3.8)}; call(G.ov_3924, undefined, t202433, uint32_t(4)); }), TX(1477)}; invoke(t202431, NM(121), SITE(133608), t202432, uint32_t(2)); }); });
(void)f4867(P15_90633, 57.0, 37.0, 2.8);
return undefined;
}
// first 121605
Value w15281(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90835 = c[0]; 
(void)({ const Value t203405 = P15_90835; ({ const Value t203406[] = {TX(9133), Value(2.6), TX(2594), Value(1.0)}; invoke(t203405, NM(198), SITE(133902), t203406, uint32_t(4)); }); });
(void)({ const Value t203407 = P15_90835; ({ const Value t203408[] = {({ const Value t203409[] = {Value(66.0), Value(96.0), Value(76.0), Value(150.0)}; call(G.bx_3923, undefined, t203409, uint32_t(4)); }), TX(2555)}; invoke(t203407, NM(121), SITE(133903), t203408, uint32_t(2)); }); });
return undefined;
}
// first 121626
Value w15284(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90839 = c[0]; 
(void)({ const Value t203443[] = {P15_90839, Value(108.0), Value(110.0), Value(370.0)}; call(G.stacks_4014, undefined, t203443, uint32_t(4)); });
return undefined;
}
// function 123282
Value w15410(const Call& c) { (void)c;   const Value P15_91169 = c.fn->held_()[0];   
return f4893(P15_91169, 134.0, 144.0, 70.0);
}
// rear 124033
Value w15459(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91326 = c[0]; 
Value B13_91327 = ({ const Value t206791[] = {G.S32_4062, TX(9539)}; call(G.hull4_4054, undefined, t206791, uint32_t(2)); });
(void)({ const Value t206792 = P15_91326; ({ const Value t206793[] = {Value(78.6), Value(34.6), Value(30.5)}; invoke(t206792, NM(568), SITE(135017), t206793, uint32_t(3)); }); });
(void)({ const Value t206794 = P15_91326; ({ const Value t206795[] = {({ const Value t206796[] = {TX(9540)}; call(G.m_4053, undefined, t206796, uint32_t(1)); }), TX(1477)}; invoke(t206794, NM(196), SITE(135018), t206795, uint32_t(2)); }); });
(void)({ const Value t206797 = P15_91326; ({ const Value t206798[] = {B13_91327}; invoke(t206797, NM(196), SITE(135019), t206798, uint32_t(1)); }); });
(void)({ const Value t206799[] = {P15_91326, B13_91327, Value(192.4), Value(116.5), Value(30.0), Value(66.0)}; call(G.round11_4057, undefined, t206799, uint32_t(6)); });
(void)({ const Value t206800[] = {P15_91326, B13_91327, Value(100.0), Value(117.0), TX(1409), Value(0.12)}; call(G.band4_4058, undefined, t206800, uint32_t(6)); });
(void)({ const Value t206801 = P15_91326; ({ const Value t206802[] = {({ const Value t206803[] = {TX(9541)}; call(G.s_4052, undefined, t206803, uint32_t(1)); }), Value(90.0), Value(113.0), listed({listed({Value(0.0), TX(1470), Value(0.4)}), listed({Value(0.5), TX(1470), Value(0.05)}), listed({Value(1.0), TX(1409), Value(0.32)})})}; invoke(t206801, NM(1856), SITE(135020), t206802, uint32_t(4)); }); });
Value K_91328 = ({ const Value t206804[] = {TX(9542)}; call(G.m_4053, undefined, t206804, uint32_t(1)); });
(void)({ const Value t206805 = P15_91326; ({ const Value t206806[] = {K_91328, TX(1477)}; invoke(t206805, NM(196), SITE(135021), t206806, uint32_t(2)); }); });
(void)({ const Value t206807 = P15_91326; ({ const Value t206808[] = {K_91328, Value(0.4), TX(2550), Value(0.8)}; invoke(t206807, NM(198), SITE(135022), t206808, uint32_t(4)); }); });
{ double i_91333 = 0.0;
for (; (i_91333 < 5.0); (i_91333 = (i_91333 + 1.0))) {
{
double y_91334 = (90.8 + (i_91333 * 3.6)); double x_91335 = (34.0 + (i_91333 * 0.4)); Value L5_91336 = ({ const Value t206810[] = {glue({TX(9543), Value(y_91334), TX(9322), Value(x_91335), TX(1), Value((y_91334 - 0.1)), TX(9322), Value((47.4 + (i_91333 * 0.3))), TX(1), Value((y_91334 - 1.0)), TX(9322), Value((48.0 + (i_91333 * 0.3))), TX(1), Value((y_91334 + 1.0)), TX(9322), Value(x_91335), TX(1), Value((y_91334 + 2.3)), TX(9544), Value((y_91334 + 2.5)), TX(1450)})}; call(G.m_4053, undefined, t206810, uint32_t(1)); });
(void)({ const Value t206811 = P15_91326; ({ const Value t206812[] = {L5_91336, Value(y_91334), Value((y_91334 + 2.9)), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(20.0)})}), listed({Value(1.0), listed({Value(58.0), Value(63.0), Value(67.0)})})})}; invoke(t206811, NM(251), SITE(135023), t206812, uint32_t(4)); }); });
(void)({ const Value t206813 = P15_91326; ({ const Value t206814[] = {glue({TX(1694), Value(x_91335), TX(1), Value(y_91334), TX(2547), Value(x_91335), TX(1), Value((y_91334 + 2.3))}), Value(0.3), TX(1477), Value(0.8)}; invoke(t206813, NM(1855), SITE(135024), t206814, uint32_t(4)); }); });
}
} }
(void)({ const Value t206815 = P15_91326; ({ const Value t206816[] = {({ const Value t206817[] = {TX(9545)}; call(G.s_4052, undefined, t206817, uint32_t(1)); }), Value(66.0), Value(91.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(0.6), TX(1409), Value(0.12)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t206815, NM(1856), SITE(135025), t206816, uint32_t(4)); }); });
Value L3_91329 = ({ const Value t206818[] = {TX(9546)}; call(G.m_4053, undefined, t206818, uint32_t(1)); });
(void)({ const Value t206819 = P15_91326; ({ const Value t206820[] = {L3_91329}; invoke(t206819, NM(196), SITE(135026), t206820, uint32_t(1)); }); });
(void)({ const Value t206821 = P15_91326; ({ const Value t206822[] = {L3_91329, Value(79.0), Value(91.0), listed({listed({Value(0.0), TX(1470), Value(0.3)}), listed({Value(0.7), TX(1470), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.4)})})}; invoke(t206821, NM(251), SITE(135027), t206822, uint32_t(4)); }); });
(void)({ const Value t206823 = P15_91326; ({ const Value t206824[] = {TX(9547), Value(0.5), TX(2550), Value(0.85)}; invoke(t206823, NM(1855), SITE(135028), t206824, uint32_t(4)); }); });
(void)({ const Value t206825 = P15_91326; ({ const Value t206826[] = {({ const Value t206827[] = {TX(9548)}; call(G.s_4052, undefined, t206827, uint32_t(1)); }), Value(0.3), TX(2550), Value(0.5)}; invoke(t206825, NM(198), SITE(135029), t206826, uint32_t(4)); }); });
(void)({ const Value t206828 = P15_91326; ({ const Value t206829[] = {({ const Value t206830[] = {TX(9549)}; call(G.m_4053, undefined, t206830, uint32_t(1)); }), TX(1477)}; invoke(t206828, NM(196), SITE(135030), t206829, uint32_t(2)); }); });
(void)({ const Value t206831 = P15_91326; ({ const Value t206832[] = {TX(1475), ({ const Value t206833[] = {TX(9550)}; call(G.m_4053, undefined, t206833, uint32_t(1)); }), listed({Value(70.0), Value(20.0), Value(22.0)})}; invoke(t206831, NM(272), SITE(135031), t206832, uint32_t(3)); }); });
Value G17_91330 = ({ const Value t206834[] = {TX(9551)}; call(G.m_4053, undefined, t206834, uint32_t(1)); });
(void)({ const Value t206835 = P15_91326; ({ const Value t206836[] = {G17_91330, TX(1477)}; invoke(t206835, NM(196), SITE(135032), t206836, uint32_t(2)); }); });
(void)({ const Value t206837 = P15_91326; ({ const Value t206838[] = {G17_91330, Value(0.4), TX(2550), Value(0.8)}; invoke(t206837, NM(198), SITE(135033), t206838, uint32_t(4)); }); });
{ double r_91337 = 0.0;
for (; (r_91337 < 4.0); (r_91337 = (r_91337 + 1.0))) {
{ double q2_91338 = 0.0;
for (; (q2_91338 < 18.0); (q2_91338 = (q2_91338 + 1.0))) {
{
double x_91339 = (q2_91338 * 4.4); double y_91340 = ({ double t206841 = (68.4 + (r_91337 * 2.7)); (t206841 + (truthy(double(i32(q2_91338) & i32(1.0))) ? 1.35 : 0.0)); });
if ((((y_91340 < (70.8 - (Jmax(0.0, (x_91339 - 40.0)) * 0.27))) || (x_91339 > (74.5 - (Jmax(0.0, (y_91340 - 70.0)) * 1.1)))) || (y_91340 > (77.4 - (Jmax(0.0, (x_91339 - 44.0)) * 0.1))))) {
continue;
}
(void)({ const Value t206842 = P15_91326; const Value t206843 = element(t206842, (truthy(x_91339) ? TX(8938) : TX(2421))); ({ const Value t206844[] = {glue({TX(1694), Value((x_91339 - 1.6)), TX(1), Value((y_91340 + 1.35)), TX(2547), Value((x_91339 + 1.6)), TX(1), Value((y_91340 + 1.35)), TX(2547), Value((x_91339 + 2.8)), TX(1), Value(y_91340), TX(2547), Value((x_91339 + 1.6)), TX(1), Value((y_91340 - 1.35)), TX(2547), Value((x_91339 - 1.6)), TX(1), Value((y_91340 - 1.35)), TX(2547), Value((x_91339 - 2.8)), TX(1), Value(y_91340), TX(2548)}), Value(0.32), listed({Value(64.0), Value(70.0), Value(74.0)}), Value(0.8)}; call(t206843, t206842, t206844, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t206845 = P15_91326; ({ const Value t206846[] = {({ const Value t206847[] = {TX(9552)}; call(G.s_4052, undefined, t206847, uint32_t(1)); }), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t206845, NM(1855), SITE(135034), t206846, uint32_t(4)); }); });
(void)({ const Value t206848 = P15_91326; ({ const Value t206849[] = {({ const Value t206850[] = {TX(9553)}; call(G.s_4052, undefined, t206850, uint32_t(1)); }), listed({Value(30.0), Value(26.0), Value(29.0)})}; invoke(t206848, NM(121), SITE(135035), t206849, uint32_t(2)); }); });
(void)({ const Value t206851 = P15_91326; ({ const Value t206852[] = {({ const Value t206853[] = {TX(9553)}; call(G.s_4052, undefined, t206853, uint32_t(1)); }), Value(66.0), Value(85.0), listed({listed({Value(0.0), TX(1477), Value(0.2)}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(105.0)}), Value(0.3)})})}; invoke(t206851, NM(1856), SITE(135036), t206852, uint32_t(4)); }); });
(void)({ const Value t206854 = P15_91326; ({ const Value t206855[] = {TX(2569), ({ const Value t206856[] = {TX(9554)}; call(G.s_4052, undefined, t206856, uint32_t(1)); }), listed({Value(92.0), Value(96.0), Value(101.0)})}; invoke(t206854, NM(272), SITE(135037), t206855, uint32_t(3)); }); });
(void)({ const Value t206857 = P15_91326; ({ const Value t206858[] = {TX(1905), ({ const Value t206859[] = {TX(9555)}; call(G.s_4052, undefined, t206859, uint32_t(1)); }), listed({Value(92.0), Value(90.0), Value(90.0)})}; invoke(t206857, NM(272), SITE(135038), t206858, uint32_t(3)); }); });
(void)({ const Value t206860 = P15_91326; ({ const Value t206861[] = {TX(46), ({ const Value t206862[] = {TX(9556)}; call(G.s_4052, undefined, t206862, uint32_t(1)); })}; invoke(t206860, NM(272), SITE(135039), t206861, uint32_t(2)); }); });
(void)({ const Value t206863 = P15_91326; ({ const Value t206864[] = {({ const Value t206865[] = {TX(9556)}; call(G.s_4052, undefined, t206865, uint32_t(1)); }), Value(67.0), Value(81.0), listed({listed({Value(0.0), TX(8930), Value(0.6)}), listed({Value(0.5), TX(8930), Value(0.0)}), listed({Value(1.0), TX(8930), Value(0.45)})})}; invoke(t206863, NM(1856), SITE(135040), t206864, uint32_t(4)); }); });
(void)({ const Value t206866 = P15_91326; ({ const Value t206867[] = {({ const Value t206868[] = {TX(9557)}; call(G.s_4052, undefined, t206868, uint32_t(1)); }), Value(46.0), Value(66.4), listed({listed({Value(0.0), TX(1470), Value(0.02)}), listed({Value(1.0), TX(1470), Value(0.16)})})}; invoke(t206866, NM(1856), SITE(135041), t206867, uint32_t(4)); }); });
(void)({ const Value t206869 = P15_91326; ({ const Value t206870[] = {({ const Value t206871[] = {TX(9558)}; call(G.s_4052, undefined, t206871, uint32_t(1)); }), Value(48.0), Value(69.0), listed({listed({Value(0.0), TX(1470), Value(0.06)}), listed({Value(1.0), TX(1470), Value(0.3)})})}; invoke(t206869, NM(1856), SITE(135042), t206870, uint32_t(4)); }); });
(void)({ const Value t206872[] = {P15_91326, B13_91327, Value(55.0), Value(68.0), TX(1409), Value(0.22)}; call(G.band4_4058, undefined, t206872, uint32_t(6)); });
(void)({ const Value t206873 = P15_91326; ({ const Value t206874[] = {({ const Value t206875[] = {TX(9559)}; call(G.s_4052, undefined, t206875, uint32_t(1)); }), Value(0.4), TX(1409), Value(0.55)}; invoke(t206873, NM(198), SITE(135043), t206874, uint32_t(4)); }); });
(void)({ const Value t206876 = P15_91326; ({ const Value t206877[] = {({ const Value t206878[] = {TX(9560)}; call(G.s_4052, undefined, t206878, uint32_t(1)); }), TX(8930)}; invoke(t206876, NM(121), SITE(135044), t206877, uint32_t(2)); }); });
(void)({ const Value t206879 = P15_91326; ({ const Value t206880[] = {({ const Value t206881[] = {TX(9560)}; call(G.s_4052, undefined, t206881, uint32_t(1)); }), Value(0.3), TX(1477), Value(0.7)}; invoke(t206879, NM(1855), SITE(135045), t206880, uint32_t(4)); }); });
Value D10_91331 = ({ const Value t206882[] = {TX(9561)}; call(G.m_4053, undefined, t206882, uint32_t(1)); });
(void)({ const Value t206883 = P15_91326; ({ const Value t206884[] = {D10_91331, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t206883, NM(196), SITE(135046), t206884, uint32_t(2)); }); });
(void)({ const Value t206885 = P15_91326; ({ const Value t206886[] = {D10_91331, Value(20.0), Value(48.6), listed({listed({Value(0.0), TX(1477), Value(0.8)}), listed({Value(0.55), TX(1477), Value(0.15)}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(87.0)}), Value(0.55)})})}; invoke(t206885, NM(251), SITE(135047), t206886, uint32_t(4)); }); });
(void)({ const Value t206887 = P15_91326; ({ const Value t206888[] = {({ const Value t206889[] = {TX(9562)}; call(G.s_4052, undefined, t206889, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.85)}; invoke(t206887, NM(198), SITE(135048), t206888, uint32_t(4)); }); });
(void)({ const Value t206890 = P15_91326; ({ const Value t206891[] = {({ const Value t206892[] = {TX(9563)}; call(G.s_4052, undefined, t206892, uint32_t(1)); }), Value(0.3), TX(1477), Value(0.7)}; invoke(t206890, NM(1855), SITE(135049), t206891, uint32_t(4)); }); });
(void)({ const Value t206893 = P15_91326; ({ const Value t206894[] = {({ const Value t206895[] = {TX(9564)}; call(G.m_4053, undefined, t206895, uint32_t(1)); }), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t206893, NM(196), SITE(135050), t206894, uint32_t(2)); }); });
(void)({ const Value t206896 = P15_91326; ({ const Value t206897[] = {({ const Value t206898[] = {TX(9565)}; call(G.m_4053, undefined, t206898, uint32_t(1)); }), Value(31.0), Value(41.0), listed({listed({Value(0.0), listed({Value(54.0), Value(58.0), Value(62.0)})}), listed({Value(1.0), listed({Value(34.0), Value(37.0), Value(40.0)})})})}; invoke(t206896, NM(251), SITE(135051), t206897, uint32_t(4)); }); });
(void)({ const Value t206899 = P15_91326; ({ const Value t206900[] = {Value(0.0), Value(36.2), Value(52.0), Value(11.0)}; invoke(t206899, NM(600), SITE(135052), t206900, uint32_t(4)); }); });
(void)({ const Value t206901 = P15_91326; ({ const Value t206902[] = {({ const Value t206903[] = {TX(9566)}; call(G.s_4052, undefined, t206903, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t206901, NM(121), SITE(135053), t206902, uint32_t(2)); }); });
(void)({ const Value t206904 = P15_91326; ({ const Value t206905[] = {({ const Value t206906[] = {TX(9566)}; call(G.s_4052, undefined, t206906, uint32_t(1)); }), Value(23.0), Value(43.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.7)}), listed({Value(1.0), TX(1477), Value(0.5)})})}; invoke(t206904, NM(1856), SITE(135054), t206905, uint32_t(4)); }); });
(void)({ const Value t206907 = P15_91326; ({ const Value t206908[] = {({ const Value t206909[] = {TX(9567)}; call(G.s_4052, undefined, t206909, uint32_t(1)); }), TX(1477)}; invoke(t206907, NM(121), SITE(135055), t206908, uint32_t(2)); }); });
(void)({ const Value t206910 = P15_91326; ({ const Value t206911[] = {({ const Value t206912[] = {TX(9568)}; call(G.s_4052, undefined, t206912, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t206910, NM(1855), SITE(135056), t206911, uint32_t(4)); }); });
(void)({ const Value t206913 = P15_91326; ({ const Value t206914[] = {Value(82.0), Value(31.6), Value(4.9), Value(5.4)}; invoke(t206913, NM(772), SITE(135057), t206914, uint32_t(4)); }); });
(void)({ const Value t206915 = P15_91326; ({ const Value t206916[] = {Value(70.0), Value(32.6), Value(5.4), Value(6.0)}; invoke(t206915, NM(772), SITE(135058), t206916, uint32_t(4)); }); });
(void)({ const Value t206917 = P15_91326; ({ const Value t206918[] = {({ const Value t206919[] = {Value(82.0), Value(31.6), Value(4.5), Value(5.0)}; call(G.ring4_4055, undefined, t206919, uint32_t(4)); }), Value(0.7), TX(1476), Value(0.9)}; invoke(t206917, NM(1855), SITE(135059), t206918, uint32_t(4)); }); });
(void)({ const Value t206920 = P15_91326; ({ const Value t206921[] = {({ const Value t206922[] = {Value(70.0), Value(32.6), Value(5.0), Value(5.6)}; call(G.ring4_4055, undefined, t206922, uint32_t(4)); }), Value(0.7), TX(1476), Value(0.9)}; invoke(t206920, NM(1855), SITE(135060), t206921, uint32_t(4)); }); });
Value U2_91332 = ({ const Value t206923[] = {TX(9569)}; call(G.m_4053, undefined, t206923, uint32_t(1)); });
(void)({ const Value t206924 = P15_91326; ({ const Value t206925[] = {U2_91332, listed({Value(22.0), Value(24.0), Value(27.0)})}; invoke(t206924, NM(196), SITE(135061), t206925, uint32_t(2)); }); });
(void)({ const Value t206926 = P15_91326; ({ const Value t206927[] = {U2_91332, Value(15.0), Value(24.0), listed({listed({Value(0.0), TX(1477), Value(0.7)}), listed({Value(0.8), TX(1477), Value(0.1)}), listed({Value(1.0), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.5)})})}; invoke(t206926, NM(251), SITE(135062), t206927, uint32_t(4)); }); });
for (Walk t206928(listed({listed({Value(31.0), Value(28.6)}), listed({Value(60.0), Value(45.6)})})); t206928.next();) { const Value t206929 = listOf(t206928.now()); Value x_91341 = element(t206929, 0.0); Value y_91342 = element(t206929, 1.0);
{
(void)({ const Value t206930 = P15_91326; ({ const Value t206931[] = {glue({TX(1694), x_91341, TX(1), y_91342, TX(9570)}), Value(1.5), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t206930, NM(1855), SITE(135063), t206931, uint32_t(4)); }); });
(void)({ const Value t206932 = P15_91326; ({ const Value t206933[] = {glue({TX(1694), add(x_91341, Value(0.8)), TX(1), y_91342, TX(9570)}), Value(0.5), TX(1477), Value(0.9)}; invoke(t206932, NM(1855), SITE(135064), t206933, uint32_t(4)); }); });
(void)({ const Value t206934 = P15_91326; ({ const Value t206935[] = {glue({TX(1694), Value((num(x_91341) - 0.7)), TX(1), y_91342, TX(9570)}), Value(0.35), listed({Value(86.0), Value(92.0), Value(96.0)}), Value(0.7)}; invoke(t206934, NM(1855), SITE(135065), t206935, uint32_t(4)); }); });
}
}
for (Walk t206936(listed({listed({Value(28.6), Value(56.0)}), listed({Value(80.0), Value(52.6)})})); t206936.next();) { const Value t206937 = listOf(t206936.now()); Value x_91343 = element(t206937, 0.0); Value y_91344 = element(t206937, 1.0);
(void)({ const Value t206938 = P15_91326; ({ const Value t206939[] = {({ const Value t206940[] = {x_91343, y_91344, Value(0.9)}; call(G.ring4_4055, undefined, t206940, uint32_t(3)); }), Value(0.3), TX(2550), Value(0.7)}; invoke(t206938, NM(1855), SITE(135066), t206939, uint32_t(4)); }); });
}
return undefined;
}
// dash 126709
Value w15571(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92087 = c[0]; 
(void)({ const Value t212322 = P15_92087; ({ const Value t212323[] = {({ const Value t212324[] = {Value(24.0), Value(23.0), Value(23.0), Value(7.4), Value(2.0)}; call(G.box6_4082, undefined, t212324, uint32_t(5)); }), TX(1477)}; invoke(t212322, NM(196), SITE(136907), t212323, uint32_t(2)); }); });
(void)({ const Value t212325 = P15_92087; ({ const Value t212326[] = {({ const Value t212327[] = {Value(25.2), Value(24.2), Value(20.6), Value(5.0), Value(1.2)}; call(G.box6_4082, undefined, t212327, uint32_t(5)); }), Value(24.0), Value(29.4), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t212325, NM(251), SITE(136908), t212326, uint32_t(4)); }); });
(void)({ const Value t212328 = P15_92087; ({ const Value t212329[] = {({ const Value t212330[] = {Value(34.0), Value(30.0), Value(3.0), Value(20.0)}; call(G.box6_4082, undefined, t212330, uint32_t(4)); }), TX(1477)}; invoke(t212328, NM(196), SITE(136909), t212329, uint32_t(2)); }); });
Value d_92088 = ({ const Value t212331[] = {TX(10581)}; call(G.shut_4079, undefined, t212331, uint32_t(1)); });
(void)({ const Value t212332 = P15_92087; ({ const Value t212333[] = {d_92088, listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t212332, NM(196), SITE(136910), t212333, uint32_t(2)); }); });
(void)({ const Value t212334 = P15_92087; ({ const Value t212335[] = {d_92088, Value((-30.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(72.0), Value(77.0), Value(81.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.9)})})}; invoke(t212334, NM(251), SITE(136911), t212335, uint32_t(4)); }); });
(void)({ const Value t212336 = P15_92087; ({ const Value t212337[] = {({ const Value t212338[] = {TX(10582)}; call(G.shut_4079, undefined, t212338, uint32_t(1)); }), Value((-32.0)), Value((-26.0)), listed({listed({Value(0.0), listed({Value(62.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(26.0), Value(28.0), Value(30.0)})})})}; invoke(t212336, NM(251), SITE(136912), t212337, uint32_t(4)); }); });
(void)({ const Value t212339 = P15_92087; ({ const Value t212340[] = {({ const Value t212341[] = {TX(10583)}; call(G.run4_4080, undefined, t212341, uint32_t(1)); }), Value(0.8), listed({Value(168.0), Value(28.0), Value(26.0)}), Value(0.9)}; invoke(t212339, NM(198), SITE(136913), t212340, uint32_t(4)); }); });
(void)({ const Value t212342 = P15_92087; ({ const Value t212343[] = {({ const Value t212344[] = {TX(10584)}; call(G.run4_4080, undefined, t212344, uint32_t(1)); }), Value(0.8), listed({Value(168.0), Value(28.0), Value(26.0)}), Value(0.9)}; invoke(t212342, NM(198), SITE(136914), t212343, uint32_t(4)); }); });
(void)({ const Value t212345 = P15_92087; ({ const Value t212346[] = {({ const Value t212347[] = {TX(10585)}; call(G.shut_4079, undefined, t212347, uint32_t(1)); }), Value((-44.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(48.0), Value(52.0), Value(55.0)})}), listed({Value(0.8), listed({Value(30.0), Value(33.0), Value(35.0)})}), listed({Value(1.0), listed({Value(20.0), Value(22.0), Value(24.0)})})})}; invoke(t212345, NM(251), SITE(136915), t212346, uint32_t(4)); }); });
(void)({ const Value t212348 = P15_92087; ({ const Value t212349[] = {({ const Value t212350[] = {TX(10586)}; call(G.shut_4079, undefined, t212350, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t212348, NM(196), SITE(136916), t212349, uint32_t(2)); }); });
(void)({ const Value t212351 = P15_92087; ({ const Value t212352[] = {({ const Value t212353[] = {TX(10587)}; call(G.run4_4080, undefined, t212353, uint32_t(1)); }), Value(0.4), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t212351, NM(198), SITE(136917), t212352, uint32_t(4)); }); });
(void)({ const Value t212354 = P15_92087; ({ const Value t212355[] = {({ const Value t212356[] = {TX(10588)}; call(G.shut_4079, undefined, t212356, uint32_t(1)); }), Value((-56.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(31.0), Value(33.0)})}), listed({Value(1.0), listed({Value(56.0), Value(60.0), Value(64.0)})})})}; invoke(t212354, NM(251), SITE(136918), t212355, uint32_t(4)); }); });
(void)({ const Value t212357[] = {P15_92087, Value(34.0), Value((-31.4)), Value(10.6), Value(7.0), Value(5.0), Value(4.0)}; call(G.vent3_4090, undefined, t212357, uint32_t(7)); });
(void)({ const Value t212358[] = {P15_92087, Value(46.0), Value((-31.8)), Value(10.6), Value(7.0), Value(5.0), Value(4.0)}; call(G.vent3_4090, undefined, t212358, uint32_t(7)); });
for (Walk t212359(listed({Value(39.0), Value(51.4)})); t212359.next();) { Value x_92089 = t212359.now();
{
(void)({ const Value t212360 = P15_92087; ({ const Value t212361[] = {({ const Value t212362[] = {x_92089, Value((-37.2)), Value(3.6)}; call(G.ov2_4081, undefined, t212362, uint32_t(3)); }), TX(1477)}; invoke(t212360, NM(196), SITE(136919), t212361, uint32_t(2)); }); });
(void)({ const Value t212363 = P15_92087; ({ const Value t212364[] = {({ const Value t212365[] = {x_92089, Value((-37.2)), Value(3.6)}; call(G.ov2_4081, undefined, t212365, uint32_t(3)); }), Value(0.4), TX(2577), Value(0.7)}; invoke(t212363, NM(198), SITE(136920), t212364, uint32_t(4)); }); });
(void)({ const Value t212366 = P15_92087; ({ const Value t212367[] = {glue({TX(1694), Value((num(x_92089) - 2.0)), TX(10589)}), Value(1.3), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(1.0)}; invoke(t212366, NM(198), SITE(136921), t212367, uint32_t(4)); }); });
}
}
(void)({ const Value t212368 = P15_92087; ({ const Value t212369[] = {({ const Value t212370[] = {Value(34.0), Value((-46.4)), Value(22.8), Value(4.4), Value(0.5)}; call(G.box6_4082, undefined, t212370, uint32_t(5)); }), TX(1477)}; invoke(t212368, NM(196), SITE(136922), t212369, uint32_t(2)); }); });
for (Walk t212371(listed({Value(37.0), Value(42.4), Value(47.8), Value(53.2)})); t212371.next();) { Value x_92090 = t212371.now();
(void)({ const Value t212372 = P15_92087; ({ const Value t212373[] = {({ const Value t212374[] = {x_92090, Value((-44.2)), Value(1.5)}; call(G.ov2_4081, undefined, t212374, uint32_t(3)); }), listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t212372, NM(196), SITE(136923), t212373, uint32_t(2)); }); });
}
(void)({ const Value t212375 = P15_92087; ({ const Value t212376[] = {({ const Value t212377[] = {Value(34.0), Value((-54.0)), Value(22.8), Value(6.0), Value(0.5)}; call(G.box6_4082, undefined, t212377, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t212375, NM(196), SITE(136924), t212376, uint32_t(2)); }); });
(void)({ const Value t212378[] = {P15_92087, Value((-45.0)), Value((-33.0)), Value(11.0), Value(8.0), Value(5.0), Value(4.0)}; call(G.vent3_4090, undefined, t212378, uint32_t(7)); });
return undefined;
}
// bonnet 127697
Value w15606(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92248 = c[0]; 
Value s2_92249 = ({ const Value t214329[] = {TX(10949)}; call(G.half2_4077, undefined, t214329, uint32_t(1)); });
(void)({ const Value t214330 = P15_92248; ({ const Value t214331[] = {s2_92249, listed({Value(168.0), Value(186.0), Value(196.0)}), Value(0.1)}; invoke(t214330, NM(196), SITE(137567), t214331, uint32_t(3)); }); });
(void)({ const Value t214332 = P15_92248; ({ const Value t214333[] = {({ const Value t214334[] = {TX(10950)}; call(G.arch2_4078, undefined, t214334, uint32_t(1)); }), Value(0.8), TX(1477), Value(0.75)}; invoke(t214332, NM(198), SITE(137568), t214333, uint32_t(4)); }); });
(void)({ const Value t214335 = P15_92248; ({ const Value t214336[] = {({ const Value t214337[] = {TX(10951)}; call(G.run4_4080, undefined, t214337, uint32_t(1)); }), Value(0.5), TX(1628), Value(0.3)}; invoke(t214335, NM(198), SITE(137569), t214336, uint32_t(4)); }); });
Value n3_92250 = ({ const Value t214338[] = {TX(10952)}; call(G.half2_4077, undefined, t214338, uint32_t(1)); });
(void)({ const Value t214339 = P15_92248; ({ const Value t214340[] = {n3_92250, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t214339, NM(196), SITE(137570), t214340, uint32_t(2)); }); });
(void)({ const Value t214341 = P15_92248; ({ const Value t214342[] = {n3_92250, Value((-34.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(1.0), TX(1628), Value(0.14)})})}; invoke(t214341, NM(251), SITE(137571), t214342, uint32_t(4)); }); });
return undefined;
}
// pane6 128088
Value w15629(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92365 = c[0]; Value frame5_92366 = c[1]; Value glass3_92367 = c[2]; Value y02_92368 = c[3]; Value y12_92369 = c[4]; Value t215014 = c[5]; if (t215014.undef()) t215014 = Value(array()); Value heads2_92370 = t215014; 
(void)({ const Value t215015 = P15_92365; ({ const Value t215016[] = {frame5_92366, TX(1477)}; invoke(t215015, NM(196), SITE(137800), t215016, uint32_t(2)); }); });
(void)({ const Value t215017 = P15_92365; ({ const Value t215018[] = {glass3_92367, y02_92368, y12_92369, listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(36.0), Value(46.0), Value(53.0)})}), listed({Value(1.0), listed({Value(62.0), Value(77.0), Value(86.0)})})})}; invoke(t215017, NM(251), SITE(137801), t215018, uint32_t(4)); }); });
for (Walk t215019(heads2_92370); t215019.next();) { const Value t215020 = listOf(t215019.now()); Value x_92371 = element(t215020, 0.0); Value y_92372 = element(t215020, 1.0); Value w_92373 = element(t215020, 2.0); Value h4_92374 = element(t215020, 3.0);
(void)({ const Value t215021 = P15_92365; ({ const Value t215022[] = {({ const Value t215023[] = {x_92371, y_92372, w_92373, h4_92374, Value((Jmin(num(w_92373), num(h4_92374)) * 0.3))}; call(G.box7_4131, undefined, t215023, uint32_t(5)); }), TX(1477), Value(0.34)}; invoke(t215021, NM(121), SITE(137802), t215022, uint32_t(3)); }); });
}
return undefined;
}
// dash 129948
Value w15720(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92864 = c[0]; 
(void)({ const Value t218162[] = {P15_92864, TX(11737), Value((-28.0)), Value((-15.4))}; call(G.lid3_4174, undefined, t218162, uint32_t(4)); });
(void)({ const Value t218163 = P15_92864; ({ const Value t218164[] = {TX(11738), TX(1477)}; invoke(t218163, NM(196), SITE(139054), t218164, uint32_t(2)); }); });
(void)({ const Value t218165 = P15_92864; ({ const Value t218166[] = {TX(11739), Value((-39.0)), Value((-20.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(22.0), Value(24.0), Value(26.0)})})})}; invoke(t218165, NM(251), SITE(139055), t218166, uint32_t(4)); }); });
(void)({ const Value t218167 = P15_92864; ({ const Value t218168[] = {TX(11740), listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t218167, NM(196), SITE(139056), t218168, uint32_t(2)); }); });
(void)({ const Value t218169 = P15_92864; ({ const Value t218170[] = {({ const Value t218171[] = {Value(28.4), Value((-29.4)), Value(4.0), Value(2.6), Value(0.4)}; call(G.rr_4162, undefined, t218171, uint32_t(5)); }), listed({Value(128.0), Value(24.0), Value(22.0)})}; invoke(t218169, NM(196), SITE(139057), t218170, uint32_t(2)); }); });
(void)({ const Value t218172 = P15_92864; ({ const Value t218173[] = {({ const Value t218174[] = {Value(28.4), Value((-33.0)), Value(4.0), Value(2.6), Value(0.4)}; call(G.rr_4162, undefined, t218174, uint32_t(5)); }), TX(1477)}; invoke(t218172, NM(196), SITE(139058), t218173, uint32_t(2)); }); });
(void)({ const Value t218175 = P15_92864; ({ const Value t218176[] = {({ const Value t218177[] = {Value(34.0), Value((-28.6)), Value(7.4), Value(2.0), Value(0.3)}; call(G.rr_4162, undefined, t218177, uint32_t(5)); }), listed({Value(66.0), Value(18.0), Value(18.0)})}; invoke(t218175, NM(196), SITE(139059), t218176, uint32_t(2)); }); });
{ double i_92865 = 0.0;
for (; (i_92865 < 9.0); (i_92865 = (i_92865 + 1.0))) {
(void)({ const Value t218179 = P15_92864; ({ const Value t218180[] = {({ const Value t218181[] = {Value((34.0 + (Jmod(i_92865, 3.0) * 2.6))), Value(((-31.2) - (double(i32((i_92865 / 3.0)) | i32(0.0)) * 1.9))), Value(2.0), Value(1.3), Value(0.2)}; call(G.rr_4162, undefined, t218181, uint32_t(5)); }), listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t218179, NM(196), SITE(139060), t218180, uint32_t(2)); }); });
} }
(void)({ const Value t218182[] = {P15_92864, Value(44.4), Value((-35.4)), Value(11.0), Value(7.6), Value(5.0), Value(1.0)}; call(G.vent5_4171, undefined, t218182, uint32_t(7)); });
(void)({ const Value t218183[] = {P15_92864, Value(57.0), Value((-35.6)), Value(11.0), Value(7.6), Value(5.0), Value(1.0)}; call(G.vent5_4171, undefined, t218183, uint32_t(7)); });
(void)({ const Value t218184 = P15_92864; ({ const Value t218185[] = {TX(11741), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t218184, NM(196), SITE(139061), t218185, uint32_t(2)); }); });
(void)({ const Value t218186 = P15_92864; ({ const Value t218187[] = {TX(11742), Value(0.5), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(0.6)}; invoke(t218186, NM(198), SITE(139062), t218187, uint32_t(4)); }); });
(void)({ const Value t218188 = P15_92864; ({ const Value t218189[] = {({ const Value t218190[] = {Value(36.0), Value((-50.0)), Value(22.0), Value(6.4), Value(0.6)}; call(G.rr_4162, undefined, t218190, uint32_t(5)); }), TX(1477)}; invoke(t218188, NM(196), SITE(139063), t218189, uint32_t(2)); }); });
for (Walk t218191(listed({Value(38.0), Value(41.0), Value(44.0), Value(47.0)})); t218191.next();) { Value x_92866 = t218191.now();
(void)({ const Value t218192 = P15_92864; ({ const Value t218193[] = {({ const Value t218194[] = {x_92866, Value((-45.6)), Value(2.2), Value(0.9), Value(0.2)}; call(G.rr_4162, undefined, t218194, uint32_t(5)); }), listed({Value(120.0), Value(92.0), Value(40.0)})}; invoke(t218192, NM(196), SITE(139064), t218193, uint32_t(2)); }); });
}
(void)({ const Value t218195[] = {P15_92864, Value((-52.0)), Value((-35.0)), Value(16.0), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent5_4171, undefined, t218195, uint32_t(7)); });
(void)({ const Value t218196 = P15_92864; ({ const Value t218197[] = {TX(11743), Value(0.5), TX(1477), Value(0.8)}; invoke(t218196, NM(198), SITE(139065), t218197, uint32_t(4)); }); });
(void)({ const Value t218198[] = {P15_92864, Value((-46.0)), Value((-43.6)), Value(2.6)}; call(G.knob_4172, undefined, t218198, uint32_t(4)); });
(void)({ const Value t218199 = P15_92864; ({ const Value t218200[] = {TX(11744), Value(0.5), TX(1477), Value(0.8)}; invoke(t218199, NM(198), SITE(139066), t218200, uint32_t(4)); }); });
(void)({ const Value t218201[] = {P15_92864, Value(71.4), Value((-39.4)), Value(8.6), Value(5.6), Value(4.0), Value(1.0)}; call(G.vent5_4171, undefined, t218201, uint32_t(7)); });
(void)({ const Value t218202 = P15_92864; ({ const Value t218203[] = {TX(11745), Value(0.5), TX(1477), Value(0.7)}; invoke(t218202, NM(198), SITE(139067), t218203, uint32_t(4)); }); });
(void)({ const Value t218204[] = {P15_92864, Value(36.0), Value(17.6), Value(26.0), Value(6.8)}; call(G.mirror8_4175, undefined, t218204, uint32_t(5)); });
return undefined;
}
// F6 131515
Value f15783(double d_93251) { Globals& G = *now_; 
return ({ const Value t220830[] = {glue({TX(2573), Value((67.4 - d_93251)), TX(12242), Value((67.4 - d_93251)), TX(12243), Value((67.2 - d_93251)), TX(12244), Value((65.4 - d_93251)), TX(12245), Value((65.2 - d_93251)), TX(12246), Value((65.4 - d_93251)), TX(2571), Value((86.0 + d_93251)), TX(1), Value((65.6 - d_93251)), TX(220), Value((88.6 + d_93251)), TX(12247), Value((89.0 + d_93251)), TX(8999), Value((89.2 + d_93251)), TX(12248), Value((89.0 + d_93251)), TX(1), Value((82.6 + d_93251)), TX(220), Value((87.4 + d_93251)), TX(1), Value((83.6 + d_93251)), TX(12249), Value((83.7 + d_93251)), TX(11298), Value((84.3 + d_93251)), TX(9120), Value((84.4 + d_93251)), TX(2602), Value((84.4 + d_93251))})}; call(G.sym_4128, undefined, t220830, uint32_t(1)); });
}
// dash 132958
Value w15828(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93641 = c[0]; 
Value T5_93642 = TX(12760);
(void)({ const Value t223327 = P15_93641; ({ const Value t223328[] = {T5_93642, listed({Value(29.0), Value(31.0), Value(32.0)})}; invoke(t223327, NM(196), SITE(141078), t223328, uint32_t(2)); }); });
(void)({ const Value t223329 = P15_93641; ({ const Value t223330[] = {TX(12761), Value((-32.0)), Value((-19.0)), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(0.6), listed({Value(62.0), Value(66.0), Value(68.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(122.0), Value(127.0), Value(130.0)}), Value(0.75)})})}; invoke(t223329, NM(251), SITE(141079), t223330, uint32_t(4)); }); });
Value B13_93643 = TX(12762);
(void)({ const Value t223331 = P15_93641; ({ const Value t223332[] = {B13_93643, Value((-31.6)), Value((-24.4)), listed({listed({Value(0.0), listed({Value(38.0), Value(40.0), Value(42.0)})}), listed({Value(0.35), listed({Value(92.0), Value(96.0), Value(98.0)})}), listed({Value(0.62), listed({Value(176.0), Value(178.0), Value(176.0)})}), listed({Value(0.8), listed({Value(132.0), Value(135.0), Value(135.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(76.0)})})})}; invoke(t223331, NM(251), SITE(141080), t223332, uint32_t(4)); }); });
(void)({ const Value t223333 = P15_93641; ({ const Value t223334[] = {B13_93643, Value(0.4), TX(1477), Value(0.9)}; invoke(t223333, NM(198), SITE(141081), t223334, uint32_t(4)); }); });
for (Walk t223335(listed({listed({Value(33.0), Value(15.0)}), listed({Value(51.0), Value(15.0)}), listed({Value(101.0), Value(17.0)})})); t223335.next();) { const Value t223336 = listOf(t223335.now()); Value x_93646 = element(t223336, 0.0); Value w_93647 = element(t223336, 1.0);
{
(void)({ const Value t223337 = P15_93641; ({ const Value t223338[] = {({ const Value t223339[] = {x_93646, Value((-28.0)), w_93647, Value(3.8), Value(0.8)}; call(G.box7_4131, undefined, t223339, uint32_t(5)); }), TX(1477)}; invoke(t223337, NM(196), SITE(141082), t223338, uint32_t(2)); }); });
{ double i_93648 = 1.0;
for (; (i_93648 < 6.0); (i_93648 = (i_93648 + 1.0))) {
(void)({ const Value t223341 = P15_93641; ({ const Value t223342[] = {glue({TX(1694), Value(({ double t223343 = (num(x_93646) - (num(w_93647) / 2.0)); (t223343 + ((num(w_93647) * i_93648) / 6.0)); })), TX(12763), Value(({ double t223344 = (num(x_93646) - (num(w_93647) / 2.0)); (t223344 + ((num(w_93647) * i_93648) / 6.0)); })), TX(12764)}), Value(0.3), TX(2577), Value(0.6)}; invoke(t223341, NM(198), SITE(141083), t223342, uint32_t(4)); }); });
} }
(void)({ const Value t223345 = P15_93641; ({ const Value t223346[] = {glue({TX(1694), Value(((num(x_93646) - (num(w_93647) / 2.0)) + 0.6)), TX(12765), Value((num(add(x_93646, Value((num(w_93647) / 2.0)))) - 0.6)), TX(12766)}), Value(0.35), TX(2594), Value(0.5)}; invoke(t223345, NM(198), SITE(141084), t223346, uint32_t(4)); }); });
}
}
(void)({ const Value t223347 = P15_93641; ({ const Value t223348[] = {({ const Value t223349[] = {Value(112.4), Value((-28.0)), Value(2.5)}; call(G.ell_4130, undefined, t223349, uint32_t(3)); }), listed({Value(44.0), Value(47.0), Value(49.0)})}; invoke(t223347, NM(196), SITE(141085), t223348, uint32_t(2)); }); });
(void)({ const Value t223350 = P15_93641; ({ const Value t223351[] = {({ const Value t223352[] = {Value(112.4), Value((-28.0)), Value(1.5)}; call(G.ell_4130, undefined, t223352, uint32_t(3)); }), Value(0.5), TX(2594), Value(0.7)}; invoke(t223350, NM(198), SITE(141086), t223351, uint32_t(4)); }); });
(void)({ const Value t223353 = P15_93641; ({ const Value t223354[] = {({ const Value t223355[] = {Value((-50.0)), Value((-30.4)), Value(11.0), Value(7.4), Value(2.0)}; call(G.box7_4131, undefined, t223355, uint32_t(5)); }), listed({Value(60.0), Value(64.0), Value(67.0)})}; invoke(t223353, NM(196), SITE(141087), t223354, uint32_t(2)); }); });
(void)({ const Value t223356 = P15_93641; ({ const Value t223357[] = {({ const Value t223358[] = {Value((-50.0)), Value((-30.4)), Value(9.6), Value(6.0), Value(1.6)}; call(G.box7_4131, undefined, t223358, uint32_t(5)); }), TX(1477)}; invoke(t223356, NM(196), SITE(141088), t223357, uint32_t(2)); }); });
{ double k_93649 = (-1.0);
for (; (k_93649 < 2.0); (k_93649 = (k_93649 + 1.0))) {
(void)({ const Value t223360 = P15_93641; ({ const Value t223361[] = {glue({TX(12767), Value(((-30.4) + (k_93649 * 1.7))), TX(12768), Value(((-30.4) + (k_93649 * 1.7)))}), Value(0.4), TX(2577), Value(0.7)}; invoke(t223360, NM(198), SITE(141089), t223361, uint32_t(4)); }); });
} }
(void)({ const Value t223362 = P15_93641; ({ const Value t223363[] = {TX(12769), listed({Value(116.0), Value(22.0), Value(27.0)})}; invoke(t223362, NM(196), SITE(141090), t223363, uint32_t(2)); }); });
(void)({ const Value t223364 = P15_93641; ({ const Value t223365[] = {TX(12769), Value((-46.0)), Value((-33.0)), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t223364, NM(251), SITE(141091), t223365, uint32_t(4)); }); });
(void)({ const Value t223366 = P15_93641; ({ const Value t223367[] = {TX(12770), Value(0.5), TX(1477), Value(0.8)}; invoke(t223366, NM(198), SITE(141092), t223367, uint32_t(4)); }); });
Value C6_93644 = TX(12771);
(void)({ const Value t223368 = P15_93641; ({ const Value t223369[] = {C6_93644, listed({Value(21.0), Value(22.0), Value(23.0)})}; invoke(t223368, NM(196), SITE(141093), t223369, uint32_t(2)); }); });
(void)({ const Value t223370 = P15_93641; ({ const Value t223371[] = {C6_93644, Value(0.4), TX(1477), Value(0.8)}; invoke(t223370, NM(198), SITE(141094), t223371, uint32_t(4)); }); });
for (Walk t223372(listed({TX(12772), TX(12773)})); t223372.next();) { Value d_93650 = t223372.now();
{
(void)({ const Value t223373 = P15_93641; ({ const Value t223374[] = {d_93650, Value((-62.0)), Value((-33.0)), listed({listed({Value(0.0), listed({Value(82.0), Value(80.0), Value(76.0)})}), listed({Value(0.6), listed({Value(166.0), Value(163.0), Value(156.0)})}), listed({Value(1.0), listed({Value(120.0), Value(118.0), Value(113.0)})})})}; invoke(t223373, NM(251), SITE(141095), t223374, uint32_t(4)); }); });
(void)({ const Value t223375 = P15_93641; ({ const Value t223376[] = {d_93650, Value(0.3), TX(1477), Value(0.8)}; invoke(t223375, NM(198), SITE(141096), t223376, uint32_t(4)); }); });
}
}
for (Walk t223377(listed({listed({Value(29.0), Value((-37.0))}), listed({Value(28.4), Value((-41.0))}), listed({Value(28.2), Value((-45.4))}), listed({Value(57.4), Value((-37.0))}), listed({Value(58.6), Value((-41.0))}), listed({Value(59.6), Value((-45.4))})})); t223377.next();) { const Value t223378 = listOf(t223377.now()); Value x_93651 = element(t223378, 0.0); Value y_93652 = element(t223378, 1.0);
{
(void)({ const Value t223379 = P15_93641; ({ const Value t223380[] = {({ const Value t223381[] = {x_93651, y_93652, Value(1.2), Value(0.95)}; call(G.ell_4130, undefined, t223381, uint32_t(4)); }), TX(1477)}; invoke(t223379, NM(196), SITE(141097), t223380, uint32_t(2)); }); });
(void)({ const Value t223382 = P15_93641; ({ const Value t223383[] = {({ const Value t223384[] = {x_93651, add(y_93652, Value(0.1)), Value(0.5), Value(0.15)}; call(G.ell_4130, undefined, t223384, uint32_t(4)); }), TX(1628), Value(0.7)}; invoke(t223382, NM(196), SITE(141098), t223383, uint32_t(3)); }); });
}
}
(void)({ const Value t223385 = P15_93641; ({ const Value t223386[] = {({ const Value t223387[] = {Value(43.0), Value((-39.0)), Value(21.0), Value(8.0), Value(0.8)}; call(G.box7_4131, undefined, t223387, uint32_t(5)); }), TX(1477)}; invoke(t223385, NM(196), SITE(141099), t223386, uint32_t(2)); }); });
(void)({ const Value t223388 = P15_93641; ({ const Value t223389[] = {({ const Value t223390[] = {Value(43.0), Value((-38.0)), Value(17.0), Value(4.6), Value(0.4)}; call(G.box7_4131, undefined, t223390, uint32_t(5)); }), listed({Value(26.0), Value(40.0), Value(50.0)})}; invoke(t223388, NM(196), SITE(141100), t223389, uint32_t(2)); }); });
(void)({ const Value t223391 = P15_93641; ({ const Value t223392[] = {({ const Value t223393[] = {Value(36.4), Value((-46.4)), Value(7.0), Value(3.2), Value(0.4)}; call(G.box7_4131, undefined, t223393, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t223391, NM(196), SITE(141101), t223392, uint32_t(2)); }); });
(void)({ const Value t223394 = P15_93641; ({ const Value t223395[] = {({ const Value t223396[] = {Value(49.6), Value((-46.4)), Value(7.0), Value(3.2), Value(0.4)}; call(G.box7_4131, undefined, t223396, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t223394, NM(196), SITE(141102), t223395, uint32_t(2)); }); });
(void)({ const Value t223397 = P15_93641; ({ const Value t223398[] = {({ const Value t223399[] = {Value(43.0), Value((-46.6)), Value(3.4), Value(2.7)}; call(G.ell_4130, undefined, t223399, uint32_t(4)); }), TX(2594)}; invoke(t223397, NM(196), SITE(141103), t223398, uint32_t(2)); }); });
(void)({ const Value t223400 = P15_93641; ({ const Value t223401[] = {({ const Value t223402[] = {Value(43.0), Value((-46.6)), Value(2.5), Value(2.0)}; call(G.ell_4130, undefined, t223402, uint32_t(4)); }), listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t223400, NM(196), SITE(141104), t223401, uint32_t(2)); }); });
(void)({ const Value t223403[] = {P15_93641, Value(43.0), Value((-52.0)), Value(19.0), Value(4.0), Value(4.0)}; call(G.slats2_4157, undefined, t223403, uint32_t(6)); });
Value H6_93645 = TX(12774);
(void)({ const Value t223404 = P15_93641; ({ const Value t223405[] = {H6_93645, listed({Value(30.0), Value(32.0), Value(33.0)})}; invoke(t223404, NM(196), SITE(141105), t223405, uint32_t(2)); }); });
(void)({ const Value t223406 = P15_93641; ({ const Value t223407[] = {H6_93645, Value((-25.0)), Value((-15.6)), listed({listed({Value(0.0), TX(1477), Value(0.0)}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(134.0), Value(139.0), Value(142.0)}), Value(0.9)})})}; invoke(t223406, NM(251), SITE(141106), t223407, uint32_t(4)); }); });
(void)({ const Value t223408 = P15_93641; ({ const Value t223409[] = {TX(12775), listed({Value(7.0), Value(8.0), Value(9.0)})}; invoke(t223408, NM(196), SITE(141107), t223409, uint32_t(2)); }); });
(void)({ const Value t223410[] = {P15_93641, Value(50.0), Value(18.0), Value(22.0), Value(6.4)}; call(G.mirror7_4136, undefined, t223410, uint32_t(5)); });
(void)({ const Value t223411 = P15_93641; ({ const Value t223412[] = {({ const Value t223413[] = {Value(23.6), Value((-23.0)), Value(3.6), Value(3.4), Value(1.2)}; call(G.box7_4131, undefined, t223413, uint32_t(5)); }), listed({Value(150.0), Value(152.0), Value(150.0)})}; invoke(t223411, NM(196), SITE(141108), t223412, uint32_t(2)); }); });
(void)({ const Value t223414 = P15_93641; ({ const Value t223415[] = {({ const Value t223416[] = {Value(23.6), Value((-23.0)), Value(3.6), Value(3.4), Value(1.2)}; call(G.box7_4131, undefined, t223416, uint32_t(5)); }), Value(0.3), TX(1477), Value(0.8)}; invoke(t223414, NM(198), SITE(141109), t223415, uint32_t(4)); }); });
{ double i_93653 = (-1.0);
for (; (i_93653 < 2.0); (i_93653 = (i_93653 + 1.0))) {
(void)({ const Value t223418 = P15_93641; ({ const Value t223419[] = {glue({TX(1694), Value((23.6 + i_93653)), TX(12776), Value((23.6 + i_93653)), TX(12561)}), Value(0.25), TX(1477), Value(0.6)}; invoke(t223418, NM(198), SITE(141110), t223419, uint32_t(4)); }); });
} }
return undefined;
}
// dash 133365
Value w15841(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93723 = c[0]; 
(void)({ const Value t224092 = P15_93723; ({ const Value t224093[] = {({ const Value t224094[] = {Value(24.0), Value(26.0), Value(22.0), Value(6.6), Value(2.4)}; call(G.box6_4082, undefined, t224094, uint32_t(5)); }), TX(1477)}; invoke(t224092, NM(196), SITE(141339), t224093, uint32_t(2)); }); });
(void)({ const Value t224095 = P15_93723; ({ const Value t224096[] = {({ const Value t224097[] = {Value(25.2), Value(27.2), Value(19.6), Value(4.2), Value(1.4)}; call(G.box6_4082, undefined, t224097, uint32_t(5)); }), Value(27.0), Value(31.6), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t224095, NM(251), SITE(141340), t224096, uint32_t(4)); }); });
(void)({ const Value t224098 = P15_93723; ({ const Value t224099[] = {({ const Value t224100[] = {Value(34.0), Value(32.4), Value(2.4), Value(18.0)}; call(G.box6_4082, undefined, t224100, uint32_t(4)); }), TX(1477)}; invoke(t224098, NM(196), SITE(141341), t224099, uint32_t(2)); }); });
Value d_93724 = ({ const Value t224101[] = {TX(12908)}; call(G.shut_4079, undefined, t224101, uint32_t(1)); });
(void)({ const Value t224102 = P15_93723; ({ const Value t224103[] = {d_93724, listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t224102, NM(196), SITE(141342), t224103, uint32_t(2)); }); });
(void)({ const Value t224104 = P15_93723; ({ const Value t224105[] = {d_93724, Value((-31.0)), Value((-15.6)), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(0.0)}), listed({Value(0.55), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.9)})})}; invoke(t224104, NM(251), SITE(141343), t224105, uint32_t(4)); }); });
Value w_93725 = ({ const Value t224106[] = {TX(12909)}; call(G.shut_4079, undefined, t224106, uint32_t(1)); });
(void)({ const Value t224107 = P15_93723; ({ const Value t224108[] = {w_93725, Value((-46.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(25.0)})}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(45.0)})})})}; invoke(t224107, NM(251), SITE(141344), t224108, uint32_t(4)); }); });
{ double x_93726 = 34.0;
for (; (x_93726 < 128.0); (void)(x_93726 = (x_93726 + 3.0))) {
(void)({ const Value t224110 = P15_93723; ({ const Value t224111[] = {glue({TX(1694), Value(x_93726), TX(12910)}), Value(0.3), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.4)}; invoke(t224110, NM(198), SITE(141345), t224111, uint32_t(4)); }); });
} }
for (Walk t224112(listed({Value((-33.0)), Value((-35.0)), Value((-37.0)), Value((-39.0))})); t224112.next();) { Value y_93727 = t224112.now();
(void)({ const Value t224113 = P15_93723; ({ const Value t224114[] = {glue({TX(12330), y_93727, TX(12911), Value((num(y_93727) - 0.8))}), Value(0.3), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.4)}; invoke(t224113, NM(198), SITE(141346), t224114, uint32_t(4)); }); });
}
(void)({ const Value t224115 = P15_93723; ({ const Value t224116[] = {({ const Value t224117[] = {TX(12912)}; call(G.run4_4080, undefined, t224117, uint32_t(1)); }), Value(1.1), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.9)}; invoke(t224115, NM(198), SITE(141347), t224116, uint32_t(4)); }); });
(void)({ const Value t224118 = P15_93723; ({ const Value t224119[] = {({ const Value t224120[] = {TX(12913)}; call(G.shut_4079, undefined, t224120, uint32_t(1)); }), Value((-60.0)), Value((-42.0)), listed({listed({Value(0.0), TX(1477)}), listed({Value(1.0), listed({Value(42.0), Value(45.0), Value(47.0)})})})}; invoke(t224118, NM(251), SITE(141348), t224119, uint32_t(4)); }); });
(void)({ const Value t224121 = P15_93723; ({ const Value t224122[] = {({ const Value t224123[] = {TX(12914)}; call(G.shut_4079, undefined, t224123, uint32_t(1)); }), Value((-46.0)), Value((-17.4)), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.8), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(16.0), Value(17.0), Value(18.0)})})})}; invoke(t224121, NM(251), SITE(141349), t224122, uint32_t(4)); }); });
(void)({ const Value t224124 = P15_93723; ({ const Value t224125[] = {({ const Value t224126[] = {TX(12915)}; call(G.run4_4080, undefined, t224126, uint32_t(1)); }), Value(0.6), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.6)}; invoke(t224124, NM(198), SITE(141350), t224125, uint32_t(4)); }); });
(void)({ const Value t224127 = P15_93723; ({ const Value t224128[] = {({ const Value t224129[] = {Value(37.0), Value((-38.8)), Value(18.0), Value(6.0), Value(0.7)}; call(G.box6_4082, undefined, t224129, uint32_t(5)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t224127, NM(196), SITE(141351), t224128, uint32_t(2)); }); });
(void)({ const Value t224130 = P15_93723; ({ const Value t224131[] = {({ const Value t224132[] = {Value(37.0), Value((-38.8)), Value(18.0), Value(6.0), Value(0.7)}; call(G.box6_4082, undefined, t224132, uint32_t(5)); }), Value(0.4), TX(2594), Value(0.7)}; invoke(t224130, NM(198), SITE(141352), t224131, uint32_t(4)); }); });
(void)({ const Value t224133 = P15_93723; ({ const Value t224134[] = {({ const Value t224135[] = {Value(41.4), Value((-37.0)), Value(9.2), Value(2.4), Value(0.3)}; call(G.box6_4082, undefined, t224135, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(88.0)})}; invoke(t224133, NM(196), SITE(141353), t224134, uint32_t(2)); }); });
for (Walk t224136(listed({Value(39.3), Value(52.7)})); t224136.next();) { Value x_93728 = t224136.now();
{
(void)({ const Value t224137 = P15_93723; ({ const Value t224138[] = {({ const Value t224139[] = {x_93728, Value((-35.8)), Value(1.5)}; call(G.ov2_4081, undefined, t224139, uint32_t(3)); }), TX(2594)}; invoke(t224137, NM(196), SITE(141354), t224138, uint32_t(2)); }); });
(void)({ const Value t224140 = P15_93723; ({ const Value t224141[] = {({ const Value t224142[] = {x_93728, Value((-35.8)), Value(0.7)}; call(G.ov2_4081, undefined, t224142, uint32_t(3)); }), TX(1477)}; invoke(t224140, NM(196), SITE(141355), t224141, uint32_t(2)); }); });
}
}
(void)({ const Value t224143 = P15_93723; ({ const Value t224144[] = {({ const Value t224145[] = {TX(12916)}; call(G.shut_4079, undefined, t224145, uint32_t(1)); }), Value(0.4), TX(1477), Value(0.9)}; invoke(t224143, NM(198), SITE(141356), t224144, uint32_t(4)); }); });
(void)({ const Value t224146 = P15_93723; ({ const Value t224147[] = {({ const Value t224148[] = {Value(86.0), Value((-35.6)), Value(6.0), Value(1.6), Value(0.7)}; call(G.box6_4082, undefined, t224148, uint32_t(5)); }), TX(2594), Value(0.8)}; invoke(t224146, NM(196), SITE(141357), t224147, uint32_t(3)); }); });
(void)({ const Value t224149[] = {P15_93723, Value((-45.6)), Value((-43.0)), Value(6.2), Value(12.0), Value(5.0), Value(1.0)}; call(G.vent3_4090, undefined, t224149, uint32_t(7)); });
for (Walk t224150(listed({listed({Value((-37.6)), listed({Value(40.0), Value(43.0), Value(45.0)})}), listed({Value((-33.4)), listed({Value(150.0), Value(30.0), Value(26.0)})})})); t224150.next();) { const Value t224151 = listOf(t224150.now()); Value x_93729 = element(t224151, 0.0); Value c2_93730 = element(t224151, 1.0);
{
(void)({ const Value t224152 = P15_93723; ({ const Value t224153[] = {({ const Value t224154[] = {x_93729, Value((-39.4)), Value(1.7)}; call(G.ov2_4081, undefined, t224154, uint32_t(3)); }), TX(1477)}; invoke(t224152, NM(196), SITE(141358), t224153, uint32_t(2)); }); });
(void)({ const Value t224155 = P15_93723; ({ const Value t224156[] = {({ const Value t224157[] = {x_93729, Value((-39.4)), Value(1.3)}; call(G.ov2_4081, undefined, t224157, uint32_t(3)); }), c2_93730}; invoke(t224155, NM(196), SITE(141359), t224156, uint32_t(2)); }); });
(void)({ const Value t224158 = P15_93723; ({ const Value t224159[] = {({ const Value t224160[] = {Value((num(x_93729) - 0.3)), Value((-39.0)), Value(0.5)}; call(G.ov2_4081, undefined, t224160, uint32_t(3)); }), TX(1628), Value(0.35)}; invoke(t224158, NM(196), SITE(141360), t224159, uint32_t(3)); }); });
}
}
(void)({ const Value t224161 = P15_93723; ({ const Value t224162[] = {({ const Value t224163[] = {TX(12917)}; call(G.run4_4080, undefined, t224163, uint32_t(1)); }), Value(1.3), TX(2576), Value(1.0)}; invoke(t224161, NM(198), SITE(141361), t224162, uint32_t(4)); }); });
(void)({ const Value t224164 = P15_93723; ({ const Value t224165[] = {({ const Value t224166[] = {Value(40.6), Value((-47.4)), Value(2.7)}; call(G.ov2_4081, undefined, t224166, uint32_t(3)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t224164, NM(196), SITE(141362), t224165, uint32_t(2)); }); });
(void)({ const Value t224167 = P15_93723; ({ const Value t224168[] = {({ const Value t224169[] = {Value(39.8), Value((-46.6)), Value(0.9)}; call(G.ov2_4081, undefined, t224169, uint32_t(3)); }), TX(1628), Value(0.3)}; invoke(t224167, NM(196), SITE(141363), t224168, uint32_t(3)); }); });
return undefined;
}
// function 133459
Value w15845(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_93736 = c.fn->held_()[0];   
Value b_93741 = ({ const Value t224310[] = {TX(12950)}; call(G.half2_4077, undefined, t224310, uint32_t(1)); });
(void)({ const Value t224311 = P15_93736; ({ const Value t224312[] = {b_93741}; invoke(t224311, NM(196), SITE(141413), t224312, uint32_t(1)); }); });
(void)({ const Value t224313 = P15_93736; ({ const Value t224314[] = {b_93741, Value((-78.0)), Value(78.0), listed({listed({Value(0.0), TX(1816), Value(0.5)}), listed({Value(0.12), TX(1816), Value(0.08)}), listed({Value(0.88), TX(1816), Value(0.08)}), listed({Value(1.0), TX(1816), Value(0.5)})})}; invoke(t224313, NM(1854), SITE(141414), t224314, uint32_t(4)); }); });
(void)({ const Value t224315 = P15_93736; ({ const Value t224316[] = {b_93741, Value(43.0), Value(56.0), listed({listed({Value(0.0), TX(1470), Value(0.4)}), listed({Value(0.45), TX(1470), Value(0.05)}), listed({Value(0.7), TX(1409), Value(0.2)}), listed({Value(1.0), TX(1409), Value(0.7)})})}; invoke(t224315, NM(251), SITE(141415), t224316, uint32_t(4)); }); });
return undefined;
}
// front 134845
Value w15898(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94068 = c[0]; 
(void)({ const Value t226978 = P15_94068; ({ const Value t226979[] = {Value(76.0), Value(35.0), Value(32.0)}; invoke(t226978, NM(568), SITE(142346), t226979, uint32_t(3)); }); });
if (!truthy(get(get(P15_94068, NM(137), SITE(142347)), NM(1006), SITE(142348)))) {
{
(void)({ const Value t226980 = P15_94068; ({ const Value t226981[] = {({ const Value t226982[] = {TX(13427)}; call(G.run4_4080, undefined, t226982, uint32_t(1)); }), Value(2.9), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(1.0)}; invoke(t226980, NM(198), SITE(142349), t226981, uint32_t(4)); }); });
(void)({ const Value t226983 = P15_94068; ({ const Value t226984[] = {({ const Value t226985[] = {TX(13428)}; call(G.run4_4080, undefined, t226985, uint32_t(1)); }), Value(0.9), TX(1628), Value(0.75)}; invoke(t226983, NM(198), SITE(142350), t226984, uint32_t(4)); }); });
}
}
Value B13_94069 = ({ const Value t226986[] = {G.E44_4240}; call(G.half2_4077, undefined, t226986, uint32_t(1)); });
(void)({ const Value t226987 = P15_94068; ({ const Value t226988[] = {B13_94069, TX(1499)}; invoke(t226987, NM(196), SITE(142351), t226988, uint32_t(2)); }); });
(void)({ const Value t226989 = P15_94068; ({ const Value t226990[] = {B13_94069, Value(11.0), Value(63.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.5), TX(1477), Value(0.1)}), listed({Value(0.8), TX(1628), Value(0.05)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t226989, NM(251), SITE(142352), t226990, uint32_t(4)); }); });
(void)({ const Value t226991 = P15_94068; ({ const Value t226992[] = {B13_94069, Value((-37.0)), Value(37.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.2), TX(1477), Value(0.0)}), listed({Value(0.8), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1477), Value(0.4)})})}; invoke(t226991, NM(1854), SITE(142353), t226992, uint32_t(4)); }); });
(void)({ const Value t226993 = P15_94068; ({ const Value t226994[] = {({ const Value t226995[] = {TX(13446)}; call(G.half2_4077, undefined, t226995, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t226993, NM(196), SITE(142354), t226994, uint32_t(2)); }); });
if (!truthy(get(get(P15_94068, NM(137), SITE(142355)), NM(569), SITE(142356)))) {
{
(void)({ const Value t226996 = P15_94068; ({ const Value t226997[] = {({ const Value t226998[] = {TX(13447)}; call(G.half2_4077, undefined, t226998, uint32_t(1)); }), ({ const Value t226999[] = {P15_94068}; call(G.CLOTH7_4245, undefined, t226999, uint32_t(1)); })}; invoke(t226996, NM(196), SITE(142357), t226997, uint32_t(2)); }); });
Value H6_94074 = ({ const Value t227000[] = {TX(13448)}; call(G.half2_4077, undefined, t227000, uint32_t(1)); });
(void)({ const Value t227001 = P15_94068; ({ const Value t227002[] = {H6_94074, G.HELM3_4244}; invoke(t227001, NM(196), SITE(142358), t227002, uint32_t(2)); }); });
(void)({ const Value t227003 = P15_94068; ({ const Value t227004[] = {H6_94074, Value(57.0), Value(83.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.25)})})}; invoke(t227003, NM(251), SITE(142359), t227004, uint32_t(4)); }); });
(void)({ const Value t227005 = P15_94068; ({ const Value t227006[] = {({ const Value t227007[] = {TX(13449)}; call(G.half2_4077, undefined, t227007, uint32_t(1)); }), listed({Value(176.0), Value(138.0), Value(116.0)})}; invoke(t227005, NM(196), SITE(142360), t227006, uint32_t(2)); }); });
(void)({ const Value t227008 = P15_94068; ({ const Value t227009[] = {({ const Value t227010[] = {TX(13450)}; call(G.half2_4077, undefined, t227010, uint32_t(1)); }), listed({Value(28.0), Value(34.0), Value(40.0)})}; invoke(t227008, NM(196), SITE(142361), t227009, uint32_t(2)); }); });
(void)({ const Value t227011 = P15_94068; ({ const Value t227012[] = {({ const Value t227013[] = {TX(13450)}; call(G.half2_4077, undefined, t227013, uint32_t(1)); }), Value(66.0), Value(73.0), listed({listed({Value(0.0), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t227011, NM(251), SITE(142362), t227012, uint32_t(4)); }); });
(void)({ const Value t227014 = P15_94068; ({ const Value t227015[] = {({ const Value t227016[] = {TX(13451)}; call(G.half2_4077, undefined, t227016, uint32_t(1)); }), G.HELM3_4244}; invoke(t227014, NM(196), SITE(142363), t227015, uint32_t(2)); }); });
(void)({ const Value t227017 = P15_94068; ({ const Value t227018[] = {({ const Value t227019[] = {TX(13451)}; call(G.half2_4077, undefined, t227019, uint32_t(1)); }), Value(70.0), Value(77.4), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.25)})})}; invoke(t227017, NM(251), SITE(142364), t227018, uint32_t(4)); }); });
}
}
Value W9_94070 = ({ const Value t227020[] = {TX(13452)}; call(G.half2_4077, undefined, t227020, uint32_t(1)); });
(void)({ const Value t227021 = P15_94068; ({ const Value t227022[] = {W9_94070, listed({Value(190.0), Value(204.0), Value(206.0)}), Value(0.2)}; invoke(t227021, NM(196), SITE(142365), t227022, uint32_t(3)); }); });
(void)({ const Value t227023 = P15_94068; ({ const Value t227024[] = {W9_94070, Value(53.0), Value(70.0), listed({listed({Value(0.0), TX(1628), Value(0.02)}), listed({Value(1.0), TX(1628), Value(0.22)})})}; invoke(t227023, NM(251), SITE(142366), t227024, uint32_t(4)); }); });
(void)({ const Value t227025 = P15_94068; ({ const Value t227026[] = {({ const Value t227027[] = {TX(13453)}; call(G.run4_4080, undefined, t227027, uint32_t(1)); }), Value(0.7), listed({Value(226.0), Value(234.0), Value(236.0)}), Value(0.75)}; invoke(t227025, NM(198), SITE(142367), t227026, uint32_t(4)); }); });
for (Walk t227028(listed({Value(1.0), Value((-1.0))})); t227028.next();) { Value s2_94075 = t227028.now();
{
(void)({ const Value t227029 = P15_94068; ({ const Value t227030[] = {glue({TX(1694), Value((num(s2_94075) * 27.0)), TX(9053), Value((num(s2_94075) * 31.0)), TX(11990)}), Value(1.0), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t227029, NM(198), SITE(142368), t227030, uint32_t(4)); }); });
(void)({ const Value t227031 = P15_94068; ({ const Value t227032[] = {({ const Value t227033[] = {Value((num(s2_94075) * 32.0)), Value(64.4), Value(5.2), Value(4.8)}; call(G.ov2_4081, undefined, t227033, uint32_t(4)); }), listed({Value(196.0), Value(203.0), Value(207.0)})}; invoke(t227031, NM(196), SITE(142369), t227032, uint32_t(2)); }); });
(void)({ const Value t227034 = P15_94068; ({ const Value t227035[] = {({ const Value t227036[] = {Value((num(s2_94075) * 32.0)), Value(64.4), Value(5.2), Value(4.8)}; call(G.ov2_4081, undefined, t227036, uint32_t(4)); }), Value(59.6), Value(69.2), listed({listed({Value(0.0), TX(1477), Value(0.6)}), listed({Value(0.5), TX(1477), Value(0.05)}), listed({Value(1.0), TX(1628), Value(0.7)})})}; invoke(t227034, NM(251), SITE(142370), t227035, uint32_t(4)); }); });
(void)({ const Value t227037 = P15_94068; ({ const Value t227038[] = {({ const Value t227039[] = {Value((num(s2_94075) * 32.0)), Value(64.4), Value(5.2), Value(4.8)}; call(G.ov2_4081, undefined, t227039, uint32_t(4)); }), Value(0.35), TX(1477), Value(0.6)}; invoke(t227037, NM(198), SITE(142371), t227038, uint32_t(4)); }); });
}
}
for (Walk t227040(listed({Value(1.0), Value((-1.0))})); t227040.next();) { Value s2_94076 = t227040.now();
{
(void)({ const Value t227041[] = {P15_94068, Value((num(s2_94076) * 24.0)), Value(45.0), Value((num(s2_94076) * 62.0)), Value(44.6), Value(4.6)}; call(G.rod2_4242, undefined, t227041, uint32_t(6)); });
(void)({ const Value t227042[] = {P15_94068, Value((num(s2_94076) * 22.0)), Value(18.0), Value((num(s2_94076) * 62.0)), Value(15.0), Value(1.9)}; call(G.rod2_4242, undefined, t227042, uint32_t(6)); });
(void)({ const Value t227043[] = {P15_94068, Value((num(s2_94076) * 24.0)), Value(27.0), Value((num(s2_94076) * 62.0)), Value(17.0), Value(1.5)}; call(G.rod2_4242, undefined, t227043, uint32_t(6)); });
(void)({ const Value t227044[] = {P15_94068, Value((num(s2_94076) * 24.0)), Value(34.0), Value((num(s2_94076) * 62.0)), Value(31.0), Value(1.4)}; call(G.rod2_4242, undefined, t227044, uint32_t(6)); });
}
}
Value N8_94071 = ({ const Value t227045[] = {TX(13454)}; call(G.half2_4077, undefined, t227045, uint32_t(1)); });
(void)({ const Value t227046 = P15_94068; ({ const Value t227047[] = {N8_94071, TX(1499)}; invoke(t227046, NM(196), SITE(142372), t227047, uint32_t(2)); }); });
(void)({ const Value t227048 = P15_94068; ({ const Value t227049[] = {N8_94071, Value(12.0), Value(57.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.4), TX(1477), Value(0.08)}), listed({Value(0.7), TX(1628), Value(0.1)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t227048, NM(251), SITE(142373), t227049, uint32_t(4)); }); });
(void)({ const Value t227050 = P15_94068; ({ const Value t227051[] = {N8_94071, Value((-27.6)), Value(27.6), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.16), TX(1477), Value(0.1)}), listed({Value(0.32), TX(1628), Value(0.14)}), listed({Value(0.5), TX(1628), Value(0.0)}), listed({Value(0.68), TX(1628), Value(0.14)}), listed({Value(0.84), TX(1477), Value(0.1)}), listed({Value(1.0), TX(1477), Value(0.4)})})}; invoke(t227050, NM(1854), SITE(142374), t227051, uint32_t(4)); }); });
(void)({ const Value t227052 = P15_94068; ({ const Value t227053[] = {N8_94071, Value(0.3), TX(1477), Value(0.5)}; invoke(t227052, NM(198), SITE(142375), t227053, uint32_t(4)); }); });
(void)({ const Value t227054 = P15_94068; ({ const Value t227055[] = {({ const Value t227056[] = {TX(13455)}; call(G.half2_4077, undefined, t227056, uint32_t(1)); }), ({ const Value t227057[] = {P15_94068}; call(G.T44_4241, undefined, t227057, uint32_t(1)); })}; invoke(t227054, NM(196), SITE(142376), t227055, uint32_t(2)); }); });
(void)({ const Value t227058 = P15_94068; ({ const Value t227059[] = {({ const Value t227060[] = {TX(13456)}; call(G.half2_4077, undefined, t227060, uint32_t(1)); }), listed({Value(226.0), Value(229.0), Value(229.0)})}; invoke(t227058, NM(196), SITE(142377), t227059, uint32_t(2)); }); });
Value L3_94072 = ({ const Value t227061[] = {TX(13457)}; call(G.half2_4077, undefined, t227061, uint32_t(1)); });
(void)({ const Value t227062 = P15_94068; ({ const Value t227063[] = {L3_94072, ({ const Value t227064[] = {P15_94068}; call(G.T44_4241, undefined, t227064, uint32_t(1)); })}; invoke(t227062, NM(196), SITE(142378), t227063, uint32_t(2)); }); });
(void)({ const Value t227065 = P15_94068; ({ const Value t227066[] = {L3_94072, Value(12.0), Value(33.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.5), TX(1477), Value(0.05)}), listed({Value(1.0), TX(1628), Value(0.25)})})}; invoke(t227065, NM(251), SITE(142379), t227066, uint32_t(4)); }); });
(void)({ const Value t227067 = P15_94068; ({ const Value t227068[] = {L3_94072, Value(0.3), TX(1477), Value(0.5)}; invoke(t227067, NM(198), SITE(142380), t227068, uint32_t(4)); }); });
Value M7_94073 = ({ const Value t227069[] = {TX(13458)}; call(G.half2_4077, undefined, t227069, uint32_t(1)); });
(void)({ const Value t227070 = P15_94068; ({ const Value t227071[] = {M7_94073, listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t227070, NM(196), SITE(142381), t227071, uint32_t(2)); }); });
(void)({ const Value t227072 = P15_94068; ({ const Value t227073[] = {M7_94073, Value(15.0), Value(30.0), listed({listed({Value(0.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.8)}), listed({Value(0.6), TX(1477), Value(0.6)}), listed({Value(1.0), TX(1477), Value(1.0)})})}; invoke(t227072, NM(251), SITE(142382), t227073, uint32_t(4)); }); });
{ double x_94077 = (-18.0);
for (; (x_94077 <= 18.0); (void)(x_94077 = (x_94077 + 3.0))) {
(void)({ const Value t227075 = P15_94068; ({ const Value t227076[] = {glue({TX(1694), Value(x_94077), TX(13459)}), Value(0.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.5)}; invoke(t227075, NM(198), SITE(142383), t227076, uint32_t(4)); }); });
} }
(void)({ const Value t227077 = P15_94068; ({ const Value t227078[] = {Value(76.2), Value(30.3), Value(25.0)}; invoke(t227077, NM(568), SITE(142384), t227078, uint32_t(3)); }); });
(void)({ const Value t227079 = P15_94068; ({ const Value t227080[] = {({ const Value t227081[] = {Value(63.7), Value(0.0), Value(25.0), Value(60.6), Value(5.0)}; call(G.box6_4082, undefined, t227081, uint32_t(5)); }), Value(0.0), Value(60.6), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.4)})})}; invoke(t227079, NM(1856), SITE(142385), t227080, uint32_t(4)); }); });
{ double y_94078 = 5.0;
for (; (y_94078 < 58.0); (void)(y_94078 = (y_94078 + 4.2))) {
for (Walk t227083(listed({Value(67.6), Value(76.0)})); t227083.next();) { Value x_94079 = t227083.now();
(void)({ const Value t227084 = P15_94068; ({ const Value t227085[] = {glue({TX(1694), x_94079, TX(1), Value(y_94078), TX(13445)}), Value(0.7), TX(1477), Value(0.75)}; invoke(t227084, NM(1855), SITE(142386), t227085, uint32_t(4)); }); });
}
} }
return undefined;
}
// draw 135391
Value w15966(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94448 = c[0]; Value L3_94449 = c[1]; Value X_94450 = c[2]; 
const Value t227951 = listOf(({ const Value t227950[] = {P15_94448, L3_94449, X_94450, made(SHAPE(2139), {Value(0.86), Value(0.9), Value(7.0), Value(12.0), Value(6.0)})}; call(G.gap2_4251, undefined, t227950, uint32_t(4)); })); Value x_94451 = element(t227951, 0.0); Value y_94452 = element(t227951, 1.0);
(void)({ const Value t227952[] = {P15_94448, ({ const Value t227953[] = {Value((num(x_94451) * 0.66)), Value(0.0), Value((num(x_94451) * 0.7)), Value((num(y_94452) - 3.0)), Value(3.0)}; call(G.between4_4262, undefined, t227953, uint32_t(5)); }), Value(0.0), y_94452, Value(0.08)}; call(G.raise_4254, undefined, t227952, uint32_t(5)); });
(void)({ const Value t227954[] = {P15_94448, ({ const Value t227955[] = {Value((num(x_94451) * 0.66)), Value(0.0), Value((num(x_94451) * 0.7)), Value((num(y_94452) - 3.0)), Value(3.0)}; call(G.two7_4260, undefined, t227955, uint32_t(5)); }), Value(0.3), Value(1.4)}; call(G.fold_4253, undefined, t227954, uint32_t(4)); });
(void)({ const Value t227956[] = {P15_94448, Value((num(({ const Value t227957[] = {Value(4.0)}; call(X_94450, undefined, t227957, uint32_t(1)); })) * 0.86)), Value((num(({ const Value t227958[] = {Value((num(L3_94449) - 30.0))}; call(X_94450, undefined, t227958, uint32_t(1)); })) * 0.84)), Value(0.0), add(L3_94449, Value(20.0)), Value(7.0), Value(24.0), made(SHAPE(2135), {Value(3.0)})}; call(G.wing2_4249, undefined, t227956, uint32_t(8)); });
(void)({ const Value t227959[] = {P15_94448, listed({listed({Value(25.4), Value((num(L3_94449) * 0.34))}), listed({Value(36.6), Value((num(L3_94449) * 0.34))}), listed({Value(33.4), Value((num(L3_94449) * 0.385))}), listed({Value(31.6), Value((num(L3_94449) * 0.46))}), listed({Value(30.4), Value((num(L3_94449) * 0.46))}), listed({Value(28.6), Value((num(L3_94449) * 0.385))})}), made(SHAPE(2162), {Value(0.75), Value(1.4)})}; call(G.hole3_4255, undefined, t227959, uint32_t(3)); });
Value q2_94453 = ({ const Value t227960[] = {Value((num(L3_94449) - 36.0))}; call(X_94450, undefined, t227960, uint32_t(1)); });
(void)({ const Value t227961[] = {P15_94448, Value((num(q2_94453) * 0.66)), Value((num(q2_94453) * 0.94)), Value((num(L3_94449) - 64.0)), Value((num(L3_94449) - 38.0))}; call(G.lid4_4258, undefined, t227961, uint32_t(5)); });
return undefined;
}
// stopsFor 136422
Value w16102(const Call& c) { (void)c;     Value level2_94959 = c[0]; 
return Value(less(level2_94959, Value(1.0), 2));
}
// l 139948
Value w16418(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_96884 = c[0]; Value t234129 = c[1]; if (t234129.undef()) t234129 = Value(0.4); Value w_96885 = t234129; Value t234130 = c[2]; if (t234130.undef()) t234130 = TX(1477); Value col_96886 = t234130; Value t234131 = c[3]; if (t234131.undef()) t234131 = Value(0.8); Value a2_96887 = t234131; Value t234132 = c[4]; if (t234132.undef()) t234132 = Value(0.0); Value o_96888 = t234132; 
(void)({ const Value t234133 = get(self, NM(663), SITE(147710)); ({ const Value t234134[] = {({ const Value t234135 = self; ({ const Value t234136[] = {t_96884, Value(false), o_96888}; invoke(t234135, NM(232), SITE(147711), t234136, uint32_t(3)); }); }), w_96885, col_96886, a2_96887}; invoke(t234133, NM(198), SITE(147712), t234134, uint32_t(4)); }); });
return undefined;
}
// door 141001
Value w16508(const Call& c) { (void)c;     Value D10_97255 = c[0]; 
Value I2_97256 = TX(13730);
(void)({ const Value t235598 = D10_97255; ({ const Value t235599[] = {I2_97256, listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t235598, NM(196), SITE(148447), t235599, uint32_t(2)); }); });
(void)({ const Value t235600 = D10_97255; ({ const Value t235601[] = {I2_97256, Value(1.0), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.75)}; invoke(t235600, NM(47), SITE(148448), t235601, uint32_t(4)); }); });
(void)({ const Value t235602 = D10_97255; ({ const Value t235603[] = {TX(13731), listed({listed({Value(0.0), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1477), Value(0.5)})})}; invoke(t235602, NM(251), SITE(148449), t235603, uint32_t(2)); }); });
(void)({ const Value t235604 = D10_97255; ({ const Value t235605[] = {TX(13732), Value(0.4), listed({Value(54.0), Value(58.0), Value(62.0)}), Value(0.6)}; invoke(t235604, NM(198), SITE(148450), t235605, uint32_t(4)); }); });
(void)({ const Value t235606 = D10_97255; ({ const Value t235607[] = {({ const Value t235608 = D10_97255; ({ const Value t235609[] = {Value(7.0), Value(5.4), Value(2.2)}; invoke(t235608, NM(15), SITE(148451), t235609, uint32_t(3)); }); }), TX(1477), Value(1.0), Value(3.0)}; invoke(t235606, NM(196), SITE(148452), t235607, uint32_t(4)); }); });
(void)({ const Value t235610 = D10_97255; ({ const Value t235611[] = {({ const Value t235612 = D10_97255; ({ const Value t235613[] = {Value(7.0), Value(5.4), Value(2.2)}; invoke(t235612, NM(15), SITE(148453), t235613, uint32_t(3)); }); }), Value(0.4), TX(2594), Value(0.7), Value(3.0)}; invoke(t235610, NM(47), SITE(148454), t235611, uint32_t(5)); }); });
(void)({ const Value t235614 = D10_97255; ({ const Value t235615[] = {({ const Value t235616 = D10_97255; ({ const Value t235617[] = {Value(15.0), Value(4.6), Value(23.0), Value(7.4), Value(1.0)}; invoke(t235616, NM(107), SITE(148455), t235617, uint32_t(5)); }); }), TX(2576), Value(0.9), Value(1.2)}; invoke(t235614, NM(196), SITE(148456), t235615, uint32_t(4)); }); });
return undefined;
}
// function 142603
Value w16640(const Call& c) { (void)c;     Value v_97820 = c[0]; 
return Value((num(v_97820) / 100.0));
}
// lean 143675
Value w16720(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98131 = c[0]; Value y_98132 = c[1]; 
(void)({ const Value t238321 = self; ({ const Value t238322[] = {x_98131, y_98132}; invoke(t238321, NM(956), SITE(150461), t238322, uint32_t(2)); }); });
return listed({get(self, NM(1869), SITE(150462)), get(self, NM(3478), SITE(150463))});
}
// event 146266
Value w16910(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_99539 = c[0]; Value a2_99540 = c[1]; Value b_99541 = c[2]; 
(void)({ const Value t242348 = get(self, NM(2052), SITE(154011)); ({ const Value t242349[] = {e_99539, a2_99540, b_99541}; invoke(t242348, NM(2098), SITE(154012), t242349, uint32_t(3)); }); });
(void)({ const Value t242350 = get(self, NM(1362), SITE(154013)); ({ const Value t242351[] = {e_99539, a2_99540, b_99541}; invoke(t242350, NM(2098), SITE(154014), t242351, uint32_t(3)); }); });
return undefined;
}
// skip 146271
Value w16911(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t242352 = get(self, NM(2052), SITE(154015)); invoke(t242352, NM(1661), SITE(154016), nullptr, uint32_t(0)); });
return undefined;
}
// h 147139
Value w16995(const Call& c) { (void)c;     Value s2_99872 = c[0]; 
return ({ const Value t243547 = Value(toStr(s2_99872)); ({ const Value t243548[] = {regex(TX(13950), "g"), Value(function(w16996, "", 1, {}, 2))}; invoke(t243547, NM(1561), SITE(155175), t243548, uint32_t(2)); }); });
}
// end 147227
Value w17009(const Call& c) { (void)c; const Value self = c.fn->held_()[11];  Box* id_99887 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* on13_99893 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* way3_99895 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dx_99890 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* W9_99894 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* vx_99891 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value beside5_99899 = c.fn->held_()[6]; const Value settle3_99903 = c.fn->held_()[7]; Box* land2_99896 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value at15_99897 = c.fn->held_()[9]; const Value side7_99898 = c.fn->held_()[10];  Value keep4_99917 = c[0]; 
(void)(id_99887->v = null);
if (!truthy(on13_99893->v)) {
return undefined;
}
(void)(on13_99893->v = Value(false));
double d_99918 = num((truthy(({ const Value t243645 = ({ const Value t243642 = keep4_99917; !truthy(t243642) ? t243642 : way3_99895->v; }); !truthy(t243645) ? t243645 : Value((({ double t243643 = std::fabs(num(dx_99890->v)); (t243643 > (num(W9_99894->v) * 0.28)); }) || ((std::fabs(num(vx_99891->v)) > 0.35) && (({ Value t243644 = vx_99891->v; (num(t243644) * num(dx_99890->v)); }) > 0.0)))); })) ? way3_99895->v : Value(0.0))); Value to_99919 = (truthy(d_99918) ? ({ const Value t243646[] = {Value(d_99918)}; call(beside5_99899, undefined, t243646, uint32_t(1)); }) : Value((-1.0))); double ms_99920 = (equal(({ Value t243648; t243648 = ({ const Value t243649 = get(self, NM(3602), SITE(155297)); const Value t243650 = get(t243649, NM(2423), SITE(155298)); if (t243650.none()) goto L243647; call(t243650, t243649, nullptr, uint32_t(0)); }); L243647: t243648; }), Value(false)) ? 0.0 : 200.0);
(void)f17006((((-d_99918) * num(W9_99894->v)) * 1.08), ms_99920, at15_99897);
Value f3_99921 = Value(function(w17010, "f3", 0, {Value(d_99918), to_99919, side7_99898, at15_99897, self}, 2));
(void)(land2_99896->v = made(SHAPE(2315), {f3_99921, ({ const Value t243651[] = {settle3_99903, Value(ms_99920)}; call(global(NM(1060), SITE(155299)), undefined, t243651, uint32_t(2)); })}));
return undefined;
}
// m3 147568
double f17056(double p_100048, double q2_100049) { 
return (((p_100048 > 0.0) && (q2_100049 > 0.0)) ? Jmin(Jmin(((p_100048 + q2_100049) / 2.0), (3.0 * p_100048)), (3.0 * q2_100049)) : 0.0);
}
// quiet 148445
Value w17132(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value below4_100275 = c[0]; Value s2_100276 = c[1]; Value t245188 = c[2]; if (t245188.undef()) t245188 = Value(0.0); Value older_100277 = t245188; 
for (Walk t245189(({ Arr* t245190 = array(1); spread(t245190, get(self, NM(1382), SITE(156801))); Value{t245190}; })); t245189.next();) { Value v_100278 = t245189.now();
if (((less(get(v_100278, NM(3685), SITE(156802)), below4_100275, 2) && less(Value(({ Value t245191 = get(self, NM(147), SITE(156803)); (num(t245191) - num(get(v_100278, NM(125), SITE(156804)))); })), older_100277, 3)) && (!equal(get(v_100278, NM(2156), SITE(156805)), TX(14097)) || less(below4_100275, Value(2.0), 1)))) {
(void)({ const Value t245192 = self; ({ const Value t245193[] = {v_100278, s2_100276}; invoke(t245192, NM(940), SITE(156806), t245193, uint32_t(2)); }); });
}
}
(void)({ const Value t245196 = ({ const Value t245194 = get(self, NM(463), SITE(156807)); ({ const Value t245195[] = {Value(function(w17133, "", 1, {below4_100275}, 2))}; invoke(t245194, NM(52), SITE(156808), t245195, uint32_t(1)); }); }); set(self, NM(463), t245196, SITE(156809)); t245196; });
return undefined;
}
// function 148873
Value w17284(const Call& c) { Globals& G = *now_; (void)c;     Value e_100514 = c[0]; 
return Value((({ double t246448 = ({ double t246446 = ({ Value t246443 = ({ const Value t246440 = e_100514; ({ const Value t246441[] = {Value(228.0), Value(312.0), Value(8.0)}; invoke(t246440, NM(411), SITE(157650), t246441, uint32_t(3)); }); }); (num(t246443) * num(({ Value t246442 = get(e_100514, NM(341), SITE(157651)); add(t246442, Value((0.8 * num(get(e_100514, NM(3740), SITE(157652)))))); }))); }); (t246446 * num(({ const Value t246444 = e_100514; ({ const Value t246445[] = {TX(3378), TX(204), TX(56)}; invoke(t246444, NM(53), SITE(157653), t246445, uint32_t(3)); }); }))); }); (t246448 * num(({ const Value t246447[] = {get(e_100514, NM(129), SITE(157654)), Value(9.0), Value(14.0)}; call(G.up3_4712, undefined, t246447, uint32_t(3)); }))); }) * 1.3));
}
// function 148925
Value w17333(const Call& c) { Globals& G = *now_; (void)c;     Value e_100563 = c[0]; 
return Value((num(({ const Value t246873[] = {e_100563, TX(188), TX(14171), TX(2127)}; call(G.at13_4714, undefined, t246873, uint32_t(4)); })) * 0.7));
}
// function 148971
Value w17374(const Call& c) { Globals& G = *now_; (void)c;     Value e_100607 = c[0]; 
return Value(({ Value t247071 = ({ const Value t247069[] = {e_100607}; call(G.eve5_4730, undefined, t247069, uint32_t(1)); }); (num(t247071) * num(({ const Value t247070[] = {e_100607}; call(G.dry5_4728, undefined, t247070, uint32_t(1)); }))); }));
}
// function 149086
Value w17433(const Call& c) { (void)c;     Value e_100671 = c[0]; 
return Value(({ double t247407 = ({ double t247406 = ({ Value t247403 = ({ const Value t247401 = e_100671; ({ const Value t247402[] = {TX(14127), TX(212)}; invoke(t247401, NM(53), SITE(158101), t247402, uint32_t(2)); }); }); (num(t247403) * (equal(get(e_100671, NM(393), SITE(158102)), TX(14132)) ? 0.4 : 1.0)); }); (t247406 * num(({ const Value t247404 = e_100671; ({ const Value t247405[] = {Value((-2.0)), Value(3.0)}; invoke(t247404, NM(394), SITE(158103), t247405, uint32_t(2)); }); }))); }); (t247407 * (truthy(get(e_100671, NM(3156), SITE(158104))) ? 0.4 : 1.2)); }));
}
// function 149774
Value w17612(const Call& c) { Globals& G = *now_; (void)c;   const Value e_101047 = c.fn->held_()[0];  const Value t249244 = listOf(c[0]); Value k_101067 = element(t249244, 0.0); Value L3_101068 = element(t249244, 1.0); Value f3_101069 = element(t249244, 2.0); 
return listed({k_101067, L3_101068, Value(({ Value t249251 = ({ const Value t249245[] = {({ const Value t249246[] = {e_101047}; call(f3_101069, undefined, t249246, uint32_t(1)); })}; call(G.lim4_4733, undefined, t249245, uint32_t(1)); }); (num(t249251) * (equal(k_101067, TX(862)) ? 1.0 : ({ double t249250 = ({ double t249249 = (1.0 - num(({ const Value t249247[] = {Value((num(get(e_101047, NM(288), SITE(159546))) / 14.0))}; call(G.lim4_4733, undefined, t249247, uint32_t(1)); }))); (t249249 * ((((less(get(e_101047, NM(128), SITE(159548)), Value(0.1), 1) && !equal(k_101067, TX(14202))) && !equal(k_101067, TX(14203))) && !equal(k_101067, TX(14204))) ? (1.0 - (0.85 * num(({ const Value t249248[] = {Value((num(get(e_101047, NM(128), SITE(159547))) * 2.0))}; call(G.lim4_4733, undefined, t249248, uint32_t(1)); })))) : 1.0)); }); (t249250 * (1.0 - num(get(e_101047, NM(873), SITE(159549))))); }))); }))});
}
// db3 150974
Value w17734(const Call& c) { (void)c;     Value v_101591 = c[0]; 
return Value(Jpow(10.0, (num(v_101591) / 20.0)));
}
// lim6 150975
Value w17735(const Call& c) { (void)c;     Value v_101592 = c[0]; Value a2_101593 = c[1]; Value b_101594 = c[2]; 
return Value(Jmax(num(a2_101593), Jmin(num(b_101594), num(v_101592))));
}
// function 151297
Value w17781(const Call& c) { (void)c;   const Value H6_101713 = c.fn->held_()[0];  Value a2_101723 = c[0]; Value b_101724 = c[1]; 
return Value(({ Value t251497 = element(H6_101713, get(a2_101723, NM(49), SITE(161721))); (num(t251497) - num(element(H6_101713, get(b_101724, NM(49), SITE(161722))))); }));
}
// function 151525
Value w17849(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value w_101901 = c.fn->held_()[0];   
return ({ const Value t252017 = ({ Value t252009; t252009 = ({ const Value t252010 = self; const Value t252011 = get(t252010, NM(1474), SITE(162072)); if (t252011.none()) goto L252008; call(t252011, t252010, nullptr, uint32_t(0)); }); L252008: t252009; }); truthy(t252017) ? t252017 : ({ Value t252013; t252013 = ({ const Value t252014 = self; const Value t252015 = get(t252014, NM(3837), SITE(162073)); if (t252015.none()) goto L252012; ({ Arr* t252016 = array(1); spread(t252016, w_101901); const Value t252016r = call(t252015, t252014, t252016->a, uint32_t(t252016->n)); keep(t252016); t252016r; }); }); L252012: t252013; }); });
}
// function 151583
Value w17867(const Call& c) { (void)c;     Value x_101957 = c[0]; 
return (equal(Value(kindOf(x_101957)), TX(104)) ? add(TX(7226), x_101957) : x_101957);
}
// grade 153011
Value w17978(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ double t254025 = (num(({ const Value t254019 = ({ const Value t254017 = global(NM(50), SITE(163776)); ({ const Value t254018[] = {G.GROUNDS_4675}; invoke(t254017, NM(1319), SITE(163777), t254018, uint32_t(1)); }); }); ({ const Value t254020[] = {get(self, NM(381), SITE(163778))}; invoke(t254019, NM(372), SITE(163779), t254020, uint32_t(1)); }); })) * 10000.0); (t254025 + (truthy(get(self, NM(365), SITE(163783))) ? 0.0 : ({ double t254024 = (1.0 + Jround((num(({ const Value t254021 = self; ({ const Value t254022[] = {Value(12.0)}; invoke(t254021, NM(60), SITE(163780), t254022, uint32_t(1)); }); })) * 12.0))); (t254024 + (100.0 * Jround((num(({ const Value t254023 = get(get(self, NM(145), SITE(163781)), NM(288), SITE(163782)); truthy(t254023) ? t254023 : Value(0.0); })) / 3.0)))); }))); }));
}
// back 153030
Value w17982(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_102532 = c[0]; Value b_102533 = c[1]; const Value t254041 = c[2]; needObject(t254041); Value ground5_102534 = get(t254041, NM(381), SITE(163795)); Box* yh_102535 = box(get(t254041, NM(642), SITE(163796))); Value k_102536 = get(t254041, NM(158), SITE(163797)); Value eye4_102537 = get(t254041, NM(832), SITE(163798)); Value t254042 = get(t254041, NM(53), SITE(163799)); if (t254042.undef()) t254042 = Value(0.36); Value at15_102538 = t254042; Value t254043 = get(t254041, NM(113), SITE(163800)); if (t254043.undef()) t254043 = k_102536; Value base10_102539 = t254043; 
Value h4_102540 = get(self, NM(145), SITE(163801)); Value w_102541 = get(self, NM(1154), SITE(163802));
if (!truthy(h4_102540)) {
return Value(false);
}
Value S37_102542 = ({ const Value t254044[] = {w_102541}; call(G.siteOf_3597, undefined, t254044, uint32_t(1)); }); bool strip5_102543 = !equal(get(self, NM(1196), SITE(163803)), Value(false)); Value foot8_102544 = ({ Value t254045 = yh_102535->v; add(t254045, Value((0.25 * num(k_102536)))); });
if (strip5_102543) {
(void)(yh_102535->v = Value(({ Value t254047 = ({ Value t254046 = get(b_102533, NM(8), SITE(163804)); add(t254046, Value(((num(foot8_102544) - num(get(b_102533, NM(8), SITE(163805)))) * 0.55))); }); Jmax(num(t254047), (num(foot8_102544) - ((equal(S37_102542, get(G.SITES_3588, NM(465), SITE(163806))) ? 0.9 : 1.2) * num(k_102536)))); })));
}
Value t_102545 = get(get(self, NM(3595), SITE(163807)), NM(127), SITE(163808)); Value sky2_102546 = ({ const Value t254048 = w_102541; ({ const Value t254049[] = {t_102545}; invoke(t254048, NM(336), SITE(163809), t254049, uint32_t(1)); }); }); double f3_102547 = (num(base10_102539) * G.D9_4807); double dz_102548 = Jmax((-8.0), ({ double t254050 = (f3_102547 / num(k_102536)); (t254050 - G.D9_4807); })); Value right_102549 = ({ Value t254051 = get(b_102533, NM(7), SITE(163810)); add(t254051, get(b_102533, NM(4), SITE(163811))); }); Value own9_102550 = add(eye4_102537, Value(((num(get(b_102533, NM(4), SITE(163812))) * num(at15_102538)) / num(k_102536)))); double up6_102551 = ((num(ground5_102534) - num(yh_102535->v)) / num(k_102536)); double wide4_102552 = ((num(get(b_102533, NM(4), SITE(163813))) / 2.0) / f3_102547); double lift6_102553 = (({ Value t254052 = yh_102535->v; (num(t254052) - num(get(b_102533, NM(8), SITE(163814)))); }) / f3_102547); double az_102554 = ({ Value t254055 = get(get(sky2_102546, NM(277), SITE(163815)), NM(342), SITE(163816)); (num(t254055) - (num(({ const Value t254053 = w_102541; ({ const Value t254054[] = {get(self, NM(77), SITE(163817))}; invoke(t254053, NM(427), SITE(163818), t254054, uint32_t(1)); }); })) - (M_PI / 2.0))); });
Value L3_102555 = ({ const Value t254056 = get(self, NM(272), SITE(163819)); ({ const Value t254057[] = {made(SHAPE(2442), {Value(({ Value t254058 = get(get(sky2_102546, NM(277), SITE(163820)), NM(339), SITE(163821)); (num(t254058) / G.RAD10_4802); })), Value((az_102554 - ({ double t254059 = G.TAU67_4803; (t254059 * Jround((az_102554 / G.TAU67_4803))); }))), Value((-std::sin(num(get(get(sky2_102546, NM(277), SITE(163822)), NM(342), SITE(163823)))))), Value((less(get(get(sky2_102546, NM(340), SITE(163828)), NM(339), SITE(163829)), Value(0.0), 1) ? ({ Value t254061 = get(get(sky2_102546, NM(340), SITE(163824)), NM(219), SITE(163825)); (num(t254061) * num(({ const Value t254060[] = {get(get(sky2_102546, NM(340), SITE(163826)), NM(339), SITE(163827)), Value(0.0), Value(0.3)}; call(G.ease_227, undefined, t254060, uint32_t(3)); }))); }) : 0.0)), t_102545, get(w_102541, NM(131), SITE(163830)), get(h4_102540, NM(201), SITE(163831)), get(h4_102540, NM(382), SITE(163832)), get(h4_102540, NM(128), SITE(163833)), get(h4_102540, NM(204), SITE(163834)), get(h4_102540, NM(508), SITE(163835)), get(h4_102540, NM(199), SITE(163836)), get(h4_102540, NM(200), SITE(163837)), get(h4_102540, NM(318), SITE(163838)), ({ const Value t254062[] = {h4_102540}; call(G.heavyOf_1674, undefined, t254062, uint32_t(1)); }), get(h4_102540, NM(918), SITE(163839)), ({ const Value t254063 = get(h4_102540, NM(873), SITE(163840)); truthy(t254063) ? t254063 : Value(0.0); }), Value(wide4_102552), Value(lift6_102553), get(get(w_102541, NM(78), SITE(163841)), NM(286), SITE(163842))})}; invoke(t254056, NM(191), SITE(163843), t254057, uint32_t(1)); }); });
(void)({ const Value t254066 = ({ const Value t254065 = self; Value t254064 = get(t254065, NM(955), SITE(163844)); if (!truthy(t254064)) { t254064 = construct(G.Gone_363, nullptr, uint32_t(0)); set(t254065, NM(955), t254064, SITE(163845)); } t254064; }); ({ const Value t254067[] = {get(self, NM(148), SITE(163846))}; invoke(t254066, NM(522), SITE(163847), t254067, uint32_t(1)); }); });
Value V4_102556 = get(self, NM(337), SITE(163848));
(void)({ const Value t254068 = V4_102556; ({ const Value t254069[] = {h4_102540, L3_102555, get(self, NM(148), SITE(163849)), own9_102550}; invoke(t254068, NM(1215), SITE(163850), t254069, uint32_t(4)); }); });
Value PX_102557 = Value(function(w17983, "PX", 2, {b_102533, at15_102538, own9_102550, Value(f3_102547), Value(dz_102548)}, 2)); Value PY_102558 = Value(function(w17984, "PY", 2, {Value(reinterpret_cast<uint64_t>(yh_102535), 0), Value(up6_102551), Value(f3_102547), Value(dz_102548)}, 2)); Value cover3_102559 = ({ const Value t254070[] = {({ const Value t254071 = get(h4_102540, NM(873), SITE(163851)); truthy(t254071) ? t254071 : Value(0.0); })}; call(G.clamp4_224, undefined, t254070, uint32_t(1)); }); Value snow2_102560 = ({ const Value t254072[] = {get(L3_102555, NM(78), SITE(163852)), listed({Value(218.0), Value(226.0), Value(234.0)}), Value(({ double t254073 = (0.22 + (0.16 * num(get(L3_102555, NM(340), SITE(163853))))); (t254073 + (0.62 * num(get(L3_102555, NM(278), SITE(163854))))); }))}; call(G.mixc2_1816, undefined, t254072, uint32_t(3)); }); Value day17_102562 = get(L3_102555, NM(278), SITE(163855)); double lit7_102563 = ({ Value t254078 = ({ const Value t254074[] = {get(L3_102555, NM(367), SITE(163856)), Value(0.3), Value(3.6), Value((-2.6)), Value(0.3)}; call(G.lampAt_1851, undefined, t254074, uint32_t(5)); }); Jmax(num(t254078), (truthy(({ const bool t254077 = strip5_102543; !t254077 ? Value(t254077) : get(S37_102542, NM(341), SITE(163859)); })) ? ({ Value t254076 = ({ const Value t254075[] = {Value((9.0 - num(get(L3_102555, NM(367), SITE(163857))))), Value(0.0), Value(8.0)}; call(G.ease_227, undefined, t254075, uint32_t(3)); }); (num(t254076) * (1.0 - (0.5 * num(get(L3_102555, NM(278), SITE(163858)))))); }) : 0.0)); }); double need3_102564 = ({ double t254081 = (num(({ const Value t254079[] = {get(h4_102540, NM(128), SITE(163860)), Value(0.3), Value(0.6)}; call(G.ease_227, undefined, t254079, uint32_t(3)); })) * 0.5); Jmax(Jmax(lit7_102563, t254081), (num(({ const Value t254080[] = {get(h4_102540, NM(1175), SITE(163861)), Value(0.3), Value(0.7)}; call(G.ease_227, undefined, t254080, uint32_t(3)); })) * 0.6)); });
Value R4_102565 = ({ const Value t254085 = ({ Value t254083; t254083 = ({ const Value t254084 = get(get(w_102541, NM(78), SITE(163862)), NM(408), SITE(163863)); if (t254084.none()) goto L254082; element(t254084, get(h4_102540, NM(393), SITE(163864))); }); L254082: t254083; }); truthy(t254085) ? t254085 : Value(object()); }); Value g0_102566 = (equal(Value(kindOf(get(R4_102565, NM(381), SITE(163868)))), TX(115)) ? ({ const Value t254086 = R4_102565; ({ const Value t254087[] = {Value(Jmod(num(({ Value t254088 = get(w_102541, NM(366), SITE(163865)); add(t254088, Value((num(t_102545) / 24.0))); })), 365.0))}; invoke(t254086, NM(381), SITE(163866), t254087, uint32_t(1)); }); }) : get(R4_102565, NM(381), SITE(163867))); Value soil_102567 = f17985(({ const Value t254089 = L3_102555; ({ const Value t254090[] = {(truthy(({ const Value t254091 = global(NM(169), SITE(163869)); ({ const Value t254092[] = {g0_102566}; invoke(t254091, NM(1492), SITE(163870), t254092, uint32_t(1)); }); })) ? g0_102566 : listed({Value(78.0), Value(88.0), Value(58.0)}))}; invoke(t254089, NM(282), SITE(163871), t254090, uint32_t(1)); }); }), cover3_102559, snow2_102560); Value pale2_102568 = ({ const Value t254093[] = {get(L3_102555, NM(48), SITE(163872)), G.WHITE32_4804, Value((0.12 * num(day17_102562)))}; call(G.mixc2_1816, undefined, t254093, uint32_t(3)); }); Value line8_102569 = ({ const Value t254094[] = {({ const Value t254095[] = {soil_102567, ({ const Value t254096 = L3_102555; ({ const Value t254097[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; invoke(t254096, NM(282), SITE(163873), t254097, uint32_t(1)); }); }), Value(0.5)}; call(G.mixc2_1816, undefined, t254095, uint32_t(3)); }), listed({Value(12.0), Value(14.0), Value(16.0)}), Value(0.5)}; call(G.mixc2_1816, undefined, t254094, uint32_t(3)); }); Value K_102570 = ({ const Value t254104 = made(SHAPE(2443), {c2_102532, b_102533, right_102549, ({ Value t254098 = get(b_102533, NM(8), SITE(163874)); add(t254098, get(b_102533, NM(197), SITE(163875))); }), get(self, NM(667), SITE(163876)), get(w_102541, NM(78), SITE(163877)), made(SHAPE(2444), {({ const Value t254099 = get(self, NM(182), SITE(163878)); truthy(t254099) ? t254099 : Value(0.0); }), t_102545, own9_102550}), own9_102550, Value(std::fabs(num(({ const Value t254100 = get(self, NM(182), SITE(163879)); truthy(t254100) ? t254100 : Value(0.0); })))), ({ const Value t254101 = get(self, NM(182), SITE(163880)); truthy(t254101) ? t254101 : Value(0.0); }), Value(f3_102547), k_102536, Value(dz_102548), PX_102557, PY_102558, Value(up6_102551), yh_102535->v, Value((num(own9_102550) - ((num(get(b_102533, NM(4), SITE(163881))) * num(at15_102538)) / num(k_102536)))), add(own9_102550, Value((({ Value t254102 = get(b_102533, NM(4), SITE(163882)); (num(t254102) * (1.0 - num(at15_102538))); }) / num(k_102536)))), L3_102555, line8_102569, pale2_102568, cover3_102559, h4_102540, get(self, NM(148), SITE(163883)), G.css2_1815, G.mixc2_1816, G.WHITE32_4804, G.LAMP7_4805, listed({Value(214.0), Value(60.0), Value(44.0)}), listed({Value(12.0), Value(14.0), Value(16.0)}), Value((std::fabs(num(({ const Value t254103 = get(self, NM(182), SITE(163884)); truthy(t254103) ? t254103 : Value(0.0); }))) * 0.03)), own9_102550, get(get(w_102541, NM(78), SITE(163885)), NM(408), SITE(163886)), Value(0.0), Value((1.0 - std::exp((((-3.912) / Jmax(40.0, num(get(h4_102540, NM(199), SITE(163887))))) * 55.0)))), Value(need3_102564), Value(need3_102564)}); set(self, NM(1016), t254104, SITE(163888)); t254104; });
(void)({ const Value t254105 = global(NM(50), SITE(163889)); ({ const Value t254106[] = {K_102570, made(SHAPE(2445), {at15_102538, foot8_102544, S37_102542, snow2_102560, k_102536})}; invoke(t254105, NM(443), SITE(163890), t254106, uint32_t(2)); }); });
if (truthy(({ const bool t254107 = strip5_102543; !t254107 ? Value(t254107) : get(S37_102542, NM(264), SITE(163891)); }))) {
{
(void)({ const Value t254109 = ({ const Value t254108[] = {get(L3_102555, NM(13), SITE(163892))}; call(G.css2_1815, undefined, t254108, uint32_t(1)); }); set(c2_102532, NM(25), t254109, SITE(163893)); t254109; });
(void)({ const Value t254110 = c2_102532; ({ const Value t254111[] = {get(b_102533, NM(7), SITE(163894)), get(b_102533, NM(8), SITE(163895)), get(b_102533, NM(4), SITE(163896)), get(b_102533, NM(197), SITE(163897))}; invoke(t254110, NM(44), SITE(163898), t254111, uint32_t(4)); }); });
(void)({ const Value t254112 = self; ({ const Value t254113[] = {K_102570, ({ const Value t254114 = L3_102555; ({ const Value t254115[] = {get(S37_102542, NM(1459), SITE(163899))}; invoke(t254114, NM(282), SITE(163900), t254115, uint32_t(1)); }); }), Value(need3_102564), snow2_102560, soil_102567}; invoke(t254112, NM(1413), SITE(163901), t254113, uint32_t(5)); }); });
return K_102570;
}
}
if (strip5_102543) {
{
Value e_102578 = ({ const Value t254119 = ({ Value t254117; t254117 = ({ const Value t254118 = get(get(w_102541, NM(78), SITE(163902)), NM(1366), SITE(163903)); if (t254118.none()) goto L254116; get(t254118, NM(832), SITE(163904)); }); L254116: t254117; }); truthy(t254119) ? t254119 : Value(1.9); });
(void)({ Value t254121 = get(self, NM(667), SITE(163906)); ({ const Value t254120 = get(self, NM(148), SITE(163905)); set(t254121, NM(148), t254120, SITE(163907)); t254120; }); });
Value B13_102579 = ({ Obj* t254122 = object(2); copyInto(t254122, b_102533); t254122->put(NM(197), Value(((num(foot8_102544) - num(get(b_102533, NM(8), SITE(163908)))) + 3.0))); Value{t254122}; });
(void)({ Value t254127 = get(self, NM(667), SITE(163909)); f2036(c2_102532, B13_102579, t254127, made(SHAPE(2446), {add(get(self, NM(77), SITE(163910)), own9_102550), ({ const Value t254123 = get(self, NM(182), SITE(163911)); truthy(t254123) ? t254123 : Value(0.0); }), t_102545, get(self, NM(148), SITE(163912)), at15_102538, base10_102539, Value((-dz_102548)), Value(({ double t254126 = ({ Value t254125 = ({ Value t254124 = yh_102535->v; add(t254124, Value((num(base10_102539) * num(e_102578)))); }); (num(t254125) - num(get(b_102533, NM(8), SITE(163913)))); }); (t254126 / num(get(B13_102579, NM(197), SITE(163914)))); })), TX(1813), Value(0.0), Value((truthy(get(S37_102542, NM(579), SITE(163915))) ? 200.0 : 0.0))})); });
(void)({ const Value t254128 = V4_102556; ({ const Value t254129[] = {K_102570}; invoke(t254128, NM(336), SITE(163916), t254129, uint32_t(1)); }); });
Value as_102580 = ({ const Value t254130 = L3_102555; ({ const Value t254131[] = {({ const Value t254132 = get(S37_102542, NM(1459), SITE(163917)); truthy(t254132) ? t254132 : listed({Value(58.0), Value(61.0), Value(65.0)}); })}; invoke(t254130, NM(282), SITE(163918), t254131, uint32_t(1)); }); });
(void)({ const Value t254133 = self; ({ const Value t254134[] = {K_102570, as_102580, Value(need3_102564), snow2_102560, soil_102567}; invoke(t254133, NM(1413), SITE(163919), t254134, uint32_t(5)); }); });
return K_102570;
}
}
(void)({ const Value t254136 = ({ const Value t254135[] = {get(L3_102555, NM(289), SITE(163920))}; call(G.css2_1815, undefined, t254135, uint32_t(1)); }); set(c2_102532, NM(25), t254136, SITE(163921)); t254136; });
(void)({ const Value t254137 = c2_102532; ({ const Value t254138[] = {get(b_102533, NM(7), SITE(163922)), Value((num(yh_102535->v) - 1.0)), get(b_102533, NM(4), SITE(163923)), Value((({ Value t254140 = ({ Value t254139 = get(b_102533, NM(8), SITE(163924)); add(t254139, get(b_102533, NM(197), SITE(163925))); }); (num(t254140) - num(yh_102535->v)); }) + 1.0))}; invoke(t254137, NM(44), SITE(163926), t254138, uint32_t(4)); }); });
(void)({ Value t254142 = get(b_102533, NM(7), SITE(163927)); Value t254143 = get(b_102533, NM(8), SITE(163928)); Value t254144 = get(b_102533, NM(4), SITE(163929)); f2021(c2_102532, L3_102555, t254142, t254143, t254144, (({ Value t254141 = yh_102535->v; (num(t254141) - num(get(b_102533, NM(8), SITE(163930)))); }) + 1.0), undefined); });
(void)({ const Value t254145 = self; ({ const Value t254146[] = {K_102570}; invoke(t254145, NM(2938), SITE(163931), t254146, uint32_t(1)); }); });
(void)({ const Value t254147 = V4_102556; ({ const Value t254148[] = {K_102570}; invoke(t254147, NM(336), SITE(163932), t254148, uint32_t(1)); }); });
Value tall2_102571 = ({ const Value t254150 = ({ Value t254149 = made(SHAPE(2447), {Value(3.4), Value(1.6)}); element(t254149, get(get(w_102541, NM(78), SITE(163933)), NM(49), SITE(163934))); }); truthy(t254150) ? t254150 : Value(1.0); }); double H6_102572 = ({ Value t254151 = yh_102535->v; (num(t254151) - num(get(b_102533, NM(8), SITE(163935)))); });
for (Walk t254152(listed({listed({Value(0.0), Value(0.16), Value(0.01), Value(0.82)}), listed({Value(1.0), Value(0.09), Value(0.03), Value(0.6)})})); t254152.next();) { const Value t254153 = listOf(t254152.now()); Value e_102581 = element(t254153, 0.0); Value a2_102582 = element(t254153, 1.0); Value sp_102583 = element(t254153, 2.0); Value far7_102584 = element(t254153, 3.0);
{
double veil4_102585 = (1.0 - std::exp(({ double t254154 = ((-3.912) * (truthy(e_102581) ? 1500.0 : 9000.0)); (t254154 / num(get(h4_102540, NM(199), SITE(163936)))); }))); Value col_102586 = ({ const Value t254155[] = {soil_102567, get(L3_102555, NM(289), SITE(163937)), Value(Jmax(num(far7_102584), veil4_102585))}; call(G.mixc2_1816, undefined, t254155, uint32_t(3)); }); double seen2_102587 = (1.0 - num(({ const Value t254156[] = {Value(veil4_102585), Value(0.75), Value(1.0)}; call(G.ease_227, undefined, t254156, uint32_t(3)); })));
if ((seen2_102587 < 0.02)) {
continue;
}
(void)({ const Value t254158 = ({ const Value t254157[] = {col_102586, Value(seen2_102587)}; call(G.css2_1815, undefined, t254157, uint32_t(2)); }); set(c2_102532, NM(25), t254158, SITE(163938)); t254158; });
(void)({ const Value t254159 = c2_102532; invoke(t254159, NM(174), SITE(163939), nullptr, uint32_t(0)); });
(void)({ const Value t254160 = c2_102532; ({ const Value t254161[] = {get(b_102533, NM(7), SITE(163940)), add(yh_102535->v, Value(1.0))}; invoke(t254160, NM(181), SITE(163941), t254161, uint32_t(2)); }); });
double sc_102588 = (60.0 * (truthy(e_102581) ? 0.8 : 1.0)); double off3_102589 = ((num(own9_102550) * num(sp_102583)) * sc_102588);
{ double x_102590 = ({ double t254163 = (num(get(b_102533, NM(7), SITE(163942))) - 8.0); (t254163 - Jmod((Jmod(num(add(get(b_102533, NM(7), SITE(163943)), Value(off3_102589))), 8.0) + 8.0), 8.0)); });
for (; ({ double t254164 = x_102590; less(Value(t254164), add(right_102549, Value(8.0)), 2); }); (void)(x_102590 = (x_102590 + 8.0))) {
{
double u_102591 = ((x_102590 + off3_102589) / sc_102588);
(void)({ const Value t254165 = c2_102532; ({ const Value t254166[] = {Value(x_102590), Value(({ Value t254172 = yh_102535->v; (num(t254172) - Jmin((H6_102572 * 0.7), ({ double t254171 = ({ double t254167 = (H6_102572 * num(a2_102582)); (t254167 * num((truthy(e_102581) ? Value(1.0) : tall2_102571))); }); (t254171 * ({ double t254170 = (0.75 + (0.5 * num(({ const Value t254168[] = {get(w_102541, NM(131), SITE(163944)), add(Value(1501.0), e_102581), Value((u_102591 * 0.5))}; call(G.noise_229, undefined, t254168, uint32_t(3)); })))); (t254170 + (0.25 * num(({ const Value t254169[] = {get(w_102541, NM(131), SITE(163945)), add(Value(1503.0), e_102581), Value((u_102591 * 1.7))}; call(G.noise_229, undefined, t254169, uint32_t(3)); })))); })); }))); }))}; invoke(t254165, NM(180), SITE(163946), t254166, uint32_t(2)); }); });
}
} }
(void)({ const Value t254173 = c2_102532; ({ const Value t254174[] = {right_102549, add(yh_102535->v, Value(1.0))}; invoke(t254173, NM(180), SITE(163947), t254174, uint32_t(2)); }); });
(void)({ const Value t254175 = c2_102532; invoke(t254175, NM(176), SITE(163948), nullptr, uint32_t(0)); });
}
}
{
Value q2_102592 = ({ const Value t254176 = c2_102532; ({ const Value t254177[] = {Value(0.0), yh_102535->v, Value(0.0), ground5_102534}; invoke(t254176, NM(280), SITE(163949), t254177, uint32_t(4)); }); });
(void)({ const Value t254178 = q2_102592; ({ const Value t254179[] = {Value(0.0), ({ const Value t254180[] = {({ const Value t254181[] = {soil_102567, get(L3_102555, NM(289), SITE(163950)), Value((0.5 + (0.4 * (1.0 - std::exp(((-600.0) / num(get(h4_102540, NM(199), SITE(163951)))))))))}; call(G.mixc2_1816, undefined, t254181, uint32_t(3)); })}; call(G.css2_1815, undefined, t254180, uint32_t(1)); })}; invoke(t254178, NM(43), SITE(163952), t254179, uint32_t(2)); }); });
(void)({ const Value t254182 = q2_102592; ({ const Value t254183[] = {Value(1.0), ({ const Value t254184[] = {soil_102567}; call(G.css2_1815, undefined, t254184, uint32_t(1)); })}; invoke(t254182, NM(43), SITE(163953), t254183, uint32_t(2)); }); });
(void)({ const Value t254185 = q2_102592; set(c2_102532, NM(25), t254185, SITE(163954)); t254185; });
(void)({ const Value t254186 = c2_102532; ({ const Value t254187[] = {get(b_102533, NM(7), SITE(163955)), yh_102535->v, get(b_102533, NM(4), SITE(163956)), Value(({ Value t254189 = ({ Value t254188 = get(b_102533, NM(8), SITE(163957)); add(t254188, get(b_102533, NM(197), SITE(163958))); }); (num(t254189) - num(yh_102535->v)); }))}; invoke(t254186, NM(44), SITE(163959), t254187, uint32_t(4)); }); });
}
(void)({ const Value t254190 = self; ({ const Value t254191[] = {K_102570, ({ const Value t254192 = L3_102555; ({ const Value t254193[] = {listed({Value(58.0), Value(61.0), Value(65.0)})}; invoke(t254192, NM(282), SITE(163960), t254193, uint32_t(1)); }); }), Value(need3_102564), snow2_102560, soil_102567}; invoke(t254190, NM(1413), SITE(163961), t254191, uint32_t(5)); }); });
return K_102570;
}
// clamp27 154321
Value w18112(const Call& c) { (void)c;     Value x_103358 = c[0]; Value t255992 = c[1]; if (t255992.undef()) t255992 = Value(0.0); Value a2_103359 = t255992; Value t255993 = c[2]; if (t255993.undef()) t255993 = Value(1.0); Value b_103360 = t255993; 
return (less(x_103358, a2_103359, 0) ? a2_103359 : (less(x_103358, b_103360, 1) ? b_103360 : x_103358));
}
// function 154376
Value w18120(const Call& c) { (void)c;   const Value door4_103373 = c.fn->held_()[0]; const Value q2_103382 = c.fn->held_()[1];  Value a2_103384 = c[0]; Value i_103385 = c[1]; 
return add(a2_103384, Value((equal(i_103385, door4_103373) ? 0.0 : (truthy(({ const Value t256089 = ({ const Value t256086 = ({ const Value t256083 = regex(TX(14333), ""); ({ const Value t256084[] = {get(i_103385, NM(56), SITE(165653))}; invoke(t256083, NM(225), SITE(165654), t256084, uint32_t(1)); }); }); !truthy(t256086) ? t256086 : Value(({ Value t256085 = get(i_103385, NM(77), SITE(165655)); less(t256085, add(q2_103382, Value(60.0)), 0); })); }); !truthy(t256089) ? t256089 : Value(({ Value t256088 = ({ const Value t256087 = get(i_103385, NM(75), SITE(165656)); !t256087.none() ? t256087 : get(i_103385, NM(77), SITE(165657)); }); less(t256088, Value((num(q2_103382) - 60.0)), 1); })); })) ? 3.0 : (truthy(({ const Value t256082 = ({ const Value t256080 = ({ const Value t256077 = regex(TX(14332), ""); ({ const Value t256078[] = {get(i_103385, NM(56), SITE(165649))}; invoke(t256077, NM(225), SITE(165650), t256078, uint32_t(1)); }); }); !truthy(t256080) ? t256080 : Value(({ Value t256079 = get(i_103385, NM(77), SITE(165651)); less(t256079, Value((num(q2_103382) - 80.0)), 1); })); }); !truthy(t256082) ? t256082 : Value(({ Value t256081 = get(i_103385, NM(77), SITE(165652)); less(t256081, add(q2_103382, Value(160.0)), 0); })); })) ? 2.0 : 0.0)))));
}
// guests 154679
Value w18157(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(144), SITE(166127))) ? ({ const Value t256422 = ({ Value t256419; t256419 = ({ const Value t256421 = get(({ const Value t256420[] = {get(self, NM(144), SITE(166124))}; call(G.liveOf_1929, undefined, t256420, uint32_t(1)); }), NM(1425), SITE(166125)); if (t256421.none()) goto L256418; get(t256421, NM(198), SITE(166126)); }); L256418: t256419; }); truthy(t256422) ? t256422 : Value(array()); }) : Value(array()));
}
// need3 155226
Value f18217(Box* L3_103770, Value x_103608) { 
return ({ const Value t257618 = L3_103770->v; ({ const Value t257619[] = {Value(function(w18218, "", 2, {x_103608}, 2)), Value((-7.0))}; invoke(t257618, NM(459), SITE(167608), t257619, uint32_t(2)); }); });
}
// function 155374
Value w18231(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_103821 = c[0]; 
if ((equal(get(e_103821, NM(3911), SITE(167640)), null) || equal(get(e_103821, NM(3912), SITE(167641)), null))) {
return undefined;
}
(void)({ const Value t257682 = TX(2461); set(self, NM(538), t257682, SITE(167642)); t257682; });
(void)({ const Value t257683 = self; ({ const Value t257684[] = {Value(({ Value t257690 = get(e_103821, NM(3911), SITE(167643)); Value t257691 = get(e_103821, NM(3912), SITE(167644)); f5099(t257690, t257691, ({ const Value t257689 = ({ const Value t257688 = ({ Value t257686; t257686 = ({ const Value t257687 = get(global(NM(2018), SITE(167645)), NM(3913), SITE(167646)); if (t257687.none()) goto L257685; get(t257687, NM(2478), SITE(167647)); }); L257685: t257686; }); !t257688.none() ? t257688 : Value(Jmod(num(add(get(global(NM(2245), SITE(167648)), NM(3913), SITE(167649)), Value(360.0))), 360.0)); }); !t257689.none() ? t257689 : Value(0.0); })); })), ({ const Value t257692 = global(NM(1058), SITE(167650)); invoke(t257692, NM(966), SITE(167651), nullptr, uint32_t(0)); })}; invoke(t257683, NM(413), SITE(167652), t257684, uint32_t(2)); }); });
return undefined;
}
// ease12 155657
Value w18250(const Call& c) { Globals& G = *now_; (void)c;     Value a2_103962 = c[0]; Value b_103963 = c[1]; Value x_103964 = c[2]; 
Value u_103965 = ({ const Value t257975[] = {Value(({ double t257976 = (num(x_103964) - num(a2_103962)); (t257976 / (num(b_103963) - num(a2_103962))); }))}; call(G.clamp28_4871, undefined, t257975, uint32_t(1)); });
return Value(({ double t257977 = (num(u_103965) * num(u_103965)); (t257977 * (3.0 - (2.0 * num(u_103965)))); }));
}
// function 155711
Value w18260(const Call& c) { Globals& G = *now_; (void)c;     const Value t258080 = listOf(c[0]); Value w_103991 = element(t258080, 0.0); Value s2_103992 = element(t258080, 1.0); Value i_103993 = c[1]; 
return glue({TX(2753), ({ const Value t258081[] = {i_103993}; call(G.bars4_4883, undefined, t258081, uint32_t(1)); }), TX(13976), w_103991, TX(14467), s2_103992, TX(14469)});
}
// rest 155850
Value w18286(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t258211 = TX(3216); set(self, NM(1047), t258211, SITE(168102)); t258211; });
(void)({ const double t258212 = 0.0; set(self, NM(147), Value(t258212), SITE(168103)); t258212; });
(void)({ const Value t258213 = self; ({ const Value t258214[] = {TX(3216)}; invoke(t258213, NM(2175), SITE(168104), t258214, uint32_t(1)); }); });
(void)({ const bool t258217 = true; set(({ const Value t258215 = get(self, NM(339), SITE(168105)); ({ const Value t258216[] = {TX(14480)}; invoke(t258215, NM(2425), SITE(168106), t258216, uint32_t(1)); }); }), NM(979), Value(t258217), SITE(168107)); t258217; });
(void)({ const bool t258220 = false; set(({ const Value t258218 = get(self, NM(339), SITE(168108)); ({ const Value t258219[] = {TX(14462)}; invoke(t258218, NM(2425), SITE(168109), t258219, uint32_t(1)); }); }), NM(979), Value(t258220), SITE(168110)); t258220; });
(void)({ const Value t258223 = get(({ const Value t258221 = get(self, NM(339), SITE(168111)); ({ const Value t258222[] = {TX(14481)}; invoke(t258221, NM(2425), SITE(168112), t258222, uint32_t(1)); }); }), NM(18), SITE(168113)); ({ const Value t258224[] = {TX(4871)}; invoke(t258223, NM(2431), SITE(168114), t258224, uint32_t(1)); }); });
return undefined;
}
// function 156334
Value w18331(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value side7_104249 = c.fn->held_()[0]; const Value p_104247 = c.fn->held_()[1];  Value q2_104257 = c[0]; 
return Value((f18329(q2_104257, p_104247) && ({ Value t258846 = ({ const Value t258844 = self; ({ const Value t258845[] = {p_104247, q2_104257}; invoke(t258844, NM(1654), SITE(168666), t258845, uint32_t(2)); }); }); less(t258846, Value(G.ON2_4896), 1); })));
}
// tease 157387
Value w18424(const Call& c) { (void)c;      
return TX(14750);
}
// log 157772
Value w18542(const Call& c) { (void)c;      
return TX(15232);
}
// function 159284
Value w18895(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_104995 = c.fn->held_()[0];  Value c2_104996 = c[0]; 
return ({ const Value t259943 = ({ const Value t259940[] = {s2_104995, c2_104996}; call(G.fit_5120, undefined, t259940, uint32_t(2)); }); !truthy(t259943) ? t259943 : ({ const Value t259941 = get(c2_104996, NM(1976), SITE(169716)); ({ const Value t259942[] = {Value(function(w18896, "", 1, {}, 2))}; invoke(t259941, NM(55), SITE(169717), t259942, uint32_t(1)); }); }); });
}
// function 159524
Value w18943(const Call& c) { (void)c;   const Value id_105083 = c.fn->held_()[0];  Value x_105087 = c[0]; 
return Value(({ Value t260211 = get(x_105087, NM(49), SITE(169923)); equal(t260211, Value(num(id_105083))); }));
}
// function 161433
Value w19131(const Call& c) { (void)c;     Value x_105563 = c[0]; 
return ({ const bool t262060 = !truthy(get(x_105563, NM(1940), SITE(171553))); !t262060 ? Value(t262060) : ({ const Value t262059 = get(x_105563, NM(1960), SITE(171554)); truthy(t262059) ? t262059 : get(x_105563, NM(2136), SITE(171555)); }); });
}
// table 161533
Value w19216(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105708 = c[0]; 
return made(SHAPE(2609), {TX(703), TX(3694), TX(16308), G.SCREENS_5201, ({ const Value t262740 = ({ const Value t262738 = global(NM(50), SITE(172251)); ({ const Value t262739[] = {G.CLASSES_4988}; invoke(t262738, NM(458), SITE(172252), t262739, uint32_t(1)); }); }); ({ const Value t262741[] = {Value(function(w19217, "", 1, {s2_105708}, 2))}; invoke(t262740, NM(16), SITE(172253), t262741, uint32_t(1)); }); }), listed({made(SHAPE(749), {TX(16309), (truthy(lengthOf(get(s2_105708, NM(2100), SITE(172257)), SITE(172258))) ? add(({ const Value t262744 = ({ const Value t262742 = get(s2_105708, NM(2100), SITE(172254)); ({ const Value t262743[] = {Value(function(w19219, "", 1, {}, 2))}; invoke(t262742, NM(16), SITE(172255), t262743, uint32_t(1)); }); }); ({ const Value t262745[] = {TX(2807)}; invoke(t262744, NM(17), SITE(172256), t262745, uint32_t(1)); }); }), TX(2846)) : TX(16310)), Value(array())}), made(SHAPE(749), {TX(16311), ({ const Value t262752 = ({ const Value t262750 = ({ const Value t262748 = ({ const Value t262746 = global(NM(50), SITE(172259)); ({ const Value t262747[] = {get(s2_105708, NM(1040), SITE(172260))}; invoke(t262746, NM(51), SITE(172261), t262747, uint32_t(1)); }); }); ({ const Value t262749[] = {Value(function(w19220, "", 1, {}, 2))}; invoke(t262748, NM(16), SITE(172262), t262749, uint32_t(1)); }); }); ({ const Value t262751[] = {TX(2807)}; invoke(t262750, NM(17), SITE(172263), t262751, uint32_t(1)); }); }); truthy(t262752) ? t262752 : TX(16310); }), Value(array())})})});
}
// won 161883
Value w19294(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value res_105902 = c[0]; 
Value run9_105903 = get(self, NM(351), SITE(172957));
return (truthy(({ Value t263299; t263299 = ({ const Value t263300 = run9_105903; if (t263300.none()) goto L263298; get(t263300, NM(2046), SITE(172965)); }); L263298: t263299; })) ? ({ const Value t263297[] = {made(SHAPE(800), {get(res_105902, NM(1496), SITE(172958)), get(res_105902, NM(2115), SITE(172959)), get(run9_105903, NM(2117), SITE(172960))}), get(run9_105903, NM(2046), SITE(172961)), made(SHAPE(850), {get(run9_105903, NM(2116), SITE(172962)), get(run9_105903, NM(953), SITE(172963)), get(run9_105903, NM(882), SITE(172964))})}; call(G.decide_7182, undefined, t263297, uint32_t(3)); }) : null);
}
// function 162714
Value w19376(const Call& c) { (void)c;   const Value B13_106084 = c.fn->held_()[0];  Value a2_106086 = c[0]; Value b_106087 = c[1]; Value i_106088 = c[2]; 
return (({ double t263849 = ({ double t263845 = ({ Value t263843 = element(b_106087, 2.0); (num(t263843) - num(element(b_106087, 0.0))); }); (t263845 * ({ Value t263844 = element(b_106087, 3.0); (num(t263844) - num(element(b_106087, 1.0))); })); }); (t263849 > ({ double t263848 = ({ Value t263846 = element(element(B13_106084, a2_106086), 2.0); (num(t263846) - num(element(element(B13_106084, a2_106086), 0.0))); }); (t263848 * ({ Value t263847 = element(element(B13_106084, a2_106086), 3.0); (num(t263847) - num(element(element(B13_106084, a2_106086), 1.0))); })); })); }) ? i_106088 : a2_106086);
}
// inside 162775
Value w19382(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106111 = c[0]; Value v_106112 = c[1]; Value k_106113 = c[2]; Value s2_106114 = c[3]; 
Value d_106115 = get(({ Value t263876 = G.ART_1499; element(t263876, get(self, NM(135), SITE(173554))); }), NM(281), SITE(173555)); Value a2_106116 = ({ Value t263877 = G.ART_1499; element(t263877, get(self, NM(135), SITE(173556))); });
if (!truthy(d_106115)) {
return undefined;
}
(void)({ const Value t263878 = x_106111; invoke(t263878, NM(31), SITE(173557), nullptr, uint32_t(0)); });
(void)({ const Value t263879 = x_106111; ({ const Value t263880[] = {({ const Value t263881 = v_106112; ({ const Value t263882[] = {get(get(self, NM(1174), SITE(173558)), NM(237), SITE(173559))}; invoke(t263881, NM(108), SITE(173560), t263882, uint32_t(1)); }); }), get(v_106112, NM(8), SITE(173561))}; invoke(t263879, NM(195), SITE(173562), t263880, uint32_t(2)); }); });
(void)({ const Value t263883 = x_106111; ({ const Value t263884[] = {Value((num(k_106113) / 100.0)), Value(((-num(k_106113)) / 100.0))}; invoke(t263883, NM(170), SITE(173563), t263884, uint32_t(2)); }); });
Value q2_106117 = ({ const Value t263885[] = {({ Value t263887; t263887 = ({ const Value t263889 = ({ const Value t263888[] = {get(self, NM(135), SITE(173564))}; call(G.panes2_1501, undefined, t263888, uint32_t(1)); }); if (t263889.none()) goto L263886; get(t263889, NM(259), SITE(173565)); }); L263886: t263887; })}; construct(global(NM(386), SITE(173566)), t263885, uint32_t(1)); }); Value lf_106118 = get(get(self, NM(1174), SITE(173567)), NM(877), SITE(173568));
if (truthy(({ const Value t263894 = ({ const Value t263893 = get(s2_106114, NM(886), SITE(173569)); !truthy(t263893) ? t263893 : ({ Value t263891; t263891 = ({ const Value t263892 = lf_106118; if (t263892.none()) goto L263890; get(t263892, NM(198), SITE(173570)); }); L263890: t263891; }); }); !truthy(t263894) ? t263894 : get(lf_106118, NM(152), SITE(173571)); }))) {
(void)({ const Value t263895 = q2_106117; ({ const Value t263896[] = {({ const Value t263897[] = {add(add(TX(1694), ({ const Value t263903 = ({ const Value t263901 = ({ Arr* t263898 = array(2); spread(t263898, get(lf_106118, NM(198), SITE(173572))); spread(t263898, ({ const Value t263900 = ({ Arr* t263899 = array(1); spread(t263899, get(lf_106118, NM(152), SITE(173573))); Value{t263899}; }); invoke(t263900, NM(216), SITE(173574), nullptr, uint32_t(0)); })); Value{t263898}; }); ({ const Value t263902[] = {Value(function(w19383, "", 1, {}, 2))}; invoke(t263901, NM(16), SITE(173575), t263902, uint32_t(1)); }); }); ({ const Value t263904[] = {TX(1941)}; invoke(t263903, NM(17), SITE(173576), t263904, uint32_t(1)); }); })), TX(3739))}; construct(global(NM(386), SITE(173577)), t263897, uint32_t(1)); })}; invoke(t263895, NM(2732), SITE(173578), t263896, uint32_t(1)); }); });
}
(void)({ const Value t263905 = x_106111; invoke(t263905, NM(31), SITE(173579), nullptr, uint32_t(0)); });
(void)({ const Value t263906 = x_106111; ({ const Value t263907[] = {q2_106117}; invoke(t263906, NM(305), SITE(173580), t263907, uint32_t(1)); }); });
double sx_106119 = ({ double t263915 = ((num(get(get(a2_106116, NM(567), SITE(173581)), NM(7), SITE(173582))) * 100.0) - 42.0); Jmax(t263915, (truthy(({ Value t263913; t263913 = ({ const Value t263914 = lf_106118; if (t263914.none()) goto L263912; get(t263914, NM(198), SITE(173587)); }); L263912: t263913; })) ? ((num(({ const Value t263908 = global(NM(14), SITE(173583)); ({ Arr* t263909 = array(1); spread(t263909, ({ const Value t263910 = get(lf_106118, NM(198), SITE(173584)); ({ const Value t263911[] = {Value(function(w19385, "", 1, {}, 2))}; invoke(t263910, NM(16), SITE(173585), t263911, uint32_t(1)); }); })); const Value t263909r = invoke(t263908, NM(302), SITE(173586), t263909->a, uint32_t(t263909->n)); keep(t263909); t263909r; }); })) * 100.0) + 8.0) : (-1000000000.0))); }); double hi_106120 = (num(get(a2_106116, NM(40), SITE(173588))) * 100.0); Value g_106121 = ({ const Value t263916 = get(s2_106114, NM(329), SITE(173589)); truthy(t263916) ? t263916 : Value(0.0); }); Value dk_106122 = (less(g_106121, Value(0.3), 1) ? TX(1566) : null);
if (less(g_106121, Value(0.01), 1)) {
{
(void)({ const Value t263917 = glue({TX(16432), Value((0.55 * num(g_106121))), TX(21)}); set(x_106111, NM(25), t263917, SITE(173590)); t263917; });
(void)({ const Value t263918 = x_106111; ({ const Value t263919[] = {Value((sx_106119 - 200.0)), Value(0.0), Value(420.0), Value((hi_106120 + 20.0))}; invoke(t263918, NM(44), SITE(173591), t263919, uint32_t(4)); }); });
Value G17_106126 = ({ const Value t263920 = x_106111; ({ const Value t263921[] = {Value((sx_106119 + 6.0)), Value((hi_106120 * 0.66)), Value(0.0), Value((sx_106119 + 6.0)), Value((hi_106120 * 0.66)), Value(95.0)}; invoke(t263920, NM(42), SITE(173592), t263921, uint32_t(6)); }); });
(void)({ const Value t263922 = G17_106126; ({ const Value t263923[] = {Value(0.0), glue({TX(1583), g_106121, TX(21)})}; invoke(t263922, NM(43), SITE(173593), t263923, uint32_t(2)); }); });
(void)({ const Value t263924 = G17_106126; ({ const Value t263925[] = {Value(0.25), glue({TX(16433), Value((0.8 * num(g_106121))), TX(21)})}; invoke(t263924, NM(43), SITE(173594), t263925, uint32_t(2)); }); });
(void)({ const Value t263926 = G17_106126; ({ const Value t263927[] = {Value(1.0), TX(16434)}; invoke(t263926, NM(43), SITE(173595), t263927, uint32_t(2)); }); });
(void)({ const Value t263928 = G17_106126; set(x_106111, NM(25), t263928, SITE(173596)); t263928; });
(void)({ const Value t263929 = x_106111; ({ const Value t263930[] = {Value((sx_106119 - 120.0)), Value(0.0), Value(260.0), Value((hi_106120 + 20.0))}; invoke(t263929, NM(44), SITE(173597), t263930, uint32_t(4)); }); });
}
}
if (truthy(get(s2_106114, NM(603), SITE(173598)))) {
{
(void)({ const Value t263931 = TX(86); set(x_106111, NM(172), t263931, SITE(173599)); t263931; });

Value u_106128 = (equal(get(s2_106114, NM(603), SITE(173601)), Value(true)) ? Value(1.0) : get(s2_106114, NM(603), SITE(173600)));
(void)({ Value t263933 = listed({listed({Value(sx_106119), Value(30.0)}), listed({Value((sx_106119 + 3.0)), Value((hi_106120 - 11.0))})}); f19386(t263933, ({ const Value t263932[] = {Value((num(u_106128) * 2.0))}; call(G.clamp33_5241, undefined, t263932, uint32_t(1)); }), dk_106122, x_106111); });
(void)({ Value t263935 = listed({listed({Value((sx_106119 + 2.0)), Value((hi_106120 - 14.0))}), listed({Value((sx_106119 - 62.0)), Value((hi_106120 * 0.5))})}); f19386(t263935, ({ const Value t263934[] = {Value(((num(u_106128) * 2.0) - 1.0))}; call(G.clamp33_5241, undefined, t263934, uint32_t(1)); }), dk_106122, x_106111); });
if (truthy(get(s2_106114, NM(2113), SITE(173602)))) {
{
(void)({ Value t263937 = listed({listed({Value((sx_106119 + 3.0)), Value((hi_106120 - 11.0))}), listed({Value((sx_106119 + 78.0)), Value((hi_106120 - 13.0))})}); f19386(t263937, ({ const Value t263936[] = {Value(((num(u_106128) * 2.0) - 0.6))}; call(G.clamp33_5241, undefined, t263936, uint32_t(1)); }), dk_106122, x_106111); });
(void)({ Value t263939 = listed({listed({Value((sx_106119 + 78.0)), Value((hi_106120 - 13.0))}), listed({Value((sx_106119 + 128.0)), Value((hi_106120 * 0.62))})}); f19386(t263939, ({ const Value t263938[] = {Value(((num(u_106128) * 2.0) - 1.0))}; call(G.clamp33_5241, undefined, t263938, uint32_t(1)); }), dk_106122, x_106111); });
}
}
}
}
(void)({ const Value t263940 = x_106111; invoke(t263940, NM(38), SITE(173603), nullptr, uint32_t(0)); });
(void)({ const Value t263941 = x_106111; invoke(t263941, NM(38), SITE(173604), nullptr, uint32_t(0)); });
return undefined;
}
// function 162969
Value w19393(const Call& c) { (void)c;   const Value c2_106154 = c.fn->held_()[0];  Value p_106161 = c[0]; 
return ({ const Value t263999 = p_106161; ({ const Value t264000[] = {add(TX(16438), get(get(c2_106154, NM(77), SITE(173659)), NM(4012), SITE(173660))), Value(0.0), Value(0.0), Value((11.0 / num(get(get(c2_106154, NM(549), SITE(173661)), NM(158), SITE(173662))))), TX(3954)}; invoke(t263999, NM(147), SITE(173663), t264000, uint32_t(5)); }); });
}
// highFor 163302
Value w19482(const Call& c) { (void)c;     Value G17_106285 = c[0]; Value t264219 = c[1]; if (t264219.undef()) t264219 = get(G17_106285, NM(215), SITE(173884)); Value H6_106286 = t264219; 
return Value(Jmax(0.42, ({ Value t264220 = add(H6_106286, Value(0.27)); (num(t264220) - num(get(G17_106285, NM(557), SITE(173885)))); })));
}
// at 164300
Value w19607(const Call& c) { Globals& G = *now_; (void)c;   const Value w_106643 = c.fn->held_()[0]; const Value t0_106644 = c.fn->held_()[1]; const double x_106642 = num(c.fn->held_()[2]);  Value t_106645 = c[0]; 
return made(SHAPE(2641), {({ const Value t265163 = w_106643; ({ const Value t265164[] = {t_106645}; invoke(t265163, NM(53), SITE(174539), t265164, uint32_t(1)); }); }), made(SHAPE(2647), {Value((less(t_106645, add(t0_106644, Value(1.6)), 0) && less(t_106645, Value(0.1), 1)))}), (truthy(({ const Value t265165[] = {t_106645, t0_106644, add(t0_106644, Value(2.0))}; call(G.on4_5289, undefined, t265165, uint32_t(3)); })) ? listed({Value(function(w19608, "", 1, {Value(x_106642)}, 2))}) : Value(array()))});
}
// key6 165494
Value w19754(const Call& c) { (void)c;     Value s2_106903 = c[0]; 
return ({ const Value t265974 = listed({get(s2_106903, NM(2236), SITE(175126)), get(s2_106903, NM(2286), SITE(175127)), get(s2_106903, NM(2287), SITE(175128)), get(s2_106903, NM(4030), SITE(175129)), get(s2_106903, NM(4031), SITE(175130)), get(s2_106903, NM(2283), SITE(175131))}); invoke(t265974, NM(17), SITE(175132), nullptr, uint32_t(0)); });
}
// function 166331
Value w19912(const Call& c) { (void)c;   const double L3_107304 = num(c.fn->held_()[0]); const Value R4_107302 = c.fn->held_()[1];  Value p2_107308 = c[0]; 
{ double a2_107309 = (-0.3);
for (; (a2_107309 < L3_107304); (void)(a2_107309 = (a2_107309 + 0.7))) {
(void)({ const Value t267145 = p2_107308; ({ const Value t267146[] = {Value(a2_107309), Value((0.25 + (num(call(R4_107302, undefined, nullptr, uint32_t(0))) * 0.3))), Value(0.6), TX(16826), Value(0.0)}; invoke(t267145, NM(137), SITE(175932), t267146, uint32_t(5)); }); });
} }
(void)({ const Value t267147 = p2_107308; ({ const Value t267148[] = {Value(0.0), Value(0.0), Value(L3_107304), Value(0.45), TX(16827), Value(0.0)}; invoke(t267147, NM(152), SITE(175933), t267148, uint32_t(6)); }); });
{ double a2_107310 = 0.2;
for (; (a2_107310 < L3_107304); (void)(a2_107310 = (a2_107310 + 1.3))) {
(void)({ const Value t267150 = p2_107308; ({ const Value t267151[] = {Value(a2_107310), Value(0.3), Value(0.07), Value(0.62), TX(16828), Value(0.0)}; invoke(t267150, NM(152), SITE(175934), t267151, uint32_t(6)); }); });
} }
for (Walk t267152(listed({Value(0.5), Value(0.74)})); t267152.next();) { Value y_107311 = t267152.now();
(void)({ const Value t267153 = p2_107308; ({ const Value t267154[] = {listed({listed({Value(0.0), y_107311}), listed({Value(L3_107304), y_107311})}), TX(16780), Value(0.008)}; invoke(t267153, NM(198), SITE(175935), t267154, uint32_t(3)); }); });
}
(void)({ const Value t267155 = p2_107308; ({ const Value t267156[] = {Value((L3_107304 - 0.95)), Value(0.42), Value(function(w19913, "", 1, {}, 2))}; invoke(t267155, NM(447), SITE(175936), t267156, uint32_t(3)); }); });
return undefined;
}
// function 166553
Value w19963(const Call& c) { (void)c;     Value p3_107433 = c[0]; 
return f5860(p3_107433, made(SHAPE(2675), {Value(0.0)}));
}
// function 166752
Value w19981(const Call& c) { Globals& G = *now_; (void)c;   const Value t_107492 = c.fn->held_()[0];  Value p2_107493 = c[0]; 
(void)({ const Value t267544 = p2_107493; ({ const Value t267545[] = {Value((-0.035)), Value(0.0), Value(0.05), Value(0.036), TX(7223), G.INK14_5424, Value(0.004)}; invoke(t267544, NM(231), SITE(176141), t267545, uint32_t(7)); }); });
(void)({ const Value t267546 = p2_107493; ({ const Value t267547[] = {Value((-0.028)), Value(0.004), Value(0.036), Value(0.025), TX(16868), Value(0.0)}; invoke(t267546, NM(231), SITE(176142), t267547, uint32_t(6)); }); });
{ double n3_107494 = 0.0;
for (; (n3_107494 < 2.0); (n3_107494 = (n3_107494 + 1.0))) {
(void)({ const Value t267549 = p2_107493; ({ const Value t267550[] = {glue({TX(1694), Value(((-0.04) + (n3_107494 * 0.03))), TX(16869)}), Value(0.0), glue({TX(16870), Value((0.45 + (0.2 * std::sin(({ double t267551 = (num(t_107492) * 5.0); (t267551 + n3_107494); }))))), TX(21)}), Value(0.006)}; invoke(t267549, NM(232), SITE(176143), t267550, uint32_t(4)); }); });
} }
return undefined;
}
// function 168017
Value w20049(const Call& c) { (void)c;     Value c2_107671 = c[0]; 
return ({ const Value t267815 = get(get(c2_107671, NM(441), SITE(176340)), NM(957), SITE(176341)); !truthy(t267815) ? t267815 : Value(less(get(get(c2_107671, NM(441), SITE(176342)), NM(58), SITE(176343)), Value(5.0), 0)); });
}
// function 168279
Value w20126(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107897 = c[0]; 
const Value t268409 = c2_107897; needObject(t268409); Value P15_107898 = get(t268409, NM(663), SITE(176825)); Value G17_107899 = get(t268409, NM(441), SITE(176826)); double d_107900 = (truthy(get(G17_107899, NM(582), SITE(176827))) ? 1.0 : (-1.0)); Value x_107901 = add(get(G17_107899, NM(154), SITE(176828)), Value((d_107900 * 0.95))); double b_107902 = 1.0; double UP3_107903 = 3.62; double t1_107904 = (b_107902 + UP3_107903); Value w_107905 = ({ const Value t268410[] = {TX(2931), get(P15_107898, NM(465), SITE(176829))}; construct(G.Way2_5266, t268410, uint32_t(2)); });
(void)({ const Value t268417 = ({ const Value t268415 = ({ const Value t268413 = ({ const Value t268411 = w_107905; ({ const Value t268412[] = {Value((-1.0))}; invoke(t268411, NM(674), SITE(176830), t268412, uint32_t(1)); }); }); ({ const Value t268414[] = {TX(4125), Value((t1_107904 + 0.3)), made(SHAPE(118), {TX(97)})}; invoke(t268413, NM(949), SITE(176831), t268414, uint32_t(3)); }); }); ({ const Value t268416[] = {add(x_107901, Value(0.5)), Value(1.2)}; invoke(t268415, NM(945), SITE(176832), t268416, uint32_t(2)); }); }); ({ const Value t268418[] = {Value((-1.0))}; invoke(t268417, NM(674), SITE(176833), t268418, uint32_t(1)); }); });
(void)({ const Value t268425 = ({ const Value t268423 = ({ const Value t268421 = ({ const Value t268419 = w_107905; ({ const Value t268420[] = {TX(202), Value(2.8), made(SHAPE(118), {TX(6835)})}; invoke(t268419, NM(949), SITE(176834), t268420, uint32_t(3)); }); }); ({ const Value t268422[] = {TX(807), Value(0.6)}; invoke(t268421, NM(949), SITE(176835), t268422, uint32_t(2)); }); }); ({ const Value t268424[] = {get(P15_107898, NM(465), SITE(176836)), Value(1.2)}; invoke(t268423, NM(945), SITE(176837), t268424, uint32_t(2)); }); }); ({ const Value t268426[] = {Value((-1.0))}; invoke(t268425, NM(674), SITE(176838), t268426, uint32_t(1)); }); });
Value t3_107906 = add(get(w_107905, NM(147), SITE(176839)), Value(0.3)); double DOWN4_107907 = 2.4;
(void)({ const Value t268429 = ({ const Value t268427 = w_107905; ({ const Value t268428[] = {TX(4125), Value((DOWN4_107907 + 1.1)), made(SHAPE(118), {TX(97)})}; invoke(t268427, NM(949), SITE(176840), t268428, uint32_t(3)); }); }); invoke(t268429, NM(75), SITE(176841), nullptr, uint32_t(0)); });

return made(SHAPE(2640), {get(w_107905, NM(147), SITE(176842)), Value(array()), listed({listed({Value(b_107902), TX(4463), Value(0.0), Value(0.5)}), listed({add(t3_107906, Value(0.15)), TX(3976), Value(0.0), Value(0.5), Value((num(add(t3_107906, Value(DOWN4_107907))) - 0.08))})}), Value(function(w20128, "at", 1, {w_107905, Value(b_107902), Value(UP3_107903), t3_107906, Value(DOWN4_107907)}, 2))});
}
// put7 168792
Value w20204(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value c2_108043 = c.fn->held_()[0]; Box* miss_108054 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value k_108069 = c[0]; Value b_108070 = c[1]; 
if (truthy(({ const Value t268905 = b_108070; !truthy(t268905) ? t268905 : Value(equal(get(self, NM(2027), SITE(177270)), c2_108043)); }))) {
{
(void)({ const Value t268906 = get(self, NM(4054), SITE(177271)); ({ const Value t268907[] = {k_108069, b_108070}; invoke(t268906, NM(194), SITE(177272), t268907, uint32_t(2)); }); });
(void)({ const Value t268908 = self; ({ const Value t268909[] = {k_108069, b_108070}; invoke(t268908, NM(2180), SITE(177273), t268909, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t268910 = get(self, NM(2165), SITE(177274)); ({ const Value t268911[] = {k_108069}; invoke(t268910, NM(516), SITE(177275), t268911, uint32_t(1)); }); });
(miss_108054->v = Value((num(miss_108054->v) + 1.0)));
}
}
return undefined;
}
// function 169059
Value w20233(const Call& c) { (void)c;   const Value x_108164 = c.fn->held_()[0];   
(void)eraseName(x_108164, NM(29));
return undefined;
}
// function 169485
Value w20300(const Call& c) { (void)c;   const Value R4_108328 = c.fn->held_()[0]; const Value G17_108326 = c.fn->held_()[1]; const double up6_108334 = num(c.fn->held_()[2]); const Value a2_108330 = c.fn->held_()[3];  Value p2_108375 = c[0]; 
return ({ const Value t270238 = R4_108328; ({ const Value t270239[] = {p2_108375, G17_108326, Value(up6_108334), a2_108330}; invoke(t270238, NM(1751), SITE(178584), t270239, uint32_t(4)); }); });
}
// function 169788
Value w20371(const Call& c) { (void)c;   const Value id_108551 = c.fn->held_()[0];  Value q2_108557 = c[0]; 
return Value(({ Value t270706 = get(q2_108557, NM(49), SITE(179071)); equal(t270706, Value(num(id_108551))); }));
}
// function 171950
Value w20656(const Call& c) { Globals& G = *now_; (void)c;     Value __109598 = c[0]; Value i_109599 = c[1]; 
return listed({({ const Value t273508[] = {Value(1.0), i_109599}; call(G.hash_228, undefined, t273508, uint32_t(2)); }), ({ const Value t273509[] = {Value(2.0), i_109599}; call(G.hash_228, undefined, t273509, uint32_t(2)); }), Value((0.7 + (1.5 * Jpow(num(({ const Value t273510[] = {Value(3.0), i_109599}; call(G.hash_228, undefined, t273510, uint32_t(2)); })), 2.4))))});
}
// function 172301
Value w20723(const Call& c) { (void)c;     Value q2_109890 = c[0]; 
return Value(!equal(element(q2_109890, 0.0), TX(2820)));
}
// count 172555
Value w20750(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value fresh4_109967 = c[0]; 
Value v_109968 = (truthy(get(self, NM(950), SITE(181776))) ? element(({ const Value t274260[] = {get(get(self, NM(663), SITE(181771)), NM(2167), SITE(181772)), get(self, NM(147), SITE(181773))}; call(G.last2_5723, undefined, t274260, uint32_t(2)); }), 1.0) : get(get(self, NM(232), SITE(181774)), NM(966), SITE(181775)));
if (truthy(({ const Value t274262 = ({ const Value t274261 = fresh4_109967; truthy(t274261) ? t274261 : Value(!equal(v_109968, get(self, NM(2396), SITE(181777)))); }); truthy(t274262) ? t274262 : Value(!truthy(get(self, NM(950), SITE(181778)))); }))) {
(void)({ Value t274264; t274264 = ({ const Value t274265 = get(self, NM(3602), SITE(181779)); const Value t274266 = get(t274265, NM(1875), SITE(181780)); if (t274266.none()) goto L274263; ({ const Value t274267[] = {({ const Value t274268 = v_109968; set(self, NM(2396), t274268, SITE(181781)); t274268; })}; call(t274266, t274265, t274267, uint32_t(1)); }); }); L274263: t274264; });
}
return undefined;
}
// function 172760
Value w20784(const Call& c) { (void)c;   const double f3_110081 = num(c.fn->held_()[0]);  Value p2_110082 = c[0]; 
for (Walk t274617(listed({Value((-1.0)), Value(1.0)})); t274617.next();) { Value d_110083 = t274617.now();
(void)({ const Value t274618 = p2_110082; ({ const Value t274619[] = {listed({listed({Value(0.0), Value(0.004)}), listed({Value((num(d_110083) * (0.006 + (0.017 * f3_110081)))), Value(0.017)}), listed({Value((num(d_110083) * (0.008 + (0.012 * f3_110081)))), Value((-0.004))}), listed({Value(0.0), Value((-0.006))})}), TX(17433), TX(17434), Value(0.0012)}; invoke(t274618, NM(236), SITE(182037), t274619, uint32_t(4)); }); });
}
(void)({ const Value t274620 = p2_110082; ({ const Value t274621[] = {Value(0.0), Value(0.0), Value(0.0026), Value(0.009), TX(17435), Value(0.0)}; invoke(t274620, NM(231), SITE(182038), t274621, uint32_t(6)); }); });
return undefined;
}
// function 172912
Value w20799(const Call& c) { Globals& G = *now_; (void)c;   const Value b_110138 = c.fn->held_()[0];  Value p_110144 = c[0]; 
return ({ const Value t274813 = get(G.PLACES7_5672, NM(2987), SITE(182143)); ({ const Value t274814[] = {p_110144, b_110138}; invoke(t274813, NM(113), SITE(182144), t274814, uint32_t(2)); }); });
}
// function 173068
Value w20819(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value P15_110270 = c.fn->held_()[0]; const Value live3_110273 = c.fn->held_()[1]; const Value t_110271 = c.fn->held_()[2]; const Value arm3_110274 = c.fn->held_()[3];  Value p2_110275 = c[0]; 
for (Walk t275047(get(P15_110270, NM(485), SITE(182296))); t275047.next();) { const Value t275048 = listOf(t275047.now()); Value at15_110276 = element(t275048, 0.0); Value n3_110277 = element(t275048, 1.0);
(void)({ const Value t275049 = self; ({ const Value t275050[] = {p2_110275, n3_110277, (truthy(live3_110273) ? ({ const Value t275051[] = {Value(((num(t_110271) - num(at15_110276)) / 0.39))}; call(G.clamp51_5729, undefined, t275051, uint32_t(1)); }) : Value(1.0))}; invoke(t275049, NM(485), SITE(182297), t275050, uint32_t(3)); }); });
}
if ((!looseEqual(get(P15_110270, NM(2342), SITE(182298)), null) && less(t_110271, get(P15_110270, NM(2342), SITE(182299)), 3))) {
{
double u_110278 = (num(t_110271) - num(get(P15_110270, NM(2342), SITE(182300))));
(void)({ const Value t275052 = self; ({ const Value t275053[] = {p2_110275, element(G.NAIL_5737, 0.0), add(element(G.NAIL_5737, 1.0), Value(0.004)), Value((truthy(live3_110273) ? ((0.3 * std::exp(((-2.2) * u_110278))) * std::sin((u_110278 * 7.5))) : 0.0))}; invoke(t275052, NM(864), SITE(182301), t275053, uint32_t(4)); }); });
(void)({ const Value t275054 = p2_110275; ({ const Value t275055[] = {element(G.NAIL_5737, 0.0), add(element(G.NAIL_5737, 1.0), Value(0.002)), Value(0.0045), TX(7086), G.INK20_5728, Value(0.0012)}; invoke(t275054, NM(137), SITE(182302), t275055, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t275056 = get(get(self, NM(232), SITE(182303)), NM(3219), SITE(182304)); !truthy(t275056) ? t275056 : Value((!truthy(live3_110273) || less(t_110271, get(P15_110270, NM(194), SITE(182305)), 3))); }))) {
(void)({ const Value t275057 = self; ({ const Value t275058[] = {p2_110275, element(G.CUP_5739, 0.0), Value(0.0), (truthy(({ const Value t275061 = live3_110273; !truthy(t275061) ? t275061 : Value(!looseEqual(get(P15_110270, NM(1232), SITE(182308)), null)); })) ? ({ const Value t275059 = self; ({ const Value t275060[] = {Value((num(t_110271) - num(get(P15_110270, NM(1232), SITE(182306)))))}; invoke(t275059, NM(274), SITE(182307), t275060, uint32_t(1)); }); }) : Value(0.0))}; invoke(t275057, NM(704), SITE(182309), t275058, uint32_t(4)); }); });
}
if (truthy(live3_110273)) {
{ double n3_110279 = 0.0;
for (; (n3_110279 < 4.0); (n3_110279 = (n3_110279 + 1.0))) {
{
Value u_110280 = f60(t_110271, 0.22, n3_110279, Value(4.0), undefined);
(void)({ const Value t275063 = p2_110275; ({ const Value t275064[] = {Value((0.655 + (0.008 * std::sin(({ double t275065 = (num(u_110280) * 5.0); (t275065 + n3_110279); }))))), Value((0.1 + (0.07 * num(u_110280)))), Value((0.008 + (0.016 * num(u_110280)))), listed({Value(226.0), Value(214.0), Value(196.0)}), Value(({ double t275067 = (0.16 * std::sin((num(u_110280) * M_PI))); (t275067 * (1.0 - num(({ const Value t275066[] = {t_110271, Value((num(get(P15_110270, NM(75), SITE(182310))) - 1.4)), Value((num(get(P15_110270, NM(75), SITE(182311))) - 0.1))}; call(G.st3_5707, undefined, t275066, uint32_t(3)); })))); }))}; invoke(t275063, NM(329), SITE(182312), t275064, uint32_t(5)); }); });
}
} }
}
if (truthy(arm3_110274)) {
{
if (equal(get(arm3_110274, NM(518), SITE(182313)), TX(664))) {
(void)({ const Value t275068 = self; ({ const Value t275069[] = {p2_110275, Value((num(get(arm3_110274, NM(7), SITE(182314))) - 0.04)), Value(({ Value t275070 = get(arm3_110274, NM(8), SITE(182315)); (num(t275070) - num(element(G.CUP_5739, 1.0))); })), Value(0.0)}; invoke(t275068, NM(704), SITE(182316), t275069, uint32_t(4)); }); });
}
if (equal(get(arm3_110274, NM(518), SITE(182317)), TX(4672))) {
(void)({ const Value t275071 = self; ({ const Value t275072[] = {p2_110275, Value((num(get(arm3_110274, NM(7), SITE(182318))) - 0.004)), Value((num(get(arm3_110274, NM(8), SITE(182319))) - 0.012)), Value((0.12 * std::sin((num(t_110271) * 6.0))))}; invoke(t275071, NM(864), SITE(182320), t275072, uint32_t(4)); }); });
}
if (equal(get(arm3_110274, NM(518), SITE(182321)), TX(4671))) {
(void)({ const Value t275073 = p2_110275; ({ const Value t275074[] = {get(arm3_110274, NM(7), SITE(182322)), get(arm3_110274, NM(8), SITE(182323)), Value(function(w20820, "", 1, {}, 2)), Value(0.95)}; invoke(t275073, NM(447), SITE(182324), t275074, uint32_t(4)); }); });
}
(void)({ const Value t275075 = self; ({ const Value t275076[] = {p2_110275, (equal(get(arm3_110274, NM(518), SITE(182327)), TX(4671)) ? ({ Obj* t275077 = object(3); copyInto(t275077, arm3_110274); t275077->put(NM(7), add(get(arm3_110274, NM(7), SITE(182325)), Value(0.022))); t275077->put(NM(8), add(get(arm3_110274, NM(8), SITE(182326)), Value(0.036))); Value{t275077}; }) : arm3_110274)}; invoke(t275075, NM(213), SITE(182328), t275076, uint32_t(2)); }); });
}
}
return undefined;
}
// function 174125
Value w20985(const Call& c) { (void)c;   const double u_110793 = num(c.fn->held_()[0]); const Value k_110792 = c.fn->held_()[1];  Value x_110794 = c[0]; Value m3_110795 = c[1]; 
{ double i_110796 = 0.0;
for (; (i_110796 < 5.0); (i_110796 = (i_110796 + 1.0))) {
{
double v_110797 = (u_110793 - (i_110796 * 0.05));
if ((v_110797 > 0.0)) {
(void)({ double t276408 = ((-(0.12 + ((v_110797 * 1.0) * num(k_110792)))) * num(m3_110795)); double t276409 = ((-((0.1 * i_110796) + ((0.7 * v_110797) * v_110797))) * num(m3_110795)); double t276410 = (((0.06 + (0.24 * v_110797)) * num(k_110792)) * num(m3_110795)); Value t276411 = listed({Value(222.0), Value(224.0), Value(222.0)}); f68(x_110794, Value(t276408), Value(t276409), t276410, t276411, Value(((0.7 * (1.0 - u_110793)) * Jmin(1.0, (v_110797 * 9.0)))), Value(i_110796)); });
}
}
} }
return undefined;
}
// function 174210
Value w20998(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_110838 = c.fn->held_()[0];  Value p2_110839 = c[0]; 
return ({ const Value t276527[] = {p2_110839, made(SHAPE(919), {c2_110838})}; call(G.mug_1720, undefined, t276527, uint32_t(2)); });
}
// doomtruth 174345
Value w21020(const Call& c) { (void)c;     Value q2_110895 = c[0]; 
return made(SHAPE(2791), {Value(8.4), Value(8.0), listed({TX(3379), Value(6.6), Value(17.0)}), listed({Value(246.0), Value(226.0), Value(206.0)}), listed({listed({Value(0.0), TX(14182), Value((-14.0)), Value(0.7), Value(0.7)}), listed({Value(0.2), TX(4457), Value((-9.0)), Value(0.2)}), listed({Value(3.4), TX(4449), Value((-1.0)), Value(0.4)}), listed({Value(3.55), TX(4449), Value((-4.0)), Value(0.4)})}), Value(function(w21021, "live", 2, {q2_110895}, 2))});
}
// back 175057
Value w21109(const Call& c) { Globals& G = *now_; (void)c;   const Value wet7_111231 = c.fn->held_()[0];  Value p_111232 = c[0]; Value w_111233 = c[1]; Value h4_111234 = c[2]; 
return ({ const Value t277416[] = {p_111232, w_111233, h4_111234, wet7_111231}; call(G.shed3_5836, undefined, t277416, uint32_t(4)); });
}
// function 175249
Value w21142(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111320 = c[0]; 
(void)({ const Value t277660 = p2_111320; ({ const Value t277661[] = {Value(0.0), Value(0.0), Value(0.085), TX(17368), G.INK22_5805, Value(0.002)}; invoke(t277660, NM(137), SITE(183498), t277661, uint32_t(6)); }); });
(void)({ const Value t277662 = p2_111320; ({ const Value t277663[] = {Value(0.0), Value(0.0), Value(0.068), TX(17504), G.INK22_5805, Value(0.001)}; invoke(t277662, NM(137), SITE(183499), t277663, uint32_t(6)); }); });
(void)({ const Value t277664 = p2_111320; ({ const Value t277665[] = {Value((-0.03)), Value((-0.03)), Value(0.06), Value(0.05), TX(4521), G.INK22_5805, Value(0.002)}; invoke(t277664, NM(152), SITE(183500), t277665, uint32_t(7)); }); });
(void)({ const Value t277666 = p2_111320; ({ const Value t277667[] = {Value((-0.022)), Value((-0.012)), Value(0.044), Value(0.016), TX(17082), Value(0.0)}; invoke(t277666, NM(152), SITE(183501), t277667, uint32_t(6)); }); });
return undefined;
}
// holdline 175828
Value w21243(const Call& c) { (void)c;      
return made(SHAPE(1078), {Value(5.2), Value(0.55), listed({Value(178.0), Value(160.0), Value(172.0)}), listed({listed({Value(4.6), Value(1.4), Value(3.0), Value(2.0), listed({Value(255.0), Value(196.0), Value(140.0)}), Value(0.4)})}), listed({listed({Value(0.5), TX(4768), Value((-14.0)), Value(0.3), Value(0.7)})}), Value(function(w21244, "back", 3, {}, 2)), Value(function(w21245, "live", 3, {}, 2)), Value(function(w21246, "over", 1, {}, 2))});
}
// live 175990
Value w21268(const Call& c) { Globals& G = *now_; (void)c;     Value p_111613 = c[0]; Value t_111614 = c[1]; Value q3_111615 = c[2]; 
(void)({ const Value t278684[] = {p_111613, Value(2.42), Value(2.1), Value(0.235), Value(10.0), Value((truthy(({ Value t278686; t278686 = ({ const Value t278688 = ({ const Value t278687 = get(q3_111615, NM(317), SITE(183923)); if (t278687.none()) goto L278685; get(t278687, NM(196), SITE(183924)); }); if (t278688.none()) goto L278685; get(t278688, NM(630), SITE(183925)); }); L278685: t278686; })) ? 7.0 : 0.0)), made(SHAPE(2830), {TX(17497), t_111614})}; call(G.clockface_5824, undefined, t278684, uint32_t(7)); });
Value back5_111616 = ({ const Value t278689 = listed({TX(3018), TX(3005), TX(14846), TX(14752), TX(2930), TX(2931), TX(14587)}); ({ const Value t278690[] = {Value(function(w21269, "", 1, {q3_111615}, 2))}; invoke(t278689, NM(52), SITE(183926), t278690, uint32_t(1)); }); }); Value C6_111618 = listed({TX(17504), TX(17911), TX(17057), TX(1712), TX(17915), TX(4277), TX(5617)});
(void)({ const Value t278691 = back5_111616; ({ const Value t278692[] = {Value(function(w21271, "", 2, {p_111613, C6_111618, q3_111615, t_111614, back5_111616}, 2))}; invoke(t278691, NM(21), SITE(183927), t278692, uint32_t(1)); }); });
(void)({ const Value t278693 = p_111613; ({ const Value t278694[] = {Value(1.0), Value(0.66), Value(5.3), Value(0.08), TX(3796)}; invoke(t278693, NM(152), SITE(183928), t278694, uint32_t(5)); }); });
(void)({ const Value t278695 = p_111613; ({ const Value t278696[] = {listed({listed({Value(1.0), Value(0.66)}), listed({Value(6.3), Value(0.66)}), listed({Value(6.22), Value(0.38)}), listed({Value(1.08), Value(0.38)})}), TX(18034)}; invoke(t278695, NM(236), SITE(183929), t278696, uint32_t(2)); }); });
{ double i_111625 = 0.0;
for (; (i_111625 < 10.0); (i_111625 = (i_111625 + 1.0))) {
{
double a2_111626 = (1.25 + (i_111625 * 0.53));
if (((a2_111626 > 3.2) && (a2_111626 < 4.1))) {
continue;
}
(void)({ const Value t278698 = p_111613; ({ const Value t278699[] = {Value(a2_111626), Value(0.755), Value(0.15), Value(0.02), TX(16515)}; invoke(t278698, NM(231), SITE(183930), t278699, uint32_t(5)); }); });
(void)({ const Value t278700 = p_111613; ({ const Value t278701[] = {Value(a2_111626), Value(0.765), Value(0.09), Value(0.015), ({ Value t278702 = listed({TX(17481), TX(3895), TX(17483)}); element(t278702, Jmod(i_111625, 3.0)); }), Value(0.0)}; invoke(t278700, NM(231), SITE(183931), t278701, uint32_t(6)); }); });
(void)({ const Value t278703 = p_111613; ({ const Value t278704[] = {Value((a2_111626 + 0.17)), Value(0.74), Value(0.055), Value(0.1), (truthy(Jmod(i_111625, 2.0)) ? TX(18035) : TX(17562)), G.INK22_5805, Value(0.01)}; invoke(t278703, NM(152), SITE(183932), t278704, uint32_t(7)); }); });
}
} }
(void)({ const Value t278705 = p_111613; ({ const Value t278706[] = {Value(3.65), Value(0.74), Value(function(w21273, "", 1, {}, 2))}; invoke(t278705, NM(447), SITE(183933), t278706, uint32_t(3)); }); });
for (Walk t278707(listed({Value(2.95), Value(4.35)})); t278707.next();) { Value a2_111628 = t278707.now();
(void)({ const Value t278708 = p_111613; ({ const Value t278709[] = {a2_111628, Value(0.74), Value(function(w21274, "", 1, {}, 2))}; invoke(t278708, NM(447), SITE(183934), t278709, uint32_t(3)); }); });
}
(void)({ const Value t278710 = p_111613; ({ const Value t278711[] = {TX(18036), TX(18037), G.INK22_5805}; invoke(t278710, NM(232), SITE(183935), t278711, uint32_t(3)); }); });
(void)({ const Value t278712[] = {p_111613, t_111614, Value(3.6), Value(1.02), Value(4.0)}; call(G.steam3_5768, undefined, t278712, uint32_t(5)); });
for (Walk t278713(listed({listed({TX(2498), Value(0.5), Value(1.0), TX(17504)}), listed({TX(14564), Value(5.2), Value((-1.0)), TX(4659)}), listed({TX(2821), Value(1.75), Value(1.0), TX(1687)})})); t278713.next();) { const Value t278714 = listOf(t278713.now()); Value who4_111630 = element(t278714, 0.0); Value a2_111631 = element(t278714, 1.0); Value dir_111632 = element(t278714, 2.0); Value c2_111633 = element(t278714, 3.0);
if (truthy(({ const Value t278715 = q3_111615; ({ const Value t278716[] = {who4_111630}; invoke(t278715, NM(57), SITE(183936), t278716, uint32_t(1)); }); }))) {
{
double y_111634 = (equal(who4_111630, TX(2498)) ? 0.0 : (-0.14));
(void)({ const Value t278717 = p_111613; ({ const Value t278718[] = {Value(0.0), Value(y_111634), Value(function(w21275, "", 1, {a2_111631, dir_111632, c2_111633}, 2))}; invoke(t278717, NM(447), SITE(183937), t278718, uint32_t(3)); }); });
(void)({ const Value t278719 = q3_111615; ({ const Value t278720[] = {p_111613, t_111614, who4_111630, a2_111631, ({ Obj* t278721 = object(5); t278721->put(NM(139), dir_111632); t278721->put(NM(567), Value(1.0)); t278721->put(NM(138), (equal(who4_111630, TX(14564)) ? TX(921) : TX(1065))); copyInto(t278721, (equal(who4_111630, TX(14564)) ? Value(object()) : made(SHAPE(118), {TX(664)}))); t278721->put(NM(1733), Value(1.0)); Value{t278721}; }), Value(y_111634)}; invoke(t278719, NM(2040), SITE(183938), t278720, uint32_t(6)); }); });
}
}
}
(void)({ const Value t278722[] = {p_111613, Value(6.8), Value((-1.0)), TX(3895)}; call(G.chair2_5830, undefined, t278722, uint32_t(4)); });
(void)({ const Value t278723 = q3_111615; ({ const Value t278724[] = {p_111613, t_111614, TX(2499), Value(6.8), made(SHAPE(2855), {Value((-1.0)), Value(1.0), TX(921)})}; invoke(t278723, NM(2040), SITE(183939), t278724, uint32_t(5)); }); });
return undefined;
}
// function 176314
Value w21329(const Call& c) { Globals& G = *now_; (void)c;   const double x_111812 = num(c.fn->held_()[0]); const double y_111810 = num(c.fn->held_()[1]);  Value p2_111813 = c[0]; 
return f6293(p2_111813, TX(511), Value(x_111812), Value((y_111810 - 0.03)), Value(0.02), 1.05, get(G.CUFF_5857, NM(2067), SITE(184138)));
}
// live 176767
Value w21423(const Call& c) { Globals& G = *now_; (void)c;     Value p_112109 = c[0]; Value t_112110 = c[1]; Value q3_112111 = c[2]; 
double y_112112 = ((num(get(q3_112111, NM(215), SITE(184486))) / 2.0) - 0.15); Value u_112113 = ({ const Value t279871[] = {q3_112111, t_112110, Value(0.6), Value(0.5)}; call(G.since_5853, undefined, t279871, uint32_t(4)); }); Value v_112114 = ({ const Value t279872[] = {q3_112111, t_112110, Value(1.4), Value(1.2)}; call(G.since_5853, undefined, t279872, uint32_t(4)); });
(void)({ const Value t279873 = p_112109; ({ const Value t279874[] = {Value(0.13), Value(y_112112), Value(function(w21424, "", 1, {u_112113, v_112114}, 2)), Value(0.03)}; invoke(t279873, NM(447), SITE(184487), t279874, uint32_t(4)); }); });
(void)f6293(p_112109, TX(4753), Value(0.02), Value((y_112112 + 0.08)), Value(0.15), 0.8, get(G.CUFF_5857, NM(58), SITE(184488)));
(void)({ double t279877 = ((y_112112 + 0.16) + (0.004 * num(({ const Value t279875[] = {t_112110}; call(G.sin11_5808, undefined, t279875, uint32_t(1)); })))); f6293(p_112109, TX(4753), Value(0.53), Value(t279877), Value(0.1), 0.75, ({ Obj* t279876 = object(2); copyInto(t279876, get(G.CUFF_5857, NM(4108), SITE(184489))); t279876->put(NM(139), Value((-1.0))); Value{t279876}; })); });
return undefined;
}
// function 177901
Value w21638(const Call& c) { (void)c;     Value c2_112600 = c[0]; 
return ({ const Value t281737 = get(c2_112600, NM(2025), SITE(186320)); !truthy(t281737) ? t281737 : Value(!truthy(get(c2_112600, NM(879), SITE(186321)))); });
}
// function 178060
Value w21720(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value g_112777 = c.fn->held_()[0];  Value c2_112780 = c[0]; 
bool sure3_112781 = ({ Value t282323 = get(self, NM(316), SITE(186910)); equal(t282323, ({ const Value t282321 = global(NM(2653), SITE(186911)); ({ const Value t282322[] = {get(c2_112780, NM(949), SITE(186912))}; invoke(t282321, NM(2654), SITE(186913), t282322, uint32_t(1)); }); })); });
return glue({TX(18418), Value((num(({ const Value t282324 = get(self, NM(74), SITE(186914)); ({ const Value t282325[] = {c2_112780}; invoke(t282324, NM(2), SITE(186915), t282325, uint32_t(1)); }); })) - 1.0)), TX(4881), (sure3_112781 ? TX(14677) : TX(2)), TX(220), (equal(get(c2_112780, NM(879), SITE(186916)), TX(15650)) ? TX(4994) : TX(2)), TX(14044), (truthy(get(c2_112780, NM(879), SITE(186917))) ? TX(14045) : TX(2)), TX(14051), ({ const Value t282326[] = {made(SHAPE(1085), {get(g_112777, NM(3988), SITE(186918)), get(c2_112780, NM(1049), SITE(186919))})}; call(G.pic2_5874, undefined, t282326, uint32_t(1)); }), TX(13976), (sure3_112781 ? TX(18592) : ({ const Value t282327[] = {get(c2_112780, NM(2017), SITE(186920))}; call(G.h3_5881, undefined, t282327, uint32_t(1)); })), TX(17241), (truthy(get(c2_112780, NM(879), SITE(186922))) ? ({ const Value t282328[] = {get(c2_112780, NM(879), SITE(186921))}; call(G.h3_5881, undefined, t282328, uint32_t(1)); }) : ({ const Value t282329[] = {c2_112780}; call(G.sum4_5884, undefined, t282329, uint32_t(1)); })), TX(18411)});
}
// sky 180028
Value w22019(const Call& c) { Globals& G = *now_; (void)c;      
for (Walk t284060(G.SKYSET_6156); t284060.next();) { Value k_113157 = t284060.now();
(void)({ const Value t284061 = G.tour_6167; ({ const Value t284062[] = {k_113157, element(G.TOUR_4846, k_113157)}; invoke(t284061, NM(466), SITE(188576), t284062, uint32_t(2)); }); });
}
(void)({ const Value t284063 = G.tour_6167; invoke(t284063, NM(388), SITE(188577), nullptr, uint32_t(0)); });
return undefined;
}
// level 180506
Value w22091(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_5921, NM(438), SITE(188919));
}
// runs 180517
Value w22103(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!!truthy(({ Value t284476; t284476 = ({ const Value t284477 = get(G.S36_5921, NM(1834), SITE(188962)); if (t284477.none()) goto L284475; get(t284477, NM(2028), SITE(188963)); }); L284475: t284476; })) && less(get(get(G.host3_5902, NM(966), SITE(188964)), NM(2378), SITE(188965)), Value(0.0), 1)));
}
void endOf17() {}
extern const Place PLACES17[] = {{(const void*)w13, "roadshape.js:46 function"},
{(const void*)f28, "tunnelwall.js:20 fittings"},
{(const void*)f34, "townfolk.js:24 apart"},
{(const void*)w35, "townfolk.js:25 function"},
{(const void*)w124, "mould.js:31 function"},
{(const void*)f233, "pumproofs.js:57 plate"},
{(const void*)f259, "alpsview.js:177 r"},
{(const void*)f319, "road.js:67 vary"},
{(const void*)f374, "road.js:19 has9"},
{(const void*)f508, "roadcars.js:140 under3"},
{(const void*)w553, "figure.js:156 function"},
{(const void*)w635, "figure.js:212 wrench"},
{(const void*)f725, "fauna.js:291 tail3"},
{(const void*)f726, "fauna.js:294 nk2"},
{(const void*)w954, "stationlocal.js:58 function"},
{(const void*)g971, "stationlocal.js:65 function"}, {(const void*)w971, "stationlocal.js:65 function"},
{(const void*)g1086, "stationlocal.js:135 function"}, {(const void*)w1086, "stationlocal.js:135 function"},
{(const void*)g1111, "stationlocal.js:152 function"}, {(const void*)w1111, "stationlocal.js:152 function"},
{(const void*)w1122, "stationlocal.js:161 function"},
{(const void*)w1255, "stationwild.js:59 function"},
{(const void*)g1285, "stationrest.js:10 trip2"}, {(const void*)w1285, "stationrest.js:10 trip2"},
{(const void*)w1288, "stationrest.js:16 function"},
{(const void*)g1329, "stationrest.js:61 function"}, {(const void*)w1329, "stationrest.js:61 function"},
{(const void*)w1341, "stationrest.js:63 function"},
{(const void*)f1510, "stationway.js:22 r"},
{(const void*)f1665, "carart.js:1296 parts3"},
{(const void*)w1672, "carart.js:1297 function"},
{(const void*)f1678, "carart.js:1301 of3"},
{(const void*)f1703, "carart.js:1381 coat_"},
{(const void*)w1788, "clouds.js:220 function"},
{(const void*)f1819, "weatherview.js:24 weatherOn"},
{(const void*)f1853, "roadcut.js:21 shape11"},
{(const void*)f1862, "roadcut.js:35 list5"},
{(const void*)f1893, "roadpaint.js:16 col"},
{(const void*)f2000, "light.js:105 col"},
{(const void*)w2136, "roadview.js:475 function"},
{(const void*)w2139, "roadview.js:491 function"},
{(const void*)f2166, "roadview.js:524 footLow"},
{(const void*)f2254, "roadview.js:696 bed3"},
{(const void*)f2318, "roadview.js:191 PX"}, {(const void*)w2318, "roadview.js:191 PX"},
{(const void*)f2362, "roadview.js:290 farAt"},
{(const void*)w2687, "nevadacity.js:160 function"},
{(const void*)f2755, "africaview.js:126 at15"},
{(const void*)f2947, "africaplaces.js:45 at15"},
{(const void*)f2955, "africaplaces.js:61 over12"}, {(const void*)w2955, "africaplaces.js:61 over12"},
{(const void*)f2957, "africaplaces.js:69 capehouse"},
{(const void*)f3005, "floridaview.js:92 done2"},
{(const void*)f3114, "moonlock.js:54 since2"},
{(const void*)w3155, "mooncity.js:38 function"},
{(const void*)f3175, "mooncity.js:66 dog2"},
{(const void*)w3208, "mooncity.js:108 function"},
{(const void*)f3289, "mooncity.js:192 G17"},
{(const void*)f3299, "mooncity.js:202 apron"}, {(const void*)w3299, "mooncity.js:202 apron"},
{(const void*)f3356, "moonsky.js:54 nebula"},
{(const void*)f3391, "moonlockview.js:95 at15"},
{(const void*)w3408, "moonlockview.js:127 function"},
{(const void*)f3600, "japantokyo.js:174 top3"},
{(const void*)w3746, "japancars.js:29 function"},
{(const void*)w3915, "earth.js:70 function"},
{(const void*)w3951, "earth.js:92 function"},
{(const void*)f4012, "portal.js:29 mouths"},
{(const void*)w4062, "borewall.js:55 function"},
{(const void*)f4087, "sites.js:292 glider"},
{(const void*)f4144, "mend.js:18 over22"},
{(const void*)f4159, "mend.js:26 on_"},
{(const void*)f4164, "canyon.js:12 a2"},
{(const void*)w4221, "form3.js:39 function"},
{(const void*)w4296, "form3.js:122 function"},
{(const void*)w4308, "form3.js:127 function"},
{(const void*)w4417, "loose.js:34 function"},
{(const void*)w4457, "meet.js:11 at"},
{(const void*)f4484, "meet.js:27 hall5"},
{(const void*)f4513, "meet.js:120 at15"},
{(const void*)f4578, "cliffs.js:18 quad2"},
{(const void*)w4607, "skin.js:11 function"},
{(const void*)w4676, "solid.js:23 function"},
{(const void*)f4759, "solid.js:77 edge5"}, {(const void*)w4759, "solid.js:77 edge5"},
{(const void*)w4760, "solid.js:77 function"},
{(const void*)w4780, "solid.js:93 function"},
{(const void*)f4785, "solid.js:93 N8"},
{(const void*)f4796, "solid.js:107 U2"},
{(const void*)f4889, "traffic.js:380 rack"},
{(const void*)f4916, "out.js:73 over19"},
{(const void*)w4977, "rear.js:61 function"},
{(const void*)f5234, "story.js:545 begin4"}, {(const void*)w5234, "story.js:545 begin4"},
{(const void*)w5329, "career.js:386 function"},
{(const void*)w5349, "career.js:425 function"},
{(const void*)w5358, "career.js:466 function"},
{(const void*)f5359, "career.js:467 mk"},
{(const void*)f5370, "career.js:533 clear2"},
{(const void*)w5396, "career.js:717 function"},
{(const void*)w5431, "career.js:800 function"},
{(const void*)w5461, "career.js:886 work"},
{(const void*)w5463, "career.js:886 function"},
{(const void*)w5510, "career.js:938 hint"},
{(const void*)f5517, "career.js:1057 d"},
{(const void*)w5589, "shoprudy.js:48 function"},
{(const void*)f5605, "shopmarta.js:10 put7"},
{(const void*)w5635, "shopunder.js:28 function"},
{(const void*)f5643, "shopunder.js:35 pipe3"},
{(const void*)w5721, "shopollie.js:132 function"},
{(const void*)w5822, "shophome.js:64 function"},
{(const void*)w5949, "shopshed.js:224 view"},
{(const void*)w5982, "shopshed.js:259 view"},
{(const void*)w6012, "shopshed.js:280 function"},
{(const void*)w6047, "shoppaint.js:36 function"},
{(const void*)f6070, "shopacts.js:27 pads"},
{(const void*)f6260, "shopbig.js:54 y"},
{(const void*)w6316, "main.js:50 function"},
{(const void*)w6494, "draw.js:170 keys"},
{(const void*)w6531, "draw.js:218 push"},
{(const void*)w6536, "draw.js:234 constructor"},
{(const void*)w6543, "draw.js:250 constructor"},
{(const void*)w6884, "dials.js:252 live"},
{(const void*)w6934, "dials.js:370 live"},
{(const void*)w6943, "dials.js:381 low"},
{(const void*)w7157, "clocks.js:241 function"},
{(const void*)w7230, "report.js:41 function"},
{(const void*)w7322, "motion.js:132 edges"},
{(const void*)w7430, "form.js:37 beginPath"},
{(const void*)w7439, "form.js:42 stroke"},
{(const void*)w7543, "germanchurches.js:9 apse"},
{(const void*)w7560, "germanchurches.js:40 function"},
{(const void*)w7656, "pumproofs.js:39 function"},
{(const void*)w7661, "pumproofs.js:39 function"},
{(const void*)w7847, "alpsview.js:170 kites"},
{(const void*)w7919, "germanysights.js:133 function"},
{(const void*)w7922, "germanysights.js:139 function"},
{(const void*)w7924, "germanysights.js:143 kirk"},
{(const void*)w7970, "germanyland.js:48 shed"},
{(const void*)w7979, "germanyland.js:57 function"},
{(const void*)w8020, "germanyland.js:173 function"},
{(const void*)w8043, "germanyregions.js:43 species"},
{(const void*)w8073, "germanylittles.js:43 fruitstall"},
{(const void*)w8135, "europe.js:44 species"},
{(const void*)w8236, "roadhorn.js:68 function"},
{(const void*)w8270, "roadfast.js:50 function"},
{(const void*)w8291, "roadfast.js:77 function"},
{(const void*)w8303, "roadclose.js:13 lane"},
{(const void*)w8309, "roadclose.js:41 function"},
{(const void*)w8312, "roadclose.js:46 other"},
{(const void*)w8333, "roadclose.js:91 function"},
{(const void*)w8364, "roadroom.js:20 past"},
{(const void*)w8424, "roadhand.js:73 between"},
{(const void*)w8539, "figure.js:17 call"},
{(const void*)w8575, "figure.js:54 fan"},
{(const void*)w8650, "figure.js:130 creep"},
{(const void*)w8660, "figure.js:141 joint"},
{(const void*)w8670, "fauna.js:49 kind"},
{(const void*)w8725, "roadside.js:14 postOff"},
{(const void*)w8742, "roadside.js:52 on"},
{(const void*)w8774, "roadyard.js:14 tarmac"},
{(const void*)w8787, "roadyard.js:64 function"},
{(const void*)w8845, "stationkinds.js:42 diner"},
{(const void*)w8852, "stationkinds.js:59 function"},
{(const void*)f8929, "roadstop.js:160 past"},
{(const void*)w8988, "stationlocal.js:38 function"},
{(const void*)g9041, "stationplays.js:89 function"}, {(const void*)w9041, "stationplays.js:89 function"},
{(const void*)g9113, "stationplays.js:132 function"}, {(const void*)w9113, "stationplays.js:132 function"},
{(const void*)w9181, "stationlife.js:106 start"},
{(const void*)w9303, "stationlife.js:254 courier"},
{(const void*)w9440, "paint.js:69 function"},
{(const void*)w9509, "carart.js:1320 panes2"},
{(const void*)w9566, "shopwrecks.js:1 ridge"},
{(const void*)w9568, "shopwrecks.js:1 spud"},
{(const void*)w9590, "shopthings.js:1 creeper"},
{(const void*)w9615, "shopthings.js:1 pizza"},
{(const void*)w9643, "roadage.js:53 function"},
{(const void*)w9735, "cloudpaint.js:6 S5"},
{(const void*)w9838, "weather.js:69 put"},
{(const void*)w10000, "weatherview.js:83 function"},
{(const void*)w10041, "shopthings.js:26 l"},
{(const void*)w10072, "shopthings.js:81 gearbox"},
{(const void*)w10078, "shopthings.js:92 hoist"},
{(const void*)w10120, "shopthings.js:130 function"},
{(const void*)w10166, "shopwrecks.js:79 pen3"},
{(const void*)w10190, "shopwrecks.js:118 packed"},
{(const void*)w10215, "roaddust.js:48 soil"},
{(const void*)w10241, "light.js:25 near4"},
{(const void*)w10259, "light.js:154 window_"},
{(const void*)w10304, "roadview.js:97 height"},
{(const void*)w10832, "nevadaland.js:28 jeffrey"},
{(const void*)w10873, "nevadaland.js:151 signName"},
{(const void*)w10887, "nevadaregions.js:7 regions5"},
{(const void*)w10935, "nevadasights.js:7 people3"},
{(const void*)w10957, "nevadasights.js:29 function"},
{(const void*)w10962, "nevadasights.js:36 function"},
{(const void*)w11020, "nevadasights.js:104 function"},
{(const void*)w11051, "nevadasights.js:139 haulroad"},
{(const void*)w11074, "nevadasights.js:163 function"},
{(const void*)w11136, "nevadalittles.js:80 function"},
{(const void*)w11174, "nevadalittles.js:126 bearbin"},
{(const void*)w11175, "nevadalittles.js:127 roadcyclists"},
{(const void*)w11194, "nevadalittles.js:145 hardhats"},
{(const void*)w11220, "nevadalittles.js:178 cropduster"},
{(const void*)w11223, "nevadalittles.js:181 r"},
{(const void*)w11266, "nevadacity.js:77 neonyard"},
{(const void*)w11301, "nevada.js:22 snow"},
{(const void*)w11352, "africaplants.js:32 marula"},
{(const void*)w11442, "africalittles.js:54 hipponight"},
{(const void*)w11497, "africaview.js:7 wide2"},
{(const void*)w11501, "africaview.js:12 rocks2"},
{(const void*)f11509, "africaview.js:20 arm3"},
{(const void*)w11527, "africaview.js:34 function"},
{(const void*)w11533, "africaview.js:41 gate"},
{(const void*)w11594, "stalls.js:8 bank3"},
{(const void*)w11620, "stalls.js:24 function"},
{(const void*)w11657, "africamarket.js:30 function"},
{(const void*)w11667, "africamarket.js:38 coconuts"},
{(const void*)w11670, "africamarket.js:40 function"},
{(const void*)w11712, "asiaview.js:30 rice"},
{(const void*)w11850, "asiaview.js:355 washing"},
{(const void*)w11880, "asiaview.js:436 S7"},
{(const void*)w11941, "asiaplaces.js:195 brickshrines"},
{(const void*)w12047, "africaplaces.js:148 rosehouses"},
{(const void*)w12202, "asiabazaar.js:19 function"},
{(const void*)w12298, "asia.js:79 species"},
{(const void*)w12404, "floridaview.js:197 watertank"},
{(const void*)w12410, "floridaview.js:204 funpark"},
{(const void*)f12500, "floridaview.js:353 mat5"}, {(const void*)w12500, "floridaview.js:353 mat5"},
{(const void*)w12566, "floridaplaces.js:170 stonefort"},
{(const void*)w12571, "floridaplaces.js:179 posthouses"},
{(const void*)f12595, "floridaplaces.js:206 w"},
{(const void*)w12710, "floridacity.js:43 front2"},
{(const void*)w12732, "florida.js:18 plain5"},
{(const void*)w12749, "florida.js:53 species"},
{(const void*)w12777, "florida.js:103 species"},
{(const void*)w12797, "moonlock.js:25 roomAt"},
{(const void*)f12905, "moontown.js:43 man4"},
{(const void*)w12943, "moontown.js:83 tea"},
{(const void*)w13053, "mooncity.js:244 set"},
{(const void*)w13127, "moonsights.js:37 mystery"},
{(const void*)w13273, "japankit.js:15 wisteria"},
{(const void*)w13306, "japankit.js:71 function"},
{(const void*)w13348, "japankit.js:121 function"},
{(const void*)f13383, "japantokyo.js:153 fl"},
{(const void*)w13394, "japantokyo.js:156 function"},
{(const void*)w13469, "japanplaces.js:50 mikan"},
{(const void*)w13476, "japanplaces.js:57 campers"},
{(const void*)w13496, "japanplaces.js:76 function"},
{(const void*)w13602, "japanlittles.js:101 yatai"},
{(const void*)w13748, "stamps.js:11 function"},
{(const void*)w13808, "gorge.js:31 grown2"},
{(const void*)w13837, "earth.js:103 lerp32"},
{(const void*)w13896, "rails.js:9 constructor"},
{(const void*)w13922, "rails.js:51 mix33"},
{(const void*)w13995, "sites.js:63 mobile"},
{(const void*)w14178, "close.js:19 plant"},
{(const void*)w14206, "moon.js:23 function"},
{(const void*)w14234, "moon.js:52 bore2"},
{(const void*)f14279, "moon.js:92 wr"},
{(const void*)w14282, "moon.js:96 function"},
{(const void*)w14342, "moon.js:146 function"},
{(const void*)w14486, "form3.js:44 lit32"},
{(const void*)w14516, "houses.js:8 function"},
{(const void*)w14548, "lineup.js:25 call"},
{(const void*)w14591, "meet.js:76 boards9"},
{(const void*)w14821, "scene.js:255 C6"},
{(const void*)w15202, "traffic.js:309 nose"},
{(const void*)w15281, "traffic.js:467 first"},
{(const void*)w15284, "traffic.js:469 first"},
{(const void*)w15410, "traffic.js:663 function"},
{(const void*)w15459, "eight.js:224 rear"},
{(const void*)w15571, "young.js:363 dash"},
{(const void*)w15606, "young.js:677 bonnet"},
{(const void*)w15629, "street.js:15 pane6"},
{(const void*)w15720, "icons.js:158 dash"},
{(const void*)f15783, "cars3.js:54 F6"},
{(const void*)w15828, "cars3.js:441 dash"},
{(const void*)w15841, "cars2.js:123 dash"},
{(const void*)w15845, "cars2.js:163 function"},
{(const void*)w15898, "groupc.js:169 front"},
{(const void*)w15966, "hoods.js:93 draw"},
{(const void*)w16102, "rules.js:41 stopsFor"},
{(const void*)w16418, "room.js:28 l"},
{(const void*)w16508, "icons.js:34 door"},
{(const void*)w16640, "scene.js:89 function"},
{(const void*)w16720, "scene.js:353 lean"},
{(const void*)w16910, "strip.js:15 event"},
{(const void*)w16911, "strip.js:16 skip"},
{(const void*)w16995, "garage.js:13 h"},
{(const void*)w17009, "garage.js:36 end"},
{(const void*)f17056, "rival.js:6 m3"},
{(const void*)w17132, "crowd.js:250 quiet"},
{(const void*)w17284, "surroundlife.js:127 function"},
{(const void*)w17333, "surroundlife.js:178 function"},
{(const void*)w17374, "surroundlife.js:209 function"},
{(const void*)w17433, "surround.js:73 function"},
{(const void*)w17612, "surround.js:288 function"},
{(const void*)w17734, "radio.js:18 db3"},
{(const void*)w17735, "radio.js:18 lim6"},
{(const void*)w17781, "announcer.js:48 function"},
{(const void*)w17849, "announcer.js:107 function"},
{(const void*)w17867, "announcer.js:126 function"},
{(const void*)w17978, "venue.js:66 grade"},
{(const void*)w17982, "venue.js:73 back"},
{(const void*)w18112, "tour.js:18 clamp27"},
{(const void*)w18120, "tour.js:27 function"},
{(const void*)w18157, "tour.js:86 guests"},
{(const void*)f18217, "tour.js:223 need3"},
{(const void*)w18231, "tilt.js:10 function"},
{(const void*)w18250, "hello.js:6 ease12"},
{(const void*)w18260, "hello.js:27 function"},
{(const void*)w18286, "hello.js:47 rest"},
{(const void*)w18331, "pad.js:43 function"},
{(const void*)w18424, "story.js:127 tease"},
{(const void*)w18542, "story.js:335 log"},
{(const void*)w18895, "career.js:501 function"},
{(const void*)w18943, "career.js:561 function"},
{(const void*)w19131, "career.js:1001 function"},
{(const void*)w19216, "career.js:1047 table"},
{(const void*)w19294, "careerrun.js:103 won"},
{(const void*)w19376, "shopcar.js:33 function"},
{(const void*)w19382, "shopcar.js:39 inside"},
{(const void*)w19393, "shopmarta.js:33 function"},
{(const void*)w19482, "shopunder.js:43 highFor"},
{(const void*)w19607, "shopollie.js:182 at"},
{(const void*)w19754, "shophome.js:74 key6"},
{(const void*)w19912, "shopshed.js:83 function"},
{(const void*)w19963, "shopshed.js:156 function"},
{(const void*)w19981, "shopshed.js:213 function"},
{(const void*)w20049, "shoplife.js:23 function"},
{(const void*)w20126, "shoplife.js:48 function"},
{(const void*)w20204, "shopsound.js:31 put7"},
{(const void*)w20233, "shop.js:14 function"},
{(const void*)w20300, "shop.js:92 function"},
{(const void*)w20371, "shopview.js:40 function"},
{(const void*)w20656, "firstevening.js:138 function"},
{(const void*)w20723, "tin.js:16 function"},
{(const void*)w20750, "tin.js:73 count"},
{(const void*)w20784, "tin.js:118 function"},
{(const void*)w20799, "lastweek.js:52 function"},
{(const void*)w20819, "lastweek.js:82 function"},
{(const void*)w20985, "weekcard.js:161 function"},
{(const void*)w20998, "weekcard.js:173 function"},
{(const void*)w21020, "weekcard.js:185 doomtruth"},
{(const void*)w21109, "storyart.js:63 back"},
{(const void*)w21142, "storyart.js:90 function"},
{(const void*)w21243, "storyart.js:136 holdline"},
{(const void*)w21268, "storyart.js:145 live"},
{(const void*)w21329, "storyart.js:185 function"},
{(const void*)w21423, "storyart.js:216 live"},
{(const void*)w21638, "careerview.js:192 function"},
{(const void*)w21720, "careerview.js:268 function"},
{(const void*)w22019, "main.js:410 sky"},
{(const void*)w22091, "main.js:480 level"},
{(const void*)w22103, "main.js:480 runs"},
{(const void*)endOf17, nullptr}};
extern const size_t PLACED17 = sizeof PLACES17 / sizeof(Place);
