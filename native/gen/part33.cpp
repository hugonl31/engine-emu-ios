#include "game.hpp"
// inside 9163
double f25(Value w_7591, Value s2_7592) { Globals& G = *now_; 
double k_7593 = 0.0;
for (Walk t244(({ const Value t245 = w_7591; ({ const Value t246[] = {Value((num(s2_7592) - 20.0)), add(s2_7592, Value(20.0)), TX(47)}; invoke(t245, NM(74), SITE(156), t246, uint32_t(3)); }); })); t244.next();) { Value t_7594 = t244.now();
if (!truthy(get(t_7594, NM(76), SITE(157)))) {
(void)(k_7593 = ({ double t250 = k_7593; Jmax(t250, ({ Value t249 = ({ const Value t247[] = {Value((num(s2_7592) - num(get(t_7594, NM(77), SITE(158))))), Value((-1.0)), Value(15.0)}; call(G.ease_227, undefined, t247, uint32_t(3)); }); (num(t249) * (1.0 - num(({ const Value t248[] = {Value((num(s2_7592) - num(get(t_7594, NM(75), SITE(159))))), Value((-15.0)), Value(1.0)}; call(G.ease_227, undefined, t248, uint32_t(3)); })))); })); }));
}
}
if ((equal(get(get(w_7591, NM(78), SITE(160)), NM(49), SITE(161)), TX(42)) && (k_7593 < 0.4))) {
for (Walk t251(({ const Value t252 = w_7591; ({ const Value t253[] = {Value((num(s2_7592) - 20.0)), add(s2_7592, Value(20.0)), TX(48)}; invoke(t252, NM(74), SITE(162), t253, uint32_t(3)); }); })); t251.next();) { Value g_7595 = t251.now();
(void)(k_7593 = ({ double t257 = k_7593; Jmax(t257, ({ double t256 = (0.4 * num(({ const Value t254[] = {Value((num(s2_7592) - num(get(g_7595, NM(77), SITE(163))))), Value((-1.0)), Value(9.0)}; call(G.ease_227, undefined, t254, uint32_t(3)); }))); (t256 * (1.0 - num(({ const Value t255[] = {Value((num(s2_7592) - num(get(g_7595, NM(75), SITE(164))))), Value((-9.0)), Value(1.0)}; call(G.ease_227, undefined, t255, uint32_t(3)); })))); })); }));
}
}
return k_7593;
}
// function 9562
Value w47(const Call& c) { (void)c;   const double X_7744 = num(c.fn->held_()[0]);  Value t_7753 = c[0]; 
return Value((less(Value(X_7744), add(get(t_7753, NM(120), SITE(398)), Value(5.0)), 1) && (X_7744 < (num(get(t_7753, NM(121), SITE(399))) - 5.0))));
}
// trainAt 9765
Value f65(Value i_7860, Value time_7861) { Globals& G = *now_; 
Value k_7862 = ({ Value t641 = G.KINDS2_364; element(t641, get(i_7860, NM(110), SITE(512))); });
if (!truthy(k_7862)) {
return null;
}
Value r_7863 = Value(function(w66, "r", 1, {i_7860}, 2)); double v_7864 = ({ Value t644 = ({ Value t643 = element(get(k_7862, NM(182), SITE(513)), 0.0); add(t643, Value(({ Value t642 = element(get(k_7862, NM(182), SITE(514)), 1.0); (num(t642) * num(f66(Value(1.0), i_7860))); }))); }); (num(t644) * (less(f66(Value(2.0), i_7860), Value(0.5), 0) ? 1.0 : (-1.0))); }); Value n3_7865 = ({ const Value t645 = k_7862; ({ const Value t646[] = {r_7863}; invoke(t645, NM(140), SITE(515), t646, uint32_t(1)); }); }); double dir_7866 = Jsign(v_7864); Value S37_7867 = ({ Value t649 = ({ Value t647 = get(k_7862, NM(183), SITE(516)); add(t647, Value((num(n3_7865) * num(get(k_7862, NM(184), SITE(517)))))); }); add(t649, Value((num(({ const Value t648 = get(k_7862, NM(185), SITE(518)); truthy(t648) ? t648 : Value(0.0); })) * std::fabs(v_7864)))); });
return made(SHAPE(13), {get(i_7860, NM(110), SITE(519)), ({ Value t652 = get(i_7860, NM(77), SITE(520)); add(t652, Value((dir_7866 * ({ double t651 = Jmod(num(add(Value(Jmod(({ double t650 = ((dir_7866 * num(time_7861)) * v_7864); (t650 + (num(f66(Value(3.0), i_7860)) * num(S37_7867))); }), num(S37_7867))), S37_7867)), num(S37_7867)); (t651 - (num(get(k_7862, NM(183), SITE(521))) / 2.0)); })))); }), Value(v_7864), Value(dir_7866), n3_7865, get(k_7862, NM(184), SITE(522)), Value((num(n3_7865) * num(get(k_7862, NM(184), SITE(523))))), get(k_7862, NM(183), SITE(524)), get(i_7860, NM(133), SITE(525))});
}
// P15 10269
Value f98(double a2_8118, double b_8119, Value x_8106, double ax2_8111, double w_8110, Box* nx_8113, double z_8109, Value y_8107, double ay2_8112, Box* ny_8114) { 
return listed({({ Value t1028 = add(x_8106, Value(((ax2_8111 * a2_8118) * w_8110))); add(t1028, Value(((num(nx_8113->v) * b_8119) * z_8109))); }), ({ Value t1029 = add(y_8107, Value(((ay2_8112 * a2_8118) * w_8110))); add(t1029, Value(((num(ny_8114->v) * b_8119) * z_8109))); })});
}
// at15 10439
Value f106(Value c2_8233, Value x_8234, Value y_8235, Box* M7_8222) { 
(void)({ Value t1107 = M7_8222->v; if (!truthy(t1107)) { t1107 = ({ const Value t1108 = c2_8233; invoke(t1108, NM(230), SITE(767), nullptr, uint32_t(0)); }); M7_8222->v = t1107; } t1107; });
return listed({({ double t1110 = ({ double t1109 = (num(get(M7_8222->v, NM(120), SITE(768))) * num(x_8234)); (t1109 + (num(get(M7_8222->v, NM(154), SITE(769))) * num(y_8235))); }); add(Value(t1110), get(M7_8222->v, NM(231), SITE(770))); }), ({ double t1112 = ({ double t1111 = (num(get(M7_8222->v, NM(121), SITE(771))) * num(x_8234)); (t1111 + (num(get(M7_8222->v, NM(232), SITE(772))) * num(y_8235))); }); add(Value(t1112), get(M7_8222->v, NM(196), SITE(773))); })});
}
// done 11325
Value f171() { Globals& G = *now_; 
if (!truthy(G.c_436)) {
return Value(0.0);
}
if (equal(get(G.c_436, NM(327), SITE(1267)), Value(true))) {
{
(void)(G.n_443 = ({ const Value t1925 = global(NM(331), SITE(1268)); ({ const Value t1926[] = {G.c_436}; invoke(t1925, NM(75), SITE(1269), t1926, uint32_t(1)); }); }));
(void)(G.c_436 = null);
return G.n_443;
}
}
(void)call(G.flush_461, undefined, nullptr, uint32_t(0));
for (Walk t1927(G.NAMES_435); t1927.next();) { Value k_8694 = t1927.now();
(void)eraseAt(G.c_436, k_8694);
}
(void)(G.c_436 = null);
return G.n_443;
}
// function 12278
Value w201(const Call& c) { (void)c;   const Value c2_8998 = c.fn->held_()[0];  const Value t2542 = listOf(c[0]); Value x_9029 = element(t2542, 0.0); Value y_9030 = element(t2542, 1.0); Value e_9031 = c[1]; 
return ({ const Value t2543 = c2_8998; const Value t2544 = element(t2543, (truthy(e_9031) ? TX(106) : TX(107))); ({ const Value t2545[] = {x_9029, add(y_9030, Value(0.4))}; call(t2544, t2543, t2545, uint32_t(2)); }); });
}
// churchAt 12680
Value f213(Value world_9127, Value type_9128, Value rows4_9129, Value every2_9130, Value z_9131, Value g_9132, Value G17_9133) { Globals& G = *now_; 
double X_9134 = (num(add(g_9132, Value(0.5))) * num(G17_9133)); Value c2_9135 = ({ const Value t2711 = world_9127; ({ const Value t2712[] = {Value(X_9134)}; invoke(t2711, NM(112), SITE(1778), t2712, uint32_t(1)); }); });
if (!equal(get(c2_9135, NM(114), SITE(1779)), type_9128)) {
return null;
}
Value id_9136 = glue({get(world_9127, NM(131), SITE(1780)), TX(119), Value(double(i32(num(get(c2_9135, NM(123), SITE(1781)))) | i32(0.0))), TX(119), type_9128});
Value l_9137 = ({ const Value t2713 = G.made_529; ({ const Value t2714[] = {id_9136}; invoke(t2713, NM(191), SITE(1782), t2714, uint32_t(1)); }); });
if (!truthy(l_9137)) {
{
Value dom_9138 = ({ const Value t2715 = type_9128; ({ const Value t2716[] = {TX(120)}; invoke(t2715, NM(369), SITE(1783), t2716, uint32_t(1)); }); }); Value all6_9139 = ({ const Value t2717 = G.NAMES2_527; ({ const Value t2718[] = {Value(function(w214, "", 1, {type_9128}, 2))}; invoke(t2717, NM(52), SITE(1784), t2718, uint32_t(1)); }); }); double L3_9140 = ({ Value t2719 = get(c2_9135, NM(75), SITE(1785)); (num(t2719) - num(get(c2_9135, NM(123), SITE(1786)))); }); Value n3_9141 = ({ const Value t2720[] = {Value(Jround((L3_9140 / num(every2_9130)))), Value(1.0), (truthy(dom_9138) ? Value(5.0) : lengthOf(all6_9139, SITE(1787)))}; call(G.clamp4_224, undefined, t2720, uint32_t(3)); }); Value R4_9144 = f216(({ Arr* t2721 = array(1); spread(t2721, G.RHINE_528); Value{t2721}; }), world_9127, dom_9138, c2_9135); Value o_9145 = f216(({ const Value t2722 = all6_9139; ({ const Value t2723[] = {Value(function(w218, "", 1, {}, 2))}; invoke(t2722, NM(52), SITE(1788), t2723, uint32_t(1)); }); }), world_9127, dom_9138, c2_9135); Value order3_9146 = (!truthy(dom_9138) ? f216(all6_9139, world_9127, dom_9138, c2_9135) : (equal(type_9128, TX(121)) ? listed({element(R4_9144, 0.0), element(o_9145, 0.0), element(R4_9144, 1.0), element(o_9145, 1.0), element(o_9145, 2.0)}) : listed({element(R4_9144, 2.0), element(o_9145, 3.0), element(o_9145, 4.0), element(o_9145, 5.0), element(o_9145, 6.0)})));
(void)(l_9137 = Value(array()));
{ double k_9154 = 0.0;
for (; less(Value(k_9154), n3_9141, 0); (k_9154 = (k_9154 + 1.0))) {
(void)({ const Value t2725 = l_9137; ({ const Value t2726[] = {made(SHAPE(30), {({ Value t2729 = get(c2_9135, NM(123), SITE(1789)); add(t2729, Value(((({ double t2728 = (k_9154 + 0.5); (t2728 + (0.56 * (num(({ double t2727 = (2.0 + (equal(type_9128, TX(122)) ? 4.0 : 0.0)); f215(t2727, Value(k_9154), world_9127, dom_9138, c2_9135); })) - 0.5))); }) * L3_9140) / num(n3_9141)))); }), element(rows4_9129, double(i32(({ Value t2730 = f215(3.0, Value(k_9154), world_9127, dom_9138, c2_9135); (num(t2730) * num(lengthOf(rows4_9129, SITE(1790)))); })) | i32(0.0))), element(order3_9146, k_9154)})}; invoke(t2725, NM(2), SITE(1791), t2726, uint32_t(1)); }); });
} }
if (less(get(G.made_529, NM(192), SITE(1792)), Value(40.0), 1)) {
(void)({ const Value t2731 = G.made_529; invoke(t2731, NM(193), SITE(1793), nullptr, uint32_t(0)); });
}
(void)({ const Value t2732 = G.made_529; ({ const Value t2733[] = {id_9136, l_9137}; invoke(t2732, NM(194), SITE(1794), t2733, uint32_t(2)); }); });
}
}
return ({ const Value t2739 = ({ Value t2735; t2735 = ({ const Value t2738 = ({ const Value t2736 = l_9137; ({ const Value t2737[] = {Value(function(w219, "", 1, {z_9131, G17_9133, g_9132}, 2))}; invoke(t2736, NM(370), SITE(1795), t2737, uint32_t(1)); }); }); if (t2738.none()) goto L2734; get(t2738, NM(56), SITE(1796)); }); L2734: t2735; }); truthy(t2739) ? t2739 : null; });
}
// function 15862
Value w267(const Call& c) { Globals& G = *now_; (void)c;     Value v_9576 = c[0]; Value i_9577 = c[1]; 
return ({ const Value t3871[] = {v_9576, element(G.GLASS2_659, i_9577), Value(0.56)}; call(G.mix3_225, undefined, t3871, uint32_t(3)); });
}
// trend 19913
Value w318(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_9955 = c.fn->held_()[0]; const Value Ha_9956 = c.fn->held_()[1]; const Value Hb_9957 = c.fn->held_()[2]; const double bulge_10033 = num(c.fn->held_()[3]);  Value x2_10034 = c[0]; 
double u_10035 = (num(x2_10034) / num(L3_9955));
return add(({ const Value t4964[] = {Ha_9956, Hb_9957, ({ const Value t4965[] = {Value(u_10035)}; call(G.S2_226, undefined, t4965, uint32_t(1)); })}; call(G.mix3_225, undefined, t4964, uint32_t(3)); }), Value((((bulge_10033 * u_10035) * (1.0 - u_10035)) * 2.0)));
}
// moved2 19885
Value f409(Value j_10358, Value key7_10359, Value before2_10360, Box* seed2_9883, Box* REG_9886, Box* journeys9_9893, Box* JOURNEYS_9887) { 
Value c2_10361 = f408(j_10358, key7_10359, seed2_9883, REG_9886, journeys9_9893, JOURNEYS_9887);
if (!truthy(c2_10361)) {
return null;
}
Value p_10362 = ({ const Value t5341 = before2_10360; ({ const Value t5342[] = {global(NM(519), SITE(3412))}; invoke(t5341, NM(52), SITE(3413), t5342, uint32_t(1)); }); }); Value ok2_10363 = Value(function(w410, "ok2", 1, {p_10362}, 2));
return (truthy(f410(c2_10361, p_10362)) ? c2_10361 : ({ const Value t5345 = ({ const Value t5343 = f405(j_10358, key7_10359, REG_9886, journeys9_9893, JOURNEYS_9887, seed2_9883); ({ const Value t5344[] = {ok2_10363}; invoke(t5343, NM(370), SITE(3414), t5344, uint32_t(1)); }); }); truthy(t5345) ? t5345 : null; }));
}
// heavens 20473
Value f460(Value year_10524, Value day0_10525, Value t_10526, double lat2_10527, double lon_10528, double zone_10529) { Globals& G = *now_; if (missing(lon_10528)) lon_10528 = 10.0; if (missing(zone_10529)) zone_10529 = 1.0; 
Value day17_10530 = add(day0_10525, Value(std::floor((num(t_10526) / 24.0)))); double hr_10531 = (num(t_10526) - (std::floor((num(t_10526) / 24.0)) * 24.0)); double y_10532 = ({ double t5545 = ((2.0 * G.PI2_759) / 365.0); (t5545 * ((num(day17_10530) - 1.0) + ((hr_10531 - 12.0) / 24.0))); });
double eq_10533 = (229.18 * ((((0.000075 + (0.001868 * std::cos(y_10532))) - (0.032077 * std::sin(y_10532))) - (0.014615 * std::cos((2.0 * y_10532)))) - (0.040849 * std::sin((2.0 * y_10532)))));
double dec_10534 = ((((((0.006918 - (0.399912 * std::cos(y_10532))) + (0.070257 * std::sin(y_10532))) - (0.006758 * std::cos((2.0 * y_10532)))) + (0.000907 * std::sin((2.0 * y_10532)))) - (0.002697 * std::cos((3.0 * y_10532)))) + (0.00148 * std::sin((3.0 * y_10532))));
double ha_10535 = (((((((hr_10531 * 60.0) + eq_10533) + (4.0 * lon_10528)) - (60.0 * zone_10529)) / 4.0) - 180.0) * G.RAD2_760); Value sun_10536 = ({ const Value t5546[] = {Value(ha_10535), Value(dec_10534), Value(lat2_10527)}; call(G.altaz_772, undefined, t5546, uint32_t(3)); });
double d_10537 = ((num(add(Value(((num(({ const Value t5547 = global(NM(529), SITE(3596)); ({ const Value t5548[] = {year_10524, Value(0.0), Value(1.0)}; invoke(t5547, NM(530), SITE(3597), t5548, uint32_t(3)); }); })) / 86400000.0) - 10957.5)), day17_10530)) - 1.0) + ((hr_10531 - zone_10529) / 24.0)); double L3_10539 = f461(Value((218.316 + (13.176396 * d_10537)))); double M7_10540 = f461(Value((134.963 + (13.064993 * d_10537)))); double F6_10541 = f461(Value((93.272 + (13.22935 * d_10537)))); double lam2_10542 = (L3_10539 + ((6.289 * G.RAD2_760) * std::sin(M7_10540))); double bet_10543 = ((5.128 * G.RAD2_760) * std::sin(F6_10541)); double e_10544 = (23.439 * G.RAD2_760);
double ra_10545 = std::atan2(((std::sin(lam2_10542) * std::cos(e_10544)) - (std::tan(bet_10543) * std::sin(e_10544))), std::cos(lam2_10542)); double md_10546 = std::asin(((std::sin(bet_10543) * std::cos(e_10544)) + ((std::cos(bet_10543) * std::sin(e_10544)) * std::sin(lam2_10542)))); double lst_10547 = f461(Value(((280.46062 + (360.98564737 * d_10537)) + lon_10528)));
double g_10548 = f461(Value((357.528 + (0.9856003 * d_10537)))); double slon_10549 = ({ double t5550 = ({ double t5549 = f461(Value((280.46 + (0.9856474 * d_10537)))); (t5549 + ((1.915 * G.RAD2_760) * std::sin(g_10548))); }); (t5550 + ((0.02 * G.RAD2_760) * std::sin((2.0 * g_10548)))); }); double el2_10550 = std::acos(num(({ const Value t5551[] = {Value((std::cos(bet_10543) * std::cos((lam2_10542 - slon_10549)))), Value((-1.0)), Value(1.0)}; call(G.clamp4_224, undefined, t5551, uint32_t(3)); }))); bool wax_10551 = (std::sin((lam2_10542 - slon_10549)) > 0.0);
Value orbit_10552 = Value(function(w462, "orbit", 1, {Value(d_10537)}, 2)); Value E2_10553 = ({ const Value t5552[] = {listed({Value(100.466), Value(0.9856091), Value(1.0), Value(0.0167), Value(102.937), Value(0.0), Value(0.0)})}; call(orbit_10552, undefined, t5552, uint32_t(1)); });
Value planets_10554 = ({ const Value t5553 = G.PLANETS_770; ({ const Value t5554[] = {Value(function(w463, "", 1, {orbit_10552, E2_10553, Value(e_10544), Value(lst_10547), Value(lat2_10527)}, 2))}; invoke(t5553, NM(16), SITE(3598), t5554, uint32_t(1)); }); });
return made(SHAPE(74), {sun_10536, ({ Obj* t5555 = object(3); copyInto(t5555, ({ const Value t5556[] = {Value((lst_10547 - ra_10545)), Value(md_10546), Value(lat2_10527)}; call(G.altaz_772, undefined, t5556, uint32_t(3)); })); t5555->put(NM(219), Value(((1.0 - std::cos(el2_10550)) / 2.0))); t5555->put(NM(533), Value(wax_10551)); Value{t5555}; }), planets_10554, Value(lst_10547), Value(lat2_10527)});
}
// tray 27128
Value w645(const Call& c) { (void)c;   const Value x_11580 = c.fn->held_()[0]; const Value y_11581 = c.fn->held_()[1]; const Value tint4_11572 = c.fn->held_()[2]; const Value area5_11575 = c.fn->held_()[3];   
(void)({ double t8483 = (num(x_11580) - 0.1); Value t8484 = add(y_11581, Value(0.03)); f579(Value(t8483), t8484, 0.4, 0.03, ({ const Value t8482[] = {TX(85)}; call(tint4_11572, undefined, t8482, uint32_t(1)); }), undefined, area5_11575); });
for (Walk t8485(listed({Value((-0.04)), Value(0.08), Value(0.2)})); t8485.next();) { Value a2_11629 = t8485.now();
(void)({ Value t8487 = add(x_11580, a2_11629); Value t8488 = add(y_11581, Value(0.06)); f579(t8487, t8488, 0.06, 0.1, ({ const Value t8486[] = {TX(446)}; call(tint4_11572, undefined, t8486, uint32_t(1)); }), Value(false), area5_11575); });
}
return undefined;
}
// mirrorRow 30362
double f774(Value w_12603, Value l_12604, Value X_12605, Value z_12606, Value moon3_12607) { Globals& G = *now_; 
Value B13_12608 = ({ const Value t12270 = w_12603; ({ const Value t12271[] = {X_12605}; invoke(t12270, NM(416), SITE(7969), t12271, uint32_t(1)); }); }); double z1_12609 = Jmax(53.0, num(z_12606)); double r_12610 = Jmin((z1_12609 * 0.5), 2600.0); Value base10_12611 = ((z1_12609 < 100.0) ? ({ const Value t12272 = w_12603; ({ const Value t12273[] = {X_12605}; invoke(t12272, NM(40), SITE(7970), t12273, uint32_t(1)); }); }) : Value((num(({ Value t12281 = ({ Value t12278 = ({ const Value t12274 = w_12603; ({ const Value t12275[] = {Value((num(X_12605) - r_12610))}; invoke(t12274, NM(40), SITE(7971), t12275, uint32_t(1)); }); }); add(t12278, ({ const Value t12276 = w_12603; ({ const Value t12277[] = {add(X_12605, Value(r_12610))}; invoke(t12276, NM(40), SITE(7972), t12277, uint32_t(1)); }); })); }); add(t12281, Value((2.0 * num(({ const Value t12279 = w_12603; ({ const Value t12280[] = {X_12605}; invoke(t12279, NM(40), SITE(7973), t12280, uint32_t(1)); }); }))))); })) / 4.0))); double k_12612 = ((z1_12609 > 100.0) ? 706.0 : 711.0); Value X2_12613 = (truthy(moon3_12607) ? X_12605 : add(X_12605, Value(40000.0)));
Value h4_12614 = ({ const Value t12282 = l_12604; ({ const Value t12283[] = {element(B13_12608, 0.0), X2_12613, Value(z1_12609), base10_12611, Value(k_12612)}; invoke(t12282, NM(629), SITE(7974), t12283, uint32_t(5)); }); });
if (less(element(B13_12608, 2.0), Value(0.002), 1)) {
(void)(h4_12614 = ({ const Value t12284[] = {h4_12614, ({ const Value t12285 = l_12604; ({ const Value t12286[] = {element(B13_12608, 1.0), X2_12613, Value(z1_12609), base10_12611, Value(k_12612)}; invoke(t12285, NM(629), SITE(7975), t12286, uint32_t(5)); }); }), element(B13_12608, 2.0)}; call(G.mix3_225, undefined, t12284, uint32_t(3)); }));
}
Value R4_12615 = ({ Value t12287 = get(l_12604, NM(389), SITE(7976)); element(t12287, element(B13_12608, 0.0)); }); Value Q5_12616 = ({ Value t12288 = get(l_12604, NM(389), SITE(7977)); element(t12288, element(B13_12608, 1.0)); });
if (truthy(({ const Value t12289 = get(R4_12615, NM(477), SITE(7978)); truthy(t12289) ? t12289 : get(Q5_12616, NM(477), SITE(7979)); }))) {
(void)(h4_12614 = Value(Jmax(num(h4_12614), (1.5 + (z1_12609 * 0.012)))));
}
return ({ double t12295 = ({ Value t12292 = h4_12614; Jmin(num(t12292), num(add(add(({ const Value t12290 = w_12603; ({ const Value t12291[] = {X_12605}; invoke(t12290, NM(40), SITE(7980), t12291, uint32_t(1)); }); }), Value(5.0)), Value(((z1_12609 - 45.0) * 0.85))))); }); (t12295 - num(({ const Value t12293 = l_12604; ({ const Value t12294[] = {X_12605, Value(z1_12609), Value(1.0)}; invoke(t12293, NM(321), SITE(7981), t12294, uint32_t(3)); }); }))); });
}
// X 32016
Value w853(const Call& c) { (void)c;   const Value PX_13121 = c.fn->held_()[0]; const Value i_13114 = c.fn->held_()[1]; const Value z_13128 = c.fn->held_()[2];  Value x_13130 = c[0]; 
return ({ const Value t13480[] = {add(get(i_13114, NM(77), SITE(8752)), x_13130), z_13128}; call(PX_13121, undefined, t13480, uint32_t(2)); });
}
// function 34112
static Sleeper g1083(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value d_13870 = c.fn->held_()[0]; const Value S37_13864 = c.fn->held_()[1];  
(void)({ const double t16432 = 1.0; set(d_13870, NM(790), Value(t16432), SITE(10641)); t16432; });
(void)(co_await Each{({ const Value t16433 = S37_13864; ({ const Value t16434[] = {({ const Value t16435 = S37_13864; ({ const Value t16436[] = {Value(3.0), Value(5.0)}; invoke(t16435, NM(140), SITE(10642), t16436, uint32_t(2)); }); })}; invoke(t16433, NM(881), SITE(10643), t16434, uint32_t(1)); }); })});
(void)({ const double t16437 = 0.0; set(d_13870, NM(790), Value(t16437), SITE(10644)); t16437; });
co_return undefined;
}
Value w1083(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1083(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34522
Value w1148(const Call& c) { (void)c;   const Value S37_14005 = c.fn->held_()[0];  Value a2_14010 = c[0]; Value i_14011 = c[1]; 
return ({ const Value t17386 = a2_14010; ({ const Value t17387[] = {Value(({ double t17388 = (num(get(S37_14005, NM(7), SITE(11241))) - 1.5); (t17388 - (num(i_14011) * 0.75)); })), get(S37_14005, NM(133), SITE(11242))}; invoke(t17386, NM(945), SITE(11243), t17387, uint32_t(2)); }); });
}
// function 34942
Value w1206(const Call& c) { (void)c;   const Value n3_14130 = c.fn->held_()[0]; const Value l_14131 = c.fn->held_()[1];  Value a2_14147 = c[0]; 
(void)({ const double t18424 = 0.0; set(a2_14147, NM(476), Value(t18424), SITE(11961)); t18424; });
(void)({ const Value t18425 = ((equal(n3_14130, Value(1.0)) || !equal(a2_14147, element(l_14131, 0.0))) ? TX(1197) : TX(1193)); set(a2_14147, NM(57), t18425, SITE(11962)); t18425; });
return undefined;
}
// function 34951
Value w1209(const Call& c) { Globals& G = *now_; (void)c;   const Value D10_14126 = c.fn->held_()[0]; const Value n3_14130 = c.fn->held_()[1];  Value a2_14150 = c[0]; Value i_14151 = c[1]; 
(void)({ const bool t18431 = false; set(a2_14150, NM(979), Value(t18431), SITE(11966)); t18431; });
(void)({ const double t18432 = (num(D10_14126) - (num(i_14151) * 0.6)); set(a2_14150, NM(7), Value(t18432), SITE(11967)); t18432; });
(void)({ const Value t18433 = get(G.Z_1307, NM(136), SITE(11968)); set(a2_14150, NM(133), t18433, SITE(11969)); t18433; });
(void)({ const Value t18435 = (truthy(({ const Value t18434 = i_14151; truthy(t18434) ? t18434 : Value(equal(n3_14130, Value(1.0))); })) ? TX(1197) : TX(1193)); set(a2_14150, NM(57), t18435, SITE(11970)); t18435; });
(void)({ const double t18436 = (-1.0); set(a2_14150, NM(139), Value(t18436), SITE(11971)); t18436; });
return undefined;
}
// function 35193
static Sleeper g1224(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14189 = c[0]; 
Value a2_14190 = ({ const Value t18746 = S37_14189; ({ const Value t18747[] = {TX(732), TX(12)}; invoke(t18746, NM(947), SITE(12188), t18747, uint32_t(2)); }); }); Value b_14191 = ({ const Value t18748 = S37_14189; ({ const Value t18749[] = {({ const Value t18750 = S37_14189; ({ const Value t18751[] = {TX(715), TX(999)}; invoke(t18750, NM(946), SITE(12189), t18751, uint32_t(2)); }); }), TX(9)}; invoke(t18748, NM(947), SITE(12190), t18749, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18752 = S37_14189; ({ const Value t18753[] = {({ const Value t18754 = a2_14190; ({ const Value t18755[] = {Value((num(get(S37_14189, NM(7), SITE(12191))) - 0.6)), get(S37_14189, NM(133), SITE(12192))}; invoke(t18754, NM(945), SITE(12193), t18755, uint32_t(2)); }); }), ({ const Value t18756 = b_14191; ({ const Value t18757[] = {add(get(S37_14189, NM(7), SITE(12194)), Value(0.6)), get(S37_14189, NM(133), SITE(12195))}; invoke(t18756, NM(945), SITE(12196), t18757, uint32_t(2)); }); })}; invoke(t18752, NM(285), SITE(12197), t18753, uint32_t(2)); }); })});
(void)({ const Value t18758 = S37_14189; ({ const Value t18759[] = {TX(980), Value((-12.0)), a2_14190}; invoke(t18758, NM(930), SITE(12198), t18759, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18760 = S37_14189; ({ const Value t18761[] = {({ const Value t18762 = a2_14190; ({ const Value t18763[] = {TX(980), Value(4.0)}; invoke(t18762, NM(949), SITE(12199), t18763, uint32_t(2)); }); }), ({ const Value t18764 = b_14191; ({ const Value t18765[] = {TX(980), Value(4.0)}; invoke(t18764, NM(949), SITE(12200), t18765, uint32_t(2)); }); })}; invoke(t18760, NM(285), SITE(12201), t18761, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18766 = S37_14189; ({ const Value t18767[] = {({ const Value t18768 = a2_14190; ({ const Value t18769[] = {TX(1202), Value(1.0)}; invoke(t18768, NM(949), SITE(12202), t18769, uint32_t(2)); }); }), ({ const Value t18770 = b_14191; ({ const Value t18771[] = {TX(983), Value(1.0)}; invoke(t18770, NM(949), SITE(12203), t18771, uint32_t(2)); }); })}; invoke(t18766, NM(285), SITE(12204), t18767, uint32_t(2)); }); })});
{ double i_14193 = 0.0;
for (; (i_14193 < 3.0); (i_14193 = (i_14193 + 1.0))) {
{
(void)(co_await Each{({ const Value t18773 = S37_14189; ({ const Value t18774[] = {({ const Value t18775 = a2_14190; ({ const Value t18776[] = {(truthy(double(i32(i_14193) & i32(1.0))) ? TX(202) : TX(1203)), Value(1.1)}; invoke(t18775, NM(949), SITE(12205), t18776, uint32_t(2)); }); }), ({ const Value t18777 = b_14191; ({ const Value t18778[] = {(truthy(double(i32(i_14193) & i32(1.0))) ? TX(1203) : TX(202)), Value(1.1)}; invoke(t18777, NM(949), SITE(12206), t18778, uint32_t(2)); }); })}; invoke(t18773, NM(285), SITE(12207), t18774, uint32_t(2)); }); })});
(void)({ const Value t18779 = S37_14189; ({ const Value t18780[] = {TX(1040), Value((-12.0)), a2_14190}; invoke(t18779, NM(930), SITE(12208), t18780, uint32_t(3)); }); });
}
} }
(void)(co_await Each{({ const Value t18781 = S37_14189; ({ const Value t18782[] = {({ const Value t18783 = a2_14190; ({ const Value t18784[] = {TX(1061), Value(2.0)}; invoke(t18783, NM(949), SITE(12209), t18784, uint32_t(2)); }); }), ({ const Value t18785 = b_14191; ({ const Value t18786[] = {TX(1061), Value(2.0)}; invoke(t18785, NM(949), SITE(12210), t18786, uint32_t(2)); }); })}; invoke(t18781, NM(285), SITE(12211), t18782, uint32_t(2)); }); })});
Value w_14192 = ({ const Value t18787 = S37_14189; ({ const Value t18788[] = {TX(714), TX(9)}; invoke(t18787, NM(947), SITE(12212), t18788, uint32_t(2)); }); });
(void)({ const Value t18789 = TX(1038); set(w_14192, NM(57), t18789, SITE(12213)); t18789; });
(void)(co_await Each{({ const Value t18790 = w_14192; ({ const Value t18791[] = {add(get(S37_14189, NM(7), SITE(12214)), Value(1.8)), get(S37_14189, NM(133), SITE(12215)), made(SHAPE(207), {Value(1.8)})}; invoke(t18790, NM(945), SITE(12216), t18791, uint32_t(3)); }); })});
(void)({ const double t18792 = (-1.0); set(w_14192, NM(139), Value(t18792), SITE(12217)); t18792; });
(void)({ const Value t18793 = S37_14189; ({ const Value t18794[] = {TX(61), add(get(S37_14189, NM(7), SITE(12218)), Value(1.3)), Value((num(get(S37_14189, NM(133), SITE(12219))) - 0.1)), made(SHAPE(209), {Value((-1.0))})}; invoke(t18793, NM(954), SITE(12220), t18794, uint32_t(4)); }); });
(void)({ const Value t18795 = S37_14189; ({ const Value t18796[] = {TX(1039), Value((-8.0)), w_14192}; invoke(t18795, NM(930), SITE(12221), t18796, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18797 = w_14192; ({ const Value t18798[] = {TX(991), Value(1.0)}; invoke(t18797, NM(949), SITE(12222), t18798, uint32_t(2)); }); })});
(void)({ const Value t18799 = S37_14189; ({ const Value t18800[] = {TX(1051), get(S37_14189, NM(7), SITE(12223)), get(S37_14189, NM(133), SITE(12224)), Value(120.0), made(SHAPE(223), {Value(0.9)})}; invoke(t18799, NM(960), SITE(12225), t18800, uint32_t(5)); }); });
(void)({ const Value t18802 = ({ const Value t18801 = TX(670); set(b_14191, NM(138), t18801, SITE(12226)); t18801; }); set(a2_14190, NM(138), t18802, SITE(12227)); t18802; });
(void)(co_await Each{({ const Value t18803 = w_14192; ({ const Value t18804[] = {TX(980), Value(4.0), made(SHAPE(118), {({ 0.0; undefined; })})}; invoke(t18803, NM(949), SITE(12228), t18804, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18805 = S37_14189; ({ const Value t18806[] = {({ const Value t18807 = a2_14190; ({ const Value t18808[] = {TX(751), Value(2.0)}; invoke(t18807, NM(949), SITE(12229), t18808, uint32_t(2)); }); }), ({ const Value t18809 = b_14191; ({ const Value t18810[] = {TX(751), Value(2.0)}; invoke(t18809, NM(949), SITE(12230), t18810, uint32_t(2)); }); })}; invoke(t18805, NM(285), SITE(12231), t18806, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18811 = S37_14189; ({ const Value t18812[] = {({ const Value t18813 = a2_14190; ({ const Value t18814[] = {TX(1166), Value(2.0)}; invoke(t18813, NM(949), SITE(12232), t18814, uint32_t(2)); }); }), ({ const Value t18815 = b_14191; ({ const Value t18816[] = {TX(1166), Value(2.0)}; invoke(t18815, NM(949), SITE(12233), t18816, uint32_t(2)); }); })}; invoke(t18811, NM(285), SITE(12234), t18812, uint32_t(2)); }); })});
(void)({ const Value t18817 = S37_14189; ({ const Value t18818[] = {TX(777), Value((-16.0)), b_14191}; invoke(t18817, NM(930), SITE(12235), t18818, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18819 = S37_14189; ({ const Value t18820[] = {({ const Value t18821 = a2_14190; ({ const Value t18822[] = {Value((-1.0))}; invoke(t18821, NM(951), SITE(12236), t18822, uint32_t(1)); }); }), ({ const Value t18823 = b_14191; ({ const Value t18824[] = {Value(1.0)}; invoke(t18823, NM(951), SITE(12237), t18824, uint32_t(1)); }); }), ({ const Value t18825 = w_14192; ({ const Value t18826[] = {Value(1.0)}; invoke(t18825, NM(951), SITE(12238), t18826, uint32_t(1)); }); })}; invoke(t18819, NM(285), SITE(12239), t18820, uint32_t(3)); }); })});
co_return undefined;
}
Value w1224(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1224(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35408
static Sleeper g1248(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14236 = c[0]; 
Value D10_14237 = ({ const Value t19262[] = {S37_14236}; call(G.door_1291, undefined, t19262, uint32_t(1)); }); Value g_14238 = ({ const Value t19263 = S37_14236; ({ const Value t19264[] = {TX(1052), null, made(SHAPE(226), {Value((num(element(get(S37_14236, NM(337), SITE(12557)), 0.0)) - 3.0)), get(G.Z_1307, NM(136), SITE(12558)), Value(1.15), Value(3.0)})}; invoke(t19263, NM(948), SITE(12559), t19264, uint32_t(3)); }); });
(void)({ const double t19265 = 1.0; set(g_14238, NM(139), Value(t19265), SITE(12560)); t19265; });
(void)({ const Value t19266 = S37_14236; ({ const Value t19267[] = {({ const Value t19268 = g_14238; ({ const Value t19269[] = {Value((num(D10_14237) - 2.2)), get(G.Z_1307, NM(136), SITE(12561)), made(SHAPE(207), {Value(0.8)})}; invoke(t19268, NM(945), SITE(12562), t19269, uint32_t(3)); }); })}; invoke(t19266, NM(332), SITE(12563), t19267, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19270 = S37_14236; ({ const Value t19271[] = {Value(6.0)}; invoke(t19270, NM(881), SITE(12564), t19271, uint32_t(1)); }); })});
Value a2_14239 = ({ const Value t19272 = S37_14236; ({ const Value t19273[] = {TX(727), TX(730)}; invoke(t19272, NM(947), SITE(12565), t19273, uint32_t(2)); }); });
(void)({ const Value t19274 = TX(664); set(a2_14239, NM(57), t19274, SITE(12566)); t19274; });
(void)(co_await Each{({ const Value t19275 = a2_14239; ({ const Value t19276[] = {D10_14237, get(G.Z_1307, NM(136), SITE(12567))}; invoke(t19275, NM(945), SITE(12568), t19276, uint32_t(2)); }); })});
(void)({ const double t19277 = (-1.0); set(a2_14239, NM(139), Value(t19277), SITE(12569)); t19277; });
(void)(co_await Each{({ const Value t19278 = a2_14239; ({ const Value t19279[] = {TX(717), Value(4.0), made(SHAPE(118), {TX(664)})}; invoke(t19278, NM(949), SITE(12570), t19279, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19280 = S37_14236; ({ const Value t19281[] = {Value(function(w1249, "", 0, {g_14238}, 2)), Value(40.0)}; invoke(t19280, NM(962), SITE(12571), t19281, uint32_t(2)); }); })});
(void)({ const Value t19282 = S37_14236; ({ const Value t19283[] = {TX(1052), Value((-8.0)), g_14238}; invoke(t19282, NM(930), SITE(12572), t19283, uint32_t(3)); }); });
(void)({ const Value t19284 = ({ 0.0; undefined; }); set(a2_14239, NM(57), t19284, SITE(12573)); t19284; });
(void)({ const Value t19285 = S37_14236; ({ const Value t19286[] = {TX(1042), Value((-8.0)), a2_14239}; invoke(t19285, NM(930), SITE(12574), t19286, uint32_t(3)); }); });
(void)({ const Value t19287 = TX(1006); set(a2_14239, NM(138), t19287, SITE(12575)); t19287; });
(void)(co_await Each{({ const Value t19288 = S37_14236; ({ const Value t19289[] = {Value(0.8)}; invoke(t19288, NM(881), SITE(12576), t19289, uint32_t(1)); }); })});
if (truthy(get(get(S37_14236, NM(896), SITE(12577)), NM(435), SITE(12578)))) {
(void)({ const Value t19290 = S37_14236; ({ const Value t19291[] = {({ const Value t19292 = Value(function(w1250, "", 0, {a2_14239, D10_14237}, 0)); call(t19292, undefined, nullptr, uint32_t(0)); })}; invoke(t19290, NM(332), SITE(12579), t19291, uint32_t(1)); }); });
} else {
(void)({ const bool t19293 = true; set(a2_14239, NM(979), Value(t19293), SITE(12580)); t19293; });
}
(void)({ const Value t19294 = S37_14236; ({ const Value t19295[] = {TX(1191), Value((-12.0)), a2_14239}; invoke(t19294, NM(930), SITE(12581), t19295, uint32_t(3)); }); });
Value l_14240 = listed({({ const Value t19296 = S37_14236; ({ const Value t19297[] = {TX(727), TX(9)}; invoke(t19296, NM(947), SITE(12582), t19297, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19298 = element(l_14240, 0.0); ({ const Value t19299[] = {add(D10_14237, Value(4.0)), get(G.Z_1307, NM(136), SITE(12583))}; invoke(t19298, NM(945), SITE(12584), t19299, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19300 = element(l_14240, 0.0); ({ const Value t19301[] = {TX(661), Value(4.0), made(SHAPE(235), {TX(63), Value((-1.0))})}; invoke(t19300, NM(949), SITE(12585), t19301, uint32_t(3)); }); })});
Value w_14241 = ({ const Value t19302 = S37_14236; ({ const Value t19303[] = {({ Obj* t19304 = object(6); copyInto(t19304, ({ const Value t19305 = S37_14236; ({ const Value t19306[] = {TX(715)}; invoke(t19305, NM(936), SITE(12586), t19306, uint32_t(1)); }); })); t19304->put(NM(86), TX(1208)); t19304->put(NM(92), TX(1209)); t19304->put(NM(98), Value(2.0)); t19304->put(NM(99), TX(1209)); t19304->put(NM(159), Value(1.0)); Value{t19304}; }), TX(12)}; invoke(t19302, NM(947), SITE(12587), t19303, uint32_t(2)); }); });
(void)({ const Value t19307 = TX(870); set(w_14241, NM(57), t19307, SITE(12588)); t19307; });
(void)(co_await Each{({ const Value t19308 = w_14241; ({ const Value t19309[] = {Value((num(get(g_14238, NM(7), SITE(12589))) - 2.4)), get(G.Z_1307, NM(136), SITE(12590))}; invoke(t19308, NM(945), SITE(12591), t19309, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19310 = w_14241; ({ const Value t19311[] = {TX(834), Value(3.0), made(SHAPE(209), {Value(1.0)})}; invoke(t19310, NM(949), SITE(12592), t19311, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19312 = w_14241; ({ const Value t19313[] = {TX(984), Value(4.0), made(SHAPE(209), {Value(1.0)})}; invoke(t19312, NM(949), SITE(12593), t19313, uint32_t(3)); }); })});
(void)({ const Value t19314 = S37_14236; ({ const Value t19315[] = {TX(1200), Value((-12.0)), g_14238}; invoke(t19314, NM(930), SITE(12594), t19315, uint32_t(3)); }); });
(void)({ const double t19316 = (-1.0); set(g_14238, NM(139), Value(t19316), SITE(12595)); t19316; });
(void)(co_await Each{({ const Value t19317 = S37_14236; ({ const Value t19318[] = {({ const Value t19319 = w_14241; ({ const Value t19320[] = {Value((num(element(get(S37_14236, NM(337), SITE(12596)), 0.0)) - 4.0)), get(G.Z_1307, NM(136), SITE(12597)), made(SHAPE(207), {Value(0.9)})}; invoke(t19319, NM(945), SITE(12598), t19320, uint32_t(3)); }); }), ({ const Value t19321 = Value(function(w1251, "", 0, {S37_14236, g_14238}, 0)); call(t19321, undefined, nullptr, uint32_t(0)); })}; invoke(t19317, NM(285), SITE(12599), t19318, uint32_t(2)); }); })});
(void)({ const bool t19323 = ({ const bool t19322 = true; set(w_14241, NM(955), Value(t19322), SITE(12600)); t19322; }); set(g_14238, NM(955), Value(t19323), SITE(12601)); t19323; });
(void)({ const bool t19324 = false; set(a2_14239, NM(979), Value(t19324), SITE(12602)); t19324; });
(void)({ const double t19325 = 0.0; set(a2_14239, NM(476), Value(t19325), SITE(12603)); t19325; });
(void)(co_await Each{({ const Value t19326 = a2_14239; ({ const Value t19327[] = {add(D10_14237, Value(0.6)), get(G.Z_1307, NM(136), SITE(12604))}; invoke(t19326, NM(945), SITE(12605), t19327, uint32_t(2)); }); })});
(void)({ const Value t19328 = S37_14236; ({ const Value t19329[] = {TX(1021), Value((-14.0)), a2_14239}; invoke(t19328, NM(930), SITE(12606), t19329, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19330 = S37_14236; ({ const Value t19331[] = {({ const Value t19332 = a2_14239; ({ const Value t19333[] = {TX(1030), Value(3.0)}; invoke(t19332, NM(949), SITE(12607), t19333, uint32_t(2)); }); }), ({ const Value t19334 = element(l_14240, 0.0); ({ const Value t19335[] = {TX(861), Value(2.0)}; invoke(t19334, NM(949), SITE(12608), t19335, uint32_t(2)); }); })}; invoke(t19330, NM(285), SITE(12609), t19331, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19336 = S37_14236; ({ const Value t19337[] = {({ const Value t19338 = a2_14239; ({ const Value t19339[] = {Value(1.0)}; invoke(t19338, NM(951), SITE(12610), t19339, uint32_t(1)); }); }), ({ const Value t19340 = element(l_14240, 0.0); ({ const Value t19341[] = {Value(1.0)}; invoke(t19340, NM(951), SITE(12611), t19341, uint32_t(1)); }); })}; invoke(t19336, NM(285), SITE(12612), t19337, uint32_t(2)); }); })});
co_return undefined;
}
Value w1248(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1248(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36693
static Sleeper g1395(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14649 = c[0]; 
Value a2_14650 = ({ const Value t21946 = S37_14649; ({ const Value t21947[] = {({ const Value t21948 = S37_14649; ({ const Value t21949[] = {TX(732), TX(715), TX(943), TX(722)}; invoke(t21948, NM(946), SITE(14279), t21949, uint32_t(4)); }); }), ({ const Value t21950 = S37_14649; ({ const Value t21951[] = {TX(12), TX(9)}; invoke(t21950, NM(946), SITE(14280), t21951, uint32_t(2)); }); })}; invoke(t21946, NM(947), SITE(14281), t21947, uint32_t(2)); }); });
(void)({ const Value t21952 = ({ 0.0; undefined; }); set(a2_14650, NM(57), t21952, SITE(14282)); t21952; });
(void)(co_await Each{({ const Value t21953 = a2_14650; ({ const Value t21954[] = {get(S37_14649, NM(7), SITE(14283)), get(S37_14649, NM(133), SITE(14284)), G.slow2_1301}; invoke(t21953, NM(945), SITE(14285), t21954, uint32_t(3)); }); })});
for (Walk t21955(listed({TX(775), TX(1096), ({ const Value t21956 = S37_14649; ({ const Value t21957[] = {TX(1031), TX(1109)}; invoke(t21956, NM(946), SITE(14286), t21957, uint32_t(2)); }); }), TX(775)})); t21955.next();) { Value p_14651 = t21955.now();
(void)(co_await Each{({ const Value t21958 = a2_14650; ({ const Value t21959[] = {p_14651, ({ const Value t21960 = S37_14649; ({ const Value t21961[] = {Value(3.0), Value(4.5)}; invoke(t21960, NM(140), SITE(14287), t21961, uint32_t(2)); }); })}; invoke(t21958, NM(949), SITE(14288), t21959, uint32_t(2)); }); })});
}
if (truthy(({ const Value t21962 = S37_14649; ({ const Value t21963[] = {Value(0.5)}; invoke(t21962, NM(236), SITE(14289), t21963, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t21964[] = {S37_14649, a2_14650, add(get(S37_14649, NM(7), SITE(14290)), Value(1.5)), Value(0.4)}; call(G.leap_6428, undefined, t21964, uint32_t(4)); })});
}
(void)(co_await Each{({ const Value t21965[] = {S37_14649, a2_14650, ({ const Value t21966 = S37_14649; ({ const Value t21967[] = {Value(6.0), Value(14.0)}; invoke(t21966, NM(140), SITE(14291), t21967, uint32_t(2)); }); })}; call(G.idle_6437, undefined, t21965, uint32_t(3)); })});
(void)(co_await Each{({ const Value t21968 = a2_14650; ({ const Value t21969[] = {Value(0.0), G.slow2_1301}; invoke(t21968, NM(951), SITE(14292), t21969, uint32_t(2)); }); })});
co_return undefined;
}
Value w1395(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1395(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36746
Value w1403(const Call& c) { (void)c;     Value a2_14673 = c[0]; 
return ({ const Value t22093 = a2_14673; ({ const Value t22094[] = {TX(776), Value(2.4)}; invoke(t22093, NM(949), SITE(14370), t22094, uint32_t(2)); }); });
}
// function 38283
static Sleeper g1440(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14835 = c[0]; 
const Value t23028 = listOf(({ const Value t23027[] = {S37_14835, TX(715), Value(2.0)}; call(G.group4_1320, undefined, t23027, uint32_t(3)); })); Value a2_14836 = element(t23028, 0.0); Value b_14837 = element(t23028, 1.0); Value t_14838 = ({ const Value t23029 = S37_14835; ({ const Value t23030[] = {TX(1377), Value((num(get(S37_14835, NM(7), SITE(14994))) - 1.8)), get(S37_14835, NM(133), SITE(14995))}; invoke(t23029, NM(954), SITE(14996), t23030, uint32_t(3)); }); });
(void)({ const bool t23031 = true; set(t_14838, NM(979), Value(t23031), SITE(14997)); t23031; });
(void)(co_await Each{({ const Value t23032 = a2_14836; ({ const Value t23033[] = {Value((num(get(S37_14835, NM(7), SITE(14998))) - 2.2)), get(S37_14835, NM(133), SITE(14999)), G.slow3_1319}; invoke(t23032, NM(945), SITE(15000), t23033, uint32_t(3)); }); })});
(void)({ const bool t23034 = false; set(t_14838, NM(979), Value(t23034), SITE(15001)); t23034; });
(void)({ const double t23035 = 1.0; set(a2_14836, NM(139), Value(t23035), SITE(15002)); t23035; });
(void)({ const Value t23036 = TX(990); set(b_14837, NM(57), t23036, SITE(15003)); t23036; });
(void)({ const Value t23037 = S37_14835; ({ const Value t23038[] = {({ const Value t23039 = b_14837; ({ const Value t23040[] = {add(get(S37_14835, NM(7), SITE(15004)), Value(2.4)), get(S37_14835, NM(133), SITE(15005)), G.slow3_1319}; invoke(t23039, NM(945), SITE(15006), t23040, uint32_t(3)); }); })}; invoke(t23037, NM(332), SITE(15007), t23038, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23041 = a2_14836; ({ const Value t23042[] = {TX(202), Value(5.0)}; invoke(t23041, NM(949), SITE(15008), t23042, uint32_t(2)); }); })});
(void)({ const double t23043 = (-1.0); set(b_14837, NM(139), Value(t23043), SITE(15009)); t23043; });
{ double i_14839 = 0.0;
for (; ({ double t23047 = i_14839; less(Value(t23047), ({ const Value t23045 = S37_14835; ({ const Value t23046[] = {Value(2.0), Value(3.0)}; invoke(t23045, NM(946), SITE(15010), t23046, uint32_t(2)); }); }), 0); }); (i_14839 = (i_14839 + 1.0))) {
{
(void)(co_await Each{({ const Value t23048 = S37_14835; ({ const Value t23049[] = {({ const Value t23050 = a2_14836; ({ const Value t23051[] = {TX(1016), ({ const Value t23052 = S37_14835; ({ const Value t23053[] = {Value(3.0), Value(5.0)}; invoke(t23052, NM(140), SITE(15011), t23053, uint32_t(2)); }); })}; invoke(t23050, NM(949), SITE(15012), t23051, uint32_t(2)); }); }), ({ const Value t23054 = b_14837; ({ const Value t23055[] = {TX(976), Value(4.0), made(SHAPE(118), {TX(990)})}; invoke(t23054, NM(949), SITE(15013), t23055, uint32_t(3)); }); })}; invoke(t23048, NM(285), SITE(15014), t23049, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23056 = a2_14836; ({ const Value t23057[] = {({ const Value t23058 = S37_14835; ({ const Value t23059[] = {TX(1015), TX(511)}; invoke(t23058, NM(946), SITE(15015), t23059, uint32_t(2)); }); }), Value(1.4)}; invoke(t23056, NM(949), SITE(15016), t23057, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23060 = b_14837; ({ const Value t23061[] = {({ Value t23064 = get(b_14837, NM(7), SITE(15017)); add(t23064, ({ const Value t23062 = S37_14835; ({ const Value t23063[] = {Value((-0.5)), Value(0.6)}; invoke(t23062, NM(140), SITE(15018), t23063, uint32_t(2)); }); })); }), get(S37_14835, NM(133), SITE(15019)), G.slow3_1319}; invoke(t23060, NM(945), SITE(15020), t23061, uint32_t(3)); }); })});
(void)({ const double t23065 = (-1.0); set(b_14837, NM(139), Value(t23065), SITE(15021)); t23065; });
}
} }
(void)(co_await Each{({ const Value t23066 = a2_14836; ({ const Value t23067[] = {TX(977), Value(4.0), made(SHAPE(118), {TX(736)})}; invoke(t23066, NM(949), SITE(15022), t23067, uint32_t(3)); }); })});
(void)({ const bool t23068 = true; set(t_14838, NM(955), Value(t23068), SITE(15023)); t23068; });
(void)(co_await Each{({ const Value t23069 = S37_14835; ({ const Value t23070[] = {({ const Value t23071 = a2_14836; ({ const Value t23072[] = {Value(1.0), G.slow3_1319}; invoke(t23071, NM(951), SITE(15024), t23072, uint32_t(2)); }); }), ({ const Value t23073 = b_14837; ({ const Value t23074[] = {Value(1.0), G.slow3_1319}; invoke(t23073, NM(951), SITE(15025), t23074, uint32_t(2)); }); })}; invoke(t23069, NM(285), SITE(15026), t23070, uint32_t(2)); }); })});
co_return undefined;
}
Value w1440(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1440(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41358
Value w1553(const Call& c) { (void)c;   const double W9_15307 = num(c.fn->held_()[0]); const Value c2_15221 = c.fn->held_()[1]; const Value q2_15227 = c.fn->held_()[2]; const Value o_15226 = c.fn->held_()[3]; const Value wag_15233 = c.fn->held_()[4]; const bool moving_15234 = truthy(c.fn->held_()[5]); const double ph_15238 = num(c.fn->held_()[6]);   
(void)({ const double t24639 = W9_15307; set(c2_15221, NM(177), Value(t24639), SITE(16223)); t24639; });
(void)({ const Value t24640 = c2_15221; ({ const Value t24641[] = {get(q2_15227, NM(197), SITE(16224))}; invoke(t24640, NM(178), SITE(16225), t24641, uint32_t(1)); }); });
if (truthy(get(q2_15227, NM(224), SITE(16226)))) {
{
(void)f1548(0.0, q2_15227, o_15226, wag_15233, moving_15234, ph_15238, c2_15221);
(void)({ const double t24642 = W9_15307; set(c2_15221, NM(177), Value(t24642), SITE(16227)); t24642; });
(void)({ const Value t24643 = c2_15221; invoke(t24643, NM(178), SITE(16228), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_15227, NM(1033), SITE(16229)))) {
(void)({ const Value t24644 = c2_15221; ({ const Value t24645[] = {get(q2_15227, NM(1033), SITE(16230))}; invoke(t24644, NM(178), SITE(16231), t24645, uint32_t(1)); }); });
}
if (truthy(({ const Value t24646 = get(q2_15227, NM(1034), SITE(16232)); !truthy(t24646) ? t24646 : get(o_15226, NM(1035), SITE(16233)); }))) {
(void)({ const Value t24647 = c2_15221; ({ const Value t24648[] = {get(q2_15227, NM(1034), SITE(16234))}; invoke(t24647, NM(178), SITE(16235), t24648, uint32_t(1)); }); });
}
return undefined;
}
// function 42878
Value w1587(const Call& c) { (void)c;     Value q2_15591 = c[0]; 
return element(q2_15591, 1.0);
}
// f3 46431
Value f1657(Value r_16229, Value w_16230, double c2_16226, double s2_16227) { 
return listed({Value(({ double t26564 = (num(r_16229) * c2_16226); (t26564 - (num(w_16230) * s2_16227)); })), Value(({ double t26565 = (num(r_16229) * s2_16227); (t26565 + (num(w_16230) * c2_16226)); }))});
}
// rays 49517
Value f1769(Value K_17166, Value H6_17167) { Globals& G = *now_; 
const Value t28949 = K_17166; needObject(t28949); Value c2_17168 = get(t28949, NM(154), SITE(19082)); Value L3_17169 = get(t28949, NM(186), SITE(19083)); Value box10_17170 = get(t28949, NM(107), SITE(19084)); Value right_17171 = get(t28949, NM(315), SITE(19085)); Value yh_17172 = get(t28949, NM(642), SITE(19086)); Value f3_17173 = get(t28949, NM(196), SITE(19087)); Value here3_17174 = get(t28949, NM(145), SITE(19088)); Value world_17175 = get(t28949, NM(144), SITE(19089)); Value st4_17176 = get(t28949, NM(146), SITE(19090)); Value s2_17177 = get(t28949, NM(77), SITE(19091)); Value a2_17178 = ({ Value t28951; t28951 = ({ const Value t28952 = get(H6_17167, NM(115), SITE(19092)); if (t28952.none()) goto L28950; get(t28952, NM(120), SITE(19093)); }); L28950: t28951; });
(void)({ const Value t28953 = null; set(H6_17167, NM(691), t28953, SITE(19094)); t28953; });
if ((!truthy(a2_17178) || !truthy(call(G.DOM7_1597, undefined, nullptr, uint32_t(0))))) {
return undefined;
}
Value lid6_17179 = ({ const Value t28954[] = {({ Value t28956 = ({ Value t28955 = get(a2_17178, NM(1173), SITE(19095)); add(t28955, get(a2_17178, NM(595), SITE(19096))); }); add(t28956, Value((0.6 * num(get(a2_17178, NM(1174), SITE(19097)))))); })}; call(G.clamp4_224, undefined, t28954, uint32_t(1)); }); Value cl_17180 = get(here3_17174, NM(201), SITE(19098)); Value el2_17181 = get(L3_17169, NM(339), SITE(19099));
double on13_17182 = ({ double t28977 = ({ double t28974 = ({ double t28971 = ({ double t28969 = ({ double t28968 = ({ double t28966 = ({ double t28964 = ({ double t28963 = ({ Value t28959 = ({ const Value t28957[] = {cl_17180, Value(0.28), Value(0.55)}; call(G.ease_227, undefined, t28957, uint32_t(3)); }); (num(t28959) * (1.0 - num(({ const Value t28958[] = {cl_17180, Value(0.9), Value(1.0)}; call(G.ease_227, undefined, t28958, uint32_t(3)); })))); }); (t28963 * num(({ const Value t28960[] = {({ const Value t28961[] = {get(world_17175, NM(131), SITE(19100)), Value(881.0), Value(({ double t28962 = (num(get(st4_17176, NM(147), SITE(19101))) * 0.8); (t28962 + (num(s2_17177) / 40000.0)); }))}; call(G.noise_229, undefined, t28961, uint32_t(3)); }), Value((-0.22)), Value(0.25)}; call(G.ease_227, undefined, t28960, uint32_t(3)); }))); }); Jmax(t28964, (num(lid6_17179) * 0.95)); }); (t28966 * num(({ const Value t28965[] = {el2_17181, Value((-0.6)), Value(3.0)}; call(G.ease_227, undefined, t28965, uint32_t(3)); }))); }); (t28968 * (1.0 - num(({ const Value t28967[] = {el2_17181, Value(34.0), Value(52.0)}; call(G.ease_227, undefined, t28967, uint32_t(3)); })))); }); (t28969 * (1.0 - num(get(L3_17169, NM(1175), SITE(19102))))); }); (t28971 * (1.0 - (0.75 * num(({ const Value t28970 = get(here3_17174, NM(128), SITE(19103)); truthy(t28970) ? t28970 : Value(0.0); }))))); }); (t28974 * (1.0 - num(({ const Value t28972[] = {({ const Value t28973 = get(here3_17174, NM(204), SITE(19104)); truthy(t28973) ? t28973 : Value(0.0); }), Value(0.1), Value(0.45)}; call(G.ease_227, undefined, t28972, uint32_t(3)); })))); }); (t28977 * (truthy(get(({ const Value t28976 = ({ Value t28975 = get(get(world_17175, NM(78), SITE(19105)), NM(408), SITE(19106)); element(t28975, get(here3_17174, NM(393), SITE(19107))); }); truthy(t28976) ? t28976 : Value(object()); }), NM(497), SITE(19108))) ? 0.6 : 1.0)); });
if (((on13_17182 < 0.02) || ((num(yh_17172) - num(get(box10_17170, NM(8), SITE(19109)))) < 20.0))) {
return undefined;
}
Value P15_17183 = ({ const Value t28978[] = {K_17166}; call(G.place2_1596, undefined, t28978, uint32_t(1)); });
if (less(get(P15_17183, NM(212), SITE(19110)), Value(0.0), 2)) {
return undefined;
}
double w_17184 = (num(right_17171) - num(get(box10_17170, NM(7), SITE(19111)))); double h4_17185 = (num(yh_17172) - num(get(box10_17170, NM(8), SITE(19112)))); double kx2_17186 = (G.GW_1588 / w_17184); double ky2_17187 = (G.GH_1589 / h4_17185); Value q2_17188 = ({ const Value t28980 = H6_17167; Value t28979 = get(t28980, NM(1176), SITE(19113)); if (!truthy(t28979)) { t28979 = made(SHAPE(340), {({ const Value t28981[] = {Value(({ double t28982 = G.GW_1588; (t28982 * G.GH_1589); }))}; construct(global(NM(528), SITE(19115)), t28981, uint32_t(1)); }), ({ const Value t28983[] = {Value(({ double t28984 = G.GW_1588; (t28984 * G.GH_1589); }))}; construct(global(NM(528), SITE(19116)), t28983, uint32_t(1)); }), ({ const Value t28985[] = {Value(({ double t28986 = G.GW_1588; (t28986 * G.GH_1589); }))}; construct(global(NM(528), SITE(19117)), t28985, uint32_t(1)); }), ({ const Value t28987[] = {Value(({ double t28988 = G.GW_1588; (t28988 * G.GH_1589); }))}; construct(global(NM(528), SITE(19118)), t28987, uint32_t(1)); }), Value((-9.0)), Value((-99.0)), Value(0.0), Value(0.0)}); set(t28980, NM(1176), t28979, SITE(19114)); } t28979; });
if (!truthy(get(q2_17188, NM(705), SITE(19119)))) {
{
(void)({ const Value t28989 = ({ double t28993 = G.GW_1588; f1767(Value(t28993), Value(G.GH_1589), undefined, undefined); }); const Value t28990 = t28989; needObject(t28990); ({ const Value t28991 = get(t28990, NM(705), SITE(19120)); set(q2_17188, NM(705), t28991, SITE(19121)); t28991; }); ({ const Value t28992 = get(t28990, NM(251), SITE(19122)); set(q2_17188, NM(251), t28992, SITE(19123)); t28992; }); t28989; });
(void)({ const Value t28999 = ({ Value t28995; t28995 = ({ const Value t28996 = get(q2_17188, NM(251), SITE(19124)); const Value t28997 = get(t28996, NM(658), SITE(19125)); if (t28997.none()) goto L28994; ({ const Value t28998[] = {Value(G.GW_1588), Value(G.GH_1589)}; call(t28997, t28996, t28998, uint32_t(2)); }); }); L28994: t28995; }); set(q2_17188, NM(1177), t28999, SITE(19126)); t28999; });
(void)({ const Value t29000 = ({ double t29004 = G.PW_1590; f1767(Value(t29004), Value(G.PH_1591), undefined, undefined); }); const Value t29001 = t29000; needObject(t29001); ({ const Value t29002 = get(t29001, NM(705), SITE(19127)); set(q2_17188, NM(477), t29002, SITE(19128)); t29002; }); ({ const Value t29003 = get(t29001, NM(251), SITE(19129)); set(q2_17188, NM(1178), t29003, SITE(19130)); t29003; }); t29000; });
(void)({ const Value t29010 = ({ Value t29006; t29006 = ({ const Value t29007 = get(q2_17188, NM(1178), SITE(19131)); const Value t29008 = get(t29007, NM(658), SITE(19132)); if (t29008.none()) goto L29005; ({ const Value t29009[] = {Value(G.PW_1590), Value(G.PH_1591)}; call(t29008, t29007, t29009, uint32_t(2)); }); }); L29005: t29006; }); set(q2_17188, NM(1179), t29010, SITE(19133)); t29010; });
}
}
if (!truthy(({ Value t29012; t29012 = ({ const Value t29013 = get(q2_17188, NM(1177), SITE(19134)); if (t29013.none()) goto L29011; get(t29013, NM(659), SITE(19135)); }); L29011: t29012; }))) {
return undefined;
}
if (truthy(({ const bool t29016 = ({ double t29015 = ({ Value t29014 = get(H6_17167, NM(140), SITE(19136)); (num(t29014) - num(get(q2_17188, NM(140), SITE(19137)))); }); (t29015 >= G.EVERY3_1593); }); t29016 ? Value(t29016) : get(get(H6_17167, NM(1180), SITE(19138)), NM(976), SITE(19139)); }))) {
{
double dt_17190 = ({ Value t29017 = get(K_17166, NM(148), SITE(19140)); (num(t29017) - num(get(q2_17188, NM(148), SITE(19141)))); }); Value whole3_17191 = ({ const bool t29018 = (!((dt_17190 >= 0.0) && (dt_17190 < 4.0)) || (std::fabs((num(s2_17177) - num(get(q2_17188, NM(77), SITE(19142))))) > ((60.0 * dt_17190) + 200.0))); t29018 ? Value(t29018) : get(get(H6_17167, NM(1180), SITE(19143)), NM(976), SITE(19144)); }); double flow2_17192 = (truthy(whole3_17191) ? 1.0 : (1.0 - std::exp(((-dt_17190) / G.CALM2_1594))));
(void)({ const Value t29019 = get(K_17166, NM(148), SITE(19145)); set(q2_17188, NM(148), t29019, SITE(19146)); t29019; });
(void)({ const Value t29020 = s2_17177; set(q2_17188, NM(77), t29020, SITE(19147)); t29020; });
(void)({ const Value t29021 = listed({get(P15_17183, NM(108), SITE(19148)), get(P15_17183, NM(256), SITE(19149)), Value(h4_17185)}); set(q2_17188, NM(277), t29021, SITE(19150)); t29021; });
(void)({ const Value t29022 = get(H6_17167, NM(140), SITE(19151)); set(q2_17188, NM(140), t29022, SITE(19152)); t29022; });
const Value t29023 = q2_17188; needObject(t29023); Value T5_17193 = get(t29023, NM(550), SITE(19153)); Value B13_17194 = get(t29023, NM(826), SITE(19154)); Value R4_17195 = get(t29023, NM(115), SITE(19155)); Value S37_17196 = get(t29023, NM(631), SITE(19156));
(void)({ const Value t29024 = T5_17193; ({ const Value t29025[] = {Value(1.0)}; invoke(t29024, NM(176), SITE(19157), t29025, uint32_t(1)); }); });
for (Walk t29026(get(H6_17167, NM(1154), SITE(19158))); t29026.next();) { const Value t29027 = listOf(t29026.now()); Value e_17214 = element(t29027, 0.0); Value x_17215 = element(t29027, 1.0); Value y_17216 = element(t29027, 2.0); Value W9_17217 = element(t29027, 3.0); Value t_17218 = element(t29027, 4.0); Value al_17219 = element(t29027, 5.0);
{
Value m3_17220 = get(e_17214, NM(120), SITE(19159));
if (!truthy(m3_17220)) {
continue;
}
double i0_17221 = Jmax(0.0, std::ceil((((num(x_17215) - num(get(box10_17170, NM(7), SITE(19160)))) * kx2_17186) - 0.5))); double i1_17222 = ({ double t29029 = (G.GW_1588 - 1.0); Jmin(t29029, std::floor(((({ Value t29028 = add(x_17215, W9_17217); (num(t29028) - num(get(box10_17170, NM(7), SITE(19161)))); }) * kx2_17186) - 0.5))); }); double j0_17223 = Jmax(0.0, std::ceil((((num(y_17216) - num(get(box10_17170, NM(8), SITE(19162)))) * ky2_17187) - 0.5))); double j1_17224 = ({ double t29031 = (G.GH_1589 - 1.0); Jmin(t29031, std::floor(((({ Value t29030 = add(y_17216, t_17218); (num(t29030) - num(get(box10_17170, NM(8), SITE(19163)))); }) * ky2_17187) - 0.5))); }); double ax2_17225 = ((num(get(e_17214, NM(649), SITE(19164))) / num(W9_17217)) / kx2_17186); double ay2_17226 = ((num(get(e_17214, NM(1181), SITE(19165))) / num(t_17218)) / ky2_17187); double bx2_17227 = ((({ double t29032 = (num(add(get(box10_17170, NM(7), SITE(19166)), Value((0.5 / kx2_17186)))) - num(x_17215)); (t29032 * num(get(e_17214, NM(649), SITE(19167)))); }) / num(W9_17217)) - 0.5); double by3_17228 = ((({ double t29033 = (num(add(get(box10_17170, NM(8), SITE(19168)), Value((0.5 / ky2_17187)))) - num(y_17216)); (t29033 * num(get(e_17214, NM(1181), SITE(19169)))); }) / num(t_17218)) - 0.5); Value cw_17229 = get(e_17214, NM(649), SITE(19170)); double xe_17230 = (num(cw_17229) - 1.0); double ye_17231 = (num(get(e_17214, NM(1181), SITE(19171))) - 1.0);
{ double j_17232 = j0_17223;
for (; (j_17232 <= j1_17224); (j_17232 = (j_17232 + 1.0))) {
{
Value y__17233 = ({ const Value t29035[] = {Value((by3_17228 + (j_17232 * ay2_17226))), Value(0.0), Value(ye_17231)}; call(G.clamp4_224, undefined, t29035, uint32_t(3)); }); double v_17234 = double(i32(num(y__17233)) | i32(0.0)); double fy2_17235 = (num(y__17233) - v_17234); double o_17236 = (v_17234 * num(cw_17229)); double o2_17237 = (Jmin(ye_17231, (v_17234 + 1.0)) * num(cw_17229));
{ double i_17238 = i0_17221;
for (; (i_17238 <= i1_17222); (i_17238 = (i_17238 + 1.0))) {
{
Value x__17239 = ({ const Value t29037[] = {Value((bx2_17227 + (i_17238 * ax2_17225))), Value(0.0), Value(xe_17230)}; call(G.clamp4_224, undefined, t29037, uint32_t(3)); }); double u_17240 = double(i32(num(x__17239)) | i32(0.0)); double u2_17241 = Jmin(xe_17230, (u_17240 + 1.0)); double fx2_17242 = (num(x__17239) - u_17240); Value a3_17243 = element(m3_17220, ((o_17236 + u_17240) * 4.0)); Value b_17244 = element(m3_17220, ((o2_17237 + u_17240) * 4.0));
(void)({ const Value t29038 = T5_17193; const Value t29039 = Value(({ double t29043 = ({ double t29042 = j_17232; (t29042 * G.GW_1588); }); (t29043 + i_17238); })); const Value t29040 = element(t29038, t29039); const double t29041 = (num(t29040) * ({ double t29044 = (1.0 - (((num(add(a3_17243, Value(((num(element(m3_17220, ((o_17236 + u2_17241) * 4.0))) - num(a3_17243)) * fx2_17242)))) * (1.0 - fy2_17235)) / 255.0) * num(al_17219))); (t29044 - (((num(add(b_17244, Value(((num(element(m3_17220, ((o2_17237 + u2_17241) * 4.0))) - num(b_17244)) * fx2_17242)))) * fy2_17235) / 255.0) * num(al_17219))); })); put(t29038, t29039, Value(t29041)); t29041; });
}
} }
}
} }
}
}
Value Q5_17197 = ({ const Value t29046 = q2_17188; Value t29045 = get(t29046, NM(1182), SITE(19172)); if (!truthy(t29045)) { t29045 = ({ const Value t29047[] = {Value(({ double t29048 = (G.GW_1588 + 1.0); (t29048 * (G.GH_1589 + 1.0)); }))}; construct(global(NM(528), SITE(19174)), t29047, uint32_t(1)); }); set(t29046, NM(1182), t29045, SITE(19173)); } t29045; }); double r__17198 = 11.0;
{ double j_17252 = 0.0;
for (; ({ double t29050 = j_17252; (t29050 < G.GH_1589); }); (j_17252 = (j_17252 + 1.0))) {
{
Value sum5_17253 = Value(0.0);
{ double i_17254 = 0.0;
for (; ({ double t29052 = i_17254; (t29052 < G.GW_1588); }); (i_17254 = (i_17254 + 1.0))) {
{
(void)(sum5_17253 = ({ Value t29055 = sum5_17253; add(t29055, element(T5_17193, ({ double t29054 = ({ double t29053 = j_17252; (t29053 * G.GW_1588); }); (t29054 + i_17254); }))); }));
(void)({ double t29062 = (({ double t29060 = ({ double t29059 = (j_17252 + 1.0); (t29059 * (G.GW_1588 + 1.0)); }); (t29060 + i_17254); }) + 1.0); ({ const Value t29061 = ({ Value t29058 = element(Q5_17197, (({ double t29057 = ({ double t29056 = j_17252; (t29056 * (G.GW_1588 + 1.0)); }); (t29057 + i_17254); }) + 1.0)); add(t29058, sum5_17253); }); put(Q5_17197, Value(t29062), t29061); t29061; }); });
}
} }
}
} }
double sx_17200 = (({ Value t29063 = get(P15_17183, NM(108), SITE(19175)); (num(t29063) - num(get(box10_17170, NM(7), SITE(19176)))); }) * kx2_17186); double sy_17201 = (({ Value t29064 = get(P15_17183, NM(256), SITE(19177)); (num(t29064) - num(get(box10_17170, NM(8), SITE(19178)))); }) * ky2_17187); double edge5_17202 = ({ double t29065 = G.GH_1589; (t29065 * (1.0 - Jmin(0.6, ((num(f3_17173) * 0.085) / h4_17185)))); }); double wide4_17203 = (G.GW_1588 * 0.42);
{ double j_17255 = 0.0;
for (; ({ double t29067 = j_17255; (t29067 < G.GH_1589); }); (j_17255 = (j_17255 + 1.0))) {
{ double i_17256 = 0.0;
for (; ({ double t29069 = i_17256; (t29069 < G.GW_1588); }); (i_17256 = (i_17256 + 1.0))) {
{
double d_17257 = (({ double t29070 = (i_17256 - sx_17200); Jhypot(t29070, ((j_17255 - sy_17201) * 1.2)); }) / wide4_17203);
(void)({ double t29086 = ({ double t29084 = ({ double t29083 = j_17255; (t29083 * G.GW_1588); }); (t29084 + i_17256); }); ({ const double t29085 = ((j_17255 > edge5_17202) ? 0.0 : (({ double t29082 = ({ Value t29079 = ({ const Value t29071[] = {element(T5_17193, ({ double t29073 = ({ double t29072 = j_17255; (t29072 * G.GW_1588); }); (t29073 + i_17256); })), Value(0.12), Value(0.42)}; call(G.ease_227, undefined, t29071, uint32_t(3)); }); (num(t29079) * num(({ const Value t29074[] = {Value(({ Value t29078 = element(T5_17193, ({ double t29076 = ({ double t29075 = j_17255; (t29075 * G.GW_1588); }); (t29076 + i_17256); })); (num(t29078) - ({ double t29077 = i_17256; f1770(t29077, j_17255, r__17198, Q5_17197); })); })), Value(0.02), Value(0.2)}; call(G.ease_227, undefined, t29074, uint32_t(3)); }))); }); (t29082 * num(({ const Value t29080[] = {Value((1.0 - ({ double t29081 = i_17256; f1770(t29081, j_17255, r__17198, Q5_17197); }))), Value(0.22), Value(0.55)}; call(G.ease_227, undefined, t29080, uint32_t(3)); }))); }) * (0.12 + (0.88 * std::exp((((-d_17257) * d_17257) * 0.55)))))); put(B13_17194, Value(t29086), Value(t29085)); t29085; }); });
}
} }
} }
{ double n3_17258 = 0.0;
for (; (n3_17258 < 3.0); (n3_17258 = (n3_17258 + 1.0))) {
{
{ double j_17259 = 0.0;
for (; ({ double t29089 = j_17259; (t29089 < G.GH_1589); }); (j_17259 = (j_17259 + 1.0))) {
{
double o_17260 = ({ double t29090 = j_17259; (t29090 * G.GW_1588); });
Value a3_17261 = element(B13_17194, o_17260); Value b_17262 = a3_17261;
{ double i_17263 = 0.0;
for (; ({ double t29092 = i_17263; (t29092 < G.GW_1588); }); (i_17263 = (i_17263 + 1.0))) {
{
Value e_17264 = element(B13_17194, (o_17260 + (({ double t29093 = i_17263; (t29093 < (G.GW_1588 - 1.0)); }) ? (i_17263 + 1.0) : i_17263)));
(void)({ double t29096 = (o_17260 + i_17263); ({ const double t29095 = (num(add(({ Value t29094 = a3_17261; add(t29094, Value((2.0 * num(b_17262)))); }), e_17264)) / 4.0); put(B13_17194, Value(t29096), Value(t29095)); t29095; }); });
(void)(a3_17261 = b_17262);
(void)(b_17262 = e_17264);
}
} }
}
} }
{ double i_17265 = 0.0;
for (; ({ double t29098 = i_17265; (t29098 < G.GW_1588); }); (i_17265 = (i_17265 + 1.0))) {
{
Value a3_17266 = element(B13_17194, i_17265); Value b_17267 = a3_17266;
{ double j_17268 = 0.0;
for (; ({ double t29100 = j_17268; (t29100 < G.GH_1589); }); (j_17268 = (j_17268 + 1.0))) {
{
double o_17269 = ({ double t29102 = ({ double t29101 = j_17268; (t29101 * G.GW_1588); }); (t29102 + i_17265); }); Value e_17270 = element(B13_17194, (({ double t29103 = j_17268; (t29103 < (G.GH_1589 - 1.0)); }) ? (o_17269 + G.GW_1588) : o_17269));
(void)({ const double t29105 = (num(add(({ Value t29104 = a3_17266; add(t29104, Value((2.0 * num(b_17267)))); }), e_17270)) / 4.0); put(B13_17194, Value(o_17269), Value(t29105)); t29105; });
(void)(a3_17266 = b_17267);
(void)(b_17267 = e_17270);
}
} }
}
} }
}
} }
Value bent2_17204 = get(get(K_17166, NM(146), SITE(19179)), NM(15), SITE(19180)); Value sunAz_17205 = get(P15_17183, NM(232), SITE(19181)); double mid5_17206 = (({ Value t29106 = add(get(box10_17170, NM(7), SITE(19182)), Value((w_17184 / 2.0))); (num(t29106) - num(get(box10_17170, NM(7), SITE(19183)))); }) * kx2_17186); double hor_17207 = ((num(yh_17172) - num(get(box10_17170, NM(8), SITE(19184)))) * ky2_17187); double su_17208 = std::tan(num(({ const Value t29107[] = {get(get(get(K_17166, NM(336), SITE(19185)), NM(277), SITE(19186)), NM(339), SITE(19187)), Value((-0.1)), Value(1.3)}; call(G.clamp4_224, undefined, t29107, uint32_t(3)); })));
Value most_17209 = Value(0.0);
{ double j_17271 = 0.0;
for (; ({ double t29109 = j_17271; (t29109 < G.GH_1589); }); (j_17271 = (j_17271 + 1.0))) {
{
double sum5_17272 = 0.0;
Value high__17273 = ({ const Value t29110[] = {Value((j_17271 - sy_17201)), Value((-6.0)), Value(9.0)}; call(G.ease_227, undefined, t29110, uint32_t(3)); });
{ double i_17274 = 0.0;
for (; ({ double t29112 = i_17274; (t29112 < G.GW_1588); }); (i_17274 = (i_17274 + 1.0))) {
{
double dx_17275 = (sx_17200 - i_17274); double dy_17276 = (sy_17201 - j_17271);
double len2_17277 = ({ const double t29114 = ({ double t29113 = dx_17275; Jhypot(t29113, dy_17276); }); truthy(t29114) ? t29114 : 1.0; }); double clear__17278 = (num(({ const Value t29115[] = {Value(len2_17277), Value(7.0), Value(30.0)}; call(G.ease_227, undefined, t29115, uint32_t(3)); })) * num(high__17273)); double go4_17279 = Jmin(len2_17277, (G.GH_1589 * 0.95));
double v_17280 = 0.0;
if ((clear__17278 > 0.002)) {
{
(void)(dx_17275 = ({ double t29116 = dx_17275; (t29116 * ((go4_17279 / len2_17277) / G.STEPS2_1592)); }));
(void)(dy_17276 = ({ double t29117 = dy_17276; (t29117 * ((go4_17279 / len2_17277) / G.STEPS2_1592)); }));
double at15_17281 = ({ double t29120 = (Jmod(({ double t29118 = (i_17274 * 5.0); (t29118 + (j_17271 * 3.0)); }), 8.0) / 8.0); (t29120 * num(({ const Value t29119[] = {Value(len2_17277), Value(14.0), Value(40.0)}; call(G.ease_227, undefined, t29119, uint32_t(3)); }))); });
double g_17282 = 1.0; double n3_17283 = 0.0; double U2_17284 = 0.0; double V4_17285 = 0.0; double dU_17286 = 0.0; double dV_17287 = 0.0; bool curve8_17288 = false;
if (truthy(bent2_17204)) {
{
double az_17289 = ((((i_17274 - mid5_17206) / kx2_17186) / num(f3_17173)) - num(sunAz_17205));
if ((std::fabs(az_17289) < 1.3)) {
{
(void)(curve8_17288 = true);
(void)(U2_17284 = std::tan(az_17289));
(void)(V4_17285 = ((((hor_17207 - j_17271) / ky2_17187) / num(f3_17173)) / std::cos(az_17289)));
(void)(dU_17286 = ({ double t29121 = (((-U2_17284) * go4_17279) / len2_17277); (t29121 / G.STEPS2_1592); }));
(void)(dV_17287 = ({ double t29122 = (((su_17208 - V4_17285) * go4_17279) / len2_17277); (t29122 / G.STEPS2_1592); }));
}
}
}
}
{ double k_17290 = 1.0;
for (; ({ double t29124 = k_17290; (t29124 <= G.STEPS2_1592); }); (k_17290 = (k_17290 + 1.0))) {
{
Value X_17291 = undefined; Value Y_17292 = undefined;
if (curve8_17288) {
{
double e_17300 = ((k_17290 + at15_17281) - 1.0); double u_17301 = ({ double t29125 = U2_17284; (t29125 + (dU_17286 * e_17300)); }); double z_17302 = std::atan(u_17301);
(void)(X_17291 = Value((mid5_17206 + ((num(add(Value(z_17302), sunAz_17205)) * num(f3_17173)) * kx2_17186))));
(void)(Y_17292 = Value((hor_17207 - (((({ double t29126 = V4_17285; (t29126 + (dV_17287 * e_17300)); }) * std::cos(z_17302)) * num(f3_17173)) * ky2_17187))));
}
} else {
{
(void)(X_17291 = Value(({ double t29128 = i_17274; (t29128 + ({ double t29127 = dx_17275; (t29127 * (k_17290 + at15_17281)); })); })));
(void)(Y_17292 = Value(({ double t29130 = j_17271; (t29130 + ({ double t29129 = dy_17276; (t29129 * (k_17290 + at15_17281)); })); })));
}
}
(void)(X_17291 = (less(X_17291, Value(0.0), 0) ? Value(0.0) : (({ Value t29131 = X_17291; less(t29131, Value((G.GW_1588 - 1.0)), 1); }) ? Value((G.GW_1588 - 1.0)) : X_17291)));
(void)(Y_17292 = (less(Y_17292, Value(0.0), 0) ? Value(0.0) : (({ Value t29132 = Y_17292; less(t29132, Value((G.GH_1589 - 1.0)), 1); }) ? Value((G.GH_1589 - 1.0)) : Y_17292)));
double a3_17293 = double(i32(num(X_17291)) | i32(0.0)); double b_17294 = double(i32(num(Y_17292)) | i32(0.0)); double p_17295 = (num(X_17291) - a3_17293); double r_17296 = (num(Y_17292) - b_17294); double o_17297 = ((b_17294 * G.GW_1588) + a3_17293); double a1_17298 = ((a3_17293 < (G.GW_1588 - 1.0)) ? 1.0 : 0.0); double b1_17299 = ((b_17294 < (G.GH_1589 - 1.0)) ? G.GW_1588 : 0.0);
(void)(v_17280 = ({ double t29137 = v_17280; (t29137 + ({ double t29136 = ({ double t29135 = (({ double t29133 = (num(element(B13_17194, o_17297)) * (1.0 - p_17295)); (t29133 + (num(element(B13_17194, (o_17297 + a1_17298))) * p_17295)); }) * (1.0 - r_17296)); (t29135 + (({ double t29134 = (num(element(B13_17194, (o_17297 + b1_17299))) * (1.0 - p_17295)); (t29134 + (num(element(B13_17194, ((o_17297 + b1_17299) + a1_17298))) * p_17295)); }) * r_17296)); }); (t29136 * g_17282); })); }));
(void)(n3_17283 = ({ double t29138 = n3_17283; (t29138 + g_17282); }));
(void)(g_17282 = (g_17282 * 0.965));
}
} }
(void)(v_17280 = ({ double t29139 = v_17280; (t29139 * (clear__17278 / n3_17283)); }));
}
}
(void)({ double t29143 = ({ double t29141 = ({ double t29140 = j_17271; (t29140 * G.GW_1588); }); (t29141 + i_17274); }); ({ const double t29142 = v_17280; put(R4_17195, Value(t29143), Value(t29142)); t29142; }); });
(void)(sum5_17272 = ({ double t29144 = sum5_17272; (t29144 + v_17280); }));
}
} }
(void)(sum5_17272 = ({ double t29145 = sum5_17272; (t29145 / G.GW_1588); }));
{ double i_17303 = 0.0;
for (; ({ double t29147 = i_17303; (t29147 < G.GW_1588); }); (i_17303 = (i_17303 + 1.0))) {
{
double v_17304 = ({ double t29154 = ({ double t29152 = ({ double t29151 = j_17271; (t29151 * G.GW_1588); }); (t29152 + i_17303); }); ({ const double t29153 = Jmax(0.0, ({ Value t29150 = element(R4_17195, ({ double t29149 = ({ double t29148 = j_17271; (t29148 * G.GW_1588); }); (t29149 + i_17303); })); (num(t29150) - (0.72 * sum5_17272)); })); put(R4_17195, Value(t29154), Value(t29153)); t29153; }); });
if (less(Value(v_17304), most_17209, 1)) {
(void)(most_17209 = Value(v_17304));
}
}
} }
}
} }
{ double j_17305 = 0.0;
for (; ({ double t29156 = j_17305; (t29156 < G.GH_1589); }); (j_17305 = (j_17305 + 1.0))) {
{
Value a3_17306 = element(R4_17195, ({ double t29157 = j_17305; (t29157 * G.GW_1588); })); Value b_17307 = a3_17306;
{ double i_17308 = 0.0;
for (; ({ double t29159 = i_17308; (t29159 < G.GW_1588); }); (i_17308 = (i_17308 + 1.0))) {
{
Value e_17309 = element(R4_17195, ({ double t29162 = ({ double t29160 = j_17305; (t29160 * G.GW_1588); }); (t29162 + ({ double t29161 = (G.GW_1588 - 1.0); Jmin(t29161, (i_17308 + 1.0)); })); })); double v_17310 = (num(add(({ Value t29163 = a3_17306; add(t29163, Value((2.0 * num(b_17307)))); }), e_17309)) / 4.0);
(void)(a3_17306 = b_17307);
(void)(b_17307 = e_17309);
(void)({ const double t29166 = v_17310; put(R4_17195, Value(({ double t29165 = ({ double t29164 = j_17305; (t29164 * G.GW_1588); }); (t29165 + i_17308); })), Value(t29166)); t29166; });
}
} }
}
} }
{ double j_17311 = 1.0;
for (; ({ double t29168 = j_17311; (t29168 < G.GH_1589); }); (j_17311 = (j_17311 + 1.0))) {
{ double i_17312 = 0.0;
for (; ({ double t29170 = i_17312; (t29170 < G.GW_1588); }); (i_17312 = (i_17312 + 1.0))) {
(void)({ double t29179 = ({ double t29177 = ({ double t29176 = j_17311; (t29176 * G.GW_1588); }); (t29177 + i_17312); }); ({ const double t29178 = ({ double t29175 = (0.6 * num(element(R4_17195, ({ double t29172 = ({ double t29171 = j_17311; (t29171 * G.GW_1588); }); (t29172 + i_17312); })))); (t29175 + (0.4 * num(element(R4_17195, ({ double t29174 = ({ double t29173 = (j_17311 - 1.0); (t29173 * G.GW_1588); }); (t29174 + i_17312); }))))); }); put(R4_17195, Value(t29179), Value(t29178)); t29178; }); });
} }
} }
{ double i_17313 = 0.0;
for (; ({ double t29181 = i_17313; less(Value(t29181), lengthOf(R4_17195, SITE(19188)), 0); }); (i_17313 = (i_17313 + 1.0))) {
(void)({ const Value t29182 = S37_17196; const Value t29183 = Value(i_17313); const Value t29184 = element(t29182, t29183); const Value t29185 = add(t29184, Value((({ Value t29186 = element(R4_17195, i_17313); (num(t29186) - num(element(S37_17196, i_17313))); }) * flow2_17192))); put(t29182, t29183, t29185); t29185; });
} }
(void)(most_17209 = ({ const Value t29187 = q2_17188; const Value t29189 = get(t29187, NM(3), SITE(19189)); const Value t29190 = add(t29189, Value(({ double t29192 = ({ Value t29191 = most_17209; (num(t29191) - num(get(q2_17188, NM(3), SITE(19190)))); }); (t29192 * (truthy(whole3_17191) ? 1.0 : (flow2_17192 * 0.5))); }))); set(t29187, NM(3), t29190, SITE(19191)); t29190; }));
double gain2_17210 = (1.0 / Jmax(0.1, num(most_17209))); Value C6_17211 = ({ const Value t29193 = K_17166; ({ const Value t29194[] = {get(L3_17169, NM(246), SITE(19192)), listed({Value(246.0), Value(246.0), Value(240.0)}), Value((0.25 + (0.5 * num(({ const Value t29195[] = {el2_17181, Value(5.0), Value(22.0)}; call(G.ease_227, undefined, t29195, uint32_t(3)); })))))}; invoke(t29193, NM(249), SITE(19193), t29194, uint32_t(3)); }); }); Value D10_17212 = get(get(q2_17188, NM(1177), SITE(19194)), NM(659), SITE(19195));
{ double j_17314 = 0.0;
for (; ({ double t29197 = j_17314; (t29197 < G.GH_1589); }); (j_17314 = (j_17314 + 1.0))) {
{
double t_17315 = ({ double t29199 = ({ double t29198 = G.GH_1589; (t29198 - j_17314); }); (t29199 / G.GH_1589); }); double fall3_17316 = ({ Value t29203 = ({ const Value t29200[] = {Value(({ double t29201 = j_17314; (t29201 / G.GH_1589); })), Value(0.05), Value(0.42)}; call(G.ease_227, undefined, t29200, uint32_t(3)); }); (num(t29203) * (0.62 + (0.38 * num(({ const Value t29202[] = {Value(t_17315), Value(0.0), Value(0.4)}; call(G.ease_227, undefined, t29202, uint32_t(3)); }))))); });
{ double i_17317 = 0.0;
for (; ({ double t29205 = i_17317; (t29205 < G.GW_1588); }); (i_17317 = (i_17317 + 1.0))) {
{
double o_17318 = (({ double t29207 = ({ double t29206 = j_17314; (t29206 * G.GW_1588); }); (t29207 + i_17317); }) * 4.0); double an2_17319 = ({ double t29208 = ((i_17317 - sx_17200) / kx2_17186); std::atan2(t29208, (Jmax(0.001, (j_17314 - sy_17201)) / ky2_17187)); }); double r_17320 = ({ double t29209 = (i_17317 - sx_17200); Jhypot(t29209, (j_17314 - sy_17201)); }); double th2_17321 = (0.55 + (0.9 * num(({ const Value t29210[] = {Value(({ double t29217 = ({ double t29213 = (0.6 * num(({ const Value t29211[] = {Value(r_17320), Value(10.0), Value(26.0)}; call(G.ease_227, undefined, t29211, uint32_t(3)); }))); (t29213 * num(({ const Value t29212[] = {get(world_17175, NM(131), SITE(19196)), Value(882.0), Value(((an2_17319 * 7.0) + (num(get(K_17166, NM(148), SITE(19197))) * 0.008)))}; call(G.noise_229, undefined, t29212, uint32_t(3)); }))); }); (t29217 + ({ double t29216 = (0.4 * num(({ const Value t29214[] = {Value(r_17320), Value(30.0), Value(70.0)}; call(G.ease_227, undefined, t29214, uint32_t(3)); }))); (t29216 * num(({ const Value t29215[] = {get(world_17175, NM(131), SITE(19198)), Value(883.0), Value(((an2_17319 * 15.0) - (num(get(K_17166, NM(148), SITE(19199))) * 0.006)))}; call(G.noise_229, undefined, t29215, uint32_t(3)); }))); })); })), Value((-0.42)), Value(0.48)}; call(G.ease_227, undefined, t29210, uint32_t(3)); })))); Value v_17322 = ({ const Value t29218[] = {Value(((num(({ const Value t29219[] = {Value(Jpow((num(element(S37_17196, ({ double t29221 = ({ double t29220 = j_17314; (t29220 * G.GW_1588); }); (t29221 + i_17317); }))) * gain2_17210), 0.72)), Value(0.0), Value(1.05)}; call(G.ease_227, undefined, t29219, uint32_t(3)); })) * fall3_17316) * th2_17321))}; call(G.clamp4_224, undefined, t29218, uint32_t(1)); });
(void)({ const Value t29222 = element(C6_17211, 0.0); put(D10_17212, Value(o_17318), t29222); t29222; });
(void)({ const Value t29223 = element(C6_17211, 1.0); put(D10_17212, Value((o_17318 + 1.0)), t29223); t29223; });
(void)({ const Value t29224 = element(C6_17211, 2.0); put(D10_17212, Value((o_17318 + 2.0)), t29224); t29224; });
(void)({ const double t29225 = (255.0 * num(v_17322)); put(D10_17212, Value((o_17318 + 3.0)), Value(t29225)); t29225; });
}
} }
}
} }
(void)({ const Value t29226 = ({ double t29230 = G.GW_1588; double t29231 = G.GH_1589; Value t29232 = get(q2_17188, NM(705), SITE(19204)); f1767(Value(t29230), Value(t29231), t29232, get(q2_17188, NM(251), SITE(19205))); }); const Value t29227 = t29226; needObject(t29227); ({ const Value t29228 = get(t29227, NM(705), SITE(19200)); set(q2_17188, NM(705), t29228, SITE(19201)); t29228; }); ({ const Value t29229 = get(t29227, NM(251), SITE(19202)); set(q2_17188, NM(251), t29229, SITE(19203)); t29229; }); t29226; });
(void)({ const Value t29233 = get(q2_17188, NM(251), SITE(19206)); ({ const Value t29234[] = {get(q2_17188, NM(1177), SITE(19207)), Value(0.0), Value(0.0)}; invoke(t29233, NM(660), SITE(19208), t29234, uint32_t(3)); }); });
Value E2_17213 = get(get(q2_17188, NM(1179), SITE(19209)), NM(659), SITE(19210));
{ double j_17323 = 0.0;
for (; ({ double t29236 = j_17323; (t29236 < G.PH_1591); }); (j_17323 = (j_17323 + 1.0))) {
{
double y_17324 = ({ double t29237 = j_17323; (t29237 / G.PH_1591); }); double bell5_17325 = ({ Value t29240 = ({ const Value t29238[] = {Value(y_17324), Value(0.0), Value(0.16)}; call(G.ease_227, undefined, t29238, uint32_t(3)); }); (num(t29240) * (1.0 - num(({ const Value t29239[] = {Value(y_17324), Value(0.25), Value(1.0)}; call(G.ease_227, undefined, t29239, uint32_t(3)); })))); });
{ double i_17326 = 0.0;
for (; ({ double t29242 = i_17326; (t29242 < G.PW_1590); }); (i_17326 = (i_17326 + 1.0))) {
{
double v_17327 = 0.0;
{ double e_17330 = (-2.0);
for (; (e_17330 < 3.0); (e_17330 = (e_17330 + 1.0))) {
(void)(v_17327 = ({ double t29248 = v_17327; (t29248 + (num(element(S37_17196, ({ double t29247 = ({ double t29244 = (G.GH_1589 - 2.0); (t29244 * G.GW_1588); }); add(Value(t29247), ({ const Value t29245[] = {Value(({ double t29246 = i_17326; (t29246 + e_17330); })), Value(0.0), Value((G.GW_1588 - 1.0))}; call(G.clamp4_224, undefined, t29245, uint32_t(3)); })); }))) / 5.0)); }));
} }
double o_17328 = (({ double t29250 = ({ double t29249 = j_17323; (t29249 * G.PW_1590); }); (t29250 + i_17326); }) * 4.0); Value tear_17329 = ({ const Value t29251[] = {Value((0.62 + (1.5 * num(({ const Value t29252[] = {get(world_17175, NM(131), SITE(19211)), Value((890.0 + j_17323)), Value(({ double t29253 = (i_17326 / 9.0); (t29253 + (num(get(K_17166, NM(148), SITE(19212))) * 0.12)); }))}; call(G.noise_229, undefined, t29252, uint32_t(3)); })))))}; call(G.clamp4_224, undefined, t29251, uint32_t(1)); });
(void)({ const Value t29255 = ({ const Value t29254[] = {element(C6_17211, 0.0), Value(255.0), Value(0.5)}; call(G.mix3_225, undefined, t29254, uint32_t(3)); }); put(E2_17213, Value(o_17328), t29255); t29255; });
(void)({ const Value t29257 = ({ const Value t29256[] = {element(C6_17211, 1.0), Value(255.0), Value(0.5)}; call(G.mix3_225, undefined, t29256, uint32_t(3)); }); put(E2_17213, Value((o_17328 + 1.0)), t29257); t29257; });
(void)({ const Value t29259 = ({ const Value t29258[] = {element(C6_17211, 2.0), Value(255.0), Value(0.5)}; call(G.mix3_225, undefined, t29258, uint32_t(3)); }); put(E2_17213, Value((o_17328 + 2.0)), t29259); t29259; });
(void)({ const double t29261 = (((255.0 * num(({ const Value t29260[] = {Value((v_17327 * gain2_17210)), Value(0.06), Value(0.9)}; call(G.ease_227, undefined, t29260, uint32_t(3)); }))) * bell5_17325) * num(tear_17329)); put(E2_17213, Value((o_17328 + 3.0)), Value(t29261)); t29261; });
}
} }
}
} }
(void)({ const Value t29262 = ({ double t29266 = G.PW_1590; double t29267 = G.PH_1591; Value t29268 = get(q2_17188, NM(477), SITE(19217)); f1767(Value(t29266), Value(t29267), t29268, get(q2_17188, NM(1178), SITE(19218))); }); const Value t29263 = t29262; needObject(t29263); ({ const Value t29264 = get(t29263, NM(705), SITE(19213)); set(q2_17188, NM(477), t29264, SITE(19214)); t29264; }); ({ const Value t29265 = get(t29263, NM(251), SITE(19215)); set(q2_17188, NM(1178), t29265, SITE(19216)); t29265; }); t29262; });
(void)({ const Value t29269 = get(q2_17188, NM(1178), SITE(19219)); ({ const Value t29270[] = {get(q2_17188, NM(1179), SITE(19220)), Value(0.0), Value(0.0)}; invoke(t29269, NM(660), SITE(19221), t29270, uint32_t(3)); }); });
}
}
double A3_17189 = (on13_17182 * num(get(P15_17183, NM(212), SITE(19222))));
(void)({ const Value t29271 = c2_17168; invoke(t29271, NM(31), SITE(19223), nullptr, uint32_t(0)); });
(void)({ const Value t29272 = TX(1580); set(c2_17168, NM(235), t29272, SITE(19224)); t29272; });
(void)({ const Value t29274 = ({ const Value t29273[] = {Value((0.62 * A3_17189))}; call(G.clamp4_224, undefined, t29273, uint32_t(1)); }); set(c2_17168, NM(45), t29274, SITE(19225)); t29274; });
(void)({ const bool t29275 = true; set(c2_17168, NM(1183), Value(t29275), SITE(19226)); t29275; });
(void)({ const Value t29276 = c2_17168; ({ const Value t29277[] = {get(q2_17188, NM(705), SITE(19227)), get(box10_17170, NM(7), SITE(19228)), get(box10_17170, NM(8), SITE(19229)), Value(w_17184), Value(h4_17185)}; invoke(t29276, NM(46), SITE(19230), t29277, uint32_t(5)); }); });
(void)({ const Value t29278 = c2_17168; invoke(t29278, NM(38), SITE(19231), nullptr, uint32_t(0)); });
(void)({ const Value t29279 = made(SHAPE(341), {get(q2_17188, NM(477), SITE(19232)), Value(A3_17189)}); set(H6_17167, NM(691), t29279, SITE(19233)); t29279; });
return undefined;
}
// function 50292
Value w1781(const Call& c) { (void)c;   const Value a2_17437 = c.fn->held_()[0];  Value q2_17476 = c[0]; 
return Value((equal(get(q2_17476, NM(56), SITE(19470)), TX(1644)) && less(get(a2_17437, NM(1202), SITE(19471)), Value(0.015), 1)));
}
// function 54584
Value w1867(const Call& c) { (void)c;   const Value c2_17950 = c.fn->held_()[0];  Value p_18135 = c[0]; Value i_18136 = c[1]; 
return ({ const Value t30919 = c2_17950; const Value t30920 = element(t30919, (truthy(i_18136) ? TX(106) : TX(107))); ({ const Value t30921[] = {element(p_18135, 0.0), Value((({ Value t30922 = element(p_18135, 1.0); (num(t30922) - num(element(p_18135, 2.0))); }) - 1.0))}; call(t30920, t30919, t30921, uint32_t(2)); }); });
}
// function 55048
Value w1899(const Call& c) { (void)c;   const Value X_18384 = c.fn->held_()[0];  Value q2_18385 = c[0]; 
return Value((less(X_18384, get(q2_18385, NM(120), SITE(20509)), 3) && less(X_18384, get(q2_18385, NM(121), SITE(20510)), 0)));
}
// all6 59045
Value f2145(double most_20558, Box* c2_19412, Value l_20554, Value draw4_20555) { 
(void)({ const Value t36416 = c2_19412->v; invoke(t36416, NM(174), SITE(23444), nullptr, uint32_t(0)); });
{ double i_20559 = 0.0;
for (; ({ double t36418 = i_20559; less(Value(t36418), lengthOf(l_20554, SITE(23445)), 0); }); (void)(i_20559 = (i_20559 + 5.0))) {
if (less(element(l_20554, (i_20559 + 3.0)), Value(most_20558), 2)) {
(void)({ const Value t36419[] = {Value(i_20559)}; call(draw4_20555, undefined, t36419, uint32_t(1)); });
}
} }
return undefined;
}
// r 59750
Value w2187(const Call& c) { Globals& G = *now_; (void)c;   const Value world_19414 = c.fn->held_()[0]; Box* i_20874 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_20894 = c[0]; 
return ({ const Value t37460[] = {get(world_19414, NM(131), SITE(24026)), add(Value(964.0), n3_20894), i_20874->v}; call(G.hash_228, undefined, t37460, uint32_t(3)); });
}
// H6 61392
double f2309(Value X_21769, Value world_19414) { 
return (num(({ const Value t39894 = world_19414; ({ const Value t39895[] = {X_21769}; invoke(t39894, NM(40), SITE(25493), t39895, uint32_t(1)); }); })) - 0.12);
}
// PY 57226
double f2319(Value H6_21842, Value z_21843, Box* yh_19445, Box* H0_19442, Box* f3_19433, Box* dz_19425) { 
return (num(yh_19445->v) - ({ double t39937 = ((num(H6_21842) - num(H0_19442->v)) * num(f3_19433->v)); (t39937 / num(add(z_21843, dz_19425->v))); }));
}
Value w2319(const Call& c) { (void)c; Box* yh_19445 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* H0_19442 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_19433 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_19425 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2319(c[0], c[1], yh_19445, H0_19442, f3_19433, dz_19425)); }
// function 57233
Value w2327(const Call& c) { Globals& G = *now_; (void)c;   Box* own9_19420 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_21857 = c[0]; Value i_21858 = c[1]; 
return Value(Jmax(num(q2_21857), num(({ const Value t39958[] = {Value((num(get(i_21858, NM(75), SITE(25512))) - num(own9_19420->v))), Value(6.0), Value(60.0)}; call(G.ease_227, undefined, t39958, uint32_t(3)); }))));
}
// function 57292
Value w2355(const Call& c) { (void)c;   const Value mk_21910 = c.fn->held_()[0]; const Value st4_19415 = c.fn->held_()[1]; Box* keep4_19523 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big3_19516 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn5_19429 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_19454 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_19450 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along3_19630 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_19529 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_19412 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_19413 = c.fn->held_()[10]; Box* right_19447 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_19414 = c.fn->held_()[12]; Box* land2_19430 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_19435 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_19422 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_19421 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_19433 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_19432 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_19425 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_19448 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_19449 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_19442 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_19445 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_19446 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_19547 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_19548 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_19469 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_19508 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_19507 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_19463 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_19440 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__19467 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_19427 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_19451 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_19482 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_19479 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare_19486 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_19488 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_19491 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_19487 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_19515 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_19458 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_19452 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_19460 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_19459 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_19461 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_19464 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_19465 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_19466 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_19426 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_19494 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_19420 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len2_19431 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_19528 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_19537 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_19542 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_19543 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_19512 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across3_19588 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_19510 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_19502 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_19503 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground5_19505 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_19506 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_19513 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_19667 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_19669 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_19623 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_19619 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_19627 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_19625 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_19624 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_19622 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_19628 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_19629 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_19671 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_19556 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_19563 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__19519 = reinterpret_cast<Box*>(c.fn->held_()[79].b);  Value l_21914 = c[0]; 
Value K_21915 = f2341(st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, c2_19412, box10_19413, right_19447, world_19414, land2_19430, s2_19435, v_19422, vel_19421, f3_19433, k_19432, dz_19425, PX_19448, PY_19449, H0_19442, yh_19445, bot_19446, X02_19547, X12_19548, L3_19469, line8_19508, pale2_19507, white2_19463, here3_19440, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519); Value P16_21916 = ({ Value t40031; t40031 = ({ const Value t40032 = mk_21910; if (t40032.none()) goto L40030; ({ const Value t40033[] = {K_21915}; call(t40032, undefined, t40033, uint32_t(1)); }); }); L40030: t40031; });
for (Walk t40034(l_21914); t40034.next();) { Value f4_21917 = t40034.now();
(void)({ const Value t40035[] = {K_21915, P16_21916}; call(f4_21917, undefined, t40035, uint32_t(2)); });
}
return undefined;
}
// function 57772
Value w2378(const Call& c) { (void)c;     Value i_22031 = c[0]; 
return Value(less(get(i_22031, NM(133), SITE(25702)), Value(45.0), 1));
}
// edge5 60121
Value f2402(Value z_22161, Value up6_22162, double M7_19549, Box* PX_19448, Box* X02_19547, double dX_19546, Box* PY_19449, Value P15_19550, Box* c2_19412, Box* carX_19443, Box* s2_19435, Box* f3_19433, Box* dz_19425, Box* yh_19445, Box* H0_19442) { if (missing(up6_22162)) up6_22162 = Value(0.0); 
{ double i_22163 = 0.0;
for (; (i_22163 <= M7_19549); (i_22163 = (i_22163 + 1.0))) {
{
Value q2_22164 = f2401(i_22163, z_22161); Value x_22165 = f2318(add(X02_19547->v, Value((i_22163 * dX_19546))), q2_22164, carX_19443, s2_19435, f3_19433, dz_19425); double y_22166 = f2319(add(element(P15_19550, i_22163), up6_22162), q2_22164, yh_19445, H0_19442, f3_19433, dz_19425);
if (truthy(i_22163)) { (void)({ const Value t40317 = c2_19412->v; ({ const Value t40318[] = {x_22165, Value(y_22166)}; invoke(t40317, NM(180), SITE(25740), t40318, uint32_t(2)); }); });
 } else { (void)({ const Value t40319 = c2_19412->v; ({ const Value t40320[] = {x_22165, Value(y_22166)}; invoke(t40319, NM(181), SITE(25741), t40320, uint32_t(2)); }); });
 }
}
} }
return undefined;
}
Value w2402(const Call& c) { (void)c; const double M7_19549 = num(c.fn->held_()[0]); Box* PX_19448 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* X02_19547 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double dX_19546 = num(c.fn->held_()[3]); Box* PY_19449 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value P15_19550 = c.fn->held_()[5]; Box* c2_19412 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* carX_19443 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* s2_19435 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_19433 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_19425 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_19445 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_19442 = reinterpret_cast<Box*>(c.fn->held_()[12].b); return Value(f2402(c[0], c[1], M7_19549, PX_19448, X02_19547, dX_19546, PY_19449, P15_19550, c2_19412, carX_19443, s2_19435, f3_19433, dz_19425, yh_19445, H0_19442)); }
// function 64815
Value w2501(const Call& c) { Globals& G = *now_; (void)c;   const Value o_22682 = c.fn->held_()[0]; const Value q2_22685 = c.fn->held_()[1]; const Value K_22681 = c.fn->held_()[2]; const Value z_22683 = c.fn->held_()[3];  Value c2_22686 = c[0]; Value dim15_22687 = c[1]; Value x02_22688 = c[2]; 
(void)({ const Value t41259 = c2_22686; ({ const Value t41260[] = {Value((-num(x02_22688))), Value(0.0)}; invoke(t41259, NM(195), SITE(26464), t41260, uint32_t(2)); }); });
(void)({ const Value t41266 = ({ const Value t41261[] = {({ const Value t41262[] = {(equal(({ Value t41264; t41264 = ({ const Value t41265 = get(o_22682, NM(282), SITE(26466)); if (t41265.none()) goto L41263; element(t41265, 0.0); }); L41263: t41264; }), TX(1395)) ? get(o_22682, NM(282), SITE(26465)) : TX(1929))}; call(G.hexed_2072, undefined, t41262, uint32_t(1)); })}; call(dim15_22687, undefined, t41261, uint32_t(1)); }); set(c2_22686, NM(25), t41266, SITE(26467)); t41266; });
(void)({ const Value t41267 = c2_22686; ({ const Value t41268[] = {element(q2_22685, 0.0)}; invoke(t41267, NM(176), SITE(26468), t41268, uint32_t(1)); }); });
(void)({ const Value t41269 = c2_22686; ({ const Value t41270[] = {element(q2_22685, 0.0)}; invoke(t41269, NM(178), SITE(26469), t41270, uint32_t(1)); }); });
if ((({ Value t41271 = get(K_22681, NM(196), SITE(26470)); (num(t41271) / num(add(z_22683, get(K_22681, NM(300), SITE(26471))))); }) > 5.0)) {
{
(void)({ const Value t41272 = c2_22686; const Value t41274 = get(t41272, NM(177), SITE(26472)); const double t41275 = (num(t41274) * 0.7); set(t41272, NM(177), Value(t41275), SITE(26473)); t41275; });
(void)({ const Value t41276 = c2_22686; const Value t41278 = get(t41276, NM(45), SITE(26474)); const double t41279 = (num(t41278) * 0.5); set(t41276, NM(45), Value(t41279), SITE(26475)); t41279; });
(void)({ const Value t41280 = c2_22686; ({ const Value t41281[] = {element(q2_22685, 1.0)}; invoke(t41280, NM(178), SITE(26476), t41281, uint32_t(1)); }); });
(void)({ const Value t41282 = c2_22686; const Value t41284 = get(t41282, NM(45), SITE(26477)); const double t41285 = (num(t41284) / 0.5); set(t41282, NM(45), Value(t41285), SITE(26478)); t41285; });
}
}
return undefined;
}
// googie 65172
Value f2540(Value K_22965, Value P15_22966, double a2_22967, Value o_22968) { Globals& G = *now_; 
const Value t41802 = K_22965; needObject(t41802); Value c2_22969 = get(t41802, NM(154), SITE(26812)); Value L3_22970 = get(t41802, NM(186), SITE(26813)); Value mat5_22971 = ({ const Value t41803[] = {K_22965}; call(G.near5_2079, undefined, t41803, uint32_t(1)); }); Value n3_22972 = ({ Value t41804 = G.COLS2_2111; element(t41804, Jmod(num(get(o_22968, NM(131), SITE(26814))), 6.0)); }); Value n22_22973 = ({ Value t41805 = G.COLS2_2111; element(t41805, Jmod(num(add(get(o_22968, NM(131), SITE(26815)), Value(3.0))), 6.0)); }); Value on13_22974 = ({ const Value t41806[] = {K_22965, get(o_22968, NM(131), SITE(26816))}; call(G.flick_2085, undefined, t41806, uint32_t(2)); }); Value H6_22975 = ({ const Value t41807 = get(o_22968, NM(197), SITE(26817)); truthy(t41807) ? t41807 : Value(13.0); }); Value panel_22976 = ({ const Value t41808[] = {({ Value t41809 = listed({listed({Value(52.0), Value(116.0), Value(118.0)}), listed({Value(168.0), Value(62.0), Value(50.0)}), listed({Value(44.0), Value(76.0), Value(116.0)}), listed({Value(196.0), Value(138.0), Value(58.0)})}); element(t41809, double(i32(num(get(o_22968, NM(131), SITE(26818)))) & i32(3.0))); })}; call(mat5_22971, undefined, t41808, uint32_t(1)); }); Value cream_22977 = ({ const Value t41810[] = {listed({Value(226.0), Value(214.0), Value(184.0)})}; call(mat5_22971, undefined, t41810, uint32_t(1)); });
(void)({ const Value t41811 = P15_22966; ({ const Value t41812[] = {Value((a2_22967 - 1.3)), Value(0.0), Value(0.34), Value((num(H6_22975) - 1.0)), ({ const Value t41813[] = {listed({Value(150.0), Value(144.0), Value(134.0)})}; call(mat5_22971, undefined, t41813, uint32_t(1)); })}; invoke(t41811, NM(107), SITE(26819), t41812, uint32_t(5)); }); });
(void)({ const Value t41814 = P15_22966; ({ const Value t41815[] = {Value((a2_22967 + 1.0)), Value(0.0), Value(0.34), add(H6_22975, Value(0.6)), ({ const Value t41816[] = {listed({Value(150.0), Value(144.0), Value(134.0)})}; call(mat5_22971, undefined, t41816, uint32_t(1)); })}; invoke(t41814, NM(107), SITE(26820), t41815, uint32_t(5)); }); });
(void)({ const Value t41817[] = {K_22965, ({ const Value t41818 = P15_22966; ({ const Value t41819[] = {Value(a2_22967)}; invoke(t41818, NM(108), SITE(26821), t41819, uint32_t(1)); }); }), ({ const Value t41820 = P15_22966; ({ const Value t41821[] = {Value((num(H6_22975) - 2.6))}; invoke(t41820, NM(256), SITE(26822), t41821, uint32_t(1)); }); }), Value((11.0 * num(get(P15_22966, NM(250), SITE(26823))))), element(G.NEON2_2078, n3_22972), Value(((0.34 * num(get(L3_22970, NM(218), SITE(26824)))) * num(on13_22974)))}; call(G.glow2_2082, undefined, t41817, uint32_t(6)); });
(void)({ const Value t41822 = P15_22966; ({ const Value t41823[] = {listed({listed({Value((a2_22967 - 5.2)), Value((num(H6_22975) - 1.5))}), listed({Value((a2_22967 - 4.4)), Value((num(H6_22975) - 0.1))}), listed({Value((a2_22967 + 4.6)), add(H6_22975, Value(1.1))}), listed({Value((a2_22967 + 5.6)), Value((num(H6_22975) - 0.2))}), listed({Value((a2_22967 + 4.9)), Value((num(H6_22975) - 1.5))}), listed({Value((a2_22967 - 1.0)), Value((num(H6_22975) - 2.9))})}), panel_22976}; invoke(t41822, NM(260), SITE(26825), t41823, uint32_t(2)); }); });
(void)({ const Value t41824[] = {K_22965, P15_22966, get(o_22968, NM(64), SITE(26826)), Value((a2_22967 + 0.1)), Value((num(H6_22975) - 1.15)), Value((1.35 * Jmin(1.0, (9.0 / num(lengthOf(get(o_22968, NM(64), SITE(26827)), SITE(26828))))))), get(G.NEON2_2078, NM(347), SITE(26829)), on13_22974}; call(G.neonText_2084, undefined, t41824, uint32_t(8)); });
(void)({ const Value t41825 = P15_22966; ({ const Value t41826[] = {Value((a2_22967 - 3.6)), Value((num(H6_22975) - 5.4)), Value(7.2), Value(2.3), cream_22977}; invoke(t41825, NM(107), SITE(26830), t41826, uint32_t(5)); }); });
(void)({ const Value t41827[] = {K_22965, P15_22966, ({ const Value t41828 = get(o_22968, NM(1540), SITE(26831)); truthy(t41828) ? t41828 : TX(1933); }), Value(a2_22967), Value((num(H6_22975) - 4.95)), Value(1.7), element(G.NEON2_2078, n3_22972), on13_22974}; call(G.neonText_2084, undefined, t41827, uint32_t(8)); });
(void)({ const Value t41829 = P15_22966; ({ const Value t41830[] = {Value((a2_22967 - 2.6)), Value((num(H6_22975) - 7.0)), Value(5.2), Value(1.2), ({ const Value t41831[] = {listed({Value(60.0), Value(58.0), Value(62.0)})}; call(mat5_22971, undefined, t41831, uint32_t(1)); })}; invoke(t41829, NM(107), SITE(26832), t41830, uint32_t(5)); }); });
(void)({ const Value t41832[] = {K_22965, P15_22966, ({ const Value t41834 = get(o_22968, NM(1541), SITE(26833)); truthy(t41834) ? t41834 : ({ Value t41833 = listed({TX(1934), TX(1935), TX(1936), TX(1937)}); element(t41833, Jmod(num(get(o_22968, NM(131), SITE(26834))), 4.0)); }); }), Value(a2_22967), Value((num(H6_22975) - 6.7)), Value(0.8), element(G.NEON2_2078, n22_22973)}; call(G.neonText_2084, undefined, t41832, uint32_t(7)); });
Value A3_22978 = listed({listed({Value((a2_22967 + 5.6)), Value((num(H6_22975) - 1.2))}), listed({Value((a2_22967 + 6.6)), Value((num(H6_22975) - 3.6))}), listed({Value((a2_22967 + 5.2)), Value((num(H6_22975) - 6.6))}), listed({Value((a2_22967 + 1.4)), Value((num(H6_22975) - 8.6))}), listed({Value((a2_22967 - 3.0)), Value((num(H6_22975) - 9.4))})});
(void)({ const Value t41835[] = {K_22965, P15_22966, listed({A3_22978}), get(G.NEON2_2078, NM(924), SITE(26835)), Value(1.5)}; call(G.tube3_2083, undefined, t41835, uint32_t(5)); });
(void)({ const Value t41836[] = {K_22965, P15_22966, listed({listed({listed({Value((a2_22967 - 1.6)), Value((num(H6_22975) - 8.4))}), listed({Value((a2_22967 - 3.2)), Value((num(H6_22975) - 9.4))}), listed({Value((a2_22967 - 1.8)), Value((num(H6_22975) - 10.4))})})}), get(G.NEON2_2078, NM(924), SITE(26836)), Value(1.5)}; call(G.tube3_2083, undefined, t41836, uint32_t(5)); });
if ((less(get(L3_22970, NM(218), SITE(26837)), Value(0.01), 1) && less(get(P15_22966, NM(250), SITE(26838)), Value(3.0), 1))) {
{ double e_22981 = 0.0;
for (; (e_22981 < 12.0); (e_22981 = (e_22981 + 1.0))) {
{
double u_22982 = ((e_22981 / 11.0) * 3.999); double q2_22983 = double(i32(u_22982) | i32(0.0)); Value x_22984 = ({ const Value t41838[] = {element(element(A3_22978, q2_22983), 0.0), element(element(A3_22978, (q2_22983 + 1.0)), 0.0), Value((u_22982 - q2_22983))}; call(G.mix3_225, undefined, t41838, uint32_t(3)); }); Value y_22985 = ({ const Value t41839[] = {element(element(A3_22978, q2_22983), 1.0), element(element(A3_22978, (q2_22983 + 1.0)), 1.0), Value((u_22982 - q2_22983))}; call(G.mix3_225, undefined, t41839, uint32_t(3)); });
if ((Jmod(({ double t41840 = e_22981; (t41840 + std::floor((num(get(K_22965, NM(148), SITE(26839))) * 7.0))); }), 3.0) == 0.0)) {
{
(void)({ const Value t41843 = ({ const Value t41841 = K_22965; ({ const Value t41842[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), get(L3_22970, NM(218), SITE(26840))}; invoke(t41841, NM(248), SITE(26841), t41842, uint32_t(2)); }); }); set(c2_22969, NM(25), t41843, SITE(26842)); t41843; });
(void)({ const Value t41844 = c2_22969; ({ const Value t41845[] = {Value((num(({ const Value t41846 = P15_22966; ({ const Value t41847[] = {x_22984}; invoke(t41846, NM(108), SITE(26843), t41847, uint32_t(1)); }); })) - 1.1)), Value((num(({ const Value t41848 = P15_22966; ({ const Value t41849[] = {y_22985}; invoke(t41848, NM(256), SITE(26844), t41849, uint32_t(1)); }); })) - 1.1)), Value(2.2), Value(2.2)}; invoke(t41844, NM(44), SITE(26845), t41845, uint32_t(4)); }); });
}
}
}
} }
}
Value S37_22979 = Value(array()); double S210_22980 = 1.5;
{ double e_22986 = 0.0;
for (; (e_22986 < 8.0); (e_22986 = (e_22986 + 1.0))) {
{
double t_22987 = (({ double t41851 = (e_22986 / 8.0); (t41851 * G.TAU35_2073); }) + 0.2); double r_22988 = (truthy(double(i32(e_22986) & i32(1.0))) ? 0.8 : S210_22980);
(void)({ const Value t41852 = S37_22979; ({ const Value t41853[] = {listed({listed({Value((a2_22967 + 1.2)), add(H6_22975, Value(2.4))}), listed({Value(((a2_22967 + 1.2) + (std::cos(t_22987) * r_22988))), add(add(H6_22975, Value(2.4)), Value((std::sin(t_22987) * r_22988)))})})}; invoke(t41852, NM(2), SITE(26846), t41853, uint32_t(1)); }); });
}
} }
(void)({ const Value t41854[] = {K_22965, P15_22966, S37_22979, get(G.NEON2_2078, NM(924), SITE(26847)), Value(1.2), Value((0.5 + (0.5 * ((std::sin(num(({ double t41855 = (num(get(K_22965, NM(148), SITE(26848))) * 2.2); add(Value(t41855), get(o_22968, NM(131), SITE(26849))); }))) > (-0.4)) ? 1.0 : 0.3))))}; call(G.tube3_2083, undefined, t41854, uint32_t(6)); });
return undefined;
}
// rail 71853
Value f2685(Value K_23991) { Globals& G = *now_; 
double z_23992 = 98.0; double m3_23994 = ({ Value t44051 = get(K_23991, NM(196), SITE(28145)); (num(t44051) / num(add(Value(z_23992), get(K_23991, NM(300), SITE(28146))))); }); Value xl_23995 = ({ const Value t44052 = K_23991; ({ const Value t44053[] = {get(K_23991, NM(77), SITE(28147)), Value(z_23992)}; invoke(t44052, NM(311), SITE(28148), t44053, uint32_t(2)); }); }); double Xa_23996 = ({ Value t44054 = get(K_23991, NM(77), SITE(28149)); (num(t44054) - (((num(xl_23995) - num(get(get(K_23991, NM(107), SITE(28150)), NM(7), SITE(28151)))) + 20.0) / m3_23994)); }); Value Xb_23997 = ({ Value t44055 = get(K_23991, NM(77), SITE(28152)); add(t44055, Value(((num(add(get(K_23991, NM(315), SITE(28153)), Value(20.0))) - num(xl_23995)) / m3_23994))); });
Value t_23998 = ({ const Value t44056 = get(K_23991, NM(212), SITE(28154)); ({ const Value t44057[] = {Value(function(w2687, "", 1, {Value(Xa_23996), Xb_23997}, 2))}; invoke(t44056, NM(370), SITE(28155), t44057, uint32_t(1)); }); });
if ((!truthy(t_23998) || !truthy(f2686((num(({ Value t44058 = get(t_23998, NM(77), SITE(28156)); add(t44058, get(t_23998, NM(75), SITE(28157))); })) / 2.0), K_23991)))) {
return undefined;
}
double a2_23999 = Jmax(Xa_23996, num(add(get(t_23998, NM(77), SITE(28158)), Value(260.0)))); double b_24000 = Jmin(num(Xb_23997), (num(get(t_23998, NM(75), SITE(28159))) - 260.0));
if ((b_24000 <= a2_23999)) {
return undefined;
}
Value hid_24001 = Value(function(w2688, "hid", 1, {K_23991}, 2)); Value P15_24003 = f128(K_23991, made(SHAPE(38), {({ const Value t44059 = K_23991; ({ const Value t44060[] = {get(K_23991, NM(77), SITE(28160)), Value(z_23992)}; invoke(t44059, NM(311), SITE(28161), t44060, uint32_t(2)); }); }), ({ const Value t44061 = K_23991; ({ const Value t44062[] = {({ const Value t44063 = get(K_23991, NM(144), SITE(28162)); ({ const Value t44064[] = {get(K_23991, NM(77), SITE(28163))}; invoke(t44063, NM(40), SITE(28164), t44064, uint32_t(1)); }); }), Value(z_23992)}; invoke(t44061, NM(312), SITE(28165), t44062, uint32_t(2)); }); }), Value(m3_23994), ({ const Value t44065[] = {K_23991, Value(z_23992)}; call(G.near23_2012, undefined, t44065, uint32_t(2)); }), ({ const Value t44066 = K_23991; ({ const Value t44067[] = {get(K_23991, NM(48), SITE(28166)), Value(0.5)}; invoke(t44066, NM(248), SITE(28167), t44067, uint32_t(2)); }); }), Value(function(w2691, "r", 0, {}, 2))}), undefined); Value q2_24004 = listed({Value(178.0), Value(176.0), Value(170.0)});
(void)({ hid_24001; undefined; });
double n3_24006 = std::ceil(((b_24000 - a2_23999) / 10.0)); Value l_24007 = ({ const Value t44068[] = {Value(n3_24006), Value(function(w2693, "", 1, {Value(a2_23999), Value(b_24000)}, 2))}; call(G.ring_2284, undefined, t44068, uint32_t(2)); });
{ double X_24017 = (std::ceil((a2_23999 / 32.0)) * 32.0);
for (; (X_24017 < b_24000); (void)(X_24017 = (X_24017 + 32.0))) {
(void)({ const Value t44070 = P15_24003; ({ const Value t44071[] = {listed({listed({Value((({ double t44072 = X_24017; (t44072 - num(get(K_23991, NM(77), SITE(28168)))); }) - 0.55)), Value((f2692(Value(X_24017), K_23991) - 2.0))}), listed({Value((({ double t44073 = X_24017; (t44073 - num(get(K_23991, NM(77), SITE(28169)))); }) - 0.55)), Value((({ double t44074 = f2692(Value(X_24017), K_23991); (t44074 + f2690(Value(X_24017), K_23991)); }) - 1.2))}), listed({Value((({ double t44075 = X_24017; (t44075 - num(get(K_23991, NM(77), SITE(28170)))); }) + 0.55)), Value((({ double t44076 = f2692(Value(X_24017), K_23991); (t44076 + f2690(Value(X_24017), K_23991)); }) - 1.2))}), listed({Value((({ double t44077 = X_24017; (t44077 - num(get(K_23991, NM(77), SITE(28171)))); }) + 0.55)), Value((f2692(Value(X_24017), K_23991) - 2.0))})}), q2_24004}; invoke(t44070, NM(260), SITE(28172), t44071, uint32_t(2)); }); });
} }
(void)({ const Value t44078 = P15_24003; ({ const Value t44079[] = {({ Arr* t44080 = array(2); spread(t44080, ({ const Value t44081 = l_24007; ({ const Value t44082[] = {Value(function(w2694, "", 1, {K_23991}, 2))}; invoke(t44081, NM(16), SITE(28173), t44082, uint32_t(1)); }); })); spread(t44080, ({ const Value t44085 = ({ const Value t44084 = ({ const Value t44083 = l_24007; invoke(t44083, NM(226), SITE(28174), nullptr, uint32_t(0)); }); invoke(t44084, NM(216), SITE(28175), nullptr, uint32_t(0)); }); ({ const Value t44086[] = {Value(function(w2695, "", 1, {K_23991}, 2))}; invoke(t44085, NM(16), SITE(28176), t44086, uint32_t(1)); }); })); Value{t44080}; }), q2_24004}; invoke(t44078, NM(260), SITE(28177), t44079, uint32_t(2)); }); });
for (Walk t44087(listed({listed({add(get(t_23998, NM(77), SITE(28178)), Value(260.0)), Value(1.0)}), listed({Value((num(get(t_23998, NM(75), SITE(28179))) - 260.0)), Value((-1.0))})})); t44087.next();) { const Value t44088 = listOf(t44087.now()); Value X_24020 = element(t44088, 0.0); Value d_24021 = element(t44088, 1.0);
if ((less(X_24020, Value((Xa_23996 - 30.0)), 1) && less(X_24020, add(Xb_23997, Value(30.0)), 0))) {
{
double x_24022 = ({ double t44089 = (num(X_24020) - num(get(K_23991, NM(77), SITE(28180)))); (t44089 + (less(d_24021, Value(0.0), 1) ? (-4.0) : (-14.0))); }); double y_24023 = f2692(X_24020, K_23991);
(void)({ const Value t44090 = P15_24003; ({ const Value t44091[] = {Value(x_24022), Value((y_24023 - 2.0)), Value(18.0), Value((f2690(X_24020, K_23991) + 0.6)), listed({Value(196.0), Value(186.0), Value(170.0)})}; invoke(t44090, NM(107), SITE(28181), t44091, uint32_t(5)); }); });
(void)({ const Value t44092 = P15_24003; ({ const Value t44093[] = {Value((x_24022 - 1.0)), Value(((y_24023 + f2690(X_24020, K_23991)) + 2.6)), Value(20.0), Value(0.5), listed({Value(150.0), Value(100.0), Value(84.0)})}; invoke(t44092, NM(107), SITE(28182), t44093, uint32_t(5)); }); });
(void)({ const Value t44094 = P15_24003; ({ const Value t44095[] = {listed({listed({listed({Value((x_24022 + 1.0)), Value(((y_24023 + f2690(X_24020, K_23991)) - 1.6))}), listed({Value((x_24022 + 1.0)), Value(((y_24023 + f2690(X_24020, K_23991)) + 2.8))})}), listed({listed({Value((x_24022 + 17.0)), Value(((y_24023 + f2690(X_24020, K_23991)) - 1.6))}), listed({Value((x_24022 + 17.0)), Value(((y_24023 + f2690(X_24020, K_23991)) + 2.8))})})}), get(P15_24003, NM(254), SITE(28183)), Value(1.2)}; invoke(t44094, NM(261), SITE(28184), t44095, uint32_t(3)); }); });
(void)({ const Value t44096 = P15_24003; ({ const Value t44097[] = {Value((x_24022 + 1.4)), Value((y_24023 + 1.0)), Value(5.0), Value(1.0), Value(3.2), Value(0.0), Value(2.2), Value(2.6), Value(7.0), made(SHAPE(458), {Value(0.8)})}; invoke(t44096, NM(269), SITE(28185), t44097, uint32_t(10)); }); });
}
}
}
double c2_24008 = (num(({ Value t44098 = get(t_23998, NM(77), SITE(28186)); add(t44098, get(t_23998, NM(75), SITE(28187))); })) / 2.0); double way3_24009 = (({ Value t44099 = get(t_23998, NM(75), SITE(28188)); (num(t44099) - num(get(t_23998, NM(77), SITE(28189)))); }) + 500.0);
for (Walk t44100(listed({listed({Value(1.0), Value(0.1)}), listed({Value((-1.0)), Value(0.62)})})); t44100.next();) { const Value t44101 = listOf(t44100.now()); Value dir_24024 = element(t44101, 0.0); Value ph_24025 = element(t44101, 1.0);
{
Value X_24026 = add(Value(c2_24008), ({ const Value t44102[] = {K_23991, Value(way3_24009), Value(14.0), ph_24025, dir_24024}; call(G.run_428, undefined, t44102, uint32_t(5)); }));
if (((less(X_24026, Value((a2_23999 - 30.0)), 0) || less(X_24026, Value((b_24000 + 30.0)), 1)) || ({ double t44104 = std::fabs((num(X_24026) - c2_24008)); (t44104 > ((({ Value t44103 = get(t_23998, NM(75), SITE(28190)); (num(t44103) - num(get(t_23998, NM(77), SITE(28191)))); }) / 2.0) - 300.0)); }))) {
continue;
}
{ double e_24027 = 0.0;
for (; (e_24027 < 4.0); (e_24027 = (e_24027 + 1.0))) {
{
double x_24028 = ({ double t44106 = (num(X_24026) - num(get(K_23991, NM(77), SITE(28192)))); (t44106 + ((e_24027 - 1.5) * 9.6)); }); double y_24029 = (({ double t44107 = f2692(X_24026, K_23991); (t44107 + f2690(X_24026, K_23991)); }) - 0.9); double w_24030 = 9.2;
(void)({ const Value t44108 = P15_24003; ({ const Value t44109[] = {listed({listed({Value((x_24028 - (w_24030 / 2.0))), Value(y_24029)}), listed({Value(((x_24028 - (w_24030 / 2.0)) - ((less(dir_24024, Value(0.0), 0) && !truthy(e_24027)) ? 1.6 : 0.0))), Value((y_24029 + 1.6))}), listed({Value((x_24028 - (w_24030 / 2.0))), Value((y_24029 + 3.7))}), listed({Value((x_24028 + (w_24030 / 2.0))), Value((y_24029 + 3.7))}), listed({Value(((x_24028 + (w_24030 / 2.0)) + ((less(dir_24024, Value(0.0), 1) && (e_24027 == 3.0)) ? 1.6 : 0.0))), Value((y_24029 + 1.6))}), listed({Value((x_24028 + (w_24030 / 2.0))), Value(y_24029)})}), listed({Value(226.0), Value(228.0), Value(230.0)})}; invoke(t44108, NM(260), SITE(28193), t44109, uint32_t(2)); }); });
(void)({ const Value t44110 = P15_24003; ({ const Value t44111[] = {Value(((x_24028 - (w_24030 / 2.0)) + 0.5)), Value((y_24029 + 1.7)), Value((w_24030 - 1.0)), Value(1.3), ({ const Value t44112 = K_23991; ({ const Value t44113[] = {({ const Value t44114 = K_23991; ({ const Value t44115[] = {({ const Value t44116 = get(K_23991, NM(186), SITE(28194)); ({ const Value t44117[] = {listed({Value(60.0), Value(72.0), Value(82.0)})}; invoke(t44116, NM(282), SITE(28195), t44117, uint32_t(1)); }); }), G.WARM4_422, Value((0.85 * num(({ const Value t44118 = get(K_23991, NM(186), SITE(28196)); ({ const Value t44119[] = {Value(0.3), Value(0.6), Value((-3.0)), Value(1.0)}; invoke(t44118, NM(126), SITE(28197), t44119, uint32_t(4)); }); }))))}; invoke(t44114, NM(249), SITE(28198), t44115, uint32_t(3)); }); })}; invoke(t44112, NM(248), SITE(28199), t44113, uint32_t(1)); }); }), Value(false)}; invoke(t44110, NM(107), SITE(28200), t44111, uint32_t(6)); }); });
(void)({ const Value t44120 = P15_24003; ({ const Value t44121[] = {Value((x_24028 - (w_24030 / 2.0))), Value((y_24029 + 0.7)), Value(w_24030), Value(0.5), listed({Value(70.0), Value(110.0), Value(170.0)}), Value(false)}; invoke(t44120, NM(107), SITE(28201), t44121, uint32_t(6)); }); });
}
} }
}
}
return undefined;
}
// heaven2 74410
Value f2756(Value E2_24463) { Globals& G = *now_; 
const Value t45145 = E2_24463; needObject(t45145); Value c2_24464 = get(t45145, NM(154), SITE(28784)); Value css12_24465 = get(t45145, NM(248), SITE(28785)); Value mixc17_24466 = get(t45145, NM(249), SITE(28786)); Value L3_24467 = get(t45145, NM(186), SITE(28787)); Value box10_24468 = get(t45145, NM(107), SITE(28788)); Value right_24469 = get(t45145, NM(315), SITE(28789)); Value yh_24470 = get(t45145, NM(642), SITE(28790)); Value time_24471 = get(t45145, NM(148), SITE(28791)); Value here3_24472 = get(t45145, NM(145), SITE(28792)); Value world_24473 = get(t45145, NM(144), SITE(28793)); Value s2_24474 = get(t45145, NM(77), SITE(28794)); Value PX_24475 = get(t45145, NM(311), SITE(28795)); Value PY_24476 = get(t45145, NM(312), SITE(28796)); Value f3_24477 = get(t45145, NM(196), SITE(28797)); double on13_24478 = ({ double t45153 = ({ double t45151 = ({ Value t45149 = ({ const Value t45146 = world_24473; ({ const Value t45147[] = {s2_24474, Value(function(w2757, "", 1, {}, 2))}; invoke(t45146, NM(317), SITE(28798), t45147, uint32_t(2)); }); }); (num(t45149) * (1.0 - (0.75 * num(({ const Value t45148[] = {get(here3_24472, NM(382), SITE(28799)), Value(0.35), Value(0.8)}; call(G.ease_227, undefined, t45148, uint32_t(3)); }))))); }); (t45151 * (1.0 - num(({ const Value t45150[] = {get(here3_24472, NM(128), SITE(28800)), Value(0.1), Value(0.5)}; call(G.ease_227, undefined, t45150, uint32_t(3)); })))); }); (t45153 * num(({ const Value t45152[] = {get(here3_24472, NM(199), SITE(28801)), Value(3000.0), Value(12000.0)}; call(G.ease_227, undefined, t45152, uint32_t(3)); }))); });
if ((on13_24478 < 0.03)) {
return undefined;
}
double z_24479 = 52000.0; double J4_24480 = 230000.0; double j_24481 = Jround(((num(s2_24474) - 4000.0) / J4_24480)); double X_24482 = (((j_24481 * J4_24480) + 4000.0) + (9000.0 * (num(({ const Value t45154[] = {get(world_24473, NM(131), SITE(28802)), Value(1820.0), Value(j_24481)}; call(G.hash_228, undefined, t45154, uint32_t(3)); })) - 0.5))); Value x_24483 = ({ const Value t45155[] = {Value(X_24482), Value(z_24479)}; call(PX_24475, undefined, t45155, uint32_t(2)); }); double m3_24484 = (num(f3_24477) / z_24479);
if ((less(x_24483, Value((num(get(box10_24468, NM(7), SITE(28803))) - 330.0)), 0) || less(x_24483, add(right_24469, Value(330.0)), 1))) {
return undefined;
}
Value base10_24485 = get(here3_24472, NM(40), SITE(28804)); Value rock3_24487 = ({ const Value t45156[] = {({ const Value t45157[] = {({ const Value t45158 = L3_24467; ({ const Value t45159[] = {listed({Value(98.0), Value(104.0), Value(128.0)})}; invoke(t45158, NM(282), SITE(28805), t45159, uint32_t(1)); }); }), get(L3_24467, NM(289), SITE(28806)), Value((0.46 + (0.1 * num(get(L3_24467, NM(278), SITE(28807))))))}; call(mixc17_24466, undefined, t45157, uint32_t(3)); }), get(L3_24467, NM(78), SITE(28808)), Value((0.55 * (1.0 - num(get(L3_24467, NM(278), SITE(28809))))))}; call(mixc17_24466, undefined, t45156, uint32_t(3)); }); Value snow2_24488 = ({ const Value t45160[] = {({ const Value t45161[] = {get(L3_24467, NM(289), SITE(28810)), ({ const Value t45162 = L3_24467; ({ const Value t45163[] = {listed({Value(240.0), Value(240.0), Value(240.0)})}; invoke(t45162, NM(282), SITE(28811), t45163, uint32_t(1)); }); }), Value((0.3 + (0.6 * num(get(L3_24467, NM(278), SITE(28812))))))}; call(mixc17_24466, undefined, t45161, uint32_t(3)); }), get(L3_24467, NM(329), SITE(28813)), Value((0.45 * num(get(L3_24467, NM(1341), SITE(28814)))))}; call(mixc17_24466, undefined, t45160, uint32_t(3)); });
(void)({ const Value t45164 = c2_24464; invoke(t45164, NM(31), SITE(28815), nullptr, uint32_t(0)); });
(void)({ const double t45165 = on13_24478; set(c2_24464, NM(45), Value(t45165), SITE(28816)); t45165; });
Value dome3_24490 = Value(array());
{ double e_24499 = 0.0;
for (; (e_24499 <= 44.0); (e_24499 = (e_24499 + 1.0))) {
{
double a2_24500 = ((-34.0) + ((e_24499 * 68.0) / 44.0)); double q2_24501 = std::fabs(a2_24500); Value h4_24502 = ((q2_24501 < 1.9) ? Value((5820.0 + (f2760(0.0, a2_24500, world_24473) * 0.6))) : ((q2_24501 < 7.0) ? ({ const Value t45167[] = {Value(5820.0), Value(4350.0), Value(Jpow(((q2_24501 - 1.9) / 5.1), 0.86))}; call(G.mix3_225, undefined, t45167, uint32_t(3)); }) : ({ const Value t45168[] = {Value(4350.0), Value(900.0), Value(Jpow(((q2_24501 - 7.0) / 27.0), 0.55))}; call(G.mix3_225, undefined, t45168, uint32_t(3)); })));
(void)({ const Value t45169 = dome3_24490; ({ const Value t45170[] = {listed({Value(a2_24500), add(h4_24502, Value((f2760(1.0, a2_24500, world_24473) * ((q2_24501 < 2.0) ? 0.3 : 1.0))))})}; invoke(t45169, NM(2), SITE(28817), t45170, uint32_t(1)); }); });
}
} }
Value g_24491 = ({ const Value t45171 = c2_24464; ({ const Value t45172[] = {Value(0.0), ({ const Value t45173[] = {add(base10_24485, Value((4800.0 * 1.12))), Value(z_24479)}; call(PY_24476, undefined, t45173, uint32_t(2)); }), Value(0.0), yh_24470}; invoke(t45171, NM(280), SITE(28818), t45172, uint32_t(4)); }); });
(void)({ const Value t45174 = g_24491; ({ const Value t45175[] = {Value(0.0), ({ const Value t45176[] = {rock3_24487}; call(css12_24465, undefined, t45176, uint32_t(1)); })}; invoke(t45174, NM(43), SITE(28819), t45175, uint32_t(2)); }); });
(void)({ const Value t45177 = g_24491; ({ const Value t45178[] = {Value(0.55), ({ const Value t45179[] = {({ const Value t45180[] = {rock3_24487, get(L3_24467, NM(289), SITE(28820)), Value(0.35)}; call(mixc17_24466, undefined, t45180, uint32_t(3)); })}; call(css12_24465, undefined, t45179, uint32_t(1)); })}; invoke(t45177, NM(43), SITE(28821), t45178, uint32_t(2)); }); });
(void)({ const Value t45181 = g_24491; ({ const Value t45182[] = {Value(1.0), ({ const Value t45183[] = {get(L3_24467, NM(289), SITE(28822)), Value(0.0)}; call(css12_24465, undefined, t45183, uint32_t(2)); })}; invoke(t45181, NM(43), SITE(28823), t45182, uint32_t(2)); }); });
(void)({ const Value t45184 = g_24491; set(c2_24464, NM(25), t45184, SITE(28824)); t45184; });
(void)({ const Value t45185 = c2_24464; invoke(t45185, NM(174), SITE(28825), nullptr, uint32_t(0)); });
(void)f2758(({ Arr* t45186 = array(3); spread(t45186, dome3_24490); t45186->push(listed({Value(34.0), Value(900.0)})); t45186->push(listed({Value((-34.0)), Value(900.0)})); Value{t45186}; }), c2_24464, x_24483, m3_24484, PY_24476, base10_24485, z_24479);
(void)({ const Value t45187 = c2_24464; invoke(t45187, NM(179), SITE(28826), nullptr, uint32_t(0)); });
(void)({ const Value t45188 = c2_24464; invoke(t45188, NM(176), SITE(28827), nullptr, uint32_t(0)); });
(void)({ const Value t45189 = c2_24464; invoke(t45189, NM(174), SITE(28828), nullptr, uint32_t(0)); });
(void)f2758(listed({listed({Value(7.0), Value(4200.0)}), listed({Value(9.6), Value(4600.0)}), listed({Value(10.6), Value(5000.0)}), listed({Value(11.1), Value(4950.0)}), listed({Value(11.6), Value(5150.0)}), listed({Value(12.2), Value(4900.0)}), listed({Value(13.0), Value(4650.0)}), listed({Value(15.0), Value(4100.0)}), listed({Value(17.0), Value(3700.0)}), listed({Value(8.0), Value(3700.0)})}), c2_24464, x_24483, m3_24484, PY_24476, base10_24485, z_24479);
(void)({ const Value t45190 = c2_24464; invoke(t45190, NM(179), SITE(28829), nullptr, uint32_t(0)); });
(void)({ const Value t45191 = c2_24464; invoke(t45191, NM(176), SITE(28830), nullptr, uint32_t(0)); });
(void)({ const Value t45192 = c2_24464; invoke(t45192, NM(174), SITE(28831), nullptr, uint32_t(0)); });
(void)f2758(listed({listed({Value((-3.4)), Value(5270.0)}), listed({Value((-1.9)), Value(5790.0)}), listed({Value((-0.6)), Value(5880.0)}), listed({Value(0.9), Value(5840.0)}), listed({Value(1.9), Value(5800.0)}), listed({Value(3.5), Value(5230.0)}), listed({Value(2.9), Value(5320.0)}), listed({Value(2.5), Value(5080.0)}), listed({Value(2.0), Value(5360.0)}), listed({Value(1.4), Value(5180.0)}), listed({Value(0.9), Value(5470.0)}), listed({Value(0.3), Value(5120.0)}), listed({Value((-0.4)), Value(5450.0)}), listed({Value((-1.0)), Value(5200.0)}), listed({Value((-1.6)), Value(5480.0)}), listed({Value((-2.3)), Value(5150.0)}), listed({Value((-2.8)), Value(5390.0)})}), c2_24464, x_24483, m3_24484, PY_24476, base10_24485, z_24479);
(void)({ const Value t45193 = c2_24464; invoke(t45193, NM(179), SITE(28832), nullptr, uint32_t(0)); });
(void)({ const Value t45195 = ({ const Value t45194[] = {snow2_24488, Value(0.95)}; call(css12_24465, undefined, t45194, uint32_t(2)); }); set(c2_24464, NM(25), t45195, SITE(28833)); t45195; });
(void)({ const Value t45196 = c2_24464; invoke(t45196, NM(176), SITE(28834), nullptr, uint32_t(0)); });
(void)({ const Value t45197 = c2_24464; invoke(t45197, NM(174), SITE(28835), nullptr, uint32_t(0)); });
(void)f2758(listed({listed({Value(0.9), Value(5840.0)}), listed({Value(1.9), Value(5800.0)}), listed({Value(7.0), Value(4350.0)}), listed({Value(12.0), Value(3500.0)}), listed({Value(5.0), Value(3300.0)}), listed({Value(2.6), Value(4600.0)})}), c2_24464, x_24483, m3_24484, PY_24476, base10_24485, z_24479);
(void)({ const Value t45198 = c2_24464; invoke(t45198, NM(179), SITE(28836), nullptr, uint32_t(0)); });
(void)({ const Value t45201 = ({ const Value t45199[] = {({ const Value t45200[] = {get(L3_24467, NM(78), SITE(28837)), get(L3_24467, NM(13), SITE(28838)), Value(0.4)}; call(mixc17_24466, undefined, t45200, uint32_t(3)); }), Value((0.16 * (0.3 + (0.7 * num(get(L3_24467, NM(277), SITE(28839)))))))}; call(css12_24465, undefined, t45199, uint32_t(2)); }); set(c2_24464, NM(25), t45201, SITE(28840)); t45201; });
(void)({ const Value t45202 = c2_24464; invoke(t45202, NM(176), SITE(28841), nullptr, uint32_t(0)); });
{ double e_24503 = 0.0;
for (; (e_24503 < 9.0); (e_24503 = (e_24503 + 1.0))) {
{
double a2_24504 = ({ double t45206 = ((-20.0) + (e_24503 * 5.0)); (t45206 + Jmod(({ double t45205 = (num(time_24471) * 0.02); (t45205 + (num(({ const Value t45204[] = {Value(e_24503), Value(5.0)}; call(G.hash_228, undefined, t45204, uint32_t(2)); })) * 6.0)); }), 6.0)); }); double h4_24505 = (3300.0 + (500.0 * num(({ const Value t45207[] = {Value(e_24503), Value(7.0)}; call(G.hash_228, undefined, t45207, uint32_t(2)); })))); Value X12_24506 = add(x_24483, Value(((a2_24504 * 1000.0) * m3_24484))); Value Y12_24507 = ({ const Value t45208[] = {add(base10_24485, Value(((h4_24505 - 1000.0) * 1.12))), Value(z_24479)}; call(PY_24476, undefined, t45208, uint32_t(2)); }); double w_24508 = (16.0 + (26.0 * num(({ const Value t45209[] = {Value(e_24503), Value(8.0)}; call(G.hash_228, undefined, t45209, uint32_t(2)); }))));
(void)({ const Value t45210 = c2_24464; invoke(t45210, NM(174), SITE(28842), nullptr, uint32_t(0)); });
(void)({ const Value t45211 = c2_24464; ({ const Value t45212[] = {X12_24506, Y12_24507, Value(w_24508), Value((1.8 + (2.0 * num(({ const Value t45213[] = {Value(e_24503), Value(9.0)}; call(G.hash_228, undefined, t45213, uint32_t(2)); }))))), Value(0.0), Value(0.0), Value(G.TAU38_2339)}; invoke(t45211, NM(175), SITE(28843), t45212, uint32_t(7)); }); });
(void)({ const Value t45216 = ({ const Value t45214[] = {({ const Value t45215[] = {get(L3_24467, NM(289), SITE(28844)), G.WHITE11_2340, Value((0.5 * num(get(L3_24467, NM(278), SITE(28845)))))}; call(mixc17_24466, undefined, t45215, uint32_t(3)); }), Value((0.34 * num(add(Value(0.5), get(here3_24472, NM(201), SITE(28846))))))}; call(css12_24465, undefined, t45214, uint32_t(2)); }); set(c2_24464, NM(25), t45216, SITE(28847)); t45216; });
(void)({ const Value t45217 = c2_24464; invoke(t45217, NM(176), SITE(28848), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t45218 = c2_24464; invoke(t45218, NM(38), SITE(28849), nullptr, uint32_t(0)); });
return undefined;
}
Value w2756(const Call& c) { (void)c;  return Value(f2756(c[0])); }
// function 76229
Value w2857(const Call& c) { (void)c;   const Value c2_25234 = c.fn->held_()[0];  Value p_25263 = c[0]; Value i_25264 = c[1]; 
return ({ const Value t46679 = c2_25234; const Value t46680 = element(t46679, (truthy(i_25264) ? TX(106) : TX(107))); ({ const Value t46681[] = {element(p_25263, 0.0), element(p_25263, 1.0)}; call(t46680, t46679, t46681, uint32_t(2)); }); });
}
// oldhouse 78438
Value f2911(Value K_25792, Value P15_25793, Value r_25794, Value mat5_25795, double i_25796, double W9_25797, double X_25798) { Globals& G = *now_; 
const Value t47825 = K_25792; needObject(t47825); Value L3_25799 = get(t47825, NM(186), SITE(30435)); bool big3_25800 = less(get(P15_25793, NM(250), SITE(30436)), Value(5.0), 1); double w_25801 = (W9_25797 + 0.03); double t_25802 = Jmod((Jmod(num(get(get(K_25792, NM(146), SITE(30437)), NM(147), SITE(30438))), 24.0) + 24.0), 24.0); bool open11_25803 = ((t_25802 > 6.5) && less(Value(t_25802), add(Value(21.6), ({ const Value t47826[] = {Value(5.0)}; call(r_25794, undefined, t47826, uint32_t(1)); })), 0)); double kind3_25804 = (less(({ const Value t47829[] = {Value(1.0)}; call(r_25794, undefined, t47829, uint32_t(1)); }), Value(0.46), 0) ? 0.0 : (less(({ const Value t47828[] = {Value(1.0)}; call(r_25794, undefined, t47828, uint32_t(1)); }), Value(0.74), 0) ? 1.0 : (less(({ const Value t47827[] = {Value(1.0)}; call(r_25794, undefined, t47827, uint32_t(1)); }), Value(0.9), 0) ? 2.0 : 3.0))); Value wood4_25805 = ({ const Value t47830[] = {({ Value t47832 = listed({listed({Value(98.0), Value(70.0), Value(52.0)}), listed({Value(84.0), Value(62.0), Value(50.0)}), listed({Value(116.0), Value(82.0), Value(58.0)})}); element(t47832, double(i32((num(({ const Value t47831[] = {Value(2.0)}; call(r_25794, undefined, t47831, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_25795, undefined, t47830, uint32_t(1)); }); Value tile_25806 = ({ const Value t47833[] = {({ Value t47835 = listed({listed({Value(142.0), Value(92.0), Value(70.0)}), listed({Value(128.0), Value(98.0), Value(80.0)}), listed({Value(156.0), Value(104.0), Value(76.0)})}); element(t47835, double(i32((num(({ const Value t47834[] = {Value(3.0)}; call(r_25794, undefined, t47834, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_25795, undefined, t47833, uint32_t(1)); });

if ((kind3_25804 == 0.0)) {
{
Value wall5_25816 = ({ const Value t47836[] = {({ Value t47838 = G.OCHRE_2521; element(t47838, double(i32((num(({ const Value t47837[] = {Value(4.0)}; call(r_25794, undefined, t47837, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_25795, undefined, t47836, uint32_t(1)); });
(void)({ const Value t47839 = P15_25793; ({ const Value t47840[] = {Value(0.0), Value(0.0), Value(w_25801), Value(6.3), wall5_25816}; invoke(t47839, NM(107), SITE(30439), t47840, uint32_t(5)); }); });
(void)f2912(0.5, (w_25801 - 0.5), 2.6, P15_25793, open11_25803, K_25792, L3_25799, wood4_25805, i_25796, mat5_25795, big3_25800, r_25794, X_25798, w_25801);
(void)({ const Value t47841 = P15_25793; ({ const Value t47842[] = {Value((-0.05)), Value(2.95), Value((w_25801 + 0.1)), Value(0.3), wood4_25805}; invoke(t47841, NM(107), SITE(30440), t47842, uint32_t(5)); }); });
(void)f2910(K_25792, P15_25793, 0.0, w_25801, 3.15, 0.55, 0.5, tile_25806, false);
(void)({ const Value t47843[] = {K_25792, P15_25793, Value((w_25801 * 0.2)), Value(4.0), Value(0.8), Value(1.6), wood4_25805, ({ const Value t47844[] = {Value(20.0)}; call(r_25794, undefined, t47844, uint32_t(1)); }), Value(big3_25800)}; call(G.louvre_2525, undefined, t47843, uint32_t(9)); });
(void)({ const Value t47845[] = {K_25792, P15_25793, Value((w_25801 * 0.62)), Value(4.0), Value(0.8), Value(1.6), wood4_25805, ({ const Value t47846[] = {Value(21.0)}; call(r_25794, undefined, t47846, uint32_t(1)); }), Value(big3_25800)}; call(G.louvre_2525, undefined, t47845, uint32_t(9)); });
if (less(({ const Value t47847[] = {Value(6.0)}; call(r_25794, undefined, t47847, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t47848 = P15_25793; ({ const Value t47849[] = {Value(0.2), Value(3.8), Value((w_25801 - 0.4)), Value(0.12), wood4_25805}; invoke(t47848, NM(107), SITE(30441), t47849, uint32_t(5)); }); });
(void)({ const Value t47850 = P15_25793; ({ const Value t47851[] = {({ Arr* t47852 = array(2); t47852->push(listed({listed({Value(0.2), Value(4.55)}), listed({Value((w_25801 - 0.2)), Value(4.55)})})); spread(t47852, ({ const Value t47853 = global(NM(169), SITE(30442)); ({ const Value t47854[] = {made(SHAPE(12), {Value(8.0)}), Value(function(w2914, "", 2, {Value(w_25801)}, 2))}; invoke(t47853, NM(125), SITE(30443), t47854, uint32_t(2)); }); })); Value{t47852}; }), wood4_25805, Value(0.9)}; invoke(t47850, NM(261), SITE(30444), t47851, uint32_t(3)); }); });
}
}
(void)f2910(K_25792, P15_25793, 0.0, w_25801, 6.2, 1.9, 0.55, tile_25806, big3_25800);
if (less(({ const Value t47855[] = {Value(7.0)}; call(r_25794, undefined, t47855, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t47856[] = {K_25792, P15_25793, Value((less(({ const Value t47857[] = {Value(8.0)}; call(r_25794, undefined, t47857, uint32_t(1)); }), Value(0.5), 0) ? 0.4 : (w_25801 - 0.5))), Value(4.6), Value(1.3), Value(1.5), Value(double(i32(i_25796) & i32(63.0))), mat5_25795}; call(G.bougain_2523, undefined, t47856, uint32_t(8)); });
}
{ double e_25819 = 0.0;
for (; (e_25819 < 3.0); (e_25819 = (e_25819 + 1.0))) {
if (less(({ const Value t47859[] = {Value(i_25796), Value(e_25819), Value(9.0)}; call(G.hash_228, undefined, t47859, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t47860[] = {K_25792, P15_25793, Value((w_25801 * (0.2 + (0.3 * e_25819)))), Value(2.55), ({ Value t47862 = G.NEON3_2424; element(t47862, ({ Value t47861 = G.SILK_2522; element(t47861, Jmod(double(i32((i_25796 + e_25819)) & i32(255.0)), 6.0)); })); })}; call(G.silk_2524, undefined, t47860, uint32_t(5)); });
}
} }
if ((big3_25800 && less(({ const Value t47863[] = {Value(9.0)}; call(r_25794, undefined, t47863, uint32_t(1)); }), Value(0.6), 0))) {
{
(void)({ const Value t47864 = P15_25793; ({ const Value t47865[] = {Value((w_25801 * 0.28)), Value(3.36), Value((w_25801 * 0.44)), Value(0.5), ({ const Value t47866[] = {listed({Value(60.0), Value(38.0), Value(32.0)})}; call(mat5_25795, undefined, t47866, uint32_t(1)); })}; invoke(t47864, NM(107), SITE(30445), t47865, uint32_t(5)); }); });
(void)({ const Value t47867 = P15_25793; ({ const Value t47868[] = {({ Value t47870 = listed({TX(2050), TX(2051), TX(2052), TX(2053), TX(2054), TX(2055)}); element(t47870, double(i32((num(({ const Value t47869[] = {Value(10.0)}; call(r_25794, undefined, t47869, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), Value((w_25801 / 2.0)), Value(3.46), Value(0.36), ({ const Value t47871 = K_25792; ({ const Value t47872[] = {listed({Value(236.0), Value(200.0), Value(120.0)}), Value(0.95)}; invoke(t47871, NM(248), SITE(30446), t47872, uint32_t(2)); }); })}; invoke(t47867, NM(37), SITE(30447), t47868, uint32_t(5)); }); });
}
}
}
} else {
if ((kind3_25804 == 1.0)) {
{
Value wall5_25820 = ({ const Value t47873[] = {({ Value t47875 = G.WASH_2473; element(t47875, double(i32((num(({ const Value t47874[] = {Value(4.0)}; call(r_25794, undefined, t47874, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_25795, undefined, t47873, uint32_t(1)); }); Value pale2_25821 = ({ const Value t47876[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; call(mat5_25795, undefined, t47876, uint32_t(1)); }); Value sh3_25822 = ({ const Value t47877[] = {({ Value t47879 = listed({listed({Value(74.0), Value(122.0), Value(116.0)}), listed({Value(66.0), Value(98.0), Value(134.0)}), listed({Value(150.0), Value(78.0), Value(62.0)}), listed({Value(100.0), Value(117.0), Value(80.0)})}); element(t47879, double(i32((num(({ const Value t47878[] = {Value(5.0)}; call(r_25794, undefined, t47878, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_25795, undefined, t47877, uint32_t(1)); });
(void)({ const Value t47880 = P15_25793; ({ const Value t47881[] = {Value(0.0), Value(0.0), Value(w_25801), Value(8.1), wall5_25820}; invoke(t47880, NM(107), SITE(30448), t47881, uint32_t(5)); }); });
(void)f2912(0.7, (w_25801 - 0.7), 2.7, P15_25793, open11_25803, K_25792, L3_25799, wood4_25805, i_25796, mat5_25795, big3_25800, r_25794, X_25798, w_25801);
(void)({ const Value t47882 = P15_25793; ({ const Value t47883[] = {listed({listed({Value(0.45), Value(0.0)}), listed({Value(0.45), Value(2.6)}), listed({Value(0.5), Value(3.3), Value((w_25801 / 2.0)), Value(3.4)}), listed({Value((w_25801 - 0.5)), Value(3.3), Value((w_25801 - 0.45)), Value(2.6)}), listed({Value((w_25801 - 0.45)), Value(0.0)}), listed({Value(w_25801), Value(0.0)}), listed({Value(w_25801), Value(3.7)}), listed({Value(0.0), Value(3.7)}), listed({Value(0.0), Value(0.0)})}), wall5_25820}; invoke(t47882, NM(501), SITE(30449), t47883, uint32_t(2)); }); });
(void)({ const Value t47884 = P15_25793; ({ const Value t47885[] = {Value((-0.05)), Value(3.65), Value((w_25801 + 0.1)), Value(0.25), pale2_25821}; invoke(t47884, NM(107), SITE(30450), t47885, uint32_t(5)); }); });
{ double e_25823 = 0.0;
for (; (e_25823 < 3.0); (e_25823 = (e_25823 + 1.0))) {
{
double a2_25824 = (w_25801 * (0.13 + (0.27 * e_25823))); Value q2_25825 = ({ const Value t47887[] = {Value((20.0 + e_25823))}; call(r_25794, undefined, t47887, uint32_t(1)); });
(void)({ const Value t47888 = P15_25793; ({ const Value t47889[] = {Value(a2_25824), Value(4.0), Value((w_25801 * 0.2)), Value(0.7), ({ const Value t47890[] = {element(listed({listed({Value(196.0), Value(110.0), Value(96.0)}), listed({Value(90.0), Value(140.0), Value(140.0)}), listed({Value(206.0), Value(176.0), Value(96.0)})}), (Jmod(i_25796, 3.0) + ((Jmod(i_25796, 3.0) < 0.0) ? 3.0 : 0.0)))}; call(mat5_25795, undefined, t47890, uint32_t(1)); })}; invoke(t47888, NM(107), SITE(30451), t47889, uint32_t(5)); }); });
(void)({ const Value t47891 = P15_25793; ({ const Value t47892[] = {listed({listed({Value(a2_25824), Value(4.7)}), listed({Value(a2_25824), Value(6.3)}), listed({Value(a2_25824), Value(6.95), Value((a2_25824 + (w_25801 * 0.1))), Value(7.0)}), listed({Value((a2_25824 + (w_25801 * 0.2))), Value(6.95), Value((a2_25824 + (w_25801 * 0.2))), Value(6.3)}), listed({Value((a2_25824 + (w_25801 * 0.2))), Value(4.7)})}), (less(q2_25825, Value(0.5), 0) ? ({ const Value t47893[] = {K_25792, Value((num(q2_25825) * 2.0))}; call(G.pane3_2428, undefined, t47893, uint32_t(2)); }) : sh3_25822)}; invoke(t47891, NM(501), SITE(30452), t47892, uint32_t(2)); }); });
if (big3_25800) {
(void)({ const Value t47894 = P15_25793; ({ const Value t47895[] = {({ Arr* t47896 = array(2); t47896->push(listed({listed({Value((a2_25824 + (w_25801 * 0.1))), Value(4.7)}), listed({Value((a2_25824 + (w_25801 * 0.1))), Value(7.0)})})); spread(t47896, (less(q2_25825, Value(0.5), 0) ? Value(array()) : ({ const Value t47897 = listed({Value(5.0), Value(5.4), Value(5.8), Value(6.2)}); ({ const Value t47898[] = {Value(function(w2915, "", 1, {Value(a2_25824), Value(w_25801)}, 2))}; invoke(t47897, NM(16), SITE(30453), t47898, uint32_t(1)); }); }))); Value{t47896}; }), ({ const Value t47899[] = {K_25792, Value(0.28)}; call(G.shade5_2505, undefined, t47899, uint32_t(2)); }), Value(0.6)}; invoke(t47894, NM(261), SITE(30454), t47895, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t47900 = P15_25793; ({ const Value t47901[] = {Value((-0.12)), Value(7.95), Value((w_25801 + 0.24)), Value(0.4), pale2_25821}; invoke(t47900, NM(107), SITE(30455), t47901, uint32_t(5)); }); });
if (less(({ const Value t47902[] = {Value(6.0)}; call(r_25794, undefined, t47902, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t47903 = P15_25793; ({ const Value t47904[] = {listed({listed({Value((w_25801 * 0.2)), Value(8.35)}), listed({Value((w_25801 * 0.3)), Value(9.3), Value((w_25801 / 2.0)), Value(9.4)}), listed({Value((w_25801 * 0.7)), Value(9.3), Value((w_25801 * 0.8)), Value(8.35)})}), wall5_25820}; invoke(t47903, NM(501), SITE(30456), t47904, uint32_t(2)); }); });
} else {
{
(void)({ const Value t47905 = P15_25793; ({ const Value t47906[] = {Value(0.0), Value(8.35), Value(w_25801), Value(0.7), wall5_25820}; invoke(t47905, NM(107), SITE(30457), t47906, uint32_t(5)); }); });
{ double e_25827 = 0.0;
for (; (e_25827 < 5.0); (e_25827 = (e_25827 + 1.0))) {
(void)({ const Value t47908 = P15_25793; ({ const Value t47909[] = {Value((0.3 + ((e_25827 * (w_25801 - 0.9)) / 4.0))), Value(8.5), Value(0.35), Value(0.4), pale2_25821, Value(false)}; invoke(t47908, NM(107), SITE(30458), t47909, uint32_t(6)); }); });
} }
}
}
(void)f2910(K_25792, P15_25793, 0.1, (w_25801 - 0.2), 8.6, 1.1, 0.0, tile_25806, false);
if (less(({ const Value t47910[] = {Value(7.0)}; call(r_25794, undefined, t47910, uint32_t(1)); }), Value(0.4), 0)) {
{
Value q2_25828 = ({ Value t47911 = G.NEON3_2424; element(t47911, element(G.SILK_2522, (Jmod(i_25796, 6.0) + ((Jmod(i_25796, 6.0) < 0.0) ? 6.0 : 0.0)))); });
for (Walk t47912(listed({Value(0.45), Value((w_25801 - 0.45))})); t47912.next();) { Value d_25829 = t47912.now();
(void)({ const Value t47913[] = {K_25792, P15_25793, d_25829, Value(2.4), q2_25828, Value(0.34)}; call(G.silk_2524, undefined, t47913, uint32_t(6)); });
}
}
}
}
} else {
if ((kind3_25804 == 2.0)) {
{
(void)({ const Value t47914 = P15_25793; ({ const Value t47915[] = {Value(0.0), Value(0.0), Value(w_25801), Value(2.9), ({ const Value t47916[] = {listed({Value(196.0), Value(164.0), Value(112.0)})}; call(mat5_25795, undefined, t47916, uint32_t(1)); })}; invoke(t47914, NM(107), SITE(30459), t47915, uint32_t(5)); }); });
(void)f2912(0.4, (w_25801 - 0.4), 2.3, P15_25793, open11_25803, K_25792, L3_25799, wood4_25805, i_25796, mat5_25795, big3_25800, r_25794, X_25798, w_25801);
(void)f2910(K_25792, P15_25793, (-0.1), (w_25801 + 0.2), 2.75, 2.2, 0.7, ({ const Value t47917[] = {listed({Value(118.0), Value(100.0), Value(82.0)})}; call(mat5_25795, undefined, t47917, uint32_t(1)); }), big3_25800);
if (big3_25800) {
{ double e_25830 = 0.0;
for (; (e_25830 < 4.0); (e_25830 = (e_25830 + 1.0))) {
(void)({ const Value t47919 = P15_25793; ({ const Value t47920[] = {({ const Value t47921[] = {Value(((i_25796 * 3.0) + e_25830)), Value((w_25801 * (0.2 + (0.22 * e_25830)))), Value((3.4 + (1.1 * num(({ const Value t47922[] = {Value(i_25796), Value(e_25830)}; call(G.hash_228, undefined, t47922, uint32_t(2)); }))))), Value(0.5), Value(0.16), Value(9.0), Value(0.4)}; call(G.blob2_2443, undefined, t47921, uint32_t(7)); }), ({ const Value t47923[] = {listed({Value(111.0), Value(123.0), Value(83.0)})}; call(mat5_25795, undefined, t47923, uint32_t(1)); }), Value(false)}; invoke(t47919, NM(260), SITE(30460), t47920, uint32_t(3)); }); });
} }
}
{ double e_25831 = 0.0;
for (; (e_25831 < 2.0); (e_25831 = (e_25831 + 1.0))) {
(void)({ const Value t47925[] = {K_25792, P15_25793, Value((w_25801 * (0.3 + (0.4 * e_25831)))), Value(2.35), ({ Value t47927 = G.NEON3_2424; element(t47927, ({ Value t47926 = G.SILK_2522; element(t47926, Jmod(double(i32((i_25796 + e_25831)) & i32(255.0)), 6.0)); })); })}; call(G.silk_2524, undefined, t47925, uint32_t(5)); });
} }
(void)({ const Value t47928 = P15_25793; ({ const Value t47929[] = {Value(0.5), Value(0.4), Value(1.8), Value(0.1), wood4_25805}; invoke(t47928, NM(107), SITE(30461), t47929, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t47930 = P15_25793; ({ const Value t47931[] = {Value(0.0), Value(0.0), Value(w_25801), Value(7.4), ({ const Value t47932[] = {({ Value t47934 = listed({listed({Value(226.0), Value(202.0), Value(134.0)}), listed({Value(222.0), Value(186.0), Value(124.0)}), listed({Value(214.0), Value(206.0), Value(178.0)}), listed({Value(196.0), Value(206.0), Value(186.0)})}); element(t47934, double(i32((num(({ const Value t47933[] = {Value(30.0)}; call(r_25794, undefined, t47933, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_25795, undefined, t47932, uint32_t(1)); })}; invoke(t47930, NM(107), SITE(30462), t47931, uint32_t(5)); }); });
(void)({ const Value t47935 = P15_25793; ({ const Value t47936[] = {Value(0.0), Value(7.3), Value(w_25801), Value(0.5), ({ const Value t47937[] = {listed({Value(238.0), Value(232.0), Value(212.0)})}; call(mat5_25795, undefined, t47937, uint32_t(1)); })}; invoke(t47935, NM(107), SITE(30463), t47936, uint32_t(5)); }); });
(void)({ const Value t47938 = P15_25793; ({ const Value t47939[] = {Value(0.1), Value(3.6), Value((w_25801 - 0.2)), Value(0.3), ({ const Value t47940[] = {listed({Value(238.0), Value(232.0), Value(212.0)})}; call(mat5_25795, undefined, t47940, uint32_t(1)); })}; invoke(t47938, NM(107), SITE(30464), t47939, uint32_t(5)); }); });
Value sh3_25832 = ({ const Value t47941[] = {listed({Value(86.0), Value(116.0), Value(92.0)})}; call(mat5_25795, undefined, t47941, uint32_t(1)); });
{ double e_25833 = 0.0;
for (; (e_25833 < 2.0); (e_25833 = (e_25833 + 1.0))) {
{
(void)({ const Value t47943[] = {K_25792, P15_25793, Value((w_25801 * (0.22 + (0.42 * e_25833)))), Value(4.4), Value(0.75), Value(2.0), sh3_25832, ({ const Value t47944[] = {Value((20.0 + e_25833))}; call(r_25794, undefined, t47944, uint32_t(1)); }), Value(big3_25800)}; call(G.louvre_2525, undefined, t47943, uint32_t(9)); });
(void)({ const Value t47945[] = {K_25792, P15_25793, Value((w_25801 * (0.22 + (0.42 * e_25833)))), Value(0.9), Value(0.75), Value(1.9), sh3_25832, ({ const Value t47946[] = {Value((23.0 + e_25833))}; call(r_25794, undefined, t47946, uint32_t(1)); }), Value(big3_25800)}; call(G.louvre_2525, undefined, t47945, uint32_t(9)); });
}
} }
(void)f2910(K_25792, P15_25793, 0.3, (w_25801 - 0.6), 7.8, 1.3, 0.1, tile_25806, big3_25800);
if (less(({ const Value t47947[] = {Value(27.0)}; call(r_25794, undefined, t47947, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t47948[] = {K_25792, P15_25793, Value((less(({ const Value t47949[] = {Value(28.0)}; call(r_25794, undefined, t47949, uint32_t(1)); }), Value(0.6), 0) ? (w_25801 - 0.3) : 0.4)), Value((6.6 + (2.0 * num(({ const Value t47950[] = {Value(29.0)}; call(r_25794, undefined, t47950, uint32_t(1)); }))))), Value(4.0), ({ const Value t47951[] = {listed({Value(94.0), Value(112.0), Value(69.0)})}; call(mat5_25795, undefined, t47951, uint32_t(1)); })}; call(G.plant4_2478, undefined, t47948, uint32_t(6)); });
} else {
if (less(({ const Value t47952[] = {Value(28.0)}; call(r_25794, undefined, t47952, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t47953[] = {K_25792, P15_25793, Value((w_25801 * 0.5)), Value(3.9), Value(1.2), Value(1.1), Value(double(i32(i_25796) & i32(63.0))), mat5_25795}; call(G.bougain_2523, undefined, t47953, uint32_t(8)); });
}
}
}
}
}
}
return undefined;
}
// at15 79924
Value f2942(Value X_26070, Value z_26071, Value PX_26063, Value PY_26064, Value H6_26067) { 
return listed({({ const Value t48522[] = {X_26070, z_26071}; call(PX_26063, undefined, t48522, uint32_t(2)); }), ({ const Value t48523[] = {H6_26067, z_26071}; call(PY_26064, undefined, t48523, uint32_t(2)); })});
}
// clayhouse 80318
Value f2979(Value K_26423, Value P15_26424, Value r_26425, Value mat5_26426, Value i_26427, Value W9_26428, Value X_26429) { Globals& G = *now_; 
if (less(({ const Value t49205[] = {Value(1.0)}; call(r_26425, undefined, t49205, uint32_t(1)); }), Value(0.9), 1)) {
{
(void)({ Value t49210 = (less(({ const Value t49206[] = {Value(2.0)}; call(r_26425, undefined, t49206, uint32_t(1)); }), Value(0.5), 0) ? TX(2079) : TX(2028)); Value t49211 = add(X_26429, Value(4.0)); double t49212 = (6.0 + (2.0 * num(({ const Value t49207[] = {Value(3.0)}; call(r_26425, undefined, t49207, uint32_t(1)); })))); double t49213 = double(i32(num(i_26427)) & i32(15.0)); Value t49214 = ({ 0.0; undefined; }); f2711(K_26423, t49210, t49211, Value(61.0), Value(t49212), Value(t49213), mat5_26426, t49214, ({ const Value t49208 = P15_26424; ({ const Value t49209[] = {Value(0.0)}; invoke(t49208, NM(256), SITE(31118), t49209, uint32_t(1)); }); })); });
return undefined;
}
}
Value w_26430 = (less(({ const Value t49217[] = {Value(4.0)}; call(r_26425, undefined, t49217, uint32_t(1)); }), Value(0.6), 0) ? add(W9_26428, Value(0.03)) : Value(({ double t49216 = (num(W9_26428) - 0.6); (t49216 - (1.4 * num(({ const Value t49215[] = {Value(4.0)}; call(r_26425, undefined, t49215, uint32_t(1)); })))); }))); Value h4_26431 = (truthy(({ const double t49221 = double(i32(num(i_26427)) & i32(1.0)); !truthy(t49221) ? Value(t49221) : Value(less(({ const Value t49220[] = {Value(5.0)}; call(r_26425, undefined, t49220, uint32_t(1)); }), Value(0.56), 0)); })) ? add(Value(6.4), ({ const Value t49218[] = {Value(6.0)}; call(r_26425, undefined, t49218, uint32_t(1)); })) : Value((3.6 + (0.7 * num(({ const Value t49219[] = {Value(6.0)}; call(r_26425, undefined, t49219, uint32_t(1)); })))))); Value Q5_26432 = ({ Obj* t49222 = object(3); copyInto(t49222, P15_26424); t49222->put(NM(108), Value(function(w2980, "X", 1, {P15_26424, w_26430}, 2))); t49222->put(NM(256), get(P15_26424, NM(256), SITE(31119))); Value{t49222}; });
(void)({ Q5_26432; undefined; });
if (less(({ const Value t49223[] = {Value(7.0)}; call(r_26425, undefined, t49223, uint32_t(1)); }), Value(0.42), 0)) {
{
(void)f2787(K_26423, P15_26424, Value(function(w2981, "", 1, {r_26425}, 2)), mat5_26426, i_26427, w_26430, X_26429, TX(2080));
return undefined;
}
}
Value q2_26433 = ({ const Value t49224[] = {K_26423, ({ const Value t49225 = P15_26424; ({ const Value t49226[] = {Value((num(w_26430) / 2.0))}; invoke(t49225, NM(108), SITE(31120), t49226, uint32_t(1)); }); }), ({ const Value t49227 = P15_26424; ({ const Value t49228[] = {Value(0.0)}; invoke(t49227, NM(256), SITE(31121), t49228, uint32_t(1)); }); }), get(P15_26424, NM(250), SITE(31122)), get(P15_26424, NM(254), SITE(31123))}; call(G.pen5_2429, undefined, t49224, uint32_t(5)); });
(void)({ Value t49231 = ({ Value t49230 = G.MUD_2559; element(t49230, double(i32((num(({ const Value t49229[] = {Value(20.0)}; call(r_26425, undefined, t49229, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); f2958(K_26423, q2_26433, mat5_26426, r_26425, w_26430, h4_26431, t49231, less(get(P15_26424, NM(250), SITE(31124)), Value(3.0), 1)); });
if (less(h4_26431, Value(6.0), 1)) {
{
{ double e_26436 = 0.0;
for (; (e_26436 < 4.0); (e_26436 = (e_26436 + 1.0))) {
{
(void)({ const Value t49233 = q2_26433; ({ const Value t49234[] = {listed({listed({Value(({ double t49236 = (((-num(w_26430)) / 2.0) + 0.5); (t49236 + (({ double t49235 = e_26436; (t49235 * (num(w_26430) - 1.4)); }) / 3.0)); })), Value(0.0)}), listed({Value(({ double t49238 = (((-num(w_26430)) / 2.0) + 0.6); (t49238 + (({ double t49237 = e_26436; (t49237 * (num(w_26430) - 1.4)); }) / 3.0)); })), add(h4_26431, Value(0.9))}), listed({Value(({ double t49240 = (((-num(w_26430)) / 2.0) + 0.9); (t49240 + (({ double t49239 = e_26436; (t49239 * (num(w_26430) - 1.4)); }) / 3.0)); })), add(h4_26431, Value(1.2))}), listed({Value(({ double t49242 = (((-num(w_26430)) / 2.0) + 1.0); (t49242 + (({ double t49241 = e_26436; (t49241 * (num(w_26430) - 1.4)); }) / 3.0)); })), add(h4_26431, Value(0.9))}), listed({Value(({ double t49244 = (((-num(w_26430)) / 2.0) + 1.1); (t49244 + (({ double t49243 = e_26436; (t49243 * (num(w_26430) - 1.4)); }) / 3.0)); })), Value(0.0)})}), ({ const Value t49245[] = {({ const Value t49248 = ({ Value t49247 = G.MUD_2559; element(t49247, double(i32((num(({ const Value t49246[] = {Value(20.0)}; call(r_26425, undefined, t49246, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); ({ const Value t49249[] = {Value(function(w2982, "", 1, {}, 2))}; invoke(t49248, NM(16), SITE(31125), t49249, uint32_t(1)); }); })}; call(mat5_26426, undefined, t49245, uint32_t(1)); }), Value(less(get(P15_26424, NM(250), SITE(31126)), Value(3.0), 1))}; invoke(t49233, NM(260), SITE(31127), t49234, uint32_t(3)); }); });
{ double k_26438 = 0.0;
for (; (k_26438 < 2.0); (k_26438 = (k_26438 + 1.0))) {
(void)({ const Value t49251 = q2_26433; ({ const Value t49252[] = {listed({listed({listed({Value(({ double t49254 = (((-num(w_26430)) / 2.0) + 0.5); (t49254 + (({ double t49253 = e_26436; (t49253 * (num(w_26430) - 1.4)); }) / 3.0)); })), Value((num(h4_26431) * (0.5 + (0.3 * k_26438))))}), listed({Value(({ double t49256 = (((-num(w_26430)) / 2.0) + 1.5); (t49256 + (({ double t49255 = e_26436; (t49255 * (num(w_26430) - 1.4)); }) / 3.0)); })), Value((num(h4_26431) * (0.5 + (0.3 * k_26438))))})})}), ({ const Value t49257[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; call(mat5_26426, undefined, t49257, uint32_t(1)); }), Value(1.3)}; invoke(t49251, NM(261), SITE(31128), t49252, uint32_t(3)); }); });
} }
}
} }
}
}
return undefined;
}
Value w2979(const Call& c) { (void)c;  return Value(f2979(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// ok2 84348
bool f3004(double X_26676, Value K_26652) { Globals& G = *now_; 
return less(({ const Value t49734[] = {K_26652, Value(X_26676), TX(2088)}; call(G.share4_2698, undefined, t49734, uint32_t(3)); }), Value(0.6), 1);
}
// state4 86632
Value f3059(double X_27201, Value sd_27190, Value n3_27172, Value F6_27189) { Globals& G = *now_; 
return ({ const Value t50798[] = {sd_27190, add(Value(1760.0), n3_27172), Value(std::floor((X_27201 / num(F6_27189))))}; call(G.hash_228, undefined, t50798, uint32_t(3)); });
}
// function 89908
Value w3106(const Call& c) { (void)c;      
return construct(global(NM(472), SITE(32845)), nullptr, uint32_t(0));
}
// function 92081
Value w3196(const Call& c) { (void)c;   const Value q2_28300 = c.fn->held_()[0];  Value e_28305 = c[0]; 
return listed({listed({e_28305, Value((num(element(q2_28300, 2.0)) - 0.13))}), listed({e_28305, add(element(q2_28300, 2.0), Value(0.65))})});
}
// rockRoof 94075
Value f3377(Value K_29507, Value q2_29508, double a2_29509, double b_29510) { Globals& G = *now_; 
const Value t56172 = K_29507; needObject(t56172); Value c2_29511 = get(t56172, NM(154), SITE(35342)); Value f3_29512 = get(t56172, NM(196), SITE(35343)); Value dz_29513 = get(t56172, NM(300), SITE(35344)); Value PX_29514 = get(t56172, NM(311), SITE(35345)); Value PY_29515 = get(t56172, NM(312), SITE(35346)); double m3_29516 = (num(f3_29512) / num(add(G.Z0_3000, dz_29513)));
(void)({ const Value t56173 = c2_29511; invoke(t56173, NM(174), SITE(35347), nullptr, uint32_t(0)); });
(void)({ const Value t56174 = c2_29511; ({ const Value t56175[] = {({ const Value t56176[] = {Value(a2_29509), G.Z0_3000}; call(PX_29514, undefined, t56176, uint32_t(2)); }), ({ const Value t56177[] = {({ Value t56178 = f3378(a2_29509, K_29507); add(t56178, Value(G.H3_3002)); }), G.Z0_3000}; call(PY_29515, undefined, t56177, uint32_t(2)); })}; invoke(t56174, NM(181), SITE(35348), t56175, uint32_t(2)); }); });
(void)({ const Value t56179 = c2_29511; ({ const Value t56180[] = {({ const Value t56181[] = {Value(b_29510), G.Z0_3000}; call(PX_29514, undefined, t56181, uint32_t(2)); }), ({ const Value t56182[] = {({ Value t56183 = f3378(b_29510, K_29507); add(t56183, Value(G.H3_3002)); }), G.Z0_3000}; call(PY_29515, undefined, t56182, uint32_t(2)); })}; invoke(t56179, NM(180), SITE(35349), t56180, uint32_t(2)); }); });
(void)({ const Value t56184 = c2_29511; ({ const Value t56185[] = {({ const Value t56186[] = {Value(b_29510), G.Z0_3000}; call(PX_29514, undefined, t56186, uint32_t(2)); }), ({ const Value t56187[] = {add(({ Value t56188 = f3378(b_29510, K_29507); add(t56188, Value(G.H3_3002)); }), Value(1.0)), G.Z0_3000}; call(PY_29515, undefined, t56187, uint32_t(2)); })}; invoke(t56184, NM(180), SITE(35350), t56185, uint32_t(2)); }); });
(void)({ const Value t56189 = c2_29511; ({ const Value t56190[] = {({ const Value t56191[] = {Value(a2_29509), G.Z0_3000}; call(PX_29514, undefined, t56191, uint32_t(2)); }), ({ const Value t56192[] = {add(({ Value t56193 = f3378(a2_29509, K_29507); add(t56193, Value(G.H3_3002)); }), Value(1.0)), G.Z0_3000}; call(PY_29515, undefined, t56192, uint32_t(2)); })}; invoke(t56189, NM(180), SITE(35351), t56190, uint32_t(2)); }); });
(void)({ const Value t56194 = c2_29511; invoke(t56194, NM(179), SITE(35352), nullptr, uint32_t(0)); });
(void)({ const Value t56196 = ({ const Value t56195[] = {K_29507, listed({Value(150.0), Value(146.0), Value(138.0)}), Value(0.46)}; call(G.lit5_3010, undefined, t56195, uint32_t(3)); }); set(c2_29511, NM(25), t56196, SITE(35353)); t56196; });
(void)({ const Value t56197 = c2_29511; invoke(t56197, NM(176), SITE(35354), nullptr, uint32_t(0)); });
(void)({ const Value t56200 = ({ const Value t56198 = K_29507; ({ const Value t56199[] = {listed({Value(200.0), Value(198.0), Value(190.0)}), Value(0.3)}; invoke(t56198, NM(248), SITE(35355), t56199, uint32_t(2)); }); }); set(c2_29511, NM(173), t56200, SITE(35356)); t56200; });
(void)({ const double t56201 = 1.0; set(c2_29511, NM(177), Value(t56201), SITE(35357)); t56201; });
(void)({ const Value t56202 = c2_29511; invoke(t56202, NM(178), SITE(35358), nullptr, uint32_t(0)); });
(void)({ const Value t56203 = c2_29511; invoke(t56203, NM(174), SITE(35359), nullptr, uint32_t(0)); });
{ double X_29519 = (std::ceil((a2_29509 / 3.0)) * 3.0);
for (; (X_29519 < b_29510); (void)(X_29519 = (X_29519 + 3.0))) {
{
(void)({ const Value t56205 = c2_29511; ({ const Value t56206[] = {({ const Value t56207[] = {Value(X_29519), G.Z0_3000}; call(PX_29514, undefined, t56207, uint32_t(2)); }), ({ const Value t56208[] = {add(({ Value t56209 = f3378(X_29519, K_29507); add(t56209, Value(G.H3_3002)); }), Value(0.5)), G.Z0_3000}; call(PY_29515, undefined, t56208, uint32_t(2)); })}; invoke(t56205, NM(181), SITE(35360), t56206, uint32_t(2)); }); });
(void)({ const Value t56210 = c2_29511; ({ const Value t56211[] = {({ const Value t56212[] = {Value((X_29519 + 0.6)), G.Z0_3000}; call(PX_29514, undefined, t56212, uint32_t(2)); }), ({ const Value t56213[] = {add(({ Value t56214 = f3378(X_29519, K_29507); add(t56214, Value(G.H3_3002)); }), Value(2.4)), G.Z0_3000}; call(PY_29515, undefined, t56213, uint32_t(2)); })}; invoke(t56210, NM(180), SITE(35361), t56211, uint32_t(2)); }); });
}
} }
(void)({ const Value t56217 = ({ const Value t56215 = K_29507; ({ const Value t56216[] = {listed({Value(170.0), Value(172.0), Value(172.0)}), Value(0.34)}; invoke(t56215, NM(248), SITE(35362), t56216, uint32_t(2)); }); }); set(c2_29511, NM(173), t56217, SITE(35363)); t56217; });
(void)({ const double t56218 = Jmax(1.0, (0.07 * m3_29516)); set(c2_29511, NM(177), Value(t56218), SITE(35364)); t56218; });
(void)({ const Value t56219 = c2_29511; invoke(t56219, NM(178), SITE(35365), nullptr, uint32_t(0)); });
return undefined;
}
// mast2 95280
Value f3423(Value K_29817, Value B13_29818, Value P15_29819, Value x_29820) { 
Value m3_29821 = get(B13_29818, NM(250), SITE(35783)); Value t_29822 = get(K_29817, NM(148), SITE(35784));
(void)({ const Value t56953 = B13_29818; ({ const Value t56954[] = {listed({listed({listed({x_29820, Value(4.3)}), listed({x_29820, Value(7.2)})}), listed({listed({Value((num(x_29820) - 0.5)), Value(5.9)}), listed({add(x_29820, Value(0.5)), Value(5.9)})}), listed({listed({Value((num(x_29820) - 0.34)), Value(6.5)}), listed({add(x_29820, Value(0.34)), Value(6.5)})})}), Value(Jmax(1.1, (0.05 * num(m3_29821)))), Value(1.0), ({ const Value t56955[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(P15_29819, undefined, t56955, uint32_t(1)); })}; invoke(t56953, NM(261), SITE(35785), t56954, uint32_t(4)); }); });
(void)({ const Value t56956 = B13_29818; ({ const Value t56957[] = {listed({listed({add(x_29820, Value(0.1)), Value(4.84)}), listed({add(x_29820, Value(0.52)), Value(5.3)}), listed({add(x_29820, Value(0.46)), Value(4.72)})}), ({ const Value t56958[] = {listed({Value(214.0), Value(214.0), Value(206.0)})}; call(P15_29819, undefined, t56958, uint32_t(1)); })}; invoke(t56956, NM(293), SITE(35786), t56957, uint32_t(2)); }); });
(void)({ const Value t56959 = B13_29818; ({ const Value t56960[] = {listed({listed({listed({add(x_29820, Value(0.3)), Value(5.02)}), listed({add(x_29820, Value(0.62)), Value(4.9)})})}), Value(1.0), Value(0.9)}; invoke(t56959, NM(261), SITE(35787), t56960, uint32_t(3)); }); });
(void)({ const Value t56961 = B13_29818; ({ const Value t56962[] = {Value((num(x_29820) - 0.16)), Value(2.4), Value(0.32), Value(0.5), ({ const Value t56963[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; call(P15_29819, undefined, t56963, uint32_t(1)); })}; invoke(t56961, NM(229), SITE(35788), t56962, uint32_t(5)); }); });
double on13_29823 = (0.5 + (0.5 * std::sin((num(t_29822) * 2.2))));
(void)({ Value t56967 = get(K_29817, NM(154), SITE(35790)); ({ const Value t56966 = ({ const Value t56964 = K_29817; ({ const Value t56965[] = {listed({Value(255.0), Value(92.0), Value(72.0)}), Value((0.4 + ((0.6 * on13_29823) * on13_29823)))}; invoke(t56964, NM(248), SITE(35789), t56965, uint32_t(2)); }); }); set(t56967, NM(25), t56966, SITE(35791)); t56966; }); });
(void)({ const Value t56968 = get(K_29817, NM(154), SITE(35792)); ({ const Value t56969[] = {Value((({ Value t56972 = ({ const Value t56970 = B13_29818; ({ const Value t56971[] = {x_29820}; invoke(t56970, NM(108), SITE(35793), t56971, uint32_t(1)); }); }); (num(t56972) - (0.05 * num(m3_29821))); }) - 0.6)), ({ const Value t56973 = B13_29818; ({ const Value t56974[] = {Value(7.32), x_29820}; invoke(t56973, NM(256), SITE(35794), t56974, uint32_t(2)); }); }), Value(((0.1 * num(m3_29821)) + 1.2)), Value(((0.1 * num(m3_29821)) + 1.2))}; invoke(t56968, NM(44), SITE(35795), t56969, uint32_t(4)); }); });
return undefined;
}
Value w3423(const Call& c) { (void)c;  return Value(f3423(c[0], c[1], c[2], c[3])); }
// r 97456
Value f3517(double e_30585, Value sd_30572, Value n3_30557, Box* i_30575) { Globals& G = *now_; 
return ({ const Value t58514[] = {sd_30572, Value(((3560.0 + (num(n3_30557) * 10.0)) + e_30585)), i_30575->v}; call(G.hash_228, undefined, t58514, uint32_t(3)); });
}
// r 98380
Value f3613(double n3_31251, double s2_31245) { Globals& G = *now_; 
return ({ const Value t60260[] = {Value(s2_31245), Value(n3_31251), Value(71.0)}; call(G.hash_228, undefined, t60260, uint32_t(3)); });
}
// scramble 99124
Value f3675(Value K_31666, Value i_31667, Value T5_31668) { Globals& G = *now_; 
Value P15_31669 = ({ const Value t61239[] = {K_31666, T5_31668}; call(G.at7_3266, undefined, t61239, uint32_t(2)); }); Value f3_31670 = ({ const Value t61240[] = {K_31666}; call(G.near6_2426, undefined, t61240, uint32_t(1)); }); const Value t61241 = K_31666; needObject(t61241); Value L3_31671 = get(t61241, NM(186), SITE(38089)); Value c2_31672 = get(t61241, NM(154), SITE(38090)); Value s2_31673 = get(i_31667, NM(131), SITE(38091)); const Value t61242 = T5_31668; needObject(t61242); Value r_31674 = get(t61242, NM(152), SITE(38092));
(void)({ const Value t61243 = P15_31669; ({ const Value t61244[] = {Value((-24.0)), Value(0.0), Value(15.0), Value(36.0), ({ const Value t61245[] = {listed({Value(148.0), Value(152.0), Value(154.0)})}; call(f3_31670, undefined, t61245, uint32_t(1)); })}; invoke(t61243, NM(107), SITE(38093), t61244, uint32_t(5)); }); });
(void)({ const Value t61246[] = {K_31666, P15_31669, Value((-23.4)), Value(4.0), Value(13.8), Value(31.0), Value(6.0), Value(9.0), s2_31673, made(SHAPE(560), {Value(0.8), Value(0.6)})}; call(G.panes4_3166, undefined, t61246, uint32_t(10)); });
(void)({ const Value t61247[] = {K_31666, P15_31669, Value((-23.0)), Value(14.0), Value(13.0), Value(9.0), Value(0.0), s2_31673}; call(G.face2_3275, undefined, t61247, uint32_t(8)); });
(void)({ const Value t61248[] = {K_31666, P15_31669, Value((-22.6)), Value(25.0), Value(5.0), Value(9.0), Value(1.0), add(s2_31673, Value(3.0))}; call(G.face2_3275, undefined, t61248, uint32_t(8)); });
{ double e_31680 = 0.0;
for (; (e_31680 < 4.0); (e_31680 = (e_31680 + 1.0))) {
(void)({ const Value t61250[] = {K_31666, P15_31669, Value(((-16.4) + (e_31680 * 1.85))), Value(24.6), Value(1.6), Value(9.4), ({ const Value t61251[] = {get(G.WORD_3156, NM(1029), SITE(38094)), ({ const Value t61252[] = {Value((20.0 + e_31680))}; call(r_31674, undefined, t61252, uint32_t(1)); })}; call(G.pickOf3_3214, undefined, t61251, uint32_t(2)); }), ({ Value t61254 = G.BAND_3146; element(t61254, ({ const Value t61253[] = {add(s2_31673, Value(e_31680)), Value(8.0)}; call(G.mod2_3213, undefined, t61253, uint32_t(2)); })); }), made(SHAPE(578), {Value(1.0)})}; call(G.plate4_3165, undefined, t61250, uint32_t(9)); });
} }
(void)({ const Value t61255 = P15_31669; ({ const Value t61256[] = {Value(9.0), Value(0.0), Value(15.0), Value(30.0), ({ const Value t61257[] = {listed({Value(188.0), Value(184.0), Value(176.0)})}; call(f3_31670, undefined, t61257, uint32_t(1)); })}; invoke(t61255, NM(107), SITE(38095), t61256, uint32_t(5)); }); });
(void)({ const Value t61258[] = {K_31666, P15_31669, Value(9.6), Value(14.4), Value(13.8), Value(15.0), Value(6.0), Value(4.0), add(s2_31673, Value(9.0)), made(SHAPE(560), {Value(0.8), Value(0.6)})}; call(G.panes4_3166, undefined, t61258, uint32_t(10)); });
(void)({ const Value t61259[] = {K_31666, P15_31669, Value(9.8), Value(5.4), Value(13.4), Value(8.0), Value(2.0), add(s2_31673, Value(6.0))}; call(G.face2_3275, undefined, t61259, uint32_t(8)); });
(void)({ const Value t61260[] = {K_31666, P15_31669, Value(10.0), Value(30.4), Value(13.0), Value(3.2), ({ const Value t61261[] = {get(G.WORD_3156, NM(1666), SITE(38096)), ({ const Value t61262[] = {Value(3.0)}; call(r_31674, undefined, t61262, uint32_t(1)); })}; call(G.pickOf3_3214, undefined, t61261, uint32_t(2)); }), ({ Value t61264 = G.BAND_3146; element(t61264, ({ const Value t61263[] = {add(s2_31673, Value(2.0)), Value(8.0)}; call(G.mod2_3213, undefined, t61263, uint32_t(2)); })); }), Value(object())}; call(G.plate4_3165, undefined, t61260, uint32_t(9)); });
Value g_31675 = ({ const Value t61265 = c2_31672; ({ const Value t61266[] = {({ const Value t61267 = P15_31669; ({ const Value t61268[] = {Value((-9.0))}; invoke(t61267, NM(108), SITE(38097), t61268, uint32_t(1)); }); }), Value(0.0), ({ const Value t61269 = P15_31669; ({ const Value t61270[] = {Value(9.0)}; invoke(t61269, NM(108), SITE(38098), t61270, uint32_t(1)); }); }), Value(0.0)}; invoke(t61265, NM(280), SITE(38099), t61266, uint32_t(4)); }); }); Value ga_31676 = ({ const Value t61271 = L3_31671; ({ const Value t61272[] = {listed({Value(96.0), Value(122.0), Value(142.0)})}; invoke(t61271, NM(282), SITE(38100), t61272, uint32_t(1)); }); }); Value hi_31677 = ({ const Value t61273 = K_31666; ({ const Value t61274[] = {ga_31676, get(L3_31671, NM(289), SITE(38101)), Value(0.45)}; invoke(t61273, NM(249), SITE(38102), t61274, uint32_t(3)); }); });
(void)({ const Value t61275 = g_31675; ({ const Value t61276[] = {Value(0.0), ({ const Value t61277 = K_31666; ({ const Value t61278[] = {({ const Value t61279 = K_31666; ({ const Value t61280[] = {ga_31676, G.BLACK20_3142, Value(0.3)}; invoke(t61279, NM(249), SITE(38103), t61280, uint32_t(3)); }); })}; invoke(t61277, NM(248), SITE(38104), t61278, uint32_t(1)); }); })}; invoke(t61275, NM(43), SITE(38105), t61276, uint32_t(2)); }); });
(void)({ const Value t61281 = g_31675; ({ const Value t61282[] = {Value(0.36), ({ const Value t61283 = K_31666; ({ const Value t61284[] = {hi_31677}; invoke(t61283, NM(248), SITE(38106), t61284, uint32_t(1)); }); })}; invoke(t61281, NM(43), SITE(38107), t61282, uint32_t(2)); }); });
(void)({ const Value t61285 = g_31675; ({ const Value t61286[] = {Value(1.0), ({ const Value t61287 = K_31666; ({ const Value t61288[] = {({ const Value t61289 = K_31666; ({ const Value t61290[] = {ga_31676, G.BLACK20_3142, Value(0.34)}; invoke(t61289, NM(249), SITE(38108), t61290, uint32_t(3)); }); })}; invoke(t61287, NM(248), SITE(38109), t61288, uint32_t(1)); }); })}; invoke(t61285, NM(43), SITE(38110), t61286, uint32_t(2)); }); });
(void)({ const Value t61291 = P15_31669; ({ const Value t61292[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(27.0), g_31675}; invoke(t61291, NM(107), SITE(38111), t61292, uint32_t(5)); }); });
{ double e_31681 = 1.0;
for (; (e_31681 < 9.0); (e_31681 = (e_31681 + 1.0))) {
(void)({ const Value t61294 = P15_31669; ({ const Value t61295[] = {Value((-9.0)), Value((e_31681 * 3.0)), Value(18.0), Value(0.3), ({ const Value t61296[] = {listed({Value(190.0), Value(196.0), Value(198.0)})}; call(f3_31670, undefined, t61296, uint32_t(1)); }), Value(false)}; invoke(t61294, NM(107), SITE(38112), t61295, uint32_t(6)); }); });
} }
if (less(({ const Value t61297[] = {K_31666}; call(G.eve3_3159, undefined, t61297, uint32_t(1)); }), Value(0.03), 1)) {
{
{ double e_31682 = 0.0;
for (; (e_31682 < 8.0); (e_31682 = (e_31682 + 1.0))) {
if (((e_31682 < 3.0) || less(({ const Value t61299[] = {Value((30.0 + e_31682))}; call(r_31674, undefined, t61299, uint32_t(1)); }), Value(0.8), 0))) {
(void)({ const Value t61300 = P15_31669; ({ const Value t61301[] = {Value((-9.0)), Value(((e_31682 * 3.0) + 0.4)), Value(18.0), Value(2.4), ({ const Value t61302 = K_31666; ({ const Value t61303[] = {({ const Value t61304 = K_31666; ({ const Value t61305[] = {G.WARM24_3140, G.COOL5_3141, ({ const Value t61306[] = {Value((40.0 + e_31682))}; call(r_31674, undefined, t61306, uint32_t(1)); })}; invoke(t61304, NM(249), SITE(38113), t61305, uint32_t(3)); }); }), Value((0.5 * num(({ const Value t61307[] = {K_31666}; call(G.eve3_3159, undefined, t61307, uint32_t(1)); }))))}; invoke(t61302, NM(248), SITE(38114), t61303, uint32_t(2)); }); }), Value(false)}; invoke(t61300, NM(107), SITE(38115), t61301, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t61308[] = {K_31666, P15_31669, Value((-6.2)), Value(18.6), Value(12.4), Value(3.0), ({ Value t61310 = listed({TX(2338), TX(2339), TX(2340)}); element(t61310, ({ const Value t61309[] = {s2_31673, Value(3.0)}; call(G.mod2_3213, undefined, t61309, uint32_t(2)); })); }), listed({Value(226.0), Value(60.0), Value(110.0)}), Value(object())}; call(G.plate4_3165, undefined, t61308, uint32_t(9)); });
(void)({ const Value t61311 = P15_31669; ({ const Value t61312[] = {Value((-8.4)), Value(0.1), Value(16.8), Value(2.6), ({ const Value t61313 = K_31666; ({ const Value t61314[] = {({ const Value t61315 = K_31666; ({ const Value t61316[] = {({ const Value t61317 = L3_31671; ({ const Value t61318[] = {listed({Value(110.0), Value(116.0), Value(120.0)})}; invoke(t61317, NM(282), SITE(38116), t61318, uint32_t(1)); }); }), listed({Value(255.0), Value(240.0), Value(214.0)}), Value((0.3 + (0.65 * num(({ const Value t61319[] = {K_31666}; call(G.eve3_3159, undefined, t61319, uint32_t(1)); })))))}; invoke(t61315, NM(249), SITE(38117), t61316, uint32_t(3)); }); })}; invoke(t61313, NM(248), SITE(38118), t61314, uint32_t(1)); }); })}; invoke(t61311, NM(107), SITE(38119), t61312, uint32_t(5)); }); });
(void)({ const Value t61320 = P15_31669; ({ const Value t61321[] = {Value((-24.6)), Value(0.0), Value(16.0), Value(3.4), ({ const Value t61322[] = {K_31666, ({ Value t61324 = G.BAND_3146; element(t61324, ({ const Value t61323[] = {s2_31673, Value(8.0)}; call(G.mod2_3213, undefined, t61323, uint32_t(2)); })); }), Value(0.8)}; call(G.lit6_3161, undefined, t61322, uint32_t(3)); })}; invoke(t61320, NM(107), SITE(38120), t61321, uint32_t(5)); }); });
(void)({ const Value t61325 = P15_31669; ({ const Value t61326[] = {({ const Value t61327[] = {get(G.WORD_3156, NM(886), SITE(38121)), ({ const Value t61328[] = {Value(4.0)}; call(r_31674, undefined, t61328, uint32_t(1)); })}; call(G.pickOf3_3214, undefined, t61327, uint32_t(2)); }), Value((-16.6)), Value(1.3), Value(1.1), ({ const Value t61329 = K_31666; ({ const Value t61330[] = {G.WHITE24_3139, Value(0.95)}; invoke(t61329, NM(248), SITE(38122), t61330, uint32_t(2)); }); })}; invoke(t61325, NM(37), SITE(38123), t61326, uint32_t(5)); }); });
(void)({ const Value t61331 = P15_31669; ({ const Value t61332[] = {Value(9.0), Value(0.0), Value(15.0), Value(3.6), ({ const Value t61333[] = {listed({Value(70.0), Value(76.0), Value(84.0)})}; call(f3_31670, undefined, t61333, uint32_t(1)); })}; invoke(t61331, NM(107), SITE(38124), t61332, uint32_t(5)); }); });
(void)({ const Value t61334 = P15_31669; ({ const Value t61335[] = {Value(9.5), Value(0.2), Value(14.0), Value(2.5), ({ const Value t61336 = K_31666; ({ const Value t61337[] = {({ const Value t61338 = K_31666; ({ const Value t61339[] = {({ const Value t61340 = L3_31671; ({ const Value t61341[] = {listed({Value(110.0), Value(116.0), Value(120.0)})}; invoke(t61340, NM(282), SITE(38125), t61341, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(226.0)}), Value((0.25 + (0.7 * num(({ const Value t61342[] = {K_31666}; call(G.eve3_3159, undefined, t61342, uint32_t(1)); })))))}; invoke(t61338, NM(249), SITE(38126), t61339, uint32_t(3)); }); })}; invoke(t61336, NM(248), SITE(38127), t61337, uint32_t(1)); }); })}; invoke(t61334, NM(107), SITE(38128), t61335, uint32_t(5)); }); });
double y_31678 = (-1.05);
(void)({ const Value t61343 = P15_31669; ({ const Value t61344[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value(9.0), Value(0.0)}), listed({Value(10.4), Value((-1.5))}), listed({Value((-10.4)), Value((-1.5))})}), ({ const Value t61345[] = {listed({Value(74.0), Value(76.0), Value(80.0)})}; call(f3_31670, undefined, t61345, uint32_t(1)); }), Value(false)}; invoke(t61343, NM(260), SITE(38129), t61344, uint32_t(3)); }); });
{ double e_31683 = 0.0;
for (; (e_31683 < 11.0); (e_31683 = (e_31683 + 1.0))) {
{
double x_31684 = ((-8.2) + (e_31683 * 1.62));
(void)({ const Value t61347 = P15_31669; ({ const Value t61348[] = {listed({listed({Value(x_31684), Value((-0.16))}), listed({Value((x_31684 + 0.8)), Value((-0.16))}), listed({Value(((x_31684 + 0.8) + ((x_31684 + 0.8) * 0.12))), Value(y_31678)}), listed({Value((x_31684 + (x_31684 * 0.12))), Value(y_31678)})}), ({ const Value t61349[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(f3_31670, undefined, t61349, uint32_t(1)); }), Value(false)}; invoke(t61347, NM(260), SITE(38130), t61348, uint32_t(3)); }); });
}
} }
double walk6_31679 = Jmod(num(({ double t61351 = (num(get(K_31666, NM(148), SITE(38131))) * 0.036); add(Value(t61351), ({ const Value t61350[] = {Value(5.0)}; call(r_31674, undefined, t61350, uint32_t(1)); })); })), 1.0);
(void)({ const Value t61352[] = {K_31666, Value((num(get(i_31667, NM(77), SITE(38132))) - 13.0)), Value((num(get(i_31667, NM(133), SITE(38133))) - 0.6)), Value(6.0), s2_31673, Value(7.0)}; call(G.crowd_3268, undefined, t61352, uint32_t(6)); });
(void)({ const Value t61353[] = {K_31666, add(get(i_31667, NM(77), SITE(38134)), Value(13.0)), Value((num(get(i_31667, NM(133), SITE(38135))) - 0.6)), Value(6.0), add(s2_31673, Value(1.0)), Value(7.0)}; call(G.crowd_3268, undefined, t61353, uint32_t(6)); });
{ double e_31685 = 0.0;
for (; (e_31685 < 9.0); (e_31685 = (e_31685 + 1.0))) {
{
double d_31686 = (truthy(double(i32(e_31685) & i32(1.0))) ? 1.0 : (-1.0)); double u_31687 = (((walk6_31679 * 34.0) - 4.0) - (2.4 * num(({ const Value t61355[] = {s2_31673, Value(e_31685), Value(8.0)}; call(G.hash_228, undefined, t61355, uint32_t(3)); })))); Value a2_31688 = ({ const Value t61356[] = {Value(u_31687), Value(0.0), Value(26.0), Value(2.0)}; call(G.fadeAt_3209, undefined, t61356, uint32_t(4)); });
if (less(a2_31688, Value(0.02), 1)) {
{
Value g0_31689 = get(c2_31672, NM(45), SITE(38136));
(void)({ const double t61357 = (num(g0_31689) * num(a2_31688)); set(c2_31672, NM(45), Value(t61357), SITE(38137)); t61357; });
(void)({ const Value t61358 = K_31666; ({ const Value t61359[] = {add(get(i_31667, NM(77), SITE(38138)), Value((d_31686 * (u_31687 - 13.0)))), Value(({ double t61360 = (num(get(i_31667, NM(133), SITE(38139))) - 0.3); (t61360 - (0.5 * Jmod(e_31685, 3.0))); })), ({ Obj* t61361 = object(4); copyInto(t61361, ({ const Value t61362 = K_31666; ({ const Value t61363[] = {Value(({ double t61364 = (num(s2_31673) * 3.0); (t61364 + e_31685); }))}; invoke(t61362, NM(368), SITE(38140), t61363, uint32_t(1)); }); })); t61361->put(NM(139), Value(d_31686)); t61361->put(NM(136), Value(((u_31687 / 0.72) * M_PI))); t61361->put(NM(57), ((Jmod(e_31685, 4.0) == 1.0) ? TX(76) : ({ 0.0; undefined; }))); Value{t61361}; })}; invoke(t61358, NM(151), SITE(38141), t61359, uint32_t(3)); }); });
(void)({ const Value t61365 = g0_31689; set(c2_31672, NM(45), t61365, SITE(38142)); t61365; });
}
}
}
} }
(void)f3676(K_31666, P15_31669, (-10.6), 0.0, s2_31673);
(void)f3676(K_31666, P15_31669, 10.6, 1.0, s2_31673);
return undefined;
}
Value w3675(const Call& c) { (void)c;  return Value(f3675(c[0], c[1], c[2])); }
// function 99176
Value w3677(const Call& c) { Globals& G = *now_; (void)c;   const double a2_31692 = num(c.fn->held_()[0]); const Value st4_31696 = c.fn->held_()[1]; const Value P15_31691 = c.fn->held_()[2]; const Value K_31690 = c.fn->held_()[3]; const Value f3_31695 = c.fn->held_()[4];  Value q2_31697 = c[0]; Value e_31698 = c[1]; 
double x_31699 = ((a2_31692 + 1.44) + (num(e_31698) * 0.46)); bool on13_31700 = equal(st4_31696, e_31698);
(void)({ const Value t61397 = P15_31691; ({ const Value t61398[] = {Value(x_31699), Value(5.53), Value(0.16), (on13_31700 ? ({ const Value t61399 = K_31690; ({ const Value t61400[] = {q2_31697}; invoke(t61399, NM(248), SITE(38158), t61400, uint32_t(1)); }); }) : ({ const Value t61401[] = {listed({Value(44.0), Value(46.0), Value(48.0)})}; call(f3_31695, undefined, t61401, uint32_t(1)); })), Value(false)}; invoke(t61397, NM(246), SITE(38159), t61398, uint32_t(5)); }); });
if (on13_31700) {
(void)({ const Value t61402[] = {K_31690, ({ const Value t61403 = P15_31691; ({ const Value t61404[] = {Value(x_31699)}; invoke(t61403, NM(108), SITE(38160), t61404, uint32_t(1)); }); }), ({ const Value t61405 = P15_31691; ({ const Value t61406[] = {Value(5.53)}; invoke(t61405, NM(256), SITE(38161), t61406, uint32_t(1)); }); }), Value((1.5 * num(get(P15_31691, NM(250), SITE(38162))))), q2_31697, Value((0.25 + (0.4 * num(({ const Value t61407[] = {K_31690}; call(G.eve3_3159, undefined, t61407, uint32_t(1)); })))))}; call(G.glow3_2430, undefined, t61402, uint32_t(6)); });
}
return undefined;
}
// blocks3 104116
Value w3825(const Call& c) { Globals& G = *now_; (void)c;     Value sc_33043 = c[0]; Value out10_33044 = c[1]; Value S03_33045 = c[2]; Value S110_33046 = c[3]; const Value t64226 = c[4]; needObject(t64226); Value tun_33047 = get(t64226, NM(1700), SITE(39622)); Value bri_33048 = get(t64226, NM(1701), SITE(39623)); Value town2_33049 = get(t64226, NM(124), SITE(39624)); Value stops2_33050 = get(t64226, NM(1702), SITE(39625)); Value rl2_33051 = c[5]; 
Value w_33052 = get(sc_33043, NM(4), SITE(39626)); Value sd_33053 = get(w_33052, NM(131), SITE(39627)); Value keep4_33054 = f3820(sc_33043, S03_33045, S110_33046);
for (Walk t64227(listed({Value((-1.0)), Value(1.0)})); t64227.next();) { Value side7_33055 = t64227.now();
{ Box* s2_33056 = box(Value(std::ceil(num(S03_33045))));
for (bool t64228 = false;; t64228 = true) { if (t64228) { s2_33056 = box(s2_33056->v); (s2_33056->v = Value((num(s2_33056->v) + 1.0)));
 } if (!less(s2_33056->v, S110_33046, 0)) break;
{
const Value t64231 = listOf(({ const Value t64229 = w_33052; ({ const Value t64230[] = {s2_33056->v}; invoke(t64229, NM(416), SITE(39628), t64230, uint32_t(1)); }); })); Value a2_33058 = element(t64231, 0.0); Value b_33059 = element(t64231, 1.0); Value t_33060 = element(t64231, 2.0); Value l_33061 = ({ Value t64233; t64233 = ({ const Value t64236 = ({ const Value t64235 = ({ Value t64234 = get(get(sc_33043, NM(78), SITE(39629)), NM(389), SITE(39630)); element(t64234, (less(f3826(Value(0.0), sd_33053, s2_33056, side7_33055), t_33060, 0) ? b_33059 : a2_33058)); }); if (t64235.none()) goto L64232; get(t64235, NM(212), SITE(39631)); }); if (t64236.none()) goto L64232; ({ const Value t64237[] = {Value(function(w3827, "", 1, {}, 2))}; invoke(t64236, NM(370), SITE(39632), t64237, uint32_t(1)); }); }); L64232: t64233; });
if ((!truthy(l_33061) || ({ Value t64240 = f3826(Value(1.0), sd_33053, s2_33056, side7_33055); less(t64240, Value(({ double t64239 = (num(element(l_33061, 3.0)) * 0.42); (t64239 * (0.65 + (1.3 * num(({ const Value t64238[] = {sd_33053, Value(758.0), Value(((num(s2_33056->v) / 9.0) + 6.6))}; call(G.noise_229, undefined, t64238, uint32_t(3)); }))))); })), 1); }))) {
continue;
}
Value high4_33062 = ({ const Value t64241[] = {element(l_33061, 1.0), element(l_33061, 2.0), Value(Jpow(num(f3826(Value(2.0), sd_33053, s2_33056, side7_33055)), 2.0))}; call(G.mix3_225, undefined, t64241, uint32_t(3)); }); double D10_33063 = ({ double t64242 = (1.6 + (2.0 * num(high4_33062))); (t64242 + (15.0 * Jpow(num(f3826(Value(3.0), sd_33053, s2_33056, side7_33055)), 1.3))); });
if (truthy(({ const Value t64262 = ({ const Value t64260 = ({ const Value t64254 = ({ const Value t64251 = ({ const Value t64247 = ({ const Value t64243 = tun_33047; ({ const Value t64244[] = {Value(function(w3828, "", 1, {Value(reinterpret_cast<uint64_t>(s2_33056), 0)}, 2))}; invoke(t64243, NM(55), SITE(39633), t64244, uint32_t(1)); }); }); truthy(t64247) ? t64247 : ({ const Value t64245 = bri_33048; ({ const Value t64246[] = {Value(function(w3829, "", 1, {Value(reinterpret_cast<uint64_t>(s2_33056), 0)}, 2))}; invoke(t64245, NM(55), SITE(39634), t64246, uint32_t(1)); }); }); }); truthy(t64251) ? t64251 : ({ const bool t64250 = less(side7_33055, Value(0.0), 1); !t64250 ? Value(t64250) : ({ const Value t64248 = stops2_33050; ({ const Value t64249[] = {Value(function(w3830, "", 1, {Value(reinterpret_cast<uint64_t>(s2_33056), 0)}, 2))}; invoke(t64248, NM(55), SITE(39635), t64249, uint32_t(1)); }); }); }); }); truthy(t64254) ? t64254 : ({ const Value t64252 = town2_33049; ({ const Value t64253[] = {Value(function(w3831, "", 1, {Value(reinterpret_cast<uint64_t>(s2_33056), 0)}, 2))}; invoke(t64252, NM(55), SITE(39636), t64253, uint32_t(1)); }); }); }); truthy(t64260) ? t64260 : Value(less(({ const Value t64259 = ({ Value t64256; t64256 = ({ const Value t64257 = get(sc_33043, NM(109), SITE(39637)); if (t64257.none()) goto L64255; ({ const Value t64258[] = {s2_33056->v, side7_33055}; invoke(t64257, NM(1409), SITE(39638), t64258, uint32_t(2)); }); }); L64255: t64256; }); truthy(t64259) ? t64259 : Value(0.0); }), Value(0.0), 1)); }); truthy(t64262) ? t64262 : ({ const Value t64261[] = {keep4_33054, s2_33056->v, Value(D10_33063), side7_33055}; call(G.held3_3433, undefined, t64261, uint32_t(4)); }); }))) {
continue;
}
Value p_33064 = ({ const Value t64263 = sc_33043; ({ const Value t64264[] = {s2_33056->v, out10_33044}; invoke(t64263, NM(188), SITE(39639), t64264, uint32_t(2)); }); }); Value o_33065 = add((less(side7_33055, Value(0.0), 0) ? get(p_33064, NM(1688), SITE(39640)) : get(p_33064, NM(1689), SITE(39641))), Value(D10_33063)); Value h4_33066 = ({ const Value t64265 = sc_33043; ({ const Value t64266[] = {p_33064, side7_33055, o_33065, s2_33056->v}; invoke(t64265, NM(1194), SITE(39642), t64266, uint32_t(4)); }); }); double hx7_33067 = (num(({ const Value t64267 = sc_33043; ({ const Value t64268[] = {({ const Value t64269 = sc_33043; ({ const Value t64270[] = {add(s2_33056->v, Value(2.0)), out10_33044}; invoke(t64269, NM(188), SITE(39643), t64270, uint32_t(2)); }); }), side7_33055, o_33065, add(s2_33056->v, Value(2.0))}; invoke(t64267, NM(1194), SITE(39644), t64268, uint32_t(4)); }); })) - num(h4_33066)); double hd_33068 = (num(({ const Value t64271 = sc_33043; ({ const Value t64272[] = {p_33064, side7_33055, add(o_33065, Value(2.0)), s2_33056->v}; invoke(t64271, NM(1194), SITE(39645), t64272, uint32_t(4)); }); })) - num(h4_33066)); double z_33069 = ((less(side7_33055, Value(0.0), 0) ? 36.0 : 49.0) + D10_33063);
if (truthy(({ const Value t64284 = ({ const bool t64281 = ((Jhypot(hx7_33067, hd_33068) > 1.6) || !equal(({ const Value t64273 = sc_33043; ({ const Value t64274[] = {s2_33056->v, ({ const Value t64275 = sc_33043; ({ const Value t64276[] = {p_33064, Value((num(side7_33055) * num(o_33065)))}; invoke(t64275, NM(1697), SITE(39646), t64276, uint32_t(2)); }); }), h4_33066}; invoke(t64273, NM(1497), SITE(39647), t64274, uint32_t(3)); }); }), null)); t64281 ? Value(t64281) : ({ const Value t64280 = ({ const bool t64277 = less(side7_33055, Value(0.0), 0); !t64277 ? Value(t64277) : lengthOf(rl2_33051, SITE(39648)); }); !truthy(t64280) ? t64280 : Value(less(({ const Value t64278 = get(sc_33043, NM(1096), SITE(39649)); ({ const Value t64279[] = {rl2_33051, s2_33056->v, add(Value(30.0), o_33065)}; invoke(t64278, NM(193), SITE(39650), t64279, uint32_t(3)); }); }), Value(3.0), 0)); }); }); truthy(t64284) ? t64284 : get(({ const Value t64282 = sc_33043; ({ const Value t64283[] = {s2_33056->v, Value(z_33069), h4_33066, side7_33055}; invoke(t64282, NM(1693), SITE(39651), t64283, uint32_t(4)); }); }), NM(298), SITE(39652)); }))) {
continue;
}
{ Box* m3_33076 = box(Value(0.0)); double M7_33077 = (1.0 + double(i32((num(f3826(Value(4.0), sd_33053, s2_33056, side7_33055)) * 2.4)) | i32(0.0)));
for (bool t64285 = false;; t64285 = true) { if (t64285) { m3_33076 = box(m3_33076->v); (m3_33076->v = Value((num(m3_33076->v) + 1.0)));
 } if (!less(m3_33076->v, Value(M7_33077), 0)) break;
(void)({ Value t64286 = s2_33056->v; double t64287 = (num(high4_33062) * (truthy(m3_33076->v) ? 0.45 : 1.0)); Value t64288 = Value(function(w3832, "", 1, {Value(reinterpret_cast<uint64_t>(m3_33076), 0), sd_33053, Value(reinterpret_cast<uint64_t>(s2_33056), 0), side7_33055}, 2)); f3797(sc_33043, out10_33044, p_33064, side7_33055, o_33065, num(t64286), z_33069, h4_33066, Value((hx7_33067 / 2.0)), Value((hd_33068 / 2.0)), t64287, null, t64288, num(m3_33076->v)); });
} }
}
} }
}
return undefined;
}
// stream4 104276
Value f3856(Value sc_33270, Value L3_33271, Value out10_33272, Value col_33273, Value bank7_33274) { Globals& G = *now_; 
Value w_33275 = get(sc_33270, NM(4), SITE(39801));
for (Walk t64563(({ const Value t64564 = w_33275; ({ const Value t64565[] = {Value((num(get(out10_33272, NM(77), SITE(39802))) - 700.0)), add(({ Value t64566 = get(out10_33272, NM(77), SITE(39803)); add(t64566, get(out10_33272, NM(58), SITE(39804))); }), Value(700.0)), TX(60)}; invoke(t64564, NM(74), SITE(39805), t64565, uint32_t(3)); }); })); t64563.next();) { Value b_33276 = t64563.now();
{
if (truthy(({ const Value t64568 = ({ const bool t64567 = less(get(b_33276, NM(469), SITE(39806)), Value(15.0), 0); t64567 ? Value(t64567) : get(b_33276, NM(388), SITE(39807)); }); truthy(t64568) ? t64568 : get(get(w_33275, NM(78), SITE(39808)), NM(874), SITE(39809)); }))) {
continue;
}
bool dry6_33277 = (equal(get(get(w_33275, NM(78), SITE(39810)), NM(49), SITE(39811)), TX(57)) || equal(get(get(w_33275, NM(78), SITE(39812)), NM(49), SITE(39813)), TX(34))); bool alp2_33278 = equal(get(get(w_33275, NM(78), SITE(39814)), NM(49), SITE(39815)), TX(42)); Value bed3_33279 = (alp2_33278 ? ({ const Value t64569 = sc_33270; ({ const Value t64570[] = {listed({Value(158.0), Value(196.0), Value(150.0)}), Value(0.5)}; invoke(t64569, NM(296), SITE(39816), t64570, uint32_t(2)); }); }) : (dry6_33277 ? ({ const Value t64573 = ({ const Value t64571[] = {Value((num(({ Value t64572 = get(b_33276, NM(77), SITE(39817)); add(t64572, get(b_33276, NM(75), SITE(39818))); })) / 2.0))}; call(bank7_33274, undefined, t64571, uint32_t(1)); }); ({ const Value t64574[] = {Value(function(w3857, "", 2, {}, 2))}; invoke(t64573, NM(16), SITE(39819), t64574, uint32_t(1)); }); }) : col_33273)); double c0_33280 = (num(({ Value t64575 = get(b_33276, NM(77), SITE(39820)); add(t64575, get(b_33276, NM(75), SITE(39821))); })) / 2.0); Value bend3_33281 = ({ const Value t64576[] = {b_33276}; call(G.winds_3448, undefined, t64576, uint32_t(1)); });
Value Z6_33284 = listed({Value(38.0)});
while (less(element(Z6_33284, (num(lengthOf(Z6_33284, SITE(39822))) - 1.0)), Value(900.0), 0)) {
(void)({ const Value t64577 = Z6_33284; ({ const Value t64578[] = {Value((num(element(Z6_33284, (num(lengthOf(Z6_33284, SITE(39823))) - 1.0))) * 1.09))}; invoke(t64577, NM(2), SITE(39824), t64578, uint32_t(1)); }); });
}
for (Walk t64579(listed({Value((-1.0)), Value(1.0)})); t64579.next();) { Value side7_33296 = t64579.now();
{
Box* last4_33297 = box(null);
{ Box* i_33298 = box(Value(0.0));
for (bool t64580 = false;; t64580 = true) { if (t64580) { i_33298 = box(i_33298->v); (i_33298->v = Value((num(i_33298->v) + 1.0)));
 } if (!({ Value t64581 = i_33298->v; less(t64581, lengthOf(Z6_33284, SITE(39825)), 0); })) break;
{
Value z_33299 = element(Z6_33284, i_33298->v); Value X_33300 = f3858(z_33299, side7_33296, c0_33280, sc_33270, b_33276, bend3_33281);
if (({ Value t64584 = ({ const Value t64582 = get(sc_33270, NM(78), SITE(39826)); ({ const Value t64583[] = {X_33300, z_33299, side7_33296}; invoke(t64582, NM(321), SITE(39827), t64583, uint32_t(3)); }); }); less(t64584, Value((num(get(b_33276, NM(469), SITE(39828))) * 0.45)), 0); })) {
break;
}
if (({ double t64586 = std::fabs(({ double t64585 = (num(X_33300) - num(get(out10_33272, NM(77), SITE(39829)))); (t64585 - (num(get(out10_33272, NM(58), SITE(39830))) / 2.0)); })); (t64586 > ((num(get(out10_33272, NM(58), SITE(39831))) / 2.0) + 60.0)); })) {
{
(void)(last4_33297->v = null);
continue;
}
}
double wild3_33301 = (alp2_33278 ? 2.1 : 1.5); double bar3_33302 = (alp2_33278 ? 17.0 : 4.6); double wl_33303 = (3.8 + (wild3_33301 * num(({ const Value t64587[] = {Value(double(i32(num(get(b_33276, NM(77), SITE(39832)))) | i32(0.0))), Value(1741.0), Value((num(i_33298->v) / 2.3))}; call(G.noise_229, undefined, t64587, uint32_t(3)); })))); double wr_33304 = (3.8 + (wild3_33301 * num(({ const Value t64588[] = {Value(double(i32(num(get(b_33276, NM(77), SITE(39833)))) | i32(0.0))), Value(1742.0), Value((num(i_33298->v) / 2.7))}; call(G.noise_229, undefined, t64588, uint32_t(3)); })))); Value q2_33305 = ({ const Value t64591 = listed({Value(((-wl_33303) - (bar3_33302 * (1.0 + (0.45 * num(({ const Value t64589[] = {Value(double(i32(num(get(b_33276, NM(77), SITE(39834)))) | i32(0.0))), Value(1743.0), Value((num(i_33298->v) / 1.7))}; call(G.noise_229, undefined, t64589, uint32_t(3)); }))))))), Value((-wl_33303)), Value(wr_33304), Value((wr_33304 + (bar3_33302 * (1.0 + (0.45 * num(({ const Value t64590[] = {Value(double(i32(num(get(b_33276, NM(77), SITE(39835)))) | i32(0.0))), Value(1744.0), Value((num(i_33298->v) / 1.9))}; call(G.noise_229, undefined, t64590, uint32_t(3)); })))))))}); ({ const Value t64592[] = {Value(function(w3860, "", 1, {X_33300, z_33299, side7_33296, sc_33270, out10_33272}, 2))}; invoke(t64591, NM(16), SITE(39836), t64592, uint32_t(1)); }); });
for (Walk t64593(listed({listed({Value(0.0), Value(1.0), Value(wl_33303)}), listed({Value(3.0), Value(2.0), Value(wr_33304)})})); t64593.next();) { const Value t64594 = listOf(t64593.now()); Value a2_33313 = element(t64594, 0.0); Value b__33314 = element(t64594, 1.0); Value w0_33315 = element(t64594, 2.0);
{
double e_33316 = bar3_33302;
while (((e_33316 > 1.2) && (std::fabs(({ Value t64595 = get(element(q2_33305, a2_33313), NM(197), SITE(39837)); (num(t64595) - num(get(element(q2_33305, b__33314), NM(197), SITE(39838)))); })) > 2.2))) {
{
(void)(e_33316 = (e_33316 * 0.5));
(void)({ const Value t64597 = f3859(add(X_33300, Value(({ double t64596 = (truthy(a2_33313) ? 1.0 : (-1.0)); (t64596 * num(add(w0_33315, Value(e_33316)))); }))), z_33299, side7_33296, sc_33270, out10_33272); put(q2_33305, a2_33313, t64597); t64597; });
}
}
}
}
Value n3_33306 = (({ Value t64600 = add(i_33298->v, Value(1.0)); less(t64600, lengthOf(Z6_33284, SITE(39840)), 0); }) ? ({ const Value t64598 = listed({Value((-4.0)), Value(4.0)}); ({ const Value t64599[] = {Value(function(w3861, "", 1, {z_33299, Z6_33284, Value(reinterpret_cast<uint64_t>(i_33298), 0), side7_33296, Value(c0_33280), sc_33270, b_33276, bend3_33281, out10_33272}, 2))}; invoke(t64598, NM(16), SITE(39839), t64599, uint32_t(1)); }); }) : Value(array()));
if (!equal(({ const Value t64601 = sc_33270; ({ const Value t64602[] = {X_33300, z_33299, get(element(q2_33305, 1.0), NM(197), SITE(39841))}; invoke(t64601, NM(1497), SITE(39842), t64602, uint32_t(3)); }); }), null)) {
{
(void)(last4_33297->v = null);
continue;
}
}
Value g_33307 = ({ const Value t64603[] = {X_33300}; call(bank7_33274, undefined, t64603, uint32_t(1)); });
double y_33309 = (({ Value t64614 = ({ const Value t64604 = global(NM(14), SITE(39843)); ({ Arr* t64605 = array(2); spread(t64605, ({ const Value t64606 = q2_33305; ({ const Value t64607[] = {Value(function(w3863, "", 1, {}, 2))}; invoke(t64606, NM(16), SITE(39844), t64607, uint32_t(1)); }); })); spread(t64605, ({ const Value t64608 = n3_33306; ({ const Value t64609[] = {Value(function(w3864, "", 1, {}, 2))}; invoke(t64608, NM(16), SITE(39845), t64609, uint32_t(1)); }); })); const Value t64605r = invoke(t64604, NM(303), SITE(39846), t64605->a, uint32_t(t64605->n)); keep(t64605); t64605r; }); }); Jmin(num(t64614), num(add(({ const Value t64610 = global(NM(14), SITE(39847)); ({ Arr* t64611 = array(1); spread(t64611, ({ const Value t64612 = q2_33305; ({ const Value t64613[] = {Value(function(w3865, "", 1, {}, 2))}; invoke(t64612, NM(16), SITE(39848), t64613, uint32_t(1)); }); })); const Value t64611r = invoke(t64610, NM(302), SITE(39849), t64611->a, uint32_t(t64611->n)); keep(t64611); t64611r; }); }), Value(3.0)))); }) + 0.2); Value now4_33311 = made(SHAPE(601), {X_33300, Value(y_33309), f3866(element(q2_33305, 1.0), y_33309, out10_33272), f3866(element(q2_33305, 2.0), y_33309, out10_33272), ({ Value t64615 = element(q2_33305, 0.0); f3866(t64615, (num(get(element(q2_33305, 0.0), NM(197), SITE(39850))) - 0.6), out10_33272); }), ({ Value t64616 = element(q2_33305, 3.0); f3866(t64616, (num(get(element(q2_33305, 3.0), NM(197), SITE(39851))) - 0.6), out10_33272); }), z_33299, q2_33305, f3862(element(q2_33305, 0.0), sc_33270, X_33300, z_33299, side7_33296), f3862(element(q2_33305, 3.0), sc_33270, X_33300, z_33299, side7_33296)});
if (truthy(({ const Value t64619 = ({ const Value t64617 = last4_33297->v; !truthy(t64617) ? t64617 : Value(less(X_33300, get(out10_33272, NM(77), SITE(39852)), 3)); }); !truthy(t64619) ? t64619 : Value(less(X_33300, ({ Value t64618 = get(out10_33272, NM(77), SITE(39853)); add(t64618, get(out10_33272, NM(58), SITE(39854))); }), 0)); }))) {
{

(void)({ const Value t64620 = L3_33271; ({ const Value t64621[] = {get(last4_33297->v, NM(198), SITE(39855)), get(last4_33297->v, NM(152), SITE(39856)), get(now4_33311, NM(152), SITE(39857)), get(now4_33311, NM(198), SITE(39858)), bed3_33279, Value((dry6_33277 ? 0.0 : 1.0)), f3867(0.0, X_33300, z_33299), f3867(8.0, X_33300, z_33299), listed({Value((Jmod(num(X_33300), 4000.0) + 8.0)), add(z_33299, Value(9.0))}), listed({Value(Jmod(num(X_33300), 4000.0)), add(z_33299, Value(9.0))})}; invoke(t64620, NM(1650), SITE(39859), t64621, uint32_t(10)); }); });
Value m3_33326 = (dry6_33277 ? bed3_33279 : g_33307);
(void)f3869(TX(1466), TX(2421), last4_33297, now4_33311, L3_33271, m3_33326);
(void)f3869(TX(1444), TX(2422), last4_33297, now4_33311, L3_33271, m3_33326);
}
}
(void)(last4_33297->v = now4_33311);
}
} }
}
}
}
}
return undefined;
}
// function 104303
Value w3861(const Call& c) { (void)c;   const Value z_33299 = c.fn->held_()[0]; const Value Z6_33284 = c.fn->held_()[1]; Box* i_33298 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side7_33296 = c.fn->held_()[3]; const double c0_33280 = num(c.fn->held_()[4]); const Value sc_33270 = c.fn->held_()[5]; const Value b_33276 = c.fn->held_()[6]; const Value bend3_33281 = c.fn->held_()[7]; const Value out10_33272 = c.fn->held_()[8];  Value e_33317 = c[0]; 
return ({ Value t64633 = add(f3858(Value((num(add(z_33299, element(Z6_33284, add(i_33298->v, Value(1.0))))) / 2.0)), side7_33296, c0_33280, sc_33270, b_33276, bend3_33281), e_33317); f3859(t64633, Value((num(add(z_33299, element(Z6_33284, add(i_33298->v, Value(1.0))))) / 2.0)), side7_33296, sc_33270, out10_33272); });
}
// function 104494
Value w3887(const Call& c) { (void)c;     Value e_33496 = c[0]; 
return get(get(e_33496, NM(1016), SITE(40182)), NM(1091), SITE(40183));
}
// pt 106010
Value f4026(Value q2_34320, Value y_34321, double k_34322, Value side7_34310, Value out10_34200) { if (missing(k_34322)) k_34322 = 0.0; 
return listed({({ Value t66397 = get(get(q2_34320, NM(236), SITE(41124)), NM(7), SITE(41125)); add(t66397, Value(({ Value t66396 = get(get(q2_34320, NM(236), SITE(41126)), NM(154), SITE(41127)); (num(t66396) * num(({ Value t66395 = get(q2_34320, NM(137), SITE(41128)); add(t66395, Value((num(side7_34310) * k_34322))); }))); }))); }), add(Value(({ Value t66398 = get(get(q2_34320, NM(236), SITE(41129)), NM(215), SITE(41130)); (num(t66398) - num(get(out10_34200, NM(8), SITE(41131)))); })), y_34321), ({ Value t66401 = get(get(q2_34320, NM(236), SITE(41132)), NM(133), SITE(41133)); add(t66401, Value(({ Value t66400 = get(get(q2_34320, NM(236), SITE(41134)), NM(140), SITE(41135)); (num(t66400) * num(({ Value t66399 = get(q2_34320, NM(137), SITE(41136)); add(t66399, Value((num(side7_34310) * k_34322))); }))); }))); })});
}
// low9 109125
Value f4172(Value l_35432, Value last4_35433, Box* j_35429) { 
Value A3_35434 = get(element(l_35432, j_35429->v), NM(154), SITE(41840));
return (truthy(last4_35433) ? ({ const Value t68000 = A3_35434; ({ const Value t68001[] = {Value(function(w4173, "", 2, {}, 2))}; invoke(t68000, NM(16), SITE(41841), t68001, uint32_t(1)); }); }) : A3_35434);
}
// P15 109206
Value f4184(Value q2_35566, double x_35567, double y_35568, Value at15_35552, Value p_35551) { 
return ({ const Value t68140[] = {q2_35566, Value(x_35567), add(get(p_35551, NM(215), SITE(41933)), Value(y_35568))}; call(at15_35552, undefined, t68140, uint32_t(3)); });
}
// lamp8 112500
Value f4406(Value px3_36960, Value py2_36961, Value lit7_36962, Value c2_36963, double k_36964, Value x_36943, double r_36950) { Globals& G = *now_; if (missing(k_36964)) k_36964 = 1.0; 
if (truthy(lit7_36962)) {
{
Value g_36965 = ({ const Value t70649 = x_36943; ({ const Value t70650[] = {px3_36960, py2_36961, Value(0.0), px3_36960, py2_36961, Value(((r_36950 * 2.1) * k_36964))}; invoke(t70649, NM(42), SITE(44059), t70650, uint32_t(6)); }); });
(void)({ const Value t70651 = g_36965; ({ const Value t70652[] = {Value(0.0), add(c2_36963, TX(2478))}; invoke(t70651, NM(43), SITE(44060), t70652, uint32_t(2)); }); });
(void)({ const Value t70653 = g_36965; ({ const Value t70654[] = {Value(1.0), add(c2_36963, TX(2479))}; invoke(t70653, NM(43), SITE(44061), t70654, uint32_t(2)); }); });
(void)({ const Value t70655 = g_36965; set(x_36943, NM(25), t70655, SITE(44062)); t70655; });
(void)({ const Value t70656 = x_36943; invoke(t70656, NM(174), SITE(44063), nullptr, uint32_t(0)); });
(void)({ const Value t70657 = x_36943; ({ const Value t70658[] = {px3_36960, py2_36961, Value(((r_36950 * 2.1) * k_36964)), Value(0.0), Value(G.TAU56_3734)}; invoke(t70657, NM(190), SITE(44064), t70658, uint32_t(5)); }); });
(void)({ const Value t70659 = x_36943; invoke(t70659, NM(176), SITE(44065), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t70660 = x_36943; invoke(t70660, NM(174), SITE(44066), nullptr, uint32_t(0)); });
(void)({ const Value t70661 = x_36943; ({ const Value t70662[] = {px3_36960, py2_36961, Value((r_36950 * k_36964)), Value(0.0), Value(G.TAU56_3734)}; invoke(t70661, NM(190), SITE(44067), t70662, uint32_t(5)); }); });
(void)({ const Value t70663 = (truthy(lit7_36962) ? c2_36963 : TX(272)); set(x_36943, NM(25), t70663, SITE(44068)); t70663; });
(void)({ const Value t70664 = x_36943; invoke(t70664, NM(176), SITE(44069), nullptr, uint32_t(0)); });
(void)({ const Value t70665 = (truthy(lit7_36962) ? TX(1411) : TX(2480)); set(x_36943, NM(173), t70665, SITE(44070)); t70665; });
(void)({ const double t70666 = (truthy(lit7_36962) ? 0.8 : 1.1); set(x_36943, NM(177), Value(t70666), SITE(44071)); t70666; });
(void)({ const Value t70667 = x_36943; invoke(t70667, NM(178), SITE(44072), nullptr, uint32_t(0)); });
return undefined;
}
// quad2 113773
Value f4492(double X02_37503, double X12_37504, Value o0_37505, Value o1_37506, double y02_37507, double y12_37508, Value q2_37509, Value d0_37510, Value d1_37511, Value H6_37479, Value mid5_37488, double ca_37486, double sa_37487) { if (missing(d1_37511)) d1_37511 = d0_37510; 
return ({ const Value t71821 = H6_37479; ({ const Value t71822[] = {f4489(X02_37503, o0_37505, y02_37507, d0_37510, mid5_37488, ca_37486, sa_37487), f4489(X02_37503, o1_37506, y02_37507, d0_37510, mid5_37488, ca_37486, sa_37487), f4489(X12_37504, o1_37506, y12_37508, d1_37511, mid5_37488, ca_37486, sa_37487), f4489(X12_37504, o0_37505, y12_37508, d1_37511, mid5_37488, ca_37486, sa_37487), q2_37509, Value(3.0)}; invoke(t71821, NM(1650), SITE(44715), t71822, uint32_t(6)); }); });
}
// O2 114248
double f4558(Value p_37933) { 
return ((-num(get(p_37933, NM(1688), SITE(45259)))) - 3.2);
}
// function 117425
Value w4640(const Call& c) { (void)c;   const Value q2_38394 = c.fn->held_()[0];  Value x_38420 = c[0]; 
return Value((Jround((num(x_38420) - num(element(get(q2_38394, NM(7), SITE(45575)), 0.0)))) * 4.0));
}
// function 117487
Value w4647(const Call& c) { (void)c;   const Value p_38480 = c.fn->held_()[0];  Value v_38487 = c[0]; Value e_38488 = c[1]; 
return Value((num(element(p_38480, e_38488)) - num(v_38487)));
}
// deep4 117565
double f4667(Value q2_38554, double k_38533) { 
return (({ Value t73292 = element(q2_38554, 1.0); (num(t73292) - num(element(q2_38554, 0.0))); }) / k_38533);
}
// function 117674
Value w4689(const Call& c) { (void)c;   const Value s2_38670 = c.fn->held_()[0];  const Value t74226 = listOf(c[0]); Value a2_38674 = element(t74226, 0.0); Value b_38675 = element(t74226, 1.0); Value i_38676 = c[1]; 
return listed({add(a2_38674, Value((truthy(a2_38674) ? 3.0 : 0.0))), add(b_38675, Value((less(i_38676, Value((num(lengthOf(s2_38670, SITE(46226))) - 4.0)), 1) ? 2.0 : 0.0)))});
}
// us_ 117965
Value f4741(Value i_38965, Value ring7_38848) { 
return element(element(element(ring7_38848, i_38965), 0.0), 2.0);
}
// sheetOf2 118012
Value f4752(Value q2_39009, Value sx_39010, double i_39011, double j_39012, Box* trim_38593, Value E2_38591, Value kind3_38861, double M7_38844, Value skin3_38860, Value own9_38598, double zH_38624, Value bay4_38840, Value Hd_38622, Value uH_38629, Value put7_38643, Value V4_38642, Value len2_38603, double kS_38605, double S37_38597, double sideY_38606, double TT_38599, double tw_38607, double kE_38609, double th2_38608) { 
if (truthy(({ const Value t74550 = ({ const Value t74537 = ({ const Value t74536 = trim_38593->v; !truthy(t74536) ? t74536 : get(E2_38591, NM(848), SITE(46361)); }); !truthy(t74537) ? t74537 : Value(!truthy(element(kind3_38861, i_39011))); }); !truthy(t74550) ? t74550 : Value(((j_39012 >= M7_38844) ? ({ Value t74540 = element(get(element(q2_39009, 0.0), NM(236), SITE(46362)), 2.0); less(t74540, element(({ const Value t74538 = get(E2_38591, NM(848), SITE(46363)); ({ const Value t74539[] = {Value((-1.0))}; invoke(t74538, NM(53), SITE(46364), t74539, uint32_t(1)); }); }), 0.0), 0); }) : ((({ Value t74543 = element(get(element(q2_39009, 2.0), NM(236), SITE(46365)), 2.0); less(t74543, Value((num(element(({ const Value t74541 = get(E2_38591, NM(848), SITE(46366)); ({ const Value t74542[] = {Value((-1.0))}; invoke(t74541, NM(53), SITE(46367), t74542, uint32_t(1)); }); }), 0.0)) - 20.0)), 0); }) && ({ Value t74546 = element(get(element(q2_39009, 0.0), NM(236), SITE(46368)), 1.0); less(t74546, Value((num(({ const Value t74545 = ({ const Value t74544 = get(E2_38591, NM(517), SITE(46369)); truthy(t74544) ? t74544 : get(E2_38591, NM(685), SITE(46370)); }); truthy(t74545) ? t74545 : Value(90.0); })) - 3.0)), 1); })) && ({ Value t74549 = element(get(element(q2_39009, 3.0), NM(236), SITE(46371)), 1.0); less(t74549, Value((num(({ const Value t74548 = ({ const Value t74547 = get(E2_38591, NM(517), SITE(46372)); truthy(t74547) ? t74547 : get(E2_38591, NM(685), SITE(46373)); }); truthy(t74548) ? t74548 : Value(90.0); })) - 3.0)), 1); })))); }))) {
{
const Value t74551 = listOf(f4611(q2_39009, Value(function(w4753, "", 1, {E2_38591}, 2)))); Value a3_39015 = element(t74551, 0.0); Value r4_39016 = element(t74551, 1.0);
(void)f4745(a3_39015, Value(0.0), sx_39010, Value(2.0), E2_38591, trim_38593, bay4_38840, Hd_38622, zH_38624, uH_38629, put7_38643, V4_38642, len2_38603, kS_38605, S37_38597, sideY_38606, TT_38599, tw_38607, kE_38609, th2_38608);
return f4745(r4_39016, Value(0.0), sx_39010, Value(1.0), E2_38591, trim_38593, bay4_38840, Hd_38622, zH_38624, uH_38629, put7_38643, V4_38642, len2_38603, kS_38605, S37_38597, sideY_38606, TT_38599, tw_38607, kE_38609, th2_38608);
}
}
if ((j_39012 >= M7_38844)) {
return f4745(q2_39009, element(kind3_38861, i_39011), sx_39010, undefined, E2_38591, trim_38593, bay4_38840, Hd_38622, zH_38624, uH_38629, put7_38643, V4_38642, len2_38603, kS_38605, S37_38597, sideY_38606, TT_38599, tw_38607, kE_38609, th2_38608);
}
const Value t74552 = listOf(f4611(q2_39009, Value(function(w4754, "", 1, {skin3_38860}, 2)))); Value a2_39013 = element(t74552, 0.0); Value r_39014 = element(t74552, 1.0);
(void)f4745(a2_39013, Value(1.0), sx_39010, undefined, E2_38591, trim_38593, bay4_38840, Hd_38622, zH_38624, uH_38629, put7_38643, V4_38642, len2_38603, kS_38605, S37_38597, sideY_38606, TT_38599, tw_38607, kE_38609, th2_38608);
if (!truthy(r_39014)) {
return undefined;
}
(void)({ const Value t74553 = ({ Value t74555 = r_39014; f4611(t74555, Value(function(w4755, "", 1, {skin3_38860}, 2))); }); const Value t74554 = listOf(t74553); a2_39013 = element(t74554, 0.0); r_39014 = element(t74554, 1.0); t74553; });
(void)f4745(a2_39013, Value(2.0), sx_39010, undefined, E2_38591, trim_38593, bay4_38840, Hd_38622, zH_38624, uH_38629, put7_38643, V4_38642, len2_38603, kS_38605, S37_38597, sideY_38606, TT_38599, tw_38607, kE_38609, th2_38608);
if (!truthy(r_39014)) {
return undefined;
}
if (truthy(({ const Value t74558 = ({ const Value t74557 = ({ const Value t74556 = own9_38598; !truthy(t74556) ? t74556 : get(get(E2_38591, NM(1304), SITE(46374)), NM(1853), SITE(46375)); }); !truthy(t74557) ? t74557 : Value((j_39012 >= (M7_38844 - num(get(get(E2_38591, NM(1304), SITE(46376)), NM(1853), SITE(46377)))))); }); !truthy(t74558) ? t74558 : Value(less(element(get(element(r_39014, 0.0), NM(236), SITE(46378)), 2.0), Value(zH_38624), 1)); }))) {
return f4745(r_39014, Value(0.0), sx_39010, undefined, E2_38591, trim_38593, bay4_38840, Hd_38622, zH_38624, uH_38629, put7_38643, V4_38642, len2_38603, kS_38605, S37_38597, sideY_38606, TT_38599, tw_38607, kE_38609, th2_38608);
}
(void)({ const Value t74559 = ({ Value t74561 = r_39014; f4611(t74561, Value(function(w4756, "", 1, {skin3_38860}, 2))); }); const Value t74560 = listOf(t74559); a2_39013 = element(t74560, 0.0); r_39014 = element(t74560, 1.0); t74559; });
(void)({ Value t74562 = a2_39013; f4745(t74562, element(kind3_38861, i_39011), sx_39010, undefined, E2_38591, trim_38593, bay4_38840, Hd_38622, zH_38624, uH_38629, put7_38643, V4_38642, len2_38603, kS_38605, S37_38597, sideY_38606, TT_38599, tw_38607, kE_38609, th2_38608); });
(void)f4745(r_39014, Value(3.0), sx_39010, undefined, E2_38591, trim_38593, bay4_38840, Hd_38622, zH_38624, uH_38629, put7_38643, V4_38642, len2_38603, kS_38605, S37_38597, sideY_38606, TT_38599, tw_38607, kE_38609, th2_38608);
return undefined;
}
// on13 118069
Value f4769(Value z_39070, double x_39071, Value n3_38849, Value m3_38850, double M7_38844, Value ring7_38848) { Globals& G = *now_; 
double i_39072 = 0.0;
while ((({ double t74611 = i_39072; (t74611 < (num(n3_38849) - 2.0)); }) && less(f4741(Value((i_39072 + 1.0)), ring7_38848), z_39070, 0))) {
(i_39072 = (i_39072 + 1.0));
}
Value u_39073 = ({ const Value t74612[] = {Value(({ double t74614 = (num(z_39070) - num(f4741(Value(i_39072), ring7_38848))); (t74614 / ({ Value t74613 = f4741(Value((i_39072 + 1.0)), ring7_38848); (num(t74613) - num(f4741(Value(i_39072), ring7_38848))); })); }))}; call(G.clamp4_224, undefined, t74612, uint32_t(1)); });
return add(({ const Value t74615[] = {f4770(element(ring7_38848, i_39072), m3_38850, M7_38844, x_39071), f4770(element(ring7_38848, (i_39072 + 1.0)), m3_38850, M7_38844, x_39071), u_39073}; call(G.mix3_225, undefined, t74615, uint32_t(3)); }), Value(0.5));
}
// PARTS 123455
Value f4910(Value k_39890, Value rear2_39891, Value land2_39892) { Globals& G = *now_; 
if (equal(k_39890, TX(131))) {
return listed({TX(2617), (truthy(element(G.KINDS8_3949, rear2_39891)) ? rear2_39891 : TX(55))});
}
if (equal(k_39890, TX(1849))) {
return listed({TX(1848), TX(1850)});
}
if (equal(k_39890, TX(2618))) {
return listed({TX(2619), TX(2620)});
}
if (equal(k_39890, TX(349))) {
return listed({(truthy(({ const Value t75961 = Value(toStr(({ const Value t75960 = rear2_39891; truthy(t75960) ? t75960 : TX(2); }))); ({ const Value t75962[] = {TX(2098)}; invoke(t75961, NM(369), SITE(46966), t75962, uint32_t(1)); }); })) ? TX(2098) : TX(2100)), (truthy(({ const Value t75964 = Value(toStr(({ const Value t75963 = rear2_39891; truthy(t75963) ? t75963 : TX(2); }))); ({ const Value t75965[] = {TX(2622)}; invoke(t75964, NM(1089), SITE(46967), t75965, uint32_t(1)); }); })) ? TX(2621) : TX(349))});
}
if ((equal(k_39890, TX(2238)) && equal(land2_39892, TX(59)))) {
return listed({TX(2623), null});
}
return listed({k_39890, ({ const Value t75966 = element(G.TOWS_4047, k_39890); truthy(t75966) ? t75966 : null; })});
}
// line6 123476
Value f4911(Value p_39893, Value shut3_39894) { Globals& G = *now_; 
Value n3_39895 = lengthOf(p_39893, SITE(46968));

Value o_39899 = glue({TX(1694), ({ const Value t75967[] = {get(element(p_39893, 0.0), NM(7), SITE(46969))}; call(G.n2_4050, undefined, t75967, uint32_t(1)); }), TX(1), ({ const Value t75968[] = {get(element(p_39893, 0.0), NM(8), SITE(46970))}; call(G.n2_4050, undefined, t75968, uint32_t(1)); })});
{ double i_39912 = 0.0;
for (; ({ double t75970 = i_39912; less(Value(t75970), (truthy(shut3_39894) ? n3_39895 : Value((num(n3_39895) - 1.0))), 0); }); (i_39912 = (i_39912 + 1.0))) {
{
Value a2_39913 = f4912(i_39912, shut3_39894, p_39893, n3_39895); Value b_39914 = f4912((i_39912 + 1.0), shut3_39894, p_39893, n3_39895); double l_39915 = (f4913(a2_39913, b_39914) / 3.0); Value g_39916 = f4914(i_39912, undefined, shut3_39894, p_39893, n3_39895); Value h4_39917 = f4914((i_39912 + 1.0), undefined, shut3_39894, p_39893, n3_39895);
(void)(o_39899 = ({ Value t75991 = o_39899; add(t75991, ((!truthy(g_39916) && !truthy(h4_39917)) ? glue({TX(2547), ({ const Value t75971[] = {get(b_39914, NM(7), SITE(46971))}; call(G.n2_4050, undefined, t75971, uint32_t(1)); }), TX(1), ({ const Value t75972[] = {get(b_39914, NM(8), SITE(46972))}; call(G.n2_4050, undefined, t75972, uint32_t(1)); })}) : glue({TX(2571), ({ const Value t75973[] = {(truthy(g_39916) ? ({ Value t75974 = get(a2_39913, NM(7), SITE(46973)); add(t75974, Value((num(element(g_39916, 0.0)) * l_39915))); }) : ({ Value t75976 = get(a2_39913, NM(7), SITE(46974)); add(t75976, Value((({ Value t75975 = get(b_39914, NM(7), SITE(46975)); (num(t75975) - num(get(a2_39913, NM(7), SITE(46976)))); }) / 3.0))); }))}; call(G.n2_4050, undefined, t75973, uint32_t(1)); }), TX(1), ({ const Value t75977[] = {(truthy(g_39916) ? ({ Value t75978 = get(a2_39913, NM(8), SITE(46977)); add(t75978, Value((num(element(g_39916, 1.0)) * l_39915))); }) : ({ Value t75980 = get(a2_39913, NM(8), SITE(46978)); add(t75980, Value((({ Value t75979 = get(b_39914, NM(8), SITE(46979)); (num(t75979) - num(get(a2_39913, NM(8), SITE(46980)))); }) / 3.0))); }))}; call(G.n2_4050, undefined, t75977, uint32_t(1)); }), TX(220), ({ const Value t75981[] = {Value((truthy(h4_39917) ? ({ Value t75982 = get(b_39914, NM(7), SITE(46981)); (num(t75982) - (num(element(h4_39917, 0.0)) * l_39915)); }) : ({ Value t75984 = get(b_39914, NM(7), SITE(46982)); (num(t75984) - (({ Value t75983 = get(b_39914, NM(7), SITE(46983)); (num(t75983) - num(get(a2_39913, NM(7), SITE(46984)))); }) / 3.0)); })))}; call(G.n2_4050, undefined, t75981, uint32_t(1)); }), TX(1), ({ const Value t75985[] = {Value((truthy(h4_39917) ? ({ Value t75986 = get(b_39914, NM(8), SITE(46985)); (num(t75986) - (num(element(h4_39917, 1.0)) * l_39915)); }) : ({ Value t75988 = get(b_39914, NM(8), SITE(46986)); (num(t75988) - (({ Value t75987 = get(b_39914, NM(8), SITE(46987)); (num(t75987) - num(get(a2_39913, NM(8), SITE(46988)))); }) / 3.0)); })))}; call(G.n2_4050, undefined, t75985, uint32_t(1)); }), TX(220), ({ const Value t75989[] = {get(b_39914, NM(7), SITE(46989))}; call(G.n2_4050, undefined, t75989, uint32_t(1)); }), TX(1), ({ const Value t75990[] = {get(b_39914, NM(8), SITE(46990))}; call(G.n2_4050, undefined, t75990, uint32_t(1)); })}))); }));
}
} }
return ({ Value t75992 = o_39899; add(t75992, (truthy(shut3_39894) ? TX(2548) : TX(2))); });
}
// arm2 143095
Value f5008(Value c2_40663, Value a2_40664, double i_40665, double shx_40666, Value shy_40667, Value tint4_40668) { Globals& G = *now_; 
Value cloth4_40669 = (({ Value t77343 = tint4_40668; equal(t77343, get(get(a2_40664, NM(116), SITE(47900)), NM(48), SITE(47901))); }) ? get(get(a2_40664, NM(116), SITE(47896)), NM(176), SITE(47897)) : get(get(a2_40664, NM(116), SITE(47898)), NM(352), SITE(47899)));
(void)(tint4_40668 = get(get(a2_40664, NM(116), SITE(47902)), NM(48), SITE(47903)));
Value s2_40670 = get(a2_40664, NM(77), SITE(47904)); double r_40671 = (truthy(i_40665) ? 1.0 : (-1.0)); double h4_40672 = (9.0 + (i_40665 * 2.0)); double side7_40673 = std::fabs(G.Fs_4579); Value dx_40674 = element(s2_40670, h4_40672); Value dy_40675 = element(s2_40670, (h4_40672 + 1.0));
(void)({ double t77344 = (num(shy_40667) - 0.02); Value t77345 = add(Value(shx_40666), dx_40674); Value t77346 = add(Value((num(shy_40667) - 0.02)), dy_40675); double t77347 = G.UA_4548; f5006(Value(shx_40666), Value(t77344), t77345, t77346, Value(t77347), Value(G.FA_4549), Value((-1.0))); });
double wide4_40676 = (less(element(s2_40670, 13.0), Value(1.0), 1) ? (num(element(s2_40670, 13.0)) - 1.0) : 0.0); double close3_40677 = (less(element(s2_40670, 13.0), Value(0.0), 0) ? (-num(element(s2_40670, 13.0))) : 0.0); double o_40678 = (r_40671 * num(({ const Value t77348[] = {Value(0.16), Value(0.2), Value(side7_40673)}; call(G.mix13_4530, undefined, t77348, uint32_t(3)); }))); double q2_40679 = (r_40671 * num((truthy(wide4_40676) ? ({ const Value t77349[] = {Value(0.25), Value(0.46), Value(wide4_40676)}; call(G.mix13_4530, undefined, t77349, uint32_t(3)); }) : Value((truthy(close3_40677) ? ((close3_40677 / 2.0) + 0.02) : (less(dy_40675, Value(0.4), 1) ? 0.34 : (less(dy_40675, Value(0.05), 1) ? 0.13 : (less(dx_40674, Value(0.0), 0) ? 0.15 : ((less(dx_40674, Value(0.12), 1) && less(dy_40675, Value((-0.33)), 1)) ? 0.14 : (less(dx_40674, Value(0.3), 1) ? 0.2 : 0.25)))))))))); double e_40680 = (r_40671 * (truthy(wide4_40676) ? 0.28 : ((less(dx_40674, Value(0.0), 0) && less(dy_40675, Value((-0.5)), 1)) ? 0.42 : ((less(dy_40675, Value(0.05), 1) && less(dy_40675, Value(0.4), 2)) ? 0.4 : (less(dy_40675, Value(0.4), 1) ? 0.33 : 0.28)))));
(void)({ Value t77356 = ({ const Value t77350[] = {Value(shx_40666), Value(o_40678)}; call(G.fx_4580, undefined, t77350, uint32_t(2)); }); Value t77357 = ({ const Value t77351[] = {Value((num(shy_40667) - 0.03))}; call(G.fy_4581, undefined, t77351, uint32_t(1)); }); Value t77358 = ({ const Value t77352[] = {element(G.J3_4574, 0.0), Value(e_40680)}; call(G.fx_4580, undefined, t77352, uint32_t(2)); }); Value t77359 = ({ const Value t77353[] = {element(G.J3_4574, 1.0)}; call(G.fy_4581, undefined, t77353, uint32_t(1)); }); Value t77360 = ({ const Value t77354[] = {element(G.J3_4574, 2.0), Value(q2_40679)}; call(G.fx_4580, undefined, t77354, uint32_t(2)); }); Value t77361 = ({ const Value t77355[] = {element(G.J3_4574, 3.0)}; call(G.fy_4581, undefined, t77355, uint32_t(1)); }); f5007(c2_40663, 0.078, t77356, t77357, t77358, t77359, t77360, t77361, tint4_40668, cloth4_40669); });
if ((i_40665 == 1.0)) {
{
(void)({ const Value t77363 = ({ const Value t77362[] = {element(G.J3_4574, 2.0), Value(q2_40679)}; call(G.fx_4580, undefined, t77362, uint32_t(2)); }); set(a2_40664, NM(1889), t77363, SITE(47905)); t77363; });
(void)({ const Value t77365 = ({ const Value t77364[] = {element(G.J3_4574, 3.0)}; call(G.fy_4581, undefined, t77364, uint32_t(1)); }); set(a2_40664, NM(637), t77365, SITE(47906)); t77365; });
}
} else {
{
(void)({ const Value t77367 = ({ const Value t77366[] = {element(G.J3_4574, 2.0), Value(q2_40679)}; call(G.fx_4580, undefined, t77366, uint32_t(2)); }); set(a2_40664, NM(1169), t77367, SITE(47907)); t77367; });
(void)({ const Value t77369 = ({ const Value t77368[] = {element(G.J3_4574, 3.0)}; call(G.fy_4581, undefined, t77368, uint32_t(1)); }); set(a2_40664, NM(1170), t77369, SITE(47908)); t77369; });
}
}
if (less(G.Fk_4577, Value(14.0), 3)) {
{
(void)({ const Value t77370 = get(get(a2_40664, NM(116), SITE(47909)), NM(84), SITE(47910)); set(c2_40663, NM(25), t77370, SITE(47911)); t77370; });
(void)({ const Value t77371 = tint4_40668; set(c2_40663, NM(173), t77371, SITE(47912)); t77371; });
(void)({ const double t77372 = 0.8; set(c2_40663, NM(177), Value(t77372), SITE(47913)); t77372; });
(void)({ const Value t77373 = c2_40663; invoke(t77373, NM(174), SITE(47914), nullptr, uint32_t(0)); });
(void)({ const Value t77374 = c2_40663; ({ const Value t77375[] = {({ const Value t77376[] = {element(G.J3_4574, 2.0), Value(q2_40679)}; call(G.fx_4580, undefined, t77376, uint32_t(2)); }), ({ const Value t77377[] = {element(G.J3_4574, 3.0)}; call(G.fy_4581, undefined, t77377, uint32_t(1)); }), Value((0.042 * num(G.Fk_4577))), Value(0.0), Value(G.TAU63_4524)}; invoke(t77374, NM(190), SITE(47915), t77375, uint32_t(5)); }); });
(void)({ const Value t77378 = c2_40663; invoke(t77378, NM(176), SITE(47916), nullptr, uint32_t(0)); });
(void)({ const Value t77379 = c2_40663; invoke(t77379, NM(178), SITE(47917), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 145848
Value w5020(const Call& c) { Globals& G = *now_; (void)c;   const Value mid5_40780 = c.fn->held_()[0]; const Value s2_40783 = c.fn->held_()[1]; const double y02_40785 = num(c.fn->held_()[2]);  const Value t77710 = listOf(c[0]); Value X_40799 = element(t77710, 0.0); Value Y_40800 = element(t77710, 1.0); Value i_40801 = c[1]; 
return listed({Value(({ double t77714 = ({ double t77711 = (num(X_40799) * 0.98); (t77711 + (num(mid5_40780) * 0.02)); }); (t77714 + ((num(({ const Value t77712[] = {Value(({ double t77713 = (num(i_40801) * 3.0); (t77713 + (num(element(s2_40783, 4.0)) * 40.0)); }))}; call(G.rand_4611, undefined, t77712, uint32_t(1)); })) - 0.5) * 9.0)); })), ({ const Value t77715[] = {Value(y02_40785), Y_40800, Value((0.45 + (0.22 * num(({ const Value t77716[] = {Value(({ double t77717 = (num(i_40801) * 5.0); (t77717 + (num(element(s2_40783, 3.0)) * 30.0)); }))}; call(G.rand_4611, undefined, t77716, uint32_t(1)); })))))}; call(G.mix14_4606, undefined, t77715, uint32_t(3)); })});
}
// function 146960
Value w5052(const Call& c) { Globals& G = *now_; (void)c;   const Value head6_40942 = c.fn->held_()[0];  Value c2_40943 = c[0]; 
return Value(equal(({ const Value t78027[] = {c2_40943}; call(G.headOf_4650, undefined, t78027, uint32_t(1)); }), head6_40942));
}
// echo 153927
Value f5097(Value world_41183, Value s2_41184) { Globals& G = *now_; 
Value room8_41185 = (truthy(get(get(world_41183, NM(78), SITE(48632)), NM(1928), SITE(48633))) ? ({ const Value t78494 = get(world_41183, NM(78), SITE(48630)); ({ const Value t78495[] = {world_41183, s2_41184}; invoke(t78494, NM(1928), SITE(48631), t78495, uint32_t(2)); }); }) : null);
if (equal(room8_41185, TX(2))) {
return G.none_4829;
}
if (truthy(room8_41185)) {
{
Value h4_41187 = (equal(room8_41185, TX(693)) ? null : ({ Value t78497; t78497 = ({ const Value t78502 = ({ const Value t78501 = ({ const Value t78498 = get(world_41183, NM(78), SITE(48634)); const Value t78499 = get(t78498, NM(1929), SITE(48635)); if (t78499.none()) goto L78496; ({ const Value t78500[] = {world_41183, s2_41184}; call(t78499, t78498, t78500, uint32_t(2)); }); }); if (t78501.none()) goto L78496; get(t78501, NM(76), SITE(48636)); }); ({ const Value t78503[] = {Value(function(w5098, "", 1, {s2_41184}, 2))}; invoke(t78502, NM(370), SITE(48637), t78503, uint32_t(1)); }); }); L78496: t78497; })); Value q2_41188 = ({ const Value t78504 = element(G.HALL2_4828, room8_41185); truthy(t78504) ? t78504 : get(G.HALL2_4828, NM(405), SITE(48638)); });
return (truthy(h4_41187) ? listed({element(q2_41188, 3.0), element(q2_41188, 2.0), ({ const Value t78505[] = {({ const Value t78506 = get(h4_41187, NM(153), SITE(48639)); truthy(t78506) ? t78506 : element(q2_41188, 0.0); }), Value(20.0), Value(60.0)}; call(G.clamp4_224, undefined, t78505, uint32_t(3)); }), ({ const Value t78507[] = {({ const Value t78508 = get(h4_41187, NM(444), SITE(48640)); truthy(t78508) ? t78508 : element(q2_41188, 1.0); }), Value(12.0), Value(60.0)}; call(G.clamp4_224, undefined, t78507, uint32_t(3)); })}) : listed({Value(({ Value t78516 = element(q2_41188, 3.0); (num(t78516) * num((equal(room8_41185, TX(693)) ? ({ const Value t78509[] = {({ const Value t78515 = ({ Value t78511; t78511 = ({ const Value t78512 = get(world_41183, NM(78), SITE(48641)); const Value t78513 = get(t78512, NM(1930), SITE(48642)); if (t78513.none()) goto L78510; ({ const Value t78514[] = {world_41183, s2_41184}; call(t78513, t78512, t78514, uint32_t(2)); }); }); L78510: t78511; }); !t78515.none() ? t78515 : Value(1.0); })}; call(G.clamp4_224, undefined, t78509, uint32_t(1)); }) : Value(1.0)))); })), element(q2_41188, 2.0), element(q2_41188, 0.0), element(q2_41188, 1.0)}));
}
}
Value best2_41186 = G.none_4829;
for (Walk t78517(({ const Value t78518 = world_41183; ({ const Value t78519[] = {Value((num(s2_41184) - 60.0)), add(s2_41184, Value(60.0))}; invoke(t78518, NM(74), SITE(48643), t78519, uint32_t(2)); }); })); t78517.next();) { Value i_41190 = t78517.now();
{
if ((!equal(get(i_41190, NM(56), SITE(48644)), TX(47)) && !equal(get(i_41190, NM(56), SITE(48645)), TX(48)))) {
continue;
}
bool open11_41191 = equal(get(i_41190, NM(56), SITE(48646)), TX(48)); double k_41192 = (({ Value t78522 = ({ const Value t78520[] = {Value((num(s2_41184) - num(get(i_41190, NM(77), SITE(48647)))))}; call(G.deep3_4830, undefined, t78520, uint32_t(1)); }); (num(t78522) * num(({ const Value t78521[] = {Value((num(get(i_41190, NM(75), SITE(48648))) - num(s2_41184)))}; call(G.deep3_4830, undefined, t78521, uint32_t(1)); }))); }) * (open11_41191 ? 0.65 : 1.0));
if (((k_41192 < 0.004) || less(Value(k_41192), element(best2_41186, 0.0), 2))) {
continue;
}
const Value t78527 = listOf(({ const Value t78526 = ({ Value t78525 = G.SIZE2_4827; element(t78525, get(({ const Value t78523 = world_41183; ({ const Value t78524[] = {get(i_41190, NM(77), SITE(48649))}; invoke(t78523, NM(53), SITE(48650), t78524, uint32_t(1)); }); }), NM(428), SITE(48651))); }); truthy(t78526) ? t78526 : get(G.SIZE2_4827, NM(489), SITE(48652)); })); Value w_41193 = element(t78527, 0.0); Value h4_41194 = element(t78527, 1.0);
(void)(best2_41186 = listed({Value(k_41192), ({ const Value t78528[] = {Value(({ Value t78529 = get(i_41190, NM(75), SITE(48653)); (num(t78529) - num(get(i_41190, NM(77), SITE(48654)))); })), w_41193, h4_41194, Value((open11_41191 ? 0.2 : G.WALL5_4823))}; call(G.fades_4826, undefined, t78528, uint32_t(4)); }), w_41193, h4_41194, Value((open11_41191 ? G.BAY4_4825 : 0.0))}));
}
}
return best2_41186;
}
// function 157128
Value w5140(const Call& c) { (void)c;     Value f3_41443 = c[0]; 
return get(f3_41443, NM(496), SITE(49145));
}
// knows 156724
Value f5157(Value s2_41497, Value k_41498, double v_41499) { if (missing(v_41499)) v_41499 = 1.0; 
(void)({ const double t79107 = v_41499; put(({ const Value t79106 = get(s2_41497, NM(1990), SITE(49321)); Value t79105 = get(t79106, NM(1940), SITE(49319)); if (!truthy(t79105)) { t79105 = Value(object()); set(t79106, NM(1940), t79105, SITE(49320)); } t79105; }), k_41498, Value(t79107)); t79107; });
return undefined;
}
// fall2 158037
Value f5229(Value x_41657, Value k_41658, Value D10_41659) { 
if (equal(k_41658, TX(3002))) {
return undefined;
}
(void)({ Value t79561 = get(x_41657, NM(196), SITE(49729)); ({ const Value t79560 = (truthy(get(get(x_41657, NM(196), SITE(49727)), NM(74), SITE(49728))) ? TX(3003) : TX(3004)); set(t79561, NM(2045), t79560, SITE(49730)); t79560; }); });
(void)({ const Value t79562 = D10_41659; ({ const Value t79563[] = {get(x_41657, NM(77), SITE(49731)), TX(3005), Value((truthy(get(get(x_41657, NM(196), SITE(49732)), NM(74), SITE(49733))) ? 2.0 : 0.0))}; invoke(t79562, NM(951), SITE(49734), t79563, uint32_t(3)); }); });
return undefined;
}
// function 160426
Value w5395(const Call& c) { (void)c;     Value x_42263 = c[0]; 
return get(x_42263, NM(140), SITE(51447));
}
// function 162191
Value w5540(const Call& c) { (void)c;     Value __42792 = c[0]; Value q2_42793 = c[1]; 
return q2_42793;
}
// function 162344
Value w5564(const Call& c) { Globals& G = *now_; (void)c;     Value p2_42876 = c[0]; 
return ({ const Value t83641 = p2_42876; ({ const Value t83642[] = {Value(0.26), Value(0.06), G.jacket_1728, Value(0.0), Value(0.88)}; invoke(t83641, NM(447), SITE(53484), t83642, uint32_t(5)); }); });
}
// function 163316
Value w5654(const Call& c) { (void)c;   const bool old3_43177 = truthy(c.fn->held_()[0]); const Value i1_43163 = c.fn->held_()[1]; const Value i2_43164 = c.fn->held_()[2];  Value p2_43186 = c[0]; 
return f1820(p2_43186, (old3_43177 ? i1_43163 : i2_43164), made(SHAPE(876), {Value(0.0)}));
}
// plan6 163362
Value f5659(Value i_43194, Value wide4_43195, Value G17_43196) { Globals& G = *now_; if (missing(wide4_43195)) wide4_43195 = Value(0.0); 
Value A3_43197 = element(G.ART_1499, i_43194); double c2_43198 = (num(({ Value t84273 = get(A3_43197, NM(563), SITE(53897)); add(t84273, get(A3_43197, NM(561), SITE(53898))); })) / 2.0); double h4_43199 = ({ double t84274 = G.HALF5_5294; Jmax(t84274, (num(lengthOf(A3_43197, SITE(53899))) / 2.0)); }); double l_43200 = ((c2_43198 - h4_43199) - 0.22); double r_43201 = ((c2_43198 + h4_43199) + 0.2); Value W9_43202 = Value(array());
(void)f5660(TX(3983), (l_43200 - 1.66), 0.0, TX(2453), undefined, W9_43202);
(void)f5660(TX(3984), (l_43200 - 1.6), 1.62, TX(1133), undefined, W9_43202);
(void)f5660(TX(3985), (c2_43198 - 2.16), 1.34, TX(1133), undefined, W9_43202);
(void)f5660(TX(3986), (c2_43198 - 0.88), 1.96, TX(1133), undefined, W9_43202);
(void)f5660(TX(3987), (c2_43198 - 0.22), 1.44, TX(1133), undefined, W9_43202);
(void)f5660(TX(3988), (c2_43198 - 0.16), 2.1, TX(3987), made(SHAPE(223), {listed({Value(1.06), Value(0.2)})}), W9_43202);
(void)f5660(TX(3989), (c2_43198 + 1.2), 1.5, TX(1133), undefined, W9_43202);
(void)f5660(TX(661), (c2_43198 + 1.36), 2.3, TX(1133), made(SHAPE(223), {listed({Value(0.4), Value(0.3)})}), W9_43202);
(void)f5660(TX(3990), (r_43201 + 0.06), 0.0, TX(2453), undefined, W9_43202);
(void)f5660(TX(3991), (r_43201 + 0.15), 0.74, TX(3990), undefined, W9_43202);
(void)f5660(TX(3992), (r_43201 + 0.64), 0.0, TX(2453), undefined, W9_43202);
(void)f5660(TX(3993), (r_43201 + 1.86), 0.0, TX(2453), undefined, W9_43202);
(void)f5660(TX(3994), (r_43201 + 0.7), 1.72, TX(1133), undefined, W9_43202);
if (less(wide4_43195, Value(0.8), 1)) {
(void)f5660(TX(3995), (l_43200 - 2.5), 0.0, TX(2453), made(SHAPE(223), {listed({Value(0.74), Value(0.8)})}), W9_43202);
}
if (less(wide4_43195, Value(1.7), 1)) {
(void)f5660(TX(3996), (r_43201 + 2.7), 0.0, TX(2453), made(SHAPE(223), {listed({Value(0.8), Value(0.9)})}), W9_43202);
}
Value R4_43204 = ({ const Value t84275[] = {({ const Value t84276 = G17_43196; truthy(t84276) ? t84276 : made(SHAPE(900), {Value(c2_43198), made(SHAPE(679), {Value(c2_43198), Value(0.0)}), made(SHAPE(679), {Value(c2_43198), Value(0.0)})}); })}; call(G.run8_5306, undefined, t84275, uint32_t(1)); });
return made(SHAPE(901), {W9_43202, ({ const Value t84277 = global(NM(50), SITE(53900)); ({ const Value t84278[] = {({ const Value t84279 = W9_43202; ({ const Value t84280[] = {Value(function(w5661, "", 1, {}, 2))}; invoke(t84279, NM(16), SITE(53901), t84280, uint32_t(1)); }); })}; invoke(t84277, NM(1111), SITE(53902), t84278, uint32_t(1)); }); }), Value(l_43200), Value(r_43201), Value(c2_43198), R4_43204, listed({Value(((c2_43198 - num(R4_43204)) - 0.13)), add(add(Value(c2_43198), R4_43204), Value(0.13))}), listed({Value((c2_43198 - 1.25)), Value((c2_43198 + 1.05))}), Value((r_43201 + 1.22)), Value((l_43200 - 0.58)), Value((l_43200 - 0.06)), ({ const bool t84282 = !!truthy(G17_43196); !t84282 ? Value(t84282) : ({ const Value t84281[] = {G17_43196}; call(G.fits_5304, undefined, t84281, uint32_t(1)); }); }), Value((r_43201 + 0.27)), Value(Jmin((c2_43198 - 0.5), 9.0))});
}
Value w5659(const Call& c) { (void)c;  return Value(f5659(c[0], c[1], c[2])); }
// still9 164479
Value f5739(Value x_43489, Value V4_43490, Value P15_43491, Value s2_43492) { Globals& G = *now_; 
const Value t84967 = V4_43490; needObject(t84967); Value k_43493 = get(t84967, NM(158), SITE(54257)); Value X_43494 = get(t84967, NM(108), SITE(54258)); Value g_43495 = get(t84967, NM(8), SITE(54259)); Value w_43496 = get(t84967, NM(4), SITE(54260)); Value h4_43497 = get(t84967, NM(197), SITE(54261)); Value B13_43498 = get(V4_43490, NM(113), SITE(54262)); Value p_43499 = ({ const Value t84968[] = {x_43489, k_43493}; construct(G.Pen2_1684, t84968, uint32_t(2)); }); Value R4_43500 = ({ const Value t84969[] = {Value(17.0)}; call(G.rng4_5355, undefined, t84969, uint32_t(1)); }); Value D10_43501 = ({ Value t84970 = G.PLACES6_5363; element(t84970, get(P15_43491, NM(956), SITE(54263))); }); const Value t84972 = ({ const Value t84971[] = {s2_43492, Value((equal(get(P15_43491, NM(956), SITE(54264)), TX(3360)) ? 0.56 : 0.0))}; call(G.light4_5365, undefined, t84971, uint32_t(2)); }); needObject(t84972); Value d_43502 = get(t84972, NM(232), SITE(54265)); Value dim15_43503 = get(t84972, NM(265), SITE(54266)); Value up6_43504 = get(t84972, NM(665), SITE(54267)); Value lo_43505 = get(t84972, NM(1084), SITE(54268)); double L3_43506 = (num(w_43496) / num(k_43493)); bool sn_43507 = equal(get(s2_43492, NM(508), SITE(54269)), Value(2.0)); Value hz_43508 = get(s2_43492, NM(1370), SITE(54270));
Value G17_43509 = undefined;
(void)(G17_43509 = ({ const Value t84973 = x_43489; ({ const Value t84974[] = {Value(0.0), Value(0.0), Value(0.0), B13_43498}; invoke(t84973, NM(280), SITE(54271), t84974, uint32_t(4)); }); }));
(void)({ const Value t84975 = G17_43509; ({ const Value t84976[] = {Value(0.0), ({ const Value t84977[] = {up6_43504}; call(G.css11_5361, undefined, t84977, uint32_t(1)); })}; invoke(t84975, NM(43), SITE(54272), t84976, uint32_t(2)); }); });
(void)({ const Value t84978 = G17_43509; ({ const Value t84979[] = {Value(1.0), ({ const Value t84980[] = {lo_43505}; call(G.css11_5361, undefined, t84980, uint32_t(1)); })}; invoke(t84978, NM(43), SITE(54273), t84979, uint32_t(2)); }); });
(void)({ const Value t84981 = G17_43509; set(x_43489, NM(25), t84981, SITE(54274)); t84981; });
(void)({ const Value t84982 = x_43489; ({ const Value t84983[] = {Value(0.0), Value(0.0), w_43496, B13_43498}; invoke(t84982, NM(44), SITE(54275), t84983, uint32_t(4)); }); });
if ((less(d_43502, Value(0.35), 0) && !truthy(get(s2_43492, NM(508), SITE(54276))))) {
{ double n3_43516 = 0.0;
for (; (n3_43516 < 40.0); (n3_43516 = (n3_43516 + 1.0))) {
{
(void)({ const Value t84986 = glue({TX(3816), Value(({ double t84985 = ((0.35 - num(d_43502)) * 2.0); (t84985 * num(call(R4_43500, undefined, nullptr, uint32_t(0)))); })), TX(21)}); set(x_43489, NM(25), t84986, SITE(54277)); t84986; });
(void)({ const Value t84987 = x_43489; ({ const Value t84988[] = {Value((num(call(R4_43500, undefined, nullptr, uint32_t(0))) * num(w_43496))), Value(((num(call(R4_43500, undefined, nullptr, uint32_t(0))) * num(B13_43498)) * 0.7)), Value(1.3), Value(1.3)}; invoke(t84987, NM(44), SITE(54278), t84988, uint32_t(4)); }); });
}
} }
}
if ((!truthy(get(s2_43492, NM(508), SITE(54279))) && less(d_43502, Value(0.3), 0))) {
(void)({ const Value t84989 = p_43499; ({ const Value t84990[] = {({ const Value t84991[] = {Value((num(get(P15_43491, NM(198), SITE(54280))) - 0.9))}; call(X_43494, undefined, t84991, uint32_t(1)); }), Value(Jmax(18.0, (num(B13_43498) - (3.5 * num(k_43493))))), Value(function(w5740, "", 1, {up6_43504}, 2))}; invoke(t84989, NM(53), SITE(54281), t84990, uint32_t(3)); }); });
}
if (!equal(get(D10_43501, NM(56), SITE(54282)), TX(3360))) {
(void)({ const Value t84992 = p_43499; ({ const Value t84993[] = {Value(0.0), B13_43498, Value(function(w5741, "", 1, {Value(L3_43506), dim15_43503, Value(sn_43507), d_43502, R4_43500, hz_43508}, 2))}; invoke(t84992, NM(53), SITE(54283), t84993, uint32_t(3)); }); });
}
const Value t84994 = listOf(get(P15_43491, NM(462), SITE(54284))); Value a0_43512 = element(t84994, 0.0); Value a1_43513 = element(t84994, 1.0); double W9_43515 = (num(a1_43513) - num(a0_43512));
if (equal(get(D10_43501, NM(56), SITE(54285)), TX(700))) {
{
(void)f5747(Value(function(w5748, "", 1, {Value(W9_43515), dim15_43503, D10_43501, R4_43500, Value(sn_43507), d_43502}, 2)), p_43499, X_43494, a0_43512, B13_43498);
(void)f5746(TX(4129), Value(function(w5752, "", 1, {dim15_43503, D10_43501}, 2)), p_43499, X_43494, B13_43498, k_43493, P15_43491);
(void)f5746(TX(4130), Value(function(w5753, "", 1, {dim15_43503, D10_43501, d_43502}, 2)), p_43499, X_43494, B13_43498, k_43493, P15_43491);
(void)f5746(TX(4131), Value(function(w5754, "", 1, {dim15_43503}, 2)), p_43499, X_43494, B13_43498, k_43493, P15_43491);
(void)f5746(TX(1805), Value(function(w5755, "", 1, {dim15_43503, D10_43501}, 2)), p_43499, X_43494, B13_43498, k_43493, P15_43491);
(void)f5746(TX(4132), Value(function(w5756, "", 1, {d_43502, dim15_43503}, 2)), p_43499, X_43494, B13_43498, k_43493, P15_43491);
}
} else {
if (equal(get(D10_43501, NM(56), SITE(54286)), TX(4134))) {
{
(void)f5747(Value(function(w5757, "", 1, {Value(W9_43515), R4_43500, dim15_43503, D10_43501}, 2)), p_43499, X_43494, a0_43512, B13_43498);
(void)f5746(TX(4135), Value(function(w5758, "", 1, {dim15_43503, D10_43501}, 2)), p_43499, X_43494, B13_43498, k_43493, P15_43491);
(void)f5746(TX(4136), Value(function(w5759, "", 1, {dim15_43503}, 2)), p_43499, X_43494, B13_43498, k_43493, P15_43491);
(void)f5746(TX(4137), Value(function(w5760, "", 1, {dim15_43503}, 2)), p_43499, X_43494, B13_43498, k_43493, P15_43491);
(void)f5746(TX(1863), Value(function(w5761, "", 1, {dim15_43503, R4_43500}, 2)), p_43499, X_43494, B13_43498, k_43493, P15_43491);
}
} else {
if (equal(get(D10_43501, NM(56), SITE(54287)), TX(2013))) {
{
(void)f5747(Value(function(w5762, "", 1, {Value(W9_43515), dim15_43503, D10_43501}, 2)), p_43499, X_43494, a0_43512, B13_43498);
(void)f5746(TX(1805), Value(function(w5763, "", 1, {dim15_43503}, 2)), p_43499, X_43494, B13_43498, k_43493, P15_43491);
(void)f5746(TX(2201), Value(function(w5764, "", 1, {dim15_43503}, 2)), p_43499, X_43494, B13_43498, k_43493, P15_43491);
(void)f5746(TX(4138), Value(function(w5766, "", 1, {dim15_43503}, 2)), p_43499, X_43494, B13_43498, k_43493, P15_43491);
}
}
}
}
if (equal(get(D10_43501, NM(56), SITE(54288)), TX(3360))) {
(void)({ const Value t84995 = p_43499; ({ const Value t84996[] = {Value(0.0), B13_43498, Value(function(w5768, "", 1, {Value(L3_43506), dim15_43503, R4_43500, d_43502}, 2))}; invoke(t84995, NM(53), SITE(54289), t84996, uint32_t(3)); }); });
}
(void)f5746(TX(701), Value(function(w5769, "", 1, {dim15_43503}, 2)), p_43499, X_43494, B13_43498, k_43493, P15_43491);
(void)f5746(TX(4139), Value(function(w5770, "", 1, {dim15_43503}, 2)), p_43499, X_43494, B13_43498, k_43493, P15_43491);
(void)f5746(TX(4140), Value(function(w5774, "", 1, {dim15_43503}, 2)), p_43499, X_43494, B13_43498, k_43493, P15_43491);
if (equal(get(D10_43501, NM(56), SITE(54290)), TX(700))) {
{
(void)f5746(TX(1337), Value(function(w5775, "", 1, {dim15_43503, D10_43501, s2_43492}, 2)), p_43499, X_43494, B13_43498, k_43493, P15_43491);
(void)f5746(TX(4133), Value(function(w5776, "", 1, {dim15_43503}, 2)), p_43499, X_43494, B13_43498, k_43493, P15_43491);
}
}
if (equal(get(D10_43501, NM(56), SITE(54291)), TX(700))) {
(void)({ const Value t84997 = p_43499; ({ const Value t84998[] = {({ const Value t84999[] = {get(P15_43491, NM(2157), SITE(54292))}; call(X_43494, undefined, t84999, uint32_t(1)); }), B13_43498, Value(function(w5778, "", 1, {Value(L3_43506), X_43494, P15_43491, k_43493, dim15_43503, D10_43501, Value(sn_43507), d_43502}, 2))}; invoke(t84997, NM(53), SITE(54293), t84998, uint32_t(3)); }); });
}
(void)(G17_43509 = ({ const Value t85000 = x_43489; ({ const Value t85001[] = {Value(0.0), B13_43498, Value(0.0), g_43495}; invoke(t85000, NM(280), SITE(54294), t85001, uint32_t(4)); }); }));
(void)({ const Value t85002 = G17_43509; ({ const Value t85003[] = {Value(0.0), ({ const Value t85004[] = {({ const Value t85005[] = {({ const Value t85006[] = {get(D10_43501, NM(381), SITE(54295))}; call(G.hex12_5362, undefined, t85006, uint32_t(1)); }), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; call(G.mixc16_5360, undefined, t85005, uint32_t(3)); })}; call(dim15_43503, undefined, t85004, uint32_t(1)); })}; invoke(t85002, NM(43), SITE(54296), t85003, uint32_t(2)); }); });
(void)({ const Value t85007 = G17_43509; ({ const Value t85008[] = {Value(1.0), ({ const Value t85009[] = {get(D10_43501, NM(381), SITE(54297))}; call(dim15_43503, undefined, t85009, uint32_t(1)); })}; invoke(t85007, NM(43), SITE(54298), t85008, uint32_t(2)); }); });
(void)({ const Value t85010 = G17_43509; set(x_43489, NM(25), t85010, SITE(54299)); t85010; });
(void)({ const Value t85011 = x_43489; ({ const Value t85012[] = {Value(0.0), B13_43498, w_43496, Value((num(g_43495) - num(B13_43498)))}; invoke(t85011, NM(44), SITE(54300), t85012, uint32_t(4)); }); });
{ double n3_43618 = 0.0;
for (; (n3_43618 < (L3_43506 * 26.0)); (n3_43618 = (n3_43618 + 1.0))) {
{
(void)({ const Value t85017 = ({ const Value t85014[] = {({ const Value t85015[] = {({ const Value t85016[] = {get(D10_43501, NM(381), SITE(54301))}; call(G.hex12_5362, undefined, t85016, uint32_t(1)); }), (less(call(R4_43500, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? listed({Value(30.0), Value(30.0), Value(28.0)}) : listed({Value(220.0), Value(214.0), Value(200.0)})), Value(0.4)}; call(G.mixc16_5360, undefined, t85015, uint32_t(3)); }), Value(0.7)}; call(dim15_43503, undefined, t85014, uint32_t(2)); }); set(x_43489, NM(25), t85017, SITE(54302)); t85017; });
(void)({ const Value t85018 = x_43489; ({ const Value t85019[] = {Value((num(call(R4_43500, undefined, nullptr, uint32_t(0))) * num(w_43496))), add(B13_43498, Value(({ Value t85020 = call(R4_43500, undefined, nullptr, uint32_t(0)); (num(t85020) * (num(g_43495) - num(B13_43498))); }))), Value(1.6), Value(1.1)}; invoke(t85018, NM(44), SITE(54303), t85019, uint32_t(4)); }); });
}
} }
(void)({ const Value t85021 = TX(4141); set(x_43489, NM(25), t85021, SITE(54304)); t85021; });
(void)({ const Value t85022 = x_43489; invoke(t85022, NM(174), SITE(54305), nullptr, uint32_t(0)); });
(void)({ const Value t85023 = x_43489; ({ const Value t85024[] = {({ const Value t85025[] = {add(get(P15_43491, NM(154), SITE(54306)), Value(0.8))}; call(X_43494, undefined, t85025, uint32_t(1)); }), Value((num(g_43495) - (0.17 * num(k_43493)))), Value((0.3 * num(k_43493))), Value((0.05 * num(k_43493))), Value(0.0), Value(0.0), G.TAU73_5351}; invoke(t85023, NM(175), SITE(54307), t85024, uint32_t(7)); }); });
(void)({ const Value t85026 = x_43489; ({ const Value t85027[] = {({ const Value t85028[] = {add(get(P15_43491, NM(154), SITE(54308)), Value(1.1))}; call(X_43494, undefined, t85028, uint32_t(1)); }), Value((num(g_43495) - (0.13 * num(k_43493)))), Value((0.12 * num(k_43493))), Value((0.03 * num(k_43493))), Value(0.0), Value(0.0), G.TAU73_5351}; invoke(t85026, NM(175), SITE(54309), t85027, uint32_t(7)); }); });
(void)({ const Value t85029 = x_43489; invoke(t85029, NM(176), SITE(54310), nullptr, uint32_t(0)); });
(void)({ const Value t85030 = p_43499; ({ const Value t85031[] = {Value(0.0), B13_43498, Value(function(w5779, "", 1, {Value(L3_43506), R4_43500, dim15_43503, Value(sn_43507)}, 2))}; invoke(t85030, NM(53), SITE(54311), t85031, uint32_t(3)); }); });
if (equal(get(s2_43492, NM(508), SITE(54312)), Value(1.0))) {
for (Walk t85032(listed({listed({Value((num(get(P15_43491, NM(154), SITE(54313))) - 0.7)), Value(0.5)}), listed({Value((num(get(P15_43491, NM(198), SITE(54314))) - 0.8)), Value(0.3)}), listed({add(get(P15_43491, NM(152), SITE(54315)), Value(0.7)), Value(0.35)})})); t85032.next();) { const Value t85033 = listOf(t85032.now()); Value a2_43621 = element(t85033, 0.0); Value r_43622 = element(t85033, 1.0);
{
(void)({ const Value t85036 = ({ const Value t85034[] = {({ const Value t85035[] = {lo_43505, listed({Value(60.0), Value(70.0), Value(80.0)}), Value(0.5)}; call(G.mixc16_5360, undefined, t85035, uint32_t(3)); }), Value(0.5)}; call(G.css11_5361, undefined, t85034, uint32_t(2)); }); set(x_43489, NM(25), t85036, SITE(54316)); t85036; });
(void)({ const Value t85037 = x_43489; invoke(t85037, NM(174), SITE(54317), nullptr, uint32_t(0)); });
(void)({ const Value t85038 = x_43489; ({ const Value t85039[] = {({ const Value t85040[] = {a2_43621}; call(X_43494, undefined, t85040, uint32_t(1)); }), Value((num(g_43495) - (0.12 * num(k_43493)))), Value((num(r_43622) * num(k_43493))), Value((0.05 * num(k_43493))), Value(0.0), Value(0.0), G.TAU73_5351}; invoke(t85038, NM(175), SITE(54318), t85039, uint32_t(7)); }); });
(void)({ const Value t85041 = x_43489; invoke(t85041, NM(176), SITE(54319), nullptr, uint32_t(0)); });
}
}
}
if (sn_43507) {
{
(void)({ const Value t85043 = ({ const Value t85042[] = {TX(4142), Value(0.82)}; call(dim15_43503, undefined, t85042, uint32_t(2)); }); set(x_43489, NM(25), t85043, SITE(54320)); t85043; });
(void)({ const Value t85044 = x_43489; ({ const Value t85045[] = {Value(0.0), B13_43498, w_43496, Value(((num(g_43495) - num(B13_43498)) * 0.42))}; invoke(t85044, NM(44), SITE(54321), t85045, uint32_t(4)); }); });
}
}
(void)(G17_43509 = ({ const Value t85046 = x_43489; ({ const Value t85047[] = {Value(0.0), g_43495, Value(0.0), h4_43497}; invoke(t85046, NM(280), SITE(54322), t85047, uint32_t(4)); }); }));
(void)({ const Value t85048 = G17_43509; ({ const Value t85049[] = {Value(0.0), ({ const Value t85050[] = {listed({Value(96.0), Value(80.0), Value(60.0)})}; call(dim15_43503, undefined, t85050, uint32_t(1)); })}; invoke(t85048, NM(43), SITE(54323), t85049, uint32_t(2)); }); });
(void)({ const Value t85051 = G17_43509; ({ const Value t85052[] = {Value(1.0), ({ const Value t85053[] = {listed({Value(44.0), Value(36.0), Value(28.0)})}; call(dim15_43503, undefined, t85053, uint32_t(1)); })}; invoke(t85051, NM(43), SITE(54324), t85052, uint32_t(2)); }); });
(void)({ const Value t85054 = G17_43509; set(x_43489, NM(25), t85054, SITE(54325)); t85054; });
(void)({ const Value t85055 = x_43489; ({ const Value t85056[] = {Value(0.0), g_43495, w_43496, Value((num(h4_43497) - num(g_43495)))}; invoke(t85055, NM(44), SITE(54326), t85056, uint32_t(4)); }); });
(void)({ const Value t85058 = ({ const Value t85057[] = {listed({Value(70.0), Value(70.0), Value(68.0)})}; call(dim15_43503, undefined, t85057, uint32_t(1)); }); set(x_43489, NM(25), t85058, SITE(54327)); t85058; });
(void)({ const Value t85059 = x_43489; ({ const Value t85060[] = {Value(0.0), g_43495, w_43496, Value((0.08 * num(k_43493)))}; invoke(t85059, NM(44), SITE(54328), t85060, uint32_t(4)); }); });
{ double n3_43623 = 0.0;
for (; (n3_43623 < (L3_43506 * 9.0)); (n3_43623 = (n3_43623 + 1.0))) {
{
(void)({ const Value t85063 = ({ const Value t85062[] = {listed({Value(130.0), Value(116.0), Value(96.0)}), Value(0.6)}; call(dim15_43503, undefined, t85062, uint32_t(2)); }); set(x_43489, NM(25), t85063, SITE(54329)); t85063; });
(void)({ const Value t85064 = x_43489; invoke(t85064, NM(174), SITE(54330), nullptr, uint32_t(0)); });
(void)({ const Value t85065 = x_43489; ({ const Value t85066[] = {Value((num(call(R4_43500, undefined, nullptr, uint32_t(0))) * num(w_43496))), add(g_43495, Value(((0.12 + (num(call(R4_43500, undefined, nullptr, uint32_t(0))) * 0.5)) * num(k_43493)))), Value(((0.02 + (num(call(R4_43500, undefined, nullptr, uint32_t(0))) * 0.04)) * num(k_43493))), Value((0.02 * num(k_43493))), Value(0.0), Value(0.0), G.TAU73_5351}; invoke(t85065, NM(175), SITE(54331), t85066, uint32_t(7)); }); });
(void)({ const Value t85067 = x_43489; invoke(t85067, NM(176), SITE(54332), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t85069 = ({ const Value t85068[] = {listed({Value(230.0), Value(226.0), Value(214.0)}), Value(0.5)}; call(dim15_43503, undefined, t85068, uint32_t(2)); }); set(x_43489, NM(25), t85069, SITE(54333)); t85069; });
(void)({ const Value t85070 = x_43489; ({ const Value t85071[] = {Value(0.0), g_43495, w_43496, Value(1.0)}; invoke(t85070, NM(44), SITE(54334), t85071, uint32_t(4)); }); });
return undefined;
}
Value w5739(const Call& c) { (void)c;  return Value(f5739(c[0], c[1], c[2], c[3])); }
// function 164686
Value w5769(const Call& c) { Globals& G = *now_; (void)c;   const Value dim15_43503 = c.fn->held_()[0];  Value p2_43603 = c[0]; 
(void)({ const Value t85438 = p2_43603; ({ const Value t85439[] = {listed({listed({Value(0.1), Value(0.0)}), listed({Value(0.3), Value(1.2)})}), ({ const Value t85440[] = {TX(3878)}; call(dim15_43503, undefined, t85440, uint32_t(1)); }), Value(0.04)}; invoke(t85438, NM(198), SITE(54488), t85439, uint32_t(3)); }); });
(void)({ const Value t85441 = p2_43603; ({ const Value t85442[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.5), Value(1.2)})}), ({ const Value t85443[] = {TX(3878)}; call(dim15_43503, undefined, t85443, uint32_t(1)); }), Value(0.04)}; invoke(t85441, NM(198), SITE(54489), t85442, uint32_t(3)); }); });
(void)({ const Value t85444 = p2_43603; ({ const Value t85445[] = {Value(0.02), Value(0.42), Value(0.76), Value(0.82), ({ const Value t85446[] = {TX(4198)}; call(dim15_43503, undefined, t85446, uint32_t(1)); }), G.INK12_5354, Value(0.02)}; invoke(t85444, NM(152), SITE(54490), t85445, uint32_t(7)); }); });
(void)({ const Value t85447 = p2_43603; ({ const Value t85448[] = {TX(4199), Value(0.4), Value(1.06), Value(0.1), TX(4200)}; invoke(t85447, NM(147), SITE(54491), t85448, uint32_t(5)); }); });
(void)({ const Value t85449 = p2_43603; ({ const Value t85450[] = {TX(4201), Value(0.4), Value(0.9), Value(0.07), TX(4200)}; invoke(t85449, NM(147), SITE(54492), t85450, uint32_t(5)); }); });
(void)({ const Value t85451 = p2_43603; ({ const Value t85452[] = {TX(4202), Value(0.4), Value(0.77), Value(0.07), TX(4200)}; invoke(t85451, NM(147), SITE(54493), t85452, uint32_t(5)); }); });
(void)({ const Value t85453 = p2_43603; ({ const Value t85454[] = {TX(4203), Value(0.4), Value(0.64), Value(0.07), TX(4152)}; invoke(t85453, NM(147), SITE(54494), t85454, uint32_t(5)); }); });
return undefined;
}
// function 165216
Value w5785(const Call& c) { (void)c;   const Value w_43657 = c.fn->held_()[0]; const Value k_43654 = c.fn->held_()[1]; const double top3_43663 = num(c.fn->held_()[2]); const Value X_43655 = c.fn->held_()[3]; const Value P15_43651 = c.fn->held_()[4];  Value p2_43677 = c[0]; 
double L3_43678 = (num(w_43657) / num(k_43654)); double up6_43679 = (top3_43663 / num(k_43654));
{ double y_43680 = 0.2;
for (; (y_43680 < up6_43679); (void)(y_43680 = (y_43680 + 0.16))) {
(void)({ const Value t85754 = p2_43677; ({ const Value t85755[] = {listed({listed({Value(0.0), Value(y_43680)}), listed({Value(L3_43678), Value(y_43680)})}), TX(4253), Value(0.012)}; invoke(t85754, NM(198), SITE(54666), t85755, uint32_t(3)); }); });
} }
{ double a2_43681 = (Jmod((num(({ const Value t85757[] = {get(P15_43651, NM(154), SITE(54667))}; call(X_43655, undefined, t85757, uint32_t(1)); })) / num(k_43654)), 1.2) - 1.2);
for (; (a2_43681 < L3_43678); (void)(a2_43681 = (a2_43681 + 1.2))) {
{
(void)({ const Value t85758 = p2_43677; ({ const Value t85759[] = {Value(a2_43681), Value(0.1), Value(0.07), Value(up6_43679), TX(4254), Value(0.0)}; invoke(t85758, NM(152), SITE(54668), t85759, uint32_t(6)); }); });
(void)({ const Value t85760 = p2_43677; ({ const Value t85761[] = {listed({listed({Value((a2_43681 + 0.07)), Value((0.1 + (up6_43679 * 0.55)))}), listed({Value((a2_43681 + 0.6)), Value(0.1)})}), TX(4254), Value(0.05)}; invoke(t85760, NM(198), SITE(54669), t85761, uint32_t(3)); }); });
}
} }
{ double n3_43682 = 0.0;
for (; (n3_43682 < 5.0); (n3_43682 = (n3_43682 + 1.0))) {
(void)({ const Value t85763 = p2_43677; ({ const Value t85764[] = {Value(Jmod(((n3_43682 * 1.73) + 0.4), L3_43678)), Value((up6_43679 * (0.35 + (0.13 * Jmod(n3_43682, 4.0))))), Value(0.05), Value(0.012), TX(4255), Value(0.0)}; invoke(t85763, NM(152), SITE(54670), t85764, uint32_t(6)); }); });
} }
return undefined;
}
// function 166501
Value w5879(const Call& c) { (void)c;     Value p2_43906 = c[0]; 
return f5860(p2_43906, undefined);
}
// at 166531
Value w5893(const Call& c) { Globals& G = *now_; (void)c;   const Value r_43927 = c.fn->held_()[0]; const Value y_43928 = c.fn->held_()[1]; const Value X_43926 = c.fn->held_()[2];  Value t_43930 = c[0]; 
Value u_43931 = ({ const Value t86567[] = {t_43930, Value(3.0), Value(4.2)}; call(G.S19_5425, undefined, t86567, uint32_t(3)); }); Value M7_43932 = listed({({ const Value t86568 = r_43927; ({ const Value t86569[] = {t_43930}; invoke(t86568, NM(53), SITE(55065), t86569, uint32_t(1)); }); }), ({ const Value t86570 = y_43928; ({ const Value t86571[] = {t_43930}; invoke(t86570, NM(53), SITE(55066), t86571, uint32_t(1)); }); })});
if (truthy(({ const Value t86572[] = {t_43930, Value(3.0), Value(4.2)}; call(G.on6_5426, undefined, t86572, uint32_t(3)); }))) {
(void)({ Value t86575 = element(M7_43932, 0.0); Value t86576 = ({ const Value t86573[] = {add(X_43926, Value(0.55)), add(X_43926, Value(0.82)), u_43931}; call(G.mix25_5420, undefined, t86573, uint32_t(3)); }); Value t86577 = ({ const Value t86574[] = {Value(0.95), Value(0.92), u_43931}; call(G.mix25_5420, undefined, t86574, uint32_t(3)); }); f5623(t86575, t86576, t86577, made(SHAPE(897), {Value(1.0)})); });
}
if (truthy(({ const Value t86578[] = {t_43930, Value(4.2), Value(12.2)}; call(G.on6_5426, undefined, t86578, uint32_t(3)); }))) {
(void)({ Value t86579 = element(M7_43932, 0.0); Value t86580 = add(X_43926, Value(0.84)); f5623(t86579, t86580, Value(0.95), made(SHAPE(897), {Value(1.0)})); });
}
if (less(t_43930, Value(12.3), 1)) {
(void)({ const Value t86581 = TX(1044); set(element(M7_43932, 1.0), NM(138), t86581, SITE(55067)); t86581; });
}
return made(SHAPE(928), {Value(1.0), M7_43932, listed({Value(function(w5894, "", 1, {X_43926}, 2))}), listed({Value(function(w5896, "", 1, {t_43930, X_43926, u_43931}, 2))})});
}
// function 166783
Value w5952(const Call& c) { (void)c;   const Value h4_44117 = c.fn->held_()[0];  Value p_44120 = c[0]; 
if (equal(get(h4_44117, NM(138), SITE(55286)), TX(976))) {
(void)({ const Value t86861 = p_44120; ({ const Value t86862[] = {Value((num(get(h4_44117, NM(7), SITE(55287))) - 0.34)), Value(1.0), Value(function(w5953, "", 1, {}, 2))}; invoke(t86861, NM(447), SITE(55288), t86862, uint32_t(3)); }); });
}
return undefined;
}
// function 166903
Value w6001(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_44243 = c.fn->held_()[0]; const Value t_44253 = c.fn->held_()[1]; const double dx_44254 = num(c.fn->held_()[2]); const Value G17_44244 = c.fn->held_()[3]; const double hit2_44245 = num(c.fn->held_()[4]); const double q2_44258 = num(c.fn->held_()[5]);  Value p_44262 = c[0]; 
(void)({ const Value t87103[] = {p_44262, get(P15_44243, NM(356), SITE(55475)), f5996(t_44253, hit2_44245), Value(1.0)}; call(G.mesh_1769, undefined, t87103, uint32_t(4)); });
(void)({ const Value t87104 = p_44262; ({ const Value t87105[] = {add(add(Value(dx_44254), get(G17_44244, NM(563), SITE(55476))), Value(0.16)), Value(0.86), Value(function(w6002, "", 1, {}, 2))}; invoke(t87104, NM(447), SITE(55477), t87105, uint32_t(3)); }); });
if (less(t_44253, Value(hit2_44245), 1)) {
(void)({ const Value t87106 = p_44262; ({ const Value t87107[] = {add(add(get(P15_44243, NM(356), SITE(55478)), Value(0.55)), Value((1.1 * q2_44258))), Value(0.1), Value(function(w6003, "", 1, {}, 2)), Value(((-q2_44258) * 11.0))}; invoke(t87106, NM(447), SITE(55479), t87107, uint32_t(4)); }); });
}
return undefined;
}
// function 166939
Value w6009(const Call& c) { (void)c;   const Value X_44274 = c.fn->held_()[0]; const bool second3_44283 = truthy(c.fn->held_()[1]); const double s2_44284 = num(c.fn->held_()[2]); const Value t_44282 = c.fn->held_()[3];  Value p_44295 = c[0]; 
return ({ const Value t87147 = p_44295; ({ const Value t87148[] = {X_44274, Value((-0.14)), Value(function(w6010, "", 1, {Value(second3_44283), Value(s2_44284), t_44282}, 2))}; invoke(t87147, NM(447), SITE(55499), t87148, uint32_t(3)); }); });
}
// at 166954
Value w6018(const Call& c) { Globals& G = *now_; (void)c;   const Value X_44310 = c.fn->held_()[0]; const bool v_44309 = truthy(c.fn->held_()[1]); const Value d_44306 = c.fn->held_()[2]; const Value G17_44308 = c.fn->held_()[3];  Value t_44313 = c[0]; 
Value r_44314 = ({ Value t87175 = listed({listed({Value(0.0), add(X_44310, Value(0.95)), TX(62)}), listed({Value(3.6), add(X_44310, Value(0.95)), TX(3977)}), listed({Value(8.0), add(X_44310, Value(0.95)), TX(65)})}); f5622(t_44313, TX(2821), t87175, made(SHAPE(209), {Value((-1.0))})); }); Value z_44315 = ({ Value t87176 = listed({listed({Value(0.0), add(X_44310, Value(1.6)), TX(65)}), listed({Value((v_44309 ? 8.0 : 5.0)), add(X_44310, Value(1.6)), TX(62)}), listed({Value(9.0), add(X_44310, Value(1.6)), TX(1166)})}); f5622(t_44313, TX(2840), t87176, made(SHAPE(209), {Value((-1.0))})); }); Value y_44316 = made(SHAPE(963), {TX(2925), Value((num(X_44310) - 0.05)), Value(1.0), (less(t_44313, Value(9.0), 0) ? TX(997) : TX(65)), t_44313});
if (equal(get(d_44306, NM(158), SITE(55520)), TX(4421))) {
(void)({ const double t87177 = 1.0; set(r_44314, NM(697), Value(t87177), SITE(55521)); t87177; });
}
if (truthy(({ const Value t87178[] = {t_44313, Value(3.6), Value(8.0)}; call(G.on6_5426, undefined, t87178, uint32_t(3)); }))) {
{
(void)({ const Value t87179 = made(SHAPE(976), {Value(0.9), listed({listed({Value(0.08), Value(0.0)}), listed({Value((-0.07)), Value(0.0)})}), Value(0.05), listed({Value(0.34), Value((-0.22))}), listed({Value(0.32), Value((-0.28))})}); set(r_44314, NM(663), t87179, SITE(55522)); t87179; });
}
}
return ({ Obj* t87180 = object(3); copyInto(t87180, ({ const Value t87181[] = {d_44306, G17_44308, t_44313}; call(G.dead_5453, undefined, t87181, uint32_t(3)); })); t87180->put(NM(2251), listed({z_44315, r_44314, y_44316})); t87180->put(NM(376), listed({Value(function(w6019, "", 1, {t_44313, X_44310, Value(v_44309)}, 2))})); Value{t87180}; });
}
// function 167631
Value w6159(const Call& c) { (void)c;     Value q2_44880 = c[0]; 
return (truthy(element(q2_44880, 4.0)) ? ({ Arr* t88227 = array(2); spread(t88227, ({ const Value t88228 = q2_44880; ({ const Value t88229[] = {Value(0.0), Value(4.0)}; invoke(t88228, NM(226), SITE(56145), t88229, uint32_t(2)); }); })); t88227->push(Value(4.0)); Value{t88227}; }) : q2_44880);
}
// function 169917
Value w6190(const Call& c) { (void)c;     Value l_45044 = c[0]; 
return ({ const Value t88521 = global(NM(14), SITE(56358)); ({ Arr* t88522 = array(1); spread(t88522, ({ const Value t88523 = l_45044; ({ const Value t88524[] = {Value(function(w6191, "", 1, {}, 2))}; invoke(t88523, NM(16), SITE(56359), t88524, uint32_t(1)); }); })); const Value t88522r = invoke(t88521, NM(302), SITE(56360), t88522->a, uint32_t(t88522->n)); keep(t88522); t88522r; }); });
}
// function 178458
Value w6326(const Call& c) { Globals& G = *now_; (void)c;     const Value t89756 = listOf(c[0]); Value k_45593 = element(t89756, 0.0); Value v_45594 = element(t89756, 1.0); 
return ({ const Value t89757 = G.host3_5902; ({ const Value t89758[] = {TX(2777), made(SHAPE(1094), {k_45593, Value((truthy(({ const Value t89761 = ({ const Value t89759 = G.MUTE_5948; ({ const Value t89760[] = {k_45593}; invoke(t89759, NM(57), SITE(57442), t89760, uint32_t(1)); }); }); !truthy(t89761) ? t89761 : call(G.mutedHere_5949, undefined, nullptr, uint32_t(0)); })) ? 0.0 : num(v_45594)))})}; invoke(t89757, NM(2374), SITE(57443), t89758, uint32_t(2)); }); });
}
// el2 10
Value f6408(Value no_45872) { 
return made(SHAPE(1119), {Value(object()), made(SHAPE(1120), {Value(function(w6409, "contains", 0, {}, 2)), no_45872, no_45872}), Value(object()), no_45872, no_45872, no_45872, Value(function(w6410, "getContext", 0, {}, 2))});
}
Value w6408(const Call& c) { (void)c; const Value no_45872 = c.fn->held_()[0]; return Value(f6408(no_45872)); }
// reach 27
Value w6423(const Call& c) { Globals& G = *now_; (void)c;      
return G.reach_188;
}
// nook 648
Value w6491(const Call& c) { Globals& G = *now_; (void)c;     Value c2_46088 = c[0]; Value y_46089 = c[1]; 
Value R4_46090 = ({ const Value t92045 = c2_46088; invoke(t92045, NM(11), SITE(59914), nullptr, uint32_t(0)); }); Value key7_46091 = glue({get(R4_46090, NM(12), SITE(59915)), TX(1), get(R4_46090, NM(315), SITE(59916)), TX(1), add(get(R4_46090, NM(13), SITE(59917)), y_46089), TX(1), global(NM(9), SITE(59918)), TX(1), global(NM(10), SITE(59919))});
if (!equal(({ Value t92047; t92047 = ({ const Value t92048 = G.nk_64; if (t92048.none()) goto L92046; get(t92048, NM(208), SITE(59920)); }); L92046: t92047; }), key7_46091)) {
{
double e_46092 = (({ Value t92049 = global(NM(10), SITE(59921)); (num(t92049) - num(get(R4_46090, NM(13), SITE(59922)))); }) - num(y_46089)); bool round14_46093 = (less(({ const Value t92050[] = {get(({ const Value t92051[] = {get(global(NM(5), SITE(59925)), NM(6), SITE(59926))}; call(global(NM(2472), SITE(59924)), undefined, t92051, uint32_t(1)); }), NM(2527), SITE(59927))}; call(global(NM(243), SITE(59923)), undefined, t92050, uint32_t(1)); }), Value(0.0), 1) && (e_46092 < 62.0)); double bite_46094 = (round14_46093 ? ((62.0 - std::sqrt((3844.0 - Jpow((62.0 - Jmax(0.0, e_46092)), 2.0)))) + 3.0) : 0.0);
(void)(G.nk_64 = made(SHAPE(1128), {key7_46091, listed({Value(Jmax(0.0, (bite_46094 - num(get(R4_46090, NM(12), SITE(59928)))))), Value(Jmax(0.0, (bite_46094 - ({ Value t92052 = global(NM(9), SITE(59929)); (num(t92052) - num(get(R4_46090, NM(315), SITE(59930)))); }))))})}));
}
}
return get(G.nk_64, NM(182), SITE(59931));
}
// function 711
Value w6512(const Call& c) { (void)c;     Value c2_46124 = c[0]; 
return element(c2_46124, 0.0);
}
// live 2823
Value w6709(const Call& c) { (void)c; Value self = c.self;  const Value oilP2_46400 = c.fn->held_()[0]; const Value volt2_46405 = c.fn->held_()[1]; const Value water5_46402 = c.fn->held_()[2]; const Value fuel2_46403 = c.fn->held_()[3]; const Value clk2_46397 = c.fn->held_()[4]; const Value clamp54_46399 = c.fn->held_()[5]; const Value SANS3_46411 = c.fn->held_()[6]; const Value SOFT9_46415 = c.fn->held_()[7]; const Value TOP13_46419 = c.fn->held_()[8]; const Value bodyOf3_46409 = c.fn->held_()[9]; const Value U2_46408 = c.fn->held_()[10];  Value p_47435 = c[0]; Value S37_47436 = c[1]; Value D10_47437 = c[2]; Value v_47438 = c[3]; 
Value t_47439 = get(v_47438, NM(147), SITE(62018)); Value N8_47440 = TX(5320); Value hub2_47441 = TX(5730);
(void)({ const Value t95287 = listed({({ const Value t95283[] = {t_47439}; call(oilP2_46400, undefined, t95283, uint32_t(1)); }), ({ const Value t95284[] = {t_47439}; call(volt2_46405, undefined, t95284, uint32_t(1)); }), ({ const Value t95285[] = {t_47439}; call(water5_46402, undefined, t95285, uint32_t(1)); }), ({ const Value t95286[] = {t_47439, D10_47437}; call(fuel2_46403, undefined, t95286, uint32_t(2)); })}); ({ const Value t95288[] = {Value(function(w6710, "", 2, {p_47435, clk2_46397, clamp54_46399, N8_47440, hub2_47441, self}, 2))}; invoke(t95287, NM(21), SITE(62019), t95288, uint32_t(1)); }); });
(void)({ const Value t95294 = listed({listed({TX(5518), ({ const Value t95289 = get(v_47438, NM(126), SITE(62020)); !truthy(t95289) ? t95289 : Value(!truthy(get(t_47439, NM(2378), SITE(62021)))); })}), listed({TX(5518), ({ const Value t95292 = ({ const Value t95290 = get(v_47438, NM(126), SITE(62022)); !truthy(t95290) ? t95290 : get(t_47439, NM(2378), SITE(62023)); }); !truthy(t95292) ? t95292 : Value(less(({ const Value t95291 = get(t_47439, NM(2538), SITE(62024)); truthy(t95291) ? t95291 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5243), ({ const Value t95293 = get(v_47438, NM(126), SITE(62025)); !truthy(t95293) ? t95293 : Value(!!truthy(get(t_47439, NM(2579), SITE(62026)))); })}), listed({TX(5518), Value(!!truthy(get(t_47439, NM(579), SITE(62027))))})}); ({ const Value t95295[] = {Value(function(w6711, "", 2, {p_47435}, 2))}; invoke(t95294, NM(21), SITE(62028), t95295, uint32_t(1)); }); });
(void)f6566(p_47435, get(v_47438, NM(927), SITE(62029)), Value(58.0), Value(42.0), 11.0, 3.0, undefined, undefined, SOFT9_46415);
(void)({ const Value t95296 = p_47435; ({ const Value t95297[] = {get(v_47438, NM(35), SITE(62030)), Value((-58.0)), Value(42.0), Value(15.0), ({ const Value t95298 = v_47438; ({ const Value t95299[] = {TX(5727), TX(5642)}; invoke(t95298, NM(254), SITE(62031), t95299, uint32_t(2)); }); }), ({ Obj* t95300 = object(2); copyInto(t95300, SANS3_46411); t95300->put(NM(2518), Value(16.0)); Value{t95300}; })}; invoke(t95296, NM(2565), SITE(62032), t95297, uint32_t(6)); }); });
for (Walk t95301(listed({listed({Value(58.0), ({ const Value t95303[] = {Value(((-140.0) + (268.0 * num(f6571(v_47438, f6567(D10_47437, TOP13_46419, bodyOf3_46409), clamp54_46399, U2_46408)))))}; call(clk2_46397, undefined, t95303, uint32_t(1)); })}), listed({Value((-58.0)), ({ const Value t95304 = p_47435; ({ const Value t95305[] = {S37_47436, get(v_47438, NM(0), SITE(62033))}; invoke(t95304, NM(1411), SITE(62034), t95305, uint32_t(2)); }); })})})); t95301.next();) { const Value t95302 = listOf(t95301.now()); Value X_47449 = element(t95302, 0.0); Value w_47450 = element(t95302, 1.0);
{
(void)({ const Value t95306 = p_47435; ({ const Value t95307[] = {X_47449, Value(6.0), w_47450, TX(5223), Value(52.0), Value(3.2), N8_47440, Value(0.0)}; invoke(t95306, NM(579), SITE(62035), t95307, uint32_t(8)); }); });
(void)({ const Value t95308 = p_47435; ({ const Value t95309[] = {X_47449, Value(6.0), Value(10.6), hub2_47441}; invoke(t95308, NM(246), SITE(62036), t95309, uint32_t(4)); }); });
(void)({ const Value t95310 = p_47435; ({ const Value t95311[] = {X_47449, Value(6.0), Value(10.6), Value(0.9), TX(5641)}; invoke(t95310, NM(47), SITE(62037), t95311, uint32_t(5)); }); });
}
}
return undefined;
}
// clk 3823
Value w6757(const Call& c) { Globals& G = *now_; (void)c;     Value d_47714 = c[0]; 
return Value((({ double t95930 = (num(d_47714) - 90.0); (t95930 * G.PI_98); }) / 180.0));
}
// function 4411
Value w6818(const Call& c) { (void)c;   const Value m3_48151 = c.fn->held_()[0];  Value i_48156 = c[0]; 
return ({ const Value t96673[] = {element(m3_48151, i_48156), Value(16.0)}; call(global(NM(1135), SITE(62904)), undefined, t96673, uint32_t(2)); });
}
// live 5748
Value w6945(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_48772 = c[0]; Value S37_48773 = c[1]; Value D10_48774 = c[2]; Value v_48775 = c[3]; 
(void)({ const Value t98673[] = {Value(34.0), Value(function(w6946, "", 2, {v_48775, S37_48773, p_48772, self}, 2))}; call(G.rowOf_139, undefined, t98673, uint32_t(2)); });
double k_48776 = (truthy(get(v_48775, NM(225), SITE(64164))) ? 1.0 : (truthy(get(v_48775, NM(126), SITE(64163))) ? ({ Value t98674 = get(v_48775, NM(1891), SITE(64160)); (num(t98674) / num(get(get(D10_48774, NM(957), SITE(64161)), NM(2367), SITE(64162)))); }) : 0.0));
(void)({ const Value t98675[] = {Value(20.0), Value(function(w6947, "", 2, {Value(k_48776), p_48772, self}, 2))}; call(G.rowOf_139, undefined, t98675, uint32_t(2)); });
(void)({ const Value t98676 = p_48772; ({ const Value t98677[] = {get(v_48775, NM(927), SITE(64165)), Value(38.0), Value(30.0), Value(29.0), TX(6196), TX(6194), made(SHAPE(1190), {Value(3.0), Value(60.0), Value(0.2)})}; invoke(t98676, NM(2573), SITE(64166), t98677, uint32_t(7)); }); });
(void)({ const Value t98678 = p_48772; ({ const Value t98679[] = {get(v_48775, NM(2574), SITE(64167)), Value(32.0), Value(55.0), Value(9.0), TX(6192)}; invoke(t98678, NM(37), SITE(64168), t98679, uint32_t(5)); }); });
(void)({ const Value t98680 = p_48772; ({ const Value t98681[] = {get(v_48775, NM(35), SITE(64169)), Value((-14.0)), Value(64.0), Value(27.0), ({ const Value t98682 = v_48775; ({ const Value t98683[] = {TX(6196), TX(6197)}; invoke(t98682, NM(254), SITE(64170), t98683, uint32_t(2)); }); }), TX(6194), made(SHAPE(1225), {Value(0.2)})}; invoke(t98680, NM(2573), SITE(64171), t98681, uint32_t(7)); }); });
return undefined;
}
// function 6767
Value w7051(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value x_49262 = c.fn->held_()[0]; const Value at15_49268 = c.fn->held_()[1]; const double y_49266 = num(c.fn->held_()[2]); const double w_49264 = num(c.fn->held_()[3]);  const Value t100118 = listOf(c[0]); Value name_49269 = element(t100118, 0.0); Value v_49270 = element(t100118, 1.0); Value i_49271 = c[1]; 
if (less(v_49270, Value(99.5), 0)) {
(void)({ const Value t100119 = self; ({ const Value t100120[] = {x_49262, name_49269, element(at15_49268, i_49271), Value(y_49266), Value(w_49264), v_49270}; invoke(t100119, NM(150), SITE(65343), t100120, uint32_t(6)); }); });
}
return undefined;
}
// bed3 6867
Value w7061(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value x_49312 = c.fn->held_()[0]; const Value cx_49321 = c.fn->held_()[1]; const Value y_49323 = c.fn->held_()[2];  Value r_49334 = c[0]; Value h4_49335 = c[1]; 
if ((!truthy(get(self, NM(791), SITE(65503))) && !truthy(get(self, NM(291), SITE(65504))))) {
return undefined;
}
(void)({ const Value t100261 = TX(6387); set(x_49312, NM(25), t100261, SITE(65505)); t100261; });
(void)({ const Value t100262 = x_49312; invoke(t100262, NM(174), SITE(65506), nullptr, uint32_t(0)); });
if (truthy(get(x_49312, NM(1532), SITE(65507)))) { (void)({ const Value t100263 = x_49312; ({ const Value t100264[] = {Value((num(cx_49321) - num(r_49334))), Value((num(y_49323) - num(h4_49335))), Value((num(r_49334) * 2.0)), Value((num(h4_49335) * 2.0)), h4_49335}; invoke(t100263, NM(1532), SITE(65508), t100264, uint32_t(5)); }); });
 } else { (void)({ const Value t100265 = x_49312; ({ const Value t100266[] = {Value((num(cx_49321) - num(r_49334))), Value((num(y_49323) - num(h4_49335))), Value((num(r_49334) * 2.0)), Value((num(h4_49335) * 2.0))}; invoke(t100265, NM(229), SITE(65509), t100266, uint32_t(4)); }); });
 }
(void)({ const Value t100267 = x_49312; invoke(t100267, NM(176), SITE(65510), nullptr, uint32_t(0)); });
return undefined;
}
// v 6944
Value w7077(const Call& c) { (void)c;     Value t_49372 = c[0]; 
return Value((truthy(get(t_49372, NM(2378), SITE(65537))) ? 0.55 : 0.0));
}
// v 6945
Value w7078(const Call& c) { Globals& G = *now_; (void)c;     Value t_49373 = c[0]; 
return Value((truthy(get(t_49373, NM(2378), SITE(65538))) ? 13.9 : (truthy(({ const Value t100319[] = {t_49373}; call(G.lit_198, undefined, t100319, uint32_t(1)); })) ? 12.3 : 0.0)));
}
// function 7505
Value w7146(const Call& c) { (void)c;   const Value gone2_49643 = c.fn->held_()[0];  Value c2_49645 = c[0]; 
return Value((equal(get(c2_49645, NM(158), SITE(65986)), TX(5148)) && !equal(c2_49645, gone2_49643)));
}
// line 8211
Value w7229(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(126), SITE(67030)))) {
return undefined;
}
Value G17_50032 = get(self, NM(1329), SITE(67031)); Value n3_50033 = lengthOf(G17_50032, SITE(67032));
if (less(n3_50033, Value(3.0), 1)) {
{
Value s2_50035 = ({ const Value t101894 = G17_50032; ({ const Value t101895[] = {Value(function(w7230, "", 2, {}, 2)), Value(0.0)}; invoke(t101894, NM(459), SITE(67033), t101895, uint32_t(2)); }); });
Value at15_50036 = undefined; Value chip3_50037 = Value(object());
{ try {
(void)(at15_50036 = ({ const Value t101897 = self; invoke(t101897, NM(538), SITE(67034), nullptr, uint32_t(0)); }));
}
 catch (Thrown& t101896) { (void)t101896; 
} }
{ try {
const Value t101900 = ({ const Value t101899 = self; invoke(t101899, NM(2639), SITE(67035), nullptr, uint32_t(0)); }); needObject(t101900); Value F6_50040 = get(t101900, NM(298), SITE(67036)); Value A3_50041 = get(t101900, NM(1411), SITE(67037)); Value ride6_50042 = get(t101900, NM(1500), SITE(67038)); Value pace5_50043 = get(t101900, NM(500), SITE(67039));
double tex2_50044 = 0.0;
if (truthy(F6_50040)) {
for (Walk t101901(({ const Value t101902 = get(F6_50040, NM(1344), SITE(67040)); invoke(t101902, NM(1319), SITE(67041), nullptr, uint32_t(0)); })); t101901.next();) { Value q2_50045 = t101901.now();
(void)(tex2_50044 = ({ double t101905 = tex2_50044; (t101905 + ({ double t101904 = (({ Value t101903 = get(q2_50045, NM(799), SITE(67042)); (num(t101903) * num(get(q2_50045, NM(215), SITE(67043)))); }) * 4.0); (t101904 * (truthy(get(q2_50045, NM(2677), SITE(67044))) ? 1.33 : 1.0)); })); }));
}
}
(void)(chip3_50037 = made(SHAPE(1256), {({ const Value t101906[] = {({ const Value t101907 = pace5_50043; !t101907.none() ? t101907 : Value(0.0); })}; call(G.r1_204, undefined, t101906, uint32_t(1)); }), (truthy(({ Value t101910; t101910 = ({ const Value t101911 = F6_50040; if (t101911.none()) goto L101909; get(t101911, NM(2253), SITE(67055)); }); L101909: t101910; })) ? listed({get(get(F6_50040, NM(661), SITE(67045)), NM(27), SITE(67046)), get(get(F6_50040, NM(661), SITE(67047)), NM(40), SITE(67048)), get(get(F6_50040, NM(2668), SITE(67049)), NM(2501), SITE(67050)), get(get(F6_50040, NM(2668), SITE(67051)), NM(182), SITE(67052)), get(get(F6_50040, NM(1344), SITE(67053)), NM(192), SITE(67054)), ({ const Value t101908[] = {Value((tex2_50044 / 1000000.0))}; call(G.r1_204, undefined, t101908, uint32_t(1)); })}) : Value(0.0)), (truthy(A3_50041) ? listed({get(get(A3_50041, NM(661), SITE(67056)), NM(27), SITE(67057)), get(get(A3_50041, NM(661), SITE(67058)), NM(40), SITE(67059)), get(get(A3_50041, NM(327), SITE(67060)), NM(2678), SITE(67061)), lengthOf(get(get(A3_50041, NM(1721), SITE(67062)), NM(581), SITE(67063)), SITE(67064)), get(get(get(A3_50041, NM(1721), SITE(67065)), NM(137), SITE(67066)), NM(192), SITE(67067)), get(get(get(A3_50041, NM(1721), SITE(67068)), NM(1417), SITE(67069)), NM(192), SITE(67070)), ({ const Value t101912[] = {Value((num(({ const Value t101913 = get(get(A3_50041, NM(327), SITE(67071)), NM(2679), SITE(67072)); truthy(t101913) ? t101913 : Value(0.0); })) / 1000000.0))}; call(G.r1_204, undefined, t101912, uint32_t(1)); }), Value((truthy(({ Value t101915; t101915 = ({ const Value t101916 = ride6_50042; if (t101916.none()) goto L101914; get(t101916, NM(2459), SITE(67073)); }); L101914: t101915; })) ? 1.0 : 0.0))}) : Value(0.0))}));
}
 catch (Thrown& t101898) { (void)t101898; 
} }
(void)({ const Value t101917 = self; ({ const Value t101918[] = {({ Obj* t101919 = object(15); t101919->put(NM(158), TX(4504)); t101919->put(NM(53), at15_50036); t101919->put(NM(2680), ({ const Value t101920[] = {Value(((num(n3_50033) / num(s2_50035)) * 1000.0))}; call(G.r1_204, undefined, t101920, uint32_t(1)); })); t101919->put(NM(1668), lengthOf(({ const Value t101921 = G17_50032; ({ const Value t101922[] = {Value(function(w7231, "", 1, {}, 2))}; invoke(t101921, NM(52), SITE(67074), t101922, uint32_t(1)); }); }), SITE(67075))); t101919->put(NM(140), n3_50033); t101919->put(NM(197), ({ const Value t101923 = listed({Value(21.5), Value(28.0), Value(40.0), Value(60.0), Value(100.0), Value(1000000000.0)}); ({ const Value t101924[] = {Value(function(w7232, "", 3, {G17_50032}, 2))}; invoke(t101923, NM(16), SITE(67076), t101924, uint32_t(1)); }); })); t101919->put(NM(303), Value(Jround(num(({ const Value t101925 = global(NM(14), SITE(67077)); ({ Arr* t101926 = array(1); spread(t101926, G17_50032); const Value t101926r = invoke(t101925, NM(303), SITE(67078), t101926->a, uint32_t(t101926->n)); keep(t101926); t101926r; }); }))))); t101919->put(NM(119), listed({({ const Value t101927[] = {get(self, NM(119), SITE(67079)), Value(0.5)}; call(G.mid_205, undefined, t101927, uint32_t(2)); }), ({ const Value t101928[] = {get(self, NM(119), SITE(67080)), Value(0.95)}; call(G.mid_205, undefined, t101928, uint32_t(2)); }), ({ const Value t101929[] = {get(self, NM(119), SITE(67081)), Value(1.0)}; call(G.mid_205, undefined, t101929, uint32_t(2)); })})); t101919->put(NM(560), ({ const Value t101930 = global(NM(50), SITE(67082)); ({ const Value t101931[] = {({ const Value t101934 = ({ const Value t101932 = global(NM(50), SITE(67083)); ({ const Value t101933[] = {get(self, NM(560), SITE(67084))}; invoke(t101932, NM(51), SITE(67085), t101933, uint32_t(1)); }); }); ({ const Value t101935[] = {Value(function(w7234, "", 1, {self}, 2))}; invoke(t101934, NM(16), SITE(67086), t101935, uint32_t(1)); }); })}; invoke(t101930, NM(1111), SITE(67087), t101931, uint32_t(1)); }); })); t101919->put(NM(2630), (truthy(lengthOf(get(self, NM(2630), SITE(67090)), SITE(67091))) ? listed({({ const Value t101936[] = {get(self, NM(2630), SITE(67088)), Value(0.5)}; call(G.mid_205, undefined, t101936, uint32_t(2)); }), ({ const Value t101937[] = {get(self, NM(2630), SITE(67089)), Value(1.0)}; call(G.mid_205, undefined, t101937, uint32_t(2)); })}) : Value(0.0))); t101919->put(NM(571), get(self, NM(571), SITE(67092))); t101919->put(NM(665), ({ const Value t101938[] = {Value((num(get(self, NM(665), SITE(67093))) / 1000000.0))}; call(G.r1_204, undefined, t101938, uint32_t(1)); })); t101919->put(NM(2631), get(self, NM(2631), SITE(67094))); t101919->put(NM(975), get(self, NM(975), SITE(67095))); copyInto(t101919, chip3_50037); Value{t101919}; })}; invoke(t101917, NM(2), SITE(67096), t101918, uint32_t(1)); }); });
}
}
Value held6_50034 = get(self, NM(1470), SITE(67097));
(void)({ const Value t101939 = self; invoke(t101939, NM(193), SITE(67098), nullptr, uint32_t(0)); });
(void)({ const Value t101940 = held6_50034; set(self, NM(1470), t101940, SITE(67099)); t101940; });
return undefined;
}
// clamp4 8455
Value w7266(const Call& c) { (void)c;     Value x_50154 = c[0]; Value t102235 = c[1]; if (t102235.undef()) t102235 = Value(0.0); Value a2_50155 = t102235; Value t102236 = c[2]; if (t102236.undef()) t102236 = Value(1.0); Value b_50156 = t102236; 
return (less(x_50154, a2_50155, 0) ? a2_50155 : (less(x_50154, b_50156, 1) ? b_50156 : x_50154));
}
// spring 8663
Value w7293(const Call& c) { (void)c;     Value q2_50238 = c[0]; Value to_50239 = c[1]; Value w_50240 = c[2]; Value dt_50241 = c[3]; 
double e_50242 = std::exp(((-num(w_50240)) * num(dt_50241))); double d_50243 = (num(get(q2_50238, NM(7), SITE(67381))) - num(to_50239)); double j_50244 = (num(({ Value t102345 = get(q2_50238, NM(182), SITE(67382)); add(t102345, Value((num(w_50240) * d_50243))); })) * num(dt_50241));
(void)({ const double t102347 = (({ Value t102346 = get(q2_50238, NM(182), SITE(67383)); (num(t102346) - (num(w_50240) * j_50244)); }) * e_50242); set(q2_50238, NM(182), Value(t102347), SITE(67384)); t102347; });
(void)({ const Value t102348 = add(to_50239, Value(((d_50243 + j_50244) * e_50242))); set(q2_50238, NM(7), t102348, SITE(67385)); t102348; });
return undefined;
}
// in 9207
Value w7340(const Call& c) { (void)c;     Value p_50651 = c[0]; 
return ({ const Value t103120 = Value((num(p_50651) * 58.2)); ({ const Value t103121[] = {Value(1.0)}; invoke(t103120, NM(189), SITE(68006), t103121, uint32_t(1)); }); });
}
// function 10001
Value w7397(const Call& c) { (void)c;     Value __50829 = c[0]; Value n3_50830 = c[1]; 
return ({ const Value t103370 = global(NM(169), SITE(68198)); ({ const Value t103371[] = {made(SHAPE(12), {n3_50830}), Value(function(w7398, "", 2, {n3_50830}, 2))}; invoke(t103370, NM(125), SITE(68199), t103371, uint32_t(2)); }); });
}
// far2 12338
Value w7533(const Call& c) { Globals& G = *now_; (void)c;     Value w_51514 = c[0]; Value X_51515 = c[1]; 
const Value t104792 = listOf(({ const Value t104790 = w_51514; ({ const Value t104791[] = {X_51515}; invoke(t104790, NM(416), SITE(69216), t104791, uint32_t(1)); }); })); Value a2_51516 = element(t104792, 0.0); Value b_51517 = element(t104792, 1.0); Value t_51518 = element(t104792, 2.0); double A3_51519 = (truthy(get(element(get(get(w_51514, NM(78), SITE(69217)), NM(408), SITE(69218)), a2_51516), NM(437), SITE(69219))) ? (1.0 - num(t_51518)) : 0.0); Value B13_51520 = (truthy(get(element(get(get(w_51514, NM(78), SITE(69220)), NM(408), SITE(69221)), b_51517), NM(437), SITE(69222))) ? t_51518 : Value(0.0));
Value o_51521 = (truthy(get(element(get(get(w_51514, NM(78), SITE(69227)), NM(408), SITE(69228)), a2_51516), NM(437), SITE(69229))) ? element(get(get(w_51514, NM(78), SITE(69223)), NM(408), SITE(69224)), a2_51516) : element(get(get(w_51514, NM(78), SITE(69225)), NM(408), SITE(69226)), b_51517));
return ({ const Value t104793[] = {Value(60.0), (truthy(get(o_51521, NM(355), SITE(69233))) ? ({ const Value t104794 = o_51521; ({ const Value t104795[] = {get(w_51514, NM(131), SITE(69230)), X_51515}; invoke(t104794, NM(355), SITE(69231), t104795, uint32_t(2)); }); }) : Value((270.0 + (120.0 * num(({ const Value t104796[] = {get(w_51514, NM(131), SITE(69232)), Value(1420.0), Value((num(X_51515) / 2600.0))}; call(G.noise_229, undefined, t104796, uint32_t(3)); })))))), ({ const Value t104797[] = {add(Value(A3_51519), B13_51520), Value(0.72), Value(0.96)}; call(G.ease_227, undefined, t104797, uint32_t(3)); })}; call(G.mix3_225, undefined, t104793, uint32_t(3)); });
}
// draw 12611
Value w7556(const Call& c) { Globals& G = *now_; (void)c;     Value P15_51644 = c[0]; Value r_51645 = c[1]; Value s2_51646 = c[2]; 
(void)({ const Value t105136 = P15_51644; ({ const Value t105137[] = {listed({listed({Value(14.0), Value((-2.0))}), listed({Value(14.0), Value(11.0)}), listed({Value(30.0), Value(17.0)}), listed({Value(46.0), Value(11.0)}), listed({Value(46.0), Value((-2.0))})}), listed({Value(168.0), Value(104.0), Value(84.0)})}; invoke(t105136, NM(260), SITE(69397), t105137, uint32_t(2)); }); });
(void)({ const Value t105138 = P15_51644; ({ const Value t105139[] = {listed({listed({Value(13.0), Value(10.6)}), listed({Value(30.0), Value(17.0)}), listed({Value(47.0), Value(10.6)}), listed({Value(47.0), Value(11.6)}), listed({Value(30.0), Value(18.0)}), listed({Value(13.0), Value(11.6)})}), ({ const Value t105140 = P15_51644; ({ const Value t105141[] = {listed({Value(110.0), Value(112.0), Value(114.0)})}; invoke(t105140, NM(264), SITE(69398), t105141, uint32_t(1)); }); })}; invoke(t105138, NM(260), SITE(69399), t105139, uint32_t(2)); }); });
(void)({ const Value t105142 = P15_51644; ({ const Value t105143[] = {Value(18.0), Value(1.0), Value(7.0), Value(4.0), Value(3.6), Value(2.7), Value(2.7), Value(2.1), s2_51646, made(SHAPE(1281), {Value(1.0), Value(0.34), listed({Value(86.0), Value(104.0), Value(128.0)}), listed({Value(255.0), Value(176.0), Value(120.0)})})}; invoke(t105142, NM(269), SITE(69400), t105143, uint32_t(10)); }); });
for (Walk t105144(listed({Value(2.0), Value(6.6)})); t105144.next();) { Value a2_51647 = t105144.now();
(void)({ const Value t105145 = P15_51644; ({ const Value t105146[] = {a2_51647, Value((-2.0)), Value(1.5), Value(33.0), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t105145, NM(107), SITE(69401), t105146, uint32_t(5)); }); });
}
for (Walk t105147(listed({Value(9.0), Value(18.0)})); t105147.next();) { Value b_51648 = t105147.now();
(void)({ const Value t105148 = P15_51644; ({ const Value t105149[] = {Value(3.5), b_51648, Value(3.1), Value(0.8), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t105148, NM(107), SITE(69402), t105149, uint32_t(5)); }); });
}
(void)({ const Value t105150 = P15_51644; ({ const Value t105151[] = {Value(3.6), Value(22.0), Value(2.9), Value(7.0), listed({Value(70.0), Value(68.0), Value(66.0)}), Value(false)}; invoke(t105150, NM(107), SITE(69403), t105151, uint32_t(6)); }); });
(void)({ const Value t105152 = P15_51644; ({ const Value t105153[] = {Value(5.0), Value(24.6), Value(1.1), listed({Value(120.0), Value(96.0), Value(62.0)})}; invoke(t105152, NM(246), SITE(69404), t105153, uint32_t(4)); }); });
(void)({ const Value t105154 = P15_51644; ({ const Value t105155[] = {Value(1.6), Value(30.0), Value(7.0), Value(1.2), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t105154, NM(107), SITE(69405), t105155, uint32_t(5)); }); });
(void)({ const Value t105156[] = {P15_51644, Value(5.0), Value(31.2), Value(3.4)}; call(G.cross_520, undefined, t105156, uint32_t(4)); });
(void)({ const Value t105157 = P15_51644; ({ const Value t105158[] = {Value(8.0), Value((-2.0)), Value(6.4), Value(6.0), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t105157, NM(107), SITE(69406), t105158, uint32_t(5)); }); });
(void)({ const Value t105159[] = {P15_51644, Value(9.0), Value(1.0), Value(3.0), Value(1.7), Value(1.2), Value(2.0), add(s2_51646, Value(1.0)), Value(0.5)}; call(G.win_519, undefined, t105159, uint32_t(9)); });
return undefined;
}
// thick 13495
Value w7647(const Call& c) { Globals& G = *now_; (void)c;     Value x_52087 = c[0]; 
return ({ const Value t106282[] = {Value(1.0), Value(0.3), ({ const Value t106283[] = {Value(((std::fabs(num(x_52087)) - 2.2) / 13.3)), Value(0.0), Value(1.0)}; call(G.clamp4_224, undefined, t106283, uint32_t(3)); })}; call(G.mix3_225, undefined, t106282, uint32_t(3)); });
}
// function 13997
Value w7731(const Call& c) { (void)c;   const Value K_52439 = c.fn->held_()[0];  Value q2_52440 = c[0]; 
return ({ const Value t107294 = K_52439; ({ const Value t107295[] = {({ const Value t107296 = K_52439; ({ const Value t107297[] = {({ const Value t107298 = get(K_52439, NM(186), SITE(70755)); ({ const Value t107299[] = {q2_52440}; invoke(t107298, NM(282), SITE(70756), t107299, uint32_t(1)); }); }), get(get(K_52439, NM(186), SITE(70757)), NM(78), SITE(70758)), Value(0.14)}; invoke(t107296, NM(249), SITE(70759), t107297, uint32_t(3)); }); })}; invoke(t107294, NM(248), SITE(70760), t107295, uint32_t(1)); }); });
}
// dam 14704
Value w7796(const Call& c) { Globals& G = *now_; (void)c;     Value K_52811 = c[0]; Value i_52812 = c[1]; Value T5_52813 = c[2]; 
const Value t108168 = K_52811; needObject(t108168); Value c2_52814 = get(t108168, NM(154), SITE(71363)); Value css12_52815 = get(t108168, NM(248), SITE(71364)); Value L3_52816 = get(t108168, NM(186), SITE(71365)); const Value t108169 = T5_52813; needObject(t108169); Value m3_52817 = get(t108169, NM(250), SITE(71366)); Value X_52818 = get(t108169, NM(108), SITE(71367)); Value y_52819 = get(t108169, NM(8), SITE(71368)); double w_52820 = (95.0 + (60.0 * num(({ const Value t108170 = T5_52813; ({ const Value t108171[] = {Value(1.0)}; invoke(t108170, NM(152), SITE(71369), t108171, uint32_t(1)); }); })))); double h4_52821 = 62.0; double top3_52822 = (num(y_52819) - (h4_52821 * num(m3_52817)));

(void)({ const Value t108172 = c2_52814; invoke(t108172, NM(174), SITE(71370), nullptr, uint32_t(0)); });
(void)({ const Value t108173 = c2_52814; ({ const Value t108174[] = {Value((num(X_52818) - (w_52820 * num(m3_52817)))), Value(top3_52822)}; invoke(t108173, NM(181), SITE(71371), t108174, uint32_t(2)); }); });
(void)({ const Value t108175 = c2_52814; ({ const Value t108176[] = {X_52818, Value((top3_52822 + (5.0 * num(m3_52817)))), add(X_52818, Value((w_52820 * num(m3_52817)))), Value(top3_52822)}; invoke(t108175, NM(227), SITE(71372), t108176, uint32_t(4)); }); });
(void)({ const Value t108177 = c2_52814; ({ const Value t108178[] = {add(X_52818, Value(((w_52820 * 0.6) * num(m3_52817)))), add(y_52819, Value((6.0 * num(m3_52817))))}; invoke(t108177, NM(180), SITE(71373), t108178, uint32_t(2)); }); });
(void)({ const Value t108179 = c2_52814; ({ const Value t108180[] = {Value((num(X_52818) - ((w_52820 * 0.6) * num(m3_52817)))), add(y_52819, Value((6.0 * num(m3_52817))))}; invoke(t108179, NM(180), SITE(71374), t108180, uint32_t(2)); }); });
(void)({ const Value t108181 = c2_52814; invoke(t108181, NM(179), SITE(71375), nullptr, uint32_t(0)); });
(void)({ const Value t108184 = ({ const Value t108182 = T5_52813; ({ const Value t108183[] = {listed({Value(182.0), Value(180.0), Value(172.0)})}; invoke(t108182, NM(255), SITE(71376), t108183, uint32_t(1)); }); }); set(c2_52814, NM(25), t108184, SITE(71377)); t108184; });
(void)({ const Value t108185 = c2_52814; invoke(t108185, NM(176), SITE(71378), nullptr, uint32_t(0)); });
(void)({ const Value t108186 = get(T5_52813, NM(48), SITE(71379)); set(c2_52814, NM(173), t108186, SITE(71380)); t108186; });
(void)({ const double t108187 = 0.8; set(c2_52814, NM(177), Value(t108187), SITE(71381)); t108187; });
(void)({ const Value t108188 = c2_52814; invoke(t108188, NM(178), SITE(71382), nullptr, uint32_t(0)); });
(void)({ const Value t108189 = c2_52814; invoke(t108189, NM(31), SITE(71383), nullptr, uint32_t(0)); });
(void)({ const double t108190 = 0.3; set(c2_52814, NM(45), Value(t108190), SITE(71384)); t108190; });
(void)({ const Value t108191 = c2_52814; invoke(t108191, NM(174), SITE(71385), nullptr, uint32_t(0)); });
{ double e_52828 = (-5.0);
for (; (e_52828 <= 5.0); (e_52828 = (e_52828 + 1.0))) {
{
(void)({ const Value t108193 = c2_52814; ({ const Value t108194[] = {add(X_52818, Value((((e_52828 * w_52820) * 0.17) * num(m3_52817)))), Value((top3_52822 + (3.0 * num(m3_52817))))}; invoke(t108193, NM(181), SITE(71386), t108194, uint32_t(2)); }); });
(void)({ const Value t108195 = c2_52814; ({ const Value t108196[] = {add(X_52818, Value((((e_52828 * w_52820) * 0.11) * num(m3_52817)))), add(y_52819, Value((4.0 * num(m3_52817))))}; invoke(t108195, NM(180), SITE(71387), t108196, uint32_t(2)); }); });
}
} }
(void)({ const Value t108197 = c2_52814; invoke(t108197, NM(178), SITE(71388), nullptr, uint32_t(0)); });
(void)({ const Value t108198 = c2_52814; invoke(t108198, NM(38), SITE(71389), nullptr, uint32_t(0)); });
(void)({ const Value t108202 = ({ const Value t108199[] = {({ const Value t108200 = K_52811; ({ const Value t108201[] = {get(L3_52816, NM(289), SITE(71390)), G.WHITE5_638, Value((0.3 + (0.5 * num(get(L3_52816, NM(278), SITE(71391))))))}; invoke(t108200, NM(249), SITE(71392), t108201, uint32_t(3)); }); }), Value(0.75)}; call(css12_52815, undefined, t108199, uint32_t(2)); }); set(c2_52814, NM(25), t108202, SITE(71393)); t108202; });
if (less(({ const Value t108203 = T5_52813; ({ const Value t108204[] = {Value(2.0)}; invoke(t108203, NM(152), SITE(71394), t108204, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t108205 = c2_52814; ({ const Value t108206[] = {Value((num(X_52818) - 1.0)), Value((top3_52822 + (3.0 * num(m3_52817)))), Value(2.2), Value((h4_52821 * num(m3_52817)))}; invoke(t108205, NM(44), SITE(71395), t108206, uint32_t(4)); }); });
}
(void)f7797((-1.0), c2_52814, X_52818, w_52820, m3_52817, y_52819, h4_52821, top3_52822, i_52812, K_52811, L3_52816, T5_52813, css12_52815);
(void)f7797(1.0, c2_52814, X_52818, w_52820, m3_52817, y_52819, h4_52821, top3_52822, i_52812, K_52811, L3_52816, T5_52813, css12_52815);
{ double e_52829 = (-6.0);
for (; (e_52829 <= 6.0); (e_52829 = (e_52829 + 1.0))) {
{
Value a2_52830 = ({ const Value t108208 = L3_52816; ({ const Value t108209[] = {Value(((e_52829 + 6.0) / 13.0)), Value((-0.5)), Value((-3.0)), Value(0.4)}; invoke(t108208, NM(126), SITE(71396), t108209, uint32_t(4)); }); });
if (less(a2_52830, Value(0.01), 1)) {
(void)({ const Value t108211 = ({ const Value t108210[] = {G.WARM7_639, Value((0.8 * num(a2_52830)))}; call(css12_52815, undefined, t108210, uint32_t(2)); }); set(c2_52814, NM(25), t108211, SITE(71397)); t108211; });
(void)({ const Value t108212 = c2_52814; ({ const Value t108213[] = {add(X_52818, Value((((e_52829 * w_52820) * 0.15) * num(m3_52817)))), Value((top3_52822 - 1.5)), Value(1.2), Value(1.2)}; invoke(t108212, NM(44), SITE(71398), t108213, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// h4 16973
double f7917(Value x_53852, double D10_53848, double W9_53849) { 
return ((D10_53848 + 0.1) - ((Jmax(0.0, (std::fabs(num(x_53852)) - W9_53849)) / 130.0) * (D10_53848 + 0.6)));
}
// function 17206
Value w7935(const Call& c) { Globals& G = *now_; (void)c;     Value K_53977 = c[0]; Value i_53978 = c[1]; Value T5_53979 = c[2]; 
Value g_53980 = ({ const Value t112021 = K_53977; ({ const Value t112022[] = {Value(0.3), get(T5_53979, NM(250), SITE(73953))}; invoke(t112021, NM(30), SITE(73954), t112022, uint32_t(2)); }); }); Value P15_53981 = f128(K_53977, T5_53979, made(SHAPE(848), {g_53980})); double n3_53982 = 22.0;
for (Walk t112023(listed({Value(1.0), Value(0.0)})); t112023.next();) { Value back5_53983 = t112023.now();
{ double e_53984 = 0.0;
for (; (e_53984 < n3_53982); (e_53984 = (e_53984 + 1.0))) {
{
double a2_53985 = ({ double t112027 = ((e_53984 - (n3_53982 / 2.0)) * 25.0); (t112027 + (12.0 * num(({ const Value t112025 = T5_53979; ({ const Value t112026[] = {add(Value(1.0), back5_53983), Value(e_53984)}; invoke(t112025, NM(152), SITE(73955), t112026, uint32_t(2)); }); })))); }); double mid5_53986 = std::exp((-Jpow(((e_53984 - (n3_53982 * 0.45)) / 5.0), 2.0))); double h4_53987 = (truthy(back5_53983) ? ({ double t112032 = (26.0 + ((58.0 * mid5_53986) * num(({ const Value t112028 = T5_53979; ({ const Value t112029[] = {Value(3.0), Value(e_53984)}; invoke(t112028, NM(152), SITE(73956), t112029, uint32_t(2)); }); })))); (t112032 + (8.0 * num(({ const Value t112030 = T5_53979; ({ const Value t112031[] = {Value(4.0), Value(e_53984)}; invoke(t112030, NM(152), SITE(73957), t112031, uint32_t(2)); }); })))); }) : (12.0 + (12.0 * num(({ const Value t112033 = T5_53979; ({ const Value t112034[] = {Value(5.0), Value(e_53984)}; invoke(t112033, NM(152), SITE(73958), t112034, uint32_t(2)); }); }))))); double w_53988 = (13.0 + (11.0 * num(({ const Value t112035 = T5_53979; ({ const Value t112036[] = {add(Value(6.0), back5_53983), Value(e_53984)}; invoke(t112035, NM(152), SITE(73959), t112036, uint32_t(2)); }); })))); Value q2_53989 = ({ Value t112039 = listed({listed({Value(190.0), Value(184.0), Value(172.0)}), listed({Value(168.0), Value(172.0), Value(174.0)}), listed({Value(204.0), Value(192.0), Value(170.0)}), listed({Value(176.0), Value(160.0), Value(146.0)}), listed({Value(150.0), Value(160.0), Value(166.0)})}); element(t112039, double(i32((num(({ const Value t112037 = T5_53979; ({ const Value t112038[] = {add(Value(8.0), back5_53983), Value(e_53984)}; invoke(t112037, NM(152), SITE(73960), t112038, uint32_t(2)); }); })) * 5.0)) | i32(0.0))); });
if (less(({ const Value t112040 = T5_53979; ({ const Value t112041[] = {add(Value(10.0), back5_53983), Value(e_53984)}; invoke(t112040, NM(152), SITE(73961), t112041, uint32_t(2)); }); }), Value(0.12), 0)) {
continue;
}
(void)({ const Value t112042 = P15_53981; ({ const Value t112043[] = {Value(a2_53985), Value((-4.0)), Value(w_53988), Value((h4_53987 + 4.0)), q2_53989}; invoke(t112042, NM(107), SITE(73962), t112043, uint32_t(5)); }); });
if ((!truthy(back5_53983) && less(({ const Value t112044 = T5_53979; ({ const Value t112045[] = {Value(12.0), Value(e_53984)}; invoke(t112044, NM(152), SITE(73963), t112045, uint32_t(2)); }); }), Value(0.55), 0))) {
(void)({ const Value t112046 = P15_53981; ({ const Value t112047[] = {listed({listed({Value((a2_53985 - 0.5)), Value((h4_53987 - 0.2))}), listed({Value((a2_53985 + 3.0)), Value((h4_53987 + 5.0))}), listed({Value(((a2_53985 + w_53988) - 3.0)), Value((h4_53987 + 5.0))}), listed({Value(((a2_53985 + w_53988) + 0.5)), Value((h4_53987 - 0.2))})}), ({ const Value t112048 = P15_53981; ({ const Value t112049[] = {G.TILE_426}; invoke(t112048, NM(264), SITE(73964), t112049, uint32_t(1)); }); })}; invoke(t112046, NM(260), SITE(73965), t112047, uint32_t(2)); }); });
} else {
(void)({ const Value t112050 = P15_53981; ({ const Value t112051[] = {Value((a2_53985 + (w_53988 * 0.3))), Value(h4_53987), Value((w_53988 * 0.3)), Value(2.6), q2_53989, Value(false)}; invoke(t112050, NM(107), SITE(73966), t112051, uint32_t(6)); }); });
}
(void)({ const Value t112052 = P15_53981; ({ const Value t112053[] = {Value((a2_53985 + 1.6)), Value(2.0), Value(std::floor(((w_53988 - 2.0) / 3.6))), Value(Jmax(1.0, std::floor(((h4_53987 - 4.0) / 3.4)))), Value(3.6), Value(3.4), Value(2.0), Value(1.7), ({ Value t112055 = ({ Value t112054 = get(i_53978, NM(131), SITE(73967)); add(t112054, Value(e_53984)); }); add(t112055, Value((num(back5_53983) * 40.0))); }), made(SHAPE(1282), {Value(0.94)})}; invoke(t112052, NM(269), SITE(73968), t112053, uint32_t(10)); }); });
if (truthy(({ const Value t112056 = back5_53983; !truthy(t112056) ? t112056 : Value((h4_53987 > 58.0)); }))) {
(void)({ const Value t112057 = P15_53981; ({ const Value t112058[] = {Value((a2_53985 + (w_53988 / 2.0))), Value((h4_53987 + 3.0)), Value(1.8), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t112057, NM(272), SITE(73969), t112058, uint32_t(4)); }); });
}
}
} }
}
(void)({ const Value t112059 = P15_53981; ({ const Value t112060[] = {Value((-58.0)), Value(function(w7936, "", 0, {K_53977, T5_53979, g_53980, i_53978}, 2))}; invoke(t112059, NM(257), SITE(73970), t112060, uint32_t(2)); }); });
return undefined;
}
// function 18108
Value w8021(const Call& c) { Globals& G = *now_; (void)c;     Value K_54453 = c[0]; Value i_54454 = c[1]; Value T5_54455 = c[2]; 
Value key7_54456 = ({ Value t113007 = add(get(get(K_54453, NM(144), SITE(74551)), NM(131), SITE(74552)), TX(119)); add(t113007, get(i_54454, NM(77), SITE(74553))); });
Value g_54457 = ({ const Value t113008 = G.capes_732; ({ const Value t113009[] = {key7_54456}; invoke(t113008, NM(191), SITE(74554), t113009, uint32_t(1)); }); });
if (!truthy(g_54457)) {
{
(void)(g_54457 = made(SHAPE(883), {Value(1.0)}));
Value eye4_54459 = add(({ const Value t113010 = get(K_54453, NM(144), SITE(74555)); ({ const Value t113011[] = {get(i_54454, NM(77), SITE(74556))}; invoke(t113010, NM(40), SITE(74557), t113011, uint32_t(1)); }); }), Value(4.6));
{ double e_54460 = 0.0;
for (; truthy(({ const bool t113013 = (e_54460 < 60.0); !t113013 ? Value(t113013) : get(g_54457, NM(1213), SITE(74558)); })); (e_54460 = (e_54460 + 1.0))) {
{
Value X_54461 = ({ Value t113015 = get(i_54454, NM(77), SITE(74559)); add(t113015, Value((({ double t113014 = (truthy(double(i32(e_54460) & i32(1.0))) ? 1.0 : (-1.0)); (t113014 * double(i32(e_54460) >> (u32(1.0) & 31))); }) * 40.0))); }); Value z_54462 = ({ Value t113016 = listed({Value(480.0), Value(900.0), Value(900.0), Value(700.0)}); element(t113016, Jmod(double(i32(e_54460) >> (u32(1.0) & 31)), 4.0)); }); Value h4_54463 = ({ const Value t113017 = get(K_54453, NM(78), SITE(74560)); ({ const Value t113018[] = {X_54461, z_54462}; invoke(t113017, NM(53), SITE(74561), t113018, uint32_t(2)); }); });
if (less(h4_54463, Value(22.0), 0)) {
continue;
}
bool ok2_54464 = true;
{ double p_54465 = 54.0;
for (; (({ double t113020 = p_54465; (t113020 < (num(z_54462) - 30.0)); }) && ok2_54464); (void)(p_54465 = (p_54465 * 1.1))) {
if (({ double t113024 = ({ double t113023 = (num(({ const Value t113021 = get(K_54453, NM(78), SITE(74562)); ({ const Value t113022[] = {X_54461, Value(p_54465)}; invoke(t113021, NM(53), SITE(74563), t113022, uint32_t(2)); }); })) - num(eye4_54459)); (t113023 / p_54465); }); (t113024 > (((num(h4_54463) - num(eye4_54459)) / num(z_54462)) + 0.004)); })) {
(void)(ok2_54464 = false);
}
} }
if (ok2_54464) {
(void)(g_54457 = made(SHAPE(1333), {X_54461, z_54462}));
}
}
} }
if (less(get(G.capes_732, NM(192), SITE(74564)), Value(200.0), 1)) {
(void)({ const Value t113025 = G.capes_732; invoke(t113025, NM(193), SITE(74565), nullptr, uint32_t(0)); });
}
(void)({ const Value t113026 = G.capes_732; ({ const Value t113027[] = {key7_54456, g_54457}; invoke(t113026, NM(194), SITE(74566), t113027, uint32_t(2)); }); });
}
}
if (truthy(get(g_54457, NM(1213), SITE(74567)))) {
return undefined;
}
double m3_54458 = ({ Value t113029 = get(K_54453, NM(196), SITE(74568)); (num(t113029) / num(({ Value t113028 = get(g_54457, NM(133), SITE(74569)); add(t113028, get(K_54453, NM(300), SITE(74570))); }))); });
(void)({ const Value t113030 = G.sights3_677; ({ const Value t113031[] = {K_54453, ({ Obj* t113032 = object(3); copyInto(t113032, i_54454); t113032->put(NM(77), get(g_54457, NM(108), SITE(74571))); t113032->put(NM(133), get(g_54457, NM(133), SITE(74572))); Value{t113032}; }), ({ Obj* t113033 = object(5); copyInto(t113033, T5_54455); t113033->put(NM(108), ({ const Value t113034 = K_54453; ({ const Value t113035[] = {get(g_54457, NM(108), SITE(74573)), get(g_54457, NM(133), SITE(74574))}; invoke(t113034, NM(311), SITE(74575), t113035, uint32_t(2)); }); })); t113033->put(NM(8), add(({ const Value t113036 = K_54453; ({ const Value t113037[] = {({ const Value t113038 = get(K_54453, NM(78), SITE(74576)); ({ const Value t113039[] = {get(g_54457, NM(108), SITE(74577)), get(g_54457, NM(133), SITE(74578))}; invoke(t113038, NM(53), SITE(74579), t113039, uint32_t(2)); }); }), get(g_54457, NM(133), SITE(74580))}; invoke(t113036, NM(312), SITE(74581), t113037, uint32_t(2)); }); }), Value(1.0))); t113033->put(NM(250), Value(m3_54458)); t113033->put(NM(255), ({ const Value t113040[] = {K_54453, get(g_54457, NM(133), SITE(74582))}; call(G.near22_700, undefined, t113040, uint32_t(2)); })); Value{t113033}; })}; invoke(t113030, NM(2726), SITE(74583), t113031, uint32_t(3)); }); });
return undefined;
}
// species 18386
Value w8042(const Call& c) { (void)c;     Value r_54495 = c[0]; 
return (less(r_54495, Value(0.62), 0) ? listed({TX(109), Value(11.0), Value(21.0)}) : (less(r_54495, Value(0.82), 0) ? listed({TX(111), Value(10.0), Value(17.0)}) : (less(r_54495, Value(0.94), 0) ? listed({TX(86), Value(8.0), Value(14.0)}) : listed({TX(92), Value(1.5), Value(3.0)}))));
}
// table 18615
Value w8055(const Call& c) { (void)c;     Value P15_54531 = c[0]; Value a2_54532 = c[1]; Value t113091 = c[2]; if (t113091.undef()) t113091 = Value(1.8); Value w_54533 = t113091; 
(void)({ const Value t113092 = P15_54531; ({ const Value t113093[] = {a2_54532, Value(0.7), w_54533, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t113092, NM(107), SITE(74632), t113093, uint32_t(5)); }); });
(void)({ const Value t113094 = P15_54531; ({ const Value t113095[] = {listed({listed({listed({add(a2_54532, Value(0.2)), Value(0.0)}), listed({add(a2_54532, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_54532, w_54533)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_54532, w_54533)) - 0.2)), Value(0.7)})}), listed({listed({Value((num(a2_54532) - 0.3)), Value(0.42)}), listed({add(a2_54532, Value(0.2)), Value(0.42)})}), listed({listed({Value((num(add(a2_54532, w_54533)) - 0.2)), Value(0.42)}), listed({add(add(a2_54532, w_54533), Value(0.3)), Value(0.42)})})}), get(P15_54531, NM(254), SITE(74633)), Value(Jmax(1.0, (0.06 * num(get(P15_54531, NM(250), SITE(74634))))))}; invoke(t113094, NM(261), SITE(74635), t113095, uint32_t(3)); }); });
return undefined;
}
// lushOf 20521
Value w8156(const Call& c) { Globals& G = *now_; (void)c;     Value id_55070 = c[0]; Value doy_55071 = c[1]; Value el2_55072 = c[2]; Value here3_55073 = c[3]; Value t114506 = c[4]; if (t114506.undef()) t114506 = Value(0.0); Value up6_55074 = t114506; 
if ((!truthy(element(G.LANDS_782, id_55070)) || less(el2_55072, Value(0.08), 0))) {
return G.NONE_786;
}
Value d_55075 = (less(doy_55071, Value(170.0), 0) ? Value((num(doy_55071) - (28.0 * num(({ const Value t114507[] = {up6_55074, Value(800.0), Value(1900.0)}; call(G.ease_227, undefined, t114507, uint32_t(3)); }))))) : doy_55071);
double i_55076 = 0.0;
while ((({ double t114508 = i_55076; (t114508 < (num(lengthOf(G.YEAR_783, SITE(75485))) - 1.0)); }) && less(d_55075, element(({ Value t114509 = G.YEAR_783; element(t114509, (i_55076 + 1.0)); }), 0.0), 3))) {
(i_55076 = (i_55076 + 1.0));
}
Value a2_55077 = ({ Value t114510 = G.YEAR_783; element(t114510, i_55076); }); Value b_55078 = ({ Value t114512 = G.YEAR_783; element(t114512, ({ double t114511 = (i_55076 + 1.0); Jmin(t114511, (num(lengthOf(G.YEAR_783, SITE(75486))) - 1.0)); })); }); double t_55079 = ((less(d_55075, element(a2_55077, 0.0), 0) || equal(a2_55077, b_55078)) ? 0.0 : ({ double t114514 = (num(d_55075) - num(element(a2_55077, 0.0))); (t114514 / ({ Value t114513 = element(b_55078, 0.0); (num(t114513) - num(element(a2_55077, 0.0))); })); }));
Value wet7_55080 = ({ const Value t114515[] = {({ const Value t114516 = get(here3_55073, NM(128), SITE(75487)); truthy(t114516) ? t114516 : Value(0.0); }), Value(0.0), Value(0.25)}; call(G.ease_227, undefined, t114515, uint32_t(3)); }); double sun_55081 = ({ double t114521 = ({ Value t114520 = ({ const Value t114517[] = {el2_55072, Value(0.15), Value(0.7)}; call(G.ease_227, undefined, t114517, uint32_t(3)); }); (num(t114520) * (1.0 - num(({ const Value t114518[] = {({ const Value t114519 = get(here3_55073, NM(201), SITE(75488)); truthy(t114519) ? t114519 : Value(0.0); }), Value(0.35), Value(0.85)}; call(G.ease_227, undefined, t114518, uint32_t(3)); })))); }); (t114521 * (1.0 - num(wet7_55080))); }); double grey2_55082 = ({ double t114526 = ({ double t114524 = ((1.0 - sun_55081) * num(({ const Value t114522[] = {el2_55072, Value(0.1), Value(0.45)}; call(G.ease_227, undefined, t114522, uint32_t(3)); }))); (t114524 * num(({ const Value t114523[] = {d_55075, Value(80.0), Value(120.0)}; call(G.ease_227, undefined, t114523, uint32_t(3)); }))); }); (t114526 * (1.0 - num(({ const Value t114525[] = {d_55075, Value(230.0), Value(310.0)}; call(G.ease_227, undefined, t114525, uint32_t(3)); })))); });
return ({ const Value t114527 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t114528[] = {Value(function(w8157, "", 1, {Value(sun_55081), a2_55077, b_55078, Value(t_55079), Value(grey2_55082), wet7_55080}, 2))}; invoke(t114527, NM(16), SITE(75489), t114528, uint32_t(1)); }); });
}
// of 20758
Value w8172(const Call& c) { Globals& G = *now_; (void)c;     Value l_55154 = c[0]; Value a2_55155 = c[1]; Value b_55156 = c[2]; 
return element(l_55154, double(i32(({ Value t114622 = ({ const Value t114621[] = {Value(double(i32(num(a2_55155)) | i32(0.0))), Value(53.0), b_55156}; call(G.hash_228, undefined, t114621, uint32_t(3)); }); (num(t114622) * num(lengthOf(l_55154, SITE(75517)))); })) | i32(0.0)));
}
// nerve 24091
Value w8422(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56289 = c[0]; 
return ({ const Value t117430 = o_56289; Value t117429 = get(t117430, NM(2829), SITE(78305)); if (t117429.none()) { t117429 = Value((0.04 + (0.34 * num(({ const Value t117431 = get(self, NM(550), SITE(78307)); invoke(t117431, NM(1295), SITE(78308), nullptr, uint32_t(0)); }))))); set(t117430, NM(2829), t117429, SITE(78306)); } t117429; });
}
// guard 24149
Value w8426(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56312 = c[0]; Value me_56313 = c[1]; 
Value T5_56314 = get(self, NM(550), SITE(78405)); Value S37_56315 = get(self, NM(631), SITE(78406));
if (({ Value t117518 = get(o_56312, NM(1660), SITE(78407)); less(t117518, get(T5_56314, NM(148), SITE(78408)), 1); })) {
return undefined;
}
Value h4_56316 = ({ const Value t117519[] = {o_56312}; call(G.halfOf_957, undefined, t117519, uint32_t(1)); }); Value a2_56317 = ({ const Value t117520 = get(T5_56314, NM(4), SITE(78409)); ({ const Value t117521[] = {get(o_56312, NM(77), SITE(78410)), ({ const Value t117522 = get(o_56312, NM(522), SITE(78411)); !t117522.none() ? t117522 : get(o_56312, NM(53), SITE(78412)); }), get(o_56312, NM(139), SITE(78413))}; invoke(t117520, NM(133), SITE(78414), t117521, uint32_t(3)); }); }); Value z_56318 = ({ const Value t117523 = S37_56315; ({ const Value t117524[] = {o_56312}; invoke(t117523, NM(133), SITE(78415), t117524, uint32_t(1)); }); }); Value e_56319 = element(({ const Value t117529 = ({ const Value t117527 = ({ const Value t117525 = S37_56315; ({ const Value t117526[] = {o_56312, Value(1.7)}; invoke(t117525, NM(1007), SITE(78416), t117526, uint32_t(2)); }); }); ({ const Value t117528[] = {Value(function(w8427, "", 1, {o_56312, a2_56317, z_56318, h4_56316}, 2))}; invoke(t117527, NM(52), SITE(78417), t117528, uint32_t(1)); }); }); ({ const Value t117530[] = {Value(function(w8428, "", 2, {}, 2))}; invoke(t117529, NM(67), SITE(78418), t117530, uint32_t(1)); }); }), 0.0);
if (!truthy(e_56319)) {
return undefined;
}
if (({ Value t117531 = get(get(e_56319, NM(581), SITE(78419)), NM(2788), SITE(78420)); !equal(t117531, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t117535 = (({ double t117534 = std::fabs(({ Value t117532 = get(o_56312, NM(77), SITE(78422)); (num(t117532) - num(get(T5_56314, NM(77), SITE(78423)))); })); (t117534 < ((num(({ Value t117533 = get(o_56312, NM(58), SITE(78424)); add(t117533, get(T5_56314, NM(58), SITE(78425))); })) / 2.0) + 2.0)); }) ? Value(0.0) : add(get(T5_56314, NM(148), SITE(78421)), Value(0.4))); set(o_56312, NM(2789), t117535, SITE(78426)); t117535; });
return undefined;
}
}
(void)({ const Value t117536 = add(get(T5_56314, NM(148), SITE(78427)), Value(0.2)); set(o_56312, NM(1660), t117536, SITE(78428)); t117536; });
Value B13_56320 = ({ const Value t117542 = ({ const Value t117537 = self; ({ const Value t117538[] = {o_56312}; invoke(t117537, NM(595), SITE(78429), t117538, uint32_t(1)); }); }); truthy(t117542) ? t117542 : ({ Obj* t117539 = object(3); copyInto(t117539, ({ const Value t117540 = self; ({ const Value t117541[] = {Value(0.0), Value(0.1), o_56312}; invoke(t117540, NM(1196), SITE(78430), t117541, uint32_t(3)); }); })); t117539->put(NM(1166), Value(0.0)); t117539->put(NM(75), Value(9.0)); Value{t117539}; }); }); Value r_56321 = ({ const Value t117543 = self; ({ const Value t117544[] = {o_56312, get(B13_56320, NM(1166), SITE(78431)), B13_56320, Value(2.5)}; invoke(t117543, NM(105), SITE(78432), t117544, uint32_t(4)); }); });
if (truthy(({ const Value t117545 = r_56321; !truthy(t117545) ? t117545 : Value(!less(get(r_56321, NM(881), SITE(78433)), Value(0.0), 1)); }))) {
{
(void)({ const Value t117546 = self; ({ const Value t117547[] = {o_56312, r_56321, get(e_56319, NM(1166), SITE(78434)), (truthy(get(r_56321, NM(879), SITE(78435))) ? TX(6747) : TX(1006))}; invoke(t117546, NM(2832), SITE(78436), t117547, uint32_t(4)); }); });
return undefined;
}
}
Value q2_56322 = get(e_56319, NM(581), SITE(78437)); Value m3_56323 = made(SHAPE(1394), {Value((Jmin(num(a2_56317), num(z_56318)) - num(h4_56316))), add(Value(Jmax(num(a2_56317), num(z_56318))), h4_56316), get(e_56319, NM(1167), SITE(78438))}); Value f3_56324 = ({ const Value t117552 = ({ const Value t117548 = S37_56315; ({ const Value t117549[] = {q2_56322, get(e_56319, NM(1166), SITE(78439)), m3_56323, add(get(e_56319, NM(1167), SITE(78440)), Value(1.5))}; invoke(t117548, NM(370), SITE(78441), t117549, uint32_t(4)); }); }); truthy(t117552) ? t117552 : ({ const Value t117550 = S37_56315; ({ const Value t117551[] = {q2_56322, get(e_56319, NM(1166), SITE(78442)), m3_56323, add(get(e_56319, NM(1167), SITE(78443)), Value(1.5))}; invoke(t117550, NM(59), SITE(78444), t117551, uint32_t(4)); }); }); });
if (truthy(f3_56324)) {
{
(void)({ const Value t117553 = self; ({ const Value t117554[] = {q2_56322, f3_56324, get(e_56319, NM(1166), SITE(78445)), (truthy(get(f3_56324, NM(879), SITE(78446))) ? TX(6747) : TX(6748)), Value(G.LONG_882)}; invoke(t117553, NM(2832), SITE(78447), t117554, uint32_t(5)); }); });
(void)({ const Value t117555 = get(T5_56314, NM(859), SITE(78448)); ({ const Value t117556[] = {q2_56322, get(q2_56322, NM(2788), SITE(78449)), add(get(e_56319, NM(1167), SITE(78450)), Value(0.2)), Value(true)}; invoke(t117555, NM(2057), SITE(78451), t117556, uint32_t(4)); }); });
}
} else {
{
(void)({ const double t117557 = 0.5; set(q2_56322, NM(1984), Value(t117557), SITE(78452)); t117557; });
(void)({ const Value t117561 = (({ double t117560 = std::fabs(({ Value t117558 = get(o_56312, NM(77), SITE(78454)); (num(t117558) - num(get(T5_56314, NM(77), SITE(78455)))); })); (t117560 < ((num(({ Value t117559 = get(o_56312, NM(58), SITE(78456)); add(t117559, get(T5_56314, NM(58), SITE(78457))); })) / 2.0) + 2.0)); }) ? Value(0.0) : add(get(T5_56314, NM(148), SITE(78453)), Value(0.4))); set(o_56312, NM(2789), t117561, SITE(78458)); t117561; });
}
}
return undefined;
}
// home 24711
Value w8470(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56567 = c[0]; Value lane3_56568 = c[1]; Value q2_56569 = c[2]; 
double edge5_56570 = (equal(get(o_56567, NM(158), SITE(79347)), TX(2016)) ? 0.4 : 0.0);
return (less(get(o_56567, NM(139), SITE(79351)), Value(0.0), 1) ? ({ const Value t118394 = lane3_56568; truthy(t118394) ? t118394 : Value((-edge5_56570)); }) : Value(((truthy(get(o_56567, NM(2795), SITE(79350))) ? (num(lane3_56568) - num(get(q2_56569, NM(250), SITE(79348)))) : Jmin((-1.0), (num(lane3_56568) - num(get(q2_56569, NM(250), SITE(79349)))))) - edge5_56570)));
}
// patience 24945
Value w8498(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56718 = c[0]; Value t_56719 = c[1]; 
bool back5_56720 = ((less(get(self, NM(552), SITE(79741)), Value(0.3), 0) || ({ Value t118791 = get(self, NM(552), SITE(79742)); equal(t118791, ({ 0.0; undefined; })); })) && less(get(self, NM(951), SITE(79743)), Value(0.75), 0)); Value alone_56721 = ({ const Value t118795 = ({ const Value t118792 = get(get(self, NM(579), SITE(79744)), NM(126), SITE(79745)); !truthy(t118792) ? t118792 : get(get(self, NM(579), SITE(79746)), NM(2818), SITE(79747)); }); !truthy(t118795) ? t118795 : Value(!truthy(({ const Value t118793 = get(self, NM(198), SITE(79748)); ({ const Value t118794[] = {Value(function(w8499, "", 1, {self}, 2))}; invoke(t118793, NM(55), SITE(79749), t118794, uint32_t(1)); }); }))); });
return Value(less(t_56719, Value((back5_56720 ? 1.0 : ({ double t118797 = (1.7 + (0.8 * num(({ const Value t118796[] = {Value(double(i32(num(get(o_56718, NM(49), SITE(79750)))) | i32(0.0))), Value(379.0)}; call(G.hash_228, undefined, t118796, uint32_t(2)); })))); (t118797 + (truthy(alone_56721) ? 0.6 : 0.0)); }))), 0));
}
// ground 26203
Value w8569(const Call& c) { Globals& G = *now_; (void)c;     Value t_57124 = c[0]; 
return made(SHAPE(1423), {Value(0.13), Value((-0.16)), listed({Value((-0.14)), Value((-0.52))}), listed({Value(0.22), Value((-0.36))}), listed({listed({Value(0.74), Value(0.02)}), listed({Value(0.6), Value(0.02)})}), Value((0.04 * num(({ const Value t120269[] = {Value((num(t_57124) * 0.6))}; call(G.sin2_1006, undefined, t120269, uint32_t(1)); }))))});
}
// under 26206
Value w8572(const Call& c) { Globals& G = *now_; (void)c;     Value t_57127 = c[0]; 
return made(SHAPE(1426), {Value(0.14), Value(((-num(G.PI3_1011)) / 2.0)), Value(1.0), listed({Value(0.46), Value((0.1 + (0.06 * num(({ const Value t120272[] = {Value((num(t_57127) * 5.0))}; call(G.sin2_1006, undefined, t120272, uint32_t(1)); })))))}), listed({Value(0.42), Value(0.02)}), listed({listed({Value(0.3), Value((-0.6))}), listed({Value(0.06), Value((-0.74))})})});
}
// clap 26241
Value w8589(const Call& c) { Globals& G = *now_; (void)c;     Value t_57150 = c[0]; 
Value u_57151 = ({ const Value t120328[] = {({ const Value t120329[] = {Value((num(t_57150) * 8.0))}; call(G.sin2_1006, undefined, t120329, uint32_t(1)); })}; call(G.abs_1008, undefined, t120328, uint32_t(1)); });
return made(SHAPE(1416), {listed({Value(0.32), Value(((-0.12) + (0.07 * num(u_57151))))}), listed({Value(0.3), Value(((-0.14) - (0.07 * num(u_57151))))}), Value((0.04 * num(({ const Value t120330[] = {Value((num(t_57150) * 4.0))}; call(G.sin2_1006, undefined, t120330, uint32_t(1)); }))))});
}
// function 33250
Value w8985(const Call& c) { (void)c;   const Value S37_58589 = c.fn->held_()[0]; const Value o_58588 = c.fn->held_()[1];  Value a2_58603 = c[0]; 
const Value t124421 = listOf(({ const Value t124418 = S37_58589; ({ const Value t124419[] = {({ const Value t124420 = get(o_58588, NM(990), SITE(84352)); truthy(t124420) ? t124420 : listed({listed({TX(1221), TX(719)}), listed({TX(1065), TX(664)}), listed({TX(1066), ({ 0.0; undefined; })}), listed({TX(921), ({ 0.0; undefined; })}), listed({TX(1221), TX(719)})}); })}; invoke(t124418, NM(946), SITE(84353), t124419, uint32_t(1)); }); })); Value p_58604 = element(t124421, 0.0); Value h4_58605 = element(t124421, 1.0);
return ({ const Value t124422 = a2_58603; ({ const Value t124423[] = {p_58604, ({ const Value t124424 = S37_58589; ({ const Value t124425[] = {Value(4.0), Value(9.0)}; invoke(t124424, NM(140), SITE(84354), t124425, uint32_t(2)); }); }), made(SHAPE(121), {h4_58605, (equal(h4_58605, TX(719)) ? TX(1222) : ({ 0.0; undefined; }))})}; invoke(t124422, NM(949), SITE(84355), t124423, uint32_t(3)); }); });
}
// function 37519
static Sleeper g9044(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_58765 = c[0]; 
Value s2_58766 = ({ const Value t125238 = S37_58765; ({ const Value t125239[] = {TX(12), TX(9)}; invoke(t125238, NM(946), SITE(84962), t125239, uint32_t(2)); }); }); Value a2_58767 = ({ const Value t125240 = S37_58765; ({ const Value t125241[] = {({ const Value t125242 = S37_58765; ({ const Value t125243[] = {TX(715), TX(943), TX(762)}; invoke(t125242, NM(946), SITE(84963), t125243, uint32_t(3)); }); }), s2_58766}; invoke(t125240, NM(947), SITE(84964), t125241, uint32_t(2)); }); });
(void)({ const double t125244 = 1.0; set(a2_58767, NM(88), Value(t125244), SITE(84965)); t125244; });
(void)({ const double t125245 = 1.0; set(a2_58767, NM(95), Value(t125245), SITE(84966)); t125245; });
(void)({ const Value t125248 = ({ const Value t125246 = S37_58765; ({ const Value t125247[] = {TX(1018), TX(1019), TX(2232)}; invoke(t125246, NM(946), SITE(84967), t125247, uint32_t(3)); }); }); set(a2_58767, NM(86), t125248, SITE(84968)); t125248; });
(void)({ const Value t125249 = S37_58765; ({ const Value t125250[] = {TX(1218), Value((-26.0)), a2_58767}; invoke(t125249, NM(930), SITE(84969), t125250, uint32_t(3)); }); });
if (truthy(({ const Value t125251 = S37_58765; ({ const Value t125252[] = {Value(0.5)}; invoke(t125251, NM(236), SITE(84970), t125252, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t125253 = a2_58767; ({ const Value t125254[] = {get(S37_58765, NM(7), SITE(84971)), get(S37_58765, NM(133), SITE(84972)), made(SHAPE(207), {Value(2.8)})}; invoke(t125253, NM(945), SITE(84973), t125254, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t125255 = a2_58767; ({ const Value t125256[] = {({ const Value t125257 = S37_58765; ({ const Value t125258[] = {TX(1096), TX(551), TX(775), TX(810)}; invoke(t125257, NM(946), SITE(84974), t125258, uint32_t(4)); }); }), ({ const Value t125259 = S37_58765; ({ const Value t125260[] = {Value(3.0), Value(6.0)}; invoke(t125259, NM(140), SITE(84975), t125260, uint32_t(2)); }); })}; invoke(t125255, NM(949), SITE(84976), t125256, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t125261 = a2_58767; ({ const Value t125262[] = {TX(807), Value(3.0)}; invoke(t125261, NM(949), SITE(84977), t125262, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t125263 = a2_58767; ({ const Value t125264[] = {Value((equal(s2_58766, TX(12)) ? 1.0 : (-1.0))), made(SHAPE(207), {Value(2.8)})}; invoke(t125263, NM(951), SITE(84978), t125264, uint32_t(2)); }); })});
co_return undefined;
}
Value w9044(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9044(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37532
static Sleeper g9045(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_58768 = c[0]; 
Value s2_58769 = ({ const Value t125265 = S37_58768; ({ const Value t125266[] = {TX(12), TX(9)}; invoke(t125265, NM(946), SITE(84979), t125266, uint32_t(2)); }); }); Value a2_58770 = ({ const Value t125267 = S37_58768; ({ const Value t125268[] = {({ const Value t125269 = S37_58768; ({ const Value t125270[] = {TX(715), TX(943), TX(39)}; invoke(t125269, NM(946), SITE(84980), t125270, uint32_t(3)); }); }), s2_58769}; invoke(t125267, NM(947), SITE(84981), t125268, uint32_t(2)); }); }); Value b_58771 = ({ const Value t125271 = S37_58768; ({ const Value t125272[] = {TX(1279), get(a2_58770, NM(7), SITE(84982)), add(get(S37_58768, NM(133), SITE(84983)), Value(0.08)), made(SHAPE(282), {({ const Value t125273 = S37_58768; ({ const Value t125274[] = {TX(472), TX(996), TX(84), TX(883)}; invoke(t125273, NM(946), SITE(84984), t125274, uint32_t(4)); }); }), ({ const Value t125275 = S37_58768; ({ const Value t125276[] = {Value(0.4)}; invoke(t125275, NM(236), SITE(84985), t125276, uint32_t(1)); }); })})}; invoke(t125271, NM(954), SITE(84986), t125272, uint32_t(4)); }); });
(void)({ const double t125277 = 4.0; set(a2_58770, NM(98), Value(t125277), SITE(84987)); t125277; });
(void)({ const Value t125280 = ({ const Value t125278 = S37_58768; ({ const Value t125279[] = {TX(84), TX(472)}; invoke(t125278, NM(946), SITE(84988), t125279, uint32_t(2)); }); }); set(a2_58770, NM(99), t125280, SITE(84989)); t125280; });
(void)({ const double t125281 = 1.0; set(a2_58770, NM(88), Value(t125281), SITE(84990)); t125281; });
Value roll4_58772 = Value(function(w9046, "roll4", 2, {a2_58770, b_58771, S37_58768}, 0));
if (truthy(({ const Value t125282 = S37_58768; ({ const Value t125283[] = {Value(0.3)}; invoke(t125282, NM(236), SITE(84991), t125283, uint32_t(1)); }); }))) {
(void)({ const Value t125284 = S37_58768; ({ const Value t125285[] = {TX(1005), Value((-20.0)), a2_58770}; invoke(t125284, NM(930), SITE(84992), t125285, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t125286[] = {get(S37_58768, NM(7), SITE(84993))}; call(roll4_58772, undefined, t125286, uint32_t(1)); })});
(void)({ const double t125287 = 0.0; set(a2_58770, NM(476), Value(t125287), SITE(84994)); t125287; });
(void)(co_await Each{({ const Value t125288 = a2_58770; ({ const Value t125289[] = {TX(64), Value(1.0)}; invoke(t125288, NM(949), SITE(84995), t125289, uint32_t(2)); }); })});
(void)({ const Value t125290 = a2_58770; const Value t125292 = get(t125290, NM(7), SITE(84996)); const Value t125293 = add(t125292, Value(0.5)); set(t125290, NM(7), t125293, SITE(84997)); t125293; });
(void)(co_await Each{({ const Value t125294 = a2_58770; ({ const Value t125295[] = {TX(717), ({ const Value t125296 = S37_58768; ({ const Value t125297[] = {Value(6.0), Value(10.0)}; invoke(t125296, NM(140), SITE(84998), t125297, uint32_t(2)); }); }), made(SHAPE(118), {TX(859)})}; invoke(t125294, NM(949), SITE(84999), t125295, uint32_t(3)); }); })});
if (truthy(({ const Value t125298 = S37_58768; ({ const Value t125299[] = {Value(0.4)}; invoke(t125298, NM(236), SITE(85000), t125299, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t125300 = a2_58770; ({ const Value t125301[] = {TX(1170), ({ const Value t125302 = S37_58768; ({ const Value t125303[] = {Value(5.0), Value(12.0)}; invoke(t125302, NM(140), SITE(85001), t125303, uint32_t(2)); }); }), made(SHAPE(235), {TX(1181), Value((-1.0))})}; invoke(t125300, NM(949), SITE(85002), t125301, uint32_t(3)); }); })});
(void)({ const Value t125304 = S37_58768; ({ const Value t125305[] = {TX(2143), Value((-26.0)), a2_58770}; invoke(t125304, NM(930), SITE(85003), t125305, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t125306 = S37_58768; ({ const Value t125307[] = {Value(0.3)}; invoke(t125306, NM(236), SITE(85004), t125307, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t125308 = a2_58770; ({ const Value t125309[] = {TX(718), Value(7.0), made(SHAPE(118), {TX(1092)})}; invoke(t125308, NM(949), SITE(85005), t125309, uint32_t(3)); }); })});
}
(void)({ const Value t125310 = get(b_58771, NM(7), SITE(85006)); set(a2_58770, NM(7), t125310, SITE(85007)); t125310; });
(void)(co_await Each{({ const Value t125311[] = {(equal(s2_58769, TX(12)) ? add(element(get(S37_58768, NM(337), SITE(85008)), 1.0), Value(3.0)) : Value((num(element(get(S37_58768, NM(337), SITE(85009)), 0.0)) - 3.0)))}; call(roll4_58772, undefined, t125311, uint32_t(1)); })});
co_return undefined;
}
Value w9045(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9045(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38178
static Sleeper g9111(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_58948 = c[0]; 
(void)({ const Value t126614 = S37_58948; ({ const Value t126615[] = {TX(995), get(S37_58948, NM(7), SITE(85914)), add(get(S37_58948, NM(133), SITE(85915)), Value(0.05)), made(SHAPE(216), {TX(6836)})}; invoke(t126614, NM(954), SITE(85916), t126615, uint32_t(4)); }); });
Value a2_58949 = ({ const Value t126616 = S37_58948; ({ const Value t126617[] = {TX(727), TX(12)}; invoke(t126616, NM(947), SITE(85917), t126617, uint32_t(2)); }); }); Value b_58950 = ({ const Value t126618 = S37_58948; ({ const Value t126619[] = {TX(727), TX(12)}; invoke(t126618, NM(947), SITE(85918), t126619, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t126620 = S37_58948; ({ const Value t126621[] = {({ const Value t126622 = a2_58949; ({ const Value t126623[] = {Value((num(get(S37_58948, NM(7), SITE(85919))) - 0.7)), get(S37_58948, NM(133), SITE(85920))}; invoke(t126622, NM(945), SITE(85921), t126623, uint32_t(2)); }); }), ({ const Value t126624 = b_58950; ({ const Value t126625[] = {add(get(S37_58948, NM(7), SITE(85922)), Value(0.9)), get(S37_58948, NM(133), SITE(85923))}; invoke(t126624, NM(945), SITE(85924), t126625, uint32_t(2)); }); })}; invoke(t126620, NM(285), SITE(85925), t126621, uint32_t(2)); }); })});
(void)({ const Value t126627 = ({ const Value t126626 = TX(1270); set(b_58950, NM(476), t126626, SITE(85926)); t126626; }); set(a2_58949, NM(476), t126627, SITE(85927)); t126627; });
(void)({ const double t126628 = (-1.0); set(b_58950, NM(139), Value(t126628), SITE(85928)); t126628; });
(void)(co_await Each{({ const Value t126629 = S37_58948; ({ const Value t126630[] = {({ const Value t126631 = a2_58949; ({ const Value t126632[] = {TX(1270), ({ const Value t126633 = S37_58948; ({ const Value t126634[] = {Value(20.0), Value(45.0)}; invoke(t126633, NM(140), SITE(85929), t126634, uint32_t(2)); }); })}; invoke(t126631, NM(949), SITE(85930), t126632, uint32_t(2)); }); }), ({ const Value t126635 = b_58950; ({ const Value t126636[] = {TX(1270), Value(20.0)}; invoke(t126635, NM(949), SITE(85931), t126636, uint32_t(2)); }); })}; invoke(t126629, NM(285), SITE(85932), t126630, uint32_t(2)); }); })});
(void)({ const double t126637 = 0.0; set(a2_58949, NM(476), Value(t126637), SITE(85933)); t126637; });
(void)(co_await Each{({ const Value t126638 = a2_58949; ({ const Value t126639[] = {TX(670), Value(1.4)}; invoke(t126638, NM(949), SITE(85934), t126639, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126640 = a2_58949; ({ const Value t126641[] = {TX(511), Value(3.0)}; invoke(t126640, NM(949), SITE(85935), t126641, uint32_t(2)); }); })});
(void)({ const double t126642 = 0.0; set(b_58950, NM(476), Value(t126642), SITE(85936)); t126642; });
(void)(co_await Each{({ const Value t126643 = S37_58948; ({ const Value t126644[] = {({ const Value t126645 = a2_58949; ({ const Value t126646[] = {Value(1.0)}; invoke(t126645, NM(951), SITE(85937), t126646, uint32_t(1)); }); }), ({ const Value t126647 = b_58950; ({ const Value t126648[] = {Value(1.0)}; invoke(t126647, NM(951), SITE(85938), t126648, uint32_t(1)); }); })}; invoke(t126643, NM(285), SITE(85939), t126644, uint32_t(2)); }); })});
co_return undefined;
}
Value w9111(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9111(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38191
static Sleeper g9112(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_58951 = c[0]; 
Value a2_58952 = ({ const Value t126649 = S37_58951; ({ const Value t126650[] = {TX(727), ({ const Value t126651 = S37_58951; ({ const Value t126652[] = {TX(12), TX(9)}; invoke(t126651, NM(946), SITE(85940), t126652, uint32_t(2)); }); })}; invoke(t126649, NM(947), SITE(85941), t126650, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t126653 = a2_58952; ({ const Value t126654[] = {Value((num(get(get(S37_58951, NM(956), SITE(85942)), NM(886), SITE(85943))) - 1.4)), get(G.Z_1307, NM(356), SITE(85944)), made(SHAPE(218), {Value(true)})}; invoke(t126653, NM(945), SITE(85945), t126654, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t126655 = a2_58952; ({ const Value t126656[] = {TX(751), ({ const Value t126657 = S37_58951; ({ const Value t126658[] = {Value(2.0), Value(5.0)}; invoke(t126657, NM(140), SITE(85946), t126658, uint32_t(2)); }); })}; invoke(t126655, NM(949), SITE(85947), t126656, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126659 = a2_58952; ({ const Value t126660[] = {({ const Value t126661 = S37_58951; ({ const Value t126662[] = {Value(18.0), Value(40.0)}; invoke(t126661, NM(140), SITE(85948), t126662, uint32_t(2)); }); }), made(SHAPE(1485), {Value(true), Value(true)})}; invoke(t126659, NM(377), SITE(85949), t126660, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126663 = a2_58952; ({ const Value t126664[] = {TX(775), Value(3.0)}; invoke(t126663, NM(949), SITE(85950), t126664, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126665 = a2_58952; ({ const Value t126666[] = {TX(64), Value(1.0)}; invoke(t126665, NM(949), SITE(85951), t126666, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126667 = a2_58952; ({ const Value t126668[] = {Value(0.0), made(SHAPE(207), {Value(1.0)})}; invoke(t126667, NM(951), SITE(85952), t126668, uint32_t(2)); }); })});
co_return undefined;
}
Value w9112(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9112(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// deepIn 38796
Value w9120(const Call& c) { Globals& G = *now_; (void)c;     Value L3_58984 = c[0]; Value x_58985 = c[1]; Value z_58986 = c[2]; Value w_58987 = c[3]; Value d_58988 = c[4]; 
return ({ const Value t126735 = ({ const Value t126732 = ({ const Value t126729 = get(L3_58984, NM(872), SITE(85997)); !truthy(t126729) ? t126729 : Value(!equal(get(get(L3_58984, NM(956), SITE(85998)), NM(56), SITE(85999)), TX(41))); }); !truthy(t126732) ? t126732 : Value(({ Value t126731 = ({ const Value t126730[] = {Value((num(x_58985) - num(get(get(L3_58984, NM(872), SITE(86000)), NM(7), SITE(86001)))))}; call(G.abs6_1326, undefined, t126730, uint32_t(1)); }); less(t126731, add(Value((num(get(get(L3_58984, NM(872), SITE(86002)), NM(58), SITE(86003))) / 2.0)), w_58987), 0); })); }); !truthy(t126735) ? t126735 : Value(({ Value t126734 = ({ const Value t126733[] = {Value((num(z_58986) - num(get(get(L3_58984, NM(872), SITE(86004)), NM(133), SITE(86005)))))}; call(G.abs6_1326, undefined, t126733, uint32_t(1)); }); less(t126734, add(Value(0.8), d_58988), 0); })); });
}
// leave 39305
Value w9162(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_59152 = c[0]; Value x_59153 = c[1]; Value z_59154 = c[2]; Value t127299 = c[3]; if (t127299.undef()) t127299 = Value(60.0); Value secs2_59155 = t127299; Value t127300 = c[4]; if (t127300.undef()) t127300 = Value(object()); Value o_59156 = t127300; 
Value a2_59157 = ({ const Value t127301[] = {self, ({ Obj* t127302 = object(3); t127302->put(NM(963), kind3_59152); t127302->put(NM(962), add(get(get(self, NM(896), SITE(86481)), NM(147), SITE(86482)), secs2_59155)); copyInto(t127302, o_59156); Value{t127302}; }), x_59153, z_59154}; construct(G.Actor_1359, t127301, uint32_t(4)); });
(void)({ const Value t127303 = get(get(self, NM(896), SITE(86483)), NM(12), SITE(86484)); ({ const Value t127304[] = {a2_59157}; invoke(t127303, NM(2), SITE(86485), t127304, uint32_t(1)); }); });
if (less(lengthOf(get(get(self, NM(896), SITE(86486)), NM(12), SITE(86487)), SITE(86488)), Value(14.0), 1)) {
(void)({ const Value t127305 = get(get(self, NM(896), SITE(86489)), NM(12), SITE(86490)); invoke(t127305, NM(257), SITE(86491), nullptr, uint32_t(0)); });
}
if ((equal(kind3_59152, TX(28)) && !equal(({ Value t127307; t127307 = ({ const Value t127308 = get(get(self, NM(896), SITE(86492)), NM(956), SITE(86493)); if (t127308.none()) goto L127306; get(t127308, NM(78), SITE(86494)); }); L127306: t127307; }), TX(59)))) {
(void)({ const Value t127309 = self; ({ const Value t127310[] = {TX(6858), Value((-30.0)), a2_59157, ({ const Value t127311 = self; ({ const Value t127312[] = {Value(4.0), Value(9.0)}; invoke(t127311, NM(140), SITE(86495), t127312, uint32_t(2)); }); })}; invoke(t127309, NM(930), SITE(86496), t127310, uint32_t(4)); }); });
}
return a2_59157;
}
// table 39623
Value w9205(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_59278 = c[0]; Value t127790 = c[1]; if (t127790.undef()) t127790 = Value(0.0); Value x_59279 = t127790; 
Value F6_59280 = ({ const Value t127792 = ({ const Value t127791 = get(self, NM(1571), SITE(86966)); truthy(t127791) ? t127791 : Value(array()); }); ({ const Value t127793[] = {Value(function(w9206, "", 1, {}, 2))}; invoke(t127792, NM(52), SITE(86967), t127793, uint32_t(1)); }); });
if ((!truthy(lengthOf(F6_59280, SITE(86968))) || ((!truthy(get(get(S37_59278, NM(919), SITE(86969)), NM(119), SITE(86970))) && less(lengthOf(F6_59280, SITE(86971)), Value(2.0), 0)) && !truthy(get(self, NM(1786), SITE(86972)))))) {
return null;
}
Value t_59281 = element(({ const Value t127794 = F6_59280; ({ const Value t127795[] = {Value(function(w9207, "", 2, {x_59279}, 2))}; invoke(t127794, NM(67), SITE(86973), t127795, uint32_t(1)); }); }), 0.0);
(void)({ const Value t127796 = S37_59278; set(t_59281, NM(1531), t127796, SITE(86974)); t127796; });
return t_59281;
}
// function 39951
Value w9284(const Call& c) { Globals& G = *now_; (void)c;   const Value K_59526 = c.fn->held_()[0]; const Value k_59527 = c.fn->held_()[1];  Value q2_59529 = c[0]; 
Value o_59530 = ({ const Value t128421[] = {q2_59529}; call(G.hx4_1351, undefined, t128421, uint32_t(1)); }); Value d_59531 = ({ const Value t128422 = K_59526; ({ const Value t128423[] = {({ const Value t128424 = get(K_59526, NM(186), SITE(87553)); ({ const Value t128425[] = {o_59530}; invoke(t128424, NM(282), SITE(87554), t128425, uint32_t(1)); }); }), get(get(K_59526, NM(186), SITE(87555)), NM(78), SITE(87556)), Value((0.25 * num(get(get(K_59526, NM(186), SITE(87557)), NM(218), SITE(87558)))))}; invoke(t128422, NM(249), SITE(87559), t128423, uint32_t(3)); }); });
return ({ const Value t128426 = K_59526; ({ const Value t128427[] = {(truthy(k_59527) ? ({ const Value t128428 = K_59526; ({ const Value t128429[] = {d_59531, listed({Value((num(element(o_59530, 0.0)) * 0.7)), Value((num(element(o_59530, 1.0)) * 0.63)), Value((num(element(o_59530, 2.0)) * 0.52))}), Value(({ double t128430 = (0.8 * num(k_59527)); (t128430 * num(get(get(K_59526, NM(186), SITE(87560)), NM(218), SITE(87561)))); }))}; invoke(t128428, NM(249), SITE(87562), t128429, uint32_t(3)); }); }) : d_59531)}; invoke(t128426, NM(248), SITE(87563), t128427, uint32_t(1)); }); });
}
// step 40495
Value w9365(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_60102 = c[0]; 
double dt_60103 = (({ Value t129227 = get(self, NM(148), SITE(87969)); equal(t129227, ({ 0.0; undefined; })); }) ? 0.0 : ({ Value t129226 = get(st4_60102, NM(148), SITE(87967)); (num(t129226) - num(get(self, NM(148), SITE(87968)))); })); bool jump_60104 = (((({ Value t129228 = get(self, NM(148), SITE(87970)); equal(t129228, ({ 0.0; undefined; })); }) || (dt_60103 < 0.0)) || (dt_60103 > 2.0)) || ({ double t129231 = std::fabs(({ double t129230 = ({ Value t129229 = get(st4_60102, NM(77), SITE(87971)); (num(t129229) - num(get(self, NM(77), SITE(87972)))); }); (t129230 - (num(get(st4_60102, NM(182), SITE(87973))) * dt_60103)); })); (t129231 > (60.0 + std::fabs(num(get(st4_60102, NM(182), SITE(87974)))))); }));
(void)({ const Value t129232 = get(st4_60102, NM(148), SITE(87975)); set(self, NM(148), t129232, SITE(87976)); t129232; });
(void)({ const Value t129233 = get(st4_60102, NM(77), SITE(87977)); set(self, NM(77), t129233, SITE(87978)); t129233; });
if (jump_60104) {
{
(void)({ const double t129234 = 0.0; set(get(self, NM(198), SITE(87979)), NM(54), Value(t129234), SITE(87980)); t129234; });
(void)({ const double t129236 = Jmod(std::fabs(({ double t129235 = (Jround(num(get(st4_60102, NM(77), SITE(87981)))) * 13.0); (t129235 + Jround(num(get(st4_60102, NM(148), SITE(87982))))); })), 1000000.0); set(self, NM(140), Value(t129236), SITE(87983)); t129236; });
(void)({ const double t129238 = (4.0 * num(({ const Value t129237 = self; invoke(t129237, NM(1295), SITE(87984), nullptr, uint32_t(0)); }))); set(self, NM(881), Value(t129238), SITE(87985)); t129238; });
if (less(({ const Value t129239 = self; invoke(t129239, NM(1295), SITE(87986), nullptr, uint32_t(0)); }), Value(0.75), 0)) {
(void)({ const Value t129240 = self; ({ const Value t129241[] = {st4_60102, Value(true)}; invoke(t129240, NM(2887), SITE(87987), t129241, uint32_t(2)); }); });
}
}
}
(void)({ const Value t129242 = self; const Value t129244 = get(t129242, NM(881), SITE(87988)); const double t129245 = (num(t129244) - num(({ const Value t129246[] = {Value(dt_60103), Value(0.0), Value(2.0)}; call(G.clamp4_224, undefined, t129246, uint32_t(3)); }))); set(t129242, NM(881), Value(t129245), SITE(87989)); t129245; });
if (less(get(self, NM(881), SITE(87990)), Value(0.0), 0)) {
{
(void)({ const Value t129249 = ({ const Value t129247[] = {Value(6.0), Value(46.0), Value(Jpow(num(({ const Value t129248 = self; invoke(t129248, NM(1295), SITE(87991), nullptr, uint32_t(0)); })), 1.4))}; call(G.mix3_225, undefined, t129247, uint32_t(3)); }); set(self, NM(881), t129249, SITE(87992)); t129249; });
(void)({ const Value t129250 = self; ({ const Value t129251[] = {st4_60102, Value(false)}; invoke(t129250, NM(2887), SITE(87993), t129251, uint32_t(2)); }); });
}
}
{ double i_60105 = (num(lengthOf(get(self, NM(198), SITE(87994)), SITE(87995))) - 1.0);
for (; (i_60105 >= 0.0); (i_60105 = (i_60105 - 1.0))) {
{
Value g_60106 = ({ Value t129253 = get(self, NM(198), SITE(87996)); element(t129253, i_60105); });
(void)({ const Value t129254 = g_60106; const Value t129256 = get(t129254, NM(147), SITE(87997)); const Value t129257 = add(t129256, ({ const Value t129258[] = {Value(dt_60103), Value(0.0), Value(2.0)}; call(G.clamp4_224, undefined, t129258, uint32_t(3)); })); set(t129254, NM(147), t129257, SITE(87998)); t129257; });
double blow3_60107 = (equal(get(get(g_60106, NM(1016), SITE(88000)), NM(1017), SITE(88001)), TX(6907)) ? 0.0 : ((-num(({ const Value t129259 = get(st4_60102, NM(288), SITE(87999)); truthy(t129259) ? t129259 : Value(0.0); }))) / 0.72));
if (less(get(g_60106, NM(147), SITE(88002)), Value(150.0), 1)) {
(void)({ const Value t129260 = g_60106; const Value t129262 = get(t129260, NM(182), SITE(88003)); const double t129263 = (num(t129262) * (1.0 + (0.02 * num(({ const Value t129264[] = {Value(dt_60103), Value(0.0), Value(2.0)}; call(G.clamp4_224, undefined, t129264, uint32_t(3)); }))))); set(t129260, NM(182), Value(t129263), SITE(88004)); t129263; });
}
if (truthy(get(get(g_60106, NM(1016), SITE(88005)), NM(1019), SITE(88006)))) {
{
double c2_60109 = ((({ Value t129265 = get(g_60106, NM(147), SITE(88007)); less(t129265, get(g_60106, NM(447), SITE(88008)), 1); }) && ({ Value t129266 = get(g_60106, NM(147), SITE(88009)); less(t129266, get(g_60106, NM(951), SITE(88010)), 0); })) ? 1.0 : 0.0);
(void)({ const Value t129267 = g_60106; const Value t129269 = get(t129267, NM(154), SITE(88011)); const Value t129270 = add(t129269, ({ const Value t129271[] = {Value((c2_60109 - num(get(g_60106, NM(154), SITE(88012))))), Value(((-dt_60103) * 0.5)), Value((dt_60103 * 0.5))}; call(G.clamp4_224, undefined, t129271, uint32_t(3)); })); set(t129267, NM(154), t129270, SITE(88013)); t129270; });
(void)({ const Value t129272 = g_60106; const Value t129274 = get(t129272, NM(108), SITE(88014)); const Value t129275 = add(t129274, Value(((({ double t129277 = ({ Value t129276 = get(g_60106, NM(182), SITE(88015)); (num(t129276) * num(get(g_60106, NM(139), SITE(88016)))); }); (t129277 * (1.0 - num(get(g_60106, NM(154), SITE(88017))))); }) + blow3_60107) * dt_60103))); set(t129272, NM(108), t129275, SITE(88018)); t129275; });
(void)({ const Value t129278 = g_60106; const Value t129280 = get(t129278, NM(120), SITE(88019)); const Value t129281 = add(t129280, Value(({ double t129284 = ({ double t129283 = ({ double t129282 = (num(get(g_60106, NM(154), SITE(88020))) * dt_60103); (t129282 * num(get(g_60106, NM(182), SITE(88021)))); }); (t129283 / num(get(g_60106, NM(115), SITE(88022)))); }); (t129284 * num(get(g_60106, NM(559), SITE(88023)))); }))); set(t129278, NM(120), t129281, SITE(88024)); t129281; });
}
} else {
(void)({ const Value t129285 = g_60106; const Value t129287 = get(t129285, NM(108), SITE(88025)); const Value t129288 = add(t129287, Value((({ double t129292 = (({ Value t129289 = get(g_60106, NM(182), SITE(88026)); (num(t129289) * num(get(g_60106, NM(139), SITE(88027)))); }) + blow3_60107); (t129292 + (truthy(get(get(g_60106, NM(1016), SITE(88032)), NM(380), SITE(88033))) ? (4.0 * std::sin(num(({ double t129291 = ({ Value t129290 = get(g_60106, NM(147), SITE(88028)); (num(t129290) * num(get(get(g_60106, NM(1016), SITE(88029)), NM(380), SITE(88030)))); }); add(Value(t129291), get(g_60106, NM(2698), SITE(88031))); })))) : 0.0)); }) * dt_60103))); set(t129285, NM(108), t129288, SITE(88034)); t129288; });
}
double x_60108 = ({ double t129294 = ({ Value t129293 = get(g_60106, NM(108), SITE(88035)); (num(t129293) - num(get(st4_60102, NM(77), SITE(88036)))); }); (t129294 / num(get(g_60106, NM(133), SITE(88037)))); });
(void)({ const Value t129295 = g_60106; const Value t129297 = get(t129295, NM(215), SITE(88038)); const Value t129298 = add(t129297, Value((num(get(g_60106, NM(675), SITE(88039))) * dt_60103))); set(t129295, NM(215), t129298, SITE(88040)); t129298; });
if (less(get(g_60106, NM(675), SITE(88041)), Value(0.4), 1)) {
(void)({ const Value t129299 = g_60106; const Value t129301 = get(t129299, NM(675), SITE(88042)); const double t129302 = (num(t129301) - (dt_60103 * 0.25)); set(t129299, NM(675), Value(t129302), SITE(88043)); t129302; });
}
if ((less(Value(x_60108), add(({ Value t129304 = get(st4_60102, NM(315), SITE(88044)); add(t129304, Value(({ Value t129303 = get(g_60106, NM(768), SITE(88045)); (num(t129303) / num(get(g_60106, NM(133), SITE(88046)))); }))); }), Value(1.2)), 1) || (x_60108 < (({ double t129306 = (-num(get(st4_60102, NM(12), SITE(88047)))); (t129306 - ({ Value t129305 = get(g_60106, NM(768), SITE(88048)); (num(t129305) / num(get(g_60106, NM(133), SITE(88049)))); })); }) - 1.2)))) {
(void)({ const Value t129307 = get(self, NM(198), SITE(88050)); ({ const Value t129308[] = {Value(i_60105), Value(1.0)}; invoke(t129307, NM(333), SITE(88051), t129308, uint32_t(2)); }); });
}
}
} }
return self;
}
// skids 48561
Value w9707(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_61214 = c[0]; Value S03_61215 = c[1]; Value K_61216 = c[2]; Value throwN_61217 = c[3]; Value on13_61218 = c[4]; Value line8_61219 = c[5]; Value someLane_61220 = c[6]; 
(void)({ const Value t131794[] = {get(K_61216, NM(2928), SITE(89618)), Value(10.0), Value(function(w9708, "", 1, {S03_61215, someLane_61220, on13_61218, line8_61219, self}, 2))}; call(throwN_61217, undefined, t131794, uint32_t(3)); });
return undefined;
}
// function 49297
Value w9788(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_61881 = c.fn->held_()[0]; const Value s1_61882 = c.fn->held_()[1]; const Value ph_61880 = c.fn->held_()[2];  Value U2_61883 = c[0]; Value Z6_61884 = c[1]; Value lod_61885 = c[2]; 
Value m3_61886 = ({ const Value t132710[] = {add(Value((num(U2_61883) * 0.034)), s0_61881), ({ Value t132711 = add(Value((num(Z6_61884) * 0.05)), s1_61882); add(t132711, Value((num(ph_61880) * 0.004))); })}; call(G.fb_1562, undefined, t132710, uint32_t(2)); }); Value n3_61887 = ({ const Value t132712[] = {({ Value t132713 = add(Value((num(U2_61883) * 0.1)), s1_61882); add(t132713, Value((0.1 * num(m3_61886)))); }), Value((num(Z6_61884) * 0.15))}; call(G.fb_1562, undefined, t132712, uint32_t(2)); }); Value f3_61888 = ({ const Value t132714[] = {Value(({ double t132715 = (num(U2_61883) * 0.27); (t132715 + (0.1 * num(n3_61887))); })), add(Value((num(Z6_61884) * 0.4)), s0_61881)}; call(G.fb_1562, undefined, t132714, uint32_t(2)); });
(void)(G.A_1564 = ({ const Value t132716[] = {Value((0.95 + (0.25 * num(m3_61886))))}; call(G.clamp4_224, undefined, t132716, uint32_t(1)); }));
(void)(G.H2_1565 = Value(0.0));
(void)(G.O_1566 = ({ const Value t132717[] = {Value(({ double t132719 = (0.52 + (0.75 * num(m3_61886))); (t132719 + (({ double t132718 = (0.42 * num(n3_61887)); (t132718 + (0.26 * num(f3_61888))); }) * num(lod_61885))); }))}; call(G.clamp4_224, undefined, t132717, uint32_t(1)); }));
return undefined;
}
// blank 50585
Value w9835(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(1593), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(2.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(15.0), Value((250.0 * G.RAD5_1625)), Value(0.0), Value(0.0), Value(0.0), Value(1.0), Value(1.0)});
}
// function 51051
Value w9865(const Call& c) { (void)c;   const double k_62318 = num(c.fn->held_()[0]);  Value v_62319 = c[0]; Value j_62320 = c[1]; 
return ((Jmod(num(j_62320), 4.0) < 2.0) ? v_62319 : Value((num(v_62319) * k_62318)));
}
// when 51239
Value w9883(const Call& c) { Globals& G = *now_; (void)c;     Value q2_62405 = c[0]; 
return ({ const Value t134336[] = {get(q2_62405, NM(146), SITE(91189)), Value(0.4), Value(0.8)}; call(G.ease_227, undefined, t134336, uint32_t(3)); });
}
// barrel 51478
Value w9909(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_62524 = c[0]; Value col_62525 = c[1]; Value y_62526 = c[2]; Value t134699 = c[3]; if (t134699.undef()) t134699 = Value(0.0); Value lid6_62527 = t134699; 
(void)({ const Value t134700 = col_62525; set(c2_62524, NM(25), t134700, SITE(91488)); t134700; });
(void)({ const Value t134701 = c2_62524; invoke(t134701, NM(174), SITE(91489), nullptr, uint32_t(0)); });
(void)({ const Value t134702 = c2_62524; ({ const Value t134703[] = {Value((-0.24)), add(y_62526, Value(0.06))}; invoke(t134702, NM(181), SITE(91490), t134703, uint32_t(2)); }); });
(void)({ const Value t134704 = c2_62524; ({ const Value t134705[] = {Value((-0.31)), add(y_62526, Value(1.0))}; invoke(t134704, NM(180), SITE(91491), t134705, uint32_t(2)); }); });
(void)({ const Value t134706 = c2_62524; ({ const Value t134707[] = {Value(0.31), add(y_62526, Value(1.0))}; invoke(t134706, NM(180), SITE(91492), t134707, uint32_t(2)); }); });
(void)({ const Value t134708 = c2_62524; ({ const Value t134709[] = {Value(0.24), add(y_62526, Value(0.06))}; invoke(t134708, NM(180), SITE(91493), t134709, uint32_t(2)); }); });
(void)({ const Value t134710 = c2_62524; invoke(t134710, NM(179), SITE(91494), nullptr, uint32_t(0)); });
(void)({ const Value t134711 = c2_62524; invoke(t134711, NM(176), SITE(91495), nullptr, uint32_t(0)); });
(void)({ const Value t134712 = c2_62524; invoke(t134712, NM(178), SITE(91496), nullptr, uint32_t(0)); });
(void)({ const Value t134713 = c2_62524; invoke(t134713, NM(31), SITE(91497), nullptr, uint32_t(0)); });
(void)({ const Value t134714 = c2_62524; ({ const Value t134715[] = {Value((-0.33)), add(y_62526, Value(1.0))}; invoke(t134714, NM(195), SITE(91498), t134715, uint32_t(2)); }); });
(void)({ const Value t134716 = c2_62524; ({ const Value t134717[] = {Value((num(lid6_62527) * 1.9))}; invoke(t134716, NM(583), SITE(91499), t134717, uint32_t(1)); }); });
(void)({ const Value t134718 = c2_62524; ({ const Value t134719[] = {Value(0.0), Value(0.0), Value(0.68), Value(0.07)}; invoke(t134718, NM(44), SITE(91500), t134719, uint32_t(4)); }); });
(void)({ const Value t134720 = c2_62524; invoke(t134720, NM(38), SITE(91501), nullptr, uint32_t(0)); });
(void)({ const Value t134721 = c2_62524; invoke(t134721, NM(174), SITE(91502), nullptr, uint32_t(0)); });
(void)({ const Value t134722 = c2_62524; ({ const Value t134723[] = {Value((-0.2)), add(y_62526, Value(0.1)), Value(0.1), Value(0.0), Value(G.TAU27_1659)}; invoke(t134722, NM(190), SITE(91503), t134723, uint32_t(5)); }); });
(void)({ const Value t134724 = c2_62524; invoke(t134724, NM(176), SITE(91504), nullptr, uint32_t(0)); });
(void)({ const Value t134725 = c2_62524; invoke(t134725, NM(178), SITE(91505), nullptr, uint32_t(0)); });
return undefined;
}
// sunk 52675
Value w10005(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63206 = c[0]; Value A3_63207 = c[1]; 
const Value t136501 = K_63206; needObject(t136501); Value c2_63208 = get(t136501, NM(154), SITE(92937)); Value css12_63209 = get(t136501, NM(248), SITE(92938)); Value mixc17_63210 = get(t136501, NM(249), SITE(92939)); Value L3_63211 = get(t136501, NM(186), SITE(92940)); Value PX_63212 = get(t136501, NM(311), SITE(92941)); Value PY_63213 = get(t136501, NM(312), SITE(92942)); Value WHITE34_63214 = get(t136501, NM(1051), SITE(92943)); Value time_63215 = get(t136501, NM(148), SITE(92944));
for (Walk t136502(({ const Value t136503 = get(self, NM(1877), SITE(92945)); truthy(t136503) ? t136503 : Value(array()); })); t136502.next();) { Value q2_63216 = t136502.now();
{
if (((({ Value t136505 = ({ Value t136504 = get(K_63206, NM(872), SITE(92946)); add(t136504, get(A3_63207, NM(58), SITE(92947))); }); less(t136505, get(q2_63216, NM(125), SITE(92948)), 0); }) || ({ double t136507 = ({ Value t136506 = get(K_63206, NM(872), SITE(92949)); (num(t136506) - num(get(A3_63207, NM(58), SITE(92950)))); }); less(Value(t136507), get(q2_63216, NM(522), SITE(92951)), 1); })) || (({ Value t136510 = get(q2_63216, NM(13), SITE(92952)); (num(t136510) - num(({ const Value t136508 = get(self, NM(4), SITE(92953)); ({ const Value t136509[] = {get(K_63206, NM(872), SITE(92954))}; invoke(t136508, NM(40), SITE(92955), t136509, uint32_t(1)); }); }))); }) < 0.03))) {
continue;
}
double z_63217 = (num(get(A3_63207, NM(1427), SITE(92956))) - 1.0); Value y02_63218 = ({ const Value t136511[] = {get(q2_63216, NM(13), SITE(92957)), Value(z_63217)}; call(PY_63213, undefined, t136511, uint32_t(2)); }); Value y12_63219 = ({ const Value t136512[] = {get(q2_63216, NM(13), SITE(92958)), Value(24.5)}; call(PY_63213, undefined, t136512, uint32_t(2)); }); Value g_63220 = ({ const Value t136513 = c2_63208; ({ const Value t136514[] = {Value(0.0), y02_63218, Value(0.0), y12_63219}; invoke(t136513, NM(280), SITE(92959), t136514, uint32_t(4)); }); }); Value mud_63221 = ({ const Value t136515[] = {({ const Value t136516 = L3_63211; ({ const Value t136517[] = {listed({Value(128.0), Value(112.0), Value(86.0)})}; invoke(t136516, NM(282), SITE(92960), t136517, uint32_t(1)); }); }), get(L3_63211, NM(289), SITE(92961)), Value(0.42)}; call(mixc17_63210, undefined, t136515, uint32_t(3)); }); double a2_63222 = ({ Value t136518 = get(K_63206, NM(142), SITE(92962)); Jmax(num(t136518), num(get(q2_63216, NM(125), SITE(92963)))); }); double b_63223 = ({ Value t136519 = get(K_63206, NM(143), SITE(92964)); Jmin(num(t136519), num(get(q2_63216, NM(522), SITE(92965)))); });
(void)({ const Value t136520 = g_63220; ({ const Value t136521[] = {Value(0.0), ({ const Value t136522[] = {mud_63221, Value(0.92)}; call(css12_63209, undefined, t136522, uint32_t(2)); })}; invoke(t136520, NM(43), SITE(92966), t136521, uint32_t(2)); }); });
(void)({ const Value t136523 = g_63220; ({ const Value t136524[] = {Value(1.0), ({ const Value t136525[] = {mud_63221, Value(0.0)}; call(css12_63209, undefined, t136525, uint32_t(2)); })}; invoke(t136523, NM(43), SITE(92967), t136524, uint32_t(2)); }); });
(void)({ const Value t136526 = g_63220; set(c2_63208, NM(25), t136526, SITE(92968)); t136526; });
(void)({ const Value t136527 = c2_63208; invoke(t136527, NM(174), SITE(92969), nullptr, uint32_t(0)); });
(void)({ const Value t136528 = c2_63208; ({ const Value t136529[] = {({ const Value t136530[] = {Value(a2_63222), Value(z_63217)}; call(PX_63212, undefined, t136530, uint32_t(2)); }), ({ const Value t136531[] = {get(q2_63216, NM(13), SITE(92970)), Value(z_63217)}; call(PY_63213, undefined, t136531, uint32_t(2)); })}; invoke(t136528, NM(181), SITE(92971), t136529, uint32_t(2)); }); });
for (Walk t136532(((b_63223 > a2_63222) ? ({ const Value t136533 = K_63206; ({ const Value t136534[] = {Value(a2_63222), Value(b_63223), Value(1.2)}; invoke(t136533, NM(383), SITE(92972), t136534, uint32_t(3)); }); }) : Value(array()))); t136532.next();) { Value X2_63227 = t136532.now();
{
(void)({ const Value t136535 = c2_63208; ({ const Value t136536[] = {({ const Value t136537[] = {X2_63227, Value(z_63217)}; call(PX_63212, undefined, t136537, uint32_t(2)); }), add(y02_63218, Value((0.7 * std::sin(({ double t136538 = (num(X2_63227) * 1.3); (t136538 + (num(time_63215) * 3.0)); })))))}; invoke(t136535, NM(180), SITE(92973), t136536, uint32_t(2)); }); });
}
}
(void)({ const Value t136539 = c2_63208; ({ const Value t136540[] = {({ const Value t136541[] = {Value(b_63223), Value(24.5)}; call(PX_63212, undefined, t136541, uint32_t(2)); }), y12_63219}; invoke(t136539, NM(180), SITE(92974), t136540, uint32_t(2)); }); });
(void)({ const Value t136542 = c2_63208; ({ const Value t136543[] = {({ const Value t136544[] = {Value(a2_63222), Value(24.5)}; call(PX_63212, undefined, t136544, uint32_t(2)); }), y12_63219}; invoke(t136542, NM(180), SITE(92975), t136543, uint32_t(2)); }); });
(void)({ const Value t136545 = c2_63208; invoke(t136545, NM(179), SITE(92976), nullptr, uint32_t(0)); });
(void)({ const Value t136546 = c2_63208; invoke(t136546, NM(176), SITE(92977), nullptr, uint32_t(0)); });
(void)({ const Value t136549 = ({ const Value t136547[] = {({ const Value t136548[] = {get(L3_63211, NM(289), SITE(92978)), WHITE34_63214, Value(0.5)}; call(mixc17_63210, undefined, t136548, uint32_t(3)); }), Value(0.5)}; call(css12_63209, undefined, t136547, uint32_t(2)); }); set(c2_63208, NM(173), t136549, SITE(92979)); t136549; });
(void)({ const double t136550 = 0.9; set(c2_63208, NM(177), Value(t136550), SITE(92980)); t136550; });
(void)({ const Value t136551 = c2_63208; invoke(t136551, NM(174), SITE(92981), nullptr, uint32_t(0)); });
Value m3_63224 = get(A3_63207, NM(872), SITE(92982)); Value v_63225 = ({ const Value t136552[] = {Value((num(get(K_63206, NM(182), SITE(92983))) / 12.0))}; call(G.clamp4_224, undefined, t136552, uint32_t(1)); }); Value X_63226 = ({ Value t136553 = get(A3_63207, NM(1214), SITE(92984)); add(t136553, Value(((num(get(A3_63207, NM(58), SITE(92985))) * 0.5) * num(m3_63224)))); });
(void)({ const Value t136554 = c2_63208; ({ const Value t136555[] = {add(X_63226, Value((((6.0 * num(v_63225)) * num(m3_63224)) * 0.3))), Value((num(y02_63218) - 1.0))}; invoke(t136554, NM(181), SITE(92986), t136555, uint32_t(2)); }); });
(void)({ const Value t136556 = c2_63208; ({ const Value t136557[] = {X_63226, add(y02_63218, Value(1.0)), Value((num(X_63226) - ((num(get(A3_63207, NM(58), SITE(92987))) * num(m3_63224)) * 1.1))), ({ Value t136558 = add(y02_63218, Value(3.0)); add(t136558, Value((5.0 * num(v_63225)))); })}; invoke(t136556, NM(227), SITE(92988), t136557, uint32_t(4)); }); });
(void)({ const Value t136559 = c2_63208; invoke(t136559, NM(178), SITE(92989), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// p 53219
Value w10044(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_63760 = c[0]; Value f3_63761 = c[1]; Value t137383 = c[2]; if (t137383.undef()) t137383 = Value(1.0); Value s2_63762 = t137383; Value lw_63763 = c[3]; 
Value x_63764 = get(self, NM(7), SITE(93685));
(void)({ const Value t137384 = x_63764; invoke(t137384, NM(174), SITE(93686), nullptr, uint32_t(0)); });
(void)({ const Value t137385 = q2_63760; ({ const Value t137386[] = {Value(function(w10045, "", 2, {x_63764}, 2))}; invoke(t137385, NM(21), SITE(93687), t137386, uint32_t(1)); }); });
(void)({ const Value t137387 = x_63764; invoke(t137387, NM(179), SITE(93688), nullptr, uint32_t(0)); });
if (truthy(f3_63761)) {
{
(void)({ const Value t137388 = f3_63761; set(x_63764, NM(25), t137388, SITE(93689)); t137388; });
(void)({ const Value t137389 = x_63764; invoke(t137389, NM(176), SITE(93690), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t137390 = self; ({ const Value t137391[] = {s2_63762, lw_63763}; invoke(t137390, NM(254), SITE(93691), t137391, uint32_t(2)); }); });
return undefined;
}
// arc 53250
Value w10048(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_63782 = c[0]; Value b_63783 = c[1]; Value r_63784 = c[2]; Value u_63785 = c[3]; Value v_63786 = c[4]; Value s2_63787 = c[5]; Value w_63788 = c[6]; 
Value x_63789 = get(self, NM(7), SITE(93706));
(void)({ const Value t137412 = x_63789; invoke(t137412, NM(174), SITE(93707), nullptr, uint32_t(0)); });
(void)({ const Value t137413 = x_63789; ({ const Value t137414[] = {a2_63782, b_63783, r_63784, u_63785, v_63786}; invoke(t137413, NM(190), SITE(93708), t137414, uint32_t(5)); }); });
(void)({ const Value t137415 = self; ({ const Value t137416[] = {s2_63787, w_63788}; invoke(t137415, NM(254), SITE(93709), t137416, uint32_t(2)); }); });
return undefined;
}
// fetchOut 54366
Value w10191(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t138700 = G.asked3_1774; if (!truthy(t138700)) { t138700 = ({ const Value t138703 = ({ const Value t138701 = global(NM(3011), SITE(94424)); ({ const Value t138702[] = {G.shopwrecks_exports_1522}; invoke(t138701, NM(3012), SITE(94425), t138702, uint32_t(1)); }); }); ({ const Value t138704[] = {Value(function(w10192, "", 1, {}, 2))}; invoke(t138703, NM(1245), SITE(94426), t138704, uint32_t(1)); }); }); G.asked3_1774 = t138700; } t138700; });
}
// engadinvillage 62346
Value w10403(const Call& c) { Globals& G = *now_; (void)c;     Value K_65571 = c[0]; Value i_65572 = c[1]; Value T5_65573 = c[2]; 
Value g_65574 = ({ const Value t141550 = K_65571; ({ const Value t141551[] = {Value(0.7), get(T5_65573, NM(250), SITE(96160))}; invoke(t141550, NM(30), SITE(96161), t141551, uint32_t(2)); }); }); Value P15_65575 = f128(K_65571, T5_65573, made(SHAPE(848), {g_65574})); double n3_65576 = (8.0 + double(i32((num(({ const Value t141552 = T5_65573; ({ const Value t141553[] = {Value(1.0)}; invoke(t141552, NM(152), SITE(96162), t141553, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double q2_65577 = 1.0;
for (; (q2_65577 >= 0.0); (q2_65577 = (q2_65577 - 1.0))) {
{
if (!truthy(q2_65577)) {
{
double a2_65578 = (10.0 * (num(({ const Value t141555 = T5_65573; ({ const Value t141556[] = {Value(6.0)}; invoke(t141555, NM(152), SITE(96163), t141556, uint32_t(1)); }); })) - 0.5));
(void)({ const Value t141557 = P15_65575; ({ const Value t141558[] = {Value((a2_65578 + 5.0)), Value(2.0), Value(15.0), Value(8.0), Value(5.0), listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.0)}; invoke(t141557, NM(90), SITE(96164), t141558, uint32_t(8)); }); });
(void)({ const Value t141559 = P15_65575; ({ const Value t141560[] = {Value((a2_65578 + 7.0)), Value(5.0), Value(4.0), Value(1.0), Value(3.3), Value(0.0), Value(1.0), Value(2.8), add(get(i_65572, NM(131), SITE(96165)), Value(90.0)), made(SHAPE(450), {Value(1.0), Value(0.5)})}; invoke(t141559, NM(269), SITE(96166), t141560, uint32_t(10)); }); });
(void)({ const Value t141561[] = {P15_65575, Value(a2_65578), Value(2.0), Value(24.0), Value(5.0), get(i_65572, NM(131), SITE(96167)), Value(2.0), listed({Value(230.0), Value(226.0), Value(214.0)})}; call(G.bell3_1965, undefined, t141561, uint32_t(8)); });
}
}
{ double e_65579 = 0.0;
for (; ({ double t141563 = e_65579; (t141563 < (n3_65576 - q2_65577)); }); (e_65579 = (e_65579 + 1.0))) {
{
double a2_65580 = ({ double t141568 = ({ double t141567 = ((e_65579 - (n3_65576 / 2.0)) * 17.0); (t141567 + (6.0 * num(({ const Value t141564 = T5_65573; ({ const Value t141565[] = {Value(2.0), Value(({ double t141566 = e_65579; (t141566 + (q2_65577 * 20.0)); }))}; invoke(t141564, NM(152), SITE(96168), t141565, uint32_t(2)); }); })))); }); (t141568 + (q2_65577 * 8.0)); }); double w_65581 = (13.0 + (4.0 * num(({ const Value t141569 = T5_65573; ({ const Value t141570[] = {Value(3.0), Value(({ double t141571 = e_65579; (t141571 + (q2_65577 * 9.0)); }))}; invoke(t141569, NM(152), SITE(96169), t141570, uint32_t(2)); }); })))); double h4_65582 = (8.0 + (2.6 * num(({ const Value t141572 = T5_65573; ({ const Value t141573[] = {Value(4.0), Value(({ double t141574 = e_65579; (t141574 + (q2_65577 * 7.0)); }))}; invoke(t141572, NM(152), SITE(96170), t141573, uint32_t(2)); }); })))); Value wall5_65583 = ({ Value t141578 = listed({listed({Value(228.0), Value(222.0), Value(206.0)}), listed({Value(226.0), Value(206.0), Value(170.0)}), listed({Value(214.0), Value(190.0), Value(168.0)}), listed({Value(232.0), Value(228.0), Value(218.0)})}); element(t141578, double(i32((num(({ const Value t141575 = T5_65573; ({ const Value t141576[] = {Value(5.0), Value(({ double t141577 = e_65579; (t141577 + (q2_65577 * 5.0)); }))}; invoke(t141575, NM(152), SITE(96171), t141576, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t141579 = P15_65575; ({ const Value t141580[] = {listed({listed({Value(a2_65580), Value(((q2_65577 * 4.0) - 1.0))}), listed({Value(a2_65580), Value(((q2_65577 * 4.0) + h4_65582))}), listed({Value((a2_65580 + (w_65581 / 2.0))), Value((((q2_65577 * 4.0) + h4_65582) + (w_65581 * 0.2)))}), listed({Value((a2_65580 + w_65581)), Value(((q2_65577 * 4.0) + h4_65582))}), listed({Value((a2_65580 + w_65581)), Value(((q2_65577 * 4.0) - 1.0))})}), wall5_65583}; invoke(t141579, NM(260), SITE(96172), t141580, uint32_t(2)); }); });
(void)({ const Value t141581 = P15_65575; ({ const Value t141582[] = {listed({listed({Value((a2_65580 - 0.8)), Value((((q2_65577 * 4.0) + h4_65582) - 0.4))}), listed({Value((a2_65580 + (w_65581 / 2.0))), Value(((((q2_65577 * 4.0) + h4_65582) + (w_65581 * 0.2)) + 0.4))}), listed({Value(((a2_65580 + w_65581) + 0.8)), Value((((q2_65577 * 4.0) + h4_65582) - 0.4))}), listed({Value((a2_65580 + (w_65581 / 2.0))), Value(((((q2_65577 * 4.0) + h4_65582) + (w_65581 * 0.2)) - 0.5))})}), ({ const Value t141583 = P15_65575; ({ const Value t141584[] = {listed({Value(128.0), Value(118.0), Value(108.0)})}; invoke(t141583, NM(264), SITE(96173), t141584, uint32_t(1)); }); })}; invoke(t141581, NM(260), SITE(96174), t141582, uint32_t(2)); }); });
(void)({ const Value t141585 = P15_65575; ({ const Value t141586[] = {Value((a2_65580 + 2.0)), Value(((q2_65577 * 4.0) + 1.4)), Value(3.0), Value(3.0), Value(((w_65581 - 4.4) / 2.0)), Value(2.7), Value(1.0), Value(1.1), ({ Value t141588 = ({ Value t141587 = get(i_65572, NM(131), SITE(96175)); add(t141587, Value(e_65579)); }); add(t141588, Value((q2_65577 * 30.0))); })}; invoke(t141585, NM(269), SITE(96176), t141586, uint32_t(9)); }); });
if (!truthy(q2_65577)) {
(void)({ const Value t141589 = P15_65575; ({ const Value t141590[] = {listed({listed({Value(((a2_65580 + (w_65581 * 0.33)) - 0.9)), Value((-1.0))}), listed({Value(((a2_65580 + (w_65581 * 0.33)) - 0.9)), Value(1.6)}), listed({Value((a2_65580 + (w_65581 * 0.33))), Value(2.4)}), listed({Value(((a2_65580 + (w_65581 * 0.33)) + 0.9)), Value(1.6)}), listed({Value(((a2_65580 + (w_65581 * 0.33)) + 0.9)), Value((-1.0))})}), listed({Value(104.0), Value(76.0), Value(56.0)}), Value(false)}; invoke(t141589, NM(260), SITE(96177), t141590, uint32_t(3)); }); });
}
if (less(get(P15_65575, NM(250), SITE(96178)), Value(1.4), 1)) {
(void)({ const Value t141591 = P15_65575; ({ const Value t141592[] = {listed({listed({listed({Value((a2_65580 + 0.5)), Value((q2_65577 * 4.0))}), listed({Value((a2_65580 + 0.5)), Value((((q2_65577 * 4.0) + h4_65582) - 0.4))})}), listed({listed({Value(((a2_65580 + w_65581) - 0.5)), Value((q2_65577 * 4.0))}), listed({Value(((a2_65580 + w_65581) - 0.5)), Value((((q2_65577 * 4.0) + h4_65582) - 0.4))})})}), listed({Value(150.0), Value(134.0), Value(120.0)}), Value(1.2)}; invoke(t141591, NM(261), SITE(96179), t141592, uint32_t(3)); }); });
}
}
} }
}
} }
return undefined;
}
// function 62782
Value w10455(const Call& c) { (void)c;   const Value s2_65874 = c.fn->held_()[0];  Value i_65875 = c[0]; 
return ({ const Value t142364[] = {({ const Value t142365 = s2_65874; ({ const Value t142366[] = {i_65875, add(i_65875, Value(2.0))}; invoke(t142365, NM(226), SITE(96701), t142366, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1135), SITE(96700)), undefined, t142364, uint32_t(2)); });
}
// p 62909
Value f10466(double u_65919, Value K_65906, Value i_65907, double d_65909) { 
return listed({({ const Value t142590 = K_65906; ({ const Value t142591[] = {f10464(u_65919, i_65907, d_65909), Value(f10463(u_65919))}; invoke(t142590, NM(311), SITE(96832), t142591, uint32_t(2)); }); }), ({ const Value t142592 = K_65906; ({ const Value t142593[] = {f10465(u_65919, K_65906, i_65907, d_65909), Value(f10463(u_65919))}; invoke(t142592, NM(312), SITE(96833), t142593, uint32_t(2)); }); })});
}
// lookOf4 63262
Value w10516(const Call& c) { Globals& G = *now_; (void)c;     Value w_66158 = c[0]; Value X_66159 = c[1]; 
Value c2_66160 = ({ const Value t142998 = w_66158; ({ const Value t142999[] = {X_66159}; invoke(t142998, NM(112), SITE(97068), t142999, uint32_t(1)); }); });
if (truthy(({ Value t143000 = G.LOOK6_2018; element(t143000, get(c2_66160, NM(114), SITE(97069))); }))) {
return ({ Value t143001 = G.LOOK6_2018; element(t143001, get(c2_66160, NM(114), SITE(97070))); });
}
Value a2_66161 = get(({ const Value t143004 = ({ const Value t143002 = w_66158; ({ const Value t143003[] = {Value((num(get(c2_66160, NM(123), SITE(97071))) - 1.0))}; invoke(t143002, NM(112), SITE(97072), t143003, uint32_t(1)); }); }); truthy(t143004) ? t143004 : Value(object()); }), NM(114), SITE(97073)); Value b_66162 = get(({ const Value t143007 = ({ const Value t143005 = w_66158; ({ const Value t143006[] = {add(get(c2_66160, NM(75), SITE(97074)), Value(1.0))}; invoke(t143005, NM(112), SITE(97075), t143006, uint32_t(1)); }); }); truthy(t143007) ? t143007 : Value(object()); }), NM(114), SITE(97076));
return ({ const Value t143009 = ({ const Value t143008 = element(G.BESIDE2_2019, a2_66161); truthy(t143008) ? t143008 : element(G.BESIDE2_2019, b_66162); }); truthy(t143009) ? t143009 : TX(1927); });
}
// wrestling 63917
Value w10584(const Call& c) { Globals& G = *now_; (void)c;     Value K_66419 = c[0]; Value q2_66420 = c[1]; Value T5_66421 = c[2]; 
if (!truthy(({ const Value t143502[] = {K_66419}; call(G.out4_2045, undefined, t143502, uint32_t(1)); }))) {
return undefined;
}
Value P15_66422 = f128(K_66419, T5_66421, undefined);
(void)({ const Value t143503 = P15_66422; ({ const Value t143504[] = {Value(0.0), Value(0.02), Value(4.6), Value(0.4), listed({Value(206.0), Value(178.0), Value(128.0)})}; invoke(t143503, NM(263), SITE(97410), t143504, uint32_t(5)); }); });
{ double e_66424 = 0.0;
for (; (e_66424 < 9.0); (e_66424 = (e_66424 + 1.0))) {
(void)({ const Value t143506[] = {K_66419, q2_66420, Value(({ double t143507 = ((-8.0) + (e_66424 * 0.8)); (t143507 + ((e_66424 > 3.0) ? 7.4 : 0.0)); })), made(SHAPE(1335), {Value(((e_66424 < 4.0) ? 1.0 : (-1.0))), ((Jmod(num(get(K_66419, NM(148), SITE(97411))), 9.0) > 7.4) ? TX(1015) : ((Jmod(e_66424, 3.0) == 0.0) ? TX(921) : TX(65)))}), Value(e_66424)}; call(G.one3_2048, undefined, t143506, uint32_t(5)); });
} }
double u_66423 = (std::sin((num(get(K_66419, NM(148), SITE(97412))) * 1.1)) * 0.25);
(void)({ const Value t143508 = K_66419; ({ const Value t143509[] = {Value(((num(get(q2_66420, NM(77), SITE(97413))) - 0.42) + u_66423)), get(q2_66420, NM(133), SITE(97414)), ({ Obj* t143510 = object(5); copyInto(t143510, ({ const Value t143511 = K_66419; ({ const Value t143512[] = {get(q2_66420, NM(135), SITE(97415))}; invoke(t143511, NM(368), SITE(97416), t143512, uint32_t(1)); }); })); t143510->put(NM(86), TX(7455)); t143510->put(NM(92), TX(7456)); t143510->put(NM(139), Value(1.0)); t143510->put(NM(138), TX(666)); Value{t143510}; })}; invoke(t143508, NM(151), SITE(97417), t143509, uint32_t(3)); }); });
(void)({ const Value t143513 = K_66419; ({ const Value t143514[] = {add(add(get(q2_66420, NM(77), SITE(97418)), Value(0.5)), Value(u_66423)), get(q2_66420, NM(133), SITE(97419)), ({ Obj* t143515 = object(5); copyInto(t143515, ({ const Value t143516 = K_66419; ({ const Value t143517[] = {add(get(q2_66420, NM(135), SITE(97420)), Value(4.0))}; invoke(t143516, NM(368), SITE(97421), t143517, uint32_t(1)); }); })); t143515->put(NM(86), TX(7457)); t143515->put(NM(92), TX(7456)); t143515->put(NM(139), Value((-1.0))); t143515->put(NM(138), TX(666)); Value{t143515}; })}; invoke(t143513, NM(151), SITE(97422), t143514, uint32_t(3)); }); });
return undefined;
}
// pad3 64729
Value f10671(double x_66792, double y_66793, double a2_66794, double r_66795, double deep4_66796, Value m3_66790, Value s2_66789) { Globals& G = *now_; 
Value l_66797 = Value(array()); double cx_66798 = (x_66792 + (std::sin(a2_66794) * r_66795)); double cy_66799 = (y_66793 + (std::cos(a2_66794) * r_66795));
{ double e_66800 = 0.0;
for (; (e_66800 < 8.0); (e_66800 = (e_66800 + 1.0))) {
{
double t_66801 = ({ double t144260 = (e_66800 / 8.0); (t144260 * G.TAU35_2073); });
(void)({ const Value t144261 = l_66797; ({ const Value t144262[] = {listed({Value(((cx_66798 + (((std::cos(t_66801) * r_66795) * 0.72) * std::cos(a2_66794))) + ((std::sin(t_66801) * r_66795) * std::sin(a2_66794)))), Value(Jmax(0.0, ((cy_66799 - (((std::cos(t_66801) * r_66795) * 0.72) * std::sin(a2_66794))) + ((std::sin(t_66801) * r_66795) * std::cos(a2_66794)))))})}; invoke(t144261, NM(2), SITE(97862), t144262, uint32_t(1)); }); });
}
} }
(void)({ const Value t144263 = m3_66790; ({ const Value t144264[] = {l_66797}; invoke(t144263, NM(2), SITE(97863), t144264, uint32_t(1)); }); });
if (truthy(deep4_66796)) {
{
for (Walk t144265(listed({Value((-1.0)), Value(1.0)})); t144265.next();) { Value d_66802 = t144265.now();
if (less(({ const Value t144266[] = {s2_66789, lengthOf(m3_66790, SITE(97864))}; call(G.hash_228, undefined, t144266, uint32_t(2)); }), Value(0.82), 0)) {
(void)f10671((x_66792 + ((std::sin(a2_66794) * r_66795) * 1.8)), (y_66793 + ((std::cos(a2_66794) * r_66795) * 1.8)), (a2_66794 + (num(d_66802) * (0.45 + (0.4 * num(({ const Value t144267[] = {s2_66789, lengthOf(m3_66790, SITE(97865)), Value(2.0)}; call(G.hash_228, undefined, t144267, uint32_t(3)); })))))), (r_66795 * 0.82), (deep4_66796 - 1.0), m3_66790, s2_66789);
}
}
}
}
return undefined;
}
// sunSide 64932
Value w10690(const Call& c) { (void)c;     Value K_66861 = c[0]; 
double d_66862 = ({ Value t144362 = get(get(get(K_66861, NM(336), SITE(97882)), NM(277), SITE(97883)), NM(342), SITE(97884)); (num(t144362) - (num(({ const Value t144360 = get(K_66861, NM(144), SITE(97885)); ({ const Value t144361[] = {get(K_66861, NM(77), SITE(97886))}; invoke(t144360, NM(427), SITE(97887), t144361, uint32_t(1)); }); })) - (M_PI / 2.0))); });
return Value(((std::sin(d_66862) >= 0.0) ? 1.0 : (-1.0)));
}
// function 66161
Value w10792(const Call& c) { (void)c;   const Value k_67518 = c.fn->held_()[0];  Value q2_67524 = c[0]; 
return Value(equal(q2_67524, k_67518));
}
// function 68266
Value w10938(const Call& c) { (void)c;   const Value K_68026 = c.fn->held_()[0]; const Value z_68028 = c.fn->held_()[1];  Value X_68035 = c[0]; 
return ({ const Value t147323 = get(K_68026, NM(78), SITE(99746)); ({ const Value t147324[] = {X_68035, z_68028}; invoke(t147323, NM(53), SITE(99747), t147324, uint32_t(2)); }); });
}
// fountains 68712
Value w10985(const Call& c) { Globals& G = *now_; (void)c;     Value K_68350 = c[0]; Value i_68351 = c[1]; Value T5_68352 = c[2]; 
Value P15_68353 = ({ const Value t148154[] = {K_68350, T5_68352}; call(G.kit3_2233, undefined, t148154, uint32_t(2)); }); Value c2_68354 = get(K_68350, NM(154), SITE(100212)); Value d_68355 = get(get(K_68350, NM(186), SITE(100213)), NM(218), SITE(100214)); Value t_68356 = get(K_68350, NM(148), SITE(100215)); double on13_68357 = (0.35 + (0.65 * num(({ const Value t148155[] = {Value(std::sin(num(({ double t148156 = (num(t_68356) * 0.05); add(Value(t148156), get(i_68351, NM(131), SITE(100216))); })))), Value((-0.5)), Value(0.2)}; call(G.ease_227, undefined, t148155, uint32_t(3)); }))));
(void)({ const Value t148157 = P15_68353; ({ const Value t148158[] = {Value((-46.0)), Value((-1.4)), Value(92.0), Value(2.0), listed({Value(206.0), Value(194.0), Value(172.0)})}; invoke(t148157, NM(107), SITE(100217), t148158, uint32_t(5)); }); });
(void)({ const Value t148159 = P15_68353; ({ const Value t148160[] = {listed({listed({Value((-44.0)), Value(0.5)}), listed({Value((-42.0)), Value(1.3)}), listed({Value(42.0), Value(1.3)}), listed({Value(44.0), Value(0.5)})}), ({ const Value t148161 = K_68350; ({ const Value t148162[] = {({ const Value t148163 = K_68350; ({ const Value t148164[] = {get(get(K_68350, NM(186), SITE(100218)), NM(289), SITE(100219)), get(get(K_68350, NM(186), SITE(100220)), NM(78), SITE(100221)), Value(0.5)}; invoke(t148163, NM(249), SITE(100222), t148164, uint32_t(3)); }); })}; invoke(t148161, NM(248), SITE(100223), t148162, uint32_t(1)); }); }), Value(false)}; invoke(t148159, NM(260), SITE(100224), t148160, uint32_t(3)); }); });
Value water5_68358 = ({ const Value t148165 = K_68350; ({ const Value t148166[] = {get(get(K_68350, NM(186), SITE(100225)), NM(78), SITE(100226)), listed({Value(234.0), Value(242.0), Value(248.0)}), Value((0.34 + (0.56 * num(get(get(K_68350, NM(186), SITE(100227)), NM(278), SITE(100228))))))}; invoke(t148165, NM(249), SITE(100229), t148166, uint32_t(3)); }); }); Value l_68359 = Value(array()); Value g_68360 = Value(array());
{ double e_68363 = 0.0;
for (; (e_68363 < 26.0); (e_68363 = (e_68363 + 1.0))) {
{
double a2_68364 = ((-38.0) + (e_68363 * 3.04)); double h4_68365 = f10986(e_68363, on13_68357, t_68356); double lean5_68366 = (2.4 * std::sin(({ double t148168 = (num(t_68356) * 0.5); (t148168 + (e_68363 * 0.3)); })));
(void)({ const Value t148169 = l_68359; ({ const Value t148170[] = {listed({listed({Value(a2_68364), Value(0.9)}), listed({Value((a2_68364 + (lean5_68366 * 0.4))), Value((h4_68365 * 0.7))}), listed({Value((a2_68364 + lean5_68366)), Value(h4_68365)})})}; invoke(t148169, NM(2), SITE(100230), t148170, uint32_t(1)); }); });
(void)({ const Value t148171 = g_68360; ({ const Value t148172[] = {listed({Value((a2_68364 + lean5_68366)), Value(h4_68365), Value(e_68363)})}; invoke(t148171, NM(2), SITE(100231), t148172, uint32_t(1)); }); });
}
} }
(void)({ const Value t148173 = P15_68353; ({ const Value t148174[] = {l_68359, ({ const Value t148175 = K_68350; ({ const Value t148176[] = {water5_68358, Value(0.22)}; invoke(t148175, NM(248), SITE(100232), t148176, uint32_t(2)); }); }), Value(Jmax(3.0, (1.0 * num(get(P15_68353, NM(250), SITE(100233))))))}; invoke(t148173, NM(261), SITE(100234), t148174, uint32_t(3)); }); });
(void)({ const Value t148177 = P15_68353; ({ const Value t148178[] = {l_68359, ({ const Value t148179 = K_68350; ({ const Value t148180[] = {water5_68358, Value(0.5)}; invoke(t148179, NM(248), SITE(100235), t148180, uint32_t(2)); }); }), Value(1.4)}; invoke(t148177, NM(261), SITE(100236), t148178, uint32_t(3)); }); });
for (Walk t148181(g_68360); t148181.next();) { const Value t148182 = listOf(t148181.now()); Value a2_68367 = element(t148182, 0.0); Value h4_68368 = element(t148182, 1.0); Value e_68369 = element(t148182, 2.0);
(void)({ Value t148188 = ({ const Value t148183 = P15_68353; ({ const Value t148184[] = {a2_68367}; invoke(t148183, NM(108), SITE(100237), t148184, uint32_t(1)); }); }); Value t148189 = ({ const Value t148185 = P15_68353; ({ const Value t148186[] = {h4_68368}; invoke(t148185, NM(256), SITE(100238), t148186, uint32_t(1)); }); }); f68(c2_68354, t148188, t148189, ({ double t148187 = (0.7 + (num(h4_68368) * 0.07)); (t148187 * num(get(P15_68353, NM(250), SITE(100239)))); }), water5_68358, Value(0.3), e_68369); });
}
if (less(d_68355, Value(0.02), 1)) {
{ double e_68370 = 0.0;
for (; (e_68370 < 6.0); (e_68370 = (e_68370 + 1.0))) {
(void)({ const Value t148191 = P15_68353; ({ const Value t148192[] = {Value(((-32.0) + (e_68370 * 13.0))), Value(4.0), Value(11.0), ({ const Value t148193[] = {K_68350, Value((e_68370 + 1.0)), Value(15.0)}; call(G.hue2_2167, undefined, t148193, uint32_t(3)); }), Value(0.3)}; invoke(t148191, NM(274), SITE(100240), t148192, uint32_t(5)); }); });
} }
}
(void)({ const Value t148194[] = {K_68350, i_68351, Value((num(get(i_68351, NM(133), SITE(100241))) - 1.0)), listed({listed({Value((-20.0)), made(SHAPE(213), {Value(1.0), TX(665)})}), listed({Value((-12.0)), made(SHAPE(209), {Value(1.0)})}), listed({Value((-11.0)), made(SHAPE(209), {Value((-1.0))})}), listed({Value(6.0), made(SHAPE(4), {TX(1015), Value(1.0)})}), listed({Value(16.0), made(SHAPE(209), {Value((-1.0))})})})}; call(G.people3_2239, undefined, t148194, uint32_t(4)); });
return undefined;
}
// sheepwagon 69121
Value w11019(const Call& c) { Globals& G = *now_; (void)c;     Value K_68576 = c[0]; Value i_68577 = c[1]; Value T5_68578 = c[2]; 
Value P15_68579 = ({ const Value t148869[] = {K_68576, T5_68578}; call(G.kit3_2233, undefined, t148869, uint32_t(2)); });
(void)({ const Value t148870 = P15_68579; ({ const Value t148871[] = {Value((-2.3)), Value(0.9), Value(4.6), Value(0.9), listed({Value(96.0), Value(128.0), Value(104.0)})}; invoke(t148870, NM(107), SITE(100678), t148871, uint32_t(5)); }); });
(void)({ const Value t148872 = P15_68579; ({ const Value t148873[] = {listed({listed({Value((-2.5)), Value(1.8)}), listed({Value((-2.5)), Value(2.6)}), listed({Value((-1.6)), Value(3.4)}), listed({Value(0.0), Value(3.7)}), listed({Value(1.6), Value(3.4)}), listed({Value(2.5), Value(2.6)}), listed({Value(2.5), Value(1.8)})}), listed({Value(228.0), Value(220.0), Value(198.0)})}; invoke(t148872, NM(260), SITE(100679), t148873, uint32_t(2)); }); });
(void)({ const Value t148874 = P15_68579; ({ const Value t148875[] = {listed({listed({listed({Value((-1.0)), Value(1.8)}), listed({Value((-1.0)), Value(3.6)})}), listed({listed({Value(1.0), Value(1.8)}), listed({Value(1.0), Value(3.6)})})}), listed({Value(200.0), Value(190.0), Value(166.0)}), Value(1.0)}; invoke(t148874, NM(261), SITE(100680), t148875, uint32_t(3)); }); });
(void)({ const Value t148876 = P15_68579; ({ const Value t148877[] = {Value((-0.5)), Value(2.2), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.8), get(i_68577, NM(131), SITE(100681)), made(SHAPE(453), {Value(1.0)})}; invoke(t148876, NM(269), SITE(100682), t148877, uint32_t(10)); }); });
for (Walk t148878(listed({Value((-1.6)), Value(1.6)})); t148878.next();) { Value a2_68580 = t148878.now();
{
(void)({ const Value t148879 = P15_68579; ({ const Value t148880[] = {a2_68580, Value(0.6), Value(0.6), null}; invoke(t148879, NM(246), SITE(100683), t148880, uint32_t(4)); }); });
(void)({ const Value t148881 = P15_68579; ({ const Value t148882[] = {({ const Value t148883 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t148884[] = {Value(function(w11020, "", 1, {a2_68580}, 2))}; invoke(t148883, NM(16), SITE(100684), t148884, uint32_t(1)); }); }), get(P15_68579, NM(254), SITE(100685)), Value(0.9)}; invoke(t148881, NM(261), SITE(100686), t148882, uint32_t(3)); }); });
}
}
(void)({ const Value t148885 = P15_68579; ({ const Value t148886[] = {Value(1.4), Value(3.3), Value(0.22), Value(1.2), get(P15_68579, NM(254), SITE(100687))}; invoke(t148885, NM(107), SITE(100688), t148886, uint32_t(5)); }); });
if (less(get(get(K_68576, NM(145), SITE(100689)), NM(129), SITE(100690)), Value(14.0), 0)) {
(void)({ const Value t148887 = P15_68579; ({ const Value t148888[] = {Value(1.5), Value(4.5), Value(0.2), Value(0.7), Value(4.0), Value(0.4), Value(7.0)}; invoke(t148887, NM(275), SITE(100691), t148888, uint32_t(7)); }); });
}
(void)({ const Value t148889 = K_68576; ({ const Value t148890[] = {({ Obj* t148891 = object(4); copyInto(t148891, i_68577); t148891->put(NM(77), add(get(i_68577, NM(77), SITE(100692)), Value(22.0))); t148891->put(NM(135), get(i_68577, NM(131), SITE(100693))); t148891->put(NM(152), get(T5_68578, NM(152), SITE(100694))); Value{t148891}; }), TX(1288), made(SHAPE(1300), {Value(14.0), Value(22.0)})}; invoke(t148889, NM(1473), SITE(100695), t148890, uint32_t(3)); }); });
if (truthy(({ const Value t148892[] = {K_68576}; call(G.day6_2234, undefined, t148892, uint32_t(1)); }))) {
{
(void)({ const Value t148893 = K_68576; ({ const Value t148894[] = {Value((num(get(i_68577, NM(77), SITE(100696))) - 5.0)), get(i_68577, NM(133), SITE(100697)), ({ Obj* t148895 = object(4); copyInto(t148895, ({ const Value t148896 = K_68576; ({ const Value t148897[] = {get(i_68577, NM(131), SITE(100698))}; invoke(t148896, NM(368), SITE(100699), t148897, uint32_t(1)); }); })); t148895->put(NM(57), TX(990)); t148895->put(NM(98), Value(2.0)); t148895->put(NM(139), Value(1.0)); Value{t148895}; })}; invoke(t148893, NM(151), SITE(100700), t148894, uint32_t(3)); }); });
(void)({ const Value t148898 = K_68576; ({ const Value t148899[] = {TX(554), Value((num(get(i_68577, NM(77), SITE(100701))) - 3.6)), get(i_68577, NM(133), SITE(100702)), made(SHAPE(1698), {Value(1.0), TX(7858), Value((num(get(K_68576, NM(148), SITE(100703))) * 5.0))})}; invoke(t148898, NM(973), SITE(100704), t148899, uint32_t(4)); }); });
}
}
return undefined;
}
// hillletter 69478
Value w11052(const Call& c) { Globals& G = *now_; (void)c;     Value K_68793 = c[0]; Value i_68794 = c[1]; Value T5_68795 = c[2]; 
Value P15_68796 = ({ const Value t149485[] = {K_68793, T5_68795, made(SHAPE(848), {({ const Value t149486 = K_68793; ({ const Value t149487[] = {Value(0.5), get(T5_68795, NM(250), SITE(101026))}; invoke(t149486, NM(30), SITE(101027), t149487, uint32_t(2)); }); })})}; call(G.kit3_2233, undefined, t149485, uint32_t(3)); }); Value l_68797 = listed({listed({Value((-300.0)), Value((-150.0))})});
{ double e_68801 = 0.0;
for (; (e_68801 <= 24.0); (e_68801 = (e_68801 + 1.0))) {
{
double a2_68802 = ((-264.0) + (e_68801 * 22.0));
(void)({ const Value t149489 = l_68797; ({ const Value t149490[] = {listed({Value(a2_68802), Value(((((100.0 * std::exp((-Jpow(((a2_68802 + 4.0) / 104.0), 2.0)))) + (30.0 * std::exp((-Jpow(((a2_68802 - 170.0) / 70.0), 2.0))))) - 12.0) + (5.0 * num(({ const Value t149491[] = {get(i_68794, NM(131), SITE(101028)), Value(e_68801)}; call(G.hash_228, undefined, t149491, uint32_t(2)); })))))})}; invoke(t149489, NM(2), SITE(101029), t149490, uint32_t(1)); }); });
}
} }
(void)({ const Value t149492 = l_68797; ({ const Value t149493[] = {listed({Value(300.0), Value((-150.0))})}; invoke(t149492, NM(2), SITE(101030), t149493, uint32_t(1)); }); });
(void)({ const Value t149494 = P15_68796; ({ const Value t149495[] = {l_68797, ({ const Value t149496 = K_68793; ({ const Value t149497[] = {listed({Value(158.0), Value(118.0), Value(94.0)}), Value(0.7)}; invoke(t149496, NM(296), SITE(101031), t149497, uint32_t(2)); }); })}; invoke(t149494, NM(260), SITE(101032), t149495, uint32_t(2)); }); });
(void)({ const Value t149498[] = {K_68793, P15_68796, l_68797, listed({listed({Value(14.0), Value(130.0)}), listed({Value(300.0), Value(130.0)}), listed({Value(300.0), Value((-150.0))}), listed({Value(70.0), Value((-150.0))}), listed({Value(54.0), Value(10.0)})}), Value(0.13)}; call(G.shade3_2246, undefined, t149498, uint32_t(5)); });
Value q2_68798 = listed({Value(226.0), Value(220.0), Value(206.0)}); double t_68799 = Jmod(num(get(i_68794, NM(131), SITE(101033))), 4.0); Value S37_68800 = element(listed({listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(50.0)}), listed({Value(3.0), Value(50.0)}), listed({Value(3.0), Value(26.0)}), listed({Value((-3.0)), Value(26.0)}), listed({Value((-3.0)), Value(50.0)}), listed({Value((-9.0)), Value(50.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value((-3.0)), Value(56.0)}), listed({Value((-3.0)), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})}), listed({listed({Value(3.0), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(26.0)}), listed({Value(3.0), Value(26.0)})}), listed({listed({Value((-3.0)), Value(44.0)}), listed({Value(3.0), Value(44.0)}), listed({Value(3.0), Value(38.0)}), listed({Value((-3.0)), Value(38.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value((-3.0)), Value(56.0)}), listed({Value((-3.0)), Value(32.0)}), listed({Value(9.0), Value(32.0)}), listed({Value(9.0), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(50.0)}), listed({Value((-3.0)), Value(50.0)}), listed({Value((-3.0)), Value(44.0)}), listed({Value(6.0), Value(44.0)}), listed({Value(6.0), Value(38.0)}), listed({Value((-3.0)), Value(38.0)}), listed({Value((-3.0)), Value(32.0)}), listed({Value(9.0), Value(32.0)}), listed({Value(9.0), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})})})}), t_68799);
for (Walk t149499(S37_68800); t149499.next();) { Value p_68803 = t149499.now();
(void)({ const Value t149500 = P15_68796; ({ const Value t149501[] = {p_68803, q2_68798, Value(false)}; invoke(t149500, NM(260), SITE(101034), t149501, uint32_t(3)); }); });
}
return undefined;
}
// weatherballoon 70607
Value w11186(const Call& c) { Globals& G = *now_; (void)c;     Value K_69521 = c[0]; Value q2_69522 = c[1]; Value T5_69523 = c[2]; 
Value P15_69524 = f128(K_69521, T5_69523, undefined); double u_69525 = Jmod((num(get(K_69521, NM(148), SITE(102162))) * 0.03), 1.0); double b_69526 = (3.0 + (60.0 * Jpow(num(({ const Value t151281[] = {Value(u_69525), Value(0.25), Value(1.0)}; call(G.ease_227, undefined, t151281, uint32_t(3)); })), 1.4))); double a2_69527 = (16.0 * num(({ const Value t151282[] = {Value(u_69525), Value(0.25), Value(1.0)}; call(G.ease_227, undefined, t151282, uint32_t(3)); }))); double r_69528 = 1.1;
if ((u_69525 < 0.97)) {
{
(void)({ const Value t151283 = P15_69524; ({ const Value t151284[] = {Value(a2_69527), Value((b_69526 + r_69528)), Value(r_69528), listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t151283, NM(246), SITE(102163), t151284, uint32_t(4)); }); });
(void)({ const Value t151285 = P15_69524; ({ const Value t151286[] = {listed({listed({listed({Value(a2_69527), Value(b_69526)}), listed({Value((a2_69527 - 0.2)), Value((b_69526 - 2.2))})})}), get(P15_69524, NM(254), SITE(102164)), Value(0.7)}; invoke(t151285, NM(261), SITE(102165), t151286, uint32_t(3)); }); });
(void)({ const Value t151287 = P15_69524; ({ const Value t151288[] = {Value((a2_69527 - 0.4)), Value((b_69526 - 2.6)), Value(0.4), Value(0.4), listed({Value(230.0), Value(230.0), Value(226.0)})}; invoke(t151287, NM(107), SITE(102166), t151288, uint32_t(5)); }); });
}
}
(void)({ const Value t151289[] = {K_69521, q2_69522, Value((-5.0)), TX(1338), Value(5.4), TX(7843)}; call(G.lying2_2264, undefined, t151289, uint32_t(6)); });
(void)({ const Value t151290[] = {K_69521, q2_69522, Value((-1.4)), made(SHAPE(1335), {Value(1.0), ((u_69525 < 0.25) ? TX(1015) : TX(65))})}; call(G.one4_2259, undefined, t151290, uint32_t(4)); });
(void)({ const Value t151291[] = {K_69521, q2_69522, Value(1.4), made(SHAPE(1335), {Value((-1.0)), TX(63)}), Value(1.0)}; call(G.one4_2259, undefined, t151291, uint32_t(5)); });
return undefined;
}
// species 72052
Value w11304(const Call& c) { (void)c;     Value r_70248 = c[0]; 
return (less(r_70248, Value(0.66), 0) ? listed({TX(1879), Value(0.4), Value(1.1)}) : (less(r_70248, Value(0.84), 0) ? listed({TX(7798), Value(2.0), Value(4.4)}) : listed({TX(114), Value(0.6), Value(2.2)})));
}
// h4 72401
Value f11332(double n3_70391, Value s2_70387) { Globals& G = *now_; 
return ({ const Value t153343[] = {s2_70387, Value(n3_70391)}; call(G.hash_228, undefined, t153343, uint32_t(2)); });
}
// mopane 72513
Value w11367(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t153472[] = {Value(6.0), G.mopane_2325}; call(G.set6_2308, undefined, t153472, uint32_t(2)); });
}
// table6 72834
Value w11397(const Call& c) { (void)c;     Value K_70619 = c[0]; Value P15_70620 = c[1]; Value T5_70621 = c[2]; Value x_70622 = c[3]; Value w_70623 = c[4]; Value wood4_70624 = c[5]; 
(void)({ const Value t153644 = P15_70620; ({ const Value t153645[] = {Value((num(x_70622) - (num(w_70623) / 2.0))), Value(0.62), w_70623, Value(0.1), wood4_70624}; invoke(t153644, NM(107), SITE(103484), t153645, uint32_t(5)); }); });
(void)({ const Value t153646 = P15_70620; ({ const Value t153647[] = {listed({listed({listed({Value(((num(x_70622) - (num(w_70623) / 2.0)) + 0.1)), Value(0.0)}), listed({Value(((num(x_70622) - (num(w_70623) / 2.0)) + 0.1)), Value(0.62)})}), listed({listed({Value((num(add(x_70622, Value((num(w_70623) / 2.0)))) - 0.1)), Value(0.0)}), listed({Value((num(add(x_70622, Value((num(w_70623) / 2.0)))) - 0.1)), Value(0.62)})})}), wood4_70624, Value(Jmax(1.2, (0.08 * num(get(P15_70620, NM(250), SITE(103485))))))}; invoke(t153646, NM(261), SITE(103486), t153647, uint32_t(3)); }); });
return undefined;
}
// gnus 72861
Value w11403(const Call& c) { Globals& G = *now_; (void)c;     Value K_70654 = c[0]; Value q2_70655 = c[1]; Value T5_70656 = c[2]; 
(void)({ Value t153685 = (less(({ const Value t153682 = T5_70656; ({ const Value t153683[] = {Value(2.0)}; invoke(t153682, NM(152), SITE(103509), t153683, uint32_t(1)); }); }), Value(0.4), 0) ? listed({TX(8021), TX(8021), TX(1399)}) : TX(8021)); f2712(K_70654, q2_70655, T5_70656, t153685, ({ const Value t153684[] = {T5_70656, Value(1.0), Value(5.0), Value(10.0)}; call(G.some_2353, undefined, t153684, uint32_t(4)); }), 34.0, undefined); });
return undefined;
}
// desertlions 72955
Value w11431(const Call& c) { (void)c;     Value K_70751 = c[0]; Value q2_70752 = c[1]; Value T5_70753 = c[2]; 
(void)f2714(K_70751, q2_70752, T5_70753, TX(8028), Value(2.0), 4.0, 0.95, 90.0, made(SHAPE(1762), {Value(function(w11432, "each", 1, {}, 2))}));
return undefined;
}
// function 75037
Value w11653(const Call& c) { (void)c;   const Value K_71850 = c.fn->held_()[0]; const Value S37_71847 = c.fn->held_()[1];   
(void)({ const Value t157249 = K_71850; ({ const Value t157250[] = {add(get(S37_71847, NM(108), SITE(105847)), Value(0.1)), add(get(S37_71847, NM(133), SITE(105848)), Value(0.5)), ({ Obj* t157251 = object(3); copyInto(t157251, ({ const Value t157252 = K_71850; ({ const Value t157253[] = {Value(double(i32(num(get(S37_71847, NM(135), SITE(105849)))) & i32(1023.0)))}; invoke(t157252, NM(368), SITE(105850), t157253, uint32_t(1)); }); })); t157251->put(NM(8), Value(0.0)); t157251->put(NM(139), Value(1.0)); Value{t157251}; })}; invoke(t157249, NM(151), SITE(105851), t157250, uint32_t(3)); }); });
(void)({ const Value t157254 = K_71850; ({ const Value t157255[] = {add(get(S37_71847, NM(108), SITE(105852)), Value(1.9)), Value((num(get(S37_71847, NM(133), SITE(105853))) - 0.6)), ({ Obj* t157256 = object(3); copyInto(t157256, ({ const Value t157257 = K_71850; ({ const Value t157258[] = {Value(double(i32(num(add(get(S37_71847, NM(135), SITE(105854)), Value(5.0)))) & i32(1023.0)))}; invoke(t157257, NM(368), SITE(105855), t157258, uint32_t(1)); }); })); t157256->put(NM(138), TX(63)); t157256->put(NM(139), Value((-1.0))); Value{t157256}; })}; invoke(t157254, NM(151), SITE(105856), t157255, uint32_t(3)); }); });
return undefined;
}
// r 75331
Value w11688(const Call& c) { Globals& G = *now_; (void)c;   const Value i_71954 = c.fn->held_()[0]; Box* e_71965 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_71966 = c[0]; 
return ({ const Value t157642[] = {get(i_71954, NM(131), SITE(106066)), n3_71966, e_71965->v}; call(G.hash_228, undefined, t157642, uint32_t(3)); });
}
// sunSide2 75496
Value w11710(const Call& c) { (void)c;     Value K_72064 = c[0]; 
return Value(((std::sin(({ Value t157857 = get(get(get(K_72064, NM(336), SITE(106216)), NM(277), SITE(106217)), NM(342), SITE(106218)); (num(t157857) - (num(({ const Value t157855 = get(K_72064, NM(144), SITE(106219)); ({ const Value t157856[] = {get(K_72064, NM(77), SITE(106220))}; invoke(t157855, NM(427), SITE(106221), t157856, uint32_t(1)); }); })) - (M_PI / 2.0))); })) >= 0.0) ? 1.0 : (-1.0)));
}
// X 75553
double f11723(double u_72139, double bend3_72132) { 
return ((bend3_72132 * u_72139) * u_72139);
}
// reed2 75671
Value w11732(const Call& c) { Globals& G = *now_; (void)c;     Value s2_72214 = c[0]; 
Value m3_72215 = Value(array());
{ double i_72216 = 0.0;
for (; (i_72216 < 11.0); (i_72216 = (i_72216 + 1.0))) {
{
double a2_72217 = ({ double t158071 = ((-0.62) + ((1.24 * i_72216) / 10.0)); (t158071 + (0.12 * (num(({ const Value t158070[] = {s2_72214, Value(i_72216)}; call(G.hash_228, undefined, t158070, uint32_t(2)); })) - 0.5))); }); double L3_72218 = (0.62 + (0.3 * num(({ const Value t158072[] = {s2_72214, Value(i_72216), Value(2.0)}; call(G.hash_228, undefined, t158072, uint32_t(3)); })))); double x_72219 = (std::sin(a2_72217) * L3_72218); double y_72220 = (std::cos(a2_72217) * L3_72218);
(void)({ const Value t158073 = m3_72215; ({ const Value t158074[] = {listed({listed({Value(((a2_72217 * 0.1) - 0.012)), Value(0.0)}), listed({Value(((x_72219 * 0.55) - 0.008)), Value((y_72220 * 0.62))}), listed({Value((x_72219 * 1.12)), Value(y_72220)}), listed({Value(((x_72219 * 0.55) + 0.014)), Value((y_72220 * 0.6))}), listed({Value(((a2_72217 * 0.1) + 0.014)), Value(0.0)})})}; invoke(t158073, NM(2), SITE(106277), t158074, uint32_t(1)); }); });
if ((Jmod(i_72216, 3.0) == 1.0)) {
(void)({ const Value t158075 = m3_72215; ({ const Value t158076[] = {({ const Value t158077[] = {add(s2_72214, Value(i_72216)), Value((x_72219 * 0.8)), Value(Jmin(0.97, (y_72220 + 0.12))), Value(0.022), Value(0.075), Value(7.0), Value(0.2)}; call(G.blob2_2443, undefined, t158077, uint32_t(7)); }), ({ const Value t158078[] = {Value((a2_72217 * 0.08)), Value(0.0), Value((x_72219 * 0.8)), Value((y_72220 + 0.06)), Value(0.005)}; call(G.stick3_2440, undefined, t158078, uint32_t(5)); })}; invoke(t158075, NM(2), SITE(106278), t158076, uint32_t(2)); }); });
}
}
} }
return ({ const Value t158079[] = {m3_72215}; call(G.many3_2439, undefined, t158079, uint32_t(1)); });
}
// farmer 76395
Value w11767(const Call& c) { Globals& G = *now_; (void)c;     Value K_72309 = c[0]; Value X_72310 = c[1]; Value z_72311 = c[2]; Value seed2_72312 = c[3]; Value t158278 = c[4]; if (t158278.undef()) t158278 = Value(object()); Value o_72313 = t158278; 
Value f3_72314 = ({ Value t158280 = G.FIELD_320; element(t158280, ({ const Value t158279[] = {get(K_72309, NM(144), SITE(106385)), get(K_72309, NM(77), SITE(106386))}; call(G.peopleAt_302, undefined, t158279, uint32_t(2)); })); });
(void)({ const Value t158281 = K_72309; ({ const Value t158282[] = {X_72310, z_72311, ({ Obj* t158283 = object(3); copyInto(t158283, ({ const Value t158284 = K_72309; ({ const Value t158285[] = {seed2_72312}; invoke(t158284, NM(368), SITE(106387), t158285, uint32_t(1)); }); })); copyInto(t158283, ({ const Value t158287 = f3_72314; !truthy(t158287) ? t158287 : made(SHAPE(1820), {f3_72314, (equal(f3_72314, Value(2.0)) ? TX(795) : ({ Value t158286 = listed({TX(8109), TX(6891), TX(757), TX(8110)}); element(t158286, double(i32(num(seed2_72312)) & i32(3.0))); }))}); })); copyInto(t158283, o_72313); Value{t158283}; })}; invoke(t158281, NM(151), SITE(106388), t158282, uint32_t(3)); }); });
const Value t158289 = listOf(({ const Value t158288[] = {K_72309, X_72310, z_72311}; call(G.foot4_2475, undefined, t158288, uint32_t(3)); })); Value x_72315 = element(t158289, 0.0); Value y_72316 = element(t158289, 1.0); Value m3_72317 = element(t158289, 2.0); Value k_72318 = ({ const Value t158290 = get(o_72313, NM(158), SITE(106389)); truthy(t158290) ? t158290 : Value(1.0); }); bool w_72319 = equal(get(o_72313, NM(138), SITE(106390)), TX(666)); bool s2_72320 = equal(get(o_72313, NM(138), SITE(106391)), TX(921));
(void)({ const Value t158291[] = {K_72309, add(x_72315, Value((((num(({ const Value t158292 = get(o_72313, NM(139), SITE(106392)); truthy(t158292) ? t158292 : Value(1.0); })) * (w_72319 ? 0.17 : 0.02)) * num(m3_72317)) * num(k_72318)))), y_72316, Value((num(m3_72317) * num(k_72318))), Value((s2_72320 ? 1.32 : 1.74)), Value(0.27), z_72311}; call(G.cone4_2474, undefined, t158291, uint32_t(7)); });
return undefined;
}
// room 77948
Value w11871(const Call& c) { (void)c;      
return made(SHAPE(1832), {Value((-6.8)), Value(7.8), Value(2.85), listed({listed({Value((-6.4)), Value(0.45), Value(5.4), Value(2.4), Value(3.0)}), listed({Value(2.35), Value(0.45), Value(5.1), Value(2.4), Value(3.0)})}), listed({Value((-0.7)), Value(2.8), Value(2.65), TX(684)}), listed({Value(206.0), Value(222.0), Value(206.0)}), listed({Value(190.0), Value(178.0), Value(156.0)}), listed({Value(156.0), Value(120.0), Value(84.0)})});
}
// function 82921
Value w12230(const Call& c) { Globals& G = *now_; (void)c;   const Value K_75382 = c.fn->held_()[0];  Value i_75384 = c[0]; Value X_75385 = c[1]; Value m3_75386 = c[2]; 

if (((!equal(({ const Value t166918[] = {K_75382, X_75385}; call(G.kind2_2618, undefined, t166918, uint32_t(2)); }), TX(2030)) || !truthy(({ const Value t166919[] = {K_75382, X_75385, Value(80.0)}; call(G.isTown_2617, undefined, t166919, uint32_t(3)); }))) || less(f12231(0.0, K_75382, i_75384), Value(0.8), 1))) {
return undefined;
}
Value P15_75388 = ({ const Value t166920[] = {K_75382, ({ const Value t166921 = K_75382; ({ const Value t166922[] = {X_75385, Value(84.0)}; invoke(t166921, NM(311), SITE(111743), t166922, uint32_t(2)); }); }), add(({ const Value t166923 = K_75382; ({ const Value t166924[] = {({ const Value t166925 = get(K_75382, NM(78), SITE(111744)); ({ const Value t166926[] = {X_75385, Value(84.0)}; invoke(t166925, NM(53), SITE(111745), t166926, uint32_t(2)); }); }), Value(84.0)}; invoke(t166923, NM(312), SITE(111746), t166924, uint32_t(2)); }); }), Value(1.0)), m3_75386, ({ const Value t166927 = K_75382; ({ const Value t166928[] = {({ const Value t166929 = K_75382; ({ const Value t166930[] = {get(K_75382, NM(48), SITE(111747)), get(get(K_75382, NM(186), SITE(111748)), NM(289), SITE(111749)), Value(0.15)}; invoke(t166929, NM(249), SITE(111750), t166930, uint32_t(3)); }); }), Value(0.6)}; invoke(t166927, NM(248), SITE(111751), t166928, uint32_t(2)); }); })}; call(G.pen5_2429, undefined, t166920, uint32_t(5)); }); double fl_75389 = (4.0 + double(i32((Jpow(num(f12231(1.0, K_75382, i_75384)), 1.6) * 7.0)) | i32(0.0))); double H6_75390 = ((fl_75389 * 3.1) + 1.0); double w_75391 = (4.4 + (1.8 * num(f12231(2.0, K_75382, i_75384)))); Value mat5_75392 = ({ const Value t166931[] = {K_75382}; call(G.near6_2426, undefined, t166931, uint32_t(1)); }); Value wall5_75393 = ({ const Value t166932[] = {({ Value t166933 = G.WASH_2473; element(t166933, double(i32((num(f12231(3.0, K_75382, i_75384)) * 8.0)) | i32(0.0))); })}; call(mat5_75392, undefined, t166932, uint32_t(1)); });
(void)({ const Value t166934 = P15_75388; ({ const Value t166935[] = {Value(0.0), Value(0.0), Value(w_75391), Value(H6_75390), wall5_75393}; invoke(t166934, NM(107), SITE(111752), t166935, uint32_t(5)); }); });
(void)({ const Value t166936 = P15_75388; ({ const Value t166937[] = {Value((-0.1)), Value((H6_75390 - 0.1)), Value((w_75391 + 0.2)), Value(0.5), ({ const Value t166938[] = {listed({Value(210.0), Value(206.0), Value(194.0)})}; call(mat5_75392, undefined, t166938, uint32_t(1)); })}; invoke(t166936, NM(107), SITE(111753), t166937, uint32_t(5)); }); });
{ double f3_75395 = 3.0;
for (; (f3_75395 < fl_75389); (f3_75395 = (f3_75395 + 1.0))) {
{
double n3_75396 = ((w_75391 > 5.2) ? 3.0 : 2.0); double g_75397 = ((w_75391 - 1.0) / n3_75396);
{ double e_75398 = 0.0;
for (; (e_75398 < n3_75396); (e_75398 = (e_75398 + 1.0))) {
(void)({ const Value t166941 = P15_75388; ({ const Value t166942[] = {Value((0.6 + (e_75398 * g_75397))), Value(((f3_75395 * 3.1) + 0.5)), Value((g_75397 - 0.22)), Value(1.7), ({ const Value t166943[] = {K_75382, ({ const Value t166944[] = {i_75384, Value(({ double t166945 = (f3_75395 * 5.0); (t166945 + e_75398); })), Value(11.0)}; call(G.hash_228, undefined, t166944, uint32_t(3)); })}; call(G.pane3_2428, undefined, t166943, uint32_t(2)); }), Value(false)}; invoke(t166941, NM(107), SITE(111754), t166942, uint32_t(6)); }); });
} }
}
} }
(void)({ const Value t166946 = P15_75388; ({ const Value t166947[] = {({ const Value t166948 = global(NM(169), SITE(111755)); ({ const Value t166949[] = {made(SHAPE(12), {Value(Jmax(0.0, (fl_75389 - 3.0)))}), Value(function(w12232, "", 2, {Value(w_75391)}, 2))}; invoke(t166948, NM(125), SITE(111756), t166949, uint32_t(2)); }); }), ({ const Value t166950[] = {listed({Value(210.0), Value(206.0), Value(194.0)})}; call(mat5_75392, undefined, t166950, uint32_t(1)); }), Value((0.22 * num(m3_75386)))}; invoke(t166946, NM(261), SITE(111757), t166947, uint32_t(3)); }); });
if (less(f12231(4.0, K_75382, i_75384), Value(0.6), 0)) {
{
(void)({ const Value t166951 = P15_75388; ({ const Value t166952[] = {Value((w_75391 * 0.5)), Value((H6_75390 + 0.4)), Value(1.6), Value(1.1), ({ const Value t166953[] = {listed({Value(184.0), Value(190.0), Value(192.0)})}; call(mat5_75392, undefined, t166953, uint32_t(1)); })}; invoke(t166951, NM(107), SITE(111758), t166952, uint32_t(5)); }); });
}
} else {
(void)({ const Value t166954 = P15_75388; ({ const Value t166955[] = {listed({listed({listed({Value(1.0), Value(H6_75390)}), listed({Value(1.0), Value((H6_75390 + 3.6))})}), listed({listed({Value(0.4), Value((H6_75390 + 3.2))}), listed({Value(1.6), Value((H6_75390 + 3.2))})})}), get(P15_75388, NM(254), SITE(111759)), Value(1.0)}; invoke(t166954, NM(261), SITE(111760), t166955, uint32_t(3)); }); });
}
if (less(f12231(5.0, K_75382, i_75384), Value(0.3), 0)) {
{
(void)({ const Value t166956 = P15_75388; ({ const Value t166957[] = {listed({listed({Value(0.0), Value((H6_75390 + 0.4))}), listed({Value(0.0), Value((H6_75390 + 2.3))}), listed({Value(w_75391), Value((H6_75390 + 2.6))}), listed({Value(w_75391), Value((H6_75390 + 0.4))})}), ({ const Value t166958[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(mat5_75392, undefined, t166958, uint32_t(1)); })}; invoke(t166956, NM(260), SITE(111761), t166957, uint32_t(2)); }); });
(void)({ const Value t166959 = P15_75388; ({ const Value t166960[] = {listed({listed({Value((-0.3)), Value((H6_75390 + 2.2))}), listed({Value((-0.3)), Value((H6_75390 + 2.5))}), listed({Value((w_75391 + 0.3)), Value((H6_75390 + 2.9))}), listed({Value((w_75391 + 0.3)), Value((H6_75390 + 2.6))})}), ({ const Value t166961[] = {({ Value t166962 = G.TIN2_2471; element(t166962, double(i32((num(f12231(6.0, K_75382, i_75384)) * 5.0)) | i32(0.0))); })}; call(mat5_75392, undefined, t166961, uint32_t(1)); })}; invoke(t166959, NM(260), SITE(111762), t166960, uint32_t(2)); }); });
}
}
return undefined;
}
// r 83069
Value f12253(double n3_75500, Value sd_75489, Box* f3_75495, Box* e_75496) { Globals& G = *now_; 
return ({ const Value t167283[] = {sd_75489, ({ double t167284 = (num(f3_75495->v) * 20.0); add(Value(t167284), e_75496->v); }), Value(n3_75500)}; call(G.hash_228, undefined, t167283, uint32_t(3)); });
}
// float 84001
Value w12317(const Call& c) { Globals& G = *now_; (void)c;     Value K_75653 = c[0]; Value i_75654 = c[1]; Value T5_75655 = c[2]; Value t167443 = c[3]; if (t167443.undef()) t167443 = get(i_75654, NM(133), SITE(112022)); Value z_75656 = t167443; Value t167444 = c[4]; if (t167444.undef()) t167444 = get(T5_75655, NM(108), SITE(112023)); Value x_75657 = t167444; 
(void)({ const double t167445 = 0.9; set(get(K_75653, NM(154), SITE(112024)), NM(177), Value(t167445), SITE(112025)); t167445; });
return ({ const Value t167446[] = {K_75653, x_75657, ({ const Value t167447 = K_75653; ({ const Value t167448[] = {Value(0.0), z_75656}; invoke(t167447, NM(312), SITE(112026), t167448, uint32_t(2)); }); }), Value(({ Value t167449 = get(K_75653, NM(196), SITE(112027)); (num(t167449) / num(add(z_75656, get(K_75653, NM(300), SITE(112028))))); })), get(T5_75655, NM(48), SITE(112029))}; call(G.pen5_2429, undefined, t167446, uint32_t(5)); });
}
// mangrove 84099
Value w12329(const Call& c) { Globals& G = *now_; (void)c;     Value s2_75740 = c[0]; 
Value m3_75741 = Value(array());
{ double i_75743 = 0.0;
for (; (i_75743 < 7.0); (i_75743 = (i_75743 + 1.0))) {
{
double u_75744 = (((i_75743 / 6.0) * 2.0) - 1.0);
(void)({ const Value t167573 = m3_75741; ({ const Value t167574[] = {({ const Value t167575[] = {Value(({ double t167576 = (num(s2_75740) * 7.0); (t167576 + i_75743); })), Value((u_75744 * 0.56)), Value(((0.62 + (0.1 * (1.0 - (u_75744 * u_75744)))) + (0.06 * num(({ const Value t167577[] = {s2_75740, Value(i_75743)}; call(G.hash_228, undefined, t167577, uint32_t(2)); }))))), Value(0.22), Value(0.2), Value(11.0), Value(0.24)}; call(G.blob2_2443, undefined, t167575, uint32_t(7)); })}; invoke(t167573, NM(2), SITE(112091), t167574, uint32_t(1)); }); });
}
} }
(void)({ const Value t167578 = m3_75741; ({ const Value t167579[] = {({ const Value t167580[] = {Value((num(s2_75740) * 3.0)), Value(0.0), Value(0.8), Value(0.36), Value(0.17), Value(12.0), Value(0.2)}; call(G.blob2_2443, undefined, t167580, uint32_t(7)); })}; invoke(t167578, NM(2), SITE(112092), t167579, uint32_t(1)); }); });
{ double i_75745 = 0.0;
for (; (i_75745 < 9.0); (i_75745 = (i_75745 + 1.0))) {
{
double x_75746 = ((((i_75745 / 8.0) * 2.0) - 1.0) * 0.6); double k_75747 = (0.06 * (num(({ const Value t167582[] = {s2_75740, Value(i_75745), Value(2.0)}; call(G.hash_228, undefined, t167582, uint32_t(3)); })) - 0.5));
(void)({ const Value t167583 = m3_75741; ({ const Value t167584[] = {listed({listed({Value((x_75746 * 0.7)), Value(0.5)}), listed({Value(((x_75746 * 0.95) + k_75747)), Value(0.24)}), listed({Value(((x_75746 * 1.05) + k_75747)), Value(0.0)}), listed({Value((((x_75746 * 1.05) + k_75747) + 0.022)), Value(0.0)}), listed({Value((((x_75746 * 0.95) + k_75747) + 0.024)), Value(0.25)}), listed({Value(((x_75746 * 0.7) + 0.03)), Value(0.5)})})}; invoke(t167583, NM(2), SITE(112093), t167584, uint32_t(1)); }); });
}
} }
Value g_75742 = ({ const Value t167585[] = {m3_75741}; call(G.many3_2439, undefined, t167585, uint32_t(1)); });
(void)({ const double t167586 = 12.0; set(g_75742, NM(1446), Value(t167586), SITE(112094)); t167586; });
(void)({ const Value t167587 = listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.76)), Value(0.5)}), listed({Value((-0.5)), Value(0.84)}), listed({Value((-0.1)), Value(1.0)}), listed({Value(0.3), Value(0.96)}), listed({Value(0.62), Value(0.76)}), listed({Value(0.78), Value(0.46)}), listed({Value(0.68), Value(0.0)})}); set(g_75742, NM(352), t167587, SITE(112095)); t167587; });
return g_75742;
}
// royal 84160
Value w12336(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t167638[] = {Value(4.0), ({ const Value t167639[] = {G.royal_2681}; call(G.mid3_2458, undefined, t167639, uint32_t(1)); })}; call(G.set7_2437, undefined, t167638, uint32_t(2)); });
}
// icecream 85593
Value w12439(const Call& c) { Globals& G = *now_; (void)c;     Value K_76565 = c[0]; Value q2_76566 = c[1]; Value T5_76567 = c[2]; 
(void)({ const Value t170144[] = {K_76565, made(SHAPE(1309), {TX(759), get(q2_76566, NM(77), SITE(113577)), Value(1.0), Value(0.0), Value(5.4), TX(8405), Value(0.0), Value(1.0)}), Value((num(get(q2_76566, NM(133), SITE(113578))) - 1.2)), (less(get(q2_76566, NM(133), SITE(113581)), Value(52.0), 0) ? get(get(K_76565, NM(144), SITE(113579)), NM(40), SITE(113580)) : Value(function(w12440, "", 1, {K_76565, q2_76566}, 2)))}; call(G.park_2677, undefined, t170144, uint32_t(4)); });
double n3_76568 = (2.0 + double(i32((num(({ const Value t170145 = T5_76567; ({ const Value t170146[] = {Value(1.0)}; invoke(t170145, NM(152), SITE(113582), t170146, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_76570 = 0.0;
for (; (j_76570 < n3_76568); (j_76570 = (j_76570 + 1.0))) {
(void)({ const Value t170148 = K_76565; ({ const Value t170149[] = {Value(({ double t170150 = (num(get(q2_76566, NM(77), SITE(113583))) - 1.6); (t170150 - (j_76570 * 0.9)); })), add(get(q2_76566, NM(133), SITE(113584)), Value(0.8)), ({ Obj* t170151 = object(3); copyInto(t170151, ({ const Value t170152 = K_76565; ({ const Value t170153[] = {({ Value t170154 = get(q2_76566, NM(135), SITE(113585)); add(t170154, Value((j_76570 * 3.0))); })}; invoke(t170152, NM(368), SITE(113586), t170153, uint32_t(1)); }); })); t170151->put(NM(158), Value((truthy(double(i32(j_76570) & i32(1.0))) ? 0.68 : 1.0))); t170151->put(NM(139), Value(1.0)); Value{t170151}; })}; invoke(t170148, NM(151), SITE(113587), t170149, uint32_t(3)); }); });
} }
if (less(get(get(K_76565, NM(186), SITE(113588)), NM(218), SITE(113589)), Value(0.02), 1)) {
{
Value P15_76571 = ({ const Value t170155[] = {K_76565, T5_76567}; call(G.small6_2674, undefined, t170155, uint32_t(2)); });
(void)({ const Value t170156[] = {K_76565, P15_76571, listed({listed({listed({Value((-2.6)), Value(2.7)}), listed({Value(1.2), Value(2.7)})})}), get(G.NEON3_2424, NM(835), SITE(113590)), Value(1.2)}; call(G.tube4_2431, undefined, t170156, uint32_t(5)); });
}
}
return undefined;
}
// pirateship 87792
Value w12613(const Call& c) { Globals& G = *now_; (void)c;     Value K_77656 = c[0]; Value i_77657 = c[1]; Value T5_77658 = c[2]; 
const Value t173352 = T5_77658; needObject(t173352); Value mat5_77659 = get(t173352, NM(255), SITE(115482)); Value r_77660 = get(t173352, NM(152), SITE(115483)); const Value t173356 = listOf(({ const Value t173353[] = {({ Value t173355 = get(K_77656, NM(148), SITE(115484)); add(t173355, Value((num(({ const Value t173354[] = {Value(1.0)}; call(r_77660, undefined, t173354, uint32_t(1)); })) * 200.0))); }), Value(1.0), Value(90.0)}; call(G.turn_2706, undefined, t173353, uint32_t(3)); })); Value u_77661 = element(t173356, 0.0); Value dir_77662 = element(t173356, 1.0); Value P15_77663 = ({ const Value t173357[] = {K_77656, ({ const Value t173358 = K_77656; ({ const Value t173359[] = {add(get(i_77657, NM(77), SITE(115485)), u_77661), get(i_77657, NM(133), SITE(115486))}; invoke(t173358, NM(311), SITE(115487), t173359, uint32_t(2)); }); }), ({ const Value t173360 = K_77656; ({ const Value t173361[] = {Value((0.15 * std::sin((num(get(K_77656, NM(148), SITE(115488))) * 0.6)))), get(i_77657, NM(133), SITE(115489))}; invoke(t173360, NM(312), SITE(115490), t173361, uint32_t(2)); }); }), get(T5_77658, NM(250), SITE(115491)), get(T5_77658, NM(48), SITE(115492)), dir_77662}; call(G.pen5_2429, undefined, t173357, uint32_t(6)); }); Value h4_77664 = ({ const Value t173362[] = {listed({Value(96.0), Value(66.0), Value(50.0)})}; call(mat5_77659, undefined, t173362, uint32_t(1)); }); Value g_77665 = ({ const Value t173363[] = {listed({Value(206.0), Value(160.0), Value(76.0)})}; call(mat5_77659, undefined, t173363, uint32_t(1)); });
(void)({ const Value t173364 = P15_77663; ({ const Value t173365[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-21.0)), Value(9.0)}), listed({Value((-13.0)), Value(8.4)}), listed({Value((-12.0)), Value(5.4)}), listed({Value(10.0), Value(5.4)}), listed({Value(11.0), Value(7.4)}), listed({Value(18.0), Value(7.8)}), listed({Value(14.0), Value(3.0), Value(13.0), Value(0.0)})}), h4_77664}; invoke(t173364, NM(501), SITE(115493), t173365, uint32_t(2)); }); });
(void)({ const Value t173366 = P15_77663; ({ const Value t173367[] = {listed({listed({listed({Value((-19.0)), Value(6.6)}), listed({Value((-12.0)), Value(6.0)})}), listed({listed({Value((-15.0)), Value(3.4)}), listed({Value(14.0), Value(3.4)})}), listed({listed({Value(17.0), Value(7.4)}), listed({Value(27.0), Value(11.0)})})}), g_77665, Value(Jmax(1.2, (0.5 * num(get(P15_77663, NM(250), SITE(115494))))))}; invoke(t173366, NM(261), SITE(115495), t173367, uint32_t(3)); }); });
{ double e_77666 = 0.0;
for (; (e_77666 < 7.0); (e_77666 = (e_77666 + 1.0))) {
(void)({ const Value t173369 = P15_77663; ({ const Value t173370[] = {Value(((-10.0) + (e_77666 * 3.1))), Value(3.9), Value(1.1), Value(1.0), ({ const Value t173371[] = {listed({Value(52.0), Value(44.0), Value(40.0)})}; call(mat5_77659, undefined, t173371, uint32_t(1)); })}; invoke(t173369, NM(107), SITE(115496), t173370, uint32_t(5)); }); });
} }
for (Walk t173372(listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-1.0)), Value(27.0)}), listed({Value(9.0), Value(23.0)})})); t173372.next();) { const Value t173373 = listOf(t173372.now()); Value x_77667 = element(t173373, 0.0); Value H6_77668 = element(t173373, 1.0);
{
(void)({ const Value t173374 = P15_77663; ({ const Value t173375[] = {listed({listed({listed({x_77667, Value(5.0)}), listed({x_77667, H6_77668})})}), h4_77664, Value(Jmax(1.4, (0.5 * num(get(P15_77663, NM(250), SITE(115497))))))}; invoke(t173374, NM(261), SITE(115498), t173375, uint32_t(3)); }); });
for (Walk t173376(listed({Value(0.42), Value(0.7)})); t173376.next();) { Value y_77670 = t173376.now();
{
double w_77671 = (less(y_77670, Value(0.5), 0) ? 5.6 : 4.0);
(void)({ const Value t173377 = P15_77663; ({ const Value t173378[] = {listed({listed({Value((num(x_77667) - w_77671)), Value((num(H6_77668) * num(y_77670)))}), listed({Value((num(x_77667) - (w_77671 * 0.8))), Value((num(H6_77668) * num(add(y_77670, Value(0.22)))))}), listed({add(x_77667, Value((w_77671 * 0.8))), Value((num(H6_77668) * num(add(y_77670, Value(0.22)))))}), listed({add(x_77667, Value(w_77671)), Value((num(H6_77668) * num(y_77670)))}), listed({add(x_77667, Value(0.8)), Value(((num(H6_77668) * num(y_77670)) - 1.4)), Value((num(x_77667) - w_77671)), Value((num(H6_77668) * num(y_77670)))})}), ({ const Value t173379[] = {listed({Value(232.0), Value(222.0), Value(198.0)})}; call(mat5_77659, undefined, t173379, uint32_t(1)); })}; invoke(t173377, NM(501), SITE(115499), t173378, uint32_t(2)); }); });
}
}
double s2_77669 = (0.5 * std::sin(num(add(Value((num(get(K_77656, NM(148), SITE(115500))) * 2.0)), x_77667))));
(void)({ const Value t173380 = P15_77663; ({ const Value t173381[] = {listed({listed({x_77667, add(H6_77668, Value(2.0))}), listed({Value((num(x_77667) - 3.6)), add(add(H6_77668, Value(1.6)), Value(s2_77669))}), listed({Value((num(x_77667) - 3.6)), add(add(H6_77668, Value(0.2)), Value(s2_77669))}), listed({x_77667, H6_77668})}), ({ const Value t173382[] = {(less(x_77667, Value((-5.0)), 0) ? listed({Value(186.0), Value(58.0), Value(52.0)}) : listed({Value(40.0), Value(38.0), Value(42.0)}))}; call(mat5_77659, undefined, t173382, uint32_t(1)); })}; invoke(t173380, NM(260), SITE(115501), t173381, uint32_t(2)); }); });
}
}
(void)({ const Value t173383 = P15_77663; ({ const Value t173384[] = {listed({listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-1.0)), Value(27.0)})}), listed({listed({Value((-1.0)), Value(27.0)}), listed({Value(9.0), Value(23.0)})}), listed({listed({Value(9.0), Value(23.0)}), listed({Value(27.0), Value(11.0)})}), listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-20.0)), Value(9.0)})})}), ({ const Value t173385[] = {listed({Value(140.0), Value(122.0), Value(98.0)})}; call(mat5_77659, undefined, t173385, uint32_t(1)); }), Value(0.9)}; invoke(t173383, NM(261), SITE(115502), t173384, uint32_t(3)); }); });
{ double e_77672 = 0.0;
for (; (e_77672 < 30.0); (e_77672 = (e_77672 + 1.0))) {
{
double x_77673 = ((-9.0) + (e_77672 * 0.9)); double y_77674 = (23.6 - (Jmod(e_77672, 9.0) * 0.3));
(void)({ const Value t173387 = P15_77663; ({ const Value t173388[] = {listed({listed({Value(x_77673), Value(y_77674)}), listed({Value((x_77673 + 0.3)), Value((y_77674 - 0.9))}), listed({Value((x_77673 + 0.6)), Value(y_77674)})}), ({ const Value t173389[] = {({ Value t173390 = G.LOUD_2771; element(t173390, Jmod(e_77672, 8.0)); })}; call(mat5_77659, undefined, t173389, uint32_t(1)); }), Value(false)}; invoke(t173387, NM(260), SITE(115503), t173388, uint32_t(3)); }); });
}
} }
{ double e_77675 = 0.0;
for (; (e_77675 < 6.0); (e_77675 = (e_77675 + 1.0))) {
(void)({ const Value t173392[] = {K_77656, P15_77663, Value(((-9.0) + (e_77675 * 3.4))), Value(5.4), ({ const Value t173393[] = {({ Value t173395 = G.LOUD_2771; element(t173395, Jmod(num(({ double t173394 = e_77675; add(Value(t173394), get(i_77657, NM(131), SITE(115504))); })), 8.0)); })}; call(mat5_77659, undefined, t173393, uint32_t(1)); }), ({ const Value t173396[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; call(mat5_77659, undefined, t173396, uint32_t(1)); }), Value(0.0)}; call(G.body_2747, undefined, t173392, uint32_t(7)); });
} }
{ double e_77676 = 0.0;
for (; (e_77676 < 5.0); (e_77676 = (e_77676 + 1.0))) {
{
double z_77677 = ({ Value t173398 = add(get(i_77657, NM(133), SITE(115505)), Value(20.0)); (num(t173398) - (e_77676 * 12.0)); }); double X_77678 = ({ double t173400 = (num(({ Value t173399 = get(i_77657, NM(77), SITE(115506)); add(t173399, Value((num(u_77661) * 0.8))); })) - 50.0); (t173400 + (e_77676 * 26.0)); }); Value Q5_77679 = ({ const Value t173401[] = {K_77656, ({ const Value t173402 = K_77656; ({ const Value t173403[] = {Value(X_77678), Value(z_77677)}; invoke(t173402, NM(311), SITE(115507), t173403, uint32_t(2)); }); }), ({ const Value t173404 = K_77656; ({ const Value t173405[] = {Value(0.0), Value(z_77677)}; invoke(t173404, NM(312), SITE(115508), t173405, uint32_t(2)); }); }), Value(({ Value t173406 = get(K_77656, NM(196), SITE(115509)); (num(t173406) / num(add(Value(z_77677), get(K_77656, NM(300), SITE(115510))))); })), get(T5_77658, NM(48), SITE(115511)), dir_77662}; call(G.pen5_2429, undefined, t173401, uint32_t(6)); });
(void)({ const Value t173407[] = {K_77656, Q5_77679, Value(0.0), Value(6.4), ({ const Value t173408[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(mat5_77659, undefined, t173408, uint32_t(1)); }), made(SHAPE(515), {Value(0.9)})}; call(G.boat2_2660, undefined, t173407, uint32_t(6)); });
(void)({ const Value t173409[] = {K_77656, Q5_77679, Value((-0.6)), Value(0.9), ({ const Value t173410[] = {({ Value t173411 = G.SHADE_2669; element(t173411, e_77676); })}; call(mat5_77659, undefined, t173410, uint32_t(1)); }), ({ const Value t173412[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_77659, undefined, t173412, uint32_t(1)); })}; call(G.body_2747, undefined, t173409, uint32_t(6)); });
(void)({ const Value t173413 = Q5_77679; ({ const Value t173414[] = {listed({listed({listed({Value((-2.0)), Value(1.0)}), listed({Value((-2.0)), Value(3.4)})})}), ({ const Value t173415[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(mat5_77659, undefined, t173415, uint32_t(1)); }), Value(0.9)}; invoke(t173413, NM(261), SITE(115512), t173414, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t173416[] = {K_77656}; call(G.day13_2742, undefined, t173416, uint32_t(1)); }))) {
{
double t_77680 = Jmod(num(({ Value t173417 = get(K_77656, NM(148), SITE(115513)); add(t173417, Value(Jmod(num(get(i_77657, NM(131), SITE(115514))), 13.0))); })), 13.0);
if ((t_77680 < 3.0)) {
{ double e_77681 = 0.0;
for (; (e_77681 < 4.0); (e_77681 = (e_77681 + 1.0))) {
(void)({ Value t173425 = get(K_77656, NM(154), SITE(115515)); Value t173426 = ({ const Value t173419 = P15_77663; ({ const Value t173420[] = {Value(((-9.0) + (Jmod(e_77681, 2.0) * 12.0)))}; invoke(t173419, NM(108), SITE(115516), t173420, uint32_t(1)); }); }); Value t173427 = ({ const Value t173421 = P15_77663; ({ const Value t173422[] = {Value(((4.0 + (t_77680 * 1.6)) + e_77681))}; invoke(t173421, NM(256), SITE(115517), t173422, uint32_t(1)); }); }); double t173428 = ((1.6 + (t_77680 * 1.8)) * num(get(P15_77663, NM(250), SITE(115518)))); Value t173429 = ({ const Value t173423 = K_77656; ({ const Value t173424[] = {get(get(K_77656, NM(186), SITE(115519)), NM(289), SITE(115520)), G.WHITE17_2729, Value((0.6 * num(get(get(K_77656, NM(186), SITE(115521)), NM(278), SITE(115522)))))}; invoke(t173423, NM(249), SITE(115523), t173424, uint32_t(3)); }); }); f68(t173425, t173426, t173427, t173428, t173429, Value((0.5 * (1.0 - (t_77680 / 3.0)))), Value(e_77681)); });
} }
}
}
}
(void)({ const Value t173430[] = {K_77656, P15_77663, listed({listed({Value((-19.0)), Value(10.0)}), listed({Value((-1.0)), Value(27.6)}), listed({Value(26.0), Value(11.0)})}), G.WARM18_2730, Value(1.0), Value(3.0)}; call(G.lampRow_2484, undefined, t173430, uint32_t(6)); });
return undefined;
}
// function 87930
Value w12621(const Call& c) { (void)c;   const Value K_77739 = c.fn->held_()[0]; const Value i_77740 = c.fn->held_()[1];  Value X_77756 = c[0]; 
return ({ const Value t173701 = get(K_77739, NM(78), SITE(115644)); ({ const Value t173702[] = {X_77756, Value((num(get(i_77740, NM(133), SITE(115645))) - 1.0))}; invoke(t173701, NM(53), SITE(115646), t173702, uint32_t(2)); }); });
}
// function 87968
Value w12623(const Call& c) { (void)c;     Value __77772 = c[0]; Value e_77773 = c[1]; 
return listed({Value(((-46.0) + (num(e_77773) * 6.4))), Value((3.4 + (0.2 * std::sin((num(e_77773) * 2.0)))))});
}
// at15 88060
Value f12634(double a2_77843, double k_77844, double R4_77836, double H6_77837) { if (missing(k_77844)) k_77844 = 1.0; 
return listed({Value(((std::cos(a2_77843) * R4_77836) * k_77844)), Value((H6_77837 + ((std::sin(a2_77843) * R4_77836) * k_77844)))});
}
// r 90831
Value f12900(double i_79004, Value sd_78994) { Globals& G = *now_; 
return ({ const Value t176504[] = {sd_78994, Value(62.0), Value(i_79004)}; call(G.hash_228, undefined, t176504, uint32_t(3)); });
}
// orchard 91151
Value w12942(const Call& c) { Globals& G = *now_; (void)c;     Value E2_79180 = c[0]; 
for (Walk t176930(listed({Value((-3.0)), Value(0.2), Value(3.2)})); t176930.next();) { Value x_79181 = t176930.now();
(void)({ const Value t176931 = E2_79180; ({ const Value t176932[] = {x_79181, Value(0.0), Value(4.0), Value(5.0), Value((1.0 + (double(i32(num(get(E2_79180, NM(135), SITE(117416)))) & i32(1.0)) * 3.0)))}; invoke(t176931, NM(276), SITE(117417), t176932, uint32_t(5)); }); });
}
(void)({ const Value t176933 = get(E2_79180, NM(663), SITE(117418)); ({ const Value t176934[] = {listed({listed({listed({Value(0.9), Value(0.0)}), listed({Value(0.5), Value(3.1)})}), listed({listed({Value(1.3), Value(0.0)}), listed({Value(0.8), Value(3.1)})})}), ({ const Value t176935 = E2_79180; ({ const Value t176936[] = {G.POST2_2917}; invoke(t176935, NM(188), SITE(117419), t176936, uint32_t(1)); }); }), Value(Jmax(1.0, (0.06 * num(get(E2_79180, NM(250), SITE(117420))))))}; invoke(t176933, NM(261), SITE(117421), t176934, uint32_t(3)); }); });
if (less(get(E2_79180, NM(950), SITE(117422)), Value(0.3), 1)) {
{
(void)({ const Value t176937 = E2_79180; ({ const Value t176938[] = {Value(1.0), Value(0.95), made(SHAPE(1889), {TX(835), Value((-1.0)), Value(0.0)}), Value(1.1)}; invoke(t176937, NM(936), SITE(117423), t176938, uint32_t(4)); }); });
(void)({ const Value t176939 = E2_79180; ({ const Value t176940[] = {Value(2.0), Value(2.2), made(SHAPE(1891), {TX(976), TX(55), Value((-1.0)), Value(0.0)})}; invoke(t176939, NM(936), SITE(117424), t176940, uint32_t(3)); }); });
}
}
return undefined;
}
// yoga 91347
Value w12963(const Call& c) { (void)c;     Value E2_79280 = c[0]; 
if (less(get(E2_79280, NM(950), SITE(117623)), Value(0.3), 0)) {
return undefined;
}
Value p_79281 = ({ Value t177201 = listed({TX(1091), TX(279), TX(7876), TX(8605)}); element(t177201, std::floor(double(i32(num(({ double t177200 = (num(get(E2_79280, NM(147), SITE(117624))) / 9.0); add(Value(t177200), get(E2_79280, NM(135), SITE(117625))); }))) & i32(3.0)))); });
{ double k_79282 = 0.0;
for (; (k_79282 < 5.0); (k_79282 = (k_79282 + 1.0))) {
{
(void)({ const Value t177203 = get(E2_79280, NM(663), SITE(117626)); ({ const Value t177204[] = {Value(((-3.6) + (k_79282 * 1.8))), Value(0.0), Value(1.4), Value(0.04), ({ const Value t177205 = E2_79280; ({ const Value t177206[] = {({ Value t177207 = listed({listed({Value(120.0), Value(90.0), Value(150.0)}), listed({Value(70.0), Value(140.0), Value(150.0)}), listed({Value(200.0), Value(100.0), Value(90.0)})}); element(t177207, Jmod(k_79282, 3.0)); })}; invoke(t177205, NM(188), SITE(117627), t177206, uint32_t(1)); }); }), Value(false)}; invoke(t177203, NM(107), SITE(117628), t177204, uint32_t(6)); }); });
(void)({ const Value t177208 = E2_79280; ({ const Value t177209[] = {Value((1.0 + k_79282)), Value(((-3.0) + (k_79282 * 1.8))), made(SHAPE(1909), {p_79281, Value(1.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t177208, NM(936), SITE(117629), t177209, uint32_t(3)); }); });
}
} }
return undefined;
}
// domePlace 91585
Value w12995(const Call& c) { Globals& G = *now_; (void)c;     Value w_79372 = c[0]; Value d_79373 = c[1]; 
return ({ const Value t177375[] = {w_79372, add(TX(5810), Value(Jround(num(get(d_79373, NM(77), SITE(117747)))))), Value(function(w12996, "", 0, {d_79373, w_79372}, 2))}; call(G.remember_2940, undefined, t177375, uint32_t(3)); });
}
// ROOF2 94036
Value w13090(const Call& c) { (void)c;     Value B13_79664 = c[0]; Value w_79665 = c[1]; Value h4_79666 = c[2]; Value sd_79667 = c[3]; 
(void)({ const Value t177996 = B13_79664; ({ const Value t177997[] = {Value((-6.02)), Value(0.0), Value(12.04), Value(1.5), listed({Value(206.0), Value(208.0), Value(204.0)}), Value(0.0)}; invoke(t177996, NM(107), SITE(118116), t177997, uint32_t(6)); }); });
(void)({ const Value t177998 = B13_79664; ({ const Value t177999[] = {Value((-6.02)), Value(1.2), Value(12.04), Value(0.3), listed({Value(224.0), Value(226.0), Value(222.0)}), Value(0.0)}; invoke(t177998, NM(107), SITE(118117), t177999, uint32_t(6)); }); });
{ double x_79669 = (-6.0);
for (; (x_79669 < 6.0); (void)(x_79669 = (x_79669 + 3.0))) {
(void)({ const Value t178001 = B13_79664; ({ const Value t178002[] = {listed({listed({Value(x_79669), Value(0.0)}), listed({Value(x_79669), Value(1.5)})}), null, Value(0.0), Value(0.4)}; invoke(t178001, NM(48), SITE(118118), t178002, uint32_t(4)); }); });
} }
(void)({ const Value t178003 = B13_79664; ({ const Value t178004[] = {listed({listed({Value((-6.0)), Value(0.84)}), listed({Value(6.0), Value(0.84)})}), null, Value(0.0), Value(0.3)}; invoke(t178003, NM(48), SITE(118119), t178004, uint32_t(4)); }); });
(void)({ const Value t178005 = B13_79664; ({ const Value t178006[] = {Value((-6.02)), Value(0.16), Value(12.04), Value(0.2), listed({Value(82.0), Value(132.0), Value(140.0)}), Value(0.0)}; invoke(t178005, NM(107), SITE(118120), t178006, uint32_t(6)); }); });
(void)({ const Value t178007 = B13_79664; ({ const Value t178008[] = {Value((-6.02)), Value(0.0), Value(12.04), Value(0.1), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.0)}; invoke(t178007, NM(107), SITE(118121), t178008, uint32_t(6)); }); });
double y_79668 = 1.5;
if ((Jmod(num(sd_79667), 3.0) == 0.0)) {
{
{ double x_79670 = (-4.6);
for (; (x_79670 < 4.6); (void)(x_79670 = (x_79670 + 0.5))) {
(void)({ const Value t178010 = B13_79664; ({ const Value t178011[] = {Value(x_79670), Value(y_79668), Value(0.12), Value(1.1), listed({Value(170.0), Value(176.0), Value(178.0)}), Value(0.3)}; invoke(t178010, NM(107), SITE(118122), t178011, uint32_t(6)); }); });
} }
(void)({ const Value t178012 = B13_79664; ({ const Value t178013[] = {Value((-4.7)), Value((y_79668 + 0.1)), Value(9.3), Value(0.1), listed({Value(120.0), Value(126.0), Value(132.0)}), Value(0.0)}; invoke(t178012, NM(107), SITE(118123), t178013, uint32_t(6)); }); });
}
} else {
if ((Jmod(num(sd_79667), 3.0) == 1.0)) {
{
(void)({ const Value t178014 = B13_79664; ({ const Value t178015[] = {listed({listed({Value((-6.0)), Value((y_79668 + 0.32))}), listed({Value(6.0), Value((y_79668 + 0.32))})}), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.3)}; invoke(t178014, NM(48), SITE(118124), t178015, uint32_t(3)); }); });
(void)({ const Value t178016 = B13_79664; ({ const Value t178017[] = {listed({listed({Value((-6.0)), Value((y_79668 + 0.7))}), listed({Value(6.0), Value((y_79668 + 0.7))})}), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.2)}; invoke(t178016, NM(48), SITE(118125), t178017, uint32_t(3)); }); });
for (Walk t178018(listed({Value((-4.0)), Value(0.0), Value(4.0)})); t178018.next();) { Value x_79671 = t178018.now();
(void)({ const Value t178019 = B13_79664; ({ const Value t178020[] = {x_79671, Value(y_79668), Value(0.16), Value(0.9), listed({Value(90.0), Value(96.0), Value(102.0)})}; invoke(t178019, NM(107), SITE(118126), t178020, uint32_t(5)); }); });
}
}
} else {
{ double j_79672 = 0.0;
for (; (j_79672 < 2.0); (j_79672 = (j_79672 + 1.0))) {
{ double i_79673 = 0.0;
for (; ({ double t178023 = i_79673; (t178023 < (9.0 - j_79672)); }); (i_79673 = (i_79673 + 1.0))) {
{
double x_79674 = ({ double t178024 = ((-5.0) + (i_79673 * 1.1)); (t178024 + (j_79672 * 0.55)); }); double Y_79675 = (y_79668 + (j_79672 * 0.36));
(void)({ const Value t178025 = B13_79664; ({ const Value t178026[] = {listed({listed({Value(x_79674), Value(Y_79675)}), listed({Value((x_79674 - 0.1)), Value((Y_79675 + 0.2))}), listed({Value((x_79674 + 0.1)), Value((Y_79675 + 0.38))}), listed({Value((x_79674 + 0.9)), Value((Y_79675 + 0.38))}), listed({Value((x_79674 + 1.06)), Value((Y_79675 + 0.18))}), listed({Value((x_79674 + 0.94)), Value(Y_79675)})}), listed({Value(150.0), Value(146.0), Value(140.0)}), Value(0.3)}; invoke(t178025, NM(260), SITE(118127), t178026, uint32_t(3)); }); });
}
} }
} }
}
}
(void)({ w_79665; undefined; });
(void)({ h4_79666; undefined; });
return undefined;
}
// crash 94567
Value w13124(const Call& c) { Globals& G = *now_; (void)c;     Value K_79840 = c[0]; Value i_79841 = c[1]; Value T5_79842 = c[2]; 
const Value t178398 = K_79840; needObject(t178398); Value c2_79843 = get(t178398, NM(154), SITE(118357)); Value L3_79844 = get(t178398, NM(186), SITE(118358)); Value time_79845 = get(t178398, NM(148), SITE(118359)); Value P15_79846 = ({ const Value t178399[] = {K_79840, i_79841, T5_79842}; call(G.begin2_3094, undefined, t178399, uint32_t(3)); }); Value mat5_79847 = ({ const Value t178400[] = {K_79840, T5_79842}; call(G.matOf_3111, undefined, t178400, uint32_t(2)); }); Value n3_79848 = get(L3_79844, NM(218), SITE(118360)); double d_79849 = (truthy(double(i32(num(get(i_79841, NM(131), SITE(118361)))) & i32(1.0))) ? 1.0 : (-1.0)); Value dust2_79851 = ({ const Value t178401 = K_79840; ({ const Value t178402[] = {get(i_79841, NM(133), SITE(118362)), get(K_79840, NM(381), SITE(118363))}; invoke(t178401, NM(299), SITE(118364), t178402, uint32_t(2)); }); }); Value low9_79852 = ({ const Value t178403 = K_79840; ({ const Value t178404[] = {({ const Value t178405 = K_79840; ({ const Value t178406[] = {dust2_79851, G.BLACK18_3039, Value(0.42)}; invoke(t178405, NM(249), SITE(118365), t178406, uint32_t(3)); }); })}; invoke(t178403, NM(248), SITE(118366), t178404, uint32_t(1)); }); }); Value high4_79853 = ({ const Value t178407 = K_79840; ({ const Value t178408[] = {({ const Value t178409 = K_79840; ({ const Value t178410[] = {dust2_79851, G.WHITE21_3038, Value(0.12)}; invoke(t178409, NM(249), SITE(118367), t178410, uint32_t(3)); }); })}; invoke(t178407, NM(248), SITE(118368), t178408, uint32_t(1)); }); });
(void)({ const double t178411 = 0.9; set(c2_79843, NM(177), Value(t178411), SITE(118369)); t178411; });
(void)({ const Value t178412 = P15_79846; ({ const Value t178413[] = {listed({listed({Value(f13125((-150.0), d_79849)), Value(0.0)}), listed({Value(f13125((-96.0), d_79849)), Value(1.4), Value(f13125((-46.0), d_79849)), Value(8.0)}), listed({Value(f13125((-34.0), d_79849)), Value(4.0), Value(f13125((-30.0), d_79849)), Value(0.0)})}), high4_79853}; invoke(t178412, NM(501), SITE(118370), t178413, uint32_t(2)); }); });
(void)({ const Value t178414 = P15_79846; ({ const Value t178415[] = {listed({listed({Value(f13125((-138.0), d_79849)), Value(0.1)}), listed({Value(f13125((-90.0), d_79849)), Value(1.2), Value(f13125((-44.0), d_79849)), Value(5.4)}), listed({Value(f13125((-36.0), d_79849)), Value(2.0), Value(f13125((-32.0), d_79849)), Value(0.1)})}), low9_79852, Value(false)}; invoke(t178414, NM(501), SITE(118371), t178415, uint32_t(3)); }); });
(void)({ const Value t178416 = c2_79843; invoke(t178416, NM(31), SITE(118372), nullptr, uint32_t(0)); });
(void)({ const Value t178417 = c2_79843; invoke(t178417, NM(174), SITE(118373), nullptr, uint32_t(0)); });
(void)({ const Value t178418 = c2_79843; ({ const Value t178419[] = {({ const Value t178420 = P15_79846; ({ const Value t178421[] = {Value((-90.0))}; invoke(t178420, NM(108), SITE(118374), t178421, uint32_t(1)); }); }), ({ const Value t178422 = P15_79846; ({ const Value t178423[] = {Value(70.0)}; invoke(t178422, NM(256), SITE(118375), t178423, uint32_t(1)); }); }), Value((180.0 * num(get(P15_79846, NM(250), SITE(118376))))), Value((70.0 * num(get(P15_79846, NM(250), SITE(118377)))))}; invoke(t178418, NM(229), SITE(118378), t178419, uint32_t(4)); }); });
(void)({ const Value t178424 = c2_79843; invoke(t178424, NM(305), SITE(118379), nullptr, uint32_t(0)); });
(void)({ const Value t178425 = c2_79843; ({ const Value t178426[] = {({ const Value t178427 = P15_79846; ({ const Value t178428[] = {Value(f13125(4.0, d_79849))}; invoke(t178427, NM(108), SITE(118380), t178428, uint32_t(1)); }); }), ({ const Value t178429 = P15_79846; ({ const Value t178430[] = {Value(6.0)}; invoke(t178429, NM(256), SITE(118381), t178430, uint32_t(1)); }); })}; invoke(t178425, NM(195), SITE(118382), t178426, uint32_t(2)); }); });
(void)({ const Value t178431 = c2_79843; ({ const Value t178432[] = {Value(((-0.34) * d_79849))}; invoke(t178431, NM(583), SITE(118383), t178432, uint32_t(1)); }); });
double R4_79854 = (42.0 * num(get(P15_79846, NM(250), SITE(118384)))); Value g_79855 = ({ const Value t178433 = c2_79843; ({ const Value t178434[] = {Value(0.0), Value(((-R4_79854) * 0.32)), Value(0.0), Value((R4_79854 * 0.24))}; invoke(t178433, NM(280), SITE(118385), t178434, uint32_t(4)); }); });
(void)({ const Value t178435 = g_79855; ({ const Value t178436[] = {Value(0.0), ({ const Value t178437 = K_79840; ({ const Value t178438[] = {({ const Value t178439 = K_79840; ({ const Value t178440[] = {({ const Value t178441 = mat5_79847; ({ const Value t178442[] = {listed({Value(168.0), Value(176.0), Value(182.0)})}; invoke(t178441, NM(1654), SITE(118386), t178442, uint32_t(1)); }); }), G.WHITE21_3038, Value((0.25 * num(get(L3_79844, NM(278), SITE(118387)))))}; invoke(t178439, NM(249), SITE(118388), t178440, uint32_t(3)); }); })}; invoke(t178437, NM(248), SITE(118389), t178438, uint32_t(1)); }); })}; invoke(t178435, NM(43), SITE(118390), t178436, uint32_t(2)); }); });
(void)({ const Value t178443 = g_79855; ({ const Value t178444[] = {Value(0.55), ({ const Value t178445 = K_79840; ({ const Value t178446[] = {({ const Value t178447 = mat5_79847; ({ const Value t178448[] = {listed({Value(92.0), Value(100.0), Value(110.0)})}; invoke(t178447, NM(1654), SITE(118391), t178448, uint32_t(1)); }); })}; invoke(t178445, NM(248), SITE(118392), t178446, uint32_t(1)); }); })}; invoke(t178443, NM(43), SITE(118393), t178444, uint32_t(2)); }); });
(void)({ const Value t178449 = g_79855; ({ const Value t178450[] = {Value(0.62), ({ const Value t178451 = K_79840; ({ const Value t178452[] = {({ const Value t178453 = mat5_79847; ({ const Value t178454[] = {listed({Value(58.0), Value(64.0), Value(74.0)})}; invoke(t178453, NM(1654), SITE(118394), t178454, uint32_t(1)); }); })}; invoke(t178451, NM(248), SITE(118395), t178452, uint32_t(1)); }); })}; invoke(t178449, NM(43), SITE(118396), t178450, uint32_t(2)); }); });
(void)({ const Value t178455 = g_79855; ({ const Value t178456[] = {Value(1.0), ({ const Value t178457 = K_79840; ({ const Value t178458[] = {({ const Value t178459 = mat5_79847; ({ const Value t178460[] = {listed({Value(34.0), Value(38.0), Value(46.0)})}; invoke(t178459, NM(1654), SITE(118397), t178460, uint32_t(1)); }); })}; invoke(t178457, NM(248), SITE(118398), t178458, uint32_t(1)); }); })}; invoke(t178455, NM(43), SITE(118399), t178456, uint32_t(2)); }); });
(void)({ const Value t178461 = c2_79843; invoke(t178461, NM(174), SITE(118400), nullptr, uint32_t(0)); });
(void)({ const Value t178462 = c2_79843; ({ const Value t178463[] = {Value((-R4_79854)), Value(0.0)}; invoke(t178462, NM(181), SITE(118401), t178463, uint32_t(2)); }); });
(void)({ const Value t178464 = c2_79843; ({ const Value t178465[] = {Value(((-R4_79854) * 0.7)), Value(((-R4_79854) * 0.13)), Value(((-R4_79854) * 0.5)), Value(((-R4_79854) * 0.2)), Value(((-R4_79854) * 0.3)), Value(((-R4_79854) * 0.22))}; invoke(t178464, NM(228), SITE(118402), t178465, uint32_t(6)); }); });
(void)({ const Value t178466 = c2_79843; ({ const Value t178467[] = {Value(((-R4_79854) * 0.22)), Value(((-R4_79854) * 0.38)), Value((R4_79854 * 0.22)), Value(((-R4_79854) * 0.38)), Value((R4_79854 * 0.3)), Value(((-R4_79854) * 0.22))}; invoke(t178466, NM(228), SITE(118403), t178467, uint32_t(6)); }); });
(void)({ const Value t178468 = c2_79843; ({ const Value t178469[] = {Value((R4_79854 * 0.5)), Value(((-R4_79854) * 0.2)), Value((R4_79854 * 0.7)), Value(((-R4_79854) * 0.13)), Value(R4_79854), Value(0.0)}; invoke(t178468, NM(228), SITE(118404), t178469, uint32_t(6)); }); });
(void)({ const Value t178470 = c2_79843; ({ const Value t178471[] = {Value((R4_79854 * 0.6)), Value((R4_79854 * 0.15)), Value((R4_79854 * 0.3)), Value((R4_79854 * 0.2)), Value(0.0), Value((R4_79854 * 0.2))}; invoke(t178470, NM(228), SITE(118405), t178471, uint32_t(6)); }); });
(void)({ const Value t178472 = c2_79843; ({ const Value t178473[] = {Value(((-R4_79854) * 0.3)), Value((R4_79854 * 0.2)), Value(((-R4_79854) * 0.6)), Value((R4_79854 * 0.15)), Value((-R4_79854)), Value(0.0)}; invoke(t178472, NM(228), SITE(118406), t178473, uint32_t(6)); }); });
(void)({ const Value t178474 = c2_79843; invoke(t178474, NM(179), SITE(118407), nullptr, uint32_t(0)); });
(void)({ const Value t178475 = g_79855; set(c2_79843, NM(25), t178475, SITE(118408)); t178475; });
(void)({ const Value t178476 = c2_79843; invoke(t178476, NM(176), SITE(118409), nullptr, uint32_t(0)); });
(void)({ const Value t178479 = ({ const Value t178477 = K_79840; ({ const Value t178478[] = {get(K_79840, NM(48), SITE(118410)), Value(0.85)}; invoke(t178477, NM(248), SITE(118411), t178478, uint32_t(2)); }); }); set(c2_79843, NM(173), t178479, SITE(118412)); t178479; });
(void)({ const Value t178480 = c2_79843; invoke(t178480, NM(178), SITE(118413), nullptr, uint32_t(0)); });
(void)({ const Value t178481 = c2_79843; invoke(t178481, NM(174), SITE(118414), nullptr, uint32_t(0)); });
(void)({ const Value t178482 = c2_79843; ({ const Value t178483[] = {Value(((-R4_79854) * 0.3)), Value(((-R4_79854) * 0.22))}; invoke(t178482, NM(181), SITE(118415), t178483, uint32_t(2)); }); });
(void)({ const Value t178484 = c2_79843; ({ const Value t178485[] = {Value(0.0), Value(((-R4_79854) * 0.15)), Value((R4_79854 * 0.3)), Value(((-R4_79854) * 0.22))}; invoke(t178484, NM(227), SITE(118416), t178485, uint32_t(4)); }); });
(void)({ const Value t178486 = c2_79843; ({ const Value t178487[] = {Value((-R4_79854)), Value(0.0)}; invoke(t178486, NM(181), SITE(118417), t178487, uint32_t(2)); }); });
(void)({ const Value t178488 = c2_79843; ({ const Value t178489[] = {Value(0.0), Value((R4_79854 * 0.1)), Value(R4_79854), Value(0.0)}; invoke(t178488, NM(227), SITE(118418), t178489, uint32_t(4)); }); });
{ double e_79859 = 0.0;
for (; (e_79859 < 9.0); (e_79859 = (e_79859 + 1.0))) {
{
double u_79860 = ((e_79859 - 4.0) / 4.6);
(void)({ const Value t178491 = c2_79843; ({ const Value t178492[] = {Value(((R4_79854 * u_79860) * 0.34)), Value((((-R4_79854) * 0.19) + ((R4_79854 * 0.04) * (1.0 - (u_79860 * u_79860)))))}; invoke(t178491, NM(181), SITE(118419), t178492, uint32_t(2)); }); });
(void)({ const Value t178493 = c2_79843; ({ const Value t178494[] = {Value(((R4_79854 * u_79860) * 0.86)), Value(((R4_79854 * 0.03) * (1.0 - (u_79860 * u_79860))))}; invoke(t178493, NM(180), SITE(118420), t178494, uint32_t(2)); }); });
}
} }
(void)({ const double t178495 = 0.7; set(c2_79843, NM(177), Value(t178495), SITE(118421)); t178495; });
(void)({ const Value t178500 = ({ const Value t178496 = K_79840; ({ const Value t178497[] = {({ const Value t178498 = K_79840; ({ const Value t178499[] = {get(K_79840, NM(48), SITE(118422)), G.BLACK18_3039, Value(0.3)}; invoke(t178498, NM(249), SITE(118423), t178499, uint32_t(3)); }); }), Value(0.5)}; invoke(t178496, NM(248), SITE(118424), t178497, uint32_t(2)); }); }); set(c2_79843, NM(173), t178500, SITE(118425)); t178500; });
(void)({ const Value t178501 = c2_79843; invoke(t178501, NM(178), SITE(118426), nullptr, uint32_t(0)); });
(void)({ const Value t178502 = c2_79843; invoke(t178502, NM(174), SITE(118427), nullptr, uint32_t(0)); });
(void)({ const Value t178503 = c2_79843; ({ const Value t178504[] = {Value((R4_79854 * 0.34)), Value(((-R4_79854) * 0.12))}; invoke(t178503, NM(181), SITE(118428), t178504, uint32_t(2)); }); });
(void)({ const Value t178505 = c2_79843; ({ const Value t178506[] = {Value((R4_79854 * 0.5)), Value(((-R4_79854) * 0.15))}; invoke(t178505, NM(180), SITE(118429), t178506, uint32_t(2)); }); });
(void)({ const Value t178507 = c2_79843; ({ const Value t178508[] = {Value((R4_79854 * 0.58)), Value(((-R4_79854) * 0.05))}; invoke(t178507, NM(180), SITE(118430), t178508, uint32_t(2)); }); });
(void)({ const Value t178509 = c2_79843; ({ const Value t178510[] = {Value((R4_79854 * 0.47)), Value(((-R4_79854) * 0.01))}; invoke(t178509, NM(180), SITE(118431), t178510, uint32_t(2)); }); });
(void)({ const Value t178511 = c2_79843; ({ const Value t178512[] = {Value((R4_79854 * 0.4)), Value(((-R4_79854) * 0.05))}; invoke(t178511, NM(180), SITE(118432), t178512, uint32_t(2)); }); });
(void)({ const Value t178513 = c2_79843; invoke(t178513, NM(179), SITE(118433), nullptr, uint32_t(0)); });
(void)({ const Value t178516 = ({ const Value t178514 = K_79840; ({ const Value t178515[] = {listed({Value(10.0), Value(12.0), Value(16.0)})}; invoke(t178514, NM(248), SITE(118434), t178515, uint32_t(1)); }); }); set(c2_79843, NM(25), t178516, SITE(118435)); t178516; });
(void)({ const Value t178517 = c2_79843; invoke(t178517, NM(176), SITE(118436), nullptr, uint32_t(0)); });
double a2_79856 = (0.3 + ({ double t178518 = (0.22 * std::sin((num(time_79845) * 0.31))); (t178518 * std::sin((num(time_79845) * 0.083))); }));
{ double e_79861 = 0.0;
for (; (e_79861 < 7.0); (e_79861 = (e_79861 + 1.0))) {
{
double u_79862 = ((e_79861 - 3.0) / 3.4); Value q2_79863 = ({ const Value t178520[] = {Value((a2_79856 + (0.6 * ((std::sin(({ double t178521 = (num(time_79845) * 0.5); (t178521 - e_79861); })) > 0.96) ? 1.0 : 0.0))))}; call(G.clamp4_224, undefined, t178520, uint32_t(1)); });
(void)({ const Value t178524 = ({ const Value t178522 = K_79840; ({ const Value t178523[] = {listed({Value(150.0), Value(232.0), Value(218.0)}), q2_79863}; invoke(t178522, NM(248), SITE(118437), t178523, uint32_t(2)); }); }); set(c2_79843, NM(25), t178524, SITE(118438)); t178524; });
(void)({ const Value t178525 = c2_79843; ({ const Value t178526[] = {Value((((R4_79854 * u_79862) * 0.8) - 1.2)), Value((((R4_79854 * 0.035) * (1.0 - (u_79862 * u_79862))) - 0.4)), Value(2.4), Value(1.5)}; invoke(t178525, NM(44), SITE(118439), t178526, uint32_t(4)); }); });
if (less(n3_79848, Value(0.1), 1)) {
(void)({ const Value t178527[] = {K_79840, Value(((R4_79854 * u_79862) * 0.8)), Value((R4_79854 * 0.03)), Value(5.0), listed({Value(150.0), Value(232.0), Value(218.0)}), Value(((0.5 * num(q2_79863)) * num(n3_79848)))}; call(G.glow3_2430, undefined, t178527, uint32_t(6)); });
}
}
} }
(void)({ const Value t178528 = c2_79843; invoke(t178528, NM(38), SITE(118440), nullptr, uint32_t(0)); });
(void)({ const Value t178529 = P15_79846; ({ const Value t178530[] = {listed({listed({Value(f13125((-52.0), d_79849)), Value(0.0)}), listed({Value(f13125((-34.0), d_79849)), Value(11.0), Value(f13125((-8.0), d_79849)), Value(5.6)}), listed({Value(f13125(12.0, d_79849)), Value(2.2), Value(f13125(34.0, d_79849)), Value(7.4)}), listed({Value(f13125(52.0, d_79849)), Value(9.0), Value(f13125(70.0, d_79849)), Value(0.0)})}), ({ const Value t178531 = K_79840; ({ const Value t178532[] = {dust2_79851}; invoke(t178531, NM(248), SITE(118441), t178532, uint32_t(1)); }); }), Value(false)}; invoke(t178529, NM(501), SITE(118442), t178530, uint32_t(3)); }); });
(void)({ const Value t178533 = P15_79846; ({ const Value t178534[] = {listed({listed({Value(f13125((-52.0), d_79849)), Value(0.0)}), listed({Value(f13125((-34.0), d_79849)), Value(11.0), Value(f13125((-8.0), d_79849)), Value(5.6)}), listed({Value(f13125(12.0, d_79849)), Value(2.2), Value(f13125(34.0, d_79849)), Value(7.4)}), listed({Value(f13125(52.0, d_79849)), Value(9.0), Value(f13125(70.0, d_79849)), Value(0.0)})}), null}; invoke(t178533, NM(501), SITE(118443), t178534, uint32_t(2)); }); });
Value posts3_79857 = Value(array());
{ double e_79864 = (-6.0);
for (; (e_79864 <= 6.0); (e_79864 = (e_79864 + 1.0))) {
(void)({ const Value t178536 = posts3_79857; ({ const Value t178537[] = {listed({listed({Value((e_79864 * 13.0)), Value(0.0)}), listed({Value((e_79864 * 13.0)), Value(1.7)})})}; invoke(t178536, NM(2), SITE(118444), t178537, uint32_t(1)); }); });
} }
(void)({ const Value t178538 = P15_79846; ({ const Value t178539[] = {posts3_79857, ({ const Value t178540[] = {listed({Value(224.0), Value(150.0), Value(60.0)})}; call(mat5_79847, undefined, t178540, uint32_t(1)); }), Value(1.4)}; invoke(t178538, NM(261), SITE(118445), t178539, uint32_t(3)); }); });
(void)({ const Value t178541 = P15_79846; ({ const Value t178542[] = {listed({listed({listed({Value((-78.0)), Value(1.5)}), listed({Value(78.0), Value(1.5)})})}), ({ const Value t178543[] = {listed({Value(236.0), Value(190.0), Value(70.0)})}; call(mat5_79847, undefined, t178543, uint32_t(1)); }), Value(0.9)}; invoke(t178541, NM(261), SITE(118446), t178542, uint32_t(3)); }); });
for (Walk t178544(listed({Value((-58.0)), Value(22.0), Value(64.0)})); t178544.next();) { Value X_79865 = t178544.now();
{
(void)({ const Value t178545 = P15_79846; ({ const Value t178546[] = {listed({listed({listed({X_79865, Value(0.0)}), listed({X_79865, Value(10.0)})})}), null, Value(1.1)}; invoke(t178545, NM(261), SITE(118447), t178546, uint32_t(3)); }); });
(void)({ const Value t178547 = P15_79846; ({ const Value t178548[] = {Value((num(X_79865) - 1.4)), Value(9.4), Value(2.8), Value(1.2), ({ const Value t178549[] = {listed({Value(230.0), Value(230.0), Value(224.0)})}; call(mat5_79847, undefined, t178549, uint32_t(1)); })}; invoke(t178547, NM(107), SITE(118448), t178548, uint32_t(5)); }); });
if (less(n3_79848, Value(0.02), 1)) {
{
(void)({ const Value t178550[] = {K_79840, ({ const Value t178551 = P15_79846; ({ const Value t178552[] = {X_79865}; invoke(t178551, NM(108), SITE(118449), t178552, uint32_t(1)); }); }), ({ const Value t178553 = P15_79846; ({ const Value t178554[] = {Value(10.0)}; invoke(t178553, NM(256), SITE(118450), t178554, uint32_t(1)); }); }), Value((13.0 * num(get(P15_79846, NM(250), SITE(118451))))), G.COOL2_2878, Value((0.8 * num(n3_79848)))}; call(G.glow3_2430, undefined, t178550, uint32_t(6)); });
(void)({ const Value t178557 = ({ const Value t178555 = K_79840; ({ const Value t178556[] = {G.COOL2_2878, Value((0.1 * num(n3_79848)))}; invoke(t178555, NM(248), SITE(118452), t178556, uint32_t(2)); }); }); set(c2_79843, NM(25), t178557, SITE(118453)); t178557; });
(void)({ const Value t178558 = c2_79843; invoke(t178558, NM(174), SITE(118454), nullptr, uint32_t(0)); });
(void)({ const Value t178559 = c2_79843; ({ const Value t178560[] = {({ const Value t178561 = P15_79846; ({ const Value t178562[] = {X_79865}; invoke(t178561, NM(108), SITE(118455), t178562, uint32_t(1)); }); }), ({ const Value t178563 = P15_79846; ({ const Value t178564[] = {Value(10.0)}; invoke(t178563, NM(256), SITE(118456), t178564, uint32_t(1)); }); })}; invoke(t178559, NM(181), SITE(118457), t178560, uint32_t(2)); }); });
(void)({ const Value t178565 = c2_79843; ({ const Value t178566[] = {({ const Value t178567 = P15_79846; ({ const Value t178568[] = {Value(((num(X_79865) * 0.4) - 18.0))}; invoke(t178567, NM(108), SITE(118458), t178568, uint32_t(1)); }); }), ({ const Value t178569 = P15_79846; ({ const Value t178570[] = {Value(0.0)}; invoke(t178569, NM(256), SITE(118459), t178570, uint32_t(1)); }); })}; invoke(t178565, NM(180), SITE(118460), t178566, uint32_t(2)); }); });
(void)({ const Value t178571 = c2_79843; ({ const Value t178572[] = {({ const Value t178573 = P15_79846; ({ const Value t178574[] = {Value(((num(X_79865) * 0.4) + 16.0))}; invoke(t178573, NM(108), SITE(118461), t178574, uint32_t(1)); }); }), ({ const Value t178575 = P15_79846; ({ const Value t178576[] = {Value(0.0)}; invoke(t178575, NM(256), SITE(118462), t178576, uint32_t(1)); }); })}; invoke(t178571, NM(180), SITE(118463), t178572, uint32_t(2)); }); });
(void)({ const Value t178577 = c2_79843; invoke(t178577, NM(176), SITE(118464), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t178578 = P15_79846; ({ const Value t178579[] = {listed({listed({Value((-92.0)), Value(0.0)}), listed({Value((-91.0)), Value(6.0), Value((-84.0)), Value(6.0)}), listed({Value((-77.0)), Value(6.0), Value((-76.0)), Value(0.0)})}), ({ const Value t178580[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_79847, undefined, t178580, uint32_t(1)); })}; invoke(t178578, NM(501), SITE(118465), t178579, uint32_t(2)); }); });
(void)({ const Value t178581 = P15_79846; ({ const Value t178582[] = {Value((-86.0)), Value(0.0), Value(3.4), Value(3.0), ({ const Value t178583 = K_79840; ({ const Value t178584[] = {({ const Value t178585 = K_79840; ({ const Value t178586[] = {({ const Value t178587 = mat5_79847; ({ const Value t178588[] = {listed({Value(80.0), Value(88.0), Value(96.0)})}; invoke(t178587, NM(1654), SITE(118466), t178588, uint32_t(1)); }); }), G.WARM20_2877, Value((0.9 * num(n3_79848)))}; invoke(t178585, NM(249), SITE(118467), t178586, uint32_t(3)); }); })}; invoke(t178583, NM(248), SITE(118468), t178584, uint32_t(1)); }); })}; invoke(t178581, NM(107), SITE(118469), t178582, uint32_t(5)); }); });
for (Walk t178589(listed({listed({Value((-40.0)), TX(2236)}), listed({Value(44.0), TX(2236)}), listed({Value(84.0), TX(2244)})})); t178589.next();) { const Value t178590 = listOf(t178589.now()); Value X_79866 = element(t178590, 0.0); Value k_79867 = element(t178590, 1.0);
(void)({ const Value t178591 = K_79840; ({ const Value t178592[] = {made(SHAPE(503), {k_79867, add(Value(Jmod(num(get(i_79841, NM(131), SITE(118470))), 90.0)), X_79866), add(get(i_79841, NM(77), SITE(118471)), X_79866), Value((less(X_79866, Value(0.0), 0) ? 1.0 : (-1.0))), Value(0.0), Value(6.0), TX(7857), Value(0.0), Value(1.0)}), Value((num(get(i_79841, NM(133), SITE(118472))) - 6.0)), Value(function(w13126, "", 1, {K_79840, i_79841}, 2))}; invoke(t178591, NM(1501), SITE(118473), t178592, uint32_t(3)); }); });
}
{ double e_79869 = 0.0;
for (; (e_79869 < 6.0); (e_79869 = (e_79869 + 1.0))) {
(void)({ const Value t178594[] = {K_79840, Value(({ double t178597 = ({ double t178595 = (num(get(i_79841, NM(77), SITE(118474))) - 22.0); (t178595 + (e_79869 * 9.4)); }); (t178597 + (1.5 * std::sin(({ double t178596 = (num(time_79845) * 0.1); (t178596 + e_79869); })))); })), Value((num(get(i_79841, NM(133), SITE(118475))) - 9.0)), made(SHAPE(1926), {Value((truthy(double(i32(e_79869) & i32(1.0))) ? (-1.0) : 1.0)), ((e_79869 == 2.0) ? TX(666) : ({ 0.0; undefined; })), element(G.HUE2_3103, 2.0)})}; call(G.standing_3040, undefined, t178594, uint32_t(4)); });
} }
return undefined;
}
// room 95151
Value w13158(const Call& c) { Globals& G = *now_; (void)c;     Value i_80114 = c[0]; 
return ({ Obj* t179388 = object(1); copyInto(t179388, ({ Value t179390 = G.ROOM10_3063; element(t179390, ({ const Value t179389[] = {i_80114}; call(G.kindOf6_3059, undefined, t179389, uint32_t(1)); })); })); Value{t179388}; });
}
// mat5 95165
Value f13163(Value q2_80130, Value K_80123, Value T5_80126) { 
return ({ const Value t179419 = K_80123; ({ const Value t179420[] = {({ const Value t179421 = T5_80126; ({ const Value t179422[] = {q2_80130}; invoke(t179421, NM(663), SITE(118930), t179422, uint32_t(1)); }); })}; invoke(t179419, NM(248), SITE(118931), t179420, uint32_t(1)); }); });
}
Value w13163(const Call& c) { (void)c; const Value K_80123 = c.fn->held_()[0]; const Value T5_80126 = c.fn->held_()[1]; return Value(f13163(c[0], K_80123, T5_80126)); }
// veil2 95559
Value w13187(const Call& c) { (void)c;     Value K_80217 = c[0]; 
(void)f3324(K_80217);
(void)f3400(K_80217);
return undefined;
}
// treeOf 96991
Value w13337(const Call& c) { Globals& G = *now_; (void)c;     Value k_81042 = c[0]; Value s2_81043 = c[1]; 
return ({ const Value t181289 = ({ Value t181287 = ({ const Value t181286 = ({ const Value t181284 = ({ Value t181279; t181279 = ({ const Value t181280 = G.POOL3_3193; if (t181280.none()) goto L181278; element(t181280, k_81042); }); L181278: t181279; }); truthy(t181284) ? t181284 : ({ Value t181282; t181282 = ({ const Value t181283 = element(G.HELD_3192, k_81042); if (t181283.none()) goto L181281; element(t181283, 0.0); }); L181281: t181282; }); }); truthy(t181286) ? t181286 : ({ const Value t181285[] = {Value(1.0), G.sugi_3175}; call(G.set7_2437, undefined, t181285, uint32_t(2)); }); }); element(t181287, Jmod(num(s2_81043), 6.0)); }); truthy(t181289) ? t181289 : element(({ const Value t181288[] = {Value(1.0), G.sugi_3175}; call(G.set7_2437, undefined, t181288, uint32_t(2)); }), 0.0); });
}
// runs2 100663
Value w13520(const Call& c) { (void)c;     Value K_82240 = c[0]; Value S37_82241 = c[1]; Value ok2_82242 = c[2]; 
Value l_82243 = Value(array());
Value a2_82244 = null;
{ Value X_82245 = Value((std::floor(((num(get(K_82240, NM(142), SITE(121453))) - 30.0) / num(S37_82241))) * num(S37_82241)));
for (; ({ Value t184211 = X_82245; less(t184211, add(add(get(K_82240, NM(143), SITE(121454)), Value(30.0)), S37_82241), 2); }); (void)(X_82245 = add(X_82245, S37_82241))) {
{
Value q2_82246 = ({ const bool t184215 = ({ Value t184212 = X_82245; less(t184212, add(get(K_82240, NM(143), SITE(121455)), Value(30.0)), 2); }); !t184215 ? Value(t184215) : ({ const Value t184213[] = {({ Value t184214 = X_82245; add(t184214, Value((num(S37_82241) / 2.0))); })}; call(ok2_82242, undefined, t184213, uint32_t(1)); }); });
if (truthy(({ const Value t184216 = q2_82246; !truthy(t184216) ? t184216 : Value(equal(a2_82244, null)); }))) {
(void)(a2_82244 = X_82245);
}
if ((!truthy(q2_82246) && !equal(a2_82244, null))) {
{
(void)({ const Value t184217 = l_82243; ({ const Value t184218[] = {listed({a2_82244, X_82245})}; invoke(t184217, NM(2), SITE(121456), t184218, uint32_t(1)); }); });
(void)(a2_82244 = null);
}
}
}
} }
return l_82243;
}
// yen 102088
Value f13671(Value q2_83175) { 
return Value(toStr(Value(Jround((num(q2_83175) * 100.0)))));
}
// bay2 102329
Value w13696(const Call& c) { Globals& G = *now_; (void)c;     Value X_83244 = c[0]; Value z_83245 = c[1]; Value base10_83246 = c[2]; Value k_83247 = c[3]; Value sd_83248 = c[4]; 
return Value((less(z_83245, Value(72.0), 0) ? (num(base10_83246) - 1.2) : (less(z_83245, Value(800.0), 0) ? (-8.0) : (less(z_83245, Value(9000.0), 0) ? 3.0 : (3.0 + (300.0 * num(({ const Value t186908[] = {sd_83248, add(k_83247, Value(100.0)), X_83244, Value((num(z_83245) * 0.3))}; call(G.ribs2_3356, undefined, t186908, uint32_t(4)); }))))))));
}
// snow 102411
Value w13710(const Call& c) { Globals& G = *now_; (void)c;     Value d_83320 = c[0]; 
Value l_83321 = listed({listed({Value(0.0), Value(320.0)}), listed({Value(70.0), Value(330.0)}), listed({Value(105.0), Value(1300.0)}), listed({Value(150.0), Value(3000.0)}), listed({Value(200.0), Value(3900.0)}), listed({Value(268.0), Value(3700.0)}), listed({Value(290.0), Value(2700.0)}), listed({Value(320.0), Value(1700.0)}), listed({Value(345.0), Value(700.0)}), listed({Value(366.0), Value(320.0)})});
{ double i_83322 = 1.0;
for (; ({ double t186999 = i_83322; less(Value(t186999), lengthOf(l_83321, SITE(122990)), 0); }); (i_83322 = (i_83322 + 1.0))) {
if (less(d_83320, element(element(l_83321, i_83322), 0.0), 2)) {
return ({ const Value t187000[] = {element(element(l_83321, (i_83322 - 1.0)), 1.0), element(element(l_83321, i_83322), 1.0), Value(({ double t187002 = (num(d_83320) - num(element(element(l_83321, (i_83322 - 1.0)), 0.0))); (t187002 / ({ Value t187001 = element(element(l_83321, i_83322), 0.0); (num(t187001) - num(element(element(l_83321, (i_83322 - 1.0)), 0.0))); })); }))}; call(G.mix3_225, undefined, t187000, uint32_t(3)); });
}
} }
return Value(320.0);
}
// at 103104
Value w13735(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_83375 = c[0]; Value t187125 = c[1]; if (t187125.undef()) t187125 = Value(object()); Value o_83376 = t187125; 
double u_83377 = ({ double t187126 = (num(s2_83375) - num(get(self, NM(123), SITE(123073)))); (t187126 / G.STEP9_3383); });
double n3_83378 = std::floor(u_83377);
if (less(Value((n3_83378 + 2.0)), get(self, NM(140), SITE(123074)), 1)) {
(void)({ const Value t187127 = self; ({ const Value t187128[] = {Value((n3_83378 + 60.0))}; invoke(t187127, NM(1443), SITE(123075), t187128, uint32_t(1)); }); });
}
if (less(Value(n3_83378), get(self, NM(250), SITE(123076)), 2)) {
(void)({ const Value t187129 = self; ({ const Value t187130[] = {Value((n3_83378 - 60.0))}; invoke(t187129, NM(562), SITE(123077), t187130, uint32_t(1)); }); });
}
(void)(u_83377 = (u_83377 - n3_83378));
Value i_83379 = add(Value(n3_83378), get(self, NM(137), SITE(123078)));
(void)({ const Value t187135 = ({ Value t187134 = element(get(self, NM(108), SITE(123079)), i_83379); add(t187134, Value(({ double t187133 = ({ Value t187132 = ({ Value t187131 = get(self, NM(108), SITE(123080)); element(t187131, add(i_83379, Value(1.0))); }); (num(t187132) - num(element(get(self, NM(108), SITE(123081)), i_83379))); }); (t187133 * u_83377); }))); }); set(o_83376, NM(7), t187135, SITE(123082)); t187135; });
(void)({ const Value t187140 = ({ Value t187139 = element(get(self, NM(653), SITE(123083)), i_83379); add(t187139, Value(({ double t187138 = ({ Value t187137 = ({ Value t187136 = get(self, NM(653), SITE(123084)); element(t187136, add(i_83379, Value(1.0))); }); (num(t187137) - num(element(get(self, NM(653), SITE(123085)), i_83379))); }); (t187138 * u_83377); }))); }); set(o_83376, NM(133), t187140, SITE(123086)); t187140; });
(void)({ const Value t187145 = ({ Value t187144 = element(get(self, NM(1411), SITE(123087)), i_83379); add(t187144, Value(({ double t187143 = ({ Value t187142 = ({ Value t187141 = get(self, NM(1411), SITE(123088)); element(t187141, add(i_83379, Value(1.0))); }); (num(t187142) - num(element(get(self, NM(1411), SITE(123089)), i_83379))); }); (t187143 * u_83377); }))); }); set(o_83376, NM(120), t187145, SITE(123090)); t187145; });
(void)({ const Value t187146 = element(get(self, NM(1016), SITE(123091)), i_83379); set(o_83376, NM(158), t187146, SITE(123092)); t187146; });
(void)({ const Value t187149 = ({ const Value t187147 = get(self, NM(4), SITE(123093)); ({ const Value t187148[] = {s2_83375}; invoke(t187147, NM(40), SITE(123094), t187148, uint32_t(1)); }); }); set(o_83376, NM(8), t187149, SITE(123095)); t187149; });
return o_83376;
}
// go4 103315
Value w13766(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[12];  const Value out10_83474 = c.fn->held_()[0]; const Value at15_83446 = c.fn->held_()[1]; Box* text2_83478 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value run9_83459 = c.fn->held_()[3]; const double w_83461 = num(c.fn->held_()[4]); const Value j_83477 = c.fn->held_()[5]; const double h4_83462 = num(c.fn->held_()[6]); Box* m3_83451 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double ox_83475 = num(c.fn->held_()[8]); const double oy_83476 = num(c.fn->held_()[9]); const double kx2_83471 = num(c.fn->held_()[10]); const double ky2_83472 = num(c.fn->held_()[11]);  Value time_83530 = c[0]; 
(void)({ const Value t187364 = null; set(self, NM(850), t187364, SITE(123288)); t187364; });
Value t2_83531 = get(self, NM(148), SITE(123289));
if (!equal(time_83530, ({ 0.0; undefined; }))) {
(void)({ const Value t187365 = time_83530; set(self, NM(148), t187365, SITE(123290)); t187365; });
}
(void)({ const Value t187366 = self; ({ const Value t187367[] = {Value(true)}; invoke(t187366, NM(305), SITE(123291), t187367, uint32_t(1)); }); });
Value own9_83532 = ({ const Value t187368 = global(NM(50), SITE(123292)); ({ const Value t187369[] = {out10_83474}; invoke(t187368, NM(1450), SITE(123293), t187369, uint32_t(1)); }); }); bool left_83533 = ({ Value t187371 = ({ const Value t187370[] = {get(self, NM(4), SITE(123294))}; call(G.leftHand_3395, undefined, t187370, uint32_t(1)); }); !equal(t187371, Value(!!truthy(get(at15_83446, NM(380), SITE(123295))))); });
(void)({ const Value t187372 = f13767(TX(8825), text2_83478, left_83533, own9_83532, out10_83474); set(out10_83474, NM(29), t187372, SITE(123296)); t187372; });
(void)({ const Value t187373 = f13767(TX(8826), text2_83478, left_83533, own9_83532, out10_83474); set(out10_83474, NM(1791), t187373, SITE(123297)); t187373; });
{ Finally fin_187374([&] {
(void)eraseName(out10_83474, NM(29));
(void)eraseName(out10_83474, NM(1791));
(void)({ const Value t187375 = self; ({ const Value t187376[] = {Value(false)}; invoke(t187375, NM(305), SITE(123298), t187376, uint32_t(1)); }); });
(void)({ const Value t187377 = t2_83531; set(self, NM(148), t187377, SITE(123299)); t187377; });
});
{
(void)({ const Value t187378[] = {out10_83474, Value((w_83461 * num(j_83477))), Value((h4_83462 * num(j_83477))), Value((num(m3_83451->v) * num(j_83477))), Value((ox_83475 * num(j_83477))), Value((oy_83476 * num(j_83477))), Value((kx2_83471 / num(j_83477))), Value((ky2_83472 / num(j_83477))), get(at15_83446, NM(3150), SITE(123300))}; call(run9_83459, undefined, t187378, uint32_t(9)); });
}
}
return undefined;
}
// H_2 104515
Value w13834(const Call& c) { Globals& G = *now_; (void)c;     Value sc_83755 = c[0]; Value K_83756 = c[1]; 
return (truthy(({ const bool t187746 = less(get(K_83756, NM(1091), SITE(123620)), Value(0.01), 1); !t187746 ? Value(t187746) : get(K_83756, NM(877), SITE(123621)); })) ? ({ const Value t187739[] = {({ const Value t187740[] = {sc_83755, K_83756}; call(G.S_2_3465, undefined, t187740, uint32_t(2)); }), ({ const Value t187741[] = {({ const Value t187742 = sc_83755; ({ const Value t187743[] = {get(K_83756, NM(877), SITE(123616)), Value(0.5)}; invoke(t187742, NM(296), SITE(123617), t187743, uint32_t(2)); }); }), get(K_83756, NM(576), SITE(123618))}; call(G.dim3_3450, undefined, t187741, uint32_t(2)); }), ({ const Value t187744[] = {get(K_83756, NM(1091), SITE(123619)), Value(0.12), Value(0.78)}; call(G.ease_227, undefined, t187744, uint32_t(3)); })}; call(G.mixc6_3449, undefined, t187739, uint32_t(3)); }) : ({ const Value t187745[] = {sc_83755, K_83756}; call(G.S_2_3465, undefined, t187745, uint32_t(2)); }));
}
// hasWord 105186
Value w13886(const Call& c) { Globals& G = *now_; (void)c;     Value w_84183 = c[0]; Value i_84184 = c[1]; 
return Value(!!truthy(({ const Value t188402[] = {w_84183, i_84184}; call(G.wordFor_3490, undefined, t188402, uint32_t(2)); })));
}
// clear 105618
Value w13920(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lines5_84364 = c[0]; Value X_84365 = c[1]; Value z_84366 = c[2]; 
double k_84367 = 1.0;
for (Walk t188704(lines5_84364); t188704.next();) { Value l_84368 = t188704.now();
if (({ double t188705 = std::fabs((num(X_84365) - num(get(l_84368, NM(77), SITE(124100))))); (t188705 < (num(get(l_84368, NM(360), SITE(124101))) - 20.0)); })) {
(void)(k_84367 = ({ double t188707 = k_84367; Jmin(t188707, num(({ const Value t188706[] = {Value(std::fabs((num(z_84366) - num(get(l_84368, NM(133), SITE(124102)))))), add(get(l_84368, NM(314), SITE(124103)), Value(5.0)), add(get(l_84368, NM(314), SITE(124104)), Value(7.0))}; call(G.ease_227, undefined, t188706, uint32_t(3)); }))); }));
}
}
return Value(k_84367);
}
// bar 106731
Value w13973(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_84652 = c[0]; Value y02_84653 = c[1]; Value d0_84654 = c[2]; Value X12_84655 = c[3]; Value y12_84656 = c[4]; Value d1_84657 = c[5]; Value w_84658 = c[6]; Value c2_84659 = c[7]; Value k_84660 = c[8]; 
(void)({ const Value t189005 = self; ({ const Value t189006[] = {listed({listed({X02_84652, y02_84653, d0_84654}), listed({X12_84655, y12_84656, d1_84657}), listed({X12_84655, add(y12_84656, w_84658), d1_84657}), listed({X02_84652, add(y02_84653, w_84658), d0_84654})}), c2_84659, k_84660}; invoke(t189005, NM(674), SITE(124314), t189006, uint32_t(3)); }); });
return undefined;
}
// function 107560
Value w14067(const Call& c) { (void)c;   const Value K_85229 = c.fn->held_()[0]; const Value bam_85234 = c.fn->held_()[1];  Value X_85341 = c[0]; Value i_85342 = c[1]; Value h4_85343 = c[2]; 
Value c2_85344 = listed({listed({Value(166.0), Value(66.0), Value(52.0)}), listed({Value(206.0), Value(178.0), Value(112.0)}), listed({Value(82.0), Value(118.0), Value(110.0)}), listed({Value(206.0), Value(178.0), Value(112.0)})}); Value E2_85345 = add(X_85341, Value(1.9));
(void)f14050(X_85341, 0.22, 1.5, 0.04, K_85229, bam_85234);
{ double e_85346 = 0.0;
for (; (e_85346 < 4.0); (e_85346 = (e_85346 + 1.0))) {
{
Value u_85347 = add(X_85341, Value((e_85346 * 0.475))); double y_85348 = (0.12 + (0.06 * std::sin((num(u_85347) * 2.1))));
(void)({ const Value t190351 = K_85229; ({ const Value t190352[] = {listed({listed({u_85347, Value(y_85348), Value((0.2 + (0.05 * double(i32(e_85346) & i32(1.0)))))}), listed({add(u_85347, Value(0.475)), Value((y_85348 + 0.02)), Value((0.25 - (0.05 * double(i32(e_85346) & i32(1.0)))))}), listed({add(u_85347, Value(0.475)), Value(1.18), Value((0.25 - (0.05 * double(i32(e_85346) & i32(1.0)))))}), listed({u_85347, Value(1.2), Value((0.2 + (0.05 * double(i32(e_85346) & i32(1.0)))))})}), element(c2_85344, Jmod(({ double t190353 = (num(i_85342) * 4.0); (t190353 + e_85346); }), 4.0))}; invoke(t190351, NM(674), SITE(124913), t190352, uint32_t(2)); }); });
}
} }
(void)({ const Value t190354 = K_85229; ({ const Value t190355[] = {X_85341, E2_85345, Value(1.1), Value(1.24), Value(0.17), listed({Value(120.0), Value(52.0), Value(58.0)})}; invoke(t190354, NM(356), SITE(124914), t190355, uint32_t(6)); }); });
return undefined;
}
// function 109623
Value w14171(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value kind3_85826 = c.fn->held_()[0];  Value c2_85828 = c[0]; Value p_85829 = c[1]; 
Value n3_85830 = element(listed({Value(26.0), Value(17.0), Value(12.0)}), kind3_85826); Value g_85831 = ({ const Value t191919 = self; ({ const Value t191920[] = {c2_85828}; invoke(t191919, NM(330), SITE(125799), t191920, uint32_t(1)); }); });
{ double i_85832 = 0.0;
for (; less(Value(i_85832), n3_85830, 0); (i_85832 = (i_85832 + 1.0))) {
{
double u_85833 = (num(({ const Value t191922[] = {p_85829, Value(i_85832), add(Value(3.0), kind3_85826)}; call(G.hash_228, undefined, t191922, uint32_t(3)); })) - 0.5); double x_85834 = (u_85833 * num(element(listed({Value(1.15), Value(0.9), Value(0.7)}), kind3_85826))); double h4_85835 = ((0.45 + (0.55 * num(({ const Value t191923[] = {p_85829, Value(i_85832), Value(5.0)}; call(G.hash_228, undefined, t191923, uint32_t(3)); })))) * (1.0 - (0.5 * std::fabs(u_85833)))); double lean5_85836 = ({ double t191926 = (u_85833 * (0.5 + (0.5 * num(({ const Value t191924[] = {p_85829, Value(i_85832), Value(7.0)}; call(G.hash_228, undefined, t191924, uint32_t(3)); }))))); (t191926 + ((num(({ const Value t191925[] = {p_85829, Value(i_85832), Value(8.0)}; call(G.hash_228, undefined, t191925, uint32_t(3)); })) - 0.5) * 0.24)); }); Value w_85837 = element(listed({Value(0.022), Value(0.015), Value(0.034)}), kind3_85826); double y02_85838 = ((0.15 * num(({ const Value t191927[] = {p_85829, Value(i_85832), Value(9.0)}; call(G.hash_228, undefined, t191927, uint32_t(3)); }))) * (1.0 - (1.3 * std::fabs(u_85833))));
(void)({ const Value t191928 = c2_85828; invoke(t191928, NM(174), SITE(125800), nullptr, uint32_t(0)); });
(void)({ const Value t191929 = c2_85828; ({ const Value t191930[] = {Value((x_85834 - (num(w_85837) * 0.6))), Value(y02_85838)}; invoke(t191929, NM(181), SITE(125801), t191930, uint32_t(2)); }); });
(void)({ const Value t191931 = c2_85828; ({ const Value t191932[] = {Value(((x_85834 - (num(w_85837) * 0.8)) + (lean5_85836 * 0.2))), Value((h4_85835 * 0.6)), Value((x_85834 + lean5_85836)), Value(h4_85835)}; invoke(t191931, NM(227), SITE(125802), t191932, uint32_t(4)); }); });
(void)({ const Value t191933 = c2_85828; ({ const Value t191934[] = {Value(((x_85834 + (num(w_85837) * 0.8)) + (lean5_85836 * 0.3))), Value((h4_85835 * 0.55)), Value((x_85834 + (num(w_85837) * 0.6))), Value(y02_85838)}; invoke(t191933, NM(227), SITE(125803), t191934, uint32_t(4)); }); });
(void)({ const Value t191935 = c2_85828; invoke(t191935, NM(179), SITE(125804), nullptr, uint32_t(0)); });
(void)({ const Value t191936 = (truthy(Jmod(i_85832, 3.0)) ? g_85831 : TX(8874)); set(c2_85828, NM(25), t191936, SITE(125805)); t191936; });
(void)({ const Value t191937 = c2_85828; invoke(t191937, NM(176), SITE(125806), nullptr, uint32_t(0)); });
if ((equal(kind3_85826, Value(1.0)) && (Jmod(i_85832, 3.0) == 0.0))) {
{
(void)({ const Value t191938 = c2_85828; invoke(t191938, NM(174), SITE(125807), nullptr, uint32_t(0)); });
(void)({ const Value t191939 = c2_85828; ({ const Value t191940[] = {Value((x_85834 + lean5_85836)), Value((h4_85835 * 0.97)), Value(0.016), Value(0.06), Value((-lean5_85836)), Value(0.0), Value(7.0)}; invoke(t191939, NM(175), SITE(125808), t191940, uint32_t(7)); }); });
(void)({ const Value t191941 = TX(1411); set(c2_85828, NM(25), t191941, SITE(125809)); t191941; });
(void)({ const Value t191942 = c2_85828; invoke(t191942, NM(176), SITE(125810), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// veil 110052
Value w14239(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_86192 = c[0]; Value b_86193 = c[1]; Value c2_86194 = c[2]; Value d_86195 = c[3]; Value col_86196 = c[4]; Value ka_86197 = c[5]; Value t192545 = c[6]; if (t192545.undef()) t192545 = ka_86197; Value kb_86198 = t192545; Value t192546 = c[7]; if (t192546.undef()) t192546 = kb_86198; Value kc_86199 = t192546; Value t192547 = c[8]; if (t192547.undef()) t192547 = ka_86197; Value kd_86200 = t192547; 
Value q2_86201 = Value(function(w14240, "q2", 2, {col_86196, self}, 2));
(void)({ const Value t192548[] = {a2_86192, ka_86197}; call(q2_86201, undefined, t192548, uint32_t(2)); });
(void)({ const Value t192549[] = {b_86193, kb_86198}; call(q2_86201, undefined, t192549, uint32_t(2)); });
(void)({ const Value t192550[] = {c2_86194, kc_86199}; call(q2_86201, undefined, t192550, uint32_t(2)); });
(void)({ const Value t192551[] = {a2_86192, ka_86197}; call(q2_86201, undefined, t192551, uint32_t(2)); });
(void)({ const Value t192552[] = {c2_86194, kc_86199}; call(q2_86201, undefined, t192552, uint32_t(2)); });
(void)({ const Value t192553[] = {d_86195, kd_86200}; call(q2_86201, undefined, t192553, uint32_t(2)); });
return undefined;
}
// function 110182
Value w14276(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value h4_86327 = c.fn->held_()[0]; const Value F6_86332 = c.fn->held_()[1]; const Value s2_86356 = c.fn->held_()[2]; const Value side7_86353 = c.fn->held_()[3];  Value v_86357 = c[0]; 
return ({ const Value t192961 = self; ({ const Value t192962[] = {h4_86327, ({ const Value t192963[] = {s2_86356}; call(F6_86332, undefined, t192963, uint32_t(1)); }), Value((num(side7_86353) * num(({ const Value t192964 = v_86357; truthy(t192964) ? t192964 : Value(0.01); }))))}; invoke(t192961, NM(264), SITE(126471), t192962, uint32_t(3)); }); });
}
// function 110374
Value w14313(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_86629 = c.fn->held_()[0];  Value i_86630 = c[0]; 
return Value(({ double t193269 = std::fabs((num(get(i_86630, NM(77), SITE(126612))) - num(s2_86629))); less(Value(t193269), add(get(G.STOP_774, NM(125), SITE(126613)), Value(30.0)), 0); }));
}
// function 110393
Value w14322(const Call& c) { (void)c;   const double l_86660 = num(c.fn->held_()[0]);  Value v_86661 = c[0]; 
return Value((num(v_86661) / l_86660));
}
// function 110595
Value w14397(const Call& c) { (void)c;   const Value o_86969 = c.fn->held_()[0];  Value f3_86974 = c[0]; 
return add(({ const Value t193640[] = {f3_86974}; call(o_86969, undefined, t193640, uint32_t(1)); }), Value(1.15));
}
// function 110596
Value w14399(const Call& c) { (void)c;   const Value o_86969 = c.fn->held_()[0]; const Value x_86975 = c.fn->held_()[1];  Value f3_86977 = c[0]; 
return add(add(({ const Value t193642[] = {f3_86977}; call(o_86969, undefined, t193642, uint32_t(1)); }), x_86975), Value(0.06));
}
// pond 110634
Value w14407(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_87036 = c[0]; Value h4_87037 = c[1]; Value Q5_87038 = c[2]; Value l_87039 = c[3]; const Value t193711 = c[4]; needObject(t193711); Value X_87040 = get(t193711, NM(108), SITE(126920)); Value z_87041 = get(t193711, NM(133), SITE(126921)); Value wd_87042 = get(t193711, NM(4), SITE(126922)); Value a2_87043 = c[5]; Value b_87044 = c[6]; 
Value s2_87045 = ({ const Value t193712 = Q5_87038; ({ const Value t193713[] = {X_87040}; invoke(t193712, NM(77), SITE(126923), t193713, uint32_t(1)); }); }); const Value t193714 = k_87036; needObject(t193714); Value L3_87046 = get(t193714, NM(186), SITE(126924)); Value F6_87047 = get(t193714, NM(298), SITE(126925)); Value pt_87048 = get(t193714, NM(3199), SITE(126926));
if ((less(s2_87045, a2_87043, 0) || less(s2_87045, b_87044, 3))) {
return undefined;
}
Value f3_87049 = ({ const Value t193715[] = {s2_87045}; call(F6_87047, undefined, t193715, uint32_t(1)); }); Value o_87050 = ({ const Value t193716 = self; ({ const Value t193717[] = {get(Q5_87038, NM(109), SITE(126927)), f3_87049, z_87041}; invoke(t193716, NM(410), SITE(126928), t193717, uint32_t(3)); }); });
{ double e_87056 = 0.0;
for (; (e_87056 < 28.0); (e_87056 = (e_87056 + 1.0))) {
{
double p_87057 = ((e_87056 / 28.0) * 6.2832); double q2_87058 = (((e_87056 + 1.0) / 28.0) * 6.2832);
(void)({ const Value t193719 = L3_87046; ({ const Value t193720[] = {f14408(p_87057, 1.0, pt_87048, f3_87049, o_87050, wd_87042), f14408(q2_87058, 1.0, pt_87048, f3_87049, o_87050, wd_87042), f14408(0.0, 0.0, pt_87048, f3_87049, o_87050, wd_87042), f14408(0.0, 0.0, pt_87048, f3_87049, o_87050, wd_87042), listed({Value(60.0), Value(104.0), Value(126.0)}), Value(1.0), listed({Value((std::cos(p_87057) * 90.0)), Value((std::sin(p_87057) * 30.0))}), listed({Value((std::cos(q2_87058) * 90.0)), Value((std::sin(q2_87058) * 30.0))})}; invoke(t193719, NM(1650), SITE(126929), t193720, uint32_t(8)); }); });
(void)({ const Value t193721 = L3_87046; ({ const Value t193722[] = {f14408(p_87057, 1.0, pt_87048, f3_87049, o_87050, wd_87042), f14408(q2_87058, 1.0, pt_87048, f3_87049, o_87050, wd_87042), f14408(q2_87058, 1.04, pt_87048, f3_87049, o_87050, wd_87042), f14408(p_87057, 1.04, pt_87048, f3_87049, o_87050, wd_87042), listed({Value(170.0), Value(168.0), Value(158.0)}), Value(3.0)}; invoke(t193721, NM(1650), SITE(126930), t193722, uint32_t(6)); }); });
}
} }
return undefined;
}
// pieces2 111566
Value w14497(const Call& c) { Globals& G = *now_; (void)c;     Value p_87507 = c[0]; 
(void)(p_87507 = ({ const Value t194430[] = {p_87507}; call(G.ccw_3707, undefined, t194430, uint32_t(1)); }));
return (truthy(({ const Value t194431[] = {p_87507}; call(G.convex_3708, undefined, t194431, uint32_t(1)); })) ? listed({p_87507}) : f4243(p_87507));
}
// helper 112459
Value w14536(const Call& c) { Globals& G = *now_; (void)c;      
return G.helper_7053;
}
// with 114540
Value w14628(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_87899 = c[0]; Value b_87900 = c[1]; 
Value d_87901 = ({ const Value t195378[] = {Value((num(({ Value t195380 = ({ Value t195379 = get(self, NM(140), SITE(128250)); add(t195379, get(a2_87899, NM(140), SITE(128251))); }); add(t195380, get(b_87900, NM(140), SITE(128252))); })) * 28.0))}; construct(global(NM(1165), SITE(128253)), t195378, uint32_t(1)); });
(void)({ const Value t195381 = d_87901; ({ const Value t195382[] = {({ const Value t195383 = self; invoke(t195383, NM(659), SITE(128254), nullptr, uint32_t(0)); }), Value(0.0)}; invoke(t195381, NM(194), SITE(128255), t195382, uint32_t(2)); }); });
(void)({ const Value t195384 = d_87901; ({ const Value t195385[] = {({ const Value t195386 = a2_87899; invoke(t195386, NM(659), SITE(128256), nullptr, uint32_t(0)); }), Value((num(get(self, NM(140), SITE(128257))) * 28.0))}; invoke(t195384, NM(194), SITE(128258), t195385, uint32_t(2)); }); });
(void)({ const Value t195387 = d_87901; ({ const Value t195388[] = {({ const Value t195389 = b_87900; invoke(t195389, NM(659), SITE(128259), nullptr, uint32_t(0)); }), Value((num(({ Value t195390 = get(self, NM(140), SITE(128260)); add(t195390, get(a2_87899, NM(140), SITE(128261))); })) * 28.0))}; invoke(t195387, NM(194), SITE(128262), t195388, uint32_t(2)); }); });
return d_87901;
}
// right_ 114685
Value w14648(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_87954 = c[0]; Value z_87955 = c[1]; 
Value H6_87956 = ({ const Value t195589 = get(self, NM(4), SITE(128458)); ({ const Value t195590[] = {X_87954}; invoke(t195589, NM(40), SITE(128459), t195590, uint32_t(1)); }); }); Value h4_87957 = ({ const Value t195591 = self; ({ const Value t195592[] = {X_87954, z_87955, Value(1.0), (less(z_87955, Value(53.0), 3) ? ({ const Value t195593 = self; ({ const Value t195594[] = {X_87954, z_87955}; invoke(t195593, NM(3237), SITE(128460), t195594, uint32_t(2)); }); }) : (less(z_87955, Value(45.0), 2) ? Value((num(H6_87956) - 0.06)) : ({ const Value t195595[] = {H6_87956, ({ const Value t195596 = self; ({ const Value t195597[] = {X_87954, Value(53.0)}; invoke(t195596, NM(3237), SITE(128461), t195597, uint32_t(2)); }); }), Value(((num(z_87955) - 45.0) / 8.0))}; call(G.mix3_225, undefined, t195595, uint32_t(3)); })))}; invoke(t195591, NM(900), SITE(128462), t195592, uint32_t(4)); }); });
return (less(z_87955, Value(340.0), 0) ? ({ Value t195598 = get(self, NM(4), SITE(128463)); f4009(t195598, X_87954, Value((num(z_87955) - 35.6)), h4_87957, Value(1.0)); }) : h4_87957);
}
// fold 114822
Value w14667(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_88076 = c[0]; Value k_88077 = c[1]; 
double a2_88078 = (num(k_88077) * G.PIECE_3850);
return Value(({ double t195802 = (truthy(({ const Value t195797 = self; ({ const Value t195798[] = {Value((num(k_88077) - 1.0))}; invoke(t195797, NM(1708), SITE(128619), t195798, uint32_t(1)); }); })) ? 0.0 : (1.0 - num(({ const Value t195796[] = {Value((num(s2_88076) - a2_88078)), Value(0.0), Value(60.0)}; call(G.ease_227, undefined, t195796, uint32_t(3)); })))); Jmax(t195802, (truthy(({ const Value t195800 = self; ({ const Value t195801[] = {add(k_88077, Value(1.0))}; invoke(t195800, NM(1708), SITE(128620), t195801, uint32_t(1)); }); })) ? 0.0 : (1.0 - num(({ const Value t195799[] = {Value(((a2_88078 + G.PIECE_3850) - num(s2_88076))), Value(0.0), Value(60.0)}; call(G.ease_227, undefined, t195799, uint32_t(3)); }))))); }));
}
// woods 115071
Value w14694(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_88297 = c[0]; Value z_88298 = c[1]; Value h4_88299 = c[2]; Value side7_88300 = c[3]; 
if (truthy(f3778(self, X_88297, z_88298, side7_88300))) {
return Value(0.0);
}
Value w_88301 = get(self, NM(4), SITE(128961)); const Value t196223 = listOf(({ const Value t196221 = w_88301; ({ const Value t196222[] = {X_88297}; invoke(t196221, NM(416), SITE(128962), t196222, uint32_t(1)); }); })); Value a2_88302 = element(t196223, 0.0); Value b_88303 = element(t196223, 1.0); Value t_88304 = element(t196223, 2.0); Value A3_88305 = element(get(get(self, NM(78), SITE(128963)), NM(389), SITE(128964)), a2_88302); Value B13_88306 = element(get(get(self, NM(78), SITE(128965)), NM(389), SITE(128966)), b_88303);
Box* k_88307 = box(Value(0.0));

(void)f14695(A3_88305, Value((1.0 - num(t_88304))), side7_88300, w_88301, X_88297, z_88298, h4_88299, k_88307);
(void)f14695(B13_88306, t_88304, side7_88300, w_88301, X_88297, z_88298, h4_88299, k_88307);
return Value(({ double t196226 = ({ Value t196225 = k_88307->v; (num(t196225) * num(({ const Value t196224[] = {z_88298, Value(78.0), Value(130.0)}; call(G.ease_227, undefined, t196224, uint32_t(3)); }))); }); Jmax(t196226, f3763(self, X_88297, z_88298, h4_88299, side7_88300)); }));
}
// W 115223
Value w14728(const Call& c) { Globals& G = *now_; (void)c;   const Value side7_88416 = c.fn->held_()[0];  Value e_88486 = c[0]; 
return listed({({ Value t196875 = ({ const Value t196874[] = {get(e_88486, NM(77), SITE(129585))}; call(G.toFro3_3884, undefined, t196874, uint32_t(1)); }); add(t196875, Value((0.6 * num(get(e_88486, NM(197), SITE(129586)))))); }), Value(({ double t196877 = (num(side7_88416) * num(({ const Value t196876 = get(e_88486, NM(351), SITE(129587)); !t196876.none() ? t196876 : get(e_88486, NM(133), SITE(129588)); }))); (t196877 + (0.8 * num(get(e_88486, NM(197), SITE(129589))))); }))});
}
// o 115421
double f14766(Value q2_88639, Value e_88637) { 
return (num(e_88637) * num(add((less(e_88637, Value(0.0), 0) ? get(q2_88639, NM(1688), SITE(129659)) : get(q2_88639, NM(1689), SITE(129660))), Value(0.5))));
}
// function 115473
Value w14777(const Call& c) { (void)c;     Value i_88670 = c[0]; 
return Value(equal(get(i_88670, NM(56), SITE(129734)), TX(47)));
}
// function 116042
Value w14880(const Call& c) { (void)c;     Value p_89296 = c[0]; Value q2_89297 = c[1]; 
return Value(({ Value t198157 = element(p_89296, 0.0); (num(t198157) - num(element(q2_89297, 0.0))); }));
}
// W9 116414
Value w14921(const Call& c) { Globals& G = *now_; (void)c;     Value X_89585 = c[0]; Value o_89586 = c[1]; 
return listed({({ const Value t198866[] = {X_89585}; call(G.toFro3_3884, undefined, t198866, uint32_t(1)); }), o_89586});
}
// function 116469
Value w14931(const Call& c) { Globals& G = *now_; (void)c;   const Value at15_89626 = c.fn->held_()[0]; const Value i_89608 = c.fn->held_()[1]; const Value sg_89615 = c.fn->held_()[2]; const double lat2_89616 = num(c.fn->held_()[3]);  Value m3_89654 = c[0]; Value b_89655 = c[1]; 
Value q2_89656 = ({ const Value t198961[] = {({ const Value t198962[] = {Value(({ Value t198964 = ({ Value t198963 = get(i_89608, NM(108), SITE(131748)); add(t198963, Value((num(get(i_89608, NM(799), SITE(131749))) / 2.0))); }); (num(t198964) - (num(sg_89615) * num(m3_89654))); })), get(i_89608, NM(108), SITE(131750)), ({ Value t198965 = get(i_89608, NM(108), SITE(131751)); add(t198965, get(i_89608, NM(799), SITE(131752))); })}; call(G.clamp4_224, undefined, t198962, uint32_t(3)); }), Value((lat2_89616 + (num(sg_89615) * num(b_89655))))}; call(at15_89626, undefined, t198961, uint32_t(2)); });
return listed({element(q2_89656, 0.0), element(q2_89656, 2.0), element(q2_89656, 1.0)});
}
// nose 118865
Value w15076(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90351 = c[0]; 
(void)({ Value t200597 = ({ const Value t200596[] = {listed({Value(54.0), Value(76.0), Value(3.0)}), listed({Value(84.0), Value(78.0), Value(4.0)}), listed({Value(87.0), Value(90.0), Value(6.0)}), listed({Value(58.0), Value(90.0), Value(4.0)})}; call(G.pp_3922, undefined, t200596, uint32_t(4)); }); f4855(P15_90351, t200597, Value(76.0), Value(90.0), Value(66.0), Value(83.0), 5.4, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t200598 = P15_90351; ({ const Value t200599[] = {TX(1905), ({ const Value t200600[] = {listed({Value(80.0), Value(78.0), Value(2.0)}), listed({Value(88.0), Value(80.0), Value(2.0)}), listed({Value(87.4), Value(90.0), Value(3.0)}), listed({Value(81.0), Value(90.0), Value(2.0)})}; call(G.pp_3922, undefined, t200600, uint32_t(4)); })}; invoke(t200598, NM(272), SITE(133088), t200599, uint32_t(2)); }); });
Value d_90352 = ({ const Value t200601[] = {Value(70.0), Value(45.0), Value(88.0), Value(50.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3925, undefined, t200601, uint32_t(7)); });
(void)({ const Value t200602[] = {P15_90351, d_90352, Value(70.0), Value(88.0)}; call(G.hole2_3948, undefined, t200602, uint32_t(4)); });
(void)({ const Value t200603[] = {P15_90351, Value(72.0), Value(87.0), Value(3.0), Value(44.0), Value(49.0), TX(2594), Value(0.6), Value(1.4)}; call(G.slats_3947, undefined, t200603, uint32_t(9)); });
(void)({ const Value t200604 = P15_90351; ({ const Value t200605[] = {d_90352, Value(1.1), TX(2594), Value(0.7)}; invoke(t200604, NM(198), SITE(133089), t200605, uint32_t(4)); }); });
(void)({ const Value t200606 = P15_90351; ({ const Value t200607[] = {({ const Value t200608[] = {Value(35.0), Value(42.0), Value(45.0), Value(48.0), Value(4.0)}; call(G.pan2_3925, undefined, t200608, uint32_t(5)); }), TX(2576), Value(0.8)}; invoke(t200606, NM(196), SITE(133090), t200607, uint32_t(3)); }); });
(void)({ const Value t200609 = P15_90351; ({ const Value t200610[] = {({ const Value t200611[] = {Value(74.0), Value(52.0), Value(6.4), Value(5.0)}; call(G.ov_3924, undefined, t200611, uint32_t(4)); }), TX(1477)}; invoke(t200609, NM(121), SITE(133091), t200610, uint32_t(2)); }); });
(void)f4867(P15_90351, 74.0, 52.0, 4.2);
return undefined;
}
// nose 119058
Value w15091(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90385 = c[0]; 
(void)({ Value t200786 = ({ const Value t200785[] = {listed({Value(44.0), Value(60.0), Value(3.0)}), listed({Value(82.0), Value(63.0), Value(6.0)}), listed({Value(90.0), Value(74.0), Value(7.0)}), listed({Value(50.0), Value(73.0), Value(4.0)})}; call(G.pp_3922, undefined, t200785, uint32_t(4)); }); f4855(P15_90385, t200786, Value(60.0), Value(74.0), Value(56.0), Value(66.6), 5.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t200787 = P15_90385; ({ const Value t200788[] = {({ const Value t200789[] = {Value(68.0), Value(67.4), Value(5.0)}; call(G.ov_3924, undefined, t200789, uint32_t(3)); }), Value(0.6), TX(2594), Value(0.7)}; invoke(t200787, NM(1855), SITE(133142), t200788, uint32_t(4)); }); });
(void)({ const Value t200790 = P15_90385; ({ const Value t200791[] = {TX(1905), ({ const Value t200792[] = {listed({Value(81.0), Value(63.4), Value(2.0)}), listed({Value(90.0), Value(66.0), Value(3.0)}), listed({Value(89.6), Value(74.0), Value(3.0)}), listed({Value(83.0), Value(73.4), Value(2.0)})}; call(G.pp_3922, undefined, t200792, uint32_t(4)); })}; invoke(t200790, NM(272), SITE(133143), t200791, uint32_t(2)); }); });
Value d_90386 = ({ const Value t200793[] = {Value(52.0), Value(32.0), Value(73.0), Value(39.0), Value(5.0), Value(0.0), Value(1.0)}; call(G.pan2_3925, undefined, t200793, uint32_t(7)); });
(void)({ const Value t200794[] = {P15_90385, d_90386, Value(52.0), Value(73.0)}; call(G.hole2_3948, undefined, t200794, uint32_t(4)); });
{ double x_90387 = 4.0;
for (; (x_90387 < 36.0); (void)(x_90387 = (x_90387 + 5.0))) {
(void)({ const Value t200796 = P15_90385; ({ const Value t200797[] = {glue({TX(1694), Value(x_90387), TX(8984), Value((x_90387 + 1.6)), TX(8985)}), Value(0.7), TX(2594), Value(0.55)}; invoke(t200796, NM(1855), SITE(133144), t200797, uint32_t(4)); }); });
} }
(void)({ const Value t200798 = P15_90385; ({ const Value t200799[] = {d_90386, Value(1.3), TX(2594), Value(0.9)}; invoke(t200798, NM(198), SITE(133145), t200799, uint32_t(4)); }); });
(void)({ const Value t200800 = P15_90385; ({ const Value t200801[] = {({ const Value t200802[] = {Value((-0.6)), Value(52.0), Value(0.6), Value(73.0)}; call(G.bx_3923, undefined, t200802, uint32_t(4)); }), TX(2594), Value(0.8)}; invoke(t200800, NM(196), SITE(133146), t200801, uint32_t(3)); }); });
(void)({ const Value t200803[] = {P15_90385, ({ const Value t200804[] = {Value(25.0), Value(40.0), Value(44.0), Value(46.0), Value(4.0)}; call(G.pan2_3925, undefined, t200804, uint32_t(5)); }), Value(25.0), Value(44.0)}; call(G.hole2_3948, undefined, t200803, uint32_t(4)); });
(void)({ const Value t200805 = P15_90385; ({ const Value t200806[] = {({ const Value t200807[] = {listed({Value(56.0), Value(27.0), Value(3.0)}), listed({Value(82.0), Value(29.0), Value(4.0)}), listed({Value(84.0), Value(40.0), Value(5.0)}), listed({Value(58.0), Value(40.0), Value(4.0)})}; call(G.pp_3922, undefined, t200807, uint32_t(4)); }), TX(1477)}; invoke(t200805, NM(121), SITE(133147), t200806, uint32_t(2)); }); });
(void)f4867(P15_90385, 72.0, 34.0, 3.8);
return undefined;
}
// back 119786
Value w15142(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90523 = c[0]; 
(void)({ const Value t201592 = P15_90523; ({ const Value t201593[] = {({ const Value t201594[] = {Value((-105.0)), Value(80.0), Value(105.0), Value(302.0), Value(5.0)}; call(G.bx_3923, undefined, t201594, uint32_t(5)); }), Value(0.7), TX(2550), Value(0.4)}; invoke(t201592, NM(198), SITE(133378), t201593, uint32_t(4)); }); });
(void)({ const Value t201595[] = {P15_90523, Value((-30.0)), Value(176.0), Value(40.0), TX(2577)}; call(G.spare_3969, undefined, t201595, uint32_t(5)); });
(void)({ const Value t201596[] = {P15_90523, ({ const Value t201597[] = {Value(34.0), Value(206.0), Value(84.0), Value(254.0), Value(6.0)}; call(G.bx_3923, undefined, t201597, uint32_t(5)); }), Value(206.0), Value(254.0), Value(2.4)}; call(G.one6_3966, undefined, t201596, uint32_t(5)); });
(void)({ const Value t201598 = P15_90523; ({ const Value t201599[] = {({ const Value t201600[] = {Value((-108.0)), Value(262.0), Value(108.0), Value(274.0)}; call(G.bx_3923, undefined, t201600, uint32_t(4)); }), TX(2607), Value(0.55)}; invoke(t201598, NM(196), SITE(133379), t201599, uint32_t(3)); }); });
(void)({ const Value t201601[] = {P15_90523, Value(48.0), Value(72.0), Value(78.0), Value(200.0), Value(5.0)}; call(G.rungs_3967, undefined, t201601, uint32_t(6)); });
(void)({ const Value t201602 = P15_90523; ({ const Value t201603[] = {({ const Value t201604[] = {Value((-108.0)), Value(66.0), Value(108.0), Value(80.0), Value(2.0)}; call(G.bx_3923, undefined, t201604, uint32_t(5)); }), TX(2555)}; invoke(t201602, NM(196), SITE(133380), t201603, uint32_t(2)); }); });
(void)({ const Value t201605 = P15_90523; ({ const Value t201606[] = {({ const Value t201607[] = {Value((-108.0)), Value(66.0), Value(108.0), Value(80.0), Value(2.0)}; call(G.bx_3923, undefined, t201607, uint32_t(5)); }), Value(66.0), Value(80.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.14)})})}; invoke(t201605, NM(251), SITE(133381), t201606, uint32_t(4)); }); });
(void)({ const Value t201608[] = {P15_90523, listed({listed({Value(74.0), Value(68.0)}), listed({Value(106.0), Value(68.0)}), listed({Value(106.0), Value(78.0)}), listed({Value(74.0), Value(78.0)})}), TX(9031), Value(false), Value(1.2), TX(2555)}; call(G.lam_7076, undefined, t201608, uint32_t(6)); });
(void)({ const Value t201609 = P15_90523; ({ const Value t201610[] = {({ const Value t201611[] = {Value(74.0), Value(32.0), Value(106.0), Value(62.0), Value(1.0)}; call(G.bx_3923, undefined, t201611, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t201609, NM(121), SITE(133382), t201610, uint32_t(2)); }); });
(void)({ const Value t201612[] = {P15_90523, Value(73.0), TX(2572)}; call(G.plate5_7080, undefined, t201612, uint32_t(3)); });
(void)({ const Value t201613 = P15_90523; ({ const Value t201614[] = {({ const Value t201615[] = {Value(98.0), Value(298.0), Value(105.0), Value(301.4), Value(1.0)}; call(G.bx_3923, undefined, t201615, uint32_t(5)); }), TX(45)}; invoke(t201613, NM(121), SITE(133383), t201614, uint32_t(2)); }); });
(void)({ const Value t201616[] = {P15_90523, Value((-58.0)), Value(58.0), Value(4.0)}; call(G.pipe2_3938, undefined, t201616, uint32_t(4)); });
return undefined;
}
// face 119911
Value w15151(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90537 = c[0]; 
(void)({ const Value t201734 = P15_90537; ({ const Value t201735[] = {({ const Value t201736[] = {Value((-86.0)), Value(58.0), Value(86.0), Value(64.0)}; call(G.bx_3923, undefined, t201736, uint32_t(4)); }), listed({Value(206.0), Value(164.0), Value(44.0)}), Value(0.9)}; invoke(t201734, NM(196), SITE(133413), t201735, uint32_t(3)); }); });
return undefined;
}
// face 121055
Value w15241(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90720 = c[0]; 
(void)({ const Value t202832 = P15_90720; ({ const Value t202833[] = {({ const Value t202834[] = {Value((-130.0)), Value(300.0), Value(130.0), Value(309.0)}; call(G.bx_3923, undefined, t202834, uint32_t(4)); }), TX(1477), Value(0.12)}; invoke(t202832, NM(196), SITE(133716), t202833, uint32_t(3)); }); });
return undefined;
}
// band4 123507
Value w15443(const Call& c) { (void)c;     Value P15_91231 = c[0]; Value d_91232 = c[1]; Value a2_91233 = c[2]; Value b_91234 = c[3]; Value col_91235 = c[4]; Value q2_91236 = c[5]; 
return ({ const Value t205690 = P15_91231; ({ const Value t205691[] = {d_91232, a2_91233, b_91234, listed({listed({Value(0.0), col_91235, Value(0.0)}), listed({Value(0.5), col_91235, q2_91236}), listed({Value(1.0), col_91235, Value(0.0)})})}; invoke(t205690, NM(251), SITE(134638), t205691, uint32_t(4)); }); });
}
// key7 125097
Value f15492(double x_91610, double y_91611, Value c2_91612, Value P15_91599) { Globals& G = *now_; 
(void)({ const Value t209029 = P15_91599; ({ const Value t209030[] = {({ const Value t209031[] = {Value(x_91610), Value(y_91611), Value(1.15)}; call(G.ring4_4055, undefined, t209031, uint32_t(3)); }), TX(1477)}; invoke(t209029, NM(196), SITE(135797), t209030, uint32_t(2)); }); });
(void)({ const Value t209032 = P15_91599; ({ const Value t209033[] = {({ const Value t209034[] = {Value(x_91610), Value(y_91611), Value(0.9)}; call(G.ring4_4055, undefined, t209034, uint32_t(3)); }), c2_91612}; invoke(t209032, NM(196), SITE(135798), t209033, uint32_t(2)); }); });
return undefined;
}
// rear 130648
Value w15745(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92998 = c[0]; 
Value roof5_92999 = listed({Value(38.0), Value(40.0), Value(43.0)});
(void)({ const Value t219386 = P15_92998; ({ const Value t219387[] = {Value(62.6), Value(30.5), Value(13.0)}; invoke(t219386, NM(568), SITE(139521), t219387, uint32_t(3)); }); });
(void)({ const Value t219388 = P15_92998; ({ const Value t219389[] = {TX(11975), TX(1477)}; invoke(t219388, NM(196), SITE(139522), t219389, uint32_t(2)); }); });
(void)({ const Value t219390[] = {P15_92998, ({ const Value t219391[] = {listed({listed({Value(56.0), Value(46.0), Value(1.0)}), listed({Value(56.0), Value(66.0)}), listed({Value(55.2), Value(84.0)}), listed({Value(53.2), Value(105.0)}), listed({Value(50.6), Value(124.0)}), listed({Value(47.0), Value(141.0)}), listed({Value(43.6), Value(150.0)}), listed({Value(38.0), Value(155.4)}), listed({Value(28.0), Value(158.4)}), listed({Value(0.0), Value(160.0)})})}; call(G.hull5_4160, undefined, t219391, uint32_t(1)); }), Value(56.0), Value(160.0), made(SHAPE(2132), {Value(0.5), Value(0.3)})}; call(G.shell3_4164, undefined, t219390, uint32_t(5)); });
Value w_93000 = TX(11976);
(void)({ const Value t219392 = P15_92998; ({ const Value t219393[] = {w_93000, TX(1499)}; invoke(t219392, NM(121), SITE(139523), t219393, uint32_t(2)); }); });
(void)({ const Value t219394[] = {P15_92998, w_93000, Value(55.0), Value(74.0), listed({listed({Value(0.0), TX(1816), Value(0.75)}), listed({Value(0.2), TX(1470), Value(0.2)}), listed({Value(0.45), TX(1409), Value(0.4)}), listed({Value(0.7), TX(1470), Value(0.15)}), listed({Value(1.0), TX(1816), Value(0.7)})})}; call(G.side4_4168, undefined, t219394, uint32_t(5)); });
(void)({ const Value t219395 = P15_92998; ({ const Value t219396[] = {w_93000, Value(45.0), Value(94.0), listed({listed({Value(0.0), TX(1816), Value(0.6)}), listed({Value(0.4), TX(1816), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.3)})})}; invoke(t219395, NM(1856), SITE(139524), t219396, uint32_t(4)); }); });
(void)({ const Value t219397 = P15_92998; ({ const Value t219398[] = {w_93000, Value(0.5), TX(2550), Value(0.7)}; invoke(t219397, NM(1855), SITE(139525), t219398, uint32_t(4)); }); });
(void)({ const Value t219399 = P15_92998; ({ const Value t219400[] = {TX(11977), Value(0.4), TX(1409), Value(0.5)}; invoke(t219399, NM(1855), SITE(139526), t219400, uint32_t(4)); }); });
(void)({ const Value t219401 = P15_92998; ({ const Value t219402[] = {({ const Value t219403[] = {Value(63.4), Value(77.4), Value(3.4), Value(2.4)}; call(G.el_4163, undefined, t219403, uint32_t(4)); }), TX(1477), Value(0.6)}; invoke(t219401, NM(196), SITE(139527), t219402, uint32_t(3)); }); });
(void)({ const Value t219404 = P15_92998; ({ const Value t219405[] = {({ const Value t219406[] = {Value(64.0), Value(78.0), Value(2.7), Value(2.0)}; call(G.el_4163, undefined, t219406, uint32_t(4)); }), TX(1476)}; invoke(t219404, NM(196), SITE(139528), t219405, uint32_t(2)); }); });
(void)({ const Value t219407 = P15_92998; ({ const Value t219408[] = {({ const Value t219409[] = {Value(64.0), Value(78.0), Value(2.7), Value(2.0)}; call(G.el_4163, undefined, t219409, uint32_t(4)); }), Value(76.0), Value(80.0), listed({listed({Value(0.0), TX(2576)}), listed({Value(1.0), TX(1628), Value(0.5)})})}; invoke(t219407, NM(251), SITE(139529), t219408, uint32_t(4)); }); });
Value c2_93001 = ({ const Value t219410[] = {listed({listed({Value(0.0), Value(111.4)}), listed({Value(47.4), Value(111.4), Value(1.0)}), listed({Value(47.0), Value(124.0)}), listed({Value(44.6), Value(138.0)}), listed({Value(41.4), Value(148.0)}), listed({Value(36.0), Value(154.0)}), listed({Value(27.0), Value(157.4)}), listed({Value(0.0), Value(159.2)})})}; call(G.hull5_4160, undefined, t219410, uint32_t(1)); });
(void)({ const Value t219411 = P15_92998; ({ const Value t219412[] = {c2_93001, roof5_92999}; invoke(t219411, NM(196), SITE(139530), t219412, uint32_t(2)); }); });
(void)({ const Value t219413 = P15_92998; ({ const Value t219414[] = {c2_93001, Value((-48.0)), Value(48.0), listed({listed({Value(0.0), TX(1477), Value(0.6)}), listed({Value(0.14), TX(1477), Value(0.0)}), listed({Value(0.86), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1477), Value(0.6)})})}; invoke(t219413, NM(1854), SITE(139531), t219414, uint32_t(4)); }); });
(void)({ const Value t219415 = P15_92998; ({ const Value t219416[] = {c2_93001, Value(111.0), Value(160.0), listed({listed({Value(0.0), TX(1477), Value(0.35)}), listed({Value(0.5), TX(1477), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.6)})})}; invoke(t219415, NM(251), SITE(139532), t219416, uint32_t(4)); }); });
(void)({ const Value t219417 = P15_92998; ({ const Value t219418[] = {c2_93001, Value(0.5), TX(1477), Value(0.8)}; invoke(t219417, NM(198), SITE(139533), t219418, uint32_t(4)); }); });
(void)({ const Value t219419 = P15_92998; ({ const Value t219420[] = {TX(11978), Value(0.4), TX(1477), Value(0.5)}; invoke(t219419, NM(198), SITE(139534), t219420, uint32_t(4)); }); });
(void)({ const Value t219421 = P15_92998; ({ const Value t219422[] = {({ const Value t219423[] = {Value(45.4), Value(134.6), Value(0.8)}; call(G.el_4163, undefined, t219423, uint32_t(3)); }), TX(2594)}; invoke(t219421, NM(121), SITE(139535), t219422, uint32_t(2)); }); });
(void)({ const Value t219424 = P15_92998; ({ const Value t219425[] = {({ const Value t219426[] = {Value(43.0), Value(145.0), Value(0.7)}; call(G.el_4163, undefined, t219426, uint32_t(3)); }), TX(2594)}; invoke(t219424, NM(121), SITE(139536), t219425, uint32_t(2)); }); });
Value g_93002 = ({ const Value t219427[] = {listed({listed({Value(0.0), Value(114.6)}), listed({Value(36.6), Value(114.6)}), listed({Value(42.0), Value(116.6)}), listed({Value(44.0), Value(121.0)}), listed({Value(43.4), Value(128.4)}), listed({Value(41.0), Value(132.8)}), listed({Value(36.0), Value(134.8)}), listed({Value(0.0), Value(135.4)})})}; call(G.hull5_4160, undefined, t219427, uint32_t(1)); });
(void)({ const Value t219428 = P15_92998; ({ const Value t219429[] = {g_93002, TX(1477)}; invoke(t219428, NM(196), SITE(139537), t219429, uint32_t(2)); }); });
(void)({ const Value t219430 = P15_92998; ({ const Value t219431[] = {g_93002, Value(115.0), Value(135.0), listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(40.0), Value(52.0), Value(59.0)})}), listed({Value(1.0), listed({Value(74.0), Value(90.0), Value(99.0)})})})}; invoke(t219430, NM(251), SITE(139538), t219431, uint32_t(4)); }); });
(void)({ const Value t219432 = P15_92998; ({ const Value t219433[] = {({ const Value t219434[] = {Value(8.0), Value(115.0), Value(30.0), Value(5.4), Value(2.4)}; call(G.rr_4162, undefined, t219434, uint32_t(5)); }), listed({Value(17.0), Value(21.0), Value(24.0)}), Value(0.6)}; invoke(t219432, NM(121), SITE(139539), t219433, uint32_t(3)); }); });
(void)({ const Value t219435 = P15_92998; ({ const Value t219436[] = {g_93002, Value(1.5), TX(1477), Value(1.0)}; invoke(t219435, NM(198), SITE(139540), t219436, uint32_t(4)); }); });
(void)({ const Value t219437 = P15_92998; ({ const Value t219438[] = {g_93002, Value(0.7), listed({Value(176.0), Value(164.0), Value(138.0)}), Value(0.9)}; invoke(t219437, NM(198), SITE(139541), t219438, uint32_t(4)); }); });
Value l_93003 = TX(11979);
(void)({ const Value t219439 = P15_92998; ({ const Value t219440[] = {l_93003, Value(63.0), Value(109.0), listed({listed({Value(0.0), TX(1470), Value(0.25)}), listed({Value(0.5), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t219439, NM(251), SITE(139542), t219440, uint32_t(4)); }); });
(void)({ const Value t219441 = P15_92998; ({ const Value t219442[] = {l_93003, Value(0.55), TX(2550), Value(0.8)}; invoke(t219441, NM(198), SITE(139543), t219442, uint32_t(4)); }); });
(void)({ const Value t219443 = P15_92998; ({ const Value t219444[] = {TX(11980), TX(1476)}; invoke(t219443, NM(196), SITE(139544), t219444, uint32_t(2)); }); });
(void)({ const Value t219445 = P15_92998; ({ const Value t219446[] = {TX(11980), Value(109.4), Value(111.4), listed({listed({Value(0.0), TX(2576), Value(0.8)}), listed({Value(1.0), TX(1628), Value(0.4)})})}; invoke(t219445, NM(251), SITE(139545), t219446, uint32_t(4)); }); });
(void)({ const Value t219447 = P15_92998; ({ const Value t219448[] = {TX(11981), Value(0.4), TX(1477), Value(0.8)}; invoke(t219447, NM(198), SITE(139546), t219448, uint32_t(4)); }); });
for (Walk t219449(listed({Value((-6.4)), Value(0.0), Value(6.4)})); t219449.next();) { Value x_93006 = t219449.now();
{
(void)({ const Value t219450 = P15_92998; ({ const Value t219451[] = {glue({TX(1694), Value((num(x_93006) - 0.8)), TX(11982), Value((num(x_93006) - 0.8)), TX(1), Value((truthy(x_93006) ? 65.0 : 74.0))}), Value(0.5), TX(1409), Value(0.6)}; invoke(t219450, NM(198), SITE(139547), t219451, uint32_t(4)); }); });
(void)({ const Value t219452 = P15_92998; ({ const Value t219453[] = {glue({TX(1694), add(x_93006, Value(0.8)), TX(11982), add(x_93006, Value(0.8)), TX(1), Value((truthy(x_93006) ? 65.0 : 74.0))}), Value(0.5), TX(1816), Value(0.6)}; invoke(t219452, NM(198), SITE(139548), t219453, uint32_t(4)); }); });
}
}
(void)({ const Value t219454 = P15_92998; ({ const Value t219455[] = {({ const Value t219456[] = {Value(0.0), Value(69.6), Value(1.9)}; call(G.el_4163, undefined, t219456, uint32_t(3)); }), TX(2576)}; invoke(t219454, NM(196), SITE(139549), t219455, uint32_t(2)); }); });
(void)({ const Value t219457 = P15_92998; ({ const Value t219458[] = {TX(11983), TX(1476)}; invoke(t219457, NM(196), SITE(139550), t219458, uint32_t(2)); }); });
(void)({ const Value t219459 = P15_92998; ({ const Value t219460[] = {TX(11983), Value(0.3), TX(1477), Value(0.5)}; invoke(t219459, NM(198), SITE(139551), t219460, uint32_t(4)); }); });
(void)({ const Value t219461 = P15_92998; ({ const Value t219462[] = {TX(11984), Value(0.4), TX(2550), Value(0.4)}; invoke(t219461, NM(198), SITE(139552), t219462, uint32_t(4)); }); });
(void)({ const Value t219463 = P15_92998; ({ const Value t219464[] = {Value(0.0), Value(56.4), Value(44.0), Value(10.0)}; invoke(t219463, NM(600), SITE(139553), t219464, uint32_t(4)); }); });
Value t_93004 = TX(11985);
(void)({ const Value t219465 = P15_92998; ({ const Value t219466[] = {t_93004, TX(1477)}; invoke(t219465, NM(121), SITE(139554), t219466, uint32_t(2)); }); });
(void)({ const Value t219467 = P15_92998; ({ const Value t219468[] = {TX(182), TX(11986)}; invoke(t219467, NM(272), SITE(139555), t219468, uint32_t(2)); }); });
(void)({ const Value t219469 = P15_92998; ({ const Value t219470[] = {TX(4933), TX(11987)}; invoke(t219469, NM(272), SITE(139556), t219470, uint32_t(2)); }); });
(void)({ const Value t219471 = P15_92998; ({ const Value t219472[] = {TX(1905), TX(11988)}; invoke(t219471, NM(272), SITE(139557), t219472, uint32_t(2)); }); });
{ double x_93007 = 34.6;
for (; (x_93007 < 47.6); (void)(x_93007 = (x_93007 + 1.4))) {
(void)({ const Value t219474 = P15_92998; ({ const Value t219475[] = {glue({TX(1694), Value(x_93007), TX(11989), Value(x_93007), TX(11990)}), Value(0.22), TX(1477), Value(0.35)}; invoke(t219474, NM(1855), SITE(139558), t219475, uint32_t(4)); }); });
} }
for (Walk t219476(listed({Value(53.0), Value(54.8)})); t219476.next();) { Value y_93008 = t219476.now();
(void)({ const Value t219477 = P15_92998; ({ const Value t219478[] = {glue({TX(11511), y_93008, TX(11991), y_93008}), Value(0.22), TX(1477), Value(0.3)}; invoke(t219477, NM(1855), SITE(139559), t219478, uint32_t(4)); }); });
}
(void)({ const Value t219479 = P15_92998; ({ const Value t219480[] = {t_93004, Value(0.4), TX(1477), Value(0.8)}; invoke(t219479, NM(1855), SITE(139560), t219480, uint32_t(4)); }); });
Value b_93005 = TX(11992);
(void)({ const Value t219481 = P15_92998; ({ const Value t219482[] = {b_93005, listed({Value(158.0), Value(162.0), Value(164.0)})}; invoke(t219481, NM(196), SITE(139561), t219482, uint32_t(2)); }); });
(void)({ const Value t219483 = P15_92998; ({ const Value t219484[] = {b_93005, Value(41.6), Value(49.8), listed({listed({Value(0.0), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}), listed({Value(0.3), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(0.5)}), listed({Value(0.62), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}), listed({Value(0.75), listed({Value(222.0), Value(225.0), Value(226.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(150.0), Value(154.0), Value(157.0)}), Value(0.5)})})}; invoke(t219483, NM(251), SITE(139562), t219484, uint32_t(4)); }); });
(void)({ const Value t219485 = P15_92998; ({ const Value t219486[] = {b_93005, Value(0.45), TX(1477), Value(0.7)}; invoke(t219485, NM(198), SITE(139563), t219486, uint32_t(4)); }); });
for (Walk t219487(listed({Value(22.6), Value(29.6)})); t219487.next();) { Value x_93009 = t219487.now();
{
(void)({ const Value t219488 = P15_92998; ({ const Value t219489[] = {({ const Value t219490[] = {x_93009, Value(45.0), Value(0.9)}; call(G.el_4163, undefined, t219490, uint32_t(3)); }), TX(2576)}; invoke(t219488, NM(121), SITE(139564), t219489, uint32_t(2)); }); });
(void)({ const Value t219491 = P15_92998; ({ const Value t219492[] = {({ const Value t219493[] = {x_93009, Value(45.0), Value(0.9)}; call(G.el_4163, undefined, t219493, uint32_t(3)); }), Value(0.25), TX(1477), Value(0.7)}; invoke(t219491, NM(1855), SITE(139565), t219492, uint32_t(4)); }); });
}
}
return undefined;
}
// heat 131390
Value w15771(const Call& c) { (void)c;     Value t_93171 = c[0]; 
return Value(less(({ const Value t220661 = get(t_93171, NM(2572), SITE(140028)); truthy(t220661) ? t220661 : Value(0.0); }), Value(108.0), 1));
}
// dash 132525
Value w15815(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93511 = c[0]; 
(void)({ const Value t222577 = P15_93511; ({ const Value t222578[] = {TX(12623), listed({Value(58.0), Value(61.0), Value(63.0)})}; invoke(t222577, NM(196), SITE(140786), t222578, uint32_t(2)); }); });
(void)({ const Value t222579 = P15_93511; ({ const Value t222580[] = {TX(12624), Value((-32.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1477), Value(0.06)}), listed({Value(0.6), listed({Value(92.0), Value(96.0), Value(99.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(140.0), Value(145.0), Value(148.0)}), Value(0.75)})})}; invoke(t222579, NM(251), SITE(140787), t222580, uint32_t(4)); }); });
(void)({ const Value t222581 = P15_93511; ({ const Value t222582[] = {TX(12625), Value(0.3), TX(1628), Value(0.16)}; invoke(t222581, NM(198), SITE(140788), t222582, uint32_t(4)); }); });
Value H6_93512 = TX(12626);
(void)({ const Value t222583 = P15_93511; ({ const Value t222584[] = {H6_93512, listed({Value(21.0), Value(23.0), Value(24.0)})}; invoke(t222583, NM(196), SITE(140789), t222584, uint32_t(2)); }); });
(void)({ const Value t222585 = P15_93511; ({ const Value t222586[] = {TX(12627), Value(0.5), TX(1477), Value(0.9)}; invoke(t222585, NM(198), SITE(140790), t222586, uint32_t(4)); }); });
(void)({ const Value t222587 = P15_93511; ({ const Value t222588[] = {TX(12628), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t222587, NM(196), SITE(140791), t222588, uint32_t(2)); }); });
(void)({ const Value t222589 = P15_93511; ({ const Value t222590[] = {({ const Value t222591[] = {Value((-4.0)), Value((-36.0)), Value(12.0), Value(2.0), Value(0.3)}; call(G.box7_4131, undefined, t222591, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(48.0)})}; invoke(t222589, NM(196), SITE(140792), t222590, uint32_t(2)); }); });
for (Walk t222592(listed({listed({Value((-30.4)), Value(6.4)}), listed({Value((-39.0)), Value(5.6)})})); t222592.next();) { const Value t222593 = listOf(t222592.now()); Value y_93514 = element(t222593, 0.0); Value h4_93515 = element(t222593, 1.0);
{
(void)({ const Value t222594 = P15_93511; ({ const Value t222595[] = {({ const Value t222596[] = {Value((-39.6)), y_93514, Value(11.4), h4_93515, Value(0.4)}; call(G.box7_4131, undefined, t222596, uint32_t(5)); }), TX(1477)}; invoke(t222594, NM(196), SITE(140793), t222595, uint32_t(2)); }); });
(void)({ const Value t222597 = P15_93511; ({ const Value t222598[] = {({ const Value t222599[] = {Value((-39.6)), y_93514, Value(11.4), h4_93515, Value(0.4)}; call(G.box7_4131, undefined, t222599, uint32_t(5)); }), Value(0.3), TX(2577), Value(0.5)}; invoke(t222597, NM(198), SITE(140794), t222598, uint32_t(4)); }); });
{ double k_93516 = 0.0;
for (; (k_93516 < 4.0); (k_93516 = (k_93516 + 1.0))) {
(void)({ const Value t222601 = P15_93511; ({ const Value t222602[] = {glue({TX(12317), Value(({ double t222604 = ((num(y_93514) - (num(h4_93515) / 2.0)) + 1.0); (t222604 + (({ double t222603 = k_93516; (t222603 * (num(h4_93515) - 1.0)); }) / 3.4)); })), TX(12629)}), Value(0.45), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.95)}; invoke(t222601, NM(198), SITE(140795), t222602, uint32_t(4)); }); });
} }
{ double k_93517 = 0.0;
for (; (k_93517 < 4.0); (k_93517 = (k_93517 + 1.0))) {
(void)({ const Value t222606 = P15_93511; ({ const Value t222607[] = {glue({TX(1694), Value(((-43.4) + (k_93517 * 2.6))), TX(1), Value(((num(y_93514) - (num(h4_93515) / 2.0)) + 0.4)), TX(2552), Value((num(h4_93515) - 0.8))}), Value(0.3), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.8)}; invoke(t222606, NM(198), SITE(140796), t222607, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t222608 = P15_93511; ({ const Value t222609[] = {({ const Value t222610[] = {Value((-30.6)), Value((-28.8)), Value(3.2), Value(5.6), Value(0.3)}; call(G.box7_4131, undefined, t222610, uint32_t(5)); }), TX(1477)}; invoke(t222608, NM(196), SITE(140797), t222609, uint32_t(2)); }); });
(void)({ const Value t222611 = P15_93511; ({ const Value t222612[] = {({ const Value t222613[] = {Value((-30.6)), Value((-28.8)), Value(3.2), Value(5.6), Value(0.3)}; call(G.box7_4131, undefined, t222613, uint32_t(5)); }), Value(0.3), TX(2577), Value(0.5)}; invoke(t222611, NM(198), SITE(140798), t222612, uint32_t(4)); }); });
(void)({ const Value t222614 = P15_93511; ({ const Value t222615[] = {({ const Value t222616[] = {Value((-29.6)), Value((-39.0)), Value(2.2)}; call(G.ell_4130, undefined, t222616, uint32_t(3)); }), TX(1477)}; invoke(t222614, NM(196), SITE(140799), t222615, uint32_t(2)); }); });
(void)({ const Value t222617 = P15_93511; ({ const Value t222618[] = {({ const Value t222619[] = {Value((-29.6)), Value((-39.0)), Value(2.2)}; call(G.ell_4130, undefined, t222619, uint32_t(3)); }), Value(0.3), TX(2577), Value(0.8)}; invoke(t222617, NM(198), SITE(140800), t222618, uint32_t(4)); }); });
(void)({ const Value t222620 = P15_93511; ({ const Value t222621[] = {TX(12630), Value(0.5), TX(2594), Value(0.8)}; invoke(t222620, NM(198), SITE(140801), t222621, uint32_t(4)); }); });
(void)({ const Value t222622 = P15_93511; ({ const Value t222623[] = {({ const Value t222624[] = {Value(21.6), Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box7_4131, undefined, t222624, uint32_t(5)); }), listed({Value(128.0), Value(30.0), Value(26.0)})}; invoke(t222622, NM(196), SITE(140802), t222623, uint32_t(2)); }); });
(void)({ const Value t222625 = P15_93511; ({ const Value t222626[] = {({ const Value t222627[] = {Value(21.6), Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box7_4131, undefined, t222627, uint32_t(5)); }), Value(0.3), TX(1477), Value(0.8)}; invoke(t222625, NM(198), SITE(140803), t222626, uint32_t(4)); }); });
(void)({ const Value t222628 = P15_93511; ({ const Value t222629[] = {TX(12631), listed({Value(230.0), Value(190.0), Value(184.0)}), Value(0.9)}; invoke(t222628, NM(196), SITE(140804), t222629, uint32_t(3)); }); });
for (Walk t222630(listed({Value(25.4)})); t222630.next();) { Value x_93518 = t222630.now();
{
(void)({ const Value t222631 = P15_93511; ({ const Value t222632[] = {({ const Value t222633[] = {x_93518, Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box7_4131, undefined, t222633, uint32_t(5)); }), TX(1477)}; invoke(t222631, NM(196), SITE(140805), t222632, uint32_t(2)); }); });
(void)({ const Value t222634 = P15_93511; ({ const Value t222635[] = {({ const Value t222636[] = {x_93518, Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box7_4131, undefined, t222636, uint32_t(5)); }), Value(0.3), TX(2577), Value(0.5)}; invoke(t222634, NM(198), SITE(140806), t222635, uint32_t(4)); }); });
}
}
(void)({ const Value t222637 = P15_93511; ({ const Value t222638[] = {({ const Value t222639[] = {Value(41.4), Value((-26.0)), Value(24.6), Value(7.0), Value(0.4)}; call(G.box7_4131, undefined, t222639, uint32_t(5)); }), TX(1477)}; invoke(t222637, NM(196), SITE(140807), t222638, uint32_t(2)); }); });
for (Walk t222640(listed({Value(35.2), Value(47.6)})); t222640.next();) { Value x_93519 = t222640.now();
{
{ double k_93520 = 0.0;
for (; (k_93520 < 5.0); (k_93520 = (k_93520 + 1.0))) {
(void)({ const Value t222642 = P15_93511; ({ const Value t222643[] = {glue({TX(1694), Value((num(x_93519) - 5.6)), TX(1), Value(((-28.6) + (k_93520 * 1.3))), TX(12632)}), Value(0.45), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.95)}; invoke(t222642, NM(198), SITE(140808), t222643, uint32_t(4)); }); });
} }
{ double k_93521 = 0.0;
for (; (k_93521 < 4.0); (k_93521 = (k_93521 + 1.0))) {
(void)({ const Value t222645 = P15_93511; ({ const Value t222646[] = {glue({TX(1694), Value(({ double t222647 = (num(x_93519) - 4.2); (t222647 + (k_93521 * 2.8)); })), TX(12633)}), Value(0.3), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.8)}; invoke(t222645, NM(198), SITE(140809), t222646, uint32_t(4)); }); });
} }
}
}
for (Walk t222648(listed({Value(32.0), Value(40.6), Value(49.4)})); t222648.next();) { Value x_93522 = t222648.now();
{
(void)({ const Value t222649 = P15_93511; ({ const Value t222650[] = {({ const Value t222651[] = {x_93522, Value((-34.4)), Value(2.7)}; call(G.ell_4130, undefined, t222651, uint32_t(3)); }), TX(1477)}; invoke(t222649, NM(196), SITE(140810), t222650, uint32_t(2)); }); });
(void)({ const Value t222652 = P15_93511; ({ const Value t222653[] = {({ const Value t222654[] = {x_93522, Value((-34.4)), Value(2.7)}; call(G.ell_4130, undefined, t222654, uint32_t(3)); }), Value(0.4), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.9)}; invoke(t222652, NM(198), SITE(140811), t222653, uint32_t(4)); }); });
(void)({ const Value t222655 = P15_93511; ({ const Value t222656[] = {glue({TX(1694), x_93522, TX(12634)}), Value(0.5), TX(2594), Value(0.9)}; invoke(t222655, NM(198), SITE(140812), t222656, uint32_t(4)); }); });
}
}
(void)({ const Value t222657 = P15_93511; ({ const Value t222658[] = {({ const Value t222659[] = {Value(41.0), Value((-41.4)), Value(25.0), Value(6.4), Value(0.4)}; call(G.box7_4131, undefined, t222659, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t222657, NM(196), SITE(140813), t222658, uint32_t(2)); }); });
(void)({ const Value t222660 = P15_93511; ({ const Value t222661[] = {({ const Value t222662[] = {Value(41.0), Value((-41.4)), Value(25.0), Value(6.4), Value(0.4)}; call(G.box7_4131, undefined, t222662, uint32_t(5)); }), Value(0.3), TX(2577), Value(0.7)}; invoke(t222660, NM(198), SITE(140814), t222661, uint32_t(4)); }); });
(void)({ const Value t222663 = P15_93511; ({ const Value t222664[] = {({ const Value t222665[] = {Value(41.0), Value((-40.4)), Value(11.0), Value(2.0), Value(0.2)}; call(G.box7_4131, undefined, t222665, uint32_t(5)); }), listed({Value(40.0), Value(62.0), Value(44.0)})}; invoke(t222663, NM(196), SITE(140815), t222664, uint32_t(2)); }); });
for (Walk t222666(listed({Value(31.4), Value(50.6)})); t222666.next();) { Value x_93523 = t222666.now();
{
(void)({ const Value t222667 = P15_93511; ({ const Value t222668[] = {({ const Value t222669[] = {x_93523, Value((-41.4)), Value(1.7)}; call(G.ell_4130, undefined, t222669, uint32_t(3)); }), TX(2577)}; invoke(t222667, NM(196), SITE(140816), t222668, uint32_t(2)); }); });
}
}
{ double k_93524 = 0.0;
for (; (k_93524 < 5.0); (k_93524 = (k_93524 + 1.0))) {
(void)({ const Value t222671 = P15_93511; ({ const Value t222672[] = {({ const Value t222673[] = {Value((36.4 + (k_93524 * 2.3))), Value((-43.3)), Value(1.8), Value(1.0), Value(0.2)}; call(G.box7_4131, undefined, t222673, uint32_t(5)); }), TX(2577)}; invoke(t222671, NM(196), SITE(140817), t222672, uint32_t(2)); }); });
} }
(void)({ const Value t222674 = P15_93511; ({ const Value t222675[] = {({ const Value t222676[] = {Value(41.0), Value((-48.6)), Value(25.0), Value(5.6), Value(0.4)}; call(G.box7_4131, undefined, t222676, uint32_t(5)); }), TX(1477)}; invoke(t222674, NM(196), SITE(140818), t222675, uint32_t(2)); }); });
Value G17_93513 = TX(12635);
(void)({ const Value t222677 = P15_93511; ({ const Value t222678[] = {G17_93513, Value((-43.0)), Value((-29.0)), listed({listed({Value(0.0), listed({Value(48.0), Value(51.0), Value(53.0)})}), listed({Value(1.0), listed({Value(92.0), Value(96.0), Value(99.0)})})})}; invoke(t222677, NM(251), SITE(140819), t222678, uint32_t(4)); }); });
(void)({ const Value t222679 = P15_93511; ({ const Value t222680[] = {G17_93513, Value(0.45), TX(1477), Value(0.7)}; invoke(t222679, NM(198), SITE(140820), t222680, uint32_t(4)); }); });
(void)({ const Value t222681 = P15_93511; ({ const Value t222682[] = {({ const Value t222683[] = {Value(82.0), Value((-33.6)), Value(6.0), Value(1.4), Value(0.4)}; call(G.box7_4131, undefined, t222683, uint32_t(5)); }), TX(1477)}; invoke(t222681, NM(196), SITE(140821), t222682, uint32_t(2)); }); });
(void)({ const Value t222684 = P15_93511; ({ const Value t222685[] = {({ const Value t222686[] = {Value(109.0), Value((-26.6)), Value(9.0), Value(5.6), Value(0.8)}; call(G.box7_4131, undefined, t222686, uint32_t(5)); }), TX(1477)}; invoke(t222684, NM(196), SITE(140822), t222685, uint32_t(2)); }); });
{ double k_93525 = 0.0;
for (; (k_93525 < 4.0); (k_93525 = (k_93525 + 1.0))) {
(void)({ const Value t222688 = P15_93511; ({ const Value t222689[] = {glue({TX(12636), Value(((-28.6) + (k_93525 * 1.3))), TX(10442)}), Value(0.4), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.9)}; invoke(t222688, NM(198), SITE(140823), t222689, uint32_t(4)); }); });
} }
(void)({ const Value t222690[] = {P15_93511, Value(50.0), Value(19.0), Value(25.0), Value(7.0)}; call(G.mirror7_4136, undefined, t222690, uint32_t(5)); });
return undefined;
}
// rod2 134354
Value w15882(const Call& c) { (void)c;     Value P15_93941 = c[0]; Value x_93942 = c[1]; Value y_93943 = c[2]; Value u_93944 = c[3]; Value v_93945 = c[4]; Value w_93946 = c[5]; 
(void)({ const Value t226101 = P15_93941; ({ const Value t226102[] = {glue({TX(1694), x_93942, TX(1), y_93943, TX(2547), u_93944, TX(1), v_93945}), add(w_93946, Value(0.5)), TX(1477), Value(0.5)}; invoke(t226101, NM(1855), SITE(142019), t226102, uint32_t(4)); }); });
(void)({ const Value t226103 = P15_93941; ({ const Value t226104[] = {glue({TX(1694), x_93942, TX(1), y_93943, TX(2547), u_93944, TX(1), v_93945}), w_93946, listed({Value(138.0), Value(146.0), Value(151.0)}), Value(1.0)}; invoke(t226103, NM(1855), SITE(142020), t226104, uint32_t(4)); }); });
(void)({ const Value t226105 = P15_93941; ({ const Value t226106[] = {glue({TX(1694), x_93942, TX(1), add(y_93943, Value((num(w_93946) * 0.22))), TX(2547), u_93944, TX(1), add(v_93945, Value((num(w_93946) * 0.22)))}), Value((num(w_93946) * 0.35)), listed({Value(232.0), Value(236.0), Value(238.0)}), Value(0.9)}; invoke(t226105, NM(1855), SITE(142021), t226106, uint32_t(4)); }); });
return undefined;
}
// function 134359
Value w15884(const Call& c) { (void)c;   const Value h4_93947 = c.fn->held_()[0];  Value n3_93948 = c[0]; 
return ({ const Value t226109[] = {({ const Value t226110 = h4_93947; ({ const Value t226111[] = {n3_93948, add(n3_93948, Value(2.0))}; invoke(t226110, NM(226), SITE(142024), t226111, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1135), SITE(142023)), undefined, t226109, uint32_t(2)); });
}
// draw 135295
Value w15952(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94379 = c[0]; Value L3_94380 = c[1]; Value X_94381 = c[2]; 
const Value t227781 = listOf(({ const Value t227780[] = {P15_94379, L3_94380, X_94381, made(SHAPE(2139), {Value(0.9), Value(0.86), Value(6.0), Value(6.0), Value(4.0)})}; call(G.gap2_4251, undefined, t227780, uint32_t(4)); })); Value x_94382 = element(t227781, 0.0); Value y_94383 = element(t227781, 1.0);
(void)({ const Value t227782[] = {P15_94379, ({ const Value t227783[] = {Value((num(x_94382) * 0.66)), Value(0.0), Value((num(x_94382) * 0.6)), Value((num(y_94383) - 8.0))}; call(G.two7_4260, undefined, t227783, uint32_t(4)); }), Value(0.3), Value(1.3)}; call(G.fold_4253, undefined, t227782, uint32_t(4)); });
(void)({ const Value t227784[] = {P15_94379, Value((num(x_94382) * 0.66)), Value((num(x_94382) * 0.6)), Value(0.0), Value((num(y_94383) - 8.0)), Value(1.2), Value(16.0)}; call(G.swell_4248, undefined, t227784, uint32_t(7)); });
(void)({ const Value t227785[] = {P15_94379, Value((num(x_94382) * 0.33)), Value((num(x_94382) * 0.31)), Value((num(L3_94380) * 0.22)), Value((num(L3_94380) * 0.8)), Value(3.2), Value(6.0), made(SHAPE(2147), {Value(14.0), Value(12.0)})}; call(G.swell_4248, undefined, t227785, uint32_t(8)); });
if (!truthy(get(get(P15_94379, NM(137), SITE(142548)), NM(398), SITE(142549)))) {
(void)({ const Value t227786[] = {P15_94379, ({ const Value t227787[] = {Value((num(x_94382) * 0.33)), Value((num(L3_94380) * 0.22)), Value((num(x_94382) * 0.31)), Value((num(L3_94380) * 0.8))}; call(G.between4_4262, undefined, t227787, uint32_t(4)); }), Value(0.0), y_94383, Value(0.13)}; call(G.raise_4254, undefined, t227786, uint32_t(5)); });
}
double a2_94384 = (num(x_94382) * 0.2); double b_94385 = (num(L3_94380) * 0.42); double c2_94386 = (num(L3_94380) * 0.64);
(void)({ const Value t227788[] = {P15_94379, listed({listed({Value((-a2_94384)), Value(b_94385)}), listed({Value(a2_94384), Value(b_94385)}), listed({Value(a2_94384), Value(c2_94386)}), listed({Value((-a2_94384)), Value(c2_94386)})}), made(SHAPE(2156), {Value(1.0), Value(2.2)})}; call(G.hole3_4255, undefined, t227788, uint32_t(3)); });
{ double i_94387 = 1.0;
for (; (i_94387 < 7.0); (i_94387 = (i_94387 + 1.0))) {
{
double e_94388 = (b_94385 + (((c2_94386 - b_94385) * i_94387) / 7.0));
(void)({ const Value t227790 = P15_94379; ({ const Value t227791[] = {glue({TX(1694), ({ const Value t227792[] = {Value(((-a2_94384) + 0.6))}; call(G.N5_4247, undefined, t227792, uint32_t(1)); }), TX(1), ({ const Value t227793[] = {Value(e_94388)}; call(G.N5_4247, undefined, t227793, uint32_t(1)); }), TX(2547), ({ const Value t227794[] = {Value((a2_94384 - 0.6))}; call(G.N5_4247, undefined, t227794, uint32_t(1)); }), TX(1), ({ const Value t227795[] = {Value(e_94388)}; call(G.N5_4247, undefined, t227795, uint32_t(1)); })}), Value(1.3), TX(2555), Value(1.0)}; invoke(t227790, NM(198), SITE(142550), t227791, uint32_t(4)); }); });
(void)({ const Value t227796 = P15_94379; ({ const Value t227797[] = {glue({TX(1694), ({ const Value t227798[] = {Value(((-a2_94384) + 0.6))}; call(G.N5_4247, undefined, t227798, uint32_t(1)); }), TX(1), ({ const Value t227799[] = {Value((e_94388 + 0.5))}; call(G.N5_4247, undefined, t227799, uint32_t(1)); }), TX(2547), ({ const Value t227800[] = {Value((a2_94384 - 0.6))}; call(G.N5_4247, undefined, t227800, uint32_t(1)); }), TX(1), ({ const Value t227801[] = {Value((e_94388 + 0.5))}; call(G.N5_4247, undefined, t227801, uint32_t(1)); })}), Value(0.35), TX(2577), Value(0.8)}; invoke(t227796, NM(198), SITE(142551), t227797, uint32_t(4)); }); });
}
} }
(void)({ const Value t227802 = P15_94379; ({ const Value t227803[] = {({ const Value t227804[] = {Value(((-num(x_94382)) * 0.74)), Value(1.0), Value((num(x_94382) * 0.74)), Value(4.4), Value(1.0)}; call(G.box8_4257, undefined, t227804, uint32_t(5)); }), TX(1477), Value(0.92)}; invoke(t227802, NM(196), SITE(142552), t227803, uint32_t(3)); }); });
return undefined;
}
// rod 135652
Value w16012(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_94633 = c[0]; Value r_94634 = c[1]; Value col_94635 = c[2]; Value t228296 = c[3]; if (t228296.undef()) t228296 = Value(object()); const Value t228297 = t228296; needObject(t228297); Value t228298 = get(t228297, NM(140), SITE(142669)); if (t228298.undef()) t228298 = Value(8.0); Value n3_94636 = t228298; Value t228299 = get(t228297, NM(521), SITE(142670)); if (t228299.undef()) t228299 = Value(true); Value ends4_94637 = t228299; Value t228300 = get(t228297, NM(3322), SITE(142671)); if (t228300.undef()) t228300 = Value(false); Value fins_94638 = t228300; Value cap4_94639 = get(t228297, NM(103), SITE(142672)); 
Box* u_94640 = box(null);
Value R4_94641 = ({ const Value t228301 = l_94633; ({ const Value t228302[] = {Value(function(w16013, "", 2, {l_94633, Value(reinterpret_cast<uint64_t>(u_94640), 0), r_94634, n3_94636}, 2))}; invoke(t228301, NM(16), SITE(142673), t228302, uint32_t(1)); }); });
{ double i_94652 = 0.0;
for (; ({ double t228304 = i_94652; (t228304 < (num(lengthOf(R4_94641, SITE(142674))) - 1.0)); }); (i_94652 = (i_94652 + 1.0))) {
{ double j_94653 = 0.0;
for (; less(Value(j_94653), n3_94636, 0); (j_94653 = (j_94653 + 1.0))) {
{
double k_94654 = Jmod((j_94653 + 1.0), num(n3_94636)); Value a2_94655 = element(R4_94641, i_94652); Value b_94656 = element(R4_94641, (i_94652 + 1.0)); Value uv_94657 = ({ const Value t228306 = fins_94638; !truthy(t228306) ? t228306 : listed({listed({element(get(self, NM(1655), SITE(142675)), 0.0), element(get(self, NM(1655), SITE(142676)), 2.0)}), listed({element(get(self, NM(1655), SITE(142677)), 0.0), element(get(self, NM(1655), SITE(142678)), 2.0)}), listed({element(get(self, NM(1655), SITE(142679)), 1.0), element(get(self, NM(1655), SITE(142680)), 2.0)}), listed({element(get(self, NM(1655), SITE(142681)), 1.0), element(get(self, NM(1655), SITE(142682)), 2.0)})}); });
(void)({ const Value t228307 = self; ({ const Value t228308[] = {listed({({ const Value t228309[] = {get(a2_94655, NM(236), SITE(142683)), ({ Value t228310 = get(a2_94655, NM(198), SITE(142684)); element(t228310, j_94653); }), get(a2_94655, NM(581), SITE(142685))}; call(G.add9_4270, undefined, t228309, uint32_t(3)); }), ({ const Value t228311[] = {get(a2_94655, NM(236), SITE(142686)), element(get(a2_94655, NM(198), SITE(142687)), k_94654), get(a2_94655, NM(581), SITE(142688))}; call(G.add9_4270, undefined, t228311, uint32_t(3)); }), ({ const Value t228312[] = {get(b_94656, NM(236), SITE(142689)), element(get(b_94656, NM(198), SITE(142690)), k_94654), get(b_94656, NM(581), SITE(142691))}; call(G.add9_4270, undefined, t228312, uint32_t(3)); }), ({ const Value t228313[] = {get(b_94656, NM(236), SITE(142692)), ({ Value t228314 = get(b_94656, NM(198), SITE(142693)); element(t228314, j_94653); }), get(b_94656, NM(581), SITE(142694))}; call(G.add9_4270, undefined, t228313, uint32_t(3)); })}), listed({({ Value t228315 = get(a2_94655, NM(198), SITE(142695)); element(t228315, j_94653); }), element(get(a2_94655, NM(198), SITE(142696)), k_94654), element(get(b_94656, NM(198), SITE(142697)), k_94654), ({ Value t228316 = get(b_94656, NM(198), SITE(142698)); element(t228316, j_94653); })}), col_94635, ({ const Value t228317 = uv_94657; truthy(t228317) ? t228317 : ({ 0.0; undefined; }); })}; invoke(t228307, NM(1650), SITE(142699), t228308, uint32_t(4)); }); });
}
} }
} }
if (truthy(ends4_94637)) {
for (Walk t228318(listed({listed({element(R4_94641, 0.0), Value((-1.0))}), listed({({ const Value t228320 = R4_94641; ({ const Value t228321[] = {Value((-1.0))}; invoke(t228320, NM(53), SITE(142700), t228321, uint32_t(1)); }); }), Value(1.0)})})); t228318.next();) { const Value t228319 = listOf(t228318.now()); Value e_94658 = element(t228319, 0.0); Value s2_94659 = element(t228319, 1.0);
{
Value f3_94660 = ({ const Value t228322 = get(e_94658, NM(232), SITE(142701)); ({ const Value t228323[] = {Value(function(w16017, "", 1, {s2_94659}, 2))}; invoke(t228322, NM(16), SITE(142702), t228323, uint32_t(1)); }); });
{ double j_94662 = 1.0;
for (; ({ double t228325 = j_94662; (t228325 < (num(n3_94636) - 1.0)); }); (j_94662 = (j_94662 + 1.0))) {
(void)({ const Value t228326 = self; ({ const Value t228327[] = {({ const Value t228328 = listed({Value(0.0), Value(j_94662), Value((j_94662 + 1.0))}); ({ const Value t228329[] = {Value(function(w16018, "", 1, {e_94658}, 2))}; invoke(t228328, NM(16), SITE(142703), t228329, uint32_t(1)); }); }), listed({f3_94660, f3_94660, f3_94660}), (truthy(({ const Value t228330 = cap4_94639; !truthy(t228330) ? t228330 : Value(less(s2_94659, Value(0.0), 1)); })) ? cap4_94639 : col_94635)}; invoke(t228326, NM(3320), SITE(142704), t228327, uint32_t(3)); }); });
} }
}
}
}
(void)({ const Value t228331 = self; invoke(t228331, NM(693), SITE(142705), nullptr, uint32_t(0)); });
return undefined;
}
// function 136419
Value w16099(const Call& c) { (void)c;     Value q2_94955 = c[0]; 
return element(q2_94955, 0.0);
}
// waits 136749
Value w16153(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95215 = c[0]; Value ms_95216 = c[1]; 
if (less(ms_95216, Value(40.0), 0)) {
(void)({ const bool t229604 = false; set(self, NM(2138), Value(t229604), SITE(143869)); t229604; });
}
if (truthy(({ const bool t229605 = less(ms_95216, Value(3000.0), 1); t229605 ? Value(t229605) : get(self, NM(2138), SITE(143870)); }))) {
return Value(false);
}
Value t_95217 = get(({ const Value t229606 = get(self, NM(4), SITE(143871)); ({ const Value t229607[] = {s2_95215}; invoke(t229606, NM(112), SITE(143872), t229607, uint32_t(1)); }); }), NM(900), SITE(143873));
if ((!truthy(({ const Value t229608[] = {get(self, NM(4), SITE(143874)), s2_95215}; call(G.domeAt_2860, undefined, t229608, uint32_t(2)); })) && !truthy(({ Value t229610; t229610 = ({ const Value t229612 = ({ const Value t229611 = t_95217; if (t229611.none()) goto L229609; get(t229611, NM(76), SITE(143875)); }); ({ const Value t229613[] = {Value(function(w16154, "", 1, {s2_95215}, 2))}; invoke(t229612, NM(55), SITE(143876), t229613, uint32_t(1)); }); }); L229609: t229610; })))) {
return Value(false);
}
for (Walk t229614(({ const Value t229615 = get(get(get(self, NM(1411), SITE(143877)), NM(1721), SITE(143878)), NM(212), SITE(143879)); invoke(t229615, NM(1319), SITE(143880), nullptr, uint32_t(0)); })); t229614.next();) { Value q2_95219 = t229614.now();
if (truthy(({ const bool t229619 = (less(add(get(q2_95219, NM(77), SITE(143881)), Value(100.0)), s2_95215, 1) && ({ Value t229616 = get(q2_95219, NM(77), SITE(143882)); less(t229616, add(s2_95215, Value(300.0)), 0); })); !t229619 ? Value(t229619) : ({ const Value t229617 = get(q2_95219, NM(456), SITE(143883)); ({ const Value t229618[] = {Value(function(w16155, "", 1, {}, 2))}; invoke(t229617, NM(55), SITE(143884), t229618, uint32_t(1)); }); }); }))) {
{
(void)({ const bool t229620 = true; set(self, NM(2138), Value(t229620), SITE(143885)); t229620; });
return Value(false);
}
}
}
return Value(true);
}
// VS 137384
Value w16202(const Call& c) { (void)c;     Value attr_95634 = c[0]; Value out10_95635 = c[1]; Value body3_95636 = c[2]; 
return glue({TX(13521), attr_95634, TX(13522), ({ const Value t230636 = out10_95635; ({ const Value t230637[] = {regex(TX(13523), "g"), TX(2788)}; invoke(t230636, NM(1561), SITE(144704), t230637, uint32_t(2)); }); }), TX(13524), body3_95636, TX(13525)});
}
// function 138948
Value w16310(const Call& c) { Globals& G = *now_; (void)c;   const Value here3_96224 = c.fn->held_()[0];  Value q2_96229 = c[0]; Value i_96230 = c[1]; 
return ({ const Value t232222[] = {q2_96229, element(listed({Value(231.0), Value(235.0), Value(238.0)}), i_96230), ({ const Value t232223[] = {({ const Value t232224 = get(here3_96224, NM(873), SITE(146084)); truthy(t232224) ? t232224 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_227, undefined, t232223, uint32_t(3)); })}; call(G.mix3_225, undefined, t232222, uint32_t(3)); });
}
// O2 139174
Value f16328(Value q2_96406, Value ex_96352, Value ey_96353, Value ez_96354) { 
return listed({Value((num(get(q2_96406, NM(7), SITE(146897))) - num(ex_96352))), Value((num(get(q2_96406, NM(8), SITE(146898))) - num(ey_96353))), Value((num(get(q2_96406, NM(133), SITE(146899))) - num(ez_96354)))});
}
Value w16328(const Call& c) { (void)c; const Value ex_96352 = c.fn->held_()[0]; const Value ey_96353 = c.fn->held_()[1]; const Value ez_96354 = c.fn->held_()[2]; return Value(f16328(c[0], ex_96352, ey_96353, ez_96354)); }
// function 139273
Value w16337(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value st4_96325 = c.fn->held_()[0];   
return f4510(self, st4_96325);
}
// U 140015
Value w16434(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_96966 = c[0]; Value k_96967 = c[1]; 
Value q2_96968 = get(self, NM(581), SITE(147779)); const Value t234266 = listOf(get(q2_96968, NM(203), SITE(147780))); Value uf_96969 = element(t234266, 0.0); Value vf_96970 = element(t234266, 1.0); const Value t234267 = listOf(get(q2_96968, NM(13), SITE(147781))); Value ut_96971 = element(t234267, 0.0); Value vt_96972 = element(t234267, 1.0); const Value t234269 = listOf(({ const Value t234268 = get(q2_96968, NM(314), SITE(147782)); truthy(t234268) ? t234268 : listed({Value(9.0), Value(12.0)}); })); Value wf_96973 = element(t234269, 0.0); Value wt_96974 = element(t234269, 1.0);
return listed({Value(({ Value t234275 = ({ Value t234273 = ({ const Value t234270[] = {uf_96969, ut_96971, t_96966}; call(G.mix11_4448, undefined, t234270, uint32_t(3)); }); add(t234273, Value(({ Value t234272 = ({ const Value t234271[] = {wf_96973, wt_96974, t_96966}; call(G.mix11_4448, undefined, t234271, uint32_t(3)); }); (num(t234272) * (0.3 + (0.7 * num(k_96967)))); }))); }); (num(t234275) - (num(({ const Value t234274 = get(q2_96968, NM(1849), SITE(147783)); truthy(t234274) ? t234274 : Value(0.0); })) * std::sin((M_PI * Jmin(1.0, num(t_96966)))))); })), add(vf_96970, Value(((num(vt_96972) - num(vf_96970)) * num(t_96966))))});
}
// function 140026
Value w16440(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value a2_96999 = c.fn->held_()[0];  Value p_97001 = c[0]; Value i_97002 = c[1]; 
return listed({Value(({ Value t234348 = element(p_97001, 0.0); (num(t234348) * num(get(self, NM(77), SITE(147817)))); })), element(p_97001, 1.0), Value((equal(i_97002, Value(0.0)) || equal(i_97002, Value((num(lengthOf(a2_96999, SITE(147818))) - 1.0)))))});
}
// also 140630
Value w16479(const Call& c) { (void)c;     Value P15_97163 = c[0]; Value near13_97164 = c[1]; Value far7_97165 = c[2]; 
Value r_97166 = listed({Value(80.4), Value((-29.0))});
(void)({ const Value t235079 = P15_97163; ({ const Value t235080[] = {({ const Value t235081 = far7_97165; ({ const Value t235082[] = {({ const Value t235085 = ({ const Value t235083 = far7_97165; ({ const Value t235084[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t235083, NM(15), SITE(148201), t235084, uint32_t(3)); }); }); ({ const Value t235086[] = {Value(function(w16480, "", 2, {r_97166}, 2))}; invoke(t235085, NM(16), SITE(148202), t235086, uint32_t(1)); }); })}; invoke(t235081, NM(236), SITE(148203), t235082, uint32_t(1)); }); }), TX(2594)}; invoke(t235079, NM(196), SITE(148204), t235080, uint32_t(2)); }); });
(void)({ const Value t235087 = P15_97163; ({ const Value t235088[] = {({ const Value t235089 = far7_97165; ({ const Value t235090[] = {({ const Value t235093 = ({ const Value t235091 = far7_97165; ({ const Value t235092[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t235091, NM(15), SITE(148205), t235092, uint32_t(3)); }); }); ({ const Value t235094[] = {Value(function(w16481, "", 2, {r_97166}, 2))}; invoke(t235093, NM(16), SITE(148206), t235094, uint32_t(1)); }); })}; invoke(t235089, NM(236), SITE(148207), t235090, uint32_t(1)); }); }), TX(1477)}; invoke(t235087, NM(196), SITE(148208), t235088, uint32_t(2)); }); });
for (Walk t235095(listed({Value((-1.5)), Value(0.0), Value(1.5)})); t235095.next();) { Value y_97171 = t235095.now();
(void)({ const Value t235096 = P15_97163; ({ const Value t235097[] = {({ const Value t235098 = far7_97165; ({ const Value t235099[] = {listed({listed({Value(({ Value t235100 = element(r_97166, 0.0); (num(t235100) - std::sqrt((9.6 - (num(y_97171) * num(y_97171))))); })), add(element(r_97166, 1.0), y_97171)}), listed({({ Value t235101 = element(r_97166, 0.0); add(t235101, Value(std::sqrt((9.6 - (num(y_97171) * num(y_97171)))))); }), add(element(r_97166, 1.0), y_97171)})}), Value(false)}; invoke(t235098, NM(236), SITE(148209), t235099, uint32_t(2)); }); }), Value(0.4), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t235096, NM(198), SITE(148210), t235097, uint32_t(4)); }); });
}
return undefined;
}
// door 140689
Value w16485(const Call& c) { (void)c;     Value D10_97181 = c[0]; 
(void)({ const Value t235171 = D10_97181; ({ const Value t235172[] = {TX(13677), Value(0.4), TX(1477), Value(0.7)}; invoke(t235171, NM(198), SITE(148242), t235172, uint32_t(4)); }); });
(void)({ const Value t235173 = D10_97181; ({ const Value t235174[] = {TX(13678), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t235173, NM(196), SITE(148243), t235174, uint32_t(2)); }); });
(void)({ const Value t235175 = D10_97181; ({ const Value t235176[] = {TX(13678), listed({listed({Value(0.0), TX(1628), Value(0.08)}), listed({Value(0.5), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1477), Value(0.3)})})}; invoke(t235175, NM(251), SITE(148244), t235176, uint32_t(2)); }); });
(void)({ const Value t235177 = D10_97181; ({ const Value t235178[] = {TX(13678), Value(0.4), TX(1477), Value(0.75)}; invoke(t235177, NM(47), SITE(148245), t235178, uint32_t(4)); }); });
(void)({ const Value t235179 = D10_97181; ({ const Value t235180[] = {TX(13679), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(1.0), Value(1.5)}; invoke(t235179, NM(196), SITE(148246), t235180, uint32_t(4)); }); });
(void)({ const Value t235181 = D10_97181; ({ const Value t235182[] = {TX(13680), listed({Value(184.0), Value(191.0), Value(195.0)}), Value(1.0), Value(1.5)}; invoke(t235181, NM(196), SITE(148247), t235182, uint32_t(4)); }); });
(void)({ const Value t235183 = D10_97181; ({ const Value t235184[] = {TX(13681), Value(3.0), listed({Value(17.0), Value(19.0), Value(20.0)}), Value(1.0), Value(4.0)}; invoke(t235183, NM(198), SITE(148248), t235184, uint32_t(5)); }); });
(void)({ const Value t235185 = D10_97181; ({ const Value t235186[] = {TX(13682), Value(0.5), listed({Value(140.0), Value(147.0), Value(152.0)}), Value(0.7), Value(4.0)}; invoke(t235185, NM(198), SITE(148249), t235186, uint32_t(5)); }); });
(void)({ const Value t235187 = D10_97181; ({ const Value t235188[] = {({ const Value t235189 = D10_97181; ({ const Value t235190[] = {Value(15.0), Value(24.6), Value(5.4)}; invoke(t235189, NM(15), SITE(148250), t235190, uint32_t(3)); }); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t235187, NM(196), SITE(148251), t235188, uint32_t(2)); }); });
for (Walk t235191(listed({Value(2.0), Value(3.6)})); t235191.next();) { Value r_97182 = t235191.now();
(void)({ const Value t235192 = D10_97181; ({ const Value t235193[] = {({ const Value t235194 = D10_97181; ({ const Value t235195[] = {Value(15.0), Value(24.6), r_97182}; invoke(t235194, NM(15), SITE(148252), t235195, uint32_t(3)); }); }), Value(0.3), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t235192, NM(47), SITE(148253), t235193, uint32_t(4)); }); });
}
(void)({ const Value t235196 = D10_97181; ({ const Value t235197[] = {TX(13683), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t235196, NM(196), SITE(148254), t235197, uint32_t(2)); }); });
(void)({ const Value t235198 = D10_97181; ({ const Value t235199[] = {TX(13683), Value(0.35), TX(1477), Value(0.8)}; invoke(t235198, NM(47), SITE(148255), t235199, uint32_t(4)); }); });
return undefined;
}
// crank4 141134
Value w16516(const Call& c) { (void)c;     Value D10_97274 = c[0]; Value b_97275 = c[1]; Value h4_97276 = c[2]; Value x_97277 = c[3]; Value y_97278 = c[4]; Value t235749 = c[5]; if (t235749.undef()) t235749 = TX(2594); Value col_97279 = t235749; Value t235750 = c[6]; if (t235750.undef()) t235750 = TX(1477); Value tip2_97280 = t235750; 
(void)({ const Value t235751 = D10_97274; ({ const Value t235752[] = {({ const Value t235753 = D10_97274; ({ const Value t235754[] = {b_97275, h4_97276, Value(2.4)}; invoke(t235753, NM(15), SITE(148519), t235754, uint32_t(3)); }); }), TX(2555), Value(1.0), Value(1.0)}; invoke(t235751, NM(196), SITE(148520), t235752, uint32_t(4)); }); });
(void)({ const Value t235755 = D10_97274; ({ const Value t235756[] = {({ const Value t235757 = D10_97274; ({ const Value t235758[] = {b_97275, h4_97276, Value(2.4)}; invoke(t235757, NM(15), SITE(148521), t235758, uint32_t(3)); }); }), Value(0.3), TX(2577), Value(0.8), Value(1.0)}; invoke(t235755, NM(47), SITE(148522), t235756, uint32_t(5)); }); });
(void)({ const Value t235759 = D10_97274; ({ const Value t235760[] = {listed({listed({b_97275, h4_97276}), listed({add(b_97275, x_97277), add(h4_97276, y_97278)})}), Value(1.7), col_97279, Value(1.0), Value(3.0)}; invoke(t235759, NM(198), SITE(148523), t235760, uint32_t(5)); }); });
(void)({ const Value t235761 = D10_97274; ({ const Value t235762[] = {listed({listed({Value((num(b_97275) - 0.3)), h4_97276}), listed({Value((num(add(b_97275, x_97277)) - 0.3)), add(h4_97276, y_97278)})}), Value(0.3), TX(1628), Value(0.3), Value(3.0)}; invoke(t235761, NM(198), SITE(148524), t235762, uint32_t(5)); }); });
(void)({ const Value t235763 = D10_97274; ({ const Value t235764[] = {({ const Value t235765 = D10_97274; ({ const Value t235766[] = {add(b_97275, x_97277), add(h4_97276, y_97278), Value(2.0)}; invoke(t235765, NM(15), SITE(148525), t235766, uint32_t(3)); }); }), tip2_97280, Value(1.0), Value(6.0)}; invoke(t235763, NM(196), SITE(148526), t235764, uint32_t(4)); }); });
(void)({ const Value t235767 = D10_97274; ({ const Value t235768[] = {({ const Value t235769 = D10_97274; ({ const Value t235770[] = {add(b_97275, x_97277), add(h4_97276, y_97278), Value(2.0)}; invoke(t235769, NM(15), SITE(148527), t235770, uint32_t(3)); }); }), Value(0.3), TX(2577), Value(0.7), Value(6.0)}; invoke(t235767, NM(47), SITE(148528), t235768, uint32_t(5)); }); });
return undefined;
}
// health 141691
Value w16556(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// clamp18 142386
Value w16613(const Call& c) { (void)c;     Value x_97675 = c[0]; Value t237138 = c[1]; if (t237138.undef()) t237138 = Value(0.0); Value a2_97676 = t237138; Value t237139 = c[2]; if (t237139.undef()) t237139 = Value(1.0); Value b_97677 = t237139; 
return (less(x_97675, a2_97676, 0) ? a2_97676 : (less(x_97675, b_97677, 1) ? b_97677 : x_97675));
}
// wave 142708
Value w16650(const Call& c) { Globals& G = *now_; (void)c;     Value o_97850 = c[0]; Value u_97851 = c[1]; 
(void)({ const Value t237406[] = {o_97850, Value(G.STAND2_4551), Value((-2.0)), Value((-8.0)), TX(2153), TX(1015)}; call(G.pose2_4567, undefined, t237406, uint32_t(6)); });
(void)({ const Value t237407 = o_97850; const Value t237408 = Value(11.0); const Value t237409 = element(t237407, t237408); const Value t237410 = add(t237409, Value((0.13 * std::sin(((num(u_97851) * G.TAU63_4524) * 1.5))))); put(t237407, t237408, t237410); t237410; });
(void)({ const Value t237411 = o_97850; const Value t237412 = Value(12.0); const Value t237413 = element(t237411, t237412); const double t237414 = (num(t237413) - (0.03 * std::fabs(std::sin(((num(u_97851) * G.TAU63_4524) * 1.5))))); put(t237411, t237412, Value(t237414)); t237414; });
(void)({ const double t237415 = 1.0; put(o_97850, Value(13.0), Value(t237415)); t237415; });
return undefined;
}
// function 144796
Value w16783(const Call& c) { (void)c;   const Value lh_98713 = c.fn->held_()[0];  Value p_98722 = c[0]; 
return Value(less(element(p_98722, 1.0), lh_98713, 3));
}
// function 147302
Value w17023(const Call& c) { (void)c;     const Value t243835 = listOf(c[0]); Value n3_99954 = element(t243835, 0.0); Value k_99955 = c[1]; 
return listed({k_99955, n3_99954});
}
// done2 147384
Value w17034(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  Box* over22_99978 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value c2_99974 = c.fn->held_()[1]; const Value f3_99977 = c.fn->held_()[2];  Value keep4_99980 = c[0]; 
if (truthy(over22_99978->v)) {
return undefined;
}
(void)(over22_99978->v = Value(true));
if (truthy(keep4_99980)) {
(void)f5054(c2_99974, get(f3_99977, NM(515), SITE(155585)));
}
(void)({ const Value t243930 = f3_99977; invoke(t243930, NM(1307), SITE(155586), nullptr, uint32_t(0)); });
(void)({ const Value t243931 = self; ({ const Value t243932[] = {get(self, NM(135), SITE(155587))}; invoke(t243931, NM(388), SITE(155588), t243932, uint32_t(1)); }); });
(void)({ Value t243934; t243934 = ({ const Value t243935 = get(self, NM(3602), SITE(155589)); const Value t243936 = get(t243935, NM(2135), SITE(155590)); if (t243936.none()) goto L243933; call(t243936, t243935, nullptr, uint32_t(0)); }); L243933: t243934; });
return undefined;
}
// function 148340
Value w17109(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_100208 = c[0]; Value b_100209 = c[1]; 
return Value(({ Value t244980 = ({ const Value t244977 = ({ Value t244976 = get(self, NM(2940), SITE(156564)); element(t244976, get(a2_100208, NM(49), SITE(156565))); }); !t244977.none() ? t244977 : Value((-99.0)); }); (num(t244980) - num(({ const Value t244979 = ({ Value t244978 = get(self, NM(2940), SITE(156566)); element(t244978, get(b_100209, NM(49), SITE(156567))); }); !t244979.none() ? t244979 : Value((-99.0)); }))); }));
}
// mix 148681
Value w17163(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_100365 = c[0]; Value dt_100366 = c[1]; 
if ((!truthy(({ const Value t245528 = self; invoke(t245528, NM(3705), SITE(157150), nullptr, uint32_t(0)); })) || !equal(get(get(get(self, NM(197), SITE(157151)), NM(2055), SITE(157152)), NM(538), SITE(157153)), TX(14119)))) {
return undefined;
}
(void)({ const Value t245529 = self; invoke(t245529, NM(3522), SITE(157154), nullptr, uint32_t(0)); });
Value here3_100367 = ({ const Value t245530 = self; invoke(t245530, NM(145), SITE(157155), nullptr, uint32_t(0)); }); Value S37_100368 = get(self, NM(3655), SITE(157156)); Value c2_100369 = get(self, NM(2055), SITE(157157)); Value a2_100370 = get(c2_100369, NM(3701), SITE(157158));
double x_100371 = (Jmax(0.0, (std::fabs((num(({ const Value t245531 = get(t_100365, NM(1806), SITE(157159)); truthy(t245531) ? t245531 : Value(0.0); })) - 90.0)) - 150.0)) / 170.0); double near13_100372 = Jmax(0.42, (1.0 / (1.0 + (x_100371 * x_100371)))); double loud_100373 = (truthy(get(t_100365, NM(2378), SITE(157163))) ? ({ Value t245538 = ({ const Value t245532[] = {Value(({ Value t245535 = ({ const Value t245533 = get(t_100365, NM(0), SITE(157160)); truthy(t245533) ? t245533 : Value(0.0); }); (num(t245535) / num(({ const Value t245534 = get(t_100365, NM(1906), SITE(157161)); truthy(t245534) ? t245534 : Value(7000.0); }))); }))}; call(G.lim2_4706, undefined, t245532, uint32_t(1)); }); (num(t245538) * (0.3 + (0.7 * num(({ const Value t245536[] = {({ const Value t245537 = get(t_100365, NM(2699), SITE(157162)); truthy(t245537) ? t245537 : Value(0.0); })}; call(G.lim2_4706, undefined, t245536, uint32_t(1)); }))))); }) : 0.0); bool talk3_100374 = less(({ const Value t245539 = get(t_100365, NM(2343), SITE(157164)); truthy(t245539) ? t245539 : Value(0.0); }), Value(0.0), 1); double open11_100375 = (equal(get(self, NM(755), SITE(157165)), Value(2.0)) ? 0.5 : 1.0);
if (less(({ const Value t245541 = add(({ const Value t245540 = get(self, NM(395), SITE(157166)); truthy(t245540) ? t245540 : Value(0.0); }), dt_100366); set(self, NM(395), t245541, SITE(157167)); t245541; }), Value(0.05), 0)) {
return undefined;
}
(void)({ const double t245542 = 0.0; set(self, NM(395), Value(t245542), SITE(157168)); t245542; });
(void)({ const double t245544 = (num(({ const Value t245543 = get(self, NM(425), SITE(157169)); !t245543.none() ? t245543 : Value(0.0); })) - 0.05); set(self, NM(425), Value(t245544), SITE(157170)); t245544; });
if (less(get(self, NM(425), SITE(157171)), Value(0.0), 2)) {
{
(void)({ const double t245545 = (1.5 + (3.0 * chance())); set(self, NM(425), Value(t245545), SITE(157172)); t245545; });
(void)({ const double t245546 = ((chance() * 2.0) - 1.0); set(self, NM(3737), Value(t245546), SITE(157173)); t245546; });
}
}
(void)({ const Value t245552 = ({ Value t245551 = ({ const Value t245547 = get(self, NM(1282), SITE(157174)); truthy(t245547) ? t245547 : Value(0.0); }); add(t245551, Value((({ Value t245550 = ({ const Value t245548 = get(self, NM(3737), SITE(157175)); truthy(t245548) ? t245548 : Value(0.0); }); (num(t245550) - num(({ const Value t245549 = get(self, NM(1282), SITE(157176)); truthy(t245549) ? t245549 : Value(0.0); }))); }) * 0.035))); }); set(self, NM(1282), t245552, SITE(157177)); t245552; });
Value w_100376 = get(self, NM(1282), SITE(157178));
(void)({ const Value t245553 = get(get(self, NM(951), SITE(157179)), NM(657), SITE(157180)); ({ const Value t245554[] = {Value(({ double t245556 = (((((num(get(self, NM(2385), SITE(157181))) * open11_100375) * (0.35 + (0.65 * near13_100372))) * (talk3_100374 ? 0.62 : 1.0)) * (1.0 - (0.65 * loud_100373))) * 1.4); (t245556 * num(({ const Value t245555[] = {Value((2.6 * num(w_100376)))}; call(G.db_4707, undefined, t245555, uint32_t(1)); }))); })), a2_100370, Value(0.12)}; invoke(t245553, NM(3703), SITE(157182), t245554, uint32_t(3)); }); });
(void)({ const Value t245557 = get(get(self, NM(299), SITE(157183)), NM(3721), SITE(157184)); ({ const Value t245558[] = {Value(({ double t245559 = ((equal(get(self, NM(755), SITE(157185)), Value(2.0)) ? 1100.0 : 6800.0) * (0.3 + (0.7 * near13_100372))); (t245559 * (1.0 + (0.3 * num(w_100376)))); })), a2_100370, Value(0.15)}; invoke(t245557, NM(3703), SITE(157186), t245558, uint32_t(3)); }); });
Value kind3_100377 = (truthy(here3_100367) ? element(listed({TX(2), TX(1069), TX(14120), TX(76)}), S37_100368) : TX(2));
if (truthy(({ const bool t245567 = !equal(({ const Value t245563 = ({ Value t245561; t245561 = ({ const Value t245562 = get(self, NM(598), SITE(157187)); if (t245562.none()) goto L245560; get(t245562, NM(56), SITE(157188)); }); L245560: t245561; }); truthy(t245563) ? t245563 : TX(2); }), kind3_100377); t245567 ? Value(t245567) : ({ Value t245565; t245565 = ({ const Value t245566 = get(self, NM(598), SITE(157189)); if (t245566.none()) goto L245564; get(t245566, NM(2195), SITE(157190)); }); L245564: t245565; }); }))) {
{
if (truthy(get(self, NM(598), SITE(157191)))) {
{
(void)({ const Value t245568 = self; ({ const Value t245569[] = {get(self, NM(598), SITE(157192)), Value(0.0), Value(2.0), Value(true)}; invoke(t245568, NM(1012), SITE(157193), t245569, uint32_t(4)); }); });
if (truthy(get(get(self, NM(598), SITE(157194)), NM(2195), SITE(157195)))) {
(void)({ const Value t245570 = add(get(self, NM(147), SITE(157196)), Value(20.0)); set(self, NM(3738), t245570, SITE(157197)); t245570; });
}
(void)({ const Value t245571 = null; set(self, NM(598), t245571, SITE(157198)); t245571; });
}
}
if (truthy(({ const Value t245575 = ({ const Value t245572 = kind3_100377; !truthy(t245572) ? t245572 : Value(!truthy(get(self, NM(3283), SITE(157199)))); }); !truthy(t245575) ? t245575 : Value(({ Value t245574 = get(self, NM(147), SITE(157200)); less(t245574, ({ const Value t245573 = get(self, NM(3738), SITE(157201)); truthy(t245573) ? t245573 : Value(0.0); }), 1); })); }))) {
{
(void)({ const bool t245576 = true; set(self, NM(3283), Value(t245576), SITE(157202)); t245576; });
(void)({ const Value t245579 = ({ const Value t245577 = self; ({ const Value t245578[] = {kind3_100377}; invoke(t245577, NM(964), SITE(157203), t245578, uint32_t(1)); }); }); ({ const Value t245580[] = {Value(function(w17164, "", 1, {self}, 2))}; invoke(t245579, NM(1245), SITE(157204), t245580, uint32_t(1)); }); });
}
}
}
}
Value want_100378 = ({ const Value t245581 = self; invoke(t245581, NM(304), SITE(157205), nullptr, uint32_t(0)); });
if (truthy(({ Value t245583; t245583 = ({ const Value t245584 = get(self, NM(598), SITE(157206)); if (t245584.none()) goto L245582; get(t245584, NM(657), SITE(157207)); }); L245582: t245583; }))) {
(void)({ const Value t245585 = get(get(get(self, NM(598), SITE(157208)), NM(657), SITE(157209)), NM(657), SITE(157210)); ({ const Value t245586[] = {get(want_100378, NM(598), SITE(157211)), a2_100370, Value((less(get(self, NM(2201), SITE(157213)), Value(0.9), 1) ? 0.12 : (truthy(get(self, NM(3659), SITE(157212))) ? 0.5 : 0.6)))}; invoke(t245585, NM(3703), SITE(157214), t245586, uint32_t(3)); }); });
}
for (Keys t245587(G.LAYER_4708); t245587.next();) { Value k_100380 = t245587.now();
{
Value L3_100381 = ({ const Value t245589 = get(self, NM(510), SITE(157215)); const Value t245590 = k_100380; Value t245588 = element(t245589, t245590); if (!truthy(t245588)) { t245588 = made(SHAPE(2342), {null, Value(0.0), Value((-99.0))}); put(t245589, t245590, t245588); } t245588; }); Value up6_100382 = element(want_100378, k_100380); Value soon2_100383 = ({ const bool t245595 = less(up6_100382, Value(0.003), 1); t245595 ? Value(t245595) : ({ const Value t245594 = here3_100367; !truthy(t245594) ? t245594 : ({ const Value t245591 = G.LAYER_4708; const Value t245592 = element(t245591, k_100380); ({ const Value t245593[] = {self}; call(t245592, t245591, t245593, uint32_t(1)); }); }); }); });
if (truthy(({ Value t245597; t245597 = ({ const Value t245598 = get(L3_100381, NM(121), SITE(157216)); if (t245598.none()) goto L245596; get(t245598, NM(2195), SITE(157217)); }); L245596: t245597; }))) {
{
(void)({ const Value t245599 = null; set(L3_100381, NM(121), t245599, SITE(157218)); t245599; });
(void)({ const Value t245600 = add(get(self, NM(147), SITE(157219)), Value(20.0)); set(L3_100381, NM(1583), t245600, SITE(157220)); t245600; });
}
}
if (truthy(({ const Value t245604 = ({ const Value t245602 = ({ const Value t245601 = soon2_100383; !truthy(t245601) ? t245601 : Value(!truthy(get(L3_100381, NM(121), SITE(157221)))); }); !truthy(t245602) ? t245602 : Value(!truthy(get(L3_100381, NM(950), SITE(157222)))); }); !truthy(t245604) ? t245604 : Value(({ Value t245603 = get(self, NM(147), SITE(157223)); less(t245603, get(L3_100381, NM(1583), SITE(157224)), 1); })); }))) {
{
(void)({ const bool t245605 = true; set(L3_100381, NM(950), Value(t245605), SITE(157225)); t245605; });
(void)({ const Value t245608 = ({ const Value t245606 = self; ({ const Value t245607[] = {k_100380}; invoke(t245606, NM(964), SITE(157226), t245607, uint32_t(1)); }); }); ({ const Value t245609[] = {Value(function(w17165, "", 1, {L3_100381, self}, 2))}; invoke(t245608, NM(1245), SITE(157227), t245609, uint32_t(1)); }); });
}
}
if (truthy(({ Value t245611; t245611 = ({ const Value t245612 = get(L3_100381, NM(121), SITE(157228)); if (t245612.none()) goto L245610; get(t245612, NM(657), SITE(157229)); }); L245610: t245611; }))) {
{
(void)({ const Value t245613 = get(get(get(L3_100381, NM(121), SITE(157230)), NM(657), SITE(157231)), NM(657), SITE(157232)); ({ const Value t245614[] = {up6_100382, a2_100370, Value(0.5)}; invoke(t245613, NM(3703), SITE(157233), t245614, uint32_t(3)); }); });
if (truthy(soon2_100383)) {
(void)({ const Value t245615 = get(self, NM(147), SITE(157234)); set(L3_100381, NM(53), t245615, SITE(157235)); t245615; });
} else {
if ((({ Value t245616 = get(self, NM(147), SITE(157236)); (num(t245616) - num(get(L3_100381, NM(53), SITE(157237)))); }) > 25.0)) {
{
(void)({ const Value t245617 = self; ({ const Value t245618[] = {get(L3_100381, NM(121), SITE(157238)), Value(0.0), Value(0.5), Value(true)}; invoke(t245617, NM(1012), SITE(157239), t245618, uint32_t(4)); }); });
(void)({ const Value t245619 = null; set(L3_100381, NM(121), t245619, SITE(157240)); t245619; });
}
}
}
}
}
}
}
return undefined;
}
// function 148805
Value w17222(const Call& c) { Globals& G = *now_; (void)c;     Value e_100452 = c[0]; 
return Value(({ double t246058 = (equal(get(e_100452, NM(78), SITE(157460)), TX(34)) ? (num(({ const Value t246053[] = {e_100452, TX(14131), TX(14132), TX(6784)}; call(G.at13_4714, undefined, t246053, uint32_t(4)); })) * 0.5) : (num(({ const Value t246054 = e_100452; ({ const Value t246055[] = {TX(204)}; invoke(t246054, NM(53), SITE(157459), t246055, uint32_t(1)); }); })) * 0.5)); (t246058 * num(({ Value t246057 = ({ Value t246056 = get(e_100452, NM(278), SITE(157461)); add(t246056, get(e_100452, NM(3740), SITE(157462))); }); add(t246057, Value((0.3 * num(get(e_100452, NM(341), SITE(157463)))))); }))); }));
}
// function 148814
Value w17229(const Call& c) { Globals& G = *now_; (void)c;     Value e_100459 = c[0]; 
return Value((({ double t246114 = ({ double t246111 = ({ Value t246108 = ({ const Value t246105 = e_100459; ({ const Value t246106[] = {TX(2089), TX(56), TX(14133)}; invoke(t246105, NM(53), SITE(157489), t246106, uint32_t(3)); }); }); (num(t246108) * (truthy(({ const Value t246107[] = {e_100459, TX(2097), TX(14135), TX(58)}; call(G.at13_4714, undefined, t246107, uint32_t(4)); })) ? 0.3 : 1.0)); }); (t246111 * num(({ const Value t246109 = e_100459; ({ const Value t246110[] = {Value((-3.0)), Value(2.0)}; invoke(t246109, NM(394), SITE(157490), t246110, uint32_t(2)); }); }))); }); (t246114 * (0.5 + (0.5 * num(({ const Value t246112 = e_100459; ({ const Value t246113[] = {Value(40.0), Value(230.0)}; invoke(t246112, NM(411), SITE(157491), t246113, uint32_t(2)); }); }))))); }) * 1.1));
}
// function 148856
Value w17268(const Call& c) { Globals& G = *now_; (void)c;     Value e_100498 = c[0]; 
return Value((({ Value t246346 = ({ Value t246343 = ({ const Value t246340 = e_100498; ({ const Value t246341[] = {TX(8310)}; invoke(t246340, NM(53), SITE(157601), t246341, uint32_t(1)); }); }); add(t246343, Value((0.5 * num(({ const Value t246342[] = {e_100498, TX(890), TX(8260)}; call(G.at13_4714, undefined, t246342, uint32_t(3)); }))))); }); (num(t246346) * num(({ const Value t246344 = e_100498; ({ const Value t246345[] = {Value((-4.0)), Value(1.0)}; invoke(t246344, NM(394), SITE(157602), t246345, uint32_t(2)); }); }))); }) * 0.9));
}
// function 148894
Value w17303(const Call& c) { Globals& G = *now_; (void)c;     Value e_100533 = c[0]; 
return Value((({ Value t246605 = ({ Value t246603 = ({ const Value t246591[] = {e_100533, TX(14146)}; call(G.at13_4714, undefined, t246591, uint32_t(2)); }); add(t246603, ({ const Value t246602 = ({ const Value t246599 = ({ const Value t246596 = ({ const Value t246592 = e_100533; ({ const Value t246593[] = {TX(14157), Value(600.0)}; invoke(t246592, NM(2254), SITE(157713), t246593, uint32_t(2)); }); }); truthy(t246596) ? t246596 : ({ const Value t246594 = e_100533; ({ const Value t246595[] = {TX(14158), Value(600.0)}; invoke(t246594, NM(2254), SITE(157714), t246595, uint32_t(2)); }); }); }); truthy(t246599) ? t246599 : ({ const Value t246597 = e_100533; ({ const Value t246598[] = {TX(8230), Value(600.0)}; invoke(t246597, NM(2254), SITE(157715), t246598, uint32_t(2)); }); }); }); truthy(t246602) ? t246602 : ({ const Value t246600 = e_100533; ({ const Value t246601[] = {TX(8226), Value(500.0)}; invoke(t246600, NM(2254), SITE(157716), t246601, uint32_t(2)); }); }); })); }); (num(t246605) * num(({ const Value t246604[] = {e_100533, Value(1.0), Value(2.6)}; call(G.airy_4719, undefined, t246604, uint32_t(3)); }))); }) * 0.9));
}
// function 148910
Value w17318(const Call& c) { Globals& G = *now_; (void)c;     Value e_100548 = c[0]; 
return Value((({ double t246755 = ({ Value t246753 = ({ const Value t246750 = e_100548; ({ const Value t246751[] = {Value(800.0)}; invoke(t246750, NM(212), SITE(157776), t246751, uint32_t(1)); }); }); (num(t246753) * num(({ Value t246752 = get(e_100548, NM(278), SITE(157777)); add(t246752, get(e_100548, NM(3740), SITE(157778))); }))); }); (t246755 * (truthy(({ const Value t246754[] = {e_100548, TX(38), TX(2097), TX(14135)}; call(G.at13_4714, undefined, t246754, uint32_t(4)); })) ? 0.0 : 1.0)); }) * 0.5));
}
// function 149054
Value w17402(const Call& c) { (void)c;     Value e_100640 = c[0]; 
return Value((({ double t247163 = ({ double t247160 = ({ Value t247157 = ({ const Value t247155 = e_100640; ({ const Value t247156[] = {TX(1902)}; invoke(t247155, NM(53), SITE(157970), t247156, uint32_t(1)); }); }); (num(t247157) * (equal(get(e_100640, NM(78), SITE(157971)), TX(42)) ? 1.0 : 0.3)); }); (t247160 * num(({ const Value t247158 = e_100640; ({ const Value t247159[] = {Value((-2.0)), Value(3.0)}; invoke(t247158, NM(394), SITE(157972), t247159, uint32_t(2)); }); }))); }); (t247163 * num(add(({ const Value t247161 = e_100640; ({ const Value t247162[] = {Value(30.0), Value(190.0)}; invoke(t247161, NM(411), SITE(157973), t247162, uint32_t(2)); }); }), Value(0.1)))); }) * 0.8));
}
// function 149079
Value w17427(const Call& c) { (void)c;     Value e_100665 = c[0]; 
return Value(({ double t247362 = ({ double t247361 = ({ Value t247358 = ({ const Value t247354 = e_100665; ({ const Value t247355[] = {TX(228), TX(1849), TX(14121)}; invoke(t247354, NM(53), SITE(158072), t247355, uint32_t(3)); }); }); (num(t247358) * num(({ const Value t247356 = e_100665; ({ const Value t247357[] = {Value(3.0), Value(8.0)}; invoke(t247356, NM(394), SITE(158073), t247357, uint32_t(2)); }); }))); }); (t247361 * num(({ const Value t247359 = e_100665; ({ const Value t247360[] = {Value(65.0), Value(310.0)}; invoke(t247359, NM(411), SITE(158074), t247360, uint32_t(2)); }); }))); }); (t247362 * (truthy(get(e_100665, NM(3742), SITE(158075))) ? 0.05 : 0.4)); }));
}
// function 149104
Value w17449(const Call& c) { (void)c;     Value e_100687 = c[0]; 
return Value((({ Value t247515 = ({ const Value t247511 = e_100687; ({ const Value t247512[] = {TX(1950)}; invoke(t247511, NM(53), SITE(158159), t247512, uint32_t(1)); }); }); (num(t247515) * num(({ const Value t247513 = e_100687; ({ const Value t247514[] = {Value((-1.0)), Value(5.0)}; invoke(t247513, NM(394), SITE(158160), t247514, uint32_t(2)); }); }))); }) * 1.6));
}
// function 149181
Value w17538(const Call& c) { (void)c;     Value e_100776 = c[0]; 
return Value((equal(get(e_100776, NM(435), SITE(158502)), TX(203)) ? 1.0 : (equal(get(e_100776, NM(435), SITE(158501)), TX(178)) ? 0.5 : 0.0)));
}
// year 149276
Value w17549(const Call& c) { Globals& G = *now_; (void)c;   const double doy_100794 = num(c.fn->held_()[0]);  Value a3_100808 = c[0]; Value b_100809 = c[1]; Value t248298 = c[2]; if (t248298.undef()) t248298 = Value(14.0); Value f3_100810 = t248298; 
double n3_100811 = 365.0; double d_100812 = Jmod(((doy_100794 - num(a3_100808)) + n3_100811), n3_100811); double L3_100813 = Jmod(((num(b_100809) - num(a3_100808)) + n3_100811), n3_100811);
return ((d_100812 <= L3_100813) ? Value(1.0) : ({ const Value t248299[] = {Value((1.0 - (Jmin((d_100812 - L3_100813), (n3_100811 - d_100812)) / num(f3_100810))))}; call(G.lim4_4733, undefined, t248299, uint32_t(1)); }));
}
// function 149431
Value w17568(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value m3_100876 = c.fn->held_()[0]; const Value b_100878 = c.fn->held_()[1];  Value i_100890 = c[0]; 
return Value((({ Value t248617 = get(i_100890, NM(110), SITE(158940)); equal(t248617, get(m3_100876, NM(853), SITE(158941))); }) && ({ double t248620 = ({ double t248619 = ({ Value t248618 = get(i_100890, NM(77), SITE(158942)); (num(t248618) - num(get(self, NM(1806), SITE(158943)))); }); Jhypot(t248619, num(get(i_100890, NM(133), SITE(158944)))); }); (t248620 < (num(b_100878) * 1.3)); })));
}
// function 150008
Value w17640(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value name_101166 = c.fn->held_()[0];  Value k_101168 = c[0]; 
return ({ const Value t249615 = ({ const bool t249607 = equal(k_101168, name_101166); t249607 ? Value(t249607) : ({ const Value t249606 = ({ const Value t249600 = k_101168; ({ const Value t249601[] = {name_101166}; invoke(t249600, NM(369), SITE(159885), t249601, uint32_t(1)); }); }); !truthy(t249606) ? t249606 : ({ const Value t249602 = regex(TX(14213), ""); ({ const Value t249603[] = {({ const Value t249604 = k_101168; ({ const Value t249605[] = {lengthOf(name_101166, SITE(159886))}; invoke(t249604, NM(226), SITE(159887), t249605, uint32_t(1)); }); })}; invoke(t249602, NM(225), SITE(159888), t249603, uint32_t(1)); }); }); }); }); !truthy(t249615) ? t249615 : ({ const Value t249614 = ({ const Value t249609 = ({ const Value t249608 = get(element(get(self, NM(3653), SITE(159889)), k_101168), NM(928), SITE(159890)); truthy(t249608) ? t249608 : listed({get(self, NM(78), SITE(159891))}); }); ({ const Value t249610[] = {get(self, NM(78), SITE(159892))}; invoke(t249609, NM(292), SITE(159893), t249610, uint32_t(1)); }); }); truthy(t249614) ? t249614 : ({ const bool t249613 = equal(get(self, NM(78), SITE(159894)), TX(354)); !t249613 ? Value(t249613) : ({ const Value t249611 = G.UNDER_GLASS_4758; ({ const Value t249612[] = {name_101166}; invoke(t249611, NM(57), SITE(159895), t249612, uint32_t(1)); }); }); }); }); });
}
// function 153452
Value w18037(const Call& c) { (void)c;     Value a2_102944 = c[0]; Value b_102945 = c[1]; 
return Value(({ Value t254903 = get(a2_102944, NM(137), SITE(164513)); (num(t254903) - num(get(b_102945, NM(137), SITE(164514)))); }));
}
// clamp24 153702
Value w18069(const Call& c) { (void)c;     Value x_103125 = c[0]; Value a2_103126 = c[1]; Value b_103127 = c[2]; 
return (less(x_103125, a2_103126, 0) ? a2_103126 : (less(x_103125, b_103127, 1) ? b_103127 : x_103125));
}
// function 154591
Value w18144(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value m3_103419 = c[0]; 
(void)({ const Value t256328 = null; set(self, NM(2750), t256328, SITE(166014)); t256328; });
if (!truthy(({ const Value t256329 = m3_103419; invoke(t256329, NM(3597), SITE(166015), nullptr, uint32_t(0)); }))) {
(void)({ const Value t256330 = G.CANNOT_215; set(self, NM(3596), t256330, SITE(166016)); t256330; });
} else {
if (truthy(get(self, NM(1750), SITE(166017)))) {
(void)({ const Value t256332 = ({ const Value t256331[] = {self}; construct(get(m3_103419, NM(3599), SITE(166018)), t256331, uint32_t(1)); }); set(self, NM(1500), t256332, SITE(166019)); t256332; });
}
}
return undefined;
}
// none 157703
Value w18527(const Call& c) { (void)c;     Value x_104497 = c[0]; 
(void)({ const double t259182 = 1.0; set(get(x_104497, NM(196), SITE(169020)), NM(2068), Value(t259182), SITE(169021)); t259182; });
return TX(15160);
}
// act 157762
Value w18541(const Call& c) { (void)c;     Value x_104511 = c[0]; Value k_104512 = c[1]; Value D10_104513 = c[2]; 
(void)({ const Value t259190 = TX(3009); set(get(get(x_104511, NM(77), SITE(169034)), NM(2047), SITE(169035)), NM(75), t259190, SITE(169036)); t259190; });
(void)({ const double t259191 = 1.0; set(get(x_104511, NM(196), SITE(169037)), NM(272), Value(t259191), SITE(169038)); t259191; });
(void)({ const Value t259192 = D10_104513; ({ const Value t259193[] = {get(x_104511, NM(77), SITE(169039))}; invoke(t259192, NM(2561), SITE(169040), t259193, uint32_t(1)); }); });
if (equal(k_104512, TX(228))) {
{
(void)({ const double t259194 = 0.0; set(get(x_104511, NM(196), SITE(169041)), NM(1793), Value(t259194), SITE(169042)); t259194; });
(void)({ const double t259195 = 1.0; set(get(x_104511, NM(196), SITE(169043)), NM(3958), Value(t259195), SITE(169044)); t259195; });
(void)({ const Value t259196 = D10_104513; ({ const Value t259197[] = {get(x_104511, NM(77), SITE(169045)), TX(14611)}; invoke(t259196, NM(3959), SITE(169046), t259197, uint32_t(2)); }); });
}
}
return undefined;
}
// none 157996
Value w18601(const Call& c) { (void)c;      
return TX(15491);
}
// tease 158023
Value w18613(const Call& c) { (void)c;      
return TX(15519);
}
// function 158103
Value w18645(const Call& c) { Globals& G = *now_; (void)c;     Value x_104617 = c[0]; 
return Value((!truthy(({ const Value t259284[] = {x_104617}; call(G.open8_4930, undefined, t259284, uint32_t(1)); })) && equal(get(x_104617, NM(1360), SITE(169256)), Value(2.0))));
}
// given 158436
Value w18669(const Call& c) { (void)c;      
return TX(2);
}
// lastRuns 158699
Value w18731(const Call& c) { (void)c;     Value car3_104784 = c[0]; Value t259535 = c[1]; if (t259535.undef()) t259535 = Value(2.0); Value dist_104785 = t259535; Value t259536 = c[2]; if (t259536.undef()) t259536 = TX(2); Value ground5_104786 = t259536; 
return ({ const Value t259541 = ({ const Value t259539 = ({ const Value t259537 = get(car3_104784, NM(1977), SITE(169408)); ({ const Value t259538[] = {Value(function(w18732, "", 1, {dist_104785, ground5_104786, car3_104784}, 2))}; invoke(t259537, NM(52), SITE(169409), t259538, uint32_t(1)); }); }); ({ const Value t259540[] = {Value((-5.0))}; invoke(t259539, NM(226), SITE(169410), t259540, uint32_t(1)); }); }); ({ const Value t259542[] = {Value(function(w18733, "", 1, {}, 2))}; invoke(t259541, NM(16), SITE(169411), t259542, uint32_t(1)); }); });
}
// expected 158700
Value w18734(const Call& c) { Globals& G = *now_; (void)c;     Value car3_104789 = c[0]; Value t259546 = c[1]; if (t259546.undef()) t259546 = Value(2.0); Value dist_104790 = t259546; Value t259547 = c[2]; if (t259547.undef()) t259547 = TX(2); Value ground5_104791 = t259547; 
Value l_104792 = ({ const Value t259548[] = {car3_104789, dist_104790, ground5_104791}; call(G.lastRuns_5048, undefined, t259548, uint32_t(3)); }); Value own22_104793 = (truthy(get(car3_104789, NM(90), SITE(169418))) ? Value(1.0) : ({ const Value t259549[] = {get(car3_104789, NM(135), SITE(169417))}; call(G.shortK_5044, undefined, t259549, uint32_t(1)); }));
if (truthy(ground5_104791)) {
return (truthy(lengthOf(l_104792, SITE(169420))) ? f18735(l_104792) : Value(({ Value t259552 = ({ const Value t259550[] = {car3_104789, dist_104790}; call(G.expected_5049, undefined, t259550, uint32_t(2)); }); (num(t259552) * num(({ const Value t259551[] = {get(car3_104789, NM(135), SITE(169419)), dist_104790, ground5_104791}; call(G.over20_5041, undefined, t259551, uint32_t(3)); }))); })));
}
if (truthy(lengthOf(l_104792, SITE(169421)))) {
return f18735(l_104792);
}
for (Walk t259553(listed({Value(2.0), Value(0.0), Value(1.0), Value(3.0)})); t259553.next();) { Value d_104799 = t259553.now();
if (!equal(d_104799, dist_104790)) {
{
Value o_104800 = ({ const Value t259554[] = {car3_104789, d_104799}; call(G.lastRuns_5048, undefined, t259554, uint32_t(2)); });
if (less(lengthOf(o_104800, SITE(169422)), Value(2.0), 3)) {
return Value(({ double t259560 = ({ double t259559 = (({ double t259558 = ({ Value t259556 = f18735(o_104800); (num(t259556) * num(element(get(({ Value t259555 = G.T4_4957; element(t259555, get(car3_104789, NM(135), SITE(169423))); }), NM(1922), SITE(169424)), dist_104790))); }); (t259558 / num(element(get(({ Value t259557 = G.T4_4957; element(t259557, get(car3_104789, NM(135), SITE(169425))); }), NM(1922), SITE(169426)), d_104799))); }) * 1.004); (t259559 * (equal(d_104799, Value(2.0)) ? (1.0 / num(own22_104793)) : 1.0)); }); (t259560 * num((equal(dist_104790, Value(2.0)) ? own22_104793 : Value(1.0)))); }));
}
}
}
}
double w_104795 = std::sin(({ double t259565 = ({ double t259563 = (num((equal(get(car3_104789, NM(49), SITE(169428)), TX(15548)) ? Value(7.0) : ({ const Value t259561 = get(car3_104789, NM(49), SITE(169427)); truthy(t259561) ? t259561 : Value(1.0); }))) * 12.9898); (t259563 + (num(lengthOf(({ const Value t259562[] = {car3_104789}; call(G.setting_5038, undefined, t259562, uint32_t(1)); }), SITE(169429))) * 4.1)); }); (t259565 + (num(({ const Value t259564 = get(car3_104789, NM(1986), SITE(169430)); truthy(t259564) ? t259564 : Value(1.0); })) * 31.0)); }));
return Value(({ double t259568 = ({ double t259566 = f5286(car3_104789, dist_104790, undefined); (t259566 * num((equal(dist_104790, Value(2.0)) ? own22_104793 : Value(1.0)))); }); (t259568 * (1.0 + ((0.01 + (0.02 * w_104795)) * (1.0 - (num(({ const Value t259567 = get(car3_104789, NM(2036), SITE(169431)); truthy(t259567) ? t259567 : Value(0.0); })) / 100.0))))); }));
}
// text 159270
Value w18853(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104973 = c[0]; 
Value c2_104974 = ({ const Value t259893 = get(s2_104973, NM(1417), SITE(169670)); ({ const Value t259894[] = {Value(function(w18854, "", 1, {s2_104973}, 2))}; invoke(t259893, NM(370), SITE(169671), t259894, uint32_t(1)); }); });
return glue({TX(15597), ({ const Value t259895[] = {get(c2_104974, NM(135), SITE(169672))}; call(G.ours2_4961, undefined, t259895, uint32_t(1)); }), TX(15598), ({ const Value t259896[] = {({ const Value t259897[] = {Value(f5285(c2_104974))}; call(G.round52_4942, undefined, t259897, uint32_t(1)); })}; call(G.money_4941, undefined, t259896, uint32_t(1)); }), TX(15599)});
}
// function 160014
Value w18989(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_105214 = c.fn->held_()[0];  Value c3_105242 = c[0]; 
return ({ const Value t260993 = ({ const Value t260990[] = {s2_105214, c3_105242}; call(G.fit_5120, undefined, t260990, uint32_t(2)); }); !truthy(t260993) ? t260993 : ({ const Value t260991 = get(c3_105242, NM(1976), SITE(170474)); ({ const Value t260992[] = {Value(function(w18990, "", 1, {}, 2))}; invoke(t260991, NM(55), SITE(170475), t260992, uint32_t(1)); }); }); });
}
// price 160199
Value w19011(const Call& c) { (void)c;      
return Value(400.0);
}
// isThere 160362
Value w19044(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105358 = c[0]; Value q2_105359 = c[1]; Value car3_105360 = c[2]; 
return Value((((!!truthy(get(q2_105359, NM(1474), SITE(170730))) && ({ Value t261282 = ({ Value t261279; t261279 = ({ const Value t261280 = get(get(s2_105358, NM(1990), SITE(170731)), NM(2138), SITE(170732)); if (t261280.none()) goto L261278; get(t261280, NM(4), SITE(170733)); }); L261278: t261279; }); equal(t261282, ({ const Value t261281[] = {s2_105358}; call(G.stamp2_5055, undefined, t261281, uint32_t(1)); })); })) && ({ Value t261283 = get(get(get(s2_105358, NM(1990), SITE(170734)), NM(2138), SITE(170735)), NM(78), SITE(170736)); equal(t261283, get(q2_105359, NM(1474), SITE(170737))); })) && ({ Value t261284 = get(get(get(s2_105358, NM(1990), SITE(170738)), NM(2138), SITE(170739)), NM(957), SITE(170740)); equal(t261284, get(car3_105360, NM(49), SITE(170741))); })));
}
// function 161261
Value w19072(const Call& c) { (void)c;     Value c2_105425 = c[0]; 
return get(c2_105425, NM(135), SITE(170846));
}
// function 161442
Value w19143(const Call& c) { Globals& G = *now_; (void)c;     const Value t262125 = listOf(c[0]); Value k_105579 = element(t262125, 0.0); Value v_105580 = element(t262125, 1.0); 
return listed({({ const Value t262126[] = {k_105579}; call(G.cap3_5015, undefined, t262126, uint32_t(1)); }), ({ const Value t262127[] = {v_105580}; call(G.plus_5020, undefined, t262127, uint32_t(1)); })});
}
// function 161465
Value w19167(const Call& c) { (void)c;     Value x_105624 = c[0]; 
return Value(!truthy(({ const Value t262469 = regex(TX(16218), ""); ({ const Value t262470[] = {get(get(x_105624, NM(581), SITE(171923)), NM(879), SITE(171924))}; invoke(t262469, NM(225), SITE(171925), t262470, uint32_t(1)); }); })));
}
// function 161471
Value w19173(const Call& c) { (void)c;   const Value now5_105633 = c.fn->held_()[0];  Value h4_105635 = c[0]; 
return Value(!equal(h4_105635, now5_105633));
}
// function 161478
Value w19183(const Call& c) { (void)c;   const Value s2_105599 = c.fn->held_()[0]; const Value c2_105602 = c.fn->held_()[1];  Value m3_105647 = c[0]; 
return ({ const Value t262509 = listed({TX(2925), TX(2929), TX(2931)}); ({ const Value t262510[] = {Value(function(w19184, "", 1, {s2_105599, c2_105602, m3_105647}, 2))}; invoke(t262509, NM(16), SITE(171986), t262510, uint32_t(1)); }); });
}
// function 161494
Value w19192(const Call& c) { Globals& G = *now_; (void)c;     Value x_105660 = c[0]; Value y_105661 = c[1]; 
return Value(({ Value t262554 = ({ const Value t262552[] = {get(y_105661, NM(581), SITE(172034))}; call(G.RANK_5187, undefined, t262552, uint32_t(1)); }); (num(t262554) - num(({ const Value t262553[] = {get(x_105660, NM(581), SITE(172035))}; call(G.RANK_5187, undefined, t262553, uint32_t(1)); }))); }));
}
// function 161516
Value w19202(const Call& c) { Globals& G = *now_; (void)c;     Value a2_105683 = c[0]; Value b_105684 = c[1]; 
return Value(({ Value t262611 = get(element(G.CARS4_4952, a2_105683), NM(2079), SITE(172081)); (num(t262611) - num(get(element(G.CARS4_4952, b_105684), NM(2079), SITE(172082)))); }));
}
// function 162505
Value w19332(const Call& c) { (void)c;     Value c2_105969 = c[0]; 
return ({ const Value t263495 = c2_105969; ({ const Value t263496[] = {TX(3834), Value(function(w19333, "", 1, {c2_105969}, 2))}; invoke(t263495, NM(2272), SITE(173169), t263496, uint32_t(2)); }); });
}
// at 163149
Value w19434(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106247 = c[0]; 
Value m3_106248 = ({ Value t264179 = get(self, NM(936), SITE(173858)); Value t264180 = get(self, NM(158), SITE(173859)); f5622(t_106247, t264179, t264180, get(get(self, NM(137), SITE(173860)), NM(113), SITE(173861))); });
if (truthy(get(m3_106248, NM(955), SITE(173862)))) {
return null;
}
if (truthy(({ const Value t264182 = get(m3_106248, NM(57), SITE(173863)); !truthy(t264182) ? t264182 : Value(({ Value t264181 = get(m3_106248, NM(136), SITE(173864)); !equal(t264181, ({ 0.0; undefined; })); })); }))) {
(void)({ const double t264183 = 1.0; set(m3_106248, NM(668), Value(t264183), SITE(173865)); t264183; });
}
return m3_106248;
}
// on4 163331
Value w19484(const Call& c) { (void)c;     Value t_106290 = c[0]; Value a2_106291 = c[1]; Value b_106292 = c[2]; 
return Value((less(t_106290, a2_106291, 3) && less(t_106290, b_106292, 0)));
}
// function 163960
Value w19538(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_106457 = c.fn->held_()[0];  Value p_106458 = c[0]; 
return ({ const Value t264754[] = {p_106458, get(c2_106457, NM(147), SITE(174196)), get(c2_106457, NM(77), SITE(174197))}; call(G.stove_5308, undefined, t264754, uint32_t(3)); });
}
// function 164262
Value w19594(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106617 = c[0]; 
const Value t265061 = c2_106617; needObject(t265061); Value P15_106618 = get(t265061, NM(663), SITE(174465)); Value w_106619 = ({ const Value t265062[] = {TX(2930), get(P15_106618, NM(465), SITE(174466))}; construct(G.Way2_5266, t265062, uint32_t(2)); });
(void)({ const Value t265085 = ({ const Value t265083 = ({ const Value t265081 = ({ const Value t265079 = ({ const Value t265077 = ({ const Value t265075 = ({ const Value t265073 = ({ const Value t265071 = ({ const Value t265069 = ({ const Value t265067 = ({ const Value t265065 = ({ const Value t265063 = w_106619; ({ const Value t265064[] = {Value((-1.0))}; invoke(t265063, NM(674), SITE(174467), t265064, uint32_t(1)); }); }); ({ const Value t265066[] = {TX(202), Value(1.6)}; invoke(t265065, NM(949), SITE(174468), t265066, uint32_t(2)); }); }); ({ const Value t265068[] = {Value(1.0)}; invoke(t265067, NM(674), SITE(174469), t265068, uint32_t(1)); }); }); ({ const Value t265070[] = {TX(1044), Value(1.2)}; invoke(t265069, NM(949), SITE(174470), t265070, uint32_t(2)); }); }); ({ const Value t265072[] = {Value((num(get(P15_106618, NM(154), SITE(174471))) - 0.8)), Value(1.0)}; invoke(t265071, NM(945), SITE(174472), t265072, uint32_t(2)); }); }); ({ const Value t265074[] = {Value(1.0)}; invoke(t265073, NM(674), SITE(174473), t265074, uint32_t(1)); }); }); ({ const Value t265076[] = {TX(833), Value(1.8)}; invoke(t265075, NM(949), SITE(174474), t265076, uint32_t(2)); }); }); ({ const Value t265078[] = {TX(983), Value(1.4)}; invoke(t265077, NM(949), SITE(174475), t265078, uint32_t(2)); }); }); ({ const Value t265080[] = {TX(1044), Value(1.2)}; invoke(t265079, NM(949), SITE(174476), t265080, uint32_t(2)); }); }); ({ const Value t265082[] = {TX(837), Value(1.6)}; invoke(t265081, NM(949), SITE(174477), t265082, uint32_t(2)); }); }); ({ const Value t265084[] = {get(P15_106618, NM(465), SITE(174478)), Value(1.0)}; invoke(t265083, NM(945), SITE(174479), t265084, uint32_t(2)); }); }); invoke(t265085, NM(75), SITE(174480), nullptr, uint32_t(0)); });
return made(SHAPE(2640), {get(w_106619, NM(147), SITE(174481)), listed({listed({Value((num(get(w_106619, NM(147), SITE(174482))) - 5.6)), TX(2930), TX(16572)})}), Value(array()), Value(function(w19595, "at", 1, {w_106619}, 2))});
}
// function 165593
Value w19782(const Call& c) { (void)c;   const double u_106971 = num(c.fn->held_()[0]);  Value p_106974 = c[0]; 
return ({ const Value t266136 = p_106974; ({ const Value t266137[] = {Value(0.0), Value(0.0), Value(function(w19783, "", 1, {Value(u_106971)}, 2))}; invoke(t266136, NM(447), SITE(175255), t266137, uint32_t(3)); }); });
}
// function 166432
Value w19929(const Call& c) { (void)c;   const Value G17_107366 = c.fn->held_()[0];  Value q2_107376 = c[0]; 
return Value((({ Value t267332 = element(q2_107376, 0.0); less(t267332, get(G17_107366, NM(561), SITE(176025)), 0); }) && less(element(q2_107376, 1.0), Value(0.6), 1)));
}
// play 166461
Value w19947(const Call& c) { (void)c;   const Value d_107410 = c.fn->held_()[0];  Value c2_107412 = c[0]; 
return f5907(c2_107412, d_107410);
}
// function 167964
Value w20034(const Call& c) { Globals& G = *now_; (void)c;   const Value t_107626 = c.fn->held_()[0]; const bool run9_107629 = truthy(c.fn->held_()[1]);  Value p2_107632 = c[0]; 
(void)({ const Value t267713 = p2_107632; ({ const Value t267714[] = {Value(0.0), Value(0.06), Value(0.4)}; invoke(t267713, NM(330), SITE(176262), t267714, uint32_t(3)); }); });
(void)({ const Value t267715[] = {p2_107632, made(SHAPE(2683), {t_107626, Value(run9_107629), Value(less(t_107626, Value(6.9), 1))})}; call(G.mouse_1736, undefined, t267715, uint32_t(2)); });
return undefined;
}
// function 168302
Value w20135(const Call& c) { Globals& G = *now_; (void)c;     Value k_107925 = c[0]; 
return Value(equal(element(element(G.STORIES3_5514, k_107925), 0.0), TX(2931)));
}
// function 169112
Value w20236(const Call& c) { (void)c;     Value id_108180 = c[0]; Value n3_108181 = c[1]; 
return made(SHAPE(2718), {id_108180, Value((truthy(n3_108181) ? 38.0 : 8.5))});
}
// act 169124
Value w20239(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_108185 = c[0]; Value t269349 = c[1]; if (t269349.undef()) t269349 = Value(object()); Value o_108186 = t269349; 
if (((equal(id_108185, TX(133)) && equal(get(self, NM(435), SITE(177696)), TX(2929))) && !truthy(({ const Value t269350 = Value(toStr(get(get(self, NM(581), SITE(177697)), NM(1049), SITE(177698)))); ({ const Value t269351[] = {TX(4503)}; invoke(t269350, NM(369), SITE(177699), t269351, uint32_t(1)); }); })))) {
(void)({ Value t269355 = get(self, NM(2679), SITE(177706)); ({ const Value t269354 = made(SHAPE(2720), {get(get(self, NM(581), SITE(177700)), NM(135), SITE(177701)), ({ const Value t269352 = get(get(self, NM(581), SITE(177702)), NM(1049), SITE(177703)); truthy(t269352) ? t269352 : Value(0.0); }), ({ const Value t269353 = get(get(self, NM(581), SITE(177704)), NM(1365), SITE(177705)); truthy(t269353) ? t269353 : Value(0.0); })}); set(t269355, NM(499), t269354, SITE(177707)); t269354; }); });
}
Value go4_108187 = Value(function(w20240, "go4", 0, {o_108186, self}, 2));
if ((!truthy(get(self, NM(2423), SITE(177708))) || !truthy(get(self, NM(435), SITE(177709))))) {
{
(void)call(go4_108187, undefined, nullptr, uint32_t(0));
return null;
}
}
Value a2_108188 = f6154(id_108185, ({ Obj* t269356 = object(7); t269356->put(NM(441), get(self, NM(441), SITE(177710))); t269356->put(NM(936), ({ const Value t269357[] = {get(self, NM(435), SITE(177711))}; call(G.HOST_5556, undefined, t269357, uint32_t(1)); })); t269356->put(NM(435), get(self, NM(435), SITE(177712))); t269356->put(NM(1381), ({ const Value t269358[] = {get(self, NM(435), SITE(177713))}; call(G.VOICE3_5557, undefined, t269358, uint32_t(1)); })); t269356->put(NM(581), get(self, NM(581), SITE(177714))); t269356->put(NM(1049), ({ const Value t269359 = get(get(self, NM(581), SITE(177715)), NM(1049), SITE(177716)); truthy(t269359) ? t269359 : Value(0.0); })); copyInto(t269356, o_108186); Value{t269356}; })); Value week2_108189 = ({ const Value t269360 = get(get(self, NM(581), SITE(177717)), NM(1365), SITE(177718)); truthy(t269360) ? t269360 : Value(0.0); }); bool again3_108190 = equal(({ Value t269363 = ({ const Value t269362 = get(self, NM(2679), SITE(177721)); Value t269361 = get(t269362, NM(1809), SITE(177719)); if (!truthy(t269361)) { t269361 = Value(object()); set(t269362, NM(1809), t269361, SITE(177720)); } t269361; }); element(t269363, add(get(self, NM(435), SITE(177722)), id_108185)); }), week2_108189); bool short2_108191 = (!truthy(get(a2_108188, NM(30), SITE(177723))) && (again3_108190 || equal(get(self, NM(2423), SITE(177724)), Value(1.0))));
(void)({ Value t269365 = get(get(self, NM(2679), SITE(177725)), NM(1809), SITE(177726)); ({ const Value t269364 = week2_108189; put(t269365, add(get(self, NM(435), SITE(177727)), id_108185), t269364); t269364; }); });
(void)({ const Value t269366 = self; invoke(t269366, NM(31), SITE(177728), nullptr, uint32_t(0)); });
(void)({ const Value t269367 = null; set(self, NM(2175), t269367, SITE(177729)); t269367; });
(void)({ const Value t269368 = null; set(self, NM(2102), t269368, SITE(177730)); t269368; });
(void)({ const Value t269369 = self; invoke(t269369, NM(562), SITE(177731), nullptr, uint32_t(0)); });
Value lines5_108192 = ({ const Value t269372 = ({ const Value t269370 = get(a2_108188, NM(261), SITE(177732)); ({ const Value t269371[] = {Value(function(w20241, "", 1, {self}, 2))}; invoke(t269370, NM(16), SITE(177733), t269371, uint32_t(1)); }); }); ({ const Value t269373[] = {Value(function(w20242, "", 1, {}, 2))}; invoke(t269372, NM(52), SITE(177734), t269373, uint32_t(1)); }); });
if ((equal(id_108185, TX(2787)) && equal(get(self, NM(435), SITE(177735)), TX(2931)))) {
(void)({ const Value t269374 = lines5_108192; ({ const Value t269375[] = {listed({Value(12.0), TX(1000), TX(16926)})}; invoke(t269374, NM(2), SITE(177736), t269375, uint32_t(1)); }); });
}
if (truthy(get(o_108186, NM(579), SITE(177737)))) {
{
Value own9_108197 = ({ const Value t269376 = lines5_108192; ({ const Value t269377[] = {Value(function(w20243, "", 1, {self}, 2))}; invoke(t269376, NM(52), SITE(177738), t269377, uint32_t(1)); }); });
(void)({ const double t269378 = 0.0; set(lines5_108192, NM(54), Value(t269378), SITE(177739)); t269378; });
(void)({ const Value t269379 = lines5_108192; ({ Arr* t269380 = array(1); spread(t269380, own9_108197); const Value t269380r = invoke(t269379, NM(2), SITE(177740), t269380->a, uint32_t(t269380->n)); keep(t269380); t269380r; }); });
}
}
(void)({ const Value t269383 = ({ Obj* t269381 = object(9); copyInto(t269381, a2_108188); t269381->put(NM(579), get(o_108186, NM(579), SITE(177741))); t269381->put(NM(125), (short2_108191 ? element(get(a2_108188, NM(122), SITE(177742)), 0.0) : Value(0.0))); t269381->put(NM(522), (short2_108191 ? element(get(a2_108188, NM(122), SITE(177743)), 1.0) : get(a2_108188, NM(58), SITE(177744)))); t269381->put(NM(261), lines5_108192); t269381->put(NM(878), Value(0.0)); t269381->put(NM(945), go4_108187); t269381->put(NM(12), ({ const bool t269382 = equal(get(self, NM(435), SITE(177745)), TX(2929)); !t269382 ? Value(t269382) : get(o_108186, NM(12), SITE(177746)); })); t269381->put(NM(137), o_108186); Value{t269381}; }); set(self, NM(351), t269383, SITE(177747)); t269383; });
(void)({ Value t269385 = get(self, NM(351), SITE(177750)); ({ const Value t269384 = get(get(self, NM(351), SITE(177748)), NM(125), SITE(177749)); set(t269385, NM(878), t269384, SITE(177751)); t269384; }); });
if (truthy(({ const Value t269386 = get(a2_108188, NM(337), SITE(177752)); !truthy(t269386) ? t269386 : get(self, NM(463), SITE(177753)); }))) {
(void)({ const Value t269387 = global(NM(50), SITE(177754)); ({ const Value t269388[] = {get(self, NM(1366), SITE(177755)), ({ const Value t269389 = self; ({ const Value t269390[] = {get(self, NM(337), SITE(177756))}; invoke(t269389, NM(283), SITE(177757), t269390, uint32_t(1)); }); }), made(SHAPE(304), {Value(true)})}; invoke(t269387, NM(443), SITE(177758), t269388, uint32_t(3)); }); });
}
return get(self, NM(351), SITE(177759));
}
// answer 169348
Value w20280(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_108275 = c[0]; 
Value t_108276 = get(self, NM(1349), SITE(178172)); Value S37_108277 = Value(function(w20281, "S37", 1, {self}, 2));
(void)({ const Value t269800 = made(SHAPE(2727), {get(self, NM(147), SITE(178173)), add(({ const Value t269799 = ({ Value t269797; t269797 = ({ const Value t269798 = element(t_108276, id_108275); if (t269798.none()) goto L269796; get(t269798, NM(140), SITE(178174)); }); L269796: t269797; }); truthy(t269799) ? t269799 : Value(0.0); }), Value(1.0))}); put(t_108276, id_108275, t269800); t269800; });
if (truthy(({ Value t269802; t269802 = ({ const Value t269804 = ({ Value t269803 = G.PLACE5_5466; element(t269803, get(self, NM(435), SITE(178175))); }); if (t269804.none()) goto L269801; const Value t269805 = get(t269804, NM(1966), SITE(178176)); if (t269805.none()) goto L269801; ({ const Value t269806[] = {self, id_108275, get(element(t_108276, id_108275), NM(140), SITE(178177)), S37_108277}; call(t269805, t269804, t269806, uint32_t(4)); }); }); L269801: t269802; }))) {
return undefined;
}
if ((equal(id_108275, TX(3840)) || equal(id_108275, TX(554)))) {
{
(void)({ const Value t269807[] = {TX(6815)}; call(S37_108277, undefined, t269807, uint32_t(1)); });
if ((equal(get(element(t_108276, id_108275), NM(140), SITE(178178)), Value(3.0)) && !truthy(get(self, NM(2102), SITE(178179))))) {
(void)({ const Value t269808 = self; ({ const Value t269809[] = {TX(2929), TX(16931), Value(0.6)}; invoke(t269808, NM(4027), SITE(178180), t269809, uint32_t(3)); }); });
}
}
}
if (equal(id_108275, TX(967))) {
(void)({ const Value t269810[] = {TX(6829)}; call(S37_108277, undefined, t269810, uint32_t(1)); });
}
if (equal(id_108275, TX(3825))) {
(void)({ const Value t269811[] = {TX(1122)}; call(S37_108277, undefined, t269811, uint32_t(1)); });
}
if (equal(id_108275, TX(3836))) {
{
(void)({ const Value t269812[] = {TX(3980), Value((-6.0))}; call(S37_108277, undefined, t269812, uint32_t(2)); });
(void)({ const Value t269813[] = {TX(16880), Value(0.0), Value(function(w20283, "", 0, {}, 2))}; call(S37_108277, undefined, t269813, uint32_t(3)); });
}
}
if (truthy(({ const Value t269816 = ({ const Value t269814 = id_108275; ({ const Value t269815[] = {TX(2156)}; invoke(t269814, NM(369), SITE(178181), t269815, uint32_t(1)); }); }); truthy(t269816) ? t269816 : Value(equal(id_108275, TX(16929))); }))) {
(void)({ const Value t269817[] = {TX(332)}; call(S37_108277, undefined, t269817, uint32_t(1)); });
}
return undefined;
}
// back 169978
Value w20399(const Call& c) { (void)c;     Value p_108641 = c[0]; Value P15_108642 = c[1]; 
(void)({ const Value t270908 = p_108641; ({ const Value t270909[] = {add(get(P15_108642, NM(152), SITE(179259)), Value(0.1)), Value(0.02), Value(function(w20400, "", 1, {}, 2))}; invoke(t270908, NM(447), SITE(179260), t270909, uint32_t(3)); }); });
return undefined;
}
// dateOf 170577
Value w20494(const Call& c) { (void)c;     Value q2_108855 = c[0]; 
Value d_108856 = ({ const Value t271469[] = {Value(2026.0), Value(5.0), Value(12.0), Value(std::floor(num(({ const Value t271470 = get(q2_108855, NM(127), SITE(179708)); !t271470.none() ? t271470 : Value(14.0); })))), Value(Jround((Jmod(num(({ const Value t271471 = get(q2_108855, NM(127), SITE(179709)); !t271471.none() ? t271471 : Value(14.0); })), 1.0) * 60.0))), Value(20.0)}; construct(global(NM(529), SITE(179710)), t271469, uint32_t(6)); });
return d_108856;
}
// hens 170792
Value w20527(const Call& c) { Globals& G = *now_; (void)c;     Value p_109002 = c[0]; Value c2_109003 = c[1]; Value front6_109004 = c[2]; 
const Value t271717 = c2_109003; needObject(t271717); Value t_109005 = get(t271717, NM(147), SITE(179815)); Value T5_109006 = get(t271717, NM(550), SITE(179816));
(void)({ const Value t271718 = G.HENS_5655; ({ const Value t271719[] = {Value(function(w20528, "", 2, {T5_109006, t_109005, front6_109004, p_109002, c2_109003}, 2))}; invoke(t271718, NM(21), SITE(179817), t271719, uint32_t(1)); }); });
return undefined;
}
// light 170921
Value w20538(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109076 = c[0]; 
return Value(({ Value t271896 = ({ const Value t271895[] = {get(c2_109076, NM(147), SITE(179888)), Value(0.12), Value(0.3)}; call(G.st_5625, undefined, t271895, uint32_t(3)); }); (num(t271896) * (1.0 - (0.05 * (truthy(get(c2_109076, NM(4086), SITE(179889))) ? 1.0 : 0.0)))); }));
}
// function 171385
Value w20609(const Call& c) { Globals& G = *now_; (void)c;   const Value p_109353 = c.fn->held_()[0]; const Value a2_109355 = c.fn->held_()[1]; const Value z_109357 = c.fn->held_()[2]; const Value b_109356 = c.fn->held_()[3]; const Value col_109358 = c.fn->held_()[4]; const Value w_109359 = c.fn->held_()[5];  Value c2_109360 = c[0]; Value n3_109361 = c[1]; 
return ({ const Value t272604[] = {p_109353, ({ const Value t272605 = element(G.HAND3_5697, c2_109360); ({ const Value t272606[] = {Value(function(w20610, "", 1, {a2_109355, n3_109361, z_109357, b_109356}, 2))}; invoke(t272605, NM(16), SITE(180322), t272606, uint32_t(1)); }); }), Value(1.0), col_109358, w_109359}; call(G.inked_5694, undefined, t272604, uint32_t(5)); });
}
// function 172603
Value w20757(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_109987 = c.fn->held_()[0];  Value p3_109989 = c[0]; 
(void)({ const Value t274355 = p3_109989; ({ const Value t274356[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), ({ const Value t274357 = p3_109989; ({ const Value t274358[] = {Value(0.0), Value(0.014), Value(0.0), Value(0.118), listed({Value(0.0), TX(17394)}), listed({Value(0.36), TX(17395)}), listed({Value(0.37), TX(17396)}), listed({Value(1.0), TX(17397)})}; invoke(t274357, NM(251), SITE(181837), t274358, uint32_t(8)); }); }), Value(0.0)}; invoke(t274355, NM(152), SITE(181838), t274356, uint32_t(6)); }); });
(void)({ const Value t274359 = p3_109989; ({ const Value t274360[] = {Value(0.045), Value(0.062), Value(0.02), TX(17398), Value(0.0)}; invoke(t274359, NM(137), SITE(181839), t274360, uint32_t(5)); }); });
(void)({ const Value t274361 = p3_109989; ({ const Value t274362[] = {Value(0.062), Value(0.058), Value(0.017), TX(17399), Value(0.0)}; invoke(t274361, NM(137), SITE(181840), t274362, uint32_t(5)); }); });
(void)({ const Value t274363 = p3_109989; ({ const Value t274364[] = {Value((-0.066)), Value(0.058), Value(0.018), TX(17400), Value(0.0)}; invoke(t274363, NM(137), SITE(181841), t274364, uint32_t(5)); }); });
(void)({ const Value t274365 = p3_109989; ({ const Value t274366[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.024), TX(17401), Value(0.0)}; invoke(t274365, NM(152), SITE(181842), t274366, uint32_t(6)); }); });
if (truthy(q2_109987)) {
{
double s2_109990 = 0.031; double big3_109991 = 60.0; Value c2_109992 = ({ const Value t274367 = global(NM(5), SITE(181843)); ({ const Value t274368[] = {TX(18)}; invoke(t274367, NM(39), SITE(181844), t274368, uint32_t(1)); }); });
(void)({ const double t274369 = (5.4 * big3_109991); set(c2_109992, NM(27), Value(t274369), SITE(181845)); t274369; });
(void)({ const double t274370 = (2.6 * big3_109991); set(c2_109992, NM(40), Value(t274370), SITE(181846)); t274370; });
Value o_109993 = ({ const Value t274371[] = {({ const Value t274372 = c2_109992; ({ const Value t274373[] = {TX(19)}; invoke(t274372, NM(41), SITE(181847), t274373, uint32_t(1)); }); }), Value(big3_109991)}; construct(G.Pen6_5701, t274371, uint32_t(2)); });
{ try {
(void)({ const Value t274375 = o_109993; ({ const Value t274376[] = {Value((num(get(c2_109992, NM(27), SITE(181848))) * 0.1)), Value((num(get(c2_109992, NM(40), SITE(181849))) * 0.86)), Value(function(w20758, "", 1, {q2_109987}, 2))}; invoke(t274375, NM(53), SITE(181850), t274376, uint32_t(3)); }); });
(void)({ const Value t274377 = get(p3_109989, NM(7), SITE(181851)); ({ const Value t274378[] = {get(get(p3_109989, NM(7), SITE(181852)), NM(1523), SITE(181853)), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t274377, NM(46), SITE(181854), t274378, uint32_t(5)); }); });
}
 catch (Thrown& t274374) { (void)t274374; 
} }
(void)({ const Value t274379 = get(p3_109989, NM(7), SITE(181855)); invoke(t274379, NM(31), SITE(181856), nullptr, uint32_t(0)); });
(void)({ const Value t274380 = get(p3_109989, NM(7), SITE(181857)); ({ const Value t274381[] = {Value(1.0), Value((-1.0))}; invoke(t274380, NM(170), SITE(181858), t274381, uint32_t(2)); }); });
(void)({ const Value t274382 = get(p3_109989, NM(7), SITE(181859)); ({ const Value t274383[] = {c2_109992, Value((-0.078)), Value((-(0.03 + ((2.6 * 0.86) * s2_109990)))), Value((5.4 * s2_109990)), Value((2.6 * s2_109990))}; invoke(t274382, NM(46), SITE(181860), t274383, uint32_t(5)); }); });
(void)({ const Value t274384 = get(p3_109989, NM(7), SITE(181861)); invoke(t274384, NM(38), SITE(181862), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lit7 172969
Value f20806(Value u_110202, Value v_110203, Value rx_110204, Value ry_110205, Value col_110206, double al_110207, Value y_110194, double X02_110187, Value g_110175, double X_110182, double n3_110190, double Y02_110188, double Y_110183) { 
return ({ double t274971 = ((((X02_110187 + (num(u_110202) * num(g_110175))) - X_110182) / n3_110190) + 1.0); double t274972 = ((((Y02_110188 - (num(v_110203) * num(g_110175))) - Y_110183) / n3_110190) + 1.0); double t274973 = ((num(rx_110204) * num(g_110175)) / n3_110190); f1813(y_110194, Value(t274971), Value(t274972), Value(t274973), Value(((num(ry_110205) * num(g_110175)) / n3_110190)), col_110206, Value(al_110207)); });
}
// function 173033
Value w20814(const Call& c) { (void)c;   const Value u_110238 = c.fn->held_()[0]; const Value c2_110245 = c.fn->held_()[1]; const Value a2_110240 = c.fn->held_()[2]; const double e_110247 = num(c.fn->held_()[3]); const double v_110248 = num(c.fn->held_()[4]); const Value b_110241 = c.fn->held_()[5];  Value p2_110254 = c[0]; 
(void)({ const Value t275002 = p2_110254; ({ const Value t275003[] = {listed({f20813(Value(Jmax(0.0, (num(u_110238) - 0.2))), a2_110240, e_110247, v_110248, b_110241), f20813(u_110238, a2_110240, e_110247, v_110248, b_110241)}), c2_110245, Value(0.045)}; invoke(t275002, NM(198), SITE(182251), t275003, uint32_t(3)); }); });
const Value t275004 = listOf(f20813(u_110238, a2_110240, e_110247, v_110248, b_110241)); Value x_110255 = element(t275004, 0.0); Value y_110256 = element(t275004, 1.0);
(void)({ const Value t275005 = p2_110254; ({ const Value t275006[] = {x_110255, y_110256, Value(0.036), TX(17455), Value(0.0)}; invoke(t275005, NM(137), SITE(182252), t275006, uint32_t(5)); }); });
return undefined;
}
// back 173720
Value w20918(const Call& c) { Globals& G = *now_; (void)c;     Value p_110631 = c[0]; 
(void)({ const Value t275862[] = {p_110631, Value(1.5), Value(0.42)}; call(G.board9_5782, undefined, t275862, uint32_t(3)); });
(void)({ const double t275863 = 0.4; set(get(p_110631, NM(7), SITE(182638)), NM(45), Value(t275863), SITE(182639)); t275863; });
(void)({ const Value t275864 = p_110631; ({ const Value t275865[] = {Value(0.27), Value(0.27), Value(0.042), Value(0.3), Value(5.9), TX(6322), Value(0.006)}; invoke(t275864, NM(190), SITE(182640), t275865, uint32_t(7)); }); });
(void)({ const double t275866 = 1.0; set(get(p_110631, NM(7), SITE(182641)), NM(45), Value(t275866), SITE(182642)); t275866; });
(void)({ const Value t275867 = p_110631; ({ const Value t275868[] = {Value(1.27), Value(0.1), Value(function(w20919, "", 1, {}, 2))}; invoke(t275867, NM(447), SITE(182643), t275868, uint32_t(3)); }); });
(void)({ const Value t275869 = p_110631; ({ const Value t275870[] = {listed({listed({Value(0.12), Value(0.06)}), listed({Value(0.2), Value(0.1)}), listed({Value(0.3), Value(0.055)}), listed({Value(0.4), Value(0.07)})}), TX(4205), Value(0.004)}; invoke(t275869, NM(198), SITE(182644), t275870, uint32_t(3)); }); });
(void)({ const Value t275871 = p_110631; ({ const Value t275872[] = {Value(0.4), Value(0.07), Value(function(w20920, "", 1, {}, 2)), Value(0.25)}; invoke(t275871, NM(447), SITE(182645), t275872, uint32_t(4)); }); });
return undefined;
}
// back 174082
Value w20978(const Call& c) { Globals& G = *now_; (void)c;     Value p_110774 = c[0]; Value w_110775 = c[1]; Value h4_110776 = c[2]; 
(void)({ const Value t276321[] = {p_110774, w_110775, h4_110776, TX(17630), TX(17631)}; call(G.night10_5769, undefined, t276321, uint32_t(5)); });
{ double i_110777 = 0.0;
for (; (i_110777 < 9.0); (i_110777 = (i_110777 + 1.0))) {
(void)({ const Value t276323 = p_110774; ({ const Value t276324[] = {listed({listed({Value(((i_110777 * 1.5) - 0.9)), Value(0.3)}), listed({Value(((i_110777 * 1.5) + 0.1)), Value((1.0 + (0.5 * num(({ const Value t276325[] = {Value(i_110777), Value(3.0)}; call(G.hash_228, undefined, t276325, uint32_t(2)); })))))}), listed({Value(((i_110777 * 1.5) + 1.2)), Value(0.3)})}), (truthy(Jmod(i_110777, 2.0)) ? TX(17632) : TX(17633)), Value(0.0)}; invoke(t276323, NM(236), SITE(182828), t276324, uint32_t(3)); }); });
} }
(void)({ const Value t276326 = p_110774; ({ const Value t276327[] = {Value((-0.1)), Value(0.3), add(w_110775, Value(0.2)), Value(0.16), TX(17634), Value(0.0)}; invoke(t276326, NM(152), SITE(182829), t276327, uint32_t(6)); }); });
(void)({ const Value t276328[] = {p_110774, w_110775, TX(17635), Value(0.3)}; call(G.tarmac2_5771, undefined, t276328, uint32_t(4)); });
{ double a2_110778 = 0.2;
for (; less(Value(a2_110778), w_110775, 0); (void)(a2_110778 = (a2_110778 + 1.6))) {
(void)({ const Value t276330 = p_110774; ({ const Value t276331[] = {Value(a2_110778), Value(0.1), Value(0.8), Value(0.035), TX(17636), Value(0.0)}; invoke(t276330, NM(152), SITE(182830), t276331, uint32_t(6)); }); });
} }
for (Walk t276332(listed({Value(0.55), Value((-0.55))})); t276332.next();) { Value r_110779 = t276332.now();
(void)({ const Value t276333 = p_110774; ({ const Value t276334[] = {Value(5.9), Value((-0.1)), Value(function(w20979, "", 1, {}, 2)), Value((num(r_110779) * 0.5)), Value(1.2), Value(0.9)}; invoke(t276333, NM(447), SITE(182831), t276334, uint32_t(6)); }); });
}
return undefined;
}
// function 174183
Value w20994(const Call& c) { Globals& G = *now_; (void)c;   const Value t_110823 = c.fn->held_()[0];  Value x_110827 = c[0]; Value k_110828 = c[1]; 
return ({ double t276489 = (num(k_110828) * 0.84); f677(x_110827, TX(1033), Value(0.0), Value(0.0), Value(t276489), made(SHAPE(2820), {t_110823, Value((-1.0)), Value(function(w20995, "tint", 1, {}, 2)), Value(3.0), Value(({ double t276488 = (0.5 * num(({ const Value t276486[] = {t_110823, Value(2.2), Value(3.0)}; call(G.st3_5707, undefined, t276486, uint32_t(3)); }))); (t276488 * (1.0 - num(({ const Value t276487[] = {t_110823, Value(5.0), Value(6.0)}; call(G.st3_5707, undefined, t276487, uint32_t(3)); })))); })), Value(1.2)})); });
}
// doomoffer 174248
Value w21006(const Call& c) { (void)c;     Value q2_110856 = c[0]; 
return made(SHAPE(2797), {Value(7.4), Value(0.24), Value(8.4), listed({Value(150.0), Value(146.0), Value(150.0)}), listed({listed({Value(2.4), Value(1.2), Value(1.9), Value(1.9), listed({Value(255.0), Value(220.0), Value(170.0)}), Value(0.75)}), listed({Value(6.2), Value(1.8), Value(2.4), Value(1.6), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.35)})}), listed({listed({Value(0.5), TX(4445), Value((-5.0)), Value(0.3)}), listed({Value(2.2), TX(4457), Value((-10.0)), Value(0.3)}), listed({Value(5.4), TX(6910), Value((-16.0)), Value(0.2), Value(0.8)})}), Value(function(w21007, "back", 3, {}, 2)), Value(function(w21010, "live", 2, {q2_110856}, 2))});
}
// function 174434
Value w21037(const Call& c) { (void)c;   const double W9_110910 = num(c.fn->held_()[0]); const double H6_110911 = num(c.fn->held_()[1]); const double Y_110909 = num(c.fn->held_()[2]);  Value p2_110931 = c[0]; 
(void)({ const Value t276835 = p2_110931; ({ const Value t276836[] = {Value(0.0), Value(0.0), Value(W9_110910), Value(H6_110911), TX(17504), Value(0.0)}; invoke(t276835, NM(152), SITE(183008), t276836, uint32_t(6)); }); });
{ double i_110932 = 0.0;
for (; ((i_110932 * 0.19) < H6_110911); (i_110932 = (i_110932 + 1.0))) {
(void)({ const Value t276838 = p2_110931; ({ const Value t276839[] = {listed({listed({Value(0.0), Value(((i_110932 * 0.19) - Y_110909))}), listed({Value(W9_110910), Value(((i_110932 * 0.19) - Y_110909))})}), TX(17505), Value(0.004)}; invoke(t276838, NM(198), SITE(183009), t276839, uint32_t(3)); }); });
} }
return undefined;
}
// X 174495
Value w21048(const Call& c) { (void)c;   const Value P15_110963 = c.fn->held_()[0]; const Value cx_110960 = c.fn->held_()[1]; const double M7_110956 = num(c.fn->held_()[2]);  Value a2_110964 = c[0]; 
return Value((num(add(Value((num(a2_110964) - num(get(P15_110963, NM(154), SITE(183112))))), cx_110960)) * M7_110956));
}
// linenight 175760
Value w21235(const Call& c) { (void)c;     Value q2_111525 = c[0]; 
return made(SHAPE(1078), {Value(7.0), Value(0.6), listed({Value(78.0), Value(86.0), Value(112.0)}), listed({listed({Value(3.6), Value(0.5), Value(3.4), Value(1.2), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.55)}), listed({Value(6.4), Value(0.9), Value(1.6), Value(1.2), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.5)})}), listed({listed({Value(0.0), TX(7040), Value((-8.0)), Value(0.5), Value(0.3)}), listed({Value(1.8), TX(17997), Value((-13.0)), Value(0.5)}), listed({Value(3.6), TX(17998), Value((-13.0)), Value(0.5)}), listed({Value(6.0), TX(1810), Value((-14.0)), Value(0.2), Value(0.9)})}), Value(function(w21236, "back", 3, {q2_111525}, 2)), Value(function(w21237, "live", 3, {}, 2)), Value(function(w21238, "over", 3, {}, 2))});
}
// function 176162
Value w21292(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_111697 = c.fn->held_()[0];  Value p2_111698 = c[0]; 
(void)({ const Value t278868 = p2_111698; ({ const Value t278869[] = {Value((-0.1)), Value((-0.07)), Value(0.2), Value(0.14), TX(17792), G.INK22_5805, Value(0.002), Value(0.0016)}; invoke(t278868, NM(152), SITE(184016), t278869, uint32_t(8)); }); });
(void)({ const Value t278870[] = {p2_111698}; call(f3_111697, undefined, t278870, uint32_t(1)); });
return undefined;
}
// function 176572
Value w21387(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111993 = c[0]; 
(void)({ const Value t279578 = p2_111993; ({ const Value t279579[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.19), TX(4115), G.INK22_5805, Value(0.012), Value(0.003)}; invoke(t279578, NM(152), SITE(184349), t279579, uint32_t(8)); }); });
(void)({ const Value t279580 = p2_111993; ({ const Value t279581[] = {Value((-0.05)), Value(0.19), Value(0.1), Value(0.02), TX(6244), G.INK22_5805, Value(0.004), Value(0.002)}; invoke(t279580, NM(152), SITE(184350), t279581, uint32_t(8)); }); });
(void)({ const Value t279582 = p2_111993; ({ const Value t279583[] = {TX(17838), Value(0.0), Value(0.06), Value(0.09), TX(17839)}; invoke(t279582, NM(147), SITE(184351), t279583, uint32_t(5)); }); });
return undefined;
}
// live 176590
Value w21391(const Call& c) { Globals& G = *now_; (void)c;     Value p_112003 = c[0]; Value t_112004 = c[1]; Value q3_112005 = c[2]; 
double y_112006 = (num(get(q3_112005, NM(215), SITE(184363))) / 2.0);
{ double i_112007 = 0.0;
for (; (i_112007 < 16.0); (i_112007 = (i_112007 + 1.0))) {
{
double a2_112008 = ((-0.04) + (i_112007 * 0.062)); double b_112009 = (((y_112006 + 0.22) + (0.012 * num(({ const Value t279609[] = {Value((i_112007 * 1.7))}; call(G.sin11_5808, undefined, t279609, uint32_t(1)); })))) - (((a2_112008 > 0.4) && (a2_112008 < 0.56)) ? 0.0 : 0.0));
(void)({ const Value t279610 = p_112003; ({ const Value t279611[] = {Value(a2_112008), Value(b_112009), Value(0.036), Value((truthy(Jmod(i_112007, 2.0)) ? 0.008 : 0.015)), Value(0.0), G.INK22_5805, Value(0.013)}; invoke(t279610, NM(231), SITE(184364), t279611, uint32_t(7)); }); });
(void)({ const Value t279612 = p_112003; ({ const Value t279613[] = {Value(a2_112008), Value(b_112009), Value(0.036), Value((truthy(Jmod(i_112007, 2.0)) ? 0.008 : 0.015)), Value(0.0), TX(4087), Value(0.008)}; invoke(t279612, NM(231), SITE(184365), t279613, uint32_t(7)); }); });
}
} }
(void)({ double t279616 = (0.72 - (0.02 * num(({ const Value t279614[] = {q3_112005, t_112004, Value(0.4), Value(1.2)}; call(G.since_5853, undefined, t279614, uint32_t(4)); })))); f6293(p_112003, TX(511), Value(t279616), Value((y_112006 - 0.09)), Value((-0.42)), 1.0, ({ Obj* t279615 = object(2); copyInto(t279615, get(G.CUFF_5857, NM(3956), SITE(184366))); t279615->put(NM(139), Value((-1.0))); Value{t279615}; })); });
(void)({ const Value t279617 = p_112003; ({ const Value t279618[] = {Value((0.18 + (0.02 * num(({ const Value t279619[] = {Value((num(t_112004) * 0.4))}; call(G.sin11_5808, undefined, t279619, uint32_t(1)); }))))), Value((y_112006 - 0.2)), Value(0.008), Value(0.005), TX(5385), Value(0.0)}; invoke(t279617, NM(231), SITE(184367), t279618, uint32_t(6)); }); });
return undefined;
}
// live 176736
Value w21418(const Call& c) { Globals& G = *now_; (void)c;     Value p_112097 = c[0]; Value t_112098 = c[1]; Value q3_112099 = c[2]; 
double y_112100 = ((num(get(q3_112099, NM(215), SITE(184469))) / 2.0) - 0.09);
(void)({ const Value t279829 = p_112097; ({ const Value t279830[] = {Value(0.27), Value(y_112100), Value(0.15), Value(0.15), ({ const Value t279831 = p_112097; ({ const Value t279832[] = {Value(0.27), Value(0.0), Value(0.42), Value(0.0), listed({Value(0.0), TX(4205)}), listed({Value(0.4), TX(18149)}), listed({Value(1.0), TX(4205)})}; invoke(t279831, NM(251), SITE(184470), t279832, uint32_t(7)); }); }), G.INK22_5805, Value(0.008), Value(0.0025)}; invoke(t279829, NM(152), SITE(184471), t279830, uint32_t(8)); }); });
(void)({ const Value t279833 = p_112097; ({ const Value t279834[] = {Value(0.27), Value((y_112100 + 0.03)), Value(0.15), Value(0.085), TX(17886), G.INK22_5805, Value(0.0), Value(0.0018)}; invoke(t279833, NM(152), SITE(184472), t279834, uint32_t(8)); }); });
(void)({ const Value t279835 = p_112097; ({ const Value t279836[] = {TX(4196), Value(0.345), Value((y_112100 + 0.08)), Value(0.026), TX(17792)}; invoke(t279835, NM(147), SITE(184473), t279836, uint32_t(5)); }); });
(void)({ const Value t279837 = p_112097; ({ const Value t279838[] = {TX(2241), Value(0.345), Value((y_112100 + 0.04)), Value(0.04), TX(17770)}; invoke(t279837, NM(147), SITE(184474), t279838, uint32_t(5)); }); });
(void)({ const Value t279839 = p_112097; ({ const Value t279840[] = {Value(0.345), Value((y_112100 + 0.15)), Value(0.075), Value(0.014), TX(4521), G.INK22_5805, Value(0.002)}; invoke(t279839, NM(231), SITE(184475), t279840, uint32_t(7)); }); });
(void)({ const Value t279841 = p_112097; ({ const Value t279842[] = {Value(0.42), Value((y_112100 + 0.152)), Value(function(w21419, "", 1, {}, 2)), Value((-0.35))}; invoke(t279841, NM(447), SITE(184476), t279842, uint32_t(4)); }); });
{ double i_112102 = 0.0;
for (; (i_112102 < 5.0); (i_112102 = (i_112102 + 1.0))) {
{
double u_112103 = Jmod(({ double t279844 = (num(t_112098) * 0.22); (t279844 + (i_112102 / 5.0)); }), 1.0);
(void)({ const Value t279845 = p_112097; ({ const Value t279846[] = {Value(({ double t279848 = (0.12 + (i_112102 * 0.115)); (t279848 + (0.02 * num(({ const Value t279847[] = {add(t_112098, Value(i_112102))}; call(G.sin11_5808, undefined, t279847, uint32_t(1)); })))); })), Value(((y_112100 + 0.2) + (0.1 * u_112103))), Value((0.03 + (0.04 * u_112103))), Value((0.016 + (0.02 * u_112103))), glue({TX(18215), Value((0.3 * (1.0 - u_112103))), TX(21)}), Value(0.0)}; invoke(t279845, NM(231), SITE(184477), t279846, uint32_t(6)); }); });
}
} }
(void)f6293(p_112097, TX(4721), Value(0.16), Value((y_112100 + 0.05)), Value(0.05), 1.0, get(G.CUFF_5857, NM(2122), SITE(184478)));
(void)({ const Value t279849[] = {p_112097, t_112098, Value(0.7), get(q3_112099, NM(215), SITE(184479)), Value(14.0)}; call(G.drops_5827, undefined, t279849, uint32_t(5)); });
return undefined;
}
// ricknear 176937
Value w21465(const Call& c) { Globals& G = *now_; (void)c;     Value q2_112232 = c[0]; 
return ({ const Value t280122[] = {Value(1.7), Value(0.0), Value(function(w21466, "", 4, {}, 2)), made(SHAPE(2884), {listed({Value(238.0), Value(230.0), Value(212.0)}), listed({listed({Value(0.8), Value(0.8), Value(0.9), Value(0.8), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.3)})}), listed({listed({Value(1.2), TX(17814), Value((-16.0)), Value(0.2), Value(0.6)})}), Value(function(w21467, "live", 3, {}, 2))})}; call(G.FLAT3_5848, undefined, t280122, uint32_t(4)); });
}
// who 177186
Value w21495(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_112330 = c[0]; Value t280472 = c[1]; if (t280472.undef()) t280472 = get(S37_112330, NM(194), SITE(184930)); Value name_112331 = t280472; Value t280473 = c[2]; if (t280473.undef()) t280473 = Value(array()); Value more7_112332 = t280473; Value t280474 = c[3]; if (t280474.undef()) t280474 = TX(2); Value set8_112333 = t280474; 
Value l_112334 = ({ const Value t280475[] = {({ const Value t280482 = ({ const Value t280480 = ({ const Value t280479 = ({ Value t280477; t280477 = ({ const Value t280478 = get(S37_112330, NM(2073), SITE(184931)); if (t280478.none()) goto L280476; element(t280478, name_112331); }); L280476: t280477; }); truthy(t280479) ? t280479 : TX(2); }); ({ const Value t280481[] = {TX(220)}; invoke(t280480, NM(20), SITE(184932), t280481, uint32_t(1)); }); }); ({ const Value t280483[] = {global(NM(519), SITE(184933))}; invoke(t280482, NM(52), SITE(184934), t280483, uint32_t(1)); }); })}; construct(global(NM(472), SITE(184935)), t280475, uint32_t(1)); });
(void)({ Value t280484 = get(S37_112330, NM(261), SITE(184936)); f21496(t280484, get(S37_112330, NM(194), SITE(184937)), name_112331, l_112334); });
(void)f21496(more7_112332, set8_112333, name_112331, l_112334);
return l_112334;
}
// draw 177733
Value w21582(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value stay_112466 = c[0]; 
Value y_112467 = (truthy(stay_112466) ? ({ Value t281222; t281222 = ({ const Value t281225 = ({ const Value t281223 = get(self, NM(339), SITE(185754)); ({ const Value t281224[] = {TX(18330)}; invoke(t281223, NM(2425), SITE(185755), t281224, uint32_t(1)); }); }); if (t281225.none()) goto L281221; get(t281225, NM(2426), SITE(185756)); }); L281221: t281222; }) : Value(0.0));
(void)({ const Value t281226 = Value(array()); set(self, NM(74), t281226, SITE(185757)); t281226; });
Value s2_112468 = get(self, NM(77), SITE(185758));
Value p_112469 = undefined;
if (!truthy(s2_112468)) {
{
(void)({ const Value t281227 = null; set(self, NM(1540), t281227, SITE(185759)); t281227; });
(void)({ const Value t281228 = get(self, NM(377), SITE(185760)); invoke(t281228, NM(960), SITE(185761), nullptr, uint32_t(0)); });
(void)({ const Value t281229 = get(get(self, NM(339), SITE(185762)), NM(18), SITE(185763)); ({ const Value t281230[] = {TX(1191)}; invoke(t281229, NM(2431), SITE(185764), t281230, uint32_t(1)); }); });
(void)({ const Value t281231 = get(get(self, NM(339), SITE(185765)), NM(18), SITE(185766)); ({ const Value t281232[] = {TX(18331)}; invoke(t281231, NM(247), SITE(185767), t281232, uint32_t(1)); }); });
if (!truthy(get(get(get(self, NM(4114), SITE(185768)), NM(107), SITE(185769)), NM(1917), SITE(185770)))) {
(void)({ const Value t281233 = get(self, NM(339), SITE(185771)); ({ const Value t281234[] = {get(get(self, NM(4114), SITE(185772)), NM(107), SITE(185773))}; invoke(t281233, NM(4124), SITE(185774), t281234, uint32_t(1)); }); });
}
if (truthy(get(get(self, NM(527), SITE(185775)), NM(126), SITE(185776)))) {
(void)({ const Value t281235 = get(self, NM(339), SITE(185777)); ({ const Value t281236[] = {get(get(self, NM(527), SITE(185778)), NM(107), SITE(185779))}; invoke(t281235, NM(2402), SITE(185780), t281236, uint32_t(1)); }); });
}
return undefined;
}
}
(void)({ const Value t281237 = get(get(self, NM(339), SITE(185781)), NM(18), SITE(185782)); ({ const Value t281238[] = {TX(18331)}; invoke(t281237, NM(2431), SITE(185783), t281238, uint32_t(1)); }); });
{
Value v_112471 = ({ const Value t281240 = ({ Arr* t281239 = array(2); t281239->push(s2_112468); spread(t281239, get(self, NM(53), SITE(185784))); const Value t281239r = call(G.view9_7240, undefined, t281239->a, uint32_t(t281239->n)); keep(t281239); t281239r; }); set(self, NM(182), t281240, SITE(185785)); t281240; });
if (!equal(get(v_112471, NM(2018), SITE(185786)), TX(3360))) {
(void)({ const Value t281241 = null; set(self, NM(2117), t281241, SITE(185787)); t281241; });
}
(void)(p_112469 = ({ const Value t281244 = ({ const Value t281243 = element(self, ({ Value t281242 = made(SHAPE(2933), {TX(3379), TX(3664), TX(3360), TX(553), TX(2793), TX(14330), TX(3663), TX(703)}); element(t281242, get(v_112471, NM(2018), SITE(185788))); })); truthy(t281243) ? t281243 : get(self, NM(132), SITE(185789)); }); ({ const Value t281245[] = {self, v_112471}; invoke(t281244, NM(241), SITE(185790), t281245, uint32_t(2)); }); }));
}
Value word4_112470 = (truthy(get(self, NM(1540), SITE(185792))) ? glue({TX(18332), ({ const Value t281246[] = {get(self, NM(1540), SITE(185791))}; call(G.h3_5881, undefined, t281246, uint32_t(1)); }), TX(2695)}) : TX(2));
(void)({ const Value t281247 = null; set(self, NM(1540), t281247, SITE(185793)); t281247; });
(void)({ Value t281255 = get(self, NM(339), SITE(185808)); ({ const Value t281254 = glue({TX(18333), (truthy(get(p_112469, NM(562), SITE(185794))) ? TX(2) : TX(3379)), TX(4839), (truthy(get(p_112469, NM(562), SITE(185798))) ? glue({TX(18334), ({ const Value t281248 = global(NM(2653), SITE(185795)); ({ const Value t281249[] = {get(p_112469, NM(562), SITE(185796))}; invoke(t281248, NM(2654), SITE(185797), t281249, uint32_t(1)); }); }), TX(18335)}) : TX(2)), TX(4818), (truthy(get(p_112469, NM(1361), SITE(185801))) ? glue({TX(18336), ({ const Value t281250[] = {get(p_112469, NM(2002), SITE(185799))}; call(G.h3_5881, undefined, t281250, uint32_t(1)); }), TX(18337)}) : ({ const Value t281251[] = {get(p_112469, NM(2002), SITE(185800))}; call(G.h3_5881, undefined, t281251, uint32_t(1)); })), (truthy(get(p_112469, NM(1541), SITE(185803))) ? glue({TX(18292), ({ const Value t281252[] = {get(p_112469, NM(1541), SITE(185802))}; call(G.h3_5881, undefined, t281252, uint32_t(1)); }), TX(18279)}) : TX(2)), TX(2693), (truthy(s2_112468) ? ({ const Value t281253 = self; invoke(t281253, NM(2082), SITE(185804), nullptr, uint32_t(0)); }) : TX(2)), TX(18338), word4_112470, get(p_112469, NM(6), SITE(185805)), TX(18339), (truthy(get(p_112469, NM(203), SITE(185807))) ? glue({TX(18340), get(p_112469, NM(203), SITE(185806)), TX(2740)}) : TX(2))}); set(t281255, NM(2407), t281254, SITE(185809)); t281254; }); });
{
Value t_112472 = ({ const Value t281256 = get(self, NM(339), SITE(185810)); ({ const Value t281257[] = {TX(18341)}; invoke(t281256, NM(2425), SITE(185811), t281257, uint32_t(1)); }); });
if (truthy(t_112472)) {
{
(void)({ const Value t281258 = t_112472; ({ const Value t281259[] = {get(get(self, NM(1793), SITE(185812)), NM(107), SITE(185813))}; invoke(t281258, NM(2519), SITE(185814), t281259, uint32_t(1)); }); });
(void)({ const Value t281260 = get(self, NM(1793), SITE(185815)); ({ const Value t281261[] = {Value(true)}; invoke(t281260, NM(1875), SITE(185816), t281261, uint32_t(1)); }); });
}
}
}
{
Value t_112473 = ({ const Value t281262 = get(self, NM(339), SITE(185817)); ({ const Value t281263[] = {TX(18342)}; invoke(t281262, NM(2425), SITE(185818), t281263, uint32_t(1)); }); });
if (truthy(t_112473)) {
(void)({ const Value t281264 = t_112473; ({ const Value t281265[] = {get(get(self, NM(75), SITE(185819)), NM(107), SITE(185820))}; invoke(t281264, NM(2519), SITE(185821), t281265, uint32_t(1)); }); });
}
}
{
Value t_112474 = ({ const Value t281266 = get(self, NM(339), SITE(185822)); ({ const Value t281267[] = {TX(18343)}; invoke(t281266, NM(2425), SITE(185823), t281267, uint32_t(1)); }); });
if (truthy(t_112474)) {
(void)({ const Value t281268 = t_112474; ({ const Value t281269[] = {get(get(self, NM(966), SITE(185824)), NM(107), SITE(185825))}; invoke(t281268, NM(2519), SITE(185826), t281269, uint32_t(1)); }); });
}
}
if (truthy(({ const bool t281270 = equal(element(get(self, NM(53), SITE(185827)), 0.0), TX(2937)); !t281270 ? Value(t281270) : get(s2_112468, NM(2047), SITE(185828)); }))) {
{
Value g_112475 = ({ const Value t281271 = G.tale_5209; ({ const Value t281272[] = {s2_112468}; invoke(t281271, NM(2051), SITE(185829), t281272, uint32_t(1)); }); });
if (truthy(g_112475)) {
(void)({ const Value t281273 = get(self, NM(2396), SITE(185830)); ({ const Value t281274[] = {made(SHAPE(524), {g_112475})}; invoke(t281273, NM(2272), SITE(185831), t281274, uint32_t(1)); }); });
}
}
}
if (truthy(get(get(self, NM(2396), SITE(185832)), NM(126), SITE(185833)))) {
(void)({ const Value t281275 = get(self, NM(339), SITE(185834)); ({ const Value t281276[] = {get(get(self, NM(2396), SITE(185835)), NM(107), SITE(185836))}; invoke(t281275, NM(2402), SITE(185837), t281276, uint32_t(1)); }); });
}
if (truthy(get(get(self, NM(527), SITE(185838)), NM(126), SITE(185839)))) {
(void)({ const Value t281277 = get(self, NM(339), SITE(185840)); ({ const Value t281278[] = {get(get(self, NM(527), SITE(185841)), NM(107), SITE(185842))}; invoke(t281277, NM(2402), SITE(185843), t281278, uint32_t(1)); }); });
}
if (truthy(get(p_112469, NM(377), SITE(185844)))) {
(void)({ const Value t281281 = ({ const Value t281279 = get(self, NM(339), SITE(185845)); ({ const Value t281280[] = {TX(18344)}; invoke(t281279, NM(2425), SITE(185846), t281280, uint32_t(1)); }); }); ({ const Value t281282[] = {get(get(self, NM(377), SITE(185847)), NM(107), SITE(185848))}; invoke(t281281, NM(1351), SITE(185849), t281282, uint32_t(1)); }); });
} else {
(void)({ const Value t281283 = get(self, NM(377), SITE(185850)); invoke(t281283, NM(960), SITE(185851), nullptr, uint32_t(0)); });
}
(void)({ const Value t281284 = get(get(self, NM(339), SITE(185852)), NM(18), SITE(185853)); ({ const Value t281285[] = {TX(1191), Value(!!truthy(get(p_112469, NM(377), SITE(185854))))}; invoke(t281284, NM(19), SITE(185855), t281285, uint32_t(2)); }); });
(void)({ Value t281290 = ({ const Value t281287 = get(self, NM(339), SITE(185856)); ({ const Value t281288[] = {TX(18330)}; invoke(t281287, NM(2425), SITE(185857), t281288, uint32_t(1)); }); }); ({ const Value t281289 = ({ const Value t281286 = y_112467; truthy(t281286) ? t281286 : Value(0.0); }); set(t281290, NM(2426), t281289, SITE(185858)); t281289; }); });
(void)({ const Value t281291 = self; invoke(t281291, NM(3920), SITE(185859), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(514), SITE(185860)))) {
(void)({ const Value t281292 = self; invoke(t281292, NM(919), SITE(185861), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 177898
Value w21635(const Call& c) { Globals& G = *now_; (void)c;     Value l_112591 = c[0]; 
return glue({TX(17244), ({ const Value t281691 = ({ const Value t281690[] = {l_112591}; call(G.h3_5881, undefined, t281690, uint32_t(1)); }); ({ const Value t281692[] = {regex(TX(18425), "g"), TX(18426)}; invoke(t281691, NM(1561), SITE(186283), t281692, uint32_t(2)); }); }), TX(4842)});
}
// function 177985
Value w21673(const Call& c) { (void)c;     Value q2_112690 = c[0]; 
return glue({TX(18515), get(q2_112690, NM(53), SITE(186539)), TX(18516)});
}
// function 178019
Value w21695(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_112734 = c[0]; 
return ({ const Value t282084 = self; ({ const Value t282085[] = {add(TX(18545), get(g_112734, NM(2002), SITE(186682))), get(g_112734, NM(2002), SITE(186683)), Value(toStr(lengthOf(get(g_112734, NM(74), SITE(186684)), SITE(186685)))), TX(2), Value(function(w21696, "", 0, {g_112734}, 2))}; invoke(t282084, NM(4129), SITE(186686), t282085, uint32_t(5)); }); });
}
// function 178942
Value w21804(const Call& c) { (void)c;     Value p_112915 = c[0]; 
return Value(({ Value t282955 = global(NM(10), SITE(187480)); (num(t282955) - num(get(({ const Value t282954 = p_112915; invoke(t282954, NM(11), SITE(187481), nullptr, uint32_t(0)); }), NM(13), SITE(187482)))); }));
}
// can5 178999
Value w21808(const Call& c) { (void)c;   const Value out10_112919 = c.fn->held_()[0];   
return Value(!!truthy(out10_112919));
}
// function 179564
Value w21899(const Call& c) { Globals& G = *now_; (void)c;     Value b_112998 = c[0]; Value i_112999 = c[1]; 
return ({ const Value t283412[] = {b_112998, Value(function(w21900, "", 0, {i_112999}, 2)), Value(function(w21901, "", 0, {}, 2))}; call(G.press2_5981, undefined, t283412, uint32_t(3)); });
}
// function 179566
Value w21902(const Call& c) { Globals& G = *now_; (void)c;      
return f6361(({ const Value t283415 = G.sheet9_6118; truthy(t283415) ? t283415 : G.last5_6119; }), undefined);
}
// display 179929
Value w21978(const Call& c) { Globals& G = *now_; (void)c;      
Value sd_113094 = ({ const Value t283818 = get(get(G.S36_5921, NM(1064), SITE(188382)), NM(109), SITE(188383)); truthy(t283818) ? t283818 : G.SIDE_STD_81; });
return glue({call(G.onScreen_6146, undefined, nullptr, uint32_t(0)), ({ const Value t283819[] = {TX(18763), TX(18764), listed({TX(18765), TX(18766), TX(18767)}), get(get(G.S36_5921, NM(1064), SITE(188384)), NM(890), SITE(188385)), ({ Value t283824 = listed({TX(2), TX(18882), glue({TX(18883), ({ const Value t283822 = ({ const Value t283820 = listed({TX(5124), TX(4943), TX(5006), TX(2715), TX(2718), TX(5031)}); ({ const Value t283821[] = {Value(function(w21979, "", 1, {}, 2))}; invoke(t283820, NM(16), SITE(188386), t283821, uint32_t(1)); }); }); ({ const Value t283823[] = {TX(2726)}; invoke(t283822, NM(17), SITE(188387), t283823, uint32_t(1)); }); }), TX(2846)})}); element(t283824, get(get(G.S36_5921, NM(1064), SITE(188388)), NM(890), SITE(188389))); })}; call(G.ask_6130, undefined, t283819, uint32_t(5)); }), ({ const Value t283825[] = {TX(18884), TX(18885), listed({TX(18767), TX(18886)}), get(get(G.S36_5921, NM(1064), SITE(188390)), NM(132), SITE(188391))}; call(G.ask_6130, undefined, t283825, uint32_t(4)); }), ({ const Value t283826[] = {TX(18887), TX(18888), listed({TX(18832), TX(18878)}), get(get(G.S36_5921, NM(1064), SITE(188392)), NM(64), SITE(188393)), TX(18889)}; call(G.ask_6130, undefined, t283826, uint32_t(5)); }), ({ const Value t283827[] = {TX(18890), TX(18891), listed({TX(18767), TX(18892), TX(18893), TX(18894), TX(18832)}), get(get(G.S36_5921, NM(1064), SITE(188394)), NM(286), SITE(188395)), (truthy(get(get(G.S36_5921, NM(2383), SITE(188396)), NM(286), SITE(188397))) ? TX(2) : TX(18895))}; call(G.ask_6130, undefined, t283827, uint32_t(5)); }), ({ const Value t283828[] = {TX(18896), TX(18897), G.SENSE_266, get(get(G.S36_5921, NM(1064), SITE(188398)), NM(2700), SITE(188399)), ({ Value t283829 = listed({TX(18898), TX(18899), TX(18900), TX(18901)}); element(t283829, get(get(G.S36_5921, NM(1064), SITE(188400)), NM(2700), SITE(188401))); })}; call(G.ask_6130, undefined, t283828, uint32_t(5)); }), (truthy(get(get(G.S36_5921, NM(1064), SITE(188404)), NM(2700), SITE(188405))) ? ({ const Value t283832 = ({ const Value t283830 = listed({TX(1166), TX(6502)}); ({ const Value t283831[] = {Value(function(w21980, "", 1, {}, 2))}; invoke(t283830, NM(16), SITE(188402), t283831, uint32_t(1)); }); }); ({ const Value t283833[] = {TX(2)}; invoke(t283832, NM(17), SITE(188403), t283833, uint32_t(1)); }); }) : TX(2)), ({ const Value t283834[] = {TX(18902), TX(18903), listed({TX(18832), TX(18904), TX(18858)}), get(get(G.S36_5921, NM(1064), SITE(188406)), NM(2423), SITE(188407)), ({ Value t283835 = listed({TX(18905), TX(18906), TX(18907)}); element(t283835, get(get(G.S36_5921, NM(1064), SITE(188408)), NM(2423), SITE(188409))); })}; call(G.ask_6130, undefined, t283834, uint32_t(5)); }), (truthy(get(get(G.S36_5921, NM(1064), SITE(188413)), NM(132), SITE(188414))) ? TX(2) : ({ const Value t283836[] = {TX(18908), TX(18909), ({ Arr* t283837 = array(2); t283837->push(TX(18910)); spread(t283837, ({ const Value t283838 = G.EXTRA_140; ({ const Value t283839[] = {Value(function(w21981, "", 1, {}, 2))}; invoke(t283838, NM(16), SITE(188410), t283839, uint32_t(1)); }); })); Value{t283837}; }), get(get(G.S36_5921, NM(1064), SITE(188411)), NM(2117), SITE(188412))}; call(G.ask_6130, undefined, t283836, uint32_t(4)); })), TX(18911), lengthOf(sd_113094, SITE(188415)), TX(18912), ({ const Value t283844 = ({ const Value t283842 = ({ const Value t283840 = global(NM(50), SITE(188416)); ({ const Value t283841[] = {G.SIDE_80}; invoke(t283840, NM(51), SITE(188417), t283841, uint32_t(1)); }); }); ({ const Value t283843[] = {Value(function(w21982, "", 1, {sd_113094}, 2))}; invoke(t283842, NM(16), SITE(188418), t283843, uint32_t(1)); }); }); ({ const Value t283845[] = {TX(2)}; invoke(t283844, NM(17), SITE(188419), t283845, uint32_t(1)); }); }), TX(18913), (truthy(get(get(G.S36_5921, NM(1064), SITE(188420)), NM(109), SITE(188421))) ? TX(18914) : TX(2)), ({ const Value t283846[] = {TX(18915), TX(18916), listed({TX(18832), TX(18878)}), get(get(G.S36_5921, NM(1064), SITE(188422)), NM(4144), SITE(188423)), TX(18917)}; call(G.ask_6130, undefined, t283846, uint32_t(5)); })});
}
// labels 180059
Value w22041(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t284148 = ({ const Value t284146 = G.shEl_6121; ({ const Value t284147[] = {TX(14463)}; invoke(t284146, NM(2428), SITE(188669), t284147, uint32_t(1)); }); }); ({ const Value t284149[] = {Value(function(w22042, "", 1, {}, 2))}; invoke(t284148, NM(21), SITE(188670), t284149, uint32_t(1)); }); });
}
// function 180567
Value w22112(const Call& c) { Globals& G = *now_; (void)c;     Value e_113235 = c[0]; 
Value k_113236 = get(e_113235, NM(1284), SITE(189006));
if ((!truthy(({ const Value t284531 = G.held5_6177; ({ const Value t284532[] = {k_113236}; invoke(t284531, NM(516), SITE(189007), t284532, uint32_t(1)); }); })) || !truthy(get(G.S36_5921, NM(2393), SITE(189008))))) {
return undefined;
}
if ((equal(k_113236, TX(19110)) || equal(k_113236, TX(19108)))) {
(void)({ const Value t284533[] = {Value(0.0)}; call(G.setGas_5979, undefined, t284533, uint32_t(1)); });
}
if ((equal(k_113236, TX(19111)) || equal(k_113236, TX(19109)))) {
(void)({ const Value t284534[] = {Value(0.0)}; call(G.setBrake_5980, undefined, t284534, uint32_t(1)); });
}
if ((equal(k_113236, TX(19112)) || equal(k_113236, TX(14475)))) {
(void)call(G.upUp_6006, undefined, nullptr, uint32_t(0));
}
if ((equal(k_113236, TX(19113)) || equal(k_113236, TX(14477)))) {
(void)call(G.downUp_6077, undefined, nullptr, uint32_t(0));
}
if (equal(k_113236, TX(19126))) {
(void)({ const Value t284535[] = {Value(false)}; call(G.crank6_6064, undefined, t284535, uint32_t(1)); });
}
if (equal(k_113236, TX(19116))) {
(void)call(G.handUp_6026, undefined, nullptr, uint32_t(0));
}
if (equal(k_113236, TX(19117))) {
(void)({ const Value t284536[] = {Value(false)}; call(G.horn2_6037, undefined, t284536, uint32_t(1)); });
}
if (equal(k_113236, TX(19118))) {
(void)f6375();
}
if (equal(k_113236, TX(19119))) {
(void)call(G.lampUp_6044, undefined, nullptr, uint32_t(0));
}
if (equal(k_113236, TX(19044))) {
(void)call(G.aUp_6060, undefined, nullptr, uint32_t(0));
}
if (equal(k_113236, TX(19114))) {
{
(void)(G.byKey_6003 = 0.0);
(void)call(G.foot7_6004, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// function 180659
Value w22143(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.keyDown_6053, undefined, nullptr, uint32_t(0));
}
// take2 181619
static Sleeper g22211(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value q2_113322 = c[0]; 
{ bool t284880 = false; Value t284879; try {
if (truthy(get(q2_113322, NM(476), SITE(189350)))) {
{
(void)(G.m2_6225 = null);
(void)(G.open10_6226 = Value(0.0));
(void)(G.buf_6228 = Value(array()));
(void)(G.move2_6229 = Value(array()));
co_return undefined;
}
}
if (truthy(get(q2_113322, NM(388), SITE(189351)))) {
{
(void)(G.m2_6225 = null);
(void)(G.open10_6226 = Value(0.0));
(void)(G.buf_6228 = listed({listed({TX(228), get(get(q2_113322, NM(388), SITE(189352)), NM(140), SITE(189353))})}));
(void)(G.move2_6229 = Value(array()));
if (truthy(get(get(q2_113322, NM(388), SITE(189354)), NM(336), SITE(189355)))) {
(void)({ const Value t284881[] = {Value(1000000000.0)}; call(G.from2_4284, undefined, t284881, uint32_t(1)); });
}
{ bool t284884 = false; Value t284883; try {
if (truthy(({ const Value t284885 = get(global(NM(4165), SITE(189356)), NM(4166), SITE(189357)); !truthy(t284885) ? t284885 : get(global(NM(4165), SITE(189358)), NM(4080), SITE(189359)); }))) {
(void)(co_await Wait{({ const Value t284886 = global(NM(3011), SITE(189360)); ({ const Value t284887[] = {({ const Value t284888 = listed({Value(400.0), Value(500.0), Value(600.0), Value(700.0)}); ({ const Value t284889[] = {Value(function(w22212, "", 1, {}, 2))}; invoke(t284888, NM(16), SITE(189361), t284889, uint32_t(1)); }); })}; invoke(t284886, NM(285), SITE(189362), t284887, uint32_t(1)); }); })});
}
}
 catch (Thrown& t284882) { t284884 = true; t284883 = t284882.v; } if (t284884) { 
} }
(void)(G.m2_6225 = ({ const Value t284890[] = {get(q2_113322, NM(388), SITE(189363)), G.say5_6231}; construct(G.Maker_4286, t284890, uint32_t(2)); }));
(void)call(G.send_6232, undefined, nullptr, uint32_t(0));
}
}
if (truthy(({ const Value t284891 = get(q2_113322, NM(53), SITE(189364)); !truthy(t284891) ? t284891 : G.m2_6225; }))) {
(void)({ const Value t284892 = G.m2_6225; ({ const Value t284893[] = {get(q2_113322, NM(53), SITE(189365))}; invoke(t284892, NM(53), SITE(189366), t284893, uint32_t(1)); }); });
}
if (truthy(({ const Value t284894 = get(q2_113322, NM(957), SITE(189367)); !truthy(t284894) ? t284894 : G.m2_6225; }))) {
(void)({ const Value t284895 = G.m2_6225; ({ const Value t284896[] = {get(q2_113322, NM(957), SITE(189368))}; invoke(t284895, NM(957), SITE(189369), t284896, uint32_t(1)); }); });
}
if (truthy(({ const Value t284897 = get(q2_113322, NM(336), SITE(189370)); !truthy(t284897) ? t284897 : G.m2_6225; }))) {
{
(void)({ const Value t284898 = G.m2_6225; ({ const Value t284899[] = {get(get(q2_113322, NM(336), SITE(189371)), NM(146), SITE(189372))}; invoke(t284898, NM(510), SITE(189373), t284899, uint32_t(1)); }); });
(void)({ const Value t284900 = G.m2_6225; ({ const Value t284901[] = {get(q2_113322, NM(336), SITE(189374))}; invoke(t284900, NM(4167), SITE(189375), t284901, uint32_t(1)); }); });
}
}
(void)call(G.wake5_6234, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t284878) { t284880 = true; t284879 = t284878.v; } if (t284880) { Value e_113325 = t284879;
(void)({ const Value t284902[] = {listed({listed({TX(13501), ({ Value t284906 = add(get(e_113325, NM(2652), SITE(189377)), TX(220)); add(t284906, ({ const Value t284904 = ({ const Value t284903 = get(e_113325, NM(1517), SITE(189378)); truthy(t284903) ? t284903 : TX(2); }); ({ const Value t284905[] = {Value(0.0), Value(500.0)}; invoke(t284904, NM(226), SITE(189379), t284905, uint32_t(2)); }); })); })})})}; call(global(NM(2640), SITE(189376)), undefined, t284902, uint32_t(1)); });
} }
co_return undefined;
}
Value w22211(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g22211(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
void endOf33() {}
extern const Place PLACES33[] = {{(const void*)f25, "shelter.js:10 inside"},
{(const void*)w47, "townfolk.js:50 function"},
{(const void*)f65, "trains.js:10 trainAt"},
{(const void*)f98, "leafwork.js:28 P15"},
{(const void*)f106, "mould.js:18 at15"},
{(const void*)f171, "form.js:56 done"},
{(const void*)w201, "germanyview.js:108 function"},
{(const void*)f213, "germanchurches.js:46 churchAt"},
{(const void*)w267, "window.js:9 function"},
{(const void*)w318, "road.js:66 trend"},
{(const void*)f409, "road.js:50 moved2"},
{(const void*)f460, "road.js:224 heavens"},
{(const void*)w645, "figure.js:212 tray"},
{(const void*)f774, "roadside.js:18 mirrorRow"},
{(const void*)w853, "roadstop.js:34 X"},
{(const void*)g1083, "stationlocal.js:134 function"}, {(const void*)w1083, "stationlocal.js:134 function"},
{(const void*)w1148, "stationwild.js:17 function"},
{(const void*)w1206, "stationwild.js:39 function"},
{(const void*)w1209, "stationwild.js:40 function"},
{(const void*)g1224, "stationwild.js:51 function"}, {(const void*)w1224, "stationwild.js:51 function"},
{(const void*)g1248, "stationwild.js:57 function"}, {(const void*)w1248, "stationwild.js:57 function"},
{(const void*)g1395, "stationmoonrest.js:36 function"}, {(const void*)w1395, "stationmoonrest.js:36 function"},
{(const void*)w1403, "stationmoonrest.js:40 function"},
{(const void*)g1440, "stationmoon.js:15 function"}, {(const void*)w1440, "stationmoon.js:15 function"},
{(const void*)w1553, "africabeasts.js:102 function"},
{(const void*)w1587, "carforms.js:393 function"},
{(const void*)f1657, "carart.js:1243 f3"},
{(const void*)f1769, "skylight.js:15 rays"},
{(const void*)w1781, "clouds.js:193 function"},
{(const void*)w1867, "roadcut.js:43 function"},
{(const void*)w1899, "roadpaint.js:22 function"},
{(const void*)f2145, "roadview.js:500 all6"},
{(const void*)w2187, "roadview.js:564 r"},
{(const void*)f2309, "roadview.js:822 H6"},
{(const void*)f2319, "roadview.js:191 PY"}, {(const void*)w2319, "roadview.js:191 PY"},
{(const void*)w2327, "roadview.js:201 function"},
{(const void*)w2355, "roadview.js:217 function"},
{(const void*)w2378, "roadview.js:304 function"},
{(const void*)f2402, "roadview.js:626 edge5"}, {(const void*)w2402, "roadview.js:626 edge5"},
{(const void*)w2501, "nevadaview.js:63 function"},
{(const void*)f2540, "nevadaview.js:142 googie"},
{(const void*)f2685, "nevadacity.js:159 rail"},
{(const void*)f2756, "africaview.js:132 heaven2"}, {(const void*)w2756, "africaview.js:132 heaven2"},
{(const void*)w2857, "asiaview.js:163 function"},
{(const void*)f2911, "asiaplaces.js:87 oldhouse"},
{(const void*)f2942, "africaplaces.js:35 at15"},
{(const void*)f2979, "africaplaces.js:112 clayhouse"}, {(const void*)w2979, "africaplaces.js:112 clayhouse"},
{(const void*)f3004, "floridaview.js:91 ok2"},
{(const void*)f3059, "floridaplaces.js:70 state4"},
{(const void*)w3106, "moonlock.js:42 function"},
{(const void*)w3196, "mooncity.js:100 function"},
{(const void*)f3377, "moonlockview.js:71 rockRoof"},
{(const void*)f3423, "moonrest.js:35 mast2"}, {(const void*)w3423, "moonrest.js:35 mast2"},
{(const void*)f3517, "japankit.js:184 r"},
{(const void*)f3613, "japantokyo.js:193 r"},
{(const void*)f3675, "japansights.js:28 scramble"}, {(const void*)w3675, "japansights.js:28 scramble"},
{(const void*)w3677, "japansights.js:37 function"},
{(const void*)w3825, "gorge.js:71 blocks3"},
{(const void*)f3856, "bridges.js:41 stream4"},
{(const void*)w3861, "bridges.js:46 function"},
{(const void*)w3887, "earth.js:40 function"},
{(const void*)f4026, "portal.js:53 pt"},
{(const void*)f4172, "canyon.js:30 low9"},
{(const void*)f4184, "stakes.js:20 P15"},
{(const void*)f4406, "lineup.js:13 lamp8"},
{(const void*)f4492, "meet.js:82 quad2"},
{(const void*)f4558, "tokyo.js:41 O2"},
{(const void*)w4640, "skin.js:30 function"},
{(const void*)w4647, "skin.js:39 function"},
{(const void*)f4667, "solid.js:19 deep4"},
{(const void*)w4689, "solid.js:37 function"},
{(const void*)f4741, "solid.js:72 us_"},
{(const void*)f4752, "solid.js:76 sheetOf2"},
{(const void*)f4769, "solid.js:82 on13"},
{(const void*)f4910, "traffic.js:683 PARTS"},
{(const void*)f4911, "eight.js:5 line6"},
{(const void*)f5008, "scene.js:204 arm2"},
{(const void*)w5020, "crash.js:130 function"},
{(const void*)w5052, "order.js:13 function"},
{(const void*)f5097, "echo.js:9 echo"},
{(const void*)w5140, "builder.js:111 function"},
{(const void*)f5157, "builder.js:14 knows"},
{(const void*)f5229, "story.js:452 fall2"},
{(const void*)w5395, "career.js:717 function"},
{(const void*)w5540, "shopyard.js:29 function"},
{(const void*)w5564, "shoprudy.js:35 function"},
{(const void*)w5654, "shopunder.js:47 function"},
{(const void*)f5659, "shopollie.js:15 plan6"}, {(const void*)w5659, "shopollie.js:15 plan6"},
{(const void*)f5739, "shopdrive.js:28 still9"}, {(const void*)w5739, "shopdrive.js:28 still9"},
{(const void*)w5769, "shopdrive.js:48 function"},
{(const void*)w5785, "shophome.js:48 function"},
{(const void*)w5879, "shopshed.js:130 function"},
{(const void*)w5893, "shopshed.js:143 at"},
{(const void*)w5952, "shopshed.js:226 function"},
{(const void*)w6001, "shopshed.js:272 function"},
{(const void*)w6009, "shopshed.js:280 function"},
{(const void*)w6018, "shopshed.js:285 at"},
{(const void*)w6159, "shopacts.js:177 function"},
{(const void*)w6190, "shopdeal.js:27 function"},
{(const void*)w6326, "main.js:94 function"},
{(const void*)f6408, "shim.js:2 el2"}, {(const void*)w6408, "shim.js:2 el2"},
{(const void*)w6423, "clocks.js:1 reach"},
{(const void*)w6491, "draw.js:168 nook"},
{(const void*)w6512, "draw.js:187 function"},
{(const void*)w6709, "dials2.js:363 live"},
{(const void*)w6757, "dials.js:6 clk"},
{(const void*)w6818, "dials.js:128 function"},
{(const void*)w6945, "dials.js:383 live"},
{(const void*)w7051, "dials.js:565 function"},
{(const void*)w7061, "dials.js:585 bed3"},
{(const void*)w7077, "clocks.js:21 v"},
{(const void*)w7078, "clocks.js:22 v"},
{(const void*)w7146, "clocks.js:226 function"},
{(const void*)w7229, "report.js:40 line"},
{(const void*)w7266, "noise.js:2 clamp4"},
{(const void*)w7293, "motion.js:24 spring"},
{(const void*)w7340, "peoples.js:19 in"},
{(const void*)w7397, "shadows.js:10 function"},
{(const void*)w7533, "germanyview.js:116 far2"},
{(const void*)w7556, "germanchurches.js:34 draw"},
{(const void*)w7647, "pumproofs.js:30 thick"},
{(const void*)w7731, "alpsview.js:7 function"},
{(const void*)w7796, "alpsview.js:96 dam"},
{(const void*)f7917, "germanysights.js:131 h4"},
{(const void*)w7935, "germanysights.js:175 function"},
{(const void*)w8021, "germanyland.js:175 function"},
{(const void*)w8042, "germanyregions.js:38 species"},
{(const void*)w8055, "germanylittles.js:8 table"},
{(const void*)w8156, "meadow.js:8 lushOf"},
{(const void*)w8172, "roadfine.js:4 of"},
{(const void*)w8422, "roadhand.js:69 nerve"},
{(const void*)w8426, "roadhand.js:83 guard"},
{(const void*)w8470, "traffic.js:33 home"},
{(const void*)w8498, "traffic.js:99 patience"},
{(const void*)w8569, "figure.js:48 ground"},
{(const void*)w8572, "figure.js:51 under"},
{(const void*)w8589, "figure.js:68 clap"},
{(const void*)w8985, "stationlocal.js:37 function"},
{(const void*)g9044, "stationplays.js:91 function"}, {(const void*)w9044, "stationplays.js:91 function"},
{(const void*)g9045, "stationplays.js:92 function"}, {(const void*)w9045, "stationplays.js:92 function"},
{(const void*)g9111, "stationplays.js:130 function"}, {(const void*)w9111, "stationplays.js:130 function"},
{(const void*)g9112, "stationplays.js:131 function"}, {(const void*)w9112, "stationplays.js:131 function"},
{(const void*)w9120, "stationway.js:47 deepIn"},
{(const void*)w9162, "stationlife.js:95 leave"},
{(const void*)w9205, "stationlife.js:145 table"},
{(const void*)w9284, "stationlife.js:229 function"},
{(const void*)w9365, "roadsky.js:34 step"},
{(const void*)w9707, "roadage.js:130 skids"},
{(const void*)w9788, "cloudpaint.js:173 function"},
{(const void*)w9835, "weather.js:57 blank"},
{(const void*)w9865, "weather.js:179 function"},
{(const void*)w9883, "wild.js:14 when"},
{(const void*)w9909, "wild.js:67 barrel"},
{(const void*)w10005, "weatherview.js:104 sunk"},
{(const void*)w10044, "shopthings.js:28 p"},
{(const void*)w10048, "shopthings.js:31 arc"},
{(const void*)w10191, "outside.js:8 fetchOut"},
{(const void*)w10403, "alpssights.js:74 engadinvillage"},
{(const void*)w10455, "alpsvillage.js:32 function"},
{(const void*)f10466, "alpsvillage.js:67 p"},
{(const void*)w10516, "alpsland.js:62 lookOf4"},
{(const void*)w10584, "alpslittles.js:45 wrestling"},
{(const void*)f10671, "nevadaview.js:34 pad3"},
{(const void*)w10690, "nevadaview.js:91 sunSide"},
{(const void*)w10792, "nevadaview.js:312 function"},
{(const void*)w10938, "nevadasights.js:8 function"},
{(const void*)w10985, "nevadasights.js:62 fountains"},
{(const void*)w11019, "nevadasights.js:104 sheepwagon"},
{(const void*)w11052, "nevadasights.js:141 hillletter"},
{(const void*)w11186, "nevadalittles.js:137 weatherballoon"},
{(const void*)w11304, "nevada.js:37 species"},
{(const void*)f11332, "africaplants.js:19 h4"},
{(const void*)w11367, "africaplants.js:32 mopane"},
{(const void*)w11397, "africalittles.js:22 table6"},
{(const void*)w11403, "africalittles.js:31 gnus"},
{(const void*)w11431, "africalittles.js:47 desertlions"},
{(const void*)w11653, "africamarket.js:27 function"},
{(const void*)w11688, "africamarket.js:77 r"},
{(const void*)w11710, "asiaview.js:21 sunSide2"},
{(const void*)f11723, "asiaview.js:42 X"},
{(const void*)w11732, "asiaview.js:51 reed2"},
{(const void*)w11767, "asiaview.js:196 farmer"},
{(const void*)w11871, "asiaview.js:428 room"},
{(const void*)w12230, "asiabazaar.js:52 function"},
{(const void*)f12253, "asiabazaar.js:76 r"},
{(const void*)w12317, "floridaview.js:12 float"},
{(const void*)w12329, "floridaview.js:25 mangrove"},
{(const void*)w12336, "floridaview.js:31 royal"},
{(const void*)w12439, "floridaview.js:241 icecream"},
{(const void*)w12613, "floridaplaces.js:215 pirateship"},
{(const void*)w12621, "floridaplaces.js:224 function"},
{(const void*)w12623, "floridaplaces.js:226 function"},
{(const void*)f12634, "floridaplaces.js:238 at15"},
{(const void*)f12900, "moontown.js:36 r"},
{(const void*)w12942, "moontown.js:82 orchard"},
{(const void*)w12963, "moontown.js:108 yoga"},
{(const void*)w12995, "mooncity.js:16 domePlace"},
{(const void*)w13090, "moonlockview.js:64 ROOF2"},
{(const void*)w13124, "moonsights.js:24 crash"},
{(const void*)w13158, "moonstation.js:70 room"},
{(const void*)f13163, "moonstation.js:72 mat5"}, {(const void*)w13163, "moonstation.js:72 mat5"},
{(const void*)w13187, "dreamview.js:54 veil2"},
{(const void*)w13337, "japankit.js:106 treeOf"},
{(const void*)w13520, "japanroad.js:11 runs2"},
{(const void*)f13671, "japancars.js:44 yen"},
{(const void*)w13696, "japan.js:15 bay2"},
{(const void*)w13710, "japan.js:43 snow"},
{(const void*)w13735, "track.js:22 at"},
{(const void*)w13766, "stamps.js:30 go4"},
{(const void*)w13834, "earth.js:45 H_2"},
{(const void*)w13886, "roofs.js:130 hasWord"},
{(const void*)w13920, "rails.js:48 clear"},
{(const void*)w13973, "sites.js:31 bar"},
{(const void*)w14067, "sites.js:147 function"},
{(const void*)w14171, "close.js:14 function"},
{(const void*)w14239, "moon.js:62 veil"},
{(const void*)w14276, "moon.js:91 function"},
{(const void*)w14313, "moon.js:126 function"},
{(const void*)w14322, "moon.js:130 function"},
{(const void*)w14397, "moon.js:161 function"},
{(const void*)w14399, "moon.js:161 function"},
{(const void*)w14407, "moon.js:166 pond"},
{(const void*)w14497, "form3.js:93 pieces2"},
{(const void*)w14536, "meet.js:1 helper"},
{(const void*)w14628, "scene.js:32 with"},
{(const void*)w14648, "scene.js:53 right_"},
{(const void*)w14667, "scene.js:93 fold"},
{(const void*)w14694, "scene.js:145 woods"},
{(const void*)w14728, "scene.js:173 W"},
{(const void*)f14766, "scene.js:201 o"},
{(const void*)w14777, "scene.js:210 function"},
{(const void*)w14880, "scene.js:323 function"},
{(const void*)w14921, "scene.js:382 W9"},
{(const void*)w14931, "scene.js:394 function"},
{(const void*)w15076, "traffic.js:92 nose"},
{(const void*)w15091, "traffic.js:126 nose"},
{(const void*)w15142, "traffic.js:231 back"},
{(const void*)w15151, "traffic.js:248 face"},
{(const void*)w15241, "traffic.js:400 face"},
{(const void*)w15443, "eight.js:20 band4"},
{(const void*)f15492, "eight.js:577 key7"},
{(const void*)w15745, "icons.js:452 rear"},
{(const void*)w15771, "tells.js:5 heat"},
{(const void*)w15815, "cars3.js:317 dash"},
{(const void*)w15882, "groupc.js:11 rod2"},
{(const void*)w15884, "groupc.js:13 function"},
{(const void*)w15952, "hoods.js:79 draw"},
{(const void*)w16012, "out.js:28 rod"},
{(const void*)w16099, "rules.js:38 function"},
{(const void*)w16153, "moonview.js:51 waits"},
{(const void*)w16202, "gl.js:53 VS"},
{(const void*)w16310, "view.js:16 function"},
{(const void*)f16328, "view.js:53 O2"}, {(const void*)w16328, "view.js:53 O2"},
{(const void*)w16337, "view.js:63 function"},
{(const void*)w16434, "room.js:47 U"},
{(const void*)w16440, "room.js:52 function"},
{(const void*)w16479, "eight.js:8 also"},
{(const void*)w16485, "eight.js:30 door"},
{(const void*)w16516, "cars3.js:2 crank4"},
{(const void*)w16556, "cab.js:26 health"},
{(const void*)w16613, "heat.js:3 clamp18"},
{(const void*)w16650, "scene.js:130 wave"},
{(const void*)w16783, "scene.js:608 function"},
{(const void*)w17023, "garage.js:57 function"},
{(const void*)w17034, "garage.js:71 done2"},
{(const void*)w17109, "crowd.js:217 function"},
{(const void*)w17163, "crowd.js:302 mix"},
{(const void*)w17222, "surroundlife.js:61 function"},
{(const void*)w17229, "surroundlife.js:69 function"},
{(const void*)w17268, "surroundlife.js:110 function"},
{(const void*)w17303, "surroundlife.js:147 function"},
{(const void*)w17318, "surroundlife.js:163 function"},
{(const void*)w17402, "surround.js:41 function"},
{(const void*)w17427, "surround.js:66 function"},
{(const void*)w17449, "surround.js:90 function"},
{(const void*)w17538, "surround.js:166 function"},
{(const void*)w17549, "surround.js:186 year"},
{(const void*)w17568, "surround.js:222 function"},
{(const void*)w17640, "station.js:67 function"},
{(const void*)w18037, "venue.js:151 function"},
{(const void*)w18069, "roaddock.js:11 clamp24"},
{(const void*)w18144, "tour.js:65 function"},
{(const void*)w18527, "story.js:308 none"},
{(const void*)w18541, "story.js:334 act"},
{(const void*)w18601, "story.js:432 none"},
{(const void*)w18613, "story.js:445 tease"},
{(const void*)w18645, "story.js:514 function"},
{(const void*)w18669, "career.js:79 given"},
{(const void*)w18731, "career.js:238 lastRuns"},
{(const void*)w18734, "career.js:240 expected"},
{(const void*)w18853, "career.js:490 text"},
{(const void*)w18989, "career.js:613 function"},
{(const void*)w19011, "career.js:638 price"},
{(const void*)w19044, "career.js:702 isThere"},
{(const void*)w19072, "career.js:908 function"},
{(const void*)w19143, "career.js:1006 function"},
{(const void*)w19167, "career.js:1016 function"},
{(const void*)w19173, "career.js:1018 function"},
{(const void*)w19183, "career.js:1021 function"},
{(const void*)w19192, "career.js:1029 function"},
{(const void*)w19202, "career.js:1039 function"},
{(const void*)w19332, "shoprudy.js:65 function"},
{(const void*)w19434, "shopway.js:26 at"},
{(const void*)w19484, "shopollie.js:5 on4"},
{(const void*)w19538, "shopollie.js:104 function"},
{(const void*)w19594, "shopollie.js:179 function"},
{(const void*)w19782, "shophome.js:94 function"},
{(const void*)w19929, "shopshed.js:101 function"},
{(const void*)w19947, "shopshed.js:113 play"},
{(const void*)w20034, "shoplife.js:20 function"},
{(const void*)w20135, "shoplife.js:52 function"},
{(const void*)w20236, "shop.js:22 function"},
{(const void*)w20239, "shop.js:27 act"},
{(const void*)w20280, "shop.js:63 answer"},
{(const void*)w20399, "shopdeal.js:43 back"},
{(const void*)w20494, "shopfilm.js:48 dateOf"},
{(const void*)w20527, "firstplaces.js:55 hens"},
{(const void*)w20538, "firstplaces.js:76 light"},
{(const void*)w20609, "firstevening.js:32 function"},
{(const void*)w20757, "tin.js:86 function"},
{(const void*)f20806, "lastweek.js:65 lit7"},
{(const void*)w20814, "lastweek.js:77 function"},
{(const void*)w20918, "weekcard.js:119 back"},
{(const void*)w20978, "weekcard.js:156 back"},
{(const void*)w20994, "weekcard.js:170 function"},
{(const void*)w21006, "weekcard.js:177 doomoffer"},
{(const void*)w21037, "weekcard.js:193 function"},
{(const void*)w21048, "weekcard.js:208 X"},
{(const void*)w21235, "storyart.js:132 linenight"},
{(const void*)w21292, "storyart.js:167 function"},
{(const void*)w21387, "storyart.js:204 function"},
{(const void*)w21391, "storyart.js:206 live"},
{(const void*)w21418, "storyart.js:214 live"},
{(const void*)w21465, "storyart.js:231 ricknear"},
{(const void*)w21495, "storyview.js:32 who"},
{(const void*)w21582, "careerview.js:128 draw"},
{(const void*)w21635, "careerview.js:189 function"},
{(const void*)w21673, "careerview.js:234 function"},
{(const void*)w21695, "careerview.js:251 function"},
{(const void*)w21804, "main.js:206 function"},
{(const void*)w21808, "main.js:221 can5"},
{(const void*)w21899, "main.js:300 function"},
{(const void*)w21902, "main.js:300 function"},
{(const void*)w21978, "main.js:376 display"},
{(const void*)w22041, "main.js:423 labels"},
{(const void*)w22112, "main.js:488 function"},
{(const void*)w22143, "main.js:502 function"},
{(const void*)g22211, "makerwork.js:6 take2"}, {(const void*)w22211, "makerwork.js:6 take2"},
{(const void*)endOf33, nullptr}};
extern const size_t PLACED33 = sizeof PLACES33 / sizeof(Place);
