#include "game.hpp"
// cell3 408
Value f5(Value c2_7452, Value w_7448, Value x_7441) { 
return ((less(c2_7452, TX(10), 3) && less(c2_7452, TX(13), 2)) ? w_7448 : get(({ const Value t55 = x_7441; ({ const Value t56[] = {c2_7452}; invoke(t55, NM(26), SITE(47), t56, uint32_t(1)); }); }), NM(27), SITE(48)));
}
// lampsFor 9156
double f24(Value w_7585, Value s2_7586) { Globals& G = *now_; 
Value n3_7587 = null;
for (Walk t233(({ const Value t234 = w_7585; ({ const Value t235[] = {Value((num(s2_7586) - 40.0)), add(s2_7586, Value(420.0)), TX(47)}; invoke(t234, NM(74), SITE(153), t235, uint32_t(3)); }); })); t233.next();) { Value t_7589 = t233.now();
if ((!truthy(n3_7587) || ({ Value t236 = get(n3_7587, NM(75), SITE(154)); less(t236, Value((num(s2_7586) - 15.0)), 0); }))) {
(void)(n3_7587 = t_7589);
}
}
Value c2_7588 = (truthy(({ const Value t239 = ({ const Value t237 = n3_7587; !truthy(t237) ? t237 : Value(!truthy(get(n3_7587, NM(76), SITE(155)))); }); !truthy(t239) ? t239 : Value(!truthy(({ const Value t238[] = {n3_7587}; call(G.warm_291, undefined, t238, uint32_t(1)); }))); })) ? G.COOL_289 : G.WARM2_288);
{ double i_7590 = 0.0;
for (; (i_7590 < 3.0); (i_7590 = (i_7590 + 1.0))) {
(void)({ Value t242 = G.LAMPS_290; double t243 = i_7590; ({ const Value t241 = element(c2_7588, i_7590); put(t242, Value(t243), t241); t241; }); });
} }
return (equal(c2_7588, G.COOL_289) ? 1.0 : 0.0);
}
// function 9546
Value w42(const Call& c) { (void)c;   const Value K_7728 = c.fn->held_()[0]; const Value w_7731 = c.fn->held_()[1]; const Value q2_7733 = c.fn->held_()[2];  Value p_7734 = c[0]; 
return listed({get(p_7734, NM(133), SITE(369)), Value(function(w43, "", 0, {K_7728, p_7734, w_7731, q2_7733}, 2))});
}
// X 10598
Value f129(Value a2_8367, Value x_8355, Box* ox_8365, double m3_8353, Value dir_8354) { 
return add(x_8355, Value(((num(add(a2_8367, ox_8365->v)) * m3_8353) * num(dir_8354))));
}
Value w129(const Call& c) { (void)c; const Value x_8355 = c.fn->held_()[0]; Box* ox_8365 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double m3_8353 = num(c.fn->held_()[2]); const Value dir_8354 = c.fn->held_()[3]; return Value(f129(c[0], x_8355, ox_8365, m3_8353, dir_8354)); }
// fill 10970
Value w166(const Call& c) { (void)c;   const Value K_8633 = c.fn->held_()[0]; const Value o_8634 = c.fn->held_()[1];  Value q2_8662 = c[0]; 
return ({ const Value t1848 = K_8633; ({ const Value t1849[] = {({ const Value t1850 = K_8633; ({ const Value t1851[] = {({ const Value t1852 = K_8633; ({ const Value t1853[] = {get(o_8634, NM(133), SITE(1199)), ({ const Value t1854 = get(K_8633, NM(186), SITE(1200)); ({ const Value t1855[] = {q2_8662}; invoke(t1854, NM(282), SITE(1201), t1855, uint32_t(1)); }); })}; invoke(t1852, NM(299), SITE(1202), t1853, uint32_t(2)); }); }), get(get(K_8633, NM(186), SITE(1203)), NM(78), SITE(1204)), Value((0.35 * num(get(get(K_8633, NM(186), SITE(1205)), NM(218), SITE(1206)))))}; invoke(t1850, NM(249), SITE(1207), t1851, uint32_t(3)); }); })}; invoke(t1848, NM(248), SITE(1208), t1849, uint32_t(1)); }); });
}
// function 12269
Value w198(const Call& c) { (void)c;   const Value c2_8998 = c.fn->held_()[0];  const Value t2538 = listOf(c[0]); Value x_9023 = element(t2538, 0.0); Value y_9024 = element(t2538, 1.0); Value e_9025 = c[1]; 
return ({ const Value t2539 = c2_8998; const Value t2540 = element(t2539, (truthy(e_9025) ? TX(106) : TX(107))); ({ const Value t2541[] = {x_9023, y_9024}; call(t2540, t2539, t2541, uint32_t(2)); }); });
}
// place9 20060
bool f329(Value x2_10123, Value len2_10124, double gap3_10125, Value L3_9955, Value taken_9994) { 
double a2_10126 = ((num(x2_10123) - (num(len2_10124) / 2.0)) - gap3_10125); Value b_10127 = add(add(x2_10123, Value((num(len2_10124) / 2.0))), Value(gap3_10125));
if (truthy(({ const bool t5052 = ((a2_10126 < 150.0) || less(b_10127, Value((num(L3_9955) - 150.0)), 1)); t5052 ? Value(t5052) : ({ const Value t5050 = taken_9994; ({ const Value t5051[] = {Value(function(w330, "", 1, {Value(a2_10126), b_10127}, 2))}; invoke(t5050, NM(55), SITE(3183), t5051, uint32_t(1)); }); }); }))) {
return false;
}
(void)({ const Value t5053 = taken_9994; ({ const Value t5054[] = {listed({Value(a2_10126), b_10127})}; invoke(t5053, NM(2), SITE(3184), t5054, uint32_t(1)); }); });
return true;
}
// joint3 19878
Value f401(Value c2_10346, Box* levels_9894, Box* wished_9907, Box* REG_9886, Box* journeys9_9893, Box* JOURNEYS_9887, Box* seed2_9883) { 
return ({ Value t5322 = f396(get(c2_10346, NM(371), SITE(3401)), levels_9894, wished_9907, REG_9886, journeys9_9893, JOURNEYS_9887, seed2_9883); element(t5322, get(c2_10346, NM(135), SITE(3402))); });
}
// q2 20478
double f461(Value a2_10555) { Globals& G = *now_; 
return ({ double t5557 = Jmod(num(a2_10555), 360.0); (t5557 * G.RAD2_760); });
}
// upright2 20680
Value f468(Value o_10643, Value dt_10644) { 
(void)({ const Value t5707 = null; set(o_10643, NM(501), t5707, SITE(3715)); t5707; });
if ((!truthy(get(o_10643, NM(546), SITE(3716))) && !truthy(get(o_10643, NM(547), SITE(3717))))) {
{
(void)({ const double t5710 = ({ const double t5709 = ({ const double t5708 = 0.0; set(o_10643, NM(548), Value(t5708), SITE(3718)); t5708; }); set(o_10643, NM(547), Value(t5709), SITE(3719)); t5709; }); set(o_10643, NM(546), Value(t5710), SITE(3720)); t5710; });
return undefined;
}
}
Value g_10645 = made(SHAPE(77), {get(o_10643, NM(546), SITE(3721)), get(o_10643, NM(547), SITE(3722))});
(void)f471(g_10645, 0.0, dt_10644, MISSING);
if (((std::fabs(num(get(g_10645, NM(553), SITE(3723)))) < 0.001) && (std::fabs(num(get(g_10645, NM(547), SITE(3724)))) < 0.02))) {
(void)({ const double t5712 = ({ const double t5711 = 0.0; set(g_10645, NM(547), Value(t5711), SITE(3725)); t5711; }); set(g_10645, NM(553), Value(t5712), SITE(3726)); t5712; });
}
(void)({ const Value t5713 = get(g_10645, NM(553), SITE(3727)); set(o_10643, NM(546), t5713, SITE(3728)); t5713; });
(void)({ const Value t5715 = ({ const Value t5714 = get(g_10645, NM(547), SITE(3729)); set(o_10643, NM(548), t5714, SITE(3730)); t5714; }); set(o_10643, NM(547), t5715, SITE(3731)); t5715; });
return undefined;
}
// when 20699
Value f470(Value C6_10652, Value d_10653, double m3_10654) { Globals& G = *now_; 
double u_10655 = ({ const double t5727 = Jsign(m3_10654); truthy(t5727) ? t5727 : 1.0; });
if (less(Value((num(element(({ const Value t5728[] = {C6_10652, Value(1.0)}; call(G.at2_810, undefined, t5728, uint32_t(2)); }), 0.0)) * u_10655)), d_10653, 2)) {
return get(C6_10652, NM(550), SITE(3750));
}
double a2_10656 = 0.0; double b_10657 = 1.0;
{ double i_10658 = 15.0;
for (; (i_10658 > 0.0); (i_10658 = (i_10658 - 1.0))) {
if (less(Value((num(element(({ const Value t5730[] = {C6_10652, Value((i_10658 / 16.0))}; call(G.at2_810, undefined, t5730, uint32_t(2)); }), 0.0)) * u_10655)), d_10653, 0)) {
{
(void)(a2_10656 = (i_10658 / 16.0));
(void)(b_10657 = (a2_10656 + (1.0 / 16.0)));
break;
}
}
} }
if ((!truthy(a2_10656) && less(d_10653, Value(0.0), 2))) {
return Value(0.0);
}
{ double i_10659 = 0.0;
for (; (i_10659 < 6.0); (i_10659 = (i_10659 + 1.0))) {
{
double c2_10660 = (({ double t5732 = a2_10656; (t5732 + b_10657); }) / 2.0);
if (less(Value((num(element(({ const Value t5733[] = {C6_10652, Value(c2_10660)}; call(G.at2_810, undefined, t5733, uint32_t(2)); }), 0.0)) * u_10655)), d_10653, 0)) {
(void)(a2_10656 = c2_10660);
} else {
(void)(b_10657 = c2_10660);
}
}
} }
return Value(({ double t5734 = b_10657; (t5734 * num(get(C6_10652, NM(550), SITE(3751)))); }));
}
// mirror3 20912
Value f477(Value c2_10734, Value k_10735, Value T5_10736, Value body3_10737, double w_10738, bool cab3_10739) { Globals& G = *now_; 
Value q2_10740 = (cab3_10739 ? listed({Value(4.78), Value(2.3), Value(2.0)}) : element(G.MIRROR_835, k_10735));
if (!truthy(q2_10740)) {
return undefined;
}
const Value t5931 = listOf(q2_10740); Value x_10741 = element(t5931, 0.0); Value y_10742 = element(t5931, 1.0); Value t5932 = element(t5931, 2.0); if (t5932.undef()) t5932 = Value(0.0); Value big3_10743 = t5932;
(void)({ const Value t5934 = (truthy(big3_10743) ? ({ const Value t5933[] = {TX(255)}; call(T5_10736, undefined, t5933, uint32_t(1)); }) : body3_10737); set(c2_10734, NM(25), t5934, SITE(3875)); t5934; });
(void)({ const Value t5936 = ({ const Value t5935[] = {TX(256)}; call(T5_10736, undefined, t5935, uint32_t(1)); }); set(c2_10734, NM(173), t5936, SITE(3876)); t5936; });
(void)({ const double t5937 = (w_10738 * 0.8); set(c2_10734, NM(177), Value(t5937), SITE(3877)); t5937; });
(void)({ const Value t5938 = c2_10734; invoke(t5938, NM(174), SITE(3878), nullptr, uint32_t(0)); });
if (less(big3_10743, Value(1.0), 1)) {
{
(void)({ const Value t5939 = c2_10734; ({ const Value t5940[] = {Value((num(x_10741) - 0.04)), y_10742, Value(0.16), Value(0.5)}; invoke(t5939, NM(229), SITE(3879), t5940, uint32_t(4)); }); });
(void)({ const Value t5941 = c2_10734; ({ const Value t5942[] = {x_10741, add(y_10742, Value(0.56))}; invoke(t5941, NM(181), SITE(3880), t5942, uint32_t(2)); }); });
(void)({ const Value t5943 = c2_10734; ({ const Value t5944[] = {Value((num(x_10741) - 0.22)), add(y_10742, Value(0.6))}; invoke(t5943, NM(180), SITE(3881), t5944, uint32_t(2)); }); });
}
} else {
if (truthy(big3_10743)) {
(void)({ const Value t5945 = c2_10734; ({ const Value t5946[] = {Value((num(x_10741) - 0.1)), y_10742, Value(0.17), Value(0.3)}; invoke(t5945, NM(229), SITE(3882), t5946, uint32_t(4)); }); });
} else {
(void)({ const Value t5947 = c2_10734; ({ const Value t5948[] = {Value((num(x_10741) - 0.02)), add(y_10742, Value(0.02)), Value(0.1), Value(0.062), Value(0.0), Value(0.0), Value(G.TAU12_816)}; invoke(t5947, NM(175), SITE(3883), t5948, uint32_t(7)); }); });
}
}
(void)({ const Value t5949 = c2_10734; invoke(t5949, NM(176), SITE(3884), nullptr, uint32_t(0)); });
(void)({ const Value t5950 = c2_10734; invoke(t5950, NM(178), SITE(3885), nullptr, uint32_t(0)); });
return undefined;
}
// stand 21237
Value f490(Value k_10829, Value rear2_10830, Value s2_10831, Value dir_10832, Value H6_10833) { 
const Value t6214 = f488(k_10829, rear2_10830); needObject(t6214); Value parts4_10834 = get(t6214, NM(560), SITE(4079)); Value mid5_10835 = get(t6214, NM(580), SITE(4080)); const Value t6215 = listOf(parts4_10834); Value q2_10837 = element(t6215, 0.0); Value r_10838 = element(t6215, 1.0);
const Value t6216 = listOf(f492(get(q2_10837, NM(4), SITE(4081)), undefined)); Value xa_10841 = element(t6216, 0.0); Value xb_10842 = element(t6216, 1.0); const Value t6222 = listOf(({ Value t6219 = f491(xa_10841, s2_10831, dir_10832, mid5_10835); Value t6220 = ({ const Value t6217[] = {f491(xa_10841, s2_10831, dir_10832, mid5_10835)}; call(H6_10833, undefined, t6217, uint32_t(1)); }); Value t6221 = f491(xb_10842, s2_10831, dir_10832, mid5_10835); f494(t6219, t6220, t6221, ({ const Value t6218[] = {f491(xb_10842, s2_10831, dir_10832, mid5_10835)}; call(H6_10833, undefined, t6218, uint32_t(1)); })); })); Value g_10843 = element(t6222, 0.0); Value y_10844 = element(t6222, 1.0); Value out10_10845 = listed({made(SHAPE(86), {q2_10837, f491(Value(0.0), s2_10831, dir_10832, mid5_10835), ({ const Value t6223[] = {f491(Value(0.0), s2_10831, dir_10832, mid5_10835)}; call(y_10844, undefined, t6223, uint32_t(1)); }), Value(std::atan(num(g_10843)))})});
if (!truthy(r_10838)) {
return out10_10845;
}
Value Xp_10846 = f491(element(get(q2_10837, NM(452), SITE(4082)), 0.0), s2_10831, dir_10832, mid5_10835); Value hp_10847 = ({ const Value t6224[] = {Xp_10846}; call(y_10844, undefined, t6224, uint32_t(1)); }); Value w_10848 = ({ Value t6225 = get(r_10838, NM(4), SITE(4083)); f492(t6225, element(get(q2_10837, NM(452), SITE(4084)), 0.0)); }); Value Xw_10849 = f491(Value((num(({ Value t6226 = element(w_10848, 0.0); add(t6226, element(w_10848, 1.0)); })) / 2.0)), s2_10831, dir_10832, mid5_10835); const Value t6228 = listOf(f494(Xw_10849, ({ const Value t6227[] = {Xw_10849}; call(H6_10833, undefined, t6227, uint32_t(1)); }), Xp_10846, hp_10847)); Value g2_10850 = element(t6228, 0.0);
(void)({ const Value t6229 = out10_10845; ({ const Value t6230[] = {made(SHAPE(86), {r_10838, Xp_10846, hp_10847, Value(std::atan(num(g2_10850)))})}; invoke(t6229, NM(2), SITE(4085), t6230, uint32_t(1)); }); });
return out10_10845;
}
// function 26521
Value w567(const Call& c) { (void)c;   const Value kit5_11438 = c.fn->held_()[0]; const Value o_11408 = c.fn->held_()[1]; const Value Lh_11447 = c.fn->held_()[2];   
return f578(kit5_11438, get(o_11408, NM(678), SITE(5438)), Lh_11447, true, undefined);
}
// filler 32679
Value f879(Value K_13259, Value i_13260, Value me_13261, Value s2_13262, Value len2_13263, Value ahead3_13264) { Globals& G = *now_; if (missing(ahead3_13264)) ahead3_13264 = Value(false); 
if ((!truthy(me_13261) || (!equal(get(me_13261, NM(538), SITE(8976)), TX(696)) && !truthy(({ const bool t13815 = equal(get(me_13261, NM(538), SITE(8977)), TX(697)); !t13815 ? Value(t13815) : get(me_13261, NM(212), SITE(8978)); }))))) {
return null;
}
const Value t13816 = K_13259; needObject(t13816); Value c2_13265 = get(t13816, NM(154), SITE(8979)); double z_13266 = 17.35; const Value t13818 = listOf(({ const Value t13817[] = {len2_13263}; call(G.capOf_1258, undefined, t13817, uint32_t(1)); })); Value x_13267 = element(t13818, 0.0); Value near13_13268 = element(t13818, 1.0); double px3_13269 = ({ Value t13820 = ({ const Value t13819[] = {i_13260, get(me_13261, NM(914), SITE(8980))}; call(G.dockAt_780, undefined, t13819, uint32_t(2)); }); (num(t13820) - num(get(i_13260, NM(77), SITE(8981)))); });
return listed({Value(z_13266), Value(function(w880, "", 0, {K_13259, Value(z_13266), i_13260, s2_13262, x_13267, Value(px3_13269), ahead3_13264, near13_13268, c2_13265, me_13261}, 2))});
}
// function 32874
Value w921(const Call& c) { (void)c;   const Value css12_13428 = c.fn->held_()[0]; const Value n3_13434 = c.fn->held_()[1];  Value t14165 = c[0]; if (t14165.undef()) t14165 = Value(1.0); Value a2_13435 = t14165; 
return ({ const Value t14166[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.16 + (0.74 * num(n3_13434))) * num(a2_13435)))}; call(css12_13428, undefined, t14166, uint32_t(2)); });
}
// function 33608
static Sleeper g1001(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13698 = c[0]; 
Value o_13699 = ({ const Value t15357 = S37_13698; ({ const Value t15358[] = {TX(804), TX(12)}; invoke(t15357, NM(947), SITE(9879), t15358, uint32_t(2)); }); }); Value h4_13700 = ({ const Value t15359 = S37_13698; ({ const Value t15360[] = {TX(1033), o_13699, made(SHAPE(222), {({ const Value t15361 = S37_13698; ({ const Value t15362[] = {TX(1034), TX(1035), TX(1036)}; invoke(t15361, NM(946), SITE(9880), t15362, uint32_t(3)); }); }), TX(1037)})}; invoke(t15359, NM(948), SITE(9881), t15360, uint32_t(3)); }); });
(void)({ const double t15363 = (-1.6); set(h4_13700, NM(965), Value(t15363), SITE(9882)); t15363; });
(void)(co_await Each{({ const Value t15364 = o_13699; ({ const Value t15365[] = {add(get(S37_13698, NM(7), SITE(9883)), Value(1.8)), get(S37_13698, NM(133), SITE(9884)), made(SHAPE(207), {Value(1.0)})}; invoke(t15364, NM(945), SITE(9885), t15365, uint32_t(3)); }); })});
(void)({ const double t15366 = (-1.0); set(o_13699, NM(139), Value(t15366), SITE(9886)); t15366; });
Value b_13701 = ({ const Value t15367 = S37_13698; ({ const Value t15368[] = {TX(1038), add(get(S37_13698, NM(7), SITE(9887)), Value(0.9)), Value((num(get(S37_13698, NM(133), SITE(9888))) - 0.05))}; invoke(t15367, NM(954), SITE(9889), t15368, uint32_t(3)); }); });
(void)({ const Value t15369 = S37_13698; ({ const Value t15370[] = {TX(1039), Value((-22.0)), b_13701}; invoke(t15369, NM(930), SITE(9890), t15370, uint32_t(3)); }); });
(void)({ const bool t15371 = true; set(h4_13700, NM(950), Value(t15371), SITE(9891)); t15371; });
(void)(co_await Each{({ const Value t15372 = h4_13700; ({ const Value t15373[] = {Value((num(get(S37_13698, NM(7), SITE(9892))) - 0.35)), Value((num(get(S37_13698, NM(133), SITE(9893))) - 0.08)), made(SHAPE(207), {Value(0.7)})}; invoke(t15372, NM(945), SITE(9894), t15373, uint32_t(3)); }); })});
(void)({ const double t15374 = 1.0; set(h4_13700, NM(139), Value(t15374), SITE(9895)); t15374; });
(void)({ const double t15375 = 1.0; set(h4_13700, NM(790), Value(t15375), SITE(9896)); t15375; });
(void)(co_await Each{({ const Value t15376 = o_13699; ({ const Value t15377[] = {TX(807), ({ const Value t15378 = S37_13698; ({ const Value t15379[] = {Value(8.0), Value(14.0)}; invoke(t15378, NM(140), SITE(9897), t15379, uint32_t(2)); }); })}; invoke(t15376, NM(949), SITE(9898), t15377, uint32_t(2)); }); })});
if (truthy(({ const Value t15380 = S37_13698; ({ const Value t15381[] = {Value(0.6)}; invoke(t15380, NM(236), SITE(9899), t15381, uint32_t(1)); }); }))) {
(void)({ const Value t15382 = S37_13698; ({ const Value t15383[] = {TX(1033), Value((-14.0)), h4_13700}; invoke(t15382, NM(930), SITE(9900), t15383, uint32_t(3)); }); });
}
(void)({ const double t15384 = 0.0; set(h4_13700, NM(790), Value(t15384), SITE(9901)); t15384; });
if (truthy(({ const Value t15385 = S37_13698; ({ const Value t15386[] = {Value(0.5)}; invoke(t15385, NM(236), SITE(9902), t15386, uint32_t(1)); }); }))) {
{
Value p_13702 = ({ const Value t15387 = S37_13698; ({ const Value t15388[] = {TX(28), Value((num(get(h4_13700, NM(7), SITE(9903))) - 1.0)), get(S37_13698, NM(133), SITE(9904)), Value(160.0), made(SHAPE(223), {Value(2.2)})}; invoke(t15387, NM(960), SITE(9905), t15388, uint32_t(5)); }); });
(void)({ p_13702; undefined; });
(void)({ const Value t15389 = S37_13698; ({ const Value t15390[] = {TX(1040), Value((-26.0)), h4_13700}; invoke(t15389, NM(930), SITE(9906), t15390, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15391 = o_13699; ({ const Value t15392[] = {TX(837), Value(2.0)}; invoke(t15391, NM(949), SITE(9907), t15392, uint32_t(2)); }); })});
}
}
(void)({ const bool t15393 = true; set(b_13701, NM(955), Value(t15393), SITE(9908)); t15393; });
(void)({ const bool t15394 = false; set(h4_13700, NM(950), Value(t15394), SITE(9909)); t15394; });
(void)(co_await Each{({ const Value t15395 = o_13699; ({ const Value t15396[] = {Value(1.0), made(SHAPE(207), {Value(1.0)})}; invoke(t15395, NM(951), SITE(9910), t15396, uint32_t(2)); }); })});
co_return undefined;
}
Value w1001(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1001(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// panic 34453
static Sleeper g1137(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13986 = c[0]; Value t17155 = c[1]; if (t17155.undef()) t17155 = Value(2.0); Value n3_13987 = t17155; 
{ Box* i_13988 = box(Value(0.0));
for (bool t17156 = false;; t17156 = true) { if (t17156) { i_13988 = box(i_13988->v); (i_13988->v = Value((num(i_13988->v) + 1.0)));
 } if (!less(i_13988->v, n3_13987, 0)) break;
(void)({ const Value t17157 = S37_13986; ({ const Value t17158[] = {({ const Value t17159 = Value(function(w1138, "", 0, {S37_13986, Value(reinterpret_cast<uint64_t>(i_13988), 0)}, 0)); call(t17159, undefined, nullptr, uint32_t(0)); })}; invoke(t17157, NM(332), SITE(11115), t17158, uint32_t(1)); }); });
} }
co_return undefined;
}
Value w1137(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1137(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34454
static Sleeper g1138(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_13986 = c.fn->held_()[0]; Box* i_13988 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  
(void)(co_await Each{({ const Value t17160 = S37_13986; ({ const Value t17161[] = {Value((num(i_13988->v) * 0.5))}; invoke(t17160, NM(881), SITE(11116), t17161, uint32_t(1)); }); })});
Value a2_13989 = ({ const Value t17162 = S37_13986; ({ const Value t17163[] = {TX(727), TX(730), get(G.Z_1307, NM(136), SITE(11117))}; invoke(t17162, NM(947), SITE(11118), t17163, uint32_t(3)); }); });
(void)({ const Value t17165 = ({ const Value t17164 = TX(835); set(a2_13989, NM(138), t17164, SITE(11119)); t17164; }); set(a2_13989, NM(476), t17165, SITE(11120)); t17165; });
if (equal(i_13988->v, Value(0.0))) {
(void)({ const Value t17166 = S37_13986; ({ const Value t17167[] = {TX(1042), Value((-14.0)), a2_13989}; invoke(t17166, NM(930), SITE(11121), t17167, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t17168 = a2_13989; ({ const Value t17169[] = {({ Value t17175 = get(a2_13989, NM(7), SITE(11122)); add(t17175, Value(({ Value t17174 = ({ const Value t17170 = S37_13986; ({ const Value t17171[] = {Value((-1.0)), Value(1.0)}; invoke(t17170, NM(946), SITE(11123), t17171, uint32_t(2)); }); }); (num(t17174) * num(({ const Value t17172 = S37_13986; ({ const Value t17173[] = {Value(3.0), Value(5.0)}; invoke(t17172, NM(140), SITE(11124), t17173, uint32_t(2)); }); }))); }))); }), get(G.Z_1307, NM(136), SITE(11125)), made(SHAPE(241), {Value(true), Value(true)})}; invoke(t17168, NM(945), SITE(11126), t17169, uint32_t(3)); }); })});
(void)({ const double t17176 = 0.0; set(a2_13989, NM(476), Value(t17176), SITE(11127)); t17176; });
(void)(co_await Each{({ const Value t17177 = a2_13989; ({ const Value t17178[] = {TX(202), ({ const Value t17179 = S37_13986; ({ const Value t17180[] = {Value(5.0), Value(9.0)}; invoke(t17179, NM(140), SITE(11128), t17180, uint32_t(2)); }); })}; invoke(t17177, NM(949), SITE(11129), t17178, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17181 = a2_13989; ({ const Value t17182[] = {TX(780), Value(6.0), made(SHAPE(118), {TX(63)})}; invoke(t17181, NM(949), SITE(11130), t17182, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17183 = a2_13989; invoke(t17183, NM(951), SITE(11131), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1138(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1138(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34578
Value w1162(const Call& c) { (void)c;     Value b_14031 = c[0]; 
return ({ const Value t17520 = b_14031; ({ const Value t17521[] = {Value(1.0)}; invoke(t17520, NM(951), SITE(11324), t17521, uint32_t(1)); }); });
}
// function 34580
static Sleeper g1164(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14033 = c[0]; 
Value a2_14034 = ({ const Value t17522 = S37_14033; ({ const Value t17523[] = {TX(765), TX(12)}; invoke(t17522, NM(947), SITE(11326), t17523, uint32_t(2)); }); }); Value k_14035 = ({ const Value t17524 = S37_14033; ({ const Value t17525[] = {TX(1176), TX(12)}; invoke(t17524, NM(947), SITE(11327), t17525, uint32_t(2)); }); }); Value m3_14036 = ({ const Value t17526 = S37_14033; ({ const Value t17527[] = {({ const Value t17528 = S37_14033; ({ const Value t17529[] = {TX(715), TX(943)}; invoke(t17528, NM(946), SITE(11328), t17529, uint32_t(2)); }); }), TX(12)}; invoke(t17526, NM(947), SITE(11329), t17527, uint32_t(2)); }); });
(void)({ const Value t17530 = m3_14036; const Value t17532 = get(t17530, NM(7), SITE(11330)); const double t17533 = (num(t17532) - 1.4); set(t17530, NM(7), Value(t17533), SITE(11331)); t17533; });
(void)(co_await Each{({ const Value t17534 = S37_14033; ({ const Value t17535[] = {({ const Value t17536 = a2_14034; ({ const Value t17537[] = {Value((num(get(S37_14033, NM(7), SITE(11332))) - 0.8)), get(S37_14033, NM(133), SITE(11333))}; invoke(t17536, NM(945), SITE(11334), t17537, uint32_t(2)); }); }), ({ const Value t17538 = k_14035; ({ const Value t17539[] = {add(get(S37_14033, NM(7), SITE(11335)), Value(0.7)), get(S37_14033, NM(133), SITE(11336))}; invoke(t17538, NM(945), SITE(11337), t17539, uint32_t(2)); }); }), ({ const Value t17540 = m3_14036; ({ const Value t17541[] = {Value((num(get(S37_14033, NM(7), SITE(11338))) - 2.0)), get(S37_14033, NM(133), SITE(11339))}; invoke(t17540, NM(945), SITE(11340), t17541, uint32_t(2)); }); })}; invoke(t17534, NM(285), SITE(11341), t17535, uint32_t(3)); }); })});
(void)({ const double t17542 = 1.0; set(a2_14034, NM(139), Value(t17542), SITE(11342)); t17542; });
Value b_14037 = ({ const Value t17543 = S37_14033; ({ const Value t17544[] = {TX(1177), get(a2_14034, NM(7), SITE(11343)), Value((num(get(S37_14033, NM(133), SITE(11344))) - 0.1)), made(SHAPE(257), {Value(3.0), Value(1.0)})}; invoke(t17543, NM(954), SITE(11345), t17544, uint32_t(4)); }); });
(void)({ const Value t17545 = S37_14033; ({ const Value t17546[] = {({ const Value t17547 = m3_14036; ({ const Value t17548[] = {TX(63), Value(14.0), made(SHAPE(118), {TX(63)})}; invoke(t17547, NM(949), SITE(11346), t17548, uint32_t(3)); }); })}; invoke(t17545, NM(332), SITE(11347), t17546, uint32_t(1)); }); });
(void)({ const Value t17549 = S37_14033; ({ const Value t17550[] = {({ const Value t17551 = a2_14034; ({ const Value t17552[] = {TX(976), Value(14.0)}; invoke(t17551, NM(949), SITE(11348), t17552, uint32_t(2)); }); })}; invoke(t17549, NM(332), SITE(11349), t17550, uint32_t(1)); }); });
{ double i_14038 = 0.0;
for (; (i_14038 < 5.0); (i_14038 = (i_14038 + 1.0))) {
{
(void)(co_await Each{({ const Value t17554 = k_14035; ({ const Value t17555[] = {({ Value t17558 = get(S37_14033, NM(7), SITE(11350)); add(t17558, ({ const Value t17556 = S37_14033; ({ const Value t17557[] = {Value(0.2), Value(2.2)}; invoke(t17556, NM(140), SITE(11351), t17557, uint32_t(2)); }); })); }), get(S37_14033, NM(133), SITE(11352)), made(SHAPE(218), {Value(true)})}; invoke(t17554, NM(945), SITE(11353), t17555, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17559 = k_14035; ({ const Value t17560[] = {TX(1006), ({ const Value t17561 = S37_14033; ({ const Value t17562[] = {Value(1.2), Value(2.2)}; invoke(t17561, NM(140), SITE(11354), t17562, uint32_t(2)); }); })}; invoke(t17559, NM(949), SITE(11355), t17560, uint32_t(2)); }); })});
if (truthy(({ const Value t17563 = S37_14033; ({ const Value t17564[] = {Value(0.5)}; invoke(t17563, NM(236), SITE(11356), t17564, uint32_t(1)); }); }))) {
(void)({ const Value t17565 = S37_14033; ({ const Value t17566[] = {TX(1014), Value((-18.0)), k_14035}; invoke(t17565, NM(930), SITE(11357), t17566, uint32_t(3)); }); });
}
}
} }
(void)({ const bool t17567 = true; set(b_14037, NM(955), Value(t17567), SITE(11358)); t17567; });
(void)(co_await Each{({ const Value t17568 = S37_14033; ({ const Value t17569[] = {({ const Value t17570 = a2_14034; ({ const Value t17571[] = {Value(1.0)}; invoke(t17570, NM(951), SITE(11359), t17571, uint32_t(1)); }); }), ({ const Value t17572 = k_14035; ({ const Value t17573[] = {Value(1.0)}; invoke(t17572, NM(951), SITE(11360), t17573, uint32_t(1)); }); }), ({ const Value t17574 = m3_14036; ({ const Value t17575[] = {Value(1.0)}; invoke(t17574, NM(951), SITE(11361), t17575, uint32_t(1)); }); })}; invoke(t17568, NM(285), SITE(11362), t17569, uint32_t(3)); }); })});
co_return undefined;
}
Value w1164(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1164(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36332
Value w1354(const Call& c) { (void)c;     Value a2_14519 = c[0]; 
(void)({ const double t21138 = 0.0; set(a2_14519, NM(476), Value(t21138), SITE(13784)); t21138; });
(void)({ const Value t21139 = TX(65); set(a2_14519, NM(138), t21139, SITE(13785)); t21139; });
return undefined;
}
// function 36384
static Sleeper g1362(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_14528 = c.fn->held_()[0]; const Value k_14529 = c.fn->held_()[1]; const Value l_14532 = c.fn->held_()[2];  
{ double i_14535 = 0.0;
for (; (i_14535 < 4.0); (i_14535 = (i_14535 + 1.0))) {
{
(void)(co_await Each{({ const Value t21254 = S37_14528; ({ const Value t21255[] = {({ const Value t21256 = S37_14528; ({ const Value t21257[] = {Value(4.0), Value(8.0)}; invoke(t21256, NM(140), SITE(13859), t21257, uint32_t(2)); }); })}; invoke(t21254, NM(881), SITE(13860), t21255, uint32_t(1)); }); })});
(void)({ const Value t21258 = S37_14528; ({ const Value t21259[] = {k_14529, Value((-18.0)), ({ const Value t21260 = S37_14528; ({ const Value t21261[] = {l_14532}; invoke(t21260, NM(946), SITE(13861), t21261, uint32_t(1)); }); })}; invoke(t21258, NM(930), SITE(13862), t21259, uint32_t(3)); }); });
}
} }
co_return undefined;
}
Value w1362(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1362(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36390
static Sleeper g1364(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_14536 = c.fn->held_()[0]; const Value S37_14528 = c.fn->held_()[1]; const Value i_14537 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t21263 = a2_14536; ({ const Value t21264[] = {Value(({ Value t21265 = add(get(S37_14528, NM(7), SITE(13863)), Value(3.0)); (num(t21265) - (num(i_14537) * 0.8)); })), get(a2_14536, NM(133), SITE(13864)), made(SHAPE(207), {Value(0.8)})}; invoke(t21263, NM(945), SITE(13865), t21264, uint32_t(3)); }); })});
(void)({ const double t21266 = 1.0; set(a2_14536, NM(790), Value(t21266), SITE(13866)); t21266; });
(void)(co_await Each{({ const Value t21267 = S37_14528; ({ const Value t21268[] = {({ const Value t21269 = S37_14528; ({ const Value t21270[] = {Value(12.0), Value(20.0)}; invoke(t21269, NM(140), SITE(13867), t21270, uint32_t(2)); }); })}; invoke(t21267, NM(881), SITE(13868), t21268, uint32_t(1)); }); })});
(void)({ const double t21271 = 0.0; set(a2_14536, NM(790), Value(t21271), SITE(13869)); t21271; });
(void)(co_await Each{({ const Value t21272 = a2_14536; ({ const Value t21273[] = {Value(1.0), made(SHAPE(207), {Value(0.8)})}; invoke(t21272, NM(951), SITE(13870), t21273, uint32_t(2)); }); })});
co_return undefined;
}
Value w1364(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1364(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36612
static Sleeper g1380(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14622 = c[0]; 
Value a2_14623 = ({ const Value t21705 = S37_14622; ({ const Value t21706[] = {TX(727), ({ const Value t21707 = S37_14622; ({ const Value t21708[] = {TX(12), TX(9)}; invoke(t21707, NM(946), SITE(14145), t21708, uint32_t(2)); }); })}; invoke(t21705, NM(947), SITE(14146), t21706, uint32_t(2)); }); });
(void)({ const Value t21709 = ({ 0.0; undefined; }); set(a2_14623, NM(57), t21709, SITE(14147)); t21709; });
(void)(co_await Each{({ const Value t21710 = a2_14623; ({ const Value t21711[] = {({ Value t21714 = get(G.WC_1262, NM(886), SITE(14148)); add(t21714, Value((num(({ const Value t21712 = S37_14622; ({ const Value t21713[] = {Value((-1.0)), Value(1.0)}; invoke(t21712, NM(946), SITE(14149), t21713, uint32_t(2)); }); })) * 2.0))); }), Value(24.2), G.slow2_1301}; invoke(t21710, NM(945), SITE(14150), t21711, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21715[] = {S37_14622, a2_14623}; call(G.toilet_6425, undefined, t21715, uint32_t(2)); })});
if (truthy(({ const Value t21716 = S37_14622; ({ const Value t21717[] = {Value(0.4)}; invoke(t21716, NM(236), SITE(14151), t21717, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t21718 = a2_14623; ({ const Value t21719[] = {TX(775), Value(3.0)}; invoke(t21718, NM(949), SITE(14152), t21719, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t21720 = a2_14623; ({ const Value t21721[] = {Value(0.0), G.slow2_1301}; invoke(t21720, NM(951), SITE(14153), t21721, uint32_t(2)); }); })});
co_return undefined;
}
Value w1380(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1380(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36691
Value w1394(const Call& c) { Globals& G = *now_; (void)c;     Value a2_14648 = c[0]; 
return ({ const Value t21944 = a2_14648; ({ const Value t21945[] = {Value(0.0), G.slow2_1301}; invoke(t21944, NM(951), SITE(14278), t21945, uint32_t(2)); }); });
}
// sniff 36897
static Sleeper g1417(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14711 = c[0]; Value d_14712 = c[1]; Value t22326 = c[2]; if (t22326.undef()) t22326 = Value(2.0); Value n3_14713 = t22326; 
(void)({ const bool t22327 = true; set(d_14712, NM(950), Value(t22327), SITE(14535)); t22327; });
{ double i_14714 = 0.0;
for (; less(Value(i_14714), n3_14713, 0); (i_14714 = (i_14714 + 1.0))) {
{
(void)(co_await Each{({ const Value t22329 = d_14712; ({ const Value t22330[] = {({ Value t22333 = get(d_14712, NM(7), SITE(14536)); add(t22333, ({ const Value t22331 = S37_14711; ({ const Value t22332[] = {Value((-0.9)), Value(0.9)}; invoke(t22331, NM(140), SITE(14537), t22332, uint32_t(2)); }); })); }), ({ Value t22336 = get(d_14712, NM(133), SITE(14538)); add(t22336, ({ const Value t22334 = S37_14711; ({ const Value t22335[] = {Value((-0.2)), Value(0.2)}; invoke(t22334, NM(140), SITE(14539), t22335, uint32_t(2)); }); })); }), made(SHAPE(207), {Value(0.7)})}; invoke(t22329, NM(945), SITE(14540), t22330, uint32_t(3)); }); })});
(void)({ const double t22337 = 1.0; set(d_14712, NM(790), Value(t22337), SITE(14541)); t22337; });
(void)(co_await Each{({ const Value t22338 = S37_14711; ({ const Value t22339[] = {({ const Value t22340 = S37_14711; ({ const Value t22341[] = {Value(0.8), Value(2.2)}; invoke(t22340, NM(140), SITE(14542), t22341, uint32_t(2)); }); })}; invoke(t22338, NM(881), SITE(14543), t22339, uint32_t(1)); }); })});
(void)({ const double t22342 = 0.0; set(d_14712, NM(790), Value(t22342), SITE(14544)); t22342; });
}
} }
co_return undefined;
}
Value w1417(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1417(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// bought 37058
static Sleeper g1430(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14765 = c[0]; Value a2_14766 = c[1]; Value car3_14767 = c[2]; 
Value k_14768 = ({ const Value t22581 = S37_14765; ({ const Value t22582[] = {TX(664), TX(1344), TX(364), TX(1168), TX(61), TX(226), TX(664), TX(736), TX(1345)}; invoke(t22581, NM(946), SITE(14710), t22582, uint32_t(9)); }); });
if (equal(k_14768, TX(1344))) {
{
const Value t22584 = listOf(({ const Value t22583[] = {S37_14765}; call(G.snack_1315, undefined, t22583, uint32_t(1)); })); Value has9_14769 = element(t22584, 0.0); Value pose3_14770 = element(t22584, 1.0);
(void)({ const Value t22585 = has9_14769; set(a2_14766, NM(57), t22585, SITE(14711)); t22585; });
(void)({ const Value t22588 = ({ const Value t22586 = S37_14765; ({ const Value t22587[] = {TX(394), TX(472), TX(900), TX(450)}; invoke(t22586, NM(946), SITE(14712), t22587, uint32_t(4)); }); }); set(a2_14766, NM(165), t22588, SITE(14713)); t22588; });
if (truthy(({ const Value t22589 = S37_14765; ({ const Value t22590[] = {Value(0.6)}; invoke(t22589, NM(236), SITE(14714), t22590, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t22591 = a2_14766; ({ const Value t22592[] = {pose3_14770, ({ const Value t22593 = S37_14765; ({ const Value t22594[] = {Value(5.0), Value(14.0)}; invoke(t22593, NM(140), SITE(14715), t22594, uint32_t(2)); }); })}; invoke(t22591, NM(949), SITE(14716), t22592, uint32_t(2)); }); })});
}
}
} else {
if (equal(k_14768, TX(664))) {
{
(void)({ const Value t22595 = TX(664); set(a2_14766, NM(57), t22595, SITE(14717)); t22595; });
(void)(co_await Each{({ const Value t22596 = a2_14766; ({ const Value t22597[] = {TX(717), ({ const Value t22598 = S37_14765; ({ const Value t22599[] = {Value(4.0), Value(12.0)}; invoke(t22598, NM(140), SITE(14718), t22599, uint32_t(2)); }); })}; invoke(t22596, NM(949), SITE(14719), t22597, uint32_t(2)); }); })});
if (truthy(({ const Value t22600 = S37_14765; ({ const Value t22601[] = {Value(0.12)}; invoke(t22600, NM(236), SITE(14720), t22601, uint32_t(1)); }); }))) {
{
(void)({ const Value t22602 = S37_14765; ({ const Value t22603[] = {TX(1042), Value((-24.0)), a2_14766}; invoke(t22602, NM(930), SITE(14721), t22603, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22604 = a2_14766; ({ const Value t22605[] = {TX(729), Value(2.4)}; invoke(t22604, NM(949), SITE(14722), t22605, uint32_t(2)); }); })});
(void)({ const Value t22606 = S37_14765; ({ const Value t22607[] = {TX(1051), add(get(a2_14766, NM(7), SITE(14723)), Value(0.2)), get(a2_14766, NM(133), SITE(14724)), Value(60.0), made(SHAPE(223), {Value(0.2)})}; invoke(t22606, NM(960), SITE(14725), t22607, uint32_t(5)); }); });
(void)({ const Value t22608 = ({ 0.0; undefined; }); set(a2_14766, NM(57), t22608, SITE(14726)); t22608; });
}
}
}
} else {
if (equal(k_14768, TX(364))) {
(void)({ const double t22609 = 1.0; set(a2_14766, NM(161), Value(t22609), SITE(14727)); t22609; });
} else {
if (equal(k_14768, TX(1168))) {
{
(void)({ const Value t22610 = TX(1168); set(a2_14766, NM(57), t22610, SITE(14728)); t22610; });
}
} else {
if (equal(k_14768, TX(61))) {
(void)({ const Value t22611 = TX(859); set(a2_14766, NM(57), t22611, SITE(14729)); t22611; });
} else {
if (equal(k_14768, TX(736))) {
{
(void)({ const Value t22612 = TX(736); set(a2_14766, NM(57), t22612, SITE(14730)); t22612; });
(void)(co_await Each{({ const Value t22613 = a2_14766; ({ const Value t22614[] = {TX(982), ({ const Value t22615 = S37_14765; ({ const Value t22616[] = {Value(3.0), Value(7.0)}; invoke(t22615, NM(140), SITE(14731), t22616, uint32_t(2)); }); })}; invoke(t22613, NM(949), SITE(14732), t22614, uint32_t(2)); }); })});
}
} else {
if (truthy(({ const bool t22619 = equal(k_14768, TX(1345)); !t22619 ? Value(t22619) : ({ const Value t22617 = S37_14765; ({ const Value t22618[] = {Value(0.4)}; invoke(t22617, NM(236), SITE(14733), t22618, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t22620 = TX(1345); set(a2_14766, NM(57), t22620, SITE(14734)); t22620; });
}
}
}
}
}
}
}
}
(void)(co_await Each{({ const Value t22621 = a2_14766; ({ const Value t22622[] = {add(get(car3_14767, NM(7), SITE(14735)), Value(0.3)), get(car3_14767, NM(109), SITE(14736)), made(SHAPE(214), {Value(false)})}; invoke(t22621, NM(945), SITE(14737), t22622, uint32_t(3)); }); })});
(void)({ const Value t22623 = ({ 0.0; undefined; }); set(a2_14766, NM(57), t22623, SITE(14738)); t22623; });
(void)({ const double t22624 = 0.0; set(a2_14766, NM(161), Value(t22624), SITE(14739)); t22624; });
co_return undefined;
}
Value w1430(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1430(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38713
Value w1514(const Call& c) { Globals& G = *now_; (void)c;   const Value x2_15020 = c.fn->held_()[0];  Value t_15022 = c[0]; 
return Value(less(({ const Value t23968[] = {Value((num(x2_15020) - num(t_15022)))}; call(G.abs6_1326, undefined, t23968, uint32_t(1)); }), Value(1.6), 0));
}
// function 42129
Value w1575(const Call& c) { (void)c;   const Value f3_15472 = c.fn->held_()[0]; const Value x_15473 = c.fn->held_()[1]; const Value y_15474 = c.fn->held_()[2];  Value q2_15476 = c[0]; 
return Value(((((({ Value t25173 = get(q2_15476, NM(158), SITE(16730)); (num(t25173) * num(get(f3_15472, NM(158), SITE(16731)))); }) > 0.0) && ({ Value t25174 = get(q2_15476, NM(1055), SITE(16732)); equal(t25174, get(f3_15472, NM(1055), SITE(16733))); })) && (std::fabs((num(element(({ Value t25175 = get(q2_15476, NM(186), SITE(16734)); element(t25175, (num(lengthOf(get(q2_15476, NM(186), SITE(16735)), SITE(16736))) - 1.0)); }), 0.0)) - num(x_15473))) < 26.0)) && (std::fabs((num(element(({ Value t25176 = get(q2_15476, NM(186), SITE(16737)); element(t25176, (num(lengthOf(get(q2_15476, NM(186), SITE(16738)), SITE(16739))) - 1.0)); }), 1.0)) - num(y_15474))) < 5.0)));
}
// go4 46236
Value w1626(const Call& c) { (void)c;   Box* open11_15976 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p_15969 = c.fn->held_()[1];  Value x_16027 = c[0]; Value y_16028 = c[1]; 
if (truthy(open11_15976->v)) {
(void)({ const Value t26168 = p_15969; ({ const Value t26169[] = {x_16027, y_16028}; invoke(t26168, NM(180), SITE(17296), t26169, uint32_t(2)); }); });
} else {
{
(void)({ const Value t26170 = p_15969; ({ const Value t26171[] = {x_16027, y_16028}; invoke(t26170, NM(181), SITE(17297), t26171, uint32_t(2)); }); });
(void)(open11_15976->v = Value(true));
}
}
return undefined;
}
// windows 46323
Value f1633(Value p_16071, Value q2_16072, Value spec2_16073, Value bare6_16074) { Globals& G = *now_; 
const Value t26239 = listOf(({ const Value t26237 = spec2_16073; ({ const Value t26238[] = {TX(529)}; invoke(t26237, NM(20), SITE(17367), t26238, uint32_t(1)); }); })); Value a2_16075 = element(t26239, 0.0); Value b_16076 = element(t26239, 1.0); const Value t26244 = listOf(({ const Value t26242 = ({ const Value t26240 = a2_16075; ({ const Value t26241[] = {TX(1441)}; invoke(t26240, NM(20), SITE(17368), t26241, uint32_t(1)); }); }); ({ const Value t26243[] = {Value(function(w1634, "", 1, {}, 2))}; invoke(t26242, NM(16), SITE(17369), t26243, uint32_t(1)); }); })); Value head6_16077 = element(t26244, 0.0); Value sp_16078 = tail(t26244, 1); const Value t26249 = listOf(({ const Value t26247 = ({ const Value t26245 = head6_16077; ({ const Value t26246[] = {regex(TX(1442), "")}; invoke(t26245, NM(20), SITE(17370), t26246, uint32_t(1)); }); }); ({ const Value t26248[] = {global(NM(1073), SITE(17371))}; invoke(t26247, NM(16), SITE(17372), t26248, uint32_t(1)); }); })); Value n3_16079 = element(t26249, 0.0); Value r0_16080 = element(t26249, 1.0); Value r12_16081 = element(t26249, 2.0); Value t26250 = element(t26249, 3.0); if (t26250.undef()) t26250 = Value(0.0); Value turn5_16082 = t26250; Value S37_16083 = ({ const Value t26251 = sp_16078; ({ const Value t26252[] = {Value(function(w1635, "", 1, {}, 2))}; invoke(t26251, NM(16), SITE(17373), t26252, uint32_t(1)); }); }); Value L3_16084 = Value(array());
{ double i_16100 = 0.0;
for (; less(Value(i_16100), n3_16079, 0); (i_16100 = (i_16100 + 1.0))) {
for (Walk t26254(S37_16083); t26254.next();) { Value s2_16101 = t26254.now();
(void)({ const Value t26255 = L3_16084; ({ const Value t26256[] = {({ Obj* t26257 = object(2); copyInto(t26257, s2_16101); t26257->put(NM(147), Value(({ double t26260 = (({ Value t26259 = ({ double t26258 = i_16100; add(Value(t26258), get(s2_16101, NM(53), SITE(17374))); }); (num(t26259) * G.TAU23_1470); }) / num(n3_16079)); (t26260 + ((num(turn5_16082) * G.TAU23_1470) / 360.0)); }))); Value{t26257}; })}; invoke(t26255, NM(2), SITE(17375), t26256, uint32_t(1)); }); });
}
} }


(void)({ const Value t26261 = L3_16084; ({ const Value t26262[] = {Value(function(w1640, "", 2, {L3_16084, r12_16081, p_16071, q2_16072, r0_16080}, 2))}; invoke(t26261, NM(21), SITE(17376), t26262, uint32_t(1)); }); });
if (truthy(bare6_16074)) {
return undefined;
}
(void)({ const Value t26263 = p_16071; ({ const Value t26264[] = {Value(0.11), Value(0.0)}; invoke(t26263, NM(181), SITE(17377), t26264, uint32_t(2)); }); });
(void)({ const Value t26265 = p_16071; ({ const Value t26266[] = {Value(0.0), Value(0.0), Value(0.11), Value(0.0), Value(G.TAU23_1470)}; invoke(t26265, NM(190), SITE(17378), t26266, uint32_t(5)); }); });
Value o_16089 = ({ const Value t26273 = ({ const Value t26271 = ({ const Value t26269 = ({ const Value t26268 = ({ const Value t26267 = b_16076; truthy(t26267) ? t26267 : TX(2); }); invoke(t26268, NM(1086), SITE(17379), nullptr, uint32_t(0)); }); ({ const Value t26270[] = {regex(TX(1442), "")}; invoke(t26269, NM(20), SITE(17380), t26270, uint32_t(1)); }); }); ({ const Value t26272[] = {global(NM(519), SITE(17381))}; invoke(t26271, NM(52), SITE(17382), t26272, uint32_t(1)); }); }); ({ const Value t26274[] = {global(NM(1073), SITE(17383))}; invoke(t26273, NM(16), SITE(17384), t26274, uint32_t(1)); }); });
{ double i_16152 = 0.0;
for (; ({ double t26276 = i_16152; less(Value(t26276), lengthOf(o_16089, SITE(17385)), 0); }); (void)(i_16152 = (i_16152 + 3.0))) {
{ double j_16153 = 0.0;
for (; ({ double t26278 = j_16153; less(Value(t26278), element(o_16089, i_16152), 0); }); (j_16153 = (j_16153 + 1.0))) {
{
double t_16154 = ({ double t26281 = ({ double t26280 = ({ double t26279 = (j_16153 + 0.5); (t26279 * G.TAU23_1470); }); (t26280 / num(element(o_16089, i_16152))); }); (t26281 + ((num(turn5_16082) * G.TAU23_1470) / 360.0)); }); double x_16155 = (num(element(o_16089, (i_16152 + 1.0))) * std::cos(t_16154)); double y_16156 = (num(element(o_16089, (i_16152 + 1.0))) * std::sin(t_16154));
(void)({ const Value t26282 = p_16071; ({ const Value t26283[] = {add(Value(x_16155), element(o_16089, (i_16152 + 2.0))), Value(y_16156)}; invoke(t26282, NM(181), SITE(17386), t26283, uint32_t(2)); }); });
(void)({ const Value t26284 = p_16071; ({ const Value t26285[] = {Value(x_16155), Value(y_16156), element(o_16089, (i_16152 + 2.0)), Value(0.0), Value(G.TAU23_1470)}; invoke(t26284, NM(190), SITE(17387), t26285, uint32_t(5)); }); });
}
} }
} }
return undefined;
}
// pen7 46838
Value f1687(Value w_16440, Value al_16441, double u_16396, Value ctx_16370, Value base10_16398) { if (missing(al_16441)) al_16441 = Value(1.0); 
(void)({ const double t27061 = (num(w_16440) / u_16396); set(ctx_16370, NM(177), Value(t27061), SITE(17958)); t27061; });
(void)({ const double t27062 = (num(base10_16398) * num(al_16441)); set(ctx_16370, NM(45), Value(t27062), SITE(17959)); t27062; });
return undefined;
}
// function 47554
Value w1730(const Call& c) { (void)c;   const Value A3_16668 = c.fn->held_()[0]; const Value B13_16669 = c.fn->held_()[1]; const Value base10_16398 = c.fn->held_()[2]; const Value ctx_16370 = c.fn->held_()[3]; const Value line8_16657 = c.fn->held_()[4]; const Value tone3_16388 = c.fn->held_()[5]; const double u_16396 = num(c.fn->held_()[6]);   
(void)f1726(A3_16668, B13_16669, ctx_16370);
(void)({ const Value t28027 = base10_16398; set(ctx_16370, NM(45), t28027, SITE(18685)); t28027; });
(void)({ const Value t28028 = f1727(listed({TX(1605), TX(1606), TX(1607), TX(1608)}), A3_16668, ctx_16370, tone3_16388); set(ctx_16370, NM(25), t28028, SITE(18686)); t28028; });
(void)({ const Value t28029 = ctx_16370; ({ const Value t28030[] = {TX(230)}; invoke(t28029, NM(176), SITE(18687), t28030, uint32_t(1)); }); });
(void)f1687(Value(0.6), Value(0.8), u_16396, ctx_16370, base10_16398);
(void)({ const Value t28031 = line8_16657; set(ctx_16370, NM(173), t28031, SITE(18688)); t28031; });
(void)({ const Value t28032 = ctx_16370; invoke(t28032, NM(178), SITE(18689), nullptr, uint32_t(0)); });
return undefined;
}
// function 54728
Value w1881(const Call& c) { (void)c;   const Value c2_18181 = c.fn->held_()[0];  Value p_18280 = c[0]; Value x_18281 = c[1]; Value y_18282 = c[2]; Value k_18283 = c[3]; 
if (equal(get(p_18280, NM(158), SITE(20290)), TX(1794))) {
(void)f1879(p_18280, x_18281, y_18282, k_18283, (0.05 * num(k_18283)), 1.0, c2_18181);
}
return undefined;
}
// dashes 55275
Value f1931(Value z_18616, Value k_18617, double a2_18618, Value on13_18619, double w_18620, double lag_18621, Value kinds4_18571, Value parts4_18567, Value smear_18548, Value v_18550, Value c2_18539, Value at15_18564, Value X02_18553, Value dX_18555, Value M7_18552, Value bare6_18565, Value world_18542, Value PX_18540, Value PY_18541, Value H6_18557, Value css12_18543, Value A_3_18566, Value Q5_18551, Value mixc17_18544, Value WHITE34_18546, Value L3_18545, Value BLACK22_18547, Value white2_18562) { Globals& G = *now_; if (missing(w_18620)) w_18620 = 1.0; if (missing(lag_18621)) lag_18621 = 0.0; 
for (Walk t31669(kinds4_18571); t31669.next();) { Value kind3_18622 = t31669.now();
for (Walk t31670(parts4_18567); t31670.next();) { Value u_18623 = t31670.now();
{
if (truthy(({ const bool t31672 = equal(get(get(u_18623, NM(158), SITE(20713)), NM(56), SITE(20714)), TX(28)); t31672 ? Value(t31672) : ({ const double t31671 = lag_18621; !truthy(t31671) ? Value(t31671) : Value(!equal(get(get(u_18623, NM(158), SITE(20715)), NM(56), SITE(20716)), TX(32))); }); }))) {
continue;
}
const Value t31673 = listOf(((w_18620 == 1.0) ? get(kind3_18622, NM(580), SITE(20717)) : get(kind3_18622, NM(537), SITE(20718)))); Value on__18624 = element(t31673, 0.0); Value off__18625 = element(t31673, 1.0); Value per_18626 = add(on__18624, off__18625); double soft9_18627 = (num(smear_18548) * 0.8); double thin2_18628 = ({ double t31675 = (num(on__18624) / num(add(on__18624, Value((soft9_18627 * 1.4))))); (t31675 * (1.0 - (0.45 * num(({ const Value t31674[] = {Value((num(v_18550) / 95.0))}; call(G.clamp11_1797, undefined, t31674, uint32_t(1)); }))))); }); Value l_18629 = ({ double t31676 = (num(get(u_18623, NM(120), SITE(20719))) - num(on__18624)); f1928(w_18620, Value(t31676), add(get(u_18623, NM(121), SITE(20720)), on__18624), smear_18548, A_3_18566); });
bool any2_18630 = false;
(void)({ const Value t31677 = c2_18539; invoke(t31677, NM(174), SITE(20721), nullptr, uint32_t(0)); });
{ double j_18631 = std::floor((num(get(u_18623, NM(120), SITE(20722))) / num(per_18626)));
for (; ({ double t31679 = (j_18631 * num(per_18626)); less(Value(t31679), get(u_18623, NM(121), SITE(20723)), 0); }); (j_18631 = (j_18631 + 1.0))) {
{
Value X_18632 = add(Value((j_18631 * num(per_18626))), (truthy(lag_18621) ? on__18624 : Value(0.0))); Value mid__18633 = add(X_18632, Value((num(on__18624) / 2.0)));
if ((less(mid__18633, get(u_18623, NM(120), SITE(20724)), 0) || less(mid__18633, get(u_18623, NM(121), SITE(20725)), 3))) {
continue;
}
Value A3_18634 = f1926(mid__18633, Q5_18551, X02_18553, dX_18555, M7_18552); Value i_18635 = ({ const Value t31680[] = {Value(Jround(((num(mid__18633) - num(X02_18553)) / num(dX_18555)))), Value(0.0), M7_18552}; call(G.clamp11_1797, undefined, t31680, uint32_t(3)); });
if (truthy(({ const Value t31683 = ({ const Value t31681 = element(bare6_18565, i_18635); truthy(t31681) ? t31681 : Value((less(lengthOf(kinds4_18571, SITE(20726)), Value(1.0), 1) && !equal(f519(world_18542, mid__18633), kind3_18622))); }); truthy(t31683) ? t31683 : Value(!truthy(({ const Value t31682[] = {A3_18634, i_18635}; call(on13_18619, undefined, t31682, uint32_t(2)); }))); }))) {
continue;
}
Value Z6_18636 = ({ const Value t31684[] = {A3_18634}; call(z_18616, undefined, t31684, uint32_t(1)); });
double from3_18637 = (num(X_18632) - soft9_18627);
for (Walk t31685(({ Arr* t31687 = array(2); spread(t31687, l_18629); t31687->push(listed({add(add(X_18632, on__18624), Value(soft9_18627)), Value(1000000000000.0)})); Value{t31687}; })); t31685.next();) { const Value t31686 = listOf(t31685.now()); Value g0_18638 = element(t31686, 0.0); Value g1_18639 = element(t31686, 1.0);
{
if ((less(g1_18639, Value(from3_18637), 2) || less(g0_18638, add(add(X_18632, on__18624), Value(soft9_18627)), 1))) {
continue;
}
if (less(g0_18638, Value((from3_18637 + 0.1)), 1)) {
{
(void)({ const Value t31688 = c2_18539; ({ const Value t31689[] = {({ const Value t31690[] = {Value(from3_18637), Z6_18636}; call(PX_18540, undefined, t31690, uint32_t(2)); }), ({ const Value t31691[] = {({ const Value t31692[] = {Value(from3_18637)}; call(H6_18557, undefined, t31692, uint32_t(1)); }), Z6_18636}; call(PY_18541, undefined, t31691, uint32_t(2)); })}; invoke(t31688, NM(181), SITE(20727), t31689, uint32_t(2)); }); });
(void)({ const Value t31693 = c2_18539; ({ const Value t31694[] = {({ const Value t31695[] = {g0_18638, Z6_18636}; call(PX_18540, undefined, t31695, uint32_t(2)); }), ({ const Value t31696[] = {({ const Value t31697[] = {g0_18638}; call(H6_18557, undefined, t31697, uint32_t(1)); }), Z6_18636}; call(PY_18541, undefined, t31696, uint32_t(2)); })}; invoke(t31693, NM(180), SITE(20728), t31694, uint32_t(2)); }); });
(void)(any2_18630 = true);
}
}
(void)(from3_18637 = Jmax(from3_18637, num(g1_18639)));
}
}
}
} }
if (!any2_18630) {
continue;
}
(void)({ const Value t31699 = ({ const Value t31698[] = {f1925(k_18617, mixc17_18544, WHITE34_18546, L3_18545, BLACK22_18547, white2_18562), Value(((a2_18618 * thin2_18628) * f1927(get(get(u_18623, NM(158), SITE(20729)), NM(282), SITE(20730)))))}; call(css12_18543, undefined, t31698, uint32_t(2)); }); set(c2_18539, NM(173), t31699, SITE(20731)); t31699; });
(void)({ const double t31700 = 1.5; set(c2_18539, NM(177), Value(t31700), SITE(20732)); t31700; });
(void)({ const Value t31701 = c2_18539; invoke(t31701, NM(178), SITE(20733), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 55326
Value w1953(const Call& c) { (void)c;   const Value c2_18539 = c.fn->held_()[0]; const Value PX_18540 = c.fn->held_()[1]; const Value X02_18553 = c.fn->held_()[2]; const Value dX_18555 = c.fn->held_()[3]; Box* mid5_18579 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value Q5_18551 = c.fn->held_()[5]; const Value a2_18664 = c.fn->held_()[6]; const Value PY_18541 = c.fn->held_()[7]; const Value H6_18557 = c.fn->held_()[8];  Value i_18669 = c[0]; Value n3_18670 = c[1]; 
return ({ const Value t31748 = c2_18539; const Value t31749 = element(t31748, (truthy(n3_18670) ? TX(106) : TX(107))); ({ const Value t31750[] = {({ const Value t31751[] = {add(X02_18553, Value((num(i_18669) * num(dX_18555)))), Value(({ double t31752 = f1954(element(Q5_18551, i_18669)); (t31752 + (num(a2_18664) * f1951(i_18669, Q5_18551))); }))}; call(PX_18540, undefined, t31751, uint32_t(2)); }), ({ const Value t31753[] = {({ const Value t31754[] = {add(X02_18553, Value((num(i_18669) * num(dX_18555))))}; call(H6_18557, undefined, t31754, uint32_t(1)); }), Value(({ double t31755 = f1954(element(Q5_18551, i_18669)); (t31755 + (num(a2_18664) * f1951(i_18669, Q5_18551))); }))}; call(PY_18541, undefined, t31753, uint32_t(2)); })}; call(t31749, t31748, t31750, uint32_t(2)); }); });
}
// function 55389
Value w1977(const Call& c) { (void)c;     Value q2_18726 = c[0]; 
return Value((f1966(q2_18726) + 0.6));
}
// up6 55922
Value f2001(double o_19076, Value ve_19077, Value C6_19078) { Globals& G = *now_; if (missing(C6_19078)) C6_19078 = G.CO_1849; 
Value i_19079 = ({ const Value t32579[] = {G.VE_1808, ve_19077, G.W4_1830}; call(G.near4_1829, undefined, t32579, uint32_t(3)); });
double l_19080 = 0.0; double a2_19081 = 0.0; double b_19082 = 0.0;
{ double k_19083 = 0.0;
for (; (k_19083 < 4.0); (k_19083 = (k_19083 + 1.0))) {
{
Value w_19084 = ({ Value t32581 = G.W4_1830; element(t32581, k_19083); });
if (!truthy(w_19084)) {
continue;
}
double j_19085 = (o_19076 + (({ double t32582 = (num(i_19079) - 1.0); (t32582 + k_19083); }) * 3.0));
(void)(l_19080 = ({ double t32583 = l_19080; (t32583 + (num(w_19084) * num(element(C6_19078, j_19085)))); }));
(void)(a2_19081 = ({ double t32584 = a2_19081; (t32584 + (num(w_19084) * num(element(C6_19078, (j_19085 + 1.0))))); }));
(void)(b_19082 = ({ double t32585 = b_19082; (t32585 + (num(w_19084) * num(element(C6_19078, (j_19085 + 2.0))))); }));
}
} }
return listed({Value(l_19080), Value(a2_19081), Value(b_19082)});
}
// function 59126
Value w2156(const Call& c) { (void)c;     Value w2_20625 = c[0]; 
return get(w2_20625, NM(218), SITE(23493));
}
// looks 59921
Value f2197(Value i_20981, Value world_19414, Box* s2_19435, Box* here3_19440) { Globals& G = *now_; 
Value h5_20982 = Value(function(w2198, "h5", 1, {world_19414, i_20981}, 2)); Value P16_20983 = ({ const Value t37698 = get(get(world_19414, NM(78), SITE(24171)), NM(155), SITE(24172)); truthy(t37698) ? t37698 : Value(object()); }); Value S_3_20984 = ({ const Value t37699 = get(P16_20983, NM(85), SITE(24173)); truthy(t37699) ? t37699 : G.SHIRTS_1939; }); Value T_2_20985 = ({ const Value t37700 = get(P16_20983, NM(92), SITE(24174)); truthy(t37700) ? t37700 : G.TROUSERS_1940; }); Value H_3_20986 = ({ const Value t37701 = get(P16_20983, NM(156), SITE(24175)); truthy(t37701) ? t37701 : G.HAIRS_1941; }); Value K_2_20987 = ({ const Value t37702 = get(P16_20983, NM(84), SITE(24176)); truthy(t37702) ? t37702 : listed({TX(339), TX(1083), TX(1865)}); });
Value o_20988 = made(SHAPE(424), {element(S_3_20984, double(i32(({ Value t37703 = f2198(Value(0.0), world_19414, i_20981); (num(t37703) * num(lengthOf(S_3_20984, SITE(24177)))); })) | i32(0.0))), element(T_2_20985, double(i32(({ Value t37704 = f2198(Value(1.0), world_19414, i_20981); (num(t37704) * num(lengthOf(T_2_20985, SITE(24178)))); })) | i32(0.0))), element(H_3_20986, double(i32(({ Value t37705 = f2198(Value(2.0), world_19414, i_20981); (num(t37705) * num(lengthOf(H_3_20986, SITE(24179)))); })) | i32(0.0))), element(K_2_20987, double(i32(({ Value t37706 = f2198(Value(3.0), world_19414, i_20981); (num(t37706) * num(lengthOf(K_2_20987, SITE(24180)))); })) | i32(0.0)))}); Value W9_20989 = ({ const Value t37707[] = {world_19414, s2_19435->v}; call(G.wearAt_322, undefined, t37707, uint32_t(2)); });
return (truthy(W9_20989) ? f26(o_20988, W9_20989, h5_20982, made(SHAPE(11), {Value(less(f2198(Value(4.0), world_19414, i_20981), Value(0.5), 0)), Value(false), Value(false), Value(less(get(here3_19440->v, NM(129), SITE(24181)), Value(21.0), 1)), Value(less(get(here3_19440->v, NM(129), SITE(24182)), Value(8.0), 0))}), S_3_20984) : o_20988);
}
Value w2197(const Call& c) { (void)c; const Value world_19414 = c.fn->held_()[0]; Box* s2_19435 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_19440 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2197(c[0], world_19414, s2_19435, here3_19440)); }
// picnic2 60893
Value f2271(double x_21471, Value y_21472, Value a2_21473, Box* c2_19412) { Globals& G = *now_; 
(void)({ Value t39002 = c2_19412->v; ({ const Value t39001 = ({ const Value t39000[] = {G.WHITE9_1891, a2_21473}; call(G.css2_1815, undefined, t39000, uint32_t(2)); }); set(t39002, NM(173), t39001, SITE(24954)); t39001; }); });
(void)({ const double t39003 = 1.2; set(c2_19412->v, NM(177), Value(t39003), SITE(24955)); t39003; });
(void)({ const Value t39004 = c2_19412->v; invoke(t39004, NM(174), SITE(24956), nullptr, uint32_t(0)); });
(void)({ const Value t39005 = c2_19412->v; ({ const Value t39006[] = {Value((x_21471 - 4.0)), Value((num(y_21472) - 2.0))}; invoke(t39005, NM(181), SITE(24957), t39006, uint32_t(2)); }); });
(void)({ const Value t39007 = c2_19412->v; ({ const Value t39008[] = {Value((x_21471 + 4.0)), Value((num(y_21472) - 2.0))}; invoke(t39007, NM(180), SITE(24958), t39008, uint32_t(2)); }); });
(void)({ const Value t39009 = c2_19412->v; ({ const Value t39010[] = {Value((x_21471 - 6.0)), add(y_21472, Value(1.4))}; invoke(t39009, NM(181), SITE(24959), t39010, uint32_t(2)); }); });
(void)({ const Value t39011 = c2_19412->v; ({ const Value t39012[] = {Value((x_21471 + 6.0)), add(y_21472, Value(1.4))}; invoke(t39011, NM(180), SITE(24960), t39012, uint32_t(2)); }); });
(void)({ const Value t39013 = c2_19412->v; ({ const Value t39014[] = {Value((x_21471 - 2.4)), Value((num(y_21472) - 2.0))}; invoke(t39013, NM(181), SITE(24961), t39014, uint32_t(2)); }); });
(void)({ const Value t39015 = c2_19412->v; ({ const Value t39016[] = {Value((x_21471 - 4.4)), add(y_21472, Value(5.0))}; invoke(t39015, NM(180), SITE(24962), t39016, uint32_t(2)); }); });
(void)({ const Value t39017 = c2_19412->v; ({ const Value t39018[] = {Value((x_21471 + 2.4)), Value((num(y_21472) - 2.0))}; invoke(t39017, NM(181), SITE(24963), t39018, uint32_t(2)); }); });
(void)({ const Value t39019 = c2_19412->v; ({ const Value t39020[] = {Value((x_21471 + 4.4)), add(y_21472, Value(5.0))}; invoke(t39019, NM(180), SITE(24964), t39020, uint32_t(2)); }); });
(void)({ const Value t39021 = c2_19412->v; invoke(t39021, NM(178), SITE(24965), nullptr, uint32_t(0)); });
return undefined;
}
// far_ 61012
Value f2284(Value q2_21559, Box* L3_19469, Value z_21538, Box* airy2_19510, Value st4_19415, Box* here3_19440) { Globals& G = *now_; 
return ({ const Value t39295[] = {({ const Value t39296[] = {q2_21559, get(L3_19469->v, NM(246), SITE(25170)), Value((0.3 * num(get(L3_19469->v, NM(221), SITE(25171)))))}; call(G.mixc2_1816, undefined, t39296, uint32_t(3)); }), get(L3_19469->v, NM(289), SITE(25172)), Value((less(z_21538, Value(52.0), 1) ? f2337(z_21538, st4_19415, here3_19440) : 0.0))}; call(G.mixc2_1816, undefined, t39295, uint32_t(3)); });
}
// function 66894
Value w2598(const Call& c) { (void)c;     Value v_23432 = c[0]; 
return Value((num(v_23432) * 0.8));
}
// function 66999
Value w2610(const Call& c) { Globals& G = *now_; (void)c;   const Value z_23491 = c.fn->held_()[0]; const double X_23489 = num(c.fn->held_()[1]); const Value w_23490 = c.fn->held_()[2];  Value q2_23493 = c[0]; 
return Value((((equal(get(q2_23493, NM(56), SITE(27441)), TX(194)) && ({ Value t42869 = get(q2_23493, NM(133), SITE(27442)); less(t42869, Value((num(z_23491) - 25.0)), 1); })) && ({ Value t42873 = add(Value(X_23489), w_23490); less(t42873, Value(({ Value t42872 = get(q2_23493, NM(77), SITE(27443)); (num(t42872) - num(({ const Value t42871 = ({ Value t42870 = G.HALF2_2172; element(t42870, get(q2_23493, NM(110), SITE(27444))); }); truthy(t42871) ? t42871 : Value(50.0); }))); })), 1); })) && less(Value(X_23489), ({ Value t42876 = get(q2_23493, NM(77), SITE(27445)); add(t42876, ({ const Value t42875 = ({ Value t42874 = G.HALF2_2172; element(t42874, get(q2_23493, NM(110), SITE(27446))); }); truthy(t42875) ? t42875 : Value(50.0); })); }), 0)));
}
// function 75803
Value w2814(const Call& c) { (void)c;   const Value c2_24857 = c.fn->held_()[0];   
return ({ const Value t45948 = c2_24857; invoke(t45948, NM(176), SITE(29330), nullptr, uint32_t(0)); });
}
// wall 76094
Value f2839(Value K_25116, Value z_25117, Value i0_25118, Value N8_25119, Value x02_25120, Value dx_25121, Value SP_25122, Value Y_25123) { Globals& G = *now_; 
const Value t46363 = K_25116; needObject(t46363); Value c2_25124 = get(t46363, NM(154), SITE(29578)); Value L3_25125 = get(t46363, NM(186), SITE(29579)); Value css12_25126 = get(t46363, NM(248), SITE(29580)); Value mixc17_25127 = get(t46363, NM(249), SITE(29581)); Value tone3_25128 = get(t46363, NM(299), SITE(29582)); Value world_25129 = get(t46363, NM(144), SITE(29583)); Value sd_25130 = add(get(world_25129, NM(131), SITE(29584)), z_25117); double m3_25131 = ({ Value t46364 = get(K_25116, NM(196), SITE(29585)); (num(t46364) / num(add(z_25117, get(K_25116, NM(300), SITE(29586))))); }); bool deepRow_25132 = less(z_25117, Value(100.0), 1); double G17_25133 = (deepRow_25132 ? 7.5 : (less(z_25117, Value(80.0), 1) ? 4.6 : 2.3)); Value tall2_25134 = (deepRow_25132 ? listed({Value(9.0), Value(8.5)}) : (less(z_25117, Value(80.0), 1) ? listed({Value(2.0), Value(3.4)}) : listed({Value(0.7), Value(2.8)}))); Value l_25135 = Value(array()); Value share8_25136 = ({ const Value t46366 = get(K_25116, NM(78), SITE(29589)); Value t46365 = get(t46366, NM(1581), SITE(29587)); if (!truthy(t46365)) { t46365 = construct(global(NM(412), SITE(29590)), nullptr, uint32_t(0)); set(t46366, NM(1581), t46365, SITE(29588)); } t46365; }); Value block7_25137 = ({ const Value t46369 = ({ const Value t46367 = get(K_25116, NM(212), SITE(29591)); ({ const Value t46368[] = {Value(function(w2840, "", 1, {z_25117}, 2))}; invoke(t46367, NM(52), SITE(29592), t46368, uint32_t(1)); }); }); ({ const Value t46370[] = {Value(function(w2841, "", 1, {}, 2))}; invoke(t46369, NM(16), SITE(29593), t46370, uint32_t(1)); }); });
{ double k_25146 = (std::floor(((num(i0_25118) * num(dx_25121)) / G17_25133)) - 1.0);
for (; ({ double t46372 = k_25146; (t46372 <= (std::ceil(((num(add(i0_25118, N8_25119)) * num(dx_25121)) / G17_25133)) + 1.0)); }); (k_25146 = (k_25146 + 1.0))) {
{
double X_25147 = (k_25146 * G17_25133); Value key7_25148 = add(add(Value(k_25146), TX(119)), z_25117);
Value h4_25149 = ({ const Value t46373 = share8_25136; ({ const Value t46374[] = {key7_25148}; invoke(t46373, NM(191), SITE(29594), t46374, uint32_t(1)); }); });
if (({ Value t46375 = h4_25149; equal(t46375, ({ 0.0; undefined; })); })) {
{
Value a2_25150 = ({ const Value t46376 = world_25129; ({ const Value t46377[] = {Value(X_25147), Value(function(w2842, "", 1, {}, 2))}; invoke(t46376, NM(317), SITE(29595), t46377, uint32_t(2)); }); }); double g2_25151 = ({ double t46380 = (num(({ const Value t46378[] = {sd_25130, Value(1940.0), Value((X_25147 / 150.0))}; call(G.noise_229, undefined, t46378, uint32_t(3)); })) * 0.9); (t46380 + (num(({ const Value t46379[] = {sd_25130, Value(1941.0), Value((X_25147 / 47.0))}; call(G.noise_229, undefined, t46379, uint32_t(3)); })) * 0.4)); });
(void)(h4_25149 = Value((less(a2_25150, Value(0.05), 0) ? 0.0 : ({ double t46394 = ({ double t46390 = ({ Value t46385 = ({ const Value t46381[] = {Value(g2_25151), Value((0.62 - (1.25 * num(a2_25150)))), Value((0.95 - (1.25 * num(a2_25150))))}; call(G.ease_227, undefined, t46381, uint32_t(3)); }); (num(t46385) * num(({ const Value t46382[] = {({ const Value t46383 = get(K_25116, NM(78), SITE(29596)); ({ const Value t46384[] = {Value(X_25147), z_25117}; invoke(t46383, NM(388), SITE(29597), t46384, uint32_t(2)); }); })}; call(G.clamp4_224, undefined, t46382, uint32_t(1)); }))); }); (t46390 * ((less(({ const Value t46386 = get(K_25116, NM(78), SITE(29598)); ({ const Value t46387[] = {Value(X_25147), z_25117}; invoke(t46386, NM(321), SITE(29599), t46387, uint32_t(2)); }); }), Value(1.0), 1) || less(({ const Value t46388 = get(K_25116, NM(78), SITE(29600)); ({ const Value t46389[] = {Value(X_25147), z_25117}; invoke(t46388, NM(53), SITE(29601), t46389, uint32_t(2)); }); }), Value(0.6), 0)) ? 0.0 : 1.0)); }); (t46394 * num(({ Value t46393 = element(tall2_25134, 0.0); add(t46393, Value(({ Value t46392 = element(tall2_25134, 1.0); (num(t46392) * num(({ const Value t46391[] = {sd_25130, Value(1942.0), Value(k_25146)}; call(G.hash_228, undefined, t46391, uint32_t(3)); }))); }))); }))); }))));
if (less(get(share8_25136, NM(192), SITE(29602)), Value(4000.0), 1)) {
(void)({ const Value t46395 = share8_25136; invoke(t46395, NM(193), SITE(29603), nullptr, uint32_t(0)); });
}
(void)({ const Value t46396 = share8_25136; ({ const Value t46397[] = {key7_25148, h4_25149}; invoke(t46396, NM(194), SITE(29604), t46397, uint32_t(2)); }); });
}
}
for (Walk t46398(block7_25137); t46398.next();) { const Value t46399 = listOf(t46398.now()); Value p_25153 = element(t46399, 0.0); Value q2_25154 = element(t46399, 1.0);
{
double e_25155 = ({ double t46400 = (num(p_25153) - X_25147); Jmax(t46400, (X_25147 - num(q2_25154))); });
if ((e_25155 < 26.0)) {
(void)(h4_25149 = Value(({ Value t46402 = h4_25149; (num(t46402) * num(({ const Value t46401[] = {Value((e_25155 / 26.0))}; call(G.clamp4_224, undefined, t46401, uint32_t(1)); }))); })));
}
}
}
(void)({ const Value t46403 = l_25135; ({ const Value t46404[] = {listed({({ const Value t46405 = K_25116; ({ const Value t46406[] = {Value(X_25147), z_25117}; invoke(t46405, NM(311), SITE(29605), t46406, uint32_t(2)); }); }), element(Y_25123, ({ const Value t46407[] = {Value((Jround((X_25147 / num(dx_25121))) - num(i0_25118))), Value(0.0), Value((num(N8_25119) - 1.0))}; call(G.clamp4_224, undefined, t46407, uint32_t(3)); })), h4_25149, Value(k_25146)})}; invoke(t46403, NM(2), SITE(29606), t46404, uint32_t(1)); }); });
}
} }
if (!truthy(({ const Value t46408 = l_25135; ({ const Value t46409[] = {Value(function(w2843, "", 1, {tall2_25134}, 2))}; invoke(t46408, NM(55), SITE(29607), t46409, uint32_t(1)); }); }))) {
return undefined;
}
double W9_25138 = (G17_25133 * m3_25131); Value leaf4_25139 = ({ const Value t46410[] = {({ const Value t46411[] = {z_25117, ({ const Value t46412 = L3_25125; ({ const Value t46413[] = {(deepRow_25132 ? listed({Value(69.0), Value(85.0), Value(53.0)}) : (less(z_25117, Value(80.0), 1) ? listed({Value(81.0), Value(98.0), Value(59.0)}) : listed({Value(98.0), Value(118.0), Value(70.0)})))}; invoke(t46412, NM(282), SITE(29608), t46413, uint32_t(1)); }); })}; call(tone3_25128, undefined, t46411, uint32_t(2)); }), get(L3_25125, NM(78), SITE(29609)), Value((0.12 + (0.4 * (1.0 - num(get(L3_25125, NM(278), SITE(29610)))))))}; call(mixc17_25127, undefined, t46410, uint32_t(3)); }); Value deep4_25140 = ({ const Value t46414[] = {leaf4_25139, ({ const Value t46415[] = {get(L3_25125, NM(78), SITE(29611)), G.BLACK11_2421, Value(0.3)}; call(mixc17_25127, undefined, t46415, uint32_t(3)); }), Value(0.48)}; call(mixc17_25127, undefined, t46414, uint32_t(3)); }); double ys_25141 = num(({ const Value t46416 = global(NM(14), SITE(29612)); ({ Arr* t46417 = array(1); spread(t46417, ({ const Value t46418 = l_25135; ({ const Value t46419[] = {Value(function(w2844, "", 1, {Value(m3_25131)}, 2))}; invoke(t46418, NM(16), SITE(29613), t46419, uint32_t(1)); }); })); const Value t46417r = invoke(t46416, NM(302), SITE(29614), t46417->a, uint32_t(t46417->n)); keep(t46417); t46417r; }); })); Value g_25142 = ({ const Value t46420 = c2_25124; ({ const Value t46421[] = {Value(0.0), Value(ys_25141), Value(0.0), ({ const Value t46422 = global(NM(14), SITE(29615)); ({ Arr* t46423 = array(1); spread(t46423, ({ const Value t46424 = l_25135; ({ const Value t46425[] = {Value(function(w2845, "", 1, {}, 2))}; invoke(t46424, NM(16), SITE(29616), t46425, uint32_t(1)); }); })); const Value t46423r = invoke(t46422, NM(303), SITE(29617), t46423->a, uint32_t(t46423->n)); keep(t46423); t46423r; }); })}; invoke(t46420, NM(280), SITE(29618), t46421, uint32_t(4)); }); });
(void)({ const Value t46426 = g_25142; ({ const Value t46427[] = {Value(0.0), ({ const Value t46428[] = {leaf4_25139}; call(css12_25126, undefined, t46428, uint32_t(1)); })}; invoke(t46426, NM(43), SITE(29619), t46427, uint32_t(2)); }); });
(void)({ const Value t46429 = g_25142; ({ const Value t46430[] = {Value(0.45), ({ const Value t46431[] = {({ const Value t46432[] = {leaf4_25139, deep4_25140, Value(0.4)}; call(mixc17_25127, undefined, t46432, uint32_t(3)); })}; call(css12_25126, undefined, t46431, uint32_t(1)); })}; invoke(t46429, NM(43), SITE(29620), t46430, uint32_t(2)); }); });
(void)({ const Value t46433 = g_25142; ({ const Value t46434[] = {Value(1.0), ({ const Value t46435[] = {deep4_25140}; call(css12_25126, undefined, t46435, uint32_t(1)); })}; invoke(t46433, NM(43), SITE(29621), t46434, uint32_t(2)); }); });

(void)({ const Value t46436 = c2_25124; invoke(t46436, NM(174), SITE(29622), nullptr, uint32_t(0)); });
for (Walk t46437(l_25135); t46437.next();) { const Value t46438 = listOf(t46437.now()); Value x_25160 = element(t46438, 0.0); Value y_25161 = element(t46438, 1.0); Value h4_25162 = element(t46438, 2.0); Value k_25163 = element(t46438, 3.0);
{
if (((less(h4_25162, Value((num(element(tall2_25134, 0.0)) * 0.5)), 0) || less(x_25160, Value((num(get(get(K_25116, NM(107), SITE(29623)), NM(7), SITE(29624))) - (W9_25138 * 2.0))), 0)) || less(x_25160, add(get(K_25116, NM(315), SITE(29625)), Value((W9_25138 * 2.0))), 1))) {
continue;
}
double b_25165 = (num(h4_25162) * m3_25131);
(void)({ const Value t46439 = c2_25124; ({ const Value t46440[] = {Value((num(x_25160) - (W9_25138 * 0.75))), add(y_25161, Value(2.0))}; invoke(t46439, NM(181), SITE(29626), t46440, uint32_t(2)); }); });
(void)({ const Value t46441 = c2_25124; ({ const Value t46442[] = {Value((num(x_25160) - (W9_25138 * 0.5))), Value((num(y_25161) - (b_25165 * 0.6)))}; invoke(t46441, NM(180), SITE(29627), t46442, uint32_t(2)); }); });
(void)({ const Value t46443 = c2_25124; ({ const Value t46444[] = {add(x_25160, Value((W9_25138 * 0.5))), Value((num(y_25161) - (b_25165 * 0.6)))}; invoke(t46443, NM(180), SITE(29628), t46444, uint32_t(2)); }); });
(void)({ const Value t46445 = c2_25124; ({ const Value t46446[] = {add(x_25160, Value((W9_25138 * 0.75))), add(y_25161, Value(2.0))}; invoke(t46445, NM(180), SITE(29629), t46446, uint32_t(2)); }); });
(void)({ const Value t46447 = c2_25124; invoke(t46447, NM(179), SITE(29630), nullptr, uint32_t(0)); });
{ double e_25167 = 0.0;
for (; (e_25167 < 3.0); (e_25167 = (e_25167 + 1.0))) {
{
double w_25168 = (W9_25138 * (0.42 + (0.4 * num(f2847(e_25167, sd_25130, k_25163))))); double v_25169 = (b_25165 * (0.16 + (0.12 * num(f2847((e_25167 + 3.0), sd_25130, k_25163))))); Value X_25170 = ({ Value t46449 = add(x_25160, Value((((e_25167 - 1.0) * W9_25138) * 0.42))); add(t46449, Value((((num(f2847((e_25167 + 6.0), sd_25130, k_25163)) - 0.5) * W9_25138) * 0.3))); }); double T5_25171 = (num(y_25161) - (b_25165 * ((e_25167 == 1.0) ? 0.84 : (0.6 + (0.14 * num(f2847((e_25167 + 9.0), sd_25130, k_25163)))))));
(void)({ const Value t46450 = c2_25124; ({ const Value t46451[] = {add(X_25170, Value(w_25168)), Value(T5_25171)}; invoke(t46450, NM(181), SITE(29631), t46451, uint32_t(2)); }); });
(void)({ const Value t46452 = c2_25124; ({ const Value t46453[] = {X_25170, Value(T5_25171), Value(w_25168), Value(v_25169), Value(0.0), Value(0.0), Value(G.TAU40_2418)}; invoke(t46452, NM(175), SITE(29632), t46453, uint32_t(7)); }); });
}
} }
}
}
(void)({ const Value t46454 = g_25142; set(c2_25124, NM(25), t46454, SITE(29633)); t46454; });
(void)({ const Value t46455 = c2_25124; invoke(t46455, NM(176), SITE(29634), nullptr, uint32_t(0)); });
(void)({ const Value t46456 = c2_25124; invoke(t46456, NM(174), SITE(29635), nullptr, uint32_t(0)); });
for (Walk t46457(l_25135); t46457.next();) { Value q2_25172 = t46457.now();
{
if (((less(z_25117, Value(80.0), 0) || less(element(q2_25172, 2.0), Value(2.4), 0)) || !f2846(q2_25172, K_25116, W9_25138))) {
continue;
}
{ Box* e_25173 = box(Value(0.0));
for (bool t46458 = false;; t46458 = true) { if (t46458) { e_25173 = box(e_25173->v); (e_25173->v = Value((num(e_25173->v) + 1.0)));
 } if (!less(e_25173->v, Value(2.0), 0)) break;
{

if (less(f2848(0.0, sd_25130, q2_25172, e_25173), Value(0.72), 1)) {
continue;
}
double w_25175 = (W9_25138 * (0.3 + (0.28 * num(f2848(1.0, sd_25130, q2_25172, e_25173))))); Value x_25176 = ({ Value t46459 = element(q2_25172, 0.0); add(t46459, Value(((num(f2848(2.0, sd_25130, q2_25172, e_25173)) - 0.5) * W9_25138))); }); double y_25177 = ({ Value t46461 = element(q2_25172, 1.0); (num(t46461) - ({ double t46460 = (num(element(q2_25172, 2.0)) * m3_25131); (t46460 * (0.24 + (0.42 * num(f2848(3.0, sd_25130, q2_25172, e_25173))))); })); });
(void)({ const Value t46462 = c2_25124; ({ const Value t46463[] = {Value((num(x_25176) - w_25175)), Value((y_25177 + (w_25175 * 0.4)))}; invoke(t46462, NM(181), SITE(29636), t46463, uint32_t(2)); }); });
(void)({ const Value t46464 = c2_25124; ({ const Value t46465[] = {Value((num(x_25176) - (w_25175 * 0.9))), Value((y_25177 - (w_25175 * 0.3))), Value((num(x_25176) - (w_25175 * 0.3))), Value((y_25177 - (w_25175 * 0.5))), add(x_25176, Value((w_25175 * 0.1))), Value((y_25177 - (w_25175 * 0.44)))}; invoke(t46464, NM(228), SITE(29637), t46465, uint32_t(6)); }); });
(void)({ const Value t46466 = c2_25124; ({ const Value t46467[] = {add(x_25176, Value((w_25175 * 0.6))), Value((y_25177 - (w_25175 * 0.4))), add(x_25176, Value(w_25175)), Value(y_25177), add(x_25176, Value(w_25175)), Value((y_25177 + (w_25175 * 0.3)))}; invoke(t46466, NM(228), SITE(29638), t46467, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t46472 = ({ const Value t46468[] = {({ const Value t46469[] = {leaf4_25139, ({ const Value t46470 = L3_25125; ({ const Value t46471[] = {listed({Value(158.0), Value(182.0), Value(115.0)})}; invoke(t46470, NM(282), SITE(29639), t46471, uint32_t(1)); }); }), Value(0.3)}; call(mixc17_25127, undefined, t46469, uint32_t(3)); }), Value(((0.5 * num(get(L3_25125, NM(278), SITE(29640)))) + 0.08))}; call(css12_25126, undefined, t46468, uint32_t(2)); }); set(c2_25124, NM(173), t46472, SITE(29641)); t46472; });
(void)({ const double t46473 = 0.9; set(c2_25124, NM(177), Value(t46473), SITE(29642)); t46473; });
(void)({ const Value t46474 = c2_25124; invoke(t46474, NM(178), SITE(29643), nullptr, uint32_t(0)); });
if (!deepRow_25132) {
return undefined;
}
(void)({ const Value t46475 = c2_25124; invoke(t46475, NM(174), SITE(29644), nullptr, uint32_t(0)); });
for (Walk t46476(l_25135); t46476.next();) { Value q2_25179 = t46476.now();
{
if (((less(element(q2_25179, 2.0), Value(6.0), 0) || !f2846(q2_25179, K_25116, W9_25138)) || less(({ const Value t46477[] = {sd_25130, Value(1947.0), element(q2_25179, 3.0)}; call(G.hash_228, undefined, t46477, uint32_t(3)); }), Value(0.5), 1))) {
continue;
}
Value x_25180 = ({ Value t46479 = element(q2_25179, 0.0); add(t46479, Value(((num(({ const Value t46478[] = {sd_25130, Value(1948.0), element(q2_25179, 3.0)}; call(G.hash_228, undefined, t46478, uint32_t(3)); })) - 0.5) * W9_25138))); }); double w_25181 = ((0.14 + (0.2 * num(({ const Value t46480[] = {sd_25130, Value(1949.0), element(q2_25179, 3.0)}; call(G.hash_228, undefined, t46480, uint32_t(3)); })))) * m3_25131); double h4_25182 = ({ double t46482 = (num(element(q2_25179, 2.0)) * m3_25131); (t46482 * (0.42 + (0.2 * num(({ const Value t46481[] = {sd_25130, Value(1938.0), element(q2_25179, 3.0)}; call(G.hash_228, undefined, t46481, uint32_t(3)); }))))); });
(void)({ const Value t46483 = c2_25124; ({ const Value t46484[] = {Value((num(x_25180) - (w_25181 * 1.8))), add(element(q2_25179, 1.0), Value(2.0))}; invoke(t46483, NM(181), SITE(29645), t46484, uint32_t(2)); }); });
(void)({ const Value t46485 = c2_25124; ({ const Value t46486[] = {Value((num(x_25180) - (w_25181 * 0.7))), Value((num(element(q2_25179, 1.0)) - (h4_25182 * 0.3)))}; invoke(t46485, NM(180), SITE(29646), t46486, uint32_t(2)); }); });
(void)({ const Value t46487 = c2_25124; ({ const Value t46488[] = {Value((num(x_25180) - (w_25181 * 0.5))), Value((num(element(q2_25179, 1.0)) - h4_25182))}; invoke(t46487, NM(180), SITE(29647), t46488, uint32_t(2)); }); });
(void)({ const Value t46489 = c2_25124; ({ const Value t46490[] = {add(x_25180, Value((w_25181 * 0.5))), Value((num(element(q2_25179, 1.0)) - h4_25182))}; invoke(t46489, NM(180), SITE(29648), t46490, uint32_t(2)); }); });
(void)({ const Value t46491 = c2_25124; ({ const Value t46492[] = {add(x_25180, Value((w_25181 * 0.7))), Value((num(element(q2_25179, 1.0)) - (h4_25182 * 0.3)))}; invoke(t46491, NM(180), SITE(29649), t46492, uint32_t(2)); }); });
(void)({ const Value t46493 = c2_25124; ({ const Value t46494[] = {add(x_25180, Value((w_25181 * 1.8))), add(element(q2_25179, 1.0), Value(2.0))}; invoke(t46493, NM(180), SITE(29650), t46494, uint32_t(2)); }); });
}
}
(void)({ const Value t46500 = ({ const Value t46495[] = {({ const Value t46496[] = {({ const Value t46497[] = {z_25117, ({ const Value t46498 = L3_25125; ({ const Value t46499[] = {listed({Value(140.0), Value(126.0), Value(104.0)})}; invoke(t46498, NM(282), SITE(29651), t46499, uint32_t(1)); }); })}; call(tone3_25128, undefined, t46497, uint32_t(2)); }), get(L3_25125, NM(78), SITE(29652)), Value((0.34 + (0.4 * (1.0 - num(get(L3_25125, NM(278), SITE(29653)))))))}; call(mixc17_25127, undefined, t46496, uint32_t(3)); }), Value(0.75)}; call(css12_25126, undefined, t46495, uint32_t(2)); }); set(c2_25124, NM(25), t46500, SITE(29654)); t46500; });
(void)({ const Value t46501 = c2_25124; invoke(t46501, NM(176), SITE(29655), nullptr, uint32_t(0)); });
(void)({ const Value t46502 = c2_25124; invoke(t46502, NM(174), SITE(29656), nullptr, uint32_t(0)); });
for (Walk t46503(l_25135); t46503.next();) { Value q2_25183 = t46503.now();
{
if ((less(element(q2_25183, 2.0), Value(5.0), 0) || !f2846(q2_25183, K_25116, W9_25138))) {
continue;
}
{ Box* e_25184 = box(Value(0.0));
for (bool t46504 = false;; t46504 = true) { if (t46504) { e_25184 = box(e_25184->v); (e_25184->v = Value((num(e_25184->v) + 1.0)));
 } if (!less(e_25184->v, Value(2.0), 0)) break;
{

if (less(f2849(0.0, sd_25130, q2_25183, e_25184), Value(0.4), 1)) {
continue;
}
Value x_25186 = ({ Value t46505 = element(q2_25183, 0.0); add(t46505, Value(((num(f2849(1.0, sd_25130, q2_25183, e_25184)) - 0.5) * W9_25138))); }); double y_25187 = ({ Value t46507 = element(q2_25183, 1.0); (num(t46507) - ({ double t46506 = (num(element(q2_25183, 2.0)) * m3_25131); (t46506 * (0.55 + (0.2 * num(f2849(2.0, sd_25130, q2_25183, e_25184))))); })); }); double h4_25188 = ({ double t46508 = (num(element(q2_25183, 2.0)) * m3_25131); (t46508 * (0.2 + (0.3 * num(f2849(3.0, sd_25130, q2_25183, e_25184))))); });
(void)({ const Value t46509 = c2_25124; ({ const Value t46510[] = {x_25186, Value(y_25187)}; invoke(t46509, NM(181), SITE(29657), t46510, uint32_t(2)); }); });
(void)({ const Value t46511 = c2_25124; ({ const Value t46512[] = {add(x_25186, Value(1.5)), Value((y_25187 + (h4_25188 * 0.5))), add(x_25186, Value((0.8 * std::sin(num(({ double t46513 = (num(get(K_25116, NM(148), SITE(29658))) * 0.7); add(Value(t46513), element(q2_25183, 3.0)); })))))), Value((y_25187 + h4_25188))}; invoke(t46511, NM(227), SITE(29659), t46512, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t46516 = ({ const Value t46514[] = {({ const Value t46515[] = {leaf4_25139, G.BLACK11_2421, Value(0.45)}; call(mixc17_25127, undefined, t46515, uint32_t(3)); }), Value(0.7)}; call(css12_25126, undefined, t46514, uint32_t(2)); }); set(c2_25124, NM(173), t46516, SITE(29660)); t46516; });
(void)({ const double t46517 = 0.8; set(c2_25124, NM(177), Value(t46517), SITE(29661)); t46517; });
(void)({ const Value t46518 = c2_25124; invoke(t46518, NM(178), SITE(29662), nullptr, uint32_t(0)); });
return undefined;
}
// function 76112
Value w2844(const Call& c) { (void)c;   const double m3_25131 = num(c.fn->held_()[0]);  Value q2_25157 = c[0]; 
return Value(({ Value t46525 = element(q2_25157, 1.0); (num(t46525) - (num(element(q2_25157, 2.0)) * m3_25131)); }));
}
// function 76183
Value w2852(const Call& c) { (void)c;     Value q2_25223 = c[0]; 
return ({ const Value t46574 = get(q2_25223, NM(1582), SITE(29716)); truthy(t46574) ? t46574 : Value(0.0); });
}
// tar 76285
Value f2865(Value K_25296) { Globals& G = *now_; 
const Value t46729 = K_25296; needObject(t46729); Value c2_25297 = get(t46729, NM(154), SITE(29809)); Value L3_25298 = get(t46729, NM(186), SITE(29810)); Value css12_25299 = get(t46729, NM(248), SITE(29811)); Value mixc17_25300 = get(t46729, NM(249), SITE(29812)); Value world_25301 = get(t46729, NM(144), SITE(29813)); Value PX_25302 = get(t46729, NM(311), SITE(29814)); Value PY_25303 = get(t46729, NM(312), SITE(29815)); Value X02_25304 = get(t46729, NM(142), SITE(29816)); Value X12_25305 = get(t46729, NM(143), SITE(29817)); Value FARS2_25306 = get(t46729, NM(1498), SITE(29818)); Value f3_25307 = get(t46729, NM(196), SITE(29819)); Value dz_25308 = get(t46729, NM(300), SITE(29820)); Value here3_25309 = get(t46729, NM(145), SITE(29821)); Value sd_25310 = get(world_25301, NM(131), SITE(29822));
if (truthy(get(here3_25309, NM(471), SITE(29823)))) {
return undefined;
}
Value b0_25312 = f2866(get(K_25296, NM(77), SITE(29824)), world_25301);
if (less(b0_25312, Value(0.05), 0)) {
return undefined;
}
Value fast_25313 = ({ const Value t46730[] = {Value((num(get(K_25296, NM(387), SITE(29825))) / 1.3))}; call(G.clamp4_224, undefined, t46730, uint32_t(1)); }); double calm2_25314 = (1.0 - (0.8 * num(fast_25313))); double sm_25315 = (num(get(K_25296, NM(387), SITE(29826))) * 0.45); Value wet7_25317 = get(here3_25309, NM(508), SITE(29827));
if (less(b0_25312, Value(0.25), 1)) {
for (Walk t46731(listed({listed({add(FARS2_25306, Value(0.15)), Value(1.0), Value(0.55)}), listed({Value(28.35), Value((-1.0)), Value(0.42)})})); t46731.next();) { const Value t46732 = listOf(t46731.now()); Value z_25324 = element(t46732, 0.0); Value dir_25325 = element(t46732, 1.0); Value w_25326 = element(t46732, 2.0);
{
if (less(FARS2_25306, Value(40.0), 1)) {
break;
}
Value a2_25327 = Value(array()); double n0_25328 = std::floor((num(X02_25304) / 1.1)); double n1_25329 = std::ceil((num(X12_25305) / 1.1));
(void)({ const Value t46733 = c2_25297; invoke(t46733, NM(174), SITE(29828), nullptr, uint32_t(0)); });
{ double i_25330 = n0_25328;
for (; (i_25330 <= n1_25329); (i_25330 = (i_25330 + 1.0))) {
{
double X_25331 = (i_25330 * 1.1); double q2_25332 = (Jmax(0.0, ({ double t46738 = (num(w_25326) * num(f2866(Value(X_25331), world_25301))); (t46738 * ({ double t46737 = ((1.1 * num(({ const Value t46735[] = {sd_25310, Value(1320.0), Value(((X_25331 / 6.0) + (num(dir_25325) * 40.0)))}; call(G.noise_229, undefined, t46735, uint32_t(3)); }))) + 0.5); (t46737 + ((0.7 * num(({ const Value t46736[] = {sd_25310, Value(1321.0), Value((X_25331 / 1.7))}; call(G.noise_229, undefined, t46736, uint32_t(3)); }))) * calm2_25314)); })); })) * 1.7); double zz_25333 = (num(z_25324) - (num(dir_25325) * q2_25332));
(void)({ const Value t46739 = c2_25297; const Value t46740 = element(t46739, ((i_25330 > n0_25328) ? TX(106) : TX(107))); ({ const Value t46741[] = {({ const Value t46742[] = {Value(X_25331), Value(zz_25333)}; call(PX_25302, undefined, t46742, uint32_t(2)); }), ({ const Value t46743[] = {f2868(Value(X_25331), world_25301), Value(zz_25333)}; call(PY_25303, undefined, t46743, uint32_t(2)); })}; call(t46740, t46739, t46741, uint32_t(2)); }); });
(void)({ const Value t46744 = a2_25327; ({ const Value t46745[] = {Value(X_25331)}; invoke(t46744, NM(2), SITE(29829), t46745, uint32_t(1)); }); });
}
} }
for (Walk t46746(({ const Value t46747 = a2_25327; invoke(t46747, NM(216), SITE(29830), nullptr, uint32_t(0)); })); t46746.next();) { Value X_25334 = t46746.now();
(void)({ const Value t46748 = c2_25297; ({ const Value t46749[] = {({ const Value t46750[] = {X_25334, add(z_25324, Value((num(dir_25325) * 0.5)))}; call(PX_25302, undefined, t46750, uint32_t(2)); }), ({ const Value t46751[] = {f2868(X_25334, world_25301), add(z_25324, Value((num(dir_25325) * 0.5)))}; call(PY_25303, undefined, t46751, uint32_t(2)); })}; invoke(t46748, NM(180), SITE(29831), t46749, uint32_t(2)); }); });
}
(void)({ const Value t46752 = c2_25297; invoke(t46752, NM(179), SITE(29832), nullptr, uint32_t(0)); });
(void)({ const Value t46760 = ({ const Value t46753[] = {({ const Value t46754[] = {({ const Value t46755 = K_25296; ({ const Value t46756[] = {({ const Value t46757 = L3_25298; ({ const Value t46758[] = {({ const Value t46759[] = {G.RUST3_2468, listed({Value(84.0), Value(54.0), Value(42.0)}), Value((0.6 * num(wet7_25317)))}; call(mixc17_25300, undefined, t46759, uint32_t(3)); })}; invoke(t46757, NM(282), SITE(29833), t46758, uint32_t(1)); }); })}; invoke(t46755, NM(296), SITE(29834), t46756, uint32_t(1)); }); }), get(K_25296, NM(381), SITE(29835)), Value(0.25)}; call(mixc17_25300, undefined, t46754, uint32_t(3)); })}; call(css12_25299, undefined, t46753, uint32_t(1)); }); set(c2_25297, NM(25), t46760, SITE(29836)); t46760; });
(void)({ const Value t46761 = c2_25297; invoke(t46761, NM(176), SITE(29837), nullptr, uint32_t(0)); });
if ((calm2_25314 > 0.4)) {
{
(void)({ const Value t46763 = ({ const Value t46762[] = {G.BLACK11_2421, Value((0.3 * calm2_25314))}; call(css12_25299, undefined, t46762, uint32_t(2)); }); set(c2_25297, NM(173), t46763, SITE(29838)); t46763; });
(void)({ const double t46764 = 0.7; set(c2_25297, NM(177), Value(t46764), SITE(29839)); t46764; });
(void)({ const Value t46765 = c2_25297; invoke(t46765, NM(178), SITE(29840), nullptr, uint32_t(0)); });
}
}
}
}
}
Value full_25318 = ({ const Value t46766[] = {Value(Jmax(num(wet7_25317), ({ double t46768 = (0.35 * (less(({ const Value t46767[] = {sd_25310, Value(1340.0), Value((num(get(K_25296, NM(77), SITE(29841))) / 9000.0))}; call(G.noise_229, undefined, t46767, uint32_t(3)); }), Value(0.1), 1) ? 1.0 : 0.0)); (t46768 * (less(f2866(get(K_25296, NM(77), SITE(29842)), world_25301), Value(0.8), 1) ? 1.0 : 0.0)); }))), Value(0.12), Value(0.5)}; call(G.ease_227, undefined, t46766, uint32_t(3)); }); Value holes2_25319 = ({ const Value t46769[] = {world_25301, Value((num(X02_25304) - 2.0)), add(X12_25305, Value(2.0))}; call(G.holesOf_1544, undefined, t46769, uint32_t(3)); });

if (truthy(lengthOf(holes2_25319, SITE(29843)))) {
{
(void)f2869(1.25, 0.0, (0.3 * num(wet7_25317)), c2_25297, holes2_25319, f3_25307, dz_25308, PX_25302, PY_25303, sm_25315, world_25301);
(void)({ const Value t46775 = ({ const Value t46770[] = {({ const Value t46771[] = {({ const Value t46772 = L3_25298; ({ const Value t46773[] = {({ const Value t46774[] = {G.RUST3_2468, listed({Value(96.0), Value(82.0), Value(66.0)}), Value(0.5)}; call(mixc17_25300, undefined, t46774, uint32_t(3)); })}; invoke(t46772, NM(282), SITE(29844), t46773, uint32_t(1)); }); }), get(L3_25298, NM(78), SITE(29845)), Value(0.3)}; call(mixc17_25300, undefined, t46771, uint32_t(3)); }), Value(((0.8 * calm2_25314) + 0.1))}; call(css12_25299, undefined, t46770, uint32_t(2)); }); set(c2_25297, NM(25), t46775, SITE(29846)); t46775; });
(void)({ const Value t46776 = c2_25297; invoke(t46776, NM(176), SITE(29847), nullptr, uint32_t(0)); });
(void)f2869(1.0, 0.0, (0.3 * num(wet7_25317)), c2_25297, holes2_25319, f3_25307, dz_25308, PX_25302, PY_25303, sm_25315, world_25301);
(void)({ const Value t46778 = ({ const Value t46777[] = {G.BLACK11_2421, Value(((0.55 * calm2_25314) + 0.1))}; call(css12_25299, undefined, t46777, uint32_t(2)); }); set(c2_25297, NM(25), t46778, SITE(29848)); t46778; });
(void)({ const Value t46779 = c2_25297; invoke(t46779, NM(176), SITE(29849), nullptr, uint32_t(0)); });
if (less(full_25318, Value(0.02), 1)) {
{
(void)f2869(0.92, 0.3, (0.3 * num(wet7_25317)), c2_25297, holes2_25319, f3_25307, dz_25308, PX_25302, PY_25303, sm_25315, world_25301);
(void)({ const Value t46780 = c2_25297; invoke(t46780, NM(31), SITE(29850), nullptr, uint32_t(0)); });
(void)({ const Value t46781 = full_25318; set(c2_25297, NM(45), t46781, SITE(29851)); t46781; });
(void)({ const Value t46783 = ({ const Value t46782[] = {K_25296}; call(G.sheen_2462, undefined, t46782, uint32_t(1)); }); set(c2_25297, NM(25), t46783, SITE(29852)); t46783; });
(void)({ const Value t46784 = c2_25297; invoke(t46784, NM(176), SITE(29853), nullptr, uint32_t(0)); });
(void)({ const Value t46785 = c2_25297; invoke(t46785, NM(38), SITE(29854), nullptr, uint32_t(0)); });
if ((less(get(here3_25309, NM(128), SITE(29855)), Value(0.1), 1) && (calm2_25314 > 0.4))) {
{
(void)({ const Value t46786 = c2_25297; invoke(t46786, NM(174), SITE(29856), nullptr, uint32_t(0)); });
for (Walk t46787(holes2_25319); t46787.next();) { const Value t46788 = listOf(t46787.now()); Value X_25345 = element(t46788, 0.0); Value z_25346 = element(t46788, 1.0); Value r_25347 = element(t46788, 2.0);
{
double m3_25348 = (num(f3_25307) / num(add(z_25346, dz_25308))); const Value t46790 = listOf(({ Value t46789 = get(K_25296, NM(148), SITE(29857)); f61(t46789, Value(1.6), Value(0.0), Value((num(X_25345) * 9.0))); })); Value t_25349 = element(t46790, 0.0); Value q2_25350 = element(t46790, 1.0); Value x_25351 = ({ const Value t46791[] = {add(X_25345, Value(((num(({ const Value t46792[] = {Value(1.0)}; call(q2_25350, undefined, t46792, uint32_t(1)); })) - 0.5) * num(r_25347)))), z_25346}; call(PX_25302, undefined, t46791, uint32_t(2)); }); Value y_25352 = ({ const Value t46793[] = {f2868(X_25345, world_25301), z_25346}; call(PY_25303, undefined, t46793, uint32_t(2)); });
(void)({ const Value t46794 = c2_25297; ({ const Value t46795[] = {add(x_25351, Value((((num(r_25347) * m3_25348) * num(t_25349)) * 0.6))), y_25352}; invoke(t46794, NM(181), SITE(29858), t46795, uint32_t(2)); }); });
(void)({ const Value t46796 = c2_25297; ({ const Value t46797[] = {x_25351, y_25352, Value((((num(r_25347) * m3_25348) * num(t_25349)) * 0.6)), Value((((num(r_25347) * m3_25348) * num(t_25349)) * 0.12)), Value(0.0), Value(0.0), Value(G.TAU40_2418)}; invoke(t46796, NM(175), SITE(29859), t46797, uint32_t(7)); }); });
}
}
(void)({ const Value t46800 = ({ const Value t46798[] = {({ const Value t46799[] = {get(L3_25298, NM(48), SITE(29860)), G.WHITE13_2419, Value(0.4)}; call(mixc17_25300, undefined, t46799, uint32_t(3)); }), Value(0.5)}; call(css12_25299, undefined, t46798, uint32_t(2)); }); set(c2_25297, NM(173), t46800, SITE(29861)); t46800; });
(void)({ const double t46801 = 0.7; set(c2_25297, NM(177), Value(t46801), SITE(29862)); t46801; });
(void)({ const Value t46802 = c2_25297; invoke(t46802, NM(178), SITE(29863), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if ((less(full_25318, Value(0.15), 1) && (std::fabs(num(get(K_25296, NM(182), SITE(29864)))) > 3.0))) {
for (Walk t46803(holes2_25319); t46803.next();) { const Value t46804 = listOf(t46803.now()); Value X_25353 = element(t46804, 0.0); Value z_25354 = element(t46804, 1.0); Value r_25355 = element(t46804, 2.0);
{
double u_25356 = (({ double t46805 = (num(get(K_25296, NM(872), SITE(29865))) - num(X_25353)); (t46805 / Jmax(4.0, num(get(K_25296, NM(182), SITE(29866))))); }) + 0.04);
if ((((std::fabs(({ double t46807 = (num(z_25354) - 30.0); (t46807 - num(({ const Value t46806 = get(get(K_25296, NM(146), SITE(29867)), NM(879), SITE(29868)); truthy(t46806) ? t46806 : Value(0.0); }))); })) > 1.3) || (u_25356 < 0.0)) || (u_25356 > 0.42))) {
continue;
}
double m3_25357 = (num(f3_25307) / num(add(z_25354, dz_25308))); Value x_25358 = ({ const Value t46808[] = {X_25353, z_25354}; call(PX_25302, undefined, t46808, uint32_t(2)); }); Value y_25359 = ({ const Value t46809[] = {f2868(X_25353, world_25301), z_25354}; call(PY_25303, undefined, t46809, uint32_t(2)); }); Value P15_25360 = ({ const Value t46810[] = {K_25296, x_25358, y_25359, Value(m3_25357), TX(2)}; call(G.pen5_2429, undefined, t46810, uint32_t(5)); });
(void)({ const Value t46811 = c2_25297; invoke(t46811, NM(174), SITE(29869), nullptr, uint32_t(0)); });
{ double q2_25361 = 0.0;
for (; (q2_25361 < 16.0); (q2_25361 = (q2_25361 + 1.0))) {
{
double a2_25362 = ((-0.95) + (1.9 * num(({ const Value t46813[] = {Value(q2_25361), Value(double(i32(num(X_25353)) | i32(0.0)))}; call(G.hash_228, undefined, t46813, uint32_t(2)); })))); double sp_25363 = ({ double t46816 = (2.0 + (3.4 * num(({ const Value t46814[] = {Value(q2_25361), Value(double(i32(num(X_25353)) | i32(0.0))), Value(1.0)}; call(G.hash_228, undefined, t46814, uint32_t(3)); })))); (t46816 * num(({ const Value t46815[] = {Value((num(get(K_25296, NM(182), SITE(29870))) / 16.0)), Value(0.5), Value(1.4)}; call(G.clamp4_224, undefined, t46815, uint32_t(3)); }))); }); double px3_25364 = ((((std::sin(a2_25362) * sp_25363) * u_25356) * 1.6) + (num(r_25355) * a2_25362)); double py2_25365 = (((std::cos(a2_25362) * sp_25363) * u_25356) - ((4.9 * u_25356) * u_25356));
if ((py2_25365 > 0.0)) {
(void)({ const Value t46817 = c2_25297; ({ const Value t46818[] = {({ const Value t46819 = P15_25360; ({ const Value t46820[] = {Value(px3_25364)}; invoke(t46819, NM(108), SITE(29871), t46820, uint32_t(1)); }); }), ({ const Value t46821 = P15_25360; ({ const Value t46822[] = {Value(py2_25365)}; invoke(t46821, NM(256), SITE(29872), t46822, uint32_t(1)); }); }), Value(1.6), Value(1.6)}; invoke(t46817, NM(229), SITE(29873), t46818, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t46826 = ({ const Value t46823[] = {({ const Value t46824[] = {get(L3_25298, NM(289), SITE(29874)), ({ const Value t46825[] = {get(L3_25298, NM(48), SITE(29875)), G.WHITE13_2419, Value(0.6)}; call(mixc17_25300, undefined, t46825, uint32_t(3)); }), Value(0.5)}; call(mixc17_25300, undefined, t46824, uint32_t(3)); }), Value(0.85)}; call(css12_25299, undefined, t46823, uint32_t(2)); }); set(c2_25297, NM(25), t46826, SITE(29876)); t46826; });
(void)({ const Value t46827 = c2_25297; invoke(t46827, NM(176), SITE(29877), nullptr, uint32_t(0)); });
(void)({ const Value t46828[] = {K_25296, x_25358, Value((num(y_25359) - (0.3 * m3_25357))), Value(((1.0 + (4.0 * u_25356)) * m3_25357)), ({ const Value t46829[] = {get(L3_25298, NM(289), SITE(29878)), G.WHITE13_2419, Value(0.3)}; call(mixc17_25300, undefined, t46829, uint32_t(3)); }), Value(((0.3 * (1.0 - (u_25356 / 0.42))) * num(full_25318)))}; call(G.glow3_2430, undefined, t46828, uint32_t(6)); });
}
}
}
if (((less(b0_25312, Value(0.5), 1) && (calm2_25314 > 0.35)) && less(FARS2_25306, Value(40.0), 0))) {
{
(void)({ const Value t46830 = c2_25297; invoke(t46830, NM(174), SITE(29879), nullptr, uint32_t(0)); });
{ double i_25366 = std::floor((num(X02_25304) / 1.3));
for (; ({ double t46832 = i_25366; (t46832 < (num(X12_25305) / 1.3)); }); (i_25366 = (i_25366 + 1.0))) {
{
if (({ Value t46834 = ({ const Value t46833[] = {sd_25310, Value(1350.0), Value(i_25366)}; call(G.hash_228, undefined, t46833, uint32_t(3)); }); less(t46834, Value((num(f2866(Value((i_25366 * 1.3)), world_25301)) * 0.5)), 1); })) {
continue;
}
double X_25367 = (num(({ double t46836 = i_25366; add(Value(t46836), ({ const Value t46835[] = {sd_25310, Value(1351.0), Value(i_25366)}; call(G.hash_228, undefined, t46835, uint32_t(3)); })); })) * 1.3); double z_25368 = ({ double t46838 = (num(FARS2_25306) - 0.1); (t46838 - (0.7 * num(({ const Value t46837[] = {sd_25310, Value(1352.0), Value(i_25366)}; call(G.hash_228, undefined, t46837, uint32_t(3)); })))); }); double m3_25369 = (num(f3_25307) / num(add(Value(z_25368), dz_25308))); Value x_25370 = ({ const Value t46839[] = {Value(X_25367), Value(z_25368)}; call(PX_25302, undefined, t46839, uint32_t(2)); }); Value y_25371 = ({ const Value t46840[] = {f2868(Value(X_25367), world_25301), Value(z_25368)}; call(PY_25303, undefined, t46840, uint32_t(2)); }); double t_25372 = ((0.12 + (0.4 * num(({ const Value t46841[] = {sd_25310, Value(1353.0), Value(i_25366)}; call(G.hash_228, undefined, t46841, uint32_t(3)); })))) * m3_25369);
{ double e_25373 = (-2.0);
for (; (e_25373 < 3.0); (e_25373 = (e_25373 + 1.0))) {
{
(void)({ const Value t46843 = c2_25297; ({ const Value t46844[] = {x_25370, y_25371}; invoke(t46843, NM(181), SITE(29880), t46844, uint32_t(2)); }); });
(void)({ const Value t46845 = c2_25297; ({ const Value t46846[] = {add(x_25370, Value((e_25373 * 1.2))), Value((num(y_25371) - (t_25372 * 0.7))), ({ Value t46848 = add(x_25370, Value((e_25373 * 2.4))); add(t46848, Value((std::sin(({ double t46847 = (num(get(K_25296, NM(148), SITE(29881))) * 1.4); (t46847 + i_25366); })) * 0.5))); }), Value((num(y_25371) - (t_25372 * (1.0 - (0.1 * std::fabs(e_25373))))))}; invoke(t46845, NM(227), SITE(29882), t46846, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t46853 = ({ const Value t46849[] = {({ const Value t46850[] = {({ const Value t46851 = L3_25298; ({ const Value t46852[] = {listed({Value(118.0), Value(141.0), Value(82.0)})}; invoke(t46851, NM(282), SITE(29883), t46852, uint32_t(1)); }); }), get(L3_25298, NM(78), SITE(29884)), Value(0.1)}; call(mixc17_25300, undefined, t46850, uint32_t(3)); }), Value((0.9 * calm2_25314))}; call(css12_25299, undefined, t46849, uint32_t(2)); }); set(c2_25297, NM(173), t46853, SITE(29885)); t46853; });
(void)({ const double t46854 = 1.0; set(c2_25297, NM(177), Value(t46854), SITE(29886)); t46854; });
(void)({ const Value t46855 = c2_25297; invoke(t46855, NM(178), SITE(29887), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2865(const Call& c) { (void)c;  return Value(f2865(c[0])); }
// shops 78555
Value f2922(double a2_25903, double w_25904, double h4_25905, double i_25876, Value P15_25873, Value K_25872, Value L3_25879, bool big3_25882, double X_25878) { Globals& G = *now_; if (missing(h4_25905)) h4_25905 = 3.4; 
double n3_25906 = Jmax(2.0, double(i32((w_25904 / 4.6)) | i32(0.0)));
{ double e_25907 = 0.0;
for (; (e_25907 < n3_25906); (e_25907 = (e_25907 + 1.0))) {
{
double x_25908 = (a2_25903 + ((w_25904 * e_25907) / n3_25906)); double ww_25909 = ((w_25904 / n3_25906) - 0.15); Value q2_25910 = ({ Value t48216 = G.NEON3_2424; element(t48216, ({ Value t48215 = G.COLS3_2425; element(t48215, Jmod(double(i32((i_25876 + e_25907)) & i32(255.0)), 7.0)); })); });
(void)({ const Value t48217 = P15_25873; ({ const Value t48218[] = {Value(x_25908), Value(0.0), Value(ww_25909), Value(h4_25905), ({ const Value t48219 = K_25872; ({ const Value t48220[] = {({ const Value t48221 = K_25872; ({ const Value t48222[] = {({ const Value t48223 = L3_25879; ({ const Value t48224[] = {listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t48223, NM(282), SITE(30582), t48224, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(({ double t48227 = (0.8 * num(get(L3_25879, NM(218), SITE(30583)))); (t48227 * num(({ const Value t48225 = L3_25879; ({ const Value t48226[] = {Value(0.3), Value(0.6)}; invoke(t48225, NM(284), SITE(30584), t48226, uint32_t(2)); }); }))); }))}; invoke(t48221, NM(249), SITE(30585), t48222, uint32_t(3)); }); })}; invoke(t48219, NM(248), SITE(30586), t48220, uint32_t(1)); }); })}; invoke(t48217, NM(107), SITE(30587), t48218, uint32_t(5)); }); });
(void)({ const Value t48228 = P15_25873; ({ const Value t48229[] = {Value(x_25908), Value((h4_25905 - 0.75)), Value(ww_25909), Value(0.75), ({ const Value t48230 = K_25872; ({ const Value t48231[] = {({ const Value t48232 = K_25872; ({ const Value t48233[] = {({ const Value t48234 = L3_25879; ({ const Value t48235[] = {({ const Value t48236 = K_25872; ({ const Value t48237[] = {q2_25910, listed({Value(90.0), Value(90.0), Value(96.0)}), Value(0.45)}; invoke(t48236, NM(249), SITE(30588), t48237, uint32_t(3)); }); })}; invoke(t48234, NM(282), SITE(30589), t48235, uint32_t(1)); }); }), q2_25910, Value((0.55 * num(get(L3_25879, NM(218), SITE(30590)))))}; invoke(t48232, NM(249), SITE(30591), t48233, uint32_t(3)); }); })}; invoke(t48230, NM(248), SITE(30592), t48231, uint32_t(1)); }); })}; invoke(t48228, NM(107), SITE(30593), t48229, uint32_t(5)); }); });
if (big3_25882) {
{
Value name_25911 = ({ const Value t48238[] = {K_25872, Value((X_25878 + x_25908)), Value(((i_25876 * 3.0) + e_25907))}; call(G.shopAt_2469, undefined, t48238, uint32_t(3)); });
(void)({ const Value t48239 = P15_25873; ({ const Value t48240[] = {name_25911, Value((x_25908 + (ww_25909 / 2.0))), Value((h4_25905 - 0.58)), ({ const Value t48241[] = {name_25911, Value((ww_25909 - 0.4)), Value(0.44)}; call(G.fitOf_316, undefined, t48241, uint32_t(3)); }), ({ const Value t48242 = K_25872; ({ const Value t48243[] = {G.WHITE14_2500, Value(0.95)}; invoke(t48242, NM(248), SITE(30594), t48243, uint32_t(2)); }); })}; invoke(t48239, NM(37), SITE(30595), t48240, uint32_t(5)); }); });
if (less(({ const Value t48244[] = {Value(i_25876), Value(e_25907), Value(4.0)}; call(G.hash_228, undefined, t48244, uint32_t(3)); }), Value(0.4), 0)) {
(void)({ const Value t48245 = K_25872; ({ const Value t48246[] = {Value(((X_25878 + x_25908) + (ww_25909 * 0.5))), Value(60.0), ({ Obj* t48247 = object(3); copyInto(t48247, ({ const Value t48248 = K_25872; ({ const Value t48249[] = {Value(((i_25876 * 5.0) + e_25907))}; invoke(t48248, NM(368), SITE(30596), t48249, uint32_t(1)); }); })); t48247->put(NM(138), (less(({ const Value t48250[] = {Value(i_25876), Value(e_25907), Value(5.0)}; call(G.hash_228, undefined, t48250, uint32_t(3)); }), Value(0.4), 0) ? TX(63) : TX(65))); t48247->put(NM(139), Value((truthy(double(i32(e_25907) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t48247}; })}; invoke(t48245, NM(151), SITE(30597), t48246, uint32_t(3)); }); });
}
}
}
}
} }
return undefined;
}
// r 80307
Value f2975(Value n3_26418, Value world_26395, Box* i_26412) { Globals& G = *now_; 
return ({ const Value t49197[] = {get(world_26395, NM(131), SITE(31109)), add(Value(2550.0), n3_26418), i_26412->v}; call(G.hash_228, undefined, t49197, uint32_t(3)); });
}
Value w2975(const Call& c) { (void)c; const Value world_26395 = c.fn->held_()[0]; Box* i_26412 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2975(c[0], world_26395, i_26412)); }
// airboat 85392
Value f3019(Value K_26867, Value P15_26868, Value mat5_26869, Value seed2_26870, Value run9_26871, bool on13_26872) { Globals& G = *now_; 
const Value t50071 = K_26867; needObject(t50071); Value c2_26873 = get(t50071, NM(154), SITE(31666)); Value css12_26874 = get(t50071, NM(248), SITE(31667)); Value time_26875 = get(t50071, NM(148), SITE(31668));
(void)({ const Value t50072 = P15_26868; ({ const Value t50073[] = {listed({listed({Value((-2.7)), Value(0.1)}), listed({Value((-2.8)), Value(0.55)}), listed({Value(2.3), Value(0.6)}), listed({Value(2.7), Value(0.7), Value(2.9), Value(0.95)}), listed({Value(2.4), Value(0.1), Value(1.8), Value(0.05)})}), ({ const Value t50074[] = {({ Value t50075 = listed({listed({Value(196.0), Value(200.0), Value(196.0)}), listed({Value(96.0), Value(140.0), Value(112.0)}), listed({Value(176.0), Value(92.0), Value(72.0)})}); element(t50075, Jmod(num(seed2_26870), 3.0)); })}; call(mat5_26869, undefined, t50074, uint32_t(1)); })}; invoke(t50072, NM(501), SITE(31669), t50073, uint32_t(2)); }); });
(void)({ const Value t50076 = P15_26868; ({ const Value t50077[] = {listed({listed({listed({Value((-1.2)), Value(0.6)}), listed({Value((-1.2)), Value(1.7)}), listed({Value((-0.3)), Value(1.7)}), listed({Value((-0.3)), Value(0.6)})}), listed({listed({Value(0.3), Value(0.6)}), listed({Value(0.3), Value(1.1)}), listed({Value(1.1), Value(1.1)}), listed({Value(1.1), Value(0.6)})})}), ({ const Value t50078[] = {listed({Value(80.0), Value(84.0), Value(86.0)})}; call(mat5_26869, undefined, t50078, uint32_t(1)); }), Value(1.2)}; invoke(t50076, NM(261), SITE(31670), t50077, uint32_t(3)); }); });
(void)({ const Value t50079 = P15_26868; ({ const Value t50080[] = {Value((-2.2)), Value(0.6), Value(0.8), Value(1.0), ({ const Value t50081[] = {listed({Value(70.0), Value(72.0), Value(74.0)})}; call(mat5_26869, undefined, t50081, uint32_t(1)); })}; invoke(t50079, NM(107), SITE(31671), t50080, uint32_t(5)); }); });
(void)({ const Value t50082 = c2_26873; invoke(t50082, NM(174), SITE(31672), nullptr, uint32_t(0)); });
(void)({ const Value t50083 = c2_26873; ({ const Value t50084[] = {({ const Value t50085 = P15_26868; ({ const Value t50086[] = {Value((-2.3))}; invoke(t50085, NM(108), SITE(31673), t50086, uint32_t(1)); }); }), ({ const Value t50087 = P15_26868; ({ const Value t50088[] = {Value(1.7)}; invoke(t50087, NM(256), SITE(31674), t50088, uint32_t(1)); }); }), Value((0.26 * num(get(P15_26868, NM(250), SITE(31675))))), Value((1.12 * num(get(P15_26868, NM(250), SITE(31676))))), Value(0.0), Value(0.0), Value(G.TAU43_2661)}; invoke(t50083, NM(175), SITE(31677), t50084, uint32_t(7)); }); });
(void)({ const Value t50089 = get(P15_26868, NM(254), SITE(31678)); set(c2_26873, NM(173), t50089, SITE(31679)); t50089; });
(void)({ const Value t50095 = ({ const Value t50090[] = {({ const Value t50091 = K_26867; ({ const Value t50092[] = {({ const Value t50093 = get(K_26867, NM(186), SITE(31680)); ({ const Value t50094[] = {listed({Value(200.0), Value(204.0), Value(204.0)})}; invoke(t50093, NM(282), SITE(31681), t50094, uint32_t(1)); }); }), get(get(K_26867, NM(186), SITE(31682)), NM(78), SITE(31683)), Value(0.1)}; invoke(t50091, NM(249), SITE(31684), t50092, uint32_t(3)); }); }), Value((on13_26872 ? 0.5 : 0.18))}; call(css12_26874, undefined, t50090, uint32_t(2)); }); set(c2_26873, NM(25), t50095, SITE(31685)); t50095; });
(void)({ const Value t50096 = c2_26873; invoke(t50096, NM(176), SITE(31686), nullptr, uint32_t(0)); });
(void)({ const Value t50097 = c2_26873; invoke(t50097, NM(178), SITE(31687), nullptr, uint32_t(0)); });
if (!on13_26872) {
(void)({ const Value t50098 = P15_26868; ({ const Value t50099[] = {listed({listed({listed({Value((-2.3)), Value(0.7)}), listed({Value((-2.3)), Value(2.7)})})}), ({ const Value t50100[] = {listed({Value(150.0), Value(110.0), Value(74.0)})}; call(mat5_26869, undefined, t50100, uint32_t(1)); }), Value(1.4)}; invoke(t50098, NM(261), SITE(31688), t50099, uint32_t(3)); }); });
}
(void)({ const Value t50101 = P15_26868; ({ const Value t50102[] = {listed({listed({Value((-2.9)), Value(0.9)}), listed({Value((-3.2)), Value(0.9)}), listed({Value((-3.2)), Value(2.5)}), listed({Value((-2.9)), Value(2.5)})}), ({ const Value t50103[] = {listed({Value(210.0), Value(84.0), Value(72.0)})}; call(mat5_26869, undefined, t50103, uint32_t(1)); })}; invoke(t50101, NM(260), SITE(31689), t50102, uint32_t(2)); }); });
if (on13_26872) {
{
(void)({ const Value t50104 = P15_26868; ({ const Value t50105[] = {Value((-0.7)), Value(2.5), Value(0.15), ({ const Value t50106[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_26869, undefined, t50106, uint32_t(1)); }), Value(false)}; invoke(t50104, NM(246), SITE(31690), t50105, uint32_t(5)); }); });
(void)({ const Value t50107 = P15_26868; ({ const Value t50108[] = {Value((-0.95)), Value(1.7), Value(0.5), Value(0.7), ({ const Value t50109[] = {listed({Value(70.0), Value(96.0), Value(84.0)})}; call(mat5_26869, undefined, t50109, uint32_t(1)); }), Value(false)}; invoke(t50107, NM(107), SITE(31691), t50108, uint32_t(6)); }); });
for (Walk t50110(listed({Value(0.55), Value(0.95)})); t50110.next();) { Value x_26876 = t50110.now();
{
(void)({ const Value t50111 = P15_26868; ({ const Value t50112[] = {x_26876, Value(1.85), Value(0.14), ({ const Value t50113[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_26869, undefined, t50113, uint32_t(1)); }), Value(false)}; invoke(t50111, NM(246), SITE(31692), t50112, uint32_t(5)); }); });
(void)({ const Value t50114 = P15_26868; ({ const Value t50115[] = {Value((num(x_26876) - 0.18)), Value(1.1), Value(0.36), Value(0.62), ({ const Value t50116[] = {({ Value t50117 = G.SHADE_2669; element(t50117, Jmod(num(add(seed2_26870, Value((less(x_26876, Value(0.6), 1) ? 1.0 : 0.0)))), 6.0)); })}; call(mat5_26869, undefined, t50116, uint32_t(1)); }), Value(false)}; invoke(t50114, NM(107), SITE(31693), t50115, uint32_t(6)); }); });
}
}
(void)({ const Value t50118 = P15_26868; ({ const Value t50119[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-6.0)), Value(1.7)}), listed({Value((-13.0)), Value(0.4)}), listed({Value((-13.0)), Value(0.0)})}), ({ const Value t50120[] = {({ const Value t50121 = K_26867; ({ const Value t50122[] = {get(get(K_26867, NM(186), SITE(31694)), NM(289), SITE(31695)), G.WHITE16_2662, Value((0.5 * num(get(get(K_26867, NM(186), SITE(31696)), NM(278), SITE(31697)))))}; invoke(t50121, NM(249), SITE(31698), t50122, uint32_t(3)); }); }), Value(0.5)}; call(css12_26874, undefined, t50120, uint32_t(2)); }), Value(false)}; invoke(t50118, NM(260), SITE(31699), t50119, uint32_t(3)); }); });
}
}
(void)({ run9_26871; undefined; });
(void)({ time_26875; undefined; });
return undefined;
}
// conch 86174
Value f3041(Value K_27017, Value P15_27018, Value r_27019, Value mat5_27020, Value i_27021, Value G17_27022, Value X_27023) { Globals& G = *now_; 
const Value t50375 = K_27017; needObject(t50375); Value L3_27024 = get(t50375, NM(186), SITE(31849)); double a2_27025 = 1.0; double w_27026 = (7.0 + (2.6 * num(({ const Value t50376[] = {Value(1.0)}; call(r_27019, undefined, t50376, uint32_t(1)); })))); bool two8_27027 = less(({ const Value t50377[] = {Value(2.0)}; call(r_27019, undefined, t50377, uint32_t(1)); }), Value(0.6), 0); Value wall5_27028 = ({ const Value t50378[] = {({ Value t50380 = G.CONCH_2672; element(t50380, double(i32((num(({ const Value t50379[] = {Value(3.0)}; call(r_27019, undefined, t50379, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_27020, undefined, t50378, uint32_t(1)); }); Value white2_27029 = ({ const Value t50381[] = {listed({Value(242.0), Value(240.0), Value(232.0)})}; call(mat5_27020, undefined, t50381, uint32_t(1)); }); Value sh3_27030 = ({ const Value t50382[] = {({ Value t50384 = listed({listed({Value(86.0), Value(128.0), Value(118.0)}), listed({Value(96.0), Value(118.0), Value(146.0)}), listed({Value(150.0), Value(84.0), Value(76.0)}), listed({Value(92.0), Value(104.0), Value(88.0)})}); element(t50384, double(i32((num(({ const Value t50383[] = {Value(4.0)}; call(r_27019, undefined, t50383, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_27020, undefined, t50382, uint32_t(1)); }); Value tin_27031 = ({ const Value t50385[] = {({ Value t50387 = G.TIN3_2671; element(t50387, double(i32((num(({ const Value t50386[] = {Value(5.0)}; call(r_27019, undefined, t50386, uint32_t(1)); })) * 2.4)) | i32(0.0))); })}; call(mat5_27020, undefined, t50385, uint32_t(1)); }); double top3_27032 = (two8_27027 ? 7.0 : 4.0); bool big3_27033 = less(get(P15_27018, NM(250), SITE(31850)), Value(4.0), 1);
(void)({ const Value t50388 = P15_27018; ({ const Value t50389[] = {({ const Value t50390 = listed({Value((a2_27025 + 0.4)), Value((a2_27025 + (w_27026 / 2.0))), Value(((a2_27025 + w_27026) - 0.4))}); ({ const Value t50391[] = {Value(function(w3042, "", 1, {}, 2))}; invoke(t50390, NM(16), SITE(31851), t50391, uint32_t(1)); }); }), ({ const Value t50392[] = {listed({Value(170.0), Value(160.0), Value(144.0)})}; call(mat5_27020, undefined, t50392, uint32_t(1)); }), Value(2.4)}; invoke(t50388, NM(261), SITE(31852), t50389, uint32_t(3)); }); });
(void)({ const Value t50393 = P15_27018; ({ const Value t50394[] = {Value(a2_27025), Value(0.8), Value(w_27026), Value((top3_27032 - 0.8)), wall5_27028}; invoke(t50393, NM(107), SITE(31853), t50394, uint32_t(5)); }); });
if (big3_27033) {
(void)({ const Value t50395 = P15_27018; ({ const Value t50396[] = {({ const Value t50397 = global(NM(169), SITE(31854)); ({ const Value t50398[] = {made(SHAPE(12), {Value(double(i32(((top3_27032 - 1.0) / 0.6)) | i32(0.0)))}), Value(function(w3043, "", 2, {Value(a2_27025), Value(w_27026)}, 2))}; invoke(t50397, NM(125), SITE(31855), t50398, uint32_t(2)); }); }), ({ const Value t50399 = K_27017; ({ const Value t50400[] = {G.BLACK14_2664, Value(0.1)}; invoke(t50399, NM(248), SITE(31856), t50400, uint32_t(2)); }); }), Value(0.7)}; invoke(t50395, NM(261), SITE(31857), t50396, uint32_t(3)); }); });
}
if (less(({ const Value t50401[] = {Value(6.0)}; call(r_27019, undefined, t50401, uint32_t(1)); }), Value(0.5), 0)) { (void)({ const Value t50402 = P15_27018; ({ const Value t50403[] = {listed({listed({Value((a2_27025 - 0.6)), Value((top3_27032 - 0.1))}), listed({Value((a2_27025 + (w_27026 / 2.0))), Value((top3_27032 + 3.1))}), listed({Value(((a2_27025 + w_27026) + 0.6)), Value((top3_27032 - 0.1))})}), tin_27031}; invoke(t50402, NM(260), SITE(31858), t50403, uint32_t(2)); }); });
 } else { (void)({ const Value t50404 = P15_27018; ({ const Value t50405[] = {listed({listed({Value((a2_27025 - 0.6)), Value((top3_27032 - 0.1))}), listed({Value((a2_27025 + (w_27026 * 0.24))), Value((top3_27032 + 2.3))}), listed({Value((a2_27025 + (w_27026 * 0.76))), Value((top3_27032 + 2.3))}), listed({Value(((a2_27025 + w_27026) + 0.6)), Value((top3_27032 - 0.1))})}), tin_27031}; invoke(t50404, NM(260), SITE(31859), t50405, uint32_t(2)); }); });
 }
if (less(({ const Value t50406[] = {Value(6.0)}; call(r_27019, undefined, t50406, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t50407 = P15_27018; ({ const Value t50408[] = {listed({listed({Value((a2_27025 + 0.5)), Value(top3_27032)}), listed({Value((a2_27025 + (w_27026 / 2.0))), Value((top3_27032 + 2.5))}), listed({Value(((a2_27025 + w_27026) - 0.5)), Value(top3_27032)})}), wall5_27028}; invoke(t50407, NM(260), SITE(31860), t50408, uint32_t(2)); }); });
(void)({ const Value t50409 = P15_27018; ({ const Value t50410[] = {Value((a2_27025 + (w_27026 / 2.0))), Value((top3_27032 + 1.0)), Value(0.4), ({ const Value t50411[] = {K_27017, ({ const Value t50412[] = {Value(7.0)}; call(r_27019, undefined, t50412, uint32_t(1)); })}; call(G.pane3_2428, undefined, t50411, uint32_t(2)); })}; invoke(t50409, NM(246), SITE(31861), t50410, uint32_t(4)); }); });
}
} else {
(void)({ const Value t50413 = P15_27018; ({ const Value t50414[] = {Value((a2_27025 + (w_27026 * 0.4))), Value((top3_27032 + 2.2)), Value((w_27026 * 0.2)), Value(0.8), white2_27029}; invoke(t50413, NM(107), SITE(31862), t50414, uint32_t(5)); }); });
}
{ double e_27038 = 0.0;
for (; (e_27038 < (two8_27027 ? 2.0 : 1.0)); (e_27038 = (e_27038 + 1.0))) {
{
double y_27039 = (0.8 + (e_27038 * 3.1));
for (Walk t50416(listed({Value(0.14), Value(0.66)})); t50416.next();) { Value u_27040 = t50416.now();
{
double x_27041 = (a2_27025 + (w_27026 * num(u_27040)));
(void)({ const Value t50417 = P15_27018; ({ const Value t50418[] = {Value(x_27041), Value((y_27039 + 0.7)), Value(1.2), Value(1.7), ({ const Value t50419[] = {K_27017, ({ const Value t50420[] = {i_27021, Value(e_27038), Value(double(i32((num(u_27040) * 9.0)) | i32(0.0)))}; call(G.hash_228, undefined, t50420, uint32_t(3)); })}; call(G.pane3_2428, undefined, t50419, uint32_t(2)); }), Value(big3_27033)}; invoke(t50417, NM(107), SITE(31863), t50418, uint32_t(6)); }); });
(void)({ const Value t50421 = P15_27018; ({ const Value t50422[] = {Value((x_27041 - 0.55)), Value((y_27039 + 0.7)), Value(0.45), Value(1.7), sh3_27030, Value(big3_27033)}; invoke(t50421, NM(107), SITE(31864), t50422, uint32_t(6)); }); });
(void)({ const Value t50423 = P15_27018; ({ const Value t50424[] = {Value((x_27041 + 1.3)), Value((y_27039 + 0.7)), Value(0.45), Value(1.7), sh3_27030, Value(big3_27033)}; invoke(t50423, NM(107), SITE(31865), t50424, uint32_t(6)); }); });
}
}
(void)({ const Value t50425 = P15_27018; ({ const Value t50426[] = {Value(((a2_27025 + (w_27026 / 2.0)) - 0.5)), Value((y_27039 + 0.1)), Value(1.0), Value(2.3), (truthy(e_27038) ? ({ const Value t50427[] = {K_27017, ({ const Value t50428[] = {Value(8.0)}; call(r_27019, undefined, t50428, uint32_t(1)); })}; call(G.pane3_2428, undefined, t50427, uint32_t(2)); }) : sh3_27030)}; invoke(t50425, NM(107), SITE(31866), t50426, uint32_t(5)); }); });
}
} }
Value posts3_27034 = ({ const Value t50429 = global(NM(169), SITE(31867)); ({ const Value t50430[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w3044, "", 2, {Value(a2_27025), Value(w_27026)}, 2))}; invoke(t50429, NM(125), SITE(31868), t50430, uint32_t(2)); }); });
(void)({ const Value t50431 = P15_27018; ({ const Value t50432[] = {Value((a2_27025 - 0.8)), Value(0.6), Value((w_27026 + 1.6)), Value(0.26), white2_27029}; invoke(t50431, NM(107), SITE(31869), t50432, uint32_t(5)); }); });
{ double e_27044 = 0.0;
for (; (e_27044 < (two8_27027 ? 2.0 : 1.0)); (e_27044 = (e_27044 + 1.0))) {
{
double y_27045 = (0.8 + (e_27044 * 3.1));
(void)({ const Value t50434 = P15_27018; ({ const Value t50435[] = {({ const Value t50436 = posts3_27034; ({ const Value t50437[] = {Value(function(w3045, "", 1, {Value(y_27045)}, 2))}; invoke(t50436, NM(16), SITE(31870), t50437, uint32_t(1)); }); }), white2_27029, Value(Jmax(1.3, (0.16 * num(get(P15_27018, NM(250), SITE(31871))))))}; invoke(t50434, NM(261), SITE(31872), t50435, uint32_t(3)); }); });
(void)({ const Value t50438 = P15_27018; ({ const Value t50439[] = {({ Arr* t50440 = array(2); t50440->push(listed({listed({Value((a2_27025 - 0.5)), Value((y_27045 + 0.95))}), listed({Value(((a2_27025 + w_27026) + 0.5)), Value((y_27045 + 0.95))})})); spread(t50440, (big3_27033 ? ({ const Value t50441 = global(NM(169), SITE(31873)); ({ const Value t50442[] = {made(SHAPE(12), {Value(17.0)}), Value(function(w3046, "", 2, {Value(a2_27025), Value(w_27026), Value(y_27045)}, 2))}; invoke(t50441, NM(125), SITE(31874), t50442, uint32_t(2)); }); }) : Value(array()))); Value{t50440}; }), white2_27029, Value(0.9)}; invoke(t50438, NM(261), SITE(31875), t50439, uint32_t(3)); }); });
(void)({ const Value t50443 = P15_27018; ({ const Value t50444[] = {Value((a2_27025 - 0.8)), Value((y_27045 + 2.85)), Value((w_27026 + 1.6)), Value(0.26), white2_27029}; invoke(t50443, NM(107), SITE(31876), t50444, uint32_t(5)); }); });
if (big3_27033) {
(void)({ const Value t50445 = P15_27018; ({ const Value t50446[] = {({ const Value t50449 = ({ const Value t50447 = posts3_27034; ({ const Value t50448[] = {Value(0.0), Value(4.0)}; invoke(t50447, NM(226), SITE(31877), t50448, uint32_t(2)); }); }); ({ const Value t50450[] = {Value(function(w3047, "", 1, {Value(y_27045), Value(w_27026)}, 2))}; invoke(t50449, NM(490), SITE(31878), t50450, uint32_t(1)); }); }), white2_27029, Value(1.0)}; invoke(t50445, NM(261), SITE(31879), t50446, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t50451 = P15_27018; ({ const Value t50452[] = {listed({listed({Value(((a2_27025 + (w_27026 / 2.0)) - 1.0)), Value(0.0)}), listed({Value(((a2_27025 + (w_27026 / 2.0)) - 0.8)), Value(0.7)}), listed({Value(((a2_27025 + (w_27026 / 2.0)) + 0.8)), Value(0.7)}), listed({Value(((a2_27025 + (w_27026 / 2.0)) + 1.0)), Value(0.0)})}), white2_27029}; invoke(t50451, NM(260), SITE(31880), t50452, uint32_t(2)); }); });
(void)({ const Value t50453[] = {K_27017, P15_27018, listed({listed({Value((a2_27025 + (w_27026 / 2.0))), Value(3.3)})}), G.WARM17_2663, ({ const Value t50454 = L3_27024; ({ const Value t50455[] = {({ const Value t50456[] = {Value(9.0)}; call(r_27019, undefined, t50456, uint32_t(1)); }), Value(0.4)}; invoke(t50454, NM(284), SITE(31881), t50455, uint32_t(2)); }); })}; call(G.lampRow_2484, undefined, t50453, uint32_t(5)); });
(void)({ const Value t50457 = P15_27018; ({ const Value t50458[] = {({ Arr* t50459 = array(3); t50459->push(listed({listed({Value((-0.4)), Value(0.75)}), listed({Value((num(G17_27022) - 0.6)), Value(0.75)})})); t50459->push(listed({listed({Value((-0.4)), Value(0.3)}), listed({Value((num(G17_27022) - 0.6)), Value(0.3)})})); spread(t50459, ({ const Value t50460 = global(NM(169), SITE(31882)); ({ const Value t50461[] = {made(SHAPE(12), {Value(24.0)}), Value(function(w3048, "", 2, {G17_27022}, 2))}; invoke(t50460, NM(125), SITE(31883), t50461, uint32_t(2)); }); })); Value{t50459}; }), white2_27029, Value(1.1)}; invoke(t50457, NM(261), SITE(31884), t50458, uint32_t(3)); }); });
if (less(({ const Value t50462[] = {Value(10.0)}; call(r_27019, undefined, t50462, uint32_t(1)); }), Value(0.7), 0)) {
{
double x_27052 = ((a2_27025 + w_27026) + 1.35); double h4_27053 = (0.85 + (0.35 * num(({ const Value t50463[] = {Value(30.0)}; call(r_27019, undefined, t50463, uint32_t(1)); }))));
(void)({ const Value t50464 = P15_27018; ({ const Value t50465[] = {({ const Value t50466[] = {Value(double(i32(num(i_27021)) & i32(255.0))), Value(x_27052), Value(h4_27053), Value(1.25), Value(h4_27053), Value(23.0), Value(0.2)}; call(G.blob2_2443, undefined, t50466, uint32_t(7)); }), ({ const Value t50467[] = {listed({Value(104.0), Value(124.0), Value(79.0)})}; call(mat5_27020, undefined, t50467, uint32_t(1)); }), Value(false)}; invoke(t50464, NM(260), SITE(31885), t50465, uint32_t(3)); }); });
(void)({ const Value t50468[] = {P15_27018, Value(double(i32((num(i_27021) * 5.0)) & i32(1023.0))), Value(x_27052), Value((h4_27053 + 0.1)), Value(0.95), Value((h4_27053 * 0.75)), ({ const Value t50469[] = {listed({Value(206.0), Value(92.0), Value(140.0)})}; call(mat5_27020, undefined, t50469, uint32_t(1)); }), ({ const Value t50470[] = {listed({Value(182.0), Value(78.0), Value(124.0)})}; call(mat5_27020, undefined, t50470, uint32_t(1)); })}; call(G.bloom_2442, undefined, t50468, uint32_t(8)); });
}
}
if (less(({ const Value t50471[] = {Value(11.0)}; call(r_27019, undefined, t50471, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ double t50475 = (7.0 + (4.0 * num(({ const Value t50472[] = {Value(12.0)}; call(r_27019, undefined, t50472, uint32_t(1)); })))); double t50476 = (num(i_27021) * 3.0); Value t50477 = ({ const Value t50473[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_27020, undefined, t50473, uint32_t(1)); }); f3015(K_27017, P15_27018, Value(((a2_27025 + w_27026) + 2.0)), Value(t50475), Value(t50476), t50477, (less(({ const Value t50474[] = {Value(13.0)}; call(r_27019, undefined, t50474, uint32_t(1)); }), Value(0.6), 0) ? TX(2090) : TX(2101))); });
}
if ((less(({ const Value t50478[] = {Value(14.0)}; call(r_27019, undefined, t50478, uint32_t(1)); }), Value(0.35), 0) && less(get(L3_27024, NM(218), SITE(31886)), Value(0.8), 0))) {
(void)({ const Value t50479 = K_27017; ({ const Value t50480[] = {add(add(X_27023, Value(a2_27025)), Value(2.0)), Value(58.6), ({ Obj* t50481 = object(2); copyInto(t50481, ({ const Value t50482 = K_27017; ({ const Value t50483[] = {i_27021}; invoke(t50482, NM(368), SITE(31887), t50483, uint32_t(1)); }); })); t50481->put(NM(138), TX(921)); Value{t50481}; })}; invoke(t50479, NM(151), SITE(31888), t50480, uint32_t(3)); }); });
}
return undefined;
}
Value w3041(const Call& c) { (void)c;  return Value(f3041(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// done2 86591
Value f3056(Box* l_27154, Value c2_27135, Value PX_27139, double z1_27147, Value PY_27140, Value K_27134, double z0_27148, Value css12_27136, Value mixc17_27137, Value L3_27138, Value sky2_27153) { Globals& G = *now_; 
if (less(lengthOf(l_27154->v, SITE(32001)), Value(2.0), 0)) {
{
(void)(l_27154->v = Value(array()));
return undefined;
}
}
(void)({ const Value t50647 = c2_27135; invoke(t50647, NM(174), SITE(32002), nullptr, uint32_t(0)); });
(void)({ const Value t50648 = l_27154->v; ({ const Value t50649[] = {Value(function(w3057, "", 2, {c2_27135, PX_27139, Value(z1_27147), PY_27140, K_27134}, 2))}; invoke(t50648, NM(21), SITE(32003), t50649, uint32_t(1)); }); });
for (Walk t50650(({ const Value t50652 = ({ const Value t50651 = l_27154->v; invoke(t50651, NM(226), SITE(32004), nullptr, uint32_t(0)); }); invoke(t50652, NM(216), SITE(32005), nullptr, uint32_t(0)); })); t50650.next();) { Value X_27160 = t50650.now();
(void)({ const Value t50653 = c2_27135; ({ const Value t50654[] = {({ const Value t50655[] = {X_27160, Value(z0_27148)}; call(PX_27139, undefined, t50655, uint32_t(2)); }), add(({ const Value t50656[] = {({ const Value t50657[] = {K_27134, X_27160}; call(G.levOf_2766, undefined, t50657, uint32_t(2)); }), Value(z0_27148)}; call(PY_27140, undefined, t50656, uint32_t(2)); }), Value(1.0))}; invoke(t50653, NM(180), SITE(32006), t50654, uint32_t(2)); }); });
}
(void)({ const Value t50658 = c2_27135; invoke(t50658, NM(179), SITE(32007), nullptr, uint32_t(0)); });
Value g_27157 = ({ const Value t50659 = c2_27135; ({ const Value t50660[] = {Value(0.0), ({ const Value t50661[] = {({ const Value t50662[] = {K_27134, element(l_27154->v, 0.0)}; call(G.levOf_2766, undefined, t50662, uint32_t(2)); }), Value(z1_27147)}; call(PY_27140, undefined, t50661, uint32_t(2)); }), Value(0.0), ({ const Value t50663[] = {({ const Value t50664[] = {K_27134, element(l_27154->v, 0.0)}; call(G.levOf_2766, undefined, t50664, uint32_t(2)); }), Value(z0_27148)}; call(PY_27140, undefined, t50663, uint32_t(2)); })}; invoke(t50659, NM(280), SITE(32008), t50660, uint32_t(4)); }); });
(void)({ const Value t50665 = g_27157; ({ const Value t50666[] = {Value(0.0), ({ const Value t50667[] = {({ const Value t50668[] = {({ const Value t50669[] = {({ const Value t50670 = L3_27138; ({ const Value t50671[] = {listed({Value(48.0), Value(104.0), Value(104.0)})}; invoke(t50670, NM(282), SITE(32009), t50671, uint32_t(1)); }); }), sky2_27153, Value(0.24)}; call(mixc17_27137, undefined, t50669, uint32_t(3)); }), get(L3_27138, NM(78), SITE(32010)), Value(0.25)}; call(mixc17_27137, undefined, t50668, uint32_t(3)); })}; call(css12_27136, undefined, t50667, uint32_t(1)); })}; invoke(t50665, NM(43), SITE(32011), t50666, uint32_t(2)); }); });
(void)({ const Value t50672 = g_27157; ({ const Value t50673[] = {Value(0.3), ({ const Value t50674[] = {({ const Value t50675[] = {({ const Value t50676 = L3_27138; ({ const Value t50677[] = {listed({Value(72.0), Value(178.0), Value(182.0)})}; invoke(t50676, NM(282), SITE(32012), t50677, uint32_t(1)); }); }), sky2_27153, Value(0.16)}; call(mixc17_27137, undefined, t50675, uint32_t(3)); })}; call(css12_27136, undefined, t50674, uint32_t(1)); })}; invoke(t50672, NM(43), SITE(32013), t50673, uint32_t(2)); }); });
(void)({ const Value t50678 = g_27157; ({ const Value t50679[] = {Value(1.0), ({ const Value t50680[] = {({ const Value t50681[] = {({ const Value t50682 = L3_27138; ({ const Value t50683[] = {listed({Value(164.0), Value(218.0), Value(200.0)})}; invoke(t50682, NM(282), SITE(32014), t50683, uint32_t(1)); }); }), sky2_27153, Value(0.12)}; call(mixc17_27137, undefined, t50681, uint32_t(3)); })}; call(css12_27136, undefined, t50680, uint32_t(1)); })}; invoke(t50678, NM(43), SITE(32015), t50679, uint32_t(2)); }); });
(void)({ const Value t50684 = g_27157; set(c2_27135, NM(25), t50684, SITE(32016)); t50684; });
(void)({ const Value t50685 = c2_27135; invoke(t50685, NM(176), SITE(32017), nullptr, uint32_t(0)); });
(void)(l_27154->v = Value(array()));
return undefined;
}
// function 92195
Value w3211(const Call& c) { (void)c;   const Value K_28245 = c.fn->held_()[0]; const Value Q5_28246 = c.fn->held_()[1]; const double S37_28261 = num(c.fn->held_()[2]); const Value st4_28247 = c.fn->held_()[3];   
return f3179(K_28245, Q5_28246, 45.2, (-1.25), 7.0, (0.55 * S37_28261), 2.0, st4_28247);
}
// census 93217
Value f3328(Value w_29074, Value Q5_29075, Value a2_29076, Value b_29077, Value rec_29078, Value st4_29079) { Globals& G = *now_; if (missing(st4_29079)) st4_29079 = Value(object()); 
double mid5_29080 = (num(add(a2_29076, b_29077)) / 2.0); Value K_29081 = ({ Obj* t55383 = object(25); t55383->put(NM(1619), rec_29078); t55383->put(NM(144), w_29074); t55383->put(NM(77), Value(mid5_29080)); t55383->put(NM(142), a2_29076); t55383->put(NM(143), b_29077); t55383->put(NM(107), made(SHAPE(88), {a2_29076, Value((-1000000.0))})); t55383->put(NM(315), b_29077); t55383->put(NM(309), Value(0.0)); t55383->put(NM(642), Value(0.0)); t55383->put(NM(196), Value(1.0)); t55383->put(NM(300), Value(0.0)); t55383->put(NM(643), Value(0.0)); t55383->put(NM(311), Value(function(w3329, "PX", 1, {}, 2))); t55383->put(NM(312), Value(function(w3330, "PY", 1, {}, 2))); t55383->put(NM(183), Value(function(w3331, "span", 2, {a2_29076, b_29077}, 2))); t55383->put(NM(154), G.NOTHING_2977); t55383->put(NM(248), Value(function(w3332, "css", 0, {}, 2))); t55383->put(NM(249), Value(function(w3333, "mixc", 1, {}, 2))); t55383->put(NM(48), listed({Value(0.0), Value(0.0), Value(0.0)})); t55383->put(NM(387), Value(0.0)); t55383->put(NM(127), Value(13.0)); t55383->put(NM(148), Value(20.0)); t55383->put(NM(212), Value(array())); t55383->put(NM(186), made(SHAPE(521), {Value(function(w3334, "paint", 1, {}, 2)), listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.0), Value(1.0), Value(0.0), Value(0.0)})); copyInto(t55383, st4_29079); Value{t55383}; });
if (truthy(get(Q5_29075, NM(354), SITE(34851)))) {
(void)f3254(K_29081, Q5_29075);
} else {
(void)({ Value t55384 = get(Q5_29075, NM(352), SITE(34852)); f3311(K_29081, Q5_29075, t55384, Value(1000000000.0), Value(0.0), Value(function(w3335, "", 1, {}, 2))); });
}
if (!truthy(get(st4_29079, NM(562), SITE(34853)))) {
(void)f3186(K_29081, Q5_29075);
}
return undefined;
}
// fb2 93456
double f3357(double k_29233, double x_29234, double y_29235, Value sd_29226) { Globals& G = *now_; 
double v_29236 = 0.0; double a2_29237 = 0.55;
{ double o_29238 = 0.0;
for (; (o_29238 < 4.0); (o_29238 = (o_29238 + 1.0))) {
{
double q3_29239 = Jpow(2.0, o_29238); double u_29240 = ((std::cos(x_29234) * 2.1) * q3_29239); double z_29241 = ((std::sin(x_29234) * 2.1) * q3_29239);
(void)(v_29236 = ({ double t55683 = v_29236; (t55683 + (({ double t55682 = a2_29237; (t55682 * num(({ Value t55681 = ({ const Value t55679[] = {sd_29226, Value((k_29233 + o_29238)), Value(((u_29240 * 1.7) + ((y_29235 * 2.3) * q3_29239)))}; call(G.noise_229, undefined, t55679, uint32_t(3)); }); add(t55681, ({ const Value t55680[] = {sd_29226, Value(((k_29233 + o_29238) + 9.0)), Value((((z_29241 * 1.9) - ((y_29235 * 1.7) * q3_29239)) + 40.0))}; call(G.noise_229, undefined, t55680, uint32_t(3)); })); }))); }) * 0.7)); }));
(void)(a2_29237 = (a2_29237 * 0.5));
}
} }
return v_29236;
}
// fit3 94004
Value f3372(Value t_29473, double h5_29474, Value q__29475, Value P15_29459, Value K_29448) { Globals& G = *now_; 
return ({ const Value t56140 = P15_29459; ({ const Value t56141[] = {t_29473, Value((-1.65)), Value(3.7), Value(Jmin(h5_29474, (4.5 / (num(lengthOf(t_29473, SITE(35324))) * 0.44)))), ({ const Value t56142[] = {K_29448, q__29475, Value(0.95)}; call(G.lit5_3010, undefined, t56142, uint32_t(3)); })}; invoke(t56140, NM(37), SITE(35325), t56141, uint32_t(5)); }); });
}
// function 94180
Value w3382(const Call& c) { (void)c;   const Value K_29564 = c.fn->held_()[0]; const Value q2_29568 = c.fn->held_()[1]; const Value X_29571 = c.fn->held_()[2];   
return f3387(K_29564, q2_29568, X_29571);
}
// slab 94248
Value f3392(Value K_29609, Value q2_29610, Value S37_29611, double k_29612) { Globals& G = *now_; 
Value X_29613 = element(get(q2_29610, NM(1609), SITE(35488)), k_29612); Value o_29614 = element(get(S37_29611, NM(137), SITE(35489)), k_29612); const Value t56476 = K_29609; needObject(t56476); Value c2_29615 = get(t56476, NM(154), SITE(35490)); const Value t56478 = ({ const Value t56477[] = {K_29609, X_29613}; call(G.quadOf_3028, undefined, t56477, uint32_t(2)); }); needObject(t56478); Value p_29616 = get(t56478, NM(236), SITE(35491)); Value quad2_29617 = get(t56478, NM(1650), SITE(35492)); double s2_29618 = (less(get(K_29609, NM(77), SITE(35493)), X_29613, 1) ? G.T2_3029 : (-G.T2_3029)); Value inner2_29619 = (truthy(get(q2_29610, NM(109), SITE(35495))) ? Value(equal(({ const Value t56479[] = {q2_29610, Value(Jmin((num(get(q2_29610, NM(1610), SITE(35494))) - 1.0), k_29612))}; call(G.role_3012, undefined, t56479, uint32_t(2)); }), Value(3.0))) : Value(0.0)); Value face5_29620 = (truthy(inner2_29619) ? listed({Value(214.0), Value(200.0), Value(172.0)}) : listed({Value(168.0), Value(176.0), Value(182.0)})); double up6_29621 = (G.HALF3_3003 * num(o_29614)); double z1_29622 = (num(G.Z1_3001) - 0.5);
(void)({ const Value t56480 = c2_29615; invoke(t56480, NM(31), SITE(35496), nullptr, uint32_t(0)); });
(void)({ const Value t56481 = c2_29615; invoke(t56481, NM(174), SITE(35497), nullptr, uint32_t(0)); });
(void)({ const Value t56482 = c2_29615; ({ Arr* t56483 = array(1); spread(t56483, ({ const Value t56484[] = {G.Z0_3000, Value(0.0), Value(s2_29618)}; call(p_29616, undefined, t56484, uint32_t(3)); })); const Value t56483r = invoke(t56482, NM(181), SITE(35498), t56483->a, uint32_t(t56483->n)); keep(t56483); t56483r; }); });
(void)({ const Value t56485 = c2_29615; ({ Arr* t56486 = array(1); spread(t56486, ({ const Value t56487[] = {Value(z1_29622), Value(0.0), Value(s2_29618)}; call(p_29616, undefined, t56487, uint32_t(3)); })); const Value t56486r = invoke(t56485, NM(180), SITE(35499), t56486->a, uint32_t(t56486->n)); keep(t56486); t56486r; }); });
(void)({ const Value t56488 = c2_29615; ({ Arr* t56489 = array(1); spread(t56489, ({ const Value t56490[] = {Value(z1_29622), Value(G.H3_3002), Value(s2_29618)}; call(p_29616, undefined, t56490, uint32_t(3)); })); const Value t56489r = invoke(t56488, NM(180), SITE(35500), t56489->a, uint32_t(t56489->n)); keep(t56489); t56489r; }); });
(void)({ const Value t56491 = c2_29615; ({ Arr* t56492 = array(1); spread(t56492, ({ const Value t56493[] = {G.Z0_3000, Value(G.H3_3002), Value(s2_29618)}; call(p_29616, undefined, t56493, uint32_t(3)); })); const Value t56492r = invoke(t56491, NM(180), SITE(35501), t56492->a, uint32_t(t56492->n)); keep(t56492); t56492r; }); });
(void)({ const Value t56494 = c2_29615; invoke(t56494, NM(179), SITE(35502), nullptr, uint32_t(0)); });
(void)({ const Value t56495 = c2_29615; invoke(t56495, NM(305), SITE(35503), nullptr, uint32_t(0)); });
for (Walk t56496(listed({listed({Value((-up6_29621)), Value(0.0)}), listed({Value((G.HALF3_3003 + up6_29621)), Value(1.0)})})); t56496.next();) { const Value t56497 = listOf(t56496.now()); Value y_29623 = element(t56497, 0.0); Value e_29624 = element(t56497, 1.0);
{
(void)({ const Value t56498[] = {G.Z0_3000, Value(z1_29622), y_29623, add(y_29623, Value(G.HALF3_3003)), ({ const Value t56499[] = {K_29609, face5_29620, Value((0.8 * num(({ const Value t56500[] = {K_29609}; call(G.soft5_3009, undefined, t56500, uint32_t(1)); }))))}; call(G.lit5_3010, undefined, t56499, uint32_t(3)); }), Value(s2_29618)}; call(quad2_29617, undefined, t56498, uint32_t(6)); });
(void)({ const Value t56501[] = {G.Z0_3000, Value(z1_29622), (truthy(e_29624) ? y_29623 : Value((num(add(y_29623, Value(G.HALF3_3003))) - 0.16))), (truthy(e_29624) ? add(y_29623, Value(0.16)) : add(y_29623, Value(G.HALF3_3003))), ({ const Value t56502[] = {K_29609, listed({Value(26.0), Value(28.0), Value(32.0)}), Value(1.0)}; call(G.lit5_3010, undefined, t56502, uint32_t(3)); }), Value(s2_29618), Value(s2_29618), Value(0.0)}; call(quad2_29617, undefined, t56501, uint32_t(8)); });
Value h4_29625 = (truthy(e_29624) ? add(y_29623, Value(0.3)) : Value((num(add(y_29623, Value(G.HALF3_3003))) - 0.75)));
{ double i_29626 = 0.0;
for (; (i_29626 < 9.0); (i_29626 = (i_29626 + 1.0))) {
{
Value a2_29627 = ({ const Value t56504[] = {G.Z0_3000, Value(z1_29622), Value((i_29626 / 9.0))}; call(G.mix3_225, undefined, t56504, uint32_t(3)); }); Value b_29628 = ({ const Value t56505[] = {G.Z0_3000, Value(z1_29622), Value(((i_29626 + 0.5) / 9.0))}; call(G.mix3_225, undefined, t56505, uint32_t(3)); }); Value g_29629 = ({ const Value t56506[] = {G.Z0_3000, Value(z1_29622), Value(Jmin(1.0, ((i_29626 + 0.75) / 9.0)))}; call(G.mix3_225, undefined, t56506, uint32_t(3)); }); Value d_29630 = ({ const Value t56507[] = {G.Z0_3000, Value(z1_29622), Value(((i_29626 + 0.25) / 9.0))}; call(G.mix3_225, undefined, t56507, uint32_t(3)); });
(void)({ const Value t56508 = c2_29615; invoke(t56508, NM(174), SITE(35504), nullptr, uint32_t(0)); });
(void)({ const Value t56509 = c2_29615; ({ Arr* t56510 = array(1); spread(t56510, ({ const Value t56511[] = {a2_29627, h4_29625, Value(s2_29618)}; call(p_29616, undefined, t56511, uint32_t(3)); })); const Value t56510r = invoke(t56509, NM(181), SITE(35505), t56510->a, uint32_t(t56510->n)); keep(t56510); t56510r; }); });
(void)({ const Value t56512 = c2_29615; ({ Arr* t56513 = array(1); spread(t56513, ({ const Value t56514[] = {b_29628, h4_29625, Value(s2_29618)}; call(p_29616, undefined, t56514, uint32_t(3)); })); const Value t56513r = invoke(t56512, NM(180), SITE(35506), t56513->a, uint32_t(t56513->n)); keep(t56513); t56513r; }); });
(void)({ const Value t56515 = c2_29615; ({ Arr* t56516 = array(1); spread(t56516, ({ const Value t56517[] = {g_29629, add(h4_29625, Value(0.45)), Value(s2_29618)}; call(p_29616, undefined, t56517, uint32_t(3)); })); const Value t56516r = invoke(t56515, NM(180), SITE(35507), t56516->a, uint32_t(t56516->n)); keep(t56516); t56516r; }); });
(void)({ const Value t56518 = c2_29615; ({ Arr* t56519 = array(1); spread(t56519, ({ const Value t56520[] = {d_29630, add(h4_29625, Value(0.45)), Value(s2_29618)}; call(p_29616, undefined, t56520, uint32_t(3)); })); const Value t56519r = invoke(t56518, NM(180), SITE(35508), t56519->a, uint32_t(t56519->n)); keep(t56519); t56519r; }); });
(void)({ const Value t56521 = c2_29615; invoke(t56521, NM(179), SITE(35509), nullptr, uint32_t(0)); });
(void)({ const Value t56524 = ({ const Value t56522[] = {K_29609, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.9 * num(({ const Value t56523[] = {K_29609}; call(G.soft5_3009, undefined, t56523, uint32_t(1)); }))))}; call(G.lit5_3010, undefined, t56522, uint32_t(3)); }); set(c2_29615, NM(25), t56524, SITE(35510)); t56524; });
(void)({ const Value t56525 = c2_29615; invoke(t56525, NM(176), SITE(35511), nullptr, uint32_t(0)); });
}
} }
for (Walk t56526(listed({Value(0.9), Value(1.5), Value(2.1)})); t56526.next();) { Value r_29631 = t56526.now();
{
Value hh_29632 = (truthy(e_29624) ? add(add(y_29623, r_29631), Value(0.2)) : Value(((num(add(y_29623, Value(G.HALF3_3003))) - num(r_29631)) - 0.4)));
(void)({ const Value t56527[] = {G.Z0_3000, Value(z1_29622), hh_29632, add(hh_29632, Value(0.14)), ({ const Value t56528[] = {K_29609, ({ const Value t56529 = face5_29620; ({ const Value t56530[] = {Value(function(w3393, "", 1, {}, 2))}; invoke(t56529, NM(16), SITE(35512), t56530, uint32_t(1)); }); }), Value(0.8)}; call(G.lit5_3010, undefined, t56528, uint32_t(3)); }), Value(s2_29618), Value(s2_29618), Value(0.3)}; call(quad2_29617, undefined, t56527, uint32_t(8)); });
}
}
}
}
(void)({ const Value t56532 = ({ const Value t56531[] = {K_29609, listed({Value(60.0), Value(64.0), Value(70.0)}), Value(1.0)}; call(G.lit5_3010, undefined, t56531, uint32_t(3)); }); set(c2_29615, NM(25), t56532, SITE(35513)); t56532; });
for (Walk t56533(listed({Value(((G.HALF3_3003 + up6_29621) + 0.5)), Value(((G.HALF3_3003 + up6_29621) + 2.2)), Value(((G.HALF3_3003 - up6_29621) - 0.6))})); t56533.next();) { Value y_29634 = t56533.now();
{
const Value t56535 = listOf(({ const Value t56534[] = {Value(z1_29622), y_29634, Value(s2_29618)}; call(p_29616, undefined, t56534, uint32_t(3)); })); Value x_29635 = element(t56535, 0.0); Value yy_29636 = element(t56535, 1.0);
(void)({ const Value t56536 = c2_29615; invoke(t56536, NM(174), SITE(35514), nullptr, uint32_t(0)); });
(void)({ const Value t56537 = c2_29615; ({ const Value t56538[] = {x_29635, yy_29636, Value(Jmax(1.0, ({ double t56539 = (0.16 * num(get(K_29609, NM(196), SITE(35515)))); (t56539 / num(add(Value(z1_29622), get(K_29609, NM(300), SITE(35516))))); }))), Value(0.0), Value(7.0)}; invoke(t56537, NM(190), SITE(35517), t56538, uint32_t(5)); }); });
(void)({ const Value t56540 = c2_29615; invoke(t56540, NM(176), SITE(35518), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t56541 = c2_29615; invoke(t56541, NM(38), SITE(35519), nullptr, uint32_t(0)); });
return undefined;
}
// el2 95506
Value f3440(Value l2_29986, double k_29987, Value c2_29881) { Globals& G = *now_; 
(void)({ const Value t57309 = c2_29881; invoke(t57309, NM(174), SITE(36002), nullptr, uint32_t(0)); });
{ double i_29988 = 0.0;
for (; ({ double t57311 = i_29988; less(Value(t57311), lengthOf(l2_29986, SITE(36003)), 0); }); (void)(i_29988 = (i_29988 + 3.0))) {
{
(void)({ const Value t57312 = c2_29881; ({ const Value t57313[] = {({ Value t57314 = element(l2_29986, i_29988); add(t57314, element(l2_29986, (i_29988 + 2.0))); }), element(l2_29986, (i_29988 + 1.0))}; invoke(t57312, NM(181), SITE(36004), t57313, uint32_t(2)); }); });
(void)({ const Value t57315 = c2_29881; ({ const Value t57316[] = {element(l2_29986, i_29988), element(l2_29986, (i_29988 + 1.0)), element(l2_29986, (i_29988 + 2.0)), Value(Jmax(0.5, (num(element(l2_29986, (i_29988 + 2.0))) * k_29987))), Value(0.0), Value(0.0), Value(G.TAU53_3082)}; invoke(t57315, NM(175), SITE(36005), t57316, uint32_t(7)); }); });
}
} }
(void)({ const Value t57317 = c2_29881; invoke(t57317, NM(176), SITE(36006), nullptr, uint32_t(0)); });
return undefined;
}
// r 97976
Value f3559(double n3_30941, Value s2_30919) { Globals& G = *now_; 
return ({ const Value t59424[] = {s2_30919, Value(n3_30941), Value(31.0)}; call(G.hash_228, undefined, t59424, uint32_t(3)); });
}
// function 98251
Value w3594(const Call& c) { (void)c;   const Value K_31094 = c.fn->held_()[0];  Value q2_31113 = c[0]; 
return ({ const Value t59855 = get(K_31094, NM(144), SITE(37406)); ({ const Value t59856[] = {q2_31113}; invoke(t59855, NM(40), SITE(37407), t59856, uint32_t(1)); }); });
}
// cranes 99557
Value f3705(Value K_31981, Value i_31982, Value T5_31983) { Globals& G = *now_; 
Value P15_31984 = ({ const Value t62264[] = {K_31981, T5_31983}; call(G.at7_3266, undefined, t62264, uint32_t(2)); }); Value q2_31985 = ({ const Value t62265 = T5_31983; ({ const Value t62266[] = {listed({Value(206.0), Value(76.0), Value(58.0)})}; invoke(t62265, NM(255), SITE(38566), t62266, uint32_t(1)); }); }); Value w_31986 = ({ const Value t62267 = T5_31983; ({ const Value t62268[] = {listed({Value(224.0), Value(222.0), Value(214.0)})}; invoke(t62267, NM(255), SITE(38567), t62268, uint32_t(1)); }); }); double n3_31987 = 5.0;
(void)({ const Value t62269[] = {K_31981, P15_31984, Value(140.0), T5_31983}; call(G.quay3_3279, undefined, t62269, uint32_t(4)); });
{ double e_31988 = 0.0;
for (; (e_31988 < 16.0); (e_31988 = (e_31988 + 1.0))) {
{ double k_31989 = 0.0;
for (; ({ double t62274 = k_31989; (t62274 < (1.0 + double(i32((num(({ const Value t62272 = T5_31983; ({ const Value t62273[] = {Value((30.0 + e_31988))}; invoke(t62272, NM(152), SITE(38568), t62273, uint32_t(1)); }); })) * 4.0)) | i32(0.0)))); }); (k_31989 = (k_31989 + 1.0))) {
(void)({ const Value t62275 = P15_31984; ({ const Value t62276[] = {Value(((-120.0) + (e_31988 * 15.0))), Value((k_31989 * 2.6)), Value(14.0), Value(2.5), ({ const Value t62277 = T5_31983; ({ const Value t62278[] = {({ Value t62281 = G.BAND_3146; element(t62281, Jmod(double(i32(num(({ double t62280 = ({ double t62279 = (e_31988 * 3.0); (t62279 + (k_31989 * 5.0)); }); add(Value(t62280), get(i_31982, NM(131), SITE(38569))); }))) & i32(255.0)), 8.0)); })}; invoke(t62277, NM(255), SITE(38570), t62278, uint32_t(1)); }); }), Value(false)}; invoke(t62275, NM(107), SITE(38571), t62276, uint32_t(6)); }); });
} }
} }
{ double j_31990 = 0.0;
for (; (j_31990 < n3_31987); (j_31990 = (j_31990 + 1.0))) {
{
double a2_31991 = ({ double t62285 = ((j_31990 - 2.0) * 46.0); (t62285 + (12.0 * num(({ const Value t62283 = T5_31983; ({ const Value t62284[] = {Value(j_31990)}; invoke(t62283, NM(152), SITE(38572), t62284, uint32_t(1)); }); })))); }); double up6_31992 = (less(({ const Value t62286 = T5_31983; ({ const Value t62287[] = {Value((10.0 + j_31990))}; invoke(t62286, NM(152), SITE(38573), t62287, uint32_t(1)); }); }), Value(0.35), 0) ? 1.0 : 0.0); Value l_31993 = listed({listed({listed({Value((a2_31991 - 9.0)), Value(0.0)}), listed({Value((a2_31991 - 9.0)), Value(46.0)})}), listed({listed({Value((a2_31991 + 9.0)), Value(0.0)}), listed({Value((a2_31991 + 9.0)), Value(46.0)})}), listed({listed({Value((a2_31991 - 9.0)), Value(14.0)}), listed({Value((a2_31991 + 9.0)), Value(14.0)})}), listed({listed({Value((a2_31991 - 9.0)), Value(38.0)}), listed({Value((a2_31991 + 9.0)), Value(38.0)})}), listed({listed({Value((a2_31991 - 9.0)), Value(14.0)}), listed({Value((a2_31991 + 9.0)), Value(38.0)})}), listed({listed({Value((a2_31991 + 2.0)), Value(46.0)}), listed({Value((a2_31991 + 4.0)), Value(66.0)}), listed({Value((a2_31991 + 9.0)), Value(46.0)})}), (truthy(up6_31992) ? listed({listed({Value((a2_31991 - 9.0)), Value(44.0)}), listed({Value((a2_31991 - 30.0)), Value(84.0)}), listed({Value((a2_31991 + 3.0)), Value(66.0)})}) : listed({listed({Value((a2_31991 - 48.0)), Value(44.0)}), listed({Value((a2_31991 + 24.0)), Value(44.0)})})), (truthy(up6_31992) ? listed({listed({Value((a2_31991 + 24.0)), Value(44.0)}), listed({Value((a2_31991 - 9.0)), Value(44.0)})}) : listed({listed({Value((a2_31991 - 44.0)), Value(45.0)}), listed({Value((a2_31991 + 4.0)), Value(66.0)}), listed({Value((a2_31991 + 22.0)), Value(45.0)})}))});
(void)({ const Value t62288 = P15_31984; ({ const Value t62289[] = {l_31993, (truthy(double(i32(j_31990) & i32(1.0))) ? w_31986 : q2_31985), Value(Jmax(1.1, (1.5 * num(get(P15_31984, NM(250), SITE(38574))))))}; invoke(t62288, NM(261), SITE(38575), t62289, uint32_t(3)); }); });
if (!truthy(up6_31992)) {
{
double x_31994 = ((a2_31991 - 28.0) + (22.0 * std::sin(({ double t62290 = (num(get(K_31981, NM(148), SITE(38576))) * 0.05); (t62290 + (j_31990 * 2.0)); })))); double y_31995 = (16.0 + (12.0 * std::sin(({ double t62291 = (num(get(K_31981, NM(148), SITE(38577))) * 0.07); (t62291 + j_31990); }))));
(void)({ const Value t62292 = P15_31984; ({ const Value t62293[] = {listed({listed({listed({Value(x_31994), Value(44.0)}), listed({Value(x_31994), Value(y_31995)})})}), get(T5_31983, NM(48), SITE(38578)), Value(0.7)}; invoke(t62292, NM(261), SITE(38579), t62293, uint32_t(3)); }); });
(void)({ const Value t62294 = P15_31984; ({ const Value t62295[] = {Value((x_31994 - 5.0)), Value((y_31995 - 2.6)), Value(10.0), Value(2.5), ({ const Value t62296 = T5_31983; ({ const Value t62297[] = {({ Value t62298 = G.BAND_3146; element(t62298, Jmod(((j_31990 * 3.0) + 1.0), 8.0)); })}; invoke(t62296, NM(255), SITE(38580), t62297, uint32_t(1)); }); }), Value(false)}; invoke(t62294, NM(107), SITE(38581), t62295, uint32_t(6)); }); });
}
}
if (less(({ const Value t62299[] = {K_31981}; call(G.eve3_3159, undefined, t62299, uint32_t(1)); }), Value(0.3), 1)) {
{
(void)({ const Value t62300 = T5_31983; ({ const Value t62301[] = {({ const Value t62302 = P15_31984; ({ const Value t62303[] = {Value((a2_31991 + 4.0))}; invoke(t62302, NM(108), SITE(38582), t62303, uint32_t(1)); }); }), ({ const Value t62304 = P15_31984; ({ const Value t62305[] = {Value(66.0)}; invoke(t62304, NM(256), SITE(38583), t62305, uint32_t(1)); }); }), Value(1.6)}; invoke(t62300, NM(219), SITE(38584), t62301, uint32_t(3)); }); });
(void)({ const Value t62306 = T5_31983; ({ const Value t62307[] = {({ const Value t62308 = P15_31984; ({ const Value t62309[] = {Value((a2_31991 - 9.0))}; invoke(t62308, NM(108), SITE(38585), t62309, uint32_t(1)); }); }), ({ const Value t62310 = P15_31984; ({ const Value t62311[] = {Value(44.0)}; invoke(t62310, NM(256), SITE(38586), t62311, uint32_t(1)); }); }), Value(1.4)}; invoke(t62306, NM(219), SITE(38587), t62307, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
Value w3705(const Call& c) { (void)c;  return Value(f3705(c[0], c[1], c[2])); }
// towers2 103710
Value f3767(Value sc_32471, Value L3_32472, Value out10_32473, double S03_32474, Value len2_32475, Value put7_32476) { Globals& G = *now_; 
Value w_32477 = get(sc_32471, NM(4), SITE(39145)); Value sd_32478 = get(w_32477, NM(131), SITE(39146));
if (truthy(({ const bool t63412 = !equal(get(get(w_32477, NM(78), SITE(39147)), NM(49), SITE(39148)), TX(74)); t63412 ? Value(t63412) : get(w_32477, NM(117), SITE(39149)); }))) {
return undefined;
}
Value any2_32479 = ({ const Value t63413 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t63414[] = {Value(function(w3768, "", 1, {w_32477, Value(S03_32474), len2_32475}, 2))}; invoke(t63413, NM(55), SITE(39150), t63414, uint32_t(1)); }); });
if (!truthy(any2_32479)) {
return undefined;
}
for (Walk t63415(listed({Value((-1.0)), Value(1.0)})); t63415.next();) { Value side7_32482 = t63415.now();
for (Walk t63416(listed({listed({G.KARST2_3408, TX(2036)}), listed({G.KARST2_3408, TX(2037)}), listed({G.STACKS2_3409, TX(2038)})})); t63416.next();) { const Value t63417 = listOf(t63416.now()); Value T5_32483 = element(t63417, 0.0); Value kind3_32484 = element(t63417, 1.0);
for (Keys t63418(T5_32483); t63418.next();) { Value key7_32485 = t63418.now();
{
double z_32486 = num(key7_32485); const Value t63419 = listOf(element(T5_32483, key7_32485)); Value G17_32487 = element(t63419, 0.0); Value p_32488 = element(t63419, 1.0); Value lo_32489 = element(t63419, 2.0); Value hi_32490 = element(t63419, 3.0); Value n3_32491 = ({ const Value t63420[] = {Value(z_32486)}; call(G.rowOf2_3403, undefined, t63420, uint32_t(1)); });
if (((equal(kind3_32484, TX(2037)) && (z_32486 < 1000.0)) || (less(side7_32482, Value(0.0), 1) && !equal(kind3_32484, TX(2036))))) {
continue;
}
{ double i_32492 = (std::floor((S03_32474 / num(G17_32487))) - 1.0);
for (; ({ double t63422 = ((i_32492 + 0.1) * num(G17_32487)); less(Value(t63422), add(Value(S03_32474), len2_32475), 0); }); (i_32492 = (i_32492 + 1.0))) {
{
double j_32493 = ({ double t63423 = i_32492; (t63423 + (less(side7_32482, Value(0.0), 1) ? G.OTHER_3399 : 0.0)); }); double X_32495 = (({ double t63424 = (i_32492 + 0.1); (t63424 + (0.8 * num(f3770(1.0, sd_32478, n3_32491, j_32493)))); }) * num(G17_32487));
if ((((X_32495 < S03_32474) || less(Value(X_32495), add(Value(S03_32474), len2_32475), 3)) || less(f3770(0.0, sd_32478, n3_32491, j_32493), p_32488, 1))) {
continue;
}
Value a2_32496 = ({ const Value t63425 = w_32477; ({ const Value t63426[] = {Value(X_32495), Value(function(w3771, "", 1, {kind3_32484}, 2))}; invoke(t63425, NM(317), SITE(39151), t63426, uint32_t(2)); }); });
if ((less(a2_32496, Value((equal(kind3_32484, TX(2038)) ? 0.5 : 0.2)), 0) || (equal(kind3_32484, TX(2038)) ? less(({ const Value t63427[] = {sd_32478, Value(1911.0), Value(((X_32495 / 2100.0) + z_32486))}; call(G.noise_229, undefined, t63427, uint32_t(3)); }), Value((-0.34)), 0) : !({ Value t63429 = ({ const Value t63428[] = {sd_32478, Value(1910.0), Value(((X_32495 + (less(side7_32482, Value(0.0), 1) ? 700000.0 : 0.0)) / 5200.0))}; call(G.noise_229, undefined, t63428, uint32_t(3)); }); less(t63429, Value(((1.0 - (2.0 * num((equal(kind3_32484, TX(2037)) ? Value(0.62) : a2_32496)))) * 0.42)), 1); })))) {
continue;
}
bool sea_32497 = !equal(kind3_32484, TX(2036)); double h4_32498 = ({ Value t63431 = ({ const Value t63430[] = {lo_32489, hi_32490, Value(Jpow(num(f3770(3.0, sd_32478, n3_32491, j_32493)), 1.5))}; call(G.mix3_225, undefined, t63430, uint32_t(3)); }); (num(t63431) * (equal(kind3_32484, TX(2037)) ? 0.8 : 1.0)); });
if ((sea_32497 && equal(({ const Value t63432 = sc_32471; ({ const Value t63433[] = {Value(X_32495), Value(z_32486), Value((-1.0))}; invoke(t63432, NM(1497), SITE(39152), t63433, uint32_t(3)); }); }), null))) {
continue;
}
(void)({ double t63436 = (h4_32498 * num(({ const Value t63434[] = {Value(0.55), Value(1.25), ({ const Value t63435[] = {Value(j_32493), Value(4.0)}; call(G.hash_228, undefined, t63435, uint32_t(2)); })}; call(G.mix3_225, undefined, t63434, uint32_t(3)); }))); f3772(sc_32471, L3_32472, out10_32473, X_32495, z_32486, side7_32482, h4_32498, t63436, add(Value((j_32493 * 31.0)), n3_32491), sea_32497, put7_32476); });
if (less(f3770(6.0, sd_32478, n3_32491, j_32493), Value(0.5), 0)) {
{
double q2_32501 = (h4_32498 * (0.42 + (0.3 * num(f3770(9.0, sd_32478, n3_32491, j_32493)))));
(void)({ double t63440 = (X_32495 + ({ double t63437 = (h4_32498 * (less(f3770(7.0, sd_32478, n3_32491, j_32493), Value(0.5), 0) ? (-1.0) : 1.0)); (t63437 * (0.5 + (0.3 * num(f3770(8.0, sd_32478, n3_32491, j_32493))))); })); double t63441 = (q2_32501 * num(({ const Value t63438[] = {Value(0.55), Value(1.25), ({ const Value t63439[] = {Value((j_32493 + 5000.0)), Value(4.0)}; call(G.hash_228, undefined, t63439, uint32_t(2)); })}; call(G.mix3_225, undefined, t63438, uint32_t(3)); }))); f3772(sc_32471, L3_32472, out10_32473, t63440, z_32486, side7_32482, q2_32501, t63441, add(Value(((j_32493 + 5000.0) * 31.0)), n3_32491), sea_32497, put7_32476); });
}
}
}
} }
}
}
}
}
return undefined;
}
// sh3 103826
Value f3788(Value c2_32635, double k_32636) { 
return listed({Value((num(element(c2_32635, 0.0)) * k_32636)), Value((num(element(c2_32635, 1.0)) * k_32636)), Value((num(element(c2_32635, 2.0)) * k_32636))});
}
// put7 104281
Value f3859(Value X_33289, Value z_33290, Value side7_33291, Value sc_33270, Value out10_33272) { Globals& G = *now_; 
Value p_33292 = ({ const Value t64626 = sc_33270; ({ const Value t64627[] = {X_33289, out10_33272}; invoke(t64626, NM(188), SITE(39862), t64627, uint32_t(2)); }); }); Value e_33293 = (less(side7_33291, Value(0.0), 0) ? get(p_33292, NM(1688), SITE(39863)) : get(p_33292, NM(1704), SITE(39864))); double o_33294 = Jmax(num(e_33293), (less(side7_33291, Value(0.0), 0) ? (num(z_33290) - 30.0) : (num(add(e_33293, z_33290)) - 35.6))); Value l_33295 = ({ const Value t64628[] = {p_33292, Value((num(side7_33291) * o_33294))}; call(G.bow2_3389, undefined, t64628, uint32_t(2)); });
return made(SHAPE(602), {({ Value t64629 = get(p_33292, NM(7), SITE(39865)); add(t64629, Value((num(get(p_33292, NM(154), SITE(39866))) * num(l_33295)))); }), ({ Value t64630 = get(p_33292, NM(133), SITE(39867)); add(t64630, Value((num(get(p_33292, NM(140), SITE(39868))) * num(l_33295)))); }), ({ const Value t64631 = sc_33270; ({ const Value t64632[] = {p_33292, side7_33291, Value(o_33294), X_33289}; invoke(t64631, NM(1194), SITE(39869), t64632, uint32_t(4)); }); })});
}
// patch3 104536
Value f3893(Value sc_33536, Value L3_33537, Value l_33538, Value side7_33539, Value o_33540, double j_33541) { 
Value W9_33542 = get(o_33540, NM(799), SITE(40218)); Value K_33543 = ({ const Value t65084 = l_33538; ({ const Value t65085[] = {Value(function(w3894, "", 1, {}, 2))}; invoke(t65084, NM(16), SITE(40219), t65085, uint32_t(1)); }); }); Value wet7_33544 = ({ const Value t65086 = l_33538; ({ const Value t65087[] = {Value(function(w3895, "", 2, {}, 2)), Value(0.0)}; invoke(t65086, NM(459), SITE(40220), t65087, uint32_t(2)); }); });
if (equal(wet7_33544, Value(4.0))) {
{
(void)f3890(L3_33537, l_33538, 1.0, Value(function(w3896, "", 0, {o_33540}, 2)), W9_33542, undefined, undefined);
return undefined;
}
}
if (truthy(wet7_33544)) {
{
(void)f3945(sc_33536, L3_33537, l_33538, side7_33539, o_33540);
return undefined;
}
}
(void)f3897(sc_33536, L3_33537, l_33538, K_33543, side7_33539, o_33540, j_33541);
return undefined;
}
// on13 104722
double f3962(Value p_33782, double dx_33717, double dz_33718) { 
return ({ double t65507 = (num(element(p_33782, 0.0)) * dx_33717); (t65507 + (num(element(p_33782, 2.0)) * dz_33718)); });
}
// function 105080
Value w3976(const Call& c) { (void)c;   const Value a2_33891 = c.fn->held_()[0]; const Value dock_33888 = c.fn->held_()[1]; const double o_33912 = num(c.fn->held_()[2]);  const Value t65694 = listOf(c[0]); Value x_33914 = element(t65694, 0.0); Value y_33915 = element(t65694, 1.0); 
return ({ const Value t65695[] = {add(dock_33888, x_33914), Value(o_33912), y_33915}; call(a2_33891, undefined, t65695, uint32_t(3)); });
}
// deep4 108703
double f4116(Value n3_35056, Value j_35052) { Globals& G = *now_; 
Value q3_35057 = ({ const Value t67523[] = {n3_35056, add(Value(653.0), j_35052)}; call(G.hash_228, undefined, t67523, uint32_t(2)); }); Value big3_35058 = ({ const Value t67524[] = {Value(std::floor((num(n3_35056) / 5.0))), add(Value(655.0), j_35052)}; call(G.hash_228, undefined, t67524, uint32_t(2)); });
return ({ double t67526 = (0.08 + (0.34 * num(q3_35057))); (t67526 + (less(big3_35058, Value(0.34), 0) ? (0.75 * num(({ const Value t67525[] = {n3_35056, add(Value(657.0), j_35052)}; call(G.hash_228, undefined, t67525, uint32_t(2)); }))) : 0.0)); });
}
// function 108711
Value w4117(const Call& c) { (void)c;   const Value L3_34904 = c.fn->held_()[0]; const Value R4_34905 = c.fn->held_()[1]; const Value out10_34903 = c.fn->held_()[2];  Value i_35059 = c[0]; Value X_35060 = c[1]; Value h4_35061 = c[2]; 
for (Walk t67527(listed({listed({L3_34904, Value(1.0), Value(0.0)}), listed({R4_34905, Value((-1.0)), Value(1.0)})})); t67527.next();) { const Value t67528 = listOf(t67527.now()); Value e_35062 = element(t67528, 0.0); Value g_35063 = element(t67528, 1.0); Value j_35064 = element(t67528, 2.0);
if (less(({ const Value t67529[] = {j_35064}; call(h4_35061, undefined, t67529, uint32_t(1)); }), Value(0.7), 0)) {
{
double w_35065 = ((0.7 + (1.3 * num(({ const Value t67530[] = {j_35064, Value(1.0)}; call(h4_35061, undefined, t67530, uint32_t(2)); })))) * num(g_35063)); double l_35066 = (5.0 + (7.0 * num(({ const Value t67531[] = {j_35064, Value(2.0)}; call(h4_35061, undefined, t67531, uint32_t(2)); })))); Value x_35067 = add(X_35060, Value((4.0 * num(({ const Value t67532[] = {j_35064, Value(3.0)}; call(h4_35061, undefined, t67532, uint32_t(2)); })))));
for (Walk t67533(listed({listed({Value(1.0), listed({Value(138.0), Value(119.0), Value(92.0)}), Value(5.0)}), listed({Value(0.66), listed({Value(172.0), Value(146.0), Value(106.0)}), Value(6.0)})})); t67533.next();) { const Value t67534 = listOf(t67533.now()); Value k_35068 = element(t67534, 0.0); Value c2_35069 = element(t67534, 1.0); Value z_35070 = element(t67534, 2.0);
{
(void)({ const Value t67535 = out10_34903; ({ const Value t67536[] = {made(SHAPE(618), {listed({listed({add(x_35067, Value(((l_35066 * (1.0 - num(k_35068))) * 0.4))), e_35062}), listed({add(x_35067, Value((l_35066 * num(k_35068)))), e_35062}), listed({add(x_35067, Value(((l_35066 * num(k_35068)) * 0.74))), add(e_35062, Value(((w_35065 * num(k_35068)) * 0.7)))}), listed({add(x_35067, Value((l_35066 * (0.2 + (0.2 * (1.0 - num(k_35068))))))), add(e_35062, Value((w_35065 * num(k_35068))))})}), c2_35069, z_35070, j_35064})}; invoke(t67535, NM(2), SITE(41634), t67536, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
// function 108755
Value w4126(const Call& c) { (void)c;   const Value L3_34904 = c.fn->held_()[0]; const Value R4_34905 = c.fn->held_()[1]; const Value out10_34903 = c.fn->held_()[2];  Value i_35110 = c[0]; Value X_35111 = c[1]; Value h4_35112 = c[2]; 
if (less(({ const Value t67571[] = {Value(0.0)}; call(h4_35112, undefined, t67571, uint32_t(1)); }), Value(0.6), 0)) {
{
Value o_35113 = ({ Value t67573 = add(L3_34904, Value(1.0)); add(t67573, Value((7.6 * num(({ const Value t67572[] = {Value(1.0)}; call(h4_35112, undefined, t67572, uint32_t(1)); }))))); }); double k_35114 = ((num(({ const Value t67574[] = {Value(2.0)}; call(h4_35112, undefined, t67574, uint32_t(1)); })) - 0.5) * 5.0); double g_35115 = (5.0 + (9.0 * num(({ const Value t67575[] = {Value(3.0)}; call(h4_35112, undefined, t67575, uint32_t(1)); }))));
for (Walk t67576(listed({Value(0.0), Value(1.45)})); t67576.next();) { Value e_35116 = t67576.now();
{
Value l_35117 = Value(array());
{ double j_35118 = 0.0;
for (; (j_35118 < 6.0); (j_35118 = (j_35118 + 1.0))) {
{
double u_35119 = (j_35118 / 5.0);
Value oo_35120 = add(add(o_35113, e_35116), Value(((k_35114 * u_35119) * u_35119)));
(void)({ const Value t67578 = l_35117; ({ const Value t67579[] = {listed({add(X_35111, Value((g_35115 * u_35119))), Value(Jmax(num(L3_34904), Jmin(num(R4_34905), num(oo_35120))))})}; invoke(t67578, NM(2), SITE(41640), t67579, uint32_t(1)); }); });
}
} }
(void)({ const Value t67580 = out10_34903; ({ const Value t67581[] = {made(SHAPE(616), {l_35117, Value(0.15), listed({Value(0.72), Value(0.72), Value(0.73)})})}; invoke(t67580, NM(2), SITE(41641), t67581, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// nose 109069
double f4163(Value sd_35349, Value X_35350) { Globals& G = *now_; 
double i_35351 = std::floor((num(X_35350) / G.WIDE9_3627));

if (less(Value(f4164(i_35351, sd_35349)), X_35350, 1)) {
(i_35351 = (i_35351 - 1.0));
}
double l_35353 = f4164(i_35351, sd_35349); double u_35354 = ({ double t67880 = (num(X_35350) - l_35353); (t67880 / (f4164((i_35351 + 1.0), sd_35349) - l_35353)); });
return ((0.45 + (0.55 * num(({ const Value t67881[] = {sd_35349, Value(2007.0), Value(i_35351)}; call(G.hash_228, undefined, t67881, uint32_t(3)); })))) * Jpow(std::sin((M_PI * u_35354)), 0.7));
}
// function 111644
Value w4255(const Call& c) { (void)c;   const Value bb_36099 = c.fn->held_()[0]; Box* B13_36079 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* D10_36080 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value o_36094 = c.fn->held_()[3]; const Value r4_36088 = c.fn->held_()[4]; const Value rise_36095 = c.fn->held_()[5]; const Value rear2_36097 = c.fn->held_()[6];  Value q3_36112 = c[0]; 
return listed({element(q3_36112, 0.0), element(q3_36112, 1.0), Value(f4253(element(q3_36112, 1.0), B13_36079, D10_36080, o_36094, r4_36088, rise_36095, rear2_36097))});
}
// z 111749
Value f4286(Value q2_36267, Value b_36258) { 
return listed({element(q2_36267, 0.0), element(q2_36267, 1.0), ({ const Value t69767[] = {element(q2_36267, 1.0)}; call(b_36258, undefined, t69767, uint32_t(1)); })});
}
Value w4286(const Call& c) { (void)c; const Value b_36258 = c.fn->held_()[0]; return Value(f4286(c[0], b_36258)); }
// back5 111840
Value f4310(Value x_36379, Value sx_36380, Value n3_36381, Value col2_36382, Value s2_36067, Box* B13_36079, Box* D10_36080, Value tone3_36048, Value V4_36049, Box* at15_36073) { Globals& G = *now_; 
Value o_36383 = add(x_36379, Value((num(sx_36380) * 0.03))); Value d_36386 = add(B13_36079->v, Value((num(D10_36080->v) * (0.5 + (0.25 * num(f4311(1.0, s2_36067, sx_36380))))))); Value y_36387 = get(s2_36067, NM(239), SITE(43351)); double top3_36388 = ({ Value t69813 = get(s2_36067, NM(240), SITE(43352)); Jmin(num(t69813), num(add(y_36387, get(s2_36067, NM(197), SITE(43353))))); });
(void)({ Value t69815 = add(B13_36079->v, D10_36080->v); Value t69816 = add(y_36387, Value(0.45)); f4312(B13_36079->v, t69815, y_36387, t69816, ({ const Value t69814[] = {col2_36382, Value(0.7)}; call(G.dark3_3721, undefined, t69814, uint32_t(2)); }), o_36383, n3_36381, V4_36049, at15_36073); });
(void)({ Value t69818 = add(B13_36079->v, D10_36080->v); f4312(B13_36079->v, t69818, Value((top3_36388 - 0.28)), Value(top3_36388), ({ const Value t69817[] = {col2_36382, Value(0.82)}; call(G.dark3_3721, undefined, t69817, uint32_t(2)); }), o_36383, n3_36381, V4_36049, at15_36073); });
(void)({ double t69820 = (num(d_36386) - 0.62); Value t69821 = add(d_36386, Value(0.62)); Value t69822 = add(y_36387, Value(2.2)); f4312(Value(t69820), t69821, y_36387, t69822, ({ const Value t69819[] = {col2_36382, Value(0.55)}; call(G.dark3_3721, undefined, t69819, uint32_t(2)); }), o_36383, n3_36381, V4_36049, at15_36073); });
(void)({ double t69828 = (num(d_36386) - 0.5); Value t69829 = add(d_36386, Value(0.5)); Value t69830 = add(y_36387, Value(2.1)); f4312(Value(t69828), t69829, y_36387, t69830, ({ const Value t69827 = ({ Value t69824; t69824 = ({ const Value t69825 = get(tone3_36048, NM(886), SITE(43354)); if (t69825.none()) goto L69823; element(t69825, (less(f4311(2.0, s2_36067, sx_36380), Value(0.5), 0) ? 0.0 : 1.0)); }); L69823: t69824; }); truthy(t69827) ? t69827 : ({ const Value t69826[] = {col2_36382, Value(0.7)}; call(G.dark3_3721, undefined, t69826, uint32_t(2)); }); }), o_36383, n3_36381, V4_36049, at15_36073); });
Value e2_36389 = add(B13_36079->v, Value((num(D10_36080->v) * (0.16 + (0.14 * num(f4311(3.0, s2_36067, sx_36380)))))));
(void)({ Value t69833 = add(e2_36389, Value(1.2)); Value t69834 = add(y_36387, Value(1.75)); Value t69835 = add(y_36387, Value(2.35)); f4312(e2_36389, t69833, t69834, t69835, ({ const Value t69831[] = {({ const Value t69832 = get(tone3_36048, NM(920), SITE(43355)); truthy(t69832) ? t69832 : col2_36382; }), Value(0.38)}; call(G.dark3_3721, undefined, t69831, uint32_t(2)); }), o_36383, n3_36381, V4_36049, at15_36073); });
return undefined;
}
// function 111887
Value w4317(const Call& c) { (void)c;   Box* B13_36079 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double o_36409 = num(c.fn->held_()[1]);   
return Value((num(B13_36079->v) - o_36409));
}
// y 112490
Value f4405(Value i_36959, Value Y_36945, double s2_36949) { 
return add(Y_36945, Value((s2_36949 * num(add(i_36959, Value(0.65))))));
}
// B13 114144
double f4541(Value p_37828, Value F6_37816) { Globals& G = *now_; 
return ({ double t72437 = f4540(p_37828); (t72437 - G.WIDE12_3829); });
}
Value w4541(const Call& c) { (void)c; const Value F6_37816 = c.fn->held_()[0]; return Value(f4541(c[0], F6_37816)); }
// U2 117863
Value f4714(Value p_38831, double dir_38823, double r_38822, double tw_38607, double kE_38609, double S37_38597, double sideY_38606, double th2_38608, double TT_38599) { 
return ({ double t74314 = (dir_38823 * num(element(p_38831, 0.0))); f4711(Value(t74314), element(p_38831, 1.0), Value(r_38822), tw_38607, kE_38609, S37_38597, sideY_38606, th2_38608, TT_38599); });
}
// cabface 120984
Value f4891(Value P15_39765, Value q2_39766) { Globals& G = *now_; 
const Value t75505 = q2_39766; needObject(t75505); Value x_39767 = get(t75505, NM(7), SITE(46786)); Value foot8_39768 = get(t75505, NM(203), SITE(46787)); Value scr_39769 = get(t75505, NM(1861), SITE(46788)); Value c2_39770 = ({ const Value t75507 = get(q2_39766, NM(566), SITE(46789)); truthy(t75507) ? t75507 : ({ const Value t75506[] = {listed({Value(((-num(x_39767)) + 3.0)), foot8_39768, Value(4.0)}), listed({Value((num(x_39767) - 3.0)), foot8_39768, Value(4.0)}), listed({x_39767, add(foot8_39768, Value(24.0)), Value(8.0)}), listed({x_39767, Value((num(element(scr_39769, 0.0)) - 6.0)), Value(12.0)}), listed({Value((num(x_39767) - 5.0)), add(element(scr_39769, 2.0), Value(8.0)), Value(14.0)}), listed({Value((num(x_39767) - 13.0)), get(q2_39766, NM(13), SITE(46790)), Value(12.0)}), listed({Value(((-num(x_39767)) + 13.0)), get(q2_39766, NM(13), SITE(46791)), Value(12.0)}), listed({Value(((-num(x_39767)) + 5.0)), add(element(scr_39769, 2.0), Value(8.0)), Value(14.0)}), listed({Value((-num(x_39767))), Value((num(element(scr_39769, 0.0)) - 6.0)), Value(12.0)}), listed({Value((-num(x_39767))), add(foot8_39768, Value(24.0)), Value(8.0)})}; call(G.pp_3922, undefined, t75506, uint32_t(10)); }); }); Value col_39771 = ({ const Value t75508 = get(q2_39766, NM(282), SITE(46792)); truthy(t75508) ? t75508 : TX(1499); });
if (!equal(get(q2_39766, NM(566), SITE(46793)), Value(0.0))) {
{
(void)({ const Value t75509 = P15_39765; ({ const Value t75510[] = {c2_39770, col_39771}; invoke(t75509, NM(196), SITE(46794), t75510, uint32_t(2)); }); });
(void)({ const Value t75511 = P15_39765; ({ const Value t75512[] = {c2_39770, foot8_39768, get(q2_39766, NM(13), SITE(46795)), listed({listed({Value(0.0), G.SH_3931, Value(0.5)}), listed({Value(0.3), G.SH_3931, Value(0.05)}), listed({Value(0.42), G.SH_3931, Value(0.0)}), listed({Value(0.8), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t75511, NM(251), SITE(46796), t75512, uint32_t(4)); }); });
(void)({ const Value t75513 = P15_39765; ({ const Value t75514[] = {c2_39770, Value((-num(x_39767))), x_39767, listed({listed({Value(0.0), G.SH_3931, Value(0.4)}), listed({Value(0.08), G.SH_3931, Value(0.08)}), listed({Value(0.16), G.SH_3931, Value(0.0)}), listed({Value(0.84), G.SH_3931, Value(0.0)}), listed({Value(0.92), G.SH_3931, Value(0.08)}), listed({Value(1.0), G.SH_3931, Value(0.4)})})}; invoke(t75513, NM(1854), SITE(46797), t75514, uint32_t(4)); }); });
(void)({ const Value t75515 = P15_39765; ({ const Value t75516[] = {c2_39770, Value(0.6), TX(2550), Value(0.6)}; invoke(t75515, NM(198), SITE(46798), t75516, uint32_t(4)); }); });
}
}
(void)({ const Value t75517 = P15_39765; ({ const Value t75518[] = {({ const Value t75519[] = {Value((num(element(scr_39769, 0.0)) - 13.0)), Value((num(element(scr_39769, 1.0)) - 1.0)), Value((num(element(scr_39769, 0.0)) - 1.0)), add(element(scr_39769, 1.0), Value(1.0)), Value(3.0)}; call(G.pan2_3925, undefined, t75519, uint32_t(5)); }), listed({Value(22.0), Value(25.0), Value(28.0)}), Value(0.95)}; invoke(t75517, NM(196), SITE(46799), t75518, uint32_t(3)); }); });
(void)({ Value t75524 = ({ const Value t75520 = get(q2_39766, NM(109), SITE(46800)); truthy(t75520) ? t75520 : TX(12); }); f4875(P15_39765, scr_39769, t75524, made(SHAPE(701), {({ const Value t75522 = get(q2_39766, NM(832), SITE(46801)); !t75522.none() ? t75522 : ({ const Value t75521[] = {element(scr_39769, 0.0), element(scr_39769, 2.0), Value(0.5)}; call(G.I_3921, undefined, t75521, uint32_t(3)); }); }), Value((num(element(scr_39769, 1.0)) * 0.56)), ({ const Value t75523 = get(q2_39766, NM(1682), SITE(46802)); truthy(t75523) ? t75523 : Value(1.15); }), Value(0.0), Value(2.4)})); });
if (truthy(get(q2_39766, NM(20), SITE(46803)))) {
(void)({ const Value t75525 = P15_39765; ({ const Value t75526[] = {glue({TX(2573), element(scr_39769, 0.0), TX(2575), element(scr_39769, 2.0)}), Value(2.6), TX(1477), Value(1.0)}; invoke(t75525, NM(198), SITE(46804), t75526, uint32_t(4)); }); });
}
for (Walk t75527(listed({Value((-0.95)), Value((-0.28)), Value(0.38)})); t75527.next();) { Value a2_39778 = t75527.now();
(void)({ const Value t75528 = P15_39765; ({ const Value t75529[] = {glue({TX(1694), ({ const Value t75530[] = {Value((num(element(scr_39769, 1.0)) * num(a2_39778)))}; call(G.N4_3920, undefined, t75530, uint32_t(1)); }), TX(1), Value((num(element(scr_39769, 0.0)) - 5.0)), TX(2547), ({ const Value t75531[] = {Value(({ Value t75532 = element(scr_39769, 1.0); (num(t75532) * num(add(a2_39778, Value(0.52)))); }))}; call(G.N4_3920, undefined, t75531, uint32_t(1)); }), TX(1), add(element(scr_39769, 0.0), Value(3.0))}), Value(1.2), TX(1477), Value(0.95)}; invoke(t75528, NM(198), SITE(46805), t75529, uint32_t(4)); }); });
}
if (truthy(get(q2_39766, NM(1870), SITE(46806)))) {
{
const Value t75533 = listOf(get(q2_39766, NM(1870), SITE(46807))); Value y02_39779 = element(t75533, 0.0); Value y12_39780 = element(t75533, 1.0); Value w0_39781 = element(t75533, 2.0); Value w1_39782 = element(t75533, 3.0); Value t75534 = element(t75533, 4.0); if (t75534.undef()) t75534 = Value(4.0); Value n3_39783 = t75534; Value d_39784 = ({ const Value t75535[] = {y02_39779, w0_39781, y12_39780, w1_39782, Value(5.0)}; call(G.pan2_3925, undefined, t75535, uint32_t(5)); });
(void)({ const Value t75536[] = {P15_39765, d_39784, y02_39779, y12_39780}; call(G.hole2_3948, undefined, t75536, uint32_t(4)); });
{ double i_39785 = 0.0;
for (; less(Value(i_39785), n3_39783, 0); (i_39785 = (i_39785 + 1.0))) {
{
Value y_39786 = ({ const Value t75538[] = {y02_39779, y12_39780, Value(((i_39785 + 0.5) / num(n3_39783)))}; call(G.I_3921, undefined, t75538, uint32_t(3)); }); double h4_39787 = (((num(y12_39780) - num(y02_39779)) / num(n3_39783)) * 0.3); double w_39788 = (num(({ const Value t75539[] = {w0_39781, w1_39782, Value(((i_39785 + 0.5) / num(n3_39783)))}; call(G.I_3921, undefined, t75539, uint32_t(3)); })) - 3.0); Value b_39789 = ({ const Value t75540[] = {Value((-w_39788)), Value((num(y_39786) - h4_39787)), Value(w_39788), add(y_39786, Value(h4_39787)), Value(1.5)}; call(G.bx_3923, undefined, t75540, uint32_t(5)); });
(void)({ const Value t75541 = P15_39765; ({ const Value t75542[] = {b_39789, ({ const Value t75543 = get(q2_39766, NM(1871), SITE(46808)); truthy(t75543) ? t75543 : TX(2555); })}; invoke(t75541, NM(196), SITE(46809), t75542, uint32_t(2)); }); });
(void)({ const Value t75544 = P15_39765; ({ const Value t75545[] = {b_39789, Value((num(y_39786) - h4_39787)), add(y_39786, Value(h4_39787)), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.6), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t75544, NM(251), SITE(46810), t75545, uint32_t(4)); }); });
}
} }
(void)({ const Value t75546 = P15_39765; ({ const Value t75547[] = {d_39784, Value(0.8), TX(1477), Value(0.7)}; invoke(t75546, NM(198), SITE(46811), t75547, uint32_t(4)); }); });
}
}
const Value t75548 = listOf(get(q2_39766, NM(1109), SITE(46812))); Value b0_39772 = element(t75548, 0.0); Value b1_39773 = element(t75548, 1.0); Value t75549 = element(t75548, 2.0); if (t75549.undef()) t75549 = TX(2555); Value kind3_39774 = t75549; Value B13_39775 = ({ const Value t75550[] = {Value(((-num(x_39767)) - 1.0)), b0_39772, add(x_39767, Value(1.0)), b1_39773, Value(6.0)}; call(G.bx_3923, undefined, t75550, uint32_t(5)); }); const Value t75551 = listOf(element(G.COLB_3936, kind3_39774)); Value lo_39776 = element(t75551, 0.0); Value hi_39777 = element(t75551, 1.0);
if (equal(kind3_39774, TX(1499))) {
(void)({ const Value t75552 = P15_39765; ({ const Value t75553[] = {B13_39775, col_39771}; invoke(t75552, NM(196), SITE(46813), t75553, uint32_t(2)); }); });
} else {
(void)({ const Value t75554 = P15_39765; ({ const Value t75555[] = {B13_39775, lo_39776}; invoke(t75554, NM(196), SITE(46814), t75555, uint32_t(2)); }); });
}
(void)({ const Value t75556 = P15_39765; ({ const Value t75557[] = {B13_39775, b0_39772, b1_39773, (equal(kind3_39774, TX(1476)) ? listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.35), TX(1477), Value(0.1)}), listed({Value(0.55), hi_39777, Value(0.9)}), listed({Value(0.8), hi_39777, Value(0.2)}), listed({Value(1.0), TX(1628), Value(0.8)})}) : listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.5), TX(1477), Value(0.05)}), listed({Value(0.8), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.2)})}))}; invoke(t75556, NM(251), SITE(46815), t75557, uint32_t(4)); }); });
(void)({ const Value t75558 = P15_39765; ({ const Value t75559[] = {B13_39775, Value((-num(x_39767))), x_39767, listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.08), TX(1477), Value(0.0)}), listed({Value(0.92), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1477), Value(0.4)})})}; invoke(t75558, NM(1854), SITE(46816), t75559, uint32_t(4)); }); });
(void)({ const Value t75560 = P15_39765; ({ const Value t75561[] = {B13_39775, Value(0.6), TX(1477), Value(0.6)}; invoke(t75560, NM(198), SITE(46817), t75561, uint32_t(4)); }); });
(void)({ const Value t75562 = q2_39766; ({ const Value t75563[] = {P15_39765}; invoke(t75562, NM(273), SITE(46818), t75563, uint32_t(1)); }); });
if (!equal(get(q2_39766, NM(1863), SITE(46819)), Value(0.0))) {
(void)({ const Value t75564[] = {P15_39765, add(b0_39772, Value(9.0)), ({ const Value t75565 = get(q2_39766, NM(1863), SITE(46820)); truthy(t75565) ? t75565 : TX(2572); })}; call(G.plate5_7080, undefined, t75564, uint32_t(3)); });
}
if (truthy(get(q2_39766, NM(1872), SITE(46821)))) {
{
Value d_39790 = ({ const Value t75566[] = {Value((num(element(scr_39769, 2.0)) - 12.0)), add(element(scr_39769, 1.0), Value(1.0)), add(element(scr_39769, 2.0), Value(8.0)), Value((num(element(scr_39769, 1.0)) - 2.0)), Value(4.0), Value((-2.0)), Value(2.0)}; call(G.pan2_3925, undefined, t75566, uint32_t(7)); });
(void)({ const Value t75567 = P15_39765; ({ const Value t75568[] = {d_39790, listed({Value(18.0), Value(21.0), Value(24.0)}), Value(0.93)}; invoke(t75567, NM(196), SITE(46822), t75568, uint32_t(3)); }); });
(void)({ const Value t75569 = P15_39765; ({ const Value t75570[] = {d_39790, Value((num(element(scr_39769, 2.0)) - 12.0)), add(element(scr_39769, 2.0), Value(10.0)), listed({listed({Value(0.0), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.16)})})}; invoke(t75569, NM(251), SITE(46823), t75570, uint32_t(4)); }); });
}
}
return undefined;
}
// function 136375
Value w4935(const Call& c) { Globals& G = *now_; (void)c;     Value e_40036 = c[0]; 
return Value(!truthy(({ const Value t76200 = G.SPECIAL_4296; ({ const Value t76201[] = {element(e_40036, 1.0)}; invoke(t76200, NM(57), SITE(47124), t76201, uint32_t(1)); }); })));
}
// slowed 147506
Value w5061(const Call& c) { Globals& G = *now_; (void)c;     Value g_40993 = c[0]; Value G17_40994 = c[1]; Value t78143 = c[2]; if (t78143.undef()) t78143 = Value(object()); const Value t78144 = t78143; needObject(t78144); Value t78145 = get(t78144, NM(135), SITE(48453)); if (t78145.undef()) t78145 = Value((-1.0)); Value i_40995 = t78145; Value t78146 = get(t78144, NM(60), SITE(48454)); if (t78146.undef()) t78146 = null; Value share8_40996 = t78146; Value t78147 = get(t78144, NM(288), SITE(48455)); if (t78147.undef()) t78147 = Value(0.0); Value wind_40997 = t78147; Value t78148 = get(t78144, NM(1918), SITE(48456)); if (t78148.undef()) t78148 = Value(0.0); Value mm_40998 = t78148; Value t78149 = get(t78144, NM(1919), SITE(48457)); if (t78149.undef()) t78149 = Value(false); Value through_40999 = t78149; 
if (((!truthy(g_40993) || less(lengthOf(g_40993, SITE(48458)), Value(20.0), 0)) || ((((!truthy(through_40999) && !truthy(share8_40996)) && !truthy(wind_40997)) && !truthy(get(G17_40994, NM(1920), SITE(48459)))) && equal(get(G17_40994, NM(672), SITE(48460)), Value(1.0))))) {
return g_40993;
}
Value n3_41000 = lengthOf(g_40993, SITE(48461)); Value V4_41001 = Value(array()); Value A3_41002 = Value(array());
{ double k2_41011 = 0.0;
for (; less(Value(k2_41011), n3_41000, 0); (k2_41011 = (k2_41011 + 1.0))) {
(void)({ const Value t78151 = V4_41001; ({ const Value t78152[] = {Value((({ double t78157 = ({ Value t78154 = element(g_40993, ({ double t78153 = (num(n3_41000) - 1.0); Jmin(t78153, (k2_41011 + 2.0)); })); (num(t78154) - num(element(g_40993, Jmax(0.0, (k2_41011 - 2.0))))); }); (t78157 / ({ double t78156 = ({ double t78155 = (num(n3_41000) - 1.0); Jmin(t78155, (k2_41011 + 2.0)); }); (t78156 - Jmax(0.0, (k2_41011 - 2.0))); })); }) * 10.0))}; invoke(t78151, NM(2), SITE(48462), t78152, uint32_t(1)); }); });
} }
{ double k2_41012 = 0.0;
for (; less(Value(k2_41012), n3_41000, 0); (k2_41012 = (k2_41012 + 1.0))) {
{
double a2_41013 = Jmax(0.0, (k2_41012 - 2.0)); double b_41014 = ({ double t78159 = (num(n3_41000) - 1.0); Jmin(t78159, (k2_41012 + 2.0)); });
(void)({ const Value t78160 = A3_41002; ({ const Value t78161[] = {Value(((({ Value t78162 = element(V4_41001, b_41014); (num(t78162) - num(element(V4_41001, a2_41013))); }) / (b_41014 - a2_41013)) * 10.0))}; invoke(t78160, NM(2), SITE(48463), t78161, uint32_t(1)); }); });
}
} }
double top3_41003 = num(({ const Value t78163 = global(NM(14), SITE(48464)); ({ Arr* t78164 = array(2); t78164->push(Value(5.2)); spread(t78164, ({ const Value t78165 = A3_41002; ({ const Value t78166[] = {Value(0.0), Value(40.0)}; invoke(t78165, NM(226), SITE(48465), t78166, uint32_t(2)); }); })); const Value t78164r = invoke(t78163, NM(303), SITE(48466), t78164->a, uint32_t(t78164->n)); keep(t78164); t78164r; }); })); double go4_41004 = Jmax(0.0, num(({ const Value t78167 = g_40993; ({ const Value t78168[] = {Value(function(w5062, "", 1, {}, 2))}; invoke(t78167, NM(460), SITE(48467), t78168, uint32_t(1)); }); }))); Value out10_41005 = ({ const Value t78169 = g_40993; ({ const Value t78170[] = {Value(0.0), Value((go4_41004 + 1.0))}; invoke(t78169, NM(226), SITE(48468), t78170, uint32_t(2)); }); }); Value end_41006 = element(g_40993, (num(n3_41000) - 1.0));
Value p_41007 = ({ const Value t78171 = element(out10_41005, go4_41004); !t78171.none() ? t78171 : Value(0.0); }); Value v_41008 = ({ const Value t78172 = element(V4_41001, go4_41004); truthy(t78172) ? t78172 : Value(0.0); }); double k_41009 = go4_41004;
Value lay3_41010 = (truthy(get(G17_40994, NM(1920), SITE(48470))) ? ({ const Value t78173 = Value(function(w5063, "", 1, {Value(top3_41003)}, 2)); ({ const Value t78174[] = {Value((({ double t78177 = ({ Value t78175 = get(G17_40994, NM(1920), SITE(48469)); (num(t78175) * G.HOLD_4680); }); (t78177 * num(({ const Value t78176[] = {i_40995}; call(G.bears2_4681, undefined, t78176, uint32_t(1)); }))); }) * 9.81))}; call(t78173, undefined, t78174, uint32_t(1)); }); }) : Value(function(w5065, "", 2, {Value(top3_41003), G17_40994}, 2)));
while ((less(p_41007, end_41006, 0) && less(lengthOf(out10_41005, SITE(48471)), Value(1800.0), 0))) {
{
{ double e_41021 = 0.0;
for (; (e_41021 < 5.0); (e_41021 = (e_41021 + 1.0))) {
{
while ((({ double t78179 = k_41009; (t78179 < (num(n3_41000) - 2.0)); }) && ({ Value t78180 = element(V4_41001, k_41009); less(t78180, v_41008, 0); }))) {
(k_41009 = (k_41009 + 1.0));
}
double a2_41022 = ({ double t78189 = ({ double t78187 = ({ double t78183 = Jmax(num(element(A3_41002, k_41009)), 0.05); Jmin(t78183, num(({ const Value t78181[] = {p_41007, (truthy(share8_40996) ? ({ const Value t78182[] = {v_41008}; call(share8_40996, undefined, t78182, uint32_t(1)); }) : Value(1.0))}; call(lay3_41010, undefined, t78181, uint32_t(2)); }))); }); (t78187 - (0.00035 * ({ double t78186 = ({ Value t78184 = add(v_41008, wind_40997); (num(t78184) * std::fabs(num(add(v_41008, wind_40997)))); }); (t78186 - ({ Value t78185 = v_41008; (num(t78185) * num(v_41008)); })); }))); }); (t78189 - ({ double t78188 = ((0.000105 * Jmax(0.0, (Jmin(200.0, num(mm_40998)) - 1.0))) * num(v_41008)); (t78188 * num(v_41008)); })); });
(void)(v_41008 = Value(Jmax(1.0, num(add(v_41008, Value((a2_41022 * 0.02)))))));
(void)(p_41007 = ({ Value t78190 = p_41007; add(t78190, Value((num(v_41008) * 0.02))); }));
}
} }
(void)({ const Value t78191 = out10_41005; ({ const Value t78192[] = {p_41007}; invoke(t78191, NM(2), SITE(48472), t78192, uint32_t(1)); }); });
}
}
return out10_41005;
}
// function 156948
Value w5201(const Call& c) { (void)c;   const Value eid_41606 = c.fn->held_()[0];  Value x_41609 = c[0]; 
return Value(({ Value t79440 = get(x_41609, NM(49), SITE(49608)); equal(t79440, Value(num(eid_41606))); }));
}
// price 157170
Value w5226(const Call& c) { Globals& G = *now_; (void)c;     Value s2_41654 = c[0]; 
return Value((equal(({ Value t79550; t79550 = ({ const Value t79551 = get(s2_41654, NM(798), SITE(49717)); if (t79551.none()) goto L79549; get(t79551, NM(158), SITE(49718)); }); L79549: t79550; }), TX(2814)) ? (-num(get(({ Value t79548 = G.DOOMED_95; element(t79548, get(get(get(s2_41654, NM(1990), SITE(49713)), NM(1993), SITE(49714)), NM(158), SITE(49715))); }), NM(496), SITE(49716)))) : 0.0));
}
// leftovers 159250
Value f5362(Value s2_42139) { 
Value jobs_42140 = Value(array());
Value n3_42141 = get(s2_42139, NM(2021), SITE(50938));
for (Walk t80937(get(s2_42139, NM(1417), SITE(50939))); t80937.next();) { Value c2_42142 = t80937.now();
if (truthy(get(c2_42142, NM(1979), SITE(50940)))) {
{ double k_42143 = 0.0;
for (; (({ double t80939 = k_42143; less(Value(t80939), get(get(c2_42142, NM(1979), SITE(50941)), NM(12), SITE(50942)), 0); }) && less(n3_42141, Value(0.0), 1)); (k_42143 = (k_42143 + 1.0)), (n3_42141 = Value((num(n3_42141) - 1.0)))) {
(void)({ const Value t80940 = jobs_42140; ({ const Value t80941[] = {get(c2_42142, NM(49), SITE(50943))}; invoke(t80940, NM(2), SITE(50944), t80941, uint32_t(1)); }); });
} }
}
}
return made(SHAPE(823), {jobs_42140, Value(({ Value t80942 = n3_42141; Jmin(num(t80942), (3.0 - num(get(s2_42139, NM(2087), SITE(50945))))); }))});
}
// nextRun 160558
Value f5423(Value s2_42347) { Globals& G = *now_; 
Value e_42348 = get(s2_42347, NM(2098), SITE(51700));
if ((!truthy(e_42348) || !equal(get(e_42348, NM(1807), SITE(51701)), TX(553)))) {
return null;
}
Value car3_42349 = ({ const Value t81701[] = {s2_42347}; call(G.carOf_5152, undefined, t81701, uint32_t(1)); }); Value race_42350 = ({ const bool t81702 = equal(get(e_42348, NM(1047), SITE(51702)), TX(3070)); !t81702 ? Value(t81702) : get(e_42348, NM(2163), SITE(51703)); }); Value t_42351 = (truthy(race_42350) ? get(e_42348, NM(2046), SITE(51704)) : null); double w_42352 = (truthy(({ const Value t81704 = race_42350; !truthy(t81704) ? t81704 : get(e_42348, NM(2116), SITE(51707)); })) ? ({ Value t81703 = get(e_42348, NM(2117), SITE(51705)); Jmax(num(t81703), num(get(t_42351, NM(2117), SITE(51706)))); }) : 0.0);
return ({ Obj* t81705 = object(23); t81705->put(NM(56), get(e_42348, NM(56), SITE(51708))); t81705->put(NM(278), ({ const Value t81706[] = {s2_42347}; call(G.dayOf3_5186, undefined, t81706, uint32_t(1)); })); t81705->put(NM(956), made(SHAPE(843), {({ const Value t81707 = get(e_42348, NM(1474), SITE(51709)); truthy(t81707) ? t81707 : TX(2); }), ({ const Value t81708 = get(e_42348, NM(1797), SITE(51710)); truthy(t81708) ? t81708 : (truthy(get(e_42348, NM(1474), SITE(51714))) ? null : (equal(get(e_42348, NM(56), SITE(51713)), TX(3270)) ? TX(3378) : (equal(get(e_42348, NM(56), SITE(51712)), TX(3300)) ? (equal(get(e_42348, NM(208), SITE(51711)), TX(3325)) ? TX(2066) : TX(3378)) : TX(3379)))); })})); copyInto(t81705, (truthy(({ const Value t81709[] = {s2_42347, e_42348, get(e_42348, NM(1360), SITE(51715))}; call(G.flat9_5046, undefined, t81709, uint32_t(3)); })) ? made(SHAPE(648), {Value(400.0)}) : Value(object()))); t81705->put(NM(936), (((!truthy(get(e_42348, NM(1474), SITE(51718))) && !truthy(get(e_42348, NM(1797), SITE(51719)))) && !truthy(({ const Value t81713 = listed({TX(3270), TX(3300)}); ({ const Value t81714[] = {get(e_42348, NM(56), SITE(51720))}; invoke(t81713, NM(292), SITE(51721), t81714, uint32_t(1)); }); }))) ? ({ const Value t81710 = G.TALE_5208; ({ const Value t81711[] = {s2_42347, made(SHAPE(844), {({ const Value t81712[] = {s2_42347}; call(G.dayOf3_5186, undefined, t81712, uint32_t(1)); }), (truthy(race_42350) ? get(e_42348, NM(2163), SITE(51716)) : TX(2))})}; invoke(t81710, NM(2054), SITE(51717), t81711, uint32_t(2)); }); }) : TX(2))); t81705->put(NM(336), ({ Obj* t81715 = object(5); copyInto(t81715, ({ const Value t81716[] = {e_42348}; call(G.skyAt_5147, undefined, t81716, uint32_t(1)); })); t81715->put(NM(278), ({ const Value t81717[] = {get(s2_42347, NM(1965), SITE(51722)), ({ const Value t81720 = ({ Value t81719 = made(SHAPE(845), {Value(4.0), Value(5.0), Value(6.0)}); element(t81719, ({ const Value t81718[] = {s2_42347}; call(G.dayOf3_5186, undefined, t81718, uint32_t(1)); })); }); truthy(t81720) ? t81720 : Value(0.0); })}; call(G.yearDay_4904, undefined, t81717, uint32_t(2)); })); t81715->put(NM(131), ({ const Value t81721[] = {s2_42347}; call(G.landSeed_5148, undefined, t81721, uint32_t(1)); })); t81715->put(NM(943), Value(std::floor((num(({ const Value t81722[] = {({ const Value t81723 = get(s2_42347, NM(131), SITE(51723)); truthy(t81723) ? t81723 : Value(1.0); }), ({ const Value t81724[] = {s2_42347}; call(G.stamp2_5055, undefined, t81724, uint32_t(1)); }), lengthOf(get(e_42348, NM(208), SITE(51724)), SITE(51725)), Value(5.0)}; call(G.hash_228, undefined, t81722, uint32_t(4)); })) * 1000000.0)))); t81715->put(NM(53), Value(1.0)); Value{t81715}; })); t81705->put(NM(2191), Value(!!truthy(get(e_42348, NM(508), SITE(51726))))); t81705->put(NM(2076), Value(({ Value t81728 = ({ const Value t81725[] = {get(car3_42349, NM(135), SITE(51727)), get(e_42348, NM(1360), SITE(51728)), ({ const Value t81726[] = {e_42348}; call(G.groundOf_5042, undefined, t81726, uint32_t(1)); })}; call(G.over20_5041, undefined, t81725, uint32_t(3)); }); (num(t81728) * num(({ const Value t81727[] = {s2_42347, e_42348, get(car3_42349, NM(135), SITE(51729)), get(e_42348, NM(1360), SITE(51730))}; call(G.flatK_5047, undefined, t81727, uint32_t(4)); }))); }))); t81705->put(NM(1047), get(e_42348, NM(1047), SITE(51731))); t81705->put(NM(1360), get(e_42348, NM(1360), SITE(51732))); t81705->put(NM(276), (truthy(get(e_42348, NM(1789), SITE(51733))) ? TX(3380) : TX(697))); t81705->put(NM(957), f5414(s2_42347, car3_42349)); t81705->put(NM(2117), (truthy(({ const Value t81729 = get(e_42348, NM(2116), SITE(51735)); !truthy(t81729) ? t81729 : race_42350; })) ? get(e_42348, NM(2117), SITE(51734)) : null)); t81705->put(NM(438), get(s2_42347, NM(438), SITE(51736))); t81705->put(NM(475), Value(!truthy(lengthOf(get(e_42348, NM(1977), SITE(51737)), SITE(51738))))); t81705->put(NM(2192), Value((truthy(get(e_42348, NM(1347), SITE(51740))) ? (truthy(get(e_42348, NM(2174), SITE(51739))) ? 30.0 : 12.0) : 45.0))); t81705->put(NM(2193), Value(!truthy(get(e_42348, NM(2166), SITE(51741))))); t81705->put(NM(241), f5418(s2_42347)); t81705->put(NM(2116), get(e_42348, NM(2116), SITE(51742))); t81705->put(NM(882), Value(!!truthy(get(e_42348, NM(882), SITE(51743))))); t81705->put(NM(953), get(e_42348, NM(953), SITE(51744))); t81705->put(NM(881), (truthy(race_42350) ? made(SHAPE(846), {({ const Value t81730[] = {Value((truthy(get(e_42348, NM(2116), SITE(51747))) ? (w_42352 - num(get(e_42348, NM(2117), SITE(51745)))) : Jmax(0.0, (-num(get(e_42348, NM(953), SITE(51746)))))))}; call(G.r2_4938, undefined, t81730, uint32_t(1)); }), ({ const Value t81731[] = {Value((truthy(get(e_42348, NM(2116), SITE(51750))) ? (w_42352 - num(get(t_42351, NM(2117), SITE(51748)))) : Jmax(0.0, num(get(e_42348, NM(953), SITE(51749))))))}; call(G.r2_4938, undefined, t81731, uint32_t(1)); })}) : made(SHAPE(846), {Value(0.0), Value(0.0)}))); t81705->put(NM(2046), (truthy(race_42350) ? made(SHAPE(847), {get(e_42348, NM(2163), SITE(51751)), (truthy(get(e_42348, NM(2171), SITE(51754))) ? ({ const Value t81732[] = {get(e_42348, NM(2171), SITE(51752))}; call(G.carName_4958, undefined, t81732, uint32_t(1)); }) : ({ const Value t81733[] = {s2_42347, get(e_42348, NM(2163), SITE(51753))}; call(G.nameOf_5061, undefined, t81733, uint32_t(2)); })), get(t_42351, NM(135), SITE(51755)), get(t_42351, NM(1496), SITE(51756)), get(t_42351, NM(2115), SITE(51757)), get(t_42351, NM(2117), SITE(51758)), (truthy(get(t_42351, NM(2115), SITE(51767))) ? ({ const Value t81734[] = {Value(({ double t81742 = ({ double t81740 = ({ Value t81737 = get(t_42351, NM(2115), SITE(51759)); (num(t81737) / num(({ Value t81736 = get(({ Value t81735 = G.T4_4957; element(t81735, get(t_42351, NM(135), SITE(51760))); }), NM(1922), SITE(51761)); element(t81736, get(e_42348, NM(1360), SITE(51762))); }))); }); (t81740 / num(({ const Value t81738[] = {get(t_42351, NM(135), SITE(51763)), get(e_42348, NM(1360), SITE(51764)), ({ const Value t81739[] = {e_42348}; call(G.groundOf_5042, undefined, t81739, uint32_t(1)); })}; call(G.over20_5041, undefined, t81738, uint32_t(3)); }))); }); (t81742 / num(({ const Value t81741[] = {s2_42347, e_42348, get(t_42351, NM(135), SITE(51765)), get(e_42348, NM(1360), SITE(51766))}; call(G.flatK_5047, undefined, t81741, uint32_t(4)); }))); }))}; call(G.r3_4939, undefined, t81734, uint32_t(1)); }) : Value(1.0))}) : null)); Value{t81705}; });
}
// plan4 162203
Value f5541(Value i_42795, Value wide4_42796, Value G17_42797) { Globals& G = *now_; if (missing(wide4_42796)) wide4_42796 = Value(0.0); 
Value A3_42798 = element(G.ART_1499, i_42795); double c2_42799 = (num(({ Value t83471 = get(A3_42798, NM(563), SITE(53377)); add(t83471, get(A3_42798, NM(561), SITE(53378))); })) / 2.0); double h4_42800 = Jmax(1.95, (num(lengthOf(A3_42798, SITE(53379))) / 2.0)); double l_42801 = ((c2_42799 - h4_42800) - 0.22); double r_42802 = ((c2_42799 + h4_42800) + 0.2); Value W9_42803 = Value(array());
(void)f5542(TX(1864), (l_42801 - 1.66), 0.0, TX(2453), undefined, W9_42803);
(void)f5542(TX(3823), (l_42801 - 1.42), 0.155, TX(1864), undefined, W9_42803);
(void)f5542(TX(3824), (l_42801 - 0.52), 0.88, TX(1864), undefined, W9_42803);
(void)f5542(TX(3825), (l_42801 - 1.6), 0.88, TX(1864), undefined, W9_42803);
(void)f5542(TX(3826), (l_42801 - 1.2), 0.88, TX(1864), undefined, W9_42803);
(void)f5542(TX(3827), (l_42801 - 0.98), 0.88, TX(1864), made(SHAPE(223), {listed({Value(0.36), Value(0.15)})}), W9_42803);
(void)f5542(TX(3828), (l_42801 - 1.62), 1.3, TX(1133), undefined, W9_42803);
(void)f5542(TX(3829), (c2_42799 - 2.2), 1.62, TX(1133), undefined, W9_42803);
(void)f5542(TX(3830), (c2_42799 - 0.68), 1.7, TX(1133), undefined, W9_42803);
(void)f5542(TX(1282), (c2_42799 - 0.08), 2.28, TX(1133), undefined, W9_42803);
(void)f5542(TX(3831), (c2_42799 - 0.02), 1.78, TX(1133), made(SHAPE(223), {listed({Value(0.62), Value(0.36)})}), W9_42803);
(void)f5542(TX(172), (c2_42799 + 0.92), 2.02, TX(1133), undefined, W9_42803);
(void)f5542(TX(3832), (c2_42799 + 0.96), 2.05, TX(172), made(SHAPE(223), {listed({Value(0.42), Value(0.27)})}), W9_42803);
(void)f5542(TX(3833), (c2_42799 + 1.44), 2.05, TX(172), made(SHAPE(223), {listed({Value(0.62), Value(0.2)})}), W9_42803);
(void)f5542(TX(3834), (c2_42799 + 1.12), 1.52, TX(1133), made(SHAPE(223), {listed({Value(0.38), Value(0.38)})}), W9_42803);
(void)f5542(TX(3835), (c2_42799 + 1.72), 1.52, TX(1133), made(SHAPE(223), {listed({Value(0.42), Value(0.3)})}), W9_42803);
(void)f5542(TX(698), r_42802, 0.0, TX(2453), undefined, W9_42803);
(void)f5542(TX(3836), (r_42802 - 0.01), 0.88, TX(698), undefined, W9_42803);
(void)f5542(TX(842), (r_42802 + 0.1), 2.2, TX(1133), undefined, W9_42803);
(void)f5542(TX(3837), (r_42802 + 0.78), 1.12, TX(1133), undefined, W9_42803);
(void)f5542(TX(3838), (r_42802 + 0.74), 1.0, TX(1133), made(SHAPE(223), {listed({Value(0.34), Value(0.03)})}), W9_42803);
(void)f5542(TX(3839), (r_42802 + 0.87), 1.03, TX(3838), made(SHAPE(223), {listed({Value(0.082), Value(0.095)})}), W9_42803);
(void)f5542(TX(3840), (r_42802 + 0.68), 0.0, TX(2453), undefined, W9_42803);
(void)f5542(TX(2193), (r_42802 + 1.5), 0.0, TX(2453), made(SHAPE(223), {listed({Value(0.65), Value(0.41)})}), W9_42803);
(void)f5542(TX(3841), (r_42802 + 1.55), 0.41, TX(2193), undefined, W9_42803);
(void)f5542(TX(3842), (r_42802 + 1.97), 0.41, TX(2193), made(SHAPE(878), {TX(737)}), W9_42803);
(void)f5542(TX(3843), (r_42802 + 1.44), 1.1, TX(1133), undefined, W9_42803);
if (less(wide4_42796, Value(0.7), 1)) {
{
(void)f5542(TX(3844), (l_42801 - 2.42), 0.0, TX(2453), made(SHAPE(223), {listed({Value(0.65), Value(1.03)})}), W9_42803);
(void)f5542(TX(3845), (l_42801 - 2.36), 1.55, TX(1133), made(SHAPE(223), {listed({Value(0.52), Value(0.72)})}), W9_42803);
}
}
if (less(wide4_42796, Value(1.6), 1)) {
(void)f5542(TX(3846), (r_42802 + 2.5), 0.0, TX(2453), undefined, W9_42803);
}
if (less(wide4_42796, Value(2.6), 1)) {
(void)f5542(TX(730), (r_42802 + 2.95), 0.0, TX(2453), made(SHAPE(223), {listed({Value(0.92), Value(2.05)})}), W9_42803);
}
return made(SHAPE(879), {W9_42803, ({ const Value t83472 = global(NM(50), SITE(53380)); ({ const Value t83473[] = {({ const Value t83474 = W9_42803; ({ const Value t83475[] = {Value(function(w5543, "", 1, {}, 2))}; invoke(t83474, NM(16), SITE(53381), t83475, uint32_t(1)); }); })}; invoke(t83472, NM(1111), SITE(53382), t83473, uint32_t(1)); }); }), Value(l_42801), Value(r_42802), Value(c2_42799), listed({Value(Jmin((c2_42799 - 1.65), (truthy(({ const Value t83479 = ({ Value t83477; t83477 = ({ const Value t83478 = G17_42797; if (t83478.none()) goto L83476; get(t83478, NM(2231), SITE(53384)); }); L83476: t83477; }); !truthy(t83479) ? t83479 : get(G17_42797, NM(957), SITE(53385)); })) ? (num(get(G17_42797, NM(1980), SITE(53383))) - 0.75) : 9000000000.0))), Value(Jmax((c2_42799 + 1.65), num((truthy(({ const Value t83483 = ({ Value t83481; t83481 = ({ const Value t83482 = G17_42797; if (t83482.none()) goto L83480; get(t83482, NM(2231), SITE(53387)); }); L83480: t83481; }); !truthy(t83483) ? t83483 : get(G17_42797, NM(957), SITE(53388)); })) ? add(get(G17_42797, NM(1980), SITE(53386)), Value(0.75)) : Value((-9000000000.0))))))}), listed({Value((c2_42799 - 1.35)), Value((c2_42799 + 1.15))}), Value((r_42802 + 0.4))});
}
Value w5541(const Call& c) { (void)c;  return Value(f5541(c[0], c[1], c[2])); }
// function 162241
Value w5543(const Call& c) { (void)c;     Value q2_42812 = c[0]; 
return listed({get(q2_42812, NM(49), SITE(53392)), q2_42812});
}
// function 164568
Value w5754(const Call& c) { (void)c;   const Value dim15_43503 = c.fn->held_()[0];  Value p2_43559 = c[0]; 
(void)({ const Value t85224 = p2_43559; ({ const Value t85225[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.46), ({ const Value t85226[] = {TX(4156)}; call(dim15_43503, undefined, t85226, uint32_t(1)); }), Value(1.0), Value(0.015)}; invoke(t85224, NM(152), SITE(54413), t85225, uint32_t(7)); }); });
(void)({ const Value t85227 = p2_43559; ({ const Value t85228[] = {Value(0.07), Value(0.22), Value(0.22), Value(0.14), ({ const Value t85229[] = {listed({Value(84.0), Value(96.0), Value(104.0)})}; call(dim15_43503, undefined, t85229, uint32_t(1)); })}; invoke(t85227, NM(152), SITE(54414), t85228, uint32_t(5)); }); });
(void)({ const Value t85230 = p2_43559; ({ const Value t85231[] = {TX(123), Value(0.18), Value(0.1), Value(0.06), ({ const Value t85232[] = {TX(4157)}; call(dim15_43503, undefined, t85232, uint32_t(1)); })}; invoke(t85230, NM(147), SITE(54415), t85231, uint32_t(5)); }); });
return undefined;
}
// function 165408
Value w5817(const Call& c) { Globals& G = *now_; (void)c;   const Value p3_43739 = c.fn->held_()[0]; const double L3_43738 = num(c.fn->held_()[1]);   
return ({ const Value t85985[] = {p3_43739, Value(L3_43738), TX(4219)}; call(G.spanner_1718, undefined, t85985, uint32_t(3)); });
}
// function 165459
Value w5830(const Call& c) { (void)c;     Value p3_43758 = c[0]; 
(void)({ const Value t86046 = p3_43758; ({ const Value t86047[] = {listed({listed({Value(0.0), Value(0.06)}), listed({Value((-0.08)), Value(0.16)})}), TX(4118), Value(0.005)}; invoke(t86046, NM(198), SITE(54812), t86047, uint32_t(3)); }); });
(void)({ const Value t86048 = p3_43758; ({ const Value t86049[] = {Value((-0.09)), Value((-0.05)), Value(0.19), Value(0.11), TX(4041)}; invoke(t86048, NM(152), SITE(54813), t86049, uint32_t(5)); }); });
(void)({ const Value t86050 = p3_43758; ({ const Value t86051[] = {TX(4339), Value(0.005), Value(0.01), Value(0.035), TX(4340)}; invoke(t86050, NM(147), SITE(54814), t86051, uint32_t(5)); }); });
(void)({ const Value t86052 = p3_43758; ({ const Value t86053[] = {TX(4341), Value(0.005), Value((-0.032)), Value(0.035), TX(4111)}; invoke(t86052, NM(147), SITE(54815), t86053, uint32_t(5)); }); });
return undefined;
}
// function 166723
Value w5932(const Call& c) { Globals& G = *now_; (void)c;   const bool v_44042 = truthy(c.fn->held_()[0]); const Value t_44051 = c.fn->held_()[1]; const Value G17_44041 = c.fn->held_()[2];  Value p_44059 = c[0]; 
if ((v_44042 && less(t_44051, Value(5.4), 1))) {
{
(void)({ const Value t86786[] = {p_44059, Value((num(get(G17_44041, NM(1980), SITE(55233))) - 0.52)), ({ const Value t86787[] = {t_44051, Value(5.4), Value(8.5)}; call(G.S19_5425, undefined, t86787, uint32_t(3)); }), t_44051}; call(G.glitter_5456, undefined, t86786, uint32_t(4)); });
double f3_44060 = Jmod((num(t_44051) * 1.1), 1.0);
(void)({ const Value t86788 = p_44059; ({ const Value t86789[] = {Value((num(get(G17_44041, NM(1980), SITE(55234))) - 0.51)), ({ const Value t86790[] = {Value(0.21), Value(0.015), Value((f3_44060 * f3_44060))}; call(G.mix25_5420, undefined, t86790, uint32_t(3)); }), Value(0.007), Value(0.012), TX(4441), Value(0.0)}; invoke(t86788, NM(231), SITE(55235), t86789, uint32_t(6)); }); });
}
}
return undefined;
}
// function 166876
Value w5988(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44220 = c.fn->held_()[0]; const Value up6_44224 = c.fn->held_()[1]; const bool off3_44225 = truthy(c.fn->held_()[2]);  Value p2_44232 = c[0]; 
return ({ const Value t87050[] = {p2_44232, t_44220, up6_44224, Value(off3_44225), Value(function(w5989, "", 1, {}, 2))}; call(G.loader_5439, undefined, t87050, uint32_t(5)); });
}
// at 167133
Value w6051(const Call& c) { Globals& G = *now_; (void)c;   const double B13_44440 = num(c.fn->held_()[0]); const Value way3_44441 = c.fn->held_()[1]; const Value base10_44443 = c.fn->held_()[2]; const double A3_44439 = num(c.fn->held_()[3]); const Value from3_44435 = c.fn->held_()[4]; const Value scene3_44448 = c.fn->held_()[5]; const Value host4_44447 = c.fn->held_()[6]; const Value G17_44437 = c.fn->held_()[7]; const Value col_44438 = c.fn->held_()[8]; const Value lx2_44446 = c.fn->held_()[9];  Value t_44457 = c[0]; 
if (less(t_44457, Value(B13_44440), 0)) {
{
Value q2_44464 = ({ Obj* t87438 = object(2); copyInto(t87438, ({ const Value t87439 = way3_44441; ({ const Value t87440[] = {t_44457}; invoke(t87439, NM(53), SITE(55712), t87440, uint32_t(1)); }); })); t87438->put(NM(147), t_44457); Value{t87438}; }); Value m4_44465 = f6038(TX(1132), q2_44464, t_44457, 0.0, base10_44443); Value go4_44466 = ({ const Value t87443 = ({ const Value t87441[] = {t_44457, Value(0.14), Value((A3_44439 - 0.02))}; call(G.on7_5471, undefined, t87441, uint32_t(3)); }); truthy(t87443) ? t87443 : ({ const Value t87442[] = {t_44457, Value((A3_44439 + 0.06)), Value((B13_44440 - 0.06))}; call(G.on7_5471, undefined, t87442, uint32_t(3)); }); });
return made(SHAPE(1000), {made(SHAPE(987), {made(SHAPE(988), {from3_44435, get(q2_44464, NM(864), SITE(55713)), made(SHAPE(1001), {Value(2.0)})})}), scene3_44448, listed({host4_44447, m4_44465}), listed({({ const Value t87444[] = {m4_44465, Value((num(get(G17_44437, NM(563), SITE(55714))) - 2.4)), Value(1.1), TX(4018)}; call(G.hose_5478, undefined, t87444, uint32_t(4)); })}), (truthy(go4_44466) ? ({ const Value t87445[] = {q2_44464, col_44438, Value(true)}; call(G.mist4_5477, undefined, t87445, uint32_t(3)); }) : null)});
}
}
double u_44458 = (num(t_44457) - B13_44440); Value r_44459 = ({ const Value t87446[] = {Value(u_44458), Value(0.1), Value(0.85)}; call(G.S20_5470, undefined, t87446, uint32_t(3)); }); Value hot3_44460 = ({ const Value t87447[] = {Value(u_44458), Value(0.95), Value(1.35)}; call(G.S20_5470, undefined, t87447, uint32_t(3)); }); Value X_44461 = ({ const Value t87448[] = {add(lx2_44446, Value(0.5)), lx2_44446, r_44459}; call(G.mix26_5467, undefined, t87448, uint32_t(3)); }); double py2_44462 = (truthy(get(G17_44437, NM(87), SITE(55717))) ? ((num(get(G17_44437, NM(444), SITE(55715))) * 0.95) + 0.42) : Jmax(num(add(get(G17_44437, NM(2243), SITE(55716)), Value(0.55))), 1.35)); Value m3_44463 = ({ Value t87450 = listed({listed({Value(0.0), add(lx2_44446, Value(1.06)), TX(984)}), listed({Value(0.9), add(lx2_44446, Value(0.56)), TX(984)}), listed({Value(1.05), add(lx2_44446, Value(0.56)), TX(807)})}); f5622(Value(u_44458), TX(1132), t87450, ({ Obj* t87449 = object(3); copyInto(t87449, base10_44443); t87449->put(NM(139), Value((-1.0))); t87449->put(NM(57), null); Value{t87449}; })); });
if ((u_44458 < 1.0)) {
{
(void)({ const double t87451 = (-1.0); set(m3_44463, NM(139), Value(t87451), SITE(55718)); t87451; });
(void)({ Value t87452 = add(X_44461, Value(0.06)); f5623(m3_44463, t87452, Value(1.05), made(SHAPE(897), {Value(1.0)})); });
(void)({ const Value t87453 = ((u_44458 < 0.85) ? Value((num(get(m3_44463, NM(7), SITE(55719))) / (-0.42))) : ({ 0.0; undefined; })); set(m3_44463, NM(136), t87453, SITE(55720)); t87453; });
if (({ Value t87454 = get(m3_44463, NM(136), SITE(55721)); !equal(t87454, ({ 0.0; undefined; })); })) {
(void)({ const double t87455 = 1.0; set(m3_44463, NM(668), Value(t87455), SITE(55722)); t87455; });
}
}
}
return made(SHAPE(1000), {made(SHAPE(987), {made(SHAPE(988), {from3_44435, null, made(SHAPE(1001), {Value(2.0)})})}), scene3_44448, listed({host4_44447, m3_44463}), listed({Value(function(w6052, "", 1, {X_44461, Value(py2_44462), hot3_44460, G17_44437}, 2))}), (less(hot3_44460, Value(0.02), 1) ? Value(function(w6053, "", 3, {X_44461, Value(py2_44462), hot3_44460}, 2)) : null)});
}
// at 167562
Value w6141(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_44803 = c.fn->held_()[0]; const bool mix__44807 = truthy(c.fn->held_()[1]); const double mx_44806 = num(c.fn->held_()[2]); const Value d_44805 = c.fn->held_()[3]; const Value G17_44804 = c.fn->held_()[4];  Value t_44808 = c[0]; 
Value m3_44809 = ({ Value t88097 = get(c2_44803, NM(936), SITE(56064)); Value t88098 = ((mix__44807 && equal(get(c2_44803, NM(936), SITE(56065)), TX(2931))) ? listed({listed({Value(0.0), Value((mx_44806 + (num(d_44805) * 0.25))), TX(65), made(SHAPE(118), {TX(97)})})}) : listed({listed({Value(0.0), Value(mx_44806), TX(4405), made(SHAPE(118), {(mix__44807 ? TX(1181) : TX(4571))})}), listed({Value(2.2), Value(mx_44806), (mix__44807 ? TX(1165) : TX(1044))}), listed({Value(3.1), Value(mx_44806), TX(4125)})})); f5622(t_44808, t88097, t88098, made(SHAPE(209), {Value((-num(d_44805)))})); });
if (equal(get(m3_44809, NM(138), SITE(56066)), TX(4405))) {
(void)({ double t88099 = (mx_44806 - (num(d_44805) * 0.5)); f5623(m3_44809, Value(t88099), get(G17_44804, NM(2243), SITE(56067)), undefined); });
}
if (equal(get(m3_44809, NM(57), SITE(56068)), TX(97))) {
{
(void)f5623(m3_44809, Value((mx_44806 - (num(d_44805) * 0.02))), Value(1.18), undefined);
}
}
return made(SHAPE(1028), {made(SHAPE(1029), {Value(({ Value t88102 = ({ const Value t88100[] = {t_44808, Value(0.06), Value(0.4)}; call(G.S21_5483, undefined, t88100, uint32_t(3)); }); (num(t88102) * (1.0 - num(({ const Value t88101[] = {t_44808, Value(3.3), Value(3.65)}; call(G.S21_5483, undefined, t88101, uint32_t(3)); })))); })), Value((mix__44807 ? (0.009 * std::sin((num(t_44808) * 74.0))) : 0.0)), Value(false)}), listed({m3_44809}), (((equal(get(c2_44803, NM(936), SITE(56069)), TX(2931)) && equal(get(G17_44804, NM(56), SITE(56070)), TX(2570))) && !truthy(get(G17_44804, NM(582), SITE(56071)))) ? listed({Value(function(w6142, "", 1, {}, 2))}) : Value(array())), ((mix__44807 && equal(get(c2_44803, NM(936), SITE(56074)), TX(2931))) ? listed({Value((mx_44806 + (num(d_44805) * 0.02))), Value(1.14), get(G17_44804, NM(1980), SITE(56072)), get(G17_44804, NM(2243), SITE(56073))}) : null)});
}
// at 170304
Value w6257(const Call& c) { Globals& G = *now_; (void)c;   const double B13_45311 = num(c.fn->held_()[0]); const Value G17_45306 = c.fn->held_()[1]; const double tall2_45308 = num(c.fn->held_()[2]); const Value a2_45307 = c.fn->held_()[3]; const double A3_45310 = num(c.fn->held_()[4]); const Value table10_45312 = c.fn->held_()[5]; const Value P15_45305 = c.fn->held_()[6]; const Value d_45304 = c.fn->held_()[7];  Value t_45315 = c[0]; 
Value pour_45316 = ({ const Value t88947[] = {t_45315, Value((B13_45311 + 0.4)), Value((B13_45311 + 3.4))}; call(G.on11_5596, undefined, t88947, uint32_t(3)); }); bool late3_45317 = less(t_45315, Value((B13_45311 + 3.6)), 1); Value m3_45318 = made(SHAPE(121), {TX(664), TX(3899)});
Value men_45319 = listed({made(SHAPE(1053), {TX(4380), Value((num(get(G17_45306, NM(154), SITE(56695))) - 0.3)), Value(1.0), ((Jmod(num(t_45315), 6.0) < 3.0) ? TX(1030) : TX(65)), t_45315, Value(tall2_45308)}), ({ Obj* t88948 = object(7); t88948->put(NM(936), TX(2931)); t88948->put(NM(7), add(get(G17_45306, NM(154), SITE(56696)), Value(0.6))); t88948->put(NM(139), Value(1.0)); t88948->put(NM(138), ((less(t_45315, Value(2.1), 1) && less(t_45315, Value(4.6), 0)) ? TX(62) : (late3_45317 ? TX(717) : TX(997)))); t88948->put(NM(147), t_45315); t88948->put(NM(133), Value(tall2_45308)); copyInto(t88948, (late3_45317 ? m3_45318 : Value(0.0))); Value{t88948}; }), ({ Obj* t88949 = object(6); t88949->put(NM(936), TX(2925)); t88949->put(NM(7), Value((num(a2_45307) - 0.02))); t88949->put(NM(139), Value(1.0)); t88949->put(NM(138), (late3_45317 ? TX(717) : (less(t_45315, Value(A3_45310), 0) ? TX(836) : TX(807)))); t88949->put(NM(147), t_45315); copyInto(t88949, (late3_45317 ? m3_45318 : Value(0.0))); Value{t88949}; }), ({ Obj* t88950 = object(7); t88950->put(NM(936), TX(2929)); t88950->put(NM(7), add(a2_45307, Value(0.5))); t88950->put(NM(139), Value(1.0)); t88950->put(NM(138), (less(t_45315, Value(2.0), 0) ? TX(62) : (late3_45317 ? TX(717) : TX(997)))); t88950->put(NM(147), t_45315); t88950->put(NM(133), Value(1.0)); copyInto(t88950, (late3_45317 ? m3_45318 : Value(0.0))); Value{t88950}; }), made(SHAPE(963), {TX(2930), add(a2_45307, Value(1.55)), Value((-1.0)), TX(65), t_45315})});
Value o_45320 = ({ const Value t88951 = men_45319; ({ const Value t88952[] = {Value((-1.0))}; invoke(t88951, NM(53), SITE(56697), t88952, uint32_t(1)); }); });
if (truthy(pour_45316)) {
(void)f5623(o_45320, add(table10_45312, Value(0.2)), Value(1.36), undefined);
} else {
if (!late3_45317) {
(void)f5623(o_45320, add(table10_45312, Value(0.3)), Value(1.02), undefined);
}
}
return ({ Obj* t88953 = object(4); t88953->put(NM(957), made(SHAPE(872), {Value(true)})); copyInto(t88953, (truthy(({ const Value t88954[] = {t_45315, Value(A3_45310), Value(B13_45311)}; call(G.on11_5596, undefined, t88954, uint32_t(3)); })) ? made(SHAPE(1069), {Value(1.0), Value(array())}) : made(SHAPE(1070), {men_45319}))); t88953->put(NM(194), made(SHAPE(1071), {Value(1.0), Value(1.0)})); t88953->put(NM(376), (truthy(({ const Value t88955[] = {t_45315, Value(A3_45310), Value(B13_45311)}; call(G.on11_5596, undefined, t88955, uint32_t(3)); })) ? listed({Value(function(w6258, "", 1, {P15_45305, d_45304, t_45315, Value(A3_45310)}, 2))}) : listed({Value(function(w6259, "", 1, {P15_45305, t_45315}, 2)), Value(function(w6261, "", 1, {table10_45312, t_45315, Value(B13_45311), d_45304, pour_45316, Value(late3_45317)}, 2))}))); Value{t88953}; });
}
// T5 174742
Value f6294(Value q2_45506, double W9_45507, double w_45502, Value p_45493, Value k_45500) { if (missing(W9_45507)) W9_45507 = w_45502; 
return ({ const Value t89426 = p_45493; ({ const Value t89427[] = {q2_45506, k_45500, Value(W9_45507)}; invoke(t89426, NM(270), SITE(57100), t89427, uint32_t(3)); }); });
}
// function 178283
Value w6315(const Call& c) { (void)c;   const Value t_45563 = c.fn->held_()[0];  Value r_45570 = c[0]; Value g_45571 = c[1]; 
return Value(({ double t89602 = (num(r_45570) * num(get(t_45563, NM(2200), SITE(57206)))); (t89602 * num(({ const Value t89601 = element(get(t_45563, NM(2369), SITE(57207)), g_45571); !t89601.none() ? t89601 : Value(1.0); }))); }));
}
// pedal 178951
Value f6346(Value el2_45683, Value key7_45684) { 
Box* id_45685 = box(null); Box* box10_45686 = box(Value(false));
Value set8_45687 = Value(function(w6347, "set8", 1, {key7_45684, el2_45683}, 2));

(void)({ const Value t90060 = el2_45683; ({ const Value t90061[] = {TX(4851), Value(function(w6349, "", 1, {Value(reinterpret_cast<uint64_t>(id_45685), 0), el2_45683, Value(reinterpret_cast<uint64_t>(box10_45686), 0), key7_45684, set8_45687}, 2))}; invoke(t90060, NM(2410), SITE(57758), t90061, uint32_t(2)); }); });
(void)({ const Value t90062 = el2_45683; ({ const Value t90063[] = {TX(4852), Value(function(w6350, "", 1, {Value(reinterpret_cast<uint64_t>(id_45685), 0), el2_45683, key7_45684, Value(reinterpret_cast<uint64_t>(box10_45686), 0), set8_45687}, 2))}; invoke(t90062, NM(2410), SITE(57759), t90063, uint32_t(2)); }); });
for (Walk t90064(listed({TX(4853), TX(4854), TX(4855)})); t90064.next();) { Value n3_45697 = t90064.now();
(void)({ const Value t90065 = el2_45683; ({ const Value t90066[] = {n3_45697, Value(function(w6351, "", 1, {Value(reinterpret_cast<uint64_t>(id_45685), 0), key7_45684, set8_45687, el2_45683}, 2))}; invoke(t90065, NM(2410), SITE(57760), t90066, uint32_t(2)); }); });
}
return set8_45687;
}
// function 179822
Value w6359(const Call& c) { Globals& G = *now_; (void)c;     Value k_45721 = c[0]; 
return listed({k_45721, element(get(G.S36_5921, NM(2383), SITE(57926)), k_45721)});
}
// s 80
Value w6434(const Call& c) { (void)c; Value self = c.self;    Value kind3_45891 = c[0]; Value v_45892 = c[1]; Value t91482 = c[2]; if (t91482.undef()) t91482 = Value(0.0); Value d_45893 = t91482; 
return glue({({ const Value t91483 = self; ({ const Value t91484[] = {kind3_45891, v_45892, d_45893}; invoke(t91483, NM(2495), SITE(59352), t91484, uint32_t(3)); }); }), (equal(kind3_45891, TX(5006)) ? TX(2) : TX(220)), ({ const Value t91485 = self; ({ const Value t91486[] = {kind3_45891}; invoke(t91485, NM(64), SITE(59353), t91486, uint32_t(1)); }); })});
}
// peaks 421
Value w6460(const Call& c) { (void)c;     Value d_45964 = c[0]; 
return ({ const Value t91815 = listed({Value(0.0), Value(1.0)}); ({ const Value t91816[] = {Value(function(w6461, "", 1, {d_45964}, 2))}; invoke(t91815, NM(16), SITE(59714), t91816, uint32_t(1)); }); });
}
// constructor 438
Value w6465(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t91826 = c[0]; if (t91826.undef()) t91826 = Value(0.7); Value hz_45977 = t91826; Value t91827 = c[1]; if (t91827.undef()) t91827 = Value(6.0); Value follow3_45978 = t91827; Value t91828 = c[2]; if (t91828.undef()) t91828 = Value(60.0); Value every2_45979 = t91828; 
(void)({ const Value t91829 = hz_45977; set(self, NM(2523), t91829, SITE(59720)); t91829; });
(void)({ const Value t91830 = follow3_45978; set(self, NM(2524), t91830, SITE(59721)); t91830; });
(void)({ const Value t91831 = every2_45979; set(self, NM(319), t91831, SITE(59722)); t91831; });
(void)({ const Value t91832 = Value(object()); set(self, NM(250), t91832, SITE(59723)); t91832; });
return self;
}
// pick7 1142
Value f6575(Value e_46482, Value t_46483, double n3_46468, Value skip_46464, Value from3_46467) { 
Value l2_46484 = Value(array());
{ double i_46485 = 0.0;
for (; (i_46485 <= n3_46468); (i_46485 = (i_46485 + 1.0))) {
if (((!truthy(({ const Value t92783 = skip_46464; !truthy(t92783) ? t92783 : Value((i_46485 == n3_46468)); })) && less(Value((i_46485 * 10.0)), from3_46467, 3)) && (less(Value((i_46485 * 10.0)), t_46483, 2) ? (Jmod(((i_46485 * 10.0) - num(from3_46467)), num(e_46482)) == 0.0) : (({ double t92784 = ((i_46485 * 10.0) - num(t_46483)); Jmod(t92784, (2.0 * num(e_46482))); }) == 0.0)))) {
(void)({ const Value t92785 = l2_46484; ({ const Value t92786[] = {Value(i_46485)}; invoke(t92785, NM(2), SITE(60576), t92786, uint32_t(1)); }); });
}
} }
return l2_46484;
}
// function 2144
Value w6652(const Call& c) { (void)c;   const Value p_47000 = c.fn->held_()[0];  const Value t94250 = listOf(c[0]); Value c2_47012 = element(t94250, 0.0); Value on13_47013 = element(t94250, 1.0); Value i_47014 = c[1]; 
return ({ const Value t94251 = p_47000; ({ const Value t94252[] = {Value(((-24.0) + (num(i_47014) * 16.0))), Value(80.0), Value(4.0), (truthy(on13_47013) ? c2_47012 : TX(1592))}; invoke(t94251, NM(246), SITE(61438), t94252, uint32_t(4)); }); });
}
// live 2339
Value w6668(const Call& c) { (void)c; Value self = c.self;  const Value oilT2_46401 = c.fn->held_()[0]; const Value volt2_46405 = c.fn->held_()[1]; const Value water5_46402 = c.fn->held_()[2]; const Value fuel2_46403 = c.fn->held_()[3]; const Value clk2_46397 = c.fn->held_()[4]; const Value clamp54_46399 = c.fn->held_()[5]; const Value SANS3_46411 = c.fn->held_()[6]; const Value TOP13_46419 = c.fn->held_()[7]; const Value bodyOf3_46409 = c.fn->held_()[8]; const Value U2_46408 = c.fn->held_()[9];  Value p_47117 = c[0]; Value S37_47118 = c[1]; Value D10_47119 = c[2]; Value v_47120 = c[3]; 
Value t_47121 = get(v_47120, NM(147), SITE(61596)); Value N8_47122 = TX(5618); Value hub2_47123 = TX(5619);
(void)({ const Value t94531 = listed({({ const Value t94527[] = {t_47121}; call(oilT2_46401, undefined, t94527, uint32_t(1)); }), ({ const Value t94528[] = {t_47121}; call(volt2_46405, undefined, t94528, uint32_t(1)); }), ({ const Value t94529[] = {t_47121}; call(water5_46402, undefined, t94529, uint32_t(1)); }), ({ const Value t94530[] = {t_47121, D10_47119}; call(fuel2_46403, undefined, t94530, uint32_t(2)); })}); ({ const Value t94532[] = {Value(function(w6669, "", 2, {p_47117, clk2_46397, clamp54_46399, N8_47122, hub2_47123, self}, 2))}; invoke(t94531, NM(21), SITE(61597), t94532, uint32_t(1)); }); });
(void)({ const Value t94533 = p_47117; ({ const Value t94534[] = {get(v_47120, NM(35), SITE(61598)), Value((-66.0)), Value(40.6), Value(11.0), ({ const Value t94535 = v_47120; ({ const Value t94536[] = {TX(5618), TX(5620)}; invoke(t94535, NM(254), SITE(61599), t94536, uint32_t(2)); }); }), ({ Obj* t94537 = object(2); copyInto(t94537, SANS3_46411); t94537->put(NM(2518), Value(14.0)); Value{t94537}; })}; invoke(t94533, NM(2565), SITE(61600), t94534, uint32_t(6)); }); });
(void)({ const Value t94538 = p_47117; ({ const Value t94539[] = {get(v_47120, NM(927), SITE(61601)), Value(66.0), Value(40.6), Value(11.0), ({ const Value t94540 = v_47120; ({ const Value t94541[] = {TX(5618), TX(5620)}; invoke(t94540, NM(254), SITE(61602), t94541, uint32_t(2)); }); }), ({ Obj* t94542 = object(2); copyInto(t94542, SANS3_46411); t94542->put(NM(2518), Value(32.0)); Value{t94542}; })}; invoke(t94538, NM(2565), SITE(61603), t94539, uint32_t(6)); }); });
for (Walk t94543(listed({listed({Value(66.0), ({ const Value t94545[] = {Value(((-128.0) + (254.0 * num(f6571(v_47120, f6567(D10_47119, TOP13_46419, bodyOf3_46409), clamp54_46399, U2_46408)))))}; call(clk2_46397, undefined, t94545, uint32_t(1)); })}), listed({Value((-66.0)), ({ const Value t94546 = p_47117; ({ const Value t94547[] = {S37_47118, get(v_47120, NM(0), SITE(61604))}; invoke(t94546, NM(1411), SITE(61605), t94547, uint32_t(2)); }); })})})); t94543.next();) { const Value t94544 = listOf(t94543.now()); Value X_47129 = element(t94544, 0.0); Value w_47130 = element(t94544, 1.0);
{
(void)({ const Value t94548 = p_47117; ({ const Value t94549[] = {X_47129, Value(6.0), w_47130, TX(5252), Value(48.0), Value(3.0), N8_47122, Value(0.0)}; invoke(t94548, NM(579), SITE(61606), t94549, uint32_t(8)); }); });
(void)({ const Value t94550 = p_47117; ({ const Value t94551[] = {X_47129, Value(6.0), Value(7.4), hub2_47123}; invoke(t94550, NM(246), SITE(61607), t94551, uint32_t(4)); }); });
(void)({ const Value t94552 = p_47117; ({ const Value t94553[] = {X_47129, Value(6.0), Value(7.4), Value(1.0), TX(5621)}; invoke(t94552, NM(47), SITE(61608), t94553, uint32_t(5)); }); });
}
}
return undefined;
}
// live 2638
Value w6692(const Call& c) { (void)c; Value self = c.self;  const Value oilT2_46401 = c.fn->held_()[0]; const Value water5_46402 = c.fn->held_()[1]; const Value oilP2_46400 = c.fn->held_()[2]; const Value clamp54_46399 = c.fn->held_()[3]; const Value press3_46404 = c.fn->held_()[4]; const Value fuel2_46403 = c.fn->held_()[5]; const Value clk2_46397 = c.fn->held_()[6]; const Value SANS3_46411 = c.fn->held_()[7]; const Value SOFT9_46415 = c.fn->held_()[8]; const Value TOP13_46419 = c.fn->held_()[9]; const Value bodyOf3_46409 = c.fn->held_()[10]; const Value U2_46408 = c.fn->held_()[11];  Value p_47307 = c[0]; Value S37_47308 = c[1]; Value D10_47309 = c[2]; Value v_47310 = c[3]; 
Value t_47311 = get(v_47310, NM(147), SITE(61864)); Value N8_47312 = TX(5701); Value hub2_47313 = TX(268);
(void)({ const Value t95005 = listed({({ const Value t94999[] = {t_47311}; call(oilT2_46401, undefined, t94999, uint32_t(1)); }), ({ const Value t95000[] = {t_47311}; call(water5_46402, undefined, t95000, uint32_t(1)); }), ({ const Value t95001[] = {t_47311}; call(oilP2_46400, undefined, t95001, uint32_t(1)); }), ({ const Value t95002[] = {({ const Value t95003[] = {t_47311, D10_47309}; call(press3_46404, undefined, t95003, uint32_t(2)); }), Value(0.0), Value(1.0)}; call(clamp54_46399, undefined, t95002, uint32_t(3)); }), ({ const Value t95004[] = {t_47311, D10_47309}; call(fuel2_46403, undefined, t95004, uint32_t(2)); })}); ({ const Value t95006[] = {Value(function(w6693, "", 2, {p_47307, clk2_46397, clamp54_46399, N8_47312, hub2_47313, self}, 2))}; invoke(t95005, NM(21), SITE(61865), t95006, uint32_t(1)); }); });
(void)({ const Value t95012 = listed({listed({TX(5518), ({ const Value t95007 = get(v_47310, NM(126), SITE(61866)); !truthy(t95007) ? t95007 : Value(!truthy(get(t_47311, NM(2378), SITE(61867)))); })}), listed({TX(5518), ({ const Value t95010 = ({ const Value t95008 = get(v_47310, NM(126), SITE(61868)); !truthy(t95008) ? t95008 : get(t_47311, NM(2378), SITE(61869)); }); !truthy(t95010) ? t95010 : Value(less(({ const Value t95009 = get(t_47311, NM(2538), SITE(61870)); truthy(t95009) ? t95009 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5243), ({ const Value t95011 = get(v_47310, NM(126), SITE(61871)); !truthy(t95011) ? t95011 : Value(!!truthy(get(t_47311, NM(2579), SITE(61872)))); })}), listed({TX(5518), Value(!!truthy(get(t_47311, NM(579), SITE(61873))))})}); ({ const Value t95013[] = {Value(function(w6694, "", 2, {p_47307}, 2))}; invoke(t95012, NM(21), SITE(61874), t95013, uint32_t(1)); }); });
(void)f6566(p_47307, get(v_47310, NM(927), SITE(61875)), Value((-58.0)), Value(38.0), 10.6, 3.0, undefined, undefined, SOFT9_46415);
(void)({ const Value t95014 = p_47307; ({ const Value t95015[] = {get(v_47310, NM(35), SITE(61876)), Value(58.0), Value(38.0), Value(14.0), ({ const Value t95016 = v_47310; ({ const Value t95017[] = {TX(5457), TX(5642)}; invoke(t95016, NM(254), SITE(61877), t95017, uint32_t(2)); }); }), ({ Obj* t95018 = object(2); copyInto(t95018, SANS3_46411); t95018->put(NM(2518), Value(15.0)); Value{t95018}; })}; invoke(t95014, NM(2565), SITE(61878), t95015, uint32_t(6)); }); });
for (Walk t95019(listed({listed({Value((-58.0)), ({ const Value t95021[] = {Value(((-125.0) + (250.0 * num(f6571(v_47310, f6567(D10_47309, TOP13_46419, bodyOf3_46409), clamp54_46399, U2_46408)))))}; call(clk2_46397, undefined, t95021, uint32_t(1)); })}), listed({Value(58.0), ({ const Value t95022 = p_47307; ({ const Value t95023[] = {S37_47308, get(v_47310, NM(0), SITE(61879))}; invoke(t95022, NM(1411), SITE(61880), t95023, uint32_t(2)); }); })})})); t95019.next();) { const Value t95020 = listOf(t95019.now()); Value X_47325 = element(t95020, 0.0); Value w_47326 = element(t95020, 1.0);
{
(void)({ const Value t95024 = p_47307; ({ const Value t95025[] = {X_47325, Value(4.0), w_47326, TX(5223), Value(51.0), Value(2.8), N8_47312, Value(0.0)}; invoke(t95024, NM(579), SITE(61881), t95025, uint32_t(8)); }); });
(void)({ const Value t95026 = p_47307; ({ const Value t95027[] = {X_47325, Value(4.0), Value(9.6), hub2_47313}; invoke(t95026, NM(246), SITE(61882), t95027, uint32_t(4)); }); });
(void)({ const Value t95028 = p_47307; ({ const Value t95029[] = {X_47325, Value(4.0), Value(9.6), Value(0.9), TX(5702)}; invoke(t95028, NM(47), SITE(61883), t95029, uint32_t(5)); }); });
}
}
return undefined;
}
// kitOf 3816
Value w6752(const Call& c) { Globals& G = *now_; (void)c;     Value place9_47707 = c[0]; 
return ({ const Value t95922 = ({ const Value t95920 = ({ const Value t95918 = global(NM(50), SITE(62389)); ({ const Value t95919[] = {G.KITS_94}; invoke(t95918, NM(458), SITE(62390), t95919, uint32_t(1)); }); }); ({ const Value t95921[] = {Value(function(w6753, "", 1, {place9_47707}, 2))}; invoke(t95920, NM(370), SITE(62391), t95921, uint32_t(1)); }); }); truthy(t95922) ? t95922 : TX(2); });
}
// function 4095
Value w6783(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  Box* s2_47915 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value px3_47916 = c.fn->held_()[1]; const Value py2_47917 = c.fn->held_()[2]; const Value h4_47918 = c.fn->held_()[3]; const Value on13_47919 = c.fn->held_()[4]; const Value o_47921 = c.fn->held_()[5];   
return ({ const Value t96262 = self; ({ const Value t96263[] = {s2_47915->v, px3_47916, py2_47917, h4_47918, on13_47919, null, o_47921}; invoke(t96262, NM(850), SITE(62615), t96263, uint32_t(7)); }); });
}
// num2 4547
Value w6852(const Call& c) { (void)c;     Value p_48259 = c[0]; Value s2_48260 = c[1]; Value x_48261 = c[2]; Value y_48262 = c[3]; Value h4_48263 = c[4]; Value c2_48264 = c[5]; Value t96845 = c[6]; if (t96845.undef()) t96845 = Value(0.0); Value fit3_48265 = t96845; Value t96846 = c[7]; if (t96846.undef()) t96846 = Value(object()); Value o_48266 = t96846; 
return ({ const Value t96847 = p_48259; ({ const Value t96848[] = {Value(toStr(s2_48260)), x_48261, y_48262, h4_48263, c2_48264, ({ Obj* t96849 = object(3); t96849->put(NM(4), Value(600.0)); t96849->put(NM(2518), fit3_48265); copyInto(t96849, o_48266); Value{t96849}; })}; invoke(t96847, NM(37), SITE(63026), t96848, uint32_t(6)); }); });
}
// back 4555
Value w6853(const Call& c) { Globals& G = *now_; (void)c;     Value p_48267 = c[0]; Value S37_48268 = c[1]; 
Value H6_48269 = row({-140.0, -70.0, -112.0, -99.0, 30.0, -99.0, 62.0, -70.0, 50.0, 78.0, 24.0, 99.0, -104.0, 99.0, -130.0, 78.0});
(void)({ const Value t96850 = p_48267; ({ const Value t96851[] = {row({-120.0, -88.0, 128.0, -70.0, 141.0, -62.0, 141.0, 40.0, 128.0, 48.0, 40.0, 60.0}), Value(8.0), TX(1596), TX(5836), Value(1.2)}; invoke(t96850, NM(293), SITE(63027), t96851, uint32_t(5)); }); });
(void)({ const Value t96852 = p_48267; ({ const Value t96853[] = {H6_48269, Value(10.0), ({ const Value t96854 = p_48267; ({ const Value t96855[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(241), TX(1592), TX(5837)}; invoke(t96854, NM(1092), SITE(63028), t96855, uint32_t(7)); }); }), TX(4382), Value(1.4)}; invoke(t96852, NM(293), SITE(63029), t96853, uint32_t(5)); }); });
(void)({ const Value t96856 = p_48267; ({ const Value t96857[] = {({ const Value t96858 = H6_48269; ({ const Value t96859[] = {Value(function(w6854, "", 2, {}, 2))}; invoke(t96858, NM(16), SITE(63030), t96859, uint32_t(1)); }); }), Value(9.0), ({ const Value t96860 = p_48267; ({ const Value t96861[] = {Value(0.0), Value((-95.0)), Value(0.0), Value(95.0), TX(1587), TX(1596)}; invoke(t96860, NM(1092), SITE(63031), t96861, uint32_t(6)); }); }), TX(14)}; invoke(t96856, NM(293), SITE(63032), t96857, uint32_t(4)); }); });
(void)({ const Value t96862 = p_48267; ({ const Value t96863[] = {Value((-40.0)), Value(1.0), Value(88.0), ({ const Value t96864 = p_48267; ({ const Value t96865[] = {Value((-40.0)), Value(0.0), Value(88.0)}; invoke(t96864, NM(1748), SITE(63033), t96865, uint32_t(3)); }); })}; invoke(t96862, NM(246), SITE(63034), t96863, uint32_t(4)); }); });
(void)({ const Value t96866 = p_48267; ({ const Value t96867[] = {Value((-40.0)), Value(1.0), Value(85.5), TX(5401)}; invoke(t96866, NM(246), SITE(63035), t96867, uint32_t(4)); }); });
(void)({ const Value t96868 = p_48267; ({ const Value t96869[] = {Value((-40.0)), Value(1.0), Value(84.0), TX(5838), TX(1501)}; invoke(t96868, NM(712), SITE(63036), t96869, uint32_t(5)); }); });
(void)({ const Value t96870 = p_48267; ({ const Value t96871[] = {S37_48268, Value(81.0), made(SHAPE(1156), {listed({Value(13.0), Value(9.0), Value(5.0)}), listed({Value(3.0), Value(1.8), Value(1.0)}), listed({TX(5839), TX(5840), TX(5841)}), TX(5842)})}; invoke(t96870, NM(2566), SITE(63037), t96871, uint32_t(3)); }); });
(void)({ const Value t96872 = p_48267; ({ const Value t96873[] = {S37_48268, get(S37_48268, NM(1126), SITE(63038)), get(S37_48268, NM(303), SITE(63039)), Value(82.4), Value(2.6), TX(5842)}; invoke(t96872, NM(929), SITE(63040), t96873, uint32_t(6)); }); });
(void)({ const Value t96874 = p_48267; ({ const Value t96875[] = {S37_48268, Value(56.0), Value(14.0), TX(5839), made(SHAPE(1157), {made(SHAPE(1130), {Value(0.7), Value(0.13), Value(0.62)}), TX(1502)})}; invoke(t96874, NM(2567), SITE(63041), t96875, uint32_t(5)); }); });
(void)({ const Value t96876 = p_48267; ({ const Value t96877[] = {Value((-40.0)), Value(1.0), Value(36.0), Value(1.6), TX(5843)}; invoke(t96876, NM(47), SITE(63042), t96877, uint32_t(5)); }); });
(void)({ const Value t96878 = p_48267; ({ const Value t96879[] = {add(TX(5466), get(S37_48268, NM(2568), SITE(63043))), Value((-40.0)), Value(24.5), Value(7.6), TX(5840), made(SHAPE(1160), {Value(44.0)})}; invoke(t96878, NM(103), SITE(63044), t96879, uint32_t(6)); }); });
(void)({ const Value t96880 = p_48267; ({ const Value t96881[] = {Value((-81.0)), Value(43.0), Value(82.0), Value(31.0), Value(3.0), TX(5844), TX(5845)}; invoke(t96880, NM(284), SITE(63045), t96881, uint32_t(7)); }); });
if (!truthy(get(p_48267, NM(2166), SITE(63046)))) {
(void)({ const Value t96882 = p_48267; ({ const Value t96883[] = {TX(5846), Value(1.0), Value((-55.0)), Value(46.0), Value((-55.0)), Value(71.0)}; invoke(t96882, NM(48), SITE(63047), t96883, uint32_t(6)); }); });
}
for (Walk t96884(({ const Value t96886 = listed({TX(5847), TX(3880), TX(5177), TX(5176)}); invoke(t96886, NM(51), SITE(63048), nullptr, uint32_t(0)); })); t96884.next();) { const Value t96885 = listOf(t96884.now()); Value i_48272 = element(t96885, 0.0); Value n3_48273 = element(t96885, 1.0);
{
double x_48274 = (64.0 + (double(i32(num(i_48272)) & i32(1.0)) * 40.0)); double y_48275 = ((-56.0) + (double(i32(num(i_48272)) >> (u32(1.0) & 31)) * 48.0));
(void)({ const Value t96887 = p_48267; ({ const Value t96888[] = {Value(x_48274), Value(y_48275), Value(36.0), Value(42.0), Value(4.0), ({ const Value t96889 = p_48267; ({ const Value t96890[] = {Value(x_48274), Value((y_48275 + 20.0)), Value(26.0)}; invoke(t96889, NM(1748), SITE(63049), t96890, uint32_t(3)); }); })}; invoke(t96887, NM(107), SITE(63050), t96888, uint32_t(6)); }); });
(void)({ const Value t96891 = p_48267; ({ const Value t96892[] = {Value((x_48274 + 1.6)), Value((y_48275 + 1.6)), Value(32.8), Value(38.8), Value(3.0), TX(5848)}; invoke(t96891, NM(107), SITE(63051), t96892, uint32_t(6)); }); });
{ double k_48276 = 0.0;
for (; (k_48276 <= 4.0); (k_48276 = (k_48276 + 1.0))) {
{
Value a2_48277 = ({ const Value t96894[] = {Value(((-58.0) + (k_48276 * 29.0)))}; call(G.clk_101, undefined, t96894, uint32_t(1)); }); double c2_48278 = std::cos(num(a2_48277)); double q2_48279 = std::sin(num(a2_48277));
(void)({ const Value t96895 = p_48267; ({ const Value t96896[] = {(((!equal(i_48272, Value(3.0)) && (k_48276 == 4.0)) || (equal(i_48272, Value(3.0)) && !truthy(k_48276))) ? TX(1502) : TX(5839)), Value((truthy(Jmod(k_48276, 2.0)) ? 1.0 : 2.0)), Value(((x_48274 + 18.0) + (c2_48278 * 18.0))), Value(((y_48275 + 25.0) + (q2_48279 * 18.0))), Value(((x_48274 + 18.0) + (c2_48278 * 13.5))), Value(((y_48275 + 25.0) + (q2_48279 * 13.5)))}; invoke(t96895, NM(48), SITE(63052), t96896, uint32_t(6)); }); });
}
} }
(void)({ const Value t96897 = p_48267; ({ const Value t96898[] = {n3_48273, Value((x_48274 + 18.0)), Value((y_48275 + 34.5)), Value(7.4), TX(5840), made(SHAPE(1168), {Value(6.0), Value(27.0)})}; invoke(t96897, NM(103), SITE(63053), t96898, uint32_t(6)); }); });
}
}
return undefined;
}
// pos 4774
Value w6872(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_48353 = c[0]; Value r_48354 = c[1]; 
return listed({({ const Value t97216 = self; ({ const Value t97217[] = {({ const Value t97218[] = {Value((num(r_48354) / num(get(S37_48353, NM(303), SITE(63248)))))}; call(G.clamp2_100, undefined, t97218, uint32_t(1)); })}; invoke(t97216, NM(108), SITE(63249), t97217, uint32_t(1)); }); }), Value((-52.0)), Value(0.0), Value((-1.0))});
}
// back 5261
Value w6902(const Call& c) { Globals& G = *now_; (void)c;     Value p_48539 = c[0]; Value S37_48540 = c[1]; 
double q2_48541 = 97.0; double c2_48542 = 44.0; Value O2_48543 = listed({Value((-c2_48542)), Value((-q2_48541)), Value(c2_48542), Value((-q2_48541)), Value(q2_48541), Value((-c2_48542)), Value(q2_48541), Value(c2_48542), Value(c2_48542), Value(q2_48541), Value((-c2_48542)), Value(q2_48541), Value((-q2_48541)), Value(c2_48542), Value((-q2_48541)), Value((-c2_48542))});
(void)({ const Value t97989 = p_48539; ({ const Value t97990[] = {O2_48543, Value(7.0), TX(5509), TX(5713), Value(1.4)}; invoke(t97989, NM(293), SITE(63726), t97990, uint32_t(5)); }); });
(void)({ const Value t97991 = p_48539; ({ const Value t97992[] = {Value((-97.0)), Value((-97.0)), Value(194.0), Value(194.0), TX(6068)}; invoke(t97991, NM(2577), SITE(63727), t97992, uint32_t(5)); }); });
for (Walk t97993(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t97993.next();) { const Value t97994 = listOf(t97993.now()); Value a2_48544 = element(t97994, 0.0); Value b_48545 = element(t97994, 1.0);
{
(void)({ const Value t97995 = p_48539; ({ const Value t97996[] = {Value((num(a2_48544) * 68.0)), Value((num(b_48545) * 68.0)), Value(8.6), TX(6003)}; invoke(t97995, NM(246), SITE(63728), t97996, uint32_t(4)); }); });
(void)({ const Value t97997 = p_48539; ({ const Value t97998[] = {Value((num(a2_48544) * 68.0)), Value((num(b_48545) * 68.0)), Value(6.4), Value(((num(a2_48544) * num(b_48545)) * 0.8))}; invoke(t97997, NM(2580), SITE(63729), t97998, uint32_t(4)); }); });
}
}
(void)({ const Value t97999 = p_48539; ({ const Value t98000[] = {Value(0.0), Value(0.0), Value(87.0), TX(5202)}; invoke(t97999, NM(246), SITE(63730), t98000, uint32_t(4)); }); });
(void)({ const Value t98001 = p_48539; ({ const Value t98002[] = {Value(0.0), Value(0.0), Value(86.0), Value(1.6), TX(5456)}; invoke(t98001, NM(47), SITE(63731), t98002, uint32_t(5)); }); });
(void)({ const Value t98003 = p_48539; ({ const Value t98004[] = {Value(0.0), Value(0.0), Value(83.0), TX(6069), TX(6070)}; invoke(t98003, NM(712), SITE(63732), t98004, uint32_t(5)); }); });
(void)({ const Value t98005 = p_48539; ({ const Value t98006[] = {S37_48540, Value(77.0), made(SHAPE(1212), {Value(5.0), Value(5.0), listed({Value(13.0), Value(0.0), Value(8.0)}), listed({Value(4.0), Value(0.0), Value(1.6)}), listed({TX(6071), Value(0.0), TX(6072)})})}; invoke(t98005, NM(2566), SITE(63733), t98006, uint32_t(3)); }); });
(void)({ const Value t98007 = p_48539; ({ const Value t98008[] = {S37_48540, Value(50.0), Value(18.0), TX(6071), made(SHAPE(1170), {G.AIR2_135})}; invoke(t98007, NM(2567), SITE(63734), t98008, uint32_t(5)); }); });
(void)({ const Value t98009 = p_48539; ({ const Value t98010[] = {TX(6073), Value((-4.0)), Value(27.0), Value(10.5), TX(6071), made(SHAPE(1200), {TX(5663), Value(700.0), Value(44.0)})}; invoke(t98009, NM(37), SITE(63735), t98010, uint32_t(6)); }); });
(void)({ const Value t98011 = p_48539; ({ const Value t98012[] = {(equal(get(S37_48540, NM(2568), SITE(63736)), Value(100.0)) ? TX(6074) : TX(6075)), Value((-5.0)), Value(38.5), Value(6.4), TX(6072), made(SHAPE(1219), {TX(5663), Value(700.0), Value(6.0), Value(34.0)})}; invoke(t98011, NM(103), SITE(63737), t98012, uint32_t(6)); }); });
(void)({ const Value t98013 = p_48539; ({ const Value t98014[] = {Value((-29.0)), Value(50.0), Value(58.0), Value(25.0), Value(2.0), TX(4593), TX(6076)}; invoke(t98013, NM(107), SITE(63738), t98014, uint32_t(7)); }); });
return undefined;
}
// dim15 6569
Value w7037(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value A3_49166 = c.fn->held_()[0]; const Value x_49154 = c.fn->held_()[1];  Value f3_49194 = c[0]; 
if (less(f3_49194, Value(0.995), 1)) {
return undefined;
}
double m3_49195 = num(({ const Value t99964 = global(NM(14), SITE(65167)); ({ Arr* t99965 = array(2); spread(t99965, get(A3_49166, NM(510), SITE(65168))); t99965->push(Value(0.01)); const Value t99965r = invoke(t99964, NM(303), SITE(65169), t99965->a, uint32_t(t99965->n)); keep(t99965); t99965r; }); }));
(void)({ const Value t99966 = TX(6360); set(x_49154, NM(235), t99966, SITE(65170)); t99966; });
(void)({ const Value t99972 = glue({TX(89), ({ const Value t99969 = ({ const Value t99967 = get(A3_49166, NM(510), SITE(65171)); ({ const Value t99968[] = {Value(function(w7038, "", 1, {Value(m3_49195)}, 2))}; invoke(t99967, NM(16), SITE(65172), t99968, uint32_t(1)); }); }); invoke(t99969, NM(17), SITE(65173), nullptr, uint32_t(0)); }), TX(1), ({ const Value t99970 = Value((1.0 - num(f3_49194))); ({ const Value t99971[] = {Value(3.0)}; invoke(t99970, NM(189), SITE(65174), t99971, uint32_t(1)); }); }), TX(21)}); set(x_49154, NM(25), t99972, SITE(65175)); t99972; });
(void)({ const Value t99973 = x_49154; ({ const Value t99974[] = {Value(0.0), Value(0.0), get(get(self, NM(77), SITE(65176)), NM(4), SITE(65177)), get(get(self, NM(77), SITE(65178)), NM(197), SITE(65179))}; invoke(t99973, NM(44), SITE(65180), t99974, uint32_t(4)); }); });
(void)({ const Value t99975 = TX(101); set(x_49154, NM(235), t99975, SITE(65181)); t99975; });
return undefined;
}
// spoken 6738
Value w7049(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_49253 = c[0]; Value L3_49254 = c[1]; Value v_49255 = c[2]; 
double y_49256 = (num(get(L3_49254, NM(1933), SITE(65301))) - 21.0); const Value t100082 = listOf(get(self, NM(2589), SITE(65302))); Value g_49257 = element(t100082, 0.0); Value s2_49258 = element(t100082, 1.0); const Value t100083 = listOf(get(L3_49254, NM(2602), SITE(65303))); Value a2_49259 = element(t100083, 0.0); Value b_49260 = element(t100083, 1.0);
(void)({ const Value t100084 = TX(2477); set(x_49253, NM(1790), t100084, SITE(65304)); t100084; });
if (truthy(({ const Value t100085 = g_49257; !truthy(t100085) ? t100085 : b_49260; }))) {
{
(void)({ const Value t100088 = ({ const Value t100086[] = {({ const Value t100087[] = {Value((num(get(a2_49259, NM(152), SITE(65305))) * 0.46)), Value(18.0), Value(30.0)}; call(G.clamp2_100, undefined, t100087, uint32_t(3)); }), Value(600.0)}; call(G.F_31, undefined, t100086, uint32_t(2)); }); set(x_49253, NM(24), t100088, SITE(65306)); t100088; });
(void)({ const Value t100089 = get(G.C_30, NM(882), SITE(65307)); set(x_49253, NM(25), t100089, SITE(65308)); t100089; });
(void)({ const Value t100090 = TX(11); set(x_49253, NM(28), t100090, SITE(65309)); t100090; });
(void)({ const Value t100091 = x_49253; ({ const Value t100092[] = {Value(toStr(get(v_49255, NM(35), SITE(65310)))), Value((num(({ Value t100093 = get(a2_49259, NM(250), SITE(65311)); add(t100093, get(b_49260, NM(250), SITE(65312))); })) / 2.0)), Value((y_49256 + 4.0))}; invoke(t100091, NM(29), SITE(65313), t100092, uint32_t(3)); }); });
}
} else {
if (truthy(g_49257)) {
{
(void)({ const Value t100095 = ({ const Value t100094[] = {Value(24.0), Value(600.0)}; call(G.F_31, undefined, t100094, uint32_t(2)); }); set(x_49253, NM(24), t100095, SITE(65314)); t100095; });
(void)({ const Value t100096 = get(G.C_30, NM(882), SITE(65315)); set(x_49253, NM(25), t100096, SITE(65316)); t100096; });
(void)({ const Value t100097 = TX(12); set(x_49253, NM(28), t100097, SITE(65317)); t100097; });
(void)({ const Value t100098 = x_49253; ({ const Value t100099[] = {Value(toStr(get(v_49255, NM(35), SITE(65318)))), Value((({ Value t100100 = get(L3_49254, NM(1088), SITE(65319)); (num(t100100) - num(get(L3_49254, NM(360), SITE(65320)))); }) + 2.0)), Value(y_49256)}; invoke(t100098, NM(29), SITE(65321), t100099, uint32_t(3)); }); });
}
}
}
if (truthy(s2_49258)) {
{
(void)({ const Value t100102 = ({ const Value t100101[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t100101, uint32_t(2)); }); set(x_49253, NM(24), t100102, SITE(65322)); t100102; });
(void)({ const Value t100103 = get(G.C_30, NM(265), SITE(65323)); set(x_49253, NM(25), t100103, SITE(65324)); t100103; });
(void)({ const Value t100104 = TX(9); set(x_49253, NM(28), t100104, SITE(65325)); t100104; });
double X_49261 = ({ Value t100106 = ({ Value t100105 = get(L3_49254, NM(1088), SITE(65326)); add(t100105, get(L3_49254, NM(360), SITE(65327))); }); (num(t100106) - (truthy(get(self, NM(30), SITE(65328))) ? 0.0 : 7.0)); });
(void)({ const Value t100107 = x_49253; ({ const Value t100108[] = {get(v_49255, NM(2574), SITE(65329)), Value(X_49261), Value(y_49256)}; invoke(t100107, NM(29), SITE(65330), t100108, uint32_t(3)); }); });
(void)({ Value t100110 = get(v_49255, NM(927), SITE(65331)); Value t100111 = ({ const Value t100109[] = {Value(22.0), Value(600.0)}; call(G.F_31, undefined, t100109, uint32_t(2)); }); f4(x_49253, t100110, Value(X_49261), Value((y_49256 - 11.0)), t100111, get(G.C_30, NM(37), SITE(65332)), undefined); });
}
}
(void)({ const Value t100112 = TX(12); set(x_49253, NM(28), t100112, SITE(65333)); t100112; });
return undefined;
}
// on 7074
Value w7096(const Call& c) { Globals& G = *now_; (void)c;     Value p_49459 = c[0]; Value v_49460 = c[1]; 
(void)({ const Value t100427[] = {p_49459, v_49460, Value((-5.4)), Value((-2.9)), Value(10.8), TX(5907), TX(5904), Value(2.9)}; call(G.TEMPS_180, undefined, t100427, uint32_t(8)); });
return undefined;
}
// function 7427
Value w7119(const Call& c) { (void)c;     Value c2_49568 = c[0]; 
return ({ const Value t100639 = ({ const Value t100638 = get(c2_49568, NM(2025), SITE(65795)); truthy(t100638) ? t100638 : get(c2_49568, NM(905), SITE(65796)); }); !truthy(t100639) ? t100639 : Value(!truthy(get(c2_49568, NM(568), SITE(65797)))); });
}
// function 7435
Value w7130(const Call& c) { (void)c;     Value c2_49587 = c[0]; 
return element(c2_49587, 1.0);
}
// function 7466
Value w7140(const Call& c) { (void)c;   const Value put7_49622 = c.fn->held_()[0];  Value c3_49626 = c[0]; 
return Value(({ Value t100735 = get(c3_49626, NM(158), SITE(65924)); equal(t100735, element(put7_49622, 3.0)); }));
}
// mark 7545
Value w7151(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_49665 = c[0]; Value glow4_49666 = c[1]; 
return ({ Value t100827 = ({ Value t100826 = get(G.U_21, NM(140), SITE(66017)); add(t100826, (truthy(get(self, NM(219), SITE(66018))) ? Value(num(({ const Value t100825[] = {t_49665}; call(G.lit_198, undefined, t100825, uint32_t(1)); }))) : TX(2))); }); add(t100827, Value(Jround((num(glow4_49666) * 8.0)))); });
}
// face5 7588
Value w7159(const Call& c) { (void)c;   const Value x_49675 = c.fn->held_()[0]; const Value X_49695 = c.fn->held_()[1]; const Value Y_49696 = c.fn->held_()[2]; const Value r_49697 = c.fn->held_()[3]; const Value ink_49684 = c.fn->held_()[4]; const Value F6_49700 = c.fn->held_()[5]; const Value tone3_49676 = c.fn->held_()[6]; const Value glow4_49677 = c.fn->held_()[7];  Value a2_49702 = c[0]; Value b_49703 = c[1]; 
Value g_49704 = ({ const Value t100971 = x_49675; ({ const Value t100972[] = {X_49695, Value((num(Y_49696) - (num(r_49697) * 0.3))), Value((num(r_49697) * 0.1)), X_49695, Y_49696, r_49697}; invoke(t100971, NM(42), SITE(66167), t100972, uint32_t(6)); }); });
(void)({ const Value t100973 = g_49704; ({ const Value t100974[] = {Value(0.0), f7158(a2_49702, ({ Value t100976; t100976 = ({ const Value t100977 = F6_49700; if (t100977.none()) goto L100975; element(t100977, 0.0); }); L100975: t100976; }), undefined, tone3_49676, glow4_49677)}; invoke(t100973, NM(43), SITE(66168), t100974, uint32_t(2)); }); });
(void)({ const Value t100978 = g_49704; ({ const Value t100979[] = {Value(1.0), f7158(b_49703, ({ Value t100981; t100981 = ({ const Value t100982 = F6_49700; if (t100982.none()) goto L100980; element(t100982, 1.0); }); L100980: t100981; }), undefined, tone3_49676, glow4_49677)}; invoke(t100978, NM(43), SITE(66169), t100979, uint32_t(2)); }); });
return g_49704;
}
// stop 8152
Value w7224(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(126), SITE(66946)))) {
return undefined;
}
Value t_50012 = call(G.now_202, undefined, nullptr, uint32_t(0)); double own9_50013 = (num(t_50012) - num(get(self, NM(1166), SITE(66947))));
(void)({ const Value t101794 = get(self, NM(119), SITE(66948)); ({ const Value t101795[] = {Value(own9_50013)}; invoke(t101794, NM(2), SITE(66949), t101795, uint32_t(1)); }); });
for (Keys t101796(get(self, NM(236), SITE(66950))); t101796.next();) { Value k_50016 = t101796.now();
{
Value e_50017 = ({ const Value t101798 = get(self, NM(560), SITE(66951)); const Value t101799 = k_50016; Value t101797 = element(t101798, t101799); if (!truthy(t101797)) { t101797 = listed({Value(0.0), Value(0.0)}); put(t101798, t101799, t101797); } t101797; });
(void)({ const Value t101800 = e_50017; const Value t101801 = Value(0.0); const Value t101802 = element(t101800, t101801); const Value t101803 = add(t101802, element(get(self, NM(236), SITE(66952)), k_50016)); put(t101800, t101801, t101803); t101803; });
(void)({ const double t101805 = ({ Value t101804 = element(e_50017, 1.0); Jmax(num(t101804), num(element(get(self, NM(236), SITE(66953)), k_50016))); }); put(e_50017, Value(1.0), Value(t101805)); t101805; });
}
}
double up6_50014 = 0.0; Value sh3_50015 = Value(0.0);
{ try {
const Value t101808 = ({ const Value t101807 = self; invoke(t101807, NM(2639), SITE(66954), nullptr, uint32_t(0)); }); needObject(t101808); Value F6_50018 = get(t101808, NM(298), SITE(66955)); Value A3_50019 = get(t101808, NM(1411), SITE(66956)); Value ride6_50020 = get(t101808, NM(1500), SITE(66957)); Value chip3_50021 = (truthy(({ const Value t101815 = ({ Value t101813; t101813 = ({ const Value t101814 = ride6_50020; if (t101814.none()) goto L101812; get(t101814, NM(2459), SITE(66960)); }); L101812: t101813; }); !truthy(t101815) ? t101815 : A3_50019; })) ? get(A3_50019, NM(327), SITE(66958)) : (truthy(({ Value t101810; t101810 = ({ const Value t101811 = F6_50018; if (t101811.none()) goto L101809; get(t101811, NM(2253), SITE(66959)); }); L101809: t101810; })) ? F6_50018 : null));
if (truthy(F6_50018)) {
{
(void)(up6_50014 = ({ Value t101817 = get(get(F6_50018, NM(2668), SITE(66961)), NM(665), SITE(66962)); (num(t101817) - num(({ const Value t101816 = get(self, NM(2669), SITE(66963)); truthy(t101816) ? t101816 : Value(0.0); }))); }));
(void)({ const Value t101818 = get(get(F6_50018, NM(2668), SITE(66964)), NM(665), SITE(66965)); set(self, NM(2669), t101818, SITE(66966)); t101818; });
(void)(sh3_50015 = ({ const Value t101822 = ({ Value t101820; t101820 = ({ const Value t101821 = get(F6_50018, NM(2253), SITE(66967)); if (t101821.none()) goto L101819; get(t101821, NM(2670), SITE(66968)); }); L101819: t101820; }); truthy(t101822) ? t101822 : Value(0.0); }));
}
}
if (truthy(({ const Value t101824 = ({ const Value t101823 = ride6_50020; !truthy(t101823) ? t101823 : Value(less(get(ride6_50020, NM(158), SITE(66969)), Value(1.0), 3)); }); !truthy(t101824) ? t101824 : Value(!truthy(get(ride6_50020, NM(2079), SITE(66970)))); }))) {
{
if ((({ const Value t101825 = self; const Value t101827 = get(t101825, NM(1470), SITE(66971)); const double t101828 = (num(t101827) + 1.0); set(t101825, NM(1470), Value(t101828), SITE(66972)); t101828; }) == 4.0)) {
(void)({ const Value t101829 = self; ({ const Value t101830[] = {TX(3003), made(SHAPE(1253), {(truthy(({ Value t101832; t101832 = ({ const Value t101833 = A3_50019; if (t101833.none()) goto L101831; get(t101833, NM(1721), SITE(66984)); }); L101831: t101832; })) ? listed({get(get(get(A3_50019, NM(1721), SITE(66973)), NM(212), SITE(66974)), NM(192), SITE(66975)), get(get(get(A3_50019, NM(1721), SITE(66976)), NM(651), SITE(66977)), NM(192), SITE(66978)), lengthOf(get(get(A3_50019, NM(1721), SITE(66979)), NM(581), SITE(66980)), SITE(66981)), get(get(A3_50019, NM(1721), SITE(66982)), NM(1876), SITE(66983))}) : Value(0.0)), get(ride6_50020, NM(2195), SITE(66985))})}; invoke(t101829, NM(2098), SITE(66986), t101830, uint32_t(2)); }); });
}
}
} else {
if (truthy(get(self, NM(1470), SITE(66987)))) {
{
if (less(get(self, NM(1470), SITE(66988)), Value(3.0), 1)) {
(void)({ const Value t101834 = self; ({ const Value t101835[] = {TX(702), made(SHAPE(1254), {get(self, NM(1470), SITE(66989))})}; invoke(t101834, NM(2098), SITE(66990), t101835, uint32_t(2)); }); });
}
(void)({ const double t101836 = 0.0; set(self, NM(1470), Value(t101836), SITE(66991)); t101836; });
}
}
}
Value g_50022 = ({ Value t101838; t101838 = ({ const Value t101839 = chip3_50021; if (t101839.none()) goto L101837; get(t101839, NM(251), SITE(66992)); }); L101837: t101838; });
if (truthy(({ const Value t101844 = ({ Value t101841; t101841 = ({ const Value t101842 = g_50022; if (t101842.none()) goto L101840; get(t101842, NM(2672), SITE(66993)); }); L101840: t101841; }); !truthy(t101844) ? t101844 : Value(!truthy(({ const Value t101843 = g_50022; invoke(t101843, NM(2673), SITE(66994), nullptr, uint32_t(0)); }))); }))) {
{
Value s2_50023 = ({ const Value t101845 = g_50022; ({ const Value t101846[] = {get(g_50022, NM(2674), SITE(66995)), Value(0.0)}; invoke(t101845, NM(2672), SITE(66996), t101846, uint32_t(2)); }); });
(void)({ const Value t101847 = g_50022; invoke(t101847, NM(2675), SITE(66997), nullptr, uint32_t(0)); });
if ((!truthy(get(self, NM(767), SITE(66998))) && ((num(t_50012) - num(({ const Value t101848 = get(self, NM(2676), SITE(66999)); truthy(t101848) ? t101848 : Value(0.0); }))) > 1000.0))) {
{
Box* look7_50024 = box();
(void)({ const bool t101849 = true; set(self, NM(767), Value(t101849), SITE(67000)); t101849; });
(void)({ const Value t101850 = t_50012; set(self, NM(2676), t101850, SITE(67001)); t101850; });
look7_50024->v = Value(function(w7225, "look7", 0, {g_50022, s2_50023, t_50012, Value(reinterpret_cast<uint64_t>(look7_50024), 0), self}, 2));
(void)({ const Value t101851[] = {look7_50024->v, Value(1.0)}; call(global(NM(1060), SITE(67002)), undefined, t101851, uint32_t(2)); });
}
} else {
(void)({ const Value t101852 = made(SHAPE(1255), {g_50022, s2_50023}); set(self, NM(2662), t101852, SITE(67003)); t101852; });
}
}
}
}
 catch (Thrown& t101806) { (void)t101806; 
} }
(void)({ const Value t101853 = self; const Value t101855 = get(t101853, NM(665), SITE(67004)); const Value t101856 = add(t101855, Value(up6_50014)); set(t101853, NM(665), t101856, SITE(67005)); t101856; });
(void)({ const Value t101857 = self; const Value t101859 = get(t101857, NM(2631), SITE(67006)); const Value t101860 = add(t101859, sh3_50015); set(t101857, NM(2631), t101860, SITE(67007)); t101860; });
(void)({ const Value t101873 = ({ const Value t101871 = ({ Arr* t101861 = array(4); t101861->push(Value(Jround(own9_50013))); spread(t101861, ({ const Value t101868 = ({ const Value t101866 = ({ const Value t101864 = ({ const Value t101862 = global(NM(50), SITE(67008)); ({ const Value t101863[] = {get(self, NM(236), SITE(67009))}; invoke(t101862, NM(51), SITE(67010), t101863, uint32_t(1)); }); }); ({ const Value t101865[] = {Value(function(w7226, "", 2, {}, 2))}; invoke(t101864, NM(67), SITE(67011), t101865, uint32_t(1)); }); }); ({ const Value t101867[] = {Value(0.0), Value(2.0)}; invoke(t101866, NM(226), SITE(67012), t101867, uint32_t(2)); }); }); ({ const Value t101869[] = {Value(function(w7227, "", 1, {}, 2))}; invoke(t101868, NM(16), SITE(67013), t101869, uint32_t(1)); }); })); t101861->push(((up6_50014 > 0.0) ? add(TX(835), ({ const Value t101870[] = {Value((up6_50014 / 1000000.0))}; call(G.r1_204, undefined, t101870, uint32_t(1)); })) : TX(2))); t101861->push((truthy(sh3_50015) ? add(TX(6493), sh3_50015) : TX(2))); Value{t101861}; }); ({ const Value t101872[] = {Value(function(w7228, "", 1, {}, 2))}; invoke(t101871, NM(52), SITE(67014), t101872, uint32_t(1)); }); }); set(self, NM(1226), t101873, SITE(67015)); t101873; });
if (({ double t101874 = (num(t_50012) - num(get(self, NM(125), SITE(67016)))); (t101874 > G.EVERY_200); })) {
{
(void)({ const Value t101875 = self; invoke(t101875, NM(48), SITE(67017), nullptr, uint32_t(0)); });
(void)({ const Value t101876 = self; invoke(t101876, NM(2374), SITE(67018), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(self, NM(2660), SITE(67019)))) {
(void)({ const Value t101877 = self; invoke(t101877, NM(2374), SITE(67020), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// patch6 8425
Value f7265(Value cx_50144, Value cy_50145, double rx_50146, double ry_50147, Value c2_50148, double s2_50149, Value x_50122, double a2_50130) { Globals& G = *now_; 
(void)({ const Value t102215 = x_50122; invoke(t102215, NM(31), SITE(67325), nullptr, uint32_t(0)); });
(void)({ const Value t102216 = x_50122; ({ const Value t102217[] = {cx_50144, cy_50145}; invoke(t102216, NM(195), SITE(67326), t102217, uint32_t(2)); }); });
(void)({ const Value t102218 = x_50122; ({ const Value t102219[] = {Value(1.0), Value((ry_50147 / rx_50146))}; invoke(t102218, NM(170), SITE(67327), t102219, uint32_t(2)); }); });
Value w_50150 = ({ const Value t102220 = x_50122; ({ const Value t102221[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(rx_50146)}; invoke(t102220, NM(42), SITE(67328), t102221, uint32_t(6)); }); });
(void)({ const Value t102222 = w_50150; ({ const Value t102223[] = {Value(0.0), ({ const Value t102224[] = {c2_50148, Value((s2_50149 * a2_50130))}; call(G.rgb2_221, undefined, t102224, uint32_t(2)); })}; invoke(t102222, NM(43), SITE(67329), t102223, uint32_t(2)); }); });
(void)({ const Value t102225 = w_50150; ({ const Value t102226[] = {Value(0.45), ({ const Value t102227[] = {c2_50148, Value(((s2_50149 * a2_50130) * 0.62))}; call(G.rgb2_221, undefined, t102227, uint32_t(2)); })}; invoke(t102225, NM(43), SITE(67330), t102226, uint32_t(2)); }); });
(void)({ const Value t102228 = w_50150; ({ const Value t102229[] = {Value(1.0), ({ const Value t102230[] = {c2_50148, Value(0.0)}; call(G.rgb2_221, undefined, t102230, uint32_t(2)); })}; invoke(t102228, NM(43), SITE(67331), t102229, uint32_t(2)); }); });
(void)({ const Value t102231 = w_50150; set(x_50122, NM(25), t102231, SITE(67332)); t102231; });
(void)({ const Value t102232 = x_50122; ({ const Value t102233[] = {Value((-rx_50146)), Value((-rx_50146)), Value((rx_50146 * 2.0)), Value((rx_50146 * 2.0))}; invoke(t102232, NM(44), SITE(67333), t102233, uint32_t(4)); }); });
(void)({ const Value t102234 = x_50122; invoke(t102234, NM(38), SITE(67334), nullptr, uint32_t(0)); });
return undefined;
}
// function 11563
Value w7478(const Call& c) { (void)c;     Value q2_51151 = c[0]; 
return Value(less(get(q2_51151, NM(212), SITE(68607)), Value(1200.0), 0));
}
// at15 12182
Value f7528(Value u_51491, Value v_51492, Value L1_51476, Value R1_51477, Value l2_51478, Value r22_51479, Value ya_51480, Value yb_51481, Value yc_51482, Value yd_51483) { Globals& G = *now_; 
return listed({({ const Value t104778[] = {({ const Value t104779[] = {L1_51476, R1_51477, u_51491}; call(G.mix3_225, undefined, t104779, uint32_t(3)); }), ({ const Value t104780[] = {l2_51478, r22_51479, u_51491}; call(G.mix3_225, undefined, t104780, uint32_t(3)); }), v_51492}; call(G.mix3_225, undefined, t104778, uint32_t(3)); }), ({ const Value t104781[] = {({ const Value t104782[] = {ya_51480, yb_51481, u_51491}; call(G.mix3_225, undefined, t104782, uint32_t(3)); }), ({ const Value t104783[] = {yc_51482, yd_51483, u_51491}; call(G.mix3_225, undefined, t104783, uint32_t(3)); }), v_51492}; call(G.mix3_225, undefined, t104781, uint32_t(3)); })});
}
// loop 14000
Value w7736(const Call& c) { (void)c;     Value K_52448 = c[0]; Value i_52449 = c[1]; Value reach7_52450 = c[2]; Value speed_52451 = c[3]; Value t107316 = c[4]; if (t107316.undef()) t107316 = Value(0.0); Value ph_52452 = t107316; 
double T5_52453 = ((num(reach7_52450) * 2.0) / num(speed_52451)); double u_52454 = Jmod(num(add(Value((num(get(K_52448, NM(148), SITE(70773))) / T5_52453)), ph_52452)), 2.0); double go4_52455 = ((u_52454 < 1.0) ? u_52454 : (2.0 - u_52454));
return made(SHAPE(1273), {Value((((go4_52455 - 0.5) * 2.0) * num(reach7_52450))), Value(((u_52454 < 1.0) ? 1.0 : (-1.0))), Value(((go4_52455 * num(reach7_52450)) * 2.0))});
}
// spires 16293
Value w7874(const Call& c) { Globals& G = *now_; (void)c;     Value K_53453 = c[0]; Value i_53454 = c[1]; Value T5_53455 = c[2]; 
Value g_53456 = ({ const Value t110308 = K_53453; ({ const Value t110309[] = {Value(0.3), get(T5_53455, NM(250), SITE(72930))}; invoke(t110308, NM(30), SITE(72931), t110309, uint32_t(2)); }); }); Value P15_53457 = f128(K_53453, T5_53455, made(SHAPE(848), {g_53456}));
{ double e_53458 = 0.0;
for (; (e_53458 < 30.0); (e_53458 = (e_53458 + 1.0))) {
{
double a2_53459 = ({ double t110313 = ((e_53458 - 15.0) * 21.0); (t110313 + (9.0 * num(({ const Value t110311 = T5_53455; ({ const Value t110312[] = {Value(1.0), Value(e_53458)}; invoke(t110311, NM(152), SITE(72932), t110312, uint32_t(2)); }); })))); }); double h4_53460 = (17.0 + (12.0 * num(({ const Value t110314 = T5_53455; ({ const Value t110315[] = {Value(2.0), Value(e_53458)}; invoke(t110314, NM(152), SITE(72933), t110315, uint32_t(2)); }); })))); double w_53461 = (18.0 + (8.0 * num(({ const Value t110316 = T5_53455; ({ const Value t110317[] = {Value(3.0), Value(e_53458)}; invoke(t110316, NM(152), SITE(72934), t110317, uint32_t(2)); }); })))); Value q2_53462 = ({ const Value t110318 = T5_53455; ({ const Value t110319[] = {Value(4.0), Value(e_53458)}; invoke(t110318, NM(152), SITE(72935), t110319, uint32_t(2)); }); });
(void)({ const Value t110320 = P15_53457; ({ const Value t110321[] = {Value(a2_53459), Value((-3.0)), Value(w_53461), Value(h4_53460), (less(q2_53462, Value(0.5), 0) ? listed({Value(150.0), Value(92.0), Value(74.0)}) : (less(q2_53462, Value(0.8), 0) ? listed({Value(186.0), Value(176.0), Value(158.0)}) : listed({Value(132.0), Value(130.0), Value(126.0)})))}; invoke(t110320, NM(107), SITE(72936), t110321, uint32_t(5)); }); });
(void)({ const Value t110322 = P15_53457; ({ const Value t110323[] = {listed({listed({Value((a2_53459 - 0.5)), Value((h4_53460 - 3.4))}), listed({Value((a2_53459 + 3.0)), Value((h4_53460 + 3.0))}), listed({Value(((a2_53459 + w_53461) - 3.0)), Value((h4_53460 + 3.0))}), listed({Value(((a2_53459 + w_53461) + 0.5)), Value((h4_53460 - 3.4))})}), ({ const Value t110324 = P15_53457; ({ const Value t110325[] = {(less(q2_53462, Value(0.4), 0) ? G.COPPER2_675 : G.TILE_426)}; invoke(t110324, NM(264), SITE(72937), t110325, uint32_t(1)); }); })}; invoke(t110322, NM(260), SITE(72938), t110323, uint32_t(2)); }); });
(void)({ const Value t110326 = P15_53457; ({ const Value t110327[] = {Value((a2_53459 + 2.0)), Value(4.0), Value(4.0), Value(3.0), Value(4.6), Value(5.0), Value(1.8), Value(2.4), ({ Value t110328 = get(i_53454, NM(131), SITE(72939)); add(t110328, Value(e_53458)); }), made(SHAPE(1282), {Value(0.8)})}; invoke(t110326, NM(269), SITE(72940), t110327, uint32_t(10)); }); });
}
} }
(void)({ const Value t110329 = listed({listed({Value((-190.0)), Value(132.0), Value(0.0)}), listed({Value((-104.0)), Value(109.0), Value(1.0)}), listed({Value((-22.0)), Value(132.0), Value(2.0)}), listed({Value(70.0), Value(147.0), Value(0.0)}), listed({Value(168.0), Value(114.0), Value(3.0)})}); ({ const Value t110330[] = {Value(function(w7875, "", 1, {P15_53457}, 2))}; invoke(t110329, NM(21), SITE(72941), t110330, uint32_t(1)); }); });
return undefined;
}
// boathouses 16803
Value w7907(const Call& c) { Globals& G = *now_; (void)c;     Value K_53759 = c[0]; Value i_53760 = c[1]; Value T5_53761 = c[2]; 
Value R4_53762 = ({ const Value t111248[] = {K_53759}; call(G.river2_669, undefined, t111248, uint32_t(1)); });
if (!truthy(R4_53762)) {
return undefined;
}
double n3_53763 = (5.0 + double(i32((num(({ const Value t111249 = T5_53761; ({ const Value t111250[] = {Value(1.0)}; invoke(t111249, NM(152), SITE(73489), t111250, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); Value y_53764 = ({ const Value t111251 = K_53759; ({ const Value t111252[] = {get(R4_53762, NM(438), SITE(73490)), get(i_53760, NM(133), SITE(73491))}; invoke(t111251, NM(312), SITE(73492), t111252, uint32_t(2)); }); });
{ double e_53766 = 0.0;
for (; (e_53766 < n3_53763); (e_53766 = (e_53766 + 1.0))) {
{
Value P16_53767 = ({ Value t111255 = ({ Obj* t111254 = object(2); copyInto(t111254, T5_53761); t111254->put(NM(8), y_53764); Value{t111254}; }); f128(K_53759, t111255, made(SHAPE(969), {Value(((e_53766 - (n3_53763 / 2.0)) * 7.6))})); }); Value s2_53768 = ({ Value t111256 = get(i_53760, NM(131), SITE(73493)); add(t111256, Value(e_53766)); }); Value q2_53769 = ({ Value t111258 = listed({listed({Value(128.0), Value(74.0), Value(54.0)}), listed({Value(86.0), Value(108.0), Value(92.0)}), listed({Value(104.0), Value(84.0), Value(64.0)}), listed({Value(148.0), Value(62.0), Value(50.0)})}); element(t111258, double(i32((num(({ const Value t111257[] = {s2_53768, Value(1.0)}; call(G.hash_228, undefined, t111257, uint32_t(2)); })) * 4.0)) | i32(0.0))); }); bool reed3_53770 = less(({ const Value t111259[] = {s2_53768, Value(2.0)}; call(G.hash_228, undefined, t111259, uint32_t(2)); }), Value(0.6), 0);
(void)({ const Value t111260 = P16_53767; ({ const Value t111261[] = {listed({listed({listed({Value(0.6), Value((-0.4))}), listed({Value(0.6), Value(1.0)})}), listed({listed({Value(5.6), Value((-0.4))}), listed({Value(5.6), Value(1.0)})})}), get(P16_53767, NM(254), SITE(73494)), Value(1.0)}; invoke(t111260, NM(261), SITE(73495), t111261, uint32_t(3)); }); });
(void)({ const Value t111262 = P16_53767; ({ const Value t111263[] = {Value(0.0), Value(0.8), Value(6.2), Value(2.6), Value(2.6), q2_53769, (reed3_53770 ? listed({Value(130.0), Value(116.0), Value(90.0)}) : listed({Value(98.0), Value(96.0), Value(94.0)})), Value(0.5)}; invoke(t111262, NM(268), SITE(73496), t111263, uint32_t(8)); }); });
(void)({ const Value t111264 = P16_53767; ({ const Value t111265[] = {Value(1.5), Value(0.5), Value(3.2), Value(2.5), listed({Value(44.0), Value(42.0), Value(40.0)})}; invoke(t111264, NM(107), SITE(73497), t111265, uint32_t(5)); }); });
(void)({ const Value t111266 = P16_53767; ({ const Value t111267[] = {Value(2.5), Value(3.6), Value(1.2), Value(0.9), listed({Value(206.0), Value(200.0), Value(186.0)}), Value(false)}; invoke(t111266, NM(107), SITE(73498), t111267, uint32_t(6)); }); });
if (less(({ const Value t111268[] = {s2_53768, Value(3.0)}; call(G.hash_228, undefined, t111268, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ const Value t111269 = P16_53767; ({ const Value t111270[] = {Value(3.1), Value(3.4), Value(1.7), G.WARM4_422, Value(0.7), ({ const Value t111271[] = {s2_53768, Value(4.0)}; call(G.hash_228, undefined, t111271, uint32_t(2)); })}; invoke(t111269, NM(272), SITE(73499), t111270, uint32_t(6)); }); });
}
}
} }
Value P15_53765 = f128(K_53759, ({ Obj* t111272 = object(2); copyInto(t111272, T5_53761); t111272->put(NM(8), y_53764); Value{t111272}; }), undefined);
(void)({ const Value t111273 = P15_53765; ({ const Value t111274[] = {Value((((-n3_53763) * 3.8) - 9.0)), Value(0.3), Value(9.0), Value(0.35), listed({Value(140.0), Value(118.0), Value(90.0)})}; invoke(t111273, NM(107), SITE(73500), t111274, uint32_t(5)); }); });
(void)({ const Value t111275 = P15_53765; ({ const Value t111276[] = {({ const Value t111277 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t111278[] = {Value(function(w7908, "", 1, {Value(n3_53763)}, 2))}; invoke(t111277, NM(16), SITE(73501), t111278, uint32_t(1)); }); }), listed({Value(110.0), Value(92.0), Value(72.0)}), Value(1.0)}; invoke(t111275, NM(261), SITE(73502), t111276, uint32_t(3)); }); });
(void)({ const Value t111279[] = {K_53759, P15_53765, Value(((-n3_53763) * 3.8)), Value((n3_53763 * 3.8)), Value(2.0)}; call(G.mirror_433, undefined, t111279, uint32_t(5)); });
return undefined;
}
// function 17203
Value w7934(const Call& c) { (void)c;     Value a2_53975 = c[0]; 
return listed({listed({a2_53975, Value(0.0)}), listed({a2_53975, Value(7.0)})});
}
// mat5 17596
Value f7978(Value q2_54285, Value a2_54286, Value css12_54280, Value mixc17_54281, Value K_54278, Value z_54279, Value L3_54282, double dark5_54283) { if (missing(a2_54286)) a2_54286 = Value(1.0); 
return ({ const Value t112678[] = {({ const Value t112679[] = {({ const Value t112680 = K_54278; ({ const Value t112681[] = {z_54279, ({ const Value t112682 = L3_54282; ({ const Value t112683[] = {q2_54285}; invoke(t112682, NM(282), SITE(74330), t112683, uint32_t(1)); }); })}; invoke(t112680, NM(299), SITE(74331), t112681, uint32_t(2)); }); }), get(L3_54282, NM(78), SITE(74332)), Value(dark5_54283)}; call(mixc17_54281, undefined, t112679, uint32_t(3)); }), a2_54286}; call(css12_54280, undefined, t112678, uint32_t(2)); });
}
Value w7978(const Call& c) { (void)c; const Value css12_54280 = c.fn->held_()[0]; const Value mixc17_54281 = c.fn->held_()[1]; const Value K_54278 = c.fn->held_()[2]; const Value z_54279 = c.fn->held_()[3]; const Value L3_54282 = c.fn->held_()[4]; const double dark5_54283 = num(c.fn->held_()[5]); return Value(f7978(c[0], c[1], css12_54280, mixc17_54281, K_54278, z_54279, L3_54282, dark5_54283)); }
// has 17620
Value w7989(const Call& c) { (void)c;     Value R4_54322 = c[0]; 
return get(R4_54322, NM(406), SITE(74401));
}
// function 17623
Value w7992(const Call& c) { (void)c;     Value R4_54327 = c[0]; 
return Value((truthy(get(R4_54327, NM(391), SITE(74405))) ? 1.0 : 0.0));
}
// species 18265
Value w8037(const Call& c) { (void)c;     Value r_54490 = c[0]; 
return (less(r_54490, Value(0.4), 0) ? listed({TX(1823), Value(12.0), Value(18.0)}) : (less(r_54490, Value(0.75), 0) ? listed({TX(86), Value(6.0), Value(11.0)}) : listed({TX(92), Value(1.0), Value(3.0)})));
}
// wheelmonument 19162
Value w8103(const Call& c) { Globals& G = *now_; (void)c;     Value K_54851 = c[0]; Value q2_54852 = c[1]; Value T5_54853 = c[2]; 
Value P15_54854 = f128(K_54851, T5_54853, undefined); double R4_54855 = 4.6; Value q1_54856 = listed({Value(176.0), Value(84.0), Value(56.0)});
(void)({ const Value t113972 = T5_54853; ({ const Value t113973[] = {get(T5_54853, NM(7), SITE(75181)), get(T5_54853, NM(8), SITE(75182)), Value(4.0)}; invoke(t113972, NM(330), SITE(75183), t113973, uint32_t(3)); }); });
(void)({ const Value t113974 = P15_54854; ({ const Value t113975[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(0.8), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t113974, NM(107), SITE(75184), t113975, uint32_t(5)); }); });
(void)({ const Value t113976 = P15_54854; ({ const Value t113977[] = {Value(0.0), Value((R4_54855 + 0.7)), Value(R4_54855), null}; invoke(t113976, NM(246), SITE(75185), t113977, uint32_t(4)); }); });
(void)({ const Value t113978 = P15_54854; ({ const Value t113979[] = {Value(0.0), Value((R4_54855 + 0.7)), Value((R4_54855 * 0.86)), null}; invoke(t113978, NM(246), SITE(75186), t113979, uint32_t(4)); }); });
(void)({ const Value t113980 = P15_54854; ({ const Value t113981[] = {Value(0.0), Value((R4_54855 + 0.7)), Value(0.8), q1_54856}; invoke(t113980, NM(246), SITE(75187), t113981, uint32_t(4)); }); });
(void)({ const Value t113982 = P15_54854; ({ const Value t113983[] = {({ const Value t113984 = global(NM(169), SITE(75188)); ({ const Value t113985[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w8104, "", 2, {Value(R4_54855)}, 2))}; invoke(t113984, NM(125), SITE(75189), t113985, uint32_t(2)); }); }), q1_54856, Value(Jmax(1.4, (0.2 * num(get(T5_54853, NM(250), SITE(75190))))))}; invoke(t113982, NM(261), SITE(75191), t113983, uint32_t(3)); }); });
{ double e_54860 = 0.0;
for (; (e_54860 < 10.0); (e_54860 = (e_54860 + 1.0))) {
{
double u_54861 = ((({ double t113987 = e_54860; (t113987 * G.TAU7_420); }) / 10.0) + 0.3);
(void)({ const Value t113988 = P15_54854; ({ const Value t113989[] = {listed({listed({Value((std::cos(u_54861) * R4_54855)), Value(((R4_54855 + 0.7) + (std::sin(u_54861) * R4_54855)))}), listed({Value((std::cos(u_54861) * (R4_54855 + 1.1))), Value(((R4_54855 + 0.7) + (std::sin(u_54861) * (R4_54855 + 1.1))))}), listed({Value((std::cos((u_54861 + 0.22)) * (R4_54855 + 1.0))), Value(((R4_54855 + 0.7) + (std::sin((u_54861 + 0.22)) * (R4_54855 + 1.0))))}), listed({Value((std::cos((u_54861 + 0.24)) * R4_54855)), Value(((R4_54855 + 0.7) + (std::sin((u_54861 + 0.24)) * R4_54855)))})}), q1_54856}; invoke(t113988, NM(260), SITE(75192), t113989, uint32_t(2)); }); });
}
} }
if (truthy(({ const Value t113993 = ({ const Value t113990[] = {K_54851}; call(G.out_742, undefined, t113990, uint32_t(1)); }); !truthy(t113993) ? t113993 : Value(less(({ const Value t113991 = T5_54853; ({ const Value t113992[] = {Value(2.0)}; invoke(t113991, NM(152), SITE(75193), t113992, uint32_t(1)); }); }), Value(0.6), 0)); }))) {
{
(void)({ const Value t113994[] = {K_54851, q2_54852, Value(6.0), made(SHAPE(213), {Value((-1.0)), TX(665)})}; call(G.one2_744, undefined, t113994, uint32_t(4)); });
(void)({ const Value t113995 = K_54851; ({ const Value t113996[] = {Value((num(get(q2_54852, NM(77), SITE(75194))) - 2.4)), get(q2_54852, NM(133), SITE(75195)), ({ const Value t113997[] = {K_54851, add(get(q2_54852, NM(135), SITE(75196)), Value(2.0)), made(SHAPE(577), {TX(1015)})}; call(G.kids_431, undefined, t113997, uint32_t(3)); })}; invoke(t113995, NM(151), SITE(75197), t113996, uint32_t(3)); }); });
}
}
return undefined;
}
// mown 20561
Value w8162(const Call& c) { Globals& G = *now_; (void)c;     Value id_55108 = c[0]; Value c2_55109 = c[1]; Value doy_55110 = c[2]; Value die2_55111 = c[3]; Value die22_55112 = c[4]; 
Value l_55113 = element(G.CUTS_796, id_55108);
if ((!truthy(l_55113) || less(die22_55112, Value(0.75), 1))) {
return c2_55109;
}
Value grass3_55114 = ({ const Value t114575[] = {Value(({ Value t114577 = element(c2_55109, 1.0); (num(t114577) - ({ Value t114576 = element(c2_55109, 0.0); Jmax(num(t114576), num(element(c2_55109, 2.0))); })); })), Value(1.0), Value(9.0)}; call(G.ease_227, undefined, t114575, uint32_t(3)); });
if (!truthy(grass3_55114)) {
return c2_55109;
}
double age2_55115 = 99.0;
for (Walk t114578(l_55113); t114578.next();) { Value d_55117 = t114578.now();
{
double a2_55118 = ({ double t114579 = (num(doy_55110) - num(d_55117)); (t114579 - (28.0 * (num(die2_55111) - 0.5))); });
if ((a2_55118 >= 0.0)) {
(void)(age2_55115 = Jmin(age2_55115, a2_55118));
}
}
}
double k_55116 = ({ double t114581 = (0.82 * num(grass3_55114)); (t114581 * (1.0 - num(({ const Value t114580[] = {Value(age2_55115), Value(5.0), Value(24.0)}; call(G.ease_227, undefined, t114580, uint32_t(3)); })))); });
return ((k_55116 > 0.01) ? listed({Value((num(element(c2_55109, 0.0)) * (1.0 + (0.52 * k_55116)))), Value((num(element(c2_55109, 1.0)) * (1.0 + (0.27 * k_55116)))), Value(({ double t114583 = (num(element(c2_55109, 2.0)) * (1.0 + (0.72 * k_55116))); Jmin(t114583, ({ Value t114582 = element(c2_55109, 2.0); Jmax(num(t114582), ((0.6 * num(element(c2_55109, 1.0))) * (1.0 + (0.27 * k_55116)))); })); }))}) : c2_55109);
}
// tree 21291
Value w8200(const Call& c) { (void)c;     Value c2_55226 = c[0]; Value a2_55227 = c[1]; Value b_55228 = c[2]; Value y_55229 = c[3]; 
double A3_55230 = (num(a2_55227) - 0.5); Value B13_55231 = add(b_55228, Value(0.45)); double n3_55232 = 7.0; double w_55233 = (num(B13_55231) - A3_55230);
(void)({ const Value t114769 = c2_55226; ({ const Value t114770[] = {B13_55231, add(y_55229, Value(0.1))}; invoke(t114769, NM(181), SITE(75587), t114770, uint32_t(2)); }); });
(void)({ const Value t114771 = c2_55226; ({ const Value t114772[] = {B13_55231, add(y_55229, Value(0.24))}; invoke(t114771, NM(180), SITE(75588), t114772, uint32_t(2)); }); });
{ double i_55234 = 0.0;
for (; (i_55234 < n3_55232); (i_55234 = (i_55234 + 1.0))) {
{
double x_55235 = ({ double t114774 = (num(B13_55231) - 0.12); (t114774 - ((i_55234 * w_55233) / n3_55232)); }); double t_55236 = (0.3 * (1.0 - (i_55234 / n3_55232)));
(void)({ const Value t114775 = c2_55226; ({ const Value t114776[] = {Value(x_55235), add(add(y_55229, Value(0.22)), Value(t_55236))}; invoke(t114775, NM(180), SITE(75589), t114776, uint32_t(2)); }); });
(void)({ const Value t114777 = c2_55226; ({ const Value t114778[] = {Value((x_55235 - ((w_55233 / n3_55232) * 0.5))), add(add(y_55229, Value(0.2)), Value((t_55236 * 0.62)))}; invoke(t114777, NM(180), SITE(75590), t114778, uint32_t(2)); }); });
}
} }
(void)({ const Value t114779 = c2_55226; ({ const Value t114780[] = {Value((A3_55230 - 0.1)), add(y_55229, Value(0.16))}; invoke(t114779, NM(180), SITE(75591), t114780, uint32_t(2)); }); });
(void)({ const Value t114781 = c2_55226; ({ const Value t114782[] = {Value((num(B13_55231) - 0.1)), add(y_55229, Value(0.04))}; invoke(t114781, NM(180), SITE(75592), t114782, uint32_t(2)); }); });
(void)({ const Value t114783 = c2_55226; invoke(t114783, NM(179), SITE(75593), nullptr, uint32_t(0)); });
return Value(true);
}
// end 22720
Value w8282(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_55550 = c[0]; Value st4_55551 = c[1]; 
Value T5_55552 = get(self, NM(550), SITE(76505)); Value q2_55553 = get(self, NM(2052), SITE(76506)); double d_55554 = (num(get(q2_55553, NM(77), SITE(76507))) - num(s2_55550));
if (((d_55554 < (-1000.0)) || (d_55554 > 14000.0))) {
{
(void)({ const Value t115663 = null; set(self, NM(2052), t115663, SITE(76508)); t115663; });
return undefined;
}
}
if (truthy(({ const Value t115665 = ({ const Value t115664 = get(q2_55553, NM(198), SITE(76509)); truthy(t115664) ? t115664 : Value((d_55554 > 950.0)); }); truthy(t115665) ? t115665 : Value((d_55554 < 420.0)); }))) {
{
if ((!truthy(get(q2_55553, NM(198), SITE(76510))) && (d_55554 < 420.0))) {
(void)({ const Value t115666 = null; set(self, NM(2052), t115666, SITE(76511)); t115666; });
}
return undefined;
}
}
(void)({ st4_55551; undefined; });
Value A3_55555 = ({ const Value t115667 = get(T5_55552, NM(4), SITE(76512)); ({ const Value t115668[] = {get(q2_55553, NM(77), SITE(76513))}; invoke(t115667, NM(141), SITE(76514), t115668, uint32_t(1)); }); }); double at15_55556 = (less(get(A3_55555, NM(1330), SITE(76516)), Value(1.5), 1) ? (-1.08) : ((-0.66) - (Jmax(0.0, num(get(A3_55555, NM(1330), SITE(76515)))) * 0.2)));
(void)({ const Value t115669 = Value(array()); set(q2_55553, NM(198), t115669, SITE(76517)); t115669; });
Box* x_55557 = box(get(q2_55553, NM(77), SITE(76518)));
(void)({ const Value t115670 = get(q2_55553, NM(1417), SITE(76519)); ({ const Value t115671[] = {Value(function(w8283, "", 2, {q2_55553, Value(reinterpret_cast<uint64_t>(x_55557), 0), Value(at15_55556), T5_55552}, 2))}; invoke(t115670, NM(21), SITE(76520), t115671, uint32_t(1)); }); });
({ const Value t115672 = get(self, NM(1875), SITE(76521)); const Value t115674 = get(t115672, NM(2052), SITE(76522)); const double t115675 = (num(t115674) + 1.0); set(t115672, NM(2052), Value(t115675), SITE(76523)); t115675; });
return undefined;
}
// around 24907
Value w8491(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56682 = c[0]; Value A3_56683 = c[1]; Value a2_56684 = c[2]; Value gap3_56685 = c[3]; Value m3_56686 = c[4]; Value stands5_56687 = c[5]; 
Value was_56688 = get(o_56682, NM(2858), SITE(79656));
(void)({ const double t118709 = 0.0; set(o_56682, NM(2858), Value(t118709), SITE(79657)); t118709; });
if (truthy(({ const Value t118716 = ({ const Value t118714 = ({ const Value t118712 = ({ const bool t118711 = (((((!truthy(stands5_56687) || less(get(o_56682, NM(139), SITE(79658)), Value(0.0), 0)) || less(get(o_56682, NM(182), SITE(79659)), Value(2.4), 1)) || less(gap3_56685, Value(9.0), 1)) || !((({ Value t118710 = get(o_56682, NM(522), SITE(79660)); (num(t118710) - num(get(o_56682, NM(53), SITE(79661)))); }) > 0.1) || less(get(o_56682, NM(53), SITE(79662)), Value(0.4), 1))) || !equal(get(A3_56683, NM(936), SITE(79663)), self)); t118711 ? Value(t118711) : get(o_56682, NM(1473), SITE(79664)); }); truthy(t118712) ? t118712 : get(o_56682, NM(955), SITE(79665)); }); truthy(t118714) ? t118714 : Value(({ Value t118713 = get(o_56682, NM(2524), SITE(79666)); !equal(t118713, ({ 0.0; undefined; })); })); }); truthy(t118716) ? t118716 : Value(({ Value t118715 = get(o_56682, NM(356), SITE(79667)); less(t118715, get(self, NM(148), SITE(79668)), 1); })); }))) {
return a2_56684;
}
Value miss_56690 = ({ const Value t118717 = self; ({ const Value t118718[] = {o_56682}; invoke(t118717, NM(2293), SITE(79669), t118718, uint32_t(1)); }); }); Value to_56691 = (truthy(m3_56686) ? get(o_56682, NM(522), SITE(79670)) : Value(1.0)); bool room8_56692 = ({ Value t118719 = get(A3_56683, NM(562), SITE(79671)); less(t118719, Value((2.0 + (3.0 * num(get(A3_56683, NM(2851), SITE(79672)))))), 1); }); Value near13_56693 = Value(function(w8493, "near13", 3, {o_56682, self}, 2));
if (less(miss_56690, Value(0.03), 0)) {
return (truthy(({ const Value t118720 = get(self, NM(198), SITE(79673)); ({ const Value t118721[] = {Value(function(w8495, "", 1, {o_56682, near13_56693}, 2))}; invoke(t118720, NM(55), SITE(79674), t118721, uint32_t(1)); }); })) ? a2_56684 : Value(f8492(o_56682, a2_56684)));
}
if (truthy(({ const bool t118727 = (!truthy(m3_56686) && ({ Value t118722 = get(o_56682, NM(53), SITE(79675)); less(t118722, Value(G.OUT__984), 0); })); !t118727 ? Value(t118727) : ({ const Value t118723 = self; ({ const Value t118724[] = {o_56682, ({ const Value t118725 = self; ({ const Value t118726[] = {o_56682, gap3_56685, miss_56690}; invoke(t118725, NM(2855), SITE(79676), t118726, uint32_t(3)); }); })}; invoke(t118723, NM(2034), SITE(79677), t118724, uint32_t(2)); }); }); }))) {
{
(void)({ const double t118728 = 0.0; set(o_56682, NM(2857), Value(t118728), SITE(79678)); t118728; });
return Value(Jmin(num(a2_56684), (less(get(o_56682, NM(182), SITE(79679)), Value(0.1), 1) ? (-2.5) : 0.0)));
}
}
if (truthy(({ const bool t118731 = less(gap3_56685, Value((-0.2)), 0); t118731 ? Value(t118731) : ({ const Value t118729 = get(self, NM(198), SITE(79680)); ({ const Value t118730[] = {Value(function(w8496, "", 1, {near13_56693, to_56691, o_56682}, 2))}; invoke(t118729, NM(55), SITE(79681), t118730, uint32_t(1)); }); }); }))) {
return a2_56684;
}
double need3_56695 = (0.9 + (num(miss_56690) / (G.LOCK_985 * 0.8)));
if ((room8_56692 && (equal(was_56688, Value(2.0)) ? less(gap3_56685, Value((need3_56695 + 0.3)), 0) : ((less(get(o_56682, NM(182), SITE(79682)), Value(0.1), 0) && less(gap3_56685, Value(need3_56695), 0)) && (!equal(was_56688, Value(1.0)) || less(gap3_56685, Value(0.8), 0)))))) {
{
(void)({ const double t118732 = 2.0; set(o_56682, NM(2858), Value(t118732), SITE(79683)); t118732; });
return Value(Jmin(num(a2_56684), 0.0));
}
}
return (less(gap3_56685, Value(0.65), 1) ? Value(f8492(o_56682, a2_56684)) : a2_56684);
}
// bend 26177
Value w8556(const Call& c) { Globals& G = *now_; (void)c;     Value t_57107 = c[0]; 
return made(SHAPE(1421), {Value(1.15), Value(0.84), listed({Value(0.12), Value((-0.52))}), listed({Value(0.05), Value((-0.5))}), Value((0.3 + (0.05 * num(({ const Value t120245[] = {Value((num(t_57107) * 2.0))}; call(G.sin2_1006, undefined, t120245, uint32_t(1)); })))))});
}
// catch 26288
Value w8624(const Call& c) { Globals& G = *now_; (void)c;     Value t_57183 = c[0]; 
return made(SHAPE(1443), {listed({Value(0.36), Value((0.02 + (0.04 * num(({ const Value t120372[] = {Value((num(t_57183) * 3.0))}; call(G.sin2_1006, undefined, t120372, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.06))}), Value(0.86), Value(0.06)});
}
// function 27270
Value w8663(const Call& c) { (void)c;   const Value s2_57239 = c.fn->held_()[0];  Value i_57242 = c[0]; 
return ({ const Value t120481[] = {({ const Value t120482 = s2_57239; ({ const Value t120483[] = {i_57242, add(i_57242, Value(2.0))}; invoke(t120482, NM(226), SITE(81526), t120483, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1135), SITE(81525)), undefined, t120481, uint32_t(2)); });
}
// seedOf 27455
Value w8677(const Call& c) { Globals& G = *now_; (void)c;     Value o_57325 = c[0]; 
return Value((truthy(({ const Value t120617 = ({ const Value t120615 = global(NM(1073), SITE(81588)); ({ const Value t120616[] = {Value(num(get(o_57325, NM(49), SITE(81589))))}; invoke(t120615, NM(1248), SITE(81590), t120616, uint32_t(1)); }); }); !truthy(t120617) ? t120617 : Value(!equal(get(o_57325, NM(49), SITE(81591)), null)); })) ? Jmod(num(({ const Value t120606[] = {({ const Value t120607[] = {get(o_57325, NM(49), SITE(81584))}; call(G.abs2_1032, undefined, t120607, uint32_t(1)); })}; call(G.floor_1036, undefined, t120606, uint32_t(1)); })), 99991.0) : Jmod(num(({ const Value t120608[] = {({ double t120614 = (num(({ const Value t120609 = get(o_57325, NM(158), SITE(81585)); truthy(t120609) ? t120609 : Value(1.0); })) * 7919.0); add(Value(t120614), ({ const Value t120612 = ({ const Value t120610[] = {({ const Value t120611 = get(o_57325, NM(176), SITE(81586)); truthy(t120611) ? t120611 : TX(292); })}; call(G.rgb3_1040, undefined, t120610, uint32_t(1)); }); ({ const Value t120613[] = {Value(function(w8678, "", 2, {}, 2)), Value(0.0)}; invoke(t120612, NM(459), SITE(81587), t120613, uint32_t(2)); }); })); })}; call(G.floor_1036, undefined, t120608, uint32_t(1)); })), 9973.0)));
}
// function 30922
Value w8817(const Call& c) { Globals& G = *now_; (void)c;     Value u_57846 = c[0]; 
return made(SHAPE(211), {({ Value t121600 = get(u_57846, NM(7), SITE(82284)); add(t121600, Value((num(get(u_57846, NM(4), SITE(82285))) / 2.0))); }), get(G.IN_1211, NM(562), SITE(82286)), get(u_57846, NM(158), SITE(82287))});
}
// wc 35796
Value w9008(const Call& c) { Globals& G = *now_; (void)c;     Value S37_58657 = c[0]; 
return made(SHAPE(224), {get(G.WC_1262, NM(886), SITE(84487)), get(G.Z_1307, NM(356), SITE(84488))});
}
// function 37845
static Sleeper g9074(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_58847 = c[0]; 
if ((({ double t125951 = G.BINS_1312; less(Value(t125951), add(element(get(S37_58847, NM(337), SITE(85447)), 0.0), Value(0.5)), 0); }) || ({ double t125952 = G.BINS_1312; (t125952 > (num(element(get(S37_58847, NM(337), SITE(85448)), 1.0)) - 2.0)); }))) {
co_return undefined;
}
Value a2_58848 = ({ const Value t125953 = S37_58847; ({ const Value t125954[] = {TX(727)}; invoke(t125953, NM(947), SITE(85449), t125954, uint32_t(1)); }); });
(void)({ const Value t125955 = TX(737); set(a2_58848, NM(57), t125955, SITE(85450)); t125955; });
(void)(co_await Each{({ const Value t125956 = a2_58848; ({ const Value t125957[] = {Value((G.BINS_1312 + 1.8)), get(S37_58847, NM(133), SITE(85451))}; invoke(t125956, NM(945), SITE(85452), t125957, uint32_t(2)); }); })});
(void)({ const double t125958 = (-1.0); set(a2_58848, NM(139), Value(t125958), SITE(85453)); t125958; });
Value hit2_58849 = ({ const Value t125959 = S37_58847; ({ const Value t125960[] = {Value(0.35)}; invoke(t125959, NM(236), SITE(85454), t125960, uint32_t(1)); }); }); Value c2_58850 = ({ const Value t125961 = S37_58847; ({ const Value t125962[] = {TX(737), get(a2_58848, NM(7), SITE(85455)), get(S37_58847, NM(133), SITE(85456)), made(SHAPE(296), {Value(true)})}; invoke(t125961, NM(954), SITE(85457), t125962, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t125963 = a2_58848; ({ const Value t125964[] = {TX(991), Value(1.1)}; invoke(t125963, NM(949), SITE(85458), t125964, uint32_t(2)); }); })});
(void)({ const Value t125965 = ({ 0.0; undefined; }); set(a2_58848, NM(57), t125965, SITE(85459)); t125965; });
(void)({ const bool t125966 = false; set(c2_58850, NM(979), Value(t125966), SITE(85460)); t125966; });
double t_58851 = 0.0;
while ((t_58851 < 1.0)) {
{
(void)(t_58851 = ({ double t125967 = t_58851; (t125967 + (num((co_await Rest{undefined})) / 0.7)); }));
(void)({ const double t125970 = ({ double t125969 = (num(get(a2_58848, NM(7), SITE(85461))) - 0.3); (t125969 - ({ double t125968 = t_58851; (t125968 * (truthy(hit2_58849) ? 1.5 : 0.95)); })); }); set(c2_58850, NM(7), Value(t125970), SITE(85462)); t125970; });
(void)({ const double t125973 = Jmax(0.0, ({ double t125972 = (1.4 + (1.6 * t_58851)); (t125972 - ({ double t125971 = (3.0 * t_58851); (t125971 * t_58851); })); })); set(c2_58850, NM(665), Value(t125973), SITE(85463)); t125973; });
}
}
(void)({ const Value t125974 = S37_58847; ({ const Value t125975[] = {(truthy(hit2_58849) ? TX(987) : TX(1023)), Value((-22.0)), c2_58850}; invoke(t125974, NM(930), SITE(85464), t125975, uint32_t(3)); }); });
if (truthy(hit2_58849)) {
{
(void)({ const bool t125976 = true; set(c2_58850, NM(955), Value(t125976), SITE(85465)); t125976; });
(void)(co_await Each{({ const Value t125977 = a2_58848; ({ const Value t125978[] = {TX(836), Value(1.8)}; invoke(t125977, NM(949), SITE(85466), t125978, uint32_t(2)); }); })});
}
} else {
{
(void)({ const double t125979 = 0.0; set(c2_58850, NM(665), Value(t125979), SITE(85467)); t125979; });
(void)(co_await Each{({ const Value t125980 = a2_58848; ({ const Value t125981[] = {TX(983), Value(1.4)}; invoke(t125980, NM(949), SITE(85468), t125981, uint32_t(2)); }); })});
if (truthy(({ const Value t125982 = S37_58847; ({ const Value t125983[] = {Value(0.7)}; invoke(t125982, NM(236), SITE(85469), t125983, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t125984 = a2_58848; ({ const Value t125985[] = {add(get(c2_58850, NM(7), SITE(85470)), Value(0.3)), get(S37_58847, NM(133), SITE(85471))}; invoke(t125984, NM(945), SITE(85472), t125985, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t125986 = a2_58848; ({ const Value t125987[] = {TX(833), Value(1.2)}; invoke(t125986, NM(949), SITE(85473), t125987, uint32_t(2)); }); })});
(void)({ const bool t125988 = true; set(c2_58850, NM(955), Value(t125988), SITE(85474)); t125988; });
(void)(co_await Each{({ const Value t125989 = a2_58848; ({ const Value t125990[] = {Value((G.BINS_1312 + 0.6)), get(S37_58847, NM(133), SITE(85475))}; invoke(t125989, NM(945), SITE(85476), t125990, uint32_t(2)); }); })});
(void)({ const double t125991 = (-1.0); set(a2_58848, NM(139), Value(t125991), SITE(85477)); t125991; });
(void)(co_await Each{({ const Value t125992 = a2_58848; ({ const Value t125993[] = {TX(202), Value(1.0)}; invoke(t125992, NM(949), SITE(85478), t125993, uint32_t(2)); }); })});
}
} else {
{
(void)({ const bool t125994 = true; set(c2_58850, NM(955), Value(t125994), SITE(85479)); t125994; });
(void)({ const Value t125995 = S37_58847; ({ const Value t125996[] = {TX(737), get(c2_58850, NM(7), SITE(85480)), get(S37_58847, NM(133), SITE(85481)), Value(90.0)}; invoke(t125995, NM(960), SITE(85482), t125996, uint32_t(4)); }); });
}
}
}
}
(void)(co_await Each{({ const Value t125997 = a2_58848; invoke(t125997, NM(951), SITE(85483), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9074(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9074(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 39016
Value w9132(const Call& c) { (void)c;   const Value R4_59036 = c.fn->held_()[0];   
return Value(less(get(R4_59036, NM(388), SITE(86156)), Value(0.05), 0));
}
// dash 39386
Value w9183(const Call& c) { (void)c; Value self = c.self;  const Value g_59176 = c.fn->held_()[0]; const Value L3_59177 = c.fn->held_()[1];   
(void)({ const bool t127393 = false; set(g_59176, NM(518), Value(t127393), SITE(86562)); t127393; });
(void)({ const Value t127394 = get(g_59176, NM(147), SITE(86563)); set(g_59176, NM(75), t127394, SITE(86564)); t127394; });
(void)({ const bool t127395 = true; set(g_59176, NM(976), Value(t127395), SITE(86565)); t127395; });
(void)({ const Value t127396 = L3_59177; ({ const Value t127397[] = {TX(4767), Value((-10.0)), self}; invoke(t127396, NM(930), SITE(86566), t127397, uint32_t(3)); }); });
return undefined;
}
// function 39506
Value w9195(const Call& c) { (void)c;     Value a2_59239 = c[0]; 
return Value(((((!truthy(get(a2_59239, NM(963), SITE(86740))) && !truthy(get(a2_59239, NM(447), SITE(86741)))) && !truthy(get(a2_59239, NM(979), SITE(86742)))) && !truthy(get(a2_59239, NM(955), SITE(86743)))) && less(get(a2_59239, NM(133), SITE(86744)), Value(24.0), 0)));
}
// function 39626
Value w9207(const Call& c) { Globals& G = *now_; (void)c;   const Value x_59279 = c.fn->held_()[0];  Value a2_59283 = c[0]; Value b_59284 = c[1]; 
return Value(({ Value t127799 = ({ const Value t127797[] = {Value((num(get(a2_59283, NM(7), SITE(86976))) - num(x_59279)))}; call(G.abs7_1346, undefined, t127797, uint32_t(1)); }); (num(t127799) - num(({ const Value t127798[] = {Value((num(get(b_59284, NM(7), SITE(86977))) - num(x_59279)))}; call(G.abs7_1346, undefined, t127798, uint32_t(1)); }))); }));
}
// packet 40081
Value w9301(const Call& c) { Globals& G = *now_; (void)c;     Value K_59593 = c[0]; Value a2_59594 = c[1]; Value x_59595 = c[2]; Value y_59596 = c[3]; Value m3_59597 = c[4]; Value t_59598 = c[5]; Value line8_59599 = c[6]; 
Value P15_59600 = ({ const Value t128525[] = {K_59593, a2_59594, x_59595, y_59596, m3_59597, line8_59599}; call(G.pen2_1368, undefined, t128525, uint32_t(6)); });
(void)({ const Value t128526 = P15_59600; ({ const Value t128527[] = {Value((-0.05)), Value(0.0), Value(0.1), Value(0.15), ({ const Value t128528[] = {({ const Value t128529 = get(a2_59594, NM(165), SITE(87627)); truthy(t128529) ? t128529 : TX(1325); })}; call(t_59598, undefined, t128528, uint32_t(1)); })}; invoke(t128526, NM(107), SITE(87628), t128527, uint32_t(5)); }); });
(void)({ const Value t128530 = P15_59600; ({ const Value t128531[] = {Value((-0.05)), Value(0.05), Value(0.1), Value(0.04), ({ const Value t128532[] = {TX(382)}; call(t_59598, undefined, t128532, uint32_t(1)); }), Value(false)}; invoke(t128530, NM(107), SITE(87629), t128531, uint32_t(6)); }); });
(void)({ const Value t128533 = P15_59600; ({ const Value t128534[] = {listed({listed({Value(0.01), Value(0.15)}), listed({Value(0.02), Value(0.24)}), listed({Value(0.06), Value(0.26)})}), ({ const Value t128535[] = {TX(382)}; call(t_59598, undefined, t128535, uint32_t(1)); }), Value(0.014)}; invoke(t128533, NM(48), SITE(87630), t128534, uint32_t(3)); }); });
return undefined;
}
// bowl 40145
Value w9311(const Call& c) { Globals& G = *now_; (void)c;     Value K_59679 = c[0]; Value a2_59680 = c[1]; Value x_59681 = c[2]; Value y_59682 = c[3]; Value m3_59683 = c[4]; Value t_59684 = c[5]; Value line8_59685 = c[6]; 
Value P15_59686 = ({ const Value t128646[] = {K_59679, a2_59680, x_59681, y_59682, m3_59683, line8_59685}; call(G.pen2_1368, undefined, t128646, uint32_t(6)); });
(void)({ const Value t128647 = P15_59686; ({ const Value t128648[] = {listed({listed({Value((-0.12)), Value(0.08)}), listed({Value(0.12), Value(0.08)}), listed({Value(0.15), Value(0.0)}), listed({Value((-0.15)), Value(0.0)})}), ({ const Value t128649[] = {({ const Value t128650 = get(a2_59680, NM(165), SITE(87673)); truthy(t128650) ? t128650 : TX(6886); })}; call(t_59684, undefined, t128649, uint32_t(1)); })}; invoke(t128647, NM(293), SITE(87674), t128648, uint32_t(2)); }); });
return undefined;
}
// kite 40416
Value w9354(const Call& c) { Globals& G = *now_; (void)c;     Value K_60034 = c[0]; Value a2_60035 = c[1]; Value x_60036 = c[2]; Value y_60037 = c[3]; Value m3_60038 = c[4]; Value t_60039 = c[5]; Value line8_60040 = c[6]; 
Value P15_60041 = ({ const Value t129135[] = {K_60034, a2_60035, x_60036, y_60037, m3_60038, line8_60040}; call(G.pen2_1368, undefined, t129135, uint32_t(6)); }); double s2_60042 = std::sin((num(get(K_60034, NM(148), SITE(87925))) * 1.4)); double X_60043 = (2.6 + (0.5 * s2_60042)); double Y_60044 = (4.2 + (0.3 * std::cos((num(get(K_60034, NM(148), SITE(87926))) * 1.9))));
(void)({ const Value t129136 = P15_60041; ({ const Value t129137[] = {listed({listed({Value(0.0), Value(1.3)}), listed({Value(X_60043), Value(Y_60044)})}), ({ const Value t129138 = K_60034; ({ const Value t129139[] = {listed({Value(230.0), Value(230.0), Value(225.0)}), Value(0.5)}; invoke(t129138, NM(248), SITE(87927), t129139, uint32_t(2)); }); }), Value(0.008)}; invoke(t129136, NM(48), SITE(87928), t129137, uint32_t(3)); }); });
(void)({ const Value t129140 = P15_60041; ({ const Value t129141[] = {listed({listed({Value(X_60043), Value((Y_60044 + 0.45))}), listed({Value((X_60043 + 0.3)), Value(Y_60044)}), listed({Value(X_60043), Value((Y_60044 - 0.5))}), listed({Value((X_60043 - 0.3)), Value(Y_60044)})}), ({ const Value t129142[] = {TX(885)}; call(t_60039, undefined, t129142, uint32_t(1)); })}; invoke(t129140, NM(293), SITE(87929), t129141, uint32_t(2)); }); });
(void)({ const Value t129143 = P15_60041; ({ const Value t129144[] = {listed({listed({Value(X_60043), Value((Y_60044 - 0.5))}), listed({Value(((X_60043 - 0.25) + (0.1 * s2_60042))), Value((Y_60044 - 0.95))}), listed({Value((X_60043 - 0.1)), Value((Y_60044 - 1.4))})}), ({ const Value t129145[] = {TX(431)}; call(t_60039, undefined, t129145, uint32_t(1)); })}; invoke(t129143, NM(48), SITE(87930), t129144, uint32_t(2)); }); });
return undefined;
}
// function 40534
Value w9368(const Call& c) { (void)c;     Value q2_60128 = c[0]; Value r_60129 = c[1]; 
return add(q2_60128, element(r_60129, 1.0));
}
// function 41783
Value w9410(const Call& c) { (void)c;     Value q2_60373 = c[0]; 
return get(q2_60373, NM(108), SITE(88745));
}
// engine 48184
Value w9595(const Call& c) { Globals& G = *now_; (void)c;      
return G.engine_6520;
}
// worn2 48254
Value w9632(const Call& c) { Globals& G = *now_; (void)c;     Value s2_60898 = c[0]; Value k_60899 = c[1]; 
double x_60900 = Jmod(num(s2_60898), G.LOOP_1541);
return Value(({ double t131174 = ({ double t131172 = (0.5 + (0.23 * num(({ const Value t131170[] = {Value(((x_60900 * 0.83) + (num(k_60899) * 2.1)))}; call(G.sin8_1533, undefined, t131170, uint32_t(1)); })))); (t131172 + (0.15 * num(({ const Value t131171[] = {Value(((x_60900 * 0.197) + (num(k_60899) * 4.3)))}; call(G.sin8_1533, undefined, t131171, uint32_t(1)); })))); }); (t131174 + (0.12 * num(({ const Value t131173[] = {Value(((x_60900 * 2.17) + (num(k_60899) * 1.3)))}; call(G.sin8_1533, undefined, t131173, uint32_t(1)); })))); }));
}
// function 48324
Value w9655(const Call& c) { (void)c;   const double x_60948 = num(c.fn->held_()[0]);  Value t_60966 = c[0]; 
return Value((less(Value(x_60948), get(t_60966, NM(77), SITE(89417)), 1) && less(Value(x_60948), get(t_60966, NM(75), SITE(89418)), 0)));
}
// function 48602
Value w9712(const Call& c) { (void)c;   const Value b_61263 = c.fn->held_()[0]; const Value u_61264 = c.fn->held_()[1]; const Value c2_61255 = c.fn->held_()[2]; Box* i_61261 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double n3_61257 = num(c.fn->held_()[4]);  Value v_61267 = c[0]; Value k_61268 = c[1]; 
return ({ Value t131874 = add(v_61267, Value(((num(element(b_61263, k_61268)) - num(v_61267)) * num(u_61264)))); add(t131874, Value((0.02 * ({ double t131873 = ({ Value t131872 = add(v_61267, element(b_61263, k_61268)); (num(t131872) - num(element(element(c2_61255, Jmod((num(add(i_61261->v, Value(n3_61257))) - 1.0), n3_61257)), k_61268))); }); (t131873 - num(element(element(c2_61255, Jmod(num(add(i_61261->v, Value(2.0))), n3_61257)), k_61268))); })))); });
}
// ageOf 48695
Value w9734(const Call& c) { Globals& G = *now_; (void)c;     Value w_61367 = c[0]; 
Value a2_61368 = ({ const Value t132065 = G.own5_1548; ({ const Value t132066[] = {w_61367}; invoke(t132065, NM(191), SITE(89701), t132066, uint32_t(1)); }); });
if (!truthy(a2_61368)) {
(void)({ const Value t132067 = G.own5_1548; ({ const Value t132068[] = {w_61367, (a2_61368 = ({ const Value t132069[] = {w_61367}; construct(G.Age_1547, t132069, uint32_t(1)); }))}; invoke(t132067, NM(194), SITE(89702), t132068, uint32_t(2)); }); });
}
return a2_61368;
}
// openOf 49488
Value w9800(const Call& c) { (void)c;     Value a2_61978 = c[0]; 
if (!truthy(a2_61978)) {
return Value(0.0);
}
Value heaps2_61979 = ({ Value t132836 = ({ Value t132835 = ({ Value t132834 = ({ Value t132833 = ({ Value t132832 = ({ double t132831 = (0.55 * num(get(a2_61978, NM(1204), SITE(89741)))); add(Value(t132831), get(a2_61978, NM(1205), SITE(89742))); }); add(t132832, Value((0.8 * num(get(a2_61978, NM(2158), SITE(89743)))))); }); add(t132833, Value((0.6 * num(get(a2_61978, NM(1202), SITE(89744)))))); }); add(t132834, Value((0.4 * num(get(a2_61978, NM(2929), SITE(89745)))))); }); add(t132835, Value((0.3 * num(get(a2_61978, NM(2930), SITE(89746)))))); }); add(t132836, Value((0.25 * num(get(a2_61978, NM(2931), SITE(89747)))))); }); Value shut3_61980 = ({ Value t132842 = ({ Value t132841 = ({ Value t132840 = ({ Value t132839 = ({ Value t132838 = ({ Value t132837 = get(a2_61978, NM(146), SITE(89748)); add(t132837, get(a2_61978, NM(2230), SITE(89749))); }); add(t132838, get(a2_61978, NM(1173), SITE(89750))); }); add(t132839, Value((0.8 * num(get(a2_61978, NM(595), SITE(89751)))))); }); add(t132840, Value((0.7 * num(get(a2_61978, NM(1174), SITE(89752)))))); }); add(t132841, Value((0.5 * num(get(a2_61978, NM(1210), SITE(89753)))))); }); add(t132842, get(a2_61978, NM(2932), SITE(89754))); });
return Value((num(heaps2_61979) / num(add(add(heaps2_61979, Value((1.2 * num(shut3_61980)))), Value(0.12)))));
}
// function 51114
Value w9872(const Call& c) { (void)c;   const Value p_62378 = c.fn->held_()[0]; const Value side7_62372 = c.fn->held_()[1]; const Value e_62380 = c.fn->held_()[2]; const Value s2_62371 = c.fn->held_()[3]; const Value y_62379 = c.fn->held_()[4];  Value o2_62381 = c[0]; 
return Value(({ double t134261 = ({ Value t134259 = add(add(side7_62372, e_62380), o2_62381); (num(t134259) - num(get(p_62378, NM(7), SITE(91124)))); }); f1797(p_62378, t134261, ({ Value t134260 = add(s2_62371, y_62379); (num(t134260) - num(get(p_62378, NM(77), SITE(91125)))); })); }));
}
// chair 51398
Value w9903(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_62487 = c[0]; Value e_62488 = c[1]; Value c2_62489 = c[2]; Value P15_62490 = c[3]; Value t_62491 = c[4]; 
(void)({ const Value t134587 = c2_62489; ({ const Value t134588[] = {Value((num(t_62491) * num(get(e_62488, NM(559), SITE(91424)))))}; invoke(t134587, NM(583), SITE(91425), t134588, uint32_t(1)); }); });
(void)({ const Value t134589 = self; ({ const Value t134590[] = {c2_62489, ({ const Value t134591[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(P15_62490, undefined, t134591, uint32_t(1)); }), Value((-0.45))}; invoke(t134589, NM(567), SITE(91426), t134590, uint32_t(3)); }); });
return undefined;
}
// herd 52393
Value w9982(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_62949 = c[0]; 
return ({ const Value t136018 = get(self, NM(1071), SITE(92544)); ({ const Value t136019[] = {o_62949}; invoke(t136018, NM(1473), SITE(92545), t136019, uint32_t(1)); }); });
}
// function 52541
Value w9996(const Call& c) { (void)c;   const Value R4_63021 = c.fn->held_()[0];  Value i_63074 = c[0]; 
return Value((num(element(get(R4_63021, NM(1411), SITE(92795)), i_63074)) - 0.1));
}
// function 52544
Value w9998(const Call& c) { (void)c;   const Value R4_63021 = c.fn->held_()[0];  Value i_63076 = c[0]; 
return element(get(R4_63021, NM(1412), SITE(92797)), i_63076);
}
// drops 52900
Value w10024(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63440 = c[0]; Value A3_63441 = c[1]; 
const Value t136898 = K_63440; needObject(t136898); Value c2_63442 = get(t136898, NM(154), SITE(93342)); Value box10_63443 = get(t136898, NM(107), SITE(93343)); Value t136899 = get(t136898, NM(4), SITE(93344)); if (t136899.undef()) t136899 = get(box10_63443, NM(4), SITE(93345)); Value w_63444 = t136899; Value css12_63445 = get(t136898, NM(248), SITE(93346)); Value mixc17_63446 = get(t136898, NM(249), SITE(93347)); Value L3_63447 = get(t136898, NM(186), SITE(93348)); Value here3_63448 = get(t136898, NM(145), SITE(93349)); Value f3_63449 = get(t136898, NM(196), SITE(93350)); Value dz_63450 = get(t136898, NM(300), SITE(93351)); Value vel_63451 = get(t136898, NM(1428), SITE(93352)); Value WHITE34_63452 = get(t136898, NM(1051), SITE(93353)); Value LAMP9_63453 = get(t136898, NM(1353), SITE(93354)); Value PX_63454 = get(t136898, NM(311), SITE(93355)); Value PY_63455 = get(t136898, NM(312), SITE(93356)); Value world_63456 = get(t136898, NM(144), SITE(93357)); Value time_63457 = get(t136898, NM(148), SITE(93358)); Value v_63458 = get(t136898, NM(182), SITE(93359)); Value r_63459 = get(here3_63448, NM(128), SITE(93360)); Value q2_63460 = get(here3_63448, NM(918), SITE(93361)); Value W_2_63461 = get(box10_63443, NM(4), SITE(93362)); Value H6_63462 = get(box10_63443, NM(197), SITE(93363)); double big3_63463 = ({ double t136900 = std::sqrt(((num(W_2_63461) * num(H6_63462)) / 100000.0)); (t136900 * num(get(self, NM(923), SITE(93364)))); });
(void)({ w_63444; undefined; });
(void)({ v_63458; undefined; });
Value own9_63464 = ({ const Value t136901 = get(get(K_63440, NM(146), SITE(93365)), NM(182), SITE(93366)); truthy(t136901) ? t136901 : Value(0.0); }); Value speed_63465 = ({ Value t136904 = ({ const Value t136902 = self; ({ const Value t136903[] = {own9_63464}; invoke(t136902, NM(1154), SITE(93367), t136903, uint32_t(1)); }); }); add(t136904, get(here3_63448, NM(288), SITE(93368))); }); double climb_63466 = (num(own9_63464) * num(({ const Value t136905 = get(here3_63448, NM(407), SITE(93369)); truthy(t136905) ? t136905 : Value(0.0); }))); Value sky2_63467 = ({ const Value t136906 = self; ({ const Value t136907[] = {K_63440}; invoke(t136906, NM(3006), SITE(93370), t136907, uint32_t(1)); }); });
(void)({ vel_63451; undefined; });
(void)({ W_2_63461; undefined; });
if (less(q2_63460, Value(0.97), 0)) {
{
double a2_63471 = (num(r_63459) * (1.0 - num(q2_63460))); double fall3_63472 = 8.5; Value expo_63473 = ({ const Value t136910 = ({ const Value t136908[] = {Value((1.15 * num(({ const Value t136909 = get(self, NM(985), SITE(93371)); truthy(t136909) ? t136909 : Value(0.0); })))), Value(0.024), Value(0.045)}; call(G.clamp4_224, undefined, t136908, uint32_t(3)); }); set(self, NM(3007), t136910, SITE(93372)); t136910; });
for (Walk t136911(listed({listed({Value(((40.0 + (200.0 * a2_63471)) * big3_63463)), Value(40.0), Value(95.0), Value(0.19), Value(0.55)}), listed({Value((((20.0 + (120.0 * a2_63471)) * big3_63463) * num(({ const Value t136913[] = {Value(a2_63471), Value(0.0), Value(0.5)}; call(G.ease_227, undefined, t136913, uint32_t(3)); })))), Value(20.0), Value(34.0), Value((0.27 + (0.1 * a2_63471))), Value(0.8)}), listed({Value((((4.0 + (26.0 * a2_63471)) * big3_63463) * num(({ const Value t136914[] = {Value(a2_63471), Value(0.1), Value(0.6)}; call(G.ease_227, undefined, t136914, uint32_t(3)); })))), Value(12.0), Value(19.0), Value((0.15 + (0.06 * a2_63471))), Value(1.3)})})); t136911.next();) { const Value t136912 = listOf(t136911.now()); Value n4_63476 = element(t136912, 0.0); Value z0_63477 = element(t136912, 1.0); Value z1_63478 = element(t136912, 2.0); Value al_63479 = element(t136912, 3.0); Value lw_63480 = element(t136912, 4.0);
{
(void)({ const Value t136915 = c2_63442; invoke(t136915, NM(174), SITE(93373), nullptr, uint32_t(0)); });
double N8_63481 = Jround((num(n4_63476) * num(({ const Value t136916 = sky2_63467; ({ const Value t136917[] = {Value((num(add(z0_63477, z1_63478)) / 2.0))}; invoke(t136916, NM(1639), SITE(93374), t136917, uint32_t(1)); }); }))));
{ double i_63482 = 0.0;
for (; (i_63482 < N8_63481); (i_63482 = (i_63482 + 1.0))) {
{
double k_63483 = (0.78 + (0.44 * num(({ const Value t136919[] = {Value(14.0), Value(i_63482), z0_63477}; call(G.hash_228, undefined, t136919, uint32_t(3)); })))); Value p_63484 = ({ const Value t136920 = sky2_63467; ({ const Value t136921[] = {add(z0_63477, Value(({ double t136923 = (num(z1_63478) - num(z0_63477)); (t136923 * num(({ const Value t136922[] = {Value(12.0), Value(i_63482), z0_63477}; call(G.hash_228, undefined, t136922, uint32_t(3)); }))); }))), ({ const Value t136924[] = {Value(13.0), Value(i_63482), z0_63477}; call(G.hash_228, undefined, t136924, uint32_t(3)); }), add(Value((i_63482 * 200.0)), z0_63477), Value(k_63483), Value(0.0), Value(0.0)}; invoke(t136920, NM(53), SITE(93375), t136921, uint32_t(6)); }); });
if (!truthy(p_63484)) {
continue;
}
double dx_63485 = ({ double t136925 = (num(speed_63465) * num(expo_63473)); (t136925 * num(get(p_63484, NM(250), SITE(93376)))); }); double dy_63486 = ({ double t136926 = (((fall3_63472 * k_63483) + climb_63466) * num(expo_63473)); (t136926 * num(get(p_63484, NM(250), SITE(93377)))); }); Value q3_63487 = ({ const Value t136927[] = {Value(dx_63485), Value(dy_63486), Value(84.0)}; call(G.cut_1667, undefined, t136927, uint32_t(3)); });
(void)({ const Value t136928 = c2_63442; ({ const Value t136929[] = {get(p_63484, NM(7), SITE(93378)), get(p_63484, NM(8), SITE(93379))}; invoke(t136928, NM(181), SITE(93380), t136929, uint32_t(2)); }); });
(void)({ const Value t136930 = c2_63442; ({ const Value t136931[] = {({ Value t136932 = get(p_63484, NM(7), SITE(93381)); add(t136932, Value((dx_63485 * num(q3_63487)))); }), Value(({ Value t136933 = get(p_63484, NM(8), SITE(93382)); (num(t136933) - (dy_63486 * num(q3_63487))); }))}; invoke(t136930, NM(180), SITE(93383), t136931, uint32_t(2)); }); });
}
} }
(void)({ const Value t136936 = ({ const Value t136934[] = {({ const Value t136935[] = {get(L3_63447, NM(48), SITE(93384)), WHITE34_63452, Value(0.4)}; call(mixc17_63446, undefined, t136935, uint32_t(3)); }), Value((num(al_63479) * (0.65 + (0.5 * a2_63471))))}; call(css12_63445, undefined, t136934, uint32_t(2)); }); set(c2_63442, NM(173), t136936, SITE(93385)); t136936; });
(void)({ const Value t136937 = lw_63480; set(c2_63442, NM(177), t136937, SITE(93386)); t136937; });
(void)({ const Value t136938 = c2_63442; invoke(t136938, NM(178), SITE(93387), nullptr, uint32_t(0)); });
}
}
if ((less(get(A3_63441, NM(273), SITE(93388)), Value(0.02), 1) && less(get(L3_63447, NM(218), SITE(93389)), Value(0.02), 1))) {
{
double n4_63488 = Jround((230.0 * a2_63471)); Value X_63489 = ({ Value t136939 = get(K_63440, NM(872), SITE(93390)); add(t136939, Value((num(get(A3_63441, NM(58), SITE(93391))) * 0.5))); }); double G17_63490 = 22.0; double U2_63491 = 3.2;
(void)({ const Value t136940 = c2_63442; invoke(t136940, NM(174), SITE(93392), nullptr, uint32_t(0)); });
{ double i_63492 = 0.0;
for (; (i_63492 < n4_63488); (i_63492 = (i_63492 + 1.0))) {
{
const Value t136944 = listOf(({ const Value t136942[] = {({ const Value t136943[] = {Value(15.0), Value(i_63492)}; call(G.hash_228, undefined, t136943, uint32_t(2)); }), Value(G17_63490), add(get(self, NM(1219), SITE(93393)), X_63489)}; call(G.pass_1665, undefined, t136942, uint32_t(3)); })); Value d_63493 = element(t136944, 0.0); Value j_63494 = element(t136944, 1.0); double k_63495 = (0.78 + (0.44 * num(({ const Value t136945[] = {Value(16.0), Value(i_63492)}; call(G.hash_228, undefined, t136945, uint32_t(2)); })))); const Value t136948 = listOf(({ const Value t136946[] = {({ const Value t136947[] = {Value(17.0), Value(i_63492), j_63494}; call(G.hash_228, undefined, t136947, uint32_t(3)); }), Value(U2_63491), Value((num(get(self, NM(1711), SITE(93394))) * k_63495))}; call(G.pass_1665, undefined, t136946, uint32_t(3)); })); Value u_63496 = element(t136948, 0.0);
if (((less(d_63493, Value(0.3), 0) || ({ Value t136951 = ({ const Value t136949[] = {Value(19.0), Value(i_63492)}; call(G.hash_228, undefined, t136949, uint32_t(2)); }); less(t136951, ({ const Value t136950[] = {d_63493, Value(5.0), Value(G17_63490)}; call(G.ease_227, undefined, t136950, uint32_t(3)); }), 0); })) || less(u_63496, Value((0.7 + (0.1 * num(d_63493)))), 1))) {
continue;
}
Value z_63497 = ({ Value t136953 = get(A3_63441, NM(1427), SITE(93395)); add(t136953, Value((3.0 * (num(({ const Value t136952[] = {Value(18.0), Value(i_63492)}; call(G.hash_228, undefined, t136952, uint32_t(2)); })) - 0.5)))); }); double m3_63498 = (num(f3_63449) / num(add(z_63497, dz_63450))); Value x_63499 = ({ const Value t136954[] = {add(X_63489, d_63493), z_63497}; call(PX_63454, undefined, t136954, uint32_t(2)); }); Value y_63500 = ({ const Value t136955[] = {add(({ const Value t136956 = world_63456; ({ const Value t136957[] = {add(X_63489, d_63493)}; invoke(t136956, NM(40), SITE(93396), t136957, uint32_t(1)); }); }), u_63496), z_63497}; call(PY_63455, undefined, t136955, uint32_t(2)); }); double dx_63501 = ((num(speed_63465) * 0.014) * m3_63498); double dy_63502 = (((fall3_63472 * k_63495) * 0.014) * m3_63498); Value q3_63503 = ({ const Value t136958[] = {Value(dx_63501), Value(dy_63502), Value(15.0)}; call(G.cut_1667, undefined, t136958, uint32_t(3)); });
(void)({ const Value t136959 = c2_63442; ({ const Value t136960[] = {x_63499, y_63500}; invoke(t136959, NM(181), SITE(93397), t136960, uint32_t(2)); }); });
(void)({ const Value t136961 = c2_63442; ({ const Value t136962[] = {add(x_63499, Value((dx_63501 * num(q3_63503)))), Value((num(y_63500) - (dy_63502 * num(q3_63503))))}; invoke(t136961, NM(180), SITE(93398), t136962, uint32_t(2)); }); });
}
} }
(void)({ const Value t136965 = ({ const Value t136963[] = {LAMP9_63453, Value(({ double t136964 = (0.5 * num(get(L3_63447, NM(218), SITE(93399)))); (t136964 * Jmin(1.0, num(get(A3_63441, NM(273), SITE(93400))))); }))}; call(css12_63445, undefined, t136963, uint32_t(2)); }); set(c2_63442, NM(173), t136965, SITE(93401)); t136965; });
(void)({ const double t136966 = 1.0; set(c2_63442, NM(177), Value(t136966), SITE(93402)); t136966; });
(void)({ const Value t136967 = c2_63442; invoke(t136967, NM(178), SITE(93403), nullptr, uint32_t(0)); });
}
}
double P15_63474 = (((num(w_63444) * 62.0) / num(f3_63449)) + 6.0); double n3_63475 = Jround((((74.0 * a2_63471) * big3_63463) * Jmax(1.0, (P15_63474 / ({ Value t136968 = get(K_63440, NM(143), SITE(93404)); (num(t136968) - num(get(K_63440, NM(142), SITE(93405)))); })))));
if ((n3_63475 > 2.0)) {
{
(void)({ const Value t136969 = c2_63442; invoke(t136969, NM(174), SITE(93406), nullptr, uint32_t(0)); });
{ double i_63504 = 0.0;
for (; (i_63504 < n3_63475); (i_63504 = (i_63504 + 1.0))) {
{
Value u_63505 = ({ double t136972 = (num(time_63457) * 7.0); add(Value(t136972), ({ const Value t136971[] = {Value(18.0), Value(i_63504)}; call(G.hash_228, undefined, t136971, uint32_t(2)); })); }); double j_63506 = std::floor(num(u_63505)); double e_63507 = (num(u_63505) - j_63506); double z_63508 = (27.0 + (8.4 * num(({ const Value t136973[] = {Value(19.0), Value(i_63504), Value(j_63506)}; call(G.hash_228, undefined, t136973, uint32_t(3)); })))); Value X_63509 = ({ Value t136976 = get(K_63440, NM(142), SITE(93407)); add(t136976, Value(Jmod((Jmod(({ double t136975 = (num(({ const Value t136974[] = {Value(20.0), Value(i_63504), Value(j_63506)}; call(G.hash_228, undefined, t136974, uint32_t(3)); })) * P15_63474); (t136975 - num(get(K_63440, NM(142), SITE(93408)))); }), P15_63474) + P15_63474), P15_63474))); }); Value x_63510 = ({ const Value t136977[] = {X_63509, Value(z_63508)}; call(PX_63454, undefined, t136977, uint32_t(2)); }); Value y_63511 = (truthy(get(K_63440, NM(439), SITE(93412))) ? ({ const Value t136978[] = {element(get(K_63440, NM(439), SITE(93409)), 1.0), element(get(K_63440, NM(439), SITE(93410)), 0.0), Value(((z_63508 - 27.0) / 8.4))}; call(G.mix3_225, undefined, t136978, uint32_t(3)); }) : ({ const Value t136979[] = {({ const Value t136980 = world_63456; ({ const Value t136981[] = {X_63509}; invoke(t136980, NM(40), SITE(93411), t136981, uint32_t(1)); }); }), Value(z_63508)}; call(PY_63455, undefined, t136979, uint32_t(2)); }));
(void)({ const Value t136982 = c2_63442; ({ const Value t136983[] = {Value((num(x_63510) - (1.6 * e_63507))), Value((num(y_63511) - (1.8 * e_63507)))}; invoke(t136982, NM(181), SITE(93413), t136983, uint32_t(2)); }); });
(void)({ const Value t136984 = c2_63442; ({ const Value t136985[] = {Value((num(x_63510) - 0.4)), y_63511}; invoke(t136984, NM(180), SITE(93414), t136985, uint32_t(2)); }); });
(void)({ const Value t136986 = c2_63442; ({ const Value t136987[] = {add(x_63510, Value((1.6 * e_63507))), Value((num(y_63511) - (1.8 * e_63507)))}; invoke(t136986, NM(180), SITE(93415), t136987, uint32_t(2)); }); });
}
} }
(void)({ const Value t136990 = ({ const Value t136988[] = {({ const Value t136989[] = {get(L3_63447, NM(48), SITE(93416)), WHITE34_63452, Value(0.5)}; call(mixc17_63446, undefined, t136989, uint32_t(3)); }), Value((0.42 * (0.4 + (0.6 * a2_63471))))}; call(css12_63445, undefined, t136988, uint32_t(2)); }); set(c2_63442, NM(173), t136990, SITE(93417)); t136990; });
(void)({ const double t136991 = 0.7; set(c2_63442, NM(177), Value(t136991), SITE(93418)); t136991; });
(void)({ const Value t136992 = c2_63442; invoke(t136992, NM(178), SITE(93419), nullptr, uint32_t(0)); });
}
}
}
}
if (less(q2_63460, Value(0.03), 1)) {
{
double a2_63512 = (num(r_63459) * num(q2_63460)); Value st4_63513 = get(here3_63448, NM(1208), SITE(93420)); Value expo_63514 = ({ const Value t136995 = ({ const Value t136993[] = {Value((1.05 * num(({ const Value t136994 = get(self, NM(985), SITE(93421)); truthy(t136994) ? t136994 : Value(0.0); })))), Value((0.015 + (0.003 * num(st4_63513)))), Value(0.036)}; call(G.clamp4_224, undefined, t136993, uint32_t(3)); }); set(self, NM(3007), t136995, SITE(93422)); t136995; }); double fall3_63515 = (less(q2_63460, Value(0.5), 1) ? (1.3 + ((1.1 * num(q2_63460)) * num(st4_63513))) : 8.5);
Value snow2_63516 = ({ const Value t136996[] = {({ const Value t136997[] = {get(L3_63447, NM(289), SITE(93423)), WHITE34_63452, Value(0.5)}; call(mixc17_63446, undefined, t136997, uint32_t(3)); }), WHITE34_63452, Value((0.3 + (0.5 * num(get(L3_63447, NM(278), SITE(93424))))))}; call(mixc17_63446, undefined, t136996, uint32_t(3)); }); double lit7_63517 = (0.55 + (0.45 * Jmax(num(get(L3_63447, NM(278), SITE(93425))), 0.4)));
(void)({ const Value t136998 = TX(86); set(c2_63442, NM(172), t136998, SITE(93426)); t136998; });
for (Walk t136999(listed({listed({Value(((60.0 + (270.0 * a2_63512)) * big3_63463)), Value(45.0), Value(110.0), Value(0.7), Value(0.62)}), listed({Value(((26.0 + (130.0 * a2_63512)) * big3_63463)), Value(22.0), Value(44.0), Value(1.15), Value(0.85)}), listed({Value(((8.0 + (36.0 * a2_63512)) * big3_63463)), Value(12.0), Value(21.0), Value(1.5), Value(0.5)})})); t136999.next();) { const Value t137000 = listOf(t136999.now()); Value n3_63518 = element(t137000, 0.0); Value z0_63519 = element(t137000, 1.0); Value z1_63520 = element(t137000, 2.0); Value size2_63521 = element(t137000, 3.0); Value al_63522 = element(t137000, 4.0);
{
double N8_63523 = Jround((num(n3_63518) * num(({ const Value t137001 = sky2_63467; ({ const Value t137002[] = {Value((num(add(z0_63519, z1_63520)) / 2.0))}; invoke(t137001, NM(1639), SITE(93427), t137002, uint32_t(1)); }); })))); double len2_63524 = ({ double t137003 = ((Jhypot(num(speed_63465), (fall3_63515 + climb_63466)) * num(expo_63514)) * num(f3_63449)); (t137003 / num(add(Value((num(add(z0_63519, z1_63520)) / 2.0)), dz_63450))); });
{ double e_63525 = 0.0;
for (; (e_63525 < 3.0); (e_63525 = (e_63525 + 1.0))) {
{
double w2_63526 = (num(size2_63521) * num(({ Value t137005 = listed({Value(0.7), Value(1.0), Value(1.45)}); element(t137005, e_63525); })));
(void)({ const Value t137006 = c2_63442; invoke(t137006, NM(174), SITE(93428), nullptr, uint32_t(0)); });
{ double i_63527 = e_63525;
for (; (i_63527 < N8_63523); (void)(i_63527 = (i_63527 + 3.0))) {
{
Value k_63528 = ({ Value t137010 = ({ Value t137008 = listed({Value(0.85), Value(1.0), Value(1.15)}); element(t137008, e_63525); }); add(t137010, Value((0.2 * (num(({ const Value t137009[] = {Value(35.0), Value(i_63527)}; call(G.hash_228, undefined, t137009, uint32_t(2)); })) - 0.5)))); }); Value p_63529 = ({ const Value t137011 = sky2_63467; ({ const Value t137012[] = {add(z0_63519, Value(({ double t137014 = (num(z1_63520) - num(z0_63519)); (t137014 * num(({ const Value t137013[] = {Value(32.0), Value(i_63527), z0_63519}; call(G.hash_228, undefined, t137013, uint32_t(3)); }))); }))), ({ const Value t137015[] = {Value(33.0), Value(i_63527), z0_63519}; call(G.hash_228, undefined, t137015, uint32_t(3)); }), add(add(Value((i_63527 * 200.0)), z0_63519), Value(7.0)), k_63528, Value((std::sin(({ double t137017 = (num(time_63457) * (0.8 + (0.6 * num(({ const Value t137016[] = {Value(36.0), Value(i_63527)}; call(G.hash_228, undefined, t137016, uint32_t(2)); }))))); (t137017 + i_63527); })) * 0.5)), Value((std::sin(({ double t137019 = (num(time_63457) * (0.7 + (0.5 * num(({ const Value t137018[] = {Value(37.0), Value(i_63527)}; call(G.hash_228, undefined, t137018, uint32_t(2)); }))))); (t137019 + (i_63527 * 1.7)); })) * 0.3))}; invoke(t137011, NM(53), SITE(93429), t137012, uint32_t(6)); }); });
if (!truthy(p_63529)) {
continue;
}
double dx_63530 = ({ double t137020 = (num(speed_63465) * num(expo_63514)); (t137020 * num(get(p_63529, NM(250), SITE(93430)))); }); double dy_63531 = ({ double t137021 = (((fall3_63515 * num(k_63528)) + climb_63466) * num(expo_63514)); (t137021 * num(get(p_63529, NM(250), SITE(93431)))); }); Value l_63532 = ({ const Value t137022[] = {Value(dx_63530), Value(dy_63531), Value(42.0)}; call(G.cut_1667, undefined, t137022, uint32_t(3)); });
(void)({ const Value t137023 = c2_63442; ({ const Value t137024[] = {Value((num(get(p_63529, NM(7), SITE(93432))) - 0.01)), get(p_63529, NM(8), SITE(93433))}; invoke(t137023, NM(181), SITE(93434), t137024, uint32_t(2)); }); });
(void)({ const Value t137025 = c2_63442; ({ const Value t137026[] = {({ Value t137027 = get(p_63529, NM(7), SITE(93435)); add(t137027, Value((dx_63530 * num(l_63532)))); }), Value(({ Value t137028 = get(p_63529, NM(8), SITE(93436)); (num(t137028) - (dy_63531 * num(l_63532))); }))}; invoke(t137025, NM(180), SITE(93437), t137026, uint32_t(2)); }); });
}
} }
(void)({ const Value t137031 = ({ const Value t137029[] = {snow2_63516, Value(({ double t137030 = (num(al_63522) * lit7_63517); (t137030 * f10025(w2_63526, len2_63524)); }))}; call(css12_63445, undefined, t137029, uint32_t(2)); }); set(c2_63442, NM(173), t137031, SITE(93438)); t137031; });
(void)({ const double t137032 = w2_63526; set(c2_63442, NM(177), Value(t137032), SITE(93439)); t137032; });
(void)({ const Value t137033 = c2_63442; invoke(t137033, NM(178), SITE(93440), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t137034 = TX(706); set(c2_63442, NM(172), t137034, SITE(93441)); t137034; });
if ((less(get(A3_63441, NM(273), SITE(93442)), Value(0.02), 1) && less(get(L3_63447, NM(218), SITE(93443)), Value(0.02), 1))) {
{
double n3_63533 = Jround((260.0 * a2_63512)); Value X02_63534 = ({ Value t137035 = get(K_63440, NM(872), SITE(93444)); add(t137035, Value((num(get(A3_63441, NM(58), SITE(93445))) * 0.5))); }); double G17_63535 = 26.0; double U2_63536 = 3.4; double trail3_63537 = ({ double t137036 = (num(speed_63465) * num(expo_63514)); (t137036 * num(get(A3_63441, NM(872), SITE(93446)))); });
(void)({ const Value t137037 = TX(86); set(c2_63442, NM(172), t137037, SITE(93447)); t137037; });
for (Walk t137038(listed({Value(0.0), Value(1.0)})); t137038.next();) { Value far7_63538 = t137038.now();
{
(void)({ const Value t137039 = c2_63442; invoke(t137039, NM(174), SITE(93448), nullptr, uint32_t(0)); });
{ double i_63540 = 0.0;
for (; (i_63540 < n3_63533); (i_63540 = (i_63540 + 1.0))) {
{
const Value t137045 = listOf(({ const Value t137041[] = {({ const Value t137042[] = {Value(15.0), Value(i_63540)}; call(G.hash_228, undefined, t137042, uint32_t(2)); }), Value(G17_63535), add(Value(({ Value t137044 = get(self, NM(1219), SITE(93449)); (num(t137044) - (std::sin(({ double t137043 = (num(time_63457) * 1.1); (t137043 + i_63540); })) * 0.3)); })), X02_63534)}; call(G.pass_1665, undefined, t137041, uint32_t(3)); })); Value d_63541 = element(t137045, 0.0); Value j_63542 = element(t137045, 1.0);
if ((({ bool t137046 = less(d_63541, Value(11.0), 1); !(t137046 == !!truthy(far7_63538)); }) || less(d_63541, Value(0.3), 0))) {
continue;
}
if (({ Value t137049 = ({ const Value t137047[] = {Value(19.0), Value(i_63540)}; call(G.hash_228, undefined, t137047, uint32_t(2)); }); less(t137049, Value((0.5 * num(({ const Value t137048[] = {d_63541, Value(3.0), Value(24.0)}; call(G.ease_227, undefined, t137048, uint32_t(3)); })))), 0); })) {
continue;
}
double k_63543 = (0.8 + (0.4 * num(({ const Value t137050[] = {Value(18.0), Value(i_63540)}; call(G.hash_228, undefined, t137050, uint32_t(2)); })))); const Value t137053 = listOf(({ const Value t137051[] = {({ const Value t137052[] = {Value(17.0), Value(i_63540), j_63542}; call(G.hash_228, undefined, t137052, uint32_t(3)); }), Value(U2_63536), Value((num(get(self, NM(1711), SITE(93450))) * k_63543))}; call(G.pass_1665, undefined, t137051, uint32_t(3)); })); Value u_63544 = element(t137053, 0.0);
if (less(u_63544, Value((0.75 + (0.1 * num(d_63541)))), 1)) {
continue;
}
Value z_63545 = ({ Value t137055 = get(A3_63441, NM(1427), SITE(93451)); add(t137055, Value((3.0 * (num(({ const Value t137054[] = {Value(16.0), Value(i_63540)}; call(G.hash_228, undefined, t137054, uint32_t(2)); })) - 0.5)))); }); double m3_63546 = (num(f3_63449) / num(add(z_63545, dz_63450))); Value x_63547 = ({ const Value t137056[] = {add(X02_63534, d_63541), z_63545}; call(PX_63454, undefined, t137056, uint32_t(2)); }); Value y_63548 = ({ const Value t137057[] = {add(({ const Value t137058 = world_63456; ({ const Value t137059[] = {add(X02_63534, d_63541)}; invoke(t137058, NM(40), SITE(93452), t137059, uint32_t(1)); }); }), u_63544), z_63545}; call(PY_63455, undefined, t137057, uint32_t(2)); });
double dx_63549 = ((num(speed_63465) * num(expo_63514)) * m3_63546); double dy_63550 = (((fall3_63515 * k_63543) * num(expo_63514)) * m3_63546); Value l_63551 = ({ const Value t137060[] = {Value(dx_63549), Value(dy_63550), Value(26.0)}; call(G.cut_1667, undefined, t137060, uint32_t(3)); });
(void)({ const Value t137061 = c2_63442; ({ const Value t137062[] = {Value((num(x_63547) - 0.01)), y_63548}; invoke(t137061, NM(181), SITE(93453), t137062, uint32_t(2)); }); });
(void)({ const Value t137063 = c2_63442; ({ const Value t137064[] = {add(x_63547, Value((dx_63549 * num(l_63551)))), Value((num(y_63548) - (dy_63550 * num(l_63551))))}; invoke(t137063, NM(180), SITE(93454), t137064, uint32_t(2)); }); });
}
} }
double w2_63539 = (truthy(far7_63538) ? 0.8 : 1.15);
(void)({ const Value t137070 = ({ const Value t137065[] = {({ const Value t137066[] = {LAMP9_63453, WHITE34_63452, Value(0.35)}; call(mixc17_63446, undefined, t137066, uint32_t(3)); }), Value(({ double t137069 = ({ double t137068 = ({ double t137067 = (truthy(far7_63538) ? 0.55 : 0.95); (t137067 * num(get(L3_63447, NM(218), SITE(93455)))); }); (t137068 * Jmin(1.0, num(get(A3_63441, NM(273), SITE(93456))))); }); (t137069 * f10025(w2_63539, trail3_63537)); }))}; call(css12_63445, undefined, t137065, uint32_t(2)); }); set(c2_63442, NM(173), t137070, SITE(93457)); t137070; });
(void)({ const double t137071 = w2_63539; set(c2_63442, NM(177), Value(t137071), SITE(93458)); t137071; });
(void)({ const Value t137072 = c2_63442; invoke(t137072, NM(178), SITE(93459), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t137073 = TX(706); set(c2_63442, NM(172), t137073, SITE(93460)); t137073; });
}
}
if (less(st4_63513, Value(0.25), 1)) {
{
Value col_63552 = ({ const Value t137074[] = {get(L3_63447, NM(289), SITE(93461)), WHITE34_63452, Value((0.35 * num(get(L3_63447, NM(278), SITE(93462)))))}; call(mixc17_63446, undefined, t137074, uint32_t(3)); }); double a22_63553 = (a2_63512 * num(({ const Value t137075[] = {st4_63513, Value(0.25), Value(0.8)}; call(G.ease_227, undefined, t137075, uint32_t(3)); })));
{ double i_63554 = 0.0;
for (; (i_63554 < 6.0); (i_63554 = (i_63554 + 1.0))) {
{
double G17_63555 = (70.0 + (40.0 * num(({ const Value t137077[] = {Value(43.0), Value(i_63554)}; call(G.hash_228, undefined, t137077, uint32_t(2)); })))); const Value t137081 = listOf(({ const Value t137078[] = {({ const Value t137079[] = {Value(42.0), Value(i_63554)}; call(G.hash_228, undefined, t137079, uint32_t(2)); }), Value(G17_63555), ({ Value t137080 = get(self, NM(77), SITE(93463)); add(t137080, get(self, NM(1219), SITE(93464))); })}; call(G.pass_1665, undefined, t137078, uint32_t(3)); })); Value d_63556 = element(t137081, 0.0); Value j_63557 = element(t137081, 1.0); double X_63558 = (num(d_63556) - (G17_63555 * 0.4)); double z_63559 = (24.0 + (18.0 * num(({ const Value t137082[] = {Value(41.0), Value(i_63554), j_63557}; call(G.hash_228, undefined, t137082, uint32_t(3)); })))); double m3_63560 = (num(f3_63449) / num(add(Value(z_63559), dz_63450))); Value q3_63561 = ({ const Value t137083[] = {Value(44.0), Value(i_63554), j_63557}; call(G.hash_228, undefined, t137083, uint32_t(3)); });
(void)({ Value t137087 = add(get(A3_63441, NM(1214), SITE(93465)), Value((X_63558 * m3_63560))); Value t137088 = ({ const Value t137084[] = {({ Value t137085 = add(get(here3_63448, NM(40), SITE(93466)), Value(0.3)); add(t137085, Value((0.5 * num(q3_63561)))); }), Value(z_63559)}; call(PY_63455, undefined, t137084, uint32_t(2)); }); double t137089 = ((7.0 + (11.0 * num(q3_63561))) * m3_63560); f1813(c2_63442, t137087, t137088, Value(t137089), Value(((0.6 + (0.8 * num(({ const Value t137086[] = {Value(45.0), Value(i_63554), j_63557}; call(G.hash_228, undefined, t137086, uint32_t(3)); })))) * m3_63560)), col_63552, Value((0.5 * a22_63553))); });
}
} }
}
}
}
}
return undefined;
}
// lampAt 56041
Value w10254(const Call& c) { Globals& G = *now_; (void)c;     Value e_64594 = c[0]; Value r_64595 = c[1]; Value from3_64596 = c[2]; Value to_64597 = c[3]; Value t139266 = c[4]; if (t139266.undef()) t139266 = Value(0.16); Value soft9_64598 = t139266; 
Value u_64599 = ({ const Value t139267[] = {Value(((num(({ const Value t139268[] = {from3_64596, to_64597, r_64595}; call(G.mix3_225, undefined, t139268, uint32_t(3)); })) - num(e_64594)) / num(soft9_64598)))}; call(G.clamp4_224, undefined, t139267, uint32_t(1)); });
return (less(u_64599, Value(0.0), 2) ? Value(0.0) : (less(u_64599, Value(1.0), 3) ? Value(1.0) : ({ const Value t139269[] = {u_64599}; call(G.S6_1852, undefined, t139269, uint32_t(1)); })));
}
// function 57071
Value w10340(const Call& c) { (void)c;   const Value f3_65112 = c.fn->held_()[0];  Value __65113 = c[0]; Value i_65114 = c[1]; 
return ({ const Value t140329[] = {add(i_65114, Value(1.0))}; call(f3_65112, undefined, t140329, uint32_t(1)); });
}
// afloat2 61802
Value w10360(const Call& c) { Globals& G = *now_; (void)c;     Value K_65185 = c[0]; Value i_65186 = c[1]; Value T5_65187 = c[2]; Value v_65188 = c[3]; Value way3_65189 = c[4]; Value t140527 = c[5]; if (t140527.undef()) t140527 = get(i_65186, NM(133), SITE(95577)); Value z_65190 = t140527; 
Value R4_65191 = ({ const Value t140528[] = {K_65185}; call(G.river3_1952, undefined, t140528, uint32_t(1)); });
if (!truthy(R4_65191)) {
return null;
}
double dir_65192 = (less(({ const Value t140529 = T5_65187; ({ const Value t140530[] = {Value(2.0)}; invoke(t140529, NM(152), SITE(95578), t140530, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_65193 = ({ Value t140534 = get(i_65186, NM(77), SITE(95579)); add(t140534, (truthy(v_65188) ? ({ const Value t140531[] = {K_65185, way3_65189, v_65188, ({ const Value t140532 = T5_65187; ({ const Value t140533[] = {Value(3.0)}; invoke(t140532, NM(152), SITE(95580), t140533, uint32_t(1)); }); }), Value(dir_65192)}; call(G.run_428, undefined, t140531, uint32_t(5)); }) : Value(0.0))); }); Value deep4_65194 = ({ const Value t140535[] = {Value(({ Value t140538 = get(R4_65191, NM(438), SITE(95581)); (num(t140538) - num(({ const Value t140536 = get(K_65185, NM(78), SITE(95582)); ({ const Value t140537[] = {x_65193, z_65190}; invoke(t140536, NM(53), SITE(95583), t140537, uint32_t(2)); }); }))); })), Value(0.3), Value(1.6)}; call(G.ease_227, undefined, t140535, uint32_t(3)); }); double m3_65195 = ({ Value t140539 = get(K_65185, NM(196), SITE(95584)); (num(t140539) / num(add(z_65190, get(K_65185, NM(300), SITE(95585))))); }); Value X_65196 = ({ const Value t140540 = K_65185; ({ const Value t140541[] = {x_65193, z_65190}; invoke(t140540, NM(311), SITE(95586), t140541, uint32_t(2)); }); });
if (less(deep4_65194, Value(0.03), 0)) {
return null;
}
(void)({ const Value t140542 = get(K_65185, NM(154), SITE(95587)); const Value t140544 = get(t140542, NM(45), SITE(95588)); const double t140545 = (num(t140544) * num(deep4_65194)); set(t140542, NM(45), Value(t140545), SITE(95589)); t140545; });
return made(SHAPE(1629), {Value(dir_65192), X_65196, Value(m3_65195), ({ Obj* t140546 = object(4); copyInto(t140546, T5_65187); t140546->put(NM(108), X_65196); t140546->put(NM(8), ({ const Value t140547 = K_65185; ({ const Value t140548[] = {get(R4_65191, NM(438), SITE(95590)), z_65190}; invoke(t140547, NM(312), SITE(95591), t140548, uint32_t(2)); }); })); t140546->put(NM(250), Value(m3_65195)); Value{t140546}; })});
}
// draw 62682
Value w10440(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65803 = c[0]; Value l_65804 = c[1]; Value T5_65805 = c[2]; 
Value q2_65806 = ({ const Value t142156 = l_65804; ({ const Value t142157[] = {Value(function(w10441, "", 1, {K2_65803}, 2))}; invoke(t142156, NM(52), SITE(96577), t142157, uint32_t(1)); }); });
if (truthy(lengthOf(q2_65806, SITE(96578)))) {
(void)({ const Value t142158[] = {K2_65803, q2_65806, T5_65805}; call(G.terrace2_1981, undefined, t142158, uint32_t(3)); });
}
return undefined;
}
// lyingDog 65819
Value w10747(const Call& c) { Globals& G = *now_; (void)c;     Value K_67258 = c[0]; Value P15_67259 = c[1]; Value a2_67260 = c[2]; Value seed2_67261 = c[3]; 
Value col_67262 = ({ const Value t145823 = K_67258; ({ const Value t145824[] = {({ const Value t145825 = K_67258; ({ const Value t145826[] = {({ const Value t145827 = get(K_67258, NM(186), SITE(98827)); ({ const Value t145828[] = {({ Value t145829 = listed({listed({Value(150.0), Value(112.0), Value(74.0)}), listed({Value(64.0), Value(56.0), Value(52.0)}), listed({Value(196.0), Value(176.0), Value(142.0)})}); element(t145829, Jmod(num(seed2_67261), 3.0)); })}; invoke(t145827, NM(282), SITE(98828), t145828, uint32_t(1)); }); }), get(get(K_67258, NM(186), SITE(98829)), NM(78), SITE(98830)), Value(0.15)}; invoke(t145825, NM(249), SITE(98831), t145826, uint32_t(3)); }); })}; invoke(t145823, NM(248), SITE(98832), t145824, uint32_t(1)); }); }); double b_67263 = (0.01 * std::sin(num(add(Value((num(get(K_67258, NM(148), SITE(98833))) * 2.1)), seed2_67261)))); double up6_67264 = ((std::sin(num(add(Value((num(get(K_67258, NM(148), SITE(98834))) * 0.23)), seed2_67261))) > 0.72) ? 0.14 : 0.0); double tail3_67265 = (truthy(up6_67264) ? (0.05 * std::sin((num(get(K_67258, NM(148), SITE(98835))) * 14.0))) : 0.0);
(void)({ const Value t145830 = P15_67259; ({ const Value t145831[] = {listed({listed({listed({Value((num(a2_67260) - 0.4)), Value(0.09)}), listed({Value((num(a2_67260) - 0.62)), Value((0.05 + tail3_67265))}), listed({Value((num(a2_67260) - 0.72)), Value((0.1 + tail3_67265))})})}), col_67262, Value(Jmax(1.2, (0.05 * num(get(P15_67259, NM(250), SITE(98836))))))}; invoke(t145830, NM(261), SITE(98837), t145831, uint32_t(3)); }); });
(void)({ const Value t145832 = P15_67259; ({ const Value t145833[] = {listed({listed({Value((num(a2_67260) - 0.44)), Value(0.01)}), listed({Value((num(a2_67260) - 0.48)), Value(0.12)}), listed({Value((num(a2_67260) - 0.4)), Value(0.22)}), listed({Value((num(a2_67260) - 0.26)), Value((0.265 + b_67263))}), listed({Value((num(a2_67260) - 0.05)), Value((0.24 + b_67263))}), listed({add(a2_67260, Value(0.14)), Value((0.25 + b_67263))}), listed({add(a2_67260, Value(0.24)), Value(0.22)}), listed({add(a2_67260, Value(0.28)), Value(0.1)}), listed({add(a2_67260, Value(0.5)), Value(0.06)}), listed({add(a2_67260, Value(0.5)), Value(0.01)})}), col_67262}; invoke(t145832, NM(260), SITE(98838), t145833, uint32_t(2)); }); });
(void)({ const Value t145834 = P15_67259; ({ const Value t145835[] = {listed({listed({listed({Value((num(a2_67260) - 0.1)), Value(0.02)}), listed({Value((num(a2_67260) - 0.2)), Value(0.11)}), listed({Value((num(a2_67260) - 0.36)), Value(0.1)})})}), ({ const Value t145836 = K_67258; ({ const Value t145837[] = {G.BLACK8_2076, Value(0.3)}; invoke(t145836, NM(248), SITE(98839), t145837, uint32_t(2)); }); }), Value(0.9)}; invoke(t145834, NM(261), SITE(98840), t145835, uint32_t(3)); }); });
{
double h4_67266 = (up6_67264 * 0.9);
(void)({ const Value t145838 = P15_67259; ({ const Value t145839[] = {listed({listed({add(a2_67260, Value(0.14)), Value(0.2)}), listed({add(a2_67260, Value(0.17)), Value((0.3 + h4_67266))}), listed({add(a2_67260, Value(0.25)), Value((0.36 + h4_67266))}), listed({add(a2_67260, Value(0.35)), Value((0.35 + h4_67266))}), listed({add(a2_67260, Value(0.41)), Value((0.27 + h4_67266))}), listed({add(a2_67260, Value(0.55)), Value((0.24 + h4_67266))}), listed({add(a2_67260, Value(0.57)), Value((0.18 + h4_67266))}), listed({add(a2_67260, Value(0.52)), Value((0.14 + h4_67266))}), listed({add(a2_67260, Value(0.34)), Value((0.12 + h4_67266))}), listed({add(a2_67260, Value(0.24)), Value(0.1)})}), col_67262}; invoke(t145838, NM(260), SITE(98841), t145839, uint32_t(2)); }); });
(void)({ const Value t145840 = P15_67259; ({ const Value t145841[] = {listed({listed({add(a2_67260, Value(0.22)), Value((0.34 + h4_67266))}), listed({add(a2_67260, Value(0.16)), Value((0.2 + h4_67266))}), listed({add(a2_67260, Value(0.22)), Value((0.15 + h4_67266))}), listed({add(a2_67260, Value(0.28)), Value((0.3 + h4_67266))})}), ({ const Value t145842 = K_67258; ({ const Value t145843[] = {({ const Value t145844 = K_67258; ({ const Value t145845[] = {({ const Value t145846 = get(K_67258, NM(186), SITE(98842)); ({ const Value t145847[] = {({ Value t145848 = listed({listed({Value(118.0), Value(84.0), Value(54.0)}), listed({Value(44.0), Value(38.0), Value(36.0)}), listed({Value(160.0), Value(138.0), Value(106.0)})}); element(t145848, Jmod(num(seed2_67261), 3.0)); })}; invoke(t145846, NM(282), SITE(98843), t145847, uint32_t(1)); }); }), get(get(K_67258, NM(186), SITE(98844)), NM(78), SITE(98845)), Value(0.15)}; invoke(t145844, NM(249), SITE(98846), t145845, uint32_t(3)); }); })}; invoke(t145842, NM(248), SITE(98847), t145843, uint32_t(1)); }); }), Value(false)}; invoke(t145840, NM(260), SITE(98848), t145841, uint32_t(3)); }); });
(void)({ const Value t145849 = P15_67259; ({ const Value t145850[] = {add(a2_67260, Value(0.56)), Value((0.22 + h4_67266)), Value(0.022), ({ const Value t145851 = K_67258; ({ const Value t145852[] = {G.BLACK8_2076, Value(0.8)}; invoke(t145851, NM(248), SITE(98849), t145852, uint32_t(2)); }); })}; invoke(t145849, NM(246), SITE(98850), t145850, uint32_t(4)); }); });
(void)({ const Value t145853 = P15_67259; ({ const Value t145854[] = {listed({listed({listed({add(a2_67260, Value(0.37)), Value((0.27 + h4_67266))}), listed({add(a2_67260, Value(0.41)), Value((0.265 + h4_67266))})})}), ({ const Value t145855 = K_67258; ({ const Value t145856[] = {G.BLACK8_2076, Value(0.6)}; invoke(t145855, NM(248), SITE(98851), t145856, uint32_t(2)); }); }), Value(0.9)}; invoke(t145853, NM(261), SITE(98852), t145854, uint32_t(3)); }); });
}
return undefined;
}
// function 66075
Value w10784(const Call& c) { (void)c;     const Value t146446 = listOf(c[0]); Value a2_67473 = element(t146446, 0.0); Value b_67474 = element(t146446, 1.0); 
return listed({add(a2_67473, Value((num(b_67474) * 0.2))), b_67474});
}
// function 66346
Value w10802(const Call& c) { (void)c;     Value a2_67557 = c[0]; 
return listed({listed({a2_67557, Value(0.0)}), listed({a2_67557, Value(2.7)})});
}
// species 67326
Value w10890(const Call& c) { (void)c;     Value r_67897 = c[0]; 
return (less(r_67897, Value(0.7), 0) ? listed({TX(1860), Value(0.3), Value(0.8)}) : listed({TX(1879), Value(0.3), Value(0.7)}));
}
// hotspring 69697
Value w11076(const Call& c) { Globals& G = *now_; (void)c;     Value K_68935 = c[0]; Value i_68936 = c[1]; Value T5_68937 = c[2]; 
Value P15_68938 = ({ const Value t149904[] = {K_68935, T5_68937}; call(G.kit3_2233, undefined, t149904, uint32_t(2)); });
(void)({ const Value t149905 = P15_68938; ({ const Value t149906[] = {listed({listed({Value((-12.0)), Value((-0.4))}), listed({Value((-6.0)), Value(0.4)}), listed({Value(8.0), Value(0.4)}), listed({Value(14.0), Value((-0.4))})}), ({ const Value t149907 = K_68935; ({ const Value t149908[] = {({ const Value t149909 = K_68935; ({ const Value t149910[] = {get(get(K_68935, NM(186), SITE(101271)), NM(289), SITE(101272)), ({ const Value t149911 = get(K_68935, NM(186), SITE(101273)); ({ const Value t149912[] = {listed({Value(86.0), Value(130.0), Value(120.0)})}; invoke(t149911, NM(282), SITE(101274), t149912, uint32_t(1)); }); }), Value(0.5)}; invoke(t149909, NM(249), SITE(101275), t149910, uint32_t(3)); }); })}; invoke(t149907, NM(248), SITE(101276), t149908, uint32_t(1)); }); }), Value(false)}; invoke(t149905, NM(260), SITE(101277), t149906, uint32_t(3)); }); });
(void)({ const Value t149913 = P15_68938; ({ const Value t149914[] = {Value((-4.4)), Value(0.0), Value(8.8), Value(1.1), listed({Value(170.0), Value(174.0), Value(174.0)})}; invoke(t149913, NM(107), SITE(101278), t149914, uint32_t(5)); }); });
(void)({ const Value t149915 = P15_68938; ({ const Value t149916[] = {listed({listed({listed({Value((-4.4)), Value(0.4)}), listed({Value(4.4), Value(0.4)})}), listed({listed({Value((-4.4)), Value(0.8)}), listed({Value(4.4), Value(0.8)})})}), listed({Value(140.0), Value(146.0), Value(148.0)}), Value(0.8)}; invoke(t149915, NM(261), SITE(101279), t149916, uint32_t(3)); }); });
(void)({ const Value t149917 = P15_68938; ({ const Value t149918[] = {listed({listed({listed({Value(4.4), Value(1.0)}), listed({Value(9.0), Value(1.6)}), listed({Value(13.0), Value(1.4)})})}), listed({Value(120.0), Value(100.0), Value(80.0)}), Value(1.4)}; invoke(t149917, NM(261), SITE(101280), t149918, uint32_t(3)); }); });
if (less(get(get(K_68935, NM(186), SITE(101281)), NM(367), SITE(101282)), Value((-9.0)), 1)) {
for (Walk t149919(listed({listed({Value((-2.4)), TX(7489)}), listed({Value(0.4), TX(7490)}), listed({Value(2.6), null})})); t149919.next();) { const Value t149920 = listOf(t149919.now()); Value a2_68939 = element(t149920, 0.0); Value h4_68940 = element(t149920, 1.0);
{
(void)({ const Value t149921 = P15_68938; ({ const Value t149922[] = {Value((num(a2_68939) - 0.35)), Value(1.05), Value(0.7), Value(0.35), listed({Value(206.0), Value(160.0), Value(128.0)}), Value(false)}; invoke(t149921, NM(107), SITE(101283), t149922, uint32_t(6)); }); });
(void)({ const Value t149923 = P15_68938; ({ const Value t149924[] = {a2_68939, Value(1.62), Value(0.22), listed({Value(196.0), Value(152.0), Value(122.0)})}; invoke(t149923, NM(246), SITE(101284), t149924, uint32_t(4)); }); });
if (truthy(h4_68940)) {
(void)({ const Value t149925 = P15_68938; ({ const Value t149926[] = {listed({listed({Value((num(a2_68939) - 0.42)), Value(1.78)}), listed({add(a2_68939, Value(0.42)), Value(1.78)}), listed({add(a2_68939, Value(0.2)), Value(2.02)}), listed({Value((num(a2_68939) - 0.2)), Value(2.02)})}), ({ const Value t149927 = K_68935; ({ const Value t149928[] = {h4_68940}; invoke(t149927, NM(1499), SITE(101285), t149928, uint32_t(1)); }); })}; invoke(t149925, NM(260), SITE(101286), t149926, uint32_t(2)); }); });
}
}
}
}
{ double e_68941 = 0.0;
for (; (e_68941 < 7.0); (e_68941 = (e_68941 + 1.0))) {
{
Value u_68942 = ({ Value t149930 = get(K_68935, NM(148), SITE(101287)); f60(t149930, 0.09, e_68941, Value(7.0), undefined); });
(void)({ Value t149941 = get(K_68935, NM(154), SITE(101288)); Value t149942 = ({ const Value t149931 = P15_68938; ({ const Value t149932[] = {Value(({ double t149933 = ((-3.0) + e_68941); (t149933 + (num(u_68942) * 2.0)); }))}; invoke(t149931, NM(108), SITE(101289), t149932, uint32_t(1)); }); }); Value t149943 = ({ const Value t149934 = P15_68938; ({ const Value t149935[] = {Value((1.4 + (num(u_68942) * 3.6)))}; invoke(t149934, NM(256), SITE(101290), t149935, uint32_t(1)); }); }); double t149944 = ({ double t149936 = (0.5 + (1.0 * num(u_68942))); (t149936 * num(get(P15_68938, NM(250), SITE(101291)))); }); Value t149945 = ({ const Value t149937 = K_68935; ({ const Value t149938[] = {get(get(K_68935, NM(186), SITE(101292)), NM(289), SITE(101293)), G.WHITE2_421, Value(0.3)}; invoke(t149937, NM(249), SITE(101294), t149938, uint32_t(3)); }); }); double t149946 = ({ double t149940 = (0.26 * (1.0 - num(u_68942))); (t149940 * (1.0 - (0.5 * num(({ const Value t149939[] = {get(get(K_68935, NM(145), SITE(101295)), NM(129), SITE(101296)), Value(10.0), Value(28.0)}; call(G.ease_227, undefined, t149939, uint32_t(3)); }))))); }); f68(t149941, t149942, t149943, t149944, t149945, Value(t149946), Value(e_68941)); });
}
} }
(void)({ const Value t149947[] = {K_68935, i_68936, Value((num(get(i_68936, NM(133), SITE(101297))) - 1.0)), listed({listed({Value((-16.0)), TX(1338), ({ Value t149948 = G.PAINT_2243; element(t149948, Jmod(num(get(i_68936, NM(131), SITE(101298))), 7.0)); })})})}; call(G.cars2_2240, undefined, t149947, uint32_t(4)); });
return undefined;
}
// umbrella3 69801
Value w11093(const Call& c) { (void)c;     Value P15_69028 = c[0]; Value a2_69029 = c[1]; Value h4_69030 = c[2]; Value w_69031 = c[3]; Value q2_69032 = c[4]; 
(void)({ const Value t150086 = P15_69028; ({ const Value t150087[] = {listed({listed({listed({a2_69029, Value(0.0)}), listed({a2_69029, h4_69030})})}), get(P15_69028, NM(254), SITE(101422)), Value(1.0)}; invoke(t150086, NM(261), SITE(101423), t150087, uint32_t(3)); }); });
(void)({ const Value t150088 = P15_69028; ({ const Value t150089[] = {listed({listed({Value((num(a2_69029) - num(w_69031))), Value((num(h4_69030) - 0.5))}), listed({Value((num(a2_69029) - (num(w_69031) * 0.5))), Value((num(h4_69030) - 0.05))}), listed({a2_69029, add(h4_69030, Value(0.15))}), listed({add(a2_69029, Value((num(w_69031) * 0.5))), Value((num(h4_69030) - 0.05))}), listed({add(a2_69029, w_69031), Value((num(h4_69030) - 0.5))})}), q2_69032}; invoke(t150088, NM(260), SITE(101424), t150089, uint32_t(2)); }); });
return undefined;
}
// kayaks 70492
Value w11172(const Call& c) { Globals& G = *now_; (void)c;     Value K_69461 = c[0]; Value q2_69462 = c[1]; Value T5_69463 = c[2]; 
if (!truthy(({ const Value t151144[] = {K_69461, q2_69462}; call(G.byWater_2254, undefined, t151144, uint32_t(2)); }))) {
return undefined;
}
Value P15_69464 = f128(K_69461, T5_69463, undefined);
{ double e_69465 = 0.0;
for (; (e_69465 < 4.0); (e_69465 = (e_69465 + 1.0))) {
(void)({ const Value t151146 = P15_69464; ({ const Value t151147[] = {listed({listed({Value(((-4.0) + (e_69465 * 0.2))), Value((0.1 + (e_69465 * 0.3)))}), listed({Value(((-3.4) + (e_69465 * 0.2))), Value((0.36 + (e_69465 * 0.3)))}), listed({Value((1.0 + (e_69465 * 0.2))), Value((0.36 + (e_69465 * 0.3)))}), listed({Value((1.8 + (e_69465 * 0.2))), Value((0.12 + (e_69465 * 0.3)))}), listed({Value(((-1.0) + (e_69465 * 0.2))), Value((0.02 + (e_69465 * 0.3)))})}), ({ Value t151148 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(80.0), Value(150.0), Value(180.0)}), listed({Value(220.0), Value(200.0), Value(80.0)}), listed({Value(190.0), Value(70.0), Value(80.0)})}); element(t151148, e_69465); })}; invoke(t151146, NM(260), SITE(102094), t151147, uint32_t(2)); }); });
} }
(void)({ const Value t151149[] = {P15_69464, TX(7918), Value(4.0), Value(1.3), Value(0.45), listed({Value(60.0), Value(100.0), Value(120.0)}), Value(0.0)}; call(G.board4_2265, undefined, t151149, uint32_t(7)); });
if (truthy(({ const Value t151150[] = {K_69461}; call(G.out5_2256, undefined, t151150, uint32_t(1)); }))) {
{
(void)({ const Value t151151[] = {K_69461, q2_69462, Value(2.6), made(SHAPE(1335), {Value(1.0), TX(666)})}; call(G.one4_2259, undefined, t151151, uint32_t(4)); });
(void)({ const Value t151152[] = {K_69461, q2_69462, Value(6.4), made(SHAPE(209), {Value((-1.0))}), Value(1.0)}; call(G.one4_2259, undefined, t151152, uint32_t(5)); });
}
}
return undefined;
}
// function 70774
Value w11206(const Call& c) { (void)c;   const Value K_69632 = c.fn->held_()[0]; const Value q2_69633 = c.fn->held_()[1];  Value X12_69641 = c[0]; 
return ({ const Value t151563 = get(K_69632, NM(78), SITE(102340)); ({ const Value t151564[] = {X12_69641, get(q2_69633, NM(133), SITE(102341))}; invoke(t151563, NM(53), SITE(102342), t151564, uint32_t(2)); }); });
}
// tractorold 70862
Value w11217(const Call& c) { (void)c;     Value K_69704 = c[0]; Value q2_69705 = c[1]; Value T5_69706 = c[2]; 
Value P15_69707 = f128(K_69704, T5_69706, made(SHAPE(209), {Value((less(({ const Value t151706 = T5_69706; ({ const Value t151707[] = {Value(1.0)}; invoke(t151706, NM(152), SITE(102425), t151707, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value c2_69708 = ({ Value t151708 = listed({listed({Value(176.0), Value(66.0), Value(48.0)}), listed({Value(84.0), Value(118.0), Value(74.0)}), listed({Value(186.0), Value(148.0), Value(70.0)})}); element(t151708, Jmod(std::fabs(num(get(q2_69705, NM(135), SITE(102426)))), 3.0)); });
(void)({ const Value t151709 = T5_69706; ({ const Value t151710[] = {get(T5_69706, NM(7), SITE(102427)), get(T5_69706, NM(8), SITE(102428)), Value(1.8)}; invoke(t151709, NM(330), SITE(102429), t151710, uint32_t(3)); }); });
(void)({ const Value t151711 = P15_69707; ({ const Value t151712[] = {Value((-0.2)), Value(0.8), Value(1.9), Value(0.7), c2_69708}; invoke(t151711, NM(107), SITE(102430), t151712, uint32_t(5)); }); });
(void)({ const Value t151713 = P15_69707; ({ const Value t151714[] = {listed({listed({listed({Value(1.1), Value(1.5)}), listed({Value(1.1), Value(2.1)})}), listed({listed({Value((-0.9)), Value(1.3)}), listed({Value((-0.5)), Value(1.75)})})}), get(P15_69707, NM(254), SITE(102431)), Value(1.6)}; invoke(t151713, NM(261), SITE(102432), t151714, uint32_t(3)); }); });
(void)({ const Value t151715 = P15_69707; ({ const Value t151716[] = {listed({listed({listed({Value((-1.15)), Value(0.9)}), listed({Value((-1.15)), Value(1.3)})}), listed({listed({Value((-1.4)), Value(1.34)}), listed({Value((-0.9)), Value(1.3)}), listed({Value((-0.9)), Value(1.3)})}), listed({listed({Value((-1.42)), Value(1.34)}), listed({Value((-1.46)), Value(1.68)})})}), get(P15_69707, NM(254), SITE(102433)), Value(2.2)}; invoke(t151715, NM(261), SITE(102434), t151716, uint32_t(3)); }); });
(void)({ const Value t151717 = P15_69707; ({ const Value t151718[] = {Value((-1.4)), Value(1.05), Value(0.6), Value(0.16), c2_69708}; invoke(t151717, NM(107), SITE(102435), t151718, uint32_t(5)); }); });
(void)({ const Value t151719 = P15_69707; ({ const Value t151720[] = {Value((-0.9)), Value(0.72), Value(0.72), listed({Value(54.0), Value(50.0), Value(48.0)})}; invoke(t151719, NM(246), SITE(102436), t151720, uint32_t(4)); }); });
(void)({ const Value t151721 = P15_69707; ({ const Value t151722[] = {Value((-0.9)), Value(0.72), Value(0.34), c2_69708}; invoke(t151721, NM(246), SITE(102437), t151722, uint32_t(4)); }); });
(void)({ const Value t151723 = P15_69707; ({ const Value t151724[] = {Value(1.3), Value(0.42), Value(0.42), listed({Value(54.0), Value(50.0), Value(48.0)})}; invoke(t151723, NM(246), SITE(102438), t151724, uint32_t(4)); }); });
(void)({ const Value t151725 = P15_69707; ({ const Value t151726[] = {Value(1.3), Value(0.42), Value(0.2), c2_69708}; invoke(t151725, NM(246), SITE(102439), t151726, uint32_t(4)); }); });
return undefined;
}
// lightball 71097
Value w11246(const Call& c) { Globals& G = *now_; (void)c;     Value K_69874 = c[0]; Value i_69875 = c[1]; Value T5_69876 = c[2]; 
Value P15_69877 = ({ const Value t152111[] = {K_69874, T5_69876}; call(G.kit4_2275, undefined, t152111, uint32_t(2)); }); Value c2_69878 = get(K_69874, NM(154), SITE(102699)); double R4_69879 = 78.0; double h4_69880 = 34.0; Value d_69881 = get(get(K_69874, NM(186), SITE(102700)), NM(218), SITE(102701)); Value L3_69882 = get(K_69874, NM(186), SITE(102702)); Value x_69883 = ({ const Value t152112 = P15_69877; ({ const Value t152113[] = {Value(0.0)}; invoke(t152112, NM(108), SITE(102703), t152113, uint32_t(1)); }); }); Value y_69884 = ({ const Value t152114 = P15_69877; ({ const Value t152115[] = {Value(h4_69880)}; invoke(t152114, NM(256), SITE(102704), t152115, uint32_t(1)); }); }); double r_69885 = (R4_69879 * num(get(P15_69877, NM(250), SITE(102705)))); double lum2_69886 = (0.5 + (0.5 * num(d_69881))); double u_69887 = ({ double t152116 = (num(get(K_69874, NM(148), SITE(102706))) / 14.0); (t152116 + Jmod(num(get(i_69875, NM(131), SITE(102707))), 5.0)); }); double e0_69888 = std::floor(u_69887); Value f3_69889 = ({ const Value t152117[] = {Value((u_69887 - e0_69888)), Value(0.78), Value(1.0)}; call(G.ease_227, undefined, t152117, uint32_t(3)); });
(void)({ const Value t152118 = P15_69877; ({ const Value t152119[] = {Value((-84.0)), Value((-20.0)), Value(168.0), Value(26.0), listed({Value(96.0), Value(98.0), Value(106.0)})}; invoke(t152118, NM(107), SITE(102708), t152119, uint32_t(5)); }); });
(void)({ const Value t152120 = P15_69877; ({ const Value t152121[] = {Value((-78.0)), Value(1.0), Value(20.0), Value(1.0), Value(7.8), Value(0.0), Value(6.0), Value(3.4), get(i_69875, NM(131), SITE(102709)), made(SHAPE(450), {Value(1.0), Value(0.9)})}; invoke(t152120, NM(269), SITE(102710), t152121, uint32_t(10)); }); });
if (less(d_69881, Value(0.02), 1)) {
(void)({ const Value t152122[] = {K_69874, x_69883, Value((num(y_69884) - (r_69885 * 0.1))), Value((r_69885 * 1.9)), ({ const Value t152123[] = {K_69874, Value(Jmod(num(get(i_69875, NM(131), SITE(102711))), 7.0)), Value(14.0)}; call(G.hue2_2167, undefined, t152123, uint32_t(3)); }), Value((0.3 * num(d_69881)))}; call(G.glow2_2082, undefined, t152122, uint32_t(6)); });
}
(void)({ const Value t152124 = c2_69878; invoke(t152124, NM(31), SITE(102712), nullptr, uint32_t(0)); });
(void)({ const Value t152125 = c2_69878; invoke(t152125, NM(174), SITE(102713), nullptr, uint32_t(0)); });
(void)({ const Value t152126 = c2_69878; ({ const Value t152127[] = {Value(((num(x_69883) - r_69885) - 2.0)), Value(((num(y_69884) - r_69885) - 2.0)), Value(((2.0 * r_69885) + 4.0)), Value(((r_69885 + 2.0) + (32.0 * num(get(P15_69877, NM(250), SITE(102714))))))}; invoke(t152126, NM(229), SITE(102715), t152127, uint32_t(4)); }); });
(void)({ const Value t152128 = c2_69878; invoke(t152128, NM(305), SITE(102716), nullptr, uint32_t(0)); });
(void)({ const Value t152129 = c2_69878; invoke(t152129, NM(174), SITE(102717), nullptr, uint32_t(0)); });
(void)({ const Value t152130 = c2_69878; ({ const Value t152131[] = {x_69883, y_69884, Value(r_69885), Value(0.0), Value(G.TAU7_420)}; invoke(t152130, NM(190), SITE(102718), t152131, uint32_t(5)); }); });
(void)({ const Value t152140 = ({ const Value t152132 = K_69874; ({ const Value t152133[] = {({ const Value t152134 = K_69874; ({ const Value t152135[] = {({ const Value t152136 = K_69874; ({ const Value t152137[] = {get(i_69875, NM(133), SITE(102719)), ({ const Value t152138 = L3_69882; ({ const Value t152139[] = {listed({Value(44.0), Value(46.0), Value(54.0)})}; invoke(t152138, NM(282), SITE(102720), t152139, uint32_t(1)); }); })}; invoke(t152136, NM(299), SITE(102721), t152137, uint32_t(2)); }); }), get(L3_69882, NM(289), SITE(102722)), Value(0.1)}; invoke(t152134, NM(249), SITE(102723), t152135, uint32_t(3)); }); })}; invoke(t152132, NM(248), SITE(102724), t152133, uint32_t(1)); }); }); set(c2_69878, NM(25), t152140, SITE(102725)); t152140; });
(void)({ const Value t152141 = c2_69878; invoke(t152141, NM(176), SITE(102726), nullptr, uint32_t(0)); });
(void)({ const Value t152142 = c2_69878; invoke(t152142, NM(305), SITE(102727), nullptr, uint32_t(0)); });
(void)({ const Value t152143 = TX(86); set(c2_69878, NM(171), t152143, SITE(102728)); t152143; });
for (Walk t152144((less(f3_69889, Value(0.0), 1) ? listed({listed({Value(e0_69888), Value(1.0)}), listed({Value((e0_69888 + 1.0)), f3_69889})}) : listed({listed({Value(e0_69888), Value(1.0)})}))); t152144.next();) { const Value t152145 = listOf(t152144.now()); Value k_69929 = element(t152145, 0.0); Value al_69930 = element(t152145, 1.0);
{
(void)({ const double t152146 = (num(al_69930) * lum2_69886); set(c2_69878, NM(45), Value(t152146), SITE(102729)); t152146; });
(void)f11247(Jmod((Jmod(num(k_69929), 6.0) + 6.0), 6.0), K_69874, c2_69878, x_69883, r_69885, y_69884, i_69875, L3_69882, d_69881);
}
}
(void)({ const double t152147 = 1.0; set(c2_69878, NM(45), Value(t152147), SITE(102730)); t152147; });
Value g_69891 = ({ const Value t152148 = c2_69878; ({ const Value t152149[] = {Value((num(x_69883) - (r_69885 * 0.3))), Value((num(y_69884) - (r_69885 * 0.35))), Value((r_69885 * 0.2)), x_69883, y_69884, Value(r_69885)}; invoke(t152148, NM(42), SITE(102731), t152149, uint32_t(6)); }); });
(void)({ const Value t152150 = g_69891; ({ const Value t152151[] = {Value(0.0), ({ const Value t152152 = K_69874; ({ const Value t152153[] = {G.WHITE2_421, Value((0.1 * num(get(L3_69882, NM(278), SITE(102732)))))}; invoke(t152152, NM(248), SITE(102733), t152153, uint32_t(2)); }); })}; invoke(t152150, NM(43), SITE(102734), t152151, uint32_t(2)); }); });
(void)({ const Value t152154 = g_69891; ({ const Value t152155[] = {Value(0.7), ({ const Value t152156 = K_69874; ({ const Value t152157[] = {G.BLACK2_423, Value(0.0)}; invoke(t152156, NM(248), SITE(102735), t152157, uint32_t(2)); }); })}; invoke(t152154, NM(43), SITE(102736), t152155, uint32_t(2)); }); });
(void)({ const Value t152158 = g_69891; ({ const Value t152159[] = {Value(1.0), ({ const Value t152160 = K_69874; ({ const Value t152161[] = {G.BLACK2_423, Value(0.42)}; invoke(t152160, NM(248), SITE(102737), t152161, uint32_t(2)); }); })}; invoke(t152158, NM(43), SITE(102738), t152159, uint32_t(2)); }); });
(void)({ const Value t152162 = g_69891; set(c2_69878, NM(25), t152162, SITE(102739)); t152162; });
(void)({ const Value t152163 = c2_69878; ({ const Value t152164[] = {Value((num(x_69883) - r_69885)), Value((num(y_69884) - r_69885)), Value((2.0 * r_69885)), Value((2.0 * r_69885))}; invoke(t152163, NM(44), SITE(102740), t152164, uint32_t(4)); }); });
if ((r_69885 > 60.0)) {
{
(void)({ const Value t152167 = ({ const Value t152165 = K_69874; ({ const Value t152166[] = {G.BLACK2_423, Value(0.16)}; invoke(t152165, NM(248), SITE(102741), t152166, uint32_t(2)); }); }); set(c2_69878, NM(173), t152167, SITE(102742)); t152167; });
(void)({ const double t152168 = 0.7; set(c2_69878, NM(177), Value(t152168), SITE(102743)); t152168; });
(void)({ const Value t152169 = c2_69878; invoke(t152169, NM(174), SITE(102744), nullptr, uint32_t(0)); });
{ double e_69931 = 1.0;
for (; (e_69931 < 6.0); (e_69931 = (e_69931 + 1.0))) {
{
(void)({ const Value t152171 = c2_69878; ({ const Value t152172[] = {add(x_69883, Value((r_69885 * std::cos((e_69931 * 0.52))))), y_69884}; invoke(t152171, NM(181), SITE(102745), t152172, uint32_t(2)); }); });
(void)({ const Value t152173 = c2_69878; ({ const Value t152174[] = {x_69883, y_69884, Value(std::fabs((r_69885 * std::cos((e_69931 * 0.52))))), Value(r_69885), Value(0.0), Value(0.0), Value(G.TAU7_420)}; invoke(t152173, NM(175), SITE(102746), t152174, uint32_t(7)); }); });
}
} }
{ double e_69932 = (-4.0);
for (; (e_69932 < 5.0); (e_69932 = (e_69932 + 1.0))) {
{
double q2_69933 = (std::sqrt((1.0 - Jpow((e_69932 / 5.0), 2.0))) * r_69885);
(void)({ const Value t152176 = c2_69878; ({ const Value t152177[] = {Value((num(x_69883) - q2_69933)), Value((num(y_69884) - ((e_69932 / 5.0) * r_69885)))}; invoke(t152176, NM(181), SITE(102747), t152177, uint32_t(2)); }); });
(void)({ const Value t152178 = c2_69878; ({ const Value t152179[] = {add(x_69883, Value(q2_69933)), Value((num(y_69884) - ((e_69932 / 5.0) * r_69885)))}; invoke(t152178, NM(180), SITE(102748), t152179, uint32_t(2)); }); });
}
} }
(void)({ const Value t152180 = c2_69878; invoke(t152180, NM(178), SITE(102749), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t152181 = c2_69878; invoke(t152181, NM(38), SITE(102750), nullptr, uint32_t(0)); });
(void)({ const Value t152182 = c2_69878; invoke(t152182, NM(174), SITE(102751), nullptr, uint32_t(0)); });
(void)({ const Value t152183 = c2_69878; ({ const Value t152184[] = {x_69883, y_69884, Value(r_69885), Value((M_PI * 0.87)), Value((M_PI * 2.13))}; invoke(t152183, NM(190), SITE(102752), t152184, uint32_t(5)); }); });
(void)({ const Value t152189 = ({ const Value t152185 = K_69874; ({ const Value t152186[] = {({ const Value t152187 = K_69874; ({ const Value t152188[] = {get(L3_69882, NM(78), SITE(102753)), get(L3_69882, NM(289), SITE(102754)), Value(0.4)}; invoke(t152187, NM(249), SITE(102755), t152188, uint32_t(3)); }); }), Value(0.7)}; invoke(t152185, NM(248), SITE(102756), t152186, uint32_t(2)); }); }); set(c2_69878, NM(173), t152189, SITE(102757)); t152189; });
(void)({ const double t152190 = 1.0; set(c2_69878, NM(177), Value(t152190), SITE(102758)); t152190; });
(void)({ const Value t152191 = c2_69878; invoke(t152191, NM(178), SITE(102759), nullptr, uint32_t(0)); });
for (Walk t152192(listed({Value((-92.0)), Value((-70.0)), Value((-48.0)), Value(50.0), Value(74.0), Value(94.0)})); t152192.next();) { Value a2_69934 = t152192.now();
(void)({ const Value t152193[] = {P15_69877, a2_69934, Value(0.0), Value((11.0 + double(i32(num(a2_69934)) & i32(3.0)))), Value(double(i32(num(a2_69934)) & i32(15.0)))}; call(G.palm2_1962, undefined, t152193, uint32_t(5)); });
}
return undefined;
}
// w 71231
Value f11252(double y_69947) { Globals& G = *now_; 
return ((y_69947 < 57.0) ? ({ const Value t152393[] = {Value(31.0), Value(17.0), Value(Jpow((y_69947 / 57.0), 0.8))}; call(G.mix3_225, undefined, t152393, uint32_t(3)); }) : ((y_69947 < ((115.0 / 2.0) + 1.0)) ? Value(16.0) : ({ const Value t152394[] = {Value(9.4), Value(1.6), Value(Jpow(num(({ const Value t152395[] = {Value(y_69947), Value(58.0), Value(150.0)}; call(G.ease_227, undefined, t152395, uint32_t(3)); })), 0.7))}; call(G.mix3_225, undefined, t152394, uint32_t(3)); })));
}
// canalpalace 71280
Value w11258(const Call& c) { Globals& G = *now_; (void)c;     Value K_69963 = c[0]; Value i_69964 = c[1]; Value T5_69965 = c[2]; 
Value P15_69966 = ({ const Value t152418[] = {K_69963, T5_69965}; call(G.kit4_2275, undefined, t152418, uint32_t(2)); }); Value d_69967 = get(get(K_69963, NM(186), SITE(102873)), NM(218), SITE(102874)); Value W9_69968 = listed({Value(232.0), Value(212.0), Value(192.0)}); Value R4_69969 = listed({Value(206.0), Value(142.0), Value(118.0)});
(void)({ const Value t152419 = P15_69966; ({ const Value t152420[] = {Value((-74.0)), Value((-20.0)), Value(72.0), Value((20.0 + 88.0)), listed({Value(226.0), Value(206.0), Value(178.0)})}; invoke(t152419, NM(107), SITE(102875), t152420, uint32_t(5)); }); });
(void)({ const Value t152421 = P15_69966; ({ const Value t152422[] = {Value((-71.0)), Value(24.0), Value(13.0), Value(9.0), Value(5.2), Value(6.8), Value(2.4), Value(3.4), get(i_69964, NM(131), SITE(102876))}; invoke(t152421, NM(269), SITE(102877), t152422, uint32_t(9)); }); });
(void)({ const Value t152423 = P15_69966; ({ const Value t152424[] = {Value((-75.0)), Value(86.0), Value(74.0), Value(3.0), listed({Value(206.0), Value(186.0), Value(158.0)})}; invoke(t152423, NM(107), SITE(102878), t152424, uint32_t(5)); }); });
(void)({ const Value t152425[] = {K_69963, P15_69966, listed({listed({Value((-74.0)), Value(0.0)}), listed({Value((-74.0)), Value(88.0)}), listed({Value((-2.0)), Value(88.0)}), listed({Value((-2.0)), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(146.0)}), Value(0.34)}; call(G.wash3_2280, undefined, t152425, uint32_t(5)); });
(void)({ const Value t152426 = P15_69966; ({ const Value t152427[] = {Value(36.0), Value((-2.0)), Value(13.0), Value(76.0), R4_69969}; invoke(t152426, NM(107), SITE(102879), t152427, uint32_t(5)); }); });
(void)({ const Value t152428 = P15_69966; ({ const Value t152429[] = {({ const Value t152430 = listed({Value(39.0), Value(42.5), Value(46.0)}); ({ const Value t152431[] = {Value(function(w11259, "", 1, {}, 2))}; invoke(t152430, NM(16), SITE(102880), t152431, uint32_t(1)); }); }), listed({Value(176.0), Value(114.0), Value(94.0)}), Value(0.9)}; invoke(t152428, NM(261), SITE(102881), t152429, uint32_t(3)); }); });
(void)({ const Value t152432 = P15_69966; ({ const Value t152433[] = {Value(35.4), Value(73.0), Value(14.2), Value(11.0), W9_69968}; invoke(t152432, NM(107), SITE(102882), t152433, uint32_t(5)); }); });
{ double e_69974 = 0.0;
for (; (e_69974 < 4.0); (e_69974 = (e_69974 + 1.0))) {
(void)({ const Value t152435 = P15_69966; ({ const Value t152436[] = {listed({listed({Value((37.0 + (e_69974 * 3.0))), Value(74.0)}), listed({Value((37.0 + (e_69974 * 3.0))), Value(80.0)}), listed({Value((38.0 + (e_69974 * 3.0))), Value(81.6)}), listed({Value((39.0 + (e_69974 * 3.0))), Value(80.0)}), listed({Value((39.0 + (e_69974 * 3.0))), Value(74.0)})}), listed({Value(70.0), Value(62.0), Value(60.0)}), Value(false)}; invoke(t152435, NM(260), SITE(102883), t152436, uint32_t(3)); }); });
} }
(void)({ const Value t152437 = P15_69966; ({ const Value t152438[] = {Value(35.0), Value(84.0), Value(15.0), Value(1.4), W9_69968}; invoke(t152437, NM(107), SITE(102884), t152438, uint32_t(5)); }); });
(void)({ const Value t152439 = P15_69966; ({ const Value t152440[] = {listed({listed({Value(36.0), Value(85.0)}), listed({Value(42.5), Value(96.0)}), listed({Value(49.0), Value(85.0)})}), ({ const Value t152441 = P15_69966; ({ const Value t152442[] = {listed({Value(110.0), Value(142.0), Value(122.0)})}; invoke(t152441, NM(264), SITE(102885), t152442, uint32_t(1)); }); })}; invoke(t152439, NM(260), SITE(102886), t152440, uint32_t(2)); }); });
(void)({ const Value t152443[] = {K_69963, P15_69966, listed({listed({Value(36.0), Value(0.0)}), listed({Value(36.0), Value(84.0)}), listed({Value(42.5), Value(96.0)}), listed({Value(49.0), Value(84.0)}), listed({Value(49.0), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(146.0)}), Value(0.6)}; call(G.wash3_2280, undefined, t152443, uint32_t(5)); });
(void)({ const Value t152444 = P15_69966; ({ const Value t152445[] = {Value((-34.0)), Value((-2.0)), Value(62.0), Value(21.0), W9_69968}; invoke(t152444, NM(107), SITE(102887), t152445, uint32_t(5)); }); });
(void)({ const Value t152446 = P15_69966; ({ const Value t152447[] = {Value((-34.0)), Value(9.6), Value(62.0), Value(9.4), listed({Value(226.0), Value(176.0), Value(158.0)})}; invoke(t152446, NM(107), SITE(102888), t152447, uint32_t(5)); }); });
{ double e_69975 = 0.0;
for (; (e_69975 < 13.0); (e_69975 = (e_69975 + 1.0))) {
{
double a2_69976 = ((-32.6) + (e_69975 * 4.7));
(void)({ const Value t152449 = P15_69966; ({ const Value t152450[] = {listed({listed({Value(a2_69976), Value(1.0)}), listed({Value(a2_69976), Value(5.4)}), listed({Value((a2_69976 + 1.7)), Value(7.6)}), listed({Value((a2_69976 + 3.4)), Value(5.4)}), listed({Value((a2_69976 + 3.4)), Value(1.0)})}), ({ const Value t152451 = K_69963; ({ const Value t152452[] = {({ const Value t152453 = K_69963; ({ const Value t152454[] = {({ const Value t152455 = get(K_69963, NM(186), SITE(102889)); ({ const Value t152456[] = {listed({Value(74.0), Value(70.0), Value(76.0)})}; invoke(t152455, NM(282), SITE(102890), t152456, uint32_t(1)); }); }), G.WARM4_422, Value((0.74 * num(({ const Value t152457 = get(K_69963, NM(186), SITE(102891)); ({ const Value t152458[] = {Value(0.4), Value(0.6), Value((-3.0)), Value(1.0)}; invoke(t152457, NM(126), SITE(102892), t152458, uint32_t(4)); }); }))))}; invoke(t152453, NM(249), SITE(102893), t152454, uint32_t(3)); }); })}; invoke(t152451, NM(248), SITE(102894), t152452, uint32_t(1)); }); }), Value(false)}; invoke(t152449, NM(260), SITE(102895), t152450, uint32_t(3)); }); });
if (truthy(Jmod(e_69975, 2.0))) {
(void)({ const Value t152459 = P15_69966; ({ const Value t152460[] = {listed({listed({Value((a2_69976 + 0.4)), Value(11.0)}), listed({Value((a2_69976 + 0.4)), Value(14.4)}), listed({Value((a2_69976 + 1.7)), Value(16.4)}), listed({Value((a2_69976 + 3.0)), Value(14.4)}), listed({Value((a2_69976 + 3.0)), Value(11.0)})}), ({ const Value t152461 = K_69963; ({ const Value t152462[] = {({ const Value t152463 = K_69963; ({ const Value t152464[] = {({ const Value t152465 = get(K_69963, NM(186), SITE(102896)); ({ const Value t152466[] = {listed({Value(84.0), Value(80.0), Value(86.0)})}; invoke(t152465, NM(282), SITE(102897), t152466, uint32_t(1)); }); }), G.WARM4_422, Value((0.6 * num(({ const Value t152467 = get(K_69963, NM(186), SITE(102898)); ({ const Value t152468[] = {Value(0.5), Value(0.6), Value((-3.0)), Value(1.0)}; invoke(t152467, NM(126), SITE(102899), t152468, uint32_t(4)); }); }))))}; invoke(t152463, NM(249), SITE(102900), t152464, uint32_t(3)); }); })}; invoke(t152461, NM(248), SITE(102901), t152462, uint32_t(1)); }); })}; invoke(t152459, NM(260), SITE(102902), t152460, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t152469 = P15_69966; ({ const Value t152470[] = {listed({listed({listed({Value((-34.0)), Value(8.6)}), listed({Value(28.0), Value(8.6)})}), listed({listed({Value((-34.0)), Value(9.6)}), listed({Value(28.0), Value(9.6)})})}), listed({Value(206.0), Value(186.0), Value(166.0)}), Value(1.2)}; invoke(t152469, NM(261), SITE(102903), t152470, uint32_t(3)); }); });
{ double e_69977 = 0.0;
for (; (e_69977 < 21.0); (e_69977 = (e_69977 + 1.0))) {
(void)({ const Value t152472 = P15_69966; ({ const Value t152473[] = {listed({listed({Value(((-34.0) + (e_69977 * 3.0))), Value(19.0)}), listed({Value(((-32.8) + (e_69977 * 3.0))), Value(21.4)}), listed({Value(((-31.6) + (e_69977 * 3.0))), Value(19.0)})}), W9_69968, Value(false)}; invoke(t152472, NM(260), SITE(102904), t152473, uint32_t(3)); }); });
} }
(void)({ const Value t152474[] = {K_69963, P15_69966, listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-34.0)), Value(19.0)}), listed({Value(28.0), Value(19.0)}), listed({Value(28.0), Value(0.0)})}), listed({Value(255.0), Value(214.0), Value(160.0)}), Value(0.4)}; call(G.wash3_2280, undefined, t152474, uint32_t(5)); });
(void)({ const Value t152475[] = {K_69963, P15_69966, Value((-48.0)), Value(84.0), Value(0.3)}; call(G.pool2_2285, undefined, t152475, uint32_t(5)); });
(void)({ const Value t152476 = P15_69966; ({ const Value t152477[] = {listed({listed({Value(2.0), Value(0.4)}), listed({Value(6.0), Value(4.6)}), listed({Value(13.0), Value(7.4)}), listed({Value(20.0), Value(4.6)}), listed({Value(24.0), Value(0.4)}), listed({Value(20.0), Value(0.4)}), listed({Value(16.6), Value(3.2)}), listed({Value(13.0), Value(4.4)}), listed({Value(9.4), Value(3.2)}), listed({Value(6.0), Value(0.4)})}), W9_69968}; invoke(t152476, NM(260), SITE(102905), t152477, uint32_t(2)); }); });
(void)({ const Value t152478 = P15_69966; ({ const Value t152479[] = {Value(8.0), Value(7.0), Value(10.0), Value(3.4), W9_69968}; invoke(t152478, NM(107), SITE(102906), t152479, uint32_t(5)); }); });
{ double e_69978 = 0.0;
for (; (e_69978 < 3.0); (e_69978 = (e_69978 + 1.0))) {
(void)({ const Value t152481 = P15_69966; ({ const Value t152482[] = {listed({listed({Value((8.8 + (e_69978 * 3.0))), Value(7.2)}), listed({Value((8.8 + (e_69978 * 3.0))), Value(8.8)}), listed({Value((10.0 + (e_69978 * 3.0))), Value(9.7)}), listed({Value((11.2 + (e_69978 * 3.0))), Value(8.8)}), listed({Value((11.2 + (e_69978 * 3.0))), Value(7.2)})}), listed({Value(92.0), Value(80.0), Value(76.0)}), Value(false)}; invoke(t152481, NM(260), SITE(102907), t152482, uint32_t(3)); }); });
} }
(void)({ const Value t152483 = P15_69966; ({ const Value t152484[] = {listed({listed({Value(7.6), Value(10.2)}), listed({Value(13.0), Value(12.0)}), listed({Value(18.4), Value(10.2)})}), ({ const Value t152485 = P15_69966; ({ const Value t152486[] = {listed({Value(176.0), Value(112.0), Value(90.0)})}; invoke(t152485, NM(264), SITE(102908), t152486, uint32_t(1)); }); })}; invoke(t152483, NM(260), SITE(102909), t152484, uint32_t(2)); }); });
{ double e_69979 = 0.0;
for (; (e_69979 < 8.0); (e_69979 = (e_69979 + 1.0))) {
(void)({ const Value t152488 = P15_69966; ({ const Value t152489[] = {listed({listed({listed({Value(((-46.0) + (e_69979 * 11.4))), Value(0.0)}), listed({Value(((-46.0) + (e_69979 * 11.4))), Value(3.4)})})}), (truthy(double(i32(e_69979) & i32(1.0))) ? listed({Value(176.0), Value(60.0), Value(54.0)}) : listed({Value(70.0), Value(96.0), Value(150.0)})), Value(1.6)}; invoke(t152488, NM(261), SITE(102910), t152489, uint32_t(3)); }); });
} }
Value g_69970 = ({ const Value t152490[] = {K_69963, Value(30.0), Value(0.8), Value((num(({ const Value t152491 = T5_69965; ({ const Value t152492[] = {Value(4.0)}; invoke(t152491, NM(152), SITE(102911), t152492, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_429, undefined, t152490, uint32_t(4)); }); double x_69971 = ((-8.0) + (num(get(g_69970, NM(7), SITE(102912))) * 0.8)); Value s2_69972 = ({ const Value t152493 = get(g_69970, NM(139), SITE(102913)); truthy(t152493) ? t152493 : Value(1.0); });
(void)({ const Value t152494 = P15_69966; ({ const Value t152495[] = {listed({listed({Value((x_69971 - (5.6 * num(s2_69972)))), Value(2.0)}), listed({Value((x_69971 - (5.0 * num(s2_69972)))), Value(0.9)}), listed({Value((x_69971 + (4.6 * num(s2_69972)))), Value(0.9)}), listed({Value((x_69971 + (5.8 * num(s2_69972)))), Value(2.6)}), listed({Value((x_69971 + (5.2 * num(s2_69972)))), Value(1.5)}), listed({Value((x_69971 - (4.6 * num(s2_69972)))), Value(1.5)})}), listed({Value(34.0), Value(32.0), Value(36.0)})}; invoke(t152494, NM(260), SITE(102914), t152495, uint32_t(2)); }); });
if (truthy(({ const bool t152497 = less(get(P15_69966, NM(250), SITE(102915)), Value(1.6), 1); !t152497 ? Value(t152497) : ({ const Value t152496[] = {K_69963}; call(G.day8_2276, undefined, t152496, uint32_t(1)); }); }))) {
{
(void)({ const Value t152498 = K_69963; ({ const Value t152499[] = {({ Value t152501 = get(i_69964, NM(77), SITE(102916)); add(t152501, Value(({ double t152500 = (x_69971 - (4.2 * num(s2_69972))); (t152500 * num(get(P15_69966, NM(139), SITE(102917)))); }))); }), Value((num(get(i_69964, NM(133), SITE(102918))) - 1.0)), made(SHAPE(1716), {s2_69972, TX(7909), TX(7964), Value(2.0), TX(6692)})}; invoke(t152498, NM(151), SITE(102919), t152499, uint32_t(3)); }); });
}
}
(void)({ const Value t152502[] = {K_69963, i_69964, Value((num(get(i_69964, NM(133), SITE(102920))) - 2.0)), listed({listed({Value((-30.0)), made(SHAPE(213), {Value(1.0), TX(665)})}), listed({Value((-28.0)), made(SHAPE(209), {Value((-1.0))})}), listed({Value(30.0), made(SHAPE(209), {Value((-1.0))})}), listed({Value(31.4), made(SHAPE(1335), {Value(1.0), TX(1015)})})})}; call(G.people4_2278, undefined, t152502, uint32_t(4)); });
for (Walk t152503(listed({Value((-52.0)), Value(40.0), Value(52.0)})); t152503.next();) { Value a2_69980 = t152503.now();
(void)({ const Value t152504[] = {P15_69966, a2_69980, Value(0.0), Value(11.0), Value(double(i32(num(a2_69980)) & i32(15.0)))}; call(G.palm2_1962, undefined, t152504, uint32_t(5)); });
}
return undefined;
}
// day9 71885
Value w11294(const Call& c) { (void)c;     Value e_70214 = c[0]; 
return Value(less(get(e_70214, NM(218), SITE(103323)), Value(0.6), 0));
}
// add2 72701
Value w11383(const Call& c) { Globals& G = *now_; (void)c;     Value name_70544 = c[0]; Value q2_70545 = c[1]; 
for (Walk t153538(listed({TX(613), TX(6715), TX(1410), TX(2421), TX(2254), TX(6716), TX(6717)})); t153538.next();) { Value k_70546 = t153538.now();
if (equal(Value(kindOf(element(q2_70545, k_70546))), TX(104))) {
(void)({ const Value t153540 = ({ const Value t153539[] = {element(q2_70545, k_70546)}; call(G.P25_2349, undefined, t153539, uint32_t(1)); }); put(q2_70545, k_70546, t153540); t153540; });
}
}
(void)({ const Value t153542 = G.CARS_856; const Value t153543 = name_70544; Value t153541 = element(t153542, t153543); if (!truthy(t153541)) { t153541 = q2_70545; put(t153542, t153543, t153541); } t153541; });
return undefined;
}
// giraffes 72871
Value w11408(const Call& c) { Globals& G = *now_; (void)c;     Value K_70667 = c[0]; Value q2_70668 = c[1]; Value T5_70669 = c[2]; 
Value n3_70670 = ({ const Value t153702[] = {T5_70669, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_2353, undefined, t153702, uint32_t(4)); });
if (less(({ const Value t153703 = T5_70669; ({ const Value t153704[] = {Value(3.0)}; invoke(t153703, NM(152), SITE(103521), t153704, uint32_t(1)); }); }), Value(0.35), 0)) {
(void)f2714(K_70667, q2_70668, T5_70669, TX(1398), n3_70670, 6.5, 1.3, 120.0, made(SHAPE(1762), {Value(function(w11409, "each", 1, {}, 2))}));
} else {
(void)({ double t153705 = (7.0 * num(n3_70670)); f2712(K_70667, q2_70668, T5_70669, TX(1398), n3_70670, t153705, made(SHAPE(1767), {Value(2.0), Value(true), Value(0.2)})); });
}
return undefined;
}
// lions 72949
Value w11429(const Call& c) { Globals& G = *now_; (void)c;     Value K_70745 = c[0]; Value q2_70746 = c[1]; Value T5_70747 = c[2]; 
(void)({ double t153832 = (num(get(q2_70746, NM(77), SITE(103595))) - 1.5); Value t153833 = add(get(q2_70746, NM(133), SITE(103596)), Value(1.5)); Value t153834 = get(q2_70746, NM(135), SITE(103597)); f2711(K_70745, TX(2079), Value(t153832), t153833, Value(5.4), t153834, Value(function(w11430, "", 1, {T5_70747}, 2)), undefined, undefined); });
Value n3_70748 = ({ const Value t153835[] = {T5_70747, Value(1.0), Value(2.0), Value(4.0)}; call(G.some_2353, undefined, t153835, uint32_t(4)); });
{ double j_70750 = 0.0;
for (; less(Value(j_70750), n3_70748, 0); (j_70750 = (j_70750 + 1.0))) {
(void)({ const Value t153837 = K_70745; ({ const Value t153838[] = {TX(8027), Value(({ double t153839 = (num(get(q2_70746, NM(77), SITE(103598))) - 3.0); (t153839 + (j_70750 * 2.4)); })), Value(({ Value t153840 = get(q2_70746, NM(133), SITE(103599)); (num(t153840) - (0.6 * double(i32(j_70750) & i32(1.0)))); })), made(SHAPE(1778), {Value((truthy(double(i32(j_70750) & i32(1.0))) ? (-1.0) : 1.0)), Value((j_70750 == 0.0)), Value(({ double t153841 = (num(get(K_70745, NM(148), SITE(103600))) * 0.8); (t153841 + (j_70750 * 2.0)); })), Value(((std::sin(({ double t153842 = (num(get(K_70745, NM(148), SITE(103601))) * 0.3); (t153842 + (j_70750 * 2.0)); })) > 0.6) ? 0.0 : 0.15))})}; invoke(t153837, NM(973), SITE(103602), t153838, uint32_t(4)); }); });
} }
if (less(({ const Value t153843 = T5_70747; ({ const Value t153844[] = {Value(5.0)}; invoke(t153843, NM(152), SITE(103603), t153844, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t153845 = K_70745; ({ const Value t153846[] = {TX(8028), add(get(q2_70746, NM(77), SITE(103604)), Value(4.6)), get(q2_70746, NM(133), SITE(103605)), made(SHAPE(1779), {Value((-1.0)), Value((num(get(K_70745, NM(148), SITE(103606))) * 0.8))})}; invoke(t153845, NM(973), SITE(103607), t153846, uint32_t(4)); }); });
}
return undefined;
}
// pupils 73053
Value w11451(const Call& c) { Globals& G = *now_; (void)c;     Value K_70847 = c[0]; Value q2_70848 = c[1]; Value T5_70849 = c[2]; 
const Value t154046 = listOf(({ const Value t154045[] = {K_70847, q2_70848, T5_70849, Value(40.0), Value(1.1)}; call(G.walkOf_2360, undefined, t154045, uint32_t(5)); })); Value X_70850 = element(t154046, 0.0); Value dir_70851 = element(t154046, 1.0); Value walk6_70852 = element(t154046, 2.0); Value col_70853 = ({ Value t154049 = listed({listed({TX(8036), TX(8037)}), listed({TX(8038), TX(8039)}), listed({TX(597), TX(8040)})}); element(t154049, double(i32((num(({ const Value t154047 = T5_70849; ({ const Value t154048[] = {Value(3.0)}; invoke(t154047, NM(152), SITE(103732), t154048, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value n3_70854 = ({ const Value t154050[] = {T5_70849, Value(2.0), Value(3.0), Value(6.0)}; call(G.some_2353, undefined, t154050, uint32_t(4)); });
{ double j_70855 = 0.0;
for (; less(Value(j_70855), n3_70854, 0); (j_70855 = (j_70855 + 1.0))) {
(void)({ const Value t154052 = K_70847; ({ const Value t154053[] = {Value((num(X_70850) - (num(dir_70851) * ({ double t154055 = (j_70855 * 0.95); (t154055 + (({ double t154054 = j_70855; (t154054 == (num(n3_70854) - 1.0)); }) ? (0.7 + (0.6 * std::sin((num(get(K_70847, NM(148), SITE(103733))) * 0.4)))) : 0.0)); })))), Value((num(({ Value t154056 = get(q2_70848, NM(133), SITE(103734)); add(t154056, Value((0.5 * Jmod(j_70855, 3.0)))); })) - 0.4)), ({ Obj* t154057 = object(8); copyInto(t154057, ({ const Value t154058 = K_70847; ({ const Value t154059[] = {({ Value t154060 = get(q2_70848, NM(135), SITE(103735)); add(t154060, Value(j_70855)); })}; invoke(t154058, NM(368), SITE(103736), t154059, uint32_t(1)); }); })); t154057->put(NM(86), element(col_70853, 0.0)); t154057->put(NM(92), element(col_70853, 1.0)); t154057->put(NM(158), Value((0.66 + (0.18 * num(({ const Value t154061 = T5_70849; ({ const Value t154062[] = {Value((10.0 + j_70855))}; invoke(t154061, NM(152), SITE(103737), t154062, uint32_t(1)); }); })))))); t154057->put(NM(139), dir_70851); t154057->put(NM(136), Value(({ double t154063 = (num(walk6_70852) * 1.35); (t154063 + (j_70855 * 2.0)); }))); t154057->put(NM(57), (truthy(double(i32(j_70855) & i32(1.0))) ? TX(76) : ({ 0.0; undefined; }))); t154057->put(NM(163), TX(8041)); Value{t154057}; })}; invoke(t154052, NM(151), SITE(103738), t154053, uint32_t(3)); }); });
} }
return undefined;
}
// boardgame 73234
Value w11476(const Call& c) { Globals& G = *now_; (void)c;     Value K_70980 = c[0]; Value q2_70981 = c[1]; Value T5_70982 = c[2]; 
Value P15_70983 = ({ const Value t154536[] = {K_70980, q2_70981, T5_70982}; call(G.straight2_2352, undefined, t154536, uint32_t(3)); });
(void)({ const Value t154537 = K_70980; ({ const Value t154538[] = {Value((num(get(q2_70981, NM(77), SITE(104045))) - 0.8)), get(q2_70981, NM(133), SITE(104046)), ({ Obj* t154539 = object(4); copyInto(t154539, ({ const Value t154540 = K_70980; ({ const Value t154541[] = {get(q2_70981, NM(135), SITE(104047))}; invoke(t154540, NM(368), SITE(104048), t154541, uint32_t(1)); }); })); t154539->put(NM(138), TX(921)); t154539->put(NM(567), TX(985)); t154539->put(NM(139), Value(1.0)); Value{t154539}; })}; invoke(t154537, NM(151), SITE(104049), t154538, uint32_t(3)); }); });
(void)({ const Value t154542 = K_70980; ({ const Value t154543[] = {add(get(q2_70981, NM(77), SITE(104050)), Value(0.9)), get(q2_70981, NM(133), SITE(104051)), ({ Obj* t154544 = object(6); copyInto(t154544, ({ const Value t154545 = K_70980; ({ const Value t154546[] = {add(get(q2_70981, NM(135), SITE(104052)), Value(1.0))}; invoke(t154545, NM(368), SITE(104053), t154546, uint32_t(1)); }); })); t154544->put(NM(138), TX(921)); t154544->put(NM(567), TX(985)); t154544->put(NM(139), Value((-1.0))); t154544->put(NM(98), Value(2.0)); t154544->put(NM(99), TX(787)); Value{t154544}; })}; invoke(t154542, NM(151), SITE(104054), t154543, uint32_t(3)); }); });
(void)({ const Value t154547 = P15_70983; ({ const Value t154548[] = {Value((-0.4)), Value(0.5), Value(0.9), Value(0.1), ({ const Value t154549 = T5_70982; ({ const Value t154550[] = {listed({Value(150.0), Value(108.0), Value(76.0)})}; invoke(t154549, NM(176), SITE(104055), t154550, uint32_t(1)); }); })}; invoke(t154547, NM(107), SITE(104056), t154548, uint32_t(5)); }); });
(void)({ const Value t154551 = P15_70983; ({ const Value t154552[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.5)})})}), get(T5_70982, NM(254), SITE(104057)), Value(1.6)}; invoke(t154551, NM(261), SITE(104058), t154552, uint32_t(3)); }); });
{ double e_70984 = 0.0;
for (; (e_70984 < 4.0); (e_70984 = (e_70984 + 1.0))) {
(void)({ const Value t154554 = P15_70983; ({ const Value t154555[] = {Value(((-0.28) + (e_70984 * 0.2))), Value(0.63), Value(0.035), ({ const Value t154556 = T5_70982; ({ const Value t154557[] = {listed({Value(50.0), Value(44.0), Value(40.0)})}; invoke(t154556, NM(176), SITE(104059), t154557, uint32_t(1)); }); })}; invoke(t154554, NM(246), SITE(104060), t154555, uint32_t(4)); }); });
} }
{ double j_70985 = 0.0;
for (; (j_70985 < 2.0); (j_70985 = (j_70985 + 1.0))) {
(void)({ const Value t154559 = K_70980; ({ const Value t154560[] = {Value(({ double t154561 = (num(get(q2_70981, NM(77), SITE(104061))) - 0.4); (t154561 + (j_70985 * 1.0)); })), add(get(q2_70981, NM(133), SITE(104062)), Value(0.8)), ({ Obj* t154562 = object(1); copyInto(t154562, ({ const Value t154563 = K_70980; ({ const Value t154564[] = {({ Value t154565 = add(get(q2_70981, NM(135), SITE(104063)), Value(2.0)); add(t154565, Value(j_70985)); })}; invoke(t154563, NM(368), SITE(104064), t154564, uint32_t(1)); }); })); Value{t154562}; })}; invoke(t154559, NM(151), SITE(104065), t154560, uint32_t(3)); }); });
} }
return undefined;
}
// buyers 74879
Value w11625(const Call& c) { (void)c;     Value S37_71770 = c[0]; Value l_71771 = c[1]; 
return ({ const Value t156980 = S37_71770; ({ const Value t156981[] = {Value(function(w11626, "", 0, {l_71771, S37_71770}, 2))}; invoke(t156980, NM(1064), SITE(105684), t156981, uint32_t(1)); }); });
}
// goats 75015
Value w11649(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71843 = c[0]; 
const Value t157188 = S37_71843; needObject(t157188); Value P15_71844 = get(t157188, NM(663), SITE(105799)); Value mat5_71845 = get(t157188, NM(255), SITE(105800)); Value K_71846 = get(t157188, NM(1016), SITE(105801));
if (less(({ const Value t157189 = S37_71843; ({ const Value t157190[] = {Value(1.0)}; invoke(t157189, NM(152), SITE(105802), t157190, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ double t157191 = (num(get(S37_71843, NM(108), SITE(105803))) - 0.4); Value t157192 = add(get(S37_71843, NM(133), SITE(105804)), Value(1.6)); f2711(K_71846, TX(2079), Value(t157191), t157192, Value(4.6), Value(double(i32(num(get(S37_71843, NM(135), SITE(105805)))) & i32(15.0))), mat5_71845, undefined, undefined); });
} else {
(void)({ const Value t157193[] = {S37_71843, Value(0.0), Value(4.6), Value(2.3), listed({Value(198.0), Value(172.0), Value(118.0)})}; call(G.tarp_6627, undefined, t157193, uint32_t(5)); });
}
(void)({ const Value t157194 = S37_71843; ({ const Value t157195[] = {Value(function(w11650, "", 0, {K_71846, S37_71843, P15_71844, mat5_71845}, 2))}; invoke(t157194, NM(1064), SITE(105806), t157195, uint32_t(1)); }); });
(void)({ const Value t157196[] = {S37_71843, listed({Value((-2.8))})}; call(G.buyers_2408, undefined, t157196, uint32_t(2)); });
return undefined;
}
// drybush 75739
Value w11756(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t158179[] = {Value(4.0), Value(function(w11757, "", 1, {}, 2))}; call(G.set7_2437, undefined, t158179, uint32_t(2)); });
}
// function 76638
Value w11787(const Call& c) { (void)c;   const double a2_72502 = num(c.fn->held_()[0]);  Value y_72503 = c[0]; 
return listed({listed({Value(((a2_72502 - 4.1) + (num(y_72503) * 0.12))), y_72503}), listed({Value(a2_72502), Value((num(y_72503) - 0.4))}), listed({Value(((a2_72502 + 4.1) - (num(y_72503) * 0.12))), y_72503})});
}
// r 77953
Value f11873(Value n3_73318, Value i_73308) { Globals& G = *now_; 
return ({ const Value t161294[] = {get(i_73308, NM(131), SITE(108440)), n3_73318}; call(G.hash_228, undefined, t161294, uint32_t(2)); });
}
Value w11873(const Call& c) { (void)c; const Value i_73308 = c.fn->held_()[0]; return Value(f11873(c[0], i_73308)); }
// pearlfarm 78790
Value w11906(const Call& c) { Globals& G = *now_; (void)c;     Value K_73494 = c[0]; Value i_73495 = c[1]; Value T5_73496 = c[2]; 
const Value t161666 = K_73494; needObject(t161666); Value c2_73497 = get(t161666, NM(154), SITE(108633)); const Value t161667 = T5_73496; needObject(t161667); Value r_73498 = get(t161667, NM(152), SITE(108634));
{ double j_73500 = 0.0;
for (; (j_73500 < 5.0); (j_73500 = (j_73500 + 1.0))) {
{
Value z_73501 = ({ Value t161669 = get(i_73495, NM(133), SITE(108635)); add(t161669, Value((j_73500 * 22.0))); }); double m3_73502 = ({ Value t161670 = get(K_73494, NM(196), SITE(108636)); (num(t161670) / num(add(z_73501, get(K_73494, NM(300), SITE(108637))))); }); Value y_73503 = ({ const Value t161671 = K_73494; ({ const Value t161672[] = {Value(0.0), z_73501}; invoke(t161671, NM(312), SITE(108638), t161672, uint32_t(2)); }); }); Value dark5_73504 = Value(array());
{ double e_73505 = (-26.0);
for (; (e_73505 <= 26.0); (e_73505 = (e_73505 + 1.0))) {
{
Value x_73506 = ({ const Value t161674 = K_73494; ({ const Value t161675[] = {({ Value t161677 = ({ Value t161676 = get(i_73495, NM(77), SITE(108639)); add(t161676, Value((e_73505 * 2.9))); }); add(t161677, Value((double(i32(j_73500) & i32(1.0)) * 1.4))); }), z_73501}; invoke(t161674, NM(311), SITE(108640), t161675, uint32_t(2)); }); });
if ((less(x_73506, Value((num(get(get(K_73494, NM(107), SITE(108641)), NM(7), SITE(108642))) - 4.0)), 1) && less(x_73506, add(get(K_73494, NM(315), SITE(108643)), Value(4.0)), 0))) {
(void)({ const Value t161678 = dark5_73504; ({ const Value t161679[] = {listed({x_73506, add(y_73503, Value((0.5 * std::sin(({ double t161681 = ({ double t161680 = (num(get(K_73494, NM(148), SITE(108644))) * 1.1); (t161680 + (e_73505 * 0.7)); }); (t161681 + j_73500); })))))})}; invoke(t161678, NM(2), SITE(108645), t161679, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t161682 = c2_73497; invoke(t161682, NM(174), SITE(108646), nullptr, uint32_t(0)); });
for (Walk t161683(dark5_73504); t161683.next();) { const Value t161684 = listOf(t161683.now()); Value x_73507 = element(t161684, 0.0); Value yy_73508 = element(t161684, 1.0);
{
(void)({ const Value t161685 = c2_73497; ({ const Value t161686[] = {add(add(x_73507, Value((0.42 * m3_73502))), Value(0.5)), yy_73508}; invoke(t161685, NM(181), SITE(108647), t161686, uint32_t(2)); }); });
(void)({ const Value t161687 = c2_73497; ({ const Value t161688[] = {x_73507, yy_73508, Value(((0.42 * m3_73502) + 0.5)), Value(0.0), Value(G.TAU41_2499)}; invoke(t161687, NM(190), SITE(108648), t161688, uint32_t(5)); }); });
}
}
(void)({ const Value t161691 = ({ const Value t161689 = T5_73496; ({ const Value t161690[] = {(truthy(double(i32(j_73500) & i32(1.0))) ? listed({Value(214.0), Value(214.0), Value(206.0)}) : listed({Value(52.0), Value(62.0), Value(68.0)}))}; invoke(t161689, NM(255), SITE(108649), t161690, uint32_t(1)); }); }); set(c2_73497, NM(25), t161691, SITE(108650)); t161691; });
(void)({ const Value t161692 = c2_73497; invoke(t161692, NM(176), SITE(108651), nullptr, uint32_t(0)); });
}
} }
Value P15_73499 = ({ const Value t161693[] = {K_73494, ({ const Value t161694 = K_73494; ({ const Value t161695[] = {({ Value t161697 = get(i_73495, NM(77), SITE(108652)); add(t161697, Value(((num(({ const Value t161696[] = {Value(1.0)}; call(r_73498, undefined, t161696, uint32_t(1)); })) - 0.5) * 60.0))); }), Value((num(get(i_73495, NM(133), SITE(108653))) - 8.0))}; invoke(t161694, NM(311), SITE(108654), t161695, uint32_t(2)); }); }), ({ const Value t161698 = K_73494; ({ const Value t161699[] = {Value(0.0), Value((num(get(i_73495, NM(133), SITE(108655))) - 8.0))}; invoke(t161698, NM(312), SITE(108656), t161699, uint32_t(2)); }); }), Value(({ Value t161701 = get(K_73494, NM(196), SITE(108657)); (num(t161701) / num(({ double t161700 = (num(get(i_73495, NM(133), SITE(108658))) - 8.0); add(Value(t161700), get(K_73494, NM(300), SITE(108659))); }))); })), get(T5_73496, NM(48), SITE(108660))}; call(G.pen5_2429, undefined, t161693, uint32_t(5)); });
(void)({ const double t161702 = 0.9; set(c2_73497, NM(177), Value(t161702), SITE(108661)); t161702; });
(void)({ const Value t161703[] = {K_73494, ({ const Value t161704 = P15_73499; ({ const Value t161705[] = {Value(0.0)}; invoke(t161704, NM(108), SITE(108662), t161705, uint32_t(1)); }); }), ({ const Value t161706 = P15_73499; ({ const Value t161707[] = {Value(0.0)}; invoke(t161706, NM(256), SITE(108663), t161707, uint32_t(1)); }); }), Value((9.0 * num(get(P15_73499, NM(250), SITE(108664))))), Value((1.6 * num(get(P15_73499, NM(250), SITE(108665)))))}; call(G.mirrorOf_2481, undefined, t161703, uint32_t(5)); });
(void)({ const Value t161708 = P15_73499; ({ const Value t161709[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.5), ({ const Value t161710 = T5_73496; ({ const Value t161711[] = {listed({Value(116.0), Value(94.0), Value(74.0)})}; invoke(t161710, NM(255), SITE(108666), t161711, uint32_t(1)); }); })}; invoke(t161708, NM(107), SITE(108667), t161709, uint32_t(5)); }); });
(void)({ const Value t161712 = P15_73499; ({ const Value t161713[] = {Value((-2.6)), Value(0.5), Value(4.4), Value(2.2), ({ const Value t161714 = T5_73496; ({ const Value t161715[] = {listed({Value(150.0), Value(172.0), Value(150.0)})}; invoke(t161714, NM(255), SITE(108668), t161715, uint32_t(1)); }); })}; invoke(t161712, NM(107), SITE(108669), t161713, uint32_t(5)); }); });
(void)({ const Value t161716 = P15_73499; ({ const Value t161717[] = {listed({listed({Value((-3.4)), Value(2.6)}), listed({Value((-2.6)), Value(3.6)}), listed({Value(1.8), Value(3.6)}), listed({Value(2.6), Value(2.6)})}), ({ const Value t161718 = T5_73496; ({ const Value t161719[] = {({ Value t161721 = G.TIN2_2471; element(t161721, double(i32((num(({ const Value t161720[] = {Value(2.0)}; call(r_73498, undefined, t161720, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t161718, NM(255), SITE(108670), t161719, uint32_t(1)); }); })}; invoke(t161716, NM(260), SITE(108671), t161717, uint32_t(2)); }); });
(void)({ const Value t161722 = P15_73499; ({ const Value t161723[] = {Value((-1.0)), Value(0.5), Value(0.9), Value(1.7), ({ const Value t161724[] = {K_73494, Value(0.3), G.KEROSENE_2470}; call(G.pane3_2428, undefined, t161724, uint32_t(3)); })}; invoke(t161722, NM(107), SITE(108672), t161723, uint32_t(5)); }); });
if ((less(get(P15_73499, NM(250), SITE(108673)), Value(1.6), 1) && less(get(get(K_73494, NM(186), SITE(108674)), NM(218), SITE(108675)), Value(0.6), 0))) {
(void)({ const Value t161725 = K_73494; ({ const Value t161726[] = {add(({ Value t161728 = get(i_73495, NM(77), SITE(108676)); add(t161728, Value(((num(({ const Value t161727[] = {Value(1.0)}; call(r_73498, undefined, t161727, uint32_t(1)); })) - 0.5) * 60.0))); }), Value(3.6)), Value((num(get(i_73495, NM(133), SITE(108677))) - 8.2)), ({ Obj* t161729 = object(3); copyInto(t161729, ({ const Value t161730 = K_73494; ({ const Value t161731[] = {get(i_73495, NM(131), SITE(108678))}; invoke(t161730, NM(368), SITE(108679), t161731, uint32_t(1)); }); })); t161729->put(NM(138), TX(666)); t161729->put(NM(139), Value(1.0)); Value{t161729}; })}; invoke(t161725, NM(151), SITE(108680), t161726, uint32_t(3)); }); });
}
if (less(get(get(K_73494, NM(186), SITE(108681)), NM(218), SITE(108682)), Value(0.01), 1)) {
(void)({ const Value t161732[] = {K_73494, P15_73499, listed({listed({Value(2.4), Value(2.4)})}), G.KEROSENE_2470, Value(1.0), Value(2.6)}; call(G.lampRow_2484, undefined, t161732, uint32_t(6)); });
}
return undefined;
}
// gable 79065
Value f11931(double a2_73709, double w_73710, double y_73711, double h4_73712, Value P15_73702, Value wall5_73704, double k_73701, Value beam2_73705, Value T5_73699, Value roof5_73706, Value K_73697, Value r_73700) { Globals& G = *now_; 
(void)({ const Value t162425 = P15_73702; ({ const Value t162426[] = {listed({listed({Value((a2_73709 - w_73710)), Value(y_73711)}), listed({Value((a2_73709 - w_73710)), Value((y_73711 + 3.2))}), listed({Value(a2_73709), Value(((y_73711 + 3.2) + h4_73712))}), listed({Value((a2_73709 + w_73710)), Value((y_73711 + 3.2))}), listed({Value((a2_73709 + w_73710)), Value(y_73711)})}), wall5_73704}; invoke(t162425, NM(260), SITE(109055), t162426, uint32_t(2)); }); });
if (!(k_73701 == 1.0)) {
(void)({ const Value t162427 = P15_73702; ({ const Value t162428[] = {listed({listed({listed({Value((a2_73709 - w_73710)), Value((y_73711 + 3.2))}), listed({Value((a2_73709 + w_73710)), Value((y_73711 + 3.2))})}), listed({listed({Value((a2_73709 - (w_73710 * 0.5))), Value(y_73711)}), listed({Value((a2_73709 - (w_73710 * 0.5))), Value(((y_73711 + 3.2) + (h4_73712 * 0.5)))})}), listed({listed({Value((a2_73709 + (w_73710 * 0.5))), Value(y_73711)}), listed({Value((a2_73709 + (w_73710 * 0.5))), Value(((y_73711 + 3.2) + (h4_73712 * 0.5)))})}), listed({listed({Value(a2_73709), Value((y_73711 + 3.2))}), listed({Value(a2_73709), Value(((y_73711 + 3.2) + h4_73712))})}), listed({listed({Value((a2_73709 - w_73710)), Value((y_73711 + 1.0))}), listed({Value((a2_73709 - (w_73710 * 0.5))), Value((y_73711 + 3.2))})}), listed({listed({Value((a2_73709 + w_73710)), Value((y_73711 + 1.0))}), listed({Value((a2_73709 + (w_73710 * 0.5))), Value((y_73711 + 3.2))})})}), beam2_73705, Value(Jmax(1.0, (0.18 * num(get(T5_73699, NM(250), SITE(109056))))))}; invoke(t162427, NM(261), SITE(109057), t162428, uint32_t(3)); }); });
}
(void)({ const Value t162429 = P15_73702; ({ const Value t162430[] = {listed({listed({listed({Value(((a2_73709 - w_73710) - 0.7)), Value((y_73711 + 2.6))}), listed({Value(a2_73709), Value(((y_73711 + 3.4) + h4_73712))}), listed({Value(((a2_73709 + w_73710) + 0.7)), Value((y_73711 + 2.6))})})}), roof5_73706, Value(Jmax(1.6, (0.5 * num(get(T5_73699, NM(250), SITE(109058))))))}; invoke(t162429, NM(261), SITE(109059), t162430, uint32_t(3)); }); });
(void)({ const Value t162431 = P15_73702; ({ const Value t162432[] = {Value((a2_73709 - 0.8)), Value((y_73711 + 0.8)), Value(1.6), Value(1.6), ({ const Value t162433[] = {K_73697, ({ const Value t162434[] = {Value(double(i32((30.0 + a2_73709)) | i32(0.0)))}; call(r_73700, undefined, t162434, uint32_t(1)); })}; call(G.pane3_2428, undefined, t162433, uint32_t(2)); })}; invoke(t162431, NM(107), SITE(109060), t162432, uint32_t(5)); }); });
return undefined;
}
// teapickers 79563
Value w11973(const Call& c) { Globals& G = *now_; (void)c;     Value K_74069 = c[0]; Value q2_74070 = c[1]; Value T5_74071 = c[2]; 
double n3_74072 = (5.0 + double(i32((num(({ const Value t163454 = T5_74071; ({ const Value t163455[] = {Value(1.0)}; invoke(t163454, NM(152), SITE(109690), t163455, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value f3_74073 = get(T5_74071, NM(176), SITE(109691)); const Value t163456 = K_74069; needObject(t163456); Value c2_74074 = get(t163456, NM(154), SITE(109692));
{ double j_74075 = 0.0;
for (; (j_74075 < n3_74072); (j_74075 = (j_74075 + 1.0))) {
{
Value X_74076 = ({ Value t163461 = ({ Value t163458 = get(q2_74070, NM(77), SITE(109693)); add(t163458, Value(((j_74075 - (n3_74072 / 2.0)) * 2.3))); }); add(t163461, Value((0.7 * num(({ const Value t163459 = T5_74071; ({ const Value t163460[] = {Value((3.0 + j_74075))}; invoke(t163459, NM(152), SITE(109694), t163460, uint32_t(1)); }); }))))); }); Value z_74077 = ({ Value t163462 = get(q2_74070, NM(133), SITE(109695)); add(t163462, Value((Jmod(j_74075, 3.0) * 0.9))); });
(void)({ const Value t163463 = K_74069; ({ const Value t163464[] = {X_74076, z_74077, ({ Obj* t163465 = object(4); copyInto(t163465, ({ const Value t163466 = K_74069; ({ const Value t163467[] = {Value(({ double t163468 = (num(get(q2_74070, NM(135), SITE(109696))) * 3.0); (t163468 + j_74075); }))}; invoke(t163466, NM(368), SITE(109697), t163467, uint32_t(1)); }); })); t163465->put(NM(138), ((std::sin(({ double t163469 = (num(get(K_74069, NM(148), SITE(109698))) * 0.3); (t163469 + (j_74075 * 2.0)); })) > 0.8) ? TX(65) : TX(666))); t163465->put(NM(139), Value((truthy(Jmod(j_74075, 4.0)) ? 1.0 : (-1.0)))); t163465->put(NM(158), Value(0.96)); Value{t163465}; })}; invoke(t163463, NM(151), SITE(109699), t163464, uint32_t(3)); }); });
const Value t163471 = listOf(({ const Value t163470[] = {K_74069, X_74076, z_74077}; call(G.foot4_2475, undefined, t163470, uint32_t(3)); })); Value x_74078 = element(t163471, 0.0); Value y_74079 = element(t163471, 1.0); Value m3_74080 = element(t163471, 2.0); Value P15_74081 = ({ const Value t163472[] = {K_74069, x_74078, y_74079, m3_74080, get(T5_74071, NM(254), SITE(109700)), Value((truthy(Jmod(j_74075, 4.0)) ? 1.0 : (-1.0)))}; call(G.pen5_2429, undefined, t163472, uint32_t(6)); });
if (less(m3_74080, Value(3.0), 1)) {
{
(void)({ const Value t163473 = P15_74081; ({ const Value t163474[] = {listed({listed({Value((-0.62)), Value(0.82)}), listed({Value((-0.7)), Value(1.42)}), listed({Value((-0.22)), Value(1.42)}), listed({Value((-0.28)), Value(0.82)})}), ({ const Value t163475[] = {listed({Value(184.0), Value(150.0), Value(100.0)})}; call(f3_74073, undefined, t163475, uint32_t(1)); })}; invoke(t163473, NM(260), SITE(109701), t163474, uint32_t(2)); }); });
(void)({ const Value t163476 = P15_74081; ({ const Value t163477[] = {({ const Value t163478[] = {({ Value t163479 = get(q2_74070, NM(135), SITE(109702)); add(t163479, Value(j_74075)); }), Value((-0.45)), Value(1.46), Value(0.27), Value(0.13), Value(9.0), Value(0.3)}; call(G.blob2_2443, undefined, t163478, uint32_t(7)); }), ({ const Value t163480[] = {listed({Value(144.0), Value(168.0), Value(102.0)})}; call(f3_74073, undefined, t163480, uint32_t(1)); })}; invoke(t163476, NM(260), SITE(109703), t163477, uint32_t(2)); }); });
(void)({ const Value t163481[] = {K_74069, add(x_74078, Value(({ double t163482 = (0.1 * num(m3_74080)); (t163482 * num(get(P15_74081, NM(139), SITE(109704)))); }))), y_74079, m3_74080, Value(1.7), Value(0.27), z_74077}; call(G.cone4_2474, undefined, t163481, uint32_t(7)); });
}
}
}
} }
(void)({ const Value t163483 = c2_74074; invoke(t163483, NM(174), SITE(109705), nullptr, uint32_t(0)); });
for (Walk t163484(listed({listed({Value((-0.5)), Value(0.75)}), listed({Value((-1.1)), Value(0.5)})})); t163484.next();) { const Value t163485 = listOf(t163484.now()); Value dz__74082 = element(t163485, 0.0); Value y02_74083 = element(t163485, 1.0);
{
Value z_74084 = add(get(q2_74070, NM(133), SITE(109706)), dz__74082);
{ double e_74085 = 0.0;
for (; (e_74085 < 30.0); (e_74085 = (e_74085 + 1.0))) {
{
const Value t163492 = listOf(({ const Value t163487[] = {K_74069, ({ Value t163491 = ({ Value t163488 = get(q2_74070, NM(77), SITE(109707)); add(t163488, Value(((e_74085 - 15.0) * 0.8))); }); add(t163491, Value((0.2 * num(({ const Value t163489 = T5_74071; ({ const Value t163490[] = {Value(e_74085)}; invoke(t163489, NM(152), SITE(109708), t163490, uint32_t(1)); }); }))))); }), z_74084}; call(G.foot4_2475, undefined, t163487, uint32_t(3)); })); Value px3_74086 = element(t163492, 0.0); Value y_74087 = element(t163492, 1.0); Value m3_74088 = element(t163492, 2.0); double h4_74089 = (num(add(y02_74083, Value((0.12 * num(({ const Value t163493 = T5_74071; ({ const Value t163494[] = {Value((e_74085 + 40.0))}; invoke(t163493, NM(152), SITE(109709), t163494, uint32_t(1)); }); })))))) * num(m3_74088));
(void)({ const Value t163495 = c2_74074; ({ const Value t163496[] = {add(px3_74086, Value((0.52 * num(m3_74088)))), Value((num(y_74087) - (h4_74089 * 0.6)))}; invoke(t163495, NM(181), SITE(109710), t163496, uint32_t(2)); }); });
(void)({ const Value t163497 = c2_74074; ({ const Value t163498[] = {px3_74086, Value((num(y_74087) - (h4_74089 * 0.6))), Value((0.52 * num(m3_74088))), Value((h4_74089 * 0.62)), Value(0.0), Value(0.0), Value(G.TAU41_2499)}; invoke(t163497, NM(175), SITE(109711), t163498, uint32_t(7)); }); });
}
} }
}
}
(void)({ const Value t163500 = ({ const Value t163499[] = {listed({Value(113.0), Value(136.0), Value(80.0)})}; call(f3_74073, undefined, t163499, uint32_t(1)); }); set(c2_74074, NM(25), t163500, SITE(109712)); t163500; });
(void)({ const Value t163501 = c2_74074; invoke(t163501, NM(176), SITE(109713), nullptr, uint32_t(0)); });
return undefined;
}
// latex 79670
Value w11980(const Call& c) { Globals& G = *now_; (void)c;     Value K_74142 = c[0]; Value q2_74143 = c[1]; Value T5_74144 = c[2]; 
Value P15_74145 = ({ const Value t163694[] = {K_74142, get(T5_74144, NM(7), SITE(109850)), get(T5_74144, NM(8), SITE(109851)), get(T5_74144, NM(250), SITE(109852)), get(T5_74144, NM(254), SITE(109853))}; call(G.pen5_2429, undefined, t163694, uint32_t(5)); }); Value f3_74146 = get(T5_74144, NM(176), SITE(109854));
(void)({ const double t163695 = 0.9; set(get(K_74142, NM(154), SITE(109855)), NM(177), Value(t163695), SITE(109856)); t163695; });
(void)({ const Value t163696 = P15_74145; ({ const Value t163697[] = {({ const Value t163700 = ({ const Value t163698 = listed({Value((-3.6)), Value(0.0), Value(3.6)}); ({ const Value t163699[] = {Value(function(w11981, "", 1, {}, 2))}; invoke(t163698, NM(16), SITE(109857), t163699, uint32_t(1)); }); }); ({ const Value t163701[] = {listed({listed({listed({Value((-3.8)), Value(1.9)}), listed({Value(3.8), Value(1.9)})}), listed({listed({Value((-3.8)), Value(1.0)}), listed({Value(3.8), Value(1.0)})})})}; invoke(t163700, NM(402), SITE(109858), t163701, uint32_t(1)); }); }), ({ const Value t163702[] = {listed({Value(150.0), Value(122.0), Value(86.0)})}; call(f3_74146, undefined, t163702, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T5_74144, NM(250), SITE(109859))))))}; invoke(t163696, NM(261), SITE(109860), t163697, uint32_t(3)); }); });
{ double j_74148 = 0.0;
for (; (j_74148 < 2.0); (j_74148 = (j_74148 + 1.0))) {
{ double e_74149 = 0.0;
for (; (e_74149 < 11.0); (e_74149 = (e_74149 + 1.0))) {
{
double a2_74150 = ((-3.4) + (e_74149 * 0.62)); double s2_74151 = (0.03 * std::sin(({ double t163705 = (num(get(K_74142, NM(148), SITE(109861))) * 1.4); (t163705 + e_74149); })));
(void)({ const Value t163706 = P15_74145; ({ const Value t163707[] = {listed({listed({Value(a2_74150), Value((1.88 - (j_74148 * 0.9)))}), listed({Value((a2_74150 + 0.48)), Value((1.88 - (j_74148 * 0.9)))}), listed({Value(((a2_74150 + 0.48) + s2_74151)), Value((1.12 - (j_74148 * 0.9)))}), listed({Value((a2_74150 + s2_74151)), Value((1.12 - (j_74148 * 0.9)))})}), ({ const Value t163708[] = {((double(i32(num(({ double t163710 = e_74149; add(Value(t163710), get(q2_74143, NM(135), SITE(109862))); }))) & i32(3.0)) == 0.0) ? listed({Value(172.0), Value(122.0), Value(72.0)}) : (truthy(Jmod(({ double t163709 = e_74149; (t163709 + j_74148); }), 3.0)) ? listed({Value(226.0), Value(214.0), Value(182.0)}) : listed({Value(206.0), Value(176.0), Value(122.0)})))}; call(f3_74146, undefined, t163708, uint32_t(1)); })}; invoke(t163706, NM(260), SITE(109863), t163707, uint32_t(2)); }); });
}
} }
} }
(void)({ const Value t163711 = K_74142; ({ const Value t163712[] = {add(get(q2_74143, NM(77), SITE(109864)), Value(4.7)), get(q2_74143, NM(133), SITE(109865)), ({ Obj* t163713 = object(3); copyInto(t163713, ({ const Value t163714 = K_74142; ({ const Value t163715[] = {get(q2_74143, NM(135), SITE(109866))}; invoke(t163714, NM(368), SITE(109867), t163715, uint32_t(1)); }); })); t163713->put(NM(138), TX(696)); t163713->put(NM(139), Value((-1.0))); Value{t163713}; })}; invoke(t163711, NM(151), SITE(109868), t163712, uint32_t(3)); }); });
return undefined;
}
// function 80687
Value w12054(const Call& c) { (void)c;   const Value K_74624 = c.fn->held_()[0]; const Value i_74625 = c.fn->held_()[1];   
{ double e_74635 = 0.0;
for (; (e_74635 < 10.0); (e_74635 = (e_74635 + 1.0))) {
(void)({ double t164955 = ({ double t164951 = ({ double t164949 = (num(get(i_74625, NM(77), SITE(110550))) - 28.0); (t164949 + (e_74635 * 6.0)); }); (t164951 + (1.6 * std::sin(({ double t164950 = (num(get(K_74624, NM(148), SITE(110551))) * 0.13); (t164950 + (e_74635 * 2.0)); })))); }); double t164956 = (num(get(i_74625, NM(133), SITE(110552))) - 1.6); Value t164957 = ({ Value t164952 = get(i_74625, NM(131), SITE(110553)); add(t164952, Value(e_74635)); }); double t164958 = ((std::cos(({ double t164953 = (num(get(K_74624, NM(148), SITE(110554))) * 0.13); (t164953 + (e_74635 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)); f2986(K_74624, Value(t164955), Value(t164956), t164957, Value(t164958), (truthy(Jmod(e_74635, 3.0)) ? Value(({ double t164954 = (num(get(K_74624, NM(148), SITE(110555))) * 2.2); (t164954 + e_74635); })) : ({ 0.0; undefined; }))); });
} }
(void)({ const Value t164959 = K_74624; ({ const Value t164960[] = {TX(8044), add(get(i_74625, NM(77), SITE(110556)), Value(33.0)), Value((num(get(i_74625, NM(133), SITE(110557))) - 1.0)), made(SHAPE(1841), {Value((-1.0)), get(K_74624, NM(148), SITE(110558)), TX(8183)})}; invoke(t164959, NM(973), SITE(110559), t164960, uint32_t(4)); }); });
(void)({ const Value t164961 = K_74624; ({ const Value t164962[] = {TX(8044), add(get(i_74625, NM(77), SITE(110560)), Value(35.6)), Value((num(get(i_74625, NM(133), SITE(110561))) - 0.6)), made(SHAPE(1842), {Value(1.0), add(get(K_74624, NM(148), SITE(110562)), Value(2.0)), TX(8184), Value(0.8)})}; invoke(t164961, NM(973), SITE(110563), t164962, uint32_t(4)); }); });
return undefined;
}
// byNorth 81373
Value w12144(const Call& c) { (void)c;     Value a2_75203 = c[0]; Value b_75204 = c[1]; Value t166468 = c[2]; if (t166468.undef()) t166468 = Value(1.0); Value most_75205 = t166468; 
return Value(function(w12145, "", 1, {a2_75203, b_75204, most_75205}, 2));
}
// dry 82053
Value w12168(const Call& c) { Globals& G = *now_; (void)c;     Value d_75230 = c[0]; 
return Value(((0.2 * num(({ const Value t166481[] = {d_75230}; call(G.capeGreen_2596, undefined, t166481, uint32_t(1)); }))) - 0.04));
}
// lorry 82832
Value w12220(const Call& c) { Globals& G = *now_; (void)c;     Value S37_75355 = c[0]; 
const Value t166865 = S37_75355; needObject(t166865); Value K_75356 = get(t166865, NM(1016), SITE(111690)); Value P15_75357 = get(t166865, NM(663), SITE(111691));
(void)({ const Value t166866 = K_75356; ({ const Value t166867[] = {made(SHAPE(460), {TX(1338), get(S37_75355, NM(108), SITE(111692)), Value((less(({ const Value t166868 = S37_75355; ({ const Value t166869[] = {Value(4.0)}; invoke(t166868, NM(152), SITE(111693), t166869, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(5.0), ({ Value t166870 = listed({TX(8113), TX(8212), TX(8124)}); element(t166870, Jmod(num(get(S37_75355, NM(135), SITE(111694))), 3.0)); }), Value(0.0), Value(1.0), Value(true)}), get(S37_75355, NM(133), SITE(111695)), get(get(K_75356, NM(144), SITE(111696)), NM(40), SITE(111697))}; invoke(t166866, NM(1501), SITE(111698), t166867, uint32_t(3)); }); });
double d_75358 = (less(({ const Value t166871 = S37_75355; ({ const Value t166872[] = {Value(4.0)}; invoke(t166871, NM(152), SITE(111699), t166872, uint32_t(1)); }); }), Value(0.5), 0) ? (-1.0) : 1.0);
(void)({ const Value t166873 = S37_75355; ({ const Value t166874[] = {Value(function(w12221, "", 0, {S37_75355, Value(d_75358)}, 2))}; invoke(t166873, NM(1064), SITE(111700), t166874, uint32_t(1)); }); });
(void)({ const Value t166875[] = {S37_75355, listed({Value((d_75358 * 1.6))})}; call(G.buyers2_2611, undefined, t166875, uint32_t(2)); });
(void)({ P15_75357; undefined; });
return undefined;
}
// function 82950
Value w12240(const Call& c) { Globals& G = *now_; (void)c;   const Value K_75409 = c.fn->held_()[0]; const Value sd_75411 = c.fn->held_()[1];  Value i_75412 = c[0]; Value X_75413 = c[1]; Value m3_75414 = c[2]; 
double b_75415 = std::floor((num(i_75412) / 5.0)); double j_75416 = Jmod((Jmod(num(i_75412), 5.0) + 5.0), 5.0);
if (((!truthy(({ const Value t166975[] = {K_75409, X_75413}; call(G.isTown_2617, undefined, t166975, uint32_t(2)); })) || !truthy(({ const Value t166976[] = {K_75409, add(X_75413, Value(2.2)), Value(2.4)}; call(G.room3_2620, undefined, t166976, uint32_t(3)); }))) || ((j_75416 == 4.0) && less(({ const Value t166977[] = {sd_75411, Value(3341.0), Value(b_75415)}; call(G.hash_228, undefined, t166977, uint32_t(3)); }), Value(0.4), 0)))) {
{
if (truthy(({ const Value t166980 = ({ const Value t166978[] = {K_75409, X_75413}; call(G.isTown_2617, undefined, t166978, uint32_t(2)); }); !truthy(t166980) ? t166980 : ({ const Value t166979[] = {K_75409, add(X_75413, Value(2.2)), Value(3.0)}; call(G.room3_2620, undefined, t166979, uint32_t(3)); }); }))) {
(void)({ const Value t166981[] = {K_75409, add(X_75413, Value(2.0)), m3_75414, i_75412}; call(G.tree2_2627, undefined, t166981, uint32_t(4)); });
}
return undefined;
}
}
(void)f2988(K_75409, i_75412, X_75413, m3_75414);
return undefined;
}
// airboats 84991
Value w12392(const Call& c) { Globals& G = *now_; (void)c;     Value K_76157 = c[0]; Value i_76158 = c[1]; Value T5_76159 = c[2]; 
const Value t168779 = T5_76159; needObject(t168779); Value r_76160 = get(t168779, NM(152), SITE(112763)); Value P15_76161 = ({ const Value t168780[] = {K_76157, i_76158, T5_76159}; call(G.begin_2673, undefined, t168780, uint32_t(3)); }); Value mat5_76162 = ({ const Value t168781[] = {K_76157}; call(G.near6_2426, undefined, t168781, uint32_t(1)); }); Value wood4_76163 = ({ const Value t168782[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_76162, undefined, t168782, uint32_t(1)); });
(void)({ const Value t168783 = P15_76161; ({ const Value t168784[] = {listed({listed({Value((-21.0)), Value((-0.6))}), listed({Value((-20.0)), Value(0.8), Value((-13.0)), Value(0.7)}), listed({Value(0.0), Value(0.8), Value(7.6), Value(0.5)}), listed({Value(10.0), Value(0.1), Value(8.4), Value((-1.4))}), listed({Value(0.0), Value((-2.5)), Value((-9.0)), Value((-2.4))}), listed({Value((-20.0)), Value((-2.2)), Value((-21.0)), Value((-0.6))})}), ({ const Value t168785[] = {listed({Value(168.0), Value(160.0), Value(136.0)})}; call(mat5_76162, undefined, t168785, uint32_t(1)); }), Value(false)}; invoke(t168783, NM(501), SITE(112764), t168784, uint32_t(3)); }); });
(void)({ const Value t168786 = P15_76161; ({ const Value t168787[] = {Value((-16.0)), Value(0.3), Value(13.0), Value(3.0), ({ const Value t168788[] = {listed({Value(168.0), Value(150.0), Value(122.0)})}; call(mat5_76162, undefined, t168788, uint32_t(1)); })}; invoke(t168786, NM(107), SITE(112765), t168787, uint32_t(5)); }); });
(void)({ const Value t168789 = P15_76161; ({ const Value t168790[] = {listed({listed({Value((-17.4)), Value(3.1)}), listed({Value((-9.6)), Value(5.8)}), listed({Value((-2.0)), Value(3.1)})}), ({ const Value t168791[] = {listed({Value(150.0), Value(130.0), Value(96.0)})}; call(mat5_76162, undefined, t168791, uint32_t(1)); })}; invoke(t168789, NM(260), SITE(112766), t168790, uint32_t(2)); }); });
(void)({ const Value t168792 = P15_76161; ({ const Value t168793[] = {Value((-14.4)), Value(1.0), Value(2.6), Value(1.6), ({ const Value t168794[] = {K_76157, ({ const Value t168795[] = {Value(1.0)}; call(r_76160, undefined, t168795, uint32_t(1)); })}; call(G.pane3_2428, undefined, t168794, uint32_t(2)); })}; invoke(t168792, NM(107), SITE(112767), t168793, uint32_t(5)); }); });
(void)({ const Value t168796 = P15_76161; ({ const Value t168797[] = {Value((-9.4)), Value(0.3), Value(1.6), Value(2.4), ({ const Value t168798[] = {listed({Value(84.0), Value(110.0), Value(96.0)})}; call(mat5_76162, undefined, t168798, uint32_t(1)); })}; invoke(t168796, NM(107), SITE(112768), t168797, uint32_t(5)); }); });
(void)({ const Value t168799 = P15_76161; ({ const Value t168800[] = {Value((-6.9)), Value(1.0), Value(2.4), Value(1.6), ({ const Value t168801[] = {K_76157, ({ const Value t168802[] = {Value(2.0)}; call(r_76160, undefined, t168802, uint32_t(1)); })}; call(G.pane3_2428, undefined, t168801, uint32_t(2)); })}; invoke(t168799, NM(107), SITE(112769), t168800, uint32_t(5)); }); });
(void)({ const Value t168803 = P15_76161; ({ const Value t168804[] = {listed({listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-1.0)), Value(6.4)})}), listed({listed({Value(7.0), Value(0.0)}), listed({Value(7.0), Value(6.4)})})}), wood4_76163, Value(Jmax(1.4, (0.3 * num(get(P15_76161, NM(250), SITE(112770))))))}; invoke(t168803, NM(261), SITE(112771), t168804, uint32_t(3)); }); });
(void)({ const Value t168805 = P15_76161; ({ const Value t168806[] = {Value((-1.8)), Value(3.9), Value(9.6), Value(3.0), ({ const Value t168807[] = {listed({Value(62.0), Value(112.0), Value(92.0)})}; call(mat5_76162, undefined, t168807, uint32_t(1)); })}; invoke(t168805, NM(107), SITE(112772), t168806, uint32_t(5)); }); });
(void)({ const Value t168808 = P15_76161; ({ const Value t168809[] = {TX(8354), Value(3.0), Value(5.55), Value(0.96), ({ const Value t168810 = K_76157; ({ const Value t168811[] = {listed({Value(240.0), Value(222.0), Value(150.0)})}; invoke(t168810, NM(248), SITE(112773), t168811, uint32_t(1)); }); })}; invoke(t168808, NM(37), SITE(112774), t168809, uint32_t(5)); }); });
(void)({ const Value t168812 = P15_76161; ({ const Value t168813[] = {({ Value t168814 = listed({TX(8355), TX(8356), TX(8357)}); element(t168814, Jmod(num(get(i_76158, NM(131), SITE(112775))), 3.0)); }), Value(3.0), Value(4.4), Value(0.74), ({ const Value t168815 = K_76157; ({ const Value t168816[] = {G.WHITE16_2662, Value(0.95)}; invoke(t168815, NM(248), SITE(112776), t168816, uint32_t(2)); }); })}; invoke(t168812, NM(37), SITE(112777), t168813, uint32_t(5)); }); });
(void)({ const Value t168817[] = {K_76157, P15_76161, listed({listed({listed({Value((-1.8)), Value(3.9)}), listed({Value(7.8), Value(3.9)}), listed({Value(7.8), Value(6.9)}), listed({Value((-1.8)), Value(6.9)}), listed({Value((-1.8)), Value(3.9)})})}), get(G.NEON3_2424, NM(71), SITE(112778)), Value(1.2)}; call(G.tube4_2431, undefined, t168817, uint32_t(5)); });
{ double e_76164 = 0.0;
for (; (e_76164 < 2.0); (e_76164 = (e_76164 + 1.0))) {
(void)({ Value t168826 = ({ const Value t168819[] = {K_76157, ({ const Value t168820 = P15_76161; ({ const Value t168821[] = {Value((12.0 + (e_76164 * 9.0)))}; invoke(t168820, NM(108), SITE(112779), t168821, uint32_t(1)); }); }), ({ const Value t168822 = P15_76161; ({ const Value t168823[] = {Value(((-0.4) + (0.06 * std::sin(num(({ Value t168824 = get(K_76157, NM(148), SITE(112780)); add(t168824, Value(e_76164)); }))))))}; invoke(t168822, NM(256), SITE(112781), t168823, uint32_t(1)); }); }), get(P15_76161, NM(250), SITE(112782)), get(P15_76161, NM(254), SITE(112783))}; call(G.pen5_2429, undefined, t168819, uint32_t(5)); }); f3019(K_76157, t168826, mat5_76162, ({ Value t168825 = get(i_76158, NM(131), SITE(112784)); add(t168825, Value(e_76164)); }), Value(0.0), false); });
} }
(void)({ const Value t168827 = P15_76161; ({ const Value t168828[] = {Value(9.0), Value((-0.3)), Value(17.0), Value(0.35), wood4_76163}; invoke(t168827, NM(107), SITE(112785), t168828, uint32_t(5)); }); });
(void)({ const Value t168829[] = {K_76157, i_76158, Value((num(get(i_76158, NM(133), SITE(112786))) - 4.0)), listed({listed({Value((-12.0)), TX(1338), ({ Value t168830 = G.COATS4_2678; element(t168830, Jmod(num(get(i_76158, NM(131), SITE(112787))), 8.0)); }), Value(1.0)}), listed({Value((-5.6)), TX(2098), ({ Value t168831 = G.COATS4_2678; element(t168831, Jmod(double(i32(num(get(i_76158, NM(131), SITE(112788)))) >> (u32(3.0) & 31)), 8.0)); }), Value((-1.0))})})}; call(G.cars4_2676, undefined, t168829, uint32_t(4)); });
(void)({ const Value t168832[] = {K_76157, P15_76161, listed({listed({Value((-9.6)), Value(3.6)}), listed({Value(3.0), Value(7.4)})}), G.WARM17_2663}; call(G.lampRow_2484, undefined, t168832, uint32_t(4)); });
return undefined;
}
// faded2 88192
Value w12650(const Call& c) { (void)c;     Value K_77928 = c[0]; Value a2_77929 = c[1]; Value f3_77930 = c[2]; 
Value g_77931 = get(get(K_77928, NM(154), SITE(115988)), NM(45), SITE(115989));
(void)({ Value t174325 = get(K_77928, NM(154), SITE(115990)); ({ const double t174324 = (num(g_77931) * num(a2_77929)); set(t174325, NM(45), Value(t174324), SITE(115991)); t174324; }); });
(void)call(f3_77930, undefined, nullptr, uint32_t(0));
(void)({ const Value t174326 = g_77931; set(get(K_77928, NM(154), SITE(115992)), NM(45), t174326, SITE(115993)); t174326; });
return undefined;
}
// poolhotel 88805
Value w12716(const Call& c) { Globals& G = *now_; (void)c;     Value K_78284 = c[0]; Value i_78285 = c[1]; Value T5_78286 = c[2]; 
Value P15_78287 = ({ const Value t175262[] = {K_78284, get(T5_78286, NM(108), SITE(116529)), add(({ const Value t175263 = K_78284; ({ const Value t175264[] = {({ const Value t175265 = get(K_78284, NM(144), SITE(116530)); ({ const Value t175266[] = {get(i_78285, NM(77), SITE(116531))}; invoke(t175265, NM(40), SITE(116532), t175266, uint32_t(1)); }); }), get(i_78285, NM(133), SITE(116533))}; invoke(t175263, NM(312), SITE(116534), t175264, uint32_t(2)); }); }), Value(1.0)), get(T5_78286, NM(250), SITE(116535)), get(T5_78286, NM(48), SITE(116536))}; call(G.pen5_2429, undefined, t175262, uint32_t(5)); }); Value mat5_78288 = ({ const Value t175267[] = {K_78284}; call(G.near6_2426, undefined, t175267, uint32_t(1)); }); const Value t175268 = K_78284; needObject(t175268); Value L3_78289 = get(t175268, NM(186), SITE(116537)); double w_78290 = 52.0; double a2_78291 = (-26.0); Value wall5_78292 = ({ const Value t175269[] = {listed({Value(240.0), Value(236.0), Value(226.0)})}; call(mat5_78288, undefined, t175269, uint32_t(1)); });
(void)({ const double t175270 = 0.9; set(get(K_78284, NM(154), SITE(116538)), NM(177), Value(t175270), SITE(116539)); t175270; });
(void)({ const Value t175271 = P15_78287; ({ const Value t175272[] = {listed({listed({Value(a2_78291), Value(0.0)}), listed({Value(a2_78291), Value(30.0)}), listed({Value(0.0), Value(34.0), Value((a2_78291 + w_78290)), Value(30.0)}), listed({Value((a2_78291 + w_78290)), Value(0.0)})}), wall5_78292}; invoke(t175271, NM(501), SITE(116540), t175272, uint32_t(2)); }); });
{ double f3_78293 = 0.0;
for (; (f3_78293 < 8.0); (f3_78293 = (f3_78293 + 1.0))) {
{
double y_78294 = (5.0 + (f3_78293 * 3.2));
(void)({ const Value t175274 = P15_78287; ({ const Value t175275[] = {listed({listed({Value((a2_78291 + 1.0)), Value(y_78294)}), listed({Value((a2_78291 + 1.0)), Value((y_78294 + 1.7))}), listed({Value(0.0), Value(((y_78294 + 1.7) + ((0.4 * f3_78293) / 2.0))), Value(((a2_78291 + w_78290) - 1.0)), Value((y_78294 + 1.7))}), listed({Value(((a2_78291 + w_78290) - 1.0)), Value(y_78294)}), listed({Value(0.0), Value((y_78294 + ((0.4 * f3_78293) / 2.0))), Value((a2_78291 + 1.0)), Value(y_78294)})}), ({ const Value t175276 = K_78284; ({ const Value t175277[] = {({ const Value t175278 = K_78284; ({ const Value t175279[] = {({ const Value t175280 = L3_78289; ({ const Value t175281[] = {listed({Value(84.0), Value(132.0), Value(146.0)})}; invoke(t175280, NM(282), SITE(116541), t175281, uint32_t(1)); }); }), get(L3_78289, NM(289), SITE(116542)), Value(0.2)}; invoke(t175278, NM(249), SITE(116543), t175279, uint32_t(3)); }); })}; invoke(t175276, NM(248), SITE(116544), t175277, uint32_t(1)); }); }), Value(false)}; invoke(t175274, NM(501), SITE(116545), t175275, uint32_t(3)); }); });
if (less(get(L3_78289, NM(218), SITE(116546)), Value(0.01), 1)) {
{ double e_78295 = 0.0;
for (; (e_78295 < 16.0); (e_78295 = (e_78295 + 1.0))) {
{
Value on13_78296 = ({ const Value t175283 = L3_78289; ({ const Value t175284[] = {({ const Value t175285[] = {get(i_78285, NM(131), SITE(116547)), Value(f3_78293), Value(e_78295)}; call(G.hash_228, undefined, t175285, uint32_t(3)); }), ({ const Value t175286[] = {get(i_78285, NM(131), SITE(116548)), Value(e_78295), Value((f3_78293 + 9.0))}; call(G.hash_228, undefined, t175286, uint32_t(3)); })}; invoke(t175283, NM(284), SITE(116549), t175284, uint32_t(2)); }); });
if (less(on13_78296, Value(0.03), 1)) {
(void)({ const Value t175287 = P15_78287; ({ const Value t175288[] = {Value(((a2_78291 + 2.0) + (e_78295 * 3.1))), Value(((y_78294 + 0.1) + ({ double t175289 = (0.2 * f3_78293); (t175289 * (1.0 - (std::fabs((e_78295 - 7.5)) / 8.0))); }))), Value(2.0), Value(1.6), ({ const Value t175290 = K_78284; ({ const Value t175291[] = {G.WARM19_2788, Value((0.84 * num(on13_78296)))}; invoke(t175290, NM(248), SITE(116550), t175291, uint32_t(2)); }); }), Value(false)}; invoke(t175287, NM(107), SITE(116551), t175288, uint32_t(6)); }); });
}
}
} }
}
}
} }
(void)({ const Value t175292 = P15_78287; ({ const Value t175293[] = {({ const Value t175294 = global(NM(169), SITE(116552)); ({ const Value t175295[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w12717, "", 2, {Value(a2_78291)}, 2))}; invoke(t175294, NM(125), SITE(116553), t175295, uint32_t(2)); }); }), wall5_78292, Value(1.4)}; invoke(t175292, NM(261), SITE(116554), t175293, uint32_t(3)); }); });
(void)({ const Value t175296 = P15_78287; ({ const Value t175297[] = {Value((a2_78291 - 2.0)), Value(0.0), Value((w_78290 + 4.0)), Value(3.6), ({ const Value t175298[] = {listed({Value(226.0), Value(218.0), Value(202.0)})}; call(mat5_78288, undefined, t175298, uint32_t(1)); })}; invoke(t175296, NM(107), SITE(116555), t175297, uint32_t(5)); }); });
(void)({ const Value t175299 = P15_78287; ({ const Value t175300[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(3.2), ({ const Value t175301 = K_78284; ({ const Value t175302[] = {({ const Value t175303 = K_78284; ({ const Value t175304[] = {({ const Value t175305 = L3_78289; ({ const Value t175306[] = {listed({Value(90.0), Value(124.0), Value(132.0)})}; invoke(t175305, NM(282), SITE(116556), t175306, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(168.0)}), Value((0.8 * num(({ const Value t175307 = L3_78289; ({ const Value t175308[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t175307, NM(126), SITE(116557), t175308, uint32_t(4)); }); }))))}; invoke(t175303, NM(249), SITE(116558), t175304, uint32_t(3)); }); })}; invoke(t175301, NM(248), SITE(116559), t175302, uint32_t(1)); }); })}; invoke(t175299, NM(107), SITE(116560), t175300, uint32_t(5)); }); });
(void)({ Value t175311 = get(i_78285, NM(131), SITE(116561)); f271(K_78284, P15_78287, Value((-9.0)), 0.0, 18.0, 3.2, t175311, ({ const Value t175309 = L3_78289; ({ const Value t175310[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t175309, NM(126), SITE(116562), t175310, uint32_t(4)); }); })); });
(void)({ const Value t175312 = P15_78287; ({ const Value t175313[] = {({ Arr* t175314 = array(2); t175314->push(listed({listed({Value((-9.6)), Value(32.5)}), listed({Value(9.6), Value(32.5)})})); spread(t175314, ({ const Value t175315 = listed({Value((-9.0)), Value((-4.5)), Value(0.0), Value(4.5), Value(9.0)}); ({ const Value t175316[] = {Value(function(w12718, "", 1, {}, 2))}; invoke(t175315, NM(16), SITE(116563), t175316, uint32_t(1)); }); })); Value{t175314}; }), ({ const Value t175317[] = {listed({Value(120.0), Value(124.0), Value(128.0)})}; call(mat5_78288, undefined, t175317, uint32_t(1)); }), Value(1.4)}; invoke(t175312, NM(261), SITE(116564), t175313, uint32_t(3)); }); });
(void)({ const Value t175318[] = {K_78284, P15_78287, TX(8491), Value(0.0), Value(32.65), Value(3.0), get(G.NEON3_2424, NM(835), SITE(116565)), Value(1.0)}; call(G.neonText2_2432, undefined, t175318, uint32_t(8)); });
for (Walk t175319(listed({Value((-30.0)), Value((-23.0)), Value(23.0), Value(30.0)})); t175319.next();) { Value x_78300 = t175319.now();
(void)({ double t175321 = (10.0 + double(i32(num(x_78300)) & i32(3.0))); Value t175322 = add(x_78300, Value(40.0)); f3015(K_78284, P15_78287, x_78300, Value(t175321), t175322, ({ const Value t175320[] = {G.LEAF3_2789}; call(mat5_78288, undefined, t175320, uint32_t(1)); }), TX(2091)); });
}
(void)({ const Value t175323 = P15_78287; ({ const Value t175324[] = {Value(12.0), Value(0.0), Value(15.0), Value(0.5), ({ const Value t175325[] = {listed({Value(214.0), Value(232.0), Value(232.0)})}; call(mat5_78288, undefined, t175325, uint32_t(1)); })}; invoke(t175323, NM(107), SITE(116566), t175324, uint32_t(5)); }); });
(void)({ const Value t175326 = P15_78287; ({ const Value t175327[] = {Value(12.4), Value(0.5), Value(14.2), Value(0.16), ({ const Value t175328[] = {listed({Value(72.0), Value(176.0), Value(190.0)})}; call(mat5_78288, undefined, t175328, uint32_t(1)); }), Value(false)}; invoke(t175326, NM(107), SITE(116567), t175327, uint32_t(6)); }); });
(void)({ const Value t175329 = P15_78287; ({ const Value t175330[] = {listed({listed({listed({Value(13.0), Value(0.5)}), listed({Value(13.0), Value(5.0)}), listed({Value(15.4), Value(5.0)})}), listed({listed({Value(13.8), Value(0.5)}), listed({Value(13.8), Value(5.0)})})}), ({ const Value t175331[] = {G.CREAM6_2790}; call(mat5_78288, undefined, t175331, uint32_t(1)); }), Value(1.6)}; invoke(t175329, NM(261), SITE(116568), t175330, uint32_t(3)); }); });
if (truthy(({ const Value t175332[] = {K_78284}; call(G.fair2_2802, undefined, t175332, uint32_t(1)); }))) {
{ double e_78301 = 0.0;
for (; (e_78301 < 4.0); (e_78301 = (e_78301 + 1.0))) {
{
(void)({ const Value t175334[] = {P15_78287, Value((13.0 + (e_78301 * 3.4))), ({ const Value t175335[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(mat5_78288, undefined, t175335, uint32_t(1)); }), Value(double(i32(e_78301) & i32(1.0)))}; call(G.lounger_2709, undefined, t175334, uint32_t(4)); });
(void)({ const Value t175336[] = {K_78284, P15_78287, Value((14.4 + (e_78301 * 3.4))), Value(2.3), ({ const Value t175337[] = {({ Value t175338 = G.SHADE_2669; element(t175338, e_78301); })}; call(mat5_78288, undefined, t175337, uint32_t(1)); }), Value(0.0)}; call(G.parasol2_2710, undefined, t175336, uint32_t(6)); });
}
} }
}
return undefined;
}
// function 88916
Value w12733(const Call& c) { (void)c;     Value e_78353 = c[0]; 
return Value((less(get(e_78353, NM(348), SITE(116585)), Value(90.0), 1) && less(get(e_78353, NM(348), SITE(116586)), Value(300.0), 0)));
}
// function 89139
Value w12748(const Call& c) { Globals& G = *now_; (void)c;     Value e_78367 = c[0]; 
return ({ const Value t175394 = ({ const Value t175393 = ({ const Value t175392[] = {e_78367}; call(G.night6_2813, undefined, t175392, uint32_t(1)); }); !truthy(t175393) ? t175393 : Value(less(get(e_78367, NM(348), SITE(116600)), Value(80.0), 1)); }); !truthy(t175394) ? t175394 : Value(less(get(e_78367, NM(348), SITE(116601)), Value(170.0), 0)); });
}
// stateOf 89873
Value w12803(const Call& c) { Globals& G = *now_; (void)c;     Value w_78463 = c[0]; Value q2_78464 = c[1]; 
return ({ const Value t175509 = ({ Value t175503; t175503 = ({ const Value t175507 = ({ const Value t175506 = ({ const Value t175504 = G.all3_2847; ({ const Value t175505[] = {w_78463}; invoke(t175504, NM(191), SITE(116728), t175505, uint32_t(1)); }); }); if (t175506.none()) goto L175502; get(t175506, NM(631), SITE(116729)); }); ({ const Value t175508[] = {get(q2_78464, NM(49), SITE(116730))}; invoke(t175507, NM(191), SITE(116731), t175508, uint32_t(1)); }); }); L175502: t175503; }); truthy(t175509) ? t175509 : null; });
}
// frisbee 91242
Value w12953(const Call& c) { Globals& G = *now_; (void)c;     Value E2_79221 = c[0]; 
if ((!truthy(get(E2_79221, NM(278), SITE(117517))) || less(get(E2_79221, NM(950), SITE(117518)), Value(0.3), 0))) {
return undefined;
}
double T5_79222 = 3.4; Value b_79223 = ({ const Value t177065[] = {({ Value t177068 = get(E2_79221, NM(147), SITE(117519)); add(t177068, Value((4.0 * num(({ const Value t177066 = E2_79221; ({ const Value t177067[] = {Value(5.0)}; invoke(t177066, NM(152), SITE(117520), t177067, uint32_t(1)); }); }))))); }), Value(T5_79222)}; call(G.flight2_2919, undefined, t177065, uint32_t(2)); }); double l_79224 = double(i32(num(get(b_79223, NM(140), SITE(117521)))) & i32(1.0)); Value u_79225 = (truthy(l_79224) ? Value((1.0 - num(get(b_79223, NM(878), SITE(117522))))) : get(b_79223, NM(878), SITE(117523)));
(void)({ const Value t177069 = E2_79221; ({ const Value t177070[] = {Value(1.0), Value((-4.0)), made(SHAPE(1889), {(truthy(l_79224) ? TX(835) : TX(991)), Value(1.0), Value(0.0)})}; invoke(t177069, NM(936), SITE(117524), t177070, uint32_t(3)); }); });
(void)({ const Value t177071 = E2_79221; ({ const Value t177072[] = {Value(2.0), Value(4.0), made(SHAPE(1889), {(truthy(l_79224) ? TX(991) : TX(835)), Value((-1.0)), Value(0.0)})}; invoke(t177071, NM(936), SITE(117525), t177072, uint32_t(3)); }); });
Value x_79226 = ({ const Value t177073 = get(E2_79221, NM(663), SITE(117526)); ({ const Value t177074[] = {({ const Value t177075[] = {Value((-3.6)), Value(3.6), u_79225}; call(G.mix3_225, undefined, t177075, uint32_t(3)); })}; invoke(t177073, NM(108), SITE(117527), t177074, uint32_t(1)); }); }); Value y_79227 = ({ const Value t177076 = get(E2_79221, NM(663), SITE(117528)); ({ const Value t177077[] = {Value((1.3 + (num(get(b_79223, NM(197), SITE(117529))) * 0.34)))}; invoke(t177076, NM(256), SITE(117530), t177077, uint32_t(1)); }); }); Value c2_79228 = get(get(E2_79221, NM(1016), SITE(117531)), NM(154), SITE(117532));
(void)({ const Value t177078 = c2_79228; invoke(t177078, NM(174), SITE(117533), nullptr, uint32_t(0)); });
(void)({ const Value t177079 = c2_79228; ({ const Value t177080[] = {x_79226, y_79227, Value((0.2 * num(get(E2_79221, NM(250), SITE(117534))))), Value((0.06 * num(get(E2_79221, NM(250), SITE(117535))))), Value(0.12), Value(0.0), Value(G.TAU47_2895)}; invoke(t177079, NM(175), SITE(117536), t177080, uint32_t(7)); }); });
(void)({ const Value t177083 = ({ const Value t177081 = E2_79221; ({ const Value t177082[] = {listed({Value(240.0), Value(120.0), Value(60.0)})}; invoke(t177081, NM(188), SITE(117537), t177082, uint32_t(1)); }); }); set(c2_79228, NM(25), t177083, SITE(117538)); t177083; });
(void)({ const Value t177084 = c2_79228; invoke(t177084, NM(176), SITE(117539), nullptr, uint32_t(0)); });
return undefined;
}
// PLAY 92011
Value w13014(const Call& c) { (void)c;     Value B13_79418 = c[0]; 
(void)({ const Value t177462 = B13_79418; ({ const Value t177463[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.0)), Value(2.2)}), listed({Value(1.2), Value(2.2)}), listed({Value(1.8), Value(0.0)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.12)}; invoke(t177462, NM(48), SITE(117810), t177463, uint32_t(3)); }); });
(void)({ const Value t177464 = B13_79418; ({ const Value t177465[] = {listed({listed({Value((-1.2)), Value(2.2)}), listed({Value((-1.2)), Value(0.6)})}), null, Value(0.04), Value(0.8)}; invoke(t177464, NM(48), SITE(117811), t177465, uint32_t(4)); }); });
(void)({ const Value t177466 = B13_79418; ({ const Value t177467[] = {listed({listed({Value((-0.5)), Value(2.2)}), listed({Value((-0.5)), Value(0.6)})}), null, Value(0.04), Value(0.8)}; invoke(t177466, NM(48), SITE(117812), t177467, uint32_t(4)); }); });
(void)({ const Value t177468 = B13_79418; ({ const Value t177469[] = {Value((-1.3)), Value(0.55), Value(0.9), Value(0.08), listed({Value(92.0), Value(128.0), Value(148.0)})}; invoke(t177468, NM(107), SITE(117813), t177469, uint32_t(5)); }); });
(void)({ const Value t177470 = B13_79418; ({ const Value t177471[] = {listed({listed({Value(1.2), Value(2.2)}), listed({Value(3.4), Value(0.3)})}), listed({Value(214.0), Value(174.0), Value(92.0)}), Value(0.3)}; invoke(t177470, NM(48), SITE(117814), t177471, uint32_t(3)); }); });
return undefined;
}
// height 92295
Value w13028(const Call& c) { (void)c;      
return Value(0.0);
}
// soft5 93701
Value w13060(const Call& c) { (void)c;     Value K_79533 = c[0]; 
return Value((1.0 - (0.45 * num(get(get(K_79533, NM(186), SITE(117960)), NM(218), SITE(117961))))));
}
// base5 93713
Value w13069(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79553 = c[0]; Value col_79554 = c[1]; Value low9_79555 = c[2]; 
(void)({ const Value t177685 = B13_79553; ({ const Value t177686[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(1.2), low9_79555, Value(0.3)}; invoke(t177685, NM(107), SITE(117986), t177686, uint32_t(6)); }); });
(void)({ const Value t177687 = B13_79553; ({ const Value t177688[] = {Value((-6.0)), Value(1.2), Value(12.0), Value((G.H3_3002 - 1.2)), col_79554, Value(0.0)}; invoke(t177687, NM(107), SITE(117987), t177688, uint32_t(6)); }); });
for (Walk t177689(listed({Value(2.9), Value(4.7)})); t177689.next();) { Value y_79556 = t177689.now();
(void)({ const Value t177690 = B13_79553; ({ const Value t177691[] = {listed({listed({Value((-6.0)), y_79556}), listed({Value(6.0), y_79556})}), null, Value(0.0), Value(0.22)}; invoke(t177690, NM(48), SITE(117988), t177691, uint32_t(4)); }); });
}
(void)({ const Value t177692 = B13_79553; ({ const Value t177693[] = {Value((-6.0)), Value(1.14), Value(12.0), Value(0.1), listed({Value(58.0), Value(62.0), Value(68.0)}), Value(0.0)}; invoke(t177692, NM(107), SITE(117989), t177693, uint32_t(6)); }); });
return undefined;
}
// function 94031
Value w13089(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_79661 = c.fn->held_()[0]; const Value K_79660 = c.fn->held_()[1];   
Value s2_79662 = add(get(q2_79661, NM(121), SITE(118113)), Value(40.0));
{ double i_79663 = 0.0;
for (; (i_79663 < 1500.0); (i_79663 = (i_79663 + 1.0)), (void)(s2_79662 = add(s2_79662, Value(100.0)))) {
if (truthy(({ const Value t177994[] = {get(K_79660, NM(144), SITE(118114)), s2_79662}; call(G.roofOver_2862, undefined, t177994, uint32_t(2)); }))) {
return add(add(TX(8640), Value(Jmax(1.0, Jround((({ Value t177995 = s2_79662; (num(t177995) - num(get(q2_79661, NM(121), SITE(118115)))); }) / 1000.0))))), TX(8641));
}
} }
return TX(2);
}
// susuki 96634
Value w13277(const Call& c) { Globals& G = *now_; (void)c;     Value d_80692 = c[0]; 
return ({ const Value t180700[] = {d_80692, Value(256.0), Value(272.0), Value(345.0), Value(362.0)}; call(G.span4_3151, undefined, t180700, uint32_t(5)); });
}
// function 100433
Value w13499(const Call& c) { (void)c;     Value __82081 = c[0]; Value e_82082 = c[1]; 
return listed({listed({Value(((-21.0) + (num(e_82082) * 3.0))), Value(0.0)}), listed({Value(((-21.0) + (num(e_82082) * 3.0))), Value(1.5)})});
}
// buskers 101471
Value w13605(const Call& c) { Globals& G = *now_; (void)c;     Value K_82768 = c[0]; Value q2_82769 = c[1]; Value T5_82770 = c[2]; 
Value P15_82771 = ({ const Value t185730[] = {K_82768, T5_82770}; call(G.at8_3305, undefined, t185730, uint32_t(2)); }); Value f3_82772 = ({ const Value t185731[] = {K_82768}; call(G.near6_2426, undefined, t185731, uint32_t(1)); });
(void)({ const Value t185732 = T5_82770; ({ const Value t185733[] = {get(T5_82770, NM(7), SITE(122320)), get(T5_82770, NM(8), SITE(122321)), Value(1.2)}; invoke(t185732, NM(330), SITE(122322), t185733, uint32_t(3)); }); });
(void)({ const Value t185734 = K_82768; ({ const Value t185735[] = {get(q2_82769, NM(77), SITE(122323)), get(q2_82769, NM(133), SITE(122324)), ({ Obj* t185736 = object(3); copyInto(t185736, ({ const Value t185737 = K_82768; ({ const Value t185738[] = {get(q2_82769, NM(135), SITE(122325))}; invoke(t185737, NM(368), SITE(122326), t185738, uint32_t(1)); }); })); t185736->put(NM(138), TX(696)); t185736->put(NM(139), Value(1.0)); Value{t185736}; })}; invoke(t185734, NM(151), SITE(122327), t185735, uint32_t(3)); }); });
(void)({ const Value t185739 = P15_82771; ({ const Value t185740[] = {listed({listed({Value(0.02), Value(1.0)}), listed({Value(0.2), Value(0.84), Value(0.4), Value(0.98)}), listed({Value(0.42), Value(1.16), Value(0.2), Value(1.18)})}), ({ const Value t185741[] = {listed({Value(190.0), Value(120.0), Value(60.0)})}; call(f3_82772, undefined, t185741, uint32_t(1)); })}; invoke(t185739, NM(501), SITE(122328), t185740, uint32_t(2)); }); });
(void)({ const Value t185742 = P15_82771; ({ const Value t185743[] = {listed({listed({listed({Value(0.38), Value(1.12)}), listed({Value(0.86), Value(1.4)})})}), ({ const Value t185744[] = {listed({Value(70.0), Value(50.0), Value(40.0)})}; call(f3_82772, undefined, t185744, uint32_t(1)); }), Value(1.4)}; invoke(t185742, NM(261), SITE(122329), t185743, uint32_t(3)); }); });
(void)({ const Value t185745 = P15_82771; ({ const Value t185746[] = {Value(0.9), Value(0.0), Value(0.5), Value(0.6), ({ const Value t185747[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(f3_82772, undefined, t185747, uint32_t(1)); })}; invoke(t185745, NM(107), SITE(122330), t185746, uint32_t(5)); }); });
(void)({ const Value t185748 = P15_82771; ({ const Value t185749[] = {listed({listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.5), Value(1.5)})})}), ({ const Value t185750[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(f3_82772, undefined, t185750, uint32_t(1)); }), Value(0.9)}; invoke(t185748, NM(261), SITE(122331), t185749, uint32_t(3)); }); });
(void)({ const Value t185751[] = {K_82768, Value((num(get(q2_82769, NM(77), SITE(122332))) - 2.4)), Value((num(get(q2_82769, NM(133), SITE(122333))) - 0.2)), Value(3.0), get(q2_82769, NM(135), SITE(122334)), Value(2.0), made(SHAPE(209), {Value(1.0)})}; call(G.crowd_3268, undefined, t185751, uint32_t(7)); });
return undefined;
}
// cherrypicnic 101560
Value w13615(const Call& c) { Globals& G = *now_; (void)c;     Value K_82827 = c[0]; Value q2_82828 = c[1]; Value T5_82829 = c[2]; 
Value P15_82830 = ({ const Value t185932[] = {K_82827, T5_82829}; call(G.at8_3305, undefined, t185932, uint32_t(2)); }); Value f3_82831 = ({ const Value t185933[] = {K_82827}; call(G.near6_2426, undefined, t185933, uint32_t(1)); });
(void)({ const Value t185934[] = {K_82827, P15_82830, Value((-1.4)), Value(7.0), TX(2355), ({ const Value t185935[] = {get(q2_82828, NM(135), SITE(122470)), Value(6.0)}; call(G.mod2_3213, undefined, t185935, uint32_t(2)); })}; call(G.grow2_3200, undefined, t185934, uint32_t(6)); });
(void)({ const Value t185936[] = {K_82827, P15_82830, Value(4.6), Value(6.0), TX(2355), ({ const Value t185937[] = {add(get(q2_82828, NM(135), SITE(122471)), Value(1.0)), Value(6.0)}; call(G.mod2_3213, undefined, t185937, uint32_t(2)); })}; call(G.grow2_3200, undefined, t185936, uint32_t(6)); });
(void)({ const Value t185938 = P15_82830; ({ const Value t185939[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value(3.4), Value(0.0)}), listed({Value(3.8), Value((-0.3))}), listed({Value((-3.4)), Value((-0.3))})}), ({ const Value t185940[] = {listed({Value(60.0), Value(118.0), Value(190.0)})}; call(f3_82831, undefined, t185940, uint32_t(1)); })}; invoke(t185938, NM(260), SITE(122472), t185939, uint32_t(2)); }); });
{ double e_82832 = 0.0;
for (; (e_82832 < 5.0); (e_82832 = (e_82832 + 1.0))) {
(void)({ const Value t185942[] = {K_82827, Value(({ double t185943 = (num(get(q2_82828, NM(77), SITE(122473))) - 2.5); (t185943 + (e_82832 * 1.25)); })), Value((num(get(q2_82828, NM(133), SITE(122474))) - 0.25)), ({ Obj* t185944 = object(3); copyInto(t185944, ({ const Value t185945 = K_82827; ({ const Value t185946[] = {({ Value t185947 = get(q2_82828, NM(135), SITE(122475)); add(t185947, Value((e_82832 * 13.0))); })}; invoke(t185945, NM(368), SITE(122476), t185946, uint32_t(1)); }); })); t185944->put(NM(138), ({ Value t185950 = listed({TX(670), TX(8605), TX(8605), TX(670), TX(8605)}); element(t185950, ({ const Value t185948[] = {({ double t185949 = e_82832; add(Value(t185949), get(q2_82828, NM(135), SITE(122477))); }), Value(5.0)}; call(G.mod2_3213, undefined, t185948, uint32_t(2)); })); })); t185944->put(NM(139), Value((((e_82832 > 2.0) || (e_82832 == 1.0)) ? (-1.0) : 1.0))); Value{t185944}; })}; call(G.onFloor_3304, undefined, t185942, uint32_t(4)); });
} }
(void)({ const Value t185951 = P15_82830; ({ const Value t185952[] = {Value((-0.4)), Value(0.0), Value(0.6), Value(0.3), ({ const Value t185953[] = {listed({Value(200.0), Value(60.0), Value(60.0)})}; call(f3_82831, undefined, t185953, uint32_t(1)); })}; invoke(t185951, NM(107), SITE(122478), t185952, uint32_t(5)); }); });
(void)({ const Value t185954 = P15_82830; ({ const Value t185955[] = {Value(1.2), Value(0.0), Value(0.3), Value(0.4), ({ const Value t185956[] = {listed({Value(123.0), Value(146.0), Value(96.0)})}; call(f3_82831, undefined, t185956, uint32_t(1)); })}; invoke(t185954, NM(107), SITE(122479), t185955, uint32_t(5)); }); });
return undefined;
}
// function 103622
Value w13795(const Call& c) { (void)c; Value self = c.self;    Value a2_83646 = c[0]; Value b_83647 = c[1]; 
Value out10_83648 = Value(array());
(void)({ const Value t187596 = self; ({ const Value t187597[] = {Value((num(add(a2_83646, b_83647)) / 2.0)), Value(function(w13796, "", 1, {a2_83646, b_83647, out10_83648}, 2)), Value(1100.0), Value(4.0)}; invoke(t187596, NM(1827), SITE(123503), t187597, uint32_t(4)); }); });
return out10_83648;
}
// needles 104388
Value w13827(const Call& c) { Globals& G = *now_; (void)c;     Value sc_83736 = c[0]; Value K_83737 = c[1]; Value k_83738 = c[2]; 
Value d_83739 = ({ const Value t187687 = get(sc_83736, NM(348), SITE(123571)); !t187687.none() ? t187687 : Value(200.0); });
(void)({ const Value t187695 = ({ const Value t187688[] = {get(K_83737, NM(154), SITE(123572)), ({ const Value t187689[] = {G.STRAW2_3457, G.RAINS_3458, Value(({ Value t187692 = ({ const Value t187690[] = {d_83739, Value(172.0), Value(192.0)}; call(G.ease_227, undefined, t187690, uint32_t(3)); }); (num(t187692) * (1.0 - num(({ const Value t187691[] = {d_83739, Value(265.0), Value(292.0)}; call(G.ease_227, undefined, t187691, uint32_t(3)); })))); }))}; call(G.mixc6_3449, undefined, t187689, uint32_t(3)); }), Value(({ double t187694 = (0.85 * num(k_83738)); (t187694 * num(({ const Value t187693[] = {get(K_83737, NM(434), SITE(123573)), Value(0.2), Value(0.5)}; call(G.ease_227, undefined, t187693, uint32_t(3)); }))); }))}; call(G.mixc6_3449, undefined, t187688, uint32_t(3)); }); set(K_83737, NM(154), t187695, SITE(123574)); t187695; });
(void)({ const Value t187696 = K_83737; const Value t187698 = get(t187696, NM(1313), SITE(123575)); const double t187699 = (num(t187698) * (1.0 - (0.8 * num(k_83738)))); set(t187696, NM(1313), Value(t187699), SITE(123576)); t187699; });
if (truthy(get(K_83737, NM(877), SITE(123577)))) {
(void)({ const Value t187701 = ({ const Value t187700[] = {get(K_83737, NM(877), SITE(123578)), G.CHIR_3459, k_83738}; call(G.mixc6_3449, undefined, t187700, uint32_t(3)); }); set(K_83737, NM(877), t187701, SITE(123579)); t187701; });
}
return undefined;
}
// van 106778
Value w13980(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_84707 = c[0]; Value d_84708 = c[1]; Value c2_84709 = c[2]; Value t189063 = c[3]; if (t189063.undef()) t189063 = Value(5.4); Value long5_84710 = t189063; Value t189064 = c[4]; if (t189064.undef()) t189064 = Value(2.45); Value high4_84711 = t189064; 
(void)({ const Value t189065 = self; ({ const Value t189066[] = {X_84707, d_84708}; invoke(t189065, NM(53), SITE(124347), t189066, uint32_t(2)); }); });
double h0_84712 = 0.42; double y_84713 = (num(high4_84711) * 0.5); Value D10_84714 = add(d_84708, Value(1.95));
(void)({ const Value t189067 = self; ({ const Value t189068[] = {X_84707, Value((num(add(X_84707, long5_84710)) - 1.0)), d_84708, D10_84714, Value(h0_84712), high4_84711, c2_84709}; invoke(t189067, NM(107), SITE(124348), t189068, uint32_t(7)); }); });
(void)({ const Value t189069 = self; ({ const Value t189070[] = {listed({listed({Value((num(add(X_84707, long5_84710)) - 1.0)), Value(h0_84712), d_84708}), listed({add(X_84707, long5_84710), Value(h0_84712), d_84708}), listed({add(X_84707, long5_84710), Value(y_84713), d_84708}), listed({Value((num(add(X_84707, long5_84710)) - 1.0)), high4_84711, d_84708})}), ({ const Value t189071[] = {c2_84709, Value(0.92)}; call(G.dim8_3573, undefined, t189071, uint32_t(2)); })}; invoke(t189069, NM(674), SITE(124349), t189070, uint32_t(2)); }); });
(void)({ const Value t189072 = self; ({ const Value t189073[] = {listed({listed({add(X_84707, long5_84710), Value(y_84713), d_84708}), listed({add(X_84707, long5_84710), Value(y_84713), D10_84714}), listed({Value((num(add(X_84707, long5_84710)) - 1.0)), high4_84711, D10_84714}), listed({Value((num(add(X_84707, long5_84710)) - 1.0)), high4_84711, d_84708})}), get(G.C2_3574, NM(281), SITE(124350))}; invoke(t189072, NM(674), SITE(124351), t189073, uint32_t(2)); }); });
(void)({ const Value t189074 = self; ({ const Value t189075[] = {add(X_84707, long5_84710), d_84708, D10_84714, Value(h0_84712), Value(y_84713), ({ const Value t189076[] = {c2_84709, Value(0.8)}; call(G.dim8_3573, undefined, t189076, uint32_t(2)); })}; invoke(t189074, NM(109), SITE(124352), t189075, uint32_t(6)); }); });
(void)({ const Value t189077 = self; ({ const Value t189078[] = {Value((num(add(X_84707, long5_84710)) - 1.9)), Value((num(add(X_84707, long5_84710)) - 0.85)), Value((y_84713 + 0.05)), Value((num(high4_84711) - 0.3)), Value((num(d_84708) - 0.02)), get(G.C2_3574, NM(281), SITE(124353))}; invoke(t189077, NM(356), SITE(124354), t189078, uint32_t(6)); }); });
(void)({ const Value t189079 = self; ({ const Value t189080[] = {listed({add(X_84707, Value(0.95)), Value((num(add(X_84707, long5_84710)) - 0.95))}), Value((num(d_84708) - 0.03)), Value(0.36)}; invoke(t189079, NM(1458), SITE(124355), t189080, uint32_t(3)); }); });
return undefined;
}
// function 110182
Value w14275(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value lats_86345 = c.fn->held_()[0]; const Value h4_86327 = c.fn->held_()[1]; const Value F6_86332 = c.fn->held_()[2]; const Value side7_86353 = c.fn->held_()[3];  Value s2_86356 = c[0]; 
return ({ const Value t192959 = lats_86345; ({ const Value t192960[] = {Value(function(w14276, "", 1, {h4_86327, F6_86332, s2_86356, side7_86353, self}, 2))}; invoke(t192959, NM(16), SITE(126470), t192960, uint32_t(1)); }); });
}
// o 110244
Value w14286(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value side7_86439 = c.fn->held_()[0]; const Value z_86440 = c.fn->held_()[1];  Value q2_86460 = c[0]; 
return ({ const Value t193001 = self; ({ const Value t193002[] = {side7_86439, q2_86460, z_86440}; invoke(t193001, NM(410), SITE(126481), t193002, uint32_t(3)); }); });
}
// function 110293
Value w14301(const Call& c) { (void)c;   const Value r0_86502 = c.fn->held_()[0];  Value f3_86521 = c[0]; 
return add(f14292(f3_86521), Value(0.06));
}
// function 110561
Value w14380(const Call& c) { (void)c;   const Value o_86918 = c.fn->held_()[0];  Value f3_86923 = c[0]; 
return add(({ const Value t193604[] = {f3_86923}; call(o_86918, undefined, t193604, uint32_t(1)); }), Value(3.0));
}
// look 110773
Value w14431(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_87158 = (truthy(get(get(self, NM(581), SITE(127103)), NM(1609), SITE(127104))) ? (less(get(get(self, NM(581), SITE(127093)), NM(109), SITE(127094)), Value(0.0), 1) ? Value((num(get(get(self, NM(581), SITE(127089)), NM(120), SITE(127090))) - 20.0)) : add(get(get(self, NM(581), SITE(127091)), NM(121), SITE(127092)), Value(20.0))) : (({ Value t193889 = get(get(self, NM(581), SITE(127101)), NM(120), SITE(127102)); !equal(t193889, ({ 0.0; undefined; })); }) ? Value((num(({ Value t193888 = get(get(self, NM(581), SITE(127095)), NM(120), SITE(127096)); add(t193888, get(get(self, NM(581), SITE(127097)), NM(121), SITE(127098))); })) / 2.0)) : get(get(self, NM(581), SITE(127099)), NM(1088), SITE(127100)))); Value n3_87159 = ({ const Value t193890 = get(self, NM(1324), SITE(127105)); ({ const Value t193891[] = {s2_87158}; invoke(t193890, NM(3208), SITE(127106), t193891, uint32_t(1)); }); });
if ((std::fabs((num(n3_87159) - num(get(self, NM(140), SITE(127107))))) > 0.04)) {
{
(void)({ const Value t193892 = n3_87159; set(self, NM(140), t193892, SITE(127108)); t193892; });
if (truthy(get(self, NM(1942), SITE(127109)))) {
(void)({ const Value t193895 = ({ const Value t193893 = get(self, NM(74), SITE(127110)); ({ const Value t193894[] = {Value(function(w14432, "", 1, {}, 2))}; invoke(t193893, NM(52), SITE(127111), t193894, uint32_t(1)); }); }); set(self, NM(1660), t193895, SITE(127112)); t193895; });
}
}
}
return undefined;
}
// mesh 110980
Value w14448(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_87260 = c[0]; Value out10_87261 = c[1]; Value i_87262 = c[2]; 
Value V4_87263 = Value(array()); Value N8_87264 = get(self, NM(3209), SITE(127357)); Value NH2_87265 = get(self, NM(3210), SITE(127358)); Value T5_87266 = get(self, NM(1324), SITE(127359)); double o0_87267 = (({ Value t194124 = get(i_87262, NM(158), SITE(127360)); (num(t194124) * G.CHUNK_3668); }) - 60.0); Value l_87268 = ({ const Value t194132 = ({ const Value t194130 = ({ const Value t194128 = ({ const Value t194127 = ({ const Value t194125 = get(self, NM(936), SITE(127361)); ({ const Value t194126[] = {get(i_87262, NM(158), SITE(127362))}; invoke(t194125, NM(191), SITE(127363), t194126, uint32_t(1)); }); }); truthy(t194127) ? t194127 : Value(array()); }); ({ const Value t194129[] = {Value(function(w14449, "", 1, {}, 2))}; invoke(t194128, NM(52), SITE(127364), t194129, uint32_t(1)); }); }); ({ const Value t194131[] = {Value(function(w14450, "", 1, {Value(o0_87267)}, 2))}; invoke(t194130, NM(16), SITE(127365), t194131, uint32_t(1)); }); }); ({ const Value t194133[] = {Value(function(w14451, "", 2, {}, 2))}; invoke(t194132, NM(67), SITE(127366), t194133, uint32_t(1)); }); });
for (Walk t194134(l_87268); t194134.next();) { const Value t194135 = listOf(t194134.now()); Value e_87273 = element(t194135, 1.0);
{
const Value t194136 = e_87273; needObject(t194136); Value d_87274 = get(t194136, NM(232), SITE(127367)); Value s2_87275 = get(t194136, NM(77), SITE(127368)); Value side7_87276 = get(t194136, NM(109), SITE(127369));
if (truthy(({ const bool t194139 = (less(side7_87276, Value(0.0), 1) && less(get(e_87273, NM(133), SITE(127370)), Value(130.0), 0)); !t194139 ? Value(t194139) : ({ const Value t194137 = get(i_87262, NM(1702), SITE(127371)); ({ const Value t194138[] = {Value(function(w14452, "", 1, {s2_87275}, 2))}; invoke(t194137, NM(55), SITE(127372), t194138, uint32_t(1)); }); }); }))) {
continue;
}
Value f3_87277 = ({ const Value t194140 = sc_87260; ({ const Value t194141[] = {s2_87275, out10_87261}; invoke(t194140, NM(188), SITE(127373), t194141, uint32_t(2)); }); }); bool wall5_87278 = equal(get(d_87274, NM(56), SITE(127374)), TX(1133)); Value lat2_87279 = ({ const Value t194142 = T5_87266; ({ const Value t194143[] = {side7_87276, f3_87277, (wall5_87278 ? Value((num(get(e_87273, NM(133), SITE(127375))) - 33.0)) : get(e_87273, NM(133), SITE(127376)))}; invoke(t194142, NM(410), SITE(127377), t194143, uint32_t(3)); }); }); Value o_87280 = ({ const Value t194144[] = {f3_87277, lat2_87279}; call(G.bow2_3389, undefined, t194144, uint32_t(2)); }); Value x_87281 = ({ Value t194145 = get(f3_87277, NM(7), SITE(127378)); add(t194145, Value((num(get(f3_87277, NM(154), SITE(127379))) * num(o_87280)))); }); Value z_87282 = ({ Value t194146 = get(f3_87277, NM(133), SITE(127380)); add(t194146, Value((num(get(f3_87277, NM(140), SITE(127381))) * num(o_87280)))); }); double y_87283 = ({ Value t194147 = get(e_87273, NM(197), SITE(127382)); (num(t194147) - num(get(out10_87261, NM(8), SITE(127383)))); }); const Value t194148 = listOf(get(d_87274, NM(107), SITE(127384))); Value a2_87286 = element(t194148, 0.0); Value b0_87287 = element(t194148, 1.0); Value b_87288 = element(t194148, 2.0); Value t_87289 = element(t194148, 3.0);
if ((!wall5_87278 && !truthy(get(d_87274, NM(1852), SITE(127385))))) {
{
for (Walk t194149(listed({listed({a2_87286, b0_87287}), listed({b_87288, b0_87287}), listed({b_87288, t_87289}), listed({a2_87286, b0_87287}), listed({b_87288, t_87289}), listed({a2_87286, t_87289})})); t194149.next();) { const Value t194150 = listOf(t194149.now()); Value m3_87297 = element(t194150, 0.0); Value h4_87298 = element(t194150, 1.0);
(void)({ const Value t194151 = V4_87263; ({ const Value t194152[] = {x_87281, add(Value(y_87283), h4_87298), z_87282, Value(f14453(m3_87297, d_87274, e_87273, N8_87264)), Value(f14454(h4_87298, d_87274, NH2_87265)), m3_87297, Value(1.0)}; invoke(t194151, NM(2), SITE(127386), t194152, uint32_t(7)); }); });
}
continue;
}
}
Value F6_87290 = Value(function(w14455, "F6", 5, {side7_87276, V4_87263, x_87281, f3_87277, Value(y_87283), z_87282, b0_87287, t_87289, d_87274, e_87273, N8_87264, NH2_87265}, 2));
double deep4_87292 = (equal(get(d_87274, NM(56), SITE(127387)), TX(704)) ? 10.0 : Jmin(26.0, (8.0 + ((num(b_87288) - num(a2_87286)) * 0.4)))); double near13_87293 = (less(side7_87276, Value(0.0), 0) ? 2.0 : 3.0);
if (truthy(get(d_87274, NM(1852), SITE(127388)))) {
for (Walk t194153(get(d_87274, NM(1852), SITE(127389))); t194153.next();) { Value g_87310 = t194153.now();
{
Value m3_87311 = element(g_87310, near13_87293); Value w_87312 = add(m3_87311, Value(({ double t194155 = (less(side7_87276, Value(0.0), 0) ? 1.0 : (-1.0)); (t194155 * Jmin(deep4_87292, (({ Value t194154 = element(g_87310, 3.0); (num(t194154) - num(element(g_87310, 2.0))); }) * 0.9))); })));
(void)({ Value t194156 = listed({m3_87311, Value(deep4_87292), element(g_87310, 0.0), w_87312, Value(0.7)}); Value t194157 = listed({m3_87311, Value(0.02), element(g_87310, 0.0), m3_87311, Value(0.7)}); Value t194158 = listed({m3_87311, Value(0.02), element(g_87310, 1.0), m3_87311, Value(0.7)}); f14456(t194156, t194157, t194158, listed({m3_87311, Value(deep4_87292), element(g_87310, 1.0), w_87312, Value(0.7)}), F6_87290); });
if (equal(get(d_87274, NM(56), SITE(127390)), TX(2153))) {
(void)({ Value t194159 = listed({element(g_87310, 2.0), Value(0.02), add(element(g_87310, 0.0), Value(0.01)), element(g_87310, 2.0), Value(0.42)}); Value t194160 = listed({element(g_87310, 3.0), Value(0.02), add(element(g_87310, 0.0), Value(0.01)), element(g_87310, 3.0), Value(0.42)}); Value t194161 = listed({element(g_87310, 3.0), Value(deep4_87292), add(element(g_87310, 0.0), Value(0.01)), element(g_87310, 3.0), Value(0.42)}); f14456(t194159, t194160, t194161, listed({element(g_87310, 2.0), Value(deep4_87292), add(element(g_87310, 0.0), Value(0.01)), element(g_87310, 2.0), Value(0.42)}), F6_87290); });
}
}
}
}
(void)({ Value t194162 = listed({a2_87286, Value(0.0), b0_87287, a2_87286, Value(1.0)}); Value t194163 = listed({b_87288, Value(0.0), b0_87287, b_87288, Value(1.0)}); Value t194164 = listed({b_87288, Value(0.0), t_87289, b_87288, Value(1.0)}); f14456(t194162, t194163, t194164, listed({a2_87286, Value(0.0), t_87289, a2_87286, Value(1.0)}), F6_87290); });
}
}
return V4_87263;
}
// function 112158
Value w14519(const Call& c) { (void)c;     Value s2_87573 = c[0]; 
return Value(!f14518(s2_87573));
}
// function 112604
Value w14555(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_87607 = c.fn->held_()[0]; const Value Q5_87606 = c.fn->held_()[1]; const Value dt_87601 = c.fn->held_()[2];  Value i_87615 = c[0]; 
return ({ const Value t194638[] = {element(get(P15_87607, NM(197), SITE(127768)), i_87615), element(get(Q5_87606, NM(197), SITE(127769)), i_87615), Value(f14553(11.0, dt_87601))}; call(G.mix8_3732, undefined, t194638, uint32_t(3)); });
}
// function 115111
Value w14710(const Call& c) { (void)c;   const Value s2_88394 = c.fn->held_()[0];  Value i_88395 = c[0]; 
return Value((less(s2_88394, get(i_88395, NM(77), SITE(129416)), 1) && less(s2_88394, get(i_88395, NM(75), SITE(129417)), 0)));
}
// function 115380
Value w14752(const Call& c) { Globals& G = *now_; (void)c;   const Value bore2_88600 = c.fn->held_()[0]; const Value a2_88596 = c.fn->held_()[1]; const Value b_88597 = c.fn->held_()[2]; const double ds_88598 = num(c.fn->held_()[3]);  Value v_88610 = c[0]; 
return Value((num(v_88610) * num((truthy(bore2_88600) ? ({ const Value t196907[] = {Value((1.0 + ((({ Value t196908 = get(a2_88596, NM(797), SITE(129625)); (num(t196908) - num(get(b_88597, NM(797), SITE(129626)))); }) / Jmax(0.1, ds_88598)) * 0.22))), Value(0.74), Value(1.2)}; call(G.clamp4_224, undefined, t196907, uint32_t(3)); }) : Value(0.62)))));
}
// structures 115588
Value w14799(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_88757 = c[0]; Value P15_88758 = c[1]; Value at15_88759 = c[2]; Value out10_88760 = c[3]; const Value t197141 = c[4]; needObject(t197141); Value tun_88761 = get(t197141, NM(1700), SITE(129884)); Value bri_88762 = get(t197141, NM(1701), SITE(129885)); Value town2_88763 = get(t197141, NM(124), SITE(129886)); Value stops2_88764 = get(t197141, NM(1702), SITE(129887)); Value step4_88765 = get(t197141, NM(413), SITE(129888)); Value N8_88766 = get(t197141, NM(187), SITE(129889)); Value M7_88767 = get(t197141, NM(1324), SITE(129890)); 
Value w_88768 = get(self, NM(4), SITE(129891)); Value R02_88769 = Value(function(w14800, "R02", 3, {at15_88759}, 2));
if (truthy(get(w_88768, NM(117), SITE(129892)))) {
{
(void)f4458(self, L3_88757, out10_88760);
return undefined;
}
}
{ double i_88773 = 0.0;
for (; less(Value(i_88773), N8_88766, 0); (i_88773 = (i_88773 + 1.0))) {
{
Value a2_88774 = element(P15_88758, i_88773); Value b_88775 = element(P15_88758, (i_88773 + 1.0));
if ((less(get(get(a2_88774, NM(581), SITE(129893)), NM(523), SITE(129894)), Value(0.6), 1) && !truthy(get(a2_88774, NM(1700), SITE(129895))))) {
for (Walk t197143(listed({Value((-0.35)), Value(0.35)})); t197143.next();) { Value e_88783 = t197143.now();
{

(void)({ Value t197144 = f14802(a2_88774, e_88783); Value t197145 = f14802(b_88775, e_88783); f14801(t197144, t197145, 0.42, 0.74, G.STEEL8_3869, MISSING, L3_88757, R02_88769, a2_88774, b_88775); });
(void)({ Value t197146 = f14802(a2_88774, e_88783); Value t197147 = f14802(b_88775, e_88783); f14801(t197146, t197147, 0.74, 0.78, G.WHITE30_3871, MISSING, L3_88757, R02_88769, a2_88774, b_88775); });
if (less(e_88783, Value(0.0), 1)) {
(void)({ const Value t197148 = self; ({ const Value t197149[] = {L3_88757, a2_88774, at15_88759, f14802(a2_88774, e_88783), Value(0.1), Value(0.5), Value(0.1), G.POLE4_3870}; invoke(t197148, NM(913), SITE(129896), t197149, uint32_t(8)); }); });
}
}
}
}
}
} }
(void)f3842(self, L3_88757, P15_88758, at15_88759, out10_88760, step4_88765);
if (!truthy(M7_88767)) {
{
for (Walk t197150(tun_88761); t197150.next();) { Value t_88786 = t197150.now();
if ((({ Value t197151 = get(t_88786, NM(75), SITE(129897)); less(t197151, get(out10_88760, NM(77), SITE(129898)), 1); }) && ({ Value t197153 = get(t_88786, NM(77), SITE(129899)); less(t197153, ({ Value t197152 = get(out10_88760, NM(77), SITE(129900)); add(t197152, get(out10_88760, NM(58), SITE(129901))); }), 0); }))) {
(void)f4030(self, L3_88757, out10_88760, t_88786);
}
}
(void)f4012(self, L3_88757, out10_88760);
}
}
if (truthy(M7_88767)) {
{
for (Walk t197154(tun_88761); t197154.next();) { Value t_88787 = t197154.now();
for (Walk t197155(listed({listed({get(t_88787, NM(77), SITE(129902)), Value(1.0)}), listed({get(t_88787, NM(75), SITE(129903)), Value((-1.0))})})); t197155.next();) { const Value t197156 = listOf(t197155.now()); Value s2_88788 = element(t197156, 0.0); Value dir_88789 = element(t197156, 1.0);
if ((less(s2_88788, get(out10_88760, NM(77), SITE(129904)), 3) && less(s2_88788, ({ Value t197157 = get(out10_88760, NM(77), SITE(129905)); add(t197157, get(out10_88760, NM(58), SITE(129906))); }), 0))) {
{
Value c2_88790 = ({ const Value t197158 = get(self, NM(147), SITE(129907)); ({ const Value t197159[] = {s2_88788, Value(object())}; invoke(t197158, NM(53), SITE(129908), t197159, uint32_t(2)); }); }); Value q2_88791 = ({ const Value t197160 = w_88768; ({ const Value t197161[] = {s2_88788}; invoke(t197160, NM(141), SITE(129909), t197161, uint32_t(1)); }); }); Value p_88792 = made(SHAPE(2064), {s2_88788, Value(({ Value t197162 = get(c2_88790, NM(7), SITE(129910)); (num(t197162) - num(get(out10_88760, NM(7), SITE(129911)))); })), Value(({ Value t197163 = get(c2_88790, NM(8), SITE(129912)); (num(t197163) - num(get(out10_88760, NM(8), SITE(129913)))); })), Value(({ Value t197164 = get(c2_88790, NM(133), SITE(129914)); (num(t197164) - num(get(out10_88760, NM(133), SITE(129915)))); })), Value(std::cos(num(get(c2_88790, NM(120), SITE(129916))))), Value(std::sin(num(get(c2_88790, NM(120), SITE(129917))))), get(c2_88790, NM(8), SITE(129918))}); double eL_88793 = (num(({ const Value t197165[] = {q2_88791}; call(G.farOf_243, undefined, t197165, uint32_t(1)); })) - 30.0); double eR_88794 = (30.0 - num(({ const Value t197166[] = {q2_88791}; call(G.nearOf_242, undefined, t197166, uint32_t(1)); }))); Value col_88795 = listed({Value(142.0), Value(138.0), Value(128.0)}); double top3_88796 = 10.6;
double l_88798 = (-8.3); double r_88799 = (eR_88794 + 1.4);
(void)({ eL_88793; undefined; });
(void)({ dir_88789; undefined; });
(void)f14803((l_88798 - 0.7), l_88798, (-1.0), top3_88796, undefined, col_88795, L3_88757, R02_88769, p_88792);
(void)f14803(r_88799, (r_88799 + 0.7), (-1.0), top3_88796, undefined, col_88795, L3_88757, R02_88769, p_88792);
for (Walk t197167(listed({listed({Value((l_88798 - 0.7)), Value((-1.0))}), listed({Value((r_88799 + 0.7)), Value(1.0)})})); t197167.next();) { const Value t197168 = listOf(t197167.now()); Value o_88807 = element(t197168, 0.0); Value d_88808 = element(t197168, 1.0);
{
Value b2_88809 = ({ const Value t197169 = self; ({ const Value t197170[] = {p_88792, Value((num(dir_88789) * 5.0))}; invoke(t197169, NM(562), SITE(129919), t197170, uint32_t(2)); }); }); Value e_88810 = add(o_88807, Value((num(d_88808) * 4.6))); double y12_88811 = (top3_88796 - 0.5); double y2_88812 = (top3_88796 - 2.6); Value f3_88813 = listed({Value(128.0), Value(125.0), Value(117.0)}); Value k_88814 = listed({Value(156.0), Value(152.0), Value(143.0)});
(void)({ Value t197175 = ({ const Value t197171[] = {p_88792, o_88807, Value((-1.0))}; call(R02_88769, undefined, t197171, uint32_t(3)); }); Value t197176 = ({ const Value t197172[] = {p_88792, e_88810, Value((-1.0))}; call(R02_88769, undefined, t197172, uint32_t(3)); }); Value t197177 = ({ const Value t197173[] = {p_88792, e_88810, Value(y2_88812)}; call(R02_88769, undefined, t197173, uint32_t(3)); }); f14804(t197175, t197176, t197177, ({ const Value t197174[] = {p_88792, o_88807, Value(y12_88811)}; call(R02_88769, undefined, t197174, uint32_t(3)); }), f3_88813, d_88808, L3_88757); });
(void)({ Value t197182 = ({ const Value t197178[] = {p_88792, o_88807, Value(y12_88811)}; call(R02_88769, undefined, t197178, uint32_t(3)); }); Value t197183 = ({ const Value t197179[] = {p_88792, e_88810, Value(y2_88812)}; call(R02_88769, undefined, t197179, uint32_t(3)); }); Value t197184 = ({ const Value t197180[] = {b2_88809, e_88810, Value(y2_88812)}; call(R02_88769, undefined, t197180, uint32_t(3)); }); f14804(t197182, t197183, t197184, ({ const Value t197181[] = {b2_88809, o_88807, Value(y12_88811)}; call(R02_88769, undefined, t197181, uint32_t(3)); }), k_88814, d_88808, L3_88757); });
(void)({ Value t197189 = ({ const Value t197185[] = {p_88792, e_88810, Value((-1.0))}; call(R02_88769, undefined, t197185, uint32_t(3)); }); Value t197190 = ({ const Value t197186[] = {b2_88809, e_88810, Value((-1.0))}; call(R02_88769, undefined, t197186, uint32_t(3)); }); Value t197191 = ({ const Value t197187[] = {b2_88809, e_88810, Value(y2_88812)}; call(R02_88769, undefined, t197187, uint32_t(3)); }); f14804(t197189, t197190, t197191, ({ const Value t197188[] = {p_88792, e_88810, Value(y2_88812)}; call(R02_88769, undefined, t197188, uint32_t(3)); }), f3_88813, d_88808, L3_88757); });
for (Walk t197192(listed({Value(0.36), Value(0.7)})); t197192.next();) { Value u_88821 = t197192.now();
{
Value x_88822 = ({ const Value t197193[] = {o_88807, e_88810, u_88821}; call(G.mix3_225, undefined, t197193, uint32_t(3)); }); Value h4_88823 = ({ const Value t197194[] = {Value(y12_88811), Value(y2_88812), u_88821}; call(G.mix3_225, undefined, t197194, uint32_t(3)); });
Value p1_88824 = ({ const Value t197195 = self; ({ const Value t197196[] = {p_88792, Value((num(dir_88789) * 0.06))}; invoke(t197195, NM(562), SITE(129920), t197196, uint32_t(2)); }); });
(void)({ Value t197201 = ({ const Value t197197[] = {p1_88824, Value((num(x_88822) - 0.05)), Value((-1.0))}; call(R02_88769, undefined, t197197, uint32_t(3)); }); Value t197202 = ({ const Value t197198[] = {p1_88824, add(x_88822, Value(0.05)), Value((-1.0))}; call(R02_88769, undefined, t197198, uint32_t(3)); }); Value t197203 = ({ const Value t197199[] = {p1_88824, add(x_88822, Value(0.05)), Value((num(h4_88823) - 0.3))}; call(R02_88769, undefined, t197199, uint32_t(3)); }); Value t197204 = ({ const Value t197200[] = {p1_88824, Value((num(x_88822) - 0.05)), Value((num(h4_88823) - 0.3))}; call(R02_88769, undefined, t197200, uint32_t(3)); }); f14804(t197201, t197202, t197203, t197204, listed({Value(104.0), Value(101.0), Value(95.0)}), d_88808, L3_88757); });
}
}
}
}
Value m3_88800 = ({ const Value t197205 = G.Moon_3688; ({ const Value t197206[] = {made(SHAPE(2065), {Value(eR_88794)})}; invoke(t197205, NM(3203), SITE(129921), t197206, uint32_t(1)); }); }); Value b_88801 = ({ const Value t197207 = self; ({ const Value t197208[] = {p_88792, Value((num(dir_88789) * 0.5))}; invoke(t197207, NM(562), SITE(129922), t197208, uint32_t(2)); }); });
(void)({ const Value t197209 = G.Moon_3688; ({ const Value t197210[] = {m3_88800, Value(top3_88796), Value(function(w14805, "", 4, {L3_88757, R02_88769, p_88792, col_88795}, 2))}; invoke(t197209, NM(3206), SITE(129923), t197210, uint32_t(3)); }); });
{ double j_88829 = 0.0;
for (; ({ double t197212 = (j_88829 + 1.0); less(Value(t197212), lengthOf(m3_88800, SITE(129924)), 0); }); (j_88829 = (j_88829 + 1.0))) {
{
Value A3_88831 = element(m3_88800, j_88829); Value B13_88832 = element(m3_88800, (j_88829 + 1.0)); Value C6_88833 = f14806(B13_88832, (j_88829 + 1.0), m3_88800); Value D10_88834 = f14806(A3_88831, j_88829, m3_88800);
(void)({ const Value t197213 = L3_88757; ({ const Value t197214[] = {({ Arr* t197215 = array(2); t197215->push(b_88801); spread(t197215, A3_88831); const Value t197215r = call(R02_88769, undefined, t197215->a, uint32_t(t197215->n)); keep(t197215); t197215r; }), ({ Arr* t197216 = array(2); t197216->push(b_88801); spread(t197216, B13_88832); const Value t197216r = call(R02_88769, undefined, t197216->a, uint32_t(t197216->n)); keep(t197216); t197216r; }), ({ Arr* t197217 = array(2); t197217->push(b_88801); spread(t197217, C6_88833); const Value t197217r = call(R02_88769, undefined, t197217->a, uint32_t(t197217->n)); keep(t197217); t197217r; }), ({ Arr* t197218 = array(2); t197218->push(b_88801); spread(t197218, D10_88834); const Value t197218r = call(R02_88769, undefined, t197218->a, uint32_t(t197218->n)); keep(t197218); t197218r; }), listed({Value(196.0), Value(192.0), Value(182.0)}), Value(3.0)}; invoke(t197213, NM(1650), SITE(129925), t197214, uint32_t(6)); }); });
(void)({ const Value t197219 = L3_88757; ({ const Value t197220[] = {({ Arr* t197221 = array(2); t197221->push(b_88801); spread(t197221, D10_88834); const Value t197221r = call(R02_88769, undefined, t197221->a, uint32_t(t197221->n)); keep(t197221); t197221r; }), ({ Arr* t197222 = array(2); t197222->push(b_88801); spread(t197222, C6_88833); const Value t197222r = call(R02_88769, undefined, t197222->a, uint32_t(t197222->n)); keep(t197222); t197222r; }), ({ Arr* t197223 = array(2); t197223->push(p_88792); spread(t197223, C6_88833); const Value t197223r = call(R02_88769, undefined, t197223->a, uint32_t(t197223->n)); keep(t197223); t197223r; }), ({ Arr* t197224 = array(2); t197224->push(p_88792); spread(t197224, D10_88834); const Value t197224r = call(R02_88769, undefined, t197224->a, uint32_t(t197224->n)); keep(t197224); t197224r; }), listed({Value(150.0), Value(146.0), Value(137.0)}), Value(3.0)}; invoke(t197219, NM(1650), SITE(129926), t197220, uint32_t(6)); }); });
(void)({ const Value t197225 = L3_88757; ({ const Value t197226[] = {({ Arr* t197227 = array(2); t197227->push(p_88792); spread(t197227, A3_88831); const Value t197227r = call(R02_88769, undefined, t197227->a, uint32_t(t197227->n)); keep(t197227); t197227r; }), ({ Arr* t197228 = array(2); t197228->push(p_88792); spread(t197228, B13_88832); const Value t197228r = call(R02_88769, undefined, t197228->a, uint32_t(t197228->n)); keep(t197228); t197228r; }), ({ Arr* t197229 = array(2); t197229->push(b_88801); spread(t197229, B13_88832); const Value t197229r = call(R02_88769, undefined, t197229->a, uint32_t(t197229->n)); keep(t197229); t197229r; }), ({ Arr* t197230 = array(2); t197230->push(b_88801); spread(t197230, A3_88831); const Value t197230r = call(R02_88769, undefined, t197230->a, uint32_t(t197230->n)); keep(t197230); t197230r; }), listed({Value(96.0), Value(94.0), Value(88.0)}), Value(3.0)}; invoke(t197225, NM(1650), SITE(129927), t197226, uint32_t(6)); }); });
}
} }
(void)f14803((l_88798 - 1.0), (r_88799 + 1.0), top3_88796, (top3_88796 + 0.8), listed({Value(170.0), Value(166.0), Value(156.0)}), col_88795, L3_88757, R02_88769, p_88792);
(void)({ const Value t197231 = L3_88757; ({ const Value t197232[] = {({ const Value t197233[] = {p_88792, Value((l_88798 - 1.0)), Value((top3_88796 + 0.8))}; call(R02_88769, undefined, t197233, uint32_t(3)); }), ({ const Value t197234[] = {p_88792, Value((r_88799 + 1.0)), Value((top3_88796 + 0.8))}; call(R02_88769, undefined, t197234, uint32_t(3)); }), ({ const Value t197235[] = {({ const Value t197236 = self; ({ const Value t197237[] = {p_88792, Value((num(dir_88789) * 3.0))}; invoke(t197236, NM(562), SITE(129928), t197237, uint32_t(2)); }); }), Value((r_88799 + 1.0)), Value((top3_88796 + 0.8))}; call(R02_88769, undefined, t197235, uint32_t(3)); }), ({ const Value t197238[] = {({ const Value t197239 = self; ({ const Value t197240[] = {p_88792, Value((num(dir_88789) * 3.0))}; invoke(t197239, NM(562), SITE(129929), t197240, uint32_t(2)); }); }), Value((l_88798 - 1.0)), Value((top3_88796 + 0.8))}; call(R02_88769, undefined, t197238, uint32_t(3)); }), listed({Value(176.0), Value(172.0), Value(162.0)})}; invoke(t197231, NM(1650), SITE(129930), t197232, uint32_t(5)); }); });
for (Walk t197241(listed({Value((l_88798 + 0.7)), Value(((l_88798 + r_88799) / 2.0)), Value((r_88799 - 0.7))})); t197241.next();) { Value o_88838 = t197241.now();
{
Value p1_88839 = ({ const Value t197242 = self; ({ const Value t197243[] = {p_88792, Value((num(dir_88789) * 0.06))}; invoke(t197242, NM(562), SITE(129931), t197243, uint32_t(2)); }); });
(void)({ const Value t197244 = L3_88757; ({ const Value t197245[] = {({ const Value t197246[] = {p1_88839, Value((num(o_88838) - 0.12)), Value(7.7)}; call(R02_88769, undefined, t197246, uint32_t(3)); }), ({ const Value t197247[] = {p1_88839, add(o_88838, Value(0.12)), Value(7.7)}; call(R02_88769, undefined, t197247, uint32_t(3)); }), ({ const Value t197248[] = {p1_88839, add(o_88838, Value(0.12)), Value(top3_88796)}; call(R02_88769, undefined, t197248, uint32_t(3)); }), ({ const Value t197249[] = {p1_88839, Value((num(o_88838) - 0.12)), Value(top3_88796)}; call(R02_88769, undefined, t197249, uint32_t(3)); }), listed({Value(118.0), Value(114.0), Value(106.0)}), Value(3.0)}; invoke(t197244, NM(1650), SITE(129932), t197245, uint32_t(6)); }); });
}
}
}
}
}
}
}
}
for (Walk t197250(town2_88763); t197250.next();) { Value t_88840 = t197250.now();
{ Box* X_88841 = box(Value((std::ceil((({ Value t197253 = ({ const Value t197252[] = {t_88840, town2_88763, Value(20.0)}; call(G.begins_340, undefined, t197252, uint32_t(3)); }); Jmax(num(t197253), num(get(out10_88760, NM(77), SITE(129933)))); }) / 35.0)) * 35.0)));
for (bool t197251 = false;; t197251 = true) { if (t197251) { X_88841 = box(X_88841->v); (void)(X_88841->v = add(X_88841->v, Value(35.0)));
 } if (!({ Value t197256 = X_88841->v; less(t197256, Value(({ double t197255 = (num(get(t_88840, NM(75), SITE(129934))) - 20.0); Jmin(t197255, num(({ Value t197254 = get(out10_88760, NM(77), SITE(129935)); add(t197254, get(out10_88760, NM(58), SITE(129936))); }))); })), 0); })) break;
{
if (truthy(({ const Value t197261 = ({ const Value t197257 = tun_88761; ({ const Value t197258[] = {Value(function(w14807, "", 1, {Value(reinterpret_cast<uint64_t>(X_88841), 0)}, 2))}; invoke(t197257, NM(55), SITE(129937), t197258, uint32_t(1)); }); }); truthy(t197261) ? t197261 : ({ const Value t197259 = bri_88762; ({ const Value t197260[] = {Value(function(w14808, "", 1, {Value(reinterpret_cast<uint64_t>(X_88841), 0)}, 2))}; invoke(t197259, NM(55), SITE(129938), t197260, uint32_t(1)); }); }); }))) {
continue;
}
Value p_88842 = ({ const Value t197262 = self; ({ const Value t197263[] = {X_88841->v, out10_88760}; invoke(t197262, NM(188), SITE(129939), t197263, uint32_t(2)); }); });
for (Walk t197264(listed({Value((-1.0)), Value(1.0)})); t197264.next();) { Value side7_88845 = t197264.now();
{
double o_88846 = (num(side7_88845) * num(add(({ Value t197265 = (less(side7_88845, Value(0.0), 0) ? get(p_88842, NM(1688), SITE(129940)) : get(p_88842, NM(1689), SITE(129941))); add(t197265, Value(G.KERB_1141)); }), Value(0.08))));
if ((less(side7_88845, Value(0.0), 1) && less(get(p_88842, NM(1689), SITE(129942)), Value(8.0), 1))) {
continue;
}
(void)({ const Value t197266 = self; ({ const Value t197267[] = {L3_88757, p_88842, at15_88759, Value(o_88846), Value(0.16), Value(8.0), Value(0.16), G.POLE4_3870}; invoke(t197266, NM(913), SITE(129943), t197267, uint32_t(8)); }); });
{
Value e_88847 = ({ const Value t197268[] = {Value((({ Value t197273 = ({ const Value t197269 = w_88768; ({ const Value t197270[] = {add(X_88841->v, Value(6.0))}; invoke(t197269, NM(40), SITE(129944), t197270, uint32_t(1)); }); }); (num(t197273) - num(({ const Value t197271 = w_88768; ({ const Value t197272[] = {Value((num(X_88841->v) - 6.0))}; invoke(t197271, NM(40), SITE(129945), t197272, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_224, undefined, t197268, uint32_t(3)); }); Value V4_88848 = ({ const Value t197275 = out10_88760; Value t197274 = get(t197275, NM(3233), SITE(129946)); if (!truthy(t197274)) { t197274 = Value(array()); set(t197275, NM(3233), t197274, SITE(129947)); } t197274; }); Value f3_88849 = ({ const Value t197276[] = {p_88842, Value(o_88846), get(p_88842, NM(215), SITE(129948))}; call(at15_88759, undefined, t197276, uint32_t(3)); });
for (Walk t197277(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t197277.next();) { const Value t197278 = listOf(t197277.now()); Value m3_88850 = element(t197278, 0.0); Value t2_88851 = element(t197278, 1.0);
(void)({ const Value t197279 = V4_88848; ({ Arr* t197280 = array(7); spread(t197280, f3_88849); t197280->push(Value((-1.0))); t197280->push(Value((-1.0))); t197280->push(Value((num(m3_88850) * 0.09))); t197280->push(Value((num(t2_88851) * 8.0))); t197280->push(Value((num(get(p_88842, NM(140), SITE(129949))) * num(e_88847)))); t197280->push(Value(((-num(get(p_88842, NM(154), SITE(129950)))) * num(e_88847)))); const Value t197280r = invoke(t197279, NM(2), SITE(129951), t197280->a, uint32_t(t197280->n)); keep(t197280); t197280r; }); });
}
}
(void)({ const Value t197281 = self; ({ const Value t197282[] = {L3_88757, p_88842, at15_88759, Value((o_88846 - (num(side7_88845) * 0.9))), Value(1.9), Value(0.1), Value(0.12), G.POLE4_3870, Value(7.95)}; invoke(t197281, NM(913), SITE(129952), t197282, uint32_t(9)); }); });
(void)({ const Value t197283 = self; ({ const Value t197284[] = {L3_88757, p_88842, at15_88759, Value((o_88846 - (num(side7_88845) * 1.7))), Value(0.8), Value(0.12), Value(0.3), listed({Value(190.0), Value(194.0), Value(194.0)}), Value(7.84)}; invoke(t197283, NM(913), SITE(129953), t197284, uint32_t(9)); }); });
(void)({ const Value t197285 = get(out10_88760, NM(273), SITE(129954)); ({ const Value t197286[] = {made(SHAPE(606), {({ const Value t197287[] = {p_88842, Value((o_88846 - (num(side7_88845) * 1.7))), add(get(p_88842, NM(215), SITE(129955)), Value(7.8))}; call(at15_88759, undefined, t197287, uint32_t(3)); }), Value(3.4), listed({Value(1.0), Value(0.78), Value(0.48)}), Value(0.75), Value(({ double t197288 = (Jround((num(X_88841->v) / 35.0)) * 2.0); (t197288 + (less(side7_88845, Value(0.0), 1) ? 1.0 : 0.0)); })), ({ const Value t197289[] = {p_88842, Value((o_88846 - (num(side7_88845) * 1.7))), add(get(p_88842, NM(215), SITE(129956)), Value(0.05))}; call(at15_88759, undefined, t197289, uint32_t(3)); })})}; invoke(t197285, NM(2), SITE(129957), t197286, uint32_t(1)); }); });
}
}
}
} }
}
(void)({ const Value t197290 = self; ({ const Value t197291[] = {L3_88757, at15_88759, out10_88760}; invoke(t197290, NM(1493), SITE(129958), t197291, uint32_t(3)); }); });
if (({ Value t197292 = get(out10_88760, NM(58), SITE(129959)); less(t197292, Value(G.PIECE_3850), 2); })) {
for (Walk t197293(f521(w_88768, std::floor((({ Value t197294 = get(out10_88760, NM(77), SITE(129960)); (num(t197294) / G.PIECE_3850); }) + 0.5)))); t197293.next();) { Value e_88852 = t197293.now();
{
Value X_88853 = get(e_88852, NM(108), SITE(129961));
if (truthy(({ const Value t197316 = ({ const Value t197313 = ({ const Value t197311 = ({ const Value t197308 = ({ const Value t197302 = ({ const Value t197295 = town2_88763; ({ const Value t197296[] = {Value(function(w14809, "", 1, {X_88853}, 2))}; invoke(t197295, NM(55), SITE(129962), t197296, uint32_t(1)); }); }); truthy(t197302) ? t197302 : ({ Value t197298; t197298 = ({ const Value t197300 = ({ const Value t197299 = M7_88767; if (t197299.none()) goto L197297; get(t197299, NM(3104), SITE(129963)); }); ({ const Value t197301[] = {Value(function(w14810, "", 1, {X_88853}, 2))}; invoke(t197300, NM(55), SITE(129964), t197301, uint32_t(1)); }); }); L197297: t197298; }); }); truthy(t197308) ? t197308 : ({ Value t197304; t197304 = ({ const Value t197306 = ({ const Value t197305 = M7_88767; if (t197305.none()) goto L197303; get(t197305, NM(3194), SITE(129965)); }); ({ const Value t197307[] = {Value(function(w14811, "", 1, {X_88853}, 2))}; invoke(t197306, NM(55), SITE(129966), t197307, uint32_t(1)); }); }); L197303: t197304; }); }); truthy(t197311) ? t197311 : ({ const Value t197309 = tun_88761; ({ const Value t197310[] = {Value(function(w14812, "", 1, {X_88853}, 2))}; invoke(t197309, NM(55), SITE(129967), t197310, uint32_t(1)); }); }); }); truthy(t197313) ? t197313 : ({ const Value t197312[] = {w_88768, X_88853}; call(G.roofed_3510, undefined, t197312, uint32_t(2)); }); }); truthy(t197316) ? t197316 : ({ const Value t197314 = bri_88762; ({ const Value t197315[] = {Value(function(w14813, "", 1, {X_88853}, 2))}; invoke(t197314, NM(55), SITE(129968), t197315, uint32_t(1)); }); }); }))) {
continue;
}
Value p_88854 = ({ const Value t197317 = self; ({ const Value t197318[] = {X_88853, out10_88760}; invoke(t197317, NM(188), SITE(129969), t197318, uint32_t(2)); }); }); Value Q5_88855 = ({ const Value t197319 = w_88768; ({ const Value t197320[] = {X_88853}; invoke(t197319, NM(141), SITE(129970), t197320, uint32_t(1)); }); });
for (Walk t197321(listed({Value((-1.0)), Value(1.0)})); t197321.next();) { Value side7_88861 = t197321.now();
{
if (truthy(({ const Value t197326 = ({ const bool t197323 = (less(side7_88861, Value(0.0), 1) && less(get(p_88854, NM(1689), SITE(129971)), Value(8.0), 1)); t197323 ? Value(t197323) : ({ const Value t197322 = get(e_88852, NM(109), SITE(129972)); !truthy(t197322) ? t197322 : Value(!equal(get(e_88852, NM(109), SITE(129973)), side7_88861)); }); }); truthy(t197326) ? t197326 : Value(less(({ const Value t197324 = get(self, NM(109), SITE(129974)); ({ const Value t197325[] = {X_88853, side7_88861}; invoke(t197324, NM(1409), SITE(129975), t197325, uint32_t(2)); }); }), Value(0.3), 1)); }))) {
continue;
}
Value on13_88862 = ({ const Value t197327 = get(self, NM(109), SITE(129976)); ({ const Value t197328[] = {X_88853, side7_88861}; invoke(t197327, NM(523), SITE(129977), t197328, uint32_t(2)); }); });
if (truthy(({ const Value t197329 = on13_88862; !truthy(t197329) ? t197329 : Value(equal(get(e_88852, NM(56), SITE(129978)), TX(355))); }))) {
continue;
}
(void)({ double t197333 = (num(side7_88861) * num(({ Value t197332 = (less(side7_88861, Value(0.0), 0) ? get(p_88854, NM(1688), SITE(129979)) : get(p_88854, NM(1689), SITE(129980))); add(t197332, (truthy(on13_88862) ? Value((num(({ const Value t197330[] = {Q5_88855, side7_88861}; call(G.railOff_1143, undefined, t197330, uint32_t(2)); })) - 0.12)) : ({ const Value t197331[] = {Q5_88855, side7_88861}; call(G.postOff_1144, undefined, t197331, uint32_t(2)); }))); }))); f4179(self, L3_88757, p_88854, at15_88759, t197333, side7_88861, get(e_88852, NM(56), SITE(129981)), out10_88760); });
}
}
}
}
}
for (Walk t197334(stops2_88764); t197334.next();) { Value i_88863 = t197334.now();
{
if (({ double t197338 = std::fabs(({ double t197336 = ({ Value t197335 = get(i_88863, NM(77), SITE(129982)); (num(t197335) - num(get(out10_88760, NM(77), SITE(129983)))); }); (t197336 - (num(get(out10_88760, NM(58), SITE(129984))) / 2.0)); })); less(Value(t197338), ({ Value t197337 = add(get(G.STOP_774, NM(125), SITE(129985)), Value(40.0)); add(t197337, Value((num(get(out10_88760, NM(58), SITE(129986))) / 2.0))); }), 0); })) {
(void)f4185(self, L3_88757, i_88863, at15_88759, out10_88760);
}
if ((({ Value t197339 = get(i_88863, NM(77), SITE(129987)); less(t197339, get(out10_88760, NM(77), SITE(129988)), 3); }) && ({ Value t197341 = get(i_88863, NM(77), SITE(129989)); less(t197341, ({ Value t197340 = get(out10_88760, NM(77), SITE(129990)); add(t197340, get(out10_88760, NM(58), SITE(129991))); }), 0); }))) {
(void)f4201(self, L3_88757, i_88863, at15_88759, out10_88760);
}
}
}
for (Walk t197342(({ const Value t197343 = w_88768; ({ const Value t197344[] = {get(out10_88760, NM(77), SITE(129992)), ({ Value t197345 = get(out10_88760, NM(77), SITE(129993)); add(t197345, get(out10_88760, NM(58), SITE(129994))); }), TX(219)}; invoke(t197343, NM(74), SITE(129995), t197344, uint32_t(3)); }); })); t197342.next();) { Value i_88864 = t197342.now();
(void)({ const Value t197346 = self; ({ const Value t197347[] = {L3_88757, i_88864, at15_88759, out10_88760}; invoke(t197346, NM(1237), SITE(129996), t197347, uint32_t(4)); }); });
}
return undefined;
}
// S37 115745
Value f14836(double h0_88948, double h1_88949, Value col_88950, double off3_88951, double off1_88952, Value L3_88880, Value A3_88945, Value B13_88946, Value C6_88889, Value at15_88881, Value o_88922, Value side7_88901, Box* gb_88917, Value g_88915, Box* ga_88916, Value to_88918) { if (missing(off3_88951)) off3_88951 = 0.0; if (missing(off1_88952)) off1_88952 = off3_88951; 
return ({ const Value t197580 = L3_88880; ({ const Value t197581[] = {f14833(A3_88945, off3_88951, Value(h0_88948), C6_88889, at15_88881, o_88922, side7_88901, gb_88917, g_88915, ga_88916, to_88918), f14833(B13_88946, off3_88951, Value(h0_88948), C6_88889, at15_88881, o_88922, side7_88901, gb_88917, g_88915, ga_88916, to_88918), f14833(B13_88946, off1_88952, Value(h1_88949), C6_88889, at15_88881, o_88922, side7_88901, gb_88917, g_88915, ga_88916, to_88918), f14833(A3_88945, off1_88952, Value(h1_88949), C6_88889, at15_88881, o_88922, side7_88901, gb_88917, g_88915, ga_88916, to_88918), col_88950, Value(3.0)}; invoke(t197580, NM(1650), SITE(130193), t197581, uint32_t(6)); }); });
}
// RGN 115806
Value w14846(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value w_89010 = c.fn->held_()[0];  Value X_89026 = c[0]; 
const Value t197734 = listOf(({ const Value t197732 = w_89010; ({ const Value t197733[] = {X_89026}; invoke(t197732, NM(416), SITE(130318), t197733, uint32_t(1)); }); })); Value a2_89027 = element(t197734, 0.0); Value b_89028 = element(t197734, 1.0); Value t_89029 = element(t197734, 2.0);
return ({ const Value t197735[] = {({ const Value t197736 = get(element(get(get(self, NM(78), SITE(130319)), NM(389), SITE(130320)), a2_89027), NM(234), SITE(130321)); truthy(t197736) ? t197736 : Value(0.0); }), ({ const Value t197737 = get(element(get(get(self, NM(78), SITE(130322)), NM(389), SITE(130323)), b_89028), NM(234), SITE(130324)); truthy(t197737) ? t197737 : Value(0.0); }), t_89029}; call(G.mix3_225, undefined, t197735, uint32_t(3)); });
}
// paint4 116062
Value f14886(Value at15_89322, Value draw4_89323, Value st4_89313, Value i_89304, Value opt_89311, Value f3_89308, Value old3_89310) { 
Value t_89324 = get(st4_89313, NM(148), SITE(131287));
(void)({ const Value t198565 = ({ const Value t198564 = i_89304; Value t198563 = get(t198564, NM(934), SITE(131288)); if (t198563.none()) { t198563 = t_89324; set(t198564, NM(934), t198563, SITE(131289)); } t198563; }); set(st4_89313, NM(148), t198565, SITE(131290)); t198565; });
Value c2_89325 = undefined;
{ Finally fin_198566([&] {
(void)({ const Value t198567 = t_89324; set(st4_89313, NM(148), t198567, SITE(131291)); t198567; });
});
{
(void)(c2_89325 = ({ const Value t198568 = st4_89313; ({ const Value t198569[] = {({ Obj* t198570 = object(5); copyInto(t198570, at15_89322); copyInto(t198570, opt_89311); t198570->put(NM(158), Value((num(get(at15_89322, NM(158), SITE(131292))) * num(f3_89308)))); t198570->put(NM(3), Value(f14885(get(at15_89322, NM(3), SITE(131293)), f3_89308))); t198570->put(NM(1029), ({ const Value t198571 = get(at15_89322, NM(1029), SITE(131294)); !truthy(t198571) ? t198571 : Value(f14885(get(at15_89322, NM(1029), SITE(131295)), f3_89308)); })); Value{t198570}; }), draw4_89323}; invoke(t198568, NM(282), SITE(131296), t198569, uint32_t(2)); }); }));
}
}
if (truthy(c2_89325)) {
{
(void)({ const Value t198572 = get(c2_89325, NM(107), SITE(131297)); set(i_89304, NM(107), t198572, SITE(131298)); t198572; });
(void)({ Value t198574 = c2_89325; ({ const Value t198573 = get(st4_89313, NM(219), SITE(131299)); set(t198574, NM(219), t198573, SITE(131300)); t198573; }); });
}
} else {
(void)({ const bool t198575 = true; set(i_89304, NM(1785), Value(t198575), SITE(131301)); t198575; });
}
if (truthy(old3_89310)) {
(void)({ const Value t198576 = old3_89310; invoke(t198576, NM(488), SITE(131302), nullptr, uint32_t(0)); });
}
return c2_89325;
}
Value w14886(const Call& c) { (void)c; const Value st4_89313 = c.fn->held_()[0]; const Value i_89304 = c.fn->held_()[1]; const Value opt_89311 = c.fn->held_()[2]; const Value f3_89308 = c.fn->held_()[3]; const Value old3_89310 = c.fn->held_()[4]; return Value(f14886(c[0], c[1], st4_89313, i_89304, opt_89311, f3_89308, old3_89310)); }
// free 116084
Value w14887(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_89338 = c.fn->held_()[0];   
return ({ const Value t198577 = get(self, NM(327), SITE(131303)); ({ const Value t198578[] = {t_89338}; invoke(t198577, NM(955), SITE(131304), t198578, uint32_t(1)); }); });
}
// place 116620
Value w14955(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_89841 = c[0]; 
Value g_89842 = ({ const Value t199252 = get(self, NM(3159), SITE(131996)); ({ const Value t199253[] = {i_89841, Value(4.6)}; invoke(t199252, NM(1518), SITE(131997), t199253, uint32_t(2)); }); }); Value d_89843 = ({ Value t199254 = G.OVER_3880; element(t199254, get(g_89842, NM(110), SITE(131998))); });
if (equal(d_89843, ({ 0.0; undefined; }))) {
return g_89842;
}
Value w_89844 = get(get(self, NM(146), SITE(131999)), NM(4), SITE(132000)); const Value t199257 = listOf(({ const Value t199255 = w_89844; ({ const Value t199256[] = {get(g_89842, NM(77), SITE(132001))}; invoke(t199255, NM(416), SITE(132002), t199256, uint32_t(1)); }); })); Value a2_89845 = element(t199257, 0.0); Value b_89846 = element(t199257, 1.0); Value R4_89847 = get(get(w_89844, NM(78), SITE(132003)), NM(408), SITE(132004));
if (!truthy(({ const Value t199258 = get(element(R4_89847, a2_89845), NM(437), SITE(132005)); truthy(t199258) ? t199258 : get(element(R4_89847, b_89846), NM(437), SITE(132006)); }))) {
return g_89842;
}
Value B13_89848 = ({ const Value t199259[] = {w_89844, get(g_89842, NM(77), SITE(132007))}; call(G.far2_505, undefined, t199259, uint32_t(2)); }); Value r_89849 = ({ const Value t199260[] = {get(g_89842, NM(131), SITE(132008)), Value(6.0), Value(0.0)}; call(G.hash_228, undefined, t199260, uint32_t(3)); }); Value z_89850 = (equal(get(g_89842, NM(110), SITE(132011)), TX(7350)) ? Value(Jmin(470.0, (num(B13_89848) * (0.5 + (0.14 * num(r_89849)))))) : (equal(get(g_89842, NM(110), SITE(132010)), TX(7370)) ? ({ const Value t199261[] = {Value((150.0 + (230.0 * num(r_89849)))), Value(150.0), Value(Jmax(150.0, (num(B13_89848) - 60.0)))}; call(G.clamp4_224, undefined, t199261, uint32_t(3)); }) : (equal(get(g_89842, NM(110), SITE(132009)), TX(7353)) ? Value(Jmax(300.0, num(add(B13_89848, Value(26.0))))) : add(B13_89848, d_89843))));
return (truthy(({ const bool t199264 = less(z_89850, Value(128.0), 0); t199264 ? Value(t199264) : ({ const Value t199263 = d_89843; !truthy(t199263) ? t199263 : Value(less(z_89850, Value(210.0), 0)); }); })) ? g_89842 : ({ Obj* t199262 = object(3); copyInto(t199262, g_89842); t199262->put(NM(133), z_89850); t199262->put(NM(1647), Value(1.0)); Value{t199262}; }));
}
// function 118448
Value w15042(const Call& c) { Globals& G = *now_; (void)c;   const Value p_90223 = c.fn->held_()[0]; const Value n3_90225 = c.fn->held_()[1]; Box* t_90224 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_90226 = c[0]; Value i_90227 = c[1]; 
Value a2_90228 = element(p_90223, Jmod((num(add(i_90227, n3_90225)) - 1.0), num(n3_90225))); Value b_90229 = element(p_90223, Jmod(num(add(i_90227, Value(1.0))), num(n3_90225)));
(void)(t_90224->v = ({ Value t200294 = t_90224->v; add(t200294, ({ Value t200293 = (truthy(i_90227) ? TX(1941) : TX(1694)); add(t200293, (truthy(element(q2_90226, 2.0)) ? glue({f15043(a2_90228, q2_90226), TX(8934), ({ const Value t200289[] = {element(q2_90226, 0.0)}; call(G.N4_3920, undefined, t200289, uint32_t(1)); }), TX(1), ({ const Value t200290[] = {element(q2_90226, 1.0)}; call(G.N4_3920, undefined, t200290, uint32_t(1)); }), TX(220), f15043(b_90229, q2_90226), TX(220)}) : glue({({ const Value t200291[] = {element(q2_90226, 0.0)}; call(G.N4_3920, undefined, t200291, uint32_t(1)); }), TX(1), ({ const Value t200292[] = {element(q2_90226, 1.0)}; call(G.N4_3920, undefined, t200292, uint32_t(1)); }), TX(220)}))); })); }));
return undefined;
}
// line5 118678
Value w15062(const Call& c) { (void)c;     Value P15_90315 = c[0]; Value l_90316 = restArgs(c, 1); 
for (Walk t200450(l_90316); t200450.next();) { Value d_90317 = t200450.now();
(void)({ const Value t200451 = P15_90315; ({ const Value t200452[] = {d_90317, Value(0.5), TX(2550), Value(0.75)}; invoke(t200451, NM(1855), SITE(133046), t200452, uint32_t(4)); }); });
}
return undefined;
}
// lid 119088
Value w15092(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90388 = c[0]; 
(void)({ const Value t200808[] = {P15_90388, G.WAGON_3953, ({ const Value t200809 = get(get(P15_90388, NM(137), SITE(133148)), NM(591), SITE(133149)); truthy(t200809) ? t200809 : TX(297); })}; call(G.livery_3956, undefined, t200808, uint32_t(3)); });
return undefined;
}
// lid 119907
Value w15150(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90536 = c[0]; 
(void)({ const Value t201728 = P15_90536; ({ const Value t201729[] = {({ const Value t201730[] = {Value((-86.0)), Value(84.0), Value(86.0), Value(91.0)}; call(G.bx_3923, undefined, t201730, uint32_t(4)); }), listed({Value(206.0), Value(164.0), Value(44.0)}), Value(0.9)}; invoke(t201728, NM(196), SITE(133411), t201729, uint32_t(3)); }); });
(void)({ const Value t201731 = P15_90536; ({ const Value t201732[] = {({ const Value t201733[] = {Value((-86.0)), Value(92.5), Value(86.0), Value(95.0)}; call(G.bx_3923, undefined, t201733, uint32_t(4)); }), listed({Value(52.0), Value(60.0), Value(66.0)}), Value(0.8)}; invoke(t201731, NM(196), SITE(133412), t201732, uint32_t(3)); }); });
return undefined;
}
// function 120523
Value w15206(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_90636 = c.fn->held_()[0];   
(void)({ const Value t202494 = P15_90636; ({ const Value t202495[] = {({ const Value t202496[] = {Value((-74.0)), Value(97.0), Value(74.0), Value(104.0)}; call(G.bx_3923, undefined, t202496, uint32_t(4)); }), Value(97.0), Value(104.0), listed({listed({Value(0.0), TX(1477), Value(0.65)}), listed({Value(1.0), TX(1477), Value(0.3)})})}; invoke(t202494, NM(251), SITE(133624), t202495, uint32_t(4)); }); });
return undefined;
}
// tops 120696
Value w15215(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90659 = c[0]; Value x_90660 = c[1]; Value y_90661 = c[2]; Value t202594 = c[3]; if (t202594.undef()) t202594 = TX(45); Value col_90662 = t202594; 
return ({ const Value t202595 = P15_90659; ({ const Value t202596[] = {({ const Value t202597[] = {Value((num(x_90660) - 4.0)), y_90661, add(x_90660, Value(4.0)), add(y_90661, Value(3.4)), Value(1.0)}; call(G.bx_3923, undefined, t202597, uint32_t(5)); }), col_90662}; invoke(t202595, NM(121), SITE(133647), t202596, uint32_t(2)); }); });
}
// deck3 120736
Value w15220(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90676 = c[0]; Value y_90677 = c[1]; Value t202627 = c[2]; if (t202627.undef()) t202627 = Value(120.0); Value w_90678 = t202627; Value t202628 = c[3]; if (t202628.undef()) t202628 = TX(2555); Value col_90679 = t202628; 
Value d_90680 = ({ const Value t202629[] = {Value((-num(w_90678))), y_90677, w_90678, add(y_90677, Value(13.0)), Value(1.5)}; call(G.bx_3923, undefined, t202629, uint32_t(5)); });
(void)({ const Value t202630 = P15_90676; ({ const Value t202631[] = {d_90680, col_90679}; invoke(t202630, NM(196), SITE(133655), t202631, uint32_t(2)); }); });
(void)({ const Value t202632 = P15_90676; ({ const Value t202633[] = {d_90680, y_90677, add(y_90677, Value(13.0)), listed({listed({Value(0.0), TX(1477), Value(0.45)}), listed({Value(0.7), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t202632, NM(251), SITE(133656), t202633, uint32_t(4)); }); });
return undefined;
}
// face 121948
Value w15314(const Call& c) { (void)c;     Value P15_90904 = c[0]; 
(void)({ const Value t203831 = P15_90904; ({ const Value t203832[] = {TX(9156), TX(2607), Value(0.92)}; invoke(t203831, NM(196), SITE(134034), t203832, uint32_t(3)); }); });
(void)({ const Value t203833 = P15_90904; ({ const Value t203834[] = {TX(9157), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.85)}; invoke(t203833, NM(196), SITE(134035), t203834, uint32_t(3)); }); });
return undefined;
}
// spoke2 125731
Value w15532(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91855 = c[0]; const Value t210243 = listOf(c[1]); const Value t210244 = listOf(element(t210243, 0.0)); Value a2_91856 = element(t210244, 0.0); Value b_91857 = element(t210244, 1.0); const Value t210245 = listOf(element(t210243, 1.0)); Value c2_91858 = element(t210245, 0.0); Value d_91859 = element(t210245, 1.0); Value w_91860 = c[2]; Value v_91861 = c[3]; Value col_91862 = c[4]; 
double l_91863 = ({ double t210246 = (num(c2_91858) - num(a2_91856)); Jhypot(t210246, (num(d_91859) - num(b_91857))); }); double x_91864 = (((-(num(d_91859) - num(b_91857))) / l_91863) / 2.0); double y_91865 = (((num(c2_91858) - num(a2_91856)) / l_91863) / 2.0); Value q2_91866 = glue({TX(1694), ({ const Value t210247[] = {add(a2_91856, Value((x_91864 * num(w_91860))))}; call(G.R_4073, undefined, t210247, uint32_t(1)); }), TX(1), ({ const Value t210248[] = {add(b_91857, Value((y_91865 * num(w_91860))))}; call(G.R_4073, undefined, t210248, uint32_t(1)); }), TX(2547), ({ const Value t210249[] = {add(c2_91858, Value((x_91864 * num(v_91861))))}; call(G.R_4073, undefined, t210249, uint32_t(1)); }), TX(1), ({ const Value t210250[] = {add(d_91859, Value((y_91865 * num(v_91861))))}; call(G.R_4073, undefined, t210250, uint32_t(1)); }), TX(2547), ({ const Value t210251[] = {Value((num(c2_91858) - (x_91864 * num(v_91861))))}; call(G.R_4073, undefined, t210251, uint32_t(1)); }), TX(1), ({ const Value t210252[] = {Value((num(d_91859) - (y_91865 * num(v_91861))))}; call(G.R_4073, undefined, t210252, uint32_t(1)); }), TX(2547), ({ const Value t210253[] = {Value((num(a2_91856) - (x_91864 * num(w_91860))))}; call(G.R_4073, undefined, t210253, uint32_t(1)); }), TX(1), ({ const Value t210254[] = {Value((num(b_91857) - (y_91865 * num(w_91860))))}; call(G.R_4073, undefined, t210254, uint32_t(1)); }), TX(2548)});
(void)({ const Value t210255 = P15_91855; ({ const Value t210256[] = {q2_91866, col_91862}; invoke(t210255, NM(196), SITE(136204), t210256, uint32_t(2)); }); });
(void)({ const Value t210257 = P15_91855; ({ const Value t210258[] = {q2_91866, Value(0.3), TX(1477), Value(0.5)}; invoke(t210257, NM(198), SITE(136205), t210258, uint32_t(4)); }); });
return undefined;
}
// CHROME 125806
Value w15543(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91920 = c[0]; Value x_91921 = c[1]; Value y_91922 = c[2]; Value w_91923 = c[3]; Value h4_91924 = c[4]; 
(void)({ const Value t210374 = P15_91920; ({ const Value t210375[] = {({ const Value t210376[] = {x_91921, y_91922, w_91923, h4_91924}; call(G.box6_4082, undefined, t210376, uint32_t(4)); }), x_91921, add(x_91921, w_91923), G.SHINE_4100}; invoke(t210374, NM(1854), SITE(136261), t210375, uint32_t(4)); }); });
(void)({ const Value t210377 = P15_91920; ({ const Value t210378[] = {({ const Value t210379[] = {Value(((-num(x_91921)) - num(w_91923))), y_91922, w_91923, h4_91924}; call(G.box6_4082, undefined, t210379, uint32_t(4)); }), Value(((-num(x_91921)) - num(w_91923))), Value((-num(x_91921))), G.SHINE_4100}; invoke(t210377, NM(1854), SITE(136262), t210378, uint32_t(4)); }); });
return undefined;
}
// dash 128923
Value w15660(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92538 = c[0]; 
(void)({ const Value t216383 = P15_92538; ({ const Value t216384[] = {TX(11376), listed({Value(34.0), Value(35.0), Value(37.0)})}; invoke(t216383, NM(196), SITE(138349), t216384, uint32_t(2)); }); });
(void)({ const Value t216385 = P15_92538; ({ const Value t216386[] = {TX(11377), Value((-24.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1477), Value(0.0)}), listed({Value(1.0), listed({Value(104.0), Value(106.0), Value(108.0)}), Value(0.7)})})}; invoke(t216385, NM(251), SITE(138350), t216386, uint32_t(4)); }); });
Value A3_92539 = TX(11378); Value M7_92540 = listed({listed({Value(0.0), listed({Value(112.0), Value(116.0), Value(119.0)})}), listed({Value(0.5), listed({Value(146.0), Value(150.0), Value(152.0)})}), listed({Value(1.0), listed({Value(122.0), Value(126.0), Value(129.0)})})});
(void)({ const Value t216387 = P15_92538; ({ const Value t216388[] = {A3_92539, Value((-36.0)), Value((-18.0)), M7_92540}; invoke(t216387, NM(251), SITE(138351), t216388, uint32_t(4)); }); });
(void)({ const Value t216389 = P15_92538; ({ const Value t216390[] = {A3_92539, Value(0.6), TX(2594), Value(0.8)}; invoke(t216389, NM(198), SITE(138352), t216390, uint32_t(4)); }); });
(void)({ const Value t216391[] = {P15_92538, Value(41.0), Value((-26.0)), Value(22.0), Value(5.6), Value(4.0), TX(2594)}; call(G.slats2_4157, undefined, t216391, uint32_t(7)); });
(void)({ const Value t216392 = P15_92538; ({ const Value t216393[] = {TX(11379), Value((-35.0)), Value((-20.0)), M7_92540}; invoke(t216392, NM(251), SITE(138353), t216393, uint32_t(4)); }); });
(void)({ const Value t216394 = P15_92538; ({ const Value t216395[] = {TX(11380), Value(0.6), TX(2594), Value(0.7)}; invoke(t216394, NM(198), SITE(138354), t216395, uint32_t(4)); }); });
(void)({ const Value t216396 = P15_92538; ({ const Value t216397[] = {TX(11381), listed({Value(26.0), Value(27.0), Value(29.0)})}; invoke(t216396, NM(196), SITE(138355), t216397, uint32_t(2)); }); });
(void)({ const Value t216398 = P15_92538; ({ const Value t216399[] = {TX(11382), listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t216398, NM(196), SITE(138356), t216399, uint32_t(2)); }); });
(void)({ const Value t216400 = P15_92538; ({ const Value t216401[] = {TX(11383), Value(0.7), TX(2594), Value(0.7)}; invoke(t216400, NM(198), SITE(138357), t216401, uint32_t(4)); }); });
(void)({ const Value t216402 = P15_92538; ({ const Value t216403[] = {({ const Value t216404[] = {Value(41.0), Value((-35.6)), Value(18.0), Value(5.0), Value(0.6)}; call(G.box7_4131, undefined, t216404, uint32_t(5)); }), TX(1477)}; invoke(t216402, NM(196), SITE(138358), t216403, uint32_t(2)); }); });
(void)({ const Value t216405 = P15_92538; ({ const Value t216406[] = {({ const Value t216407[] = {Value(41.0), Value((-35.2)), Value(9.6), Value(2.2), Value(0.3)}; call(G.box7_4131, undefined, t216407, uint32_t(5)); }), listed({Value(116.0), Value(128.0), Value(120.0)})}; invoke(t216405, NM(196), SITE(138359), t216406, uint32_t(2)); }); });
for (Walk t216408(listed({Value(33.6), Value(48.4)})); t216408.next();) { Value x_92541 = t216408.now();
{
(void)({ const Value t216409 = P15_92538; ({ const Value t216410[] = {({ const Value t216411[] = {x_92541, Value((-35.6)), Value(1.7)}; call(G.ell_4130, undefined, t216411, uint32_t(3)); }), TX(2594)}; invoke(t216409, NM(196), SITE(138360), t216410, uint32_t(2)); }); });
(void)({ const Value t216412 = P15_92538; ({ const Value t216413[] = {({ const Value t216414[] = {x_92541, Value((-35.6)), Value(0.8)}; call(G.ell_4130, undefined, t216414, uint32_t(3)); }), TX(2577)}; invoke(t216412, NM(196), SITE(138361), t216413, uint32_t(2)); }); });
}
}
(void)({ const Value t216415 = P15_92538; ({ const Value t216416[] = {({ const Value t216417[] = {Value(41.0), Value((-47.0)), Value(16.0), Value(13.0), Value(0.6)}; call(G.box7_4131, undefined, t216417, uint32_t(5)); }), TX(1477), Value(0.8)}; invoke(t216415, NM(196), SITE(138362), t216416, uint32_t(3)); }); });
{ double x_92542 = 34.6;
for (; (x_92542 < 48.0); (void)(x_92542 = (x_92542 + 1.6))) {
(void)({ const Value t216419 = P15_92538; ({ const Value t216420[] = {glue({TX(1694), Value(x_92542), TX(11384)}), Value(0.4), TX(2577), Value(0.6)}; invoke(t216419, NM(198), SITE(138363), t216420, uint32_t(4)); }); });
} }
(void)({ const Value t216421[] = {P15_92538, Value(51.0), Value(18.6), Value(27.0), Value(7.0)}; call(G.mirror7_4136, undefined, t216421, uint32_t(5)); });
return undefined;
}
// front 129013
Value w15665(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92561 = c[0]; 
Value D10_92562 = ({ const Value t216532[] = {G.F35_4149}; call(G.sym_4128, undefined, t216532, uint32_t(1)); });
(void)({ const Value t216533 = P15_92561; ({ const Value t216534[] = {Value(74.6), Value(29.2), Value(18.5)}; invoke(t216533, NM(568), SITE(138409), t216534, uint32_t(3)); }); });
(void)({ const Value t216535 = P15_92561; ({ const Value t216536[] = {D10_92562}; invoke(t216535, NM(196), SITE(138410), t216536, uint32_t(1)); }); });
(void)({ const Value t216537[] = {P15_92561, D10_92562, Value(84.7), Value(19.0), Value(137.5)}; call(G.round12_4132, undefined, t216537, uint32_t(5)); });
(void)({ const Value t216538[] = {P15_92561, D10_92562, Value(21.0), Value(25.0), Value(30.0), TX(1409), Value(0.2)}; call(G.band5_4133, undefined, t216538, uint32_t(7)); });
Value W9_92563 = TX(11402);
(void)({ const Value t216539[] = {P15_92561, W9_92563, TX(11403), Value(92.0), Value(129.0), listed({listed({Value(34.0), Value(109.0), Value(21.0), Value(13.0)})})}; call(G.pane6_4135, undefined, t216539, uint32_t(6)); });
(void)({ const Value t216540 = P15_92561; ({ const Value t216541[] = {({ const Value t216542[] = {Value(0.0), Value(123.6), Value(20.0), Value(4.6), Value(1.4)}; call(G.box7_4131, undefined, t216542, uint32_t(5)); }), TX(1477), Value(0.8)}; invoke(t216540, NM(196), SITE(138411), t216541, uint32_t(3)); }); });
(void)({ const Value t216543 = P15_92561; ({ const Value t216544[] = {TX(11404), Value(0.9), TX(1477), Value(1.0)}; invoke(t216543, NM(198), SITE(138412), t216544, uint32_t(4)); }); });
(void)({ const Value t216545 = P15_92561; ({ const Value t216546[] = {TX(11405), Value(0.9), TX(1477), Value(1.0)}; invoke(t216545, NM(198), SITE(138413), t216546, uint32_t(4)); }); });
Value N8_92564 = TX(11406);
(void)({ const Value t216547 = P15_92561; ({ const Value t216548[] = {N8_92564, Value(68.0), Value(94.0), listed({listed({Value(0.0), TX(1409), Value(0.65)}), listed({Value(0.45), TX(1409), Value(0.3)}), listed({Value(1.0), TX(1470), Value(0.18)})})}; invoke(t216547, NM(251), SITE(138414), t216548, uint32_t(4)); }); });
(void)({ const Value t216549 = P15_92561; ({ const Value t216550[] = {TX(11407), Value(0.5), TX(2550), Value(0.8)}; invoke(t216549, NM(1855), SITE(138415), t216550, uint32_t(4)); }); });
(void)({ const Value t216551 = P15_92561; ({ const Value t216552[] = {TX(11408), Value(1.5), TX(1470), Value(0.28)}; invoke(t216551, NM(1855), SITE(138416), t216552, uint32_t(4)); }); });
(void)({ const Value t216553 = P15_92561; ({ const Value t216554[] = {({ const Value t216555[] = {Value(22.0), Value(87.0), Value(1.0), Value(0.6)}; call(G.ell_4130, undefined, t216555, uint32_t(4)); }), TX(1477), Value(0.8)}; invoke(t216553, NM(121), SITE(138417), t216554, uint32_t(3)); }); });
Value G17_92565 = TX(11409);
(void)({ const Value t216556 = P15_92561; ({ const Value t216557[] = {G17_92565, TX(2594)}; invoke(t216556, NM(196), SITE(138418), t216557, uint32_t(2)); }); });
(void)({ const Value t216558 = P15_92561; ({ const Value t216559[] = {G17_92565, Value(0.4), TX(2550), Value(0.8)}; invoke(t216558, NM(198), SITE(138419), t216559, uint32_t(4)); }); });
(void)({ const Value t216560 = P15_92561; ({ const Value t216561[] = {TX(11410), TX(1477)}; invoke(t216560, NM(196), SITE(138420), t216561, uint32_t(2)); }); });
for (Walk t216562(listed({Value(67.2), Value(70.8)})); t216562.next();) { Value y_92569 = t216562.now();
(void)({ const Value t216563 = P15_92561; ({ const Value t216564[] = {glue({TX(11411), y_92569, TX(11412), add(y_92569, Value(0.5)), TX(11413), add(y_92569, Value(0.5)), TX(11414), y_92569}), Value(1.1), TX(2577), Value(0.8)}; invoke(t216563, NM(198), SITE(138421), t216564, uint32_t(4)); }); });
}
Value L3_92566 = TX(11415);
(void)({ const Value t216565 = P15_92561; ({ const Value t216566[] = {L3_92566, TX(1477)}; invoke(t216565, NM(121), SITE(138422), t216566, uint32_t(2)); }); });
(void)({ const Value t216567 = P15_92561; ({ const Value t216568[] = {TX(11416), listed({Value(166.0), Value(176.0), Value(181.0)})}; invoke(t216567, NM(121), SITE(138423), t216568, uint32_t(2)); }); });
(void)({ const Value t216569 = P15_92561; ({ const Value t216570[] = {({ const Value t216571[] = {Value(54.4), Value(66.2), Value(5.8), Value(5.6)}; call(G.ell_4130, undefined, t216571, uint32_t(4)); }), listed({Value(104.0), Value(114.0), Value(120.0)})}; invoke(t216569, NM(121), SITE(138424), t216570, uint32_t(2)); }); });
(void)({ const Value t216572 = P15_92561; ({ const Value t216573[] = {TX(202), ({ const Value t216574[] = {Value(54.4), Value(66.2), Value(4.9), Value(4.8)}; call(G.ell_4130, undefined, t216574, uint32_t(4)); }), listed({Value(204.0), Value(212.0), Value(215.0)})}; invoke(t216572, NM(272), SITE(138425), t216573, uint32_t(3)); }); });
(void)({ const Value t216575 = P15_92561; ({ const Value t216576[] = {TX(11417), Value(0.35), TX(2577), Value(0.7)}; invoke(t216575, NM(1855), SITE(138426), t216576, uint32_t(4)); }); });
(void)({ const Value t216577 = P15_92561; ({ const Value t216578[] = {TX(1905), TX(11418), listed({Value(188.0), Value(194.0), Value(194.0)})}; invoke(t216577, NM(272), SITE(138427), t216578, uint32_t(3)); }); });
{ double x_92570 = 66.0;
for (; (x_92570 < 79.0); (void)(x_92570 = (x_92570 + 1.7))) {
(void)({ const Value t216580 = P15_92561; ({ const Value t216581[] = {glue({TX(1694), Value(x_92570), TX(11419), Value(x_92570), TX(1), Value((72.6 - (Jpow(Jmax(0.0, (x_92570 - 71.0)), 2.0) * 0.14)))}), Value(0.3), TX(2577), Value(0.55)}; invoke(t216580, NM(1855), SITE(138428), t216581, uint32_t(4)); }); });
} }
(void)({ const Value t216582 = P15_92561; ({ const Value t216583[] = {L3_92566, Value(0.45), TX(2550), Value(0.8)}; invoke(t216582, NM(1855), SITE(138429), t216583, uint32_t(4)); }); });
(void)({ const Value t216584 = P15_92561; ({ const Value t216585[] = {TX(11420), Value(0.4), TX(2550), Value(0.6)}; invoke(t216584, NM(1855), SITE(138430), t216585, uint32_t(4)); }); });
(void)({ const Value t216586 = P15_92561; ({ const Value t216587[] = {TX(11421), Value(54.6), Value(60.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.4)})})}; invoke(t216586, NM(251), SITE(138431), t216587, uint32_t(4)); }); });
Value K_92567 = TX(11422);
(void)({ const Value t216588 = P15_92561; ({ const Value t216589[] = {K_92567, TX(2555)}; invoke(t216588, NM(121), SITE(138432), t216589, uint32_t(2)); }); });
(void)({ const Value t216590 = P15_92561; ({ const Value t216591[] = {K_92567, Value(47.0), Value(53.6), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.8)})})}; invoke(t216590, NM(1856), SITE(138433), t216591, uint32_t(4)); }); });
(void)({ const Value t216592 = P15_92561; ({ const Value t216593[] = {K_92567, Value(0.4), TX(2550), Value(0.7)}; invoke(t216592, NM(1855), SITE(138434), t216593, uint32_t(4)); }); });
Value M7_92568 = TX(11423);
(void)({ const Value t216594 = P15_92561; ({ const Value t216595[] = {M7_92568, TX(1477)}; invoke(t216594, NM(196), SITE(138435), t216595, uint32_t(2)); }); });
for (Walk t216596(listed({Value(31.6), Value(35.0)})); t216596.next();) { Value y_92571 = t216596.now();
(void)({ const Value t216597 = P15_92561; ({ const Value t216598[] = {glue({TX(11424), y_92571, TX(11425), y_92571}), Value(0.7), TX(2577), Value(0.5)}; invoke(t216597, NM(198), SITE(138436), t216598, uint32_t(4)); }); });
}
(void)({ const Value t216599 = P15_92561; ({ const Value t216600[] = {M7_92568, Value(0.45), TX(2550), Value(0.7)}; invoke(t216599, NM(198), SITE(138437), t216600, uint32_t(4)); }); });
(void)({ const Value t216601 = P15_92561; ({ const Value t216602[] = {({ const Value t216603[] = {Value(0.0), Value(44.6), Value(53.4), Value(12.4), Value(0.6)}; call(G.box7_4131, undefined, t216603, uint32_t(5)); }), TX(1477)}; invoke(t216601, NM(196), SITE(138438), t216602, uint32_t(2)); }); });
(void)({ const Value t216604 = P15_92561; ({ const Value t216605[] = {Value(0.0), Value(44.6), Value(52.0), Value(11.0)}; invoke(t216604, NM(600), SITE(138439), t216605, uint32_t(4)); }); });
return undefined;
}
// lid3 129695
Value w15708(const Call& c) { (void)c;     Value P15_92810 = c[0]; Value d_92811 = c[1]; Value y02_92812 = c[2]; Value y12_92813 = c[3]; Value t217715 = c[4]; if (t217715.undef()) t217715 = TX(2555); Value col_92814 = t217715; Value t217716 = c[5]; if (t217716.undef()) t217716 = listed({Value(82.0), Value(86.0), Value(90.0)}); Value lit7_92815 = t217716; 
(void)({ const Value t217717 = P15_92810; ({ const Value t217718[] = {d_92811, col_92814}; invoke(t217717, NM(196), SITE(138884), t217718, uint32_t(2)); }); });
(void)({ const Value t217719 = P15_92810; ({ const Value t217720[] = {d_92811, y02_92812, y12_92813, listed({listed({Value(0.0), lit7_92815, Value(0.0)}), listed({Value(1.0), lit7_92815, Value(0.75)})})}; invoke(t217719, NM(251), SITE(138885), t217720, uint32_t(4)); }); });
return undefined;
}
// rear 133616
Value w15855(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93763 = c[0]; 
(void)({ const Value t224590 = P15_93763; ({ const Value t224591[] = {({ const Value t224592[] = {Value((-62.0)), Value(19.0), Value(124.0), Value(22.0)}; call(G.box6_4082, undefined, t224592, uint32_t(4)); }), TX(1477)}; invoke(t224590, NM(196), SITE(141515), t224591, uint32_t(2)); }); });
(void)({ const Value t224593 = P15_93763; ({ const Value t224594[] = {Value(72.4), Value(31.4), Value(23.6)}; invoke(t224593, NM(568), SITE(141516), t224594, uint32_t(3)); }); });
(void)({ const Value t224595[] = {P15_93763, ({ const Value t224596[] = {G.E48r_4227}; call(G.half2_4077, undefined, t224596, uint32_t(1)); }), Value(173.5), Value(23.0), Value(124.4), Value(86.0)}; call(G.paint2_4084, undefined, t224595, uint32_t(6)); });
(void)({ const Value t224597[] = {P15_93763, ({ const Value t224598[] = {TX(13002)}; call(G.half2_4077, undefined, t224598, uint32_t(1)); }), ({ const Value t224599[] = {TX(13003)}; call(G.half2_4077, undefined, t224599, uint32_t(1)); }), Value(92.0), Value(117.0)}; call(G.pane5_4086, undefined, t224597, uint32_t(5)); });
for (Walk t224600(listed({Value((-30.0)), Value(30.0)})); t224600.next();) { Value x_93767 = t224600.now();
(void)({ const Value t224601 = P15_93763; ({ const Value t224602[] = {({ const Value t224603[] = {glue({Value((num(x_93767) - 9.0)), TX(13004), Value((num(x_93767) - 8.0)), TX(13005), Value((num(x_93767) - 4.6)), TX(13006), add(x_93767, Value(4.6)), TX(13006), add(x_93767, Value(8.0)), TX(13005), add(x_93767, Value(9.0)), TX(13007)})}; call(G.shut_4079, undefined, t224603, uint32_t(1)); }), listed({Value(13.0), Value(16.0), Value(18.0)}), Value(0.55)}; invoke(t224601, NM(121), SITE(141517), t224602, uint32_t(3)); }); });
}
for (Walk t224604(listed({Value(99.0), Value(103.0), Value(107.0), Value(111.0)})); t224604.next();) { Value y_93768 = t224604.now();
(void)({ const Value t224605 = P15_93763; ({ const Value t224606[] = {({ const Value t224607[] = {glue({TX(9543), add(y_93768, Value(0.5)), TX(220), Value((64.0 - ((num(y_93768) - 97.0) * 0.6))), TX(1), y_93768})}; call(G.arch2_4078, undefined, t224607, uint32_t(1)); }), Value(0.2), TX(2577), Value(0.3)}; invoke(t224605, NM(198), SITE(141518), t224606, uint32_t(4)); }); });
}
(void)({ const Value t224608 = P15_93763; ({ const Value t224609[] = {({ const Value t224610[] = {TX(13008)}; call(G.run4_4080, undefined, t224610, uint32_t(1)); }), Value(1.0), TX(1477), Value(0.95)}; invoke(t224608, NM(198), SITE(141519), t224609, uint32_t(4)); }); });
(void)({ const Value t224611 = P15_93763; ({ const Value t224612[] = {({ const Value t224613[] = {Value((-33.0)), Value(96.8), Value(1.6), Value(1.2)}; call(G.ov2_4081, undefined, t224613, uint32_t(4)); }), TX(1477)}; invoke(t224611, NM(196), SITE(141520), t224612, uint32_t(2)); }); });
Value B13_93764 = ({ const Value t224614[] = {TX(13009)}; call(G.half2_4077, undefined, t224614, uint32_t(1)); });
(void)({ const Value t224615 = P15_93763; ({ const Value t224616[] = {B13_93764, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t224615, NM(196), SITE(141521), t224616, uint32_t(2)); }); });
(void)({ const Value t224617 = P15_93763; ({ const Value t224618[] = {B13_93764, Value(88.0), Value(98.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.5), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.9)})})}; invoke(t224617, NM(251), SITE(141522), t224618, uint32_t(4)); }); });
(void)({ const Value t224619 = P15_93763; ({ const Value t224620[] = {({ const Value t224621[] = {TX(13010)}; call(G.arch2_4078, undefined, t224621, uint32_t(1)); }), Value(0.5), TX(1477), Value(0.7)}; invoke(t224619, NM(198), SITE(141523), t224620, uint32_t(4)); }); });
(void)({ const Value t224622 = P15_93763; ({ const Value t224623[] = {({ const Value t224624[] = {TX(13011)}; call(G.half2_4077, undefined, t224624, uint32_t(1)); }), Value(81.0), Value(90.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(0.5), TX(1409), Value(0.4)}), listed({Value(1.0), TX(1409), Value(0.1)})})}; invoke(t224622, NM(251), SITE(141524), t224623, uint32_t(4)); }); });
(void)({ const Value t224625 = P15_93763; ({ const Value t224626[] = {({ const Value t224627[] = {TX(13012)}; call(G.arch2_4078, undefined, t224627, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.7)}; invoke(t224625, NM(198), SITE(141525), t224626, uint32_t(4)); }); });
(void)({ const Value t224628 = P15_93763; ({ const Value t224629[] = {TX(13013), Value(0.4), TX(2550), Value(0.7)}; invoke(t224628, NM(1855), SITE(141526), t224629, uint32_t(4)); }); });
(void)({ const Value t224630 = P15_93763; ({ const Value t224631[] = {({ const Value t224632[] = {TX(13014)}; call(G.run4_4080, undefined, t224632, uint32_t(1)); }), Value(0.3), TX(2550), Value(0.35)}; invoke(t224630, NM(1855), SITE(141527), t224631, uint32_t(4)); }); });
(void)({ const Value t224633 = P15_93763; ({ const Value t224634[] = {({ const Value t224635[] = {Value(0.0), Value(84.4), Value(1.2)}; call(G.ov2_4081, undefined, t224635, uint32_t(3)); }), TX(1477), Value(0.8)}; invoke(t224633, NM(196), SITE(141528), t224634, uint32_t(3)); }); });
Value L3_93765 = ({ const Value t224636[] = {TX(13015)}; call(G.shut_4079, undefined, t224636, uint32_t(1)); });
(void)({ const Value t224637 = P15_93763; ({ const Value t224638[] = {L3_93765, listed({Value(18.0), Value(18.0), Value(19.0)})}; invoke(t224637, NM(121), SITE(141529), t224638, uint32_t(2)); }); });
(void)({ const Value t224639 = P15_93763; ({ const Value t224640[] = {TX(182), ({ const Value t224641[] = {Value(32.0), Value(68.0), Value(11.6), Value(7.0)}; call(G.box6_4082, undefined, t224641, uint32_t(4)); }), listed({Value(168.0), Value(24.0), Value(27.0)})}; invoke(t224639, NM(272), SITE(141530), t224640, uint32_t(3)); }); });
(void)({ const Value t224642 = P15_93763; ({ const Value t224643[] = {TX(2569), ({ const Value t224644[] = {Value(44.6), Value(68.0), Value(11.0), Value(7.0)}; call(G.box6_4082, undefined, t224644, uint32_t(4)); }), listed({Value(212.0), Value(214.0), Value(212.0)})}; invoke(t224642, NM(272), SITE(141531), t224643, uint32_t(3)); }); });
(void)({ const Value t224645 = P15_93763; ({ const Value t224646[] = {TX(1905), ({ const Value t224647[] = {TX(13016)}; call(G.shut_4079, undefined, t224647, uint32_t(1)); }), listed({Value(218.0), Value(112.0), Value(36.0)})}; invoke(t224645, NM(272), SITE(141532), t224646, uint32_t(3)); }); });
(void)({ const Value t224648 = P15_93763; ({ const Value t224649[] = {TX(46), ({ const Value t224650[] = {Value(32.0), Value(60.2), Value(11.6), Value(6.9)}; call(G.box6_4082, undefined, t224650, uint32_t(4)); }), listed({Value(160.0), Value(22.0), Value(25.0)})}; invoke(t224648, NM(272), SITE(141533), t224649, uint32_t(3)); }); });
(void)({ const Value t224651 = P15_93763; ({ const Value t224652[] = {TX(46), ({ const Value t224653[] = {Value(44.6), Value(60.2), Value(11.0), Value(6.9)}; call(G.box6_4082, undefined, t224653, uint32_t(4)); }), listed({Value(160.0), Value(22.0), Value(25.0)})}; invoke(t224651, NM(272), SITE(141534), t224652, uint32_t(3)); }); });
(void)({ const Value t224654 = P15_93763; ({ const Value t224655[] = {TX(182), ({ const Value t224656[] = {TX(13017)}; call(G.shut_4079, undefined, t224656, uint32_t(1)); }), listed({Value(168.0), Value(24.0), Value(27.0)})}; invoke(t224654, NM(272), SITE(141535), t224655, uint32_t(3)); }); });
(void)({ const Value t224657 = P15_93763; ({ const Value t224658[] = {L3_93765, Value(59.0), Value(76.0), listed({listed({Value(0.0), TX(1477), Value(0.26)}), listed({Value(0.55), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.22)})})}; invoke(t224657, NM(1856), SITE(141536), t224658, uint32_t(4)); }); });
{ double y_93769 = 61.6;
for (; (y_93769 < 75.0); (void)(y_93769 = (y_93769 + 1.7))) {
(void)({ const Value t224660 = P15_93763; ({ const Value t224661[] = {glue({TX(12613), Value(y_93769), TX(13018)}), Value(0.18), TX(1477), Value(0.35)}; invoke(t224660, NM(1855), SITE(141537), t224661, uint32_t(4)); }); });
} }
(void)({ const Value t224662 = P15_93763; ({ const Value t224663[] = {Value(0.0), Value(66.6), Value(52.0), Value(11.0)}; invoke(t224662, NM(600), SITE(141538), t224663, uint32_t(4)); }); });
for (Walk t224664(listed({Value(51.4), Value(53.4), Value(55.4)})); t224664.next();) { Value y_93770 = t224664.now();
(void)({ const Value t224665 = P15_93763; ({ const Value t224666[] = {({ const Value t224667[] = {glue({TX(9543), y_93770, TX(13019), y_93770})}; call(G.arch2_4078, undefined, t224667, uint32_t(1)); }), Value(0.45), TX(2550), Value(0.6)}; invoke(t224665, NM(198), SITE(141539), t224666, uint32_t(4)); }); });
}
(void)({ const Value t224668 = P15_93763; ({ const Value t224669[] = {({ const Value t224670[] = {TX(13020)}; call(G.half2_4077, undefined, t224670, uint32_t(1)); }), Value(49.0), Value(58.0), listed({listed({Value(0.0), TX(1409), Value(0.5)}), listed({Value(1.0), TX(1409), Value(0.0)})})}; invoke(t224668, NM(251), SITE(141540), t224669, uint32_t(4)); }); });
Value R4_93766 = ({ const Value t224671[] = {TX(13021)}; call(G.half2_4077, undefined, t224671, uint32_t(1)); });
(void)({ const Value t224672 = P15_93763; ({ const Value t224673[] = {R4_93766, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t224672, NM(196), SITE(141541), t224673, uint32_t(2)); }); });
(void)({ const Value t224674 = P15_93763; ({ const Value t224675[] = {R4_93766, Value(41.0), Value(48.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.7), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.9)})})}; invoke(t224674, NM(251), SITE(141542), t224675, uint32_t(4)); }); });
(void)({ const Value t224676 = P15_93763; ({ const Value t224677[] = {({ const Value t224678[] = {TX(13022)}; call(G.half2_4077, undefined, t224678, uint32_t(1)); }), Value(36.0), Value(41.4), listed({listed({Value(0.0), TX(1470), Value(0.35)}), listed({Value(1.0), TX(1470), Value(0.55)})})}; invoke(t224676, NM(251), SITE(141543), t224677, uint32_t(4)); }); });
(void)({ const Value t224679 = P15_93763; ({ const Value t224680[] = {({ const Value t224681[] = {TX(13023)}; call(G.half2_4077, undefined, t224681, uint32_t(1)); }), TX(1477)}; invoke(t224679, NM(196), SITE(141544), t224680, uint32_t(2)); }); });
(void)({ const Value t224682 = P15_93763; ({ const Value t224683[] = {({ const Value t224684[] = {TX(13024)}; call(G.half2_4077, undefined, t224684, uint32_t(1)); }), Value(23.0), Value(36.0), listed({listed({Value(0.0), TX(1816), Value(0.7)}), listed({Value(0.7), TX(1470), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.4)})})}; invoke(t224682, NM(251), SITE(141545), t224683, uint32_t(4)); }); });
(void)({ const Value t224685 = P15_93763; ({ const Value t224686[] = {({ const Value t224687[] = {TX(13025)}; call(G.run4_4080, undefined, t224687, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.7)}; invoke(t224685, NM(1855), SITE(141546), t224686, uint32_t(4)); }); });
(void)({ const Value t224688 = P15_93763; ({ const Value t224689[] = {({ const Value t224690[] = {TX(13026)}; call(G.shut_4079, undefined, t224690, uint32_t(1)); }), TX(1477)}; invoke(t224688, NM(196), SITE(141547), t224689, uint32_t(2)); }); });
(void)({ const Value t224691 = P15_93763; ({ const Value t224692[] = {Value((-35.6)), Value(24.4), Value(5.2), Value(4.6), Value(false)}; invoke(t224691, NM(772), SITE(141548), t224692, uint32_t(5)); }); });
(void)({ const Value t224693 = P15_93763; ({ const Value t224694[] = {({ const Value t224695[] = {TX(13027)}; call(G.run4_4080, undefined, t224695, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.6)}; invoke(t224693, NM(1855), SITE(141549), t224694, uint32_t(4)); }); });
return undefined;
}
// draw 134952
Value w15901(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94093 = c[0]; 
Value c2_94094 = listed({Value(186.0), Value(192.0), Value(196.0)});
for (Walk t227171(listed({listed({listed({Value((-2.6)), Value(1.0)}), listed({Value((-16.6)), Value(4.0)})}), listed({listed({Value(2.6), Value(1.0)}), listed({Value(16.6), Value(4.0)})}), listed({listed({Value(0.0), Value((-2.8))}), listed({Value(0.0), Value((-16.6))})})})); t227171.next();) { Value q2_94095 = t227171.now();
{
(void)({ const Value t227172[] = {P15_94093, q2_94095, Value(5.0), Value(4.0), c2_94094}; call(G.spoke2_4089, undefined, t227172, uint32_t(5)); });
const Value t227173 = listOf(q2_94095); const Value t227174 = listOf(element(t227173, 0.0)); Value a2_94096 = element(t227174, 0.0); Value b_94097 = element(t227174, 1.0); const Value t227175 = listOf(element(t227173, 1.0)); Value d_94098 = element(t227175, 0.0); Value e_94099 = element(t227175, 1.0);
(void)({ const Value t227176 = P15_94093; ({ const Value t227177[] = {glue({TX(1694), Value((num(a2_94096) * 1.8)), TX(1), Value(({ double t227178 = (num(b_94097) * 1.8); (t227178 + (truthy(a2_94096) ? 0.4 : 0.0)); })), TX(2547), Value((num(d_94098) * 0.86)), TX(1), Value(({ double t227179 = (num(e_94099) * 0.86); (t227179 + (truthy(a2_94096) ? 0.4 : 0.0)); }))}), Value(1.1), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.7)}; invoke(t227176, NM(198), SITE(142416), t227177, uint32_t(4)); }); });
}
}
(void)({ const Value t227180[] = {P15_94093, Value(17.4), Value(2.7), listed({Value(150.0), Value(26.0), Value(32.0)})}; call(G.rim2_4088, undefined, t227180, uint32_t(4)); });
(void)({ const Value t227181 = P15_94093; ({ const Value t227182[] = {({ const Value t227183[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ov2_4081, undefined, t227183, uint32_t(3)); }), c2_94094}; invoke(t227181, NM(196), SITE(142417), t227182, uint32_t(2)); }); });
(void)({ const Value t227184 = P15_94093; ({ const Value t227185[] = {({ const Value t227186[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ov2_4081, undefined, t227186, uint32_t(3)); }), Value((-4.6)), Value(4.6), listed({listed({Value(0.0), TX(1477), Value(0.35)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t227184, NM(251), SITE(142418), t227185, uint32_t(4)); }); });
(void)({ const Value t227187 = P15_94093; ({ const Value t227188[] = {({ const Value t227189[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ov2_4081, undefined, t227189, uint32_t(3)); }), Value(0.3), TX(1477), Value(0.7)}; invoke(t227187, NM(198), SITE(142419), t227188, uint32_t(4)); }); });
{ double i_94100 = 0.0;
for (; (i_94100 < 6.0); (i_94100 = (i_94100 + 1.0))) {
{
double t_94101 = ((i_94100 * M_PI) / 3.0);
(void)({ const Value t227191 = P15_94093; ({ const Value t227192[] = {({ const Value t227193[] = {Value((std::cos(t_94101) * 3.8)), Value((std::sin(t_94101) * 3.8)), Value(0.4)}; call(G.ov2_4081, undefined, t227193, uint32_t(3)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t227191, NM(196), SITE(142420), t227192, uint32_t(2)); }); });
}
} }
(void)({ const Value t227194 = P15_94093; ({ const Value t227195[] = {({ const Value t227196[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ov2_4081, undefined, t227196, uint32_t(3)); }), listed({Value(230.0), Value(200.0), Value(40.0)})}; invoke(t227194, NM(196), SITE(142421), t227195, uint32_t(2)); }); });
(void)({ const Value t227197 = P15_94093; ({ const Value t227198[] = {({ const Value t227199[] = {Value(0.0), Value(0.2), Value(1.5), Value(1.7)}; call(G.ov2_4081, undefined, t227199, uint32_t(4)); }), listed({Value(30.0), Value(78.0), Value(48.0)})}; invoke(t227197, NM(196), SITE(142422), t227198, uint32_t(2)); }); });
return undefined;
}
// hex7 135568
Value w15982(const Call& c) { (void)c;     Value s2_94541 = c[0]; 
return ({ const Value t228144 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t228145[] = {Value(function(w15983, "", 1, {s2_94541}, 2))}; invoke(t228144, NM(16), SITE(142590), t228145, uint32_t(1)); }); });
}
// KEEP 136434
Value w16110(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.KEEP5_4619);
}
// beat 136443
Value w16114(const Call& c) { (void)c;     Value q2_94979 = c[0]; 
return Value(({ double t229154 = (less(get(q2_94979, NM(1869), SITE(143481)), Value(260.0), 1) ? 1.0 : (less(get(q2_94979, NM(1869), SITE(143480)), Value(110.0), 1) ? 2.0 : (less(get(q2_94979, NM(1869), SITE(143479)), Value(45.0), 1) ? 3.0 : 6.0))); (t229154 * (truthy(get(q2_94979, NM(975), SITE(143482))) ? 2.0 : 1.0)); }));
}
// add10 136469
Value w16120(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value s2_94988 = c.fn->held_()[0]; const Value T5_94991 = c.fn->held_()[1]; const Value w_94993 = c.fn->held_()[2]; const Value eye4_94992 = c.fn->held_()[3]; const Value A3_94986 = c.fn->held_()[4]; const Value l_94994 = c.fn->held_()[5];  Value id_95000 = c[0]; Value X_95001 = c[1]; Value z_95002 = c[2]; Value wide4_95003 = c[3]; Value up6_95004 = c[4]; Value down5_95005 = c[5]; Value paint4_95006 = c[6]; Value still12_95007 = c[7]; 
double d2_95008 = (num(X_95001) - num(s2_94988));
if (((d2_95008 < (-5.0)) || (d2_95008 > G.FAR10_4314))) {
return undefined;
}
Value q2_95009 = ({ const Value t229266 = get(self, NM(581), SITE(143590)); ({ const Value t229267[] = {id_95000}; invoke(t229266, NM(191), SITE(143591), t229267, uint32_t(1)); }); });
if (!truthy(q2_95009)) {
(void)({ const Value t229268 = get(self, NM(581), SITE(143592)); ({ const Value t229269[] = {id_95000, (q2_95009 = made(SHAPE(2185), {Value(1000000000.0), null, z_95002}))}; invoke(t229268, NM(194), SITE(143593), t229269, uint32_t(2)); }); });
}
(void)({ Value t229271 = q2_95009; ({ const Value t229270 = get(self, NM(140), SITE(143594)); set(t229271, NM(966), t229270, SITE(143595)); t229270; }); });
(void)({ const Value t229272 = X_95001; set(q2_95009, NM(108), t229272, SITE(143596)); t229272; });
if ((std::fabs((num(z_95002) - num(get(q2_95009, NM(133), SITE(143597))))) > 0.004)) {
{
(void)({ Value t229274 = q2_95009; ({ const double t229273 = (less(z_95002, get(q2_95009, NM(133), SITE(143598)), 1) ? (-1.0) : 1.0); set(t229274, NM(522), Value(t229273), SITE(143599)); t229273; }); });
(void)({ const Value t229275 = z_95002; set(q2_95009, NM(133), t229275, SITE(143600)); t229275; });
}
}
Value p_95010 = ({ const Value t229276 = T5_94991; ({ const Value t229277[] = {X_95001, Value(object())}; invoke(t229276, NM(53), SITE(143601), t229277, uint32_t(2)); }); }); double o_95011 = (30.0 - num(z_95002));
(void)({ Value t229280 = q2_95009; ({ const Value t229279 = ({ Value t229278 = get(p_95010, NM(7), SITE(143602)); add(t229278, Value((std::cos(num(get(p_95010, NM(120), SITE(143603)))) * o_95011))); }); set(t229280, NM(7), t229279, SITE(143604)); t229279; }); });
(void)({ Value t229284 = q2_95009; ({ const Value t229283 = ({ const Value t229281 = w_94993; ({ const Value t229282[] = {X_95001}; invoke(t229281, NM(40), SITE(143605), t229282, uint32_t(1)); }); }); set(t229284, NM(8), t229283, SITE(143606)); t229283; }); });
(void)({ Value t229287 = q2_95009; ({ const Value t229286 = ({ Value t229285 = get(p_95010, NM(133), SITE(143607)); add(t229285, Value((std::sin(num(get(p_95010, NM(120), SITE(143608)))) * o_95011))); }); set(t229287, NM(4), t229286, SITE(143609)); t229286; }); });
(void)({ Value t229292 = q2_95009; ({ const double t229291 = Jmax(3.0, ({ double t229290 = ({ Value t229288 = get(q2_95009, NM(7), SITE(143610)); (num(t229288) - num(element(eye4_94992, 0.0))); }); Jhypot(t229290, ({ Value t229289 = get(q2_95009, NM(4), SITE(143611)); (num(t229289) - num(element(eye4_94992, 2.0))); })); })); set(t229292, NM(352), Value(t229291), SITE(143612)); t229291; }); });
(void)({ const Value t229293 = global(NM(50), SITE(143613)); ({ const Value t229294[] = {q2_95009, made(SHAPE(2186), {wide4_95003, up6_95004, down5_95005, paint4_95006, still12_95007})}; invoke(t229293, NM(443), SITE(143614), t229294, uint32_t(2)); }); });
({ const Value t229295 = q2_95009; const Value t229297 = get(t229295, NM(1164), SITE(143615)); const double t229298 = (num(t229297) + 1.0); set(t229295, NM(1164), Value(t229298), SITE(143616)); t229298; });
(void)({ Value t229301 = q2_95009; ({ const double t229300 = ({ double t229299 = (Jmax(num(up6_95004), num(wide4_95003)) / num(get(q2_95009, NM(352), SITE(143617)))); (t229299 * num(get(get(A3_94986, NM(661), SITE(143618)), NM(40), SITE(143619)))); }); set(t229301, NM(1869), Value(t229300), SITE(143620)); t229300; }); });
(void)({ const Value t229302 = l_94994; ({ const Value t229303[] = {q2_95009}; invoke(t229302, NM(2), SITE(143621), t229303, uint32_t(1)); }); });
return q2_95009;
}
// constructor 137216
Value w16191(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t230373 = construct(global(NM(412), SITE(144427)), nullptr, uint32_t(0)); set(self, NM(198), t230373, SITE(144428)); t230373; });
(void)({ const Value t230374 = null; set(self, NM(53), t230374, SITE(144429)); t230374; });
(void)({ const double t230375 = 0.0; set(self, NM(148), Value(t230375), SITE(144430)); t230375; });
return self;
}
// function 137654
Value w16212(const Call& c) { (void)c;   const Value e_95684 = c.fn->held_()[0];  Value v_95696 = c[0]; Value i_95697 = c[1]; 
return Value((num(v_95696) - num(element(e_95684, i_95697))));
}
// ask 138117
Value w16236(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_95810 = c[0]; Value s2_95811 = c[1]; 
bool all6_95812 = true;
for (Walk t231218(({ const Value t231222 = ({ Value t231220; t231220 = ({ const Value t231221 = get(self, NM(550), SITE(145200)); if (t231221.none()) goto L231219; get(t231221, NM(198), SITE(145201)); }); L231219: t231220; }); truthy(t231222) ? t231222 : Value(array()); })); t231218.next();) { Value o_95813 = t231218.now();
{
double d_95814 = (num(get(o_95813, NM(77), SITE(145202))) - num(s2_95811));
if (((d_95814 < (-14.0)) || (d_95814 > 350.0))) {
continue;
}
const Value t231224 = listOf(({ const Value t231223[] = {o_95813, get(get(get(A3_95810, NM(4), SITE(145203)), NM(78), SITE(145204)), NM(49), SITE(145205))}; call(G.keyOf_4394, undefined, t231223, uint32_t(2)); })); Value key7_95815 = element(t231224, 0.0); Value spec2_95816 = element(t231224, 1.0);
if (!truthy(({ const Value t231225 = get(A3_95810, NM(1721), SITE(145206)); ({ const Value t231226[] = {key7_95815, spec2_95816}; invoke(t231225, NM(957), SITE(145207), t231226, uint32_t(2)); }); }))) {
(void)(all6_95812 = false);
}
}
}
return Value(all6_95812);
}
// function 138493
Value w16280(const Call& c) { (void)c;   const double X_96118 = num(c.fn->held_()[0]);  Value t_96119 = c[0]; 
return Value(((X_96118 > (num(get(t_96119, NM(120), SITE(145850))) - 8.0)) && less(Value(X_96118), add(get(t_96119, NM(121), SITE(145851)), Value(8.0)), 0)));
}
// lay2 138561
Value w16283(const Call& c) { Globals& G = *now_; (void)c;     Value R4_96125 = c[0]; Value a2_96126 = c[1]; Value d_96127 = c[2]; 
double i_96128 = 0.0;
while ((({ double t231943 = i_96128; (t231943 < (num(lengthOf(G.AT2_4405, SITE(145859))) - 2.0)); }) && less(({ Value t231944 = G.AT2_4405; element(t231944, (i_96128 + 1.0)); }), d_96127, 0))) {
(i_96128 = (i_96128 + 1.0));
}
Value u_96129 = ({ const Value t231945[] = {Value(({ double t231950 = (num(d_96127) - num(({ Value t231946 = G.AT2_4405; element(t231946, i_96128); }))); (t231950 / ({ Value t231949 = ({ Value t231947 = G.AT2_4405; element(t231947, (i_96128 + 1.0)); }); (num(t231949) - num(({ Value t231948 = G.AT2_4405; element(t231948, i_96128); }))); })); }))}; call(G.clamp4_224, undefined, t231945, uint32_t(1)); });
return ({ const Value t231951[] = {element(a2_96126, i_96128), element(a2_96126, (i_96128 + 1.0)), u_96129}; call(G.mix3_225, undefined, t231951, uint32_t(3)); });
}
// function 139219
Value w16333(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value st4_96325 = c.fn->held_()[0]; const Value s2_96328 = c.fn->held_()[1]; const Value time_96333 = c.fn->held_()[2];   
return ({ const Value t233128 = get(self, NM(340), SITE(146907)); ({ const Value t233129[] = {st4_96325, s2_96328, time_96333}; invoke(t233128, NM(2110), SITE(146908), t233129, uint32_t(3)); }); });
}
// stir 139539
Value w16370(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_96523 = c[0]; Value L3_96524 = c[1]; Value st4_96525 = c[2]; Value s2_96526 = c[3]; Value side7_96527 = c[4]; Value wind_96528 = c[5]; Value time_96529 = c[6]; 
Value C6_96530 = get(self, NM(2938), SITE(147130)); Value T5_96531 = get(self, NM(1459), SITE(147131)); Value W9_96532 = get(self, NM(4), SITE(147132)); Value here3_96533 = get(K_96523, NM(145), SITE(147133)); Value O2_96534 = get(self, NM(1007), SITE(147134)); Value D10_96535 = ({ const Value t233387[] = {W9_96532}; call(G.dustOf_1791, undefined, t233387, uint32_t(1)); });
(void)({ const Value t233388 = C6_96530; ({ const Value t233389[] = {self}; invoke(t233388, NM(1215), SITE(147135), t233389, uint32_t(1)); }); });
(void)({ const Value t233390 = D10_96535; ({ const Value t233391[] = {K_96523, get(O2_96534, NM(550), SITE(147136)), made(SHAPE(402), {s2_96526, ({ const Value t233392 = get(st4_96525, NM(182), SITE(147137)); truthy(t233392) ? t233392 : Value(0.0); }), Value((30.0 - num(side7_96527))), ({ const Value t233393 = get(st4_96525, NM(58), SITE(147138)); truthy(t233393) ? t233393 : Value(4.5); }), Value(less(({ const Value t233394 = get(st4_96525, NM(879), SITE(147139)); truthy(t233394) ? t233394 : Value(0.0); }), Value(0.4), 1)), get(K_96523, NM(347), SITE(147140)), ({ const Value t233395 = get(st4_96525, NM(141), SITE(147141)); truthy(t233395) ? t233395 : Value(0.0); })})}; invoke(t233390, NM(413), SITE(147142), t233391, uint32_t(3)); }); });
for (Walk t233396(get(D10_96535, NM(198), SITE(147143))); t233396.next();) { Value p_96540 = t233396.now();
{
if (equal(get(p_96540, NM(56), SITE(147144)), TX(811))) {
continue;
}
Value q2_96541 = ({ const Value t233397 = T5_96531; ({ const Value t233398[] = {get(p_96540, NM(108), SITE(147145)), Value(object())}; invoke(t233397, NM(53), SITE(147146), t233398, uint32_t(2)); }); }); double l_96542 = (30.0 - num(get(p_96540, NM(133), SITE(147147)))); Value x_96543 = ({ Value t233399 = get(q2_96541, NM(7), SITE(147148)); add(t233399, Value((std::cos(num(get(q2_96541, NM(120), SITE(147149)))) * l_96542))); }); Value z_96544 = ({ Value t233400 = get(q2_96541, NM(133), SITE(147150)); add(t233400, Value((std::sin(num(get(q2_96541, NM(120), SITE(147151)))) * l_96542))); }); double u_96545 = ({ Value t233401 = get(p_96540, NM(147), SITE(147152)); (num(t233401) / num(get(p_96540, NM(75), SITE(147153)))); });
if (truthy(get(p_96540, NM(1330), SITE(147154)))) {
(void)({ const Value t233402 = C6_96530; ({ const Value t233403[] = {x_96543, ({ Value t233404 = get(q2_96541, NM(8), SITE(147155)); add(t233404, get(p_96540, NM(197), SITE(147156))); }), z_96544, Value(Jmax(0.03, (num(get(p_96540, NM(152), SITE(147157))) * 1.5))), ({ const Value t233405 = K_96523; ({ const Value t233406[] = {get(p_96540, NM(188), SITE(147158)), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; invoke(t233405, NM(249), SITE(147159), t233406, uint32_t(3)); }); }), Value(0.95)}; invoke(t233402, NM(738), SITE(147160), t233403, uint32_t(6)); }); });
} else {
if (equal(get(p_96540, NM(56), SITE(147161)), TX(7314))) {
{
double deep4_96546 = ({ double t233409 = ({ double t233407 = (num(x_96543) - num(element(get(self, NM(832), SITE(147162)), 0.0))); (t233407 * num(element(get(self, NM(1723), SITE(147163)), 0.0))); }); (t233409 + ({ double t233408 = (num(z_96544) - num(element(get(self, NM(832), SITE(147164)), 2.0))); (t233408 * num(element(get(self, NM(1723), SITE(147165)), 2.0))); })); });
(void)({ const Value t233410 = C6_96530; ({ const Value t233411[] = {x_96543, ({ Value t233413 = get(q2_96541, NM(8), SITE(147166)); add(t233413, Value(({ Value t233412 = get(p_96540, NM(197), SITE(147167)); Jmax(num(t233412), (num(get(p_96540, NM(152), SITE(147168))) * 0.55)); }))); }), z_96544, Value((num(get(p_96540, NM(152), SITE(147169))) * 1.25)), get(p_96540, NM(188), SITE(147170)), Value(({ double t233419 = (({ Value t233414 = get(p_96540, NM(158), SITE(147171)); (num(t233414) * Jmin(1.0, (num(get(p_96540, NM(147), SITE(147172))) * 30.0))); }) * Jpow((1.0 - u_96545), 1.2)); (t233419 * (less(get(p_96540, NM(152), SITE(147173)), Value(0.9), 1) ? (0.3 + (0.7 * num(({ const Value t233415[] = {Value(((deep4_96546 - 5.0) / 14.0))}; call(G.clamp4_224, undefined, t233415, uint32_t(1)); })))) : ({ Value t233418 = ({ const Value t233416[] = {Value(((deep4_96546 - 0.9) / 0.9))}; call(G.clamp4_224, undefined, t233416, uint32_t(1)); }); (num(t233418) / Jmax(0.05, num(({ const Value t233417[] = {Value(((deep4_96546 - 0.6) / 2.4))}; call(G.clamp4_224, undefined, t233417, uint32_t(1)); })))); }))); }))}; invoke(t233410, NM(738), SITE(147174), t233411, uint32_t(6)); }); });
}
} else {
(void)({ const Value t233420 = C6_96530; ({ const Value t233421[] = {x_96543, ({ Value t233423 = ({ Value t233422 = get(q2_96541, NM(8), SITE(147175)); add(t233422, get(p_96540, NM(197), SITE(147176))); }); add(t233423, Value((num(get(p_96540, NM(152), SITE(147177))) * 0.4))); }), z_96544, Value((num(get(p_96540, NM(152), SITE(147178))) * 1.1)), get(p_96540, NM(188), SITE(147179)), Value((({ Value t233424 = get(p_96540, NM(158), SITE(147180)); (num(t233424) * Jmin(1.0, (num(get(p_96540, NM(147), SITE(147181))) * 14.0))); }) * Jpow((1.0 - u_96545), 1.3)))}; invoke(t233420, NM(738), SITE(147182), t233421, uint32_t(6)); }); });
}
}
}
}
for (Walk t233425(({ const Value t233427 = get(st4_96525, NM(3414), SITE(147183)); truthy(t233427) ? t233427 : Value(array()); })); t233425.next();) { const Value t233426 = listOf(t233425.now()); Value w_96547 = element(t233426, 0.0); Value q2_96548 = element(t233426, 1.0);
{
(void)({ const Value t233428 = w_96547; ({ const Value t233429[] = {self, q2_96548, L3_96524}; invoke(t233428, NM(275), SITE(147184), t233429, uint32_t(3)); }); });
(void)({ const Value t233430 = w_96547; ({ const Value t233431[] = {self, q2_96548, L3_96524}; invoke(t233430, NM(938), SITE(147185), t233431, uint32_t(3)); }); });
}
}
double wet7_96536 = ({ Value t233436 = ({ const Value t233432[] = {({ const Value t233433 = get(here3_96533, NM(508), SITE(147186)); truthy(t233433) ? t233433 : Value(0.0); }), Value(0.35), Value(0.8)}; call(G.ease_227, undefined, t233432, uint32_t(3)); }); (num(t233436) * (1.0 - num(({ const Value t233434[] = {({ const Value t233435 = get(here3_96533, NM(2970), SITE(147187)); truthy(t233435) ? t233435 : Value(0.0); }), Value(0.1), Value(0.4)}; call(G.ease_227, undefined, t233434, uint32_t(3)); })))); }); Value snow2_96537 = ({ const Value t233437[] = {({ const Value t233438 = get(here3_96533, NM(2970), SITE(147188)); truthy(t233438) ? t233438 : Value(0.0); }), Value(0.1), Value(0.6)}; call(G.ease_227, undefined, t233437, uint32_t(3)); }); Value sand3_96538 = ({ const Value t233439 = get(here3_96533, NM(695), SITE(147189)); truthy(t233439) ? t233439 : Value(0.0); }); double much2_96539 = (truthy(({ const Value t233440 = get(here3_96533, NM(471), SITE(147190)); truthy(t233440) ? t233440 : get(here3_96533, NM(264), SITE(147191)); })) ? (0.2 * wet7_96536) : Jmax(Jmax(wet7_96536, num(snow2_96537)), (0.7 * num(sand3_96538))));
if ((much2_96539 > 0.04)) {
{
Value col_96549 = ((less(snow2_96537, Value(wet7_96536), 3) && less(snow2_96537, sand3_96538, 3)) ? ({ const Value t233441 = K_96523; ({ const Value t233442[] = {get(L3_96524, NM(289), SITE(147192)), ({ const Value t233443 = L3_96524; ({ const Value t233444[] = {listed({Value(236.0), Value(240.0), Value(245.0)})}; invoke(t233443, NM(282), SITE(147193), t233444, uint32_t(1)); }); }), Value(0.6)}; invoke(t233441, NM(249), SITE(147194), t233442, uint32_t(3)); }); }) : (less(sand3_96538, Value(wet7_96536), 1) ? ({ const Value t233445 = L3_96524; ({ const Value t233446[] = {listed({Value(204.0), Value(164.0), Value(114.0)})}; invoke(t233445, NM(282), SITE(147195), t233446, uint32_t(1)); }); }) : ({ const Value t233447 = K_96523; ({ const Value t233448[] = {get(L3_96524, NM(289), SITE(147196)), listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.16 + (0.12 * num(get(L3_96524, NM(278), SITE(147197))))))}; invoke(t233447, NM(249), SITE(147198), t233448, uint32_t(3)); }); })));
for (Walk t233449((truthy(get(O2_96534, NM(872), SITE(147202))) ? ({ Arr* t233450 = array(2); spread(t233450, get(O2_96534, NM(198), SITE(147199))); t233450->push(get(O2_96534, NM(872), SITE(147200))); Value{t233450}; }) : get(O2_96534, NM(198), SITE(147201)))); t233449.next();) { Value q2_96550 = t233449.now();
{
Value o_96551 = get(q2_96550, NM(137), SITE(147203)); Value v_96552 = (truthy(o_96551) ? Value(({ Value t233451 = get(o_96551, NM(182), SITE(147204)); (num(t233451) * num(get(o_96551, NM(139), SITE(147205)))); })) : ({ const Value t233452 = get(st4_96525, NM(182), SITE(147206)); truthy(t233452) ? t233452 : Value(0.0); }));
if (truthy(({ const bool t233456 = (((std::fabs(num(v_96552)) < 6.0) || less(get(q2_96550, NM(232), SITE(147207)), Value(190.0), 1)) || less(get(q2_96550, NM(232), SITE(147208)), Value((-30.0)), 0)); t233456 ? Value(t233456) : ({ Value t233454; t233454 = ({ const Value t233455 = o_96551; if (t233455.none()) goto L233453; get(t233455, NM(541), SITE(147209)); }); L233453: t233454; }); }))) {
continue;
}
Value big3_96553 = ({ const Value t233457 = o_96551; !truthy(t233457) ? t233457 : Value(less(get(get(q2_96550, NM(236), SITE(147210)), NM(197), SITE(147211)), Value(2.3), 1)); });
(void)({ const Value t233458 = C6_96530; ({ const Value t233459[] = {Value(0.0), listed({get(q2_96550, NM(7), SITE(147212)), get(q2_96550, NM(8), SITE(147213)), get(q2_96550, NM(133), SITE(147214))}), listed({Value((std::sin(num(get(({ const Value t233460 = T5_96531; ({ const Value t233461[] = {add(s2_96526, get(q2_96550, NM(232), SITE(147215))), Value(object())}; invoke(t233460, NM(53), SITE(147216), t233461, uint32_t(2)); }); }), NM(120), SITE(147217)))) * num(v_96552))), Value(0.0), Value(((-std::cos(num(get(({ const Value t233462 = T5_96531; ({ const Value t233463[] = {add(s2_96526, get(q2_96550, NM(232), SITE(147218))), Value(object())}; invoke(t233462, NM(53), SITE(147219), t233463, uint32_t(2)); }); }), NM(120), SITE(147220))))) * num(v_96552)))}), made(SHAPE(2226), {get(get(q2_96550, NM(236), SITE(147221)), NM(58), SITE(147222)), get(get(q2_96550, NM(236), SITE(147223)), NM(4), SITE(147224)), Value(({ double t233465 = (much2_96539 * num(({ const Value t233464[] = {Value(std::fabs(num(v_96552))), Value(7.0), Value(26.0)}; call(G.ease_227, undefined, t233464, uint32_t(3)); }))); (t233465 * (truthy(o_96551) ? 1.0 : 0.55)); })), col_96549, time_96529, wind_96528, Value((truthy(big3_96553) ? 2.1 : (truthy(o_96551) ? 0.85 : 0.5))), Value((truthy(o_96551) ? ({ double t233466 = Jmod(double(i32(num(get(o_96551, NM(49), SITE(147225)))) | i32(0.0)), 97.0); (t233466 + (num(get(q2_96550, NM(140), SITE(147226))) * 7.0)); }) : 3.0))})}; invoke(t233458, NM(1484), SITE(147227), t233459, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t233467 = self; ({ const Value t233468[] = {TX(13572), Value(function(w16371, "", 0, {C6_96530, K_96523, L3_96524, s2_96526, time_96529, self}, 2))}; invoke(t233467, NM(316), SITE(147228), t233468, uint32_t(2)); }); });
(void)({ const Value t233469 = C6_96530; ({ const Value t233470[] = {get(self, NM(327), SITE(147229))}; invoke(t233469, NM(322), SITE(147230), t233470, uint32_t(1)); }); });
return undefined;
}
// before 141018
Value w16509(const Call& c) { (void)c;     Value D10_97257 = c[0]; Value P15_97258 = c[1]; Value isFar_97259 = c[2]; 
Value p_97260 = (truthy(isFar_97259) ? listed({listed({Value(78.0), Value((-6.0))}), listed({Value(104.0), Value((-7.0))})}) : listed({listed({Value(56.0), Value((-5.0))}), listed({Value(100.0), Value((-10.0))})}));
(void)({ const Value t235618 = P15_97258; ({ const Value t235619[] = {({ const Value t235620 = D10_97257; ({ const Value t235621[] = {p_97260, Value(false)}; invoke(t235620, NM(236), SITE(148457), t235621, uint32_t(2)); }); }), Value(1.7), TX(1470), Value(1.0)}; invoke(t235618, NM(198), SITE(148458), t235619, uint32_t(4)); }); });
(void)({ const Value t235622 = P15_97258; ({ const Value t235623[] = {({ const Value t235624 = D10_97257; ({ const Value t235625[] = {({ const Value t235626 = p_97260; ({ const Value t235627[] = {Value(function(w16510, "", 1, {}, 2))}; invoke(t235626, NM(16), SITE(148459), t235627, uint32_t(1)); }); }), Value(false)}; invoke(t235624, NM(236), SITE(148460), t235625, uint32_t(2)); }); }), Value(0.5), TX(1477), Value(0.9)}; invoke(t235622, NM(198), SITE(148461), t235623, uint32_t(4)); }); });
if (!truthy(isFar_97259)) {
{
(void)({ const Value t235628 = P15_97258; ({ const Value t235629[] = {({ const Value t235630 = D10_97257; ({ const Value t235631[] = {TX(13733)}; invoke(t235630, NM(236), SITE(148462), t235631, uint32_t(1)); }); }), TX(1477)}; invoke(t235628, NM(196), SITE(148463), t235629, uint32_t(2)); }); });
}
}
return undefined;
}
// function 142031
Value w16594(const Call& c) { Globals& G = *now_; (void)c;     Value v_97595 = c[0]; 
return ({ const Value t236949[] = {Value(Jround(num(v_97595))), Value(0.0), Value(255.0)}; call(G.clamp16_4496, undefined, t236949, uint32_t(3)); });
}
// broken 146331
Value w16920(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_99555 = c[0]; Value rival_99556 = c[1]; Value dt_99557 = c[2]; Value s2_99558 = c[3]; 
Value sc_99559 = get(self, NM(2052), SITE(154092)); Value a2_99560 = ({ Value t242410 = G.ART_1499; element(t242410, get(self, NM(56), SITE(154093))); }); Value g_99561 = get(sc_99559, NM(3220), SITE(154094)); Value W9_99562 = ({ const Value t242412 = self; Value t242411 = get(t242412, NM(1466), SITE(154095)); if (!truthy(t242411)) { t242411 = construct(get(self, NM(3598), SITE(154097)), nullptr, uint32_t(0)); set(t242412, NM(1466), t242411, SITE(154096)); } t242411; }); Value l_99563 = Value(array());
if (truthy(({ const Value t242413 = get(sc_99559, NM(438), SITE(154098)); !truthy(t242413) ? t242413 : g_99561; }))) {
{
Value coat3_99574 = get(({ const Value t242414[] = {get(self, NM(56), SITE(154099))}; call(G.worn_1452, undefined, t242414, uint32_t(1)); }), NM(154), SITE(154100)); Value k_99575 = add(add(get(self, NM(56), SITE(154101)), TX(529)), coat3_99574);
if (!equal(({ Value t242416; t242416 = ({ const Value t242417 = get(W9_99562, NM(154), SITE(154102)); if (t242417.none()) goto L242415; get(t242417, NM(49), SITE(154103)); }); L242415: t242416; }), k_99575)) {
(void)({ const Value t242418 = W9_99562; ({ const Value t242419[] = {({ Obj* t242420 = object(2); copyInto(t242420, ({ Value t242421 = get(self, NM(56), SITE(154104)); Value t242422 = get(sc_99559, NM(56), SITE(154105)); f16921(t242421, t242422, get(sc_99559, NM(411), SITE(154106)), coat3_99574, k_99575); })); t242420->put(NM(1980), Value(({ Value t242424 = get(get(sc_99559, NM(154), SITE(154107)), NM(1980), SITE(154108)); (num(t242424) - (num(({ Value t242423 = get(g_99561, NM(561), SITE(154109)); add(t242423, get(g_99561, NM(563), SITE(154110))); })) / 2.0)); }))); Value{t242420}; })}; invoke(t242418, NM(957), SITE(154111), t242419, uint32_t(1)); }); });
}
(void)({ const Value t242425 = W9_99562; ({ const Value t242426[] = {sc_99559, Value(({ Value t242431 = ({ Value t242428 = get(sc_99559, NM(237), SITE(154112)); add(t242428, Value((num(({ Value t242427 = get(g_99561, NM(561), SITE(154113)); add(t242427, get(g_99561, NM(563), SITE(154114))); })) / 2.0))); }); (num(t242431) - ({ Value t242430 = ({ const Value t242429 = get(t_99555, NM(1806), SITE(154115)); truthy(t242429) ? t242429 : Value(0.0); }); (num(t242430) - (num(lengthOf(a2_99560, SITE(154116))) / 2.0)); })); })), dt_99557}; invoke(t242425, NM(2524), SITE(154117), t242426, uint32_t(3)); }); });
(void)({ const Value t242432 = l_99563; ({ const Value t242433[] = {listed({W9_99562, made(SHAPE(2293), {s2_99558, Value(0.0)})})}; invoke(t242432, NM(2), SITE(154118), t242433, uint32_t(1)); }); });
}
}
Value V4_99565 = ({ const Value t242435 = self; Value t242434 = get(t242435, NM(3600), SITE(154119)); if (!truthy(t242434)) { t242434 = construct(get(self, NM(3598), SITE(154121)), nullptr, uint32_t(0)); set(t242435, NM(3600), t242434, SITE(154120)); } t242434; });
if (truthy(({ const Value t242439 = ({ const Value t242437 = rival_99556; !truthy(t242437) ? t242437 : Value(({ Value t242436 = get(rival_99556, NM(1994), SITE(154122)); !equal(t242436, ({ 0.0; undefined; })); })); }); !truthy(t242439) ? t242439 : Value(({ Value t242438 = get(rival_99556, NM(1806), SITE(154123)); less(t242438, get(rival_99556, NM(1994), SITE(154124)), 3); })); }))) {
{
Value i_99576 = get(rival_99556, NM(56), SITE(154125)); Value A3_99577 = element(G.ART_1499, i_99576); Value k_99578 = add(i_99576, get(rival_99556, NM(64), SITE(154126)));
if (!equal(({ Value t242441; t242441 = ({ const Value t242442 = get(V4_99565, NM(154), SITE(154127)); if (t242442.none()) goto L242440; get(t242442, NM(49), SITE(154128)); }); L242440: t242441; }), k_99578)) {
(void)({ const Value t242443 = V4_99565; ({ const Value t242444[] = {({ Obj* t242445 = object(2); copyInto(t242445, ({ Value t242449 = (equal(i_99576, Value(5.0)) ? TX(8911) : (less(lengthOf(A3_99577, SITE(154129)), Value(2.6), 0) ? TX(1279) : TX(2570))); f16921(i_99576, t242449, Value(2000.0), ({ Value t242447; t242447 = ({ const Value t242448 = get(rival_99556, NM(1049), SITE(154130)); if (t242448.none()) goto L242446; get(t242448, NM(154), SITE(154131)); }); L242446: t242447; }), k_99578); })); t242445->put(NM(1980), Value((num(lengthOf(A3_99577, SITE(154132))) * 0.22))); Value{t242445}; })}; invoke(t242443, NM(957), SITE(154133), t242444, uint32_t(1)); }); });
}
Value v_99579 = ({ const Value t242453 = ({ Value t242451; t242451 = ({ const Value t242452 = get(self, NM(3601), SITE(154134)); if (t242452.none()) goto L242450; get(t242452, NM(182), SITE(154135)); }); L242450: t242451; }); truthy(t242453) ? t242453 : Value(0.0); });
if (!truthy(get(V4_99565, NM(126), SITE(154136)))) {
{
(void)({ const Value t242454 = V4_99565; ({ const Value t242455[] = {made(SHAPE(2294), {TX(1165), Value(Jmax(20.0, (num(v_99579) * 3.6))), add(i_99576, Value(1.0))})}; invoke(t242454, NM(959), SITE(154137), t242455, uint32_t(1)); }); });
(void)({ const double t242457 = ({ Value t242456 = get(rival_99556, NM(1806), SITE(154138)); (num(t242456) - (num(lengthOf(A3_99577, SITE(154139))) / 2.0)); }); set(V4_99565, NM(125), Value(t242457), SITE(154140)); t242457; });
}
}
(void)({ const Value t242458 = V4_99565; ({ const Value t242459[] = {Value(({ double t242461 = ({ Value t242460 = get(rival_99556, NM(1806), SITE(154141)); (num(t242460) - (num(lengthOf(A3_99577, SITE(154142))) / 2.0)); }); (t242461 - num(get(V4_99565, NM(125), SITE(154143)))); })), v_99579}; invoke(t242458, NM(500), SITE(154144), t242459, uint32_t(2)); }); });
(void)({ const Value t242462 = V4_99565; ({ const Value t242463[] = {dt_99557}; invoke(t242462, NM(413), SITE(154145), t242463, uint32_t(1)); }); });
(void)({ const Value t242464 = V4_99565; set(rival_99556, NM(1466), t242464, SITE(154146)); t242464; });
(void)({ const Value t242465 = l_99563; ({ const Value t242466[] = {listed({V4_99565, made(SHAPE(2293), {add(s2_99558, get(V4_99565, NM(125), SITE(154147))), Value((-3.7))})})}; invoke(t242465, NM(2), SITE(154148), t242466, uint32_t(1)); }); });
}
} else {
if (truthy(get(V4_99565, NM(126), SITE(154149)))) {
(void)({ const Value t242467 = V4_99565; invoke(t242467, NM(193), SITE(154150), nullptr, uint32_t(0)); });
}
}
return l_99563;
}
// headOf 146951
Value w16962(const Call& c) { Globals& G = *now_; (void)c;     Value c2_99826 = c[0]; 
return ({ const Value t243388 = ({ const Value t243387 = ({ Value t243381 = G.OWN8_4646; element(t243381, ({ const Value t243380 = get(c2_99826, NM(1901), SITE(155050)); !t243380.none() ? t243380 : get(c2_99826, NM(135), SITE(155051)); })); }); truthy(t243387) ? t243387 : ({ Value t243383; t243383 = ({ const Value t243386 = ({ const Value t243384 = G.HEADS2_4645; ({ const Value t243385[] = {Value(function(w16963, "", 1, {c2_99826}, 2))}; invoke(t243384, NM(370), SITE(155052), t243385, uint32_t(1)); }); }); if (t243386.none()) goto L243382; element(t243386, 0.0); }); L243382: t243383; }); }); truthy(t243388) ? t243388 : G.FUN_4648; });
}
// pre 146986
Value w16970(const Call& c) { (void)c;     Value id_99837 = c[0]; 
return (truthy(id_99837) ? glue({TX(13941), id_99837, TX(2846)}) : TX(13942));
}
// now 146995
Value w16979(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t243442 = ({ const Value t243440 = get(G.D8_4661, NM(74), SITE(155081)); ({ const Value t243441[] = {Value(function(w16980, "", 1, {}, 2))}; invoke(t243440, NM(370), SITE(155082), t243441, uint32_t(1)); }); }); truthy(t243442) ? t243442 : element(get(G.D8_4661, NM(74), SITE(155083)), 0.0); });
}
// ease26 148304
Value f17102(Value v_100175, double to_100176, double s2_100177, Value dt_100172) { 
return add(v_100175, Value(({ double t244870 = (to_100176 - num(v_100175)); (t244870 * Jmin(1.0, (num(dt_100172) / s2_100177))); })));
}
// function 148770
Value w17188(const Call& c) { (void)c;     Value e_100418 = c[0]; 
return Value((({ Value t245779 = ({ const Value t245775 = get(e_100418, NM(1644), SITE(157321)); truthy(t245775) ? t245775 : ({ const Value t245773 = e_100418; ({ const Value t245774[] = {TX(61)}; invoke(t245773, NM(53), SITE(157322), t245774, uint32_t(1)); }); }); }); (num(t245779) * num(({ Value t245778 = ({ Value t245777 = ({ Value t245776 = get(e_100418, NM(3740), SITE(157323)); add(t245776, get(e_100418, NM(3739), SITE(157324))); }); add(t245777, Value((0.3 * num(get(e_100418, NM(278), SITE(157325)))))); }); add(t245778, Value((0.3 * num(get(e_100418, NM(341), SITE(157326)))))); }))); }) * 0.35));
}
// function 148771
Value w17189(const Call& c) { Globals& G = *now_; (void)c;     Value e_100419 = c[0]; 
return Value((({ double t245786 = ({ Value t245783 = ({ const Value t245780[] = {e_100419, TX(2064), TX(14124)}; call(G.at13_4714, undefined, t245780, uint32_t(3)); }); (num(t245783) * num(({ Value t245782 = ({ Value t245781 = get(e_100419, NM(341), SITE(157327)); add(t245781, get(e_100419, NM(3740), SITE(157328))); }); add(t245782, get(e_100419, NM(3739), SITE(157329))); }))); }); (t245786 * num(({ const Value t245784 = e_100419; ({ const Value t245785[] = {Value(78.0), Value(172.0)}; invoke(t245784, NM(411), SITE(157330), t245785, uint32_t(2)); }); }))); }) * 0.5));
}
// function 148809
Value w17224(const Call& c) { Globals& G = *now_; (void)c;     Value e_100454 = c[0]; 
return Value((({ double t246074 = ({ Value t246071 = ({ const Value t246069[] = {e_100454, TX(14134), TX(7793), TX(6783), TX(14132)}; call(G.at13_4714, undefined, t246069, uint32_t(5)); }); (num(t246071) * num(({ Value t246070 = get(e_100454, NM(341), SITE(157470)); add(t246070, Value((0.5 * num(get(e_100454, NM(3740), SITE(157471)))))); }))); }); (t246074 * num(({ const Value t246072 = e_100454; ({ const Value t246073[] = {Value(75.0), Value(262.0)}; invoke(t246072, NM(411), SITE(157472), t246073, uint32_t(2)); }); }))); }) * 0.8));
}
// function 148875
Value w17286(const Call& c) { Globals& G = *now_; (void)c;     Value e_100516 = c[0]; 
return Value((({ double t246464 = ({ Value t246461 = ({ const Value t246458[] = {e_100516, TX(14149), TX(197), TX(14150), TX(2064), TX(14151)}; call(G.at13_4714, undefined, t246458, uint32_t(6)); }); (num(t246461) * num(({ Value t246460 = ({ Value t246459 = get(e_100516, NM(3740), SITE(157660)); add(t246459, get(e_100516, NM(341), SITE(157661))); }); add(t246460, Value((0.2 * num(get(e_100516, NM(278), SITE(157662)))))); }))); }); (t246464 * num(({ const Value t246462 = e_100516; ({ const Value t246463[] = {Value(122.0), Value(215.0), Value(8.0)}; invoke(t246462, NM(411), SITE(157663), t246463, uint32_t(3)); }); }))); }) * 1.1));
}
// function 149135
Value w17479(const Call& c) { (void)c;     Value e_100717 = c[0]; 
return Value(({ double t247690 = ({ double t247687 = (truthy(get(e_100717, NM(1351), SITE(158260))) ? 1.6 : 0.15); (t247687 * num(({ Value t247686 = ({ Value t247685 = get(e_100717, NM(341), SITE(158261)); add(t247685, get(e_100717, NM(3740), SITE(158262))); }); add(t247686, Value((0.3 * num(get(e_100717, NM(278), SITE(158263)))))); }))); }); (t247690 * num(({ const Value t247688 = e_100717; ({ const Value t247689[] = {TX(3378), TX(204), TX(56), TX(61)}; invoke(t247688, NM(53), SITE(158264), t247689, uint32_t(4)); }); }))); }));
}
// function 149137
Value w17481(const Call& c) { (void)c;     Value e_100719 = c[0]; 
return Value((({ Value t247700 = ({ const Value t247696 = e_100719; ({ const Value t247697[] = {TX(204), TX(56), TX(3378), TX(222)}; invoke(t247696, NM(53), SITE(158269), t247697, uint32_t(4)); }); }); (num(t247700) * ({ double t247699 = ({ double t247698 = (0.9 * num(get(e_100719, NM(278), SITE(158270)))); (t247698 + (0.7 * num(get(e_100719, NM(3740), SITE(158271))))); }); (t247699 + (0.25 * num(get(e_100719, NM(341), SITE(158272))))); })); }) * 0.8));
}
// function 149164
Value w17505(const Call& c) { (void)c;     Value e_100743 = c[0]; 
return Value((({ double t247876 = ({ Value t247873 = ({ const Value t247869 = e_100743; ({ const Value t247870[] = {TX(14133), TX(2089)}; invoke(t247869, NM(53), SITE(158362), t247870, uint32_t(2)); }); }); (num(t247873) * num(({ const Value t247871 = e_100743; ({ const Value t247872[] = {Value((-2.0)), Value(3.0)}; invoke(t247871, NM(394), SITE(158363), t247872, uint32_t(2)); }); }))); }); (t247876 * num(add(Value(0.3), ({ const Value t247874 = e_100743; ({ const Value t247875[] = {Value(35.0), Value(200.0)}; invoke(t247874, NM(411), SITE(158364), t247875, uint32_t(2)); }); })))); }) * 1.4));
}
// function 149292
Value w17555(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value r_100819 = c.fn->held_()[0];  Value i_100820 = c[0]; 
return Value(less(Value(({ double t248313 = ({ Value t248312 = get(i_100820, NM(77), SITE(158650)); (num(t248312) - num(get(self, NM(1806), SITE(158651)))); }); Jhypot(t248313, num(get(i_100820, NM(133), SITE(158652)))); })), r_100819, 0));
}
// function 149406
Value w17565(const Call& c) { (void)c;     Value r_100864 = c[0]; 
return get(element(get(r_100864, NM(549), SITE(158871)), 7.0), NM(1979), SITE(158872));
}
// function 149431
Value w17570(const Call& c) { (void)c;     Value k_100892 = c[0]; 
return ({ const Value t248624 = k_100892; ({ const Value t248625[] = {regex(TX(14175), ""), TX(2)}; invoke(t248624, NM(1561), SITE(158948), t248625, uint32_t(2)); }); });
}
// function 149431
Value w17571(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_100893 = c[0]; 
return Value(!truthy(({ const Value t248626 = get(self, NM(818), SITE(158949)); ({ const Value t248627[] = {Value(function(w17572, "", 1, {g_100893}, 2))}; invoke(t248626, NM(55), SITE(158950), t248627, uint32_t(1)); }); })));
}
// function 150810
Value w17717(const Call& c) { (void)c;   const Value t_101487 = c.fn->held_()[0];  Value s2_101488 = c[0]; 
return ({ const Value t250817 = s2_101488; ({ const Value t250818[] = {t_101487}; invoke(t250817, NM(971), SITE(161085), t250818, uint32_t(1)); }); });
}
// speaker 151452
Value w17825(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_101846 = c[0]; 
Value l_101847 = ({ const Value t251814 = global(NM(50), SITE(161924)); ({ const Value t251815[] = {get(self, NM(966), SITE(161925))}; invoke(t251814, NM(458), SITE(161926), t251815, uint32_t(1)); }); });
if (less(lengthOf(l_101847, SITE(161927)), Value(2.0), 0)) {
return element(l_101847, 0.0);
}
Value o_101848 = get(self, NM(2224), SITE(161928)); Value c2_101849 = ({ const Value t251823 = ({ Value t251817; t251817 = ({ const Value t251818 = element(element(get(self, NM(966), SITE(161929)), o_101848), g_101846); if (t251818.none()) goto L251816; element(t251818, 0.0); }); L251816: t251817; }); truthy(t251823) ? t251823 : ({ Value t251820; t251820 = ({ const Value t251822 = ({ Value t251821 = element(get(self, NM(966), SITE(161930)), o_101848); element(t251821, element(G.ELSE_4780, g_101846)); }); if (t251822.none()) goto L251819; element(t251822, 0.0); }); L251819: t251820; }); }); double p_101850 = (truthy(({ const Value t251826 = c2_101849; !truthy(t251826) ? t251826 : ({ const Value t251824 = G.LOUD3_4787; ({ const Value t251825[] = {get(c2_101849, NM(2105), SITE(161931))}; invoke(t251824, NM(57), SITE(161932), t251825, uint32_t(1)); }); }); })) ? 0.4 : 0.34);
return (less(({ const Value t251827 = self; invoke(t251827, NM(1295), SITE(161933), nullptr, uint32_t(0)); }), Value(p_101850), 0) ? o_101848 : TX(1816));
}
// constructor 151672
Value w17874(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_101969 = c[0]; 
(void)({ const Value t252165 = (truthy(el2_101969) ? ({ const Value t252164[] = {el2_101969, null, null}; construct(G.Surface_48, t252164, uint32_t(3)); }) : null); set(self, NM(77), t252165, SITE(162183)); t252165; });
(void)({ const Value t252166 = construct(G.Scene3_4604, nullptr, uint32_t(0)); set(self, NM(2052), t252166, SITE(162184)); t252166; });
(void)({ Value t252169 = get(self, NM(2052), SITE(162187)); ({ const bool t252168 = ({ const bool t252167 = true; set(get(self, NM(2052), SITE(162185)), NM(1225), Value(t252167), SITE(162186)); t252167; }); set(t252169, NM(895), Value(t252168), SITE(162188)); t252168; }); });
(void)({ const Value t252170 = made(SHAPE(2289), {Value(function(w17875, "X", 1, {self}, 2)), Value(0.0), Value(14.0), Value(0.0), Value(0.0)}); set(self, NM(182), t252170, SITE(162189)); t252170; });
(void)({ const double t252171 = 0.0; set(self, NM(1088), Value(t252171), SITE(162190)); t252171; });
(void)({ const double t252180 = ({ const double t252179 = ({ const double t252178 = ({ const double t252177 = ({ const double t252176 = ({ const double t252175 = ({ const double t252174 = ({ const double t252173 = ({ const double t252172 = 0.0; set(self, NM(3757), Value(t252172), SITE(162191)); t252172; }); set(self, NM(597), Value(t252173), SITE(162192)); t252173; }); set(self, NM(329), Value(t252174), SITE(162193)); t252174; }); set(self, NM(1710), Value(t252175), SITE(162194)); t252175; }); set(self, NM(510), Value(t252176), SITE(162195)); t252176; }); set(self, NM(105), Value(t252177), SITE(162196)); t252177; }); set(self, NM(148), Value(t252178), SITE(162197)); t252178; }); set(self, NM(545), Value(t252179), SITE(162198)); t252179; }); set(self, NM(53), Value(t252180), SITE(162199)); t252180; });
(void)({ const Value t252181 = Value(array()); set(self, NM(2255), t252181, SITE(162200)); t252181; });
(void)({ const Value t252182 = Value(array()); set(self, NM(1297), t252182, SITE(162201)); t252182; });
(void)({ const Value t252184 = ({ const Value t252183[] = {Value(0.6), Value(5.0), Value(140.0)}; construct(G.Calm_51, t252183, uint32_t(3)); }); set(self, NM(789), t252184, SITE(162202)); t252184; });
(void)({ const Value t252185 = made(SHAPE(2417), {TX(997), Value(0.0), null, Value(array()), TX(2), Value(0.0), Value(0.0)}); set(self, NM(1682), t252185, SITE(162203)); t252185; });
return self;
}
// tube7 152432
Value f17926(Value way3_102318, double r4_102319, Value x_102302, Value k_102304) { Globals& G = *now_; 
(void)({ const Value t253250 = TX(86); set(x_102302, NM(172), t253250, SITE(163142)); t253250; });
(void)({ const Value t253251 = TX(86); set(x_102302, NM(171), t253251, SITE(163143)); t253251; });
for (Walk t253252(listed({listed({G.INK8_4792, Value(r4_102319)}), listed({TX(14289), Value((r4_102319 - 1.8))}), listed({TX(14290), Value((r4_102319 * 0.3))})})); t253252.next();) { const Value t253253 = listOf(t253252.now()); Value c2_102320 = element(t253253, 0.0); Value l_102321 = element(t253253, 1.0);
{
(void)({ const Value t253254 = c2_102320; set(x_102302, NM(173), t253254, SITE(163144)); t253254; });
(void)({ const Value t253255 = l_102321; set(x_102302, NM(177), t253255, SITE(163145)); t253255; });
(void)call(way3_102318, undefined, nullptr, uint32_t(0));
(void)({ const Value t253256 = x_102302; invoke(t253256, NM(178), SITE(163146), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t253257 = TX(706); set(x_102302, NM(172), t253257, SITE(163147)); t253257; });
(void)({ const Value t253258 = TX(14291); set(x_102302, NM(173), t253258, SITE(163148)); t253258; });
(void)({ const double t253259 = (r4_102319 - 2.0); set(x_102302, NM(177), Value(t253259), SITE(163149)); t253259; });
(void)({ const Value t253260 = x_102302; ({ const Value t253261[] = {listed({Value(1.0), Value(Jmax(2.4, (0.06 * num(k_102304))))})}; invoke(t253260, NM(1153), SITE(163150), t253261, uint32_t(1)); }); });
(void)call(way3_102318, undefined, nullptr, uint32_t(0));
(void)({ const Value t253262 = x_102302; invoke(t253262, NM(178), SITE(163151), nullptr, uint32_t(0)); });
(void)({ const Value t253263 = x_102302; ({ const Value t253264[] = {Value(array())}; invoke(t253263, NM(1153), SITE(163152), t253264, uint32_t(1)); }); });
return undefined;
}
// at 152972
Value w17973(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value w_102498 = c.fn->held_()[0]; const Value height_102502 = c.fn->held_()[1]; const Value a2_102501 = c.fn->held_()[2]; const Value s2_102499 = c.fn->held_()[3]; const Value H6_102500 = c.fn->held_()[4];  Value X_102508 = c[0]; Value t_102509 = c[1]; 
Value o_102510 = ({ Obj* t253975 = object(9); copyInto(t253975, ({ const Value t253976 = w_102498; ({ const Value t253977[] = {X_102508, t_102509}; invoke(t253976, NM(53), SITE(163729), t253977, uint32_t(2)); }); })); t253975->put(NM(40), f17967(X_102508, s2_102499, H6_102500, w_102498)); t253975->put(NM(407), Value(0.0)); t253975->put(NM(454), Value(0.0)); t253975->put(NM(501), Value(0.0)); t253975->put(NM(427), a2_102501); t253975->put(NM(471), null); t253975->put(NM(505), null); t253975->put(NM(124), null); Value{t253975}; }); Value h4_102511 = get(self, NM(145), SITE(163730));
if (truthy(h4_102511)) {
{
for (Keys t253978(h4_102511); t253978.next();) { Value k_102512 = t253978.now();
if (!truthy(({ const Value t253979 = G.PLACE4_4810; ({ const Value t253980[] = {k_102512}; invoke(t253979, NM(57), SITE(163731), t253980, uint32_t(1)); }); }))) {
(void)({ const Value t253981 = element(h4_102511, k_102512); put(o_102510, k_102512, t253981); t253981; });
}
}
}
}
return o_102510;
}
// function 153329
Value w18024(const Call& c) { (void)c;      
return Value(0.0);
}
// skin 153477
Value w18038(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y02_102953 = c[0]; Value y12_102954 = c[1]; 
Value K_102955 = get(self, NM(1016), SITE(164515)); const Value t254904 = K_102955; needObject(t254904); Value c2_102956 = get(t254904, NM(154), SITE(164516)); Value box10_102957 = get(t254904, NM(107), SITE(164517)); Value right_102958 = get(t254904, NM(315), SITE(164518)); Value s2_102959 = get(t254904, NM(77), SITE(164519)); Value k_102960 = get(t254904, NM(158), SITE(164520)); Value S37_102961 = get(t254904, NM(1797), SITE(164521)); Value here3_102962 = get(t254904, NM(145), SITE(164522));
if ((!truthy(get(S37_102961, NM(503), SITE(164523))) || less(get(here3_102962, NM(2970), SITE(164524)), Value(0.5), 1))) {
return undefined;
}
Value at15_102963 = listed({({ const Value t254905 = get(self, NM(352), SITE(164525)); !t254905.none() ? t254905 : add(y02_102953, Value(14.0)); }), ({ const Value t254906 = get(self, NM(212), SITE(164526)); !t254906.none() ? t254906 : add(y02_102953, Value(60.0)); })}); double a2_102966 = (num(s2_102959) - (({ Value t254907 = get(box10_102957, NM(4), SITE(164527)); (num(t254907) * num(get(K_102955, NM(53), SITE(164528)))); }) / num(k_102960))); double b_102967 = (a2_102966 + (num(get(box10_102957, NM(4), SITE(164529))) / num(k_102960))); double n0_102968 = std::floor((a2_102966 / 50.0)); double n1_102969 = std::floor((b_102967 / 50.0)); bool old3_102970 = equal(get(S37_102961, NM(503), SITE(164530)), TX(499)); double thin2_102971 = (1.0 - (num(({ const Value t254908[] = {get(K_102955, NM(182), SITE(164531)), Value(25.0), Value(70.0)}; call(G.ease_227, undefined, t254908, uint32_t(3)); })) * (old3_102970 ? 0.3 : 0.6))); Value by3_102972 = construct(global(NM(412), SITE(164532)), nullptr, uint32_t(0));
if (old3_102970) {
{
(void)({ const Value t254913 = ({ const Value t254909[] = {({ const Value t254910[] = {get(self, NM(1328), SITE(164533)), ({ const Value t254911 = self; ({ const Value t254912[] = {get(S37_102961, NM(684), SITE(164534))}; invoke(t254911, NM(3852), SITE(164535), t254912, uint32_t(1)); }); }), Value(0.92)}; call(G.mixc2_1816, undefined, t254910, uint32_t(3)); })}; call(G.css2_1815, undefined, t254909, uint32_t(1)); }); set(c2_102956, NM(25), t254913, SITE(164536)); t254913; });
(void)({ const Value t254914 = c2_102956; ({ const Value t254915[] = {get(box10_102957, NM(7), SITE(164537)), f18040(Value(3.25), at15_102963, y02_102953, y12_102954), get(box10_102957, NM(4), SITE(164538)), Value((num(y12_102954) - num(f18040(Value(3.25), at15_102963, y02_102953, y12_102954))))}; invoke(t254914, NM(44), SITE(164539), t254915, uint32_t(4)); }); });
}
}
{ double n3_102975 = n0_102968;
for (; (n3_102975 <= n1_102969); (n3_102975 = (n3_102975 + 1.0))) {
for (Walk t254917(({ const Value t254918 = self; ({ const Value t254919[] = {Value(n3_102975), S37_102961}; invoke(t254918, NM(210), SITE(164540), t254919, uint32_t(2)); }); })); t254917.next();) { Value q2_102976 = t254917.now();
{
if (truthy(({ const Value t254926 = ({ const Value t254923 = ({ const Value t254922 = ({ const Value t254921 = ({ const Value t254920 = get(q2_102976, NM(154), SITE(164541)); !truthy(t254920) ? t254920 : Value(less(element(element(get(q2_102976, NM(236), SITE(164542)), 0.0), 1.0), Value(0.0), 1)); }); !truthy(t254921) ? t254921 : Value(!old3_102970); }); !truthy(t254922) ? t254922 : Value(!truthy(get(S37_102961, NM(264), SITE(164543)))); }); truthy(t254923) ? t254923 : get(q2_102976, NM(1750), SITE(164544)); }); truthy(t254926) ? t254926 : ({ const Value t254925 = ({ const Value t254924 = get(q2_102976, NM(198), SITE(164545)); !truthy(t254924) ? t254924 : Value(old3_102970); }); !truthy(t254925) ? t254925 : Value(((num(get(q2_102976, NM(4), SITE(164546))) * num(k_102960)) < 0.9)); }); }))) {
continue;
}
if (truthy(({ const Value t254929 = ({ const Value t254928 = ({ const bool t254927 = old3_102970; !t254927 ? Value(t254927) : get(q2_102976, NM(236), SITE(164547)); }); !truthy(t254928) ? t254928 : get(q2_102976, NM(196), SITE(164548)); }); !truthy(t254929) ? t254929 : Value(!truthy(get(q2_102976, NM(882), SITE(164549)))); }))) {
{
(void)({ const double t254930 = 1.0; set(q2_102976, NM(882), Value(t254930), SITE(164550)); t254930; });
(void)({ const Value t254933 = ({ const Value t254931 = get(q2_102976, NM(196), SITE(164551)); ({ const Value t254932[] = {Value(function(w18041, "", 1, {}, 2))}; invoke(t254931, NM(16), SITE(164552), t254932, uint32_t(1)); }); }); set(q2_102976, NM(196), t254933, SITE(164553)); t254933; });
}
}
Value id_102977 = ({ const Value t254935 = q2_102976; Value t254934 = get(t254935, NM(49), SITE(164554)); if (!truthy(t254934)) { t254934 = ({ Value t254944 = ({ Value t254942 = ({ const Value t254941 = ({ const Value t254939 = ({ const Value t254938 = get(q2_102976, NM(154), SITE(164556)); truthy(t254938) ? t254938 : ({ const Value t254936 = get(q2_102976, NM(196), SITE(164557)); ({ const Value t254937[] = {Value(function(w18042, "", 1, {}, 2))}; invoke(t254936, NM(16), SITE(164558), t254937, uint32_t(1)); }); }); }); ({ const Value t254940[] = {get(global(NM(14), SITE(164559)), NM(15), SITE(164560))}; invoke(t254939, NM(16), SITE(164561), t254940, uint32_t(1)); }); }); invoke(t254941, NM(17), SITE(164562), nullptr, uint32_t(0)); }); add(t254942, Value(!!truthy(get(q2_102976, NM(154), SITE(164563))))); }); add(t254944, ({ const Value t254943 = get(q2_102976, NM(133), SITE(164564)); truthy(t254943) ? t254943 : TX(2); })); }); set(t254935, NM(49), t254934, SITE(164555)); } t254934; });
Value l_102978 = ({ const Value t254945 = by3_102972; ({ const Value t254946[] = {id_102977}; invoke(t254945, NM(191), SITE(164565), t254946, uint32_t(1)); }); });
if (!truthy(l_102978)) {
(void)({ const Value t254947 = by3_102972; ({ const Value t254948[] = {id_102977, (l_102978 = made(SHAPE(2451), {get(q2_102976, NM(196), SITE(164566)), get(q2_102976, NM(154), SITE(164567)), Value(array()), ({ const Value t254949 = get(q2_102976, NM(133), SITE(164568)); truthy(t254949) ? t254949 : Value(0.0); })}))}; invoke(t254947, NM(194), SITE(164569), t254948, uint32_t(2)); }); });
}
(void)({ const Value t254950 = get(l_102978, NM(198), SITE(164570)); ({ const Value t254951[] = {q2_102976}; invoke(t254950, NM(2), SITE(164571), t254951, uint32_t(1)); }); });
}
}
} }
for (Walk t254952((old3_102970 ? ({ const Value t254956 = ({ Arr* t254954 = array(1); spread(t254954, ({ const Value t254955 = by3_102972; invoke(t254955, NM(1319), SITE(164575), nullptr, uint32_t(0)); })); Value{t254954}; }); ({ const Value t254957[] = {Value(function(w18043, "", 2, {}, 2))}; invoke(t254956, NM(67), SITE(164576), t254957, uint32_t(1)); }); }) : ({ const Value t254958 = by3_102972; invoke(t254958, NM(1319), SITE(164577), nullptr, uint32_t(0)); }))); t254952.next();) { const Value t254953 = t254952.now(); needObject(t254953); Value f3_102983 = get(t254953, NM(196), SITE(164572)); Value l_102984 = get(t254953, NM(198), SITE(164573)); Value own9_102985 = get(t254953, NM(154), SITE(164574));
{
(void)({ const Value t254969 = (truthy(own9_102985) ? ({ const Value t254959[] = {({ const Value t254960[] = {get(self, NM(1328), SITE(164578)), ({ const Value t254961[] = {({ const Value t254962 = get(K_102955, NM(186), SITE(164579)); ({ const Value t254963[] = {own9_102985}; invoke(t254962, NM(282), SITE(164580), t254963, uint32_t(1)); }); }), own9_102985, Value((0.2 * num(get(K_102955, NM(219), SITE(164581)))))}; call(G.mixc2_1816, undefined, t254961, uint32_t(3)); }), Value(((old3_102970 ? 0.94 : 0.8) * thin2_102971))}; call(G.mixc2_1816, undefined, t254960, uint32_t(3)); })}; call(G.css2_1815, undefined, t254959, uint32_t(1)); }) : ({ const Value t254964[] = {({ const Value t254965[] = {get(self, NM(1328), SITE(164582)), ({ const Value t254966 = get(self, NM(1328), SITE(164583)); ({ const Value t254967[] = {Value(function(w18044, "", 2, {f3_102983}, 2))}; invoke(t254966, NM(16), SITE(164584), t254967, uint32_t(1)); }); }), Value((thin2_102971 * (truthy(({ const Value t254968 = get(element(l_102984, 0.0), NM(236), SITE(164585)); !truthy(t254968) ? t254968 : Value(!old3_102970); })) ? 0.7 : 1.0)))}; call(G.mixc2_1816, undefined, t254965, uint32_t(3)); })}; call(G.css2_1815, undefined, t254964, uint32_t(1)); })); set(c2_102956, NM(25), t254969, SITE(164586)); t254969; });
(void)({ const Value t254970 = c2_102956; invoke(t254970, NM(174), SITE(164587), nullptr, uint32_t(0)); });
for (Walk t254971(l_102984); t254971.next();) { Value q2_102988 = t254971.now();
{
if (truthy(get(q2_102988, NM(236), SITE(164588)))) {
{
if ((less(f18039(element(element(get(q2_102988, NM(236), SITE(164589)), 0.0), 0.0), box10_102957, K_102955, s2_102959, k_102960), right_102958, 1) || ({ Value t254972 = f18039(element(element(get(q2_102988, NM(236), SITE(164590)), 2.0), 0.0), box10_102957, K_102955, s2_102959, k_102960); less(t254972, get(box10_102957, NM(7), SITE(164591)), 0); }))) {
continue;
}
if (equal(lengthOf(get(q2_102988, NM(236), SITE(164592)), SITE(164593)), Value(4.0))) {
{
const Value t254973 = listOf(get(q2_102988, NM(236), SITE(164594))); Value e_102989 = element(t254973, 0.0); Value g_102990 = element(t254973, 1.0); Value h4_102991 = element(t254973, 2.0); Value u_102992 = element(t254973, 3.0);
(void)({ const Value t254974[] = {c2_102956, f18039(element(e_102989, 0.0), box10_102957, K_102955, s2_102959, k_102960), f18040(element(e_102989, 1.0), at15_102963, y02_102953, y12_102954), f18039(element(g_102990, 0.0), box10_102957, K_102955, s2_102959, k_102960), f18040(element(g_102990, 1.0), at15_102963, y02_102953, y12_102954), f18039(element(h4_102991, 0.0), box10_102957, K_102955, s2_102959, k_102960), f18040(element(h4_102991, 1.0), at15_102963, y02_102953, y12_102954), f18039(element(u_102992, 0.0), box10_102957, K_102955, s2_102959, k_102960), f18040(element(u_102992, 1.0), at15_102963, y02_102953, y12_102954)}; call(G.four2_4814, undefined, t254974, uint32_t(9)); });
continue;
}
}
(void)({ const Value t254975 = get(q2_102988, NM(236), SITE(164595)); ({ const Value t254976[] = {Value(function(w18045, "", 2, {c2_102956, box10_102957, K_102955, s2_102959, k_102960, at15_102963, y02_102953, y12_102954}, 2))}; invoke(t254975, NM(21), SITE(164596), t254976, uint32_t(1)); }); });
(void)({ const Value t254977 = c2_102956; invoke(t254977, NM(179), SITE(164597), nullptr, uint32_t(0)); });
}
} else {
{ double i_102995 = 1.0;
for (; ({ double t254979 = i_102995; less(Value(t254979), lengthOf(get(q2_102988, NM(198), SITE(164598)), SITE(164599)), 0); }); (i_102995 = (i_102995 + 1.0))) {
{
Value u_102996 = ({ Value t254980 = get(q2_102988, NM(198), SITE(164600)); element(t254980, (i_102995 - 1.0)); }); Value v_102997 = ({ Value t254981 = get(q2_102988, NM(198), SITE(164601)); element(t254981, i_102995); }); Value x02_102998 = f18039(element(u_102996, 0.0), box10_102957, K_102955, s2_102959, k_102960); Value x12_102999 = f18039(element(v_102997, 0.0), box10_102957, K_102955, s2_102959, k_102960);
if ((less(Value(Jmin(num(x02_102998), num(x12_102999))), right_102958, 1) || less(Value(Jmax(num(x02_102998), num(x12_102999))), get(box10_102957, NM(7), SITE(164602)), 0))) {
continue;
}
bool up6_103000 = ({ double t254984 = std::fabs(({ Value t254982 = element(v_102997, 1.0); (num(t254982) - num(element(u_102996, 1.0))); })); (t254984 > std::fabs(({ Value t254983 = element(v_102997, 0.0); (num(t254983) - num(element(u_102996, 0.0))); }))); }); double w_103001 = (up6_103000 ? (Jmax(1.0, (num(get(q2_102988, NM(4), SITE(164603))) * num(k_102960))) / 2.0) : (Jmax(1.0, ((num(get(q2_102988, NM(4), SITE(164604))) * num(k_102960)) * 0.5)) / 2.0)); Value y2_103002 = (less(element(u_102996, 1.0), Value((-6.9)), 2) ? y02_102953 : f18040(element(u_102996, 1.0), at15_102963, y02_102953, y12_102954)); Value y3_103003 = ((less(element(v_102997, 1.0), Value(3.2), 3) && !old3_102970) ? y12_102954 : f18040(element(v_102997, 1.0), at15_102963, y02_102953, y12_102954));
if (up6_103000) {
(void)({ const Value t254985[] = {c2_102956, Value((num(x02_102998) - w_103001)), y2_103002, add(x02_102998, Value(w_103001)), y2_103002, add(x12_102999, Value(w_103001)), y3_103003, Value((num(x12_102999) - w_103001)), y3_103003}; call(G.four2_4814, undefined, t254985, uint32_t(9)); });
} else {
(void)({ const Value t254986[] = {c2_102956, x02_102998, Value((num(y2_103002) - w_103001)), x12_102999, Value((num(y3_103003) - w_103001)), x12_102999, add(y3_103003, Value(w_103001)), x02_102998, add(y2_103002, Value(w_103001))}; call(G.four2_4814, undefined, t254986, uint32_t(9)); });
}
}
} }
}
}
}
(void)({ const Value t254987 = c2_102956; invoke(t254987, NM(176), SITE(164605), nullptr, uint32_t(0)); });
}
}
if (truthy(get(S37_102961, NM(264), SITE(164606)))) {
{
Value y_103004 = f18040(Value(3.25), at15_102963, y02_102953, y12_102954); double t_103005 = Jmax(2.0, (0.09 * num(k_102960))); Value q2_103006 = listed({Value(186.0), Value(150.0), Value(54.0)});
(void)({ const Value t254991 = ({ const Value t254988[] = {({ const Value t254989 = get(K_102955, NM(186), SITE(164607)); ({ const Value t254990[] = {listed({Value(70.0), Value(72.0), Value(72.0)})}; invoke(t254989, NM(282), SITE(164608), t254990, uint32_t(1)); }); })}; call(G.css2_1815, undefined, t254988, uint32_t(1)); }); set(c2_102956, NM(25), t254991, SITE(164609)); t254991; });
(void)({ const Value t254992 = c2_102956; ({ const Value t254993[] = {get(box10_102957, NM(7), SITE(164610)), y_103004, get(box10_102957, NM(4), SITE(164611)), Value((num(y12_102954) - num(y_103004)))}; invoke(t254992, NM(44), SITE(164612), t254993, uint32_t(4)); }); });
(void)({ const Value t254998 = ({ const Value t254994[] = {({ const Value t254995[] = {({ const Value t254996 = get(K_102955, NM(186), SITE(164613)); ({ const Value t254997[] = {q2_103006}; invoke(t254996, NM(282), SITE(164614), t254997, uint32_t(1)); }); }), q2_103006, Value((0.2 * num(get(K_102955, NM(219), SITE(164615)))))}; call(G.mixc2_1816, undefined, t254995, uint32_t(3)); })}; call(G.css2_1815, undefined, t254994, uint32_t(1)); }); set(c2_102956, NM(25), t254998, SITE(164616)); t254998; });
(void)({ const Value t254999 = c2_102956; ({ const Value t255000[] = {get(box10_102957, NM(7), SITE(164617)), y_103004, get(box10_102957, NM(4), SITE(164618)), Value(t_103005)}; invoke(t254999, NM(44), SITE(164619), t255000, uint32_t(4)); }); });
(void)({ const Value t255005 = ({ const Value t255001[] = {({ const Value t255002 = get(K_102955, NM(186), SITE(164620)); ({ const Value t255003[] = {({ const Value t255004[] = {q2_103006, Value(0.55)}; call(G.dim14_4812, undefined, t255004, uint32_t(2)); })}; invoke(t255002, NM(282), SITE(164621), t255003, uint32_t(1)); }); })}; call(G.css2_1815, undefined, t255001, uint32_t(1)); }); set(c2_102956, NM(25), t255005, SITE(164622)); t255005; });
(void)({ const Value t255006 = c2_102956; ({ const Value t255007[] = {get(box10_102957, NM(7), SITE(164623)), add(y_103004, Value(t_103005)), get(box10_102957, NM(4), SITE(164624)), Value((t_103005 * 0.7))}; invoke(t255006, NM(44), SITE(164625), t255007, uint32_t(4)); }); });
}
}
return undefined;
}
// warm 154580
Value w18139(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(3596), SITE(165996)))) {
(void)({ const Value t256311 = ({ const Value t256309 = global(NM(3011), SITE(165997)); ({ const Value t256310[] = {G.ride_exports_4312}; invoke(t256309, NM(3012), SITE(165998), t256310, uint32_t(1)); }); }); ({ const Value t256312[] = {Value(function(w18140, "", 1, {self}, 2)), Value(function(w18141, "", 0, {}, 2))}; invoke(t256311, NM(1245), SITE(165999), t256312, uint32_t(2)); }); });
}
return undefined;
}
// get 156250
Value w18315(const Call& c) { (void)c;      
return ({ const Value t258667 = ({ Value t258664; t258664 = ({ const Value t258665 = global(NM(2481), SITE(168505)); const Value t258666 = get(t258665, NM(3932), SITE(168506)); if (t258666.none()) goto L258663; call(t258666, t258665, nullptr, uint32_t(0)); }); L258663: t258664; }); truthy(t258667) ? t258667 : Value(array()); });
}
// axis 156296
Value w18324(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104239 = c[0]; Value name_104240 = c[1]; Value dt_104241 = c[2]; 
Value v_104242 = ({ const Value t258724 = self; ({ const Value t258725[] = {p_104239, element(get(self, NM(16), SITE(168545)), name_104240)}; invoke(t258724, NM(1654), SITE(168546), t258725, uint32_t(2)); }); });
if ((less(v_104242, Value(0.02), 1) && less(v_104242, Value(0.98), 0))) {
(void)({ const bool t258726 = false; put(get(self, NM(3930), SITE(168547)), name_104240, Value(t258726)); t258726; });
}
(void)(v_104242 = ({ const Value t258727[] = {Value(({ double t258729 = ({ Value t258728 = v_104242; (num(t258728) - num(get(self, NM(2195), SITE(168548)))); }); (t258729 / (1.0 - (num(get(self, NM(2195), SITE(168549))) * 1.6))); }))}; call(G.clamp29_4897, undefined, t258727, uint32_t(1)); }));
if (truthy(element(get(self, NM(3930), SITE(168550)), name_104240))) {
{
Value old3_104243 = ({ const Value t258730 = element(get(self, NM(182), SITE(168551)), name_104240); truthy(t258730) ? t258730 : Value(0.0); }); double on13_104244 = (less(v_104242, Value(0.3), 1) ? 1.0 : 0.0);
(void)(v_104242 = Value((less(Value(on13_104244), old3_104243, 1) ? Jmin(1.0, num(add(old3_104243, Value((num(dt_104241) / 0.16))))) : Jmax(on13_104244, (num(old3_104243) - (num(dt_104241) / 0.09))))));
return v_104242;
}
}
return ({ const Value t258733 = ({ Value t258732 = listed({Value(std::sqrt(num(v_104242))), v_104242, Value(({ Value t258731 = v_104242; (num(t258731) * num(v_104242)); }))}); element(t258732, get(self, NM(501), SITE(168552))); }); !t258733.none() ? t258733 : v_104242; });
}
// only 157599
Value w18489(const Call& c) { Globals& G = *now_; (void)c;     Value x_104463 = c[0]; 
return ({ const Value t259156 = ({ const Value t259155[] = {x_104463}; call(G.know_4919, undefined, t259155, uint32_t(1)); }); !truthy(t259156) ? t259156 : Value(equal(get(get(x_104463, NM(232), SITE(168993)), NM(3954), SITE(168994)), TX(3210))); });
}
// log 157654
Value w18511(const Call& c) { Globals& G = *now_; (void)c;     Value x_104482 = c[0]; Value k_104483 = c[1]; 
return (equal(k_104483, TX(15071)) ? glue({TX(15083), G.FOOT3_4913, TX(15084)}) : TX(15085));
}
// fuelPrice 158876
Value w18787(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104889 = c[0]; Value land2_104890 = c[1]; 
Value d_104891 = ({ Value t259750 = ({ const Value t259744[] = {s2_104889}; call(G.stamp2_5055, undefined, t259744, uint32_t(1)); }); add(t259750, Value((num(({ const Value t259747 = ({ const Value t259745 = global(NM(50), SITE(169551)); ({ const Value t259746[] = {G.LAND2_5086}; invoke(t259745, NM(458), SITE(169552), t259746, uint32_t(1)); }); }); ({ const Value t259748[] = {({ const Value t259749[] = {land2_104890}; call(G.landOf3_5088, undefined, t259749, uint32_t(1)); })}; invoke(t259747, NM(372), SITE(169553), t259748, uint32_t(1)); }); })) * 7.0))); });
return ({ const Value t259751[] = {Value(({ Value t259755 = get(({ Value t259753 = G.LAND2_5086; element(t259753, ({ const Value t259752[] = {land2_104890}; call(G.landOf3_5088, undefined, t259752, uint32_t(1)); })); }), NM(457), SITE(169554)); (num(t259755) * ({ double t259754 = (1.0 + (0.05 * std::sin((num(d_104891) * 0.9)))); (t259754 + (0.03 * std::sin((num(d_104891) * 2.7)))); })); }))}; call(G.r2_4938, undefined, t259751, uint32_t(1)); });
}
// title 159269
Value w18847(const Call& c) { (void)c;     Value r_104968 = c[0]; 
return glue({get(r_104968, NM(140), SITE(169667)), TX(15591)});
}
// title 159280
Value w18878(const Call& c) { (void)c;      
return TX(15613);
}
// text 159282
Value w18886(const Call& c) { (void)c;      
return TX(15618);
}
// shift 159408
Value w18917(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105021 = c[0]; 
(void)({ const Value t259981[] = {s2_105021}; call(G.free2_5129, undefined, t259981, uint32_t(1)); });
(void)({ const Value t259982[] = {Value(less(get(s2_105021, NM(2087), SITE(169747)), Value(3.0), 0)), TX(15630)}; call(G.need2_5128, undefined, t259982, uint32_t(2)); });
(void)({ const Value t259983[] = {s2_105021}; call(G.evening_5130, undefined, t259983, uint32_t(1)); });
({ const Value t259984 = s2_105021; const Value t259986 = get(t259984, NM(2087), SITE(169748)); const double t259987 = (num(t259986) + 1.0); set(t259984, NM(2087), Value(t259987), SITE(169749)); t259987; });
(void)f5281(s2_105021, ({ const Value t259988[] = {s2_105021}; call(G.shiftPay_5054, undefined, t259988, uint32_t(1)); }), TX(3646));
return undefined;
}
// function 159822
Value w18972(const Call& c) { (void)c;     Value x_105199 = c[0]; Value y_105200 = c[1]; 
return Value(({ double t260686 = f5285(x_105199); (t260686 - f5285(y_105200)); }));
}
// function 160302
Value w19040(const Call& c) { Globals& G = *now_; (void)c;     Value i_105353 = c[0]; 
return element(G.T4_4957, i_105353);
}
// go 161330
Value w19088(const Call& c) { (void)c;     Value label2_105455 = c[0]; Value to_105456 = c[1]; Value t261462 = c[2]; if (t261462.undef()) t261462 = Value(object()); Value x_105457 = t261462; 
return ({ Obj* t261463 = object(4); t261463->put(NM(2017), label2_105455); t261463->put(NM(522), to_105456); t261463->put(NM(495), TX(2)); copyInto(t261463, x_105457); Value{t261463}; });
}
// function 161364
Value w19110(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_105469 = c.fn->held_()[0];  Value c2_105495 = c[0]; 
return ({ const bool t261639 = less(get(c2_105495, NM(1526), SITE(171134)), Value(800.0), 0); !t261639 ? Value(t261639) : ({ const Value t261638[] = {s2_105469, c2_105495}; call(G.ready6_5053, undefined, t261638, uint32_t(2)); }); });
}
// function 161437
Value w19138(const Call& c) { (void)c;   const Value look7_105552 = c.fn->held_()[0];  const Value t262068 = listOf(c[0]); Value k_105570 = element(t262068, 0.0); Value n3_105571 = element(t262068, 1.0); 
return listed({n3_105571, ({ const Value t262069 = look7_105552; ({ const Value t262070[] = {Value(function(w19139, "", 1, {k_105570}, 2))}; invoke(t262069, NM(55), SITE(171561), t262070, uint32_t(1)); }); })});
}
// function 161459
Value w19162(const Call& c) { (void)c;     Value x_105617 = c[0]; 
return get(x_105617, NM(1940), SITE(171908));
}
// rented 161491
Value w19189(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105654 = c[0]; 
Value c2_105655 = get(s2_105654, NM(2090), SITE(172006));
if (!truthy(c2_105655)) {
return ({ const Value t262527 = G.V3_5206; ({ const Value t262528[] = {s2_105654}; invoke(t262527, NM(1965), SITE(172007), t262528, uint32_t(1)); }); });
}
Value k_105656 = ({ Value t262529 = G.CARS4_4952; element(t262529, get(c2_105655, NM(135), SITE(172008))); }); Value l_105657 = ({ const Value t262534 = ({ const Value t262532 = ({ const Value t262530 = f5380(s2_105654); ({ const Value t262531[] = {Value(function(w19190, "", 1, {s2_105654}, 2))}; invoke(t262530, NM(16), SITE(172009), t262531, uint32_t(1)); }); }); ({ const Value t262533[] = {Value(function(w19191, "", 1, {}, 2))}; invoke(t262532, NM(52), SITE(172010), t262533, uint32_t(1)); }); }); ({ const Value t262535[] = {Value(function(w19192, "", 2, {}, 2))}; invoke(t262534, NM(67), SITE(172011), t262535, uint32_t(1)); }); });
return made(SHAPE(2597), {TX(16234), glue({({ const Value t262536[] = {get(c2_105655, NM(135), SITE(172012))}; call(G.carName_4958, undefined, t262536, uint32_t(1)); }), TX(15986)}), glue({TX(16235), ({ const Value t262537[] = {get(c2_105655, NM(2091), SITE(172013))}; call(G.money_4941, undefined, t262537, uint32_t(1)); }), TX(3537), (truthy(get(c2_105655, NM(2205), SITE(172015))) ? glue({TX(220), ({ const Value t262538[] = {get(c2_105655, NM(2205), SITE(172014))}; call(G.money_4941, undefined, t262538, uint32_t(1)); }), TX(16236)}) : TX(2))}), get(c2_105655, NM(135), SITE(172016)), ({ const Value t262539[] = {c2_105655}; call(G.coatOf_5031, undefined, t262539, uint32_t(1)); }), listed({listed({TX(16237), Value(toStr(get(k_105656, NM(411), SITE(172017))))}), listed({TX(16238), glue({({ const Value t262540[] = {({ const Value t262541[] = {c2_105655}; call(G.expected_5049, undefined, t262541, uint32_t(1)); })}; call(G.sec5_4943, undefined, t262540, uint32_t(1)); }), TX(2729)})}), listed({TX(2705), ({ const Value t262542[] = {get(c2_105655, NM(1901), SITE(172018))}; call(G.cond_5197, undefined, t262542, uint32_t(1)); })}), listed({TX(2723), ({ const Value t262543[] = {get(c2_105655, NM(1908), SITE(172019))}; call(G.cond_5197, undefined, t262543, uint32_t(1)); })}), listed({TX(2738), glue({Value(Jround(num(get(get(c2_105655, NM(1745), SITE(172020)), NM(12), SITE(172021))))), TX(4856)})})}), listed({TX(2937)}), listed({made(SHAPE(749), {TX(16239), (truthy(lengthOf(l_105657, SITE(172022))) ? TX(2) : TX(16240)), ({ const Value t262544 = l_105657; ({ const Value t262545[] = {Value(function(w19193, "", 2, {s2_105654}, 2))}; invoke(t262544, NM(16), SITE(172023), t262545, uint32_t(1)); }); })})})});
}
// dying 162462
Value w19320(const Call& c) { (void)c;     Value t_105939 = c[0]; 
double q2_105940 = Jmod(num(t_105939), 11.0);
return Value(((q2_105940 < 1.6) ? (((std::sin((q2_105940 * 41.0)) * std::sin((q2_105940 * 23.7))) > 0.05) ? 1.0 : 0.12) : ((q2_105940 < 7.5) ? 1.0 : ((q2_105940 < 8.1) ? (0.3 + (0.7 * std::fabs(std::sin((q2_105940 * 60.0))))) : 1.0))));
}
// function 162552
Value w19353(const Call& c) { (void)c;   const double L3_106002 = num(c.fn->held_()[0]); const Value c2_106000 = c.fn->held_()[1]; const double a2_106001 = num(c.fn->held_()[2]);  Value p_106005 = c[0]; 
return ({ const Value t263571 = p_106005; ({ const Value t263572[] = {Value(0.0), Value(0.0), Value(function(w19354, "", 1, {Value(L3_106002), c2_106000}, 2)), Value(a2_106001)}; invoke(t263571, NM(447), SITE(173271), t263572, uint32_t(4)); }); });
}
// idle 163179
Value w19455(const Call& c) { Globals& G = *now_; (void)c;      
return G.idle2_7269;
}
// function 163977
Value w19546(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106469 = c[0]; 
double a2_106470 = (truthy(get(get(c2_106469, NM(77), SITE(174226)), NM(3508), SITE(174227))) ? 0.5 : (num(get(c2_106469, NM(147), SITE(174225))) * 1.9)); double R4_106471 = 1.08; double Y_106472 = ({ Value t264776 = get(get(c2_106469, NM(549), SITE(174228)), NM(113), SITE(174229)); (num(t264776) - ({ double t264775 = (G.HIGH6_5291 - 0.45); (t264775 * num(get(get(c2_106469, NM(549), SITE(174230)), NM(158), SITE(174231)))); })); });
(void)({ const Value t264777 = get(c2_106469, NM(236), SITE(174232)); ({ const Value t264778[] = {({ const Value t264779 = c2_106469; ({ const Value t264780[] = {get(get(c2_106469, NM(663), SITE(174233)), NM(1710), SITE(174234))}; invoke(t264779, NM(108), SITE(174235), t264780, uint32_t(1)); }); }), Value(Y_106472), Value(function(w19547, "", 1, {Value(a2_106470), Value(R4_106471)}, 2))}; invoke(t264777, NM(53), SITE(174236), t264778, uint32_t(3)); }); });
return undefined;
}
// function 164255
Value w19593(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106616 = c[0]; 
(void)({ const Value t265055 = p2_106616; ({ const Value t265056[] = {Value(0.0), Value(0.0), Value(0.026), G.BRASS_5299}; invoke(t265055, NM(137), SITE(174462), t265056, uint32_t(4)); }); });
(void)({ const Value t265057 = p2_106616; ({ const Value t265058[] = {Value(0.0), Value(0.0), Value(0.02), TX(4304), Value(0.0)}; invoke(t265057, NM(137), SITE(174463), t265058, uint32_t(5)); }); });
(void)({ const Value t265059 = p2_106616; ({ const Value t265060[] = {listed({listed({Value(0.0), Value(0.026)}), listed({Value((-0.1)), Value(0.1)})}), G.BRASS_5299, Value(0.005)}; invoke(t265059, NM(198), SITE(174464), t265060, uint32_t(3)); }); });
return undefined;
}
// things 164426
Value w19676(const Call& c) { Globals& G = *now_; (void)c;      
return G.things18_5369;
}
// function 164884
Value w19707(const Call& c) { (void)c;   const Value n3_106777 = c.fn->held_()[0]; const double pk_106781 = num(c.fn->held_()[1]);  Value p2_106783 = c[0]; 
(void)({ const Value t265537 = p2_106783; ({ const Value t265538[] = {listed({listed({Value(0.0), Value(0.12)}), listed({Value(0.0), Value(0.0)})}), TX(16612), Value(0.014)}; invoke(t265537, NM(198), SITE(174863), t265538, uint32_t(3)); }); });
(void)({ const Value t265539 = p2_106783; ({ const Value t265540[] = {listed({listed({Value(0.04), Value(0.12)}), listed({Value(0.05), Value(0.0)})}), TX(16612), Value(0.014)}; invoke(t265539, NM(198), SITE(174864), t265540, uint32_t(3)); }); });
(void)({ const Value t265541 = p2_106783; ({ const Value t265542[] = {TX(16613), (truthy(n3_106777) ? TX(16614) : TX(16615))}; invoke(t265541, NM(232), SITE(174865), t265542, uint32_t(2)); }); });
(void)({ const Value t265543 = p2_106783; ({ const Value t265544[] = {Value(0.13), Value((0.38 - (pk_106781 * 1.6))), Value(0.035), (truthy(n3_106777) ? TX(16614) : TX(16615))}; invoke(t265543, NM(137), SITE(174866), t265544, uint32_t(4)); }); });
(void)({ const Value t265545 = p2_106783; ({ const Value t265546[] = {Value(0.11), Value((0.41 - (pk_106781 * 1.6))), Value(0.05), Value(0.025), TX(16616), Value(0.0)}; invoke(t265545, NM(152), SITE(174867), t265546, uint32_t(6)); }); });
(void)({ const Value t265547 = p2_106783; ({ const Value t265548[] = {listed({listed({Value(0.16), Value((0.39 - (pk_106781 * 1.6)))}), listed({Value(0.2), Value((0.375 - (pk_106781 * 1.6)))}), listed({Value(0.16), Value((0.365 - (pk_106781 * 1.6)))})}), TX(4277), Value(0.0)}; invoke(t265547, NM(236), SITE(174868), t265548, uint32_t(3)); }); });
return undefined;
}
// function 165059
Value w19735(const Call& c) { (void)c;   const Value p_106846 = c.fn->held_()[0];  Value q2_106852 = c[0]; Value n3_106853 = c[1]; 
(void)({ const Value t265768 = p_106846; ({ const Value t265769[] = {q2_106852, Value(0.14), Value((0.735 - (num(n3_106853) * 0.05))), Value(0.036), TX(4286), TX(12)}; invoke(t265768, NM(147), SITE(175024), t265769, uint32_t(6)); }); });
return undefined;
}
// function 165623
Value w19793(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106991 = c[0]; 
Value d_106992 = ({ const Value t266186[] = {({ const Value t266187 = get(get(c2_106991, NM(77), SITE(175304)), NM(127), SITE(175305)); !t266187.none() ? t266187 : Value(14.0); })}; call(G.dayOf4_5225, undefined, t266186, uint32_t(1)); }); Value x_106993 = get(c2_106991, NM(7), SITE(175306)); Value a2_106994 = ({ const Value t266188 = c2_106991; ({ const Value t266189[] = {get(get(c2_106991, NM(663), SITE(175307)), NM(12), SITE(175308))}; invoke(t266188, NM(108), SITE(175309), t266189, uint32_t(1)); }); }); Value k_106995 = get(get(c2_106991, NM(549), SITE(175310)), NM(158), SITE(175311));
(void)({ const Value t266190 = glue({TX(16723), Value((0.16 * num(d_106992))), TX(21)}); set(x_106993, NM(25), t266190, SITE(175312)); t266190; });
(void)({ const Value t266191 = x_106993; invoke(t266191, NM(174), SITE(175313), nullptr, uint32_t(0)); });
(void)({ const Value t266192 = x_106993; ({ const Value t266193[] = {Value((num(a2_106994) - 2.0)), Value(({ Value t266194 = get(get(c2_106991, NM(549), SITE(175314)), NM(8), SITE(175315)); (num(t266194) - (1.9 * num(k_106995))); }))}; invoke(t266192, NM(181), SITE(175316), t266193, uint32_t(2)); }); });
(void)({ const Value t266195 = x_106993; ({ const Value t266196[] = {add(a2_106994, Value((0.7 * num(k_106995)))), get(get(c2_106991, NM(549), SITE(175317)), NM(8), SITE(175318))}; invoke(t266195, NM(180), SITE(175319), t266196, uint32_t(2)); }); });
(void)({ const Value t266197 = x_106993; ({ const Value t266198[] = {Value((num(a2_106994) - 2.0)), get(get(c2_106991, NM(549), SITE(175320)), NM(8), SITE(175321))}; invoke(t266197, NM(180), SITE(175322), t266198, uint32_t(2)); }); });
(void)({ const Value t266199 = x_106993; invoke(t266199, NM(179), SITE(175323), nullptr, uint32_t(0)); });
(void)({ const Value t266200 = x_106993; invoke(t266200, NM(176), SITE(175324), nullptr, uint32_t(0)); });
return undefined;
}
// function 165836
Value w19827(const Call& c) { (void)c;     Value p2_107086 = c[0]; 
(void)({ const Value t266458 = p2_107086; ({ const Value t266459[] = {Value(0.2), Value(0.28), Value(0.5)}; invoke(t266458, NM(330), SITE(175512), t266459, uint32_t(3)); }); });
(void)({ const Value t266460 = p2_107086; ({ const Value t266461[] = {Value(0.0), Value(0.0), Value(0.4), Value(0.44), TX(16738), Value(1.0), Value(0.01)}; invoke(t266460, NM(152), SITE(175513), t266461, uint32_t(7)); }); });
{ double n3_107087 = 0.0;
for (; (n3_107087 < 3.0); (n3_107087 = (n3_107087 + 1.0))) {
(void)({ const Value t266463 = p2_107086; ({ const Value t266464[] = {Value(0.04), Value((0.06 + (n3_107087 * 0.13))), Value(0.32), Value(0.08), TX(16739), Value(0.0)}; invoke(t266463, NM(152), SITE(175514), t266464, uint32_t(6)); }); });
} }
return undefined;
}
// function 165907
Value w19854(const Call& c) { (void)c;      
return Value(1.0);
}
// function 166136
Value w19879(const Call& c) { (void)c;     Value p4_107207 = c[0]; 
return ({ const Value t266892 = p4_107207; ({ const Value t266893[] = {Value((-0.14)), Value(0.0), Value(0.28), Value(0.03), TX(4037)}; invoke(t266892, NM(152), SITE(175759), t266893, uint32_t(5)); }); });
}
// function 166361
Value w19915(const Call& c) { (void)c;     Value p_107319 = c[0]; 
return ({ const Value t267175 = p_107319; ({ const Value t267176[] = {Value(0.0), Value(0.0), Value(1.1), listed({Value(170.0), Value(190.0), Value(204.0)}), Value(0.1), Value(0.3)}; invoke(t267175, NM(329), SITE(175955), t267176, uint32_t(6)); }); });
}
// view 167960
Value w20030(const Call& c) { (void)c;   const Value P15_107619 = c.fn->held_()[0]; const double hole5_107621 = num(c.fn->held_()[1]); const Value a2_107620 = c.fn->held_()[2];  Value t_107625 = c[0]; 
return (less(t_107625, Value(1.5), 0) ? listed({Value((num(({ Value t267700 = get(P15_107619, NM(12), SITE(176255)); add(t267700, get(P15_107619, NM(315), SITE(176256))); })) / 2.0)), Value(1.0), Value(1.0)}) : (less(t_107625, Value(8.6), 0) ? listed({Value((num(f20029(t_107625, hole5_107621, a2_107620)) - 0.1)), Value(0.5), Value(2.2)}) : listed({Value((num(({ Value t267701 = get(P15_107619, NM(12), SITE(176257)); add(t267701, get(P15_107619, NM(315), SITE(176258))); })) / 2.0)), Value(1.0), Value(1.0)})));
}
// function 169560
Value w20314(const Call& c) { (void)c;   const Value S37_108347 = c.fn->held_()[0];  Value m4_108409 = c[0]; 
return ({ const bool t270274 = ({ Value t270270 = get(m4_108409, NM(936), SITE(178620)); equal(t270270, get(S37_108347, NM(936), SITE(178621))); }); t270274 ? Value(t270274) : ({ const bool t270273 = equal(get(S37_108347, NM(936), SITE(178622)), TX(3359)); !t270273 ? Value(t270273) : ({ const Value t270271 = regex(TX(16951), ""); ({ const Value t270272[] = {get(m4_108409, NM(936), SITE(178623))}; invoke(t270271, NM(225), SITE(178624), t270272, uint32_t(1)); }); }); }); });
}
// function 170296
Value w20449(const Call& c) { (void)c;     Value p3_108762 = c[0]; 
(void)({ const Value t271115 = p3_108762; ({ const Value t271116[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.2)})}), TX(233), Value(0.022)}; invoke(t271115, NM(270), SITE(179409), t271116, uint32_t(3)); }); });
(void)({ const Value t271117 = p3_108762; ({ const Value t271118[] = {listed({listed({Value((-0.006)), Value((-0.006))}), listed({Value(0.02), Value(0.012)}), listed({Value(0.008), Value(0.022)})}), TX(3895), Value(0.0)}; invoke(t271117, NM(236), SITE(179410), t271118, uint32_t(3)); }); });
return undefined;
}
// tick 170500
Value w20481(const Call& c) { (void)c;   const Value snd_108836 = c.fn->held_()[0];  Value l_108840 = c[0]; 
return ({ Value t271308; t271308 = ({ const Value t271309 = snd_108836; if (t271309.none()) goto L271307; ({ const Value t271310[] = {l_108840}; invoke(t271309, NM(2465), SITE(179572), t271310, uint32_t(1)); }); }); L271307: t271308; });
}
// cloth3 170753
Value w20525(const Call& c) { Globals& G = *now_; (void)c;     Value p_108974 = c[0]; Value u_108975 = c[1]; Value T5_108976 = c[2]; 
Value C6_108977 = TX(17088); Value xe_108978 = ({ const Value t271660[] = {Value(3.46), Value((-0.86)), u_108975}; call(G.mix34_5623, undefined, t271660, uint32_t(3)); }); double n3_108979 = 22.0; Value L3_108980 = Value(array());
if (less(u_108975, Value(0.985), 0)) {
{
double a0_108983 = (-0.8);
{ double i_108986 = 0.0;
for (; (i_108986 <= n3_108979); (i_108986 = (i_108986 + 1.0))) {
{
Value a2_108987 = ({ const Value t271662[] = {Value(a0_108983), xe_108978, Value((i_108986 / n3_108979))}; call(G.mix34_5623, undefined, t271662, uint32_t(3)); });
(void)({ const Value t271663 = L3_108980; ({ const Value t271664[] = {listed({a2_108987, ({ Value t271667 = add(({ const Value t271665[] = {({ const Value t271666[] = {a2_108987, Value((-0.72)), Value(3.36)}; call(G.clamp48_5622, undefined, t271666, uint32_t(3)); })}; call(G.topAt_5644, undefined, t271665, uint32_t(1)); }), Value(0.045)); add(t271667, Value(((i_108986 == n3_108979) ? (-0.03) : (0.012 * std::sin((num(a2_108987) * 7.0)))))); })})}; invoke(t271663, NM(2), SITE(179792), t271664, uint32_t(1)); }); });
}
} }
Value hand7_108984 = (less(u_108975, Value(0.02), 1) ? listed({Value(((-1.12) - (0.3 * num(u_108975)))), Value(1.02)}) : null); Value low9_108985 = Value(array());
{ double i_108988 = n3_108979;
for (; (i_108988 >= 0.0); (i_108988 = (i_108988 - 1.0))) {
{
Value a2_108989 = ({ const Value t271669[] = {Value((a0_108983 - 0.04)), add(xe_108978, Value((0.07 * (1.0 - num(u_108975))))), Value((i_108988 / n3_108979))}; call(G.mix34_5623, undefined, t271669, uint32_t(3)); });
(void)({ const Value t271670 = low9_108985; ({ const Value t271671[] = {listed({a2_108989, Value(({ double t271672 = f20526(a2_108989, u_108975); (t271672 + ((less(u_108975, Value(0.0), 1) && (i_108988 > (n3_108979 - 3.0))) ? ((0.1 * ((i_108988 - n3_108979) + 3.0)) * num(u_108975)) : 0.0)); }))})}; invoke(t271670, NM(2), SITE(179793), t271671, uint32_t(1)); }); });
}
} }
(void)({ const Value t271673 = p_108974; ({ const Value t271674[] = {({ Arr* t271675 = array(3); spread(t271675, L3_108980); spread(t271675, low9_108985); spread(t271675, (truthy(hand7_108984) ? listed({listed({Value((-1.0)), Value(0.25)}), hand7_108984, listed({Value((-0.86)), Value(1.05)})}) : Value(array()))); Value{t271675}; }), ({ const Value t271676 = p_108974; ({ const Value t271677[] = {Value(0.0), Value(1.5), Value(0.0), Value(0.1), listed({Value(0.0), TX(17089)}), listed({Value(0.45), C6_108977}), listed({Value(1.0), TX(17090)})}; invoke(t271676, NM(251), SITE(179794), t271677, uint32_t(7)); }); }), Value(1.0), Value(0.012)}; invoke(t271673, NM(236), SITE(179795), t271674, uint32_t(4)); }); });
{ double i_108990 = 1.0;
for (; (i_108990 < 13.0); (i_108990 = (i_108990 + 1.0))) {
{
Value a2_108991 = ({ const Value t271679[] = {Value(a0_108983), xe_108978, Value((i_108990 / 13.0))}; call(G.mix34_5623, undefined, t271679, uint32_t(3)); }); Value y_108992 = ({ const Value t271680[] = {({ const Value t271681[] = {a2_108991, Value((-0.72)), Value(3.36)}; call(G.clamp48_5622, undefined, t271681, uint32_t(3)); })}; call(G.topAt_5644, undefined, t271680, uint32_t(1)); }); double w_108993 = (0.05 * std::sin((i_108990 * 2.7))); double e_108994 = (0.5 + (0.5 * std::sin((i_108990 * 4.1))));
(void)({ const Value t271682 = p_108974; ({ const Value t271683[] = {listed({listed({a2_108991, add(y_108992, Value(0.02))}), listed({add(a2_108991, Value(w_108993)), ({ const Value t271684[] = {y_108992, Value(0.2), Value(0.5)}; call(G.mix34_5623, undefined, t271684, uint32_t(3)); })}), listed({add(a2_108991, Value((w_108993 * 1.7))), Value((f20526(a2_108991, u_108975) + 0.02))})}), glue({TX(17091), Value((0.16 + (0.16 * e_108994))), TX(21)}), Value((0.018 + (0.014 * e_108994)))}; invoke(t271682, NM(198), SITE(179796), t271683, uint32_t(3)); }); });
(void)({ const Value t271685 = p_108974; ({ const Value t271686[] = {listed({listed({add(a2_108991, Value(0.05)), Value((num(y_108992) - 0.02))}), listed({add(add(a2_108991, Value(0.05)), Value(w_108993)), ({ const Value t271687[] = {y_108992, Value(0.2), Value(0.45)}; call(G.mix34_5623, undefined, t271687, uint32_t(3)); })})}), TX(17092), Value(0.02)}; invoke(t271685, NM(198), SITE(179797), t271686, uint32_t(3)); }); });
}
} }
(void)({ const Value t271688 = p_108974; ({ const Value t271689[] = {({ const Value t271690[] = {Value(a0_108983), xe_108978, Value(0.42)}; call(G.mix34_5623, undefined, t271690, uint32_t(3)); }), Value(0.62), Value(Jmin(0.36, (Jmax(0.0, (num(xe_108978) - a0_108983)) * 0.2))), Value(0.3), TX(17093), TX(17094), Value(0.0), Value(0.008)}; invoke(t271688, NM(152), SITE(179798), t271689, uint32_t(8)); }); });
if (truthy(hand7_108984)) {
for (Walk t271691(listed({Value(0.3), Value(0.6)})); t271691.next();) { Value q2_108995 = t271691.now();
(void)({ const Value t271692 = p_108974; ({ const Value t271693[] = {listed({listed({({ const Value t271694[] = {Value((-0.8)), element(hand7_108984, 0.0), q2_108995}; call(G.mix34_5623, undefined, t271694, uint32_t(3)); }), ({ const Value t271695[] = {Value(1.05), element(hand7_108984, 1.0), q2_108995}; call(G.mix34_5623, undefined, t271695, uint32_t(3)); })}), listed({Value(((-0.98) + (0.1 * num(q2_108995)))), Value(0.3)})}), TX(17095), Value(0.014)}; invoke(t271692, NM(198), SITE(179799), t271693, uint32_t(3)); }); });
}
}
}
}
if (less(u_108975, Value(0.03), 1)) {
{
double w_108996 = (0.16 + (0.36 * num(u_108975))); double h4_108997 = (0.1 + (0.3 * num(u_108975))); double x_108998 = (-0.93);
(void)({ const Value t271696 = get(p_108974, NM(7), SITE(179800)); invoke(t271696, NM(174), SITE(179801), nullptr, uint32_t(0)); });
(void)({ const Value t271697 = get(p_108974, NM(7), SITE(179802)); ({ const Value t271698[] = {Value((x_108998 - w_108996)), Value((-0.05))}; invoke(t271697, NM(181), SITE(179803), t271698, uint32_t(2)); }); });
{ double i_108999 = 0.0;
for (; (i_108999 <= 12.0); (i_108999 = (i_108999 + 1.0))) {
{
double e_109000 = (i_108999 / 12.0);
(void)({ const Value t271700 = get(p_108974, NM(7), SITE(179804)); ({ const Value t271701[] = {Value(((x_108998 - w_108996) + ((2.0 * w_108996) * e_109000))), Value(((-0.05) + ((Jpow(std::sin((e_109000 * M_PI)), 0.7) * h4_108997) * (1.0 + (0.16 * std::sin(((i_108999 * 2.3) + 1.0)))))))}; invoke(t271700, NM(180), SITE(179805), t271701, uint32_t(2)); }); });
}
} }
(void)({ const Value t271702 = get(p_108974, NM(7), SITE(179806)); invoke(t271702, NM(179), SITE(179807), nullptr, uint32_t(0)); });
(void)({ Value t271706 = get(p_108974, NM(7), SITE(179809)); ({ const Value t271705 = ({ const Value t271703 = p_108974; ({ const Value t271704[] = {Value(0.0), Value(h4_108997), Value(0.0), Value((-0.05)), listed({Value(0.0), TX(17089)}), listed({Value(1.0), TX(17096)})}; invoke(t271703, NM(251), SITE(179808), t271704, uint32_t(6)); }); }); set(t271706, NM(25), t271705, SITE(179810)); t271705; }); });
(void)({ const Value t271707 = get(p_108974, NM(7), SITE(179811)); invoke(t271707, NM(176), SITE(179812), nullptr, uint32_t(0)); });
(void)({ const Value t271708 = p_108974; ({ const Value t271709[] = {Value(1.0), Value(0.012)}; invoke(t271708, NM(254), SITE(179813), t271709, uint32_t(2)); }); });
{ double i_109001 = 0.0;
for (; (i_109001 < 6.0); (i_109001 = (i_109001 + 1.0))) {
(void)({ const Value t271711 = p_108974; ({ const Value t271712[] = {listed({listed({Value(((x_108998 - (w_108996 * 0.8)) + ((i_109001 * w_108996) * 0.3))), Value(0.0)}), listed({Value(((x_108998 - (w_108996 * 0.6)) + ((i_109001 * w_108996) * 0.26))), Value((h4_108997 * (0.35 + (0.35 * Jpow(std::sin((i_109001 * 1.9)), 2.0)))))}), listed({Value(((x_108998 - (w_108996 * 0.3)) + ((i_109001 * w_108996) * 0.2))), Value((h4_108997 * 0.3))})}), TX(17097), Value(0.014)}; invoke(t271711, NM(198), SITE(179814), t271712, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// lit7 170974
double f20545(double a2_109112, Value y_109113) { 
return (0.34 + (0.66 * std::exp((-((Jpow((a2_109112 - 0.7), 2.0) / 14.0) + (Jpow((num(y_109113) - 1.4), 2.0) / 7.0))))));
}
// function 171383
Value w20606(const Call& c) { (void)c;     Value u_109351 = c[0]; 
return listed({Value(({ double t272597 = ((-0.046) + (num(u_109351) * 0.078)); (t272597 + (0.007 * std::sin((num(u_109351) * 31.0)))); })), Value(({ double t272600 = (0.0025 + ({ double t272599 = ({ double t272598 = (0.011 * (1.0 - (0.55 * num(u_109351)))); (t272598 + (less(u_109351, Value(0.16), 0) ? 0.008 : 0.0)); }); (t272599 * std::sin(((num(u_109351) * 31.0) + 1.2))); })); (t272600 + (0.004 * std::sin((num(u_109351) * 9.0)))); }))});
}
// function 172302
Value w20726(const Call& c) { (void)c;   const Value keep4_109885 = c.fn->held_()[0];  Value q2_109894 = c[0]; 
return ({ const Value t274025 = keep4_109885; ({ const Value t274026[] = {q2_109894}; invoke(t274025, NM(57), SITE(181556), t274026, uint32_t(1)); }); });
}
// function 172655
Value w20764(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value w_110015 = c.fn->held_()[0]; const Value h4_110016 = c.fn->held_()[1]; const Value i_110010 = c.fn->held_()[2]; const Value what_110008 = c.fn->held_()[3]; const Value size2_110006 = c.fn->held_()[4]; const Value v_110009 = c.fn->held_()[5];  Value p2_110019 = c[0]; 
(void)({ const Value t274435 = p2_110019; ({ const Value t274436[] = {({ Arr* t274437 = array(5); t274437->push(listed({Value(((-num(w_110015)) / 2.0)), Value(0.006)})); t274437->push(listed({Value((num(w_110015) / 2.0)), Value(0.006)})); t274437->push(listed({Value((num(w_110015) / 2.0)), Value(((-num(h4_110016)) + 0.004))})); spread(t274437, ({ const Value t274438 = global(NM(169), SITE(181910)); ({ const Value t274439[] = {made(SHAPE(12), {Value(12.0)}), Value(function(w20765, "", 2, {w_110015, h4_110016}, 2))}; invoke(t274438, NM(125), SITE(181911), t274439, uint32_t(2)); }); })); t274437->push(listed({Value(((-num(w_110015)) / 2.0)), Value(((-num(h4_110016)) + 0.004))})); Value{t274437}; }), ({ Value t274440 = listed({TX(17404), TX(17405), TX(17406)}); element(t274440, Jmod(num(i_110010), 3.0)); }), G.INK19_5703, Value(0.0014)}; invoke(t274435, NM(236), SITE(181912), t274436, uint32_t(4)); }); });
(void)({ const Value t274441 = self; ({ const Value t274442[] = {p2_110019, (equal(what_110008, TX(17402)) ? TX(17407) : ({ const Value t274443 = get(self, NM(232), SITE(181913)); ({ const Value t274444[] = {what_110008}; invoke(t274443, NM(245), SITE(181914), t274444, uint32_t(1)); }); })), Value(0.0), Value((-0.046)), size2_110006, Value((num(w_110015) * 0.92)), TX(17408), Value(600.0)}; invoke(t274441, NM(37), SITE(181915), t274442, uint32_t(8)); }); });
(void)({ const Value t274445 = self; ({ const Value t274446[] = {p2_110019, ({ Value t274449 = (less(v_110009, Value(0.0), 1) ? TX(4836) : (equal(what_110008, TX(17402)) ? TX(2) : TX(4837))); add(t274449, ({ const Value t274447 = get(self, NM(232), SITE(181916)); ({ const Value t274448[] = {Value(std::fabs(num(v_110009)))}; invoke(t274447, NM(1950), SITE(181917), t274448, uint32_t(1)); }); })); }), Value(0.0), Value((-0.0855)), Value((num(size2_110006) * 1.12)), Value((num(w_110015) * 0.92)), (less(v_110009, Value(0.0), 1) ? TX(17409) : TX(17410)), Value(700.0)}; invoke(t274445, NM(37), SITE(181918), t274446, uint32_t(8)); }); });
for (Walk t274450(listed({Value((-0.004)), Value(0.004)})); t274450.next();) { Value d_110022 = t274450.now();
(void)({ const Value t274451 = p2_110019; ({ const Value t274452[] = {Value((num(d_110022) - 0.004)), Value((-0.012)), Value(0.007), Value(0.034), (less(d_110022, Value(0.0), 0) ? TX(17411) : TX(17412)), G.INK19_5703, Value(0.002), Value(0.0012)}; invoke(t274451, NM(152), SITE(181919), t274452, uint32_t(8)); }); });
}
(void)({ const Value t274453 = p2_110019; ({ const Value t274454[] = {Value((-0.008)), Value(0.004), Value(0.016), Value(0.003), TX(7086), Value(0.0)}; invoke(t274453, NM(152), SITE(181920), t274454, uint32_t(6)); }); });
return undefined;
}
// back 173584
Value w20891(const Call& c) { Globals& G = *now_; (void)c;     Value p_110559 = c[0]; Value w_110560 = c[1]; Value h4_110561 = c[2]; 
(void)({ const Value t275732 = p_110559; ({ const Value t275733[] = {Value((-0.1)), Value(0.0), add(w_110560, Value(0.2)), add(h4_110561, Value(0.1)), TX(17565), Value(0.0)}; invoke(t275732, NM(152), SITE(182589), t275733, uint32_t(6)); }); });
(void)({ const Value t275734 = p_110559; ({ const Value t275735[] = {Value((-0.1)), Value(0.0), add(w_110560, Value(0.2)), Value(0.8), TX(17566), Value(0.0)}; invoke(t275734, NM(152), SITE(182590), t275735, uint32_t(6)); }); });
(void)({ const Value t275736 = p_110559; ({ const Value t275737[] = {Value((-0.1)), Value(0.8), add(w_110560, Value(0.2)), Value(0.03), TX(17567), Value(0.0)}; invoke(t275736, NM(152), SITE(182591), t275737, uint32_t(6)); }); });
{ double a2_110562 = 0.4;
for (; less(Value(a2_110562), w_110560, 0); (void)(a2_110562 = (a2_110562 + 1.2))) {
(void)({ const Value t275739 = p_110559; ({ const Value t275740[] = {listed({listed({Value(a2_110562), Value(0.83)}), listed({Value(a2_110562), h4_110561})}), TX(17568), Value(0.01)}; invoke(t275739, NM(198), SITE(182592), t275740, uint32_t(3)); }); });
} }
(void)({ const Value t275741 = p_110559; ({ const Value t275742[] = {Value(0.5), Value(1.05), Value(function(w20892, "", 1, {}, 2))}; invoke(t275741, NM(447), SITE(182593), t275742, uint32_t(3)); }); });
(void)({ const Value t275743 = p_110559; ({ const Value t275744[] = {Value(3.9), Value(1.0), Value(1.7), Value(0.66), TX(17569), G.INK21_5750, Value(0.01)}; invoke(t275743, NM(152), SITE(182594), t275744, uint32_t(7)); }); });
(void)({ const Value t275745 = p_110559; ({ const Value t275746[] = {listed({listed({Value(4.05), Value(1.12)}), listed({Value(4.35), Value(1.5)}), listed({Value(4.7), Value(1.42)}), listed({Value(5.45), Value(1.2)})}), TX(17475), Value(0.014)}; invoke(t275745, NM(198), SITE(182595), t275746, uint32_t(3)); }); });
(void)({ const Value t275747 = p_110559; ({ const Value t275748[] = {listed({listed({Value(4.05), Value(1.1)}), listed({Value(5.45), Value(1.1)})}), TX(7061), Value(0.008)}; invoke(t275747, NM(198), SITE(182596), t275748, uint32_t(3)); }); });
(void)({ const Value t275749 = p_110559; ({ const Value t275750[] = {listed({listed({Value(4.05), Value(1.1)}), listed({Value(4.05), Value(1.58)})}), TX(7061), Value(0.008)}; invoke(t275749, NM(198), SITE(182597), t275750, uint32_t(3)); }); });
(void)({ const Value t275751[] = {p_110559, w_110560, TX(17570), Value(0.06)}; call(G.tarmac2_5771, undefined, t275751, uint32_t(4)); });
return undefined;
}
// function 174520
Value w21055(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p2_110988 = c[0]; 
Value a2_110989 = ({ const Value t276951 = self; invoke(t276951, NM(1027), SITE(183151), nullptr, uint32_t(0)); });
if (truthy(a2_110989)) {
(void)({ const Value t276952 = self; ({ const Value t276953[] = {p2_110988, a2_110989}; invoke(t276952, NM(213), SITE(183152), t276953, uint32_t(2)); }); });
}
return undefined;
}
// function 175266
Value w21146(const Call& c) { (void)c;     Value p_111325 = c[0]; Value w_111326 = c[1]; Value h4_111327 = c[2]; Value q2_111328 = c[3]; 
(void)({ const Value t277678 = p_111325; ({ const Value t277679[] = {Value((-0.1)), Value((-0.2)), add(w_111326, Value(0.2)), add(h4_111327, Value(0.3)), ({ const Value t277680 = p_111325; ({ const Value t277681[] = {Value(0.0), Value(0.0), w_111326, h4_111327, listed({Value(0.0), TX(17853)}), listed({Value(0.5), TX(17790)}), listed({Value(1.0), TX(17854)})}; invoke(t277680, NM(251), SITE(183508), t277681, uint32_t(7)); }); }), Value(0.0)}; invoke(t277678, NM(152), SITE(183509), t277679, uint32_t(6)); }); });
(void)({ const Value t277682 = p_111325; ({ const Value t277683[] = {Value((-0.1)), Value((num(h4_111327) * 0.86)), add(w_111326, Value(0.2)), Value(0.006), TX(3811), Value(0.0)}; invoke(t277682, NM(152), SITE(183510), t277683, uint32_t(6)); }); });
Value post2_111329 = ({ const Value t277684 = q2_111328; ({ const Value t277685[] = {TX(680), TX(1387)}; invoke(t277684, NM(4104), SITE(183511), t277685, uint32_t(2)); }); }); Value f3_111330 = ({ const Value t277689 = ({ Value t277687; t277687 = ({ const Value t277688 = get(q2_111328, NM(317), SITE(183512)); if (t277688.none()) goto L277686; get(t277688, NM(196), SITE(183513)); }); L277686: t277687; }); truthy(t277689) ? t277689 : Value(object()); }); Value d_111331 = ({ const Value t277693 = ({ Value t277691; t277691 = ({ const Value t277692 = get(q2_111328, NM(317), SITE(183514)); if (t277692.none()) goto L277690; get(t277692, NM(232), SITE(183515)); }); L277690: t277691; }); truthy(t277693) ? t277693 : Value(object()); });
(void)({ const Value t277694 = p_111325; ({ const Value t277695[] = {Value(0.1), Value(0.03), Value(function(w21147, "", 1, {post2_111329, q2_111328, d_111331}, 2)), Value((-0.03))}; invoke(t277694, NM(447), SITE(183516), t277695, uint32_t(4)); }); });
if (truthy(post2_111329)) {
{
(void)({ const Value t277696 = p_111325; ({ const Value t277697[] = {Value(0.42), Value(0.2), Value(function(w21148, "", 1, {}, 2)), Value(0.03)}; invoke(t277696, NM(447), SITE(183517), t277697, uint32_t(4)); }); });
(void)({ const Value t277698 = p_111325; ({ const Value t277699[] = {Value(0.4), Value(0.03), Value(function(w21149, "", 1, {}, 2)), Value((-0.02))}; invoke(t277698, NM(447), SITE(183518), t277699, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t277700 = p_111325; ({ const Value t277701[] = {Value(0.44), Value(0.06), Value(function(w21150, "", 1, {q2_111328}, 2)), Value(0.04)}; invoke(t277700, NM(447), SITE(183519), t277701, uint32_t(4)); }); });
(void)({ const Value t277702 = p_111325; ({ const Value t277703[] = {Value(0.5), Value(0.33), Value(function(w21152, "", 1, {}, 2)), Value((-0.05))}; invoke(t277702, NM(447), SITE(183520), t277703, uint32_t(4)); }); });
}
}
return undefined;
}
// naninear 176600
Value w21392(const Call& c) { Globals& G = *now_; (void)c;     Value q2_112010 = c[0]; 
return ({ const Value t279620[] = {Value(1.7), Value(0.0), Value(function(w21393, "", 3, {}, 2)), made(SHAPE(2884), {listed({Value(250.0), Value(240.0), Value(214.0)}), listed({listed({Value(1.4), Value(0.9), Value(0.9), Value(0.8), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.2)})}), listed({listed({Value(0.6), TX(17968), Value((-18.0)), Value(0.7), Value(0.8)}), listed({Value(2.6), TX(17970), Value((-16.0)), Value(0.9), Value(0.6)})}), Value(function(w21394, "live", 3, {}, 2))})}; call(G.FLAT3_5848, undefined, t279620, uint32_t(4)); });
}
// what 176611
Value w21395(const Call& c) { Globals& G = *now_; (void)c;   const bool chain2_112019 = truthy(c.fn->held_()[0]);  Value p2_112021 = c[0]; Value h4_112022 = c[1]; 
if (chain2_112019) {
{ double i_112023 = 0.0;
for (; (i_112023 < 9.0); (i_112023 = (i_112023 + 1.0))) {
(void)({ const Value t279638 = p2_112021; ({ const Value t279639[] = {({ Value t279641 = add(element(h4_112022, 0.0), Value(0.09)); add(t279641, Value((0.04 * num(({ const Value t279640[] = {Value((i_112023 * 2.4))}; call(G.sin11_5808, undefined, t279640, uint32_t(1)); }))))); }), Value(({ double t279642 = (num(element(h4_112022, 1.0)) - 0.02); (t279642 - (i_112023 * 0.032)); })), Value(0.016), Value(0.024), Value(0.0), TX(4205), Value(0.009)}; invoke(t279638, NM(231), SITE(184380), t279639, uint32_t(7)); }); });
} }
} else {
{
(void)({ const Value t279643 = p2_112021; ({ const Value t279644[] = {listed({listed({add(element(h4_112022, 0.0), Value(0.1)), add(element(h4_112022, 1.0), Value(0.06))}), listed({add(element(h4_112022, 0.0), Value(0.12)), Value((-0.95))})}), TX(18185), Value(0.024)}; invoke(t279643, NM(270), SITE(184381), t279644, uint32_t(3)); }); });
(void)({ const Value t279645 = p2_112021; ({ const Value t279646[] = {add(element(h4_112022, 0.0), Value(0.06)), add(element(h4_112022, 1.0), Value(0.06)), Value(0.04), Value(0.0), Value(M_PI), G.INK22_5805, Value(0.032)}; invoke(t279645, NM(190), SITE(184382), t279646, uint32_t(7)); }); });
(void)({ const Value t279647 = p2_112021; ({ const Value t279648[] = {add(element(h4_112022, 0.0), Value(0.06)), add(element(h4_112022, 1.0), Value(0.06)), Value(0.04), Value(0.0), Value(M_PI), TX(18185), Value(0.022)}; invoke(t279647, NM(190), SITE(184383), t279648, uint32_t(7)); }); });
}
}
return undefined;
}
// subtract 176904
Value w21456(const Call& c) { Globals& G = *now_; (void)c;     Value q2_112210 = c[0]; 
return ({ const Value t280077[] = {Value(0.56), Value(0.0), Value(function(w21457, "", 3, {}, 2)), made(SHAPE(2885), {listed({Value(232.0), Value(226.0), Value(216.0)}), listed({listed({Value(0.5), TX(736), Value((-8.0)), Value(0.5)})}), Value(function(w21458, "live", 3, {}, 2))})}; call(G.FLAT3_5848, undefined, t280077, uint32_t(4)); });
}
// line 177241
Value w21505(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_112354 = c[0]; 
(void)({ const Value t280564 = ({ const Value t280562 = get(self, NM(2151), SITE(185037)); ({ const Value t280563[] = {TX(18282)}; invoke(t280562, NM(2428), SITE(185038), t280563, uint32_t(1)); }); }); ({ const Value t280565[] = {Value(function(w21506, "", 1, {}, 2))}; invoke(t280564, NM(21), SITE(185039), t280565, uint32_t(1)); }); });
Value p_112355 = ({ const Value t280566 = global(NM(5), SITE(185040)); ({ const Value t280567[] = {TX(2440)}; invoke(t280566, NM(39), SITE(185041), t280567, uint32_t(1)); }); });
(void)({ const Value t280569 = glue({TX(4994), (truthy(element(q2_112354, 0.0)) ? (({ Value t280568 = element(q2_112354, 0.0); equal(t280568, get(self, NM(1226), SITE(185042))); }) ? TX(18283) : TX(2)) : (equal(element(q2_112354, 3.0), TX(15680)) ? TX(18284) : TX(18285)))}); set(p_112355, NM(2403), t280569, SITE(185043)); t280569; });
(void)({ const Value t280577 = glue({(truthy(({ const Value t280574 = element(q2_112354, 0.0); !truthy(t280574) ? t280574 : Value(({ Value t280573 = element(q2_112354, 0.0); !equal(t280573, get(self, NM(1226), SITE(185045))); })); })) ? glue({TX(13976), ({ const Value t280570 = self; ({ const Value t280571[] = {({ const Value t280572[] = {element(q2_112354, 0.0)}; call(G.NAME2_5872, undefined, t280572, uint32_t(1)); })}; invoke(t280570, NM(197), SITE(185044), t280571, uint32_t(1)); }); }), TX(16392)}) : TX(2)), ({ const Value t280575 = self; ({ const Value t280576[] = {element(q2_112354, 1.0)}; invoke(t280575, NM(197), SITE(185046), t280576, uint32_t(1)); }); })}); set(p_112355, NM(2407), t280577, SITE(185047)); t280577; });
(void)({ const Value t280578 = get(self, NM(2151), SITE(185048)); ({ const Value t280579[] = {p_112355}; invoke(t280578, NM(2402), SITE(185049), t280579, uint32_t(1)); }); });
(void)({ const Value t280580 = element(q2_112354, 0.0); set(self, NM(1226), t280580, SITE(185050)); t280580; });
if (!truthy(get(self, NM(630), SITE(185051)))) {
(void)({ Value t280582; t280582 = ({ const Value t280583 = get(get(self, NM(3602), SITE(185052)), NM(2220), SITE(185053)); if (t280583.none()) goto L280581; ({ const Value t280584[] = {get(self, NM(49), SITE(185054)), element(q2_112354, 0.0), element(q2_112354, 1.0), get(self, NM(194), SITE(185055))}; invoke(t280583, NM(994), SITE(185056), t280584, uint32_t(4)); }); }); L280581: t280582; });
}
(void)({ const Value t280585 = get(self, NM(1419), SITE(185057)); ({ const Value t280586[] = {element(q2_112354, 0.0), Value((1.0 + (num(lengthOf(element(q2_112354, 1.0), SITE(185058))) * 0.055)))}; invoke(t280585, NM(994), SITE(185059), t280586, uint32_t(2)); }); });
if (truthy(({ const bool t280587 = !truthy(element(q2_112354, 0.0)); !t280587 ? Value(t280587) : element(q2_112354, 2.0); }))) {
(void)({ const Value t280588 = get(self, NM(1419), SITE(185060)); ({ const Value t280589[] = {element(q2_112354, 2.0)}; invoke(t280588, NM(1734), SITE(185061), t280589, uint32_t(1)); }); });
}
(void)({ Value t280591 = get(self, NM(2151), SITE(185064)); ({ const Value t280590 = get(get(self, NM(2151), SITE(185062)), NM(4112), SITE(185063)); set(t280591, NM(2426), t280590, SITE(185065)); t280590; }); });
return undefined;
}
// save 177495
Value w21553(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t280887 = get(get(self, NM(3602), SITE(185381)), NM(1543), SITE(185382)); ({ const Value t280888[] = {TX(4843), get(self, NM(77), SITE(185383))}; invoke(t280887, NM(194), SITE(185384), t280888, uint32_t(2)); }); });
return undefined;
}
// began 177718
Value w21580(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (truthy(get(get(self, NM(77), SITE(185722)), NM(2098), SITE(185723)))) {
(void)({ const bool t281200 = true; set(get(get(self, NM(77), SITE(185724)), NM(2098), SITE(185725)), NM(900), Value(t281200), SITE(185726)); t281200; });
}
(void)({ const Value t281201 = self; invoke(t281201, NM(31), SITE(185727), nullptr, uint32_t(0)); });
return undefined;
}
// side7 177952
Value w21661(const Call& c) { Globals& G = *now_; (void)c;   const Value r_112639 = c.fn->held_()[0];  const Value t281886 = c[0]; needObject(t281886); Value i_112646 = get(t281886, NM(135), SITE(186474)); Value coat3_112647 = get(t281886, NM(1049), SITE(186475)); Value by3_112648 = get(t281886, NM(1531), SITE(186476)); Value name_112649 = c[1]; Value dial_112650 = c[2]; Value wait_112651 = c[3]; Value note2_112652 = c[4]; 
return glue({TX(14465), ({ const Value t281887[] = {made(SHAPE(2945), {i_112646, coat3_112647, by3_112648})}; call(G.pic2_5874, undefined, t281887, uint32_t(1)); }), TX(13976), ({ const Value t281888[] = {name_112649}; call(G.h3_5881, undefined, t281888, uint32_t(1)); }), TX(14467), ({ const Value t281889[] = {note2_112652}; call(G.h3_5881, undefined, t281889, uint32_t(1)); }), TX(4842), (truthy(({ const Value t281892 = dial_112650; !truthy(t281892) ? t281892 : get(r_112639, NM(2116), SITE(186478)); })) ? glue({TX(18454), ({ const Value t281890 = dial_112650; ({ const Value t281891[] = {Value(2.0)}; invoke(t281890, NM(189), SITE(186477), t281891, uint32_t(1)); }); }), TX(18455)}) : TX(2)), TX(17244), ({ const Value t281893[] = {wait_112651}; call(G.h3_5881, undefined, t281893, uint32_t(1)); }), TX(18456)});
}
// read5 178159
Value w21740(const Call& c) { (void)c;     Value f3_112819 = c[0]; 
return ({ const Value t282424 = ({ const Value t282422[] = {({ const Value t282423[] = {glue({TX(18596), f3_112819, TX(14240)}), TX(13508)}; construct(global(NM(3329), SITE(186991)), t282423, uint32_t(2)); })}; call(global(NM(1234), SITE(186990)), undefined, t282422, uint32_t(1)); }); ({ const Value t282425[] = {Value(function(w21741, "", 1, {}, 2))}; invoke(t282424, NM(1245), SITE(186992), t282425, uint32_t(1)); }); });
}
// function 178841
Value w21798(const Call& c) { Globals& G = *now_; (void)c;     Value e_112903 = c[0]; 
if ((({ Value t282866 = ({ const Value t282865 = global(NM(1058), SITE(187397)); invoke(t282865, NM(966), SITE(187398), nullptr, uint32_t(0)); }); (num(t282866) - num(G.swallow_5965)); }) < 900.0)) {
{
(void)(G.swallow_5965 = Value((-9000000000.0)));
(void)({ const Value t282867 = e_112903; invoke(t282867, NM(3648), SITE(187399), nullptr, uint32_t(0)); });
(void)({ const Value t282868 = e_112903; invoke(t282868, NM(2413), SITE(187400), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 179917
Value w21969(const Call& c) { Globals& G = *now_; (void)c;     Value k_113084 = c[0]; 
return listed({k_113084, ({ const Value t283764 = ({ Value t283762; t283762 = ({ const Value t283763 = element(G.SAY3_3578, k_113084); if (t283763.none()) goto L283761; element(t283763, 0.0); }); L283761: t283762; }); truthy(t283764) ? t283764 : get(element(G.SITES_3588, k_113084), NM(64), SITE(188326)); })});
}
// function 180119
Value w22049(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113190 = c[0]; 
return Value(!equal(q2_113190, G.chosen_6137));
}
// function 180299
Value w22058(const Call& c) { (void)c;      
return f6361(TX(4455), undefined);
}
// function 180302
Value w22061(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.cycMic_6106, undefined, nullptr, uint32_t(0));
if (equal(G.sheet9_6118, TX(4667))) {
(void)f6361(G.sheet9_6118, Value(true));
}
return undefined;
}
// function 180615
Value w22122(const Call& c) { (void)c;     Value e_113241 = c[0]; 
return ({ const Value t284575 = e_113241; ({ const Value t284576[] = {TX(19134)}; invoke(t284575, NM(2421), SITE(189028), t284576, uint32_t(1)); }); });
}
// function 180660
Value w22145(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t284627[] = {Value(true)}; call(G.horn2_6037, undefined, t284627, uint32_t(1)); });
}
void endOf63() {}
extern const Place PLACES63[] = {{(const void*)f5, "draw.js:72 cell3"},
{(const void*)f24, "shelter.js:9 lampsFor"},
{(const void*)w42, "townfolk.js:46 function"},
{(const void*)f129, "germanykit.js:7 X"}, {(const void*)w129, "germanykit.js:7 X"},
{(const void*)w166, "germanykit.js:65 fill"},
{(const void*)w198, "germanyview.js:107 function"},
{(const void*)f329, "road.js:121 place9"},
{(const void*)f401, "road.js:46 joint3"},
{(const void*)f461, "road.js:229 q2"},
{(const void*)f468, "roadlean.js:34 upright2"},
{(const void*)f470, "roadlean.js:37 when"},
{(const void*)f477, "roadfine.js:35 mirror3"},
{(const void*)f490, "roadcars.js:74 stand"},
{(const void*)w567, "figure.js:164 function"},
{(const void*)f879, "roadstop.js:192 filler"},
{(const void*)w921, "restplace.js:57 function"},
{(const void*)g1001, "stationlocal.js:84 function"}, {(const void*)w1001, "stationlocal.js:84 function"},
{(const void*)g1137, "stationwild.js:10 panic"}, {(const void*)w1137, "stationwild.js:10 panic"},
{(const void*)g1138, "stationwild.js:10 function"}, {(const void*)w1138, "stationwild.js:10 function"},
{(const void*)w1162, "stationwild.js:19 function"},
{(const void*)g1164, "stationwild.js:20 function"}, {(const void*)w1164, "stationwild.js:20 function"},
{(const void*)w1354, "stationrest.js:71 function"},
{(const void*)g1362, "stationrest.js:74 function"}, {(const void*)w1362, "stationrest.js:74 function"},
{(const void*)g1364, "stationrest.js:74 function"}, {(const void*)w1364, "stationrest.js:74 function"},
{(const void*)g1380, "stationmoonrest.js:29 function"}, {(const void*)w1380, "stationmoonrest.js:29 function"},
{(const void*)w1394, "stationmoonrest.js:35 function"},
{(const void*)g1417, "stationplays.js:23 sniff"}, {(const void*)w1417, "stationplays.js:23 sniff"},
{(const void*)g1430, "stationplays.js:46 bought"}, {(const void*)w1430, "stationplays.js:46 bought"},
{(const void*)w1514, "stationway.js:28 function"},
{(const void*)w1575, "carlines.js:79 function"},
{(const void*)w1626, "carart.js:1190 go4"},
{(const void*)f1633, "carart.js:1217 windows"},
{(const void*)f1687, "carart.js:1354 pen7"},
{(const void*)w1730, "carart.js:1432 function"},
{(const void*)w1881, "groundwork.js:19 function"},
{(const void*)f1931, "roadpaint.js:63 dashes"},
{(const void*)w1953, "roadpaint.js:73 function"},
{(const void*)w1977, "roadpaint.js:86 function"},
{(const void*)f2001, "light.js:107 up6"},
{(const void*)w2156, "roadview.js:508 function"},
{(const void*)f2197, "roadview.js:588 looks"}, {(const void*)w2197, "roadview.js:588 looks"},
{(const void*)f2271, "roadview.js:737 picnic2"},
{(const void*)f2284, "roadview.js:762 far_"},
{(const void*)w2598, "nevadaland.js:108 function"},
{(const void*)w2610, "nevadaland.js:129 function"},
{(const void*)w2814, "asiaview.js:94 function"},
{(const void*)f2839, "asiaview.js:141 wall"},
{(const void*)w2844, "asiaview.js:145 function"},
{(const void*)w2852, "asiaview.js:155 function"},
{(const void*)f2865, "asiaview.js:174 tar"}, {(const void*)w2865, "asiaview.js:174 tar"},
{(const void*)f2922, "asiaplaces.js:112 shops"},
{(const void*)f2975, "africaplaces.js:108 r"}, {(const void*)w2975, "africaplaces.js:108 r"},
{(const void*)f3019, "floridaview.js:219 airboat"},
{(const void*)f3041, "floridaview.js:341 conch"}, {(const void*)w3041, "floridaview.js:341 conch"},
{(const void*)f3056, "floridaplaces.js:63 done2"},
{(const void*)w3211, "mooncity.js:110 function"},
{(const void*)f3328, "mooncity.js:246 census"},
{(const void*)f3357, "moonsky.js:56 fb2"},
{(const void*)f3372, "moonlockview.js:54 fit3"},
{(const void*)w3382, "moonlockview.js:89 function"},
{(const void*)f3392, "moonlockview.js:99 slab"},
{(const void*)f3440, "dreamview.js:43 el2"},
{(const void*)f3559, "japantokyo.js:119 r"},
{(const void*)w3594, "japantokyo.js:165 function"},
{(const void*)f3705, "japansights.js:84 cranes"}, {(const void*)w3705, "japansights.js:84 cranes"},
{(const void*)f3767, "coarse.js:44 towers2"},
{(const void*)f3788, "coarse.js:80 sh3"},
{(const void*)f3859, "bridges.js:44 put7"},
{(const void*)f3893, "earth.js:57 patch3"},
{(const void*)f3962, "earth.js:117 on13"},
{(const void*)w3976, "roofs.js:97 function"},
{(const void*)f4116, "sites.js:329 deep4"},
{(const void*)w4117, "sites.js:330 function"},
{(const void*)w4126, "sites.js:341 function"},
{(const void*)f4163, "canyon.js:12 nose"},
{(const void*)w4255, "form3.js:138 function"},
{(const void*)f4286, "form3.js:112 z"}, {(const void*)w4286, "form3.js:112 z"},
{(const void*)f4310, "form3.js:129 back5"},
{(const void*)w4317, "form3.js:131 function"},
{(const void*)f4405, "lineup.js:11 y"},
{(const void*)f4541, "tokyo.js:15 B13"}, {(const void*)w4541, "tokyo.js:15 B13"},
{(const void*)f4714, "solid.js:59 U2"},
{(const void*)f4891, "traffic.js:382 cabface"},
{(const void*)w4935, "rows.js:10 function"},
{(const void*)w5061, "ground.js:26 slowed"},
{(const void*)w5201, "builder.js:54 function"},
{(const void*)w5226, "builder.js:136 price"},
{(const void*)f5362, "career.js:480 leftovers"},
{(const void*)f5423, "career.js:761 nextRun"},
{(const void*)f5541, "shoprudy.js:9 plan4"}, {(const void*)w5541, "shoprudy.js:9 plan4"},
{(const void*)w5543, "shoprudy.js:15 function"},
{(const void*)w5754, "shopdrive.js:37 function"},
{(const void*)w5817, "shophome.js:64 function"},
{(const void*)w5830, "shophome.js:67 function"},
{(const void*)w5932, "shopshed.js:201 function"},
{(const void*)w5988, "shopshed.js:263 function"},
{(const void*)w6051, "shoppaint.js:44 at"},
{(const void*)w6141, "shopacts.js:139 at"},
{(const void*)w6257, "shopbig.js:52 at"},
{(const void*)f6294, "storynear.js:89 T5"},
{(const void*)w6315, "main.js:50 function"},
{(const void*)f6346, "main.js:210 pedal"},
{(const void*)w6359, "main.js:335 function"},
{(const void*)w6434, "units.js:23 s"},
{(const void*)w6460, "draw.js:82 peaks"},
{(const void*)w6465, "draw.js:85 constructor"},
{(const void*)f6575, "dials2.js:16 pick7"},
{(const void*)w6652, "dials2.js:220 function"},
{(const void*)w6668, "dials2.js:264 live"},
{(const void*)w6692, "dials2.js:327 live"},
{(const void*)w6752, "swaps.js:420 kitOf"},
{(const void*)w6783, "dials.js:73 function"},
{(const void*)w6852, "dials.js:164 num2"},
{(const void*)w6853, "dials.js:168 back"},
{(const void*)w6872, "dials.js:211 pos"},
{(const void*)w6902, "dials.js:300 back"},
{(const void*)w7037, "dials.js:527 dim15"},
{(const void*)w7049, "dials.js:558 spoken"},
{(const void*)w7096, "clocks.js:67 on"},
{(const void*)w7119, "clocks.js:203 function"},
{(const void*)w7130, "clocks.js:208 function"},
{(const void*)w7140, "clocks.js:220 function"},
{(const void*)w7151, "clocks.js:233 mark"},
{(const void*)w7159, "clocks.js:244 face5"},
{(const void*)w7224, "report.js:32 stop"},
{(const void*)f7265, "ready.js:39 patch6"},
{(const void*)w7478, "water.js:86 function"},
{(const void*)f7528, "germanyview.js:93 at15"},
{(const void*)w7736, "alpsview.js:8 loop"},
{(const void*)w7874, "germanysights.js:62 spires"},
{(const void*)w7907, "germanysights.js:112 boathouses"},
{(const void*)w7934, "germanysights.js:172 function"},
{(const void*)f7978, "germanyland.js:57 mat5"}, {(const void*)w7978, "germanyland.js:57 mat5"},
{(const void*)w7989, "germanyland.js:68 has"},
{(const void*)w7992, "germanyland.js:70 function"},
{(const void*)w8037, "germanyregions.js:23 species"},
{(const void*)w8103, "germanylittles.js:96 wheelmonument"},
{(const void*)w8162, "meadow.js:29 mown"},
{(const void*)w8200, "roadcars.js:83 tree"},
{(const void*)w8282, "roadfast.js:69 end"},
{(const void*)w8491, "traffic.js:87 around"},
{(const void*)w8556, "figure.js:34 bend"},
{(const void*)w8624, "figure.js:103 catch"},
{(const void*)w8663, "fauna.js:10 function"},
{(const void*)w8677, "fauna.js:114 seedOf"},
{(const void*)w8817, "stationroom.js:26 function"},
{(const void*)w9008, "stationrest.js:34 wc"},
{(const void*)g9074, "stationplays.js:108 function"}, {(const void*)w9074, "stationplays.js:108 function"},
{(const void*)w9132, "stationlife.js:45 function"},
{(const void*)w9183, "stationlife.js:106 dash"},
{(const void*)w9195, "stationlife.js:125 function"},
{(const void*)w9207, "stationlife.js:145 function"},
{(const void*)w9301, "stationlife.js:253 packet"},
{(const void*)w9311, "stationlife.js:260 bowl"},
{(const void*)w9354, "stationlife.js:267 kite"},
{(const void*)w9368, "roadsky.js:42 function"},
{(const void*)w9410, "roadherd.js:52 function"},
{(const void*)w9595, "shopthings.js:1 engine"},
{(const void*)w9632, "roadage.js:42 worn2"},
{(const void*)w9655, "roadage.js:59 function"},
{(const void*)w9712, "roadage.js:135 function"},
{(const void*)w9734, "roadage.js:159 ageOf"},
{(const void*)w9800, "skylight.js:6 openOf"},
{(const void*)w9872, "weather.js:199 function"},
{(const void*)w9903, "wild.js:56 chair"},
{(const void*)w9982, "weatherview.js:58 herd"},
{(const void*)w9996, "weatherview.js:83 function"},
{(const void*)w9998, "weatherview.js:83 function"},
{(const void*)w10024, "weatherview.js:153 drops"},
{(const void*)w10254, "light.js:147 lampAt"},
{(const void*)w10340, "roadview.js:156 function"},
{(const void*)w10360, "alpssights.js:7 afloat2"},
{(const void*)w10440, "alpsvillage.js:16 draw"},
{(const void*)w10747, "nevadaview.js:258 lyingDog"},
{(const void*)w10784, "nevadaview.js:296 function"},
{(const void*)w10802, "nevadaview.js:346 function"},
{(const void*)w10890, "nevadaregions.js:12 species"},
{(const void*)w11076, "nevadasights.js:165 hotspring"},
{(const void*)w11093, "nevadalittles.js:21 umbrella3"},
{(const void*)w11172, "nevadalittles.js:124 kayaks"},
{(const void*)w11206, "nevadalittles.js:161 function"},
{(const void*)w11217, "nevadalittles.js:174 tractorold"},
{(const void*)w11246, "nevadacity.js:30 lightball"},
{(const void*)f11252, "nevadacity.js:48 w"},
{(const void*)w11258, "nevadacity.js:56 canalpalace"},
{(const void*)w11294, "nevada.js:4 day9"},
{(const void*)w11383, "africahouses.js:39 add2"},
{(const void*)w11408, "africalittles.js:34 giraffes"},
{(const void*)w11429, "africalittles.js:46 lions"},
{(const void*)w11451, "africalittles.js:62 pupils"},
{(const void*)w11476, "africalittles.js:82 boardgame"},
{(const void*)w11625, "africamarket.js:6 buyers"},
{(const void*)w11649, "africamarket.js:25 goats"},
{(const void*)w11756, "asiaview.js:61 drybush"},
{(const void*)w11787, "asiaview.js:242 function"},
{(const void*)f11873, "asiaview.js:429 r"}, {(const void*)w11873, "asiaview.js:429 r"},
{(const void*)w11906, "asiaplaces.js:155 pearlfarm"},
{(const void*)f11931, "asiaplaces.js:184 gable"},
{(const void*)w11973, "asiaplaces.js:231 teapickers"},
{(const void*)w11980, "asiaplaces.js:241 latex"},
{(const void*)w12054, "africaplaces.js:156 function"},
{(const void*)w12144, "africa.js:32 byNorth"},
{(const void*)w12168, "africa.js:117 dry"},
{(const void*)w12220, "asiabazaar.js:34 lorry"},
{(const void*)w12240, "asiabazaar.js:57 function"},
{(const void*)w12392, "floridaview.js:183 airboats"},
{(const void*)w12650, "floridaplaces.js:251 faded2"},
{(const void*)w12716, "floridacity.js:52 poolhotel"},
{(const void*)w12733, "florida.js:21 function"},
{(const void*)w12748, "florida.js:51 function"},
{(const void*)w12803, "moonlock.js:29 stateOf"},
{(const void*)w12953, "moontown.js:96 frisbee"},
{(const void*)w13014, "mooncity.js:90 PLAY"},
{(const void*)w13028, "mooncity.js:127 height"},
{(const void*)w13060, "moonlockview.js:8 soft5"},
{(const void*)w13069, "moonlockview.js:16 base5"},
{(const void*)w13089, "moonlockview.js:62 function"},
{(const void*)w13277, "japankit.js:16 susuki"},
{(const void*)w13499, "japanplaces.js:79 function"},
{(const void*)w13605, "japanlittles.js:104 buskers"},
{(const void*)w13615, "japanlittles.js:114 cherrypicnic"},
{(const void*)w13795, "stamps.js:76 function"},
{(const void*)w13827, "earth.js:22 needles"},
{(const void*)w13980, "sites.js:41 van"},
{(const void*)w14275, "moon.js:91 function"},
{(const void*)w14286, "moon.js:101 o"},
{(const void*)w14301, "moon.js:114 function"},
{(const void*)w14380, "moon.js:158 function"},
{(const void*)w14431, "moon.js:190 look"},
{(const void*)w14448, "moon.js:220 mesh"},
{(const void*)w14519, "houses.js:8 function"},
{(const void*)w14555, "lineup.js:35 function"},
{(const void*)w14710, "scene.js:160 function"},
{(const void*)w14752, "scene.js:190 function"},
{(const void*)w14799, "scene.js:233 structures"},
{(const void*)f14836, "scene.js:261 S37"},
{(const void*)w14846, "scene.js:273 RGN"},
{(const void*)f14886, "scene.js:329 paint4"}, {(const void*)w14886, "scene.js:329 paint4"},
{(const void*)w14887, "scene.js:330 free"},
{(const void*)w14955, "scene.js:429 place"},
{(const void*)w15042, "traffic.js:8 function"},
{(const void*)w15062, "traffic.js:60 line5"},
{(const void*)w15092, "traffic.js:129 lid"},
{(const void*)w15150, "traffic.js:248 lid"},
{(const void*)w15206, "traffic.js:316 function"},
{(const void*)w15215, "traffic.js:343 tops"},
{(const void*)w15220, "traffic.js:351 deck3"},
{(const void*)w15314, "traffic.js:509 face"},
{(const void*)w15532, "young.js:25 spoke2"},
{(const void*)w15543, "young.js:42 CHROME"},
{(const void*)w15660, "street.js:305 dash"},
{(const void*)w15665, "street.js:340 front"},
{(const void*)w15708, "icons.js:29 lid3"},
{(const void*)w15855, "cars2.js:214 rear"},
{(const void*)w15901, "groupc.js:203 draw"},
{(const void*)w15982, "ends.js:4 hex7"},
{(const void*)w16110, "ride.js:1 KEEP"},
{(const void*)w16114, "herd.js:6 beat"},
{(const void*)w16120, "herd.js:13 add10"},
{(const void*)w16191, "yard.js:6 constructor"},
{(const void*)w16212, "sunmap.js:23 function"},
{(const void*)w16236, "others.js:34 ask"},
{(const void*)w16280, "rear.js:15 function"},
{(const void*)w16283, "rear.js:33 lay2"},
{(const void*)w16333, "view.js:57 function"},
{(const void*)w16370, "view.js:102 stir"},
{(const void*)w16509, "icons.js:40 before"},
{(const void*)w16594, "glass.js:3 function"},
{(const void*)w16920, "strip.js:27 broken"},
{(const void*)w16962, "order.js:7 headOf"},
{(const void*)w16970, "profile.js:4 pre"},
{(const void*)w16979, "profile.js:12 now"},
{(const void*)f17102, "crowd.js:203 ease26"},
{(const void*)w17188, "surroundlife.js:26 function"},
{(const void*)w17189, "surroundlife.js:27 function"},
{(const void*)w17224, "surroundlife.js:64 function"},
{(const void*)w17286, "surroundlife.js:129 function"},
{(const void*)w17479, "surround.js:121 function"},
{(const void*)w17481, "surround.js:123 function"},
{(const void*)w17505, "surround.js:149 function"},
{(const void*)w17555, "surround.js:190 function"},
{(const void*)w17565, "surround.js:218 function"},
{(const void*)w17570, "surround.js:222 function"},
{(const void*)w17571, "surround.js:222 function"},
{(const void*)w17717, "station.js:213 function"},
{(const void*)w17825, "announcer.js:88 speaker"},
{(const void*)w17874, "stage.js:21 constructor"},
{(const void*)f17926, "stage.js:143 tube7"},
{(const void*)w17973, "venue.js:54 at"},
{(const void*)w18024, "venue.js:128 function"},
{(const void*)w18038, "venue.js:155 skin"},
{(const void*)w18139, "tour.js:63 warm"},
{(const void*)w18315, "pad.js:26 get"},
{(const void*)w18324, "pad.js:33 axis"},
{(const void*)w18489, "story.js:252 only"},
{(const void*)w18511, "story.js:280 log"},
{(const void*)w18787, "career.js:340 fuelPrice"},
{(const void*)w18847, "career.js:489 title"},
{(const void*)w18878, "career.js:497 title"},
{(const void*)w18886, "career.js:499 text"},
{(const void*)w18917, "career.js:548 shift"},
{(const void*)w18972, "career.js:591 function"},
{(const void*)w19040, "career.js:687 function"},
{(const void*)w19088, "career.js:950 go"},
{(const void*)w19110, "career.js:967 function"},
{(const void*)w19138, "career.js:1004 function"},
{(const void*)w19162, "career.js:1011 function"},
{(const void*)w19189, "career.js:1028 rented"},
{(const void*)w19320, "shoprudy.js:58 dying"},
{(const void*)w19353, "shoprudy.js:72 function"},
{(const void*)w19455, "shopollie.js:1 idle"},
{(const void*)w19546, "shopollie.js:108 function"},
{(const void*)w19593, "shopollie.js:178 function"},
{(const void*)w19676, "shopdrive.js:1 things"},
{(const void*)w19707, "shopdrive.js:65 function"},
{(const void*)w19735, "shophome.js:28 function"},
{(const void*)w19793, "shophome.js:99 function"},
{(const void*)w19827, "shophome.js:135 function"},
{(const void*)w19854, "shophome.js:146 function"},
{(const void*)w19879, "shopshed.js:52 function"},
{(const void*)w19915, "shopshed.js:85 function"},
{(const void*)w20030, "shoplife.js:20 view"},
{(const void*)w20314, "shop.js:98 function"},
{(const void*)w20449, "shopbig.js:48 function"},
{(const void*)w20481, "shopfilm.js:37 tick"},
{(const void*)w20525, "firstplaces.js:47 cloth3"},
{(const void*)f20545, "firstplaces.js:91 lit7"},
{(const void*)w20606, "firstevening.js:29 function"},
{(const void*)w20726, "tin.js:16 function"},
{(const void*)w20764, "tin.js:99 function"},
{(const void*)w20891, "weekcard.js:101 back"},
{(const void*)w21055, "weekcard.js:214 function"},
{(const void*)w21146, "storyart.js:91 function"},
{(const void*)w21392, "storyart.js:207 naninear"},
{(const void*)w21395, "storyart.js:207 what"},
{(const void*)w21456, "storyart.js:229 subtract"},
{(const void*)w21505, "storyview.js:45 line"},
{(const void*)w21553, "careerview.js:78 save"},
{(const void*)w21580, "careerview.js:124 began"},
{(const void*)w21661, "careerview.js:208 side7"},
{(const void*)w21740, "main.js:20 read5"},
{(const void*)w21798, "main.js:177 function"},
{(const void*)w21969, "main.js:368 function"},
{(const void*)w22049, "main.js:426 function"},
{(const void*)w22058, "main.js:446 function"},
{(const void*)w22061, "main.js:447 function"},
{(const void*)w22122, "main.js:495 function"},
{(const void*)w22145, "main.js:502 function"},
{(const void*)endOf63, nullptr}};
extern const size_t PLACED63 = sizeof PLACES63 / sizeof(Place);
