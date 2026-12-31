#include "game.hpp"
// apart 9947
Value f35(Value l_7852) { Globals& G = *now_; 
(void)({ const Value t411 = l_7852; ({ const Value t412[] = {Value(function(w36, "", 2, {}, 2))}; invoke(t411, NM(68), SITE(318), t412, uint32_t(1)); }); });
for (Walk t413(l_7852); t413.next();) { Value p_7855 = t413.now();
(void)({ const Value t414 = get(p_7855, NM(139), SITE(319)); set(p_7855, NM(140), t414, SITE(320)); t414; });
}
{ double k_7856 = 0.0;
for (; (k_7856 < 3.0); (k_7856 = (k_7856 + 1.0))) {
{ double i_7857 = 0.0;
for (; ({ double t417 = i_7857; less(Value(t417), lengthOf(l_7852, SITE(321)), 0); }); (i_7857 = (i_7857 + 1.0))) {
{ double j_7858 = (i_7857 + 1.0);
for (; (({ double t419 = j_7858; less(Value(t419), lengthOf(l_7852, SITE(322)), 0); }) && ({ double t421 = ({ Value t420 = get(element(l_7852, j_7858), NM(114), SITE(323)); (num(t420) - num(get(element(l_7852, i_7857), NM(114), SITE(324)))); }); (t421 < G.SOON_386); })); (j_7858 = (j_7858 + 1.0))) {
{
Value p_7859 = element(l_7852, i_7857); Value q2_7860 = element(l_7852, j_7858);
if ((({ Value t422 = get(p_7859, NM(115), SITE(325)); !equal(t422, get(q2_7860, NM(115), SITE(326))); }) || ({ double t423 = std::floor(num(get(p_7859, NM(141), SITE(327)))); (t423 == std::floor(num(get(q2_7860, NM(141), SITE(328))))); }))) {
continue;
}
double e_7861 = ({ Value t424 = get(q2_7860, NM(140), SITE(329)); (num(t424) - num(get(p_7859, NM(140), SITE(330)))); }); double g_7862 = ((std::fabs(e_7861) > 0.000001) ? Jsign(e_7861) : (({ Value t425 = get(p_7859, NM(141), SITE(331)); less(t425, get(q2_7860, NM(141), SITE(332)), 0); }) ? 1.0 : (-1.0))); double d_7863 = (({ Value t426 = get(q2_7860, NM(139), SITE(333)); (num(t426) - num(get(p_7859, NM(139), SITE(334)))); }) * g_7862); double need3_7864 = ({ double t430 = G.ROOM_385; (t430 * num(({ const Value t427[] = {Value(({ double t429 = G.SOON_386; (t429 - std::fabs(({ Value t428 = get(q2_7860, NM(114), SITE(335)); (num(t428) - num(get(p_7859, NM(114), SITE(336)))); }))); })), Value(0.0), Value((G.SOON_386 - 0.6))}; call(G.ease_259, undefined, t427, uint32_t(3)); }))); });
if ((d_7863 >= need3_7864)) {
continue;
}
double m3_7865 = ((need3_7864 - d_7863) * g_7862); double a2_7866 = (({ Value t432 = get(p_7859, NM(142), SITE(338)); equal(t432, ({ 0.0; undefined; })); }) ? 0.0 : (({ Value t431 = get(q2_7860, NM(142), SITE(337)); equal(t431, ({ 0.0; undefined; })); }) ? 1.0 : 0.5));
(void)({ const Value t433 = p_7859; const Value t435 = get(t433, NM(139), SITE(339)); const double t436 = (num(t435) - (m3_7865 * a2_7866)); set(t433, NM(139), Value(t436), SITE(340)); t436; });
(void)({ const Value t437 = p_7859; const Value t439 = get(t437, NM(143), SITE(341)); const double t440 = (num(t439) - ((num(get(p_7859, NM(115), SITE(342))) * m3_7865) * a2_7866)); set(t437, NM(143), Value(t440), SITE(343)); t440; });
(void)({ const Value t441 = q2_7860; const Value t443 = get(t441, NM(139), SITE(344)); const Value t444 = add(t443, Value((m3_7865 * (1.0 - a2_7866)))); set(t441, NM(139), t444, SITE(345)); t444; });
(void)({ const Value t445 = q2_7860; const Value t447 = get(t445, NM(143), SITE(346)); const Value t448 = add(t447, Value(((num(get(q2_7860, NM(115), SITE(347))) * m3_7865) * (1.0 - a2_7866)))); set(t445, NM(143), t448, SITE(348)); t448; });
}
} }
} }
} }
return l_7852;
}
// arm3 10081
Value f58(double d_7999, double s2_7963, Value o_7957, double fat_7972, double sh3_7966, double sway2_7971, Value L3_7967) { 
double swing3_8000 = ((d_7999 > 0.0) ? (-s2_7963) : s2_7963); Value held6_8001 = ({ const bool t629 = (d_7999 > 0.0); !t629 ? Value(t629) : get(o_7957, NM(170), SITE(516)); }); Value e_8002 = listed({Value(((d_7999 * 0.265) * fat_7972)), Value((sh3_7966 - 0.27))}); Value q2_8003 = (truthy(held6_8001) ? listed({Value((d_7999 * 0.16)), Value((sh3_7966 - 0.06))}) : listed({Value(((d_7999 * (0.25 - (0.03 * std::fabs(swing3_8000)))) * fat_7972)), Value(((sh3_7966 - 0.5) + (0.07 * Jmax(0.0, swing3_8000))))}));
(void)({ Value t630 = listed({listed({Value((((d_7999 * 0.185) * fat_7972) + sway2_7971)), Value((sh3_7966 - 0.04))}), e_8002, q2_8003}); f54(t630, 0.085, (truthy(get(o_7957, NM(101), SITE(519))) ? get(o_7957, NM(90), SITE(517)) : get(o_7957, NM(92), SITE(518))), L3_7967); });
if (truthy(get(o_7957, NM(101), SITE(520)))) {
(void)({ Value t631 = listed({listed({Value((((d_7999 * 0.185) * fat_7972) + sway2_7971)), Value((sh3_7966 - 0.04))}), listed({Value(((d_7999 * 0.235) * fat_7972)), Value((sh3_7966 - 0.18))})}); f54(t631, 0.1, get(o_7957, NM(92), SITE(521)), L3_7967); });
}
(void)({ Value t632 = element(q2_8003, 0.0); Value t633 = element(q2_8003, 1.0); f55(t632, t633, 0.042, 0.042, get(o_7957, NM(90), SITE(522)), L3_7967); });
if (truthy(({ const bool t634 = (d_7999 < 0.0); !t634 ? Value(t634) : get(o_7957, NM(167), SITE(523)); }))) {
{
(void)f54(listed({q2_8003, listed({element(q2_8003, 0.0), Value((num(element(q2_8003, 1.0)) - 0.1))})}), 0.02, TX(92), L3_7967);
(void)({ Value t636 = listed({listed({Value((num(element(q2_8003, 0.0)) - 0.11)), Value((num(element(q2_8003, 1.0)) - 0.1))}), listed({add(element(q2_8003, 0.0), Value(0.11)), Value((num(element(q2_8003, 1.0)) - 0.1))}), listed({add(element(q2_8003, 0.0), Value(0.12)), Value((num(element(q2_8003, 1.0)) - 0.34))}), listed({Value((num(element(q2_8003, 0.0)) - 0.12)), Value((num(element(q2_8003, 1.0)) - 0.34))})}); f56(t636, ({ const Value t635 = get(o_7957, NM(168), SITE(524)); truthy(t635) ? t635 : TX(93); }), L3_7967); });
}
}
return q2_8003;
}
// go4 10947
Value f116(Value c2_8448, Value x_8449, Value y_8450, Value r_8451, Box* cur_8435, Box* subs_8434, Box* M7_8433) { Globals& G = *now_; 
if (!truthy(cur_8435->v)) {
{
(void)({ const Value t1161 = subs_8434->v; ({ const Value t1162[] = {(cur_8435->v = Value(array()))}; invoke(t1161, NM(2), SITE(815), t1162, uint32_t(1)); }); });
}
}
if (truthy(r_8451)) {
(void)({ const double t1163 = 1.0; set(cur_8435->v, NM(15), Value(t1163), SITE(816)); t1163; });
}
if (({ Value t1164 = lengthOf(cur_8435->v, SITE(817)); less(t1164, Value(G.MOST3_445), 0); })) {
(void)({ const Value t1165 = cur_8435->v; ({ const Value t1166[] = {f115(c2_8448, x_8449, y_8450, M7_8433)}; invoke(t1165, NM(2), SITE(818), t1166, uint32_t(1)); }); });
} else {
(void)({ const double t1167 = 1.0; set(cur_8435->v, NM(249), Value(t1167), SITE(819)); t1167; });
}
return undefined;
}
// paint 11624
Value f179(bool rect_8896) { Globals& G = *now_; 
Value f3_8897 = get(G.c_474, NM(27), SITE(1263));
if (!equal(Value(kindOf(f3_8897)), TX(112))) {
return undefined;
}
double w_8898 = ({ Value t1952 = G.x1_477; (num(t1952) - num(G.x0_475)); }); double h4_8899 = ({ Value t1953 = G.y1_478; (num(t1953) - num(G.y0_476)); }); double W9_8900 = (w_8898 * std::fabs(num(G.kx_482))); double H6_8901 = (h4_8899 * std::fabs(num(G.ky_483)));
if ((((((less(Value(W9_8900), get(G.S4_479, NM(326), SITE(1264)), 1) && !G.up_501) || (W9_8900 < 4.0)) || (H6_8901 < 6.0)) || !truthy(({ const Value t1954[] = {f3_8897}; call(G.solid_500, undefined, t1954, uint32_t(1)); }))) || !equal(get(G.c_474, NM(238), SITE(1265)), TX(110)))) {
return undefined;
}
double a2_8902 = ((Jmin(1.0, ((H6_8901 - 6.0) / 10.0)) * Jmin(1.0, ((W9_8900 - 4.0) / 6.0))) * num(({ const Value t1955[] = {Value(W9_8900)}; call(G.less_502, undefined, t1955, uint32_t(1)); })));
if ((a2_8902 < 0.05)) {
return undefined;
}
(G.n_481 = Value((num(G.n_481) + 1.0)));
double mx_8903 = (num(({ Value t1956 = G.x0_475; add(t1956, G.x1_477); })) / 2.0); double my_8904 = (num(({ Value t1957 = G.y0_476; add(t1957, G.y1_478); })) / 2.0); Value sx_8905 = (G.up_501 ? Value(0.0) : (less(G.kx_482, Value(0.0), 0) ? Value((-num(get(G.S4_479, NM(7), SITE(1266))))) : get(G.S4_479, NM(7), SITE(1267)))); double sy_8906 = ({ double t1958 = (less(G.ky_483, Value(0.0), 0) ? 1.0 : (-1.0)); (t1958 * num((G.up_501 ? Value(1.0) : get(G.S4_479, NM(8), SITE(1268))))); }); double r_8907 = (((std::fabs(num(sx_8905)) * w_8898) + (std::fabs(sy_8906) * h4_8899)) / 2.0); Value g_8908 = ({ const Value t1959 = get(G.P2_472, NM(295), SITE(1269)); ({ const Value t1960[] = {G.c_474, Value((mx_8903 + (num(sx_8905) * r_8907))), Value((my_8904 + (sy_8906 * r_8907))), Value((mx_8903 - (num(sx_8905) * r_8907))), Value((my_8904 - (sy_8906 * r_8907)))}; invoke(t1959, NM(237), SITE(1270), t1960, uint32_t(5)); }); });
(void)({ const Value t1961 = g_8908; ({ const Value t1962[] = {Value(0.0), get(G.S4_479, NM(335), SITE(1271))}; invoke(t1961, NM(45), SITE(1272), t1962, uint32_t(2)); }); });
(void)({ const Value t1963 = g_8908; ({ const Value t1964[] = {Value(0.38), get(G.S4_479, NM(336), SITE(1273))}; invoke(t1963, NM(45), SITE(1274), t1964, uint32_t(2)); }); });
(void)({ const Value t1965 = g_8908; ({ const Value t1966[] = {Value(0.5), get(G.S4_479, NM(337), SITE(1275))}; invoke(t1965, NM(45), SITE(1276), t1966, uint32_t(2)); }); });
(void)({ const Value t1967 = g_8908; ({ const Value t1968[] = {Value(1.0), get(G.S4_479, NM(338), SITE(1277))}; invoke(t1967, NM(45), SITE(1278), t1968, uint32_t(2)); }); });
Value A3_8909 = get(G.c_474, NM(30), SITE(1279));
(void)({ Value t1970 = G.c_474; ({ const double t1969 = (num(A3_8909) * a2_8902); set(t1970, NM(30), Value(t1969), SITE(1280)); t1969; }); });
(void)({ const Value t1971 = g_8908; set(G.c_474, NM(27), t1971, SITE(1281)); t1971; });
if (rect_8896) {
(void)({ const Value t1972 = get(G.P2_472, NM(46), SITE(1282)); ({ const Value t1973[] = {G.c_474, G.x0_475, G.y0_476, Value(w_8898), Value(h4_8899)}; invoke(t1972, NM(237), SITE(1283), t1973, uint32_t(5)); }); });
} else {
(void)({ const Value t1974 = get(G.P2_472, NM(182), SITE(1284)); ({ const Value t1975[] = {G.c_474}; invoke(t1974, NM(237), SITE(1285), t1975, uint32_t(1)); }); });
}
(void)({ const Value t1976 = f3_8897; set(G.c_474, NM(27), t1976, SITE(1286)); t1976; });
(void)({ const Value t1977 = A3_8909; set(G.c_474, NM(30), t1977, SITE(1287)); t1977; });
return undefined;
}
// off3 12196
double f195(double i_9104, Value T5_9100, Value PX_9061, Value box10_9063, double pad3_9080, Value right_9064) { 
const Value t2381 = listOf(element(T5_9100, i_9104)); Value X_9105 = element(t2381, 0.0); Value n3_9106 = element(t2381, 1.0); Value q2_9107 = element(t2381, 2.0); Value a2_9108 = ({ const Value t2382[] = {X_9105, n3_9106}; call(PX_9061, undefined, t2382, uint32_t(2)); }); Value e_9109 = ({ const Value t2383[] = {X_9105, q2_9107}; call(PX_9061, undefined, t2383, uint32_t(2)); });
return ((Jmax(num(a2_9108), num(e_9109)) < (num(get(box10_9063, NM(7), SITE(1614))) - pad3_9080)) ? (-1.0) : (less(Value(Jmin(num(a2_9108), num(e_9109))), add(right_9064, Value(pad3_9080)), 1) ? 1.0 : 0.0));
}
// function 13203
Value w225(const Call& c) { Globals& G = *now_; (void)c;   const Value type_9350 = c.fn->held_()[0];  Value k_9369 = c[0]; 
return Value(!truthy(({ Value t2811; t2811 = ({ const Value t2812 = element(G.KEPT2_568, type_9350); if (t2812.none()) goto L2810; ({ const Value t2813[] = {k_9369}; invoke(t2812, NM(306), SITE(1847), t2813, uint32_t(1)); }); }); L2810: t2811; })));
}
// fronts 16259
Value f269(Value K_9682) { Globals& G = *now_; 
const Value t3656 = K_9682; needObject(t3656); Value c2_9683 = get(t3656, NM(160), SITE(2366)); Value world_9684 = get(t3656, NM(150), SITE(2367)); Value items_9685 = get(t3656, NM(218), SITE(2368)); Value s2_9686 = get(t3656, NM(78), SITE(2369)); Value f3_9687 = get(t3656, NM(202), SITE(2370)); Value dz_9688 = get(t3656, NM(314), SITE(2371)); double z_9689 = 60.0; double m3_9690 = (num(f3_9687) / num(add(Value(z_9689), dz_9688))); double G17_9691 = 15.5; double a2_9692 = std::floor((((num(s2_9686) - ((num(s2_9686) - num(get(K_9682, NM(148), SITE(2372)))) * 1.3)) - 30.0) / G17_9691)); double b_9693 = std::ceil((num(add(s2_9686, Value(((num(get(K_9682, NM(149), SITE(2373))) - num(s2_9686)) * 1.3)))) / G17_9691));
{ Box* i_9694 = box(Value(a2_9692));
for (bool t3657 = false;; t3657 = true) { if (t3657) { i_9694 = box(i_9694->v); (i_9694->v = Value((num(i_9694->v) + 1.0)));
 } if (!less(i_9694->v, Value(b_9693), 2)) break;
{
double X_9695 = (num(i_9694->v) * G17_9691); Value t_9697 = ({ const Value t3658[] = {K_9682, Value(X_9695)}; call(G.homeAt_374, undefined, t3658, uint32_t(2)); });
if ((!truthy(t_9697) || !truthy(({ const Value t3659 = K_9682; ({ const Value t3660[] = {Value((X_9695 + 7.0)), Value(22.0)}; invoke(t3659, NM(332), SITE(2374), t3660, uint32_t(2)); }); })))) {
continue;
}
Value x_9698 = ({ const Value t3661 = K_9682; ({ const Value t3662[] = {Value(X_9695), Value(z_9689)}; invoke(t3661, NM(323), SITE(2375), t3662, uint32_t(2)); }); }); Value y_9699 = add(({ const Value t3663 = K_9682; ({ const Value t3664[] = {({ const Value t3665 = world_9684; ({ const Value t3666[] = {Value((X_9695 + 6.0))}; invoke(t3665, NM(42), SITE(2376), t3666, uint32_t(1)); }); }), Value(z_9689)}; invoke(t3663, NM(324), SITE(2377), t3664, uint32_t(2)); }); }), Value(2.0));
if ((less(x_9698, add(get(K_9682, NM(327), SITE(2378)), Value(10.0)), 1) || less(x_9698, Value((num(get(get(K_9682, NM(113), SITE(2379)), NM(7), SITE(2380))) - (24.0 * m3_9690))), 0))) {
continue;
}
double mid5_9700 = Jround(((num(({ Value t3667 = get(t_9697, NM(78), SITE(2381)); add(t3667, get(t_9697, NM(76), SITE(2382))); })) / 2.0) / G17_9691));
if (((equal(i_9694->v, Value(mid5_9700)) || equal(i_9694->v, Value((mid5_9700 + 1.0)))) || less(f270(0.0, world_9684, i_9694), Value(0.12), 0))) {
continue;
}
bool inn_9701 = less(f270(1.0, world_9684, i_9694), Value(0.16), 0); double w_9702 = (inn_9701 ? 14.4 : (9.0 + (5.0 * num(f270(2.0, world_9684, i_9694))))); double fl_9703 = (inn_9701 ? 2.0 : (1.0 + (less(f270(3.0, world_9684, i_9694), Value(0.45), 0) ? 1.0 : 0.0)));
(void)f250(K_9682, x_9698, y_9699, Value(m3_9690), made(SHAPE(36), {Value(w_9702), Value(fl_9703), ({ Value t3668 = get(world_9684, NM(137), SITE(2383)); add(t3668, Value((num(i_9694->v) * 13.0))); }), Value(less(f270(4.0, world_9684, i_9694), Value(0.62), 0)), Value((inn_9701 || less(f270(5.0, world_9684, i_9694), Value(0.25), 0)))}));
if ((inn_9701 || less(f270(5.0, world_9684, i_9694), Value(0.25), 0))) {
{
double j_9705 = Jmod((Jmod(num(i_9694->v), 6.0) + 6.0), 6.0); double half6_9706 = (less(f270(6.0, world_9684, i_9694), Value(0.5), 0) ? 6.0 : 0.0); Value n3_9707 = (inn_9701 ? element(listed({TX(157), TX(158), TX(159), TX(160), TX(161), TX(162), TX(163), TX(164), TX(165), TX(166), TX(167), TX(168)}), (j_9705 + half6_9706)) : element(listed({TX(169), TX(170), TX(171), TX(172), TX(173), TX(174), TX(175), TX(176), TX(177), TX(178), TX(179), TX(180)}), (j_9705 + half6_9706)));
(void)({ const Value t3671 = ({ const Value t3669 = K_9682; ({ const Value t3670[] = {Value(Jmax(8.0, Jmin(13.0, (1.25 * m3_9690)))), Value(700.0)}; invoke(t3669, NM(312), SITE(2384), t3670, uint32_t(2)); }); }); set(c2_9683, NM(26), t3671, SITE(2385)); t3671; });
Value W9_9708 = add(get(({ const Value t3672 = c2_9683; ({ const Value t3673[] = {n3_9707}; invoke(t3672, NM(28), SITE(2386), t3673, uint32_t(1)); }); }), NM(29), SITE(2387)), Value(6.0)); double h4_9709 = (1.25 * m3_9690);
(void)({ const Value t3678 = ({ const Value t3674 = K_9682; ({ const Value t3675[] = {({ const Value t3676 = get(K_9682, NM(192), SITE(2388)); ({ const Value t3677[] = {listed({Value(60.0), Value(44.0), Value(34.0)})}; invoke(t3676, NM(297), SITE(2389), t3677, uint32_t(1)); }); })}; invoke(t3674, NM(263), SITE(2390), t3675, uint32_t(1)); }); }); set(c2_9683, NM(27), t3678, SITE(2391)); t3678; });
(void)({ const Value t3679 = c2_9683; ({ const Value t3680[] = {Value(({ Value t3681 = add(x_9698, Value(((w_9702 / 2.0) * m3_9690))); (num(t3681) - (num(W9_9708) / 2.0)); })), Value((num(y_9699) - (3.4 * m3_9690))), W9_9708, Value(h4_9709)}; invoke(t3679, NM(46), SITE(2392), t3680, uint32_t(4)); }); });
(void)({ const Value t3685 = ({ const Value t3682 = K_9682; ({ const Value t3683[] = {listed({Value(240.0), Value(226.0), Value(190.0)}), Value(({ double t3684 = (0.55 + (0.4 * num(get(get(K_9682, NM(192), SITE(2393)), NM(293), SITE(2394))))); (t3684 + (0.3 * num(get(get(K_9682, NM(192), SITE(2395)), NM(224), SITE(2396))))); }))}; invoke(t3682, NM(263), SITE(2397), t3683, uint32_t(2)); }); }); set(c2_9683, NM(27), t3685, SITE(2398)); t3685; });
(void)({ const Value t3686 = TX(11); set(c2_9683, NM(31), t3686, SITE(2399)); t3686; });
(void)({ const Value t3687 = c2_9683; ({ const Value t3688[] = {n3_9707, add(x_9698, Value(((w_9702 / 2.0) * m3_9690))), Value((num(y_9699) - (2.42 * m3_9690)))}; invoke(t3687, NM(33), SITE(2400), t3688, uint32_t(3)); }); });
(void)({ const Value t3689 = TX(13); set(c2_9683, NM(31), t3689, SITE(2401)); t3689; });
}
}
if (((less(get(get(K_9682, NM(192), SITE(2402)), NM(224), SITE(2403)), Value(0.01), 1) && less(get(K_9682, NM(358), SITE(2404)), Value(0.5), 1)) && less(f270(7.0, world_9684, i_9694), Value(0.6), 0))) {
{
{ double e_9710 = 0.0;
for (; (e_9710 <= 12.0); (e_9710 = (e_9710 + 1.0))) {
{
(void)({ const Value t3695 = ({ const Value t3691 = K_9682; ({ const Value t3692[] = {listed({Value(255.0), Value(214.0), Value(130.0)}), Value((0.9 * num(({ const Value t3693 = get(K_9682, NM(192), SITE(2405)); ({ const Value t3694[] = {f270(22.0, world_9684, i_9694), Value(0.5), Value((-3.0)), Value(0.5)}; invoke(t3693, NM(132), SITE(2406), t3694, uint32_t(4)); }); }))))}; invoke(t3691, NM(263), SITE(2407), t3692, uint32_t(2)); }); }); set(c2_9683, NM(27), t3695, SITE(2408)); t3695; });
(void)({ const Value t3696 = c2_9683; ({ const Value t3697[] = {add(x_9698, Value((((w_9702 * m3_9690) * e_9710) / 12.0))), Value((num(y_9699) - ((3.1 + (0.3 * std::sin((e_9710 * 1.05)))) * m3_9690))), Value(1.3), Value(1.3)}; invoke(t3696, NM(46), SITE(2409), t3697, uint32_t(4)); }); });
}
} }
}
}
}
} }
return undefined;
}
Value w269(const Call& c) { (void)c;  return Value(f269(c[0])); }
// r 18523
Value f316(Value n3_10091, Value sd_10064, Box* g_10068, Box* e_10078) { Globals& G = *now_; 
return ({ const Value t4518[] = {sd_10064, add(Value(1745.0), n3_10091), ({ double t4519 = (num(g_10068->v) * 9.0); add(Value(t4519), e_10078->v); })}; call(G.hash_260, undefined, t4518, uint32_t(3)); });
}
Value w316(const Call& c) { (void)c; const Value sd_10064 = c.fn->held_()[0]; Box* g_10068 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* e_10078 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f316(c[0], sd_10064, g_10068, e_10078)); }
// function 20721
Value w372(const Call& c) { Globals& G = *now_; (void)c;   const Value r_10176 = c.fn->held_()[0]; const Value R5_10175 = c.fn->held_()[1];  Value q2_10443 = c[0]; Value i_10444 = c[1]; 
if (truthy(({ const Value t5222 = i_10444; !truthy(t5222) ? t5222 : ({ const Value t5220 = r_10176; ({ const Value t5221[] = {Value((num(get(R5_10175, NM(495), SITE(3304))) * 0.5))}; invoke(t5220, NM(457), SITE(3305), t5221, uint32_t(1)); }); }); }))) {
(void)({ const Value t5223 = global(NM(51), SITE(3306)); ({ const Value t5224[] = {q2_10443, G.GRAVEL_808}; invoke(t5223, NM(454), SITE(3307), t5224, uint32_t(2)); }); });
}
return undefined;
}
// function 20761
Value w386(const Call& c) { (void)c;   const Value x_10483 = c.fn->held_()[0]; const Value what_10472 = c.fn->held_()[1]; const double r_10484 = num(c.fn->held_()[2]);  Value i_10486 = c[0]; 
return Value((equal(get(i_10486, NM(57), SITE(3339)), TX(204)) ? ({ double t5258 = std::fabs((num(get(i_10486, NM(7), SITE(3332))) - num(x_10483))); (t5258 < (equal(get(i_10486, NM(116), SITE(3334)), what_10472) ? 8000.0 : (less(get(i_10486, NM(139), SITE(3333)), Value(180.0), 1) ? 0.0 : r_10484))); }) : (equal(get(i_10486, NM(57), SITE(3338)), TX(228)) ? false : (less(x_10483, Value((num(get(i_10486, NM(7), SITE(3335))) - 200.0)), 1) && less(x_10483, add(({ Value t5260 = get(i_10486, NM(7), SITE(3336)); add(t5260, ({ const Value t5259 = get(i_10486, NM(59), SITE(3337)); truthy(t5259) ? t5259 : Value(0.0); })); }), Value(200.0)), 0)))));
}
// has10 20337
Value f393(Value c2_10524, Value k_10525, Box* REG_10108) { 
return element(element(REG_10108->v, get(c2_10524, NM(120), SITE(3401))), k_10525);
}
// function 20409
Value w432(const Call& c) { (void)c;   const Value j_10616 = c.fn->held_()[0]; const Value key7_10617 = c.fn->held_()[1]; Box* seed2_10105 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_10108 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* journeys9_10115 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* JOURNEYS_10109 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
return ({ const Value t5453 = ({ Value t5450; t5450 = ({ const Value t5452 = f428(j_10616, key7_10617, listed({f427(Value((num(j_10616) - 1.0)), key7_10617, seed2_10105, REG_10108, journeys9_10115, JOURNEYS_10109), ({ double t5451 = (num(j_10616) - 1.0); f428(Value(t5451), key7_10617, listed({f427(Value((num(j_10616) - 2.0)), key7_10617, seed2_10105, REG_10108, journeys9_10115, JOURNEYS_10109)}), seed2_10105, REG_10108, journeys9_10115, JOURNEYS_10109); })}), seed2_10105, REG_10108, journeys9_10115, JOURNEYS_10109); if (t5452.none()) goto L5449; get(t5452, NM(141), SITE(3494)); }); L5449: t5450; }); !t5453.none() ? t5453 : Value((-1.0)); });
}
// fuelStop 21037
Value w483(const Call& c) { Globals& G = *now_; (void)c;     Value world_10829 = c[0]; Value a2_10830 = c[1]; Value b_10831 = c[2]; Value dt_10832 = c[3]; Value t5667 = c[4]; if (t5667.undef()) t5667 = Value(object()); const Value t5668 = t5667; needObject(t5668); Value t5669 = get(t5668, NM(547), SITE(3674)); if (t5669.undef()) t5669 = Value(false); Value ask2_10833 = t5669; Value t5670 = get(t5668, NM(446), SITE(3675)); if (t5670.undef()) t5670 = Value(1000000000.0); Value room8_10834 = t5670; Value t5671 = get(t5668, NM(548), SITE(3676)); if (t5671.undef()) t5671 = Value(60.0); Value tank3_10835 = t5671; 
double v_10836 = (less(dt_10832, Value(0.0), 1) ? ((num(b_10831) - num(a2_10830)) / num(dt_10832)) : 0.0); Value hit3_10837 = ({ const Value t5674 = ({ const Value t5672 = world_10829; ({ const Value t5673[] = {Value((num(a2_10830) - num(get(G.FUEL_820, NM(549), SITE(3677))))), add(b_10831, get(G.FUEL_820, NM(407), SITE(3678))), TX(41)}; invoke(t5672, NM(75), SITE(3679), t5673, uint32_t(3)); }); }); ({ const Value t5675[] = {Value(function(w484, "", 1, {a2_10830}, 2))}; invoke(t5674, NM(381), SITE(3680), t5675, uint32_t(1)); }); });
if (!truthy(hit3_10837)) {
return made(SHAPE(75), {TX(237), Value(0.0), null, Value(0.0)});
}
double from3_10838 = ({ Value t5676 = get(hit3_10837, NM(78), SITE(3681)); (num(t5676) - num(get(G.FUEL_820, NM(549), SITE(3682)))); }); Value to2_10839 = ({ Value t5677 = get(hit3_10837, NM(78), SITE(3683)); add(t5677, get(G.FUEL_820, NM(549), SITE(3684))); }); double left_10840 = (num(get(hit3_10837, NM(78), SITE(3685))) - num(b_10831)); bool still12_10841 = ((less(Value(std::fabs(v_10836)), get(G.FUEL_820, NM(553), SITE(3686)), 0) && less(b_10831, Value(from3_10838), 3)) && less(b_10831, to2_10839, 2));
Value state4_10842 = (still12_10841 ? TX(238) : (less(b_10831, to2_10839, 1) ? TX(237) : (less(b_10831, Value(from3_10838), 3) ? TX(27) : (less(Value(left_10840), get(G.FUEL_820, NM(399), SITE(3687)), 2) ? TX(239) : TX(50)))));
double litres2_10843 = 0.0;
if (still12_10841) {
(void)(litres2_10843 = (truthy(ask2_10833) ? ((num(tank3_10835) / num(get(G.FUEL_820, NM(554), SITE(3688)))) * num(dt_10832)) : 0.0));
}
(void)(litres2_10843 = Jmin(Jmax(0.0, num(room8_10834)), litres2_10843));
return made(SHAPE(76), {state4_10842, Value(litres2_10843), hit3_10837, Value(left_10840), Value(({ double t5678 = litres2_10843; (t5678 * num(get(hit3_10837, NM(508), SITE(3689)))); })), Value(((v_10836 > 0.0) ? (Jmax(0.0, (num(to2_10839) - num(b_10831))) / v_10836) : INFINITY))});
}
// closePath 25967
Value w591(const Call& c) { (void)c;   const Value o_11820 = c.fn->held_()[0];   
return ({ const Value t7409 = o_11820; invoke(t7409, NM(185), SITE(4677), nullptr, uint32_t(0)); });
}
// function 26240
Value w613(const Call& c) { (void)c;     Value e_11976 = c[0]; 
return element(e_11976, 0.0);
}
// function 33360
Value w770(const Call& c) { (void)c;   const bool big3_13172 = truthy(c.fn->held_()[0]); const Value l_13220 = c.fn->held_()[1]; const double w_13166 = num(c.fn->held_()[2]); const Value line9_13169 = c.fn->held_()[3]; const Value c2_13159 = c.fn->held_()[4]; const Value cols3_13221 = c.fn->held_()[5];   
if (big3_13172) {
{
(void)f768(({ const Value t11309 = l_13220; ({ const Value t11310[] = {Value(function(w771, "", 1, {}, 2))}; invoke(t11309, NM(53), SITE(7714), t11310, uint32_t(1)); }); }), (1.3 * w_13166), 0.0, c2_13159);
(void)({ const Value t11311 = line9_13169; set(c2_13159, NM(27), t11311, SITE(7715)); t11311; });
(void)({ const Value t11312 = c2_13159; invoke(t11312, NM(182), SITE(7716), nullptr, uint32_t(0)); });
}
}
for (Walk t11313(cols3_13221); t11313.next();) { Value q2_13236 = t11313.now();
{
(void)f768(({ const Value t11314 = l_13220; ({ const Value t11315[] = {Value(function(w772, "", 1, {q2_13236}, 2))}; invoke(t11314, NM(53), SITE(7717), t11315, uint32_t(1)); }); }), 0.0, (1.1 * w_13166), c2_13159);
(void)({ const Value t11316 = q2_13236; set(c2_13159, NM(27), t11316, SITE(7718)); t11316; });
(void)({ const Value t11317 = c2_13159; invoke(t11317, NM(182), SITE(7719), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// torch 34042
Value w854(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value c2_13324 = c.fn->held_()[3]; const Value area5_13330 = c.fn->held_()[4]; const Value line9_13328 = c.fn->held_()[5]; const Value w_13325 = c.fn->held_()[6];   
(void)({ Value t11988 = listed({listed({x_13335, y_13336}), listed({add(x_13335, Value(0.13)), add(y_13336, Value(0.01))})}); f796(t11988, 0.045, ({ const Value t11987[] = {TX(731)}; call(tint4_13327, undefined, t11987, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
(void)({ const Value t11989 = c2_13324; invoke(t11989, NM(35), SITE(8084), nullptr, uint32_t(0)); });
(void)({ const double t11990 = 0.13; set(c2_13324, NM(30), Value(t11990), SITE(8085)); t11990; });
(void)({ const Value t11991[] = {listed({listed({add(x_13335, Value(0.14)), add(y_13336, Value(0.03))}), listed({add(x_13335, Value(1.6)), add(y_13336, Value(0.3))}), listed({add(x_13335, Value(1.6)), Value((num(y_13336) - 0.5))}), listed({add(x_13335, Value(0.14)), Value((num(y_13336) - 0.02))})}), ({ const Value t11992[] = {TX(732)}; call(tint4_13327, undefined, t11992, uint32_t(1)); }), Value(false)}; call(area5_13330, undefined, t11991, uint32_t(3)); });
(void)({ const Value t11993 = c2_13324; invoke(t11993, NM(40), SITE(8086), nullptr, uint32_t(0)); });
return undefined;
}
// knife 34052
Value w856(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value line9_13328 = c.fn->held_()[3]; const Value c2_13324 = c.fn->held_()[4]; const Value w_13325 = c.fn->held_()[5];   
return ({ Value t11997 = listed({listed({x_13335, y_13336}), listed({add(x_13335, Value(0.16)), add(y_13336, Value(0.02))})}); f796(t11997, 0.025, ({ const Value t11996[] = {TX(726)}; call(tint4_13327, undefined, t11996, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
}
// baby 34145
Value w883(const Call& c) { (void)c;   const Value bone2_13329 = c.fn->held_()[0]; const Value x_13335 = c.fn->held_()[1]; const Value y_13336 = c.fn->held_()[2]; const Value tint4_13327 = c.fn->held_()[3]; const Value o_13333 = c.fn->held_()[4]; const Value disc_13331 = c.fn->held_()[5];   
(void)({ const Value t12133[] = {listed({listed({Value((num(x_13335) - 0.1)), add(y_13336, Value(0.02))}), listed({add(x_13335, Value(0.14)), add(y_13336, Value(0.08))})}), Value(0.13), ({ const Value t12134[] = {({ const Value t12135 = get(o_13333, NM(171), SITE(8092)); truthy(t12135) ? t12135 : TX(56); })}; call(tint4_13327, undefined, t12134, uint32_t(1)); })}; call(bone2_13329, undefined, t12133, uint32_t(3)); });
(void)({ const Value t12136[] = {add(x_13335, Value(0.2)), add(y_13336, Value(0.13)), Value(0.075), ({ const Value t12137[] = {({ const Value t12138 = get(o_13333, NM(90), SITE(8093)); truthy(t12138) ? t12138 : TX(762); })}; call(tint4_13327, undefined, t12137, uint32_t(1)); })}; call(disc_13331, undefined, t12136, uint32_t(4)); });
return undefined;
}
// function 38110
Value w1018(const Call& c) { (void)c;   const Value a2_14546 = c.fn->held_()[0]; const Value H6_14545 = c.fn->held_()[1];  Value __14572 = c[0]; Value e_14573 = c[1]; 
return listed({listed({add(a2_14546, Value((num(add(e_14573, Value(1.0))) * 1.4))), Value(0.0)}), listed({add(a2_14546, Value((num(add(e_14573, Value(1.0))) * 1.4))), H6_14545})});
}
// price 39112
Value f1092(Value K_15003, Value i_15004, Value B13_15005, Value T5_15006, Value x_15007) { 
(void)({ const Value t17310 = B13_15005; ({ const Value t17311[] = {Value((num(x_15007) - 1.1)), Value(0.0), Value(0.22), Value(5.6), ({ const Value t17312 = T5_15006; ({ const Value t17313[] = {listed({Value(150.0), Value(152.0), Value(152.0)})}; invoke(t17312, NM(794), SITE(11294), t17313, uint32_t(1)); }); })}; invoke(t17310, NM(245), SITE(11295), t17311, uint32_t(5)); }); });
(void)({ const Value t17314 = B13_15005; ({ const Value t17315[] = {add(x_15007, Value(0.9)), Value(0.0), Value(0.22), Value(5.6), ({ const Value t17316 = T5_15006; ({ const Value t17317[] = {listed({Value(150.0), Value(152.0), Value(152.0)})}; invoke(t17316, NM(794), SITE(11296), t17317, uint32_t(1)); }); })}; invoke(t17314, NM(245), SITE(11297), t17315, uint32_t(5)); }); });
(void)({ const Value t17318 = B13_15005; ({ const Value t17319[] = {Value((num(x_15007) - 1.5)), Value(2.6), Value(3.0), Value(3.2), ({ const Value t17320 = T5_15006; ({ const Value t17321[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; invoke(t17320, NM(794), SITE(11298), t17321, uint32_t(1)); }); })}; invoke(t17318, NM(245), SITE(11299), t17319, uint32_t(5)); }); });
(void)({ const Value t17322 = B13_15005; ({ const Value t17323[] = {Value((num(x_15007) - 1.5)), Value(5.2), Value(3.0), Value(0.6), ({ const Value t17324 = K_15003; ({ const Value t17325[] = {({ const Value t17326 = T5_15006; ({ const Value t17327[] = {get(T5_15006, NM(1011), SITE(11300))}; invoke(t17326, NM(794), SITE(11301), t17327, uint32_t(1)); }); })}; invoke(t17324, NM(263), SITE(11302), t17325, uint32_t(1)); }); }), Value(false)}; invoke(t17322, NM(245), SITE(11303), t17323, uint32_t(6)); }); });
bool m3_15008 = equal(get(get(K_15003, NM(152), SITE(11304)), NM(1009), SITE(11305)), TX(982)); Value l_15009 = listed({get(i_15004, NM(508), SITE(11306)), add(get(i_15004, NM(508), SITE(11307)), Value(0.09)), Value((num(get(i_15004, NM(508), SITE(11308))) - 0.08))});
(void)({ const Value t17328 = l_15009; ({ const Value t17329[] = {Value(function(w1093, "", 2, {B13_15005, K_15003, i_15004, Value(m3_15008), x_15007}, 2))}; invoke(t17328, NM(21), SITE(11309), t17329, uint32_t(1)); }); });
return undefined;
}
Value w1092(const Call& c) { (void)c;  return Value(f1092(c[0], c[1], c[2], c[3], c[4])); }
// function 39808
Value w1136(const Call& c) { (void)c;   const Value css12_15181 = c.fn->held_()[0]; const Value n3_15187 = c.fn->held_()[1];  Value t17688 = c[0]; if (t17688.undef()) t17688 = Value(1.0); Value a2_15188 = t17688; 
return ({ const Value t17689[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.16 + (0.74 * num(n3_15187))) * num(a2_15188)))}; call(css12_15181, undefined, t17689, uint32_t(2)); });
}
// roll4 40736
static Sleeper g1244(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_15507 = c.fn->held_()[0]; const double d_15509 = num(c.fn->held_()[1]); const Value S37_15505 = c.fn->held_()[2]; const Value b_15508 = c.fn->held_()[3]; Value x_15513 = c[0]; Value t19333 = c[1]; if (t19333.undef()) t19333 = Value(3.0); Value v_15514 = t19333; 
while ((((num(x_15513) - num(get(a2_15507, NM(7), SITE(12528)))) * d_15509) > 0.0)) {
{
Value dt_15515 = (co_await Rest{undefined});
if (truthy(({ const Value t19334 = get(S37_15505, NM(1015), SITE(12529)); ({ const Value t19335[] = {add(get(a2_15507, NM(7), SITE(12530)), Value((d_15509 * 1.1))), get(a2_15507, NM(139), SITE(12531)), get(a2_15507, NM(7), SITE(12532)), get(a2_15507, NM(139), SITE(12533))}; invoke(t19334, NM(1082), SITE(12534), t19335, uint32_t(4)); }); }))) {
continue;
}
(void)({ const Value t19336 = a2_15507; const Value t19338 = get(t19336, NM(7), SITE(12535)); const Value t19339 = add(t19338, Value(((d_15509 * num(v_15514)) * num(dt_15515)))); set(t19336, NM(7), t19339, SITE(12536)); t19339; });
(void)({ const Value t19340 = get(a2_15507, NM(7), SITE(12537)); set(b_15508, NM(7), t19340, SITE(12538)); t19340; });
}
}
co_return undefined;
}
Value w1244(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1244(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41291
Value w1342(const Call& c) { (void)c;   const Value S37_15711 = c.fn->held_()[0];  Value a2_15713 = c[0]; Value i_15714 = c[1]; 
return ({ const Value t20557 = a2_15713; ({ const Value t20558[] = {({ Value t20559 = get(S37_15711, NM(7), SITE(13373)); add(t20559, Value((0.8 * (num(i_15714) - 1.0)))); }), get(S37_15711, NM(139), SITE(13374))}; invoke(t20557, NM(1062), SITE(13375), t20558, uint32_t(2)); }); });
}
// function 41502
Value w1371(const Call& c) { (void)c;   const Value S37_15774 = c.fn->held_()[0];  Value b_15777 = c[0]; Value i_15778 = c[1]; 
return ({ const Value t21032 = b_15777; ({ const Value t21033[] = {({ Value t21034 = add(get(S37_15774, NM(7), SITE(13654)), Value(1.5)); add(t21034, Value((num(i_15778) * 0.7))); }), get(S37_15774, NM(139), SITE(13655))}; invoke(t21032, NM(1062), SITE(13656), t21033, uint32_t(2)); }); });
}
// function 42263
static Sleeper g1448(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15969 = c[0]; 
Value l_15970 = Value(array());
{ double i_15974 = 0.0;
for (; (i_15974 < 5.0); (i_15974 = (i_15974 + 1.0))) {
(void)({ const Value t22622 = l_15970; ({ const Value t22623[] = {({ const Value t22624 = S37_15969; ({ const Value t22625[] = {TX(1480), null, made(SHAPE(233), {Value(({ double t22626 = (num(element(get(S37_15969, NM(348), SITE(14767)), 0.0)) - 1.0); (t22626 - (i_15974 * 1.3)); })), Value(({ double t22627 = (num(get(S37_15969, NM(139), SITE(14768))) - 0.3); (t22627 + (i_15974 * 0.12)); })), ({ const Value t22628 = S37_15969; ({ const Value t22629[] = {Value(0.75), Value(1.1)}; invoke(t22628, NM(146), SITE(14769), t22629, uint32_t(2)); }); })})}; invoke(t22624, NM(1065), SITE(14770), t22625, uint32_t(3)); }); })}; invoke(t22622, NM(2), SITE(14771), t22623, uint32_t(1)); }); });
} }
(void)({ const Value t22630 = S37_15969; ({ const Value t22631[] = {TX(1480), Value((-8.0)), element(l_15970, 0.0)}; invoke(t22630, NM(1048), SITE(14772), t22631, uint32_t(3)); }); });
Value a2_15971 = ({ const Value t22632 = S37_15969; ({ const Value t22633[] = {TX(1008), TX(9)}; invoke(t22632, NM(1064), SITE(14773), t22633, uint32_t(2)); }); });
(void)({ const Value t22634 = TX(60); set(a2_15971, NM(58), t22634, SITE(14774)); t22634; });
(void)({ const Value t22636 = ({ const Value t22635 = TX(1252); set(a2_15971, NM(144), t22635, SITE(14775)); t22635; }); set(a2_15971, NM(487), t22636, SITE(14776)); t22636; });
(void)({ const Value t22637 = S37_15969; ({ const Value t22638[] = {({ const Value t22639 = a2_15971; ({ const Value t22640[] = {add(get(S37_15969, NM(7), SITE(14777)), Value(2.0)), get(S37_15969, NM(139), SITE(14778)), made(SHAPE(236), {Value(true)})}; invoke(t22639, NM(1062), SITE(14779), t22640, uint32_t(3)); }); })}; invoke(t22637, NM(343), SITE(14780), t22638, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22641 = S37_15969; ({ Arr* t22642 = array(1); spread(t22642, ({ const Value t22643 = l_15970; ({ const Value t22644[] = {Value(function(w1449, "", 2, {S37_15969}, 2))}; invoke(t22643, NM(16), SITE(14781), t22644, uint32_t(1)); }); })); const Value t22642r = invoke(t22641, NM(300), SITE(14782), t22642->a, uint32_t(t22642->n)); keep(t22642); t22642r; }); })});
(void)({ const Value t22645 = S37_15969; ({ const Value t22646[] = {TX(1318), Value((-10.0)), a2_15971}; invoke(t22645, NM(1048), SITE(14783), t22646, uint32_t(3)); }); });
Value f3_15972 = ({ const Value t22647 = S37_15969; ({ const Value t22648[] = {TX(1261), Value((num(get(a2_15971, NM(7), SITE(14784))) - 0.3)), Value((num(get(S37_15969, NM(139), SITE(14785))) - 0.1))}; invoke(t22647, NM(684), SITE(14786), t22648, uint32_t(3)); }); });
(void)({ const Value t22649 = ({ 0.0; undefined; }); set(a2_15971, NM(58), t22649, SITE(14787)); t22649; });
(void)({ const double t22650 = 0.0; set(a2_15971, NM(487), Value(t22650), SITE(14788)); t22650; });
(void)({ const Value t22651 = S37_15969; ({ const Value t22652[] = {({ const Value t22653 = a2_15971; ({ const Value t22654[] = {Value(1.0), made(SHAPE(240), {Value(true)})}; invoke(t22653, NM(581), SITE(14789), t22654, uint32_t(2)); }); })}; invoke(t22651, NM(343), SITE(14790), t22652, uint32_t(1)); }); });
{ double r_15977 = 0.0;
for (; (r_15977 < 4.0); (r_15977 = (r_15977 + 1.0))) {
{
(void)(co_await Each{({ const Value t22656 = S37_15969; ({ Arr* t22657 = array(1); spread(t22657, ({ const Value t22658 = l_15970; ({ const Value t22659[] = {Value(function(w1450, "", 1, {f3_15972, S37_15969}, 2))}; invoke(t22658, NM(16), SITE(14791), t22659, uint32_t(1)); }); })); const Value t22657r = invoke(t22656, NM(300), SITE(14792), t22657->a, uint32_t(t22657->n)); keep(t22657); t22657r; }); })});
if (truthy(({ const Value t22660 = S37_15969; ({ const Value t22661[] = {Value(0.6)}; invoke(t22660, NM(254), SITE(14793), t22661, uint32_t(1)); }); }))) {
(void)({ const Value t22662 = S37_15969; ({ const Value t22663[] = {TX(1480), Value((-10.0)), ({ const Value t22664 = S37_15969; ({ const Value t22665[] = {l_15970}; invoke(t22664, NM(1063), SITE(14794), t22665, uint32_t(1)); }); })}; invoke(t22662, NM(1048), SITE(14795), t22663, uint32_t(3)); }); });
}
}
} }
if (truthy(({ const Value t22668 = get(S37_15969, NM(994), SITE(14796)); !truthy(t22668) ? t22668 : ({ const Value t22666 = S37_15969; ({ const Value t22667[] = {Value(0.7)}; invoke(t22666, NM(254), SITE(14797), t22667, uint32_t(1)); }); }); }))) {
{
Value b_15979 = element(l_15970, 0.0);
(void)({ const Value t22669 = TX(1480); set(b_15979, NM(1087), t22669, SITE(14798)); t22669; });
(void)(co_await Each{({ const Value t22670 = b_15979; ({ const Value t22671[] = {Value((num(get(get(S37_15969, NM(994), SITE(14799)), NM(7), SITE(14800))) - 1.0)), get(G.Z_1493, NM(218), SITE(14801)), made(SHAPE(229), {Value(2.0)})}; invoke(t22670, NM(1062), SITE(14802), t22671, uint32_t(3)); }); })});
(void)({ const Value t22672 = TX(1481); set(b_15979, NM(1087), t22672, SITE(14803)); t22672; });
(void)({ const double t22673 = (num(get(get(S37_15969, NM(994), SITE(14804)), NM(139), SITE(14805))) - 0.05); set(b_15979, NM(139), Value(t22673), SITE(14806)); t22673; });
(void)({ const double t22674 = (num(get(get(S37_15969, NM(994), SITE(14807)), NM(7), SITE(14808))) - 0.2); set(b_15979, NM(7), Value(t22674), SITE(14809)); t22674; });
(void)({ const double t22675 = 1.2; set(b_15979, NM(664), Value(t22675), SITE(14810)); t22675; });
(void)(co_await Each{({ const Value t22676 = S37_15969; ({ const Value t22677[] = {Value(function(w1452, "", 0, {S37_15969}, 2)), Value(16.0)}; invoke(t22676, NM(1077), SITE(14811), t22677, uint32_t(2)); }); })});
(void)({ const Value t22678 = S37_15969; ({ const Value t22679[] = {TX(1480), Value((-6.0)), b_15979}; invoke(t22678, NM(1048), SITE(14812), t22679, uint32_t(3)); }); });
(void)({ const double t22680 = 0.0; set(b_15979, NM(664), Value(t22680), SITE(14813)); t22680; });
(void)({ const Value t22681 = get(G.Z_1493, NM(218), SITE(14814)); set(b_15979, NM(139), t22681, SITE(14815)); t22681; });
}
}
(void)({ const bool t22682 = true; set(f3_15972, NM(1070), Value(t22682), SITE(14816)); t22682; });
Value m3_15973 = ({ const Value t22683 = S37_15969; ({ const Value t22684[] = {TX(1240), TX(9)}; invoke(t22683, NM(1064), SITE(14817), t22684, uint32_t(2)); }); });
(void)({ const Value t22685 = TX(952); set(m3_15973, NM(58), t22685, SITE(14818)); t22685; });
(void)(co_await Each{({ const Value t22686 = m3_15973; ({ const Value t22687[] = {add(get(S37_15969, NM(7), SITE(14819)), Value(2.6)), get(S37_15969, NM(139), SITE(14820)), made(SHAPE(240), {Value(true)})}; invoke(t22686, NM(1062), SITE(14821), t22687, uint32_t(3)); }); })});
(void)({ const Value t22688 = S37_15969; ({ const Value t22689[] = {TX(1384), Value((-8.0)), m3_15973}; invoke(t22688, NM(1048), SITE(14822), t22689, uint32_t(3)); }); });
(void)({ const Value t22690 = l_15970; ({ const Value t22691[] = {Value(function(w1453, "", 1, {}, 2))}; invoke(t22690, NM(21), SITE(14823), t22691, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22692 = S37_15969; ({ Arr* t22693 = array(2); t22693->push(({ const Value t22694 = m3_15973; ({ const Value t22695[] = {TX(953), Value(3.0), made(SHAPE(231), {Value((-1.0))})}; invoke(t22694, NM(1066), SITE(14824), t22695, uint32_t(3)); }); })); spread(t22693, ({ const Value t22696 = l_15970; ({ const Value t22697[] = {Value(function(w1454, "", 1, {S37_15969}, 2))}; invoke(t22696, NM(16), SITE(14825), t22697, uint32_t(1)); }); })); const Value t22693r = invoke(t22692, NM(300), SITE(14826), t22693->a, uint32_t(t22693->n)); keep(t22693); t22693r; }); })});
(void)(co_await Each{({ const Value t22698 = m3_15973; ({ const Value t22699[] = {TX(1086), Value(3.0)}; invoke(t22698, NM(1066), SITE(14827), t22699, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22700 = m3_15973; ({ const Value t22701[] = {Value(1.0)}; invoke(t22700, NM(581), SITE(14828), t22701, uint32_t(1)); }); })});
co_return undefined;
}
Value w1448(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1448(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42278
static Sleeper g1451(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_15978 = c.fn->held_()[0]; const Value f3_15972 = c.fn->held_()[1]; const Value S37_15969 = c.fn->held_()[2];  
(void)({ const Value t22706 = TX(1480); set(b_15978, NM(1087), t22706, SITE(14832)); t22706; });
(void)(co_await Each{({ const Value t22707 = b_15978; ({ const Value t22708[] = {({ Value t22711 = get(f3_15972, NM(7), SITE(14833)); add(t22711, ({ const Value t22709 = S37_15969; ({ const Value t22710[] = {Value((-1.8)), Value(1.4)}; invoke(t22709, NM(146), SITE(14834), t22710, uint32_t(2)); }); })); }), get(b_15978, NM(139), SITE(14835)), made(SHAPE(229), {Value(1.8)})}; invoke(t22707, NM(1062), SITE(14836), t22708, uint32_t(3)); }); })});
(void)({ const Value t22712 = TX(1481); set(b_15978, NM(1087), t22712, SITE(14837)); t22712; });
(void)({ const double t22713 = 1.0; set(b_15978, NM(916), Value(t22713), SITE(14838)); t22713; });
(void)(co_await Each{({ const Value t22714 = S37_15969; ({ const Value t22715[] = {({ const Value t22716 = S37_15969; ({ const Value t22717[] = {Value(2.0), Value(5.0)}; invoke(t22716, NM(146), SITE(14839), t22717, uint32_t(2)); }); })}; invoke(t22714, NM(1001), SITE(14840), t22715, uint32_t(1)); }); })});
(void)({ const double t22718 = 0.0; set(b_15978, NM(916), Value(t22718), SITE(14841)); t22718; });
co_return undefined;
}
Value w1451(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1451(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42501
Value w1478(const Call& c) { (void)c;     Value m3_16026 = c[0]; 
(void)({ const double t23116 = 0.0; set(m3_16026, NM(664), Value(t23116), SITE(15141)); t23116; });
(void)({ const double t23117 = 0.0; set(m3_16026, NM(916), Value(t23117), SITE(15142)); t23117; });
(void)({ const Value t23118 = TX(1369); set(m3_16026, NM(1087), t23118, SITE(15143)); t23118; });
return undefined;
}
// spot6 51156
Value f1817(Value r_17895, double gen_17896, Value stay_17879, Value STILL2_17882, Value da_17881, Value dz_17866, Value H6_17873) { Globals& G = *now_; if (missing(gen_17896)) gen_17896 = 0.0; 
if (truthy(({ const bool t29855 = !truthy(stay_17879); t29855 ? Value(t29855) : get(r_17895, NM(1203), SITE(19525)); }))) {
{
(void)({ const Value t29856 = get(r_17895, NM(139), SITE(19526)); set(STILL2_17882, NM(787), t29856, SITE(19527)); t29856; });
(void)({ const double t29858 = (num(da_17881) * num(add(({ const Value t29857 = get(r_17895, NM(139), SITE(19528)); truthy(t29857) ? t29857 : Value(0.0); }), dz_17866))); set(STILL2_17882, NM(143), Value(t29858), SITE(19529)); t29858; });
return STILL2_17882;
}
}
double span7_17897 = (num(get(r_17895, NM(139), SITE(19530))) * 0.5); Value u_17898 = ({ double t29862 = ({ double t29860 = (num(({ Value t29859 = get(stay_17879, NM(111), SITE(19531)); add(t29859, element(get(H6_17873, NM(1228), SITE(19532)), 2.0)); })) / span7_17897); (t29860 + (num(get(r_17895, NM(1222), SITE(19533))) * 0.618)); }); add(Value(t29862), ({ const Value t29861[] = {get(H6_17873, NM(137), SITE(19534)), Value(3150.0)}; call(G.hash_260, undefined, t29861, uint32_t(2)); })); }); double n3_17899 = (std::floor(num(u_17898)) + gen_17896); double p_17900 = (num(u_17898) - n3_17899); double Z6_17901 = (num(get(r_17895, NM(139), SITE(19535))) * (1.25 - (0.5 * p_17900))); double key7_17902 = ((num(get(r_17895, NM(1222), SITE(19536))) * 4.0) + double(i32(n3_17899) & i32(3.0)));
Value q2_17903 = ({ const Value t29863 = get(stay_17879, NM(775), SITE(19537)); ({ const Value t29864[] = {Value(key7_17902)}; invoke(t29863, NM(197), SITE(19538), t29864, uint32_t(1)); }); });
if ((!truthy(q2_17903) || !equal(get(q2_17903, NM(146), SITE(19539)), Value(n3_17899)))) {
(void)({ const Value t29865 = get(stay_17879, NM(775), SITE(19540)); ({ const Value t29866[] = {Value(key7_17902), (q2_17903 = made(SHAPE(344), {Value(n3_17899), Value(Z6_17901), Value(0.0), Value(span7_17897)}))}; invoke(t29865, NM(200), SITE(19541), t29866, uint32_t(2)); }); });
}
if (!equal(get(q2_17903, NM(787), SITE(19542)), Value(Z6_17901))) {
{
(void)({ const Value t29867 = q2_17903; const Value t29869 = get(t29867, NM(1235), SITE(19543)); const Value t29870 = add(t29869, Value((num(da_17881) * (num(get(q2_17903, NM(787), SITE(19544))) - Z6_17901)))); set(t29867, NM(1235), t29870, SITE(19545)); t29870; });
(void)({ const double t29871 = Z6_17901; set(q2_17903, NM(787), Value(t29871), SITE(19546)); t29871; });
}
}
(void)({ Value t29874 = q2_17903; ({ const Value t29873 = ({ Value t29872 = get(q2_17903, NM(1235), SITE(19547)); add(t29872, Value((num(da_17881) * num(add(Value(Z6_17901), dz_17866))))); }); set(t29874, NM(143), t29873, SITE(19548)); t29873; }); });
(void)({ const double t29875 = p_17900; set(q2_17903, NM(254), Value(t29875), SITE(19549)); t29875; });
return q2_17903;
}
// function 51273
Value w1827(const Call& c) { (void)c;   const Value z_17972 = c.fn->held_()[0]; const Value f3_17865 = c.fn->held_()[1]; const Value dz_17866 = c.fn->held_()[2]; const Value r_17967 = c.fn->held_()[3]; const double id_17991 = num(c.fn->held_()[4]); const double seed2_17992 = num(c.fn->held_()[5]); const Value stay_17879 = c.fn->held_()[6]; const Value X_17989 = c.fn->held_()[7]; const double m3_17973 = num(c.fn->held_()[8]); const Value carX_17872 = c.fn->held_()[9]; const double at15_17986 = num(c.fn->held_()[10]); const double dr_17977 = num(c.fn->held_()[11]); const Value s2_17867 = c.fn->held_()[12]; const double come_17990 = num(c.fn->held_()[13]); const Value yh_17864 = c.fn->held_()[14]; const Value box10_17861 = c.fn->held_()[15]; const double soon2_17884 = num(c.fn->held_()[16]); const Value right_17862 = c.fn->held_()[17]; const Value here3_17870 = c.fn->held_()[18]; const double clear2_17877 = num(c.fn->held_()[19]); const Value L3_17860 = c.fn->held_()[20]; const Value H6_17873 = c.fn->held_()[21]; const Value K_17858 = c.fn->held_()[22]; const Value cx_17875 = c.fn->held_()[23]; const Value rain2_17878 = c.fn->held_()[24]; Box* SPOT2_17893 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* drawn2_17888 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value time_17869 = c.fn->held_()[27]; const Value c2_17859 = c.fn->held_()[28];  Value q2_18009 = c[0]; Value n3_18010 = c[1]; 
if (less(element(q2_18009, 2.0), Value(0.0), 1)) {
(void)f1826(q2_18009, n3_18010, z_17972, f3_17865, dz_17866, r_17967, id_17991, seed2_17992, stay_17879, X_17989, m3_17973, carX_17872, at15_17986, dr_17977, s2_17867, come_17990, yh_17864, box10_17861, soon2_17884, right_17862, here3_17870, clear2_17877, L3_17860, H6_17873, K_17858, cx_17875, rain2_17878, SPOT2_17893, drawn2_17888, time_17869, c2_17859);
}
return undefined;
}
// function 56403
Value w1995(const Call& c) { (void)c;   Box* l_19147 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_19149 = c[0]; 
return Value(({ Value t32070 = get(q2_19149, NM(265), SITE(20908)); less(t32070, add(l_19147->v, Value(0.55)), 1); }));
}
// function 56818
Value w2042(const Call& c) { (void)c;     Value x_19482 = c[0]; 
return x_19482;
}
// function 60212
Value w2201(const Call& c) { (void)c;   Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t36857 = c2_19900->v; invoke(t36857, NM(182), SITE(23656), nullptr, uint32_t(0)); });
}
// W9 60278
double f2211(double y_21173) { 
return (3.4 - ((2.7 * y_21173) / 30.0));
}
// w2 61529
double f2284(Value X_21711, Value q2_21706) { Globals& G = *now_; 
return ({ Value t38668 = get(G.BAY_1318, NM(326), SITE(24698)); (num(t38668) * ({ Value t38667 = ({ const Value t38663[] = {X_21711, get(q2_21706, NM(126), SITE(24699)), ({ Value t38664 = get(q2_21706, NM(126), SITE(24700)); add(t38664, get(G.BAY_1318, NM(362), SITE(24701))); })}; call(G.ease_259, undefined, t38663, uint32_t(3)); }); Jmin(num(t38667), (1.0 - num(({ const Value t38665[] = {X_21711, Value(({ Value t38666 = get(q2_21706, NM(127), SITE(24702)); (num(t38666) - num(get(G.BAY_1318, NM(362), SITE(24703)))); })), get(q2_21706, NM(127), SITE(24704))}; call(G.ease_259, undefined, t38665, uint32_t(3)); })))); })); });
}
// posts3 61774
Value f2305(Value far7_21854, Box* X02_20035, Box* X12_20036, Value world_19902, Box* blocked_20050, Box* land2_19918, Box* stop2_20048, Box* near13_20044, Box* f3_19921, Box* dz_19913, Box* PX_19936, Box* PY_19937, Box* hot3_20138, Box* smear_20001, Box* mo_19907, Box* tunnels_20046, Box* stations_20047, Value st4_19903, Box* keep4_20011, Box* big3_20004, Box* turn6_19917, Box* sunX_19942, Box* view10_19938, Box* along3_20118, Box* inTunnel_20017, Box* c2_19900, Value box10_19901, Box* right_19935, Box* s2_19923, Box* v_19910, Box* vel_19909, Box* k_19920, Box* H0_19930, Box* yh_19933, Box* bot_19934, Box* L3_19957, Box* line9_19996, Box* pale2_19995, Box* white2_19951, Box* here3_19928, Box* here__19955, Box* time_19915, Box* sky2_19939, Box* lamps3_19970, Box* lampK_19967, Box* glare2_19974, Box* thick_19976, Box* win3_19979, Box* hour_19975, Box* dew_20003, Box* doy_19946, Box* sunEl_19940, Box* bare6_19948, Box* autumn2_19947, Box* snow2_19949, Box* ra_19952, Box* rb_19953, Box* rt_19954, Box* RG_19914, Box* now4_19982, Box* own9_19908, Box* len2_19919, Box* water5_20016, Box* seaNow_20025, Box* FARS2_20030, Box* motor_20031, Box* tone3_20000, Box* across3_20076, Box* airy2_19998, Box* frost_19990, Box* dry6_19991, Box* ground5_19993, Box* rock3_19994, Box* ride6_20155, Box* veh_20157, Box* folk3_20111, Box* lives_20107, Box* herd_20115, Box* animal_20113, Box* stroll2_20112, Box* looks_20110, Box* dust2_20116, Box* blinkOn_20117, Box* headlamp_20159, Box* clearOf_20051, Box* kit__20007, Box* carX_19931, Box* highK_19968) { Globals& G = *now_; 
{ double k2_21855 = std::floor(((num(X02_20035->v) - 4.0) / 100.0));
for (; ({ double t39005 = (k2_21855 * 100.0); less(Value(t39005), add(X12_20036->v, Value(4.0)), 0); }); (k2_21855 = (k2_21855 + 1.0))) {
for (Walk t39006(f737(world_19902, k2_21855)); t39006.next();) { Value e_21856 = t39006.now();
{
Value X_21857 = get(e_21856, NM(114), SITE(24888));
if (truthy(({ const Value t39022 = ({ const Value t39019 = ({ const Value t39015 = ({ const Value t39011 = ({ const Value t39010 = ({ const bool t39009 = (less(X_21857, Value((num(X02_20035->v) - 4.0)), 0) || less(X_21857, add(X12_20036->v, Value(4.0)), 1)); t39009 ? Value(t39009) : ({ const Value t39008 = get(e_21856, NM(115), SITE(24889)); !truthy(t39008) ? t39008 : Value(({ Value t39007 = get(e_21856, NM(115), SITE(24890)); !equal(t39007, Value((truthy(far7_21854) ? (-1.0) : 1.0))); })); }); }); truthy(t39010) ? t39010 : Value(f2416(X_21857, tunnels_20046, stations_20047)); }); truthy(t39011) ? t39011 : f2464(X_21857, near13_20044); }); truthy(t39015) ? t39015 : ({ const Value t39014 = far7_21854; !truthy(t39014) ? t39014 : Value(less(({ const Value t39012 = get(land2_19918->v, NM(115), SITE(24891)); ({ const Value t39013[] = {X_21857, Value((-1.0))}; invoke(t39012, NM(1423), SITE(24892), t39013, uint32_t(2)); }); }), Value(0.3), 1)); }); }); truthy(t39019) ? t39019 : ({ const Value t39018 = ({ const bool t39016 = !truthy(far7_21854); !t39016 ? Value(t39016) : stop2_20048->v; }); !truthy(t39018) ? t39018 : Value(({ double t39017 = std::fabs((num(X_21857) - num(get(stop2_20048->v, NM(78), SITE(24893))))); less(Value(t39017), add(get(G.STOP_813, NM(131), SITE(24894)), Value(8.0)), 0); })); }); }); truthy(t39022) ? t39022 : ({ const Value t39020 = near13_20044->v; ({ const Value t39021[] = {Value(function(w2306, "", 1, {X_21857}, 2))}; invoke(t39020, NM(56), SITE(24895), t39021, uint32_t(1)); }); }); }))) {
continue;
}
Value q__21858 = ({ const Value t39023 = world_19902; ({ const Value t39024[] = {X_21857}; invoke(t39023, NM(147), SITE(24896), t39024, uint32_t(1)); }); }); Value rail4_21859 = ({ const Value t39027 = far7_21854; !truthy(t39027) ? t39027 : ({ const Value t39025 = get(land2_19918->v, NM(115), SITE(24897)); ({ const Value t39026[] = {X_21857, Value((-1.0))}; invoke(t39025, NM(535), SITE(24898), t39026, uint32_t(2)); }); }); });
if (truthy(({ const Value t39028 = rail4_21859; !truthy(t39028) ? t39028 : Value(equal(get(e_21856, NM(57), SITE(24899)), TX(645))); }))) {
continue;
}
Value z_21860 = (truthy(far7_21854) ? ({ Value t39032 = ({ const Value t39029[] = {q__21858}; call(G.farOf_275, undefined, t39029, uint32_t(1)); }); add(t39032, (truthy(rail4_21859) ? Value((num(({ const Value t39030[] = {q__21858, Value((-1.0))}; call(G.railOff_1329, undefined, t39030, uint32_t(2)); })) - 0.12)) : ({ const Value t39031[] = {q__21858, Value((-1.0))}; call(G.postOff_1330, undefined, t39031, uint32_t(2)); }))); }) : Value(({ Value t39035 = ({ const Value t39033[] = {q__21858}; call(G.nearOf_274, undefined, t39033, uint32_t(1)); }); (num(t39035) - Jmin(1.7, num(({ const Value t39034[] = {q__21858, Value(1.0)}; call(G.postOff_1330, undefined, t39034, uint32_t(2)); })))); }))); double m3_21861 = (num(f3_19921->v) / num(add(z_21860, dz_19913->v)));
(void)({ Value t39038 = f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007); Value t39039 = get(e_21856, NM(57), SITE(24900)); Value t39040 = f2364(X_21857, z_21860, carX_19931, s2_19923, f3_19921, dz_19913); double t39041 = f2365(({ const Value t39036 = world_19902; ({ const Value t39037[] = {X_21857}; invoke(t39036, NM(42), SITE(24901), t39037, uint32_t(1)); }); }), z_21860, yh_19933, H0_19930, f3_19921, dz_19913); f1779(t39038, t39039, t39040, t39041, m3_21861, far7_21854, f2463(X_21857, lamps3_19970, lampK_19967, glare2_19974, own9_19908, highK_19968), num(smear_20001->v), mo_19907->v); });
}
}
} }
return undefined;
}
Value w2305(const Call& c) { (void)c; Box* X02_20035 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X12_20036 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value world_19902 = c.fn->held_()[2]; Box* blocked_20050 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* land2_19918 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* stop2_20048 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* near13_20044 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* hot3_20138 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* smear_20001 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* mo_19907 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* tunnels_20046 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* stations_20047 = reinterpret_cast<Box*>(c.fn->held_()[15].b); const Value st4_19903 = c.fn->held_()[16]; Box* keep4_20011 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* big3_20004 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* turn6_19917 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* sunX_19942 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* view10_19938 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* along3_20118 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* inTunnel_20017 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value box10_19901 = c.fn->held_()[25]; Box* right_19935 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* v_19910 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* vel_19909 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* k_19920 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* bot_19934 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* line9_19996 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* pale2_19995 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* white2_19951 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* here__19955 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* time_19915 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* sky2_19939 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* lamps3_19970 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* lampK_19967 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* glare2_19974 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* thick_19976 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* win3_19979 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* hour_19975 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* dew_20003 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* doy_19946 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* sunEl_19940 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* bare6_19948 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* autumn2_19947 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* snow2_19949 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* ra_19952 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* rb_19953 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* rt_19954 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* RG_19914 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* now4_19982 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* own9_19908 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* len2_19919 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* water5_20016 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* seaNow_20025 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* FARS2_20030 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* motor_20031 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* tone3_20000 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* across3_20076 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* airy2_19998 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* frost_19990 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* dry6_19991 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ground5_19993 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* rock3_19994 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* ride6_20155 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* veh_20157 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* folk3_20111 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* lives_20107 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* herd_20115 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* animal_20113 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* stroll2_20112 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* looks_20110 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* dust2_20116 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* blinkOn_20117 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* headlamp_20159 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* clearOf_20051 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* kit__20007 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* carX_19931 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* highK_19968 = reinterpret_cast<Box*>(c.fn->held_()[86].b); return Value(f2305(c[0], X02_20035, X12_20036, world_19902, blocked_20050, land2_19918, stop2_20048, near13_20044, f3_19921, dz_19913, PX_19936, PY_19937, hot3_20138, smear_20001, mo_19907, tunnels_20046, stations_20047, st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, s2_19923, v_19910, vel_19909, k_19920, H0_19930, yh_19933, bot_19934, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, clearOf_20051, kit__20007, carX_19931, highK_19968)); }
// slew 62039
Value f2323(Value dir_21991, Value side7_21992, Value v__21993, Value x_21994, double y_21995, Value long4_21996, Box* c2_19900, Box* eye4_19929) { Globals& G = *now_; if (missing(long4_21996)) long4_21996 = Value(4.5); 
double a2_21997 = ({ Value t39454 = ({ const Value t39453[] = {Value((num(side7_21992) / Jmax(9.0, std::fabs(num(v__21993))))), Value((-0.22)), Value(0.22)}; call(G.clamp4_256, undefined, t39453, uint32_t(3)); }); (num(t39454) * Jmin(1.0, (5.0 / num(long4_21996)))); });
if ((std::fabs(a2_21997) < 0.01)) {
return undefined;
}
(void)({ const Value t39455 = c2_19900->v; ({ const Value t39456[] = {x_21994, Value(y_21995)}; invoke(t39455, NM(201), SITE(25182), t39456, uint32_t(2)); }); });
(void)({ const Value t39457 = c2_19900->v; ({ const Value t39458[] = {Value((((((-num(dir_21991)) * a2_21997) * num(eye4_19929->v)) / 30.0) * 1.2))}; invoke(t39457, NM(650), SITE(25183), t39458, uint32_t(1)); }); });
(void)({ const Value t39459 = c2_19900->v; ({ const Value t39460[] = {Value(std::cos(a2_21997)), Value(1.0)}; invoke(t39459, NM(176), SITE(25184), t39460, uint32_t(2)); }); });
(void)({ const Value t39461 = c2_19900->v; ({ const Value t39462[] = {Value((-num(x_21994))), Value((-y_21995))}; invoke(t39461, NM(201), SITE(25185), t39462, uint32_t(2)); }); });
return undefined;
}
// function 61373
Value w2459(const Call& c) { (void)c;   const Value RR__20126 = c.fn->held_()[0]; const Value st4_19903 = c.fn->held_()[1]; Box* keep4_20011 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big3_20004 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn6_19917 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_19942 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_19938 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along3_20118 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_20017 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_19901 = c.fn->held_()[10]; Box* right_19935 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_19902 = c.fn->held_()[12]; Box* land2_19918 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_19910 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_19909 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_19920 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_19934 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_20035 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_20036 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line9_19996 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_19995 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_19951 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__19955 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_19915 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_19939 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_19970 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_19967 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare2_19974 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_19976 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_19979 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_19975 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_20003 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_19946 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_19940 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_19948 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_19947 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_19949 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_19952 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_19953 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_19954 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_19914 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_19982 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_19908 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len2_19919 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_20016 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_20025 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_20030 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_20031 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_20000 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across3_20076 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_19998 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_19990 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_19991 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground5_19993 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_19994 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_20001 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_20155 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_20157 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_20111 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_20107 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_20115 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_20113 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_20112 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_20110 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_20116 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_20117 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_20159 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_20044 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_20051 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__20007 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return f1969(f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007), RR__20126);
}
// corner 72787
Value f2707(Value K_24324, Value P15_24325, double a2_24326, double w_24327, double h4_24328, Value C6_24329, Value D10_24330, Value name_24331, Value s2_24332) { Globals& G = *now_; 
Value L3_24333 = get(K_24324, NM(192), SITE(28070));
(void)({ const Value t44024 = P15_24325; ({ const Value t44025[] = {Value(a2_24326), Value(0.0), Value(w_24327), Value(h4_24328), listed({Value(120.0), Value(62.0), Value(58.0)})}; invoke(t44024, NM(113), SITE(28071), t44025, uint32_t(5)); }); });
(void)({ const Value t44026 = P15_24325; ({ const Value t44027[] = {listed({listed({Value(a2_24326), Value(0.2)}), listed({Value(a2_24326), Value(3.8)}), listed({Value((a2_24326 + w_24327)), Value(3.8)}), listed({Value((a2_24326 + w_24327)), Value(0.2)})}), ({ const Value t44028 = K_24324; ({ const Value t44029[] = {({ const Value t44030 = K_24324; ({ const Value t44031[] = {({ const Value t44032 = L3_24333; ({ const Value t44033[] = {listed({Value(84.0), Value(66.0), Value(60.0)})}; invoke(t44032, NM(297), SITE(28072), t44033, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.85 * num(({ const Value t44034 = L3_24333; ({ const Value t44035[] = {Value(0.35), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t44034, NM(132), SITE(28073), t44035, uint32_t(4)); }); }))))}; invoke(t44030, NM(264), SITE(28074), t44031, uint32_t(3)); }); })}; invoke(t44028, NM(263), SITE(28075), t44029, uint32_t(1)); }); }), Value(false)}; invoke(t44026, NM(275), SITE(28076), t44027, uint32_t(3)); }); });
if (less(get(P15_24325, NM(265), SITE(28077)), Value(4.0), 1)) {
(void)({ const Value t44036[] = {K_24324, P15_24325, Value(function(w2708, "", 2, {s2_24332, Value(w_24327), Value(a2_24326)}, 2))}; call(G.alive_1950, undefined, t44036, uint32_t(3)); });
}
{ double e_24343 = 0.0;
for (; (e_24343 < 4.0); (e_24343 = (e_24343 + 1.0))) {
{
double y_24344 = (4.4 + ((e_24343 * (h4_24328 - 5.4)) / 4.0));
(void)({ const Value t44038 = P15_24325; ({ const Value t44039[] = {Value((a2_24326 - 0.3)), Value(y_24344), Value((w_24327 + 0.6)), Value(0.5), listed({Value(226.0), Value(196.0), Value(130.0)}), Value(false)}; invoke(t44038, NM(113), SITE(28078), t44039, uint32_t(6)); }); });
(void)({ const Value t44040[] = {K_24324, P15_24325, Value(a2_24326), Value((y_24344 + 0.25)), Value((a2_24326 + w_24327)), Value((y_24344 + 0.25)), Value(Jround((w_24327 * 1.2))), (truthy(double(i32(e_24343) & i32(1.0))) ? listed({Value(255.0), Value(150.0), Value(90.0)}) : listed({Value(255.0), Value(226.0), Value(150.0)})), Value((less(get(P15_24325, NM(265), SITE(28079)), Value(5.0), 1) ? 1.8 : 1.2)), Value((1.8 + (e_24343 * 0.3)))}; call(G.bulbs_2365, undefined, t44040, uint32_t(10)); });
}
} }
Value l_24334 = ({ const Value t44041[] = {Value(18.0), Value(function(w2709, "", 1, {Value(a2_24326), Value(w_24327), Value(h4_24328)}, 2))}; call(G.ring_2368, undefined, t44041, uint32_t(2)); });
(void)({ const Value t44042[] = {K_24324, P15_24325, listed({l_24334}), D10_24330, Value(1.8)}; call(G.tube3_2167, undefined, t44042, uint32_t(5)); });
{
double g_24346 = Jmin(2.6, ((w_24327 / num(lengthOf(name_24331, SITE(28080)))) * 1.5)); double b_24347 = (((num(lengthOf(name_24331, SITE(28081))) * g_24346) * 0.44) + 1.6);
(void)({ const Value t44043 = P15_24325; ({ const Value t44044[] = {Value(((a2_24326 + (w_24327 / 2.0)) - (b_24347 / 2.0))), Value(((h4_24328 * 0.62) - (g_24346 * 0.3))), Value(b_24347), Value((g_24346 * 1.42)), listed({Value(54.0), Value(42.0), Value(54.0)})}; invoke(t44043, NM(113), SITE(28082), t44044, uint32_t(5)); }); });
(void)({ const Value t44045[] = {K_24324, P15_24325, name_24331, Value((a2_24326 + (w_24327 / 2.0))), Value((h4_24328 * 0.62)), Value(g_24346), C6_24329, ({ const Value t44046[] = {K_24324, s2_24332}; call(G.flick_2169, undefined, t44046, uint32_t(2)); })}; call(G.word2_2366, undefined, t44045, uint32_t(8)); });
}
(void)({ const Value t44047[] = {K_24324, P15_24325, Value(function(w2710, "", 2, {Value(a2_24326), Value(h4_24328), Value(w_24327), C6_24329}, 2))}; call(G.alive_1950, undefined, t44047, uint32_t(3)); });
return undefined;
}
// name 75328
Value f2777(double y_24771, double h4_24772, Value on13_24773, Value P15_24754, Value word4_24763, double W9_24766, Value K_24753, Value lit7_24760) { Globals& G = *now_; 
return ({ const Value t45122 = P15_24754; ({ const Value t45123[] = {word4_24763, Value((W9_24766 / 2.0)), Value(y_24771), ({ const Value t45124[] = {word4_24763, Value((W9_24766 * 0.86)), Value(h4_24772)}; call(G.fitOf_352, undefined, t45124, uint32_t(3)); }), ({ const Value t45125 = K_24753; ({ const Value t45126[] = {(f2776(on13_24773) ? ({ const Value t45127 = K_24753; ({ const Value t45128[] = {G.WHITE11_2424, G.WARM12_2425, Value((0.2 * num(lit7_24760)))}; invoke(t45127, NM(264), SITE(28728), t45128, uint32_t(3)); }); }) : listed({Value(40.0), Value(34.0), Value(34.0)})), Value((0.55 + (0.4 * ({ Value t45129 = get(get(K_24753, NM(192), SITE(28729)), NM(293), SITE(28730)); Jmax(num(t45129), (0.6 * num(lit7_24760))); }))))}; invoke(t45125, NM(263), SITE(28731), t45126, uint32_t(2)); }); })}; invoke(t45122, NM(39), SITE(28732), t45123, uint32_t(5)); }); });
}
// function 75388
Value w2787(const Call& c) { Globals& G = *now_; (void)c;   const Value K_24791 = c.fn->held_()[0]; const Value P15_24813 = c.fn->held_()[1]; const double X_24810 = num(c.fn->held_()[2]); const double z_24802 = num(c.fn->held_()[3]); Box* i_24809 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
(void)({ const Value t45183 = get(K_24791, NM(160), SITE(28768)); invoke(t45183, NM(35), SITE(28769), nullptr, uint32_t(0)); });
(void)({ const Value t45184 = get(K_24791, NM(160), SITE(28770)); ({ const Value t45185[] = {Value(0.0), Value(({ Value t45189 = ({ const Value t45186 = P15_24813; ({ const Value t45187[] = {Value(0.0)}; invoke(t45186, NM(271), SITE(28771), t45187, uint32_t(1)); }); }); (num(t45189) - num(({ const Value t45188[] = {K_24791, Value((X_24810 + 6.0)), Value((z_24802 - 1.0))}; call(G.floor5_2429, undefined, t45188, uint32_t(3)); }))); }))}; invoke(t45184, NM(201), SITE(28772), t45185, uint32_t(2)); }); });
{ double j_24816 = 0.0;
for (; (j_24816 < 3.0); (j_24816 = (j_24816 + 1.0))) {
(void)({ const Value t45191 = K_24791; ({ const Value t45192[] = {Value(((X_24810 + 4.0) + (j_24816 * 1.7))), Value((z_24802 - 1.0)), ({ Obj* t45193 = object(4); copyInto(t45193, ({ const Value t45194 = K_24791; ({ const Value t45195[] = {({ Value t45196 = i_24809->v; add(t45196, Value(j_24816)); })}; invoke(t45194, NM(379), SITE(28773), t45195, uint32_t(1)); }); })); t45193->put(NM(144), TX(1197)); t45193->put(NM(718), TX(1261)); t45193->put(NM(145), Value((truthy(j_24816) ? (-1.0) : 1.0))); Value{t45193}; })}; invoke(t45191, NM(157), SITE(28774), t45192, uint32_t(3)); }); });
} }
(void)({ const Value t45197 = get(K_24791, NM(160), SITE(28775)); invoke(t45197, NM(40), SITE(28776), nullptr, uint32_t(0)); });
return undefined;
}
// function 76434
Value w2843(const Call& c) { (void)c;   const Value w_25230 = c.fn->held_()[0]; const double H6_25267 = num(c.fn->held_()[1]);  Value __25270 = c[0]; Value e_25271 = c[1]; 
return listed({listed({Value((num(w_25230) * (0.04 + (0.083 * num(e_25271))))), Value((H6_25267 + 0.3))}), listed({Value((num(w_25230) * (0.045 + (0.083 * num(e_25271))))), Value((H6_25267 + 2.4))})});
}
// r 76499
Value f2847(Value e_25297, Value world_25284, Value n3_25283, Box* i_25292) { Globals& G = *now_; 
return ({ const Value t46154[] = {get(world_25284, NM(137), SITE(29389)), add(Value((2780.0 + (num(n3_25283) * 31.0))), e_25297), i_25292->v}; call(G.hash_260, undefined, t46154, uint32_t(3)); });
}
Value w2847(const Call& c) { (void)c; const Value world_25284 = c.fn->held_()[0]; const Value n3_25283 = c.fn->held_()[1]; Box* i_25292 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2847(c[0], world_25284, n3_25283, i_25292)); }
// flush2 87726
Value f3107(Box* l_27631, Value run9_27630, Box* what_27632) { 
if (less(lengthOf(l_27631->v, SITE(32173)), Value(1.0), 1)) {
(void)({ const Value t51069 = run9_27630; ({ const Value t51070[] = {listed({what_27632->v, l_27631->v})}; invoke(t51069, NM(2), SITE(32174), t51070, uint32_t(1)); }); });
}
(void)(l_27631->v = Value(array()));
return undefined;
}
// kiosk 92562
Value w3185(const Call& c) { (void)c;   const Value U2_28257 = c.fn->held_()[0]; const double X_28259 = num(c.fn->held_()[1]); const double z_28260 = num(c.fn->held_()[2]); const Value kiosk2_28263 = c.fn->held_()[3];  Value k_28295 = c[0]; 
return ({ const Value t52687 = U2_28257; ({ const Value t52688[] = {TX(2185), Value(X_28259), Value(z_28260), Value(3.0), Value(3.0), k_28295, kiosk2_28263}; invoke(t52687, NM(1078), SITE(33098), t52688, uint32_t(7)); }); });
}
// function 93138
Value w3238(const Call& c) { (void)c;   const Value draw4_28713 = c.fn->held_()[0]; const Value w_28710 = c.fn->held_()[1]; const Value h4_28711 = c.fn->held_()[2]; const Value sd_28712 = c.fn->held_()[3];  Value B13_28714 = c[0]; 
return ({ const Value t53664[] = {B13_28714, w_28710, h4_28711, sd_28712}; call(draw4_28713, undefined, t53664, uint32_t(4)); });
}
// edge4 94257
Value f3362(Value K_29471, Value Q6_29472) { Globals& G = *now_; 
const Value t55565 = K_29471; needObject(t55565); Value X02_29473 = get(t55565, NM(148), SITE(34883)); Value X12_29474 = get(t55565, NM(149), SITE(34884)); Value world_29475 = get(t55565, NM(150), SITE(34885)); double z_29476 = 22.6;
if ((less(get(K_29471, NM(314), SITE(34886)), Value(1.0), 0) && less(add(Value(z_29476), get(K_29471, NM(314), SITE(34887))), Value(10.0), 1))) {
{ Box* i_29477 = box(Value(std::floor((num(X02_29473) / 13.0))));
for (bool t55566 = false;; t55566 = true) { if (t55566) { i_29477 = box(i_29477->v); (i_29477->v = Value((num(i_29477->v) + 1.0)));
 } if (!({ Value t55567 = i_29477->v; less(t55567, Value(std::ceil((num(X12_29474) / 13.0))), 2); })) break;
{
double X_29478 = (num(add(i_29477->v, Value(0.5))) * 13.0);
if (truthy(({ const Value t55576 = ({ const bool t55573 = ((less(f3363(0.0, Q6_29472, i_29477), Value(0.5), 1) || less(Value(X_29478), add(({ const Value t55568 = Q6_29472; ({ const Value t55569[] = {Value(z_29476)}; invoke(t55568, NM(126), SITE(34888), t55569, uint32_t(1)); }); }), Value(14.0)), 0)) || (X_29478 > (num(({ const Value t55570 = Q6_29472; ({ const Value t55571[] = {Value(z_29476)}; invoke(t55570, NM(127), SITE(34889), t55571, uint32_t(1)); }); })) - 14.0))); t55573 ? Value(t55573) : ({ const Value t55572[] = {world_29475, Value(X_29478)}; call(G.lockAt_2927, undefined, t55572, uint32_t(2)); }); }); truthy(t55576) ? t55576 : ({ const Value t55574 = get(K_29471, NM(218), SITE(34890)); ({ const Value t55575[] = {Value(function(w3366, "", 1, {Value(X_29478)}, 2))}; invoke(t55574, NM(56), SITE(34891), t55575, uint32_t(1)); }); }); }))) {
continue;
}
Value o_29482 = get(get(K_29471, NM(160), SITE(34892)), NM(30), SITE(34893));
(void)({ Value t55579 = get(K_29471, NM(160), SITE(34895)); ({ const double t55578 = (num(o_29482) * (1.0 - (0.5 * num(({ const Value t55577[] = {Value((num(get(K_29471, NM(398), SITE(34894))) / 1.6))}; call(G.clamp4_256, undefined, t55577, uint32_t(1)); }))))); set(t55579, NM(30), Value(t55578), SITE(34896)); t55578; }); });
if (equal(get(Q6_29472, NM(57), SITE(34897)), TX(2182))) {
(void)({ const Value t55580[] = {K_29471, glue({TX(2233), Value(f3365(6.0, i_29477, Q6_29472))}), Value(5.0), Value((-0.3)), Value(2.0), ({ const Value t55581 = K_29471; ({ const Value t55582[] = {Value(X_29478), Value(z_29476)}; invoke(t55581, NM(323), SITE(34898), t55582, uint32_t(2)); }); }), ({ const Value t55583 = K_29471; ({ const Value t55584[] = {({ const Value t55585 = world_29475; ({ const Value t55586[] = {Value(X_29478)}; invoke(t55585, NM(42), SITE(34899), t55586, uint32_t(1)); }); }), Value(z_29476)}; invoke(t55583, NM(324), SITE(34900), t55584, uint32_t(2)); }); }), Value(({ Value t55587 = get(K_29471, NM(202), SITE(34901)); (num(t55587) / num(add(Value(z_29476), get(K_29471, NM(314), SITE(34902))))); })), Value(function(w3367, "", 1, {Value(reinterpret_cast<uint64_t>(i_29477), 0), Q6_29472}, 2))}; call(G.lay_6900, undefined, t55580, uint32_t(9)); });
} else {
if (equal(get(Q6_29472, NM(57), SITE(34903)), TX(1868))) {
(void)({ const Value t55588[] = {K_29471, TX(2234), Value(1.0), Value((-0.1)), Value(1.2), ({ const Value t55589 = K_29471; ({ const Value t55590[] = {Value(X_29478), Value(z_29476)}; invoke(t55589, NM(323), SITE(34904), t55590, uint32_t(2)); }); }), ({ const Value t55591 = K_29471; ({ const Value t55592[] = {({ const Value t55593 = world_29475; ({ const Value t55594[] = {Value(X_29478)}; invoke(t55593, NM(42), SITE(34905), t55594, uint32_t(1)); }); }), Value(z_29476)}; invoke(t55591, NM(324), SITE(34906), t55592, uint32_t(2)); }); }), Value(({ Value t55595 = get(K_29471, NM(202), SITE(34907)); (num(t55595) / num(add(Value(z_29476), get(K_29471, NM(314), SITE(34908))))); })), Value(function(w3368, "", 1, {}, 2))}; call(G.lay_6900, undefined, t55588, uint32_t(9)); });
} else {
(void)({ const Value t55596[] = {K_29471, glue({TX(2235), Value(f3365(8.0, i_29477, Q6_29472))}), Value(4.0), Value((-0.2)), Value(1.8), ({ const Value t55597 = K_29471; ({ const Value t55598[] = {Value(X_29478), Value(z_29476)}; invoke(t55597, NM(323), SITE(34909), t55598, uint32_t(2)); }); }), ({ const Value t55599 = K_29471; ({ const Value t55600[] = {({ const Value t55601 = world_29475; ({ const Value t55602[] = {Value(X_29478)}; invoke(t55601, NM(42), SITE(34910), t55602, uint32_t(1)); }); }), Value(z_29476)}; invoke(t55599, NM(324), SITE(34911), t55600, uint32_t(2)); }); }), Value(({ Value t55603 = get(K_29471, NM(202), SITE(34912)); (num(t55603) / num(add(Value(z_29476), get(K_29471, NM(314), SITE(34913))))); })), Value(function(w3369, "", 1, {Value(reinterpret_cast<uint64_t>(i_29477), 0), Q6_29472}, 2))}; call(G.lay_6900, undefined, t55596, uint32_t(9)); });
}
}
(void)({ const Value t55604 = o_29482; set(get(K_29471, NM(160), SITE(34914)), NM(30), t55604, SITE(34915)); t55604; });
}
} }
}
return undefined;
}
// function 94261
Value w3366(const Call& c) { (void)c;   const double X_29478 = num(c.fn->held_()[0]);  Value q2_29487 = c[0]; 
return Value(((equal(get(q2_29487, NM(57), SITE(34918)), TX(41)) && (std::fabs((X_29478 - num(get(q2_29487, NM(78), SITE(34919))))) < 200.0)) || (equal(get(q2_29487, NM(57), SITE(34920)), TX(42)) && (std::fabs((X_29478 - num(get(q2_29487, NM(78), SITE(34921))))) < 120.0))));
}
// function 94264
Value w3367(const Call& c) { Globals& G = *now_; (void)c;   Box* i_29477 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q6_29472 = c.fn->held_()[1];  Value B13_29488 = c[0]; 
return ({ const Value t55609 = G.TOWER2_2979; ({ const Value t55610[] = {B13_29488, Value(2.0), Value(1.4), Value(f3365(6.0, i_29477, Q6_29472))}; invoke(t55609, NM(1658), SITE(34922), t55610, uint32_t(4)); }); });
}
// suit 96419
Value f3469(Value K_30266, Value x_30267, Value y_30268, double m3_30269, Value o_30270) { Globals& G = *now_; if (missing(o_30270)) o_30270 = Value(object()); 
double id_30271 = std::fabs(std::floor(num(({ const Value t57265 = get(o_30270, NM(50), SITE(35888)); truthy(t57265) ? t57265 : Value(0.0); })))); bool she_30272 = less(({ const Value t57266[] = {Value(id_30271), Value(8131.0)}; call(G.hash_260, undefined, t57266, uint32_t(2)); }), Value(0.5), 0); const Value t57269 = listOf(({ Value t57268 = G.PERSON_3180; element(t57268, std::floor((6.0 * num(({ const Value t57267[] = {Value(id_30271), Value(8132.0)}; call(G.hash_260, undefined, t57267, uint32_t(2)); }))))); })); Value hair_30273 = element(t57269, 0.0); Value skin3_30274 = element(t57269, 1.0); Value base10_30275 = made(SHAPE(541), {hair_30273, skin3_30274, Value(she_30272), ({ const Value t57270 = get(o_30270, NM(164), SITE(35889)); truthy(t57270) ? t57270 : Value((she_30272 ? 0.95 : 1.02)); }), Value(((she_30272 && less(({ const Value t57271[] = {Value(id_30271), Value(8133.0)}; call(G.hash_260, undefined, t57271, uint32_t(2)); }), Value(0.6), 0)) ? 1.0 : 0.0)), Value(((she_30272 && less(({ const Value t57272[] = {Value(id_30271), Value(8133.0)}; call(G.hash_260, undefined, t57272, uint32_t(2)); }), Value(0.6), 3)) ? 1.0 : 0.0)), Value(((!she_30272 && less(({ const Value t57273[] = {Value(id_30271), Value(8134.0)}; call(G.hash_260, undefined, t57273, uint32_t(2)); }), Value(0.3), 0)) ? 1.0 : 0.0))}); const Value t57274 = K_30266; needObject(t57274); Value c2_30276 = get(t57274, NM(160), SITE(35890)); Value t_30277 = add(get(K_30266, NM(154), SITE(35891)), Value(Jmod(id_30271, 50.0)));
(void)({ const Value t57275 = c2_30276; invoke(t57275, NM(35), SITE(35892), nullptr, uint32_t(0)); });
if (truthy(get(o_30270, NM(617), SITE(35893)))) {
{
(void)({ const Value t57276 = c2_30276; ({ const Value t57277[] = {x_30267, y_30268}; invoke(t57276, NM(201), SITE(35894), t57277, uint32_t(2)); }); });
(void)({ const Value t57278 = c2_30276; ({ const Value t57279[] = {Value(({ double t57281 = (-num(get(o_30270, NM(617), SITE(35895)))); (t57281 * num(({ const Value t57280 = get(o_30270, NM(145), SITE(35896)); truthy(t57280) ? t57280 : Value(1.0); }))); }))}; invoke(t57278, NM(650), SITE(35897), t57279, uint32_t(1)); }); });
(void)(x_30267 = (y_30268 = Value(0.0)));
}
}
(void)({ Value t57294 = x_30267; double t57295 = ({ Value t57283 = y_30268; (num(t57283) - (num(({ const Value t57282 = get(o_30270, NM(664), SITE(35898)); truthy(t57282) ? t57282 : Value(0.0); })) * m3_30269)); }); f763(c2_30276, t57294, Value(t57295), Value(m3_30269), ({ Obj* t57284 = object(13); copyInto(t57284, base10_30275); copyInto(t57284, f1000(Value(id_30271), base10_30275)); t57284->put(NM(145), ({ const Value t57285 = get(o_30270, NM(145), SITE(35899)); truthy(t57285) ? t57285 : Value(1.0); })); t57284->put(NM(144), ({ const Value t57288 = ({ const Value t57287 = ({ Value t57286 = G.POSE_3181; element(t57286, get(o_30270, NM(144), SITE(35900))); }); truthy(t57287) ? t57287 : get(o_30270, NM(144), SITE(35901)); }); truthy(t57288) ? t57288 : (truthy(Jmod(id_30271, 3.0)) ? TX(69) : TX(1086)); })); t57284->put(NM(142), get(o_30270, NM(424), SITE(35902))); t57284->put(NM(720), get(o_30270, NM(720), SITE(35903))); t57284->put(NM(530), get(o_30270, NM(530), SITE(35904))); t57284->put(NM(240), (truthy(get(o_30270, NM(720), SITE(35907))) ? Value(0.0) : get(get(K_30266, NM(192), SITE(35905)), NM(224), SITE(35906)))); t57284->put(NM(801), (less(get(get(K_30266, NM(192), SITE(35908)), NM(224), SITE(35909)), Value(0.02), 1) ? Value(function(w3470, "", 1, {K_30266}, 2)) : null)); t57284->put(NM(318), ({ const Value t57290 = get(o_30270, NM(313), SITE(35910)); truthy(t57290) ? t57290 : ({ const Value t57289[] = {K_30266}; call(G.tone__3182, undefined, t57289, uint32_t(1)); }); })); t57284->put(NM(49), ({ const Value t57293 = get(o_30270, NM(49), SITE(35911)); truthy(t57293) ? t57293 : ({ const Value t57291 = K_30266; ({ const Value t57292[] = {get(K_30266, NM(49), SITE(35912)), Value(0.8)}; invoke(t57291, NM(263), SITE(35913), t57292, uint32_t(2)); }); }); })); t57284->put(NM(154), t_30277); t57284->put(NM(153), t_30277); Value{t57284}; })); });
(void)({ const Value t57296 = c2_30276; invoke(t57296, NM(40), SITE(35914), nullptr, uint32_t(0)); });
return undefined;
}
// function 98128
Value w3524(const Call& c) { (void)c;     Value q2_30685 = c[0]; 
return Value((truthy(get(q2_30685, NM(1666), SITE(36472))) ? 1.0 : 0.0));
}
// band7 105305
Value f3889(Value o0_33597, double y02_33598, Value o1_33599, double y12_33600, Value col_33601, Value R5_33574, Value p_33594, Value q2_33595, Value at__33566, Value L3_33564) { 
return ({ Value t64694 = f3887(p_33594, ({ const Value t64690[] = {p_33594}; call(o0_33597, undefined, t64690, uint32_t(1)); }), Value(y02_33598), at__33566); Value t64695 = f3887(q2_33595, ({ const Value t64691[] = {q2_33595}; call(o0_33597, undefined, t64691, uint32_t(1)); }), Value(y02_33598), at__33566); Value t64696 = f3887(q2_33595, ({ const Value t64692[] = {q2_33595}; call(o1_33599, undefined, t64692, uint32_t(1)); }), Value(y12_33600), at__33566); f3888(t64694, t64695, t64696, f3887(p_33594, ({ const Value t64693[] = {p_33594}; call(o1_33599, undefined, t64693, uint32_t(1)); }), Value(y12_33600), at__33566), col_33601, L3_33564); });
}
// function 105413
Value w3908(const Call& c) { (void)c;     Value t_33741 = c[0]; 
return get(t_33741, NM(203), SITE(39933));
}
// function 105679
Value w3949(const Call& c) { (void)c;     Value e_33997 = c[0]; 
return Value((truthy(get(get(e_33997, NM(1130), SITE(40440)), NM(1646), SITE(40441))) ? 0.75 : 0.25));
}
// function 105747
Value w3976(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_33970 = c.fn->held_()[0];  Value e_34049 = c[0]; 
return ({ const Value t65520[] = {sc_33970, get(e_34049, NM(1130), SITE(40534))}; call(G.R__3554, undefined, t65520, uint32_t(2)); });
}
// function 105777
Value w3994(const Call& c) { (void)c;     Value e_34104 = c[0]; 
return ({ const Value t65584 = get(e_34104, NM(620), SITE(40636)); truthy(t65584) ? t65584 : Value(equal(get(e_34104, NM(520), SITE(40637)), null)); });
}
// bank5 106538
Value f4037(Value w_34502, Value X_34503, Value z_34504, Value h4_34505) { Globals& G = *now_; 
for (Walk t66196(({ const Value t66197[] = {w_34502, X_34503}; call(G.near9_3605, undefined, t66197, uint32_t(2)); })); t66196.next();) { Value g_34506 = t66196.now();
{
if ((less(X_34503, Value(({ Value t66198 = get(g_34506, NM(78), SITE(41020)); (num(t66198) - G.REACH5_3597); })), 0) || less(X_34503, ({ Value t66199 = get(g_34506, NM(76), SITE(41021)); add(t66199, Value(G.REACH5_3597)); }), 1))) {
continue;
}
double d_34507 = (num(z_34504) - num(({ const Value t66200[] = {({ const Value t66201 = w_34502; ({ const Value t66202[] = {X_34503}; invoke(t66201, NM(147), SITE(41022), t66202, uint32_t(1)); }); })}; call(G.farOf_275, undefined, t66200, uint32_t(1)); })));
if (((d_34507 <= 0.6) || (d_34507 > 170.0))) {
continue;
}
bool inn_34508 = (less(X_34503, get(g_34506, NM(78), SITE(41023)), 3) && less(X_34503, get(g_34506, NM(76), SITE(41024)), 2)); Value H6_34509 = ({ const Value t66203 = w_34502; ({ const Value t66204[] = {X_34503}; invoke(t66203, NM(42), SITE(41025), t66204, uint32_t(1)); }); }); double n3_34510 = ({ double t66207 = (1.6 * num(({ const Value t66205[] = {get(w_34502, NM(137), SITE(41026)), Value(850.0), Value((num(X_34503) / 60.0))}; call(G.noise_261, undefined, t66205, uint32_t(3)); }))); (t66207 + (0.7 * num(({ const Value t66206[] = {get(w_34502, NM(137), SITE(41027)), Value(851.0), Value((num(X_34503) / 13.0))}; call(G.noise_261, undefined, t66206, uint32_t(3)); })))); }); double up6_34511 = ((17.0 * (1.0 - std::exp(((-d_34507) / 24.0)))) + (n3_34510 * num(({ const Value t66208[] = {Value(d_34507), Value(3.0), Value(14.0)}; call(G.ease_259, undefined, t66208, uint32_t(3)); }))));
Value y_34512 = undefined;
if (inn_34508) {
(void)(y_34512 = Value(((num(add(H6_34509, Value(G.TOP4_3599))) - 0.1) + up6_34511)));
} else {
{
Value k_34513 = (less(X_34503, get(g_34506, NM(78), SITE(41032)), 0) ? ({ const Value t66209[] = {X_34503, Value(({ Value t66210 = get(g_34506, NM(78), SITE(41028)); (num(t66210) - G.REACH5_3597); })), get(g_34506, NM(78), SITE(41029))}; call(G.ease_259, undefined, t66209, uint32_t(3)); }) : Value((1.0 - num(({ const Value t66211[] = {X_34503, get(g_34506, NM(76), SITE(41030)), ({ Value t66212 = get(g_34506, NM(76), SITE(41031)); add(t66212, Value(G.REACH5_3597)); })}; call(G.ease_259, undefined, t66211, uint32_t(3)); })))));
(void)(y_34512 = add(H6_34509, Value((num(k_34513) * (({ double t66214 = G.TOP4_3599; (t66214 * num(({ const Value t66213[] = {Value(d_34507), Value(0.0), Value((6.0 + (10.0 * (1.0 - num(k_34513)))))}; call(G.ease_259, undefined, t66213, uint32_t(3)); }))); }) + up6_34511)))));
if (less(k_34513, Value(0.02), 0)) {
continue;
}
}
}
(void)(h4_34505 = Value(({ Value t66218 = h4_34505; Jmax(num(t66218), num(({ const Value t66215[] = {y_34512, Value(({ Value t66216 = y_34512; Jmin(num(t66216), num(h4_34505)); })), ({ const Value t66217[] = {Value(d_34507), Value(55.0), Value(160.0)}; call(G.ease_259, undefined, t66217, uint32_t(3)); })}; call(G.mix3_257, undefined, t66215, uint32_t(3)); }))); })));
}
}
return h4_34505;
}
// lo 106566
double f4041(Value p_34540) { 
return ((-num(get(p_34540, NM(1698), SITE(41066)))) - 0.5);
}
Value w4041(const Call& c) { (void)c;  return Value(f4041(c[0])); }
// function 106574
Value w4049(const Call& c) { (void)c;   const Value lo_34529 = c.fn->held_()[0];  Value p2_34557 = c[0]; 
return Value((f4041(p2_34557) - 1.3));
}
// ringP 107105
Value f4067(double i_34694, Value k_34695, Value A3_34637, double am_34644, double half6_34643) { 
const Value t66568 = listOf(element(A3_34637, i_34694)); Value x_34696 = element(t66568, 0.0); Value y_34697 = element(t66568, 1.0); double dx_34698 = (num(x_34696) - am_34644); double dy_34699 = Jmax(0.0, (num(y_34697) - 2.75)); double n3_34700 = ({ const double t66569 = Jhypot((dx_34698 / half6_34643), (dy_34699 / 2.95)); truthy(t66569) ? t66569 : 1.0; }); double nx_34701 = ((dx_34698 / half6_34643) / n3_34700); double ny_34702 = ((dy_34699 / 2.95) / n3_34700); double g_34703 = ({ const double t66570 = Jhypot(nx_34701, ny_34702); truthy(t66570) ? t66570 : 1.0; });
return listed({add(x_34696, Value(((nx_34701 / g_34703) * num(k_34695)))), add(y_34697, Value(((ny_34702 / g_34703) * num(k_34695))))});
}
// age2 107191
double f4081(double s2_34820, Value t_34771, Value K_34775) { Globals& G = *now_; 
return (0.93 + (0.13 * num(({ const Value t67120[] = {Value(double(i32(num(get(t_34771, NM(78), SITE(41453)))) | i32(0.0))), Value(1242.0), Value(f4080(s2_34820, t_34771, K_34775))}; call(G.hash_260, undefined, t67120, uint32_t(3)); }))));
}
// function 107326
Value w4098(const Call& c) { (void)c;     Value u_34961 = c[0]; 
return Value((1.0 - num(u_34961)));
}
// function 109813
Value w4158(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_35326 = c.fn->held_()[0]; const Value out10_35325 = c.fn->held_()[1];  Value i_35449 = c[0]; Value X_35450 = c[1]; Value h4_35451 = c[2]; 
if (less(({ const Value t67724[] = {Value(0.0)}; call(h4_35451, undefined, t67724, uint32_t(1)); }), Value(0.62), 0)) {
{
Value o_35452 = (less(({ const Value t67728[] = {Value(1.0)}; call(h4_35451, undefined, t67728, uint32_t(1)); }), Value(0.5), 0) ? ({ Value t67726 = add(L3_35326, Value(0.9)); add(t67726, Value((1.2 * num(({ const Value t67725[] = {Value(2.0)}; call(h4_35451, undefined, t67725, uint32_t(1)); }))))); }) : Value(((-2.5) + (1.0 * num(({ const Value t67727[] = {Value(2.0)}; call(h4_35451, undefined, t67727, uint32_t(1)); })))))); double r_35453 = (0.3 + (0.3 * num(({ const Value t67729[] = {Value(3.0)}; call(h4_35451, undefined, t67729, uint32_t(1)); })))); Value x_35454 = add(X_35450, Value((9.0 * num(({ const Value t67730[] = {Value(4.0)}; call(h4_35451, undefined, t67730, uint32_t(1)); }))))); bool brick2_35455 = less(({ const Value t67731[] = {Value(5.0)}; call(h4_35451, undefined, t67731, uint32_t(1)); }), Value(0.5), 0);
(void)({ Value t67732 = listed({listed({x_35454, Value((num(o_35452) - r_35453))}), listed({add(x_35454, Value((1.5 * r_35453))), Value((num(o_35452) - (r_35453 * 0.7)))}), listed({add(x_35454, Value((1.6 * r_35453))), add(o_35452, Value(r_35453))}), listed({Value((num(x_35454) - (0.2 * r_35453))), add(o_35452, Value((r_35453 * 0.8)))})}); f4147(t67732, listed({Value(66.0), Value(62.0), Value(58.0)}), 3.0, undefined, out10_35325); });
{ double k_35456 = 0.0;
for (; (k_35456 < 4.0); (k_35456 = (k_35456 + 1.0))) {
{
Value u_35457 = ({ Value t67734 = add(x_35454, Value(0.12)); add(t67734, Value(((double(i32(k_35456) & i32(1.0)) * r_35453) * 0.72))); }); double g_35458 = ({ double t67735 = (num(o_35452) - (r_35453 * 0.55)); (t67735 + ((double(i32(k_35456) >> (u32(1.0) & 31)) * r_35453) * 0.68)); });
(void)({ Value t67738 = listed({listed({u_35457, Value(g_35458)}), listed({add(u_35457, Value((r_35453 * 0.6))), Value((g_35458 + 0.03))}), listed({add(u_35457, Value((r_35453 * 0.6))), Value((g_35458 + (r_35453 * 0.5)))}), listed({u_35457, Value((g_35458 + (r_35453 * 0.52)))})}); f4147(t67738, ({ const Value t67736[] = {(brick2_35455 ? listed({Value(152.0), Value(88.0), Value(64.0)}) : listed({Value(146.0), Value(138.0), Value(122.0)})), Value((less(({ const Value t67737[] = {Value(6.0), Value(k_35456)}; call(h4_35451, undefined, t67737, uint32_t(2)); }), Value(0.5), 0) ? 0.88 : 1.08))}; call(G.dim8_3669, undefined, t67736, uint32_t(2)); }), 4.0, undefined, out10_35325); });
}
} }
}
}
return undefined;
}
// function 110022
Value w4186(const Call& c) { (void)c;   const Value t_35630 = c.fn->held_()[0];  Value v_35631 = c[0]; 
return Value((128.0 * (1.0 + ((num(v_35631) - 1.0) * num(t_35630)))));
}
// low9 110262
Value f4216(Value l_35854, Value last4_35855, Box* j_35851) { 
Value A3_35856 = get(element(l_35854, j_35851->v), NM(160), SITE(41911));
return (truthy(last4_35855) ? ({ const Value t68228 = A3_35856; ({ const Value t68229[] = {Value(function(w4217, "", 2, {}, 2))}; invoke(t68228, NM(16), SITE(41912), t68229, uint32_t(1)); }); }) : A3_35856);
}
// stake 110312
Value f4223(Value S37_35938, Value L3_35939, Value p_35940, Value at15_35941, double o_35942, Value side7_35943, Value kind3_35944, Value out10_35945) { Globals& G = *now_; 
if (equal(kind3_35944, TX(645))) {
{
Value e_35952 = (less(side7_35943, Value(0.0), 0) ? get(p_35940, NM(1698), SITE(41949)) : get(p_35940, NM(1699), SITE(41950)));
(void)f4227(S37_35938, L3_35939, p_35940, at15_35941, (num(side7_35943) * Jmax(num(add(e_35952, Value(0.5))), (std::fabs(o_35942) - 0.35))), side7_35943, out10_35945);
return undefined;
}
}
Value K_35946 = ({ const Value t68293 = element(G.POST_1100, kind3_35944); truthy(t68293) ? t68293 : get(G.POST_1100, NM(1164), SITE(41951)); }); Value w_35947 = get(K_35946, NM(4), SITE(41952)); Value H6_35948 = get(K_35946, NM(455), SITE(41953)); Value face5_35949 = (less(side7_35943, Value(0.0), 1) ? get(K_35946, NM(125), SITE(41954)) : get(K_35946, NM(363), SITE(41955))); Value f3_35950 = ({ const Value t68294 = S37_35938; ({ const Value t68295[] = {p_35940, Value(0.03)}; invoke(t68294, NM(653), SITE(41956), t68295, uint32_t(2)); }); });
if (truthy(get(K_35946, NM(667), SITE(41957)))) {
{
bool top3_35955 = ({ Value t68296 = element(get(K_35946, NM(667), SITE(41958)), 1.0); less(t68296, Value((num(H6_35948) - 0.01)), 3); });
(void)({ const Value t68297 = S37_35938; ({ const Value t68298[] = {L3_35939, p_35940, at15_35941, Value(o_35942), w_35947, (top3_35955 ? element(get(K_35946, NM(667), SITE(41959)), 0.0) : H6_35948), Value((num(w_35947) * 0.8)), get(K_35946, NM(6), SITE(41960))}; invoke(t68297, NM(1031), SITE(41961), t68298, uint32_t(8)); }); });
(void)({ double t68299 = (num(w_35947) * 1.12); double t68300 = (num(w_35947) * 0.9); Value t68301 = element(get(K_35946, NM(667), SITE(41962)), 0.0); Value t68302 = element(get(K_35946, NM(667), SITE(41963)), 1.0); Value t68303 = get(K_35946, NM(1165), SITE(41964)); f4221(S37_35938, L3_35939, p_35940, at15_35941, o_35942, t68299, t68300, t68301, t68302, t68303, get(K_35946, NM(194), SITE(41965))); });
if (top3_35955) {
{
Value a2_35956 = ({ const Value t68304 = S37_35938; ({ const Value t68305[] = {p_35940, Value(0.02)}; invoke(t68304, NM(653), SITE(41966), t68305, uint32_t(2)); }); }); Value b_35957 = ({ const Value t68306 = S37_35938; ({ const Value t68307[] = {p_35940, Value(((-num(w_35947)) * 0.9))}; invoke(t68306, NM(653), SITE(41967), t68307, uint32_t(2)); }); }); double l_35958 = (o_35942 - (num(w_35947) * 0.56)); double r_35959 = (o_35942 + (num(w_35947) * 0.56));
(void)({ const Value t68308 = L3_35939; ({ const Value t68309[] = {({ const Value t68310[] = {a2_35956, Value(l_35958), add(get(p_35940, NM(221), SITE(41968)), H6_35948)}; call(at15_35941, undefined, t68310, uint32_t(3)); }), ({ const Value t68311[] = {a2_35956, Value(r_35959), add(get(p_35940, NM(221), SITE(41969)), H6_35948)}; call(at15_35941, undefined, t68311, uint32_t(3)); }), ({ const Value t68312[] = {b_35957, Value(r_35959), add(get(p_35940, NM(221), SITE(41970)), H6_35948)}; call(at15_35941, undefined, t68312, uint32_t(3)); }), ({ const Value t68313[] = {b_35957, Value(l_35958), add(get(p_35940, NM(221), SITE(41971)), H6_35948)}; call(at15_35941, undefined, t68313, uint32_t(3)); }), ({ const Value t68314[] = {get(K_35946, NM(194), SITE(41972)), Value(1.06)}; call(G.dim9_3728, undefined, t68314, uint32_t(2)); }), Value(3.0)}; invoke(t68308, NM(1663), SITE(41973), t68309, uint32_t(6)); }); });
}
}
}
} else {
(void)({ const Value t68315 = S37_35938; ({ const Value t68316[] = {L3_35939, p_35940, at15_35941, Value(o_35942), w_35947, H6_35948, Value((num(w_35947) * 0.8)), get(K_35946, NM(6), SITE(41974))}; invoke(t68315, NM(1031), SITE(41975), t68316, uint32_t(8)); }); });
}
if (truthy(({ const Value t68317 = face5_35949; !truthy(t68317) ? t68317 : get(K_35946, NM(15), SITE(41976)); }))) {
{
Value R5_35960 = get(K_35946, NM(15), SITE(41977)); double n3_35961 = 8.0; Value y_35962 = get(K_35946, NM(954), SITE(41978)); Value q2_35963 = ({ const Value t68318 = global(NM(175), SITE(41979)); ({ const Value t68319[] = {made(SHAPE(12), {Value(n3_35961)}), Value(function(w4225, "", 2, {Value(o_35942), R5_35960, Value(n3_35961), y_35962, at15_35941, f3_35950, p_35940}, 2))}; invoke(t68318, NM(131), SITE(41980), t68319, uint32_t(2)); }); });
{ double i_35966 = 1.0;
for (; ((i_35966 + 2.0) < n3_35961); (void)(i_35966 = (i_35966 + 2.0))) {
(void)({ const Value t68321 = L3_35939; ({ const Value t68322[] = {element(q2_35963, 0.0), element(q2_35963, i_35966), element(q2_35963, (i_35966 + 1.0)), element(q2_35963, (i_35966 + 2.0)), face5_35949, Value(3.0)}; invoke(t68321, NM(1663), SITE(41981), t68322, uint32_t(6)); }); });
} }
}
} else {
if (truthy(({ const Value t68323 = face5_35949; !truthy(t68323) ? t68323 : Value(equal(kind3_35944, TX(641))); }))) {
{
(void)({ const Value t68324 = S37_35938; ({ const Value t68325[] = {L3_35939, ({ const Value t68326 = S37_35938; ({ const Value t68327[] = {p_35940, Value(0.03)}; invoke(t68326, NM(653), SITE(41982), t68327, uint32_t(2)); }); }), at15_35941, Value(o_35942), Value(0.11), Value(0.13), Value(0.05), face5_35949, Value(1.05)}; invoke(t68324, NM(1031), SITE(41983), t68325, uint32_t(9)); }); });
}
} else {
if (truthy(face5_35949)) {
{
Value y_35967 = get(K_35946, NM(954), SITE(41984));
if ((((!equal(kind3_35944, TX(642)) && !equal(kind3_35944, TX(643))) && !equal(kind3_35944, TX(518))) && less(side7_35943, Value(0.0), 0))) {
{
(void)f4226(add(y_35967, Value(0.055)), 0.032, L3_35939, o_35942, w_35947, face5_35949, at15_35941, f3_35950, p_35940);
(void)f4226(Value((num(y_35967) - 0.055)), 0.032, L3_35939, o_35942, w_35947, face5_35949, at15_35941, f3_35950, p_35940);
}
} else {
(void)f4226(y_35967, 0.085, L3_35939, o_35942, w_35947, face5_35949, at15_35941, f3_35950, p_35940);
}
}
}
}
}
(void)({ const Value t68328 = get(out10_35945, NM(1021), SITE(41985)); ({ const Value t68329[] = {made(SHAPE(626), {({ const Value t68330[] = {({ const Value t68331 = S37_35938; ({ const Value t68332[] = {p_35940, Value(0.14)}; invoke(t68331, NM(653), SITE(41986), t68332, uint32_t(2)); }); }), Value(o_35942), ({ Value t68333 = get(p_35940, NM(221), SITE(41987)); add(t68333, get(K_35946, NM(954), SITE(41988))); })}; call(at15_35941, undefined, t68330, uint32_t(3)); }), side7_35943, ({ const Value t68335 = ({ const Value t68334[] = {face5_35949}; call(G.shine4_3729, undefined, t68334, uint32_t(1)); }); truthy(t68335) ? t68335 : (equal(kind3_35944, TX(98)) ? listed({Value(1.0), Value(0.42), Value(0.34)}) : null); })})}; invoke(t68328, NM(2), SITE(41989), t68329, uint32_t(1)); }); });
return undefined;
}
// function 112752
Value w4296(const Call& c) { (void)c;     Value q2_36489 = c[0]; 
return Value((Jround((num(get(q2_36489, NM(257), SITE(43097))) * 2.0)) / 2.0));
}
// z 112910
Value f4345(Value q2_36723, Value b_36714) { 
return listed({element(q2_36723, 0.0), element(q2_36723, 1.0), ({ const Value t69995[] = {element(q2_36723, 1.0)}; call(b_36714, undefined, t69995, uint32_t(1)); })});
}
Value w4345(const Call& c) { (void)c; const Value b_36714 = c.fn->held_()[0]; return Value(f4345(c[0], b_36714)); }
// box10 113081
Value f4377(Value l_36910) { 
return ({ const Value t70225 = l_36910; ({ const Value t70226[] = {Value(function(w4378, "", 2, {}, 2)), listed({Value(1000000000.0), Value(1000000000.0), Value((-1000000000.0)), Value((-1000000000.0))})}; invoke(t70225, NM(470), SITE(43565), t70226, uint32_t(2)); }); });
}
// ds 113397
double f4417(Value x_37159, Value b_37160, Value sg_37118, double cs2_37127, double sn_37128) { 
return ({ double t70609 = (less(sg_37118, Value(0.0), 0) ? (num(x_37159) * cs2_37127) : ((-num(x_37159)) * cs2_37127)); (t70609 + (num(b_37160) * sn_37128)); });
}
// level2 114641
Value f4503(Value X_37707, Value m3_37700) { Globals& G = *now_; 
return ({ const Value t71595[] = {Value((less(X_37707, get(m3_37700, NM(78), SITE(44698)), 0) ? ((num(get(m3_37700, NM(78), SITE(44695))) - 500.0) - num(X_37707)) : (({ double t71596 = (num(X_37707) - num(get(m3_37700, NM(78), SITE(44696)))); (t71596 - num(get(m3_37700, NM(76), SITE(44697)))); }) - 700.0))), Value(0.0), Value(1600.0)}; call(G.ease_259, undefined, t71595, uint32_t(3)); });
}
// function 115188
Value w4574(const Call& c) { Globals& G = *now_; (void)c;   const Value gl_38157 = c.fn->held_()[0];   
Value t_38170 = ({ const Value t72519 = gl_38157; ({ const Value t72520[] = {Value(256.0), Value(256.0)}; invoke(t72519, NM(1358), SITE(45218), t72520, uint32_t(2)); }); });
(void)({ const Value t72521 = gl_38157; ({ const Value t72522[] = {t_38170, call(G.canopy2_3919, undefined, nullptr, uint32_t(0))}; invoke(t72521, NM(182), SITE(45219), t72522, uint32_t(2)); }); });
return t_38170;
}
// function 115418
Value w4613(const Call& c) { (void)c;   const Value near13_38368 = c.fn->held_()[0]; const Value hh_38367 = c.fn->held_()[1]; const double H6_38351 = num(c.fn->held_()[2]); const Value a0_38363 = c.fn->held_()[3]; const Value b0_38364 = c.fn->held_()[4];  Value p_38389 = c[0]; 
return Value((f4606(p_38389, hh_38367, H6_38351, a0_38363, b0_38364) - 0.3));
}
// spot6 115561
Value f4646(double X_38587, Value z_38588, Value side7_38589, Value sc_38537, Value out10_38541) { 
Value p_38590 = ({ const Value t73104 = sc_38537; ({ const Value t73105[] = {Value(X_38587), out10_38541}; invoke(t73104, NM(194), SITE(45571), t73105, uint32_t(2)); }); }); double o_38591 = (less(side7_38589, Value(0.0), 0) ? (num(z_38588) - 30.0) : (num(add(get(p_38590, NM(1699), SITE(45572)), z_38588)) - 47.5));
return made(SHAPE(669), {p_38590, Value(o_38591), ({ const Value t73106 = sc_38537; ({ const Value t73107[] = {p_38590, side7_38589, Value(o_38591), Value(X_38587)}; invoke(t73106, NM(1203), SITE(45573), t73107, uint32_t(4)); }); }), Value(function(w4647, "e", 1, {p_38590, side7_38589, Value(o_38591), out10_38541}, 2))});
}
// function 118787
Value w4705(const Call& c) { (void)c;   const Value p_38958 = c.fn->held_()[0];  Value v_38965 = c[0]; Value e_38966 = c[1]; 
return Value((num(element(p_38958, e_38966)) - num(v_38965)));
}
// d 119340
double f4815(Value z_39509, Value skin3_39339, Value O2_39313, Value len2_39081, Box* topH_39116, Value base10_39317, Value E2_39069, Box* hem_39322, Value roof5_39318, Value bay4_39319) { 
const Value t74905 = listOf(f4780(z_39509, O2_39313, len2_39081, topH_39116, base10_39317, E2_39069, hem_39322, roof5_39318, bay4_39319)); Value t_39510 = element(t74905, 0.0); Value b_39511 = element(t74905, 1.0);
return ({ double t74906 = (num(t_39510) - Jmin(3.2, ((num(t_39510) - num(b_39511)) * 0.25))); Jmin(t74906, num(get(skin3_39339, NM(13), SITE(46574)))); });
}
// function 119597
Value w4865(const Call& c) { (void)c;   const Value a2_39853 = c.fn->held_()[0];  Value v_39861 = c[0]; Value i_39862 = c[1]; 
return Value((num(v_39861) - num(element(a2_39853, i_39862))));
}
// col 143526
Value f5051(Value c2_41038, double a2_41039, Value q2_41019) { if (missing(a2_41039)) a2_41039 = 1.0; 
return glue({TX(94), ({ const Value t77645 = ({ const Value t77643 = q2_41019; ({ const Value t77644[] = {c2_41038}; invoke(t77643, NM(313), SITE(48138), t77644, uint32_t(1)); }); }); ({ const Value t77646[] = {Value(function(w5052, "", 1, {}, 2))}; invoke(t77645, NM(16), SITE(48139), t77646, uint32_t(1)); }); }), TX(1), Value(a2_41039), TX(22)});
}
// corner2 150422
double f5138(Value d_41643, Value T5_41644, Value hum2_41645) { 
double a2_41646 = 200.0; double b_41647 = 20000.0;
if (((f5137(b_41647, T5_41644, hum2_41645) * num(d_41643)) < 12.0)) {
return b_41647;
}
{ double i_41648 = 0.0;
for (; (i_41648 < 18.0); (i_41648 = (i_41648 + 1.0))) {
{
double m3_41649 = std::sqrt(({ double t78751 = a2_41646; (t78751 * b_41647); }));
if (((f5137(m3_41649, T5_41644, hum2_41645) * num(d_41643)) < 12.0)) {
(void)(a2_41646 = m3_41649);
} else {
(void)(b_41647 = m3_41649);
}
}
} }
return a2_41646;
}
// function 152399
Value w5143(const Call& c) { (void)c;   const Value was_41661 = c.fn->held_()[0];  Value q3_41668 = c[0]; 
return Value(({ Value t78814 = get(q3_41668, NM(1543), SITE(48837)); !equal(t78814, ({ Value t78812; t78812 = ({ const Value t78813 = was_41661; if (t78813.none()) goto L78811; get(t78813, NM(1543), SITE(48838)); }); L78811: t78812; })); }));
}
// function 153053
Value w5152(const Call& c) { (void)c;   const Value x_41685 = c.fn->held_()[0]; const Value l_41696 = c.fn->held_()[1]; const double W9_41694 = num(c.fn->held_()[2]); const double y_41697 = num(c.fn->held_()[3]);  Value s2_41702 = c[0]; Value n3_41703 = c[1]; 
return ({ const Value t78878 = x_41685; ({ const Value t78879[] = {s2_41702, add(l_41696, Value((W9_41694 / 2.0))), Value(((y_41697 + 15.0) + (num(n3_41703) * 14.0)))}; invoke(t78878, NM(33), SITE(48881), t78879, uint32_t(3)); }); });
}
// usual2 162141
Value f5466(Value s2_42829, Value e_42830) { Globals& G = *now_; 

if (truthy(get(e_42830, NM(2186), SITE(51781)))) {
return Value((f5467(get(e_42830, NM(2186), SITE(51782)), e_42830, s2_42829) * 1.01));
}
Value f3_42832 = ({ const Value t81955[] = {e_42830, get(e_42830, NM(2178), SITE(51783))}; call(G.fieldOf_5284, undefined, t81955, uint32_t(2)); }); Value p_42833 = ({ const Value t81956[] = {s2_42829, get(e_42830, NM(2178), SITE(51784))}; call(G.person5_5178, undefined, t81956, uint32_t(2)); });
return (truthy(f3_42832) ? Value(({ double t81957 = f5467(get(f3_42832, NM(141), SITE(51785)), e_42830, s2_42829); (t81957 * num(get(f3_42832, NM(164), SITE(51786)))); })) : ({ double t81963 = ({ double t81958 = f5467(get(p_42833, NM(141), SITE(51787)), e_42830, s2_42829); (t81958 * num(get(p_42833, NM(706), SITE(51788)))); }); add(Value(t81963), ({ const Value t81962 = ({ Value t81960; t81960 = ({ const Value t81961 = get(e_42830, NM(266), SITE(51789)); if (t81961.none()) goto L81959; get(t81961, NM(409), SITE(51790)); }); L81959: t81960; }); truthy(t81962) ? t81962 : Value(0.0); })); }));
}
// function 162589
Value w5496(const Call& c) { (void)c;     Value x_42987 = c[0]; 
return get(x_42987, NM(2130), SITE(52750));
}
// function 162748
Value w5515(const Call& c) { (void)c;     Value p_43055 = c[0]; 
return Value((less(get(p_43055, NM(2231), SITE(53003)), Value(2.0), 1) || less(get(p_43055, NM(1071), SITE(53004)), Value(4.0), 0)));
}
// south 162792
Value w5522(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_43060 = c.fn->held_()[0];   
Value c2_43068 = element(({ const Value t83135 = get(s2_43060, NM(1431), SITE(53081)); ({ const Value t83136[] = {Value(function(w5523, "", 1, {s2_43060}, 2))}; invoke(t83135, NM(53), SITE(53082), t83136, uint32_t(1)); }); }), 0.0);
(void)({ const Value t83137[] = {c2_43068, TX(3683)}; call(G.need2_5246, undefined, t83137, uint32_t(2)); });
(void)({ const Value t83138[] = {s2_43060, Value(G.SOUTH3_5121)}; call(G.cash_5249, undefined, t83138, uint32_t(2)); });
(void)f5338(s2_43060, Value((-G.SOUTH3_5121)), TX(41));
(void)({ const Value t83139[] = {s2_43060, Value(12.0)}; call(G.known3_5140, undefined, t83139, uint32_t(2)); });
Value q2_43069 = ({ const Value t83140[] = {s2_43060}; call(G.southern_5297, undefined, t83140, uint32_t(1)); });
double n3_43070 = 0.0; Value v_43071 = Value(0.0);
{ double k2_43073 = 0.0;
for (; (k2_43073 < 3.0); (k2_43073 = (k2_43073 + 1.0))) {
if (truthy(({ const Value t83142[] = {s2_43060, get(q2_43069, NM(254), SITE(53083))}; call(G.hit_5066, undefined, t83142, uint32_t(2)); }))) {
{
(n3_43070 = (n3_43070 + 1.0));
(void)(v_43071 = ({ Value t83146 = v_43071; add(t83146, ({ const Value t83143[] = {Value(({ Value t83145 = get(q2_43069, NM(1007), SITE(53084)); (num(t83145) * num(({ const Value t83144[] = {s2_43060, Value(0.75), Value(1.25)}; call(G.between5_5065, undefined, t83144, uint32_t(3)); }))); }))}; call(G.round52_5060, undefined, t83143, uint32_t(1)); })); }));
}
}
} }
if (truthy(v_43071)) {
{
(void)f5339(s2_43060, v_43071, TX(3093), Value(false));
(void)({ const Value t83147[] = {s2_43060, glue({({ const Value t83148[] = {({ Value t83149 = listed({TX(2), TX(2470), TX(3684), TX(3685)}); element(t83149, n3_43070); })}; call(G.cap3_5133, undefined, t83148, uint32_t(1)); }), TX(3686), ((n3_43070 > 1.0) ? TX(372) : TX(2)), TX(3687), ({ const Value t83150[] = {v_43071}; call(G.money_5059, undefined, t83150, uint32_t(1)); }), TX(3688)}), TX(2858)}; call(G.note_5136, undefined, t83147, uint32_t(3)); });
}
}
for (Walk t83151(get(c2_43068, NM(1992), SITE(53085))); t83151.next();) { Value x_43074 = t83151.now();
(void)({ const bool t83152 = true; set(x_43074, NM(1976), Value(t83152), SITE(53086)); t83152; });
}
(void)({ const Value t83153[] = {s2_43060, TX(3689)}; call(G.note_5136, undefined, t83153, uint32_t(2)); });
return undefined;
}
// function 162919
Value w5550(const Call& c) { (void)c;     Value r_43138 = c[0]; 
return Value(!truthy(get(r_43138, NM(706), SITE(53328))));
}
// function 164540
Value w5663(const Call& c) { (void)c;     Value q2_43543 = c[0]; 
return Value(!equal(get(q2_43543, NM(132), SITE(53967)), TX(237)));
}
// function 164571
Value w5673(const Call& c) { (void)c;   const Value s2_43548 = c.fn->held_()[0];  Value p2_43567 = c[0]; 
return f5676(p2_43567, ({ const Value t84416 = get(s2_43548, NM(1915), SITE(54010)); !t84416.none() ? t84416 : Value(0.4); }));
}
// function 164903
Value w5692(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_43637 = c.fn->held_()[0];  Value p2_43646 = c[0]; 
return ({ const Value t84563[] = {p2_43646, made(SHAPE(893), {get(G17_43637, NM(147), SITE(54098)), Value(1.0)})}; call(G.gearbox_1785, undefined, t84563, uint32_t(2)); });
}
// function 166187
Value w5808(const Call& c) { (void)c;   const Value dim15_44032 = c.fn->held_()[0]; const Value D10_44030 = c.fn->held_()[1]; const Value d_44031 = c.fn->held_()[2];  Value p3_44083 = c[0]; 
(void)({ const Value t85596 = p3_44083; ({ const Value t85597[] = {Value(0.0), Value(0.0), Value(0.34), ({ const Value t85598[] = {get(D10_44030, NM(611), SITE(54661))}; call(dim15_44032, undefined, t85598, uint32_t(1)); })}; invoke(t85596, NM(143), SITE(54662), t85597, uint32_t(4)); }); });
(void)({ const Value t85599 = p3_44083; ({ const Value t85600[] = {Value(0.0), Value(0.0), Value(0.27), (less(d_44031, Value(0.4), 0) ? TX(4179) : ({ const Value t85601[] = {listed({Value(84.0), Value(100.0), Value(110.0)})}; call(dim15_44032, undefined, t85601, uint32_t(1)); }))}; invoke(t85599, NM(143), SITE(54663), t85600, uint32_t(4)); }); });
(void)({ const Value t85602 = p3_44083; ({ const Value t85603[] = {listed({listed({Value((-0.27)), Value(0.0)}), listed({Value(0.27), Value(0.0)})}), ({ const Value t85604[] = {get(D10_44030, NM(611), SITE(54664))}; call(dim15_44032, undefined, t85604, uint32_t(1)); }), Value(0.035)}; invoke(t85602, NM(204), SITE(54665), t85603, uint32_t(3)); }); });
(void)({ const Value t85605 = p3_44083; ({ const Value t85606[] = {listed({listed({Value(0.0), Value((-0.27))}), listed({Value(0.0), Value(0.27)})}), ({ const Value t85607[] = {get(D10_44030, NM(611), SITE(54666))}; call(dim15_44032, undefined, t85607, uint32_t(1)); }), Value(0.035)}; invoke(t85605, NM(204), SITE(54667), t85606, uint32_t(3)); }); });
return undefined;
}
// at 168329
Value w5977(const Call& c) { Globals& G = *now_; (void)c;   const double t0_44543 = num(c.fn->held_()[0]); const double t1_44544 = num(c.fn->held_()[1]); const Value X_44542 = c.fn->held_()[2]; const Value G17_44541 = c.fn->held_()[3]; const Value d_44539 = c.fn->held_()[4]; const Value f3_44546 = c.fn->held_()[5];  Value t_44549 = c[0]; 
bool run9_44550 = less(t_44549, Value(0.6), 1); double down5_44551 = ({ double t87139 = (Jpow(num(({ const Value t87137[] = {Value(((num(t_44549) - t0_44543) / (t1_44544 - t0_44543)))}; call(G.clamp40_5539, undefined, t87137, uint32_t(1)); })), 2.0) * 0.85); (t87139 + (0.15 * num(({ const Value t87138[] = {t_44549, Value((t0_44543 - 0.4)), Value(t0_44543)}; call(G.S19_5543, undefined, t87138, uint32_t(3)); })))); }); double bump3_44552 = (Jmax(0.0, (1.0 - (std::fabs(((num(t_44549) - t1_44544) - 0.1)) * 10.0))) * 0.012); Value a2_44553 = ({ const Value t87140[] = {Value((-0.05)), Value(G.CHIN_5564), Value(down5_44551)}; call(G.mix25_5538, undefined, t87140, uint32_t(3)); }); Value y_44554 = ({ Value t87141 = listed({listed({Value(0.0), X_44542, TX(1086)}), listed({Value(t0_44543), X_44542, TX(1259)}), listed({Value(9.6), X_44542, TX(70)}), listed({Value(10.4), Value((num(X_44542) - 0.5)), TX(1111)}), listed({Value(12.0), Value((num(X_44542) - 0.5)), TX(70)}), listed({Value(13.3), Value((num(get(G17_44541, NM(160), SITE(55447))) - 0.1)), TX(4431)}), listed({Value(14.6), Value((num(get(G17_44541, NM(160), SITE(55448))) - 0.1)), TX(1114)})}); f5679(t_44549, TX(2952), t87141, made(SHAPE(231), {Value((-1.0))})); }); Value z_44555 = ({ Value t87142 = listed({listed({Value(0.0), add(X_44542, Value(0.85)), TX(1273)}), listed({Value((t0_44543 + 0.4)), add(X_44542, Value(0.85)), TX(1006)}), listed({Value(8.6), add(X_44542, Value(0.85)), TX(1086)})}); f5679(t_44549, TX(2848), t87142, made(SHAPE(231), {Value((-1.0))})); });
return made(SHAPE(942), {made(SHAPE(943), {Value(true), Value(run9_44550), add(a2_44553, Value(bump3_44552)), Value((run9_44550 ? (0.014 * std::sin((num(t_44549) * 34.0))) : 0.0))}), listed({z_44555, y_44554}), listed({({ const Value t87143[] = {d_44539, G17_44541, add(a2_44553, Value(bump3_44552)), Value(0.0), Value((run9_44550 ? (0.01 * std::sin((num(t_44549) * 34.0))) : 0.0))}; call(G.ghost_5568, undefined, t87143, uint32_t(5)); })}), made(SHAPE(944), {Value(Jmin(num(t_44549), 12.4)), Value(Jmax(0.0, (num(t_44549) - 11.85))), ({ const Value t87144[] = {t_44549, Value(7.0), Value(9.0)}; call(G.S19_5543, undefined, t87144, uint32_t(3)); })}), made(SHAPE(945), {Value(less(t_44549, Value(12.4), 3))}), Value(function(w5978, "fx", 3, {Value(run9_44550), G17_44541, d_44539, t_44549, Value(t1_44544)}, 2)), listed({Value(function(w5979, "", 1, {t_44549, Value(t1_44544), G17_44541, f3_44546}, 2))})});
}
// view 169233
Value w6206(const Call& c) { (void)c;   const Value X_45375 = c.fn->held_()[0]; const double s2_45378 = num(c.fn->held_()[1]); const double up6_45373 = num(c.fn->held_()[2]); const Value G17_45371 = c.fn->held_()[3];  Value t_45382 = c[0]; 
return (less(t_45382, Value(8.7), 0) ? listed({add(X_45375, Value((s2_45378 * 0.35))), Value((truthy(up6_45373) ? 1.35 : (-0.05))), Value(1.5)}) : listed({get(G17_45371, NM(160), SITE(56377)), Value(1.2), Value(1.08)}));
}
// at 171780
Value w6266(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_45673 = c.fn->held_()[0]; const Value go4_45685 = c.fn->held_()[1]; const Value z_45678 = c.fn->held_()[2]; const Value a2_45674 = c.fn->held_()[3]; const Value t1_45681 = c.fn->held_()[4]; const Value kick_45680 = c.fn->held_()[5]; const Value t2_45682 = c.fn->held_()[6]; const bool back5_45683 = truthy(c.fn->held_()[7]); const bool dealer2_45675 = truthy(c.fn->held_()[8]); const Value len0_45684 = c.fn->held_()[9]; const Value d_45671 = c.fn->held_()[10]; const Value f3_45677 = c.fn->held_()[11]; const bool girls_45688 = truthy(c.fn->held_()[12]); const Value foot8_45687 = c.fn->held_()[13]; const Value b_45676 = c.fn->held_()[14]; const Value P15_45672 = c.fn->held_()[15];  Value t_45690 = c[0]; 
Value g_45691 = ({ const Value t89145[] = {G17_45673, Value((num(t_45690) - num(go4_45685)))}; call(G.away_5703, undefined, t89145, uint32_t(2)); }); Value m3_45692 = ({ const Value t89146 = z_45678; ({ const Value t89147[] = {t_45690}; invoke(t89146, NM(54), SITE(56806), t89147, uint32_t(1)); }); }); Value y_45693 = made(SHAPE(965), {TX(2952), add(a2_45674, Value(1.0)), Value((-1.0)), (less(t_45690, Value((num(t1_45681) - 1.0)), 0) ? ((less(t_45690, kick_45680, 1) && less(t_45690, add(kick_45680, Value(1.6)), 0)) ? TX(1006) : TX(1273)) : TX(70)), t_45690}); Value it_45694 = Value(array());
if (truthy(({ const Value t89149 = ({ const Value t89148 = m3_45692; !truthy(t89148) ? t89148 : Value(less(t_45690, Value((num(t1_45681) - 0.6)), 1)); }); !truthy(t89149) ? t89149 : Value(less(t_45690, add(t2_45682, Value(1.6)), 0)); }))) {
{
(void)({ const Value t89150 = it_45694; ({ const Value t89151[] = {f6258(m3_45692, y_45693, t_45690, t1_45681, TX(3084)), f6258(y_45693, m3_45692, t_45690, t2_45682, TX(4641))}; invoke(t89150, NM(2), SITE(56807), t89151, uint32_t(2)); }); });
if (truthy(({ const Value t89152[] = {t_45690, add(t1_45681, Value(1.6)), Value((num(t2_45682) - 0.6))}; call(G.on10_5688, undefined, t89152, uint32_t(3)); }))) {
{
(void)({ const Value t89153 = TX(3084); set(y_45693, NM(58), t89153, SITE(56808)); t89153; });
(void)({ const Value t89154 = made(SHAPE(119), {listed({Value((0.3 + (0.03 * std::sin((num(t_45690) * 14.0))))), Value((-0.12))}), listed({Value(0.26), Value((-0.16))})}); set(y_45693, NM(794), t89154, SITE(56809)); t89154; });
}
}
}
}
if (less(t_45690, go4_45685, 1)) {
{
(void)({ const Value t89155 = ((back5_45683 && less(t_45690, add(go4_45685, Value(2.0)), 0)) ? TX(70) : ((less(t_45690, add(go4_45685, Value(1.4)), 1) && !dealer2_45675) ? (back5_45683 ? TX(1259) : TX(1320)) : TX(1291))); set(y_45693, NM(144), t89155, SITE(56810)); t89155; });
if ((back5_45683 && less(t_45690, add(go4_45685, Value(2.0)), 0))) {
(void)({ const Value t89156 = made(SHAPE(976), {listed({Value(0.34), Value(0.3)})}); set(y_45693, NM(794), t89156, SITE(56811)); t89156; });
}
}
}
if (truthy(({ const Value t89157 = m3_45692; !truthy(t89157) ? t89157 : Value(less(t_45690, len0_45684, 1)); }))) {
(void)({ const double t89158 = 1.0; set(m3_45692, NM(139), Value(t89158), SITE(56812)); t89158; });
}
Value girl_45695 = ((equal(get(d_45671, NM(696), SITE(56814)), TX(1045)) && less(t_45690, add(len0_45684, Value(1.0)), 0)) ? made(SHAPE(1055), {TX(1045), add(get(G17_45673, NM(716), SITE(56813)), Value(0.02)), Value((-1.0)), TX(4431), t_45690, Value(1.0)}) : null);
return made(SHAPE(1047), {made(SHAPE(1056), {g_45691, Value((num(g_45691) / num(get(f3_45677, NM(158), SITE(56815))))), Value((num(g_45691) / num(get(f3_45677, NM(158), SITE(56816))))), Value(0.0), Value(((less(t_45690, go4_45685, 1) || (girls_45688 && less(t_45690, add(kick_45680, Value(2.2)), 1))) && !truthy(foot8_45687))), Value((less(t_45690, add(kick_45680, Value(1.0)), 0) ? Jmax(0.0, (0.02 - (std::fabs((num(t_45690) - num(kick_45680))) * 0.06))) : ((girls_45688 && less(t_45690, add(kick_45680, Value(2.0)), 1)) ? (0.005 * std::sin((num(t_45690) * 90.0))) : 0.0))), Value(((less(t_45690, get(z_45678, NM(153), SITE(56817)), 1) && !truthy(foot8_45687)) ? 1.0 : 0.0))}), ({ Arr* t89159 = array(4); spread(t89159, (truthy(({ const Value t89161 = foot8_45687; !truthy(t89161) ? t89161 : Value(less(t_45690, get(z_45678, NM(153), SITE(56818)), 1)); })) ? listed({({ const Value t89160[] = {b_45676, G17_45673, t_45690, g_45691}; call(G.leads_5704, undefined, t89160, uint32_t(4)); })}) : Value(array()))); spread(t89159, (truthy(girl_45695) ? listed({girl_45695}) : Value(array()))); t89159->push(y_45693); spread(t89159, (truthy(m3_45692) ? listed({m3_45692}) : Value(array()))); Value{t89159}; }), (dealer2_45675 ? listed({Value(function(w6267, "", 1, {P15_45672}, 2))}) : Value(array())), listed({Value(function(w6269, "", 1, {G17_45673, d_45671}, 2))}), ({ Arr* t89162 = array(3); t89162->push(Value(function(w6270, "", 1, {g_45691, G17_45673, d_45671, t_45690}, 2))); spread(t89162, ({ const Value t89163 = it_45694; ({ const Value t89164[] = {global(NM(531), SITE(56819))}; invoke(t89163, NM(53), SITE(56820), t89164, uint32_t(1)); }); })); spread(t89162, (truthy(({ const bool t89166 = back5_45683; !t89166 ? Value(t89166) : ({ const Value t89165[] = {t_45690, go4_45685, add(go4_45685, Value(2.0))}; call(G.on10_5688, undefined, t89165, uint32_t(3)); }); })) ? listed({Value(function(w6272, "", 1, {y_45693}, 2))}) : Value(array()))); Value{t89162}; })});
}
// function 171852
Value w6285(const Call& c) { (void)c;      
return Value(0.3);
}
// clock4 171902
Value f6305(Value c2_45807, Value d_45808) { 
const Value t89331 = c2_45807; needObject(t89331); Value P15_45809 = get(t89331, NM(794), SITE(56936)); double L3_45810 = ({ Value t89332 = get(P15_45809, NM(327), SITE(56937)); (num(t89332) - num(get(P15_45809, NM(12), SITE(56938)))); }); Value m3_45811 = add(add(get(P15_45809, NM(12), SITE(56939)), Value((L3_45810 * 0.56))), Value(0.45)); double len2_45812 = 5.0; double run9_45813 = 3.1;
return made(SHAPE(1068), {Value(len2_45812), Value(1.0), listed({m3_45811, Value(3.02), Value(3.7)}), Value(array()), listed({listed({Value(run9_45813), TX(4660), Value(1.0)})}), Value(function(w6306, "at", 1, {Value(run9_45813), d_45808}, 2))});
}
Value w6305(const Call& c) { (void)c;  return Value(f6305(c[0], c[1])); }
// function 176326
Value w6347(const Call& c) { (void)c;   const double W9_46003 = num(c.fn->held_()[0]); const Value fat_46002 = c.fn->held_()[1]; const Value c2_46004 = c.fn->held_()[2]; const double lw_46005 = num(c.fn->held_()[3]); const Value f3_45997 = c.fn->held_()[4];  Value p3_46017 = c[0]; 
(void)({ const Value t89820 = p3_46017; ({ const Value t89821[] = {glue({TX(4764), Value(((-0.225) * W9_46003)), TX(3990), Value(((-0.27) * W9_46003)), TX(4765), Value(((-0.25) * W9_46003)), TX(4766), Value(((0.2 * W9_46003) + (0.1 * num(fat_46002)))), TX(462), Value(((0.21 * W9_46003) + (0.13 * num(fat_46002)))), TX(4767), Value(((0.17 * W9_46003) + (0.06 * num(fat_46002)))), TX(4768), Value((0.15 * W9_46003)), TX(4769)}), c2_46004, Value(1.0), Value(lw_46005)}; invoke(t89820, NM(248), SITE(57352), t89821, uint32_t(4)); }); });
(void)({ const Value t89822 = p3_46017; ({ const Value t89823[] = {glue({TX(4764), Value(((-0.225) * W9_46003)), TX(3990), Value(((-0.27) * W9_46003)), TX(4765), Value(((-0.25) * W9_46003)), TX(4766), Value(((-0.12) * W9_46003)), TX(462), Value(((-0.13) * W9_46003)), TX(4765), Value(((-0.09) * W9_46003)), TX(4770)}), TX(4771), Value(0.0)}; invoke(t89822, NM(248), SITE(57353), t89823, uint32_t(3)); }); });
if (!equal(get(f3_45997, NM(1019), SITE(57354)), c2_46004)) {
(void)({ const Value t89824 = p3_46017; ({ const Value t89825[] = {glue({TX(4772), Value(((0.18 * W9_46003) + (0.08 * num(fat_46002)))), TX(4773), Value(((0.18 * W9_46003) + (0.06 * num(fat_46002)))), TX(4774), Value((0.15 * W9_46003)), TX(4775)}), get(f3_45997, NM(1019), SITE(57355)), TX(4776), Value(0.003)}; invoke(t89824, NM(248), SITE(57356), t89825, uint32_t(4)); }); });
}
if (truthy(get(f3_45997, NM(2367), SITE(57357)))) {
(void)({ const Value t89826 = p3_46017; ({ const Value t89827[] = {listed({listed({Value(0.02), Value(0.02)}), listed({Value(0.03), Value((-0.3))}), listed({Value(0.02), Value((-0.95))})}), get(f3_45997, NM(2367), SITE(57358)), Value(0.022)}; invoke(t89826, NM(204), SITE(57359), t89827, uint32_t(3)); }); });
}
if (truthy(get(f3_45997, NM(813), SITE(57360)))) {
(void)({ const Value t89828 = p3_46017; ({ const Value t89829[] = {listed({listed({Value(0.075), Value(0.0)}), listed({Value(0.11), Value((-0.03))}), listed({Value(0.15), Value((-0.36))}), listed({Value(0.12), Value((-0.4))}), listed({Value(0.09), Value((-0.34))})}), get(f3_45997, NM(813), SITE(57361)), Value(1.0), Value(0.003)}; invoke(t89828, NM(254), SITE(57362), t89829, uint32_t(4)); }); });
}
return undefined;
}
// placeOn 182356
Value f6430() { Globals& G = *now_; 
if (truthy(({ const bool t90935 = equal(get(G.S36_6039, NM(348), SITE(58498)), TX(2859)); !t90935 ? Value(t90935) : get(G.tour_6330, NM(581), SITE(58499)); }))) {
{
(void)({ const Value t90936 = get(G.tour_6330, NM(1015), SITE(58500)); invoke(t90936, NM(476), SITE(58501), nullptr, uint32_t(0)); });
return ({ const Value t90937[] = {Value(10.0)}; call(G.buzz_6077, undefined, t90937, uint32_t(1)); });
}
}
if (truthy(({ const bool t90938 = equal(get(G.S36_6039, NM(348), SITE(58502)), TX(2859)); !t90938 ? Value(t90938) : get(G.tour_6330, NM(2449), SITE(58503)); }))) {
{
(void)({ const Value t90939[] = {G.holdOut_6333}; call(global(NM(1250), SITE(58504)), undefined, t90939, uint32_t(1)); });
(void)(G.holdOut_6333 = ({ const Value t90940[] = {Value(function(w6431, "", 0, {}, 2)), Value(450.0)}; call(global(NM(579), SITE(58505)), undefined, t90940, uint32_t(2)); }));
return undefined;
}
}
(void)f6427();
return undefined;
}
// fuel 84
Value w6494(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_46436 = c[0]; 
Value v_46437 = get(get(self, NM(726), SITE(59703)), NM(2399), SITE(59704)); double g_46438 = (equal(v_46437, get(G.VOL_11, NM(2509), SITE(59707))) ? 235.215 : ((equal(v_46437, get(G.VOL_11, NM(2501), SITE(59705))) || less(get(self, NM(164), SITE(59706)), Value(1.0), 0)) ? 282.481 : 0.0));
return (!less(l_46436, Value(0.0), 3) ? TX(2) : (truthy(g_46438) ? (less(l_46436, Value((g_46438 / 99.0)), 0) ? TX(5108) : glue({({ const Value t91984 = Value((g_46438 / num(l_46436))); ({ const Value t91985[] = {Value((((g_46438 / num(l_46436)) < 10.0) ? 1.0 : 0.0))}; invoke(t91984, NM(195), SITE(59708), t91985, uint32_t(1)); }); }), TX(5109)})) : glue({({ const Value t91986 = l_46436; ({ const Value t91987[] = {Value((less(l_46436, Value(99.95), 0) ? 1.0 : 0.0))}; invoke(t91986, NM(195), SITE(59709), t91987, uint32_t(1)); }); }), TX(5110)})));
}
// byKey 713
Value w6564(const Call& c) { Globals& G = *now_; (void)c;     Value car3_46659 = c[0]; 
return ({ const Value t92627 = global(NM(51), SITE(60363)); ({ const Value t92628[] = {({ const Value t92632 = ({ const Value t92630 = ({ const Value t92629[] = {car3_46659}; call(G.channels_58, undefined, t92629, uint32_t(1)); }); ({ const Value t92631[] = {Value(function(w6565, "", 1, {}, 2))}; invoke(t92630, NM(501), SITE(60364), t92631, uint32_t(1)); }); }); ({ const Value t92633[] = {Value(function(w6566, "", 1, {}, 2))}; invoke(t92632, NM(16), SITE(60365), t92633, uint32_t(1)); }); })}; invoke(t92627, NM(642), SITE(60366), t92628, uint32_t(1)); }); });
}
// function 713
Value w6566(const Call& c) { (void)c;     Value c2_46661 = c[0]; 
return listed({element(c2_46661, 0.0), c2_46661});
}
// function 1173
Value w6639(const Call& c) { (void)c;     Value c2_47016 = c[0]; 
return element(c2_47016, 0.0);
}
// function 1761
Value w6715(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_47407 = c.fn->held_()[0];  Value n3_47412 = c[0]; Value i_47413 = c[1]; 
return ({ const Value t94218 = p_47407; ({ Arr* t94219 = array(5); spread(t94219, element(get(self, NM(221), SITE(61629)), i_47413)); t94219->push(Value(18.6)); t94219->push(Value((-125.0))); t94219->push(Value(125.0)); t94219->push(made(SHAPE(1164), {Value(4.0), n3_47412, TX(1796), Value(1.6), TX(5383), Value(7.2), Value(0.56), ((equal(i_47413, Value(0.0)) || equal(i_47413, Value(3.0))) ? TX(5382) : null)})); const Value t94219r = invoke(t94218, NM(93), SITE(61630), t94219->a, uint32_t(t94219->n)); keep(t94219); t94219r; }); });
}
// max 1943
Value w6726(const Call& c) { (void)c;      
return Value(14000.0);
}
// function 2213
Value w6744(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_47628 = c.fn->held_()[0]; const Value clk2_47192 = c.fn->held_()[1]; const Value clamp54_47194 = c.fn->held_()[2]; const Value N8_47633 = c.fn->held_()[3]; const Value hub2_47634 = c.fn->held_()[4];  Value f3_47635 = c[0]; Value i_47636 = c[1]; 
const Value t94868 = listOf(element(get(self, NM(1191), SITE(62004)), i_47636)); Value X_47637 = element(t94868, 0.0); Value y_47638 = element(t94868, 1.0);
(void)({ const Value t94869 = p_47628; ({ const Value t94870[] = {X_47637, add(y_47638, Value(8.0)), ({ const Value t94871[] = {Value(((-56.0) + (112.0 * num(({ const Value t94872[] = {f3_47635, Value((-0.02)), Value(1.02)}; call(clamp54_47194, undefined, t94872, uint32_t(3)); })))))}; call(clk2_47192, undefined, t94871, uint32_t(1)); }), TX(1266), Value(18.0), Value(2.0), N8_47633, Value(0.0), made(SHAPE(1177), {Value(1.0)})}; invoke(t94869, NM(681), SITE(62005), t94870, uint32_t(9)); }); });
(void)({ const Value t94873 = p_47628; ({ const Value t94874[] = {X_47637, add(y_47638, Value(8.0)), Value(3.6), hub2_47634}; invoke(t94873, NM(262), SITE(62006), t94874, uint32_t(4)); }); });
return undefined;
}
// max 2773
Value w6789(const Call& c) { (void)c;     Value r_47973 = c[0]; 
return Value((std::ceil(((num(r_47973) * 1.1) / 1000.0)) * 1000.0));
}
// function 3245
Value w6832(const Call& c) { (void)c;   const Value p_48272 = c.fn->held_()[0];  const Value t96456 = listOf(c[0]); Value c2_48284 = element(t96456, 0.0); Value on13_48285 = element(t96456, 1.0); Value i_48286 = c[1]; 
return ({ const Value t96457 = p_48272; ({ const Value t96458[] = {Value(((-22.0) + (num(i_48286) * 11.6))), Value(62.0), Value(9.0), Value(9.0), Value(1.4), (truthy(on13_48285) ? c2_48284 : TX(5538))}; invoke(t96457, NM(113), SITE(62924), t96458, uint32_t(6)); }); });
}
// hear 4269
Value w6883(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_48579 = c[0]; Value px3_48580 = c[1]; Value py2_48581 = c[2]; 
Value q2_48582 = get(self, NM(547), SITE(63263));
if (truthy(({ const Value t97041 = ({ const Value t97038 = q2_48582; !truthy(t97038) ? t97038 : Value(!equal(s2_48579, TX(2))); }); !truthy(t97041) ? t97041 : Value(({ double t97040 = ({ double t97039 = (num(px3_48580) - num(get(q2_48582, NM(7), SITE(63264)))); Jhypot(t97039, (num(py2_48581) - num(get(q2_48582, NM(8), SITE(63265))))); }); less(Value(t97040), get(q2_48582, NM(158), SITE(63266)), 0); })); }))) {
{
if (({ Value t97042 = Value(toStr(s2_48579)); equal(t97042, get(q2_48582, NM(1045), SITE(63267))); })) {
(void)({ const double t97043 = 1.0; set(q2_48582, NM(2599), Value(t97043), SITE(63268)); t97043; });
}
if (({ Value t97044 = Value(toStr(s2_48579)); equal(t97044, get(q2_48582, NM(38), SITE(63269))); })) {
(void)({ const double t97045 = 1.0; set(q2_48582, NM(2600), Value(t97045), SITE(63270)); t97045; });
}
}
}
return undefined;
}
// back 5099
Value w6985(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49140 = c[0]; Value S37_49141 = c[1]; Value D10_49142 = c[2]; 
Value x_49143 = get(p_49140, NM(7), SITE(64044)); Value W9_49144 = row({-96.0, -99.0, 96.0, -99.0, 126.0, -74.0, 131.0, -20.0, 112.0, 8.0, 104.0, 60.0, 74.0, 99.0, -74.0, 99.0, -104.0, 60.0, -112.0, 8.0, -131.0, -20.0, -126.0, -74.0});
(void)({ const Value t98198 = p_49140; ({ const Value t98199[] = {W9_49144, Value(13.0)}; invoke(t98198, NM(274), SITE(64045), t98199, uint32_t(2)); }); });
(void)({ const Value t98200 = p_49140; ({ const Value t98201[] = {Value((-132.0)), Value((-100.0)), Value(264.0), Value(200.0), Value(4.0)}; invoke(t98200, NM(2609), SITE(64046), t98201, uint32_t(5)); }); });
(void)({ const Value t98202 = p_49140; ({ const Value t98203[] = {W9_49144, Value(13.0)}; invoke(t98202, NM(274), SITE(64047), t98203, uint32_t(2)); }); });
(void)({ const Value t98204 = TX(1723); set(x_49143, NM(179), t98204, SITE(64048)); t98204; });
(void)({ const double t98205 = 1.6; set(x_49143, NM(183), Value(t98205), SITE(64049)); t98205; });
if (!truthy(get(p_49140, NM(225), SITE(64050)))) {
(void)({ const Value t98206 = x_49143; invoke(t98206, NM(184), SITE(64051), nullptr, uint32_t(0)); });
}
for (Walk t98207(listed({Value((-1.0)), Value(1.0)})); t98207.next();) { Value m3_49145 = t98207.now();
(void)({ const Value t98208 = p_49140; ({ const Value t98209[] = {listed({Value((num(m3_49145) * 104.0)), Value((-84.0)), Value((num(m3_49145) * 127.0)), Value((-72.0)), Value((num(m3_49145) * 130.0)), Value((-22.0)), Value((num(m3_49145) * 111.0)), Value(4.0), Value((num(m3_49145) * 101.0)), Value((-8.0))}), Value(8.0), TX(5535), TX(5961), Value(1.0)}; invoke(t98208, NM(307), SITE(64052), t98209, uint32_t(5)); }); });
}
(void)({ const Value t98210 = p_49140; ({ const Value t98211[] = {Value((-90.0)), Value((-92.0)), Value(180.0), Value(20.0), Value(5.0), TX(5280), TX(5962)}; invoke(t98210, NM(113), SITE(64053), t98211, uint32_t(7)); }); });
(void)({ const Value t98212 = p_49140; ({ const Value t98213[] = {Value((-88.0)), Value((-66.0)), Value(176.0), Value(114.0), Value(5.0), TX(5527), TX(5620), Value(1.2)}; invoke(t98212, NM(113), SITE(64054), t98213, uint32_t(8)); }); });
(void)({ const Value t98214 = p_49140; ({ const Value t98215[] = {Value((-83.0)), Value((-61.0)), Value(166.0), Value(104.0), Value(3.0), ({ const Value t98216 = p_49140; ({ const Value t98217[] = {Value(0.0), Value((-61.0)), Value(0.0), Value(43.0), TX(5963), TX(5964)}; invoke(t98216, NM(618), SITE(64055), t98217, uint32_t(6)); }); })}; invoke(t98214, NM(113), SITE(64056), t98215, uint32_t(6)); }); });
{ double i_49146 = 0.0;
for (; (i_49146 < 44.0); (i_49146 = (i_49146 + 1.0))) {
(void)({ const Value t98219 = p_49140; ({ const Value t98220[] = {({ const Value t98221 = self; ({ const Value t98222[] = {Value((i_49146 / 44.0))}; invoke(t98221, NM(114), SITE(64057), t98222, uint32_t(1)); }); }), Value((-51.0)), Value(2.6), Value(13.0), TX(5965)}; invoke(t98219, NM(245), SITE(64058), t98220, uint32_t(5)); }); });
} }
{ Value v_49147 = Value(0.0);
for (; ({ Value t98225 = v_49147; less(t98225, get(S37_49141, NM(251), SITE(64060)), 2); }); (void)(v_49147 = ({ Value t98223 = v_49147; add(t98223, get(S37_49141, NM(2605), SITE(64059))); }))) {
if ((({ double t98230 = ({ Value t98226 = v_49147; (num(t98226) / num(get(S37_49141, NM(2605), SITE(64061)))); }); Jmod(t98230, ({ double t98229 = ((({ Value t98227 = get(S37_49141, NM(251), SITE(64062)); (num(t98227) / num(get(S37_49141, NM(2605), SITE(64063)))); }) > 8.0) ? 2.0 : 1.0); (t98229 * (({ Value t98228 = get(p_49140, NM(164), SITE(64064)); less(t98228, Value(G.SMALL_176), 0); }) ? 2.0 : 1.0)); })); }) == 0.0)) {
(void)({ const Value t98231 = p_49140; ({ const Value t98232[] = {Value(toStr(Value(({ Value t98233 = v_49147; (num(t98233) / num(get(S37_49141, NM(2585), SITE(64065)))); })))), ({ const Value t98234[] = {({ const Value t98235 = self; ({ const Value t98236[] = {Value(({ Value t98237 = v_49147; (num(t98237) / num(get(S37_49141, NM(251), SITE(64066)))); }))}; invoke(t98235, NM(114), SITE(64067), t98236, uint32_t(1)); }); }), Value((-74.0)), Value(74.0)}; call(G.clamp2_128, undefined, t98234, uint32_t(3)); }), Value((-32.0)), Value(8.4), TX(5616), made(SHAPE(1213), {Value(700.0), TX(5716)})}; invoke(t98231, NM(39), SITE(64068), t98232, uint32_t(6)); }); });
}
} }
if (!truthy(get(p_49140, NM(2181), SITE(64069)))) {
(void)({ const Value t98238 = p_49140; ({ const Value t98239[] = {({ const Value t98241 = ({ const Value t98240 = D10_49142; invoke(t98240, NM(2590), SITE(64070), nullptr, uint32_t(0)); }); invoke(t98241, NM(1601), SITE(64071), nullptr, uint32_t(0)); }), Value((({ Value t98242 = get(p_49140, NM(164), SITE(64072)); less(t98242, Value(G.SMALL_176), 0); }) ? (-40.0) : (-55.0))), Value(34.5), Value(8.2), TX(5616), made(SHAPE(1213), {Value(700.0), TX(5716)})}; invoke(t98238, NM(39), SITE(64073), t98239, uint32_t(6)); }); });
}
if (({ Value t98243 = get(p_49140, NM(164), SITE(64074)); less(t98243, Value(G.SMALL_176), 3); })) {
(void)({ const Value t98244 = p_49140; ({ const Value t98245[] = {TX(5268), Value(55.0), Value(34.5), Value(8.2), TX(5616), made(SHAPE(1213), {Value(700.0), TX(5716)})}; invoke(t98244, NM(39), SITE(64075), t98245, uint32_t(6)); }); });
}
for (Walk t98246(listed({listed({Value((-72.0)), Value(66.0), TX(5966)}), listed({Value((-37.0)), Value(73.0), TX(5967)}), listed({Value(0.0), Value(76.0), TX(5968)}), listed({Value(37.0), Value(73.0), TX(5969)}), listed({Value(72.0), Value(66.0), TX(5970)})})); t98246.next();) { const Value t98247 = listOf(t98246.now()); Value px3_49148 = element(t98247, 0.0); Value py2_49149 = element(t98247, 1.0); Value c2_49150 = element(t98247, 2.0);
{
(void)({ const Value t98248 = p_49140; ({ const Value t98249[] = {px3_49148, py2_49149, Value(12.4), TX(5280)}; invoke(t98248, NM(262), SITE(64076), t98249, uint32_t(4)); }); });
{ double i_49151 = 0.0;
for (; (i_49151 < 9.0); (i_49151 = (i_49151 + 1.0))) {
{
Value a2_49152 = ({ const Value t98251[] = {Value(((-120.0) + (i_49151 * 30.0)))}; call(G.clk_129, undefined, t98251, uint32_t(1)); });
(void)({ const Value t98252 = p_49140; ({ const Value t98253[] = {TX(5971), Value(1.0), add(px3_49148, Value((std::cos(num(a2_49152)) * 10.4))), add(py2_49149, Value((std::sin(num(a2_49152)) * 10.4))), add(px3_49148, Value((std::cos(num(a2_49152)) * 12.6))), add(py2_49149, Value((std::sin(num(a2_49152)) * 12.6)))}; invoke(t98252, NM(49), SITE(64077), t98253, uint32_t(6)); }); });
}
} }
(void)({ const Value t98254 = p_49140; ({ const Value t98255[] = {px3_49148, py2_49149, Value(7.8), c2_49150}; invoke(t98254, NM(262), SITE(64078), t98255, uint32_t(4)); }); });
(void)({ const Value t98256 = p_49140; ({ const Value t98257[] = {Value((num(px3_49148) - 1.3)), Value((num(py2_49149) - 8.0)), Value(2.6), Value(9.0), Value(1.0), TX(5583)}; invoke(t98256, NM(113), SITE(64079), t98257, uint32_t(6)); }); });
}
}
return undefined;
}
// back 5325
Value w6998(const Call& c) { Globals& G = *now_; (void)c;     Value p_49234 = c[0]; Value S37_49235 = c[1]; 
(void)({ const Value t98555 = p_49234; ({ const Value t98556[] = {row({-135.0, 40.0, -124.0, -16.0, -78.0, -40.0, -46.0, -99.0, 46.0, -99.0, 78.0, -40.0, 124.0, -16.0, 135.0, 40.0, 108.0, 99.0, -108.0, 99.0}), row({30.0, 36.0, 20.0, 60.0, 60.0, 20.0, 36.0, 30.0, 40.0, 40.0}), TX(6036), TX(6037), Value(1.4)}; invoke(t98555, NM(307), SITE(64263), t98556, uint32_t(5)); }); });
for (Walk t98557(listed({Value((-1.0)), Value(1.0)})); t98557.next();) { Value m3_49236 = t98557.now();
{
(void)({ const Value t98558 = p_49234; ({ const Value t98559[] = {Value((num(m3_49236) * 84.0)), Value(40.0), Value(50.0), ({ const Value t98560 = p_49234; ({ const Value t98561[] = {Value((num(m3_49236) * 84.0)), Value(40.0), Value(50.0)}; invoke(t98560, NM(601), SITE(64264), t98561, uint32_t(3)); }); })}; invoke(t98558, NM(262), SITE(64265), t98559, uint32_t(4)); }); });
(void)({ const Value t98562 = p_49234; ({ const Value t98563[] = {Value((num(m3_49236) * 84.0)), Value(40.0), Value(46.0), TX(6038)}; invoke(t98562, NM(262), SITE(64266), t98563, uint32_t(4)); }); });
{ double i_49237 = 0.0;
for (; (i_49237 <= 8.0); (i_49237 = (i_49237 + 1.0))) {
{
Value a2_49238 = ({ const Value t98565[] = {Value((less(m3_49236, Value(0.0), 1) ? (28.0 + (i_49237 * 16.5)) : (332.0 - (i_49237 * 16.5))))}; call(G.clk_129, undefined, t98565, uint32_t(1)); }); double c2_49239 = std::cos(num(a2_49238)); double s2_49240 = std::sin(num(a2_49238));
(void)({ const Value t98566 = p_49234; ({ const Value t98567[] = {TX(5717), Value((truthy(Jmod(i_49237, 2.0)) ? 1.2 : 2.6)), Value(((num(m3_49236) * 84.0) + (c2_49239 * 43.0))), Value((40.0 + (s2_49240 * 43.0))), Value(({ double t98568 = (num(m3_49236) * 84.0); (t98568 + (c2_49239 * (truthy(Jmod(i_49237, 2.0)) ? 38.0 : 35.0))); })), Value((40.0 + (s2_49240 * (truthy(Jmod(i_49237, 2.0)) ? 38.0 : 35.0))))}; invoke(t98566, NM(49), SITE(64267), t98567, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t98569 = p_49234; ({ const Value t98570[] = {TX(238), Value((-79.0)), Value(68.0), Value(Jmax(11.0, (8.6 / num(get(p_49234, NM(164), SITE(64268)))))), TX(5717)}; invoke(t98569, NM(407), SITE(64269), t98570, uint32_t(5)); }); });
(void)({ const Value t98571 = p_49234; ({ const Value t98572[] = {get(G.U_21, NM(146), SITE(64270)), Value(80.0), Value(69.0), Value(7.0), TX(5717), made(SHAPE(1168), {Value(1.0), Value(17.0)})}; invoke(t98571, NM(39), SITE(64271), t98572, uint32_t(6)); }); });
(void)({ const Value t98573 = p_49234; ({ const Value t98574[] = {Value(0.0), Value((-8.0)), Value(91.0), ({ const Value t98575 = p_49234; ({ const Value t98576[] = {Value(0.0), Value((-8.0)), Value(91.0)}; invoke(t98575, NM(601), SITE(64272), t98576, uint32_t(3)); }); })}; invoke(t98573, NM(262), SITE(64273), t98574, uint32_t(4)); }); });
(void)({ const Value t98577 = p_49234; ({ const Value t98578[] = {Value(0.0), Value((-8.0)), Value(85.0), TX(6039)}; invoke(t98577, NM(262), SITE(64274), t98578, uint32_t(4)); }); });
(void)({ const Value t98579 = p_49234; ({ const Value t98580[] = {Value(0.0), Value((-8.0)), Value(84.0), TX(6040), TX(6038)}; invoke(t98579, NM(838), SITE(64275), t98580, uint32_t(5)); }); });
(void)({ const Value t98581 = p_49234; ({ const Value t98582[] = {S37_49235, get(S37_49235, NM(24), SITE(64276)), get(S37_49235, NM(251), SITE(64277)), Value(80.0), Value(6.0), TX(6041)}; invoke(t98581, NM(1047), SITE(64278), t98582, uint32_t(6)); }); });
(void)({ const Value t98583 = p_49234; ({ const Value t98584[] = {S37_49235, Value(83.0), made(SHAPE(1165), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(3.2), Value(1.8), Value(1.1)}), listed({TX(6042), TX(6042), TX(6043)})})}; invoke(t98583, NM(2583), SITE(64279), t98584, uint32_t(3)); }); });
(void)({ const Value t98585 = p_49234; ({ const Value t98586[] = {S37_49235, Value(58.0), Value(15.0), TX(6042), made(SHAPE(1163), {({ Obj* t98587 = object(3); copyInto(t98587, G.SANS_158); t98587->put(NM(153), Value(0.16)); t98587->put(NM(2559), Value(0.14)); Value{t98587}; }), TX(5325)})}; invoke(t98585, NM(2584), SITE(64280), t98586, uint32_t(5)); }); });
(void)({ const Value t98588 = p_49234; ({ const Value t98589[] = {add(add(TX(5996), get(S37_49235, NM(2585), SITE(64281))), TX(5160)), Value(0.0), Value(22.0), Value(8.0), TX(6044), made(SHAPE(1106), {Value(1.0)})}; invoke(t98588, NM(109), SITE(64282), t98589, uint32_t(6)); }); });
(void)({ const Value t98590 = p_49234; ({ const Value t98591[] = {Value((-29.0)), Value(42.0), Value(60.0), Value(27.0), Value(3.0), TX(6045), TX(6046)}; invoke(t98590, NM(299), SITE(64283), t98591, uint32_t(7)); }); });
return undefined;
}
// live 5384
Value w7001(const Call& c) { Globals& G = *now_; (void)c;     Value p_49252 = c[0]; Value S37_49253 = c[1]; Value D10_49254 = c[2]; Value v_49255 = c[3]; 
Value t_49256 = get(v_49255, NM(153), SITE(64325));
(void)({ const Value t98653 = p_49252; ({ const Value t98654[] = {Value((-109.0)), Value((-25.0)), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t98655[] = {t_49256, D10_49254}; call(G.press_150, undefined, t98655, uint32_t(2)); }), TX(5721)}; invoke(t98653, NM(2588), SITE(64326), t98654, uint32_t(7)); }); });
(void)({ const Value t98656 = p_49252; ({ const Value t98657[] = {Value((-61.0)), Value((-25.0)), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t98658[] = {t_49256}; call(G.oilP_146, undefined, t98658, uint32_t(1)); }), TX(5721)}; invoke(t98656, NM(2588), SITE(64327), t98657, uint32_t(7)); }); });
(void)({ const Value t98659 = p_49252; ({ const Value t98660[] = {Value((-109.0)), Value(27.0), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t98661[] = {t_49256}; call(G.water_148, undefined, t98661, uint32_t(1)); }), TX(5721)}; invoke(t98659, NM(2588), SITE(64328), t98660, uint32_t(7)); }); });
(void)({ const Value t98662 = p_49252; ({ const Value t98663[] = {Value((-61.0)), Value(27.0), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t98664[] = {t_49256, D10_49254}; call(G.fuel_149, undefined, t98664, uint32_t(2)); }), TX(5721)}; invoke(t98662, NM(2588), SITE(64329), t98663, uint32_t(7)); }); });
(void)({ const Value t98665 = p_49252; ({ const Value t98666[] = {get(v_49255, NM(38), SITE(64330)), Value(33.0), Value(61.5), Value(18.0), ({ const Value t98667 = v_49255; ({ const Value t98668[] = {TX(6058), TX(6064)}; invoke(t98667, NM(269), SITE(64331), t98668, uint32_t(2)); }); }), ({ Obj* t98669 = object(2); copyInto(t98669, G.SANS_158); t98669->put(NM(2433), Value(19.0)); Value{t98669}; })}; invoke(t98665, NM(2582), SITE(64332), t98666, uint32_t(6)); }); });
(void)({ const Value t98670 = p_49252; ({ const Value t98671[] = {get(v_49255, NM(1045), SITE(64333)), Value(61.0), Value(57.0), Value(13.0), TX(6058), ({ Obj* t98672 = object(2); copyInto(t98672, G.SANS_158); t98672->put(NM(2433), Value(32.0)); Value{t98672}; })}; invoke(t98670, NM(2582), SITE(64334), t98671, uint32_t(6)); }); });
(void)({ const Value t98673 = p_49252; ({ const Value t98674[] = {get(v_49255, NM(2590), SITE(64335)), Value(61.0), Value(69.6), Value(6.4), TX(6061), made(SHAPE(1168), {Value(1.0), Value(32.0)})}; invoke(t98673, NM(39), SITE(64336), t98674, uint32_t(6)); }); });
(void)({ const Value t98675 = p_49252; ({ const Value t98676[] = {Value(50.0), Value(3.0), ({ const Value t98677 = p_49252; ({ const Value t98678[] = {S37_49253, get(v_49255, NM(0), SITE(64337))}; invoke(t98677, NM(1425), SITE(64338), t98678, uint32_t(2)); }); }), TX(5273), Value(79.0), Value(5.0), TX(5721), Value(0.0), made(SHAPE(1219), {TX(6058)})}; invoke(t98675, NM(681), SITE(64339), t98676, uint32_t(9)); }); });
Value x_49257 = get(p_49252, NM(7), SITE(64340));
(void)({ const Value t98679 = p_49252; ({ const Value t98680[] = {Value(50.0), Value(3.0), Value(17.0), TX(6065)}; invoke(t98679, NM(262), SITE(64341), t98680, uint32_t(4)); }); });
(void)({ const Value t98681 = p_49252; ({ const Value t98682[] = {Value(50.0), Value(3.0), Value(17.0), Value(1.2), TX(6056)}; invoke(t98681, NM(48), SITE(64342), t98682, uint32_t(5)); }); });
(void)({ const Value t98683 = x_49257; invoke(t98683, NM(35), SITE(64343), nullptr, uint32_t(0)); });
(void)({ const Value t98684 = x_49257; ({ const Value t98685[] = {Value(50.0), Value(3.0)}; invoke(t98684, NM(201), SITE(64344), t98685, uint32_t(2)); }); });
(void)({ const Value t98686 = x_49257; ({ const Value t98687[] = {get(D10_49254, NM(391), SITE(64345))}; invoke(t98686, NM(650), SITE(64346), t98687, uint32_t(1)); }); });
(void)({ const Value t98688 = TX(6066); set(x_49257, NM(27), t98688, SITE(64347)); t98688; });
(void)({ const Value t98689 = x_49257; invoke(t98689, NM(180), SITE(64348), nullptr, uint32_t(0)); });
{ double i_49258 = 0.0;
for (; (i_49258 < 3.0); (i_49258 = (i_49258 + 1.0))) {
{
double a2_49259 = (({ double t98691 = i_49258; (t98691 * G.TAU2_127); }) / 3.0); double b_49260 = (a2_49259 + (G.TAU2_127 / 3.0)); double m3_49261 = (a2_49259 + (G.TAU2_127 / 6.0));
if (!truthy(i_49258)) {
(void)({ const Value t98692 = x_49257; ({ const Value t98693[] = {Value((std::cos(a2_49259) * 15.0)), Value((std::sin(a2_49259) * 15.0))}; invoke(t98692, NM(187), SITE(64349), t98693, uint32_t(2)); }); });
}
(void)({ const Value t98694 = x_49257; ({ const Value t98695[] = {Value((std::cos(m3_49261) * 13.0)), Value((std::sin(m3_49261) * 13.0)), Value((std::cos(b_49260) * 15.0)), Value((std::sin(b_49260) * 15.0))}; invoke(t98694, NM(243), SITE(64350), t98695, uint32_t(4)); }); });
}
} }
(void)({ const Value t98696 = x_49257; invoke(t98696, NM(182), SITE(64351), nullptr, uint32_t(0)); });
(void)({ const Value t98697 = x_49257; invoke(t98697, NM(40), SITE(64352), nullptr, uint32_t(0)); });
(void)({ const Value t98698 = p_49252; ({ const Value t98699[] = {Value(50.0), Value(3.0), Value(5.4), TX(6065)}; invoke(t98698, NM(262), SITE(64353), t98699, uint32_t(4)); }); });
(void)({ const Value t98700 = p_49252; ({ const Value t98701[] = {Value(50.0), Value(3.0), Value(5.4), Value(1.2), TX(5908)}; invoke(t98700, NM(48), SITE(64354), t98701, uint32_t(5)); }); });
return undefined;
}
// function 6348
Value w7089(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_49690 = c.fn->held_()[0]; const Value S37_49688 = c.fn->held_()[1]; const Value p_49687 = c.fn->held_()[2];  Value i_49698 = c[0]; Value f3_49699 = c[1]; 
if (truthy(({ const Value t100096 = v_49690; ({ const Value t100097[] = {Value((num(f3_49699) * num(get(S37_49688, NM(251), SITE(65249)))))}; invoke(t100096, NM(225), SITE(65250), t100097, uint32_t(1)); }); }))) {
(void)({ const Value t100098 = self; ({ const Value t100099[] = {p_49687, Value((-1.0)), f3_49699, (({ double t100100 = (num(f3_49699) * num(get(S37_49688, NM(251), SITE(65251)))); less(Value(t100100), get(S37_49688, NM(24), SITE(65252)), 3); }) ? TX(5303) : TX(6308))}; invoke(t100098, NM(1639), SITE(65253), t100099, uint32_t(4)); }); });
}
return undefined;
}
// pos 6626
Value w7124(const Call& c) { Globals& G = *now_; (void)c;     Value S37_49823 = c[0]; Value r_49824 = c[1]; 
return listed({Value((-13.0)), Value((56.0 - (112.0 * num(({ const Value t100477[] = {Value((num(r_49824) / num(get(S37_49823, NM(251), SITE(65516)))))}; call(G.clamp2_128, undefined, t100477, uint32_t(1)); }))))), Value(1.0), Value(0.0)});
}
// tx 7381
Value w7204(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_50250 = c[0]; Value x_50251 = c[1]; Value y_50252 = c[2]; Value h4_50253 = c[3]; Value c2_50254 = c[4]; Value t101480 = c[5]; if (t101480.undef()) t101480 = TX(11); Value al_50255 = t101480; Value t101481 = c[6]; if (t101481.undef()) t101481 = Value(600.0); Value w_50256 = t101481; Value t101482 = c[7]; if (t101482.undef()) t101482 = Value(1.0); Value sx_50257 = t101482; 
if (({ double t101483 = (num(h4_50253) * num(get(self, NM(2624), SITE(66531)))); (t101483 < (G.LEAST2_189 * 0.98)); })) {
return Value(0.0);
}
Value q2_50258 = get(self, NM(7), SITE(66532)); double f3_50259 = (1.0 / 32.0);
(void)({ const Value t101484 = q2_50258; invoke(t101484, NM(35), SITE(66533), nullptr, uint32_t(0)); });
(void)({ const Value t101485 = q2_50258; ({ const Value t101486[] = {x_50251, y_50252}; invoke(t101485, NM(201), SITE(66534), t101486, uint32_t(2)); }); });
(void)({ const Value t101487 = q2_50258; ({ const Value t101488[] = {Value((((num(h4_50253) / 0.7) * f3_50259) * num(sx_50257))), Value(((num(h4_50253) / 0.7) * f3_50259))}; invoke(t101487, NM(176), SITE(66535), t101488, uint32_t(2)); }); });
(void)({ const Value t101489 = glue({w_50256, TX(6437)}); set(q2_50258, NM(26), t101489, SITE(66536)); t101489; });
(void)({ const Value t101490 = al_50255; set(q2_50258, NM(31), t101490, SITE(66537)); t101490; });
(void)({ const Value t101491 = TX(2506); set(q2_50258, NM(1803), t101491, SITE(66538)); t101491; });
(void)({ const Value t101492 = c2_50254; set(q2_50258, NM(27), t101492, SITE(66539)); t101492; });
(void)({ const Value t101493 = q2_50258; ({ const Value t101494[] = {s2_50250, Value(0.0), Value((0.35 * 32.0))}; invoke(t101493, NM(33), SITE(66540), t101494, uint32_t(3)); }); });
(void)({ const Value t101495 = q2_50258; invoke(t101495, NM(40), SITE(66541), nullptr, uint32_t(0)); });
return Value(1.0);
}
// on 7668
Value w7231(const Call& c) { Globals& G = *now_; (void)c;     Value p_50381 = c[0]; Value v_50382 = c[1]; 
(void)({ const Value t101705[] = {p_50381, v_50382, Value((-8.4)), Value((-2.9)), Value(16.4), TX(4141), TX(6457), Value(2.9)}; call(G.TEMPS_208, undefined, t101705, uint32_t(8)); });
return undefined;
}
// push 8541
Value w7343(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_50860 = c[0]; 
(void)({ const Value t102918 = get(self, NM(775), SITE(67896)); ({ const Value t102919[] = {({ Obj* t102920 = object(3); t102920->put(NM(141), Value(({ const Value t102921 = self; const Value t102923 = get(t102921, NM(146), SITE(67897)); const double t102924 = (num(t102923) + 1.0); set(t102921, NM(146), Value(t102924), SITE(67898)); t102924; }))); t102920->put(NM(153), ({ const Value t102925 = global(NM(541), SITE(67899)); invoke(t102925, NM(577), SITE(67900), nullptr, uint32_t(0)); })); copyInto(t102920, o_50860); Value{t102920}; })}; invoke(t102918, NM(2), SITE(67901), t102919, uint32_t(1)); }); });
if (({ Value t102926 = lengthOf(get(self, NM(775), SITE(67902)), SITE(67903)); less(t102926, Value(G.MOST_233), 1); })) {
(void)({ const Value t102927 = get(self, NM(775), SITE(67904)); ({ const Value t102928[] = {Value(0.0), Value(({ Value t102929 = lengthOf(get(self, NM(775), SITE(67905)), SITE(67906)); (num(t102929) - G.MOST_233); }))}; invoke(t102927, NM(344), SITE(67907), t102928, uint32_t(2)); }); });
}
return undefined;
}
// tick 8703
Value w7367(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ts_50922 = c[0]; 
if (((equal(get(self, NM(153), SITE(68153)), null) || ((num(ts_50922) - num(get(self, NM(1311), SITE(68154)))) > 250.0)) || less(ts_50922, get(self, NM(1311), SITE(68155)), 0))) {
{
(void)({ const double t103166 = ((equal(get(self, NM(153), SITE(68157)), null) || less(ts_50922, get(self, NM(1311), SITE(68158)), 0)) ? 0.0 : (num(ts_50922) - num(get(self, NM(1311), SITE(68156))))); set(self, NM(2481), Value(t103166), SITE(68159)); t103166; });
(void)({ const Value t103168 = ({ const Value t103167 = ts_50922; set(self, NM(1311), t103167, SITE(68160)); t103167; }); set(self, NM(153), t103168, SITE(68161)); t103168; });
return get(self, NM(153), SITE(68162));
}
}
double d_50923 = (num(ts_50922) - num(get(self, NM(1311), SITE(68163))));
(void)({ const Value t103169 = ts_50922; set(self, NM(1311), t103169, SITE(68164)); t103169; });
Value P15_50924 = get(self, NM(794), SITE(68165));
if (!truthy(P15_50924)) {
{
(void)(P15_50924 = ({ const Value t103172 = ({ const Value t103170 = self; ({ const Value t103171[] = {Value(d_50923)}; invoke(t103170, NM(1957), SITE(68166), t103171, uint32_t(1)); }); }); set(self, NM(794), t103172, SITE(68167)); t103172; }));
if (!truthy(P15_50924)) {
{
double to3_50928 = Jmax(num(ts_50922), num(get(self, NM(153), SITE(68168))));
(void)({ const double t103173 = (to3_50928 - num(get(self, NM(153), SITE(68169)))); set(self, NM(2481), Value(t103173), SITE(68170)); t103173; });
return Value(({ const double t103174 = to3_50928; set(self, NM(153), Value(t103174), SITE(68171)); t103174; }));
}
}
}
}
double n3_50925 = Jround((d_50923 / num(P15_50924)));
if (((n3_50925 < 1.0) || ({ double t103176 = std::fabs((d_50923 - ({ double t103175 = n3_50925; (t103175 * num(P15_50924)); }))); (t103176 > ((0.22 * num(P15_50924)) + 0.6)); }))) {
{
({ const Value t103177 = self; const Value t103179 = get(t103177, NM(1041), SITE(68172)); const double t103180 = (num(t103179) + 1.0); set(t103177, NM(1041), Value(t103180), SITE(68173)); t103180; });
if (less(get(self, NM(1041), SITE(68174)), Value(6.0), 1)) {
{
(void)({ const double t103181 = 0.0; set(self, NM(794), Value(t103181), SITE(68175)); t103181; });
(void)({ const Value t103182 = Value(array()); set(self, NM(486), t103182, SITE(68176)); t103182; });
(void)({ const double t103183 = 0.0; set(self, NM(1041), Value(t103183), SITE(68177)); t103183; });
}
}
(void)(n3_50925 = Jmax(1.0, n3_50925));
}
} else {
{
(void)({ const double t103184 = Jmax(0.0, (num(get(self, NM(1041), SITE(68178))) - 0.5)); set(self, NM(1041), Value(t103184), SITE(68179)); t103184; });
(void)({ const Value t103185 = self; const Value t103187 = get(t103185, NM(794), SITE(68180)); const Value t103188 = add(t103187, Value(({ double t103190 = (({ double t103189 = (d_50923 / n3_50925); (t103189 - num(P15_50924)); }) * 0.03); (t103190 / n3_50925); }))); set(t103185, NM(794), t103188, SITE(68181)); t103188; });
}
}
Value to2_50926 = ({ Value t103192 = get(self, NM(153), SITE(68182)); add(t103192, Value(({ double t103191 = n3_50925; (t103191 * num(P15_50924)); }))); }); double e_50927 = (num(ts_50922) - num(to2_50926));
if ((std::fabs(e_50927) > Jmax(6.0, (0.8 * num(P15_50924))))) {
(void)(to2_50926 = ts_50922);
} else {
(void)(to2_50926 = add(to2_50926, Value((e_50927 * 0.06))));
}
(void)({ const double t103194 = Jmax(0.0, ({ Value t103193 = to2_50926; (num(t103193) - num(get(self, NM(153), SITE(68183)))); })); set(self, NM(2481), Value(t103194), SITE(68184)); t103194; });
return ({ const Value t103195 = to2_50926; set(self, NM(153), t103195, SITE(68185)); t103195; });
}
// Y 12332
double f7612(Value b_52034, Value y_52026, Value m3_52027) { 
return (num(y_52026) - (num(b_52034) * num(m3_52027)));
}
Value w7612(const Call& c) { (void)c; const Value y_52026 = c.fn->held_()[0]; const Value m3_52027 = c.fn->held_()[1]; return Value(f7612(c[0], y_52026, m3_52027)); }
// function 12658
Value w7638(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_52261 = c.fn->held_()[0]; const Value b_52262 = c.fn->held_()[1]; const Value go4_52255 = c.fn->held_()[2];  Value q2_52265 = c[0]; 
return ({ const Value t105741[] = {element(a2_52261, q2_52265), element(b_52262, q2_52265), go4_52255}; call(G.mix3_257, undefined, t105741, uint32_t(3)); });
}
// onion 12979
Value w7669(const Call& c) { Globals& G = *now_; (void)c;     Value P15_52446 = c[0]; Value a2_52447 = c[1]; Value b_52448 = c[2]; Value w_52449 = c[3]; Value q2_52450 = c[4]; 
Value u_52451 = add(a2_52447, Value((num(w_52449) / 2.0))); Value l_52452 = listed({listed({Value(0.56), Value((-0.3))}), listed({Value(0.5), Value(0.5)}), listed({Value(0.36), Value(1.1)}), listed({Value(0.4), Value(1.8)}), listed({Value(0.52), Value(2.9)}), listed({Value(0.5), Value(4.0)}), listed({Value(0.34), Value(5.1)}), listed({Value(0.14), Value(6.0)}), listed({Value(0.06), Value(7.4)})}); double k_52453 = (num(w_52449) / 8.0);
(void)({ const Value t106055 = P15_52446; ({ const Value t106056[] = {({ Arr* t106057 = array(2); spread(t106057, ({ const Value t106058 = l_52452; ({ const Value t106059[] = {Value(function(w7670, "", 1, {u_52451, w_52449, b_52448, Value(k_52453)}, 2))}; invoke(t106058, NM(16), SITE(70294), t106059, uint32_t(1)); }); })); spread(t106057, ({ const Value t106062 = ({ const Value t106060 = l_52452; ({ const Value t106061[] = {Value(function(w7671, "", 1, {u_52451, w_52449, b_52448, Value(k_52453)}, 2))}; invoke(t106060, NM(16), SITE(70295), t106061, uint32_t(1)); }); }); invoke(t106062, NM(222), SITE(70296), nullptr, uint32_t(0)); })); Value{t106057}; }), ({ const Value t106063 = P15_52446; ({ const Value t106064[] = {q2_52450}; invoke(t106063, NM(279), SITE(70297), t106064, uint32_t(1)); }); })}; invoke(t106055, NM(275), SITE(70298), t106056, uint32_t(2)); }); });
(void)({ const Value t106065[] = {P15_52446, u_52451, add(b_52448, Value(((7.4 * k_52453) * 1.5))), Value(2.6)}; call(G.cross_558, undefined, t106065, uint32_t(4)); });
return undefined;
}
// function 13507
Value w7715(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_52659 = c.fn->held_()[0];  Value K_52660 = c[0]; Value n3_52661 = c[1]; Value z_52662 = c[2]; Value i0_52663 = c[3]; Value N8_52664 = c[4]; Value x02_52665 = c[5]; Value dx_52666 = c[6]; Value SP_52667 = c[7]; Value Y_52668 = c[8]; 
(void)({ const Value t106693[] = {K_52660, n3_52661, z_52662, i0_52663, N8_52664, x02_52665, dx_52666, SP_52667, Y_52668}; call(first3_52659, undefined, t106693, uint32_t(9)); });
Value A3_52669 = ({ Value t106694 = get(K_52660, NM(400), SITE(70637)); element(t106694, get(K_52660, NM(401), SITE(70638))); }); Value B13_52670 = ({ Value t106695 = get(K_52660, NM(400), SITE(70639)); element(t106695, get(K_52660, NM(403), SITE(70640))); });
if (!truthy(({ const Value t106698 = ({ const Value t106697 = ({ const Value t106696 = get(A3_52669, NM(2728), SITE(70641)); truthy(t106696) ? t106696 : get(B13_52670, NM(2728), SITE(70642)); }); truthy(t106697) ? t106697 : get(A3_52669, NM(2729), SITE(70643)); }); truthy(t106698) ? t106698 : get(B13_52670, NM(2729), SITE(70644)); }))) {
return undefined;
}
Value q2_52671 = Value(function(w7716, "q2", 1, {}, 2));
if (truthy(({ const Value t106699 = get(A3_52669, NM(2729), SITE(70645)); truthy(t106699) ? t106699 : get(B13_52670, NM(2729), SITE(70646)); }))) {
{
if ((equal(z_52662, Value(480.0)) || equal(z_52662, Value(260.0)))) {
(void)f173(K_52660, made(SHAPE(1294), {Value((equal(z_52662, Value(480.0)) ? 330.0 : 176.0)), Value(104.0), Value(104.0), Value(0.0), Value(0.86), Value(function(w7717, "sure", 1, {K_52660, z_52662}, 2)), add(Value(90.0), z_52662), Value(112.0), Value(true), Value(function(w7718, "has", 1, {}, 2)), G.blocks_589}));
}
if ((!truthy(get(A3_52669, NM(2728), SITE(70647))) && !truthy(get(B13_52670, NM(2728), SITE(70648))))) {
return undefined;
}
}
}
if ((equal(z_52662, Value(900.0)) || equal(z_52662, Value(480.0)))) {
(void)f173(K_52660, made(SHAPE(1294), {Value((equal(z_52662, Value(900.0)) ? 620.0 : 330.0)), Value(104.0), Value(104.0), Value(0.0), Value(0.9), Value(function(w7719, "sure", 1, {K_52660, z_52662}, 2)), add(Value(90.0), z_52662), Value(112.0), Value(true), q2_52671, G.blocks_589}));
}
if (equal(z_52662, Value(150.0))) {
(void)f173(K_52660, made(SHAPE(454), {Value(226.0), Value(58.0), Value(58.0), Value(0.0), Value(1.0), Value(96.0), Value(66.0), Value(true), q2_52671, G.oldfront_588}));
}
if (equal(z_52662, Value(53.0))) {
(void)f173(K_52660, made(SHAPE(1295), {Value(53.6), Value(2.0), Value(48.0), Value(0.0), Value(0.94), Value(97.0), Value(2.0), q2_52671, G.promenade_590}));
}
return undefined;
}
// cab 13546
Value w7724(const Call& c) { (void)c;     Value K_52700 = c[0]; Value X_52701 = c[1]; Value z_52702 = c[2]; Value t106771 = c[3]; if (t106771.undef()) t106771 = TX(2133); Value k_52703 = t106771; Value t106772 = c[4]; if (t106772.undef()) t106772 = TX(6576); Value paint4_52704 = t106772; 
return ({ const Value t106773 = K_52700; ({ const Value t106774[] = {made(SHAPE(462), {k_52703, X_52701, Value(1.0), Value(0.0), Value(4.6), paint4_52704, Value(0.0), Value(1.0), Value(true)}), z_52702, Value(function(w7725, "", 1, {K_52700, z_52702}, 2))}; invoke(t106773, NM(1513), SITE(70692), t106774, uint32_t(3)); }); });
}
// ownColour 13977
Value w7756(const Call& c) { Globals& G = *now_; (void)c;     Value k_52928 = c[0]; Value i_52929 = c[1]; 
return (equal(k_52928, TX(149)) ? ({ Value t107391 = G.STRIPES_624; element(t107391, Jmod(num(({ const Value t107390 = get(i_52929, NM(137), SITE(71108)); truthy(t107390) ? t107390 : Value(0.0); })), 3.0)); }) : (equal(k_52928, TX(139)) ? G.BARN_622 : (equal(k_52928, TX(148)) ? listed({Value(70.0), Value(99.0), Value(122.0)}) : (equal(k_52928, TX(98)) ? listed({Value(107.0), Value(78.0), Value(55.0)}) : (equal(k_52928, TX(2484)) ? listed({Value(222.0), Value(122.0), Value(40.0)}) : (equal(k_52928, TX(6624)) ? listed({Value(181.0), Value(72.0), Value(58.0)}) : (equal(k_52928, TX(141)) ? (truthy(double(i32(num(get(i_52929, NM(137), SITE(71109)))) & i32(1.0))) ? listed({Value(63.0), Value(143.0), Value(138.0)}) : listed({Value(168.0), Value(68.0), Value(106.0)})) : null)))))));
}
// sag 15016
Value f7901(Value p_53542, Value q2_53543, double u2_53544, double d_53545) { Globals& G = *now_; 
return listed({({ const Value t109033[] = {element(p_53542, 0.0), element(q2_53543, 0.0), Value(u2_53544)}; call(G.mix3_257, undefined, t109033, uint32_t(3)); }), Value((num(({ const Value t109034[] = {element(p_53542, 1.0), element(q2_53543, 1.0), Value(u2_53544)}; call(G.mix3_257, undefined, t109034, uint32_t(3)); })) - (((d_53545 * 4.0) * u2_53544) * (1.0 - u2_53544))))});
}
// function 15583
Value w7941(const Call& c) { (void)c;   const Value T5_53792 = c.fn->held_()[0];  Value a2_53794 = c[0]; 
return ({ const Value t109686 = T5_53792; ({ const Value t109687[] = {a2_53794}; invoke(t109686, NM(182), SITE(72635), t109687, uint32_t(1)); }); });
}
// langlauf 15686
Value w7946(const Call& c) { Globals& G = *now_; (void)c;     Value K_53837 = c[0]; Value q2_53838 = c[1]; Value T5_53839 = c[2]; 
const Value t109870 = K_53837; needObject(t109870); Value c2_53840 = get(t109870, NM(160), SITE(72780)); Value css12_53841 = get(t109870, NM(263), SITE(72781)); Value L3_53842 = get(t109870, NM(192), SITE(72782));
{ double j_53843 = 0.0;
for (; ({ double t109874 = j_53843; (t109874 < (2.0 + (num(({ const Value t109872 = T5_53839; ({ const Value t109873[] = {Value(1.0)}; invoke(t109872, NM(158), SITE(72783), t109873, uint32_t(1)); }); })) * 3.0))); }); (j_53843 = (j_53843 + 1.0))) {
{
Value a2_53844 = ({ const Value t109875[] = {K_53837, Value(0.0), Value(110.0), Value((4.6 + (num(({ const Value t109876 = T5_53839; ({ const Value t109877[] = {Value(j_53843)}; invoke(t109876, NM(158), SITE(72784), t109877, uint32_t(1)); }); })) * 1.2))), Value((num(({ const Value t109878 = T5_53839; ({ const Value t109879[] = {Value((j_53843 + 4.0))}; invoke(t109878, NM(158), SITE(72785), t109879, uint32_t(1)); }); })) * 2.0))}; call(G.loop_686, undefined, t109875, uint32_t(5)); }); Value X_53845 = ({ Value t109880 = get(q2_53838, NM(78), SITE(72786)); add(t109880, get(a2_53844, NM(7), SITE(72787))); }); const Value t109883 = listOf(({ const Value t109881 = T5_53839; ({ const Value t109882[] = {X_53845}; invoke(t109881, NM(54), SITE(72788), t109882, uint32_t(1)); }); })); Value x_53846 = element(t109883, 0.0); Value y_53847 = element(t109883, 1.0); Value m3_53848 = get(T5_53839, NM(265), SITE(72789));
(void)({ const Value t109884 = K_53837; ({ const Value t109885[] = {X_53845, get(q2_53838, NM(139), SITE(72790)), ({ Obj* t109886 = object(7); copyInto(t109886, ({ const Value t109887 = K_53837; ({ const Value t109888[] = {({ Value t109889 = get(q2_53838, NM(141), SITE(72791)); add(t109889, Value(j_53843)); })}; invoke(t109887, NM(379), SITE(72792), t109888, uint32_t(1)); }); })); t109886->put(NM(142), Value((num(get(a2_53844, NM(111), SITE(72793))) * 1.15))); t109886->put(NM(145), get(a2_53844, NM(145), SITE(72794))); t109886->put(NM(58), TX(945)); t109886->put(NM(104), Value(3.0)); t109886->put(NM(105), ({ Value t109891 = G.HATS_693; element(t109891, Jmod(double(i32(num(({ Value t109890 = get(q2_53838, NM(141), SITE(72795)); add(t109890, Value(j_53843)); }))) & i32(7.0)), 5.0)); })); t109886->put(NM(169), get(({ const Value t109892 = K_53837; ({ const Value t109893[] = {({ Value t109894 = get(q2_53838, NM(141), SITE(72796)); add(t109894, Value(j_53843)); })}; invoke(t109892, NM(379), SITE(72797), t109893, uint32_t(1)); }); }), NM(92), SITE(72798))); Value{t109886}; })}; invoke(t109884, NM(157), SITE(72799), t109885, uint32_t(3)); }); });
(void)({ const Value t109900 = ({ const Value t109895[] = {({ const Value t109896 = K_53837; ({ const Value t109897[] = {({ const Value t109898 = L3_53842; ({ const Value t109899[] = {listed({Value(190.0), Value(60.0), Value(50.0)})}; invoke(t109898, NM(297), SITE(72800), t109899, uint32_t(1)); }); }), get(L3_53842, NM(49), SITE(72801)), Value(0.2)}; invoke(t109896, NM(264), SITE(72802), t109897, uint32_t(3)); }); })}; call(css12_53841, undefined, t109895, uint32_t(1)); }); set(c2_53840, NM(179), t109900, SITE(72803)); t109900; });
(void)({ const double t109901 = Jmax(1.0, (0.06 * num(m3_53848))); set(c2_53840, NM(183), Value(t109901), SITE(72804)); t109901; });
(void)({ const Value t109902 = c2_53840; invoke(t109902, NM(180), SITE(72805), nullptr, uint32_t(0)); });
(void)({ const Value t109903 = c2_53840; ({ const Value t109904[] = {Value((num(x_53846) - (0.9 * num(m3_53848)))), add(y_53847, Value(0.5))}; invoke(t109903, NM(187), SITE(72806), t109904, uint32_t(2)); }); });
(void)({ const Value t109905 = c2_53840; ({ const Value t109906[] = {add(x_53846, Value((0.9 * num(m3_53848)))), add(y_53847, Value(0.5))}; invoke(t109905, NM(186), SITE(72807), t109906, uint32_t(2)); }); });
(void)({ const Value t109907 = c2_53840; invoke(t109907, NM(184), SITE(72808), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// spires 16811
Value w8001(const Call& c) { Globals& G = *now_; (void)c;     Value K_54320 = c[0]; Value i_54321 = c[1]; Value T5_54322 = c[2]; 
Value g_54323 = ({ const Value t111468 = K_54320; ({ const Value t111469[] = {Value(0.3), get(T5_54322, NM(265), SITE(73918))}; invoke(t111468, NM(34), SITE(73919), t111469, uint32_t(2)); }); }); Value P15_54324 = f139(K_54320, T5_54322, made(SHAPE(850), {g_54323}));
{ double e_54325 = 0.0;
for (; (e_54325 < 30.0); (e_54325 = (e_54325 + 1.0))) {
{
double a2_54326 = ({ double t111473 = ((e_54325 - 15.0) * 21.0); (t111473 + (9.0 * num(({ const Value t111471 = T5_54322; ({ const Value t111472[] = {Value(1.0), Value(e_54325)}; invoke(t111471, NM(158), SITE(73920), t111472, uint32_t(2)); }); })))); }); double h4_54327 = (17.0 + (12.0 * num(({ const Value t111474 = T5_54322; ({ const Value t111475[] = {Value(2.0), Value(e_54325)}; invoke(t111474, NM(158), SITE(73921), t111475, uint32_t(2)); }); })))); double w_54328 = (18.0 + (8.0 * num(({ const Value t111476 = T5_54322; ({ const Value t111477[] = {Value(3.0), Value(e_54325)}; invoke(t111476, NM(158), SITE(73922), t111477, uint32_t(2)); }); })))); Value q2_54329 = ({ const Value t111478 = T5_54322; ({ const Value t111479[] = {Value(4.0), Value(e_54325)}; invoke(t111478, NM(158), SITE(73923), t111479, uint32_t(2)); }); });
(void)({ const Value t111480 = P15_54324; ({ const Value t111481[] = {Value(a2_54326), Value((-3.0)), Value(w_54328), Value(h4_54327), (less(q2_54329, Value(0.5), 0) ? listed({Value(150.0), Value(92.0), Value(74.0)}) : (less(q2_54329, Value(0.8), 0) ? listed({Value(186.0), Value(176.0), Value(158.0)}) : listed({Value(132.0), Value(130.0), Value(126.0)})))}; invoke(t111480, NM(113), SITE(73924), t111481, uint32_t(5)); }); });
(void)({ const Value t111482 = P15_54324; ({ const Value t111483[] = {listed({listed({Value((a2_54326 - 0.5)), Value((h4_54327 - 3.4))}), listed({Value((a2_54326 + 3.0)), Value((h4_54327 + 3.0))}), listed({Value(((a2_54326 + w_54328) - 3.0)), Value((h4_54327 + 3.0))}), listed({Value(((a2_54326 + w_54328) + 0.5)), Value((h4_54327 - 3.4))})}), ({ const Value t111484 = P15_54324; ({ const Value t111485[] = {(less(q2_54329, Value(0.4), 0) ? G.COPPER2_714 : G.TILE_464)}; invoke(t111484, NM(279), SITE(73925), t111485, uint32_t(1)); }); })}; invoke(t111482, NM(275), SITE(73926), t111483, uint32_t(2)); }); });
(void)({ const Value t111486 = P15_54324; ({ const Value t111487[] = {Value((a2_54326 + 2.0)), Value(4.0), Value(4.0), Value(3.0), Value(4.6), Value(5.0), Value(1.8), Value(2.4), ({ Value t111488 = get(i_54321, NM(137), SITE(73927)); add(t111488, Value(e_54325)); }), made(SHAPE(1293), {Value(0.8)})}; invoke(t111486, NM(284), SITE(73928), t111487, uint32_t(10)); }); });
}
} }
(void)({ const Value t111489 = listed({listed({Value((-190.0)), Value(132.0), Value(0.0)}), listed({Value((-104.0)), Value(109.0), Value(1.0)}), listed({Value((-22.0)), Value(132.0), Value(2.0)}), listed({Value(70.0), Value(147.0), Value(0.0)}), listed({Value(168.0), Value(114.0), Value(3.0)})}); ({ const Value t111490[] = {Value(function(w8002, "", 1, {P15_54324}, 2))}; invoke(t111489, NM(21), SITE(73929), t111490, uint32_t(1)); }); });
return undefined;
}
// function 16819
Value w8002(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_54324 = c.fn->held_()[0];  const Value t111491 = listOf(c[0]); Value a2_54330 = element(t111491, 0.0); Value h4_54331 = element(t111491, 1.0); Value k_54332 = element(t111491, 2.0); 
double w_54333 = 13.0; double b_54334 = (num(h4_54331) * 0.5); Value wall5_54335 = (equal(k_54332, Value(0.0)) ? listed({Value(148.0), Value(82.0), Value(64.0)}) : listed({Value(142.0), Value(92.0), Value(76.0)}));
(void)({ const Value t111492 = P15_54324; ({ const Value t111493[] = {add(a2_54330, Value(10.0)), Value(0.0), Value(44.0), Value(25.0), wall5_54335}; invoke(t111492, NM(113), SITE(73930), t111493, uint32_t(5)); }); });
(void)({ const Value t111494 = P15_54324; ({ const Value t111495[] = {listed({listed({add(a2_54330, Value(9.0)), Value(24.0)}), listed({add(a2_54330, Value(14.0)), Value(38.0)}), listed({add(a2_54330, Value(50.0)), Value(38.0)}), listed({add(a2_54330, Value(55.0)), Value(24.0)})}), ({ const Value t111496 = P15_54324; ({ const Value t111497[] = {G.COPPER2_714}; invoke(t111496, NM(279), SITE(73931), t111497, uint32_t(1)); }); })}; invoke(t111494, NM(275), SITE(73932), t111495, uint32_t(2)); }); });
(void)({ const Value t111498 = P15_54324; ({ const Value t111499[] = {a2_54330, Value(0.0), Value(w_54333), Value(b_54334), wall5_54335}; invoke(t111498, NM(113), SITE(73933), t111499, uint32_t(5)); }); });
(void)({ const Value t111500 = P15_54324; ({ const Value t111501[] = {listed({listed({a2_54330, Value(0.0)}), listed({a2_54330, Value(b_54334)}), listed({add(a2_54330, Value(w_54333)), Value(b_54334)}), listed({add(a2_54330, Value(w_54333)), Value(0.0)})}), Value(0.45), Value((0.1 + (num(k_54332) * 0.05)))}; invoke(t111500, NM(282), SITE(73934), t111501, uint32_t(3)); }); });
if (equal(k_54332, Value(2.0))) {
{
(void)({ const Value t111502 = P15_54324; ({ const Value t111503[] = {listed({listed({Value((num(a2_54330) - 1.0)), Value(b_54334)}), listed({add(a2_54330, Value(2.0)), Value((b_54334 + 8.0))}), listed({add(a2_54330, Value(2.0)), Value((b_54334 + 16.0))}), listed({a2_54330, Value((b_54334 + 18.0))}), listed({add(a2_54330, Value(3.0)), Value((b_54334 + 27.0))}), listed({add(a2_54330, Value(5.2)), Value((b_54334 + 30.0))}), listed({add(a2_54330, Value((w_54333 / 2.0))), h4_54331}), listed({add(a2_54330, Value(7.8)), Value((b_54334 + 30.0))}), listed({add(a2_54330, Value(10.0)), Value((b_54334 + 27.0))}), listed({add(a2_54330, Value(13.0)), Value((b_54334 + 18.0))}), listed({add(a2_54330, Value(11.0)), Value((b_54334 + 16.0))}), listed({add(a2_54330, Value(11.0)), Value((b_54334 + 8.0))}), listed({add(a2_54330, Value(14.0)), Value(b_54334)})}), G.COPPER2_714}; invoke(t111502, NM(275), SITE(73935), t111503, uint32_t(2)); }); });
}
} else {
if (equal(k_54332, Value(3.0))) {
{
(void)({ const Value t111504 = P15_54324; ({ const Value t111505[] = {listed({listed({Value((num(a2_54330) - 1.0)), Value(b_54334)}), listed({Value((num(a2_54330) - 1.4)), Value((b_54334 + 5.0))}), listed({add(a2_54330, Value(2.0)), Value((b_54334 + 12.0))}), listed({add(a2_54330, Value(3.6)), Value((b_54334 + 13.0))}), listed({add(a2_54330, Value(3.6)), Value((b_54334 + 20.0))}), listed({add(a2_54330, Value(2.6)), Value((b_54334 + 24.0))}), listed({add(a2_54330, Value((w_54333 / 2.0))), h4_54331}), listed({add(a2_54330, Value(10.4)), Value((b_54334 + 24.0))}), listed({add(a2_54330, Value(9.4)), Value((b_54334 + 20.0))}), listed({add(a2_54330, Value(9.4)), Value((b_54334 + 13.0))}), listed({add(a2_54330, Value(11.0)), Value((b_54334 + 12.0))}), listed({add(a2_54330, Value(14.4)), Value((b_54334 + 5.0))}), listed({add(a2_54330, Value(14.0)), Value(b_54334)})}), G.COPPER2_714}; invoke(t111504, NM(275), SITE(73936), t111505, uint32_t(2)); }); });
}
} else {
(void)({ const Value t111506 = P15_54324; ({ const Value t111507[] = {listed({listed({Value((num(a2_54330) - 0.8)), Value(b_54334)}), listed({add(a2_54330, Value((w_54333 / 2.0))), h4_54331}), listed({add(add(a2_54330, Value(w_54333)), Value(0.8)), Value(b_54334)})}), (truthy(k_54332) ? listed({Value(96.0), Value(104.0), Value(102.0)}) : G.COPPER2_714)}; invoke(t111506, NM(275), SITE(73937), t111507, uint32_t(2)); }); });
}
}
(void)({ const Value t111508 = P15_54324; ({ const Value t111509[] = {add(a2_54330, Value((w_54333 / 2.0))), Value((b_54334 - 6.0)), Value(2.6), listed({Value(224.0), Value(216.0), Value(190.0)}), Value(false)}; invoke(t111508, NM(262), SITE(73938), t111509, uint32_t(5)); }); });
return undefined;
}
// function 16900
Value w8006(const Call& c) { (void)c;     Value e_54383 = c[0]; 
return listed({listed({Value(((-8.2) + (num(e_54383) * 0.7))), Value(0.0)}), listed({Value(((-8.2) + (num(e_54383) * 0.7))), Value(2.2)})});
}
// tablefort 17282
Value w8032(const Call& c) { Globals& G = *now_; (void)c;     Value K_54600 = c[0]; Value i_54601 = c[1]; Value T5_54602 = c[2]; 
Value g_54603 = ({ const Value t112315 = K_54600; ({ const Value t112316[] = {Value(0.34), get(T5_54602, NM(265), SITE(74417))}; invoke(t112315, NM(34), SITE(74418), t112316, uint32_t(2)); }); }); Value P15_54604 = f139(K_54600, T5_54602, made(SHAPE(850), {g_54603}));
(void)({ const Value t112317 = P15_54604; ({ const Value t112318[] = {listed({listed({Value((-250.0)), Value((-20.0))}), listed({Value((-190.0)), Value(60.0)}), listed({Value((-168.0)), Value(72.0)}), listed({Value((-160.0)), Value(168.0)}), listed({Value(150.0), Value(172.0)}), listed({Value(160.0), Value(76.0)}), listed({Value(190.0), Value(60.0)}), listed({Value(260.0), Value((-20.0))})}), ({ const Value t112319 = K_54600; ({ const Value t112320[] = {({ const Value t112321 = K_54600; ({ const Value t112322[] = {get(i_54601, NM(139), SITE(74419)), ({ const Value t112323 = K_54600; ({ const Value t112324[] = {({ const Value t112325 = get(K_54600, NM(192), SITE(74420)); ({ const Value t112326[] = {listed({Value(88.0), Value(101.0), Value(68.0)})}; invoke(t112325, NM(297), SITE(74421), t112326, uint32_t(1)); }); })}; invoke(t112323, NM(310), SITE(74422), t112324, uint32_t(1)); }); })}; invoke(t112321, NM(313), SITE(74423), t112322, uint32_t(2)); }); })}; invoke(t112319, NM(263), SITE(74424), t112320, uint32_t(1)); }); })}; invoke(t112317, NM(275), SITE(74425), t112318, uint32_t(2)); }); });
(void)({ const Value t112327 = P15_54604; ({ const Value t112328[] = {listed({listed({Value((-170.0)), Value(74.0)}), listed({Value((-161.0)), Value(168.0)}), listed({Value(151.0), Value(172.0)}), listed({Value(161.0), Value(78.0)}), listed({Value(120.0), Value(88.0)}), listed({Value(40.0), Value(80.0)}), listed({Value((-60.0)), Value(90.0)})}), listed({Value(176.0), Value(156.0), Value(128.0)})}; invoke(t112327, NM(275), SITE(74426), t112328, uint32_t(2)); }); });
Value l_54605 = Value(array());
{ double e_54606 = 0.0;
for (; (e_54606 < 17.0); (e_54606 = (e_54606 + 1.0))) {
{
double a2_54607 = ({ double t112332 = ((-158.0) + (e_54606 * 19.0)); (t112332 + (8.0 * num(({ const Value t112330 = T5_54602; ({ const Value t112331[] = {Value(1.0), Value(e_54606)}; invoke(t112330, NM(158), SITE(74427), t112331, uint32_t(2)); }); })))); });
(void)({ const Value t112333 = l_54605; ({ const Value t112334[] = {listed({listed({Value(a2_54607), Value(166.0)}), listed({Value((a2_54607 + 2.0)), Value((104.0 + (20.0 * num(({ const Value t112335 = T5_54602; ({ const Value t112336[] = {Value(2.0), Value(e_54606)}; invoke(t112335, NM(158), SITE(74428), t112336, uint32_t(2)); }); })))))})})}; invoke(t112333, NM(2), SITE(74429), t112334, uint32_t(1)); }); });
}
} }
(void)({ const Value t112337 = P15_54604; ({ const Value t112338[] = {l_54605, ({ const Value t112339 = K_54600; ({ const Value t112340[] = {G.BLACK2_461, Value(0.28)}; invoke(t112339, NM(263), SITE(74430), t112340, uint32_t(2)); }); }), Value(0.8)}; invoke(t112337, NM(276), SITE(74431), t112338, uint32_t(3)); }); });
(void)({ const Value t112341 = P15_54604; ({ const Value t112342[] = {Value((-159.0)), Value(166.0), Value(309.0), Value(12.0), listed({Value(190.0), Value(166.0), Value(132.0)})}; invoke(t112341, NM(113), SITE(74432), t112342, uint32_t(5)); }); });
for (Walk t112343(listed({listed({Value((-120.0)), Value(40.0), Value(18.0)}), listed({Value((-60.0)), Value(26.0), Value(15.0)}), listed({Value(20.0), Value(52.0), Value(20.0)}), listed({Value(96.0), Value(30.0), Value(16.0)})})); t112343.next();) { const Value t112344 = listOf(t112343.now()); Value a2_54608 = element(t112344, 0.0); Value w_54609 = element(t112344, 1.0); Value h4_54610 = element(t112344, 2.0);
{
(void)({ const Value t112345 = P15_54604; ({ const Value t112346[] = {a2_54608, Value(176.0), w_54609, h4_54610, listed({Value(214.0), Value(200.0), Value(170.0)})}; invoke(t112345, NM(113), SITE(74433), t112346, uint32_t(5)); }); });
(void)({ const Value t112347 = P15_54604; ({ const Value t112348[] = {listed({listed({Value((num(a2_54608) - 1.0)), add(Value(176.0), h4_54610)}), listed({add(a2_54608, Value(4.0)), add(Value(184.0), h4_54610)}), listed({Value((num(add(a2_54608, w_54609)) - 4.0)), add(Value(184.0), h4_54610)}), listed({add(add(a2_54608, w_54609), Value(1.0)), add(Value(176.0), h4_54610)})}), ({ const Value t112349 = P15_54604; ({ const Value t112350[] = {G.TILE_464}; invoke(t112349, NM(279), SITE(74434), t112350, uint32_t(1)); }); })}; invoke(t112347, NM(275), SITE(74435), t112348, uint32_t(2)); }); });
}
}
(void)({ const Value t112351 = P15_54604; ({ const Value t112352[] = {Value(0.0), Value(178.0), Value(8.0), Value(34.0), listed({Value(206.0), Value(188.0), Value(156.0)})}; invoke(t112351, NM(113), SITE(74436), t112352, uint32_t(5)); }); });
(void)({ const Value t112353 = P15_54604; ({ const Value t112354[] = {listed({listed({Value((-1.0)), Value(212.0)}), listed({Value(4.0), Value(224.0)}), listed({Value(9.0), Value(212.0)})}), ({ const Value t112355 = P15_54604; ({ const Value t112356[] = {G.SLATE_463}; invoke(t112355, NM(279), SITE(74437), t112356, uint32_t(1)); }); })}; invoke(t112353, NM(275), SITE(74438), t112354, uint32_t(2)); }); });
(void)({ const Value t112357 = P15_54604; ({ const Value t112358[] = {listed({listed({Value((-160.0)), Value(100.0)}), listed({Value((-160.0)), Value(190.0)}), listed({Value(150.0), Value(190.0)}), listed({Value(150.0), Value(100.0)})}), Value(0.3), Value(0.1)}; invoke(t112357, NM(282), SITE(74439), t112358, uint32_t(3)); }); });
return undefined;
}
// out 19122
Value w8175(const Call& c) { (void)c;     Value K_55368 = c[0]; 
return Value((less(get(get(K_55368, NM(192), SITE(75598)), NM(378), SITE(75599)), Value((-4.0)), 1) && less(get(get(K_55368, NM(151), SITE(75600)), NM(134), SITE(75601)), Value(0.3), 0)));
}
// stripes 19126
Value w8180(const Call& c) { (void)c;     Value P15_55383 = c[0]; Value a2_55384 = c[1]; Value b_55385 = c[2]; Value w_55386 = c[3]; Value d_55387 = c[4]; Value h4_55388 = c[5]; Value n3_55389 = c[6]; Value q1_55390 = c[7]; Value q2_55391 = c[8]; 
{ double e_55392 = 0.0;
for (; less(Value(e_55392), n3_55389, 0); (e_55392 = (e_55392 + 1.0))) {
(void)({ const Value t114241 = P15_55383; ({ const Value t114242[] = {listed({listed({add(a2_55384, Value(((num(w_55386) * e_55392) / num(n3_55389)))), add(b_55385, h4_55388)}), listed({add(a2_55384, Value(((num(w_55386) * (e_55392 + 1.0)) / num(n3_55389)))), add(b_55385, h4_55388)}), listed({Value(({ double t114244 = (num(a2_55384) - num(d_55387)); (t114244 + (({ Value t114243 = add(w_55386, Value((2.0 * num(d_55387)))); (num(t114243) * (e_55392 + 1.0)); }) / num(n3_55389))); })), b_55385}), listed({Value(({ double t114246 = (num(a2_55384) - num(d_55387)); (t114246 + (({ Value t114245 = add(w_55386, Value((2.0 * num(d_55387)))); (num(t114245) * e_55392); }) / num(n3_55389))); })), b_55385})}), (truthy(double(i32(e_55392) & i32(1.0))) ? q1_55390 : q2_55391), Value(false)}; invoke(t114241, NM(275), SITE(75616), t114242, uint32_t(3)); }); });
} }
return undefined;
}
// lushOf 21054
Value w8283(const Call& c) { Globals& G = *now_; (void)c;     Value id_55937 = c[0]; Value doy_55938 = c[1]; Value el2_55939 = c[2]; Value here3_55940 = c[3]; Value t115666 = c[4]; if (t115666.undef()) t115666 = Value(0.0); Value up6_55941 = t115666; 
if ((!truthy(element(G.LANDS_821, id_55937)) || less(el2_55939, Value(0.08), 0))) {
return G.NONE_825;
}
Value d_55942 = (less(doy_55938, Value(170.0), 0) ? Value((num(doy_55938) - (28.0 * num(({ const Value t115667[] = {up6_55941, Value(800.0), Value(1900.0)}; call(G.ease_259, undefined, t115667, uint32_t(3)); }))))) : doy_55938);
double i_55943 = 0.0;
while ((({ double t115668 = i_55943; (t115668 < (num(lengthOf(G.YEAR_822, SITE(76473))) - 1.0)); }) && less(d_55942, element(({ Value t115669 = G.YEAR_822; element(t115669, (i_55943 + 1.0)); }), 0.0), 3))) {
(i_55943 = (i_55943 + 1.0));
}
Value a2_55944 = ({ Value t115670 = G.YEAR_822; element(t115670, i_55943); }); Value b_55945 = ({ Value t115672 = G.YEAR_822; element(t115672, ({ double t115671 = (i_55943 + 1.0); Jmin(t115671, (num(lengthOf(G.YEAR_822, SITE(76474))) - 1.0)); })); }); double t_55946 = ((less(d_55942, element(a2_55944, 0.0), 0) || equal(a2_55944, b_55945)) ? 0.0 : ({ double t115674 = (num(d_55942) - num(element(a2_55944, 0.0))); (t115674 / ({ Value t115673 = element(b_55945, 0.0); (num(t115673) - num(element(a2_55944, 0.0))); })); }));
Value wet7_55947 = ({ const Value t115675[] = {({ const Value t115676 = get(here3_55940, NM(134), SITE(76475)); truthy(t115676) ? t115676 : Value(0.0); }), Value(0.0), Value(0.25)}; call(G.ease_259, undefined, t115675, uint32_t(3)); }); double sun_55948 = ({ double t115681 = ({ Value t115680 = ({ const Value t115677[] = {el2_55939, Value(0.15), Value(0.7)}; call(G.ease_259, undefined, t115677, uint32_t(3)); }); (num(t115680) * (1.0 - num(({ const Value t115678[] = {({ const Value t115679 = get(here3_55940, NM(207), SITE(76476)); truthy(t115679) ? t115679 : Value(0.0); }), Value(0.35), Value(0.85)}; call(G.ease_259, undefined, t115678, uint32_t(3)); })))); }); (t115681 * (1.0 - num(wet7_55947))); }); double grey2_55949 = ({ double t115686 = ({ double t115684 = ((1.0 - sun_55948) * num(({ const Value t115682[] = {el2_55939, Value(0.1), Value(0.45)}; call(G.ease_259, undefined, t115682, uint32_t(3)); }))); (t115684 * num(({ const Value t115683[] = {d_55942, Value(80.0), Value(120.0)}; call(G.ease_259, undefined, t115683, uint32_t(3)); }))); }); (t115686 * (1.0 - num(({ const Value t115685[] = {d_55942, Value(230.0), Value(310.0)}; call(G.ease_259, undefined, t115685, uint32_t(3)); })))); });
return ({ const Value t115687 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t115688[] = {Value(function(w8284, "", 1, {Value(sun_55948), a2_55944, b_55945, Value(t_55946), Value(grey2_55949), wet7_55947}, 2))}; invoke(t115687, NM(16), SITE(76477), t115688, uint32_t(1)); }); });
}
// function 22880
Value w8355(const Call& c) { Globals& G = *now_; (void)c;     const Value t116103 = listOf(c[0]); Value n3_56209 = element(t116103, 0.0); Value c2_56210 = element(t116103, 1.0); Value rim4_56211 = element(t116103, 2.0); Value brake_56212 = element(t116103, 3.0); Value more8_56213 = element(t116103, 4.0); 
return ({ Obj* t116104 = object(5); t116104->put(NM(146), n3_56209); t116104->put(NM(160), c2_56210); t116104->put(NM(227), ({ const Value t116105 = rim4_56211; truthy(t116105) ? t116105 : G.GREY2_908; })); t116104->put(NM(666), ({ const Value t116106 = brake_56212; truthy(t116106) ? t116106 : TX(6784); })); copyInto(t116104, more8_56213); Value{t116104}; });
}
// function 23183
Value w8391(const Call& c) { (void)c;   const Value S37_56403 = c.fn->held_()[0];  Value q2_56404 = c[0]; Value n3_56405 = c[1]; 
return Value(!truthy(({ const Value t116457 = S37_56403; ({ const Value t116458[] = {n3_56405}; invoke(t116457, NM(58), SITE(76797), t116458, uint32_t(1)); }); })));
}
// function 26341
Value w8440(const Call& c) { (void)c;     Value q2_56555 = c[0]; 
return ({ const Value t116786 = ({ const Value t116784 = q2_56555; ({ const Value t116785[] = {TX(1)}; invoke(t116784, NM(20), SITE(76995), t116785, uint32_t(1)); }); }); ({ const Value t116787[] = {global(NM(597), SITE(76996))}; invoke(t116786, NM(16), SITE(76997), t116787, uint32_t(1)); }); });
}
// isCar 28124
Value w8492(const Call& c) { Globals& G = *now_; (void)c;     Value k_56678 = c[0]; 
return Value((isIn(k_56678, G.CARS_1035) || isIn(k_56678, G.JOINT_1038)));
}
// yard 28806
Value w8516(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_56749 = c[0]; Value z_56750 = c[1]; 
(void)({ const Value t117197 = g_56749; Value t117196 = get(t117197, NM(50), SITE(77225)); if (t117196.none()) { t117196 = get(g_56749, NM(137), SITE(77227)); set(t117197, NM(50), t117196, SITE(77226)); } t117196; });
return ({ const Value t117198 = self; ({ const Value t117199[] = {made(SHAPE(1388), {get(g_56749, NM(164), SITE(77228)), get(g_56749, NM(59), SITE(77229)), get(g_56749, NM(50), SITE(77230)), get(g_56749, NM(78), SITE(77231)), Value(0.0), Value(1.0), z_56750}), ({ const Value t117200 = self; ({ const Value t117201[] = {({ const Value t117202[] = {get(get(self, NM(1191), SITE(77232)), NM(2757), SITE(77233)), ({ const Value t117203 = self; invoke(t117203, NM(1305), SITE(77234), nullptr, uint32_t(0)); })}; call(G.pickWay_1064, undefined, t117202, uint32_t(2)); })}; invoke(t117200, NM(1361), SITE(77235), t117201, uint32_t(1)); }); }), TX(2920)}; invoke(t117198, NM(2753), SITE(77236), t117199, uint32_t(3)); }); });
}
// function 30639
Value w8684(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value o_57580 = c.fn->held_()[0]; const Value E2_57585 = c.fn->held_()[1];  Value e_57587 = c[0]; 
return Value((((({ Value t119303 = get(e_57587, NM(726), SITE(79400)); !equal(t119303, get(self, NM(562), SITE(79401))); }) && ({ Value t119304 = get(get(e_57587, NM(726), SITE(79402)), NM(145), SITE(79403)); !equal(t119304, get(o_57580, NM(145), SITE(79404))); })) && ({ Value t119305 = get(get(e_57587, NM(726), SITE(79405)), NM(2804), SITE(79406)); !equal(t119305, ({ 0.0; undefined; })); })) && (less(get(o_57580, NM(145), SITE(79413)), Value(0.0), 1) ? ({ double t119307 = (num(({ Value t119306 = get(e_57587, NM(126), SITE(79407)); add(t119306, get(e_57587, NM(127), SITE(79408))); })) / 2.0); less(Value(t119307), get(E2_57585, NM(620), SITE(79409)), 0); }) : ({ double t119309 = (num(({ Value t119308 = get(e_57587, NM(126), SITE(79410)); add(t119308, get(e_57587, NM(127), SITE(79411))); })) / 2.0); less(Value(t119309), get(E2_57585, NM(620), SITE(79412)), 1); }))));
}
// ok2 30902
bool f8710(Value c3_57711, double top3_57701, Value no_57700, Value me_57683) { 
if ((less(c3_57711, Value((-0.1)), 0) || less(c3_57711, Value(top3_57701), 1))) {
return false;
}
{ double i_57712 = 0.0;
for (; ({ double t119702 = i_57712; less(Value(t119702), lengthOf(no_57700, SITE(79815)), 0); }); (void)(i_57712 = (i_57712 + 3.0))) {
{
if ((less(c3_57711, add(element(no_57700, i_57712), Value(0.000001)), 1) && less(c3_57711, Value((num(element(no_57700, (i_57712 + 1.0))) - 0.000001)), 0))) {
return false;
}
if ((((less(me_57683, add(element(no_57700, i_57712), Value(0.05)), 2) && less(c3_57711, Value((num(element(no_57700, (i_57712 + 1.0))) - 0.000001)), 3)) && ({ Value t119703 = element(no_57700, (i_57712 + 2.0)); less(t119703, Value((((num(element(no_57700, (i_57712 + 1.0))) - num(me_57683)) / 1.6) + 0.15)), 0); })) || ((less(me_57683, Value((num(element(no_57700, (i_57712 + 1.0))) - 0.05)), 3) && less(c3_57711, add(element(no_57700, i_57712), Value(0.000001)), 2)) && ({ Value t119704 = element(no_57700, (i_57712 + 2.0)); less(t119704, Value((((num(me_57683) - num(element(no_57700, i_57712))) / 1.6) + 0.15)), 0); })))) {
return false;
}
}
} }
return true;
}
// S_ 31352
Value w8736(const Call& c) { Globals& G = *now_; (void)c;     Value z_57928 = c[0]; Value q2_57929 = c[1]; 
return Value((less(z_57928, Value(({ double t120338 = G.OURS_265; (t120338 - (G.LANE_264 * 0.3)); })), 0) || less(z_57928, ({ Value t120341 = ({ const Value t120339[] = {q2_57929}; call(G.base_271, undefined, t120339, uint32_t(1)); }); add(t120341, Value(({ double t120340 = G.LANE_264; (t120340 * ((num(get(q2_57929, NM(265), SITE(80514))) - 1.0) + 0.3)); }))); }), 1)));
}
// function 31560
Value w8756(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t120622 = self; invoke(t120622, NM(1305), SITE(80792), nullptr, uint32_t(0)); });
}
// up 33187
Value w8896(const Call& c) { Globals& G = *now_; (void)c;     Value t_58651 = c[0]; 
return made(SHAPE(934), {listed({Value(0.14), Value(0.5)}), listed({Value((-0.12)), Value(0.5)}), Value((-0.03)), Value((0.9 + (0.004 * num(({ const Value t122713[] = {Value((num(t_58651) * 20.0))}; call(G.sin2_1192, undefined, t122713, uint32_t(1)); })))))});
}
// on 37399
Value w9043(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_59084 = c[0]; Value side7_59085 = c[1]; 
double m3_59086 = ({ double t123421 = G.CELL5_1320; (t123421 / G.STEP3_1321); }); double n3_59087 = std::floor((num(i_59084) / m3_59086));
return ({ Value t123424 = ({ const Value t123422 = self; ({ const Value t123423[] = {Value(n3_59087), side7_59085}; invoke(t123422, NM(1639), SITE(83447), t123423, uint32_t(2)); }); }); element(t123424, (num(i_59084) - (n3_59087 * m3_59086))); });
}
// leads 37460
Value w9052(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_59149 = c[0]; 
return ({ const Value t123568 = ({ const Value t123566 = G.TRACKS_1335; ({ const Value t123567[] = {name_59149}; invoke(t123566, NM(58), SITE(83554), t123567, uint32_t(1)); }); }); !truthy(t123568) ? t123568 : Value(!(equal(name_59149, TX(6933)) && !equal(get(get(get(self, NM(4), SITE(83555)), NM(79), SITE(83556)), NM(50), SITE(83557)), TX(62)))); });
}
// tarmac 37563
Value w9075(const Call& c) { Globals& G = *now_; (void)c;     Value d_59226 = c[0]; 
return ({ const Value t123742[] = {d_59226, Value(({ double t123745 = G.SIDE4_1349; (t123745 * (1.0 - (0.54 * num(({ const Value t123743[] = {({ const Value t123744[] = {d_59226}; call(G.abs4_1340, undefined, t123744, uint32_t(1)); }), add(get(G.STOP_813, NM(534), SITE(83658)), Value(6.0)), add(get(G.STOP_813, NM(534), SITE(83659)), Value(40.0))}; call(G.ease_259, undefined, t123743, uint32_t(3)); }))))); }))}; call(G.edge_1354, undefined, t123742, uint32_t(2)); });
}
// function 38352
Value w9139(const Call& c) { (void)c;   const Value x02_59413 = c.fn->held_()[0]; const Value x12_59414 = c.fn->held_()[1];  Value y_59416 = c[0]; 
return listed({listed({x02_59413, y_59416}), listed({x12_59414, y_59416})});
}
// function 38492
Value w9153(const Call& c) { (void)c;   const Value B13_59481 = c.fn->held_()[0]; const Value x_59503 = c.fn->held_()[1]; const double w_59497 = num(c.fn->held_()[2]); const Value P15_59483 = c.fn->held_()[3]; const double t_59498 = num(c.fn->held_()[4]); const Value n3_59505 = c.fn->held_()[5];  Value c2_59514 = c[0]; Value e_59515 = c[1]; 
return ({ double t124643 = (num(e_59515) * 0.6); f9152(t124643, ((num(e_59515) * 0.6) + 0.6), 6.05, 7.25, c2_59514, B13_59481, x_59503, w_59497, P15_59483, t_59498, n3_59505); });
}
// function 42741
Value w9311(const Call& c) { (void)c;   const Value S37_60151 = c.fn->held_()[0];  Value g_60152 = c[0]; 
return ({ const Value t126987 = get(g_60152, NM(2905), SITE(86082)); !truthy(t126987) ? t126987 : Value(({ Value t126986 = get(g_60152, NM(78), SITE(86083)); less(t126986, get(get(S37_60151, NM(1071), SITE(86084)), NM(78), SITE(86085)), 1); })); });
}
// function 44248
static Sleeper g9332(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60207 = c[0]; 
Value a2_60208 = ({ const Value t127211 = S37_60207; ({ const Value t127212[] = {({ const Value t127213 = S37_60207; ({ const Value t127214[] = {TX(40), TX(996), TX(1245), TX(995)}; invoke(t127213, NM(1063), SITE(86256), t127214, uint32_t(4)); }); })}; invoke(t127211, NM(1064), SITE(86257), t127212, uint32_t(1)); }); }); Value b_60209 = ({ const Value t127215 = S37_60207; ({ const Value t127216[] = {TX(1897), get(S37_60207, NM(7), SITE(86258)), add(get(S37_60207, NM(139), SITE(86259)), Value(0.1))}; invoke(t127215, NM(684), SITE(86260), t127216, uint32_t(3)); }); });
(void)({ const Value t127217 = TX(1016); set(a2_60208, NM(58), t127217, SITE(86261)); t127217; });
(void)(co_await Each{({ const Value t127218 = a2_60208; ({ const Value t127219[] = {Value((num(get(S37_60207, NM(7), SITE(86262))) - 0.1)), get(S37_60207, NM(139), SITE(86263))}; invoke(t127218, NM(1062), SITE(86264), t127219, uint32_t(2)); }); })});
(void)({ const double t127220 = 1.0; set(a2_60208, NM(145), Value(t127220), SITE(86265)); t127220; });
Value t_60210 = ({ const Value t127221 = S37_60207; ({ const Value t127222[] = {Value(25.0), Value(60.0)}; invoke(t127221, NM(146), SITE(86266), t127222, uint32_t(2)); }); });
(void)({ const Value t127223 = TX(1197); set(a2_60208, NM(487), t127223, SITE(86267)); t127223; });
{ double u_60211 = 0.0;
for (; less(Value(u_60211), t_60210, 0); (void)(u_60211 = (u_60211 + 8.0))) {
{
(void)(co_await Each{({ const Value t127225 = a2_60208; ({ const Value t127226[] = {TX(1342), Value(0.8), made(SHAPE(140), {TX(1016)})}; invoke(t127225, NM(1066), SITE(86268), t127226, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t127227 = a2_60208; ({ const Value t127228[] = {TX(1197), Value(7.0), made(SHAPE(140), {TX(1016)})}; invoke(t127227, NM(1066), SITE(86269), t127228, uint32_t(3)); }); })});
}
} }
if (truthy(({ const Value t127229 = S37_60207; ({ const Value t127230[] = {Value(0.4)}; invoke(t127229, NM(254), SITE(86270), t127230, uint32_t(1)); }); }))) {
{
(void)({ const Value t127231 = a2_60208; ({ const Value t127232[] = {TX(1339), Value((-26.0))}; invoke(t127231, NM(1108), SITE(86271), t127232, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t127233 = a2_60208; ({ const Value t127234[] = {TX(1343), ({ const Value t127235 = S37_60207; ({ const Value t127236[] = {Value(8.0), Value(20.0)}; invoke(t127235, NM(146), SITE(86272), t127236, uint32_t(2)); }); })}; invoke(t127233, NM(1066), SITE(86273), t127234, uint32_t(2)); }); })});
(void)({ const Value t127237 = S37_60207; ({ const Value t127238[] = {TX(1318), Value((-28.0)), a2_60208}; invoke(t127237, NM(1048), SITE(86274), t127238, uint32_t(3)); }); });
}
}
(void)({ const double t127239 = 0.0; set(a2_60208, NM(487), Value(t127239), SITE(86275)); t127239; });
(void)({ const Value t127240 = TX(70); set(a2_60208, NM(144), t127240, SITE(86276)); t127240; });
(void)(co_await Each{({ const Value t127241 = a2_60208; ({ const Value t127242[] = {TX(1055), Value(3.0)}; invoke(t127241, NM(1066), SITE(86277), t127242, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127243 = a2_60208; invoke(t127243, NM(581), SITE(86278), nullptr, uint32_t(0)); })});
(void)({ const bool t127244 = true; set(b_60209, NM(1070), Value(t127244), SITE(86279)); t127244; });
co_return undefined;
}
Value w9332(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9332(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44852
static Sleeper g9382(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_60367 = c.fn->held_()[0]; const Value S37_60352 = c.fn->held_()[1];  
{ double i_60368 = 0.0;
for (; (i_60368 < 6.0); (i_60368 = (i_60368 + 1.0))) {
{
(void)(co_await Each{({ const Value t128471 = b_60367; ({ const Value t128472[] = {({ Value t128475 = get(b_60367, NM(7), SITE(87137)); add(t128475, ({ const Value t128473 = S37_60352; ({ const Value t128474[] = {Value((-0.8)), Value(0.8)}; invoke(t128473, NM(146), SITE(87138), t128474, uint32_t(2)); }); })); }), get(b_60367, NM(139), SITE(87139)), made(SHAPE(229), {Value(0.5)})}; invoke(t128471, NM(1062), SITE(87140), t128472, uint32_t(3)); }); })});
(void)({ const double t128476 = 1.0; set(b_60367, NM(916), Value(t128476), SITE(87141)); t128476; });
(void)(co_await Each{({ const Value t128477 = S37_60352; ({ const Value t128478[] = {({ const Value t128479 = S37_60352; ({ const Value t128480[] = {Value(0.6), Value(2.0)}; invoke(t128479, NM(146), SITE(87142), t128480, uint32_t(2)); }); })}; invoke(t128477, NM(1001), SITE(87143), t128478, uint32_t(1)); }); })});
(void)({ const double t128481 = 0.0; set(b_60367, NM(916), Value(t128481), SITE(87144)); t128481; });
(void)(co_await Each{({ const Value t128482 = S37_60352; ({ const Value t128483[] = {({ const Value t128484 = S37_60352; ({ const Value t128485[] = {Value(0.2), Value(1.0)}; invoke(t128484, NM(146), SITE(87145), t128485, uint32_t(2)); }); })}; invoke(t128482, NM(1001), SITE(87146), t128483, uint32_t(1)); }); })});
}
} }
co_return undefined;
}
Value w9382(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9382(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// leave 46239
Value w9463(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_60645 = c[0]; Value x_60646 = c[1]; Value z_60647 = c[2]; Value t129672 = c[3]; if (t129672.undef()) t129672 = Value(60.0); Value secs2_60648 = t129672; Value t129673 = c[4]; if (t129673.undef()) t129673 = Value(object()); Value o_60649 = t129673; 
Value a2_60650 = ({ const Value t129674[] = {self, ({ Obj* t129675 = object(3); t129675->put(NM(1078), kind3_60645); t129675->put(NM(1077), add(get(get(self, NM(1015), SITE(88070)), NM(153), SITE(88071)), secs2_60648)); copyInto(t129675, o_60649); Value{t129675}; }), x_60646, z_60647}; construct(G.Actor_1545, t129674, uint32_t(4)); });
(void)({ const Value t129676 = get(get(self, NM(1015), SITE(88072)), NM(12), SITE(88073)); ({ const Value t129677[] = {a2_60650}; invoke(t129676, NM(2), SITE(88074), t129677, uint32_t(1)); }); });
if (less(lengthOf(get(get(self, NM(1015), SITE(88075)), NM(12), SITE(88076)), SITE(88077)), Value(14.0), 1)) {
(void)({ const Value t129678 = get(get(self, NM(1015), SITE(88078)), NM(12), SITE(88079)); invoke(t129678, NM(272), SITE(88080), nullptr, uint32_t(0)); });
}
if ((equal(kind3_60645, TX(29)) && !equal(({ Value t129680; t129680 = ({ const Value t129681 = get(get(self, NM(1015), SITE(88081)), NM(1071), SITE(88082)); if (t129681.none()) goto L129679; get(t129681, NM(79), SITE(88083)); }); L129679: t129680; }), TX(64)))) {
(void)({ const Value t129682 = self; ({ const Value t129683[] = {TX(7013), Value((-30.0)), a2_60650, ({ const Value t129684 = self; ({ const Value t129685[] = {Value(4.0), Value(9.0)}; invoke(t129684, NM(146), SITE(88084), t129685, uint32_t(2)); }); })}; invoke(t129682, NM(1048), SITE(88085), t129683, uint32_t(4)); }); });
}
return a2_60650;
}
// until 46260
static Sleeper g9466(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value f3_60658 = c[0]; Value t129696 = c[1]; if (t129696.undef()) t129696 = Value(60.0); Value most2_60659 = t129696; 
Value t_60660 = Value(0.0);
while ((!truthy(call(f3_60658, undefined, nullptr, uint32_t(0))) && less(t_60660, most2_60659, 0))) {
(void)(t_60660 = ({ Value t129697 = t_60660; add(t129697, (co_await Rest{undefined})); }));
}
co_return undefined;
}
Value w9466(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9466(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pick 46683
Value w9531(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_60831 = c[0]; Value only2_60832 = c[1]; 
Value H6_60833 = get(self, NM(1976), SITE(88754)); Value all6_60834 = ({ const Value t130354 = G.PLAYS_1491; ({ const Value t130355[] = {Value(function(w9532, "", 1, {r_60831, only2_60832, self}, 2))}; invoke(t130354, NM(53), SITE(88755), t130355, uint32_t(1)); }); }); Value known5_60835 = ({ const Value t130356 = all6_60834; ({ const Value t130357[] = {Value(function(w9534, "", 1, {H6_60833}, 2))}; invoke(t130356, NM(53), SITE(88756), t130357, uint32_t(1)); }); }); Value base10_60836 = (truthy(lengthOf(known5_60835, SITE(88758))) ? ({ Arr* t130358 = array(1); spread(t130358, ({ const Value t130359 = known5_60835; ({ const Value t130360[] = {Value(function(w9535, "", 1, {H6_60833}, 2))}; invoke(t130359, NM(16), SITE(88757), t130360, uint32_t(1)); }); })); const Value t130358r = call(G.min8_1530, undefined, t130358->a, uint32_t(t130358->n)); keep(t130358); t130358r; }) : Value(0.0)); Value L3_60837 = ({ const Value t130363 = ({ const Value t130361 = all6_60834; ({ const Value t130362[] = {Value(function(w9536, "", 1, {H6_60833, base10_60836}, 2))}; invoke(t130361, NM(16), SITE(88759), t130362, uint32_t(1)); }); }); ({ const Value t130364[] = {Value(function(w9537, "", 2, {}, 2))}; invoke(t130363, NM(68), SITE(88760), t130364, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_60837, SITE(88761)))) {
return null;
}
Value few2_60838 = ({ const Value t130365 = L3_60837; ({ const Value t130366[] = {Value(function(w9538, "", 1, {L3_60837}, 2))}; invoke(t130365, NM(53), SITE(88762), t130366, uint32_t(1)); }); }); Value late3_60839 = ({ const Value t130367[] = {({ const Value t130373 = ({ const Value t130371 = ({ const Value t130369 = ({ Arr* t130368 = array(1); spread(t130368, L3_60837); Value{t130368}; }); ({ const Value t130370[] = {Value(function(w9539, "", 1, {}, 2))}; invoke(t130369, NM(53), SITE(88763), t130370, uint32_t(1)); }); }); ({ const Value t130372[] = {Value(function(w9540, "", 2, {}, 2))}; invoke(t130371, NM(68), SITE(88764), t130372, uint32_t(1)); }); }); ({ const Value t130374[] = {Value(0.0), Value(double(i32((num(lengthOf(L3_60837, SITE(88765))) * 0.55)) | i32(0.0)))}; invoke(t130373, NM(232), SITE(88766), t130374, uint32_t(2)); }); })}; construct(global(NM(483), SITE(88767)), t130367, uint32_t(1)); }); Value F7_60840 = ({ const Value t130375 = few2_60838; ({ const Value t130376[] = {Value(function(w9541, "", 1, {late3_60839}, 2))}; invoke(t130375, NM(53), SITE(88768), t130376, uint32_t(1)); }); }); Value from3_60841 = (truthy(lengthOf(F7_60840, SITE(88769))) ? F7_60840 : few2_60838);
Value like_60842 = Value(function(w9542, "like", 1, {self}, 2));
if (!truthy(only2_60832)) {
(void)({ const Value t130377 = from3_60841; ({ const Value t130378[] = {Value(function(w9543, "", 2, {like_60842}, 2))}; invoke(t130377, NM(68), SITE(88770), t130378, uint32_t(1)); }); });
}
{ double n3_60860 = 0.0;
for (; truthy(({ const bool t130380 = (n3_60860 < 6.0); !t130380 ? Value(t130380) : lengthOf(from3_60841, SITE(88771)); })); (n3_60860 = (n3_60860 + 1.0))) {
{
const Value t130386 = listOf(({ const Value t130381 = from3_60841; ({ const Value t130382[] = {Value(double(i32(({ Value t130385 = (truthy(only2_60832) ? ({ const Value t130383 = self; invoke(t130383, NM(1305), SITE(88772), nullptr, uint32_t(0)); }) : Value(Jpow(num(({ const Value t130384 = self; invoke(t130384, NM(1305), SITE(88773), nullptr, uint32_t(0)); })), 1.7))); (num(t130385) * num(lengthOf(from3_60841, SITE(88774)))); })) | i32(0.0))), Value(1.0)}; invoke(t130381, NM(344), SITE(88775), t130382, uint32_t(2)); }); })); Value q2_60861 = element(t130386, 0.0); Value spot6_60862 = ({ const Value t130387 = self; ({ const Value t130388[] = {get(q2_60861, NM(254), SITE(88776))}; invoke(t130387, NM(975), SITE(88777), t130388, uint32_t(1)); }); });
if (!truthy(spot6_60862)) {
continue;
}
(void)({ Value t130392 = get(get(q2_60861, NM(254), SITE(88781)), NM(50), SITE(88782)); ({ const Value t130391 = listed({add(element(get(q2_60861, NM(203), SITE(88778)), 0.0), Value(1.0)), ({ const Value t130390 = add(({ const Value t130389 = get(H6_60833, NM(54), SITE(88779)); truthy(t130389) ? t130389 : Value(0.0); }), Value(1.0)); set(H6_60833, NM(54), t130390, SITE(88780)); t130390; })}); put(H6_60833, t130392, t130391); t130391; }); });
(void)({ Value t130394; t130394 = ({ const Value t130395 = self; const Value t130396 = get(t130395, NM(2935), SITE(88783)); if (t130396.none()) goto L130393; ({ const Value t130397[] = {H6_60833}; call(t130396, t130395, t130397, uint32_t(1)); }); }); L130393: t130394; });
return ({ Obj* t130398 = object(2); copyInto(t130398, get(q2_60861, NM(254), SITE(88784))); t130398->put(NM(975), spot6_60862); Value{t130398}; });
}
} }
return null;
}
// trolley 47242
Value w9644(const Call& c) { Globals& G = *now_; (void)c;     Value K_61432 = c[0]; Value a2_61433 = c[1]; Value x_61434 = c[2]; Value y_61435 = c[3]; Value m3_61436 = c[4]; Value t_61437 = c[5]; Value line9_61438 = c[6]; 
Value P15_61439 = ({ const Value t131327[] = {K_61432, a2_61433, x_61434, y_61435, m3_61436, line9_61438}; call(G.pen2_1554, undefined, t131327, uint32_t(6)); });
(void)({ const Value t131328 = P15_61439; ({ const Value t131329[] = {listed({listed({Value((-0.5)), Value(1.02)}), listed({Value((-0.4)), Value(0.3)}), listed({Value(0.4), Value(0.3)})}), ({ const Value t131330[] = {TX(725)}; call(t_61437, undefined, t131330, uint32_t(1)); }), Value(0.035)}; invoke(t131328, NM(49), SITE(89397), t131329, uint32_t(3)); }); });
(void)({ const Value t131331 = P15_61439; ({ const Value t131332[] = {listed({listed({Value((-0.44)), Value(0.92)}), listed({Value(0.5), Value(0.92)}), listed({Value(0.38), Value(0.46)}), listed({Value((-0.38)), Value(0.46)})}), (truthy(get(a2_61433, NM(554), SITE(89398))) ? ({ const Value t131333[] = {TX(760)}; call(t_61437, undefined, t131333, uint32_t(1)); }) : null)}; invoke(t131331, NM(307), SITE(89399), t131332, uint32_t(2)); }); });
(void)({ const Value t131334[] = {P15_61439, t_61437, Value((-0.32)), Value(0.08)}; call(G.wheel3_1555, undefined, t131334, uint32_t(4)); });
(void)({ const Value t131335[] = {P15_61439, t_61437, Value(0.32), Value(0.08)}; call(G.wheel3_1555, undefined, t131335, uint32_t(4)); });
return undefined;
}
// fight 47303
Value w9649(const Call& c) { Globals& G = *now_; (void)c;     Value K_61480 = c[0]; Value a2_61481 = c[1]; Value x_61482 = c[2]; Value y_61483 = c[3]; Value m3_61484 = c[4]; Value t_61485 = c[5]; 
Value P15_61486 = ({ const Value t131436[] = {K_61480, a2_61481, x_61482, y_61483, m3_61484}; call(G.pen2_1554, undefined, t131436, uint32_t(5)); });
(void)({ const Value t131437 = get(K_61480, NM(160), SITE(89464)); invoke(t131437, NM(35), SITE(89465), nullptr, uint32_t(0)); });
{ double i_61487 = 0.0;
for (; (i_61487 < 6.0); (i_61487 = (i_61487 + 1.0))) {
{
(void)({ const double t131439 = 0.3; set(get(K_61480, NM(160), SITE(89466)), NM(30), Value(t131439), SITE(89467)); t131439; });
(void)({ const Value t131440 = P15_61486; ({ const Value t131441[] = {Value((0.5 * std::sin(({ double t131442 = (num(get(K_61480, NM(154), SITE(89468))) * 6.0); (t131442 + (i_61487 * 2.1)); })))), Value((0.25 + (0.2 * std::cos(({ double t131443 = (num(get(K_61480, NM(154), SITE(89469))) * 7.0); (t131443 + i_61487); }))))), Value(0.16), ({ const Value t131444[] = {TX(7059)}; call(t_61485, undefined, t131444, uint32_t(1)); }), Value(false)}; invoke(t131440, NM(262), SITE(89470), t131441, uint32_t(5)); }); });
}
} }
(void)({ const Value t131445 = get(K_61480, NM(160), SITE(89471)); invoke(t131445, NM(40), SITE(89472), nullptr, uint32_t(0)); });
return undefined;
}
// saucer 47368
Value w9658(const Call& c) { Globals& G = *now_; (void)c;     Value K_61553 = c[0]; Value a2_61554 = c[1]; Value x_61555 = c[2]; Value y_61556 = c[3]; Value m3_61557 = c[4]; 
Value P15_61558 = ({ const Value t131535[] = {K_61553, a2_61554, x_61555, y_61556, m3_61557}; call(G.pen2_1554, undefined, t131535, uint32_t(5)); });
(void)({ const Value t131536 = P15_61558; ({ const Value t131537[] = {Value(0.0), Value(0.0), Value(2.2), Value(0.42), ({ const Value t131538 = K_61553; ({ const Value t131539[] = {listed({Value(150.0), Value(170.0), Value(176.0)}), Value(0.9)}; invoke(t131538, NM(263), SITE(89524), t131539, uint32_t(2)); }); })}; invoke(t131536, NM(278), SITE(89525), t131537, uint32_t(5)); }); });
(void)({ const Value t131540 = P15_61558; ({ const Value t131541[] = {Value(0.0), Value(0.35), Value(0.9), Value(0.55), ({ const Value t131542 = K_61553; ({ const Value t131543[] = {listed({Value(190.0), Value(230.0), Value(220.0)}), Value(0.85)}; invoke(t131542, NM(263), SITE(89526), t131543, uint32_t(2)); }); })}; invoke(t131540, NM(278), SITE(89527), t131541, uint32_t(5)); }); });
{ double i_61559 = 0.0;
for (; (i_61559 < 6.0); (i_61559 = (i_61559 + 1.0))) {
(void)({ const Value t131545 = P15_61558; ({ const Value t131546[] = {Value(((-1.7) + (i_61559 * 0.68))), Value((-0.05)), Value(0.13), Value(0.1), ({ const Value t131547 = K_61553; ({ const Value t131548[] = {(({ double t131549 = Jmod(std::floor((num(get(K_61553, NM(154), SITE(89528))) * 6.0)), 6.0); (t131549 == i_61559); }) ? listed({Value(255.0), Value(120.0), Value(90.0)}) : listed({Value(255.0), Value(236.0), Value(170.0)})), Value(0.95)}; invoke(t131547, NM(263), SITE(89529), t131548, uint32_t(2)); }); })}; invoke(t131545, NM(278), SITE(89530), t131546, uint32_t(5)); }); });
} }
return undefined;
}
// net 47832
Value w9683(const Call& c) { Globals& G = *now_; (void)c;     Value x02_61690 = c[0]; Value x12_61691 = c[1]; Value y02_61692 = c[2]; Value y12_61693 = c[3]; Value g_61694 = c[4]; Value sd_61695 = c[5]; 
Value t_61696 = TX(2);
{ double j_61697 = 0.0; Value y_61698 = y02_61692;
for (; less(y_61698, y12_61693, 0); (void)(y_61698 = ({ Value t132175 = y_61698; add(t132175, Value((num(g_61694) * 0.86))); })), (j_61697 = (j_61697 + 1.0))) {
{ double i_61699 = 0.0; Value x_61700 = add(x02_61690, Value(((double(i32(j_61697) & i32(1.0)) * num(g_61694)) / 2.0)));
for (; less(x_61700, x12_61691, 0); (void)(x_61700 = add(x_61700, g_61694)), (i_61699 = (i_61699 + 1.0))) {
{
Value p_61701 = TX(2);
{ double e_61702 = 0.0;
for (; (e_61702 < 6.0); (e_61702 = (e_61702 + 1.0))) {
{
double a2_61703 = ((({ double t132179 = e_61702; (t132179 * G.TAU22_1564); }) / 6.0) + 0.5); double r_61704 = (num(g_61694) * (0.41 + (0.12 * num(({ const Value t132180[] = {sd_61695, Value(i_61699), Value(j_61697), Value(e_61702)}; call(G.hash_260, undefined, t132180, uint32_t(4)); })))));
(void)(p_61701 = ({ Value t132190 = p_61701; add(t132190, ({ Value t132189 = add(({ Value t132186 = (truthy(e_61702) ? TX(1973) : TX(260)); add(t132186, ({ const Value t132184 = ({ Value t132183 = add(x_61700, Value((std::cos(a2_61703) * r_61704))); add(t132183, Value(({ double t132182 = (num(g_61694) * 0.12); (t132182 * (num(({ const Value t132181[] = {sd_61695, Value(i_61699), Value(j_61697)}; call(G.hash_260, undefined, t132181, uint32_t(3)); })) - 0.5)); }))); }); ({ const Value t132185[] = {Value(3.0)}; invoke(t132184, NM(195), SITE(90023), t132185, uint32_t(1)); }); })); }), TX(231)); add(t132189, ({ const Value t132187 = add(y_61698, Value((std::sin(a2_61703) * r_61704))); ({ const Value t132188[] = {Value(3.0)}; invoke(t132187, NM(195), SITE(90024), t132188, uint32_t(1)); }); })); })); }));
}
} }
(void)(t_61696 = ({ Value t132191 = t_61696; add(t132191, add(p_61701, TX(3766))); }));
}
} }
} }
return t_61696;
}
// FIRES 48969
Value w9735(const Call& c) { Globals& G = *now_; (void)c;      
return G.FIRES_1781;
}
// line9 49244
Value f9838(Value p_62052, Value wide4_62053, Value f3_62054, Value o_62055, Value out10_62016) { Globals& G = *now_; if (missing(o_62055)) o_62055 = Value(object()); 
if (less(lengthOf(p_62052, SITE(90649)), Value(1.0), 1)) {
{
Value a2_62056 = Value(1000000000000.0); Value b_62057 = Value((-1000000000000.0));
for (Walk t132928(p_62052); t132928.next();) { Value q2_62058 = t132928.now();
{
(void)(a2_62056 = ({ const Value t132929[] = {a2_62056, element(q2_62058, 0.0)}; call(G.min9_1601, undefined, t132929, uint32_t(2)); }));
(void)(b_62057 = ({ const Value t132930[] = {b_62057, element(q2_62058, 0.0)}; call(G.max9_1602, undefined, t132930, uint32_t(2)); }));
}
}
(void)({ const Value t132931 = out10_62016; ({ const Value t132932[] = {({ Obj* t132933 = object(8); t132933->put(NM(153), TX(840)); t132933->put(NM(254), p_62052); t132933->put(NM(4), wide4_62053); t132933->put(NM(202), (equal(Value(kindOf(f3_62054)), TX(1839)) ? listed({f3_62054, f3_62054, f3_62054}) : f3_62054)); t132933->put(NM(126), a2_62056); t132933->put(NM(127), b_62057); t132933->put(NM(496), Value(0.0)); copyInto(t132933, o_62055); Value{t132933}; })}; invoke(t132931, NM(2), SITE(90650), t132932, uint32_t(1)); }); });
}
}
return undefined;
}
Value w9838(const Call& c) { (void)c; const Value out10_62016 = c.fn->held_()[0]; return Value(f9838(c[0], c[1], c[2], c[3], out10_62016)); }
// blows 51844
Value w10036(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_63338 = c[0]; Value way3_63339 = c[1]; 
Value q2_63340 = get(self, NM(154), SITE(91968)); Value S37_63341 = get(self, NM(137), SITE(91969)); Value W9_63342 = get(self, NM(71), SITE(91970)); Value d_63343 = add(dt_63338, Value(({ double t135384 = (num(((std::fabs(num(way3_63339)) < 30.0) ? way3_63339 : Value(0.0))) * std::cos(num(get(self, NM(131), SITE(91971))))); (t135384 / num(get(self, NM(362), SITE(91972)))); })));
{ double i_63344 = 0.0;
for (; (i_63344 < 2.0); (i_63344 = (i_63344 + 1.0))) {
(void)({ double t135389 = i_63344; ({ const double t135388 = Jmod(num(({ Value t135387 = element(W9_63342, i_63344); add(t135387, Value((num(({ Value t135386 = G.GUSTS_1709; element(t135386, i_63344); })) * num(d_63343)))); })), (2.0 * M_PI)); put(W9_63342, Value(t135389), Value(t135388)); t135388; }); });
} }
(void)({ Value t135392 = get(self, NM(1451), SITE(91973)); ({ const double t135391 = (0.45 + (0.2 * num(({ const Value t135390[] = {S37_63341, Value(97.0), Value((num(q2_63340) / 41.0))}; call(G.noise_261, undefined, t135390, uint32_t(3)); })))); put(t135392, Value(0.0), Value(t135391)); t135391; }); });
(void)({ Value t135395 = get(self, NM(1451), SITE(91974)); ({ const double t135394 = (0.35 + (0.15 * num(({ const Value t135393[] = {S37_63341, Value(98.0), Value((num(q2_63340) / 27.0))}; call(G.noise_261, undefined, t135393, uint32_t(3)); })))); put(t135395, Value(1.0), Value(t135394)); t135394; }); });
(void)({ const double t135400 = ({ double t135399 = (0.62 * num(({ const Value t135396 = self; ({ const Value t135397[] = {Value(0.0)}; invoke(t135396, NM(2986), SITE(91975), t135397, uint32_t(1)); }); }))); (t135399 + (0.18 * num(({ const Value t135398[] = {S37_63341, Value(99.0), Value((num(q2_63340) / 0.85))}; call(G.noise_261, undefined, t135398, uint32_t(3)); })))); }); set(self, NM(266), Value(t135400), SITE(91976)); t135400; });
return undefined;
}
// u 51989
Value f10046(double n3_63425, double a2_63426, double b_63427, Value h4_63401) { Globals& G = *now_; 
return ({ const Value t135711[] = {Value(a2_63426), Value(b_63427), ({ const Value t135712[] = {Value(n3_63425)}; call(h4_63401, undefined, t135712, uint32_t(1)); })}; call(G.mix3_257, undefined, t135711, uint32_t(3)); });
}
// pieces 53706
Value w10187(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_64325 = c[0]; Value A3_64326 = c[1]; 
const Value t138125 = K_64325; needObject(t138125); Value c2_64327 = get(t138125, NM(160), SITE(94200)); Value css12_64328 = get(t138125, NM(263), SITE(94201)); Value mixc17_64329 = get(t138125, NM(264), SITE(94202)); Value L3_64330 = get(t138125, NM(192), SITE(94203)); Value here3_64331 = get(t138125, NM(151), SITE(94204)); Value PX_64332 = get(t138125, NM(323), SITE(94205)); Value PY_64333 = get(t138125, NM(324), SITE(94206)); Value world_64334 = get(t138125, NM(150), SITE(94207)); Value f3_64335 = get(t138125, NM(202), SITE(94208)); Value dz_64336 = get(t138125, NM(314), SITE(94209)); Value time_64337 = get(t138125, NM(154), SITE(94210)); Value LAMP9_64338 = get(t138125, NM(1367), SITE(94211)); Value RED20_64339 = get(t138125, NM(1369), SITE(94212)); Value WHITE34_64340 = get(t138125, NM(1162), SITE(94213)); Value out10_64341 = Value(array()); Value W9_64342 = get(self, NM(924), SITE(94214));
(void)({ const Value t138126 = A3_64326; set(self, NM(1425), t138126, SITE(94215)); t138126; });
if (((less(get(here3_64331, NM(520), SITE(94216)), Value(0.3), 1) && less(get(here3_64331, NM(1307), SITE(94217)), Value(0.5), 0)) || less(get(here3_64331, NM(1307), SITE(94218)), Value(0.3), 1))) {
{
Value cloud2_64343 = ({ const Value t138127[] = {get(L3_64330, NM(303), SITE(94219)), WHITE34_64340, Value((0.3 * num(get(L3_64330, NM(293), SITE(94220)))))}; call(mixc17_64329, undefined, t138127, uint32_t(3)); }); Value wetish_64344 = (less(get(here3_64331, NM(1307), SITE(94222)), Value(0.3), 1) ? Value(0.7) : ({ const Value t138128[] = {get(here3_64331, NM(520), SITE(94221)), Value(0.3), Value(0.9)}; call(G.ease_259, undefined, t138128, uint32_t(3)); }));
for (Walk t138129(get(A3_64326, NM(1121), SITE(94223))); t138129.next();) { Value o_64345 = t138129.now();
{
if (less(get(o_64345, NM(188), SITE(94224)), Value(8.0), 0)) {
continue;
}
Value z_64346 = ({ const Value t138130 = A3_64326; ({ const Value t138131[] = {o_64345}; invoke(t138130, NM(1440), SITE(94225), t138131, uint32_t(1)); }); }); double m3_64347 = (num(f3_64335) / num(add(z_64346, dz_64336))); Value x_64348 = ({ const Value t138132[] = {Value(({ Value t138134 = get(o_64345, NM(78), SITE(94226)); (num(t138134) - (({ Value t138133 = get(o_64345, NM(145), SITE(94227)); (num(t138133) * num(get(o_64345, NM(59), SITE(94228)))); }) * 0.4)); })), z_64346}; call(PX_64332, undefined, t138132, uint32_t(2)); }); double big3_64349 = (less(get(o_64345, NM(59), SITE(94229)), Value(9.0), 1) ? 1.9 : 1.0); double a2_64350 = (num(({ const Value t138135[] = {Value((num(get(o_64345, NM(188), SITE(94230))) / 30.0))}; call(G.clamp4_256, undefined, t138135, uint32_t(1)); })) * num(wetish_64344));
if ((less(x_64348, Value((num(get(get(K_64325, NM(113), SITE(94231)), NM(7), SITE(94232))) - 90.0)), 0) || less(x_64348, add(get(K_64325, NM(327), SITE(94233)), Value(90.0)), 1))) {
continue;
}
(void)({ const Value t138136 = out10_64341; ({ const Value t138137[] = {listed({Value((num(z_64346) - 0.01)), Value(function(w10188, "", 0, {PY_64333, world_64334, o_64345, z_64346, time_64337, c2_64327, x_64348, Value(m3_64347), Value(big3_64349), cloud2_64343, Value(a2_64350)}, 2))})}; invoke(t138136, NM(2), SITE(94234), t138137, uint32_t(1)); }); });
}
}
}
}
if (((less(get(here3_64331, NM(520), SITE(94235)), Value(0.25), 1) && less(get(L3_64330, NM(224), SITE(94236)), Value(0.02), 1)) && less(get(here3_64331, NM(1307), SITE(94237)), Value(0.4), 0))) {
for (Walk t138138(get(A3_64326, NM(1121), SITE(94238))); t138138.next();) { Value o_64356 = t138138.now();
{
Value z_64357 = ({ const Value t138139 = A3_64326; ({ const Value t138140[] = {o_64356}; invoke(t138139, NM(1440), SITE(94239), t138140, uint32_t(1)); }); }); double m3_64358 = (num(f3_64335) / num(add(z_64357, dz_64336))); Value x_64359 = ({ const Value t138141[] = {get(o_64356, NM(78), SITE(94240)), z_64357}; call(PX_64332, undefined, t138141, uint32_t(2)); });
if (truthy(({ const bool t138142 = (less(x_64359, Value((num(get(get(K_64325, NM(113), SITE(94241)), NM(7), SITE(94242))) - 40.0)), 0) || less(x_64359, add(get(K_64325, NM(327), SITE(94243)), Value(40.0)), 1)); t138142 ? Value(t138142) : get(o_64356, NM(706), SITE(94244)); }))) {
continue;
}
(void)({ const Value t138143 = out10_64341; ({ const Value t138144[] = {listed({Value((num(z_64357) - 0.02)), Value(function(w10189, "", 0, {K_64325, x_64359, o_64356, Value(m3_64358), PY_64333, world_64334, z_64357, self}, 2))})}; invoke(t138143, NM(2), SITE(94245), t138144, uint32_t(1)); }); });
}
}
}
(void)({ const Value t138145 = out10_64341; ({ Arr* t138146 = array(1); spread(t138146, ({ const Value t138147 = get(self, NM(595), SITE(94246)); ({ const Value t138148[] = {K_64325, A3_64326}; invoke(t138147, NM(1398), SITE(94247), t138148, uint32_t(2)); }); })); const Value t138146r = invoke(t138145, NM(2), SITE(94248), t138146->a, uint32_t(t138146->n)); keep(t138146); t138146r; }); });
if (less(get(get(get(self, NM(924), SITE(94249)), NM(392), SITE(94250)), NM(282), SITE(94251)), Value(3.0), 1)) {
for (Walk t138149(({ const Value t138150 = get(self, NM(1893), SITE(94252)); truthy(t138150) ? t138150 : Value(array()); })); t138149.next();) { Value q2_64360 = t138149.now();
(void)({ const Value t138151 = out10_64341; ({ const Value t138152[] = {listed({Value(33.4), Value(function(w10190, "", 0, {K_64325, q2_64360, self}, 2))})}; invoke(t138151, NM(2), SITE(94253), t138152, uint32_t(1)); }); });
}
}
for (Walk t138153(({ const Value t138154 = get(self, NM(1893), SITE(94254)); truthy(t138154) ? t138154 : Value(array()); })); t138153.next();) { Value q2_64361 = t138153.now();
{
double X_64362 = (num(get(q2_64361, NM(131), SITE(94255))) - 45.0);
if (less(get(get(get(self, NM(924), SITE(94256)), NM(392), SITE(94257)), NM(282), SITE(94258)), Value(3.0), 1)) {
(void)({ const Value t138155 = out10_64341; ({ const Value t138156[] = {listed({Value(26.6), Value(function(w10191, "", 0, {K_64325, Value(X_64362), self}, 2))})}; invoke(t138155, NM(2), SITE(94259), t138156, uint32_t(1)); }); });
}
}
}
return out10_64341;
}
// robot 54942
Value w10304(const Call& c) { (void)c;     Value p_65183 = c[0]; Value t139873 = c[1]; if (t139873.undef()) t139873 = Value(object()); Value s2_65184 = t139873; 
(void)({ const Value t139874 = p_65183; ({ const Value t139875[] = {Value(0.0), Value(0.2), Value(0.4)}; invoke(t139874, NM(341), SITE(95424), t139875, uint32_t(3)); }); });
(void)({ const Value t139876 = p_65183; ({ const Value t139877[] = {TX(7282), TX(668)}; invoke(t139876, NM(248), SITE(95425), t139877, uint32_t(2)); }); });
(void)({ const Value t139878 = p_65183; ({ const Value t139879[] = {Value((-0.17)), Value(0.03), Value(0.34), Value(0.015), TX(1716), Value(0.0)}; invoke(t139878, NM(158), SITE(95426), t139879, uint32_t(6)); }); });
(void)({ const Value t139880 = p_65183; ({ const Value t139881[] = {Value((less(get(s2_65184, NM(145), SITE(95427)), Value(0.0), 1) ? 0.1 : (-0.1))), Value(0.078), Value(0.01), ((Jmod(num(get(s2_65184, NM(153), SITE(95428))), 1.2) < 0.6) ? TX(7283) : TX(7284)), Value(0.0)}; invoke(t139880, NM(143), SITE(95429), t139881, uint32_t(5)); }); });
if (truthy(get(s2_65184, NM(830), SITE(95430)))) {
(void)({ const Value t139882 = p_65183; ({ const Value t139883[] = {Value(0.0), Value(0.09), Value(function(w10305, "", 1, {}, 2))}; invoke(t139882, NM(458), SITE(95431), t139883, uint32_t(3)); }); });
}
return undefined;
}
// ridge2 55298
Value w10357(const Call& c) { (void)c;     Value p_65312 = c[0]; Value a2_65313 = c[1]; Value b_65314 = c[2]; Value t140148 = c[3]; if (t140148.undef()) t140148 = Value(0.0); Value t_65315 = t140148; 
{ Value x_65316 = a2_65313; double n3_65317 = 0.0;
for (; less(x_65316, b_65314, 0); (void)(x_65316 = add(x_65316, Value(0.3))), (n3_65317 = (n3_65317 + 1.0))) {
{
(void)({ const Value t140150 = p_65312; ({ const Value t140151[] = {glue({TX(260), Value((num(x_65316) - 0.2)), TX(3990), x_65316, TX(231), Value((0.1 + (0.03 * std::sin((n3_65317 * 5.0))))), TX(231), add(x_65316, Value(0.2)), TX(7356)}), (truthy(double(i32(n3_65317) & i32(1.0))) ? TX(7335) : TX(7357)), Value(0.0)}; invoke(t140150, NM(248), SITE(95584), t140151, uint32_t(3)); }); });
if (truthy(Jmod(n3_65317, 3.0))) {
for (Walk t140152(listed({Value((-0.08)), Value(0.02), Value(0.1)})); t140152.next();) { Value d_65318 = t140152.now();
(void)({ const Value t140153 = p_65312; ({ const Value t140154[] = {add(x_65316, d_65318), Value((0.06 + (0.02 * std::sin(({ double t140155 = n3_65317; (t140155 + (num(d_65318) * 30.0)); }))))), Value(0.075), Value(0.05), ({ Value t140157 = listed({TX(7293), TX(4422), TX(7338)}); element(t140157, Jmod(({ double t140156 = n3_65317; (t140156 + (less(d_65318, Value(0.0), 1) ? 1.0 : 0.0)); }), 3.0)); }), TX(7358), Value(0.006)}; invoke(t140153, NM(247), SITE(95585), t140154, uint32_t(7)); }); });
}
} else {
(void)({ const Value t140158 = p_65312; ({ const Value t140159[] = {x_65316, Value(0.02), Value(function(w10358, "", 1, {}, 2))}; invoke(t140158, NM(458), SITE(95586), t140159, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 55343
Value w10368(const Call& c) { (void)c;     Value p3_65349 = c[0]; 
(void)({ const Value t140243 = p3_65349; ({ const Value t140244[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.3)})}), TX(5902), Value(0.05)}; invoke(t140243, NM(204), SITE(95636), t140244, uint32_t(3)); }); });
(void)({ const Value t140245 = p3_65349; ({ const Value t140246[] = {Value((-0.16)), Value(2.25), Value(0.32), Value(0.1), TX(1723)}; invoke(t140245, NM(158), SITE(95637), t140246, uint32_t(5)); }); });
(void)({ const Value t140247 = p3_65349; ({ const Value t140248[] = {Value(0.0), Value(2.3), Value(0.9), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.5)}; invoke(t140247, NM(240), SITE(95638), t140248, uint32_t(5)); }); });
return undefined;
}
// fir 57993
Value w10503(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66107 = c[0]; 
Value l_66108 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.015)), Value(0.08)})}); double n3_66109 = (4.0 + double(i32((num(({ const Value t141759[] = {s2_66107, Value(1.0)}; call(G.hash_260, undefined, t141759, uint32_t(2)); })) * 2.0)) | i32(0.0))); double w_66110 = (0.15 + (0.07 * num(({ const Value t141760[] = {s2_66107, Value(2.0)}; call(G.hash_260, undefined, t141760, uint32_t(2)); }))));
{ double i_66111 = 0.0;
for (; (i_66111 < n3_66109); (i_66111 = (i_66111 + 1.0))) {
{
double y_66112 = (0.08 + ((0.92 * i_66111) / n3_66109)); double q2_66113 = ({ double t141763 = (w_66110 * (1.0 - (i_66111 / n3_66109))); (t141763 * (0.9 + (0.25 * num(({ const Value t141762[] = {s2_66107, Value(i_66111), Value(3.0)}; call(G.hash_260, undefined, t141762, uint32_t(3)); }))))); });
(void)({ const Value t141764 = l_66108; ({ const Value t141765[] = {listed({Value((-q2_66113)), Value(y_66112)}), listed({Value(((-q2_66113) * 0.52)), Value((y_66112 + (0.55 / n3_66109)))})}; invoke(t141764, NM(2), SITE(96645), t141765, uint32_t(2)); }); });
}
} }
(void)({ const Value t141766 = l_66108; ({ const Value t141767[] = {listed({Value(0.0), Value(1.0)})}; invoke(t141766, NM(2), SITE(96646), t141767, uint32_t(1)); }); });
{ double i_66114 = (n3_66109 - 1.0);
for (; (i_66114 >= 0.0); (i_66114 = (i_66114 - 1.0))) {
{
double y_66115 = (0.08 + ((0.92 * i_66114) / n3_66109)); double q2_66116 = ({ double t141770 = (w_66110 * (1.0 - (i_66114 / n3_66109))); (t141770 * (0.9 + (0.25 * num(({ const Value t141769[] = {s2_66107, Value(i_66114), Value(4.0)}; call(G.hash_260, undefined, t141769, uint32_t(3)); }))))); });
(void)({ const Value t141771 = l_66108; ({ const Value t141772[] = {listed({Value((q2_66116 * 0.52)), Value((y_66115 + (0.55 / n3_66109)))}), listed({Value(q2_66116), Value(y_66115)})}; invoke(t141771, NM(2), SITE(96647), t141772, uint32_t(2)); }); });
}
} }
(void)({ const Value t141773 = l_66108; ({ const Value t141774[] = {listed({Value(0.015), Value(0.08)}), listed({Value(0.015), Value(0.0)})}; invoke(t141773, NM(2), SITE(96648), t141774, uint32_t(2)); }); });
(void)({ const Value t141775 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.013)), Value(0.085)}), listed({Value(0.013), Value(0.085)}), listed({Value(0.015), Value(0.0)})}); set(l_66108, NM(230), t141775, SITE(96649)); t141775; });
return l_66108;
}
// function 58164
Value w10529(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66250 = c[0]; 
return ({ const Value t141950[] = {s2_66250, Value((0.29 + (0.09 * num(({ const Value t141951[] = {s2_66250, Value(9.0)}; call(G.hash_260, undefined, t141951, uint32_t(2)); }))))), Value(0.17)}; call(G.crown_1983, undefined, t141950, uint32_t(3)); });
}
// function 58189
Value w10535(const Call& c) { (void)c;   const Value w_66261 = c.fn->held_()[0];  Value a3_66268 = c[0]; Value b_66269 = c[1]; 
return ({ const Value t142042 = get(w_66261, NM(1430), SITE(96771)); ({ const Value t142043[] = {a3_66268, b_66269}; invoke(t142042, NM(2803), SITE(96772), t142043, uint32_t(2)); }); });
}
// kit2 62972
Value w10553(const Call& c) { (void)c;     Value K_66380 = c[0]; Value T5_66381 = c[1]; Value o_66382 = c[2]; 
return ({ const Value t142245 = global(NM(51), SITE(96887)); ({ const Value t142246[] = {f139(K_66380, T5_66381, o_66382), made(SHAPE(449), {K_66380})}; invoke(t142245, NM(454), SITE(96888), t142246, uint32_t(2)); }); });
}
// species 64731
Value w10734(const Call& c) { (void)c;     Value r_67391 = c[0]; 
return (less(r_67391, Value(0.16), 0) ? listed({TX(1858), Value(4.0), Value(9.0)}) : (less(r_67391, Value(0.4), 0) ? listed({TX(7510), Value(0.8), Value(1.8)}) : listed({TX(124), Value(0.7), Value(3.4)})));
}
// species 64775
Value w10737(const Call& c) { (void)c;     Value r_67394 = c[0]; Value d_67395 = c[1]; Value H6_67396 = c[2]; 
return (less(H6_67396, Value(1650.0), 1) ? (less(r_67394, Value(0.2), 0) ? listed({TX(1858), Value(6.0), Value(13.0)}) : (less(r_67394, Value(0.4), 0) ? listed({TX(7510), Value(0.9), Value(2.0)}) : listed({TX(124), Value(0.8), Value(3.2)}))) : (less(r_67394, Value(0.5), 0) ? listed({TX(119), Value(10.0), Value(22.0)}) : (less(r_67394, Value(0.7), 0) ? listed({TX(1858), Value(10.0), Value(20.0)}) : listed({TX(124), Value(0.8), Value(3.0)}))));
}
// function 64776
Value w10741(const Call& c) { (void)c;     Value e_67400 = c[0]; 
return Value(less(get(get(e_67400, NM(151), SITE(98473)), NM(42), SITE(98474)), Value(1700.0), 0));
}
// crystals 65144
Value w10783(const Call& c) { Globals& G = *now_; (void)c;     Value K_67612 = c[0]; Value q2_67613 = c[1]; Value T5_67614 = c[2]; 
Value P15_67615 = f139(K_67612, T5_67614, undefined);
(void)({ const Value t145245[] = {P15_67615, Value((-1.4)), Value(2.8)}; call(G.table4_2134, undefined, t145245, uint32_t(3)); });
{ double e_67616 = 0.0;
for (; (e_67616 < 7.0); (e_67616 = (e_67616 + 1.0))) {
{
double a2_67617 = ((-1.2) + (e_67616 * 0.38)); double h4_67618 = (0.16 + (0.22 * num(({ const Value t145247[] = {get(q2_67613, NM(141), SITE(98733)), Value(e_67616)}; call(G.hash_260, undefined, t145247, uint32_t(2)); }))));
(void)({ const Value t145248 = P15_67615; ({ const Value t145249[] = {listed({listed({Value((a2_67617 - 0.09)), Value(0.8)}), listed({Value((a2_67617 - 0.06)), Value((0.8 + (h4_67618 * 0.7)))}), listed({Value(a2_67617), Value((0.8 + h4_67618))}), listed({Value((a2_67617 + 0.08)), Value((0.8 + (h4_67618 * 0.66)))}), listed({Value((a2_67617 + 0.1)), Value(0.8)})}), (truthy(Jmod(e_67616, 3.0)) ? listed({Value(206.0), Value(214.0), Value(222.0)}) : listed({Value(150.0), Value(120.0), Value(170.0)}))}; invoke(t145248, NM(275), SITE(98734), t145249, uint32_t(2)); }); });
}
} }
(void)({ const Value t145250[] = {P15_67615, TX(7538), Value(0.0), Value(1.7), Value(0.5), listed({Value(84.0), Value(96.0), Value(120.0)}), Value(0.8)}; call(G.board3_2138, undefined, t145250, uint32_t(7)); });
if (truthy(({ const Value t145251[] = {K_67612}; call(G.out4_2129, undefined, t145251, uint32_t(1)); }))) {
{
(void)({ const Value t145252[] = {K_67612, q2_67613, Value((-2.3)), made(SHAPE(1659), {Value(1.0), Value(2.0), TX(6675)})}; call(G.one3_2132, undefined, t145252, uint32_t(4)); });
(void)({ const Value t145253[] = {K_67612, q2_67613, Value(2.4), made(SHAPE(231), {Value((-1.0))}), Value(1.0)}; call(G.one3_2132, undefined, t145253, uint32_t(5)); });
}
}
return undefined;
}
// function 67031
Value w10952(const Call& c) { (void)c;     Value a2_68470 = c[0]; 
return listed({listed({a2_68470, Value(0.0)}), listed({add(a2_68470, Value(0.1)), Value(0.34)}), listed({add(a2_68470, Value(0.3)), Value(0.4)})});
}
// aspen 67650
Value w11030(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t148536[] = {Value(6.0), G.aspen_2236}; call(G.set5_2232, undefined, t148536, uint32_t(2)); });
}
// edge3 68948
Value w11099(const Call& c) { Globals& G = *now_; (void)c;     Value sd_69066 = c[0]; Value X_69067 = c[1]; 
Value q2_69068 = ({ Value t148854 = ({ const Value t148852[] = {sd_69066, Value(1961.0), Value((num(X_69067) / 760.0))}; call(G.noise_261, undefined, t148852, uint32_t(3)); }); add(t148854, Value((0.35 * num(({ const Value t148853[] = {sd_69066, Value(1962.0), Value((num(X_69067) / 190.0))}; call(G.noise_261, undefined, t148853, uint32_t(3)); }))))); });
return Value((less(q2_69068, Value((-0.34)), 1) ? 56.0 : ({ double t148857 = (56.0 + (290.0 * num(({ const Value t148855[] = {Value(((-0.34) - num(q2_69068))), Value(0.0), Value(0.5)}; call(G.ease_259, undefined, t148855, uint32_t(3)); })))); (t148857 + (14.0 * num(({ const Value t148856[] = {sd_69066, Value(1963.0), Value((num(X_69067) / 60.0))}; call(G.noise_261, undefined, t148856, uint32_t(3)); })))); })));
}
// function 69702
Value w11162(const Call& c) { (void)c;   const Value c2_69401 = c.fn->held_()[0]; const Value P15_69400 = c.fn->held_()[1];  Value p_69407 = c[0]; 
return ({ const Value t149566 = c2_69401; ({ const Value t149567[] = {({ const Value t149568 = P15_69400; ({ const Value t149569[] = {element(p_69407, 0.0)}; invoke(t149568, NM(114), SITE(101334), t149569, uint32_t(1)); }); }), ({ const Value t149570 = P15_69400; ({ const Value t149571[] = {element(p_69407, 1.0)}; invoke(t149570, NM(271), SITE(101335), t149571, uint32_t(1)); }); })}; invoke(t149566, NM(186), SITE(101336), t149567, uint32_t(2)); }); });
}
// car 70986
Value w11294(const Call& c) { (void)c;     Value P15_70220 = c[0]; Value a2_70221 = c[1]; Value len2_70222 = c[2]; Value q2_70223 = c[3]; Value t151807 = c[4]; if (t151807.undef()) t151807 = Value(1.45); Value top3_70224 = t151807; Value t151808 = c[5]; if (t151808.undef()) t151808 = Value(object()); Value o_70225 = t151808; 
(void)({ const Value t151809 = P15_70220; ({ const Value t151810[] = {listed({listed({Value((num(a2_70221) - (num(len2_70222) / 2.0))), Value(0.35)}), listed({Value((num(a2_70221) - (num(len2_70222) / 2.0))), Value(0.85)}), listed({Value(((num(a2_70221) - (num(len2_70222) / 2.0)) + 0.35)), Value(1.0)}), listed({Value((num(a2_70221) - (num(len2_70222) * 0.33))), Value(1.02)}), listed({Value((num(a2_70221) - (num(len2_70222) * 0.24))), top3_70224}), listed({add(a2_70221, Value((num(len2_70222) * num(({ const Value t151811 = get(o_70225, NM(96), SITE(102731)); truthy(t151811) ? t151811 : Value(0.16); }))))), top3_70224}), listed({add(a2_70221, Value((num(len2_70222) * num(add(({ const Value t151812 = get(o_70225, NM(96), SITE(102732)); truthy(t151812) ? t151812 : Value(0.16); }), Value(0.09)))))), Value(1.0)}), listed({Value((num(add(a2_70221, Value((num(len2_70222) / 2.0)))) - 0.3)), Value(0.9)}), listed({add(a2_70221, Value((num(len2_70222) / 2.0))), Value(0.7)}), listed({add(a2_70221, Value((num(len2_70222) / 2.0))), Value(0.35)})}), q2_70223}; invoke(t151809, NM(275), SITE(102733), t151810, uint32_t(2)); }); });
(void)({ const Value t151813 = P15_70220; ({ const Value t151814[] = {listed({listed({Value((num(a2_70221) - (num(len2_70222) * 0.3))), Value(1.02)}), listed({Value((num(a2_70221) - (num(len2_70222) * 0.225))), Value((num(top3_70224) - 0.1))}), listed({add(a2_70221, Value((num(len2_70222) * (num(({ const Value t151815 = get(o_70225, NM(96), SITE(102734)); truthy(t151815) ? t151815 : Value(0.16); })) - 0.01)))), Value((num(top3_70224) - 0.1))}), listed({add(a2_70221, Value((num(len2_70222) * num(add(({ const Value t151816 = get(o_70225, NM(96), SITE(102735)); truthy(t151816) ? t151816 : Value(0.16); }), Value(0.065)))))), Value(1.02)})}), listed({Value(70.0), Value(82.0), Value(92.0)})}; invoke(t151813, NM(275), SITE(102736), t151814, uint32_t(2)); }); });
for (Walk t151817(listed({Value((((-num(len2_70222)) / 2.0) + 0.85)), Value(((num(len2_70222) / 2.0) - 0.95))})); t151817.next();) { Value b_70226 = t151817.now();
{
(void)({ const Value t151818 = P15_70220; ({ const Value t151819[] = {add(a2_70221, b_70226), Value(0.33), Value(0.33), listed({Value(40.0), Value(40.0), Value(42.0)})}; invoke(t151818, NM(262), SITE(102737), t151819, uint32_t(4)); }); });
(void)({ const Value t151820 = P15_70220; ({ const Value t151821[] = {add(a2_70221, b_70226), Value(0.33), Value(0.16), listed({Value(176.0), Value(178.0), Value(178.0)}), Value(false)}; invoke(t151820, NM(262), SITE(102738), t151821, uint32_t(5)); }); });
}
}
(void)({ const Value t151822 = P15_70220; ({ const Value t151823[] = {add(a2_70221, Value((num(len2_70222) / 2.0))), Value(0.68), Value(1.6), listed({Value(255.0), Value(240.0), Value(210.0)})}; invoke(t151822, NM(287), SITE(102739), t151823, uint32_t(4)); }); });
(void)({ const Value t151824 = P15_70220; ({ const Value t151825[] = {Value((num(a2_70221) - (num(len2_70222) / 2.0))), Value(0.74), Value(1.4), listed({Value(255.0), Value(60.0), Value(46.0)})}; invoke(t151824, NM(287), SITE(102740), t151825, uint32_t(4)); }); });
return undefined;
}
// boulders 71097
Value w11305(const Call& c) { Globals& G = *now_; (void)c;     Value K_70281 = c[0]; Value q2_70282 = c[1]; Value T5_70283 = c[2]; 
Value P15_70284 = f139(K_70281, T5_70283, undefined); double n3_70285 = (3.0 + double(i32((num(({ const Value t151989 = T5_70283; ({ const Value t151990[] = {Value(1.0)}; invoke(t151989, NM(158), SITE(102862), t151990, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value g_70286 = ({ Value t151992; t151992 = ({ const Value t151993 = get(K_70281, NM(58), SITE(102863)); if (t151993.none()) goto L151991; get(t151993, NM(3084), SITE(102864)); }); L151991: t151992; }); Value c2_70287 = (truthy(g_70286) ? listed({Value(206.0), Value(172.0), Value(140.0)}) : ({ const Value t151994 = K_70281; ({ const Value t151995[] = {({ const Value t151996 = get(K_70281, NM(192), SITE(102865)); ({ const Value t151997[] = {({ const Value t152002 = ({ Value t151999; t151999 = ({ const Value t152001 = ({ Value t152000 = get(K_70281, NM(400), SITE(102866)); element(t152000, get(get(K_70281, NM(151), SITE(102867)), NM(404), SITE(102868))); }); if (t152001.none()) goto L151998; get(t152001, NM(365), SITE(102869)); }); L151998: t151999; }); truthy(t152002) ? t152002 : listed({Value(190.0), Value(150.0), Value(120.0)}); })}; invoke(t151996, NM(297), SITE(102870), t151997, uint32_t(1)); }); }), Value(0.2)}; invoke(t151994, NM(310), SITE(102871), t151995, uint32_t(2)); }); }));
(void)({ const Value t152003 = T5_70283; ({ const Value t152004[] = {get(T5_70283, NM(7), SITE(102872)), get(T5_70283, NM(8), SITE(102873)), Value(3.4)}; invoke(t152003, NM(341), SITE(102874), t152004, uint32_t(3)); }); });
{ double e_70288 = 0.0;
for (; (e_70288 < n3_70285); (e_70288 = (e_70288 + 1.0))) {
(void)({ const Value t152006[] = {P15_70284, ({ double t152009 = (((e_70288 - (n3_70285 / 2.0)) + 0.5) * 2.0); add(Value(t152009), ({ const Value t152007 = T5_70283; ({ const Value t152008[] = {Value((e_70288 + 3.0))}; invoke(t152007, NM(158), SITE(102875), t152008, uint32_t(1)); }); })); }), Value((truthy(Jmod(e_70288, 2.0)) ? (-0.2) : (-0.15))), Value((1.6 + (1.8 * num(({ const Value t152010 = T5_70283; ({ const Value t152011[] = {Value((e_70288 + 9.0))}; invoke(t152010, NM(158), SITE(102876), t152011, uint32_t(1)); }); }))))), Value((1.1 + (1.5 * num(({ const Value t152012 = T5_70283; ({ const Value t152013[] = {Value((e_70288 + 15.0))}; invoke(t152012, NM(158), SITE(102877), t152013, uint32_t(1)); }); }))))), ({ Value t152014 = get(q2_70282, NM(141), SITE(102878)); add(t152014, Value(e_70288)); }), c2_70287}; call(G.rockOf_2354, undefined, t152006, uint32_t(7)); });
} }
(void)({ const Value t152015[] = {P15_70284, Value(0.3), Value((1.0 + (0.4 * num(({ const Value t152016 = T5_70283; ({ const Value t152017[] = {Value(30.0)}; invoke(t152016, NM(158), SITE(102879), t152017, uint32_t(1)); }); }))))), Value(1.7), Value(1.2), add(get(q2_70282, NM(141), SITE(102880)), Value(40.0)), c2_70287}; call(G.rockOf_2354, undefined, t152015, uint32_t(7)); });
return undefined;
}
// function 71936
Value w11401(const Call& c) { (void)c;   const double w_70803 = num(c.fn->held_()[0]);  Value e_70804 = c[0]; 
return listed({listed({Value((2.4 - (0.5 * std::cos((w_70803 + (num(e_70804) * 1.05)))))), Value((0.8 - (0.5 * std::sin((w_70803 + (num(e_70804) * 1.05))))))}), listed({Value((2.4 + (0.5 * std::cos((w_70803 + (num(e_70804) * 1.05)))))), Value((0.8 + (0.5 * std::sin((w_70803 + (num(e_70804) * 1.05))))))})});
}
// day8 72136
Value w11423(const Call& c) { (void)c;     Value K_70921 = c[0]; 
return Value((less(get(get(K_70921, NM(192), SITE(103839)), NM(378), SITE(103840)), Value((-3.0)), 1) && less(get(get(K_70921, NM(151), SITE(103841)), NM(134), SITE(103842)), Value(0.3), 0)));
}
// blackpyramid 72184
Value w11438(const Call& c) { Globals& G = *now_; (void)c;     Value K_70993 = c[0]; Value i_70994 = c[1]; Value T5_70995 = c[2]; 
Value P15_70996 = ({ const Value t153667[] = {K_70993, T5_70995}; call(G.kit4_2359, undefined, t153667, uint32_t(2)); }); double H6_70997 = 107.0; double W9_70998 = 98.0; Value c2_70999 = get(K_70993, NM(160), SITE(103906)); Value d_71000 = get(get(K_70993, NM(192), SITE(103907)), NM(224), SITE(103908)); Value L3_71001 = get(K_70993, NM(192), SITE(103909)); double sun_71002 = ({ Value t153669 = ({ const Value t153668[] = {K_70993}; call(G.sunSide_2191, undefined, t153668, uint32_t(1)); }); (num(t153669) * num(get(P15_70996, NM(145), SITE(103910)))); });
if (less(d_71000, Value(0.1), 1)) {
{
Value g_71005 = ({ const Value t153670 = c2_70999; ({ const Value t153671[] = {Value(0.0), ({ const Value t153672 = P15_70996; ({ const Value t153673[] = {Value(H6_70997)}; invoke(t153672, NM(271), SITE(103911), t153673, uint32_t(1)); }); }), Value(0.0), ({ const Value t153674 = P15_70996; ({ const Value t153675[] = {Value((H6_70997 + 420.0))}; invoke(t153674, NM(271), SITE(103912), t153675, uint32_t(1)); }); })}; invoke(t153670, NM(295), SITE(103913), t153671, uint32_t(4)); }); });
(void)({ const Value t153676 = g_71005; ({ const Value t153677[] = {Value(0.0), ({ const Value t153678 = K_70993; ({ const Value t153679[] = {listed({Value(226.0), Value(236.0), Value(255.0)}), Value((0.62 * num(d_71000)))}; invoke(t153678, NM(263), SITE(103914), t153679, uint32_t(2)); }); })}; invoke(t153676, NM(45), SITE(103915), t153677, uint32_t(2)); }); });
(void)({ const Value t153680 = g_71005; ({ const Value t153681[] = {Value(0.35), ({ const Value t153682 = K_70993; ({ const Value t153683[] = {listed({Value(206.0), Value(222.0), Value(255.0)}), Value((0.2 * num(d_71000)))}; invoke(t153682, NM(263), SITE(103916), t153683, uint32_t(2)); }); })}; invoke(t153680, NM(45), SITE(103917), t153681, uint32_t(2)); }); });
(void)({ const Value t153684 = g_71005; ({ const Value t153685[] = {Value(1.0), ({ const Value t153686 = K_70993; ({ const Value t153687[] = {listed({Value(190.0), Value(210.0), Value(255.0)}), Value(0.0)}; invoke(t153686, NM(263), SITE(103918), t153687, uint32_t(2)); }); })}; invoke(t153684, NM(45), SITE(103919), t153685, uint32_t(2)); }); });
for (Walk t153688(listed({listed({Value(0.8), Value(5.0)}), listed({Value(2.0), Value(13.0)})})); t153688.next();) { const Value t153689 = listOf(t153688.now()); Value w0_71006 = element(t153689, 0.0); Value w1_71007 = element(t153689, 1.0);
{
(void)({ const Value t153690 = P15_70996; ({ const Value t153691[] = {listed({listed({Value((-num(w0_71006))), Value((H6_70997 - 1.0))}), listed({Value((-num(w1_71007))), Value((H6_70997 + 420.0))}), listed({w1_71007, Value((H6_70997 + 420.0))}), listed({w0_71006, Value((H6_70997 - 1.0))})})}; invoke(t153690, NM(274), SITE(103920), t153691, uint32_t(1)); }); });
(void)({ const Value t153692 = g_71005; set(c2_70999, NM(27), t153692, SITE(103921)); t153692; });
(void)({ const double t153693 = (less(w0_71006, Value(1.0), 1) ? 0.4 : 1.0); set(c2_70999, NM(30), Value(t153693), SITE(103922)); t153693; });
(void)({ const Value t153694 = c2_70999; invoke(t153694, NM(182), SITE(103923), nullptr, uint32_t(0)); });
}
}
(void)({ const double t153695 = 1.0; set(c2_70999, NM(30), Value(t153695), SITE(103924)); t153695; });
}
}
(void)({ const Value t153696 = P15_70996; ({ const Value t153697[] = {listed({listed({Value((-W9_70998)), Value((-30.0))}), listed({Value((-W9_70998)), Value(0.0)}), listed({Value(0.0), Value(H6_70997)}), listed({Value(W9_70998), Value(0.0)}), listed({Value(W9_70998), Value((-30.0))})}), ({ const Value t153698 = K_70993; ({ const Value t153699[] = {({ const Value t153700 = K_70993; ({ const Value t153701[] = {({ const Value t153702 = K_70993; ({ const Value t153703[] = {get(i_70994, NM(139), SITE(103925)), ({ const Value t153704 = L3_71001; ({ const Value t153705[] = {listed({Value(52.0), Value(56.0), Value(64.0)})}; invoke(t153704, NM(297), SITE(103926), t153705, uint32_t(1)); }); })}; invoke(t153702, NM(313), SITE(103927), t153703, uint32_t(2)); }); }), get(L3_71001, NM(303), SITE(103928)), Value(0.16)}; invoke(t153700, NM(264), SITE(103929), t153701, uint32_t(3)); }); })}; invoke(t153698, NM(263), SITE(103930), t153699, uint32_t(1)); }); })}; invoke(t153696, NM(275), SITE(103931), t153697, uint32_t(2)); }); });
(void)({ const Value t153706 = P15_70996; ({ const Value t153707[] = {((sun_71002 > 0.0) ? listed({listed({Value(0.0), Value(H6_70997)}), listed({Value((-W9_70998)), Value(0.0)}), listed({Value(((-W9_70998) * 0.2)), Value(0.0)})}) : listed({listed({Value(0.0), Value(H6_70997)}), listed({Value(W9_70998), Value(0.0)}), listed({Value((W9_70998 * 0.2)), Value(0.0)})})), Value(0.12)}; invoke(t153706, NM(280), SITE(103932), t153707, uint32_t(2)); }); });
(void)({ const Value t153708 = P15_70996; ({ const Value t153709[] = {listed({listed({Value(0.0), Value(H6_70997)}), listed({Value((sun_71002 * W9_70998)), Value(0.0)}), listed({Value(((sun_71002 * W9_70998) * 0.72)), Value(0.0)})})}; invoke(t153708, NM(274), SITE(103933), t153709, uint32_t(1)); }); });
(void)({ const Value t153714 = ({ const Value t153710 = K_70993; ({ const Value t153711[] = {({ const Value t153712 = K_70993; ({ const Value t153713[] = {get(L3_71001, NM(303), SITE(103934)), G.WHITE2_459, Value(0.5)}; invoke(t153712, NM(264), SITE(103935), t153713, uint32_t(3)); }); }), Value((0.16 * num(get(L3_71001, NM(293), SITE(103936)))))}; invoke(t153710, NM(263), SITE(103937), t153711, uint32_t(2)); }); }); set(c2_70999, NM(27), t153714, SITE(103938)); t153714; });
(void)({ const Value t153715 = c2_70999; invoke(t153715, NM(182), SITE(103939), nullptr, uint32_t(0)); });
Value l_71003 = Value(array());
{ double y_71008 = 5.0;
for (; (y_71008 < (H6_70997 - 4.0)); (void)(y_71008 = (y_71008 + 7.0))) {
(void)({ const Value t153717 = l_71003; ({ const Value t153718[] = {listed({listed({Value(((-W9_70998) * (1.0 - (y_71008 / H6_70997)))), Value(y_71008)}), listed({Value((W9_70998 * (1.0 - (y_71008 / H6_70997)))), Value(y_71008)})})}; invoke(t153717, NM(2), SITE(103940), t153718, uint32_t(1)); }); });
} }
{ double e_71009 = (-5.0);
for (; (e_71009 <= 5.0); (e_71009 = (e_71009 + 1.0))) {
(void)({ const Value t153720 = l_71003; ({ const Value t153721[] = {listed({listed({Value(((e_71009 * W9_70998) / 5.5)), Value(0.0)}), listed({Value((((e_71009 * W9_70998) / 5.5) * 0.12)), Value((H6_70997 * 0.88))})})}; invoke(t153720, NM(2), SITE(103941), t153721, uint32_t(1)); }); });
} }
(void)({ const Value t153722 = P15_70996; ({ const Value t153723[] = {l_71003, ({ const Value t153724 = K_70993; ({ const Value t153725[] = {({ const Value t153726 = K_70993; ({ const Value t153727[] = {get(L3_71001, NM(303), SITE(103942)), G.BLACK2_461, Value(0.3)}; invoke(t153726, NM(264), SITE(103943), t153727, uint32_t(3)); }); }), Value(0.3)}; invoke(t153724, NM(263), SITE(103944), t153725, uint32_t(2)); }); }), Value(0.7)}; invoke(t153722, NM(276), SITE(103945), t153723, uint32_t(3)); }); });
if (less(d_71000, Value(0.02), 1)) {
{
{ double f3_71011 = 0.0;
for (; (f3_71011 < 13.0); (f3_71011 = (f3_71011 + 1.0))) {
{
double y_71012 = (5.0 + (f3_71011 * 7.0)); double w_71013 = ((W9_70998 * (1.0 - (y_71012 / H6_70997))) - 4.0); double n3_71014 = std::floor((w_71013 / 5.0));
{ double e_71015 = (-n3_71014);
for (; (e_71015 <= n3_71014); (e_71015 = (e_71015 + 1.0))) {
{
Value h4_71016 = ({ const Value t153730[] = {get(i_70994, NM(137), SITE(103946)), Value(f3_71011), Value(e_71015)}; call(G.hash_260, undefined, t153730, uint32_t(3)); });
if (less(h4_71016, Value(0.3), 0)) {
(void)({ const Value t153731 = P15_70996; ({ const Value t153732[] = {Value(((e_71015 * 5.0) + 1.2)), Value((y_71012 + 1.6)), Value(Jmax(1.2, (1.3 * num(get(P15_70996, NM(265), SITE(103947)))))), G.WARM4_460, Value(0.75), ({ const Value t153733[] = {Value(f3_71011), Value(e_71015)}; call(G.hash_260, undefined, t153733, uint32_t(2)); })}; invoke(t153731, NM(287), SITE(103948), t153732, uint32_t(6)); }); });
}
}
} }
}
} }
double u_71010 = Jmod((num(get(K_70993, NM(154), SITE(103949))) * 0.35), 1.0);
for (Walk t153734(listed({Value((-1.0)), Value(1.0)})); t153734.next();) { Value s2_71017 = t153734.now();
{
(void)({ const Value t153735[] = {K_70993, P15_70996, listed({listed({listed({Value((num(s2_71017) * W9_70998)), Value(0.0)}), listed({Value(0.0), Value(H6_70997)})})}), listed({Value(226.0), Value(236.0), Value(255.0)}), Value(1.5)}; call(G.tube3_2167, undefined, t153735, uint32_t(5)); });
{ double e_71018 = 0.0;
for (; (e_71018 < 9.0); (e_71018 = (e_71018 + 1.0))) {
{
double v_71019 = ((e_71018 + u_71010) / 9.0);
(void)({ const Value t153737 = P15_70996; ({ const Value t153738[] = {Value(((num(s2_71017) * W9_70998) * (1.0 - v_71019))), Value((H6_70997 * v_71019)), Value(2.6), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.9)}; invoke(t153737, NM(287), SITE(103950), t153738, uint32_t(5)); }); });
}
} }
}
}
}
}
(void)({ const Value t153739 = P15_70996; ({ const Value t153740[] = {listed({listed({Value((-60.0)), Value((-2.0))}), listed({Value((-59.0)), Value(38.0)}), listed({Value((-57.2)), Value(43.0)}), listed({Value((-55.4)), Value(38.0)}), listed({Value((-54.4)), Value((-2.0))})}), listed({Value(206.0), Value(180.0), Value(138.0)})}; invoke(t153739, NM(275), SITE(103951), t153740, uint32_t(2)); }); });
(void)({ const Value t153741 = P15_70996; ({ const Value t153742[] = {listed({listed({Value((-57.2)), Value(43.0)}), listed({Value((-55.4)), Value(38.0)}), listed({Value((-54.4)), Value((-2.0))}), listed({Value((-57.0)), Value((-2.0))})}), Value(0.2)}; invoke(t153741, NM(280), SITE(103952), t153742, uint32_t(2)); }); });
{ double e_71020 = 0.0;
for (; (e_71020 < 7.0); (e_71020 = (e_71020 + 1.0))) {
(void)({ const Value t153744 = P15_70996; ({ const Value t153745[] = {listed({listed({listed({Value((-58.4)), Value((5.0 + (e_71020 * 4.4)))}), listed({Value((-56.0)), Value((5.0 + (e_71020 * 4.4)))})})}), listed({Value(156.0), Value(128.0), Value(92.0)}), Value(0.8)}; invoke(t153744, NM(276), SITE(103953), t153745, uint32_t(3)); }); });
} }
(void)({ const Value t153746[] = {K_70993, P15_70996, listed({listed({Value((-60.0)), Value(0.0)}), listed({Value((-59.0)), Value(38.0)}), listed({Value((-57.2)), Value(43.0)}), listed({Value((-55.4)), Value(38.0)}), listed({Value((-54.4)), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(0.7)}; call(G.wash3_2364, undefined, t153746, uint32_t(5)); });
Value S37_71004 = listed({Value(214.0), Value(184.0), Value(134.0)});
(void)({ const Value t153747 = P15_70996; ({ const Value t153748[] = {listed({listed({Value(14.0), Value((-2.0))}), listed({Value(14.0), Value(6.0)}), listed({Value(46.0), Value(6.0)}), listed({Value(46.0), Value((-2.0))})}), S37_71004}; invoke(t153747, NM(275), SITE(103954), t153748, uint32_t(2)); }); });
(void)({ const Value t153749 = P15_70996; ({ const Value t153750[] = {listed({listed({Value(22.0), Value(5.0)}), listed({Value(23.0), Value(15.0)}), listed({Value(30.0), Value(19.0)}), listed({Value(58.0), Value(20.0)}), listed({Value(70.0), Value(17.0)}), listed({Value(74.0), Value(8.0)}), listed({Value(74.0), Value((-2.0))}), listed({Value(22.0), Value((-2.0))})}), S37_71004}; invoke(t153749, NM(275), SITE(103955), t153750, uint32_t(2)); }); });
(void)({ const Value t153751 = P15_70996; ({ const Value t153752[] = {listed({listed({Value(20.0), Value(14.0)}), listed({Value(18.0), Value(25.0)}), listed({Value(21.0), Value(32.0)}), listed({Value(27.0), Value(33.0)}), listed({Value(32.0), Value(28.0)}), listed({Value(34.0), Value(18.0)}), listed({Value(30.0), Value(13.0)})}), listed({Value(92.0), Value(128.0), Value(160.0)})}; invoke(t153751, NM(275), SITE(103956), t153752, uint32_t(2)); }); });
(void)({ const Value t153753 = P15_70996; ({ const Value t153754[] = {listed({listed({Value(21.0), Value(17.0)}), listed({Value(20.6), Value(26.0)}), listed({Value(23.0), Value(29.6)}), listed({Value(27.0), Value(29.0)}), listed({Value(28.6), Value(24.0)}), listed({Value(27.0), Value(17.0)})}), S37_71004}; invoke(t153753, NM(275), SITE(103957), t153754, uint32_t(2)); }); });
(void)({ const Value t153755 = P15_70996; ({ const Value t153756[] = {listed({listed({listed({Value(22.0), Value(24.6)}), listed({Value(23.6), Value(24.6)})}), listed({listed({Value(21.8), Value(20.0)}), listed({Value(23.8), Value(20.0)})})}), listed({Value(110.0), Value(80.0), Value(56.0)}), Value(1.2)}; invoke(t153755, NM(276), SITE(103958), t153756, uint32_t(3)); }); });
{ double e_71021 = 0.0;
for (; (e_71021 < 4.0); (e_71021 = (e_71021 + 1.0))) {
(void)({ const Value t153758 = P15_70996; ({ const Value t153759[] = {listed({listed({listed({Value((29.0 + e_71021)), Value((28.0 - (e_71021 * 2.4)))}), listed({Value((31.4 + (e_71021 * 0.6))), Value((17.0 + e_71021))})})}), listed({Value(226.0), Value(190.0), Value(90.0)}), Value(1.0)}; invoke(t153758, NM(276), SITE(103959), t153759, uint32_t(3)); }); });
} }
(void)({ const Value t153760 = P15_70996; ({ const Value t153761[] = {listed({listed({Value(34.0), Value(18.0)}), listed({Value(58.0), Value(20.0)}), listed({Value(70.0), Value(17.0)}), listed({Value(74.0), Value(8.0)}), listed({Value(74.0), Value((-2.0))}), listed({Value(44.0), Value((-2.0))}), listed({Value(46.0), Value(6.0)}), listed({Value(38.0), Value(8.0)})}), Value(0.16)}; invoke(t153760, NM(280), SITE(103960), t153761, uint32_t(2)); }); });
(void)({ const Value t153762[] = {K_70993, P15_70996, listed({listed({Value(14.0), Value(0.0)}), listed({Value(18.0), Value(25.0)}), listed({Value(27.0), Value(33.0)}), listed({Value(34.0), Value(19.0)}), listed({Value(70.0), Value(17.0)}), listed({Value(74.0), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(0.6)}; call(G.wash3_2364, undefined, t153762, uint32_t(5)); });
(void)({ const Value t153763 = P15_70996; ({ const Value t153764[] = {Value((-100.0)), Value((-20.0)), Value(200.0), Value(24.0), listed({Value(150.0), Value(134.0), Value(112.0)})}; invoke(t153763, NM(113), SITE(103961), t153764, uint32_t(5)); }); });
(void)({ const Value t153765 = P15_70996; ({ const Value t153766[] = {Value((-94.0)), Value(0.0), Value(22.0), Value(1.0), Value(8.6), Value(0.0), Value(6.0), Value(2.4), get(i_70994, NM(137), SITE(103962)), made(SHAPE(452), {Value(1.0), Value(0.8)})}; invoke(t153765, NM(284), SITE(103963), t153766, uint32_t(10)); }); });
for (Walk t153767(listed({Value((-86.0)), Value((-72.0)), Value((-40.0)), Value((-24.0)), Value((-8.0)), Value(6.0), Value(82.0), Value(92.0)})); t153767.next();) { Value a2_71022 = t153767.now();
(void)({ const Value t153768[] = {P15_70996, a2_71022, Value(0.0), Value((12.0 + double(i32(num(a2_71022)) & i32(3.0)))), Value(double(i32(num(a2_71022)) & i32(15.0)))}; call(G.palm2_2043, undefined, t153768, uint32_t(5)); });
}
return undefined;
}
// big3 72544
Value f11460(Value t_71200, double a2_71201, double b_71202, double h4_71203, Value q2_71204, double on13_71205, double tilt2_71206, Value K_71193, Value P15_71196, Value d_71197) { Globals& G = *now_; if (missing(tilt2_71206)) tilt2_71206 = 0.0; 
Value c2_71207 = get(K_71193, NM(160), SITE(104306));
(void)({ const Value t154372 = c2_71207; invoke(t154372, NM(35), SITE(104307), nullptr, uint32_t(0)); });
(void)({ const Value t154373 = c2_71207; ({ const Value t154374[] = {({ const Value t154375 = P15_71196; ({ const Value t154376[] = {Value(a2_71201)}; invoke(t154375, NM(114), SITE(104308), t154376, uint32_t(1)); }); }), ({ const Value t154377 = P15_71196; ({ const Value t154378[] = {Value(b_71202)}; invoke(t154377, NM(271), SITE(104309), t154378, uint32_t(1)); }); })}; invoke(t154373, NM(201), SITE(104310), t154374, uint32_t(2)); }); });
(void)({ const Value t154379 = c2_71207; ({ const Value t154380[] = {Value(tilt2_71206)}; invoke(t154379, NM(650), SITE(104311), t154380, uint32_t(1)); }); });
(void)({ const Value t154383 = ({ const Value t154381 = K_71193; ({ const Value t154382[] = {Value((h4_71203 * num(get(P15_71196, NM(265), SITE(104312))))), Value(700.0)}; invoke(t154381, NM(312), SITE(104313), t154382, uint32_t(2)); }); }); set(c2_71207, NM(26), t154383, SITE(104314)); t154383; });
(void)({ const Value t154384 = TX(11); set(c2_71207, NM(31), t154384, SITE(104315)); t154384; });
(void)({ const Value t154385 = TX(91); set(c2_71207, NM(177), t154385, SITE(104316)); t154385; });
(void)({ const Value t154388 = ({ const Value t154386 = P15_71196; ({ const Value t154387[] = {listed({Value(60.0), Value(54.0), Value(52.0)})}; invoke(t154386, NM(194), SITE(104317), t154387, uint32_t(1)); }); }); set(c2_71207, NM(179), t154388, SITE(104318)); t154388; });
(void)({ const double t154389 = Jmax(2.0, (0.3 * num(get(P15_71196, NM(265), SITE(104319))))); set(c2_71207, NM(183), Value(t154389), SITE(104320)); t154389; });
(void)({ const Value t154390 = c2_71207; ({ const Value t154391[] = {t_71200, Value(0.0), Value(0.0)}; invoke(t154390, NM(1804), SITE(104321), t154391, uint32_t(3)); }); });
(void)({ const Value t154400 = ({ const Value t154392 = K_71193; ({ const Value t154393[] = {({ const Value t154394 = K_71193; ({ const Value t154395[] = {({ const Value t154396 = get(K_71193, NM(192), SITE(104322)); ({ const Value t154397[] = {q2_71204}; invoke(t154396, NM(297), SITE(104323), t154397, uint32_t(1)); }); }), ({ const Value t154398 = K_71193; ({ const Value t154399[] = {q2_71204, G.WHITE2_459, Value(0.4)}; invoke(t154398, NM(264), SITE(104324), t154399, uint32_t(3)); }); }), Value((num(d_71197) * on13_71205))}; invoke(t154394, NM(264), SITE(104325), t154395, uint32_t(3)); }); })}; invoke(t154392, NM(263), SITE(104326), t154393, uint32_t(1)); }); }); set(c2_71207, NM(27), t154400, SITE(104327)); t154400; });
(void)({ const Value t154401 = c2_71207; ({ const Value t154402[] = {t_71200, Value(0.0), Value(0.0)}; invoke(t154401, NM(33), SITE(104328), t154402, uint32_t(3)); }); });
(void)({ const Value t154403 = c2_71207; invoke(t154403, NM(40), SITE(104329), nullptr, uint32_t(0)); });
if (truthy(on13_71205)) {
(void)({ const Value t154404 = P15_71196; ({ const Value t154405[] = {Value(a2_71201), Value((b_71202 + (h4_71203 * 0.4))), Value((h4_71203 * 1.4)), q2_71204, Value(0.3)}; invoke(t154404, NM(289), SITE(104330), t154405, uint32_t(5)); }); });
}
return undefined;
}
// function 72615
Value w11467(const Call& c) { (void)c;     Value __71243 = c[0]; Value e_71244 = c[1]; 
return listed({listed({Value(((-9.0) + (num(e_71244) * 1.8))), Value(0.0)}), listed({Value(((-9.0) + (num(e_71244) * 1.8))), Value(1.05)})});
}
// function 73385
Value w11503(const Call& c) { (void)c;     Value k_71403 = c[0]; 
return listed({k_71403, listed({listed({TX(8051), TX(8052), TX(8053), TX(8054), TX(8055), TX(8056), TX(8057), TX(8058), TX(8059), TX(8060), TX(8061), TX(8062), TX(8063), TX(8064), TX(8065), TX(8066), TX(8067), TX(8068), TX(8069), TX(8070), TX(8071), TX(8072), TX(8073), TX(8074)}), listed({TX(8075), TX(8076), TX(8077), TX(8078), TX(8079), TX(8080), TX(8081), TX(8082), TX(8083), TX(8084), TX(8085), TX(8061), TX(8086), TX(8087)})})});
}
// h4 73477
Value f11514(double n4_71454, Value s2_71447) { Globals& G = *now_; 
return ({ const Value t154885[] = {s2_71447, Value(n4_71454)}; call(G.hash_260, undefined, t154885, uint32_t(2)); });
}
// photo 74449
Value w11677(const Call& c) { Globals& G = *now_; (void)c;     Value K_72168 = c[0]; Value q2_72169 = c[1]; Value T5_72170 = c[2]; 
(void)({ const Value t156378[] = {K_72168, q2_72169, made(SHAPE(1801), {({ Value t156381 = listed({TX(2131), TX(2053), TX(1382), TX(2038)}); element(t156381, double(i32((num(({ const Value t156379 = T5_72170; ({ const Value t156380[] = {Value(1.0)}; invoke(t156379, NM(158), SITE(105423), t156380, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value((num(get(q2_72169, NM(78), SITE(105424))) - 5.0)), Value(5.0), ({ Value t156384 = listed({TX(8128), TX(2054), TX(8119)}); element(t156384, double(i32((num(({ const Value t156382 = T5_72170; ({ const Value t156383[] = {Value(2.0)}; invoke(t156382, NM(158), SITE(105425), t156383, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })})}; call(G.van_2450, undefined, t156378, uint32_t(3)); });
{ double j_72171 = 0.0;
for (; ({ double t156388 = j_72171; (t156388 < (2.0 + double(i32((num(({ const Value t156386 = T5_72170; ({ const Value t156387[] = {Value(3.0)}; invoke(t156386, NM(158), SITE(105426), t156387, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))); }); (j_72171 = (j_72171 + 1.0))) {
(void)({ const Value t156389 = K_72168; ({ const Value t156390[] = {({ Value t156391 = get(q2_72169, NM(78), SITE(105427)); add(t156391, Value((j_72171 * 1.4))); }), ({ Value t156392 = get(q2_72169, NM(139), SITE(105428)); add(t156392, Value((0.3 * j_72171))); }), ({ Obj* t156393 = object(6); copyInto(t156393, ({ const Value t156394 = K_72168; ({ const Value t156395[] = {({ Value t156396 = get(q2_72169, NM(141), SITE(105429)); add(t156396, Value(j_72171)); })}; invoke(t156394, NM(379), SITE(105430), t156395, uint32_t(1)); }); })); t156393->put(NM(104), Value((less(({ const Value t156397 = T5_72170; ({ const Value t156398[] = {Value((6.0 + j_72171))}; invoke(t156397, NM(158), SITE(105431), t156398, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0))); t156393->put(NM(105), TX(2056)); t156393->put(NM(144), ((j_72171 == 1.0) ? TX(1291) : TX(70))); t156393->put(NM(58), (truthy(j_72171) ? ({ 0.0; undefined; }) : TX(950))); t156393->put(NM(145), Value((truthy(j_72171) ? (-1.0) : 1.0))); Value{t156393}; })}; invoke(t156389, NM(157), SITE(105432), t156390, uint32_t(3)); }); });
} }
return undefined;
}
// at6 74572
Value w11689(const Call& c) { Globals& G = *now_; (void)c;     Value K_72229 = c[0]; Value i_72230 = c[1]; Value T5_72231 = c[2]; Value t156520 = c[3]; if (t156520.undef()) t156520 = Value(0.0); Value a2_72232 = t156520; 
Value P15_72233 = ({ const Value t156521[] = {K_72229, add(get(i_72230, NM(78), SITE(105506)), a2_72232), get(i_72230, NM(139), SITE(105507)), get(T5_72231, NM(49), SITE(105508))}; call(G.spot_2430, undefined, t156521, uint32_t(4)); });
(void)({ const double t156522 = 0.9; set(get(K_72229, NM(160), SITE(105509)), NM(183), Value(t156522), SITE(105510)); t156522; });
(void)({ Value t156524 = get(K_72229, NM(160), SITE(105512)); ({ const Value t156523 = get(T5_72231, NM(49), SITE(105511)); set(t156524, NM(179), t156523, SITE(105513)); t156523; }); });
return P15_72233;
}
// kopje 74642
Value w11697(const Call& c) { Globals& G = *now_; (void)c;     Value K_72299 = c[0]; Value i_72300 = c[1]; Value T5_72301 = c[2]; 
if (!truthy(({ const Value t156645[] = {K_72299, i_72300, Value((-40.0)), Value(40.0)}; call(G.wide2_2457, undefined, t156645, uint32_t(4)); }))) {
return undefined;
}
Value P15_72302 = ({ const Value t156646[] = {K_72299, i_72300, T5_72301}; call(G.at6_2456, undefined, t156646, uint32_t(3)); }); double k_72303 = (1.0 + (0.8 * num(({ const Value t156647 = T5_72301; ({ const Value t156648[] = {Value(1.0)}; invoke(t156647, NM(158), SITE(105602), t156648, uint32_t(1)); }); })))); Value l_72304 = Value(array());
{ double e_72306 = 0.0;
for (; (e_72306 < 13.0); (e_72306 = (e_72306 + 1.0))) {
{
double u_72307 = ((num(({ const Value t156650 = T5_72301; ({ const Value t156651[] = {Value((10.0 + e_72306))}; invoke(t156650, NM(158), SITE(105603), t156651, uint32_t(1)); }); })) * 2.0) - 1.0); double y_72308 = (((1.0 - std::fabs(u_72307)) * 13.0) * num(({ const Value t156652 = T5_72301; ({ const Value t156653[] = {Value((30.0 + e_72306))}; invoke(t156652, NM(158), SITE(105604), t156653, uint32_t(1)); }); })));
(void)({ const Value t156654 = l_72304; ({ const Value t156655[] = {listed({Value(((u_72307 * 17.0) * k_72303)), Value(y_72308), Value((((2.4 + (3.6 * num(({ const Value t156656 = T5_72301; ({ const Value t156657[] = {Value((50.0 + e_72306))}; invoke(t156656, NM(158), SITE(105605), t156657, uint32_t(1)); }); })))) * k_72303) * (1.0 - (0.3 * std::fabs(u_72307)))))})}; invoke(t156654, NM(2), SITE(105606), t156655, uint32_t(1)); }); });
}
} }
(void)({ const Value t156658 = l_72304; ({ const Value t156659[] = {listed({Value(0.0), Value(3.0), Value((6.0 * k_72303))}), listed({Value(((-6.0) * k_72303)), Value(1.6), Value((4.6 * k_72303))}), listed({Value((7.0 * k_72303)), Value(1.8), Value((5.0 * k_72303))}), listed({Value((0.9 * k_72303)), Value((7.6 * k_72303)), Value((3.4 * k_72303)), Value(0.9)})}; invoke(t156658, NM(2), SITE(105607), t156659, uint32_t(4)); }); });
double top3_72305 = num(({ const Value t156660 = global(NM(14), SITE(105608)); ({ Arr* t156661 = array(1); spread(t156661, ({ const Value t156662 = l_72304; ({ const Value t156663[] = {Value(function(w11698, "", 1, {Value(k_72303)}, 2))}; invoke(t156662, NM(16), SITE(105609), t156663, uint32_t(1)); }); })); const Value t156661r = invoke(t156660, NM(251), SITE(105610), t156661->a, uint32_t(t156661->n)); keep(t156661); t156661r; }); }));
(void)({ const Value t156664 = l_72304; ({ const Value t156665[] = {listed({Value(k_72303), Value((top3_72305 + (2.0 * k_72303))), Value((2.4 * k_72303)), Value(0.95)})}; invoke(t156664, NM(2), SITE(105611), t156665, uint32_t(1)); }); });
(void)({ const Value t156666 = l_72304; ({ const Value t156667[] = {Value(function(w11699, "", 2, {}, 2))}; invoke(t156666, NM(68), SITE(105612), t156667, uint32_t(1)); }); });
(void)({ const Value t156668[] = {K_72299, P15_72302, get(T5_72301, NM(270), SITE(105613)), l_72304, get(i_72300, NM(137), SITE(105614))}; call(G.rocks2_2461, undefined, t156668, uint32_t(5)); });
(void)({ double t156669 = (num(get(i_72300, NM(78), SITE(105615))) - (9.0 * k_72303)); double t156670 = (num(get(i_72300, NM(139), SITE(105616))) - 2.0); Value t156671 = get(i_72300, NM(137), SITE(105617)); f2757(K_72299, TX(8131), Value(t156669), Value(t156670), Value(8.0), t156671, get(T5_72301, NM(270), SITE(105618)), undefined, undefined); });
(void)({ Value t156672 = add(get(i_72300, NM(78), SITE(105619)), Value((13.0 * k_72303))); double t156673 = (num(get(i_72300, NM(139), SITE(105620))) - 3.0); Value t156674 = get(i_72300, NM(137), SITE(105621)); f2757(K_72299, TX(8132), t156672, Value(t156673), Value(3.0), t156674, get(T5_72301, NM(270), SITE(105622)), undefined, undefined); });
if (less(({ const Value t156675 = T5_72301; ({ const Value t156676[] = {Value(4.0)}; invoke(t156675, NM(158), SITE(105623), t156676, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t156677[] = {K_72299, ({ const Value t156678[] = {K_72299, get(i_72300, NM(137), SITE(105624)), Value(0.0)}; call(G.day10_2419, undefined, t156678, uint32_t(3)); }), Value(function(w11700, "", 0, {K_72299, i_72300, P15_72302, Value(top3_72305), Value(k_72303)}, 2))}; call(G.show_2421, undefined, t156677, uint32_t(3)); });
}
return undefined;
}
// function 74674
Value w11703(const Call& c) { (void)c;   const double w_72317 = num(c.fn->held_()[0]); const double h4_72316 = num(c.fn->held_()[1]);  Value a2_72332 = c[0]; 
return listed({listed({Value((num(a2_72332) * w_72317)), Value(0.3)}), listed({Value(((num(a2_72332) * w_72317) * 1.05)), Value((h4_72316 * 0.25))}), listed({Value(((num(a2_72332) * w_72317) * 0.9)), Value((h4_72316 * 0.54))})});
}
// function 74774
Value w11718(const Call& c) { (void)c;     Value a2_72391 = c[0]; 
return listed({listed({Value((num(a2_72391) * 0.6)), Value(8.0)}), listed({Value((num(a2_72391) * 1.15)), Value(3.2)})});
}
// function 75864
Value w11808(const Call& c) { (void)c;   const Value X_72886 = c.fn->held_()[0]; const Value z_72887 = c.fn->held_()[1]; const Value n3_72885 = c.fn->held_()[2]; const Value o_72888 = c.fn->held_()[3];  Value K2_72889 = c[0]; 
return f11803(K2_72889, X_72886, z_72887, Value(function(w11809, "", 0, {K2_72889, n3_72885, X_72886, z_72887, o_72888}, 2)));
}
// dayOf 76517
Value w11889(const Call& c) { (void)c;     Value K_73137 = c[0]; 
return Value(Jmod(num(({ Value t159364 = get(get(K_73137, NM(150), SITE(107377)), NM(377), SITE(107378)); add(t159364, Value((num(get(get(K_73137, NM(152), SITE(107379)), NM(153), SITE(107380))) / 24.0))); })), 365.0));
}
// Y 76520
double f11893(Value b_73151, Value y_73143, Value m3_73144) { 
return (num(y_73143) - (num(b_73151) * num(m3_73144)));
}
Value w11893(const Call& c) { (void)c; const Value y_73143 = c.fn->held_()[0]; const Value m3_73144 = c.fn->held_()[1]; return Value(f11893(c[0], y_73143, m3_73144)); }
// palm 76866
Value w11935(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t159820[] = {Value(8.0), ({ const Value t159821[] = {G.palm4_2529}; call(G.mid3_2542, undefined, t159821, uint32_t(1)); })}; call(G.set7_2521, undefined, t159820, uint32_t(2)); });
}
// areca 76866
Value w11936(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t159822[] = {Value(4.0), ({ const Value t159823[] = {G.areca_2530}; call(G.mid3_2542, undefined, t159823, uint32_t(1)); })}; call(G.set7_2521, undefined, t159822, uint32_t(2)); });
}
// taro 76866
Value w11942(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t159834[] = {Value(5.0), G.taro_2536}; call(G.set7_2521, undefined, t159834, uint32_t(2)); });
}
// function 80187
Value w12129(const Call& c) { (void)c;     Value __74888 = c[0]; Value e_74889 = c[1]; 
return listed({listed({Value(((-26.0) + (num(e_74889) * 4.3))), Value(13.4)}), listed({Value(((-24.4) + (num(e_74889) * 4.05))), Value(16.4)})});
}
// B4 80886
Value w12188(const Call& c) { (void)c;     Value w_75407 = c[0]; Value d_75408 = c[1]; Value h4_75409 = c[2]; Value m3_75410 = restArgs(c, 3); 
return made(SHAPE(1849), {listed({w_75407, d_75408, h4_75409}), m3_75410});
}
// function 81311
Value w12214(const Call& c) { (void)c;   const Value raw_75530 = c.fn->held_()[0]; const Value j_75536 = c.fn->held_()[1];  Value q2_75537 = c[0]; 
return Value(less(({ const Value t165806[] = {j_75536}; call(raw_75530, undefined, t165806, uint32_t(1)); }), q2_75537, 0));
}
// citygate 81782
Value w12250(const Call& c) { Globals& G = *now_; (void)c;     Value K_75795 = c[0]; Value i_75796 = c[1]; Value T5_75797 = c[2]; 
Value P15_75798 = ({ const Value t166631[] = {K_75795, i_75796, T5_75797}; call(G.PT2_2628, undefined, t166631, uint32_t(3)); }); Value q2_75799 = listed({Value(200.0), Value(130.0), Value(96.0)}); Value col_75800 = ({ const Value t166632 = T5_75797; ({ const Value t166633[] = {q2_75799}; invoke(t166632, NM(270), SITE(111833), t166633, uint32_t(1)); }); }); Value pale2_75801 = ({ const Value t166634 = T5_75797; ({ const Value t166635[] = {listed({Value(222.0), Value(176.0), Value(134.0)})}; invoke(t166634, NM(270), SITE(111834), t166635, uint32_t(1)); }); });
(void)({ const Value t166636 = P15_75798; ({ const Value t166637[] = {Value((-16.0)), Value(0.0), Value(32.0), Value(7.0), col_75800}; invoke(t166636, NM(113), SITE(111835), t166637, uint32_t(5)); }); });
(void)({ const Value t166638 = P15_75798; ({ const Value t166639[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(10.4), col_75800}; invoke(t166638, NM(113), SITE(111836), t166639, uint32_t(5)); }); });

(void)f12251((-16.0), (-7.0), 7.0, P15_75798, col_75800);
(void)f12251(7.0, 16.0, 7.0, P15_75798, col_75800);
(void)f12251((-7.0), 7.0, 10.4, P15_75798, col_75800);
{ double e_75807 = 0.0;
for (; (e_75807 < 3.0); (e_75807 = (e_75807 + 1.0))) {
(void)({ const Value t166641 = P15_75798; ({ const Value t166642[] = {listed({listed({Value(((-3.4) - (e_75807 * 0.7))), Value(0.0)}), listed({Value(((-3.4) - (e_75807 * 0.7))), Value(3.8)}), listed({Value(((-4.7) - (e_75807 * 0.7))), Value((7.0 + (e_75807 * 0.6))), Value(0.0), Value((7.6 + (e_75807 * 0.6)))}), listed({Value((4.7 + (e_75807 * 0.7))), Value((7.0 + (e_75807 * 0.6))), Value((3.4 + (e_75807 * 0.7))), Value(3.8)}), listed({Value((3.4 + (e_75807 * 0.7))), Value(0.0)})}), (truthy(e_75807) ? null : ({ const Value t166643 = K_75795; ({ const Value t166644[] = {({ const Value t166645 = K_75795; ({ const Value t166646[] = {({ const Value t166647 = get(K_75795, NM(192), SITE(111837)); ({ const Value t166648[] = {listed({Value(72.0), Value(52.0), Value(44.0)})}; invoke(t166647, NM(297), SITE(111838), t166648, uint32_t(1)); }); }), G.OIL_2626, Value((0.4 * num(get(get(K_75795, NM(192), SITE(111839)), NM(224), SITE(111840)))))}; invoke(t166645, NM(264), SITE(111841), t166646, uint32_t(3)); }); })}; invoke(t166643, NM(263), SITE(111842), t166644, uint32_t(1)); }); })), pale2_75801}; invoke(t166641, NM(513), SITE(111843), t166642, uint32_t(3)); }); });
} }
(void)({ const Value t166649 = P15_75798; ({ const Value t166650[] = {listed({listed({listed({Value((-6.4)), Value(9.4)}), listed({Value(6.4), Value(9.4)})}), listed({listed({Value((-6.4)), Value(8.9)}), listed({Value(6.4), Value(8.9)})})}), pale2_75801, Value(1.0)}; invoke(t166649, NM(276), SITE(111844), t166650, uint32_t(3)); }); });
for (Walk t166651(listed({Value((-12.0)), Value(12.0)})); t166651.next();) { Value a2_75808 = t166651.now();
(void)({ Value t166654 = add(get(i_75796, NM(78), SITE(111845)), a2_75808); double t166655 = (num(get(i_75796, NM(139), SITE(111846))) - 0.4); double t166656 = double(i32(num(a2_75808)) & i32(7.0)); Value t166657 = get(T5_75797, NM(270), SITE(111847)); Value t166658 = ({ 0.0; undefined; }); f2757(K_75795, TX(8249), t166654, Value(t166655), Value(8.0), Value(t166656), t166657, t166658, ({ const Value t166652 = P15_75798; ({ const Value t166653[] = {Value(0.0)}; invoke(t166652, NM(271), SITE(111848), t166653, uint32_t(1)); }); })); });
}
if (less(get(get(K_75795, NM(192), SITE(111849)), NM(224), SITE(111850)), Value(0.01), 1)) {
(void)({ const Value t166659[] = {K_75795, P15_75798, listed({listed({Value((-5.4)), Value(3.6)}), listed({Value(5.4), Value(3.6)})}), G.OIL_2626, Value(1.0), Value(4.0)}; call(G.lampRow_2569, undefined, t166659, uint32_t(6)); });
}
return undefined;
}
// wonderhouse 82005
Value w12270(const Call& c) { Globals& G = *now_; (void)c;     Value K_75960 = c[0]; Value i_75961 = c[1]; Value T5_75962 = c[2]; 
Value P15_75963 = ({ const Value t167190[] = {K_75960, i_75961, T5_75962}; call(G.PT2_2628, undefined, t167190, uint32_t(3)); }); Value w_75964 = ({ const Value t167191 = T5_75962; ({ const Value t167192[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; invoke(t167191, NM(270), SITE(112163), t167192, uint32_t(1)); }); }); Value g_75965 = ({ const Value t167193 = T5_75962; ({ const Value t167194[] = {listed({Value(120.0), Value(142.0), Value(134.0)})}; invoke(t167193, NM(270), SITE(112164), t167194, uint32_t(1)); }); }); const Value t167195 = T5_75962; needObject(t167195); Value r_75966 = get(t167195, NM(158), SITE(112165));
(void)({ const Value t167196 = P15_75963; ({ const Value t167197[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(15.0), ({ const Value t167198 = T5_75962; ({ const Value t167199[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; invoke(t167198, NM(270), SITE(112166), t167199, uint32_t(1)); }); })}; invoke(t167196, NM(113), SITE(112167), t167197, uint32_t(5)); }); });
{ Box* f3_75968 = box(Value(0.0));
for (bool t167200 = false;; t167200 = true) { if (t167200) { f3_75968 = box(f3_75968->v); (f3_75968->v = Value((num(f3_75968->v) + 1.0)));
 } if (!less(f3_75968->v, Value(3.0), 0)) break;
{
(void)({ const Value t167201[] = {K_75960, P15_75963, Value((-14.6)), Value(29.2), Value(((num(f3_75968->v) * 5.0) + 1.2)), Value(9.0), Value(2.4), r_75966, Value((10.0 + (num(f3_75968->v) * 9.0))), ({ const Value t167202 = T5_75962; ({ const Value t167203[] = {listed({Value(92.0), Value(72.0), Value(56.0)})}; invoke(t167202, NM(270), SITE(112168), t167203, uint32_t(1)); }); }), Value(equal(f3_75968->v, Value(0.0)))}; call(G.wins_2646, undefined, t167201, uint32_t(11)); });
(void)({ const Value t167204 = P15_75963; ({ const Value t167205[] = {Value((-17.4)), Value(((num(f3_75968->v) * 5.0) + 4.6)), Value(34.8), Value(0.4), w_75964}; invoke(t167204, NM(113), SITE(112169), t167205, uint32_t(5)); }); });
if (truthy(f3_75968->v)) {
(void)({ const Value t167206 = P15_75963; ({ const Value t167207[] = {({ Arr* t167208 = array(2); t167208->push(listed({listed({Value((-17.2)), Value(((num(f3_75968->v) * 5.0) + 1.0))}), listed({Value(17.2), Value(((num(f3_75968->v) * 5.0) + 1.0))})})); spread(t167208, ({ const Value t167209 = global(NM(175), SITE(112170)); ({ const Value t167210[] = {made(SHAPE(12), {Value(30.0)}), Value(function(w12271, "", 2, {Value(reinterpret_cast<uint64_t>(f3_75968), 0)}, 2))}; invoke(t167209, NM(131), SITE(112171), t167210, uint32_t(2)); }); })); Value{t167208}; }), w_75964, Value(0.8)}; invoke(t167206, NM(276), SITE(112172), t167207, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t167211 = P15_75963; ({ const Value t167212[] = {({ const Value t167213 = global(NM(175), SITE(112173)); ({ const Value t167214[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w12272, "", 2, {}, 2))}; invoke(t167213, NM(131), SITE(112174), t167214, uint32_t(2)); }); }), w_75964, Value(Jmax(1.3, (0.3 * num(get(T5_75962, NM(265), SITE(112175))))))}; invoke(t167211, NM(276), SITE(112176), t167212, uint32_t(3)); }); });
(void)({ const Value t167215 = P15_75963; ({ const Value t167216[] = {listed({listed({Value((-18.0)), Value(15.0)}), listed({Value((-15.0)), Value(18.0)}), listed({Value(15.0), Value(18.0)}), listed({Value(18.0), Value(15.0)})}), ({ const Value t167217 = T5_75962; ({ const Value t167218[] = {listed({Value(156.0), Value(90.0), Value(70.0)})}; invoke(t167217, NM(270), SITE(112177), t167218, uint32_t(1)); }); })}; invoke(t167215, NM(275), SITE(112178), t167216, uint32_t(2)); }); });
(void)({ const Value t167219 = P15_75963; ({ const Value t167220[] = {Value((-2.6)), Value(15.0), Value(5.2), Value(9.0), w_75964}; invoke(t167219, NM(113), SITE(112179), t167220, uint32_t(5)); }); });
(void)({ const Value t167221 = P15_75963; ({ const Value t167222[] = {Value((-2.9)), Value(20.0), Value(5.8), Value(0.4), g_75965}; invoke(t167221, NM(113), SITE(112180), t167222, uint32_t(5)); }); });
(void)({ const Value t167223 = P15_75963; ({ const Value t167224[] = {Value(0.0), Value(21.8), Value(1.2), ({ const Value t167225 = T5_75962; ({ const Value t167226[] = {listed({Value(246.0), Value(242.0), Value(230.0)})}; invoke(t167225, NM(270), SITE(112181), t167226, uint32_t(1)); }); })}; invoke(t167223, NM(262), SITE(112182), t167224, uint32_t(4)); }); });
double h4_75967 = Jmod(num(get(get(K_75960, NM(152), SITE(112183)), NM(153), SITE(112184))), 12.0);
(void)({ const Value t167227 = P15_75963; ({ const Value t167228[] = {listed({listed({listed({Value(0.0), Value(21.8)}), listed({Value((std::sin(((h4_75967 / 6.0) * M_PI)) * 0.6)), Value((21.8 + (std::cos(((h4_75967 / 6.0) * M_PI)) * 0.6)))})}), listed({listed({Value(0.0), Value(21.8)}), listed({Value((std::sin((Jmod(h4_75967, 1.0) * G.TAU42_2621)) * 0.9)), Value((21.8 + (std::cos((Jmod(h4_75967, 1.0) * G.TAU42_2621)) * 0.9)))})})}), get(T5_75962, NM(49), SITE(112185)), Value(1.0)}; invoke(t167227, NM(276), SITE(112186), t167228, uint32_t(3)); }); });
(void)({ const Value t167229 = P15_75963; ({ const Value t167230[] = {listed({listed({Value((-3.0)), Value(24.0)}), listed({Value(0.0), Value(27.0)}), listed({Value(3.0), Value(24.0)})}), g_75965}; invoke(t167229, NM(275), SITE(112187), t167230, uint32_t(2)); }); });
if (less(get(get(K_75960, NM(192), SITE(112188)), NM(224), SITE(112189)), Value(0.01), 1)) {
(void)({ const Value t167231[] = {K_75960, P15_75963, ({ const Value t167232 = listed({Value((-12.0)), Value((-5.0)), Value(5.0), Value(12.0)}); ({ const Value t167233[] = {Value(function(w12273, "", 1, {}, 2))}; invoke(t167232, NM(16), SITE(112190), t167233, uint32_t(1)); }); }), G.WARM16_2623, Value(1.0), Value(3.4)}; call(G.lampRow_2569, undefined, t167231, uint32_t(6)); });
}
return undefined;
}
// buyers2 83722
Value w12385(const Call& c) { (void)c;     Value S37_76424 = c[0]; Value l_76425 = c[1]; 
return ({ const Value t168193 = S37_76424; ({ const Value t168194[] = {Value(function(w12386, "", 0, {l_76425, S37_76424}, 2))}; invoke(t168193, NM(585), SITE(112770), t168194, uint32_t(1)); }); });
}
// function 84031
Value w12433(const Call& c) { (void)c;   const Value f3_76566 = c.fn->held_()[0];  Value S37_76567 = c[0]; 
(void)({ const bool t168639 = true; set(S37_76567, NM(3112), Value(t168639), SITE(113043)); t168639; });
(void)({ const Value t168640[] = {S37_76567}; call(f3_76566, undefined, t168640, uint32_t(1)); });
return undefined;
}
// r 84157
Value f12448(double n3_76659, Value sd_76648, Box* f3_76654, Box* e_76655) { Globals& G = *now_; 
return ({ const Value t168951[] = {sd_76648, ({ double t168952 = (num(f3_76654->v) * 20.0); add(Value(t168952), e_76655->v); }), Value(n3_76659)}; call(G.hash_260, undefined, t168951, uint32_t(3)); });
}
// g 86257
double f12602(double u_77425) { 
return (std::sin((((u_77425 / 6.0) - 0.5) * M_PI)) * 9.0);
}
// ranch 86268
Value w12603(const Call& c) { Globals& G = *now_; (void)c;     Value K_77426 = c[0]; Value i_77427 = c[1]; Value T5_77428 = c[2]; 
const Value t170949 = T5_77428; needObject(t170949); Value r_77429 = get(t170949, NM(158), SITE(114347)); Value P15_77430 = ({ const Value t170950[] = {K_77426, i_77427, T5_77428}; call(G.begin_2758, undefined, t170950, uint32_t(3)); }); Value q2_77431 = ({ const Value t170951 = T5_77428; ({ const Value t170952[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t170951, NM(270), SITE(114348), t170952, uint32_t(1)); }); });
(void)({ const Value t170953 = P15_77430; ({ const Value t170954[] = {Value((-14.0)), Value(0.0), Value(12.0), Value(5.0), ({ const Value t170955 = T5_77428; ({ const Value t170956[] = {listed({Value(164.0), Value(76.0), Value(62.0)})}; invoke(t170955, NM(270), SITE(114349), t170956, uint32_t(1)); }); })}; invoke(t170953, NM(113), SITE(114350), t170954, uint32_t(5)); }); });
(void)({ const Value t170957 = P15_77430; ({ const Value t170958[] = {listed({listed({Value((-15.0)), Value(4.8)}), listed({Value((-12.0)), Value(8.2)}), listed({Value((-8.0)), Value(9.6)}), listed({Value((-4.0)), Value(8.2)}), listed({Value((-1.0)), Value(4.8)})}), ({ const Value t170959 = T5_77428; ({ const Value t170960[] = {element(G.TIN4_2756, 1.0)}; invoke(t170959, NM(270), SITE(114351), t170960, uint32_t(1)); }); })}; invoke(t170957, NM(275), SITE(114352), t170958, uint32_t(2)); }); });
(void)({ const Value t170961 = P15_77430; ({ const Value t170962[] = {Value((-10.0)), Value(0.0), Value(4.0), Value(3.8), ({ const Value t170963 = T5_77428; ({ const Value t170964[] = {listed({Value(120.0), Value(54.0), Value(46.0)})}; invoke(t170963, NM(270), SITE(114353), t170964, uint32_t(1)); }); })}; invoke(t170961, NM(113), SITE(114354), t170962, uint32_t(5)); }); });
(void)({ const Value t170965 = P15_77430; ({ const Value t170966[] = {listed({listed({listed({Value((-10.0)), Value(0.0)}), listed({Value((-6.0)), Value(3.8)})}), listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-10.0)), Value(3.8)})})}), q2_77431, Value(1.0)}; invoke(t170965, NM(276), SITE(114355), t170966, uint32_t(3)); }); });
(void)({ const Value t170967 = P15_77430; ({ const Value t170968[] = {Value(5.0), Value(0.0), Value(13.0), Value(3.4), q2_77431}; invoke(t170967, NM(113), SITE(114356), t170968, uint32_t(5)); }); });
(void)({ const Value t170969 = P15_77430; ({ const Value t170970[] = {listed({listed({Value(4.0), Value(3.3)}), listed({Value(7.0), Value(6.0)}), listed({Value(16.0), Value(6.0)}), listed({Value(19.0), Value(3.3)})}), ({ const Value t170971 = T5_77428; ({ const Value t170972[] = {listed({Value(116.0), Value(120.0), Value(124.0)})}; invoke(t170971, NM(270), SITE(114357), t170972, uint32_t(1)); }); })}; invoke(t170969, NM(275), SITE(114358), t170970, uint32_t(2)); }); });
(void)({ const Value t170973 = P15_77430; ({ const Value t170974[] = {Value(6.6), Value(1.0), Value(1.5), Value(1.5), ({ const Value t170975[] = {K_77426, ({ const Value t170976[] = {Value(1.0)}; call(r_77429, undefined, t170976, uint32_t(1)); })}; call(G.pane3_2512, undefined, t170975, uint32_t(2)); })}; invoke(t170973, NM(113), SITE(114359), t170974, uint32_t(5)); }); });
(void)({ const Value t170977 = P15_77430; ({ const Value t170978[] = {Value(14.6), Value(1.0), Value(1.5), Value(1.5), ({ const Value t170979[] = {K_77426, ({ const Value t170980[] = {Value(2.0)}; call(r_77429, undefined, t170980, uint32_t(1)); })}; call(G.pane3_2512, undefined, t170979, uint32_t(2)); })}; invoke(t170977, NM(113), SITE(114360), t170978, uint32_t(5)); }); });
(void)({ const Value t170981 = P15_77430; ({ const Value t170982[] = {Value(10.6), Value(0.0), Value(1.4), Value(2.4), ({ const Value t170983 = T5_77428; ({ const Value t170984[] = {listed({Value(84.0), Value(112.0), Value(122.0)})}; invoke(t170983, NM(270), SITE(114361), t170984, uint32_t(1)); }); })}; invoke(t170981, NM(113), SITE(114362), t170982, uint32_t(5)); }); });
Value l_77432 = Value(array());
{ double x_77433 = (-34.0);
for (; (x_77433 <= 34.0); (void)(x_77433 = (x_77433 + 3.4))) {
(void)({ const Value t170986 = l_77432; ({ const Value t170987[] = {listed({listed({Value(x_77433), Value((-1.4))}), listed({Value(x_77433), Value(0.1)})})}; invoke(t170986, NM(2), SITE(114363), t170987, uint32_t(1)); }); });
} }
for (Walk t170988(listed({Value((-0.9)), Value((-0.4)), Value(0.05)})); t170988.next();) { Value y_77434 = t170988.now();
(void)({ const Value t170989 = l_77432; ({ const Value t170990[] = {listed({listed({Value((-34.0)), y_77434}), listed({Value(34.0), y_77434})})}; invoke(t170989, NM(2), SITE(114364), t170990, uint32_t(1)); }); });
}
(void)({ const Value t170991 = P15_77430; ({ const Value t170992[] = {l_77432, q2_77431, Value(1.2)}; invoke(t170991, NM(276), SITE(114365), t170992, uint32_t(3)); }); });
if (less(get(get(K_77426, NM(192), SITE(114366)), NM(224), SITE(114367)), Value(0.7), 0)) {
{ double e_77435 = 0.0;
for (; (e_77435 < 4.0); (e_77435 = (e_77435 + 1.0))) {
(void)({ const Value t170994 = K_77426; ({ const Value t170995[] = {TX(1309), Value(({ double t170998 = ({ double t170996 = (num(get(i_77427, NM(78), SITE(114368))) - 26.0); (t170996 + (e_77435 * 14.0)); }); (t170998 + (2.0 * std::sin(({ double t170997 = (num(get(K_77426, NM(154), SITE(114369))) * 0.05); (t170997 + e_77435); })))); })), Value((num(get(i_77427, NM(139), SITE(114370))) - 3.0)), made(SHAPE(1684), {Value((less(({ const Value t170999[] = {Value((10.0 + e_77435))}; call(r_77429, undefined, t170999, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t171000 = (num(get(K_77426, NM(154), SITE(114371))) * 0.2); (t171000 + (e_77435 * 2.0)); })) > 0.0) ? 1.0 : 0.0)), ({ Value t171001 = listed({TX(7568), TX(7569), TX(7570), TX(8435)}); element(t171001, e_77435); }), TX(897), Value(({ double t171002 = (num(get(K_77426, NM(154), SITE(114372))) * 1.3); (t171002 + e_77435); }))})}; invoke(t170994, NM(1087), SITE(114373), t170995, uint32_t(4)); }); });
} }
}
(void)({ Value t171005 = get(i_77427, NM(137), SITE(114374)); f3061(K_77426, P15_77430, Value(25.0), Value(12.0), t171005, ({ const Value t171003 = T5_77428; ({ const Value t171004[] = {listed({Value(86.0), Value(99.0), Value(67.0)})}; invoke(t171003, NM(270), SITE(114375), t171004, uint32_t(1)); }); }), TX(2125)); });
return undefined;
}
// truckstop 86408
Value w12611(const Call& c) { Globals& G = *now_; (void)c;     Value K_77530 = c[0]; Value i_77531 = c[1]; Value T5_77532 = c[2]; 
Value P15_77533 = ({ const Value t171289[] = {K_77530, i_77531, T5_77532}; call(G.begin_2758, undefined, t171289, uint32_t(3)); }); Value q2_77534 = ({ const Value t171290 = T5_77532; ({ const Value t171291[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; invoke(t171290, NM(270), SITE(114526), t171291, uint32_t(1)); }); }); const Value t171292 = K_77530; needObject(t171292); Value L3_77535 = get(t171292, NM(192), SITE(114527));
(void)({ const Value t171293 = P15_77533; ({ const Value t171294[] = {Value((-10.0)), Value(0.0), Value(24.0), Value(4.6), q2_77534}; invoke(t171293, NM(113), SITE(114528), t171294, uint32_t(5)); }); });
(void)({ const Value t171295 = P15_77533; ({ const Value t171296[] = {Value((-10.0)), Value(3.4), Value(24.0), Value(1.2), ({ const Value t171297 = T5_77532; ({ const Value t171298[] = {listed({Value(188.0), Value(66.0), Value(58.0)})}; invoke(t171297, NM(270), SITE(114529), t171298, uint32_t(1)); }); })}; invoke(t171295, NM(113), SITE(114530), t171296, uint32_t(5)); }); });
(void)({ const Value t171299 = P15_77533; ({ const Value t171300[] = {TX(8455), Value(2.0), Value(3.66), Value(0.8), ({ const Value t171301 = K_77530; ({ const Value t171302[] = {G.WHITE16_2747, Value(0.95)}; invoke(t171301, NM(263), SITE(114531), t171302, uint32_t(2)); }); })}; invoke(t171299, NM(39), SITE(114532), t171300, uint32_t(5)); }); });
(void)({ const Value t171303 = P15_77533; ({ const Value t171304[] = {Value((-8.0)), Value(0.8), Value(14.0), Value(2.0), ({ const Value t171305 = K_77530; ({ const Value t171306[] = {({ const Value t171307 = K_77530; ({ const Value t171308[] = {({ const Value t171309 = L3_77535; ({ const Value t171310[] = {listed({Value(88.0), Value(106.0), Value(112.0)})}; invoke(t171309, NM(297), SITE(114533), t171310, uint32_t(1)); }); }), G.WARM17_2748, Value((0.85 * num(get(L3_77535, NM(224), SITE(114534)))))}; invoke(t171307, NM(264), SITE(114535), t171308, uint32_t(3)); }); })}; invoke(t171305, NM(263), SITE(114536), t171306, uint32_t(1)); }); })}; invoke(t171303, NM(113), SITE(114537), t171304, uint32_t(5)); }); });
(void)({ const Value t171311 = P15_77533; ({ const Value t171312[] = {listed({listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.0), Value(25.0)})}), listed({listed({Value(27.0), Value(0.0)}), listed({Value(27.0), Value(25.0)})})}), ({ const Value t171313 = T5_77532; ({ const Value t171314[] = {listed({Value(170.0), Value(174.0), Value(176.0)})}; invoke(t171313, NM(270), SITE(114538), t171314, uint32_t(1)); }); }), Value(1.4)}; invoke(t171311, NM(276), SITE(114539), t171312, uint32_t(3)); }); });
(void)({ const Value t171315 = P15_77533; ({ const Value t171316[] = {Value(19.0), Value(22.0), Value(13.0), Value(8.0), ({ const Value t171317 = T5_77532; ({ const Value t171318[] = {listed({Value(52.0), Value(92.0), Value(128.0)})}; invoke(t171317, NM(270), SITE(114540), t171318, uint32_t(1)); }); })}; invoke(t171315, NM(113), SITE(114541), t171316, uint32_t(5)); }); });
(void)({ const Value t171319[] = {K_77530, P15_77533, TX(7580), Value(25.5), Value(26.4), Value(2.6), get(G.NEON3_2508, NM(1042), SITE(114542))}; call(G.neonText2_2516, undefined, t171319, uint32_t(7)); });
(void)({ const Value t171320[] = {K_77530, P15_77533, TX(8456), Value(25.5), Value(23.4), Value(1.9), get(G.NEON3_2508, NM(358), SITE(114543))}; call(G.neonText2_2516, undefined, t171320, uint32_t(7)); });
(void)({ const Value t171321[] = {K_77530, i_77531, Value((num(get(i_77531, NM(139), SITE(114544))) - 5.0)), listed({listed({Value((-32.0)), TX(7583), TX(8124), Value(1.0)}), listed({Value((-52.0)), TX(2127), TX(8457), Value(1.0)}), listed({Value(38.0), TX(7583), TX(7046), Value((-1.0))})})}; call(G.cars4_2761, undefined, t171321, uint32_t(4)); });
(void)({ const Value t171322[] = {K_77530, P15_77533, listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(2.0), Value(5.0)}), listed({Value(14.0), Value(5.0)})}), G.WHITE16_2747}; call(G.lampRow_2569, undefined, t171322, uint32_t(4)); });
return undefined;
}
// swimmer 86517
Value w12620(const Call& c) { Globals& G = *now_; (void)c;     Value K_77582 = c[0]; Value X_77583 = c[1]; Value z_77584 = c[2]; Value seed2_77585 = c[3]; 
double m3_77586 = ({ Value t171449 = get(K_77582, NM(202), SITE(114614)); (num(t171449) / num(add(z_77584, get(K_77582, NM(314), SITE(114615))))); }); Value x_77587 = ({ const Value t171450 = K_77582; ({ const Value t171451[] = {X_77583, z_77584}; invoke(t171450, NM(323), SITE(114616), t171451, uint32_t(2)); }); }); Value y_77588 = ({ const Value t171452 = K_77582; ({ const Value t171453[] = {Value(0.0), z_77584}; invoke(t171452, NM(324), SITE(114617), t171453, uint32_t(2)); }); });
(void)({ Value t171461 = get(K_77582, NM(160), SITE(114624)); ({ const Value t171460 = ({ const Value t171454 = K_77582; ({ const Value t171455[] = {({ const Value t171456 = K_77582; ({ const Value t171457[] = {({ const Value t171458 = get(K_77582, NM(192), SITE(114618)); ({ const Value t171459[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; invoke(t171458, NM(297), SITE(114619), t171459, uint32_t(1)); }); }), get(get(K_77582, NM(192), SITE(114620)), NM(79), SITE(114621)), Value(0.25)}; invoke(t171456, NM(264), SITE(114622), t171457, uint32_t(3)); }); })}; invoke(t171454, NM(263), SITE(114623), t171455, uint32_t(1)); }); }); set(t171461, NM(27), t171460, SITE(114625)); t171460; }); });
(void)({ const Value t171462 = get(K_77582, NM(160), SITE(114626)); invoke(t171462, NM(180), SITE(114627), nullptr, uint32_t(0)); });
(void)({ const Value t171463 = get(K_77582, NM(160), SITE(114628)); ({ const Value t171464[] = {x_77587, Value((num(y_77588) - (0.2 * m3_77586))), Value(Jmax(1.0, (0.17 * m3_77586))), Value(0.0), Value(G.TAU43_2746)}; invoke(t171463, NM(196), SITE(114629), t171464, uint32_t(5)); }); });
(void)({ const Value t171465 = get(K_77582, NM(160), SITE(114630)); invoke(t171465, NM(182), SITE(114631), nullptr, uint32_t(0)); });
(void)({ Value t171469 = get(K_77582, NM(160), SITE(114635)); ({ const Value t171468 = ({ const Value t171466 = K_77582; ({ const Value t171467[] = {G.WHITE16_2747, Value((0.3 + (0.3 * num(get(get(K_77582, NM(192), SITE(114632)), NM(293), SITE(114633))))))}; invoke(t171466, NM(263), SITE(114634), t171467, uint32_t(2)); }); }); set(t171469, NM(27), t171468, SITE(114636)); t171468; }); });
(void)({ const Value t171470 = get(K_77582, NM(160), SITE(114637)); ({ const Value t171471[] = {Value((num(x_77587) - (0.5 * m3_77586))), y_77588, Value(m3_77586), Value(1.0)}; invoke(t171470, NM(46), SITE(114638), t171471, uint32_t(4)); }); });
(void)({ seed2_77585; undefined; });
return undefined;
}
// cropduster 87017
Value w12680(const Call& c) { Globals& G = *now_; (void)c;     Value K_78004 = c[0]; Value q2_78005 = c[1]; Value T5_78006 = c[2]; 
const Value t172627 = K_78004; needObject(t172627); Value c2_78007 = get(t172627, NM(160), SITE(115417)); Value D10_78008 = ({ const Value t172628[] = {({ Value t172631 = get(K_78004, NM(154), SITE(115418)); add(t172631, Value((num(({ const Value t172629 = T5_78006; ({ const Value t172630[] = {Value(1.0)}; invoke(t172629, NM(158), SITE(115419), t172630, uint32_t(1)); }); })) * 60.0))); })}; call(G.duster_2314, undefined, t172628, uint32_t(1)); }); Value z_78009 = ({ Value t172632 = get(q2_78005, NM(139), SITE(115420)); add(t172632, get(D10_78008, NM(706), SITE(115421))); }); double m3_78010 = ({ Value t172633 = get(K_78004, NM(202), SITE(115422)); (num(t172633) / num(add(z_78009, get(K_78004, NM(314), SITE(115423))))); }); Value x_78011 = ({ const Value t172634 = K_78004; ({ const Value t172635[] = {({ Value t172636 = get(q2_78005, NM(78), SITE(115424)); add(t172636, get(D10_78008, NM(7), SITE(115425))); }), z_78009}; invoke(t172634, NM(323), SITE(115426), t172635, uint32_t(2)); }); }); Value y_78012 = ({ const Value t172637 = K_78004; ({ const Value t172638[] = {({ Value t172640 = ({ const Value t172639[] = {K_78004, get(q2_78005, NM(78), SITE(115427)), z_78009}; call(G.floorOf_2315, undefined, t172639, uint32_t(3)); }); add(t172640, get(D10_78008, NM(664), SITE(115428))); }), z_78009}; invoke(t172637, NM(324), SITE(115429), t172638, uint32_t(2)); }); }); Value k_78013 = ({ const Value t172641[] = {get(D10_78008, NM(203), SITE(115430)), Value(0.3)}; call(G.broad_2313, undefined, t172641, uint32_t(2)); }); Value g0_78014 = get(c2_78007, NM(30), SITE(115431));
if ((less(x_78011, Value((num(get(get(K_78004, NM(113), SITE(115432)), NM(7), SITE(115433))) - (60.0 * m3_78010))), 0) || less(x_78011, add(get(K_78004, NM(327), SITE(115434)), Value((60.0 * m3_78010))), 1))) {
return undefined;
}
if (less(get(D10_78008, NM(1225), SITE(115435)), Value(0.02), 1)) {
{
Value P16_78016 = ({ const Value t172642[] = {K_78004, x_78011, y_78012, Value((m3_78010 * 1.3)), get(T5_78006, NM(269), SITE(115436)), k_78013}; call(G.pen5_2513, undefined, t172642, uint32_t(6)); }); Value g_78017 = ({ const Value t172643 = c2_78007; ({ const Value t172644[] = {x_78011, Value(0.0), ({ const Value t172645 = P16_78016; ({ const Value t172646[] = {Value((-46.0))}; invoke(t172645, NM(114), SITE(115437), t172646, uint32_t(1)); }); }), Value(0.0)}; invoke(t172643, NM(295), SITE(115438), t172644, uint32_t(4)); }); });
(void)({ const Value t172647 = g_78017; ({ const Value t172648[] = {Value(0.0), ({ const Value t172649 = K_78004; ({ const Value t172650[] = {({ const Value t172651 = K_78004; ({ const Value t172652[] = {get(get(K_78004, NM(192), SITE(115439)), NM(303), SITE(115440)), G.WHITE16_2747, Value((0.5 * num(get(get(K_78004, NM(192), SITE(115441)), NM(293), SITE(115442)))))}; invoke(t172651, NM(264), SITE(115443), t172652, uint32_t(3)); }); }), Value((0.5 * num(get(D10_78008, NM(1225), SITE(115444)))))}; invoke(t172649, NM(263), SITE(115445), t172650, uint32_t(2)); }); })}; invoke(t172647, NM(45), SITE(115446), t172648, uint32_t(2)); }); });
(void)({ const Value t172653 = g_78017; ({ const Value t172654[] = {Value(1.0), ({ const Value t172655 = K_78004; ({ const Value t172656[] = {get(get(K_78004, NM(192), SITE(115447)), NM(303), SITE(115448)), Value(0.0)}; invoke(t172655, NM(263), SITE(115449), t172656, uint32_t(2)); }); })}; invoke(t172653, NM(45), SITE(115450), t172654, uint32_t(2)); }); });
(void)({ const Value t172657 = g_78017; set(c2_78007, NM(27), t172657, SITE(115451)); t172657; });
(void)({ const Value t172658 = c2_78007; invoke(t172658, NM(180), SITE(115452), nullptr, uint32_t(0)); });
(void)({ const Value t172659 = c2_78007; ({ const Value t172660[] = {({ const Value t172661 = P16_78016; ({ const Value t172662[] = {Value((-3.0))}; invoke(t172661, NM(114), SITE(115453), t172662, uint32_t(1)); }); }), ({ const Value t172663 = P16_78016; ({ const Value t172664[] = {Value(0.0)}; invoke(t172663, NM(271), SITE(115454), t172664, uint32_t(1)); }); })}; invoke(t172659, NM(187), SITE(115455), t172660, uint32_t(2)); }); });
(void)({ const Value t172665 = c2_78007; ({ const Value t172666[] = {({ const Value t172667 = P16_78016; ({ const Value t172668[] = {Value((-46.0))}; invoke(t172667, NM(114), SITE(115456), t172668, uint32_t(1)); }); }), ({ const Value t172669 = P16_78016; ({ const Value t172670[] = {Value((-1.0))}; invoke(t172669, NM(271), SITE(115457), t172670, uint32_t(1)); }); })}; invoke(t172665, NM(186), SITE(115458), t172666, uint32_t(2)); }); });
(void)({ const Value t172671 = c2_78007; ({ const Value t172672[] = {({ const Value t172673 = P16_78016; ({ const Value t172674[] = {Value((-46.0))}; invoke(t172673, NM(114), SITE(115459), t172674, uint32_t(1)); }); }), ({ const Value t172675 = P16_78016; ({ const Value t172676[] = {Value((-4.0))}; invoke(t172675, NM(271), SITE(115460), t172676, uint32_t(1)); }); })}; invoke(t172671, NM(186), SITE(115461), t172672, uint32_t(2)); }); });
(void)({ const Value t172677 = c2_78007; invoke(t172677, NM(185), SITE(115462), nullptr, uint32_t(0)); });
(void)({ const Value t172678 = c2_78007; invoke(t172678, NM(182), SITE(115463), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t172679 = c2_78007; invoke(t172679, NM(35), SITE(115464), nullptr, uint32_t(0)); });
(void)({ const Value t172680 = c2_78007; ({ const Value t172681[] = {x_78011, y_78012}; invoke(t172680, NM(201), SITE(115465), t172681, uint32_t(2)); }); });
(void)({ const Value t172682 = c2_78007; ({ const Value t172683[] = {Value(({ double t172684 = (less(k_78013, Value(0.0), 0) ? 1.0 : (-1.0)); (t172684 * num(get(D10_78008, NM(1165), SITE(115466)))); }))}; invoke(t172682, NM(650), SITE(115467), t172683, uint32_t(1)); }); });
Value P15_78015 = ({ const Value t172685[] = {K_78004, Value(0.0), Value(0.0), Value((m3_78010 * 1.3)), get(T5_78006, NM(269), SITE(115468)), k_78013}; call(G.pen5_2513, undefined, t172685, uint32_t(6)); });
(void)({ const double t172686 = 0.9; set(c2_78007, NM(183), Value(t172686), SITE(115469)); t172686; });
(void)({ const Value t172687 = P15_78015; ({ const Value t172688[] = {listed({listed({Value((-4.0)), Value(0.5)}), listed({Value((-4.4)), Value(1.6)}), listed({Value((-3.7)), Value(1.6)}), listed({Value((-3.0)), Value(0.8)}), listed({Value(0.4), Value(1.2)}), listed({Value(1.8), Value(1.0), Value(2.3), Value(0.3)}), listed({Value(1.0), Value((-0.3)), Value((-4.0)), Value(0.5)})}), ({ const Value t172689 = T5_78006; ({ const Value t172690[] = {listed({Value(226.0), Value(182.0), Value(66.0)})}; invoke(t172689, NM(182), SITE(115470), t172690, uint32_t(1)); }); })}; invoke(t172687, NM(513), SITE(115471), t172688, uint32_t(2)); }); });
(void)({ const Value t172691 = P15_78015; ({ const Value t172692[] = {listed({listed({listed({Value((-0.9)), Value(2.0)}), listed({Value(1.4), Value(2.1)})}), listed({listed({Value((-1.2)), Value(0.1)}), listed({Value(1.1), Value(0.2)})})}), ({ const Value t172693 = T5_78006; ({ const Value t172694[] = {listed({Value(226.0), Value(182.0), Value(66.0)})}; invoke(t172693, NM(182), SITE(115472), t172694, uint32_t(1)); }); }), Value(Jmax(1.6, (0.26 * m3_78010)))}; invoke(t172691, NM(276), SITE(115473), t172692, uint32_t(3)); }); });
(void)({ const Value t172695 = P15_78015; ({ const Value t172696[] = {listed({listed({listed({Value((-0.6)), Value(0.1)}), listed({Value((-0.4)), Value(2.0)})}), listed({listed({Value(0.8), Value(0.2)}), listed({Value(1.0), Value(2.0)})}), listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.8), Value((-0.7))})}), listed({listed({Value(2.4), Value((-0.6))}), listed({Value(2.4), Value(1.2)})})}), get(T5_78006, NM(269), SITE(115474))}; invoke(t172695, NM(276), SITE(115475), t172696, uint32_t(2)); }); });
(void)({ const Value t172697 = c2_78007; invoke(t172697, NM(40), SITE(115476), nullptr, uint32_t(0)); });
return undefined;
}
// harvesters 88992
Value w12814(const Call& c) { Globals& G = *now_; (void)c;     Value K_78898 = c[0]; Value i_78899 = c[1]; Value T5_78900 = c[2]; 
Value P15_78901 = ({ const Value t175292[] = {K_78898, T5_78900}; call(G.P04_2822, undefined, t175292, uint32_t(2)); }); const Value t175293 = T5_78900; needObject(t175293); Value mat5_78902 = get(t175293, NM(270), SITE(116878)); Value r_78903 = get(t175293, NM(158), SITE(116879));
(void)({ const Value t175294 = P15_78901; ({ const Value t175295[] = {Value(20.0), Value(0.0), Value(26.0), Value(3.3), ({ const Value t175296[] = {listed({Value(117.0), Value(137.0), Value(84.0)})}; call(mat5_78902, undefined, t175296, uint32_t(1)); })}; invoke(t175294, NM(113), SITE(116880), t175295, uint32_t(5)); }); });
(void)({ const Value t175297 = P15_78901; ({ const Value t175298[] = {listed({({ const Value t175299 = global(NM(175), SITE(116881)); ({ const Value t175300[] = {made(SHAPE(12), {Value(27.0)}), Value(function(w12815, "", 2, {}, 2))}; invoke(t175299, NM(131), SITE(116882), t175300, uint32_t(2)); }); })}), ({ const Value t175301[] = {listed({Value(130.0), Value(151.0), Value(95.0)})}; call(mat5_78902, undefined, t175301, uint32_t(1)); }), Value(1.4)}; invoke(t175297, NM(276), SITE(116883), t175298, uint32_t(3)); }); });
(void)({ const Value t175302 = P15_78901; ({ const Value t175303[] = {listed({listed({Value((-46.0)), Value(0.0)}), listed({Value((-44.0)), Value(0.3)}), listed({Value(20.0), Value(0.3)}), listed({Value(20.0), Value(0.0)})}), ({ const Value t175304[] = {listed({Value(196.0), Value(178.0), Value(118.0)})}; call(mat5_78902, undefined, t175304, uint32_t(1)); }), Value(false)}; invoke(t175302, NM(275), SITE(116884), t175303, uint32_t(3)); }); });
double u_78904 = (8.0 + (5.0 * std::sin((num(get(K_78898, NM(154), SITE(116885))) * 0.05))));
(void)({ const Value t175305 = P15_78901; ({ const Value t175306[] = {Value((u_78904 - 4.0)), Value(0.9), Value(8.0), Value(2.4), ({ const Value t175307[] = {listed({Value(111.0), Value(135.0), Value(87.0)})}; call(mat5_78902, undefined, t175307, uint32_t(1)); })}; invoke(t175305, NM(113), SITE(116886), t175306, uint32_t(5)); }); });
(void)({ const Value t175308 = P15_78901; ({ const Value t175309[] = {Value((u_78904 + 1.6)), Value(3.2), Value(2.2), Value(1.6), ({ const Value t175310[] = {listed({Value(111.0), Value(135.0), Value(87.0)})}; call(mat5_78902, undefined, t175310, uint32_t(1)); })}; invoke(t175308, NM(113), SITE(116887), t175309, uint32_t(5)); }); });
(void)({ const Value t175311 = P15_78901; ({ const Value t175312[] = {Value((u_78904 + 1.9)), Value(3.4), Value(1.7), Value(1.2), ({ const Value t175313[] = {K_78898, Value(0.3)}; call(G.glass_2830, undefined, t175313, uint32_t(2)); })}; invoke(t175311, NM(113), SITE(116888), t175312, uint32_t(5)); }); });
(void)({ const Value t175314 = P15_78901; ({ const Value t175315[] = {listed({listed({Value((u_78904 + 4.0)), Value(0.6)}), listed({Value((u_78904 + 6.6)), Value(0.1)}), listed({Value((u_78904 + 6.2)), Value(2.6)}), listed({Value((u_78904 + 4.0)), Value(3.2)})}), ({ const Value t175316[] = {listed({Value(206.0), Value(172.0), Value(80.0)})}; call(mat5_78902, undefined, t175316, uint32_t(1)); })}; invoke(t175314, NM(275), SITE(116889), t175315, uint32_t(2)); }); });
(void)({ const Value t175317 = P15_78901; ({ const Value t175318[] = {listed({listed({listed({Value((u_78904 - 3.6)), Value(3.0)}), listed({Value((u_78904 - 9.0)), Value(5.4)})})}), ({ const Value t175319[] = {listed({Value(206.0), Value(172.0), Value(80.0)})}; call(mat5_78902, undefined, t175319, uint32_t(1)); }), Value(Jmax(2.0, (0.7 * num(get(P15_78901, NM(265), SITE(116890))))))}; invoke(t175317, NM(276), SITE(116891), t175318, uint32_t(3)); }); });
(void)({ const Value t175320 = P15_78901; ({ const Value t175321[] = {Value((u_78904 - 3.8)), Value(0.1), Value(7.0), Value(1.0), ({ const Value t175322[] = {listed({Value(52.0), Value(52.0), Value(52.0)})}; call(mat5_78902, undefined, t175322, uint32_t(1)); })}; invoke(t175320, NM(113), SITE(116892), t175321, uint32_t(5)); }); });
Value s2_78905 = ({ const bool t175325 = less(({ const Value t175323[] = {K_78898}; call(G.season2_2826, undefined, t175323, uint32_t(1)); }), Value(0.2), 1); !t175325 ? Value(t175325) : ({ const Value t175324[] = {K_78898}; call(G.day13_2827, undefined, t175324, uint32_t(1)); }); });
for (Walk t175326(listed({listed({Value((u_78904 - 12.0)), listed({Value(176.0), Value(84.0), Value(66.0)})}), listed({Value((u_78904 - 22.0)), listed({Value(206.0), Value(206.0), Value(200.0)})})})); t175326.next();) { const Value t175327 = listOf(t175326.now()); Value a2_78908 = element(t175327, 0.0); Value q2_78909 = element(t175327, 1.0);
{
(void)({ const Value t175328 = P15_78901; ({ const Value t175329[] = {Value((num(a2_78908) - 4.0)), Value(1.0), Value(8.0), Value(2.6), ({ const Value t175330[] = {q2_78909}; call(mat5_78902, undefined, t175330, uint32_t(1)); })}; invoke(t175328, NM(113), SITE(116893), t175329, uint32_t(5)); }); });
(void)({ const Value t175331 = P15_78901; ({ const Value t175332[] = {listed({listed({Value((num(a2_78908) - 3.8)), Value(3.5)}), listed({a2_78908, Value(4.4)}), listed({add(a2_78908, Value(3.8)), Value(3.5)})}), ({ const Value t175333[] = {listed({Value(149.0), Value(146.0), Value(100.0)})}; call(mat5_78902, undefined, t175333, uint32_t(1)); })}; invoke(t175331, NM(275), SITE(116894), t175332, uint32_t(2)); }); });
for (Walk t175334(listed({Value((-2.0)), Value(2.0)})); t175334.next();) { Value x_78910 = t175334.now();
(void)({ const Value t175335 = P15_78901; ({ const Value t175336[] = {add(a2_78908, x_78910), Value(0.8), Value(0.8), ({ const Value t175337[] = {listed({Value(50.0), Value(50.0), Value(50.0)})}; call(mat5_78902, undefined, t175337, uint32_t(1)); })}; invoke(t175335, NM(262), SITE(116895), t175336, uint32_t(4)); }); });
}
}
}
if (truthy(s2_78905)) {
{
{ double e_78911 = 0.0;
for (; (e_78911 < 8.0); (e_78911 = (e_78911 + 1.0))) {
{
Value v_78912 = ({ Value t175339 = get(K_78898, NM(154), SITE(116896)); f61(t175339, 1.6, e_78911, Value(8.0), undefined); });
(void)({ const Value t175340 = P15_78901; ({ const Value t175341[] = {Value(((u_78904 - 9.0) - (num(v_78912) * 2.0))), Value((5.4 - ((num(v_78912) * num(v_78912)) * 1.6))), Value(0.12), ({ const Value t175342[] = {listed({Value(176.0), Value(168.0), Value(100.0)})}; call(mat5_78902, undefined, t175342, uint32_t(1)); }), Value(false)}; invoke(t175340, NM(262), SITE(116897), t175341, uint32_t(5)); }); });
}
} }
{ double e_78913 = 0.0;
for (; (e_78913 < 4.0); (e_78913 = (e_78913 + 1.0))) {
(void)({ Value t175353 = get(K_78898, NM(160), SITE(116898)); Value t175354 = ({ const Value t175344 = P15_78901; ({ const Value t175345[] = {Value(((u_78904 + 2.0) - (e_78913 * 3.0)))}; invoke(t175344, NM(114), SITE(116899), t175345, uint32_t(1)); }); }); Value t175355 = ({ const Value t175346 = P15_78901; ({ const Value t175347[] = {Value((1.6 + (e_78913 * 0.4)))}; invoke(t175346, NM(271), SITE(116900), t175347, uint32_t(1)); }); }); double t175356 = ({ double t175348 = (1.4 + (0.5 * e_78913)); (t175348 * num(get(P15_78901, NM(265), SITE(116901)))); }); Value t175357 = ({ const Value t175349 = K_78898; ({ const Value t175350[] = {({ const Value t175351 = get(K_78898, NM(192), SITE(116902)); ({ const Value t175352[] = {listed({Value(190.0), Value(170.0), Value(130.0)})}; invoke(t175351, NM(297), SITE(116903), t175352, uint32_t(1)); }); }), get(get(K_78898, NM(192), SITE(116904)), NM(303), SITE(116905)), Value(0.3)}; invoke(t175349, NM(264), SITE(116906), t175350, uint32_t(3)); }); }); f69(t175353, t175354, t175355, t175356, t175357, Value(0.16), Value(e_78913)); });
} }
}
}
{ double e_78914 = 0.0;
for (; (e_78914 < 7.0); (e_78914 = (e_78914 + 1.0))) {
(void)({ const Value t175359 = K_78898; ({ const Value t175360[] = {TX(8201), Value(({ double t175363 = ({ double t175361 = (num(get(i_78899, NM(78), SITE(116907))) - 30.0); (t175361 + (e_78914 * 4.4)); }); (t175363 + (2.0 * num(({ const Value t175362[] = {Value(e_78914)}; call(r_78903, undefined, t175362, uint32_t(1)); })))); })), Value(({ Value t175365 = get(i_78899, NM(139), SITE(116908)); (num(t175365) - (2.0 * num(({ const Value t175364[] = {Value((e_78914 + 9.0))}; call(r_78903, undefined, t175364, uint32_t(1)); })))); })), made(SHAPE(1688), {Value((less(({ const Value t175366[] = {Value((e_78914 + 20.0))}; call(r_78903, undefined, t175366, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8504)})}; invoke(t175359, NM(1087), SITE(116909), t175360, uint32_t(4)); }); });
} }
(void)({ const Value t175367 = K_78898; ({ const Value t175368[] = {made(SHAPE(462), {TX(1881), Value((num(add(get(i_78899, NM(78), SITE(116910)), Value(u_78904))) - 6.4)), Value(1.0), Value(0.0), Value(4.0), TX(1321), Value(0.0), Value(1.0), Value(!truthy(s2_78905))}), Value((num(get(i_78899, NM(139), SITE(116911))) - 1.0)), Value(function(w12816, "", 1, {K_78898, i_78899}, 2))}; invoke(t175367, NM(1513), SITE(116912), t175368, uint32_t(3)); }); });
return undefined;
}
// lampPost 93106
Value w13210(const Call& c) { Globals& G = *now_; (void)c;     Value K_80578 = c[0]; Value X_80579 = c[1]; Value z_80580 = c[2]; Value o_80581 = c[3]; 
const Value t179140 = K_80578; needObject(t179140); Value c2_80582 = get(t179140, NM(160), SITE(119084)); Value f3_80583 = get(t179140, NM(202), SITE(119085)); Value dz_80584 = get(t179140, NM(314), SITE(119086)); Value L3_80585 = get(t179140, NM(192), SITE(119087)); double m3_80586 = (num(f3_80583) / num(add(z_80580, dz_80584))); Value x_80587 = ({ const Value t179141 = K_80578; ({ const Value t179142[] = {X_80579, z_80580}; invoke(t179141, NM(323), SITE(119088), t179142, uint32_t(2)); }); }); Value y_80588 = ({ const Value t179143 = K_80578; ({ const Value t179144[] = {({ const Value t179145 = get(K_80578, NM(150), SITE(119089)); ({ const Value t179146[] = {X_80579}; invoke(t179145, NM(42), SITE(119090), t179146, uint32_t(1)); }); }), z_80580}; invoke(t179143, NM(324), SITE(119091), t179144, uint32_t(2)); }); }); Value n3_80589 = ({ const Value t179147[] = {Value((num(get(L3_80585, NM(224), SITE(119092))) * 1.1))}; call(G.clamp4_256, undefined, t179147, uint32_t(1)); }); Value st4_80590 = ({ const Value t179148 = K_80578; ({ const Value t179149[] = {({ const Value t179150 = K_80578; ({ const Value t179151[] = {({ const Value t179152 = L3_80585; ({ const Value t179153[] = {listed({Value(150.0), Value(158.0), Value(162.0)})}; invoke(t179152, NM(297), SITE(119093), t179153, uint32_t(1)); }); }), get(L3_80585, NM(79), SITE(119094)), Value(0.2)}; invoke(t179150, NM(264), SITE(119095), t179151, uint32_t(3)); }); })}; invoke(t179148, NM(263), SITE(119096), t179149, uint32_t(1)); }); });
if ((less(x_80587, Value((num(get(get(K_80578, NM(113), SITE(119097)), NM(7), SITE(119098))) - 90.0)), 0) || less(x_80587, add(get(K_80578, NM(327), SITE(119099)), Value(90.0)), 1))) {
return undefined;
}
(void)({ const Value t179154 = st4_80590; set(c2_80582, NM(179), t179154, SITE(119100)); t179154; });
(void)({ const double t179155 = Jmax(1.2, (0.14 * m3_80586)); set(c2_80582, NM(183), Value(t179155), SITE(119101)); t179155; });
(void)({ const Value t179156 = c2_80582; invoke(t179156, NM(180), SITE(119102), nullptr, uint32_t(0)); });
(void)({ const Value t179157 = c2_80582; ({ const Value t179158[] = {x_80587, y_80588}; invoke(t179157, NM(187), SITE(119103), t179158, uint32_t(2)); }); });
(void)({ const Value t179159 = c2_80582; ({ const Value t179160[] = {x_80587, Value((num(y_80588) - (5.4 * m3_80586)))}; invoke(t179159, NM(186), SITE(119104), t179160, uint32_t(2)); }); });
(void)({ const Value t179161 = c2_80582; ({ const Value t179162[] = {x_80587, Value((num(y_80588) - (6.6 * m3_80586))), add(x_80587, Value((1.7 * m3_80586))), Value((num(y_80588) - (6.6 * m3_80586)))}; invoke(t179161, NM(243), SITE(119105), t179162, uint32_t(4)); }); });
(void)({ const Value t179163 = c2_80582; invoke(t179163, NM(184), SITE(119106), nullptr, uint32_t(0)); });
(void)({ const Value t179170 = ({ const Value t179164 = K_80578; ({ const Value t179165[] = {({ const Value t179166 = K_80578; ({ const Value t179167[] = {({ const Value t179168 = L3_80585; ({ const Value t179169[] = {listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t179168, NM(297), SITE(119107), t179169, uint32_t(1)); }); }), get(o_80581, NM(194), SITE(119108)), Value((0.3 + (0.7 * num(n3_80589))))}; invoke(t179166, NM(264), SITE(119109), t179167, uint32_t(3)); }); })}; invoke(t179164, NM(263), SITE(119110), t179165, uint32_t(1)); }); }); set(c2_80582, NM(27), t179170, SITE(119111)); t179170; });
(void)({ const Value t179171 = c2_80582; ({ const Value t179172[] = {add(x_80587, Value((0.5 * m3_80586))), Value((num(y_80588) - (6.7 * m3_80586))), Value((1.5 * m3_80586)), Value(Jmax(1.6, (0.18 * m3_80586)))}; invoke(t179171, NM(46), SITE(119112), t179172, uint32_t(4)); }); });
if (less(n3_80589, Value(0.02), 1)) {
{
(void)({ const Value t179173[] = {K_80578, add(x_80587, Value((1.2 * m3_80586))), Value((num(y_80588) - (6.5 * m3_80586))), Value((4.2 * m3_80586)), get(o_80581, NM(194), SITE(119113)), Value((0.6 * num(n3_80589)))}; call(G.glow3_2514, undefined, t179173, uint32_t(6)); });
(void)({ const Value t179174 = c2_80582; invoke(t179174, NM(35), SITE(119114), nullptr, uint32_t(0)); });
(void)({ const Value t179175 = c2_80582; ({ const Value t179176[] = {Value(0.0), y_80588}; invoke(t179175, NM(201), SITE(119115), t179176, uint32_t(2)); }); });
(void)({ const Value t179177 = c2_80582; ({ const Value t179178[] = {Value(1.0), Value(0.2)}; invoke(t179177, NM(176), SITE(119116), t179178, uint32_t(2)); }); });
(void)({ const Value t179179 = c2_80582; ({ const Value t179180[] = {Value(0.0), Value((-num(y_80588)))}; invoke(t179179, NM(201), SITE(119117), t179180, uint32_t(2)); }); });
(void)({ const Value t179181[] = {K_80578, add(x_80587, Value((1.2 * m3_80586))), y_80588, Value((8.0 * m3_80586)), get(o_80581, NM(194), SITE(119118)), Value((0.34 * num(n3_80589)))}; call(G.glow3_2514, undefined, t179181, uint32_t(6)); });
(void)({ const Value t179182 = c2_80582; invoke(t179182, NM(40), SITE(119119), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// s2 94295
double f13236(Value X_80655, Value sum5_80650) { 
return (num(sum5_80650) - num(X_80655));
}
Value w13236(const Call& c) { (void)c; const Value sum5_80650 = c.fn->held_()[0]; return Value(f13236(c[0], sum5_80650)); }
// shop 96202
Value w13354(const Call& c) { Globals& G = *now_; (void)c;     Value K_81274 = c[0]; Value i_81275 = c[1]; Value B13_81276 = c[2]; Value T5_81277 = c[3]; 
(void)({ const double t181059 = 1.0; set(get(K_81274, NM(160), SITE(120184)), NM(183), Value(t181059), SITE(120185)); t181059; });
Value P15_81278 = ({ const Value t181060[] = {K_81274, ({ const Value t181061 = B13_81276; ({ const Value t181062[] = {Value(0.0)}; invoke(t181061, NM(114), SITE(120186), t181062, uint32_t(1)); }); }), ({ const Value t181063 = B13_81276; ({ const Value t181064[] = {Value(0.0)}; invoke(t181063, NM(271), SITE(120187), t181064, uint32_t(1)); }); }), get(B13_81276, NM(265), SITE(120188)), get(T5_81277, NM(269), SITE(120189))}; call(G.pen5_2513, undefined, t181060, uint32_t(5)); }); Value mat5_81279 = Value(function(w13355, "mat5", 1, {K_81274, T5_81277}, 2));
(void)({ const Value t181065 = Value(function(w13356, "", 1, {T5_81277}, 2)); set(mat5_81279, NM(1664), t181065, SITE(120190)); t181065; });
(void)({ const Value t181066 = G.SHOP_3148; const Value t181067 = element(t181066, ({ const Value t181068[] = {i_81275}; call(G.kindOf6_3141, undefined, t181068, uint32_t(1)); })); ({ const Value t181069[] = {K_81274, i_81275, B13_81276, T5_81277, P15_81278, mat5_81279}; call(t181067, t181066, t181069, uint32_t(6)); }); });
return undefined;
}
// add6 96626
Value w13384(const Call& c) { Globals& G = *now_; (void)c;     Value name_81378 = c[0]; Value q2_81379 = c[1]; Value can5_81380 = c[2]; 
for (Walk t181212(listed({TX(246), TX(6871), TX(290), TX(2450), TX(2284), TX(6872), TX(6873)})); t181212.next();) { Value k_81381 = t181212.now();
if (equal(Value(kindOf(element(q2_81379, k_81381))), TX(112))) {
(void)({ const Value t181214 = ({ const Value t181213[] = {element(q2_81379, k_81381)}; call(G.P23_2152, undefined, t181213, uint32_t(1)); }); put(q2_81379, k_81381, t181214); t181214; });
}
}
(void)({ const Value t181216 = G.CARS_1035; const Value t181217 = name_81378; Value t181215 = element(t181216, t181217); if (!truthy(t181215)) { t181215 = q2_81379; put(t181216, t181217, t181215); } t181215; });
(void)({ const Value t181219 = G.CAN_1067; const Value t181220 = name_81378; Value t181218 = element(t181219, t181220); if (!truthy(t181218)) { t181218 = can5_81380; put(t181219, t181220, t181218); } t181218; });
return undefined;
}
// function 97051
Value w13416(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_81603 = c.fn->held_()[0]; const Value sd_81602 = c.fn->held_()[1]; const Value k_81604 = c.fn->held_()[2];  Value __81605 = c[0]; Value e_81606 = c[1]; 
double a2_81607 = ({ double t181843 = (num(e_81606) / num(n3_81603)); (t181843 * G.TAU52_3164); }); double r_81608 = (0.78 + (0.34 * num(({ const Value t181844[] = {sd_81602, e_81606, k_81604}; call(G.hash_260, undefined, t181844, uint32_t(3)); }))));
return listed({Value((std::cos(a2_81607) * r_81608)), Value(((std::sin(a2_81607) * r_81608) * 0.86))});
}
// deckAt 99606
Value w13598(const Call& c) { Globals& G = *now_; (void)c;     Value K_82511 = c[0]; Value X_82512 = c[1]; 
Value q2_82513 = ({ const Value t183434[] = {K_82511, X_82512}; call(G.lookAt2_3299, undefined, t183434, uint32_t(2)); });
return ({ const Value t183439 = ({ const bool t183436 = ((!!truthy(q2_82513) && equal(get(q2_82513, NM(122), SITE(121466)), TX(647))) && (std::fabs((num(X_82512) - num(get(q2_82513, NM(620), SITE(121467))))) > 130.0)); !t183436 ? Value(t183436) : ({ const Value t183435[] = {K_82511, X_82512}; call(G.stretch_3331, undefined, t183435, uint32_t(2)); }); }); !truthy(t183439) ? t183439 : ({ const Value t183437 = K_82511; ({ const Value t183438[] = {X_82512, Value(40.0)}; invoke(t183437, NM(332), SITE(121468), t183438, uint32_t(2)); }); }); });
}
// low9 100839
double f13635(Value x_82773, Box* l_82765) { Globals& G = *now_; 
Value e_82774 = ({ const Value t183962[] = {Value(((num(x_82773) / 100.0) + 15.0)), Value(0.0), Value(29.99)}; call(G.clamp4_256, undefined, t183962, uint32_t(3)); }); double n3_82775 = std::floor(num(e_82774));
return (({ double t183965 = ({ Value t183964 = ({ const Value t183963[] = {element(get(l_82765->v, NM(266), SITE(121737)), n3_82775), element(get(l_82765->v, NM(266), SITE(121738)), (n3_82775 + 1.0)), Value((num(e_82774) - n3_82775))}; call(G.mix3_257, undefined, t183963, uint32_t(3)); }); (num(t183964) - (num(get(l_82765->v, NM(164), SITE(121739))) * num(x_82773))); }); (t183965 - num(get(l_82765->v, NM(664), SITE(121740)))); }) - 1.0);
}
Value w13635(const Call& c) { (void)c; Box* l_82765 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f13635(c[0], l_82765)); }
// noticeboard 101392
Value w13684(const Call& c) { Globals& G = *now_; (void)c;     Value K_83175 = c[0]; Value i_83176 = c[1]; Value T5_83177 = c[2]; 
Value P15_83178 = ({ const Value t185240[] = {K_83175, T5_83177}; call(G.at7_3349, undefined, t185240, uint32_t(2)); }); Value f3_83179 = ({ const Value t185241[] = {K_83175}; call(G.near6_2510, undefined, t185241, uint32_t(1)); });
(void)({ const Value t185242 = P15_83178; ({ const Value t185243[] = {Value((-3.4)), Value(0.0), Value(6.8), Value(1.1), ({ const Value t185244[] = {listed({Value(152.0), Value(148.0), Value(138.0)})}; call(f3_83179, undefined, t185244, uint32_t(1)); })}; invoke(t185242, NM(113), SITE(122407), t185243, uint32_t(5)); }); });
(void)({ const Value t185245 = P15_83178; ({ const Value t185246[] = {listed({listed({listed({Value((-2.8)), Value(1.1)}), listed({Value((-2.8)), Value(4.2)})}), listed({listed({Value(2.8), Value(1.1)}), listed({Value(2.8), Value(4.2)})}), listed({listed({Value((-3.0)), Value(1.9)}), listed({Value(3.0), Value(1.9)})})}), ({ const Value t185247[] = {element(G.WOOD4_3338, 0.0)}; call(f3_83179, undefined, t185247, uint32_t(1)); }), Value(Jmax(1.6, (0.22 * num(get(P15_83178, NM(265), SITE(122408))))))}; invoke(t185245, NM(276), SITE(122409), t185246, uint32_t(3)); }); });
for (Walk t185248(listed({listed({Value((-2.4)), Value(3.0), Value(1.7), TX(8785)}), listed({Value((-0.5)), Value(3.0), Value(1.2), TX(8786)}), listed({Value(0.9), Value(3.0), Value(1.6), TX(8787)}), listed({Value((-1.7)), Value(2.0), Value(1.5), TX(2347)}), listed({Value(0.1), Value(2.0), Value(2.0), TX(8788)})})); t185248.next();) { const Value t185249 = listOf(t185248.now()); Value a2_83180 = element(t185249, 0.0); Value b_83181 = element(t185249, 1.0); Value w_83182 = element(t185249, 2.0); Value t_83183 = element(t185249, 3.0);
{
(void)({ const Value t185250 = P15_83178; ({ const Value t185251[] = {a2_83180, b_83181, w_83182, Value(0.84), ({ const Value t185252[] = {listed({Value(206.0), Value(178.0), Value(130.0)})}; call(f3_83179, undefined, t185252, uint32_t(1)); })}; invoke(t185250, NM(113), SITE(122410), t185251, uint32_t(5)); }); });
(void)({ const Value t185253 = P15_83178; ({ const Value t185254[] = {t_83183, add(a2_83180, Value((num(w_83182) / 2.0))), add(b_83181, Value(0.22)), Value(0.46), ({ const Value t185255[] = {listed({Value(50.0), Value(40.0), Value(34.0)})}; call(f3_83179, undefined, t185255, uint32_t(1)); })}; invoke(t185253, NM(39), SITE(122411), t185254, uint32_t(5)); }); });
}
}
(void)({ const Value t185256[] = {K_83175, P15_83178, Value(0.0), Value(6.4), Value(4.1), Value(1.0), ({ const Value t185257[] = {listed({Value(110.0), Value(94.0), Value(78.0)})}; call(f3_83179, undefined, t185257, uint32_t(1)); }), made(SHAPE(1977), {TX(190), Value(0.4), Value(0.5), Value(true)})}; call(G.roof2_3251, undefined, t185256, uint32_t(8)); });
(void)({ const Value t185258[] = {K_83175, P15_83178, Value(5.4), Value(2.0)}; call(G.lantern_3343, undefined, t185258, uint32_t(4)); });
(void)({ const Value t185259[] = {K_83175, P15_83178, Value(8.4), Value(6.0), TX(2326), ({ const Value t185260[] = {get(i_83176, NM(137), SITE(122412)), Value(6.0)}; call(G.mod2_3296, undefined, t185260, uint32_t(2)); })}; call(G.grow2_3283, undefined, t185259, uint32_t(6)); });
return undefined;
}
// diamond 101926
Value w13735(const Call& c) { Globals& G = *now_; (void)c;     Value K_83500 = c[0]; Value P15_83501 = c[1]; Value a2_83502 = c[2]; Value b_83503 = c[3]; Value r_83504 = c[4]; Value draw4_83505 = c[5]; 
(void)({ const Value t186050 = P15_83501; ({ const Value t186051[] = {listed({listed({Value((num(a2_83502) - num(r_83504))), b_83503}), listed({a2_83502, add(b_83503, r_83504)}), listed({add(a2_83502, r_83504), b_83503}), listed({a2_83502, Value((num(b_83503) - num(r_83504)))})}), ({ const Value t186053 = ({ const Value t186052[] = {K_83500}; call(G.near6_2510, undefined, t186052, uint32_t(1)); }); ({ const Value t186054[] = {listed({Value(240.0), Value(196.0), Value(40.0)})}; call(t186053, undefined, t186054, uint32_t(1)); }); })}; invoke(t186050, NM(275), SITE(122815), t186051, uint32_t(2)); }); });
(void)({ Value t186056; t186056 = ({ const Value t186057 = draw4_83505; if (t186057.none()) goto L186055; call(t186057, undefined, nullptr, uint32_t(0)); }); L186055: t186056; });
return undefined;
}
// cherrypicnic 102610
Value w13811(const Call& c) { Globals& G = *now_; (void)c;     Value K_83990 = c[0]; Value q2_83991 = c[1]; Value T5_83992 = c[2]; 
Value P15_83993 = ({ const Value t187601[] = {K_83990, T5_83992}; call(G.at8_3388, undefined, t187601, uint32_t(2)); }); Value f3_83994 = ({ const Value t187602[] = {K_83990}; call(G.near6_2510, undefined, t187602, uint32_t(1)); });
(void)({ const Value t187603[] = {K_83990, P15_83993, Value((-1.4)), Value(7.0), TX(1701), ({ const Value t187604[] = {get(q2_83991, NM(141), SITE(123740)), Value(6.0)}; call(G.mod2_3296, undefined, t187604, uint32_t(2)); })}; call(G.grow2_3283, undefined, t187603, uint32_t(6)); });
(void)({ const Value t187605[] = {K_83990, P15_83993, Value(4.6), Value(6.0), TX(1701), ({ const Value t187606[] = {add(get(q2_83991, NM(141), SITE(123741)), Value(1.0)), Value(6.0)}; call(G.mod2_3296, undefined, t187606, uint32_t(2)); })}; call(G.grow2_3283, undefined, t187605, uint32_t(6)); });
(void)({ const Value t187607 = P15_83993; ({ const Value t187608[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value(3.4), Value(0.0)}), listed({Value(3.8), Value((-0.3))}), listed({Value((-3.4)), Value((-0.3))})}), ({ const Value t187609[] = {listed({Value(60.0), Value(118.0), Value(190.0)})}; call(f3_83994, undefined, t187609, uint32_t(1)); })}; invoke(t187607, NM(275), SITE(123742), t187608, uint32_t(2)); }); });
{ double e_83995 = 0.0;
for (; (e_83995 < 5.0); (e_83995 = (e_83995 + 1.0))) {
(void)({ const Value t187611[] = {K_83990, Value(({ double t187612 = (num(get(q2_83991, NM(78), SITE(123743))) - 2.5); (t187612 + (e_83995 * 1.25)); })), Value((num(get(q2_83991, NM(139), SITE(123744))) - 0.25)), ({ Obj* t187613 = object(3); copyInto(t187613, ({ const Value t187614 = K_83990; ({ const Value t187615[] = {({ Value t187616 = get(q2_83991, NM(141), SITE(123745)); add(t187616, Value((e_83995 * 13.0))); })}; invoke(t187614, NM(379), SITE(123746), t187615, uint32_t(1)); }); })); t187613->put(NM(144), ({ Value t187619 = listed({TX(955), TX(8672), TX(8672), TX(955), TX(8672)}); element(t187619, ({ const Value t187617[] = {({ double t187618 = e_83995; add(Value(t187618), get(q2_83991, NM(141), SITE(123747))); }), Value(5.0)}; call(G.mod2_3296, undefined, t187617, uint32_t(2)); })); })); t187613->put(NM(145), Value((((e_83995 > 2.0) || (e_83995 == 1.0)) ? (-1.0) : 1.0))); Value{t187613}; })}; call(G.onFloor_3387, undefined, t187611, uint32_t(4)); });
} }
(void)({ const Value t187620 = P15_83993; ({ const Value t187621[] = {Value((-0.4)), Value(0.0), Value(0.6), Value(0.3), ({ const Value t187622[] = {listed({Value(200.0), Value(60.0), Value(60.0)})}; call(f3_83994, undefined, t187622, uint32_t(1)); })}; invoke(t187620, NM(113), SITE(123748), t187621, uint32_t(5)); }); });
(void)({ const Value t187623 = P15_83993; ({ const Value t187624[] = {Value(1.2), Value(0.0), Value(0.3), Value(0.4), ({ const Value t187625[] = {listed({Value(123.0), Value(146.0), Value(96.0)})}; call(f3_83994, undefined, t187625, uint32_t(1)); })}; invoke(t187623, NM(113), SITE(123749), t187624, uint32_t(5)); }); });
return undefined;
}
// dry4 103360
Value w13882(const Call& c) { (void)c;     Value e_84368 = c[0]; 
return Value(less(get(get(e_84368, NM(151), SITE(124245)), NM(134), SITE(124246)), Value(0.15), 0));
}
// stood 105116
Value w14011(const Call& c) { (void)c;     Value D10_84873 = c[0]; Value drop4_84874 = c[1]; 
return Value(Jmax(num(D10_84873), (24.0 + (3.0 * (num(drop4_84874) - 5.0)))));
}
// across2 105495
Value w14029(const Call& c) { Globals& G = *now_; (void)c;     Value l_84929 = c[0]; Value d_84930 = c[1]; 
double j_84931 = 1.0;
while ((({ double t189436 = j_84931; (t189436 < (num(lengthOf(l_84929, SITE(124881))) - 1.0)); }) && less(get(element(l_84929, j_84931), NM(248), SITE(124882)), d_84930, 0))) {
(j_84931 = (j_84931 + 1.0));
}
Value a2_84932 = element(l_84929, (j_84931 - 1.0)); Value b_84933 = element(l_84929, j_84931);
return ({ const Value t189437[] = {get(a2_84932, NM(203), SITE(124883)), get(b_84933, NM(203), SITE(124884)), ({ const Value t189438[] = {Value(({ double t189440 = (num(d_84930) - num(get(a2_84932, NM(248), SITE(124885)))); (t189440 / Jmax(0.01, ({ Value t189439 = get(b_84933, NM(248), SITE(124886)); (num(t189439) - num(get(a2_84932, NM(248), SITE(124887)))); }))); }))}; call(G.clamp4_256, undefined, t189438, uint32_t(1)); })}; call(G.mix3_257, undefined, t189437, uint32_t(3)); });
}
// box 107846
Value w14189(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_85856 = c[0]; Value X12_85857 = c[1]; Value d0_85858 = c[2]; Value d1_85859 = c[3]; Value y02_85860 = c[4]; Value y12_85861 = c[5]; Value c2_85862 = c[6]; 
(void)({ const Value t190714 = self; ({ const Value t190715[] = {X02_85856, d0_85858, d1_85859, y02_85860, y12_85861, ({ const Value t190716[] = {c2_85862, Value(0.74)}; call(G.dim8_3669, undefined, t190716, uint32_t(2)); })}; invoke(t190714, NM(115), SITE(125635), t190715, uint32_t(6)); }); });
(void)({ const Value t190717 = self; ({ const Value t190718[] = {X12_85857, d0_85858, d1_85859, y02_85860, y12_85861, ({ const Value t190719[] = {c2_85862, Value(0.82)}; call(G.dim8_3669, undefined, t190719, uint32_t(2)); })}; invoke(t190717, NM(115), SITE(125636), t190718, uint32_t(6)); }); });
(void)({ const Value t190720 = self; ({ const Value t190721[] = {X02_85856, X12_85857, y02_85860, y12_85861, d0_85858, ({ const Value t190722[] = {c2_85862, Value(0.92)}; call(G.dim8_3669, undefined, t190722, uint32_t(2)); })}; invoke(t190720, NM(367), SITE(125637), t190721, uint32_t(6)); }); });
(void)({ const Value t190723 = self; ({ const Value t190724[] = {X02_85856, X12_85857, d0_85858, d1_85859, y12_85861, y12_85861, ({ const Value t190725[] = {c2_85862, Value(1.06)}; call(G.dim8_3669, undefined, t190725, uint32_t(2)); })}; invoke(t190723, NM(445), SITE(125638), t190724, uint32_t(7)); }); });
return undefined;
}
// bulbs 107894
Value w14197(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_85913 = c[0]; Value X12_85914 = c[1]; Value d_85915 = c[2]; Value y_85916 = c[3]; Value n3_85917 = c[4]; Value t190786 = c[5]; if (t190786.undef()) t190786 = Value(0.4); Value sag_85918 = t190786; Value t190787 = c[6]; if (t190787.undef()) t190787 = get(G.C2_3670, NM(287), SITE(125670)); Value c2_85919 = t190787; 
{ double i_85920 = 0.0;
for (; less(Value(i_85920), n3_85917, 0); (i_85920 = (i_85920 + 1.0))) {
{
double u_85921 = ((i_85920 + 0.5) / num(n3_85917)); Value X_85922 = add(X02_85913, Value(((num(X12_85914) - num(X02_85913)) * u_85921))); double Y_85923 = (num(y_85916) - (((num(sag_85918) * 4.0) * u_85921) * (1.0 - u_85921)));
{
double e_85924 = (truthy(get(get(self, NM(1810), SITE(125671)), NM(681), SITE(125672))) ? 0.045 : 0.07);
(void)({ const Value t190789 = self; ({ const Value t190790[] = {Value((num(X_85922) - e_85924)), add(X_85922, Value(e_85924)), Value((Y_85923 - (e_85924 * 1.3))), Value((Y_85923 + e_85924)), d_85915, c2_85919, Value(2.0)}; invoke(t190789, NM(367), SITE(125673), t190790, uint32_t(7)); }); });
if (truthy(get(get(self, NM(1810), SITE(125674)), NM(681), SITE(125675)))) {
{
double u1_85925 = ((i_85920 + 1.5) / num(n3_85917)); double Z6_85926 = ((u1_85925 > 1.0) ? 0.0 : 1.0);
if (truthy(Z6_85926)) {
(void)({ const Value t190791 = self; ({ const Value t190792[] = {X_85922, Value((Y_85923 + e_85924)), d_85915, add(X02_85913, Value(((num(X12_85914) - num(X02_85913)) * u1_85925))), Value(((num(y_85916) - (((num(sag_85918) * 4.0) * u1_85925) * (1.0 - u1_85925))) + e_85924)), d_85915, Value(0.018), get(G.C2_3670, NM(224), SITE(125676))}; invoke(t190791, NM(741), SITE(125677), t190792, uint32_t(8)); }); });
}
}
}
}
}
} }
(void)({ const Value t190793 = get(self, NM(288), SITE(125678)); ({ const Value t190794[] = {made(SHAPE(649), {Value((num(add(X02_85913, X12_85914)) / 2.0)), d_85915, Value((num(y_85916) - num(sag_85918))), Value(3.2), listed({Value(1.0), Value(0.84), Value(0.56)}), Value(0.22), Value(1.0)})}; invoke(t190793, NM(2), SITE(125679), t190794, uint32_t(1)); }); });
return undefined;
}
// constructor 110729
Value w14387(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_87038 = c[0]; Value stamps_87039 = c[1]; 
(void)({ const Value t193611 = gl_87038; set(self, NM(339), t193611, SITE(127094)); t193611; });
(void)({ const Value t193612 = stamps_87039; set(self, NM(152), t193612, SITE(127095)); t193612; });
(void)({ const Value t193615 = ({ const Value t193613 = gl_87038; ({ const Value t193614[] = {Value(G.S14_3756), Value(G.S14_3756)}; invoke(t193613, NM(1358), SITE(127096), t193614, uint32_t(2)); }); }); set(self, NM(1358), t193615, SITE(127097)); t193615; });
(void)({ const Value t193616 = construct(global(NM(423), SITE(127098)), nullptr, uint32_t(0)); set(self, NM(1648), t193616, SITE(127099)); t193616; });
(void)({ const Value t193617 = call(G.sheet3_3759, undefined, nullptr, uint32_t(0)); set(self, NM(160), t193617, SITE(127100)); t193617; });
(void)({ const Value t193619 = ({ const Value t193618[] = {Value((24.0 * 60000.0))}; construct(global(NM(1813), SITE(127101)), t193618, uint32_t(1)); }); set(self, NM(127), t193619, SITE(127102)); t193619; });
(void)({ const Value t193621 = ({ const Value t193620[] = {get(self, NM(127), SITE(127103))}; construct(global(NM(540), SITE(127104)), t193620, uint32_t(1)); }); set(self, NM(202), t193621, SITE(127105)); t193621; });
(void)({ const Value t193623 = ({ const Value t193622[] = {get(self, NM(127), SITE(127106))}; construct(global(NM(1174), SITE(127107)), t193622, uint32_t(1)); }); set(self, NM(569), t193623, SITE(127108)); t193623; });
return self;
}
// leave 111119
Value w14443(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_87326 = c[0]; 
for (Walk t194172(({ const Value t194173 = get(out10_87326, NM(2646), SITE(127543)); truthy(t194173) ? t194173 : Value(array()); })); t194172.next();) { Value A3_87327 = t194172.now();
if (!truthy(({ const Value t194174 = A3_87327; const Value t194176 = get(t194174, NM(3214), SITE(127544)); const double t194177 = (num(t194176) - 1.0); set(t194174, NM(3214), Value(t194177), SITE(127545)); t194177; }))) {
{
(void)({ const Value t194178 = A3_87327; invoke(t194178, NM(1057), SITE(127546), nullptr, uint32_t(0)); });
(void)({ const Value t194179 = get(self, NM(2646), SITE(127547)); ({ const Value t194180[] = {get(A3_87327, NM(50), SITE(127548))}; invoke(t194179, NM(528), SITE(127549), t194180, uint32_t(1)); }); });
}
}
}
(void)({ const Value t194181 = null; set(out10_87326, NM(2646), t194181, SITE(127550)); t194181; });
return undefined;
}
// across3 111146
Value f14450(Value s2_87372, Value a2_87373, Value b_87374, Value y02_87375, Value y12_87376, Value col_87377, Value k_87378, Value y2_87379, Value y3_87380, Value F7_87338, Value L3_87329, Value pt_87340, Value cache2_87337, Value sc_87328, Value out10_87330) { if (missing(y2_87379)) y2_87379 = y02_87375; if (missing(y3_87380)) y3_87380 = y12_87376; 
Value f3_87381 = f14445(s2_87372, cache2_87337, sc_87328, out10_87330);
(void)({ const Value t194242 = L3_87329; ({ Arr* t194243 = array(7); t194243->push(f14446(f3_87381, a2_87373, y02_87375, out10_87330)); t194243->push(f14446(f3_87381, b_87374, y2_87379, out10_87330)); t194243->push(f14446(f3_87381, b_87374, y3_87380, out10_87330)); t194243->push(f14446(f3_87381, a2_87373, y12_87376, out10_87330)); t194243->push(col_87377); t194243->push(k_87378); spread(t194243, (equal(k_87378, Value(18.0)) ? Value(array()) : listed({listed({a2_87373, y02_87375}), listed({b_87374, y2_87379}), listed({b_87374, y3_87380}), listed({a2_87373, y12_87376})}))); const Value t194243r = invoke(t194242, NM(1663), SITE(127616), t194243->a, uint32_t(t194243->n)); keep(t194243); t194243r; }); });
return undefined;
}
Value w14450(const Call& c) { (void)c; const Value F7_87338 = c.fn->held_()[0]; const Value L3_87329 = c.fn->held_()[1]; const Value pt_87340 = c.fn->held_()[2]; const Value cache2_87337 = c.fn->held_()[3]; const Value sc_87328 = c.fn->held_()[4]; const Value out10_87330 = c.fn->held_()[5]; return Value(f14450(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], F7_87338, L3_87329, pt_87340, cache2_87337, sc_87328, out10_87330)); }
// function 111155
Value w14453(const Call& c) { (void)c;     Value v_87391 = c[0]; Value i_87392 = c[1]; Value q2_87393 = c[2]; 
return Value((!truthy(i_87392) || ((num(v_87391) - num(element(q2_87393, (num(i_87392) - 1.0)))) > 0.2)));
}
// veil 111195
Value w14459(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_87418 = c[0]; Value b_87419 = c[1]; Value c2_87420 = c[2]; Value d_87421 = c[3]; Value col_87422 = c[4]; Value ka_87423 = c[5]; Value t194287 = c[6]; if (t194287.undef()) t194287 = ka_87423; Value kb_87424 = t194287; Value t194288 = c[7]; if (t194288.undef()) t194288 = kb_87424; Value kc_87425 = t194288; Value t194289 = c[8]; if (t194289.undef()) t194289 = ka_87423; Value kd_87426 = t194289; 
Value q2_87427 = Value(function(w14460, "q2", 2, {col_87422, self}, 2));
(void)({ const Value t194290[] = {a2_87418, ka_87423}; call(q2_87427, undefined, t194290, uint32_t(2)); });
(void)({ const Value t194291[] = {b_87419, kb_87424}; call(q2_87427, undefined, t194291, uint32_t(2)); });
(void)({ const Value t194292[] = {c2_87420, kc_87425}; call(q2_87427, undefined, t194292, uint32_t(2)); });
(void)({ const Value t194293[] = {a2_87418, ka_87423}; call(q2_87427, undefined, t194293, uint32_t(2)); });
(void)({ const Value t194294[] = {c2_87420, kc_87425}; call(q2_87427, undefined, t194294, uint32_t(2)); });
(void)({ const Value t194295[] = {d_87421, kd_87426}; call(q2_87427, undefined, t194295, uint32_t(2)); });
return undefined;
}
// function 111517
Value w14531(const Call& c) { (void)c;     Value i_87854 = c[0]; 
return Value((equal(get(i_87854, NM(57), SITE(127944)), TX(41)) || (equal(get(i_87854, NM(57), SITE(127945)), TX(42)) && ({ Value t195008 = get(i_87854, NM(137), SITE(127946)); !equal(t195008, ({ 0.0; undefined; })); }))));
}
// o 111745
Value w14622(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q6_88206 = c.fn->held_()[0]; const Value z_88208 = c.fn->held_()[1];  Value f3_88215 = c[0]; 
return ({ const Value t195405 = self; ({ const Value t195406[] = {get(Q6_88206, NM(115), SITE(128226)), f3_88215, z_88208}; invoke(t195405, NM(421), SITE(128227), t195406, uint32_t(3)); }); });
}
// work 111826
Value w14639(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_88350 = c[0]; Value s2_88351 = c[1]; Value budget_88352 = c[2]; 
Value t0_88353 = ({ const Value t195538 = global(NM(576), SITE(128318)); invoke(t195538, NM(577), SITE(128319), nullptr, uint32_t(0)); });
double n3_88355 = 0.0;
if ((({ Value t195539 = get(self, NM(133), SITE(128320)); equal(t195539, ({ 0.0; undefined; })); }) || (std::fabs(({ Value t195541 = get(self, NM(133), SITE(128321)); (num(t195541) - num(({ const Value t195540 = get(get(self, NM(152), SITE(128322)), NM(133), SITE(128323)); !t195540.none() ? t195540 : Value(13.0); }))); })) > 0.06))) {
{
(void)({ const Value t195543 = ({ const Value t195542 = get(get(self, NM(152), SITE(128324)), NM(133), SITE(128325)); !t195542.none() ? t195542 : Value(13.0); }); set(self, NM(133), t195543, SITE(128326)); t195543; });
for (Walk t195544(({ const Value t195545 = get(self, NM(2646), SITE(128327)); invoke(t195545, NM(1333), SITE(128328), nullptr, uint32_t(0)); })); t195544.next();) { Value A3_88357 = t195544.now();
(void)({ const Value t195546 = A3_88357; invoke(t195546, NM(122), SITE(128329), nullptr, uint32_t(0)); });
}
}
}
Value l_88356 = ({ const Value t195549 = ({ Arr* t195547 = array(1); spread(t195547, ({ const Value t195548 = get(self, NM(2646), SITE(128330)); invoke(t195548, NM(1333), SITE(128331), nullptr, uint32_t(0)); })); Value{t195547}; }); ({ const Value t195550[] = {Value(function(w14641, "", 2, {s2_88351}, 2))}; invoke(t195549, NM(68), SITE(128332), t195550, uint32_t(1)); }); });
for (Walk t195551(l_88356); t195551.next();) { Value A3_88360 = t195551.now();
while ((!truthy(get(A3_88360, NM(1958), SITE(128333))) && f14640(t0_88353, budget_88352))) {
{
(void)({ const Value t195552 = A3_88360; invoke(t195552, NM(424), SITE(128334), nullptr, uint32_t(0)); });
(n3_88355 = (n3_88355 + 1.0));
}
}
}
for (Walk t195553(listed({get(sc_88350, NM(218), SITE(128335)), get(sc_88350, NM(326), SITE(128336))})); t195553.next();) { Value map_88361 = t195553.now();
for (Walk t195554(({ const Value t195555 = map_88361; invoke(t195555, NM(1333), SITE(128337), nullptr, uint32_t(0)); })); t195554.next();) { Value q2_88362 = t195554.now();
for (Walk t195556(get(q2_88362, NM(467), SITE(128338))); t195556.next();) { Value i_88363 = t195556.now();
if ((!truthy(get(i_88363, NM(1004), SITE(128339))) && f14640(t0_88353, budget_88352))) {
{
if (truthy(({ const bool t195557 = equal(get(i_88363, NM(57), SITE(128340)), TX(2754)); !t195557 ? Value(t195557) : get(get(i_88363, NM(1425), SITE(128341)), NM(1958), SITE(128342)); }))) {
{
(void)({ const bool t195558 = true; set(i_88363, NM(1004), Value(t195558), SITE(128343)); t195558; });
Value v_88364 = ({ const Value t195559 = get(i_88363, NM(1425), SITE(128344)); ({ const Value t195560[] = {sc_88350, q2_88362, i_88363}; invoke(t195559, NM(1797), SITE(128345), t195560, uint32_t(3)); }); });
if (truthy(lengthOf(v_88364, SITE(128346)))) {
{
(void)({ const Value t195561 = made(SHAPE(2047), {get(get(i_88363, NM(1425), SITE(128347)), NM(153), SITE(128348)), listed({Value((-1.0)), Value((-1.0)), Value((-1.0))}), Value(function(w14642, "free", 0, {}, 0))}); set(i_88363, NM(1730), t195561, SITE(128349)); t195561; });
(void)({ const Value t195565 = ({ const Value t195562 = get(self, NM(339), SITE(128350)); ({ const Value t195563[] = {TX(8683), ({ const Value t195564[] = {v_88364}; construct(global(NM(540), SITE(128351)), t195564, uint32_t(1)); })}; invoke(t195562, NM(1797), SITE(128352), t195563, uint32_t(2)); }); }); set(i_88363, NM(265), t195565, SITE(128353)); t195565; });
}
}
(n3_88355 = (n3_88355 + 1.0));
}
} else {
if ((equal(get(i_88363, NM(57), SITE(128354)), TX(646)) && equal(map_88361, get(sc_88350, NM(218), SITE(128355))))) {
{
(void)({ const Value t195566 = self; ({ const Value t195567[] = {sc_88350, q2_88362, i_88363}; invoke(t195566, NM(1538), SITE(128356), t195567, uint32_t(3)); }); });
(n3_88355 = (n3_88355 + 1.0));
}
}
}
}
}
}
}
}
for (Walk t195568(l_88356); t195568.next();) { Value A3_88365 = t195568.now();
while (truthy(({ const Value t195573 = ({ const Value t195572 = get(A3_88365, NM(1958), SITE(128357)); !truthy(t195572) ? t195572 : ({ Value t195570; t195570 = ({ const Value t195571 = get(A3_88365, NM(1670), SITE(128358)); if (t195571.none()) goto L195569; lengthOf(t195571, SITE(128359)); }); L195569: t195570; }); }); !truthy(t195573) ? t195573 : Value(f14640(t0_88353, budget_88352)); }))) {
{
(void)({ const Value t195574 = A3_88365; invoke(t195574, NM(3223), SITE(128360), nullptr, uint32_t(0)); });
(n3_88355 = (n3_88355 + 1.0));
}
}
}
return Value(n3_88355);
}
// add10 112156
Value f14679(Value key7_88546, double w_88547, double lo_88548, double hi_88549, double want_88550, Value paint4_88551, Value sun_88552, Value D10_88542) { if (missing(sun_88552)) sun_88552 = Value(false); 
if (!truthy(({ const Value t195939 = D10_88542; ({ const Value t195940[] = {key7_88546}; invoke(t195939, NM(58), SITE(128766), t195940, uint32_t(1)); }); }))) {
(void)({ const Value t195941 = D10_88542; ({ const Value t195942[] = {key7_88546, made(SHAPE(2052), {key7_88546, Value(w_88547), Value(lo_88548), Value(hi_88549), Value(30.0), Value(want_88550), paint4_88551, TX(194), sun_88552})}; invoke(t195941, NM(200), SITE(128767), t195942, uint32_t(2)); }); });
}
return undefined;
}
// sh 115316
Value w14821(const Call& c) { (void)c;     Value c2_89062 = c[0]; Value k_89063 = c[1]; 
return ({ const Value t196979 = c2_89062; ({ const Value t196980[] = {Value(function(w14822, "", 1, {k_89063}, 2))}; invoke(t196979, NM(16), SITE(129494), t196980, uint32_t(1)); }); });
}
// function 115316
Value w14822(const Call& c) { (void)c;   const Value k_89063 = c.fn->held_()[0];  Value v_89064 = c[0]; 
return Value((num(v_89064) * num(k_89063)));
}
// one9 116339
Value f14929(Value R5_89620, Value m3_89621, Value side7_89611, Value w_89612, Value X_89608, Value z_89609, Value h4_89610, Box* k_89618) { Globals& G = *now_; 
Value F7_89622 = get(R5_89620, NM(812), SITE(130398));
if ((!truthy(F7_89622) || less(m3_89621, Value(0.01), 0))) {
return undefined;
}
double S37_89623 = ((num(side7_89611) * 40.0) + 760.0); Value g_89624 = ({ const Value t198133[] = {get(w_89612, NM(137), SITE(130399)), Value((S37_89623 + 10.0)), Value(({ double t198134 = (num(X_89608) / (90.0 + (num(z_89609) * 0.22))); (t198134 + (num(z_89609) / 700.0)); }))}; call(G.noise_261, undefined, t198133, uint32_t(3)); }); double lo_89625 = ({ Value t198141 = ({ Value t198137 = element(F7_89622, 0.0); add(t198137, Value((46.0 * num(({ const Value t198135[] = {get(w_89612, NM(137), SITE(130400)), Value((S37_89623 + 14.0)), Value(({ double t198136 = (num(X_89608) / 90.0); (t198136 + (num(z_89609) / 160.0)); }))}; call(G.noise_261, undefined, t198135, uint32_t(3)); }))))); }); Jmax(num(t198141), num(({ Value t198140 = add(({ const Value t198138 = w_89612; ({ const Value t198139[] = {X_89608}; invoke(t198138, NM(42), SITE(130401), t198139, uint32_t(1)); }); }), Value(10.0)); add(t198140, Value((50.0 * num(g_89624)))); }))); }); Value hi_89626 = ({ Value t198143 = element(F7_89622, 1.0); add(t198143, Value((110.0 * num(({ const Value t198142[] = {get(w_89612, NM(137), SITE(130402)), Value(S37_89623), Value((num(X_89608) / 220.0))}; call(G.noise_261, undefined, t198142, uint32_t(3)); }))))); });
(void)(k_89618->v = ({ Value t198149 = k_89618->v; add(t198149, Value(({ double t198148 = ({ double t198146 = (num(m3_89621) * num(({ const Value t198144[] = {h4_89610, Value(lo_89625), Value((lo_89625 + 9.0))}; call(G.ease_259, undefined, t198144, uint32_t(3)); }))); (t198146 * (1.0 - num(({ const Value t198145[] = {h4_89610, Value((num(hi_89626) - 30.0)), add(hi_89626, Value(10.0))}; call(G.ease_259, undefined, t198145, uint32_t(3)); })))); }); (t198148 * (1.0 - num(({ const Value t198147[] = {g_89624, Value(0.1), Value(0.4)}; call(G.ease_259, undefined, t198147, uint32_t(3)); })))); }))); }));
return undefined;
}
// strip5 116875
Value f15036(Value oa_90100, Value ob_90101, double h0_90102, double h1_90103, Value col_90104, double k_90105, Value L3_90080, Value R02_90092, Value a2_90097, Value b_90098) { if (missing(k_90105)) k_90105 = 3.0; 
(void)({ const Value t199290 = L3_90080; ({ const Value t199291[] = {({ const Value t199292[] = {a2_90097, oa_90100, Value(h0_90102)}; call(R02_90092, undefined, t199292, uint32_t(3)); }), ({ const Value t199293[] = {b_90098, ob_90101, Value(h0_90102)}; call(R02_90092, undefined, t199293, uint32_t(3)); }), ({ const Value t199294[] = {b_90098, ob_90101, Value(h1_90103)}; call(R02_90092, undefined, t199294, uint32_t(3)); }), ({ const Value t199295[] = {a2_90097, oa_90100, Value(h1_90103)}; call(R02_90092, undefined, t199295, uint32_t(3)); }), col_90104, Value(k_90105)}; invoke(t199290, NM(1663), SITE(131446), t199291, uint32_t(6)); }); });
return undefined;
}
// function 116975
Value w15052(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_90197 = c.fn->held_()[0];  Value i_90202 = c[0]; 
return Value(((equal(get(i_90202, NM(57), SITE(131505)), TX(41)) || (equal(get(i_90202, NM(57), SITE(131506)), TX(42)) && ({ Value t199360 = get(i_90202, NM(137), SITE(131507)); !equal(t199360, ({ 0.0; undefined; })); }))) && ({ double t199361 = std::fabs((num(s2_90197) - num(get(i_90202, NM(78), SITE(131508))))); less(Value(t199361), add(get(G.STOP_813, NM(131), SITE(131509)), Value(40.0)), 0); })));
}
// r 118369
double f15223(double k_91351, Value e_91343) { 
double x_91352 = (std::sin(((num(get(e_91343, NM(146), SITE(134274))) * 12.9898) + (k_91351 * 78.233))) * 43758.5453);
return (x_91352 - std::floor(x_91352));
}
// norm2 119728
Value w15269(const Call& c) { (void)c;     Value v_91512 = c[0]; 
double g_91513 = num(({ const Value t202222 = ({ const Value t202220 = global(NM(14), SITE(134465)); ({ Arr* t202221 = array(1); spread(t202221, v_91512); const Value t202221r = invoke(t202220, NM(1789), SITE(134466), t202221->a, uint32_t(t202221->n)); keep(t202221); t202221r; }); }); truthy(t202222) ? t202222 : Value(1.0); }));
return ({ const Value t202223 = v_91512; ({ const Value t202224[] = {Value(function(w15270, "", 1, {Value(g_91513)}, 2))}; invoke(t202223, NM(16), SITE(134467), t202224, uint32_t(1)); }); });
}
// back 121423
Value w15407(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91902 = c[0]; 
Value top3_91903 = ({ const Value t203933[] = {Value(286.0), Value(74.0), Value(302.0), Value(66.0), Value(6.0), Value(0.0), Value(1.0)}; call(G.pan2_4027, undefined, t203933, uint32_t(7)); });
(void)({ const Value t203934 = P15_91902; ({ const Value t203935[] = {top3_91903, Value(0.5), TX(2576), Value(0.4)}; invoke(t203934, NM(204), SITE(134969), t203935, uint32_t(4)); }); });
(void)({ const Value t203936 = P15_91902; ({ const Value t203937[] = {({ const Value t203938[] = {Value((-46.0)), Value(288.0), Value(46.0), Value(299.0), Value(2.0)}; call(G.bx2_4025, undefined, t203938, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t203936, NM(202), SITE(134970), t203937, uint32_t(2)); }); });
(void)({ const Value t203939 = P15_91902; ({ const Value t203940[] = {({ const Value t203941[] = {Value((-40.0)), Value(290.4), Value(40.0), Value(296.8), Value(1.0)}; call(G.bx2_4025, undefined, t203941, uint32_t(5)); }), Value(290.0), Value(297.0), listed({listed({Value(0.0), TX(387), Value(0.35)}), listed({Value(1.0), TX(387), Value(0.35)})})}; invoke(t203939, NM(266), SITE(134971), t203940, uint32_t(4)); }); });
for (Walk t203942(listed({listed({TX(192), Value(88.0)}), listed({TX(1937), Value(64.0)})})); t203942.next();) { const Value t203943 = listOf(t203942.now()); Value k_91904 = element(t203943, 0.0); Value x_91905 = element(t203943, 1.0);
{
(void)({ const Value t203944 = P15_91902; ({ const Value t203945[] = {({ const Value t203946[] = {x_91905, Value(279.0), Value(11.6)}; call(G.ov2_4026, undefined, t203946, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t203944, NM(127), SITE(134972), t203945, uint32_t(2)); }); });
(void)({ const Value t203947 = P15_91902; ({ const Value t203948[] = {({ const Value t203949[] = {x_91905, Value(279.0), Value(9.0)}; call(G.ov2_4026, undefined, t203949, uint32_t(3)); }), (equal(k_91904, TX(192)) ? TX(46) : TX(365))}; invoke(t203947, NM(127), SITE(134973), t203948, uint32_t(2)); }); });
(void)({ const Value t203950 = P15_91902; ({ const Value t203951[] = {({ const Value t203952[] = {x_91905, Value(279.0), Value(9.0)}; call(G.ov2_4026, undefined, t203952, uint32_t(3)); }), Value(270.0), Value(288.0), listed({listed({Value(0.0), TX(242), Value(0.35)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t203950, NM(1869), SITE(134974), t203951, uint32_t(4)); }); });
}
}
(void)({ const Value t203953 = P15_91902; ({ const Value t203954[] = {({ const Value t203955[] = {Value((-31.0)), Value(80.0), Value(31.0), Value(268.0), Value(5.0)}; call(G.bx2_4025, undefined, t203955, uint32_t(5)); }), Value(1.0), TX(2576), Value(0.9)}; invoke(t203953, NM(204), SITE(134975), t203954, uint32_t(4)); }); });
(void)({ const Value t203956[] = {P15_91902, ({ const Value t203957[] = {Value((-24.0)), Value(194.0), Value(24.0), Value(256.0), Value(5.0)}; call(G.bx2_4025, undefined, t203957, uint32_t(5)); }), Value(194.0), Value(256.0), Value(2.4)}; call(G.one6_4068, undefined, t203956, uint32_t(5)); });
(void)({ const Value t203958[] = {P15_91902, ({ const Value t203959[] = {Value((-24.0)), Value(108.0), Value(24.0), Value(150.0), Value(5.0)}; call(G.bx2_4025, undefined, t203959, uint32_t(5)); }), Value(108.0), Value(150.0), Value(2.4)}; call(G.one6_4068, undefined, t203958, uint32_t(5)); });
(void)({ const Value t203960 = P15_91902; ({ const Value t203961[] = {({ const Value t203962[] = {Value((-30.0)), Value(158.0), Value(30.0), Value(163.0)}; call(G.bx2_4025, undefined, t203962, uint32_t(4)); }), TX(387)}; invoke(t203960, NM(202), SITE(134976), t203961, uint32_t(2)); }); });
(void)({ const Value t203963 = P15_91902; ({ const Value t203964[] = {({ const Value t203965[] = {Value(18.0), Value(166.0), Value(28.0), Value(186.0), Value(2.0)}; call(G.bx2_4025, undefined, t203965, uint32_t(5)); }), TX(2581)}; invoke(t203963, NM(202), SITE(134977), t203964, uint32_t(2)); }); });
(void)({ const Value t203966[] = {P15_91902, ({ const Value t203967[] = {Value(42.0), Value(196.0), Value(88.0), Value(250.0), Value(6.0)}; call(G.bx2_4025, undefined, t203967, uint32_t(5)); }), Value(196.0), Value(250.0), Value(2.2)}; call(G.pane5_4067, undefined, t203966, uint32_t(5)); });
for (Walk t203968(listed({listed({TX(47), Value(104.0), Value(178.0), Value(9.0)}), listed({TX(1937), Value(104.0), Value(146.0), Value(9.0)}), listed({TX(2595), Value(82.0), Value(146.0), Value(6.4)})})); t203968.next();) { const Value t203969 = listOf(t203968.now()); Value k_91906 = element(t203969, 0.0); Value x_91907 = element(t203969, 1.0); Value y_91908 = element(t203969, 2.0); Value r_91909 = element(t203969, 3.0);
{
(void)({ const Value t203970 = P15_91902; ({ const Value t203971[] = {({ const Value t203972[] = {x_91907, y_91908, add(r_91909, Value(1.4))}; call(G.ov2_4026, undefined, t203972, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t203970, NM(127), SITE(134978), t203971, uint32_t(2)); }); });
(void)({ const Value t203973 = P15_91902; ({ const Value t203974[] = {k_91906, ({ const Value t203975[] = {x_91907, y_91908, r_91909}; call(G.ov2_4026, undefined, t203975, uint32_t(3)); })}; invoke(t203973, NM(287), SITE(134979), t203974, uint32_t(2)); }); });
if (truthy(({ const Value t203976[] = {P15_91902}; call(G.dim12_4034, undefined, t203976, uint32_t(1)); }))) {
(void)({ const Value t203977 = P15_91902; ({ const Value t203978[] = {({ const Value t203979[] = {x_91907, y_91908, r_91909}; call(G.ov2_4026, undefined, t203979, uint32_t(3)); }), Value((num(y_91908) - num(r_91909))), add(y_91908, r_91909), listed({listed({Value(0.0), TX(242), Value(0.35)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t203977, NM(1869), SITE(134980), t203978, uint32_t(4)); }); });
}
}
}
(void)({ const Value t203980 = P15_91902; ({ const Value t203981[] = {({ const Value t203982[] = {Value(82.0), Value(178.0), Value(6.4)}; call(G.ov2_4026, undefined, t203982, uint32_t(3)); }), TX(46)}; invoke(t203980, NM(127), SITE(134981), t203981, uint32_t(2)); }); });
(void)({ const Value t203983 = P15_91902; ({ const Value t203984[] = {({ const Value t203985[] = {Value((-119.0)), Value(62.0), Value(119.0), Value(82.0), Value(3.0)}; call(G.bx2_4025, undefined, t203985, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t203983, NM(202), SITE(134982), t203984, uint32_t(2)); }); });
(void)({ const Value t203986 = P15_91902; ({ const Value t203987[] = {({ const Value t203988[] = {Value((-119.0)), Value(62.0), Value(119.0), Value(82.0), Value(3.0)}; call(G.bx2_4025, undefined, t203988, uint32_t(5)); }), Value(62.0), Value(82.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.8), TX(263), Value(0.1)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t203986, NM(266), SITE(134983), t203987, uint32_t(4)); }); });
(void)({ const Value t203989 = P15_91902; ({ const Value t203990[] = {Value((-64.0)), Value(91.0), Value(30.5), Value(13.0)}; invoke(t203989, NM(631), SITE(134984), t203990, uint32_t(4)); }); });
(void)({ const Value t203991 = P15_91902; ({ const Value t203992[] = {({ const Value t203993[] = {Value((-10.0)), Value(304.0), Value(10.0), Value(306.0), Value(1.0)}; call(G.bx2_4025, undefined, t203993, uint32_t(5)); }), TX(46)}; invoke(t203991, NM(202), SITE(134985), t203992, uint32_t(2)); }); });
(void)({ const Value t203994[] = {P15_91902, Value(66.0), Value(58.0), Value(4.0)}; call(G.pipe2_4040, undefined, t203994, uint32_t(4)); });
return undefined;
}
// back 122395
Value w15479(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92054 = c[0]; 
Value g_92055 = ({ const Value t204852[] = {listed({Value((-116.0)), Value(118.0), Value(2.0)}), listed({Value(116.0), Value(118.0), Value(2.0)}), listed({Value(118.0), Value(276.0), Value(3.0)}), listed({Value((-118.0)), Value(276.0), Value(3.0)})}; call(G.pp_4024, undefined, t204852, uint32_t(4)); });
(void)({ const Value t204853 = P15_92054; ({ const Value t204854[] = {g_92055, Value(1.4), TX(2576), Value(0.85)}; invoke(t204853, NM(204), SITE(135229), t204854, uint32_t(4)); }); });
(void)({ const Value t204855 = P15_92054; ({ const Value t204856[] = {g_92055, Value(118.0), Value(276.0), listed({listed({Value(0.0), TX(242), Value(0.25)}), listed({Value(0.7), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.14)})})}; invoke(t204855, NM(266), SITE(135230), t204856, uint32_t(4)); }); });
for (Walk t204857(listed({Value(0.0), Value(58.0)})); t204857.next();) { Value x_92056 = t204857.now();
{
(void)({ const Value t204858 = P15_92054; ({ const Value t204859[] = {({ const Value t204860[] = {Value((num(x_92056) - (truthy(x_92056) ? 4.0 : 0.0))), Value(120.0), add(x_92056, Value(4.0)), Value(274.0), Value(1.0)}; call(G.bx2_4025, undefined, t204860, uint32_t(5)); }), TX(356), Value(0.8)}; invoke(t204858, NM(127), SITE(135231), t204859, uint32_t(3)); }); });
(void)({ const Value t204861 = P15_92054; ({ const Value t204862[] = {glue({TX(260), add(x_92056, Value(4.0)), TX(9166), add(x_92056, Value(4.0)), TX(9167)}), Value(0.7), TX(242), Value(0.5)}; invoke(t204861, NM(570), SITE(135232), t204862, uint32_t(4)); }); });
}
}
for (Walk t204863(listed({Value(158.0), Value(214.0)})); t204863.next();) { Value y_92057 = t204863.now();
{
(void)({ const Value t204864 = P15_92054; ({ const Value t204865[] = {({ const Value t204866[] = {Value((-114.0)), y_92057, Value(114.0), add(y_92057, Value(7.0)), Value(1.0)}; call(G.bx2_4025, undefined, t204866, uint32_t(5)); }), TX(356), Value(0.8)}; invoke(t204864, NM(202), SITE(135233), t204865, uint32_t(3)); }); });
(void)({ const Value t204867 = P15_92054; ({ const Value t204868[] = {glue({TX(9168), y_92057, TX(9169), y_92057}), Value(0.8), TX(242), Value(0.45)}; invoke(t204867, NM(204), SITE(135234), t204868, uint32_t(4)); }); });
(void)({ const Value t204869 = P15_92054; ({ const Value t204870[] = {glue({TX(9168), add(y_92057, Value(7.0)), TX(9169), add(y_92057, Value(7.0))}), Value(0.6), TX(289), Value(0.6)}; invoke(t204869, NM(204), SITE(135235), t204870, uint32_t(4)); }); });
}
}
(void)({ const Value t204871 = P15_92054; ({ const Value t204872[] = {({ const Value t204873[] = {Value(116.0), Value(282.0), Value(6.0)}; call(G.ov2_4026, undefined, t204873, uint32_t(3)); }), TX(2602)}; invoke(t204871, NM(127), SITE(135236), t204872, uint32_t(2)); }); });
(void)({ const Value t204874 = P15_92054; ({ const Value t204875[] = {({ const Value t204876[] = {Value(116.0), Value(282.0), Value(2.6)}; call(G.ov2_4026, undefined, t204876, uint32_t(3)); }), TX(242)}; invoke(t204874, NM(127), SITE(135237), t204875, uint32_t(2)); }); });
(void)({ const Value t204877 = P15_92054; ({ const Value t204878[] = {({ const Value t204879[] = {Value(98.0), Value(110.0), Value(108.0), Value(124.0), Value(2.0)}; call(G.bx2_4025, undefined, t204879, uint32_t(5)); }), TX(2602)}; invoke(t204877, NM(127), SITE(135238), t204878, uint32_t(2)); }); });
(void)({ const Value t204880 = P15_92054; ({ const Value t204881[] = {({ const Value t204882[] = {Value((-120.0)), Value(106.0), Value(120.0), Value(150.0)}; call(G.bx2_4025, undefined, t204882, uint32_t(4)); }), Value(106.0), Value(150.0), listed({listed({Value(0.0), listed({Value(110.0), Value(96.0), Value(78.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(110.0), Value(96.0), Value(78.0)}), Value(0.0)})})}; invoke(t204880, NM(266), SITE(135239), t204881, uint32_t(4)); }); });
(void)f4946(P15_92054, 104.0, undefined);
return undefined;
}
// function 123409
Value w15559(const Call& c) { (void)c;   const Value s2_92283 = c.fn->held_()[0];  Value i_92284 = c[0]; 
return ({ const Value t206013[] = {({ const Value t206014 = s2_92283; ({ const Value t206015[] = {i_92284, add(i_92284, Value(2.0))}; invoke(t206014, NM(232), SITE(135605), t206015, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(687), SITE(135604)), undefined, t206013, uint32_t(2)); });
}
// back 123992
Value w15588(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92390 = c[0]; 
(void)({ const Value t206833[] = {P15_92390, ({ const Value t206834[] = {Value(108.0), Value(62.0), Value(146.0), Value(46.0), Value(12.0), Value((-1.0)), Value(2.0)}; call(G.pan2_4027, undefined, t206834, uint32_t(7)); }), Value(108.0), Value(148.0), Value(2.4)}; call(G.one6_4068, undefined, t206833, uint32_t(5)); });
(void)({ const Value t206835 = P15_92390; ({ const Value t206836[] = {({ const Value t206837[] = {Value(74.0), Value(84.0), Value(82.0), Value(82.0), Value(4.0)}; call(G.pan2_4027, undefined, t206837, uint32_t(5)); }), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t206835, NM(202), SITE(135946), t206836, uint32_t(2)); }); });
(void)({ const Value t206838[] = {P15_92390, TX(47), ({ const Value t206839[] = {Value(38.0), Value(75.0), Value(82.0), Value(81.0), Value(3.0)}; call(G.bx2_4025, undefined, t206839, uint32_t(5)); })}; call(G.strip2_4144, undefined, t206838, uint32_t(3)); });
(void)({ const Value t206840[] = {P15_92390, TX(1937), ({ const Value t206841[] = {Value(82.4), Value(70.0), Value(90.0), Value(75.4), Value(2.0)}; call(G.bx2_4025, undefined, t206841, uint32_t(5)); })}; call(G.strip2_4144, undefined, t206840, uint32_t(3)); });
(void)({ const Value t206842 = P15_92390; ({ const Value t206843[] = {TX(362), ({ const Value t206844[] = {Value((-20.0)), Value(77.0), Value(20.0), Value(79.6), Value(1.2)}; call(G.bx2_4025, undefined, t206844, uint32_t(5)); })}; invoke(t206842, NM(287), SITE(135947), t206843, uint32_t(2)); }); });
(void)({ const Value t206845[] = {P15_92390, Value(25.0), Value(48.0), TX(2603), Value(90.0), Value(80.0), Value(1.0)}; call(G.bump2_7255, undefined, t206845, uint32_t(7)); });
(void)({ const Value t206846 = P15_92390; ({ const Value t206847[] = {({ const Value t206848[] = {Value(50.0), Value(50.0), Value(70.0), Value(56.0), Value(6.0)}; call(G.pan2_4027, undefined, t206848, uint32_t(5)); }), Value(0.7), TX(2576), Value(0.7)}; invoke(t206846, NM(204), SITE(135948), t206847, uint32_t(4)); }); });
(void)({ const Value t206849 = P15_92390; ({ const Value t206850[] = {({ const Value t206851[] = {Value((-14.0)), Value(58.0), Value(14.0), Value(62.0), Value(2.0)}; call(G.bx2_4025, undefined, t206851, uint32_t(5)); }), TX(2632)}; invoke(t206849, NM(202), SITE(135949), t206850, uint32_t(2)); }); });
(void)({ const Value t206852 = P15_92390; ({ const Value t206853[] = {({ const Value t206854[] = {Value(58.0), Value(34.0), Value(74.0), Value(38.0), Value(1.0)}; call(G.bx2_4025, undefined, t206854, uint32_t(5)); }), TX(1681), Value(0.6)}; invoke(t206852, NM(127), SITE(135950), t206853, uint32_t(3)); }); });
(void)({ const Value t206855 = P15_92390; ({ const Value t206856[] = {TX(2595), ({ const Value t206857[] = {Value(60.0), Value(34.6), Value(72.0), Value(37.4), Value(1.0)}; call(G.bx2_4025, undefined, t206857, uint32_t(5)); })}; invoke(t206855, NM(287), SITE(135951), t206856, uint32_t(2)); }); });
return undefined;
}
// box5 124767
Value w15670(const Call& c) { (void)c;     Value x_92549 = c[0]; Value y_92550 = c[1]; Value w_92551 = c[2]; Value h4_92552 = c[3]; Value t207612 = c[4]; if (t207612.undef()) t207612 = Value(0.0); Value r_92553 = t207612; 
return glue({TX(260), add(Value((num(x_92549) - (num(w_92551) / 2.0))), r_92553), TX(1), Value((num(y_92550) - (num(h4_92552) / 2.0))), TX(2577), Value((num(w_92551) - (2.0 * num(r_92553)))), TX(2686), r_92553, TX(2687), r_92553, TX(1), r_92553, TX(2578), Value((num(h4_92552) - (2.0 * num(r_92553)))), TX(9333), r_92553, TX(231), Value((-num(r_92553))), TX(1), r_92553, TX(2577), Value(((2.0 * num(r_92553)) - num(w_92551))), TX(2686), Value((-num(r_92553))), TX(2687), Value((-num(r_92553))), TX(1), Value((-num(r_92553))), TX(2578), Value(((2.0 * num(r_92553)) - num(h4_92552))), TX(9333), Value((-num(r_92553))), TX(231), r_92553, TX(1), Value((-num(r_92553))), TX(262)});
}
// dash 125073
Value w15681(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92623 = c[0]; 
(void)({ const Value t208230 = P15_92623; ({ const Value t208231[] = {({ const Value t208232[] = {TX(9491)}; call(G.s_4156, undefined, t208232, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t208230, NM(202), SITE(136381), t208231, uint32_t(2)); }); });
(void)({ const Value t208233 = P15_92623; ({ const Value t208234[] = {({ const Value t208235[] = {TX(9492)}; call(G.s_4156, undefined, t208235, uint32_t(1)); }), Value((-33.0)), Value((-19.6)), listed({listed({Value(0.0), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(88.0)}), Value(0.9)})})}; invoke(t208233, NM(266), SITE(136382), t208234, uint32_t(4)); }); });
(void)({ const Value t208236 = P15_92623; ({ const Value t208237[] = {({ const Value t208238[] = {TX(9493)}; call(G.s_4156, undefined, t208238, uint32_t(1)); }), TX(2619)}; invoke(t208236, NM(202), SITE(136383), t208237, uint32_t(2)); }); });
(void)({ const Value t208239 = P15_92623; ({ const Value t208240[] = {({ const Value t208241[] = {TX(9493)}; call(G.s_4156, undefined, t208241, uint32_t(1)); }), Value((-42.0)), Value((-32.0)), listed({listed({Value(0.0), TX(242), Value(0.55)}), listed({Value(0.7), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t208239, NM(266), SITE(136384), t208240, uint32_t(4)); }); });
(void)({ const Value t208242 = P15_92623; ({ const Value t208243[] = {({ const Value t208244[] = {TX(9494)}; call(G.s_4156, undefined, t208244, uint32_t(1)); }), Value(0.3), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.7)}; invoke(t208242, NM(204), SITE(136385), t208243, uint32_t(4)); }); });
(void)({ const Value t208245 = P15_92623; ({ const Value t208246[] = {({ const Value t208247[] = {TX(9495)}; call(G.s_4156, undefined, t208247, uint32_t(1)); }), Value(0.3), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.55)}; invoke(t208245, NM(204), SITE(136386), t208246, uint32_t(4)); }); });
(void)({ const Value t208248 = P15_92623; ({ const Value t208249[] = {({ const Value t208250[] = {TX(9496)}; call(G.s_4156, undefined, t208250, uint32_t(1)); }), listed({Value(122.0), Value(128.0), Value(133.0)})}; invoke(t208248, NM(202), SITE(136387), t208249, uint32_t(2)); }); });
(void)({ const Value t208251 = P15_92623; ({ const Value t208252[] = {({ const Value t208253[] = {TX(9497)}; call(G.s_4156, undefined, t208253, uint32_t(1)); }), TX(242)}; invoke(t208251, NM(202), SITE(136388), t208252, uint32_t(2)); }); });
{ double y_92625 = (-23.4);
for (; (y_92625 > (-36.0)); (void)(y_92625 = (y_92625 - 2.1))) {
(void)({ const Value t208255 = P15_92623; ({ const Value t208256[] = {glue({TX(9498), Value(y_92625), TX(241), Value((45.0 + (((-23.0) - y_92625) * 0.24))), TX(1), Value((y_92625 - 0.3))}), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t208255, NM(204), SITE(136389), t208256, uint32_t(4)); }); });
} }
(void)({ const Value t208257 = P15_92623; ({ const Value t208258[] = {({ const Value t208259[] = {TX(9499)}; call(G.s_4156, undefined, t208259, uint32_t(1)); }), listed({Value(84.0), Value(89.0), Value(94.0)})}; invoke(t208257, NM(202), SITE(136390), t208258, uint32_t(2)); }); });
(void)({ const Value t208260 = P15_92623; ({ const Value t208261[] = {({ const Value t208262[] = {TX(9500)}; call(G.s_4156, undefined, t208262, uint32_t(1)); }), TX(242)}; invoke(t208260, NM(202), SITE(136391), t208261, uint32_t(2)); }); });
{ double q2_92626 = 0.0;
for (; (q2_92626 < 4.0); (q2_92626 = (q2_92626 + 1.0))) {
(void)({ const Value t208264 = P15_92623; ({ const Value t208265[] = {glue({TX(260), Value((69.8 - (q2_92626 * 0.7))), TX(1), Value(((-40.0) - (q2_92626 * 1.9))), TX(241), Value((76.0 - (q2_92626 * 1.5))), TX(1), Value(((-40.4) - (q2_92626 * 1.9)))}), Value(0.35), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t208264, NM(204), SITE(136392), t208265, uint32_t(4)); }); });
} }
(void)({ const Value t208266 = P15_92623; ({ const Value t208267[] = {({ const Value t208268[] = {Value(54.6), Value((-45.6)), Value(4.0)}; call(G.ring4_4159, undefined, t208268, uint32_t(3)); }), TX(242)}; invoke(t208266, NM(202), SITE(136393), t208267, uint32_t(2)); }); });
(void)({ const Value t208269 = P15_92623; ({ const Value t208270[] = {({ const Value t208271[] = {Value(54.6), Value((-45.6)), Value(4.0)}; call(G.ring4_4159, undefined, t208271, uint32_t(3)); }), Value(0.5), TX(2619), Value(0.8)}; invoke(t208269, NM(204), SITE(136394), t208270, uint32_t(4)); }); });
(void)({ const Value t208272 = P15_92623; ({ const Value t208273[] = {({ const Value t208274[] = {Value(62.8), Value((-44.6)), Value(1.8)}; call(G.ring4_4159, undefined, t208274, uint32_t(3)); }), TX(242)}; invoke(t208272, NM(202), SITE(136395), t208273, uint32_t(2)); }); });
Value H6_92624 = ({ const Value t208275[] = {TX(9501)}; call(G.m_4157, undefined, t208275, uint32_t(1)); });
(void)({ const Value t208276 = P15_92623; ({ const Value t208277[] = {H6_92624, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t208276, NM(202), SITE(136396), t208277, uint32_t(2)); }); });
(void)({ const Value t208278 = P15_92623; ({ const Value t208279[] = {({ const Value t208280[] = {TX(9502)}; call(G.s_4156, undefined, t208280, uint32_t(1)); }), Value(0.9), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t208278, NM(204), SITE(136397), t208279, uint32_t(4)); }); });
(void)({ const Value t208281 = P15_92623; ({ const Value t208282[] = {({ const Value t208283[] = {TX(9503)}; call(G.s_4156, undefined, t208283, uint32_t(1)); }), Value(0.25), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.55)}; invoke(t208281, NM(570), SITE(136398), t208282, uint32_t(4)); }); });
(void)({ const Value t208284 = P15_92623; ({ const Value t208285[] = {({ const Value t208286[] = {TX(9504)}; call(G.s_4156, undefined, t208286, uint32_t(1)); }), TX(242)}; invoke(t208284, NM(127), SITE(136399), t208285, uint32_t(2)); }); });
(void)({ const Value t208287 = P15_92623; ({ const Value t208288[] = {({ const Value t208289[] = {TX(9505)}; call(G.s_4156, undefined, t208289, uint32_t(1)); }), listed({Value(16.0), Value(26.0), Value(32.0)})}; invoke(t208287, NM(127), SITE(136400), t208288, uint32_t(2)); }); });
(void)({ const Value t208290 = P15_92623; ({ const Value t208291[] = {({ const Value t208292[] = {Value(0.0), Value((-24.8)), Value(12.2)}; call(G.ring4_4159, undefined, t208292, uint32_t(3)); }), listed({Value(34.0), Value(36.0), Value(39.0)})}; invoke(t208290, NM(202), SITE(136401), t208291, uint32_t(2)); }); });
(void)({ const Value t208293 = P15_92623; ({ const Value t208294[] = {({ const Value t208295[] = {Value(0.0), Value((-24.8)), Value(11.8)}; call(G.ring4_4159, undefined, t208295, uint32_t(3)); }), Value(0.6), listed({Value(86.0), Value(92.0), Value(96.0)}), Value(0.7)}; invoke(t208293, NM(204), SITE(136402), t208294, uint32_t(4)); }); });
(void)({ const Value t208296 = P15_92623; ({ const Value t208297[] = {({ const Value t208298[] = {Value(0.0), Value((-24.8)), Value(10.2)}; call(G.ring4_4159, undefined, t208298, uint32_t(3)); }), TX(242)}; invoke(t208296, NM(202), SITE(136403), t208297, uint32_t(2)); }); });
(void)({ const Value t208299 = P15_92623; ({ const Value t208300[] = {({ const Value t208301[] = {TX(9506)}; call(G.s_4156, undefined, t208301, uint32_t(1)); }), listed({Value(122.0), Value(128.0), Value(133.0)})}; invoke(t208299, NM(202), SITE(136404), t208300, uint32_t(2)); }); });
(void)({ const Value t208302 = P15_92623; ({ const Value t208303[] = {({ const Value t208304[] = {TX(9507)}; call(G.s_4156, undefined, t208304, uint32_t(1)); }), TX(242)}; invoke(t208302, NM(202), SITE(136405), t208303, uint32_t(2)); }); });
{ double y_92627 = (-27.0);
for (; (y_92627 > (-36.6)); (void)(y_92627 = (y_92627 - 2.1))) {
(void)({ const Value t208306 = P15_92623; ({ const Value t208307[] = {glue({TX(9508), Value(y_92627), TX(9509), Value((y_92627 + 0.4))}), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t208306, NM(204), SITE(136406), t208307, uint32_t(4)); }); });
} }
(void)({ const Value t208308 = P15_92623; ({ const Value t208309[] = {({ const Value t208310[] = {Value((-38.0)), Value((-47.0)), Value(21.0), Value(9.0), Value(3.0)}; call(G.box5_4160, undefined, t208310, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t208308, NM(202), SITE(136407), t208309, uint32_t(2)); }); });
(void)({ const Value t208311 = P15_92623; ({ const Value t208312[] = {({ const Value t208313[] = {Value((-38.0)), Value((-47.0)), Value(21.0), Value(9.0), Value(3.0)}; call(G.box5_4160, undefined, t208313, uint32_t(5)); }), Value(0.3), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.55)}; invoke(t208311, NM(204), SITE(136408), t208312, uint32_t(4)); }); });
for (Walk t208314(listed({Value((-42.6)), Value((-33.6))})); t208314.next();) { Value x_92628 = t208314.now();
{
(void)({ const Value t208315 = P15_92623; ({ const Value t208316[] = {({ const Value t208317[] = {x_92628, Value((-47.0)), Value(3.0)}; call(G.ring4_4159, undefined, t208317, uint32_t(3)); }), TX(242)}; invoke(t208315, NM(202), SITE(136409), t208316, uint32_t(2)); }); });
(void)({ const Value t208318 = P15_92623; ({ const Value t208319[] = {({ const Value t208320[] = {x_92628, Value((-47.0)), Value(3.0)}; call(G.ring4_4159, undefined, t208320, uint32_t(3)); }), Value(0.45), TX(2619), Value(0.7)}; invoke(t208318, NM(204), SITE(136410), t208319, uint32_t(4)); }); });
}
}
(void)({ const Value t208321 = P15_92623; ({ const Value t208322[] = {({ const Value t208323[] = {TX(9510)}; call(G.s_4156, undefined, t208323, uint32_t(1)); }), TX(242)}; invoke(t208321, NM(202), SITE(136411), t208322, uint32_t(2)); }); });
(void)({ const Value t208324 = P15_92623; ({ const Value t208325[] = {({ const Value t208326[] = {TX(9511)}; call(G.s_4156, undefined, t208326, uint32_t(1)); }), TX(242)}; invoke(t208324, NM(202), SITE(136412), t208325, uint32_t(2)); }); });
(void)({ const Value t208327 = P15_92623; ({ const Value t208328[] = {({ const Value t208329[] = {TX(9512)}; call(G.s_4156, undefined, t208329, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t208327, NM(202), SITE(136413), t208328, uint32_t(2)); }); });
return undefined;
}
// rear 128006
Value w15802(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93426 = c[0]; 
(void)({ const Value t214263 = P15_93426; ({ const Value t214264[] = {({ const Value t214265[] = {Value((-62.0)), Value(18.0), Value(124.0), Value(16.0)}; call(G.box6_4186, undefined, t214265, uint32_t(4)); }), TX(242)}; invoke(t214263, NM(202), SITE(138443), t214264, uint32_t(2)); }); });
(void)({ const Value t214266 = P15_93426; ({ const Value t214267[] = {Value(75.4), Value(32.6), Value(22.5)}; invoke(t214266, NM(719), SITE(138444), t214267, uint32_t(3)); }); });
(void)({ const Value t214268 = P15_93426; ({ const Value t214269[] = {({ const Value t214270[] = {Value(48.0), Value(20.6), Value(14.0), Value(6.0), Value(2.4)}; call(G.box6_4186, undefined, t214270, uint32_t(5)); }), Value(20.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(50.0), Value(52.0)})}), listed({Value(1.0), listed({Value(120.0), Value(126.0), Value(130.0)})})})}; invoke(t214268, NM(1869), SITE(138445), t214269, uint32_t(4)); }); });
(void)({ const Value t214271 = P15_93426; ({ const Value t214272[] = {Value(63.6), Value(24.4), Value(3.2), Value(3.2)}; invoke(t214271, NM(898), SITE(138446), t214272, uint32_t(4)); }); });
(void)({ const Value t214273[] = {P15_93426, ({ const Value t214274[] = {G.E59r_4220}; call(G.half2_4181, undefined, t214274, uint32_t(1)); }), Value(175.5), Value(27.0), Value(132.3), Value(90.0)}; call(G.paint2_4188, undefined, t214273, uint32_t(6)); });
(void)({ const Value t214275 = P15_93426; ({ const Value t214276[] = {({ const Value t214277[] = {TX(10640)}; call(G.run4_4184, undefined, t214277, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.45)}; invoke(t214275, NM(570), SITE(138447), t214276, uint32_t(4)); }); });
(void)({ const Value t214278[] = {P15_93426, ({ const Value t214279[] = {TX(10641)}; call(G.half2_4181, undefined, t214279, uint32_t(1)); }), ({ const Value t214280[] = {TX(10642)}; call(G.half2_4181, undefined, t214280, uint32_t(1)); }), Value(92.0), Value(125.0)}; call(G.pane6_4190, undefined, t214278, uint32_t(5)); });
for (Walk t214281(listed({Value(14.0), Value(28.0), Value(42.0)})); t214281.next();) { Value x_93428 = t214281.now();
(void)({ const Value t214282 = P15_93426; ({ const Value t214283[] = {glue({TX(260), x_93428, TX(10643), Value((num(x_93428) * 1.22)), TX(6769)}), Value(0.7), TX(242), Value(0.35)}; invoke(t214282, NM(570), SITE(138448), t214283, uint32_t(4)); }); });
}
(void)({ const Value t214284 = P15_93426; ({ const Value t214285[] = {({ const Value t214286[] = {TX(10644)}; call(G.half2_4181, undefined, t214286, uint32_t(1)); }), Value(78.0), Value(93.0), listed({listed({Value(0.0), TX(356), Value(0.3)}), listed({Value(0.6), TX(289), Value(0.05)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t214284, NM(266), SITE(138449), t214285, uint32_t(4)); }); });
(void)({ const Value t214287 = P15_93426; ({ const Value t214288[] = {({ const Value t214289[] = {TX(10645)}; call(G.run4_4184, undefined, t214289, uint32_t(1)); }), Value(0.45), TX(2576), Value(0.7)}; invoke(t214287, NM(570), SITE(138450), t214288, uint32_t(4)); }); });
(void)({ const Value t214290 = P15_93426; ({ const Value t214291[] = {({ const Value t214292[] = {TX(10646)}; call(G.arch2_4182, undefined, t214292, uint32_t(1)); }), Value(0.45), TX(2576), Value(0.75)}; invoke(t214290, NM(204), SITE(138451), t214291, uint32_t(4)); }); });
(void)({ const Value t214293 = P15_93426; ({ const Value t214294[] = {({ const Value t214295[] = {TX(10647)}; call(G.half2_4181, undefined, t214295, uint32_t(1)); }), Value(91.0), Value(96.0), listed({listed({Value(0.0), TX(242), Value(0.55)}), listed({Value(1.0), TX(242), Value(0.8)})})}; invoke(t214293, NM(266), SITE(138452), t214294, uint32_t(4)); }); });
Value w_93427 = ({ const Value t214296[] = {TX(10648)}; call(G.half2_4181, undefined, t214296, uint32_t(1)); });
(void)({ const Value t214297 = P15_93426; ({ const Value t214298[] = {w_93427}; invoke(t214297, NM(202), SITE(138453), t214298, uint32_t(1)); }); });
(void)({ const Value t214299 = P15_93426; ({ const Value t214300[] = {w_93427, Value(88.4), Value(101.6), listed({listed({Value(0.0), TX(1850), Value(0.5)}), listed({Value(0.45), TX(1850), Value(0.15)}), listed({Value(0.72), TX(289), Value(0.1)}), listed({Value(0.86), TX(289), Value(0.6)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t214299, NM(266), SITE(138454), t214300, uint32_t(4)); }); });
(void)({ const Value t214301 = P15_93426; ({ const Value t214302[] = {w_93427, Value(0.4), TX(2576), Value(0.6)}; invoke(t214301, NM(204), SITE(138455), t214302, uint32_t(4)); }); });
(void)({ const Value t214303 = P15_93426; ({ const Value t214304[] = {({ const Value t214305[] = {Value((-9.4)), Value(96.2), Value(18.8), Value(3.4), Value(0.6)}; call(G.box6_4186, undefined, t214305, uint32_t(5)); }), TX(242)}; invoke(t214303, NM(202), SITE(138456), t214304, uint32_t(2)); }); });
(void)({ const Value t214306 = P15_93426; ({ const Value t214307[] = {TX(362), ({ const Value t214308[] = {Value((-8.6)), Value(96.7), Value(17.2), Value(2.4), Value(0.4)}; call(G.box6_4186, undefined, t214308, uint32_t(5)); }), TX(8997)}; invoke(t214306, NM(287), SITE(138457), t214307, uint32_t(3)); }); });
(void)({ const Value t214309 = P15_93426; ({ const Value t214310[] = {({ const Value t214311[] = {TX(10649)}; call(G.half2_4181, undefined, t214311, uint32_t(1)); }), Value(60.0), Value(79.0), listed({listed({Value(0.0), listed({Value(22.0), Value(23.0), Value(25.0)})}), listed({Value(1.0), TX(242)})})}; invoke(t214309, NM(266), SITE(138458), t214310, uint32_t(4)); }); });
(void)({ const Value t214312 = P15_93426; ({ const Value t214313[] = {TX(47), ({ const Value t214314[] = {TX(10650)}; call(G.shut_4183, undefined, t214314, uint32_t(1)); }), listed({Value(120.0), Value(18.0), Value(20.0)})}; invoke(t214312, NM(287), SITE(138459), t214313, uint32_t(3)); }); });
(void)({ const Value t214315 = P15_93426; ({ const Value t214316[] = {TX(1937), ({ const Value t214317[] = {TX(10651)}; call(G.shut_4183, undefined, t214317, uint32_t(1)); }), listed({Value(120.0), Value(18.0), Value(20.0)})}; invoke(t214315, NM(287), SITE(138460), t214316, uint32_t(3)); }); });
(void)({ const Value t214318[] = {P15_93426, ({ const Value t214319[] = {TX(10651)}; call(G.shut_4183, undefined, t214319, uint32_t(1)); })}; call(G.redTurn_4203, undefined, t214318, uint32_t(2)); });
(void)({ const Value t214320 = P15_93426; ({ const Value t214321[] = {TX(2595), ({ const Value t214322[] = {TX(10652)}; call(G.shut_4183, undefined, t214322, uint32_t(1)); }), listed({Value(150.0), Value(116.0), Value(114.0)})}; invoke(t214320, NM(287), SITE(138461), t214321, uint32_t(3)); }); });
for (Walk t214323(listed({Value(64.6), Value(67.8), Value(71.0), Value(74.2)})); t214323.next();) { Value y_93429 = t214323.now();
{
(void)({ const Value t214324 = P15_93426; ({ const Value t214325[] = {({ const Value t214326[] = {glue({TX(10653), y_93429, TX(10654), add(y_93429, Value(1.4)), TX(9386), Value((81.2 - ((num(y_93429) - 60.0) * 0.09))), TX(1), add(y_93429, Value(1.4)), TX(9386), Value((81.3 - ((num(y_93429) - 60.0) * 0.09))), TX(1), y_93429, TX(332)})}; call(G.shut_4183, undefined, t214326, uint32_t(1)); }), listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t214324, NM(127), SITE(138462), t214325, uint32_t(2)); }); });
(void)({ const Value t214327 = P15_93426; ({ const Value t214328[] = {({ const Value t214329[] = {glue({TX(10653), y_93429, TX(10654), add(y_93429, Value(1.4)), TX(9386), Value((81.2 - ((num(y_93429) - 60.0) * 0.09))), TX(1), add(y_93429, Value(1.4)), TX(9386), Value((81.3 - ((num(y_93429) - 60.0) * 0.09))), TX(1), y_93429, TX(332)})}; call(G.shut_4183, undefined, t214329, uint32_t(1)); }), y_93429, add(y_93429, Value(1.4)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t214327, NM(1869), SITE(138463), t214328, uint32_t(4)); }); });
}
}
(void)({ const Value t214330 = P15_93426; ({ const Value t214331[] = {({ const Value t214332[] = {Value(37.8), Value(62.0), Value(1.8), Value(16.2)}; call(G.box6_4186, undefined, t214332, uint32_t(4)); }), TX(242)}; invoke(t214330, NM(127), SITE(138464), t214331, uint32_t(2)); }); });
(void)({ const Value t214333 = P15_93426; ({ const Value t214334[] = {({ const Value t214335[] = {Value(58.8), Value(62.0), Value(1.8), Value(16.2)}; call(G.box6_4186, undefined, t214335, uint32_t(4)); }), TX(242)}; invoke(t214333, NM(127), SITE(138465), t214334, uint32_t(2)); }); });
(void)({ const Value t214336 = P15_93426; ({ const Value t214337[] = {({ const Value t214338[] = {Value((-17.6)), Value(61.0), Value(35.2), Value(17.6)}; call(G.box6_4186, undefined, t214338, uint32_t(4)); }), Value(61.0), Value(79.0), listed({listed({Value(0.0), TX(356)}), listed({Value(1.0), TX(1850)})})}; invoke(t214336, NM(266), SITE(138466), t214337, uint32_t(4)); }); });
(void)({ const Value t214339 = P15_93426; ({ const Value t214340[] = {Value(0.0), Value(69.4), Value(30.6), Value(15.4)}; invoke(t214339, NM(631), SITE(138467), t214340, uint32_t(4)); }); });
(void)({ const Value t214341 = P15_93426; ({ const Value t214342[] = {({ const Value t214343[] = {Value(0.0), Value(84.4), Value(1.4)}; call(G.ov3_4185, undefined, t214343, uint32_t(3)); }), TX(242), Value(0.85)}; invoke(t214341, NM(202), SITE(138468), t214342, uint32_t(3)); }); });
(void)({ const Value t214344 = P15_93426; ({ const Value t214345[] = {({ const Value t214346[] = {TX(10655)}; call(G.half2_4181, undefined, t214346, uint32_t(1)); }), Value(47.0), Value(59.0), listed({listed({Value(0.0), TX(356), Value(0.2)}), listed({Value(0.6), TX(289), Value(0.02)}), listed({Value(0.85), TX(289), Value(0.4)}), listed({Value(1.0), TX(289), Value(0.3)})})}; invoke(t214344, NM(266), SITE(138469), t214345, uint32_t(4)); }); });
(void)({ const Value t214347 = P15_93426; ({ const Value t214348[] = {({ const Value t214349[] = {TX(10656)}; call(G.arch2_4182, undefined, t214349, uint32_t(1)); }), Value(0.55), TX(2576), Value(0.85)}; invoke(t214347, NM(204), SITE(138470), t214348, uint32_t(4)); }); });
for (Walk t214350(listed({Value(55.4), Value(52.0), Value(48.6)})); t214350.next();) { Value y_93430 = t214350.now();
(void)({ const Value t214351 = P15_93426; ({ const Value t214352[] = {({ const Value t214353[] = {glue({TX(9606), y_93430, TX(10657), y_93430, TX(10658), Value((num(y_93430) - 1.0))})}; call(G.arch2_4182, undefined, t214353, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.5)}; invoke(t214351, NM(204), SITE(138471), t214352, uint32_t(4)); }); });
}
(void)({ const Value t214354 = P15_93426; ({ const Value t214355[] = {({ const Value t214356[] = {TX(10659)}; call(G.arch2_4182, undefined, t214356, uint32_t(1)); }), Value(0.3), TX(2576), Value(0.25)}; invoke(t214354, NM(204), SITE(138472), t214355, uint32_t(4)); }); });
(void)({ const Value t214357 = P15_93426; ({ const Value t214358[] = {({ const Value t214359[] = {TX(10660)}; call(G.arch2_4182, undefined, t214359, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.4)}; invoke(t214357, NM(204), SITE(138473), t214358, uint32_t(4)); }); });
(void)({ const Value t214360 = P15_93426; ({ const Value t214361[] = {({ const Value t214362[] = {TX(10661)}; call(G.half2_4181, undefined, t214362, uint32_t(1)); }), Value(27.0), Value(34.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.18)})})}; invoke(t214360, NM(266), SITE(138474), t214361, uint32_t(4)); }); });
(void)({ const Value t214363 = P15_93426; ({ const Value t214364[] = {({ const Value t214365[] = {TX(10662)}; call(G.run4_4184, undefined, t214365, uint32_t(1)); }), Value(0.55), TX(2576), Value(0.7)}; invoke(t214363, NM(570), SITE(138475), t214364, uint32_t(4)); }); });
return undefined;
}
// bonnet 132543
Value w15994(const Call& c) { (void)c;     Value P15_94472 = c[0]; 
Value d_94473 = TX(12249);
(void)({ const Value t222345 = P15_94472; ({ const Value t222346[] = {d_94473, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(356)}), listed({Value(0.7), TX(387)}), listed({Value(1.0), TX(289)})})}; invoke(t222345, NM(266), SITE(141475), t222346, uint32_t(4)); }); });
(void)({ const Value t222347 = P15_94472; ({ const Value t222348[] = {d_94473, Value(0.35), TX(2576), Value(0.6)}; invoke(t222347, NM(204), SITE(141476), t222348, uint32_t(4)); }); });
(void)({ const Value t222349 = P15_94472; ({ const Value t222350[] = {TX(12250), Value(0.8), TX(289), Value(0.6)}; invoke(t222349, NM(204), SITE(141477), t222350, uint32_t(4)); }); });
(void)({ const Value t222351 = P15_94472; ({ const Value t222352[] = {TX(12251), Value(0.8), TX(289), Value(0.6)}; invoke(t222351, NM(204), SITE(141478), t222352, uint32_t(4)); }); });
(void)({ const Value t222353 = P15_94472; ({ const Value t222354[] = {TX(12252), Value(1.0), TX(242), Value(0.9)}; invoke(t222353, NM(204), SITE(141479), t222354, uint32_t(4)); }); });
return undefined;
}
// wood2 132653
Value w16004(const Call& c) { (void)c;     Value P15_94506 = c[0]; Value d_94507 = c[1]; Value x02_94508 = c[2]; Value x12_94509 = c[3]; Value y02_94510 = c[4]; Value y12_94511 = c[5]; 
(void)({ const Value t222457 = P15_94506; ({ const Value t222458[] = {d_94507, y02_94510, y12_94511, listed({listed({Value(0.0), listed({Value(62.0), Value(33.0), Value(19.0)})}), listed({Value(0.55), listed({Value(98.0), Value(55.0), Value(31.0)})}), listed({Value(1.0), listed({Value(84.0), Value(46.0), Value(26.0)})})})}; invoke(t222457, NM(266), SITE(141521), t222458, uint32_t(4)); }); });
Value c2_94512 = get(P15_94506, NM(160), SITE(141522));
(void)({ const Value t222459 = c2_94512; invoke(t222459, NM(35), SITE(141523), nullptr, uint32_t(0)); });
(void)({ const Value t222460 = c2_94512; ({ const Value t222461[] = {({ const Value t222462[] = {d_94507}; construct(global(NM(397), SITE(141524)), t222462, uint32_t(1)); })}; invoke(t222460, NM(317), SITE(141525), t222461, uint32_t(1)); }); });
{ Value y_94513 = add(y02_94510, Value(0.5)); double i_94514 = 0.0;
for (; less(y_94513, y12_94511, 0); (void)(y_94513 = add(y_94513, Value(0.72))), (i_94514 = (i_94514 + 1.0))) {
(void)({ const Value t222464 = P15_94506; ({ const Value t222465[] = {glue({TX(260), x02_94508, TX(1), y_94513, TX(2599), add(x02_94508, Value(((num(x12_94509) - num(x02_94508)) * 0.3))), TX(1), ({ Value t222466 = y_94513; add(t222466, Value((std::sin((i_94514 * 1.7)) * 0.7))); }), TX(231), add(x02_94508, Value(((num(x12_94509) - num(x02_94508)) * 0.7))), TX(1), Value(({ Value t222467 = y_94513; (num(t222467) - (std::cos((i_94514 * 2.3)) * 0.7)); })), TX(231), x12_94509, TX(1), ({ Value t222468 = y_94513; add(t222468, Value((std::sin(i_94514) * 0.3))); })}), Value(0.22), (truthy(Jmod(i_94514, 3.0)) ? listed({Value(48.0), Value(25.0), Value(14.0)}) : listed({Value(128.0), Value(78.0), Value(46.0)})), Value(0.4)}; invoke(t222464, NM(204), SITE(141526), t222465, uint32_t(4)); }); });
} }
(void)({ const Value t222469 = c2_94512; invoke(t222469, NM(40), SITE(141527), nullptr, uint32_t(0)); });
return undefined;
}
// horn 132686
Value w16009(const Call& c) { (void)c;     Value P15_94540 = c[0]; Value x_94541 = c[1]; Value y02_94542 = c[2]; Value y12_94543 = c[3]; Value t222492 = c[4]; if (t222492.undef()) t222492 = Value(2.6); Value w_94544 = t222492; 
double m3_94545 = (num(add(y02_94542, y12_94543)) / 2.0); Value d_94546 = glue({TX(260), x_94541, TX(1), y12_94543, TX(2599), add(x_94541, Value((num(w_94544) * 0.7))), TX(1), y12_94543, TX(231), add(x_94541, w_94544), TX(1), Value((m3_94545 + 4.0)), TX(231), add(x_94541, w_94544), TX(1), Value(m3_94545), TX(2599), add(x_94541, w_94544), TX(1), Value((m3_94545 - 5.0)), TX(231), add(x_94541, Value((num(w_94544) * 0.7))), TX(1), y02_94542, TX(231), x_94541, TX(1), y02_94542, TX(2599), Value((num(x_94541) - (num(w_94544) * 0.7))), TX(1), y02_94542, TX(231), Value((num(x_94541) - num(w_94544))), TX(1), Value((m3_94545 - 5.0)), TX(231), Value((num(x_94541) - num(w_94544))), TX(1), Value(m3_94545), TX(2599), Value((num(x_94541) - num(w_94544))), TX(1), Value((m3_94545 + 4.0)), TX(231), Value((num(x_94541) - (num(w_94544) * 0.7))), TX(1), y12_94543, TX(231), x_94541, TX(1), y12_94543, TX(262)});
(void)({ const Value t222493 = P15_94540; ({ const Value t222494[] = {d_94546, TX(363)}; invoke(t222493, NM(127), SITE(141532), t222494, uint32_t(2)); }); });
(void)({ const Value t222495 = P15_94540; ({ const Value t222496[] = {d_94546, Value(0.4), TX(2576), Value(0.75)}; invoke(t222495, NM(570), SITE(141533), t222496, uint32_t(4)); }); });
(void)({ const Value t222497 = P15_94540; ({ const Value t222498[] = {glue({TX(260), Value((num(x_94541) - (num(w_94544) * 0.3))), TX(1), add(y02_94542, Value(2.0)), TX(241), Value((num(x_94541) - (num(w_94544) * 0.3))), TX(1), Value((num(y12_94543) - 2.0))}), Value(0.7), TX(263), Value(0.75)}; invoke(t222497, NM(570), SITE(141534), t222498, uint32_t(4)); }); });
(void)({ const Value t222499 = P15_94540; ({ const Value t222500[] = {glue({TX(260), add(x_94541, Value((num(w_94544) * 0.5))), TX(1), add(y02_94542, Value(3.0)), TX(241), add(x_94541, Value((num(w_94544) * 0.5))), TX(1), Value((num(y12_94543) - 3.0))}), Value(0.6), TX(2603), Value(0.7)}; invoke(t222499, NM(570), SITE(141535), t222500, uint32_t(4)); }); });
return undefined;
}
// dash 134745
Value w16082(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95067 = c[0]; 
(void)({ const Value t226190 = P15_95067; ({ const Value t226191[] = {({ const Value t226192[] = {Value(26.0), Value(22.6), Value(24.0), Value(7.2), Value(2.0)}; call(G.box6_4186, undefined, t226192, uint32_t(5)); }), TX(242)}; invoke(t226190, NM(202), SITE(142944), t226191, uint32_t(2)); }); });
(void)({ const Value t226193 = P15_95067; ({ const Value t226194[] = {({ const Value t226195[] = {Value(27.3), Value(23.8), Value(21.4), Value(4.8), Value(1.2)}; call(G.box6_4186, undefined, t226195, uint32_t(5)); }), Value(23.0), Value(29.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t226193, NM(266), SITE(142945), t226194, uint32_t(4)); }); });
(void)({ const Value t226196 = P15_95067; ({ const Value t226197[] = {({ const Value t226198[] = {Value(36.6), Value(29.4), Value(2.8), Value(20.0)}; call(G.box6_4186, undefined, t226198, uint32_t(4)); }), TX(242)}; invoke(t226196, NM(202), SITE(142946), t226197, uint32_t(2)); }); });
Value d_95068 = ({ const Value t226199[] = {TX(13010)}; call(G.shut_4183, undefined, t226199, uint32_t(1)); });
(void)({ const Value t226200 = P15_95067; ({ const Value t226201[] = {d_95068, listed({Value(36.0), Value(38.0), Value(41.0)})}; invoke(t226200, NM(202), SITE(142947), t226201, uint32_t(2)); }); });
(void)({ const Value t226202 = P15_95067; ({ const Value t226203[] = {d_95068, Value((-31.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(36.0), Value(38.0), Value(41.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(62.0), Value(65.0), Value(69.0)}), Value(0.75)}), listed({Value(1.0), listed({Value(98.0), Value(102.0), Value(106.0)}), Value(0.85)})})}; invoke(t226202, NM(266), SITE(142948), t226203, uint32_t(4)); }); });
(void)({ const Value t226204 = P15_95067; ({ const Value t226205[] = {({ const Value t226206[] = {TX(13011)}; call(G.shut_4183, undefined, t226206, uint32_t(1)); }), Value((-52.0)), Value((-33.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(42.0), Value(45.0), Value(48.0)})})})}; invoke(t226204, NM(266), SITE(142949), t226205, uint32_t(4)); }); });
(void)({ const Value t226207 = P15_95067; ({ const Value t226208[] = {({ const Value t226209[] = {TX(13012)}; call(G.run4_4184, undefined, t226209, uint32_t(1)); }), Value(0.5), TX(242), Value(0.7)}; invoke(t226207, NM(204), SITE(142950), t226208, uint32_t(4)); }); });
(void)({ const Value t226210 = P15_95067; ({ const Value t226211[] = {({ const Value t226212[] = {Value(92.0), Value((-42.6)), Value(9.0), Value(2.4), Value(0.5)}; call(G.box6_4186, undefined, t226212, uint32_t(5)); }), TX(242), Value(0.8)}; invoke(t226210, NM(202), SITE(142951), t226211, uint32_t(3)); }); });
(void)({ const Value t226213[] = {P15_95067, Value(128.0), Value((-33.4)), Value(12.0), Value(5.4), Value(3.0), Value(1.0)}; call(G.vent3_4194, undefined, t226213, uint32_t(7)); });
(void)({ const Value t226214[] = {P15_95067, Value((-76.0)), Value((-33.0)), Value(9.0), Value(5.4), Value(3.0), Value(1.0)}; call(G.vent3_4194, undefined, t226214, uint32_t(7)); });
(void)({ const Value t226215 = P15_95067; ({ const Value t226216[] = {({ const Value t226217[] = {TX(13013)}; call(G.shut_4183, undefined, t226217, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t226215, NM(202), SITE(142952), t226216, uint32_t(2)); }); });
(void)({ const Value t226218 = P15_95067; ({ const Value t226219[] = {({ const Value t226220[] = {TX(13014)}; call(G.shut_4183, undefined, t226220, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t226218, NM(202), SITE(142953), t226219, uint32_t(2)); }); });
(void)({ const Value t226221 = P15_95067; ({ const Value t226222[] = {({ const Value t226223[] = {TX(13015)}; call(G.run4_4184, undefined, t226223, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.6)}; invoke(t226221, NM(204), SITE(142954), t226222, uint32_t(4)); }); });
for (Walk t226224(listed({Value((-33.4)), Value(33.4)})); t226224.next();) { Value x_95069 = t226224.now();
{
Value q2_95070 = ({ const Value t226225[] = {Value((num(x_95069) - 6.2)), Value((-42.4)), Value(12.4), Value(23.6), Value(2.4)}; call(G.box6_4186, undefined, t226225, uint32_t(5)); });
(void)({ const Value t226226 = P15_95067; ({ const Value t226227[] = {q2_95070, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t226226, NM(202), SITE(142955), t226227, uint32_t(2)); }); });
(void)({ const Value t226228 = P15_95067; ({ const Value t226229[] = {q2_95070, Value((-42.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(82.0)})})})}; invoke(t226228, NM(266), SITE(142956), t226229, uint32_t(4)); }); });
(void)({ const Value t226230 = P15_95067; ({ const Value t226231[] = {q2_95070, Value(0.5), TX(242), Value(0.8)}; invoke(t226230, NM(204), SITE(142957), t226231, uint32_t(4)); }); });
(void)({ const Value t226232 = P15_95067; ({ const Value t226233[] = {({ const Value t226234[] = {x_95069, Value((-24.8)), Value(4.7)}; call(G.ov3_4185, undefined, t226234, uint32_t(3)); }), TX(242)}; invoke(t226232, NM(202), SITE(142958), t226233, uint32_t(2)); }); });
(void)({ const Value t226235 = P15_95067; ({ const Value t226236[] = {({ const Value t226237[] = {x_95069, Value((-24.8)), Value(4.5)}; call(G.ov3_4185, undefined, t226237, uint32_t(3)); }), Value(0.6), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.9)}; invoke(t226235, NM(204), SITE(142959), t226236, uint32_t(4)); }); });
for (Walk t226238(listed({Value((-2.0)), Value(0.0), Value(2.0)})); t226238.next();) { Value k_95071 = t226238.now();
(void)({ const Value t226239 = P15_95067; ({ const Value t226240[] = {glue({TX(260), Value((num(x_95069) - 3.4)), TX(1), Value(((-24.8) + (num(k_95071) * 0.9))), TX(241), add(x_95069, Value(3.4)), TX(1), Value((((-24.8) + (num(k_95071) * 0.9)) + 1.4))}), Value(0.6), listed({Value(60.0), Value(63.0), Value(66.0)}), Value(0.95)}; invoke(t226239, NM(204), SITE(142960), t226240, uint32_t(4)); }); });
}
(void)({ const Value t226241 = P15_95067; ({ const Value t226242[] = {({ const Value t226243[] = {x_95069, Value((-36.2)), Value(5.0)}; call(G.ov3_4185, undefined, t226243, uint32_t(3)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t226241, NM(202), SITE(142961), t226242, uint32_t(2)); }); });
(void)({ const Value t226244 = P15_95067; ({ const Value t226245[] = {({ const Value t226246[] = {x_95069, Value((-36.2)), Value(4.9)}; call(G.ov3_4185, undefined, t226246, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.8)}; invoke(t226244, NM(204), SITE(142962), t226245, uint32_t(4)); }); });
(void)({ const Value t226247 = P15_95067; ({ const Value t226248[] = {({ const Value t226249[] = {glue({Value((num(x_95069) - 1.3)), TX(13016), add(x_95069, Value(1.3)), TX(13016), add(x_95069, Value(1.3)), TX(13017), Value((num(x_95069) - 1.3)), TX(13018)})}; call(G.shut_4183, undefined, t226249, uint32_t(1)); }), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t226247, NM(202), SITE(142963), t226248, uint32_t(2)); }); });
(void)({ const Value t226250 = P15_95067; ({ const Value t226251[] = {glue({TX(260), x_95069, TX(13019)}), Value(0.6), TX(263), Value(0.8)}; invoke(t226250, NM(204), SITE(142964), t226251, uint32_t(4)); }); });
}
}
(void)({ const Value t226252 = P15_95067; ({ const Value t226253[] = {({ const Value t226254[] = {Value(45.4), Value((-24.2)), Value(15.0), Value(3.6), Value(0.8)}; call(G.box6_4186, undefined, t226254, uint32_t(5)); }), TX(242)}; invoke(t226252, NM(202), SITE(142965), t226253, uint32_t(2)); }); });
(void)({ const Value t226255 = P15_95067; ({ const Value t226256[] = {({ const Value t226257[] = {Value(48.0), Value((-23.6)), Value(7.0), Value(2.4), Value(0.3)}; call(G.box6_4186, undefined, t226257, uint32_t(5)); }), listed({Value(44.0), Value(74.0), Value(68.0)}), Value(0.8)}; invoke(t226255, NM(202), SITE(142966), t226256, uint32_t(3)); }); });
(void)({ const Value t226258 = P15_95067; ({ const Value t226259[] = {({ const Value t226260[] = {Value(44.6), Value((-33.4)), Value(17.0), Value(8.2), Value(0.8)}; call(G.box6_4186, undefined, t226260, uint32_t(5)); }), Value((-34.0)), Value((-25.0)), listed({listed({Value(0.0), listed({Value(60.0), Value(63.0), Value(66.0)})}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(103.0)})})})}; invoke(t226258, NM(266), SITE(142967), t226259, uint32_t(4)); }); });
(void)({ const Value t226261[] = {P15_95067, Value(45.6), Value((-32.6)), Value(15.0), Value(6.6), Value(3.0), Value(1.0)}; call(G.vent3_4194, undefined, t226261, uint32_t(7)); });
(void)({ const Value t226262 = P15_95067; ({ const Value t226263[] = {({ const Value t226264[] = {TX(13020)}; call(G.shut_4183, undefined, t226264, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t226262, NM(202), SITE(142968), t226263, uint32_t(2)); }); });
(void)({ const Value t226265 = P15_95067; ({ const Value t226266[] = {({ const Value t226267[] = {Value(44.4), Value((-43.6)), Value(18.0), Value(7.0), Value(0.8)}; call(G.box6_4186, undefined, t226267, uint32_t(5)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t226265, NM(202), SITE(142969), t226266, uint32_t(2)); }); });
for (Walk t226268(listed({listed({Value((-38.6)), Value(49.0), TX(2619)}), listed({Value((-41.4)), Value(55.0), TX(2619)})})); t226268.next();) { const Value t226269 = listOf(t226268.now()); Value y_95072 = element(t226269, 0.0); Value x_95073 = element(t226269, 1.0); Value c2_95074 = element(t226269, 2.0);
{
(void)({ const Value t226270 = P15_95067; ({ const Value t226271[] = {glue({TX(13021), y_95072, TX(13022)}), Value(0.5), (less(y_95072, Value((-40.0)), 1) ? listed({Value(150.0), Value(52.0), Value(40.0)}) : listed({Value(54.0), Value(88.0), Value(140.0)})), Value(0.9)}; invoke(t226270, NM(204), SITE(142970), t226271, uint32_t(4)); }); });
(void)({ const Value t226272 = P15_95067; ({ const Value t226273[] = {({ const Value t226274[] = {x_95073, Value((num(y_95072) - 1.0)), Value(2.0), Value(2.0), Value(0.3)}; call(G.box6_4186, undefined, t226274, uint32_t(5)); }), c2_95074, Value(0.9)}; invoke(t226272, NM(202), SITE(142971), t226273, uint32_t(3)); }); });
}
}
(void)({ const Value t226275 = P15_95067; ({ const Value t226276[] = {({ const Value t226277[] = {Value(47.4), Value((-48.4)), Value(2.0)}; call(G.ov3_4185, undefined, t226277, uint32_t(3)); }), TX(242)}; invoke(t226275, NM(202), SITE(142972), t226276, uint32_t(2)); }); });
(void)({ const Value t226278 = P15_95067; ({ const Value t226279[] = {({ const Value t226280[] = {Value(47.4), Value((-48.4)), Value(1.9)}; call(G.ov3_4185, undefined, t226280, uint32_t(3)); }), Value(0.4), TX(2603), Value(0.8)}; invoke(t226278, NM(204), SITE(142973), t226279, uint32_t(4)); }); });
(void)({ const Value t226281 = P15_95067; ({ const Value t226282[] = {({ const Value t226283[] = {Value(52.4), Value((-50.0)), Value(9.0), Value(3.6), Value(0.5)}; call(G.box6_4186, undefined, t226283, uint32_t(5)); }), TX(242)}; invoke(t226281, NM(202), SITE(142974), t226282, uint32_t(2)); }); });
(void)({ const Value t226284 = P15_95067; ({ const Value t226285[] = {({ const Value t226286[] = {Value(44.4), Value((-59.6)), Value(18.0), Value(7.4), Value(0.6)}; call(G.box6_4186, undefined, t226286, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t226284, NM(202), SITE(142975), t226285, uint32_t(2)); }); });
(void)({ const Value t226287 = P15_95067; ({ const Value t226288[] = {({ const Value t226289[] = {Value(48.6), Value((-57.0)), Value(9.0), Value(2.6), Value(0.3)}; call(G.box6_4186, undefined, t226289, uint32_t(5)); }), listed({Value(58.0), Value(90.0), Value(78.0)}), Value(0.75)}; invoke(t226287, NM(202), SITE(142976), t226288, uint32_t(3)); }); });
for (Walk t226290(listed({Value(46.4), Value(60.4)})); t226290.next();) { Value x_95075 = t226290.now();
(void)({ const Value t226291 = P15_95067; ({ const Value t226292[] = {({ const Value t226293[] = {x_95075, Value((-56.0)), Value(1.2)}; call(G.ov3_4185, undefined, t226293, uint32_t(3)); }), listed({Value(84.0), Value(89.0), Value(93.0)})}; invoke(t226291, NM(202), SITE(142977), t226292, uint32_t(2)); }); });
}
(void)({ const Value t226294 = P15_95067; ({ const Value t226295[] = {({ const Value t226296[] = {TX(13023)}; call(G.shut_4183, undefined, t226296, uint32_t(1)); }), Value((-70.0)), Value((-57.0)), listed({listed({Value(0.0), TX(242)}), listed({Value(1.0), listed({Value(48.0), Value(51.0), Value(54.0)})})})}; invoke(t226294, NM(266), SITE(142978), t226295, uint32_t(4)); }); });
(void)({ const Value t226297 = P15_95067; ({ const Value t226298[] = {TX(13024), Value(1.4), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(1.0)}; invoke(t226297, NM(204), SITE(142979), t226298, uint32_t(4)); }); });
(void)({ const Value t226299 = P15_95067; ({ const Value t226300[] = {({ const Value t226301[] = {Value(40.8), Value((-48.4)), Value(3.0), Value(3.4)}; call(G.ov3_4185, undefined, t226301, uint32_t(4)); }), Value((-52.0)), Value((-45.0)), listed({listed({Value(0.0), TX(242)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t226299, NM(266), SITE(142980), t226300, uint32_t(4)); }); });
return undefined;
}
// function 136824
Value w16236(const Call& c) { (void)c;     Value v_95930 = c[0]; 
return Value((num(v_95930) / 2.0));
}
// tex 137062
Value w16281(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_96112 = c[0]; Value h4_96113 = c[1]; Value t230229 = c[2]; if (t230229.undef()) t230229 = Value(true); Value mips_96114 = t230229; 
Value t_96115 = made(SHAPE(2183), {(G.ids_4390 = Value((num(G.ids_4390) + 1.0))), w_96112, h4_96113, mips_96114});
(void)({ const Value t230230 = self; ({ const Value t230231[] = {TX(13505), get(t_96115, NM(50), SITE(144269)), w_96112, h4_96113, mips_96114}; invoke(t230230, NM(1108), SITE(144270), t230231, uint32_t(5)); }); });
return t_96115;
}
// toSim 137620
Value w16339(const Call& c) { Globals& G = *now_; (void)c;     Value r_96292 = c[0]; 
return ({ const Value t230862 = ({ const Value t230860 = G.RULES_4408; ({ const Value t230861[] = {Value(function(w16340, "", 1, {}, 2))}; invoke(t230860, NM(53), SITE(144952), t230861, uint32_t(1)); }); }); ({ const Value t230863[] = {Value(function(w16341, "", 1, {r_96292}, 2))}; invoke(t230862, NM(16), SITE(144953), t230863, uint32_t(1)); }); });
}
// function 138025
Value w16398(const Call& c) { (void)c;     Value a2_96593 = c[0]; Value b_96594 = c[1]; 
return Value(({ Value t231568 = get(b_96594, NM(126), SITE(145555)); (num(t231568) - num(get(a2_96593, NM(126), SITE(145556)))); }));
}
// bays 138431
Value w16426(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_96855 = c[0]; 
Value i_96856 = get(self, NM(54), SITE(145981));
return ({ double t232148 = (num(({ const Value t232146[] = {i_96856, add(get(i_96856, NM(78), SITE(145982)), x_96855)}; call(G.tar4_3741, undefined, t232146, uint32_t(2)); })) - 30.0); add(Value(t232148), ({ const Value t232147[] = {x_96855}; call(G.verge_1356, undefined, t232147, uint32_t(1)); })); });
}
// paint 138517
Value w16433(const Call& c) { (void)c;   const Value life_96901 = c.fn->held_()[0]; const Value K_96894 = c.fn->held_()[1]; const Value a2_96914 = c.fn->held_()[2]; const Value dir_96945 = c.fn->held_()[3]; const Value air_96941 = c.fn->held_()[4]; const Value walk6_96937 = c.fn->held_()[5]; const Value pose3_96938 = c.fn->held_()[6];   
return ({ const Value t232342 = life_96901; ({ const Value t232343[] = {K_96894, ({ const Value t232344 = global(NM(51), SITE(146173)); ({ const Value t232345[] = {({ const Value t232346 = global(NM(51), SITE(146174)); ({ const Value t232347[] = {({ const Value t232348 = global(NM(51), SITE(146175)); ({ const Value t232349[] = {a2_96914}; invoke(t232348, NM(233), SITE(146176), t232349, uint32_t(1)); }); })}; invoke(t232346, NM(1525), SITE(146177), t232347, uint32_t(1)); }); }), a2_96914, made(SHAPE(6), {dir_96945, (truthy(air_96941) ? ({ 0.0; undefined; }) : walk6_96937), pose3_96938}), (truthy(air_96941) ? made(SHAPE(2208), {Value(0.0), Value(true)}) : Value(0.0))}; invoke(t232344, NM(454), SITE(146178), t232345, uint32_t(4)); }); })}; invoke(t232342, NM(415), SITE(146179), t232343, uint32_t(2)); }); });
}
// lift 138974
Value w16449(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t232615 = get(self, NM(132), SITE(146426)); ({ const double t232614 = ({ const double t232613 = (-1.0); put(get(self, NM(132), SITE(146425)), Value(1.0), Value(t232613)); t232613; }); put(t232615, Value(0.0), Value(t232614)); t232614; }); });
(void)({ Value t232618 = get(self, NM(248), SITE(146428)); ({ const double t232617 = ({ const double t232616 = 0.0; put(get(self, NM(248), SITE(146427)), Value(1.0), Value(t232616)); t232616; }); put(t232618, Value(0.0), Value(t232617)); t232617; }); });
return undefined;
}
// sh3 141366
Value w16680(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value a2_98384 = c[0]; Value b_98385 = c[1]; 
return ({ const Value t236203[] = {({ Arr* t236204 = array(2); spread(t236204, ({ const Value t236205 = a2_98384; ({ const Value t236206[] = {Value(function(w16681, "", 2, {a2_98384, self}, 2))}; invoke(t236205, NM(16), SITE(149425), t236206, uint32_t(1)); }); })); spread(t236204, ({ const Value t236209 = ({ const Value t236208 = ({ Arr* t236207 = array(1); spread(t236207, b_98385); Value{t236207}; }); invoke(t236208, NM(222), SITE(149426), nullptr, uint32_t(0)); }); ({ const Value t236210[] = {Value(function(w16682, "", 2, {b_98385, self}, 2))}; invoke(t236209, NM(16), SITE(149427), t236210, uint32_t(1)); }); })); Value{t236204}; }), Value(true)}; call(G.curve4_4568, undefined, t236203, uint32_t(2)); });
}
// door 141542
Value w16699(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98484 = c[0]; 
(void)({ const Value t236452 = D10_98484; ({ const Value t236453[] = {TX(13591), Value(0.75), listed({Value(168.0), Value(28.0), Value(26.0)}), Value(0.95)}; invoke(t236452, NM(204), SITE(149582), t236453, uint32_t(4)); }); });
(void)({ const Value t236454 = D10_98484; ({ const Value t236455[] = {({ const Value t236456 = D10_98484; ({ const Value t236457[] = {Value(14.0), Value(9.0), Value(25.0), Value(15.6), Value(1.4)}; invoke(t236456, NM(113), SITE(149583), t236457, uint32_t(5)); }); }), TX(242)}; invoke(t236454, NM(202), SITE(149584), t236455, uint32_t(2)); }); });
(void)({ const Value t236458 = D10_98484; ({ const Value t236459[] = {({ const Value t236460 = D10_98484; ({ const Value t236461[] = {Value(14.0), Value(9.0), Value(25.0), Value(15.6), Value(1.4)}; invoke(t236460, NM(113), SITE(149585), t236461, uint32_t(5)); }); }), Value(0.35), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.6)}; invoke(t236458, NM(48), SITE(149586), t236459, uint32_t(4)); }); });
(void)({ const Value t236462 = D10_98484; ({ const Value t236463[] = {({ const Value t236464 = D10_98484; ({ const Value t236465[] = {Value(16.0), Value(10.6), Value(23.6), Value(13.0), Value(0.8)}; invoke(t236464, NM(113), SITE(149587), t236465, uint32_t(5)); }); }), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(1.0), Value(1.4)}; invoke(t236462, NM(202), SITE(149588), t236463, uint32_t(4)); }); });
{ double h4_98487 = 8.6;
for (; (h4_98487 < 17.0); (void)(h4_98487 = (h4_98487 + 1.5))) {
(void)({ const Value t236467 = D10_98484; ({ const Value t236468[] = {listed({listed({Value(2.0), Value(h4_98487)}), listed({Value(11.4), Value(h4_98487)})}), Value(0.45), TX(242), Value(0.8)}; invoke(t236467, NM(204), SITE(149589), t236468, uint32_t(4)); }); });
} }
Value I2_98485 = TX(13595);
(void)({ const Value t236469 = D10_98484; ({ const Value t236470[] = {I2_98485, listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t236469, NM(202), SITE(149590), t236470, uint32_t(2)); }); });
(void)({ const Value t236471 = D10_98484; ({ const Value t236472[] = {I2_98485, listed({listed({Value(0.0), TX(242), Value(0.45)}), listed({Value(1.0), TX(242), Value(0.1)})})}; invoke(t236471, NM(266), SITE(149591), t236472, uint32_t(2)); }); });
(void)({ const Value t236473 = D10_98484; ({ const Value t236474[] = {I2_98485, Value(0.35), TX(242), Value(0.7)}; invoke(t236473, NM(48), SITE(149592), t236474, uint32_t(4)); }); });
(void)({ const Value t236475 = D10_98484; ({ const Value t236476[] = {TX(13596), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t236475, NM(202), SITE(149593), t236476, uint32_t(4)); }); });
(void)({ const Value t236477 = D10_98484; ({ const Value t236478[] = {TX(13597), Value(0.55), listed({Value(108.0), Value(113.0), Value(117.0)}), Value(0.55), Value(5.0)}; invoke(t236477, NM(204), SITE(149594), t236478, uint32_t(5)); }); });
Value C6_98486 = TX(13598);
(void)({ const Value t236479 = D10_98484; ({ const Value t236480[] = {C6_98486, listed({Value(120.0), Value(24.0), Value(20.0)})}; invoke(t236479, NM(202), SITE(149595), t236480, uint32_t(2)); }); });
(void)({ const Value t236481 = D10_98484; ({ const Value t236482[] = {C6_98486, listed({listed({Value(0.0), TX(242), Value(0.8)}), listed({Value(1.0), TX(242), Value(0.3)})})}; invoke(t236481, NM(266), SITE(149596), t236482, uint32_t(2)); }); });
(void)({ const Value t236483 = D10_98484; ({ const Value t236484[] = {TX(13599), Value(0.4), TX(242), Value(0.8)}; invoke(t236483, NM(204), SITE(149597), t236484, uint32_t(4)); }); });
(void)({ const Value t236485[] = {D10_98484, Value(4.6), Value(26.0), Value(5.0)}; call(G.speaker_4571, undefined, t236485, uint32_t(4)); });
return undefined;
}
// door 141741
Value w16710(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98518 = c[0]; 
(void)({ const Value t236700 = D10_98518; ({ const Value t236701[] = {TX(13631), Value(0.5), TX(242), Value(0.7)}; invoke(t236700, NM(204), SITE(149700), t236701, uint32_t(4)); }); });
Value I2_98519 = TX(13632);
(void)({ const Value t236702 = D10_98518; ({ const Value t236703[] = {I2_98519, listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t236702, NM(202), SITE(149701), t236703, uint32_t(2)); }); });
(void)({ const Value t236704 = D10_98518; ({ const Value t236705[] = {I2_98519, listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(242), Value(0.1)})})}; invoke(t236704, NM(266), SITE(149702), t236705, uint32_t(2)); }); });
(void)({ const Value t236706 = D10_98518; ({ const Value t236707[] = {I2_98519, Value(0.4), TX(242), Value(0.7)}; invoke(t236706, NM(48), SITE(149703), t236707, uint32_t(4)); }); });
(void)({ const Value t236708[] = {D10_98518, Value(5.0), Value(10.0)}; call(G.opener_4576, undefined, t236708, uint32_t(3)); });
(void)({ const Value t236709 = D10_98518; ({ const Value t236710[] = {TX(13633), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0), Value(5.0)}; invoke(t236709, NM(202), SITE(149704), t236710, uint32_t(4)); }); });
(void)({ const Value t236711 = D10_98518; ({ const Value t236712[] = {TX(13634), Value(0.6), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.55), Value(5.0)}; invoke(t236711, NM(204), SITE(149705), t236712, uint32_t(5)); }); });
(void)({ const Value t236713 = D10_98518; ({ const Value t236714[] = {({ const Value t236715 = D10_98518; ({ const Value t236716[] = {Value(24.0), Value(20.6), Value(34.0), Value(22.6), Value(0.8)}; invoke(t236715, NM(113), SITE(149706), t236716, uint32_t(5)); }); }), TX(242), Value(0.8), Value(5.4)}; invoke(t236713, NM(202), SITE(149707), t236714, uint32_t(4)); }); });
(void)({ const Value t236717[] = {D10_98518, Value(9.0), Value(31.0), Value(7.0)}; call(G.speaker2_4575, undefined, t236717, uint32_t(4)); });
return undefined;
}
// after 142150
Value w16732(const Call& c) { (void)c;     Value D10_98578 = c[0]; Value P15_98579 = c[1]; Value far7_98580 = c[2]; 
if (truthy(get(D10_98578, NM(305), SITE(149926)))) {
return undefined;
}
double m3_98581 = (truthy(far7_98580) ? 28.0 : 0.0); Value F7_98582 = ({ const Value t237183 = D10_98578; ({ const Value t237184[] = {({ const Value t237185 = listed({listed({Value(50.0), Value(48.0), Value(true)}), listed({Value(45.0), Value(24.0)}), listed({Value(42.0), Value(6.0)}), listed({Value(42.0), Value((-8.0))}), listed({Value(46.0), Value((-16.0)), Value(true)}), listed({Value(52.0), Value((-20.0)), Value(true)}), listed({Value(60.0), Value((-20.4)), Value(true)}), listed({Value(60.0), Value((-17.0)), Value(true)}), listed({Value(57.0), Value((-9.0))}), listed({Value(57.0), Value(6.0)}), listed({Value(60.0), Value(20.0)}), listed({Value(69.0), Value(48.0), Value(true)})}); ({ const Value t237186[] = {Value(function(w16733, "", 1, {Value(m3_98581)}, 2))}; invoke(t237185, NM(16), SITE(149927), t237186, uint32_t(1)); }); })}; invoke(t237183, NM(254), SITE(149928), t237184, uint32_t(1)); }); });
(void)({ const Value t237187 = P15_98579; ({ const Value t237188[] = {F7_98582, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t237187, NM(202), SITE(149929), t237188, uint32_t(2)); }); });
(void)({ const Value t237189 = P15_98579; ({ const Value t237190[] = {F7_98582, Value((num(get(D10_98578, NM(78), SITE(149930))) * (42.0 + m3_98581))), Value((num(get(D10_98578, NM(78), SITE(149931))) * (62.0 + m3_98581))), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.5), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.2)})})}; invoke(t237189, NM(1868), SITE(149932), t237190, uint32_t(4)); }); });
(void)({ const Value t237191 = P15_98579; ({ const Value t237192[] = {({ const Value t237193 = D10_98578; ({ const Value t237194[] = {listed({listed({Value((50.0 + m3_98581)), Value(46.0)}), listed({Value((45.0 + m3_98581)), Value(24.0)}), listed({Value((42.0 + m3_98581)), Value(6.0)}), listed({Value((42.0 + m3_98581)), Value((-8.0))}), listed({Value((46.0 + m3_98581)), Value((-16.0))})}), Value(false)}; invoke(t237193, NM(254), SITE(149933), t237194, uint32_t(2)); }); }), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t237191, NM(204), SITE(149934), t237192, uint32_t(4)); }); });
for (Walk t237195(listed({listed({Value(46.8), Value(24.0)}), listed({Value(44.6), Value(14.0)}), listed({Value(43.8), Value(4.0)}), listed({Value(44.0), Value((-6.0))})})); t237195.next();) { const Value t237196 = listOf(t237195.now()); Value x_98587 = element(t237196, 0.0); Value y_98588 = element(t237196, 1.0);
(void)({ const Value t237197 = P15_98579; ({ const Value t237198[] = {({ const Value t237199 = D10_98578; ({ const Value t237200[] = {({ const Value t237203 = ({ const Value t237201 = D10_98578; ({ const Value t237202[] = {Value(0.0), Value(0.0), Value(0.7)}; invoke(t237201, NM(15), SITE(149935), t237202, uint32_t(3)); }); }); ({ const Value t237204[] = {Value(function(w16734, "", 1, {x_98587, Value(m3_98581), y_98588}, 2))}; invoke(t237203, NM(16), SITE(149936), t237204, uint32_t(1)); }); })}; invoke(t237199, NM(254), SITE(149937), t237200, uint32_t(1)); }); }), TX(2619)}; invoke(t237197, NM(202), SITE(149938), t237198, uint32_t(2)); }); });
}
if (truthy(far7_98580)) {
return undefined;
}

(void)f16735(listed({listed({Value(72.0), Value(48.0)}), listed({Value(63.0), Value(14.0)}), listed({Value(60.6), Value((-14.0))}), listed({Value(61.0), Value((-64.0))})}), 3.4, P15_98579, D10_98578);
(void)f16735(listed({({ const Value t237205 = D10_98578; ({ const Value t237206[] = {Value(12.0), Value(13.0), Value(8.0)}; invoke(t237205, NM(54), SITE(149939), t237206, uint32_t(3)); }); }), ({ const Value t237207 = D10_98578; ({ const Value t237208[] = {Value(56.0), Value(24.0), Value(8.0)}; invoke(t237207, NM(54), SITE(149940), t237208, uint32_t(3)); }); })}), 3.4, P15_98579, D10_98578);
(void)f16735(listed({({ const Value t237209 = D10_98578; ({ const Value t237210[] = {Value(12.0), Value(30.0), Value(8.0)}; invoke(t237209, NM(54), SITE(149941), t237210, uint32_t(3)); }); }), ({ const Value t237211 = D10_98578; ({ const Value t237212[] = {Value(50.0), Value(18.0), Value(8.0)}; invoke(t237211, NM(54), SITE(149942), t237212, uint32_t(3)); }); })}), 3.2, P15_98579, D10_98578);
return undefined;
}
// keep 143149
Value w16813(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value to2_98852 = c[0]; Value a2_98853 = c[1]; Value b_98854 = c[2]; Value under14_98855 = c[3]; 
(void)({ const Value t238378 = get(a2_98853, NM(29), SITE(150569)); set(to2_98852, NM(29), t238378, SITE(150570)); t238378; });
(void)({ const Value t238379 = get(a2_98853, NM(42), SITE(150571)); set(to2_98852, NM(42), t238379, SITE(150572)); t238379; });
Value c2_98856 = ({ const Value t238380[] = {to2_98852}; call(G.blank2_4595, undefined, t238380, uint32_t(1)); });
(void)({ const Value t238381 = c2_98856; ({ const Value t238382[] = {a2_98853, Value(0.0), Value(0.0)}; invoke(t238381, NM(47), SITE(150573), t238382, uint32_t(3)); }); });
if ((less(under14_98855, Value(0.004), 1) && ({ Value t238383 = get(b_98854, NM(29), SITE(150574)); equal(t238383, get(a2_98853, NM(29), SITE(150575))); }))) {
{
(void)({ const Value t238384 = under14_98855; set(c2_98856, NM(30), t238384, SITE(150576)); t238384; });
(void)({ const Value t238385 = c2_98856; ({ const Value t238386[] = {b_98854, Value(0.0), Value(0.0)}; invoke(t238385, NM(47), SITE(150577), t238386, uint32_t(3)); }); });
(void)({ const double t238387 = 1.0; set(c2_98856, NM(30), Value(t238387), SITE(150578)); t238387; });
}
}
(void)({ const Value t238388 = c2_98856; invoke(t238388, NM(40), SITE(150579), nullptr, uint32_t(0)); });
return undefined;
}
// wave 144055
Value w16884(const Call& c) { Globals& G = *now_; (void)c;     Value o_99222 = c[0]; Value u_99223 = c[1]; 
(void)({ const Value t239236[] = {o_99222, Value(G.STAND2_4666), Value((-2.0)), Value((-8.0)), TX(2186), TX(1291)}; call(G.pose2_4682, undefined, t239236, uint32_t(6)); });
(void)({ const Value t239237 = o_99222; const Value t239238 = Value(11.0); const Value t239239 = element(t239237, t239238); const Value t239240 = add(t239239, Value((0.13 * std::sin(((num(u_99223) * G.TAU62_4642) * 1.5))))); put(t239237, t239238, t239240); t239240; });
(void)({ const Value t239241 = o_99222; const Value t239242 = Value(12.0); const Value t239243 = element(t239241, t239242); const double t239244 = (num(t239243) - (0.03 * std::fabs(std::sin(((num(u_99223) * G.TAU62_4642) * 1.5))))); put(t239241, t239242, Value(t239244)); t239244; });
(void)({ const double t239245 = 1.0; put(o_99222, Value(13.0), Value(t239245)); t239245; });
return undefined;
}
// function 146218
Value w17028(const Call& c) { (void)c;     Value h5_100164 = c[0]; 
return h5_100164;
}
// scaleOf 147299
Value w17101(const Call& c) { Globals& G = *now_; (void)c;     Value box10_100758 = c[0]; 
return Value((({ double t243706 = (num(get(box10_100758, NM(4), SITE(155084))) * 1.08); Jmin(t243706, ({ Value t243705 = get(box10_100758, NM(203), SITE(155085)); (num(t243705) * (1.35 - ({ double t243704 = (1.35 - (0.86 * (truthy(({ const Value t243701[] = {box10_100758}; call(G.upright3_4597, undefined, t243701, uint32_t(1)); })) ? 1.0 : G.ZOOM_4738))); (t243704 * num(({ const Value t243702[] = {Value(((({ Value t243703 = get(box10_100758, NM(4), SITE(155086)); (num(t243703) / num(get(box10_100758, NM(203), SITE(155087)))); }) - 1.0) / 1.1)), Value(0.0), Value(1.0)}; call(G.clamp21_4735, undefined, t243702, uint32_t(3)); }))); }))); })); }) / 70.0));
}
// function 147439
Value w17122(const Call& c) { Globals& G = *now_; (void)c;   const Value l_100809 = c.fn->held_()[0]; const Value r_100811 = c.fn->held_()[1]; const Value t_100810 = c.fn->held_()[2]; const Value b_100812 = c.fn->held_()[3];  const Value t243855 = listOf(c[0]); Value x_100813 = element(t243855, 0.0); Value y_100814 = element(t243855, 1.0); Value q2_100815 = element(t243855, 2.0); 
return Value(({ double t243859 = ({ double t243858 = (num(({ const Value t243856[] = {x_100813, l_100809, r_100811}; call(G.clamp21_4735, undefined, t243856, uint32_t(3)); })) - num(x_100813)); Jhypot(t243858, (num(({ const Value t243857[] = {y_100814, t_100810, b_100812}; call(G.clamp21_4735, undefined, t243857, uint32_t(3)); })) - num(y_100814))); }); (t243859 < (num(q2_100815) * 0.94)); }));
}
// function 148387
Value w17212(const Call& c) { Globals& G = *now_; (void)c;   const Value id_101246 = c.fn->held_()[0];  Value k_101247 = c[0]; 
return ({ const Value t245380[] = {id_101246, k_101247}; call(G.mine3_4774, undefined, t245380, uint32_t(2)); });
}
// function 149377
Value w17319(const Call& c) { (void)c;     Value q2_101503 = c[0]; 
return Value(equal(get(q2_101503, NM(3719), SITE(157786)), Value(0.0)));
}
// chain 149920
Value w17386(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_101716 = get(get(self, NM(203), SITE(158671)), NM(2070), SITE(158672)); Value to2_101717 = (equal(({ Value t247271; t247271 = ({ const Value t247272 = get(get(self, NM(203), SITE(158676)), NM(446), SITE(158677)); if (t247272.none()) goto L247270; get(t247272, NM(3744), SITE(158678)); }); L247270: t247271; }), c2_101716) ? get(get(self, NM(203), SITE(158673)), NM(446), SITE(158674)) : get(c2_101716, NM(3743), SITE(158675)));
if (equal(c2_101716, get(self, NM(2070), SITE(158679)))) {
{
if (!equal(to2_101717, get(self, NM(534), SITE(158680)))) {
{
(void)({ const Value t247273 = get(self, NM(581), SITE(158681)); invoke(t247273, NM(3672), SITE(158682), nullptr, uint32_t(0)); });
(void)({ const Value t247274 = get(self, NM(581), SITE(158683)); ({ const Value t247275[] = {({ const Value t247276 = to2_101717; set(self, NM(534), t247276, SITE(158684)); t247276; })}; invoke(t247274, NM(3745), SITE(158685), t247275, uint32_t(1)); }); });
}
}
return undefined;
}
}
(void)({ const Value t247277 = c2_101716; set(self, NM(2070), t247277, SITE(158686)); t247277; });
(void)({ const Value t247278 = to2_101717; set(self, NM(534), t247278, SITE(158687)); t247278; });
(void)({ const Value t247279 = null; set(self, NM(739), t247279, SITE(158688)); t247279; });
(void)({ const Value t247280 = Value(object()); set(self, NM(522), t247280, SITE(158689)); t247280; });
(void)({ const Value t247281 = get(self, NM(1396), SITE(158690)); ({ const Value t247282[] = {Value(function(w17387, "", 1, {}, 2))}; invoke(t247281, NM(21), SITE(158691), t247282, uint32_t(1)); }); });

(void)({ const Value t247283 = f17388(0.0, c2_101716); set(self, NM(581), t247283, SITE(158692)); t247283; });
Value lim__101720 = ({ const Value t247284 = c2_101716; invoke(t247284, NM(3746), SITE(158693), nullptr, uint32_t(0)); });
(void)({ const double t247285 = (-12.0); set(get(lim__101720, NM(3747), SITE(158694)), NM(527), Value(t247285), SITE(158695)); t247285; });
(void)({ const double t247286 = 8.0; set(get(lim__101720, NM(815), SITE(158696)), NM(527), Value(t247286), SITE(158697)); t247286; });
(void)({ const double t247287 = 8.0; set(get(lim__101720, NM(1942), SITE(158698)), NM(527), Value(t247287), SITE(158699)); t247287; });
(void)({ const double t247288 = 0.004; set(get(lim__101720, NM(3748), SITE(158700)), NM(527), Value(t247288), SITE(158701)); t247288; });
(void)({ const double t247289 = 0.22; set(get(lim__101720, NM(3749), SITE(158702)), NM(527), Value(t247289), SITE(158703)); t247289; });
(void)({ const Value t247290 = f17389(TX(14135), 16000.0, c2_101716); set(self, NM(313), t247290, SITE(158704)); t247290; });
Value cut3_101721 = f17389(TX(14136), 110.0, c2_101716);
(void)({ const Value t247291 = f17388(1.0, c2_101716); set(self, NM(218), t247291, SITE(158705)); t247291; });
(void)({ const Value t247292 = get(self, NM(218), SITE(158706)); ({ const Value t247293[] = {cut3_101721}; invoke(t247292, NM(3745), SITE(158707), t247293, uint32_t(1)); }); });
(void)({ const Value t247294 = f17388(1.0, c2_101716); set(self, NM(653), t247294, SITE(158708)); t247294; });
(void)({ const Value t247295 = get(self, NM(653), SITE(158709)); ({ const Value t247296[] = {cut3_101721}; invoke(t247295, NM(3745), SITE(158710), t247296, uint32_t(1)); }); });
(void)({ const Value t247297 = cut3_101721; ({ const Value t247298[] = {get(self, NM(313), SITE(158711))}; invoke(t247297, NM(3745), SITE(158712), t247298, uint32_t(1)); }); });
(void)({ const Value t247299 = get(self, NM(313), SITE(158713)); ({ const Value t247300[] = {lim__101720}; invoke(t247299, NM(3745), SITE(158714), t247300, uint32_t(1)); }); });
(void)({ const Value t247301 = lim__101720; ({ const Value t247302[] = {get(self, NM(581), SITE(158715))}; invoke(t247301, NM(3745), SITE(158716), t247302, uint32_t(1)); }); });
(void)({ const Value t247303 = get(self, NM(581), SITE(158717)); ({ const Value t247304[] = {to2_101717}; invoke(t247303, NM(3745), SITE(158718), t247304, uint32_t(1)); }); });
Value d_101722 = ({ const Value t247305 = c2_101716; ({ const Value t247306[] = {Value(0.3)}; invoke(t247305, NM(3750), SITE(158719), t247306, uint32_t(1)); }); }); Value l_101723 = f17389(TX(14135), 2100.0, c2_101716); Value e_101724 = f17388(0.2, c2_101716);
(void)({ const double t247307 = 0.094; set(get(d_101722, NM(3751), SITE(158720)), NM(527), Value(t247307), SITE(158721)); t247307; });
(void)({ const Value t247308 = get(self, NM(218), SITE(158722)); ({ const Value t247309[] = {d_101722}; invoke(t247308, NM(3745), SITE(158723), t247309, uint32_t(1)); }); });
(void)({ const Value t247310 = d_101722; ({ const Value t247311[] = {l_101723}; invoke(t247310, NM(3745), SITE(158724), t247311, uint32_t(1)); }); });
(void)({ const Value t247312 = l_101723; ({ const Value t247313[] = {e_101724}; invoke(t247312, NM(3745), SITE(158725), t247313, uint32_t(1)); }); });
(void)({ const Value t247314 = e_101724; ({ const Value t247315[] = {cut3_101721}; invoke(t247314, NM(3745), SITE(158726), t247315, uint32_t(1)); }); });
Value fb2_101725 = f17388(0.42, c2_101716);
(void)({ const Value t247316 = l_101723; ({ const Value t247317[] = {fb2_101725}; invoke(t247316, NM(3745), SITE(158727), t247317, uint32_t(1)); }); });
(void)({ const Value t247318 = fb2_101725; ({ const Value t247319[] = {d_101722}; invoke(t247318, NM(3745), SITE(158728), t247319, uint32_t(1)); }); });
(void)({ const Value t247320 = f17388(1.0, c2_101716); set(self, NM(326), t247320, SITE(158729)); t247320; });
(void)({ const Value t247321 = get(self, NM(326), SITE(158730)); ({ const Value t247322[] = {get(self, NM(218), SITE(158731))}; invoke(t247321, NM(3745), SITE(158732), t247322, uint32_t(1)); }); });
Value w_101726 = ({ const Value t247323 = c2_101716; ({ const Value t247324[] = {Value(0.05)}; invoke(t247323, NM(3750), SITE(158733), t247324, uint32_t(1)); }); }); Value a2_101727 = f17388(0.55, c2_101716); Value b_101728 = f17388((-0.55), c2_101716); Value m3_101729 = ({ const Value t247325 = c2_101716; ({ const Value t247326[] = {Value(2.0)}; invoke(t247325, NM(3752), SITE(158734), t247326, uint32_t(1)); }); });
(void)({ const double t247327 = 0.0127; set(get(w_101726, NM(3751), SITE(158735)), NM(527), Value(t247327), SITE(158736)); t247327; });
(void)({ const Value t247328 = get(self, NM(326), SITE(158737)); ({ const Value t247329[] = {w_101726}; invoke(t247328, NM(3745), SITE(158738), t247329, uint32_t(1)); }); });
(void)({ const Value t247330 = w_101726; ({ const Value t247331[] = {a2_101727}; invoke(t247330, NM(3745), SITE(158739), t247331, uint32_t(1)); }); });
(void)({ const Value t247332 = w_101726; ({ const Value t247333[] = {b_101728}; invoke(t247332, NM(3745), SITE(158740), t247333, uint32_t(1)); }); });
(void)({ const Value t247334 = a2_101727; ({ const Value t247335[] = {m3_101729, Value(0.0), Value(0.0)}; invoke(t247334, NM(3745), SITE(158741), t247335, uint32_t(3)); }); });
(void)({ const Value t247336 = b_101728; ({ const Value t247337[] = {m3_101729, Value(0.0), Value(1.0)}; invoke(t247336, NM(3745), SITE(158742), t247337, uint32_t(3)); }); });
(void)({ const Value t247338 = m3_101729; ({ const Value t247339[] = {get(self, NM(218), SITE(158743))}; invoke(t247338, NM(3745), SITE(158744), t247339, uint32_t(1)); }); });
return undefined;
}
// F7 149940
Value f17389(Value type_101733, double f3_101734, Value c2_101716) { 
Value b2_101735 = ({ const Value t247343 = c2_101716; invoke(t247343, NM(3754), SITE(158749), nullptr, uint32_t(0)); });
(void)({ const Value t247344 = type_101733; set(b2_101735, NM(120), t247344, SITE(158750)); t247344; });
(void)({ const double t247345 = f3_101734; set(get(b2_101735, NM(3755), SITE(158751)), NM(527), Value(t247345), SITE(158752)); t247345; });
return b2_101735;
}
// hours 150155
Value w17409(const Call& c) { Globals& G = *now_; (void)c;     Value e_101802 = c[0]; Value a2_101803 = c[1]; Value b_101804 = c[2]; Value t247600 = c[3]; if (t247600.undef()) t247600 = Value(0.25); Value f3_101805 = t247600; 
return Value(({ Value t247603 = ({ const Value t247601[] = {get(e_101802, NM(133), SITE(159008)), Value((num(a2_101803) - num(f3_101805))), a2_101803}; call(G.up3_4828, undefined, t247601, uint32_t(3)); }); (num(t247603) * (1.0 - num(({ const Value t247602[] = {get(e_101802, NM(133), SITE(159009)), b_101804, add(b_101804, f3_101805)}; call(G.up3_4828, undefined, t247602, uint32_t(3)); })))); }));
}
// function 150217
Value w17465(const Call& c) { Globals& G = *now_; (void)c;     Value e_101863 = c[0]; 
return Value(({ double t248051 = ({ double t248048 = ({ Value t248045 = ({ const Value t248043[] = {e_101863, TX(7860), TX(14152), TX(14150), TX(8608)}; call(G.at13_4830, undefined, t248043, uint32_t(5)); }); (num(t248045) * (truthy(({ const Value t248044 = get(e_101863, NM(1365), SITE(159232)); truthy(t248044) ? t248044 : Value(less(get(e_101863, NM(134), SITE(159233)), Value(0.1), 1)); })) ? 1.4 : 0.1)); }); (t248048 * num(({ Value t248047 = ({ Value t248046 = get(e_101863, NM(352), SITE(159234)); add(t248046, get(e_101863, NM(3774), SITE(159235))); }); add(t248047, Value((0.5 * num(get(e_101863, NM(293), SITE(159236)))))); }))); }); (t248051 * num(({ const Value t248049 = e_101863; ({ const Value t248050[] = {Value(95.0), Value(255.0)}; invoke(t248049, NM(422), SITE(159237), t248050, uint32_t(2)); }); }))); }));
}
// function 150247
Value w17494(const Call& c) { Globals& G = *now_; (void)c;     Value e_101892 = c[0]; 
return Value((({ Value t248234 = ({ Value t248231 = ({ const Value t248229[] = {e_101892, TX(1982)}; call(G.at13_4830, undefined, t248229, uint32_t(2)); }); add(t248231, Value((0.6 * num(({ const Value t248230[] = {e_101892, TX(8137), TX(14158), TX(14156), TX(8133)}; call(G.at13_4830, undefined, t248230, uint32_t(5)); }))))); }); (num(t248234) * num(({ Value t248233 = ({ Value t248232 = get(e_101892, NM(293), SITE(159314)); add(t248232, get(e_101892, NM(3774), SITE(159315))); }); add(t248233, Value((0.35 * num(get(e_101892, NM(352), SITE(159316)))))); }))); }) * 0.7));
}
// function 150568
Value w17742(const Call& c) { (void)c;     Value e_102148 = c[0]; 
return Value((({ Value t249822 = ({ const Value t249818 = e_102148; ({ const Value t249819[] = {TX(14151), TX(61), TX(233)}; invoke(t249818, NM(54), SITE(160113), t249819, uint32_t(3)); }); }); (num(t249822) * num(({ const Value t249820 = e_102148; ({ const Value t249821[] = {Value((-1.0)), Value(3.0)}; invoke(t249820, NM(405), SITE(160114), t249821, uint32_t(2)); }); }))); }) * 1.1));
}
// function 150584
Value w17763(const Call& c) { Globals& G = *now_; (void)c;     Value e_102169 = c[0]; 
return Value(({ double t249994 = ({ Value t249991 = ({ Value t249989 = get(e_102169, NM(352), SITE(160201)); add(t249989, Value((0.6 * num(get(e_102169, NM(3774), SITE(160202)))))); }); (num(t249991) * num(({ const Value t249990[] = {get(e_102169, NM(135), SITE(160203)), Value(11.0), Value(17.0)}; call(G.up4_4850, undefined, t249990, uint32_t(3)); }))); }); (t249994 * num(({ const Value t249992 = e_102169; ({ const Value t249993[] = {TX(97), TX(1982), TX(1882), TX(214), TX(61), TX(8137)}; invoke(t249992, NM(54), SITE(160204), t249993, uint32_t(6)); }); }))); }));
}
// step 150709
Value w17797(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_102236 = c[0]; Value dt_102237 = c[1]; 
(void)({ const Value t250292 = self; const Value t250294 = get(t250292, NM(153), SITE(160420)); const Value t250295 = add(t250294, dt_102237); set(t250292, NM(153), t250295, SITE(160421)); t250295; });
Value t_102238 = get(self, NM(153), SITE(160422));
(void)({ const Value t250299 = ({ const Value t250298 = get(o_102236, NM(1819), SITE(160423)); !t250298.none() ? t250298 : ({ Value t250297 = get(self, NM(1819), SITE(160424)); add(t250297, Value(((num(({ const Value t250296 = get(o_102236, NM(1907), SITE(160425)); truthy(t250296) ? t250296 : Value(0.0); })) / 3.6) * num(dt_102237)))); }); }); set(self, NM(1819), t250299, SITE(160426)); t250299; });
double kmh_102239 = std::fabs(num(({ const Value t250300 = get(o_102236, NM(1907), SITE(160427)); truthy(t250300) ? t250300 : Value(0.0); })));
(void)({ const Value t250301 = o_102236; set(self, NM(2955), t250301, SITE(160428)); t250301; });
Value room8_102240 = (equal(get(o_102236, NM(79), SITE(160434)), TX(518)) ? ({ const Value t250308 = ({ Value t250303; t250303 = ({ const Value t250305 = ({ const Value t250304 = get(o_102236, NM(150), SITE(160429)); if (t250304.none()) goto L250302; get(t250304, NM(79), SITE(160430)); }); if (t250305.none()) goto L250302; const Value t250306 = get(t250305, NM(1944), SITE(160431)); if (t250306.none()) goto L250302; ({ const Value t250307[] = {get(o_102236, NM(150), SITE(160432)), get(self, NM(1819), SITE(160433))}; call(t250306, t250305, t250307, uint32_t(2)); }); }); L250302: t250303; }); truthy(t250308) ? t250308 : TX(2); }) : null);
if ((!truthy(get(o_102236, NM(79), SITE(160435))) || equal(room8_102240, TX(2)))) {
{
(void)({ const Value t250309 = Value(array()); set(self, NM(942), t250309, SITE(160436)); t250309; });
(void)({ const Value t250310 = get(self, NM(3777), SITE(160437)); invoke(t250310, NM(199), SITE(160438), nullptr, uint32_t(0)); });
(void)({ const Value t250311 = Value(array()); set(self, NM(3778), t250311, SITE(160439)); t250311; });
(void)({ const Value t250312 = ((kmh_102239 < 3.0) ? add(get(self, NM(553), SITE(160440)), dt_102237) : Value(0.0)); set(self, NM(553), t250312, SITE(160441)); t250312; });
if (truthy(get(o_102236, NM(79), SITE(160442)))) {
(void)({ const Value t250313 = self; ({ const Value t250314[] = {o_102236}; invoke(t250313, NM(3788), SITE(160443), t250314, uint32_t(1)); }); });
}
return undefined;
}
}
if (({ Value t250315 = get(self, NM(3789), SITE(160444)); !equal(t250315, get(o_102236, NM(79), SITE(160445))); })) {
{
if (truthy(get(self, NM(3789), SITE(160446)))) {
{
Value p_102243 = get(self, NM(1819), SITE(160447));
(void)({ const Value t250316 = self; invoke(t250316, NM(199), SITE(160448), nullptr, uint32_t(0)); });
(void)({ const Value t250317 = p_102243; set(self, NM(1819), t250317, SITE(160449)); t250317; });
}
}
(void)({ const Value t250318 = get(o_102236, NM(79), SITE(160450)); set(self, NM(3789), t250318, SITE(160451)); t250318; });
}
}
if ((((num(t_102238) - num(get(self, NM(122), SITE(160452)))) > 1.0) || !truthy(get(self, NM(247), SITE(160453))))) {
{
(void)({ const Value t250319 = t_102238; set(self, NM(122), t250319, SITE(160454)); t250319; });
(void)({ const Value t250320 = self; ({ const Value t250321[] = {o_102236}; invoke(t250320, NM(3790), SITE(160455), t250321, uint32_t(1)); }); });
(void)({ const Value t250324 = ({ const Value t250322 = self; ({ const Value t250323[] = {o_102236}; invoke(t250322, NM(2715), SITE(160456), t250323, uint32_t(1)); }); }); set(self, NM(247), t250324, SITE(160457)); t250324; });
(void)({ const Value t250325 = self; ({ const Value t250326[] = {Value(kmh_102239)}; invoke(t250325, NM(586), SITE(160458), t250326, uint32_t(1)); }); });
(void)({ const Value t250327 = self; invoke(t250327, NM(485), SITE(160459), nullptr, uint32_t(0)); });
}
}
Value e_102241 = get(self, NM(247), SITE(160460));
(void)({ const double t250328 = kmh_102239; set(e_102241, NM(1907), Value(t250328), SITE(160461)); t250328; });
(void)({ const Value t250329 = self; const Value t250331 = get(t250329, NM(3770), SITE(160462)); const Value t250332 = add(t250331, Value(({ double t250336 = ({ Value t250334 = ({ const Value t250333 = get(o_102236, NM(3791), SITE(160463)); truthy(t250333) ? t250333 : Value(0.0); }); (num(t250334) - num(get(self, NM(3770), SITE(160464)))); }); (t250336 * num(({ const Value t250335[] = {Value((num(dt_102237) * 5.0))}; call(G.lim4_4849, undefined, t250335, uint32_t(1)); }))); }))); set(t250329, NM(3770), t250332, SITE(160465)); t250332; });
double open11_102242 = ((kmh_102239 > 45.0) ? 0.0 : (truthy(get(o_102236, NM(2391), SITE(160467))) ? (0.3 * num(({ const Value t250337[] = {Value((1.0 - (num(get(self, NM(3770), SITE(160466))) * 3.0)))}; call(G.lim4_4849, undefined, t250337, uint32_t(1)); }))) : 1.0));
(void)({ const Value t250338 = self; const Value t250340 = get(t250338, NM(948), SITE(160468)); const Value t250341 = add(t250340, Value(({ double t250343 = (open11_102242 - num(get(self, NM(948), SITE(160469)))); (t250343 * num(({ const Value t250342[] = {Value((num(dt_102237) * (less(Value(open11_102242), get(self, NM(948), SITE(160470)), 0) ? 2.5 : 0.075)))}; call(G.lim4_4849, undefined, t250342, uint32_t(1)); }))); }))); set(t250338, NM(948), t250341, SITE(160471)); t250341; });
(void)({ const Value t250344 = ((kmh_102239 < 3.0) ? add(get(self, NM(553), SITE(160472)), dt_102237) : Value(0.0)); set(self, NM(553), t250344, SITE(160473)); t250344; });
if ((less(get(self, NM(3770), SITE(160474)), Value(0.33), 1) && less(t_102238, ({ const Value t250345 = get(get(self, NM(2055), SITE(160475)), NM(3770), SITE(160476)); !t250345.none() ? t250345 : Value((-9.0)); }), 1))) {
{
(void)({ Value t250347 = get(self, NM(2055), SITE(160477)); ({ const Value t250346 = add(t_102238, Value(1.5)); set(t250347, NM(3770), t250346, SITE(160478)); t250346; }); });
(void)({ const Value t250348 = self; ({ const Value t250349[] = {Value(14.0), Value(34.0), Value(1.0)}; invoke(t250348, NM(1095), SITE(160479), t250349, uint32_t(3)); }); });
if (less(({ const Value t250350 = self; invoke(t250350, NM(1305), SITE(160480), nullptr, uint32_t(0)); }), Value(0.22), 0)) {
(void)({ const Value t250351 = self; ({ const Value t250352[] = {Value(1.2), Value(0.7)}; invoke(t250351, NM(1642), SITE(160481), t250352, uint32_t(2)); }); });
}
}
}
if (truthy(({ const Value t250355 = ({ const Value t250353 = get(o_102236, NM(939), SITE(160482)); !truthy(t250353) ? t250353 : Value(!truthy(get(self, NM(3792), SITE(160483)))); }); !truthy(t250355) ? t250355 : Value(less(t_102238, ({ const Value t250354 = get(get(self, NM(2055), SITE(160484)), NM(939), SITE(160485)); !t250354.none() ? t250354 : Value((-9.0)); }), 1)); }))) {
{
(void)({ Value t250357 = get(self, NM(2055), SITE(160486)); ({ const Value t250356 = add(t_102238, Value(7.0)); set(t250357, NM(939), t250356, SITE(160487)); t250356; }); });
(void)({ const Value t250358 = self; ({ const Value t250359[] = {Value(8.0), Value(22.0), Value(1.0)}; invoke(t250358, NM(1095), SITE(160488), t250359, uint32_t(3)); }); });
(void)({ const Value t250360 = self; ({ const Value t250361[] = {Value(0.9), Value(0.85)}; invoke(t250360, NM(1642), SITE(160489), t250361, uint32_t(2)); }); });
}
}
(void)({ const bool t250362 = !!truthy(get(o_102236, NM(939), SITE(160490))); set(self, NM(3792), Value(t250362), SITE(160491)); t250362; });
if (truthy(({ const Value t250364 = get(o_102236, NM(743), SITE(160492)); !truthy(t250364) ? t250364 : Value(less(t_102238, ({ const Value t250363 = get(get(self, NM(2055), SITE(160493)), NM(743), SITE(160494)); !t250363.none() ? t250363 : Value((-9.0)); }), 1)); }))) {
{
(void)({ Value t250366 = get(self, NM(2055), SITE(160495)); ({ const Value t250365 = add(t_102238, Value(75.0)); set(t250366, NM(743), t250365, SITE(160496)); t250365; }); });
(void)({ const Value t250367 = self; ({ const Value t250368[] = {Value(3.0), Value(0.9), Value(2.0)}; invoke(t250367, NM(1642), SITE(160497), t250368, uint32_t(3)); }); });
}
}
(void)({ const Value t250369 = self; ({ const Value t250370[] = {o_102236, dt_102237}; invoke(t250369, NM(3793), SITE(160498), t250370, uint32_t(2)); }); });
(void)({ const Value t250371 = self; ({ const Value t250372[] = {o_102236}; invoke(t250371, NM(2077), SITE(160499), t250372, uint32_t(1)); }); });
(void)({ const Value t250373 = self; ({ const Value t250374[] = {o_102236}; invoke(t250373, NM(1350), SITE(160500), t250374, uint32_t(1)); }); });
(void)({ const Value t250375 = self; ({ const Value t250376[] = {o_102236, dt_102237}; invoke(t250375, NM(3400), SITE(160501), t250376, uint32_t(2)); }); });
(void)({ const Value t250377 = self; ({ const Value t250378[] = {o_102236}; invoke(t250377, NM(3794), SITE(160502), t250378, uint32_t(1)); }); });
{ Value i_102244 = lengthOf(get(self, NM(2025), SITE(160503)), SITE(160504));
for (; truthy(({ const double t250380 = num(i_102244); i_102244 = Value((t250380 - 1.0)); t250380; })); ) {
if (less(get(({ Value t250381 = get(self, NM(2025), SITE(160505)); element(t250381, i_102244); }), NM(54), SITE(160506)), t_102238, 2)) {
(void)({ const Value t250384 = element(({ const Value t250382 = get(self, NM(2025), SITE(160507)); ({ const Value t250383[] = {i_102244, Value(1.0)}; invoke(t250382, NM(344), SITE(160508), t250383, uint32_t(2)); }); }), 0.0); invoke(t250384, NM(1066), SITE(160509), nullptr, uint32_t(0)); });
}
} }
if (less(t_102238, get(self, NM(3451), SITE(160510)), 1)) {
{
(void)({ const Value t250385 = add(t_102238, get(self, NM(487), SITE(160511))); set(self, NM(3451), t250385, SITE(160512)); t250385; });
(void)({ const Value t250388 = add(t_102238, Value((less(get(e_102241, NM(352), SITE(160515)), Value(0.5), 1) ? (6.0 + (9.0 * num(({ const Value t250386 = self; invoke(t250386, NM(1305), SITE(160513), nullptr, uint32_t(0)); })))) : (4.0 + (5.0 * num(({ const Value t250387 = self; invoke(t250387, NM(1305), SITE(160514), nullptr, uint32_t(0)); }))))))); set(self, NM(2181), t250388, SITE(160516)); t250388; });
(void)({ const double t250391 = ({ double t250390 = ((num(get(self, NM(2181), SITE(160517))) - num(t_102238)) + 28.0); (t250390 + (45.0 * num(({ const Value t250389 = self; invoke(t250389, NM(1305), SITE(160518), nullptr, uint32_t(0)); })))); }); set(self, NM(487), Value(t250391), SITE(160519)); t250391; });
}
}
if (((kmh_102239 < 62.0) && !truthy(get(e_102241, NM(482), SITE(160520))))) {
{
for (Walk t250392(get(self, NM(942), SITE(160521))); t250392.next();) { Value r_102245 = t250392.now();
if (less(t_102238, get(r_102245, NM(526), SITE(160522)), 3)) {
(void)({ const Value t250393 = self; ({ const Value t250394[] = {r_102245}; invoke(t250393, NM(237), SITE(160523), t250394, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t250395 = self; ({ const Value t250396[] = {Value(kmh_102239)}; invoke(t250395, NM(3795), SITE(160524), t250396, uint32_t(1)); }); });
for (Walk t250397(get(self, NM(942), SITE(160525))); t250397.next();) { Value r_102246 = t250397.now();
(void)({ const Value t250398 = r_102246; const Value t250400 = get(t250398, NM(7), SITE(160526)); const Value t250401 = add(t250400, Value((num(get(r_102246, NM(2716), SITE(160527))) * num(dt_102237)))); set(t250398, NM(7), t250401, SITE(160528)); t250401; });
}
return undefined;
}
// function 150893
Value w17819(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value old3_102312 = c.fn->held_()[0];  Value k2_102323 = c[0]; 
return listed({({ Value t250728 = ({ const Value t250726[] = {k2_102323}; call(old3_102312, undefined, t250726, uint32_t(1)); }); add(t250728, Value((20.0 * num(({ const Value t250727 = self; invoke(t250727, NM(1305), SITE(160856), nullptr, uint32_t(0)); }))))); }), k2_102323});
}
// function 151408
Value w17878(const Call& c) { (void)c;     Value v_102572 = c[0]; 
return Value((less(get(v_102572, NM(57), SITE(161634)), Value(10.0), 3) && less(get(v_102572, NM(57), SITE(161635)), Value(13.0), 2)));
}
// function 152869
Value w18067(const Call& c) { (void)c;     Value w_103271 = c[0]; 
return Value(equal(Value(kindOf(w_103271)), TX(112)));
}
// mouth2 153855
Value f18167(Value a3_103730, double y2_103731, double d_103732, Value x_103710, Value k_103712, double r_103721) { Globals& G = *now_; 
(void)({ const Value t255233 = x_103710; invoke(t255233, NM(35), SITE(164912), nullptr, uint32_t(0)); });
(void)({ const Value t255234 = x_103710; ({ const Value t255235[] = {a3_103730, Value(y2_103731)}; invoke(t255234, NM(201), SITE(164913), t255235, uint32_t(2)); }); });
(void)({ const Value t255236 = x_103710; ({ const Value t255237[] = {Value(d_103732)}; invoke(t255236, NM(650), SITE(164914), t255237, uint32_t(1)); }); });
(void)({ const Value t255238 = TX(3959); set(x_103710, NM(27), t255238, SITE(164915)); t255238; });
(void)({ const Value t255239 = G.INK8_4908; set(x_103710, NM(179), t255239, SITE(164916)); t255239; });
(void)({ const double t255240 = 1.0; set(x_103710, NM(183), Value(t255240), SITE(164917)); t255240; });
(void)({ const Value t255241 = x_103710; invoke(t255241, NM(180), SITE(164918), nullptr, uint32_t(0)); });
(void)({ const Value t255242 = x_103710; ({ const Value t255243[] = {Value(0.0), Value(((-0.15) * num(k_103712)))}; invoke(t255242, NM(187), SITE(164919), t255243, uint32_t(2)); }); });
(void)({ const Value t255244 = x_103710; ({ const Value t255245[] = {Value(((-0.2) * num(k_103712))), Value(((-r_103721) / 2.0))}; invoke(t255244, NM(186), SITE(164920), t255245, uint32_t(2)); }); });
(void)({ const Value t255246 = x_103710; ({ const Value t255247[] = {Value(((-0.2) * num(k_103712))), Value((r_103721 / 2.0))}; invoke(t255246, NM(186), SITE(164921), t255247, uint32_t(2)); }); });
(void)({ const Value t255248 = x_103710; ({ const Value t255249[] = {Value(0.0), Value((0.15 * num(k_103712)))}; invoke(t255248, NM(186), SITE(164922), t255249, uint32_t(2)); }); });
(void)({ const Value t255250 = x_103710; invoke(t255250, NM(185), SITE(164923), nullptr, uint32_t(0)); });
(void)({ const Value t255251 = x_103710; invoke(t255251, NM(182), SITE(164924), nullptr, uint32_t(0)); });
(void)({ const Value t255252 = x_103710; invoke(t255252, NM(184), SITE(164925), nullptr, uint32_t(0)); });
(void)({ const Value t255253 = TX(14310); set(x_103710, NM(27), t255253, SITE(164926)); t255253; });
(void)({ const Value t255254 = x_103710; invoke(t255254, NM(180), SITE(164927), nullptr, uint32_t(0)); });
(void)({ const Value t255255 = x_103710; ({ const Value t255256[] = {Value(0.0), Value(0.0), Value((0.04 * num(k_103712))), Value((0.15 * num(k_103712))), Value(0.0), Value(0.0), Value(G.TAU65_4906)}; invoke(t255255, NM(181), SITE(164928), t255256, uint32_t(7)); }); });
(void)({ const Value t255257 = x_103710; invoke(t255257, NM(182), SITE(164929), nullptr, uint32_t(0)); });
(void)({ const Value t255258 = x_103710; invoke(t255258, NM(40), SITE(164930), nullptr, uint32_t(0)); });
return undefined;
}
// function 154350
Value w18201(const Call& c) { (void)c;     Value v_103900 = c[0]; 
return ({ const Value t255902 = ({ const Value t255900 = Value(num(v_103900)); ({ const Value t255901[] = {Value(16.0)}; invoke(t255900, NM(1128), SITE(165454), t255901, uint32_t(1)); }); }); ({ const Value t255903[] = {Value(2.0), TX(10)}; invoke(t255902, NM(1129), SITE(165455), t255903, uint32_t(2)); }); });
}
// function 154693
Value w18248(const Call& c) { (void)c;     Value a2_104166 = c[0]; Value b_104167 = c[1]; 
return Value(({ const double t256514 = ({ Value t256512 = get(b_104167, NM(248), SITE(165994)); (num(t256512) - num(get(a2_104166, NM(248), SITE(165995)))); }); truthy(t256514) ? t256514 : ({ Value t256513 = get(a2_104166, NM(141), SITE(165996)); (num(t256513) - num(get(b_104167, NM(141), SITE(165997)))); }); }));
}
// function 154810
Value w18270(const Call& c) { (void)c;     Value v_104305 = c[0]; 
return Value((num(v_104305) * 255.0));
}
// storeys 154813
Value w18271(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value PX_104306 = c[0]; Value PY_104307 = c[1]; Value m3_104308 = c[2]; Value foot8_104309 = c[3]; 
const Value t256732 = get(self, NM(1130), SITE(166163)); needObject(t256732); Value c2_104310 = get(t256732, NM(160), SITE(166164)); Value box10_104311 = get(t256732, NM(113), SITE(166165)); Value right_104312 = get(t256732, NM(327), SITE(166166)); Value L3_104313 = get(t256732, NM(192), SITE(166167)); Value s2_104314 = get(t256732, NM(78), SITE(166168)); Value H6_104315 = get(get(G.SITES_3684, NM(2172), SITE(166169)), NM(279), SITE(166170)); Value top3_104316 = ({ const Value t256733[] = {H6_104315, Value(0.0)}; call(PY_104307, undefined, t256733, uint32_t(2)); }); double up6_104317 = (3.3 * num(m3_104308)); double slab3_104318 = (0.42 * num(m3_104308)); double D10_104319 = (26.0 * num(m3_104308)); Value x02_104320 = ({ const Value t256734[] = {Value(((std::floor((num(s2_104314) / 8.0)) * 8.0) - 80.0)), Value(6.0)}; call(PX_104306, undefined, t256734, uint32_t(2)); }); double P82_104321 = ({ Value t256737 = ({ const Value t256735[] = {Value(8.0), Value(6.0)}; call(PX_104306, undefined, t256735, uint32_t(2)); }); (num(t256737) - num(({ const Value t256736[] = {Value(0.0), Value(6.0)}; call(PX_104306, undefined, t256736, uint32_t(2)); }))); });
{ double i_104322 = 0.0; Value y_104323 = top3_104316;
for (; (({ Value t256739 = y_104323; less(t256739, Value((num(get(box10_104311, NM(8), SITE(166171))) - up6_104317)), 1); }) && (i_104322 < 9.0)); (i_104322 = (i_104322 + 1.0)), (void)(y_104323 = Value((num(y_104323) - up6_104317)))) {
{
double k_104324 = Jpow(0.62, (i_104322 + 1.0));
(void)({ const Value t256744 = ({ const Value t256740[] = {({ const Value t256741[] = {get(L3_104313, NM(13), SITE(166172)), ({ const Value t256742 = L3_104313; ({ const Value t256743[] = {listed({Value(96.0), Value(99.0), Value(97.0)})}; invoke(t256742, NM(297), SITE(166173), t256743, uint32_t(1)); }); }), Value(k_104324)}; call(G.mixc2_1897, undefined, t256741, uint32_t(3)); })}; call(G.css2_1896, undefined, t256740, uint32_t(1)); }); set(c2_104310, NM(27), t256744, SITE(166174)); t256744; });
(void)({ const Value t256745 = c2_104310; ({ const Value t256746[] = {get(box10_104311, NM(7), SITE(166175)), Value((num(y_104323) - up6_104317)), get(box10_104311, NM(4), SITE(166176)), Value(((up6_104317 - slab3_104318) + 1.0))}; invoke(t256745, NM(46), SITE(166177), t256746, uint32_t(4)); }); });
Value lamp8_104325 = ({ const Value t256747[] = {listed({Value(222.0), Value(234.0), Value(226.0)}), Value(((0.75 * k_104324) + 0.12))}; call(G.css2_1896, undefined, t256747, uint32_t(2)); }); Value far7_104326 = ({ const Value t256748[] = {({ const Value t256749[] = {get(L3_104313, NM(13), SITE(166178)), ({ const Value t256750 = L3_104313; ({ const Value t256751[] = {listed({Value(112.0), Value(116.0), Value(114.0)})}; invoke(t256750, NM(297), SITE(166179), t256751, uint32_t(1)); }); }), Value(k_104324)}; call(G.mixc2_1897, undefined, t256749, uint32_t(3)); })}; call(G.css2_1896, undefined, t256748, uint32_t(1)); }); Value car3_104327 = ({ const Value t256752[] = {({ const Value t256753[] = {get(L3_104313, NM(13), SITE(166180)), ({ const Value t256754 = L3_104313; ({ const Value t256755[] = {listed({Value(72.0), Value(80.0), Value(86.0)})}; invoke(t256754, NM(297), SITE(166181), t256755, uint32_t(1)); }); }), Value(k_104324)}; call(G.mixc2_1897, undefined, t256753, uint32_t(3)); })}; call(G.css2_1896, undefined, t256752, uint32_t(1)); });
(void)({ D10_104319; undefined; });
{ double n3_104328 = 0.0;
for (; (n3_104328 < 24.0); (n3_104328 = (n3_104328 + 1.0))) {
{
Value x_104329 = add(x02_104320, Value((n3_104328 * P82_104321))); double id_104330 = ({ double t256757 = (std::floor((num(s2_104314) / 8.0)) - 10.0); (t256757 + n3_104328); });
if ((less(x_104329, add(right_104312, Value(P82_104321)), 1) || less(x_104329, Value((num(get(box10_104311, NM(7), SITE(166182))) - P82_104321)), 0))) {
continue;
}
(void)({ const Value t256758 = far7_104326; set(c2_104310, NM(27), t256758, SITE(166183)); t256758; });
(void)({ const Value t256759 = c2_104310; ({ const Value t256760[] = {x_104329, Value((num(y_104323) - up6_104317)), Value((0.5 * num(m3_104308))), Value((up6_104317 - slab3_104318))}; invoke(t256759, NM(46), SITE(166184), t256760, uint32_t(4)); }); });
if (less(({ const Value t256761[] = {Value(83.0), Value(i_104322), Value(id_104330)}; call(G.hash_260, undefined, t256761, uint32_t(3)); }), Value(0.75), 0)) {
{
(void)({ const Value t256762 = lamp8_104325; set(c2_104310, NM(27), t256762, SITE(166185)); t256762; });
(void)({ const Value t256763 = c2_104310; ({ const Value t256764[] = {Value(({ Value t256765 = add(x_104329, Value((P82_104321 * 0.5))); (num(t256765) - (1.1 * num(m3_104308))); })), Value(({ double t256766 = (num(y_104323) - up6_104317); (t256766 + (0.16 * num(m3_104308))); })), Value((2.2 * num(m3_104308))), Value(Jmax(1.0, (0.09 * num(m3_104308))))}; invoke(t256763, NM(46), SITE(166186), t256764, uint32_t(4)); }); });
}
}
(void)({ const Value t256767 = car3_104327; set(c2_104310, NM(27), t256767, SITE(166187)); t256767; });
{ double e_104331 = 0.0;
for (; (e_104331 < 3.0); (e_104331 = (e_104331 + 1.0))) {
if (less(({ const Value t256769[] = {Value(84.0), Value(i_104322), Value(id_104330), Value(e_104331)}; call(G.hash_260, undefined, t256769, uint32_t(4)); }), Value(0.42), 0)) {
{
Value q2_104332 = add(x_104329, Value((({ double t256770 = (((0.9 + (e_104331 * 2.05)) * num(m3_104308)) * P82_104321); (t256770 / (8.0 * num(m3_104308))); }) * 1.02))); double w_104333 = (((1.5 * P82_104321) / 8.0) / 1.0); double g_104334 = (num(y_104323) - slab3_104318);
(void)({ const Value t256771 = c2_104310; invoke(t256771, NM(180), SITE(166188), nullptr, uint32_t(0)); });
(void)({ const Value t256772 = c2_104310; ({ const Value t256773[] = {q2_104332, Value((g_104334 - (0.1 * num(m3_104308))))}; invoke(t256772, NM(187), SITE(166189), t256773, uint32_t(2)); }); });
(void)({ const Value t256774 = c2_104310; ({ const Value t256775[] = {q2_104332, Value((g_104334 - (0.72 * num(m3_104308))))}; invoke(t256774, NM(186), SITE(166190), t256775, uint32_t(2)); }); });
(void)({ const Value t256776 = c2_104310; ({ const Value t256777[] = {add(q2_104332, Value((w_104333 * 0.14))), Value((g_104334 - (0.8 * num(m3_104308))))}; invoke(t256776, NM(186), SITE(166191), t256777, uint32_t(2)); }); });
(void)({ const Value t256778 = c2_104310; ({ const Value t256779[] = {add(q2_104332, Value((w_104333 * 0.24))), Value((g_104334 - (1.36 * num(m3_104308))))}; invoke(t256778, NM(186), SITE(166192), t256779, uint32_t(2)); }); });
(void)({ const Value t256780 = c2_104310; ({ const Value t256781[] = {add(q2_104332, Value((w_104333 * 0.76))), Value((g_104334 - (1.36 * num(m3_104308))))}; invoke(t256780, NM(186), SITE(166193), t256781, uint32_t(2)); }); });
(void)({ const Value t256782 = c2_104310; ({ const Value t256783[] = {add(q2_104332, Value((w_104333 * 0.86))), Value((g_104334 - (0.8 * num(m3_104308))))}; invoke(t256782, NM(186), SITE(166194), t256783, uint32_t(2)); }); });
(void)({ const Value t256784 = c2_104310; ({ const Value t256785[] = {add(q2_104332, Value(w_104333)), Value((g_104334 - (0.72 * num(m3_104308))))}; invoke(t256784, NM(186), SITE(166195), t256785, uint32_t(2)); }); });
(void)({ const Value t256786 = c2_104310; ({ const Value t256787[] = {add(q2_104332, Value(w_104333)), Value((g_104334 - (0.1 * num(m3_104308))))}; invoke(t256786, NM(186), SITE(166196), t256787, uint32_t(2)); }); });
(void)({ const Value t256788 = c2_104310; invoke(t256788, NM(182), SITE(166197), nullptr, uint32_t(0)); });
}
}
} }
}
} }
(void)({ const Value t256794 = ({ const Value t256789[] = {({ const Value t256790 = L3_104313; ({ const Value t256791[] = {({ const Value t256792 = listed({Value(128.0), Value(131.0), Value(128.0)}); ({ const Value t256793[] = {Value(function(w18272, "", 1, {Value(k_104324)}, 2))}; invoke(t256792, NM(16), SITE(166198), t256793, uint32_t(1)); }); })}; invoke(t256790, NM(297), SITE(166199), t256791, uint32_t(1)); }); })}; call(G.css2_1896, undefined, t256789, uint32_t(1)); }); set(c2_104310, NM(27), t256794, SITE(166200)); t256794; });
(void)({ const Value t256795 = c2_104310; ({ const Value t256796[] = {get(box10_104311, NM(7), SITE(166201)), Value((num(y_104323) - slab3_104318)), get(box10_104311, NM(4), SITE(166202)), Value(slab3_104318)}; invoke(t256795, NM(46), SITE(166203), t256796, uint32_t(4)); }); });
(void)({ const Value t256802 = ({ const Value t256797[] = {({ const Value t256798 = L3_104313; ({ const Value t256799[] = {({ const Value t256800 = listed({Value(92.0), Value(95.0), Value(93.0)}); ({ const Value t256801[] = {Value(function(w18273, "", 1, {Value(k_104324)}, 2))}; invoke(t256800, NM(16), SITE(166204), t256801, uint32_t(1)); }); })}; invoke(t256798, NM(297), SITE(166205), t256799, uint32_t(1)); }); })}; call(G.css2_1896, undefined, t256797, uint32_t(1)); }); set(c2_104310, NM(27), t256802, SITE(166206)); t256802; });
(void)({ const Value t256803 = c2_104310; ({ const Value t256804[] = {get(box10_104311, NM(7), SITE(166207)), Value((num(y_104323) - (slab3_104318 * 0.16))), get(box10_104311, NM(4), SITE(166208)), Value((slab3_104318 * 0.16))}; invoke(t256803, NM(46), SITE(166209), t256804, uint32_t(4)); }); });
}
} }
return undefined;
}
// drift 155295
Value w18323(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_104600 = c[0]; Value v_104601 = c[1]; Value dt_104602 = c[2]; Value hold4_104603 = c[3]; Value s2_104604 = c[4]; Value goes2_104605 = c[5]; 
double way3_104606 = std::fabs(num(v_104601)); double dir_104607 = Jsign(num(v_104601));
if (((way3_104606 < 0.02) || less(dt_104602, Value(0.0), 2))) {
{
(void)({ const double t257443 = ({ const double t257442 = 0.0; set(self, NM(771), Value(t257442), SITE(166841)); t257442; }); set(self, NM(569), Value(t257443), SITE(166842)); t257443; });
if ((std::fabs(({ Value t257444 = get(self, NM(119), SITE(166843)); (num(t257444) - f18324(d_104600, goes2_104605)); })) < 0.001)) {
(void)({ const double t257445 = f18324(d_104600, goes2_104605); set(self, NM(119), Value(t257445), SITE(166844)); t257445; });
}
(void)({ const Value t257446 = get(self, NM(119), SITE(166845)); set(self, NM(706), t257446, SITE(166846)); t257446; });
return undefined;
}
}
{ double left_104613 = Jmin(num(dt_104602), 0.5);
for (; (left_104613 > 0.000001); (void)(left_104613 = (left_104613 - 0.01))) {
{
double h4_104614 = Jmin(0.01, left_104613); double x_104615 = (num(d_104600) - (num(v_104601) * left_104613)); double L3_104616 = (truthy(({ const Value t257448 = goes2_104605; !truthy(t257448) ? t257448 : Value(((x_104615 * Jsign(num(v_104601))) < 0.0)); })) ? Jmax(45.0, ((-26.0) - (x_104615 * Jsign(num(v_104601))))) : 120.0); double need3_104617 = ((5.2 * std::fabs(({ double t257450 = f18324(Value((truthy(({ const Value t257449 = goes2_104605; !truthy(t257449) ? t257449 : Value(((x_104615 * num(v_104601)) < 0.0)); })) ? 0.0 : (x_104615 + (num(v_104601) * G.EYE6_4932)))), goes2_104605); (t257450 - num(get(self, NM(119), SITE(166847)))); }))) * Jpow((way3_104606 / L3_104616), 2.0)); double most2_104618 = Jmax(({ double t257451 = (9.81 * num(hold4_104603)); (t257451 * (1.0 - (0.4 * num(get(self, NM(1327), SITE(166848)))))); }), Jmin(30.0, need3_104617));
Value a2_104619 = ({ const Value t257452[] = {Value(({ double t257457 = (2.0 * ({ double t257455 = ({ double t257453 = f18325(x_104615, dir_104607, way3_104606, goes2_104605); (t257453 - num(get(self, NM(119), SITE(166849)))); }); (t257455 - ({ Value t257454 = get(self, NM(569), SITE(166850)); (num(t257454) * G.EYE6_4932); })); })); (t257457 / ({ double t257456 = G.EYE6_4932; (t257456 * G.EYE6_4932); })); })), Value((-most2_104618)), Value(most2_104618)}; call(G.clamp24_4933, undefined, t257452, uint32_t(3)); });
(void)({ const Value t257458 = self; const Value t257460 = get(t257458, NM(771), SITE(166851)); const Value t257461 = add(t257460, ({ const Value t257462[] = {Value((num(a2_104619) - num(get(self, NM(771), SITE(166852))))), Value(((-48.0) * h4_104614)), Value((48.0 * h4_104614))}; call(G.clamp24_4933, undefined, t257462, uint32_t(3)); })); set(t257458, NM(771), t257461, SITE(166853)); t257461; });
(void)({ const Value t257465 = ({ const Value t257463[] = {({ Value t257464 = get(self, NM(569), SITE(166854)); add(t257464, Value((num(get(self, NM(771), SITE(166855))) * h4_104614))); }), Value(((-0.38) * way3_104606)), Value((0.38 * way3_104606))}; call(G.clamp24_4933, undefined, t257463, uint32_t(3)); }); set(self, NM(569), t257465, SITE(166856)); t257465; });
(void)({ const Value t257466 = self; const Value t257468 = get(t257466, NM(119), SITE(166857)); const Value t257469 = add(t257468, Value((num(get(self, NM(569), SITE(166858))) * h4_104614))); set(t257466, NM(119), t257469, SITE(166859)); t257469; });
if (less(get(self, NM(119), SITE(166860)), Value((-0.9)), 0)) {
{
(void)({ const double t257470 = (-0.9); set(self, NM(119), Value(t257470), SITE(166861)); t257470; });
(void)({ const double t257471 = Jmax(0.0, num(get(self, NM(569), SITE(166862)))); set(self, NM(569), Value(t257471), SITE(166863)); t257471; });
}
}
}
} }
if (((!truthy(goes2_104605) && (std::fabs(num(get(self, NM(119), SITE(166864)))) < 0.004)) && (std::fabs(num(get(self, NM(569), SITE(166865)))) < 0.02))) {
(void)({ const double t257474 = ({ const double t257473 = ({ const double t257472 = 0.0; set(self, NM(771), Value(t257472), SITE(166866)); t257472; }); set(self, NM(569), Value(t257473), SITE(166867)); t257473; }); set(self, NM(119), Value(t257474), SITE(166868)); t257474; });
}
(void)({ const Value t257475 = get(self, NM(119), SITE(166869)); set(self, NM(706), t257475, SITE(166870)); t257475; });
{
double z_104620 = (30.0 - num(get(self, NM(119), SITE(166871)))); double D10_104621 = std::fabs(num(d_104600)); double hi_104622 = (((D10_104621 > 74.0) && less(Value(D10_104621), get(G.STOP_813, NM(131), SITE(166873)), 0)) ? ((30.0 - ({ Value t257477 = ({ const Value t257476[] = {d_104600}; call(G.slip_818, undefined, t257476, uint32_t(1)); }); (num(t257477) * num(get(G.STOP_813, NM(706), SITE(166872)))); })) + 2.4) : 40.0); Value near13_104623 = ({ const Value t257478[] = {({ const Value t257479 = get(self, NM(4), SITE(166874)); ({ const Value t257480[] = {s2_104604}; invoke(t257479, NM(147), SITE(166875), t257480, uint32_t(1)); }); })}; call(G.nearOf_274, undefined, t257478, uint32_t(1)); }); double out10_104624 = (less(get(self, NM(119), SITE(166876)), Value(0.5), 0) ? 0.0 : ({ double t257482 = Jmin(((z_104620 + 0.85) - hi_104622), ((num(near13_104623) - z_104620) + 0.85)); Jmax(t257482, ((num(({ const Value t257481[] = {d_104600}; call(G.tarmac_1355, undefined, t257481, uint32_t(1)); })) - z_104620) + 0.85)); }));
(void)({ const Value t257484 = ({ const Value t257483[] = {Value((out10_104624 / 0.9)), Value(0.0), Value(1.0)}; call(G.clamp24_4933, undefined, t257483, uint32_t(3)); }); set(self, NM(1327), t257484, SITE(166877)); t257484; });
}
return undefined;
}
// function 155955
Value w18373(const Call& c) { (void)c;   const Value w_104823 = c.fn->held_()[0];  Value d_104824 = c[0]; 
return ({ const Value t258276 = w_104823; ({ const Value t258277[] = {d_104824}; invoke(t258276, NM(1254), SITE(167728), t258277, uint32_t(1)); }); });
}
// end 155976
Value w18376(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  Box* at15_104829 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* tap_104830 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_104833 = c[0]; 
if (truthy(({ const Value t258303 = at15_104829->v; !truthy(t258303) ? t258303 : Value(({ Value t258302 = get(e_104833, NM(2425), SITE(167761)); equal(t258302, get(at15_104829->v, NM(50), SITE(167762))); })); }))) {
{
if ((!truthy(get(at15_104829->v, NM(1785), SITE(167763))) && (({ Value t258305 = ({ const Value t258304[] = {e_104833}; call(G.fingerTime_46, undefined, t258304, uint32_t(1)); }); (num(t258305) - num(get(at15_104829->v, NM(153), SITE(167764)))); }) < 300.0))) {
{
Value n3_104834 = ({ const Value t258306 = global(NM(576), SITE(167765)); invoke(t258306, NM(577), SITE(167766), nullptr, uint32_t(0)); });
if (((num(n3_104834) - num(tap_104830->v)) < 350.0)) {
{
(void)({ const double t258307 = Jmod(num(add(get(self, NM(668), SITE(167767)), Value(1.0))), 3.0); set(self, NM(668), Value(t258307), SITE(167768)); t258307; });
(void)(tap_104830->v = Value(0.0));
}
} else {
(void)(tap_104830->v = n3_104834);
}
}
}
(void)(at15_104829->v = null);
}
}
return undefined;
}
// function 156001
Value w18378(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  Box* go4_104832 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* at15_104829 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_104836 = c[0]; 
if (truthy(({ const Value t258313 = go4_104832->v; !truthy(t258313) ? t258313 : Value(({ Value t258312 = get(e_104836, NM(2425), SITE(167778)); equal(t258312, get(go4_104832->v, NM(50), SITE(167779))); })); }))) {
{
double y_104838 = ({ Value t258314 = get(e_104836, NM(2421), SITE(167780)); (num(t258314) - num(get(go4_104832->v, NM(8), SITE(167781)))); });
double X_104839 = ({ Value t258315 = get(e_104836, NM(2420), SITE(167782)); (num(t258315) - num(get(go4_104832->v, NM(7), SITE(167783)))); });
if (truthy(get(self, NM(1760), SITE(167784)))) {
{
if (((std::fabs(X_104839) > 24.0) && (std::fabs(X_104839) > (1.4 * std::fabs(y_104838))))) {
{
(void)({ const Value t258316 = self; ({ const Value t258317[] = {Value(Jsign(X_104839))}; invoke(t258316, NM(2453), SITE(167785), t258317, uint32_t(1)); }); });
(void)(go4_104832->v = null);
}
}
}
} else {
if (((std::fabs(y_104838) > 24.0) && (std::fabs(y_104838) > (1.4 * std::fabs(X_104839))))) {
{
(void)({ const Value t258318 = self; ({ const Value t258319[] = {Value(Jsign(y_104838))}; invoke(t258318, NM(2453), SITE(167786), t258319, uint32_t(1)); }); });
(void)(go4_104832->v = null);
}
}
}
return undefined;
}
}
if ((!truthy(at15_104829->v) || ({ Value t258320 = get(e_104836, NM(2425), SITE(167787)); !equal(t258320, get(at15_104829->v, NM(50), SITE(167788))); }))) {
return undefined;
}
double d_104837 = ({ Value t258321 = get(e_104836, NM(2420), SITE(167789)); (num(t258321) - num(get(at15_104829->v, NM(7), SITE(167790)))); });
if ((std::fabs(d_104837) > 6.0)) {
(void)({ const bool t258322 = true; set(at15_104829->v, NM(1785), Value(t258322), SITE(167791)); t258322; });
}
if (truthy(get(at15_104829->v, NM(1785), SITE(167792)))) {
(void)({ const Value t258326 = ({ const Value t258323[] = {Value(({ Value t258325 = get(at15_104829->v, NM(131), SITE(167793)); (num(t258325) - (d_104837 / num(({ const Value t258324 = get(self, NM(3910), SITE(167794)); truthy(t258324) ? t258324 : Value(20.0); })))); })), Value((-34.0)), Value(34.0)}; call(G.clamp27_4975, undefined, t258323, uint32_t(3)); }); set(self, NM(3908), t258326, SITE(167795)); t258326; });
}
return undefined;
}
// paint 156534
Value w18430(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_105037 = c[0]; 
Box* wedge2_105073 = box();
Box* pour_105080 = box();
Box* fuel2_105081 = box();
Box* level2_105083 = box();
if (truthy(({ const bool t259144 = !truthy(({ const Value t259139 = get(self, NM(1760), SITE(168835)); !truthy(t259139) ? t259139 : get(self, NM(1512), SITE(168836)); })); !t259144 ? Value(t259144) : ({ const Value t259140 = get(get(self, NM(78), SITE(168837)), NM(512), SITE(168838)); ({ const Value t259141[] = {({ const Value t259142 = G.TICK_240; invoke(t259142, NM(54), SITE(168839), nullptr, uint32_t(0)); }), ({ const Value t259143 = get(t_105037, NM(1442), SITE(168840)); !t259143.none() ? t259143 : Value((num(get(t_105037, NM(1907), SITE(168841))) / 3.6)); })}; invoke(t259140, NM(424), SITE(168842), t259141, uint32_t(2)); }); }); }))) {
(void)({ const Value t259145 = get(self, NM(78), SITE(168843)); invoke(t259145, NM(2433), SITE(168844), nullptr, uint32_t(0)); });
}
Value x_105038 = ({ const Value t259146 = get(self, NM(78), SITE(168845)); invoke(t259146, NM(1224), SITE(168846), nullptr, uint32_t(0)); });
if ((!truthy(x_105038) || !truthy(get(self, NM(150), SITE(168847))))) {
return undefined;
}
const Value t259147 = get(self, NM(78), SITE(168848)); needObject(t259147); Value w_105039 = get(t259147, NM(4), SITE(168849)); Value h4_105040 = get(t259147, NM(203), SITE(168850)); Value i_105041 = ({ const Value t259148 = get(self, NM(3636), SITE(168851)); invoke(t259148, NM(1072), SITE(168852), nullptr, uint32_t(0)); }); Value g_105042 = ({ const Value t259149 = get(self, NM(3636), SITE(168853)); invoke(t259149, NM(3921), SITE(168854), nullptr, uint32_t(0)); }); bool mph_105043 = less(get(G.U_21, NM(164), SITE(168855)), Value(1.0), 0);
(void)({ g_105042; undefined; });
(void)({ const Value t259150 = self; ({ const Value t259151[] = {i_105041}; invoke(t259150, NM(1010), SITE(168856), t259151, uint32_t(1)); }); });
(void)({ const Value t259153 = ({ const Value t259152 = get(t_105037, NM(1442), SITE(168857)); !t259152.none() ? t259152 : Value((num(get(t_105037, NM(1907), SITE(168858))) / 3.6)); }); set(self, NM(1045), t259153, SITE(168859)); t259153; });
Value f3_105044 = ({ const Value t259154 = self; invoke(t259154, NM(298), SITE(168860), nullptr, uint32_t(0)); }); Value much2_105045 = get(G.HUD_66, NM(249), SITE(168861)); Value two8_105046 = ({ const bool t259157 = (less(h4_105040, Value(170.0), 1) && ({ Value t259155 = get(t_105037, NM(3942), SITE(168862)); !equal(t259155, ({ 0.0; undefined; })); })); !t259157 ? Value(t259157) : ({ const bool t259156 = !truthy(much2_105045); t259156 ? Value(t259156) : get(f3_105044, NM(326), SITE(168863)); }); }); Value cabin__105047 = ({ const bool t259160 = ((!truthy(get(f3_105044, NM(326), SITE(168864))) && less(much2_105045, Value(0.0), 1)) && less(much2_105045, Value(3.0), 0)); !t259160 ? Value(t259160) : ({ const Value t259158 = get(get(global(NM(5), SITE(168865)), NM(6), SITE(168866)), NM(18), SITE(168867)); ({ const Value t259159[] = {TX(4885)}; invoke(t259158, NM(2414), SITE(168868), t259159, uint32_t(1)); }); }); }); double prof_105048 = (truthy(({ const Value t259164 = ({ const Value t259163 = ({ const Value t259162 = ({ const Value t259161 = get(get(self, NM(200), SITE(168870)), NM(425), SITE(168871)); !truthy(t259161) ? t259161 : Value(less(much2_105045, Value(2.0), 0)); }); !truthy(t259162) ? t259162 : Value(less(h4_105040, Value(190.0), 1)); }); !truthy(t259163) ? t259163 : Value(!truthy(get(f3_105044, NM(326), SITE(168872)))); }); !truthy(t259164) ? t259164 : Value(less(global(NM(10), SITE(168873)), Value(680.0), 1)); })) ? (truthy(call(G.few_77, undefined, nullptr, uint32_t(0))) ? (truthy(get(f3_105044, NM(700), SITE(168869))) ? 75.0 : 67.0) : (truthy(cabin__105047) ? 107.0 : 62.0)) : 0.0); double info_105049 = (truthy(two8_105046) ? 38.0 : (truthy(cabin__105047) ? (less(much2_105045, Value(1.0), 1) ? 0.0 : (truthy(prof_105048) ? 22.0 : (less(global(NM(10), SITE(168874)), Value(680.0), 1) ? 40.0 : 44.0))) : (truthy(({ const bool t259165 = less(much2_105045, Value(1.0), 1); t259165 ? Value(t259165) : call(G.few_77, undefined, nullptr, uint32_t(0)); })) ? 0.0 : 20.0))); Value lie2_105050 = (truthy(get(f3_105044, NM(700), SITE(168876))) ? add(get(f3_105044, NM(700), SITE(168875)), Value(prof_105048)) : Value(0.0)); Value H6_105051 = (truthy(get(f3_105044, NM(700), SITE(168877))) ? h4_105040 : Value((num(h4_105040) - prof_105048))); double foot8_105052 = (truthy(get(f3_105044, NM(326), SITE(168878))) ? (num(H6_105051) * 0.33) : 0.0);
{
Value wide4_105112 = ({ const Value t259168 = ({ const Value t259167 = ({ const Value t259166 = get(f3_105044, NM(326), SITE(168879)); !truthy(t259166) ? t259166 : Value(!truthy(get(f3_105044, NM(2050), SITE(168880)))); }); !truthy(t259167) ? t259167 : Value(!truthy(get(f3_105044, NM(399), SITE(168881)))); }); !truthy(t259168) ? t259168 : get(f3_105044, NM(3941), SITE(168882)); }); double room8_105113 = (truthy(wide4_105112) ? ({ double t259174 = (num(get(get(f3_105044, NM(3941), SITE(168883)), NM(29), SITE(168884))) - 2.0); Jmin(t259174, ({ double t259173 = Jround((num(w_105039) * (truthy(({ const Value t259171 = G.SLIM2_4972; ({ const Value t259172[] = {i_105041}; invoke(t259171, NM(306), SITE(168886), t259172, uint32_t(1)); }); })) ? 0.48 : (truthy(({ const Value t259169 = G.PLATE_4973; ({ const Value t259170[] = {i_105041}; invoke(t259169, NM(306), SITE(168885), t259170, uint32_t(1)); }); })) ? 0.423 : (equal(i_105041, Value(15.0)) ? 0.396 : 0.406))))); (t259173 - Jround(num(get(get(f3_105044, NM(3941), SITE(168887)), NM(12), SITE(168888))))); })); }) : 0.0);
(void)({ Value t259176 = G.HUD_66; ({ const double t259175 = (((room8_105113 >= 186.0) && less(get(G.HUD_66, NM(2546), SITE(168889)), Value(3.0), 1)) ? room8_105113 : 0.0); set(t259176, NM(2544), Value(t259175), SITE(168890)); t259175; }); });
(void)({ Value t259180 = G.HUD_66; ({ const double t259179 = (truthy(({ const Value t259178 = ({ const Value t259177 = wide4_105112; !truthy(t259177) ? t259177 : get(self, NM(1760), SITE(168891)); }); !truthy(t259178) ? t259178 : Value(equal(get(g_105042, NM(881), SITE(168892)), Value(0.0))); })) ? room8_105113 : 0.0); set(t259180, NM(446), Value(t259179), SITE(168893)); t259179; }); });
Value B13_105114 = get(get(global(NM(5), SITE(168894)), NM(6), SITE(168895)), NM(18), SITE(168896)); bool on13_105115 = less(call(G.eights_100, undefined, nullptr, uint32_t(0)), Value(0.0), 1);
if (!equal(({ const Value t259181 = B13_105114; ({ const Value t259182[] = {TX(47)}; invoke(t259181, NM(2414), SITE(168897), t259182, uint32_t(1)); }); }), Value(on13_105115))) {
(void)({ const Value t259183 = B13_105114; ({ const Value t259184[] = {TX(47), Value(on13_105115)}; invoke(t259183, NM(19), SITE(168898), t259184, uint32_t(2)); }); });
}
}
Value st4_105053 = made(SHAPE(2508), {get(self, NM(1760), SITE(168899)), ({ const Value t259185 = get(self, NM(3927), SITE(168900)); truthy(t259185) ? t259185 : Value(0.0); }), (truthy(get(self, NM(1760), SITE(168901))) ? Value(900.0) : ({ 0.0; undefined; })), Value((({ Value t259186 = get(t_105037, NM(1434), SITE(168902)); equal(t259186, ({ 0.0; undefined; })); }) || less(get(t_105037, NM(1434), SITE(168903)), Value(0.0), 1))), get(self, NM(1819), SITE(168904)), ({ const Value t259187 = get(t_105037, NM(1442), SITE(168905)); !t259187.none() ? t259187 : Value((num(get(t_105037, NM(1907), SITE(168906))) / 3.6)); }), lengthOf(element(G.ART_971, i_105041), SITE(168907)), i_105041, get(self, NM(54), SITE(168908)), get(get(self, NM(1032), SITE(168909)), NM(706), SITE(168910)), get(get(self, NM(1032), SITE(168911)), NM(1327), SITE(168912)), get(get(self, NM(1032), SITE(168913)), NM(771), SITE(168914)), get(get(get(self, NM(1032), SITE(168915)), NM(2307), SITE(168916)), NM(767), SITE(168917)), get(self, NM(3943), SITE(168918)), (truthy(get(f3_105044, NM(326), SITE(168925))) ? Value(({ Value t259188 = get(f3_105044, NM(479), SITE(168919)); (num(t259188) - (0.12 * num(get(self, NM(981), SITE(168920))))); })) : (less(much2_105045, Value(2.0), 1) ? Value(0.64) : (less(H6_105051, Value(200.0), 1) ? Value((({ double t259191 = ({ double t259190 = ((num(H6_105051) - num(lie2_105050)) - info_105049); (t259190 - ({ double t259189 = (num(element(listed({Value(0.06), Value(0.11), Value(0.17)}), much2_105045)) * num(H6_105051)); Jmax(t259189, (14.0 + (74.0 * num(get(self, NM(981), SITE(168921)))))); })); }); Jmin(t259191, num(((less(get(f3_105044, NM(511), SITE(168923)), Value(200.0), 1) && !truthy(get(self, NM(1760), SITE(168924)))) ? Value((num(get(f3_105044, NM(511), SITE(168922))) - 24.0)) : H6_105051))); }) / num(H6_105051))) : ({ 0.0; undefined; })))), Value((9.0 * num(get(self, NM(981), SITE(168926))))), Value(({ double t259195 = (truthy(get(f3_105044, NM(2050), SITE(168927))) ? 1.16 : 1.0); (t259195 * (1.0 + ({ Value t259194 = get(self, NM(981), SITE(168928)); (num(t259194) * num(({ const Value t259193 = ({ Value t259192 = listed({Value(0.22), Value(0.75), Value((-0.12))}); element(t259192, get(self, NM(668), SITE(168929))); }); !t259193.none() ? t259193 : Value(0.0); }))); }))); })), get(self, NM(122), SITE(168930)), Value(function(w18431, "laid", 4, {i_105041, self}, 2)), ({ const Value t259196 = get(self, NM(2067), SITE(168931)); ({ const Value t259197[] = {t_105037, Value(0.0), Value(0.0)}; invoke(t259196, NM(1195), SITE(168932), t259197, uint32_t(3)); }); }), Value(Jmin(1.0, ({ Value t259201 = ({ const Value t259198 = get(t_105037, NM(0), SITE(168933)); truthy(t259198) ? t259198 : Value(0.0); }); (num(t259201) / num(({ const Value t259200 = get(({ const Value t259199 = get(self, NM(3636), SITE(168934)); invoke(t259199, NM(2285), SITE(168935), nullptr, uint32_t(0)); }), NM(1922), SITE(168936)); truthy(t259200) ? t259200 : Value(7000.0); }))); }))), get(self, NM(2474), SITE(168937)), get(self, NM(468), SITE(168938)), ({ const Value t259203 = self; Value t259202 = get(t259203, NM(1435), SITE(168939)); if (t259202.none()) { t259202 = ({ const Value t259204 = self; invoke(t259204, NM(1469), SITE(168941), nullptr, uint32_t(0)); }); set(t259203, NM(1435), t259202, SITE(168940)); } t259202; }), get(self, NM(1376), SITE(168942)), ({ const Value t259205 = get(self, NM(3922), SITE(168943)); !truthy(t259205) ? t259205 : Value((std::fabs(num(get(t_105037, NM(1907), SITE(168944)))) > 1.0)); }), ({ const Value t259207 = get(self, NM(288), SITE(168945)); !truthy(t259207) ? t259207 : made(SHAPE(2315), {(truthy(({ const Value t259206 = get(get(self, NM(288), SITE(168948)), NM(1409), SITE(168949)); !truthy(t259206) ? t259206 : Value(less(get(t_105037, NM(1434), SITE(168950)), Value(0.0), 1)); })) ? ({ 0.0; undefined; }) : get(get(self, NM(288), SITE(168946)), NM(479), SITE(168947))), get(get(self, NM(288), SITE(168951)), NM(455), SITE(168952)), get(get(self, NM(288), SITE(168953)), NM(666), SITE(168954)), Value((less(get(t_105037, NM(1434), SITE(168955)), Value(0.0), 1) && less(get(t_105037, NM(38), SITE(168956)), Value(0.0), 0)))}); }), get(self, NM(133), SITE(168957)), ({ Value t259209; t259209 = ({ const Value t259210 = get(self, NM(1159), SITE(168958)); if (t259210.none()) goto L259208; get(t259210, NM(534), SITE(168959)); }); L259208: t259209; }), get(self, NM(154), SITE(168960)), (mph_105043 ? TX(982) : ({ 0.0; undefined; })), ({ const Value t259212 = ({ Value t259211 = G.SHARE3_4964; element(t259211, get(get(self, NM(200), SITE(168961)), NM(748), SITE(168962))); }); !t259212.none() ? t259212 : Value(0.85); }), get(g_105042, NM(449), SITE(168963)), Value(function(w18433, "car", 6, {i_105041, w_105039, H6_105051, self}, 2))}); Value box10_105054 = made(SHAPE(2319), {Value(0.0), Value(0.0), w_105039, H6_105051, Value((truthy(get(get(self, NM(78), SITE(168966)), NM(665), SITE(168967))) ? (num(add(get(get(self, NM(78), SITE(168964)), NM(665), SITE(168965)), h4_105040)) - num(H6_105051)) : 0.0))}); Value flat11_105055 = Value(function(w18435, "flat11", 0, {x_105038, box10_105054, st4_105053, self}, 2)); Value r_105056 = (truthy(({ const Value t259235 = get(self, NM(1760), SITE(169009)); !truthy(t259235) ? t259235 : get(self, NM(1512), SITE(169010)); })) ? ({ const Value t259213 = get(self, NM(1512), SITE(168968)); ({ const Value t259214[] = {x_105038, box10_105054, st4_105053, made(SHAPE(2509), {get(g_105042, NM(881), SITE(168969)), t_105037, lie2_105050, Value(({ double t259216 = (((equal(get(g_105042, NM(881), SITE(168971)), Value(2.0)) && less(much2_105045, Value(3.0), 0)) && less(get(f3_105044, NM(511), SITE(168972)), Value(200.0), 1)) ? ((num(H6_105051) - num(get(f3_105044, NM(511), SITE(168970)))) + 14.0) : 0.0); Jmax(t259216, num(({ Value t259215 = add(add(Value(((equal(much2_105045, Value(2.0)) && !truthy(get(f3_105044, NM(326), SITE(168974)))) ? (truthy(cabin__105047) ? (less(global(NM(10), SITE(168973)), Value(680.0), 1) ? 58.0 : 62.0) : 20.0) : info_105049)), lie2_105050), Value(4.0)); add(t259215, (equal(get(g_105042, NM(881), SITE(168975)), Value(2.0)) ? call(G.stoop_65, undefined, nullptr, uint32_t(0)) : Value(0.0))); }))); })), Value((less(much2_105045, Value(2.0), 1) && !truthy(get(f3_105044, NM(326), SITE(168976))))), ({ Value t259218; t259218 = ({ const Value t259219 = get(self, NM(3636), SITE(168977)); const Value t259220 = get(t259219, NM(2285), SITE(168978)); if (t259220.none()) goto L259217; call(t259220, t259219, nullptr, uint32_t(0)); }); L259217: t259218; }), (truthy(({ const Value t259233 = ({ const Value t259231 = get(f3_105044, NM(700), SITE(168999)); !truthy(t259231) ? t259231 : Value(!equal(get(g_105042, NM(881), SITE(169000)), Value(2.0))); }); !truthy(t259233) ? t259233 : Value(!truthy(({ const Value t259232 = get(g_105042, NM(881), SITE(169001)); !truthy(t259232) ? t259232 : Value(less(get(element(G.ART_971, i_105041), NM(42), SITE(169002)), Value(1.9), 2)); }))); })) ? Value((({ double t259225 = (num(h4_105040) * 0.2); Jmax(t259225, ({ double t259224 = ({ double t259222 = (less(get(element(G.ART_971, i_105041), NM(42), SITE(168980)), Value(3.0), 1) ? 0.58 : (less(get(element(G.ART_971, i_105041), NM(42), SITE(168979)), Value(1.9), 1) ? 0.48 : 0.4)); (t259222 * ({ double t259221 = (num(h4_105040) - num(get(f3_105044, NM(700), SITE(168981)))); (t259221 - (less(get(element(G.ART_971, i_105041), NM(42), SITE(168983)), Value(1.9), 1) ? (less(global(NM(10), SITE(168982)), Value(680.0), 1) ? 62.0 : 0.0) : prof_105048)); })); }); Jmin(t259224, num((less(get(f3_105044, NM(511), SITE(168986)), Value(200.0), 1) ? Value(({ Value t259223 = get(f3_105044, NM(511), SITE(168984)); (num(t259223) - ((less(get(element(G.ART_971, i_105041), NM(42), SITE(168985)), Value(3.0), 1) ? 0.27 : 0.42) * num(w_105039))); })) : h4_105040))); })); }) / num(h4_105040))) : ((((!truthy(get(f3_105044, NM(326), SITE(168996))) && !truthy(much2_105045)) && !truthy(get(g_105042, NM(881), SITE(168997)))) && less(get(f3_105044, NM(511), SITE(168998)), Value(200.0), 1)) ? Value(({ double t259229 = (less(global(NM(10), SITE(168987)), Value(680.0), 1) ? 0.2 : 0.15); Jmax(t259229, ({ double t259228 = (({ double t259226 = (less(get(element(G.ART_971, i_105041), NM(42), SITE(168989)), Value(3.0), 1) ? 0.58 : (less(get(element(G.ART_971, i_105041), NM(42), SITE(168988)), Value(1.9), 1) ? 0.48 : 0.42)); (t259226 * (num(H6_105051) - info_105049)); }) / num(H6_105051)); Jmin(t259228, (({ Value t259227 = get(f3_105044, NM(511), SITE(168990)); (num(t259227) - ((less(get(element(G.ART_971, i_105041), NM(42), SITE(168991)), Value(3.0), 1) ? 0.27 : 0.42) * num(w_105039))); }) / num(H6_105051))); })); })) : (((!truthy(get(f3_105044, NM(326), SITE(168994))) && less(much2_105045, Value(3.0), 0)) && less(get(element(G.ART_971, i_105041), NM(42), SITE(168995)), Value(1.9), 1)) ? Value(({ double t259230 = (less(get(element(G.ART_971, i_105041), NM(42), SITE(168992)), Value(3.0), 1) ? 0.58 : 0.48); (t259230 * (less(global(NM(10), SITE(168993)), Value(680.0), 1) ? (1.0 - ((62.0 - prof_105048) / num(H6_105051))) : 1.0)); })) : ({ 0.0; undefined; })))), Value((((!truthy(get(f3_105044, NM(326), SITE(169003))) && less(much2_105045, Value(3.0), 0)) && less(get(element(G.ART_971, i_105041), NM(42), SITE(169004)), Value(3.0), 1)) ? (num(w_105039) * 0.46) : 0.0)), get(f3_105044, NM(326), SITE(169005)), get(f3_105044, NM(2050), SITE(169006)), Value(function(w18436, "floor", 0, {f3_105044}, 2)), Value((truthy(({ const Value t259234 = self; invoke(t259234, NM(289), SITE(169007), nullptr, uint32_t(0)); })) ? 1.0 : 0.0))}), flat11_105055}; invoke(t259213, NM(334), SITE(169008), t259214, uint32_t(5)); }); }) : call(flat11_105055, undefined, nullptr, uint32_t(0)));
{
Value c2_105135 = ({ const Value t259237 = self; Value t259236 = get(t259237, NM(995), SITE(169011)); if (!truthy(t259236)) { t259236 = construct(G.Cover_255, nullptr, uint32_t(0)); set(t259237, NM(995), t259236, SITE(169012)); } t259236; });
if (less(({ const Value t259238 = c2_105135; ({ const Value t259239[] = {({ const Value t259241 = ({ const Value t259240 = get(self, NM(1760), SITE(169013)); !truthy(t259240) ? t259240 : Value(!truthy(get(self, NM(3630), SITE(169014)))); }); !truthy(t259241) ? t259241 : Value(!truthy(get(self, NM(581), SITE(169015)))); }), get(self, NM(1512), SITE(169016)), ({ const Value t259242 = get(t_105037, NM(1442), SITE(169017)); !t259242.none() ? t259242 : Value((num(get(t_105037, NM(1907), SITE(169018))) / 3.6)); }), ({ const Value t259243 = get(self, NM(3932), SITE(169019)); truthy(t259243) ? t259243 : Value(0.0); })}; invoke(t259238, NM(424), SITE(169020), t259239, uint32_t(4)); }); }), Value(0.0), 1)) {
{
Value C6_105136 = ({ const Value t259244 = get(self, NM(150), SITE(169021)); ({ const Value t259245[] = {get(self, NM(1819), SITE(169022))}; invoke(t259244, NM(118), SITE(169023), t259245, uint32_t(1)); }); }); Value q2_105137 = ({ const Value t259250 = ({ const Value t259248 = ({ const Value t259246 = listed({get(get(C6_105136, NM(121), SITE(169024)), NM(392), SITE(169025)), get(get(C6_105136, NM(121), SITE(169026)), NM(1385), SITE(169027))}); ({ const Value t259247[] = {Value(function(w18437, "", 1, {self}, 2))}; invoke(t259246, NM(16), SITE(169028), t259247, uint32_t(1)); }); }); ({ const Value t259249[] = {Value(function(w18438, "", 1, {}, 2))}; invoke(t259248, NM(381), SITE(169029), t259249, uint32_t(1)); }); }); truthy(t259250) ? t259250 : listed({Value(104.0), Value(112.0), Value(80.0)}); }); Value pick6_105138 = ({ Value t259252; t259252 = ({ const Value t259254 = ({ Value t259253 = G.GO3_4967; element(t259253, get(get(self, NM(200), SITE(169030)), NM(79), SITE(169031))); }); if (t259254.none()) goto L259251; ({ const Value t259255[] = {Value(function(w18439, "", 1, {C6_105136}, 2))}; invoke(t259254, NM(381), SITE(169032), t259255, uint32_t(1)); }); }); L259251: t259252; });
(void)({ const double t259256 = (truthy(get(f3_105044, NM(326), SITE(169033))) ? (num(H6_105051) * 0.42) : ((num(add(Value(Jmin(112.0, (num(H6_105051) * 0.3))), H6_105051)) - info_105049) / 2.0)); set(c2_105135, NM(620), Value(t259256), SITE(169034)); t259256; });
double lies4_105139 = Jmin(0.92, num(({ const Value t259257 = get(r_105056, NM(358), SITE(169035)); truthy(t259257) ? t259257 : Value(0.0); }))); Value soil_105140 = ((lies4_105139 > 0.02) ? ({ const Value t259258 = q2_105137; ({ const Value t259259[] = {Value(function(w18440, "", 2, {Value(lies4_105139)}, 2))}; invoke(t259258, NM(16), SITE(169036), t259259, uint32_t(1)); }); }) : q2_105137);
(void)({ const Value t259260 = c2_105135; ({ const Value t259261[] = {x_105038, box10_105054, get(r_105056, NM(242), SITE(169037)), ({ Value t259263; t259263 = ({ const Value t259264 = get(r_105056, NM(242), SITE(169038)); if (t259264.none()) goto L259262; const Value t259265 = get(t259264, NM(297), SITE(169039)); if (t259265.none()) goto L259262; ({ const Value t259266[] = {soil_105140}; call(t259265, t259264, t259266, uint32_t(1)); }); }); L259262: t259263; }), ({ const Value t259270 = ({ Value t259268; t259268 = ({ const Value t259269 = get(self, NM(1512), SITE(169040)); if (t259269.none()) goto L259267; get(t259269, NM(303), SITE(169041)); }); L259267: t259268; }); !t259270.none() ? t259270 : Value((truthy(get(f3_105044, NM(326), SITE(169042))) ? 0.3 : 0.5)); }), ({ const Value t259279 = ({ const Value t259278 = (truthy(({ const Value t259277 = ({ const Value t259275 = get(self, NM(3906), SITE(169044)); !truthy(t259275) ? t259275 : Value(({ Value t259274 = element(get(self, NM(3906), SITE(169045)), 2.0); equal(t259274, get(get(self, NM(200), SITE(169046)), NM(79), SITE(169047))); })); }); !truthy(t259277) ? t259277 : Value((std::fabs(({ Value t259276 = element(get(self, NM(3906), SITE(169048)), 0.0); (num(t259276) - num(get(self, NM(1819), SITE(169049)))); })) < 60.0)); })) ? element(get(self, NM(3906), SITE(169043)), 1.0) : ({ Value t259272; t259272 = ({ const Value t259273 = pick6_105138; if (t259273.none()) goto L259271; element(t259273, 1.0); }); L259271: t259272; })); truthy(t259278) ? t259278 : get(get(C6_105136, NM(121), SITE(169050)), NM(65), SITE(169051)); }); truthy(t259279) ? t259279 : TX(2); }), Value(Jmod(num(get(C6_105136, NM(129), SITE(169052))), 9973.0)), get(c2_105135, NM(620), SITE(169053))}; invoke(t259260, NM(334), SITE(169054), t259261, uint32_t(8)); }); });
}
}
}
(void)({ const Value t259280 = get(r_105056, NM(176), SITE(169055)); set(self, NM(3910), t259280, SITE(169056)); t259280; });
(void)({ const bool t259282 = ({ Value t259281 = get(r_105056, NM(1445), SITE(169057)); less(t259281, Value((truthy(get(self, NM(224), SITE(169058))) ? 0.12 : 0.3)), 1); }); set(self, NM(224), Value(t259282), SITE(169059)); t259282; });
(void)({ const Value t259283 = get(r_105056, NM(1445), SITE(169060)); set(self, NM(1445), t259283, SITE(169061)); t259283; });
(void)({ const Value t259285 = (truthy(get(r_105056, NM(242), SITE(169065))) ? ({ const Value t259284[] = {get(r_105056, NM(242), SITE(169062)), get(self, NM(150), SITE(169063)), get(self, NM(1819), SITE(169064))}; call(G.within_324, undefined, t259284, uint32_t(3)); }) : null); set(self, NM(522), t259285, SITE(169066)); t259285; });
(void)({ const Value t259286 = get(r_105056, NM(269), SITE(169067)); set(self, NM(269), t259286, SITE(169068)); t259286; });
(void)({ const Value t259287 = get(r_105056, NM(313), SITE(169069)); set(self, NM(313), t259287, SITE(169070)); t259287; });
(void)({ const Value t259288 = get(r_105056, NM(225), SITE(169071)); set(self, NM(225), t259288, SITE(169072)); t259288; });
(void)({ const Value t259291 = ({ const Value t259290 = self; Value t259289 = get(t259290, NM(2051), SITE(169073)); if (!truthy(t259289)) { t259289 = construct(G.RoadFeel_4962, nullptr, uint32_t(0)); set(t259290, NM(2051), t259289, SITE(169074)); } t259289; }); ({ const Value t259292[] = {made(SHAPE(2510), {get(self, NM(150), SITE(169075)), get(r_105056, NM(151), SITE(169076)), get(self, NM(1819), SITE(169077)), ({ const Value t259293 = get(t_105037, NM(1442), SITE(169078)); !t259293.none() ? t259293 : Value((num(get(t_105037, NM(1907), SITE(169079))) / 3.6)); }), Value(({ Value t259297 = get(({ const Value t259294 = get(element(G.ART_971, i_105041), NM(588), SITE(169080)); ({ const Value t259295[] = {Value((-1.0))}; invoke(t259294, NM(54), SITE(169081), t259295, uint32_t(1)); }); }), NM(7), SITE(169082)); (num(t259297) - (num(({ Value t259296 = get(element(G.ART_971, i_105041), NM(716), SITE(169083)); add(t259296, get(element(G.ART_971, i_105041), NM(665), SITE(169084))); })) / 2.0)); })), get(self, NM(3932), SITE(169085)), ({ const Value t259298 = get(get(self, NM(2067), SITE(169086)), NM(115), SITE(169087)); truthy(t259298) ? t259298 : Value(0.0); }), get(({ const Value t259299[] = {get(self, NM(150), SITE(169088))}; call(G.liveOf_2010, undefined, t259299, uint32_t(1)); }), NM(748), SITE(169089)), get(r_105056, NM(358), SITE(169090)), get(get(r_105056, NM(151), SITE(169091)), NM(520), SITE(169092)), Value((less(get(get(self, NM(1032), SITE(169093)), NM(706), SITE(169094)), Value(0.4), 1) || !!truthy(get(self, NM(581), SITE(169095))))), (truthy(get(self, NM(581), SITE(169097))) ? null : get(self, NM(1032), SITE(169096)))}), Value(function(w18441, "", 2, {self}, 2))}; invoke(t259291, NM(424), SITE(169098), t259292, uint32_t(2)); }); });
{
Value A3_105148 = get(self, NM(522), SITE(169099)); double l2_105149 = (truthy(A3_105148) ? (num(({ Value t259301 = ({ Value t259300 = element(A3_105148, 0.0); add(t259300, element(A3_105148, 1.0)); }); add(t259301, element(A3_105148, 2.0)); })) / 3.0) : 0.0); double p_105150 = (l2_105149 * ({ Value t259319 = ({ const Value t259302 = get(r_105056, NM(358), SITE(169100)); truthy(t259302) ? t259302 : Value(0.0); }); Value t259320 = ({ const Value t259306 = ({ Value t259304; t259304 = ({ const Value t259305 = get(r_105056, NM(242), SITE(169101)); if (t259305.none()) goto L259303; get(t259305, NM(1184), SITE(169102)); }); L259303: t259304; }); truthy(t259306) ? t259306 : Value(0.0); }); Value t259321 = ({ const Value t259307 = get(get(r_105056, NM(151), SITE(169103)), NM(210), SITE(169104)); truthy(t259307) ? t259307 : Value(0.0); }); double t259322 = (truthy(({ Value t259309; t259309 = ({ const Value t259311 = ({ const Value t259310 = get(get(get(self, NM(150), SITE(169105)), NM(79), SITE(169106)), NM(419), SITE(169107)); if (t259310.none()) goto L259308; element(t259310, get(get(r_105056, NM(151), SITE(169108)), NM(404), SITE(169109))); }); if (t259311.none()) goto L259308; get(t259311, NM(509), SITE(169110)); }); L259308: t259309; })) ? 0.7 : 0.0); double t259323 = (truthy(get(get(get(self, NM(150), SITE(169111)), NM(79), SITE(169112)), NM(996), SITE(169113))) ? 0.9 : 0.0); Jmax(Jmax(Jmax(Jmax(Jmax(Jmax(num(t259319), num(t259320)), num(t259321)), t259322), t259323), num(({ const Value t259318 = ({ const Value t259317 = ({ const Value t259313 = get(self, NM(1760), SITE(169114)); !truthy(t259313) ? t259313 : Value(equal(get(({ const Value t259312 = get(self, NM(3636), SITE(169115)); invoke(t259312, NM(3921), SITE(169116), nullptr, uint32_t(0)); }), NM(881), SITE(169117)), Value(1.0))); }); !truthy(t259317) ? t259317 : ({ Value t259315; t259315 = ({ const Value t259316 = get(self, NM(1512), SITE(169118)); if (t259316.none()) goto L259314; get(t259316, NM(1160), SITE(169119)); }); L259314: t259315; }); }); truthy(t259318) ? t259318 : Value(0.0); }))), 0.3); }));
(void)({ const Value t259324 = G.EYE_105; const Value t259326 = get(t259324, NM(36), SITE(169120)); const Value t259327 = add(t259326, Value((({ Value t259329 = ({ const Value t259328[] = {Value(((p_105150 - 0.3) / 0.2))}; call(G.clamp27_4975, undefined, t259328, uint32_t(1)); }); (num(t259329) - num(get(G.EYE_105, NM(36), SITE(169121)))); }) * 0.06))); set(t259324, NM(36), t259327, SITE(169122)); t259327; });
(void)({ const double t259330 = p_105150; set(self, NM(610), Value(t259330), SITE(169123)); t259330; });
Value B13_105151 = get(get(global(NM(5), SITE(169124)), NM(6), SITE(169125)), NM(18), SITE(169126)); Value on13_105152 = ({ const Value t259331 = B13_105151; ({ const Value t259332[] = {TX(367)}; invoke(t259331, NM(2414), SITE(169127), t259332, uint32_t(1)); }); });
if ((truthy(on13_105152) ? less(get(G.EYE_105, NM(36), SITE(169128)), Value(0.35), 0) : less(get(G.EYE_105, NM(36), SITE(169129)), Value(0.65), 1))) {
(void)({ const Value t259333 = B13_105151; ({ const Value t259334[] = {TX(367), Value(!truthy(on13_105152))}; invoke(t259333, NM(19), SITE(169130), t259334, uint32_t(2)); }); });
}
}
(void)({ const Value t259336 = ({ const Value t259335 = get(get(r_105056, NM(151), SITE(169131)), NM(520), SITE(169132)); truthy(t259335) ? t259335 : Value(0.0); }); set(self, NM(3919), t259336, SITE(169133)); t259336; });
(void)({ const Value t259338 = ({ const Value t259337 = get(r_105056, NM(358), SITE(169134)); truthy(t259337) ? t259337 : Value(0.0); }); set(self, NM(3920), t259338, SITE(169135)); t259338; });
(void)({ const Value t259339 = get(get(r_105056, NM(151), SITE(169136)), NM(66), SITE(169137)); set(self, NM(66), t259339, SITE(169138)); t259339; });
(void)({ const bool t259340 = !!truthy(get(get(r_105056, NM(151), SITE(169139)), NM(517), SITE(169140))); set(self, NM(320), Value(t259340), SITE(169141)); t259340; });
(void)({ const bool t259341 = !!truthy(get(get(r_105056, NM(151), SITE(169142)), NM(482), SITE(169143))); set(self, NM(482), Value(t259341), SITE(169144)); t259341; });
Value o_105057 = ({ const Value t259342 = get(self, NM(150), SITE(169145)); ({ const Value t259343[] = {get(self, NM(1819), SITE(169146)), get(self, NM(133), SITE(169147))}; invoke(t259342, NM(54), SITE(169148), t259343, uint32_t(2)); }); }); double hh_105058 = std::floor(Jmod(num(get(self, NM(133), SITE(169149))), 24.0)); double mm_105059 = std::floor((Jmod(num(get(self, NM(133), SITE(169150))), 1.0) * 60.0)); double y_105060 = (({ double t259344 = ((num(H6_105051) - num(lie2_105050)) - info_105049); (t259344 - (truthy(get(f3_105044, NM(326), SITE(169152))) ? (num(get(f3_105044, NM(3641), SITE(169151))) - info_105049) : 0.0)); }) + 12.0); Value up6_105061 = ({ const Value t259345 = self; ({ const Value t259346[] = {Value((num(get(o_105057, NM(418), SITE(169153))) * 100.0))}; invoke(t259345, NM(445), SITE(169154), t259346, uint32_t(1)); }); });
(void)({ const Value t259347 = TX(13); set(x_105038, NM(31), t259347, SITE(169155)); t259347; });
{

{
double go4_105160 = (truthy(get(self, NM(199), SITE(169156))) ? 0.3 : 1.0);
(void)({ const Value t259350 = (({ Value t259349 = get(self, NM(984), SITE(169159)); equal(t259349, ({ 0.0; undefined; })); }) ? Value(go4_105160) : ({ Value t259348 = get(self, NM(984), SITE(169157)); add(t259348, Value(((go4_105160 - num(get(self, NM(984), SITE(169158)))) * 0.08))); })); set(self, NM(984), t259350, SITE(169160)); t259350; });
}
if (truthy(get(f3_105044, NM(13), SITE(169161)))) {
(void)({ double t259352 = ({ Value t259351 = add(get(f3_105044, NM(13), SITE(169162)), Value(34.0)); (num(t259351) * (0.35 + (0.3 * num(get(self, NM(984), SITE(169163)))))); }); f18443(0.0, Value(t259352), (0.5 * num(get(self, NM(984), SITE(169164)))), Value(0.0), x_105038, w_105039); });
}
if (truthy(({ const Value t259355 = ({ const Value t259354 = ({ const double t259353 = foot8_105052; !truthy(t259353) ? Value(t259353) : Value(less(much2_105045, Value(3.0), 0)); }); !truthy(t259354) ? t259354 : get(self, NM(1760), SITE(169165)); }); !truthy(t259355) ? t259355 : Value(equal(get(g_105042, NM(881), SITE(169166)), Value(1.0))); }))) {
{
double s2_105161 = ((num(H6_105051) - num(get(f3_105044, NM(3641), SITE(169167)))) - 14.0);
(void)f18443((s2_105161 - 40.0), Value(s2_105161), 0.0, Value(0.56), x_105038, w_105039);
(void)f18443(s2_105161, H6_105051, 0.56, Value(0.82), x_105038, w_105039);
}
} else {
if (truthy(foot8_105052)) {
(void)({ double t259356 = (num(H6_105051) - foot8_105052); f18443(t259356, H6_105051, 0.0, element(listed({Value(0.78), Value(0.6), Value(0.5), Value((truthy(get(self, NM(199), SITE(169168))) ? 0.0 : 0.5))}), much2_105045), x_105038, w_105039); });
} else {
if (truthy(info_105049)) {
{
double a2_105162 = (truthy(({ const Value t259357 = get(self, NM(1760), SITE(169169)); !truthy(t259357) ? t259357 : Value(equal(get(g_105042, NM(881), SITE(169170)), Value(1.0))); })) ? 0.86 : 0.62);
(void)({ double t259358 = ((num(H6_105051) - info_105049) - 22.0); f18443(t259358, Value((num(H6_105051) - info_105049)), 0.0, Value(a2_105162), x_105038, w_105039); });
(void)({ const Value t259359 = glue({TX(21), Value(a2_105162), TX(22)}); set(x_105038, NM(27), t259359, SITE(169171)); t259359; });
(void)({ const Value t259360 = x_105038; ({ const Value t259361[] = {Value(0.0), Value((num(H6_105051) - info_105049)), w_105039, Value(info_105049)}; invoke(t259360, NM(46), SITE(169172), t259361, uint32_t(4)); }); });
}
}
}
}
{
Value L3_105163 = ({ const Value t259362 = self; ({ const Value t259363[] = {f3_105044, w_105039, Value(y_105060), H6_105051}; invoke(t259362, NM(479), SITE(169173), t259363, uint32_t(4)); }); }); Value a2_105164 = (truthy(({ const Value t259366 = ({ const Value t259365 = get(f3_105044, NM(326), SITE(169175)); !truthy(t259365) ? t259365 : get(get(self, NM(200), SITE(169176)), NM(425), SITE(169177)); }); !truthy(t259366) ? t259366 : Value(less(much2_105045, Value(2.0), 0)); })) ? (truthy(L3_105163) ? Value(1.0) : ({ const Value t259364[] = {Value(((1.0 - num(get(self, NM(984), SITE(169174)))) / 0.7))}; call(G.clamp27_4975, undefined, t259364, uint32_t(1)); })) : Value(0.0));
(void)({ const Value t259367 = L3_105163; set(self, NM(211), t259367, SITE(169178)); t259367; });
if (truthy(({ const Value t259374 = ({ const Value t259373 = ({ const Value t259370 = ({ const Value t259369 = ({ const Value t259368 = get(f3_105044, NM(326), SITE(169179)); !truthy(t259368) ? t259368 : Value(!truthy(much2_105045)); }); !truthy(t259369) ? t259369 : get(self, NM(1760), SITE(169180)); }); !truthy(t259370) ? t259370 : get(self, NM(1512), SITE(169181)); }); !truthy(t259373) ? t259373 : ({ const Value t259371 = get(get(global(NM(5), SITE(169182)), NM(6), SITE(169183)), NM(18), SITE(169184)); ({ const Value t259372[] = {TX(4885)}; invoke(t259371, NM(2414), SITE(169185), t259372, uint32_t(1)); }); }); }); !truthy(t259374) ? t259374 : get(f3_105044, NM(3941), SITE(169186)); }))) {
{
Value m4_105165 = get(f3_105044, NM(3941), SITE(169187));
(void)({ double t259376 = (num(get(m4_105165, NM(12), SITE(169188))) - 12.0); double t259377 = ({ Value t259375 = get(m4_105165, NM(1949), SITE(169189)); (num(t259375) - (truthy(get(f3_105044, NM(399), SITE(169190))) ? 80.0 : 114.0)); }); Value t259378 = add(get(m4_105165, NM(327), SITE(169191)), Value(12.0)); f7(x_105038, t259376, t259377, t259378, add(get(m4_105165, NM(1949), SITE(169192)), Value(6.0)), MISSING); });
}
}
if (less(a2_105164, Value(0.02), 1)) {
{
(void)({ const Value t259379 = x_105038; invoke(t259379, NM(35), SITE(169193), nullptr, uint32_t(0)); });
(void)({ const Value t259380 = a2_105164; set(x_105038, NM(30), t259380, SITE(169194)); t259380; });
if (truthy(({ const Value t259383 = L3_105163; !truthy(t259383) ? t259383 : ({ const Value t259381 = get(get(global(NM(5), SITE(169195)), NM(6), SITE(169196)), NM(18), SITE(169197)); ({ const Value t259382[] = {TX(4885)}; invoke(t259381, NM(2414), SITE(169198), t259382, uint32_t(1)); }); }); }))) {
(void)({ double t259386 = (num(get(L3_105163, NM(7), SITE(169199))) - 12.0); double t259387 = (num(get(L3_105163, NM(8), SITE(169200))) - 4.0); Value t259388 = add(({ Value t259384 = get(L3_105163, NM(7), SITE(169201)); add(t259384, get(L3_105163, NM(4), SITE(169202))); }), Value(12.0)); f7(x_105038, t259386, t259387, t259388, add(({ Value t259385 = get(L3_105163, NM(8), SITE(169203)); add(t259385, get(L3_105163, NM(203), SITE(169204))); }), Value(4.0)), MISSING); });
}
(void)({ Value t259391 = ({ const Value t259389 = L3_105163; truthy(t259389) ? t259389 : made(SHAPE(1990), {Value((num(w_105039) * 0.22)), Value(1.0), Value((num(w_105039) * 0.56)), Value(48.0)}); }); Value t259392 = get(self, NM(150), SITE(169205)); f2484(x_105038, t259391, t259392, made(SHAPE(2511), {get(self, NM(1819), SITE(169206)), get(self, NM(133), SITE(169207)), Value(((mph_105043 ? 10.0 : 8.0) * (truthy(({ const Value t259390 = L3_105163; !truthy(t259390) ? t259390 : Value(less(get(L3_105163, NM(4), SITE(169209)), Value(300.0), 0)); })) ? (less(get(L3_105163, NM(4), SITE(169208)), Value(160.0), 0) ? 0.5 : 0.75) : 1.0))), (mph_105043 ? TX(982) : ({ 0.0; undefined; })), Value(1.0)})); });
(void)({ const Value t259393 = x_105038; invoke(t259393, NM(40), SITE(169210), nullptr, uint32_t(0)); });
}
}
}
}
if (less(much2_105045, Value(2.0), 0)) {
(void)({ const Value t259394 = self; ({ const Value t259395[] = {x_105038, (truthy(get(f3_105044, NM(326), SITE(169213))) ? Value(((2.0 * num(get(get(self, NM(975), SITE(169211)), NM(7), SITE(169212)))) + 40.0)) : w_105039), Value((truthy(get(f3_105044, NM(326), SITE(169216))) ? (num(get(get(self, NM(975), SITE(169214)), NM(8), SITE(169215))) - 12.0) : (y_105060 - 44.0)))}; invoke(t259394, NM(3944), SITE(169217), t259395, uint32_t(3)); }); });
}
if (truthy(({ const Value t259399 = ({ const Value t259396 = get(f3_105044, NM(326), SITE(169218)); !truthy(t259396) ? t259396 : Value(less(much2_105045, Value(3.0), 0)); }); !truthy(t259399) ? t259399 : Value(!truthy(({ const Value t259397 = get(get(global(NM(5), SITE(169219)), NM(6), SITE(169220)), NM(18), SITE(169221)); ({ const Value t259398[] = {TX(4885)}; invoke(t259397, NM(2414), SITE(169222), t259398, uint32_t(1)); }); }))); }))) {
(void)({ const Value t259400[] = {x_105038, w_105039, Value((num(h4_105040) * 0.38)), h4_105040, Value((0.35 * num(get(G.EYE_105, NM(36), SITE(169223)))))}; call(G.dusk_94, undefined, t259400, uint32_t(5)); });
}
Value soft9_105063 = (truthy(get(f3_105044, NM(326), SITE(169225))) ? call(G.pastel_106, undefined, nullptr, uint32_t(0)) : get(G.C_30, NM(572), SITE(169224)));
(void)({ const Value t259402 = ({ const Value t259401[] = {Value(13.5), Value(500.0)}; call(G.F_31, undefined, t259401, uint32_t(2)); }); set(x_105038, NM(26), t259402, SITE(169226)); t259402; });
(void)({ const Value t259403 = TX(13); set(x_105038, NM(31), t259403, SITE(169227)); t259403; });
Value l_105064 = get(f3_105044, NM(204), SITE(169228)); double e_105065 = (num(w_105039) - num(get(f3_105044, NM(158), SITE(169229)))); double m3_105066 = (e_105065 - num(l_105064));
Value inside12_105067 = ({ const bool t259406 = !!truthy(get(self, NM(1512), SITE(169230))); !t259406 ? Value(t259406) : ({ const Value t259404 = get(get(global(NM(5), SITE(169231)), NM(6), SITE(169232)), NM(18), SITE(169233)); ({ const Value t259405[] = {TX(4885)}; invoke(t259404, NM(2414), SITE(169234), t259405, uint32_t(1)); }); }); });
Value trip4_105068 = (({ Value t259410 = get(self, NM(564), SITE(169239)); less(t259410, get(self, NM(2643), SITE(169240)), 1); }) ? glue({({ const Value t259408 = Value(f18442(Value(({ Value t259407 = get(self, NM(564), SITE(169235)); (num(t259407) - num(get(self, NM(2643), SITE(169236)))); })), mph_105043)); ({ const Value t259409[] = {Value(1.0)}; invoke(t259408, NM(195), SITE(169237), t259409, uint32_t(1)); }); }), TX(231), (mph_105043 ? TX(1128) : TX(646)), TX(2517)}) : (truthy(get(self, NM(564), SITE(169238))) ? TX(3231) : TX(2))); Value TRIP0_105069 = TX(14408);
Value lay3_105070 = Value(function(w18444, "lay3", 2, {l_105064, x_105038, Value(e_105065), inside12_105067, Value(reinterpret_cast<uint64_t>(wedge2_105073), 0), soft9_105063, Value(reinterpret_cast<uint64_t>(pour_105080), 0), Value(reinterpret_cast<uint64_t>(fuel2_105081), 0), Value(reinterpret_cast<uint64_t>(level2_105083), 0), self}, 2));

Value peak3_105072 = Value(function(w18454, "peak3", 2, {x_105038, soft9_105063}, 2));
if ((std::fabs(num(up6_105061)) > 0.4)) {
(void)({ const bool t259411 = less(up6_105061, Value(0.0), 0); set(self, NM(1196), Value(t259411), SITE(169241)); t259411; });
}
wedge2_105073->v = Value(function(w18455, "wedge2", 2, {x_105038, soft9_105063, self}, 2));
bool narrow2_105074 = (m3_105066 < 380.0);
if (narrow2_105074) {
(void)({ const Value t259413 = ({ const Value t259412[] = {Value(12.5), Value(500.0)}; call(G.F_31, undefined, t259412, uint32_t(2)); }); set(x_105038, NM(26), t259413, SITE(169242)); t259413; });
}
Value ft_105075 = (mph_105043 ? TX(14409) : TX(328)); Value len2_105076 = (mph_105043 ? TX(1128) : TX(646)); Value limit_105077 = (truthy(get(o_105057, NM(497), SITE(169245))) ? glue({TX(14410), (mph_105043 ? Value((Jround(((num(get(o_105057, NM(497), SITE(169243))) / 1.609) / 5.0)) * 5.0)) : get(o_105057, NM(497), SITE(169244)))}) : TX(14411)); Value dry6_105078 = (truthy(({ const Value t259415 = ({ const Value t259414 = get(t_105037, NM(2542), SITE(169247)); truthy(t259414) ? t259414 : Value(less(get(t_105037, NM(2457), SITE(169248)), Value(30.0), 0)); }); !truthy(t259415) ? t259415 : Value(less(get(t_105037, NM(2457), SITE(169249)), Value(0.0), 3)); })) ? glue({TX(14412), Value(Jround(f18442(Value((num(get(t_105037, NM(2457), SITE(169246))) * 1000.0)), mph_105043))), TX(231), len2_105076}) : TX(2));
if ((f18442(Value((num(get(t_105037, NM(2457), SITE(169250))) * 1000.0)), mph_105043) > 990.0)) {
(void)({ const Value t259416 = i_105041; set(self, NM(3945), t259416, SITE(169251)); t259416; });
}
bool long4_105079 = equal(get(self, NM(3945), SITE(169252)), i_105041);
pour_105080->v = Value((less(get(self, NM(1206), SITE(169253)), Value(0.0), 1) && less(get(t_105037, NM(2447), SITE(169254)), Value(0.0), 1))); fuel2_105081->v = glue({TX(14413), ({ const Value t259417[] = {get(t_105037, NM(2447), SITE(169255))}; call(G.litres_82, undefined, t259417, uint32_t(1)); }), TX(231), ({ const Value t259418 = G.U_21; ({ const Value t259419[] = {TX(5062)}; invoke(t259418, NM(65), SITE(169256), t259419, uint32_t(1)); }); })}); Value FUEL0_105082 = glue({TX(14414), ({ const Value t259420 = G.U_21; ({ const Value t259421[] = {TX(5062)}; invoke(t259420, NM(65), SITE(169257), t259421, uint32_t(1)); }); })}); level2_105083->v = Value(function(w18456, "level2", 2, {x_105038, FUEL0_105082, t_105037, self}, 2));
Value top__105085 = (truthy(get(o_105057, NM(497), SITE(169260))) ? (mph_105043 ? Value((Jround(((num(get(o_105057, NM(497), SITE(169258))) / 1.609) / 5.0)) * 5.0)) : get(o_105057, NM(497), SITE(169259))) : Value(0.0)); bool over23_105086 = (less(top__105085, Value(0.0), 1) && ({ double t259424 = ({ double t259423 = std::fabs(num(({ const Value t259422 = get(t_105037, NM(1907), SITE(169261)); truthy(t259422) ? t259422 : Value(0.0); }))); (t259423 * num(get(G.U_21, NM(164), SITE(169262)))); }); (t259424 > ((num(top__105085) * 1.03) + 1.0)); })); Value S37_105087 = get(G.HUD_66, NM(1108), SITE(169263));
(void)({ const Value t259425 = top__105085; set(S37_105087, NM(13), t259425, SITE(169264)); t259425; });
(void)({ const bool t259426 = (mph_105043 && (equal(get(G.U_21, NM(1158), SITE(169265)), Value(1.0)) || equal(get(get(get(self, NM(150), SITE(169266)), NM(79), SITE(169267)), NM(1350), SITE(169268)), TX(641)))); set(S37_105087, NM(2509), Value(t259426), SITE(169269)); t259426; });
(void)({ const bool t259427 = over23_105086; set(S37_105087, NM(511), Value(t259427), SITE(169270)); t259427; });
(void)({ const bool t259428 = !!truthy(dry6_105078); set(S37_105087, NM(479), Value(t259428), SITE(169271)); t259428; });
(void)({ const Value t259429 = pour_105080->v; set(S37_105087, NM(1206), t259429, SITE(169272)); t259429; });
(void)({ const double t259433 = ({ Value t259432 = get(t_105037, NM(2447), SITE(169273)); (num(t259432) / num(({ const Value t259431 = ({ const Value t259430 = get(self, NM(548), SITE(169274)); truthy(t259430) ? t259430 : get(t_105037, NM(2447), SITE(169275)); }); truthy(t259431) ? t259431 : Value(1.0); }))); }); set(S37_105087, NM(554), Value(t259433), SITE(169276)); t259433; });
(void)({ const bool t259434 = long4_105079; set(S37_105087, NM(96), Value(t259434), SITE(169277)); t259434; });
(void)({ const Value t259435 = (less(get(t_105037, NM(2457), SITE(169280)), Value(0.0), 1) ? Value(toStr(Value(Jround(f18442(Value((num(get(t_105037, NM(2457), SITE(169278))) * 1000.0)), mph_105043))))) : (less(get(t_105037, NM(2447), SITE(169279)), Value(0.0), 1) ? TX(3491) : TX(10))); set(S37_105087, NM(2457), t259435, SITE(169281)); t259435; });
(void)({ const Value t259436 = len2_105076; set(S37_105087, NM(59), t259436, SITE(169282)); t259436; });
(void)({ const Value t259440 = (truthy(get(self, NM(564), SITE(169287))) ? listed({TX(14415), ({ const Value t259438 = Value(Jmax(0.0, f18442(Value(({ Value t259437 = get(self, NM(564), SITE(169283)); (num(t259437) - num(get(self, NM(2643), SITE(169284)))); })), mph_105043))); ({ const Value t259439[] = {Value(1.0)}; invoke(t259438, NM(195), SITE(169285), t259439, uint32_t(1)); }); }), len2_105076, get(G.C_30, NM(39), SITE(169286)), TX(5174)}) : null); set(S37_105087, NM(564), t259440, SITE(169288)); t259440; });
{
Value k_105206 = get(self, NM(526), SITE(169289)); Value s2_105207 = get(self, NM(1819), SITE(169290));
if (((((!truthy(k_105206) || ({ Value t259441 = get(k_105206, NM(4), SITE(169291)); !equal(t259441, get(self, NM(150), SITE(169292))); })) || less(s2_105207, get(k_105206, NM(78), SITE(169293)), 1)) || less(s2_105207, Value((num(get(k_105206, NM(131), SITE(169294))) - 50.0)), 0)) || (less(get(k_105206, NM(78), SITE(169295)), Value(100000000.0), 1) && less(s2_105207, add(get(k_105206, NM(131), SITE(169296)), Value(5000.0)), 1)))) {
{
Value q2_105210 = ({ const Value t259442 = get(self, NM(150), SITE(169297)); ({ const Value t259443[] = {s2_105207, TX(41)}; invoke(t259442, NM(425), SITE(169298), t259443, uint32_t(2)); }); });
(void)({ const Value t259444 = made(SHAPE(2512), {get(self, NM(150), SITE(169299)), s2_105207, (truthy(q2_105210) ? get(q2_105210, NM(78), SITE(169300)) : Value(1000000000.0))}); set(self, NM(526), t259444, SITE(169301)); t259444; });
}
}
double m4_105208 = (num(get(get(self, NM(526), SITE(169302)), NM(78), SITE(169303))) - num(s2_105207)); double v_105209 = f18442(Value(m4_105208), mph_105043);
(void)({ const Value t259447 = ((m4_105208 > 100000000.0) ? null : listed({TX(14416), ({ const Value t259445 = Value(v_105209); ({ const Value t259446[] = {Value(((v_105209 < 99.95) ? 1.0 : 0.0))}; invoke(t259445, NM(195), SITE(169304), t259446, uint32_t(1)); }); }), len2_105076, get(G.C_30, NM(39), SITE(169305)), TX(5174)})); set(S37_105087, NM(526), t259447, SITE(169306)); t259447; });
}
(void)({ const Value t259450 = glue({Value(hh_105058), TX(129), ({ const Value t259448 = Value(toStr(Value(mm_105059))); ({ const Value t259449[] = {Value(2.0), TX(10)}; invoke(t259448, NM(1129), SITE(169307), t259449, uint32_t(2)); }); })}); set(S37_105087, NM(154), t259450, SITE(169308)); t259450; });
(void)({ const Value t259453 = glue({(less(up6_105061, Value(0.5), 1) ? TX(4862) : (less(up6_105061, Value((-0.5)), 0) ? TX(4863) : TX(2))), ({ const Value t259451 = Value(std::fabs(num(up6_105061))); ({ const Value t259452[] = {Value(0.0)}; invoke(t259451, NM(195), SITE(169309), t259452, uint32_t(1)); }); })}); set(S37_105087, NM(445), t259453, SITE(169310)); t259453; });
{
Value q2_105211 = ({ const Value t259457 = ({ Value t259455; t259455 = ({ const Value t259456 = get(self, NM(3914), SITE(169311)); if (t259456.none()) goto L259454; get(t259456, NM(39), SITE(169312)); }); L259454: t259455; }); truthy(t259457) ? t259457 : TX(2); }); Value i2_105212 = ({ const Value t259458 = q2_105211; ({ const Value t259459[] = {TX(231)}; invoke(t259458, NM(383), SITE(169313), t259459, uint32_t(1)); }); });
(void)({ const Value t259464 = (less(i2_105212, Value(0.0), 1) ? listed({({ const Value t259460 = q2_105211; ({ const Value t259461[] = {Value(0.0), i2_105212}; invoke(t259460, NM(232), SITE(169314), t259461, uint32_t(2)); }); }), ({ const Value t259462 = q2_105211; ({ const Value t259463[] = {add(i2_105212, Value(1.0))}; invoke(t259462, NM(232), SITE(169315), t259463, uint32_t(1)); }); })}) : listed({TX(3491), TX(2)})); set(S37_105087, NM(577), t259464, SITE(169316)); t259464; });
}
(void)({ const Value t259465[] = {(truthy(get(self, NM(1760), SITE(169318))) ? get(g_105042, NM(881), SITE(169317)) : Value(0.0)), get(self, NM(1512), SITE(169319))}; call(G.glare_93, undefined, t259465, uint32_t(2)); });
if (truthy(({ const Value t259466 = call(G.few_77, undefined, nullptr, uint32_t(0)); !truthy(t259466) ? t259466 : get(f3_105044, NM(700), SITE(169320)); }))) {
(void)({ const Value t259467[] = {x_105038, w_105039, Value(({ double t259468 = (((num(h4_105040) - num(get(f3_105044, NM(700), SITE(169321)))) - (truthy(prof_105048) ? prof_105048 : 0.0)) - 30.0); (t259468 - (60.0 * num(get(G.HUD_66, NM(1368), SITE(169322))))); })), h4_105040, Value(({ double t259469 = (0.35 + (0.3 * num(get(G.HUD_66, NM(1368), SITE(169323))))); (t259469 * num(get(G.EYE_105, NM(36), SITE(169324)))); }))}; call(G.dusk_94, undefined, t259467, uint32_t(5)); });
}
Value own9_105088 = (truthy(({ const bool t259480 = equal(much2_105045, Value(1.0)); !t259480 ? Value(t259480) : (truthy(call(G.few_77, undefined, nullptr, uint32_t(0))) ? get(f3_105044, NM(326), SITE(169334)) : inside12_105067); })) ? ({ const Value t259470[] = {({ const Value t259471 = get(self, NM(3636), SITE(169325)); invoke(t259471, NM(2285), SITE(169326), nullptr, uint32_t(0)); }), t_105037, ({ const Value t259473 = self; Value t259472 = get(t259473, NM(3946), SITE(169327)); if (!truthy(t259472)) { t259472 = construct(G.Calm_54, nullptr, uint32_t(0)); set(t259473, NM(3946), t259472, SITE(169328)); } t259472; }), (truthy(inside12_105067) ? get((equal(({ Value t259478; t259478 = ({ const Value t259479 = get(self, NM(2166), SITE(169331)); if (t259479.none()) goto L259477; get(t259479, NM(141), SITE(169332)); }); L259477: t259478; }), i_105041) ? get(self, NM(2166), SITE(169329)) : ({ const Value t259476 = ({ Obj* t259474 = object(2); t259474->put(NM(141), i_105041); copyInto(t259474, ({ const Value t259475[] = {i_105041}; call(G.saying_215, undefined, t259475, uint32_t(1)); })); Value{t259474}; }); set(self, NM(2166), t259476, SITE(169330)); t259476; })), NM(469), SITE(169333)) : ({ 0.0; undefined; }))}; call(G.ownOf_89, undefined, t259470, uint32_t(4)); }) : Value(array()));
Value wordy_105089 = ({ const Value t259481 = own9_105088; ({ const Value t259482[] = {Value(function(w18458, "", 1, {}, 2))}; invoke(t259481, NM(16), SITE(169335), t259482, uint32_t(1)); }); }); Value oneway_105090 = listed({limit_105077, TX(14417), Value(0.0), (over23_105086 ? get(G.C_30, NM(32), SITE(169336)) : get(G.C_30, NM(39), SITE(169337)))}); Value tank3_105091 = listed({fuel2_105081->v, FUEL0_105082, Value(0.0), (truthy(pour_105080->v) ? TX(12) : (truthy(dry6_105078) ? get(G.C_30, NM(32), SITE(169338)) : Value(0.0)))});
Value L0_105092 = (truthy(({ const Value t259490 = ({ const Value t259489 = get(f3_105044, NM(326), SITE(169343)); !truthy(t259489) ? t259489 : ({ const Value t259487 = get(get(global(NM(5), SITE(169344)), NM(6), SITE(169345)), NM(18), SITE(169346)); ({ const Value t259488[] = {TX(4885)}; invoke(t259487, NM(2414), SITE(169347), t259488, uint32_t(1)); }); }); }); !truthy(t259490) ? t259490 : get(self, NM(1512), SITE(169348)); })) ? Value(Jmin((e_105065 - 104.0), num(({ const Value t259483 = get(self, NM(1512), SITE(169339)); ({ const Value t259484[] = {({ Value t259485 = add(l_105064, Value(G.BIG_60)); add(t259485, Value((truthy(get(f3_105044, NM(399), SITE(169340))) ? 10.0 : 16.0))); }), Value((y_105060 - 11.0)), Value(e_105065), Value((y_105060 + 20.0))}; invoke(t259483, NM(499), SITE(169341), t259484, uint32_t(4)); }); })))) : ({ Value t259486 = add(l_105064, Value(G.BIG_60)); add(t259486, Value((truthy(get(f3_105044, NM(399), SITE(169342))) ? 10.0 : 16.0))); }));
Value seen2_105093 = ({ const Value t259498 = ({ const Value t259493 = get(f3_105044, NM(326), SITE(169349)); !truthy(t259493) ? t259493 : ({ const Value t259491 = get(get(global(NM(5), SITE(169350)), NM(6), SITE(169351)), NM(18), SITE(169352)); ({ const Value t259492[] = {TX(4885)}; invoke(t259491, NM(2414), SITE(169353), t259492, uint32_t(1)); }); }); }); !truthy(t259498) ? t259498 : Value(!!truthy(({ Value t259495; t259495 = ({ const Value t259496 = get(self, NM(1512), SITE(169354)); if (t259496.none()) goto L259494; ({ const Value t259497[] = {l_105064, Value((y_105060 - 14.0)), Value((num(add(l_105064, Value(G.BIG_60))) - 4.0)), Value((y_105060 + 18.0))}; invoke(t259496, NM(1019), SITE(169355), t259497, uint32_t(4)); }); }); L259494: t259495; }))); });
Value inCab_105094 = ({ const Value t259503 = ({ const Value t259502 = ({ const Value t259499 = get(f3_105044, NM(326), SITE(169356)); !truthy(t259499) ? t259499 : Value(less(much2_105045, Value(3.0), 0)); }); !truthy(t259502) ? t259502 : ({ const Value t259500 = get(get(global(NM(5), SITE(169357)), NM(6), SITE(169358)), NM(18), SITE(169359)); ({ const Value t259501[] = {TX(4885)}; invoke(t259500, NM(2414), SITE(169360), t259501, uint32_t(1)); }); }); }); !truthy(t259503) ? t259503 : Value(!!truthy(get(self, NM(1512), SITE(169361)))); }); Value swift_105095 = (truthy(inCab_105094) ? Value(function(w18459, "", 0, {x_105038, seen2_105093, L0_105092, l_105064, Value(y_105060), Value(e_105065), t_105037, self}, 2)) : Value(function(w18460, "", 0, {f3_105044, seen2_105093, x_105038, t_105037, Value(e_105065), l_105064, Value(y_105060), self}, 2)));
if (less(much2_105045, Value(2.0), 1)) {
return undefined;
}
Value time_105096 = glue({Value(hh_105058), TX(129), ({ const Value t259504 = Value(toStr(Value(mm_105059))); ({ const Value t259505[] = {Value(2.0), TX(10)}; invoke(t259504, NM(1129), SITE(169362), t259505, uint32_t(2)); }); })}); Value warm16_105097 = ({ const Value t259506 = G.U_21; ({ const Value t259507[] = {TX(5037), ({ const Value t259513 = ({ Value t259509; t259509 = ({ const Value t259510 = get(get(self, NM(150), SITE(169363)), NM(79), SITE(169364)); const Value t259511 = get(t259510, NM(3947), SITE(169365)); if (t259511.none()) goto L259508; ({ const Value t259512[] = {get(self, NM(150), SITE(169366)), get(self, NM(1819), SITE(169367)), get(self, NM(133), SITE(169368))}; call(t259511, t259510, t259512, uint32_t(3)); }); }); L259508: t259509; }); !t259513.none() ? t259513 : get(o_105057, NM(135), SITE(169369)); })}; invoke(t259506, NM(78), SITE(169370), t259507, uint32_t(2)); }); }); Value range3_105098 = (less(get(t_105037, NM(2457), SITE(169372)), Value(0.0), 1) ? glue({TX(14412), Value(Jround(f18442(Value((num(get(t_105037, NM(2457), SITE(169371))) * 1000.0)), mph_105043))), TX(231), len2_105076}) : TX(2)); Value RANGE0_105099 = glue({TX(14412), (long4_105079 ? TX(5185) : TX(5186)), TX(231), len2_105076}); Value high4_105100 = glue({Value(Jround((num(get(o_105057, NM(42), SITE(169373))) * (mph_105043 ? 3.2808 : 1.0)))), TX(231), ft_105075}); Value tilt2_105101 = glue({(less(up6_105061, Value(0.05), 1) ? TX(4862) : (less(up6_105061, Value((-0.05)), 0) ? TX(4863) : TX(2))), ({ const Value t259514 = Value(std::fabs(num(up6_105061))); ({ const Value t259515[] = {Value(1.0)}; invoke(t259514, NM(195), SITE(169374), t259515, uint32_t(1)); }); }), TX(1953)}); Value thirst3_105102 = ({ const Value t259519 = ({ Value t259517; t259517 = ({ const Value t259518 = get(self, NM(3914), SITE(169375)); if (t259518.none()) goto L259516; get(t259518, NM(39), SITE(169376)); }); L259516: t259517; }); truthy(t259519) ? t259519 : TX(2); }); Value THIRST0_105103 = ({ const Value t259522 = ({ const Value t259520 = G.U_21; ({ const Value t259521[] = {Value(88.8)}; invoke(t259520, NM(468), SITE(169377), t259521, uint32_t(1)); }); }); ({ const Value t259523[] = {regex(TX(14418), ""), TX(5174)}; invoke(t259522, NM(1573), SITE(169378), t259523, uint32_t(2)); }); }); Value low9_105104 = (truthy(dry6_105078) ? get(G.C_30, NM(32), SITE(169379)) : Value(0.0)); Value q1_105105 = ({ const Value t259524 = get(self, NM(2483), SITE(169380)); truthy(t259524) ? t259524 : Value(object()); }); double F12_105106 = (mph_105043 ? 60.0 : 100.0);
Value drinks_105107 = (((std::fabs(num(({ const Value t259527 = get(t_105037, NM(1907), SITE(169386)); truthy(t259527) ? t259527 : Value(0.0); }))) < 4.0) && !looseEqual(get(q1_105105, NM(577), SITE(169387)), null)) ? listed({glue({TX(14419), Value(F12_105106), TX(231), ({ const Value t259525 = get(q1_105105, NM(577), SITE(169381)); ({ const Value t259526[] = {Value((less(get(q1_105105, NM(577), SITE(169382)), Value(99.9), 0) ? 1.0 : 0.0))}; invoke(t259525, NM(195), SITE(169383), t259526, uint32_t(1)); }); }), TX(2756)}), THIRST0_105103, Value(2.0), get(G.C_30, NM(39), SITE(169384))}) : listed({thirst3_105102, THIRST0_105103, Value(2.0), get(G.C_30, NM(39), SITE(169385))})); Value cabin2_105108 = listed({(less(much2_105045, Value(1.0), 1) ? ({ Arr* t259528 = array(3); t259528->push((truthy(get(S37_105087, NM(526), SITE(169390))) ? listed({glue({TX(14420), element(get(S37_105087, NM(526), SITE(169388)), 1.0), TX(231), len2_105076}), glue({TX(14421), len2_105076}), Value(1.0), get(G.C_30, NM(39), SITE(169389))}) : listed({TX(2), TX(2), Value(9.0)}))); t259528->push(listed({time_105096, TX(5188), Value(2.0), get(G.C_30, NM(39), SITE(169391))})); spread(t259528, (truthy(top__105085) ? listed({oneway_105090}) : Value(array()))); Value{t259528}; }) : (truthy(much2_105045) ? ({ Arr* t259529 = array(2); spread(t259529, wordy_105089); t259529->push(oneway_105090); Value{t259529}; }) : (truthy(trip4_105068) ? listed({listed({trip4_105068, TRIP0_105069, Value(0.0), get(G.C_30, NM(39), SITE(169392))}), oneway_105090}) : listed({listed({tilt2_105101, TX(14422), Value(3.0), Value(0.0), wedge2_105073->v}), drinks_105107, oneway_105090})))), listed({tank3_105091, (truthy(much2_105045) ? listed({thirst3_105102, THIRST0_105103, Value(3.0), get(G.C_30, NM(39), SITE(169393))}) : listed({time_105096, TX(5188), Value(3.0), get(G.C_30, NM(39), SITE(169394))})), listed({range3_105098, RANGE0_105099, Value(1.0), low9_105104})})});
if (truthy(call(G.few_77, undefined, nullptr, uint32_t(0)))) {
{
if (truthy(get(f3_105044, NM(326), SITE(169395)))) {
{
(void)({ const Value t259530 = TX(15); set(x_105038, NM(37), t259530, SITE(169396)); t259530; });
(void)({ const double t259531 = 5.0; set(x_105038, NM(25), Value(t259531), SITE(169397)); t259531; });
Value tilt3_105217 = listed({TX(5196), get(S37_105087, NM(445), SITE(169398)), TX(4881), get(G.C_30, NM(39), SITE(169399)), TX(5197)}); Value now4_105218 = listed({TX(5195), element(get(S37_105087, NM(577), SITE(169400)), 0.0), ({ const Value t259532 = element(get(S37_105087, NM(577), SITE(169401)), 1.0); ({ const Value t259533[] = {TX(1916), TX(2)}; invoke(t259532, NM(1573), SITE(169402), t259533, uint32_t(2)); }); }), get(G.C_30, NM(39), SITE(169403)), TX(5174)}); Value L3_105219 = (equal(much2_105045, Value(1.0)) ? ({ Arr* t259534 = array(3); t259534->push(now4_105218); spread(t259534, own9_105088); t259534->push(tilt3_105217); Value{t259534}; }) : ({ Arr* t259535 = array(3); t259535->push(now4_105218); spread(t259535, (truthy(get(S37_105087, NM(526), SITE(169405))) ? listed({get(S37_105087, NM(526), SITE(169404))}) : Value(array()))); t259535->push(listed({TX(5187), get(S37_105087, NM(154), SITE(169406)), TX(2), get(G.C_30, NM(39), SITE(169407)), TX(5188)})); Value{t259535}; })); double tight2_105220 = (equal(i_105041, Value(15.0)) ? 4.0 : 0.0);
while ((less(lengthOf(L3_105219, SITE(169408)), Value(1.0), 1) && ({ double t259536 = (e_105065 - num(f18462(top__105085, L3_105219, tight2_105220))); (t259536 < (num(w_105039) * (truthy(tight2_105220) ? 0.66 : 0.65))); }))) {
(void)({ const Value t259537 = L3_105219; invoke(t259537, NM(223), SITE(169409), nullptr, uint32_t(0)); });
}
Box* X_105223 = box(Value((e_105065 - num(f18462(top__105085, L3_105219, tight2_105220)))));
if (truthy(top__105085)) {
{
(void)({ const Value t259538[] = {x_105038, add(X_105223->v, Value(14.0)), Value((y_105060 + 7.0)), Value(14.0), top__105085, get(S37_105087, NM(2509), SITE(169410)), Value(over23_105086)}; call(G.roundel_95, undefined, t259538, uint32_t(7)); });
(void)(X_105223->v = add(X_105223->v, Value(36.0)));
}
}
(void)({ const Value t259539 = L3_105219; ({ const Value t259540[] = {Value(function(w18464, "", 1, {x_105038, Value(reinterpret_cast<uint64_t>(X_105223), 0), Value(y_105060), soft9_105063, Value(tight2_105220)}, 2))}; invoke(t259539, NM(21), SITE(169411), t259540, uint32_t(1)); }); });
(void)({ const Value t259541 = TX(113); set(x_105038, NM(37), t259541, SITE(169412)); t259541; });
(void)({ const double t259542 = 0.0; set(x_105038, NM(25), Value(t259542), SITE(169413)); t259542; });
}
} else {
if (truthy(({ const double t259546 = prof_105048; !truthy(t259546) ? Value(t259546) : ({ const Value t259545 = get(self, NM(199), SITE(169414)); truthy(t259545) ? t259545 : Value(!truthy(({ const Value t259543 = get(get(global(NM(5), SITE(169415)), NM(6), SITE(169416)), NM(18), SITE(169417)); ({ const Value t259544[] = {TX(1828)}; invoke(t259543, NM(2414), SITE(169418), t259544, uint32_t(1)); }); }))); }); }))) {
(void)({ Value t259548 = made(SHAPE(1990), {Value(0.0), Value(({ double t259547 = (num(h4_105040) - num(get(f3_105044, NM(700), SITE(169419)))); (t259547 - (truthy(get(f3_105044, NM(700), SITE(169420))) ? 70.0 : 62.0)); })), w_105039, Value(62.0)}); Value t259549 = get(self, NM(150), SITE(169421)); f2484(x_105038, t259548, t259549, made(SHAPE(2511), {get(self, NM(1819), SITE(169422)), get(self, NM(133), SITE(169423)), Value((mph_105043 ? 16.0 : 12.0)), (mph_105043 ? TX(982) : ({ 0.0; undefined; })), (truthy(get(f3_105044, NM(700), SITE(169424))) ? Value(1.0) : ({ 0.0; undefined; }))})); });
}
}
return undefined;
}
}
if (truthy(get(f3_105044, NM(399), SITE(169425)))) {
{
Value cab3_105228 = ({ const Value t259552 = ({ const Value t259550 = get(get(global(NM(5), SITE(169426)), NM(6), SITE(169427)), NM(18), SITE(169428)); ({ const Value t259551[] = {TX(4885)}; invoke(t259550, NM(2414), SITE(169429), t259551, uint32_t(1)); }); }); !truthy(t259552) ? t259552 : get(self, NM(1512), SITE(169430)); }); bool rest5_105229 = (std::fabs(num(({ const Value t259553 = get(t_105037, NM(1907), SITE(169431)); truthy(t259553) ? t259553 : Value(0.0); }))) < 4.0); Value q2_105230 = ({ const Value t259554 = get(self, NM(2483), SITE(169432)); truthy(t259554) ? t259554 : Value(object()); }); double fast_105231 = (mph_105043 ? 60.0 : 100.0);
(void)call(swift_105095, undefined, nullptr, uint32_t(0));
(void)({ const Value t259556 = ({ const Value t259555[] = {Value(13.5), Value(500.0)}; call(G.F_31, undefined, t259555, uint32_t(2)); }); set(x_105038, NM(26), t259556, SITE(169433)); t259556; });
(void)({ const Value t259557 = TX(16); set(x_105038, NM(37), t259557, SITE(169434)); t259557; });
(void)({ const double t259558 = 5.0; set(x_105038, NM(25), Value(t259558), SITE(169435)); t259558; });

Value x02_105234 = L0_105092; Value F0_105235 = listed({fuel2_105081->v, FUEL0_105082, Value(1.0)}); Value way3_105236 = ({ Arr* t259559 = array(4); t259559->push(listed({warm16_105097, TX(14423), Value(1.0)})); t259559->push(listed({high4_105100, (mph_105043 ? TX(14424) : TX(14425)), Value(3.0), Value(0.0), peak3_105072})); t259559->push(listed({tilt2_105101, TX(14422), Value(0.0), Value(0.0), wedge2_105073->v})); spread(t259559, (truthy(trip4_105068) ? Value(array()) : listed({listed({glue({TX(14426), ({ const Value t259560 = Value(f18442(get(self, NM(2643), SITE(169436)), mph_105043)); ({ const Value t259561[] = {Value(1.0)}; invoke(t259560, NM(195), SITE(169437), t259561, uint32_t(1)); }); }), TX(231), len2_105076}), glue({TX(14427), len2_105076}), Value(2.0)})}))); Value{t259559}; });
if (truthy(cab3_105228)) {
{
(void)({ const Value t259562 = cabin2_105108; ({ const Value t259563[] = {Value(function(w18473, "", 2, {x02_105234, Value(e_105065), Value(y_105060), soft9_105063, x_105038, Value(reinterpret_cast<uint64_t>(pour_105080), 0), Value(reinterpret_cast<uint64_t>(fuel2_105081), 0), Value(reinterpret_cast<uint64_t>(level2_105083), 0)}, 2))}; invoke(t259562, NM(21), SITE(169438), t259563, uint32_t(1)); }); });
(void)({ const Value t259564 = TX(113); set(x_105038, NM(37), t259564, SITE(169439)); t259564; });
(void)({ const double t259565 = 0.0; set(x_105038, NM(25), Value(t259565), SITE(169440)); t259565; });
return undefined;
}
}
(void)f18466(x02_105234, e_105065, y_105060, ({ Arr* t259566 = array(3); t259566->push((truthy(trip4_105068) ? listed({trip4_105068, TRIP0_105069, Value(0.0), get(G.C_30, NM(39), SITE(169441))}) : listed({time_105096, TX(5188), Value(2.0), get(G.C_30, NM(39), SITE(169442))}))); spread(t259566, (truthy(({ const Value t259567 = pour_105080->v; truthy(t259567) ? t259567 : trip4_105068; })) ? Value(array()) : listed({F0_105235}))); t259566->push(oneway_105090); Value{t259566}; }), soft9_105063, x_105038, pour_105080, fuel2_105081, level2_105083);
(void)f18466(x02_105234, e_105065, (y_105060 + 18.0), ({ Arr* t259568 = array(3); t259568->push((truthy(pour_105080->v) ? tank3_105091 : listed({thirst3_105102, THIRST0_105103, Value(1.0), get(G.C_30, NM(39), SITE(169443))}))); spread(t259568, (!rest5_105229 ? Value(array()) : listed({listed({(!looseEqual(get(q2_105230, NM(577), SITE(169447)), null) ? glue({TX(14419), Value(fast_105231), TX(231), ({ const Value t259569 = get(q2_105230, NM(577), SITE(169444)); ({ const Value t259570[] = {Value((less(get(q2_105230, NM(577), SITE(169445)), Value(99.9), 0) ? 1.0 : 0.0))}; invoke(t259569, NM(195), SITE(169446), t259570, uint32_t(1)); }); }), TX(2756)}) : TX(2)), glue({TX(14419), Value(fast_105231), TX(14428)}), Value(3.0)}), listed({(less(get(q2_105230, NM(13), SITE(169450)), Value(1.0), 1) ? glue({TX(4997), ({ const Value t259571 = G.U_21; ({ const Value t259572[] = {get(q2_105230, NM(13), SITE(169448))}; invoke(t259571, NM(188), SITE(169449), t259572, uint32_t(1)); }); })}) : TX(2)), TX(14429), Value(4.0)})}))); t259568->push(listed({range3_105098, RANGE0_105099, Value(0.0), low9_105104})); Value{t259568}; }), soft9_105063, x_105038, pour_105080, fuel2_105081, level2_105083);
(void)f18466(l_105064, e_105065, (y_105060 - 18.0), way3_105236, soft9_105063, x_105038, pour_105080, fuel2_105081, level2_105083);
(void)({ const Value t259573 = TX(113); set(x_105038, NM(37), t259573, SITE(169451)); t259573; });
(void)({ const double t259574 = 0.0; set(x_105038, NM(25), Value(t259574), SITE(169452)); t259574; });
return undefined;
}
}
if (truthy(({ const Value t259576 = get(f3_105044, NM(326), SITE(169453)); !truthy(t259576) ? t259576 : ({ const Value t259575 = much2_105045; truthy(t259575) ? t259575 : two8_105046; }); }))) {
{
Value q0_105260 = ({ const Value t259577 = get(self, NM(2483), SITE(169454)); truthy(t259577) ? t259577 : Value(object()); }); double fast_105261 = (mph_105043 ? 60.0 : 100.0); bool rest5_105262 = (std::fabs(num(({ const Value t259578 = get(t_105037, NM(1907), SITE(169455)); truthy(t259578) ? t259578 : Value(0.0); }))) < 4.0);
(void)call(swift_105095, undefined, nullptr, uint32_t(0));
(void)({ const Value t259580 = ({ const Value t259579[] = {Value(13.5), Value(500.0)}; call(G.F_31, undefined, t259579, uint32_t(2)); }); set(x_105038, NM(26), t259580, SITE(169456)); t259580; });
(void)({ const Value t259581 = TX(16); set(x_105038, NM(37), t259581, SITE(169457)); t259581; });
(void)({ const double t259582 = 5.0; set(x_105038, NM(25), Value(t259582), SITE(169458)); t259582; });
Value at15_105263 = ({ const Value t259583 = self; ({ const Value t259584[] = {f3_105044}; invoke(t259583, NM(2386), SITE(169459), t259584, uint32_t(1)); }); });
if (truthy(at15_105263)) {
{
double a2_105288 = (e_105065 - 134.0);
(void)({ const Value t259591 = listed({listed({listed({time_105096, TX(5188), Value(1.0), get(G.C_30, NM(39), SITE(169460))}), listed({limit_105077, TX(14417), Value(0.0), (over23_105086 ? get(G.C_30, NM(32), SITE(169461)) : get(G.C_30, NM(39), SITE(169462)))})}), listed({listed({tilt2_105101, TX(14422), Value(1.0), Value(0.0), wedge2_105073->v}), listed({high4_105100, (mph_105043 ? TX(14424) : TX(14425)), Value(1.0), Value(0.0), peak3_105072})}), listed({listed({warm16_105097, TX(14423), Value(1.0)}), (truthy(trip4_105068) ? listed({trip4_105068, TRIP0_105069, Value(0.0), get(G.C_30, NM(39), SITE(169463))}) : listed({glue({TX(14426), ({ const Value t259585 = Value(f18442(get(self, NM(2643), SITE(169464)), mph_105043)); ({ const Value t259586[] = {Value(1.0)}; invoke(t259585, NM(195), SITE(169465), t259586, uint32_t(1)); }); }), TX(231), len2_105076}), glue({TX(14427), len2_105076}), Value(1.0)}))}), ((rest5_105262 && (!looseEqual(get(q0_105260, NM(577), SITE(169474)), null) || less(get(q0_105260, NM(13), SITE(169475)), Value(1.0), 1))) ? listed({listed({(!looseEqual(get(q0_105260, NM(577), SITE(169469)), null) ? glue({TX(14419), Value(fast_105261), TX(231), ({ const Value t259587 = get(q0_105260, NM(577), SITE(169466)); ({ const Value t259588[] = {Value((less(get(q0_105260, NM(577), SITE(169467)), Value(99.9), 0) ? 1.0 : 0.0))}; invoke(t259587, NM(195), SITE(169468), t259588, uint32_t(1)); }); }), TX(2756)}) : TX(2)), glue({TX(14419), Value(fast_105261), TX(14428)}), Value(1.0)}), listed({(less(get(q0_105260, NM(13), SITE(169472)), Value(1.0), 1) ? glue({TX(4997), ({ const Value t259589 = G.U_21; ({ const Value t259590[] = {get(q0_105260, NM(13), SITE(169470))}; invoke(t259589, NM(188), SITE(169471), t259590, uint32_t(1)); }); })}) : TX(2)), TX(14429), Value(0.0)})}) : listed({listed({thirst3_105102, THIRST0_105103, Value(0.0), get(G.C_30, NM(39), SITE(169473))})})), listed({listed({fuel2_105081->v, FUEL0_105082, Value(0.0), (truthy(pour_105080->v) ? TX(12) : low9_105104)}), listed({range3_105098, RANGE0_105099, Value(0.0), low9_105104})})}); ({ const Value t259592[] = {Value(function(w18481, "", 2, {Value(y_105060), Value(a2_105288), L0_105092, Value(e_105065), x_105038, at15_105263, soft9_105063, range3_105098, Value(reinterpret_cast<uint64_t>(pour_105080), 0), Value(reinterpret_cast<uint64_t>(fuel2_105081), 0), Value(reinterpret_cast<uint64_t>(level2_105083), 0)}, 2))}; invoke(t259591, NM(21), SITE(169476), t259592, uint32_t(1)); }); });
(void)({ const Value t259593 = TX(113); set(x_105038, NM(37), t259593, SITE(169477)); t259593; });
(void)({ const double t259594 = 0.0; set(x_105038, NM(25), Value(t259594), SITE(169478)); t259594; });
return undefined;
}
}
if (truthy(inCab_105094)) {
{
(void)({ const Value t259595 = cabin2_105108; ({ const Value t259596[] = {Value(function(w18482, "", 2, {Value(y_105060), L0_105092, Value(e_105065), x_105038, at15_105263, soft9_105063, range3_105098, Value(reinterpret_cast<uint64_t>(pour_105080), 0), Value(reinterpret_cast<uint64_t>(fuel2_105081), 0), Value(reinterpret_cast<uint64_t>(level2_105083), 0)}, 2))}; invoke(t259595, NM(21), SITE(169479), t259596, uint32_t(1)); }); });
(void)({ const Value t259597 = TX(113); set(x_105038, NM(37), t259597, SITE(169480)); t259597; });
(void)({ const double t259598 = 0.0; set(x_105038, NM(25), Value(t259598), SITE(169481)); t259598; });
return undefined;
}
}
Value way3_105265 = ({ Arr* t259599 = array(4); t259599->push(listed({warm16_105097, TX(14423), Value(1.0)})); t259599->push(listed({high4_105100, (mph_105043 ? TX(14424) : TX(14425)), Value(3.0), Value(0.0), peak3_105072})); t259599->push(listed({tilt2_105101, TX(14422), Value(0.0), Value(0.0), wedge2_105073->v})); spread(t259599, (truthy(trip4_105068) ? Value(array()) : listed({listed({glue({TX(14426), ({ const Value t259600 = Value(f18442(get(self, NM(2643), SITE(169482)), mph_105043)); ({ const Value t259601[] = {Value(1.0)}; invoke(t259600, NM(195), SITE(169483), t259601, uint32_t(1)); }); }), TX(231), len2_105076}), glue({TX(14427), len2_105076}), Value(2.0)})}))); Value{t259599}; });
(void)f18474((y_105060 - 16.0), way3_105265, undefined, L0_105092, e_105065, x_105038, at15_105263, soft9_105063, range3_105098, pour_105080, fuel2_105081, level2_105083);
(void)f18474(y_105060, ({ Arr* t259602 = array(3); t259602->push(listed({time_105096, TX(5188), Value(3.0), get(G.C_30, NM(39), SITE(169484))})); spread(t259602, (truthy(trip4_105068) ? listed({listed({trip4_105068, TRIP0_105069, Value(0.0), get(G.C_30, NM(39), SITE(169485))})}) : Value(array()))); t259602->push(oneway_105090); Value{t259602}; }), undefined, L0_105092, e_105065, x_105038, at15_105263, soft9_105063, range3_105098, pour_105080, fuel2_105081, level2_105083);
(void)f18474((y_105060 + 18.0), ({ Arr* t259603 = array(4); t259603->push(listed({thirst3_105102, THIRST0_105103, Value(2.0), get(G.C_30, NM(39), SITE(169486))})); t259603->push(tank3_105091); spread(t259603, (rest5_105262 ? listed({listed({(!looseEqual(get(q0_105260, NM(577), SITE(169490)), null) ? glue({TX(14419), Value(fast_105261), TX(231), ({ const Value t259604 = get(q0_105260, NM(577), SITE(169487)); ({ const Value t259605[] = {Value((less(get(q0_105260, NM(577), SITE(169488)), Value(99.9), 0) ? 1.0 : 0.0))}; invoke(t259604, NM(195), SITE(169489), t259605, uint32_t(1)); }); }), TX(2756)}) : TX(2)), glue({TX(14419), Value(fast_105261), TX(14428)}), Value(4.0)}), listed({(less(get(q0_105260, NM(13), SITE(169493)), Value(1.0), 1) ? glue({TX(4997), ({ const Value t259606 = G.U_21; ({ const Value t259607[] = {get(q0_105260, NM(13), SITE(169491))}; invoke(t259606, NM(188), SITE(169492), t259607, uint32_t(1)); }); })}) : TX(2)), TX(14429), Value(5.0)})}) : Value(array()))); t259603->push(listed({range3_105098, RANGE0_105099, Value(1.0), low9_105104})); Value{t259603}; }), undefined, L0_105092, e_105065, x_105038, at15_105263, soft9_105063, range3_105098, pour_105080, fuel2_105081, level2_105083);
(void)({ const Value t259608 = TX(113); set(x_105038, NM(37), t259608, SITE(169494)); t259608; });
(void)({ const double t259609 = 0.0; set(x_105038, NM(25), Value(t259609), SITE(169495)); t259609; });
return undefined;
}
}
Value hid_105110 = ({ const bool t259612 = (!truthy(get(f3_105044, NM(326), SITE(169496))) && !truthy(get(self, NM(199), SITE(169497)))); !t259612 ? Value(t259612) : ({ const Value t259610 = get(get(global(NM(5), SITE(169498)), NM(6), SITE(169499)), NM(18), SITE(169500)); ({ const Value t259611[] = {TX(1828)}; invoke(t259610, NM(2414), SITE(169501), t259611, uint32_t(1)); }); }); });
if (truthy(({ const Value t259615 = ({ const Value t259614 = ({ const Value t259613 = inside12_105067; !truthy(t259613) ? t259613 : much2_105045; }); !truthy(t259614) ? t259614 : Value(!truthy(get(f3_105044, NM(326), SITE(169502)))); }); !truthy(t259615) ? t259615 : get(G.HUD_66, NM(216), SITE(169503)); }))) {
{
Value says_105295 = (equal(({ Value t259620; t259620 = ({ const Value t259621 = get(self, NM(2166), SITE(169506)); if (t259621.none()) goto L259619; get(t259621, NM(141), SITE(169507)); }); L259619: t259620; }), i_105041) ? get(self, NM(2166), SITE(169504)) : ({ const Value t259618 = ({ Obj* t259616 = object(2); t259616->put(NM(141), i_105041); copyInto(t259616, ({ const Value t259617[] = {i_105041}; call(G.saying_215, undefined, t259617, uint32_t(1)); })); Value{t259616}; }); set(self, NM(2166), t259618, SITE(169505)); t259618; })); Value blind_105296 = ({ const Value t259622 = hid_105110; !truthy(t259622) ? t259622 : Value(less(global(NM(10), SITE(169508)), Value(680.0), 2)); }); Value now4_105297 = listed({TX(5195), element(get(S37_105087, NM(577), SITE(169509)), 0.0), element(get(S37_105087, NM(577), SITE(169510)), 1.0), get(G.C_30, NM(39), SITE(169511)), TX(5174)}); Value main_105298 = listed({listed({TX(4959), ({ const Value t259623[] = {get(t_105037, NM(2447), SITE(169512))}; call(G.litres_82, undefined, t259623, uint32_t(1)); }), ({ const Value t259624 = G.U_21; ({ const Value t259625[] = {TX(5062)}; invoke(t259624, NM(65), SITE(169513), t259625, uint32_t(1)); }); }), (truthy(pour_105080->v) ? TX(12) : ({ const Value t259626 = low9_105104; truthy(t259626) ? t259626 : get(G.C_30, NM(39), SITE(169514)); })), TX(5174)}), listed({TX(5184), get(S37_105087, NM(2457), SITE(169515)), len2_105076, ({ const Value t259627 = low9_105104; truthy(t259627) ? t259627 : get(G.C_30, NM(39), SITE(169516)); }), (long4_105079 ? TX(5185) : TX(5186))})});
(void)({ const Value t259628[] = {x_105038, w_105039, Value((((num(h4_105040) - num(get(f3_105044, NM(700), SITE(169517)))) - prof_105048) - 40.0)), h4_105040, Value(0.35)}; call(G.dusk_94, undefined, t259628, uint32_t(5)); });
if (!truthy(blind_105296)) {
(void)({ const Value t259629[] = {x_105038, t_105037, l_105064, Value(e_105065), Value(((num(h4_105040) - num(get(f3_105044, NM(700), SITE(169518)))) - 10.0)), says_105295, ({ Arr* t259630 = array(3); spread(t259630, main_105298); spread(t259630, (equal(much2_105045, Value(1.0)) ? ({ Arr* t259631 = array(2); spread(t259631, ({ const Value t259632[] = {({ const Value t259633 = get(self, NM(3636), SITE(169519)); invoke(t259633, NM(2285), SITE(169520), nullptr, uint32_t(0)); }), t_105037, ({ const Value t259635 = self; Value t259634 = get(t259635, NM(3946), SITE(169521)); if (!truthy(t259634)) { t259634 = construct(G.Calm_54, nullptr, uint32_t(0)); set(t259635, NM(3946), t259634, SITE(169522)); } t259634; }), get(says_105295, NM(469), SITE(169523))}; call(G.ownOf_89, undefined, t259632, uint32_t(4)); })); t259631->push(now4_105297); Value{t259631}; }) : ({ Arr* t259636 = array(3); spread(t259636, (truthy(get(S37_105087, NM(526), SITE(169525))) ? listed({get(S37_105087, NM(526), SITE(169524))}) : Value(array()))); t259636->push(listed({TX(5187), get(S37_105087, NM(154), SITE(169526)), TX(2), get(G.C_30, NM(39), SITE(169527)), TX(5188)})); t259636->push(now4_105297); Value{t259636}; }))); spread(t259630, (truthy(get(G.HUD_66, NM(1652), SITE(169530))) ? listed({listed({TX(5187), get(S37_105087, NM(154), SITE(169528)), TX(2), get(G.C_30, NM(39), SITE(169529)), TX(5188)})}) : Value(array()))); Value{t259630}; }), top__105085, Value(over23_105086), get(S37_105087, NM(2509), SITE(169531)), blind_105296}; call(G.footing_91, undefined, t259629, uint32_t(11)); });
}
if (truthy(({ const bool t259637 = !truthy(blind_105296); !t259637 ? Value(t259637) : get(G.HUD_66, NM(1652), SITE(169532)); }))) {
(void)({ const Value t259638[] = {x_105038, t_105037, l_105064, Value(e_105065), Value(((num(h4_105040) - num(get(f3_105044, NM(700), SITE(169533)))) + 25.0)), get(self, NM(553), SITE(169534)), ({ Arr* t259639 = array(2); spread(t259639, get(says_105295, NM(469), SITE(169535))); spread(t259639, ({ const Value t259642 = ({ const Value t259640[] = {({ const Value t259641 = get(self, NM(3636), SITE(169536)); invoke(t259641, NM(2285), SITE(169537), nullptr, uint32_t(0)); })}; call(G.suits_79, undefined, t259640, uint32_t(1)); }); ({ const Value t259643[] = {Value(function(w18485, "", 1, {}, 2))}; invoke(t259642, NM(16), SITE(169538), t259643, uint32_t(1)); }); })); Value{t259639}; })}; call(G.second_92, undefined, t259638, uint32_t(7)); });
}
if (truthy(({ const double t259644 = prof_105048; !truthy(t259644) ? Value(t259644) : Value(!truthy(hid_105110)); }))) {
(void)({ Value t259645 = made(SHAPE(1990), {Value(0.0), Value(((num(h4_105040) - num(get(f3_105044, NM(700), SITE(169539)))) - prof_105048)), w_105039, Value(62.0)}); Value t259646 = get(self, NM(150), SITE(169540)); f2484(x_105038, t259645, t259646, made(SHAPE(2511), {get(self, NM(1819), SITE(169541)), get(self, NM(133), SITE(169542)), Value((mph_105043 ? 16.0 : 12.0)), (mph_105043 ? TX(982) : ({ 0.0; undefined; })), Value(1.0)})); });
}
return undefined;
}
}
if (truthy(({ const Value t259648 = ({ const Value t259647 = inside12_105067; !truthy(t259647) ? t259647 : much2_105045; }); !truthy(t259648) ? t259648 : Value(!truthy(get(f3_105044, NM(326), SITE(169543)))); }))) {
{
if (!truthy(prof_105048)) {
{
double a2_105302 = (truthy(get(self, NM(1760), SITE(169544))) ? 0.84 : 0.5); double H0_105303 = (equal(much2_105045, Value(1.0)) ? 62.0 : 46.0); Value q2_105304 = ({ const Value t259649 = x_105038; ({ const Value t259650[] = {Value(0.0), Value((num(h4_105040) - H0_105303)), Value(0.0), Value(((num(h4_105040) - H0_105303) + 26.0))}; invoke(t259649, NM(295), SITE(169545), t259650, uint32_t(4)); }); });
(void)({ const Value t259651 = q2_105304; ({ const Value t259652[] = {Value(0.0), TX(5178)}; invoke(t259651, NM(45), SITE(169546), t259652, uint32_t(2)); }); });
(void)({ const Value t259653 = q2_105304; ({ const Value t259654[] = {Value(1.0), glue({TX(21), Value(a2_105302), TX(22)})}; invoke(t259653, NM(45), SITE(169547), t259654, uint32_t(2)); }); });
(void)({ const Value t259655 = q2_105304; set(x_105038, NM(27), t259655, SITE(169548)); t259655; });
(void)({ const Value t259656 = x_105038; ({ const Value t259657[] = {Value(0.0), Value((num(h4_105040) - H0_105303)), w_105039, Value(H0_105303)}; invoke(t259656, NM(46), SITE(169549), t259657, uint32_t(4)); }); });
}
}
Value F0_105300 = get(x_105038, NM(26), SITE(169550)); Value X_105301 = (truthy(({ const Value t259661 = hid_105110; !truthy(t259661) ? t259661 : ({ const Value t259659 = get(get(global(NM(5), SITE(169551)), NM(6), SITE(169552)), NM(18), SITE(169553)); ({ const Value t259660[] = {TX(2810)}; invoke(t259659, NM(2414), SITE(169554), t259660, uint32_t(1)); }); }); })) ? Value(0.0) : add(({ const Value t259658[] = {x_105038, t_105037, l_105064, Value((num(h4_105040) - 9.0)), Value(narrow2_105074), Value(1.0)}; call(G.bigSpeed_87, undefined, t259658, uint32_t(6)); }), Value(14.0)));
(void)({ const Value t259662 = F0_105300; set(x_105038, NM(26), t259662, SITE(169555)); t259662; });
if (truthy(hid_105110)) {
return undefined;
}
if (less(much2_105045, Value(1.0), 1)) {
(void)({ const Value t259663[] = {Value((num(h4_105040) - 10.0)), f18483(({ Arr* t259664 = array(2); spread(t259664, element(cabin2_105108, 0.0)); spread(t259664, element(cabin2_105108, 1.0)); Value{t259664}; })), X_105301}; call(lay3_105070, undefined, t259663, uint32_t(3)); });
} else {
{
(void)({ const Value t259665[] = {Value((num(h4_105040) - 24.0)), f18483(({ Arr* t259666 = array(2); t259666->push(oneway_105090); spread(t259666, wordy_105089); Value{t259666}; })), X_105301}; call(lay3_105070, undefined, t259665, uint32_t(3)); });
(void)({ const Value t259667[] = {Value((num(h4_105040) - 6.0)), f18483(element(cabin2_105108, 1.0)), X_105301}; call(lay3_105070, undefined, t259667, uint32_t(3)); });
}
}
if (truthy(prof_105048)) {
(void)({ Value t259668 = made(SHAPE(1990), {Value(0.0), Value((num(h4_105040) - prof_105048)), w_105039, Value(62.0)}); Value t259669 = get(self, NM(150), SITE(169556)); f2484(x_105038, t259668, t259669, made(SHAPE(2513), {get(self, NM(1819), SITE(169557)), get(self, NM(133), SITE(169558)), Value((mph_105043 ? 16.0 : 12.0)), (mph_105043 ? TX(982) : ({ 0.0; undefined; }))})); });
}
return undefined;
}
}
if (truthy(({ const Value t259670 = hid_105110; !truthy(t259670) ? t259670 : much2_105045; }))) {
return undefined;
}
if (truthy(much2_105045)) {
{
if (equal(much2_105045, Value(2.0))) {
{
if (truthy(({ const Value t259671 = pour_105080->v; truthy(t259671) ? t259671 : dry6_105078; }))) {
{
if (truthy(get(self, NM(1760), SITE(169559)))) {
{
Value q2_105305 = ({ const Value t259672 = x_105038; ({ const Value t259673[] = {Value(0.0), Value(((num(h4_105040) - prof_105048) - 46.0)), Value(0.0), Value(((num(h4_105040) - prof_105048) - 28.0))}; invoke(t259672, NM(295), SITE(169560), t259673, uint32_t(4)); }); });
(void)({ const Value t259674 = q2_105305; ({ const Value t259675[] = {Value(0.0), TX(5178)}; invoke(t259674, NM(45), SITE(169561), t259675, uint32_t(2)); }); });
(void)({ const Value t259676 = q2_105305; ({ const Value t259677[] = {Value(1.0), TX(14430)}; invoke(t259676, NM(45), SITE(169562), t259677, uint32_t(2)); }); });
(void)({ const Value t259678 = q2_105305; set(x_105038, NM(27), t259678, SITE(169563)); t259678; });
(void)({ const Value t259679 = x_105038; ({ const Value t259680[] = {Value(0.0), Value(((num(h4_105040) - prof_105048) - 46.0)), w_105039, Value(18.0)}; invoke(t259679, NM(46), SITE(169564), t259680, uint32_t(4)); }); });
(void)({ const Value t259681 = TX(14430); set(x_105038, NM(27), t259681, SITE(169565)); t259681; });
(void)({ const Value t259682 = x_105038; ({ const Value t259683[] = {Value(0.0), Value(((num(h4_105040) - prof_105048) - 28.0)), w_105039, Value(28.0)}; invoke(t259682, NM(46), SITE(169566), t259683, uint32_t(4)); }); });
}
}
(void)({ const Value t259684 = TX(16); set(x_105038, NM(37), t259684, SITE(169567)); t259684; });
(void)({ const double t259685 = 5.0; set(x_105038, NM(25), Value(t259685), SITE(169568)); t259685; });
if (truthy(pour_105080->v)) {
(void)f18457(l_105064, ((num(h4_105040) - prof_105048) - 12.0), x_105038, fuel2_105081, level2_105083);
}
if (truthy(dry6_105078)) {
{
(void)({ const Value t259687 = ({ const Value t259686 = low9_105104; truthy(t259686) ? t259686 : soft9_105063; }); set(x_105038, NM(27), t259687, SITE(169569)); t259687; });
(void)({ const Value t259688 = TX(9); set(x_105038, NM(31), t259688, SITE(169570)); t259688; });
(void)({ const Value t259689 = x_105038; ({ const Value t259690[] = {range3_105098, Value(e_105065), Value(((num(h4_105040) - prof_105048) - 12.0))}; invoke(t259689, NM(33), SITE(169571), t259690, uint32_t(3)); }); });
(void)({ const Value t259691 = TX(13); set(x_105038, NM(31), t259691, SITE(169572)); t259691; });
}
}
(void)({ const Value t259692 = TX(113); set(x_105038, NM(37), t259692, SITE(169573)); t259692; });
(void)({ const double t259693 = 0.0; set(x_105038, NM(25), Value(t259693), SITE(169574)); t259693; });
}
}
return undefined;
}
}
(void)({ const Value t259694[] = {Value(y_105060), listed({listed({time_105096, TX(5188), Value(1.0)}), listed({limit_105077, TX(14417), (over23_105086 ? get(G.C_30, NM(32), SITE(169575)) : Value(1.0))}), (truthy(pour_105080->v) ? listed({fuel2_105081->v, FUEL0_105082}) : (truthy(trip4_105068) ? listed({trip4_105068, TRIP0_105069, Value(1.0)}) : listed({thirst3_105102, THIRST0_105103}))), listed({range3_105098, RANGE0_105099, low9_105104})})}; call(lay3_105070, undefined, t259694, uint32_t(2)); });
if (truthy(prof_105048)) {
(void)({ Value t259695 = made(SHAPE(1990), {Value(0.0), Value((num(h4_105040) - prof_105048)), w_105039, Value(prof_105048)}); Value t259696 = get(self, NM(150), SITE(169576)); f2484(x_105038, t259695, t259696, made(SHAPE(2513), {get(self, NM(1819), SITE(169577)), get(self, NM(133), SITE(169578)), Value((mph_105043 ? 16.0 : 12.0)), (mph_105043 ? TX(982) : ({ 0.0; undefined; }))})); });
}
return undefined;
}
}
Value l1_105111 = (truthy(({ const Value t259704 = ({ const Value t259703 = get(f3_105044, NM(326), SITE(169582)); !truthy(t259703) ? t259703 : ({ const Value t259701 = get(get(global(NM(5), SITE(169583)), NM(6), SITE(169584)), NM(18), SITE(169585)); ({ const Value t259702[] = {TX(4885)}; invoke(t259701, NM(2414), SITE(169586), t259702, uint32_t(1)); }); }); }); !truthy(t259704) ? t259704 : get(self, NM(1512), SITE(169587)); })) ? Value(Jmin((e_105065 - 104.0), num(({ const Value t259697 = get(self, NM(1512), SITE(169579)); ({ const Value t259698[] = {l_105064, Value((y_105060 - 11.0)), Value(e_105065), Value((y_105060 + 20.0))}; invoke(t259697, NM(499), SITE(169580), t259698, uint32_t(4)); }); })))) : (truthy(({ const Value t259700 = ({ const Value t259699 = two8_105046; !truthy(t259699) ? t259699 : Value(!truthy(get(f3_105044, NM(326), SITE(169581)))); }); !truthy(t259700) ? t259700 : Value(!truthy(inside12_105067)); })) ? add(l_105064, Value((narrow2_105074 ? 72.0 : 80.0))) : l_105064));
if ((less(l1_105111, l_105064, 1) && !truthy(get(f3_105044, NM(326), SITE(169588))))) {
{
Value F0_105306 = get(x_105038, NM(26), SITE(169589));
(void)({ const Value t259705[] = {x_105038, t_105037, l_105064, Value((y_105060 + 14.5)), Value(narrow2_105074)}; call(G.bigSpeed_87, undefined, t259705, uint32_t(5)); });
(void)({ const Value t259706 = F0_105306; set(x_105038, NM(26), t259706, SITE(169590)); t259706; });
}
}
if (truthy(inside12_105067)) {
{
(void)({ const Value t259707 = cabin2_105108; ({ const Value t259708[] = {Value(function(w18486, "", 2, {lay3_105070, Value(y_105060), l1_105111}, 2))}; invoke(t259707, NM(21), SITE(169591), t259708, uint32_t(1)); }); });
if (truthy(prof_105048)) {
(void)({ Value t259709 = made(SHAPE(1990), {Value(0.0), Value((num(h4_105040) - prof_105048)), w_105039, Value(prof_105048)}); Value t259710 = get(self, NM(150), SITE(169592)); f2484(x_105038, t259709, t259710, made(SHAPE(2513), {get(self, NM(1819), SITE(169593)), get(self, NM(133), SITE(169594)), Value((mph_105043 ? 16.0 : 12.0)), (mph_105043 ? TX(982) : ({ 0.0; undefined; }))})); });
}
return undefined;
}
}
(void)({ const Value t259711[] = {Value(y_105060), listed({listed({time_105096, TX(5188), Value(1.0)}), listed({warm16_105097, TX(14423)}), listed({high4_105100, (mph_105043 ? TX(14424) : TX(14425)), Value(0.0), peak3_105072}), listed({tilt2_105101, TX(14422), Value(0.0), wedge2_105073->v}), listed({limit_105077, TX(14417), (over23_105086 ? get(G.C_30, NM(32), SITE(169595)) : Value(1.0))}), (truthy(trip4_105068) ? listed({trip4_105068, TRIP0_105069, Value(1.0)}) : listed({glue({TX(14426), ({ const Value t259712 = Value(f18442(get(self, NM(2643), SITE(169596)), mph_105043)); ({ const Value t259713[] = {Value(1.0)}; invoke(t259712, NM(195), SITE(169597), t259713, uint32_t(1)); }); }), TX(231), len2_105076}), glue({TX(14427), len2_105076})}))}), l1_105111}; call(lay3_105070, undefined, t259711, uint32_t(3)); });
if (truthy(two8_105046)) {
{
Value q2_105309 = ({ const Value t259714 = get(self, NM(2483), SITE(169598)); truthy(t259714) ? t259714 : Value(object()); }); double fast_105310 = (mph_105043 ? 60.0 : 100.0);
(void)({ const Value t259715[] = {Value((y_105060 + 18.0)), listed({listed({fuel2_105081->v, FUEL0_105082, low9_105104}), listed({thirst3_105102, THIRST0_105103}), listed({(!looseEqual(get(q2_105309, NM(577), SITE(169602)), null) ? glue({TX(14419), Value(fast_105310), TX(231), ({ const Value t259716 = get(q2_105309, NM(577), SITE(169599)); ({ const Value t259717[] = {Value((less(get(q2_105309, NM(577), SITE(169600)), Value(99.9), 0) ? (1.0 + double((m3_105066 > 400.0))) : 0.0))}; invoke(t259716, NM(195), SITE(169601), t259717, uint32_t(1)); }); }), TX(2756)}) : TX(2)), glue({TX(14419), Value(fast_105310), TX(14431), ((m3_105066 > 400.0) ? Value(8.0) : TX(2)), TX(2756)})}), listed({(less(get(q2_105309, NM(13), SITE(169605)), Value(1.0), 1) ? glue({TX(4997), ({ const Value t259718 = G.U_21; ({ const Value t259719[] = {get(q2_105309, NM(13), SITE(169603))}; invoke(t259718, NM(188), SITE(169604), t259719, uint32_t(1)); }); })}) : TX(2)), TX(14429)}), listed({(less(get(t_105037, NM(2457), SITE(169607)), Value(0.0), 1) ? glue({TX(14412), Value(Jround(f18442(Value((num(get(t_105037, NM(2457), SITE(169606))) * 1000.0)), mph_105043))), TX(231), len2_105076}) : TX(2)), glue({TX(14432), len2_105076}), low9_105104})}), l1_105111}; call(lay3_105070, undefined, t259715, uint32_t(3)); });
}
}
if (truthy(prof_105048)) {
(void)({ Value t259720 = made(SHAPE(1990), {Value(0.0), Value((num(h4_105040) - prof_105048)), w_105039, Value(prof_105048)}); Value t259721 = get(self, NM(150), SITE(169608)); f2484(x_105038, t259720, t259721, made(SHAPE(2513), {get(self, NM(1819), SITE(169609)), get(self, NM(133), SITE(169610)), Value((mph_105043 ? 16.0 : 12.0)), (mph_105043 ? TX(982) : ({ 0.0; undefined; }))})); });
}
return undefined;
}
// function 157900
Value w18579(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_105722 = c[0]; 
return ({ const Value t260987 = self; ({ const Value t260988[] = {c2_105722}; invoke(t260987, NM(65), SITE(170672), t260988, uint32_t(1)); }); });
}
// then 159013
Value w18678(const Call& c) { (void)c;     Value x_105898 = c[0]; Value k_105899 = c[1]; 
return (equal(k_105899, TX(152)) ? listed({listed({TX(327), TX(4016)}), listed({TX(327), TX(349)}), listed({TX(2), TX(14755)}), listed({TX(3237), TX(14756), TX(14757)}), listed({TX(2), TX(14758)}), listed({TX(3237), TX(14759), TX(6500)})}) : listed({listed({TX(327), TX(14760)}), listed({TX(3237), TX(14761), TX(6500)}), listed({TX(2), TX(14762)}), listed({TX(3237), TX(14763), TX(6500)})}));
}
// lines 159128
Value w18713(const Call& c) { Globals& G = *now_; (void)c;     Value x_105931 = c[0]; 
return listed({listed({TX(2), TX(14900)}), listed({TX(3032), TX(14901), TX(194)}), listed({TX(327), TX(14902)}), listed({TX(3032), TX(14903), TX(194)}), listed({TX(3032), (truthy(({ const Value t261448[] = {x_105931}; call(G.signed_5035, undefined, t261448, uint32_t(1)); })) ? TX(14904) : TX(14905)), TX(14906)}), listed({TX(3032), TX(14907), TX(14908)}), listed({TX(3032), TX(14909), TX(3087)})});
}
// ask 159206
Value w18735(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(2527), TX(15021), TX(15022)}), listed({TX(15023), TX(15024), TX(15025)})})});
}
// act 159516
Value w18825(const Call& c) { (void)c;     Value x_106038 = c[0]; Value k_106039 = c[1]; Value D10_106040 = c[2]; 
(void)({ Value t261535 = get(get(x_106038, NM(78), SITE(171250)), NM(2062), SITE(171251)); ({ const Value t261534 = (equal(k_106039, TX(2215)) ? TX(3036) : TX(3037)); set(t261535, NM(76), t261534, SITE(171252)); t261534; }); });
if (equal(k_106039, TX(2215))) {
{
(void)({ const double t261536 = 1.0; set(get(x_106038, NM(202), SITE(171253)), NM(287), Value(t261536), SITE(171254)); t261536; });
(void)({ const Value t261537 = D10_106040; ({ const Value t261538[] = {get(x_106038, NM(78), SITE(171255))}; invoke(t261537, NM(2578), SITE(171256), t261538, uint32_t(1)); }); });
}
}
return undefined;
}
// pick4 159980
Value w18921(const Call& c) { (void)c;     Value s2_106141 = c[0]; Value a2_106142 = c[1]; 
return element(a2_106142, std::floor(({ double t261632 = f5326(s2_106141); (t261632 * num(lengthOf(a2_106142, SITE(171435)))); })));
}
// function 160485
Value w19039(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_106374 = c.fn->held_()[0];  Value x_106375 = c[0]; 
return ({ const bool t262024 = (!truthy(get(x_106375, NM(1956), SITE(171682))) && !truthy(get(x_106375, NM(1976), SITE(171683)))); !t262024 ? Value(t262024) : ({ const Value t262023[] = {car3_106374, x_106375}; call(G.plain10_5201, undefined, t262023, uint32_t(2)); }); });
}
// q4 160730
Value w19054(const Call& c) { (void)c;     Value q2_106402 = c[0]; 
return Value(equal(get(q2_106402, NM(164), SITE(171733)), TX(2596)));
}
// function 160733
Value w19059(const Call& c) { (void)c;     Value q2_106407 = c[0]; 
return Value(equal(get(q2_106407, NM(164), SITE(171741)), TX(1615)));
}
// shownPace 160802
Value w19076(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106429 = c[0]; Value i_106430 = c[1]; Value dist_106431 = c[2]; 
Value t_106432 = element(get(s2_106429, NM(355), SITE(171787)), i_106430);
return (truthy(t_106432) ? Value(({ double t262151 = (num(t_106432) * num(element(get(element(G.T4_5075, i_106430), NM(1938), SITE(171788)), dist_106431))); (t262151 / num(element(get(element(G.T4_5075, i_106430), NM(1938), SITE(171789)), 2.0))); })) : null);
}
// title 160908
Value w19106(const Call& c) { (void)c;     Value r_106467 = c[0]; 
return glue({get(r_106467, NM(146), SITE(171828)), TX(15608)});
}
// text 160922
Value w19148(const Call& c) { (void)c;      
return TX(15637);
}
// skyAt 161889
Value w19288(const Call& c) { Globals& G = *now_; (void)c;     Value e_106828 = c[0]; 
Value k_106829 = get(e_106828, NM(347), SITE(172840));
return ({ const Value t263527 = k_106829; !truthy(t263527) ? t263527 : made(SHAPE(561), {(truthy(get(e_106828, NM(520), SITE(172842))) ? TX(7095) : get(k_106829, NM(4), SITE(172841))), ({ const Value t263523[] = {Value(Jmod(num(({ Value t263526 = get(k_106829, NM(203), SITE(172843)); add(t263526, Value(({ Value t263525 = get(k_106829, NM(424), SITE(172844)); (num(t263525) * num((truthy(get(e_106828, NM(1103), SITE(172851))) ? Value(({ double t263524 = Jmax(0.0, (num(get(e_106828, NM(15), SITE(172845))) - 1.0)); (t263524 + (((equal(get(e_106828, NM(1158), SITE(172846)), TX(3097)) && less(get(e_106828, NM(2169), SITE(172847)), Value(1.0), 0)) && !truthy(get(e_106828, NM(1361), SITE(172848)))) ? 0.4 : 0.0)); })) : lengthOf(get(e_106828, NM(1993), SITE(172849)), SITE(172850))))); }))); })), 24.0))}; call(G.r2_5056, undefined, t263523, uint32_t(1)); })}); });
}
// paid 162984
Value w19350(const Call& c) { (void)c;     Value q2_106960 = c[0]; Value s2_106961 = c[1]; 
Value l_106962 = ({ const Value t263788 = ({ const Value t263786 = ({ const Value t263785 = get(q2_106960, NM(2097), SITE(173105)); truthy(t263785) ? t263785 : Value(array()); }); ({ const Value t263787[] = {global(NM(531), SITE(173106))}; invoke(t263786, NM(53), SITE(173107), t263787, uint32_t(1)); }); }); ({ const Value t263789[] = {Value(function(w19351, "", 1, {q2_106960, s2_106961}, 2))}; invoke(t263788, NM(16), SITE(173108), t263789, uint32_t(1)); }); });
return (less(lengthOf(l_106962, SITE(173111)), Value(1.0), 1) ? glue({element(l_106962, 0.0), TX(15930), ({ const Value t263792 = ({ const Value t263790 = l_106962; ({ const Value t263791[] = {Value(1.0)}; invoke(t263790, NM(232), SITE(173109), t263791, uint32_t(1)); }); }); ({ const Value t263793[] = {TX(2753)}; invoke(t263792, NM(17), SITE(173110), t263793, uint32_t(1)); }); }), TX(15931)}) : TX(2));
}
// function 163029
Value w19376(const Call& c) { (void)c;   const Value c2_107019 = c.fn->held_()[0];  Value x_107020 = c[0]; 
return Value(({ Value t264074 = get(x_107020, NM(50), SITE(173459)); equal(t264074, get(c2_107019, NM(50), SITE(173460))); }));
}
// function 163076
Value w19398(const Call& c) { Globals& G = *now_; (void)c;   const Value k_107069 = c.fn->held_()[0];  Value x_107071 = c[0]; 
return ({ const Value t264384 = get(({ Value t264383 = G.FAULTS_5092; element(t264383, get(x_107071, NM(202), SITE(173723))); }), NM(1052), SITE(173724)); ({ const Value t264385[] = {k_107069}; invoke(t264384, NM(306), SITE(173725), t264385, uint32_t(1)); }); });
}
// function 164152
Value w19597(const Call& c) { (void)c;   const Value c2_107475 = c.fn->held_()[0];  Value p_107476 = c[0]; 
return ({ const Value t265825 = p_107476; ({ const Value t265826[] = {Value(0.21), Value(0.24), Value(function(w19598, "", 1, {c2_107475}, 2))}; invoke(t265825, NM(458), SITE(175351), t265826, uint32_t(3)); }); });
}
// key4 165703
Value w19824(const Call& c) { (void)c;     Value s2_108039 = c[0]; 
return ({ const Value t267211 = listed({get(s2_108039, NM(305), SITE(176495)), get(s2_108039, NM(3235), SITE(176496)), get(s2_108039, NM(2277), SITE(176497)), get(s2_108039, NM(399), SITE(176498)), get(s2_108039, NM(2148), SITE(176499)), get(s2_108039, NM(2278), SITE(176500)), get(s2_108039, NM(1875), SITE(176501))}); invoke(t267211, NM(17), SITE(176502), nullptr, uint32_t(0)); });
}
// answer 165716
Value w19828(const Call& c) { (void)c;     Value shop2_108057 = c[0]; Value id_108058 = c[1]; Value n3_108059 = c[2]; Value S37_108060 = c[3]; 
if ((equal(id_108058, TX(1243)) || equal(id_108058, TX(4020)))) {
{
(void)({ const Value t267264[] = {TX(6984)}; call(S37_108060, undefined, t267264, uint32_t(1)); });
if ((equal(n3_108059, Value(3.0)) && !truthy(get(shop2_108057, NM(2117), SITE(176562))))) {
(void)({ const Value t267265 = shop2_108057; ({ const Value t267266[] = {TX(2957), TX(16581), Value(0.6)}; invoke(t267265, NM(4064), SITE(176563), t267266, uint32_t(3)); }); });
}
return Value(true);
}
}
if (equal(id_108058, TX(4013))) {
{
(void)({ const Value t267267[] = {TX(4475), Value((-6.0))}; call(S37_108060, undefined, t267267, uint32_t(2)); });
if ((!truthy(get(shop2_108057, NM(2117), SITE(176564))) && equal(n3_108059, Value(1.0)))) {
(void)({ const Value t267268 = shop2_108057; ({ const Value t267269[] = {TX(2957), TX(16582), Value(0.5)}; invoke(t267268, NM(4064), SITE(176565), t267269, uint32_t(3)); }); });
}
return Value(true);
}
}
if (equal(id_108058, TX(4017))) {
{
(void)({ const Value t267270[] = {TX(4007), Value((-8.0))}; call(S37_108060, undefined, t267270, uint32_t(2)); });
return Value(true);
}
}
if (equal(id_108058, TX(4018))) {
{
(void)({ const Value t267271[] = {TX(1463), Value((-6.0))}; call(S37_108060, undefined, t267271, uint32_t(2)); });
return Value(true);
}
}
if ((equal(id_108058, TX(4016)) || equal(id_108058, TX(4014)))) {
{
(void)({ const Value t267272[] = {TX(16583)}; call(S37_108060, undefined, t267272, uint32_t(1)); });
return Value(true);
}
}
if (truthy(({ const Value t267273 = id_108058; ({ const Value t267274[] = {TX(1662)}; invoke(t267273, NM(380), SITE(176566), t267274, uint32_t(1)); }); }))) {
{
(void)({ const Value t267275[] = {TX(623)}; call(S37_108060, undefined, t267275, uint32_t(1)); });
return Value(true);
}
}
return Value(false);
}
// slung 165809
Value w19834(const Call& c) { (void)c;     Value G17_108071 = c[0]; Value i_108072 = c[1]; Value y_108073 = c[2]; Value x_108074 = c[3]; Value H6_108075 = c[4]; Value t_108076 = c[5]; Value pull2_108077 = c[6]; Value t267291 = c[7]; if (t267291.undef()) t267291 = Value(object()); Value s2_108078 = t267291; Value t267292 = c[8]; if (t267292.undef()) t267292 = Value(1.0); Value d_108079 = t267292; 
return Value(function(w19835, "", 1, {y_108073, H6_108075, i_108072, G17_108071, x_108074, t_108076, pull2_108077, d_108079, s2_108078}, 2));
}
// weeks 166045
Value w19920(const Call& c) { Globals& G = *now_; (void)c;      
return G.weeks2_5527;
}
// at 167439
Value w20072(const Call& c) { (void)c;   const Value g_108548 = c.fn->held_()[0]; const Value h4_108549 = c.fn->held_()[1]; const Value t1_108552 = c.fn->held_()[2];  Value t_108553 = c[0]; 
Value m3_108554 = ({ const Value t268675 = g_108548; ({ const Value t268676[] = {t_108553}; invoke(t268675, NM(54), SITE(177606), t268676, uint32_t(1)); }); });
return made(SHAPE(2680), {({ const Value t268677 = h4_108549; ({ const Value t268678[] = {t_108553}; invoke(t268677, NM(54), SITE(177607), t268678, uint32_t(1)); }); }), listed({m3_108554}), (truthy(({ const bool t268679 = less(t_108553, t1_108552, 3); !t268679 ? Value(t268679) : m3_108554; })) ? listed({Value(function(w20073, "", 1, {m3_108554}, 2))}) : Value(array()))});
}
// function 167692
Value w20130(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_108675 = c.fn->held_()[0]; const double L3_108674 = num(c.fn->held_()[1]); const Value R5_108672 = c.fn->held_()[2]; const bool truck3_108677 = truthy(c.fn->held_()[3]); const Value day17_108676 = c.fn->held_()[4]; const Value shop2_108665 = c.fn->held_()[5];  Value p2_108680 = c[0]; 
double W9_108681 = (num(E2_108675) - L3_108674);
{ double a2_108682 = 0.0; double n3_108683 = 0.0;
for (; (a2_108682 < W9_108681); (n3_108683 = (n3_108683 + 1.0))) {
{
double b_108684 = (0.15 + (num(call(R5_108672, undefined, nullptr, uint32_t(0))) * 0.05));
if (!((truck3_108677 && (a2_108682 > 0.3)) && (a2_108682 < 1.95))) {
(void)({ const Value t269046 = p2_108680; ({ const Value t269047[] = {Value(a2_108682), Value(0.0), Value(Jmin((b_108684 - 0.008), (W9_108681 - a2_108682))), Value(2.72), glue({TX(2477), Value(double(i32((62.0 + (num(call(R5_108672, undefined, nullptr, uint32_t(0))) * 22.0))) | i32(0.0))), TX(1), Value(double(i32((48.0 + (num(call(R5_108672, undefined, nullptr, uint32_t(0))) * 16.0))) | i32(0.0))), TX(1), Value(double(i32((34.0 + (num(call(R5_108672, undefined, nullptr, uint32_t(0))) * 12.0))) | i32(0.0))), TX(22)}), Value(0.0)}; invoke(t269046, NM(158), SITE(177843), t269047, uint32_t(6)); }); });
} else {
if ((a2_108682 < 1.95)) {
(void)({ const Value t269048 = p2_108680; ({ const Value t269049[] = {Value(a2_108682), Value(2.32), Value(Jmin(b_108684, (1.95 - a2_108682))), Value(0.4), TX(7172), Value(0.0)}; invoke(t269048, NM(158), SITE(177844), t269049, uint32_t(6)); }); });
}
}
{ double e_108685 = 0.0;
for (; (e_108685 < 3.0); (e_108685 = (e_108685 + 1.0))) {
if (!((truck3_108677 && (a2_108682 > 0.3)) && (a2_108682 < 1.95))) {
(void)({ const Value t269051 = p2_108680; ({ const Value t269052[] = {listed({listed({Value(({ double t269053 = a2_108682; (t269053 + (b_108684 * num(call(R5_108672, undefined, nullptr, uint32_t(0))))); })), Value((0.2 + (num(call(R5_108672, undefined, nullptr, uint32_t(0))) * 2.2)))}), listed({Value(({ double t269054 = a2_108682; (t269054 + (b_108684 * num(call(R5_108672, undefined, nullptr, uint32_t(0))))); })), Value((0.4 + (num(call(R5_108672, undefined, nullptr, uint32_t(0))) * 2.2)))})}), TX(16771), Value(0.006)}; invoke(t269051, NM(204), SITE(177845), t269052, uint32_t(3)); }); });
}
} }
(void)(a2_108682 = (a2_108682 + b_108684));
}
} }
for (Walk t269055(listed({Value(0.55), Value(1.95)})); t269055.next();) { Value y_108686 = t269055.now();
(void)({ const Value t269056 = p2_108680; ({ const Value t269057[] = {Value((truck3_108677 ? 1.95 : 0.0)), y_108686, Value((truck3_108677 ? (W9_108681 - 1.95) : W9_108681)), Value(0.07), TX(16772), Value(0.0)}; invoke(t269056, NM(158), SITE(177846), t269057, uint32_t(6)); }); });
}
(void)({ const Value t269058 = p2_108680; ({ const Value t269059[] = {listed({listed({Value((-0.35)), Value(2.6)}), listed({Value((W9_108681 + 0.35)), Value(2.6)}), listed({Value((W9_108681 + 0.1)), Value(3.5)}), listed({Value(0.1), Value(3.5)})}), TX(16773), Value(0.0)}; invoke(t269058, NM(254), SITE(177847), t269059, uint32_t(3)); }); });
{ double a2_108687 = (-0.3);
for (; (a2_108687 < (W9_108681 + 0.3)); (void)(a2_108687 = (a2_108687 + 0.09))) {
(void)({ const Value t269061 = p2_108680; ({ const Value t269062[] = {listed({listed({Value(a2_108687), Value(2.6)}), listed({({ const Value t269063[] = {Value(a2_108687), Value((W9_108681 / 2.0)), Value(0.06)}; call(G.mix25_5538, undefined, t269063, uint32_t(3)); }), Value(3.5)})}), ((Jmod(a2_108687, 0.18) < 0.09) ? TX(16774) : TX(3838)), Value(0.02)}; invoke(t269061, NM(204), SITE(177848), t269062, uint32_t(3)); }); });
} }
(void)({ const Value t269064 = p2_108680; ({ const Value t269065[] = {Value((-0.35)), Value(2.55), Value((W9_108681 + 0.7)), Value(0.1), TX(7172)}; invoke(t269064, NM(158), SITE(177849), t269065, uint32_t(5)); }); });
(void)({ const Value t269066 = p2_108680; ({ const Value t269067[] = {Value(0.0), Value(3.5), Value(W9_108681), Value(3.0), TX(16764), Value(0.0)}; invoke(t269066, NM(158), SITE(177850), t269067, uint32_t(6)); }); });
if (truck3_108677) {
{
(void)({ const Value t269068 = p2_108680; ({ const Value t269069[] = {Value(0.2), Value(0.0), Value(0.1), Value(2.36), TX(7172)}; invoke(t269068, NM(158), SITE(177851), t269069, uint32_t(5)); }); });
(void)({ const Value t269070 = p2_108680; ({ const Value t269071[] = {Value(1.92), Value(0.0), Value(0.1), Value(2.36), TX(7172)}; invoke(t269070, NM(158), SITE(177852), t269071, uint32_t(5)); }); });
(void)({ const Value t269072 = p2_108680; ({ const Value t269073[] = {Value(0.3), Value(0.0), Value(1.62), Value(0.5), (less(day17_108676, Value(0.5), 1) ? TX(16775) : TX(16776)), Value(0.0)}; invoke(t269072, NM(158), SITE(177853), t269073, uint32_t(6)); }); });
{ double n3_108688 = 0.0;
for (; (n3_108688 < 40.0); (n3_108688 = (n3_108688 + 1.0))) {
{
double a2_108689 = (0.3 + (num(call(R5_108672, undefined, nullptr, uint32_t(0))) * 1.6));
(void)({ const Value t269075 = p2_108680; ({ const Value t269076[] = {listed({listed({Value(a2_108689), Value(0.4)}), listed({Value((a2_108689 + (0.05 * (num(call(R5_108672, undefined, nullptr, uint32_t(0))) - 0.5)))), Value((0.5 + (num(call(R5_108672, undefined, nullptr, uint32_t(0))) * 0.1)))})}), (less(day17_108676, Value(0.5), 1) ? TX(16777) : TX(16778)), Value(0.012)}; invoke(t269075, NM(204), SITE(177854), t269076, uint32_t(3)); }); });
}
} }
(void)({ const Value t269077 = p2_108680; ({ const Value t269078[] = {Value(1.2), Value(0.5), Value(function(w20131, "", 1, {day17_108676}, 2))}; invoke(t269077, NM(458), SITE(177855), t269078, uint32_t(3)); }); });
for (Walk t269079(listed({Value(0.62), Value(1.5)})); t269079.next();) { Value y_108691 = t269079.now();
for (Walk t269080(listed({Value(0.24)})); t269080.next();) { Value a2_108692 = t269080.now();
(void)({ const Value t269081 = p2_108680; ({ const Value t269082[] = {Value((num(a2_108692) - 0.02)), y_108691, Value(0.05), Value(0.12), TX(1712), Value(0.0)}; invoke(t269081, NM(158), SITE(177856), t269082, uint32_t(6)); }); });
}
}
}
} else {
{
(void)({ const Value t269083 = p2_108680; ({ const Value t269084[] = {Value(0.22), Value(0.0), Value(1.5), Value(2.2), TX(4055), G.INK14_5542, Value(0.02)}; invoke(t269083, NM(158), SITE(177857), t269084, uint32_t(7)); }); });
{ double a2_108693 = 0.24;
for (; (a2_108693 < 1.7); (void)(a2_108693 = (a2_108693 + 0.24))) {
(void)({ const Value t269086 = p2_108680; ({ const Value t269087[] = {Value(a2_108693), Value(0.02), Value(0.22), Value(2.16), glue({TX(2477), Value(double(i32((78.0 + (num(call(R5_108672, undefined, nullptr, uint32_t(0))) * 14.0))) | i32(0.0))), TX(1), Value(double(i32((60.0 + (num(call(R5_108672, undefined, nullptr, uint32_t(0))) * 10.0))) | i32(0.0))), TX(1), Value(double(i32((42.0 + (num(call(R5_108672, undefined, nullptr, uint32_t(0))) * 8.0))) | i32(0.0))), TX(22)}), Value(0.0)}; invoke(t269086, NM(158), SITE(177858), t269087, uint32_t(6)); }); });
} }
(void)({ const Value t269088 = p2_108680; ({ const Value t269089[] = {listed({listed({Value(0.3), Value(0.3)}), listed({Value(1.64), Value(1.9)})}), TX(3890), Value(0.1)}; invoke(t269088, NM(204), SITE(177859), t269089, uint32_t(3)); }); });
for (Walk t269090(listed({Value(0.35), Value(1.85)})); t269090.next();) { Value y_108694 = t269090.now();
(void)({ const Value t269091 = p2_108680; ({ const Value t269092[] = {Value(0.24), y_108694, Value(1.46), Value(0.1), TX(3890), Value(0.0)}; invoke(t269091, NM(158), SITE(177860), t269092, uint32_t(6)); }); });
}
(void)({ const Value t269093 = p2_108680; ({ const Value t269094[] = {Value(1.56), Value(1.02), Value(0.08), Value(0.16), TX(1712)}; invoke(t269093, NM(158), SITE(177861), t269094, uint32_t(5)); }); });
}
}
(void)({ const Value t269095 = p2_108680; ({ const Value t269096[] = {Value(2.25), Value(1.62), Value(1.75), Value(0.035), TX(7173)}; invoke(t269095, NM(158), SITE(177862), t269096, uint32_t(5)); }); });
{ Box* n3_108695 = box(Value(0.0));
for (bool t269097 = false;; t269097 = true) { if (t269097) { n3_108695 = box(n3_108695->v); (n3_108695->v = Value((num(n3_108695->v) + 1.0)));
 } if (!less(n3_108695->v, Value(7.0), 0)) break;
(void)({ const Value t269098 = p2_108680; ({ const Value t269099[] = {Value((2.36 + (num(n3_108695->v) * 0.235))), Value(1.66), Value(function(w20132, "", 1, {Value(reinterpret_cast<uint64_t>(n3_108695), 0)}, 2))}; invoke(t269098, NM(458), SITE(177863), t269099, uint32_t(3)); }); });
} }
{ Box* n3_108697 = box(Value(0.0));
for (bool t269100 = false;; t269100 = true) { if (t269100) { n3_108697 = box(n3_108697->v); (n3_108697->v = Value((num(n3_108697->v) + 1.0)));
 } if (!less(n3_108697->v, Value(5.0), 0)) break;
(void)({ const Value t269101 = p2_108680; ({ const Value t269102[] = {Value((2.34 + (num(n3_108697->v) * 0.24))), Value(1.28), Value(function(w20133, "", 1, {Value(reinterpret_cast<uint64_t>(n3_108697), 0)}, 2))}; invoke(t269101, NM(458), SITE(177864), t269102, uint32_t(3)); }); });
} }
(void)({ const Value t269103 = p2_108680; ({ const Value t269104[] = {Value(2.25), Value(1.25), Value(1.4), Value(0.03), TX(7173)}; invoke(t269103, NM(158), SITE(177865), t269104, uint32_t(5)); }); });
if ((({ Value t269105 = get(p2_108680, NM(164), SITE(177866)); (num(t269105) * num(get(G.Pen2_1764, NM(139), SITE(177867)))); }) > 90.0)) {
(void)({ const Value t269106 = p2_108680; ({ const Value t269107[] = {TX(16779), Value(2.95), Value(1.19), Value(0.05), TX(4428)}; invoke(t269106, NM(153), SITE(177868), t269107, uint32_t(5)); }); });
}
(void)({ const Value t269108 = p2_108680; ({ const Value t269109[] = {Value(4.35), Value(2.08), Value(function(w20134, "", 1, {shop2_108665, Value(truck3_108677)}, 2))}; invoke(t269108, NM(458), SITE(177869), t269109, uint32_t(3)); }); });
(void)({ const Value t269110 = p2_108680; ({ const Value t269111[] = {Value(4.2), Value(0.3), Value(function(w20135, "", 1, {}, 2))}; invoke(t269110, NM(458), SITE(177870), t269111, uint32_t(3)); }); });
return undefined;
}
// bow3 168621
Value w20243(const Call& c) { Globals& G = *now_; (void)c;     Value p_108997 = c[0]; Value t269865 = c[1]; if (t269865.undef()) t269865 = Value(1.0); Value s2_108998 = t269865; 
for (Walk t269866(listed({Value((-1.0)), Value(1.0)})); t269866.next();) { Value d_108999 = t269866.now();
{
(void)({ const Value t269867 = p_108997; ({ const Value t269868[] = {glue({TX(1801), Value(((num(d_108999) * 0.07) * num(s2_108998))), TX(231), Value((0.09 * num(s2_108998))), TX(231), Value(((num(d_108999) * 0.13) * num(s2_108998))), TX(231), Value((0.05 * num(s2_108998))), TX(462), Value(((num(d_108999) * 0.14) * num(s2_108998))), TX(231), Value(((-0.03) * num(s2_108998))), TX(16885)}), TX(16792), G.INK14_5542, Value(0.005)}; invoke(t269867, NM(248), SITE(178308), t269868, uint32_t(4)); }); });
(void)({ const Value t269869 = p_108997; ({ const Value t269870[] = {glue({TX(1801), Value(((num(d_108999) * 0.03) * num(s2_108998))), TX(231), Value(((-0.08) * num(s2_108998))), TX(231), Value(((num(d_108999) * 0.08) * num(s2_108998))), TX(231), Value(((-0.13) * num(s2_108998))), TX(1973), Value(((num(d_108999) * 0.045) * num(s2_108998))), TX(231), Value(((-0.14) * num(s2_108998))), TX(462), Value(((num(d_108999) * 0.01) * num(s2_108998))), TX(231), Value(((-0.07) * num(s2_108998))), TX(16885)}), TX(16886), G.INK14_5542, Value(0.004)}; invoke(t269869, NM(248), SITE(178309), t269870, uint32_t(4)); }); });
}
}
(void)({ const Value t269871 = p_108997; ({ const Value t269872[] = {Value(0.0), Value(0.0), Value((0.02 * num(s2_108998))), TX(16887), G.INK14_5542, Value(0.004)}; invoke(t269871, NM(143), SITE(178310), t269872, uint32_t(6)); }); });
return undefined;
}
// S23 169567
Value w20283(const Call& c) { Globals& G = *now_; (void)c;     Value t_109109 = c[0]; Value a2_109110 = c[1]; Value b_109111 = c[2]; 
return ({ const Value t270002[] = {Value(({ double t270003 = (num(t_109109) - num(a2_109110)); (t270003 / (num(b_109111) - num(a2_109110))); }))}; call(G.ease19_5626, undefined, t270002, uint32_t(1)); });
}
// at 169739
Value w20337(const Call& c) { Globals& G = *now_; (void)c;   const Value w_109246 = c.fn->held_()[0]; const Value t0_109247 = c.fn->held_()[1]; const double x_109245 = num(c.fn->held_()[2]);  Value t_109249 = c[0]; 
return made(SHAPE(2708), {({ const Value t270314 = w_109246; ({ const Value t270315[] = {t_109249}; invoke(t270314, NM(54), SITE(178669), t270315, uint32_t(1)); }); }), made(SHAPE(2717), {(less(t_109249, add(t0_109247, Value(1.39)), 1) ? Value(1.0) : ({ 0.0; undefined; })), Value((less(t_109249, add(t0_109247, Value(1.7)), 1) ? 0.05 : 1.0))}), (truthy(({ const Value t270316[] = {t_109249, t0_109247, add(t0_109247, Value(1.8))}; call(G.on9_5629, undefined, t270316, uint32_t(3)); })) ? listed({Value(function(w20338, "", 1, {t_109249, t0_109247, Value(x_109245)}, 2))}) : Value(array()))});
}
// choose 170127
Value w20431(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_109472 = c[0]; Value as_109473 = c[1]; 
if (truthy(({ const Value t270898 = ({ const Value t270895 = ({ const Value t270892 = as_109473; !truthy(t270892) ? t270892 : element(G.AS_5644, as_109473); }); !truthy(t270895) ? t270895 : ({ const Value t270893 = regex(TX(16929), ""); ({ const Value t270894[] = {id_109472}; invoke(t270893, NM(231), SITE(179148), t270894, uint32_t(1)); }); }); }); !truthy(t270898) ? t270898 : ({ const Value t270896 = self; ({ const Value t270897[] = {add(id_109472, element(G.AS_5644, as_109473))}; invoke(t270896, NM(58), SITE(179149), t270897, uint32_t(1)); }); }); }))) {
return add(id_109472, element(G.AS_5644, as_109473));
}
if (truthy(({ const Value t270903 = ({ const Value t270899 = regex(TX(16929), ""); ({ const Value t270900[] = {id_109472}; invoke(t270899, NM(231), SITE(179150), t270900, uint32_t(1)); }); }); truthy(t270903) ? t270903 : Value(!truthy(({ const Value t270901 = self; ({ const Value t270902[] = {add(id_109472, TX(16930))}; invoke(t270901, NM(58), SITE(179151), t270902, uint32_t(1)); }); }))); }))) {
return id_109472;
}
Value l_109474 = ({ const Value t270904 = listed({id_109472, add(id_109472, TX(16930))}); ({ const Value t270905[] = {Value(function(w20432, "", 1, {id_109472, self}, 2))}; invoke(t270904, NM(53), SITE(179152), t270905, uint32_t(1)); }); });
return ({ Value t270909 = get(self, NM(1311), SITE(179155)); ({ const Value t270908 = element(l_109474, double(i32(({ Value t270907 = ({ const Value t270906 = self; invoke(t270906, NM(1305), SITE(179153), nullptr, uint32_t(0)); }); (num(t270907) * num(lengthOf(l_109474, SITE(179154)))); })) | i32(0.0))); put(t270909, id_109472, t270908); t270908; }); });
}
// spot5 171849
Value w20703(const Call& c) { (void)c;     Value P15_110244 = c[0]; Value m3_110245 = c[1]; 
return Value(({ Value t273379 = add(get(P15_110244, NM(158), SITE(181542)), Value(0.3)); Jmin(num(t273379), (num(get(P15_110244, NM(327), SITE(181543))) - num(m3_110245))); }));
}
// sec6 171901
Value w20705(const Call& c) { (void)c;     Value v_110251 = c[0]; 
return ({ const Value t273385 = Value(num(v_110251)); ({ const Value t273386[] = {Value(3.0)}; invoke(t273385, NM(195), SITE(181548), t273386, uint32_t(1)); }); });
}
// truck2 172782
Value w20837(const Call& c) { Globals& G = *now_; (void)c;     Value p_110742 = c[0]; Value o_110743 = c[1]; 
const Value t274578 = o_110743; needObject(t274578); Value lift6_110744 = get(t274578, NM(802), SITE(182269)); Value roll4_110745 = get(t274578, NM(565), SITE(182270)); Value Y_110746 = TX(17185);
(void)({ const Value t274579 = p_110742; ({ const Value t274580[] = {Value(3.1), Value(3.4), Value(0.55), Value(0.1)}; invoke(t274579, NM(341), SITE(182271), t274580, uint32_t(4)); }); });
(void)({ const Value t274581 = p_110742; ({ const Value t274582[] = {Value(0.2), Value(0.56), Value(5.2), Value(0.16), TX(17186)}; invoke(t274581, NM(158), SITE(182272), t274582, uint32_t(5)); }); });
(void)({ const Value t274583 = p_110742; ({ const Value t274584[] = {listed({listed({Value(0.35), Value(0.55)}), listed({Value((-0.15)), add(lift6_110744, Value(0.04))}), listed({Value(((-num(get(G.TRUCK2_5787, NM(682), SITE(182273)))) + 0.32)), Value((num(lift6_110744) - 0.02))})}), TX(1723), Value(0.1)}; invoke(t274583, NM(285), SITE(182274), t274584, uint32_t(3)); }); });
(void)({ const Value t274585 = p_110742; ({ const Value t274586[] = {Value(((-num(get(G.TRUCK2_5787, NM(682), SITE(182275)))) - 0.36)), Value((num(lift6_110744) - 0.07)), Value(0.7), Value(0.07), TX(17187)}; invoke(t274585, NM(158), SITE(182276), t274586, uint32_t(5)); }); });
(void)({ const Value t274587 = p_110742; ({ const Value t274588[] = {listed({listed({Value(((-num(get(G.TRUCK2_5787, NM(682), SITE(182277)))) + 0.28)), lift6_110744}), listed({Value(((-num(get(G.TRUCK2_5787, NM(682), SITE(182278)))) + 0.36)), add(lift6_110744, Value(0.2))}), listed({Value(((-num(get(G.TRUCK2_5787, NM(682), SITE(182279)))) + 0.42)), add(lift6_110744, Value(0.18))}), listed({Value(((-num(get(G.TRUCK2_5787, NM(682), SITE(182280)))) + 0.36)), Value((num(lift6_110744) - 0.05))})}), TX(17187)}; invoke(t274587, NM(254), SITE(182281), t274588, uint32_t(2)); }); });
(void)({ const Value t274589 = p_110742; ({ const Value t274590[] = {listed({listed({Value(((-num(get(G.TRUCK2_5787, NM(682), SITE(182282)))) - 0.28)), lift6_110744}), listed({Value(((-num(get(G.TRUCK2_5787, NM(682), SITE(182283)))) - 0.37)), add(lift6_110744, Value(0.16))}), listed({Value(((-num(get(G.TRUCK2_5787, NM(682), SITE(182284)))) - 0.42)), add(lift6_110744, Value(0.14))}), listed({Value(((-num(get(G.TRUCK2_5787, NM(682), SITE(182285)))) - 0.36)), Value((num(lift6_110744) - 0.05))})}), TX(17187)}; invoke(t274589, NM(254), SITE(182286), t274590, uint32_t(2)); }); });
(void)({ const Value t274591 = p_110742; ({ const Value t274592[] = {TX(17188), Y_110746}; invoke(t274591, NM(248), SITE(182287), t274592, uint32_t(2)); }); });
(void)({ const Value t274593 = p_110742; ({ const Value t274594[] = {listed({listed({Value(0.06), Value(0.86)}), listed({Value(3.4), Value(0.86)})}), TX(17189), Value(0.02)}; invoke(t274593, NM(204), SITE(182288), t274594, uint32_t(3)); }); });
for (Walk t274595(listed({listed({Value(0.5), Value(0.72)}), listed({Value(2.02), Value(0.62)}), listed({Value(2.7), Value(0.62)})})); t274595.next();) { const Value t274596 = listOf(t274595.now()); Value a2_110752 = element(t274596, 0.0); Value w_110753 = element(t274596, 1.0);
{
(void)({ const Value t274597 = p_110742; ({ const Value t274598[] = {a2_110752, Value(0.92), w_110753, Value(0.38), TX(17190), TX(17191), Value(0.02), Value(0.012)}; invoke(t274597, NM(158), SITE(182289), t274598, uint32_t(8)); }); });
(void)({ const Value t274599 = p_110742; ({ const Value t274600[] = {Value((num(add(a2_110752, Value((num(w_110753) / 2.0)))) - 0.06)), Value(1.18), Value(0.12), Value(0.03), TX(17192), Value(0.0)}; invoke(t274599, NM(158), SITE(182290), t274600, uint32_t(6)); }); });
}
}
(void)({ const Value t274601 = p_110742; ({ const Value t274602[] = {TX(17193), TX(17194), Value(0.0)}; invoke(t274601, NM(248), SITE(182291), t274602, uint32_t(3)); }); });
(void)({ const Value t274603 = p_110742; ({ const Value t274604[] = {listed({listed({Value(2.75), Value(1.36)}), listed({Value(2.75), Value(1.85)})}), TX(1723), Value(0.14)}; invoke(t274603, NM(285), SITE(182292), t274604, uint32_t(3)); }); });
(void)({ const Value t274605 = p_110742; ({ const Value t274606[] = {listed({listed({Value(2.85), Value(1.42)}), listed({Value(0.15), Value(2.42)})}), TX(6096), Value(0.17)}; invoke(t274605, NM(285), SITE(182293), t274606, uint32_t(3)); }); });
(void)({ const Value t274607 = p_110742; ({ const Value t274608[] = {listed({listed({Value(1.5), Value(1.9)}), listed({Value(2.35), Value(1.4)})}), TX(5620), Value(0.09)}; invoke(t274607, NM(285), SITE(182294), t274608, uint32_t(3)); }); });
(void)({ const Value t274609 = p_110742; ({ const Value t274610[] = {Value(0.15), Value(2.42), Value(0.1), TX(1723)}; invoke(t274609, NM(143), SITE(182295), t274610, uint32_t(4)); }); });
(void)({ const Value t274611 = p_110742; ({ const Value t274612[] = {listed({listed({Value(0.1), Value(2.4)}), listed({Value(0.1), Value(1.72)})}), TX(4407), Value(0.022)}; invoke(t274611, NM(204), SITE(182296), t274612, uint32_t(3)); }); });
(void)({ const Value t274613 = p_110742; ({ const Value t274614[] = {Value(0.12), Value(1.64), Value(0.07), Value((-2.6)), Value(1.2), TX(6096), Value(0.035)}; invoke(t274613, NM(196), SITE(182297), t274614, uint32_t(7)); }); });
(void)({ const Value t274615 = p_110742; ({ const Value t274616[] = {Value(2.98), Value(1.36), Value(0.4), Value(0.28), TX(5620), Value(1.0), Value(0.04)}; invoke(t274615, NM(158), SITE(182298), t274616, uint32_t(7)); }); });
(void)({ const Value t274617 = p_110742; ({ const Value t274618[] = {TX(17195), Y_110746}; invoke(t274617, NM(248), SITE(182299), t274618, uint32_t(2)); }); });
(void)({ const Value t274619 = p_110742; ({ const Value t274620[] = {TX(17196), TX(17197)}; invoke(t274619, NM(248), SITE(182300), t274620, uint32_t(2)); }); });
(void)({ const Value t274621 = p_110742; ({ const Value t274622[] = {listed({listed({Value(3.68), Value(0.7)}), listed({Value(3.68), Value(1.46)}), listed({Value(4.98), Value(1.46)}), listed({Value(4.98), Value(0.74)})}), TX(17198), Value(0.018)}; invoke(t274621, NM(204), SITE(182301), t274622, uint32_t(3)); }); });
(void)({ const Value t274623 = p_110742; ({ const Value t274624[] = {Value(3.78), Value(1.26), Value(0.16), Value(0.04), TX(4378), Value(0.0)}; invoke(t274623, NM(158), SITE(182302), t274624, uint32_t(6)); }); });
(void)({ const Value t274625 = p_110742; ({ const Value t274626[] = {TX(17199), Value(4.4), Value(1.2), Value(0.19), TX(17200)}; invoke(t274625, NM(153), SITE(182303), t274626, uint32_t(5)); }); });
(void)({ const Value t274627 = p_110742; ({ const Value t274628[] = {TX(17201), Value(4.4), Value(1.03), Value(0.11), TX(17200), TX(11), Value(600.0)}; invoke(t274627, NM(153), SITE(182304), t274628, uint32_t(7)); }); });
(void)({ const Value t274629 = p_110742; ({ const Value t274630[] = {TX(17202), TX(17194), Value(0.0)}; invoke(t274629, NM(248), SITE(182305), t274630, uint32_t(3)); }); });
(void)({ const Value t274631 = p_110742; ({ const Value t274632[] = {Value(5.95), Value(0.5), Value(0.46), Value(0.2), TX(6096), Value(1.0), Value(0.03)}; invoke(t274631, NM(158), SITE(182306), t274632, uint32_t(7)); }); });
(void)({ const Value t274633 = p_110742; ({ const Value t274634[] = {Value(6.16), Value(0.86), Value(0.13), Value(0.2), (truthy(get(o_110743, NM(73), SITE(182307))) ? TX(17203) : TX(4544)), Value(1.0), Value(0.03)}; invoke(t274633, NM(158), SITE(182308), t274634, uint32_t(7)); }); });
(void)({ const Value t274635 = p_110742; ({ const Value t274636[] = {Value(5.72), Value(1.22), Value(0.34), Value(0.05), TX(17204), Value(0.0)}; invoke(t274635, NM(158), SITE(182309), t274636, uint32_t(6)); }); });
(void)({ const Value t274637 = p_110742; ({ const Value t274638[] = {Value(3.52), Value(2.38), Value(1.1), Value(0.05), TX(5620)}; invoke(t274637, NM(158), SITE(182310), t274638, uint32_t(5)); }); });
(void)({ const Value t274639 = p_110742; ({ const Value t274640[] = {TX(17205), TX(17206)}; invoke(t274639, NM(248), SITE(182311), t274640, uint32_t(2)); }); });
(void)({ const Value t274641 = p_110742; ({ const Value t274642[] = {Value(0.0), Value(0.76), Value(0.06), Value(0.22), (truthy(get(o_110743, NM(73), SITE(182312))) ? TX(5826) : TX(3893)), Value(0.0)}; invoke(t274641, NM(158), SITE(182313), t274642, uint32_t(6)); }); });
(void)f20838(get(G.TRUCK2_5787, NM(727), SITE(182314)), Value(1.0), p_110742, roll4_110745);
(void)f20838(get(G.TRUCK2_5787, NM(387), SITE(182315)), undefined, p_110742, roll4_110745);
return undefined;
}
// function 173768
Value w20937(const Call& c) { (void)c;   const Value e_111241 = c.fn->held_()[0]; const Value q2_111239 = c.fn->held_()[1];  Value p_111242 = c[0]; 
return ({ const Value t276073 = p_111242; ({ const Value t276074[] = {Value((-0.078)), Value((-0.045)), Value(function(w20938, "", 1, {e_111241}, 2)), Value((0.1 - (0.05 * num(q2_111239)))), Value(0.0262)}; invoke(t276073, NM(458), SITE(183597), t276074, uint32_t(5)); }); });
}
// text 174138
Value w21003(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_111442 = c[0]; Value s2_111443 = c[1]; Value a2_111444 = c[2]; Value b_111445 = c[3]; Value size2_111446 = c[4]; Value w_111447 = c[5]; Value col_111448 = c[6]; Value t276485 = c[7]; if (t276485.undef()) t276485 = Value(600.0); Value bold_111449 = t276485; 
Value x_111450 = get(p_111442, NM(7), SITE(183862));
(void)({ const Value t276486 = glue({bold_111449, TX(7124)}); set(x_111450, NM(26), t276486, SITE(183863)); t276486; });
double wide4_111451 = ((num(get(({ const Value t276487 = x_111450; ({ const Value t276488[] = {s2_111443}; invoke(t276487, NM(28), SITE(183864), t276488, uint32_t(1)); }); }), NM(29), SITE(183865))) / 20.0) * num(size2_111446));
(void)({ const Value t276489 = p_111442; ({ const Value t276490[] = {s2_111443, a2_111444, b_111445, (less(Value(wide4_111451), w_111447, 1) ? Value(((num(size2_111446) * num(w_111447)) / wide4_111451)) : size2_111446), col_111448, TX(11), bold_111449}; invoke(t276489, NM(153), SITE(183866), t276490, uint32_t(7)); }); });
return undefined;
}
// auto 174787
Value w21089(const Call& c) { Globals& G = *now_; (void)c;     Value p_111810 = c[0]; Value q2_111811 = c[1]; Value a2_111812 = c[2]; Value t277434 = c[3]; if (t277434.undef()) t277434 = Value(1.0); Value dir_111813 = t277434; Value t277435 = c[4]; if (t277435.undef()) t277435 = Value(object()); Value o_111814 = t277435; Value t277436 = c[5]; if (t277436.undef()) t277436 = Value(0.0); Value y_111815 = t277436; 
if (!truthy(y_111815)) {
(void)({ const Value t277437 = p_111810; ({ const Value t277438[] = {a2_111812, Value((num(({ const Value t277439[] = {q2_111811}; call(G.long3_5880, undefined, t277439, uint32_t(1)); })) * 0.54)), Value(0.5), Value(0.07)}; invoke(t277437, NM(341), SITE(184513), t277438, uint32_t(4)); }); });
}
(void)({ const Value t277440 = p_111810; ({ const Value t277441[] = {get(q2_111811, NM(141), SITE(184514)), Value((num(a2_111812) - (num(dir_111813) * num(({ const Value t277442[] = {q2_111811}; call(G.mid4_5881, undefined, t277442, uint32_t(1)); }))))), y_111815, Value(1.0), ({ Obj* t277443 = object(4); t277443->put(NM(145), dir_111813); t277443->put(NM(646), Value(2.0)); copyInto(t277443, (truthy(get(q2_111811, NM(297), SITE(184517))) ? made(SHAPE(1628), {get(q2_111811, NM(297), SITE(184515))}) : made(SHAPE(719), {get(q2_111811, NM(1160), SITE(184516))}))); copyInto(t277443, o_111814); Value{t277443}; })}; invoke(t277440, NM(1072), SITE(184518), t277441, uint32_t(5)); }); });
return undefined;
}
// live 175133
Value w21134(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_112025 = c.fn->held_()[0];  Value p_112026 = c[0]; Value t_112027 = c[1]; 
(void)({ const Value t277968[] = {p_112026, get(q2_112025, NM(2772), SITE(184716)), Value(7.7), Value((-1.0))}; call(G.auto_5882, undefined, t277968, uint32_t(4)); });
(void)({ const Value t277969[] = {p_112026, Value(4.6), TX(2952), made(SHAPE(2812), {t_112027, TX(998), TX(949), TX(1824)})}; call(G.man2_5878, undefined, t277969, uint32_t(4)); });
Value u_112028 = ({ const Value t277970[] = {t_112027, Value(3.2), Value(4.2)}; call(G.st3_5825, undefined, t277970, uint32_t(3)); });
(void)({ const Value t277971[] = {p_112026, Value(5.75), TX(3393), made(SHAPE(2813), {t_112027, Value((-1.0)), Value(0.0), TX(70), Value(0.0), made(SHAPE(1455), {(truthy(u_112028) ? listed({({ const Value t277972[] = {Value(0.12), Value(0.4), u_112028}; call(G.mix38_5870, undefined, t277972, uint32_t(3)); }), ({ const Value t277973[] = {Value((-0.2)), Value((-0.12)), u_112028}; call(G.mix38_5870, undefined, t277973, uint32_t(3)); })}) : listed({Value(0.27), Value(((-0.24) + (0.02 * num(({ const Value t277974[] = {t_112027}; call(G.sin9_5873, undefined, t277974, uint32_t(1)); })))))})), (less(t_112027, Value(3.2), 0) ? listed({Value(0.05), Value((-0.5))}) : listed({Value(0.22), Value((-0.3))})), Value((0.03 + (0.05 * num(u_112028)))), Value((0.05 * num(({ const Value t277975[] = {Value((num(t_112027) * 2.1))}; call(G.sin9_5873, undefined, t277975, uint32_t(1)); }))))})})}; call(G.man2_5878, undefined, t277971, uint32_t(4)); });
if (less(t_112027, Value(3.2), 0)) {
(void)({ const Value t277976[] = {p_112026, Value(5.46), Value(1.16), TX(4143)}; call(G.cup3_5888, undefined, t277976, uint32_t(4)); });
} else {
(void)({ const Value t277977 = p_112026; ({ const Value t277978[] = {Value((5.75 - num(({ const Value t277979[] = {Value(0.14), Value(0.47), u_112028}; call(G.mix38_5870, undefined, t277979, uint32_t(3)); })))), Value((1.2 + (0.07 * num(u_112028)))), Value(function(w21135, "", 1, {}, 2)), Value(0.12)}; invoke(t277977, NM(458), SITE(184717), t277978, uint32_t(4)); }); });
}
(void)({ const Value t277980[] = {p_112026, t_112027, Value(4.9), Value(1.26)}; call(G.steam3_5886, undefined, t277980, uint32_t(4)); });
return undefined;
}
// function 175183
Value w21142(const Call& c) { Globals& G = *now_; (void)c;   const double f3_112048 = num(c.fn->held_()[0]);  Value p2_112049 = c[0]; 
(void)({ const Value t278016 = p2_112049; ({ const Value t278017[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.5), TX(17575), G.INK21_5868, Value(0.004)}; invoke(t278016, NM(158), SITE(184736), t278017, uint32_t(7)); }); });
(void)({ const Value t278018 = p2_112049; ({ const Value t278019[] = {Value(0.25), Value(0.27), Value(function(w21143, "", 1, {}, 2))}; invoke(t278018, NM(458), SITE(184737), t278019, uint32_t(3)); }); });
(void)({ const Value t278020 = p2_112049; ({ const Value t278021[] = {Value(0.05), Value(0.2), Value(0.4), Value(0.22), TX(1723), G.INK21_5868}; invoke(t278020, NM(158), SITE(184738), t278021, uint32_t(6)); }); });
(void)({ const Value t278022 = p2_112049; ({ const Value t278023[] = {Value(0.25), Value(0.21), Value(function(w21145, "", 1, {}, 2)), Value(0.0), Value(0.3), Value(0.3)}; invoke(t278022, NM(458), SITE(184739), t278023, uint32_t(6)); }); });
(void)({ const Value t278024[] = {p2_112049, Value(0.05), Value(0.16), Value(0.4), Value(3.0)}; call(G.lines4_5902, undefined, t278024, uint32_t(5)); });
{ double i_112052 = 0.0;
for (; (i_112052 < 8.0); (i_112052 = (i_112052 + 1.0))) {
if ((!(i_112052 == 2.0) && !(i_112052 == 5.0))) {
(void)({ const Value t278026 = p2_112049; ({ const Value t278027[] = {Value((0.0 + (i_112052 * 0.0625))), Value(0.0), Value(function(w21146, "", 1, {}, 2)), Value((f3_112048 * num(add(Value(0.6), ({ const Value t278028[] = {Value(i_112052), Value(5.0)}; call(G.hash_260, undefined, t278028, uint32_t(2)); })))))}; invoke(t278026, NM(458), SITE(184740), t278027, uint32_t(4)); }); });
}
} }
(void)({ const Value t278029 = p2_112049; ({ const Value t278030[] = {Value(0.25), Value(0.485), Value(0.014), TX(17486), G.INK21_5868, Value(0.004)}; invoke(t278029, NM(143), SITE(184741), t278030, uint32_t(6)); }); });
return undefined;
}
// doomoffer 175882
Value w21265(const Call& c) { (void)c;     Value q2_112355 = c[0]; 
return made(SHAPE(2817), {Value(7.4), Value(0.24), Value(8.4), listed({Value(150.0), Value(146.0), Value(150.0)}), listed({listed({Value(2.4), Value(1.2), Value(1.9), Value(1.9), listed({Value(255.0), Value(220.0), Value(170.0)}), Value(0.75)}), listed({Value(6.2), Value(1.8), Value(2.4), Value(1.6), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.35)})}), listed({listed({Value(0.5), TX(4471), Value((-5.0)), Value(0.3)}), listed({Value(2.2), TX(4483), Value((-10.0)), Value(0.3)}), listed({Value(5.4), TX(7065), Value((-16.0)), Value(0.2), Value(0.8)})}), Value(function(w21266, "back", 3, {}, 2)), Value(function(w21269, "live", 2, {q2_112355}, 2))});
}
// back 176016
Value w21285(const Call& c) { Globals& G = *now_; (void)c;     Value p_112403 = c[0]; 
(void)({ const Value t279048[] = {p_112403, Value(1.5), Value(0.42)}; call(G.board9_5900, undefined, t279048, uint32_t(3)); });
(void)({ const Value t279049 = p_112403; ({ const Value t279050[] = {Value(0.115), Value(0.3), Value(function(w21286, "", 1, {}, 2))}; invoke(t279049, NM(458), SITE(185127), t279050, uint32_t(3)); }); });
return undefined;
}
// at15 176066
Value f21295(double sx_112428, Value f3_112429, Value p_112405, double X_112407, double Y_112408) { 
return ({ const Value t279139 = p_112405; ({ const Value t279140[] = {Value(X_112407), Value(Y_112408), f3_112429, Value(0.0), Value(sx_112428), Value(1.0)}; invoke(t279139, NM(458), SITE(185164), t279140, uint32_t(6)); }); });
}
// bake 176122
Value w21306(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value E2_112450 = get(self, NM(453), SITE(185214)); Value W9_112451 = get(E2_112450, NM(4), SITE(185215)); const Value t279190 = listOf(({ const Value t279188 = self; ({ const Value t279189[] = {Value(G.HIGH12_5871), Value(0.0)}; invoke(t279188, NM(2646), SITE(185216), t279189, uint32_t(2)); }); })); Value b_112452 = element(t279190, 0.0); Value l_112453 = element(t279190, 1.0); Value x_112454 = ({ const Value t279191 = b_112452; ({ const Value t279192[] = {TX(20)}; invoke(t279191, NM(43), SITE(185217), t279192, uint32_t(1)); }); }); double M7_112455 = ({ const double t279193 = (num(get(get(self, NM(160), SITE(185218)), NM(29), SITE(185219))) / num(W9_112451)); set(self, NM(1338), Value(t279193), SITE(185220)); t279193; });
(void)({ const double t279196 = Jround(({ Value t279195 = get(get(self, NM(160), SITE(185221)), NM(42), SITE(185222)); (num(t279195) - (num(({ const Value t279194 = get(E2_112450, NM(479), SITE(185223)); !t279194.none() ? t279194 : Value(0.34); })) * M7_112455)); })); set(self, NM(257), Value(t279196), SITE(185224)); t279196; });
Value p_112456 = ({ const Value t279197[] = {x_112454, Value(M7_112455)}; construct(G.Pen8_5866, t279197, uint32_t(2)); }); double h4_112457 = ({ double t279199 = (num(get(get(self, NM(160), SITE(185225)), NM(42), SITE(185226))) / M7_112455); (t279199 - num(({ const Value t279198 = get(E2_112450, NM(479), SITE(185227)); !t279198.none() ? t279198 : Value(0.34); }))); });
if (truthy(get(E2_112450, NM(200), SITE(185228)))) {
{
const Value t279200 = listOf(get(E2_112450, NM(200), SITE(185229))); Value place9_112458 = element(t279200, 0.0); Value cx_112459 = element(t279200, 1.0); Value hour_112460 = element(t279200, 2.0); Value i_112461 = get(get(get(self, NM(248), SITE(185230)), NM(994), SITE(185231)), NM(141), SITE(185232)); Value P15_112462 = f5793(i_112461, Value(0.0), null, made(SHAPE(922), {place9_112458}));
if (truthy(get(E2_112450, NM(1222), SITE(185233)))) {
(void)eraseAt(get(P15_112462, NM(54), SITE(185234)), get(E2_112450, NM(1222), SITE(185235)));
}
(void)({ Value t279203 = made(SHAPE(2845), {Value(M7_112455), Value(function(w21307, "X", 1, {P15_112462, cx_112459, Value(M7_112455)}, 2)), get(self, NM(257), SITE(185236)), get(b_112452, NM(29), SITE(185237)), get(b_112452, NM(42), SITE(185238)), Value(({ Value t279201 = get(self, NM(257), SITE(185239)); (num(t279201) - (G.BACK6_5872 * M7_112455)); }))}); f5796(x_112454, t279203, P15_112462, made(SHAPE(2846), {hour_112460, Value((truthy(get(get(self, NM(248), SITE(185240)), NM(273), SITE(185241))) ? 2.0 : 0.0)), ({ const Value t279202 = get(get(self, NM(248), SITE(185242)), NM(1384), SITE(185243)); truthy(t279202) ? t279202 : TX(4134); }), Value(1.0)})); });
}
}
if (truthy(get(E2_112450, NM(1123), SITE(185244)))) {
{
Value i_112464 = get(get(get(self, NM(248), SITE(185245)), NM(994), SITE(185246)), NM(141), SITE(185247)); Value q2_112465 = made(SHAPE(2847), {i_112464, get(get(self, NM(248), SITE(185248)), NM(476), SITE(185249)), get(get(self, NM(248), SITE(185250)), NM(1981), SITE(185251))}); Value P15_112466 = f5837(i_112464, Value(0.0), null, q2_112465);
(void)({ const double t279205 = ({ Value t279204 = get(P15_112466, NM(160), SITE(185252)); (num(t279204) - num(get(E2_112450, NM(1123), SITE(185253)))); }); set(P15_112466, NM(12), Value(t279205), SITE(185254)); t279205; });
(void)({ const Value t279206 = add(get(P15_112466, NM(12), SITE(185255)), W9_112451); set(P15_112466, NM(327), t279206, SITE(185256)); t279206; });
(void)({ Value t279212 = made(SHAPE(2845), {Value(M7_112455), Value(function(w21308, "X", 1, {P15_112466, Value(M7_112455)}, 2)), get(self, NM(257), SITE(185257)), get(b_112452, NM(29), SITE(185258)), get(b_112452, NM(42), SITE(185259)), Value(({ Value t279207 = get(self, NM(257), SITE(185260)); (num(t279207) - (G.BACK6_5872 * M7_112455)); }))}); Value t279213 = ({ Obj* t279208 = object(4); t279208->put(NM(133), Value(15.0)); t279208->put(NM(520), Value(0.0)); t279208->put(NM(1384), ({ const Value t279209 = get(get(self, NM(248), SITE(185261)), NM(1384), SITE(185262)); truthy(t279209) ? t279209 : TX(4134); })); copyInto(t279208, ({ const Value t279210[] = {q2_112465, ({ const Value t279211 = get(get(self, NM(248), SITE(185263)), NM(137), SITE(185264)); truthy(t279211) ? t279211 : Value(0.0); })}; call(G.weeks2_5527, undefined, t279210, uint32_t(2)); })); Value{t279208}; }); f5841(x_112454, t279212, P15_112466, t279213, made(SHAPE(2339), {q2_112465})); });
}
}
if (truthy(get(E2_112450, NM(653), SITE(185265)))) {
(void)({ const Value t279214 = p_112456; ({ const Value t279215[] = {Value(0.0), get(self, NM(257), SITE(185266)), Value(function(w21309, "", 1, {E2_112450, W9_112451, Value(h4_112457)}, 2))}; invoke(t279214, NM(54), SITE(185267), t279215, uint32_t(3)); }); });
}
(void)({ const Value t279216 = self; ({ const Value t279217[] = {l_112453, Value(array())}; invoke(t279216, NM(287), SITE(185268), t279217, uint32_t(2)); }); });
return undefined;
}
// live 177117
Value w21444(const Call& c) { (void)c;     Value p_112908 = c[0]; Value t_112909 = c[1]; Value q2_112910 = c[2]; 
(void)({ const Value t280316 = q2_112910; ({ const Value t280317[] = {p_112908, t_112909, TX(2848), Value(1.75), made(SHAPE(578), {TX(69)})}; invoke(t280316, NM(2055), SITE(185801), t280317, uint32_t(5)); }); });
(void)({ const Value t280318 = q2_112910; ({ const Value t280319[] = {p_112908, t_112909, TX(2958), Value(3.35), made(SHAPE(1346), {Value((-1.0)), TX(1273)})}; invoke(t280318, NM(2055), SITE(185802), t280319, uint32_t(5)); }); });
return undefined;
}
// function 177890
Value w21579(const Call& c) { Globals& G = *now_; (void)c;     Value p_113275 = c[0]; Value w_113276 = c[1]; Value h4_113277 = c[2]; 
(void)({ const Value t281330 = p_113275; ({ const Value t281331[] = {Value((-0.1)), Value((-0.1)), add(w_113276, Value(0.2)), add(h4_113277, Value(0.2)), TX(17896), Value(0.0)}; invoke(t281330, NM(158), SITE(186245), t281331, uint32_t(6)); }); });
for (Walk t281332(listed({Value(0.12), Value(0.56)})); t281332.next();) { Value a2_113278 = t281332.now();
(void)({ const Value t281333 = p_113275; ({ const Value t281334[] = {a2_113278, Value((num(h4_113277) * 0.42)), Value(0.34), h4_113277, TX(18105), G.INK22_5923, Value(0.01), Value(0.003)}; invoke(t281333, NM(158), SITE(186246), t281334, uint32_t(8)); }); });
}
(void)({ const Value t281335 = p_113275; ({ const Value t281336[] = {Value((-0.1)), Value((-0.1)), add(w_113276, Value(0.2)), Value((num(h4_113277) * 0.4)), ({ const Value t281337 = p_113275; ({ const Value t281338[] = {Value(0.0), Value(0.0), Value(0.0), Value((num(h4_113277) * 0.3)), listed({Value(0.0), TX(17995)}), listed({Value(1.0), TX(18106)})}; invoke(t281337, NM(266), SITE(186247), t281338, uint32_t(6)); }); }), G.INK22_5923}; invoke(t281335, NM(158), SITE(186248), t281336, uint32_t(6)); }); });
(void)({ const Value t281339 = p_113275; ({ const Value t281340[] = {listed({listed({Value((-0.1)), Value((num(h4_113277) * 0.1))}), listed({add(w_113276, Value(0.1)), Value((num(h4_113277) * 0.1))}), listed({add(w_113276, Value(0.1)), Value((num(h4_113277) * 0.17))}), listed({Value((-0.1)), Value((num(h4_113277) * 0.17))})}), TX(18107), Value(0.0)}; invoke(t281339, NM(254), SITE(186249), t281340, uint32_t(3)); }); });
return undefined;
}
// function 177938
Value w21586(const Call& c) { Globals& G = *now_; (void)c;     Value p_113301 = c[0]; Value w_113302 = c[1]; Value h4_113303 = c[2]; 
(void)({ const Value t281407[] = {p_113301, w_113302, h4_113303, TX(17930), TX(18115)}; call(G.night10_5887, undefined, t281407, uint32_t(5)); });
(void)({ const Value t281408 = p_113301; ({ const Value t281409[] = {Value((-0.1)), Value((-0.1)), add(w_113302, Value(0.2)), Value((num(h4_113303) * 0.3)), TX(17021), Value(0.0)}; invoke(t281408, NM(158), SITE(186284), t281409, uint32_t(6)); }); });
{ double i_113304 = 0.0;
for (; (i_113304 < 40.0); (i_113304 = (i_113304 + 1.0))) {
(void)({ const Value t281411 = p_113301; ({ const Value t281412[] = {listed({listed({Value((num(({ const Value t281413[] = {Value(1.0), Value(i_113304)}; call(G.hash_260, undefined, t281413, uint32_t(2)); })) * num(w_113302))), Value((-0.02))}), listed({Value(((num(({ const Value t281414[] = {Value(1.0), Value(i_113304)}; call(G.hash_260, undefined, t281414, uint32_t(2)); })) * num(w_113302)) + 0.02)), Value((num(h4_113303) * (0.15 + (0.2 * num(({ const Value t281415[] = {Value(2.0), Value(i_113304)}; call(G.hash_260, undefined, t281415, uint32_t(2)); }))))))})}), (truthy(Jmod(i_113304, 2.0)) ? TX(18116) : TX(18117)), Value(0.005)}; invoke(t281411, NM(204), SITE(186285), t281412, uint32_t(3)); }); });
} }
(void)({ const Value t281416 = p_113301; ({ const Value t281417[] = {Value((-0.1)), Value((num(h4_113303) * 0.24)), add(w_113302, Value(0.2)), Value((num(h4_113303) * 0.56)), ({ const Value t281418 = p_113301; ({ const Value t281419[] = {Value(0.0), Value((num(h4_113303) * 0.24)), Value(0.0), Value((num(h4_113303) * 0.8)), listed({Value(0.0), TX(4792)}), listed({Value(0.3), TX(4791)}), listed({Value(0.5), TX(18118)}), listed({Value(0.7), TX(4791)}), listed({Value(1.0), TX(4790)})}; invoke(t281418, NM(266), SITE(186286), t281419, uint32_t(9)); }); }), G.INK22_5923, Value(0.0), Value(0.003)}; invoke(t281416, NM(158), SITE(186287), t281417, uint32_t(8)); }); });
{ double i_113305 = 0.0;
for (; (i_113305 < 60.0); (i_113305 = (i_113305 + 1.0))) {
(void)({ const Value t281421 = p_113301; ({ const Value t281422[] = {Value((num(({ const Value t281423[] = {Value(i_113305), Value(3.0)}; call(G.hash_260, undefined, t281423, uint32_t(2)); })) * num(w_113302))), Value((num(h4_113303) * (0.27 + (0.5 * num(({ const Value t281424[] = {Value(i_113305), Value(4.0)}; call(G.hash_260, undefined, t281424, uint32_t(2)); })))))), Value((0.01 + (0.035 * num(({ const Value t281425[] = {Value(i_113305), Value(5.0)}; call(G.hash_260, undefined, t281425, uint32_t(2)); }))))), Value((0.006 + (0.016 * num(({ const Value t281426[] = {Value(i_113305), Value(6.0)}; call(G.hash_260, undefined, t281426, uint32_t(2)); }))))), (truthy(Jmod(i_113305, 3.0)) ? TX(18119) : TX(17770)), Value(0.0)}; invoke(t281421, NM(247), SITE(186288), t281422, uint32_t(6)); }); });
} }
(void)({ const Value t281427 = p_113301; ({ const Value t281428[] = {Value(0.47), Value((num(h4_113303) * 0.52)), Value(0.06), Value(0.045), TX(18120), Value(0.0)}; invoke(t281427, NM(247), SITE(186289), t281428, uint32_t(6)); }); });
(void)({ const Value t281429 = p_113301; ({ const Value t281430[] = {listed({listed({Value(0.44), Value(((num(h4_113303) * 0.52) + 0.03))}), listed({Value(0.48), Value(((num(h4_113303) * 0.52) + 0.038))}), listed({Value(0.51), Value(((num(h4_113303) * 0.52) + 0.01))}), listed({Value(0.505), Value(((num(h4_113303) * 0.52) - 0.024))}), listed({Value(0.47), Value(((num(h4_113303) * 0.52) - 0.034))}), listed({Value(0.435), Value(((num(h4_113303) * 0.52) - 0.016))})}), TX(18121), TX(18122), Value(0.004)}; invoke(t281429, NM(254), SITE(186290), t281430, uint32_t(4)); }); });
return undefined;
}
// over 178521
Value w21708(const Call& c) { (void)c;     Value p_113689 = c[0]; 
return ({ const Value t282346 = p_113689; ({ const Value t282347[] = {Value(0.8), Value(0.6), Value(1.0), listed({Value(255.0), Value(230.0), Value(170.0)}), Value(0.25)}; invoke(t282346, NM(240), SITE(186722), t282347, uint32_t(5)); }); });
}
// live 178526
Value w21712(const Call& c) { Globals& G = *now_; (void)c;     Value p_113697 = c[0]; Value t_113698 = c[1]; Value q3_113699 = c[2]; 
Value e_113700 = ({ Value t282358; t282358 = ({ const Value t282361 = ({ const Value t282360 = ({ const Value t282359 = get(q3_113699, NM(329), SITE(186725)); if (t282359.none()) goto L282357; get(t282359, NM(78), SITE(186726)); }); if (t282360.none()) goto L282357; get(t282360, NM(2062), SITE(186727)); }); if (t282361.none()) goto L282357; get(t282361, NM(76), SITE(186728)); }); L282357: t282358; }); bool car3_113701 = (!equal(e_113700, TX(3035)) && !equal(e_113700, TX(2470)));
(void)({ double t282367 = (num(({ const Value t282362[] = {q3_113699, Value(1.25)}; call(G.pit2_5970, undefined, t282362, uint32_t(2)); })) - (car3_113701 ? 0.08 : 0.02)); f6342(p_113697, TX(2527), 0.62, Value(t282367), 1.25, made(SHAPE(2936), {t_113698, TX(1252), listed({Value(0.22), Value((-0.34))}), Value(function(w21713, "what", 2, {}, 2)), ({ const Value t282363 = q3_113699; ({ const Value t282364[] = {TX(2527), t_113698}; invoke(t282363, NM(2357), SITE(186729), t282364, uint32_t(2)); }); }), TX(4720), Value((truthy(get(q3_113699, NM(1063), SITE(186730))) ? 1.2 : 0.6)), (truthy(({ const Value t282366 = get(q3_113699, NM(1063), SITE(186731)); !truthy(t282366) ? t282366 : Value(less(({ const Value t282365[] = {q3_113699, t_113698}; call(G.now3_5972, undefined, t282365, uint32_t(2)); }), Value(2.4), 0)); })) ? TX(4700) : TX(2)), Value((truthy(get(q3_113699, NM(1063), SITE(186732))) ? (-0.08) : 0.0))})); });
(void)({ const Value t282368[] = {p_113697, t_113698, Value(1.0), Value((num(({ const Value t282369[] = {q3_113699, Value(1.25)}; call(G.pit2_5970, undefined, t282369, uint32_t(2)); })) - 0.3)), Value(3.0)}; call(G.steam3_5886, undefined, t282368, uint32_t(5)); });
if (car3_113701) {
{
(void)({ const Value t282370 = p_113697; ({ const Value t282371[] = {Value((-0.1)), Value((-0.1)), Value(2.0), Value((num(get(q3_113699, NM(221), SITE(186733))) * 0.15)), TX(18175), G.INK22_5923, Value(0.0), Value(0.004)}; invoke(t282370, NM(158), SITE(186734), t282371, uint32_t(8)); }); });
(void)({ const Value t282372 = p_113697; ({ const Value t282373[] = {Value((-0.1)), Value(((num(get(q3_113699, NM(221), SITE(186735))) * 0.15) - 0.12)), Value(2.0), Value(0.014), TX(4547), Value(0.0)}; invoke(t282372, NM(158), SITE(186736), t282373, uint32_t(6)); }); });
(void)({ const Value t282374 = p_113697; ({ const Value t282375[] = {Value((-0.1)), Value((num(get(q3_113699, NM(221), SITE(186737))) - 0.05)), Value(2.0), Value(0.2), TX(18175), G.INK22_5923, Value(0.0), Value(0.004)}; invoke(t282374, NM(158), SITE(186738), t282375, uint32_t(8)); }); });
}
}
return undefined;
}
// function 178626
Value w21731(const Call& c) { (void)c;     Value a2_113751 = c[0]; Value b_113752 = c[1]; 
return Value(({ Value t282514 = element(a2_113751, 0.0); (num(t282514) - num(element(b_113752, 0.0))); }));
}
// does 178640
Value w21734(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_113756 = c[0]; 
for (Walk t282527(({ const Value t282528 = s2_113756; ({ const Value t282529[] = {TX(231)}; invoke(t282528, NM(20), SITE(186846), t282529, uint32_t(1)); }); })); t282527.next();) { Value q2_113757 = t282527.now();
{
const Value t282532 = listOf(({ const Value t282530 = q2_113757; ({ const Value t282531[] = {TX(129)}; invoke(t282530, NM(20), SITE(186847), t282531, uint32_t(1)); }); })); Value who3_113758 = element(t282532, 0.0); Value what_113759 = element(t282532, 1.0);
(void)({ const Value t282533 = what_113759; put(get(self, NM(4142), SITE(186848)), who3_113758, t282533); t282533; });
(void)({ const Value t282535 = get(self, NM(486), SITE(186849)); const Value t282536 = who3_113758; Value t282534 = element(t282535, t282536); if (t282534.none()) { t282534 = get(self, NM(153), SITE(186850)); put(t282535, t282536, t282534); } t282534; });
if (({ Value t282538 = ({ const Value t282537[] = {who3_113758}; call(G.LOOK7_5930, undefined, t282537, uint32_t(1)); }); !equal(t282538, get(G.LOOKS5_5630, NM(1054), SITE(186851))); })) {
(void)({ Value t282540; t282540 = ({ const Value t282541 = get(self, NM(586), SITE(186852)); if (t282541.none()) goto L282539; ({ const Value t282542[] = {who3_113758}; invoke(t282541, NM(241), SITE(186853), t282542, uint32_t(1)); }); }); L282539: t282540; });
}
}
}
return undefined;
}
// NAME3 178791
Value w21751(const Call& c) { Globals& G = *now_; (void)c;     Value id_113822 = c[0]; 
return ({ const Value t282720 = element(G.PEOPLE_5030, id_113822); truthy(t282720) ? t282720 : id_113822; });
}
// function 179059
Value w21798(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value id_113899 = c[0]; 
(void)({ const Value t283116 = ({ const Value t283114 = self; ({ const Value t283115[] = {id_113899}; invoke(t283114, NM(3727), SITE(187455), t283115, uint32_t(1)); }); }); set(self, NM(78), t283116, SITE(187456)); t283116; });
(void)({ const Value t283117 = self; invoke(t283117, NM(35), SITE(187457), nullptr, uint32_t(0)); });
(void)({ const Value t283118 = self; ({ const Value t283119[] = {TX(2964)}; invoke(t283118, NM(4151), SITE(187458), t283119, uint32_t(1)); }); });
return undefined;
}
// function 179338
Value w21835(const Call& c) { (void)c;   const Value c2_113953 = c.fn->held_()[0];  Value x_113958 = c[0]; 
return Value(({ Value t283492 = get(x_113958, NM(50), SITE(187862)); equal(t283492, get(c2_113953, NM(1995), SITE(187863))); }));
}
// race 179347
Value w21838(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value run9_113962 = f5480(get(self, NM(78), SITE(187874)));
if (!truthy(run9_113962)) {
return undefined;
}
(void)({ const Value t283502 = self; invoke(t283502, NM(2181), SITE(187875), nullptr, uint32_t(0)); });
(void)({ const Value t283503 = listed({TX(2964)}); set(self, NM(54), t283503, SITE(187876)); t283503; });
(void)({ const Value t283504 = get(self, NM(3636), SITE(187877)); ({ const Value t283505[] = {run9_113962, made(SHAPE(2952), {Value(function(w21839, "began", 0, {self}, 2)), Value(function(w21840, "done", 1, {self}, 2))})}; invoke(t283504, NM(1847), SITE(187878), t283505, uint32_t(2)); }); });
return undefined;
}
// function 179453
Value w21858(const Call& c) { (void)c;     Value o_114010 = c[0]; const Value t283727 = listOf(c[1]); Value k_114011 = element(t283727, 0.0); Value v_114012 = element(t283727, 1.0); 
return ({ ({ const Value t283729 = add(({ const Value t283728 = element(o_114010, k_114011); truthy(t283728) ? t283728 : Value(0.0); }), v_114012); put(o_114010, k_114011, t283729); t283729; }); (o_114010); });
}
// function 179763
Value w21994(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value me_114304 = c.fn->held_()[0]; const Value l_114306 = c.fn->held_()[1]; const Value q2_114302 = c.fn->held_()[2]; const Value room8_114305 = c.fn->held_()[3]; const Value again4_114303 = c.fn->held_()[4];  Value ok2_114309 = c[0]; 
Box* on13_114311 = box();
if (((!truthy(ok2_114309) || !equal(me_114304, get(self, NM(391), SITE(189122)))) || !truthy(({ const Value t284701 = l_114306; ({ const Value t284702[] = {Value(function(w21995, "", 1, {q2_114302, self}, 2))}; invoke(t284701, NM(331), SITE(189123), t284702, uint32_t(1)); }); })))) {
return undefined;
}
Box* k_114310 = box(Value(0.0));
(void)({ const Value t284703 = get(q2_114302, NM(50), SITE(189124)); set(self, NM(1976), t284703, SITE(189125)); t284703; });
on13_114311->v = Value(function(w21996, "on13", 0, {me_114304, Value(reinterpret_cast<uint64_t>(k_114310), 0), l_114306, q2_114302, room8_114305, Value(reinterpret_cast<uint64_t>(on13_114311), 0), self}, 2));
(void)({ const Value t284705 = ({ const Value t284704[] = {on13_114311->v, Value((truthy(again4_114303) ? 0.0 : 900.0))}; call(global(NM(579), SITE(189126)), undefined, t284704, uint32_t(2)); }); set(self, NM(526), t284705, SITE(189127)); t284705; });
return undefined;
}
// rivalData 180172
Value w22041(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_6039, NM(2411), SITE(189345));
}
// function 180487
Value w22057(const Call& c) { Globals& G = *now_; (void)c;     Value e_114402 = c[0]; 
if ((({ Value t285172 = ({ const Value t285171 = global(NM(576), SITE(189554)); invoke(t285171, NM(577), SITE(189555), nullptr, uint32_t(0)); }); (num(t285172) - num(G.swallow_6083)); }) < 900.0)) {
{
(void)(G.swallow_6083 = Value((-9000000000.0)));
(void)({ const Value t285173 = e_114402; invoke(t285173, NM(3682), SITE(189556), nullptr, uint32_t(0)); });
(void)({ const Value t285174 = e_114402; invoke(t285174, NM(2424), SITE(189557), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 181742
Value w22308(const Call& c) { (void)c;     Value q2_114719 = c[0]; 
return element(q2_114719, 1.0);
}
// function 181785
Value w22319(const Call& c) { Globals& G = *now_; (void)c;     Value e_114735 = c[0]; 
if ((!truthy(G.tagged_6300) || !truthy(({ const Value t286573 = G.tagged_6300; ({ const Value t286574[] = {get(e_114735, NM(3658), SITE(190857))}; invoke(t286573, NM(2414), SITE(190858), t286574, uint32_t(1)); }); })))) {
return undefined;
}
(void)(G.tagged_6300 = null);
(void)({ const Value t286575 = e_114735; invoke(t286575, NM(2424), SITE(190859), nullptr, uint32_t(0)); });
(void)({ const Value t286576 = e_114735; invoke(t286576, NM(4188), SITE(190860), nullptr, uint32_t(0)); });
return undefined;
}
// hum 182416
Value w22424(const Call& c) { Globals& G = *now_; (void)c;     Value k_114831 = c[0]; Value dB_114832 = c[1]; 
return ({ const Value t287119 = G.station4_6023; ({ const Value t287120[] = {k_114831, dB_114832}; invoke(t287119, NM(4128), SITE(191332), t287120, uint32_t(2)); }); });
}
// function 182490
Value w22437(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t287195 = G.held5_6340; invoke(t287195, NM(199), SITE(191387), nullptr, uint32_t(0)); });
(void)({ const Value t287196[] = {Value(0.0)}; call(G.setGas_6100, undefined, t287196, uint32_t(1)); });
(void)({ const Value t287197[] = {Value(0.0)}; call(G.setBrake_6101, undefined, t287197, uint32_t(1)); });
(void)call(G.aUp_6181, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_6202, undefined, nullptr, uint32_t(0));
(void)f6409(Value(false));
(void)({ const Value t287198[] = {Value(false)}; call(G.horn2_6158, undefined, t287198, uint32_t(1)); });
(void)call(G.lampUp_6165, undefined, nullptr, uint32_t(0));
return undefined;
}
void endOf2() {}
extern const Place PLACES2[] = {{(const void*)f35, "townfolk.js:24 apart"},
{(const void*)f58, "townfolk.js:68 arm3"},
{(const void*)f116, "mould.js:30 go4"},
{(const void*)f179, "form.js:23 paint"},
{(const void*)f195, "waterface.js:33 off3"},
{(const void*)w225, "germanchurches.js:49 function"},
{(const void*)f269, "alpsview.js:175 fronts"}, {(const void*)w269, "alpsview.js:175 fronts"},
{(const void*)f316, "germanyland.js:152 r"}, {(const void*)w316, "germanyland.js:152 r"},
{(const void*)w372, "road.js:150 function"},
{(const void*)w386, "road.js:166 function"},
{(const void*)f393, "road.js:19 has10"},
{(const void*)w432, "road.js:51 function"},
{(const void*)w483, "road.js:261 fuelStop"},
{(const void*)w591, "carart.js:1236 closePath"},
{(const void*)w613, "carart.js:1297 function"},
{(const void*)w770, "figure.js:156 function"},
{(const void*)w854, "figure.js:212 torch"},
{(const void*)w856, "figure.js:212 knife"},
{(const void*)w883, "figure.js:215 baby"},
{(const void*)w1018, "stationroom.js:81 function"},
{(const void*)f1092, "roadstop.js:73 price"}, {(const void*)w1092, "roadstop.js:73 price"},
{(const void*)w1136, "restplace.js:57 function"},
{(const void*)g1244, "stationlocal.js:109 roll4"}, {(const void*)w1244, "stationlocal.js:109 roll4"},
{(const void*)w1342, "stationlocal.js:163 function"},
{(const void*)w1371, "stationwild.js:19 function"},
{(const void*)g1448, "stationwild.js:55 function"}, {(const void*)w1448, "stationwild.js:55 function"},
{(const void*)g1451, "stationwild.js:55 function"}, {(const void*)w1451, "stationwild.js:55 function"},
{(const void*)w1478, "stationwild.js:61 function"},
{(const void*)f1817, "clouds.js:185 spot6"},
{(const void*)w1827, "clouds.js:220 function"},
{(const void*)w1995, "roadpaint.js:73 function"},
{(const void*)w2042, "light.js:56 function"},
{(const void*)w2201, "roadview.js:508 function"},
{(const void*)f2211, "roadview.js:518 W9"},
{(const void*)f2284, "roadview.js:682 w2"},
{(const void*)f2305, "roadview.js:714 posts3"}, {(const void*)w2305, "roadview.js:714 posts3"},
{(const void*)f2323, "roadview.js:748 slew"},
{(const void*)w2459, "roadview.js:651 function"},
{(const void*)f2707, "nevadacity.js:125 corner"},
{(const void*)f2777, "africaview.js:87 name"},
{(const void*)w2787, "africaview.js:97 function"},
{(const void*)w2843, "africamarket.js:67 function"},
{(const void*)f2847, "africamarket.js:90 r"}, {(const void*)w2847, "africamarket.js:90 r"},
{(const void*)f3107, "floridaplaces.js:71 flush2"},
{(const void*)w3185, "moontown.js:143 kiosk"},
{(const void*)w3238, "mooncity.js:95 function"},
{(const void*)f3362, "mooncity.js:231 edge4"},
{(const void*)w3366, "mooncity.js:231 function"},
{(const void*)w3367, "mooncity.js:231 function"},
{(const void*)f3469, "dreamview.js:16 suit"},
{(const void*)w3524, "japankit.js:124 function"},
{(const void*)f3889, "bridges.js:15 band7"},
{(const void*)w3908, "bridges.js:48 function"},
{(const void*)w3949, "earth.js:74 function"},
{(const void*)w3976, "earth.js:86 function"},
{(const void*)w3994, "earth.js:99 function"},
{(const void*)f4037, "gallery.js:7 bank5"},
{(const void*)f4041, "gallery.js:15 lo"}, {(const void*)w4041, "gallery.js:15 lo"},
{(const void*)w4049, "gallery.js:17 function"},
{(const void*)f4067, "portal.js:43 ringP"},
{(const void*)f4081, "borewall.js:8 age2"},
{(const void*)w4098, "borewall.js:39 function"},
{(const void*)w4158, "sites.js:325 function"},
{(const void*)w4186, "mend.js:15 function"},
{(const void*)f4216, "canyon.js:30 low9"},
{(const void*)f4223, "stakes.js:10 stake"},
{(const void*)w4296, "form3.js:102 function"},
{(const void*)f4345, "form3.js:119 z"}, {(const void*)w4345, "form3.js:119 z"},
{(const void*)f4377, "form3.js:172 box10"},
{(const void*)f4417, "houses.js:16 ds"},
{(const void*)f4503, "meet.js:8 level2"},
{(const void*)w4574, "meet.js:127 function"},
{(const void*)w4613, "tokyo.js:35 function"},
{(const void*)f4646, "wetland.js:12 spot6"},
{(const void*)w4705, "skin.js:39 function"},
{(const void*)f4815, "solid.js:78 d"},
{(const void*)w4865, "solid.js:131 function"},
{(const void*)f5051, "fork.js:14 col"},
{(const void*)f5138, "surround.js:15 corner2"},
{(const void*)w5143, "radio.js:22 function"},
{(const void*)w5152, "stage.js:15 function"},
{(const void*)f5466, "career.js:738 usual2"},
{(const void*)w5496, "career.js:837 function"},
{(const void*)w5515, "career.js:876 function"},
{(const void*)w5522, "career.js:886 south"},
{(const void*)w5550, "career.js:924 function"},
{(const void*)w5663, "shopmarta.js:13 function"},
{(const void*)w5673, "shopmarta.js:22 function"},
{(const void*)w5692, "shopunder.js:28 function"},
{(const void*)w5808, "shopdrive.js:36 function"},
{(const void*)w5977, "shopshed.js:191 at"},
{(const void*)w6206, "shopacts.js:158 view"},
{(const void*)w6266, "shopdeal.js:97 at"},
{(const void*)w6285, "shopbig.js:12 function"},
{(const void*)f6305, "shopbig.js:39 clock4"}, {(const void*)w6305, "shopbig.js:39 clock4"},
{(const void*)w6347, "storynear.js:73 function"},
{(const void*)f6430, "main.js:519 placeOn"},
{(const void*)w6494, "units.js:24 fuel"},
{(const void*)w6564, "draw.js:189 byKey"},
{(const void*)w6566, "draw.js:189 function"},
{(const void*)w6639, "draw.js:297 function"},
{(const void*)w6715, "dials2.js:71 function"},
{(const void*)w6726, "dials2.js:104 max"},
{(const void*)w6744, "dials2.js:159 function"},
{(const void*)w6789, "dials2.js:280 max"},
{(const void*)w6832, "dials2.js:377 function"},
{(const void*)w6883, "dials.js:38 hear"},
{(const void*)w6985, "dials.js:205 back"},
{(const void*)w6998, "dials.js:248 back"},
{(const void*)w7001, "dials.js:260 live"},
{(const void*)w7089, "dials.js:416 function"},
{(const void*)w7124, "dials.js:451 pos"},
{(const void*)w7204, "clocks.js:36 tx"},
{(const void*)w7231, "clocks.js:138 on"},
{(const void*)w7343, "report.js:25 push"},
{(const void*)w7367, "beat.js:12 tick"},
{(const void*)f7612, "germanyview.js:6 Y"}, {(const void*)w7612, "germanyview.js:6 Y"},
{(const void*)w7638, "germanyview.js:86 function"},
{(const void*)w7669, "germanchurches.js:11 onion"},
{(const void*)w7715, "germanydom.js:43 function"},
{(const void*)w7724, "germanydom.js:56 cab"},
{(const void*)w7756, "pumproofs.js:14 ownColour"},
{(const void*)f7901, "alpsview.js:70 sag"},
{(const void*)w7941, "alpsview.js:137 function"},
{(const void*)w7946, "alpsview.js:143 langlauf"},
{(const void*)w8001, "germanysights.js:62 spires"},
{(const void*)w8002, "germanysights.js:62 function"},
{(const void*)w8006, "germanysights.js:69 function"},
{(const void*)w8032, "germanysights.js:108 tablefort"},
{(const void*)w8175, "germanylittles.js:4 out"},
{(const void*)w8180, "germanylittles.js:6 stripes"},
{(const void*)w8283, "meadow.js:8 lushOf"},
{(const void*)w8355, "paint.js:69 function"},
{(const void*)w8391, "carvents.js:42 function"},
{(const void*)w8440, "carart.js:1333 function"},
{(const void*)w8492, "roadcars.js:70 isCar"},
{(const void*)w8516, "roadhorn.js:26 yard"},
{(const void*)w8684, "roadroom.js:67 function"},
{(const void*)f8710, "roadhand.js:52 ok2"},
{(const void*)w8736, "roadhand.js:149 S_"},
{(const void*)w8756, "traffic.js:19 function"},
{(const void*)w8896, "figure.js:74 up"},
{(const void*)w9043, "roadside.js:52 on"},
{(const void*)w9052, "roadside.js:75 leads"},
{(const void*)w9075, "roadyard.js:14 tarmac"},
{(const void*)w9139, "stationkinds.js:21 function"},
{(const void*)w9153, "stationkinds.js:59 function"},
{(const void*)w9311, "stationrest.js:37 function"},
{(const void*)g9332, "stationplays.js:82 function"}, {(const void*)w9332, "stationplays.js:82 function"},
{(const void*)g9382, "stationplays.js:112 function"}, {(const void*)w9382, "stationplays.js:112 function"},
{(const void*)w9463, "stationlife.js:95 leave"},
{(const void*)g9466, "stationlife.js:100 until"}, {(const void*)w9466, "stationlife.js:100 until"},
{(const void*)w9531, "stationlife.js:176 pick"},
{(const void*)w9644, "stationlife.js:264 trolley"},
{(const void*)w9649, "stationlife.js:267 fight"},
{(const void*)w9658, "stationlife.js:267 saucer"},
{(const void*)w9683, "africabeasts.js:8 net"},
{(const void*)w9735, "shopthings.js:1 FIRES"},
{(const void*)f9838, "roadage.js:88 line9"}, {(const void*)w9838, "roadage.js:88 line9"},
{(const void*)w10036, "weather.js:143 blows"},
{(const void*)f10046, "weather.js:197 u"},
{(const void*)w10187, "weatherview.js:113 pieces"},
{(const void*)w10304, "shopthings.js:133 robot"},
{(const void*)w10357, "shopwrecks.js:101 ridge2"},
{(const void*)w10368, "shopwrecks.js:110 function"},
{(const void*)w10503, "roadview.js:133 fir"},
{(const void*)w10529, "roadview.js:157 function"},
{(const void*)w10535, "roadview.js:164 function"},
{(const void*)w10553, "alpssights.js:19 kit2"},
{(const void*)w10734, "alpsregions.js:32 species"},
{(const void*)w10737, "alpsregions.js:40 species"},
{(const void*)w10741, "alpsregions.js:41 function"},
{(const void*)w10783, "alpslittles.js:60 crystals"},
{(const void*)w10952, "nevadaview.js:273 function"},
{(const void*)w11030, "nevadaland.js:31 aspen"},
{(const void*)w11099, "nevadacanyon.js:12 edge3"},
{(const void*)w11162, "nevadasights.js:47 function"},
{(const void*)w11294, "nevadalittles.js:26 car"},
{(const void*)w11305, "nevadalittles.js:46 boulders"},
{(const void*)w11401, "nevadalittles.js:162 function"},
{(const void*)w11423, "nevadacity.js:5 day8"},
{(const void*)w11438, "nevadacity.js:19 blackpyramid"},
{(const void*)f11460, "nevadacity.js:78 big3"},
{(const void*)w11467, "nevadacity.js:89 function"},
{(const void*)w11503, "nevada.js:65 function"},
{(const void*)f11514, "africaplants.js:9 h4"},
{(const void*)w11677, "africalittles.js:92 photo"},
{(const void*)w11689, "africaview.js:7 at6"},
{(const void*)w11697, "africaview.js:18 kopje"},
{(const void*)w11703, "africaview.js:21 function"},
{(const void*)w11718, "africaview.js:33 function"},
{(const void*)w11808, "stalls.js:22 function"},
{(const void*)w11889, "asiaview.js:9 dayOf"},
{(const void*)f11893, "asiaview.js:11 Y"}, {(const void*)w11893, "asiaview.js:11 Y"},
{(const void*)w11935, "asiaview.js:61 palm"},
{(const void*)w11936, "asiaview.js:61 areca"},
{(const void*)w11942, "asiaview.js:61 taro"},
{(const void*)w12129, "asiaplaces.js:187 function"},
{(const void*)w12188, "asiaplaces.js:260 B4"},
{(const void*)w12214, "africaplaces.js:94 function"},
{(const void*)w12250, "africaplaces.js:158 citygate"},
{(const void*)w12270, "africaplaces.js:182 wonderhouse"},
{(const void*)w12385, "asiabazaar.js:9 buyers2"},
{(const void*)w12433, "asiabazaar.js:55 function"},
{(const void*)f12448, "asiabazaar.js:76 r"},
{(const void*)f12602, "floridaview.js:199 g"},
{(const void*)w12603, "floridaview.js:200 ranch"},
{(const void*)w12611, "floridaview.js:212 truckstop"},
{(const void*)w12620, "floridaview.js:224 swimmer"},
{(const void*)w12680, "floridaview.js:287 cropduster"},
{(const void*)w12814, "floridaplaces.js:224 harvesters"},
{(const void*)w13210, "mooncity.js:91 lampPost"},
{(const void*)f13236, "mooncity.js:240 s2"}, {(const void*)w13236, "mooncity.js:240 s2"},
{(const void*)w13354, "moonstation.js:71 shop"},
{(const void*)w13384, "dreamview.js:63 add6"},
{(const void*)w13416, "dreamview.js:130 function"},
{(const void*)w13598, "japantokyo.js:210 deckAt"},
{(const void*)f13635, "japanplaces.js:23 low9"}, {(const void*)w13635, "japanplaces.js:23 low9"},
{(const void*)w13684, "japanplaces.js:71 noticeboard"},
{(const void*)w13735, "japanlittles.js:31 diamond"},
{(const void*)w13811, "japanlittles.js:114 cherrypicnic"},
{(const void*)w13882, "japan.js:4 dry4"},
{(const void*)w14011, "gorge.js:32 stood"},
{(const void*)w14029, "earth.js:25 across2"},
{(const void*)w14189, "sites.js:27 box"},
{(const void*)w14197, "sites.js:38 bulbs"},
{(const void*)w14387, "close.js:7 constructor"},
{(const void*)w14443, "moon.js:42 leave"},
{(const void*)f14450, "moon.js:50 across3"}, {(const void*)w14450, "moon.js:50 across3"},
{(const void*)w14453, "moon.js:51 function"},
{(const void*)w14459, "moon.js:62 veil"},
{(const void*)w14531, "moon.js:126 function"},
{(const void*)w14622, "moon.js:162 o"},
{(const void*)w14639, "moon.js:172 work"},
{(const void*)f14679, "moon.js:234 add10"},
{(const void*)w14821, "tokyo.js:4 sh"},
{(const void*)w14822, "tokyo.js:4 function"},
{(const void*)f14929, "scene.js:166 one9"},
{(const void*)f15036, "scene.js:260 strip5"},
{(const void*)w15052, "scene.js:277 function"},
{(const void*)f15223, "sky.js:75 r"},
{(const void*)w15269, "solid.js:155 norm2"},
{(const void*)w15407, "traffic.js:273 back"},
{(const void*)w15479, "traffic.js:409 back"},
{(const void*)w15559, "traffic.js:540 function"},
{(const void*)w15588, "traffic.js:601 back"},
{(const void*)w15670, "eight.js:17 box5"},
{(const void*)w15681, "eight.js:143 dash"},
{(const void*)w15802, "young.js:383 rear"},
{(const void*)w15994, "icons.js:704 bonnet"},
{(const void*)w16004, "cars3.js:7 wood2"},
{(const void*)w16009, "cars3.js:28 horn"},
{(const void*)w16082, "cars2.js:190 dash"},
{(const void*)w16236, "out.js:22 function"},
{(const void*)w16281, "maker.js:7 tex"},
{(const void*)w16339, "rules.js:49 toSim"},
{(const void*)w16398, "moonview.js:72 function"},
{(const void*)w16426, "yard.js:18 bays"},
{(const void*)w16433, "yard.js:40 paint"},
{(const void*)w16449, "rubber.js:9 lift"},
{(const void*)w16680, "room.js:52 sh3"},
{(const void*)w16699, "young.js:21 door"},
{(const void*)w16710, "street.js:11 door"},
{(const void*)w16732, "eight.js:74 after"},
{(const void*)w16813, "cab.js:53 keep"},
{(const void*)w16884, "scene.js:128 wave"},
{(const void*)w17028, "scene.js:619 function"},
{(const void*)w17101, "ride.js:6 scaleOf"},
{(const void*)w17122, "ride.js:49 function"},
{(const void*)w17212, "profile.js:5 function"},
{(const void*)w17319, "crowd.js:99 function"},
{(const void*)w17386, "crowd.js:269 chain"},
{(const void*)f17389, "crowd.js:271 F7"},
{(const void*)w17409, "surroundlife.js:7 hours"},
{(const void*)w17465, "surroundlife.js:65 function"},
{(const void*)w17494, "surroundlife.js:95 function"},
{(const void*)w17742, "surround.js:146 function"},
{(const void*)w17763, "surround.js:163 function"},
{(const void*)w17797, "surround.js:198 step"},
{(const void*)w17819, "surround.js:231 function"},
{(const void*)w17878, "station.js:62 function"},
{(const void*)w18067, "announcer.js:91 function"},
{(const void*)f18167, "stage.js:143 mouth2"},
{(const void*)w18201, "venue.js:43 function"},
{(const void*)w18248, "venue.js:119 function"},
{(const void*)w18270, "venue.js:140 function"},
{(const void*)w18271, "venue.js:143 storeys"},
{(const void*)w18323, "roaddock.js:48 drift"},
{(const void*)w18373, "tour.js:50 function"},
{(const void*)w18376, "tour.js:55 end"},
{(const void*)w18378, "tour.js:57 function"},
{(const void*)w18430, "tour.js:184 paint"},
{(const void*)w18579, "pad.js:31 function"},
{(const void*)w18678, "story.js:120 then"},
{(const void*)w18713, "story.js:185 lines"},
{(const void*)w18735, "story.js:233 ask"},
{(const void*)w18825, "story.js:370 act"},
{(const void*)w18921, "career.js:21 pick4"},
{(const void*)w19039, "career.js:319 function"},
{(const void*)w19054, "career.js:404 q4"},
{(const void*)w19059, "career.js:406 function"},
{(const void*)w19076, "career.js:432 shownPace"},
{(const void*)w19106, "career.js:489 title"},
{(const void*)w19148, "career.js:500 text"},
{(const void*)w19288, "career.js:662 skyAt"},
{(const void*)w19350, "career.js:957 paid"},
{(const void*)w19376, "career.js:980 function"},
{(const void*)w19398, "career.js:1004 function"},
{(const void*)w19597, "shoprudy.js:67 function"},
{(const void*)w19824, "shopollie.js:120 key4"},
{(const void*)w19828, "shopollie.js:126 answer"},
{(const void*)w19834, "shopollie.js:148 slung"},
{(const void*)w19920, "shophome.js:1 weeks"},
{(const void*)w20072, "shophome.js:131 at"},
{(const void*)w20130, "shopshed.js:43 function"},
{(const void*)w20243, "shopshed.js:291 bow3"},
{(const void*)w20283, "shoplife.js:4 S23"},
{(const void*)w20337, "shoplife.js:32 at"},
{(const void*)w20431, "shopvoice.js:53 choose"},
{(const void*)w20703, "shopbig.js:9 spot5"},
{(const void*)w20705, "shopbig.js:38 sec6"},
{(const void*)w20837, "firstplaces.js:134 truck2"},
{(const void*)w20937, "firstevening.js:168 function"},
{(const void*)w21003, "tin.js:59 text"},
{(const void*)w21089, "weekcard.js:27 auto"},
{(const void*)w21134, "weekcard.js:88 live"},
{(const void*)w21142, "weekcard.js:95 function"},
{(const void*)w21265, "weekcard.js:177 doomoffer"},
{(const void*)w21285, "weekcard.js:189 back"},
{(const void*)f21295, "weekcard.js:193 at15"},
{(const void*)w21306, "weekcard.js:206 bake"},
{(const void*)w21444, "storyart.js:109 live"},
{(const void*)w21579, "storyart.js:181 function"},
{(const void*)w21586, "storyart.js:185 function"},
{(const void*)w21708, "storyart.js:227 over"},
{(const void*)w21712, "storyart.js:228 live"},
{(const void*)w21731, "storyart.js:246 function"},
{(const void*)w21734, "storyart.js:248 does"},
{(const void*)w21751, "storyview.js:24 NAME3"},
{(const void*)w21798, "careerview.js:71 function"},
{(const void*)w21835, "careerview.js:119 function"},
{(const void*)w21838, "careerview.js:122 race"},
{(const void*)w21858, "careerview.js:146 function"},
{(const void*)w21994, "storyvoice.js:24 function"},
{(const void*)w22041, "main.js:111 rivalData"},
{(const void*)w22057, "main.js:177 function"},
{(const void*)w22308, "main.js:426 function"},
{(const void*)w22319, "main.js:436 function"},
{(const void*)w22424, "main.js:529 hum"},
{(const void*)w22437, "main.js:538 function"},
{(const void*)endOf2, nullptr}};
extern const size_t PLACED2 = sizeof PLACES2 / sizeof(Place);
