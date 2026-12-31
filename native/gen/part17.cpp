#include "game.hpp"
// lit2 11845
Value f181(Value ctx_8945, Value L3_8946) { Globals& G = *now_; 
if ((!truthy(G.P3_491) || (!equal(get(ctx_8945, NM(344), SITE(1310)), Value(true)) && !instanceOf(ctx_8945, global(NM(345), SITE(1311)))))) {
return undefined;
}
if (truthy(G.c_493)) {
(void)f183();
}
(void)(G.c_493 = ctx_8945);
(void)(G.kx_501 = (G.ky_502 = Value(1.0)));
(void)({ const double t2005 = 0.0; set(G.stack_503, NM(55), Value(t2005), SITE(1312)); t2005; });
(void)(G.x0_494 = (G.y0_495 = Value(1000000000.0)));
(void)(G.x1_496 = (G.y1_497 = Value((-1000000000.0))));
(void)(G.off_499 = num((G.n_500 = Value(0.0))));
Value q2_8947 = ({ const Value t2008 = ({ const Value t2006 = get(L3_8946, NM(247), SITE(1313)); ({ const Value t2007[] = {Value(function(w182, "", 1, {}, 2))}; invoke(t2006, NM(16), SITE(1314), t2007, uint32_t(1)); }); }); ({ const Value t2009[] = {TX(1)}; invoke(t2008, NM(17), SITE(1315), t2009, uint32_t(1)); }); }); double l_8948 = ({ const double t2011 = ({ Value t2010 = get(L3_8946, NM(7), SITE(1316)); Jhypot(num(t2010), num(get(L3_8946, NM(8), SITE(1317)))); }); truthy(t2011) ? t2011 : 1.0; });
(void)(G.S4_498 = made(SHAPE(25), {Value((num(get(L3_8946, NM(7), SITE(1318))) / l_8948)), Value((num(get(L3_8946, NM(8), SITE(1319))) / l_8948)), get(L3_8946, NM(331), SITE(1320)), Value((less(get(L3_8946, NM(230), SITE(1321)), Value(0.25), 1) ? 150.0 : 256.0)), glue({TX(112), q2_8947, TX(1), ({ const Value t2012 = get(L3_8946, NM(134), SITE(1322)); ({ const Value t2013[] = {Value(3.0)}; invoke(t2012, NM(201), SITE(1323), t2013, uint32_t(1)); }); }), TX(22)}), glue({TX(112), q2_8947, TX(1), ({ const Value t2014 = Value((num(get(L3_8946, NM(134), SITE(1324))) * 0.25)); ({ const Value t2015[] = {Value(3.0)}; invoke(t2014, NM(201), SITE(1325), t2015, uint32_t(1)); }); }), TX(22)}), TX(144), glue({TX(145), ({ const Value t2016 = get(L3_8946, NM(346), SITE(1326)); ({ const Value t2017[] = {Value(3.0)}; invoke(t2016, NM(201), SITE(1327), t2017, uint32_t(1)); }); }), TX(22)})}));
if (equal(get(ctx_8945, NM(344), SITE(1328)), Value(true))) {
{
(void)({ const Value t2018 = global(NM(347), SITE(1329)); ({ const Value t2019[] = {ctx_8945, get(G.S4_498, NM(7), SITE(1330)), get(G.S4_498, NM(8), SITE(1331)), get(G.S4_498, NM(331), SITE(1332)), get(G.S4_498, NM(245), SITE(1333)), get(G.S4_498, NM(340), SITE(1334)), get(G.S4_498, NM(341), SITE(1335)), get(G.S4_498, NM(342), SITE(1336)), get(G.S4_498, NM(343), SITE(1337))}; invoke(t2018, NM(81), SITE(1338), t2019, uint32_t(9)); }); });
return undefined;
}
}
for (Walk t2020(G.NAMES2_492); t2020.next();) { Value k_8950 = t2020.now();
(void)({ const Value t2021 = element(G.OWN2_523, k_8950); put(ctx_8945, k_8950, t2021); t2021; });
}
return undefined;
}
// function 20378
Value w322(const Call& c) { (void)c;     Value q2_10139 = c[0]; 
return Value((((equal(get(q2_10139, NM(57), SITE(2919)), TX(48)) || equal(get(q2_10139, NM(57), SITE(2920)), TX(83))) || equal(get(q2_10139, NM(57), SITE(2921)), TX(49))) || equal(get(q2_10139, NM(57), SITE(2922)), TX(223))));
}
// z 21040
Value w474(const Call& c) { Globals& G = *now_; (void)c;   const Value across3_10188 = c.fn->held_()[0]; Box* find2_10181 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_10180 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_10150 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_10144 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_10140 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_10158 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_10152 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_10176 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* land2_10142 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* REG_10143 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value s2_10797 = c[0]; Value at16_10798 = c[1]; Value t5661 = c[2]; if (t5661.undef()) t5661 = Value(1.0); Value dir_10799 = t5661; 
return ({ const Value t5662[] = {f443(s2_10797, find2_10181, here3_10180, journeys9_10150, JOURNEYS_10144, seed2_10140, N8_10158, chapters_10152, build9_10176, land2_10142, REG_10143), at16_10798, dir_10799}; call(G.zOf_272, undefined, t5662, uint32_t(3)); });
}
// function 23358
Value w554(const Call& c) { (void)c;     Value a2_11575 = c[0]; Value b_11576 = c[1]; 
return add(a2_11575, b_11576);
}
// function 26197
Value w601(const Call& c) { (void)c;     Value t_11949 = c[0]; 
return ({ const Value t7580 = t_11949; invoke(t7580, NM(615), SITE(4766), nullptr, uint32_t(0)); });
}
// through 27130
Value f665(Value sp_12319, double r_12320, Value blur3_12321, double turn6_12322, Value ctx_12044, Value tone3_12062, double u_12070, Value base10_12072, Value lv_12057, double fin2_12059, Value P16_12061) { Globals& G = *now_; 
Value m3_12323 = get(sp_12319, NM(633), SITE(5831)); Value line9_12327 = TX(483); bool fine_12328 = ((r_12320 * u_12070) > G.NEAR_960);

if (truthy(blur3_12321)) {
{
(void)({ const Value t8886 = ctx_12044; invoke(t8886, NM(186), SITE(5832), nullptr, uint32_t(0)); });
(void)({ const Value t8887 = ctx_12044; ({ const Value t8888[] = {Value(0.0), Value(0.0), Value((r_12320 - num(get(m3_12323, NM(233), SITE(5833))))), Value(0.0), Value(G.TAU12_961)}; invoke(t8887, NM(202), SITE(5834), t8888, uint32_t(5)); }); });
(void)({ const Value t8890 = ({ const Value t8889[] = {(truthy(get(m3_12323, NM(634), SITE(5835))) ? TX(503) : f677(P16_12061))}; call(tone3_12062, undefined, t8889, uint32_t(1)); }); set(ctx_12044, NM(27), t8890, SITE(5836)); t8890; });
(void)({ const double t8891 = ((num(base10_12072) * (truthy(get(m3_12323, NM(634), SITE(5837))) ? 0.16 : 0.42)) * num(blur3_12321)); set(ctx_12044, NM(30), Value(t8891), SITE(5838)); t8891; });
(void)({ const Value t8892 = ctx_12044; invoke(t8892, NM(188), SITE(5839), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t8893 = get(m3_12323, NM(267), SITE(5840)); !truthy(t8893) ? t8893 : Value(!truthy(element(get(m3_12323, NM(267), SITE(5841)), 2.0))); }))) {
(void)f670(m3_12323, fine_12328, base10_12072, ctx_12044, line9_12327, lv_12057, tone3_12062, fin2_12059, blur3_12321, turn6_12322, u_12070);
}
if (truthy(get(m3_12323, NM(634), SITE(5842)))) {
{
(void)({ const Value t8894 = ctx_12044; invoke(t8894, NM(35), SITE(5843), nullptr, uint32_t(0)); });
(void)({ const Value t8895 = ctx_12044; ({ const Value t8896[] = {Value(r_12320), Value(r_12320)}; invoke(t8895, NM(182), SITE(5844), t8896, uint32_t(2)); }); });
(void)({ const Value t8898 = ({ const Value t8897[] = {TX(504)}; call(tone3_12062, undefined, t8897, uint32_t(1)); }); set(ctx_12044, NM(185), t8898, SITE(5845)); t8898; });
(void)({ const double t8900 = ({ double t8899 = (num(base10_12072) * (fine_12328 ? 0.95 : 0.7)); (t8899 * (1.0 - (num(blur3_12321) * 0.9))); }); set(ctx_12044, NM(30), Value(t8900), SITE(5846)); t8900; });
if (equal(lv_12057, Value(2.0))) {
{
(void)({ const Value t8902 = ({ const Value t8901[] = {TX(505)}; call(tone3_12062, undefined, t8901, uint32_t(1)); }); set(ctx_12044, NM(185), t8902, SITE(5847)); t8902; });
(void)({ const double t8903 = (Jmax(0.62, (1.1 / u_12070)) / r_12320); set(ctx_12044, NM(189), Value(t8903), SITE(5848)); t8903; });
(void)({ const Value t8904 = ctx_12044; ({ const Value t8905[] = {element(sp_12319, 0.0)}; invoke(t8904, NM(190), SITE(5849), t8905, uint32_t(1)); }); });
(void)({ const Value t8907 = ({ const Value t8906[] = {TX(504)}; call(tone3_12062, undefined, t8906, uint32_t(1)); }); set(ctx_12044, NM(185), t8907, SITE(5850)); t8907; });
}
}
(void)({ const double t8908 = (Jmax(0.3, (0.55 / u_12070)) / r_12320); set(ctx_12044, NM(189), Value(t8908), SITE(5851)); t8908; });
(void)({ const Value t8909 = ctx_12044; ({ const Value t8910[] = {element(sp_12319, (fine_12328 ? 0.0 : 1.0))}; invoke(t8909, NM(190), SITE(5852), t8910, uint32_t(1)); }); });
(void)({ const Value t8911 = ctx_12044; invoke(t8911, NM(40), SITE(5853), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t8912 = ctx_12044; invoke(t8912, NM(35), SITE(5854), nullptr, uint32_t(0)); });
(void)({ const Value t8913 = ctx_12044; ({ const Value t8914[] = {Value(r_12320), Value(r_12320)}; invoke(t8913, NM(182), SITE(5855), t8914, uint32_t(2)); }); });
(void)({ const Value t8917 = f668(listed({({ const Value t8915[] = {f677(P16_12061), TX(400), Value(0.3)}; call(G.mix4_994, undefined, t8915, uint32_t(3)); }), f677(P16_12061), ({ const Value t8916[] = {f677(P16_12061), TX(453), Value(0.35)}; call(G.mix4_994, undefined, t8916, uint32_t(3)); })}), Value(1.0), ctx_12044, tone3_12062); set(ctx_12044, NM(27), t8917, SITE(5856)); t8917; });
(void)({ const double t8918 = (num(base10_12072) * (1.0 - (num(blur3_12321) * 0.85))); set(ctx_12044, NM(30), Value(t8918), SITE(5857)); t8918; });
(void)({ const Value t8919 = ctx_12044; ({ const Value t8920[] = {get(m3_12323, NM(635), SITE(5858)), TX(302)}; invoke(t8919, NM(188), SITE(5859), t8920, uint32_t(2)); }); });
(void)({ const Value t8923 = (less(({ const Value t8922[] = {f677(P16_12061)}; call(G.lumOf_1004, undefined, t8922, uint32_t(1)); }), Value(0.2), 0) ? ({ const Value t8921[] = {TX(506)}; call(tone3_12062, undefined, t8921, uint32_t(1)); }) : line9_12327); set(ctx_12044, NM(185), t8923, SITE(5860)); t8923; });
(void)({ const double t8924 = ((equal(lv_12057, Value(2.0)) ? 0.8 : 0.6) / (u_12070 * r_12320)); set(ctx_12044, NM(189), Value(t8924), SITE(5861)); t8924; });
(void)({ const double t8926 = ({ double t8925 = (num(base10_12072) * 0.8); (t8925 * (1.0 - num(blur3_12321))); }); set(ctx_12044, NM(30), Value(t8926), SITE(5862)); t8926; });
(void)({ const Value t8927 = ctx_12044; ({ const Value t8928[] = {get(m3_12323, NM(635), SITE(5863))}; invoke(t8927, NM(190), SITE(5864), t8928, uint32_t(1)); }); });
(void)({ const Value t8929 = ctx_12044; invoke(t8929, NM(40), SITE(5865), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t8930 = get(m3_12323, NM(267), SITE(5866)); !truthy(t8930) ? t8930 : element(get(m3_12323, NM(267), SITE(5867)), 2.0); }))) {
(void)f670(m3_12323, fine_12328, base10_12072, ctx_12044, line9_12327, lv_12057, tone3_12062, fin2_12059, blur3_12321, turn6_12322, u_12070);
}
(void)f666(Value(function(w672, "", 0, {m3_12323, Value(r_12320), base10_12072, ctx_12044, lv_12057, tone3_12062, line9_12327, Value(fine_12328), P16_12061, Value(u_12070)}, 2)), ctx_12044, turn6_12322);
return undefined;
}
// bucket 33973
Value w823(const Call& c) { (void)c;   const Value area5_13365 = c.fn->held_()[0]; const Value x_13370 = c.fn->held_()[1]; const Value y_13371 = c.fn->held_()[2]; const Value tint4_13362 = c.fn->held_()[3]; const Value o_13368 = c.fn->held_()[4]; const Value line9_13363 = c.fn->held_()[5]; const Value c2_13359 = c.fn->held_()[6]; const Value w_13360 = c.fn->held_()[7];   
(void)({ const Value t11889[] = {listed({listed({Value((num(x_13370) - 0.13)), Value((num(y_13371) - 0.1))}), listed({add(x_13370, Value(0.15)), Value((num(y_13371) - 0.1))}), listed({add(x_13370, Value(0.11)), Value((num(y_13371) - 0.38))}), listed({Value((num(x_13370) - 0.09)), Value((num(y_13371) - 0.38))})}), ({ const Value t11890[] = {({ const Value t11891 = get(o_13368, NM(177), SITE(8087)); truthy(t11891) ? t11891 : TX(714); })}; call(tint4_13362, undefined, t11890, uint32_t(1)); })}; call(area5_13365, undefined, t11889, uint32_t(2)); });
(void)f797(listed({listed({Value((num(x_13370) - 0.13)), Value((num(y_13371) - 0.1))}), listed({x_13370, add(y_13371, Value(0.02))}), listed({add(x_13370, Value(0.15)), Value((num(y_13371) - 0.1))})}), 0.012, undefined, line9_13363, c2_13359, w_13360);
return undefined;
}
// balloon 34049
Value w846(const Call& c) { Globals& G = *now_; (void)c;   const Value time_13369 = c.fn->held_()[0]; const Value x_13370 = c.fn->held_()[1]; const Value y_13371 = c.fn->held_()[2]; const Value c2_13359 = c.fn->held_()[3]; const Value it_13372 = c.fn->held_()[4]; const Value tint4_13362 = c.fn->held_()[5]; const Value line9_13363 = c.fn->held_()[6]; const Value w_13360 = c.fn->held_()[7];   
double b_13415 = (0.08 * num(({ const Value t11967[] = {Value((num(time_13369) * 1.6))}; call(G.sin2_1211, undefined, t11967, uint32_t(1)); })));
(void)f797(listed({listed({x_13370, y_13371}), listed({add(add(x_13370, Value(0.05)), Value(b_13415)), add(y_13371, Value(0.8))})}), 0.008, undefined, line9_13363, c2_13359, w_13360);
(void)({ const Value t11968 = c2_13359; invoke(t11968, NM(186), SITE(8098), nullptr, uint32_t(0)); });
(void)({ const Value t11969 = c2_13359; ({ const Value t11970[] = {add(add(x_13370, Value(0.06)), Value((b_13415 * 1.3))), add(y_13371, Value(1.02)), Value(0.17), Value(0.22), Value(0.0), Value(0.0), Value(G.TAU16_1210)}; invoke(t11969, NM(187), SITE(8099), t11970, uint32_t(7)); }); });
(void)({ const Value t11971 = it_13372; set(c2_13359, NM(27), t11971, SITE(8100)); t11971; });
(void)({ const Value t11972 = c2_13359; invoke(t11972, NM(188), SITE(8101), nullptr, uint32_t(0)); });
(void)({ Value t11974 = listed({listed({add(x_13370, Value(b_13415)), add(y_13371, Value(1.12))}), listed({add(add(x_13370, Value(0.02)), Value(b_13415)), add(y_13371, Value(1.16))})}); f797(t11974, 0.02, ({ const Value t11973[] = {TX(734)}; call(tint4_13362, undefined, t11973, uint32_t(1)); }), line9_13363, c2_13359, w_13360); });
return undefined;
}
// basket 34116
Value w863(const Call& c) { (void)c;   const Value area5_13365 = c.fn->held_()[0]; const Value x_13370 = c.fn->held_()[1]; const Value y_13371 = c.fn->held_()[2]; const Value tint4_13362 = c.fn->held_()[3]; const Value disc_13366 = c.fn->held_()[4];   
(void)({ const Value t12043[] = {listed({listed({Value((num(x_13370) - 0.16)), add(y_13371, Value(0.04))}), listed({add(x_13370, Value(0.2)), add(y_13371, Value(0.04))}), listed({add(x_13370, Value(0.14)), Value((num(y_13371) - 0.14))}), listed({Value((num(x_13370) - 0.1)), Value((num(y_13371) - 0.14))})}), ({ const Value t12044[] = {TX(753)}; call(tint4_13362, undefined, t12044, uint32_t(1)); })}; call(area5_13365, undefined, t12043, uint32_t(2)); });
for (Walk t12045(listed({listed({Value((-0.08)), TX(754)}), listed({Value(0.02), TX(755)}), listed({Value(0.12), TX(756)})})); t12045.next();) { const Value t12046 = listOf(t12045.now()); Value a2_13420 = element(t12046, 0.0); Value q2_13421 = element(t12046, 1.0);
(void)({ const Value t12047[] = {add(x_13370, a2_13420), add(y_13371, Value(0.07)), Value(0.055), ({ const Value t12048[] = {q2_13421}; call(tint4_13362, undefined, t12048, uint32_t(1)); }), Value(false)}; call(disc_13366, undefined, t12047, uint32_t(5)); });
}
return undefined;
}
// sack 34200
Value w886(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_13359 = c.fn->held_()[0]; const Value S37_13367 = c.fn->held_()[1]; const Value tint4_13362 = c.fn->held_()[2]; const Value w_13360 = c.fn->held_()[3]; const Value line9_13363 = c.fn->held_()[4];   
(void)({ const Value t12169 = c2_13359; invoke(t12169, NM(186), SITE(8116), nullptr, uint32_t(0)); });
(void)({ const Value t12170 = c2_13359; ({ const Value t12171[] = {Value((num(element(S37_13367, 0.0)) - 0.2)), add(element(S37_13367, 1.0), Value(0.16)), Value(0.19), Value(0.3), Value(0.5), Value(0.0), Value(G.TAU16_1210)}; invoke(t12170, NM(187), SITE(8117), t12171, uint32_t(7)); }); });
(void)({ const Value t12173 = ({ const Value t12172[] = {TX(780)}; call(tint4_13362, undefined, t12172, uint32_t(1)); }); set(c2_13359, NM(27), t12173, SITE(8118)); t12173; });
(void)({ const Value t12174 = c2_13359; invoke(t12174, NM(188), SITE(8119), nullptr, uint32_t(0)); });
if (less(w_13360, Value(0.11), 0)) {
{
(void)({ const Value t12175 = line9_13363; set(c2_13359, NM(185), t12175, SITE(8120)); t12175; });
(void)({ const double t12176 = (0.8 * num(w_13360)); set(c2_13359, NM(189), Value(t12176), SITE(8121)); t12176; });
(void)({ const Value t12177 = c2_13359; invoke(t12177, NM(190), SITE(8122), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// shopBack 38920
Value f1055(Value K_14825, Value i_14826) { Globals& G = *now_; 
const Value t16903 = K_14825; needObject(t16903); Value c2_14827 = get(t16903, NM(167), SITE(11016)); Value world_14828 = get(t16903, NM(157), SITE(11017)); Value css12_14829 = get(t16903, NM(268), SITE(11018)); Value mixc17_14830 = get(t16903, NM(269), SITE(11019)); Value L3_14831 = get(t16903, NM(198), SITE(11020)); Value PX_14832 = get(t16903, NM(328), SITE(11021)); Value PY_14833 = get(t16903, NM(329), SITE(11022)); Value X02_14834 = get(t16903, NM(155), SITE(11023)); Value X12_14835 = get(t16903, NM(156), SITE(11024)); Value line9_14836 = get(t16903, NM(49), SITE(11025)); Value white2_14837 = get(t16903, NM(363), SITE(11026)); double a2_14838 = Jmax((({ Value t16904 = get(i_14826, NM(78), SITE(11027)); (num(t16904) - num(get(G.STOP_832, NM(139), SITE(11028)))); }) - 30.0), num(X02_14834)); double b_14839 = Jmin(num(add(({ Value t16905 = get(i_14826, NM(78), SITE(11029)); add(t16905, get(G.STOP_832, NM(139), SITE(11030))); }), Value(30.0))), num(X12_14835));
if ((b_14839 <= a2_14838)) {
return undefined;
}
Value XS_14840 = ({ const Value t16906 = K_14825; ({ const Value t16907[] = {Value(a2_14838), Value(b_14839), Value(3.0)}; invoke(t16906, NM(399), SITE(11031), t16907, uint32_t(3)); }); }); double n3_14841 = (num(lengthOf(XS_14840, SITE(11032))) - 1.0);
Value near13_14842 = Value(function(w1056, "near13", 1, {i_14826}, 2)); Value far7_14843 = Value(function(w1057, "far7", 1, {i_14826}, 2));
(void)f993(K_14825, i_14826, XS_14840);
Value tar5_14845 = ({ const Value t16908[] = {({ const Value t16909 = L3_14831; ({ const Value t16910[] = {({ const Value t16914 = ({ Value t16912; t16912 = ({ const Value t16913 = get(get(get(K_14825, NM(157), SITE(11033)), NM(79), SITE(11034)), NM(556), SITE(11035)); if (t16913.none()) goto L16911; get(t16913, NM(397), SITE(11036)); }); L16911: t16912; }); truthy(t16914) ? t16914 : listed({Value(104.0), Value(106.0), Value(107.0)}); })}; invoke(t16909, NM(302), SITE(11037), t16910, uint32_t(1)); }); }), get(get(K_14825, NM(198), SITE(11038)), NM(49), SITE(11039)), Value(0.08)}; call(mixc17_14830, undefined, t16908, uint32_t(3)); });
(void)({ const Value t16915 = c2_14827; invoke(t16915, NM(186), SITE(11040), nullptr, uint32_t(0)); });
(void)f1058(near13_14842, undefined, n3_14841, XS_14840, c2_14827, PX_14832, PY_14833, world_14828);
(void)f1058(far7_14843, Value(true), n3_14841, XS_14840, c2_14827, PX_14832, PY_14833, world_14828);
(void)({ const Value t16916 = c2_14827; invoke(t16916, NM(191), SITE(11041), nullptr, uint32_t(0)); });
(void)({ const Value t16921 = ({ const Value t16917[] = {(less(white2_14837, Value(0.3), 1) ? ({ const Value t16918[] = {tar5_14845, ({ const Value t16919 = L3_14831; ({ const Value t16920[] = {listed({Value(180.0), Value(188.0), Value(196.0)})}; invoke(t16919, NM(302), SITE(11042), t16920, uint32_t(1)); }); }), Value((0.25 * num(white2_14837)))}; call(mixc17_14830, undefined, t16918, uint32_t(3)); }) : tar5_14845)}; call(css12_14829, undefined, t16917, uint32_t(1)); }); set(c2_14827, NM(27), t16921, SITE(11043)); t16921; });
(void)({ const Value t16922 = c2_14827; invoke(t16922, NM(188), SITE(11044), nullptr, uint32_t(0)); });
if (less(get(get(K_14825, NM(158), SITE(11045)), NM(525), SITE(11046)), Value(0.05), 1)) {
{
(void)({ const Value t16925 = ({ const Value t16923[] = {({ const Value t16924[] = {get(L3_14831, NM(308), SITE(11047)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.1)}; call(mixc17_14830, undefined, t16924, uint32_t(3)); }), Value((0.24 * num(get(get(K_14825, NM(158), SITE(11048)), NM(525), SITE(11049)))))}; call(css12_14829, undefined, t16923, uint32_t(2)); }); set(c2_14827, NM(27), t16925, SITE(11050)); t16925; });
(void)({ const Value t16926 = c2_14827; invoke(t16926, NM(188), SITE(11051), nullptr, uint32_t(0)); });
}
}
Value mark2_14846 = ({ const Value t16927[] = {get(L3_14831, NM(49), SITE(11052)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.4)}; call(mixc17_14830, undefined, t16927, uint32_t(3)); });
(void)f1059(Value(function(w1060, "", 1, {near13_14842, i_14826}, 2)), 0.75, 1.4, c2_14827, n3_14841, XS_14840, PX_14832, PY_14833, world_14828, css12_14829, mark2_14846);
(void)f1059(Value(function(w1061, "", 1, {far7_14843, i_14826}, 2)), 0.45, 1.0, c2_14827, n3_14841, XS_14840, PX_14832, PY_14833, world_14828, css12_14829, mark2_14846);
Value slab3_14848 = Value(function(w1062, "slab3", 5, {X02_14834, X12_14835, c2_14827, PX_14832, PY_14833, world_14828, css12_14829}, 2));
(void)({ double t16931 = (num(get(i_14826, NM(78), SITE(11053))) - 17.0); Value t16932 = add(get(i_14826, NM(78), SITE(11054)), Value(17.0)); f1062(Value(t16931), t16932, Value(11.45), Value(23.9), ({ const Value t16928[] = {({ const Value t16929 = L3_14831; ({ const Value t16930[] = {listed({Value(134.0), Value(134.0), Value(130.0)})}; invoke(t16929, NM(302), SITE(11055), t16930, uint32_t(1)); }); }), get(L3_14831, NM(79), SITE(11056)), Value(0.1)}; call(mixc17_14830, undefined, t16928, uint32_t(3)); }), undefined, X02_14834, X12_14835, c2_14827, PX_14832, PY_14833, world_14828, css12_14829); });
if (less(get(L3_14831, NM(230), SITE(11057)), Value(0.01), 1)) {
{
(void)({ double t16933 = (num(get(i_14826, NM(78), SITE(11058))) - 19.0); Value t16934 = add(get(i_14826, NM(78), SITE(11059)), Value(19.0)); Value t16935 = listed({Value(255.0), Value(226.0), Value(178.0)}); f1062(Value(t16933), t16934, Value(13.9), Value(23.4), t16935, Value((0.2 * num(get(L3_14831, NM(230), SITE(11060))))), X02_14834, X12_14835, c2_14827, PX_14832, PY_14833, world_14828, css12_14829); });
(void)({ double t16936 = (num(get(i_14826, NM(78), SITE(11061))) - 19.0); Value t16937 = add(get(i_14826, NM(78), SITE(11062)), Value(19.0)); Value t16938 = listed({Value(255.0), Value(226.0), Value(178.0)}); f1062(Value(t16936), t16937, Value(11.45), Value(13.9), t16938, Value((0.1 * num(get(L3_14831, NM(230), SITE(11063))))), X02_14834, X12_14835, c2_14827, PX_14832, PY_14833, world_14828, css12_14829); });
}
}
(void)({ Value t16939 = listed({listed({Value(14.4), Value(1.0)}), listed({Value(21.4), Value(0.8)})}); f1063(K_14825, i_14826, slab3_14848, mark2_14846, t16939, listed({Value(12.9), Value(22.6)}), MISSING); });
{ double q2_14871 = 0.0;
for (; ({ double t16941 = q2_14871; less(Value(t16941), get(G.STOP_832, NM(1025), SITE(11064)), 0); }); (q2_14871 = (q2_14871 + 1.0))) {
{
Value X_14872 = ({ const Value t16942[] = {i_14826, Value(q2_14871)}; call(G.dockAt_838, undefined, t16942, uint32_t(2)); });
for (Walk t16943(listed({listed({Value(14.6), Value(14.75)}), listed({Value(17.05), Value(17.2)})})); t16943.next();) { const Value t16944 = listOf(t16943.now()); Value za_14873 = element(t16944, 0.0); Value zb_14874 = element(t16944, 1.0);
(void)({ double t16945 = (num(X_14872) - 2.7); f1062(Value(t16945), add(X_14872, Value(2.7)), za_14873, zb_14874, mark2_14846, Value(0.55), X02_14834, X12_14835, c2_14827, PX_14832, PY_14833, world_14828, css12_14829); });
}
}
} }
return undefined;
}
Value w1055(const Call& c) { (void)c;  return Value(f1055(c[0], c[1])); }
// boxes 38993
Value f1066(Value K_14901, Value i_14902, Value ink2_14903, Value level2_14904) { 
const Value t17026 = K_14901; needObject(t17026); Value c2_14905 = get(t17026, NM(167), SITE(11103)); Value world_14906 = get(t17026, NM(157), SITE(11104)); Value css12_14907 = get(t17026, NM(268), SITE(11105)); Value mixc17_14908 = get(t17026, NM(269), SITE(11106)); Value PX_14909 = get(t17026, NM(328), SITE(11107)); Value PY_14910 = get(t17026, NM(329), SITE(11108)); Value f3_14911 = get(t17026, NM(208), SITE(11109)); Value dz_14912 = get(t17026, NM(319), SITE(11110)); Value line9_14913 = get(t17026, NM(49), SITE(11111));
return Value(function(w1068, "", 1, {f3_14911, dz_14912, PX_14909, i_14902, PY_14910, K_14901, c2_14905, css12_14907, ink2_14903, mixc17_14908, line9_14913, level2_14904, world_14906}, 2));
}
// function 39846
Value w1131(const Call& c) { (void)c;   const Value K_15128 = c.fn->held_()[0];  Value q2_15196 = c[0]; 
return ({ Value t17677 = get(K_15128, NM(309), SITE(11547)); element(t17677, element(q2_15196, 0.0)); });
}
// function 40433
Value w1176(const Call& c) { (void)c;   const Value S37_15408 = c.fn->held_()[0];  Value a2_15410 = c[0]; Value i_15411 = c[1]; 
return ({ const Value t18578 = a2_15410; ({ const Value t18579[] = {add(Value((num(get(S37_15408, NM(7), SITE(12022))) - 1.5)), i_15411), get(S37_15408, NM(146), SITE(12023))}; invoke(t18578, NM(1065), SITE(12024), t18579, uint32_t(2)); }); });
}
// when 40475
Value w1183(const Call& c) { (void)c;     Value N8_15431 = c[0]; 
return Value((less(get(N8_15431, NM(298), SITE(12064)), Value(325.0), 1) || less(get(N8_15431, NM(298), SITE(12065)), Value(10.0), 0)));
}
// function 41502
static Sleeper g1362(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15793 = c[0]; 
Value b_15794 = ({ const Value t20875 = S37_15793; ({ const Value t20876[] = {({ Obj* t20877 = object(8); copyInto(t20877, ({ const Value t20878 = S37_15793; ({ const Value t20879[] = {TX(1236)}; invoke(t20878, NM(700), SITE(13566), t20879, uint32_t(1)); }); })); t20877->put(NM(101), TX(1460)); t20877->put(NM(107), TX(1460)); t20877->put(NM(104), Value(1.1)); t20877->put(NM(103), Value(0.0)); t20877->put(NM(113), Value(0.0)); t20877->put(NM(826), Value(0.0)); t20877->put(NM(807), TX(1460)); Value{t20877}; }), TX(13)}; invoke(t20875, NM(1067), SITE(13567), t20876, uint32_t(2)); }); }); Value g_15795 = ({ const Value t20880 = S37_15793; ({ const Value t20881[] = {TX(1262), TX(13)}; invoke(t20880, NM(1067), SITE(13568), t20881, uint32_t(2)); }); }); Value l_15796 = ({ const Value t20882[] = {S37_15793, listed({TX(1262), TX(1236), TX(40), TX(1062)}), Value(4.0), TX(13)}; call(G.group3_1497, undefined, t20882, uint32_t(4)); });
(void)({ const Value t20883 = l_15796; ({ const Value t20884[] = {Value(function(w1363, "", 1, {}, 2))}; invoke(t20883, NM(21), SITE(13569), t20884, uint32_t(1)); }); });
(void)({ const Value t20885 = TX(1461); set(b_15794, NM(58), t20885, SITE(13570)); t20885; });
(void)(co_await Each{({ const Value t20886 = S37_15793; ({ Arr* t20887 = array(3); t20887->push(({ const Value t20888 = g_15795; ({ const Value t20889[] = {add(get(S37_15793, NM(7), SITE(13571)), Value(0.4)), get(S37_15793, NM(146), SITE(13572))}; invoke(t20888, NM(1065), SITE(13573), t20889, uint32_t(2)); }); })); t20887->push(({ const Value t20890 = b_15794; ({ const Value t20891[] = {Value((num(get(S37_15793, NM(7), SITE(13574))) - 0.3)), get(S37_15793, NM(146), SITE(13575))}; invoke(t20890, NM(1065), SITE(13576), t20891, uint32_t(2)); }); })); spread(t20887, ({ const Value t20892 = l_15796; ({ const Value t20893[] = {Value(function(w1364, "", 2, {S37_15793}, 2))}; invoke(t20892, NM(16), SITE(13577), t20893, uint32_t(1)); }); })); const Value t20887r = invoke(t20886, NM(305), SITE(13578), t20887->a, uint32_t(t20887->n)); keep(t20887); t20887r; }); })});
(void)({ const double t20894 = (-1.0); set(g_15795, NM(152), Value(t20894), SITE(13579)); t20894; });
(void)({ const double t20895 = 1.0; set(b_15794, NM(152), Value(t20895), SITE(13580)); t20895; });
(void)(co_await Each{({ const Value t20896 = S37_15793; ({ Arr* t20897 = array(3); t20897->push(({ const Value t20898 = b_15794; ({ const Value t20899[] = {TX(1462), Value(3.0)}; invoke(t20898, NM(1069), SITE(13581), t20899, uint32_t(2)); }); })); t20897->push(({ const Value t20900 = g_15795; ({ const Value t20901[] = {TX(1462), Value(3.0)}; invoke(t20900, NM(1069), SITE(13582), t20901, uint32_t(2)); }); })); spread(t20897, ({ const Value t20902 = l_15796; ({ const Value t20903[] = {Value(function(w1365, "", 1, {}, 2))}; invoke(t20902, NM(16), SITE(13583), t20903, uint32_t(1)); }); })); const Value t20897r = invoke(t20896, NM(305), SITE(13584), t20897->a, uint32_t(t20897->n)); keep(t20897); t20897r; }); })});
(void)({ const Value t20904 = S37_15793; ({ const Value t20905[] = {TX(1130), Value((-14.0)), element(l_15796, 0.0)}; invoke(t20904, NM(1051), SITE(13585), t20905, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20906 = S37_15793; ({ Arr* t20907 = array(3); t20907->push(({ const Value t20908 = b_15794; ({ const Value t20909[] = {TX(1322), Value(6.0)}; invoke(t20908, NM(1069), SITE(13586), t20909, uint32_t(2)); }); })); t20907->push(({ const Value t20910 = g_15795; ({ const Value t20911[] = {TX(1322), Value(6.0)}; invoke(t20910, NM(1069), SITE(13587), t20911, uint32_t(2)); }); })); spread(t20907, ({ const Value t20912 = l_15796; ({ const Value t20913[] = {Value(function(w1366, "", 1, {}, 2))}; invoke(t20912, NM(16), SITE(13588), t20913, uint32_t(1)); }); })); const Value t20907r = invoke(t20906, NM(305), SITE(13589), t20907->a, uint32_t(t20907->n)); keep(t20907); t20907r; }); })});
(void)({ const double t20914 = (-1.0); set(b_15794, NM(152), Value(t20914), SITE(13590)); t20914; });
(void)(co_await Each{({ const Value t20915 = S37_15793; ({ Arr* t20916 = array(2); t20916->push(({ const Value t20917 = b_15794; ({ const Value t20918[] = {TX(1284), Value(1.4)}; invoke(t20917, NM(1069), SITE(13591), t20918, uint32_t(2)); }); })); spread(t20916, ({ const Value t20919 = l_15796; ({ const Value t20920[] = {Value(function(w1367, "", 1, {}, 2))}; invoke(t20919, NM(16), SITE(13592), t20920, uint32_t(1)); }); })); const Value t20916r = invoke(t20915, NM(305), SITE(13593), t20916->a, uint32_t(t20916->n)); keep(t20916); t20916r; }); })});
(void)({ const Value t20921 = ({ 0.0; undefined; }); set(b_15794, NM(58), t20921, SITE(13594)); t20921; });
(void)({ const Value t20922 = TX(1461); set(element(l_15796, 1.0), NM(58), t20922, SITE(13595)); t20922; });
(void)(co_await Each{({ const Value t20923 = element(l_15796, 1.0); ({ const Value t20924[] = {TX(1130), Value(2.4)}; invoke(t20923, NM(1069), SITE(13596), t20924, uint32_t(2)); }); })});
(void)({ const Value t20925 = S37_15793; ({ const Value t20926[] = {TX(1383), Value((-18.0)), element(l_15796, 1.0)}; invoke(t20925, NM(1051), SITE(13597), t20926, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20927 = S37_15793; ({ Arr* t20928 = array(1); spread(t20928, ({ const Value t20930 = ({ Arr* t20929 = array(3); t20929->push(b_15794); t20929->push(g_15795); spread(t20929, l_15796); Value{t20929}; }); ({ const Value t20931[] = {Value(function(w1368, "", 1, {}, 2))}; invoke(t20930, NM(16), SITE(13598), t20931, uint32_t(1)); }); })); const Value t20928r = invoke(t20927, NM(305), SITE(13599), t20928->a, uint32_t(t20928->n)); keep(t20928); t20928r; }); })});
co_return undefined;
}
Value w1362(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1362(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41801
Value w1398(const Call& c) { (void)c;     Value a2_15885 = c[0]; 
(void)({ const Value t21616 = TX(817); set(a2_15885, NM(151), t21616, SITE(14062)); t21616; });
(void)({ const Value t21617 = TX(817); set(a2_15885, NM(492), t21617, SITE(14063)); t21617; });
return undefined;
}
// function 41978
Value w1430(const Call& c) { (void)c;     Value a2_15945 = c[0]; 
(void)({ const double t22001 = 1.0; set(a2_15945, NM(152), Value(t22001), SITE(14346)); t22001; });
(void)({ const Value t22003 = ({ const Value t22002 = TX(378); set(a2_15945, NM(492), t22002, SITE(14347)); t22002; }); set(a2_15945, NM(151), t22003, SITE(14348)); t22003; });
(void)({ const Value t22004 = ({ 0.0; undefined; }); set(a2_15945, NM(58), t22004, SITE(14349)); t22004; });
return undefined;
}
// function 43705
Value w1615(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_16445 = c.fn->held_()[0]; const Value at15_16451 = c.fn->held_()[1];  Value a2_16452 = c[0]; Value i_16453 = c[1]; 
return ({ const Value t25587[] = {S37_16445, a2_16452, add(at15_16451, Value(((num(i_16453) - 1.0) * 0.9))), ({ const Value t25588 = S37_16445; ({ const Value t25589[] = {Value(0.3), Value(0.6)}; invoke(t25588, NM(153), SITE(16698), t25589, uint32_t(2)); }); })}; call(G.leap_6646, undefined, t25587, uint32_t(4)); });
}
// heap5 55721
double f1916(Value X_18679, Value sd_18476) { Globals& G = *now_; 
return ({ double t31274 = (0.16 + (0.55 * Jmax(0.0, num(({ const Value t31272[] = {sd_18476, Value(1080.0), Value((num(X_18679) / 4.3))}; call(G.noise_261, undefined, t31272, uint32_t(3)); }))))); (t31274 + (0.16 * Jmax(0.0, num(({ const Value t31273[] = {sd_18476, Value(1081.0), Value((num(X_18679) / 1.3))}; call(G.noise_261, undefined, t31273, uint32_t(3)); }))))); });
}
// function 55797
Value w1925(const Call& c) { (void)c;   const Value c2_18686 = c.fn->held_()[0];  Value p_18785 = c[0]; Value x_18786 = c[1]; Value y_18787 = c[2]; Value k_18788 = c[3]; 
if (equal(get(p_18785, NM(87), SITE(20419)), TX(1845))) {
(void)f1923(p_18785, x_18786, y_18787, k_18788, (0.05 * num(k_18788)), 1.0, c2_18686);
}
return undefined;
}
// function 55847
Value w1931(const Call& c) { (void)c;   const Value o_18685 = c.fn->held_()[0]; const Value c2_18686 = c.fn->held_()[1];  Value p_18823 = c[0]; Value x_18824 = c[1]; Value y_18825 = c[2]; Value k_18826 = c[3]; 
if (equal(get(p_18823, NM(87), SITE(20451)), TX(275))) {
(void)f1929(p_18823, x_18824, y_18825, k_18826, true, o_18685, c2_18686);
}
return undefined;
}
// function 56121
Value w1938(const Call& c) { (void)c;     Value q2_18872 = c[0]; 
return Value(!equal(get(get(q2_18872, NM(87), SITE(20678)), NM(57), SITE(20679)), TX(29)));
}
// strong 56355
double f1974(Value p_19108) { 
return (0.36 + (0.64 * num(p_19108)));
}
// function 56488
Value w2017(const Call& c) { (void)c;   const Value Q6_19074 = c.fn->held_()[0];  Value i_19232 = c[0]; 
return Value(f2014(element(Q6_19074, i_19232)));
}
// one9 56587
Value f2035(Value X02_19306, Value X12_19307, Value z0_19308, Value z1_19309, Value c2_19297, Value PX_19298, Value PY_19299, Value H6_19304) { 
(void)({ const Value t32240 = c2_19297; ({ const Value t32241[] = {({ const Value t32242[] = {X02_19306, z0_19308}; call(PX_19298, undefined, t32242, uint32_t(2)); }), ({ const Value t32243[] = {({ const Value t32244[] = {X02_19306}; call(H6_19304, undefined, t32244, uint32_t(1)); }), z0_19308}; call(PY_19299, undefined, t32243, uint32_t(2)); })}; invoke(t32240, NM(193), SITE(21038), t32241, uint32_t(2)); }); });
(void)({ const Value t32245 = c2_19297; ({ const Value t32246[] = {({ const Value t32247[] = {X12_19307, z0_19308}; call(PX_19298, undefined, t32247, uint32_t(2)); }), ({ const Value t32248[] = {({ const Value t32249[] = {X12_19307}; call(H6_19304, undefined, t32249, uint32_t(1)); }), z0_19308}; call(PY_19299, undefined, t32248, uint32_t(2)); })}; invoke(t32245, NM(192), SITE(21039), t32246, uint32_t(2)); }); });
(void)({ const Value t32250 = c2_19297; ({ const Value t32251[] = {({ const Value t32252[] = {X12_19307, z1_19309}; call(PX_19298, undefined, t32252, uint32_t(2)); }), ({ const Value t32253[] = {({ const Value t32254[] = {X12_19307}; call(H6_19304, undefined, t32254, uint32_t(1)); }), z1_19309}; call(PY_19299, undefined, t32253, uint32_t(2)); })}; invoke(t32250, NM(192), SITE(21040), t32251, uint32_t(2)); }); });
(void)({ const Value t32255 = c2_19297; ({ const Value t32256[] = {({ const Value t32257[] = {X02_19306, z1_19309}; call(PX_19298, undefined, t32257, uint32_t(2)); }), ({ const Value t32258[] = {({ const Value t32259[] = {X02_19306}; call(H6_19304, undefined, t32259, uint32_t(1)); }), z1_19309}; call(PY_19299, undefined, t32258, uint32_t(2)); })}; invoke(t32255, NM(192), SITE(21041), t32256, uint32_t(2)); }); });
(void)({ const Value t32260 = c2_19297; invoke(t32260, NM(191), SITE(21042), nullptr, uint32_t(0)); });
return undefined;
}
// function 57081
Value w2050(const Call& c) { Globals& G = *now_; (void)c;   const Value co__19471 = c.fn->held_()[0];  Value u_19628 = c[0]; 
return ({ Arr* t32965 = array(1); spread(t32965, f2048((({ double t32968 = Jround(({ Value t32967 = ({ const Value t32966[] = {u_19628}; call(G.clamp4_256, undefined, t32966, uint32_t(1)); }); (num(t32967) * (G.TX_1946 - 1.0)); })); (t32968 * num(G.NV_1920)); }) * 3.0), Value(0.8), co__19471)); const Value t32965r = call(G.rgb5_1927, undefined, t32965->a, uint32_t(t32965->n)); keep(t32965); t32965r; });
}
// function 60228
Value w2200(const Call& c) { (void)c;     Value w2_21127 = c[0]; 
return get(w2_21127, NM(233), SITE(23676));
}
// little_ 60903
Value f2237(Value q2_21424, Box* f3_19956, Box* dz_19948, Box* PX_19971, Box* PY_19972, Value world_19937, Box* land2_19953, Box* line9_20031, Box* airy2_20033, Box* tone3_20035, Box* L3_19992, Box* c2_19935, Box* SOFT9_19995, Box* herd_20150, Box* time_19950, Box* here3_19963, Box* dust2_20151, Box* veh_20192, Box* turn6_19952, Box* white2_19986, Box* blinkOn_20152, Box* folk3_20146, Box* looks_20145, Box* RG_19949, Box* v_19945, Box* s2_19958, Box* frost_20025, Box* LEAFS2_20020, Box* stroll2_20147, Value st4_19938, Box* carX_19966, Box* yh_19968, Box* H0_19965, Box* keep4_20046, Box* big4_20039, Box* sunX_19977, Box* view10_19973, Box* along3_20153, Box* inTunnel_20052, Value box10_19936, Box* right_19970, Box* vel_19944, Box* k_19955, Box* bot_19969, Box* X02_20070, Box* X12_20071, Box* pale2_20030, Box* here__19990, Box* sky2_19974, Box* lamps3_20005, Box* lampK_20002, Box* glare2_20009, Box* thick_20011, Box* win3_20014, Box* hour_20010, Box* dew_20038, Box* doy_19981, Box* sunEl_19975, Box* bare6_19983, Box* autumn2_19982, Box* snow2_19984, Box* ra_19987, Box* rb_19988, Box* rt_19989, Box* now4_20017, Box* own9_19943, Box* len2_19954, Box* water5_20051, Box* seaNow_20060, Box* FARS2_20065, Box* motor_20066, Box* across3_20111, Box* dry6_20026, Box* ground5_20028, Box* rock3_20029, Box* smear_20036, Box* ride6_20190, Box* lives_20142, Box* animal_20148, Box* headlamp_20194, Box* near13_20079, Box* clearOf_20086, Box* kit__20042, Box* WX_19993, Box* note2_20040, Box* rests_19939, Box* gone__19951, Box* snowy7_20024, Box* mo_19942, Box* need3_20000, Box* facing_19979, Box* w_19940) { Globals& G = *now_; 
const Value t37841 = q2_21424; needObject(t37841); Value z_21425 = get(t37841, NM(146), SITE(24214)); Value r_21426 = get(t37841, NM(165), SITE(24215)); Value name_21427 = get(t37841, NM(65), SITE(24216)); double m3_21428 = (num(f3_19956->v) / num(add(z_21425, dz_19948->v))); Value X_21429 = get(q2_21424, NM(78), SITE(24217)); Value at15_21430 = Value(function(w2238, "at15", 1, {Value(reinterpret_cast<uint64_t>(PX_19971), 0), z_21425, Value(reinterpret_cast<uint64_t>(PY_19972), 0), world_19937, Value(reinterpret_cast<uint64_t>(land2_19953), 0), Value(reinterpret_cast<uint64_t>(carX_19966), 0), Value(reinterpret_cast<uint64_t>(s2_19958), 0), Value(reinterpret_cast<uint64_t>(f3_19956), 0), Value(reinterpret_cast<uint64_t>(dz_19948), 0), Value(reinterpret_cast<uint64_t>(yh_19968), 0), Value(reinterpret_cast<uint64_t>(H0_19965), 0)}, 2)); Value ink2_21431 = ({ const Value t37842[] = {line9_20031->v, Value((0.66 * (1.0 - (f2384(z_21425, st4_19938, here3_19963) * 0.8))))}; call(G.css2_1915, undefined, t37842, uint32_t(2)); }); Value fill_21432 = Value(function(w2239, "fill", 1, {Value(reinterpret_cast<uint64_t>(tone3_20035), 0), z_21425, Value(reinterpret_cast<uint64_t>(L3_19992), 0), Value(reinterpret_cast<uint64_t>(ground5_20028), 0), Value(reinterpret_cast<uint64_t>(airy2_20033), 0), st4_19938, Value(reinterpret_cast<uint64_t>(here3_19963), 0)}, 2)); const Value t37844 = listOf((truthy(({ const bool t37843 = less(z_21425, Value(52.0), 3); !t37843 ? Value(t37843) : element(G.SPAN2_2022, name_21427); })) ? listed({f2365(X_21429, z_21425, carX_19966, s2_19958, f3_19956, dz_19948), Value((f2366(f2213(name_21427, X_21429, z_21425, st4_19938, land2_19953), z_21425, yh_19968, H0_19965, f3_19956, dz_19948) + 1.0))}) : f2238(X_21429, PX_19971, z_21425, PY_19972, world_19937, land2_19953, carX_19966, s2_19958, f3_19956, dz_19948, yh_19968, H0_19965))); Value x_21433 = element(t37844, 0.0); Value y_21434 = element(t37844, 1.0);
(void)({ const Value t37845 = c2_19935->v; invoke(t37845, NM(35), SITE(24218), nullptr, uint32_t(0)); });
Value shade8_21435 = Value(function(w2240, "shade8", 3, {Value(reinterpret_cast<uint64_t>(L3_19992), 0), Value(reinterpret_cast<uint64_t>(SOFT9_19995), 0), Value(reinterpret_cast<uint64_t>(c2_19935), 0), Value(m3_21428)}, 2)); Value put7_21436 = Value(function(w2241, "put7", 4, {Value(reinterpret_cast<uint64_t>(c2_19935), 0), Value(m3_21428), ink2_21431, fill_21432, Value(reinterpret_cast<uint64_t>(tone3_20035), 0), z_21425, Value(reinterpret_cast<uint64_t>(L3_19992), 0), Value(reinterpret_cast<uint64_t>(ground5_20028), 0), Value(reinterpret_cast<uint64_t>(airy2_20033), 0), st4_19938, Value(reinterpret_cast<uint64_t>(here3_19963), 0)}, 2)); Value field4_21437 = Value(function(w2242, "field4", 1, {z_21425, world_19937, Value(reinterpret_cast<uint64_t>(land2_19953), 0)}, 2)); Value own10_21438 = ({ Value t37847; t37847 = ({ const Value t37848 = get(get(world_19937, NM(79), SITE(24219)), NM(1475), SITE(24220)); if (t37848.none()) goto L37846; element(t37848, name_21427); }); L37846: t37847; });
if (truthy(own10_21438)) {
(void)({ const Value t37849[] = {f2388(st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, c2_19935, box10_19936, right_19970, world_19937, land2_19953, s2_19958, v_19945, vel_19944, f3_19956, k_19955, dz_19948, PX_19971, PY_19972, H0_19965, yh_19968, bot_19969, X02_20070, X12_20071, L3_19992, line9_20031, pale2_20030, white2_19986, here3_19963, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042), q2_21424, made(SHAPE(420), {x_21433, y_21434, Value(m3_21428), X_21429, z_21425, r_21426, at15_21430, ink2_21431, fill_21432, shade8_21435, put7_21436, field4_21437})}; call(own10_21438, undefined, t37849, uint32_t(3)); });
} else {
if (equal(name_21427, TX(1895))) {
{
double n3_21453 = double(i32((4.0 + (num(({ const Value t37850[] = {Value(1.0)}; call(r_21426, undefined, t37850, uint32_t(1)); })) * 6.0))) | i32(0.0));
{ double j_21454 = 0.0;
for (; (j_21454 < n3_21453); (j_21454 = (j_21454 + 1.0))) {
{
const Value t37854 = listOf(f2238(({ Value t37853 = add(X_21429, Value(((j_21454 - (n3_21453 / 2.0)) * 7.0))); add(t37853, Value((4.0 * num(({ const Value t37852[] = {Value(971.0), Value(j_21454), get(q2_21424, NM(148), SITE(24221))}; call(G.hash_260, undefined, t37852, uint32_t(3)); }))))); }), PX_19971, z_21425, PY_19972, world_19937, land2_19953, carX_19966, s2_19958, f3_19956, dz_19948, yh_19968, H0_19965)); Value x12_21455 = element(t37854, 0.0); Value y12_21456 = element(t37854, 1.0);
bool side7_21457 = less(({ const Value t37855[] = {Value(972.0), Value(j_21454), get(q2_21424, NM(148), SITE(24222))}; call(G.hash_260, undefined, t37855, uint32_t(3)); }), Value(0.45), 0); Value straw3_21458 = ({ Value t37856 = listed({listed({Value(182.0), Value(158.0), Value(98.0)}), listed({Value(170.0), Value(146.0), Value(88.0)})}); element(t37856, double(i32(j_21454) & i32(1.0))); });
(void)f2240(x12_21455, y12_21456, Value((side7_21457 ? 0.75 : 0.7)), L3_19992, SOFT9_19995, c2_19935, m3_21428);
(void)f2241((side7_21457 ? TX(1896) : TX(1897)), x12_21455, y12_21456, straw3_21458, undefined, c2_19935, m3_21428, ink2_21431, fill_21432, tone3_20035, z_21425, L3_19992, ground5_20028, airy2_20033, st4_19938, here3_19963);
}
} }
}
} else {
if (truthy(element(G.HERD_2032, name_21427))) {
(void)f2253(q2_21424, name_21427, undefined, L3_19992, c2_19935, WX_19993, here3_19963, time_19950, s2_19958, v_19945, land2_19953, animal_20148, lampK_20002, glare2_20009, PX_19971, PY_19972, f3_19956, dz_19948, note2_20040, box10_19936, right_19970, world_19937, tone3_20035, airy2_20033, line9_20031, carX_19966, yh_19968, H0_19965, st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, vel_19944, k_19955, bot_19969, X02_20070, X12_20071, pale2_20030, white2_19986, here__19990, sky2_19974, lamps3_20005, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, across3_20111, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042);
} else {
if (equal(name_21427, TX(1898))) {
{
double T6_21459 = 66.0; double u_21460 = Jmod(num(({ double t37858 = (num(time_19950->v) / T6_21459); add(Value(t37858), ({ const Value t37857[] = {Value(1.0)}; call(r_21426, undefined, t37857, uint32_t(1)); })); })), 2.0); double on13_21461 = ((u_21460 < 1.0) ? u_21460 : (2.0 - u_21460)); double dir_21462 = ((u_21460 < 1.0) ? 1.0 : (-1.0)); double X13_21463 = ((num(X_21429) - 90.0) + (180.0 * on13_21461));
if (less(get(here3_19963->v, NM(525), SITE(24223)), Value(0.3), 0)) {
(void)f2255(Value((X13_21463 - (dir_21462 * 2.5))), field4_21437, z_21425, Value(dir_21462), Value(8.0), Value(34.0), Value(2.4), Value(0.4), Value(2.7), f3_19956, dz_19948, time_19950, c2_19935, PX_19971, PY_19972, tone3_20035, L3_19992, here3_19963, carX_19966, s2_19958, yh_19968, H0_19965, ground5_20028, airy2_20033, st4_19938);
}
(void)f2327(made(SHAPE(421), {(less(({ const Value t37859[] = {Value(3.0)}; call(r_21426, undefined, t37859, uint32_t(1)); }), Value(0.5), 0) ? TX(1899) : TX(1898)), (less(({ const Value t37860[] = {Value(3.0)}; call(r_21426, undefined, t37860, uint32_t(1)); }), Value(0.5), 0) ? TX(1900) : TX(2)), Value(X13_21463), Value(dir_21462), Value(2.7), Value(5.0), (less(({ const Value t37861[] = {Value(2.0)}; call(r_21426, undefined, t37861, uint32_t(1)); }), Value(0.5), 0) ? TX(1901) : TX(1902)), Value((180.0 * on13_21461)), Value(1.0)}), z_21425, field4_21437, undefined, note2_20040, c2_19935, rests_19939, f3_19956, dz_19948, world_19937, tone3_20035, L3_19992, airy2_20033, pale2_20030, time_19950, PX_19971, PY_19972, mo_19942, need3_20000, carX_19966, s2_19958, yh_19968, H0_19965, facing_19979, sunX_19977, w_19940, near13_20079, st4_19938, keep4_20046, big4_20039, turn6_19952, view10_19973, along3_20153, inTunnel_20052, box10_19936, right_19970, land2_19953, v_19945, vel_19944, k_19955, bot_19969, X02_20070, X12_20071, line9_20031, white2_19986, here3_19963, here__19990, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, across3_20111, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, clearOf_20086, kit__20042);
}
} else {
if (equal(name_21427, TX(1719))) {
{
double u_21464 = Jmod(num(({ double t37863 = (num(time_19950->v) / 95.0); add(Value(t37863), ({ const Value t37862[] = {Value(1.0)}; call(r_21426, undefined, t37862, uint32_t(1)); })); })), 2.0); double dir_21465 = ((u_21464 < 1.0) ? 1.0 : (-1.0)); double X13_21466 = (num(add(X_21429, Value((((u_21464 < 1.0) ? u_21464 : (2.0 - u_21464)) * 640.0)))) - 320.0);
(void)f2255(Value((X13_21466 - (dir_21465 * 2.0))), field4_21437, z_21425, Value(dir_21465), Value(18.0), Value(85.0), Value(9.0), Value(0.42), Value(6.7), f3_19956, dz_19948, time_19950, c2_19935, PX_19971, PY_19972, tone3_20035, L3_19992, here3_19963, carX_19966, s2_19958, yh_19968, H0_19965, ground5_20028, airy2_20033, st4_19938);
(void)f2327(made(SHAPE(422), {TX(1631), Value(X13_21466), Value(dir_21465), Value(6.7), Value(5.2), TX(1903), Value((640.0 * ((u_21464 < 1.0) ? u_21464 : (2.0 - u_21464))))}), z_21425, field4_21437, undefined, note2_20040, c2_19935, rests_19939, f3_19956, dz_19948, world_19937, tone3_20035, L3_19992, airy2_20033, pale2_20030, time_19950, PX_19971, PY_19972, mo_19942, need3_20000, carX_19966, s2_19958, yh_19968, H0_19965, facing_19979, sunX_19977, w_19940, near13_20079, st4_19938, keep4_20046, big4_20039, turn6_19952, view10_19973, along3_20153, inTunnel_20052, box10_19936, right_19970, land2_19953, v_19945, vel_19944, k_19955, bot_19969, X02_20070, X12_20071, line9_20031, white2_19986, here3_19963, here__19990, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, across3_20111, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, clearOf_20086, kit__20042);
}
} else {
if (equal(name_21427, TX(1316))) {
{
double u_21467 = Jmod(num(({ Value t37865 = add(TX(1316), Value(double(i32((num(({ const Value t37864[] = {Value(1.0)}; call(r_21426, undefined, t37864, uint32_t(1)); })) * 10000.0)) | i32(0.0)))); f2364(t37865, Value((1.2 + (0.35 * num(get(here3_19963->v, NM(350), SITE(24224)))))), gone__19951); })), 340.0); const Value t37866 = listOf(f2238(Value((num(add(X_21429, Value(170.0))) - u_21467)), PX_19971, z_21425, PY_19972, world_19937, land2_19953, carX_19966, s2_19958, f3_19956, dz_19948, yh_19968, H0_19965)); Value x12_21468 = element(t37866, 0.0); Value y12_21469 = element(t37866, 1.0);
if (less(get(here3_19963->v, NM(525), SITE(24225)), Value(0.3), 0)) {
{
double hop2_21470 = (std::fabs(std::sin((u_21467 * 1.1))) * 0.45); double R5_21471 = (0.45 * m3_21428);
(void)f2240(x12_21468, y12_21469, Value((0.42 * (1.0 - (0.5 * hop2_21470)))), L3_19992, SOFT9_19995, c2_19935, m3_21428);
(void)({ const Value t37867 = c2_19935->v; ({ const Value t37868[] = {x12_21468, Value(((num(y12_21469) - (hop2_21470 * m3_21428)) - R5_21471))}; invoke(t37867, NM(207), SITE(24226), t37868, uint32_t(2)); }); });
(void)({ const Value t37869 = c2_19935->v; ({ const Value t37870[] = {Value(((-u_21467) / 0.45))}; invoke(t37869, NM(654), SITE(24227), t37870, uint32_t(1)); }); });
(void)({ Value t37872 = c2_19935->v; ({ const Value t37871 = f2239(listed({Value(176.0), Value(146.0), Value(96.0)}), undefined, tone3_20035, z_21425, L3_19992, ground5_20028, airy2_20033, st4_19938, here3_19963); set(t37872, NM(185), t37871, SITE(24228)); t37871; }); });
(void)({ const double t37873 = 0.8; set(c2_19935->v, NM(189), Value(t37873), SITE(24229)); t37873; });
(void)({ const Value t37874 = c2_19935->v; invoke(t37874, NM(186), SITE(24230), nullptr, uint32_t(0)); });
{ double j_21472 = 0.0;
for (; (j_21472 < 7.0); (j_21472 = (j_21472 + 1.0))) {
{
double a2_21473 = (j_21472 * 0.9);
(void)({ const Value t37876 = c2_19935->v; ({ const Value t37877[] = {Value((std::cos(a2_21473) * R5_21471)), Value((std::sin(a2_21473) * R5_21471))}; invoke(t37876, NM(193), SITE(24231), t37877, uint32_t(2)); }); });
(void)({ const Value t37878 = c2_19935->v; ({ const Value t37879[] = {Value(((std::sin(j_21472) * R5_21471) * 0.7)), Value(((std::cos((j_21472 * 2.0)) * R5_21471) * 0.7)), Value((std::cos((a2_21473 + 2.4)) * R5_21471)), Value((std::sin((a2_21473 + 2.4)) * R5_21471))}; invoke(t37878, NM(248), SITE(24232), t37879, uint32_t(4)); }); });
}
} }
(void)({ const Value t37880 = c2_19935->v; ({ const Value t37881[] = {Value(0.0), Value(0.0), Value((R5_21471 * 0.9)), Value(0.0), Value(G.TAU34_1978)}; invoke(t37880, NM(202), SITE(24233), t37881, uint32_t(5)); }); });
(void)({ const Value t37882 = c2_19935->v; invoke(t37882, NM(190), SITE(24234), nullptr, uint32_t(0)); });
}
}
}
} else {
if (equal(name_21427, TX(1904))) {
{
(void)f2240(x_21433, y_21434, Value(3.0), L3_19992, SOFT9_19995, c2_19935, m3_21428);
(void)f2241(TX(1904), x_21433, y_21434, listed({Value(120.0), Value(74.0), Value(58.0)}), undefined, c2_19935, m3_21428, ink2_21431, fill_21432, tone3_20035, z_21425, L3_19992, ground5_20028, airy2_20033, st4_19938, here3_19963);
double a2_21474 = (std::sin(({ double t37884 = (num(time_19950->v) * 0.9); (t37884 + (num(({ const Value t37883[] = {Value(1.0)}; call(r_21426, undefined, t37883, uint32_t(1)); })) * 6.0)); })) * 0.3); double S37_21475 = std::sin(a2_21474); double K_21476 = std::cos(a2_21474);
(void)({ const Value t37885 = ink2_21431; set(c2_19935->v, NM(185), t37885, SITE(24235)); t37885; });
(void)({ const double t37886 = Jmax(1.2, (0.28 * m3_21428)); set(c2_19935->v, NM(189), Value(t37886), SITE(24236)); t37886; });
(void)({ const Value t37887 = c2_19935->v; invoke(t37887, NM(186), SITE(24237), nullptr, uint32_t(0)); });
(void)({ const Value t37888 = c2_19935->v; ({ Arr* t37889 = array(1); spread(t37889, f2243((-1.9), 0.0, x_21433, K_21476, S37_21475, m3_21428, y_21434)); const Value t37889r = invoke(t37888, NM(193), SITE(24238), t37889->a, uint32_t(t37889->n)); keep(t37889); t37889r; }); });
(void)({ const Value t37890 = c2_19935->v; ({ Arr* t37891 = array(1); spread(t37891, f2243(2.3, 0.0, x_21433, K_21476, S37_21475, m3_21428, y_21434)); const Value t37891r = invoke(t37890, NM(192), SITE(24239), t37891->a, uint32_t(t37891->n)); keep(t37891); t37891r; }); });
(void)({ const Value t37892 = c2_19935->v; invoke(t37892, NM(190), SITE(24240), nullptr, uint32_t(0)); });
(void)({ const double t37893 = 1.0; set(c2_19935->v, NM(189), Value(t37893), SITE(24241)); t37893; });
(void)({ Value t37895 = c2_19935->v; ({ const Value t37894 = f2239(listed({Value(120.0), Value(74.0), Value(58.0)}), undefined, tone3_20035, z_21425, L3_19992, ground5_20028, airy2_20033, st4_19938, here3_19963); set(t37895, NM(27), t37894, SITE(24242)); t37894; }); });
(void)({ const Value t37896 = c2_19935->v; invoke(t37896, NM(186), SITE(24243), nullptr, uint32_t(0)); });
(void)({ const Value t37897 = c2_19935->v; ({ Arr* t37898 = array(1); spread(t37898, f2243(2.2, 0.8, x_21433, K_21476, S37_21475, m3_21428, y_21434)); const Value t37898r = invoke(t37897, NM(193), SITE(24244), t37898->a, uint32_t(t37898->n)); keep(t37898); t37898r; }); });
(void)({ const Value t37899 = c2_19935->v; ({ Arr* t37900 = array(2); spread(t37900, f2243(3.1, 0.0, x_21433, K_21476, S37_21475, m3_21428, y_21434)); spread(t37900, f2243(2.2, (-1.1), x_21433, K_21476, S37_21475, m3_21428, y_21434)); const Value t37900r = invoke(t37899, NM(248), SITE(24245), t37900->a, uint32_t(t37900->n)); keep(t37900); t37900r; }); });
(void)({ const Value t37901 = c2_19935->v; invoke(t37901, NM(191), SITE(24246), nullptr, uint32_t(0)); });
(void)({ const Value t37902 = c2_19935->v; invoke(t37902, NM(188), SITE(24247), nullptr, uint32_t(0)); });
(void)({ const Value t37903 = c2_19935->v; invoke(t37903, NM(190), SITE(24248), nullptr, uint32_t(0)); });
Value e_21478 = f2243(2.65, (-0.4), x_21433, K_21476, S37_21475, m3_21428, y_21434);
(void)({ const Value t37904 = c2_19935->v; invoke(t37904, NM(186), SITE(24249), nullptr, uint32_t(0)); });
(void)({ const Value t37905 = c2_19935->v; ({ const Value t37906[] = {add(x_21433, Value((2.65 * m3_21428))), element(e_21478, 1.0)}; invoke(t37905, NM(193), SITE(24250), t37906, uint32_t(2)); }); });
(void)({ const Value t37907 = c2_19935->v; ({ const Value t37908[] = {add(x_21433, Value((2.65 * m3_21428))), y_21434}; invoke(t37907, NM(192), SITE(24251), t37908, uint32_t(2)); }); });
Value b_21479 = f2243((-1.8), 0.0, x_21433, K_21476, S37_21475, m3_21428, y_21434);
(void)({ const Value t37909 = c2_19935->v; ({ const Value t37910[] = {element(b_21479, 0.0), element(b_21479, 1.0)}; invoke(t37909, NM(193), SITE(24252), t37910, uint32_t(2)); }); });
(void)({ const Value t37911 = c2_19935->v; ({ const Value t37912[] = {Value((num(x_21433) - (1.65 * m3_21428))), Value((num(y_21434) - (1.5 * m3_21428)))}; invoke(t37911, NM(192), SITE(24253), t37912, uint32_t(2)); }); });
(void)({ const Value t37913 = c2_19935->v; invoke(t37913, NM(190), SITE(24254), nullptr, uint32_t(0)); });
}
} else {
if (equal(name_21427, TX(1905))) {
{
(void)f2241(TX(1905), x_21433, y_21434, listed({Value(120.0), Value(96.0), Value(80.0)}), undefined, c2_19935, m3_21428, ink2_21431, fill_21432, tone3_20035, z_21425, L3_19992, ground5_20028, airy2_20033, st4_19938, here3_19963);
(void)({ const Value t37914 = ink2_21431; set(c2_19935->v, NM(185), t37914, SITE(24255)); t37914; });
(void)({ const double t37915 = 0.8; set(c2_19935->v, NM(189), Value(t37915), SITE(24256)); t37915; });
(void)({ const Value t37916 = c2_19935->v; invoke(t37916, NM(186), SITE(24257), nullptr, uint32_t(0)); });
Value t_21482 = f2364(TX(1906), Value((num(({ const Value t37917[] = {get(here3_19963->v, NM(350), SITE(24258)), Value(1.0), Value(8.0)}; call(G.clamp4_256, undefined, t37917, uint32_t(3)); })) * 0.35)), gone__19951);
{ double j_21483 = 0.0;
for (; (j_21483 < 9.0); (j_21483 = (j_21483 + 1.0))) {
{
Value a2_21484 = add(t_21482, Value((({ double t37919 = j_21483; (t37919 * G.TAU34_1978); }) / 9.0)));
(void)({ const Value t37920 = c2_19935->v; ({ const Value t37921[] = {x_21433, Value((num(y_21434) - (8.2 * m3_21428)))}; invoke(t37920, NM(193), SITE(24259), t37921, uint32_t(2)); }); });
(void)({ const Value t37922 = c2_19935->v; ({ const Value t37923[] = {add(x_21433, Value(((std::cos(num(a2_21484)) * 1.5) * m3_21428))), Value((num(y_21434) - ((8.2 + (std::sin(num(a2_21484)) * 1.7)) * m3_21428)))}; invoke(t37922, NM(192), SITE(24260), t37923, uint32_t(2)); }); });
}
} }
(void)({ const Value t37924 = c2_19935->v; ({ const Value t37925[] = {x_21433, Value((num(y_21434) - (8.2 * m3_21428)))}; invoke(t37924, NM(193), SITE(24261), t37925, uint32_t(2)); }); });
(void)({ const Value t37926 = c2_19935->v; ({ const Value t37927[] = {Value((num(x_21433) - (2.2 * m3_21428))), Value((num(y_21434) - (8.2 * m3_21428)))}; invoke(t37926, NM(192), SITE(24262), t37927, uint32_t(2)); }); });
(void)({ const Value t37928 = c2_19935->v; ({ const Value t37929[] = {Value((num(x_21433) - (2.2 * m3_21428))), Value((num(y_21434) - (8.7 * m3_21428)))}; invoke(t37928, NM(193), SITE(24263), t37929, uint32_t(2)); }); });
(void)({ const Value t37930 = c2_19935->v; ({ const Value t37931[] = {Value((num(x_21433) - (3.0 * m3_21428))), Value((num(y_21434) - (8.9 * m3_21428)))}; invoke(t37930, NM(192), SITE(24264), t37931, uint32_t(2)); }); });
(void)({ const Value t37932 = c2_19935->v; ({ const Value t37933[] = {Value((num(x_21433) - (3.0 * m3_21428))), Value((num(y_21434) - (7.5 * m3_21428)))}; invoke(t37932, NM(192), SITE(24265), t37933, uint32_t(2)); }); });
(void)({ const Value t37934 = c2_19935->v; ({ const Value t37935[] = {Value((num(x_21433) - (2.2 * m3_21428))), Value((num(y_21434) - (7.7 * m3_21428)))}; invoke(t37934, NM(192), SITE(24266), t37935, uint32_t(2)); }); });
(void)({ const Value t37936 = c2_19935->v; invoke(t37936, NM(191), SITE(24267), nullptr, uint32_t(0)); });
(void)({ const Value t37937 = c2_19935->v; invoke(t37937, NM(190), SITE(24268), nullptr, uint32_t(0)); });
}
} else {
if (equal(name_21427, TX(1907))) {
{
Value B14_21485 = ({ const Value t37938 = get(get(world_19937, NM(79), SITE(24269)), NM(1477), SITE(24270)); truthy(t37938) ? t37938 : Value(object()); }); Value l_21486 = ({ const Value t37940 = ({ const Value t37939 = element(B14_21485, get(here3_19963->v, NM(409), SITE(24271))); truthy(t37939) ? t37939 : element(B14_21485, TX(2)); }); truthy(t37940) ? t37940 : listed({TX(1908)}); }); Value t_21487 = element(l_21486, double(i32(({ Value t37942 = ({ const Value t37941[] = {get(world_19937, NM(144), SITE(24272)), get(q2_21424, NM(148), SITE(24273)), Value(5.0)}; call(G.spread_2036, undefined, t37941, uint32_t(3)); }); (num(t37942) * num(lengthOf(l_21486, SITE(24274)))); })) | i32(0.0)));
(void)({ Value t37944 = c2_19935->v; ({ const Value t37943 = f2239(listed({Value(96.0), Value(90.0), Value(82.0)}), undefined, tone3_20035, z_21425, L3_19992, ground5_20028, airy2_20033, st4_19938, here3_19963); set(t37944, NM(27), t37943, SITE(24275)); t37943; }); });
for (Walk t37945(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t37945.next();) { Value u_21488 = t37945.now();
(void)({ const Value t37946 = c2_19935->v; ({ const Value t37947[] = {add(x_21433, Value(((num(u_21488) - 0.13) * m3_21428))), Value((num(y_21434) - (2.5 * m3_21428))), Value((0.26 * m3_21428)), Value((2.55 * m3_21428))}; invoke(t37946, NM(46), SITE(24276), t37947, uint32_t(4)); }); });
}
(void)f2241(TX(1907), x_21433, y_21434, ({ Value t37949 = listed({listed({Value(60.0), Value(84.0), Value(104.0)}), listed({Value(150.0), Value(60.0), Value(44.0)}), listed({Value(58.0), Value(92.0), Value(66.0)}), listed({Value(168.0), Value(132.0), Value(62.0)}), listed({Value(92.0), Value(66.0), Value(104.0)})}); element(t37949, double(i32((num(({ const Value t37948[] = {Value(2.0)}; call(r_21426, undefined, t37948, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), undefined, c2_19935, m3_21428, ink2_21431, fill_21432, tone3_20035, z_21425, L3_19992, ground5_20028, airy2_20033, st4_19938, here3_19963);
(void)({ Value t37952 = c2_19935->v; ({ const Value t37951 = ({ const Value t37950[] = {Value(Jmin(Jmin(15.0, (2.1 * m3_21428)), ((8.4 * m3_21428) / (num(lengthOf(t_21487, SITE(24277))) * 0.56)))), Value(700.0)}; call(G.F_31, undefined, t37950, uint32_t(2)); }); set(t37952, NM(26), t37951, SITE(24278)); t37951; }); });
(void)({ const Value t37953 = TX(11); set(c2_19935->v, NM(31), t37953, SITE(24279)); t37953; });
(void)({ Value t37956 = c2_19935->v; ({ const Value t37955 = ({ const Value t37954[] = {G.WHITE9_1991, Value((0.5 + (0.4 * num(get(L3_19992->v, NM(298), SITE(24280))))))}; call(G.css2_1915, undefined, t37954, uint32_t(2)); }); set(t37956, NM(27), t37955, SITE(24281)); t37955; }); });
(void)({ const Value t37957 = c2_19935->v; ({ const Value t37958[] = {t_21487, x_21433, Value((num(y_21434) - (3.45 * m3_21428)))}; invoke(t37957, NM(33), SITE(24282), t37958, uint32_t(3)); }); });
(void)({ const Value t37959 = TX(13); set(c2_19935->v, NM(31), t37959, SITE(24283)); t37959; });
}
} else {
if (equal(name_21427, TX(1909))) {
{
Value l_21489 = ({ const Value t37960 = get(get(get(world_19937, NM(79), SITE(24284)), NM(751), SITE(24285)), NM(1442), SITE(24286)); truthy(t37960) ? t37960 : G.PARK_2037; }); Value K_2_21490 = ({ Value t37963 = G.PARKED2_2038; element(t37963, double(i32(({ Value t37962 = ({ const Value t37961[] = {get(world_19937, NM(144), SITE(24287)), get(q2_21424, NM(148), SITE(24288)), Value(6.0)}; call(G.spread_2036, undefined, t37961, uint32_t(3)); }); (num(t37962) * num(lengthOf(G.PARKED2_2038, SITE(24289)))); })) | i32(0.0))); }); Value k2_21491 = (equal(l_21489, G.PARK_2037) ? K_2_21490 : element(element(l_21489, double(i32(({ Value t37965 = ({ const Value t37964[] = {get(world_19937, NM(144), SITE(24290)), get(q2_21424, NM(148), SITE(24291)), Value(6.0)}; call(G.spread_2036, undefined, t37964, uint32_t(3)); }); (num(t37965) * num(lengthOf(l_21489, SITE(24292)))); })) | i32(0.0))), 0.0)); Value len__21492 = get(f705(k2_21491, undefined), NM(59), SITE(24293)); Value P17_21493 = get(get(get(world_19937, NM(79), SITE(24294)), NM(751), SITE(24295)), NM(302), SITE(24296));
(void)({ Value t37982 = made(SHAPE(423), {k2_21491, X_21429, Value((less(({ const Value t37966[] = {Value(1.0)}; call(r_21426, undefined, t37966, uint32_t(1)); }), Value(0.8), 0) ? 1.0 : (-1.0))), Value(0.0), len__21492, element(P17_21493, double(i32(({ Value t37968 = ({ const Value t37967[] = {Value(2.0)}; call(r_21426, undefined, t37967, uint32_t(1)); }); (num(t37968) * num(lengthOf(P17_21493, SITE(24297)))); })) | i32(0.0))), Value(0.0), (truthy(({ const bool t37979 = less(({ const Value t37975[] = {Value(7.0)}; call(r_21426, undefined, t37975, uint32_t(1)); }), Value(0.3), 0); !t37979 ? Value(t37979) : ({ Value t37977; t37977 = ({ const Value t37978 = get(get(get(world_19937, NM(79), SITE(24307)), NM(751), SITE(24308)), NM(1478), SITE(24309)); if (t37978.none()) goto L37976; element(t37978, k2_21491); }); L37976: t37977; }); })) ? element(element(element(element(get(get(get(world_19937, NM(79), SITE(24298)), NM(751), SITE(24299)), NM(1478), SITE(24300)), k2_21491), 0.0), 0.0), 0.0) : ((equal(Value(kindOf(get(get(get(world_19937, NM(79), SITE(24304)), NM(751), SITE(24305)), NM(1478), SITE(24306)))), TX(143)) && less(({ const Value t37974[] = {Value(7.0)}; call(r_21426, undefined, t37974, uint32_t(1)); }), Value(0.5), 0)) ? ({ Value t37970; t37970 = element(element(({ const Value t37973 = ({ const Value t37971 = get(get(world_19937, NM(79), SITE(24301)), NM(751), SITE(24302)); ({ const Value t37972[] = {k2_21491, made(SHAPE(424), {white2_19986->v})}; invoke(t37971, NM(1478), SITE(24303), t37972, uint32_t(2)); }); }); if (t37973.none()) goto L37969; element(t37973, 0.0); }), 0.0), 0.0); L37969: t37970; }) : null)), Value((({ Value t37981 = get(L3_19992->v, NM(383), SITE(24310)); less(t37981, Value((1.0 - (4.0 * num(({ const Value t37980[] = {Value(13.0)}; call(r_21426, undefined, t37980, uint32_t(1)); }))))), 0); }) && f2256(Value(1.1), time_19950))), Value(1.0)}); f2327(t37982, z_21425, get(world_19937, NM(42), SITE(24311)), undefined, note2_20040, c2_19935, rests_19939, f3_19956, dz_19948, world_19937, tone3_20035, L3_19992, airy2_20033, pale2_20030, time_19950, PX_19971, PY_19972, mo_19942, need3_20000, carX_19966, s2_19958, yh_19968, H0_19965, facing_19979, sunX_19977, w_19940, near13_20079, st4_19938, keep4_20046, big4_20039, turn6_19952, view10_19973, along3_20153, inTunnel_20052, box10_19936, right_19970, land2_19953, v_19945, vel_19944, k_19955, bot_19969, X02_20070, X12_20071, line9_20031, white2_19986, here3_19963, here__19990, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, across3_20111, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, clearOf_20086, kit__20042); });
double out__21494 = (1.0 - num(({ const Value t37983[] = {get(L3_19992->v, NM(383), SITE(24312)), ({ const Value t37984[] = {Value(12.0)}; call(r_21426, undefined, t37984, uint32_t(1)); }), Value(0.0), Value((-5.0)), Value(1.2)}; call(G.lampAt_1951, undefined, t37983, uint32_t(5)); })));
if ((less(({ const Value t37985[] = {Value(4.0)}; call(r_21426, undefined, t37985, uint32_t(1)); }), Value(0.6), 0) && (out__21494 > 0.0))) {
{
(void)({ const double t37986 = out__21494; set(c2_19935->v, NM(30), Value(t37986), SITE(24313)); t37986; });
Value pose3_21495 = ({ Value t37988 = listed({TX(86), TX(88), TX(967), TX(966)}); element(t37988, double(i32((num(({ const Value t37987[] = {Value(5.0)}; call(r_21426, undefined, t37987, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
(void)({ Value t37993 = ({ Value t37990 = add(add(X_21429, Value((num(len__21492) / 2.0))), Value(1.2)); add(t37990, ({ const Value t37989[] = {Value(6.0)}; call(r_21426, undefined, t37989, uint32_t(1)); })); }); f2246(t37993, z_21425, ({ Obj* t37991 = object(4); copyInto(t37991, f2244(get(q2_21424, NM(148), SITE(24314)), world_19937, s2_19958, here3_19963)); t37991->put(NM(151), (equal(pose3_21495, TX(86)) ? TX(86) : TX(88))); t37991->put(NM(58), ((equal(pose3_21495, TX(967)) || equal(pose3_21495, TX(966))) ? pose3_21495 : ({ 0.0; undefined; }))); t37991->put(NM(152), Value((less(({ const Value t37992[] = {Value(6.0)}; call(r_21426, undefined, t37992, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t37991}; }), note2_20040, c2_19935, PX_19971, box10_19936, right_19970, WX_19993, f3_19956, dz_19948, PY_19972, world_19937, land2_19953, tone3_20035, L3_19992, line9_20031, airy2_20033, time_19950, carX_19966, s2_19958, st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, v_19945, vel_19944, k_19955, H0_19965, yh_19968, bot_19969, X02_20070, X12_20071, pale2_20030, white2_19986, here3_19963, here__19990, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, across3_20111, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042); });
if (less(({ const Value t37994[] = {Value(8.0)}; call(r_21426, undefined, t37994, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ double t37997 = ((num(X_21429) - (num(len__21492) / 2.0)) - 1.6); f2246(Value(t37997), z_21425, ({ Obj* t37995 = object(3); copyInto(t37995, f2244(add(get(q2_21424, NM(148), SITE(24315)), Value(7.0)), world_19937, s2_19958, here3_19963)); t37995->put(NM(87), Value((less(({ const Value t37996[] = {Value(9.0)}; call(r_21426, undefined, t37996, uint32_t(1)); }), Value(0.4), 0) ? 0.66 : 1.0))); t37995->put(NM(152), Value(1.0)); Value{t37995}; }), note2_20040, c2_19935, PX_19971, box10_19936, right_19970, WX_19993, f3_19956, dz_19948, PY_19972, world_19937, land2_19953, tone3_20035, L3_19992, line9_20031, airy2_20033, time_19950, carX_19966, s2_19958, st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, v_19945, vel_19944, k_19955, H0_19965, yh_19968, bot_19969, X02_20070, X12_20071, pale2_20030, white2_19986, here3_19963, here__19990, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, across3_20111, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042); });
}
}
}
}
} else {
if (equal(name_21427, TX(654))) {
{
Value arid_21496 = get(element(RG_19949->v, get(here3_19963->v, NM(409), SITE(24316))), NM(514), SITE(24317)); Value fast_21497 = ({ const Value t38000 = ({ const Value t37999 = get(here3_19963->v, NM(502), SITE(24318)); !truthy(t37999) ? t37999 : Value(({ double t37998 = (num(v_19945->v) * 3.6); (t37998 > (num(get(here3_19963->v, NM(502), SITE(24319))) * 1.12)); })); }); !truthy(t38000) ? t38000 : Value((std::fabs((num(s2_19958->v) - num(X_21429))) < 130.0)); });
(void)({ Value t38004 = ({ Obj* t38001 = object(8); copyInto(t38001, ({ const Value t38002[] = {get(get(land2_19953->v, NM(751), SITE(24320)), NM(566), SITE(24321)), ({ const Value t38003[] = {world_19937, X_21429}; call(G.policeAt_1110, undefined, t38003, uint32_t(2)); })}; call(G.cop_1130, undefined, t38002, uint32_t(2)); })); t38001->put(NM(78), X_21429); t38001->put(NM(152), Value(1.0)); t38001->put(NM(194), Value(0.0)); t38001->put(NM(59), Value(4.7)); t38001->put(NM(569), Value(0.0)); t38001->put(NM(746), fast_21497); t38001->put(NM(710), Value(1.0)); Value{t38001}; }); f2327(t38004, z_21425, get(world_19937, NM(42), SITE(24322)), undefined, note2_20040, c2_19935, rests_19939, f3_19956, dz_19948, world_19937, tone3_20035, L3_19992, airy2_20033, pale2_20030, time_19950, PX_19971, PY_19972, mo_19942, need3_20000, carX_19966, s2_19958, yh_19968, H0_19965, facing_19979, sunX_19977, w_19940, near13_20079, st4_19938, keep4_20046, big4_20039, turn6_19952, view10_19973, along3_20153, inTunnel_20052, box10_19936, right_19970, land2_19953, v_19945, vel_19944, k_19955, bot_19969, X02_20070, X12_20071, line9_20031, white2_19986, here3_19963, here__19990, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, across3_20111, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, clearOf_20086, kit__20042); });
if (truthy(fast_21497)) {
{
Value X__21500 = add(x_21433, Value((0.3 * m3_21428))); Value g_21501 = ({ const Value t38005 = c2_19935->v; ({ const Value t38006[] = {X__21500, Value((num(y_21434) - (1.5 * m3_21428))), Value(0.0), X__21500, Value((num(y_21434) - (1.5 * m3_21428))), Value((5.0 * m3_21428))}; invoke(t38005, NM(44), SITE(24323), t38006, uint32_t(6)); }); });
(void)({ const Value t38007 = g_21501; ({ const Value t38008[] = {Value(0.0), ({ const Value t38009[] = {listed({Value(76.0), Value(141.0), Value(255.0)}), Value(0.4)}; call(G.css2_1915, undefined, t38009, uint32_t(2)); })}; invoke(t38007, NM(45), SITE(24324), t38008, uint32_t(2)); }); });
(void)({ const Value t38010 = g_21501; ({ const Value t38011[] = {Value(1.0), ({ const Value t38012[] = {listed({Value(76.0), Value(141.0), Value(255.0)}), Value(0.0)}; call(G.css2_1915, undefined, t38012, uint32_t(2)); })}; invoke(t38010, NM(45), SITE(24325), t38011, uint32_t(2)); }); });
(void)({ const Value t38013 = g_21501; set(c2_19935->v, NM(27), t38013, SITE(24326)); t38013; });
(void)({ const Value t38014 = c2_19935->v; ({ const Value t38015[] = {Value((num(x_21433) - (5.0 * m3_21428))), Value((num(y_21434) - (7.0 * m3_21428))), Value((11.0 * m3_21428)), Value((8.0 * m3_21428))}; invoke(t38014, NM(46), SITE(24327), t38015, uint32_t(4)); }); });
}
}
Value n3_21498 = (truthy(arid_21496) ? TX(1910) : TX(115)); Value b_21499 = ({ Value t38017 = element(G.SHAPES2_2021, n3_21498); element(t38017, double(i32((num(({ const Value t38016[] = {Value(3.0)}; call(r_21426, undefined, t38016, uint32_t(1)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t38018 = c2_19935->v; invoke(t38018, NM(186), SITE(24328), nullptr, uint32_t(0)); });
(void)({ const Value t38019[] = {c2_19935->v, b_21499, Value((num(x_21433) - (2.6 * m3_21428))), add(y_21434, Value(1.5)), Value((2.3 * m3_21428)), Value(1.1)}; call(G.poly_2031, undefined, t38019, uint32_t(6)); });
(void)({ const Value t38020[] = {c2_19935->v, b_21499, Value((num(x_21433) - (0.9 * m3_21428))), add(y_21434, Value(1.5)), Value((1.2 * m3_21428)), Value(1.2)}; call(G.poly_2031, undefined, t38020, uint32_t(6)); });
(void)({ Value t38025 = c2_19935->v; ({ const Value t38024 = ({ const Value t38021[] = {f2382(({ const Value t38022 = L3_19992->v; ({ const Value t38023[] = {element(LEAFS2_20020->v, n3_21498)}; invoke(t38022, NM(302), SITE(24329), t38023, uint32_t(1)); }); }), Value(0.5), snowy7_20024, white2_19986)}; call(G.css2_1915, undefined, t38021, uint32_t(1)); }); set(t38025, NM(27), t38024, SITE(24330)); t38024; }); });
(void)({ const Value t38026 = c2_19935->v; invoke(t38026, NM(188), SITE(24331), nullptr, uint32_t(0)); });
(void)({ Value t38029 = c2_19935->v; ({ const Value t38028 = ({ const Value t38027[] = {line9_20031->v, Value(0.4)}; call(G.css2_1915, undefined, t38027, uint32_t(2)); }); set(t38029, NM(185), t38028, SITE(24332)); t38028; }); });
(void)({ const double t38030 = 0.8; set(c2_19935->v, NM(189), Value(t38030), SITE(24333)); t38030; });
(void)({ const Value t38031 = c2_19935->v; invoke(t38031, NM(190), SITE(24334), nullptr, uint32_t(0)); });
}
} else {
if (equal(name_21427, TX(1911))) {
{
double out__21502 = (1.0 - num(({ const Value t38032[] = {get(L3_19992->v, NM(383), SITE(24335)), ({ const Value t38033[] = {Value(12.0)}; call(r_21426, undefined, t38033, uint32_t(1)); }), Value(0.0), Value((-5.0)), Value(1.2)}; call(G.lampAt_1951, undefined, t38032, uint32_t(5)); })));
(void)({ const double t38034 = out__21502; set(c2_19935->v, NM(30), Value(t38034), SITE(24336)); t38034; });
if ((out__21502 > 0.0)) {
(void)({ Value t38041 = ({ Obj* t38035 = object(4); copyInto(t38035, f2244(get(q2_21424, NM(148), SITE(24337)), world_19937, s2_19958, here3_19963)); t38035->put(NM(58), ({ Value t38037 = listed({TX(99), TX(1283), TX(962), ({ 0.0; undefined; })}); element(t38037, double(i32((num(({ const Value t38036[] = {Value(2.0)}; call(r_21426, undefined, t38036, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); t38035->put(NM(113), Value((less(({ const Value t38038[] = {Value(5.0)}; call(r_21426, undefined, t38038, uint32_t(1)); }), Value(0.4), 0) ? 2.0 : 0.0))); t38035->put(NM(114), TX(1274)); Value{t38035}; }); Value t38042 = (less(({ const Value t38039[] = {Value(3.0)}; call(r_21426, undefined, t38039, uint32_t(1)); }), Value(0.35), 0) ? TX(858) : null); f2248(q2_21424, Value(60.0), Value(1.3), t38041, t38042, (less(({ const Value t38040[] = {Value(4.0)}; call(r_21426, undefined, t38040, uint32_t(1)); }), Value(0.5), 0) ? f2244(add(get(q2_21424, NM(148), SITE(24338)), Value(3.0)), world_19937, s2_19958, here3_19963) : null), time_19950, folk3_20146, animal_20148, note2_20040, c2_19935, PX_19971, box10_19936, right_19970, WX_19993, f3_19956, dz_19948, PY_19972, world_19937, land2_19953, tone3_20035, L3_19992, line9_20031, airy2_20033, carX_19966, s2_19958, st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, v_19945, vel_19944, k_19955, H0_19965, yh_19968, bot_19969, X02_20070, X12_20071, pale2_20030, white2_19986, here3_19963, here__19990, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, across3_20111, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, lives_20142, herd_20150, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042); });
}
}
} else {
{
(void)f2240(x_21433, y_21434, Value((equal(name_21427, TX(1913)) ? 2.0 : (equal(name_21427, TX(1912)) ? 2.3 : 0.8))), L3_19992, SOFT9_19995, c2_19935, m3_21428);
(void)f2241(name_21427, x_21433, y_21434, ({ const Value t38043 = element(made(SHAPE(425), {listed({Value(178.0), Value(154.0), Value(92.0)}), listed({Value(140.0), Value(92.0), Value(66.0)}), listed({Value(112.0), Value(88.0), Value(66.0)}), listed({Value(146.0), Value(84.0), Value(56.0)}), listed({Value(186.0), Value(176.0), Value(156.0)}), listed({Value(130.0), Value(100.0), Value(72.0)})}), name_21427); truthy(t38043) ? t38043 : listed({Value(120.0), Value(104.0), Value(84.0)}); }), undefined, c2_19935, m3_21428, ink2_21431, fill_21432, tone3_20035, z_21425, L3_19992, ground5_20028, airy2_20033, st4_19938, here3_19963);
double out__21503 = (1.0 - num(({ const Value t38044[] = {get(L3_19992->v, NM(383), SITE(24339)), ({ const Value t38045[] = {Value(12.0)}; call(r_21426, undefined, t38045, uint32_t(1)); }), Value(0.0), Value((-4.0)), Value(1.2)}; call(G.lampAt_1951, undefined, t38044, uint32_t(5)); })));
if (((equal(name_21427, TX(1914)) && less(({ const Value t38046[] = {Value(1.0)}; call(r_21426, undefined, t38046, uint32_t(1)); }), Value(0.55), 0)) && (out__21503 > 0.0))) {
(void)({ const double t38047 = out__21503; set(c2_19935->v, NM(30), Value(t38047), SITE(24340)); t38047; });
(void)({ double t38049 = (num(X_21429) - 0.3); f2246(Value(t38049), z_21425, ({ Obj* t38048 = object(2); copyInto(t38048, f2244(get(q2_21424, NM(148), SITE(24341)), world_19937, s2_19958, here3_19963)); t38048->put(NM(151), TX(1214)); Value{t38048}; }), note2_20040, c2_19935, PX_19971, box10_19936, right_19970, WX_19993, f3_19956, dz_19948, PY_19972, world_19937, land2_19953, tone3_20035, L3_19992, line9_20031, airy2_20033, time_19950, carX_19966, s2_19958, st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, v_19945, vel_19944, k_19955, H0_19965, yh_19968, bot_19969, X02_20070, X12_20071, pale2_20030, white2_19986, here3_19963, here__19990, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, across3_20111, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042); });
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
(void)({ const Value t38050 = c2_19935->v; invoke(t38050, NM(40), SITE(24342), nullptr, uint32_t(0)); });
return undefined;
}
// banks2 61454
Value f2264(Box* FARS2_20065, Box* f3_19956, Box* dz_19948, Value world_19937, Box* white2_19986, Box* near13_20079, Box* blocked_20085, Value bridges_20080, Box* stop2_20083, Box* L3_19992, Box* c2_19935, Box* PX_19971, Box* PY_19972, Box* X02_20070, Box* X12_20071, Box* tunnels_20081, Box* stations_20082, Box* carX_19966, Box* s2_19958, Box* yh_19968, Box* H0_19965) { Globals& G = *now_; 
Value z_21659 = add(FARS2_20065->v, Value(0.75)); double m3_21661 = (num(f3_19956->v) / num(add(z_21659, dz_19948->v)));
double step4_21664 = 1.5; Value up6_21665 = ({ const Value t38484[] = {get(L3_19992->v, NM(79), SITE(24609)), listed({Value(216.0), Value(224.0), Value(232.0)}), Value(({ double t38485 = (0.2 + (0.16 * num(get(L3_19992->v, NM(356), SITE(24610))))); (t38485 + (0.64 * num(get(L3_19992->v, NM(298), SITE(24611))))); }))}; call(G.mixc2_1916, undefined, t38484, uint32_t(3)); }); Value low9_21666 = ({ const Value t38486[] = {up6_21665, ({ const Value t38487[] = {get(L3_19992->v, NM(79), SITE(24612)), get(L3_19992->v, NM(13), SITE(24613)), Value(0.5)}; call(G.mixc2_1916, undefined, t38487, uint32_t(3)); }), Value(0.22)}; call(G.mixc2_1916, undefined, t38486, uint32_t(3)); });
Box* l_21667 = box(Value(array()));

{ double X_21689 = (std::floor((num(X02_20070->v) / step4_21664)) * step4_21664);
for (; ({ double t38489 = X_21689; less(Value(t38489), add(X12_20071->v, Value(step4_21664)), 2); }); (void)(X_21689 = (X_21689 + step4_21664))) {
{
if (f2267(X_21689, near13_20079, blocked_20085, bridges_20080, stop2_20083, tunnels_20081, stations_20082)) {
(void)({ const Value t38490 = l_21667->v; ({ const Value t38491[] = {listed({Value(X_21689), Value(Jmax(0.06, f2266(X_21689, world_19937, white2_19986)))})}; invoke(t38490, NM(2), SITE(24614), t38491, uint32_t(1)); }); });
} else {
(void)f2271(l_21667, c2_19935, PX_19971, PY_19972, world_19937, low9_21666, up6_21665, m3_21661, z_21659, L3_19992, carX_19966, s2_19958, f3_19956, dz_19948, yh_19968, H0_19965);
}
}
} }
(void)f2271(l_21667, c2_19935, PX_19971, PY_19972, world_19937, low9_21666, up6_21665, m3_21661, z_21659, L3_19992, carX_19966, s2_19958, f3_19956, dz_19948, yh_19968, H0_19965);
return undefined;
}
// x 62275
Value f2476(Value X_22815, Value z_22816, Box* PX_19971, Value box10_19936, Box* right_19970, Box* carX_19966, Box* s2_19958, Box* f3_19956, Box* dz_19948) { Globals& G = *now_; 
return ({ const Value t40779[] = {f2365(X_22815, z_22816, carX_19966, s2_19958, f3_19956, dz_19948), Value((num(get(box10_19936, NM(7), SITE(25959))) - 9.0)), add(right_19970->v, Value(9.0))}; call(G.clamp4_256, undefined, t40779, uint32_t(3)); });
}
// function 62642
Value w2478(const Call& c) { Globals& G = *now_; (void)c;   const Value mid5_22828 = c.fn->held_()[0]; const Value reach8_22821 = c.fn->held_()[1];  Value q2_22851 = c[0]; const Value t40874 = listOf(c[1]); Value p2_22852 = element(t40874, 0.0); Value r_22853 = element(t40874, 1.0); Value e_22854 = element(t40874, 2.0); 
return add(q2_22851, Value((num(e_22854) * num(({ const Value t40875[] = {Value((1.15 - ({ double t40876 = std::fabs((num(p2_22852) - num(mid5_22828))); (t40876 / (0.45 * num(add(r_22853, reach8_22821)))); })))}; call(G.clamp4_256, undefined, t40875, uint32_t(1)); })))));
}
// dim15 65746
Value f2546(Value v_23204, Value K_23192, Value L3_23199) { 
return ({ const Value t41645 = K_23192; ({ const Value t41646[] = {({ const Value t41647 = K_23192; ({ const Value t41648[] = {({ const Value t41649 = K_23192; ({ const Value t41650[] = {({ const Value t41651 = L3_23199; ({ const Value t41652[] = {v_23204}; invoke(t41651, NM(302), SITE(26656), t41652, uint32_t(1)); }); }), get(L3_23199, NM(79), SITE(26657)), Value(0.1)}; invoke(t41649, NM(269), SITE(26658), t41650, uint32_t(3)); }); }), listed({Value(8.0), Value(10.0), Value(12.0)}), Value((0.2 * num(get(L3_23199, NM(230), SITE(26659)))))}; invoke(t41647, NM(269), SITE(26660), t41648, uint32_t(3)); }); })}; invoke(t41645, NM(268), SITE(26661), t41646, uint32_t(1)); }); });
}
Value w2546(const Call& c) { (void)c; const Value K_23192 = c.fn->held_()[0]; const Value L3_23199 = c.fn->held_()[1]; return Value(f2546(c[0], K_23192, L3_23199)); }
// season 67694
Value f2604(Value l_23627, Value d_23628) { Globals& G = *now_; 
double k_23629 = Jround(num(d_23628));
if ((equal(get(G.season_6771, NM(87), SITE(27207)), Value(k_23629)) && equal(get(G.season_6771, NM(139), SITE(27208)), l_23627))) {
return get(G.season_6771, NM(210), SITE(27209));
}
double bare6_23630 = ({ Value t42586 = ({ const Value t42584[] = {d_23628, Value(296.0), Value(312.0)}; call(G.ease_259, undefined, t42584, uint32_t(3)); }); Jmax(num(t42586), (1.0 - num(({ const Value t42585[] = {d_23628, Value(120.0), Value(142.0)}; call(G.ease_259, undefined, t42585, uint32_t(3)); })))); });
(void)({ const double t42587 = k_23629; set(G.season_6771, NM(87), Value(t42587), SITE(27210)); t42587; });
(void)({ const Value t42588 = l_23627; set(G.season_6771, NM(139), t42588, SITE(27211)); t42588; });
return ({ const Value t42598 = ({ Obj* t42589 = object(5); copyInto(t42589, l_23627); t42589->put(NM(1559), ({ Value t42591 = ({ const Value t42590[] = {d_23628}; call(G.ASPEN_2263, undefined, t42590, uint32_t(1)); }); f2605(t42591, listed({Value(158.0), Value(146.0), Value(134.0)}), bare6_23630); })); t42589->put(NM(1560), ({ Value t42593 = ({ const Value t42592[] = {Value((less(add(d_23628, Value(14.0)), Value(365.0), 1) ? 1.0 : Jmax(1.0, (num(d_23628) - 14.0))))}; call(G.COTTON_2264, undefined, t42592, uint32_t(1)); }); f2605(t42593, listed({Value(132.0), Value(120.0), Value(104.0)}), bare6_23630); })); t42589->put(NM(1561), ({ Value t42595 = ({ const Value t42594[] = {Value(Jmax(1.0, (num(d_23628) - 10.0)))}; call(G.POPLAR_2265, undefined, t42594, uint32_t(1)); }); f2605(t42595, listed({Value(128.0), Value(116.0), Value(102.0)}), bare6_23630); })); t42589->put(NM(15), ({ Value t42597 = ({ const Value t42596[] = {Value(Jmax(1.0, (num(d_23628) - 14.0)))}; call(G.COTTON_2264, undefined, t42596, uint32_t(1)); }); f2605(t42597, listed({Value(132.0), Value(120.0), Value(104.0)}), bare6_23630); })); Value{t42589}; }); set(G.season_6771, NM(210), t42598, SITE(27212)); t42598; });
}
Value w2604(const Call& c) { (void)c;  return Value(f2604(c[0], c[1])); }
// r 67823
Value f2623(double q3_23781, Value sd_23764, Box* j_23771, Value n3_23753) { Globals& G = *now_; 
return ({ const Value t42844[] = {sd_23764, Value((1795.0 + q3_23781)), j_23771->v, n3_23753}; call(G.hash_260, undefined, t42844, uint32_t(4)); });
}
// function 68233
Value w2664(const Call& c) { (void)c;   const double a2_24051 = num(c.fn->held_()[0]); const double w_24052 = num(c.fn->held_()[1]);  Value K2_24071 = c[0]; Value P17_24072 = c[1]; 
(void)({ const Value t43361 = P17_24072; ({ const Value t43362[] = {Value(14.0), Value(function(w2665, "", 1, {Value(a2_24051), Value(w_24052), K2_24071}, 2)), Value(1.5), listed({Value(255.0), Value(226.0), Value(150.0)})}; invoke(t43361, NM(293), SITE(27699), t43362, uint32_t(4)); }); });
(void)({ const Value t43363 = P17_24072; ({ const Value t43364[] = {Value((a2_24051 + (w_24052 / 2.0))), Value(3.0), Value((w_24052 * 0.7)), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.3)}; invoke(t43363, NM(294), SITE(27700), t43364, uint32_t(5)); }); });
return undefined;
}
// function 68234
Value w2665(const Call& c) { (void)c;   const double a2_24051 = num(c.fn->held_()[0]); const double w_24052 = num(c.fn->held_()[1]); const Value K2_24071 = c.fn->held_()[2];  Value e_24073 = c[0]; 
return listed({Value((a2_24051 + ((w_24052 * num(add(e_24073, Value(0.5)))) / 14.0))), Value(5.3), Value((0.45 + (0.45 * std::sin(({ double t43365 = (num(get(K2_24071, NM(161), SITE(27701))) * 2.2); (t43365 - (num(e_24073) * 0.9)); })))))});
}
// over9 75500
Value f2797(Value K_24914, Value n3_24915, Value z_24916, Value i0_24917, Value N8_24918, Value x02_24919, Value dx_24920, Value SP_24921, Value Y_24922) { Globals& G = *now_; 
if ((equal(z_24916, Value(480.0)) && (less(({ Value t45355; t45355 = ({ const Value t45357 = get(({ Value t45356 = get(K_24914, NM(405), SITE(28885)); element(t45356, get(K_24914, NM(406), SITE(28886))); }), NM(453), SITE(28887)); if (t45357.none()) goto L45354; get(t45357, NM(454), SITE(28888)); }); L45354: t45355; }), Value(1.0), 1) || less(({ Value t45359; t45359 = ({ const Value t45361 = get(({ Value t45360 = get(K_24914, NM(405), SITE(28889)); element(t45360, get(K_24914, NM(408), SITE(28890))); }), NM(453), SITE(28891)); if (t45361.none()) goto L45358; get(t45361, NM(454), SITE(28892)); }); L45358: t45359; }), Value(1.0), 1)))) {
(void)f2791(K_24914);
}
Value A3_24923 = ({ Value t45362 = get(K_24914, NM(405), SITE(28893)); element(t45362, get(K_24914, NM(406), SITE(28894))); }); Value B13_24924 = ({ Value t45363 = get(K_24914, NM(405), SITE(28895)); element(t45363, get(K_24914, NM(408), SITE(28896))); }); const Value t45364 = K_24914; needObject(t45364); Value c2_24925 = get(t45364, NM(167), SITE(28897)); Value css12_24926 = get(t45364, NM(268), SITE(28898)); Value mixc17_24927 = get(t45364, NM(269), SITE(28899)); Value L3_24928 = get(t45364, NM(198), SITE(28900)); Value sharp_24929 = ({ const Value t45365[] = {({ const Value t45366 = get(A3_24923, NM(1584), SITE(28901)); truthy(t45366) ? t45366 : Value(0.0); }), ({ const Value t45367 = get(B13_24924, NM(1584), SITE(28902)); truthy(t45367) ? t45367 : Value(0.0); }), ({ const Value t45368 = get(K_24914, NM(1510), SITE(28903)); truthy(t45368) ? t45368 : Value(0.0); })}; call(G.mix3_257, undefined, t45365, uint32_t(3)); }); Value tables_24930 = ({ const Value t45369[] = {({ const Value t45370 = get(A3_24923, NM(1585), SITE(28904)); truthy(t45370) ? t45370 : Value(0.0); }), ({ const Value t45371 = get(B13_24924, NM(1585), SITE(28905)); truthy(t45371) ? t45371 : Value(0.0); }), ({ const Value t45372 = get(K_24914, NM(1510), SITE(28906)); truthy(t45372) ? t45372 : Value(0.0); })}; call(G.mix3_257, undefined, t45369, uint32_t(3)); }); Value air_24931 = ({ const Value t45373 = K_24914; ({ const Value t45374[] = {z_24916}; invoke(t45373, NM(324), SITE(28907), t45374, uint32_t(1)); }); }); Value sun_24932 = ({ const Value t45375[] = {Value(0.35), Value(1.0), ({ const Value t45376[] = {get(L3_24928, NM(297), SITE(28908)), Value(0.01), Value(0.12)}; call(G.ease_259, undefined, t45376, uint32_t(3)); })}; call(G.mix3_257, undefined, t45375, uint32_t(3)); });
if ((less(sharp_24929, Value(0.05), 1) && less(z_24916, Value(200.0), 1))) {
{
double M7_24933 = 100.0; Value R5_24934 = ({ Value t45378; t45378 = ({ const Value t45379 = get(get(K_24914, NM(79), SITE(28909)), NM(778), SITE(28910)); if (t45379.none()) goto L45377; element(t45379, n3_24915); }); L45377: t45378; }); Value lv_24935 = ({ const Value t45387 = ({ const Value t45386 = ({ Value t45381; t45381 = ({ const Value t45382 = get(A3_24923, NM(453), SITE(28911)); if (t45382.none()) goto L45380; get(t45382, NM(454), SITE(28912)); }); L45380: t45381; }); truthy(t45386) ? t45386 : ({ Value t45384; t45384 = ({ const Value t45385 = get(B13_24924, NM(453), SITE(28913)); if (t45385.none()) goto L45383; get(t45385, NM(454), SITE(28914)); }); L45383: t45384; }); }); truthy(t45387) ? t45387 : Value(0.0); }); Value V5_24936 = ({ const Value t45389 = G.over9_6821; Value t45388 = get(t45389, NM(194), SITE(28915)); if (!truthy(t45388)) { t45388 = ({ const Value t45390[] = {Value(1200.0)}; construct(global(NM(544), SITE(28917)), t45390, uint32_t(1)); }); set(t45389, NM(194), t45388, SITE(28916)); } t45388; });
{ double k_24940 = ((-2.0) * M7_24933);
for (; ({ double t45392 = k_24940; less(Value(t45392), add(add(N8_24918, Value(M7_24933)), Value(1.0)), 2); }); (k_24940 = (k_24940 + 1.0))) {
if (((k_24940 >= 0.0) && less(Value(k_24940), N8_24918, 0))) {
(void)({ double t45394 = (k_24940 + (2.0 * M7_24933)); ({ const Value t45393 = element(Y_24922, k_24940); put(V5_24936, Value(t45394), t45393); t45393; }); });
} else {
if (!truthy(R5_24934)) {
(void)({ double t45396 = (k_24940 + (2.0 * M7_24933)); ({ const Value t45395 = element(Y_24922, ((k_24940 < 0.0) ? 0.0 : (num(N8_24918) - 1.0))); put(V5_24936, Value(t45396), t45395); t45395; }); });
} else {
{
Value q2_24941 = ({ const Value t45397 = get(K_24914, NM(79), SITE(28918)); ({ const Value t45398[] = {n3_24915, get(K_24914, NM(208), SITE(28919)), add(i0_24917, Value(k_24940))}; invoke(t45397, NM(1420), SITE(28920), t45398, uint32_t(3)); }); });
(void)({ double t45403 = (k_24940 + (2.0 * M7_24933)); ({ const Value t45402 = ({ const Value t45399 = K_24914; ({ const Value t45400[] = {(truthy(element(get(R5_24934, NM(493), SITE(28924)), q2_24941)) ? Value(({ Value t45401 = element(get(R5_24934, NM(209), SITE(28921)), q2_24941); Jmax(num(t45401), num((less(element(get(R5_24934, NM(493), SITE(28922)), q2_24941), Value(1.0), 1) ? lv_24935 : Value(0.0)))); })) : element(get(R5_24934, NM(209), SITE(28923)), q2_24941)), z_24916}; invoke(t45399, NM(329), SITE(28925), t45400, uint32_t(2)); }); }); put(V5_24936, Value(t45403), t45402); t45402; }); });
}
}
}
} }
double from3_24938 = 0.0;
while (((from3_24938 > (-M7_24933)) && !({ Value t45404 = f2798(from3_24938, V5_24936, M7_24933); less(t45404, Value((num(f2798((from3_24938 - 1.0), V5_24936, M7_24933)) - 0.3)), 0); }))) {
(from3_24938 = (from3_24938 - 1.0));
}
if ((from3_24938 == (-M7_24933))) {
(void)(from3_24938 = ((-Jmod((Jmod(num(i0_24917), 64.0) + 64.0), 64.0)) - 64.0));
}
(void)({ const Value t45405 = c2_24925; invoke(t45405, NM(186), SITE(28926), nullptr, uint32_t(0)); });
{ double i_24942 = from3_24938;
for (; ({ double t45407 = i_24942; less(Value(t45407), add(N8_24918, Value(3.0)), 0); }); (i_24942 = (i_24942 + 1.0))) {
{
if (!(({ Value t45408 = f2798(i_24942, V5_24936, M7_24933); less(t45408, f2798((i_24942 - 1.0), V5_24936, M7_24933), 0); }) && ({ Value t45409 = f2798(i_24942, V5_24936, M7_24933); less(t45409, f2798((i_24942 + 1.0), V5_24936, M7_24933), 2); }))) {
continue;
}
double e_24943 = i_24942; Value top3_24944 = f2798(i_24942, V5_24936, M7_24933);
while ((({ double t45410 = e_24943; less(Value(t45410), add(N8_24918, Value(M7_24933)), 0); }) && ({ Value t45411 = f2798((e_24943 + 1.0), V5_24936, M7_24933); less(t45411, Value((num(f2798(e_24943, V5_24936, M7_24933)) - 0.3)), 3); }))) {
(e_24943 = (e_24943 + 1.0));
}
double fall3_24945 = (num(f2798(e_24943, V5_24936, M7_24933)) - num(top3_24944));
if (((fall3_24945 < 3.0) || (e_24943 < (-1.0)))) {
{
(void)(i_24942 = ({ double t45412 = i_24942; Jmax(t45412, e_24943); }));
continue;
}
}
Value x_24946 = add(x02_24919, Value((i_24942 * num(SP_24921)))); Value xe_24947 = add(x02_24919, Value((e_24943 * num(SP_24921))));
(void)({ const Value t45413 = c2_24925; ({ const Value t45414[] = {x_24946, top3_24944}; invoke(t45413, NM(193), SITE(28927), t45414, uint32_t(2)); }); });
{ double q2_24949 = (i_24942 + 1.0);
for (; ({ double t45416 = q2_24949; (t45416 <= e_24943); }); (q2_24949 = (q2_24949 + 1.0))) {
(void)({ const Value t45417 = c2_24925; ({ const Value t45418[] = {add(x02_24919, Value((q2_24949 * num(SP_24921)))), f2798(q2_24949, V5_24936, M7_24933)}; invoke(t45417, NM(192), SITE(28928), t45418, uint32_t(2)); }); });
} }
double lean5_24948 = (({ double t45420 = (num(({ const Value t45419[] = {get(get(K_24914, NM(157), SITE(28929)), NM(144), SITE(28930)), add(Value(1801.0), n3_24915), add(i0_24917, Value(i_24942))}; call(G.hash_260, undefined, t45419, uint32_t(3)); })) - 0.35); (t45420 * (num(xe_24947) - num(x_24946))); }) * 0.7);
(void)({ const Value t45421 = c2_24925; ({ const Value t45422[] = {({ const Value t45423[] = {x_24946, xe_24947, Value(0.72)}; call(G.mix3_257, undefined, t45423, uint32_t(3)); }), add(f2798(e_24943, V5_24936, M7_24933), Value((fall3_24945 * 0.16))), add(x_24946, Value(lean5_24948)), add(top3_24944, Value((fall3_24945 * 0.9))), add(x_24946, Value((lean5_24948 * 0.4))), add(top3_24944, Value((fall3_24945 * 0.45)))}; invoke(t45421, NM(249), SITE(28931), t45422, uint32_t(6)); }); });
(void)({ const Value t45424 = c2_24925; ({ const Value t45425[] = {Value((num(x_24946) - ((num(xe_24947) - num(x_24946)) * 0.06))), add(top3_24944, Value((fall3_24945 * 0.2))), x_24946, top3_24944}; invoke(t45424, NM(248), SITE(28932), t45425, uint32_t(4)); }); });
(void)(i_24942 = e_24943);
}
} }
(void)({ const Value t45430 = ({ const Value t45426[] = {({ const Value t45427[] = {({ const Value t45428[] = {get(L3_24928, NM(79), SITE(28933)), listed({Value(96.0), Value(44.0), Value(40.0)}), Value(0.4)}; call(mixc17_24927, undefined, t45428, uint32_t(3)); }), get(L3_24928, NM(308), SITE(28934)), Value((num(air_24931) * 0.7))}; call(mixc17_24927, undefined, t45427, uint32_t(3)); }), Value(({ double t45429 = ((0.42 * num(sharp_24929)) * num(sun_24932)); (t45429 * (0.3 + (0.7 * num(get(L3_24928, NM(298), SITE(28935)))))); }))}; call(css12_24926, undefined, t45426, uint32_t(2)); }); set(c2_24925, NM(27), t45430, SITE(28936)); t45430; });
(void)({ const Value t45431 = c2_24925; invoke(t45431, NM(188), SITE(28937), nullptr, uint32_t(0)); });
if (less(z_24916, Value(2700.0), 0)) {
{
(void)({ const Value t45432 = c2_24925; invoke(t45432, NM(186), SITE(28938), nullptr, uint32_t(0)); });
{ double i_24950 = 1.0;
for (; ({ double t45434 = i_24950; (t45434 < (num(N8_24918) - 1.0)); }); (i_24950 = (i_24950 + 1.0))) {
if ((({ Value t45435 = element(Y_24922, i_24950); less(t45435, element(Y_24922, (i_24950 - 1.0)), 0); }) || ({ Value t45436 = element(Y_24922, i_24950); less(t45436, element(Y_24922, (i_24950 + 1.0)), 0); }))) {
{
(void)({ const Value t45437 = c2_24925; ({ const Value t45438[] = {add(x02_24919, Value(((i_24950 - 0.5) * num(SP_24921)))), Value((num(({ Value t45439 = element(Y_24922, i_24950); add(t45439, element(Y_24922, (i_24950 - 1.0))); })) / 2.0))}; invoke(t45437, NM(193), SITE(28939), t45438, uint32_t(2)); }); });
(void)({ const Value t45440 = c2_24925; ({ const Value t45441[] = {add(x02_24919, Value((i_24950 * num(SP_24921)))), element(Y_24922, i_24950)}; invoke(t45440, NM(192), SITE(28940), t45441, uint32_t(2)); }); });
(void)({ const Value t45442 = c2_24925; ({ const Value t45443[] = {add(x02_24919, Value(((i_24950 + 0.5) * num(SP_24921)))), Value((num(({ Value t45444 = element(Y_24922, i_24950); add(t45444, element(Y_24922, (i_24950 + 1.0))); })) / 2.0))}; invoke(t45442, NM(192), SITE(28941), t45443, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t45449 = ({ const Value t45445[] = {({ const Value t45446[] = {G.WARM12_2444, G.WHITE11_2443, Value(0.4)}; call(mixc17_24927, undefined, t45446, uint32_t(3)); }), Value(({ double t45448 = ({ double t45447 = ((0.25 * num(sharp_24929)) * num(sun_24932)); (t45447 * num(get(L3_24928, NM(298), SITE(28942)))); }); (t45448 * (1.0 - num(air_24931))); }))}; call(css12_24926, undefined, t45445, uint32_t(2)); }); set(c2_24925, NM(185), t45449, SITE(28943)); t45449; });
(void)({ const double t45450 = 1.0; set(c2_24925, NM(189), Value(t45450), SITE(28944)); t45450; });
(void)({ const Value t45451 = c2_24925; invoke(t45451, NM(190), SITE(28945), nullptr, uint32_t(0)); });
}
}
}
}
if ((less(tables_24930, Value(0.05), 1) && less(z_24916, Value(1300.0), 1))) {
{
double m3_24951 = ({ Value t45452 = get(K_24914, NM(208), SITE(28946)); (num(t45452) / num(add(z_24916, get(K_24914, NM(319), SITE(28947))))); }); Value base10_24952 = ({ Value t45455 = ({ const Value t45453 = get(K_24914, NM(157), SITE(28948)); ({ const Value t45454[] = {get(K_24914, NM(78), SITE(28949))}; invoke(t45453, NM(42), SITE(28950), t45454, uint32_t(1)); }); }); add(t45455, Value((Jmin((num(z_24916) - 45.0), 5000.0) * 0.004))); }); double sheet10_24953 = (less(z_24916, Value(2600.0), 0) ? 120.0 : (less(z_24916, Value(5000.0), 0) ? 190.0 : (less(z_24916, Value(9000.0), 0) ? 330.0 : (less(z_24916, Value(20000.0), 0) ? 560.0 : 900.0)))); Value dark5_24954 = ({ const Value t45456[] = {({ const Value t45457[] = {get(L3_24928, NM(79), SITE(28951)), ({ const Value t45458 = L3_24928; ({ const Value t45459[] = {listed({Value(84.0), Value(62.0), Value(58.0)})}; invoke(t45458, NM(302), SITE(28952), t45459, uint32_t(1)); }); }), Value(0.6)}; call(mixc17_24927, undefined, t45457, uint32_t(3)); }), get(L3_24928, NM(308), SITE(28953)), Value((num(air_24931) * 0.75))}; call(mixc17_24927, undefined, t45456, uint32_t(3)); }); Value F7_24955 = ({ const Value t45460[] = {Value(0.65), Value(0.3), get(L3_24928, NM(357), SITE(28954))}; call(G.mix3_257, undefined, t45460, uint32_t(3)); });
Value T_2_24956 = ({ const Value t45461[] = {N8_24918}; construct(global(NM(544), SITE(28955)), t45461, uint32_t(1)); });
{ double i_24959 = 0.0;
for (; less(Value(i_24959), N8_24918, 0); (i_24959 = (i_24959 + 1.0))) {
(void)({ double t45466 = i_24959; ({ const double t45465 = ((num(({ const Value t45463 = get(K_24914, NM(79), SITE(28956)); ({ const Value t45464[] = {Value((num(add(i0_24917, Value(i_24959))) * num(dx_24920))), z_24916}; invoke(t45463, NM(54), SITE(28957), t45464, uint32_t(2)); }); })) - num(base10_24952)) / sheet10_24953); put(T_2_24956, Value(t45466), Value(t45465)); t45465; }); });
} }

(void)({ const Value t45467 = c2_24925; invoke(t45467, NM(186), SITE(28958), nullptr, uint32_t(0)); });
Value cr_24958 = Value(array());
{ double i_24961 = 0.0;
for (; less(Value(i_24961), N8_24918, 0); (i_24961 = (i_24961 + 1.0))) {
{
if (less(f2799(i_24961, T_2_24956), Value(0.84), 2)) {
continue;
}
double e_24962 = i_24961;
while ((({ double t45469 = e_24962; (t45469 < (num(N8_24918) - 1.0)); }) && less(f2799((e_24962 + 1.0), T_2_24956), Value(0.84), 1))) {
(e_24962 = (e_24962 + 1.0));
}
double h4_24963 = Jmax(2.0, ((0.34 * sheet10_24953) * m3_24951)); Value u_24966 = ({ double t45470 = i_24961; f2801(t45470, (i_24961 - 1.0), N8_24918, T_2_24956); }); Value v_24967 = ({ double t45471 = e_24962; f2801(t45471, (e_24962 + 1.0), N8_24918, T_2_24956); }); Value P16_24969 = ({ double t45472 = i_24961; f2802(t45472, (i_24961 - 1.0), u_24966, x02_24919, SP_24921, Y_24922, K_24914, n3_24915, i0_24917); }); Value Q6_24970 = ({ double t45473 = e_24962; f2802(t45473, (e_24962 + 1.0), v_24967, x02_24919, SP_24921, Y_24922, K_24914, n3_24915, i0_24917); });
(void)({ const Value t45474 = c2_24925; ({ const Value t45475[] = {Value(({ Value t45476 = element(P16_24969, 0.0); (num(t45476) - (0.4 * num(SP_24921))); })), ({ Value t45477 = element(P16_24969, 1.0); add(t45477, Value((h4_24963 * num(element(P16_24969, 2.0))))); })}; invoke(t45474, NM(193), SITE(28959), t45475, uint32_t(2)); }); });
(void)({ const Value t45478 = c2_24925; ({ const Value t45479[] = {element(P16_24969, 0.0), element(P16_24969, 1.0)}; invoke(t45478, NM(192), SITE(28960), t45479, uint32_t(2)); }); });
{ double q2_24977 = i_24961;
for (; ({ double t45481 = q2_24977; (t45481 <= e_24962); }); (q2_24977 = (q2_24977 + 1.0))) {
(void)({ const Value t45482 = c2_24925; ({ const Value t45483[] = {add(x02_24919, Value((q2_24977 * num(SP_24921)))), element(Y_24922, q2_24977)}; invoke(t45482, NM(192), SITE(28961), t45483, uint32_t(2)); }); });
} }
(void)({ const Value t45484 = c2_24925; ({ const Value t45485[] = {element(Q6_24970, 0.0), element(Q6_24970, 1.0)}; invoke(t45484, NM(192), SITE(28962), t45485, uint32_t(2)); }); });
(void)({ const Value t45486 = c2_24925; ({ const Value t45487[] = {({ Value t45488 = element(Q6_24970, 0.0); add(t45488, Value((0.4 * num(SP_24921)))); }), ({ Value t45489 = element(Q6_24970, 1.0); add(t45489, Value((h4_24963 * num(element(Q6_24970, 2.0))))); })}; invoke(t45486, NM(192), SITE(28963), t45487, uint32_t(2)); }); });
{ double q2_24978 = e_24962;
for (; ({ double t45491 = q2_24978; (t45491 >= i_24961); }); (q2_24978 = (q2_24978 - 1.0))) {
(void)({ const Value t45492 = c2_24925; ({ const Value t45493[] = {add(x02_24919, Value((q2_24978 * num(SP_24921)))), ({ Value t45494 = element(Y_24922, q2_24978); add(t45494, Value((h4_24963 * f2800(q2_24978, K_24914, n3_24915, i0_24917)))); })}; invoke(t45492, NM(192), SITE(28964), t45493, uint32_t(2)); }); });
} }
(void)({ const Value t45495 = c2_24925; invoke(t45495, NM(191), SITE(28965), nullptr, uint32_t(0)); });
{ double q2_24979 = i_24961;
for (; ({ double t45497 = q2_24979; (t45497 <= e_24962); }); (q2_24979 = (q2_24979 + 1.0))) {
if (less(({ const Value t45498[] = {get(get(K_24914, NM(157), SITE(28966)), NM(144), SITE(28967)), add(Value(1812.0), n3_24915), add(i0_24917, Value(q2_24979))}; call(G.hash_260, undefined, t45498, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t45499 = cr_24958; ({ const Value t45500[] = {listed({add(x02_24919, Value((q2_24979 * num(SP_24921)))), element(Y_24922, q2_24979), Value((h4_24963 * ({ Value t45505 = (truthy(({ const bool t45502 = ({ double t45501 = q2_24979; (t45501 == i_24961); }); !t45502 ? Value(t45502) : Value(i_24961); })) ? u_24966 : Value(1.0)); Jmin(num(t45505), num(((({ double t45503 = q2_24979; (t45503 == e_24962); }) && ({ double t45504 = e_24962; (t45504 < (num(N8_24918) - 1.0)); })) ? v_24967 : Value(1.0)))); })))})}; invoke(t45499, NM(2), SITE(28968), t45500, uint32_t(1)); }); });
}
} }
(void)(i_24961 = e_24962);
}
} }
(void)({ const Value t45507 = ({ const Value t45506[] = {dark5_24954, Value((num(F7_24955) * num(tables_24930)))}; call(css12_24926, undefined, t45506, uint32_t(2)); }); set(c2_24925, NM(27), t45507, SITE(28969)); t45507; });
(void)({ const Value t45508 = c2_24925; invoke(t45508, NM(188), SITE(28970), nullptr, uint32_t(0)); });
if (less(z_24916, Value(9000.0), 0)) {
{
(void)({ const Value t45509 = c2_24925; invoke(t45509, NM(186), SITE(28971), nullptr, uint32_t(0)); });
for (Walk t45510(cr_24958); t45510.next();) { const Value t45511 = listOf(t45510.now()); Value x_24980 = element(t45511, 0.0); Value y_24981 = element(t45511, 1.0); Value h4_24982 = element(t45511, 2.0);
{
(void)({ const Value t45512 = c2_24925; ({ const Value t45513[] = {x_24980, add(y_24981, Value((num(h4_24982) * 0.2)))}; invoke(t45512, NM(193), SITE(28972), t45513, uint32_t(2)); }); });
(void)({ const Value t45514 = c2_24925; ({ const Value t45515[] = {add(x_24980, Value(1.0)), add(y_24981, Value((num(h4_24982) * 0.9)))}; invoke(t45514, NM(192), SITE(28973), t45515, uint32_t(2)); }); });
}
}
(void)({ const Value t45518 = ({ const Value t45516[] = {({ const Value t45517[] = {dark5_24954, G.BLACK9_2445, Value(0.4)}; call(mixc17_24927, undefined, t45517, uint32_t(3)); }), Value((0.5 * num(tables_24930)))}; call(css12_24926, undefined, t45516, uint32_t(2)); }); set(c2_24925, NM(185), t45518, SITE(28974)); t45518; });
(void)({ const double t45519 = 0.8; set(c2_24925, NM(189), Value(t45519), SITE(28975)); t45519; });
(void)({ const Value t45520 = c2_24925; invoke(t45520, NM(190), SITE(28976), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t45521 = c2_24925; invoke(t45521, NM(186), SITE(28977), nullptr, uint32_t(0)); });
{ double i_24983 = 1.0;
for (; less(Value(i_24983), N8_24918, 0); (i_24983 = (i_24983 + 1.0))) {
for (Walk t45523(listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.22), Value(1.0)})})); t45523.next();) { const Value t45524 = listOf(t45523.now()); Value u_24984 = element(t45524, 0.0); Value t_24985 = element(t45524, 1.0);
{
Value a2_24986 = f2799(i_24983, T_2_24956); Value b_24987 = f2799((i_24983 - 1.0), T_2_24956);
if ((less(a2_24986, add(u_24984, Value(0.05)), 1) && less(b_24987, add(u_24984, Value(0.05)), 1))) {
{
(void)({ const Value t45525 = c2_24925; ({ const Value t45526[] = {add(x02_24919, Value(((i_24983 - 1.0) * num(SP_24921)))), ({ Value t45527 = element(Y_24922, (i_24983 - 1.0)); add(t45527, Value((((num(b_24987) - num(u_24984)) * sheet10_24953) * m3_24951))); })}; invoke(t45525, NM(193), SITE(28978), t45526, uint32_t(2)); }); });
(void)({ const Value t45528 = c2_24925; ({ const Value t45529[] = {add(x02_24919, Value((i_24983 * num(SP_24921)))), ({ Value t45530 = element(Y_24922, i_24983); add(t45530, Value((((num(a2_24986) - num(u_24984)) * sheet10_24953) * m3_24951))); })}; invoke(t45528, NM(192), SITE(28979), t45529, uint32_t(2)); }); });
}
}
(void)({ t_24985; undefined; });
}
}
} }
(void)({ const Value t45533 = ({ const Value t45531[] = {dark5_24954, Value(({ double t45532 = (0.3 * num(tables_24930)); (t45532 * (1.0 - num(air_24931))); }))}; call(css12_24926, undefined, t45531, uint32_t(2)); }); set(c2_24925, NM(185), t45533, SITE(28980)); t45533; });
(void)({ const double t45534 = Jmax(0.8, (5.0 * m3_24951)); set(c2_24925, NM(189), Value(t45534), SITE(28981)); t45534; });
(void)({ const Value t45535 = c2_24925; invoke(t45535, NM(190), SITE(28982), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2797(const Call& c) { (void)c;  return Value(f2797(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// mat5 76533
Value f2847(Value q2_25326, Value K_25309, Value z_25316) { 
return ({ const Value t46173 = K_25309; ({ const Value t46174[] = {({ const Value t46175 = K_25309; ({ const Value t46176[] = {({ const Value t46177 = K_25309; ({ const Value t46178[] = {z_25316, ({ const Value t46179 = get(K_25309, NM(198), SITE(29402)); ({ const Value t46180[] = {q2_25326}; invoke(t46179, NM(302), SITE(29403), t46180, uint32_t(1)); }); })}; invoke(t46177, NM(318), SITE(29404), t46178, uint32_t(2)); }); }), get(get(K_25309, NM(198), SITE(29405)), NM(79), SITE(29406)), Value((0.14 + (0.36 * (1.0 - num(get(get(K_25309, NM(198), SITE(29407)), NM(298), SITE(29408)))))))}; invoke(t46175, NM(269), SITE(29409), t46176, uint32_t(3)); }); })}; invoke(t46173, NM(268), SITE(29410), t46174, uint32_t(1)); }); });
}
Value w2847(const Call& c) { (void)c; const Value K_25309 = c.fn->held_()[0]; const Value z_25316 = c.fn->held_()[1]; return Value(f2847(c[0], K_25309, z_25316)); }
// function 77235
Value w2884(const Call& c) { (void)c;   const Value c2_25567 = c.fn->held_()[0];  const Value t46720 = listOf(c[0]); Value x_25598 = element(t46720, 0.0); Value y_25599 = element(t46720, 1.0); Value e_25600 = c[1]; 
return ({ const Value t46721 = c2_25567; const Value t46722 = element(t46721, (truthy(e_25600) ? TX(134) : TX(135))); ({ const Value t46723[] = {x_25598, y_25599}; call(t46722, t46721, t46723, uint32_t(2)); }); });
}
// r 77348
Value f2897(double e_25715, Value sd_25700, Value n3_25684, Box* i_25704) { Globals& G = *now_; 
return ({ const Value t46934[] = {sd_25700, Value(((1960.0 + (num(n3_25684) * 10.0)) + e_25715)), i_25704->v}; call(G.hash_260, undefined, t46934, uint32_t(3)); });
}
// tiled 79552
Value f2957(Value K_26248, Value P16_26249, double a2_26250, double w_26251, double y_26252, double h4_26253, double over__26254, Value col_26255, bool big4_26256) { Globals& G = *now_; 
(void)({ const Value t48108 = P16_26249; ({ const Value t48109[] = {listed({listed({Value((a2_26250 - over__26254)), Value(y_26252)}), listed({Value((a2_26250 + 0.25)), Value((y_26252 + h4_26253))}), listed({Value(((a2_26250 + w_26251) - 0.25)), Value((y_26252 + h4_26253))}), listed({Value(((a2_26250 + w_26251) + over__26254)), Value(y_26252)})}), col_26255}; invoke(t48108, NM(280), SITE(30556), t48109, uint32_t(2)); }); });
if (!big4_26256) {
return undefined;
}
Value l_26257 = Value(array());
{ double e_26258 = 1.0;
for (; (e_26258 < 15.0); (e_26258 = (e_26258 + 1.0))) {
{
double u_26259 = (e_26258 / 15.0);
(void)({ const Value t48111 = l_26257; ({ const Value t48112[] = {listed({listed({({ const Value t48113[] = {Value((a2_26250 - over__26254)), Value(((a2_26250 + w_26251) + over__26254)), Value(u_26259)}; call(G.mix3_257, undefined, t48113, uint32_t(3)); }), Value(y_26252)}), listed({({ const Value t48114[] = {Value((a2_26250 + 0.25)), Value(((a2_26250 + w_26251) - 0.25)), Value(u_26259)}; call(G.mix3_257, undefined, t48114, uint32_t(3)); }), Value((y_26252 + h4_26253))})})}; invoke(t48111, NM(2), SITE(30557), t48112, uint32_t(1)); }); });
}
} }
(void)({ const Value t48115 = P16_26249; ({ const Value t48116[] = {l_26257, ({ const Value t48117[] = {K_26248, Value(0.15)}; call(G.shade5_2609, undefined, t48117, uint32_t(2)); }), Value(0.6)}; invoke(t48115, NM(281), SITE(30558), t48116, uint32_t(3)); }); });
(void)({ const Value t48118 = P16_26249; ({ const Value t48119[] = {listed({listed({listed({Value((a2_26250 + 0.25)), Value((y_26252 + h4_26253))}), listed({Value(((a2_26250 + w_26251) - 0.25)), Value((y_26252 + h4_26253))})})}), ({ const Value t48120[] = {K_26248, Value(0.35)}; call(G.shade5_2609, undefined, t48120, uint32_t(2)); }), Value(1.3)}; invoke(t48118, NM(281), SITE(30559), t48119, uint32_t(3)); }); });
return undefined;
}
// function 87929
Value w3118(const Call& c) { (void)c;   const double a2_27791 = num(c.fn->held_()[0]); const double b_27792 = num(c.fn->held_()[1]); Box* v_27800 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value __27801 = c[0]; Value e_27802 = c[1]; 
return listed({Value(((a2_27791 + 0.5) + ((num(e_27802) * (b_27792 - 1.0)) / 24.0))), Value(({ double t51380 = (7.0 + (num(v_27800->v) * 3.0)); (t51380 + (1.1 * std::sin(num(({ double t51379 = (num(e_27802) * 0.8); add(Value(t51379), v_27800->v); }))))); }))});
}
// function 91096
Value w3162(const Call& c) { (void)c;   const Value W9_28123 = c.fn->held_()[0]; const Value now4_28124 = c.fn->held_()[1];  Value a2_28174 = c[0]; Value b_28175 = c[1]; 
return Value(({ const double t52552 = ({ double t52550 = f3161(element(b_28175, 2.0), W9_28123, now4_28124); (t52550 - f3161(element(a2_28174, 2.0), W9_28123, now4_28124)); }); truthy(t52552) ? t52552 : ({ Value t52551 = element(a2_28174, 0.0); (num(t52551) - num(element(b_28175, 0.0))); }); }));
}
// function 91133
Value w3167(const Call& c) { (void)c;   const Value eager_28108 = c.fn->held_()[0]; Box* S37_28105 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value m3_28195 = c[0]; Value k_28196 = c[1]; 
return ({ const Value t52563 = ({ const Value t52562 = m3_28195; !truthy(t52562) ? t52562 : Value(f3163(k_28196, S37_28105)); }); !truthy(t52563) ? t52563 : Value(less(element(eager_28108, k_28196), Value(5.0), 0)); });
}
// put 92598
Value w3183(const Call& c) { (void)c;   const Value U2_28292 = c.fn->held_()[0]; const double X_28294 = num(c.fn->held_()[1]); const double z_28295 = num(c.fn->held_()[2]);  Value k_28318 = c[0]; Value x_28319 = c[1]; Value dz_28320 = c[2]; Value w_28321 = c[3]; Value h4_28322 = c[4]; Value t52706 = c[5]; if (t52706.undef()) t52706 = Value(0.0); Value sd_28323 = t52706; 
return ({ const Value t52707 = U2_28292; ({ const Value t52708[] = {add(TX(2201), k_28318), add(Value(X_28294), x_28319), add(Value(z_28295), dz_28320), w_28321, h4_28322, sd_28323, Value(function(w3184, "", 1, {k_28318, w_28321, h4_28322, sd_28323}, 2))}; invoke(t52707, NM(1081), SITE(33117), t52708, uint32_t(7)); }); });
}
// r 93872
Value f3322(double n3_29205, Value Q6_29191, Value z_29192, Box* i_29198) { Globals& G = *now_; 
return ({ const Value t54890[] = {get(Q6_29191, NM(144), SITE(34428)), Value((7650.0 + n3_29205)), z_29192, i_29198->v}; call(G.hash_260, undefined, t54890, uint32_t(4)); });
}
// molten 93966
Value f3330(Value K_29262, Value Q6_29263, double z_29264) { Globals& G = *now_; 
if (truthy(get(K_29262, NM(1634), SITE(34526)))) {
{
(void)({ const Value t55047 = K_29262; ({ const Value t55048[] = {TX(2248), made(SHAPE(502), {Value(z_29264)})}; invoke(t55047, NM(1634), SITE(34527), t55048, uint32_t(2)); }); });
return undefined;
}
}
const Value t55049 = K_29262; needObject(t55049); Value c2_29265 = get(t55049, NM(167), SITE(34528)); Value time_29266 = get(t55049, NM(161), SITE(34529)); const Value t55051 = listOf(({ const Value t55050[] = {K_29262, Value(z_29264), Value(9.0)}; call(G.span3_3038, undefined, t55050, uint32_t(3)); })); Value x02_29267 = element(t55051, 0.0); Value x12_29268 = element(t55051, 1.0); double a2_29269 = Jmax(num(x02_29267), num(add(({ const Value t55052 = Q6_29263; ({ const Value t55053[] = {Value(z_29264)}; invoke(t55052, NM(134), SITE(34530), t55053, uint32_t(1)); }); }), Value(6.0)))); double b_29270 = Jmin(num(x12_29268), (num(({ const Value t55054 = Q6_29263; ({ const Value t55055[] = {Value(z_29264)}; invoke(t55054, NM(135), SITE(34531), t55055, uint32_t(1)); }); })) - 6.0));
if ((b_29270 <= a2_29269)) {
return undefined;
}
double m3_29272 = ({ Value t55056 = get(K_29262, NM(208), SITE(34532)); (num(t55056) / num(add(Value(z_29264), get(K_29262, NM(319), SITE(34533))))); }); double h4_29273 = Jmax(2.4, (2.2 * m3_29272)); Value g_29274 = ({ const Value t55057 = c2_29265; ({ const Value t55058[] = {Value(0.0), Value((num(f3331(get(K_29262, NM(78), SITE(34534)), K_29262, Q6_29263, z_29264)) - (26.0 * m3_29272))), Value(0.0), add(f3331(get(K_29262, NM(78), SITE(34535)), K_29262, Q6_29263, z_29264), Value(h4_29273))}; invoke(t55057, NM(300), SITE(34536), t55058, uint32_t(4)); }); });
(void)({ const Value t55059 = g_29274; ({ const Value t55060[] = {Value(0.0), ({ const Value t55061 = K_29262; ({ const Value t55062[] = {listed({Value(255.0), Value(130.0), Value(50.0)}), Value(0.0)}; invoke(t55061, NM(268), SITE(34537), t55062, uint32_t(2)); }); })}; invoke(t55059, NM(45), SITE(34538), t55060, uint32_t(2)); }); });
(void)({ const Value t55063 = g_29274; ({ const Value t55064[] = {Value(1.0), ({ const Value t55065 = K_29262; ({ const Value t55066[] = {listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.5)}; invoke(t55065, NM(268), SITE(34539), t55066, uint32_t(2)); }); })}; invoke(t55063, NM(45), SITE(34540), t55064, uint32_t(2)); }); });
(void)({ const Value t55067 = g_29274; set(c2_29265, NM(27), t55067, SITE(34541)); t55067; });
(void)({ const Value t55068 = c2_29265; ({ const Value t55069[] = {({ const Value t55070 = K_29262; ({ const Value t55071[] = {Value(a2_29269), Value(z_29264)}; invoke(t55070, NM(328), SITE(34542), t55071, uint32_t(2)); }); }), Value((num(f3331(get(K_29262, NM(78), SITE(34543)), K_29262, Q6_29263, z_29264)) - (26.0 * m3_29272))), Value(({ Value t55076 = ({ const Value t55072 = K_29262; ({ const Value t55073[] = {Value(b_29270), Value(z_29264)}; invoke(t55072, NM(328), SITE(34544), t55073, uint32_t(2)); }); }); (num(t55076) - num(({ const Value t55074 = K_29262; ({ const Value t55075[] = {Value(a2_29269), Value(z_29264)}; invoke(t55074, NM(328), SITE(34545), t55075, uint32_t(2)); }); }))); })), Value(((26.0 * m3_29272) + h4_29273))}; invoke(t55068, NM(46), SITE(34546), t55069, uint32_t(4)); }); });
(void)({ const Value t55077 = c2_29265; invoke(t55077, NM(186), SITE(34547), nullptr, uint32_t(0)); });
(void)({ const Value t55078 = c2_29265; ({ const Value t55079[] = {({ const Value t55080 = K_29262; ({ const Value t55081[] = {Value(a2_29269), Value(z_29264)}; invoke(t55080, NM(328), SITE(34548), t55081, uint32_t(2)); }); }), f3331(Value(a2_29269), K_29262, Q6_29263, z_29264)}; invoke(t55078, NM(193), SITE(34549), t55079, uint32_t(2)); }); });
(void)({ const Value t55082 = c2_29265; ({ const Value t55083[] = {({ const Value t55084 = K_29262; ({ const Value t55085[] = {Value(b_29270), Value(z_29264)}; invoke(t55084, NM(328), SITE(34550), t55085, uint32_t(2)); }); }), f3331(Value(b_29270), K_29262, Q6_29263, z_29264)}; invoke(t55082, NM(192), SITE(34551), t55083, uint32_t(2)); }); });
(void)({ const Value t55086 = c2_29265; ({ const Value t55087[] = {({ const Value t55088 = K_29262; ({ const Value t55089[] = {Value(b_29270), Value(z_29264)}; invoke(t55088, NM(328), SITE(34552), t55089, uint32_t(2)); }); }), add(f3331(Value(b_29270), K_29262, Q6_29263, z_29264), Value(h4_29273))}; invoke(t55086, NM(192), SITE(34553), t55087, uint32_t(2)); }); });
(void)({ const Value t55090 = c2_29265; ({ const Value t55091[] = {({ const Value t55092 = K_29262; ({ const Value t55093[] = {Value(a2_29269), Value(z_29264)}; invoke(t55092, NM(328), SITE(34554), t55093, uint32_t(2)); }); }), add(f3331(Value(a2_29269), K_29262, Q6_29263, z_29264), Value(h4_29273))}; invoke(t55090, NM(192), SITE(34555), t55091, uint32_t(2)); }); });
(void)({ const Value t55096 = ({ const Value t55094 = K_29262; ({ const Value t55095[] = {listed({Value(255.0), Value(176.0), Value(84.0)})}; invoke(t55094, NM(268), SITE(34556), t55095, uint32_t(1)); }); }); set(c2_29265, NM(27), t55096, SITE(34557)); t55096; });
(void)({ const Value t55097 = c2_29265; invoke(t55097, NM(188), SITE(34558), nullptr, uint32_t(0)); });
(void)({ const Value t55100 = ({ const Value t55098 = K_29262; ({ const Value t55099[] = {listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.8)}; invoke(t55098, NM(268), SITE(34559), t55099, uint32_t(2)); }); }); set(c2_29265, NM(27), t55100, SITE(34560)); t55100; });
double off3_29275 = (num(time_29266) * 1.6);
{ double i_29277 = std::floor(((a2_29269 - off3_29275) / 7.0));
for (; (i_29277 < ((b_29270 - off3_29275) / 7.0)); (i_29277 = (i_29277 + 1.0))) {
{
Value r_29278 = ({ const Value t55102[] = {Value(3.0), Value(i_29277)}; call(G.hash_260, undefined, t55102, uint32_t(2)); });
if (less(r_29278, Value(0.6), 1)) {
continue;
}
double X_29279 = ((i_29277 * 7.0) + off3_29275);
if (((X_29279 < a2_29269) || ((X_29279 + 4.0) > b_29270))) {
continue;
}
(void)({ const Value t55103 = c2_29265; ({ const Value t55104[] = {({ const Value t55105 = K_29262; ({ const Value t55106[] = {Value(X_29279), Value(z_29264)}; invoke(t55105, NM(328), SITE(34561), t55106, uint32_t(2)); }); }), ({ Value t55108 = f3331(Value(X_29279), K_29262, Q6_29263, z_29264); add(t55108, Value((h4_29273 * (0.2 + (0.5 * num(({ const Value t55107[] = {Value(4.0), Value(i_29277)}; call(G.hash_260, undefined, t55107, uint32_t(2)); }))))))); }), Value(((1.5 + (3.0 * num(r_29278))) * m3_29272)), Value(Jmax(1.0, (0.4 * m3_29272)))}; invoke(t55103, NM(46), SITE(34562), t55104, uint32_t(4)); }); });
}
} }
return undefined;
}
// lockPanels 95480
Value f3449(Value q2_30168) { Globals& G = *now_; 
Value l_30169 = Value(array());
{ Box* i_30170 = box(Value(0.0));
for (bool t56953 = false;; t56953 = true) { if (t56953) { i_30170 = box(i_30170->v); (i_30170->v = Value((num(i_30170->v) + 1.0)));
 } if (!({ Value t56954 = i_30170->v; less(t56954, get(q2_30168, NM(1625), SITE(35732)), 0); })) break;
{
Value x02_30171 = ({ Value t56955 = get(q2_30168, NM(1624), SITE(35733)); element(t56955, i_30170->v); }); Value x12_30172 = ({ Value t56956 = get(q2_30168, NM(1624), SITE(35734)); element(t56956, add(i_30170->v, Value(1.0))); }); double n3_30173 = Jround(({ double t56957 = (num(x12_30172) - num(x02_30171)); (t56957 / G.P12_3112); })); double W9_30174 = ((num(x12_30172) - num(x02_30171)) / n3_30173);
{ double j_30175 = 0.0;
for (; (j_30175 < n3_30173); (j_30175 = (j_30175 + 1.0))) {
{
Value k_30176 = ({ const Value t56959[] = {q2_30168, i_30170->v, Value(j_30175)}; call(G.panelAt_3127, undefined, t56959, uint32_t(3)); }); double raw_30177 = ({ double t56966 = Jmod(num(({ Value t56962 = ({ Value t56961 = ({ const Value t56960[] = {q2_30168}; call(G.sum2_3128, undefined, t56960, uint32_t(1)); }); add(t56961, Value((num(i_30170->v) * 5.0))); }); add(t56962, Value(j_30175)); })), 8.0); (t56966 + (!equal(k_30176, TX(2259)) ? 0.0 : (equal(({ Value t56964; t56964 = ({ const Value t56965 = get(q2_30168, NM(1623), SITE(35736)); if (t56965.none()) goto L56963; get(t56965, NM(57), SITE(35737)); }); L56963: t56964; }), TX(1885)) ? 8.0 : (less(get(q2_30168, NM(123), SITE(35735)), Value(0.0), 0) ? 16.0 : 0.0)))); }); double sd_30178 = num((equal(k_30176, TX(2260)) ? i_30170->v : Value(((equal(k_30176, TX(2259)) || equal(k_30176, TX(2279))) ? raw_30177 : (equal(k_30176, TX(2284)) ? Jmod(raw_30177, 2.0) : (equal(k_30176, TX(2283)) ? Jmod(raw_30177, 5.0) : 0.0))))));
(void)({ const Value t56967 = l_30169; ({ const Value t56968[] = {made(SHAPE(539), {i_30170->v, Value(j_30175), add(x02_30171, Value(((j_30175 + 0.5) * W9_30174))), Value(W9_30174), k_30176, glue({k_30176, TX(50), Value(sd_30178)}), Value(function(w3450, "paint", 1, {k_30176, Value(sd_30178), q2_30168, Value(reinterpret_cast<uint64_t>(i_30170), 0)}, 2))})}; invoke(t56967, NM(2), SITE(35738), t56968, uint32_t(1)); }); });
}
} }
}
} }
return l_30169;
}
// frame5 96302
Value f3463(double d_30247, double y_30248, double t_30249, Value x_30237, double r_30241) { 
return listed({listed({Value((num(x_30237) - d_30247)), Value(y_30248)}), listed({Value((num(x_30237) - d_30247)), Value((t_30249 - r_30241))}), listed({Value(((num(x_30237) - d_30247) + r_30241)), Value(t_30249)}), listed({Value((num(add(add(x_30237, Value(1.0)), Value(d_30247))) - r_30241)), Value(t_30249)}), listed({add(add(x_30237, Value(1.0)), Value(d_30247)), Value((t_30249 - r_30241))}), listed({add(add(x_30237, Value(1.0)), Value(d_30247)), Value(y_30248)})});
}
// sign5 97321
Value f3518(double x_30662, double y_30663, double h4_30664, double post2_30665, Value P16_30643, Value name_30648, Value mat5_30645, Value K_30642, Value col_30655, Value L3_30649, Value r_30644) { Globals& G = *now_; if (missing(h4_30664)) h4_30664 = 1.25; if (missing(post2_30665)) post2_30665 = 1.3; 
if (truthy(post2_30665)) {
(void)({ const Value t58023 = P16_30643; ({ const Value t58024[] = {({ const Value t58025 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t58026[] = {Value(function(w3519, "", 1, {Value(x_30662), name_30648, Value(h4_30664), Value(y_30663), Value(post2_30665)}, 2))}; invoke(t58025, NM(16), SITE(36392), t58026, uint32_t(1)); }); }), null, Value(1.4)}; invoke(t58023, NM(281), SITE(36393), t58024, uint32_t(3)); }); });
}
(void)({ const Value t58027 = P16_30643; ({ const Value t58028[] = {Value(((x_30662 - ((num(lengthOf(name_30648, SITE(36394))) * h4_30664) * 0.34)) - 0.4)), Value((y_30663 - 0.35)), Value((((num(lengthOf(name_30648, SITE(36395))) * h4_30664) * 0.68) + 0.8)), Value((h4_30664 + 0.5)), ({ const Value t58029[] = {listed({Value(44.0), Value(50.0), Value(60.0)})}; call(mat5_30645, undefined, t58029, uint32_t(1)); })}; invoke(t58027, NM(84), SITE(36396), t58028, uint32_t(5)); }); });
(void)({ const Value t58030[] = {K_30642, P16_30643, name_30648, Value(x_30662), Value(y_30663), Value(h4_30664), col_30655, ({ const Value t58031 = L3_30649; ({ const Value t58032[] = {({ const Value t58033[] = {Value(5.0)}; call(r_30644, undefined, t58033, uint32_t(1)); }), Value(1.0), Value((-2.0)), Value(0.4)}; invoke(t58031, NM(81), SITE(36397), t58032, uint32_t(4)); }); })}; call(G.neonText2_2535, undefined, t58030, uint32_t(8)); });
return undefined;
}
// function 98433
Value w3549(const Call& c) { (void)c;     Value q2_30952 = c[0]; 
return ({ const Value t58670 = get(q2_30952, NM(1047), SITE(36777)); truthy(t58670) ? t58670 : Value(0.0); });
}
// function 99325
Value w3636(const Call& c) { (void)c;     Value v_31565 = c[0]; 
return Value((num(v_31565) * 0.76));
}
// P16 105451
Value f3910(Value t_33777, double h4_33778, Value out10_33726) { 
return listed({get(t_33777, NM(7), SITE(39956)), Value((h4_33778 - num(get(out10_33726, NM(8), SITE(39957))))), get(t_33777, NM(146), SITE(39958))});
}
// function 105818
Value w3996(const Call& c) { (void)c;   const Value o_34110 = c.fn->held_()[0];   
return get(o_34110, NM(493), SITE(40660));
}
// p 106317
Value f4025(Value x_34404, double z_34405, Value T5_34389) { 
return ({ const Value t65999 = T5_34389; ({ const Value t66000[] = {x_34404, Value(z_34405), add(({ const Value t66001 = T5_34389; ({ const Value t66002[] = {x_34404, Value(z_34405)}; invoke(t66001, NM(668), SITE(40882), t66002, uint32_t(2)); }); }), Value(0.03))}; invoke(t65999, NM(134), SITE(40883), t66000, uint32_t(3)); }); });
}
// tone3 107105
Value f4062(Value c2_34697, Value i_34698, double j_34699, double y_34700, Value B13_34662, double sd_34666) { Globals& G = *now_; 
return ({ const Value t66551[] = {c2_34697, Value(({ double t66555 = ({ double t66554 = (1.0 - (num(get(B13_34662, NM(1744), SITE(41199))) / 2.0)); (t66554 + ({ Value t66553 = get(B13_34662, NM(1744), SITE(41200)); (num(t66553) * num(({ const Value t66552[] = {Value(sd_34666), add(Value(1211.0), i_34698), Value(j_34699)}; call(G.hash_260, undefined, t66552, uint32_t(3)); }))); })); }); (t66555 * f4061(y_34700, B13_34662)); }))}; call(G.dim6_3650, undefined, t66551, uint32_t(2)); });
}
// function 107236
Value w4084(const Call& c) { (void)c;     Value p_34861 = c[0]; Value q2_34862 = c[1]; 
return Value((num(p_34861) - num(q2_34862)));
}
// on13 110056
Value f4184(Value s2_35653, Value o_35654, Value P16_35636, double S03_35638, double step4_35643, Value at15_35637) { Globals& G = *now_; 
Value i_35655 = ({ const Value t67985[] = {Value(0.0), ({ const Value t67986[] = {Value((num(lengthOf(P16_35636, SITE(41819))) - 2.0)), ({ const Value t67987[] = {Value(((num(s2_35653) - S03_35638) / step4_35643))}; call(G.floor7_3717, undefined, t67987, uint32_t(1)); })}; call(G.min10_3715, undefined, t67986, uint32_t(2)); })}; call(G.max10_3716, undefined, t67985, uint32_t(2)); }); double u_35656 = ((num(s2_35653) - num(get(element(P16_35636, i_35655), NM(78), SITE(41820)))) / step4_35643); Value a2_35657 = ({ const Value t67988[] = {element(P16_35636, i_35655), Value((-num(o_35654))), get(element(P16_35636, i_35655), NM(227), SITE(41821))}; call(at15_35637, undefined, t67988, uint32_t(3)); }); Value b_35658 = ({ const Value t67989[] = {element(P16_35636, add(i_35655, Value(1.0))), Value((-num(o_35654))), get(element(P16_35636, add(i_35655, Value(1.0))), NM(227), SITE(41822))}; call(at15_35637, undefined, t67989, uint32_t(3)); });
return listed({({ Value t67991 = element(a2_35657, 0.0); add(t67991, Value((({ Value t67990 = element(b_35658, 0.0); (num(t67990) - num(element(a2_35657, 0.0))); }) * u_35656))); }), ({ Value t67993 = element(a2_35657, 1.0); add(t67993, Value((({ Value t67992 = element(b_35658, 1.0); (num(t67992) - num(element(a2_35657, 1.0))); }) * u_35656))); }), ({ Value t67995 = element(a2_35657, 2.0); add(t67995, Value((({ Value t67994 = element(b_35658, 2.0); (num(t67994) - num(element(a2_35657, 2.0))); }) * u_35656))); })});
}
// function 112345
Value w4261(const Call& c) { (void)c;   const Value r_36348 = c.fn->held_()[0];  Value q2_36362 = c[0]; 
return Value(((((((!equal(q2_36362, r_36348) && ({ Value t69235 = get(q2_36362, NM(260), SITE(42626)); less(t69235, get(r_36348, NM(260), SITE(42627)), 1); })) && ({ Value t69236 = get(q2_36362, NM(261), SITE(42628)); less(t69236, get(r_36348, NM(261), SITE(42629)), 0); })) && ({ Value t69237 = get(q2_36362, NM(262), SITE(42630)); less(t69237, add(get(r_36348, NM(262), SITE(42631)), Value(0.3)), 1); })) && ({ Value t69238 = get(q2_36362, NM(263), SITE(42632)); less(t69238, get(r_36348, NM(263), SITE(42633)), 0); })) && less(get(q2_36362, NM(4), SITE(42634)), Value(3.0), 0)) && less(get(q2_36362, NM(209), SITE(42635)), Value(0.5), 1)));
}
// function 112569
Value w4275(const Call& c) { (void)c;     Value s2_36448 = c[0]; 
return listed({get(s2_36448, NM(262), SITE(42884)), (truthy(get(s2_36448, NM(284), SITE(42888))) ? get(get(s2_36448, NM(284), SITE(42885)), NM(263), SITE(42886)) : get(s2_36448, NM(263), SITE(42887)))});
}
// function 112869
Value w4323(const Call& c) { (void)c;   const Value s2_36559 = c.fn->held_()[0]; const double N8_36631 = num(c.fn->held_()[1]);  Value __36638 = c[0]; Value i_36639 = c[1]; 
return ({ Value t69926 = get(s2_36559, NM(260), SITE(43356)); add(t69926, Value(({ Value t69925 = get(s2_36559, NM(4), SITE(43357)); (num(t69925) * (0.5 - (0.5 * std::cos(((M_PI * num(i_36639)) / N8_36631))))); }))); });
}
// P32 112906
Value f4338(Value t_36708, Value w2_36709, Value y2_36710, double xs_36680, Value z_36681) { 
return listed({Value((xs_36680 + (num(w2_36709) * std::sin(num(t_36708))))), y2_36710, Value((num(z_36681) - (num(w2_36709) * std::cos(num(t_36708)))))});
}
// function 113015
Value w4356(const Call& c) { (void)c;     Value v_36825 = c[0]; 
return element(v_36825, 1.0);
}
// function 113120
Value w4380(const Call& c) { (void)c;     Value s2_36948 = c[0]; 
return made(SHAPE(636), {s2_36948, listed({Value(({ Value t70262 = get(s2_36948, NM(260), SITE(43588)); Jmin(num(t70262), num(({ const Value t70261 = ({ Value t70259; t70259 = ({ const Value t70260 = get(s2_36948, NM(284), SITE(43589)); if (t70260.none()) goto L70258; get(t70260, NM(260), SITE(43590)); }); L70258: t70259; }); !t70261.none() ? t70261 : Value(1000000000.0); }))); })), get(s2_36948, NM(262), SITE(43591)), Value(({ Value t70267 = get(s2_36948, NM(261), SITE(43592)); Jmax(num(t70267), num(({ const Value t70266 = ({ Value t70264; t70264 = ({ const Value t70265 = get(s2_36948, NM(284), SITE(43593)); if (t70265.none()) goto L70263; get(t70265, NM(261), SITE(43594)); }); L70263: t70264; }); !t70266.none() ? t70266 : Value((-1000000000.0)); }))); })), f4377(s2_36948)}), Value((!equal(get(f4376(s2_36948), NM(1779), SITE(43595)), TX(2506)) && !equal(get(f4376(s2_36948), NM(1779), SITE(43596)), TX(2203))))});
}
// across 114691
Value w4508(const Call& c) { (void)c;   const Value WAY5_37737 = c.fn->held_()[0];   
return WAY5_37737;
}
// function 115456
Value w4613(const Call& c) { (void)c;   const Value near13_38403 = c.fn->held_()[0]; const Value hh_38402 = c.fn->held_()[1]; const double H6_38386 = num(c.fn->held_()[2]); const Value a0_38398 = c.fn->held_()[3]; const Value b0_38399 = c.fn->held_()[4];  Value p_38423 = c[0]; 
return Value((f4607(p_38423, hh_38402, H6_38386, a0_38398, b0_38399) - 0.3));
}
// poles2 115475
Value f4615(Value sc_38432, Value L3_38433, Value at15_38434, Value out10_38435, Value q2_38436, Value V5_38437) { Globals& G = *now_; 
Value w_38438 = get(sc_38432, NM(4), SITE(45441)); double G17_38439 = 31.0; Value S03_38440 = get(out10_38435, NM(78), SITE(45442)); Value S110_38441 = add(S03_38440, get(out10_38435, NM(59), SITE(45443))); double H6_38442 = 10.4;
{ Box* i_38447 = box(Value((std::floor((num(S03_38440) / G17_38439)) - 1.0)));
for (bool t72849 = false;; t72849 = true) { if (t72849) { i_38447 = box(i_38447->v); (i_38447->v = Value((num(i_38447->v) + 1.0)));
 } if (!less(Value(((num(i_38447->v) * G17_38439) + 4.0)), S110_38441, 0)) break;
{
double X_38448 = ((num(i_38447->v) * G17_38439) + 4.0);
if ((less(Value(X_38448), S03_38440, 0) || !truthy(f4616(X_38448, q2_38436, out10_38435)))) {
continue;
}
Value p_38449 = ({ const Value t72850 = sc_38432; ({ const Value t72851[] = {Value(X_38448), out10_38435}; invoke(t72850, NM(200), SITE(45444), t72851, uint32_t(2)); }); }); double o_38450 = f4617(p_38449);
(void)({ const Value t72852 = sc_38432; ({ const Value t72853[] = {L3_38433, p_38449, at15_38434, Value(o_38450), Value(0.3), Value(H6_38442), Value(0.3), G.GREY4_3955}; invoke(t72852, NM(1034), SITE(45445), t72853, uint32_t(8)); }); });
(void)({ const Value t72854 = sc_38432; ({ const Value t72855[] = {L3_38433, p_38449, at15_38434, Value(o_38450), Value(1.8), Value(0.12), Value(0.12), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(9.85)}; invoke(t72854, NM(1034), SITE(45446), t72855, uint32_t(9)); }); });
(void)({ const Value t72856 = sc_38432; ({ const Value t72857[] = {L3_38433, p_38449, at15_38434, Value(o_38450), Value(1.6), Value(0.12), Value(0.12), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(9.4)}; invoke(t72856, NM(1034), SITE(45447), t72857, uint32_t(9)); }); });
(void)({ const Value t72858 = sc_38432; ({ const Value t72859[] = {L3_38433, p_38449, at15_38434, Value(o_38450), Value(1.2), Value(0.12), Value(0.12), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(7.05)}; invoke(t72858, NM(1034), SITE(45448), t72859, uint32_t(9)); }); });
(void)({ const Value t72860 = sc_38432; ({ const Value t72861[] = {L3_38433, p_38449, at15_38434, Value(o_38450), Value(0.36), Value(1.5), Value(0.36), listed({Value(206.0), Value(188.0), Value(70.0)}), Value(1.4)}; invoke(t72860, NM(1034), SITE(45449), t72861, uint32_t(9)); }); });
if (less(f4618(2.0, w_38438, i_38447), Value(0.55), 0)) {
for (Walk t72862(listed({Value((-0.52)), Value(0.52)})); t72862.next();) { Value d_38454 = t72862.now();
(void)({ const Value t72863 = sc_38432; ({ const Value t72864[] = {L3_38433, p_38449, at15_38434, add(Value(o_38450), d_38454), Value(0.6), Value(1.05), Value(0.6), listed({Value(178.0), Value(180.0), Value(176.0)}), Value(7.6)}; invoke(t72863, NM(1034), SITE(45450), t72864, uint32_t(9)); }); });
}
}
if (less(f4618(5.0, w_38438, i_38447), Value(0.6), 0)) {
{
(void)({ const Value t72865 = sc_38432; ({ const Value t72866[] = {L3_38433, p_38449, at15_38434, Value((o_38450 + 0.7)), Value(1.2), Value(0.09), Value(0.09), G.GREY4_3955, Value(5.6)}; invoke(t72865, NM(1034), SITE(45451), t72866, uint32_t(9)); }); });
(void)({ const Value t72867 = get(out10_38435, NM(293), SITE(45452)); ({ const Value t72868[] = {made(SHAPE(599), {({ const Value t72869[] = {p_38449, Value((o_38450 + 1.2)), add(get(p_38449, NM(227), SITE(45453)), Value(5.5))}; call(at15_38434, undefined, t72869, uint32_t(3)); }), Value(2.4), listed({Value(0.92), Value(0.96), Value(1.0)}), Value(0.4)})}; invoke(t72867, NM(2), SITE(45454), t72868, uint32_t(1)); }); });
}
}
if (!truthy(f4616((X_38448 + G17_38439), q2_38436, out10_38435))) {
continue;
}
Value n3_38452 = ({ const Value t72870 = sc_38432; ({ const Value t72871[] = {Value((X_38448 + G17_38439)), out10_38435}; invoke(t72870, NM(200), SITE(45455), t72871, uint32_t(2)); }); });
for (Walk t72872(listed({listed({Value((-0.8)), Value(9.9), Value(0.5)}), listed({Value(0.8), Value(9.9), Value(0.55)}), listed({Value(0.6), Value(9.5), Value(0.6)}), listed({Value((-0.5)), Value(7.2), Value(0.7)}), listed({Value(0.5), Value(7.1), Value(0.8)}), listed({Value(0.0), Value(6.4), Value(0.6)})})); t72872.next();) { const Value t72873 = listOf(t72872.now()); Value d_38455 = element(t72873, 0.0); Value h4_38456 = element(t72873, 1.0); Value sag_38457 = element(t72873, 2.0);
(void)({ Value t72876 = ({ const Value t72874[] = {sc_38432, out10_38435, Value(X_38448), add(Value(o_38450), d_38455), add(get(p_38449, NM(227), SITE(45456)), h4_38456)}; call(G.place5_3946, undefined, t72874, uint32_t(5)); }); f4590(V5_38437, t72876, ({ const Value t72875[] = {sc_38432, out10_38435, Value((X_38448 + G17_38439)), add(Value(f4617(n3_38452)), d_38455), add(get(n3_38452, NM(227), SITE(45457)), h4_38456)}; call(G.place5_3946, undefined, t72875, uint32_t(5)); }), sag_38457, 5.0); });
}
}
} }
return undefined;
}
// function 118670
Value w4687(const Call& c) { (void)c;     Value v_38852 = c[0]; Value i_38853 = c[1]; 
return (truthy(v_38852) ? i_38853 : Value((-1.0)));
}
// draw 118839
Value w4711(const Call& c) { Globals& G = *now_; (void)c;   const Value o_39006 = c.fn->held_()[0]; const Value A3_39014 = c.fn->held_()[1];  Value c2_39017 = c[0]; Value k_39018 = c[1]; Value alone_39019 = c[2]; 
(void)({ const Value t73543 = c2_39017; invoke(t73543, NM(35), SITE(45841), nullptr, uint32_t(0)); });
(void)({ Value t73548 = get(o_39006, NM(1436), SITE(45842)); double t73549 = (((-num(get(A3_39014, NM(669), SITE(45843)))) * 100.0) * num(k_39018)); double t73550 = (100.0 * num(k_39018)); f627(c2_39017, t73548, Value(t73549), Value(0.0), Value(t73550), made(SHAPE(682), {Value(1.0), get(o_39006, NM(302), SITE(45844)), Value(function(w4712, "tone", 1, {}, 2)), TX(638), ({ const Value t73546 = ({ const Value t73545 = ({ const Value t73544 = get(A3_39014, NM(404), SITE(45845)); truthy(t73544) ? t73544 : get(A3_39014, NM(661), SITE(45846)); }); !truthy(t73545) ? t73545 : Value(!truthy(get(o_39006, NM(724), SITE(45847)))); }); !truthy(t73546) ? t73546 : Value(!truthy(alone_39019)); }), (truthy(get(o_39006, NM(1849), SITE(45851))) ? ({ const Value t73547[] = {get(o_39006, NM(1436), SITE(45848)), get(get(o_39006, NM(302), SITE(45849)), NM(167), SITE(45850))}; call(G.racer_1010, undefined, t73547, uint32_t(2)); }) : ({ 0.0; undefined; })), Value(2.0)})); });
(void)({ const Value t73551 = c2_39017; invoke(t73551, NM(40), SITE(45852), nullptr, uint32_t(0)); });
return undefined;
}
// function 118870
Value w4725(const Call& c) { Globals& G = *now_; (void)c;   const double k_39046 = num(c.fn->held_()[0]); const double kS_39043 = num(c.fn->held_()[1]); const double S37_39042 = num(c.fn->held_()[2]);  Value __39056 = c[0]; Value x_39057 = c[1]; 
return ({ const Value t73627[] = {Value(std::floor(((3.0 + ((num(x_39057) - 3.5) / k_39046)) * kS_39043))), Value(0.0), Value((S37_39042 - 1.0))}; call(G.clamp4_256, undefined, t73627, uint32_t(3)); });
}
// function 119020
Value w4751(const Call& c) { (void)c;   const Value pipes_39132 = c.fn->held_()[0]; const Value t_39198 = c.fn->held_()[1];  Value x2_39199 = c[0]; Value y2_39200 = c[1]; Value r4_39201 = c[2]; Value t74594 = c[3]; if (t74594.undef()) t74594 = r4_39201; Value ry_39202 = t74594; Value t74595 = c[4]; if (t74595.undef()) t74595 = Value(true); Value both_39203 = t74595; 
(void)({ const Value t74596 = pipes_39132; ({ const Value t74597[] = {listed({x2_39199, y2_39200, r4_39201, ry_39202, both_39203})}; invoke(t74596, NM(2), SITE(46441), t74597, uint32_t(1)); }); });
(void)({ const Value t74598[] = {x2_39199, y2_39200, r4_39201, ry_39202, both_39203}; call(t_39198, undefined, t74598, uint32_t(5)); });
return undefined;
}
// function 119215
Value w4779(const Call& c) { (void)c;     Value p_39399 = c[0]; Value q2_39400 = c[1]; 
return Value((num(p_39399) - num(q2_39400)));
}
// d 119363
double f4816(Value z_39544, Value skin3_39374, Value O2_39348, Value len2_39116, Box* topH_39151, Value base10_39352, Value E2_39104, Box* hem_39357, Value roof5_39353, Value bay4_39354) { 
const Value t74932 = listOf(f4781(z_39544, O2_39348, len2_39116, topH_39151, base10_39352, E2_39104, hem_39357, roof5_39353, bay4_39354)); Value t_39545 = element(t74932, 0.0); Value b_39546 = element(t74932, 1.0);
return ({ double t74933 = (num(t_39545) - Jmin(3.2, ((num(t_39545) - num(b_39546)) * 0.25))); Jmin(t74933, num(get(skin3_39374, NM(13), SITE(46596)))); });
}
// function 119457
Value w4841(const Call& c) { (void)c;   const Value a2_39651 = c.fn->held_()[0]; const double near13_39656 = num(c.fn->held_()[1]);  Value q2_39660 = c[0]; 
return Value((std::fabs(({ Value t75027 = element(q2_39660, 1.0); (num(t75027) - num(get(a2_39651, NM(165), SITE(46633)))); })) < (near13_39656 + 1.5)));
}
// function 119620
Value w4866(const Call& c) { (void)c;   const Value a2_39888 = c.fn->held_()[0];  Value v_39896 = c[0]; Value i_39897 = c[1]; 
return Value((num(v_39896) - num(element(a2_39888, i_39897))));
}
// function 137594
Value w4991(const Call& c) { (void)c;      
return Value(1.0);
}
// piece2 139259
Value f5016(Value a2_40771, Value b_40772, Value mid5_40773, Value half6_40774, Value ya_40775, Value yb_40776, Value c0_40777, Value c1_40778, Value c2_40779, Value da_40780, Value db5_40781, Value lat2_40782, Value q2_40783, Value T5_40754, Value E2_40755, Box* n3_40756) { Globals& G = *now_; 
(void)({ const Value t76939 = T5_40754; ({ const Value t76940[] = {a2_40771, G.Q4_4509}; invoke(t76939, NM(54), SITE(47580), t76940, uint32_t(2)); }); });
(void)({ const Value t76941 = T5_40754; ({ const Value t76942[] = {b_40772, G.R3_4510}; invoke(t76941, NM(54), SITE(47581), t76942, uint32_t(2)); }); });
for (Walk t76943(G.CORNER4_4518); t76943.next();) { const Value t76944 = listOf(t76943.now()); Value e_40784 = element(t76944, 0.0); Value k_40785 = element(t76944, 1.0);
(void)({ Value t76945 = (truthy(e_40784) ? G.R3_4510 : G.Q4_4509); Value t76946 = add(mid5_40773, Value((num(k_40785) * num(half6_40774)))); Value t76947 = (truthy(e_40784) ? yb_40776 : ya_40775); double t76948 = (num(k_40785) * num(half6_40774)); double t76949 = (num((truthy(e_40784) ? b_40772 : a2_40771)) - num(lat2_40782)); f5015(t76945, t76946, t76947, t76948, t76949, c0_40777, c1_40778, c2_40779, (truthy(e_40784) ? db5_40781 : da_40780), q2_40783, E2_40755, n3_40756); });
}
return undefined;
}
// slowed 148936
Value w5119(const Call& c) { Globals& G = *now_; (void)c;     Value g_41557 = c[0]; Value G17_41558 = c[1]; Value t78582 = c[2]; if (t78582.undef()) t78582 = Value(object()); const Value t78583 = t78582; needObject(t78583); Value t78584 = get(t78583, NM(148), SITE(48743)); if (t78584.undef()) t78584 = Value((-1.0)); Value i_41559 = t78584; Value t78585 = get(t78583, NM(61), SITE(48744)); if (t78585.undef()) t78585 = null; Value share9_41560 = t78585; Value t78586 = get(t78583, NM(307), SITE(48745)); if (t78586.undef()) t78586 = Value(0.0); Value wind_41561 = t78586; Value t78587 = get(t78583, NM(1936), SITE(48746)); if (t78587.undef()) t78587 = Value(0.0); Value mm_41562 = t78587; Value t78588 = get(t78583, NM(1937), SITE(48747)); if (t78588.undef()) t78588 = Value(false); Value through_41563 = t78588; 
if (((!truthy(g_41557) || less(lengthOf(g_41557, SITE(48748)), Value(20.0), 0)) || ((((!truthy(through_41563) && !truthy(share9_41560)) && !truthy(wind_41561)) && !truthy(get(G17_41558, NM(1938), SITE(48749)))) && equal(get(G17_41558, NM(802), SITE(48750)), Value(1.0))))) {
return g_41557;
}
Value n3_41564 = lengthOf(g_41557, SITE(48751)); Value V5_41565 = Value(array()); Value A3_41566 = Value(array());
{ double k2_41575 = 0.0;
for (; less(Value(k2_41575), n3_41564, 0); (k2_41575 = (k2_41575 + 1.0))) {
(void)({ const Value t78590 = V5_41565; ({ const Value t78591[] = {Value((({ double t78596 = ({ Value t78593 = element(g_41557, ({ double t78592 = (num(n3_41564) - 1.0); Jmin(t78592, (k2_41575 + 2.0)); })); (num(t78593) - num(element(g_41557, Jmax(0.0, (k2_41575 - 2.0))))); }); (t78596 / ({ double t78595 = ({ double t78594 = (num(n3_41564) - 1.0); Jmin(t78594, (k2_41575 + 2.0)); }); (t78595 - Jmax(0.0, (k2_41575 - 2.0))); })); }) * 10.0))}; invoke(t78590, NM(2), SITE(48752), t78591, uint32_t(1)); }); });
} }
{ double k2_41576 = 0.0;
for (; less(Value(k2_41576), n3_41564, 0); (k2_41576 = (k2_41576 + 1.0))) {
{
double a2_41577 = Jmax(0.0, (k2_41576 - 2.0)); double b_41578 = ({ double t78598 = (num(n3_41564) - 1.0); Jmin(t78598, (k2_41576 + 2.0)); });
(void)({ const Value t78599 = A3_41566; ({ const Value t78600[] = {Value(((({ Value t78601 = element(V5_41565, b_41578); (num(t78601) - num(element(V5_41565, a2_41577))); }) / (b_41578 - a2_41577)) * 10.0))}; invoke(t78599, NM(2), SITE(48753), t78600, uint32_t(1)); }); });
}
} }
double top3_41567 = num(({ const Value t78602 = global(NM(14), SITE(48754)); ({ Arr* t78603 = array(2); t78603->push(Value(5.2)); spread(t78603, ({ const Value t78604 = A3_41566; ({ const Value t78605[] = {Value(0.0), Value(40.0)}; invoke(t78604, NM(237), SITE(48755), t78605, uint32_t(2)); }); })); const Value t78603r = invoke(t78602, NM(256), SITE(48756), t78603->a, uint32_t(t78603->n)); keep(t78603); t78603r; }); })); double go4_41568 = Jmax(0.0, num(({ const Value t78606 = g_41557; ({ const Value t78607[] = {Value(function(w5120, "", 1, {}, 2))}; invoke(t78606, NM(476), SITE(48757), t78607, uint32_t(1)); }); }))); Value out10_41569 = ({ const Value t78608 = g_41557; ({ const Value t78609[] = {Value(0.0), Value((go4_41568 + 1.0))}; invoke(t78608, NM(237), SITE(48758), t78609, uint32_t(2)); }); }); Value end_41570 = element(g_41557, (num(n3_41564) - 1.0));
Value p_41571 = ({ const Value t78610 = element(out10_41569, go4_41568); !t78610.none() ? t78610 : Value(0.0); }); Value v_41572 = ({ const Value t78611 = element(V5_41565, go4_41568); truthy(t78611) ? t78611 : Value(0.0); }); double k_41573 = go4_41568;
Value lay3_41574 = (truthy(get(G17_41558, NM(1938), SITE(48760))) ? ({ const Value t78612 = Value(function(w5121, "", 1, {Value(top3_41567)}, 2)); ({ const Value t78613[] = {Value((({ double t78616 = ({ Value t78614 = get(G17_41558, NM(1938), SITE(48759)); (num(t78614) * G.HOLD_4815); }); (t78616 * num(({ const Value t78615[] = {i_41559}; call(G.bears2_4816, undefined, t78615, uint32_t(1)); }))); }) * 9.81))}; call(t78612, undefined, t78613, uint32_t(1)); }); }) : Value(function(w5123, "", 2, {Value(top3_41567), G17_41558}, 2)));
while ((less(p_41571, end_41570, 0) && less(lengthOf(out10_41569, SITE(48761)), Value(1800.0), 0))) {
{
{ double e_41585 = 0.0;
for (; (e_41585 < 5.0); (e_41585 = (e_41585 + 1.0))) {
{
while ((({ double t78618 = k_41573; (t78618 < (num(n3_41564) - 2.0)); }) && ({ Value t78619 = element(V5_41565, k_41573); less(t78619, v_41572, 0); }))) {
(k_41573 = (k_41573 + 1.0));
}
double a2_41586 = ({ double t78628 = ({ double t78626 = ({ double t78622 = Jmax(num(element(A3_41566, k_41573)), 0.05); Jmin(t78622, num(({ const Value t78620[] = {p_41571, (truthy(share9_41560) ? ({ const Value t78621[] = {v_41572}; call(share9_41560, undefined, t78621, uint32_t(1)); }) : Value(1.0))}; call(lay3_41574, undefined, t78620, uint32_t(2)); }))); }); (t78626 - (0.00035 * ({ double t78625 = ({ Value t78623 = add(v_41572, wind_41561); (num(t78623) * std::fabs(num(add(v_41572, wind_41561)))); }); (t78625 - ({ Value t78624 = v_41572; (num(t78624) * num(v_41572)); })); }))); }); (t78628 - ({ double t78627 = ((0.000105 * Jmax(0.0, (Jmin(200.0, num(mm_41562)) - 1.0))) * num(v_41572)); (t78627 * num(v_41572)); })); });
(void)(v_41572 = Value(Jmax(1.0, num(add(v_41572, Value((a2_41586 * 0.02)))))));
(void)(p_41571 = ({ Value t78629 = p_41571; add(t78629, Value((num(v_41572) * 0.02))); }));
}
} }
(void)({ const Value t78630 = out10_41569; ({ const Value t78631[] = {p_41571}; invoke(t78630, NM(2), SITE(48762), t78631, uint32_t(1)); }); });
}
}
return out10_41569;
}
// price 158802
Value w5284(const Call& c) { Globals& G = *now_; (void)c;     Value s2_42218 = c[0]; 
return Value((equal(({ Value t79989; t79989 = ({ const Value t79990 = get(s2_42218, NM(598), SITE(50007)); if (t79990.none()) goto L79988; get(t79990, NM(87), SITE(50008)); }); L79988: t79989; }), TX(2856)) ? (-num(get(({ Value t79987 = G.DOOMED_123; element(t79987, get(get(get(s2_42218, NM(2008), SITE(50003)), NM(2011), SITE(50004)), NM(87), SITE(50005))); }), NM(513), SITE(50006)))) : 0.0));
}
// useCars 160051
Value f5328(Value list5_42375, Value mixed_42376) { Globals& G = *now_; if (missing(mixed_42376)) mixed_42376 = Value(array()); 
(void)(G.T4_5094 = ({ const Value t80289 = global(NM(51), SITE(50314)); ({ const Value t80290[] = {({ const Value t80294 = ({ const Value t80292 = ({ Arr* t80291 = array(2); spread(t80291, list5_42375); spread(t80291, mixed_42376); Value{t80291}; }); ({ const Value t80293[] = {G.withShort_7352}; invoke(t80292, NM(16), SITE(50315), t80293, uint32_t(1)); }); }); ({ const Value t80295[] = {Value(function(w5329, "", 1, {}, 2))}; invoke(t80294, NM(16), SITE(50316), t80295, uint32_t(1)); }); })}; invoke(t80289, NM(646), SITE(50317), t80290, uint32_t(1)); }); }));
for (Keys t80296(G.LATER_5090); t80296.next();) { Value i_42381 = t80296.now();
if (truthy(element(G.T4_5094, i_42381))) {
{
(void)({ Value t80298 = G.CARS4_5089; ({ const Value t80297 = element(G.LATER_5090, i_42381); put(t80298, i_42381, t80297); t80297; }); });
Value g_42382 = ({ Value t80300; t80300 = ({ const Value t80302 = ({ Value t80301 = G.GROUPS2_5127; element(t80301, element(G.LATERGROUP_5092, i_42381)); }); if (t80302.none()) goto L80299; get(t80302, NM(1434), SITE(50318)); }); L80299: t80300; });
if (truthy(({ const Value t80305 = g_42382; !truthy(t80305) ? t80305 : Value(!truthy(({ const Value t80303 = g_42382; ({ const Value t80304[] = {Value(num(i_42381))}; invoke(t80303, NM(311), SITE(50319), t80304, uint32_t(1)); }); }))); }))) {
(void)({ const Value t80306 = g_42382; ({ const Value t80307[] = {Value(num(i_42381))}; invoke(t80306, NM(2), SITE(50320), t80307, uint32_t(1)); }); });
}
}
}
}
for (Keys t80308(G.LATERGUESTS_5091); t80308.next();) { Value i_42383 = t80308.now();
if (truthy(element(G.T4_5094, i_42383))) {
(void)({ Value t80310 = G.GUESTS_5093; ({ const Value t80309 = element(G.LATERGUESTS_5091, i_42383); put(t80310, i_42383, t80309); t80309; }); });
}
}
for (Walk t80311(mixed_42376); t80311.next();) { const Value t80312 = t80311.now(); needObject(t80312); Value i_42384 = get(t80312, NM(148), SITE(50321));
{
Value b_42385 = ({ Value t80314 = G.CARS4_5089; element(t80314, ({ const Value t80313[] = {i_42384}; call(G.bodyOf_119, undefined, t80313, uint32_t(1)); })); }); Value k_42386 = ({ const Value t80315[] = {i_42384}; call(G.kitOf_124, undefined, t80315, uint32_t(1)); }); Value q2_42387 = element(G.KITS_122, k_42386); bool d_42388 = !truthy(q2_42387);
if (!truthy(b_42385)) {
continue;
}
double more8_42389 = (truthy(({ Value t80318; t80318 = ({ const Value t80319 = q2_42387; if (t80319.none()) goto L80317; get(t80319, NM(2093), SITE(50323)); }); L80317: t80318; })) ? ((-num(get(b_42385, NM(2092), SITE(50322)))) * 0.4) : (truthy(q2_42387) ? Jround((num(({ const Value t80316[] = {k_42386}; call(G.partsOf2_5047, undefined, t80316, uint32_t(1)); })) * 0.3)) : 0.0)); Value x_42390 = ({ Value t80321; t80321 = ({ const Value t80322 = q2_42387; if (t80322.none()) goto L80320; get(t80322, NM(1420), SITE(50324)); }); L80320: t80321; }); bool keep4_42391 = equal(({ Value t80324; t80324 = ({ const Value t80325 = q2_42387; if (t80325.none()) goto L80323; get(t80325, NM(1419), SITE(50325)); }); L80323: t80324; }), i_42384);
(void)({ const Value t80326 = global(NM(51), SITE(50326)); ({ const Value t80327[] = {G.CARS4_5089, i_42384, made(SHAPE(788), {Value(false), Value(true), (d_42388 ? ({ const Value t80328[] = {get(b_42385, NM(2096), SITE(50327)), Value((num(get(b_42385, NM(2092), SITE(50328))) * 0.3)), get(b_42385, NM(1998), SITE(50329)), get(b_42385, NM(84), SITE(50330)), get(b_42385, NM(2097), SITE(50331)), get(b_42385, NM(2000), SITE(50332)), get(b_42385, NM(908), SITE(50333)), Value(9.0), get(b_42385, NM(427), SITE(50334)), get(b_42385, NM(57), SITE(50335)), get(b_42385, NM(133), SITE(50336)), get(b_42385, NM(163), SITE(50337)), Value(1.0), Value(0.0)}; call(G.row5_5088, undefined, t80328, uint32_t(14)); }) : ({ const Value t80329[] = {add(get(b_42385, NM(2096), SITE(50338)), Value(more8_42389)), add(get(b_42385, NM(2092), SITE(50339)), Value(more8_42389)), get(x_42390, NM(1998), SITE(50340)), (keep4_42391 ? (truthy(({ Value t80331; t80331 = get(({ const Value t80334 = ({ const Value t80332 = get(q2_42387, NM(792), SITE(50343)); ({ const Value t80333[] = {Value(function(w5333, "", 1, {}, 2))}; invoke(t80332, NM(386), SITE(50344), t80333, uint32_t(1)); }); }); if (t80334.none()) goto L80330; get(t80334, NM(677), SITE(50345)); }), NM(2051), SITE(50346)); L80330: t80331; })) ? Value(Jround((num(get(x_42390, NM(84), SITE(50341))) * 0.6))) : get(b_42385, NM(84), SITE(50342))) : get(x_42390, NM(84), SITE(50347))), get(x_42390, NM(2097), SITE(50348)), get(x_42390, NM(2000), SITE(50349)), get(b_42385, NM(908), SITE(50350)), Value(9.0), get(b_42385, NM(427), SITE(50351)), get(b_42385, NM(57), SITE(50352)), get(b_42385, NM(133), SITE(50353)), get(x_42390, NM(163), SITE(50354)), Value(1.0), Value(0.0)}; call(G.row5_5088, undefined, t80329, uint32_t(14)); }))})}; invoke(t80326, NM(1529), SITE(50355), t80327, uint32_t(3)); }); });
}
}
if (truthy(lengthOf(mixed_42376, SITE(50356)))) {
(void)({ Value t80340 = G.GROUPS2_5127; ({ const Value t80339 = made(SHAPE(789), {TX(3097), ({ const Value t80337 = ({ const Value t80335 = mixed_42376; ({ const Value t80336[] = {Value(function(w5334, "", 1, {}, 2))}; invoke(t80335, NM(53), SITE(50357), t80336, uint32_t(1)); }); }); ({ const Value t80338[] = {Value(function(w5335, "", 1, {}, 2))}; invoke(t80337, NM(16), SITE(50358), t80338, uint32_t(1)); }); }), Value(80.0), listed({Value(1800.0), Value(600.0), Value(250.0)}), Value(7.0)}); set(t80340, NM(2100), t80339, SITE(50359)); t80339; }); });
}
return undefined;
}
// needs 160365
Value f5345(Value s2_42447, Value car3_42448, Value et_42449, Value trap_42450, Value mine5_42451) { Globals& G = *now_; if (missing(mine5_42451)) mine5_42451 = Value(true); 
Value c2_42452 = ({ Value t80569 = G.CARS4_5089; element(t80569, get(car3_42448, NM(148), SITE(50536))); }); bool bike2_42453 = equal(get(c2_42452, NM(57), SITE(50537)), TX(1572)); Value y_42454 = get(c2_42452, NM(427), SITE(50538)); Value out10_42455 = Value(array());
if (bike2_42453) {
(void)f5346(TX(3114), s2_42447, out10_42455);
}
if (less(et_42449, Value(14.0), 0)) {
(void)f5346(TX(2710), s2_42447, out10_42455);
}
if ((less(et_42449, Value(10.0), 0) || less(trap_42450, Value(217.3), 1))) {
(void)f5346(TX(3115), s2_42447, out10_42455);
}
if (((bike2_42453 || equal(get(c2_42452, NM(57), SITE(50539)), TX(1508))) || equal(get(c2_42452, NM(57), SITE(50540)), TX(1632)))) {
return out10_42455;
}
bool spared_42458 = (((less(y_42454, Value(2014.0), 3) && less(et_42449, Value(9.0), 3)) && less(trap_42450, Value(240.0), 2)) || ((less(y_42454, Value(2008.0), 3) && less(et_42449, Value(10.0), 3)) && less(trap_42450, Value(217.3), 2)));
if ((equal(get(get(car3_42448, NM(1757), SITE(50541)), NM(57), SITE(50542)), TX(3116)) && less(et_42449, Value(14.0), 0))) {
(void)f5347(TX(3117), mine5_42451, car3_42448, out10_42455);
}
if (!spared_42458) {
{
if (less(et_42449, Value(12.0), 0)) {
(void)f5347(TX(3118), mine5_42451, car3_42448, out10_42455);
}
if ((less(et_42449, Value(10.0), 0) || less(trap_42450, Value(217.3), 1))) {
(void)f5347(TX(3119), mine5_42451, car3_42448, out10_42455);
} else {
if ((less(et_42449, Value(11.5), 0) && !truthy(get(get(car3_42448, NM(2128), SITE(50543)), NM(2130), SITE(50544))))) {
(void)f5347(TX(3120), mine5_42451, car3_42448, out10_42455);
}
}
}
}
if (less(trap_42450, Value(240.0), 1)) {
(void)f5347(TX(3121), mine5_42451, car3_42448, out10_42455);
}
return out10_42455;
}
Value w5345(const Call& c) { (void)c;  return Value(f5345(c[0], c[1], c[2], c[3], c[4])); }
// function 162582
Value w5497(const Call& c) { (void)c;     Value x_43022 = c[0]; 
return get(x_43022, NM(2132), SITE(52772));
}
// function 162906
Value w5536(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_43130 = c.fn->held_()[0];  Value c2_43148 = c[0]; 
return ({ const Value t83398[] = {s2_43130, c2_43148}; call(G.ready6_5190, undefined, t83398, uint32_t(2)); });
}
// under14 163600
Value f5584(Value p2_43236, double x02_43230, double W9_43228, double g_43239, Value A3_43226, double S37_43227) { 
return ({ const Value t83756 = p2_43236; ({ const Value t83757[] = {Value((x02_43230 + (W9_43228 / 2.0))), Value(g_43239), Value(((num(lengthOf(A3_43226, SITE(53587))) * S37_43227) * 0.52)), Value(0.008), TX(3852), Value(0.0)}; invoke(t83756, NM(252), SITE(53588), t83757, uint32_t(6)); }); });
}
// plan5 164509
Value f5661(Value i_43555, Value V5_43556, Value stage2_43557) { Globals& G = *now_; 
Value A3_43558 = element(G.ART_990, i_43555); double left_43559 = ({ double t84348 = (-num(get(V5_43556, NM(617), SITE(53956)))); (t84348 / num(get(V5_43556, NM(87), SITE(53957)))); }); Value n3_43561 = get(A3_43558, NM(720), SITE(53958)); Value W9_43562 = Value(array()); double cx_43564 = ({ double t84350 = ({ Value t84349 = element(get(stage2_43557, NM(2260), SITE(53959)), 0.0); (num(t84349) - num(get(V5_43556, NM(617), SITE(53960)))); }); (t84350 / num(get(V5_43556, NM(87), SITE(53961)))); }); Value S37_43565 = made(SHAPE(888), {TX(2260)});
(void)f5663(TX(3984), Value(cx_43564), 0.0, TX(2499), ({ Obj* t84351 = object(2); t84351->put(NM(204), listed({Value(0.98), Value(1.6)})); copyInto(t84351, S37_43565); Value{t84351}; }), W9_43562);
(void)f5663(TX(982), Value((cx_43564 + 0.05)), 1.6, TX(3984), ({ Obj* t84352 = object(2); t84352->put(NM(204), listed({Value(0.29), Value(0.34)})); copyInto(t84352, S37_43565); Value{t84352}; }), W9_43562);
(void)f5663(TX(3985), Value((cx_43564 + 0.385)), 1.6, TX(3984), ({ Obj* t84353 = object(2); t84353->put(NM(204), listed({Value(0.29), Value(0.095)})); copyInto(t84353, S37_43565); Value{t84353}; }), W9_43562);
(void)f5663(TX(3866), Value((cx_43564 + 0.69)), 1.6, TX(3984), ({ Obj* t84354 = object(2); t84354->put(NM(204), listed({Value(0.27), Value(0.17)})); copyInto(t84354, S37_43565); Value{t84354}; }), W9_43562);
(void)f5663(TX(88), Value((cx_43564 + 1.1)), 0.0, TX(2499), made(SHAPE(245), {listed({Value(0.98), Value(1.2)})}), W9_43562);
double wl_43566 = ({ double t84356 = ({ Value t84355 = element(get(stage2_43557, NM(372), SITE(53962)), 0.0); (num(t84355) - num(get(V5_43556, NM(617), SITE(53963)))); }); (t84356 / num(get(V5_43556, NM(87), SITE(53964)))); }); double wr_43567 = ({ double t84359 = ({ Value t84358 = ({ Value t84357 = element(get(stage2_43557, NM(372), SITE(53965)), 0.0); add(t84357, element(get(stage2_43557, NM(372), SITE(53966)), 2.0)); }); (num(t84358) - num(get(V5_43556, NM(617), SITE(53967)))); }); (t84359 / num(get(V5_43556, NM(87), SITE(53968)))); }); double wx_43568 = (cx_43564 + 1.12); double room8_43569 = Jmax(0.42, Jmin(1.5, ((wl_43566 - 0.12) - wx_43568)));
(void)f5663(TX(3870), Value(wx_43568), 1.92, TX(1426), made(SHAPE(245), {listed({Value(room8_43569), Value(0.92)})}), W9_43562);
(void)f5663(TX(3986), Value(wx_43568), 1.87, TX(1426), made(SHAPE(245), {listed({Value(room8_43569), Value(0.05)})}), W9_43562);
(void)f5663(TX(1260), Value(((wx_43568 + (room8_43569 * 0.5)) - 0.18)), 1.92, TX(3986), made(SHAPE(245), {listed({Value(0.36), Value(0.32)})}), W9_43562);
(void)({ double t84366 = ({ double t84362 = ({ double t84361 = ({ Value t84360 = get(V5_43556, NM(127), SITE(53969)); (num(t84360) - num(element(get(stage2_43557, NM(372), SITE(53970)), 1.0))); }); (t84361 - num(element(get(stage2_43557, NM(372), SITE(53971)), 3.0))); }); (t84362 / num(get(V5_43556, NM(87), SITE(53972)))); }); f5663(TX(482), Value(wl_43566), t84366, TX(1426), ({ Obj* t84363 = object(2); t84363->put(NM(204), listed({Value(({ Value t84364 = element(get(stage2_43557, NM(372), SITE(53973)), 2.0); (num(t84364) / num(get(V5_43556, NM(87), SITE(53974)))); })), Value(({ Value t84365 = element(get(stage2_43557, NM(372), SITE(53975)), 3.0); (num(t84365) / num(get(V5_43556, NM(87), SITE(53976)))); }))})); copyInto(t84363, S37_43565); Value{t84363}; }), W9_43562); });
(void)({ double t84367 = Jmax((wr_43567 + 0.1), num(add(n3_43561, Value(0.28)))); f5663(TX(3987), Value(t84367), 2.3, TX(1426), made(SHAPE(245), {listed({Value(0.62), Value(0.42)})}), W9_43562); });
(void)({ double t84368 = (Jmax((wr_43567 + 0.1), num(add(n3_43561, Value(0.28)))) + 0.1); f5663(TX(3988), Value(t84368), 1.86, TX(1426), made(SHAPE(245), {listed({Value(0.3), Value(0.32)})}), W9_43562); });
(void)({ Value t84369 = add(n3_43561, Value(0.3)); f5663(TX(3989), t84369, 0.0, TX(2499), made(SHAPE(245), {listed({Value(0.34), Value(0.8)})}), W9_43562); });
(void)({ Value t84371 = add(n3_43561, Value(0.7)); f5663(TX(1136), t84371, 0.0, TX(2499), ({ Obj* t84370 = object(3); t84370->put(NM(204), listed({Value(0.62), Value(1.13)})); t84370->put(NM(1420), Value(1.0)); copyInto(t84370, S37_43565); Value{t84370}; }), W9_43562); });
(void)({ Value t84373 = add(n3_43561, Value(1.52)); f5663(TX(1575), t84373, 1.64, TX(1426), ({ Obj* t84372 = object(2); t84372->put(NM(204), listed({Value(0.34), Value(0.34)})); copyInto(t84372, S37_43565); Value{t84372}; }), W9_43562); });
(void)({ Value t84375 = add(n3_43561, Value(1.62)); f5663(TX(3990), t84375, 0.0, TX(2499), ({ Obj* t84374 = object(3); t84374->put(NM(204), listed({Value(0.64), Value(1.4)})); t84374->put(NM(1420), Value(1.0)); copyInto(t84374, S37_43565); Value{t84374}; }), W9_43562); });
(void)({ Value t84376 = add(n3_43561, Value(1.98)); f5663(TX(3991), t84376, 1.72, TX(1426), made(SHAPE(245), {listed({Value(0.42), Value(0.3)})}), W9_43562); });
(void)({ Value t84378 = add(n3_43561, Value(2.86)); f5663(TX(3884), t84378, 0.7, TX(1426), ({ Obj* t84377 = object(1); copyInto(t84377, S37_43565); Value{t84377}; }), W9_43562); });
(void)f5663(TX(201), Value((cx_43564 + 1.2)), 1.0, TX(255), made(SHAPE(245), {listed({Value(0.0), Value(0.0)})}), W9_43562);
return made(SHAPE(889), {({ const Value t84379 = W9_43562; ({ const Value t84380[] = {Value(function(w5664, "", 1, {}, 2))}; invoke(t84379, NM(53), SITE(53977), t84380, uint32_t(1)); }); }), ({ const Value t84381 = global(NM(51), SITE(53978)); ({ const Value t84382[] = {({ const Value t84383 = W9_43562; ({ const Value t84384[] = {Value(function(w5665, "", 1, {}, 2))}; invoke(t84383, NM(16), SITE(53979), t84384, uint32_t(1)); }); })}; invoke(t84381, NM(646), SITE(53980), t84382, uint32_t(1)); }); }), Value((num(get(A3_43558, NM(669), SITE(53981))) - 0.3)), add(n3_43561, Value(0.3)), Value((num(({ Value t84385 = get(A3_43558, NM(669), SITE(53982)); add(t84385, get(A3_43558, NM(720), SITE(53983))); })) / 2.0)), Value(left_43559), Value((left_43559 + ({ Value t84386 = get(V5_43556, NM(4), SITE(53984)); (num(t84386) / num(get(V5_43556, NM(87), SITE(53985)))); }))), add(n3_43561, Value(2.64)), Value(cx_43564)});
}
Value w5661(const Call& c) { (void)c;  return Value(f5661(c[0], c[1], c[2])); }
// function 165198
Value w5721(const Call& c) { (void)c;   const Value w_43784 = c.fn->held_()[0]; const Value k_43781 = c.fn->held_()[1];  Value p2_43801 = c[0]; 
return ({ const Value t84842 = p2_43801; ({ const Value t84843[] = {Value(0.0), Value(0.0), Value((num(w_43784) / num(k_43781))), Value(0.14), TX(4052)}; invoke(t84842, NM(165), SITE(54257), t84843, uint32_t(5)); }); });
}
// idle2 165738
Value f5767(Value t_43927, Value P16_43928, Value s2_43929) { 
Value l_43930 = listed({listed({TX(1015), made(SHAPE(143), {TX(966), TX(4157)})}), listed({TX(1275), made(SHAPE(140), {TX(1033)})}), listed({TX(1103)}), listed({TX(88), made(SHAPE(140), {TX(1121)})}), listed({TX(87)}), listed({TX(1402)}), listed({TX(1337)})}); double q2_43931 = (num(t_43927) / 7.4); double i_43932 = std::floor(q2_43931); const Value t85202 = listOf(element(l_43930, ({ Value t85201 = add(Value((i_43932 * 3.0)), ({ const Value t85200 = get(s2_43929, NM(153), SITE(54416)); truthy(t85200) ? t85200 : Value(0.0); })); Jmod(num(t85201), num(lengthOf(l_43930, SITE(54417)))); }))); Value pose3_43933 = element(t85202, 0.0); Value o_43934 = element(t85202, 1.0);
return ({ Obj* t85203 = object(6); t85203->put(NM(700), TX(2972)); t85203->put(NM(7), get(P16_43928, NM(481), SITE(54418))); t85203->put(NM(151), pose3_43933); t85203->put(NM(160), Value(((q2_43931 - i_43932) * 7.4))); t85203->put(NM(152), Value(1.0)); copyInto(t85203, o_43934); Value{t85203}; });
}
Value w5767(const Call& c) { (void)c;  return Value(f5767(c[0], c[1], c[2])); }
// function 165760
Value w5774(const Call& c) { (void)c;     Value p2_43954 = c[0]; 
return ({ const Value t85236 = p2_43954; ({ const Value t85237[] = {Value(0.19), Value(0.79), Value(function(w5775, "", 1, {}, 2))}; invoke(t85236, NM(463), SITE(54462), t85237, uint32_t(3)); }); });
}
// at 165832
Value w5791(const Call& c) { Globals& G = *now_; (void)c;   const double y02_44006 = num(c.fn->held_()[0]); const Value clear2_44007 = c.fn->held_()[1]; const Value far7_44008 = c.fn->held_()[2]; const Value d_44005 = c.fn->held_()[3]; const Value mx_44009 = c.fn->held_()[4]; const Value G17_44000 = c.fn->held_()[5]; const Value i1_44001 = c.fn->held_()[6]; const Value i2_44002 = c.fn->held_()[7]; const Value H1_44003 = c.fn->held_()[8]; const Value H22_44004 = c.fn->held_()[9];  Value t_44013 = c[0]; 
bool old3_44014 = less(t_44013, Value(3.75), 0); Value y_44015 = (old3_44014 ? ({ const Value t85334[] = {Value(y02_44006), clear2_44007, ({ const Value t85335[] = {t_44013, Value(0.3), Value(2.1)}; call(G.S17_5425, undefined, t85335, uint32_t(3)); })}; call(G.mix22_5421, undefined, t85334, uint32_t(3)); }) : ({ const Value t85336[] = {clear2_44007, Value(y02_44006), ({ const Value t85337[] = {t_44013, Value(5.4), Value(7.0)}; call(G.S17_5425, undefined, t85337, uint32_t(3)); })}; call(G.mix22_5421, undefined, t85336, uint32_t(3)); })); double dx_44016 = (old3_44014 ? (1.5 * num(({ const Value t85338[] = {t_44013, Value(2.3), Value(3.7)}; call(G.S17_5425, undefined, t85338, uint32_t(3)); }))) : (less(t_44013, Value(5.4), 0) ? (1.5 * (1.0 - num(({ const Value t85339[] = {t_44013, Value(3.8), Value(5.3)}; call(G.S17_5425, undefined, t85339, uint32_t(3)); })))) : (1.2 * num(({ const Value t85340[] = {t_44013, Value(7.5), Value(8.6)}; call(G.S17_5425, undefined, t85340, uint32_t(3)); }))))); Value pull2_44017 = ({ const Value t85343 = ({ const Value t85341[] = {t_44013, Value(0.3), Value(2.1)}; call(G.on4_5426, undefined, t85341, uint32_t(3)); }); truthy(t85343) ? t85343 : ({ const Value t85342[] = {t_44013, Value(5.4), Value(7.0)}; call(G.on4_5426, undefined, t85342, uint32_t(3)); }); }); Value a2_44018 = add(far7_44008, Value((num(d_44005) * 0.07))); Value turn6_44019 = ({ const Value t85344[] = {t_44013, Value(9.7), Value(10.6)}; call(G.on4_5426, undefined, t85344, uint32_t(3)); }); bool run9_44020 = less(t_44013, Value(10.6), 1);
Value m3_44021 = undefined;
if (less(t_44013, Value(8.7), 0)) {
{
(void)(m3_44021 = made(SHAPE(898), {TX(2972), add(mx_44009, Value((truthy(pull2_44017) ? 0.0 : ({ double t85346 = (num(d_44005) * 0.2); (t85346 * num(({ const Value t85345[] = {Value(dx_44016), Value(0.0), Value(1.0)}; call(G.S17_5425, undefined, t85345, uint32_t(3)); }))); })))), Value((-num(d_44005))), t_44013, TX(4166)}));
if (truthy(pull2_44017)) {
(void)({ const Value t85347[] = {m3_44021, a2_44018, t_44013}; call(G.haul3_5478, undefined, t85347, uint32_t(3)); });
}
}
} else {
(void)(m3_44021 = ({ Value t85348 = listed({listed({Value(8.7), add(far7_44008, Value((num(d_44005) * 0.55))), TX(4166)}), listed({Value(9.0), add(far7_44008, Value((num(d_44005) * 0.55))), TX(365), made(SHAPE(914), {Value(1.0)})}), listed({Value(9.7), add(far7_44008, Value((num(d_44005) * 1.3))), TX(365)}), listed({Value(10.7), add(far7_44008, Value((num(d_44005) * 1.3))), TX(365)}), listed({Value(11.4), add(far7_44008, Value((num(d_44005) * 1.3))), TX(1323)})}); f5680(t_44013, TX(2972), t85348, made(SHAPE(231), {Value((-num(d_44005)))})); }));
}
double gx_44022 = ({ Value t85349 = get(G17_44000, NM(167), SITE(54516)); (num(t85349) - (num(d_44005) * 0.9)); }); Value g_44023 = ({ Value t85350 = (less(t_44013, Value(7.1), 0) ? listed({listed({Value(0.0), Value(gx_44022), TX(1290)})}) : listed({listed({Value(7.1), Value(gx_44022), TX(1290)}), listed({Value(8.9), Value(gx_44022), TX(88), Value(object())}), listed({Value(9.6), Value((gx_44022 - (num(d_44005) * 0.6))), TX(365)}), listed({Value(11.3), Value((gx_44022 - (num(d_44005) * 0.6))), TX(1323)})})); f5680(t_44013, TX(3400), t85350, made(SHAPE(915), {d_44005, Value(1.0)})); });
return made(SHAPE(916), {made(SHAPE(917), {Value(less(t_44013, Value(8.7), 0)), Value(less(t_44013, Value(7.2), 0)), Value((truthy(turn6_44019) ? (std::sin((num(t_44013) * 24.0)) * 0.018) : (run9_44020 ? ({ double t85351 = (std::sin((num(t_44013) * 61.0)) * 0.012); (t85351 * (1.0 + (2.0 * std::exp(((-(num(t_44013) - 10.6)) * 1.2))))); }) : 0.0))), Value(run9_44020)}), Value(less(t_44013, Value(8.7), 0)), listed({m3_44021, g_44023}), (less(t_44013, Value(8.7), 0) ? listed({({ const Value t85352[] = {G17_44000, (old3_44014 ? i1_44001 : (less(t_44013, Value(7.2), 0) ? i2_44002 : ({ 0.0; undefined; }))), y_44015, ({ Value t85353 = get(G17_44000, NM(1998), SITE(54517)); add(t85353, Value((num(d_44005) * dx_44016))); }), (old3_44014 ? H1_44003 : H22_44004), t_44013, Value((truthy(pull2_44017) ? 1.0 : 0.0)), made(SHAPE(918), {Value((0.03 * std::sin((num(t_44013) * 4.0)))), Value((old3_44014 && equal(i1_44001, ({ const Value t85354[] = {get(G17_44000, NM(148), SITE(54518))}; call(G.bodyOf_119, undefined, t85354, uint32_t(1)); }))))}), d_44005}; call(G.slung_5477, undefined, t85352, uint32_t(9)); })}) : Value(array())), (truthy(pull2_44017) ? listed({({ const Value t85355[] = {({ Value t85356 = get(G17_44000, NM(1998), SITE(54519)); add(t85356, Value((num(d_44005) * 0.1))); }), a2_44018, t_44013}; call(G.handchain_5480, undefined, t85355, uint32_t(3)); })}) : Value(array())), (run9_44020 ? made(SHAPE(814), {Value((num(t_44013) - 10.6))}) : null)});
}
// function 166230
Value w5817(const Call& c) { Globals& G = *now_; (void)c;   const Value dim15_44067 = c.fn->held_()[0];  Value p2_44137 = c[0]; 
(void)({ const Value t85713 = p2_44137; ({ const Value t85714[] = {Value(0.08), Value(0.07), Value(0.06), Value((M_PI * 1.15)), add(Value((M_PI * 1.85)), G.TAU72_5488), ({ const Value t85715[] = {TX(4196)}; call(dim15_44067, undefined, t85715, uint32_t(1)); }), Value(0.02)}; invoke(t85713, NM(202), SITE(54724), t85714, uint32_t(7)); }); });
(void)({ const Value t85716 = p2_44137; ({ const Value t85717[] = {listed({listed({Value(0.03), Value(0.12)}), listed({Value(0.02), Value(0.15)})}), ({ const Value t85718[] = {TX(4196)}; call(dim15_44067, undefined, t85718, uint32_t(1)); }), Value(0.02)}; invoke(t85716, NM(210), SITE(54725), t85717, uint32_t(3)); }); });
return undefined;
}
// function 166873
Value w5846(const Call& c) { (void)c;     Value p3_44251 = c[0]; 
(void)({ const Value t86238 = p3_44251; ({ const Value t86239[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.36), TX(1773), Value(1.0), Value(0.03)}; invoke(t86238, NM(165), SITE(54978), t86239, uint32_t(7)); }); });
for (Walk t86240(listed({Value(0.1), Value(0.36)})); t86240.next();) { Value a2_44252 = t86240.now();
(void)({ const Value t86241 = p3_44251; ({ const Value t86242[] = {a2_44252, Value(0.0), Value(0.04), Value(0.36), TX(4307), Value(0.0)}; invoke(t86241, NM(165), SITE(54979), t86242, uint32_t(6)); }); });
}
(void)({ const Value t86243 = p3_44251; ({ const Value t86244[] = {Value(0.25), Value(0.36), Value(0.06), Value(0.0), Value(M_PI), TX(4307), Value(0.02)}; invoke(t86243, NM(202), SITE(54980), t86244, uint32_t(7)); }); });
(void)({ const Value t86245 = p3_44251; ({ const Value t86246[] = {TX(4308), Value(0.25), Value(0.2), Value(0.05), TX(4309)}; invoke(t86245, NM(160), SITE(54981), t86246, uint32_t(5)); }); });
(void)({ const Value t86247 = p3_44251; ({ const Value t86248[] = {TX(4310), Value(0.25), Value(0.13), Value(0.038), TX(4309)}; invoke(t86247, NM(160), SITE(54982), t86248, uint32_t(5)); }); });
return undefined;
}
// function 167040
Value w5874(const Call& c) { (void)c;   const double L3_44302 = num(c.fn->held_()[0]);  Value p3_44303 = c[0]; 
return ({ const Value t86422 = p3_44303; ({ const Value t86423[] = {Value(0.5), Value(function(w5875, "", 0, {p3_44303, Value(L3_44302)}, 2))}; invoke(t86422, NM(1129), SITE(55070), t86423, uint32_t(2)); }); });
}
// function 167334
Value w5902(const Call& c) { (void)c;     Value p2_44358 = c[0]; 
(void)({ const Value t86575 = listed({listed({Value(0.5), TX(4403)}), listed({Value(0.62), TX(4404)}), listed({Value(0.71), TX(4405)}), listed({Value(0.7), TX(4406)})}); ({ const Value t86576[] = {Value(function(w5903, "", 1, {p2_44358}, 2))}; invoke(t86575, NM(21), SITE(55170), t86576, uint32_t(1)); }); });
(void)({ const Value t86577 = p2_44358; ({ const Value t86578[] = {TX(4407), Value(0.0), Value(0.84), Value(0.045), TX(4326), TX(13)}; invoke(t86577, NM(160), SITE(55171), t86578, uint32_t(6)); }); });
return undefined;
}
// view 168442
Value w6021(const Call& c) { Globals& G = *now_; (void)c;   const Value P16_44714 = c.fn->held_()[0]; const Value end_44721 = c.fn->held_()[1]; const Value G17_44715 = c.fn->held_()[2];  Value t_44724 = c[0]; 
return listed({({ const Value t87346[] = {Value((num(get(P16_44714, NM(167), SITE(55603))) - 1.7)), Value((num(add(end_44721, get(G17_44715, NM(720), SITE(55604)))) / 2.0)), ({ const Value t87347[] = {t_44724, Value(3.4), Value(5.4)}; call(G.S19_5562, undefined, t87347, uint32_t(3)); })}; call(G.mix25_5557, undefined, t87346, uint32_t(3)); }), Value(1.2), Value(1.0)});
}
// function 168508
Value w6046(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44784 = c.fn->held_()[0]; const Value up6_44788 = c.fn->held_()[1]; const bool off3_44789 = truthy(c.fn->held_()[2]);  Value p2_44796 = c[0]; 
return ({ const Value t87489[] = {p2_44796, t_44784, up6_44788, Value(off3_44789), Value(function(w6047, "", 1, {}, 2))}; call(G.loader_5576, undefined, t87489, uint32_t(5)); });
}
// x 168530
double f6053(Value t_44814, double hit3_44809) { Globals& G = *now_; 
return (less(t_44814, Value(hit3_44809), 0) ? ((-9.5) * Jpow((1.0 - (num(t_44814) / hit3_44809)), 1.15)) : ({ double t87524 = (0.32 * (1.0 - std::exp(((-(num(t_44814) - hit3_44809)) * 6.0)))); (t87524 - (0.22 * num(({ const Value t87523[] = {t_44814, Value((hit3_44809 + 0.3)), Value((hit3_44809 + 1.4))}; call(G.S19_5562, undefined, t87523, uint32_t(3)); })))); }));
}
// at 168625
Value w6082(const Call& c) { (void)c;   const Value v_44889 = c.fn->held_()[0]; const Value z_44896 = c.fn->held_()[1]; const Value y_44897 = c.fn->held_()[2]; const Value d_44886 = c.fn->held_()[3]; const double c22_44894 = num(c.fn->held_()[4]); const Value G17_44888 = c.fn->held_()[5]; const Value m3_44891 = c.fn->held_()[6]; const Value X_44892 = c.fn->held_()[7];  Value t_44899 = c[0]; 
Value run9_44900 = ({ const Value t87681 = v_44889; !truthy(t87681) ? t87681 : Value(less(t_44899, Value(9.1), 1)); }); Value a2_44901 = ({ const Value t87682 = z_44896; ({ const Value t87683[] = {t_44899}; invoke(t87682, NM(54), SITE(55846), t87683, uint32_t(1)); }); }); Value b_44902 = ({ const Value t87684 = y_44897; ({ const Value t87685[] = {t_44899}; invoke(t87684, NM(54), SITE(55847), t87685, uint32_t(1)); }); });
if ((equal(get(d_44886, NM(87), SITE(55848)), TX(1632)) && less(t_44899, Value(c22_44894), 1))) {
(void)({ const Value t87686 = TX(1016); set(a2_44901, NM(151), t87686, SITE(55849)); t87686; });
(void)({ const Value t87687 = made(SHAPE(119), {listed({Value(0.27), Value((-0.18))}), listed({Value(0.2), Value((-0.28))})}); set(a2_44901, NM(797), t87687, SITE(55850)); t87687; });
}
return made(SHAPE(979), {made(SHAPE(980), {Value((truthy(run9_44900) ? (0.013 * std::sin((num(t_44899) * 41.0))) : 0.0)), run9_44900, Value(0.0), Value((truthy(v_44889) ? 0.0 : (-0.012)))}), listed({a2_44901, b_44902}), listed({Value(function(w6083, "", 1, {d_44886, G17_44888, v_44889, m3_44891, t_44899, run9_44900, Value(c22_44894), X_44892}, 2))}), Value(function(w6089, "fx", 2, {run9_44900, G17_44888, t_44899}, 2))});
}
// function 168643
Value w6088(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44908 = c[0]; 
return ({ const Value t87713 = p2_44908; ({ const Value t87714[] = {listed({listed({Value((-0.05)), Value(0.0)}), listed({Value(0.06), Value((-0.01))}), listed({Value((-0.03)), Value(0.07)})}), TX(4536), G.INK14_5561, Value(0.005)}; invoke(t87713, NM(259), SITE(55869), t87714, uint32_t(4)); }); });
}
// at 169031
Value w6160(const Call& c) { Globals& G = *now_; (void)c;   const double y02_45228 = num(c.fn->held_()[0]); const Value clear2_45229 = c.fn->held_()[1]; const Value c2_45226 = c.fn->held_()[2]; const Value G17_45227 = c.fn->held_()[3]; const Value d_45230 = c.fn->held_()[4]; const Value i_45231 = c.fn->held_()[5];  Value t_45232 = c[0]; 
Value y_45233 = ({ const Value t88306[] = {Value(y02_45228), clear2_45229, ({ const Value t88307[] = {t_45232, Value(0.25), Value(2.5)}; call(G.S21_5620, undefined, t88307, uint32_t(3)); })}; call(G.mix27_5616, undefined, t88306, uint32_t(3)); }); double dx_45234 = (1.05 * num(({ const Value t88308[] = {t_45232, Value(2.9), Value(4.3)}; call(G.S21_5620, undefined, t88308, uint32_t(3)); }))); Value h4_45235 = f6155(c2_45226, G17_45227, y_45233, dx_45234, (less(t_45232, Value(2.5), 0) ? (0.5 + (0.5 * std::sin((num(t_45232) * 9.0)))) : 0.0)); double swing3_45236 = (less(t_45232, Value(2.9), 1) ? ({ double t88309 = (0.05 * std::sin(((num(t_45232) - 2.9) * 5.0))); (t88309 * std::exp(((-(num(t_45232) - 2.9)) * 0.7))); }) : 0.0); Value m3_45237 = ({ Value t88313 = get(c2_45226, NM(700), SITE(56230)); Value t88314 = listed({listed({Value(0.0), ({ Value t88312 = get(h4_45235, NM(122), SITE(56231)); add(t88312, Value((num(d_45230) * num(({ const Value t88310[] = {Value(0.72), Value(0.62), ({ const Value t88311[] = {t_45232, Value(2.5), Value(2.9)}; call(G.S21_5620, undefined, t88311, uint32_t(3)); })}; call(G.mix27_5616, undefined, t88310, uint32_t(3)); }))))); }), (less(t_45232, Value(2.6), 0) ? TX(256) : TX(1277))})}); f5680(t_45232, t88313, t88314, made(SHAPE(231), {Value((-num(d_45230)))})); });
if (less(t_45232, Value(2.6), 0)) {
(void)({ Value t88316 = ({ Value t88315 = get(h4_45235, NM(122), SITE(56232)); add(t88315, Value((num(d_45230) * 0.42))); }); f5681(m3_45237, t88316, Value((0.72 + (0.22 * (0.5 + (0.5 * std::sin((num(t_45232) * 9.0))))))), undefined); });
} else {
{
(void)({ const Value t88317 = ((less(t_45232, Value(2.9), 1) && less(t_45232, Value(4.3), 0)) ? Value(((-num(t_45232)) * 6.0)) : ({ 0.0; undefined; })); set(m3_45237, NM(149), t88317, SITE(56233)); t88317; });
if (less(t_45232, Value(4.4), 1)) {
{
(void)({ const Value t88318 = TX(1103); set(m3_45237, NM(151), t88318, SITE(56234)); t88318; });
}
}
}
}
return made(SHAPE(1020), {made(SHAPE(911), {Value(1.0), Value(1.0)}), Value(1.0), listed({TX(1136)}), listed({m3_45237}), listed({Value(function(w6161, "", 1, {h4_45235, i_45231, Value(swing3_45236), c2_45226}, 2))}), Value(less(y_45233, Value((num(clear2_45229) - 0.02)), 0))});
}
// function 176304
Value w6344(const Call& c) { (void)c;   const Value f3_46032 = c.fn->held_()[0]; const Value c2_46039 = c.fn->held_()[1]; const Value d_46035 = c.fn->held_()[2]; const Value o_46031 = c.fn->held_()[3]; const double W9_46038 = num(c.fn->held_()[4]); const Value fat_46037 = c.fn->held_()[5]; const double lw_46040 = num(c.fn->held_()[6]); const double breath_46034 = num(c.fn->held_()[7]); const Value old3_46036 = c.fn->held_()[8]; const double sway2_46041 = num(c.fn->held_()[9]);  Value p2_46042 = c[0]; 

if (equal(get(o_46031, NM(2364), SITE(57318)), TX(1290))) {
(void)f6345(listed({listed({Value(0.09), Value((-0.12))}), listed({Value(0.17), Value((-0.36))}), listed({Value(0.0), Value((-0.36))})}), p2_46042, f3_46032);
}
if (truthy(({ const bool t89794 = equal(get(o_46031, NM(2364), SITE(57319)), TX(1269)); !t89794 ? Value(t89794) : get(o_46031, NM(368), SITE(57320)); }))) {
{
(void)f6345(listed({listed({Value(0.1), Value((-0.12))}), listed({Value(0.13), Value((-0.4))}), get(o_46031, NM(368), SITE(57321))}), p2_46042, f3_46032);
(void)({ Value t89797 = ({ const Value t89795 = get(o_46031, NM(2365), SITE(57322)); truthy(t89795) ? t89795 : TX(4761); }); Value t89798 = element(get(o_46031, NM(368), SITE(57323)), 0.0); Value t89799 = element(get(o_46031, NM(368), SITE(57324)), 1.0); Value t89800 = ({ const Value t89796 = get(o_46031, NM(2366), SITE(57325)); truthy(t89796) ? t89796 : Value(0.0); }); f6351(p2_46042, t89797, t89798, t89799, t89800, 1.0, made(SHAPE(1078), {get(f3_46032, NM(99), SITE(57326)), get(f3_46032, NM(1176), SITE(57327)), Value(0.0)})); });
}
}
(void)({ const Value t89801 = p2_46042; ({ const Value t89802[] = {Value(0.0), Value(0.0), Value(function(w6348, "", 1, {Value(W9_46038), fat_46037, c2_46039, Value(lw_46040), f3_46032}, 2)), Value(0.0), Value(1.0), Value((1.0 + breath_46034))}; invoke(t89801, NM(463), SITE(57328), t89802, uint32_t(6)); }); });
(void)({ const Value t89803 = p2_46042; ({ const Value t89804[] = {Value(((0.012 + (0.03 * num(old3_46036))) + (sway2_46041 * 0.4))), Value((0.165 - (0.02 * num(old3_46036)))), Value(function(w6349, "", 1, {f3_46032, o_46031, old3_46036, Value(sway2_46041)}, 2)), Value(0.0)}; invoke(t89803, NM(463), SITE(57329), t89804, uint32_t(4)); }); });
if (equal(get(f3_46032, NM(2367), SITE(57330)), TX(378))) {
{
(void)({ const Value t89805 = p2_46042; ({ const Value t89806[] = {TX(4762), c2_46039, Value(1.0), Value(lw_46040)}; invoke(t89805, NM(253), SITE(57331), t89806, uint32_t(4)); }); });
(void)({ const Value t89807 = p2_46042; ({ const Value t89808[] = {listed({listed({Value(0.1), Value((-0.13))}), listed({Value(0.145), Value((-0.52))})}), TX(4763), Value(0.006)}; invoke(t89807, NM(210), SITE(57332), t89808, uint32_t(3)); }); });
}
} else {
if (equal(get(f3_46032, NM(2367), SITE(57333)), TX(2470))) {
(void)({ const Value t89809 = p2_46042; ({ const Value t89810[] = {TX(4764), (equal(c2_46039, get(f3_46032, NM(1022), SITE(57336))) ? get(f3_46032, NM(230), SITE(57334)) : get(f3_46032, NM(1022), SITE(57335))), Value(1.0), Value(0.003)}; invoke(t89809, NM(253), SITE(57337), t89810, uint32_t(4)); }); });
} else {
if (equal(get(f3_46032, NM(2367), SITE(57338)), TX(4765))) {
{
(void)({ const Value t89811 = p2_46042; ({ const Value t89812[] = {TX(4766), get(f3_46032, NM(1022), SITE(57339)), Value(1.0), Value(0.003)}; invoke(t89811, NM(253), SITE(57340), t89812, uint32_t(4)); }); });
(void)({ const Value t89813 = p2_46042; ({ const Value t89814[] = {TX(4767), get(f3_46032, NM(230), SITE(57341)), Value(0.0)}; invoke(t89813, NM(253), SITE(57342), t89814, uint32_t(3)); }); });
}
} else {
if (equal(get(f3_46032, NM(2367), SITE(57343)), TX(109))) {
(void)({ const Value t89815 = p2_46042; ({ const Value t89816[] = {TX(4768), get(f3_46032, NM(230), SITE(57344)), Value(1.0), Value(0.003)}; invoke(t89815, NM(253), SITE(57345), t89816, uint32_t(4)); }); });
} else {
if (equal(get(f3_46032, NM(2367), SITE(57346)), TX(2485))) {
{
(void)({ const Value t89817 = p2_46042; ({ const Value t89818[] = {TX(4769), get(f3_46032, NM(230), SITE(57347)), Value(1.0), Value(lw_46040)}; invoke(t89817, NM(253), SITE(57348), t89818, uint32_t(4)); }); });
(void)({ const Value t89819 = p2_46042; ({ const Value t89820[] = {listed({listed({Value(0.075), Value((-0.04))}), listed({Value(0.08), Value((-0.2))})}), TX(4770), Value(0.008)}; invoke(t89819, NM(210), SITE(57349), t89820, uint32_t(3)); }); });
}
}
}
}
}
}
if (truthy(({ const Value t89821 = get(f3_46032, NM(2368), SITE(57350)); truthy(t89821) ? t89821 : get(o_46031, NM(2368), SITE(57351)); }))) {
{
(void)({ const Value t89822 = p2_46042; ({ const Value t89823[] = {TX(4771), TX(4772), Value(1.0), Value(0.0035)}; invoke(t89822, NM(253), SITE(57352), t89823, uint32_t(4)); }); });
for (Walk t89824(listed({Value((-0.28)), Value((-0.31))})); t89824.next();) { Value y_46055 = t89824.now();
(void)({ const Value t89825 = p2_46042; ({ const Value t89826[] = {listed({listed({Value(0.085), y_46055}), listed({Value(0.165), add(y_46055, Value(0.01))})}), TX(4773), Value(0.007)}; invoke(t89825, NM(210), SITE(57353), t89826, uint32_t(3)); }); });
}
}
}
Value S37_46045 = listed({Value(((-0.1) * W9_46038)), Value((-0.1))});
if (equal(get(o_46031, NM(2364), SITE(57354)), TX(1290))) {
{
(void)f6346(listed({S37_46045, listed({Value((-0.09)), Value((-0.4))}), listed({Value(0.12), Value((-0.3))})}), MISSING, p2_46042, c2_46039, f3_46032, d_46035);
(void)f6351(p2_46042, TX(212), Value(0.12), Value((-0.3)), Value(0.35), 1.0, made(SHAPE(1079), {get(f3_46032, NM(99), SITE(57355)), get(f3_46032, NM(1176), SITE(57356))}));
}
} else {
if (equal(get(o_46031, NM(2364), SITE(57357)), TX(4774))) {
{
(void)f6346(listed({S37_46045, listed({Value((-0.17)), Value((-0.42))}), listed({Value(0.03), Value((-0.62))})}), MISSING, p2_46042, c2_46039, f3_46032, d_46035);
(void)({ const Value t89827 = p2_46042; ({ const Value t89828[] = {TX(4775), c2_46039, Value(0.0)}; invoke(t89827, NM(253), SITE(57358), t89828, uint32_t(3)); }); });
(void)({ const Value t89829 = p2_46042; ({ const Value t89830[] = {listed({listed({Value((-0.025)), Value((-0.525))}), listed({Value(0.11), Value((-0.6))})}), TX(4776), Value(0.009)}; invoke(t89829, NM(210), SITE(57359), t89830, uint32_t(3)); }); });
}
} else {
if (equal(get(o_46031, NM(2364), SITE(57360)), TX(1269))) {
{
Value h4_46056 = f6346(listed({S37_46045, ({ const Value t89831 = get(o_46031, NM(925), SITE(57361)); truthy(t89831) ? t89831 : listed({Value((-0.08)), Value((-0.42))}); }), get(o_46031, NM(54), SITE(57362))}), MISSING, p2_46042, c2_46039, f3_46032, d_46035);
if (truthy(get(o_46031, NM(124), SITE(57363)))) {
(void)({ const Value t89832 = o_46031; ({ const Value t89833[] = {p2_46042, h4_46056}; invoke(t89832, NM(124), SITE(57364), t89833, uint32_t(2)); }); });
}
(void)({ Value t89836 = ({ const Value t89834 = get(o_46031, NM(685), SITE(57365)); truthy(t89834) ? t89834 : TX(4761); }); Value t89837 = element(h4_46056, 0.0); Value t89838 = element(h4_46056, 1.0); Value t89839 = ({ const Value t89835 = get(o_46031, NM(799), SITE(57366)); truthy(t89835) ? t89835 : Value(0.0); }); f6351(p2_46042, t89836, t89837, t89838, t89839, 1.0, made(SHAPE(1079), {get(f3_46032, NM(99), SITE(57367)), get(f3_46032, NM(1176), SITE(57368))})); });
}
} else {
(void)f6346(listed({S37_46045, listed({Value((-0.13)), Value((-0.44))}), listed({Value((-0.09)), Value((-0.8))})}), 0.0, p2_46042, c2_46039, f3_46032, d_46035);
}
}
}
return undefined;
}
// function 180631
Value w6408(const Call& c) { (void)c;   Box* id_46249 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value el2_46247 = c.fn->held_()[1]; const Value key7_46248 = c.fn->held_()[2]; Box* box10_46250 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value set8_46251 = c.fn->held_()[4];  Value e_46262 = c[0]; 
if (({ Value t90534 = get(e_46262, NM(2427), SITE(58079)); equal(t90534, id_46249->v); })) {
(void)f6406(e_46262, el2_46247, key7_46248, box10_46250, set8_46251);
}
return undefined;
}
// openSheet 181910
Value f6420(Value k_46295, Value again4_46296) { Globals& G = *now_; 
if ((!truthy(again4_46296) || !equal(k_46295, G.sheet9_6262))) {
(void)(G.openK_6267 = (G.openG_6268 = TX(2)));
}
bool same_46297 = equal(G.sheet9_6262, k_46295); Value listY_46298 = (truthy(({ const Value t90748 = again4_46296; !truthy(t90748) ? t90748 : G.openK_6267; })) ? ({ Value t90744; t90744 = ({ const Value t90747 = ({ const Value t90745 = G.shEl_6264; ({ const Value t90746[] = {TX(4916)}; invoke(t90745, NM(2439), SITE(58330), t90746, uint32_t(1)); }); }); if (t90747.none()) goto L90743; get(t90747, NM(2440), SITE(58331)); }); L90743: t90744; }) : null);
(void)(G.sheet9_6262 = ((!truthy(again4_46296) && same_46297) ? TX(2) : k_46295));
(void)({ Value t90750 = G.shEl_6264; ({ const bool t90749 = !truthy(G.sheet9_6262); set(t90750, NM(1096), Value(t90749), SITE(58332)); t90749; }); });
if (!truthy(G.sheet9_6262)) {
{
(void)(G.shutAt_6342 = ({ const Value t90751 = global(NM(580), SITE(58333)); invoke(t90751, NM(581), SITE(58334), nullptr, uint32_t(0)); }));
return ({ const Value t90752 = G.more7_6270; invoke(t90752, NM(205), SITE(58335), nullptr, uint32_t(0)); });
}
}
if (equal(k_46295, TX(3262))) {
(void)(G.askedAt_6343 = ({ const Value t90753 = global(NM(580), SITE(58336)); invoke(t90753, NM(581), SITE(58337), nullptr, uint32_t(0)); }));
}
(void)(G.laid2_6263 = call(G.flatWay_6276, undefined, nullptr, uint32_t(0)));
Value y_46299 = (truthy(({ const Value t90759 = again4_46296; !truthy(t90759) ? t90759 : Value(same_46297); })) ? ({ Value t90755; t90755 = ({ const Value t90758 = ({ const Value t90756 = G.shEl_6264; ({ const Value t90757[] = {TX(4917)}; invoke(t90756, NM(2439), SITE(58338), t90757, uint32_t(1)); }); }); if (t90758.none()) goto L90754; get(t90758, NM(2440), SITE(58339)); }); L90754: t90755; }) : Value(0.0));
(void)({ const Value t90760 = get(G.shEl_6264, NM(18), SITE(58340)); ({ const Value t90761[] = {TX(1614), Value(((equal(k_46295, TX(1614)) && equal(get(G.S36_6058, NM(1161), SITE(58341)), TX(2874))) && !truthy(get(G.S36_6058, NM(1849), SITE(58342)))))}; invoke(t90760, NM(19), SITE(58343), t90761, uint32_t(2)); }); });
(void)({ const Value t90762 = get(G.shEl_6264, NM(18), SITE(58344)); ({ const Value t90763[] = {TX(3262), Value(equal(k_46295, TX(3262)))}; invoke(t90762, NM(19), SITE(58345), t90763, uint32_t(2)); }); });
(void)({ const Value t90764 = get(G.shEl_6264, NM(18), SITE(58346)); ({ const Value t90765[] = {TX(4918), ({ const bool t90766 = !equal(k_46295, TX(3262)); !t90766 ? Value(t90766) : call(G.rolling_6340, undefined, nullptr, uint32_t(0)); })}; invoke(t90764, NM(19), SITE(58347), t90765, uint32_t(2)); }); });
(void)({ const Value t90767 = get(G.shEl_6264, NM(18), SITE(58348)); ({ const Value t90768[] = {TX(1014), Value((!!truthy(G.openK_6267) && !equal(k_46295, TX(3262))))}; invoke(t90767, NM(19), SITE(58349), t90768, uint32_t(2)); }); });
(void)({ Value t90777 = G.shEl_6264; ({ const Value t90776 = (equal(k_46295, TX(3060)) ? glue({TX(4919), ({ const Value t90769 = G.PAGE_6298; invoke(t90769, NM(454), SITE(58350), nullptr, uint32_t(0)); }), TX(2783)}) : glue({(equal(k_46295, TX(3262)) ? TX(2) : glue({TX(4920), (equal(k_46295, TX(4871)) ? TX(2) : add(add(TX(4921), G.CHEV_6271), TX(4922))), TX(4858), element(({ const Value t90770 = G.PAGES3_6265; ({ const Value t90771[] = {Value(function(w6421, "", 1, {k_46295}, 2))}; invoke(t90770, NM(386), SITE(58351), t90771, uint32_t(1)); }); }), 1.0), TX(4923)})), TX(4919), (truthy(({ const Value t90772 = get(G.S36_6058, NM(1849), SITE(58352)); !truthy(t90772) ? t90772 : element(G.INRACE_6274, k_46295); })) ? glue({TX(4924), call(G.raceLine_6275, undefined, nullptr, uint32_t(0)), TX(2739)}) : TX(2)), ({ const Value t90773 = G.PAGE_6298; const Value t90774 = element(t90773, k_46295); call(t90774, t90773, nullptr, uint32_t(0)); }), (equal(k_46295, TX(3262)) ? TX(2) : ({ const Value t90775[] = {k_46295}; call(G.footer_6339, undefined, t90775, uint32_t(1)); })), TX(2783)})); set(t90777, NM(92), t90776, SITE(58353)); t90776; }); });
if (truthy(({ const Value t90780 = G.openK_6267; !truthy(t90780) ? t90780 : ({ const Value t90778 = G.shEl_6264; ({ const Value t90779[] = {TX(4925)}; invoke(t90778, NM(2439), SITE(58354), t90779, uint32_t(1)); }); }); }))) {
(void)({ const Value t90781 = G.shEl_6264; ({ const Value t90782[] = {TX(4926), ({ const Value t90783[] = {G.openK_6267}; call(G.listOf_6292, undefined, t90783, uint32_t(1)); })}; invoke(t90781, NM(2441), SITE(58355), t90782, uint32_t(2)); }); });
}
(void)({ Value t90788 = ({ const Value t90785 = G.shEl_6264; ({ const Value t90786[] = {TX(4917)}; invoke(t90785, NM(2439), SITE(58356), t90786, uint32_t(1)); }); }); ({ const Value t90787 = ({ const Value t90784 = y_46299; truthy(t90784) ? t90784 : Value(0.0); }); set(t90788, NM(2440), t90787, SITE(58357)); t90787; }); });
(void)call(G.labels_6348, undefined, nullptr, uint32_t(0));
(void)({ const Value t90789[] = {listY_46298}; call(G.drop3_6293, undefined, t90789, uint32_t(1)); });
return undefined;
}
Value w6420(const Call& c) { (void)c;  return Value(f6420(c[0], c[1])); }
// function 182751
Value w6440(const Call& c) { Globals& G = *now_; (void)c;   const Value own9_46331 = c.fn->held_()[0]; const Value used_46332 = c.fn->held_()[1];  const Value t91084 = listOf(c[0]); Value a2_46338 = element(t91084, 0.0); Value q2_46339 = element(t91084, 1.0); 
return listed({a2_46338, (isIn(a2_46338, own9_46331) ? element(own9_46331, a2_46338) : ({ const Value t91088 = ({ const Value t91086 = ({ const Value t91085[] = {q2_46339}; call(G.codes_5025, undefined, t91085, uint32_t(1)); }); ({ const Value t91087[] = {Value(function(w6441, "", 1, {used_46332}, 2))}; invoke(t91086, NM(53), SITE(58641), t91087, uint32_t(1)); }); }); invoke(t91088, NM(17), SITE(58642), nullptr, uint32_t(0)); }))});
}
// dynoGrid 114
Value w6498(const Call& c) { (void)c;     Value idle5_46484 = c[0]; Value redline_46485 = c[1]; Value t92023 = c[2]; if (t92023.undef()) t92023 = Value(1.0); Value limiter_46486 = t92023; Value t92024 = c[3]; if (t92024.undef()) t92024 = Value(22.0); Value n3_46487 = t92024; 
double a2_46488 = ({ double t92025 = (num(idle5_46484) * 1.3); Jmax(t92025, (num(redline_46485) * 0.2)); }); double b_46489 = (num(redline_46485) * Jmax(1.0, Jmin(num(limiter_46486), 1.2)));
return ({ const Value t92026 = global(NM(181), SITE(59715)); ({ const Value t92027[] = {made(SHAPE(12), {n3_46487}), Value(function(w6499, "", 2, {Value(a2_46488), Value(b_46489), n3_46487}, 2))}; invoke(t92026, NM(139), SITE(59716), t92027, uint32_t(2)); }); });
}
// step 188
Value w6507(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now4_46506 = c[0]; Value t92066 = c[1]; if (t92066.undef()) t92066 = Value(30.0); Value v_46507 = t92066; 
double dt_46508 = (num(now4_46506) - num(get(self, NM(1314), SITE(59756)))); Value was_46509 = get(self, NM(3), SITE(59757));
(void)({ const Value t92067 = now4_46506; set(self, NM(1314), t92067, SITE(59758)); t92067; });
if (!((dt_46508 > 0.0) && (dt_46508 < 250.0))) {
return Value(false);
}
double s2_46510 = (dt_46508 / 1000.0); double late3_46511 = ((dt_46508 > G.LATE_35) ? 1.0 : 0.0);
({ const Value t92068 = self; const Value t92070 = get(t92068, NM(153), SITE(59759)); const double t92071 = (num(t92070) + 1.0); set(t92068, NM(153), Value(t92071), SITE(59760)); t92071; });
(void)({ const Value t92072 = self; const Value t92074 = get(t92072, NM(1680), SITE(59761)); const Value t92075 = add(t92074, Value(late3_46511)); set(t92072, NM(1680), t92075, SITE(59762)); t92075; });
if ((std::fabs(num(v_46507)) > 0.6)) {
{
(void)({ const double t92076 = 0.0; set(self, NM(492), Value(t92076), SITE(59763)); t92076; });
(void)({ const bool t92077 = true; set(self, NM(2516), Value(t92077), SITE(59764)); t92077; });
}
} else {
if (less(({ const Value t92078 = self; const Value t92080 = get(t92078, NM(492), SITE(59765)); const Value t92081 = add(t92080, Value(s2_46510)); set(t92078, NM(492), t92081, SITE(59766)); t92081; }), Value(1.5), 1)) {
(void)({ const bool t92082 = false; set(self, NM(2516), Value(t92082), SITE(59767)); t92082; });
}
}
if ((dt_46508 < 100.0)) {
{
double k_46512 = Jmin(0.05, (dt_46508 / 900.0));
(void)({ const Value t92083 = self; const Value t92085 = get(t92083, NM(2514), SITE(59768)); const Value t92086 = add(t92085, Value(((dt_46508 - num(get(self, NM(2514), SITE(59769)))) * k_46512))); set(t92083, NM(2514), t92086, SITE(59770)); t92086; });
(void)({ const Value t92087 = self; const Value t92089 = get(t92087, NM(1092), SITE(59771)); const Value t92090 = add(t92089, Value(((late3_46511 - num(get(self, NM(1092), SITE(59772)))) * k_46512))); set(t92087, NM(1092), t92090, SITE(59773)); t92090; });
}
}
(void)({ const Value t92091 = self; const Value t92093 = get(t92091, NM(1044), SITE(59774)); const Value t92094 = add(t92093, Value(((late3_46511 - num(get(self, NM(1044), SITE(59775)))) * Jmin(0.05, (dt_46508 / 4000.0))))); set(t92091, NM(1044), t92094, SITE(59776)); t92094; });
(void)({ const Value t92095 = self; const Value t92097 = get(t92095, NM(668), SITE(59777)); const Value t92098 = add(t92097, Value(s2_46510)); set(t92095, NM(668), t92098, SITE(59778)); t92098; });
(void)({ const Value t92099 = self; const Value t92101 = get(t92099, NM(1176), SITE(59779)); const Value t92102 = add(t92101, Value(s2_46510)); set(t92099, NM(1176), t92102, SITE(59780)); t92102; });
(void)({ const Value t92103 = self; const Value t92105 = get(t92103, NM(2517), SITE(59781)); const double t92106 = (num(t92105) - s2_46510); set(t92103, NM(2517), Value(t92106), SITE(59782)); t92106; });
if (truthy(get(self, NM(2515), SITE(59783)))) {
{
if (less(get(self, NM(1092), SITE(59784)), Value(0.5), 0)) {
(void)({ const bool t92107 = false; set(self, NM(2515), Value(t92107), SITE(59785)); t92107; });
}
}
} else {
if (less(get(self, NM(1092), SITE(59786)), Value(0.5), 1)) {
{
(void)({ const double t92108 = 0.0; set(self, NM(918), Value(t92108), SITE(59787)); t92108; });
if (less(get(self, NM(668), SITE(59788)), Value(6.0), 0)) {
{
(void)({ const double t92109 = Jmin(240.0, (num(get(self, NM(1004), SITE(59789))) * 2.5)); set(self, NM(1004), Value(t92109), SITE(59790)); t92109; });
(void)({ const double t92110 = 1000000000.0; set(self, NM(668), Value(t92110), SITE(59791)); t92110; });
}
}
if (({ Value t92112 = ({ const Value t92111 = self; invoke(t92111, NM(2518), SITE(59792), nullptr, uint32_t(0)); }); less(t92112, get(self, NM(1588), SITE(59793)), 1); })) {
{
(void)({ const Value t92113 = self; const Value t92115 = get(t92113, NM(87), SITE(59794)); const double t92116 = (num(t92115) * 0.84); set(t92113, NM(87), Value(t92116), SITE(59795)); t92116; });
(void)({ const double t92117 = 0.1; set(self, NM(1092), Value(t92117), SITE(59796)); t92117; });
(void)({ const double t92118 = 0.0; set(self, NM(484), Value(t92118), SITE(59797)); t92118; });
(void)({ const double t92119 = 0.0; set(self, NM(1176), Value(t92119), SITE(59798)); t92119; });
(void)({ const Value t92120 = null; set(self, NM(1238), t92120, SITE(59799)); t92120; });
}
} else {
if (less(({ const Value t92121 = self; const Value t92123 = get(t92121, NM(484), SITE(59800)); const Value t92124 = add(t92123, Value(s2_46510)); set(t92121, NM(484), t92124, SITE(59801)); t92124; }), Value(5.0), 1)) {
{
(void)({ const double t92125 = 0.0; set(self, NM(484), Value(t92125), SITE(59802)); t92125; });
if ((less(get(self, NM(2514), SITE(59803)), Value(31.5), 1) && less(get(self, NM(2514), SITE(59804)), Value(35.2), 0))) {
{
(void)({ const bool t92126 = true; set(self, NM(2515), Value(t92126), SITE(59805)); t92126; });
(void)({ const double t92127 = 1.0; set(self, NM(87), Value(t92127), SITE(59806)); t92127; });
}
}
}
}
}
}
} else {
if (truthy(({ const Value t92130 = ({ const Value t92129 = get(self, NM(2516), SITE(59807)); !truthy(t92129) ? t92129 : Value(({ Value t92128 = get(self, NM(1044), SITE(59808)); less(t92128, Value(G.FEW_36), 1); })); }); !truthy(t92130) ? t92130 : Value(less(get(self, NM(2517), SITE(59809)), Value(0.0), 2)); }))) {
{
(void)({ const double t92131 = 0.0; set(self, NM(918), Value(t92131), SITE(59810)); t92131; });
if (less(get(self, NM(1176), SITE(59811)), Value(5.0), 1)) {
{
if (truthy(({ const Value t92134 = ({ const Value t92133 = get(self, NM(1238), SITE(59812)); !truthy(t92133) ? t92133 : Value(({ Value t92132 = get(self, NM(1044), SITE(59813)); less(t92132, Value((num(get(get(self, NM(1238), SITE(59814)), NM(1044), SITE(59815))) * 0.75)), 1); })); }); !truthy(t92134) ? t92134 : Value(less(get(get(self, NM(1238), SITE(59816)), NM(153), SITE(59817)), Value(1.0), 3)); }))) {
{
(void)({ const Value t92135 = get(get(self, NM(1238), SITE(59818)), NM(87), SITE(59819)); set(self, NM(87), t92135, SITE(59820)); t92135; });
(void)({ const Value t92136 = null; set(self, NM(1238), t92136, SITE(59821)); t92136; });
(void)({ const double t92137 = 60.0; set(self, NM(2517), Value(t92137), SITE(59822)); t92137; });
}
} else {
if (({ Value t92139 = ({ const Value t92138 = self; invoke(t92138, NM(2518), SITE(59823), nullptr, uint32_t(0)); }); less(t92139, get(self, NM(1588), SITE(59824)), 1); })) {
{
(void)({ const Value t92144 = made(SHAPE(1129), {(truthy(get(self, NM(1238), SITE(59828))) ? get(get(self, NM(1238), SITE(59825)), NM(1044), SITE(59826)) : get(self, NM(1044), SITE(59827))), (truthy(get(self, NM(1238), SITE(59832))) ? get(get(self, NM(1238), SITE(59829)), NM(87), SITE(59830)) : get(self, NM(87), SITE(59831))), add(({ const Value t92143 = ({ Value t92141; t92141 = ({ const Value t92142 = get(self, NM(1238), SITE(59833)); if (t92142.none()) goto L92140; get(t92142, NM(153), SITE(59834)); }); L92140: t92141; }); !t92143.none() ? t92143 : Value((-1.0)); }), Value(1.0))}); set(self, NM(1238), t92144, SITE(59835)); t92144; });
(void)({ const Value t92145 = self; const Value t92147 = get(t92145, NM(87), SITE(59836)); const double t92148 = (num(t92147) * 0.88); set(t92145, NM(87), Value(t92148), SITE(59837)); t92148; });
}
}
}
(void)({ const double t92149 = 0.0; set(self, NM(1176), Value(t92149), SITE(59838)); t92149; });
if (less(get(self, NM(668), SITE(59839)), Value(12.0), 0)) {
{
(void)({ const double t92150 = Jmin(240.0, (num(get(self, NM(1004), SITE(59840))) * 2.0)); set(self, NM(1004), Value(t92150), SITE(59841)); t92150; });
(void)({ const double t92151 = 1000000000.0; set(self, NM(668), Value(t92151), SITE(59842)); t92151; });
}
}
}
}
}
} else {
if (({ Value t92152 = get(self, NM(1044), SITE(59843)); less(t92152, Value((G.FEW_36 * 0.4)), 0); })) {
{
(void)({ const Value t92153 = null; set(self, NM(1238), t92153, SITE(59844)); t92153; });
if ((less(get(self, NM(87), SITE(59845)), Value(1.0), 0) && ({ Value t92158 = ({ const Value t92154 = self; const Value t92156 = get(t92154, NM(918), SITE(59846)); const Value t92157 = add(t92156, Value(s2_46510)); set(t92154, NM(918), t92157, SITE(59847)); t92157; }); less(t92158, get(self, NM(1004), SITE(59848)), 1); }))) {
{
(void)({ const double t92159 = 0.0; set(self, NM(918), Value(t92159), SITE(59849)); t92159; });
(void)({ const double t92160 = 0.0; set(self, NM(668), Value(t92160), SITE(59850)); t92160; });
(void)({ const double t92161 = Jmin(1.0, (num(get(self, NM(87), SITE(59851))) / 0.88)); set(self, NM(87), Value(t92161), SITE(59852)); t92161; });
}
}
}
} else {
(void)({ const double t92162 = Jmax(0.0, (num(get(self, NM(918), SITE(59853))) - s2_46510)); set(self, NM(918), Value(t92162), SITE(59854)); t92162; });
}
}
}
}
(void)({ const Value t92164 = ({ const Value t92163 = self; invoke(t92163, NM(2518), SITE(59855), nullptr, uint32_t(0)); }); set(self, NM(3), t92164, SITE(59856)); t92164; });
return Value(!equal(get(self, NM(3), SITE(59857)), was_46509));
}
// draw 1270
Value w6653(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_47115 = c[0]; Value trace3_47116 = c[1]; 
Value x_47117 = ({ const Value t93512 = get(self, NM(78), SITE(61138)); invoke(t93512, NM(1227), SITE(61139), nullptr, uint32_t(0)); });
if (!truthy(x_47117)) {
return undefined;
}
const Value t93513 = get(self, NM(78), SITE(61140)); needObject(t93513); Value w_47118 = get(t93513, NM(4), SITE(61141)); Value h4_47119 = get(t93513, NM(209), SITE(61142)); bool two8_47120 = equal(({ Value t93515; t93515 = ({ const Value t93516 = get(self, NM(1075), SITE(61143)); if (t93516.none()) goto L93514; get(t93516, NM(57), SITE(61144)); }); L93514: t93515; }), TX(3698)); double a2_47121 = (two8_47120 ? 60.0 : 0.0); double b_47122 = (two8_47120 ? 180.0 : 240.0); double base10_47123 = (num(h4_47119) - 20.0); double H6_47124 = (base10_47123 - 18.0);
Value pk_47125 = Value(0.0); double at15_47126 = 0.0;
{ double i_47130 = a2_47121;
for (; (i_47130 < b_47122); (i_47130 = (i_47130 + 1.0))) {
if (({ Value t93518 = element(trace3_47116, i_47130); less(t93518, pk_47125, 1); })) {
{
(void)(pk_47125 = element(trace3_47116, i_47130));
(void)(at15_47126 = i_47130);
}
}
} }
(void)({ const Value t93519 = self; const Value t93521 = get(t93519, NM(13), SITE(61145)); const Value t93522 = add(t93521, Value((({ double t93523 = Jmax(20.0, (num(pk_47125) * 1.12)); (t93523 - num(get(self, NM(13), SITE(61146)))); }) * 0.08))); set(t93519, NM(13), t93522, SITE(61147)); t93522; });
(void)({ const Value t93524 = get(self, NM(78), SITE(61148)); ({ const Value t93525[] = {Value(function(w6654, "", 1, {Value(base10_47123), w_47118, Value(two8_47120), h4_47119}, 2))}; invoke(t93524, NM(2540), SITE(61149), t93525, uint32_t(1)); }); });
Value Y_47128 = Value(function(w6657, "Y", 1, {Value(base10_47123), Value(H6_47124), self}, 2));
(void)({ const Value t93526 = x_47117; invoke(t93526, NM(186), SITE(61150), nullptr, uint32_t(0)); });
(void)({ const Value t93527 = x_47117; ({ const Value t93528[] = {Value(0.0), Value(base10_47123)}; invoke(t93527, NM(193), SITE(61151), t93528, uint32_t(2)); }); });
{ double i_47139 = a2_47121;
for (; (i_47139 < b_47122); (i_47139 = (i_47139 + 1.0))) {
(void)({ const Value t93530 = x_47117; ({ const Value t93531[] = {Value(f6656(i_47139, a2_47121, b_47122, w_47118)), ({ const Value t93532[] = {element(trace3_47116, i_47139)}; call(Y_47128, undefined, t93532, uint32_t(1)); })}; invoke(t93530, NM(192), SITE(61152), t93531, uint32_t(2)); }); });
} }
(void)({ const Value t93533 = x_47117; ({ const Value t93534[] = {w_47118, Value(base10_47123)}; invoke(t93533, NM(192), SITE(61153), t93534, uint32_t(2)); }); });
(void)({ const Value t93535 = TX(5220); set(x_47117, NM(27), t93535, SITE(61154)); t93535; });
(void)({ const Value t93536 = x_47117; invoke(t93536, NM(188), SITE(61155), nullptr, uint32_t(0)); });
(void)({ const Value t93537 = x_47117; invoke(t93537, NM(186), SITE(61156), nullptr, uint32_t(0)); });
{ double i_47140 = a2_47121;
for (; (i_47140 < b_47122); (i_47140 = (i_47140 + 1.0))) {
if ((i_47140 == a2_47121)) { (void)({ const Value t93539 = x_47117; ({ const Value t93540[] = {Value(f6656(i_47140, a2_47121, b_47122, w_47118)), ({ const Value t93541[] = {element(trace3_47116, i_47140)}; call(Y_47128, undefined, t93541, uint32_t(1)); })}; invoke(t93539, NM(193), SITE(61157), t93540, uint32_t(2)); }); });
 } else { (void)({ const Value t93542 = x_47117; ({ const Value t93543[] = {Value(f6656(i_47140, a2_47121, b_47122, w_47118)), ({ const Value t93544[] = {element(trace3_47116, i_47140)}; call(Y_47128, undefined, t93544, uint32_t(1)); })}; invoke(t93542, NM(192), SITE(61158), t93543, uint32_t(2)); }); });
 }
} }
(void)({ const Value t93545 = get(G.C_30, NM(1547), SITE(61159)); set(x_47117, NM(185), t93545, SITE(61160)); t93545; });
(void)({ const double t93546 = 1.6; set(x_47117, NM(189), Value(t93546), SITE(61161)); t93546; });
(void)({ const Value t93547 = x_47117; invoke(t93547, NM(190), SITE(61162), nullptr, uint32_t(0)); });
(void)({ const Value t93548[] = {x_47117, TX(5221), Value(0.0), Value(13.0), Value(12.5)}; call(G.label_55, undefined, t93548, uint32_t(5)); });
Value n3_47129 = ({ Value t93568 = ({ const Value t93549[] = {({ const Value t93550 = get(self, NM(918), SITE(61163)); ({ const Value t93551[] = {TX(5222), ({ const Value t93552 = G.U_21; ({ const Value t93553[] = {TX(5134), pk_47125}; invoke(t93552, NM(334), SITE(61164), t93553, uint32_t(2)); }); }), ({ const Value t93554 = G.U_21; ({ const Value t93555[] = {TX(5134), get(self, NM(13), SITE(61165))}; invoke(t93554, NM(334), SITE(61166), t93555, uint32_t(2)); }); }), ({ const Value t93556 = G.U_21; ({ const Value t93557[] = {TX(5134)}; invoke(t93556, NM(2509), SITE(61167), t93557, uint32_t(1)); }); })}; invoke(t93550, NM(54), SITE(61168), t93551, uint32_t(4)); }); }), ({ const Value t93558 = G.U_21; ({ const Value t93559[] = {TX(5134)}; invoke(t93558, NM(2509), SITE(61169), t93559, uint32_t(1)); }); })}; call(G.fix_32, undefined, t93549, uint32_t(2)); }); double t93569 = ({ double t93566 = (num(w_47118) - 7.0); (t93566 - num(({ ({ const Value t93561 = ({ const Value t93560[] = {Value(11.0)}; call(G.F_31, undefined, t93560, uint32_t(1)); }); set(x_47117, NM(26), t93561, SITE(61170)); t93561; }); (get(({ const Value t93562 = x_47117; ({ const Value t93563[] = {({ const Value t93564 = G.U_21; ({ const Value t93565[] = {TX(5134)}; invoke(t93564, NM(65), SITE(61171), t93565, uint32_t(1)); }); })}; invoke(t93562, NM(28), SITE(61172), t93563, uint32_t(1)); }); }), NM(29), SITE(61173))); }))); }); Value t93570 = ({ const Value t93567[] = {Value(17.0), Value(600.0)}; call(G.F_31, undefined, t93567, uint32_t(2)); }); f4(x_47117, t93568, Value(t93569), Value(15.0), t93570, get(G.C_30, NM(39), SITE(61174)), undefined); });
(void)({ const Value t93571[] = {x_47117, ({ const Value t93572 = G.U_21; ({ const Value t93573[] = {TX(5134)}; invoke(t93572, NM(65), SITE(61175), t93573, uint32_t(1)); }); }), Value((num(w_47118) - 2.0)), Value(14.0), Value(11.0), get(G.C_30, NM(285), SITE(61176)), TX(9)}; call(G.label_55, undefined, t93571, uint32_t(7)); });
(void)({ const Value t93574 = get(G.C_30, NM(39), SITE(61177)); set(x_47117, NM(27), t93574, SITE(61178)); t93574; });
(void)({ const Value t93575 = x_47117; invoke(t93575, NM(186), SITE(61179), nullptr, uint32_t(0)); });
(void)({ const Value t93576 = x_47117; ({ const Value t93577[] = {Value(f6656(at15_47126, a2_47121, b_47122, w_47118)), ({ const Value t93578[] = {pk_47125}; call(Y_47128, undefined, t93578, uint32_t(1)); }), Value(2.5), Value(0.0), Value(G.TAU_33)}; invoke(t93576, NM(202), SITE(61180), t93577, uint32_t(5)); }); });
(void)({ const Value t93579 = x_47117; invoke(t93579, NM(188), SITE(61181), nullptr, uint32_t(0)); });
return undefined;
}
// live 1584
Value w6701(const Call& c) { (void)c;   const Value clamp54_47230 = c.fn->held_()[0]; const Value press3_47235 = c.fn->held_()[1]; const Value U2_47239 = c.fn->held_()[2]; const Value oilT2_47232 = c.fn->held_()[3]; const Value oilP2_47231 = c.fn->held_()[4]; const Value water5_47233 = c.fn->held_()[5];  Value p_47370 = c[0]; Value S37_47371 = c[1]; Value D10_47372 = c[2]; Value v_47373 = c[3]; 
Value t_47374 = get(v_47373, NM(160), SITE(61457)); Value B13_47375 = ({ const Value t93938[] = {({ const Value t93939[] = {t_47374, D10_47372}; call(press3_47235, undefined, t93939, uint32_t(2)); })}; call(clamp54_47230, undefined, t93938, uint32_t(1)); }); Value rows4_47376 = listed({listed({TX(5253), ({ const Value t93943 = ({ const Value t93940 = U2_47239; ({ const Value t93941[] = {TX(5134), Value(Jmax(0.0, num(({ const Value t93942 = get(t_47374, NM(1996), SITE(61458)); truthy(t93942) ? t93942 : Value(0.0); }))))}; invoke(t93940, NM(334), SITE(61459), t93941, uint32_t(2)); }); }); ({ const Value t93944[] = {({ const Value t93945 = U2_47239; ({ const Value t93946[] = {TX(5134), Value(2.0)}; invoke(t93945, NM(2509), SITE(61460), t93946, uint32_t(2)); }); })}; invoke(t93943, NM(201), SITE(61461), t93944, uint32_t(1)); }); }), B13_47375, TX(5306)}), listed({TX(3921), Value(toStr(Value(Jround(num(({ const Value t93947 = U2_47239; ({ const Value t93948[] = {TX(5050), get(t_47374, NM(2394), SITE(61462))}; invoke(t93947, NM(334), SITE(61463), t93948, uint32_t(2)); }); })))))), ({ const Value t93949[] = {t_47374}; call(oilT2_47232, undefined, t93949, uint32_t(1)); }), (less(({ const Value t93950 = get(t_47374, NM(2394), SITE(61464)); truthy(t93950) ? t93950 : Value(0.0); }), Value(135.0), 1) ? TX(5307) : TX(5308))}), listed({TX(5309), ({ const Value t93954 = ({ const Value t93951 = U2_47239; ({ const Value t93952[] = {TX(5134), ({ const Value t93953 = get(t_47374, NM(2543), SITE(61465)); truthy(t93953) ? t93953 : Value(0.0); })}; invoke(t93951, NM(334), SITE(61466), t93952, uint32_t(2)); }); }); ({ const Value t93955[] = {({ const Value t93956 = U2_47239; ({ const Value t93957[] = {TX(5134), Value(1.0)}; invoke(t93956, NM(2509), SITE(61467), t93957, uint32_t(2)); }); })}; invoke(t93954, NM(201), SITE(61468), t93955, uint32_t(1)); }); }), ({ const Value t93958[] = {t_47374}; call(oilP2_47231, undefined, t93958, uint32_t(1)); }), (truthy(({ const Value t93960 = get(t_47374, NM(2393), SITE(61469)); !truthy(t93960) ? t93960 : Value(less(({ const Value t93959 = get(t_47374, NM(2543), SITE(61470)); truthy(t93959) ? t93959 : Value(0.0); }), Value(0.7), 0)); })) ? TX(5307) : TX(5308))}), listed({TX(5243), Value(toStr(Value(Jround(num(({ const Value t93961 = U2_47239; ({ const Value t93962[] = {TX(5050), get(t_47374, NM(2542), SITE(61471))}; invoke(t93961, NM(334), SITE(61472), t93962, uint32_t(2)); }); })))))), ({ const Value t93963[] = {t_47374}; call(water5_47233, undefined, t93963, uint32_t(1)); }), (less(({ const Value t93964 = get(t_47374, NM(2542), SITE(61473)); truthy(t93964) ? t93964 : Value(0.0); }), Value(112.0), 1) ? TX(5307) : TX(5308))}), listed({TX(151), Value(toStr(Value(Jround((100.0 * num(({ const Value t93965 = get(t_47374, NM(726), SITE(61474)); truthy(t93965) ? t93965 : Value(0.0); }))))))), ({ const Value t93966 = get(t_47374, NM(726), SITE(61475)); truthy(t93966) ? t93966 : Value(0.0); }), TX(5310)})});
if (truthy(get(v_47373, NM(81), SITE(61476)))) {
(void)({ const Value t93967 = rows4_47376; ({ const Value t93968[] = {Value(function(w6702, "", 2, {p_47370, clamp54_47230}, 2))}; invoke(t93967, NM(21), SITE(61477), t93968, uint32_t(1)); }); });
}
(void)({ const Value t93969 = p_47370; ({ const Value t93970[] = {get(v_47373, NM(38), SITE(61478)), Value((-75.0)), Value(61.0), Value(19.0), ({ const Value t93971 = v_47373; ({ const Value t93972[] = {TX(5311), TX(5312)}; invoke(t93971, NM(274), SITE(61479), t93972, uint32_t(2)); }); }), TX(5313), made(SHAPE(1169), {Value(18.0)})}; invoke(t93969, NM(2591), SITE(61480), t93970, uint32_t(7)); }); });
(void)({ const Value t93973 = p_47370; ({ const Value t93974[] = {get(v_47373, NM(1048), SITE(61481)), Value((-43.0)), Value(58.0), Value(15.0), TX(5311), TX(5313), made(SHAPE(1170), {Value(3.0), Value(34.0)})}; invoke(t93973, NM(2591), SITE(61482), t93974, uint32_t(7)); }); });
(void)({ const Value t93975 = p_47370; ({ const Value t93976[] = {get(v_47373, NM(2592), SITE(61483)), Value((-43.0)), Value(71.4), Value(6.6), TX(5314), made(SHAPE(1171), {Value(1.0), Value(34.0)})}; invoke(t93975, NM(39), SITE(61484), t93976, uint32_t(6)); }); });
(void)({ const Value t93977 = p_47370; ({ const Value t93978[] = {Value((-56.0)), Value(0.0), ({ const Value t93979 = p_47370; ({ const Value t93980[] = {S37_47371, get(v_47373, NM(0), SITE(61485))}; invoke(t93979, NM(1428), SITE(61486), t93980, uint32_t(2)); }); }), TX(5315), Value(84.0), Value(4.6), TX(5316), Value(0.0)}; invoke(t93977, NM(685), SITE(61487), t93978, uint32_t(8)); }); });
(void)({ const Value t93981 = p_47370; ({ const Value t93982[] = {Value((-56.0)), Value(0.0), Value(18.0), TX(5317)}; invoke(t93981, NM(267), SITE(61488), t93982, uint32_t(4)); }); });
(void)({ const Value t93983 = p_47370; ({ const Value t93984[] = {Value((-56.0)), Value(0.0), Value(18.0), Value(1.2), TX(5318)}; invoke(t93983, NM(48), SITE(61489), t93984, uint32_t(5)); }); });
return undefined;
}
// tape2 2827
Value f6796(Value s2_48054, Value x_48055, Value y_48056, double w_48057, Value p_48047) { if (missing(w_48057)) w_48057 = 40.0; 
if (((6.0 * num(get(p_48047, NM(87), SITE(62563)))) <= 5.0)) {
{
Value k_48058 = element(made(SHAPE(1197), {TX(5724), TX(5725), TX(256)}), s2_48054);
if (truthy(k_48058)) {
(void)({ const Value t95846 = p_48047; ({ const Value t95847[] = {k_48058, (equal(s2_48054, TX(5723)) ? x_48055 : add(x_48055, Value(10.0))), (equal(s2_48054, TX(5723)) ? add(y_48056, Value(4.0)) : Value((num(y_48056) - 15.4))), Value((8.6 / num(get(p_48047, NM(87), SITE(62564))))), TX(5726)}; invoke(t95846, NM(412), SITE(62565), t95847, uint32_t(5)); }); });
}
return undefined;
}
}
(void)({ const Value t95848 = p_48047; ({ const Value t95849[] = {Value((num(x_48055) - (w_48057 / 2.0))), Value((num(y_48056) - 4.6)), Value(w_48057), Value(9.2), Value(1.0), TX(5433), TX(5472), Value(0.5)}; invoke(t95848, NM(84), SITE(62566), t95849, uint32_t(8)); }); });
(void)({ const Value t95850 = p_48047; ({ const Value t95851[] = {s2_48054, x_48055, y_48056, Value(6.0), TX(5726), made(SHAPE(1198), {TX(5727), Value(700.0), Value((w_48057 - 5.0)), Value(5.0)})}; invoke(t95850, NM(118), SITE(62567), t95851, uint32_t(6)); }); });
return undefined;
}
// function 3219
Value w6829(const Call& c) { (void)c;   const Value clk2_47228 = c.fn->held_()[0]; const Value p_48283 = c.fn->held_()[1]; const Value W9_48286 = c.fn->held_()[2];  const Value t96415 = listOf(c[0]); Value X_48292 = element(t96415, 0.0); Value y_48293 = element(t96415, 1.0); Value d_48294 = element(t96415, 2.0); Value a2_48295 = element(t96415, 3.0); Value b_48296 = element(t96415, 4.0); Value i_48297 = c[1]; 
{ double k_48298 = 0.0;
for (; (k_48298 <= 4.0); (k_48298 = (k_48298 + 1.0))) {
{
Value w_48299 = ({ const Value t96417[] = {Value((num(d_48294) * ((-52.0) + (20.0 * k_48298))))}; call(clk2_47228, undefined, t96417, uint32_t(1)); }); double c2_48300 = std::cos(num(w_48299)); double s2_48301 = std::sin(num(w_48299));
(void)({ const Value t96418 = p_48283; ({ const Value t96419[] = {((truthy(i_48297) ? (k_48298 == 4.0) : (k_48298 == 0.0)) ? TX(5587) : W9_48286), Value((truthy(Jmod(k_48298, 2.0)) ? 1.0 : 2.0)), add(X_48292, Value((c2_48300 * 20.5))), add(y_48293, Value((s2_48301 * 20.5))), add(X_48292, Value((c2_48300 * 15.8))), add(y_48293, Value((s2_48301 * 15.8)))}; invoke(t96418, NM(49), SITE(62887), t96419, uint32_t(6)); }); });
}
} }
(void)({ const Value t96420 = p_48283; ({ const Value t96421[] = {a2_48295, Value((num(X_48292) - (num(d_48294) * 11.0))), add(y_48293, Value(6.0)), Value(6.4), W9_48286, made(SHAPE(144), {Value(5.0)})}; invoke(t96420, NM(118), SITE(62888), t96421, uint32_t(6)); }); });
(void)({ const Value t96422 = p_48283; ({ const Value t96423[] = {b_48296, add(X_48292, Value((num(d_48294) * 11.0))), add(y_48293, Value(6.0)), Value(6.4), W9_48286, made(SHAPE(144), {Value(5.0)})}; invoke(t96422, NM(118), SITE(62889), t96423, uint32_t(6)); }); });
return undefined;
}
// constructor 4251
Value w6881(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_48602 = c[0]; Value k_48603 = c[1]; 
(void)({ const Value t97036 = x_48602; set(self, NM(7), t97036, SITE(63250)); t97036; });
(void)({ const Value t97037 = k_48603; set(self, NM(87), t97037, SITE(63251)); t97037; });
return self;
}
// function 4546
Value w6910(const Call& c) { (void)c;   const Value g_48822 = c.fn->held_()[0];  Value s2_48823 = c[0]; 
return ({ const Value t97397 = g_48822; ({ Arr* t97398 = array(1); spread(t97398, s2_48823); const Value t97398r = invoke(t97397, NM(45), SITE(63504), t97398->a, uint32_t(t97398->n)); keep(t97398); t97398r; }); });
}
// back 4899
Value w6968(const Call& c) { Globals& G = *now_; (void)c;     Value p_49098 = c[0]; Value S37_49099 = c[1]; 
Value H6_49100 = row({-140.0, -70.0, -112.0, -99.0, 30.0, -99.0, 62.0, -70.0, 50.0, 78.0, 24.0, 99.0, -104.0, 99.0, -130.0, 78.0});
(void)({ const Value t97895 = p_49098; ({ const Value t97896[] = {row({-120.0, -88.0, 128.0, -70.0, 141.0, -62.0, 141.0, 40.0, 128.0, 48.0, 40.0, 60.0}), Value(8.0), TX(499), TX(5899), Value(1.2)}; invoke(t97895, NM(312), SITE(63845), t97896, uint32_t(5)); }); });
(void)({ const Value t97897 = p_49098; ({ const Value t97898[] = {H6_49100, Value(10.0), ({ const Value t97899 = p_49098; ({ const Value t97900[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(558), TX(494), TX(5900)}; invoke(t97899, NM(622), SITE(63846), t97900, uint32_t(7)); }); }), TX(4422), Value(1.4)}; invoke(t97897, NM(312), SITE(63847), t97898, uint32_t(5)); }); });
(void)({ const Value t97901 = p_49098; ({ const Value t97902[] = {({ const Value t97903 = H6_49100; ({ const Value t97904[] = {Value(function(w6969, "", 2, {}, 2))}; invoke(t97903, NM(16), SITE(63848), t97904, uint32_t(1)); }); }), Value(9.0), ({ const Value t97905 = p_49098; ({ const Value t97906[] = {Value(0.0), Value((-95.0)), Value(0.0), Value(95.0), TX(489), TX(499)}; invoke(t97905, NM(622), SITE(63849), t97906, uint32_t(6)); }); }), TX(15)}; invoke(t97901, NM(312), SITE(63850), t97902, uint32_t(4)); }); });
(void)({ const Value t97907 = p_49098; ({ const Value t97908[] = {Value((-40.0)), Value(1.0), Value(88.0), ({ const Value t97909 = p_49098; ({ const Value t97910[] = {Value((-40.0)), Value(0.0), Value(88.0)}; invoke(t97909, NM(1760), SITE(63851), t97910, uint32_t(3)); }); })}; invoke(t97907, NM(267), SITE(63852), t97908, uint32_t(4)); }); });
(void)({ const Value t97911 = p_49098; ({ const Value t97912[] = {Value((-40.0)), Value(1.0), Value(85.5), TX(5464)}; invoke(t97911, NM(267), SITE(63853), t97912, uint32_t(4)); }); });
(void)({ const Value t97913 = p_49098; ({ const Value t97914[] = {Value((-40.0)), Value(1.0), Value(84.0), TX(5901), TX(407)}; invoke(t97913, NM(841), SITE(63854), t97914, uint32_t(5)); }); });
(void)({ const Value t97915 = p_49098; ({ const Value t97916[] = {S37_49099, Value(81.0), made(SHAPE(1165), {listed({Value(13.0), Value(9.0), Value(5.0)}), listed({Value(3.0), Value(1.8), Value(1.0)}), listed({TX(5902), TX(5903), TX(5904)}), TX(5905)})}; invoke(t97915, NM(2585), SITE(63855), t97916, uint32_t(3)); }); });
(void)({ const Value t97917 = p_49098; ({ const Value t97918[] = {S37_49099, get(S37_49099, NM(24), SITE(63856)), get(S37_49099, NM(256), SITE(63857)), Value(82.4), Value(2.6), TX(5905)}; invoke(t97917, NM(1050), SITE(63858), t97918, uint32_t(6)); }); });
(void)({ const Value t97919 = p_49098; ({ const Value t97920[] = {S37_49099, Value(56.0), Value(14.0), TX(5902), made(SHAPE(1166), {made(SHAPE(1139), {Value(0.7), Value(0.13), Value(0.62)}), TX(408)})}; invoke(t97919, NM(2586), SITE(63859), t97920, uint32_t(5)); }); });
(void)({ const Value t97921 = p_49098; ({ const Value t97922[] = {Value((-40.0)), Value(1.0), Value(36.0), Value(1.6), TX(5906)}; invoke(t97921, NM(48), SITE(63860), t97922, uint32_t(5)); }); });
(void)({ const Value t97923 = p_49098; ({ const Value t97924[] = {add(TX(5529), get(S37_49099, NM(2587), SITE(63861))), Value((-40.0)), Value(24.5), Value(7.6), TX(5903), made(SHAPE(1169), {Value(44.0)})}; invoke(t97923, NM(118), SITE(63862), t97924, uint32_t(6)); }); });
(void)({ const Value t97925 = p_49098; ({ const Value t97926[] = {Value((-81.0)), Value(43.0), Value(82.0), Value(31.0), Value(3.0), TX(5907), TX(5908)}; invoke(t97925, NM(304), SITE(63863), t97926, uint32_t(7)); }); });
if (!truthy(get(p_49098, NM(2183), SITE(63864)))) {
(void)({ const Value t97927 = p_49098; ({ const Value t97928[] = {TX(5909), Value(1.0), Value((-55.0)), Value(46.0), Value((-55.0)), Value(71.0)}; invoke(t97927, NM(49), SITE(63865), t97928, uint32_t(6)); }); });
}
for (Walk t97929(({ const Value t97931 = listed({TX(5910), TX(3921), TX(5240), TX(5239)}); invoke(t97931, NM(52), SITE(63866), nullptr, uint32_t(0)); })); t97929.next();) { const Value t97930 = listOf(t97929.now()); Value i_49103 = element(t97930, 0.0); Value n3_49104 = element(t97930, 1.0);
{
double x_49105 = (64.0 + (double(i32(num(i_49103)) & i32(1.0)) * 40.0)); double y_49106 = ((-56.0) + (double(i32(num(i_49103)) >> (u32(1.0) & 31)) * 48.0));
(void)({ const Value t97932 = p_49098; ({ const Value t97933[] = {Value(x_49105), Value(y_49106), Value(36.0), Value(42.0), Value(4.0), ({ const Value t97934 = p_49098; ({ const Value t97935[] = {Value(x_49105), Value((y_49106 + 20.0)), Value(26.0)}; invoke(t97934, NM(1760), SITE(63867), t97935, uint32_t(3)); }); })}; invoke(t97932, NM(84), SITE(63868), t97933, uint32_t(6)); }); });
(void)({ const Value t97936 = p_49098; ({ const Value t97937[] = {Value((x_49105 + 1.6)), Value((y_49106 + 1.6)), Value(32.8), Value(38.8), Value(3.0), TX(5911)}; invoke(t97936, NM(84), SITE(63869), t97937, uint32_t(6)); }); });
{ double k_49107 = 0.0;
for (; (k_49107 <= 4.0); (k_49107 = (k_49107 + 1.0))) {
{
Value a2_49108 = ({ const Value t97939[] = {Value(((-58.0) + (k_49107 * 29.0)))}; call(G.clk_129, undefined, t97939, uint32_t(1)); }); double c2_49109 = std::cos(num(a2_49108)); double q2_49110 = std::sin(num(a2_49108));
(void)({ const Value t97940 = p_49098; ({ const Value t97941[] = {(((!equal(i_49103, Value(3.0)) && (k_49107 == 4.0)) || (equal(i_49103, Value(3.0)) && !truthy(k_49107))) ? TX(408) : TX(5902)), Value((truthy(Jmod(k_49107, 2.0)) ? 1.0 : 2.0)), Value(((x_49105 + 18.0) + (c2_49109 * 18.0))), Value(((y_49106 + 25.0) + (q2_49110 * 18.0))), Value(((x_49105 + 18.0) + (c2_49109 * 13.5))), Value(((y_49106 + 25.0) + (q2_49110 * 13.5)))}; invoke(t97940, NM(49), SITE(63870), t97941, uint32_t(6)); }); });
}
} }
(void)({ const Value t97942 = p_49098; ({ const Value t97943[] = {n3_49104, Value((x_49105 + 18.0)), Value((y_49106 + 34.5)), Value(7.4), TX(5903), made(SHAPE(1177), {Value(6.0), Value(27.0)})}; invoke(t97942, NM(118), SITE(63871), t97943, uint32_t(6)); }); });
}
}
return undefined;
}
// function 5709
Value w7029(const Call& c) { (void)c;     Value q2_49425 = c[0]; Value i_49426 = c[1]; 
return add(q2_49425, Value((truthy(double(i32(num(i_49426)) & i32(1.0))) ? 3.0 : 2.0)));
}
// pos 5861
Value w7036(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_49477 = c[0]; Value r_49478 = c[1]; 
Value f3_49479 = ({ const Value t99372[] = {Value((num(r_49478) / num(get(S37_49477, NM(256), SITE(64768)))))}; call(G.clamp2_128, undefined, t99372, uint32_t(1)); }); const Value t99375 = listOf(({ const Value t99373 = self; ({ const Value t99374[] = {f3_49479, Value(1.0)}; invoke(t99373, NM(54), SITE(64769), t99374, uint32_t(2)); }); })); Value a2_49480 = element(t99375, 0.0); Value b_49481 = element(t99375, 1.0);
return (less(f3_49479, Value(0.34), 0) ? listed({add(a2_49480, Value(6.0)), add(b_49481, Value(4.0)), Value(0.98), Value(0.2)}) : listed({add(a2_49480, Value(3.0)), ({ Value t99376 = add(b_49481, Value(8.0)); add(t99376, Value((num(f3_49479) * 20.0))); }), Value(0.5), Value(0.86)}));
}
// Y 6078
Value w7056(const Call& c) { (void)c;     Value f3_49589 = c[0]; 
return Value((60.0 - (104.0 * num(f3_49589))));
}
// function 6096
Value w7061(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_49606 = c.fn->held_()[0]; const Value S37_49604 = c.fn->held_()[1]; const Value p_49603 = c.fn->held_()[2];  Value i_49608 = c[0]; Value f3_49609 = c[1]; 
if (truthy(({ const Value t99732 = v_49606; ({ const Value t99733[] = {Value((num(f3_49609) * num(get(S37_49604, NM(256), SITE(65004)))))}; invoke(t99732, NM(231), SITE(65005), t99733, uint32_t(1)); }); }))) {
(void)({ const Value t99734 = self; ({ const Value t99735[] = {p_49603, f3_49609, (({ double t99736 = (num(f3_49609) * num(get(S37_49604, NM(256), SITE(65006)))); less(Value(t99736), get(S37_49604, NM(24), SITE(65007)), 3); }) ? TX(5954) : TX(6010))}; invoke(t99734, NM(1641), SITE(65008), t99735, uint32_t(3)); }); });
}
return undefined;
}
// back 6496
Value w7111(const Call& c) { Globals& G = *now_; (void)c;     Value p_49794 = c[0]; Value S37_49795 = c[1]; 
(void)({ const Value t100301 = p_49794; ({ const Value t100302[] = {Value((-123.0)), Value((-99.0)), Value(246.0), Value(198.0), Value(22.0), ({ const Value t100303 = p_49794; ({ const Value t100304[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5824), TX(5595)}; invoke(t100303, NM(622), SITE(65380), t100304, uint32_t(6)); }); }), TX(5943), Value(1.4)}; invoke(t100301, NM(84), SITE(65381), t100302, uint32_t(8)); }); });
(void)({ const Value t100305 = p_49794; ({ const Value t100306[] = {Value((-90.0)), Value((-88.0)), Value(108.0), Value(176.0), Value(12.0), ({ const Value t100307 = p_49794; ({ const Value t100308[] = {Value((-36.0)), Value(0.0), Value(80.0)}; invoke(t100307, NM(605), SITE(65382), t100308, uint32_t(3)); }); })}; invoke(t100305, NM(84), SITE(65383), t100306, uint32_t(6)); }); });
(void)({ const Value t100309 = p_49794; ({ const Value t100310[] = {Value((-84.0)), Value((-82.0)), Value(96.0), Value(164.0), Value(8.0), TX(5266)}; invoke(t100309, NM(84), SITE(65384), t100310, uint32_t(6)); }); });
for (Walk t100311(listed({listed({Value((-86.0)), Value(48.0)}), listed({Value((-24.0)), Value(58.0)})})); t100311.next();) { const Value t100312 = listOf(t100311.now()); Value y_49796 = element(t100312, 0.0); Value h4_49797 = element(t100312, 1.0);
{
(void)({ const Value t100313 = p_49794; ({ const Value t100314[] = {Value(38.0), y_49796, Value(70.0), h4_49797, Value(8.0), ({ const Value t100315 = p_49794; ({ const Value t100316[] = {Value(73.0), add(y_49796, Value(20.0)), Value(40.0)}; invoke(t100315, NM(605), SITE(65385), t100316, uint32_t(3)); }); })}; invoke(t100313, NM(84), SITE(65386), t100314, uint32_t(6)); }); });
(void)({ const Value t100317 = p_49794; ({ const Value t100318[] = {Value(42.0), add(y_49796, Value(4.0)), Value(62.0), Value((num(h4_49797) - 8.0)), Value(5.0), TX(5293)}; invoke(t100317, NM(84), SITE(65387), t100318, uint32_t(6)); }); });
}
}
(void)({ const Value t100319 = p_49794; ({ const Value t100320[] = {TX(5480), Value(73.0), Value((-31.0)), Value(7.4), TX(5876), made(SHAPE(1238), {TX(5727), Value(5.0)})}; invoke(t100319, NM(118), SITE(65388), t100320, uint32_t(6)); }); });
(void)({ const Value t100321 = p_49794; ({ const Value t100322[] = {add(TX(5529), get(S37_49795, NM(2587), SITE(65389))), Value(73.0), Value(53.0), Value(8.0), TX(6366), made(SHAPE(1228), {TX(5727), Value(700.0), Value(5.0), Value(68.0)})}; invoke(t100321, NM(118), SITE(65390), t100322, uint32_t(6)); }); });
(void)({ const Value t100323 = p_49794; ({ const Value t100324[] = {Value(42.0), Value(63.0), Value(62.0), Value(2.4), TX(5605)}; invoke(t100323, NM(250), SITE(65391), t100324, uint32_t(5)); }); });
(void)({ const Value t100325 = p_49794; ({ const Value t100326[] = {Value((Jround((num(get(S37_49795, NM(24), SITE(65392))) / 100.0)) * 100.0)), Value(73.0), Value(76.0), Value(11.0), TX(6367), ({ Obj* t100327 = object(2); copyInto(t100327, G.SANS_158); t100327->put(NM(2435), Value(60.0)); Value{t100327}; })}; invoke(t100325, NM(2584), SITE(65393), t100326, uint32_t(6)); }); });
return undefined;
}
// col 6627
Value f7126(double x_49862, Value l_49863, Value p_49853, Value g_49858, Value G17_49857) { 
return ({ const Value t100517 = l_49863; ({ const Value t100518[] = {Value(function(w7127, "", 2, {p_49853, Value(x_49862), g_49858, G17_49857}, 2))}; invoke(t100517, NM(21), SITE(65534), t100518, uint32_t(1)); }); });
}
// on 7569
Value w7224(const Call& c) { Globals& G = *now_; (void)c;     Value p_50372 = c[0]; Value v_50373 = c[1]; Value t_50374 = c[2]; Value c2_50375 = c[3]; Value D10_50376 = c[4]; 
Value I2_50377 = TX(6472); Value G17_50378 = TX(6473);
(void)({ const Value t101647 = p_50372; ({ const Value t101648[] = {get(v_50373, NM(1048), SITE(66659)), Value((-0.6)), Value((-2.0)), Value(6.0), I2_50377, G17_50378, made(SHAPE(1252), {Value(3.0), Value(0.06)})}; invoke(t101647, NM(2591), SITE(66660), t101648, uint32_t(7)); }); });
(void)({ const Value t101649 = p_50372; ({ const Value t101650[] = {get(G.U_21, NM(153), SITE(66661)), Value(6.6), Value(2.1), Value(1.1), I2_50377}; invoke(t101649, NM(2628), SITE(66662), t101650, uint32_t(5)); }); });
(void)({ const Value t101651 = D10_50376; ({ const Value t101652[] = {p_50372, TX(6474), Value((-4.0)), Value(4.6), Value(1.9), I2_50377}; invoke(t101651, NM(589), SITE(66663), t101652, uint32_t(6)); }); });
(void)({ const Value t101653 = D10_50376; ({ const Value t101654[] = {p_50372, TX(5186), Value(4.8), Value(4.6), Value(1.5), I2_50377}; invoke(t101653, NM(589), SITE(66664), t101654, uint32_t(6)); }); });
return undefined;
}
// pace 9252
Value w7426(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pos_51201 = c[0]; Value dt_51202 = c[1]; 
Value v_51203 = ((less(dt_51202, Value(0.0), 1) && !looseEqual(get(self, NM(2719), SITE(68575)), null)) ? ({ const Value t103765[] = {Value(((num(pos_51201) - num(get(self, NM(2719), SITE(68574)))) / num(dt_51202))), Value((-20.0)), Value(160.0)}; call(G.clamp4_256, undefined, t103765, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t103766 = pos_51201; set(self, NM(2719), t103766, SITE(68576)); t103766; });
(void)({ const Value t103771 = ({ Value t103770 = ({ const Value t103767 = get(self, NM(2126), SITE(68577)); truthy(t103767) ? t103767 : Value(0.0); }); add(t103770, Value(({ double t103769 = (num(v_51203) - num(({ const Value t103768 = get(self, NM(2126), SITE(68578)); truthy(t103768) ? t103768 : Value(0.0); }))); (t103769 * (1.0 - std::exp(((-num(dt_51202)) * 12.0)))); }))); }); set(self, NM(2126), t103771, SITE(68579)); t103771; });
return get(self, NM(2126), SITE(68580));
}
// ea 9715
Value w7471(const Call& c) { (void)c;     Value p_51551 = c[0]; 
return ({ const Value t104295 = Value((num(p_51551) * 104.6)); ({ const Value t104296[] = {Value(1.0)}; invoke(t104295, NM(201), SITE(68989), t104296, uint32_t(1)); }); });
}
// box 10680
Value w7538(const Call& c) { (void)c;     Value L3_51765 = c[0]; 
double a2_51766 = 9.0; double b_51767 = (-9.0); double d_51768 = 9.0; double e_51769 = (-9.0);
for (Walk t104587(L3_51765); t104587.next();) { Value l_51770 = t104587.now();
for (Walk t104588(l_51770); t104588.next();) { const Value t104589 = listOf(t104588.now()); Value x_51771 = element(t104589, 0.0); Value y_51772 = element(t104589, 1.0);
{
(void)(a2_51766 = Jmin(a2_51766, num(x_51771)));
(void)(b_51767 = Jmax(b_51767, num(x_51771)));
(void)(d_51768 = Jmin(d_51768, num(y_51772)));
(void)(e_51769 = Jmax(e_51769, num(y_51772)));
}
}
}
return listed({Value(a2_51766), Value(b_51767), Value(d_51768), Value(e_51769)});
}
// still2 10927
Value w7545(const Call& c) { Globals& G = *now_; (void)c;     Value v_51797 = c[0]; 
Value was_51798 = G.quiet2_470;
(void)(G.quiet2_470 = v_51797);
return was_51798;
}
// apse 13024
Value w7673(const Call& c) { Globals& G = *now_; (void)c;     Value P16_52476 = c[0]; Value a2_52477 = c[1]; Value w_52478 = c[2]; Value h4_52479 = c[3]; Value q2_52480 = c[4]; Value roof5_52481 = c[5]; Value s2_52482 = c[6]; 
(void)({ const Value t106054 = P16_52476; ({ const Value t106055[] = {a2_52477, Value((-2.0)), w_52478, add(h4_52479, Value(2.0)), q2_52480}; invoke(t106054, NM(290), SITE(70277), t106055, uint32_t(5)); }); });
(void)({ const Value t106056 = P16_52476; ({ const Value t106057[] = {listed({listed({Value((num(a2_52477) - 0.4)), Value((num(h4_52479) - 0.2))}), listed({add(a2_52477, Value((num(w_52478) * 0.2))), add(h4_52479, Value((num(w_52478) * 0.26)))}), listed({add(a2_52477, Value((num(w_52478) / 2.0))), add(h4_52479, Value((num(w_52478) * 0.36)))}), listed({add(a2_52477, Value((num(w_52478) * 0.8))), add(h4_52479, Value((num(w_52478) * 0.26)))}), listed({add(add(a2_52477, w_52478), Value(0.4)), Value((num(h4_52479) - 0.2))})}), ({ const Value t106058 = P16_52476; ({ const Value t106059[] = {roof5_52481}; invoke(t106058, NM(284), SITE(70278), t106059, uint32_t(1)); }); })}; invoke(t106056, NM(280), SITE(70279), t106057, uint32_t(2)); }); });
(void)({ const Value t106060[] = {P16_52476, add(a2_52477, Value((num(w_52478) * 0.2))), Value((num(h4_52479) * 0.42)), Value(2.0), Value((num(w_52478) * 0.36)), Value((num(w_52478) * 0.18)), Value((num(h4_52479) * 0.36)), s2_52482}; call(G.win_576, undefined, t106060, uint32_t(8)); });
return undefined;
}
// r 13603
Value w7733(const Call& c) { Globals& G = *now_; (void)c;   const Value i_52744 = c.fn->held_()[0]; const Value e_52746 = c.fn->held_()[1];  Value q2_52748 = c[0]; 
return ({ const Value t106817[] = {get(i_52744, NM(144), SITE(70707)), e_52746, q2_52748}; call(G.hash_260, undefined, t106817, uint32_t(3)); });
}
// nevada 14046
Value w7768(const Call& c) { Globals& G = *now_; (void)c;     Value i_52976 = c[0]; 
return ({ const Value t107419 = ({ const Value t107415[] = {i_52976, listed({listed({TX(6653), G.DINER_649})})}; call(G.second2_658, undefined, t107415, uint32_t(2)); }); truthy(t107419) ? t107419 : (((!equal(get(i_52976, NM(130), SITE(71112)), TX(158)) && !truthy(({ const Value t107416 = G.TOWNS2_630; ({ const Value t107417[] = {get(i_52976, NM(409), SITE(71113))}; invoke(t107416, NM(58), SITE(71114), t107417, uint32_t(1)); }); }))) && (Jmod(num(({ const Value t107418 = get(i_52976, NM(511), SITE(71115)); !t107418.none() ? t107418 : Value(0.0); })), 2.0) == 0.0)) ? TX(6654) : TX(2)); });
}
// accentOf 14070
Value w7780(const Call& c) { Globals& G = *now_; (void)c;     Value w_52992 = c[0]; Value i_52993 = c[1]; Value l_52994 = c[2]; 
return ({ const Value t107467 = ({ const Value t107461[] = {({ const Value t107462[] = {get(get(w_52992, NM(79), SITE(71138)), NM(50), SITE(71139)), i_52993}; call(G.kindOf_660, undefined, t107462, uint32_t(2)); }), i_52993}; call(G.ownColour_644, undefined, t107461, uint32_t(2)); }); truthy(t107467) ? t107467 : (equal(({ const Value t107466[] = {get(get(w_52992, NM(79), SITE(71142)), NM(50), SITE(71143)), i_52993}; call(G.kindOf_660, undefined, t107466, uint32_t(2)); }), TX(165)) ? G.LARK_633 : (truthy(({ const Value t107465[] = {w_52992, i_52993}; call(G.inIndia_669, undefined, t107465, uint32_t(2)); })) ? element(G.INDIA_668, 0.0) : element(l_52994, ({ Value t107464 = ({ const Value t107463 = get(i_52993, NM(144), SITE(71140)); truthy(t107463) ? t107463 : Value(0.0); }); Jmod(num(t107464), num(lengthOf(l_52994, SITE(71141)))); })))); });
}
// shine 14211
Value w7816(const Call& c) { Globals& G = *now_; (void)c;     Value K_53115 = c[0]; Value B13_53116 = c[1]; Value T5_53117 = c[2]; Value x_53118 = c[3]; Value y_53119 = c[4]; Value w_53120 = c[5]; Value h4_53121 = c[6]; 
return ({ const Value t107739 = B13_53116; ({ const Value t107740[] = {x_53118, y_53119, w_53120, h4_53121, ({ const Value t107741 = K_53115; ({ const Value t107742[] = {({ const Value t107743 = K_53115; ({ const Value t107744[] = {({ const Value t107745 = T5_53117; ({ const Value t107746[] = {G.CREAM2_640}; invoke(t107745, NM(797), SITE(71330), t107746, uint32_t(1)); }); }), listed({Value(255.0), Value(234.0), Value(190.0)}), Value((0.9 * num(get(get(K_53115, NM(198), SITE(71331)), NM(230), SITE(71332)))))}; invoke(t107743, NM(269), SITE(71333), t107744, uint32_t(3)); }); })}; invoke(t107741, NM(268), SITE(71334), t107742, uint32_t(1)); }); })}; invoke(t107739, NM(250), SITE(71335), t107740, uint32_t(5)); }); });
}
// near2 14565
Value w7862(const Call& c) { (void)c;     Value K_53343 = c[0]; 
return ({ const Value t108458 = global(NM(51), SITE(71727)); ({ const Value t108459[] = {Value(function(w7863, "", 1, {K_53343}, 2)), made(SHAPE(529), {Value(function(w7864, "sun", 1, {K_53343}, 2))})}; invoke(t108458, NM(459), SITE(71728), t108459, uint32_t(2)); }); });
}
// hut 14807
Value w7870(const Call& c) { Globals& G = *now_; (void)c;     Value K_53375 = c[0]; Value x_53376 = c[1]; Value y_53377 = c[2]; Value m3_53378 = c[3]; Value seed2_53379 = c[4]; Value mat5_53380 = c[5]; Value stone3_53381 = c[6]; 
const Value t108492 = K_53375; needObject(t108492); Value c2_53382 = get(t108492, NM(167), SITE(71756)); double w_53383 = (6.0 + (3.0 * num(({ const Value t108493[] = {seed2_53379, Value(1.0)}; call(G.hash_260, undefined, t108493, uint32_t(2)); }))));
(void)({ const Value t108494 = get(K_53375, NM(274), SITE(71757)); set(c2_53382, NM(185), t108494, SITE(71758)); t108494; });
(void)({ const double t108495 = (less(m3_53378, Value(3.0), 1) ? 1.0 : 0.7); set(c2_53382, NM(189), Value(t108495), SITE(71759)); t108495; });

(void)({ Value t108497 = listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(2.4)}), listed({Value(w_53383), Value(2.4)}), listed({Value(w_53383), Value((-0.3))})}); f7873(t108497, ({ const Value t108496[] = {(truthy(stone3_53381) ? listed({Value(134.0), Value(130.0), Value(122.0)}) : listed({Value(104.0), Value(78.0), Value(56.0)}))}; call(mat5_53380, undefined, t108496, uint32_t(1)); }), c2_53382, x_53376, m3_53378, y_53377); });
(void)({ Value t108500 = listed({listed({Value((-0.8)), Value(2.2)}), listed({Value(0.2), Value(4.3)}), listed({Value((w_53383 - 0.2)), Value(4.3)}), listed({Value((w_53383 + 0.8)), Value(2.2)})}); f7873(t108500, (less(get(K_53375, NM(363), SITE(71760)), Value(0.3), 1) ? ({ const Value t108498[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_53380, undefined, t108498, uint32_t(1)); }) : ({ const Value t108499[] = {(truthy(stone3_53381) ? listed({Value(110.0), Value(108.0), Value(104.0)}) : listed({Value(92.0), Value(76.0), Value(64.0)}))}; call(mat5_53380, undefined, t108499, uint32_t(1)); })), c2_53382, x_53376, m3_53378, y_53377); });
if (less(m3_53378, Value(1.0), 1)) {
{
(void)({ const Value t108508 = ({ const Value t108501 = K_53375; ({ const Value t108502[] = {({ const Value t108503[] = {K_53375, listed({Value(52.0), Value(44.0), Value(38.0)}), Value((0.8 * num(({ const Value t108504 = get(K_53375, NM(198), SITE(71761)); ({ const Value t108505[] = {({ const Value t108506[] = {seed2_53379, Value(2.0)}; call(G.hash_260, undefined, t108506, uint32_t(2)); }), ({ const Value t108507[] = {seed2_53379, Value(3.0)}; call(G.hash_260, undefined, t108507, uint32_t(2)); })}; invoke(t108504, NM(304), SITE(71762), t108505, uint32_t(2)); }); }))))}; call(G.lamp_704, undefined, t108503, uint32_t(3)); })}; invoke(t108501, NM(268), SITE(71763), t108502, uint32_t(1)); }); }); set(c2_53382, NM(27), t108508, SITE(71764)); t108508; });
(void)({ const Value t108509 = c2_53382; ({ const Value t108510[] = {f7871(Value((w_53383 * 0.22)), x_53376, m3_53378), Value(f7872(Value(1.7), y_53377, m3_53378)), Value((0.9 * num(m3_53378))), Value((0.8 * num(m3_53378)))}; invoke(t108509, NM(46), SITE(71765), t108510, uint32_t(4)); }); });
(void)({ const Value t108511 = c2_53382; ({ const Value t108512[] = {f7871(Value((w_53383 * 0.6)), x_53376, m3_53378), Value(f7872(Value(1.8), y_53377, m3_53378)), Value((1.0 * num(m3_53378))), Value((1.8 * num(m3_53378)))}; invoke(t108511, NM(46), SITE(71766), t108512, uint32_t(4)); }); });
if ((!truthy(stone3_53381) && less(m3_53378, Value(3.0), 1))) {
{
(void)({ const Value t108513 = c2_53382; invoke(t108513, NM(186), SITE(71767), nullptr, uint32_t(0)); });
{ double b_53394 = 0.4;
for (; (b_53394 < 2.3); (void)(b_53394 = (b_53394 + 0.4))) {
{
(void)({ const Value t108515 = c2_53382; ({ const Value t108516[] = {f7871(Value(0.0), x_53376, m3_53378), Value(f7872(Value(b_53394), y_53377, m3_53378))}; invoke(t108515, NM(193), SITE(71768), t108516, uint32_t(2)); }); });
(void)({ const Value t108517 = c2_53382; ({ const Value t108518[] = {f7871(Value(w_53383), x_53376, m3_53378), Value(f7872(Value(b_53394), y_53377, m3_53378))}; invoke(t108517, NM(192), SITE(71769), t108518, uint32_t(2)); }); });
}
} }
(void)({ const double t108519 = 0.5; set(c2_53382, NM(189), Value(t108519), SITE(71770)); t108519; });
(void)({ const Value t108520 = c2_53382; invoke(t108520, NM(190), SITE(71771), nullptr, uint32_t(0)); });
}
}
}
}
return Value(w_53383);
}
// function 15036
Value w7895(const Call& c) { (void)c;   const double peak3_53527 = num(c.fn->held_()[0]);  Value q2_53550 = c[0]; 
return Value(less(element(q2_53550, 0.0), Value(peak3_53527), 1));
}
// skislope 15099
Value w7910(const Call& c) { Globals& G = *now_; (void)c;     Value K_53600 = c[0]; Value i_53601 = c[1]; Value T5_53602 = c[2]; 
const Value t109041 = K_53600; needObject(t109041); Value c2_53603 = get(t109041, NM(167), SITE(72137)); Value css12_53604 = get(t109041, NM(268), SITE(72138)); Value L3_53605 = get(t109041, NM(198), SITE(72139)); Value z_53606 = get(i_53601, NM(146), SITE(72140)); double up6_53607 = (less(({ const Value t109042 = T5_53602; ({ const Value t109043[] = {Value(1.0)}; invoke(t109042, NM(165), SITE(72141), t109043, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double z2_53608 = (num(z_53606) * 2.1); double w_53609 = 26.0; Value pts3_53611 = ({ const Value t109047 = ({ Arr* t109044 = array(1); spread(t109044, ({ const Value t109046 = ({ const Value t109045[] = {Value(13.0)}; call(global(NM(181), SITE(72142)), undefined, t109045, uint32_t(1)); }); invoke(t109046, NM(474), SITE(72143), nullptr, uint32_t(0)); })); Value{t109044}; }); ({ const Value t109048[] = {Value(function(w7912, "", 1, {z_53606, Value(z2_53608), i_53601, Value(up6_53607), K_53600, Value(w_53609)}, 2))}; invoke(t109047, NM(16), SITE(72144), t109048, uint32_t(1)); }); });
if ((({ Value t109053 = ({ const Value t109049 = global(NM(14), SITE(72145)); ({ Arr* t109050 = array(1); spread(t109050, ({ const Value t109051 = pts3_53611; ({ const Value t109052[] = {Value(function(w7913, "", 1, {}, 2))}; invoke(t109051, NM(16), SITE(72146), t109052, uint32_t(1)); }); })); const Value t109050r = invoke(t109049, NM(257), SITE(72147), t109050->a, uint32_t(t109050->n)); keep(t109050); t109050r; }); }); less(t109053, add(get(K_53600, NM(332), SITE(72148)), Value(40.0)), 1); }) || ({ Value t109058 = ({ const Value t109054 = global(NM(14), SITE(72149)); ({ Arr* t109055 = array(1); spread(t109055, ({ const Value t109056 = pts3_53611; ({ const Value t109057[] = {Value(function(w7914, "", 1, {}, 2))}; invoke(t109056, NM(16), SITE(72150), t109057, uint32_t(1)); }); })); const Value t109055r = invoke(t109054, NM(256), SITE(72151), t109055->a, uint32_t(t109055->n)); keep(t109055); t109055r; }); }); less(t109058, Value((num(get(get(K_53600, NM(84), SITE(72152)), NM(7), SITE(72153))) - 40.0)), 0); }))) {
return undefined;
}
{ double e_53618 = 1.0;
for (; (e_53618 < 13.0); (e_53618 = (e_53618 + 1.0))) {
(void)({ Value t109063 = element(pts3_53611, e_53618); ({ const double t109062 = ({ Value t109061 = element(element(pts3_53611, e_53618), 1.0); Jmin(num(t109061), ({ Value t109060 = element(element(pts3_53611, (e_53618 - 1.0)), 1.0); (num(t109060) - (1.2 * num(get(T5_53602, NM(270), SITE(72154))))); })); }); put(t109063, Value(1.0), Value(t109062)); t109062; }); });
} }
(void)({ const Value t109064 = c2_53603; invoke(t109064, NM(186), SITE(72155), nullptr, uint32_t(0)); });
(void)({ const Value t109065 = pts3_53611; ({ const Value t109066[] = {Value(function(w7915, "", 2, {c2_53603}, 2))}; invoke(t109065, NM(21), SITE(72156), t109066, uint32_t(1)); }); });
(void)({ const Value t109069 = ({ const Value t109068 = ({ const Value t109067 = pts3_53611; invoke(t109067, NM(237), SITE(72157), nullptr, uint32_t(0)); }); invoke(t109068, NM(228), SITE(72158), nullptr, uint32_t(0)); }); ({ const Value t109070[] = {Value(function(w7916, "", 1, {c2_53603}, 2))}; invoke(t109069, NM(21), SITE(72159), t109070, uint32_t(1)); }); });
(void)({ const Value t109071 = c2_53603; invoke(t109071, NM(191), SITE(72160), nullptr, uint32_t(0)); });
(void)({ const Value t109077 = (less(get(K_53600, NM(363), SITE(72165)), Value(0.3), 1) ? ({ const Value t109072[] = {({ const Value t109073 = K_53600; ({ const Value t109074[] = {get(L3_53605, NM(79), SITE(72161)), listed({Value(214.0), Value(224.0), Value(234.0)}), Value((0.2 + (0.62 * num(get(L3_53605, NM(298), SITE(72162))))))}; invoke(t109073, NM(269), SITE(72163), t109074, uint32_t(3)); }); }), Value(0.95)}; call(css12_53604, undefined, t109072, uint32_t(2)); }) : ({ const Value t109075 = T5_53602; ({ const Value t109076[] = {listed({Value(117.0), Value(135.0), Value(86.0)}), Value(0.7)}; invoke(t109075, NM(275), SITE(72164), t109076, uint32_t(2)); }); })); set(c2_53603, NM(27), t109077, SITE(72166)); t109077; });
(void)({ const Value t109078 = c2_53603; invoke(t109078, NM(188), SITE(72167), nullptr, uint32_t(0)); });
if ((less(get(K_53600, NM(363), SITE(72168)), Value(0.3), 0) && ({ Value t109079 = get(K_53600, NM(278), SITE(72169)); less(t109079, add(get(get(K_53600, NM(158), SITE(72170)), NM(42), SITE(72171)), Value(500.0)), 1); }))) {
return undefined;
}
if (less(get(K_53600, NM(363), SITE(72172)), Value(0.3), 1)) {
{
{ double j_53622 = 0.0;
for (; (j_53622 < 9.0); (j_53622 = (j_53622 + 1.0))) {
if (({ Value t109083 = get(L3_53605, NM(383), SITE(72173)); less(t109083, Value((1.0 - (5.0 * num(({ const Value t109081 = T5_53602; ({ const Value t109082[] = {Value(6.0), Value(j_53622)}; invoke(t109081, NM(165), SITE(72174), t109082, uint32_t(2)); }); }))))), 1); })) {
{
double u_53623 = (1.0 - Jmod(num(({ double t109089 = ({ Value t109086 = get(K_53600, NM(161), SITE(72175)); (num(t109086) / (26.0 + (14.0 * num(({ const Value t109084 = T5_53602; ({ const Value t109085[] = {Value(3.0), Value(j_53622)}; invoke(t109084, NM(165), SITE(72176), t109085, uint32_t(2)); }); }))))); }); add(Value(t109089), ({ const Value t109087 = T5_53602; ({ const Value t109088[] = {Value(4.0), Value(j_53622)}; invoke(t109087, NM(165), SITE(72177), t109088, uint32_t(2)); }); })); })), 1.0)); double e_53624 = Jmin(11.0, double(i32((u_53623 * 12.0)) | i32(0.0))); double g_53625 = ((u_53623 * 12.0) - e_53624); Value a2_53626 = element(pts3_53611, e_53624); Value b_53627 = element(pts3_53611, (e_53624 + 1.0)); double wob_53628 = (std::sin(({ double t109090 = (num(get(K_53600, NM(161), SITE(72178))) * 2.2); (t109090 + (j_53622 * 2.0)); })) * 0.34); Value x_53629 = ({ Value t109093 = ({ const Value t109091[] = {element(a2_53626, 0.0), element(b_53627, 0.0), Value(g_53625)}; call(G.mix3_257, undefined, t109091, uint32_t(3)); }); add(t109093, Value((wob_53628 * num(({ const Value t109092[] = {element(a2_53626, 2.0), element(b_53627, 2.0), Value(g_53625)}; call(G.mix3_257, undefined, t109092, uint32_t(3)); }))))); }); Value y_53630 = ({ const Value t109094[] = {element(a2_53626, 1.0), element(b_53627, 1.0), Value(g_53625)}; call(G.mix3_257, undefined, t109094, uint32_t(3)); }); double s2_53631 = Jmax(1.4, ((1.7 * num(get(T5_53602, NM(270), SITE(72179)))) * (1.0 - (0.45 * u_53623))));
(void)({ const Value t109100 = ({ const Value t109095[] = {({ const Value t109096 = L3_53605; ({ const Value t109097[] = {({ const Value t109098[] = {({ Value t109099 = get(get(get(get(K_53600, NM(157), SITE(72180)), NM(79), SITE(72181)), NM(168), SITE(72182)), NM(100), SITE(72183)); element(t109099, Jmod(j_53622, 9.0)); })}; call(G.hex_703, undefined, t109098, uint32_t(1)); })}; invoke(t109096, NM(302), SITE(72184), t109097, uint32_t(1)); }); })}; call(css12_53604, undefined, t109095, uint32_t(1)); }); set(c2_53603, NM(27), t109100, SITE(72185)); t109100; });
(void)({ const Value t109101 = c2_53603; ({ const Value t109102[] = {Value((num(x_53629) - (s2_53631 * 0.25))), Value((num(y_53630) - s2_53631)), Value((s2_53631 * 0.5)), Value((s2_53631 * 0.8))}; invoke(t109101, NM(46), SITE(72186), t109102, uint32_t(4)); }); });
(void)({ const Value t109104 = ({ const Value t109103[] = {listed({Value(30.0), Value(34.0), Value(40.0)})}; call(css12_53604, undefined, t109103, uint32_t(1)); }); set(c2_53603, NM(185), t109104, SITE(72187)); t109104; });
(void)({ const double t109105 = 0.7; set(c2_53603, NM(189), Value(t109105), SITE(72188)); t109105; });
(void)({ const Value t109106 = c2_53603; invoke(t109106, NM(186), SITE(72189), nullptr, uint32_t(0)); });
(void)({ const Value t109107 = c2_53603; ({ const Value t109108[] = {Value((num(x_53629) - (s2_53631 * 0.6))), add(y_53630, Value(((wob_53628 * s2_53631) * 0.5)))}; invoke(t109107, NM(193), SITE(72190), t109108, uint32_t(2)); }); });
(void)({ const Value t109109 = c2_53603; ({ const Value t109110[] = {add(x_53629, Value((s2_53631 * 0.6))), Value((num(y_53630) - ((wob_53628 * s2_53631) * 0.5)))}; invoke(t109109, NM(192), SITE(72191), t109110, uint32_t(2)); }); });
(void)({ const Value t109111 = c2_53603; invoke(t109111, NM(190), SITE(72192), nullptr, uint32_t(0)); });
}
}
} }
}
}
return undefined;
}
// top3 15156
double f7919(Value a2_53669, double h4_53654, Value i_53645) { Globals& G = *now_; 
return ((h4_53654 + (7.0 * num(({ const Value t109301[] = {get(i_53645, NM(144), SITE(72320)), Value(3.0), Value((num(a2_53669) * 5.0))}; call(G.noise_261, undefined, t109301, uint32_t(3)); })))) * (1.0 - Jpow(std::fabs(num(a2_53669)), 1.9)));
}
// wedding 15882
Value w7957(const Call& c) { Globals& G = *now_; (void)c;     Value K_53946 = c[0]; Value q2_53947 = c[1]; Value T5_53948 = c[2]; 
const Value t110150 = K_53946; needObject(t110150); Value c2_53949 = get(t110150, NM(167), SITE(72961));
double n3_53950 = 7.0;
(void)({ const Value t110151 = K_53946; ({ const Value t110152[] = {get(q2_53947, NM(78), SITE(72962)), get(q2_53947, NM(146), SITE(72963)), made(SHAPE(1320), {TX(6691), TX(6691), TX(106), Value(1.0)})}; invoke(t110151, NM(164), SITE(72964), t110152, uint32_t(3)); }); });
const Value t110155 = listOf(({ const Value t110153 = T5_53948; ({ const Value t110154[] = {add(get(q2_53947, NM(78), SITE(72965)), Value(0.8))}; invoke(t110153, NM(54), SITE(72966), t110154, uint32_t(1)); }); })); Value x_53951 = element(t110155, 0.0); Value y_53952 = element(t110155, 1.0); Value m3_53953 = get(T5_53948, NM(270), SITE(72967));
(void)({ const Value t110158 = ({ const Value t110156 = T5_53948; ({ const Value t110157[] = {listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t110156, NM(188), SITE(72968), t110157, uint32_t(1)); }); }); set(c2_53949, NM(27), t110158, SITE(72969)); t110158; });
(void)({ const Value t110159 = get(T5_53948, NM(274), SITE(72970)); set(c2_53949, NM(185), t110159, SITE(72971)); t110159; });
(void)({ const double t110160 = 0.8; set(c2_53949, NM(189), Value(t110160), SITE(72972)); t110160; });
(void)({ const Value t110161 = c2_53949; invoke(t110161, NM(186), SITE(72973), nullptr, uint32_t(0)); });
(void)({ const Value t110162 = c2_53949; ({ const Value t110163[] = {Value((num(x_53951) - (0.14 * num(m3_53953)))), Value((num(y_53952) - (1.4 * num(m3_53953))))}; invoke(t110162, NM(193), SITE(72974), t110163, uint32_t(2)); }); });
(void)({ const Value t110164 = c2_53949; ({ const Value t110165[] = {add(x_53951, Value((0.14 * num(m3_53953)))), Value((num(y_53952) - (1.4 * num(m3_53953))))}; invoke(t110164, NM(192), SITE(72975), t110165, uint32_t(2)); }); });
(void)({ const Value t110166 = c2_53949; ({ const Value t110167[] = {add(x_53951, Value((0.55 * num(m3_53953)))), y_53952}; invoke(t110166, NM(192), SITE(72976), t110167, uint32_t(2)); }); });
(void)({ const Value t110168 = c2_53949; ({ const Value t110169[] = {Value((num(x_53951) - (0.55 * num(m3_53953)))), y_53952}; invoke(t110168, NM(192), SITE(72977), t110169, uint32_t(2)); }); });
(void)({ const Value t110170 = c2_53949; invoke(t110170, NM(191), SITE(72978), nullptr, uint32_t(0)); });
(void)({ const Value t110171 = c2_53949; invoke(t110171, NM(188), SITE(72979), nullptr, uint32_t(0)); });
(void)({ const Value t110172 = c2_53949; invoke(t110172, NM(190), SITE(72980), nullptr, uint32_t(0)); });
(void)({ const Value t110175 = ({ const Value t110173 = T5_53948; ({ const Value t110174[] = {listed({Value(190.0), Value(150.0), Value(126.0)})}; invoke(t110173, NM(188), SITE(72981), t110174, uint32_t(1)); }); }); set(c2_53949, NM(27), t110175, SITE(72982)); t110175; });
(void)({ const Value t110176 = c2_53949; invoke(t110176, NM(186), SITE(72983), nullptr, uint32_t(0)); });
(void)({ const Value t110177 = c2_53949; ({ const Value t110178[] = {x_53951, Value((num(y_53952) - (1.58 * num(m3_53953)))), Value((0.13 * num(m3_53953))), Value(0.0), Value(G.TAU11_695)}; invoke(t110177, NM(202), SITE(72984), t110178, uint32_t(5)); }); });
(void)({ const Value t110179 = c2_53949; invoke(t110179, NM(188), SITE(72985), nullptr, uint32_t(0)); });
{ double j_53954 = 0.0;
for (; (j_53954 < n3_53950); (j_53954 = (j_53954 + 1.0))) {
(void)({ const Value t110181 = K_53946; ({ const Value t110182[] = {({ Value t110183 = get(q2_53947, NM(78), SITE(72986)); add(t110183, Value(((j_53954 < 3.0) ? ((-2.0) - (j_53954 * 0.9)) : (1.0 + (j_53954 * 0.8))))); }), get(q2_53947, NM(146), SITE(72987)), ({ Obj* t110184 = object(5); copyInto(t110184, ({ const Value t110185 = K_53946; ({ const Value t110186[] = {({ Value t110187 = get(q2_53947, NM(148), SITE(72988)); add(t110187, Value(j_53954)); })}; invoke(t110185, NM(384), SITE(72989), t110186, uint32_t(1)); }); })); t110184->put(NM(151), ((Jmod(j_53954, 3.0) == 1.0) ? TX(1308) : TX(88))); t110184->put(NM(58), ((Jmod(j_53954, 3.0) == 2.0) ? TX(967) : ({ 0.0; undefined; }))); t110184->put(NM(152), Value(((j_53954 < 3.0) ? 1.0 : (-1.0)))); t110184->put(NM(87), Value(((j_53954 == 5.0) ? 0.65 : 1.0))); Value{t110184}; })}; invoke(t110181, NM(164), SITE(72990), t110182, uint32_t(3)); }); });
} }
(void)({ const Value t110188 = K_53946; ({ const Value t110189[] = {made(SHAPE(1321), {TX(257), Value((num(get(q2_53947, NM(78), SITE(72991))) - 9.0)), Value(1.0), Value(0.0), Value(4.2), TX(6692), Value(0.0), Value(1.0)}), get(q2_53947, NM(146), SITE(72992)), get(T5_53948, NM(1476), SITE(72993))}; invoke(t110188, NM(1515), SITE(72994), t110189, uint32_t(3)); }); });
return undefined;
}
// spa 17466
Value w8045(const Call& c) { Globals& G = *now_; (void)c;     Value K_54718 = c[0]; Value i_54719 = c[1]; Value T5_54720 = c[2]; 
double n3_54721 = 4.0;
{
Value G17_54722 = f140(K_54718, T5_54720, undefined);
(void)({ const Value t112588 = G17_54722; ({ const Value t112589[] = {listed({listed({Value((-58.0)), Value((-7.0))}), listed({Value((-47.0)), Value(1.1)}), listed({Value(45.0), Value(1.1)}), listed({Value(56.0), Value((-7.0))})}), ({ const Value t112590 = K_54718; ({ const Value t112591[] = {get(K_54718, NM(397), SITE(74560))}; invoke(t112590, NM(268), SITE(74561), t112591, uint32_t(1)); }); })}; invoke(t112588, NM(280), SITE(74562), t112589, uint32_t(2)); }); });
(void)({ const Value t112592 = G17_54722; ({ const Value t112593[] = {listed({listed({listed({Value((-47.0)), Value(1.1)}), listed({Value(45.0), Value(1.1)})})}), listed({Value(206.0), Value(202.0), Value(190.0)}), Value(1.6)}; invoke(t112592, NM(281), SITE(74563), t112593, uint32_t(3)); }); });
}
{ double e_54723 = 0.0;
for (; (e_54723 < n3_54721); (e_54723 = (e_54723 + 1.0))) {
{
Value P16_54724 = f140(K_54718, T5_54720, made(SHAPE(1327), {Value(((e_54723 - (n3_54721 / 2.0)) * 19.0)), Value(1.0)})); Value s2_54725 = ({ Value t112595 = get(i_54719, NM(144), SITE(74564)); add(t112595, Value((e_54723 * 11.0))); }); double h4_54726 = (truthy(Jmod(e_54723, 2.0)) ? 9.6 : 12.6); double w_54727 = 15.4; double f3_54728 = (truthy(Jmod(e_54723, 2.0)) ? 3.0 : 4.0); Value wall5_54729 = ({ Value t112597 = listed({listed({Value(232.0), Value(230.0), Value(222.0)}), listed({Value(230.0), Value(222.0), Value(200.0)}), listed({Value(214.0), Value(224.0), Value(226.0)})}); element(t112597, double(i32((num(({ const Value t112596[] = {s2_54725, Value(1.0)}; call(G.hash_260, undefined, t112596, uint32_t(2)); })) * 3.0)) | i32(0.0))); }); Value ro_54730 = ({ Value t112599 = listed({listed({Value(142.0), Value(78.0), Value(60.0)}), listed({Value(92.0), Value(98.0), Value(104.0)})}); element(t112599, double(i32((num(({ const Value t112598[] = {s2_54725, Value(2.0)}; call(G.hash_260, undefined, t112598, uint32_t(2)); })) * 2.0)) | i32(0.0))); });
(void)({ const Value t112600 = P16_54724; ({ const Value t112601[] = {Value(0.0), Value((-0.3)), Value(w_54727), Value(h4_54726), Value(4.0), wall5_54729, ro_54730, Value(3.0)}; invoke(t112600, NM(105), SITE(74565), t112601, uint32_t(8)); }); });
(void)({ const Value t112602 = P16_54724; ({ const Value t112603[] = {Value(1.2), Value(1.0), Value(6.0), Value(f3_54728), Value(2.4), Value(3.0), Value(1.2), Value(1.8), s2_54725}; invoke(t112602, NM(289), SITE(74566), t112603, uint32_t(9)); }); });
double a2_54731 = 4.2; Value l_54732 = Value(array());
(void)({ const Value t112604 = P16_54724; ({ const Value t112605[] = {Value(a2_54731), Value(0.0), Value(7.0), Value(h4_54726), listed({Value(238.0), Value(237.0), Value(231.0)})}; invoke(t112604, NM(84), SITE(74567), t112605, uint32_t(5)); }); });
{ double q2_54733 = 0.0;
for (; (q2_54733 < f3_54728); (q2_54733 = (q2_54733 + 1.0))) {
{
(void)({ const Value t112607 = P16_54724; ({ const Value t112608[] = {Value((a2_54731 + 0.6)), Value((0.9 + (q2_54733 * 3.0))), Value(3.0), Value(1.0), Value(2.1), Value(0.0), Value(1.6), Value(1.8), add(s2_54725, Value(q2_54733))}; invoke(t112607, NM(289), SITE(74568), t112608, uint32_t(9)); }); });
(void)({ const Value t112609 = l_54732; ({ const Value t112610[] = {listed({listed({Value(a2_54731), Value((0.6 + (q2_54733 * 3.0)))}), listed({Value((a2_54731 + 7.0)), Value((0.6 + (q2_54733 * 3.0)))})}), listed({listed({Value(a2_54731), Value((2.9 + (q2_54733 * 3.0)))}), listed({Value((a2_54731 + 1.1)), Value((2.4 + (q2_54733 * 3.0)))}), listed({Value((a2_54731 + 2.2)), Value((2.9 + (q2_54733 * 3.0)))}), listed({Value((a2_54731 + 3.4)), Value((2.4 + (q2_54733 * 3.0)))}), listed({Value((a2_54731 + 4.6)), Value((2.9 + (q2_54733 * 3.0)))}), listed({Value((a2_54731 + 5.8)), Value((2.4 + (q2_54733 * 3.0)))}), listed({Value((a2_54731 + 7.0)), Value((2.9 + (q2_54733 * 3.0)))})})}; invoke(t112609, NM(2), SITE(74569), t112610, uint32_t(2)); }); });
}
} }
if (less(get(T5_54720, NM(270), SITE(74570)), Value(1.4), 1)) {
(void)({ const Value t112611 = P16_54724; ({ const Value t112612[] = {l_54732, ({ const Value t112613 = K_54718; ({ const Value t112614[] = {({ const Value t112615 = K_54718; ({ const Value t112616[] = {({ const Value t112617 = get(K_54718, NM(198), SITE(74571)); ({ const Value t112618[] = {listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t112617, NM(302), SITE(74572), t112618, uint32_t(1)); }); }), get(get(K_54718, NM(198), SITE(74573)), NM(79), SITE(74574)), Value(0.3)}; invoke(t112615, NM(269), SITE(74575), t112616, uint32_t(3)); }); })}; invoke(t112613, NM(268), SITE(74576), t112614, uint32_t(1)); }); }), Value(0.8)}; invoke(t112611, NM(281), SITE(74577), t112612, uint32_t(3)); }); });
}
if (less(({ const Value t112619[] = {s2_54725, Value(3.0)}; call(G.hash_260, undefined, t112619, uint32_t(2)); }), Value(0.5), 0)) {
{
(void)({ const Value t112620 = P16_54724; ({ const Value t112621[] = {Value((w_54727 - 3.8)), Value(0.0), Value(4.0), Value((h4_54726 + 2.0)), wall5_54729}; invoke(t112620, NM(290), SITE(74578), t112621, uint32_t(5)); }); });
(void)({ const Value t112622 = P16_54724; ({ const Value t112623[] = {listed({listed({Value((w_54727 - 4.4)), Value((h4_54726 + 2.0))}), listed({Value((w_54727 - 1.8)), Value((h4_54726 + 8.0))}), listed({Value((w_54727 + 0.8)), Value((h4_54726 + 2.0))})}), ({ const Value t112624 = P16_54724; ({ const Value t112625[] = {ro_54730}; invoke(t112624, NM(284), SITE(74579), t112625, uint32_t(1)); }); })}; invoke(t112622, NM(280), SITE(74580), t112623, uint32_t(2)); }); });
}
} else {
(void)({ const Value t112626 = P16_54724; ({ const Value t112627[] = {Value((a2_54731 - 0.4)), Value((h4_54726 - 0.2)), Value(7.8), Value(0.6), Value(4.0), listed({Value(238.0), Value(237.0), Value(231.0)}), ro_54730, Value(0.4)}; invoke(t112626, NM(288), SITE(74581), t112627, uint32_t(8)); }); });
}
if (less(get(T5_54720, NM(270), SITE(74582)), Value(1.8), 1)) {
(void)({ const Value t112628 = P16_54724; ({ const Value t112629[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-2.6)), Value(1.3)}), listed({Value((-0.6)), Value(1.3)}), listed({Value((-0.4)), Value(0.0)})}), listed({Value(84.0), Value(112.0), Value(66.0)})}; invoke(t112628, NM(280), SITE(74583), t112629, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// fishvan 19301
Value w8198(const Call& c) { Globals& G = *now_; (void)c;     Value K_55507 = c[0]; Value q2_55508 = c[1]; Value T5_55509 = c[2]; 
Value P16_55510 = f140(K_55507, T5_55509, undefined);
(void)({ const Value t114445 = T5_55509; ({ const Value t114446[] = {get(T5_55509, NM(7), SITE(75714)), get(T5_55509, NM(8), SITE(75715)), Value(3.0)}; invoke(t114445, NM(346), SITE(75716), t114446, uint32_t(3)); }); });
(void)({ const Value t114447 = P16_55510; ({ const Value t114448[] = {listed({listed({Value((-3.1)), Value(0.5)}), listed({Value((-3.1)), Value(3.0)}), listed({Value(1.9), Value(3.0)}), listed({Value(1.9), Value(2.2)}), listed({Value(2.8), Value(1.5)}), listed({Value(3.0), Value(0.5)})}), listed({Value(216.0), Value(218.0), Value(214.0)})}; invoke(t114447, NM(280), SITE(75717), t114448, uint32_t(2)); }); });
for (Walk t114449(listed({Value((-2.0)), Value(1.9)})); t114449.next();) { Value a2_55511 = t114449.now();
(void)({ const Value t114450 = P16_55510; ({ const Value t114451[] = {a2_55511, Value(0.42), Value(0.4), listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t114450, NM(267), SITE(75718), t114451, uint32_t(4)); }); });
}
(void)({ const Value t114452 = P16_55510; ({ const Value t114453[] = {Value((-2.6)), Value(1.4), Value(3.6), Value(1.2), ({ const Value t114454 = K_55507; ({ const Value t114455[] = {({ const Value t114456 = K_55507; ({ const Value t114457[] = {({ const Value t114458 = get(K_55507, NM(198), SITE(75719)); ({ const Value t114459[] = {listed({Value(80.0), Value(92.0), Value(100.0)})}; invoke(t114458, NM(302), SITE(75720), t114459, uint32_t(1)); }); }), G.WARM4_479, Value((0.8 * num(({ const Value t114460 = get(K_55507, NM(198), SITE(75721)); ({ const Value t114461[] = {({ const Value t114462 = T5_55509; ({ const Value t114463[] = {Value(2.0)}; invoke(t114462, NM(165), SITE(75722), t114463, uint32_t(1)); }); }), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t114460, NM(81), SITE(75723), t114461, uint32_t(4)); }); }))))}; invoke(t114456, NM(269), SITE(75724), t114457, uint32_t(3)); }); })}; invoke(t114454, NM(268), SITE(75725), t114455, uint32_t(1)); }); })}; invoke(t114452, NM(84), SITE(75726), t114453, uint32_t(5)); }); });
(void)({ const Value t114464[] = {P16_55510, K_55507, Value((-2.6)), Value(1.4), Value(3.6), Value(1.1), get(q2_55508, NM(148), SITE(75727))}; call(G.inside3_808, undefined, t114464, uint32_t(7)); });
(void)({ const Value t114465[] = {P16_55510, Value((-2.6)), Value(2.5), Value(3.6), Value(0.3), Value(0.6), Value(8.0), listed({Value(60.0), Value(104.0), Value(150.0)}), listed({Value(232.0), Value(232.0), Value(226.0)})}; call(G.stripes_804, undefined, t114465, uint32_t(9)); });
(void)({ const Value t114466 = P16_55510; ({ const Value t114467[] = {Value((-2.7)), Value(1.2), Value(3.8), Value(0.14), listed({Value(170.0), Value(170.0), Value(164.0)})}; invoke(t114466, NM(84), SITE(75728), t114467, uint32_t(5)); }); });
(void)({ const Value t114468 = P16_55510; ({ const Value t114469[] = {Value((-2.7)), Value(3.1), Value(4.0), Value(0.75), listed({Value(40.0), Value(84.0), Value(130.0)})}; invoke(t114468, NM(84), SITE(75729), t114469, uint32_t(5)); }); });
(void)({ const Value t114470 = P16_55510; ({ const Value t114471[] = {TX(6740), Value((-0.7)), Value(3.28), Value(0.5), listed({Value(240.0), Value(238.0), Value(228.0)})}; invoke(t114470, NM(39), SITE(75730), t114471, uint32_t(5)); }); });
if ((less(get(get(K_55507, NM(198), SITE(75731)), NM(383), SITE(75732)), Value((-8.0)), 1) && less(get(get(K_55507, NM(158), SITE(75733)), NM(141), SITE(75734)), Value(0.4), 0))) {
{ double e_55512 = 0.0;
for (; (e_55512 < 4.0); (e_55512 = (e_55512 + 1.0))) {
(void)({ const Value t114473[] = {K_55507, q2_55508, Value(((-2.0) + (e_55512 * 1.2))), made(SHAPE(235), {Value((truthy(double(i32(e_55512) & i32(1.0))) ? 1.0 : (-1.0))), ((e_55512 > 1.0) ? TX(966) : ({ 0.0; undefined; }))}), Value(e_55512)}; call(G.one2_802, undefined, t114473, uint32_t(5)); });
} }
}
return undefined;
}
// function 20014
Value w8263(const Call& c) { (void)c;   const Value h4_55923 = c.fn->held_()[0];  Value s2_55924 = c[0]; 
Value m3_55925 = listed({listed({listed({Value((-0.018)), Value(0.0)}), listed({Value((-0.01)), Value(0.8)}), listed({Value(0.01), Value(0.8)}), listed({Value(0.018), Value(0.0)})})}); double n3_55926 = (4.0 + double(i32((num(({ const Value t115634[] = {s2_55924, Value(1.0)}; call(h4_55923, undefined, t115634, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_55927 = 0.0;
for (; (i_55927 < n3_55926); (i_55927 = (i_55927 + 1.0))) {
{
double y_55928 = (0.56 + ((0.38 * i_55927) / (n3_55926 - 1.0))); double w_55929 = ({ double t115637 = (0.25 - ((0.15 * i_55927) / n3_55926)); (t115637 * (0.75 + (0.5 * num(({ const Value t115636[] = {s2_55924, Value(i_55927), Value(2.0)}; call(h4_55923, undefined, t115636, uint32_t(3)); }))))); }); double x_55930 = ({ double t115639 = ((num(({ const Value t115638[] = {s2_55924, Value(i_55927), Value(3.0)}; call(h4_55923, undefined, t115638, uint32_t(3)); })) - 0.5) * 0.2); (t115639 * (1.0 - (i_55927 / n3_55926))); }); Value l_55931 = Value(array());
{ double e_55932 = 0.0;
for (; (e_55932 < 14.0); (e_55932 = (e_55932 + 1.0))) {
{
double a2_55933 = (((e_55932 / 14.0) * M_PI) * 2.0); double r_55934 = (0.82 + (0.3 * num(({ const Value t115641[] = {s2_55924, Value(({ double t115642 = (i_55927 * 20.0); (t115642 + e_55932); }))}; call(h4_55923, undefined, t115641, uint32_t(2)); }))));
(void)({ const Value t115643 = l_55931; ({ const Value t115644[] = {listed({Value((x_55930 + ((std::cos(a2_55933) * w_55929) * r_55934))), Value((y_55928 + (((std::sin(a2_55933) * 0.09) * r_55934) * ((std::sin(a2_55933) < 0.0) ? 0.55 : 1.0))))})}; invoke(t115643, NM(2), SITE(76438), t115644, uint32_t(1)); }); });
}
} }
(void)({ const Value t115645 = m3_55925; ({ const Value t115646[] = {l_55931}; invoke(t115645, NM(2), SITE(76439), t115646, uint32_t(1)); }); });
}
} }
return ({ const Value t115647 = global(NM(51), SITE(76440)); ({ const Value t115648[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(513), {m3_55925})}; invoke(t115647, NM(459), SITE(76441), t115648, uint32_t(2)); }); });
}
// mast 20359
Value w8272(const Call& c) { Globals& G = *now_; (void)c;     Value i_55947 = c[0]; 
return Value(equal(({ const Value t115649[] = {TX(36), i_55947}; call(G.kindOf_660, undefined, t115649, uint32_t(2)); }), TX(159)));
}
// function 20372
Value w8279(const Call& c) { (void)c;   const Value r_55954 = c.fn->held_()[0]; const Value a2_55950 = c.fn->held_()[1]; const Value b_55951 = c.fn->held_()[2]; const Value c2_55952 = c.fn->held_()[3]; Box* n3_55953 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value p_55958 = c[0]; 
return Value(less(f8276(a2_55950, b_55951, c2_55952, n3_55953), p_55958, 0));
}
// function 21111
Value w8289(const Call& c) { Globals& G = *now_; (void)c;   const double sun_55985 = num(c.fn->held_()[0]); const Value a2_55981 = c.fn->held_()[1]; const Value b_55982 = c.fn->held_()[2]; const double t_55983 = num(c.fn->held_()[3]); const double grey2_55986 = num(c.fn->held_()[4]); const Value wet7_55984 = c.fn->held_()[5];  Value k_55987 = c[0]; 
return Value(({ double t115699 = (sun_55985 * num(({ const Value t115695[] = {element(a2_55981, k_55987), element(b_55982, k_55987), Value(t_55983)}; call(G.mix3_257, undefined, t115695, uint32_t(3)); }))); (t115699 + (grey2_55986 * num(({ const Value t115696[] = {({ Value t115697 = G.CLOUDY_842; element(t115697, (num(k_55987) - 1.0)); }), ({ Value t115698 = G.RAIN_843; element(t115698, (num(k_55987) - 1.0)); }), wet7_55984}; call(G.mix3_257, undefined, t115696, uint32_t(3)); })))); }));
}
// function 22995
Value w8367(const Call& c) { (void)c;   const Value g_56308 = c.fn->held_()[0];  const Value t116196 = listOf(c[0]); Value c2_56309 = element(t116196, 0.0); Value p_56310 = element(t116196, 1.0); 
return ({ const Value t116197 = g_56308; ({ const Value t116198[] = {p_56310, c2_56309}; invoke(t116197, NM(45), SITE(76663), t116198, uint32_t(2)); }); });
}
// split 23206
Value w8391(const Call& c) { (void)c;     Value t_56416 = c[0]; 
return ({ const Value t116396 = ({ const Value t116394 = ({ const Value t116392 = ({ const Value t116389 = Value(array()); ({ const Value t116390[] = {({ const Value t116391 = t_56416; truthy(t116391) ? t116391 : Value(array()); })}; invoke(t116389, NM(418), SITE(76750), t116390, uint32_t(1)); }); }); ({ const Value t116393[] = {Value(function(w8392, "", 1, {}, 2))}; invoke(t116392, NM(506), SITE(76751), t116393, uint32_t(1)); }); }); ({ const Value t116395[] = {Value(function(w8393, "", 1, {}, 2))}; invoke(t116394, NM(16), SITE(76752), t116395, uint32_t(1)); }); }); ({ const Value t116397[] = {global(NM(536), SITE(76753))}; invoke(t116396, NM(53), SITE(76754), t116397, uint32_t(1)); }); });
}
// f3 26264
Value f8422(Value r_56542, double e_56543, Box* l_56538, double t_56540, Value R5_56535) { 
return ({ const Value t116653 = l_56538->v; ({ const Value t116654[] = {listed({Value((num(r_56542) * std::cos((t_56540 + (e_56543 / num(R5_56535)))))), Value((num(r_56542) * std::sin((t_56540 + (e_56543 / num(R5_56535))))))})}; invoke(t116653, NM(2), SITE(76865), t116654, uint32_t(1)); }); });
}
// function 28784
Value w8509(const Call& c) { (void)c;     Value q2_56764 = c[0]; Value e_56765 = c[1]; 
return add(q2_56764, element(e_56765, 1.0));
}
// function 29695
Value w8588(const Call& c) { (void)c;   const Value T5_57068 = c.fn->held_()[0];  Value a2_57080 = c[0]; Value b_57081 = c[1]; 
return Value(({ double t118080 = ({ double t118078 = ({ double t118077 = (truthy(get(a2_57080, NM(746), SITE(78131))) ? 0.0 : 10000.0); (t118077 + std::fabs(({ Value t118076 = get(a2_57080, NM(78), SITE(78132)); (num(t118076) - num(get(T5_57068, NM(78), SITE(78133)))); }))); }); (t118078 - (truthy(get(b_57081, NM(746), SITE(78134))) ? 0.0 : 10000.0)); }); (t118080 - std::fabs(({ Value t118079 = get(b_57081, NM(78), SITE(78135)); (num(t118079) - num(get(T5_57068, NM(78), SITE(78136)))); }))); }));
}
// who 31650
Value w8770(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_58072 = c[0]; 
Value id_58073 = get(get(get(self, NM(4), SITE(80859)), NM(79), SITE(80860)), NM(50), SITE(80861)); Value W9_58074 = get(self, NM(462), SITE(80862));
(void)({ const double t120693 = 0.0; set(W9_58074, NM(55), Value(t120693), SITE(80863)); t120693; });
double all6_58075 = 0.0;
for (Walk t120694(l_58072); t120694.next();) { Value e_58077 = t120694.now();
{
double x_58078 = (truthy(({ const Value t120700 = element(e_58077, 4.0); !truthy(t120700) ? t120700 : Value(!truthy(({ const Value t120697 = e_58077; const Value t120698 = element(t120697, Value(4.0)); ({ const Value t120699[] = {get(self, NM(581), SITE(80865))}; call(t120698, t120697, t120699, uint32_t(1)); }); }))); })) ? 0.0 : ({ Value t120696 = element(e_58077, 1.0); (num(t120696) * num(({ const Value t120695[] = {element(e_58077, 0.0), id_58073, get(self, NM(581), SITE(80864))}; call(G.often_1180, undefined, t120695, uint32_t(3)); }))); }));
(void)({ const Value t120701 = W9_58074; ({ const Value t120702[] = {Value(x_58078)}; invoke(t120701, NM(2), SITE(80866), t120702, uint32_t(1)); }); });
(void)(all6_58075 = (all6_58075 + x_58078));
}
}
double a2_58076 = ({ Value t120704 = ({ const Value t120703 = self; invoke(t120703, NM(1308), SITE(80867), nullptr, uint32_t(0)); }); (num(t120704) * all6_58075); });
{ double i_58079 = 0.0;
for (; ({ double t120706 = i_58079; less(Value(t120706), lengthOf(l_58072, SITE(80868)), 0); }); (i_58079 = (i_58079 + 1.0))) {
if ((less(element(W9_58074, i_58079), Value(0.0), 1) && ((a2_58076 = ({ double t120707 = a2_58076; (t120707 - num(element(W9_58074, i_58079))); })) <= 0.0))) {
return element(l_58072, i_58079);
}
} }
return element(l_58072, 0.0);
}
// function 31896
Value w8801(const Call& c) { Globals& G = *now_; (void)c;   const Value o_58211 = c.fn->held_()[0]; const Value near13_58222 = c.fn->held_()[1];  Value x_58229 = c[0]; 
return ({ const bool t121123 = (({ Value t121118 = get(x_58229, NM(78), SITE(81270)); less(t121118, get(o_58211, NM(78), SITE(81271)), 1); }) && (f8800(x_58229, o_58211) < 2.5)); !t121123 ? Value(t121123) : ({ const Value t121119[] = {x_58229, get(o_58211, NM(54), SITE(81272)), Value((num(add(({ Value t121122 = ({ const Value t121120[] = {x_58229}; call(G.halfOf_1155, undefined, t121120, uint32_t(1)); }); add(t121122, ({ const Value t121121[] = {o_58211}; call(G.halfOf_1155, undefined, t121121, uint32_t(1)); })); }), Value(0.2))) / 3.7))}; call(near13_58222, undefined, t121119, uint32_t(3)); }); });
}
// P5 32727
Value w8828(const Call& c) { (void)c;     Value t_58552 = c[0]; 
return ({ const Value t122501[] = {t_58552}; construct(global(NM(402), SITE(83029)), t122501, uint32_t(1)); });
}
// wipe 33251
Value w8912(const Call& c) { Globals& G = *now_; (void)c;     Value t_58696 = c[0]; 
return made(SHAPE(646), {listed({Value((0.44 + (0.08 * num(({ const Value t122729[] = {Value((num(t_58696) * 4.0))}; call(G.sin2_1211, undefined, t122729, uint32_t(1)); }))))), Value((0.02 + (0.16 * num(({ const Value t122730[] = {Value((num(t_58696) * 2.6))}; call(G.sin2_1211, undefined, t122730, uint32_t(1)); })))))}), listed({Value(0.1), Value((-0.46))}), Value(0.12)});
}
// dustoff 33298
Value w8944(const Call& c) { Globals& G = *now_; (void)c;     Value t_58732 = c[0]; 
return made(SHAPE(1456), {listed({Value(0.1), Value(((-0.36) + (0.1 * num(({ const Value t122789[] = {Value((num(t_58732) * 12.0))}; call(G.sin2_1211, undefined, t122789, uint32_t(1)); })))))}), listed({Value(0.06), Value(((-0.3) + (0.1 * num(({ const Value t122790[] = {Value(((num(t_58732) * 12.0) + 2.0))}; call(G.sin2_1211, undefined, t122790, uint32_t(1)); })))))}), Value(0.14), Value(0.3)});
}
// grow 36254
Value w8997(const Call& c) { (void)c;     Value l_58935 = c[0]; Value k_58936 = c[1]; Value x_58937 = c[2]; Value y_58938 = c[3]; 
return ({ const Value t123105 = l_58935; ({ const Value t123106[] = {Value(function(w8998, "", 1, {x_58937, k_58936, y_58938}, 2))}; invoke(t123105, NM(16), SITE(83209), t123106, uint32_t(1)); }); });
}
// spines 36574
Value w9001(const Call& c) { Globals& G = *now_; (void)c;     Value from3_58946 = c[0]; Value to2_58947 = c[1]; Value n3_58948 = c[2]; Value h4_58949 = c[3]; Value y_58950 = c[4]; 
Value s2_58951 = TX(2);
{ double i_58952 = 0.0;
for (; less(Value(i_58952), n3_58948, 0); (i_58952 = (i_58952 + 1.0))) {
{
double u_58953 = ({ double t123133 = i_58952; (t123133 / (num(n3_58948) - 1.0)); }); Value X_58954 = ({ const Value t123134[] = {from3_58946, to2_58947, Value(u_58953)}; call(G.mix3_257, undefined, t123134, uint32_t(3)); }); Value Y_58955 = ({ const Value t123135[] = {X_58954}; call(y_58950, undefined, t123135, uint32_t(1)); }); double H6_58956 = ({ Value t123138 = ({ const Value t123136[] = {Value(u_58953)}; call(h4_58949, undefined, t123136, uint32_t(1)); }); (num(t123138) * (0.8 + (0.4 * num(({ const Value t123137[] = {Value(i_58952), Value(77.0)}; call(G.hash_260, undefined, t123137, uint32_t(2)); }))))); }); double w_58957 = ((num(({ const Value t123139[] = {Value((num(to2_58947) - num(from3_58946)))}; call(G.abs3_1289, undefined, t123139, uint32_t(1)); })) / num(n3_58948)) * 0.62);
(void)(s2_58951 = ({ Value t123160 = s2_58951; add(t123160, glue({TX(278), ({ const Value t123140 = add(X_58954, Value(w_58957)); ({ const Value t123141[] = {Value(4.0)}; invoke(t123140, NM(201), SITE(83227), t123141, uint32_t(1)); }); }), TX(249), ({ const Value t123142 = Value((num(Y_58955) - 0.008)); ({ const Value t123143[] = {Value(4.0)}; invoke(t123142, NM(201), SITE(83228), t123143, uint32_t(1)); }); }), TX(479), ({ const Value t123144 = add(X_58954, Value(0.002)); ({ const Value t123145[] = {Value(4.0)}; invoke(t123144, NM(201), SITE(83229), t123145, uint32_t(1)); }); }), TX(249), ({ const Value t123146 = add(Y_58955, Value((H6_58956 * 0.6))); ({ const Value t123147[] = {Value(4.0)}; invoke(t123146, NM(201), SITE(83230), t123147, uint32_t(1)); }); }), TX(249), ({ const Value t123148 = Value((num(X_58954) - (H6_58956 * 0.62))); ({ const Value t123149[] = {Value(4.0)}; invoke(t123148, NM(201), SITE(83231), t123149, uint32_t(1)); }); }), TX(249), ({ const Value t123150 = add(Y_58955, Value(H6_58956)); ({ const Value t123151[] = {Value(4.0)}; invoke(t123150, NM(201), SITE(83232), t123151, uint32_t(1)); }); }), TX(479), ({ const Value t123152 = Value((num(X_58954) - (w_58957 * 0.9))); ({ const Value t123153[] = {Value(4.0)}; invoke(t123152, NM(201), SITE(83233), t123153, uint32_t(1)); }); }), TX(249), ({ const Value t123154 = add(Y_58955, Value((H6_58956 * 0.3))); ({ const Value t123155[] = {Value(4.0)}; invoke(t123154, NM(201), SITE(83234), t123155, uint32_t(1)); }); }), TX(249), ({ const Value t123156 = Value((num(X_58954) - w_58957)); ({ const Value t123157[] = {Value(4.0)}; invoke(t123156, NM(201), SITE(83235), t123157, uint32_t(1)); }); }), TX(249), ({ const Value t123158 = Value((num(Y_58955) - 0.008)); ({ const Value t123159[] = {Value(4.0)}; invoke(t123158, NM(201), SITE(83236), t123159, uint32_t(1)); }); }), TX(3780)})); }));
}
} }
return s2_58951;
}
// tight 37639
Value w9085(const Call& c) { Globals& G = *now_; (void)c;     Value len2_59273 = c[0]; 
return ({ const Value t123763[] = {Value(1.9), Value((0.92 * num(len2_59273)))}; call(G.max5_1363, undefined, t123763, uint32_t(2)); });
}
// function 37906
Value w9122(const Call& c) { (void)c;     Value u_59375 = c[0]; 
return Value((!equal(get(u_59375, NM(87), SITE(83857)), TX(981)) && !equal(get(u_59375, NM(87), SITE(83858)), TX(984))));
}
// pot 38417
Value w9148(const Call& c) { (void)c;     Value B13_59472 = c[0]; Value T5_59473 = c[1]; Value x_59474 = c[2]; Value w_59475 = c[3]; Value c2_59476 = c[4]; Value f3_59477 = c[5]; 
(void)({ const Value t124388 = B13_59472; ({ const Value t124389[] = {x_59474, Value(0.0), w_59475, Value(((0.5 * num(w_59475)) + 0.14)), ({ const Value t124390 = T5_59473; ({ const Value t124391[] = {c2_59476}; invoke(t124390, NM(797), SITE(84184), t124391, uint32_t(1)); }); })}; invoke(t124388, NM(250), SITE(84185), t124389, uint32_t(5)); }); });
{ double e_59478 = 0.0;
for (; (e_59478 < 6.0); (e_59478 = (e_59478 + 1.0))) {
(void)({ const Value t124393 = B13_59472; ({ const Value t124394[] = {add(x_59474, Value((num(w_59475) * (0.1 + (e_59478 * 0.16))))), Value(({ double t124395 = ((0.6 * num(w_59475)) + 0.22); (t124395 + (0.1 * double(i32(e_59478) & i32(1.0)))); })), Value(((0.2 * num(w_59475)) + 0.02)), ({ const Value t124396 = T5_59473; ({ const Value t124397[] = {(truthy(Jmod(e_59478, 3.0)) ? listed({Value(92.0), Value(118.0), Value(70.0)}) : f3_59477)}; invoke(t124396, NM(797), SITE(84186), t124397, uint32_t(1)); }); })}; invoke(t124393, NM(267), SITE(84187), t124394, uint32_t(4)); }); });
} }
return undefined;
}
// function 44353
static Sleeper g9340(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_60257 = c[0]; 
Value o_60258 = ({ const Value t127337 = S37_60257; ({ const Value t127338[] = {TX(1025), ({ const Value t127339 = S37_60257; ({ const Value t127340[] = {TX(13), TX(9)}; invoke(t127339, NM(1066), SITE(86329), t127340, uint32_t(2)); }); })}; invoke(t127337, NM(1067), SITE(86330), t127338, uint32_t(2)); }); }); Value k_60259 = ({ const Value t127341[] = {S37_60257}; call(G.breed_1515, undefined, t127341, uint32_t(1)); }); Value d_60260 = ({ const Value t127342 = S37_60257; ({ const Value t127343[] = {k_60259, o_60258}; invoke(t127342, NM(1068), SITE(86331), t127343, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t127344 = o_60258; ({ const Value t127345[] = {Value(({ Value t127346 = get(S37_60257, NM(7), SITE(86332)); (num(t127346) - num(get(o_60258, NM(152), SITE(86333)))); })), get(S37_60257, NM(146), SITE(86334))}; invoke(t127344, NM(1065), SITE(86335), t127345, uint32_t(2)); }); })});
(void)({ const Value t127347 = TX(87); set(o_60258, NM(151), t127347, SITE(86336)); t127347; });
(void)(co_await Each{({ const Value t127348[] = {S37_60257, d_60260, ({ const Value t127349 = S37_60257; ({ const Value t127350[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t127349, NM(1066), SITE(86337), t127350, uint32_t(3)); }); })}; call(G.sniff_6650, undefined, t127348, uint32_t(3)); })});
(void)({ const double t127351 = (-num(get(d_60260, NM(152), SITE(86338)))); set(d_60260, NM(152), Value(t127351), SITE(86339)); t127351; });
Value p_60261 = (co_await Each{({ const Value t127352[] = {S37_60257, d_60260, Value((truthy(({ const Value t127353 = G.SMALL2_1514; ({ const Value t127354[] = {k_60259}; invoke(t127353, NM(58), SITE(86340), t127354, uint32_t(1)); }); })) ? 0.7 : 1.1))}; call(G.poo_6652, undefined, t127352, uint32_t(3)); })});
(void)({ const Value t127355 = TX(88); set(o_60258, NM(151), t127355, SITE(86341)); t127355; });
if (!truthy((co_await Each{({ const Value t127356[] = {S37_60257, o_60258, p_60261, ({ const Value t127357 = S37_60257; ({ const Value t127358[] = {Value(0.72)}; invoke(t127357, NM(259), SITE(86342), t127358, uint32_t(1)); }); })}; call(G.pickup_6653, undefined, t127356, uint32_t(4)); })}))) {
{
Value w_60262 = ({ const Value t127359 = S37_60257; ({ const Value t127360[] = {({ const Value t127361 = S37_60257; ({ const Value t127362[] = {TX(1012), TX(40), TX(1257)}; invoke(t127361, NM(1066), SITE(86343), t127362, uint32_t(3)); }); }), ({ const Value t127363 = S37_60257; ({ const Value t127364[] = {TX(13), TX(9)}; invoke(t127363, NM(1066), SITE(86344), t127364, uint32_t(2)); }); })}; invoke(t127359, NM(1067), SITE(86345), t127360, uint32_t(2)); }); });
(void)({ const Value t127365 = S37_60257; ({ const Value t127366[] = {({ const Value t127367 = o_60258; invoke(t127367, NM(585), SITE(86346), nullptr, uint32_t(0)); })}; invoke(t127365, NM(348), SITE(86347), t127366, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t127368 = w_60262; ({ const Value t127369[] = {add(get(S37_60257, NM(7), SITE(86348)), Value(1.4)), get(S37_60257, NM(146), SITE(86349))}; invoke(t127368, NM(1065), SITE(86350), t127369, uint32_t(2)); }); })});
(void)({ const Value t127370 = w_60262; ({ const Value t127371[] = {o_60258}; invoke(t127370, NM(130), SITE(86351), t127371, uint32_t(1)); }); });
(void)({ const Value t127372 = S37_60257; ({ const Value t127373[] = {TX(1401), Value((-18.0)), w_60262}; invoke(t127372, NM(1051), SITE(86352), t127373, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t127374 = w_60262; ({ const Value t127375[] = {TX(1273), Value(4.0)}; invoke(t127374, NM(1069), SITE(86353), t127375, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127376 = w_60262; ({ const Value t127377[] = {TX(1103), Value(3.0)}; invoke(t127376, NM(1069), SITE(86354), t127377, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127378 = w_60262; invoke(t127378, NM(585), SITE(86355), nullptr, uint32_t(0)); })});
co_return undefined;
}
}
(void)(co_await Each{({ const Value t127379 = o_60258; ({ const Value t127380[] = {Value((equal(get(o_60258, NM(139), SITE(86356)), TX(13)) ? 1.0 : (-1.0)))}; invoke(t127379, NM(585), SITE(86357), t127380, uint32_t(1)); }); })});
co_return undefined;
}
Value w9340(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9340(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44447
static Sleeper g9346(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_60284 = c[0]; 
Value o_60285 = ({ const Value t127528 = S37_60284; ({ const Value t127529[] = {TX(1025)}; invoke(t127528, NM(1067), SITE(86471), t127529, uint32_t(1)); }); }); Value d_60286 = ({ const Value t127530 = S37_60284; ({ const Value t127531[] = {({ const Value t127532 = S37_60284; ({ const Value t127533[] = {TX(1305), TX(858), TX(1482), TX(1615)}; invoke(t127532, NM(1066), SITE(86472), t127533, uint32_t(4)); }); }), o_60285, made(SHAPE(232), {Value(false)})}; invoke(t127530, NM(1068), SITE(86473), t127531, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t127534 = o_60285; ({ const Value t127535[] = {Value((num(get(S37_60284, NM(7), SITE(86474))) - 2.5)), get(S37_60284, NM(146), SITE(86475))}; invoke(t127534, NM(1065), SITE(86476), t127535, uint32_t(2)); }); })});
(void)({ const double t127536 = 1.0; set(o_60285, NM(152), Value(t127536), SITE(86477)); t127536; });
Value b_60287 = ({ const Value t127537 = S37_60284; ({ const Value t127538[] = {TX(1294), get(o_60285, NM(7), SITE(86478)), get(S37_60284, NM(146), SITE(86479))}; invoke(t127537, NM(688), SITE(86480), t127538, uint32_t(3)); }); });
{ double i_60288 = 0.0;
for (; ({ double t127542 = i_60288; less(Value(t127542), ({ const Value t127540 = S37_60284; ({ const Value t127541[] = {Value(3.0), Value(4.0), Value(6.0)}; invoke(t127540, NM(1066), SITE(86481), t127541, uint32_t(3)); }); }), 0); }); (i_60288 = (i_60288 + 1.0))) {
{
(void)({ const bool t127543 = true; set(b_60287, NM(1096), Value(t127543), SITE(86482)); t127543; });
(void)({ const bool t127544 = true; set(d_60286, NM(1070), Value(t127544), SITE(86483)); t127544; });
(void)(co_await Each{({ const Value t127545 = o_60285; ({ const Value t127546[] = {TX(1284), Value(1.2), made(SHAPE(143), {TX(1294), TX(7001)})}; invoke(t127545, NM(1069), SITE(86484), t127546, uint32_t(3)); }); })});
(void)({ const bool t127547 = false; set(b_60287, NM(1096), Value(t127547), SITE(86485)); t127547; });
Value X_60289 = ({ Value t127550 = get(S37_60284, NM(7), SITE(86486)); add(t127550, ({ const Value t127548 = S37_60284; ({ const Value t127549[] = {Value(1.0), Value(3.0)}; invoke(t127548, NM(153), SITE(86487), t127549, uint32_t(2)); }); })); }); Value x02_60290 = get(o_60285, NM(7), SITE(86488));
(void)({ const Value t127551 = S37_60284; ({ const Value t127552[] = {({ const Value t127553 = Value(function(w9347, "", 0, {x02_60290, X_60289, b_60287}, 0)); call(t127553, undefined, nullptr, uint32_t(0)); })}; invoke(t127551, NM(348), SITE(86489), t127552, uint32_t(1)); }); });
(void)({ const Value t127554 = TX(1103); set(o_60285, NM(151), t127554, SITE(86490)); t127554; });
(void)(co_await Each{({ const Value t127555 = d_60286; ({ const Value t127556[] = {X_60289, Value((num(get(S37_60284, NM(146), SITE(86491))) - 0.05)), made(SHAPE(229), {Value(4.2)})}; invoke(t127555, NM(1065), SITE(86492), t127556, uint32_t(3)); }); })});
if (truthy(({ const Value t127557 = S37_60284; ({ const Value t127558[] = {Value(0.2)}; invoke(t127557, NM(259), SITE(86493), t127558, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t127559[] = {S37_60284, d_60286, Value(2.0)}; call(G.sniff_6650, undefined, t127559, uint32_t(3)); })});
}
}
(void)({ const bool t127560 = true; set(b_60287, NM(1096), Value(t127560), SITE(86494)); t127560; });
(void)(co_await Each{({ const Value t127561 = d_60286; ({ const Value t127562[] = {add(get(o_60285, NM(7), SITE(86495)), Value(0.8)), Value((num(get(S37_60284, NM(146), SITE(86496))) - 0.05)), made(SHAPE(229), {Value(3.0)})}; invoke(t127561, NM(1065), SITE(86497), t127562, uint32_t(3)); }); })});
if (truthy(({ const Value t127563 = S37_60284; ({ const Value t127564[] = {Value(0.4)}; invoke(t127563, NM(259), SITE(86498), t127564, uint32_t(1)); }); }))) {
(void)({ const Value t127565[] = {S37_60284, d_60286, Value((-20.0))}; call(G.bark_1516, undefined, t127565, uint32_t(3)); });
}
(void)(co_await Each{({ const Value t127566 = S37_60284; ({ const Value t127567[] = {Value(0.8)}; invoke(t127566, NM(1004), SITE(86499), t127567, uint32_t(1)); }); })});
}
} }
(void)({ const bool t127568 = true; set(b_60287, NM(1073), Value(t127568), SITE(86500)); t127568; });
(void)({ const bool t127569 = false; set(d_60286, NM(1070), Value(t127569), SITE(86501)); t127569; });
(void)(co_await Each{({ const Value t127570 = o_60285; invoke(t127570, NM(585), SITE(86502), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9346(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9346(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44915
Value w9391(const Call& c) { (void)c;   const Value S37_60389 = c.fn->held_()[0]; const bool walks2_60392 = truthy(c.fn->held_()[1]); const Value to2_60399 = c.fn->held_()[2];  Value b_60409 = c[0]; Value i_60410 = c[1]; 
return ({ const Value t128498 = Value(function(w9392, "", 0, {S37_60389, i_60410, b_60409, Value(walks2_60392), to2_60399}, 0)); call(t128498, undefined, nullptr, uint32_t(0)); });
}
// flap 46103
Value w9448(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value q2_60605 = c.fn->held_()[0];  Value dt_60618 = c[0]; 
(void)({ const Value t129452 = self; const Value t129454 = get(t129452, NM(972), SITE(87884)); const Value t129455 = add(t129454, Value(({ double t129459 = ({ double t129458 = ({ double t129456 = (num(dt_60618) * G.TAU20_1554); (t129456 * num(get(q2_60605, NM(2537), SITE(87885)))); }); (t129458 / Jpow(num(({ const Value t129457 = get(self, NM(87), SITE(87886)); truthy(t129457) ? t129457 : Value(1.0); })), 0.5)); }); (t129459 * (less(get(self, NM(509), SITE(87887)), Value(0.7), 1) ? 1.12 : 0.9)); }))); set(t129452, NM(972), t129455, SITE(87888)); t129455; });
return undefined;
}
// ball 47188
Value w9631(const Call& c) { Globals& G = *now_; (void)c;     Value K_61326 = c[0]; Value a2_61327 = c[1]; Value x_61328 = c[2]; Value y_61329 = c[3]; Value m3_61330 = c[4]; Value t_61331 = c[5]; Value line9_61332 = c[6]; 
return ({ const Value t131138 = ({ const Value t131137[] = {K_61326, a2_61327, x_61328, y_61329, m3_61330, line9_61332}; call(G.pen2_1573, undefined, t131137, uint32_t(6)); }); ({ const Value t131139[] = {Value(0.0), Value(0.11), Value(0.11), ({ const Value t131140[] = {({ const Value t131141 = get(a2_61327, NM(177), SITE(89292)); truthy(t131141) ? t131141 : TX(107); })}; call(t_61331, undefined, t131140, uint32_t(1)); })}; invoke(t131138, NM(267), SITE(89293), t131139, uint32_t(4)); }); });
}
// function 47513
Value w9673(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value st4_61640 = c.fn->held_()[0];  const Value t131748 = listOf(c[0]); Value k2_61656 = element(t131748, 0.0); 
Value K2_61657 = element(G.KIND8_1577, k2_61656);
return Value((((!truthy(({ const Value t131749 = get(self, NM(1314), SITE(89697)); ({ const Value t131750[] = {k2_61656}; invoke(t131749, NM(311), SITE(89698), t131750, uint32_t(1)); }); })) && (truthy(get(K2_61657, NM(1134), SITE(89703))) ? (({ Value t131751 = get(st4_61640, NM(230), SITE(89699)); less(t131751, Value((equal(k2_61656, TX(7088)) ? 1.1 : 0.35)), 0); }) && less(get(st4_61640, NM(141), SITE(89700)), Value(0.1), 0)) : (less(get(st4_61640, NM(230), SITE(89701)), Value(0.5), 0) && less(get(st4_61640, NM(141), SITE(89702)), Value(0.3), 0)))) && ((!equal(k2_61656, TX(1925)) || less(get(st4_61640, NM(314), SITE(89704)), Value(0.25), 1)) || (less(get(st4_61640, NM(1400), SITE(89705)), Value(0.3), 0) && less(get(st4_61640, NM(1400), SITE(89706)), Value(0.05), 1)))) && ((!equal(k2_61656, TX(6628)) && !equal(k2_61656, TX(7089))) || less(get(st4_61640, NM(1400), SITE(89707)), Value(0.55), 1))));
}
// draw 47541
Value w9678(const Call& c) { (void)c;   const Value K_61666 = c.fn->held_()[0]; const Value g_61667 = c.fn->held_()[1];   
return f1754(K_61666, g_61667);
}
// hang 47647
Value w9681(const Call& c) { Globals& G = *now_; (void)c;     Value c2_61685 = c[0]; Value x_61686 = c[1]; Value y_61687 = c[2]; Value m3_61688 = c[3]; Value d_61689 = c[4]; Value o_61690 = c[5]; 
double k_61691 = Jmax(num(m3_61688), 0.55);
(void)({ const Value t131846 = ({ const Value t131843 = o_61690; ({ const Value t131844[] = {({ Value t131845 = G.HUES_1580; element(t131845, double(i32((num(get(o_61690, NM(1135), SITE(89782))) * 5.0)) | i32(0.0))); })}; invoke(t131843, NM(200), SITE(89783), t131844, uint32_t(1)); }); }); set(c2_61685, NM(27), t131846, SITE(89784)); t131846; });
(void)({ const Value t131847 = c2_61685; invoke(t131847, NM(186), SITE(89785), nullptr, uint32_t(0)); });
(void)({ const Value t131848 = c2_61685; ({ const Value t131849[] = {add(x_61686, Value(((num(d_61689) * 2.0) * k_61691))), Value((num(y_61687) - (2.3 * k_61691)))}; invoke(t131848, NM(193), SITE(89786), t131849, uint32_t(2)); }); });
(void)({ const Value t131850 = c2_61685; ({ const Value t131851[] = {Value((num(x_61686) - ((num(d_61689) * 2.6) * k_61691))), Value((num(y_61687) - (3.5 * k_61691)))}; invoke(t131850, NM(192), SITE(89787), t131851, uint32_t(2)); }); });
(void)({ const Value t131852 = c2_61685; ({ const Value t131853[] = {Value((num(x_61686) - ((num(d_61689) * 1.5) * k_61691))), Value((num(y_61687) - (2.3 * k_61691)))}; invoke(t131852, NM(192), SITE(89788), t131853, uint32_t(2)); }); });
(void)({ const Value t131854 = c2_61685; invoke(t131854, NM(191), SITE(89789), nullptr, uint32_t(0)); });
(void)({ const Value t131855 = c2_61685; invoke(t131855, NM(188), SITE(89790), nullptr, uint32_t(0)); });
(void)({ const Value t131856 = get(o_61690, NM(274), SITE(89791)); set(c2_61685, NM(185), t131856, SITE(89792)); t131856; });
(void)({ const double t131857 = 0.7; set(c2_61685, NM(189), Value(t131857), SITE(89793)); t131857; });
(void)({ const Value t131858 = c2_61685; invoke(t131858, NM(186), SITE(89794), nullptr, uint32_t(0)); });
(void)({ const Value t131859 = c2_61685; ({ const Value t131860[] = {add(x_61686, Value(((num(d_61689) * 0.3) * k_61691))), Value((num(y_61687) - (2.4 * k_61691)))}; invoke(t131859, NM(193), SITE(89795), t131860, uint32_t(2)); }); });
(void)({ const Value t131861 = c2_61685; ({ const Value t131862[] = {add(x_61686, Value(((num(d_61689) * 0.5) * k_61691))), Value((num(y_61687) - (0.3 * k_61691)))}; invoke(t131861, NM(192), SITE(89796), t131862, uint32_t(2)); }); });
(void)({ const Value t131863 = c2_61685; ({ const Value t131864[] = {Value((num(x_61686) - ((num(d_61689) * 0.1) * k_61691))), Value((num(y_61687) - (0.2 * k_61691)))}; invoke(t131863, NM(192), SITE(89797), t131864, uint32_t(2)); }); });
(void)({ const Value t131865 = c2_61685; ({ const Value t131866[] = {add(x_61686, Value(((num(d_61689) * 0.1) * k_61691))), Value((num(y_61687) - (2.4 * k_61691)))}; invoke(t131865, NM(192), SITE(89798), t131866, uint32_t(2)); }); });
(void)({ const Value t131867 = c2_61685; invoke(t131867, NM(190), SITE(89799), nullptr, uint32_t(0)); });
(void)({ const double t131868 = Jmax(1.0, (0.32 * k_61691)); set(c2_61685, NM(189), Value(t131868), SITE(89800)); t131868; });
(void)({ const Value t131869 = c2_61685; invoke(t131869, NM(186), SITE(89801), nullptr, uint32_t(0)); });
(void)({ const Value t131870 = c2_61685; ({ const Value t131871[] = {Value((num(x_61686) - ((num(d_61689) * 1.2) * k_61691))), Value((num(y_61687) - (0.55 * k_61691)))}; invoke(t131870, NM(193), SITE(89802), t131871, uint32_t(2)); }); });
(void)({ const Value t131872 = c2_61685; ({ const Value t131873[] = {add(x_61686, Value(((num(d_61689) * 0.5) * k_61691))), Value((num(y_61687) - (0.75 * k_61691)))}; invoke(t131872, NM(192), SITE(89803), t131873, uint32_t(2)); }); });
(void)({ const Value t131874 = c2_61685; invoke(t131874, NM(190), SITE(89804), nullptr, uint32_t(0)); });
return undefined;
}
// hung 49001
Value w9727(const Call& c) { Globals& G = *now_; (void)c;      
return G.hung_1859;
}
// Pen 49021
Value w9742(const Call& c) { Globals& G = *now_; (void)c;      
return G.Pen2_1783;
}
// function 49207
Value w9822(const Call& c) { (void)c;   const double x_61966 = num(c.fn->held_()[0]);  Value t_61985 = c[0]; 
return Value((less(Value(x_61966), get(t_61985, NM(78), SITE(90480)), 1) && less(Value(x_61966), get(t_61985, NM(76), SITE(90481)), 0)));
}
// function 49574
Value w9895(const Call& c) { Globals& G = *now_; (void)c;     Value v_62413 = c[0]; Value i_62414 = c[1]; 
return ({ const Value t133459[] = {Value((num(element(listed({Value(164.0), Value(162.0), Value(158.0)}), i_62414)) / num(v_62413))), Value(0.8), Value(1.5)}; call(G.clamp4_256, undefined, t133459, uint32_t(3)); });
}
// ask 50941
Value w9999(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_63166 = c[0]; Value seen2_63167 = c[1]; Value light5_63168 = c[2]; Value order3_63169 = c[3]; 
(void)({ const Value t134544 = get(self, NM(153), SITE(91073)); set(q2_63166, NM(2958), t134544, SITE(91074)); t134544; });
(void)({ const Value t134545 = light5_63168; set(q2_63166, NM(247), t134545, SITE(91075)); t134545; });
(void)({ const Value t134546 = seen2_63167; set(q2_63166, NM(1246), t134546, SITE(91076)); t134546; });
if (!truthy(get(q2_63166, NM(134), SITE(91077)))) {
{
double v_63172 = ((num(seen2_63167) * num(({ const Value t134547 = order3_63169; !t134547.none() ? t134547 : Value(1.0); }))) + 0.001);
if ((!truthy(get(self, NM(1997), SITE(91078))) && less(Value(v_63172), get(self, NM(2386), SITE(91079)), 1))) {
{
(void)({ const double t134548 = v_63172; set(self, NM(2386), Value(t134548), SITE(91080)); t134548; });
(void)({ const Value t134549 = q2_63166; set(self, NM(2952), t134549, SITE(91081)); t134549; });
}
}
return null;
}
}
double wait_63170 = ({ Value t134550 = get(self, NM(153), SITE(91082)); (num(t134550) - num(get(q2_63166, NM(54), SITE(91083)))); }); Value due2_63171 = (truthy(get(q2_63166, NM(834), SITE(91090))) ? Value(({ double t134554 = (({ Value t134551 = get(q2_63166, NM(153), SITE(91084)); !equal(t134551, get(get(light5_63168, NM(198), SITE(91085)), NM(153), SITE(91086))); }) ? (wait_63170 / 14.0) : 0.0); (t134554 + ({ double t134553 = (({ Value t134552 = get(self, NM(161), SITE(91087)); (num(t134552) - num(get(q2_63166, NM(2959), SITE(91088)))); }) / 2.2); (t134553 * (truthy(get(q2_63166, NM(135), SITE(91089))) ? 1.0 : 0.2)); })); })) : add(Value(1000000.0), seen2_63167));
if (((less(due2_63171, Value(1.0), 1) && less(due2_63171, get(self, NM(1176), SITE(91091)), 1)) && !equal(({ Value t134556; t134556 = ({ const Value t134557 = get(self, NM(2951), SITE(91092)); if (t134557.none()) goto L134555; get(t134557, NM(730), SITE(91093)); }); L134555: t134556; }), q2_63166))) {
{
(void)({ const Value t134558 = due2_63171; set(self, NM(1176), t134558, SITE(91094)); t134558; });
(void)({ const Value t134559 = q2_63166; set(self, NM(96), t134559, SITE(91095)); t134559; });
}
}
return (truthy(({ const Value t134560 = get(q2_63166, NM(834), SITE(91096)); !truthy(t134560) ? t134560 : Value(!truthy(get(q2_63166, NM(1316), SITE(91097)))); })) ? q2_63166 : null);
}
// mmh 51501
Value w10010(const Call& c) { Globals& G = *now_; (void)c;     Value r_63251 = c[0]; 
return Value((60.0 * Jpow(num(({ const Value t134845[] = {r_63251}; call(G.clamp4_256, undefined, t134845, uint32_t(1)); })), 2.6)));
}
// function 52078
Value w10054(const Call& c) { (void)c;   const Value p_63490 = c.fn->held_()[0]; const Value side7_63484 = c.fn->held_()[1]; const Value e_63492 = c.fn->held_()[2]; const Value s2_63483 = c.fn->held_()[3]; const Value y_63491 = c.fn->held_()[4];  Value o2_63493 = c[0]; 
return Value(({ double t135791 = ({ Value t135789 = add(add(side7_63484, e_63492), o2_63493); (num(t135789) - num(get(p_63490, NM(7), SITE(92280)))); }); f1787(p_63490, t135791, ({ Value t135790 = add(s2_63483, y_63491); (num(t135790) - num(get(p_63490, NM(78), SITE(92281)))); }), undefined); }));
}
// function 53047
Value w10133(const Call& c) { (void)c;   const Value time_63836 = c.fn->held_()[0];  Value e_63842 = c[0]; 
return Value((({ double t137080 = (num(time_63836) - num(get(e_63842, NM(1178), SITE(93281)))); less(Value(t137080), get(e_63842, NM(566), SITE(93282)), 0); }) && less(time_63836, get(e_63842, NM(1178), SITE(93283)), 3)));
}
// hitch 53084
Value w10135(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63859 = c[0]; Value out10_63860 = c[1]; 
const Value t137112 = K_63859; needObject(t137112); Value here3_63861 = get(t137112, NM(158), SITE(93324));
if (truthy(({ const bool t137113 = !less(get(here3_63861, NM(2976), SITE(93325)), Value(1.4), 1); t137113 ? Value(t137113) : get(K_63859, NM(446), SITE(93326)); }))) {
return undefined;
}
double G17_63862 = 5200.0; Value S37_63863 = get(get(self, NM(4), SITE(93327)), NM(144), SITE(93328));
{ Box* i_63864 = box(Value(std::floor(((num(get(K_63859, NM(155), SITE(93329))) - 5.0) / G17_63862))));
for (bool t137114 = false;; t137114 = true) { if (t137114) { i_63864 = box(i_63864->v); (i_63864->v = Value((num(i_63864->v) + 1.0)));
 } if (!({ Value t137115 = i_63864->v; less(t137115, Value(std::floor((num(add(get(K_63859, NM(156), SITE(93330)), Value(5.0))) / G17_63862))), 2); })) break;
{
double X_63865 = (num(({ Value t137117 = add(i_63864->v, Value(0.2)); add(t137117, Value((0.6 * num(({ const Value t137116[] = {S37_63863, Value(1340.0), i_63864->v}; call(G.hash_260, undefined, t137116, uint32_t(3)); }))))); })) * G17_63862);
if (((((X_63865 < (num(get(K_63859, NM(155), SITE(93331))) - 3.0)) || less(Value(X_63865), add(get(K_63859, NM(156), SITE(93332)), Value(3.0)), 1)) || less(({ const Value t137118[] = {S37_63863, Value(1341.0), i_63864->v}; call(G.hash_260, undefined, t137118, uint32_t(3)); }), Value(0.75), 1)) || !truthy(({ const Value t137119 = K_63859; ({ const Value t137120[] = {Value(X_63865), Value(40.0)}; invoke(t137119, NM(337), SITE(93333), t137120, uint32_t(2)); }); })))) {
continue;
}
Value z_63866 = add(get(K_63859, NM(1512), SITE(93334)), Value(1.6));
(void)({ const Value t137121 = out10_63860; ({ const Value t137122[] = {listed({z_63866, Value(function(w10136, "", 0, {K_63859, z_63866, here3_63861, Value(X_63865), S37_63863, Value(reinterpret_cast<uint64_t>(i_63864), 0), self}, 2))})}; invoke(t137121, NM(2), SITE(93335), t137122, uint32_t(1)); }); });
}
} }
return undefined;
}
// more 53929
Value w10206(const Call& c) { (void)c;   const Value box10_64532 = c.fn->held_()[0]; const Value f3_64533 = c.fn->held_()[1]; const double E2_64538 = num(c.fn->held_()[2]);  Value z_64553 = c[0]; 
return Value(({ double t138447 = ({ double t138445 = f10202(z_64553, box10_64532, E2_64538, f3_64533); (t138445 * f10203(z_64553, box10_64532, E2_64538, f3_64533)); }); (t138447 / ({ double t138446 = (((num(get(box10_64532, NM(4), SITE(94512))) * num(z_64553)) / num(f3_64533)) + 6.0); (t138446 * (((num(get(box10_64532, NM(209), SITE(94513))) * num(z_64553)) / num(f3_64533)) + 4.0)); })); }));
}
// g 54337
Value w10234(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_64935 = c[0]; Value b_64936 = c[1]; Value c2_64937 = c[2]; Value d_64938 = c[3]; Value s2_64939 = restArgs(c, 4); 
Value q2_64940 = ({ const Value t139012 = get(self, NM(7), SITE(94919)); ({ const Value t139013[] = {a2_64935, b_64936, c2_64937, d_64938}; invoke(t139012, NM(300), SITE(94920), t139013, uint32_t(4)); }); });
(void)({ const Value t139014 = s2_64939; ({ const Value t139015[] = {Value(function(w10235, "", 1, {q2_64940}, 2))}; invoke(t139014, NM(21), SITE(94921), t139015, uint32_t(1)); }); });
return q2_64940;
}
// bottles 54694
Value w10269(const Call& c) { Globals& G = *now_; (void)c;     Value p_65074 = c[0]; 
(void)({ const Value t139388 = p_65074; ({ const Value t139389[] = {Value(0.0), Value(0.32), Value(0.45)}; invoke(t139388, NM(346), SITE(95131), t139389, uint32_t(3)); }); });
for (Walk t139390(listed({listed({Value((-0.13)), Value(1.3), TX(1734)}), listed({Value(0.12), Value(1.12), TX(3907)})})); t139390.next();) { const Value t139391 = listOf(t139390.now()); Value a2_65075 = element(t139391, 0.0); Value h4_65076 = element(t139391, 1.0); Value c2_65077 = element(t139391, 2.0);
{
(void)({ const Value t139392 = p_65074; ({ const Value t139393[] = {Value((num(a2_65075) - 0.105)), Value(0.1), Value(0.21), Value((num(h4_65076) - 0.25)), ({ const Value t139394 = p_65074; ({ const Value t139395[] = {Value((num(a2_65075) - 0.1)), Value(0.0), add(a2_65075, Value(0.1)), Value(0.0), listed({Value(0.0), TX(7193)}), listed({Value(0.35), c2_65077}), listed({Value(1.0), TX(7194)})}; invoke(t139394, NM(271), SITE(95132), t139395, uint32_t(7)); }); }), Value(1.0), Value(0.06)}; invoke(t139392, NM(165), SITE(95133), t139393, uint32_t(7)); }); });
(void)({ const Value t139396 = p_65074; ({ const Value t139397[] = {Value((num(a2_65075) - 0.03)), Value((num(h4_65076) - 0.15)), Value(0.06), Value(0.1), TX(3922)}; invoke(t139396, NM(165), SITE(95134), t139397, uint32_t(5)); }); });
(void)({ const Value t139398 = p_65074; ({ const Value t139399[] = {add(a2_65075, Value(0.05)), Value((num(h4_65076) - 0.08)), Value(0.035), TX(685)}; invoke(t139398, NM(150), SITE(95135), t139399, uint32_t(4)); }); });
}
}
(void)({ const Value t139400 = p_65074; ({ const Value t139401[] = {listed({listed({Value((-0.27)), Value(0.08)}), listed({Value(0.27), Value(0.08)})}), TX(5681), Value(0.04)}; invoke(t139400, NM(290), SITE(95136), t139401, uint32_t(3)); }); });
(void)({ const Value t139402 = p_65074; ({ const Value t139403[] = {Value(0.24), Value(0.1), Value(0.1), TX(552)}; invoke(t139402, NM(150), SITE(95137), t139403, uint32_t(4)); }); });
(void)({ const Value t139404 = p_65074; ({ const Value t139405[] = {listed({listed({Value((-0.26)), Value(0.75)}), listed({Value(0.26), Value(0.75)})}), TX(1735), Value(0.02)}; invoke(t139404, NM(210), SITE(95138), t139405, uint32_t(3)); }); });
(void)({ const Value t139406 = p_65074; ({ const Value t139407[] = {TX(7195), Value(0.0), G.RED7_1790, Value(0.018)}; invoke(t139406, NM(253), SITE(95139), t139407, uint32_t(4)); }); });
(void)({ const Value t139408 = p_65074; ({ const Value t139409[] = {TX(7196), Value(0.0), TX(4059), Value(0.018)}; invoke(t139408, NM(253), SITE(95140), t139409, uint32_t(4)); }); });
return undefined;
}
// basket 54902
Value w10296(const Call& c) { Globals& G = *now_; (void)c;     Value p_65176 = c[0]; Value t139741 = c[1]; if (t139741.undef()) t139741 = Value(object()); Value s2_65177 = t139741; 
(void)({ const Value t139742 = p_65176; ({ const Value t139743[] = {Value(0.37), Value(0.44), Value(0.5)}; invoke(t139742, NM(346), SITE(95319), t139743, uint32_t(3)); }); });
(void)({ const Value t139744 = p_65176; ({ const Value t139745[] = {TX(7262), ({ const Value t139746 = p_65176; ({ const Value t139747[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.16), listed({Value(0.0), TX(7263)}), listed({Value(1.0), TX(7264)})}; invoke(t139746, NM(271), SITE(95320), t139747, uint32_t(6)); }); })}; invoke(t139744, NM(253), SITE(95321), t139745, uint32_t(2)); }); });
{ double n3_65178 = 0.0;
for (; (n3_65178 < 9.0); (n3_65178 = (n3_65178 + 1.0))) {
(void)({ const Value t139749 = p_65176; ({ const Value t139750[] = {listed({listed({Value((0.06 + (n3_65178 * 0.078))), Value(0.01)}), listed({Value((0.09 + (n3_65178 * 0.078))), Value(0.15)})}), TX(7265), Value(0.01)}; invoke(t139749, NM(210), SITE(95322), t139750, uint32_t(3)); }); });
} }
(void)({ const Value t139751 = p_65176; ({ const Value t139752[] = {TX(7266), TX(7267), Value(0.0)}; invoke(t139751, NM(253), SITE(95323), t139752, uint32_t(3)); }); });
if (truthy(get(s2_65177, NM(84), SITE(95324)))) {
{
(void)({ const Value t139753 = p_65176; ({ const Value t139754[] = {listed({listed({Value(0.68), Value(0.1)}), listed({Value(0.68), Value(0.62)})}), G.WOOD3_1786, Value(0.025)}; invoke(t139753, NM(210), SITE(95325), t139754, uint32_t(3)); }); });
(void)({ const Value t139755 = p_65176; ({ const Value t139756[] = {Value(0.68), Value(0.66), Value(function(w10297, "", 1, {}, 2)), Value((M_PI / 4.0))}; invoke(t139755, NM(463), SITE(95326), t139756, uint32_t(4)); }); });
(void)({ const Value t139757 = p_65176; ({ const Value t139758[] = {TX(7268), Value(0.68), Value(0.665), Value(0.085), TX(7269)}; invoke(t139757, NM(160), SITE(95327), t139758, uint32_t(5)); }); });
(void)({ const Value t139759 = p_65176; ({ const Value t139760[] = {TX(3937), Value(0.68), Value(0.575), Value(0.085), TX(7269)}; invoke(t139759, NM(160), SITE(95328), t139760, uint32_t(5)); }); });
}
}
if (truthy(get(s2_65177, NM(412), SITE(95329)))) {
{
(void)({ const Value t139761 = p_65176; ({ const Value t139762[] = {listed({listed({Value(0.68), Value(0.1)}), listed({Value(0.68), Value(0.52)})}), G.WOOD3_1786, Value(0.025)}; invoke(t139761, NM(210), SITE(95330), t139762, uint32_t(3)); }); });
(void)({ const Value t139763 = p_65176; ({ const Value t139764[] = {Value(0.5), Value(0.5), Value(0.33), Value(0.24), TX(7209)}; invoke(t139763, NM(165), SITE(95331), t139764, uint32_t(5)); }); });
(void)({ const Value t139765 = p_65176; ({ const Value t139766[] = {element(get(s2_65177, NM(412), SITE(95332)), 0.0), Value(0.665), Value(0.63), Value(0.055), TX(3768)}; invoke(t139765, NM(160), SITE(95333), t139766, uint32_t(5)); }); });
(void)({ const Value t139767 = p_65176; ({ const Value t139768[] = {element(get(s2_65177, NM(412), SITE(95334)), 1.0), Value(0.665), Value(0.54), Value(0.055), TX(4084)}; invoke(t139767, NM(160), SITE(95335), t139768, uint32_t(5)); }); });
}
}
return undefined;
}
// function 54949
Value w10301(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_65181 = c.fn->held_()[0]; const Value f3_65182 = c.fn->held_()[1]; const Value d_65183 = c.fn->held_()[2]; const Value w_65184 = c.fn->held_()[3];  Value p2_65195 = c[0]; 
return ({ const Value t139813[] = {p2_65195, s2_65181, f3_65182, d_65183, w_65184}; call(G.head2_1834, undefined, t139813, uint32_t(5)); });
}
// piece 56101
Value w10416(const Call& c) { Globals& G = *now_; (void)c;     Value K_65629 = c[0]; Value R5_65630 = c[1]; Value a2_65631 = c[2]; Value b_65632 = c[3]; Value o0_65633 = c[4]; Value o1_65634 = c[5]; 
const Value t140684 = K_65629; needObject(t140684); Value c2_65635 = get(t140684, NM(167), SITE(95961)); Value PX_65636 = get(t140684, NM(328), SITE(95962)); Value PY_65637 = get(t140684, NM(329), SITE(95963)); Value world_65638 = get(t140684, NM(157), SITE(95964)); Value XS_65639 = ({ const Value t140685 = K_65629; ({ const Value t140686[] = {a2_65631, b_65632, get(R5_65630, NM(1339), SITE(95965))}; invoke(t140685, NM(399), SITE(95966), t140686, uint32_t(3)); }); }); double n3_65640 = (num(lengthOf(XS_65639, SITE(95967))) - 1.0);
{ double k_65641 = 0.0;
for (; (k_65641 <= n3_65640); (k_65641 = (k_65641 + 1.0))) {
{
Value X_65642 = element(XS_65639, k_65641); Value z_65643 = ({ double t140689 = G.OURS_265; add(Value(t140689), ({ const Value t140688[] = {X_65642}; call(o0_65633, undefined, t140688, uint32_t(1)); })); });
(void)({ const Value t140690 = c2_65635; const Value t140691 = element(t140690, (truthy(k_65641) ? TX(134) : TX(135))); ({ const Value t140692[] = {({ const Value t140693[] = {X_65642, z_65643}; call(PX_65636, undefined, t140693, uint32_t(2)); }), ({ const Value t140694[] = {({ const Value t140695 = world_65638; ({ const Value t140696[] = {X_65642}; invoke(t140695, NM(42), SITE(95968), t140696, uint32_t(1)); }); }), z_65643}; call(PY_65637, undefined, t140694, uint32_t(2)); })}; call(t140691, t140690, t140692, uint32_t(2)); }); });
}
} }
{ double k_65644 = n3_65640;
for (; (k_65644 >= 0.0); (k_65644 = (k_65644 - 1.0))) {
{
Value X_65645 = element(XS_65639, k_65644); Value z_65646 = ({ double t140699 = G.OURS_265; add(Value(t140699), ({ const Value t140698[] = {X_65645}; call(o1_65634, undefined, t140698, uint32_t(1)); })); });
(void)({ const Value t140700 = c2_65635; ({ const Value t140701[] = {({ const Value t140702[] = {X_65645, z_65646}; call(PX_65636, undefined, t140702, uint32_t(2)); }), ({ const Value t140703[] = {({ const Value t140704 = world_65638; ({ const Value t140705[] = {X_65645}; invoke(t140704, NM(42), SITE(95969), t140705, uint32_t(1)); }); }), z_65646}; call(PY_65637, undefined, t140703, uint32_t(2)); })}; invoke(t140700, NM(192), SITE(95970), t140701, uint32_t(2)); }); });
}
} }
(void)({ const Value t140706 = c2_65635; invoke(t140706, NM(191), SITE(95971), nullptr, uint32_t(0)); });
return undefined;
}
// observatory 63767
Value w10610(const Call& c) { Globals& G = *now_; (void)c;     Value K_66896 = c[0]; Value i_66897 = c[1]; Value T5_66898 = c[2]; 
Value P16_66899 = f140(K_66896, T5_66898, made(SHAPE(850), {({ const Value t143670 = K_66896; ({ const Value t143671[] = {Value(0.8), get(T5_66898, NM(270), SITE(97714))}; invoke(t143670, NM(34), SITE(97715), t143671, uint32_t(2)); }); })}));
(void)({ const Value t143672 = P16_66899; ({ const Value t143673[] = {listed({listed({Value((-30.0)), Value((-8.0))}), listed({Value((-20.0)), Value(2.0)}), listed({Value(26.0), Value(2.0)}), listed({Value(36.0), Value((-8.0))})}), G.GRANITE_2057}; invoke(t143672, NM(280), SITE(97716), t143673, uint32_t(2)); }); });
(void)({ const Value t143674 = P16_66899; ({ const Value t143675[] = {Value((-16.0)), Value(1.0), Value(15.0), Value(8.0), listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t143674, NM(84), SITE(97717), t143675, uint32_t(5)); }); });
(void)({ const Value t143676 = P16_66899; ({ const Value t143677[] = {listed({listed({Value((-17.0)), Value(9.0)}), listed({Value((-8.5)), Value(13.0)}), listed({Value(0.0), Value(9.0)})}), ({ const Value t143678 = P16_66899; ({ const Value t143679[] = {listed({Value(110.0), Value(96.0), Value(88.0)})}; invoke(t143678, NM(284), SITE(97718), t143679, uint32_t(1)); }); })}; invoke(t143676, NM(280), SITE(97719), t143677, uint32_t(2)); }); });
(void)({ const Value t143680 = P16_66899; ({ const Value t143681[] = {Value((-14.0)), Value(3.0), Value(4.0), Value(1.0), Value(3.2), Value(0.0), Value(1.4), Value(2.0), get(i_66897, NM(144), SITE(97720))}; invoke(t143680, NM(289), SITE(97721), t143681, uint32_t(9)); }); });
(void)({ const Value t143682 = P16_66899; ({ const Value t143683[] = {Value(6.0), Value(1.0), Value(12.0), Value(9.0), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t143682, NM(290), SITE(97722), t143683, uint32_t(5)); }); });
Value l_66900 = Value(array());
{ double e_66901 = 0.0;
for (; (e_66901 <= 12.0); (e_66901 = (e_66901 + 1.0))) {
{
double u_66902 = ((M_PI * e_66901) / 12.0);
(void)({ const Value t143685 = l_66900; ({ const Value t143686[] = {listed({Value((12.0 + (std::cos(u_66902) * 6.6))), Value((10.0 + (std::sin(u_66902) * 6.4)))})}; invoke(t143685, NM(2), SITE(97723), t143686, uint32_t(1)); }); });
}
} }
(void)({ const Value t143687 = P16_66899; ({ const Value t143688[] = {l_66900, listed({Value(222.0), Value(224.0), Value(222.0)})}; invoke(t143687, NM(280), SITE(97724), t143688, uint32_t(2)); }); });
(void)({ const Value t143689 = P16_66899; ({ const Value t143690[] = {listed({listed({listed({Value(12.0), Value(10.0)}), listed({Value(12.0), Value(16.4)})}), listed({listed({Value(10.0), Value(10.0)}), listed({Value(10.6), Value(16.2)})})}), get(P16_66899, NM(274), SITE(97725)), Value(0.8)}; invoke(t143689, NM(281), SITE(97726), t143690, uint32_t(3)); }); });
return undefined;
}
// function 64213
Value w10675(const Call& c) { Globals& G = *now_; (void)c;   const Value V5_67157 = c.fn->held_()[0]; const Value soft9_67160 = c.fn->held_()[1]; const Value low9_67158 = c.fn->held_()[2]; const Value more8_67159 = c.fn->held_()[3];  Value X_67161 = c[0]; Value z_67162 = c[1]; Value base10_67163 = c[2]; Value k_67164 = c[3]; Value sd_67165 = c[4]; Value w_67166 = c[5]; 
Value B13_67167 = ({ const Value t144352[] = {w_67166, X_67161}; call(G.shoreAt_2111, undefined, t144352, uint32_t(2)); }); double R5_67168 = (0.5 + (0.5 * num(({ const Value t144353[] = {sd_67165, add(Value(1430.0), k_67164), Value((num(X_67161) / ((num(z_67162) * 0.9) + 400.0)))}; call(G.noise_261, undefined, t144353, uint32_t(3)); })))); Value q2_67169 = ({ const Value t144354[] = {sd_67165, add(Value(1440.0), k_67164), Value((num(X_67161) / ((num(z_67162) * 0.16) + 80.0)))}; call(G.noise_261, undefined, t144354, uint32_t(3)); });
if (less(z_67162, Value(62.0), 0)) {
return Value(({ Value t144356 = add(V5_67157, Value(1.6)); Jmax(num(t144356), ({ double t144355 = (num(base10_67163) - 1.4); (t144355 + (0.3 * num(q2_67169))); })); }));
}
if (less(z_67162, Value(78.0), 0)) {
return Value((less(B13_67167, Value(90.0), 0) ? ({ Value t144357 = add(V5_67157, Value(1.4)); Jmax(num(t144357), (num(base10_67163) - 2.0)); }) : ({ Value t144358 = add(V5_67157, Value(0.9)); Jmax(num(t144358), (num(base10_67163) - 3.4)); })));
}
double L3_67171 = (200.0 * num(({ const Value t144359[] = {z_67162, Value(78.0), Value(110.0)}; call(G.ease_259, undefined, t144359, uint32_t(3)); })));
Value y_67172 = f10676(B13_67167, base10_67163, V5_67157, z_67162, soft9_67160, low9_67158, more8_67159, R5_67168);
if ((L3_67171 > 20.0)) {
{
Value b0_67174 = ({ const Value t144360[] = {w_67166, Value((num(X_67161) - L3_67171))}; call(G.shoreAt_2111, undefined, t144360, uint32_t(2)); }); Value b1_67175 = ({ const Value t144361[] = {w_67166, add(X_67161, Value(L3_67171))}; call(G.shoreAt_2111, undefined, t144361, uint32_t(2)); });
if ((std::fabs((num(b1_67175) - num(b0_67174))) > 60.0)) {
{
(void)(y_67172 = ({ double t144363 = (num(({ Value t144362 = f10676(b0_67174, base10_67163, V5_67157, z_67162, soft9_67160, low9_67158, more8_67159, R5_67168); add(t144362, f10676(b1_67175, base10_67163, V5_67157, z_67162, soft9_67160, low9_67158, more8_67159, R5_67168)); })) / 2.0); add(Value(t144363), y_67172); }));
for (Walk t144364(listed({Value(0.25), Value(0.5), Value(0.75)})); t144364.next();) { Value e_67176 = t144364.now();
(void)(y_67172 = ({ Value t144368 = y_67172; add(t144368, ({ Value t144367 = f10676(({ const Value t144365[] = {w_67166, Value((num(X_67161) - (L3_67171 * num(e_67176))))}; call(G.shoreAt_2111, undefined, t144365, uint32_t(2)); }), base10_67163, V5_67157, z_67162, soft9_67160, low9_67158, more8_67159, R5_67168); add(t144367, f10676(({ const Value t144366[] = {w_67166, add(X_67161, Value((L3_67171 * num(e_67176))))}; call(G.shoreAt_2111, undefined, t144366, uint32_t(2)); }), base10_67163, V5_67157, z_67162, soft9_67160, low9_67158, more8_67159, R5_67168)); })); }));
}
(void)(y_67172 = Value((num(y_67172) / 8.0)));
}
}
}
}
return ({ const Value t144369[] = {Value((num(V5_67157) - 3.0)), ({ Value t144370 = y_67172; add(t144370, Value(((2.0 + (num(z_67162) * 0.003)) * num(q2_67169)))); }), ({ const Value t144371[] = {Value((num(z_67162) - num(B13_67167))), Value(((-12.0) - (num(z_67162) * 0.05))), Value((8.0 + (num(z_67162) * 0.05)))}; call(G.ease_259, undefined, t144371, uint32_t(3)); })}; call(G.mix3_257, undefined, t144369, uint32_t(3)); });
}
// single 64258
Value w10684(const Call& c) { (void)c;     Value f3_67218 = c[0]; 
return Value(function(w10685, "", 3, {f3_67218}, 2));
}
// snow 65357
Value w10809(const Call& c) { (void)c;     Value d_67756 = c[0]; 
return Value((1850.0 + (1400.0 * std::cos(((((num(d_67756) - 212.0) / 365.0) * 2.0) * M_PI)))));
}
// function 66423
Value w10891(const Call& c) { Globals& G = *now_; (void)c;   const Value K_68059 = c.fn->held_()[0]; const Value i_68060 = c.fn->held_()[1]; const Value r_68062 = c.fn->held_()[2];   
return ({ const Value t146118[] = {K_68059, i_68060, Value((-0.6)), Value((num(get(i_68060, NM(146), SITE(99190))) - 5.0)), Value(Jmod(num(get(i_68060, NM(144), SITE(99191))), 97.0)), made(SHAPE(578), {(less(({ const Value t146119[] = {Value(7.0)}; call(r_68062, undefined, t146119, uint32_t(1)); }), Value(0.5), 0) ? TX(86) : TX(88))})}; call(G.people2_2218, undefined, t146118, uint32_t(6)); });
}
// share3 67627
Value w11016(const Call& c) { (void)c;     Value K_68841 = c[0]; Value k_68842 = c[1]; 
return Value(function(w11017, "", 1, {K_68841, k_68842}, 2));
}
// group6 67638
Value w11023(const Call& c) { (void)c;     Value l_68866 = c[0]; 
return ({ const Value t148479 = global(NM(51), SITE(100703)); ({ const Value t148480[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(513), {l_68866})}; invoke(t148479, NM(459), SITE(100704), t148480, uint32_t(2)); }); });
}
// lap 69397
Value w11119(const Call& c) { Globals& G = *now_; (void)c;     Value t_69155 = c[0]; Value v_69156 = c[1]; Value half6_69157 = c[2]; Value R5_69158 = c[3]; 
Value d_69159 = ({ const Value t148923[] = {Value((num(t_69155) * num(v_69156))), Value(({ double t148924 = (4.0 * num(half6_69157)); (t148924 + (G.TAU36_2328 * num(R5_69158))); }))}; call(G.mod_2329, undefined, t148923, uint32_t(2)); });
if (({ Value t148925 = d_69159; less(t148925, Value((2.0 * num(half6_69157))), 0); })) {
return listed({Value((num(d_69159) - num(half6_69157))), Value(0.0), Value(1.0)});
}
(void)(d_69159 = Value(({ Value t148926 = d_69159; (num(t148926) - (2.0 * num(half6_69157))); })));
if (({ Value t148927 = d_69159; less(t148927, Value((M_PI * num(R5_69158))), 0); })) {
{
double a3_69161 = (num(d_69159) / num(R5_69158));
return listed({add(half6_69157, Value((num(R5_69158) * std::sin(a3_69161)))), Value((num(R5_69158) * (1.0 - std::cos(a3_69161)))), Value(std::cos(a3_69161))});
}
}
(void)(d_69159 = Value(({ Value t148928 = d_69159; (num(t148928) - (M_PI * num(R5_69158))); })));
if (({ Value t148929 = d_69159; less(t148929, Value((2.0 * num(half6_69157))), 0); })) {
return listed({Value((num(half6_69157) - num(d_69159))), Value((2.0 * num(R5_69158))), Value((-1.0))});
}
double a2_69160 = (({ Value t148930 = d_69159; (num(t148930) - (2.0 * num(half6_69157))); }) / num(R5_69158));
return listed({Value(({ double t148931 = (-num(half6_69157)); (t148931 - (num(R5_69158) * std::sin(a2_69160))); })), Value((num(R5_69158) * (1.0 + std::cos(a2_69160)))), Value((-std::cos(a2_69160)))});
}
// function 69483
Value w11137(const Call& c) { (void)c;     Value p_69255 = c[0]; 
return element(p_69255, 1.0);
}
// silvercamp 69705
Value w11162(const Call& c) { Globals& G = *now_; (void)c;     Value K_69413 = c[0]; Value i_69414 = c[1]; Value T5_69415 = c[2]; 
Value P16_69416 = ({ const Value t149467[] = {K_69413, T5_69415}; call(G.kit3_2336, undefined, t149467, uint32_t(2)); });
(void)({ const Value t149468 = P16_69416; ({ const Value t149469[] = {listed({listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(4.4)})}), listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(4.4)})}), listed({listed({Value(12.0), Value(0.0)}), listed({Value(12.0), Value(4.4)})})}), get(P16_69416, NM(274), SITE(101243)), Value(1.2)}; invoke(t149468, NM(281), SITE(101244), t149469, uint32_t(3)); }); });
{ double j_69418 = 0.0;
for (; (j_69418 < 2.0); (j_69418 = (j_69418 + 1.0))) {
{ double e_69419 = 0.0;
for (; (e_69419 <= 10.0); (e_69419 = (e_69419 + 1.0))) {
{
double u_69420 = (e_69419 / 10.0); double a2_69421 = (((-20.0) + (j_69418 * 16.0)) + (16.0 * u_69420)); double b_69422 = (4.3 - (1.1 * std::sin((M_PI * u_69420))));
(void)({ const Value t149472 = P16_69416; ({ const Value t149473[] = {Value(a2_69421), Value(b_69422), Value(1.8), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.95), Value(0.5)}; invoke(t149472, NM(292), SITE(101245), t149473, uint32_t(6)); }); });
}
} }
} }
{ double e_69423 = 0.0;
for (; (e_69423 < 3.0); (e_69423 = (e_69423 + 1.0))) {
{
Value a2_69424 = ({ Value t149475 = listed({Value((-19.0)), Value((-4.0)), Value(9.6)}); element(t149475, e_69423); }); Value w_69425 = ({ Value t149476 = listed({Value(7.6), Value(6.4), Value(8.4)}); element(t149476, e_69423); }); Value q2_69426 = listed({Value(198.0), Value(204.0), Value(208.0)});
(void)({ const Value t149477 = P16_69416; ({ const Value t149478[] = {listed({listed({a2_69424, Value(0.6)}), listed({Value((num(a2_69424) - 0.1)), Value(1.8)}), listed({add(a2_69424, Value(0.7)), Value(2.7)}), listed({add(a2_69424, Value(1.8)), Value(2.95)}), listed({Value((num(add(a2_69424, w_69425)) - 1.6)), Value(2.95)}), listed({Value((num(add(a2_69424, w_69425)) - 0.5)), Value(2.6)}), listed({add(a2_69424, w_69425), Value(1.6)}), listed({Value((num(add(a2_69424, w_69425)) - 0.2)), Value(0.6)})}), q2_69426}; invoke(t149477, NM(280), SITE(101246), t149478, uint32_t(2)); }); });
(void)({ const Value t149479 = P16_69416; ({ const Value t149480[] = {listed({listed({add(a2_69424, Value(0.5)), Value(2.4)}), listed({add(a2_69424, Value(1.6)), Value(2.8)}), listed({Value((num(add(a2_69424, w_69425)) - 1.6)), Value(2.8)}), listed({Value((num(add(a2_69424, w_69425)) - 0.7)), Value(2.4)})}), listed({Value(230.0), Value(234.0), Value(236.0)}), Value(false)}; invoke(t149479, NM(280), SITE(101247), t149480, uint32_t(3)); }); });
(void)({ const Value t149481 = P16_69416; ({ const Value t149482[] = {listed({listed({listed({a2_69424, Value(1.1)}), listed({add(a2_69424, w_69425), Value(1.1)})}), listed({listed({add(a2_69424, Value(2.4)), Value(0.6)}), listed({add(a2_69424, Value(2.4)), Value(2.4)})}), listed({listed({add(a2_69424, Value(3.4)), Value(0.6)}), listed({add(a2_69424, Value(3.4)), Value(2.4)})}), listed({listed({add(a2_69424, Value(2.4)), Value(2.4)}), listed({add(a2_69424, Value(3.4)), Value(2.4)})})}), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(0.8)}; invoke(t149481, NM(281), SITE(101248), t149482, uint32_t(3)); }); });
(void)({ const Value t149483 = P16_69416; ({ const Value t149484[] = {add(a2_69424, Value(0.8)), Value(1.4), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.2), Value(0.8), ({ Value t149485 = get(i_69414, NM(144), SITE(101249)); add(t149485, Value(e_69423)); })}; invoke(t149483, NM(289), SITE(101250), t149484, uint32_t(9)); }); });
(void)({ const Value t149486 = P16_69416; ({ const Value t149487[] = {add(a2_69424, Value(4.0)), Value(1.4), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(0.8), add(({ Value t149488 = get(i_69414, NM(144), SITE(101251)); add(t149488, Value(e_69423)); }), Value(5.0))}; invoke(t149486, NM(289), SITE(101252), t149487, uint32_t(9)); }); });
(void)({ const Value t149489 = P16_69416; ({ const Value t149490[] = {add(a2_69424, Value((num(w_69425) * 0.5))), Value(0.4), Value(0.4), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t149489, NM(267), SITE(101253), t149490, uint32_t(4)); }); });
(void)({ const Value t149491 = P16_69416; ({ const Value t149492[] = {listed({listed({listed({add(a2_69424, w_69425), Value(0.7)}), listed({add(add(a2_69424, w_69425), Value(1.3)), Value(0.6)})})}), get(P16_69416, NM(274), SITE(101254)), Value(1.0)}; invoke(t149491, NM(281), SITE(101255), t149492, uint32_t(3)); }); });
}
} }
(void)({ const Value t149493 = P16_69416; ({ const Value t149494[] = {Value(3.8), Value(0.2), Value(0.8), listed({Value(120.0), Value(108.0), Value(98.0)})}; invoke(t149493, NM(267), SITE(101256), t149494, uint32_t(4)); }); });
Value fire4_69417 = ({ const Value t149495 = get(K_69413, NM(198), SITE(101257)); ({ const Value t149496[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t149495, NM(81), SITE(101258), t149496, uint32_t(4)); }); });
if (less(fire4_69417, Value(0.02), 1)) {
{
(void)({ const Value t149497 = P16_69416; ({ const Value t149498[] = {Value(3.8), Value(0.6), Value(5.0), listed({Value(255.0), Value(150.0), Value(70.0)}), Value(0.5)}; invoke(t149497, NM(294), SITE(101259), t149498, uint32_t(5)); }); });
(void)({ const Value t149499 = P16_69416; ({ const Value t149500[] = {listed({listed({Value(3.3), Value(0.3)}), listed({Value(3.6), Value((1.3 + (0.2 * std::sin((num(get(K_69413, NM(161), SITE(101260))) * 7.0)))))}), listed({Value(4.0), Value(0.8)}), listed({Value(4.3), Value((1.1 + (0.2 * std::sin((num(get(K_69413, NM(161), SITE(101261))) * 9.0)))))}), listed({Value(4.4), Value(0.3)})}), ({ const Value t149501 = K_69413; ({ const Value t149502[] = {listed({Value(255.0), Value(176.0), Value(80.0)}), Value((0.9 * num(fire4_69417)))}; invoke(t149501, NM(268), SITE(101262), t149502, uint32_t(2)); }); }), Value(false)}; invoke(t149499, NM(280), SITE(101263), t149500, uint32_t(3)); }); });
}
}
for (Walk t149503(listed({listed({Value(2.2), made(SHAPE(4), {TX(1214), Value(1.0)})}), listed({Value(5.6), made(SHAPE(4), {TX(1214), Value((-1.0))})})})); t149503.next();) { const Value t149504 = listOf(t149503.now()); Value d_69427 = element(t149504, 0.0); Value o_69428 = element(t149504, 1.0);
if (less(get(get(K_69413, NM(158), SITE(101264)), NM(141), SITE(101265)), Value(0.2), 0)) {
{
(void)({ const Value t149505[] = {K_69413, add(get(i_69414, NM(78), SITE(101266)), d_69427), Value((num(get(i_69414, NM(146), SITE(101267))) - 1.0)), get(o_69428, NM(152), SITE(101268)), get(i_69414, NM(144), SITE(101269))}; call(G.chair_2356, undefined, t149505, uint32_t(5)); });
(void)({ const Value t149506 = K_69413; ({ const Value t149507[] = {add(get(i_69414, NM(78), SITE(101270)), d_69427), Value((num(get(i_69414, NM(146), SITE(101271))) - 1.0)), ({ Obj* t149508 = object(2); copyInto(t149508, ({ const Value t149509 = K_69413; ({ const Value t149510[] = {Value(double(i32(num(({ Value t149511 = get(i_69414, NM(144), SITE(101272)); add(t149511, Value((num(d_69427) * 3.0))); }))) | i32(0.0)))}; invoke(t149509, NM(384), SITE(101273), t149510, uint32_t(1)); }); })); copyInto(t149508, o_69428); Value{t149508}; })}; invoke(t149506, NM(164), SITE(101274), t149507, uint32_t(3)); }); });
}
}
}
(void)({ const Value t149512[] = {K_69413, i_69414, Value((num(get(i_69414, NM(146), SITE(101275))) - 1.0)), listed({listed({Value((-12.0)), TX(2055), element(G.PAINT_2346, 1.0)}), listed({Value(20.0), TX(2148), element(G.PAINT_2346, 5.0), Value((-1.0))})})}; call(G.cars2_2343, undefined, t149512, uint32_t(4)); });
return undefined;
}
// function 73238
Value w11501(const Call& c) { (void)c;     Value q2_71431 = c[0]; 
return Value(!truthy(({ const Value t154830 = listed({TX(7775), TX(7884), TX(1912)}); ({ const Value t154831[] = {element(q2_71431, 0.0)}; invoke(t154830, NM(311), SITE(104582), t154831, uint32_t(1)); }); })));
}
// camel 73566
Value w11523(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71549 = c[0]; 
Value L3_71551 = Value(array()); Value W9_71552 = listed({({ const Value t154958[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.3), Value(0.05), Value(0.04)}; call(G.stick2_2413, undefined, t154958, uint32_t(6)); })}); double n3_71553 = 5.0;
{ double i_71555 = 0.0;
for (; (i_71555 < n3_71553); (i_71555 = (i_71555 + 1.0))) {
{
double u_71556 = (((i_71555 / (n3_71553 - 1.0)) * 2.0) - 1.0); double x_71557 = (u_71556 * 0.56); double y_71558 = ((0.66 + (0.16 * (1.0 - (u_71556 * u_71556)))) + (0.06 * num(f11524((4.0 + i_71555), s2_71549))));
(void)({ const Value t154960 = W9_71552; ({ const Value t154961[] = {({ const Value t154962[] = {Value(0.05), Value(0.28), Value((x_71557 * 0.5)), Value((y_71558 - 0.2)), Value(0.032), Value(0.02)}; call(G.stick2_2413, undefined, t154962, uint32_t(6)); }), ({ const Value t154963[] = {Value((x_71557 * 0.5)), Value((y_71558 - 0.2)), Value(x_71557), Value(y_71558), Value(0.02), Value(0.008)}; call(G.stick2_2413, undefined, t154963, uint32_t(6)); })}; invoke(t154960, NM(2), SITE(104615), t154961, uint32_t(2)); }); });
(void)({ const Value t154964 = L3_71551; ({ const Value t154965[] = {({ const Value t154966[] = {Value(({ double t154967 = (num(s2_71549) * 9.0); (t154967 + i_71555); })), Value(x_71557), Value((y_71558 - 0.04)), Value((0.25 + (0.06 * num(f11524((20.0 + i_71555), s2_71549))))), Value((0.2 + (0.06 * num(f11524((30.0 + i_71555), s2_71549)))))}; call(G.cushion_2415, undefined, t154966, uint32_t(5)); })}; invoke(t154964, NM(2), SITE(104616), t154965, uint32_t(1)); }); });
}
} }
return ({ const Value t154968[] = {({ const Value t154969[] = {L3_71551, W9_71552}; call(G.many2_2412, undefined, t154969, uint32_t(2)); }), G.flat4_2417}; call(G.far3_2416, undefined, t154968, uint32_t(2)); });
}
// h4 73567
Value f11524(double n4_71554, Value s2_71549) { Globals& G = *now_; 
return ({ const Value t154970[] = {s2_71549, Value(n4_71554)}; call(G.hash_260, undefined, t154970, uint32_t(2)); });
}
// can2 74004
Value w11590(const Call& c) { (void)c;     Value P16_71787 = c[0]; Value col_71788 = c[1]; Value up6_71789 = c[2]; 
return ({ const Value t155294 = P16_71787; ({ const Value t155295[] = {listed({listed({Value((-0.15)), up6_71789}), listed({Value((-0.15)), add(up6_71789, Value(0.36))}), listed({Value((-0.05)), add(up6_71789, Value(0.42))}), listed({Value(0.13), add(up6_71789, Value(0.42))}), listed({Value(0.16), add(up6_71789, Value(0.34))}), listed({Value(0.16), up6_71789})}), col_71788}; invoke(t155294, NM(280), SITE(104719), t155295, uint32_t(2)); }); });
}
// zebras 74042
Value w11598(const Call& c) { Globals& G = *now_; (void)c;     Value K_71833 = c[0]; Value q2_71834 = c[1]; Value T5_71835 = c[2]; 
(void)f2759(K_71833, q2_71834, T5_71835, TX(1689), ({ const Value t155339[] = {T5_71835, Value(1.0), Value(4.0), Value(8.0)}; call(G.some_2456, undefined, t155339, uint32_t(4)); }), 24.0, undefined);
return undefined;
}
// maizewomen 74265
Value w11650(const Call& c) { Globals& G = *now_; (void)c;     Value K_72050 = c[0]; Value q2_72051 = c[1]; Value T5_72052 = c[2]; 
{ double j_72053 = 0.0;
for (; (j_72053 < 3.0); (j_72053 = (j_72053 + 1.0))) {
{
double X_72054 = ({ double t155796 = (num(get(q2_72051, NM(78), SITE(105024))) - 3.0); (t155796 + (j_72053 * 3.0)); });
(void)({ Value t155798 = get(q2_72051, NM(146), SITE(105025)); Value t155799 = ({ Value t155797 = get(q2_72051, NM(148), SITE(105026)); add(t155797, Value(j_72053)); }); f2762(K_72050, Value(X_72054), t155798, t155799, made(SHAPE(4), {TX(968), Value((truthy(double(i32(j_72053) & i32(1.0))) ? (-1.0) : 1.0))})); });
Value P16_72055 = ({ const Value t155800[] = {K_72050, Value(X_72054), get(q2_72051, NM(146), SITE(105027)), get(T5_72052, NM(274), SITE(105028)), Value((truthy(double(i32(j_72053) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.spot_2449, undefined, t155800, uint32_t(5)); }); double a2_72056 = (std::sin(({ double t155801 = (num(get(K_72050, NM(161), SITE(105029))) * 2.2); (t155801 + (j_72053 * 2.0)); })) * 0.5);
(void)({ const Value t155802 = P16_72055; ({ const Value t155803[] = {listed({listed({listed({Value(0.3), Value(1.1)}), listed({Value(0.95), Value((0.7 + (a2_72056 * 0.6)))})})}), ({ const Value t155804 = T5_72052; ({ const Value t155805[] = {listed({Value(132.0), Value(100.0), Value(74.0)})}; invoke(t155804, NM(188), SITE(105030), t155805, uint32_t(1)); }); }), Value(Jmax(1.2, (0.06 * num(get(P16_72055, NM(270), SITE(105031))))))}; invoke(t155802, NM(281), SITE(105032), t155803, uint32_t(3)); }); });
(void)({ const Value t155806 = P16_72055; ({ const Value t155807[] = {listed({listed({listed({Value(0.95), Value((0.7 + (a2_72056 * 0.6)))}), listed({Value(0.82), Value((0.56 + (a2_72056 * 0.6)))})})}), ({ const Value t155808 = T5_72052; ({ const Value t155809[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; invoke(t155808, NM(188), SITE(105033), t155809, uint32_t(1)); }); }), Value(2.0)}; invoke(t155806, NM(281), SITE(105034), t155807, uint32_t(3)); }); });
}
} }
(void)({ Value t155810 = add(get(q2_72051, NM(78), SITE(105035)), Value(8.0)); Value t155811 = get(q2_72051, NM(146), SITE(105036)); f2758(K_72050, TX(8135), t155810, t155811, Value(2.0), Value(1.0), Value(function(w11651, "", 1, {T5_72052}, 2)), undefined, undefined); });
(void)({ double t155812 = (num(get(q2_72051, NM(78), SITE(105037))) - 8.0); Value t155813 = get(q2_72051, NM(146), SITE(105038)); f2758(K_72050, TX(8135), Value(t155812), t155813, Value(1.9), Value(2.0), Value(function(w11652, "", 1, {T5_72052}, 2)), undefined, undefined); });
return undefined;
}
// flatWater 74654
Value w11698(const Call& c) { Globals& G = *now_; (void)c;     Value K_72308 = c[0]; Value i_72309 = c[1]; Value a2_72310 = c[2]; Value b_72311 = c[3]; Value z0_72312 = c[4]; Value z1_72313 = c[5]; Value y_72314 = c[6]; Value t156601 = c[7]; if (t156601.undef()) t156601 = Value(0.92); Value al_72315 = t156601; 
const Value t156602 = K_72308; needObject(t156602); Value c2_72316 = get(t156602, NM(167), SITE(105546)); Value L3_72317 = get(t156602, NM(198), SITE(105547)); Value PX_72318 = get(t156602, NM(328), SITE(105548)); Value PY_72319 = get(t156602, NM(329), SITE(105549)); Value h4_72320 = ({ const Value t156605 = y_72314; !t156605.none() ? t156605 : ({ const Value t156603 = get(K_72308, NM(79), SITE(105550)); ({ const Value t156604[] = {get(i_72309, NM(78), SITE(105551)), get(i_72309, NM(146), SITE(105552))}; invoke(t156603, NM(54), SITE(105553), t156604, uint32_t(2)); }); }); });
(void)({ const Value t156606 = c2_72316; invoke(t156606, NM(186), SITE(105554), nullptr, uint32_t(0)); });
{ double e_72321 = 0.0;
for (; (e_72321 <= 14.0); (e_72321 = (e_72321 + 1.0))) {
(void)({ const Value t156608 = c2_72316; ({ const Value t156609[] = {({ const Value t156610[] = {({ Value t156612 = get(i_72309, NM(78), SITE(105555)); add(t156612, ({ const Value t156611[] = {a2_72310, b_72311, Value((e_72321 / 14.0))}; call(G.mix3_257, undefined, t156611, uint32_t(3)); })); }), ({ const Value t156613[] = {Value((num(add(z0_72312, z1_72313)) / 2.0)), z1_72313, Value(std::sin(((e_72321 / 14.0) * M_PI)))}; call(G.mix3_257, undefined, t156613, uint32_t(3)); })}; call(PX_72318, undefined, t156610, uint32_t(2)); }), ({ const Value t156614[] = {h4_72320, ({ const Value t156615[] = {Value((num(add(z0_72312, z1_72313)) / 2.0)), z1_72313, Value(std::sin(((e_72321 / 14.0) * M_PI)))}; call(G.mix3_257, undefined, t156615, uint32_t(3)); })}; call(PY_72319, undefined, t156614, uint32_t(2)); })}; invoke(t156608, NM(192), SITE(105556), t156609, uint32_t(2)); }); });
} }
{ double e_72322 = 14.0;
for (; (e_72322 >= 0.0); (e_72322 = (e_72322 - 1.0))) {
{
Value z_72323 = ({ const Value t156617[] = {Value((num(add(z0_72312, z1_72313)) / 2.0)), z0_72312, Value(std::sin(((e_72322 / 14.0) * M_PI)))}; call(G.mix3_257, undefined, t156617, uint32_t(3)); });
(void)({ const Value t156618 = c2_72316; ({ const Value t156619[] = {({ const Value t156620[] = {({ Value t156622 = get(i_72309, NM(78), SITE(105557)); add(t156622, ({ const Value t156621[] = {a2_72310, b_72311, Value((e_72322 / 14.0))}; call(G.mix3_257, undefined, t156621, uint32_t(3)); })); }), z_72323}; call(PX_72318, undefined, t156620, uint32_t(2)); }), ({ const Value t156623[] = {h4_72320, z_72323}; call(PY_72319, undefined, t156623, uint32_t(2)); })}; invoke(t156618, NM(192), SITE(105558), t156619, uint32_t(2)); }); });
}
} }
(void)({ const Value t156624 = c2_72316; invoke(t156624, NM(191), SITE(105559), nullptr, uint32_t(0)); });
(void)({ const Value t156629 = ({ const Value t156625 = K_72308; ({ const Value t156626[] = {({ const Value t156627 = K_72308; ({ const Value t156628[] = {get(L3_72317, NM(308), SITE(105560)), get(L3_72317, NM(13), SITE(105561)), Value(0.42)}; invoke(t156627, NM(269), SITE(105562), t156628, uint32_t(3)); }); }), al_72315}; invoke(t156625, NM(268), SITE(105563), t156626, uint32_t(2)); }); }); set(c2_72316, NM(27), t156629, SITE(105564)); t156629; });
(void)({ const Value t156630 = c2_72316; invoke(t156630, NM(188), SITE(105565), nullptr, uint32_t(0)); });
return undefined;
}
// camping 75030
Value w11745(const Call& c) { Globals& G = *now_; (void)c;     Value K_72558 = c[0]; Value i_72559 = c[1]; Value T5_72560 = c[2]; 
if (truthy(({ const Value t157457[] = {K_72558, i_72559, Value((-14.0)), Value(16.0)}; call(G.wide2_2476, undefined, t157457, uint32_t(4)); }))) {
(void)({ Value t157458 = get(i_72559, NM(78), SITE(106165)); Value t157459 = get(i_72559, NM(146), SITE(106166)); Value t157460 = get(i_72559, NM(144), SITE(106167)); f2770(K_72558, t157458, t157459, t157460, made(SHAPE(1821), {get(T5_72560, NM(275), SITE(106168)), get(T5_72560, NM(49), SITE(106169))})); });
}
return undefined;
}
// P26 76550
Value w11889(const Call& c) { (void)c;     Value t_73167 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(402)))), TX(0)) ? t_73167 : ({ const Value t159357[] = {t_73167}; construct(global(NM(402), SITE(107345)), t159357, uint32_t(1)); }));
}
// stick3 76684
Value w11915(const Call& c) { (void)c;     Value x02_73269 = c[0]; Value y02_73270 = c[1]; Value x12_73271 = c[2]; Value y12_73272 = c[3]; Value w0_73273 = c[4]; Value t159554 = c[5]; if (t159554.undef()) t159554 = w0_73273; Value w1_73274 = t159554; 
double d_73275 = ({ const double t159556 = ({ double t159555 = (num(x12_73271) - num(x02_73269)); Jhypot(t159555, (num(y12_73272) - num(y02_73270))); }); truthy(t159556) ? t159556 : 1.0; }); double a2_73276 = ((-(num(y12_73272) - num(y02_73270))) / d_73275); double b_73277 = ((num(x12_73271) - num(x02_73269)) / d_73275);
return listed({listed({add(x02_73269, Value((a2_73276 * num(w0_73273)))), add(y02_73270, Value((b_73277 * num(w0_73273))))}), listed({add(x12_73271, Value((a2_73276 * num(w1_73274)))), add(y12_73272, Value((b_73277 * num(w1_73274))))}), listed({Value((num(x12_73271) - (a2_73276 * num(w1_73274)))), Value((num(y12_73272) - (b_73277 * num(w1_73274))))}), listed({Value((num(x02_73269) - (a2_73276 * num(w0_73273)))), Value((num(y02_73270) - (b_73277 * num(w0_73273))))})});
}
// rear 78274
Value w12019(const Call& c) { Globals& G = *now_; (void)c;     Value P16_74060 = c[0]; Value k_74061 = c[1]; Value f3_74062 = c[2]; 
Value h4_74063 = ({ Value t161663 = G.BIKES_2591; element(t161663, Jmod(num(k_74061), 7.0)); }); Value q2_74064 = ({ const Value t161664 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t161665[] = {Value(function(w12020, "", 1, {h4_74063}, 2))}; invoke(t161664, NM(16), SITE(108735), t161665, uint32_t(1)); }); }); double g_74065 = ((Jmod((num(k_74061) * 7.0), 5.0) - 2.0) * 0.01);
(void)({ const Value t161666 = P16_74060; ({ const Value t161667[] = {Value((-0.055)), Value(0.0), Value(0.11), Value(0.56), ({ const Value t161668[] = {listed({Value(38.0), Value(38.0), Value(40.0)})}; call(f3_74062, undefined, t161668, uint32_t(1)); })}; invoke(t161666, NM(84), SITE(108736), t161667, uint32_t(5)); }); });
(void)({ const Value t161669 = P16_74060; ({ const Value t161670[] = {listed({listed({listed({Value(((-0.3) + g_74065)), Value(1.03)}), listed({Value((0.32 + g_74065)), Value(1.03)})}), listed({listed({Value((-0.24)), Value(1.03)}), listed({Value((-0.3)), Value(1.24)})}), listed({listed({Value(0.24), Value(1.03)}), listed({Value(0.3), Value(1.24)})}), listed({listed({Value(0.06), Value(0.3)}), listed({Value(0.3), Value(0.0)})})}), ({ const Value t161671[] = {listed({Value(58.0), Value(58.0), Value(62.0)})}; call(f3_74062, undefined, t161671, uint32_t(1)); }), Value(Jmax(1.1, (0.05 * num(get(P16_74060, NM(270), SITE(108737))))))}; invoke(t161669, NM(281), SITE(108738), t161670, uint32_t(3)); }); });
for (Walk t161672(listed({Value((-1.0)), Value(1.0)})); t161672.next();) { Value d_74067 = t161672.now();
(void)({ const Value t161673 = P16_74060; ({ const Value t161674[] = {Value(((num(d_74067) * 0.3) - 0.07)), Value(1.2), Value(0.14), Value(0.1), ({ const Value t161675[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(f3_74062, undefined, t161675, uint32_t(1)); })}; invoke(t161673, NM(84), SITE(108739), t161674, uint32_t(5)); }); });
}
(void)({ const Value t161676 = P16_74060; ({ const Value t161677[] = {listed({listed({Value((-0.12)), Value(0.92)}), listed({Value((-0.1)), Value(1.12)}), listed({Value(0.1), Value(1.12)}), listed({Value(0.12), Value(0.92)})}), ({ const Value t161678[] = {q2_74064}; call(f3_74062, undefined, t161678, uint32_t(1)); })}; invoke(t161676, NM(280), SITE(108740), t161677, uint32_t(2)); }); });
(void)({ const Value t161679 = P16_74060; ({ const Value t161680[] = {listed({listed({Value((-0.13)), Value(0.42)}), listed({Value((-0.17)), Value(0.7)}), listed({Value((-0.13)), Value(0.8)}), listed({Value(0.13), Value(0.8)}), listed({Value(0.17), Value(0.7)}), listed({Value(0.13), Value(0.42)})}), ({ const Value t161681[] = {q2_74064}; call(f3_74062, undefined, t161681, uint32_t(1)); })}; invoke(t161679, NM(280), SITE(108741), t161680, uint32_t(2)); }); });
(void)({ const Value t161682 = P16_74060; ({ const Value t161683[] = {listed({listed({Value((-0.13)), Value(0.78)}), listed({Value((-0.11)), Value(0.86)}), listed({Value(0.11), Value(0.86)}), listed({Value(0.13), Value(0.78)})}), ({ const Value t161684[] = {listed({Value(48.0), Value(46.0), Value(48.0)})}; call(f3_74062, undefined, t161684, uint32_t(1)); })}; invoke(t161682, NM(280), SITE(108742), t161683, uint32_t(2)); }); });
(void)({ const Value t161685 = P16_74060; ({ const Value t161686[] = {Value((-0.07)), Value(0.62), Value(0.14), Value(0.08), ({ const Value t161687[] = {listed({Value(176.0), Value(48.0), Value(44.0)})}; call(f3_74062, undefined, t161687, uint32_t(1)); }), Value(false)}; invoke(t161685, NM(84), SITE(108743), t161686, uint32_t(6)); }); });
(void)({ const Value t161688 = P16_74060; ({ const Value t161689[] = {Value((-0.095)), Value(0.4), Value(0.19), Value(0.15), ({ const Value t161690[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; call(f3_74062, undefined, t161690, uint32_t(1)); })}; invoke(t161688, NM(84), SITE(108744), t161689, uint32_t(5)); }); });
(void)({ const Value t161691 = P16_74060; ({ const Value t161692[] = {Value(0.09), Value(0.22), Value(0.09), Value(0.16), ({ const Value t161693[] = {listed({Value(120.0), Value(122.0), Value(126.0)})}; call(f3_74062, undefined, t161693, uint32_t(1)); })}; invoke(t161691, NM(84), SITE(108745), t161692, uint32_t(5)); }); });
return undefined;
}
// ducks 78511
Value w12040(const Call& c) { Globals& G = *now_; (void)c;     Value K_74252 = c[0]; Value q2_74253 = c[1]; Value T5_74254 = c[2]; 
double n3_74255 = 22.0; double u_74256 = (Jmod(({ double t162208 = (num(get(K_74252, NM(161), SITE(109106))) * 0.35); (t162208 + (30.0 * num(({ const Value t162206 = T5_74254; ({ const Value t162207[] = {Value(2.0)}; invoke(t162206, NM(165), SITE(109107), t162207, uint32_t(1)); }); })))); }), 30.0) - 15.0); double dir_74257 = (less(({ const Value t162209 = T5_74254; ({ const Value t162210[] = {Value(1.0)}; invoke(t162209, NM(165), SITE(109108), t162210, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value X_74258 = add(get(q2_74253, NM(78), SITE(109109)), Value((dir_74257 * (u_74256 - 7.0)))); const Value t162212 = listOf(({ const Value t162211[] = {K_74252, X_74258, get(q2_74253, NM(146), SITE(109110))}; call(G.foot4_2579, undefined, t162211, uint32_t(3)); })); Value x_74259 = element(t162212, 0.0); Value y_74260 = element(t162212, 1.0); Value m3_74261 = element(t162212, 2.0);
{ double j_74262 = 0.0;
for (; (j_74262 < n3_74255); (j_74262 = (j_74262 + 1.0))) {
(void)({ const Value t162214 = K_74252; ({ const Value t162215[] = {TX(1379), ({ Value t162218 = get(q2_74253, NM(78), SITE(109111)); add(t162218, Value((dir_74257 * (u_74256 + ((num(({ const Value t162216 = T5_74254; ({ const Value t162217[] = {Value((3.0 + j_74262))}; invoke(t162216, NM(165), SITE(109112), t162217, uint32_t(1)); }); })) - 0.5) * 9.0))))); }), Value(({ Value t162220 = get(q2_74253, NM(146), SITE(109113)); (num(t162220) - (1.6 * num(({ const Value t162219[] = {get(q2_74253, NM(148), SITE(109114)), Value(j_74262), Value(7.0)}; call(G.hash_260, undefined, t162219, uint32_t(3)); })))); })), made(SHAPE(1672), {Value(dir_74257), Value(({ double t162221 = (num(get(K_74252, NM(161), SITE(109115))) * 7.0); (t162221 + (j_74262 * 1.7)); })), (truthy(Jmod(j_74262, 4.0)) ? TX(8233) : TX(8234))})}; invoke(t162214, NM(1090), SITE(109116), t162215, uint32_t(4)); }); });
} }
(void)({ const Value t162222[] = {K_74252, X_74258, get(q2_74253, NM(146), SITE(109117)), get(q2_74253, NM(148), SITE(109118)), made(SHAPE(1841), {Value((num(get(K_74252, NM(161), SITE(109119))) * 2.6)), Value(dir_74257), Value(0.85)})}; call(G.farmer_2581, undefined, t162222, uint32_t(5)); });
(void)({ const Value t162224 = ({ const Value t162223[] = {K_74252, x_74259, y_74260, m3_74261, get(T5_74254, NM(274), SITE(109120)), Value(dir_74257)}; call(G.pen5_2532, undefined, t162223, uint32_t(6)); }); ({ const Value t162225[] = {listed({listed({listed({Value(0.2), Value(1.0)}), listed({Value(3.4), Value((2.4 + (0.1 * std::sin((num(get(K_74252, NM(161), SITE(109121))) * 2.0)))))})})}), get(T5_74254, NM(274), SITE(109122)), Value(1.0)}; invoke(t162224, NM(281), SITE(109123), t162225, uint32_t(3)); }); });
return undefined;
}
// nightmarket 80508
Value w12157(const Call& c) { Globals& G = *now_; (void)c;     Value K_75133 = c[0]; Value i_75134 = c[1]; Value T5_75135 = c[2]; 
const Value t164752 = T5_75135; needObject(t164752); Value r_75136 = get(t164752, NM(165), SITE(110694)); Value P16_75137 = ({ const Value t164753[] = {K_75133, i_75134, T5_75135}; call(G.PT_2610, undefined, t164753, uint32_t(3)); }); const Value t164754 = K_75133; needObject(t164754); Value L3_75138 = get(t164754, NM(198), SITE(110695)); Value c2_75139 = get(t164754, NM(167), SITE(110696)); Value time_75140 = get(t164754, NM(161), SITE(110697)); double t_75141 = Jmod((Jmod(num(get(get(K_75133, NM(159), SITE(110698)), NM(160), SITE(110699))), 24.0) + 24.0), 24.0); Value open11_75142 = ({ Value t164757 = ({ const Value t164755[] = {Value(t_75141), Value(16.2), Value(17.6)}; call(G.ease_259, undefined, t164755, uint32_t(3)); }); add(t164757, Value(((1.0 - num(({ const Value t164756[] = {Value(t_75141), Value(1.0), Value(2.4)}; call(G.ease_259, undefined, t164756, uint32_t(3)); }))) * ((t_75141 < 12.0) ? 1.0 : 0.0)))); }); Value q2_75143 = listed({listed({Value(206.0), Value(70.0), Value(58.0)}), listed({Value(70.0), Value(122.0), Value(176.0)}), listed({Value(226.0), Value(180.0), Value(76.0)}), listed({Value(92.0), Value(150.0), Value(104.0)}), listed({Value(222.0), Value(214.0), Value(198.0)})});
{ double y_75144 = 2.0;
for (; (y_75144 >= 0.0); (y_75144 = (y_75144 - 1.0))) {
{ double e_75145 = 0.0;
for (; (e_75145 < 11.0); (e_75145 = (e_75145 + 1.0))) {
{
double a2_75146 = ({ double t164760 = ((-24.0) + (e_75145 * 4.4)); (t164760 + (double(i32(y_75144) & i32(1.0)) * 2.2)); }); double b_75147 = (y_75144 * 0.5);
(void)({ const Value t164761 = P16_75137; ({ const Value t164762[] = {listed({listed({Value(a2_75146), Value((b_75147 + 2.1))}), listed({Value((a2_75146 + 2.0)), Value((b_75147 + 3.3))}), listed({Value((a2_75146 + 4.0)), Value((b_75147 + 2.1))})}), ({ const Value t164763 = T5_75135; ({ const Value t164764[] = {element(q2_75143, Jmod(num(({ double t164766 = ({ double t164765 = (e_75145 * 3.0); (t164765 + y_75144); }); add(Value(t164766), get(i_75134, NM(144), SITE(110700))); })), 5.0))}; invoke(t164763, NM(275), SITE(110701), t164764, uint32_t(1)); }); })}; invoke(t164761, NM(280), SITE(110702), t164762, uint32_t(2)); }); });
(void)({ const Value t164767 = P16_75137; ({ const Value t164768[] = {listed({listed({listed({Value((a2_75146 + 0.1)), Value(b_75147)}), listed({Value((a2_75146 + 0.1)), Value((b_75147 + 2.1))})}), listed({listed({Value((a2_75146 + 3.9)), Value(b_75147)}), listed({Value((a2_75146 + 3.9)), Value((b_75147 + 2.1))})})}), ({ const Value t164769 = T5_75135; ({ const Value t164770[] = {listed({Value(190.0), Value(188.0), Value(180.0)})}; invoke(t164769, NM(275), SITE(110703), t164770, uint32_t(1)); }); }), Value(Jmax(1.0, (0.09 * num(get(T5_75135, NM(270), SITE(110704))))))}; invoke(t164767, NM(281), SITE(110705), t164768, uint32_t(3)); }); });
if ((y_75144 == 0.0)) {
{
(void)({ const Value t164771 = P16_75137; ({ const Value t164772[] = {Value((a2_75146 + 0.4)), Value(0.0), Value(3.2), Value(0.95), ({ const Value t164773 = T5_75135; ({ const Value t164774[] = {listed({Value(176.0), Value(150.0), Value(116.0)})}; invoke(t164773, NM(275), SITE(110706), t164774, uint32_t(1)); }); })}; invoke(t164771, NM(84), SITE(110707), t164772, uint32_t(5)); }); });
if (less(open11_75142, Value(0.5), 1)) {
{ double k_75148 = 0.0;
for (; (k_75148 < 6.0); (k_75148 = (k_75148 + 1.0))) {
(void)({ const Value t164776 = P16_75137; ({ const Value t164777[] = {Value(((a2_75146 + 0.7) + (k_75148 * 0.5))), Value(1.05), Value(0.18), ({ const Value t164778 = T5_75135; ({ const Value t164779[] = {({ Value t164781 = G.FRUIT3_2590; element(t164781, Jmod(({ double t164780 = e_75145; (t164780 + k_75148); }), 5.0)); })}; invoke(t164778, NM(275), SITE(110708), t164779, uint32_t(1)); }); }), Value(false)}; invoke(t164776, NM(267), SITE(110709), t164777, uint32_t(5)); }); });
} }
}
}
}
if ((less(open11_75142, Value(0.02), 1) && less(get(L3_75138, NM(230), SITE(110710)), Value(0.01), 1))) {
{
(void)({ const Value t164785 = ({ const Value t164782 = K_75133; ({ const Value t164783[] = {G.WARM15_2605, Value(({ double t164784 = (0.34 * num(open11_75142)); (t164784 * num(get(L3_75138, NM(230), SITE(110711)))); }))}; invoke(t164782, NM(268), SITE(110712), t164783, uint32_t(2)); }); }); set(c2_75139, NM(27), t164785, SITE(110713)); t164785; });
(void)({ const Value t164786 = c2_75139; invoke(t164786, NM(186), SITE(110714), nullptr, uint32_t(0)); });
(void)({ const Value t164787 = c2_75139; ({ const Value t164788[] = {({ const Value t164789 = P16_75137; ({ const Value t164790[] = {Value(a2_75146)}; invoke(t164789, NM(122), SITE(110715), t164790, uint32_t(1)); }); }), ({ const Value t164791 = P16_75137; ({ const Value t164792[] = {Value((b_75147 + 2.1))}; invoke(t164791, NM(276), SITE(110716), t164792, uint32_t(1)); }); })}; invoke(t164787, NM(193), SITE(110717), t164788, uint32_t(2)); }); });
(void)({ const Value t164793 = c2_75139; ({ const Value t164794[] = {({ const Value t164795 = P16_75137; ({ const Value t164796[] = {Value((a2_75146 + 4.0))}; invoke(t164795, NM(122), SITE(110718), t164796, uint32_t(1)); }); }), ({ const Value t164797 = P16_75137; ({ const Value t164798[] = {Value((b_75147 + 2.1))}; invoke(t164797, NM(276), SITE(110719), t164798, uint32_t(1)); }); })}; invoke(t164793, NM(192), SITE(110720), t164794, uint32_t(2)); }); });
(void)({ const Value t164799 = c2_75139; ({ const Value t164800[] = {({ const Value t164801 = P16_75137; ({ const Value t164802[] = {Value((a2_75146 + 4.0))}; invoke(t164801, NM(122), SITE(110721), t164802, uint32_t(1)); }); }), ({ const Value t164803 = P16_75137; ({ const Value t164804[] = {Value(b_75147)}; invoke(t164803, NM(276), SITE(110722), t164804, uint32_t(1)); }); })}; invoke(t164799, NM(192), SITE(110723), t164800, uint32_t(2)); }); });
(void)({ const Value t164805 = c2_75139; ({ const Value t164806[] = {({ const Value t164807 = P16_75137; ({ const Value t164808[] = {Value(a2_75146)}; invoke(t164807, NM(122), SITE(110724), t164808, uint32_t(1)); }); }), ({ const Value t164809 = P16_75137; ({ const Value t164810[] = {Value(b_75147)}; invoke(t164809, NM(276), SITE(110725), t164810, uint32_t(1)); }); })}; invoke(t164805, NM(192), SITE(110726), t164806, uint32_t(2)); }); });
(void)({ const Value t164811 = c2_75139; invoke(t164811, NM(188), SITE(110727), nullptr, uint32_t(0)); });
}
}
}
} }
} }
if (less(open11_75142, Value(0.3), 1)) {
{
{ double e_75149 = 0.0;
for (; (e_75149 < 9.0); (e_75149 = (e_75149 + 1.0))) {
(void)({ const Value t164813 = K_75133; ({ const Value t164814[] = {Value(({ double t164817 = ({ double t164815 = (num(get(i_75134, NM(78), SITE(110728))) - 22.0); (t164815 + (e_75149 * 5.2)); }); (t164817 + (2.0 * std::sin(({ double t164816 = (num(time_75140) * 0.15); (t164816 + (e_75149 * 2.0)); })))); })), Value((num(get(i_75134, NM(146), SITE(110729))) - 1.8)), ({ Obj* t164818 = object(5); copyInto(t164818, ({ const Value t164819 = K_75133; ({ const Value t164820[] = {Value(({ double t164821 = Jmod(num(get(i_75134, NM(144), SITE(110730))), 60.0); (t164821 + e_75149); }))}; invoke(t164819, NM(384), SITE(110731), t164820, uint32_t(1)); }); })); t164818->put(NM(152), Value(((std::cos(({ double t164822 = (num(time_75140) * 0.15); (t164822 + (e_75149 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)))); t164818->put(NM(149), (truthy(Jmod(e_75149, 3.0)) ? Value(({ double t164823 = (num(time_75140) * 2.4); (t164823 + e_75149); })) : ({ 0.0; undefined; }))); t164818->put(NM(58), ((Jmod(e_75149, 4.0) == 0.0) ? TX(966) : ({ 0.0; undefined; }))); t164818->put(NM(87), Value(((Jmod(e_75149, 5.0) == 4.0) ? 0.66 : 1.0))); Value{t164818}; })}; invoke(t164813, NM(164), SITE(110732), t164814, uint32_t(3)); }); });
} }
{ double j_75150 = 0.0;
for (; (j_75150 < 3.0); (j_75150 = (j_75150 + 1.0))) {
{ double e_75151 = 0.0;
for (; (e_75151 < 4.0); (e_75151 = (e_75151 + 1.0))) {
{
Value u_75152 = ({ double t164826 = e_75151; f62(time_75140, 0.2, t164826, Value(4.0), Value((j_75150 * 0.1))); });
(void)({ Value t164835 = ({ const Value t164827 = P16_75137; ({ const Value t164828[] = {add(Value(((-15.0) + (j_75150 * 14.0))), u_75152)}; invoke(t164827, NM(122), SITE(110733), t164828, uint32_t(1)); }); }); Value t164836 = ({ const Value t164829 = P16_75137; ({ const Value t164830[] = {Value((1.4 + (4.4 * num(u_75152))))}; invoke(t164829, NM(276), SITE(110734), t164830, uint32_t(1)); }); }); double t164837 = ({ double t164831 = (0.3 + (1.2 * num(u_75152))); (t164831 * num(get(T5_75135, NM(270), SITE(110735)))); }); Value t164838 = ({ const Value t164832 = K_75133; ({ const Value t164833[] = {get(L3_75138, NM(308), SITE(110736)), G.WARM15_2605, Value((0.3 * num(get(L3_75138, NM(230), SITE(110737)))))}; invoke(t164832, NM(269), SITE(110738), t164833, uint32_t(3)); }); }); double t164839 = ({ double t164834 = (0.34 * num(open11_75142)); (t164834 * (1.0 - num(u_75152))); }); f70(c2_75139, t164835, t164836, t164837, t164838, Value(t164839), Value(e_75151)); });
}
} }
} }
if (less(get(L3_75138, NM(230), SITE(110739)), Value(0.01), 1)) {
{
(void)({ const Value t164840[] = {K_75133, P16_75137, ({ const Value t164841 = global(NM(181), SITE(110740)); ({ const Value t164842[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w12158, "", 2, {}, 2))}; invoke(t164841, NM(139), SITE(110741), t164842, uint32_t(2)); }); }), G.WARM15_2605, open11_75142, Value(2.2)}; call(G.lampRow_2588, undefined, t164840, uint32_t(6)); });
(void)({ const Value t164843[] = {K_75133, ({ const Value t164844 = P16_75137; ({ const Value t164845[] = {Value(0.0)}; invoke(t164844, NM(122), SITE(110742), t164845, uint32_t(1)); }); }), ({ const Value t164846 = P16_75137; ({ const Value t164847[] = {Value(3.0)}; invoke(t164846, NM(276), SITE(110743), t164847, uint32_t(1)); }); }), Value((27.0 * num(get(T5_75135, NM(270), SITE(110744))))), G.WARM15_2605, Value(((0.3 * num(get(L3_75138, NM(230), SITE(110745)))) * num(open11_75142)))}; call(G.glow3_2533, undefined, t164843, uint32_t(6)); });
}
}
}
}
(void)({ r_75136; undefined; });
return undefined;
}
// function 81918
Value w12262(const Call& c) { (void)c;   const Value K_75894 = c.fn->held_()[0]; const Value i_75895 = c.fn->held_()[1];   
{ double e_75907 = 0.0;
for (; (e_75907 < 3.0); (e_75907 = (e_75907 + 1.0))) {
(void)({ const Value t166887 = K_75894; ({ const Value t166888[] = {Value(({ double t166889 = (num(get(i_75895, NM(78), SITE(111933))) - 8.0); (t166889 + (e_75907 * 1.6)); })), Value((num(get(i_75895, NM(146), SITE(111934))) - 1.6)), ({ Obj* t166890 = object(3); copyInto(t166890, ({ const Value t166891 = K_75894; ({ const Value t166892[] = {({ Value t166893 = get(i_75895, NM(144), SITE(111935)); add(t166893, Value(e_75907)); })}; invoke(t166891, NM(384), SITE(111936), t166892, uint32_t(1)); }); })); t166890->put(NM(151), ((e_75907 == 1.0) ? TX(968) : TX(88))); t166890->put(NM(152), Value((truthy(double(i32(e_75907) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t166890}; })}; invoke(t166887, NM(164), SITE(111937), t166888, uint32_t(3)); }); });
} }
return undefined;
}
// nightfood 82062
Value w12277(const Call& c) { Globals& G = *now_; (void)c;     Value K_76007 = c[0]; Value i_76008 = c[1]; Value T5_76009 = c[2]; 
Value P16_76010 = ({ const Value t167234[] = {K_76007, i_76008, T5_76009}; call(G.PT2_2647, undefined, t167234, uint32_t(3)); }); const Value t167235 = K_76007; needObject(t167235); Value L3_76011 = get(t167235, NM(198), SITE(112166)); Value c2_76012 = get(t167235, NM(167), SITE(112167)); Value time_76013 = get(t167235, NM(161), SITE(112168)); double t_76015 = Jmod((Jmod(num(get(get(K_76007, NM(159), SITE(112169)), NM(160), SITE(112170))), 24.0) + 24.0), 24.0); Value eve6_76016 = ({ Value t167238 = ({ const Value t167236[] = {Value(t_76015), Value(16.8), Value(18.6)}; call(G.ease_259, undefined, t167236, uint32_t(3)); }); add(t167238, Value(((t_76015 < 6.0) ? (1.0 - num(({ const Value t167237[] = {Value(t_76015), Value(0.0), Value(1.4)}; call(G.ease_259, undefined, t167237, uint32_t(3)); }))) : 0.0))); });
{ double e_76020 = 0.0;
for (; (e_76020 < 9.0); (e_76020 = (e_76020 + 1.0))) {
{
double a2_76021 = ((-22.0) + (e_76020 * 5.0));
(void)({ const Value t167240 = P16_76010; ({ const Value t167241[] = {listed({listed({listed({Value((a2_76021 + 1.9)), Value(0.8)}), listed({Value((a2_76021 + 1.9)), Value(2.7)})})}), ({ const Value t167242 = T5_76009; ({ const Value t167243[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t167242, NM(275), SITE(112171), t167243, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T5_76009, NM(270), SITE(112172))))))}; invoke(t167240, NM(281), SITE(112173), t167241, uint32_t(3)); }); });
(void)({ const Value t167244 = P16_76010; ({ const Value t167245[] = {listed({listed({Value((a2_76021 - 0.1)), Value(2.3)}), listed({Value((a2_76021 + 0.5)), Value(2.75)}), listed({Value((a2_76021 + 1.9)), Value(2.95)}), listed({Value((a2_76021 + 3.3)), Value(2.75)}), listed({Value((a2_76021 + 3.9)), Value(2.3)})}), ({ const Value t167246 = T5_76009; ({ const Value t167247[] = {({ Value t167248 = listed({listed({Value(230.0), Value(224.0), Value(206.0)}), listed({Value(196.0), Value(86.0), Value(66.0)}), listed({Value(230.0), Value(224.0), Value(206.0)}), listed({Value(90.0), Value(134.0), Value(128.0)})}); element(t167248, Jmod(e_76020, 4.0)); })}; invoke(t167246, NM(275), SITE(112174), t167247, uint32_t(1)); }); })}; invoke(t167244, NM(280), SITE(112175), t167245, uint32_t(2)); }); });
(void)({ const Value t167249 = P16_76010; ({ const Value t167250[] = {Value(a2_76021), Value(0.0), Value(3.8), Value(0.85), ({ const Value t167251 = T5_76009; ({ const Value t167252[] = {({ Value t167253 = listed({listed({Value(84.0), Value(128.0), Value(150.0)}), listed({Value(206.0), Value(96.0), Value(72.0)}), listed({Value(214.0), Value(176.0), Value(84.0)})}); element(t167253, Jmod(e_76020, 3.0)); })}; invoke(t167251, NM(275), SITE(112176), t167252, uint32_t(1)); }); })}; invoke(t167249, NM(84), SITE(112177), t167250, uint32_t(5)); }); });
if (less(eve6_76016, Value(0.3), 1)) {
{ double k_76022 = 0.0;
for (; (k_76022 < 8.0); (k_76022 = (k_76022 + 1.0))) {
(void)({ const Value t167255 = P16_76010; ({ const Value t167256[] = {Value(((a2_76021 + 0.3) + (k_76022 * 0.45))), Value(1.0), Value(0.16), ({ const Value t167257 = T5_76009; ({ const Value t167258[] = {({ Value t167260 = listed({listed({Value(214.0), Value(112.0), Value(62.0)}), listed({Value(196.0), Value(70.0), Value(52.0)}), listed({Value(226.0), Value(178.0), Value(84.0)})}); element(t167260, Jmod(({ double t167259 = e_76020; (t167259 + k_76022); }), 3.0)); })}; invoke(t167257, NM(275), SITE(112178), t167258, uint32_t(1)); }); }), Value(false)}; invoke(t167255, NM(267), SITE(112179), t167256, uint32_t(5)); }); });
} }
}
if (less(eve6_76016, Value(0.05), 1)) {
{
(void)({ const Value t167261 = P16_76010; ({ const Value t167262[] = {listed({listed({listed({Value((a2_76021 + 0.2)), Value(0.85)}), listed({Value((a2_76021 + 0.2)), Value(2.0)})})}), get(T5_76009, NM(49), SITE(112180)), Value(0.9)}; invoke(t167261, NM(281), SITE(112181), t167262, uint32_t(3)); }); });
(void)({ Value t167267 = add(add(get(i_76008, NM(78), SITE(112182)), Value(a2_76021)), Value(2.0)); Value t167268 = add(get(i_76008, NM(146), SITE(112183)), Value(0.5)); f12278(t167267, t167268, ({ Obj* t167263 = object(3); copyInto(t167263, ({ const Value t167264 = K_76007; ({ const Value t167265[] = {({ Value t167266 = get(i_76008, NM(144), SITE(112184)); add(t167266, Value(e_76020)); })}; invoke(t167264, NM(384), SITE(112185), t167265, uint32_t(1)); }); })); t167263->put(NM(152), Value((truthy(double(i32(e_76020) & i32(1.0))) ? 1.0 : (-1.0)))); t167263->put(NM(101), TX(8012)); Value{t167263}; }), c2_76012, P16_76010, K_76007); });
{ double q2_76023 = 0.0;
for (; (q2_76023 < 4.0); (q2_76023 = (q2_76023 + 1.0))) {
{
Value u_76024 = ({ double t167270 = q2_76023; f62(time_76013, 0.2, t167270, Value(4.0), Value((e_76020 * 0.13))); });
if ((Jmod(e_76020, 2.0) == 0.0)) {
(void)({ Value t167279 = ({ const Value t167271 = P16_76010; ({ const Value t167272[] = {add(Value((a2_76021 + 1.5)), u_76024)}; invoke(t167271, NM(122), SITE(112186), t167272, uint32_t(1)); }); }); Value t167280 = ({ const Value t167273 = P16_76010; ({ const Value t167274[] = {Value((1.2 + (4.6 * num(u_76024))))}; invoke(t167273, NM(276), SITE(112187), t167274, uint32_t(1)); }); }); double t167281 = ({ double t167275 = (0.3 + (1.3 * num(u_76024))); (t167275 * num(get(T5_76009, NM(270), SITE(112188)))); }); Value t167282 = ({ const Value t167276 = K_76007; ({ const Value t167277[] = {get(L3_76011, NM(308), SITE(112189)), G.WARM16_2642, Value((0.4 * num(get(L3_76011, NM(230), SITE(112190)))))}; invoke(t167276, NM(269), SITE(112191), t167277, uint32_t(3)); }); }); double t167283 = ({ double t167278 = (0.36 * num(eve6_76016)); (t167278 * (1.0 - num(u_76024))); }); f70(c2_76012, t167279, t167280, t167281, t167282, Value(t167283), Value(q2_76023)); });
}
}
} }
}
}
}
} }
{ double e_76025 = 0.0;
for (; (e_76025 < 8.0); (e_76025 = (e_76025 + 1.0))) {
if ((less(eve6_76016, Value(0.3), 1) || (e_76025 < 2.0))) {
(void)({ double t167294 = ({ double t167287 = ({ double t167285 = (num(get(i_76008, NM(78), SITE(112192))) - 20.0); (t167285 + (e_76025 * 5.6)); }); (t167287 + (1.6 * std::sin(({ double t167286 = (num(time_76013) * 0.15); (t167286 + (e_76025 * 2.0)); })))); }); double t167295 = (num(get(i_76008, NM(146), SITE(112193))) - 1.8); f12278(Value(t167294), Value(t167295), ({ Obj* t167288 = object(3); copyInto(t167288, ({ const Value t167289 = K_76007; ({ const Value t167290[] = {Value(({ double t167291 = Jmod(num(get(i_76008, NM(144), SITE(112194))), 50.0); (t167291 + e_76025); }))}; invoke(t167289, NM(384), SITE(112195), t167290, uint32_t(1)); }); })); t167288->put(NM(152), Value(((std::cos(({ double t167292 = (num(time_76013) * 0.15); (t167292 + (e_76025 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)))); t167288->put(NM(149), (truthy(Jmod(e_76025, 3.0)) ? Value(({ double t167293 = (num(time_76013) * 2.4); (t167293 + e_76025); })) : ({ 0.0; undefined; }))); Value{t167288}; }), c2_76012, P16_76010, K_76007); });
}
} }
for (Walk t167296(listed({Value((-26.0)), Value(25.0)})); t167296.next();) { Value a2_76026 = t167296.now();
(void)({ Value t167299 = add(get(i_76008, NM(78), SITE(112196)), a2_76026); Value t167300 = get(i_76008, NM(146), SITE(112197)); double t167301 = double(i32(num(a2_76026)) & i32(7.0)); Value t167302 = get(T5_76009, NM(275), SITE(112198)); Value t167303 = ({ 0.0; undefined; }); f2758(K_76007, TX(2140), t167299, t167300, Value(10.0), Value(t167301), t167302, t167303, ({ const Value t167297 = P16_76010; ({ const Value t167298[] = {Value(0.0)}; invoke(t167297, NM(276), SITE(112199), t167298, uint32_t(1)); }); })); });
}
if (less(get(L3_76011, NM(230), SITE(112200)), Value(0.01), 1)) {
{
(void)({ const Value t167304[] = {K_76007, P16_76010, ({ const Value t167305 = global(NM(181), SITE(112201)); ({ const Value t167306[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w12279, "", 2, {}, 2))}; invoke(t167305, NM(139), SITE(112202), t167306, uint32_t(2)); }); }), G.OIL_2645, eve6_76016, Value(2.4)}; call(G.lampRow_2588, undefined, t167304, uint32_t(6)); });
(void)({ const Value t167307[] = {K_76007, ({ const Value t167308 = P16_76010; ({ const Value t167309[] = {Value(0.0)}; invoke(t167308, NM(122), SITE(112203), t167309, uint32_t(1)); }); }), ({ const Value t167310 = P16_76010; ({ const Value t167311[] = {Value(2.0)}; invoke(t167310, NM(276), SITE(112204), t167311, uint32_t(1)); }); }), Value((25.0 * num(get(T5_76009, NM(270), SITE(112205))))), G.OIL_2645, Value(({ double t167312 = (0.3 * num(eve6_76016)); (t167312 * num(get(L3_76011, NM(230), SITE(112206)))); }))}; call(G.glow3_2533, undefined, t167307, uint32_t(6)); });
}
}
return undefined;
}
// teatro 88393
Value w12758(const Call& c) { Globals& G = *now_; (void)c;     Value K_78472 = c[0]; Value i_78473 = c[1]; Value T5_78474 = c[2]; 
Value P16_78475 = ({ const Value t173776[] = {K_78472, i_78473, T5_78474}; call(G.PT3_2842, undefined, t173776, uint32_t(3)); }); Value mat5_78476 = ({ const Value t173777[] = {K_78472}; call(G.near6_2529, undefined, t173777, uint32_t(1)); }); const Value t173778 = K_78472; needObject(t173778); Value L3_78477 = get(t173778, NM(198), SITE(116078)); Value q2_78478 = ({ Value t173782 = listed({({ const Value t173779[] = {listed({Value(112.0), Value(176.0), Value(172.0)})}; call(mat5_78476, undefined, t173779, uint32_t(1)); }), ({ const Value t173780[] = {listed({Value(232.0), Value(172.0), Value(152.0)})}; call(mat5_78476, undefined, t173780, uint32_t(1)); }), ({ const Value t173781[] = {listed({Value(236.0), Value(208.0), Value(140.0)})}; call(mat5_78476, undefined, t173781, uint32_t(1)); })}); element(t173782, Jmod(num(get(i_78473, NM(144), SITE(116079))), 3.0)); }); Value pale2_78479 = ({ const Value t173783[] = {G.CREAM5_2840}; call(mat5_78476, undefined, t173783, uint32_t(1)); }); Value on13_78480 = ({ const Value t173784[] = {get(L3_78477, NM(230), SITE(116080)), Value(0.02), Value(0.4)}; call(G.ease_259, undefined, t173784, uint32_t(3)); });
(void)({ const Value t173785 = P16_78475; ({ const Value t173786[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(11.0), q2_78478}; invoke(t173785, NM(84), SITE(116081), t173786, uint32_t(5)); }); });
(void)({ const Value t173787 = P16_78475; ({ const Value t173788[] = {listed({listed({Value((-13.0)), Value(11.0)}), listed({Value((-13.0)), Value(12.0)}), listed({Value((-6.0)), Value(12.0)}), listed({Value((-6.0)), Value(14.0)}), listed({Value(6.0), Value(14.0)}), listed({Value(6.0), Value(12.0)}), listed({Value(13.0), Value(12.0)}), listed({Value(13.0), Value(11.0)})}), q2_78478}; invoke(t173787, NM(280), SITE(116082), t173788, uint32_t(2)); }); });
{ double e_78481 = 0.0;
for (; (e_78481 < 5.0); (e_78481 = (e_78481 + 1.0))) {
(void)({ const Value t173790 = P16_78475; ({ const Value t173791[] = {Value(((-11.4) + (e_78481 * 1.5))), Value(5.4), Value(0.7), Value(5.0), pale2_78479, Value(false)}; invoke(t173790, NM(84), SITE(116083), t173791, uint32_t(6)); }); });
} }
{ double e_78482 = 0.0;
for (; (e_78482 < 5.0); (e_78482 = (e_78482 + 1.0))) {
(void)({ const Value t173793 = P16_78475; ({ const Value t173794[] = {Value((4.6 + (e_78482 * 1.5))), Value(5.4), Value(0.7), Value(5.0), pale2_78479, Value(false)}; invoke(t173793, NM(84), SITE(116084), t173794, uint32_t(6)); }); });
} }
(void)({ const Value t173795 = P16_78475; ({ const Value t173796[] = {Value((-10.0)), Value(0.1), Value(20.0), Value(3.2), ({ const Value t173797 = K_78472; ({ const Value t173798[] = {({ const Value t173799 = K_78472; ({ const Value t173800[] = {({ const Value t173801 = L3_78477; ({ const Value t173802[] = {listed({Value(92.0), Value(74.0), Value(66.0)})}; invoke(t173801, NM(302), SITE(116085), t173802, uint32_t(1)); }); }), listed({Value(255.0), Value(210.0), Value(146.0)}), Value((0.85 * num(get(L3_78477, NM(230), SITE(116086)))))}; invoke(t173799, NM(269), SITE(116087), t173800, uint32_t(3)); }); })}; invoke(t173797, NM(268), SITE(116088), t173798, uint32_t(1)); }); })}; invoke(t173795, NM(84), SITE(116089), t173796, uint32_t(5)); }); });
(void)({ const Value t173803 = P16_78475; ({ const Value t173804[] = {Value((-2.0)), Value(0.1), Value(4.0), Value(2.4), ({ const Value t173805[] = {listed({Value(142.0), Value(58.0), Value(54.0)})}; call(mat5_78476, undefined, t173805, uint32_t(1)); })}; invoke(t173803, NM(84), SITE(116090), t173804, uint32_t(5)); }); });
(void)({ const Value t173806 = P16_78475; ({ const Value t173807[] = {listed({listed({Value((-12.0)), Value(3.4)}), listed({Value((-12.0)), Value(5.0)}), listed({Value((-10.4)), Value(5.4)}), listed({Value(10.4), Value(5.4)}), listed({Value(12.0), Value(5.0)}), listed({Value(12.0), Value(3.4)})}), ({ const Value t173808 = K_78472; ({ const Value t173809[] = {({ const Value t173810 = K_78472; ({ const Value t173811[] = {({ const Value t173812 = L3_78477; ({ const Value t173813[] = {listed({Value(244.0), Value(238.0), Value(222.0)})}; invoke(t173812, NM(302), SITE(116091), t173813, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(200.0)}), on13_78480}; invoke(t173810, NM(269), SITE(116092), t173811, uint32_t(3)); }); })}; invoke(t173808, NM(268), SITE(116093), t173809, uint32_t(1)); }); })}; invoke(t173806, NM(280), SITE(116094), t173807, uint32_t(2)); }); });
(void)({ const Value t173814 = P16_78475; ({ const Value t173815[] = {({ Value t173816 = listed({TX(8551), TX(8552), TX(8553)}); element(t173816, Jmod(num(get(i_78473, NM(144), SITE(116095))), 3.0)); }), Value(0.0), Value(3.9), Value(1.0), ({ const Value t173817[] = {listed({Value(142.0), Value(52.0), Value(50.0)})}; call(mat5_78476, undefined, t173817, uint32_t(1)); })}; invoke(t173814, NM(39), SITE(116096), t173815, uint32_t(5)); }); });
(void)({ const Value t173818 = P16_78475; ({ const Value t173819[] = {Value((-1.6)), Value(5.2), Value(3.2), Value(15.0), ({ const Value t173820[] = {listed({Value(62.0), Value(92.0), Value(122.0)})}; call(mat5_78476, undefined, t173820, uint32_t(1)); })}; invoke(t173818, NM(84), SITE(116097), t173819, uint32_t(5)); }); });
(void)({ const Value t173823 = ({ const Value t173821 = TX(8554); ({ const Value t173822[] = {TX(2)}; invoke(t173821, NM(20), SITE(116098), t173822, uint32_t(1)); }); }); ({ const Value t173824[] = {Value(function(w12759, "", 2, {K_78472, P16_78475}, 2))}; invoke(t173823, NM(21), SITE(116099), t173824, uint32_t(1)); }); });
(void)({ const Value t173825[] = {K_78472, P16_78475, listed({listed({listed({Value((-1.8)), Value(5.2)}), listed({Value((-1.8)), Value(20.4)}), listed({Value(1.8), Value(20.4)}), listed({Value(1.8), Value(5.2)})})}), get(G.NEON3_2527, NM(1045), SITE(116100)), Value(1.4)}; call(G.tube4_2534, undefined, t173825, uint32_t(5)); });
(void)({ const Value t173826[] = {K_78472, P16_78475, listed({listed({listed({Value((-12.0)), Value(5.1)}), listed({Value(12.0), Value(5.1)})}), listed({listed({Value((-12.0)), Value(3.4)}), listed({Value(12.0), Value(3.4)})})}), get(G.NEON3_2527, NM(1576), SITE(116101)), Value(1.3)}; call(G.tube4_2534, undefined, t173826, uint32_t(5)); });
if (less(get(L3_78477, NM(230), SITE(116102)), Value(0.01), 1)) {
{
(void)({ const Value t173827[] = {K_78472, ({ const Value t173828 = P16_78475; ({ const Value t173829[] = {Value(0.0)}; invoke(t173828, NM(122), SITE(116103), t173829, uint32_t(1)); }); }), ({ const Value t173830 = P16_78475; ({ const Value t173831[] = {Value(12.0)}; invoke(t173830, NM(276), SITE(116104), t173831, uint32_t(1)); }); }), Value((13.0 * num(get(P16_78475, NM(270), SITE(116105))))), get(G.NEON3_2527, NM(960), SITE(116106)), Value((0.3 * num(get(L3_78477, NM(230), SITE(116107)))))}; call(G.glow3_2533, undefined, t173827, uint32_t(6)); });
(void)({ const Value t173832[] = {K_78472, P16_78475, ({ const Value t173833 = global(NM(181), SITE(116108)); ({ const Value t173834[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w12760, "", 2, {}, 2))}; invoke(t173833, NM(139), SITE(116109), t173834, uint32_t(2)); }); }), G.WARM18_2834, Value(1.0), Value(0.8)}; call(G.lampRow_2588, undefined, t173832, uint32_t(6)); });
}
}
{ double e_78487 = 0.0;
for (; (e_78487 < 4.0); (e_78487 = (e_78487 + 1.0))) {
(void)({ const Value t173836[] = {K_78472, P16_78475, Value(({ double t173837 = (num(get(i_78473, NM(78), SITE(116110))) - 7.0); (t173837 + (e_78487 * 1.1)); })), Value(59.4), ({ Obj* t173838 = object(2); copyInto(t173838, ({ const Value t173839 = K_78472; ({ const Value t173840[] = {({ Value t173841 = get(i_78473, NM(144), SITE(116111)); add(t173841, Value(e_78487)); })}; invoke(t173839, NM(384), SITE(116112), t173840, uint32_t(1)); }); })); t173838->put(NM(152), Value(1.0)); Value{t173838}; })}; call(G.folkAt_2848, undefined, t173836, uint32_t(5)); });
} }
return undefined;
}
// t 89207
Value f12837(Value x_79057, Value y_79058) { 
return listed({Value(({ double t175769 = (num(x_79057) * 0.998); (t175769 - (num(y_79058) * 0.05)); })), add(add(y_79058, Value((num(x_79057) * 0.05))), Value(3.4))});
}
// frisbee 92368
Value w13151(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80413 = c[0]; 
if ((!truthy(get(E2_80413, NM(298), SITE(118761))) || less(get(E2_80413, NM(1070), SITE(118762)), Value(0.3), 0))) {
return undefined;
}
double T5_80414 = 3.4; Value b_80415 = ({ const Value t178733[] = {({ Value t178736 = get(E2_80413, NM(160), SITE(118763)); add(t178736, Value((4.0 * num(({ const Value t178734 = E2_80413; ({ const Value t178735[] = {Value(5.0)}; invoke(t178734, NM(165), SITE(118764), t178735, uint32_t(1)); }); }))))); }), Value(T5_80414)}; call(G.flight2_3023, undefined, t178733, uint32_t(2)); }); double l_80416 = double(i32(num(get(b_80415, NM(153), SITE(118765)))) & i32(1.0)); Value u_80417 = (truthy(l_80416) ? Value((1.0 - num(get(b_80415, NM(573), SITE(118766))))) : get(b_80415, NM(573), SITE(118767)));
(void)({ const Value t178737 = E2_80413; ({ const Value t178738[] = {Value(1.0), Value((-4.0)), made(SHAPE(1904), {(truthy(l_80416) ? TX(378) : TX(1284)), Value(1.0), Value(0.0)})}; invoke(t178737, NM(700), SITE(118768), t178738, uint32_t(3)); }); });
(void)({ const Value t178739 = E2_80413; ({ const Value t178740[] = {Value(2.0), Value(4.0), made(SHAPE(1904), {(truthy(l_80416) ? TX(1284) : TX(378)), Value((-1.0)), Value(0.0)})}; invoke(t178739, NM(700), SITE(118769), t178740, uint32_t(3)); }); });
Value x_80418 = ({ const Value t178741 = get(E2_80413, NM(797), SITE(118770)); ({ const Value t178742[] = {({ const Value t178743[] = {Value((-3.6)), Value(3.6), u_80417}; call(G.mix3_257, undefined, t178743, uint32_t(3)); })}; invoke(t178741, NM(122), SITE(118771), t178742, uint32_t(1)); }); }); Value y_80419 = ({ const Value t178744 = get(E2_80413, NM(797), SITE(118772)); ({ const Value t178745[] = {Value((1.3 + (num(get(b_80415, NM(209), SITE(118773))) * 0.34)))}; invoke(t178744, NM(276), SITE(118774), t178745, uint32_t(1)); }); }); Value c2_80420 = get(get(E2_80413, NM(1133), SITE(118775)), NM(167), SITE(118776));
(void)({ const Value t178746 = c2_80420; invoke(t178746, NM(186), SITE(118777), nullptr, uint32_t(0)); });
(void)({ const Value t178747 = c2_80420; ({ const Value t178748[] = {x_80418, y_80419, Value((0.2 * num(get(E2_80413, NM(270), SITE(118778))))), Value((0.06 * num(get(E2_80413, NM(270), SITE(118779))))), Value(0.12), Value(0.0), Value(G.TAU47_2999)}; invoke(t178747, NM(187), SITE(118780), t178748, uint32_t(7)); }); });
(void)({ const Value t178751 = ({ const Value t178749 = E2_80413; ({ const Value t178750[] = {listed({Value(240.0), Value(120.0), Value(60.0)})}; invoke(t178749, NM(200), SITE(118781), t178750, uint32_t(1)); }); }); set(c2_80420, NM(27), t178751, SITE(118782)); t178751; });
(void)({ const Value t178752 = c2_80420; invoke(t178752, NM(188), SITE(118783), nullptr, uint32_t(0)); });
return undefined;
}
// half6 92712
double f13195(Value z_80567, Value d_80565) { 
return std::sqrt(Jmax(0.0, ({ double t179045 = ({ Value t179044 = get(d_80565, NM(129), SITE(118994)); (num(t179044) * num(get(d_80565, NM(129), SITE(118995)))); }); (t179045 - Jpow((num(z_80567) - num(get(d_80565, NM(1661), SITE(118996)))), 2.0)); })));
}
// FOUNTAIN 93131
Value w13211(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80608 = c[0]; Value w_80609 = c[1]; 
(void)({ const Value t179120 = B13_80608; ({ const Value t179121[] = {listed({listed({Value(((-num(w_80609)) / 2.0)), Value(0.0)}), listed({Value((((-num(w_80609)) / 2.0) - 0.2)), Value(0.6)}), listed({Value(((num(w_80609) / 2.0) + 0.2)), Value(0.6)}), listed({Value((num(w_80609) / 2.0)), Value(0.0)})}), element(G.STONE3_2988, 2.0)}; invoke(t179120, NM(280), SITE(119049), t179121, uint32_t(2)); }); });
(void)({ const Value t179122 = B13_80608; ({ const Value t179123[] = {Value(((-num(w_80609)) / 2.0)), Value(0.5), w_80609, Value(0.16), ({ const Value t179124 = B13_80608; ({ const Value t179125[] = {listed({Value(140.0), Value(206.0), Value(226.0)}), Value(0.9), Value(0.7)}; invoke(t179124, NM(81), SITE(119050), t179125, uint32_t(3)); }); }), Value(0.0)}; invoke(t179122, NM(84), SITE(119051), t179123, uint32_t(6)); }); });
(void)({ const Value t179126 = B13_80608; ({ const Value t179127[] = {listed({listed({Value((-0.3)), Value(0.6)}), listed({Value((-0.16)), Value(2.0)}), listed({Value(0.16), Value(2.0)}), listed({Value(0.3), Value(0.6)})}), element(G.STONE3_2988, 1.0)}; invoke(t179126, NM(280), SITE(119052), t179127, uint32_t(2)); }); });
(void)({ const Value t179128 = B13_80608; ({ const Value t179129[] = {Value((-1.1)), Value(1.9), Value(2.2), Value(0.18), element(G.STONE3_2988, 1.0)}; invoke(t179128, NM(84), SITE(119053), t179129, uint32_t(5)); }); });
return undefined;
}
// place32 94330
Value w13236(const Call& c) { Globals& G = *now_; (void)c;     Value w_80678 = c[0]; Value q2_80679 = c[1]; Value side7_80680 = c[2]; 
return ({ const Value t179252[] = {w_80678, ({ Value t179254 = (less(side7_80680, Value(0.0), 1) ? TX(17) : TX(1990)); add(t179254, Value(Jround(num(({ const Value t179253 = get(q2_80679, NM(134), SITE(119150)); !t179253.none() ? t179253 : get(q2_80679, NM(78), SITE(119151)); }))))); }), Value(function(w13237, "", 0, {q2_80679, w_80678, side7_80680}, 2))}; call(G.remember_3044, undefined, t179252, uint32_t(3)); });
}
// function 95609
Value w13317(const Call& c) { (void)c;   const Value x_80980 = c.fn->held_()[0]; const double w_80981 = num(c.fn->held_()[1]);  Value __80983 = c[0]; Value e_80984 = c[1]; 
return listed({listed({Value((num(x_80980) - w_80981)), Value((0.6 + (num(e_80984) * 0.6)))}), listed({add(x_80980, Value(w_80981)), Value((0.6 + (num(e_80984) * 0.6)))})});
}
// function 96248
Value w13362(const Call& c) { (void)c;   const Value T5_81318 = c.fn->held_()[0];  Value q2_81323 = c[0]; 
return ({ const Value t181091 = T5_81318; ({ const Value t181092[] = {q2_81323}; invoke(t181091, NM(797), SITE(120176), t181092, uint32_t(1)); }); });
}
// function 98116
Value w13542(const Call& c) { (void)c;   const Value c2_82263 = c.fn->held_()[0]; const Value at15_82266 = c.fn->held_()[1];  Value p_82272 = c[0]; Value i_82273 = c[1]; 
return ({ const Value t183052 = c2_82263; const Value t183053 = element(t183052, (truthy(i_82273) ? TX(134) : TX(135))); ({ Arr* t183054 = array(1); spread(t183054, ({ const Value t183055[] = {p_82272}; call(at15_82266, undefined, t183055, uint32_t(1)); })); const Value t183054r = call(t183053, t183052, t183054->a, uint32_t(t183054->n)); keep(t183054); t183054r; }); });
}
// function 99255
Value w13583(const Call& c) { Globals& G = *now_; (void)c;   const Value K_82489 = c.fn->held_()[0]; const Value P16_82490 = c.fn->held_()[1]; const Value G17_82493 = c.fn->held_()[2]; const double w_82499 = num(c.fn->held_()[3]); const double n3_82496 = num(c.fn->held_()[4]); const Value X_82494 = c.fn->held_()[5];   
return ({ const Value t183392[] = {K_82489, P16_82490, Value(0.0), Value((num(G17_82493) * w_82499)), Value((n3_82496 + 1.0)), X_82494, f13582(1.0, n3_82496)}; call(G.pencil_3339, undefined, t183392, uint32_t(7)); });
}
// bays 99826
Value w13609(const Call& c) { Globals& G = *now_; (void)c;     Value K_82592 = c[0]; Value P16_82593 = c[1]; Value x_82594 = c[2]; Value w_82595 = c[3]; Value b_82596 = c[4]; Value h4_82597 = c[5]; Value n3_82598 = c[6]; Value red_82599 = c[7]; Value s2_82600 = c[8]; Value t183517 = c[9]; if (t183517.undef()) t183517 = Value(1.0); Value open11_82601 = t183517; 
Value f3_82602 = ({ const Value t183518[] = {K_82592}; call(G.near6_2529, undefined, t183518, uint32_t(1)); }); Value wood4_82603 = ({ const Value t183519[] = {(truthy(red_82599) ? G.VERM_3246 : element(G.WOOD4_3357, 1.0))}; call(f3_82602, undefined, t183519, uint32_t(1)); }); double W9_82604 = (num(w_82595) / num(n3_82598));
(void)({ const Value t183520 = P16_82593; ({ const Value t183521[] = {Value((num(x_82594) - (num(w_82595) / 2.0))), b_82596, w_82595, h4_82597, ({ const Value t183522[] = {G.PLASTER4_3358}; call(f3_82602, undefined, t183522, uint32_t(1)); })}; invoke(t183520, NM(84), SITE(121481), t183521, uint32_t(5)); }); });
{ double e_82605 = 0.0;
for (; less(Value(e_82605), n3_82598, 0); (e_82605 = (e_82605 + 1.0))) {
{
double a2_82606 = ({ double t183524 = (num(x_82594) - (num(w_82595) / 2.0)); (t183524 + (e_82605 * W9_82604)); }); bool mid5_82607 = less(Value(std::fabs(({ double t183525 = e_82605; (t183525 - ((num(n3_82598) - 1.0) / 2.0)); }))), open11_82601, 2);
if (mid5_82607) {
(void)({ const Value t183526[] = {K_82592, P16_82593, Value((a2_82606 + 0.1)), b_82596, Value((W9_82604 - 0.2)), Value((num(h4_82597) * 0.72)), Value(4.0), s2_82600, wood4_82603}; call(G.shoji_3360, undefined, t183526, uint32_t(9)); });
} else {
{
(void)({ const Value t183527 = P16_82593; ({ const Value t183528[] = {Value((a2_82606 + 0.1)), b_82596, Value((W9_82604 - 0.2)), Value((num(h4_82597) * 0.34)), ({ const Value t183529[] = {(truthy(red_82599) ? listed({Value(176.0), Value(60.0), Value(42.0)}) : listed({Value(120.0), Value(94.0), Value(70.0)}))}; call(f3_82602, undefined, t183529, uint32_t(1)); })}; invoke(t183527, NM(84), SITE(121482), t183528, uint32_t(5)); }); });
if (less(get(P16_82593, NM(270), SITE(121483)), Value(3.0), 1)) {
(void)({ const Value t183530 = P16_82593; ({ const Value t183531[] = {({ const Value t183532 = global(NM(181), SITE(121484)); ({ const Value t183533[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w13610, "", 2, {Value(a2_82606), Value(W9_82604), b_82596, h4_82597}, 2))}; invoke(t183532, NM(139), SITE(121485), t183533, uint32_t(2)); }); }), ({ const Value t183534[] = {(truthy(red_82599) ? listed({Value(85.0), Value(107.0), Value(76.0)}) : listed({Value(92.0), Value(76.0), Value(60.0)}))}; call(f3_82602, undefined, t183534, uint32_t(1)); }), Value(1.0)}; invoke(t183530, NM(281), SITE(121486), t183531, uint32_t(3)); }); });
}
}
}
}
} }
(void)({ const Value t183535 = P16_82593; ({ const Value t183536[] = {({ const Value t183537 = global(NM(181), SITE(121487)); ({ const Value t183538[] = {made(SHAPE(12), {add(n3_82598, Value(1.0))}), Value(function(w13611, "", 2, {x_82594, w_82595, Value(W9_82604), b_82596, h4_82597}, 2))}; invoke(t183537, NM(139), SITE(121488), t183538, uint32_t(2)); }); }), wood4_82603, Value(Jmax(1.2, (0.34 * num(get(P16_82593, NM(270), SITE(121489))))))}; invoke(t183535, NM(281), SITE(121490), t183536, uint32_t(3)); }); });
(void)({ const Value t183539 = P16_82593; ({ const Value t183540[] = {Value(((num(x_82594) - (num(w_82595) / 2.0)) - 0.2)), add(b_82596, Value((num(h4_82597) * 0.74))), add(w_82595, Value(0.4)), Value(0.26), wood4_82603, Value(false)}; invoke(t183539, NM(84), SITE(121491), t183540, uint32_t(6)); }); });
(void)({ const Value t183541 = P16_82593; ({ const Value t183542[] = {Value(((num(x_82594) - (num(w_82595) / 2.0)) - 0.2)), Value((num(add(b_82596, h4_82597)) - 0.3)), add(w_82595, Value(0.4)), Value(0.3), wood4_82603, Value(false)}; invoke(t183541, NM(84), SITE(121492), t183542, uint32_t(6)); }); });
return undefined;
}
// function 101036
Value w13654(const Call& c) { (void)c;     Value __82921 = c[0]; Value e_82922 = c[1]; 
return listed({Value(((-46.0) + (num(e_82922) * 11.4))), Value(5.0), TX(2350)});
}
// function 102589
Value w13808(const Call& c) { (void)c;   const Value K_83984 = c.fn->held_()[0]; const Value q2_83985 = c.fn->held_()[1];  Value X_83987 = c[0]; Value d_83988 = c[1]; Value u_83989 = c[2]; 
return ({ const Value t187460 = K_83984; ({ const Value t187461[] = {X_83987, get(q2_83985, NM(146), SITE(123612)), ({ Obj* t187462 = object(6); copyInto(t187462, ({ const Value t187463 = K_83984; ({ const Value t187464[] = {get(q2_83985, NM(148), SITE(123613))}; invoke(t187463, NM(384), SITE(123614), t187464, uint32_t(1)); }); })); t187462->put(NM(367), Value(1.0)); t187462->put(NM(107), TX(7551)); t187462->put(NM(101), ({ Value t187465 = listed({TX(8882), TX(8883), TX(8884)}); element(t187465, double(i32(Jmod(num(get(q2_83985, NM(148), SITE(123615))), 3.0)) | i32(0.0))); })); t187462->put(NM(152), d_83988); t187462->put(NM(149), Value(((num(u_83989) / 1.1) * M_PI))); Value{t187462}; })}; invoke(t187460, NM(164), SITE(123616), t187461, uint32_t(3)); }); });
}
// tetrapods 102729
Value w13822(const Call& c) { Globals& G = *now_; (void)c;     Value K_84089 = c[0]; Value q2_84090 = c[1]; Value T5_84091 = c[2]; 
if (less(({ const Value t187759 = get(K_84089, NM(79), SITE(123805)); ({ const Value t187760[] = {get(q2_84090, NM(78), SITE(123806)), Value(92.0)}; invoke(t187759, NM(54), SITE(123807), t187760, uint32_t(2)); }); }), Value(0.6), 1)) {
return undefined;
}
Value P16_84092 = ({ const Value t187761[] = {K_84089, T5_84091}; call(G.at8_3407, undefined, t187761, uint32_t(2)); }); Value f3_84093 = ({ const Value t187762[] = {K_84089}; call(G.near6_2529, undefined, t187762, uint32_t(1)); });
{ double e_84094 = 0.0;
for (; (e_84094 < 13.0); (e_84094 = (e_84094 + 1.0))) {
(void)({ const Value t187764[] = {P16_84092, Value(((-8.0) + (e_84094 * 1.35))), Value((0.3 + (0.7 * double(i32(e_84094) & i32(1.0))))), ({ const Value t187765[] = {({ const Value t187766[] = {listed({Value(172.0), Value(170.0), Value(160.0)}), listed({Value(140.0), Value(138.0), Value(130.0)}), ({ const Value t187767[] = {get(q2_84090, NM(148), SITE(123808)), Value(e_84094)}; call(G.hash_260, undefined, t187767, uint32_t(2)); })}; call(G.rgb7_3256, undefined, t187766, uint32_t(3)); })}; call(f3_84093, undefined, t187765, uint32_t(1)); }), Value(1.1)}; call(G.tetra_3389, undefined, t187764, uint32_t(5)); });
} }
return undefined;
}
// snowman 102898
Value w13845(const Call& c) { Globals& G = *now_; (void)c;     Value K_84227 = c[0]; Value q2_84228 = c[1]; Value T5_84229 = c[2]; 
Value P16_84230 = ({ const Value t188109[] = {K_84227, T5_84229}; call(G.at8_3407, undefined, t188109, uint32_t(2)); }); Value w_84231 = ({ const Value t188110 = K_84227; ({ const Value t188111[] = {({ const Value t188112 = K_84227; ({ const Value t188113[] = {({ const Value t188114 = get(K_84227, NM(198), SITE(123962)); ({ const Value t188115[] = {listed({Value(232.0), Value(238.0), Value(244.0)})}; invoke(t188114, NM(302), SITE(123963), t188115, uint32_t(1)); }); }), get(get(K_84227, NM(198), SITE(123964)), NM(79), SITE(123965)), Value(0.1)}; invoke(t188112, NM(269), SITE(123966), t188113, uint32_t(3)); }); })}; invoke(t188110, NM(268), SITE(123967), t188111, uint32_t(1)); }); }); Value f3_84232 = ({ const Value t188116[] = {K_84227}; call(G.near6_2529, undefined, t188116, uint32_t(1)); });
if (less(get(K_84227, NM(363), SITE(123968)), Value(0.3), 0)) {
return ({ const Value t188117 = P16_84230; ({ const Value t188118[] = {Value(0.0), Value(0.12), Value(0.14), w_84231, Value(false)}; invoke(t188117, NM(267), SITE(123969), t188118, uint32_t(5)); }); });
}
(void)({ const Value t188119 = T5_84229; ({ const Value t188120[] = {get(T5_84229, NM(7), SITE(123970)), get(T5_84229, NM(8), SITE(123971)), Value(0.6)}; invoke(t188119, NM(346), SITE(123972), t188120, uint32_t(3)); }); });
(void)({ const Value t188121 = P16_84230; ({ const Value t188122[] = {Value(0.0), Value(0.42), Value(0.46), w_84231}; invoke(t188121, NM(267), SITE(123973), t188122, uint32_t(4)); }); });
(void)({ const Value t188123 = P16_84230; ({ const Value t188124[] = {Value(0.0), Value(1.08), Value(0.34), w_84231}; invoke(t188123, NM(267), SITE(123974), t188124, uint32_t(4)); }); });
(void)({ const Value t188125 = P16_84230; ({ const Value t188126[] = {Value((-0.26)), Value(1.36), Value(0.52), Value(0.24), ({ const Value t188127[] = {listed({Value(200.0), Value(60.0), Value(56.0)})}; call(f3_84232, undefined, t188127, uint32_t(1)); })}; invoke(t188125, NM(84), SITE(123975), t188126, uint32_t(5)); }); });
(void)({ const Value t188128 = P16_84230; ({ const Value t188129[] = {Value((-0.1)), Value(1.12), Value(0.035), ({ const Value t188130[] = {listed({Value(30.0), Value(30.0), Value(34.0)})}; call(f3_84232, undefined, t188130, uint32_t(1)); }), Value(false)}; invoke(t188128, NM(267), SITE(123976), t188129, uint32_t(5)); }); });
(void)({ const Value t188131 = P16_84230; ({ const Value t188132[] = {Value(0.1), Value(1.12), Value(0.035), ({ const Value t188133[] = {listed({Value(30.0), Value(30.0), Value(34.0)})}; call(f3_84232, undefined, t188133, uint32_t(1)); }), Value(false)}; invoke(t188131, NM(267), SITE(123977), t188132, uint32_t(5)); }); });
(void)({ const Value t188134 = P16_84230; ({ const Value t188135[] = {listed({listed({listed({Value((-0.4)), Value(0.6)}), listed({Value((-0.9)), Value(0.9)})}), listed({listed({Value(0.4), Value(0.6)}), listed({Value(0.9), Value(0.85)})})}), ({ const Value t188136[] = {listed({Value(110.0), Value(84.0), Value(62.0)})}; call(f3_84232, undefined, t188136, uint32_t(1)); }), Value(1.2)}; invoke(t188134, NM(281), SITE(123978), t188135, uint32_t(3)); }); });
if ((less(({ const Value t188137 = T5_84229; ({ const Value t188138[] = {Value(1.0)}; invoke(t188137, NM(165), SITE(123979), t188138, uint32_t(1)); }); }), Value(0.6), 0) && less(get(get(K_84227, NM(198), SITE(123980)), NM(298), SITE(123981)), Value(0.3), 1))) {
(void)({ const Value t188139 = K_84227; ({ const Value t188140[] = {add(get(q2_84228, NM(78), SITE(123982)), Value(1.3)), get(q2_84228, NM(146), SITE(123983)), ({ Obj* t188141 = object(5); copyInto(t188141, ({ const Value t188142 = K_84227; ({ const Value t188143[] = {get(q2_84228, NM(148), SITE(123984))}; invoke(t188142, NM(384), SITE(123985), t188143, uint32_t(1)); }); })); t188141->put(NM(87), Value(0.66)); t188141->put(NM(113), Value(3.0)); t188141->put(NM(114), TX(896)); t188141->put(NM(152), Value((-1.0))); Value{t188141}; })}; invoke(t188139, NM(164), SITE(123986), t188140, uint32_t(3)); }); });
}
return undefined;
}
// clip 104526
Value w13978(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_84782 = c[0]; 
for (Walk t189155(({ Arr* t189156 = array(2); t189156->push(get(self, NM(130), SITE(124608))); spread(t189156, ({ const Value t189160 = ({ Value t189158; t189158 = ({ const Value t189159 = get(self, NM(2648), SITE(124609)); if (t189159.none()) goto L189157; invoke(t189159, NM(1336), SITE(124610), nullptr, uint32_t(0)); }); L189157: t189158; }); truthy(t189160) ? t189160 : Value(array()); })); Value{t189156}; })); t189155.next();) { Value c2_84783 = t189155.now();
if (truthy(on13_84782)) {
(void)({ const Value t189161 = Value(function(w13979, "", 0, {}, 2)); set(c2_84783, NM(322), t189161, SITE(124611)); t189161; });
} else {
(void)eraseName(c2_84783, NM(322));
}
}
return undefined;
}
// H_2 105666
Value w14042(const Call& c) { Globals& G = *now_; (void)c;     Value sc_84995 = c[0]; Value K_84996 = c[1]; 
return (truthy(({ const bool t189499 = less(get(K_84996, NM(620), SITE(124914)), Value(0.01), 1); !t189499 ? Value(t189499) : get(K_84996, NM(1002), SITE(124915)); })) ? ({ const Value t189492[] = {({ const Value t189493[] = {sc_84995, K_84996}; call(G.S_2_3575, undefined, t189493, uint32_t(2)); }), ({ const Value t189494[] = {({ const Value t189495 = sc_84995; ({ const Value t189496[] = {get(K_84996, NM(1002), SITE(124910)), Value(0.5)}; invoke(t189495, NM(315), SITE(124911), t189496, uint32_t(2)); }); }), get(K_84996, NM(663), SITE(124912))}; call(G.dim3_3555, undefined, t189494, uint32_t(2)); }), ({ const Value t189497[] = {get(K_84996, NM(620), SITE(124913)), Value(0.12), Value(0.78)}; call(G.ease_259, undefined, t189497, uint32_t(3)); })}; call(G.mixc6_3554, undefined, t189492, uint32_t(3)); }) : ({ const Value t189498[] = {sc_84995, K_84996}; call(G.S_2_3575, undefined, t189498, uint32_t(2)); }));
}
// lerp32 105847
Value w14045(const Call& c) { (void)c;     Value a2_85006 = c[0]; Value b_85007 = c[1]; Value t_85008 = c[2]; 
return listed({({ Value t189512 = element(a2_85006, 0.0); add(t189512, Value((({ Value t189511 = element(b_85007, 0.0); (num(t189511) - num(element(a2_85006, 0.0))); }) * num(t_85008)))); }), ({ Value t189514 = element(a2_85006, 1.0); add(t189514, Value((({ Value t189513 = element(b_85007, 1.0); (num(t189513) - num(element(a2_85006, 1.0))); }) * num(t_85008)))); }), ({ Value t189516 = element(a2_85006, 2.0); add(t189516, Value((({ Value t189515 = element(b_85007, 2.0); (num(t189515) - num(element(a2_85006, 2.0))); }) * num(t_85008)))); })});
}
// function 106254
Value w14094(const Call& c) { (void)c;   const Value T5_85367 = c.fn->held_()[0]; const double m3_85373 = num(c.fn->held_()[1]); const double O2_85374 = num(c.fn->held_()[2]);  Value x_85379 = c[0]; 
return ({ const Value t190084 = listed({Value((-1.5)), Value(1.5)}); ({ const Value t190085[] = {Value(function(w14095, "", 1, {T5_85367, Value(m3_85373), x_85379, Value(O2_85374)}, 2))}; invoke(t190084, NM(16), SITE(125192), t190085, uint32_t(1)); }); });
}
// wet7 106706
bool f14128(Value z_85516, double a2_85509, Value b_85510, Value c2_85507) { 
{ double X_85517 = a2_85509;
for (; less(Value(X_85517), b_85510, 2); (void)(X_85517 = (X_85517 + 150.0))) {
{
Value p_85518 = ({ Obj* t190282 = object(2); t190282->put(NM(78), Value(X_85517)); copyInto(t190282, ({ const Value t190283 = get(c2_85507, NM(160), SITE(125313)); ({ const Value t190284[] = {Value(X_85517), Value(object())}; invoke(t190283, NM(1126), SITE(125314), t190284, uint32_t(2)); }); })); Value{t190282}; }); Value h4_85519 = ({ const Value t190285 = c2_85507; ({ const Value t190286[] = {Value(X_85517), z_85516}; invoke(t190285, NM(12), SITE(125315), t190286, uint32_t(2)); }); });
(void)({ p_85518; undefined; });
if (!equal(({ const Value t190287 = c2_85507; ({ const Value t190288[] = {Value(X_85517), z_85516, h4_85519}; invoke(t190287, NM(1511), SITE(125316), t190288, uint32_t(3)); }); }), null)) {
return true;
}
}
} }
return false;
}
// wall 107875
Value w14189(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_85867 = c[0]; Value X12_85868 = c[1]; Value y02_85869 = c[2]; Value y12_85870 = c[3]; Value d_85871 = c[4]; Value c2_85872 = c[5]; Value k_85873 = c[6]; 
(void)({ const Value t190706 = self; ({ const Value t190707[] = {listed({listed({X02_85867, y02_85869, d_85871}), listed({X12_85868, y02_85869, d_85871}), listed({X12_85868, y12_85870, d_85871}), listed({X02_85867, y12_85870, d_85871})}), c2_85872, k_85873}; invoke(t190706, NM(804), SITE(125607), t190707, uint32_t(3)); }); });
return undefined;
}
// ridge7 110242
Value w14360(const Call& c) { Globals& G = *now_; (void)c;     Value sd_86996 = c[0]; Value k_86997 = c[1]; Value x_86998 = c[2]; 
return Value((1.0 - std::fabs(num(({ const Value t193530[] = {sd_86996, k_86997, x_86998}; call(G.noise_261, undefined, t193530, uint32_t(3)); })))));
}
// function 110868
Value w14402(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value G17_87117 = c.fn->held_()[0]; const Value pick6_87116 = c.fn->held_()[1]; const Value K_87114 = c.fn->held_()[2]; const Value name_87115 = c.fn->held_()[3];  Value c2_87118 = c[0]; 
Box* see3_87122 = box();
Value l_87119 = element(G17_87117, Jmod(num(pick6_87116), num(lengthOf(G17_87117, SITE(127157))))); Value sh3_87120 = ({ const Value t193743 = get(l_87119, NM(624), SITE(127158)); truthy(t193743) ? t193743 : l_87119; });
Box* W9_87121 = box(Value(1.0));
see3_87122->v = Value(function(w14403, "see3", 1, {Value(reinterpret_cast<uint64_t>(see3_87122), 0), Value(reinterpret_cast<uint64_t>(W9_87121), 0)}, 2));
(void)f14403(sh3_87120, see3_87122, W9_87121);
(void)({ const Value t193744 = W9_87121->v; set(self, NM(331), t193744, SITE(127159)); t193744; });
double k_87123 = (({ double t193745 = G.CELL15_3776; (t193745 / num(W9_87121->v)); }) * 0.97);
(void)({ const Value t193746 = c2_87118; ({ const Value t193747[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t193746, NM(572), SITE(127160), t193747, uint32_t(6)); }); });
(void)({ const Value t193748 = c2_87118; invoke(t193748, NM(186), SITE(127161), nullptr, uint32_t(0)); });
(void)({ const Value t193749 = K_87114; ({ const Value t193750[] = {c2_87118, l_87119, Value((G.CELL15_3776 / 2.0)), Value((G.CELL15_3776 - 1.0)), Value(k_87123)}; invoke(t193749, NM(312), SITE(127162), t193750, uint32_t(5)); }); });
Value g_87124 = ({ const Value t193751 = c2_87118; ({ const Value t193752[] = {Value(0.0), Value(G.CELL15_3776), Value(0.0), Value((G.CELL15_3776 - k_87123))}; invoke(t193751, NM(300), SITE(127163), t193752, uint32_t(4)); }); });
(void)({ const Value t193753 = g_87124; ({ const Value t193754[] = {Value(0.0), TX(8972)}; invoke(t193753, NM(45), SITE(127164), t193754, uint32_t(2)); }); });
(void)({ const Value t193755 = g_87124; ({ const Value t193756[] = {Value(0.5), TX(8973)}; invoke(t193755, NM(45), SITE(127165), t193756, uint32_t(2)); }); });
(void)({ const Value t193757 = g_87124; ({ const Value t193758[] = {Value(1.0), TX(309)}; invoke(t193757, NM(45), SITE(127166), t193758, uint32_t(2)); }); });
(void)({ const Value t193759 = g_87124; set(c2_87118, NM(27), t193759, SITE(127167)); t193759; });
(void)({ const Value t193760 = c2_87118; invoke(t193760, NM(188), SITE(127168), nullptr, uint32_t(0)); });
Value w_87125 = ({ const Value t193761[] = {name_87115, l_87119}; call(G.workOf_461, undefined, t193761, uint32_t(2)); });
if (truthy(w_87125)) {
{
(void)f14404(get(w_87125, NM(233), SITE(127169)), TX(8974), 1.0, c2_87118, k_87123);
(void)f14404(get(w_87125, NM(230), SITE(127170)), TX(8975), 0.5, c2_87118, k_87123);
(void)f14404(element(get(w_87125, NM(231), SITE(127171)), 1.0), TX(309), 0.55, c2_87118, k_87123);
(void)f14404(element(get(w_87125, NM(232), SITE(127172)), 1.0), TX(309), 0.5, c2_87118, k_87123);
}
}
if (!truthy(get(G17_87117, NM(310), SITE(127173)))) {
{
(void)({ const Value t193762 = TX(8976); set(c2_87118, NM(185), t193762, SITE(127174)); t193762; });
(void)({ const double t193763 = 1.0; set(c2_87118, NM(189), Value(t193763), SITE(127175)); t193763; });
(void)({ const Value t193764 = c2_87118; invoke(t193764, NM(190), SITE(127176), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// zed 111138
Value w14442(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_87341 = c[0]; Value f3_87342 = c[1]; Value lat2_87343 = c[2]; 
return Value((less(side7_87341, Value(0.0), 0) ? (30.0 - num(lat2_87343)) : ((num(lat2_87343) - num(get(f3_87342, NM(1716), SITE(127497)))) + 35.6)));
}
// Q6 111531
Value f14532(Value A3_87849, Value B13_87850, Value col_87851, Value L3_87745, Value pt_87747, double h1_87842) { 
return ({ const Value t194928 = L3_87745; ({ const Value t194929[] = {({ const Value t194930[] = {element(A3_87849, 0.0), element(A3_87849, 1.0), element(A3_87849, 2.0)}; call(pt_87747, undefined, t194930, uint32_t(3)); }), ({ const Value t194931[] = {element(B13_87850, 0.0), element(B13_87850, 1.0), element(A3_87849, 2.0)}; call(pt_87747, undefined, t194931, uint32_t(3)); }), ({ const Value t194932[] = {element(B13_87850, 0.0), element(B13_87850, 1.0), Value(h1_87842)}; call(pt_87747, undefined, t194932, uint32_t(3)); }), ({ const Value t194933[] = {element(A3_87849, 0.0), element(A3_87849, 1.0), Value(h1_87842)}; call(pt_87747, undefined, t194933, uint32_t(3)); }), col_87851, Value(3.0)}; invoke(t194928, NM(1665), SITE(127868), t194929, uint32_t(6)); }); });
}
// o 111729
Value w14591(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q6_88141 = c.fn->held_()[0]; const Value z_88143 = c.fn->held_()[1];  Value f3_88154 = c[0]; 
return ({ const Value t195312 = self; ({ const Value t195313[] = {get(Q6_88141, NM(123), SITE(128140)), f3_88154, z_88143}; invoke(t195312, NM(426), SITE(128141), t195313, uint32_t(3)); }); });
}
// darkAt 111901
Value w14647(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_88400 = c[0]; 
Box* d_88401 = box(Value(0.0));
(void)({ const Value t195586 = get(self, NM(159), SITE(128343)); ({ const Value t195587[] = {s2_88400, Value(function(w14648, "", 1, {Value(reinterpret_cast<uint64_t>(d_88401), 0)}, 2))}; invoke(t195586, NM(1842), SITE(128344), t195587, uint32_t(2)); }); });
return d_88401->v;
}
// lamplit 112797
Value w14725(const Call& c) { Globals& G = *now_; (void)c;     Value q2_88781 = c[0]; Value card4_88782 = c[1]; Value tone3_88783 = c[2]; 
if (((!truthy(get(tone3_88783, NM(357), SITE(128957))) || !truthy(q2_88781)) || !truthy(get(q2_88781, NM(167), SITE(128958))))) {
return ({ const Value t196220 = q2_88781; !truthy(t196220) ? t196220 : get(q2_88781, NM(167), SITE(128959)); });
}
Value o_88784 = (truthy(({ const Value t196223 = get(q2_88781, NM(1796), SITE(128963)); !truthy(t196223) ? t196223 : get(card4_88782, NM(1135), SITE(128964)); })) ? ({ const Value t196221 = card4_88782; ({ const Value t196222[] = {get(q2_88781, NM(1796), SITE(128960))}; invoke(t196221, NM(1135), SITE(128961), t196222, uint32_t(1)); }); }) : get(tone3_88783, NM(372), SITE(128962))); Value a2_88785 = ({ const Value t196224[] = {o_88784}; call(G.lum_3811, undefined, t196224, uint32_t(1)); }); Value l_88786 = ({ const Value t196225[] = {get(q2_88781, NM(167), SITE(128965))}; call(G.lum_3811, undefined, t196225, uint32_t(1)); });
if (less(l_88786, add(a2_88785, Value(1.0)), 2)) {
return get(q2_88781, NM(167), SITE(128966));
}
Value k_88787 = ({ const Value t196226[] = {Value(({ double t196227 = (Jmax(num(add(a2_88785, Value((0.6 * (Jmin(num(l_88786), 95.0) - num(a2_88785)))))), Jmin(num(l_88786), 30.0)) - num(a2_88785)); (t196227 / (num(l_88786) - num(a2_88785))); }))}; call(G.clamp4_256, undefined, t196226, uint32_t(1)); });
return ({ const Value t196228 = get(q2_88781, NM(167), SITE(128967)); ({ const Value t196229[] = {Value(function(w14726, "", 2, {o_88784, k_88787}, 2))}; invoke(t196228, NM(16), SITE(128968), t196229, uint32_t(1)); }); });
}
// step 113825
Value w14778(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Helper_88865 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value dt_88871 = c[0]; Value pos_88872 = c[1]; Value phase2_88873 = c[2]; 
if ((less(pos_88872, Value((num(get(self, NM(1238), SITE(129066))) - 3.0)), 0) || less(phase2_88873, get(self, NM(2715), SITE(129067)), 0))) {
(void)({ const Value t196358 = self; invoke(t196358, NM(1065), SITE(129068), nullptr, uint32_t(0)); });
}
(void)({ const Value t196359 = pos_88872; set(self, NM(1238), t196359, SITE(129069)); t196359; });
(void)({ const Value t196360 = phase2_88873; set(self, NM(2715), t196360, SITE(129070)); t196360; });
(void)({ const Value t196361 = self; const Value t196363 = get(t196361, NM(160), SITE(129071)); const Value t196364 = add(t196363, dt_88871); set(t196361, NM(160), t196364, SITE(129072)); t196364; });
Value what_88874 = ({ const Value t196366 = ({ const Value t196365[] = {pos_88872, phase2_88873}; call(G.call_3860, undefined, t196365, uint32_t(2)); }); set(self, NM(124), t196366, SITE(129073)); t196366; }); Value Q6_88876 = ({ const Value t196367 = _Helper_88865->v; ({ const Value t196368[] = {what_88874, get(self, NM(160), SITE(129074)), pos_88872}; invoke(t196367, NM(535), SITE(129075), t196368, uint32_t(3)); }); }); Value P16_88877 = ({ const Value t196370 = self; Value t196369 = get(t196370, NM(797), SITE(129076)); if (!truthy(t196369)) { t196369 = Q6_88876; set(t196370, NM(797), t196369, SITE(129077)); } t196369; });
(void)({ const Value t196371 = get(Q6_88876, NM(208), SITE(129078)); set(self, NM(208), t196371, SITE(129079)); t196371; });
(void)({ const Value t196377 = made(SHAPE(2057), {({ const Value t196372 = listed({Value(0.0), Value(1.0)}); ({ const Value t196373[] = {Value(function(w14780, "", 1, {P16_88877, Q6_88876, dt_88871}, 2))}; invoke(t196372, NM(16), SITE(129080), t196373, uint32_t(1)); }); }), ({ const Value t196374 = listed({Value(0.0), Value(1.0)}); ({ const Value t196375[] = {Value(function(w14781, "", 1, {P16_88877, Q6_88876, dt_88871}, 2))}; invoke(t196374, NM(16), SITE(129081), t196375, uint32_t(1)); }); }), ({ const Value t196376[] = {get(P16_88877, NM(253), SITE(129082)), get(Q6_88876, NM(253), SITE(129083)), Value(f14779(8.0, dt_88871))}; call(G.mix8_3851, undefined, t196376, uint32_t(3)); })}); set(self, NM(797), t196377, SITE(129084)); t196377; });
bool flee_88878 = less(pos_88872, Value((num(get(self, NM(78), SITE(129085))) - 1.9)), 1); double so_88879 = ((equal(what_88874, TX(2540)) || flee_88878) ? 2.75 : 1.5); double ss_88880 = Jmax(3.4, num(add(pos_88872, Value(2.9)))); Value mo_88881 = ({ const Value t196378[] = {Value((so_88879 - num(get(self, NM(150), SITE(129086))))), Value(((-1.5) * num(dt_88871))), Value(((flee_88878 ? 3.4 : 1.5) * num(dt_88871)))}; call(G.clamp12_3850, undefined, t196378, uint32_t(3)); }); Value ms_88882 = ({ const Value t196379[] = {Value((ss_88880 - num(get(self, NM(78), SITE(129087))))), Value(((-1.2) * num(dt_88871))), Value((1.8 * num(dt_88871)))}; call(G.clamp12_3850, undefined, t196379, uint32_t(3)); });
(void)({ const Value t196380 = self; const Value t196382 = get(t196380, NM(150), SITE(129088)); const Value t196383 = add(t196382, mo_88881); set(t196380, NM(150), t196383, SITE(129089)); t196383; });
(void)({ const Value t196384 = self; const Value t196386 = get(t196384, NM(78), SITE(129090)); const Value t196387 = add(t196386, ms_88882); set(t196384, NM(78), t196387, SITE(129091)); t196387; });
(void)({ const Value t196390 = (((std::fabs(num(mo_88881)) + std::fabs(num(ms_88882))) > (0.3 * num(dt_88871))) ? ({ Value t196389 = ({ const Value t196388 = get(self, NM(149), SITE(129092)); truthy(t196388) ? t196388 : Value(0.0); }); add(t196389, Value((num(dt_88871) * 8.5))); }) : Value(0.0)); set(self, NM(149), t196390, SITE(129093)); t196390; });
(void)({ const bool t196391 = (std::fabs(num(mo_88881)) > (0.3 * num(dt_88871))); set(self, NM(123), Value(t196391), SITE(129094)); t196391; });
return undefined;
}
// function 114450
Value w14806(const Call& c) { (void)c;   const Value which_89017 = c.fn->held_()[0];  Value q2_89021 = c[0]; 
return Value(equal(get(q2_89021, NM(65), SITE(129273)), which_89017));
}
// function 117376
Value w15122(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_90660 = c.fn->held_()[0];  Value x_90676 = c[0]; 
return Value(({ Value t200505 = ({ const Value t200501 = get(self, NM(4), SITE(132709)); ({ const Value t200502[] = {add(add(get(i_90660, NM(1843), SITE(132710)), Value(25.0)), x_90676)}; invoke(t200501, NM(42), SITE(132711), t200502, uint32_t(1)); }); }); (num(t200505) - num(({ const Value t200503 = get(self, NM(4), SITE(132712)); ({ const Value t200504[] = {add(get(i_90660, NM(1843), SITE(132713)), Value(25.0))}; invoke(t200503, NM(42), SITE(132714), t200504, uint32_t(1)); }); }))); }));
}
// over 120480
Value w15340(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91757 = c[0]; 
(void)({ Arr* t202840 = array(5); t202840->push(P16_91757); t202840->push(Value(56.0)); t202840->push(Value(151.0)); t202840->push(Value(160.0)); spread(t202840, get(G.LTS_4081, NM(3074), SITE(134609))); const Value t202840r = call(G.beam_4078, undefined, t202840->a, uint32_t(t202840->n)); keep(t202840); t202840r; });
return undefined;
}
// back 121251
Value w15392(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91894 = c[0]; 
(void)({ const Value t203682[] = {P16_91894, TX(9127)}; call(G.line5_4067, undefined, t203682, uint32_t(2)); });
(void)({ const Value t203683[] = {P16_91894, listed({listed({Value(80.0), Value(76.0)}), listed({Value(94.0), Value(76.0)}), listed({Value(93.0), Value(136.0)}), listed({Value(82.0), Value(136.0)})}), TX(9128), Value(true), Value(2.0), TX(9022)}; call(G.lam_7275, undefined, t203683, uint32_t(6)); });
(void)({ const Value t203684 = P16_91894; ({ const Value t203685[] = {({ const Value t203686[] = {Value((-22.0)), Value(93.0), Value(22.0), Value(98.0), Value(1.2)}; call(G.bx2_4044, undefined, t203686, uint32_t(5)); }), TX(380)}; invoke(t203684, NM(208), SITE(134846), t203685, uint32_t(2)); }); });
(void)({ const Value t203687 = P16_91894; ({ const Value t203688[] = {TX(379), ({ const Value t203689[] = {Value((-11.0)), Value(211.0), Value(11.0), Value(213.6), Value(1.0)}; call(G.bx2_4044, undefined, t203689, uint32_t(5)); })}; invoke(t203687, NM(292), SITE(134847), t203688, uint32_t(2)); }); });
(void)({ const Value t203690 = P16_91894; ({ const Value t203691[] = {({ const Value t203692[] = {Value(62.0), Value(48.0), Value(78.0), Value(51.0), Value(1.0)}; call(G.bx2_4044, undefined, t203692, uint32_t(5)); }), TX(9022)}; invoke(t203690, NM(135), SITE(134848), t203691, uint32_t(2)); }); });
return undefined;
}
// nose 121824
Value w15440(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91990 = c[0]; 
(void)f4931(P16_91990, listed({Value(104.0), Value(63.0), Value(162.0), Value(56.0), Value(7.0), Value((-1.0)), Value(1.2)}), undefined);
(void)({ Value t204399 = ({ const Value t204398[] = {listed({Value(46.0), Value(68.0), Value(3.0)}), listed({Value(70.0), Value(69.0), Value(3.0)}), listed({Value(71.0), Value(86.0), Value(4.0)}), listed({Value(48.0), Value(86.0), Value(3.0)})}; call(G.pp_4043, undefined, t204398, uint32_t(4)); }); f4913(P16_91990, t204399, Value(68.0), Value(86.0), Value(58.0), Value(77.0), 6.4, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t204400 = P16_91990; ({ const Value t204401[] = {TX(1954), ({ const Value t204402[] = {Value(61.0), Value(56.0), Value(71.0), Value(61.0), Value(1.4)}; call(G.bx2_4044, undefined, t204402, uint32_t(5)); })}; invoke(t204400, NM(292), SITE(135051), t204401, uint32_t(2)); }); });
(void)({ const Value t204403 = P16_91990; ({ const Value t204404[] = {({ const Value t204405[] = {Value((-42.0)), Value(72.0), Value(42.0), Value(84.0), Value(3.0)}; call(G.bx2_4044, undefined, t204405, uint32_t(5)); }), Value(0.6), TX(2593), Value(0.6)}; invoke(t204403, NM(210), SITE(135052), t204404, uint32_t(4)); }); });
(void)({ const Value t204406[] = {P16_91990, ({ const Value t204407[] = {Value((-32.0)), Value(56.0), Value(32.0), Value(60.0), Value(1.4)}; call(G.bx2_4044, undefined, t204407, uint32_t(5)); }), Value(56.0), Value(60.0)}; call(G.hole2_4069, undefined, t204406, uint32_t(4)); });
(void)({ const Value t204408[] = {P16_91990, Value(34.0), Value(53.0), TX(2620), Value(73.0), Value(64.0)}; call(G.bump2_7278, undefined, t204408, uint32_t(6)); });
(void)({ const Value t204409[] = {P16_91990, Value(44.0)}; call(G.keip_4115, undefined, t204409, uint32_t(2)); });
return undefined;
}
// back 122525
Value w15487(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92104 = c[0]; 
(void)({ const Value t204962 = P16_92104; ({ const Value t204963[] = {TX(9199), listed({Value(92.0), Value(104.0), Value(84.0)})}; invoke(t204962, NM(208), SITE(135218), t204963, uint32_t(2)); }); });
for (Walk t204964(listed({Value(40.0), Value(84.0)})); t204964.next();) { Value x_92107 = t204964.now();
(void)({ const Value t204965 = P16_92104; ({ const Value t204966[] = {glue({TX(278), x_92107, TX(9200), Value((num(x_92107) - 4.0)), TX(9201), add(x_92107, Value(5.0)), TX(9202), x_92107, TX(9203)}), Value(1.4), listed({Value(190.0), Value(176.0), Value(130.0)}), Value(0.9)}; invoke(t204965, NM(574), SITE(135219), t204966, uint32_t(4)); }); });
}
double y02_92105 = 98.0; double y12_92106 = 254.0;
{ double i_92108 = 0.0;
for (; (i_92108 < 6.0); (i_92108 = (i_92108 + 1.0))) {
{
Value y_92109 = ({ const Value t204968[] = {Value(y02_92105), Value(y12_92106), Value((i_92108 / 6.0))}; call(G.I_4042, undefined, t204968, uint32_t(3)); }); Value d_92110 = ({ const Value t204969[] = {Value((-114.0)), add(y_92109, Value(1.5)), Value(114.0), add(y_92109, Value(24.0)), Value(1.0)}; call(G.bx2_4044, undefined, t204969, uint32_t(5)); });
(void)({ const Value t204970 = P16_92104; ({ const Value t204971[] = {d_92110, (truthy(Jmod(i_92108, 2.0)) ? TX(404) : TX(307))}; invoke(t204970, NM(208), SITE(135220), t204971, uint32_t(2)); }); });
(void)({ const Value t204972 = P16_92104; ({ const Value t204973[] = {d_92110, y_92109, add(y_92109, Value(24.0)), listed({listed({Value(0.0), TX(260), Value(0.32)}), listed({Value(0.3), TX(260), Value(0.04)}), listed({Value(1.0), TX(281), Value(0.06)})})}; invoke(t204972, NM(271), SITE(135221), t204973, uint32_t(4)); }); });
}
} }
for (Walk t204974(listed({Value(0.0), Value(78.0), Value(114.0)})); t204974.next();) { Value x_92111 = t204974.now();
(void)({ const Value t204975 = P16_92104; ({ const Value t204976[] = {({ const Value t204977[] = {Value((num(x_92111) - (truthy(x_92111) ? 4.0 : 0.0))), Value(y02_92105), add(x_92111, Value(4.0)), Value(y12_92106), Value(1.0)}; call(G.bx2_4044, undefined, t204977, uint32_t(5)); }), TX(2649)}; invoke(t204975, NM(135), SITE(135222), t204976, uint32_t(2)); }); });
}
for (Walk t204978(listed({Value(40.0)})); t204978.next();) { Value x_92112 = t204978.now();
{
(void)({ const Value t204979 = P16_92104; ({ const Value t204980[] = {({ const Value t204981[] = {x_92112, Value(176.0), Value(16.0)}; call(G.ov2_4045, undefined, t204981, uint32_t(3)); }), TX(2649)}; invoke(t204979, NM(135), SITE(135223), t204980, uint32_t(2)); }); });
(void)({ const Value t204982 = P16_92104; ({ const Value t204983[] = {({ const Value t204984[] = {x_92112, Value(176.0), Value(10.0)}; call(G.ov2_4045, undefined, t204984, uint32_t(3)); }), listed({Value(176.0), Value(48.0), Value(40.0)})}; invoke(t204982, NM(135), SITE(135224), t204983, uint32_t(2)); }); });
(void)({ const Value t204985 = P16_92104; ({ const Value t204986[] = {({ const Value t204987[] = {x_92112, Value(176.0), Value(4.0)}; call(G.ov2_4045, undefined, t204987, uint32_t(3)); }), TX(2649)}; invoke(t204985, NM(135), SITE(135225), t204986, uint32_t(2)); }); });
}
}
(void)f4947(P16_92104, 96.0, made(SHAPE(2134), {Value(116.0), TX(40)}));
{ double x_92113 = 12.0;
for (; (x_92113 < 110.0); (void)(x_92113 = (x_92113 + 24.0))) {
(void)({ const Value t204989 = P16_92104; ({ const Value t204990[] = {({ const Value t204991[] = {Value(x_92113), Value(91.0), Value(2.6)}; call(G.ov2_4045, undefined, t204991, uint32_t(3)); }), ((Jmod(x_92113, 48.0) == 12.0) ? TX(382) : TX(46))}; invoke(t204989, NM(135), SITE(135226), t204990, uint32_t(2)); }); });
} }
return undefined;
}
// ustape 122761
Value w15503(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92160 = c[0]; Value x_92161 = c[1]; Value y02_92162 = c[2]; Value y12_92163 = c[3]; 
{ double q2_92164 = 0.0;
for (; ({ double t205225 = q2_92164; (t205225 < (num(x_92161) - 14.0)); }); (void)(q2_92164 = (q2_92164 + 30.0))) {
{
(void)({ const Value t205226 = P16_92160; ({ const Value t205227[] = {({ const Value t205228[] = {Value(({ double t205229 = q2_92164; (t205229 + (truthy(q2_92164) ? 0.0 : 1.0)); })), y02_92162, Value((q2_92164 + 15.0)), add(y02_92162, Value(5.0))}; call(G.bx2_4044, undefined, t205228, uint32_t(4)); }), listed({Value(160.0), Value(34.0), Value(30.0)})}; invoke(t205226, NM(135), SITE(135305), t205227, uint32_t(2)); }); });
(void)({ const Value t205230 = P16_92160; ({ const Value t205231[] = {({ const Value t205232[] = {Value((q2_92164 + 15.0)), y02_92162, Value(Jmin((q2_92164 + 30.0), num(x_92161))), add(y02_92162, Value(5.0))}; call(G.bx2_4044, undefined, t205232, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t205230, NM(135), SITE(135306), t205231, uint32_t(2)); }); });
}
} }
(void)({ const Value t205233 = P16_92160; ({ const Value t205234[] = {({ const Value t205235[] = {Value((num(x_92161) - 26.0)), Value((num(y12_92163) - 5.0)), x_92161, y12_92163}; call(G.bx2_4044, undefined, t205235, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)}), Value(0.85)}; invoke(t205233, NM(135), SITE(135307), t205234, uint32_t(3)); }); });
(void)({ const Value t205236 = P16_92160; ({ const Value t205237[] = {({ const Value t205238[] = {Value((num(x_92161) - 5.0)), Value((num(y12_92163) - 28.0)), x_92161, Value((num(y12_92163) - 5.0))}; call(G.bx2_4044, undefined, t205238, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)}), Value(0.85)}; invoke(t205236, NM(135), SITE(135308), t205237, uint32_t(3)); }); });
return undefined;
}
// back 122961
Value w15525(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92204 = c[0]; 
(void)({ const Value t205398 = P16_92204; ({ const Value t205399[] = {({ const Value t205400[] = {Value((-122.0)), Value(130.0), Value(122.0), Value(397.0)}; call(G.bx2_4044, undefined, t205400, uint32_t(4)); }), Value((-122.0)), Value(122.0), listed({listed({Value(0.0), TX(260), Value(0.22)}), listed({Value(0.12), TX(281), Value(0.1)}), listed({Value(0.5), TX(260), Value(0.12)}), listed({Value(0.9), TX(260), Value(0.04)}), listed({Value(1.0), TX(260), Value(0.24)})})}; invoke(t205398, NM(1870), SITE(135356), t205399, uint32_t(4)); }); });
(void)f4933(P16_92204, 121.0, 132.0, 395.0, made(SHAPE(2127), {listed({Value(30.0), Value(74.0)})}));
{ double y_92205 = 150.0;
for (; (y_92205 < 390.0); (void)(y_92205 = (y_92205 + 22.0))) {
(void)({ const Value t205402 = P16_92204; ({ const Value t205403[] = {glue({TX(9170), Value(y_92205), TX(9171), Value((y_92205 - 3.0))}), Value(1.6), TX(2598), Value(0.8)}; invoke(t205402, NM(574), SITE(135357), t205403, uint32_t(4)); }); });
} }
(void)f4934(P16_92204, 128.0, undefined);
(void)({ const Value t205404[] = {P16_92204, Value(138.0)}; call(G.sheets_4121, undefined, t205404, uint32_t(2)); });
(void)({ const Value t205405[] = {P16_92204, Value(118.0), Value(398.6)}; call(G.tops_4123, undefined, t205405, uint32_t(3)); });
return undefined;
}
// first 123844
Value w15580(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92385 = c[0]; Value back5_92386 = c[1]; 
Value r_92387 = ({ const Value t206604[] = {Value(200.0), Value(84.0), Value(218.0), Value(78.0), Value(8.0), Value(0.0), Value(3.0)}; call(G.pan2_4046, undefined, t206604, uint32_t(7)); });
if (truthy(back5_92386)) {
{
(void)({ const Value t206605 = P16_92385; ({ const Value t206606[] = {({ const Value t206607[] = {listed({Value((-80.0)), Value(98.0)}), listed({Value(80.0), Value(98.0)}), listed({Value(80.0), Value(202.0)}), listed({Value((-80.0)), Value(202.0)})}; call(G.pp_4043, undefined, t206607, uint32_t(4)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t206605, NM(208), SITE(135815), t206606, uint32_t(2)); }); });
(void)({ const Value t206608 = P16_92385; ({ const Value t206609[] = {({ const Value t206610[] = {Value(134.0), Value(46.0), Value(178.0), Value(44.0), Value(5.0)}; call(G.pan2_4046, undefined, t206610, uint32_t(5)); }), listed({Value(66.0), Value(80.0), Value(90.0)}), Value(0.55)}; invoke(t206608, NM(208), SITE(135816), t206609, uint32_t(3)); }); });
(void)({ const Value t206611[] = {P16_92385, listed({listed({Value((-22.0)), Value(150.0), Value(3.0)}), listed({Value(14.0), Value(153.0), Value(2.0)})}), Value(0.72)}; call(G.crowd2_4159, undefined, t206611, uint32_t(3)); });
(void)({ const Value t206612 = P16_92385; ({ const Value t206613[] = {({ const Value t206614[] = {Value(46.0), Value(98.0), Value(80.0), Value(116.0), Value(2.0)}; call(G.bx2_4044, undefined, t206614, uint32_t(5)); }), listed({Value(92.0), Value(60.0), Value(44.0)})}; invoke(t206612, NM(135), SITE(135817), t206613, uint32_t(2)); }); });
(void)({ const Value t206615[] = {P16_92385, listed({listed({Value((-58.0)), Value(156.0), Value(0.0)}), listed({Value(58.0), Value(158.0), Value(1.0)})}), Value(0.98)}; call(G.crowd2_4159, undefined, t206615, uint32_t(3)); });
(void)({ const Value t206616[] = {P16_92385, listed({listed({Value((-46.0)), Value(150.0), Value(4.0)}), listed({Value(43.0), Value(149.0), Value(0.0)})}), Value(0.8)}; call(G.crowd2_4159, undefined, t206616, uint32_t(3)); });
for (Walk t206617(listed({Value(142.0), Value(168.0)})); t206617.next();) { Value y_92388 = t206617.now();
(void)({ const Value t206618 = P16_92385; ({ const Value t206619[] = {glue({TX(9312), y_92388, TX(9313), y_92388}), Value(2.0), TX(2636), Value(0.9)}; invoke(t206618, NM(574), SITE(135818), t206619, uint32_t(4)); }); });
}
}
}
(void)({ const Value t206620 = P16_92385; ({ const Value t206621[] = {({ const Value t206622[] = {Value(78.0), Value(96.0), Value(82.6), Value(204.0), Value(1.6)}; call(G.bx2_4044, undefined, t206622, uint32_t(5)); }), TX(404)}; invoke(t206620, NM(135), SITE(135819), t206621, uint32_t(2)); }); });
(void)({ const Value t206623 = P16_92385; ({ const Value t206624[] = {TX(9314), Value(1.0), TX(260), Value(0.4)}; invoke(t206623, NM(574), SITE(135820), t206624, uint32_t(4)); }); });
(void)({ const Value t206625 = P16_92385; ({ const Value t206626[] = {r_92387, TX(404)}; invoke(t206625, NM(208), SITE(135821), t206626, uint32_t(2)); }); });
(void)({ const Value t206627 = P16_92385; ({ const Value t206628[] = {r_92387, Value(200.0), Value(224.0), listed({listed({Value(0.0), G.SH_4052, Value(0.4)}), listed({Value(0.5), G.SH_4052, Value(0.0)}), listed({Value(1.0), TX(281), Value(0.26)})})}; invoke(t206627, NM(271), SITE(135822), t206628, uint32_t(4)); }); });
(void)({ const Value t206629 = P16_92385; ({ const Value t206630[] = {r_92387, Value(0.6), TX(2593), Value(0.7)}; invoke(t206629, NM(210), SITE(135823), t206630, uint32_t(4)); }); });
(void)({ const Value t206631 = P16_92385; ({ const Value t206632[] = {({ const Value t206633[] = {Value((-84.0)), Value(200.0), Value(84.0), Value(204.0), Value(1.0)}; call(G.bx2_4044, undefined, t206633, uint32_t(5)); }), TX(2649)}; invoke(t206631, NM(208), SITE(135824), t206632, uint32_t(2)); }); });
{ double x_92389 = 10.0;
for (; (x_92389 < 80.0); (void)(x_92389 = (x_92389 + 14.0))) {
(void)({ const Value t206635 = P16_92385; ({ const Value t206636[] = {({ const Value t206637[] = {Value(x_92389), Value(209.0), Value(2.4)}; call(G.ov2_4045, undefined, t206637, uint32_t(3)); }), ((Jmod(x_92389, 28.0) == 10.0) ? TX(382) : listed({Value(66.0), Value(138.0), Value(92.0)}))}; invoke(t206635, NM(135), SITE(135825), t206636, uint32_t(2)); }); });
} }
return undefined;
}
// back 124563
Value w15638(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92527 = c[0]; 
(void)({ const Value t207389[] = {P16_92527, Value((-130.0)), Value(128.0), Value(130.0), Value(160.0)}; call(G.dust_4168, undefined, t207389, uint32_t(5)); });
(void)({ const Value t207390[] = {P16_92527, ({ const Value t207391[] = {Value((-124.0)), Value(134.0), Value(124.0), Value(172.0)}; call(G.bx2_4044, undefined, t207391, uint32_t(4)); }), Value(function(w15639, "", 0, {P16_92527}, 2))}; call(G.inside9_4051, undefined, t207390, uint32_t(3)); });
(void)({ const Value t207392[] = {P16_92527, TX(47), ({ const Value t207393[] = {Value(88.0), Value(146.0), Value(120.0), Value(158.0), Value(3.0)}; call(G.bx2_4044, undefined, t207393, uint32_t(5)); })}; call(G.strip2_4163, undefined, t207392, uint32_t(3)); });
(void)({ const Value t207394[] = {P16_92527, TX(1954), ({ const Value t207395[] = {Value(88.0), Value(160.0), Value(100.0), Value(168.0), Value(2.0)}; call(G.bx2_4044, undefined, t207395, uint32_t(5)); })}; call(G.strip2_4163, undefined, t207394, uint32_t(3)); });
return undefined;
}
// rear 125989
Value w15711(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92867 = c[0]; 
Value T5_92868 = ({ const Value t210109[] = {({ const Value t210110 = G.S1_4187; ({ const Value t210111[] = {Value(3.0)}; invoke(t210110, NM(237), SITE(136976), t210111, uint32_t(1)); }); }), TX(9925)}; call(G.hull4_4177, undefined, t210109, uint32_t(2)); }); Value Q6_92869 = ({ const Value t210112[] = {Value(68.0), Value(40.6), Value(36.0), Value(81.2), Value(7.0)}; call(G.box5_4179, undefined, t210112, uint32_t(5)); });
(void)({ const Value t210113 = P16_92867; ({ const Value t210114[] = {({ const Value t210115[] = {G.S1_4187, TX(9926)}; call(G.hull4_4177, undefined, t210115, uint32_t(2)); }), TX(260)}; invoke(t210113, NM(208), SITE(136977), t210114, uint32_t(2)); }); });
(void)({ const Value t210116 = P16_92867; ({ const Value t210117[] = {({ const Value t210118[] = {TX(9927)}; call(G.m_4176, undefined, t210118, uint32_t(1)); }), TX(2598)}; invoke(t210116, NM(208), SITE(136978), t210117, uint32_t(2)); }); });
(void)({ const Value t210119 = P16_92867; ({ const Value t210120[] = {({ const Value t210121[] = {TX(9928)}; call(G.m_4176, undefined, t210121, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t210119, NM(208), SITE(136979), t210120, uint32_t(2)); }); });
(void)({ const Value t210122 = P16_92867; ({ const Value t210123[] = {({ const Value t210124[] = {TX(9928)}; call(G.m_4176, undefined, t210124, uint32_t(1)); }), Value(34.0), Value(47.0), listed({listed({Value(0.0), TX(260), Value(0.8)}), listed({Value(0.7), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.3)}), listed({Value(1.0), TX(260), Value(0.3)})})}; invoke(t210122, NM(271), SITE(136980), t210123, uint32_t(4)); }); });
(void)({ const Value t210125 = P16_92867; ({ const Value t210126[] = {({ const Value t210127[] = {Value(0.0), Value(40.6), Value(12.4)}; call(G.ring4_4178, undefined, t210127, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t210125, NM(208), SITE(136981), t210126, uint32_t(2)); }); });
(void)({ const Value t210128 = P16_92867; ({ const Value t210129[] = {({ const Value t210130[] = {Value(0.0), Value(40.6), Value(12.4)}; call(G.ring4_4178, undefined, t210130, uint32_t(3)); }), Value(28.0), Value(53.0), listed({listed({Value(0.0), TX(260), Value(0.8)}), listed({Value(0.7), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.35)}), listed({Value(1.0), TX(260), Value(0.3)})})}; invoke(t210128, NM(271), SITE(136982), t210129, uint32_t(4)); }); });
(void)({ const Value t210131 = P16_92867; ({ const Value t210132[] = {({ const Value t210133[] = {Value(0.0), Value(40.6), Value(9.6)}; call(G.ring4_4178, undefined, t210133, uint32_t(3)); }), Value(0.4), TX(260), Value(0.7)}; invoke(t210131, NM(210), SITE(136983), t210132, uint32_t(4)); }); });
{ double i_92873 = 0.0;
for (; (i_92873 < 10.0); (i_92873 = (i_92873 + 1.0))) {
(void)({ const Value t210135 = P16_92867; ({ const Value t210136[] = {({ const Value t210137[] = {Value((std::cos((i_92873 * 0.628)) * 11.0)), Value((40.6 + (std::sin((i_92873 * 0.628)) * 11.0))), Value(0.6)}; call(G.ring4_4178, undefined, t210137, uint32_t(3)); }), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.8)}; invoke(t210135, NM(208), SITE(136984), t210136, uint32_t(3)); }); });
} }
(void)({ const Value t210138 = P16_92867; ({ const Value t210139[] = {Q6_92869, TX(2638)}; invoke(t210138, NM(135), SITE(136985), t210139, uint32_t(2)); }); });
(void)({ const Value t210140 = P16_92867; ({ const Value t210141[] = {Q6_92869, Value(0.0), Value(81.0), listed({listed({Value(0.0), TX(260), Value(0.75)}), listed({Value(0.4), TX(260), Value(0.1)}), listed({Value(0.8), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.5)})})}; invoke(t210140, NM(1871), SITE(136986), t210141, uint32_t(4)); }); });
(void)({ const Value t210142 = P16_92867; ({ const Value t210143[] = {TX(9929), Value(0.4), TX(260), Value(0.6)}; invoke(t210142, NM(574), SITE(136987), t210143, uint32_t(4)); }); });
(void)({ const Value t210144 = P16_92867; ({ const Value t210145[] = {TX(9930), Value(0.4), TX(260), Value(0.6)}; invoke(t210144, NM(574), SITE(136988), t210145, uint32_t(4)); }); });
(void)({ const Value t210146 = P16_92867; ({ const Value t210147[] = {({ const Value t210148[] = {TX(9931)}; call(G.s_4175, undefined, t210148, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t210146, NM(135), SITE(136989), t210147, uint32_t(2)); }); });
(void)({ const Value t210149 = P16_92867; ({ const Value t210150[] = {TX(9932), Value(2.0), TX(2619), Value(1.0)}; invoke(t210149, NM(574), SITE(136990), t210150, uint32_t(4)); }); });
(void)({ const Value t210151 = P16_92867; ({ const Value t210152[] = {TX(9933), Value(0.5), TX(281), Value(0.45)}; invoke(t210151, NM(574), SITE(136991), t210152, uint32_t(4)); }); });
(void)({ const Value t210153 = P16_92867; ({ const Value t210154[] = {TX(9934), Value(1.6), TX(2619), Value(1.0)}; invoke(t210153, NM(210), SITE(136992), t210154, uint32_t(4)); }); });
(void)({ const Value t210155 = P16_92867; ({ const Value t210156[] = {({ const Value t210157[] = {Value(13.0), Value(8.0), Value(4.4), Value(10.0), Value(1.4)}; call(G.box5_4179, undefined, t210157, uint32_t(5)); }), TX(260)}; invoke(t210155, NM(135), SITE(136993), t210156, uint32_t(2)); }); });
(void)({ const Value t210158 = P16_92867; ({ const Value t210159[] = {TX(9935), Value(0.3), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.8)}; invoke(t210158, NM(574), SITE(136994), t210159, uint32_t(4)); }); });
(void)({ const Value t210160 = P16_92867; ({ const Value t210161[] = {T5_92868}; invoke(t210160, NM(208), SITE(136995), t210161, uint32_t(1)); }); });
(void)({ const Value t210162[] = {P16_92867, T5_92868, Value(124.0), Value(140.0), Value(48.0), Value(84.0)}; call(G.round12_4180, undefined, t210162, uint32_t(6)); });
(void)({ const Value t210163 = P16_92867; ({ const Value t210164[] = {({ const Value t210165[] = {TX(9936)}; call(G.s_4175, undefined, t210165, uint32_t(1)); }), Value(58.0), Value(108.0), listed({listed({Value(0.0), TX(373), Value(0.0)}), listed({Value(0.5), TX(373), Value(0.3)}), listed({Value(1.0), TX(373), Value(0.04)})})}; invoke(t210163, NM(1871), SITE(136996), t210164, uint32_t(4)); }); });
(void)({ const Value t210166 = P16_92867; ({ const Value t210167[] = {({ const Value t210168[] = {TX(9937)}; call(G.s_4175, undefined, t210168, uint32_t(1)); }), Value(109.0), Value(137.0), listed({listed({Value(0.0), TX(373), Value(0.3)}), listed({Value(1.0), TX(307), Value(0.3)})})}; invoke(t210166, NM(1871), SITE(136997), t210167, uint32_t(4)); }); });
Value W9_92870 = ({ const Value t210169[] = {TX(9938)}; call(G.m_4176, undefined, t210169, uint32_t(1)); }); Value V5_92871 = ({ const Value t210170[] = {TX(9939)}; call(G.m_4176, undefined, t210170, uint32_t(1)); });
(void)({ const Value t210171 = P16_92867; ({ const Value t210172[] = {W9_92870, TX(260)}; invoke(t210171, NM(208), SITE(136998), t210172, uint32_t(2)); }); });
(void)({ const Value t210173 = P16_92867; ({ const Value t210174[] = {V5_92871, Value(122.0), Value(132.0), listed({listed({Value(0.0), TX(366)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(90.0)})})})}; invoke(t210173, NM(271), SITE(136999), t210174, uint32_t(4)); }); });
(void)({ const Value t210175 = P16_92867; ({ const Value t210176[] = {W9_92870, Value(0.4), TX(2593), Value(0.7)}; invoke(t210175, NM(210), SITE(137000), t210176, uint32_t(4)); }); });
(void)({ const Value t210177 = P16_92867; ({ const Value t210178[] = {({ const Value t210179[] = {TX(9940)}; call(G.s_4175, undefined, t210179, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.4)}; invoke(t210177, NM(210), SITE(137001), t210178, uint32_t(4)); }); });
(void)({ const Value t210180[] = {P16_92867, T5_92868, Value(103.0), Value(109.0), TX(307), Value(0.3)}; call(G.band5_4181, undefined, t210180, uint32_t(6)); });
(void)({ const Value t210181[] = {P16_92867, T5_92868, Value(109.0), Value(113.0), TX(373), Value(0.22)}; call(G.band5_4181, undefined, t210181, uint32_t(6)); });
Value L3_92872 = ({ const Value t210182[] = {Value(0.0), Value(80.0), Value(33.0), Value(25.0)}; call(G.ring4_4178, undefined, t210182, uint32_t(4)); });
(void)({ const Value t210183 = P16_92867; ({ const Value t210184[] = {L3_92872, Value(55.0), Value(105.0), listed({listed({Value(0.0), TX(307), Value(0.16)}), listed({Value(0.35), TX(373), Value(0.02)}), listed({Value(1.0), TX(373), Value(0.3)})})}; invoke(t210183, NM(271), SITE(137002), t210184, uint32_t(4)); }); });
(void)({ const Value t210185 = P16_92867; ({ const Value t210186[] = {L3_92872, Value(0.7), TX(373), Value(0.8)}; invoke(t210185, NM(210), SITE(137003), t210186, uint32_t(4)); }); });
(void)({ const Value t210187 = P16_92867; ({ const Value t210188[] = {({ const Value t210189[] = {Value(0.0), Value(79.4), Value(33.4), Value(25.4)}; call(G.ring4_4178, undefined, t210189, uint32_t(4)); }), Value(0.4), TX(307), Value(0.45)}; invoke(t210187, NM(210), SITE(137004), t210188, uint32_t(4)); }); });
(void)({ const Value t210190 = P16_92867; ({ const Value t210191[] = {({ const Value t210192[] = {TX(9941)}; call(G.m_4176, undefined, t210192, uint32_t(1)); }), Value(50.0), Value(58.0), listed({listed({Value(0.0), TX(1867), Value(0.5)}), listed({Value(1.0), TX(373), Value(0.0)})})}; invoke(t210190, NM(271), SITE(137005), t210191, uint32_t(4)); }); });
(void)({ const Value t210193 = P16_92867; ({ const Value t210194[] = {({ const Value t210195[] = {TX(9942)}; call(G.s_4175, undefined, t210195, uint32_t(1)); }), Value(0.5), TX(2593), Value(0.7)}; invoke(t210193, NM(210), SITE(137006), t210194, uint32_t(4)); }); });
if (!truthy(get(get(P16_92867, NM(150), SITE(137007)), NM(1123), SITE(137008)))) {
{
Value C6_92874 = ({ const Value t210196[] = {TX(9943)}; call(G.m_4176, undefined, t210196, uint32_t(1)); });
(void)({ const Value t210197 = P16_92867; ({ const Value t210198[] = {C6_92874, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t210197, NM(208), SITE(137009), t210198, uint32_t(2)); }); });
(void)({ const Value t210199 = P16_92867; ({ const Value t210200[] = {C6_92874, Value(81.0), Value(107.0), listed({listed({Value(0.0), TX(260), Value(0.7)}), listed({Value(0.6), listed({Value(80.0), Value(85.0), Value(90.0)}), Value(0.05)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.55)})})}; invoke(t210199, NM(271), SITE(137010), t210200, uint32_t(4)); }); });
(void)({ const Value t210201 = P16_92867; ({ const Value t210202[] = {C6_92874, Value(0.4), TX(260), Value(0.8)}; invoke(t210201, NM(210), SITE(137011), t210202, uint32_t(4)); }); });
(void)({ const Value t210203 = P16_92867; ({ const Value t210204[] = {({ const Value t210205[] = {TX(9944)}; call(G.s_4175, undefined, t210205, uint32_t(1)); }), Value(0.4), TX(260), Value(0.8)}; invoke(t210203, NM(210), SITE(137012), t210204, uint32_t(4)); }); });
(void)({ const Value t210206 = P16_92867; ({ const Value t210207[] = {({ const Value t210208[] = {Value(0.0), Value(93.4), Value(3.2), Value(25.0), Value(0.3)}; call(G.box5_4179, undefined, t210208, uint32_t(5)); }), TX(46)}; invoke(t210206, NM(208), SITE(137013), t210207, uint32_t(2)); }); });
(void)({ const Value t210209 = P16_92867; ({ const Value t210210[] = {({ const Value t210211[] = {Value(0.0), Value(93.4), Value(3.2), Value(25.0), Value(0.3)}; call(G.box5_4179, undefined, t210211, uint32_t(5)); }), Value(81.0), Value(106.0), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(1.0), TX(260), Value(0.0)})})}; invoke(t210209, NM(271), SITE(137014), t210210, uint32_t(4)); }); });
(void)({ const Value t210212 = P16_92867; ({ const Value t210213[] = {({ const Value t210214[] = {Value(0.0), Value(104.4), Value(1.6)}; call(G.ring4_4178, undefined, t210214, uint32_t(3)); }), Value(0.5), TX(380), Value(0.9)}; invoke(t210212, NM(210), SITE(137015), t210213, uint32_t(4)); }); });
}
}
(void)({ const Value t210215 = P16_92867; ({ const Value t210216[] = {({ const Value t210217[] = {Value(44.0), Value(58.2), Value(4.0)}; call(G.ring4_4178, undefined, t210217, uint32_t(3)); }), TX(380)}; invoke(t210215, NM(135), SITE(137016), t210216, uint32_t(2)); }); });
(void)({ const Value t210218 = P16_92867; ({ const Value t210219[] = {({ const Value t210220[] = {Value(44.0), Value(58.2), Value(4.0)}; call(G.ring4_4178, undefined, t210220, uint32_t(3)); }), Value(0.3), TX(260), Value(0.7)}; invoke(t210218, NM(574), SITE(137017), t210219, uint32_t(4)); }); });
(void)({ const Value t210221 = P16_92867; ({ const Value t210222[] = {TX(47), ({ const Value t210223[] = {Value(44.0), Value(58.2), Value(3.2)}; call(G.ring4_4178, undefined, t210223, uint32_t(3)); })}; invoke(t210221, NM(292), SITE(137018), t210222, uint32_t(2)); }); });
(void)({ const Value t210224 = P16_92867; ({ const Value t210225[] = {({ const Value t210226[] = {Value(44.0), Value(58.2), Value(1.6)}; call(G.ring4_4178, undefined, t210226, uint32_t(3)); }), Value(0.3), TX(9022), Value(0.9)}; invoke(t210224, NM(574), SITE(137019), t210225, uint32_t(4)); }); });
return undefined;
}
// knob2 126376
Value f15722(double x_92965, double y_92966, Value c2_92967, double r_92968, Value P16_92958) { Globals& G = *now_; if (missing(r_92968)) r_92968 = 1.7; 
(void)({ const Value t210913 = P16_92958; ({ const Value t210914[] = {({ const Value t210915[] = {Value(x_92965), Value(y_92966), Value(r_92968)}; call(G.ring4_4178, undefined, t210915, uint32_t(3)); }), c2_92967}; invoke(t210913, NM(208), SITE(137269), t210914, uint32_t(2)); }); });
(void)({ const Value t210916 = P16_92958; ({ const Value t210917[] = {({ const Value t210918[] = {Value(x_92965), Value(y_92966), Value((r_92968 * 0.55))}; call(G.ring4_4178, undefined, t210918, uint32_t(3)); }), TX(260)}; invoke(t210916, NM(208), SITE(137270), t210917, uint32_t(2)); }); });
(void)({ const Value t210919 = P16_92958; ({ const Value t210920[] = {glue({TX(278), Value(x_92965), TX(1), Value(y_92966), TX(259), Value((x_92965 - (r_92968 * 0.5))), TX(1), Value((y_92966 + (r_92968 * 0.75)))}), Value(0.35), TX(281), Value(0.9)}; invoke(t210919, NM(210), SITE(137271), t210920, uint32_t(4)); }); });
return undefined;
}
// front 129186
Value w15846(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93650 = c[0]; 
(void)({ const Value t216572 = P16_93650; ({ const Value t216573[] = {({ const Value t216574[] = {Value((-17.0)), Value(37.6), Value(5.6), Value(7.0)}; call(G.ov3_4204, undefined, t216574, uint32_t(4)); }), TX(2619)}; invoke(t216572, NM(208), SITE(139157), t216573, uint32_t(2)); }); });
(void)({ const Value t216575 = P16_93650; ({ const Value t216576[] = {({ const Value t216577[] = {Value((-17.0)), Value(37.6), Value(5.6), Value(7.0)}; call(G.ov3_4204, undefined, t216577, uint32_t(4)); }), Value(30.0), Value(45.0), listed({listed({Value(0.0), TX(260), Value(0.6)}), listed({Value(1.0), TX(260), Value(0.1)})})}; invoke(t216575, NM(271), SITE(139158), t216576, uint32_t(4)); }); });
(void)({ const Value t216578 = P16_93650; ({ const Value t216579[] = {({ const Value t216580[] = {Value((-17.0)), Value(37.6), Value(5.6), Value(7.0)}; call(G.ov3_4204, undefined, t216580, uint32_t(4)); }), Value(0.4), TX(260), Value(0.7)}; invoke(t216578, NM(210), SITE(139159), t216579, uint32_t(4)); }); });
(void)({ const Value t216581[] = {P16_93650, listed({listed({Value(11.0), Value(93.0), Value(9.0)}), listed({Value(23.0), Value(87.6), Value(9.0)}), listed({Value(25.4), Value(77.0), Value(7.4)}), listed({Value(22.4), Value(60.0), Value(5.8)}), listed({Value(20.8), Value(51.0), Value(4.8)})})}; call(G.limb4_4218, undefined, t216581, uint32_t(2)); });
(void)({ const Value t216582[] = {P16_93650, listed({listed({Value(20.8), Value(50.0), Value(4.8)}), listed({Value(21.4), Value(43.4), Value(4.8)})}), G.GLOVE_4220}; call(G.limb4_4218, undefined, t216582, uint32_t(3)); });
(void)({ const Value t216583[] = {P16_93650, ({ const Value t216584[] = {TX(11092)}; call(G.half2_4200, undefined, t216584, uint32_t(1)); }), Value(88.0), Value(131.0)}; call(G.back3_4219, undefined, t216583, uint32_t(4)); });
Value t_93651 = ({ const Value t216585[] = {TX(11093)}; call(G.half2_4200, undefined, t216585, uint32_t(1)); });
(void)({ const Value t216586 = P16_93650; ({ const Value t216587[] = {t_93651}; invoke(t216586, NM(208), SITE(139160), t216587, uint32_t(1)); }); });
(void)({ const Value t216588 = P16_93650; ({ const Value t216589[] = {t_93651, Value(82.0), Value(100.0), listed({listed({Value(0.0), TX(1867), Value(0.8)}), listed({Value(0.5), TX(1867), Value(0.0)}), listed({Value(1.0), TX(307), Value(0.7)})})}; invoke(t216588, NM(271), SITE(139161), t216589, uint32_t(4)); }); });
(void)({ const Value t216590 = P16_93650; ({ const Value t216591[] = {t_93651, Value(0.4), TX(2593), Value(0.7)}; invoke(t216590, NM(210), SITE(139162), t216591, uint32_t(4)); }); });
(void)({ const Value t216592[] = {P16_93650, listed({listed({Value(20.4), Value(121.0), Value(6.8)}), listed({Value(32.6), Value(111.0), Value(5.8)}), listed({Value(34.6), Value(104.4), Value(4.2)})})}; call(G.limb4_4218, undefined, t216592, uint32_t(2)); });
(void)({ const Value t216593[] = {P16_93650, Value(138.0), Value(1.0)}; call(G.hat3_4221, undefined, t216593, uint32_t(3)); });
(void)({ const Value t216594 = P16_93650; ({ const Value t216595[] = {({ const Value t216596[] = {TX(11094)}; call(G.half2_4200, undefined, t216596, uint32_t(1)); }), TX(260)}; invoke(t216594, NM(208), SITE(139163), t216595, uint32_t(2)); }); });
Value b_93652 = ({ const Value t216597[] = {TX(11095)}; call(G.half2_4200, undefined, t216597, uint32_t(1)); });
(void)({ const Value t216598 = P16_93650; ({ const Value t216599[] = {b_93652}; invoke(t216598, NM(208), SITE(139164), t216599, uint32_t(1)); }); });
(void)({ const Value t216600 = P16_93650; ({ const Value t216601[] = {b_93652, Value(16.0), Value(36.0), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t216600, NM(271), SITE(139165), t216601, uint32_t(4)); }); });
(void)({ const Value t216602 = P16_93650; ({ const Value t216603[] = {b_93652, Value(0.4), TX(260), Value(0.6)}; invoke(t216602, NM(210), SITE(139166), t216603, uint32_t(4)); }); });
for (Walk t216604(listed({Value((-5.0)), Value(0.0), Value(5.0)})); t216604.next();) { Value x_93656 = t216604.now();
{
(void)({ const Value t216605 = P16_93650; ({ const Value t216606[] = {glue({TX(278), x_93656, TX(11096), x_93656, TX(11097), Value((num(x_93656) * 0.8)), TX(11098)}), Value(3.4), listed({Value(96.0), Value(92.0), Value(88.0)}), Value(1.0)}; invoke(t216605, NM(210), SITE(139167), t216606, uint32_t(4)); }); });
(void)({ const Value t216607 = P16_93650; ({ const Value t216608[] = {glue({TX(278), Value((num(x_93656) - 0.6)), TX(11096), Value((num(x_93656) - 0.6)), TX(11097), Value(((num(x_93656) * 0.8) - 0.6)), TX(11098)}), Value(0.8), TX(281), Value(0.25)}; invoke(t216607, NM(210), SITE(139168), t216608, uint32_t(4)); }); });
}
}
(void)({ const Value t216609 = P16_93650; ({ const Value t216610[] = {({ const Value t216611[] = {Value((-13.0)), Value(43.0), Value(26.0), Value(27.0), Value(1.4)}; call(G.box6_4205, undefined, t216611, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t216609, NM(208), SITE(139169), t216610, uint32_t(2)); }); });
{ double y_93657 = 45.0;
for (; (y_93657 < 69.0); (void)(y_93657 = (y_93657 + 2.2))) {
(void)({ const Value t216613 = P16_93650; ({ const Value t216614[] = {glue({TX(10995), ({ const Value t216615[] = {Value(y_93657)}; call(G.R_4196, undefined, t216615, uint32_t(1)); }), TX(10996)}), Value(0.5), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.85)}; invoke(t216613, NM(210), SITE(139170), t216614, uint32_t(4)); }); });
} }
(void)({ const Value t216616 = P16_93650; ({ const Value t216617[] = {({ const Value t216618[] = {Value((-13.0)), Value(43.0), Value(26.0), Value(27.0), Value(1.4)}; call(G.box6_4205, undefined, t216618, uint32_t(5)); }), Value(0.45), TX(260), Value(0.8)}; invoke(t216616, NM(210), SITE(139171), t216617, uint32_t(4)); }); });
Value c2_93653 = ({ const Value t216619[] = {TX(11099)}; call(G.shut_4202, undefined, t216619, uint32_t(1)); });
(void)({ const Value t216620 = P16_93650; ({ const Value t216621[] = {c2_93653}; invoke(t216620, NM(135), SITE(139172), t216621, uint32_t(1)); }); });
(void)({ const Value t216622 = P16_93650; ({ const Value t216623[] = {c2_93653, Value(60.0), Value(85.0), listed({listed({Value(0.0), TX(1867), Value(0.7)}), listed({Value(1.0), TX(307), Value(0.4)})})}; invoke(t216622, NM(1871), SITE(139173), t216623, uint32_t(4)); }); });
(void)({ const Value t216624 = P16_93650; ({ const Value t216625[] = {c2_93653, Value(0.4), TX(2593), Value(0.7)}; invoke(t216624, NM(574), SITE(139174), t216625, uint32_t(4)); }); });
(void)({ const Value t216626[] = {P16_93650, ({ const Value t216627[] = {TX(11077)}; call(G.run4_4203, undefined, t216627, uint32_t(1)); }), Value(2.4), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.2)}; call(G.tube6_4226, undefined, t216626, uint32_t(5)); });
(void)({ const Value t216628 = P16_93650; ({ const Value t216629[] = {TX(11076), Value(1.2), TX(260), Value(1.0)}; invoke(t216628, NM(574), SITE(139175), t216629, uint32_t(4)); }); });
(void)({ const Value t216630 = P16_93650; ({ const Value t216631[] = {({ const Value t216632[] = {Value(38.6), Value(111.6), Value(6.2), Value(4.0)}; call(G.ov3_4204, undefined, t216632, uint32_t(4)); }), TX(260)}; invoke(t216630, NM(135), SITE(139176), t216631, uint32_t(2)); }); });
(void)({ const Value t216633 = P16_93650; ({ const Value t216634[] = {({ const Value t216635[] = {Value(38.6), Value(111.6), Value(6.2), Value(4.0)}; call(G.ov3_4204, undefined, t216635, uint32_t(4)); }), Value(107.0), Value(116.0), listed({listed({Value(0.0), TX(260), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t216633, NM(1871), SITE(139177), t216634, uint32_t(4)); }); });
(void)({ const Value t216636[] = {P16_93650, TX(11100), Value(3.4), TX(260), Value(0.1)}; call(G.tube6_4226, undefined, t216636, uint32_t(5)); });
(void)({ const Value t216637[] = {P16_93650, listed({listed({Value(32.0), Value(104.0), Value(4.2)}), listed({Value(35.6), Value(102.6), Value(4.2)})}), G.GLOVE_4220}; call(G.limb4_4218, undefined, t216637, uint32_t(3)); });
for (Walk t216638(listed({listed({TX(11101), Value(5.6), listed({Value(131.0), Value(122.0), Value(114.0)})}), listed({TX(11102), Value(3.8), TX(380)})})); t216638.next();) { const Value t216639 = listOf(t216638.now()); Value d_93658 = element(t216639, 0.0); Value w_93659 = element(t216639, 1.0); Value q2_93660 = element(t216639, 2.0);
{
(void)({ const Value t216640 = P16_93650; ({ const Value t216641[] = {d_93658, add(w_93659, Value(0.5)), TX(260), Value(0.7)}; invoke(t216640, NM(574), SITE(139178), t216641, uint32_t(4)); }); });
(void)({ const Value t216642 = P16_93650; ({ const Value t216643[] = {d_93658, w_93659, q2_93660, Value(1.0)}; invoke(t216642, NM(574), SITE(139179), t216643, uint32_t(4)); }); });
(void)({ const Value t216644 = P16_93650; ({ const Value t216645[] = {d_93658, Value((num(w_93659) * 0.25)), TX(281), Value(0.4)}; invoke(t216644, NM(574), SITE(139180), t216645, uint32_t(4)); }); });
}
}
(void)({ const Value t216646[] = {P16_93650, Value(30.0), Value(12.0)}; call(G.tread_4225, undefined, t216646, uint32_t(3)); });
(void)({ const Value t216647 = P16_93650; ({ const Value t216648[] = {TX(11103), Value(0.9), TX(2619), Value(0.9)}; invoke(t216647, NM(574), SITE(139181), t216648, uint32_t(4)); }); });
(void)({ const Value t216649 = P16_93650; ({ const Value t216650[] = {({ const Value t216651[] = {TX(11104)}; call(G.shut_4202, undefined, t216651, uint32_t(1)); }), listed({Value(150.0), Value(40.0), Value(36.0)})}; invoke(t216649, NM(135), SITE(139182), t216650, uint32_t(2)); }); });
(void)({ const Value t216652 = P16_93650; ({ const Value t216653[] = {({ const Value t216654[] = {TX(11105)}; call(G.shut_4202, undefined, t216654, uint32_t(1)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t216652, NM(135), SITE(139183), t216653, uint32_t(2)); }); });
(void)({ const Value t216655 = P16_93650; ({ const Value t216656[] = {({ const Value t216657[] = {Value(10.4), Value(30.0), Value(2.0)}; call(G.ov3_4204, undefined, t216657, uint32_t(3)); }), TX(2619)}; invoke(t216655, NM(135), SITE(139184), t216656, uint32_t(2)); }); });
Value g_93654 = ({ const Value t216658[] = {TX(11106)}; call(G.half2_4200, undefined, t216658, uint32_t(1)); });
(void)({ const Value t216659 = P16_93650; ({ const Value t216660[] = {g_93654}; invoke(t216659, NM(208), SITE(139185), t216660, uint32_t(1)); }); });
(void)({ const Value t216661 = P16_93650; ({ const Value t216662[] = {g_93654, Value(46.0), Value(62.4), listed({listed({Value(0.0), TX(1867), Value(0.8)}), listed({Value(0.5), TX(1867), Value(0.05)}), listed({Value(1.0), TX(307), Value(0.8)})})}; invoke(t216661, NM(271), SITE(139186), t216662, uint32_t(4)); }); });
(void)({ const Value t216663 = P16_93650; ({ const Value t216664[] = {g_93654, Value(0.4), TX(2593), Value(0.8)}; invoke(t216663, NM(210), SITE(139187), t216664, uint32_t(4)); }); });
(void)({ const Value t216665 = P16_93650; ({ const Value t216666[] = {TX(11107), Value(1.3), TX(260), Value(1.0)}; invoke(t216665, NM(574), SITE(139188), t216666, uint32_t(4)); }); });
(void)({ const Value t216667 = P16_93650; ({ const Value t216668[] = {({ const Value t216669[] = {Value(20.6), Value(78.4), Value(3.3), Value(1.9)}; call(G.ov3_4204, undefined, t216669, uint32_t(4)); }), TX(260)}; invoke(t216667, NM(135), SITE(139189), t216668, uint32_t(2)); }); });
(void)({ const Value t216670 = P16_93650; ({ const Value t216671[] = {TX(1954), ({ const Value t216672[] = {Value(20.8), Value(78.4), Value(2.7), Value(1.4)}; call(G.ov3_4204, undefined, t216672, uint32_t(4)); }), listed({Value(206.0), Value(120.0), Value(40.0)})}; invoke(t216670, NM(292), SITE(139190), t216671, uint32_t(3)); }); });
(void)({ const Value t216673 = P16_93650; ({ const Value t216674[] = {({ const Value t216675[] = {TX(11108)}; call(G.half2_4200, undefined, t216675, uint32_t(1)); }), TX(260)}; invoke(t216673, NM(208), SITE(139191), t216674, uint32_t(2)); }); });
Value f3_93655 = ({ const Value t216676[] = {TX(11109)}; call(G.half2_4200, undefined, t216676, uint32_t(1)); });
(void)({ const Value t216677 = P16_93650; ({ const Value t216678[] = {f3_93655}; invoke(t216677, NM(208), SITE(139192), t216678, uint32_t(1)); }); });
(void)({ const Value t216679 = P16_93650; ({ const Value t216680[] = {f3_93655, Value(88.0), Value(105.0), listed({listed({Value(0.0), TX(1867), Value(0.5)}), listed({Value(1.0), TX(307), Value(0.6)})})}; invoke(t216679, NM(271), SITE(139193), t216680, uint32_t(4)); }); });
(void)({ const Value t216681 = P16_93650; ({ const Value t216682[] = {f3_93655, Value(0.45), TX(2593), Value(0.75)}; invoke(t216681, NM(210), SITE(139194), t216682, uint32_t(4)); }); });
(void)({ const Value t216683 = P16_93650; ({ const Value t216684[] = {TX(230), ({ const Value t216685[] = {TX(11110)}; call(G.shut_4202, undefined, t216685, uint32_t(1)); }), listed({Value(150.0), Value(158.0), Value(162.0)})}; invoke(t216683, NM(292), SITE(139195), t216684, uint32_t(3)); }); });
(void)({ const Value t216686 = P16_93650; ({ const Value t216687[] = {({ const Value t216688[] = {TX(11110)}; call(G.shut_4202, undefined, t216688, uint32_t(1)); }), Value(76.0), Value(86.0), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(0.6), TX(260), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.25)})})}; invoke(t216686, NM(1871), SITE(139196), t216687, uint32_t(4)); }); });
(void)({ const Value t216689 = P16_93650; ({ const Value t216690[] = {({ const Value t216691[] = {Value(8.8), Value(81.0), Value(3.4)}; call(G.ov3_4204, undefined, t216691, uint32_t(3)); }), Value(0.35), TX(2598), Value(0.55)}; invoke(t216689, NM(574), SITE(139197), t216690, uint32_t(4)); }); });
(void)({ const Value t216692 = P16_93650; ({ const Value t216693[] = {TX(9024), ({ const Value t216694[] = {TX(11111)}; call(G.shut_4202, undefined, t216694, uint32_t(1)); }), listed({Value(186.0), Value(194.0), Value(198.0)})}; invoke(t216692, NM(292), SITE(139198), t216693, uint32_t(3)); }); });
return undefined;
}
// sym 129312
Value w15851(const Call& c) { Globals& G = *now_; (void)c;     Value d_93674 = c[0]; 
Value s2_93675 = ({ const Value t216781[] = {d_93674}; call(G.cut2_4250, undefined, t216781, uint32_t(1)); });
Value e_93676 = d_93674;
{ double i_93677 = (num(lengthOf(s2_93675, SITE(139230))) - 1.0);
for (; (i_93677 > 0.0); (i_93677 = (i_93677 - 1.0))) {
{
Value pts3_93678 = ({ Arr* t216783 = array(2); spread(t216783, ({ const Value t216784 = element(element(s2_93675, (i_93677 - 1.0)), 1.0); ({ const Value t216785[] = {Value((-2.0))}; invoke(t216784, NM(237), SITE(139231), t216785, uint32_t(1)); }); })); spread(t216783, element(element(s2_93675, i_93677), 1.0)); Value{t216783}; }); Value r_93679 = Value(array());
{ double k_93680 = (num(lengthOf(pts3_93678, SITE(139232))) - 4.0);
for (; (k_93680 >= 0.0); (void)(k_93680 = (k_93680 - 2.0))) {
(void)({ const Value t216787 = r_93679; ({ const Value t216788[] = {Value((-num(element(pts3_93678, k_93680)))), element(pts3_93678, (k_93680 + 1.0))}; invoke(t216787, NM(2), SITE(139233), t216788, uint32_t(2)); }); });
} }
(void)(e_93676 = ({ Value t216791 = e_93676; add(t216791, glue({TX(249), element(element(s2_93675, i_93677), 0.0), ({ const Value t216789 = r_93679; ({ const Value t216790[] = {TX(249)}; invoke(t216789, NM(17), SITE(139234), t216790, uint32_t(1)); }); })})); }));
}
} }
return add(e_93676, TX(280));
}
// q2 132811
Value f16018(double d_94613) { 
return glue({TX(278), Value((10.4 - d_94613)), TX(1), Value((65.6 - d_94613)), TX(2616), Value((10.4 - d_94613)), TX(1), Value((64.4 - d_94613)), TX(249), Value((11.0 - d_94613)), TX(1), Value((64.0 - d_94613)), TX(249), Value((12.4 - d_94613)), TX(1), Value((64.0 - d_94613)), TX(12344), Value((64.3 - d_94613)), TX(2616), Value((77.0 + d_94613)), TX(1), Value((64.4 - d_94613)), TX(249), Value((77.6 + d_94613)), TX(1), Value((65.4 - d_94613)), TX(249), Value((77.8 + d_94613)), TX(12345), Value((77.8 + d_94613)), TX(1), Value((76.8 + d_94613)), TX(249), Value((76.6 + d_94613)), TX(1), Value((77.4 + d_94613)), TX(12346), Value((77.6 + d_94613)), TX(12347), Value((78.0 + d_94613)), TX(2616), Value((11.0 - d_94613)), TX(1), Value((78.0 + d_94613)), TX(249), Value((10.4 - d_94613)), TX(1), Value((77.4 + d_94613)), TX(249), Value((10.4 - d_94613)), TX(1), Value((76.4 + d_94613)), TX(280)});
}
// front 133002
Value w16024(const Call& c) { Globals& G = *now_; (void)c;     Value P16_94657 = c[0]; 
Value D10_94658 = ({ const Value t222971[] = {G.F37_4322}; call(G.sym_4251, undefined, t222971, uint32_t(1)); });
(void)({ const Value t222972 = P16_94657; ({ const Value t222973[] = {Value(68.6), Value(30.75), Value(19.4)}; invoke(t222972, NM(723), SITE(141676), t222973, uint32_t(3)); }); });
(void)({ const Value t222974[] = {P16_94657, Value(118.0), Value(13.0), Value(22.0)}; call(G.under9_4257, undefined, t222974, uint32_t(4)); });
(void)({ const Value t222975 = P16_94657; ({ const Value t222976[] = {D10_94658}; invoke(t222975, NM(208), SITE(141677), t222976, uint32_t(1)); }); });
(void)({ const Value t222977[] = {P16_94657, D10_94658, Value(83.2), Value(22.0), Value(133.0)}; call(G.round13_4255, undefined, t222977, uint32_t(5)); });
Value W9_94659 = TX(12406);
(void)({ const Value t222978[] = {P16_94657, W9_94659, TX(12407), Value(94.0), Value(126.0)}; call(G.pane7_4258, undefined, t222978, uint32_t(5)); });
(void)({ const Value t222979 = P16_94657; ({ const Value t222980[] = {W9_94659, Value(0.5), TX(2598), Value(0.9)}; invoke(t222979, NM(210), SITE(141678), t222980, uint32_t(4)); }); });
Value N8_94660 = TX(12408);
(void)({ const Value t222981 = P16_94657; ({ const Value t222982[] = {N8_94660, Value(72.0), Value(92.0), listed({listed({Value(0.0), TX(307), Value(0.5)}), listed({Value(0.5), TX(307), Value(0.22)}), listed({Value(1.0), TX(373), Value(0.1)})})}; invoke(t222981, NM(271), SITE(141679), t222982, uint32_t(4)); }); });
(void)({ const Value t222983 = P16_94657; ({ const Value t222984[] = {TX(12409), Value(75.0), Value(92.0), listed({listed({Value(0.0), TX(307), Value(0.3)}), listed({Value(1.0), TX(307), Value(0.12)})})}; invoke(t222983, NM(271), SITE(141680), t222984, uint32_t(4)); }); });
(void)({ const Value t222985 = P16_94657; ({ const Value t222986[] = {TX(12410), Value(75.0), Value(92.0), listed({listed({Value(0.0), TX(373), Value(0.5)}), listed({Value(1.0), TX(373), Value(0.3)})})}; invoke(t222985, NM(1871), SITE(141681), t222986, uint32_t(4)); }); });
(void)({ const Value t222987 = P16_94657; ({ const Value t222988[] = {TX(12411), Value(0.3), TX(307), Value(0.7)}; invoke(t222987, NM(574), SITE(141682), t222988, uint32_t(4)); }); });
(void)({ const Value t222989 = P16_94657; ({ const Value t222990[] = {TX(12412), Value(0.5), TX(2593), Value(0.85)}; invoke(t222989, NM(210), SITE(141683), t222990, uint32_t(4)); }); });
(void)({ const Value t222991 = P16_94657; ({ const Value t222992[] = {TX(12413), Value(0.5), TX(2593), Value(0.8)}; invoke(t222991, NM(574), SITE(141684), t222992, uint32_t(4)); }); });
Value G17_94661 = TX(12414);
(void)({ const Value t222993 = P16_94657; ({ const Value t222994[] = {G17_94661, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t222993, NM(208), SITE(141685), t222994, uint32_t(2)); }); });
(void)({ const Value t222995 = P16_94657; ({ const Value t222996[] = {G17_94661, Value(0.5), TX(2593), Value(0.8)}; invoke(t222995, NM(210), SITE(141686), t222996, uint32_t(4)); }); });
{ double x_94666 = (-13.0);
for (; (x_94666 < 14.0); (void)(x_94666 = (x_94666 + 1.6))) {
(void)({ const Value t222998 = P16_94657; ({ const Value t222999[] = {glue({TX(278), Value(x_94666), TX(12415), Value((x_94666 * 0.97)), TX(12416)}), Value(0.35), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.6)}; invoke(t222998, NM(210), SITE(141687), t222999, uint32_t(4)); }); });
} }
Value K_94662 = TX(12417);
(void)({ const Value t223000 = P16_94657; ({ const Value t223001[] = {K_94662, TX(260)}; invoke(t223000, NM(208), SITE(141688), t223001, uint32_t(2)); }); });
{ double x_94667 = (-45.0);
for (; (x_94667 < 46.0); (void)(x_94667 = (x_94667 + 1.7))) {
(void)({ const Value t223003 = P16_94657; ({ const Value t223004[] = {glue({TX(278), Value(x_94667), TX(12418)}), Value(0.4), listed({Value(82.0), Value(88.0), Value(92.0)}), Value(0.5)}; invoke(t223003, NM(210), SITE(141689), t223004, uint32_t(4)); }); });
} }
(void)({ const Value t223005 = P16_94657; ({ const Value t223006[] = {TX(12419), Value(0.9), TX(260)}; invoke(t223005, NM(210), SITE(141690), t223006, uint32_t(3)); }); });
(void)({ const Value t223007 = P16_94657; ({ const Value t223008[] = {TX(12420), Value(0.9), TX(260)}; invoke(t223007, NM(210), SITE(141691), t223008, uint32_t(3)); }); });
(void)({ const Value t223009 = P16_94657; ({ const Value t223010[] = {({ const Value t223011[] = {Value(1.0), Value(93.4), Value(1.3)}; call(G.ell_4253, undefined, t223011, uint32_t(3)); }), TX(260)}; invoke(t223009, NM(208), SITE(141692), t223010, uint32_t(2)); }); });
(void)({ const Value t223012 = P16_94657; ({ const Value t223013[] = {({ const Value t223014[] = {Value(54.4), Value(92.6), Value(1.3)}; call(G.ell_4253, undefined, t223014, uint32_t(3)); }), TX(260)}; invoke(t223012, NM(208), SITE(141693), t223013, uint32_t(2)); }); });
(void)({ const Value t223015 = P16_94657; ({ const Value t223016[] = {TX(12421), Value(64.0), Value(71.0), listed({listed({Value(0.0), TX(373), Value(0.3)}), listed({Value(1.0), TX(307), Value(0.1)})})}; invoke(t223015, NM(271), SITE(141694), t223016, uint32_t(4)); }); });
Value Z6_94663 = ({ const Value t223017[] = {TX(12422)}; call(G.sym_4251, undefined, t223017, uint32_t(1)); });
(void)({ const Value t223018 = P16_94657; ({ const Value t223019[] = {Z6_94663, listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t223018, NM(208), SITE(141695), t223019, uint32_t(2)); }); });
(void)({ const Value t223020 = P16_94657; ({ const Value t223021[] = {Z6_94663, Value(0.4), TX(2593), Value(0.7)}; invoke(t223020, NM(210), SITE(141696), t223021, uint32_t(4)); }); });
{ double y_94668 = 51.6;
for (; (y_94668 < 65.0); (void)(y_94668 = (y_94668 + 1.85))) {
(void)({ const Value t223023 = P16_94657; ({ const Value t223024[] = {glue({TX(12423), Value(y_94668), TX(12424), Value(y_94668)}), Value(0.5), listed({Value(72.0), Value(78.0), Value(83.0)}), Value(0.75)}; invoke(t223023, NM(210), SITE(141697), t223024, uint32_t(4)); }); });
} }
for (Walk t223025(listed({Value(16.6), Value(27.4)})); t223025.next();) { Value x_94669 = t223025.now();
(void)({ const Value t223026 = P16_94657; ({ const Value t223027[] = {glue({TX(278), x_94669, TX(12425), x_94669, TX(12426)}), Value(0.5), TX(260), Value(0.8)}; invoke(t223026, NM(574), SITE(141698), t223027, uint32_t(4)); }); });
}
for (Walk t223028(listed({Value(45.0), Value(60.8)})); t223028.next();) { Value x_94670 = t223028.now();
{
(void)({ const Value t223029 = P16_94657; ({ const Value t223030[] = {({ const Value t223031[] = {x_94670, Value(58.4), Value(7.2)}; call(G.ell_4253, undefined, t223031, uint32_t(3)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t223029, NM(135), SITE(141699), t223030, uint32_t(2)); }); });
(void)({ const Value t223032 = P16_94657; ({ const Value t223033[] = {({ const Value t223034[] = {x_94670, Value(58.4), Value(6.7)}; call(G.ell_4253, undefined, t223034, uint32_t(3)); }), TX(380)}; invoke(t223032, NM(135), SITE(141700), t223033, uint32_t(2)); }); });
(void)({ const Value t223035 = P16_94657; ({ const Value t223036[] = {({ const Value t223037[] = {x_94670, Value(58.4), Value(6.7)}; call(G.ell_4253, undefined, t223037, uint32_t(3)); }), Value(0.3), TX(2593), Value(0.7)}; invoke(t223035, NM(574), SITE(141701), t223036, uint32_t(4)); }); });
(void)({ const Value t223038 = P16_94657; ({ const Value t223039[] = {TX(230), ({ const Value t223040[] = {x_94670, Value(58.4), Value(6.0)}; call(G.ell_4253, undefined, t223040, uint32_t(3)); }), listed({Value(168.0), Value(176.0), Value(180.0)})}; invoke(t223038, NM(292), SITE(141702), t223039, uint32_t(3)); }); });
(void)({ const Value t223041 = P16_94657; ({ const Value t223042[] = {({ const Value t223043[] = {x_94670, Value(58.4), Value(6.0)}; call(G.ell_4253, undefined, t223043, uint32_t(3)); }), Value(52.0), Value(64.6), listed({listed({Value(0.0), TX(281), Value(0.26)}), listed({Value(0.5), TX(260), Value(0.02)}), listed({Value(1.0), TX(260), Value(0.26)})})}; invoke(t223041, NM(1871), SITE(141703), t223042, uint32_t(4)); }); });
{ double k_94671 = (-4.5);
for (; (k_94671 < 5.0); (void)(k_94671 = (k_94671 + 1.5))) {
(void)({ const Value t223045 = P16_94657; ({ const Value t223046[] = {glue({TX(278), add(x_94670, Value(k_94671)), TX(1), Value((58.4 - std::sqrt((36.0 - ({ double t223047 = k_94671; (t223047 * k_94671); }))))), TX(259), add(x_94670, Value(k_94671)), TX(1), Value((58.4 + std::sqrt((36.0 - ({ double t223048 = k_94671; (t223048 * k_94671); })))))}), Value(0.16), TX(2620), Value(0.55)}; invoke(t223045, NM(574), SITE(141704), t223046, uint32_t(4)); }); });
} }
(void)({ const Value t223049 = P16_94657; ({ const Value t223050[] = {glue({TX(278), Value((num(x_94670) - 5.8)), TX(12427), add(x_94670, Value(5.8)), TX(12428)}), Value(0.2), TX(2620), Value(0.5)}; invoke(t223049, NM(574), SITE(141705), t223050, uint32_t(4)); }); });
}
}

(void)({ const Value t223051 = P16_94657; ({ const Value t223052[] = {f16025(1.06), TX(380)}; invoke(t223051, NM(208), SITE(141706), t223052, uint32_t(2)); }); });
(void)({ const Value t223053 = P16_94657; ({ const Value t223054[] = {f16025(1.07), Value(0.3), TX(2593), Value(0.7)}; invoke(t223053, NM(210), SITE(141707), t223054, uint32_t(4)); }); });
(void)({ const Value t223055 = P16_94657; ({ const Value t223056[] = {f16025(0.88), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t223055, NM(208), SITE(141708), t223056, uint32_t(2)); }); });
{ double y_94673 = 53.6;
for (; (y_94673 < 64.0); (void)(y_94673 = (y_94673 + 1.85))) {
(void)({ const Value t223058 = P16_94657; ({ const Value t223059[] = {glue({TX(278), Value(((-(y_94673 - 50.0)) * 0.62)), TX(1), Value(y_94673), TX(259), Value(((y_94673 - 50.0) * 0.62)), TX(1), Value(y_94673)}), Value(0.4), listed({Value(72.0), Value(78.0), Value(83.0)}), Value(0.7)}; invoke(t223058, NM(210), SITE(141709), t223059, uint32_t(4)); }); });
} }
(void)({ const Value t223060 = P16_94657; ({ const Value t223061[] = {({ const Value t223062[] = {Value(0.0), Value(60.8), Value(3.4)}; call(G.ell_4253, undefined, t223062, uint32_t(3)); }), TX(2636)}; invoke(t223060, NM(208), SITE(141710), t223061, uint32_t(2)); }); });
(void)({ const Value t223063 = P16_94657; ({ const Value t223064[] = {({ const Value t223065[] = {Value(0.0), Value(60.8), Value(2.6)}; call(G.ell_4253, undefined, t223065, uint32_t(3)); }), listed({Value(44.0), Value(66.0), Value(104.0)})}; invoke(t223063, NM(208), SITE(141711), t223064, uint32_t(2)); }); });
(void)({ const Value t223066 = P16_94657; ({ const Value t223067[] = {TX(12429), Value(0.5), listed({Value(214.0), Value(216.0), Value(214.0)}), Value(0.9)}; invoke(t223066, NM(210), SITE(141712), t223067, uint32_t(4)); }); });
Value U2_94665 = ({ const Value t223068[] = {TX(12430)}; call(G.sym_4251, undefined, t223068, uint32_t(1)); });
(void)({ const Value t223069 = P16_94657; ({ const Value t223070[] = {U2_94665, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t223069, NM(208), SITE(141713), t223070, uint32_t(2)); }); });
(void)({ const Value t223071 = P16_94657; ({ const Value t223072[] = {U2_94665, Value(20.0), Value(49.4), listed({listed({Value(0.0), TX(260), Value(0.75)}), listed({Value(0.4), TX(260), Value(0.35)}), listed({Value(0.62), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.35)}), listed({Value(0.86), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(134.0), Value(140.0), Value(144.0)}), Value(0.75)})})}; invoke(t223071, NM(271), SITE(141714), t223072, uint32_t(4)); }); });
(void)({ const Value t223073 = P16_94657; ({ const Value t223074[] = {TX(12431), Value(0.6), TX(260), Value(0.9)}; invoke(t223073, NM(210), SITE(141715), t223074, uint32_t(4)); }); });
(void)({ const Value t223075 = P16_94657; ({ const Value t223076[] = {TX(12432), Value(0.35), TX(2636), Value(0.5)}; invoke(t223075, NM(210), SITE(141716), t223076, uint32_t(4)); }); });
(void)({ const Value t223077 = P16_94657; ({ const Value t223078[] = {TX(12433), Value(0.9), TX(260), Value(0.95)}; invoke(t223077, NM(210), SITE(141717), t223078, uint32_t(4)); }); });
(void)({ const Value t223079 = P16_94657; ({ const Value t223080[] = {TX(12434), Value(0.4), TX(2620), Value(0.8)}; invoke(t223079, NM(210), SITE(141718), t223080, uint32_t(4)); }); });
(void)({ const Value t223081 = P16_94657; ({ const Value t223082[] = {({ const Value t223083[] = {Value(61.4), Value(41.4), Value(17.4), Value(6.4), Value(0.6)}; call(G.box7_4254, undefined, t223083, uint32_t(5)); }), TX(260)}; invoke(t223081, NM(135), SITE(141719), t223082, uint32_t(2)); }); });
(void)({ const Value t223084 = P16_94657; ({ const Value t223085[] = {TX(1954), ({ const Value t223086[] = {Value(61.4), Value(41.4), Value(16.0), Value(5.2), Value(0.5)}; call(G.box7_4254, undefined, t223086, uint32_t(5)); }), listed({Value(222.0), Value(104.0), Value(30.0)})}; invoke(t223084, NM(292), SITE(141720), t223085, uint32_t(3)); }); });
{ double x_94674 = 54.6;
for (; (x_94674 < 69.0); (void)(x_94674 = (x_94674 + 1.4))) {
(void)({ const Value t223088 = P16_94657; ({ const Value t223089[] = {glue({TX(278), Value(x_94674), TX(12435), Value(x_94674), TX(12436)}), Value(0.2), listed({Value(120.0), Value(46.0), Value(10.0)}), Value(0.5)}; invoke(t223088, NM(574), SITE(141721), t223089, uint32_t(4)); }); });
} }
(void)({ const Value t223090 = P16_94657; ({ const Value t223091[] = {TX(12437), TX(260)}; invoke(t223090, NM(135), SITE(141722), t223091, uint32_t(2)); }); });
{ double y_94675 = 26.6;
for (; (y_94675 < 35.0); (void)(y_94675 = (y_94675 + 1.3))) {
(void)({ const Value t223093 = P16_94657; ({ const Value t223094[] = {glue({TX(12438), Value(y_94675), TX(12439), Value(y_94675)}), Value(0.3), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.55)}; invoke(t223093, NM(574), SITE(141723), t223094, uint32_t(4)); }); });
} }
{ double x_94676 = 5.0;
for (; (x_94676 < 36.0); (void)(x_94676 = (x_94676 + 3.8))) {
(void)({ const Value t223096 = P16_94657; ({ const Value t223097[] = {glue({TX(278), Value(x_94676), TX(12440), Value(x_94676), TX(11974)}), Value(0.5), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.5)}; invoke(t223096, NM(574), SITE(141724), t223097, uint32_t(4)); }); });
} }
(void)({ const Value t223098 = P16_94657; ({ const Value t223099[] = {TX(12441), Value(0.4), TX(2620), Value(0.5)}; invoke(t223098, NM(210), SITE(141725), t223099, uint32_t(4)); }); });
(void)({ const Value t223100 = P16_94657; ({ const Value t223101[] = {TX(12442), Value(0.4), TX(2620), Value(0.6)}; invoke(t223100, NM(574), SITE(141726), t223101, uint32_t(4)); }); });
(void)({ const Value t223102 = P16_94657; ({ const Value t223103[] = {U2_94665, Value(0.35), TX(2593), Value(0.8)}; invoke(t223102, NM(210), SITE(141727), t223103, uint32_t(4)); }); });
(void)({ const Value t223104 = P16_94657; ({ const Value t223105[] = {({ const Value t223106[] = {Value(0.0), Value(40.2), Value(53.0), Value(12.0), Value(0.5)}; call(G.box7_4254, undefined, t223106, uint32_t(5)); }), TX(260)}; invoke(t223104, NM(208), SITE(141728), t223105, uint32_t(2)); }); });
(void)({ const Value t223107 = P16_94657; ({ const Value t223108[] = {Value(0.0), Value(40.2), Value(52.0), Value(11.0)}; invoke(t223107, NM(635), SITE(141729), t223108, uint32_t(4)); }); });
(void)({ const Value t223109 = P16_94657; ({ const Value t223110[] = {({ const Value t223111[] = {Value(72.6), Value(74.0), Value(1.4), Value(1.0)}; call(G.ell_4253, undefined, t223111, uint32_t(4)); }), listed({Value(222.0), Value(120.0), Value(40.0)})}; invoke(t223109, NM(135), SITE(141730), t223110, uint32_t(2)); }); });
return undefined;
}
// H6 133044
Value f16025(double k_94672) { 
return glue({TX(278), Value(((-9.6) * k_94672)), TX(1), Value((65.4 + ((k_94672 - 1.0) * 4.0))), TX(2616), Value(((-3.0) * k_94672)), TX(1), Value((66.4 + ((k_94672 - 1.0) * 4.0))), TX(249), Value((3.0 * k_94672)), TX(1), Value((66.4 + ((k_94672 - 1.0) * 4.0))), TX(249), Value((9.6 * k_94672)), TX(1), Value((65.4 + ((k_94672 - 1.0) * 4.0))), TX(2616), Value((10.6 * k_94672)), TX(1), Value(64.6), TX(249), Value((9.8 * k_94672)), TX(12443), Value((8.4 * k_94672)), TX(12444), Value((6.0 * k_94672)), TX(12445), Value((3.0 * k_94672)), TX(1), Value((52.6 - ((k_94672 - 1.0) * 6.0))), TX(2644), Value((50.4 - ((k_94672 - 1.0) * 12.0))), TX(2616), Value(((-3.0) * k_94672)), TX(1), Value((52.6 - ((k_94672 - 1.0) * 6.0))), TX(249), Value(((-6.0) * k_94672)), TX(12445), Value(((-8.4) * k_94672)), TX(12444), Value(((-9.8) * k_94672)), TX(12443), Value(((-10.6) * k_94672)), TX(1), Value(64.6), TX(249), Value(((-9.6) * k_94672)), TX(1), Value((65.4 + ((k_94672 - 1.0) * 4.0))), TX(280)});
}
// dash 133974
Value w16051(const Call& c) { Globals& G = *now_; (void)c;     Value P16_94919 = c[0]; 
Value T5_94920 = TX(12759);
(void)({ const Value t224710 = P16_94919; ({ const Value t224711[] = {T5_94920, listed({Value(30.0), Value(31.0), Value(32.0)})}; invoke(t224710, NM(208), SITE(142361), t224711, uint32_t(2)); }); });
(void)({ const Value t224712 = P16_94919; ({ const Value t224713[] = {TX(12760), Value((-38.0)), Value((-21.0)), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(0.6), listed({Value(66.0), Value(69.0), Value(71.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)})})}; invoke(t224712, NM(271), SITE(142362), t224713, uint32_t(4)); }); });
for (Walk t224714(listed({Value((-1.0)), Value(1.0)})); t224714.next();) { Value s2_94922 = t224714.now();
{
Value A3_94924 = f16052(listed({listed({Value(42.0), Value((-33.0))}), listed({Value(104.0), Value((-36.0))}), listed({Value(98.0), Value((-62.0))}), listed({Value(54.0), Value((-62.0))})}), s2_94922);
(void)({ const Value t224715 = P16_94919; ({ const Value t224716[] = {glue({TX(278), ({ const Value t224717 = A3_94924; ({ const Value t224718[] = {TX(259)}; invoke(t224717, NM(17), SITE(142363), t224718, uint32_t(1)); }); }), TX(280)}), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t224715, NM(208), SITE(142364), t224716, uint32_t(2)); }); });
(void)({ const Value t224719 = P16_94919; ({ const Value t224720[] = {glue({TX(278), element(A3_94924, 0.0), TX(259), element(A3_94924, 1.0)}), Value(0.5), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.6)}; invoke(t224719, NM(210), SITE(142365), t224720, uint32_t(4)); }); });
}
}
for (Walk t224721(listed({Value((-1.0)), Value(1.0)})); t224721.next();) { Value s2_94928 = t224721.now();
{
Value d_94929 = glue({TX(278), Value((num(s2_94928) * 29.0)), TX(12761), Value((num(s2_94928) * 41.0)), TX(12530), Value((num(s2_94928) * 53.0)), TX(12762), Value((num(s2_94928) * 33.0)), TX(12763)});
(void)({ const Value t224722 = P16_94919; ({ const Value t224723[] = {d_94929, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t224722, NM(208), SITE(142366), t224723, uint32_t(2)); }); });
{
Value c2_94930 = get(P16_94919, NM(167), SITE(142367));
(void)({ const Value t224724 = c2_94930; invoke(t224724, NM(35), SITE(142368), nullptr, uint32_t(0)); });
(void)({ const Value t224725 = c2_94930; ({ const Value t224726[] = {({ const Value t224727[] = {d_94929}; construct(global(NM(402), SITE(142369)), t224727, uint32_t(1)); })}; invoke(t224725, NM(322), SITE(142370), t224726, uint32_t(1)); }); });
{ double y_94931 = (-62.0); double i_94932 = 0.0;
for (; (y_94931 < (-30.0)); (void)(y_94931 = (y_94931 + 1.1)), (i_94932 = (i_94932 + 1.0))) {
{ double x_94933 = (26.0 + (Jmod(i_94932, 2.0) * 0.8));
for (; (x_94933 < 55.0); (void)(x_94933 = (x_94933 + 1.6))) {
(void)({ const Value t224730 = P16_94919; ({ const Value t224731[] = {glue({TX(278), Value((num(s2_94928) * x_94933)), TX(1), Value(y_94931), TX(259), Value((num(s2_94928) * (x_94933 + 0.8))), TX(1), Value((y_94931 + 0.55))}), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.4)}; invoke(t224730, NM(210), SITE(142371), t224731, uint32_t(4)); }); });
} }
} }
(void)({ const Value t224732 = c2_94930; invoke(t224732, NM(40), SITE(142372), nullptr, uint32_t(0)); });
}
(void)({ const Value t224733 = P16_94919; ({ const Value t224734[] = {d_94929, Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.6)}; invoke(t224733, NM(210), SITE(142373), t224734, uint32_t(4)); }); });
{ double r_94934 = 0.0;
for (; (r_94934 < 4.0); (r_94934 = (r_94934 + 1.0))) {
{ double k_94935 = 0.0;
for (; (k_94935 < 2.0); (k_94935 = (k_94935 + 1.0))) {
{
double x_94936 = (num(s2_94928) * ({ double t224737 = (33.4 + (r_94934 * 1.5)); (t224737 + (k_94935 * 5.4)); })); double y_94937 = ((-35.4) - (r_94934 * 4.2));
(void)({ const Value t224738 = P16_94919; ({ const Value t224739[] = {({ const Value t224740[] = {Value(x_94936), Value(y_94937), Value(4.4), Value(3.2), Value(0.5)}; call(G.box7_4254, undefined, t224740, uint32_t(5)); }), TX(260)}; invoke(t224738, NM(208), SITE(142374), t224739, uint32_t(2)); }); });
(void)({ const Value t224741 = P16_94919; ({ const Value t224742[] = {({ const Value t224743[] = {Value(x_94936), Value(y_94937), Value(4.4), Value(3.2), Value(0.5)}; call(G.box7_4254, undefined, t224743, uint32_t(5)); }), Value(0.25), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.8)}; invoke(t224741, NM(210), SITE(142375), t224742, uint32_t(4)); }); });
(void)({ const Value t224744 = P16_94919; ({ const Value t224745[] = {({ const Value t224746[] = {Value(x_94936), Value((y_94937 + 0.4)), Value(1.6), Value(0.5), Value(0.1)}; call(G.box7_4254, undefined, t224746, uint32_t(5)); }), listed({Value(196.0), Value(200.0), Value(198.0)}), Value(0.7)}; invoke(t224744, NM(208), SITE(142376), t224745, uint32_t(3)); }); });
}
} }
} }
}
}
(void)({ const Value t224747 = P16_94919; ({ const Value t224748[] = {({ const Value t224749[] = {Value(43.4), Value((-54.4)), Value(5.4), Value(4.6), Value(0.6)}; call(G.box7_4254, undefined, t224749, uint32_t(5)); }), listed({Value(150.0), Value(26.0), Value(24.0)})}; invoke(t224747, NM(208), SITE(142377), t224748, uint32_t(2)); }); });
(void)({ const Value t224750 = P16_94919; ({ const Value t224751[] = {({ const Value t224752[] = {Value(43.4), Value((-54.4)), Value(5.4), Value(4.6), Value(0.6)}; call(G.box7_4254, undefined, t224752, uint32_t(5)); }), Value(0.3), TX(260), Value(0.9)}; invoke(t224750, NM(210), SITE(142378), t224751, uint32_t(4)); }); });
(void)({ const Value t224753 = P16_94919; ({ const Value t224754[] = {({ const Value t224755[] = {Value(43.4), Value((-54.4)), Value(5.4), Value(4.6), Value(0.6)}; call(G.box7_4254, undefined, t224755, uint32_t(5)); }), Value((-57.0)), Value((-52.0)), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t224753, NM(271), SITE(142379), t224754, uint32_t(4)); }); });
for (Walk t224756(listed({listed({Value((-38.0)), Value((-53.6))}), listed({Value((-44.4)), Value((-53.8))})})); t224756.next();) { const Value t224757 = listOf(t224756.now()); Value x_94938 = element(t224757, 0.0); Value y_94939 = element(t224757, 1.0);
{
(void)({ const Value t224758 = P16_94919; ({ const Value t224759[] = {({ const Value t224760[] = {x_94938, y_94939, Value(2.3)}; call(G.ell_4253, undefined, t224760, uint32_t(3)); }), TX(260)}; invoke(t224758, NM(208), SITE(142380), t224759, uint32_t(2)); }); });
(void)({ const Value t224761 = P16_94919; ({ const Value t224762[] = {({ const Value t224763[] = {x_94938, y_94939, Value(2.2)}; call(G.ell_4253, undefined, t224763, uint32_t(3)); }), Value(0.4), TX(2620), Value(0.9)}; invoke(t224761, NM(210), SITE(142381), t224762, uint32_t(4)); }); });
(void)({ const Value t224764 = P16_94919; ({ const Value t224765[] = {glue({TX(278), x_94938, TX(1), add(y_94939, Value(0.4)), TX(259), add(x_94938, Value(0.8)), TX(1), add(y_94939, Value(2.0))}), Value(0.4), TX(281), Value(0.9)}; invoke(t224764, NM(210), SITE(142382), t224765, uint32_t(4)); }); });
}
}
(void)({ const Value t224766 = P16_94919; ({ const Value t224767[] = {TX(12764), TX(2636)}; invoke(t224766, NM(208), SITE(142383), t224767, uint32_t(2)); }); });
(void)({ const Value t224768 = P16_94919; ({ const Value t224769[] = {({ const Value t224770[] = {Value(39.0), Value((-47.4)), Value(2.9), Value(2.6)}; call(G.ell_4253, undefined, t224770, uint32_t(4)); }), listed({Value(28.0), Value(30.0), Value(31.0)})}; invoke(t224768, NM(208), SITE(142384), t224769, uint32_t(2)); }); });
(void)({ const Value t224771 = P16_94919; ({ const Value t224772[] = {({ const Value t224773[] = {Value(39.0), Value((-47.4)), Value(2.9), Value(2.6)}; call(G.ell_4253, undefined, t224773, uint32_t(4)); }), Value((-50.0)), Value((-44.8)), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(1.0), TX(281), Value(0.35)})})}; invoke(t224771, NM(271), SITE(142385), t224772, uint32_t(4)); }); });
Value H6_94921 = TX(12765);
(void)({ const Value t224774 = P16_94919; ({ const Value t224775[] = {H6_94921, listed({Value(27.0), Value(29.0), Value(30.0)})}; invoke(t224774, NM(208), SITE(142386), t224775, uint32_t(2)); }); });
(void)({ const Value t224776 = P16_94919; ({ const Value t224777[] = {H6_94921, Value((-25.0)), Value((-16.0)), listed({listed({Value(0.0), TX(260), Value(0.0)}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(128.0), Value(133.0), Value(136.0)}), Value(0.85)})})}; invoke(t224776, NM(271), SITE(142387), t224777, uint32_t(4)); }); });
(void)({ const Value t224778 = P16_94919; ({ const Value t224779[] = {TX(12766), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t224778, NM(208), SITE(142388), t224779, uint32_t(2)); }); });
for (Walk t224780(listed({listed({Value((-17.2)), Value((-28.0)), Value(6.6)}), listed({Value(17.2), Value((-28.0)), Value(6.6)}), listed({Value(0.0), Value((-26.6)), Value(9.0)})})); t224780.next();) { const Value t224781 = listOf(t224780.now()); Value x_94940 = element(t224781, 0.0); Value y_94941 = element(t224781, 1.0); Value r_94942 = element(t224781, 2.0);
{
(void)({ const Value t224782 = P16_94919; ({ const Value t224783[] = {({ const Value t224784[] = {x_94940, y_94941, add(r_94942, Value(0.7))}; call(G.ell_4253, undefined, t224784, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t224782, NM(208), SITE(142389), t224783, uint32_t(2)); }); });
(void)({ const Value t224785 = P16_94919; ({ const Value t224786[] = {({ const Value t224787[] = {x_94940, y_94941, add(r_94942, Value(0.2))}; call(G.ell_4253, undefined, t224787, uint32_t(3)); }), TX(260)}; invoke(t224785, NM(208), SITE(142390), t224786, uint32_t(2)); }); });
}
}
for (Walk t224788(listed({Value((-1.0)), Value(1.0)})); t224788.next();) { Value s2_94943 = t224788.now();
{ double i_94944 = 0.0;
for (; (i_94944 < 3.0); (i_94944 = (i_94944 + 1.0))) {
{
double x_94945 = (num(s2_94943) * 31.8); double y_94946 = ((-23.8) - (i_94944 * 2.9));
(void)({ const Value t224790 = P16_94919; ({ const Value t224791[] = {({ const Value t224792[] = {Value(x_94945), Value(y_94946), Value(1.1)}; call(G.ell_4253, undefined, t224792, uint32_t(3)); }), TX(2636)}; invoke(t224790, NM(208), SITE(142391), t224791, uint32_t(2)); }); });
(void)({ const Value t224793 = P16_94919; ({ const Value t224794[] = {({ const Value t224795[] = {Value(x_94945), Value(y_94946), Value(1.1)}; call(G.ell_4253, undefined, t224795, uint32_t(3)); }), Value(0.25), TX(260), Value(0.8)}; invoke(t224793, NM(210), SITE(142392), t224794, uint32_t(4)); }); });
(void)({ const Value t224796 = P16_94919; ({ const Value t224797[] = {glue({TX(278), Value(x_94945), TX(1), Value(y_94946), TX(259), Value((x_94945 + (num(s2_94943) * 0.5))), TX(1), Value((y_94946 + 1.7))}), Value(0.7), TX(380), Value(1.0)}; invoke(t224796, NM(210), SITE(142393), t224797, uint32_t(4)); }); });
}
} }
}
for (Walk t224798(listed({Value((-1.0)), Value(1.0)})); t224798.next();) { Value s2_94947 = t224798.now();
{
(void)({ const Value t224799 = P16_94919; ({ const Value t224800[] = {({ const Value t224801[] = {Value((num(s2_94947) * 62.0)), Value((-27.4)), Value(4.2), Value(2.8)}; call(G.ell_4253, undefined, t224801, uint32_t(4)); }), listed({Value(48.0), Value(51.0), Value(53.0)})}; invoke(t224799, NM(208), SITE(142394), t224800, uint32_t(2)); }); });
(void)({ const Value t224802 = P16_94919; ({ const Value t224803[] = {({ const Value t224804[] = {Value((num(s2_94947) * 62.0)), Value((-27.4)), Value(3.6), Value(2.3)}; call(G.ell_4253, undefined, t224804, uint32_t(4)); }), TX(260)}; invoke(t224802, NM(208), SITE(142395), t224803, uint32_t(2)); }); });
{ double k_94948 = (-1.0);
for (; (k_94948 < 2.0); (k_94948 = (k_94948 + 1.0))) {
(void)({ const Value t224806 = P16_94919; ({ const Value t224807[] = {glue({TX(278), Value(((num(s2_94947) * 62.0) - 3.0)), TX(1), Value(((-27.4) + (k_94948 * 1.1))), TX(259), Value(((num(s2_94947) * 62.0) + 3.0)), TX(1), Value(((-27.4) + (k_94948 * 1.1)))}), Value(0.35), TX(2620), Value(0.7)}; invoke(t224806, NM(210), SITE(142396), t224807, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// draw 136276
Value w16154(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95572 = c[0]; Value L3_95573 = c[1]; Value X_95574 = c[2]; 
const Value t229095 = listOf(({ const Value t229094[] = {P16_95572, L3_95573, X_95574, made(SHAPE(2154), {Value(0.86), Value(0.84), Value(7.0), Value(5.0), Value(10.0)})}; call(G.gap2_4374, undefined, t229094, uint32_t(4)); })); Value x_95575 = element(t229095, 0.0); Value y_95576 = element(t229095, 1.0);
(void)({ const Value t229096[] = {P16_95572, ({ const Value t229097[] = {Value((num(x_95575) * 0.52)), Value(0.0), Value((num(x_95575) * 0.36)), Value((num(y_95576) - 1.0))}; call(G.between4_4385, undefined, t229097, uint32_t(4)); }), Value(0.0), y_95576, Value(0.15)}; call(G.raise_4377, undefined, t229096, uint32_t(5)); });
(void)({ const Value t229098[] = {P16_95572, Value((num(x_95575) * 0.52)), Value((num(x_95575) * 0.36)), Value(0.0), Value((num(y_95576) - 1.0)), Value(1.6), Value(8.0)}; call(G.swell_4371, undefined, t229098, uint32_t(7)); });
(void)({ const Value t229099[] = {P16_95572, ({ const Value t229100[] = {Value((num(x_95575) * 0.52)), Value(0.0), Value((num(x_95575) * 0.36)), Value((num(y_95576) - 1.0))}; call(G.two7_4383, undefined, t229100, uint32_t(4)); }), Value(0.5), Value(1.4)}; call(G.fold_4376, undefined, t229099, uint32_t(4)); });
(void)({ const Value t229101[] = {P16_95572, ({ const Value t229102[] = {Value((num(x_95575) * 0.58)), Value(0.0), Value((num(x_95575) * 0.42)), Value((num(y_95576) - 1.0))}; call(G.two7_4383, undefined, t229102, uint32_t(4)); }), Value(1.6), Value(0.22)}; call(G.dim13_4373, undefined, t229101, uint32_t(4)); });
(void)({ const Value t229103[] = {P16_95572, ({ const Value t229104[] = {Value((num(x_95575) * 0.86)), Value(0.0), Value((num(x_95575) * 0.8)), Value((num(y_95576) - 10.0)), Value(2.0)}; call(G.two7_4383, undefined, t229104, uint32_t(5)); }), Value(0.22)}; call(G.fold_4376, undefined, t229103, uint32_t(3)); });
return undefined;
}
// draw 136635
Value w16201(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95814 = c[0]; Value L3_95815 = c[1]; Value X_95816 = c[2]; 
Value q2_95817 = ({ const Value t229667[] = {Value((num(L3_95815) * 0.5))}; call(X_95816, undefined, t229667, uint32_t(1)); }); Value T5_95818 = get(get(P16_95814, NM(150), SITE(143973)), NM(615), SITE(143974));
(void)({ const Value t229668 = P16_95814; ({ const Value t229669[] = {glue({TX(278), ({ const Value t229670[] = {Value(((-num(q2_95817)) * 0.62))}; call(G.N5_4370, undefined, t229670, uint32_t(1)); }), TX(1), ({ const Value t229671[] = {Value((num(L3_95815) * 0.1))}; call(G.N5_4370, undefined, t229671, uint32_t(1)); }), TX(279), ({ const Value t229672[] = {Value(((-num(q2_95817)) * 0.58))}; call(G.N5_4370, undefined, t229672, uint32_t(1)); }), TX(1), ({ const Value t229673[] = {Value((num(L3_95815) * 0.62))}; call(G.N5_4370, undefined, t229673, uint32_t(1)); }), TX(249), ({ const Value t229674[] = {Value(((-num(q2_95817)) * 0.52))}; call(G.N5_4370, undefined, t229674, uint32_t(1)); }), TX(1), ({ const Value t229675[] = {Value((num(L3_95815) * 0.9))}; call(G.N5_4370, undefined, t229675, uint32_t(1)); }), TX(13521), ({ const Value t229676[] = {Value((num(q2_95817) * 0.62))}; call(G.N5_4370, undefined, t229676, uint32_t(1)); }), TX(1), ({ const Value t229677[] = {Value((num(L3_95815) * 0.1))}; call(G.N5_4370, undefined, t229677, uint32_t(1)); }), TX(279), ({ const Value t229678[] = {Value((num(q2_95817) * 0.58))}; call(G.N5_4370, undefined, t229678, uint32_t(1)); }), TX(1), ({ const Value t229679[] = {Value((num(L3_95815) * 0.62))}; call(G.N5_4370, undefined, t229679, uint32_t(1)); }), TX(249), ({ const Value t229680[] = {Value((num(q2_95817) * 0.52))}; call(G.N5_4370, undefined, t229680, uint32_t(1)); }), TX(1), ({ const Value t229681[] = {Value((num(L3_95815) * 0.9))}; call(G.N5_4370, undefined, t229681, uint32_t(1)); })}), Value(0.5), TX(260), Value(0.5)}; invoke(t229668, NM(210), SITE(143975), t229669, uint32_t(4)); }); });
for (Walk t229682(listed({Value((-1.0)), Value(1.0)})); t229682.next();) { Value s2_95819 = t229682.now();
(void)({ const Value t229683 = P16_95814; ({ const Value t229684[] = {({ const Value t229685[] = {Value((less(s2_95819, Value(0.0), 1) ? (num(q2_95817) * 0.62) : ((-num(q2_95817)) * 0.98))), Value(0.0), Value((less(s2_95819, Value(0.0), 1) ? (num(q2_95817) * 0.98) : ((-num(q2_95817)) * 0.62))), Value((num(L3_95815) * 0.84)), Value(8.0)}; call(G.box8_4380, undefined, t229685, uint32_t(5)); }), Value(0.0), Value((num(L3_95815) * 0.84)), listed({listed({Value(0.0), TX(281), Value(0.06)}), listed({Value(0.5), TX(281), Value(0.22)}), listed({Value(1.0), TX(281), Value(0.04)})})}; invoke(t229683, NM(271), SITE(143976), t229684, uint32_t(4)); }); });
}
if (truthy(T5_95818)) {
for (Walk t229686(listed({listed({Value(0.945), listed({Value(184.0), Value(53.0), Value(43.0)})}), listed({Value(0.965), listed({Value(190.0), Value(154.0), Value(78.0)})})})); t229686.next();) { const Value t229687 = listOf(t229686.now()); Value a2_95820 = element(t229687, 0.0); Value c2_95821 = element(t229687, 1.0);
(void)({ const Value t229688 = P16_95814; ({ const Value t229689[] = {glue({TX(278), ({ const Value t229690[] = {Value((num(q2_95817) * num(a2_95820)))}; call(G.N5_4370, undefined, t229690, uint32_t(1)); }), TX(6801), ({ const Value t229691[] = {Value(((num(q2_95817) * num(a2_95820)) * 0.95))}; call(G.N5_4370, undefined, t229691, uint32_t(1)); }), TX(1), ({ const Value t229692[] = {Value((num(L3_95815) * 0.9))}; call(G.N5_4370, undefined, t229692, uint32_t(1)); })}), Value(1.4), c2_95821, Value(1.0)}; invoke(t229688, NM(574), SITE(143977), t229689, uint32_t(4)); }); });
}
}
(void)({ const Value t229693 = P16_95814; ({ const Value t229694[] = {glue({TX(278), ({ const Value t229695[] = {Value((num(q2_95817) * 0.66))}; call(G.N5_4370, undefined, t229695, uint32_t(1)); }), TX(1), ({ const Value t229696[] = {Value((num(L3_95815) * 0.86))}; call(G.N5_4370, undefined, t229696, uint32_t(1)); }), TX(259), ({ const Value t229697[] = {Value((num(q2_95817) * 0.94))}; call(G.N5_4370, undefined, t229697, uint32_t(1)); }), TX(1), ({ const Value t229698[] = {Value((num(L3_95815) * 0.84))}; call(G.N5_4370, undefined, t229698, uint32_t(1)); })}), Value((truthy(get(get(P16_95814, NM(150), SITE(143978)), NM(414), SITE(143979))) ? 2.4 : 0.8)), TX(260), Value(0.8)}; invoke(t229693, NM(574), SITE(143980), t229694, uint32_t(4)); }); });
for (Walk t229699(listed({Value(0.26), Value(0.56)})); t229699.next();) { Value x_95822 = t229699.now();
(void)({ const Value t229700 = P16_95814; ({ const Value t229701[] = {({ const Value t229702[] = {Value(((num(q2_95817) * num(x_95822)) - 1.4)), Value(((num(L3_95815) * 0.8) - 1.4)), Value(((num(q2_95817) * num(x_95822)) + 1.4)), Value(((num(L3_95815) * 0.8) + 1.4)), Value(1.3)}; call(G.box8_4380, undefined, t229702, uint32_t(5)); }), TX(380)}; invoke(t229700, NM(135), SITE(143981), t229701, uint32_t(2)); }); });
}
return undefined;
}
// beat 137657
Value w16348(const Call& c) { (void)c;     Value q2_96326 = c[0]; 
return Value(({ double t230847 = (less(get(q2_96326, NM(1883), SITE(144902)), Value(260.0), 1) ? 1.0 : (less(get(q2_96326, NM(1883), SITE(144901)), Value(110.0), 1) ? 2.0 : (less(get(q2_96326, NM(1883), SITE(144900)), Value(45.0), 1) ? 3.0 : 6.0))); (t230847 * (truthy(get(q2_96326, NM(1092), SITE(144903))) ? 2.0 : 1.0)); }));
}
// sh2 137830
Value w16367(const Call& c) { (void)c;     Value c2_96436 = c[0]; Value k_96437 = c[1]; 
return ({ const Value t231126 = c2_96436; ({ const Value t231127[] = {Value(function(w16368, "", 1, {k_96437}, 2))}; invoke(t231126, NM(16), SITE(145171), t231127, uint32_t(1)); }); });
}
// function 138344
Value w16422(const Call& c) { (void)c;   const Value eye4_96822 = c.fn->held_()[0];  Value v_96824 = c[0]; Value i_96825 = c[1]; 
return Value((num(v_96824) - num(element(eye4_96822, i_96825))));
}
// put 139005
Value w16453(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_97064 = c[0]; Value s2_97065 = c[1]; Value o_97066 = c[2]; Value d_97067 = c[3]; 
Value i_97068 = get(self, NM(153), SITE(146376)); double j_97069 = (num(i_97068) * G.RP_4485); Value P16_97070 = get(self, NM(797), SITE(146377));
(void)({ const double t232603 = ({ Value t232602 = add(i_97068, Value(1.0)); Jmod(num(t232602), G.NR_4484); }); set(self, NM(153), Value(t232603), SITE(146378)); t232603; });
{ double e_97071 = 0.0;
for (; (e_97071 < 2.0); (e_97071 = (e_97071 + 1.0))) {
if (equal(({ Value t232605 = get(self, NM(81), SITE(146379)); element(t232605, e_97071); }), i_97068)) {
(void)({ Value t232607 = get(self, NM(81), SITE(146380)); ({ const double t232606 = (-1.0); put(t232607, Value(e_97071), Value(t232606)); t232606; }); });
}
} }
(void)({ const Value t232609 = ({ const Value t232608 = s2_97065; put(P16_97070, Value((j_97069 + 3.0)), t232608); t232608; }); put(P16_97070, Value(j_97069), t232609); t232609; });
(void)({ const Value t232611 = ({ const Value t232610 = o_97066; put(P16_97070, Value((j_97069 + 4.0)), t232610); t232610; }); put(P16_97070, Value((j_97069 + 1.0)), t232611); t232611; });
(void)({ const Value t232613 = ({ const Value t232612 = d_97067; put(P16_97070, Value((j_97069 + 5.0)), t232612); t232612; }); put(P16_97070, Value((j_97069 + 2.0)), t232613); t232613; });
(void)({ const Value t232614 = a2_97064; put(P16_97070, Value((j_97069 + 6.0)), t232614); t232614; });
(void)({ const Value t232615 = get(self, NM(161), SITE(146381)); put(P16_97070, Value((j_97069 + 7.0)), t232615); t232615; });
(void)({ Value t232621 = get(self, NM(565), SITE(146384)); ({ const double t232620 = ({ const Value t232616 = self; const Value t232618 = get(t232616, NM(1382), SITE(146382)); const double t232619 = (num(t232618) + 1.0); set(t232616, NM(1382), Value(t232619), SITE(146383)); t232619; }); put(t232621, i_97068, Value(t232620)); t232620; }); });
({ const Value t232622 = self; const Value t232624 = get(t232622, NM(1890), SITE(146385)); const double t232625 = (num(t232624) + 1.0); set(t232622, NM(1890), Value(t232625), SITE(146386)); t232625; });
return i_97068;
}
// function 139625
Value w16497(const Call& c) { (void)c;   const Value f3_97324 = c.fn->held_()[0]; const Value p_97326 = c.fn->held_()[1]; Box* i_97325 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  const Value t233366 = listOf(c[0]); Value u_97327 = element(t233366, 0.0); Value v_97328 = element(t233366, 1.0); Value k_97329 = c[1]; 
return ({ const Value t233367 = f3_97324; ({ const Value t233368[] = {({ Arr* t233369 = array(3); spread(t233369, p_97326); t233369->push(u_97327); t233369->push(v_97328); Value{t233369}; }), Value((num(add(Value((num(i_97325->v) * 6.0)), k_97329)) * 5.0))}; invoke(t233367, NM(206), SITE(147102), t233368, uint32_t(2)); }); });
}
// function 140468
Value w16564(const Call& c) { (void)c;     Value v2_97759 = c[0]; Value i_97760 = c[1]; 
return Value(std::floor((num(v2_97759) / num(element(listed({Value(9.0), Value(11.0), Value(13.0)}), i_97760)))));
}
// run 140807
Value w16606(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_97861 = c[0]; Value g_97862 = c[1]; const Value t235030 = c[2]; needObject(t235030); Value v_97863 = get(t235030, NM(194), SITE(148514)); Value f3_97864 = get(t235030, NM(208), SITE(148515)); Value w_97865 = get(t235030, NM(4), SITE(148516)); Value h4_97866 = get(t235030, NM(209), SITE(148517)); Value yh_97867 = get(t235030, NM(779), SITE(148518)); Value gr_97868 = get(t235030, NM(1719), SITE(148519)); Value up6_97869 = get(t235030, NM(668), SITE(148520)); Value dir_97870 = get(t235030, NM(152), SITE(148521)); Value chase_97871 = get(t235030, NM(2791), SITE(148522)); Value hood_97872 = get(t235030, NM(1321), SITE(148523)); Value K_97873 = get(t235030, NM(1133), SITE(148524)); Value L3_97874 = get(t235030, NM(198), SITE(148525)); 
double far7_97875 = ((std::fabs(num(v_97863)) * 0.024) * num(({ const Value t235031[] = {Value(std::fabs(num(v_97863))), Value(22.0), Value(72.0)}; call(G.ease_259, undefined, t235031, uint32_t(3)); })));
(void)({ const Value t235032 = g_97862; ({ const Value t235033[] = {get(g_97862, NM(3321), SITE(148526))}; invoke(t235032, NM(1901), SITE(148527), t235033, uint32_t(1)); }); });
if ((far7_97875 > 0.06)) {
{
{
(void)({ const Value t235034 = g_97862; ({ const Value t235035[] = {get(g_97862, NM(3321), SITE(148528))}; invoke(t235034, NM(1739), SITE(148529), t235035, uint32_t(1)); }); });
(void)({ const Value t235036 = g_97862; ({ const Value t235037[] = {get(g_97862, NM(3391), SITE(148530))}; invoke(t235036, NM(3392), SITE(148531), t235037, uint32_t(1)); }); });
(void)({ const Value t235038 = g_97862; ({ const Value t235039[] = {Value(false)}; invoke(t235038, NM(1740), SITE(148532), t235039, uint32_t(1)); }); });
(void)({ const Value t235040 = g_97862; ({ const Value t235041[] = {get(g_97862, NM(1738), SITE(148533))}; invoke(t235040, NM(1901), SITE(148534), t235041, uint32_t(1)); }); });
(void)({ const Value t235042 = g_97862; ({ const Value t235043[] = {Value(false), Value(false), Value(false), Value(true)}; invoke(t235042, NM(3450), SITE(148535), t235043, uint32_t(4)); }); });
(void)({ const Value t235044 = g_97862; ({ const Value t235045[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t235044, NM(3394), SITE(148536), t235045, uint32_t(4)); }); });
(void)({ const Value t235046 = g_97862; ({ const Value t235047[] = {get(g_97862, NM(3400), SITE(148537))}; invoke(t235046, NM(205), SITE(148538), t235047, uint32_t(1)); }); });
{ double n3_97878 = 1.0;
for (; (n3_97878 < 9.0); (n3_97878 = (n3_97878 + 1.0))) {
{
(void)({ const Value t235049 = gl_97861; ({ const Value t235050[] = {TX(13604), made(SHAPE(2239), {({ const Value t235051 = gl_97861; ({ const Value t235052[] = {Value((4.0 * Jpow(1.7, (n3_97878 - 1.0))))}; invoke(t235051, NM(166), SITE(148539), t235052, uint32_t(1)); }); }), Value((1.0 - (0.08 * n3_97878)))})}; invoke(t235049, NM(763), SITE(148540), t235050, uint32_t(2)); }); });
(void)({ const Value t235053 = g_97862; ({ const Value t235054[] = {get(get(gl_97861, NM(1665), SITE(148541)), NM(194), SITE(148542))}; invoke(t235053, NM(3322), SITE(148543), t235054, uint32_t(1)); }); });
(void)({ const Value t235055 = g_97862; ({ const Value t235056[] = {get(g_97862, NM(3323), SITE(148544)), Value(0.0), Value(4.0)}; invoke(t235055, NM(3324), SITE(148545), t235056, uint32_t(3)); }); });
}
} }
(void)({ const Value t235057 = g_97862; ({ const Value t235058[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t235057, NM(3450), SITE(148546), t235058, uint32_t(4)); }); });
(void)({ const Value t235059 = g_97862; ({ const Value t235060[] = {Value(true)}; invoke(t235059, NM(1740), SITE(148547), t235060, uint32_t(1)); }); });
(void)({ const Value t235061 = g_97862; ({ const Value t235062[] = {get(g_97862, NM(3321), SITE(148548))}; invoke(t235061, NM(1901), SITE(148549), t235062, uint32_t(1)); }); });
}
Value pace5_97876 = ({ const Value t235063 = get(get(self, NM(1124), SITE(148550)), NM(210), SITE(148551)); ({ const Value t235064[] = {Value(function(w16607, "", 1, {v_97863}, 2))}; invoke(t235063, NM(53), SITE(148552), t235064, uint32_t(1)); }); });
if (truthy(chase_97871)) {
(void)({ const Value t235065 = pace5_97876; ({ const Value t235066[] = {chase_97871}; invoke(t235065, NM(2), SITE(148553), t235066, uint32_t(1)); }); });
}
if (truthy(lengthOf(pace5_97876, SITE(148554)))) {
{
(void)({ const Value t235067 = g_97862; ({ const Value t235068[] = {get(g_97862, NM(3321), SITE(148555))}; invoke(t235067, NM(1739), SITE(148556), t235068, uint32_t(1)); }); });
(void)({ const Value t235069 = g_97862; ({ const Value t235070[] = {Value(false)}; invoke(t235069, NM(1740), SITE(148557), t235070, uint32_t(1)); }); });
(void)({ const Value t235071 = g_97862; ({ const Value t235072[] = {get(g_97862, NM(1738), SITE(148558))}; invoke(t235071, NM(1901), SITE(148559), t235072, uint32_t(1)); }); });
(void)({ const Value t235073 = g_97862; ({ const Value t235074[] = {Value(false), Value(false), Value(false), Value(true)}; invoke(t235073, NM(3450), SITE(148560), t235074, uint32_t(4)); }); });
for (Walk t235075(pace5_97876); t235075.next();) { Value q2_97880 = t235075.now();
(void)({ const Value t235076 = self; ({ const Value t235077[] = {get(q2_97880, NM(259), SITE(148561)), listed({get(q2_97880, NM(7), SITE(148562)), get(q2_97880, NM(8), SITE(148563)), get(q2_97880, NM(146), SITE(148564))}), get(q2_97880, NM(134), SITE(148565)), get(q2_97880, NM(196), SITE(148566)), get(q2_97880, NM(569), SITE(148567)), listed({Value(0.0), Value(0.0), Value(0.0)}), K_97873, L3_97874, Value(2.0), get(q2_97880, NM(3170), SITE(148568)), get(q2_97880, NM(150), SITE(148569))}; invoke(t235076, NM(6), SITE(148570), t235077, uint32_t(11)); }); });
}
(void)({ const Value t235078 = g_97862; ({ const Value t235079[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t235078, NM(3450), SITE(148571), t235079, uint32_t(4)); }); });
(void)({ const Value t235080 = g_97862; ({ const Value t235081[] = {Value(true)}; invoke(t235080, NM(1740), SITE(148572), t235081, uint32_t(1)); }); });
(void)({ const Value t235082 = g_97862; ({ const Value t235083[] = {get(g_97862, NM(3321), SITE(148573))}; invoke(t235082, NM(1901), SITE(148574), t235083, uint32_t(1)); }); });
}
}
Value t_97877 = ({ const Value t235084 = gl_97861; invoke(t235084, NM(3462), SITE(148575), nullptr, uint32_t(0)); });
(void)({ const Value t235085 = g_97862; ({ const Value t235086[] = {get(g_97862, NM(1738), SITE(148576))}; invoke(t235085, NM(1901), SITE(148577), t235086, uint32_t(1)); }); });
(void)({ const Value t235087 = gl_97861; ({ const Value t235088[] = {TX(6561), made(SHAPE(2240), {Value(0.0), listed({Value((0.5 + ((std::tan(num(({ const Value t235089[] = {dir_97870, Value((-0.6)), Value(0.6)}; call(G.clamp4_256, undefined, t235089, uint32_t(3)); }))) * num(f3_97864)) / num(w_97865)))), Value((1.0 - ((num(yh_97867) - (num(gr_97868) * num(f3_97864))) / num(h4_97866))))}), listed({Value(({ double t235090 = (far7_97875 * num(h4_97866)); (t235090 / (num(up6_97869) * num(f3_97864))); })), Value(({ double t235091 = (far7_97875 * num(w_97865)); (t235091 / (8.5 * num(f3_97864))); })), Value(0.3), Value(far7_97875)})})}; invoke(t235087, NM(763), SITE(148578), t235088, uint32_t(2)); }); });
(void)({ const Value t235092 = gl_97861; ({ const Value t235093[] = {t_97877}; invoke(t235092, NM(1066), SITE(148579), t235093, uint32_t(1)); }); });
(void)({ const Value t235094 = gl_97861; ({ const Value t235095[] = {({ Obj* t235096 = object(2); copyInto(t235096, get(gl_97861, NM(1665), SITE(148580))); t235096->put(NM(153), Value(0.0)); Value{t235096}; }), Value(0.0), Value(0.0)}; invoke(t235094, NM(339), SITE(148581), t235095, uint32_t(3)); }); });
(void)({ const Value t235097 = g_97862; ({ const Value t235098[] = {get(get(gl_97861, NM(1665), SITE(148582)), NM(194), SITE(148583))}; invoke(t235097, NM(3322), SITE(148584), t235098, uint32_t(1)); }); });
(void)({ const Value t235099 = g_97862; ({ const Value t235100[] = {get(g_97862, NM(3323), SITE(148585)), Value(0.0), Value(4.0)}; invoke(t235099, NM(3324), SITE(148586), t235100, uint32_t(3)); }); });
(void)({ const Value t235101 = g_97862; ({ const Value t235102[] = {get(g_97862, NM(1738), SITE(148587))}; invoke(t235101, NM(1739), SITE(148588), t235102, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t235103 = g_97862; ({ const Value t235104[] = {Value(false), Value(false), Value(false), Value(true)}; invoke(t235103, NM(3450), SITE(148589), t235104, uint32_t(4)); }); });
(void)({ const Value t235105 = g_97862; ({ const Value t235106[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t235105, NM(3394), SITE(148590), t235106, uint32_t(4)); }); });
(void)({ const Value t235107 = g_97862; ({ const Value t235108[] = {get(g_97862, NM(3400), SITE(148591))}; invoke(t235107, NM(205), SITE(148592), t235108, uint32_t(1)); }); });
(void)({ const Value t235109 = g_97862; ({ const Value t235110[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t235109, NM(3450), SITE(148593), t235110, uint32_t(4)); }); });
if (truthy(({ const Value t235111 = hood_97872; !truthy(t235111) ? t235111 : Value(double(i32(num(get(self, NM(153), SITE(148594)))) & i32(1.0))); }))) {
(void)({ const Value t235112 = gl_97861; invoke(t235112, NM(3462), SITE(148595), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t235113 = g_97862; ({ const Value t235114[] = {get(g_97862, NM(3321), SITE(148596))}; invoke(t235113, NM(1739), SITE(148597), t235114, uint32_t(1)); }); });
return undefined;
}
// P16 140899
Value f16613(Value p_97936, Value O2_97933) { 
return listed({({ Value t235287 = element(p_97936, 0.0); add(t235287, element(O2_97933, 0.0)); }), ({ Value t235288 = element(p_97936, 1.0); add(t235288, element(O2_97933, 1.0)); }), ({ Value t235289 = element(p_97936, 2.0); add(t235289, element(O2_97933, 2.0)); })});
}
// door 142030
Value w16727(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98594 = c[0]; 
(void)({ const Value t236981 = D10_98594; ({ const Value t236982[] = {TX(13704), Value(0.3), G.STITCH_4597, Value(0.75)}; invoke(t236981, NM(210), SITE(149778), t236982, uint32_t(4)); }); });
(void)({ const Value t236983 = D10_98594; ({ const Value t236984[] = {TX(13705), listed({Value(38.0), Value(41.0), Value(45.0)})}; invoke(t236983, NM(208), SITE(149779), t236984, uint32_t(2)); }); });
(void)({ const Value t236985 = D10_98594; ({ const Value t236986[] = {TX(13705), Value(0.4), TX(260), Value(0.7)}; invoke(t236985, NM(48), SITE(149780), t236986, uint32_t(4)); }); });
(void)({ const Value t236987 = D10_98594; ({ const Value t236988[] = {TX(13706), Value(0.3), G.STITCH_4597, Value(0.6)}; invoke(t236987, NM(210), SITE(149781), t236988, uint32_t(4)); }); });
(void)({ const Value t236989 = D10_98594; ({ const Value t236990[] = {({ const Value t236991 = D10_98594; ({ const Value t236992[] = {Value(11.0), Value(10.6), Value(21.0), Value(15.0), Value(2.0)}; invoke(t236991, NM(84), SITE(149782), t236992, uint32_t(5)); }); }), TX(260)}; invoke(t236989, NM(208), SITE(149783), t236990, uint32_t(2)); }); });
(void)({ const Value t236993 = D10_98594; ({ const Value t236994[] = {TX(13707), listed({listed({Value(0.0), listed({Value(104.0), Value(110.0), Value(115.0)})}), listed({Value(1.0), listed({Value(178.0), Value(184.0), Value(188.0)})})}), Value(1.4)}; invoke(t236993, NM(271), SITE(149784), t236994, uint32_t(3)); }); });
(void)({ const Value t236995 = D10_98594; ({ const Value t236996[] = {TX(13708), listed({Value(22.0), Value(24.0), Value(26.0)}), Value(1.0), Value(4.0)}; invoke(t236995, NM(208), SITE(149785), t236996, uint32_t(4)); }); });
(void)({ const Value t236997 = D10_98594; ({ const Value t236998[] = {TX(13709), Value(0.6), listed({Value(100.0), Value(106.0), Value(111.0)}), Value(0.6), Value(4.0)}; invoke(t236997, NM(210), SITE(149786), t236998, uint32_t(5)); }); });
return undefined;
}
// door 142052
Value w16728(const Call& c) { (void)c;     Value D10_98595 = c[0]; 
(void)({ const Value t236999 = D10_98595; ({ const Value t237000[] = {TX(13710), Value(0.4), TX(260), Value(0.7)}; invoke(t236999, NM(210), SITE(149787), t237000, uint32_t(4)); }); });
(void)({ const Value t237001 = D10_98595; ({ const Value t237002[] = {TX(13711), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t237001, NM(208), SITE(149788), t237002, uint32_t(2)); }); });
(void)({ const Value t237003 = D10_98595; ({ const Value t237004[] = {TX(13711), listed({listed({Value(0.0), TX(281), Value(0.08)}), listed({Value(0.5), TX(281), Value(0.0)}), listed({Value(1.0), TX(260), Value(0.3)})})}; invoke(t237003, NM(271), SITE(149789), t237004, uint32_t(2)); }); });
(void)({ const Value t237005 = D10_98595; ({ const Value t237006[] = {TX(13711), Value(0.4), TX(260), Value(0.75)}; invoke(t237005, NM(48), SITE(149790), t237006, uint32_t(4)); }); });
(void)({ const Value t237007 = D10_98595; ({ const Value t237008[] = {TX(13712), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(1.0), Value(1.5)}; invoke(t237007, NM(208), SITE(149791), t237008, uint32_t(4)); }); });
(void)({ const Value t237009 = D10_98595; ({ const Value t237010[] = {TX(13713), listed({Value(184.0), Value(191.0), Value(195.0)}), Value(1.0), Value(1.5)}; invoke(t237009, NM(208), SITE(149792), t237010, uint32_t(4)); }); });
(void)({ const Value t237011 = D10_98595; ({ const Value t237012[] = {TX(13714), Value(3.0), listed({Value(17.0), Value(19.0), Value(20.0)}), Value(1.0), Value(4.0)}; invoke(t237011, NM(210), SITE(149793), t237012, uint32_t(5)); }); });
(void)({ const Value t237013 = D10_98595; ({ const Value t237014[] = {TX(13715), Value(0.5), listed({Value(140.0), Value(147.0), Value(152.0)}), Value(0.7), Value(4.0)}; invoke(t237013, NM(210), SITE(149794), t237014, uint32_t(5)); }); });
(void)({ const Value t237015 = D10_98595; ({ const Value t237016[] = {({ const Value t237017 = D10_98595; ({ const Value t237018[] = {Value(15.0), Value(24.6), Value(5.4)}; invoke(t237017, NM(15), SITE(149795), t237018, uint32_t(3)); }); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t237015, NM(208), SITE(149796), t237016, uint32_t(2)); }); });
for (Walk t237019(listed({Value(2.0), Value(3.6)})); t237019.next();) { Value r_98596 = t237019.now();
(void)({ const Value t237020 = D10_98595; ({ const Value t237021[] = {({ const Value t237022 = D10_98595; ({ const Value t237023[] = {Value(15.0), Value(24.6), r_98596}; invoke(t237022, NM(15), SITE(149797), t237023, uint32_t(3)); }); }), Value(0.3), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t237020, NM(48), SITE(149798), t237021, uint32_t(4)); }); });
}
(void)({ const Value t237024 = D10_98595; ({ const Value t237025[] = {TX(13716), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t237024, NM(208), SITE(149799), t237025, uint32_t(2)); }); });
(void)({ const Value t237026 = D10_98595; ({ const Value t237027[] = {TX(13716), Value(0.35), TX(260), Value(0.8)}; invoke(t237026, NM(48), SITE(149800), t237027, uint32_t(4)); }); });
return undefined;
}
// whole2 143004
Value w16788(const Call& c) { Globals& G = *now_; (void)c;     Value i_98790 = c[0]; Value C6_98791 = c[1]; Value m3_98792 = c[2]; Value half6_98793 = c[3]; Value a2_98794 = c[4]; Value b_98795 = c[5]; Value at15_98796 = c[6]; Value s2_98797 = c[7]; 
Value L3_98798 = ({ const Value t238181 = ({ const Value t238180[] = {i_98790, C6_98791}; call(G.small_223, undefined, t238180, uint32_t(2)); }); ({ const Value t238182[] = {Value(function(w16789, "", 1, {}, 2))}; invoke(t238181, NM(53), SITE(150370), t238182, uint32_t(1)); }); });
Value best2_98800 = m3_98792; double low9_98801 = f16790(m3_98792, L3_98798, half6_98793);
if (!truthy(low9_98801)) {
return m3_98792;
}
{ double d_98807 = 0.1;
for (; (d_98807 <= 4.5); (void)(d_98807 = (d_98807 + 0.1))) {
for (Walk t238184(listed({add(m3_98792, Value((num(s2_98797) * d_98807))), Value((num(m3_98792) - (num(s2_98797) * d_98807)))})); t238184.next();) { Value v_98808 = t238184.now();
{
if (((less(v_98808, a2_98794, 0) || less(v_98808, b_98795, 1)) || ((!equal(at15_98796, null) && ({ double t238185 = (num(s2_98797) * num(v_98808)); (t238185 < (num(s2_98797) * num(at15_98796))); })) && ({ double t238186 = (num(s2_98797) * num(v_98808)); (t238186 < (num(s2_98797) * num(m3_98792))); })))) {
continue;
}
double n3_98809 = f16790(v_98808, L3_98798, half6_98793);
if ((n3_98809 < low9_98801)) {
{
(void)(low9_98801 = n3_98809);
(void)(best2_98800 = v_98808);
}
}
}
}
} }
return best2_98800;
}
// step 145223
Value w16980(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_99651 = c[0]; Value dt_99652 = c[1]; Value t240556 = c[2]; if (t240556.undef()) t240556 = ({ const Value t240557 = get(t_99651, NM(1821), SITE(152211)); truthy(t240557) ? t240557 : Value(0.0); }); Value nose2_99653 = t240556; 
(void)({ const Value t240558 = t_99651; set(self, NM(581), t240558, SITE(152212)); t240558; });
if (!truthy(get(self, NM(3238), SITE(152213)))) {
return undefined;
}
(void)(dt_99652 = Value(Jmin(num(dt_99652), 0.05)));
if (!less(dt_99652, Value(0.0), 1)) {
return undefined;
}
Value g_99654 = get(self, NM(3238), SITE(152214)); Value ps_99655 = get(self, NM(2478), SITE(152215)); double v_99656 = (num(({ const Value t240559 = get(t_99651, NM(1909), SITE(152216)); truthy(t240559) ? t240559 : Value(0.0); })) / 3.6);
if (truthy(get(g_99654, NM(598), SITE(152217)))) {
(void)({ const Value t240560 = self; const Value t240562 = get(t240560, NM(656), SITE(152218)); const Value t240563 = add(t240562, Value(({ double t240566 = ({ Value t240565 = ({ const Value t240564[] = {Value(((v_99656 - 14.0) / 12.0))}; call(G.ease9_4668, undefined, t240564, uint32_t(1)); }); (num(t240565) - num(get(self, NM(656), SITE(152219)))); }); (t240566 * Jmin(1.0, (num(dt_99652) * 3.0))); }))); set(t240560, NM(656), t240563, SITE(152220)); t240563; });
}
double w_99657 = (num(({ const Value t240567 = get(t_99651, NM(2625), SITE(152221)); truthy(t240567) ? t240567 : Value(0.0); })) / 3.6); Value ph_99658 = ({ const Value t240568 = get(t_99651, NM(1822), SITE(152222)); truthy(t240568) ? t240568 : Value(0.0); });
(void)({ const double t240569 = v_99656; set(self, NM(194), Value(t240569), SITE(152223)); t240569; });
if ((!equal(get(self, NM(3525), SITE(152224)), null) && (less(nose2_99653, Value((num(get(self, NM(3525), SITE(152225))) - 4.0)), 0) || (less(ph_99658, get(self, NM(3526), SITE(152226)), 0) && less(ph_99658, Value(2.0), 0))))) {
{
(void)({ const Value t240570 = nose2_99653; set(self, NM(720), t240570, SITE(152227)); t240570; });
(void)({ const Value t240571 = self; invoke(t240571, NM(1673), SITE(152228), nullptr, uint32_t(0)); });
}
}
bool hurt_99659 = (((less(get(t_99651, NM(1919), SITE(152229)), Value(0.0), 2) || less(get(t_99651, NM(1926), SITE(152230)), Value(0.0), 2)) || less(get(t_99651, NM(2151), SITE(152231)), Value(0.0), 1)) || less(get(t_99651, NM(2449), SITE(152232)), Value(0.0), 2));
if (truthy(({ const Value t240574 = ({ const Value t240573 = ({ const Value t240572 = get(self, NM(3575), SITE(152233)); !truthy(t240572) ? t240572 : Value(!hurt_99659); }); !truthy(t240573) ? t240573 : Value((v_99656 < 1.0)); }); !truthy(t240574) ? t240574 : Value(!truthy(get(self, NM(2062), SITE(152234)))); }))) {
{
(void)({ const Value t240575 = nose2_99653; set(self, NM(720), t240575, SITE(152235)); t240575; });
(void)({ const Value t240576 = self; invoke(t240576, NM(1673), SITE(152236), nullptr, uint32_t(0)); });
}
}
(void)({ const bool t240577 = hurt_99659; set(self, NM(3575), Value(t240577), SITE(152237)); t240577; });
if (truthy(({ const Value t240579 = ({ const Value t240578 = get(self, NM(2151), SITE(152238)); !truthy(t240578) ? t240578 : Value(!less(get(t_99651, NM(2151), SITE(152239)), Value(0.0), 1)); }); !truthy(t240579) ? t240579 : Value(less(get(get(self, NM(2151), SITE(152240)), NM(160), SITE(152241)), Value(0.4), 1)); }))) {
{
(void)({ const Value t240580 = null; set(self, NM(2151), t240580, SITE(152242)); t240580; });
(void)({ const Value t240581 = get(self, NM(1133), SITE(152243)); ({ const Value t240582[] = {Value(0.0)}; invoke(t240581, NM(188), SITE(152244), t240582, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t240584 = ({ const Value t240583 = get(self, NM(84), SITE(152245)); !truthy(t240583) ? t240583 : Value(less(get(t_99651, NM(1926), SITE(152246)), Value(0.0), 1)); }); !truthy(t240584) ? t240584 : Value(less(get(get(self, NM(84), SITE(152247)), NM(160), SITE(152248)), Value(0.4), 1)); }))) {
{
(void)({ const Value t240585 = null; set(self, NM(84), t240585, SITE(152249)); t240585; });
(void)({ const Value t240586 = get(self, NM(1133), SITE(152250)); ({ const Value t240587[] = {Value(0.0)}; invoke(t240586, NM(188), SITE(152251), t240587, uint32_t(1)); }); });
}
}
(void)({ const Value t240588 = nose2_99653; set(self, NM(3525), t240588, SITE(152252)); t240588; });
(void)({ const Value t240589 = ph_99658; set(self, NM(3526), t240589, SITE(152253)); t240589; });
(void)({ const Value t240590 = nose2_99653; set(self, NM(720), t240590, SITE(152254)); t240590; });
(void)({ const Value t240591 = self; const Value t240593 = get(t240591, NM(161), SITE(152255)); const Value t240594 = add(t240593, dt_99652); set(t240591, NM(161), t240594, SITE(152256)); t240594; });
Value R5_99660 = ({ const Value t240595 = get(self, NM(3554), SITE(152257)); truthy(t240595) ? t240595 : Value(0.0); });
(void)({ const Value t240596 = ps_99655; const Value t240598 = get(t240596, NM(569), SITE(152258)); const Value t240599 = add(t240598, Value(({ double t240601 = ({ Value t240600 = (equal(get(self, NM(1927), SITE(152259)), Value(1.0)) ? Value(v_99656) : add(Value(w_99657), R5_99660)); (num(t240600) * num(dt_99652)); }); (t240601 / num(get(g_99654, NM(165), SITE(152260)))); }))); set(t240596, NM(569), t240599, SITE(152261)); t240599; });
(void)({ const Value t240602 = ps_99655; const Value t240604 = get(t240602, NM(504), SITE(152262)); const Value t240605 = add(t240604, Value(({ double t240607 = ({ Value t240606 = (truthy(get(self, NM(1927), SITE(152263))) ? add(Value(w_99657), R5_99660) : Value(v_99656)); (num(t240606) * num(dt_99652)); }); (t240607 / num(get(g_99654, NM(3242), SITE(152264)))); }))); set(t240602, NM(504), t240605, SITE(152265)); t240605; });
if ((equal(get(self, NM(57), SITE(152266)), TX(162)) && !truthy(get(self, NM(2062), SITE(152267))))) {
(void)({ const Value t240608 = ps_99655; const Value t240610 = get(t240608, NM(688), SITE(152268)); const Value t240611 = add(t240610, Value(({ double t240614 = (({ double t240613 = (num(({ const Value t240612 = get(t_99651, NM(0), SITE(152269)); truthy(t240612) ? t240612 : Value(0.0); })) * 0.45); (t240613 * G.TAU62_4661); }) / 60.0); (t240614 * num(dt_99652)); }))); set(t240608, NM(688), t240611, SITE(152270)); t240611; });
}
if (!truthy(get(self, NM(454), SITE(152271)))) {
{
Value c2_99661 = get(self, NM(1383), SITE(152272));
(void)({ const double t240615 = 1.0; set(c2_99661, NM(1380), Value(t240615), SITE(152273)); t240615; });
(void)({ const Value t240616 = nose2_99653; set(c2_99661, NM(3522), t240616, SITE(152274)); t240616; });
(void)({ const double t240617 = 0.36; set(c2_99661, NM(54), Value(t240617), SITE(152275)); t240617; });
(void)({ const double t240618 = 0.0; set(c2_99661, NM(584), Value(t240618), SITE(152276)); t240618; });
return undefined;
}
}
(void)({ const double t240620 = ({ double t240619 = ((-0.55) + (0.45 * std::sin((num(get(self, NM(161), SITE(152277))) * 0.31)))); (t240619 + (0.2 * std::sin((num(get(self, NM(161), SITE(152278))) * 0.83)))); }); set(self, NM(307), Value(t240620), SITE(152279)); t240620; });
if (truthy(get(self, NM(2062), SITE(152280)))) {
(void)({ const Value t240621 = self; ({ const Value t240622[] = {dt_99652, t_99651}; invoke(t240621, NM(3576), SITE(152281), t240622, uint32_t(2)); }); });
} else {
(void)({ const double t240623 = 0.0; set(self, NM(272), Value(t240623), SITE(152282)); t240623; });
}
if (less(get(self, NM(454), SITE(152283)), Value(1.0), 1)) {
(void)({ const Value t240624 = get(self, NM(2390), SITE(152284)); ({ const Value t240625[] = {t_99651, dt_99652, add(Value(std::fabs(v_99656)), ({ const Value t240626 = get(self, NM(3577), SITE(152285)); truthy(t240626) ? t240626 : Value(0.0); }))}; invoke(t240624, NM(429), SITE(152286), t240625, uint32_t(3)); }); });
}
(void)({ const Value t240627 = self; ({ const Value t240628[] = {t_99651, dt_99652, Value(v_99656), Value(w_99657)}; invoke(t240627, NM(6), SITE(152287), t240628, uint32_t(4)); }); });
(void)({ const Value t240629 = self; ({ const Value t240630[] = {t_99651, dt_99652, Value(v_99656), Value(w_99657)}; invoke(t240629, NM(1757), SITE(152288), t240630, uint32_t(4)); }); });
(void)({ const Value t240631 = self; ({ const Value t240632[] = {t_99651, dt_99652, Value(v_99656), Value(w_99657)}; invoke(t240631, NM(3578), SITE(152289), t240632, uint32_t(4)); }); });
(void)({ const Value t240633 = self; ({ const Value t240634[] = {t_99651, dt_99652, Value(v_99656)}; invoke(t240633, NM(3008), SITE(152290), t240634, uint32_t(3)); }); });
(void)({ const Value t240635 = self; ({ const Value t240636[] = {t_99651, dt_99652, Value(v_99656)}; invoke(t240635, NM(499), SITE(152291), t240636, uint32_t(3)); }); });
(void)({ const Value t240637 = self; ({ const Value t240638[] = {dt_99652}; invoke(t240637, NM(2580), SITE(152292), t240638, uint32_t(1)); }); });
(void)({ const Value t240639 = self; ({ const Value t240640[] = {t_99651, dt_99652, Value(v_99656)}; invoke(t240639, NM(1043), SITE(152293), t240640, uint32_t(3)); }); });
(void)({ const Value t240641 = self; const Value t240643 = get(t240641, NM(3535), SITE(152294)); const Value t240644 = add(t240643, Value(({ double t240646 = ({ Value t240645 = get(self, NM(3534), SITE(152295)); (num(t240645) - num(get(self, NM(3535), SITE(152296)))); }); (t240646 * Jmin(1.0, (num(dt_99652) * 5.0))); }))); set(t240641, NM(3535), t240644, SITE(152297)); t240644; });
if (truthy(({ const Value t240647 = get(self, NM(1451), SITE(152298)); !truthy(t240647) ? t240647 : Value(less(get(self, NM(3535), SITE(152299)), Value(0.985), 1)); }))) {
{
Value was_99662 = get(self, NM(1089), SITE(152300));
(void)({ const Value t240648 = self; const Value t240650 = get(t240648, NM(1089), SITE(152301)); const Value t240651 = add(t240650, dt_99652); set(t240648, NM(1089), t240651, SITE(152302)); t240651; });
if ((less(was_99662, Value(0.5), 0) && less(get(self, NM(1089), SITE(152303)), Value(0.5), 3))) {
{
{ double n3_99663 = 0.0;
for (; (n3_99663 < 7.0); (n3_99663 = (n3_99663 + 1.0))) {
(void)({ const Value t240653 = self; ({ const Value t240654[] = {Value(5.0), Value(({ Value t240656 = ({ Value t240655 = get(self, NM(260), SITE(152304)); add(t240655, get(get(self, NM(1002), SITE(152305)), NM(1907), SITE(152306))); }); (num(t240656) - (num(call(G.rnd2_3873, undefined, nullptr, uint32_t(0))) * 0.8)); })), Value(0.05), Value((num(call(G.bi_3874, undefined, nullptr, uint32_t(0))) * 1.2)), Value(0.3), Value(1.3), Value(0.8)}; invoke(t240653, NM(949), SITE(152307), t240654, uint32_t(7)); }); });
} }
}
}
}
}
(void)({ const Value t240657 = self; const Value t240659 = get(t240657, NM(1321), SITE(152308)); const Value t240660 = add(t240659, Value(({ double t240662 = ({ Value t240661 = get(self, NM(3533), SITE(152309)); (num(t240661) - num(get(self, NM(1321), SITE(152310)))); }); (t240662 * Jmin(1.0, (num(dt_99652) * 4.0))); }))); set(t240657, NM(1321), t240660, SITE(152311)); t240660; });
(void)({ const double t240663 = 0.0; set(self, NM(1727), Value(t240663), SITE(152312)); t240663; });
{ Value i_99664 = lengthOf(get(self, NM(168), SITE(152313)), SITE(152314));
for (; truthy(({ const double t240665 = num(i_99664); i_99664 = Value((t240665 - 1.0)); t240665; })); ) {
{
Value a2_99665 = ({ Value t240666 = get(self, NM(168), SITE(152315)); element(t240666, i_99664); }); Value u_99666 = get(a2_99665, NM(160), SITE(152316));
(void)({ const Value t240667 = a2_99665; const Value t240669 = get(t240667, NM(1176), SITE(152317)); const Value t240670 = add(t240669, dt_99652); set(t240667, NM(1176), t240670, SITE(152318)); t240670; });
(void)({ const Value t240671 = a2_99665; ({ const Value t240672[] = {dt_99652}; invoke(t240671, NM(429), SITE(152319), t240672, uint32_t(1)); }); });
Value n3_99667 = ({ const Value t240673 = get(a2_99665, NM(259), SITE(152320)); !truthy(t240673) ? t240673 : get(get(a2_99665, NM(259), SITE(152321)), NM(153), SITE(152322)); });
if (equal(n3_99667, TX(1107))) {
(void)({ const Value t240674 = self; ({ const Value t240675[] = {a2_99665, dt_99652}; invoke(t240674, NM(3579), SITE(152323), t240675, uint32_t(2)); }); });
}
if (((equal(n3_99667, TX(1106)) && less(u_99666, Value(0.5), 2)) && less(get(a2_99665, NM(160), SITE(152324)), Value(0.5), 1))) {
{
(void)({ const Value t240676 = ps_99655; const Value t240678 = get(t240676, NM(3549), SITE(152325)); const Value t240679 = add(t240678, Value(0.22)); set(t240676, NM(3549), t240679, SITE(152326)); t240679; });
(void)({ const Value t240680 = ps_99655; const Value t240682 = get(t240680, NM(3548), SITE(152327)); const double t240683 = (num(t240682) - 0.15); set(t240680, NM(3548), Value(t240683), SITE(152328)); t240683; });
(void)({ const Value t240684 = self; ({ const Value t240685[] = {a2_99665}; invoke(t240684, NM(2346), SITE(152329), t240685, uint32_t(1)); }); });
}
}
if (truthy(get(a2_99665, NM(1007), SITE(152330)))) {
(void)({ const Value t240686 = get(self, NM(168), SITE(152331)); ({ const Value t240687[] = {i_99664, Value(1.0)}; invoke(t240686, NM(349), SITE(152332), t240687, uint32_t(2)); }); });
}
}
} }
if ((((((less(ph_99658, Value(4.0), 3) || (((less(ph_99658, Value(2.0), 3) || !truthy(get(self, NM(76), SITE(152333)))) && (v_99656 < 0.3)) && (((less(get(t_99651, NM(1919), SITE(152334)), Value(0.0), 2) || less(get(t_99651, NM(1926), SITE(152335)), Value(0.0), 2)) || less(get(t_99651, NM(2449), SITE(152336)), Value(0.0), 2)) || ((less(get(t_99651, NM(2151), SITE(152337)), Value(0.0), 1) && !truthy(get(self, NM(76), SITE(152338)))) && !less(({ const Value t240689 = ({ const Value t240688 = get(t_99651, NM(726), SITE(152339)); !t240688.none() ? t240688 : get(t_99651, NM(2716), SITE(152340)); }); !t240689.none() ? t240689 : Value(0.0); }), Value(0.05), 1))))) && !truthy(get(self, NM(2062), SITE(152341)))) && !truthy(get(self, NM(2411), SITE(152342)))) && !truthy(get(self, NM(82), SITE(152343)))) && less(({ const Value t240690 = self; const Value t240692 = get(t240690, NM(3532), SITE(152344)); const Value t240693 = add(t240692, dt_99652); set(t240690, NM(3532), t240693, SITE(152345)); t240693; }), Value(0.7), 1))) {
{
(void)({ const bool t240694 = true; set(self, NM(2411), Value(t240694), SITE(152346)); t240694; });
(void)({ const Value t240695 = self; ({ const Value t240696[] = {t_99651}; invoke(t240695, NM(492), SITE(152347), t240696, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t240701 = get(self, NM(2750), SITE(152348)); !truthy(t240701) ? t240701 : Value(less(({ const Value t240697 = get(self, NM(2750), SITE(152349)); const Value t240699 = get(t240697, NM(160), SITE(152350)); const Value t240700 = add(t240699, dt_99652); set(t240697, NM(160), t240700, SITE(152351)); t240700; }), Value(4.2), 1)); }))) {
(void)({ const Value t240702 = null; set(self, NM(2750), t240702, SITE(152352)); t240702; });
}
if (truthy(({ const Value t240711 = ({ const Value t240708 = ({ const Value t240707 = ({ const Value t240706 = ({ const Value t240705 = ({ const Value t240704 = ({ const Value t240703 = get(self, NM(1694), SITE(152353)); !truthy(t240703) ? t240703 : Value(!truthy(get(self, NM(2062), SITE(152354)))); }); !truthy(t240704) ? t240704 : Value(!truthy(get(self, NM(76), SITE(152355)))); }); !truthy(t240705) ? t240705 : Value(less(get(t_99651, NM(2151), SITE(152356)), Value(0.0), 1)); }); !truthy(t240706) ? t240706 : Value(less(get(t_99651, NM(1919), SITE(152357)), Value(0.0), 1)); }); !truthy(t240707) ? t240707 : Value(less(get(t_99651, NM(1926), SITE(152358)), Value(0.0), 1)); }); !truthy(t240708) ? t240708 : Value(less(get(t_99651, NM(2449), SITE(152359)), Value(0.0), 1)); }); !truthy(t240711) ? t240711 : Value(less(({ const Value t240710 = ({ const Value t240709 = get(t_99651, NM(726), SITE(152360)); !t240709.none() ? t240709 : get(t_99651, NM(2716), SITE(152361)); }); !t240710.none() ? t240710 : Value(0.0); }), Value(0.05), 1)); }))) {
{
(void)({ const double t240712 = 0.0; set(get(self, NM(168), SITE(152362)), NM(55), Value(t240712), SITE(152363)); t240712; });
(void)({ const Value t240713 = null; set(self, NM(1694), t240713, SITE(152364)); t240713; });
(void)({ const bool t240714 = true; set(ps_99655, NM(680), Value(t240714), SITE(152365)); t240714; });
(void)({ const double t240716 = ({ const double t240715 = 0.0; set(self, NM(3535), Value(t240715), SITE(152366)); t240715; }); set(self, NM(3534), Value(t240716), SITE(152367)); t240716; });
(void)({ const bool t240717 = false; set(self, NM(2411), Value(t240717), SITE(152368)); t240717; });
(void)({ const double t240718 = 0.0; set(self, NM(3532), Value(t240718), SITE(152369)); t240718; });
}
}
if (truthy(({ const Value t240724 = ({ const Value t240720 = ({ const bool t240719 = less(get(self, NM(454), SITE(152370)), Value(1.0), 1); !t240719 ? Value(t240719) : get(self, NM(1694), SITE(152371)); }); !truthy(t240720) ? t240720 : Value(!truthy(get(self, NM(1017), SITE(152372)))); }); !truthy(t240724) ? t240724 : ({ const Value t240723 = get(self, NM(2175), SITE(152373)); truthy(t240723) ? t240723 : ({ const Value t240721 = self; ({ const Value t240722[] = {t_99651}; invoke(t240721, NM(1786), SITE(152374), t240722, uint32_t(1)); }); }); }); }))) {
(void)({ const Value t240725 = self; ({ const Value t240726[] = {dt_99652}; invoke(t240725, NM(3580), SITE(152375), t240726, uint32_t(1)); }); });
}
(void)({ const Value t240727 = self; ({ const Value t240728[] = {t_99651, dt_99652}; invoke(t240727, NM(845), SITE(152376), t240728, uint32_t(2)); }); });
return undefined;
}
// laid 145601
Value w16995(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99821 = c[0]; Value at15_99822 = c[1]; Value tone3_99823 = c[2]; Value w_99824 = c[3]; 
if (!truthy(get(self, NM(454), SITE(152903)))) {
return undefined;
}
Value M7_99825 = get(self, NM(1341), SITE(152904)); Value A3_99826 = get(self, NM(1428), SITE(152905));
(void)({ const Value t241301 = x_99821; invoke(t241301, NM(35), SITE(152906), nullptr, uint32_t(0)); });
(void)({ const Value t241302 = TX(338); set(x_99821, NM(184), t241302, SITE(152907)); t241302; });
(void)({ const Value t241303 = TX(109); set(x_99821, NM(183), t241303, SITE(152908)); t241303; });
{ double i_99827 = 0.0;
for (; ({ double t241305 = i_99827; (t241305 < G.NM3_3880); }); (i_99827 = (i_99827 + 1.0))) {
{
Value k_99828 = element(M7_99825, ((i_99827 * 4.0) + 3.0));
if (!truthy(k_99828)) {
continue;
}
Value s0_99829 = element(M7_99825, (i_99827 * 4.0)); Value s1_99830 = element(M7_99825, ((i_99827 * 4.0) + 1.0)); Value z0_99831 = element(A3_99826, (i_99827 * 2.0)); Value z1_99832 = element(A3_99826, ((i_99827 * 2.0) + 1.0)); Value a2_99833 = ({ const Value t241306[] = {s0_99829, z0_99831}; call(at15_99822, undefined, t241306, uint32_t(2)); }); Value b_99834 = ({ const Value t241307[] = {s1_99830, z1_99832}; call(at15_99822, undefined, t241307, uint32_t(2)); });
if ((less(element(b_99834, 0.0), Value((-4.0)), 0) || ({ Value t241308 = element(a2_99833, 0.0); less(t241308, add(w_99824, Value(4.0)), 1); }))) {
continue;
}
(void)({ const Value t241309 = element(M7_99825, ((i_99827 * 4.0) + 2.0)); set(x_99821, NM(30), t241309, SITE(152909)); t241309; });
(void)({ const Value t241312 = ({ const Value t241310[] = {({ Value t241311 = G.MARKR_4737; element(t241311, (num(k_99828) - 1.0)); })}; call(tone3_99823, undefined, t241310, uint32_t(1)); }); set(x_99821, NM(185), t241312, SITE(152910)); t241312; });
(void)({ const double t241313 = (equal(k_99828, Value(2.0)) ? 1.5 : 2.0); set(x_99821, NM(189), Value(t241313), SITE(152911)); t241313; });
(void)({ const Value t241314 = x_99821; invoke(t241314, NM(186), SITE(152912), nullptr, uint32_t(0)); });
(void)({ const Value t241315 = x_99821; ({ const Value t241316[] = {element(a2_99833, 0.0), add(element(a2_99833, 1.0), Value(1.0))}; invoke(t241315, NM(193), SITE(152913), t241316, uint32_t(2)); }); });
double n3_99835 = Jmin(60.0, std::ceil(((num(s1_99830) - num(s0_99829)) / 4.0)));
{ double j_99836 = 1.0;
for (; (j_99836 < n3_99835); (j_99836 = (j_99836 + 1.0))) {
{
Value q2_99837 = ({ const Value t241318[] = {add(s0_99829, Value((({ double t241319 = (num(s1_99830) - num(s0_99829)); (t241319 * j_99836); }) / n3_99835))), add(z0_99831, Value((({ double t241320 = (num(z1_99832) - num(z0_99831)); (t241320 * j_99836); }) / n3_99835)))}; call(at15_99822, undefined, t241318, uint32_t(2)); });
(void)({ const Value t241321 = x_99821; ({ const Value t241322[] = {element(q2_99837, 0.0), add(element(q2_99837, 1.0), Value(1.0))}; invoke(t241321, NM(192), SITE(152914), t241322, uint32_t(2)); }); });
}
} }
(void)({ const Value t241323 = x_99821; ({ const Value t241324[] = {Value(({ Value t241325 = element(b_99834, 0.0); Jmax(num(t241325), num(add(element(a2_99833, 0.0), Value(1.0)))); })), add(element(b_99834, 1.0), Value(1.0))}; invoke(t241323, NM(192), SITE(152915), t241324, uint32_t(2)); }); });
(void)({ const Value t241326 = x_99821; invoke(t241326, NM(190), SITE(152916), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t241327 = x_99821; invoke(t241327, NM(40), SITE(152917), nullptr, uint32_t(0)); });
return undefined;
}
// sail 145765
Value w17002(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99909 = c[0]; Value v_99910 = c[1]; 
Value c2_99911 = get(self, NM(1839), SITE(153056));
if (!truthy(c2_99911)) {
return undefined;
}
Value k_99912 = get(v_99910, NM(87), SITE(153057)); Value y_99913 = get(v_99910, NM(8), SITE(153058)); Value g_99914 = get(self, NM(3238), SITE(153059));
(void)({ const Value t241508 = get(G.C_30, NM(32), SITE(153060)); set(x_99909, NM(185), t241508, SITE(153061)); t241508; });
(void)({ const double t241509 = 1.2; set(x_99909, NM(189), Value(t241509), SITE(153062)); t241509; });
(void)({ const Value t241510 = TX(13895); set(x_99909, NM(27), t241510, SITE(153063)); t241510; });
if (truthy(get(c2_99911, NM(2169), SITE(153064)))) {
{
double r4_99926 = (0.9 * num(k_99912));
(void)({ const Value t241511 = x_99909; invoke(t241511, NM(35), SITE(153065), nullptr, uint32_t(0)); });
(void)({ const Value t241512 = x_99909; ({ const Value t241513[] = {({ const Value t241514 = v_99910; ({ const Value t241515[] = {get(c2_99911, NM(7), SITE(153066))}; invoke(t241514, NM(122), SITE(153067), t241515, uint32_t(1)); }); }), Value((num(y_99913) - (num(get(c2_99911, NM(8), SITE(153068))) * num(k_99912))))}; invoke(t241512, NM(207), SITE(153069), t241513, uint32_t(2)); }); });
(void)({ const Value t241516 = x_99909; ({ const Value t241517[] = {get(c2_99911, NM(134), SITE(153070))}; invoke(t241516, NM(654), SITE(153071), t241517, uint32_t(1)); }); });
(void)({ const Value t241518 = x_99909; invoke(t241518, NM(186), SITE(153072), nullptr, uint32_t(0)); });
{ double i_99927 = 0.0;
for (; (i_99927 <= 12.0); (i_99927 = (i_99927 + 1.0))) {
{
double a2_99928 = ((M_PI * i_99927) / 12.0); double f4_99929 = (1.0 + (0.14 * std::sin(({ double t241520 = (i_99927 * 2.4); (t241520 + (num(get(c2_99911, NM(160), SITE(153073))) * 6.0)); }))));
(void)({ const Value t241521 = x_99909; ({ const Value t241522[] = {Value((((-std::cos(a2_99928)) * r4_99926) * f4_99929)), Value((((((-std::sin(a2_99928)) * r4_99926) * 0.5) * f4_99929) + (truthy(Jmod(i_99927, 2.0)) ? (0.06 * num(k_99912)) : 0.0)))}; invoke(t241521, NM(192), SITE(153074), t241522, uint32_t(2)); }); });
}
} }
(void)({ const Value t241523 = x_99909; invoke(t241523, NM(191), SITE(153075), nullptr, uint32_t(0)); });
(void)({ const Value t241524 = x_99909; invoke(t241524, NM(188), SITE(153076), nullptr, uint32_t(0)); });
(void)({ const Value t241525 = x_99909; invoke(t241525, NM(190), SITE(153077), nullptr, uint32_t(0)); });
(void)({ const Value t241526 = x_99909; invoke(t241526, NM(186), SITE(153078), nullptr, uint32_t(0)); });
{ double i_99930 = (-1.0);
for (; (i_99930 < 2.0); (i_99930 = (i_99930 + 1.0))) {
{
(void)({ const Value t241528 = x_99909; ({ const Value t241529[] = {Value(((i_99930 * r4_99926) * 0.7)), Value(0.0)}; invoke(t241528, NM(193), SITE(153079), t241529, uint32_t(2)); }); });
(void)({ const Value t241530 = x_99909; ({ const Value t241531[] = {Value(({ double t241533 = ((i_99930 * r4_99926) * 0.3); (t241533 + ((std::sin(({ double t241532 = (num(get(c2_99911, NM(160), SITE(153080))) * 5.0); (t241532 + i_99930); })) * 0.2) * num(k_99912))); })), Value((r4_99926 * 0.7)), Value(({ double t241534 = (0.1 * num(k_99912)); (t241534 * i_99930); })), Value((r4_99926 * 1.3))}; invoke(t241530, NM(248), SITE(153081), t241531, uint32_t(4)); }); });
}
} }
(void)({ const double t241535 = 0.6; set(x_99909, NM(30), Value(t241535), SITE(153082)); t241535; });
(void)({ const Value t241536 = x_99909; invoke(t241536, NM(190), SITE(153083), nullptr, uint32_t(0)); });
(void)({ const Value t241537 = x_99909; invoke(t241537, NM(40), SITE(153084), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t241538 = self; ({ const Value t241539[] = {get(get(g_99914, NM(1839), SITE(153085)), NM(7), SITE(153086)), get(get(g_99914, NM(1839), SITE(153087)), NM(8), SITE(153088))}; invoke(t241538, NM(1074), SITE(153089), t241539, uint32_t(2)); }); });
Value ax2_99915 = ({ const Value t241540 = v_99910; ({ const Value t241541[] = {({ Value t241542 = get(self, NM(260), SITE(153090)); add(t241542, get(self, NM(1883), SITE(153091))); })}; invoke(t241540, NM(122), SITE(153092), t241541, uint32_t(1)); }); }); double ay2_99916 = (num(y_99913) - (num(get(self, NM(3512), SITE(153093))) * num(k_99912))); double cx_99917 = (num(ax2_99915) - (num(get(c2_99911, NM(253), SITE(153094))) * num(k_99912))); Value f3_99918 = get(c2_99911, NM(558), SITE(153095)); double r_99919 = (Jmax(0.14, (num(get(c2_99911, NM(165), SITE(153096))) * num(f3_99918))) * num(k_99912)); double cy_99920 = ({ double t241543 = (num(y_99913) - (r_99919 * 0.3)); Jmin(t241543, (num(y_99913) - (num(get(c2_99911, NM(209), SITE(153097))) * num(k_99912)))); }); double tilt2_99921 = (num(get(c2_99911, NM(134), SITE(153098))) * 0.8); double deep4_99922 = (r_99919 * (0.55 + (0.25 * num(f3_99918)))); double flap_99923 = (((std::sin((num(get(self, NM(161), SITE(153099))) * 31.0)) * 0.03) * num(k_99912)) * num(f3_99918));
if ((less(f3_99918, Value(0.12), 0) && less(get(c2_99911, NM(160), SITE(153100)), Value(0.6), 1))) {
{
(void)({ const Value t241544 = x_99909; invoke(t241544, NM(186), SITE(153101), nullptr, uint32_t(0)); });
(void)({ const Value t241545 = x_99909; ({ const Value t241546[] = {ax2_99915, Value(ay2_99916)}; invoke(t241545, NM(193), SITE(153102), t241546, uint32_t(2)); }); });
(void)({ const Value t241547 = x_99909; ({ const Value t241548[] = {Value((num(ax2_99915) - (0.8 * num(k_99912)))), Value((num(y_99913) - 1.0)), Value((num(add(ax2_99915, Value(cx_99917))) / 2.0)), Value((num(y_99913) - 1.0))}; invoke(t241547, NM(248), SITE(153103), t241548, uint32_t(4)); }); });
(void)({ const Value t241549 = x_99909; ({ const Value t241550[] = {Value((cx_99917 + (0.5 * num(k_99912)))), Value((num(y_99913) - (0.05 * num(k_99912))))}; invoke(t241549, NM(192), SITE(153104), t241550, uint32_t(2)); }); });
(void)({ const Value t241551 = x_99909; invoke(t241551, NM(190), SITE(153105), nullptr, uint32_t(0)); });
(void)({ const Value t241552 = x_99909; invoke(t241552, NM(186), SITE(153106), nullptr, uint32_t(0)); });
(void)({ const Value t241553 = x_99909; ({ const Value t241554[] = {Value((cx_99917 - (0.9 * num(k_99912)))), Value((num(y_99913) - 1.0))}; invoke(t241553, NM(193), SITE(153107), t241554, uint32_t(2)); }); });
{ double i_99931 = 0.0;
for (; (i_99931 < 9.0); (i_99931 = (i_99931 + 1.0))) {
(void)({ const Value t241556 = x_99909; ({ const Value t241557[] = {Value((cx_99917 + (((-0.85) + (i_99931 * 0.18)) * num(k_99912)))), Value((num(y_99913) - ((0.1 + (0.13 * std::fabs(std::sin((i_99931 * 1.9))))) * num(k_99912)))), Value((cx_99917 + (((-0.75) + (i_99931 * 0.18)) * num(k_99912)))), Value((num(y_99913) - (0.03 * num(k_99912))))}; invoke(t241556, NM(248), SITE(153108), t241557, uint32_t(4)); }); });
} }
(void)({ const Value t241558 = x_99909; invoke(t241558, NM(191), SITE(153109), nullptr, uint32_t(0)); });
(void)({ const Value t241559 = x_99909; invoke(t241559, NM(188), SITE(153110), nullptr, uint32_t(0)); });
(void)({ const Value t241560 = x_99909; invoke(t241560, NM(190), SITE(153111), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t241561 = x_99909; invoke(t241561, NM(35), SITE(153112), nullptr, uint32_t(0)); });
(void)({ const Value t241562 = x_99909; ({ const Value t241563[] = {Value(cx_99917), Value(cy_99920)}; invoke(t241562, NM(207), SITE(153113), t241563, uint32_t(2)); }); });
(void)({ const Value t241564 = x_99909; ({ const Value t241565[] = {Value((-tilt2_99921))}; invoke(t241564, NM(654), SITE(153114), t241565, uint32_t(1)); }); });
(void)({ const Value t241566 = x_99909; invoke(t241566, NM(186), SITE(153115), nullptr, uint32_t(0)); });
(void)({ const Value t241567 = x_99909; ({ const Value t241568[] = {Value(0.0), Value((-r_99919))}; invoke(t241567, NM(193), SITE(153116), t241568, uint32_t(2)); }); });
(void)({ const Value t241569 = x_99909; ({ const Value t241570[] = {Value(((-deep4_99922) * 1.25)), Value((((-r_99919) * 1.02) + flap_99923)), Value(((-deep4_99922) * 1.25)), Value(((r_99919 * 1.02) + flap_99923)), Value(0.0), Value(r_99919)}; invoke(t241569, NM(249), SITE(153117), t241570, uint32_t(6)); }); });
(void)({ const Value t241571 = x_99909; ({ const Value t241572[] = {Value((deep4_99922 * 0.1)), Value(0.0), Value(0.0), Value((-r_99919))}; invoke(t241571, NM(248), SITE(153118), t241572, uint32_t(4)); }); });
(void)({ const Value t241573 = x_99909; invoke(t241573, NM(188), SITE(153119), nullptr, uint32_t(0)); });
(void)({ const Value t241574 = x_99909; invoke(t241574, NM(190), SITE(153120), nullptr, uint32_t(0)); });
(void)({ const double t241575 = 0.8; set(x_99909, NM(189), Value(t241575), SITE(153121)); t241575; });
(void)({ const double t241576 = 0.75; set(x_99909, NM(30), Value(t241576), SITE(153122)); t241576; });
(void)({ const Value t241577 = x_99909; invoke(t241577, NM(186), SITE(153123), nullptr, uint32_t(0)); });
{ double i_99932 = 0.0;
for (; (i_99932 < 3.0); (i_99932 = (i_99932 + 1.0))) {
{
Value q2_99933 = ({ Value t241579 = G.CANOPY2_4733; element(t241579, i_99932); });
(void)({ const Value t241580 = x_99909; ({ const Value t241581[] = {Value(0.0), Value((r_99919 * num(q2_99933)))}; invoke(t241580, NM(193), SITE(153124), t241581, uint32_t(2)); }); });
(void)({ const Value t241582 = x_99909; ({ const Value t241583[] = {Value(((-deep4_99922) * 0.55)), Value(((r_99919 * num(q2_99933)) * 1.08)), Value((((-deep4_99922) * 0.92) * std::sqrt((1.0 - ((num(q2_99933) * num(q2_99933)) * 0.8))))), Value(((r_99919 * num(q2_99933)) * 0.75))}; invoke(t241582, NM(248), SITE(153125), t241583, uint32_t(4)); }); });
}
} }
(void)({ const Value t241584 = x_99909; invoke(t241584, NM(190), SITE(153126), nullptr, uint32_t(0)); });
(void)({ const Value t241585 = x_99909; invoke(t241585, NM(40), SITE(153127), nullptr, uint32_t(0)); });
(void)({ const double t241586 = 0.8; set(x_99909, NM(189), Value(t241586), SITE(153128)); t241586; });
(void)({ const Value t241587 = x_99909; invoke(t241587, NM(186), SITE(153129), nullptr, uint32_t(0)); });
Value jx_99924 = ({ const Value t241588[] = {Value(cx_99917), ax2_99915, Value(0.62)}; call(G.mix13_4667, undefined, t241588, uint32_t(3)); }); Value jy_99925 = ({ const Value t241589[] = {Value(cy_99920), Value(ay2_99916), Value(0.62)}; call(G.mix13_4667, undefined, t241589, uint32_t(3)); });
{ double i_99934 = 0.0;
for (; (i_99934 < 5.0); (i_99934 = (i_99934 + 1.0))) {
{
(void)({ const Value t241591 = x_99909; ({ const Value t241592[] = {Value((cx_99917 + ((std::sin(tilt2_99921) * r_99919) * num(({ Value t241593 = G.LINES4_4734; element(t241593, i_99934); }))))), Value((cy_99920 + ((r_99919 * num(({ Value t241594 = G.LINES4_4734; element(t241594, i_99934); }))) * std::cos(tilt2_99921))))}; invoke(t241591, NM(193), SITE(153130), t241592, uint32_t(2)); }); });
(void)({ const Value t241595 = x_99909; ({ const Value t241596[] = {jx_99924, jy_99925}; invoke(t241595, NM(192), SITE(153131), t241596, uint32_t(2)); }); });
}
} }
(void)({ const Value t241597 = x_99909; ({ const Value t241598[] = {jx_99924, jy_99925}; invoke(t241597, NM(193), SITE(153132), t241598, uint32_t(2)); }); });
(void)({ const Value t241599 = x_99909; ({ const Value t241600[] = {ax2_99915, Value(ay2_99916)}; invoke(t241599, NM(192), SITE(153133), t241600, uint32_t(2)); }); });
(void)({ const Value t241601 = x_99909; invoke(t241601, NM(190), SITE(153134), nullptr, uint32_t(0)); });
return undefined;
}
// rings 146552
Value w17049(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100303 = c[0]; Value v_100304 = c[1]; 
Value S37_100305 = get(self, NM(769), SITE(154047)); Value k_100306 = get(v_100304, NM(87), SITE(154048)); Value y_100307 = get(v_100304, NM(8), SITE(154049)); Value now4_100308 = ({ const Value t242577 = G.SM_3876; ({ const Value t242578[] = {Value(function(w17050, "", 2, {self}, 2))}; invoke(t242577, NM(16), SITE(154050), t242578, uint32_t(1)); }); });
{ double j_100314 = 0.0;
for (; ({ double t242580 = j_100314; (t242580 < G.NS2_3877); }); (j_100314 = (j_100314 + 1.0))) {
{
double i_100315 = (({ Value t242582 = ({ Value t242581 = get(self, NM(2627), SITE(154051)); add(t242581, Value(j_100314)); }); Jmod(num(t242582), G.NS2_3877); }) * 9.0);
if (!less(element(S37_100305, (i_100315 + 4.0)), Value(0.0), 1)) {
continue;
}
Value ty_100316 = element(S37_100305, (i_100315 + 6.0)); Value m3_100317 = element(G.SM_3876, ty_100316); double f3_100318 = ({ Value t242583 = element(S37_100305, (i_100315 + 5.0)); (num(t242583) / num(element(S37_100305, (i_100315 + 4.0)))); }); double r_100319 = Jmax(0.9, (num(({ Value t242586 = element(m3_100317, 2.0); add(t242586, Value(({ double t242585 = (({ Value t242584 = element(m3_100317, 3.0); (num(t242584) - num(element(m3_100317, 2.0))); }) * std::sqrt(f3_100318)); (t242585 * num(element(S37_100305, (i_100315 + 7.0)))); }))); })) * num(k_100306))); Value X_100320 = ({ const Value t242587 = v_100304; ({ const Value t242588[] = {element(S37_100305, i_100315)}; invoke(t242587, NM(122), SITE(154052), t242588, uint32_t(1)); }); }); double Y_100321 = ({ double t242589 = (num(y_100307) - (r_100319 * 0.55)); Jmin(t242589, (num(y_100307) - (num(element(S37_100305, (i_100315 + 1.0))) * num(k_100306)))); });
if (((less(X_100320, Value(((-r_100319) * 1.4)), 0) || less(X_100320, add(get(v_100304, NM(4), SITE(154053)), Value((r_100319 * 1.4))), 1)) || (Y_100321 < ((-r_100319) * 1.4)))) {
continue;
}
double al_100322 = ({ double t242590 = ((Jpow((1.0 - f3_100318), 1.35) * Jmin(1.0, ((f3_100318 * 9.0) + 0.25))) * num(element(m3_100317, 6.0))); (t242590 * (truthy(element(m3_100317, 1.0)) ? 0.95 : 0.72)); }); Value pic4_100323 = ((r_100319 > 1.6) ? ({ const Value t242591[] = {ty_100316, Value(double(i32(num(({ double t242592 = j_100314; add(Value(t242592), get(self, NM(2627), SITE(154054))); }))) & i32(3.0))), element(now4_100308, ty_100316)}; call(G.billow2_4727, undefined, t242591, uint32_t(3)); }) : null);
if ((al_100322 < 0.01)) {
continue;
}
(void)({ const double t242593 = al_100322; set(x_100303, NM(30), Value(t242593), SITE(154055)); t242593; });
if (!truthy(pic4_100323)) {
{
(void)({ const Value t242594 = element(now4_100308, ty_100316); set(x_100303, NM(27), t242594, SITE(154056)); t242594; });
(void)({ const double t242595 = (al_100322 * 0.7); set(x_100303, NM(30), Value(t242595), SITE(154057)); t242595; });
(void)({ const Value t242596 = x_100303; invoke(t242596, NM(186), SITE(154058), nullptr, uint32_t(0)); });
(void)({ const Value t242597 = x_100303; ({ const Value t242598[] = {X_100320, Value(Y_100321), Value(r_100319), Value(0.0), Value(G.TAU62_4661)}; invoke(t242597, NM(202), SITE(154059), t242598, uint32_t(5)); }); });
(void)({ const Value t242599 = x_100303; invoke(t242599, NM(188), SITE(154060), nullptr, uint32_t(0)); });
continue;
}
}
Value a2_100324 = add(element(S37_100305, (i_100315 + 8.0)), Value((f3_100318 * 1.3))); double R5_100325 = (r_100319 * 1.45);
(void)({ const Value t242600 = x_100303; ({ const Value t242601[] = {X_100320, Value(Y_100321)}; invoke(t242600, NM(207), SITE(154061), t242601, uint32_t(2)); }); });
(void)({ const Value t242602 = x_100303; ({ const Value t242603[] = {a2_100324}; invoke(t242602, NM(654), SITE(154062), t242603, uint32_t(1)); }); });
(void)({ const Value t242604 = x_100303; ({ const Value t242605[] = {pic4_100323, Value((-R5_100325)), Value((-R5_100325)), Value((2.0 * R5_100325)), Value((2.0 * R5_100325))}; invoke(t242604, NM(47), SITE(154063), t242605, uint32_t(5)); }); });
(void)({ const Value t242606 = x_100303; ({ const Value t242607[] = {Value((-num(a2_100324)))}; invoke(t242606, NM(654), SITE(154064), t242607, uint32_t(1)); }); });
(void)({ const Value t242608 = x_100303; ({ const Value t242609[] = {Value((-num(X_100320))), Value((-Y_100321))}; invoke(t242608, NM(207), SITE(154065), t242609, uint32_t(2)); }); });
}
} }
(void)({ const double t242610 = 1.0; set(x_100303, NM(30), Value(t242610), SITE(154066)); t242610; });
return undefined;
}
// overlook 147727
Value w17160(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value cam_100983 = c[0]; Value t_100984 = c[1]; Value dt_100985 = c[2]; Value w_100986 = c[3]; Value k0_100987 = c[4]; 
Value c2_100988 = (truthy(({ Value t244275; t244275 = ({ const Value t244276 = get(self, NM(3629), SITE(155709)); if (t244276.none()) goto L244274; get(t244276, NM(158), SITE(155710)); }); L244274: t244275; })) ? get(get(self, NM(3629), SITE(155707)), NM(590), SITE(155708)) : null); double to2_100989 = (truthy(({ const Value t244282 = ({ const Value t244280 = ({ Value t244278; t244278 = ({ const Value t244279 = c2_100988; if (t244279.none()) goto L244277; get(t244279, NM(2057), SITE(155711)); }); L244277: t244278; }); !truthy(t244280) ? t244280 : Value(!less(get(t_100984, NM(1822), SITE(155712)), Value(0.0), 1)); }); !truthy(t244282) ? t244282 : Value(less(({ const Value t244281 = get(t_100984, NM(1821), SITE(155713)); truthy(t244281) ? t244281 : Value(0.0); }), Value((-9.6)), 1)); })) ? 1.0 : 0.0); Value o_100990 = ({ const Value t244283 = get(self, NM(3604), SITE(155714)); truthy(t244283) ? t244283 : Value(0.0); }); double u_100991 = ({ const double t244284 = (less(Value(to2_100989), o_100990, 1) ? Jmin(1.0, num(add(o_100990, Value((num(dt_100985) * 0.9))))) : Jmax(0.0, (num(o_100990) - (num(dt_100985) * 0.9)))); set(self, NM(3604), Value(t244284), SITE(155715)); t244284; });
if (((u_100991 <= 0.0) || !truthy(({ Value t244286; t244286 = ({ const Value t244287 = c2_100988; if (t244287.none()) goto L244285; get(t244287, NM(54), SITE(155716)); }); L244285: t244286; })))) {
return cam_100983;
}
double e_100992 = ((u_100991 * u_100991) * (3.0 - (2.0 * u_100991)));
return ({ Obj* t244288 = object(4); copyInto(t244288, cam_100983); t244288->put(NM(54), f17161(get(cam_100983, NM(54), SITE(155717)), Value(0.28), e_100992)); t244288->put(NM(3522), ({ Value t244290 = get(cam_100983, NM(3522), SITE(155718)); f17161(t244290, ({ const Value t244289 = get(t_100984, NM(1821), SITE(155719)); truthy(t244289) ? t244289 : Value(0.0); }), e_100992); })); t244288->put(NM(1380), ({ Value t244292 = get(cam_100983, NM(1380), SITE(155720)); f17161(t244292, Value(Jmax(0.6, Jmin(1.1, (({ double t244291 = (0.4 * num(w_100986)); (t244291 / num(get(c2_100988, NM(54), SITE(155721)))); }) / num(k0_100987))))), e_100992); })); Value{t244288}; });
}
// show4 148618
Value w17246(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value side7_101333 = c.fn->held_()[0]; const Value at15_101332 = c.fn->held_()[1]; const Value beside6_101334 = c.fn->held_()[2];  Value d_101342 = c[0]; 
if (truthy(element(side7_101333, d_101342))) {
return undefined;
}
Value c2_101343 = ({ const Value t245539 = global(NM(5), SITE(156960)); ({ const Value t245540[] = {TX(19)}; invoke(t245539, NM(41), SITE(156961), t245540, uint32_t(1)); }); });
(void)({ Value t245542 = get(c2_101343, NM(22), SITE(156962)); ({ const Value t245541 = add(Value((num(d_101342) * 108.0)), TX(4895)); set(t245542, NM(12), t245541, SITE(156963)); t245541; }); });
(void)({ const Value t245543 = call(at15_101332, undefined, nullptr, uint32_t(0)); ({ const Value t245544[] = {c2_101343}; invoke(t245543, NM(2417), SITE(156964), t245544, uint32_t(1)); }); });
const Value t245545 = get(self, NM(3637), SITE(156965)); needObject(t245545); Value cars6_101344 = get(t245545, NM(1434), SITE(156966)); Value i_101345 = ({ const Value t245546[] = {d_101342}; call(beside6_101334, undefined, t245546, uint32_t(1)); });
(void)({ const Value t245547 = G.U_21; ({ const Value t245548[] = {null, element(cars6_101344, i_101345)}; invoke(t245547, NM(206), SITE(156967), t245548, uint32_t(2)); }); });
(void)({ const Value t245549 = self; ({ const Value t245550[] = {c2_101343, i_101345}; invoke(t245549, NM(123), SITE(156968), t245550, uint32_t(2)); }); });
(void)({ const Value t245551 = G.U_21; ({ const Value t245552[] = {null, element(cars6_101344, get(self, NM(148), SITE(156969)))}; invoke(t245551, NM(206), SITE(156970), t245552, uint32_t(2)); }); });
(void)({ const Value t245553 = c2_101343; put(side7_101333, d_101342, t245553); t245553; });
return undefined;
}
// lim2 149146
Value w17302(const Call& c) { (void)c;     Value x_101498 = c[0]; Value t246042 = c[1]; if (t246042.undef()) t246042 = Value(0.0); Value a2_101499 = t246042; Value t246043 = c[2]; if (t246043.undef()) t246043 = Value(1.0); Value b_101500 = t246043; 
return (less(x_101498, a2_101499, 0) ? a2_101499 : (less(x_101498, b_101500, 1) ? b_101500 : x_101498));
}
// alarmed 149511
Value w17326(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t246447 = get(self, NM(581), SITE(157836)); ({ const Value t246446 = ({ Value t246445 = add(get(self, NM(160), SITE(157834)), Value(4.0)); add(t246445, Value((3.0 * num(({ const Value t246444 = self; invoke(t246444, NM(1308), SITE(157835), nullptr, uint32_t(0)); }))))); }); set(t246447, NM(3723), t246446, SITE(157837)); t246446; }); });
(void)({ const double t246448 = 0.0; set(get(self, NM(581), SITE(157838)), NM(3724), Value(t246448), SITE(157839)); t246448; });
return undefined;
}
// beds 150100
Value w17404(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value S37_101799 = get(self, NM(3690), SITE(158824));
if (!truthy(({ const Value t247440 = self; invoke(t247440, NM(158), SITE(158825), nullptr, uint32_t(0)); }))) {
return made(SHAPE(2360), {Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
}
double many4_101800 = ({ Value t247442 = ({ const Value t247441[] = {Value(((-21.0) + (2.5 * num(S37_101799))))}; call(G.db_4842, undefined, t247441, uint32_t(1)); }); (num(t247442) * (0.45 + (0.55 * Jmin(1.0, (num(get(self, NM(3689), SITE(158826))) * 1.6))))); }); Value idle5_101801 = ({ const Value t247443[] = {Value((1.25 - (({ Value t247446 = get(self, NM(160), SITE(158827)); (num(t247446) - ({ Value t247445 = ({ const Value t247444 = get(self, NM(3706), SITE(158828)); truthy(t247444) ? t247444 : Value(0.0); }); Jmax(num(t247445), num(get(get(self, NM(581), SITE(158829)), NM(3702), SITE(158830)))); })); }) / 160.0))), Value(0.45)}; call(G.lim2_4841, undefined, t247443, uint32_t(2)); });
return made(SHAPE(2360), {Value((({ double t247448 = ({ double t247447 = (many4_101800 * (0.45 + (0.75 * num(get(self, NM(3693), SITE(158831)))))); (t247447 * (1.0 - (0.86 * num(get(self, NM(3694), SITE(158832)))))); }); (t247448 * (1.0 - (0.95 * num(get(self, NM(2218), SITE(158833)))))); }) * num(idle5_101801))), Value(({ double t247449 = ((many4_101800 * 0.5) * num(get(self, NM(3694), SITE(158834)))); (t247449 * (truthy(get(self, NM(2218), SITE(158835))) ? 0.0 : 1.0)); })), Value(({ double t247453 = ({ double t247452 = ((many4_101800 * 0.8) * num(({ const Value t247450[] = {Value(((num(get(self, NM(3695), SITE(158836))) - 2.0) / 3.0))}; call(G.lim2_4841, undefined, t247450, uint32_t(1)); }))); (t247452 * num(({ const Value t247451[] = {Value((num(get(self, NM(2218), SITE(158837))) * 1.5))}; call(G.lim2_4841, undefined, t247451, uint32_t(1)); }))); }); (t247453 * (truthy(get(self, NM(2218), SITE(158838))) ? 1.0 : 0.0)); })), Value(({ double t247460 = (less(S37_101799, Value(1.0), 1) ? ({ double t247458 = ({ double t247457 = ({ double t247456 = Jpow(num(({ const Value t247454[] = {Value(((num(get(self, NM(3693), SITE(158839))) - 0.32) * 1.6))}; call(G.lim2_4841, undefined, t247454, uint32_t(1)); })), 1.3); (t247456 * (truthy(({ const Value t247455 = get(self, NM(2218), SITE(158840)); truthy(t247455) ? t247455 : get(self, NM(3694), SITE(158841)); })) ? 0.0 : 1.0)); }); (t247457 * (0.4 + (0.6 * num(get(self, NM(599), SITE(158842)))))); }); (t247458 * (less(S37_101799, Value(2.0), 1) ? 1.0 : 0.5)); }) : 0.0); (t247460 * num(({ const Value t247459[] = {Value((-3.0))}; call(G.db_4842, undefined, t247459, uint32_t(1)); }))); }))});
}
// function 150270
Value w17496(const Call& c) { Globals& G = *now_; (void)c;     Value e_101921 = c[0]; 
return Value((({ Value t248199 = ({ Value t248196 = ({ const Value t248194[] = {e_101921, TX(1999)}; call(G.at13_4849, undefined, t248194, uint32_t(2)); }); add(t248196, Value((0.6 * num(({ const Value t248195[] = {e_101921, TX(8162), TX(14182), TX(14180), TX(8158)}; call(G.at13_4849, undefined, t248195, uint32_t(5)); }))))); }); (num(t248199) * num(({ Value t248198 = ({ Value t248197 = get(e_101921, NM(298), SITE(159248)); add(t248197, get(e_101921, NM(3775), SITE(159249))); }); add(t248198, Value((0.35 * num(get(e_101921, NM(357), SITE(159250)))))); }))); }) * 0.7));
}
// function 150584
Value w17738(const Call& c) { Globals& G = *now_; (void)c;     Value e_102171 = c[0]; 
return Value((({ Value t249752 = ({ const Value t249743 = e_102171; ({ const Value t249744[] = {TX(232), TX(1951)}; invoke(t249743, NM(54), SITE(160024), t249744, uint32_t(2)); }); }); (num(t249752) * ({ double t249751 = ({ Value t249747 = ({ const Value t249745[] = {get(e_102171, NM(140), SITE(160025)), Value(5.7), Value(5.95)}; call(G.up4_4869, undefined, t249745, uint32_t(3)); }); (num(t249747) * (1.0 - num(({ const Value t249746[] = {get(e_102171, NM(140), SITE(160026)), Value(6.4), Value(6.7)}; call(G.up4_4869, undefined, t249746, uint32_t(3)); })))); }); (t249751 + ({ Value t249750 = ({ const Value t249748[] = {get(e_102171, NM(140), SITE(160027)), Value(17.2), Value(17.5)}; call(G.up4_4869, undefined, t249748, uint32_t(3)); }); (num(t249750) * (1.0 - num(({ const Value t249749[] = {get(e_102171, NM(140), SITE(160028)), Value(18.6), Value(18.9)}; call(G.up4_4869, undefined, t249749, uint32_t(3)); })))); })); })); }) * 2.5));
}
// near 150710
Value w17792(const Call& c) { (void)c;   const Value S37_102236 = c.fn->held_()[0];  Value r_102251 = c[0]; 
return Value((truthy(({ const Value t250233 = S37_102236; ({ const Value t250234[] = {r_102251}; invoke(t250233, NM(481), SITE(160333), t250234, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// do 151068
Value w17845(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value k_102441 = c.fn->held_()[0]; const Value x_102452 = c.fn->held_()[1]; const Value z2_102453 = c.fn->held_()[2]; const double L3_102443 = num(c.fn->held_()[3]);   
return ({ const Value t250939 = get(self, NM(150), SITE(161017)); ({ const Value t250940[] = {made(SHAPE(2373), {element(({ const Value t250941 = self; ({ const Value t250942[] = {k_102441}; invoke(t250941, NM(3802), SITE(161018), t250942, uint32_t(1)); }); }), 0.0), TX(1575), x_102452, z2_102453, Value(12.0), Value(Jmin(43.0, num(({ const Value t250943 = self; ({ const Value t250944[] = {Value(L3_102443), x_102452, z2_102453, Value(12.0)}; invoke(t250943, NM(3801), SITE(161019), t250944, uint32_t(4)); }); })))), Value(1.0), Value(2.0)})}; invoke(t250939, NM(1040), SITE(161020), t250940, uint32_t(1)); }); });
}
// ground 151993
Value w17944(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102813 = c[0]; Value t252344 = c[1]; if (t252344.undef()) t252344 = Value(0.0); Value h4_102814 = t252344; 
return Value(({ double t252351 = ({ double t252345 = (-Jmin(9.0, (num(d_102813) / 45.0))); (t252345 * (less(h4_102814, Value(25.0), 1) ? 0.25 : (less(h4_102814, Value(8.0), 1) ? 0.6 : 1.0))); }); (t252351 * (truthy(({ Value t252347; t252347 = ({ const Value t252349 = ({ const Value t252348 = get(get(self, NM(3821), SITE(162403)), NM(252), SITE(162404)); if (t252348.none()) goto L252346; get(t252348, NM(3784), SITE(162405)); }); if (t252349.none()) goto L252346; ({ const Value t252350[] = {TX(79)}; invoke(t252349, NM(58), SITE(162406), t252350, uint32_t(1)); }); }); L252346: t252347; })) ? 0.5 : 1.0)); }));
}
// now 152717
Value w18018(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(({ Value t253390; t253390 = ({ const Value t253391 = get(self, NM(797), SITE(163383)); if (t253391.none()) goto L253389; get(t253391, NM(133), SITE(163384)); }); L253389: t253390; })) ? ({ Obj* t253388 = object(1); { const Name k_ = nameOf(get(get(self, NM(797), SITE(163378)), NM(50), SITE(163379))); t253388->put(k_, get(get(self, NM(797), SITE(163380)), NM(565), SITE(163381))); } Value{t253388}; }) : get(self, NM(194), SITE(163382)));
}
// constructor 153102
Value w18116(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_103406 = c[0]; 
(void)({ const Value t254098 = (truthy(el2_103406) ? ({ const Value t254097[] = {el2_103406, null, null}; construct(G.Surface_48, t254097, uint32_t(3)); }) : null); set(self, NM(78), t254098, SITE(163876)); t254098; });
(void)({ const Value t254099 = construct(G.Scene3_4738, nullptr, uint32_t(0)); set(self, NM(2069), t254099, SITE(163877)); t254099; });
(void)({ Value t254102 = get(self, NM(2069), SITE(163880)); ({ const bool t254101 = ({ const bool t254100 = true; set(get(self, NM(2069), SITE(163878)), NM(1237), Value(t254100), SITE(163879)); t254100; }); set(t254102, NM(1017), Value(t254101), SITE(163881)); t254101; }); });
(void)({ const Value t254103 = made(SHAPE(2305), {Value(function(w18117, "X", 1, {self}, 2)), Value(0.0), Value(14.0), Value(0.0), Value(0.0)}); set(self, NM(194), t254103, SITE(163882)); t254103; });
(void)({ const double t254104 = 0.0; set(self, NM(617), Value(t254104), SITE(163883)); t254104; });
(void)({ const double t254113 = ({ const double t254112 = ({ const double t254111 = ({ const double t254110 = ({ const double t254109 = ({ const double t254108 = ({ const double t254107 = ({ const double t254106 = ({ const double t254105 = 0.0; set(self, NM(3792), Value(t254105), SITE(163884)); t254105; }); set(self, NM(742), Value(t254106), SITE(163885)); t254106; }); set(self, NM(245), Value(t254107), SITE(163886)); t254107; }); set(self, NM(1722), Value(t254108), SITE(163887)); t254108; }); set(self, NM(527), Value(t254109), SITE(163888)); t254109; }); set(self, NM(120), Value(t254110), SITE(163889)); t254110; }); set(self, NM(161), Value(t254111), SITE(163890)); t254111; }); set(self, NM(561), Value(t254112), SITE(163891)); t254112; }); set(self, NM(54), Value(t254113), SITE(163892)); t254113; });
(void)({ const Value t254114 = Value(array()); set(self, NM(2271), t254114, SITE(163893)); t254114; });
(void)({ const Value t254115 = Value(array()); set(self, NM(1314), t254115, SITE(163894)); t254115; });
(void)({ const Value t254117 = ({ const Value t254116[] = {Value(0.6), Value(5.0), Value(140.0)}; construct(G.Calm_54, t254116, uint32_t(3)); }); set(self, NM(918), t254117, SITE(163895)); t254117; });
(void)({ const Value t254118 = made(SHAPE(2436), {TX(1290), Value(0.0), null, Value(array()), TX(2), Value(0.0), Value(0.0)}); set(self, NM(1694), t254118, SITE(163896)); t254118; });
return self;
}
// cup4 153458
Value f18147(double a2_103573, Value c2_103574, Value box10_103539, Box* q2_103543, Value k_103531, double y_103568, Value x_103528) { Globals& G = *now_; 
return ({ Value t254812 = ({ Value t254811 = q2_103543->v; add(t254811, Value((a2_103573 * num(k_103531)))); }); double t254813 = (y_103568 - (0.095 * num(k_103531))); double t254814 = (0.08 * num(k_103531)); double t254815 = (0.095 * num(k_103531)); f18145(t254812, Value(t254813), Value(t254814), Value(t254815), c2_103574, G.INK8_4927, Value(0.6), Value(0.6), x_103528); });
}
// function 153604
Value w18150(const Call& c) { (void)c;   const Value l_103610 = c.fn->held_()[0]; const Value r_103611 = c.fn->held_()[1];  Value c2_103615 = c[0]; 
return Value((less(c2_103615, l_103610, 1) && less(c2_103615, r_103611, 0)));
}
// dim14 154240
Value w18188(const Call& c) { (void)c;     Value c2_103886 = c[0]; Value f3_103887 = c[1]; 
return listed({Value((num(element(c2_103886, 0.0)) * num(f3_103887))), Value((num(element(c2_103886, 1.0)) * num(f3_103887))), Value((num(element(c2_103886, 2.0)) * num(f3_103887)))});
}
// function 154373
Value w18203(const Call& c) { (void)c;     Value v_103929 = c[0]; 
return ({ const Value t255867 = ({ const Value t255865 = Value(num(v_103929)); ({ const Value t255866[] = {Value(16.0)}; invoke(t255865, NM(1131), SITE(165388), t255866, uint32_t(1)); }); }); ({ const Value t255868[] = {Value(2.0), TX(10)}; invoke(t255867, NM(1132), SITE(165389), t255868, uint32_t(2)); }); });
}
// height 154398
Value f18209(Value X_103940, Value s2_103936, Value H6_103937, Value w_103935) { Globals& G = *now_; 
Value u_103941 = ({ const Value t255901[] = {Value((less(X_103940, s2_103936, 0) ? ((num(s2_103936) - 500.0) - num(X_103940)) : ((num(X_103940) - num(s2_103936)) - 2400.0))), Value(0.0), Value(1600.0)}; call(G.ease_259, undefined, t255901, uint32_t(3)); });
return (less(u_103941, Value(0.0), 2) ? H6_103937 : ({ const Value t255902[] = {H6_103937, ({ const Value t255903 = w_103935; ({ const Value t255904[] = {X_103940}; invoke(t255903, NM(42), SITE(165420), t255904, uint32_t(1)); }); }), u_103941}; call(G.mix3_257, undefined, t255902, uint32_t(3)); }));
}
Value w18209(const Call& c) { (void)c; const Value s2_103936 = c.fn->held_()[0]; const Value H6_103937 = c.fn->held_()[1]; const Value w_103935 = c.fn->held_()[2]; return Value(f18209(c[0], s2_103936, H6_103937, w_103935)); }
// q_ 154759
double f18267(Value v_104269) { 
return (Jround((num(v_104269) / 10.0)) * 10.0);
}
Value w18267(const Call& c) { (void)c;  return Value(f18267(c[0])); }
// word 155123
Value w18310(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_104561 = get(self, NM(158), SITE(166477));
if (truthy(({ const bool t257167 = !truthy(h4_104561); t257167 ? Value(t257167) : get(self, NM(381), SITE(166478)); }))) {
return null;
}
return (less(get(h4_104561, NM(1310), SITE(166484)), Value(0.15), 1) ? TX(14358) : (less(get(h4_104561, NM(2961), SITE(166483)), Value(0.1), 1) ? TX(14359) : (less(get(h4_104561, NM(525), SITE(166482)), Value(0.3), 1) ? TX(14360) : (less(get(h4_104561, NM(1220), SITE(166481)), Value(0.1), 1) ? TX(14361) : (less(get(h4_104561, NM(1294), SITE(166480)), Value(0.02), 1) ? TX(7115) : (less(get(h4_104561, NM(307), SITE(166479)), Value((-4.0)), 0) ? TX(14362) : TX(14363)))))));
}
// function 155202
Value w18323(const Call& c) { (void)c;     Value p_104617 = c[0]; Value q2_104618 = c[1]; 
return Value(({ Value t257405 = get(p_104617, NM(78), SITE(166771)); (num(t257405) - num(get(q2_104618, NM(78), SITE(166772)))); }));
}
// steer 156078
Value w18392(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_104871 = c[0]; 
if (truthy(get(self, NM(2473), SITE(167764)))) {
(void)(side7_104871 = Value((-num(side7_104871))));
}
if (truthy(({ const bool t258312 = !truthy(get(self, NM(157), SITE(167765))); t258312 ? Value(t258312) : get(self, NM(2907), SITE(167766)); }))) {
return Value(false);
}
Value T5_104872 = get(({ const Value t258313[] = {get(self, NM(157), SITE(167767))}; call(G.liveOf_2029, undefined, t258313, uint32_t(1)); }), NM(751), SITE(167768)); Value H6_104873 = get(T5_104872, NM(685), SITE(167769)); Value D10_104874 = get(self, NM(1035), SITE(167770)); Value hand7_104875 = ({ const Value t258316 = get(H6_104873, NM(81), SITE(167771)); !truthy(t258316) ? t258316 : ({ const Value t258315 = ({ const Value t258314 = get(self, NM(1762), SITE(167772)); !truthy(t258314) ? t258314 : get(self, NM(1514), SITE(167773)); }); truthy(t258315) ? t258315 : get(T5_104872, NM(1801), SITE(167774)); }); }); Value over23_104876 = (truthy(hand7_104875) ? Value(less(get(H6_104873, NM(553), SITE(167775)), Value(0.5), 1)) : ({ const Value t258317 = self; invoke(t258317, NM(1320), SITE(167776), nullptr, uint32_t(0)); }));
Value q2_104877 = ({ const Value t258318[] = {D10_104874, side7_104871, over23_104876, hand7_104875}; call(G.wish_4956, undefined, t258318, uint32_t(4)); });
if (!equal(q2_104877, null)) {
{
if (truthy(q2_104877)) {
(void)({ const bool t258319 = true; set(self, NM(2450), Value(t258319), SITE(167777)); t258319; });
}
return q2_104877;
}
}
return ({ const Value t258320 = T5_104872; ({ const Value t258321[] = {side7_104871}; invoke(t258320, NM(551), SITE(167778), t258321, uint32_t(1)); }); });
}
// walk 156114
Value w18397(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_104886 = c[0]; 
if (truthy(({ const bool t258346 = !truthy(get(self, NM(2451), SITE(167803))); t258346 ? Value(t258346) : get(self, NM(585), SITE(167804)); }))) {
return Value(false);
}
return ({ const Value t258347 = get(self, NM(1018), SITE(167805)); ({ const Value t258348[] = {kind3_104886}; invoke(t258347, NM(2645), SITE(167806), t258348, uint32_t(1)); }); });
}
// function 156894
Value w18485(const Call& c) { (void)c;     Value c2_105322 = c[0]; 
return element(c2_105322, 0.0);
}
// function 157129
Value w18499(const Call& c) { (void)c;     Value q2_105381 = c[0]; 
return get(q2_105381, NM(194), SITE(169807));
}
// codes 157847
Value w18567(const Call& c) { (void)c;     Value s2_105729 = c[0]; 
return (truthy(s2_105729) ? ({ const Value t260857 = s2_105729; ({ const Value t260858[] = {TX(1)}; invoke(t260857, NM(20), SITE(170524), t260858, uint32_t(1)); }); }) : Value(array()));
}
// clutch2 157857
Value w18570(const Call& c) { (void)c;     Value v_105735 = c[0]; 
return Value((less(v_105735, Value(0.2), 0) ? (num(v_105735) * 2.25) : (less(v_105735, Value(0.85), 0) ? (0.45 + (((num(v_105735) - 0.2) * 0.35) / 0.65)) : (0.8 + ((num(v_105735) - 0.85) / 0.75)))));
}
// log 159063
Value w18696(const Call& c) { (void)c;     Value x_105939 = c[0]; Value k_105940 = c[1]; 
return glue({TX(14858), (equal(k_105940, TX(14841)) ? TX(14859) : TX(14860)), (truthy(get(get(x_105939, NM(208), SITE(170998)), NM(768), SITE(170999))) ? TX(14861) : TX(2))});
}
// log 159404
Value w18801(const Call& c) { (void)c;      
return TX(15272);
}
// grown3 160120
Value w18943(const Call& c) { (void)c;     Value x_106217 = c[0]; 
return Value((0.15 + (0.85 * num(({ const Value t261615 = get(x_106217, NM(271), SITE(171342)); !t261615.none() ? t261615 : Value(1.0); })))));
}
// title 160916
Value w19152(const Call& c) { (void)c;      
return TX(15661);
}
// function 161521
Value w19240(const Call& c) { (void)c;     Value l_106744 = c[0]; 
return Value(equal(get(l_106744, NM(253), SITE(172513)), Value(2.0)));
}
// foeOf 161933
Value w19298(const Call& c) { Globals& G = *now_; (void)c;     Value x_106872 = c[0]; 
Value l_106873 = ({ const Value t263491 = G.GROUPC_5293; ({ const Value t263492[] = {Value(function(w19299, "", 1, {}, 2))}; invoke(t263491, NM(53), SITE(172769), t263492, uint32_t(1)); }); }); Value n3_106874 = ({ const Value t263493 = l_106873; ({ const Value t263494[] = {x_106872}; invoke(t263493, NM(388), SITE(172770), t263494, uint32_t(1)); }); });
return ((less(n3_106874, Value(0.0), 3) && less(lengthOf(l_106873, SITE(172772)), Value(1.0), 1)) ? element(l_106873, ({ Value t263495 = add(n3_106874, Value(1.0)); Jmod(num(t263495), num(lengthOf(l_106873, SITE(172771)))); })) : element(G.SHOWPAIR_5292, x_106872));
}
// function 163058
Value w19385(const Call& c) { (void)c;   const Value id_107067 = c.fn->held_()[0];  Value c3_107077 = c[0]; 
return Value(({ Value t264291 = get(c3_107077, NM(50), SITE(173599)); equal(t264291, Value(num(id_107067))); }));
}
// heard 163213
Value w19501(const Call& c) { Globals& G = *now_; (void)c;     Value s2_107274 = c[0]; 
return ({ const Value t265086 = G.TALE_5345; ({ const Value t265087[] = {s2_107274}; invoke(t265086, NM(1978), SITE(174402), t265087, uint32_t(1)); }); });
}
// startWord 163223
Value w19509(const Call& c) { (void)c;     Value rt_107282 = c[0]; Value pro2_107283 = c[1]; 
Value s2_107284 = ({ const Value t265100 = Value(std::fabs(num(rt_107282))); ({ const Value t265101[] = {Value(2.0)}; invoke(t265100, NM(201), SITE(174408), t265101, uint32_t(1)); }); }); Value when2_107285 = (truthy(pro2_107283) ? TX(16382) : TX(16383));
return (less(rt_107282, Value((-0.25)), 0) ? glue({s2_107284, TX(16384), when2_107285, TX(2888)}) : (less(rt_107282, Value((-0.05)), 0) ? glue({s2_107284, TX(16385)}) : (less(rt_107282, Value(0.0), 0) ? TX(16386) : (less(rt_107282, Value(0.06), 0) ? TX(16387) : (less(rt_107282, Value(0.2), 0) ? TX(2) : (less(rt_107282, Value(0.4), 0) ? glue({TX(16388), when2_107285, TX(16389)}) : (less(rt_107282, Value(1.2), 0) ? glue({TX(16390), s2_107284, TX(16391), when2_107285, TX(2888)}) : glue({s2_107284, TX(16392), when2_107285, TX(2888)}))))))));
}
// function 163557
Value w19561(const Call& c) { (void)c;   const Value S37_107446 = c.fn->held_()[0]; const Value broke_107444 = c.fn->held_()[1];   
return ({ const Value t265641 = ({ Value t265639; t265639 = ({ const Value t265640 = get(S37_107446, NM(1849), SITE(175127)); if (t265640.none()) goto L265638; get(t265640, NM(2045), SITE(175128)); }); L265638: t265639; }); !truthy(t265641) ? t265641 : call(broke_107444, undefined, nullptr, uint32_t(0)); });
}
// function 165487
Value w19780(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_107932 = c.fn->held_()[0]; const Value G17_107931 = c.fn->held_()[1];  Value p2_107938 = c[0]; 
(void)({ const Value t266884 = p2_107938; ({ const Value t266885[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t266884, NM(346), SITE(176158), t266885, uint32_t(3)); }); });
(void)({ const Value t266886[] = {p2_107938, add(up6_107932, get(G17_107931, NM(717), SITE(176159)))}; call(G.boxstand_1794, undefined, t266886, uint32_t(2)); });
return undefined;
}
// handchain 165811
Value w19841(const Call& c) { (void)c;     Value x_108115 = c[0]; Value a2_108116 = c[1]; Value t_108117 = c[2]; 
return Value(function(w19842, "", 1, {t_108117, x_108115, a2_108116}, 2));
}
// function 165917
Value w19861(const Call& c) { (void)c;   const Value P16_108151 = c.fn->held_()[0]; const double u_108156 = num(c.fn->held_()[1]);  Value p_108157 = c[0]; 
return ({ const Value t267370 = p_108157; ({ const Value t267371[] = {add(get(get(get(P16_108151, NM(54), SITE(176566)), NM(4062), SITE(176567)), NM(7), SITE(176568)), Value(0.16)), Value(0.26), Value(function(w19862, "", 1, {Value(u_108156)}, 2))}; invoke(t267370, NM(463), SITE(176569), t267371, uint32_t(3)); }); });
}
// PLACES 166049
Value w19926(const Call& c) { Globals& G = *now_; (void)c;      
return G.PLACES6_5500;
}
// lift 166053
Value w19930(const Call& c) { Globals& G = *now_; (void)c;      
return G.lift5_5504;
}
// function 166061
Value w19937(const Call& c) { (void)c;   Box* s2_108221 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_108221->v = Value(Jmod((num(s2_108221->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 167155
Value w20020(const Call& c) { (void)c;   const Value d_108431 = c.fn->held_()[0];  Value p3_108450 = c[0]; 
(void)({ const Value t268283 = p3_108450; ({ const Value t268284[] = {TX(16741), f20015(listed({Value(110.0), Value(100.0), Value(54.0)}), d_108431)}; invoke(t268283, NM(253), SITE(177214), t268284, uint32_t(2)); }); });
(void)({ const Value t268285 = p3_108450; ({ const Value t268286[] = {Value(0.064), Value(0.015), Value(0.014), f20015(listed({Value(140.0), Value(140.0), Value(90.0)}), d_108431), Value(0.0)}; invoke(t268285, NM(150), SITE(177215), t268286, uint32_t(5)); }); });
(void)({ const Value t268287 = p3_108450; ({ const Value t268288[] = {TX(1842), Value(0.0), Value(0.008), Value(0.035), TX(4260)}; invoke(t268287, NM(160), SITE(177216), t268288, uint32_t(5)); }); });
return undefined;
}
// on6 167552
Value w20118(const Call& c) { (void)c;     Value t_108669 = c[0]; Value a2_108670 = c[1]; Value b_108671 = c[2]; 
return Value((less(t_108669, a2_108670, 3) && less(t_108669, b_108671, 0)));
}
// wiper 168069
Value w20193(const Call& c) { Globals& G = *now_; (void)c;     Value p_108905 = c[0]; Value G17_108906 = c[1]; 
Value w_108907 = ({ const Value t269572[] = {G17_108906}; call(G.screen4_5580, undefined, t269572, uint32_t(1)); });
(void)({ const Value t269573 = p_108905; ({ const Value t269574[] = {element(w_108907, 0.0), element(w_108907, 1.0), Value(function(w20194, "", 1, {}, 2)), Value((-num(element(w_108907, 2.0))))}; invoke(t269573, NM(463), SITE(178077), t269574, uint32_t(4)); }); });
return undefined;
}
// fumes2 168378
Value w20238(const Call& c) { (void)c;     Value x_109003 = c[0]; Value V5_109004 = c[1]; Value G17_109005 = c[2]; Value t_109006 = c[3]; Value a2_109007 = c[4]; Value t269764 = c[5]; if (t269764.undef()) t269764 = Value(0.0); Value dx_109008 = t269764; 
{ double q2_109009 = 0.0;
for (; (q2_109009 < 9.0); (q2_109009 = (q2_109009 + 1.0))) {
{
Value f3_109010 = f62(t_109006, 0.42, q2_109009, Value(9.0), undefined);
(void)({ Value t269774 = ({ const Value t269766 = V5_109004; ({ const Value t269767[] = {Value(({ Value t269769 = ({ Value t269768 = add(Value((num(get(G17_109005, NM(720), SITE(178186))) - 0.1)), dx_109008); add(t269768, Value((0.14 * std::sin((q2_109009 * 5.0))))); }); (num(t269769) - (num(f3_109010) * 0.3)); }))}; invoke(t269766, NM(122), SITE(178187), t269767, uint32_t(1)); }); }); double t269775 = ({ Value t269772 = get(V5_109004, NM(8), SITE(178188)); (num(t269772) - ({ double t269771 = ({ double t269770 = (0.5 + (Jmod(q2_109009, 4.0) * 0.24)); (t269770 + (num(f3_109010) * 0.9)); }); (t269771 * num(get(V5_109004, NM(87), SITE(178189)))); })); }); double t269776 = ({ double t269773 = (0.07 + (num(f3_109010) * 0.3)); (t269773 * num(get(V5_109004, NM(87), SITE(178190)))); }); Value t269777 = (truthy(double(i32(q2_109009) & i32(1.0))) ? listed({Value(214.0), Value(218.0), Value(224.0)}) : listed({Value(176.0), Value(186.0), Value(204.0)})); double t269778 = (num(a2_109007) * (1.0 - num(f3_109010))); f70(x_109003, t269774, Value(t269775), t269776, t269777, Value(t269778), Value(q2_109009)); });
}
} }
return undefined;
}
// function 168696
Value w20250(const Call& c) { Globals& G = *now_; (void)c;   const Value col_109033 = c.fn->held_()[0]; const Value q2_109032 = c.fn->held_()[1]; const Value down5_109034 = c.fn->held_()[2];  Value x_109035 = c[0]; Value V5_109036 = c[1]; Value X_109037 = c[2]; 
Value k_109038 = get(V5_109036, NM(87), SITE(178207)); Value c2_109039 = ({ const Value t269807[] = {col_109033}; call(G.rgb10_5612, undefined, t269807, uint32_t(1)); }); Value gx_109040 = ({ const Value t269808[] = {Value(({ Value t269809 = get(q2_109032, NM(7), SITE(178208)); (num(t269809) - G.GAP4_5610); }))}; call(X_109037, undefined, t269808, uint32_t(1)); }); double y_109041 = ({ Value t269810 = get(V5_109036, NM(8), SITE(178209)); (num(t269810) - (num(get(q2_109032, NM(8), SITE(178210))) * num(k_109038))); }); Value tx_109042 = ({ const Value t269811[] = {get(q2_109032, NM(7), SITE(178211))}; call(X_109037, undefined, t269811, uint32_t(1)); }); double h4_109043 = ((G.FAN_5611 / 2.0) * num(k_109038)); Value g_109044 = ({ const Value t269812 = x_109035; ({ const Value t269813[] = {gx_109040, Value(0.0), tx_109042, Value(0.0)}; invoke(t269812, NM(300), SITE(178212), t269813, uint32_t(4)); }); });
(void)({ const Value t269814 = g_109044; ({ const Value t269815[] = {Value(0.0), f20251(0.9, c2_109039)}; invoke(t269814, NM(45), SITE(178213), t269815, uint32_t(2)); }); });
(void)({ const Value t269816 = g_109044; ({ const Value t269817[] = {Value(0.25), f20251(0.42, c2_109039)}; invoke(t269816, NM(45), SITE(178214), t269817, uint32_t(2)); }); });
(void)({ const Value t269818 = g_109044; ({ const Value t269819[] = {Value(1.0), f20251(0.1, c2_109039)}; invoke(t269818, NM(45), SITE(178215), t269819, uint32_t(2)); }); });
(void)({ const Value t269820 = g_109044; set(x_109035, NM(27), t269820, SITE(178216)); t269820; });
(void)({ const Value t269821 = x_109035; invoke(t269821, NM(186), SITE(178217), nullptr, uint32_t(0)); });
(void)({ const Value t269822 = x_109035; ({ const Value t269823[] = {gx_109040, Value((y_109041 - (0.008 * num(k_109038))))}; invoke(t269822, NM(193), SITE(178218), t269823, uint32_t(2)); }); });
(void)({ const Value t269824 = x_109035; ({ const Value t269825[] = {tx_109042, Value((y_109041 - h4_109043))}; invoke(t269824, NM(192), SITE(178219), t269825, uint32_t(2)); }); });
(void)({ const Value t269826 = x_109035; ({ const Value t269827[] = {add(tx_109042, Value((0.035 * num(k_109038)))), Value(y_109041), tx_109042, Value((y_109041 + h4_109043))}; invoke(t269826, NM(248), SITE(178220), t269827, uint32_t(4)); }); });
(void)({ const Value t269828 = x_109035; ({ const Value t269829[] = {gx_109040, Value((y_109041 + (0.008 * num(k_109038))))}; invoke(t269828, NM(192), SITE(178221), t269829, uint32_t(2)); }); });
(void)({ const Value t269830 = x_109035; invoke(t269830, NM(191), SITE(178222), nullptr, uint32_t(0)); });
(void)({ const Value t269831 = x_109035; invoke(t269831, NM(188), SITE(178223), nullptr, uint32_t(0)); });
{ double n3_109047 = 0.0;
for (; (n3_109047 < 7.0); (n3_109047 = (n3_109047 + 1.0))) {
{
Value u_109048 = ({ Value t269833 = get(q2_109032, NM(160), SITE(178224)); f62(t269833, 1.5, n3_109047, Value(7.0), undefined); }); double r_109049 = ((0.06 + (0.2 * num(u_109048))) * num(k_109038)); double s2_109050 = std::sin((n3_109047 * 2.7));
(void)({ Value t269834 = add(tx_109042, Value((((0.02 - (num(u_109048) * 0.34)) + (0.1 * s2_109050)) * num(k_109038)))); double t269835 = (y_109041 + (((s2_109050 * 0.16) + (truthy(down5_109034) ? (num(u_109048) * num(add(get(q2_109032, NM(8), SITE(178225)), Value(0.1)))) : ((-num(u_109048)) * 0.18))) * num(k_109038))); f1857(x_109035, t269834, Value(t269835), Value(r_109049), Value(r_109049), c2_109039, Value((0.24 * (1.0 - num(u_109048))))); });
}
} }
return undefined;
}
// function 169247
Value w20267(const Call& c) { Globals& G = *now_; (void)c;     Value t_109109 = c[0]; 
return Value(less(t_109109, Value(G.HALF8_5635), 1));
}
// function 170445
Value w20465(const Call& c) { Globals& G = *now_; (void)c;   const Value I2_109569 = c.fn->held_()[0];  Value k_109596 = c[0]; 
return Value(!truthy(lengthOf(({ const Value t271161[] = {I2_109569, k_109596}; call(G.takes_5683, undefined, t271161, uint32_t(2)); }), SITE(179334))));
}
// hear 170878
Value w20513(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_109748 = c[0]; 
(void)({ const Value t271817 = dt_109748; set(self, NM(4097), t271817, SITE(179998)); t271817; });
Value h4_109749 = get(self, NM(2269), SITE(179999)); Value cues_109750 = Value(function(w20514, "cues", 4, {dt_109748, h4_109749, self}, 2)); Value r_109751 = get(self, NM(367), SITE(180000)); Value s2_109752 = get(self, NM(2192), SITE(180001));
if (truthy(r_109751)) {
(void)({ const Value t271818[] = {r_109751, Value(function(w20517, "", 0, {r_109751, self}, 2)), get(r_109751, NM(139), SITE(180002)), get(r_109751, NM(80), SITE(180003))}; call(cues_109750, undefined, t271818, uint32_t(4)); });
} else {
if (truthy(s2_109752)) {
(void)({ const Value t271819[] = {s2_109752, Value(function(w20518, "", 0, {s2_109752, self}, 2)), Value(0.0), get(s2_109752, NM(59), SITE(180004))}; call(cues_109750, undefined, t271819, uint32_t(4)); });
}
}
if (truthy(({ const bool t271820 = equal(get(self, NM(451), SITE(180005)), TX(2971)); !t271820 ? Value(t271820) : get(self, NM(206), SITE(180006)); }))) {
(void)({ Value t271822; t271822 = ({ const Value t271823 = h4_109749; const Value t271824 = get(t271823, NM(535), SITE(180007)); if (t271824.none()) goto L271821; ({ const Value t271825[] = {TX(4272), ({ const bool t271827 = !!truthy(get(self, NM(2437), SITE(180008))); !t271827 ? Value(t271827) : ({ const Value t271826[] = {get(self, NM(160), SITE(180009)), get(self, NM(206), SITE(180010))}; call(G.pumping_5375, undefined, t271826, uint32_t(2)); }); }), ({ const Value t271828 = self; ({ const Value t271829[] = {(truthy(({ Value t271835; t271835 = get(({ const Value t271836 = get(self, NM(479), SITE(180019)); if (t271836.none()) goto L271834; get(t271836, NM(54), SITE(180020)); }), NM(4098), SITE(180021)); L271834: t271835; })) ? ({ const Value t271830[] = {Value(({ Value t271833 = ({ const Value t271831 = get(self, NM(565), SITE(180011)); ({ const Value t271832[] = {add(get(get(get(get(self, NM(479), SITE(180012)), NM(54), SITE(180013)), NM(4098), SITE(180014)), NM(7), SITE(180015)), Value(0.3))}; invoke(t271831, NM(122), SITE(180016), t271832, uint32_t(1)); }); }); (num(t271833) / num(get(get(self, NM(565), SITE(180017)), NM(4), SITE(180018)))); }))}; call(G.clamp44_5685, undefined, t271830, uint32_t(1)); }) : Value(0.8))}; invoke(t271828, NM(2091), SITE(180022), t271829, uint32_t(1)); }); })}; call(t271824, t271823, t271825, uint32_t(3)); }); }); L271821: t271822; });
} else {
(void)({ Value t271838; t271838 = ({ const Value t271839 = h4_109749; const Value t271840 = get(t271839, NM(535), SITE(180023)); if (t271840.none()) goto L271837; ({ const Value t271841[] = {TX(4272), null}; call(t271840, t271839, t271841, uint32_t(2)); }); }); L271837: t271838; });
}
(void)({ Value t271843; t271843 = ({ const Value t271844 = h4_109749; const Value t271845 = get(t271844, NM(2480), SITE(180024)); if (t271845.none()) goto L271842; ({ const Value t271846[] = {({ const Value t271847 = listed({r_109751, s2_109752}); ({ const Value t271848[] = {global(NM(536), SITE(180025))}; invoke(t271847, NM(53), SITE(180026), t271848, uint32_t(1)); }); })}; call(t271845, t271844, t271846, uint32_t(1)); }); }); L271842: t271843; });
(void)({ const double t271849 = 0.0; set(self, NM(4097), Value(t271849), SITE(180027)); t271849; });
return undefined;
}
// function 171343
Value w20607(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value app_110023 = c.fn->held_()[0];  Value id_110031 = c[0]; 
Value l_110032 = element(G.BY_5641, id_110031);
if (truthy(l_110032)) {
(void)({ Value t272770 = get(self, NM(2168), SITE(180939)); ({ const Value t272769 = element(l_110032, 3.0); set(t272770, NM(93), t272769, SITE(180940)); t272769; }); });
}
(void)({ Value t272772; t272772 = ({ const Value t272773 = app_110023; const Value t272774 = get(t272773, NM(2359), SITE(180941)); if (t272774.none()) goto L272771; ({ const Value t272775[] = {get(self, NM(393), SITE(180942)), id_110031}; call(t272774, t272773, t272775, uint32_t(2)); }); }); L272771: t272772; });
return undefined;
}
// back 171604
Value w20656(const Call& c) { (void)c;     Value p_110159 = c[0]; Value P16_110160 = c[1]; 
{ Box* n3_110161 = box(Value(0.0));
for (bool t273137 = false;; t273137 = true) { if (t273137) { n3_110161 = box(n3_110161->v); (n3_110161->v = Value((num(n3_110161->v) + 1.0)));
 } if (!less(n3_110161->v, Value(4.0), 0)) break;
(void)({ const Value t273138 = p_110159; ({ const Value t273139[] = {Value((num(get(P16_110160, NM(332), SITE(181306))) - 0.5)), Value((0.02 + (num(n3_110161->v) * 0.075))), Value(function(w20657, "", 1, {Value(reinterpret_cast<uint64_t>(n3_110161), 0)}, 2))}; invoke(t273138, NM(463), SITE(181307), t273139, uint32_t(3)); }); });
} }
return undefined;
}
// close 172183
Value w20751(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(81), SITE(181721)))) {
return undefined;
}
(void)({ const bool t273670 = false; set(self, NM(81), Value(t273670), SITE(181722)); t273670; });
if (truthy(get(get(self, NM(543), SITE(181723)), NM(367), SITE(181724)))) {
(void)({ Value t273672; t273672 = ({ const Value t273673 = get(self, NM(3637), SITE(181725)); const Value t273674 = get(t273673, NM(2183), SITE(181726)); if (t273674.none()) goto L273671; call(t273674, t273673, nullptr, uint32_t(0)); }); L273671: t273672; });
}
(void)({ Value t273676; t273676 = ({ const Value t273677 = get(self, NM(1051), SITE(181727)); if (t273677.none()) goto L273675; invoke(t273677, NM(4088), SITE(181728), nullptr, uint32_t(0)); }); L273675: t273676; });
if (truthy(get(self, NM(2216), SITE(181729)))) {
{
(void)({ const bool t273678 = false; set(self, NM(2216), Value(t273678), SITE(181730)); t273678; });
(void)({ Value t273680; t273680 = ({ const Value t273681 = get(self, NM(3637), SITE(181731)); const Value t273682 = get(t273681, NM(2049), SITE(181732)); if (t273682.none()) goto L273679; ({ const Value t273683[] = {null}; call(t273682, t273681, t273683, uint32_t(1)); }); }); L273679: t273680; });
}
}
(void)({ const Value t273684 = null; set(get(self, NM(543), SITE(181733)), NM(367), t273684, SITE(181734)); t273684; });
(void)({ const Value t273685 = null; set(get(self, NM(543), SITE(181735)), NM(2119), t273685, SITE(181736)); t273685; });
(void)({ const Value t273686 = get(get(self, NM(355), SITE(181737)), NM(18), SITE(181738)); ({ const Value t273687[] = {TX(4701)}; invoke(t273686, NM(2446), SITE(181739), t273687, uint32_t(1)); }); });
(void)({ const Value t273688 = get(self, NM(84), SITE(181740)); invoke(t273688, NM(2446), SITE(181741), nullptr, uint32_t(0)); });
Value d_110374 = get(self, NM(1368), SITE(181742));
(void)({ const Value t273689 = null; set(self, NM(1368), t273689, SITE(181743)); t273689; });
(void)({ Value t273691; t273691 = ({ const Value t273692 = d_110374; if (t273692.none()) goto L273690; call(t273692, undefined, nullptr, uint32_t(0)); }); L273690: t273691; });
return undefined;
}
// at15 173315
Value f20899(Value s2_110970, Value fx2_110971, Value fy2_110972, double X_110973, double Y_110974) { 
return made(SHAPE(2794), {s2_110970, Value((X_110973 - (num(fx2_110971) * num(s2_110970)))), Value((Y_110974 - (num(fy2_110972) * num(s2_110970))))});
}
// count 174182
Value w21009(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value fresh4_111489 = c[0]; 
Value v_111490 = (truthy(get(self, NM(1070), SITE(183823))) ? element(({ const Value t276491[] = {get(get(self, NM(797), SITE(183818)), NM(2184), SITE(183819)), get(self, NM(160), SITE(183820))}; call(G.last2_5860, undefined, t276491, uint32_t(2)); }), 1.0) : get(get(self, NM(253), SITE(183821)), NM(581), SITE(183822)));
if (truthy(({ const Value t276493 = ({ const Value t276492 = fresh4_111489; truthy(t276492) ? t276492 : Value(!equal(v_111490, get(self, NM(2411), SITE(183824)))); }); truthy(t276493) ? t276493 : Value(!truthy(get(self, NM(1070), SITE(183825)))); }))) {
(void)({ Value t276495; t276495 = ({ const Value t276496 = get(self, NM(3637), SITE(183826)); const Value t276497 = get(t276496, NM(1890), SITE(183827)); if (t276497.none()) goto L276494; ({ const Value t276498[] = {({ const Value t276499 = v_111490; set(self, NM(2411), t276499, SITE(183828)); t276499; })}; call(t276497, t276496, t276498, uint32_t(1)); }); }); L276494: t276495; });
}
return undefined;
}
// steam3 174808
Value w21094(const Call& c) { Globals& G = *now_; (void)c;     Value p_111876 = c[0]; Value t_111877 = c[1]; Value a2_111878 = c[2]; Value y_111879 = c[3]; Value t277408 = c[4]; if (t277408.undef()) t277408 = Value(3.0); Value n3_111880 = t277408; 
return ({ const Value t277409[] = {p_111876, t_111877, a2_111878, y_111879, n3_111880, Value(0.4), Value(0.05), listed({Value(226.0), Value(230.0), Value(230.0)}), Value(0.32), Value(0.03), Value(0.22), Value(9.0)}; call(G.smoke5_5904, undefined, t277409, uint32_t(12)); });
}
// function 174812
Value w21097(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_111889 = c.fn->held_()[0];  Value p2_111890 = c[0]; 
return ({ const Value t277416[] = {p2_111890, made(SHAPE(921), {c2_111889})}; call(G.mug_1819, undefined, t277416, uint32_t(2)); });
}
// function 175178
Value w21143(const Call& c) { Globals& G = *now_; (void)c;     Value p3_112073 = c[0]; 
return ({ const Value t277956[] = {p3_112073, Value(0.0), Value(0.0), Value(function(w21144, "", 0, {}, 2))}; call(G.px2_5769, undefined, t277956, uint32_t(4)); });
}
// live 175437
Value w21188(const Call& c) { Globals& G = *now_; (void)c;     Value p_112186 = c[0]; Value t_112187 = c[1]; 
Value c2_112188 = made(SHAPE(1087), {Value(19.0), Value(1.0)}); double a2_112189 = 5.4; double n3_112190 = (a2_112189 + (num(({ const Value t278221[] = {c2_112188}; call(G.long3_5899, undefined, t278221, uint32_t(1)); })) / 2.0));
Value b_112191 = listed({Value((n3_112190 - 1.02)), Value(0.98)}); double u_112192 = 1.02;
(void)({ const Value t278222[] = {p_112186, c2_112188, Value(a2_112189)}; call(G.auto_5901, undefined, t278222, uint32_t(3)); });
(void)({ const Value t278223 = p_112186; ({ const Value t278224[] = {listed({listed({element(b_112191, 0.0), Value((num(element(b_112191, 1.0)) - 0.04))}), listed({Value((n3_112190 - 0.12)), Value(0.72)}), listed({Value((n3_112190 - 0.16)), Value(0.62)}), listed({add(element(b_112191, 0.0), Value(0.04)), Value(0.86)})}), TX(5547), Value(0.0)}; invoke(t278223, NM(259), SITE(184764), t278224, uint32_t(3)); }); });
(void)({ const Value t278225 = p_112186; ({ const Value t278226[] = {listed({listed({element(b_112191, 0.0), element(b_112191, 1.0)}), listed({add(element(b_112191, 0.0), Value((std::cos(u_112192) * 0.95))), add(element(b_112191, 1.0), Value((std::sin(u_112192) * 0.95)))}), listed({add(add(element(b_112191, 0.0), Value((std::cos(u_112192) * 0.95))), Value(0.05)), Value((num(add(element(b_112191, 1.0), Value((std::sin(u_112192) * 0.95)))) - 0.03))}), listed({add(element(b_112191, 0.0), Value(0.06)), Value((num(element(b_112191, 1.0)) - 0.02))})}), TX(1737)}; invoke(t278225, NM(259), SITE(184765), t278226, uint32_t(2)); }); });
(void)({ const Value t278227 = p_112186; ({ const Value t278228[] = {listed({listed({Value((n3_112190 - 0.3)), Value(0.74)}), listed({add(element(b_112191, 0.0), Value((std::cos(u_112192) * 0.8))), add(element(b_112191, 1.0), Value((std::sin(u_112192) * 0.8)))})}), TX(1740), Value(0.02)}; invoke(t278227, NM(210), SITE(184766), t278228, uint32_t(3)); }); });
(void)({ const Value t278229[] = {p_112186, t_112187, Value((n3_112190 - 0.5)), Value(0.95), Value(5.0), Value(0.4), Value(0.1), listed({Value(214.0), Value(218.0), Value(218.0)}), Value(0.4), Value(0.15), Value(0.75)}; call(G.smoke5_5904, undefined, t278229, uint32_t(11)); });
(void)({ const Value t278230[] = {p_112186, Value((n3_112190 + 0.52)), TX(4505), made(SHAPE(2819), {t_112187, Value((-1.0)), (less(t_112187, Value(2.4), 0) ? TX(1458) : (less(t_112187, Value(5.0), 0) ? TX(1337) : TX(1131)))})}; call(G.man2_5897, undefined, t278230, uint32_t(4)); });
(void)({ const Value t278231[] = {p_112186, Value(0.95), TX(2967), made(SHAPE(2824), {t_112187, (less(t_112187, Value(4.0), 0) ? TX(88) : TX(4445)), (less(t_112187, Value(4.0), 0) ? ({ 0.0; undefined; }) : made(SHAPE(1442), {Value(0.1), listed({Value(0.1), Value(0.16)}), listed({Value((-0.02)), Value((-0.42))}), Value(0.05)}))})}; call(G.man2_5897, undefined, t278231, uint32_t(4)); });
return undefined;
}
// live 175897
Value w21269(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_112378 = c.fn->held_()[0];  Value p_112385 = c[0]; Value t_112386 = c[1]; 
Value u_112387 = ({ const Value t278842[] = {t_112386, Value(0.3), Value(1.2)}; call(G.st3_5844, undefined, t278842, uint32_t(3)); });
(void)({ const Value t278843[] = {p_112385, get(q2_112378, NM(997), SITE(184968)), Value((6.6 + (num(({ const Value t278844[] = {get(q2_112378, NM(997), SITE(184969))}; call(G.long3_5899, undefined, t278844, uint32_t(1)); })) / 2.0))), Value((-1.0))}; call(G.auto_5901, undefined, t278843, uint32_t(4)); });
if (equal(get(q2_112378, NM(1545), SITE(184970)), TX(2863))) {
(void)({ const Value t278845[] = {p_112385, t_112386, TX(2863), listed({listed({Value(0.0), Value(1.2)}), listed({Value(1.8), Value(2.35)}), listed({Value(9.0), Value(2.35)})}), ({ Obj* t278846 = object(2); t278846->put(NM(151), TX(1290)); copyInto(t278846, (less(t_112386, Value(4.6), 1) ? made(SHAPE(927), {made(SHAPE(1445), {listed({({ const Value t278847[] = {Value(0.2), Value(0.4), ({ const Value t278848[] = {t_112386, Value(4.6), Value(5.1)}; call(G.st3_5844, undefined, t278848, uint32_t(3)); })}; call(G.mix38_5889, undefined, t278847, uint32_t(3)); }), ({ const Value t278849[] = {Value((-0.22)), Value((-0.14)), ({ const Value t278850[] = {t_112386, Value(4.6), Value(5.1)}; call(G.st3_5844, undefined, t278850, uint32_t(3)); })}; call(G.mix38_5889, undefined, t278849, uint32_t(3)); })}), listed({Value(0.1), Value((-0.42))}), Value((0.05 * num(({ const Value t278851[] = {Value((num(t_112386) * 3.0))}; call(G.sin9_5892, undefined, t278851, uint32_t(1)); }))))})}) : Value(0.0))); Value{t278846}; })}; call(G.walk4_5898, undefined, t278845, uint32_t(5)); });
} else {
(void)({ const Value t278852[] = {p_112385, t_112386, TX(2882), listed({listed({Value(0.0), Value(1.2)}), listed({Value(1.6), Value(2.4)}), listed({Value(9.0), Value(2.4)})}), made(SHAPE(578), {TX(85)})}; call(G.walk4_5898, undefined, t278852, uint32_t(5)); });
}
(void)({ const Value t278853[] = {p_112385, Value(4.45), TX(2967), made(SHAPE(2809), {add(t_112386, Value(2.0)), Value((-1.0)), (less(t_112386, Value(4.0), 0) ? TX(88) : TX(1290)), (less(t_112386, Value(4.0), 0) ? TX(1121) : Value(0.0))})}; call(G.man2_5897, undefined, t278853, uint32_t(4)); });
return undefined;
}
// pick5 176083
Value w21297(const Call& c) { (void)c;     Value d_112458 = c[0]; 
return (equal(get(d_112458, NM(87), SITE(185059)), TX(2850)) ? add(TX(2850), ({ const Value t279071 = get(d_112458, NM(120), SITE(185057)); truthy(t279071) ? t279071 : TX(256); })) : get(d_112458, NM(87), SITE(185058)));
}
// back 176684
Value w21368(const Call& c) { Globals& G = *now_; (void)c;   const Value wet7_112753 = c.fn->held_()[0];  Value p_112754 = c[0]; Value w_112755 = c[1]; Value h4_112756 = c[2]; 
return ({ const Value t279647[] = {p_112754, w_112755, h4_112756, wet7_112753}; call(G.shed3_5973, undefined, t279647, uint32_t(4)); });
}
// page 176859
Value w21398(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t279861[] = {Value(0.62), Value(0.04), Value(function(w21399, "", 3, {}, 2)), made(SHAPE(2858), {Value(function(w21403, "live", 3, {}, 2)), listed({listed({Value(0.36), Value(0.2), Value(0.34), Value(0.26), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(0.22)})}), listed({listed({Value(0.5), TX(1033), Value((-4.0)), Value(0.5)})})})}; call(G.FLAT3_5985, undefined, t279861, uint32_t(4)); });
}
// live 177939
Value w21587(const Call& c) { Globals& G = *now_; (void)c;     Value p_113329 = c[0]; Value t_113330 = c[1]; Value q3_113331 = c[2]; 
double y_113332 = (num(get(q3_113331, NM(227), SITE(186181))) * 0.52); Value u_113333 = ({ const Value t281356[] = {q3_113331, t_113330, Value(0.5), Value(0.9)}; call(G.since_5990, undefined, t281356, uint32_t(4)); }); double x_113334 = (0.3 - (0.11 * (1.0 - num(u_113333))));
(void)({ const Value t281357 = p_113329; ({ const Value t281358[] = {Value((-0.1)), Value(0.0), Value(0.59), get(q3_113331, NM(227), SITE(186182)), Value(function(w21588, "", 1, {Value(x_113334), Value(y_113332)}, 2))}; invoke(t281357, NM(322), SITE(186183), t281358, uint32_t(5)); }); });
{ double i_113336 = 0.0;
for (; (i_113336 < 9.0); (i_113336 = (i_113336 + 1.0))) {
{
double v_113337 = Jmod(num(({ double t281361 = (num(t_113330) * 0.55); add(Value(t281361), ({ const Value t281360[] = {Value(i_113336), Value(3.0)}; call(G.hash_260, undefined, t281360, uint32_t(2)); })); })), 1.0);
(void)({ const Value t281362 = p_113329; ({ const Value t281363[] = {Value((0.45 + (0.05 * num(({ const Value t281364[] = {Value(i_113336), Value(1.0)}; call(G.hash_260, undefined, t281364, uint32_t(2)); }))))), Value(((y_113332 - 0.02) - ((y_113332 * v_113337) * v_113337))), Value(0.007), Value(0.006), glue({TX(18145), Value((1.0 - v_113337)), TX(22)}), Value(0.0)}; invoke(t281362, NM(165), SITE(186184), t281363, uint32_t(6)); }); });
}
} }
return undefined;
}
// what 178238
Value w21654(const Call& c) { Globals& G = *now_; (void)c;   const bool chain2_113541 = truthy(c.fn->held_()[0]);  Value p2_113543 = c[0]; Value h4_113544 = c[1]; 
if (chain2_113541) {
{ double i_113545 = 0.0;
for (; (i_113545 < 9.0); (i_113545 = (i_113545 + 1.0))) {
(void)({ const Value t281869 = p2_113543; ({ const Value t281870[] = {({ Value t281872 = add(element(h4_113544, 0.0), Value(0.09)); add(t281872, Value((0.04 * num(({ const Value t281871[] = {Value((i_113545 * 2.4))}; call(G.sin11_5945, undefined, t281871, uint32_t(1)); }))))); }), Value(({ double t281873 = (num(element(h4_113544, 1.0)) - 0.02); (t281873 - (i_113545 * 0.032)); })), Value(0.016), Value(0.024), Value(0.0), TX(4246), Value(0.009)}; invoke(t281869, NM(252), SITE(186427), t281870, uint32_t(7)); }); });
} }
} else {
{
(void)({ const Value t281874 = p2_113543; ({ const Value t281875[] = {listed({listed({add(element(h4_113544, 0.0), Value(0.1)), add(element(h4_113544, 1.0), Value(0.06))}), listed({add(element(h4_113544, 0.0), Value(0.12)), Value((-0.95))})}), TX(18219), Value(0.024)}; invoke(t281874, NM(290), SITE(186428), t281875, uint32_t(3)); }); });
(void)({ const Value t281876 = p2_113543; ({ const Value t281877[] = {add(element(h4_113544, 0.0), Value(0.06)), add(element(h4_113544, 1.0), Value(0.06)), Value(0.04), Value(0.0), Value(M_PI), G.INK22_5942, Value(0.032)}; invoke(t281876, NM(202), SITE(186429), t281877, uint32_t(7)); }); });
(void)({ const Value t281878 = p2_113543; ({ const Value t281879[] = {add(element(h4_113544, 0.0), Value(0.06)), add(element(h4_113544, 1.0), Value(0.06)), Value(0.04), Value(0.0), Value(M_PI), TX(18219), Value(0.022)}; invoke(t281878, NM(202), SITE(186430), t281879, uint32_t(7)); }); });
}
}
return undefined;
}
// has 178655
Value w21738(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_113785 = c[0]; 
return Value(!!truthy(({ Value t282474; t282474 = ({ const Value t282475 = get(self, NM(590), SITE(186753)); if (t282475.none()) goto L282473; ({ const Value t282476[] = {who3_113785}; invoke(t282475, NM(58), SITE(186754), t282476, uint32_t(1)); }); }); L282473: t282474; })));
}
// function 179250
Value w21829(const Call& c) { (void)c;   const Value f3_113964 = c.fn->held_()[0];  Value k_113967 = c[0]; 
return Value((equal(element(get(get(f3_113964, NM(253), SITE(187716)), NM(270), SITE(187717)), k_113967), Value(true)) || less(element(get(get(f3_113964, NM(253), SITE(187718)), NM(270), SITE(187719)), k_113967), Value(0.08), 1)));
}
// pits 179541
Value w21903(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_114131 = c[0]; 
Value e_114132 = get(get(self, NM(78), SITE(188373)), NM(2115), SITE(188374)); Value out10_114133 = listed({({ const Value t283974 = self; invoke(t283974, NM(2153), SITE(188375), nullptr, uint32_t(0)); })}); Value main_114134 = ({ const Value t283979 = ({ const Value t283977 = ({ const Value t283975 = get(v_114131, NM(2036), SITE(188376)); ({ const Value t283976[] = {Value(function(w21904, "", 1, {}, 2))}; invoke(t283975, NM(53), SITE(188377), t283976, uint32_t(1)); }); }); ({ const Value t283978[] = {Value(function(w21905, "", 1, {}, 2))}; invoke(t283977, NM(506), SITE(188378), t283978, uint32_t(1)); }); }); ({ const Value t283980[] = {Value(function(w21906, "", 1, {}, 2))}; invoke(t283979, NM(386), SITE(188379), t283980, uint32_t(1)); }); });
if (truthy(get(v_114131, NM(39), SITE(188380)))) {
(void)({ const Value t283981 = out10_114133; ({ const Value t283982[] = {glue({TX(18445), ({ const Value t283983[] = {get(v_114131, NM(39), SITE(188381))}; call(G.h3_6018, undefined, t283983, uint32_t(1)); }), TX(2739)})}; invoke(t283981, NM(2), SITE(188382), t283982, uint32_t(1)); }); });
}
Value say6_114135 = (truthy(({ const Value t283986 = ({ const Value t283984 = listed({TX(3418), TX(3427), TX(3428)}); ({ const Value t283985[] = {get(e_114132, NM(1822), SITE(188385))}; invoke(t283984, NM(311), SITE(188386), t283985, uint32_t(1)); }); }); truthy(t283986) ? t283986 : get(e_114132, NM(2194), SITE(188387)); })) ? get(e_114132, NM(2194), SITE(188383)) : get(e_114132, NM(2193), SITE(188384)));
if (truthy(({ const Value t283987 = say6_114135; !truthy(t283987) ? t283987 : get(e_114132, NM(2180), SITE(188388)); }))) {
{
(void)({ const Value t283988 = out10_114133; ({ const Value t283989[] = {({ const Value t283990 = self; ({ const Value t283991[] = {get(e_114132, NM(2180), SITE(188389)), say6_114135}; invoke(t283990, NM(234), SITE(188390), t283991, uint32_t(2)); }); })}; invoke(t283988, NM(2), SITE(188391), t283989, uint32_t(1)); }); });
(void)({ Value t283993; t283993 = ({ const Value t283994 = get(get(self, NM(3637), SITE(188392)), NM(2237), SITE(188393)); if (t283994.none()) goto L283992; ({ const Value t283995[] = {TX(6998), get(e_114132, NM(2180), SITE(188394)), say6_114135}; invoke(t283994, NM(699), SITE(188395), t283995, uint32_t(3)); }); }); L283992: t283993; });
}
}
(void)({ const Value t283996 = out10_114133; ({ const Value t283997[] = {({ const Value t283998 = self; ({ const Value t283999[] = {({ const Value t284000 = get(v_114131, NM(1915), SITE(188396)); ({ const Value t284001[] = {Value(function(w21907, "", 1, {}, 2))}; invoke(t284000, NM(53), SITE(188397), t284001, uint32_t(1)); }); })}; invoke(t283998, NM(1915), SITE(188398), t283999, uint32_t(1)); }); })}; invoke(t283996, NM(2), SITE(188399), t283997, uint32_t(1)); }); });
if (truthy(({ const Value t284002 = listed({TX(3418), TX(3427), TX(3428)}); ({ const Value t284003[] = {get(e_114132, NM(1822), SITE(188400))}; invoke(t284002, NM(311), SITE(188401), t284003, uint32_t(1)); }); }))) {
{
Value l_114142 = get(element(get(v_114131, NM(2036), SITE(188402)), 0.0), NM(2033), SITE(188403)); Value m3_114143 = ({ const Value t284006 = ({ const Value t284004 = l_114142; ({ const Value t284005[] = {Value(function(w21908, "", 1, {}, 2))}; invoke(t284004, NM(386), SITE(188404), t284005, uint32_t(1)); }); }); truthy(t284006) ? t284006 : element(l_114142, 0.0); }); Value o_114144 = ({ const Value t284007 = l_114142; ({ const Value t284008[] = {Value(function(w21909, "", 1, {m3_114143}, 2))}; invoke(t284007, NM(53), SITE(188405), t284008, uint32_t(1)); }); });
return made(SHAPE(2962), {get(v_114131, NM(91), SITE(188406)), get(e_114132, NM(65), SITE(188407)), ({ const Value t284009 = out10_114133; ({ const Value t284010[] = {TX(2)}; invoke(t284009, NM(17), SITE(188408), t284010, uint32_t(1)); }); }), ({ Value t284019 = ({ const Value t284013 = ({ const Value t284011 = o_114144; ({ const Value t284012[] = {Value(function(w21910, "", 1, {self}, 2))}; invoke(t284011, NM(16), SITE(188409), t284012, uint32_t(1)); }); }); ({ const Value t284014[] = {TX(2)}; invoke(t284013, NM(17), SITE(188410), t284014, uint32_t(1)); }); }); add(t284019, ({ const Value t284015 = self; ({ const Value t284016[] = {m3_114143, ((equal(element(get(m3_114143, NM(1069), SITE(188412)), 0.0), TX(3420)) && !truthy(({ const Value t284017 = regex(TX(1), ""); ({ const Value t284018[] = {get(m3_114143, NM(512), SITE(188413))}; invoke(t284017, NM(88), SITE(188414), t284018, uint32_t(1)); }); }))) ? TX(2) : get(m3_114143, NM(512), SITE(188411)))}; invoke(t284015, NM(2042), SITE(188415), t284016, uint32_t(2)); }); })); })});
}
}
Value foot8_114136 = TX(2);
Value home2_114137 = ({ const Value t284022 = ({ const Value t284020 = get(v_114131, NM(2036), SITE(188416)); ({ const Value t284021[] = {Value(function(w21911, "", 1, {}, 2))}; invoke(t284020, NM(506), SITE(188417), t284021, uint32_t(1)); }); }); ({ const Value t284023[] = {Value(function(w21912, "", 1, {}, 2))}; invoke(t284022, NM(386), SITE(188418), t284023, uint32_t(1)); }); });
for (Walk t284024(get(v_114131, NM(2036), SITE(188419))); t284024.next();) { Value g_114150 = t284024.now();
{
if (truthy(get(g_114150, NM(2134), SITE(188420)))) {
{
(void)({ const Value t284026 = self; Value t284025 = get(t284026, NM(2134), SITE(188421)); if (t284025.none()) { t284025 = ({ const Value t284030 = get(({ const Value t284029 = ({ const Value t284027 = get(g_114150, NM(2033), SITE(188423)); ({ const Value t284028[] = {Value(function(w21913, "", 1, {}, 2))}; invoke(t284027, NM(386), SITE(188424), t284028, uint32_t(1)); }); }); truthy(t284029) ? t284029 : Value(object()); }), NM(2134), SITE(188425)); !t284030.none() ? t284030 : get(get(g_114150, NM(2134), SITE(188426)), NM(532), SITE(188427)); }); set(t284026, NM(2134), t284025, SITE(188422)); } t284025; });
Value q2_114152 = get(self, NM(2134), SITE(188428)); Value near13_114153 = ({ const Value t284031 = get(g_114150, NM(2033), SITE(188429)); ({ const Value t284032[] = {Value(function(w21914, "", 2, {q2_114152}, 2))}; invoke(t284031, NM(475), SITE(188430), t284032, uint32_t(1)); }); });
(void)({ const Value t284033 = out10_114133; ({ const Value t284034[] = {glue({TX(18461), get(g_114150, NM(81), SITE(188431)), TX(18426), ({ const Value t284035[] = {get(g_114150, NM(39), SITE(188432))}; call(G.h3_6018, undefined, t284035, uint32_t(1)); }), TX(18462), ({ const Value t284036 = q2_114152; ({ const Value t284037[] = {Value(2.0)}; invoke(t284036, NM(201), SITE(188433), t284037, uint32_t(1)); }); }), TX(18463), ({ const Value t284040 = ({ const Value t284038 = get(g_114150, NM(2033), SITE(188434)); ({ const Value t284039[] = {Value(function(w21915, "", 1, {q2_114152}, 2))}; invoke(t284038, NM(16), SITE(188435), t284039, uint32_t(1)); }); }); ({ const Value t284041[] = {TX(2)}; invoke(t284040, NM(17), SITE(188436), t284041, uint32_t(1)); }); }), TX(18464), ({ const Value t284042[] = {get(near13_114153, NM(512), SITE(188437))}; call(G.h3_6018, undefined, t284042, uint32_t(1)); }), TX(18465)})}; invoke(t284033, NM(2), SITE(188438), t284034, uint32_t(1)); }); });
(void)(foot8_114136 = glue({TX(18466), (truthy(main_114134) ? TX(18467) : TX(4871)), TX(18468), ({ const Value t284043 = q2_114152; ({ const Value t284044[] = {Value(2.0)}; invoke(t284043, NM(201), SITE(188439), t284044, uint32_t(1)); }); }), TX(15774), get(g_114150, NM(81), SITE(188440)), TX(14074), (truthy(main_114134) ? ({ const Value t284045 = self; ({ const Value t284046[] = {main_114134, TX(18469)}; invoke(t284045, NM(2042), SITE(188441), t284046, uint32_t(2)); }); }) : TX(2))}));
continue;
}
}
if (!looseEqual(get(g_114150, NM(148), SITE(188442)), null)) {
{
(void)({ const Value t284047 = out10_114133; ({ const Value t284048[] = {glue({TX(18470), ({ const Value t284049[] = {g_114150}; call(G.pic3_6011, undefined, t284049, uint32_t(1)); }), TX(18471), ({ const Value t284050[] = {get(g_114150, NM(91), SITE(188443))}; call(G.h3_6018, undefined, t284050, uint32_t(1)); }), TX(18426), ({ const Value t284051[] = {get(g_114150, NM(39), SITE(188444))}; call(G.h3_6018, undefined, t284051, uint32_t(1)); }), TX(18465)})}; invoke(t284047, NM(2), SITE(188445), t284048, uint32_t(1)); }); });
continue;
}
}
Value l_114151 = ({ const Value t284052 = get(g_114150, NM(2033), SITE(188446)); ({ const Value t284053[] = {Value(function(w21916, "", 1, {main_114134, home2_114137}, 2))}; invoke(t284052, NM(53), SITE(188447), t284053, uint32_t(1)); }); });
if (truthy(get(g_114150, NM(2197), SITE(188448)))) {
{
(void)({ const Value t284054 = out10_114133; ({ const Value t284055[] = {({ const Value t284056 = self; ({ const Value t284057[] = {TX(66), TX(18472), TX(2), TX(2), Value(function(w21917, "", 0, {l_114151, self}, 2))}; invoke(t284056, NM(4162), SITE(188449), t284057, uint32_t(5)); }); })}; invoke(t284054, NM(2), SITE(188450), t284055, uint32_t(1)); }); });
continue;
}
}
if (truthy(({ const Value t284063 = get(g_114150, NM(91), SITE(188451)); !truthy(t284063) ? t284063 : ({ const Value t284062 = lengthOf(l_114151, SITE(188452)); truthy(t284062) ? t284062 : ({ const Value t284061 = ({ const Value t284060 = get(g_114150, NM(39), SITE(188453)); !truthy(t284060) ? t284060 : ({ const Value t284058 = get(g_114150, NM(2033), SITE(188454)); ({ const Value t284059[] = {main_114134}; invoke(t284058, NM(311), SITE(188455), t284059, uint32_t(1)); }); }); }); !truthy(t284061) ? t284061 : Value(less(lengthOf(get(v_114131, NM(2036), SITE(188456)), SITE(188457)), Value(5.0), 0)); }); }); }))) {
(void)({ const Value t284064 = out10_114133; ({ const Value t284065[] = {({ const Value t284066 = self; ({ const Value t284067[] = {g_114150, l_114151}; invoke(t284066, NM(84), SITE(188458), t284067, uint32_t(2)); }); })}; invoke(t284064, NM(2), SITE(188459), t284065, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t284068 = !truthy(foot8_114136); !t284068 ? Value(t284068) : main_114134; }))) {
(void)(foot8_114136 = ({ const Value t284069 = self; ({ const Value t284070[] = {main_114134}; invoke(t284069, NM(2042), SITE(188460), t284070, uint32_t(1)); }); }));
}
return made(SHAPE(2962), {get(v_114131, NM(91), SITE(188461)), ({ const Value t284071[] = {get(self, NM(78), SITE(188462))}; call(G.dayOf3_5323, undefined, t284071, uint32_t(1)); }), ({ Value t284076 = ({ const Value t284072 = out10_114133; ({ const Value t284073[] = {TX(2)}; invoke(t284072, NM(17), SITE(188463), t284073, uint32_t(1)); }); }); add(t284076, (truthy(home2_114137) ? glue({TX(18415), ({ const Value t284074 = self; ({ const Value t284075[] = {home2_114137}; invoke(t284074, NM(1420), SITE(188464), t284075, uint32_t(1)); }); }), TX(2783)}) : TX(2))); }), foot8_114136});
}
// function 179542
Value w21904(const Call& c) { (void)c;     Value g_114138 = c[0]; 
return Value(!truthy(get(g_114138, NM(2134), SITE(188465))));
}
// function 179688
Value w21981(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value g_114307 = c.fn->held_()[0];  Value c2_114310 = c[0]; 
bool sure3_114311 = ({ Value t284561 = get(self, NM(333), SITE(188957)); equal(t284561, ({ const Value t284559 = global(NM(2670), SITE(188958)); ({ const Value t284560[] = {get(c2_114310, NM(1069), SITE(188959))}; invoke(t284559, NM(2671), SITE(188960), t284560, uint32_t(1)); }); })); });
return glue({TX(18449), Value((num(({ const Value t284562 = get(self, NM(75), SITE(188961)); ({ const Value t284563[] = {c2_114310}; invoke(t284562, NM(2), SITE(188962), t284563, uint32_t(1)); }); })) - 1.0)), TX(14063), (sure3_114311 ? TX(14717) : TX(2)), TX(249), (equal(get(c2_114310, NM(710), SITE(188963)), TX(15690)) ? TX(5038) : TX(2)), TX(14081), (truthy(get(c2_114310, NM(710), SITE(188964))) ? TX(14082) : TX(2)), TX(14088), ({ const Value t284564[] = {made(SHAPE(1087), {get(g_114307, NM(1313), SITE(188965)), get(c2_114310, NM(1163), SITE(188966))})}; call(G.pic3_6011, undefined, t284564, uint32_t(1)); }), TX(56), (sure3_114311 ? TX(18624) : ({ const Value t284565[] = {get(c2_114310, NM(2034), SITE(188967))}; call(G.h3_6018, undefined, t284565, uint32_t(1)); })), TX(17274), (truthy(get(c2_114310, NM(710), SITE(188969))) ? ({ const Value t284566[] = {get(c2_114310, NM(710), SITE(188968))}; call(G.h3_6018, undefined, t284566, uint32_t(1)); }) : ({ const Value t284567[] = {c2_114310}; call(G.sum4_6021, undefined, t284567, uint32_t(1)); })), TX(18442)});
}
// function 179757
Value w21996(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value me_114335 = c.fn->held_()[0]; const Value l_114337 = c.fn->held_()[1]; const Value q2_114333 = c.fn->held_()[2]; const Value room8_114336 = c.fn->held_()[3]; const Value again4_114334 = c.fn->held_()[4];  Value ok2_114340 = c[0]; 
Box* on13_114342 = box();
if (((!truthy(ok2_114340) || !equal(me_114335, get(self, NM(396), SITE(189012)))) || !truthy(({ const Value t284633 = l_114337; ({ const Value t284634[] = {Value(function(w21997, "", 1, {q2_114333, self}, 2))}; invoke(t284633, NM(336), SITE(189013), t284634, uint32_t(1)); }); })))) {
return undefined;
}
Box* k_114341 = box(Value(0.0));
(void)({ const Value t284635 = get(q2_114333, NM(50), SITE(189014)); set(self, NM(1978), t284635, SITE(189015)); t284635; });
on13_114342->v = Value(function(w21998, "on13", 0, {me_114335, Value(reinterpret_cast<uint64_t>(k_114341), 0), l_114337, q2_114333, room8_114336, Value(reinterpret_cast<uint64_t>(on13_114342), 0), self}, 2));
(void)({ const Value t284637 = ({ const Value t284636[] = {on13_114342->v, Value((truthy(again4_114334) ? 0.0 : 900.0))}; call(global(NM(583), SITE(189016)), undefined, t284636, uint32_t(2)); }); set(self, NM(531), t284637, SITE(189017)); t284637; });
return undefined;
}
// f2 180238
Value w22049(const Call& c) { (void)c;     Value v_114409 = c[0]; Value t284864 = c[1]; if (t284864.undef()) t284864 = Value(3.0); Value d_114410 = t284864; 
return (looseEqual(v_114409, null) ? TX(2) : ({ const Value t284865 = v_114409; ({ const Value t284866[] = {d_114410}; invoke(t284865, NM(201), SITE(189265), t284866, uint32_t(1)); }); }));
}
// function 180790
Value w22086(const Call& c) { Globals& G = *now_; (void)c;     Value e_114483 = c[0]; 
if (truthy(({ const Value t285332 = G.owed_6128; !truthy(t285332) ? t285332 : ({ const Value t285330 = G.owed_6128; ({ const Value t285331[] = {get(e_114483, NM(3659), SITE(189675))}; invoke(t285330, NM(2416), SITE(189676), t285331, uint32_t(1)); }); }); }))) {
(void)(G.owed_6128 = null);
} else {
if (truthy(({ const Value t285338 = ({ const Value t285335 = G.given2_6129; !truthy(t285335) ? t285335 : ({ const Value t285333 = G.given2_6129; ({ const Value t285334[] = {get(e_114483, NM(3659), SITE(189677))}; invoke(t285333, NM(2416), SITE(189678), t285334, uint32_t(1)); }); }); }); !truthy(t285338) ? t285338 : Value((({ Value t285337 = ({ const Value t285336 = global(NM(580), SITE(189679)); invoke(t285336, NM(581), SITE(189680), nullptr, uint32_t(0)); }); (num(t285337) - num(G.givenAt_6130)); }) < 500.0)); }))) {
{
(void)(G.given2_6129 = null);
(void)({ const Value t285339 = e_114483; invoke(t285339, NM(2426), SITE(189681), nullptr, uint32_t(0)); });
(void)({ const Value t285340 = e_114483; invoke(t285340, NM(3683), SITE(189682), nullptr, uint32_t(0)); });
return undefined;
}
}
}
if (truthy(({ const Value t285349 = ({ const Value t285343 = get(G.eaten_6125, NM(204), SITE(189683)); !truthy(t285343) ? t285343 : ({ const Value t285341 = get(e_114483, NM(3659), SITE(189684)); ({ const Value t285342[] = {TX(18701)}; invoke(t285341, NM(3660), SITE(189685), t285342, uint32_t(1)); }); }); }); !truthy(t285349) ? t285349 : (({ Value t285348 = get(e_114483, NM(2427), SITE(189690)); equal(t285348, ({ 0.0; undefined; })); }) ? Value((({ Value t285345 = ({ const Value t285344 = global(NM(580), SITE(189686)); invoke(t285344, NM(581), SITE(189687), nullptr, uint32_t(0)); }); (num(t285345) - num(G.upAt_6131)); }) < 400.0)) : ({ const Value t285346 = G.eaten_6125; ({ const Value t285347[] = {get(e_114483, NM(2427), SITE(189688))}; invoke(t285346, NM(58), SITE(189689), t285347, uint32_t(1)); }); })); }))) {
{
(void)({ const Value t285350 = G.eaten_6125; invoke(t285350, NM(205), SITE(189691), nullptr, uint32_t(0)); });
(void)({ const Value t285351 = e_114483; invoke(t285351, NM(2426), SITE(189692), nullptr, uint32_t(0)); });
(void)({ const Value t285352 = e_114483; invoke(t285352, NM(3683), SITE(189693), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// togLights 181016
Value w22123(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(call(G.noLamps_6182, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
(void)({ Value t285502 = G.lamps2_6181; ({ const bool t285501 = !truthy(get(G.lamps2_6181, NM(484), SITE(189841))); set(t285502, NM(2386), Value(t285501), SITE(189842)); t285501; }); });
(void)({ Value t285504 = G.lamps2_6181; ({ const double t285503 = num(get(G.lamps2_6181, NM(2386), SITE(189843))); set(t285504, NM(484), Value(t285503), SITE(189844)); t285503; }); });
(void)({ Value t285507 = G.lamps2_6181; ({ const bool t285506 = ({ Value t285505 = get(G.lamps2_6181, NM(2386), SITE(189845)); equal(t285505, get(G.lamps2_6181, NM(230), SITE(189846))); }); set(t285507, NM(1412), Value(t285506), SITE(189847)); t285506; }); });
(void)({ const Value t285508[] = {Value(15.0)}; call(G.buzz_6096, undefined, t285508, uint32_t(1)); });
(void)({ const Value t285509[] = {(truthy(get(G.lamps2_6181, NM(2386), SITE(189848))) ? TX(18715) : TX(18716)), TX(2), Value(1200.0)}; call(G.say4_7585, undefined, t285509, uint32_t(3)); });
return undefined;
}
// bUp 181192
Value w22155(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.downUp_6217, undefined, nullptr, uint32_t(0));
if (truthy(({ const Value t285635 = G.cranking_6203; !truthy(t285635) ? t285635 : Value(!truthy(call(G.easy_6214, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t285636[] = {Value(false)}; call(G.crank6_6204, undefined, t285636, uint32_t(1)); });
}
if (truthy(G.spraying_6118)) {
(void)f6410(Value(false));
}
return undefined;
}
// isOn 181583
Value w22215(const Call& c) { (void)c;     Value v_114577 = c[0]; Value on13_114578 = c[1]; 
return Value(({ Value t285877 = Value(toStr(v_114577)); equal(t285877, Value(toStr(on13_114578))); }));
}
// ask 181589
Value w22221(const Call& c) { Globals& G = *now_; (void)c;     Value k_114592 = c[0]; Value name_114593 = c[1]; Value o_114594 = c[2]; Value on13_114595 = c[3]; Value t285886 = c[4]; if (t285886.undef()) t285886 = TX(2); Value note2_114596 = t285886; Value t285887 = c[5]; if (t285887.undef()) t285887 = TX(2); Value mark2_114597 = t285887; 
if (truthy(({ const Value t285888[] = {k_114592}; call(G.fixed2_6273, undefined, t285888, uint32_t(1)); }))) {
return TX(2);
}
Value l_114598 = ({ const Value t285889 = o_114594; ({ const Value t285890[] = {Value(function(w22222, "", 2, {}, 2))}; invoke(t285889, NM(16), SITE(190234), t285890, uint32_t(1)); }); }); Value now4_114599 = ({ const Value t285891 = l_114598; ({ const Value t285892[] = {Value(function(w22223, "", 1, {on13_114595}, 2))}; invoke(t285891, NM(386), SITE(190235), t285892, uint32_t(1)); }); });
(void)({ Value t285894 = G.OPT_6269; ({ const Value t285893 = made(SHAPE(2981), {name_114593, l_114598, on13_114595}); put(t285894, k_114592, t285893); t285893; }); });
if (((equal(lengthOf(l_114598, SITE(190236)), Value(2.0)) && equal(element(element(l_114598, 0.0), 1.0), TX(18761))) && equal(element(element(l_114598, 1.0), 1.0), TX(18762)))) {
{
Value y_114603 = ({ const Value t285895[] = {element(element(l_114598, 1.0), 0.0), on13_114595}; call(G.isOn_6277, undefined, t285895, uint32_t(2)); });
return ({ const Value t285896[] = {k_114592, name_114593, glue({TX(18763), y_114603, TX(14086), name_114593, TX(18764), k_114592, TX(18760), element(element(l_114598, (truthy(y_114603) ? 0.0 : 1.0)), 0.0), TX(18765)}), note2_114596, mark2_114597}; call(G.line8_6281, undefined, t285896, uint32_t(5)); });
}
}
if (truthy(({ const Value t285905 = ({ const bool t285897 = less(lengthOf(l_114598, SITE(190237)), Value(4.0), 0); !t285897 ? Value(t285897) : now4_114599; }); !truthy(t285905) ? t285905 : Value(({ Value t285904 = ({ double t285903 = ({ double t285900 = ({ double t285899 = (num(({ const Value t285898[] = {name_114593}; call(G.widthOf_4425, undefined, t285898, uint32_t(1)); })) * 1.04); (t285899 + (truthy(note2_114596) ? 50.0 : 14.0)); }); (t285900 + (truthy(mark2_114597) ? 56.0 : 0.0)); }); add(Value(t285903), ({ const Value t285901 = l_114598; ({ const Value t285902[] = {Value(function(w22224, "", 2, {}, 2)), Value(0.0)}; invoke(t285901, NM(475), SITE(190238), t285902, uint32_t(2)); }); })); }); less(t285904, call(G.half5_6278, undefined, nullptr, uint32_t(0)), 0); })); }))) {
return ({ const Value t285906[] = {k_114592, name_114593, glue({TX(18766), ({ const Value t285909 = ({ const Value t285907 = l_114598; ({ const Value t285908[] = {Value(function(w22225, "", 1, {k_114592, on13_114595}, 2))}; invoke(t285907, NM(16), SITE(190239), t285908, uint32_t(1)); }); }); ({ const Value t285910[] = {TX(2)}; invoke(t285909, NM(17), SITE(190240), t285910, uint32_t(1)); }); }), TX(2783)}), note2_114596, mark2_114597}; call(G.line8_6281, undefined, t285906, uint32_t(5)); });
}
return ({ const Value t285911[] = {k_114592, name_114593, ({ const Value t285912[] = {TX(257), k_114592, (truthy(now4_114599) ? element(now4_114599, 1.0) : TX(18767)), name_114593}; call(G.hit2_6282, undefined, t285912, uint32_t(4)); }), note2_114596, mark2_114597}; call(G.line8_6281, undefined, t285911, uint32_t(5)); });
}
// function 181667
Value w22266(const Call& c) { Globals& G = *now_; (void)c;     Value d_114682 = c[0]; 
return glue({TX(18858), get(d_114682, NM(50), SITE(190424)), TX(14063), (truthy(get(d_114682, NM(581), SITE(190425))) ? TX(2507) : TX(2)), TX(18306), ({ const Value t286124[] = {get(d_114682, NM(65), SITE(190426))}; call(G.esc2_6296, undefined, t286124, uint32_t(1)); }), TX(14508), (truthy(get(d_114682, NM(3654), SITE(190434))) ? ({ const Value t286125[] = {({ const Value t286130 = ({ Value t286127; t286127 = ({ const Value t286129 = ({ const Value t286128[] = {get(d_114682, NM(3654), SITE(190427))}; call(G.summary2_6013, undefined, t286128, uint32_t(1)); }); if (t286129.none()) goto L286126; get(t286129, NM(49), SITE(190428)); }); L286126: t286127; }); truthy(t286130) ? t286130 : TX(2); })}; call(G.esc2_6296, undefined, t286125, uint32_t(1)); }) : (truthy(get(d_114682, NM(581), SITE(190433))) ? TX(18859) : add(TX(18860), (truthy(get(d_114682, NM(54), SITE(190432))) ? ({ const Value t286132 = ({ const Value t286131[] = {get(d_114682, NM(54), SITE(190429))}; construct(global(NM(545), SITE(190430)), t286131, uint32_t(1)); }); ({ const Value t286133[] = {TX(1715), made(SHAPE(2982), {TX(18861), TX(18862)})}; invoke(t286132, NM(4181), SITE(190431), t286133, uint32_t(2)); }); }) : TX(15825))))), TX(18436)});
}
// function 181861
Value w22339(const Call& c) { Globals& G = *now_; (void)c;     Value k_114785 = c[0]; 
return ({ const Value t286607 = ({ const Value t286604 = G.SKYSET_6330; ({ const Value t286605[] = {k_114785}; invoke(t286604, NM(311), SITE(190801), t286605, uint32_t(1)); }); }); truthy(t286607) ? t286607 : Value(({ Value t286606 = element(get(G.tour_6350, NM(206), SITE(190802)), k_114785); equal(t286606, element(G.TOUR_4982, k_114785)); })); });
}
// venue 182405
Value w22415(const Call& c) { Globals& G = *now_; (void)c;      
return G.venue_6351;
}
// function 182577
Value w22486(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t287258 = G.host3_6039; ({ const Value t287259[] = {TX(3121)}; invoke(t287258, NM(2389), SITE(191342), t287259, uint32_t(1)); }); });
}
// function 182585
Value w22489(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.cycMic_6246, undefined, nullptr, uint32_t(0));
}
// function 182588
Value w22493(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(call(G.still11_6373, undefined, nullptr, uint32_t(0))) ? ({ const Value t287267[] = {Value((-1.0))}; call(G.next2_6223, undefined, t287267, uint32_t(1)); }) : ({ const bool t287268 = !equal(get(G.S36_6058, NM(1161), SITE(191352)), TX(39)); !t287268 ? Value(t287268) : call(G.cycBox_6243, undefined, nullptr, uint32_t(0)); }));
}
// ask2 183446
Value f22530(Box* t0_114958, Box* every2_114960, Box* id_114959, Box* ask2_114961) { Globals& G = *now_; 
Value n3_114962 = ({ const Value t287486 = global(NM(580), SITE(191593)); invoke(t287486, NM(581), SITE(191594), nullptr, uint32_t(0)); }); double dt_114963 = Jmin(0.1, ((num(n3_114962) - num(t0_114958->v)) / 1000.0));
(void)(t0_114958->v = n3_114962);
if (truthy(({ const Value t287487 = get(G.S36_6058, NM(1075), SITE(191595)); !truthy(t287487) ? t287487 : Value(!truthy(get(global(NM(5), SITE(191596)), NM(1096), SITE(191597)))); }))) {
{
(void)({ const Value t287488 = G.pad2_6376; ({ const Value t287489[] = {Value(dt_114963)}; invoke(t287488, NM(4201), SITE(191598), t287489, uint32_t(1)); }); });
if (truthy(get(G.pad2_6376, NM(81), SITE(191599)))) {
{
(void)call(G.footwork_6326, undefined, nullptr, uint32_t(0));
(void)({ Value t287493 = G.rum_6375; ({ const Value t287492 = ({ const Value t287491 = ({ Value t287490 = G.POWER2_5037; element(t287490, get(get(G.S36_6058, NM(2429), SITE(191600)), NM(3404), SITE(191601))); }); !t287491.none() ? t287491 : Value(1.0); }); set(t287493, NM(1437), t287492, SITE(191602)); t287492; }); });
bool road6_114965 = equal(get(G.S36_6058, NM(1161), SITE(191603)), TX(2874));
(void)({ const Value t287494 = G.rum_6375; ({ const Value t287495[] = {get(G.host3_6039, NM(581), SITE(191604)), Value(dt_114963), made(SHAPE(2996), {({ const Value t287498 = get(G.S36_6058, NM(2408), SITE(191605)); !truthy(t287498) ? t287498 : ({ const Value t287496 = listed({TX(2874), TX(39), TX(2290)}); ({ const Value t287497[] = {get(G.S36_6058, NM(353), SITE(191606))}; invoke(t287496, NM(311), SITE(191607), t287497, uint32_t(1)); }); }); }), (road6_114965 ? get(G.tour_6350, NM(2053), SITE(191608)) : null)})}; invoke(t287494, NM(429), SITE(191609), t287495, uint32_t(3)); }); });
if (truthy(({ const bool t287499 = road6_114965; !t287499 ? Value(t287499) : get(G.tour_6350, NM(2053), SITE(191610)); }))) {
(void)({ const bool t287500 = false; set(get(G.tour_6350, NM(2053), SITE(191611)), NM(325), Value(t287500), SITE(191612)); t287500; });
}
}
}
}
}
double e_114964 = (truthy(({ const Value t287501 = get(G.pad2_6376, NM(81), SITE(191613)); !truthy(t287501) ? t287501 : Value(!truthy(get(global(NM(5), SITE(191614)), NM(1096), SITE(191615)))); })) ? 8.0 : 250.0);
if (!equal(Value(e_114964), every2_114960->v)) {
{
(void)({ const Value t287502[] = {id_114959->v}; call(global(NM(2406), SITE(191616)), undefined, t287502, uint32_t(1)); });
(void)(id_114959->v = ({ const Value t287503[] = {ask2_114961->v, (every2_114960->v = Value(e_114964))}; call(global(NM(2409), SITE(191617)), undefined, t287503, uint32_t(2)); }));
}
}
return undefined;
}
Value w22530(const Call& c) { (void)c; Box* t0_114958 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* every2_114960 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* id_114959 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ask2_114961 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f22530(t0_114958, every2_114960, id_114959, ask2_114961)); }
void endOf17() {}
extern const Place PLACES17[] = {{(const void*)f181, "form.js:49 lit2"},
{(const void*)w322, "road.js:10 function"},
{(const void*)w474, "road.js:220 z"},
{(const void*)w554, "carpipes.js:25 function"},
{(const void*)w601, "carart.js:1276 function"},
{(const void*)f665, "carart.js:1432 through"},
{(const void*)w823, "figure.js:208 bucket"},
{(const void*)w846, "figure.js:212 balloon"},
{(const void*)w863, "figure.js:212 basket"},
{(const void*)w886, "figure.js:215 sack"},
{(const void*)f1055, "roadstop.js:14 shopBack"}, {(const void*)w1055, "roadstop.js:14 shopBack"},
{(const void*)f1066, "roadstop.js:32 boxes"},
{(const void*)w1131, "restplace.js:52 function"},
{(const void*)w1176, "stationlocal.js:61 function"},
{(const void*)w1183, "stationlocal.js:64 when"},
{(const void*)g1362, "stationwild.js:17 function"}, {(const void*)w1362, "stationwild.js:17 function"},
{(const void*)w1398, "stationwild.js:30 function"},
{(const void*)w1430, "stationwild.js:43 function"},
{(const void*)w1615, "stationmoonrest.js:38 function"},
{(const void*)f1916, "roadcut.js:50 heap5"},
{(const void*)w1925, "groundwork.js:19 function"},
{(const void*)w1931, "groundwork.js:25 function"},
{(const void*)w1938, "roadpaint.js:17 function"},
{(const void*)f1974, "roadpaint.js:62 strong"},
{(const void*)w2017, "roadpaint.js:86 function"},
{(const void*)f2035, "roadpaint.js:102 one9"},
{(const void*)w2050, "light.js:111 function"},
{(const void*)w2200, "roadview.js:508 function"},
{(const void*)f2237, "roadview.js:570 little_"},
{(const void*)f2264, "roadview.js:661 banks2"},
{(const void*)f2476, "roadview.js:799 x"},
{(const void*)w2478, "roadview.js:838 function"},
{(const void*)f2546, "tow.js:14 dim15"}, {(const void*)w2546, "tow.js:14 dim15"},
{(const void*)f2604, "nevadaland.js:35 season"}, {(const void*)w2604, "nevadaland.js:35 season"},
{(const void*)f2623, "nevadaland.js:59 r"},
{(const void*)w2664, "nevadaland.js:140 function"},
{(const void*)w2665, "nevadaland.js:140 function"},
{(const void*)f2797, "africaview.js:115 over9"}, {(const void*)w2797, "africaview.js:115 over9"},
{(const void*)f2847, "africamarket.js:89 mat5"}, {(const void*)w2847, "africamarket.js:89 mat5"},
{(const void*)w2884, "asiaview.js:136 function"},
{(const void*)f2897, "asiaview.js:155 r"},
{(const void*)f2957, "asiaplaces.js:86 tiled"},
{(const void*)w3118, "floridaplaces.js:96 function"},
{(const void*)w3162, "moonlock.js:54 function"},
{(const void*)w3167, "moonlock.js:62 function"},
{(const void*)w3183, "moontown.js:143 put"},
{(const void*)f3322, "mooncity.js:180 r"},
{(const void*)f3330, "mooncity.js:186 molten"},
{(const void*)f3449, "moonlockview.js:121 lockPanels"},
{(const void*)f3463, "moonrest.js:19 frame5"},
{(const void*)f3518, "dreamview.js:174 sign5"},
{(const void*)w3549, "japankit.js:170 function"},
{(const void*)w3636, "japantokyo.js:164 function"},
{(const void*)f3910, "bridges.js:48 P16"},
{(const void*)w3996, "earth.js:99 function"},
{(const void*)f4025, "roofs.js:124 p"},
{(const void*)f4062, "portal.js:33 tone3"},
{(const void*)w4084, "borewall.js:9 function"},
{(const void*)f4184, "mend.js:14 on13"},
{(const void*)w4261, "form3.js:21 function"},
{(const void*)w4275, "form3.js:68 function"},
{(const void*)w4323, "form3.js:152 function"},
{(const void*)f4338, "form3.js:159 P32"},
{(const void*)w4356, "form3.js:133 function"},
{(const void*)w4380, "form3.js:173 function"},
{(const void*)w4508, "meet.js:10 across"},
{(const void*)w4613, "tokyo.js:35 function"},
{(const void*)f4615, "tokyo.js:40 poles2"},
{(const void*)w4687, "skin.js:22 function"},
{(const void*)w4711, "solid.js:8 draw"},
{(const void*)w4725, "solid.js:18 function"},
{(const void*)w4751, "solid.js:37 function"},
{(const void*)w4779, "solid.js:62 function"},
{(const void*)f4816, "solid.js:78 d"},
{(const void*)w4841, "solid.js:94 function"},
{(const void*)w4866, "solid.js:131 function"},
{(const void*)w4991, "rows.js:12 function"},
{(const void*)f5016, "pools.js:10 piece2"},
{(const void*)w5119, "ground.js:26 slowed"},
{(const void*)w5284, "builder.js:136 price"},
{(const void*)f5328, "career.js:73 useCars"},
{(const void*)f5345, "career.js:255 needs"}, {(const void*)w5345, "career.js:255 needs"},
{(const void*)w5497, "career.js:837 function"},
{(const void*)w5536, "career.js:922 function"},
{(const void*)f5584, "shopcal.js:10 under14"},
{(const void*)f5661, "shopmarta.js:9 plan5"}, {(const void*)w5661, "shopmarta.js:9 plan5"},
{(const void*)w5721, "shopollie.js:53 function"},
{(const void*)f5767, "shopollie.js:127 idle2"}, {(const void*)w5767, "shopollie.js:127 idle2"},
{(const void*)w5774, "shopollie.js:132 function"},
{(const void*)w5791, "shopollie.js:161 at"},
{(const void*)w5817, "shopdrive.js:40 function"},
{(const void*)w5846, "shophome.js:48 function"},
{(const void*)w5874, "shophome.js:64 function"},
{(const void*)w5902, "shophome.js:110 function"},
{(const void*)w6021, "shopshed.js:238 view"},
{(const void*)w6046, "shopshed.js:263 function"},
{(const void*)f6053, "shopshed.js:268 x"},
{(const void*)w6082, "shopshed.js:294 at"},
{(const void*)w6088, "shopshed.js:296 function"},
{(const void*)w6160, "shopacts.js:65 at"},
{(const void*)w6344, "storynear.js:69 function"},
{(const void*)w6408, "main.js:215 function"},
{(const void*)f6420, "main.js:464 openSheet"}, {(const void*)w6420, "main.js:464 openSheet"},
{(const void*)w6440, "main.js:571 function"},
{(const void*)w6498, "tune.js:18 dynoGrid"},
{(const void*)w6507, "draw.js:18 step"},
{(const void*)w6653, "draw.js:329 draw"},
{(const void*)w6701, "dials2.js:37 live"},
{(const void*)f6796, "dials2.js:295 tape2"},
{(const void*)w6829, "dials2.js:374 function"},
{(const void*)w6881, "dials.js:36 constructor"},
{(const void*)w6910, "dials.js:86 function"},
{(const void*)w6968, "dials.js:168 back"},
{(const void*)w7029, "dials.js:318 function"},
{(const void*)w7036, "dials.js:338 pos"},
{(const void*)w7056, "dials.js:381 Y"},
{(const void*)w7061, "dials.js:383 function"},
{(const void*)w7111, "dials.js:436 back"},
{(const void*)f7126, "dials.js:453 col"},
{(const void*)w7224, "clocks.js:99 on"},
{(const void*)w7426, "motion.js:74 pace"},
{(const void*)w7471, "peoples.js:19 ea"},
{(const void*)w7538, "leafwork.js:12 box"},
{(const void*)w7545, "mould.js:13 still2"},
{(const void*)w7673, "germanchurches.js:9 apse"},
{(const void*)w7733, "germanydom.js:58 r"},
{(const void*)w7768, "pumproofs.js:24 nevada"},
{(const void*)w7780, "pumproofs.js:35 accentOf"},
{(const void*)w7816, "germanystation.js:17 shine"},
{(const void*)w7862, "alpsview.js:7 near2"},
{(const void*)w7870, "alpsview.js:33 hut"},
{(const void*)w7895, "alpsview.js:61 function"},
{(const void*)w7910, "alpsview.js:78 skislope"},
{(const void*)f7919, "alpsview.js:85 top3"},
{(const void*)w7957, "alpsview.js:149 wedding"},
{(const void*)w8045, "germanysights.js:123 spa"},
{(const void*)w8198, "germanylittles.js:30 fishvan"},
{(const void*)w8263, "europe.js:24 function"},
{(const void*)w8272, "europe.js:97 mast"},
{(const void*)w8279, "road.js:7 function"},
{(const void*)w8289, "meadow.js:10 function"},
{(const void*)w8367, "paint.js:77 function"},
{(const void*)w8391, "carvents.js:37 split"},
{(const void*)f8422, "carart.js:1294 f3"},
{(const void*)w8509, "roadcars.js:176 function"},
{(const void*)w8588, "roadfast.js:77 function"},
{(const void*)w8770, "traffic.js:30 who"},
{(const void*)w8801, "traffic.js:95 function"},
{(const void*)w8828, "roadlife.js:4 P5"},
{(const void*)w8912, "figure.js:85 wipe"},
{(const void*)w8944, "figure.js:117 dustoff"},
{(const void*)w8997, "wildkin.js:25 grow"},
{(const void*)w9001, "wildkin.js:90 spines"},
{(const void*)w9085, "roadyard.js:31 tight"},
{(const void*)w9122, "stationroom.js:26 function"},
{(const void*)w9148, "stationkinds.js:24 pot"},
{(const void*)g9340, "stationplays.js:85 function"}, {(const void*)w9340, "stationplays.js:85 function"},
{(const void*)g9346, "stationplays.js:89 function"}, {(const void*)w9346, "stationplays.js:89 function"},
{(const void*)w9391, "stationplays.js:112 function"},
{(const void*)w9448, "stationlife.js:61 flap"},
{(const void*)w9631, "stationlife.js:263 ball"},
{(const void*)w9673, "roadsky.js:41 function"},
{(const void*)w9678, "roadsky.js:51 draw"},
{(const void*)w9681, "roadsky.js:71 hang"},
{(const void*)w9727, "shopwrecks.js:1 hung"},
{(const void*)w9742, "shopthings.js:1 Pen"},
{(const void*)w9822, "roadage.js:59 function"},
{(const void*)w9895, "roadage.js:159 function"},
{(const void*)w9999, "clouds.js:136 ask"},
{(const void*)w10010, "weather.js:45 mmh"},
{(const void*)w10054, "weather.js:209 function"},
{(const void*)w10133, "wild.js:135 function"},
{(const void*)w10135, "wild.js:139 hitch"},
{(const void*)w10206, "weatherview.js:153 more"},
{(const void*)w10234, "shopthings.js:33 g"},
{(const void*)w10269, "shopthings.js:97 bottles"},
{(const void*)w10296, "shopthings.js:121 basket"},
{(const void*)w10301, "shopthings.js:128 function"},
{(const void*)w10416, "roadpaint.js:13 piece"},
{(const void*)w10610, "alpssights.js:104 observatory"},
{(const void*)w10675, "alpsland.js:12 function"},
{(const void*)w10684, "alpsland.js:23 single"},
{(const void*)w10809, "alps.js:21 snow"},
{(const void*)w10891, "nevadaview.js:160 function"},
{(const void*)w11016, "nevadaland.js:23 share3"},
{(const void*)w11023, "nevadaland.js:26 group6"},
{(const void*)w11119, "lap.js:4 lap"},
{(const void*)w11137, "nevadasights.js:17 function"},
{(const void*)w11162, "nevadasights.js:44 silvercamp"},
{(const void*)w11501, "nevada.js:38 function"},
{(const void*)w11523, "africaplants.js:17 camel"},
{(const void*)f11524, "africaplants.js:17 h4"},
{(const void*)w11590, "africalittles.js:18 can2"},
{(const void*)w11598, "africalittles.js:31 zebras"},
{(const void*)w11650, "africalittles.js:65 maizewomen"},
{(const void*)w11698, "africaview.js:13 flatWater"},
{(const void*)w11745, "africaview.js:56 camping"},
{(const void*)w11889, "asiaview.js:7 P26"},
{(const void*)w11915, "asiaview.js:34 stick3"},
{(const void*)w12019, "asiaview.js:307 rear"},
{(const void*)w12040, "asiaview.js:339 ducks"},
{(const void*)w12157, "asiaplaces.js:212 nightmarket"},
{(const void*)w12262, "africaplaces.js:166 function"},
{(const void*)w12277, "africaplaces.js:184 nightfood"},
{(const void*)w12758, "floridaplaces.js:165 teatro"},
{(const void*)f12837, "floridaplaces.js:240 t"},
{(const void*)w13151, "moontown.js:96 frisbee"},
{(const void*)f13195, "mooncity.js:16 half6"},
{(const void*)w13211, "mooncity.js:89 FOUNTAIN"},
{(const void*)w13236, "mooncity.js:239 place32"},
{(const void*)w13317, "moonsights.js:15 function"},
{(const void*)w13362, "moonstation.js:72 function"},
{(const void*)w13542, "japankit.js:116 function"},
{(const void*)w13583, "japantokyo.js:153 function"},
{(const void*)w13609, "japantowns.js:12 bays"},
{(const void*)w13654, "japanplaces.js:37 function"},
{(const void*)w13808, "japanlittles.js:107 function"},
{(const void*)w13822, "japanlittles.js:122 tetrapods"},
{(const void*)w13845, "japanlittles.js:145 snowman"},
{(const void*)w13978, "stamps.js:39 clip"},
{(const void*)w14042, "earth.js:52 H_2"},
{(const void*)w14045, "earth.js:110 lerp32"},
{(const void*)w14094, "roofs.js:106 function"},
{(const void*)f14128, "rails.js:19 wet7"},
{(const void*)w14189, "sites.js:24 wall"},
{(const void*)w14360, "canyon.js:10 ridge7"},
{(const void*)w14402, "close.js:19 function"},
{(const void*)w14442, "moon.js:36 zed"},
{(const void*)f14532, "moon.js:120 Q6"},
{(const void*)w14591, "moon.js:157 o"},
{(const void*)w14647, "moon.js:180 darkAt"},
{(const void*)w14725, "form3.js:104 lamplit"},
{(const void*)w14778, "lineup.js:34 step"},
{(const void*)w14806, "cast.js:17 function"},
{(const void*)w15122, "scene.js:354 function"},
{(const void*)w15340, "traffic.js:137 over"},
{(const void*)w15392, "traffic.js:252 back"},
{(const void*)w15440, "traffic.js:316 nose"},
{(const void*)w15487, "traffic.js:419 back"},
{(const void*)w15503, "traffic.js:442 ustape"},
{(const void*)w15525, "traffic.js:474 back"},
{(const void*)w15580, "traffic.js:579 first"},
{(const void*)w15638, "traffic.js:664 back"},
{(const void*)w15711, "eight.js:449 rear"},
{(const void*)f15722, "eight.js:577 knob2"},
{(const void*)w15846, "young.js:738 front"},
{(const void*)w15851, "street.js:4 sym"},
{(const void*)f16018, "cars3.js:70 q2"},
{(const void*)w16024, "cars3.js:125 front"},
{(const void*)f16025, "cars3.js:135 H6"},
{(const void*)w16051, "cars3.js:379 dash"},
{(const void*)w16154, "hoods.js:34 draw"},
{(const void*)w16201, "hoods.js:98 draw"},
{(const void*)w16348, "herd.js:6 beat"},
{(const void*)w16367, "moonview.js:5 sh2"},
{(const void*)w16422, "folk.js:26 function"},
{(const void*)w16453, "rubber.js:11 put"},
{(const void*)w16497, "fall.js:8 function"},
{(const void*)w16564, "view.js:52 function"},
{(const void*)w16606, "view.js:99 run"},
{(const void*)f16613, "view.js:117 P16"},
{(const void*)w16727, "eight.js:20 door"},
{(const void*)w16728, "eight.js:30 door"},
{(const void*)w16788, "cab.js:13 whole2"},
{(const void*)w16980, "scene.js:412 step"},
{(const void*)w16995, "scene.js:520 laid"},
{(const void*)w17002, "scene.js:548 sail"},
{(const void*)w17049, "scene.js:676 rings"},
{(const void*)w17160, "strip.js:38 overlook"},
{(const void*)w17246, "garage.js:33 show4"},
{(const void*)w17302, "crowd.js:24 lim2"},
{(const void*)w17326, "crowd.js:131 alarmed"},
{(const void*)w17404, "crowd.js:293 beds"},
{(const void*)w17496, "surroundlife.js:95 function"},
{(const void*)w17738, "surround.js:139 function"},
{(const void*)w17792, "surround.js:186 near"},
{(const void*)w17845, "surround.js:263 do"},
{(const void*)w17944, "station.js:177 ground"},
{(const void*)w18018, "announcer.js:44 now"},
{(const void*)w18116, "stage.js:21 constructor"},
{(const void*)f18147, "stage.js:92 cup4"},
{(const void*)w18150, "stage.js:107 function"},
{(const void*)w18188, "venue.js:9 dim14"},
{(const void*)w18203, "venue.js:43 function"},
{(const void*)f18209, "venue.js:53 height"}, {(const void*)w18209, "venue.js:53 height"},
{(const void*)f18267, "venue.js:128 q_"}, {(const void*)w18267, "venue.js:128 q_"},
{(const void*)w18310, "venue.js:184 word"},
{(const void*)w18323, "roaddock.js:26 function"},
{(const void*)w18392, "tour.js:71 steer"},
{(const void*)w18397, "tour.js:82 walk"},
{(const void*)w18485, "tour.js:265 function"},
{(const void*)w18499, "jpg.js:24 function"},
{(const void*)w18567, "pad.js:11 codes"},
{(const void*)w18570, "pad.js:22 clutch2"},
{(const void*)w18696, "story.js:150 log"},
{(const void*)w18801, "story.js:335 log"},
{(const void*)w18943, "career.js:113 grown3"},
{(const void*)w19152, "career.js:501 title"},
{(const void*)w19240, "career.js:599 function"},
{(const void*)w19298, "career.js:687 foeOf"},
{(const void*)w19385, "career.js:999 function"},
{(const void*)w19501, "career.js:1065 heard"},
{(const void*)w19509, "careerrun.js:11 startWord"},
{(const void*)w19561, "careerrun.js:114 function"},
{(const void*)w19780, "shopollie.js:85 function"},
{(const void*)w19841, "shopollie.js:151 handchain"},
{(const void*)w19861, "shopollie.js:181 function"},
{(const void*)w19926, "shopdrive.js:1 PLACES"},
{(const void*)w19930, "shopdrive.js:1 lift"},
{(const void*)w19937, "shopdrive.js:4 function"},
{(const void*)w20020, "shophome.js:81 function"},
{(const void*)w20118, "shopshed.js:5 on6"},
{(const void*)w20193, "shopshed.js:102 wiper"},
{(const void*)w20238, "shopshed.js:211 fumes2"},
{(const void*)w20250, "shoppaint.js:22 function"},
{(const void*)w20267, "shopacts.js:169 function"},
{(const void*)w20465, "shopsound.js:33 function"},
{(const void*)w20513, "shop.js:46 hear"},
{(const void*)w20607, "shopview.js:18 function"},
{(const void*)w20656, "shopdeal.js:42 back"},
{(const void*)w20751, "shopfilm.js:45 close"},
{(const void*)f20899, "firstevening.js:89 at15"},
{(const void*)w21009, "tin.js:73 count"},
{(const void*)w21094, "weekcard.js:31 steam3"},
{(const void*)w21097, "weekcard.js:33 function"},
{(const void*)w21143, "weekcard.js:95 function"},
{(const void*)w21188, "weekcard.js:125 live"},
{(const void*)w21269, "weekcard.js:179 live"},
{(const void*)w21297, "weekcard.js:196 pick5"},
{(const void*)w21368, "storyart.js:63 back"},
{(const void*)w21398, "storyart.js:90 page"},
{(const void*)w21587, "storyart.js:185 live"},
{(const void*)w21654, "storyart.js:207 what"},
{(const void*)w21738, "storyart.js:254 has"},
{(const void*)w21829, "careerview.js:107 function"},
{(const void*)w21903, "careerview.js:196 pits"},
{(const void*)w21904, "careerview.js:197 function"},
{(const void*)w21981, "careerview.js:269 function"},
{(const void*)w21996, "storyvoice.js:24 function"},
{(const void*)w22049, "main.js:124 f2"},
{(const void*)w22086, "main.js:242 function"},
{(const void*)w22123, "main.js:274 togLights"},
{(const void*)w22155, "main.js:297 bUp"},
{(const void*)w22215, "main.js:360 isOn"},
{(const void*)w22221, "main.js:365 ask"},
{(const void*)w22266, "main.js:396 function"},
{(const void*)w22339, "main.js:452 function"},
{(const void*)w22415, "main.js:528 venue"},
{(const void*)w22486, "main.js:552 function"},
{(const void*)w22489, "main.js:554 function"},
{(const void*)w22493, "main.js:554 function"},
{(const void*)f22530, "main.js:723 ask2"}, {(const void*)w22530, "main.js:723 ask2"},
{(const void*)endOf17, nullptr}};
extern const size_t PLACED17 = sizeof PLACES17 / sizeof(Place);
